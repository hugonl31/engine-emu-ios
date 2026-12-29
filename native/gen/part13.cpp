#include "game.hpp"
// h4 578
Value f10(double e_6256, Value seed2_6229, Value id_6230, Box* k_6249) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6229, Value((990.0 + e_6256)), id_6230, k_6249->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// at11 582
Value f12(double x_6258, Value out7_6233) { 
Value q2_6259 = element(out7_6233, 0.0);
for (Walk t105(out7_6233); t105.next();) { Value o_6260 = t105.now();
if (less(get(o_6260, NM(0), SITE(60)), Value(x_6258), 2)) {
(void)(q2_6259 = o_6260);
}
}
return q2_6259;
}
// strider 7416
Value f37(Value c2_6425, Value o_6426, double phase2_6427, bool back4_6428, bool stand7_6429) { Globals& G = *now_; 
Value k_6430 = ({ const Value t341 = get(o_6426, NM(107), SITE(267)); truthy(t341) ? t341 : Value(1.0); }); Value ink_6431 = TX(63); double s2_6432 = (stand7_6429 ? 0.0 : std::sin(phase2_6427)); double co_6433 = (stand7_6429 ? 0.0 : std::cos(phase2_6427)); double hip_6434 = (0.88 - (0.02 * std::fabs(s2_6432))); double sh2_6435 = (hip_6434 + 0.52); Value L2_6436 = Value(array()); double sway_6440 = (0.018 * s2_6432); double fat_6441 = (1.0 + (num(({ const Value t342 = get(o_6426, NM(114), SITE(268)); truthy(t342) ? t342 : Value(0.0); })) * 0.35));


double first3_6444 = (((s2_6432 > 0.0) == !back4_6428) ? (-1.0) : 1.0);
(void)f41(first3_6444, s2_6432, co_6433, back4_6428, o_6426, sway_6440, hip_6434, L2_6436);
(void)f41((-first3_6444), s2_6432, co_6433, back4_6428, o_6426, sway_6440, hip_6434, L2_6436);
if (back4_6428) {
{
(void)f42((-1.0), s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
(void)f42(1.0, s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
}
}
if (truthy(get(o_6426, NM(110), SITE(269)))) {
{
double w_6473 = (0.17 + (0.05 * num(get(o_6426, NM(110), SITE(270))))); double y_6474 = (hip_6434 - (0.74 * num(get(o_6426, NM(110), SITE(271)))));
(void)({ Value t343 = listed({listed({Value((-0.14)), Value((hip_6434 + 0.06))}), listed({Value(0.14), Value((hip_6434 + 0.06))}), listed({Value((w_6473 + (0.03 * s2_6432))), Value(y_6474)}), listed({Value(((-w_6473) + (0.03 * s2_6432))), Value(y_6474)})}); f40(t343, get(o_6426, NM(103), SITE(272)), L2_6436); });
}
}
(void)({ Value t344 = listed({listed({Value((((-0.145) * fat_6441) + sway_6440)), Value((hip_6434 - 0.04))}), listed({Value(((0.145 * fat_6441) + sway_6440)), Value((hip_6434 - 0.04))}), listed({Value((0.2 * fat_6441)), Value((sh2_6435 - 0.03))}), listed({Value(0.1), Value((sh2_6435 + 0.045))}), listed({Value((-0.1)), Value((sh2_6435 + 0.045))}), listed({Value(((-0.2) * fat_6441)), Value((sh2_6435 - 0.03))})}); f40(t344, get(o_6426, NM(102), SITE(273)), L2_6436); });
if (truthy(({ const bool t345 = back4_6428; !t345 ? Value(t345) : get(o_6426, NM(119), SITE(274)); }))) {
(void)({ Value t346 = listed({listed({Value((-0.15)), Value((sh2_6435 - 0.02))}), listed({Value(0.15), Value((sh2_6435 - 0.02))}), listed({Value(0.17), Value((hip_6434 + 0.1))}), listed({Value((-0.17)), Value((hip_6434 + 0.1))})}); f40(t346, get(o_6426, NM(119), SITE(275)), L2_6436); });
}
if (truthy(({ const bool t347 = !back4_6428; !t347 ? Value(t347) : get(o_6426, NM(119), SITE(276)); }))) {
for (Walk t348(listed({Value((-1.0)), Value(1.0)})); t348.next();) { Value d_6475 = t348.now();
(void)({ Value t349 = listed({listed({Value((num(d_6475) * 0.12)), Value(sh2_6435)}), listed({Value((num(d_6475) * 0.13)), Value((sh2_6435 - 0.3))})}); f38(t349, 0.035, get(o_6426, NM(119), SITE(277)), L2_6436); });
}
}
Value hold4_6445 = null;
if (!back4_6428) {
{
(void)f42((-1.0), s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436);
(void)(hold4_6445 = f42(1.0, s2_6432, o_6426, fat_6441, sh2_6435, sway_6440, L2_6436));
}
}
double big3_6446 = (less(k_6430, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6447 = (sh2_6435 + (0.22 * (less(k_6430, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6448 = (0.105 * big3_6446); Value hair_6449 = ({ const Value t350 = get(o_6426, NM(104), SITE(278)); truthy(t350) ? t350 : TX(67); });
if (truthy(({ const bool t352 = !back4_6428; !t352 ? Value(t352) : ({ const Value t351 = get(o_6426, NM(123), SITE(279)); truthy(t351) ? t351 : get(o_6426, NM(124), SITE(280)); }); }))) {
(void)({ double t353 = (hy2_6447 - (R3_6448 * (truthy(get(o_6426, NM(123), SITE(281))) ? 0.55 : 0.2))); f39(Value(0.0), Value(t353), (R3_6448 * 1.25), (R3_6448 * (truthy(get(o_6426, NM(123), SITE(282))) ? 1.7 : 1.3)), hair_6449, L2_6436); });
}
(void)({ Value t354 = listed({listed({Value(0.0), Value((sh2_6435 + 0.02))}), listed({Value(0.0), Value((hy2_6447 - 0.05))})}); f38(t354, 0.085, get(o_6426, NM(105), SITE(283)), L2_6436); });
(void)f39(Value(0.0), Value(hy2_6447), R3_6448, (R3_6448 * 1.2), get(o_6426, NM(105), SITE(284)), L2_6436);
if (back4_6428) {
{
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 0.12))), (R3_6448 * 1.06), (R3_6448 * 1.18), hair_6449, L2_6436);
if (truthy(get(o_6426, NM(123), SITE(285)))) {
(void)f40(listed({listed({Value((-R3_6448)), Value(hy2_6447)}), listed({Value(R3_6448), Value(hy2_6447)}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 - (R3_6448 * 2.3)))}), listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 - (R3_6448 * 2.3)))})}), hair_6449, L2_6436);
}
if (truthy(get(o_6426, NM(124), SITE(286)))) {
(void)f39(Value(0.0), Value((hy2_6447 - (R3_6448 * 0.4))), (R3_6448 * 1.15), (R3_6448 * 1.1), hair_6449, L2_6436);
}
}
} else {
{
(void)f40(listed({listed({Value(((-R3_6448) * 1.08)), Value(hy2_6447)}), listed({Value(((-R3_6448) * 1.05)), Value((hy2_6447 + (R3_6448 * 0.85)))}), listed({Value(((-R3_6448) * 0.5)), Value((hy2_6447 + (R3_6448 * 1.36)))}), listed({Value((R3_6448 * 0.5)), Value((hy2_6447 + (R3_6448 * 1.36)))}), listed({Value((R3_6448 * 1.05)), Value((hy2_6447 + (R3_6448 * 0.85)))}), listed({Value((R3_6448 * 1.08)), Value(hy2_6447)}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 + (R3_6448 * 0.55)))}), listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 + (R3_6448 * 0.55)))})}), hair_6449, L2_6436);
if (truthy(get(o_6426, NM(111), SITE(287)))) {
(void)f40(listed({listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 - (R3_6448 * 0.25)))}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 - (R3_6448 * 0.25)))}), listed({Value((R3_6448 * 0.4)), Value((hy2_6447 - (R3_6448 * 1.25)))}), listed({Value(((-R3_6448) * 0.4)), Value((hy2_6447 - (R3_6448 * 1.25)))})}), hair_6449, L2_6436);
}
}
}
if (truthy(get(o_6426, NM(125), SITE(288)))) {
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 1.35))), (R3_6448 * 0.45), (R3_6448 * 0.42), hair_6449, L2_6436);
}
if (equal(get(o_6426, NM(115), SITE(289)), Value(6.0))) {
(void)({ Value t355 = listed({listed({Value(((-R3_6448) * 2.3)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 2.3)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value(0.0), Value((hy2_6447 + (R3_6448 * 1.9)))})}); f40(t355, get(o_6426, NM(116), SITE(290)), L2_6436); });
} else {
if (truthy(get(o_6426, NM(115), SITE(291)))) {
{
(void)({ Value t356 = listed({listed({Value(((-R3_6448) * 1.12)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 1.12)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 0.85)), Value((hy2_6447 + (R3_6448 * 1.45)))}), listed({Value(((-R3_6448) * 0.85)), Value((hy2_6447 + (R3_6448 * 1.45)))})}); f40(t356, get(o_6426, NM(116), SITE(292)), L2_6436); });
if (equal(get(o_6426, NM(115), SITE(293)), Value(2.0))) {
(void)({ Value t357 = listed({listed({Value(((-R3_6448) * 1.8)), Value((hy2_6447 + (R3_6448 * 0.55)))}), listed({Value((R3_6448 * 1.8)), Value((hy2_6447 + (R3_6448 * 0.55)))})}); f38(t357, 0.035, get(o_6426, NM(116), SITE(294)), L2_6436); });
}
if (equal(get(o_6426, NM(115), SITE(295)), Value(3.0))) {
(void)f39(Value(0.0), Value((hy2_6447 + (R3_6448 * 1.65))), (R3_6448 * 0.35), (R3_6448 * 0.35), TX(68), L2_6436);
}
if ((equal(get(o_6426, NM(115), SITE(296)), Value(1.0)) && !back4_6428)) {
(void)({ Value t358 = listed({listed({Value(((-R3_6448) * 0.8)), Value((hy2_6447 + (R3_6448 * 0.5)))}), listed({Value((R3_6448 * 0.8)), Value((hy2_6447 + (R3_6448 * 0.5)))})}); f38(t358, 0.05, get(o_6426, NM(116), SITE(297)), L2_6436); });
}
}
}
}
if (truthy(get(o_6426, NM(120), SITE(298)))) {
{
double x_6476 = 0.12; double y_6477 = (hy2_6447 + 0.32);
(void)f38(listed({({ const Value t359 = hold4_6445; truthy(t359) ? t359 : listed({Value(0.16), Value((sh2_6435 - 0.06))}); }), listed({Value(x_6476), Value((y_6477 + 0.2))})}), 0.02, TX(69), L2_6436);
(void)({ Value t362 = ({ const Value t360 = global(NM(126), SITE(299)); ({ const Value t361[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w43, "", 2, {Value(x_6476), Value(y_6477)}, 2))}; invoke(t360, NM(127), SITE(300), t361, uint32_t(2)); }); }); f40(t362, get(o_6426, NM(121), SITE(301)), L2_6436); });
}
}
(void)({ const Value t363 = c2_6425; invoke(t363, NM(54), SITE(302), nullptr, uint32_t(0)); });
(void)({ const Value t364 = c2_6425; ({ const Value t365[] = {k_6430, k_6430}; invoke(t364, NM(128), SITE(303), t365, uint32_t(2)); }); });
(void)({ const Value t367 = ({ const Value t366 = TX(70); set(c2_6425, NM(129), t366, SITE(304)); t366; }); set(c2_6425, NM(130), t367, SITE(305)); t367; });
for (Walk t368(L2_6436); t368.next();) { const Value t369 = listOf(t368.now()); Value t_6481 = element(t369, 0.0); Value p_6482 = element(t369, 1.0); Value w_6483 = element(t369, 2.0); Value col_6484 = element(t369, 3.0);
for (Walk t370(listed({Value(0.0), Value(1.0)})); t370.next();) { Value pass2_6485 = t370.now();
{
double g_6486 = (truthy(pass2_6485) ? 0.0 : 0.026);
(void)({ const Value t372 = ({ const Value t371 = (truthy(pass2_6485) ? col_6484 : ink_6431); set(c2_6425, NM(131), t371, SITE(306)); t371; }); set(c2_6425, NM(49), t372, SITE(307)); t372; });
(void)({ const Value t373 = c2_6425; invoke(t373, NM(132), SITE(308), nullptr, uint32_t(0)); });
if (equal(t_6481, Value(1.0))) {
{
(void)({ const Value t374 = c2_6425; ({ const Value t375[] = {element(p_6482, 0.0), element(p_6482, 1.0), add(element(p_6482, 2.0), Value((g_6486 / 2.0))), add(element(p_6482, 3.0), Value((g_6486 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU4_205)}; invoke(t374, NM(133), SITE(309), t375, uint32_t(7)); }); });
(void)({ const Value t376 = c2_6425; invoke(t376, NM(134), SITE(310), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t377 = p_6482; ({ const Value t378[] = {Value(function(w44, "", 2, {c2_6425}, 2))}; invoke(t377, NM(12), SITE(311), t378, uint32_t(1)); }); });
if (equal(t_6481, Value(0.0))) {
{
(void)({ const Value t379 = add(w_6483, Value(g_6486)); set(c2_6425, NM(135), t379, SITE(312)); t379; });
(void)({ const Value t380 = c2_6425; invoke(t380, NM(136), SITE(313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t381 = c2_6425; invoke(t381, NM(137), SITE(314), nullptr, uint32_t(0)); });
(void)({ const Value t382 = c2_6425; invoke(t382, NM(134), SITE(315), nullptr, uint32_t(0)); });
if (truthy(g_6486)) {
{
(void)({ const double t383 = g_6486; set(c2_6425, NM(135), Value(t383), SITE(316)); t383; });
(void)({ const Value t384 = c2_6425; invoke(t384, NM(136), SITE(317), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t385 = c2_6425; invoke(t385, NM(61), SITE(318), nullptr, uint32_t(0)); });
return undefined;
}
// function 8071
Value w86(const Call& c) { (void)c;     Value p_6811 = c[0]; 
return listed({element(p_6811, 0.0), Value((num(element(p_6811, 1.0)) - 0.003))});
}
// beam 8194
Value w98(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6904 = c[0]; Value b_6905 = c[1]; Value d_6906 = c[2]; Value e_6907 = c[3]; Value w_6908 = c[4]; Value q2_6909 = c[5]; 
double l_6910 = ({ const double t912 = ({ double t911 = (num(d_6906) - num(a2_6904)); Jhypot(t911, (num(e_6907) - num(b_6905))); }); truthy(t912) ? t912 : 1.0; }); double u_6911 = ((((num(e_6907) - num(b_6905)) / l_6910) * num(w_6908)) / 2.0); double v_6912 = ((((num(d_6906) - num(a2_6904)) / l_6910) * num(w_6908)) / 2.0);
(void)({ const Value t913 = P14_6882->v; ({ const Value t914[] = {listed({listed({Value((num(a2_6904) - u_6911)), add(b_6905, Value(v_6912))}), listed({Value((num(d_6906) - u_6911)), add(e_6907, Value(v_6912))}), listed({add(d_6906, Value(u_6911)), Value((num(e_6907) - v_6912))}), listed({add(a2_6904, Value(u_6911)), Value((num(b_6905) - v_6912))})}), q2_6909, Value(((m3_6869 * num(w_6908)) > 2.2))}; invoke(t913, NM(203), SITE(621), t914, uint32_t(3)); }); });
return undefined;
}
// function 8511
Value w125(const Call& c) { (void)c;   const double A3_7162 = num(c.fn->held_()[0]); const Value G14_7157 = c.fn->held_()[1];  Value q2_7170 = c[0]; 
return Value(((equal(get(q2_7170, NM(9), SITE(936)), TX(97)) && ({ Value t1459 = add(Value(A3_7162), G14_7157); less(t1459, Value((num(get(q2_7170, NM(81), SITE(937))) - 60.0)), 1); })) && less(Value(A3_7162), add(get(q2_7170, NM(82), SITE(938)), Value(60.0)), 0)));
}
// function 14577
Value w232(const Call& c) { (void)c;     Value v_8129 = c[0]; 
return Value(Jmin(240.0, num(add(v_8129, Value(26.0)))));
}
// function 14678
Value w238(const Call& c) { (void)c;     Value v_8172 = c[0]; 
return Value((num(v_8172) * 0.9));
}
// function 23336
Value w611(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10088 = c.fn->held_()[1]; const Value Y_10089 = c.fn->held_()[2]; const Value a2_10090 = c.fn->held_()[3]; const Value b_10091 = c.fn->held_()[4]; const Value pale2_9852 = c.fn->held_()[5]; const bool near11_9840 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8287 = c2_9824->v; invoke(t8287, NM(132), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8288 = c2_9824->v; ({ const Value t8289[] = {X_10088, Y_10089, a2_10090, b_10091, Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8288, NM(133), SITE(5374), t8289, uint32_t(7)); }); });
(void)({ Value t8292 = c2_9824->v; ({ const Value t8291 = ({ const Value t8290[] = {pale2_9852, TX(475), Value(0.6)}; call(G.blend2_702, undefined, t8290, uint32_t(3)); }); set(t8292, NM(49), t8291, SITE(5375)); t8291; }); });
(void)({ const Value t8293 = c2_9824->v; invoke(t8293, NM(134), SITE(5376), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8294 = c2_9824->v; invoke(t8294, NM(132), SITE(5377), nullptr, uint32_t(0)); });
(void)({ const Value t8295 = c2_9824->v; ({ const Value t8296[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8295, NM(139), SITE(5378), t8296, uint32_t(2)); }); });
(void)({ const Value t8297 = c2_9824->v; ({ const Value t8298[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 1.35)))}; invoke(t8297, NM(138), SITE(5379), t8298, uint32_t(2)); }); });
(void)({ const Value t8299 = c2_9824->v; ({ const Value t8300[] = {add(X_10088, Value(0.05)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8299, NM(139), SITE(5380), t8300, uint32_t(2)); }); });
(void)({ const Value t8301 = c2_9824->v; ({ const Value t8302[] = {add(X_10088, Value(0.055)), Value((num(Y_10089) - (num(b_10091) * 1.3)))}; invoke(t8301, NM(138), SITE(5381), t8302, uint32_t(2)); }); });
(void)({ Value t8304 = c2_9824->v; ({ const Value t8303 = get(c2_9824->v, NM(49), SITE(5382)); set(t8304, NM(131), t8303, SITE(5383)); t8303; }); });
(void)({ const double t8305 = 0.028; set(c2_9824->v, NM(135), Value(t8305), SITE(5384)); t8305; });
(void)({ const Value t8306 = c2_9824->v; invoke(t8306, NM(136), SITE(5385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hits 25953
bool f683(Value p_10766, Value q2_10767, Value m3_10768, Value n3_10769) { Globals& G = *now_; if (missing(m3_10768)) m3_10768 = Value(0.0); if (missing(n3_10769)) n3_10769 = m3_10768; 
double X_10770 = ({ Value t11034 = get(q2_10767, NM(0), SITE(7087)); (num(t11034) - num(get(p_10766, NM(0), SITE(7088)))); }); double Y_10771 = ({ Value t11035 = get(q2_10767, NM(33), SITE(7089)); (num(t11035) - num(get(p_10766, NM(33), SITE(7090)))); }); Value a2_10772 = add(get(p_10766, NM(100), SITE(7091)), n3_10769); Value b_10773 = add(get(p_10766, NM(169), SITE(7092)), m3_10768);
if ((((X_10770 * X_10770) + (Y_10771 * Y_10771)) > Jpow(num(({ Value t11037 = ({ Value t11036 = add(a2_10772, b_10773); add(t11036, get(q2_10767, NM(100), SITE(7093))); }); add(t11037, get(q2_10767, NM(169), SITE(7094))); })), 2.0))) {
return false;
}
Value C3_10774 = ({ const Value t11038[] = {Value(({ double t11041 = ({ Value t11039 = get(p_10766, NM(99), SITE(7095)); (num(t11039) * num(get(q2_10767, NM(99), SITE(7096)))); }); (t11041 + ({ Value t11040 = get(p_10766, NM(81), SITE(7097)); (num(t11040) * num(get(q2_10767, NM(81), SITE(7098)))); })); }))}; call(G.abs4_808, undefined, t11038, uint32_t(1)); }); Value S37_10775 = ({ const Value t11042[] = {Value(({ double t11045 = ({ Value t11043 = get(p_10766, NM(99), SITE(7099)); (num(t11043) * num(get(q2_10767, NM(81), SITE(7100)))); }); (t11045 - ({ Value t11044 = get(p_10766, NM(81), SITE(7101)); (num(t11044) * num(get(q2_10767, NM(99), SITE(7102)))); })); }))}; call(G.abs4_808, undefined, t11042, uint32_t(1)); });
return (((({ Value t11049 = ({ const Value t11046[] = {Value(({ double t11047 = (X_10770 * num(get(p_10766, NM(99), SITE(7103)))); (t11047 + (Y_10771 * num(get(p_10766, NM(81), SITE(7104))))); }))}; call(G.abs4_808, undefined, t11046, uint32_t(1)); }); less(t11049, ({ Value t11048 = add(a2_10772, Value((num(get(q2_10767, NM(100), SITE(7105))) * num(C3_10774)))); add(t11048, Value((num(get(q2_10767, NM(169), SITE(7106))) * num(S37_10775)))); }), 0); }) && ({ Value t11053 = ({ const Value t11050[] = {Value(({ double t11051 = ((-X_10770) * num(get(p_10766, NM(81), SITE(7107)))); (t11051 + (Y_10771 * num(get(p_10766, NM(99), SITE(7108))))); }))}; call(G.abs4_808, undefined, t11050, uint32_t(1)); }); less(t11053, ({ Value t11052 = add(b_10773, Value((num(get(q2_10767, NM(100), SITE(7109))) * num(S37_10775)))); add(t11052, Value((num(get(q2_10767, NM(169), SITE(7110))) * num(C3_10774)))); }), 0); })) && ({ Value t11058 = ({ const Value t11054[] = {Value(({ double t11055 = (X_10770 * num(get(q2_10767, NM(99), SITE(7111)))); (t11055 + (Y_10771 * num(get(q2_10767, NM(81), SITE(7112))))); }))}; call(G.abs4_808, undefined, t11054, uint32_t(1)); }); less(t11058, ({ Value t11057 = ({ Value t11056 = get(q2_10767, NM(100), SITE(7113)); add(t11056, Value((num(a2_10772) * num(C3_10774)))); }); add(t11057, Value((num(b_10773) * num(S37_10775)))); }), 0); })) && ({ Value t11063 = ({ const Value t11059[] = {Value(({ double t11060 = ((-X_10770) * num(get(q2_10767, NM(81), SITE(7114)))); (t11060 + (Y_10771 * num(get(q2_10767, NM(99), SITE(7115))))); }))}; call(G.abs4_808, undefined, t11059, uint32_t(1)); }); less(t11063, ({ Value t11062 = ({ Value t11061 = get(q2_10767, NM(169), SITE(7116)); add(t11061, Value((num(a2_10772) * num(S37_10775)))); }); add(t11062, Value((num(b_10773) * num(C3_10774)))); }), 0); }));
}
// function 26481
Value w706(const Call& c) { (void)c;   const Value a2_10916 = c.fn->held_()[0]; const Value H5_10915 = c.fn->held_()[1];  Value __10942 = c[0]; Value e_10943 = c[1]; 
return listed({listed({add(a2_10916, Value((num(add(e_10943, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_10916, Value((num(add(e_10943, Value(1.0))) * 1.4))), H5_10915})});
}
// X 26787
Value w738(const Call& c) { (void)c;   const Value PX_11131 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2];  Value x_11140 = c[0]; 
return ({ const Value t11920[] = {add(get(i_11125, NM(81), SITE(7649)), x_11140), z_11138}; call(PX_11131, undefined, t11920, uint32_t(2)); });
}
// function 28070
Value w829(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0];  Value a2_11571 = c[0]; Value i_11572 = c[1]; 
return ({ const Value t13178 = Value(function(w830, "", 0, {S37_11558, i_11572, a2_11571}, 0)); call(t13178, undefined, nullptr, uint32_t(0)); });
}
// function 28758
Value w953(const Call& c) { (void)c;   const Value S37_11816 = c.fn->held_()[0];  Value c2_11824 = c[0]; 
return Value(({ const double t14675 = (truthy(({ const Value t14673 = S37_11816; ({ const Value t14674[] = {Value(0.7)}; invoke(t14673, NM(571), SITE(9394), t14674, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_11824, NM(727), Value(t14675), SITE(9395)); t14675; }));
}
// function 29081
Value w1009(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11938 = c[0]; Value i_11939 = c[1]; 
return ({ const Value t15447 = a2_11938; ({ const Value t15448[] = {({ Value t15449 = get(S37_11936, NM(0), SITE(9908)); add(t15449, Value((0.8 * (num(i_11939) - 1.0)))); }), get(S37_11936, NM(74), SITE(9909))}; invoke(t15447, NM(886), SITE(9910), t15448, uint32_t(2)); }); });
}
// function 29603
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12089 = c[0]; 
Value b_12090 = ({ const Value t16577 = S37_12089; ({ const Value t16578[] = {TX(911), add(get(S37_12089, NM(0), SITE(10657)), Value(0.5)), get(S37_12089, NM(74), SITE(10658))}; invoke(t16577, NM(895), SITE(10659), t16578, uint32_t(3)); }); }); Value l_12091 = ({ const Value t16579 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16580[] = {Value(function(w1072, "", 1, {S37_12089}, 2))}; invoke(t16579, NM(41), SITE(10660), t16580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16581 = S37_12089; ({ Arr* t16582 = array(1); spread(t16582, ({ const Value t16583 = l_12091; ({ const Value t16584[] = {Value(function(w1073, "", 2, {S37_12089}, 2))}; invoke(t16583, NM(41), SITE(10661), t16584, uint32_t(1)); }); })); const Value t16582r = invoke(t16581, NM(232), SITE(10662), t16582->a, uint32_t(t16582->n)); keep(t16582); t16582r; }); })});
(void)({ const Value t16585 = S37_12089; ({ const Value t16586[] = {TX(948), Value((-14.0)), b_12090}; invoke(t16585, NM(870), SITE(10663), t16586, uint32_t(3)); }); });
(void)({ const double t16587 = 1.0; set(b_12090, NM(913), Value(t16587), SITE(10664)); t16587; });
{ double i_12096 = 0.0;
for (; (i_12096 < 4.0); (i_12096 = (i_12096 + 1.0))) {
{
(void)({ const Value t16589 = l_12091; ({ const Value t16590[] = {Value(function(w1074, "", 1, {S37_12089}, 2))}; invoke(t16589, NM(12), SITE(10665), t16590, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16591 = S37_12089; ({ const Value t16592[] = {Value(3.0)}; invoke(t16591, NM(822), SITE(10666), t16592, uint32_t(1)); }); })});
}
} }
Value a2_12092 = ({ const Value t16593 = S37_12089; ({ const Value t16594[] = {TX(888), (equal(get(get(S37_12089, NM(897), SITE(10667)), NM(9), SITE(10668)), TX(18)) ? TX(32) : TX(668))}; invoke(t16593, NM(888), SITE(10669), t16594, uint32_t(2)); }); });
(void)({ const Value t16595 = TX(609); set(a2_12092, NM(10), t16595, SITE(10670)); t16595; });
(void)({ const Value t16596 = S37_12089; ({ const Value t16597[] = {TX(1034), Value((-14.0)), a2_12092}; invoke(t16596, NM(870), SITE(10671), t16597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16598 = S37_12089; ({ const Value t16599[] = {({ const Value t16600 = a2_12092; ({ const Value t16601[] = {add(get(S37_12089, NM(0), SITE(10672)), Value(1.4)), get(S37_12089, NM(74), SITE(10673)), made(SHAPE(179), {Value(true)})}; invoke(t16600, NM(886), SITE(10674), t16601, uint32_t(3)); }); }), ({ const Value t16602 = Value(function(w1075, "", 0, {S37_12089, l_12091}, 0)); call(t16602, undefined, nullptr, uint32_t(0)); })}; invoke(t16598, NM(232), SITE(10675), t16599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16603 = a2_12092; ({ const Value t16604[] = {TX(743), Value(2.0)}; invoke(t16603, NM(890), SITE(10676), t16604, uint32_t(2)); }); })});
(void)({ const double t16605 = 0.0; set(b_12090, NM(913), Value(t16605), SITE(10677)); t16605; });
(void)(co_await Each{({ const Value t16606 = a2_12092; ({ const Value t16607[] = {TX(610), Value(4.0)}; invoke(t16606, NM(890), SITE(10678), t16607, uint32_t(2)); }); })});
(void)({ const bool t16608 = true; set(b_12090, NM(896), Value(t16608), SITE(10679)); t16608; });
(void)(co_await Each{({ const Value t16609 = a2_12092; invoke(t16609, NM(892), SITE(10680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31450
Value w1282(const Call& c) { (void)c;     Value a2_12640 = c[0]; 
return ({ const Value t20448 = a2_12640; ({ const Value t20449[] = {Value((-1.0)), made(SHAPE(169), {Value(1.2)})}; invoke(t20448, NM(892), SITE(13214), t20449, uint32_t(2)); }); });
}
// function 33158
static Sleeper g1354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12873 = c[0]; 
Value a2_12874 = ({ const Value t21890 = S37_12873; ({ const Value t21891[] = {TX(1260), Value((num(element(get(S37_12873, NM(288), SITE(14154)), 0.0)) - 2.0)), get(S37_12873, NM(74), SITE(14155)), made(SHAPE(171), {Value(1.0)})}; invoke(t21890, NM(895), SITE(14156), t21891, uint32_t(4)); }); }); Value b_12875 = ({ const Value t21892 = S37_12873; ({ const Value t21893[] = {TX(1260), add(element(get(S37_12873, NM(288), SITE(14157)), 1.0), Value(2.0)), add(get(S37_12873, NM(74), SITE(14158)), Value(0.06)), made(SHAPE(255), {Value((-1.0)), TX(1312)})}; invoke(t21892, NM(895), SITE(14159), t21893, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21894 = S37_12873; ({ const Value t21895[] = {({ const Value t21896 = S37_12873; ({ const Value t21897[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14160))) - 0.55)), Value(1.3)}; invoke(t21896, NM(937), SITE(14161), t21897, uint32_t(3)); }); }), ({ const Value t21898 = S37_12873; ({ const Value t21899[] = {b_12875, add(get(S37_12873, NM(0), SITE(14162)), Value(0.55)), Value(1.3)}; invoke(t21898, NM(937), SITE(14163), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(232), SITE(14164), t21895, uint32_t(2)); }); })});
{ double i_12876 = 0.0;
for (; ({ double t21903 = i_12876; less(Value(t21903), ({ const Value t21901 = S37_12873; ({ const Value t21902[] = {Value(2.0), Value(3.0)}; invoke(t21901, NM(887), SITE(14165), t21902, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t21904 = S37_12873; ({ const Value t21905[] = {Value(0.7)}; invoke(t21904, NM(822), SITE(14166), t21905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21906 = S37_12873; ({ const Value t21907[] = {({ const Value t21908 = S37_12873; ({ const Value t21909[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14167))) - 0.8)), Value(0.8), Value(true)}; invoke(t21908, NM(937), SITE(14168), t21909, uint32_t(4)); }); }), ({ const Value t21910 = S37_12873; ({ const Value t21911[] = {b_12875, add(get(S37_12873, NM(0), SITE(14169)), Value(0.8)), Value(0.8), Value(true)}; invoke(t21910, NM(937), SITE(14170), t21911, uint32_t(4)); }); })}; invoke(t21906, NM(232), SITE(14171), t21907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21912 = S37_12873; ({ const Value t21913[] = {Value(0.5)}; invoke(t21912, NM(822), SITE(14172), t21913, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21914 = S37_12873; ({ const Value t21915[] = {({ const Value t21916 = S37_12873; ({ const Value t21917[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14173))) - 0.5)), Value(0.8)}; invoke(t21916, NM(937), SITE(14174), t21917, uint32_t(3)); }); }), ({ const Value t21918 = S37_12873; ({ const Value t21919[] = {b_12875, add(get(S37_12873, NM(0), SITE(14175)), Value(0.5)), Value(0.8)}; invoke(t21918, NM(937), SITE(14176), t21919, uint32_t(3)); }); })}; invoke(t21914, NM(232), SITE(14177), t21915, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21920 = S37_12873; ({ const Value t21921[] = {Value(1.4)}; invoke(t21920, NM(822), SITE(14178), t21921, uint32_t(1)); }); })});
(void)({ const double t21922 = (num(get(S37_12873, NM(74), SITE(14179))) - 0.2); set(b_12875, NM(74), Value(t21922), SITE(14180)); t21922; });
(void)(co_await Each{({ const Value t21923 = S37_12873; ({ const Value t21924[] = {b_12875, Value((num(element(get(S37_12873, NM(288), SITE(14181)), 0.0)) - 2.0)), Value(1.3)}; invoke(t21923, NM(937), SITE(14182), t21924, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21925 = S37_12873; ({ const Value t21926[] = {Value(0.4)}; invoke(t21925, NM(822), SITE(14183), t21926, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21927 = S37_12873; ({ const Value t21928[] = {a2_12874, add(element(get(S37_12873, NM(288), SITE(14184)), 1.0), Value(2.0)), Value(1.3)}; invoke(t21927, NM(937), SITE(14185), t21928, uint32_t(3)); }); })});
(void)({ const bool t21930 = ({ const bool t21929 = true; set(b_12875, NM(896), Value(t21929), SITE(14186)); t21929; }); set(a2_12874, NM(896), Value(t21930), SITE(14187)); t21930; });
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33291
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value a2_12933 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22222 = S37_12932; ({ const Value t22223[] = {Value(1.0)}; invoke(t22222, NM(822), SITE(14381), t22223, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22224 = a2_12933; ({ const Value t22225[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t22224, NM(892), SITE(14382), t22225, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// opened 40896
Value f1515(Value st4_14042) { Globals& G = *now_; 
const Value t24591 = listOf(({ const Value t24589 = ({ const Value t24587 = st4_14042; ({ const Value t24588[] = {TX(1381)}; invoke(t24587, NM(45), SITE(16144), t24588, uint32_t(1)); }); }); ({ const Value t24590[] = {Value(function(w1516, "", 1, {}, 2))}; invoke(t24589, NM(41), SITE(16145), t24590, uint32_t(1)); }); })); Value holes2_14043 = element(t24591, 0.0); Value more7_14044 = tail(t24591, 1); const Value t24596 = listOf(({ const Value t24594 = ({ const Value t24592 = holes2_14043; ({ const Value t24593[] = {TX(1371)}; invoke(t24592, NM(45), SITE(16146), t24593, uint32_t(1)); }); }); ({ const Value t24595[] = {Value(function(w1517, "", 1, {}, 2))}; invoke(t24594, NM(41), SITE(16147), t24595, uint32_t(1)); }); })); Value head5_14045 = element(t24596, 0.0); Value L2_14046 = tail(t24596, 1); const Value t24601 = listOf(({ const Value t24599 = ({ const Value t24597 = head5_14045; ({ const Value t24598[] = {regex(TX(1372), "")}; invoke(t24597, NM(45), SITE(16148), t24598, uint32_t(1)); }); }); ({ const Value t24600[] = {global(NM(1012), SITE(16149))}; invoke(t24599, NM(41), SITE(16150), t24600, uint32_t(1)); }); })); Value n3_14047 = element(t24601, 0.0); Value t24602 = element(t24601, 1.0); if (t24602.undef()) t24602 = Value(0.0); Value turn4_14048 = t24602; Value p_14049 = construct(global(NM(342), SITE(16151)), nullptr, uint32_t(0)); Value q2_14050 = construct(global(NM(342), SITE(16152)), nullptr, uint32_t(0)); Value plate5_14051 = construct(global(NM(342), SITE(16153)), nullptr, uint32_t(0)); Value star3_14052 = Value(object());
for (Walk t24603(more7_14044); t24603.next();) { Value t_14055 = t24603.now();
{
const Value t24606 = listOf(({ const Value t24604 = t_14055; ({ const Value t24605[] = {regex(TX(1372), "")}; invoke(t24604, NM(45), SITE(16154), t24605, uint32_t(1)); }); })); Value k_14056 = element(t24606, 0.0); Value v_14057 = tail(t24606, 1);
(void)({ const Value t24611 = (equal(k_14056, TX(84)) ? ({ const Value t24607 = v_14057; ({ const Value t24608[] = {TX(183)}; invoke(t24607, NM(42), SITE(16155), t24608, uint32_t(1)); }); }) : ({ const Value t24609 = v_14057; ({ const Value t24610[] = {Value(function(w1518, "", 1, {}, 2))}; invoke(t24609, NM(41), SITE(16156), t24610, uint32_t(1)); }); })); put(star3_14052, k_14056, t24611); t24611; });
}
}
(void)({ const Value t24612 = plate5_14051; ({ const Value t24613[] = {Value(1.0), Value(0.0)}; invoke(t24612, NM(139), SITE(16157), t24613, uint32_t(2)); }); });
(void)({ const Value t24614 = plate5_14051; ({ const Value t24615[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24614, NM(146), SITE(16158), t24615, uint32_t(5)); }); });
(void)({ const Value t24616 = plate5_14051; invoke(t24616, NM(137), SITE(16159), nullptr, uint32_t(0)); });
{ double i_14059 = 0.0;
for (; less(Value(i_14059), n3_14047, 0); (i_14059 = (i_14059 + 1.0))) {
{
double t_14060 = ({ double t24619 = (({ double t24618 = (-i_14059); (t24618 * G.TAU21_1091); }) / num(n3_14047)); (t24619 + ((num(turn4_14048) * G.TAU21_1091) / 360.0)); }); double c2_14061 = (std::cos(t_14060) / 100.0); double d_14062 = (std::sin(t_14060) / 100.0);
for (Walk t24620(listed({p_14049, plate5_14051})); t24620.next();) { Value o_14066 = t24620.now();
for (Walk t24621(L2_14046); t24621.next();) { Value l_14067 = t24621.now();
(void)({ Value t24622 = made(SHAPE(289), {Value(function(w1520, "moveTo", 2, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1521, "lineTo", 2, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1522, "bezierCurveTo", 6, {o_14066, Value(c2_14061), Value(d_14062)}, 2)), Value(function(w1523, "closePath", 0, {o_14066}, 2)), Value(function(w1524, "arc", 6, {o_14066, Value(t_14060), Value(c2_14061), Value(d_14062)}, 2))}); f1495(t24622, l_14067, Value(array()), undefined); });
}
}
(void)({ const Value t24623 = q2_14050; ({ Arr* t24624 = array(1); spread(t24624, f1519(Value(0.0), Value(15.0), c2_14061, d_14062)); const Value t24624r = invoke(t24623, NM(139), SITE(16160), t24624->a, uint32_t(t24624->n)); keep(t24624); t24624r; }); });
(void)({ const Value t24625 = q2_14050; ({ Arr* t24626 = array(1); spread(t24626, f1519(Value(0.0), Value(95.0), c2_14061, d_14062)); const Value t24626r = invoke(t24625, NM(138), SITE(16161), t24626->a, uint32_t(t24626->n)); keep(t24626); t24626r; }); });
}
} }
if (truthy(get(star3_14052, NM(1034), SITE(16162)))) {
{
Value P14_14084 = ({ const Value t24629 = ({ const Value t24627 = get(star3_14052, NM(1034), SITE(16163)); ({ const Value t24628[] = {regex(TX(1382), "g")}; invoke(t24627, NM(1014), SITE(16164), t24628, uint32_t(1)); }); }); ({ const Value t24630[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24629, NM(41), SITE(16165), t24630, uint32_t(1)); }); }); Value M6_14085 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t24631 = construct(global(NM(342), SITE(16166)), nullptr, uint32_t(0)); set(star3_14052, NM(1035), t24631, SITE(16167)); t24631; });
(void)({ const Value t24632 = construct(global(NM(342), SITE(16168)), nullptr, uint32_t(0)); set(star3_14052, NM(1036), t24632, SITE(16169)); t24632; });
{ double i_14087 = 0.0;
for (; less(Value(i_14087), n3_14047, 0); (i_14087 = (i_14087 + 1.0))) {
for (Walk t24634(listed({Value((-1.0)), Value(1.0)})); t24634.next();) { Value g_14088 = t24634.now();
{
double t_14089 = ({ double t24636 = (({ double t24635 = (-i_14087); (t24635 * G.TAU21_1091); }) / num(n3_14047)); (t24636 + ((num(turn4_14048) * G.TAU21_1091) / 360.0)); }); double c2_14090 = (std::cos(t_14089) / 100.0); double d_14091 = (std::sin(t_14089) / 100.0); Value f3_14092 = Value(function(w1526, "f3", 1, {g_14088, Value(c2_14090), Value(d_14091)}, 2));
(void)({ const Value t24637 = P14_14084; ({ const Value t24638[] = {Value(function(w1527, "", 2, {star3_14052, f3_14092}, 2))}; invoke(t24637, NM(12), SITE(16170), t24638, uint32_t(1)); }); });
(void)({ const Value t24639 = get(star3_14052, NM(1035), SITE(16171)); invoke(t24639, NM(137), SITE(16172), nullptr, uint32_t(0)); });
(void)({ const Value t24641 = star3_14052; Value t24640 = get(t24641, NM(1037), SITE(16173)); if (!truthy(t24640)) { t24640 = construct(global(NM(342), SITE(16175)), nullptr, uint32_t(0)); set(t24641, NM(1037), t24640, SITE(16174)); } t24640; });
(void)({ const Value t24642 = get(star3_14052, NM(1037), SITE(16176)); ({ Arr* t24643 = array(1); spread(t24643, ({ const Value t24644[] = {element(P14_14084, 1.0)}; call(f3_14092, undefined, t24644, uint32_t(1)); })); const Value t24643r = invoke(t24642, NM(139), SITE(16177), t24643->a, uint32_t(t24643->n)); keep(t24643); t24643r; }); });
(void)({ const Value t24645 = get(star3_14052, NM(1037), SITE(16178)); ({ Arr* t24646 = array(1); spread(t24646, ({ const Value t24647[] = {element(P14_14084, 2.0)}; call(f3_14092, undefined, t24647, uint32_t(1)); })); const Value t24646r = invoke(t24645, NM(138), SITE(16179), t24646->a, uint32_t(t24646->n)); keep(t24646); t24646r; }); });
(void)({ const Value t24648 = get(star3_14052, NM(1037), SITE(16180)); ({ Arr* t24649 = array(1); spread(t24649, ({ const Value t24650[] = {element(P14_14084, 3.0)}; call(f3_14092, undefined, t24650, uint32_t(1)); })); const Value t24649r = invoke(t24648, NM(138), SITE(16181), t24649->a, uint32_t(t24649->n)); keep(t24649); t24649r; }); });
(void)({ const Value t24651 = get(star3_14052, NM(1037), SITE(16182)); ({ Arr* t24652 = array(1); spread(t24652, ({ const Value t24653[] = {element(P14_14084, 0.0)}; call(f3_14092, undefined, t24653, uint32_t(1)); })); const Value t24652r = invoke(t24651, NM(138), SITE(16183), t24652->a, uint32_t(t24652->n)); keep(t24652); t24652r; }); });
(void)({ const Value t24654 = get(star3_14052, NM(1036), SITE(16184)); ({ Arr* t24655 = array(1); spread(t24655, ({ const Value t24656[] = {element(M6_14085, 0.0)}; call(f3_14092, undefined, t24656, uint32_t(1)); })); const Value t24655r = invoke(t24654, NM(139), SITE(16185), t24655->a, uint32_t(t24655->n)); keep(t24655); t24655r; }); });
{ double k_14097 = 1.0;
for (; ({ double t24658 = k_14097; (t24658 < (num(lengthOf(M6_14085, SITE(16186))) - 1.0)); }); (k_14097 = (k_14097 + 1.0))) {
(void)({ const Value t24659 = get(star3_14052, NM(1036), SITE(16187)); ({ Arr* t24660 = array(2); spread(t24660, ({ const Value t24661[] = {element(M6_14085, k_14097)}; call(f3_14092, undefined, t24661, uint32_t(1)); })); spread(t24660, ({ const Value t24662[] = {listed({Value((num(({ Value t24663 = element(element(M6_14085, k_14097), 0.0); add(t24663, element(element(M6_14085, (k_14097 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t24664 = element(element(M6_14085, k_14097), 1.0); add(t24664, element(element(M6_14085, (k_14097 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14092, undefined, t24662, uint32_t(1)); })); const Value t24660r = invoke(t24659, NM(322), SITE(16188), t24660->a, uint32_t(t24660->n)); keep(t24660); t24660r; }); });
} }
}
}
} }
}
}
return ({ const Value t24665 = global(NM(2), SITE(16189)); ({ const Value t24666[] = {listed({p_14049, q2_14050, Value(1.0), plate5_14051}), made(SHAPE(290), {star3_14052})}; invoke(t24665, NM(400), SITE(16190), t24666, uint32_t(2)); }); });
}
// dir 41132
double f1536(Value i_14184, Value q2_14169) { 
Value a2_14185 = element(q2_14169, Jmax(0.0, (num(i_14184) - 1.0))); Value b_14186 = element(q2_14169, ({ double t24857 = (num(lengthOf(q2_14169, SITE(16278))) - 1.0); Jmin(t24857, num(add(i_14184, Value(1.0)))); }));
return ({ double t24860 = ({ Value t24858 = element(b_14186, 1.0); (num(t24858) - num(element(a2_14185, 1.0))); }); std::atan2(t24860, ({ Value t24859 = element(b_14186, 0.0); (num(t24859) - num(element(a2_14185, 0.0))); })); });
}
// function 42312
Value w1610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14260 = c.fn->held_()[0]; const Value ctx_14255 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin_14269 = num(c.fn->held_()[3]);  Value w_14600 = c[0]; Value n3_14601 = c[1]; 
if (truthy(({ const bool t26508 = (less(n3_14601, Value(0.0), 1) && equal(n3_14601, get(o_14260, NM(1091), SITE(17597)))); t26508 ? Value(t26508) : ({ Value t26505; t26505 = ({ const Value t26506 = get(o_14260, NM(820), SITE(17598)); if (t26506.none()) goto L26504; ({ const Value t26507[] = {n3_14601}; invoke(t26506, NM(241), SITE(17599), t26507, uint32_t(1)); }); }); L26504: t26505; }); }))) {
return undefined;
}
double R3_14602 = (num(get(w_14600, NM(97), SITE(17600))) * 100.0); Value g_14603 = ({ const Value t26509 = ctx_14255; ({ const Value t26510[] = {Value(0.0), Value((2.0 * R3_14602)), Value(0.0), Value((R3_14602 * 0.55))}; invoke(t26509, NM(225), SITE(17601), t26510, uint32_t(4)); }); });
(void)({ const Value t26511 = g_14603; ({ const Value t26512[] = {Value(0.0), TX(1563)}; invoke(t26511, NM(226), SITE(17602), t26512, uint32_t(2)); }); });
(void)({ const Value t26513 = g_14603; ({ const Value t26514[] = {Value(0.3), TX(1564)}; invoke(t26513, NM(226), SITE(17603), t26514, uint32_t(2)); }); });
(void)({ const Value t26515 = g_14603; ({ const Value t26516[] = {Value(0.6), TX(1565)}; invoke(t26515, NM(226), SITE(17604), t26516, uint32_t(2)); }); });
(void)({ const Value t26517 = g_14603; ({ const Value t26518[] = {Value(1.0), TX(1566)}; invoke(t26517, NM(226), SITE(17605), t26518, uint32_t(2)); }); });
(void)({ const Value t26519 = ctx_14255; invoke(t26519, NM(132), SITE(17606), nullptr, uint32_t(0)); });
(void)({ const Value t26520 = ctx_14255; ({ const Value t26521[] = {Value((num(get(w_14600, NM(0), SITE(17607))) * 100.0)), Value(R3_14602), Value(R3_14602), Value(0.0), Value(G.TAU21_1091)}; invoke(t26520, NM(146), SITE(17608), t26521, uint32_t(5)); }); });
(void)({ const double t26522 = (num(base9_14283) * fin_14269); set(ctx_14255, NM(151), Value(t26522), SITE(17609)); t26522; });
(void)({ const Value t26523 = g_14603; set(ctx_14255, NM(49), t26523, SITE(17610)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14283) * fin_14269); (t26524 * (truthy(get(o_14260, NM(1003), SITE(17611))) ? 0.5 : 1.0)); }); set(ctx_14255, NM(151), Value(t26525), SITE(17612)); t26525; });
(void)({ const Value t26526 = ctx_14255; invoke(t26526, NM(134), SITE(17613), nullptr, uint32_t(0)); });
return undefined;
}
// function 43652
Value w1676(const Call& c) { (void)c;   const Value X_15095 = c.fn->held_()[0];  Value q2_15096 = c[0]; 
return Value((less(X_15095, get(q2_15096, NM(100), SITE(18118)), 3) && less(X_15095, get(q2_15096, NM(169), SITE(18119)), 0)));
}
// function 43683
Value w1680(const Call& c) { (void)c;   const Value m3_15114 = c.fn->held_()[0];  Value v_15120 = c[0]; Value i_15121 = c[1]; 
return Value(((num(v_15120) * Jround((num(element(get(m3_15114, NM(154), SITE(18141)), i_15121)) * 24.0))) / 24.0));
}
// function 43912
Value w1718(const Call& c) { (void)c;     Value q2_15358 = c[0]; 
return Value(less(get(q2_15358, NM(160), SITE(18355)), Value(0.3), 1));
}
// rainbow 50257
Value f1883(Value turn5_17443, Box* sky2_17128, Box* here3_17117, Box* L2_17146, Box* sunEl_17129, Value world_17095, Box* s2_17116, Value st4_17096, Box* f3_17114, Box* c2_17093) { Globals& G = *now_; 
Value el2_17444 = get(get(sky2_17128->v, NM(222), SITE(20934)), NM(290), SITE(20935)); double a2_17445 = ({ double t32205 = ({ double t32201 = ({ double t32199 = ({ double t32197 = ({ double t32195 = (1.3 * num(get(here3_17117->v, NM(463), SITE(20936)))); (t32195 * (1.0 - (0.93 * num(({ const Value t32194[] = {get(L2_17146->v, NM(1154), SITE(20937)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t32194, uint32_t(3)); }))))); }); (t32197 * (1.0 - num(({ const Value t32196[] = {get(here3_17117->v, NM(69), SITE(20938)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t32196, uint32_t(3)); })))); }); (t32199 * num(({ const Value t32198[] = {sunEl_17129->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t32198, uint32_t(3)); }))); }); (t32201 * (1.0 - num(({ const Value t32200[] = {sunEl_17129->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t32200, uint32_t(3)); })))); }); (t32205 * num(({ const Value t32202[] = {({ const Value t32203[] = {get(world_17095, NM(72), SITE(20939)), Value(880.0), Value(({ double t32204 = (num(s2_17116->v) / 60000.0); (t32204 + (num(get(st4_17096, NM(93), SITE(20940))) * 0.1)); }))}; call(G.noise_30, undefined, t32203, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t32202, uint32_t(3)); }))); });
if ((a2_17445 < 0.03)) {
return undefined;
}
Value az_17446 = add(get(get(sky2_17128->v, NM(222), SITE(20941)), NM(293), SITE(20942)), Value(M_PI)); Value band5_17447 = listed({listed({Value(42.4), TX(1622)}), listed({Value(41.9), TX(1623)}), listed({Value(41.4), TX(1624)}), listed({Value(40.9), TX(1625)}), listed({Value(40.4), TX(1626)}), listed({Value(39.9), TX(1627)})});
double N8_17448 = 24.0;
(void)({ Value t32207 = c2_17093->v; ({ const double t32206 = Jmax(1.0, ((((num(f3_17114->v) * G.RAD7_1376) * 2.5) / N8_17448) * 1.9)); set(t32207, NM(135), Value(t32206), SITE(20943)); t32206; }); });
{ double n3_17455 = 0.0;
for (; (n3_17455 <= N8_17448); (n3_17455 = (n3_17455 + 1.0))) {
{
const Value t32209 = listOf(f1884(n3_17455, N8_17448, band5_17447)); Value r_17456 = element(t32209, 0.0); Value q2_17457 = element(t32209, 1.0); Value dim6_17458 = element(t32209, 2.0);
(void)({ const Value t32210 = c2_17093->v; invoke(t32210, NM(132), SITE(20944), nullptr, uint32_t(0)); });
bool pen7_17459 = false;
{ double i_17460 = 0.0;
for (; (i_17460 <= 40.0); (i_17460 = (i_17460 + 1.0))) {
{
double t_17461 = ((-1.6) + ((3.2 * i_17460) / 40.0)); double R3_17462 = (num(r_17456) * G.RAD7_1376); double e_17463 = std::asin(num(({ const Value t32212[] = {Value((((-std::sin(num(el2_17444))) * std::cos(R3_17462)) + ((std::cos(num(el2_17444)) * std::sin(R3_17462)) * std::cos(t_17461)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t32212, uint32_t(3)); }))); double da_17464 = std::atan2((std::sin(R3_17462) * std::sin(t_17461)), ((std::cos(R3_17462) * std::cos(num(el2_17444))) + ((std::sin(R3_17462) * std::sin(num(el2_17444))) * std::cos(t_17461)))); Value p_17465 = ((e_17463 > (-0.01)) ? ({ const Value t32213[] = {add(az_17446, Value(da_17464)), Value(e_17463)}; call(turn5_17443, undefined, t32213, uint32_t(2)); }) : null);
if (!truthy(p_17465)) {
{
(void)(pen7_17459 = false);
continue;
}
}
if (pen7_17459) { (void)({ const Value t32214 = c2_17093->v; ({ const Value t32215[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32214, NM(138), SITE(20945), t32215, uint32_t(2)); }); });
 } else { (void)({ const Value t32216 = c2_17093->v; ({ const Value t32217[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32216, NM(139), SITE(20946), t32217, uint32_t(2)); }); });
 }
(void)(pen7_17459 = true);
}
} }
(void)({ Value t32220 = c2_17093->v; ({ const Value t32219 = ({ const Value t32218[] = {q2_17457, Value(((0.22 * a2_17445) * num(dim6_17458)))}; call(G.css_1312, undefined, t32218, uint32_t(2)); }); set(t32220, NM(131), t32219, SITE(20947)); t32219; }); });
(void)({ const Value t32221 = c2_17093->v; invoke(t32221, NM(136), SITE(20948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// grow3 51161
Value f1933(Value i_17838, Value world_17095, Value n3_17821, Value slot_17823, Box* RG_17107, bool close3_17828, Value z_17822, Box* land_17111, Box* blocked_17235, Box* tunnels_17231, Box* stations_17232) { Globals& G = *now_; 
Value r_17839 = ({ const Value t33356[] = {get(world_17095, NM(72), SITE(21587)), add(Value(500.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33356, uint32_t(3)); }); double X_17840 = (num(add(i_17838, Value((0.8 * num(({ const Value t33357[] = {get(world_17095, NM(72), SITE(21588)), add(Value(520.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33357, uint32_t(3)); })))))) * num(slot_17823)); double grove_17841 = ({ double t33360 = (num(({ const Value t33358[] = {get(world_17095, NM(72), SITE(21589)), Value(540.0), Value(((X_17840 / 420.0) + (num(n3_17821) * 7.3)))}; call(G.noise_30, undefined, t33358, uint32_t(3)); })) * 0.5); (t33360 + (num(({ const Value t33359[] = {get(world_17095, NM(72), SITE(21590)), Value(541.0), Value(((X_17840 / 90.0) + (num(n3_17821) * 3.1)))}; call(G.noise_30, undefined, t33359, uint32_t(3)); })) * 0.3)); });
if (less(r_17839, Value(0.99), 1)) {
return null;
}
const Value t33363 = listOf(({ const Value t33361 = world_17095; ({ const Value t33362[] = {Value(X_17840)}; invoke(t33361, NM(373), SITE(21591), t33362, uint32_t(1)); }); })); Value ka_17842 = element(t33363, 0.0); Value kb_17843 = element(t33363, 1.0); Value t_17844 = element(t33363, 2.0); Value mixd_17845 = (truthy(({ const Value t33365 = get(element(RG_17107->v, ka_17842), NM(453), SITE(21592)); truthy(t33365) ? t33365 : get(element(RG_17107->v, kb_17843), NM(453), SITE(21593)); })) ? Value((num(({ const Value t33364[] = {t_17844, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t33364, uint32_t(3)); })) * 0.5)) : t_17844); Value kind3_17846 = (less(({ const Value t33366[] = {get(world_17095, NM(72), SITE(21594)), add(Value(560.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33366, uint32_t(3)); }), mixd_17845, 0) ? kb_17843 : ka_17842);
Value p_17847 = ({ const Value t33367[] = {get(element(RG_17107->v, ka_17842), NM(859), SITE(21595)), get(element(RG_17107->v, kb_17843), NM(859), SITE(21596)), t_17844}; call(G.mix_26, undefined, t33367, uint32_t(3)); });
(void)(p_17847 = Value(({ Value t33372 = ({ const Value t33368[] = {({ Value t33369 = p_17847; add(t33369, Value((grove_17841 * (truthy(get(element(RG_17107->v, kind3_17846), NM(453), SITE(21597))) ? 0.25 : (less(p_17847, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t33368, uint32_t(1)); }); (num(t33372) * (close3_17828 ? (less(z_17822, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t33370 = get(element(RG_17107->v, kind3_17846), NM(861), SITE(21598)); truthy(t33370) ? t33370 : Value(0.0); }))))) : (truthy(({ const bool t33371 = less(z_17822, Value(200.0), 1); !t33371 ? Value(t33371) : get(element(RG_17107->v, kind3_17846), NM(1393), SITE(21599)); })) ? 0.55 : 1.0))); })));
if ((less(r_17839, p_17847, 1) || less(r_17839, Value(({ Value t33375 = p_17847; (num(t33375) * num(({ const Value t33373 = land_17111->v; ({ const Value t33374[] = {Value(X_17840), z_17822}; invoke(t33373, NM(425), SITE(21600), t33374, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t33378 = less(z_17822, add(f2137(Value(X_17840), world_17095), Value(3.0)), 0); t33378 ? Value(t33378) : ({ const Value t33376 = get(land_17111->v, NM(302), SITE(21601)); ({ const Value t33377[] = {Value(X_17840), z_17822}; invoke(t33376, NM(463), SITE(21602), t33377, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_17848 = Value(false);
Value H5_17849 = element(({ const Value t33379 = land_17111->v; ({ const Value t33380[] = {Value(X_17840), z_17822, add(Value(700.0), n3_17821)}; invoke(t33379, NM(338), SITE(21603), t33380, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t33399 = ({ const Value t33393 = ({ const Value t33390 = ({ const Value t33382 = ({ const Value t33381 = get(element(RG_17107->v, ka_17842), NM(434), SITE(21604)); truthy(t33381) ? t33381 : get(element(RG_17107->v, kb_17843), NM(434), SITE(21605)); }); !truthy(t33382) ? t33382 : Value(less(H5_17849, Value((truthy(get(element(RG_17107->v, kind3_17846), NM(1110), SITE(21606))) ? 0.8 : 4.0)), 0)); }); truthy(t33390) ? t33390 : ({ const Value t33389 = ({ Value t33384; t33384 = ({ const Value t33386 = ({ const Value t33385 = get(element(RG_17107->v, ka_17842), NM(394), SITE(21607)); truthy(t33385) ? t33385 : get(element(RG_17107->v, kb_17843), NM(394), SITE(21608)); }); if (t33386.none()) goto L33383; get(t33386, NM(395), SITE(21609)); }); L33383: t33384; }); !truthy(t33389) ? t33389 : Value(less(H5_17849, ({ Value t33388 = get(({ const Value t33387 = get(element(RG_17107->v, ka_17842), NM(394), SITE(21610)); truthy(t33387) ? t33387 : get(element(RG_17107->v, kb_17843), NM(394), SITE(21611)); }), NM(395), SITE(21612)); add(t33388, Value((truthy(get(element(RG_17107->v, kind3_17846), NM(1110), SITE(21613))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t33393) ? t33393 : ({ const Value t33392 = ({ const Value t33391 = get(element(RG_17107->v, kind3_17846), NM(149), SITE(21614)); !truthy(t33391) ? t33391 : Value(less(z_17822, element(get(element(RG_17107->v, kind3_17846), NM(149), SITE(21615)), 0.0), 3)); }); !truthy(t33392) ? t33392 : Value(less(z_17822, element(get(element(RG_17107->v, kind3_17846), NM(149), SITE(21616)), 1.0), 2)); }); }); truthy(t33399) ? t33399 : ({ const Value t33398 = ({ const Value t33396 = get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21617)); !truthy(t33396) ? t33396 : Value(less(H5_17849, ({ Value t33395 = get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21618)); add(t33395, Value((90.0 * num(({ const Value t33394[] = {get(world_17095, NM(72), SITE(21619)), Value(546.0), Value((X_17840 / 260.0))}; call(G.noise_30, undefined, t33394, uint32_t(3)); }))))); }), 1)); }); !truthy(t33398) ? t33398 : Value(!truthy((high4_17848 = ({ const Value t33397 = get(element(RG_17107->v, kind3_17846), NM(1395), SITE(21620)); !truthy(t33397) ? t33397 : Value(less(r_17839, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_17848) && !truthy(get(element(RG_17107->v, kind3_17846), NM(1394), SITE(21621)))) && less(H5_17849, Value(1850.0), 1)) && ({ Value t33402 = ({ const Value t33400[] = {get(world_17095, NM(72), SITE(21622)), Value(581.0), i_17838}; call(G.hash_29, undefined, t33400, uint32_t(3)); }); less(t33402, ({ const Value t33401[] = {H5_17849, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t33401, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t33403 = land_17111->v; ({ const Value t33404[] = {Value(X_17840), z_17822}; invoke(t33403, NM(270), SITE(21623), t33404, uint32_t(2)); }); }), Value(3.0), 1) && less(z_17822, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t33406 = less(z_17822, Value(62.0), 0); !t33406 ? Value(t33406) : ({ const Value t33405 = get(element(RG_17107->v, ka_17842), NM(66), SITE(21624)); truthy(t33405) ? t33405 : get(element(RG_17107->v, kb_17843), NM(66), SITE(21625)); }); }))) {
return null;
}
if (truthy(({ const bool t33410 = less(z_17822, Value(130.0), 0); !t33410 ? Value(t33410) : ({ const bool t33409 = f2145(Value(X_17840), tunnels_17231, stations_17232); t33409 ? Value(t33409) : lengthOf(({ const Value t33407 = world_17095; ({ const Value t33408[] = {Value((X_17840 - 6.0)), Value((X_17840 + 6.0)), TX(182)}; invoke(t33407, NM(83), SITE(21626), t33408, uint32_t(3)); }); }), SITE(21627)); }); }))) {
return null;
}
Value name3_17850 = (truthy(high4_17848) ? listed({TX(95), Value(0.6), Value(2.4)}) : ({ const Value t33411 = element(RG_17107->v, kind3_17846); ({ const Value t33412[] = {({ const Value t33413[] = {get(world_17095, NM(72), SITE(21628)), add(Value(585.0), n3_17821), i_17838}; call(G.hash_29, undefined, t33413, uint32_t(3)); }), (truthy(get(element(RG_17107->v, kind3_17846), NM(453), SITE(21630))) ? ({ const Value t33414[] = {get(world_17095, NM(72), SITE(21629)), Value(545.0), Value((X_17840 / 70000.0))}; call(G.noise_30, undefined, t33414, uint32_t(3)); }) : Value(0.0)), H5_17849}; invoke(t33411, NM(860), SITE(21631), t33412, uint32_t(3)); }); })); const Value t33415 = listOf(name3_17850); Value name_17851 = element(t33415, 0.0); Value lo_17852 = element(t33415, 1.0); Value hi__17853 = element(t33415, 2.0);
return made(SHAPE(372), {Value(X_17840), H5_17849, name_17851, Value(({ double t33418 = (num(({ const Value t33416[] = {lo_17852, hi__17853, ({ const Value t33417[] = {get(world_17095, NM(72), SITE(21632)), Value(595.0), i_17838}; call(G.hash_29, undefined, t33417, uint32_t(3)); })}; call(G.mix_26, undefined, t33416, uint32_t(3)); })) * (close3_17828 ? 0.72 : 1.0)); (t33418 * ((less(H5_17849, Value(1500.0), 1) && !equal(name_17851, TX(95))) ? 0.7 : 1.0)); })), ({ const Value t33419[] = {get(world_17095, NM(72), SITE(21633)), Value(590.0), i_17838}; call(G.hash_29, undefined, t33419, uint32_t(3)); }), Value(double(i32((num(({ const Value t33420[] = {get(world_17095, NM(72), SITE(21634)), Value(596.0), i_17838}; call(G.hash_29, undefined, t33420, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1933(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; const Value n3_17821 = c.fn->held_()[1]; const Value slot_17823 = c.fn->held_()[2]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_17828 = truthy(c.fn->held_()[4]); const Value z_17822 = c.fn->held_()[5]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1933(c[0], world_17095, n3_17821, slot_17823, RG_17107, close3_17828, z_17822, land_17111, blocked_17235, tunnels_17231, stations_17232)); }
// function 51263
Value w1938(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17880 = c.fn->held_()[2]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_17827 = num(c.fn->held_()[4]);  Value i_17903 = c[0]; 
if (truthy(get(element(l_17879, i_17903), NM(583), SITE(21645)))) {
{
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33440 = WX_17147->v; ({ const Value t33441[] = {element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(4.0))), name_17880}; invoke(t33440, NM(411), SITE(21646), t33441, uint32_t(3)); }); }));
}
for (Walk t33442(get(element(l_17879, i_17903), NM(583), SITE(21647))); t33442.next();) { Value q2_17904 = t33442.now();
(void)({ const Value t33443[] = {c2_17093->v, q2_17904, element(l_17879, add(i_17903, Value(1.0))), element(l_17879, add(i_17903, Value(2.0))), element(l_17879, add(i_17903, Value(3.0))), Value((1.0 + (blur3_17827 / ((num(element(l_17879, add(i_17903, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33443, uint32_t(6)); });
}
}
}
return undefined;
}
// little_ 52018
Value f1984(Value q2_18249, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* note2_17191, Box* rests_17097, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { Globals& G = *now_; 
const Value t34490 = q2_18249; needObject(t34490); Value z_18250 = get(t34490, NM(74), SITE(22227)); Value r_18251 = get(t34490, NM(97), SITE(22228)); Value name_18252 = get(t34490, NM(18), SITE(22229)); double m3_18253 = (num(f3_17114->v) / num(add(z_18250, dz_17106->v))); Value X_18254 = get(q2_18249, NM(81), SITE(22230)); Value at11_18255 = Value(function(w1985, "at11", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), z_18250, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2)); Value ink_18256 = ({ const Value t34491[] = {line8_17182->v, Value((0.66 * (1.0 - (f2112(z_18250, st4_17096, here3_17117) * 0.8))))}; call(G.css_1312, undefined, t34491, uint32_t(2)); }); Value fill_18257 = Value(function(w1986, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18250, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); const Value t34492 = listOf(f1985(X_18254, PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18258 = element(t34492, 0.0); Value y_18259 = element(t34492, 1.0);
(void)({ const Value t34493 = c2_17093->v; invoke(t34493, NM(54), SITE(22231), nullptr, uint32_t(0)); });
Value shade8_18260 = Value(function(w1987, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(m3_18253)}, 2)); Value put5_18261 = Value(function(w1988, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(m3_18253), ink_18256, fill_18257, Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18250, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); Value field4_18262 = Value(function(w1989, "field4", 1, {z_18250, world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0)}, 2)); Value own9_18263 = ({ Value t34495; t34495 = ({ const Value t34496 = get(get(world_17095, NM(62), SITE(22232)), NM(1406), SITE(22233)); if (t34496.none()) goto L34494; element(t34496, name_18252); }); L34494: t34495; });
if (truthy(own9_18263)) {
(void)({ const Value t34497[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), q2_18249, made(SHAPE(376), {x_18258, y_18259, Value(m3_18253), X_18254, z_18250, r_18251, at11_18255, ink_18256, fill_18257, shade8_18260, put5_18261, field4_18262})}; call(own9_18263, undefined, t34497, uint32_t(3)); });
} else {
if (equal(name_18252, TX(1650))) {
{
double n3_18278 = double(i32((4.0 + (num(({ const Value t34498[] = {Value(1.0)}; call(r_18251, undefined, t34498, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18279 = 0.0;
for (; (j_18279 < n3_18278); (j_18279 = (j_18279 + 1.0))) {
{
const Value t34502 = listOf(f1985(({ Value t34501 = add(X_18254, Value(((j_18279 - (n3_18278 / 2.0)) * 7.0))); add(t34501, Value((4.0 * num(({ const Value t34500[] = {Value(971.0), Value(j_18279), get(q2_18249, NM(78), SITE(22234))}; call(G.hash_29, undefined, t34500, uint32_t(3)); }))))); }), PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x12_18280 = element(t34502, 0.0); Value y12_18281 = element(t34502, 1.0);
bool side7_18282 = less(({ const Value t34503[] = {Value(972.0), Value(j_18279), get(q2_18249, NM(78), SITE(22235))}; call(G.hash_29, undefined, t34503, uint32_t(3)); }), Value(0.45), 0); Value straw_18283 = ({ Value t34504 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t34504, double(i32(j_18279) & i32(1.0))); });
(void)f1987(x12_18280, y12_18281, Value((side7_18282 ? 0.75 : 0.7)), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988((side7_18282 ? TX(1651) : TX(1652)), x12_18280, y12_18281, straw_18283, undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
}
} }
}
} else {
if (truthy(element(G.HERD_1425, name_18252))) {
(void)f2000(q2_18249, name_18252, undefined, L2_17146, c2_17093, WX_17147, here3_17117, time_17108, s2_17116, v_17103, land_17111, animal_17289, lampK_17156, glare_17161, PX_17125, PY_17126, f3_17114, dz_17106, note2_17191, box10_17094, right_17124, world_17095, tone3_17186, airy2_17184, line8_17182, carX_17120, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
} else {
if (equal(name_18252, TX(1653))) {
{
double T5_18284 = 66.0; double u_18285 = Jmod(num(({ double t34506 = (num(time_17108->v) / T5_18284); add(Value(t34506), ({ const Value t34505[] = {Value(1.0)}; call(r_18251, undefined, t34505, uint32_t(1)); })); })), 2.0); double on13_18286 = ((u_18285 < 1.0) ? u_18285 : (2.0 - u_18285)); double dir_18287 = ((u_18285 < 1.0) ? 1.0 : (-1.0)); double X13_18288 = ((num(X_18254) - 90.0) + (180.0 * on13_18286));
if (less(get(here3_17117->v, NM(463), SITE(22236)), Value(0.3), 0)) {
(void)f2002(Value((X13_18288 - (dir_18287 * 2.5))), field4_18262, z_18250, Value(dir_18287), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096);
}
(void)f2067(made(SHAPE(377), {(less(({ const Value t34507[] = {Value(3.0)}; call(r_18251, undefined, t34507, uint32_t(1)); }), Value(0.5), 0) ? TX(1654) : TX(1653)), (less(({ const Value t34508[] = {Value(3.0)}; call(r_18251, undefined, t34508, uint32_t(1)); }), Value(0.5), 0) ? TX(1655) : TX(26)), Value(X13_18288), Value(dir_18287), Value(2.7), Value(5.0), (less(({ const Value t34509[] = {Value(2.0)}; call(r_18251, undefined, t34509, uint32_t(1)); }), Value(0.5), 0) ? TX(1656) : TX(1657)), Value((180.0 * on13_18286)), Value(1.0)}), z_18250, field4_18262, undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
} else {
if (equal(name_18252, TX(1649))) {
{
double u_18289 = Jmod(num(({ double t34511 = (num(time_17108->v) / 95.0); add(Value(t34511), ({ const Value t34510[] = {Value(1.0)}; call(r_18251, undefined, t34510, uint32_t(1)); })); })), 2.0); double dir_18290 = ((u_18289 < 1.0) ? 1.0 : (-1.0)); double X13_18291 = (num(add(X_18254, Value((((u_18289 < 1.0) ? u_18289 : (2.0 - u_18289)) * 640.0)))) - 320.0);
(void)f2002(Value((X13_18291 - (dir_18290 * 2.0))), field4_18262, z_18250, Value(dir_18290), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096);
(void)f2067(made(SHAPE(378), {TX(1267), Value(X13_18291), Value(dir_18290), Value(6.7), Value(5.2), TX(1658), Value((640.0 * ((u_18289 < 1.0) ? u_18289 : (2.0 - u_18289))))}), z_18250, field4_18262, undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
} else {
if (equal(name_18252, TX(948))) {
{
double u_18292 = Jmod(num(({ Value t34513 = add(TX(948), Value(double(i32((num(({ const Value t34512[] = {Value(1.0)}; call(r_18251, undefined, t34512, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2093(t34513, Value((1.2 + (0.35 * num(get(here3_17117->v, NM(285), SITE(22237)))))), gone__17109); })), 340.0); const Value t34514 = listOf(f1985(Value((num(add(X_18254, Value(170.0))) - u_18292)), PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x12_18293 = element(t34514, 0.0); Value y12_18294 = element(t34514, 1.0);
if (less(get(here3_17117->v, NM(463), SITE(22238)), Value(0.3), 0)) {
{
double hop2_18295 = (std::fabs(std::sin((u_18292 * 1.1))) * 0.45); double R3_18296 = (0.45 * m3_18253);
(void)f1987(x12_18293, y12_18294, Value((0.42 * (1.0 - (0.5 * hop2_18295)))), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)({ const Value t34515 = c2_17093->v; ({ const Value t34516[] = {x12_18293, Value(((num(y12_18294) - (hop2_18295 * m3_18253)) - R3_18296))}; invoke(t34515, NM(153), SITE(22239), t34516, uint32_t(2)); }); });
(void)({ const Value t34517 = c2_17093->v; ({ const Value t34518[] = {Value(((-u_18292) / 0.45))}; invoke(t34517, NM(526), SITE(22240), t34518, uint32_t(1)); }); });
(void)({ Value t34520 = c2_17093->v; ({ const Value t34519 = f1986(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34520, NM(131), t34519, SITE(22241)); t34519; }); });
(void)({ const double t34521 = 0.8; set(c2_17093->v, NM(135), Value(t34521), SITE(22242)); t34521; });
(void)({ const Value t34522 = c2_17093->v; invoke(t34522, NM(132), SITE(22243), nullptr, uint32_t(0)); });
{ double j_18297 = 0.0;
for (; (j_18297 < 7.0); (j_18297 = (j_18297 + 1.0))) {
{
double a2_18298 = (j_18297 * 0.9);
(void)({ const Value t34524 = c2_17093->v; ({ const Value t34525[] = {Value((std::cos(a2_18298) * R3_18296)), Value((std::sin(a2_18298) * R3_18296))}; invoke(t34524, NM(139), SITE(22244), t34525, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_17093->v; ({ const Value t34527[] = {Value(((std::sin(j_18297) * R3_18296) * 0.7)), Value(((std::cos((j_18297 * 2.0)) * R3_18296) * 0.7)), Value((std::cos((a2_18298 + 2.4)) * R3_18296)), Value((std::sin((a2_18298 + 2.4)) * R3_18296))}; invoke(t34526, NM(322), SITE(22245), t34527, uint32_t(4)); }); });
}
} }
(void)({ const Value t34528 = c2_17093->v; ({ const Value t34529[] = {Value(0.0), Value(0.0), Value((R3_18296 * 0.9)), Value(0.0), Value(G.TAU30_1375)}; invoke(t34528, NM(146), SITE(22246), t34529, uint32_t(5)); }); });
(void)({ const Value t34530 = c2_17093->v; invoke(t34530, NM(136), SITE(22247), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18252, TX(1659))) {
{
(void)f1987(x_18258, y_18259, Value(3.0), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988(TX(1659), x_18258, y_18259, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
double a2_18299 = (std::sin(({ double t34532 = (num(time_17108->v) * 0.9); (t34532 + (num(({ const Value t34531[] = {Value(1.0)}; call(r_18251, undefined, t34531, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18300 = std::sin(a2_18299); double K_18301 = std::cos(a2_18299);
(void)({ const Value t34533 = ink_18256; set(c2_17093->v, NM(131), t34533, SITE(22248)); t34533; });
(void)({ const double t34534 = Jmax(1.2, (0.28 * m3_18253)); set(c2_17093->v, NM(135), Value(t34534), SITE(22249)); t34534; });
(void)({ const Value t34535 = c2_17093->v; invoke(t34535, NM(132), SITE(22250), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_17093->v; ({ Arr* t34537 = array(1); spread(t34537, f1990((-1.9), 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34537r = invoke(t34536, NM(139), SITE(22251), t34537->a, uint32_t(t34537->n)); keep(t34537); t34537r; }); });
(void)({ const Value t34538 = c2_17093->v; ({ Arr* t34539 = array(1); spread(t34539, f1990(2.3, 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34539r = invoke(t34538, NM(138), SITE(22252), t34539->a, uint32_t(t34539->n)); keep(t34539); t34539r; }); });
(void)({ const Value t34540 = c2_17093->v; invoke(t34540, NM(136), SITE(22253), nullptr, uint32_t(0)); });
(void)({ const double t34541 = 1.0; set(c2_17093->v, NM(135), Value(t34541), SITE(22254)); t34541; });
(void)({ Value t34543 = c2_17093->v; ({ const Value t34542 = f1986(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34543, NM(49), t34542, SITE(22255)); t34542; }); });
(void)({ const Value t34544 = c2_17093->v; invoke(t34544, NM(132), SITE(22256), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_17093->v; ({ Arr* t34546 = array(1); spread(t34546, f1990(2.2, 0.8, x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34546r = invoke(t34545, NM(139), SITE(22257), t34546->a, uint32_t(t34546->n)); keep(t34546); t34546r; }); });
(void)({ const Value t34547 = c2_17093->v; ({ Arr* t34548 = array(2); spread(t34548, f1990(3.1, 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259)); spread(t34548, f1990(2.2, (-1.1), x_18258, K_18301, S37_18300, m3_18253, y_18259)); const Value t34548r = invoke(t34547, NM(322), SITE(22258), t34548->a, uint32_t(t34548->n)); keep(t34548); t34548r; }); });
(void)({ const Value t34549 = c2_17093->v; invoke(t34549, NM(137), SITE(22259), nullptr, uint32_t(0)); });
(void)({ const Value t34550 = c2_17093->v; invoke(t34550, NM(134), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34551 = c2_17093->v; invoke(t34551, NM(136), SITE(22261), nullptr, uint32_t(0)); });
Value e_18303 = f1990(2.65, (-0.4), x_18258, K_18301, S37_18300, m3_18253, y_18259);
(void)({ const Value t34552 = c2_17093->v; invoke(t34552, NM(132), SITE(22262), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = c2_17093->v; ({ const Value t34554[] = {add(x_18258, Value((2.65 * m3_18253))), element(e_18303, 1.0)}; invoke(t34553, NM(139), SITE(22263), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_17093->v; ({ const Value t34556[] = {add(x_18258, Value((2.65 * m3_18253))), y_18259}; invoke(t34555, NM(138), SITE(22264), t34556, uint32_t(2)); }); });
Value b_18304 = f1990((-1.8), 0.0, x_18258, K_18301, S37_18300, m3_18253, y_18259);
(void)({ const Value t34557 = c2_17093->v; ({ const Value t34558[] = {element(b_18304, 0.0), element(b_18304, 1.0)}; invoke(t34557, NM(139), SITE(22265), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_17093->v; ({ const Value t34560[] = {Value((num(x_18258) - (1.65 * m3_18253))), Value((num(y_18259) - (1.5 * m3_18253)))}; invoke(t34559, NM(138), SITE(22266), t34560, uint32_t(2)); }); });
(void)({ const Value t34561 = c2_17093->v; invoke(t34561, NM(136), SITE(22267), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1660))) {
{
(void)f1988(TX(1660), x_18258, y_18259, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ const Value t34562 = ink_18256; set(c2_17093->v, NM(131), t34562, SITE(22268)); t34562; });
(void)({ const double t34563 = 0.8; set(c2_17093->v, NM(135), Value(t34563), SITE(22269)); t34563; });
(void)({ const Value t34564 = c2_17093->v; invoke(t34564, NM(132), SITE(22270), nullptr, uint32_t(0)); });
Value t_18307 = f2093(TX(1661), Value((num(({ const Value t34565[] = {get(here3_17117->v, NM(285), SITE(22271)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t34565, uint32_t(3)); })) * 0.35)), gone__17109);
{ double j_18308 = 0.0;
for (; (j_18308 < 9.0); (j_18308 = (j_18308 + 1.0))) {
{
Value a2_18309 = add(t_18307, Value((({ double t34567 = j_18308; (t34567 * G.TAU30_1375); }) / 9.0)));
(void)({ const Value t34568 = c2_17093->v; ({ const Value t34569[] = {x_18258, Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34568, NM(139), SITE(22272), t34569, uint32_t(2)); }); });
(void)({ const Value t34570 = c2_17093->v; ({ const Value t34571[] = {add(x_18258, Value(((std::cos(num(a2_18309)) * 1.5) * m3_18253))), Value((num(y_18259) - ((8.2 + (std::sin(num(a2_18309)) * 1.7)) * m3_18253)))}; invoke(t34570, NM(138), SITE(22273), t34571, uint32_t(2)); }); });
}
} }
(void)({ const Value t34572 = c2_17093->v; ({ const Value t34573[] = {x_18258, Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34572, NM(139), SITE(22274), t34573, uint32_t(2)); }); });
(void)({ const Value t34574 = c2_17093->v; ({ const Value t34575[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (8.2 * m3_18253)))}; invoke(t34574, NM(138), SITE(22275), t34575, uint32_t(2)); }); });
(void)({ const Value t34576 = c2_17093->v; ({ const Value t34577[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (8.7 * m3_18253)))}; invoke(t34576, NM(139), SITE(22276), t34577, uint32_t(2)); }); });
(void)({ const Value t34578 = c2_17093->v; ({ const Value t34579[] = {Value((num(x_18258) - (3.0 * m3_18253))), Value((num(y_18259) - (8.9 * m3_18253)))}; invoke(t34578, NM(138), SITE(22277), t34579, uint32_t(2)); }); });
(void)({ const Value t34580 = c2_17093->v; ({ const Value t34581[] = {Value((num(x_18258) - (3.0 * m3_18253))), Value((num(y_18259) - (7.5 * m3_18253)))}; invoke(t34580, NM(138), SITE(22278), t34581, uint32_t(2)); }); });
(void)({ const Value t34582 = c2_17093->v; ({ const Value t34583[] = {Value((num(x_18258) - (2.2 * m3_18253))), Value((num(y_18259) - (7.7 * m3_18253)))}; invoke(t34582, NM(138), SITE(22279), t34583, uint32_t(2)); }); });
(void)({ const Value t34584 = c2_17093->v; invoke(t34584, NM(137), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34585 = c2_17093->v; invoke(t34585, NM(136), SITE(22281), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1662))) {
{
Value B12_18310 = ({ const Value t34586 = get(get(world_17095, NM(62), SITE(22282)), NM(1408), SITE(22283)); truthy(t34586) ? t34586 : Value(object()); }); Value l_18311 = ({ const Value t34588 = ({ const Value t34587 = element(B12_18310, get(here3_17117->v, NM(348), SITE(22284))); truthy(t34587) ? t34587 : element(B12_18310, TX(26)); }); truthy(t34588) ? t34588 : listed({TX(1663)}); }); Value t_18312 = element(l_18311, double(i32(({ Value t34590 = ({ const Value t34589[] = {get(world_17095, NM(72), SITE(22285)), get(q2_18249, NM(78), SITE(22286)), Value(5.0)}; call(G.spread_1429, undefined, t34589, uint32_t(3)); }); (num(t34590) * num(lengthOf(l_18311, SITE(22287)))); })) | i32(0.0)));
(void)f1988(TX(1662), x_18258, y_18259, ({ Value t34592 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t34592, double(i32((num(({ const Value t34591[] = {Value(2.0)}; call(r_18251, undefined, t34591, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ Value t34595 = c2_17093->v; ({ const Value t34594 = ({ const Value t34593[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18253)), ((8.4 * m3_18253) / (num(lengthOf(t_18312, SITE(22288))) * 0.56)))), Value(700.0)}; call(G.F_114, undefined, t34593, uint32_t(2)); }); set(t34595, NM(48), t34594, SITE(22289)); t34594; }); });
(void)({ const Value t34596 = TX(34); set(c2_17093->v, NM(52), t34596, SITE(22290)); t34596; });
(void)({ Value t34599 = c2_17093->v; ({ const Value t34598 = ({ const Value t34597[] = {G.WHITE8_1386, Value((0.5 + (0.4 * num(get(L2_17146->v, NM(223), SITE(22291))))))}; call(G.css_1312, undefined, t34597, uint32_t(2)); }); set(t34599, NM(49), t34598, SITE(22292)); t34598; }); });
(void)({ const Value t34600 = c2_17093->v; ({ const Value t34601[] = {t_18312, x_18258, Value((num(y_18259) - (3.45 * m3_18253)))}; invoke(t34600, NM(53), SITE(22293), t34601, uint32_t(3)); }); });
(void)({ const Value t34602 = TX(35); set(c2_17093->v, NM(52), t34602, SITE(22294)); t34602; });
}
} else {
if (equal(name_18252, TX(1664))) {
{
Value l_18313 = ({ const Value t34603 = get(get(get(world_17095, NM(62), SITE(22295)), NM(555), SITE(22296)), NM(1370), SITE(22297)); truthy(t34603) ? t34603 : G.PARK_1430; }); Value K_2_18314 = ({ Value t34606 = G.PARKED2_1431; element(t34606, double(i32(({ Value t34605 = ({ const Value t34604[] = {get(world_17095, NM(72), SITE(22298)), get(q2_18249, NM(78), SITE(22299)), Value(6.0)}; call(G.spread_1429, undefined, t34604, uint32_t(3)); }); (num(t34605) * num(lengthOf(G.PARKED2_1431, SITE(22300)))); })) | i32(0.0))); }); Value k2_18315 = (equal(l_18313, G.PARK_1430) ? K_2_18314 : element(element(l_18313, double(i32(({ Value t34608 = ({ const Value t34607[] = {get(world_17095, NM(72), SITE(22301)), get(q2_18249, NM(78), SITE(22302)), Value(6.0)}; call(G.spread_1429, undefined, t34607, uint32_t(3)); }); (num(t34608) * num(lengthOf(l_18313, SITE(22303)))); })) | i32(0.0))), 0.0)); Value len__18316 = get(f418(k2_18315, undefined), NM(11), SITE(22304)); Value P15_18317 = get(get(get(world_17095, NM(62), SITE(22305)), NM(555), SITE(22306)), NM(229), SITE(22307));
(void)({ Value t34625 = made(SHAPE(379), {k2_18315, X_18254, Value((less(({ const Value t34609[] = {Value(1.0)}; call(r_18251, undefined, t34609, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18316, element(P15_18317, double(i32(({ Value t34611 = ({ const Value t34610[] = {Value(2.0)}; call(r_18251, undefined, t34610, uint32_t(1)); }); (num(t34611) * num(lengthOf(P15_18317, SITE(22308)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t34622 = less(({ const Value t34618[] = {Value(7.0)}; call(r_18251, undefined, t34618, uint32_t(1)); }), Value(0.3), 0); !t34622 ? Value(t34622) : ({ Value t34620; t34620 = ({ const Value t34621 = get(get(get(world_17095, NM(62), SITE(22318)), NM(555), SITE(22319)), NM(1409), SITE(22320)); if (t34621.none()) goto L34619; element(t34621, k2_18315); }); L34619: t34620; }); })) ? element(element(element(element(get(get(get(world_17095, NM(62), SITE(22309)), NM(555), SITE(22310)), NM(1409), SITE(22311)), k2_18315), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17095, NM(62), SITE(22315)), NM(555), SITE(22316)), NM(1409), SITE(22317)))), TX(96)) && less(({ const Value t34617[] = {Value(7.0)}; call(r_18251, undefined, t34617, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t34613; t34613 = element(element(({ const Value t34616 = ({ const Value t34614 = get(get(world_17095, NM(62), SITE(22312)), NM(555), SITE(22313)); ({ const Value t34615[] = {k2_18315, made(SHAPE(380), {white2_17140->v})}; invoke(t34614, NM(1409), SITE(22314), t34615, uint32_t(2)); }); }); if (t34616.none()) goto L34612; element(t34616, 0.0); }), 0.0), 0.0); L34612: t34613; }) : null)), Value((({ Value t34624 = get(L2_17146->v, NM(321), SITE(22321)); less(t34624, Value((1.0 - (4.0 * num(({ const Value t34623[] = {Value(13.0)}; call(r_18251, undefined, t34623, uint32_t(1)); }))))), 0); }) && f2003(Value(1.1), time_17108))), Value(1.0)}); f2067(t34625, z_18250, get(world_17095, NM(338), SITE(22322)), undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193); });
double out__18318 = (1.0 - num(({ const Value t34626[] = {get(L2_17146->v, NM(321), SITE(22323)), ({ const Value t34627[] = {Value(12.0)}; call(r_18251, undefined, t34627, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34626, uint32_t(5)); })));
if ((less(({ const Value t34628[] = {Value(4.0)}; call(r_18251, undefined, t34628, uint32_t(1)); }), Value(0.6), 0) && (out__18318 > 0.0))) {
{
(void)({ const double t34629 = out__18318; set(c2_17093->v, NM(151), Value(t34629), SITE(22324)); t34629; });
Value pose3_18319 = ({ Value t34631 = listed({TX(46), TX(48), TX(607), TX(606)}); element(t34631, double(i32((num(({ const Value t34630[] = {Value(5.0)}; call(r_18251, undefined, t34630, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t34636 = ({ Value t34633 = add(add(X_18254, Value((num(len__18316) / 2.0))), Value(1.2)); add(t34633, ({ const Value t34632[] = {Value(6.0)}; call(r_18251, undefined, t34632, uint32_t(1)); })); }); f1993(t34636, z_18250, ({ Obj* t34634 = object(4); copyInto(t34634, f1991(get(q2_18249, NM(78), SITE(22325)), world_17095)); t34634->put(NM(84), (equal(pose3_18319, TX(46)) ? TX(46) : TX(48))); t34634->put(NM(10), ((equal(pose3_18319, TX(607)) || equal(pose3_18319, TX(606))) ? pose3_18319 : ({ 0.0; undefined; }))); t34634->put(NM(85), Value((less(({ const Value t34635[] = {Value(6.0)}; call(r_18251, undefined, t34635, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t34634}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if (less(({ const Value t34637[] = {Value(8.0)}; call(r_18251, undefined, t34637, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t34640 = ((num(X_18254) - (num(len__18316) / 2.0)) - 1.6); f1993(Value(t34640), z_18250, ({ Obj* t34638 = object(3); copyInto(t34638, f1991(add(get(q2_18249, NM(78), SITE(22326)), Value(7.0)), world_17095)); t34638->put(NM(107), Value((less(({ const Value t34639[] = {Value(9.0)}; call(r_18251, undefined, t34639, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t34638->put(NM(85), Value(1.0)); Value{t34638}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
}
}
}
} else {
if (equal(name_18252, TX(297))) {
{
Value arid_18320 = get(element(RG_17107->v, get(here3_17117->v, NM(348), SITE(22327))), NM(453), SITE(22328)); Value fast_18321 = ({ const Value t34643 = ({ const Value t34642 = get(here3_17117->v, NM(443), SITE(22329)); !truthy(t34642) ? t34642 : Value(({ double t34641 = (num(v_17103->v) * 3.6); (t34641 > (num(get(here3_17117->v, NM(443), SITE(22330))) * 1.12)); })); }); !truthy(t34643) ? t34643 : Value((std::fabs((num(s2_17116->v) - num(X_18254))) < 130.0)); });
(void)({ Value t34646 = ({ Obj* t34644 = object(8); copyInto(t34644, ({ const Value t34645[] = {get(get(land_17111->v, NM(555), SITE(22331)), NM(798), SITE(22332))}; call(G.cop_622, undefined, t34645, uint32_t(1)); })); t34644->put(NM(81), X_18254); t34644->put(NM(85), Value(1.0)); t34644->put(NM(141), Value(0.0)); t34644->put(NM(11), Value(4.7)); t34644->put(NM(516), Value(0.0)); t34644->put(NM(547), fast_18321); t34644->put(NM(820), Value(1.0)); Value{t34644}; }); f2067(t34646, z_18250, get(world_17095, NM(338), SITE(22333)), undefined, note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193); });
if (truthy(fast_18321)) {
{
Value X__18324 = add(x_18258, Value((0.3 * m3_18253))); Value g_18325 = ({ const Value t34647 = c2_17093->v; ({ const Value t34648[] = {X__18324, Value((num(y_18259) - (1.5 * m3_18253))), Value(0.0), X__18324, Value((num(y_18259) - (1.5 * m3_18253))), Value((5.0 * m3_18253))}; invoke(t34647, NM(236), SITE(22334), t34648, uint32_t(6)); }); });
(void)({ const Value t34649 = g_18325; ({ const Value t34650[] = {Value(0.0), ({ const Value t34651[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1312, undefined, t34651, uint32_t(2)); })}; invoke(t34649, NM(226), SITE(22335), t34650, uint32_t(2)); }); });
(void)({ const Value t34652 = g_18325; ({ const Value t34653[] = {Value(1.0), ({ const Value t34654[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1312, undefined, t34654, uint32_t(2)); })}; invoke(t34652, NM(226), SITE(22336), t34653, uint32_t(2)); }); });
(void)({ const Value t34655 = g_18325; set(c2_17093->v, NM(49), t34655, SITE(22337)); t34655; });
(void)({ const Value t34656 = c2_17093->v; ({ const Value t34657[] = {Value((num(x_18258) - (5.0 * m3_18253))), Value((num(y_18259) - (7.0 * m3_18253))), Value((11.0 * m3_18253)), Value((8.0 * m3_18253))}; invoke(t34656, NM(235), SITE(22338), t34657, uint32_t(4)); }); });
}
}
Value n3_18322 = (truthy(arid_18320) ? TX(1665) : TX(77)); Value b_18323 = ({ Value t34659 = element(G.SHAPES2_1415, n3_18322); element(t34659, double(i32((num(({ const Value t34658[] = {Value(3.0)}; call(r_18251, undefined, t34658, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t34660 = c2_17093->v; invoke(t34660, NM(132), SITE(22339), nullptr, uint32_t(0)); });
(void)({ const Value t34661[] = {c2_17093->v, b_18323, Value((num(x_18258) - (2.6 * m3_18253))), add(y_18259, Value(1.5)), Value((2.3 * m3_18253)), Value(1.1)}; call(G.poly_1424, undefined, t34661, uint32_t(6)); });
(void)({ const Value t34662[] = {c2_17093->v, b_18323, Value((num(x_18258) - (0.9 * m3_18253))), add(y_18259, Value(1.5)), Value((1.2 * m3_18253)), Value(1.2)}; call(G.poly_1424, undefined, t34662, uint32_t(6)); });
(void)({ Value t34667 = c2_17093->v; ({ const Value t34666 = ({ const Value t34663[] = {f2110(({ const Value t34664 = L2_17146->v; ({ const Value t34665[] = {element(LEAFS2_17171->v, n3_18322)}; invoke(t34664, NM(229), SITE(22340), t34665, uint32_t(1)); }); }), Value(0.5), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t34663, uint32_t(1)); }); set(t34667, NM(49), t34666, SITE(22341)); t34666; }); });
(void)({ const Value t34668 = c2_17093->v; invoke(t34668, NM(134), SITE(22342), nullptr, uint32_t(0)); });
(void)({ Value t34671 = c2_17093->v; ({ const Value t34670 = ({ const Value t34669[] = {line8_17182->v, Value(0.4)}; call(G.css_1312, undefined, t34669, uint32_t(2)); }); set(t34671, NM(131), t34670, SITE(22343)); t34670; }); });
(void)({ const double t34672 = 0.8; set(c2_17093->v, NM(135), Value(t34672), SITE(22344)); t34672; });
(void)({ const Value t34673 = c2_17093->v; invoke(t34673, NM(136), SITE(22345), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18252, TX(1666))) {
{
double out__18326 = (1.0 - num(({ const Value t34674[] = {get(L2_17146->v, NM(321), SITE(22346)), ({ const Value t34675[] = {Value(12.0)}; call(r_18251, undefined, t34675, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34674, uint32_t(5)); })));
(void)({ const double t34676 = out__18326; set(c2_17093->v, NM(151), Value(t34676), SITE(22347)); t34676; });
if ((out__18326 > 0.0)) {
(void)({ Value t34683 = ({ Obj* t34677 = object(4); copyInto(t34677, f1991(get(q2_18249, NM(78), SITE(22348)), world_17095)); t34677->put(NM(10), ({ Value t34679 = listed({TX(60), TX(915), TX(602), ({ 0.0; undefined; })}); element(t34679, double(i32((num(({ const Value t34678[] = {Value(2.0)}; call(r_18251, undefined, t34678, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t34677->put(NM(115), Value((less(({ const Value t34680[] = {Value(5.0)}; call(r_18251, undefined, t34680, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t34677->put(NM(116), TX(905)); Value{t34677}; }); Value t34684 = (less(({ const Value t34681[] = {Value(3.0)}; call(r_18251, undefined, t34681, uint32_t(1)); }), Value(0.35), 0) ? TX(495) : null); f1995(q2_18249, Value(60.0), Value(1.3), t34683, t34684, (less(({ const Value t34682[] = {Value(4.0)}; call(r_18251, undefined, t34682, uint32_t(1)); }), Value(0.5), 0) ? f1991(add(get(q2_18249, NM(78), SITE(22349)), Value(3.0)), world_17095) : null), time_17108, folk3_17287, animal_17289, note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
}
} else {
{
(void)f1987(x_18258, y_18259, Value((equal(name_18252, TX(1668)) ? 2.0 : (equal(name_18252, TX(1667)) ? 2.3 : 0.8))), L2_17146, SOFT7_17149, c2_17093, m3_18253);
(void)f1988(name_18252, x_18258, y_18259, ({ const Value t34685 = element(made(SHAPE(381), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18252); truthy(t34685) ? t34685 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117);
double out__18327 = (1.0 - num(({ const Value t34686[] = {get(L2_17146->v, NM(321), SITE(22350)), ({ const Value t34687[] = {Value(12.0)}; call(r_18251, undefined, t34687, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34686, uint32_t(5)); })));
if (((equal(name_18252, TX(1669)) && less(({ const Value t34688[] = {Value(1.0)}; call(r_18251, undefined, t34688, uint32_t(1)); }), Value(0.55), 0)) && (out__18327 > 0.0))) {
(void)({ const double t34689 = out__18327; set(c2_17093->v, NM(151), Value(t34689), SITE(22351)); t34689; });
(void)({ double t34691 = (num(X_18254) - 0.3); f1993(Value(t34691), z_18250, ({ Obj* t34690 = object(2); copyInto(t34690, f1991(get(q2_18249, NM(78), SITE(22352)), world_17095)); t34690->put(NM(84), TX(847)); Value{t34690}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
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
}
(void)({ const Value t34692 = c2_17093->v; invoke(t34692, NM(61), SITE(22353), nullptr, uint32_t(0)); });
return undefined;
}
// blinkOn 52246
bool f2003(Value p_18419, Box* time_17108) { 
return ({ double t34936 = Jmod(num(time_17108->v), num(p_18419)); (t34936 < (num(p_18419) / 2.0)); });
}
Value w2003(const Call& c) { (void)c; Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2003(c[0], time_17108)); }
// banks 52553
Value f2011(Box* FARS2_17216, Box* f3_17114, Box* dz_17106, Value world_17095, Box* white2_17140, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* X02_17221, Box* X12_17222, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_18481 = add(FARS2_17216->v, Value(0.75)); double m3_18483 = (num(f3_17114->v) / num(add(z_18481, dz_17106->v)));
double step3_18486 = 1.5; Value up6_18487 = ({ const Value t35123[] = {get(L2_17146->v, NM(62), SITE(22616)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35124 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(22617))))); (t35124 + (0.64 * num(get(L2_17146->v, NM(223), SITE(22618))))); }))}; call(G.mixc_1313, undefined, t35123, uint32_t(3)); }); Value low9_18488 = ({ const Value t35125[] = {up6_18487, ({ const Value t35126[] = {get(L2_17146->v, NM(62), SITE(22619)), get(L2_17146->v, NM(38), SITE(22620)), Value(0.5)}; call(G.mixc_1313, undefined, t35126, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1313, undefined, t35125, uint32_t(3)); });
Box* l_18489 = box(Value(array()));

{ double X_18511 = (std::floor((num(X02_17221->v) / step3_18486)) * step3_18486);
for (; ({ double t35128 = X_18511; less(Value(t35128), add(X12_17222->v, Value(step3_18486)), 2); }); (void)(X_18511 = (X_18511 + step3_18486))) {
{
if (f2014(X_18511, near11_17229, blocked_17235, bridges_17230, stop2_17233, tunnels_17231, stations_17232)) {
(void)({ const Value t35129 = l_18489->v; ({ const Value t35130[] = {listed({Value(X_18511), Value(Jmax(0.06, f2013(X_18511, world_17095, white2_17140)))})}; invoke(t35129, NM(5), SITE(22621), t35130, uint32_t(1)); }); });
} else {
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
} }
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
return undefined;
}
// fan3 49876
Value f2098(Value x_19075, Value y_19076, Value ux_19077, Value uy_19078, Value most_19079, Box* facing_17133, Box* sunX_17131, Box* yh_17122) { Globals& G = *now_; 
return ((less(facing_17133->v, Value(0.0), 1) && less(uy_19078, Value(0.0), 1)) ? ({ const Value t36686[] = {ux_19077, ({ const Value t36687[] = {Value(({ double t36688 = (num(uy_19078) * (num(x_19075) - num(sunX_17131->v))); (t36688 / Jmax(6.0, (num(y_19076) - num(yh_17122->v)))); })), Value((-num(most_19079))), most_19079}; call(G.clamp_25, undefined, t36687, uint32_t(3)); }), facing_17133->v}; call(G.mix_26, undefined, t36686, uint32_t(3)); }) : ux_19077);
}
// frost 49884
Value f2110(Value q2_19095, Value a2_19096, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; if (missing(a2_19096)) a2_19096 = Value(1.0); 
return (truthy(snowy7_17175->v) ? ({ const Value t36711[] = {q2_19095, snowy7_17175->v, Value(((num(white2_17140->v) * 0.86) * num(a2_19096)))}; call(G.mixc_1313, undefined, t36711, uint32_t(3)); }) : q2_19095);
}
Value w2110(const Call& c) { (void)c; Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2110(c[0], c[1], snowy7_17175, white2_17140)); }
// function 50384
Value w2143(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19236 = c[0]; 
return Value((less(Value((num(get(i_19236, NM(81), SITE(23659))) - 420.0)), X12_17222->v, 0) && less(add(get(i_19236, NM(81), SITE(23660)), Value(420.0)), X02_17221->v, 1)));
}
// flood2 53551
Value f2195(Value X_19476, Value z_19477, Value dir_19478, double E2_19479, Value reach5_19480, Value hi_19481, double gap3_19482, Box* dz_17106, Box* f3_17114, Box* PX_17125, Box* PY_17126, Value world_17095, Box* right_17124, Value box10_17094, Value pools4_17341, Box* c2_17093, Box* yh_17122, Box* white2_17140, Box* L2_17146, Box* carX_17120, Box* RG_17107, Box* here3_17117, Value edge5_17298, Value A3_17226, Value back4_17299, Value N__17227, Box* bot_17123, Box* s2_17116, Box* H0_17119, Box* ra_17141, Box* rt_17143, Box* rb_17142, double M6_17223, Box* X02_17221, double dX_17220, Value P14_17224) { Globals& G = *now_; if (missing(hi_19481)) hi_19481 = Value(0.0); if (missing(gap3_19482)) gap3_19482 = 0.55; 
Value Z5_19483 = add(z_19477, dz_17106->v); double m3_19484 = (num(f3_17114->v) / num(Z5_19483)); Value x_19485 = f2094(X_19476, z_19477, carX_17120, s2_17116, f3_17114, dz_17106); double y_19486 = f2095(({ const Value t37098 = world_17095; ({ const Value t37099[] = {X_19476}; invoke(t37098, NM(338), SITE(23758), t37099, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106);
if (((E2_19479 < 0.02) || (less(dir_19478, Value(0.0), 1) ? (less(x_19485, right_17124->v, 1) || less(x_19485, Value(({ Value t37100 = get(box10_17094, NM(0), SITE(23759)); (num(t37100) - ((num(reach5_19480) * m3_19484) * 1.2)); })), 0)) : (less(x_19485, get(box10_17094, NM(0), SITE(23760)), 0) || less(x_19485, add(right_17124->v, Value(((num(reach5_19480) * m3_19484) * 1.2))), 1))))) {
return undefined;
}
Value mid6_19487 = add(X_19476, Value(((num(dir_19478) * num(reach5_19480)) * 0.3))); Value had_19488 = ({ const Value t37101 = pools4_17341; ({ const Value t37102[] = {Value(function(w2196, "", 2, {mid6_19487, reach5_19480}, 2)), Value(0.0)}; invoke(t37101, NM(473), SITE(23761), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = pools4_17341; ({ const Value t37104[] = {listed({mid6_19487, reach5_19480, Value(E2_19479)})}; invoke(t37103, NM(5), SITE(23762), t37104, uint32_t(1)); }); });
Value dodge_19489 = call(G.dodges_1439, undefined, nullptr, uint32_t(0)); double top2_19490 = 5.0; double steps3_19491 = (truthy(({ const Value t37105 = dodge_19489; !truthy(t37105) ? t37105 : Value(!equal(get(c2_17093->v, NM(278), SITE(23763)), Value(true))); })) ? 0.0 : 3.0); Value near__19492 = f2138(X_19476, world_17095); Value T5_19493 = ({ const Value t37106[] = {made(SHAPE(393), {Z5_19483, Value(Jmax(0.8, ((y_19486 - num(yh_17122->v)) / m3_19484))), f3_17114->v, dir_19478, hi_19481, reach5_19480, Value(gap3_19482), listed({Value((num((less(near__19492, Value(90.0), 0) ? near__19492 : Value((num(z_19477) - 2.0)))) - num(z_19477))), Value((num(f2137(X_19476, world_17095)) - num(z_19477)))}), Value(((less(f2099(TX(1589), RG_17107, ra_17141, rt_17143, rb_17142), Value(0.4), 1) || less(white2_17140->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_19491), get(L2_17146->v, NM(581), SITE(23764)), Value(top2_19490)})}; call(G.patch_5287, undefined, t37106, uint32_t(1)); });
if (!truthy(T5_19493)) {
return undefined;
}
Value k2_19494 = ({ const Value t37107[] = {Value(((E2_19479 / num(add(Value(1.0), had_19488))) / top2_19490))}; call(G.clamp_25, undefined, t37107, uint32_t(1)); }); double up6_19495 = (({ double t37112 = f2095(({ const Value t37108 = world_17095; ({ const Value t37109[] = {add(X_19476, Value((num(dir_19478) * 25.0)))}; invoke(t37108, NM(338), SITE(23765), t37109, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106); (t37112 - f2095(({ const Value t37110 = world_17095; ({ const Value t37111[] = {X_19476}; invoke(t37110, NM(338), SITE(23766), t37111, uint32_t(1)); }); }), z_19477, yh_17122, H0_17119, f3_17114, dz_17106)); }) / (25.0 * m3_19484)); double lean5_19496 = ({ double t37113 = (num(x_19485) - num(carX_17120->v)); (t37113 / Jmax(1.0, (y_19486 - num(yh_17122->v)))); });

(void)({ const Value t37114 = c2_17093->v; invoke(t37114, NM(54), SITE(23767), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17107->v, get(here3_17117->v, NM(348), SITE(23768))), NM(98), SITE(23769)))) {
{
(void)({ const Value t37115 = c2_17093->v; invoke(t37115, NM(132), SITE(23770), nullptr, uint32_t(0)); });
(void)f2171(A3_17226, undefined, M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(N__17227, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t37116 = c2_17093->v; invoke(t37116, NM(254), SITE(23771), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17093->v, NM(278), SITE(23772)), Value(true))) {
{
(void)({ const Value t37117 = TX(1720); set(c2_17093->v, NM(273), t37117, SITE(23773)); t37117; });
(void)({ Value t37119 = c2_17093->v; ({ const double t37118 = ((Jpow((1.0 + (num(k2_19494) * top2_19490)), (1.0 / steps3_19491)) - 1.0) / (Jpow((1.0 + top2_19490), (1.0 / steps3_19491)) - 1.0)); set(t37119, NM(151), Value(t37118), SITE(23774)); t37118; }); });
(void)f2197(c2_17093->v, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
{ double i_19514 = 0.0;
for (; (i_19514 < steps3_19491); (i_19514 = (i_19514 + 1.0))) {
(void)({ const Value t37121 = c2_17093->v; ({ const Value t37122[] = {get(T5_19493, NM(596), SITE(23775)), get(T5_19493, NM(297), SITE(23776)), get(T5_19493, NM(598), SITE(23777)), Value(({ Value t37123 = get(T5_19493, NM(597), SITE(23778)); (num(t37123) - num(get(T5_19493, NM(297), SITE(23779)))); })), Value(({ Value t37124 = get(T5_19493, NM(599), SITE(23780)); (num(t37124) - num(get(T5_19493, NM(598), SITE(23781)))); }))}; invoke(t37121, NM(152), SITE(23782), t37122, uint32_t(5)); }); });
} }
(void)({ const Value t37125 = c2_17093->v; invoke(t37125, NM(61), SITE(23783), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_19489)) {
{
(void)({ const Value t37126 = TX(1721); set(c2_17093->v, NM(273), t37126, SITE(23784)); t37126; });
(void)({ const Value t37127 = k2_19494; set(c2_17093->v, NM(151), t37127, SITE(23785)); t37127; });
(void)f2197(c2_17093->v, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
(void)({ const Value t37128 = c2_17093->v; ({ const Value t37129[] = {get(T5_19493, NM(596), SITE(23786)), get(T5_19493, NM(297), SITE(23787)), get(T5_19493, NM(598), SITE(23788)), Value(({ Value t37130 = get(T5_19493, NM(597), SITE(23789)); (num(t37130) - num(get(T5_19493, NM(297), SITE(23790)))); })), Value(({ Value t37131 = get(T5_19493, NM(599), SITE(23791)); (num(t37131) - num(get(T5_19493, NM(598), SITE(23792)))); }))}; invoke(t37128, NM(152), SITE(23793), t37129, uint32_t(5)); }); });
(void)({ const Value t37132 = c2_17093->v; invoke(t37132, NM(61), SITE(23794), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17093->v, NM(1461), SITE(23795))) || !truthy(get(c2_17093->v, NM(1291), SITE(23796))))) {
{
(void)({ const Value t37133 = c2_17093->v; invoke(t37133, NM(61), SITE(23797), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__19498 = ({ const Value t37134 = c2_17093->v; invoke(t37134, NM(1291), SITE(23798), nullptr, uint32_t(0)); }); Value xs_19499 = ({ const Value t37135 = listed({get(T5_19493, NM(297), SITE(23799)), get(T5_19493, NM(597), SITE(23800))}); ({ const Value t37136[] = {Value(function(w2198, "", 1, {T5_19493, x_19485, dir_19478, Value(lean5_19496)}, 2))}; invoke(t37135, NM(447), SITE(23801), t37136, uint32_t(1)); }); }); Value ys_19500 = ({ const Value t37137 = listed({get(T5_19493, NM(297), SITE(23802)), get(T5_19493, NM(597), SITE(23803))}); ({ const Value t37138[] = {Value(function(w2200, "", 1, {T5_19493, Value(y_19486), Value(up6_19495)}, 2))}; invoke(t37137, NM(447), SITE(23804), t37138, uint32_t(1)); }); }); double x02_19501 = std::floor(num(({ double t37143 = ({ Value t37142 = get(M__19498, NM(100), SITE(23805)); (num(t37142) * ({ Value t37141 = get(box10_17094, NM(0), SITE(23806)); Jmax(num(t37141), num(({ const Value t37139 = global(NM(39), SITE(23807)); ({ Arr* t37140 = array(1); spread(t37140, xs_19499); const Value t37140r = invoke(t37139, NM(251), SITE(23808), t37140->a, uint32_t(t37140->n)); keep(t37140); t37140r; }); }))); })); }); add(Value(t37143), get(M__19498, NM(586), SITE(23809))); }))); double x2_19502 = std::ceil(num(({ double t37147 = ({ Value t37146 = get(M__19498, NM(100), SITE(23810)); (num(t37146) * Jmin(num(right_17124->v), num(({ const Value t37144 = global(NM(39), SITE(23811)); ({ Arr* t37145 = array(1); spread(t37145, xs_19499); const Value t37145r = invoke(t37144, NM(252), SITE(23812), t37145->a, uint32_t(t37145->n)); keep(t37145); t37145r; }); })))); }); add(Value(t37147), get(M__19498, NM(586), SITE(23813))); }))); double y02_19503 = std::floor(num(({ double t37152 = ({ Value t37151 = get(M__19498, NM(755), SITE(23814)); (num(t37151) * ({ Value t37150 = get(box10_17094, NM(33), SITE(23815)); Jmax(num(t37150), num(({ const Value t37148 = global(NM(39), SITE(23816)); ({ Arr* t37149 = array(1); spread(t37149, ys_19500); const Value t37149r = invoke(t37148, NM(251), SITE(23817), t37149->a, uint32_t(t37149->n)); keep(t37149); t37149r; }); }))); })); }); add(Value(t37152), get(M__19498, NM(154), SITE(23818))); }))); double y2_19504 = std::ceil(num(({ double t37156 = ({ Value t37155 = get(M__19498, NM(755), SITE(23819)); (num(t37155) * Jmin(num(bot_17123->v), num(({ const Value t37153 = global(NM(39), SITE(23820)); ({ Arr* t37154 = array(1); spread(t37154, ys_19500); const Value t37154r = invoke(t37153, NM(252), SITE(23821), t37154->a, uint32_t(t37154->n)); keep(t37154); t37154r; }); })))); }); add(Value(t37156), get(M__19498, NM(154), SITE(23822))); }))); double w0_19505 = (x2_19502 - x02_19501); double h0_19506 = (y2_19504 - y02_19503);
if (((w0_19505 < 2.0) || (h0_19506 < 2.0))) {
{
(void)({ const Value t37157 = c2_17093->v; invoke(t37157, NM(61), SITE(23823), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37158 = G.pool__1437; if (t37158.none()) { t37158 = ({ const Value t37159 = global(NM(30), SITE(23824)); ({ const Value t37160[] = {TX(303)}; invoke(t37159, NM(591), SITE(23825), t37160, uint32_t(1)); }); }); G.pool__1437 = t37158; } t37158; });
if ((less(get(G.pool__1437, NM(51), SITE(23826)), Value(w0_19505), 0) || less(get(G.pool__1437, NM(338), SITE(23827)), Value(h0_19506), 0))) {
{
(void)({ Value t37162 = G.pool__1437; ({ const double t37161 = Jmax(num(get(G.pool__1437, NM(51), SITE(23828))), w0_19505); set(t37162, NM(51), Value(t37161), SITE(23829)); t37161; }); });
(void)({ Value t37164 = G.pool__1437; ({ const double t37163 = Jmax(num(get(G.pool__1437, NM(338), SITE(23830))), h0_19506); set(t37164, NM(338), Value(t37163), SITE(23831)); t37163; }); });
}
}
Value p_19507 = ({ const Value t37165 = G.pool__1437; ({ const Value t37166[] = {TX(304)}; invoke(t37165, NM(592), SITE(23832), t37166, uint32_t(1)); }); });
(void)({ const Value t37167 = c2_17093->v; ({ const Value t37168[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37167, NM(1008), SITE(23833), t37168, uint32_t(6)); }); });
(void)({ const Value t37169 = TX(283); set(c2_17093->v, NM(273), t37169, SITE(23834)); t37169; });
double part__19508 = ((Jpow((1.0 + (num(k2_19494) * top2_19490)), (1.0 / steps3_19491)) - 1.0) / (Jpow((1.0 + top2_19490), (1.0 / steps3_19491)) - 1.0));
{ double i_19519 = 0.0;
for (; (i_19519 < steps3_19491); (i_19519 = (i_19519 + 1.0))) {
{
(void)({ const Value t37171 = p_19507; ({ const Value t37172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t37171, NM(1008), SITE(23835), t37172, uint32_t(6)); }); });
(void)({ const Value t37173 = TX(98); set(p_19507, NM(273), t37173, SITE(23836)); t37173; });
(void)({ const Value t37174 = p_19507; ({ const Value t37175[] = {get(c2_17093->v, NM(1461), SITE(23837)), Value(x02_19501), Value(y02_19503), Value(w0_19505), Value(h0_19506), Value(0.0), Value(0.0), Value(w0_19505), Value(h0_19506)}; invoke(t37174, NM(152), SITE(23838), t37175, uint32_t(9)); }); });
(void)({ const Value t37176 = TX(1722); set(p_19507, NM(273), t37176, SITE(23839)); t37176; });
(void)({ const Value t37177 = p_19507; ({ const Value t37178[] = {get(M__19498, NM(100), SITE(23840)), get(M__19498, NM(169), SITE(23841)), get(M__19498, NM(99), SITE(23842)), get(M__19498, NM(755), SITE(23843)), Value((num(get(M__19498, NM(586), SITE(23844))) - x02_19501)), Value((num(get(M__19498, NM(154), SITE(23845))) - y02_19503))}; invoke(t37177, NM(1008), SITE(23846), t37178, uint32_t(6)); }); });
(void)f2197(p_19507, dir_19478, up6_19495, lean5_19496, x_19485, y_19486);
(void)({ const Value t37179 = p_19507; ({ const Value t37180[] = {get(T5_19493, NM(596), SITE(23847)), get(T5_19493, NM(297), SITE(23848)), get(T5_19493, NM(598), SITE(23849)), Value(({ Value t37181 = get(T5_19493, NM(597), SITE(23850)); (num(t37181) - num(get(T5_19493, NM(297), SITE(23851)))); })), Value(({ Value t37182 = get(T5_19493, NM(599), SITE(23852)); (num(t37182) - num(get(T5_19493, NM(598), SITE(23853)))); }))}; invoke(t37179, NM(152), SITE(23854), t37180, uint32_t(5)); }); });
(void)({ const Value t37183 = TX(1723); set(p_19507, NM(273), t37183, SITE(23855)); t37183; });
(void)({ const Value t37184 = TX(1341); set(p_19507, NM(49), t37184, SITE(23856)); t37184; });
(void)({ const Value t37185 = p_19507; ({ const Value t37186[] = {add(get(T5_19493, NM(297), SITE(23857)), Value(2.0)), add(get(T5_19493, NM(598), SITE(23858)), Value(2.0)), Value((({ Value t37187 = get(T5_19493, NM(597), SITE(23859)); (num(t37187) - num(get(T5_19493, NM(297), SITE(23860)))); }) - 4.0)), Value((({ Value t37188 = get(T5_19493, NM(599), SITE(23861)); (num(t37188) - num(get(T5_19493, NM(598), SITE(23862)))); }) - 4.0))}; invoke(t37185, NM(235), SITE(23863), t37186, uint32_t(4)); }); });
(void)({ const double t37189 = part__19508; set(c2_17093->v, NM(151), Value(t37189), SITE(23864)); t37189; });
(void)({ const Value t37190 = c2_17093->v; ({ const Value t37191[] = {G.pool__1437, Value(0.0), Value(0.0), Value(w0_19505), Value(h0_19506), Value(x02_19501), Value(y02_19503), Value(w0_19505), Value(h0_19506)}; invoke(t37190, NM(152), SITE(23865), t37191, uint32_t(9)); }); });
}
} }
(void)({ const Value t37192 = c2_17093->v; invoke(t37192, NM(61), SITE(23866), nullptr, uint32_t(0)); });
return undefined;
}
// h4 55324
Value f2243(double n3_19772, Value sd_19738, Box* g_19757) { Globals& G = *now_; 
return ({ const Value t37823[] = {sd_19738, Value((1740.0 + n3_19772)), g_19757->v}; call(G.hash_29, undefined, t37823, uint32_t(3)); });
}
// shop 66071
double f2476(Value K_21363, Value P14_21364, Value r_21365, Value mat5_21366, double id_21367) { Globals& G = *now_; 
Value k_21368 = ({ const Value t41188[] = {Value(1.0)}; call(r_21365, undefined, t41188, uint32_t(1)); }); Value lit6_21369 = get(get(K_21363, NM(190), SITE(26368)), NM(179), SITE(26369)); Value col_21370 = ({ Value t41190 = G.STRONG_1827; element(t41190, double(i32((num(({ const Value t41189[] = {Value(2.0)}; call(r_21365, undefined, t41189, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_21371 = ({ Value t41192 = G.STRONG_1827; element(t41192, double(i32((num(({ const Value t41191[] = {Value(3.0)}; call(r_21365, undefined, t41191, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_21372 = ({ Value t41195 = G.SIGNS_1867; element(t41195, double(i32(({ Value t41194 = ({ const Value t41193[] = {Value(4.0)}; call(r_21365, undefined, t41193, uint32_t(1)); }); (num(t41194) * num(lengthOf(G.SIGNS_1867, SITE(26370)))); })) | i32(0.0))); }); bool all6_21373 = less(get(P14_21364, NM(191), SITE(26371)), Value(4.0), 1); double W6_21375 = (less(k_21368, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t41196[] = {Value(5.0)}; call(r_21365, undefined, t41196, uint32_t(1)); })))));
if (less(k_21368, Value(0.2), 0)) {
{
(void)({ const Value t41197 = P14_21364; ({ const Value t41198[] = {Value(0.0), Value(0.15), Value(W6_21375), Value(2.5), ({ const Value t41199[] = {col_21370}; call(mat5_21366, undefined, t41199, uint32_t(1)); })}; invoke(t41197, NM(204), SITE(26372), t41198, uint32_t(5)); }); });
if (all6_21373) {
(void)({ const Value t41200 = P14_21364; ({ const Value t41201[] = {({ const Value t41202 = global(NM(126), SITE(26373)); ({ const Value t41203[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2481, "", 2, {}, 2))}; invoke(t41202, NM(127), SITE(26374), t41203, uint32_t(2)); }); }), ({ const Value t41204 = K_21363; ({ const Value t41205[] = {G.BLACK8_1826, Value(0.14)}; invoke(t41204, NM(188), SITE(26375), t41205, uint32_t(2)); }); }), Value(0.7)}; invoke(t41200, NM(205), SITE(26376), t41201, uint32_t(3)); }); });
}
(void)f2479(0.6, 2.6, 1.05, 1.1, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)({ const Value t41206 = P14_21364; ({ const Value t41207[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t41208[] = {col2_21371}; call(mat5_21366, undefined, t41208, uint32_t(1)); })}; invoke(t41206, NM(203), SITE(26377), t41207, uint32_t(2)); }); });
(void)f2480(4.2, P14_21364, mat5_21366, col_21370);
(void)({ const Value t41209 = P14_21364; ({ const Value t41210[] = {Value(0.0), Value(2.65), Value(W6_21375), Value(0.75), ({ const Value t41211[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_21366, undefined, t41211, uint32_t(1)); })}; invoke(t41209, NM(204), SITE(26378), t41210, uint32_t(5)); }); });
(void)({ const Value t41212 = P14_21364; ({ const Value t41213[] = {word3_21372, Value((W6_21375 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W6_21375 * 0.9) / num(lengthOf(word3_21372, SITE(26379)))) * 1.7))), ({ const Value t41214 = K_21363; ({ const Value t41215[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41214, NM(188), SITE(26380), t41215, uint32_t(2)); }); })}; invoke(t41212, NM(60), SITE(26381), t41213, uint32_t(5)); }); });
}
} else {
if (less(k_21368, Value(0.62), 0)) {
{
double H5_21390 = 3.1; double top2_21391 = (4.5 + (0.5 * num(({ const Value t41216[] = {Value(6.0)}; call(r_21365, undefined, t41216, uint32_t(1)); })))); Value step3_21392 = ({ const Value t41217[] = {Value(7.0)}; call(r_21365, undefined, t41217, uint32_t(1)); });
(void)({ const Value t41218 = P14_21364; ({ const Value t41219[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(H5_21390), ({ const Value t41220[] = {col_21370}; call(mat5_21366, undefined, t41220, uint32_t(1)); })}; invoke(t41218, NM(204), SITE(26382), t41219, uint32_t(5)); }); });
(void)({ const Value t41221 = P14_21364; ({ const Value t41222[] = {(less(step3_21392, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.5))}), listed({Value((W6_21375 * 0.25)), Value((top2_21391 - 0.5))}), listed({Value((W6_21375 * 0.25)), Value(top2_21391)}), listed({Value((W6_21375 * 0.75)), Value(top2_21391)}), listed({Value((W6_21375 * 0.75)), Value((top2_21391 - 0.5))}), listed({Value(W6_21375), Value((top2_21391 - 0.5))}), listed({Value(W6_21375), Value(H5_21390)})}) : (less(step3_21392, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.3))}), listed({Value(W6_21375), Value((top2_21391 - 0.3))}), listed({Value(W6_21375), Value(H5_21390)})}) : listed({listed({Value(0.0), Value(H5_21390)}), listed({Value(0.0), Value((top2_21391 - 0.6))}), listed({Value((W6_21375 / 2.0)), Value((top2_21391 + 0.3))}), listed({Value(W6_21375), Value((top2_21391 - 0.6))}), listed({Value(W6_21375), Value(H5_21390)})}))), ({ const Value t41223[] = {col_21370}; call(mat5_21366, undefined, t41223, uint32_t(1)); })}; invoke(t41221, NM(203), SITE(26383), t41222, uint32_t(2)); }); });
(void)({ const Value t41224 = P14_21364; ({ const Value t41225[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(0.6), ({ const Value t41226[] = {col2_21371}; call(mat5_21366, undefined, t41226, uint32_t(1)); }), Value(false)}; invoke(t41224, NM(204), SITE(26384), t41225, uint32_t(6)); }); });
(void)f2479(0.7, (W6_21375 * 0.42), MISSING, MISSING, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)f2480((W6_21375 * 0.62), P14_21364, mat5_21366, col_21370);
(void)({ const Value t41227 = P14_21364; ({ const Value t41228[] = {Value((W6_21375 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t41229[] = {K_21363, ({ const Value t41230[] = {Value(11.0)}; call(r_21365, undefined, t41230, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41229, uint32_t(2)); })}; invoke(t41227, NM(204), SITE(26385), t41228, uint32_t(5)); }); });
(void)f2478((H5_21390 + 0.35), 0.8, col_21370, P14_21364, word3_21372, W6_21375, K_21363, lit6_21369);
if (less(({ const Value t41231[] = {Value(8.0)}; call(r_21365, undefined, t41231, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t41232 = P14_21364; ({ const Value t41233[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W6_21375), Value(3.0)}), listed({Value((W6_21375 + 0.3)), Value(2.55)})}), ({ const Value t41234[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_21366, undefined, t41234, uint32_t(1)); })}; invoke(t41232, NM(203), SITE(26386), t41233, uint32_t(2)); }); });
(void)({ const Value t41235 = P14_21364; ({ const Value t41236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W6_21375 * 0.5)), Value(0.0)}), listed({Value((W6_21375 * 0.5)), Value(2.6)})}), listed({listed({Value(W6_21375), Value(0.0)}), listed({Value(W6_21375), Value(2.6)})})}), ({ const Value t41237[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_21366, undefined, t41237, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_21364, NM(191), SITE(26387))))))}; invoke(t41235, NM(205), SITE(26388), t41236, uint32_t(3)); }); });
}
}
if (less(lit6_21369, Value(0.25), 1)) {
(void)({ const Value t41238[] = {K_21363, ({ const Value t41239 = P14_21364; ({ const Value t41240[] = {Value((W6_21375 * 0.35))}; invoke(t41239, NM(76), SITE(26389), t41240, uint32_t(1)); }); }), ({ const Value t41241 = P14_21364; ({ const Value t41242[] = {Value(2.3)}; invoke(t41241, NM(198), SITE(26390), t41242, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21364, NM(191), SITE(26391))))), G.WARM9_1825, Value((0.3 * num(lit6_21369)))}; call(G.glow_1570, undefined, t41238, uint32_t(6)); });
}
}
} else {
if (less(k_21368, Value(0.8), 0)) {
{
(void)({ const Value t41243[] = {K_21363, P14_21364, mat5_21366, Value(((id_21367 * 7.0) + 3.0)), made(SHAPE(416), {Value(W6_21375), Value(2.8), col_21370, ({ const Value t41244[] = {K_21363}; call(G.lampOn2_1854, undefined, t41244, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5503, undefined, t41243, uint32_t(5)); });
if (less(({ const Value t41245[] = {Value(8.0)}; call(r_21365, undefined, t41245, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t41246 = P14_21364; ({ const Value t41247[] = {Value((W6_21375 * 0.2)), Value(3.1), Value((W6_21375 * 0.6)), Value(0.7), ({ const Value t41248[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_21366, undefined, t41248, uint32_t(1)); })}; invoke(t41246, NM(204), SITE(26392), t41247, uint32_t(5)); }); });
(void)({ const Value t41249 = P14_21364; ({ const Value t41250[] = {word3_21372, Value((W6_21375 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W6_21375 * 0.56) / num(lengthOf(word3_21372, SITE(26393)))) * 1.7))), ({ const Value t41251 = K_21363; ({ const Value t41252[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t41251, NM(188), SITE(26394), t41252, uint32_t(2)); }); })}; invoke(t41249, NM(60), SITE(26395), t41250, uint32_t(5)); }); });
}
}
}
} else {
{
double H5_21393 = 6.2; Value wall4_21394 = ({ const Value t41253[] = {col_21370}; call(mat5_21366, undefined, t41253, uint32_t(1)); });
(void)({ const Value t41254 = P14_21364; ({ const Value t41255[] = {Value(0.0), Value(0.0), Value(W6_21375), Value(H5_21393), wall4_21394}; invoke(t41254, NM(204), SITE(26396), t41255, uint32_t(5)); }); });
(void)({ const Value t41256 = P14_21364; ({ const Value t41257[] = {Value((-0.3)), Value(3.0), Value((W6_21375 + 0.6)), Value(0.3), ({ const Value t41258[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21366, undefined, t41258, uint32_t(1)); })}; invoke(t41256, NM(204), SITE(26397), t41257, uint32_t(5)); }); });
(void)({ const Value t41259 = P14_21364; ({ const Value t41260[] = {Value((-0.2)), Value(H5_21393), Value((W6_21375 + 0.4)), Value(0.4), ({ const Value t41261[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_21366, undefined, t41261, uint32_t(1)); })}; invoke(t41259, NM(204), SITE(26398), t41260, uint32_t(5)); }); });
{ double e_21395 = 0.0;
for (; (e_21395 < 3.0); (e_21395 = (e_21395 + 1.0))) {
(void)({ const Value t41263 = P14_21364; ({ const Value t41264[] = {Value((W6_21375 * (0.12 + (0.29 * e_21395)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t41265[] = {K_21363, ({ const Value t41266[] = {Value((12.0 + e_21395))}; call(r_21365, undefined, t41266, uint32_t(1)); })}; call(G.pane2_1568, undefined, t41265, uint32_t(2)); })}; invoke(t41263, NM(204), SITE(26399), t41264, uint32_t(5)); }); });
} }
if (all6_21373) {
{
(void)({ const Value t41267 = P14_21364; ({ const Value t41268[] = {({ Arr* t41269 = array(2); t41269->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W6_21375 + 0.2)), Value(4.2)})})); spread(t41269, ({ const Value t41270 = global(NM(126), SITE(26400)); ({ const Value t41271[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w2482, "", 2, {Value(W6_21375)}, 2))}; invoke(t41270, NM(127), SITE(26401), t41271, uint32_t(2)); }); })); Value{t41269}; }), ({ const Value t41272[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_21366, undefined, t41272, uint32_t(1)); }), Value(1.0)}; invoke(t41267, NM(205), SITE(26402), t41268, uint32_t(3)); }); });
(void)({ const Value t41273 = P14_21364; ({ const Value t41274[] = {listed({listed({listed({Value((W6_21375 * 0.2)), Value((H5_21393 + 0.4))}), listed({Value((W6_21375 * 0.2)), Value((H5_21393 + 1.6))})}), listed({listed({Value((W6_21375 * 0.7)), Value((H5_21393 + 0.4))}), listed({Value((W6_21375 * 0.7)), Value((H5_21393 + 1.3))})})}), get(K_21363, NM(196), SITE(26403)), Value(0.8)}; invoke(t41273, NM(205), SITE(26404), t41274, uint32_t(3)); }); });
}
}
(void)f2479(0.6, (W6_21375 * 0.5), MISSING, MISSING, P14_21364, K_21363, r_21365, lit6_21369, all6_21373);
(void)f2480((W6_21375 * 0.7), P14_21364, mat5_21366, col_21370);
(void)f2478(2.5, 0.5, col_21370, P14_21364, word3_21372, W6_21375, K_21363, lit6_21369);
(void)f2452(K_21363, ({ Obj* t41275 = object(5); copyInto(t41275, P14_21364); t41275->put(NM(76), Value(function(w2483, "X", 1, {P14_21364}, 2))); t41275->put(NM(198), Value(function(w2484, "Y", 1, {P14_21364, Value(H5_21393)}, 2))); t41275->put(NM(204), get(P14_21364, NM(204), SITE(26405))); t41275->put(NM(203), get(P14_21364, NM(203), SITE(26406))); Value{t41275}; }), mat5_21366, (W6_21375 * 0.8), 0.0);
}
}
}
}
return W6_21375;
}
// mat5 66144
Value f2491(Value q2_21438, Value K_21427, Value z_21434) { 
return ({ const Value t41377 = K_21427; ({ const Value t41378[] = {({ const Value t41379 = K_21427; ({ const Value t41380[] = {({ const Value t41381 = K_21427; ({ const Value t41382[] = {z_21434, ({ const Value t41383 = get(K_21427, NM(190), SITE(26481)); ({ const Value t41384[] = {q2_21438}; invoke(t41383, NM(229), SITE(26482), t41384, uint32_t(1)); }); })}; invoke(t41381, NM(248), SITE(26483), t41382, uint32_t(2)); }); }), get(get(K_21427, NM(190), SITE(26484)), NM(62), SITE(26485)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21427, NM(190), SITE(26486)), NM(223), SITE(26487)))))))}; invoke(t41379, NM(189), SITE(26488), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(188), SITE(26489), t41378, uint32_t(1)); }); });
}
Value w2491(const Call& c) { (void)c; const Value K_21427 = c.fn->held_()[0]; const Value z_21434 = c.fn->held_()[1]; return Value(f2491(c[0], K_21427, z_21434)); }
// T4 66247
Value f2499(double i_21526, Value T__21522) { 
return element(T__21522, i_21526);
}
// tower3 67632
Value f2560(Value K_21997, Value x_21998, Value y_21999, double w_22000, Value h4_22001, Value o_22002) { Globals& G = *now_; 
const Value t42413 = K_21997; needObject(t42413); Value c2_22003 = get(t42413, NM(99), SITE(27162)); Value L2_22004 = get(t42413, NM(190), SITE(27163)); Value css11_22005 = get(t42413, NM(188), SITE(27164)); Value mixc12_22006 = get(t42413, NM(189), SITE(27165)); double air_22008 = ({ double t42417 = (num(({ const Value t42414 = K_21997; ({ const Value t42415[] = {get(o_22002, NM(74), SITE(27166))}; invoke(t42414, NM(256), SITE(27167), t42415, uint32_t(1)); }); })) * 0.82); (t42417 + (0.1 * num(({ const Value t42416[] = {get(o_22002, NM(74), SITE(27168)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t42416, uint32_t(3)); })))); }); double n3_22010 = (less(h4_22001, Value(26.0), 1) ? 26.0 : 16.0); Value l_22011 = Value(array()); Value sh2_22012 = ({ const Value t42418[] = {Value(2.2), Value(5.0), f2561(1.0, MISSING, o_22002)}; call(G.mix_26, undefined, t42418, uint32_t(3)); }); double lean5_22013 = ((num(f2561(2.0, MISSING, o_22002)) - 0.5) * 0.3); double step3_22014 = (less(f2561(3.0, MISSING, o_22002), Value(0.5), 0) ? (0.3 + (0.3 * num(f2561(4.0, MISSING, o_22002)))) : 0.0);
{ double i_22023 = 0.0;
for (; (i_22023 <= n3_22010); (i_22023 = (i_22023 + 1.0))) {
{
double a2_22024 = ((-1.0) + ((2.0 * i_22023) / n3_22010));
double v_22025 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22024), num(sh2_22012)))), 0.62);
if (truthy(({ const double t42420 = step3_22014; !truthy(t42420) ? Value(t42420) : Value(((a2_22024 * (less(f2561(5.0, MISSING, o_22002), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22025 = (v_22025 * (1.0 - step3_22014)));
}
(void)({ const Value t42421 = l_22011; ({ const Value t42422[] = {listed({add(x_21998, Value((((a2_22024 + ((lean5_22013 * v_22025) * 0.5)) * w_22000) / 2.0))), Value(({ double t42424 = (num(y_21999) - ({ double t42423 = (num(h4_22001) * v_22025); (t42423 * (1.0 + (0.07 * (num(f2561(10.0, i_22023, o_22002)) - 0.5)))); })); (t42424 - (truthy(double(i32(i_22023) & i32(1.0))) ? Jmin(1.8, (num(h4_22001) * 0.03)) : 0.0)); }))})}; invoke(t42421, NM(5), SITE(27169), t42422, uint32_t(1)); }); });
}
} }

(void)f2563(c2_22003, l_22011);
Value leaf4_22016 = f2562(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc12_22006, L2_22004, air_22008);
(void)({ const Value t42426 = ({ const Value t42425[] = {leaf4_22016}; call(css11_22005, undefined, t42425, uint32_t(1)); }); set(c2_22003, NM(49), t42426, SITE(27170)); t42426; });
(void)({ const Value t42427 = c2_22003; invoke(t42427, NM(134), SITE(27171), nullptr, uint32_t(0)); });
if (less(h4_22001, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t42428 = c2_22003; invoke(t42428, NM(54), SITE(27172), nullptr, uint32_t(0)); });
(void)f2563(c2_22003, l_22011);
(void)({ const Value t42429 = c2_22003; invoke(t42429, NM(254), SITE(27173), nullptr, uint32_t(0)); });
(void)({ const Value t42430 = c2_22003; invoke(t42430, NM(132), SITE(27174), nullptr, uint32_t(0)); });
Value m3_22017 = ({ const Value t42431[] = {Value(Jround((w_22000 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t42431, uint32_t(3)); });
{ double i_22028 = 0.0;
for (; less(Value(i_22028), m3_22017, 0); (i_22028 = (i_22028 + 1.0))) {
{
double a2_22029 = ((-0.86) + ((1.72 * ({ double t42433 = (i_22028 + 0.5); (t42433 + (0.5 * (num(f2561(20.0, i_22028, o_22002)) - 0.5))); })) / num(m3_22017))); double top2_22030 = ((0.8 - ((0.34 * a2_22029) * a2_22029)) - (0.22 * num(f2561(21.0, i_22028, o_22002)))); double bot_22031 = (0.1 + (0.3 * num(f2561(22.0, i_22028, o_22002)))); double b_22032 = (w_22000 * (0.045 + (0.05 * num(f2561(23.0, i_22028, o_22002))))); Value X_22033 = add(x_21998, Value((((a2_22029 + (lean5_22013 * 0.3)) * w_22000) / 2.0)));
if (less(f2561(24.0, i_22028, o_22002), Value(0.2), 0)) {
continue;
}
(void)({ const Value t42434 = c2_22003; ({ const Value t42435[] = {Value((num(X_22033) - (b_22032 * 0.7))), Value((num(y_21999) - (num(h4_22001) * top2_22030)))}; invoke(t42434, NM(139), SITE(27175), t42435, uint32_t(2)); }); });
(void)({ const Value t42436 = c2_22003; ({ const Value t42437[] = {add(X_22033, Value((b_22032 * 0.4))), Value((num(y_21999) - (num(h4_22001) * (top2_22030 + 0.06))))}; invoke(t42436, NM(138), SITE(27176), t42437, uint32_t(2)); }); });
(void)({ const Value t42438 = c2_22003; ({ const Value t42439[] = {add(X_22033, Value(b_22032)), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42440[] = {Value(top2_22030), Value(bot_22031), Value(0.35)}; call(G.mix_26, undefined, t42440, uint32_t(3)); })))))}; invoke(t42438, NM(138), SITE(27177), t42439, uint32_t(2)); }); });
(void)({ const Value t42441 = c2_22003; ({ const Value t42442[] = {add(X_22033, Value((b_22032 * 0.7))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42443[] = {Value(top2_22030), Value(bot_22031), Value(0.6)}; call(G.mix_26, undefined, t42443, uint32_t(3)); })))))}; invoke(t42441, NM(138), SITE(27178), t42442, uint32_t(2)); }); });
(void)({ const Value t42444 = c2_22003; ({ const Value t42445[] = {add(X_22033, Value((b_22032 * 0.9))), Value((num(y_21999) - (num(h4_22001) * bot_22031)))}; invoke(t42444, NM(138), SITE(27179), t42445, uint32_t(2)); }); });
(void)({ const Value t42446 = c2_22003; ({ const Value t42447[] = {Value((num(X_22033) - (b_22032 * 0.5))), Value((num(y_21999) - (num(h4_22001) * (bot_22031 - 0.03))))}; invoke(t42446, NM(138), SITE(27180), t42447, uint32_t(2)); }); });
(void)({ const Value t42448 = c2_22003; ({ const Value t42449[] = {Value((num(X_22033) - (b_22032 * 1.1))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42450[] = {Value(top2_22030), Value(bot_22031), Value(0.7)}; call(G.mix_26, undefined, t42450, uint32_t(3)); })))))}; invoke(t42448, NM(138), SITE(27181), t42449, uint32_t(2)); }); });
(void)({ const Value t42451 = c2_22003; ({ const Value t42452[] = {Value((num(X_22033) - (b_22032 * 0.5))), Value((num(y_21999) - (num(h4_22001) * num(({ const Value t42453[] = {Value(top2_22030), Value(bot_22031), Value(0.3)}; call(G.mix_26, undefined, t42453, uint32_t(3)); })))))}; invoke(t42451, NM(138), SITE(27182), t42452, uint32_t(2)); }); });
(void)({ const Value t42454 = c2_22003; invoke(t42454, NM(137), SITE(27183), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42456 = ({ const Value t42455[] = {f2562(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc12_22006, L2_22004, air_22008), Value(0.92)}; call(css11_22005, undefined, t42455, uint32_t(2)); }); set(c2_22003, NM(49), t42456, SITE(27184)); t42456; });
(void)({ const Value t42457 = c2_22003; invoke(t42457, NM(134), SITE(27185), nullptr, uint32_t(0)); });
if (less(h4_22001, Value(16.0), 1)) {
{
(void)({ const Value t42459 = ({ const Value t42458[] = {f2562(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc12_22006, L2_22004, air_22008), Value(0.5)}; call(css11_22005, undefined, t42458, uint32_t(2)); }); set(c2_22003, NM(131), t42459, SITE(27186)); t42459; });
(void)({ const double t42460 = 0.7; set(c2_22003, NM(135), Value(t42460), SITE(27187)); t42460; });
(void)({ const Value t42461 = c2_22003; invoke(t42461, NM(136), SITE(27188), nullptr, uint32_t(0)); });
}
}
if (less(h4_22001, Value(16.0), 1)) {
{
(void)({ const Value t42462 = c2_22003; invoke(t42462, NM(132), SITE(27189), nullptr, uint32_t(0)); });
{ double i_22034 = 0.0;
for (; ({ double t42464 = i_22034; (t42464 < (num(m3_22017) * 3.0)); }); (i_22034 = (i_22034 + 1.0))) {
{
Value X_22035 = add(x_21998, Value(((((-0.9) + (1.8 * num(f2561(30.0, i_22034, o_22002)))) * w_22000) / 2.0))); double y02_22036 = (num(y_21999) - (num(h4_22001) * (0.2 + (0.55 * num(f2561(31.0, i_22034, o_22002))))));
(void)({ const Value t42465 = c2_22003; ({ const Value t42466[] = {X_22035, Value(y02_22036)}; invoke(t42465, NM(139), SITE(27190), t42466, uint32_t(2)); }); });
(void)({ const Value t42467 = c2_22003; ({ const Value t42468[] = {add(X_22035, Value(((num(f2561(32.0, i_22034, o_22002)) - 0.5) * 2.0))), Value((y02_22036 + (num(h4_22001) * (0.08 + (0.16 * num(f2561(33.0, i_22034, o_22002)))))))}; invoke(t42467, NM(138), SITE(27191), t42468, uint32_t(2)); }); });
}
} }
(void)({ const Value t42470 = ({ const Value t42469[] = {f2562(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc12_22006, L2_22004, air_22008), Value(0.45)}; call(css11_22005, undefined, t42469, uint32_t(2)); }); set(c2_22003, NM(131), t42470, SITE(27192)); t42470; });
(void)({ const double t42471 = 0.8; set(c2_22003, NM(135), Value(t42471), SITE(27193)); t42471; });
(void)({ const Value t42472 = c2_22003; invoke(t42472, NM(136), SITE(27194), nullptr, uint32_t(0)); });
}
}
Value d_22018 = get(o_22002, NM(222), SITE(27195)); double hard_22019 = ({ double t42473 = (0.2 + (0.5 * num(get(L2_22004, NM(222), SITE(27196))))); (t42473 * (0.35 + (0.65 * num(get(L2_22004, NM(223), SITE(27197)))))); });
(void)({ const Value t42474 = c2_22003; invoke(t42474, NM(132), SITE(27198), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22003; ({ const Value t42476[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.02))), Value((num(y_21999) - (num(h4_22001) * 1.1)))}; invoke(t42475, NM(139), SITE(27199), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22003; ({ const Value t42478[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.1))), Value((num(y_21999) - (num(h4_22001) * 0.6)))}; invoke(t42477, NM(138), SITE(27200), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22003; ({ const Value t42480[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.04))), Value((num(y_21999) - (num(h4_22001) * 0.3)))}; invoke(t42479, NM(138), SITE(27201), t42480, uint32_t(2)); }); });
(void)({ const Value t42481 = c2_22003; ({ const Value t42482[] = {Value((num(x_21998) - ((num(d_22018) * w_22000) * 0.12))), add(y_21999, Value(2.0))}; invoke(t42481, NM(138), SITE(27202), t42482, uint32_t(2)); }); });
(void)({ const Value t42483 = c2_22003; ({ const Value t42484[] = {Value((num(x_21998) - (num(d_22018) * w_22000))), add(y_21999, Value(2.0))}; invoke(t42483, NM(138), SITE(27203), t42484, uint32_t(2)); }); });
(void)({ const Value t42485 = c2_22003; ({ const Value t42486[] = {Value((num(x_21998) - (num(d_22018) * w_22000))), Value((num(y_21999) - (num(h4_22001) * 1.1)))}; invoke(t42485, NM(138), SITE(27204), t42486, uint32_t(2)); }); });
(void)({ const Value t42487 = c2_22003; invoke(t42487, NM(137), SITE(27205), nullptr, uint32_t(0)); });
(void)({ const Value t42490 = ({ const Value t42488[] = {({ const Value t42489[] = {f2562(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc12_22006, L2_22004, air_22008), get(L2_22004, NM(62), SITE(27206)), Value(0.2)}; call(mixc12_22006, undefined, t42489, uint32_t(3)); }), Value(hard_22019)}; call(css11_22005, undefined, t42488, uint32_t(2)); }); set(c2_22003, NM(49), t42490, SITE(27207)); t42490; });
(void)({ const Value t42491 = c2_22003; invoke(t42491, NM(134), SITE(27208), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22003; invoke(t42492, NM(132), SITE(27209), nullptr, uint32_t(0)); });
{ double i_22037 = 0.0;
for (; (i_22037 <= 12.0); (i_22037 = (i_22037 + 1.0))) {
(void)({ const Value t42494 = c2_22003; ({ const Value t42495[] = {Value(({ double t42496 = (num(x_21998) - (w_22000 * 0.6)); (t42496 + (((w_22000 * 1.2) * i_22037) / 12.0)); })), Value((num(y_21999) - (num(h4_22001) * (0.09 + (0.07 * num(f2561(40.0, i_22037, o_22002)))))))}; invoke(t42494, NM(138), SITE(27210), t42495, uint32_t(2)); }); });
} }
(void)({ const Value t42497 = c2_22003; ({ const Value t42498[] = {add(x_21998, Value(w_22000)), add(y_21999, Value(3.0))}; invoke(t42497, NM(138), SITE(27211), t42498, uint32_t(2)); }); });
(void)({ const Value t42499 = c2_22003; ({ const Value t42500[] = {Value((num(x_21998) - w_22000)), add(y_21999, Value(3.0))}; invoke(t42499, NM(138), SITE(27212), t42500, uint32_t(2)); }); });
(void)({ const Value t42501 = c2_22003; invoke(t42501, NM(137), SITE(27213), nullptr, uint32_t(0)); });
(void)({ const Value t42503 = ({ const Value t42502[] = {f2562((truthy(get(o_22002, NM(434), SITE(27214))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc12_22006, L2_22004, air_22008)}; call(css11_22005, undefined, t42502, uint32_t(1)); }); set(c2_22003, NM(49), t42503, SITE(27215)); t42503; });
(void)({ const Value t42504 = c2_22003; invoke(t42504, NM(134), SITE(27216), nullptr, uint32_t(0)); });
(void)({ const Value t42505 = c2_22003; invoke(t42505, NM(61), SITE(27217), nullptr, uint32_t(0)); });
(void)({ const Value t42506 = c2_22003; invoke(t42506, NM(132), SITE(27218), nullptr, uint32_t(0)); });
(void)({ const Value t42507 = l_22011; ({ const Value t42508[] = {Value(function(w2565, "", 2, {c2_22003}, 2))}; invoke(t42507, NM(12), SITE(27219), t42508, uint32_t(1)); }); });
(void)({ const Value t42511 = ({ const Value t42509[] = {({ const Value t42510[] = {get(K_21997, NM(195), SITE(27220)), get(L2_22004, NM(238), SITE(27221)), Value(air_22008)}; call(mixc12_22006, undefined, t42510, uint32_t(3)); }), Value(0.6)}; call(css11_22005, undefined, t42509, uint32_t(2)); }); set(c2_22003, NM(131), t42511, SITE(27222)); t42511; });
(void)({ const double t42512 = 0.9; set(c2_22003, NM(135), Value(t42512), SITE(27223)); t42512; });
(void)({ const Value t42513 = c2_22003; invoke(t42513, NM(136), SITE(27224), nullptr, uint32_t(0)); });
return undefined;
}
// lit6 71776
Value f2698(Value v_23244, Value mixc12_23213, Value tone3_23215, Value z_23204, Value L2_23214) { 
return ({ const Value t45087[] = {({ const Value t45088[] = {z_23204, ({ const Value t45089 = L2_23214; ({ const Value t45090[] = {v_23244}; invoke(t45089, NM(229), SITE(28716), t45090, uint32_t(1)); }); })}; call(tone3_23215, undefined, t45088, uint32_t(2)); }), get(L2_23214, NM(62), SITE(28717)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23214, NM(223), SITE(28718)))))))}; call(mixc12_23213, undefined, t45087, uint32_t(3)); });
}
// blanketman 72775
Value f2733(Value K_23515, Value X_23516, Value z_23517, Value i_23518, Value dir_23519, Value walk4_23520) { Globals& G = *now_; if (missing(dir_23519)) dir_23519 = Value(1.0); 
(void)({ const Value t45700 = K_23515; ({ const Value t45701[] = {X_23516, z_23517, ({ Obj* t45702 = object(3); copyInto(t45702, ({ const Value t45703 = K_23515; ({ const Value t45704[] = {i_23518}; invoke(t45703, NM(323), SITE(29006), t45704, uint32_t(1)); }); })); t45702->put(NM(85), dir_23519); t45702->put(NM(79), walk4_23520); Value{t45702}; })}; invoke(t45700, NM(96), SITE(29007), t45701, uint32_t(3)); }); });
Value q2_23521 = ({ Value t45705 = G.WOOL_2051; element(t45705, Jmod(double(i32(num(i_23518)) & i32(255.0)), 5.0)); }); Value P14_23522 = ({ const Value t45706[] = {K_23515, X_23516, z_23517, dir_23519, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_23521}; call(G.cloth_2049, undefined, t45706, uint32_t(6)); });
if (less(get(P14_23522, NM(191), SITE(29008)), Value(4.0), 1)) {
(void)({ const Value t45707 = P14_23522; ({ const Value t45708[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t45709 = K_23515; ({ const Value t45710[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t45709, NM(188), SITE(29009), t45710, uint32_t(2)); }); }), Value(1.0)}; invoke(t45707, NM(205), SITE(29010), t45708, uint32_t(3)); }); });
}
(void)({ const Value t45711[] = {K_23515, P14_23522, Value(0.02), Value(1.7)}; call(G.strawhat_2050, undefined, t45711, uint32_t(4)); });
return undefined;
}
// done2 78316
Value f2804(Box* l_24210, Value c2_24191, Value PX_24195, double z1_24203, Value PY_24196, Value K_24190, double z0_24204, Value css11_24192, Value mixc12_24193, Value L2_24194, Value sky2_24209) { Globals& G = *now_; 
if (less(lengthOf(l_24210->v, SITE(29843)), Value(2.0), 0)) {
{
(void)(l_24210->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47041 = c2_24191; invoke(t47041, NM(132), SITE(29844), nullptr, uint32_t(0)); });
(void)({ const Value t47042 = l_24210->v; ({ const Value t47043[] = {Value(function(w2805, "", 2, {c2_24191, PX_24195, Value(z1_24203), PY_24196, K_24190}, 2))}; invoke(t47042, NM(12), SITE(29845), t47043, uint32_t(1)); }); });
for (Walk t47044(({ const Value t47046 = ({ const Value t47045 = l_24210->v; invoke(t47045, NM(187), SITE(29846), nullptr, uint32_t(0)); }); invoke(t47046, NM(177), SITE(29847), nullptr, uint32_t(0)); })); t47044.next();) { Value X_24216 = t47044.now();
(void)({ const Value t47047 = c2_24191; ({ const Value t47048[] = {({ const Value t47049[] = {X_24216, Value(z0_24204)}; call(PX_24195, undefined, t47049, uint32_t(2)); }), add(({ const Value t47050[] = {({ const Value t47051[] = {K_24190, X_24216}; call(G.levOf_2246, undefined, t47051, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47050, uint32_t(2)); }), Value(1.0))}; invoke(t47047, NM(138), SITE(29848), t47048, uint32_t(2)); }); });
}
(void)({ const Value t47052 = c2_24191; invoke(t47052, NM(137), SITE(29849), nullptr, uint32_t(0)); });
Value g_24213 = ({ const Value t47053 = c2_24191; ({ const Value t47054[] = {Value(0.0), ({ const Value t47055[] = {({ const Value t47056[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47056, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47055, uint32_t(2)); }), Value(0.0), ({ const Value t47057[] = {({ const Value t47058[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47058, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47057, uint32_t(2)); })}; invoke(t47053, NM(225), SITE(29850), t47054, uint32_t(4)); }); });
(void)({ const Value t47059 = g_24213; ({ const Value t47060[] = {Value(0.0), ({ const Value t47061[] = {({ const Value t47062[] = {({ const Value t47063[] = {({ const Value t47064 = L2_24194; ({ const Value t47065[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t47064, NM(229), SITE(29851), t47065, uint32_t(1)); }); }), sky2_24209, Value(0.24)}; call(mixc12_24193, undefined, t47063, uint32_t(3)); }), get(L2_24194, NM(62), SITE(29852)), Value(0.25)}; call(mixc12_24193, undefined, t47062, uint32_t(3)); })}; call(css11_24192, undefined, t47061, uint32_t(1)); })}; invoke(t47059, NM(226), SITE(29853), t47060, uint32_t(2)); }); });
(void)({ const Value t47066 = g_24213; ({ const Value t47067[] = {Value(0.3), ({ const Value t47068[] = {({ const Value t47069[] = {({ const Value t47070 = L2_24194; ({ const Value t47071[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t47070, NM(229), SITE(29854), t47071, uint32_t(1)); }); }), sky2_24209, Value(0.16)}; call(mixc12_24193, undefined, t47069, uint32_t(3)); })}; call(css11_24192, undefined, t47068, uint32_t(1)); })}; invoke(t47066, NM(226), SITE(29855), t47067, uint32_t(2)); }); });
(void)({ const Value t47072 = g_24213; ({ const Value t47073[] = {Value(1.0), ({ const Value t47074[] = {({ const Value t47075[] = {({ const Value t47076 = L2_24194; ({ const Value t47077[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t47076, NM(229), SITE(29856), t47077, uint32_t(1)); }); }), sky2_24209, Value(0.12)}; call(mixc12_24193, undefined, t47075, uint32_t(3)); })}; call(css11_24192, undefined, t47074, uint32_t(1)); })}; invoke(t47072, NM(226), SITE(29857), t47073, uint32_t(2)); }); });
(void)({ const Value t47078 = g_24213; set(c2_24191, NM(49), t47078, SITE(29858)); t47078; });
(void)({ const Value t47079 = c2_24191; invoke(t47079, NM(134), SITE(29859), nullptr, uint32_t(0)); });
(void)(l_24210->v = Value(array()));
return undefined;
}
// either3 78461
Value f2815(Value k_24335, Value A3_24332, Value B8_24333) { 
return ({ const Value t47255 = element(A3_24332, k_24335); truthy(t47255) ? t47255 : element(B8_24333, k_24335); });
}
// function 81680
Value w2861(const Call& c) { (void)c;   const Value W6_24710 = c.fn->held_()[0]; const Value now3_24711 = c.fn->held_()[1];  Value a2_24756 = c[0]; Value b_24757 = c[1]; 
return Value(({ const double t48620 = ({ double t48618 = f2860(element(b_24757, 2.0), W6_24710, now3_24711); (t48618 - f2860(element(a2_24756, 2.0), W6_24710, now3_24711)); }); truthy(t48620) ? t48620 : ({ Value t48619 = element(a2_24756, 0.0); (num(t48619) - num(element(b_24757, 0.0))); }); }));
}
// function 83319
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_24972 = c.fn->held_()[0];  Value B8_24980 = c[0]; 
return ({ const Value t48949 = G.TOWER2_2374; const Value t48950 = element(t48949, get(D9_24972, NM(9), SITE(30939))); ({ const Value t48951[] = {B8_24980, get(D9_24972, NM(32), SITE(30940)), get(D9_24972, NM(155), SITE(30941)), get(D9_24972, NM(1561), SITE(30942))}; call(t48950, t48949, t48951, uint32_t(4)); }); });
}
// r 84579
Value f3032(double i_25868, Value sd_25864) { Globals& G = *now_; 
return ({ const Value t51197[] = {sd_25864, Value(90.0), Value(i_25868)}; call(G.hash_29, undefined, t51197, uint32_t(3)); });
}
// function 84583
Value w3033(const Call& c) { (void)c;     Value v_25873 = c[0]; 
return Value((num(v_25873) * 0.5));
}
// function 84642
Value w3043(const Call& c) { (void)c;   const double X_25927 = num(c.fn->held_()[0]);  Value h4_25928 = c[0]; 
return Value(((X_25927 > (num(get(h4_25928, NM(100), SITE(32361))) - 1.0)) && less(Value(X_25927), add(get(h4_25928, NM(169), SITE(32362)), Value(1.0)), 0)));
}
// add9 84903
Value f3072(Value Q_26119, Value X02_26114, Value X12_26115, Value world_26116, Value out7_26113, Value K_26112) { Globals& G = *now_; 
{ Box* X_26120 = box(Value((std::ceil(((Jmax(num(X02_26114), num(({ const Value t51727 = Q_26119; ({ const Value t51728[] = {Value(37.0)}; invoke(t51727, NM(100), SITE(32664), t51728, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t51726 = false;; t51726 = true) { if (t51726) { X_26120 = box(X_26120->v); (void)(X_26120->v = add(X_26120->v, Value(32.0)));
 } if (!({ Value t51731 = X_26120->v; less(t51731, Value((Jmin(num(X12_26115), num(({ const Value t51729 = Q_26119; ({ const Value t51730[] = {Value(37.0)}; invoke(t51729, NM(169), SITE(32665), t51730, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t51734 = X_26120->v; less(t51734, add(({ const Value t51732 = Q_26119; ({ const Value t51733[] = {Value(37.0)}; invoke(t51732, NM(100), SITE(32666), t51733, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t51737 = X_26120->v; less(t51737, Value((num(({ const Value t51735 = Q_26119; ({ const Value t51736[] = {Value(37.0)}; invoke(t51735, NM(169), SITE(32667), t51736, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t51738[] = {world_26116, X_26120->v}; call(G.lockAt_2322, undefined, t51738, uint32_t(2)); })))) {
(void)({ const Value t51739 = out7_26113; ({ const Value t51740[] = {listed({Value(37.3), Value(function(w3073, "", 0, {K_26112, Value(reinterpret_cast<uint64_t>(X_26120), 0), Q_26119}, 2))})}; invoke(t51739, NM(5), SITE(32668), t51740, uint32_t(1)); }); });
}
} }
return undefined;
}
// folk 85998
Value f3141(Value q2_26692, double i_26693) { 
(void)({ const Value t52914 = q2_26692; Value t52913 = get(t52914, NM(96), SITE(33347)); if (!truthy(t52913)) { t52913 = Value(array()); set(t52914, NM(96), t52913, SITE(33348)); } t52913; });
return ({ const Value t52916 = get(q2_26692, NM(96), SITE(33349)); const Value t52917 = Value(i_26693); Value t52915 = element(t52916, t52917); if (!truthy(t52915)) { t52915 = ({ const Value t52918 = Value(function(w3142, "", 0, {q2_26692, Value(i_26693)}, 2)); call(t52918, undefined, nullptr, uint32_t(0)); }); put(t52916, t52917, t52915); } t52915; });
}
// at11 88867
Value f3237(double a2_27384, double v_27385, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { Globals& G = *now_; 
return listed({({ const Value t54424[] = {({ const Value t54425[] = {l1_27369, r12_27370, Value(a2_27384)}; call(G.mix_26, undefined, t54425, uint32_t(3)); }), ({ const Value t54426[] = {l2_27371, r22_27372, Value(a2_27384)}; call(G.mix_26, undefined, t54426, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54424, uint32_t(3)); }), ({ const Value t54427[] = {({ const Value t54428[] = {ya_27373, yb_27374, Value(a2_27384)}; call(G.mix_26, undefined, t54428, uint32_t(3)); }), ({ const Value t54429[] = {yc_27375, yd_27376, Value(a2_27384)}; call(G.mix_26, undefined, t54429, uint32_t(3)); }), Value(v_27385)}; call(G.mix_26, undefined, t54427, uint32_t(3)); })});
}
// function 89166
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value world_27610 = c.fn->held_()[0]; const double Z5_27605 = num(c.fn->held_()[1]); const Value i_27632 = c.fn->held_()[2];  Value n3_27638 = c[0]; 
return ({ const Value t54871[] = {get(world_27610, NM(72), SITE(34598)), add(add(Value(4000.0), n3_27638), Value(Z5_27605)), i_27632}; call(G.hash_29, undefined, t54871, uint32_t(3)); });
}
// function 89340
Value w3280(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27734 = c[0]; 
return ({ const Value t55122[] = {({ const Value t55123[] = {({ const Value t55124[] = {({ const Value t55125[] = {z_27703, ({ const Value t55126 = L2_27712; ({ const Value t55127[] = {q2_27734}; invoke(t55126, NM(229), SITE(34793), t55127, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55125, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34794)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55124, uint32_t(3)); }), get(L2_27712, NM(62), SITE(34795)), Value(0.32)}; call(mixc12_27714, undefined, t55123, uint32_t(3)); })}; call(css11_27713, undefined, t55122, uint32_t(1)); });
}
// wall4 89936
double f3342(Value X_28179, double H5_28139, Value a0_28162, Value b0_28163) { 
return ((f3339(X_28179, H5_28139, a0_28162, b0_28163) < 5.2) ? 0.0 : (f3339(X_28179, H5_28139, a0_28162, b0_28163) - 1.6));
}
Value w3342(const Call& c) { (void)c; const double H5_28139 = num(c.fn->held_()[0]); const Value a0_28162 = c.fn->held_()[1]; const Value b0_28163 = c.fn->held_()[2]; return Value(f3342(c[0], H5_28139, a0_28162, b0_28163)); }
// poles 90171
Value f3362(Value K_28327) { Globals& G = *now_; 
const Value t56655 = K_28327; needObject(t56655); Value PX_28328 = get(t56655, NM(260), SITE(35433)); Value PY_28329 = get(t56655, NM(261), SITE(35434)); Value f3_28330 = get(t56655, NM(154), SITE(35435)); Value dz_28331 = get(t56655, NM(249), SITE(35436)); Value world_28332 = get(t56655, NM(90), SITE(35437)); Value c2_28333 = get(t56655, NM(99), SITE(35438)); Value z_28334 = add(get(K_28327, NM(1359), SITE(35439)), Value(3.2)); double m3_28335 = (num(f3_28330) / num(add(z_28334, dz_28331))); double G14_28336 = 31.0; double a2_28337 = std::floor(((num(get(K_28327, NM(88), SITE(35440))) - 40.0) / G14_28336)); double b_28338 = std::ceil((num(add(get(K_28327, NM(89), SITE(35441)), Value(40.0))) / G14_28336)); Value f__28339 = ({ const Value t56656[] = {K_28327}; call(G.near6_1913, undefined, t56656, uint32_t(1)); }); Value wire2_28340 = ({ const Value t56657 = K_28327; ({ const Value t56658[] = {get(K_28327, NM(195), SITE(35442)), Value(0.62)}; invoke(t56657, NM(188), SITE(35443), t56658, uint32_t(2)); }); });
{ Box* i_28344 = box(Value(a2_28337));
for (bool t56659 = false;; t56659 = true) { if (t56659) { i_28344 = box(i_28344->v); (i_28344->v = Value((num(i_28344->v) + 1.0)));
 } if (!less(i_28344->v, Value(b_28338), 2)) break;
{
double X_28345 = ((num(i_28344->v) * G14_28336) + 4.0);
if (!truthy(f3363(X_28345, K_28327))) {
continue;
}
Value P14_28346 = ({ const Value t56660[] = {K_28327, ({ const Value t56661[] = {Value(X_28345), z_28334}; call(PX_28328, undefined, t56661, uint32_t(2)); }), ({ const Value t56662[] = {({ const Value t56663 = world_28332; ({ const Value t56664[] = {Value(X_28345)}; invoke(t56663, NM(338), SITE(35444), t56664, uint32_t(1)); }); }), z_28334}; call(PY_28329, undefined, t56662, uint32_t(2)); }), Value(m3_28335)}; call(G.pen5_2630, undefined, t56660, uint32_t(4)); }); Value q2_28348 = ({ const Value t56665[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__28339, undefined, t56665, uint32_t(1)); }); double H5_28349 = 10.4;
if (truthy(f3363((X_28345 + G14_28336), K_28327))) {
{
Value l_28351 = Value(array()); double dy_28352 = ({ Value t56670 = ({ const Value t56666 = world_28332; ({ const Value t56667[] = {Value((X_28345 + G14_28336))}; invoke(t56666, NM(338), SITE(35445), t56667, uint32_t(1)); }); }); (num(t56670) - num(({ const Value t56668 = world_28332; ({ const Value t56669[] = {Value(X_28345)}; invoke(t56668, NM(338), SITE(35446), t56669, uint32_t(1)); }); }))); });
for (Walk t56671(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t56671.next();) { const Value t56672 = listOf(t56671.now()); Value h4_28353 = element(t56672, 0.0); Value sag_28354 = element(t56672, 1.0);
{
Value w_28355 = Value(array());
{ double e_28356 = 0.0;
for (; (e_28356 <= 6.0); (e_28356 = (e_28356 + 1.0))) {
{
double u_28357 = (e_28356 / 6.0);
(void)({ const Value t56674 = w_28355; ({ const Value t56675[] = {listed({Value((u_28357 * G14_28336)), Value(({ Value t56676 = add(h4_28353, Value((dy_28352 * u_28357))); (num(t56676) - (((num(sag_28354) * 4.0) * u_28357) * (1.0 - u_28357))); }))})}; invoke(t56674, NM(5), SITE(35447), t56675, uint32_t(1)); }); });
}
} }
(void)({ const Value t56677 = l_28351; ({ const Value t56678[] = {w_28355}; invoke(t56677, NM(5), SITE(35448), t56678, uint32_t(1)); }); });
}
}
(void)({ const Value t56679 = P14_28346; ({ const Value t56680[] = {l_28351, wire2_28340, Value(0.9)}; invoke(t56679, NM(205), SITE(35449), t56680, uint32_t(3)); }); });
if (less(f3364(1.0, world_28332, i_28344), Value(0.7), 0)) {
(void)({ const Value t56681 = P14_28346; ({ const Value t56682[] = {listed({listed({listed({Value((G14_28336 * 0.3)), Value((6.6 + (dy_28352 * 0.3)))}), listed({Value((G14_28336 * 0.34)), Value(5.2)}), listed({Value((G14_28336 * 0.42)), Value(4.4)})})}), wire2_28340, Value(0.7)}; invoke(t56681, NM(205), SITE(35450), t56682, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56683 = P14_28346; ({ const Value t56684[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H5_28349)}), listed({Value(0.11), Value(H5_28349)}), listed({Value(0.17), Value(0.0)})}), q2_28348}; invoke(t56683, NM(203), SITE(35451), t56684, uint32_t(2)); }); });
(void)({ const Value t56685 = P14_28346; ({ const Value t56686[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t56687[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__28339, undefined, t56687, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_28335)))}; invoke(t56685, NM(205), SITE(35452), t56686, uint32_t(3)); }); });
if (less(f3364(2.0, world_28332, i_28344), Value(0.55), 0)) {
{
(void)({ const Value t56688 = P14_28346; ({ const Value t56689[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56690[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28339, undefined, t56690, uint32_t(1)); })}; invoke(t56688, NM(204), SITE(35453), t56689, uint32_t(5)); }); });
(void)({ const Value t56691 = P14_28346; ({ const Value t56692[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56693[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28339, undefined, t56693, uint32_t(1)); })}; invoke(t56691, NM(204), SITE(35454), t56692, uint32_t(5)); }); });
}
}
(void)({ const Value t56694 = P14_28346; ({ const Value t56695[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t56696[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__28339, undefined, t56696, uint32_t(1)); }), Value(false)}; invoke(t56694, NM(204), SITE(35455), t56695, uint32_t(6)); }); });
if (less(f3364(3.0, world_28332, i_28344), Value(0.4), 0)) {
(void)({ const Value t56697[] = {K_28327, P14_28346, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t56698[] = {listed({TX(2119), TX(2120), TX(2121), TX(2122), TX(2123), TX(2124)}), f3364(4.0, world_28332, i_28344)}; call(G.pickOf2_2694, undefined, t56698, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(521), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate2_2645, undefined, t56697, uint32_t(9)); });
}
if (less(f3364(5.0, world_28332, i_28344), Value(0.6), 0)) {
{
(void)({ const Value t56699 = P14_28346; ({ const Value t56700[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_28348, Value(1.4)}; invoke(t56699, NM(205), SITE(35456), t56700, uint32_t(3)); }); });
if (less(({ const Value t56701[] = {K_28327}; call(G.eve3_2639, undefined, t56701, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t56702[] = {K_28327, ({ const Value t56703 = P14_28346; ({ const Value t56704[] = {Value(1.2)}; invoke(t56703, NM(76), SITE(35457), t56704, uint32_t(1)); }); }), ({ const Value t56705 = P14_28346; ({ const Value t56706[] = {Value(5.6)}; invoke(t56705, NM(198), SITE(35458), t56706, uint32_t(1)); }); }), Value((3.0 * m3_28335)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t56707[] = {K_28327}; call(G.eve3_2639, undefined, t56707, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56702, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 91270
Value w3445(const Call& c) { (void)c;   const double a2_29027 = num(c.fn->held_()[0]); const double h4_29028 = num(c.fn->held_()[1]);  Value __29029 = c[0]; Value k_29030 = c[1]; 
return listed({listed({Value((a2_29027 - 1.0)), Value(((h4_29028 * num(add(k_29030, Value(1.0)))) / 7.0))}), listed({Value((a2_29027 + 6.0)), Value(((h4_29028 * num(add(k_29030, Value(1.0)))) / 7.0))})});
}
// dress4 93597
Value f3480(Value K_29282, Value o_29283, Value z_29284, Value H5_29285) { Globals& G = *now_; 
if (!truthy(({ const Value t59383 = G.DRESSED3_2808; ({ const Value t59384[] = {get(o_29283, NM(107), SITE(36790))}; invoke(t59383, NM(10), SITE(36791), t59384, uint32_t(1)); }); }))) {
return undefined;
}
Value x_29286 = ({ const Value t59385 = K_29282; ({ const Value t59386[] = {get(o_29283, NM(81), SITE(36792)), z_29284}; invoke(t59385, NM(260), SITE(36793), t59386, uint32_t(2)); }); }); double m3_29287 = ({ Value t59387 = get(K_29282, NM(154), SITE(36794)); (num(t59387) / num(add(z_29284, get(K_29282, NM(249), SITE(36795))))); }); Value y_29288 = ({ const Value t59388 = K_29282; ({ const Value t59389[] = {({ const Value t59390[] = {get(o_29283, NM(81), SITE(36796))}; call(H5_29285, undefined, t59390, uint32_t(1)); }), z_29284}; invoke(t59388, NM(261), SITE(36797), t59389, uint32_t(2)); }); }); const Value t59391 = K_29282; needObject(t59391); Value c2_29289 = get(t59391, NM(99), SITE(36798)); Value L2_29290 = get(t59391, NM(190), SITE(36799)); Value time_29291 = get(t59391, NM(94), SITE(36800));
if (((less(x_29286, Value((num(get(get(K_29282, NM(204), SITE(36801)), NM(0), SITE(36802))) - (9.0 * m3_29287))), 0) || less(x_29286, add(get(K_29282, NM(264), SITE(36803)), Value((9.0 * m3_29287))), 1)) || (m3_29287 < 4.0))) {
return undefined;
}
double id_29292 = double(i32(std::fabs(num(({ const Value t59392 = get(o_29283, NM(1), SITE(36804)); !t59392.none() ? t59392 : Value(Jround(num(get(o_29283, NM(81), SITE(36805))))); })))) | i32(0.0));
(void)({ const Value t59393 = c2_29289; invoke(t59393, NM(54), SITE(36806), nullptr, uint32_t(0)); });
(void)({ const Value t59394 = c2_29289; ({ const Value t59395[] = {x_29286, y_29288}; invoke(t59394, NM(153), SITE(36807), t59395, uint32_t(2)); }); });
(void)({ const Value t59396 = c2_29289; ({ const Value t59397[] = {Value((-std::atan((({ Value t59400 = ({ const Value t59398[] = {add(get(o_29283, NM(81), SITE(36808)), Value(1.0))}; call(H5_29285, undefined, t59398, uint32_t(1)); }); (num(t59400) - num(({ const Value t59399[] = {Value((num(get(o_29283, NM(81), SITE(36809))) - 1.0))}; call(H5_29285, undefined, t59399, uint32_t(1)); }))); }) / 2.0))))}; invoke(t59396, NM(526), SITE(36810), t59397, uint32_t(1)); }); });
Value P14_29294 = ({ const Value t59401[] = {K_29282, Value(0.0), Value(0.0), Value(m3_29287), ({ const Value t59402 = K_29282; ({ const Value t59403[] = {get(K_29282, NM(195), SITE(36811)), Value(0.7)}; invoke(t59402, NM(188), SITE(36812), t59403, uint32_t(2)); }); }), get(o_29283, NM(85), SITE(36813))}; call(G.pen5_2630, undefined, t59401, uint32_t(6)); }); Value on13_29296 = (truthy(get(o_29283, NM(820), SITE(36814))) ? Value(0.0) : ({ const Value t59404[] = {K_29282}; call(G.eve3_2639, undefined, t59404, uint32_t(1)); }));
(void)({ const double t59405 = 0.8; set(c2_29289, NM(135), Value(t59405), SITE(36815)); t59405; });
if (equal(get(o_29283, NM(107), SITE(36816)), TX(2166))) {
{
(void)({ const Value t59406 = P14_29294; ({ const Value t59407[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_29296, Value(0.05), 1) ? ({ const Value t59408 = K_29282; ({ const Value t59409[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_29296))))}; invoke(t59408, NM(188), SITE(36817), t59409, uint32_t(2)); }); }) : f3482(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_29282))}; invoke(t59406, NM(204), SITE(36818), t59407, uint32_t(5)); }); });
if (less(on13_29296, Value(0.1), 1)) {
(void)({ const Value t59410[] = {K_29282, ({ const Value t59411 = P14_29294; ({ const Value t59412[] = {Value(0.0)}; invoke(t59411, NM(76), SITE(36819), t59412, uint32_t(1)); }); }), ({ const Value t59413 = P14_29294; ({ const Value t59414[] = {Value(1.86)}; invoke(t59413, NM(198), SITE(36820), t59414, uint32_t(1)); }); }), Value((1.1 * m3_29287)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_29296)))}; call(G.glow2_1917, undefined, t59410, uint32_t(6)); });
}
(void)({ const Value t59415 = P14_29294; ({ const Value t59416[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t59417 = K_29282; ({ const Value t59418[] = {(less(f3481(1.0, id_29292), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_29296))))}; invoke(t59417, NM(188), SITE(36821), t59418, uint32_t(2)); }); }), Value(false)}; invoke(t59415, NM(204), SITE(36822), t59416, uint32_t(6)); }); });
}
} else {
if (equal(get(o_29283, NM(107), SITE(36823)), TX(2218))) {
{
Value q2_29300 = element(G.LINER_2807, Jmod(id_29292, 4.0));
(void)({ const Value t59419 = P14_29294; ({ const Value t59420[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3482(q2_29300, MISSING, K_29282), Value(false)}; invoke(t59419, NM(204), SITE(36824), t59420, uint32_t(6)); }); });
(void)({ const Value t59421 = P14_29294; ({ const Value t59422[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3482(q2_29300, MISSING, K_29282), Value(false)}; invoke(t59421, NM(204), SITE(36825), t59422, uint32_t(6)); }); });
(void)({ const Value t59423 = P14_29294; ({ const Value t59424[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3482(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_29282)}; invoke(t59423, NM(204), SITE(36826), t59424, uint32_t(5)); }); });
(void)({ const Value t59425 = P14_29294; ({ const Value t59426[] = {add(element(listed({TX(2219), TX(2220), TX(2221), TX(2222), TX(2223)}), Jmod(id_29292, 5.0)), TX(2224)), Value((less(get(o_29283, NM(85), SITE(36827)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t59427 = K_29282; ({ const Value t59428[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_29296))))}; invoke(t59427, NM(188), SITE(36828), t59428, uint32_t(2)); }); })}; invoke(t59425, NM(60), SITE(36829), t59426, uint32_t(5)); }); });
if (less(on13_29296, Value(0.05), 1)) {
{
Value lit6_29301 = ({ const Value t59429 = K_29282; ({ const Value t59430[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_29296)))}; invoke(t59429, NM(188), SITE(36830), t59430, uint32_t(2)); }); });
for (Walk t59431(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t59431.next();) { const Value t59432 = listOf(t59431.now()); Value a2_29302 = element(t59432, 0.0); Value b_29303 = element(t59432, 1.0);
(void)({ const Value t59433 = P14_29294; ({ const Value t59434[] = {a2_29302, Value(1.36), Value((num(b_29303) - num(a2_29302))), Value(1.04), lit6_29301, Value(false)}; invoke(t59433, NM(204), SITE(36831), t59434, uint32_t(6)); }); });
}
for (Walk t59435(listed({Value((-0.28)), Value(0.37)})); t59435.next();) { Value a2_29304 = t59435.now();
(void)({ const Value t59436 = P14_29294; ({ const Value t59437[] = {a2_29304, Value(0.56), Value(0.57), Value(1.94), lit6_29301, Value(false)}; invoke(t59436, NM(204), SITE(36832), t59437, uint32_t(6)); }); });
}
{ double e_29305 = 0.0;
for (; (e_29305 < 6.0); (e_29305 = (e_29305 + 1.0))) {
if (less(f3481((10.0 + e_29305), id_29292), Value(0.7), 0)) {
{
Value x2_29306 = ({ Value t59439 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t59439, e_29305); }); Value q3_29307 = ({ const Value t59440 = K_29282; ({ const Value t59441[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_29296)))}; invoke(t59440, NM(188), SITE(36833), t59441, uint32_t(2)); }); });
(void)({ const Value t59442 = P14_29294; ({ const Value t59443[] = {x2_29306, Value(1.84), Value(0.13), q3_29307, Value(false)}; invoke(t59442, NM(207), SITE(36834), t59443, uint32_t(5)); }); });
(void)({ const Value t59444 = P14_29294; ({ const Value t59445[] = {listed({listed({Value((num(x2_29306) - 0.24)), Value(1.36)}), listed({Value((num(x2_29306) - 0.17)), Value(1.68)}), listed({add(x2_29306, Value(0.17)), Value(1.68)}), listed({add(x2_29306, Value(0.24)), Value(1.36)})}), q3_29307, Value(false)}; invoke(t59444, NM(203), SITE(36835), t59445, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_29283, NM(107), SITE(36836)), TX(2225))) {
{
Value q2_29308 = element(G.LINER_2807, Jmod(id_29292, 5.0));
(void)({ const Value t59446 = P14_29294; ({ const Value t59447[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3482(q2_29308, MISSING, K_29282), Value(false)}; invoke(t59446, NM(204), SITE(36837), t59447, uint32_t(6)); }); });
(void)({ const Value t59448 = P14_29294; ({ const Value t59449[] = {element(listed({TX(2226), TX(2227), TX(2228), TX(2229), TX(2230)}), Jmod(id_29292, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3482(G.WHITE23_2619, 0.05, K_29282)}; invoke(t59448, NM(60), SITE(36838), t59449, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_29283, NM(107), SITE(36839)), TX(2109)) || equal(get(o_29283, NM(107), SITE(36840)), TX(2113))) || equal(get(o_29283, NM(107), SITE(36841)), TX(2203)))) {
{
if ((m3_29287 > 7.0)) {
(void)({ const Value t59450 = P14_29294; ({ const Value t59451[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3482(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_29282), Value(false)}; invoke(t59450, NM(204), SITE(36842), t59451, uint32_t(6)); }); });
}
if (((equal(get(o_29283, NM(107), SITE(36843)), TX(2203)) && !truthy(get(o_29283, NM(514), SITE(36844)))) && less(f3481(1.0, id_29292), Value(0.62), 0))) {
{
Value u_29309 = f3481(2.0, id_29292);
if (less(u_29309, Value(0.3), 0)) {
{
{ double e_29310 = 0.0;
for (; (e_29310 < 4.0); (e_29310 = (e_29310 + 1.0))) {
(void)({ const Value t59453 = P14_29294; ({ const Value t59454[] = {Value(((-1.6) + (e_29310 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t59455[] = {Value(id_29292), Value(e_29310)}; call(G.hash_29, undefined, t59455, uint32_t(2)); }))))), f3482(({ Value t59456 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t59456, Jmod(e_29310, 3.0)); }), MISSING, K_29282)}; invoke(t59453, NM(204), SITE(36845), t59454, uint32_t(5)); }); });
} }
}
} else {
if (less(u_29309, Value(0.55), 0)) {
{
(void)({ const Value t59457 = P14_29294; ({ const Value t59458[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3482(listed({Value(110.0), Value(142.0), Value(72.0)}), MISSING, K_29282)}; invoke(t59457, NM(203), SITE(36846), t59458, uint32_t(2)); }); });
}
} else {
if (less(u_29309, Value(0.8), 0)) {
{
(void)({ const Value t59459 = P14_29294; ({ const Value t59460[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3482(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_29282), Value(1.3)}; invoke(t59459, NM(205), SITE(36847), t59460, uint32_t(3)); }); });
(void)({ const Value t59461 = P14_29294; ({ const Value t59462[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3482(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_29282)}; invoke(t59461, NM(204), SITE(36848), t59462, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59463 = P14_29294; ({ const Value t59464[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3482(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_29282)}; invoke(t59463, NM(204), SITE(36849), t59464, uint32_t(5)); }); });
(void)({ const Value t59465 = P14_29294; ({ const Value t59466[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t59467 = K_29282; ({ const Value t59468[] = {G.BLACK19_2622, Value(0.3)}; invoke(t59467, NM(188), SITE(36850), t59468, uint32_t(2)); }); }), Value(0.7)}; invoke(t59465, NM(205), SITE(36851), t59466, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_29283, NM(107), SITE(36852)), TX(2231))) {
{
Value a2_29311 = ({ const Value t59469 = K_29282; ({ const Value t59470[] = {add(TX(2232), Value(Jmod(id_29292, 40.0))), Value(1.4)}; invoke(t59469, NM(335), SITE(36853), t59470, uint32_t(2)); }); });
(void)({ const Value t59471 = c2_29289; invoke(t59471, NM(132), SITE(36854), nullptr, uint32_t(0)); });
{ double e_29312 = 0.0;
for (; (e_29312 < 4.0); (e_29312 = (e_29312 + 1.0))) {
{
double u_29313 = Jmod((Jmod(num(add(a2_29311, Value((e_29312 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t59473 = c2_29289; ({ const Value t59474[] = {({ const Value t59475 = P14_29294; ({ const Value t59476[] = {Value((((-3.4) + (u_29313 * 1.2)) + e_29312))}; invoke(t59475, NM(76), SITE(36855), t59476, uint32_t(1)); }); }), ({ const Value t59477 = P14_29294; ({ const Value t59478[] = {Value(1.6)}; invoke(t59477, NM(198), SITE(36856), t59478, uint32_t(1)); }); })}; invoke(t59473, NM(139), SITE(36857), t59474, uint32_t(2)); }); });
(void)({ const Value t59479 = c2_29289; ({ const Value t59480[] = {({ const Value t59481 = P14_29294; ({ const Value t59482[] = {Value((((-2.4) + u_29313) + e_29312))}; invoke(t59481, NM(76), SITE(36858), t59482, uint32_t(1)); }); }), ({ const Value t59483 = P14_29294; ({ const Value t59484[] = {Value(2.4)}; invoke(t59483, NM(198), SITE(36859), t59484, uint32_t(1)); }); }), ({ const Value t59485 = P14_29294; ({ const Value t59486[] = {Value((((-2.2) + (u_29313 * 1.2)) + e_29312))}; invoke(t59485, NM(76), SITE(36860), t59486, uint32_t(1)); }); }), ({ const Value t59487 = P14_29294; ({ const Value t59488[] = {Value(3.3)}; invoke(t59487, NM(198), SITE(36861), t59488, uint32_t(1)); }); })}; invoke(t59479, NM(322), SITE(36862), t59480, uint32_t(4)); }); });
}
} }
(void)({ const Value t59489 = f3482(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_29282); set(c2_29289, NM(131), t59489, SITE(36863)); t59489; });
(void)({ const double t59490 = 1.4; set(c2_29289, NM(135), Value(t59490), SITE(36864)); t59490; });
(void)({ const Value t59491 = c2_29289; invoke(t59491, NM(136), SITE(36865), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_29314 = element(G.BAND_2626, Jmod(id_29292, 7.0));
(void)({ const Value t59492 = P14_29294; ({ const Value t59493[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3482(({ const Value t59494 = K_29282; ({ const Value t59495[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_29314, Value(0.3)}; invoke(t59494, NM(189), SITE(36866), t59495, uint32_t(3)); }); }), 0.1, K_29282)}; invoke(t59492, NM(204), SITE(36867), t59493, uint32_t(5)); }); });
(void)({ const Value t59496 = P14_29294; ({ const Value t59497[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3482(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_29282), Value(false)}; invoke(t59496, NM(456), SITE(36868), t59497, uint32_t(3)); }); });
(void)({ const Value t59498 = P14_29294; ({ const Value t59499[] = {Value(1.7), Value(2.5), Value(0.56), f3482(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_29282), Value(false)}; invoke(t59498, NM(207), SITE(36869), t59499, uint32_t(5)); }); });
(void)({ const Value t59500 = P14_29294; ({ const Value t59501[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3482(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_29282), Value(false)}; invoke(t59500, NM(203), SITE(36870), t59501, uint32_t(3)); }); });
if (less(on13_29296, Value(0.05), 1)) {
{
Value cols_29315 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_29316 = std::floor((num(time_29291) * 1.6));
for (Walk t59502(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t59502.next();) { const Value t59503 = listOf(t59502.now()); Value yy_29317 = element(t59503, 0.0); Value a2_29318 = element(t59503, 1.0); Value b_29319 = element(t59503, 2.0); Value n3_29320 = element(t59503, 3.0); Value s2_29321 = element(t59503, 4.0);
(void)({ const Value t59504[] = {K_29282, P14_29294, ({ const Value t59505 = global(NM(126), SITE(36871)); ({ const Value t59506[] = {made(SHAPE(9), {n3_29320}), Value(function(w3483, "", 2, {a2_29318, b_29319, n3_29320, yy_29317}, 2))}; invoke(t59505, NM(127), SITE(36872), t59506, uint32_t(2)); }); }), element(cols_29315, Jmod(num(add(s2_29321, Value(k_29316))), 4.0)), on13_29296, Value(1.3)}; call(G.lampRow_1966, undefined, t59504, uint32_t(6)); });
}
(void)({ const Value t59507 = c2_29289; invoke(t59507, NM(54), SITE(36873), nullptr, uint32_t(0)); });
(void)({ const Value t59508 = c2_29289; ({ const Value t59509[] = {Value(1.0), Value(0.22)}; invoke(t59508, NM(128), SITE(36874), t59509, uint32_t(2)); }); });
(void)({ const Value t59510[] = {K_29282, Value(0.0), Value(0.0), Value((7.0 * m3_29287)), element(cols_29315, Jmod(k_29316, 4.0)), Value((0.5 * num(on13_29296)))}; call(G.glow2_1917, undefined, t59510, uint32_t(6)); });
(void)({ const Value t59511 = c2_29289; invoke(t59511, NM(61), SITE(36875), nullptr, uint32_t(0)); });
(void)({ const Value t59512[] = {K_29282, P14_29294, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_29315, Jmod((k_29316 + 2.0), 4.0)), Value(1.3), on13_29296}; call(G.tube4_1918, undefined, t59512, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t59513 = c2_29289; invoke(t59513, NM(61), SITE(36876), nullptr, uint32_t(0)); });
return undefined;
}
Value w3480(const Call& c) { (void)c;  return Value(f3480(c[0], c[1], c[2], c[3])); }
// quadraticCurveTo 94886
Value w3495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29382 = c[0]; Value b_29383 = c[1]; Value x_29384 = c[2]; Value y_29385 = c[3]; 
Value o_29386 = ({ Value t59593; t59593 = ({ const Value t59594 = cur_29345->v; if (t59594.none()) goto L59592; element(t59594, (num(lengthOf(cur_29345->v, SITE(36921))) - 1.0)); }); L59592: t59593; });
if (truthy(o_29386)) {
{
Value m3_29387 = f3488(self, a2_29382, b_29383, M6_29343); Value e_29388 = f3488(self, x_29384, y_29385, M6_29343);
if (({ Value t59595 = lengthOf(cur_29345->v, SITE(36922)); less(t59595, Value(G.MOST9_2867), 0); })) {
for (Walk t59596(listed({Value(0.33), Value(0.67), Value(1.0)})); t59596.next();) { Value t_29389 = t59596.now();
(void)({ const Value t59597 = cur_29345->v; ({ const Value t59598[] = {({ const Value t59599 = listed({Value(0.0), Value(1.0)}); ({ const Value t59600[] = {Value(function(w3496, "", 1, {t_29389, o_29386, m3_29387, e_29388}, 2))}; invoke(t59599, NM(41), SITE(36923), t59600, uint32_t(1)); }); })}; invoke(t59597, NM(5), SITE(36924), t59598, uint32_t(1)); }); });
}
} else {
(void)({ const double t59601 = 1.0; set(cur_29345->v, NM(1545), Value(t59601), SITE(36925)); t59601; });
}
(void)({ const double t59602 = 1.0; set(cur_29345->v, NM(40), Value(t59602), SITE(36926)); t59602; });
}
} else {
(void)f3489(self, x_29384, y_29385, Value(1.0), cur_29345, subs_29344, M6_29343);
}
(void)({ const Value t59603 = get(own8_29342, NM(322), SITE(36927)); ({ const Value t59604[] = {self, a2_29382, b_29383, x_29384, y_29385}; invoke(t59603, NM(272), SITE(36928), t59604, uint32_t(5)); }); });
return undefined;
}
// order 98024
Value f3588(Value l_30059) { Globals& G = *now_; 
Value g_30060 = ({ const Value t60957 = l_30059; ({ const Value t60958[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t60957, NM(4), SITE(37941), t60958, uint32_t(1)); }); });
{ double i_30064 = (num(lengthOf(g_30060, SITE(37942))) - 1.0);
for (; (i_30064 >= 0.0); (i_30064 = (i_30064 - 1.0))) {
{
Value s2_30065 = element(g_30060, i_30064);
double b_30066 = 0.0;
{ double e_30067 = (i_30064 + 1.0);
for (; ({ double t60961 = e_30067; less(Value(t60961), lengthOf(g_30060, SITE(37943)), 0); }); (e_30067 = (e_30067 + 1.0))) {
{
Value q2_30068 = element(g_30060, e_30067); Value c2_30069 = ({ const Value t60962[] = {get(s2_30065, NM(297), SITE(37944)), get(s2_30065, NM(597), SITE(37945)), get(q2_30068, NM(297), SITE(37946)), get(q2_30068, NM(597), SITE(37947))}; call(G.cross2_2987, undefined, t60962, uint32_t(4)); });
if (less(c2_30069, Value(0.2), 2)) {
continue;
}
if ((less(c2_30069, Value((0.8 * ({ Value t60963 = get(s2_30065, NM(32), SITE(37948)); Jmin(num(t60963), num(get(q2_30068, NM(32), SITE(37949)))); }))), 1) && (((equal(get(q2_30068, NM(9), SITE(37950)), TX(1711)) && ({ Value t60964 = get(s2_30065, NM(155), SITE(37951)); less(t60964, Value((0.5 * num(get(q2_30068, NM(155), SITE(37952))))), 0); })) && ({ Value t60965 = get(s2_30065, NM(32), SITE(37953)); less(t60965, Value((num(get(q2_30068, NM(32), SITE(37954))) * 0.7)), 1); })) || ((equal(get(s2_30065, NM(9), SITE(37955)), TX(1711)) && ({ Value t60966 = get(q2_30068, NM(155), SITE(37956)); less(t60966, Value((0.5 * num(get(s2_30065, NM(155), SITE(37957))))), 0); })) && ({ Value t60967 = get(q2_30068, NM(32), SITE(37958)); less(t60967, Value((num(get(s2_30065, NM(32), SITE(37959))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_30068, NM(9), SITE(37960)), TX(1711))) {
{
(void)({ const double t60969 = ({ Value t60968 = get(s2_30065, NM(827), SITE(37961)); Jmax(num(t60968), (num(get(q2_30068, NM(827), SITE(37962))) * 0.8)); }); set(s2_30065, NM(827), Value(t60969), SITE(37963)); t60969; });
(void)(b_30066 = ({ double t60972 = b_30066; Jmax(t60972, num(({ Value t60971 = get(q2_30068, NM(169), SITE(37964)); add(t60971, Value((({ Value t60970 = get(q2_30068, NM(827), SITE(37965)); (num(t60970) - num(get(s2_30065, NM(827), SITE(37966)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t60974 = ({ Value t60973 = get(q2_30068, NM(827), SITE(37967)); Jmax(num(t60973), (num(get(s2_30065, NM(827), SITE(37968))) * 0.8)); }); set(q2_30068, NM(827), Value(t60974), SITE(37969)); t60974; });
(void)(b_30066 = ({ double t60977 = b_30066; Jmax(t60977, num(({ Value t60976 = get(q2_30068, NM(169), SITE(37970)); add(t60976, Value((({ Value t60975 = get(q2_30068, NM(827), SITE(37971)); (num(t60975) - num(get(s2_30065, NM(827), SITE(37972)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_30069, Value((0.45 * num(get(s2_30065, NM(32), SITE(37973))))), 1) && !(({ Value t60978 = get(q2_30068, NM(155), SITE(37974)); less(t60978, Value((0.55 * num(get(s2_30065, NM(155), SITE(37975))))), 0); }) && ({ Value t60979 = get(q2_30068, NM(32), SITE(37976)); less(t60979, Value((0.5 * num(get(s2_30065, NM(32), SITE(37977))))), 0); })))) {
(void)(b_30066 = ({ double t60981 = b_30066; Jmax(t60981, num(add(({ Value t60980 = get(q2_30068, NM(169), SITE(37978)); add(t60980, get(q2_30068, NM(827), SITE(37979))); }), Value(0.8)))); }));
} else {
if (((({ Value t60982 = get(q2_30068, NM(32), SITE(37980)); less(t60982, Value((0.6 * num(get(s2_30065, NM(32), SITE(37981))))), 0); }) && less(c2_30069, Value((0.8 * num(get(q2_30068, NM(32), SITE(37982))))), 1)) && ({ Value t60983 = get(q2_30068, NM(155), SITE(37983)); less(t60983, Value((0.8 * num(get(s2_30065, NM(155), SITE(37984))))), 0); }))) {
(void)({ const Value t60984 = s2_30065; set(q2_30068, NM(371), t60984, SITE(37985)); t60984; });
}
}
}
} }
(void)({ const double t60985 = b_30066; set(s2_30065, NM(169), Value(t60985), SITE(37986)); t60985; });
}
} }
for (Walk t60986(g_30060); t60986.next();) { Value q2_30070 = t60986.now();
if (truthy(({ const Value t60987 = get(q2_30070, NM(371), SITE(37987)); !truthy(t60987) ? t60987 : Value(equal(get(q2_30070, NM(169), SITE(37988)), Value(0.0))); }))) {
{
(void)({ const double t60988 = Jmin(num(get(q2_30070, NM(827), SITE(37989))), 1.8); set(q2_30070, NM(827), Value(t60988), SITE(37990)); t60988; });
(void)({ const double t60990 = ({ Value t60989 = get(get(q2_30070, NM(371), SITE(37991)), NM(169), SITE(37992)); (num(t60989) - num(get(q2_30070, NM(827), SITE(37993)))); }); set(q2_30070, NM(169), Value(t60990), SITE(37994)); t60990; });
}
}
}
double base9_30061 = num(({ const Value t60991 = global(NM(39), SITE(37995)); ({ Arr* t60992 = array(2); t60992->push(Value(0.0)); spread(t60992, ({ const Value t60993 = g_30060; ({ const Value t60994[] = {Value(function(w3590, "", 1, {}, 2))}; invoke(t60993, NM(41), SITE(37996), t60994, uint32_t(1)); }); })); const Value t60992r = invoke(t60991, NM(251), SITE(37997), t60992->a, uint32_t(t60992->n)); keep(t60992); t60992r; }); }));
for (Walk t60995(g_30060); t60995.next();) { Value s2_30072 = t60995.now();
(void)({ const Value t60996 = s2_30072; const Value t60998 = get(t60996, NM(169), SITE(37998)); const double t60999 = (num(t60998) - base9_30061); set(t60996, NM(169), Value(t60999), SITE(37999)); t60999; });
}

for (Walk t61000(l_30059); t61000.next();) { Value s2_30076 = t61000.now();
if (equal(get(s2_30076, NM(1640), SITE(38000)), TX(2241))) {
(void)f3591(s2_30076);
}
}
for (Walk t61001(l_30059); t61001.next();) { Value s2_30077 = t61001.now();
if (equal(get(s2_30077, NM(1640), SITE(38001)), TX(2240))) {
{
Value u_30078 = ({ const Value t61002 = g_30060; ({ const Value t61003[] = {Value(function(w3592, "", 1, {s2_30077}, 2))}; invoke(t61002, NM(326), SITE(38002), t61003, uint32_t(1)); }); });
(void)({ const double t61004 = (truthy(u_30078) ? (num(get(u_30078, NM(169), SITE(38003))) - 0.5) : 0.0); set(s2_30077, NM(169), Value(t61004), SITE(38004)); t61004; });
}
}
}
return undefined;
}
// function 98051
Value w3590(const Call& c) { (void)c;     Value q2_30071 = c[0]; 
return get(q2_30071, NM(169), SITE(38008));
}
// seams 101745
Value w3811(const Call& c) { Globals& G = *now_; (void)c;     const Value t63019 = c[0]; needObject(t63019); Value W6_31378 = get(t63019, NM(736), SITE(39404)); Value X_31379 = get(t63019, NM(76), SITE(39405)); Value plan8_31380 = get(t63019, NM(418), SITE(39406)); Value len_31381 = get(t63019, NM(11), SITE(39407)); Value from3_31382 = get(t63019, NM(127), SITE(39408)); Value base9_31383 = get(t63019, NM(799), SITE(39409)); Value roof4_31384 = get(t63019, NM(209), SITE(39410)); Value belt2_31385 = get(t63019, NM(625), SITE(39411)); Value corner4_31386 = get(t63019, NM(1691), SITE(39412)); 
double N8_31387 = (std::ceil((num(roof4_31384) - num(base9_31383))) + 1.0); double reach5_31389 = (num(len_31381) * 0.22); Value turn4_31390 = ({ const Value t63020 = listed({Value(1.0), Value((-1.0))}); ({ const Value t63021[] = {Value(function(w3813, "", 1, {Value(reach5_31389), plan8_31380, from3_31382, len_31381}, 2))}; invoke(t63020, NM(41), SITE(39413), t63021, uint32_t(1)); }); });
Value ys_31392 = ({ const Value t63022 = global(NM(126), SITE(39414)); ({ const Value t63023[] = {made(SHAPE(9), {Value(N8_31387)}), Value(function(w3815, "", 2, {base9_31383}, 2))}; invoke(t63022, NM(127), SITE(39415), t63023, uint32_t(2)); }); }); Value rear2_31393 = ({ const Value t63024[] = {({ const Value t63025 = ys_31392; ({ const Value t63026[] = {Value(function(w3816, "", 1, {corner4_31386, from3_31382, len_31381, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63025, NM(41), SITE(39416), t63026, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63024, uint32_t(2)); }); Value front5_31394 = ({ const Value t63027[] = {({ const Value t63028 = ys_31392; ({ const Value t63029[] = {Value(function(w3817, "", 1, {from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63028, NM(41), SITE(39417), t63029, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63027, uint32_t(2)); });
Value top2_31395 = roof4_31384;
while ((({ Value t63030 = top2_31395; less(t63030, add(belt2_31385, Value(4.0)), 1); }) && (std::fabs(({ Value t63033 = ({ const Value t63031[] = {Value((num(top2_31395) - 1.0))}; call(W6_31378, undefined, t63031, uint32_t(1)); }); (num(t63033) - num(({ const Value t63032[] = {top2_31395}; call(W6_31378, undefined, t63032, uint32_t(1)); }))); })) > 3.8))) {
(top2_31395 = Value((num(top2_31395) - 1.0)));
}
return made(SHAPE(571), {Value(function(w3818, "rear", 1, {rear2_31393, base9_31383, Value(N8_31387)}, 2)), Value(function(w3819, "front", 1, {front5_31394, base9_31383, Value(N8_31387)}, 2)), Value((num(top2_31395) - 0.5))});
}
// split3 101769
Value f3820(Value poly2_31417, Value f3_31418) { 
Value v_31419 = ({ const Value t63055 = poly2_31417; ({ const Value t63056[] = {Value(function(w3821, "", 1, {f3_31418}, 2))}; invoke(t63055, NM(41), SITE(39422), t63056, uint32_t(1)); }); });
if (truthy(({ const Value t63057 = v_31419; ({ const Value t63058[] = {Value(function(w3822, "", 1, {}, 2))}; invoke(t63057, NM(268), SITE(39423), t63058, uint32_t(1)); }); }))) {
return listed({null, poly2_31417});
}
if (truthy(({ const Value t63059 = v_31419; ({ const Value t63060[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63059, NM(268), SITE(39424), t63060, uint32_t(1)); }); }))) {
return listed({poly2_31417, null});
}
Value a2_31420 = Value(array()); Value b_31421 = Value(array());
(void)({ const Value t63061 = poly2_31417; ({ const Value t63062[] = {Value(function(w3824, "", 2, {poly2_31417, v_31419, a2_31420, b_31421}, 2))}; invoke(t63061, NM(12), SITE(39425), t63062, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_31420, SITE(39426)), Value(2.0), 1) ? a2_31420 : null), (less(lengthOf(b_31421, SITE(39427)), Value(2.0), 1) ? b_31421 : null)});
}
// function 101820
Value w3837(const Call& c) { (void)c;     Value v_31510 = c[0]; Value i_31511 = c[1]; 
return (truthy(v_31510) ? i_31511 : Value((-1.0)));
}
// function 102455
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_31972 = c.fn->held_()[0]; const Value l_32169 = c.fn->held_()[1];  Value y_32170 = c[0]; 
Value v_32171 = ({ const Value t64462[] = {Value((num(y_32170) - num(base9_31972))), Value(0.0), Value((num(lengthOf(l_32169, SITE(40169))) - 1.0))}; call(G.clamp_25, undefined, t64462, uint32_t(3)); }); double a2_32172 = std::floor(num(v_32171)); double b_32173 = Jmin((num(lengthOf(l_32169, SITE(40170))) - 1.0), (a2_32172 + 1.0));
return ((equal(element(l_32169, a2_32172), null) || equal(element(l_32169, b_32173), null)) ? null : ((std::fabs(({ Value t64464 = element(l_32169, a2_32172); (num(t64464) - num(element(l_32169, b_32173))); })) > 4.0) ? element(l_32169, a2_32172) : ({ const Value t64463[] = {element(l_32169, a2_32172), element(l_32169, b_32173), Value((num(v_32171) - a2_32172))}; call(G.mix_26, undefined, t64463, uint32_t(3)); })));
}
// function 102492
Value w3974(const Call& c) { Globals& G = *now_; (void)c;   const Value len_31766 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value wheelsF_31780 = c.fn->held_()[2]; const Value wheels2_31779 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value skin2_31993 = c.fn->held_()[5]; const Value X__31992 = c.fn->held_()[6]; const Value W6_31971 = c.fn->held_()[7]; const Value V3_31802 = c.fn->held_()[8]; const double kS_31768 = num(c.fn->held_()[9]); const double S37_31760 = num(c.fn->held_()[10]); const double sideY_31769 = num(c.fn->held_()[11]); const double TT_31762 = num(c.fn->held_()[12]);  Value a2_32211 = c[0]; 
bool rear2_32212 = ({ Value t64477 = get(a2_32211, NM(0), SITE(40173)); less(t64477, Value((num(len_31766) / 2.0)), 0); }); Value pl_32213 = ({ const Value t64478[] = {get(E2_31755, NM(418), SITE(40174)), Value((num(get(a2_32211, NM(0), SITE(40175))) / num(len_31766)))}; call(G.line4_3155, undefined, t64478, uint32_t(2)); }); bool out7_32214 = less(pl_32213, Value(0.8), 0); Value from3_32215 = (truthy(({ const bool t64479 = !rear2_32212; !t64479 ? Value(t64479) : lengthOf(wheelsF_31780, SITE(40176)); })) ? wheelsF_31780 : wheels2_31779); double near11_32216 = num(({ const Value t64480 = global(NM(39), SITE(40177)); ({ Arr* t64481 = array(1); spread(t64481, ({ const Value t64482 = from3_32215; ({ const Value t64483[] = {Value(function(w3975, "", 1, {a2_32211}, 2))}; invoke(t64482, NM(41), SITE(40178), t64483, uint32_t(1)); }); })); const Value t64481r = invoke(t64480, NM(251), SITE(40179), t64481->a, uint32_t(t64481->n)); keep(t64481); t64481r; }); })); Value all6_32217 = ({ const Value t64484 = from3_32215; ({ const Value t64485[] = {Value(function(w3976, "", 1, {a2_32211, Value(near11_32216)}, 2))}; invoke(t64484, NM(4), SITE(40180), t64485, uint32_t(1)); }); }); Value one7_32218 = ({ const Value t64488 = ({ const Value t64486 = all6_32217; ({ const Value t64487[] = {Value(function(w3977, "", 2, {}, 2)), null}; invoke(t64486, NM(473), SITE(40181), t64487, uint32_t(2)); }); }); truthy(t64488) ? t64488 : listed({Value(((num(w_31764) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t64489((truthy(({ const bool t64490 = (out7_32214 && rear2_32212); !t64490 ? Value(t64490) : lengthOf(all6_32217, SITE(40182)); })) ? all6_32217 : listed({one7_32218}))); t64489.next();) { Value wr_32223 = t64489.now();
{
Value tyre2_32224 = element(wr_32223, 2.0); double o_32225 = ({ double t64494 = (({ double t64492 = ((num(w_31764) / 2.0) - 1.5); Jmin(t64492, num(({ Value t64491 = element(wr_32223, 0.0); add(t64491, Value((num(element(wr_32223, 2.0)) / 2.0))); }))); }) * num((out7_32214 ? Value(1.0) : pl_32213))); Jmax(t64494, (truthy(skin2_31993) ? (num(({ double t64493 = (num(get(a2_32211, NM(97), SITE(40183))) * 1.3); f3944(Value(t64493), get(a2_32211, NM(0), SITE(40184)), W6_31971, E2_31755, len_31766); })) - 1.5) : 0.0)); }); Value r_32226 = get(a2_32211, NM(97), SITE(40185)); double G14_32227 = 14.0;
for (Walk t64495(listed({Value(1.0), Value((-1.0))})); t64495.next();) { Value sx_32228 = t64495.now();
{ double e_32229 = 0.0;
for (; (e_32229 < G14_32227); (e_32229 = (e_32229 + 1.0))) {
{
double A3_32230 = (((e_32229 / G14_32227) * 2.0) * M_PI); double B8_32231 = ((((e_32229 + 1.0) / G14_32227) * 2.0) * M_PI); Value q2_32233 = listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211)}); Value l_32235 = listed({listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 1.0), f3979(B8_32231)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 3.0), f3979(A3_32230)})});
for (Walk t64497(l_32235); t64497.next();) { const Value t64498 = listOf(t64497.now()); Value p_32239 = element(t64498, 0.0); Value nn_32240 = element(t64498, 1.0);
(void)f3917(p_32239, listed({Value(0.0), Value(0.0)}), Value(3.0), 0.0, nn_32240, V3_31802, len_31766);
}
for (Walk t64499(listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * o_32225)), r_32226, get(a2_32211, NM(0), SITE(40186))})})); t64499.next();) { Value p_32241 = t64499.now();
(void)({ Value t64501 = ({ Value t64500 = element(p_32241, 2.0); f3915(t64500, element(p_32241, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_32241, t64501, Value(0.0), 0.0, listed({sx_32228, Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
for (Walk t64502(listed({f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * (o_32225 - num(tyre2_32224)))), r_32226, get(a2_32211, NM(0), SITE(40187))})})); t64502.next();) { Value p_32242 = t64502.now();
(void)({ Value t64503 = listed({Value(0.0), Value(0.0)}); f3917(p_32242, t64503, Value(4.0), 0.0, listed({Value((-num(sx_32228))), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} }
}
}
}
return undefined;
}
// fend 106329
Value f4081(Value P14_32784) { Globals& G = *now_; 
Value d_32785 = ({ const Value t65544[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3161, undefined, t65544, uint32_t(4)); });
(void)({ const Value t65545 = P14_32784; ({ const Value t65546[] = {d_32785, TX(1430)}; invoke(t65545, NM(169), SITE(40636), t65546, uint32_t(2)); }); });
(void)({ const Value t65547 = P14_32784; ({ const Value t65548[] = {d_32785, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65547, NM(1710), SITE(40637), t65548, uint32_t(4)); }); });
(void)({ const Value t65549 = P14_32784; ({ const Value t65550[] = {d_32785, Value(0.6), TX(2299), Value(0.7)}; invoke(t65549, NM(1709), SITE(40638), t65550, uint32_t(4)); }); });
return undefined;
}
// roof3 125442
Value f4126(Value P14_33041, Value i_33042, double room7_33043, Value side7_33044) { 
double e_33045 = 47.4; double s2_33046 = (equal(side7_33044, TX(32)) ? 1.0 : (-1.0)); double y_33047 = (e_33045 + 2.6);
if ((room7_33043 < (e_33045 - 1.0))) {
return undefined;
}

(void)({ const Value t66039 = P14_33041; ({ const Value t66040[] = {glue({TX(2374), Value((e_33045 - 0.5)), TX(2375), Value((e_33045 + 0.4)), TX(2376), Value((e_33045 + 0.6)), TX(2377), Value((e_33045 + 0.6)), TX(2378), Value((e_33045 + 0.6)), TX(2379), Value((e_33045 + 0.4)), TX(2380), Value((e_33045 - 0.5)), TX(2297)}), Value((e_33045 - 1.0)), Value((e_33045 + 34.0)), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t66039, NM(192), SITE(40929), t66040, uint32_t(4)); }); });
for (Walk t66041(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t66041.next();) { const Value t66042 = listOf(t66041.now()); Value a2_33051 = element(t66042, 0.0); Value b_33052 = element(t66042, 1.0);
{
Value v_33053 = f4127(a2_33051, b_33052, s2_33046, y_33047);
(void)({ const Value t66043 = P14_33041; ({ const Value t66044[] = {v_33053, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t66043, NM(154), SITE(40930), t66044, uint32_t(2)); }); });
(void)({ const Value t66045 = P14_33041; ({ const Value t66046[] = {v_33053, Value(y_33047), Value((y_33047 + 14.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t66045, NM(192), SITE(40931), t66046, uint32_t(4)); }); });
(void)({ const Value t66047 = P14_33041; ({ const Value t66048[] = {v_33053, Value(0.5), TX(1408), Value(0.75)}; invoke(t66047, NM(156), SITE(40932), t66048, uint32_t(4)); }); });
(void)({ const Value t66049 = P14_33041; ({ const Value t66050[] = {glue({TX(2295), Value(((num(a2_33051) - 3.0) * s2_33046)), TX(25), Value((y_33047 + 1.5)), TX(2296), Value((num(add(b_33052, Value(3.0))) * s2_33046)), TX(25), Value((y_33047 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t66049, NM(156), SITE(40933), t66050, uint32_t(4)); }); });
(void)({ const Value t66051 = P14_33041; ({ const Value t66052[] = {glue({TX(2295), Value(((num(a2_33051) - 6.0) * s2_33046)), TX(25), Value((y_33047 + 13.4)), TX(2296), Value((num(add(b_33052, Value(6.0))) * s2_33046)), TX(25), Value((y_33047 + 13.4))}), Value(0.9), TX(1408), Value(0.6)}; invoke(t66051, NM(156), SITE(40934), t66052, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131522
Value w4195(const Call& c) { (void)c;     Value a2_33583 = c[0]; Value b_33584 = c[1]; 
return Value(({ Value t67334 = get(b_33584, NM(1741), SITE(41611)); (num(t67334) - num(get(a2_33583, NM(1741), SITE(41612)))); }));
}
// function 135947
Value w4236(const Call& c) { (void)c;   const Value x_33758 = c.fn->held_()[0]; const Value l_33769 = c.fn->held_()[1]; const double W6_33767 = num(c.fn->held_()[2]); const double y_33770 = num(c.fn->held_()[3]);  Value s2_33775 = c[0]; Value n3_33776 = c[1]; 
return ({ const Value t67695 = x_33758; ({ const Value t67696[] = {s2_33775, add(l_33769, Value((W6_33767 / 2.0))), Value(((y_33770 + 15.0) + (num(n3_33776) * 14.0)))}; invoke(t67695, NM(53), SITE(41840), t67696, uint32_t(3)); }); });
}
// turned2 138540
double f4240(Value beta_33797, Value gamma_33798, Value angle_33799) { Globals& G = *now_; 
double b_33800 = (num(beta_33797) * G.RAD11_4101); double g_33801 = (num(gamma_33798) * G.RAD11_4101); double x_33802 = (std::cos(b_33800) * std::sin(g_33801)); double y_33803 = (-std::sin(b_33800)); double a2_33804 = (num(angle_33799) * G.RAD11_4101);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_33802 * std::cos(a2_33804)) - (y_33803 * std::sin(a2_33804)))))) / G.RAD11_4101);
}
// steps3 139448
Value f4355(Value k_34212, Value done2_34213, Value at11_34214, Value keep4_34215, Box* money2_33856) { Globals& G = *now_; 
return made(SHAPE(657), {TX(2773), TX(2647), ({ const Value t68671 = get(element(G.KITS_161, k_34212), NM(589), SITE(42875)); ({ const Value t68672[] = {Value(function(w4356, "", 1, {keep4_34215, Value(reinterpret_cast<uint64_t>(money2_33856), 0), done2_34213, at11_34214}, 2))}; invoke(t68671, NM(41), SITE(42876), t68672, uint32_t(1)); }); }), Value(array())});
}
// function 141380
Value w4475(const Call& c) { (void)c;     Value l_34632 = c[0]; 
return Value(equal(get(l_34632, NM(755), SITE(44078)), Value(2.0)));
}
// function 141563
Value w4500(const Call& c) { (void)c;   const Value car3_34702 = c.fn->held_()[0];  Value q2_34707 = c[0]; 
return Value(({ Value t70395 = get(q2_34707, NM(1), SITE(44425)); equal(t70395, get(car3_34702, NM(1), SITE(44426))); }));
}
// function 142033
Value w4533(const Call& c) { (void)c;     Value id_34868 = c[0]; 
return id_34868;
}
// function 143205
Value w4632(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35205 = c[0]; 
(void)({ const Value t72135 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t72136[] = {Value(function(w4633, "", 2, {p2_35205, s2_35158}, 2))}; invoke(t72135, NM(12), SITE(46048), t72136, uint32_t(1)); }); });
return undefined;
}
// function 143220
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35215 = c[0]; 
return ({ const Value t72155[] = {p2_35215, ({ const Value t72156 = get(s2_35158, NM(204), SITE(46060)); truthy(t72156) ? t72156 : TX(3545); })}; call(G.box8_3754, undefined, t72155, uint32_t(2)); });
}
// function 143233
Value w4643(const Call& c) { (void)c;     Value p2_35222 = c[0]; 
(void)({ const Value t72177 = p2_35222; ({ const Value t72178[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3527)}; invoke(t72177, NM(97), SITE(46070), t72178, uint32_t(5)); }); });
(void)({ const Value t72179 = p2_35222; ({ const Value t72180[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3556)}; invoke(t72179, NM(97), SITE(46071), t72180, uint32_t(5)); }); });
(void)({ const Value t72181 = p2_35222; ({ const Value t72182[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3557)}; invoke(t72181, NM(97), SITE(46072), t72182, uint32_t(5)); }); });
(void)({ const Value t72183 = p2_35222; ({ const Value t72184[] = {TX(3558), Value(0.46), Value(1.45), Value(0.12), TX(3559)}; invoke(t72183, NM(93), SITE(46073), t72184, uint32_t(5)); }); });
(void)({ const Value t72185 = p2_35222; ({ const Value t72186[] = {TX(3560), Value(0.46), Value(1.32), Value(0.055), TX(3559), TX(34), Value(500.0)}; invoke(t72185, NM(93), SITE(46074), t72186, uint32_t(7)); }); });
(void)({ const Value t72187 = p2_35222; ({ const Value t72188[] = {Value(0.83), Value(1.0), Value(0.028), TX(3561)}; invoke(t72187, NM(80), SITE(46075), t72188, uint32_t(4)); }); });
return undefined;
}
// function 145459
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const Value D9_35843 = c.fn->held_()[3];  Value p2_35904 = c[0]; 
{ double a2_35905 = (-0.6);
for (; (a2_35905 < (W6_35857 + 0.4)); (void)(a2_35905 = (a2_35905 + 0.21))) {
{
double u_35906 = (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t73765 = p2_35904; ({ const Value t73766[] = {Value(a2_35905), Value(0.0), Value(0.21), Value(4.9), ({ const Value t73767[] = {({ const Value t73768[] = {({ const Value t73769[] = {get(D9_35843, NM(310), SITE(46999))}; call(G.hex11_4501, undefined, t73769, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_35906)}; call(G.mixc11_4499, undefined, t73768, uint32_t(3)); })}; call(dim6_35845, undefined, t73767, uint32_t(1)); })}; invoke(t73765, NM(97), SITE(47000), t73766, uint32_t(5)); }); });
}
} }
(void)({ const Value t73770 = p2_35904; ({ const Value t73771[] = {Value((-0.6)), Value(0.0), Value((W6_35857 + 1.0)), Value(0.3), ({ const Value t73772[] = {TX(3831)}; call(dim6_35845, undefined, t73772, uint32_t(1)); })}; invoke(t73770, NM(97), SITE(47001), t73771, uint32_t(5)); }); });
return undefined;
}
// function 146207
Value w4874(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p3_36051 = c[0]; 
(void)({ Value t74371 = ({ const Value t74370 = get(s2_35994, NM(2032), SITE(47292)); !t74370.none() ? t74370 : Value(0.0); }); f4595(p3_36051, t74371, made(SHAPE(791), {get(s2_35994, NM(2087), SITE(47293))})); });
return undefined;
}
// function 146284
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36081 = c.fn->held_()[0]; const double L2_36080 = num(c.fn->held_()[1]);   
return ({ const Value t74504[] = {p3_36081, Value(L2_36080), TX(3888)}; call(G.spanner_3742, undefined, t74504, uint32_t(3)); });
}
// view 147566
Value w4994(const Call& c) { (void)c;   const double mid6_36360 = num(c.fn->held_()[0]); const Value f3_36359 = c.fn->held_()[1];  Value t_36361 = c[0]; 
return ((less(t_36361, Value(4.3), 0) || less(t_36361, Value(8.2), 1)) ? listed({Value(mid6_36360), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_36359, NM(0), SITE(47755))) - 0.2)), Value(0.62), Value(3.0)}));
}
// slide3 147685
Value f5037(Value t_36501, double x02_36496, Value G14_36493, double t0_36495) { Globals& G = *now_; 
return ({ const Value t75425[] = {Value(x02_36496), Value((num(get(G14_36493, NM(509), SITE(47889))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_36501) - t0_36495))) * 1.8))))}; call(G.mix24_4559, undefined, t75425, uint32_t(3)); });
}
// function 147722
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0]; const double push_36535 = num(c.fn->held_()[1]); const Value t_36533 = c.fn->held_()[2];  Value p_36542 = c[0]; 
(void)({ const Value t75515[] = {p_36542, add(get(P14_36523, NM(310), SITE(47973)), Value(0.6)), Value(5.0), Value((push_36535 * 0.3)), Value(1.0)}; call(G.tyres_4575, undefined, t75515, uint32_t(5)); });
if (less(t_36533, Value(9.6), 0)) {
(void)({ const Value t75516 = p_36542; ({ const Value t75517[] = {add(get(P14_36523, NM(156), SITE(47974)), Value(0.72)), Value(0.02), Value(function(w5052, "", 1, {}, 2))}; invoke(t75516, NM(404), SITE(47975), t75517, uint32_t(3)); }); });
}
if (truthy(({ const Value t75518[] = {t_36533, Value(9.0), Value(10.2)}; call(G.on6_4565, undefined, t75518, uint32_t(3)); }))) {
(void)({ const Value t75519 = p_36542; ({ const Value t75520[] = {add(get(P14_36523, NM(156), SITE(47976)), Value(0.62)), Value((0.3 + (num(({ const Value t75521[] = {t_36533, Value(9.4), Value(10.2)}; call(G.S19_4564, undefined, t75521, uint32_t(3)); })) * 1.3))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75519, NM(404), SITE(47977), t75520, uint32_t(3)); }); });
}
return undefined;
}
// function 147779
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double hit2_36587 = num(c.fn->held_()[2]);  Value p_36603 = c[0]; 
return ({ const Value t75621[] = {p_36603, get(P14_36585, NM(310), SITE(48051)), f5071(t_36595, hit2_36587), Value(0.0)}; call(G.mesh2_3791, undefined, t75621, uint32_t(4)); });
}
// brakes 148173
Value f5148(Value c2_36912) { Globals& G = *now_; 
if (truthy(get(get(c2_36912, NM(398), SITE(48425)), NM(1140), SITE(48426)))) {
return f5145(c2_36912);
}
const Value t76219 = c2_36912; needObject(t76219); Value G14_36913 = get(t76219, NM(398), SITE(48427)); Value n3_36914 = get(G14_36913, NM(513), SITE(48428)); Value w_36915 = get(G14_36913, NM(330), SITE(48429)); Value up6_36916 = ({ const Value t76220 = get(c2_36912, NM(603), SITE(48430)); !t76220.none() ? t76220 : Value((equal(get(c2_36912, NM(877), SITE(48431)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36917 = get(w_36915, NM(0), SITE(48432)); Value hy2_36918 = add(up6_36916, get(w_36915, NM(97), SITE(48433))); double R3_36919 = (num(get(w_36915, NM(182), SITE(48434))) * 0.72); Value mx_36920 = add(add(hx7_36917, get(w_36915, NM(97), SITE(48435))), Value(0.24)); Value pose3_36921 = (equal(get(c2_36912, NM(877), SITE(48436)), TX(2707)) ? TX(166) : TX(4210)); double fl_36922 = ((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48437)))) - 0.5);
return made(SHAPE(758), {TX(3795), listed({Value((num(hx7_36917) - 0.1)), Value((0.9 + (num(up6_36916) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_36912, NM(877), SITE(48438)), TX(3795)})}), ({ Arr* t76221 = array(3); spread(t76221, ({ const Value t76222[] = {({ const Value t76223[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76223, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76222, uint32_t(2)); })); t76221->push(listed({Value(1.93), TX(1390)})); spread(t76221, (equal(get(c2_36912, NM(877), SITE(48439)), TX(2707)) ? listed({listed({Value(3.36), TX(4212)}), listed({Value(4.03), TX(4120)})}) : ({ const Value t76224[] = {({ const Value t76225[] = {Value(3.36), Value(4.4)}; call(G.backs2_4400, undefined, t76225, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76224, uint32_t(2)); }))); Value{t76221}; }), Value(function(w5149, "at", 1, {hx7_36917, Value(fl_36922), hy2_36918, Value(R3_36919), c2_36912, mx_36920, pose3_36921, up6_36916, n3_36914, w_36915, G14_36913}, 0))});
}
Value w5148(const Call& c) { (void)c;  return Value(f5148(c[0])); }
// function 148216
Value w5162(const Call& c) { (void)c;   const double hx7_36954 = num(c.fn->held_()[0]); const Value hy2_36955 = c.fn->held_()[1]; const Value c2_36936 = c.fn->held_()[2]; const double tilt2_36953 = num(c.fn->held_()[3]); const Value d_36938 = c.fn->held_()[4]; const Value G14_36937 = c.fn->held_()[5];  Value p_36962 = c[0]; 
(void)({ const Value t76305 = p_36962; ({ const Value t76306[] = {Value(hx7_36954), hy2_36955, Value(function(w5163, "", 1, {c2_36936}, 2)), Value(((tilt2_36953 * num(d_36938)) * 1.75)), Value(1.0)}; invoke(t76305, NM(404), SITE(48470), t76306, uint32_t(5)); }); });
if ((tilt2_36953 > 0.8)) {
{
double a2_36964 = (hx7_36954 - (num(d_36938) * 0.13)); double y_36965 = (num(hy2_36955) - 0.03);
(void)({ const Value t76307 = p_36962; ({ const Value t76308[] = {listed({listed({Value(a2_36964), Value(y_36965)}), listed({Value((a2_36964 - (num(d_36938) * 0.03))), Value((num(get(G14_36937, NM(2040), SITE(48471))) - 0.12))})}), TX(4222), Value(0.014)}; invoke(t76307, NM(156), SITE(48472), t76308, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148333
Value w5196(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37075 = c[0]; 
return ({ const Value t76492[] = {p2_37075, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t76492, uint32_t(2)); });
}
// at 151118
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37584 = c.fn->held_()[0]; const double t1_37586 = num(c.fn->held_()[1]); const double off3_37588 = num(c.fn->held_()[2]); const double up6_37587 = num(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const Value hx7_37591 = c.fn->held_()[5]; const double h4_37585 = num(c.fn->held_()[6]); const Value shots_37590 = c.fn->held_()[7]; const Value d_37580 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value t_37594 = c[0]; 
Value y_37595 = made(SHAPE(831), {TX(2701), a2_37584, Value(1.0), TX(48), t_37594}); Value o_37596 = ({ Value t77392 = listed({listed({Value(0.0), add(a2_37584, Value(0.86)), TX(48)}), listed({Value((t1_37586 + 1.1)), add(a2_37584, Value(0.86)), TX(955)}), listed({Value((off3_37588 + 0.5)), add(a2_37584, Value(0.86)), TX(48)})}); f4697(t_37594, TX(4136), t77392, made(SHAPE(171), {Value((-1.0))})); }); Value f3_37597 = made(SHAPE(929), {TX(4141), add(a2_37584, Value(1.36)), Value((-1.0)), TX(603), TX(607), t_37594}); Value u_37598 = ({ const Value t77393[] = {t_37594, Value(t1_37586), Value((t1_37586 + 0.9))}; call(G.S35_4734, undefined, t77393, uint32_t(3)); }); double w_37599 = ({ Value t77396 = ({ const Value t77394[] = {t_37594, Value(up6_37587), Value((up6_37587 + 0.6))}; call(G.S35_4734, undefined, t77394, uint32_t(3)); }); (num(t77396) * (1.0 - num(({ const Value t77395[] = {t_37594, Value((off3_37588 + 0.9)), Value((off3_37588 + 1.5))}; call(G.S35_4734, undefined, t77395, uint32_t(3)); })))); }); Value Y_37600 = ({ const Value t77397[] = {Value(0.98), Value((first3_37583 ? 1.62 : 1.66)), Value(w_37599)}; call(G.mix30_4731, undefined, t77397, uint32_t(3)); }); Value X_37601 = ({ const Value t77398[] = {Value((num(add(a2_37584, Value(0.86))) - 0.42)), Value((num(hx7_37591) - (0.1 * w_37599))), u_37598}; call(G.mix30_4731, undefined, t77398, uint32_t(3)); });
if (less(t_37594, Value((t1_37586 + 1.0)), 0)) {
(void)({ Value t77399 = add(X_37601, Value(0.06)); f4698(o_37596, t77399, Value(1.02), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((t1_37586 - 0.3)), 1)) {
(void)({ double t77400 = (num(X_37601) - 0.05); Value t77401 = add(Y_37600, Value(0.06)); f4698(y_37595, Value(t77400), t77401, made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((off3_37588 + 0.5)), 1)) {
(void)({ const Value t77403 = ({ Obj* t77402 = object(2); copyInto(t77402, get(y_37595, NM(601), SITE(49230))); t77402->put(NM(608), Value(0.35)); Value{t77402}; }); set(y_37595, NM(601), t77403, SITE(49231)); t77403; });
}
if (less(t_37594, Value((off3_37588 + 1.4)), 1)) {
(void)({ const Value t77404 = TX(48); set(y_37595, NM(84), t77404, SITE(49232)); t77404; });
}
double v_37602 = (num(t_37594) - off3_37588); Value lx2_37603 = add(X_37601, Value((0.5 * num(({ const Value t77405[] = {Value(v_37602), Value(0.0), Value(0.9)}; call(G.clamp43_4730, undefined, t77405, uint32_t(3)); }))))); double g_37604 = Jmax(0.0, v_37602); Value y02_37605 = add(Y_37600, Value((0.86 * h4_37585))); Value lit6_37606 = ({ const Value t77406 = shots_37590; ({ const Value t77407[] = {Value(function(w5317, "", 1, {t_37594}, 2))}; invoke(t77406, NM(8), SITE(49233), t77407, uint32_t(1)); }); }); double fall2_37607 = (num(y02_37605) - ((4.9 * g_37604) * g_37604)); double land_37608 = std::sqrt((num(y02_37605) / 4.9)); double ly2_37609 = ((g_37604 < land_37608) ? fall2_37607 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t77408[] = {Value(((g_37604 - land_37608) / 0.34))}; call(G.clamp43_4730, undefined, t77408, uint32_t(1)); })) * M_PI))))); bool open10_37610 = less(t_37594, Value(off3_37588), 1);
return made(SHAPE(930), {made(SHAPE(741), {Value(false)}), made(SHAPE(931), {lit6_37606}), ({ Arr* t77409 = array(4); spread(t77409, (first3_37583 ? Value(array()) : listed({made(SHAPE(921), {TX(2707), Value((num(a2_37584) - 0.5)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.6)), 0) ? TX(955) : TX(922)), t_37594, Value(1.0)}), made(SHAPE(921), {TX(2705), add(a2_37584, Value(0.42)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.4)), 0) ? TX(772) : TX(969)), t_37594, Value(1.0)})}))); t77409->push(f3_37597); t77409->push(o_37596); t77409->push(y_37595); Value{t77409}; }), made(SHAPE(928), {get(d_37580, NM(1919), SITE(49234)), Value((first3_37583 ? 0.0 : (less(t_37594, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5318, "", 1, {X_37601, Y_37600, Value(h4_37585), Value(open10_37610), Value(first3_37583), Value(g_37604), Value(land_37608), Value(ly2_37609), t_37594, P14_37581}, 2))}), Value(function(w5322, "fx", 2, {t_37594, shots_37590}, 2))});
}
// at 151179
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const double B8_37654 = num(c.fn->held_()[0]); const Value G14_37649 = c.fn->held_()[1]; const double tall_37651 = num(c.fn->held_()[2]); const Value a2_37650 = c.fn->held_()[3]; const double A3_37653 = num(c.fn->held_()[4]); const Value table9_37655 = c.fn->held_()[5]; const Value P14_37648 = c.fn->held_()[6]; const Value d_37647 = c.fn->held_()[7];  Value t_37658 = c[0]; 
Value pour_37659 = ({ const Value t77457[] = {t_37658, Value((B8_37654 + 0.4)), Value((B8_37654 + 3.4))}; call(G.on11_4735, undefined, t77457, uint32_t(3)); }); bool late_37660 = less(t_37658, Value((B8_37654 + 3.6)), 1); Value m3_37661 = made(SHAPE(95), {TX(606), TX(3565)});
Value men_37662 = listed({made(SHAPE(921), {TX(4050), Value((num(get(G14_37649, NM(99), SITE(49267))) - 0.3)), Value(1.0), ((Jmod(num(t_37658), 6.0) < 3.0) ? TX(955) : TX(48)), t_37658, Value(tall_37651)}), ({ Obj* t77458 = object(7); t77458->put(NM(877), TX(2707)); t77458->put(NM(0), add(get(G14_37649, NM(99), SITE(49268)), Value(0.6))); t77458->put(NM(85), Value(1.0)); t77458->put(NM(84), ((less(t_37658, Value(2.1), 1) && less(t_37658, Value(4.6), 0)) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77458->put(NM(93), t_37658); t77458->put(NM(74), Value(tall_37651)); copyInto(t77458, (late_37660 ? m3_37661 : Value(0.0))); Value{t77458}; }), ({ Obj* t77459 = object(6); t77459->put(NM(877), TX(2701)); t77459->put(NM(0), Value((num(a2_37650) - 0.02))); t77459->put(NM(85), Value(1.0)); t77459->put(NM(84), (late_37660 ? TX(655) : (less(t_37658, Value(A3_37653), 0) ? TX(772) : TX(743)))); t77459->put(NM(93), t_37658); copyInto(t77459, (late_37660 ? m3_37661 : Value(0.0))); Value{t77459}; }), ({ Obj* t77460 = object(7); t77460->put(NM(877), TX(2705)); t77460->put(NM(0), add(a2_37650, Value(0.5))); t77460->put(NM(85), Value(1.0)); t77460->put(NM(84), (less(t_37658, Value(2.0), 0) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77460->put(NM(93), t_37658); t77460->put(NM(74), Value(1.0)); copyInto(t77460, (late_37660 ? m3_37661 : Value(0.0))); Value{t77460}; }), made(SHAPE(831), {TX(2706), add(a2_37650, Value(1.55)), Value((-1.0)), TX(48), t_37658})});
Value o_37663 = ({ const Value t77461 = men_37662; ({ const Value t77462[] = {Value((-1.0))}; invoke(t77461, NM(6), SITE(49269), t77462, uint32_t(1)); }); });
if (truthy(pour_37659)) {
(void)f4698(o_37663, add(table9_37655, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_37660) {
(void)f4698(o_37663, add(table9_37655, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t77463 = object(4); t77463->put(NM(898), made(SHAPE(741), {Value(true)})); copyInto(t77463, (truthy(({ const Value t77464[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77464, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {men_37662}))); t77463->put(NM(150), made(SHAPE(938), {Value(1.0), Value(1.0)})); t77463->put(NM(330), (truthy(({ const Value t77465[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77465, uint32_t(3)); })) ? listed({Value(function(w5333, "", 1, {P14_37648, d_37647, t_37658, Value(A3_37653)}, 2))}) : listed({Value(function(w5334, "", 1, {P14_37648, t_37658}, 2)), Value(function(w5336, "", 1, {table9_37655, t_37658, Value(B8_37654), d_37647, pour_37659, Value(late_37660)}, 2))}))); Value{t77463}; });
}
// fuelOn 157710
Value f5415() { Globals& G = *now_; 
if ((less(get(get(G.host3_4947, NM(907), SITE(50358)), NM(2243), SITE(50359)), Value(0.0), 2) && less(get(get(G.host3_4947, NM(907), SITE(50360)), NM(1739), SITE(50361)), Value(2.0), 0))) {
return ({ const Value t78508 = G.host3_4947; ({ const Value t78509[] = {TX(17), made(SHAPE(962), {Value(Jmin(10.0, num(get(get(get(G.S36_4966, NM(898), SITE(50362)), NM(1938), SITE(50363)), NM(252), SITE(50364)))))})}; invoke(t78508, NM(2174), SITE(50365), t78509, uint32_t(2)); }); });
}
(void)({ Value t78512 = G.tour_5129; ({ const bool t78511 = ({ const bool t78510 = true; set(G.tour_5129, NM(2244), Value(t78510), SITE(50366)); t78510; }); set(t78512, NM(492), Value(t78511), SITE(50367)); t78511; }); });
(void)({ const Value t78513[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78513, uint32_t(1)); });
return undefined;
}
// own 1131
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value land_38632 = c[0]; Value year_38633 = c[1]; 
return (equal(land_38632, TX(4645)) ? (equal(year_38633, Value(1943.0)) ? ({ Obj* t80657 = object(3); copyInto(t80657, G.US_105); t80657->put(NM(41), get(G.MAN_101, NM(2369), SITE(52435))); t80657->put(NM(1803), get(G.MAN_101, NM(2370), SITE(52436))); Value{t80657}; }) : G.US_105) : (equal(land_38632, TX(4644)) ? (less(year_38633, Value(1975.0), 0) ? ({ Obj* t80658 = object(4); copyInto(t80658, G.US_105); t80658->put(NM(70), get(G.TEMP_94, NM(99), SITE(52437))); t80658->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52438))); t80658->put(NM(2189), get(G.VOL_97, NM(2372), SITE(52439))); Value{t80658}; }) : ({ Obj* t80659 = object(8); copyInto(t80659, G.METRIC_104); t80659->put(NM(867), get(G.SPEED2_92, NM(2373), SITE(52440))); t80659->put(NM(1978), get(G.PRESS_93, NM(407), SITE(52441))); t80659->put(NM(41), get(G.PRESS_93, NM(407), SITE(52442))); t80659->put(NM(1803), get(G.PRESS_93, NM(407), SITE(52443))); t80659->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52444))); t80659->put(NM(2374), get(G.TORQUE_96, NM(1709), SITE(52445))); t80659->put(NM(385), get(G.ROAD_100, NM(2375), SITE(52446))); Value{t80659}; })) : (equal(land_38632, TX(4643)) ? (less(year_38633, Value(2000.0), 0) ? ({ Obj* t80660 = object(6); copyInto(t80660, G.METRIC_104); t80660->put(NM(1978), get(G.PRESS_93, NM(2376), SITE(52447))); t80660->put(NM(41), get(G.PRESS_93, NM(2376), SITE(52448))); t80660->put(NM(1803), get(G.PRESS_93, NM(2376), SITE(52449))); t80660->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52450))); t80660->put(NM(2374), get(G.TORQUE_96, NM(2377), SITE(52451))); Value{t80660}; }) : ({ Obj* t80661 = object(5); copyInto(t80661, G.METRIC_104); t80661->put(NM(1978), get(G.PRESS_93, NM(2378), SITE(52452))); t80661->put(NM(41), get(G.PRESS_93, NM(2378), SITE(52453))); t80661->put(NM(1803), get(G.PRESS_93, NM(2378), SITE(52454))); t80661->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52455))); Value{t80661}; })) : (equal(land_38632, TX(4642)) ? ({ Obj* t80662 = object(3); copyInto(t80662, G.METRIC_104); t80662->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52456))); copyInto(t80662, (less(year_38633, Value(1978.0), 0) ? made(SHAPE(988), {get(G.TORQUE_96, NM(2377), SITE(52457))}) : Value(object()))); Value{t80662}; }) : (equal(land_38632, TX(4641)) ? ({ Obj* t80663 = object(2); copyInto(t80663, G.METRIC_104); t80663->put(NM(1366), get(G.POWER_95, NM(596), SITE(52458))); Value{t80663}; }) : G.METRIC_104)))));
}
// dynoGrid 1193
Value w5581(const Call& c) { (void)c;     Value idle5_38663 = c[0]; Value redline_38664 = c[1]; Value t80709 = c[2]; if (t80709.undef()) t80709 = Value(1.0); Value limiter_38665 = t80709; Value t80710 = c[3]; if (t80710.undef()) t80710 = Value(22.0); Value n3_38666 = t80710; 
double a2_38667 = ({ double t80711 = (num(idle5_38663) * 1.3); Jmax(t80711, (num(redline_38664) * 0.2)); }); double b_38668 = (num(redline_38664) * Jmax(1.0, Jmin(num(limiter_38665), 1.2)));
return ({ const Value t80712 = global(NM(126), SITE(52489)); ({ const Value t80713[] = {made(SHAPE(9), {n3_38666}), Value(function(w5582, "", 2, {Value(a2_38667), Value(b_38668), n3_38666}, 2))}; invoke(t80712, NM(127), SITE(52490), t80713, uint32_t(2)); }); });
}
// begin 1436
Value w5599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(32), SITE(52768)))) {
return null;
}
if (truthy(({ const Value t80973 = get(G.CHIP_125, NM(247), SITE(52769)); !truthy(t80973) ? t80973 : Value(equal(get(get(G.CHIP_125, NM(247), SITE(52770)), NM(2052), SITE(52771)), self)); }))) {
{
Value x2_38716 = ({ const Value t80974 = get(G.CHIP_125, NM(247), SITE(52772)); ({ const Value t80975[] = {Value(Jround(({ Value t80976 = get(self, NM(32), SITE(52773)); (num(t80976) * num(get(self, NM(755), SITE(52774)))); }))), Value(Jround(({ Value t80977 = get(self, NM(155), SITE(52775)); (num(t80977) * num(get(self, NM(755), SITE(52776)))); })))}; invoke(t80974, NM(1193), SITE(52777), t80975, uint32_t(2)); }); });
(void)({ const Value t80978 = x2_38716; ({ const Value t80979[] = {get(self, NM(755), SITE(52778)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52779)), Value(0.0), Value(0.0)}; invoke(t80978, NM(1008), SITE(52780), t80979, uint32_t(6)); }); });
return x2_38716;
}
}
Value x_38713 = get(self, NM(0), SITE(52781)); double W6_38714 = Jround(({ Value t80980 = get(self, NM(32), SITE(52782)); (num(t80980) * num(get(self, NM(755), SITE(52783)))); })); double H5_38715 = Jround(({ Value t80981 = get(self, NM(155), SITE(52784)); (num(t80981) * num(get(self, NM(755), SITE(52785)))); }));
if ((!equal(get(get(self, NM(290), SITE(52786)), NM(51), SITE(52787)), Value(W6_38714)) || !equal(get(get(self, NM(290), SITE(52788)), NM(338), SITE(52789)), Value(H5_38715)))) {
{
(void)({ const double t80982 = W6_38714; set(get(self, NM(290), SITE(52790)), NM(51), Value(t80982), SITE(52791)); t80982; });
(void)({ const double t80983 = H5_38715; set(get(self, NM(290), SITE(52792)), NM(338), Value(t80983), SITE(52793)); t80983; });
}
}
(void)({ const Value t80984 = x_38713; ({ const Value t80985[] = {get(self, NM(755), SITE(52794)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52795)), Value(0.0), Value(0.0)}; invoke(t80984, NM(1008), SITE(52796), t80985, uint32_t(6)); }); });
(void)({ const Value t80986 = x_38713; ({ const Value t80987[] = {Value(0.0), Value(0.0), get(self, NM(32), SITE(52797)), get(self, NM(155), SITE(52798))}; invoke(t80986, NM(1687), SITE(52799), t80987, uint32_t(4)); }); });
return x_38713;
}
// layer 1452
Value w5600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_38717 = c[0]; 
if (truthy(({ const bool t80988 = !truthy(get(self, NM(508), SITE(52800))); t80988 ? Value(t80988) : get(self, NM(2228), SITE(52801)); }))) {
{
(void)({ const Value t80991 = ({ const Value t80989 = global(NM(30), SITE(52802)); ({ const Value t80990[] = {TX(303)}; invoke(t80989, NM(591), SITE(52803), t80990, uint32_t(1)); }); }); set(self, NM(508), t80991, SITE(52804)); t80991; });
(void)({ Value t80993 = get(self, NM(508), SITE(52807)); ({ const Value t80992 = get(get(self, NM(290), SITE(52805)), NM(51), SITE(52806)); set(t80993, NM(51), t80992, SITE(52808)); t80992; }); });
(void)({ Value t80995 = get(self, NM(508), SITE(52811)); ({ const Value t80994 = get(get(self, NM(290), SITE(52809)), NM(338), SITE(52810)); set(t80995, NM(338), t80994, SITE(52812)); t80994; }); });
Value x_38718 = ({ const Value t80996 = get(self, NM(508), SITE(52813)); ({ const Value t80997[] = {TX(304)}; invoke(t80996, NM(592), SITE(52814), t80997, uint32_t(1)); }); });
(void)({ const Value t80998 = x_38718; ({ const Value t80999[] = {get(self, NM(755), SITE(52815)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52816)), Value(0.0), Value(0.0)}; invoke(t80998, NM(1008), SITE(52817), t80999, uint32_t(6)); }); });
(void)({ const Value t81000[] = {x_38718}; call(paint4_38717, undefined, t81000, uint32_t(1)); });
(void)({ const bool t81001 = false; set(self, NM(2228), Value(t81001), SITE(52818)); t81001; });
}
}
(void)({ const Value t81002 = get(self, NM(0), SITE(52819)); invoke(t81002, NM(54), SITE(52820), nullptr, uint32_t(0)); });
(void)({ const Value t81003 = get(self, NM(0), SITE(52821)); ({ const Value t81004[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t81003, NM(1008), SITE(52822), t81004, uint32_t(6)); }); });
(void)({ const Value t81005 = get(self, NM(0), SITE(52823)); ({ const Value t81006[] = {get(self, NM(508), SITE(52824)), Value(0.0), Value(0.0)}; invoke(t81005, NM(152), SITE(52825), t81006, uint32_t(3)); }); });
(void)({ const Value t81007 = get(self, NM(0), SITE(52826)); invoke(t81007, NM(61), SITE(52827), nullptr, uint32_t(0)); });
return undefined;
}
// function 1720
Value w5646(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_38863 = num(c.fn->held_()[0]); const double fs_38866 = num(c.fn->held_()[1]); const Value cw_38862 = c.fn->held_()[2]; const Value row7_38861 = c.fn->held_()[3]; const Value h4_38859 = c.fn->held_()[4]; const double L2_38860 = num(c.fn->held_()[5]); const Value w_38858 = c.fn->held_()[6]; const double y02_38864 = num(c.fn->held_()[7]);  Value b_38880 = c[0]; 
return ({ const Value t81319 = get(self, NM(99), SITE(53101)); ({ const Value t81320[] = {Value(function(w5647, "", 2, {Value(ch2_38863), b_38880, Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864)}, 2))}; invoke(t81319, NM(12), SITE(53102), t81320, uint32_t(1)); }); });
}
// live 2328
Value w5723(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5]; const Value ITAL_39126 = c.fn->held_()[6];  Value p_39294 = c[0]; Value S37_39295 = c[1]; Value D9_39296 = c[2]; Value v_39297 = c[3]; 
Value t_39298 = get(v_39297, NM(93), SITE(53747));
(void)({ const Value t82222 = listed({({ const Value t82216[] = {t_39298}; call(water5_39115, undefined, t82216, uint32_t(1)); }), ({ const Value t82217[] = {t_39298}; call(oilP2_39113, undefined, t82217, uint32_t(1)); }), ({ const Value t82218[] = {t_39298, D9_39296}; call(fuel2_39116, undefined, t82218, uint32_t(2)); }), ({ const Value t82219[] = {t_39298}; call(oilT2_39114, undefined, t82219, uint32_t(1)); }), ({ const Value t82220[] = {t_39298}; call(volt2_39118, undefined, t82220, uint32_t(1)); }), Value((num(({ const Value t82221[] = {t_39298}; call(volt2_39118, undefined, t82221, uint32_t(1)); })) * 0.8))}); ({ const Value t82223[] = {Value(function(w5724, "", 2, {p_39294, self}, 2))}; invoke(t82222, NM(12), SITE(53748), t82223, uint32_t(1)); }); });
(void)({ const Value t82224[] = {p_39294, get(v_39297, NM(867), SITE(53749)), Value(122.0), Value(9.0), Value(24.0), TX(4907), Value(60.0)}; call(num22_39119, undefined, t82224, uint32_t(7)); });
(void)({ const Value t82225 = p_39294; ({ const Value t82226[] = {get(v_39297, NM(2439), SITE(53750)), Value(122.0), Value(26.0), Value(7.8), TX(4911), made(SHAPE(1024), {Value(60.0)})}; invoke(t82225, NM(60), SITE(53751), t82226, uint32_t(6)); }); });
(void)({ const Value t82227 = p_39294; ({ const Value t82228[] = {get(v_39297, NM(57), SITE(53752)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t82229 = v_39297; ({ const Value t82230[] = {TX(4907), TX(4914)}; invoke(t82229, NM(196), SITE(53753), t82230, uint32_t(2)); }); }), ({ Obj* t82231 = object(2); copyInto(t82231, ITAL_39126); t82231->put(NM(2400), Value(24.0)); Value{t82231}; })}; invoke(t82227, NM(2430), SITE(53754), t82228, uint32_t(6)); }); });
(void)({ const Value t82232 = p_39294; ({ const Value t82233[] = {Value(0.0), Value((-8.0)), ({ const Value t82234 = p_39294; ({ const Value t82235[] = {S37_39295, get(v_39297, NM(28), SITE(53755))}; invoke(t82234, NM(1353), SITE(53756), t82235, uint32_t(2)); }); }), TX(4797), Value(69.0), Value(5.0), TX(4915), Value(14.0)}; invoke(t82232, NM(522), SITE(53757), t82233, uint32_t(8)); }); });
(void)({ const Value t82236 = p_39294; ({ const Value t82237[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(2477)}; invoke(t82236, NM(207), SITE(53758), t82237, uint32_t(4)); }); });
(void)({ const Value t82238 = p_39294; ({ const Value t82239[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4916)}; invoke(t82238, NM(306), SITE(53759), t82239, uint32_t(5)); }); });
return undefined;
}
// back 2439
Value w5729(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_39123 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39343 = c[0]; Value S37_39344 = c[1]; Value D9_39345 = c[2]; 
Value W6_39346 = TX(4955); Value dim6_39347 = TX(4956);
(void)({ const Value t82385 = p_39343; ({ const Value t82386[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4957), TX(4958), Value(1.4)}; invoke(t82385, NM(242), SITE(53843), t82386, uint32_t(5)); }); });
(void)({ const Value t82387 = p_39343; ({ const Value t82388[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4959), TX(4960)}; invoke(t82387, NM(204), SITE(53844), t82388, uint32_t(7)); }); });
for (Walk t82389(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t82389.next();) { const Value t82390 = listOf(t82389.now()); Value x_39349 = element(t82390, 0.0); Value r_39350 = element(t82390, 1.0);
{
(void)({ const Value t82391 = p_39343; ({ const Value t82392[] = {x_39349, Value((-38.0)), r_39350, TX(4961)}; invoke(t82391, NM(207), SITE(53845), t82392, uint32_t(4)); }); });
(void)({ const Value t82393 = p_39343; ({ const Value t82394[] = {x_39349, Value((-38.0)), Value((num(r_39350) - 1.4)), TX(4962), TX(4963)}; invoke(t82393, NM(650), SITE(53846), t82394, uint32_t(5)); }); });
}
}
(void)({ const Value t82395 = p_39343; ({ const Value t82396[] = {S37_39344, Value(51.0), made(SHAPE(1020), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_39346, W6_39346, W6_39346}), TX(4964)})}; invoke(t82395, NM(2431), SITE(53847), t82396, uint32_t(3)); }); });
(void)({ const Value t82397 = p_39343; ({ const Value t82398[] = {S37_39344, get(S37_39344, NM(1067), SITE(53848)), get(S37_39344, NM(252), SITE(53849)), Value(49.0), Value(4.6), TX(4965)}; invoke(t82397, NM(869), SITE(53850), t82398, uint32_t(6)); }); });
(void)({ const Value t82399 = p_39343; ({ const Value t82400[] = {S37_39344, Value(35.0), Value(12.0), W6_39346, made(SHAPE(1034), {SANS3_39123})}; invoke(t82399, NM(2432), SITE(53851), t82400, uint32_t(5)); }); });
(void)({ const Value t82401 = p_39343; ({ const Value t82402[] = {add(TX(4794), get(S37_39344, NM(2433), SITE(53852))), Value(97.0), Value((-55.0)), Value(7.0), dim6_39347, made(SHAPE(1032), {Value(5.4), Value(26.0)})}; invoke(t82401, NM(565), SITE(53853), t82402, uint32_t(6)); }); });
(void)({ double t82403 = f5694(D9_39345); f5700(p_39343, (-11.0), (-38.0), 54.0, t82403, made(SHAPE(1035), {Value(1.0), W6_39346, Value((-124.0)), Value(124.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82404 = p_39343; ({ const Value t82405[] = {get(U2_39121, NM(86), SITE(53854)), Value((-11.0)), Value((-56.0)), Value(8.0), dim6_39347}; invoke(t82404, NM(565), SITE(53855), t82405, uint32_t(5)); }); });

(void)f5730((-90.0), TX(4754), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(0.0, TX(4751), 0.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)f5730(90.0, TX(3546), 4.0, clk2_39110, p_39343, W6_39346, dim6_39347);
(void)({ const Value t82406 = p_39343; ({ const Value t82407[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4857), TX(3819), Value(1.3)}; invoke(t82406, NM(204), SITE(53856), t82407, uint32_t(8)); }); });
for (Walk t82408(get(self, NM(956), SITE(53857))); t82408.next();) { const Value t82409 = listOf(t82408.now()); Value x_39359 = element(t82409, 0.0); Value n3_39360 = element(t82409, 1.0);
{
(void)({ const Value t82410 = p_39343; ({ const Value t82411[] = {x_39359, Value(65.0), Value(29.0), TX(4778)}; invoke(t82410, NM(207), SITE(53858), t82411, uint32_t(4)); }); });
(void)({ const Value t82412 = p_39343; ({ const Value t82413[] = {x_39359, Value(65.0), Value(28.0), Value(1.6), TX(4966)}; invoke(t82412, NM(306), SITE(53859), t82413, uint32_t(5)); }); });
(void)({ const Value t82414 = p_39343; ({ const Value t82415[] = {x_39359, Value(65.0), Value(26.0), Value((truthy(x_39359) ? (-120.0) : 0.0)), Value((truthy(x_39359) ? 120.0 : 360.0)), made(SHAPE(1022), {Value((truthy(x_39359) ? 6.0 : 12.0)), n3_39360, TX(4967), Value(1.2), W6_39346, Value(6.8), Value(0.5), (less(x_39359, Value(0.0), 0) ? TX(4964) : null)})}; invoke(t82414, NM(1140), SITE(53860), t82415, uint32_t(6)); }); });
}
}
for (Walk t82416(listed({Value((-132.0)), Value(132.0)})); t82416.next();) { Value x_39361 = t82416.now();
(void)({ const Value t82417 = p_39343; ({ const Value t82418[] = {Value((num(x_39361) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4857), TX(4946), Value(1.0)}; invoke(t82417, NM(204), SITE(53861), t82418, uint32_t(8)); }); });
}
return undefined;
}
// a2 2970
Value f5767(double v_39623, Value clk2_39110) { 
return ({ const Value t83153[] = {Value(((-125.0) + ((250.0 * (v_39623 + 1.0)) / 3.0)))}; call(clk2_39110, undefined, t83153, uint32_t(1)); });
}
// function 3767
Value w5836(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40126 = c.fn->held_()[1]; const Value W6_40129 = c.fn->held_()[2];  const Value t84379 = listOf(c[0]); Value X_40135 = element(t84379, 0.0); Value y_40136 = element(t84379, 1.0); Value d_40137 = element(t84379, 2.0); Value a2_40138 = element(t84379, 3.0); Value b_40139 = element(t84379, 4.0); Value i_40140 = c[1]; 
{ double k_40141 = 0.0;
for (; (k_40141 <= 4.0); (k_40141 = (k_40141 + 1.0))) {
{
Value w_40142 = ({ const Value t84381[] = {Value((num(d_40137) * ((-52.0) + (20.0 * k_40141))))}; call(clk2_39110, undefined, t84381, uint32_t(1)); }); double c2_40143 = std::cos(num(w_40142)); double s2_40144 = std::sin(num(w_40142));
(void)({ const Value t84382 = p_40126; ({ const Value t84383[] = {((truthy(i_40140) ? (k_40141 == 4.0) : (k_40141 == 0.0)) ? TX(5098) : W6_40129), Value((truthy(Jmod(k_40141, 2.0)) ? 1.0 : 2.0)), add(X_40135, Value((c2_40143 * 20.5))), add(y_40136, Value((s2_40144 * 20.5))), add(X_40135, Value((c2_40143 * 15.8))), add(y_40136, Value((s2_40144 * 15.8)))}; invoke(t84382, NM(195), SITE(54986), t84383, uint32_t(6)); }); });
}
} }
(void)({ const Value t84384 = p_40126; ({ const Value t84385[] = {a2_40138, Value((num(X_40135) - (num(d_40137) * 11.0))), add(y_40136, Value(6.0)), Value(6.4), W6_40129, made(SHAPE(96), {Value(5.0)})}; invoke(t84384, NM(565), SITE(54987), t84385, uint32_t(6)); }); });
(void)({ const Value t84386 = p_40126; ({ const Value t84387[] = {b_40139, add(X_40135, Value((num(d_40137) * 11.0))), add(y_40136, Value(6.0)), Value(6.4), W6_40129, made(SHAPE(96), {Value(5.0)})}; invoke(t84386, NM(565), SITE(54988), t84387, uint32_t(6)); }); });
return undefined;
}
// max 3852
Value w5846(const Call& c) { (void)c;     Value r_40195 = c[0]; 
return Value((std::ceil(((num(r_40195) * 1.05) / 1000.0)) * 1000.0));
}
// mix2 4650
Value w5880(const Call& c) { (void)c;     Value a2_40396 = c[0]; Value b_40397 = c[1]; Value f3_40398 = c[2]; 
return add(a2_40396, Value(((num(b_40397) - num(a2_40396)) * num(f3_40398))));
}
// seg 4744
Value w5888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40460 = c[0]; Value px3_40461 = c[1]; Value py2_40462 = c[2]; Value h4_40463 = c[3]; Value on13_40464 = c[4]; Value ghost2_40465 = c[5]; Value t85052 = c[6]; if (t85052.undef()) t85052 = Value(object()); Value o_40466 = t85052; 
Value x_40467 = get(self, NM(0), SITE(55386)); Value n3_40468 = ({ const Value t85053 = get(o_40466, NM(1573), SITE(55387)); truthy(t85053) ? t85053 : Value(0.0); }); Value sl_40469 = ({ const Value t85054 = get(o_40466, NM(2423), SITE(55388)); !t85054.none() ? t85054 : Value(0.1); });
(void)(s2_40460 = Value(toStr(s2_40460)));
if (truthy(n3_40468)) {
(void)(s2_40460 = ({ const Value t85055 = s2_40460; ({ const Value t85056[] = {n3_40468, TX(183)}; invoke(t85055, NM(955), SITE(55389), t85056, uint32_t(2)); }); }));
}
double w_40470 = (num(h4_40463) * num(({ const Value t85057 = get(o_40466, NM(32), SITE(55390)); truthy(t85057) ? t85057 : Value(0.54); }))); double g_40471 = (num(h4_40463) * 0.2); double th_40472 = (num(h4_40463) * num(({ const Value t85058 = get(o_40466, NM(93), SITE(55391)); truthy(t85058) ? t85058 : Value(0.13); }))); double W6_40473 = ((num(lengthOf(s2_40460, SITE(55392))) * (w_40470 + g_40471)) - g_40471); double sx_40474 = (truthy(get(o_40466, NM(2400), SITE(55394))) ? Jmin(1.0, ({ Value t85059 = get(o_40466, NM(2400), SITE(55393)); (num(t85059) / (W6_40473 + (num(h4_40463) * num(sl_40469)))); })) : 1.0); Value al_40475 = ({ const Value t85060 = get(o_40466, NM(234), SITE(55395)); truthy(t85060) ? t85060 : Value(0.0); });
(void)({ const Value t85061 = x_40467; invoke(t85061, NM(54), SITE(55396), nullptr, uint32_t(0)); });
(void)({ const Value t85062 = x_40467; ({ const Value t85063[] = {px3_40461, py2_40462}; invoke(t85062, NM(153), SITE(55397), t85063, uint32_t(2)); }); });
(void)({ const Value t85064 = x_40467; ({ const Value t85065[] = {Value(sx_40474), Value(1.0)}; invoke(t85064, NM(128), SITE(55398), t85065, uint32_t(2)); }); });
(void)({ const Value t85066 = x_40467; ({ const Value t85067[] = {Value(1.0), Value(0.0), Value((-num(sl_40469))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85066, NM(1462), SITE(55399), t85067, uint32_t(6)); }); });
double p0_40476 = (truthy(al_40475) ? (less(al_40475, Value(0.0), 1) ? (-W6_40473) : 0.0) : ((-W6_40473) / 2.0));
(void)({ const Value t85068 = TX(647); set(x_40467, NM(130), t85068, SITE(55400)); t85068; });
(void)({ const double t85069 = th_40472; set(x_40467, NM(135), Value(t85069), SITE(55401)); t85069; });
for (Walk t85070(listed({Value(0.0), Value(1.0)})); t85070.next();) { Value lit6_40477 = t85070.now();
{
Value col_40478 = (truthy(lit6_40477) ? on13_40464 : ghost2_40465);
if (!truthy(col_40478)) {
continue;
}
(void)({ const Value t85071 = col_40478; set(x_40467, NM(131), t85071, SITE(55402)); t85071; });
(void)({ const Value t85072 = x_40467; invoke(t85072, NM(132), SITE(55403), nullptr, uint32_t(0)); });
double p_40479 = p0_40476;
for (Walk t85073(s2_40460); t85073.next();) { Value ch2_40480 = t85073.now();
{
Value m3_40481 = ({ const Value t85074 = element(G.SEG_173, ch2_40480); !t85074.none() ? t85074 : Value(0.0); }); double t_40482 = (((-num(h4_40463)) / 2.0) + (th_40472 / 2.0)); double b_40483 = ((num(h4_40463) / 2.0) - (th_40472 / 2.0)); double l_40484 = (p_40479 + (th_40472 / 2.0)); double r_40485 = ((p_40479 + w_40470) - (th_40472 / 2.0)); double e_40486 = (th_40472 * 0.58); Value z_40487 = listed({listed({Value(l_40484), Value(t_40482), Value(r_40485), Value(t_40482)}), listed({Value(r_40485), Value(t_40482), Value(r_40485), Value(0.0)}), listed({Value(r_40485), Value(0.0), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(b_40483), Value(r_40485), Value(b_40483)}), listed({Value(l_40484), Value(0.0), Value(l_40484), Value(b_40483)}), listed({Value(l_40484), Value(t_40482), Value(l_40484), Value(0.0)}), listed({Value(l_40484), Value(0.0), Value(r_40485), Value(0.0)})});
{ double i_40488 = 0.0;
for (; (i_40488 < 7.0); (i_40488 = (i_40488 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40481)) >> (u32(i_40488) & 31))) & i32(1.0))), lit6_40477)) {
{
const Value t85076 = listOf(element(z_40487, i_40488)); Value ax2_40489 = element(t85076, 0.0); Value ay2_40490 = element(t85076, 1.0); Value bx2_40491 = element(t85076, 2.0); Value by2_40492 = element(t85076, 3.0); double dx_40493 = (equal(ax2_40489, bx2_40491) ? 0.0 : e_40486); double dy_40494 = (equal(ay2_40490, by2_40492) ? 0.0 : e_40486);
(void)({ const Value t85077 = x_40467; ({ const Value t85078[] = {add(ax2_40489, Value(dx_40493)), add(ay2_40490, Value(dy_40494))}; invoke(t85077, NM(139), SITE(55404), t85078, uint32_t(2)); }); });
(void)({ const Value t85079 = x_40467; ({ const Value t85080[] = {Value((num(bx2_40491) - dx_40493)), Value((num(by2_40492) - dy_40494))}; invoke(t85079, NM(138), SITE(55405), t85080, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t85081 = lit6_40477; !truthy(t85081) ? t85081 : Value(equal(ch2_40480, TX(38))); }))) {
{
(void)({ const Value t85082 = x_40467; ({ const Value t85083[] = {Value(((l_40484 + r_40485) / 2.0)), Value((e_40486 * 0.6))}; invoke(t85082, NM(139), SITE(55406), t85083, uint32_t(2)); }); });
(void)({ const Value t85084 = x_40467; ({ const Value t85085[] = {Value((r_40485 - (th_40472 * 0.1))), Value((b_40483 + (th_40472 / 2.0)))}; invoke(t85084, NM(138), SITE(55407), t85085, uint32_t(2)); }); });
}
}
(void)(p_40479 = (p_40479 + (w_40470 + g_40471)));
}
}
(void)({ const Value t85086 = x_40467; invoke(t85086, NM(136), SITE(55408), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_40466, NM(2450), SITE(55409)))) {
(void)({ Value t85088; t85088 = ({ const Value t85089 = _Pen_40399->v; const Value t85090 = get(t85089, NM(451), SITE(55410)); if (t85090.none()) goto L85087; ({ const Value t85091[] = {x_40467, ({ const Value t85092 = s2_40460; invoke(t85092, NM(1025), SITE(55411), nullptr, uint32_t(0)); }), Value((p0_40476 + (({ Value t85094 = lengthOf(s2_40460, SITE(55412)); (num(t85094) - num(lengthOf(({ const Value t85093 = s2_40460; invoke(t85093, NM(2451), SITE(55413), nullptr, uint32_t(0)); }), SITE(55414)))); }) * (w_40470 + g_40471)))), Value(((-num(h4_40463)) / 2.0)), Value(((num(lengthOf(({ const Value t85095 = s2_40460; invoke(t85095, NM(1025), SITE(55415), nullptr, uint32_t(0)); }), SITE(55416))) * (w_40470 + g_40471)) - g_40471)), h4_40463}; call(t85090, t85089, t85091, uint32_t(6)); }); }); L85087: t85088; });
}
(void)({ const Value t85096 = x_40467; invoke(t85096, NM(61), SITE(55417), nullptr, uint32_t(0)); });
return undefined;
}
// dots 4825
Value w5892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40527 = c[0]; Value px3_40528 = c[1]; Value py2_40529 = c[2]; Value h4_40530 = c[3]; Value on13_40531 = c[4]; Value ghost2_40532 = c[5]; Value t85133 = c[6]; if (t85133.undef()) t85133 = Value(object()); Value o_40533 = t85133; 
Value x_40534 = get(self, NM(0), SITE(55443)); double d_40535 = (num(h4_40530) / 7.0); Value n3_40536 = ({ const Value t85134 = get(o_40533, NM(1573), SITE(55444)); truthy(t85134) ? t85134 : Value(0.0); });
(void)(s2_40527 = Value(toStr(s2_40527)));
if (truthy(n3_40536)) {
(void)(s2_40527 = ({ const Value t85135 = s2_40527; ({ const Value t85136[] = {n3_40536, TX(183)}; invoke(t85135, NM(955), SITE(55445), t85136, uint32_t(2)); }); }));
}
double W6_40537 = (((num(lengthOf(s2_40527, SITE(55446))) * 6.0) * d_40535) - d_40535); double sx_40538 = (truthy(get(o_40533, NM(2400), SITE(55448))) ? Jmin(1.0, (num(get(o_40533, NM(2400), SITE(55447))) / W6_40537)) : 1.0);
(void)({ const Value t85137 = x_40534; invoke(t85137, NM(54), SITE(55449), nullptr, uint32_t(0)); });
(void)({ const Value t85138 = x_40534; ({ const Value t85139[] = {px3_40528, py2_40529}; invoke(t85138, NM(153), SITE(55450), t85139, uint32_t(2)); }); });
(void)({ const Value t85140 = x_40534; ({ const Value t85141[] = {Value(sx_40538), Value(1.0)}; invoke(t85140, NM(128), SITE(55451), t85141, uint32_t(2)); }); });
for (Walk t85142(listed({Value(0.0), Value(1.0)})); t85142.next();) { Value lit6_40540 = t85142.now();
{
Value col_40541 = (truthy(lit6_40540) ? on13_40531 : ghost2_40532);
if (!truthy(col_40541)) {
continue;
}
(void)({ const Value t85143 = col_40541; set(x_40534, NM(49), t85143, SITE(55452)); t85143; });
{ double c2_40542 = 0.0;
for (; ({ double t85145 = c2_40542; less(Value(t85145), lengthOf(s2_40527, SITE(55453)), 0); }); (c2_40542 = (c2_40542 + 1.0))) {
{ double i_40543 = 0.0;
for (; (i_40543 < 7.0); (i_40543 = (i_40543 + 1.0))) {
{
Value m3_40544 = ({ const Value t85147[] = {({ Value t85151 = ({ const Value t85150 = ({ Value t85149 = G.DOT_175; element(t85149, ({ Value t85148 = s2_40527; element(t85148, c2_40542); })); }); truthy(t85150) ? t85150 : element(G.DOT_175, TX(183)); }); element(t85151, i_40543); }), Value(36.0)}; call(global(NM(1075), SITE(55454)), undefined, t85147, uint32_t(2)); });
{ double j_40545 = 0.0;
for (; (j_40545 < 5.0); (j_40545 = (j_40545 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40544)) >> (u32((4.0 - j_40545)) & 31))) & i32(1.0))), lit6_40540)) {
(void)({ const Value t85153 = x_40534; ({ const Value t85154[] = {Value(((((-W6_40537) / 2.0) + (({ double t85155 = (c2_40542 * 6.0); (t85155 + j_40545); }) * d_40535)) + (d_40535 * 0.07))), Value((({ double t85156 = ((-num(h4_40530)) / 2.0); (t85156 + (i_40543 * d_40535)); }) + (d_40535 * 0.07))), Value((d_40535 * 0.86)), Value((d_40535 * 0.86))}; invoke(t85153, NM(235), SITE(55455), t85154, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_40539 = ({ const Value t85157 = s2_40527; invoke(t85157, NM(1025), SITE(55456), nullptr, uint32_t(0)); });
(void)({ Value t85159; t85159 = ({ const Value t85160 = _Pen_40399->v; const Value t85161 = get(t85160, NM(451), SITE(55457)); if (t85161.none()) goto L85158; ({ const Value t85162[] = {x_40534, q2_40539, Value((((W6_40537 / 2.0) - ((num(lengthOf(q2_40539, SITE(55458))) * 6.0) * d_40535)) + d_40535)), Value(((-num(h4_40530)) / 2.0)), Value((((num(lengthOf(q2_40539, SITE(55459))) * 6.0) * d_40535) - d_40535)), h4_40530}; call(t85161, t85160, t85162, uint32_t(6)); }); }); L85158: t85159; });
(void)({ const Value t85163 = x_40534; invoke(t85163, NM(61), SITE(55460), nullptr, uint32_t(0)); });
return undefined;
}
// function 4928
Value w5905(const Call& c) { (void)c;   const Value g_40607 = c.fn->held_()[0];  Value s2_40608 = c[0]; 
return ({ const Value t85243 = g_40607; ({ Arr* t85244 = array(1); spread(t85244, s2_40608); const Value t85244r = invoke(t85243, NM(226), SITE(55523), t85244->a, uint32_t(t85244->n)); keep(t85244); t85244r; }); });
}
// back 5461
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value p_40900 = c[0]; Value S37_40901 = c[1]; Value D9_40902 = c[2]; 
(void)({ const Value t86034 = p_40900; ({ const Value t86035[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4828), TX(5509), Value(1.4)}; invoke(t86034, NM(242), SITE(56037), t86035, uint32_t(5)); }); });
for (Walk t86036(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t86036.next();) { const Value t86037 = listOf(t86036.now()); Value px3_40903 = element(t86037, 0.0); Value py2_40904 = element(t86037, 1.0); Value r_40905 = element(t86037, 2.0);
(void)({ const Value t86038 = p_40900; ({ const Value t86039[] = {px3_40903, py2_40904, r_40905, TX(4262)}; invoke(t86038, NM(207), SITE(56038), t86039, uint32_t(4)); }); });
}
(void)({ const Value t86040 = p_40900; ({ const Value t86041[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5510)}; invoke(t86040, NM(306), SITE(56039), t86041, uint32_t(5)); }); });
(void)({ const Value t86042 = p_40900; ({ const Value t86043[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(231), TX(4959)}; invoke(t86042, NM(650), SITE(56040), t86043, uint32_t(5)); }); });
(void)({ const Value t86044 = p_40900; ({ const Value t86045[] = {S37_40901, get(S37_40901, NM(1067), SITE(56041)), get(S37_40901, NM(252), SITE(56042)), Value(88.0), Value(7.0), TX(5511)}; invoke(t86044, NM(869), SITE(56043), t86045, uint32_t(6)); }); });
(void)({ const Value t86046 = p_40900; ({ const Value t86047[] = {S37_40901, Value(92.0), made(SHAPE(1023), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5512), TX(5512), TX(5513)})})}; invoke(t86046, NM(2431), SITE(56044), t86047, uint32_t(3)); }); });
(void)({ const Value t86048 = p_40900; ({ const Value t86049[] = {S37_40901, Value(65.0), Value(15.0), TX(5512), made(SHAPE(1021), {({ Obj* t86050 = object(2); copyInto(t86050, G.SANS_189); t86050->put(NM(2423), Value(0.14)); Value{t86050}; }), TX(5429)})}; invoke(t86048, NM(2432), SITE(56045), t86049, uint32_t(5)); }); });
(void)({ const Value t86051 = p_40900; ({ const Value t86052[] = {add(add(TX(5514), get(S37_40901, NM(2433), SITE(56046))), TX(4702)), Value((-44.0)), Value(28.0), Value(8.5), TX(5515), made(SHAPE(956), {Value(1.0)})}; invoke(t86051, NM(565), SITE(56047), t86052, uint32_t(6)); }); });
(void)({ const Value t86053 = p_40900; ({ const Value t86054[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4812), TX(4813)}; invoke(t86053, NM(204), SITE(56048), t86054, uint32_t(7)); }); });
for (Walk t86055(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t86057[] = {D9_40902}; call(G.two_183, undefined, t86057, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4755)}), listed({Value(94.0), Value(55.0), TX(3546)})})); t86055.next();) { const Value t86056 = listOf(t86055.now()); Value x_40906 = element(t86056, 0.0); Value y_40907 = element(t86056, 1.0); Value n3_40908 = element(t86056, 2.0);
(void)({ const Value t86058 = p_40900; ({ const Value t86059[] = {x_40906, y_40907, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1068), {Value(4.0), n3_40908, (equal(n3_40908, TX(3546)) ? null : TX(5516)), TX(5509), Value(8.0), Value(0.56)})}; invoke(t86058, NM(1140), SITE(56049), t86059, uint32_t(6)); }); });
}
return undefined;
}
// X 6515
Value w6039(const Call& c) { (void)c;     Value f3_41338 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_41338))));
}
// function 6995
Value w6101(const Call& c) { (void)c;   const Value p_41571 = c.fn->held_()[0]; const Value x_41577 = c.fn->held_()[1]; const Value v_41574 = c.fn->held_()[2]; const Value f3_41578 = c.fn->held_()[3];  Value i_41579 = c[0]; Value q2_41580 = c[1]; 
return ({ const Value t88300 = p_41571; ({ const Value t88301[] = {add(x_41577, Value((num(i_41579) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t88303 = get(v_41574, NM(186), SITE(57488)); truthy(t88303) ? t88303 : ({ const Value t88302 = get(v_41574, NM(171), SITE(57489)); !truthy(t88302) ? t88302 : Value(less(q2_41580, f3_41578, 0)); }); })) ? TX(5920) : TX(5924))}; invoke(t88300, NM(227), SITE(57490), t88301, uint32_t(5)); }); });
}
// row 8645
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41908 = c[0]; 
bool was_41909 = G.up_303;
(void)(G.up_303 = true);
(void)({ const Value t88933 = global(NM(282), SITE(58025)); ({ const Value t88934[] = {Value(true)}; invoke(t88933, NM(603), SITE(58026), t88934, uint32_t(1)); }); });
{ Finally fin_88935([&] {
(void)(G.up_303 = was_41909);
(void)({ const Value t88936 = global(NM(282), SITE(58027)); ({ const Value t88937[] = {Value(was_41909)}; invoke(t88936, NM(603), SITE(58028), t88937, uint32_t(1)); }); });
});
{
return call(f3_41908, undefined, nullptr, uint32_t(0));
}
}
}
// oldfront 10468
Value w6320(const Call& c) { Globals& G = *now_; (void)c;     Value K_42706 = c[0]; Value l_42707 = c[1]; Value T4_42708 = c[2]; 
Value p_42709 = element(l_42707, 0.0); Value P14_42710 = f89(K_42706, made(SHAPE(29), {get(p_42709, NM(0), SITE(59291)), get(p_42709, NM(33), SITE(59292)), get(T4_42708, NM(191), SITE(59293)), ({ const Value t90826[] = {K_42706, get(T4_42708, NM(74), SITE(59294))}; call(G.matAt_381, undefined, t90826, uint32_t(2)); }), get(T4_42708, NM(196), SITE(59295)), get(T4_42708, NM(97), SITE(59296))}), undefined); double G14_42711 = 58.0;
double a2_42712 = 0.0; Box* e_42713 = box(Value(0.0));
if (less(({ const Value t90827 = T4_42708; ({ const Value t90828[] = {Value(3.0)}; invoke(t90827, NM(97), SITE(59297), t90828, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t90829 = P14_42710; ({ const Value t90830[] = {Value(8.0), Value(0.0), Value(15.0), TX(70), Value(2.0)}; invoke(t90829, NM(221), SITE(59298), t90830, uint32_t(5)); }); });
(void)({ const Value t90831 = P14_42710; ({ const Value t90832[] = {Value(20.0), Value(0.0), Value(17.0), TX(70), Value(5.0)}; invoke(t90831, NM(221), SITE(59299), t90832, uint32_t(5)); }); });
(void)({ const Value t90833 = P14_42710; ({ const Value t90834[] = {Value(34.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t90833, NM(221), SITE(59300), t90834, uint32_t(5)); }); });
(void)({ const Value t90835 = P14_42710; ({ const Value t90836[] = {Value(48.0), Value(0.0), Value(16.0), TX(70), Value(3.0)}; invoke(t90835, NM(221), SITE(59301), t90836, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_42712 < (G14_42711 - 6.0))) {
{
double w_42715 = ({ double t90837 = (G14_42711 - a2_42712); Jmin(t90837, (5.6 + (3.0 * num(f6321(1.0, T4_42708, e_42713))))); });
if (less(f6321(5.0, T4_42708, e_42713), Value(0.13), 0)) {
{
(void)({ double t90839 = a2_42712; double t90840 = Jmin((G14_42711 - a2_42712), 14.0); double t90841 = (15.0 + (4.0 * num(f6321(2.0, T4_42708, e_42713)))); double t90842 = double(i32(num(({ double t90838 = (num(get(T4_42708, NM(192), SITE(59302))) * 9.0); add(Value(t90838), e_42713->v); }))) & i32(1023.0)); f189(P14_42710, t90839, t90840, t90841, t90842, get(T4_42708, NM(191), SITE(59303)), undefined); });
(void)(a2_42712 = ({ double t90843 = a2_42712; (t90843 + Jmin((G14_42711 - a2_42712), 14.0)); }));
}
} else {
{
(void)({ double t90846 = a2_42712; double t90847 = (13.0 + (5.5 * num(f6321(2.0, T4_42708, e_42713)))); Value t90848 = ({ Value t90844 = G.TINTS_389; element(t90844, double(i32((num(f6321(3.0, T4_42708, e_42713)) * 9.0)) | i32(0.0))); }); double t90849 = double(i32(num(({ double t90845 = (num(get(T4_42708, NM(192), SITE(59304))) * 13.0); add(Value(t90845), e_42713->v); }))) & i32(4095.0)); f187(P14_42710, t90846, w_42715, t90847, t90848, t90849, get(T4_42708, NM(191), SITE(59305))); });
(void)(a2_42712 = (a2_42712 + w_42715));
}
}
(e_42713->v = Value((num(e_42713->v) + 1.0)));
}
}
(void)({ const Value t90850 = P14_42710; ({ const Value t90851[] = {Value((-1.0)), Value((-6.0)), Value((G14_42711 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t90850, NM(204), SITE(59306), t90851, uint32_t(5)); }); });
(void)({ const Value t90852 = P14_42710; ({ const Value t90853[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_262, Value(0.2)}; invoke(t90852, NM(219), SITE(59307), t90853, uint32_t(5)); }); });
{ double q2_42717 = 0.0;
for (; (q2_42717 < 6.0); (q2_42717 = (q2_42717 + 1.0))) {
(void)({ const Value t90855 = P14_42710; ({ const Value t90856[] = {Value((3.0 + (q2_42717 * 10.0))), Value(2.6), Value(1.6), G.WARM3_262, Value(0.9), Value((0.2 + (0.1 * q2_42717)))}; invoke(t90855, NM(217), SITE(59308), t90856, uint32_t(6)); }); });
} }
return undefined;
}
// poly2 10609
Value f6347(Value l_42836, Value q2_42837, Value line8_42838, Value c2_42811, Value K_42807) { if (missing(line8_42838)) line8_42838 = Value(true); 
(void)({ const Value t91171 = c2_42811; invoke(t91171, NM(132), SITE(59529), nullptr, uint32_t(0)); });
(void)({ const Value t91172 = l_42836; ({ const Value t91173[] = {Value(function(w6348, "", 2, {c2_42811}, 2))}; invoke(t91172, NM(12), SITE(59530), t91173, uint32_t(1)); }); });
(void)({ const Value t91174 = c2_42811; invoke(t91174, NM(137), SITE(59531), nullptr, uint32_t(0)); });
(void)({ const Value t91175 = q2_42837; set(c2_42811, NM(49), t91175, SITE(59532)); t91175; });
(void)({ const Value t91176 = c2_42811; invoke(t91176, NM(134), SITE(59533), nullptr, uint32_t(0)); });
if (truthy(line8_42838)) {
{
(void)({ const Value t91179 = ({ const Value t91177 = K_42807; ({ const Value t91178[] = {get(K_42807, NM(195), SITE(59534)), Value(0.5)}; invoke(t91177, NM(188), SITE(59535), t91178, uint32_t(2)); }); }); set(c2_42811, NM(131), t91179, SITE(59536)); t91179; });
(void)({ const double t91180 = 0.8; set(c2_42811, NM(135), Value(t91180), SITE(59537)); t91180; });
(void)({ const Value t91181 = c2_42811; invoke(t91181, NM(136), SITE(59538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamp 10956
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     Value K_43000 = c[0]; Value off3_43001 = c[1]; Value a2_43002 = c[2]; Value t91593 = c[3]; if (t91593.undef()) t91593 = G.WARM5_409; Value col_43003 = t91593; 
return ({ const Value t91594 = K_43000; ({ const Value t91595[] = {({ const Value t91596 = get(K_43000, NM(190), SITE(59797)); ({ const Value t91597[] = {off3_43001}; invoke(t91596, NM(229), SITE(59798), t91597, uint32_t(1)); }); }), col_43003, a2_43002}; invoke(t91594, NM(189), SITE(59799), t91595, uint32_t(3)); }); });
}
// pit 14051
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44541 = c[0]; Value X_44542 = c[1]; 
return ({ const Value t96355[] = {({ const Value t96356[] = {sd_44541, Value(1680.0), Value((num(X_44542) / 2900.0))}; call(G.noise_30, undefined, t96356, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t96355, uint32_t(3)); });
}
// shade 14572
Value w6621(const Call& c) { (void)c;     Value sd_44908 = c[0]; Value e_44909 = c[1]; Value n3_44910 = c[2]; 
double v_44912 = f6622(e_44909, sd_44908, n3_44910);
return Value(((v_44912 == f6622(Value((num(e_44909) - 1.0)), sd_44908, n3_44910)) ? Jmod((v_44912 + 1.0), num(n3_44910)) : v_44912));
}
// species 15044
Value w6652(const Call& c) { (void)c;     Value r_44991 = c[0]; 
return (less(r_44991, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : (less(r_44991, Value(0.85), 0) ? listed({TX(90), Value(12.0), Value(21.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// snackstand 15771
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value K_45278 = c[0]; Value q2_45279 = c[1]; Value T4_45280 = c[2]; 
Value P14_45281 = f89(K_45278, T4_45280, undefined);
(void)({ const Value t97915 = T4_45280; ({ const Value t97916[] = {get(T4_45280, NM(0), SITE(63978)), get(T4_45280, NM(33), SITE(63979)), Value(2.6)}; invoke(t97915, NM(281), SITE(63980), t97916, uint32_t(3)); }); });
(void)({ const Value t97917 = P14_45281; ({ const Value t97918[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t97921 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t97921, double(i32((num(({ const Value t97919 = T4_45280; ({ const Value t97920[] = {Value(1.0)}; invoke(t97919, NM(97), SITE(63981), t97920, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t97917, NM(204), SITE(63982), t97918, uint32_t(5)); }); });
(void)({ const Value t97922 = P14_45281; ({ const Value t97923[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t97924 = K_45278; ({ const Value t97925[] = {({ const Value t97926 = K_45278; ({ const Value t97927[] = {({ const Value t97928 = get(K_45278, NM(190), SITE(63983)); ({ const Value t97929[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t97928, NM(229), SITE(63984), t97929, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t97930 = get(K_45278, NM(190), SITE(63985)); ({ const Value t97931[] = {({ const Value t97932 = T4_45280; ({ const Value t97933[] = {Value(2.0)}; invoke(t97932, NM(97), SITE(63986), t97933, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97930, NM(171), SITE(63987), t97931, uint32_t(4)); }); }))))}; invoke(t97926, NM(189), SITE(63988), t97927, uint32_t(3)); }); })}; invoke(t97924, NM(188), SITE(63989), t97925, uint32_t(1)); }); })}; invoke(t97922, NM(204), SITE(63990), t97923, uint32_t(5)); }); });
(void)({ const Value t97934[] = {P14_45281, K_45278, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_45279, NM(78), SITE(63991))}; call(G.inside2_504, undefined, t97934, uint32_t(7)); });
(void)({ const Value t97935 = P14_45281; ({ const Value t97936[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t97935, NM(204), SITE(63992), t97936, uint32_t(5)); }); });
(void)({ const Value t97937 = P14_45281; ({ const Value t97938[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t97937, NM(204), SITE(63993), t97938, uint32_t(5)); }); });
(void)({ const Value t97939 = P14_45281; ({ const Value t97940[] = {TX(6105), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t97939, NM(60), SITE(63994), t97940, uint32_t(5)); }); });
(void)({ const Value t97941 = P14_45281; ({ const Value t97942[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_45281, NM(196), SITE(63995)), Value(1.4)}; invoke(t97941, NM(205), SITE(63996), t97942, uint32_t(3)); }); });
(void)({ const Value t97943 = P14_45281; ({ const Value t97944[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t97943, NM(220), SITE(63997), t97944, uint32_t(7)); }); });
for (Walk t97945(listed({Value(3.4), Value(5.0)})); t97945.next();) { Value a2_45282 = t97945.now();
{
(void)({ const Value t97946 = P14_45281; ({ const Value t97947[] = {listed({listed({listed({a2_45282, Value(0.0)}), listed({a2_45282, Value(1.05)})})}), get(P14_45281, NM(196), SITE(63998)), Value(1.1)}; invoke(t97946, NM(205), SITE(63999), t97947, uint32_t(3)); }); });
(void)({ const Value t97948 = P14_45281; ({ const Value t97949[] = {a2_45282, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t97948, NM(208), SITE(64000), t97949, uint32_t(5)); }); });
}
}
if ((less(get(get(K_45278, NM(190), SITE(64001)), NM(321), SITE(64002)), Value((-12.0)), 1) && less(get(get(K_45278, NM(91), SITE(64003)), NM(69), SITE(64004)), Value(0.4), 0))) {
{ double e_45283 = 0.0;
for (; (e_45283 < 5.0); (e_45283 = (e_45283 + 1.0))) {
(void)({ const Value t97951[] = {K_45278, q2_45279, ({ Value t97952 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t97952, e_45283); }), made(SHAPE(175), {Value((((e_45283 == 0.0) || (e_45283 > 2.0)) ? 1.0 : (-1.0))), ((e_45283 < 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45283)}; call(G.one2_498, undefined, t97951, uint32_t(5)); });
} }
}
return undefined;
}
// cafe 15812
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_45297 = c[0]; Value q2_45298 = c[1]; Value T4_45299 = c[2]; 
Value P14_45300 = f89(K_45297, T4_45299, undefined);
if ((!truthy(({ const Value t97992[] = {K_45297}; call(G.warm2_497, undefined, t97992, uint32_t(1)); })) || less(get(get(K_45297, NM(91), SITE(64031)), NM(69), SITE(64032)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_45297, NM(190), SITE(64033)), NM(321), SITE(64034)), Value((-11.0)), 1)) {
{
Value g_45301 = ({ const Value t97993[] = {K_45297, Value(4.0), Value(0.8), ({ const Value t97994 = T4_45299; ({ const Value t97995[] = {Value(9.0)}; invoke(t97994, NM(97), SITE(64035), t97995, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97993, uint32_t(4)); });
(void)({ const Value t97996 = K_45297; ({ const Value t97997[] = {({ Value t97998 = get(q2_45298, NM(81), SITE(64036)); add(t97998, get(g_45301, NM(0), SITE(64037))); }), add(get(q2_45298, NM(74), SITE(64038)), Value(0.6)), made(SHAPE(1169), {TX(6107), TX(6108), TX(67), TX(606), Value((num(get(g_45301, NM(1204), SITE(64039))) * 4.4)), get(g_45301, NM(85), SITE(64040))})}; invoke(t97996, NM(96), SITE(64041), t97997, uint32_t(3)); }); });
}
}
{ double e_45302 = 0.0;
for (; (e_45302 < 3.0); (e_45302 = (e_45302 + 1.0))) {
{
double a2_45303 = ((e_45302 - 1.0) * 3.6);
(void)({ const Value t98000[] = {P14_45300, Value(a2_45303), Value(2.5), Value(1.35), ({ Value t98002 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t98002, Jmod(double(i32(num(({ double t98001 = e_45302; add(Value(t98001), get(q2_45298, NM(78), SITE(64042))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_501, undefined, t98000, uint32_t(5)); });
(void)({ const Value t98003 = P14_45300; ({ const Value t98004[] = {Value(a2_45303), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98003, NM(208), SITE(64043), t98004, uint32_t(5)); }); });
(void)({ const Value t98005 = P14_45300; ({ const Value t98006[] = {listed({listed({listed({Value(a2_45303), Value(0.0)}), listed({Value(a2_45303), Value(0.74)})})}), get(P14_45300, NM(196), SITE(64044)), Value(1.0)}; invoke(t98005, NM(205), SITE(64045), t98006, uint32_t(3)); }); });
if (less(get(get(K_45297, NM(190), SITE(64046)), NM(321), SITE(64047)), Value((-11.0)), 1)) {
{
(void)({ const Value t98007[] = {K_45297, q2_45298, Value((a2_45303 - 0.85)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), (truthy(double(i32(e_45302) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_45302 * 2.0))}; call(G.one2_498, undefined, t98007, uint32_t(5)); });
if (less(({ const Value t98008 = T4_45299; ({ const Value t98009[] = {Value(e_45302)}; invoke(t98008, NM(97), SITE(64048), t98009, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t98010[] = {K_45297, q2_45298, Value((a2_45303 + 0.85)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(((e_45302 * 2.0) + 1.0))}; call(G.one2_498, undefined, t98010, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// wait 18361
Value w6812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45687 = c[0]; 
return Value(({ Value t98919 = get(q2_45687, NM(1511), SITE(64574)); (num(t98919) - ({ double t98918 = (num(({ const Value t98916 = get(q2_45687, NM(2384), SITE(64575)); truthy(t98916) ? t98916 : get(q2_45687, NM(1511), SITE(64576)); })) * 0.9); (t98918 * std::log((1.0 - (0.97 * num(({ const Value t98917 = self; invoke(t98917, NM(1274), SITE(64577), nullptr, uint32_t(0)); })))))); })); }));
}
// pay 19575
Value w6927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_46221 = c[0]; 
double i_46222 = (truthy(ahead2_46221) ? 0.0 : 1.0);
if (less(element(get(self, NM(2564), SITE(66198)), i_46222), Value(1.0), 0)) {
return Value(false);
}
({ const Value t100399 = get(self, NM(2564), SITE(66199)); const Value t100400 = Value(i_46222); const Value t100401 = element(t100399, t100400); const double t100402 = (num(t100401) - 1.0); put(t100399, t100400, Value(t100402)); t100402; });
return Value(true);
}
// sane 20539
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46731 = c[0]; Value s2_46732 = c[1]; 
Value v_46733 = ({ const Value t101834 = self; ({ const Value t101835[] = {o_46731, ({ const Value t101836 = get(self, NM(1204), SITE(67630)); ({ const Value t101837[] = {s2_46732}; invoke(t101836, NM(6), SITE(67631), t101837, uint32_t(1)); }); })}; invoke(t101834, NM(2539), SITE(67632), t101835, uint32_t(2)); }); });
{ double q2_46734 = 1.0;
for (; ({ double t101841 = q2_46734; (t101841 < (6.0 + ({ double t101840 = (({ Value t101839 = v_46733; (num(t101839) * num(v_46733)); }) / 1.6); (t101840 / G.STEP_617); }))); }); (q2_46734 = (q2_46734 + 1.0))) {
{
Value x_46735 = ({ const Value t101842 = self; ({ const Value t101843[] = {o_46731, ({ const Value t101844 = get(self, NM(1204), SITE(67633)); ({ const Value t101845[] = {add(s2_46732, Value(({ double t101847 = ({ Value t101846 = get(o_46731, NM(85), SITE(67634)); (num(t101846) * q2_46734); }); (t101847 * G.STEP_617); })))}; invoke(t101844, NM(6), SITE(67635), t101845, uint32_t(1)); }); })}; invoke(t101842, NM(2539), SITE(67636), t101843, uint32_t(2)); }); });
if (less(x_46735, v_46733, 0)) {
(void)(v_46733 = Value(({ Value t101850 = v_46733; Jmin(num(t101850), std::sqrt(({ double t101849 = (num(x_46735) * num(x_46735)); (t101849 + ({ double t101848 = (1.6 * (q2_46734 - 1.0)); (t101848 * G.STEP_617); })); }))); })));
}
}
} }
return v_46733;
}
// down 21202
Value w7034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46988 = c[0]; Value dt_46989 = c[1]; Value s2_46990 = c[2]; Value v_46991 = c[3]; const Value t102783 = c[4]; needObject(t102783); Value want_46992 = get(t102783, NM(2169), SITE(68915)); Value odd3_46993 = get(t102783, NM(2500), SITE(68916)); Value idler_46994 = get(t102783, NM(2501), SITE(68917)); Value inLane2_46995 = get(t102783, NM(2605), SITE(68918)); Value m3_46996 = get(t102783, NM(191), SITE(68919)); Value me_46997 = get(t102783, NM(815), SITE(68920)); Value q2_46998 = get(t102783, NM(524), SITE(68921)); 
if (truthy(({ const Value t102787 = m3_46996; !truthy(t102787) ? t102787 : Value((std::fabs(({ Value t102786 = get(o_46988, NM(6), SITE(68922)); (num(t102786) - num(({ const Value t102784 = self; ({ const Value t102785[] = {o_46988, get(o_46988, NM(493), SITE(68923)), q2_46998}; invoke(t102784, NM(420), SITE(68924), t102785, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_46999 = less(get(o_46988, NM(85), SITE(68925)), Value(0.0), 1); Value B8_47000 = ({ const Value t102788 = self; ({ const Value t102789[] = {o_46988, (truthy(m3_46996) ? ({ const Value t102790 = self; ({ const Value t102791[] = {o_46988, Value((num(get(o_46988, NM(493), SITE(68926))) - 1.0)), q2_46998}; invoke(t102790, NM(420), SITE(68927), t102791, uint32_t(3)); }); }) : Value(0.0)), G.F2_651}; invoke(t102788, NM(351), SITE(68928), t102789, uint32_t(3)); }); });
bool clear_47001 = (((({ Value t102794 = get(B8_47000, NM(330), SITE(68929)); less(t102794, Value(({ double t102793 = (9.0 + (0.35 * num(get(o_46988, NM(141), SITE(68930))))); (t102793 + (Jmax(0.0, ({ Value t102792 = get(o_46988, NM(141), SITE(68931)); (num(t102792) - num(get(B8_47000, NM(2595), SITE(68932)))); })) * 6.0)); })), 1); }) && ({ Value t102797 = get(B8_47000, NM(508), SITE(68933)); less(t102797, Value(({ double t102796 = (4.0 + (0.16 * num(get(o_46988, NM(141), SITE(68934))))); (t102796 + (Jmax(0.0, ({ Value t102795 = get(B8_47000, NM(2594), SITE(68935)); (num(t102795) - num(get(o_46988, NM(141), SITE(68936)))); })) * 3.0)); })), 1); })) && less(get(o_46988, NM(2561), SITE(68937)), Value(1.2), 1)) && ((!truthy(m3_46996) || less(want_46992, add(get(B8_47000, NM(2595), SITE(68938)), Value(1.5)), 0)) || ({ Value t102801 = get(B8_47000, NM(330), SITE(68939)); less(t102801, Value(({ double t102800 = (34.0 + (({ Value t102798 = get(o_46988, NM(141), SITE(68940)); (num(t102798) * num(get(o_46988, NM(267), SITE(68941)))); }) * 1.35)); (t102800 + (Jmax(0.0, ({ Value t102799 = get(o_46988, NM(141), SITE(68942)); (num(t102799) - num(get(B8_47000, NM(2595), SITE(68943)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t102804 = ({ const Value t102803 = ({ const bool t102802 = !clear_47001; !t102802 ? Value(t102802) : m3_46996; }); !truthy(t102803) ? t102803 : Value(less(get(o_46988, NM(2561), SITE(68944)), Value(0.6), 1)); }); !truthy(t102804) ? t102804 : Value(!truthy(get(o_46988, NM(547), SITE(68945)))); }))) {
{
Value C3_47002 = ({ const Value t102805 = self; ({ const Value t102806[] = {o_46988, ({ const Value t102807 = self; ({ const Value t102808[] = {o_46988, get(o_46988, NM(493), SITE(68946)), q2_46998}; invoke(t102807, NM(420), SITE(68947), t102808, uint32_t(3)); }); }), G.F1_650}; invoke(t102805, NM(351), SITE(68948), t102806, uint32_t(3)); }); }); double behind6_47003 = (truthy(({ const Value t102812 = ({ const bool t102811 = ours3_46999; !t102811 ? Value(t102811) : inLane2_46995; }); !truthy(t102812) ? t102812 : Value(less(s2_46990, get(o_46988, NM(81), SITE(68952)), 0)); })) ? ({ double t102810 = ({ double t102809 = ((num(get(o_46988, NM(81), SITE(68949))) - num(s2_46990)) - num(me_46997)); (t102809 - (num(get(o_46988, NM(11), SITE(68950))) / 2.0)); }); (t102810 / Jmax(0.1, (num(v_46991) - num(get(o_46988, NM(141), SITE(68951)))))); }) : 99.0);
if (((((({ Value t102813 = get(C3_47002, NM(508), SITE(68953)); less(t102813, get(C3_47002, NM(815), SITE(68954)), 0); }) && (({ Value t102815 = get(C3_47002, NM(508), SITE(68955)); (num(t102815) / Jmax(0.1, ({ Value t102814 = get(C3_47002, NM(2594), SITE(68956)); (num(t102814) - num(get(o_46988, NM(141), SITE(68957)))); }))); }) < 6.0)) && ({ Value t102816 = get(C3_47002, NM(2594), SITE(68958)); less(t102816, add(get(o_46988, NM(141), SITE(68959)), Value(1.0)), 1); })) || ((behind6_47003 > 0.0) && less(Value(behind6_47003), (truthy(get(get(self, NM(522), SITE(68962)), NM(171), SITE(68963))) ? ({ const Value t102817 = get(self, NM(522), SITE(68960)); ({ const Value t102818[] = {o_46988}; invoke(t102817, NM(1607), SITE(68961), t102818, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_46988, NM(2513), SITE(68964)), Value(0.0), 1))) {
(void)(clear_47001 = (({ Value t102821 = get(B8_47000, NM(330), SITE(68965)); less(t102821, Value(({ double t102820 = (6.0 + (0.22 * num(get(o_46988, NM(141), SITE(68966))))); (t102820 + (Jmax(0.0, ({ Value t102819 = get(o_46988, NM(141), SITE(68967)); (num(t102819) - num(get(B8_47000, NM(2595), SITE(68968)))); })) * 1.8)); })), 1); }) && ({ Value t102824 = get(B8_47000, NM(508), SITE(68969)); less(t102824, Value(({ double t102823 = (3.0 + (0.1 * num(get(o_46988, NM(141), SITE(68970))))); (t102823 + (Jmax(0.0, ({ Value t102822 = get(B8_47000, NM(2594), SITE(68971)); (num(t102822) - num(get(o_46988, NM(141), SITE(68972)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t102837 = ({ const Value t102832 = ({ const Value t102830 = ({ const Value t102829 = ({ const Value t102828 = ({ const Value t102827 = ({ const Value t102826 = ({ const bool t102825 = clear_47001; !t102825 ? Value(t102825) : get(get(self, NM(522), SITE(68973)), NM(171), SITE(68974)); }); !truthy(t102826) ? t102826 : m3_46996; }); !truthy(t102827) ? t102827 : Value(ours3_46999); }); !truthy(t102828) ? t102828 : inLane2_46995; }); !truthy(t102829) ? t102829 : Value(less(s2_46990, get(o_46988, NM(81), SITE(68975)), 0)); }); !truthy(t102830) ? t102830 : Value(less(v_46991, get(o_46988, NM(141), SITE(68976)), 1)); }); !truthy(t102832) ? t102832 : Value((std::fabs(({ Value t102831 = get(get(self, NM(522), SITE(68977)), NM(493), SITE(68978)); (num(t102831) - num(get(o_46988, NM(493), SITE(68979)))); })) < 0.6)); }); !truthy(t102837) ? t102837 : ({ const Value t102833 = get(self, NM(522), SITE(68980)); ({ const Value t102834[] = {o_46988, Value(({ double t102836 = ({ double t102835 = ((num(get(o_46988, NM(81), SITE(68981))) - num(s2_46990)) - num(me_46997)); (t102835 - (num(get(o_46988, NM(11), SITE(68982))) / 2.0)); }); (t102836 / (num(v_46991) - num(get(o_46988, NM(141), SITE(68983))))); }))}; invoke(t102833, NM(1550), SITE(68984), t102834, uint32_t(2)); }); }); }))) {
(void)(clear_47001 = false);
}
if (({ Value t102838 = get(B8_47000, NM(815), SITE(68985)); less(t102838, Value((3.0 + (Jmax(0.0, (num(v_46991) - num(get(o_46988, NM(141), SITE(68986))))) * 2.0))), 0); })) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102842 = ({ const Value t102841 = odd3_46993; !truthy(t102841) ? t102841 : Value(({ Value t102840 = get(o_46988, NM(81), SITE(68987)); less(t102840, ({ Value t102839 = add(s2_46990, Value(9.0)); add(t102839, Value((num(get(o_46988, NM(11), SITE(68988))) / 2.0))); }), 0); })); }); !truthy(t102842) ? t102842 : Value(((num(s2_46990) - num(get(o_46988, NM(81), SITE(68989)))) < 90.0)); }))) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102846 = ({ const Value t102844 = ({ const Value t102843 = idler_46994; !truthy(t102843) ? t102843 : Value(!truthy(odd3_46993)); }); !truthy(t102844) ? t102844 : Value(ours3_46999); }); !truthy(t102846) ? t102846 : Value(({ double t102845 = std::fabs((num(get(o_46988, NM(81), SITE(68990))) - num(s2_46990))); (t102845 < (14.0 + (num(get(o_46988, NM(11), SITE(68991))) / 2.0))); })); }))) {
(void)(clear_47001 = false);
}
if (truthy(({ const Value t102847 = get(o_46988, NM(882), SITE(68992)); truthy(t102847) ? t102847 : Value(less(get(o_46988, NM(2514), SITE(68993)), Value(0.0), 1)); }))) {
(void)(clear_47001 = false);
}
(void)({ const Value t102848 = o_46988; const Value t102850 = get(t102848, NM(2514), SITE(68994)); const double t102851 = (num(t102850) - num(dt_46989)); set(t102848, NM(2514), Value(t102851), SITE(68995)); t102851; });
if (clear_47001) {
{
({ const Value t102852 = o_46988; const Value t102854 = get(t102852, NM(493), SITE(68996)); const double t102855 = (num(t102854) - 1.0); set(t102852, NM(493), Value(t102855), SITE(68997)); t102855; });
(void)({ const double t102856 = 0.0; set(o_46988, NM(2561), Value(t102856), SITE(68998)); t102856; });
}
}
}
return undefined;
}
// scratch 21812
Value w7146(const Call& c) { Globals& G = *now_; (void)c;     Value t_47185 = c[0]; 
return made(SHAPE(1258), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t103146[] = {Value((num(t_47185) * 13.0))}; call(G.sin2_668, undefined, t103146, uint32_t(1)); })))))}), G.E_682, Value(0.12), Value(0.02)});
}
// itch 21813
Value w7147(const Call& c) { Globals& G = *now_; (void)c;     Value t_47186 = c[0]; 
return made(SHAPE(1265), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t103147[] = {Value((num(t_47186) * 12.0))}; call(G.sin2_668, undefined, t103147, uint32_t(1)); })))))}), G.E_682, Value(1.0)});
}
// pump 21841
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value t_47207 = c[0]; 
double u_47208 = (0.5 + (0.5 * num(({ const Value t103185[] = {Value((num(t_47207) * 9.0))}; call(G.sin2_668, undefined, t103185, uint32_t(1)); }))));
return made(SHAPE(1273), {Value((0.28 + (0.14 * u_47208))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_47208)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// STRIDE 22814
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value name_47291 = c[0]; Value run9_47292 = c[1]; Value t103340 = c[2]; if (t103340.undef()) t103340 = Value(1.0); Value k_47293 = t103340; 
Value q2_47294 = element(G.KIN_719, name_47291);
if (!truthy(q2_47294)) {
return Value((truthy(element(G.GO_724, name_47291)) ? (num(({ const Value t103341 = G.GO_724; const Value t103342 = element(t103341, name_47291); ({ const Value t103343[] = {run9_47292}; call(t103342, t103341, t103343, uint32_t(1)); }); })) * num(k_47293)) : 0.0));
}
Value d_47295 = element(({ Value t103344 = G.GAITS_721; element(t103344, (truthy(run9_47292) ? (truthy(get(q2_47294, NM(732), SITE(69170))) ? TX(436) : TX(437)) : TX(49))); }), 1.0);
return Value((({ double t103346 = ((2.0 * num(({ const Value t103345[] = {q2_47294, run9_47292, d_47295}; call(G.reach__723, undefined, t103345, uint32_t(3)); }))) / num(d_47295)); (t103346 * num(get(q2_47294, NM(81), SITE(69171)))); }) * num(k_47293)));
}
// function 26218
Value w7318(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_47805 = c.fn->held_()[0];  Value a2_47808 = c[0]; 
return Value(((((((!truthy(get(a2_47808, NM(896), SITE(69826))) && !truthy(get(a2_47808, NM(919), SITE(69827)))) && !truthy(get(a2_47808, NM(904), SITE(69828)))) && less(({ const Value t104308[] = {Value((num(get(a2_47808, NM(0), SITE(69829))) - num(D9_47805)))}; call(G.abs5_858, undefined, t104308, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_47808, NM(74), SITE(69830)), Value(23.5), 1)) && less(get(a2_47808, NM(74), SITE(69831)), Value(26.3), 0)) && (({ Value t104309 = get(a2_47808, NM(79), SITE(69832)); !equal(t104309, ({ 0.0; undefined; })); }) || (less(get(a2_47808, NM(74), SITE(69833)), Value(24.6), 1) && less(get(a2_47808, NM(74), SITE(69834)), Value(25.5), 0)))));
}
// function 27132
Value w7374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_47990 = c.fn->held_()[0];  Value g_48003 = c[0]; 
return listed({(less(get(g_48003, NM(93), SITE(70493)), Value(0.0), 0) ? get(g_48003, NM(882), SITE(70491)) : get(g_48003, NM(81), SITE(70492))), get(g_48003, NM(11), SITE(70494)), (truthy(({ const bool t105158 = less(get(g_48003, NM(93), SITE(70496)), Value(0.0), 0); !t105158 ? Value(t105158) : ({ const Value t105157 = ({ const Value t105154 = ({ const Value t105152 = ({ const Value t105150 = get(self, NM(815), SITE(70497)); !truthy(t105150) ? t105150 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105152) ? t105152 : Value(({ Value t105151 = get(get(self, NM(815), SITE(70498)), NM(81), SITE(70499)); less(t105151, get(g_48003, NM(81), SITE(70500)), 1); })); }); !truthy(t105154) ? t105154 : Value(({ Value t105153 = get(get(self, NM(815), SITE(70501)), NM(81), SITE(70502)); less(t105153, get(g_48003, NM(882), SITE(70503)), 0); })); }); truthy(t105157) ? t105157 : ({ const Value t105155 = get(self, NM(156), SITE(70504)); ({ const Value t105156[] = {Value(function(w7375, "", 1, {g_48003, lane3_47990}, 2))}; invoke(t105155, NM(8), SITE(70505), t105156, uint32_t(1)); }); }); }); })) ? ({ const Value t105149[] = {get(g_48003, NM(11), SITE(70495))}; call(G.into_837, undefined, t105149, uint32_t(1)); }) : Value(0.0))});
}
// past 27262
bool f7391(Value q2_48092, Value hit2_48063, Value g_48042) { 
return (!truthy(get(q2_48092, NM(823), SITE(70991))) || ({ Value t105601 = get(q2_48092, NM(445), SITE(70992)); less(t105601, Value(({ double t105600 = ({ double t105599 = (truthy(hit2_48063) ? ({ Value t105598 = ({ Value t105597 = get(get(hit2_48063, NM(204), SITE(70993)), NM(0), SITE(70994)); add(t105597, get(get(hit2_48063, NM(204), SITE(70995)), NM(100), SITE(70996))); }); (num(t105598) - num(get(g_48042, NM(81), SITE(70997)))); }) : 5.0); (t105599 + (num(get(g_48042, NM(11), SITE(70998))) / 2.0)); }); (t105600 + (truthy(get(get(q2_48092, NM(823), SITE(70999)), NM(310), SITE(71000))) ? 4.0 : 1.0)); })), 1); }));
}
// z 34034
double f7630(Value g_48836) { 
return (30.0 - num(get(g_48836, NM(820), SITE(73693))));
}
// side 34039
Value w7633(const Call& c) { Globals& G = *now_; (void)c;   const Value g_48836 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);   
double w_48840 = ((num(({ const Value t109181[] = {g_48836}; call(G.width_827, undefined, t109181, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t109184 = f7630(g_48836); add(Value(t109184), (near11_48839 ? Value((-num(({ const Value t109182[] = {Value(1.35), Value(w_48840)}; call(G.max8_974, undefined, t109182, uint32_t(2)); })))) : ({ const Value t109183[] = {Value(1.45), Value(w_48840)}; call(G.max8_974, undefined, t109183, uint32_t(2)); }))); });
}
// function 34429
Value w7701(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49038 = c[0]; 
return Value(((!truthy(get(t_49038, NM(1752), SITE(74372))) && ({ Value t109871 = get(t_49038, NM(0), SITE(74373)); less(t109871, Value((num(element(get(self, NM(288), SITE(74374)), 0.0)) - 1.0)), 1); })) && ({ Value t109872 = get(t_49038, NM(0), SITE(74375)); less(t109872, add(element(get(self, NM(288), SITE(74376)), 1.0), Value(1.0)), 0); })));
}
// function 34533
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_49104 = c.fn->held_()[2];  const Value t110064 = listOf(c[0]); Value zb_49125 = element(t110064, 0.0); Value a3_49126 = element(t110064, 1.0); Value b_49127 = element(t110064, 2.0); 
return Value((less(({ const Value t110065[] = {Value((num(zb_49125) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110065, uint32_t(1)); }), Value(0.85), 0) && (less(x02_49102->v, a3_49126, 2) ? (({ Value t110066 = x02_49102->v; less(t110066, Value((num(a3_49126) - 1.0)), 1); }) && less(x12_49104, a3_49126, 1)) : (({ Value t110067 = x02_49102->v; less(t110067, add(b_49127, Value(1.0)), 0); }) && less(x12_49104, b_49127, 0)))));
}
// gasflask 34751
Value w7759(const Call& c) { Globals& G = *now_; (void)c;     Value K_49267 = c[0]; Value a2_49268 = c[1]; Value x_49269 = c[2]; Value y_49270 = c[3]; Value m3_49271 = c[4]; Value t_49272 = c[5]; Value line8_49273 = c[6]; 
Value P14_49274 = ({ const Value t110319[] = {K_49267, a2_49268, x_49269, y_49270, m3_49271, line8_49273}; call(G.pen2_997, undefined, t110319, uint32_t(6)); });
(void)({ const Value t110320 = P14_49274; ({ const Value t110321[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t110322[] = {({ const Value t110323 = get(a2_49268, NM(121), SITE(74719)); truthy(t110323) ? t110323 : TX(6279); })}; call(t_49272, undefined, t110322, uint32_t(1)); })}; invoke(t110320, NM(242), SITE(74720), t110321, uint32_t(2)); }); });
(void)({ const Value t110324 = P14_49274; ({ const Value t110325[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t110326[] = {TX(6280)}; call(t_49272, undefined, t110326, uint32_t(1)); })}; invoke(t110324, NM(204), SITE(74721), t110325, uint32_t(5)); }); });
(void)({ const Value t110327 = P14_49274; ({ const Value t110328[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t110329[] = {TX(6281)}; call(t_49272, undefined, t110329, uint32_t(1)); }), Value(0.07)}; invoke(t110327, NM(195), SITE(74722), t110328, uint32_t(3)); }); });
return undefined;
}
// dust 35005
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_49624 = c[0]; Value a2_49625 = c[1]; Value x_49626 = c[2]; Value y_49627 = c[3]; Value m3_49628 = c[4]; Value t_49629 = c[5]; 
Value P14_49630 = ({ const Value t110796[] = {K_49624, a2_49625, x_49626, y_49627, m3_49628}; call(G.pen2_997, undefined, t110796, uint32_t(5)); }); double al_49631 = (1.0 - num(({ const Value t110797[] = {Value(({ Value t110799 = get(a2_49625, NM(93), SITE(74938)); (num(t110799) / num(({ const Value t110798 = get(a2_49625, NM(454), SITE(74939)); truthy(t110798) ? t110798 : Value(1.6); }))); }))}; call(G.clamp5_979, undefined, t110797, uint32_t(1)); })));
(void)({ const Value t110800 = get(K_49624, NM(99), SITE(74940)); invoke(t110800, NM(54), SITE(74941), nullptr, uint32_t(0)); });
{ double i_49632 = 0.0;
for (; (i_49632 < 7.0); (i_49632 = (i_49632 + 1.0))) {
{
(void)({ const double t110802 = (0.34 * al_49631); set(get(K_49624, NM(99), SITE(74942)), NM(151), Value(t110802), SITE(74943)); t110802; });
(void)({ const Value t110803 = P14_49630; ({ const Value t110804[] = {Value(({ double t110807 = ({ double t110805 = ((i_49632 - 3.0) * 0.22); (t110805 * (1.0 + (num(get(a2_49625, NM(93), SITE(74944))) * 0.5))); }); (t110807 + (0.06 * std::sin(({ double t110806 = (num(get(K_49624, NM(94), SITE(74945))) * 20.0); (t110806 + i_49632); })))); })), Value(({ double t110808 = (0.16 + (0.12 * Jmod(i_49632, 3.0))); (t110808 + (num(get(a2_49625, NM(93), SITE(74946))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_49625, NM(93), SITE(74947)))))), ({ const Value t110809[] = {TX(6311)}; call(t_49629, undefined, t110809, uint32_t(1)); }), Value(false)}; invoke(t110803, NM(207), SITE(74948), t110804, uint32_t(5)); }); });
}
} }
(void)({ const Value t110810 = get(K_49624, NM(99), SITE(74949)); invoke(t110810, NM(61), SITE(74950), nullptr, uint32_t(0)); });
return undefined;
}
// function 36298
Value w7852(const Call& c) { (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49920 = c[0]; 
return Value(less(get(q3_49920, NM(82), SITE(75605)), Value((s2_49914 - 420.0)), 1));
}
// draw 37909
Value w7904(const Call& c) { (void)c;     Value x_50188 = c[0]; Value w_50189 = c[1]; Value h4_50190 = c[2]; Value r_50191 = c[3]; 
(void)({ const Value t112167 = TX(6358); set(x_50188, NM(49), t112167, SITE(76006)); t112167; });
(void)({ const Value t112168 = x_50188; ({ const Value t112169[] = {Value(0.0), Value(0.0), w_50189, h4_50190}; invoke(t112168, NM(235), SITE(76007), t112169, uint32_t(4)); }); });
for (Walk t112170(listed({listed({Value(1.0), TX(6359), TX(6360)}), listed({Value(0.82), TX(6361), TX(6362)}), listed({Value(0.6), TX(6363), TX(6364)})})); t112170.next();) { const Value t112171 = listOf(t112170.now()); Value s2_50192 = element(t112171, 0.0); Value a2_50193 = element(t112171, 1.0); Value b_50194 = element(t112171, 2.0);
{
Value g_50195 = ({ const Value t112172 = x_50188; ({ const Value t112173[] = {Value((num(w_50189) * 0.45)), Value(0.0), w_50189, Value(0.0)}; invoke(t112172, NM(225), SITE(76008), t112173, uint32_t(4)); }); });
(void)({ const Value t112174 = g_50195; ({ const Value t112175[] = {Value(0.0), a2_50193}; invoke(t112174, NM(226), SITE(76009), t112175, uint32_t(2)); }); });
(void)({ const Value t112176 = g_50195; ({ const Value t112177[] = {Value(1.0), b_50194}; invoke(t112176, NM(226), SITE(76010), t112177, uint32_t(2)); }); });
(void)({ const Value t112178 = g_50195; set(x_50188, NM(49), t112178, SITE(76011)); t112178; });
(void)({ const Value t112179 = x_50188; invoke(t112179, NM(132), SITE(76012), nullptr, uint32_t(0)); });
(void)({ const Value t112180 = x_50188; ({ const Value t112181[] = {w_50189, Value(0.0)}; invoke(t112180, NM(139), SITE(76013), t112181, uint32_t(2)); }); });
(void)({ const Value t112182 = x_50188; ({ const Value t112183[] = {w_50189, h4_50190}; invoke(t112182, NM(138), SITE(76014), t112183, uint32_t(2)); }); });
double n3_50196 = 7.0;
{ double i_50197 = 0.0;
for (; (i_50197 < n3_50196); (i_50197 = (i_50197 + 1.0))) {
{
double y12_50198 = (num(h4_50190) * (1.0 - (i_50197 / n3_50196))); double y02_50199 = (num(h4_50190) * (1.0 - ((i_50197 + 1.0) / n3_50196))); double L2_50200 = ((num(w_50189) * (0.2 + (0.36 * num(({ Value t112185 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t112185, i_50197); }))))) * num(s2_50192)); double X_50201 = (num(w_50189) - L2_50200); double ym_50202 = ((y02_50199 + y12_50198) / 2.0);
(void)({ const Value t112186 = x_50188; ({ const Value t112187[] = {Value((num(w_50189) - (L2_50200 * 0.35))), Value(y12_50198), Value((X_50201 + (L2_50200 * 0.3))), Value((ym_50202 + (num(h4_50190) * 0.06))), Value(X_50201), Value((ym_50202 - ({ double t112188 = (num(h4_50190) * 0.03); (t112188 * (truthy(Jmod(i_50197, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t112186, NM(334), SITE(76015), t112187, uint32_t(6)); }); });
(void)({ const Value t112189 = x_50188; ({ const Value t112190[] = {Value((X_50201 + (L2_50200 * 0.35))), Value((ym_50202 - (num(h4_50190) * 0.05))), Value((num(w_50189) - (L2_50200 * 0.3))), Value((y02_50199 + (num(h4_50190) * 0.03))), Value((num(w_50189) - ((num(w_50189) * 0.13) * num(s2_50192)))), Value(y02_50199)}; invoke(t112189, NM(334), SITE(76016), t112190, uint32_t(6)); }); });
}
} }
(void)({ const Value t112191 = x_50188; ({ const Value t112192[] = {w_50189, Value(0.0)}; invoke(t112191, NM(138), SITE(76017), t112192, uint32_t(2)); }); });
(void)({ const Value t112193 = x_50188; invoke(t112193, NM(134), SITE(76018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41231
Value w7958(const Call& c) { (void)c;     const Value t112634 = listOf(c[0]); Value x_50412 = element(t112634, 0.0); Value r_50413 = element(t112634, 1.0); Value rim4_50414 = element(t112634, 2.0); Value style_50415 = element(t112634, 3.0); Value kind3_50416 = element(t112634, 4.0); 
return made(SHAPE(1364), {Value((num(x_50412) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(r_50413) / 100.0)), Value((num(rim4_50414) / 100.0)), style_50415, ({ const Value t112635 = kind3_50416; truthy(t112635) ? t112635 : TX(26); })});
}
// end 43209
Value w8019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50632 = c[0]; 
return Value(({ Value t113090 = ({ const Value t113084[] = {Value(({ double t113089 = ({ Value t113088 = ({ Value t113087 = add(i_50632, Value(0.15)); add(t113087, Value((0.7 * num(({ const Value t113085 = self; ({ const Value t113086[] = {Value(0.0), i_50632}; invoke(t113085, NM(155), SITE(76614), t113086, uint32_t(2)); }); }))))); }); (num(t113088) * G.G3_1148); }); (t113089 / G.STEP5_1146); }))}; call(G.round5_1150, undefined, t113084, uint32_t(1)); }); (num(t113090) * G.STEP5_1146); }));
}
// heavenOf 45712
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value w_51890 = c[0]; 
Value h4_51891 = ({ const Value t115224 = G.heavens2_1257; ({ const Value t115225[] = {w_51890}; invoke(t115224, NM(147), SITE(77577), t115225, uint32_t(1)); }); });
if (!truthy(h4_51891)) {
(void)({ const Value t115226 = G.heavens2_1257; ({ const Value t115227[] = {w_51890, (h4_51891 = ({ const Value t115228[] = {w_51890}; construct(G.Heaven_1256, t115228, uint32_t(1)); }))}; invoke(t115226, NM(150), SITE(77578), t115227, uint32_t(2)); }); });
}
return h4_51891;
}
// when 46526
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52074 = c[0]; 
return Value(({ Value t115997 = ({ const Value t115995[] = {get(q2_52074, NM(92), SITE(78286)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t115995, uint32_t(3)); }); (num(t115997) * (1.0 - num(({ const Value t115996[] = {get(q2_52074, NM(92), SITE(78287)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t115996, uint32_t(3)); })))); }));
}
// trampoline 46788
Value w8269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52197 = c[0]; Value e_52198 = c[1]; Value c2_52199 = c[2]; Value P14_52200 = c[3]; Value t_52201 = c[4]; 
(void)({ const Value t116390 = c2_52199; ({ const Value t116391[] = {Value(0.0), Value(1.8)}; invoke(t116390, NM(153), SITE(78611), t116391, uint32_t(2)); }); });
double a2_52202 = ({ double t116392 = ((-num(t_52201)) * 1.9); (t116392 * Jsign(num(get(e_52198, NM(2711), SITE(78612))))); }); double sq_52203 = (0.42 + (0.2 * std::sin(num(({ double t116393 = (num(t_52201) * 0.8); add(Value(t116393), get(e_52198, NM(1), SITE(78613))); })))));
(void)({ const Value t116394 = c2_52199; ({ const Value t116395[] = {Value(1.0), Value(1.0)}; invoke(t116394, NM(128), SITE(78614), t116395, uint32_t(2)); }); });
(void)({ const Value t116396 = c2_52199; ({ const Value t116397[] = {Value((0.15 * std::sin(num(t_52201))))}; invoke(t116396, NM(526), SITE(78615), t116397, uint32_t(1)); }); });
(void)({ const Value t116398 = c2_52199; invoke(t116398, NM(54), SITE(78616), nullptr, uint32_t(0)); });
(void)({ const Value t116399 = c2_52199; ({ const Value t116400[] = {Value(sq_52203), Value(1.0)}; invoke(t116399, NM(128), SITE(78617), t116400, uint32_t(2)); }); });
(void)({ const Value t116401 = c2_52199; invoke(t116401, NM(132), SITE(78618), nullptr, uint32_t(0)); });
(void)({ const Value t116402 = c2_52199; ({ const Value t116403[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1287)}; invoke(t116402, NM(146), SITE(78619), t116403, uint32_t(5)); }); });
(void)({ const Value t116405 = ({ const Value t116404[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_52200, undefined, t116404, uint32_t(1)); }); set(c2_52199, NM(49), t116405, SITE(78620)); t116405; });
(void)({ const Value t116406 = c2_52199; const Value t116408 = get(t116406, NM(151), SITE(78621)); const double t116409 = (num(t116408) * 0.75); set(t116406, NM(151), Value(t116409), SITE(78622)); t116409; });
(void)({ const Value t116410 = c2_52199; invoke(t116410, NM(134), SITE(78623), nullptr, uint32_t(0)); });
(void)({ const Value t116411 = c2_52199; const Value t116413 = get(t116411, NM(151), SITE(78624)); const double t116414 = (num(t116413) / 0.75); set(t116411, NM(151), Value(t116414), SITE(78625)); t116414; });
(void)({ const Value t116416 = ({ const Value t116415[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52200, undefined, t116415, uint32_t(1)); }); set(c2_52199, NM(131), t116416, SITE(78626)); t116416; });
(void)({ const double t116417 = 0.24; set(c2_52199, NM(135), Value(t116417), SITE(78627)); t116417; });
(void)({ const Value t116418 = c2_52199; invoke(t116418, NM(132), SITE(78628), nullptr, uint32_t(0)); });
(void)({ const Value t116419 = c2_52199; ({ const Value t116420[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1287)}; invoke(t116419, NM(146), SITE(78629), t116420, uint32_t(5)); }); });
(void)({ const Value t116421 = c2_52199; invoke(t116421, NM(136), SITE(78630), nullptr, uint32_t(0)); });
(void)({ const Value t116422 = c2_52199; invoke(t116422, NM(61), SITE(78631), nullptr, uint32_t(0)); });
(void)({ const Value t116423 = get(K_52197, NM(196), SITE(78632)); set(c2_52199, NM(131), t116423, SITE(78633)); t116423; });
(void)({ const double t116424 = 0.06; set(c2_52199, NM(135), Value(t116424), SITE(78634)); t116424; });
(void)({ const Value t116425 = c2_52199; invoke(t116425, NM(132), SITE(78635), nullptr, uint32_t(0)); });
{ double i_52204 = 0.0;
for (; (i_52204 < 4.0); (i_52204 = (i_52204 + 1.0))) {
{
double b_52205 = (a2_52202 + (({ double t116427 = i_52204; (t116427 * G.TAU26_1287); }) / 4.0)); double X_52206 = ((std::cos(b_52205) * 1.75) * sq_52203); double Y_52207 = (std::sin(b_52205) * 1.75);
(void)({ const Value t116428 = c2_52199; ({ const Value t116429[] = {Value(X_52206), Value(Y_52207)}; invoke(t116428, NM(139), SITE(78636), t116429, uint32_t(2)); }); });
(void)({ const Value t116430 = c2_52199; ({ const Value t116431[] = {Value((X_52206 + 0.75)), Value((Y_52207 * 0.96))}; invoke(t116430, NM(138), SITE(78637), t116431, uint32_t(2)); }); });
}
} }
(void)({ const Value t116432 = c2_52199; invoke(t116432, NM(136), SITE(78638), nullptr, uint32_t(0)); });
return undefined;
}
// breath 47229
Value w8298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52330 = c[0]; Value x_52331 = c[1]; Value y_52332 = c[2]; Value m3_52333 = c[3]; Value d_52334 = c[4]; Value seed2_52335 = c[5]; Value t117049 = c[6]; if (t117049.undef()) t117049 = Value(1.0); Value big3_52336 = t117049; 
if (less(m3_52333, Value(6.0), 0)) {
return undefined;
}
double T4_52337 = 3.4; double u_52338 = Jmod(num(({ double t117051 = (num(get(K_52330, NM(94), SITE(79074))) / T4_52337); add(Value(t117051), ({ const Value t117050[] = {Value(double(i32(num(seed2_52335)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t117050, uint32_t(2)); })); })), 1.0); double a2_52339 = ({ double t117056 = ({ double t117054 = ((1.0 - num(({ const Value t117052[] = {get(get(K_52330, NM(91), SITE(79075)), NM(70), SITE(79076)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t117052, uint32_t(3)); }))) * 0.95); (t117054 * num(({ const Value t117053[] = {Value(u_52338), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t117053, uint32_t(3)); }))); }); (t117056 * (1.0 - num(({ const Value t117055[] = {Value(u_52338), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t117055, uint32_t(3)); })))); });
if ((a2_52339 < 0.02)) {
return undefined;
}
(void)({ const Value t117057 = get(self, NM(141), SITE(79077)); ({ const Value t117058[] = {get(K_52330, NM(99), SITE(79078)), Value(({ Value t117059 = add(x_52331, Value((((num(d_52334) * (0.12 + (0.9 * u_52338))) * num(m3_52333)) * num(big3_52336)))); (num(t117059) - (((num(get(get(K_52330, NM(91), SITE(79079)), NM(237), SITE(79080))) * 0.05) * u_52338) * num(m3_52333))); })), Value((num(y_52332) - ((0.35 * u_52338) * num(m3_52333)))), Value((((0.12 + (0.55 * u_52338)) * num(m3_52333)) * num(big3_52336))), Value((((0.09 + (0.34 * u_52338)) * num(m3_52333)) * num(big3_52336))), ({ const Value t117060 = K_52330; ({ const Value t117061[] = {get(get(K_52330, NM(190), SITE(79081)), NM(238), SITE(79082)), get(K_52330, NM(992), SITE(79083)), Value(0.85)}; invoke(t117060, NM(189), SITE(79084), t117061, uint32_t(3)); }); }), Value(a2_52339)}; invoke(t117057, NM(59), SITE(79085), t117058, uint32_t(7)); }); });
return undefined;
}
// function 47835
Value w8360(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52748 = c[0]; 
return element(get(R3_52690, NM(1353), SITE(79905)), i_52748);
}
// seen 48108
Value w8375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_53018 = c[0]; 
return add(own8_53018, ({ const Value t118431 = get(self, NM(894), SITE(80290)); truthy(t118431) ? t118431 : Value(0.0); }));
}
// borgo 53952
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value K_54087 = c[0]; Value i_54088 = c[1]; Value T4_54089 = c[2]; 
Value A3_54090 = (truthy(({ const Value t120392[] = {K_54087}; call(G.river3_1442, undefined, t120392, uint32_t(1)); })) ? ({ const Value t120391[] = {K_54087, i_54088, T4_54089, Value(12.0)}; call(G.across_1448, undefined, t120391, uint32_t(4)); }) : made(SHAPE(1435), {T4_54089}));
if (!truthy(A3_54090)) {
return undefined;
}
Value P14_54091 = ({ const Value t120393[] = {K_54087, get(A3_54090, NM(798), SITE(81548)), made(SHAPE(171), {Value((less(({ const Value t120394 = T4_54089; ({ const Value t120395[] = {Value(1.0)}; invoke(t120394, NM(97), SITE(81549), t120395, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120393, uint32_t(3)); }); double n3_54092 = (11.0 + double(i32((num(({ const Value t120396 = T4_54089; ({ const Value t120397[] = {Value(2.0)}; invoke(t120396, NM(97), SITE(81550), t120397, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54093 = 3.0;
for (; (q2_54093 >= 0.0); (q2_54093 = (q2_54093 - 1.0))) {
{
double k_54094 = (n3_54092 - (q2_54093 * 2.0));
{ double e_54095 = 0.0;
for (; (e_54095 < k_54094); (e_54095 = (e_54095 + 1.0))) {
{
double a2_54096 = ({ double t120403 = ((e_54095 - (k_54094 / 2.0)) * 11.4); (t120403 + (5.0 * num(({ const Value t120400 = T4_54089; ({ const Value t120401[] = {Value(({ double t120402 = (q2_54093 * 20.0); (t120402 + e_54095); }))}; invoke(t120400, NM(97), SITE(81551), t120401, uint32_t(1)); }); })))); }); double b_54097 = ({ double t120406 = (q2_54093 * 8.5); (t120406 + (2.5 * num(({ const Value t120404 = T4_54089; ({ const Value t120405[] = {Value((40.0 + e_54095)), Value(q2_54093)}; invoke(t120404, NM(97), SITE(81552), t120405, uint32_t(2)); }); })))); });
if (less(({ const Value t120407 = T4_54089; ({ const Value t120408[] = {Value((60.0 + e_54095)), Value(q2_54093)}; invoke(t120407, NM(97), SITE(81553), t120408, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t120409[] = {P14_54091, Value((a2_54096 + 4.0)), Value(b_54097), Value(13.0), Value(double(i32(e_54095) & i32(3.0)))}; call(G.cypress_1451, undefined, t120409, uint32_t(5)); });
continue;
}
}
(void)({ const Value t120410[] = {P14_54091, Value(a2_54096), Value((b_54097 - (5.0 * double((q2_54093 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t120411 = T4_54089; ({ const Value t120412[] = {Value((80.0 + e_54095)), Value(q2_54093)}; invoke(t120411, NM(97), SITE(81554), t120412, uint32_t(2)); }); }))))), Value(({ double t120415 = (2.0 + double(i32((num(({ const Value t120413 = T4_54089; ({ const Value t120414[] = {Value((90.0 + e_54095)), Value(q2_54093)}; invoke(t120413, NM(97), SITE(81555), t120414, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t120415 + ((q2_54093 > 0.0) ? 1.0 : 0.0)); })), ({ Value t120417 = ({ Value t120416 = get(i_54088, NM(72), SITE(81556)); add(t120416, Value((e_54095 * 7.0))); }); add(t120417, Value((q2_54093 * 41.0))); }), made(SHAPE(1436), {Value(((q2_54093 == 0.0) && less(get(T4_54089, NM(191), SITE(81557)), Value(0.8), 1)))})}; call(G.casa_1454, undefined, t120410, uint32_t(7)); });
}
} }
if ((q2_54093 == 2.0)) {
(void)({ const Value t120418[] = {P14_54091, Value((6.0 + (20.0 * (num(({ const Value t120419 = T4_54089; ({ const Value t120420[] = {Value(4.0)}; invoke(t120419, NM(97), SITE(81558), t120420, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_54088, NM(72), SITE(81559)), Value(double(i32((num(({ const Value t120421 = T4_54089; ({ const Value t120422[] = {Value(5.0)}; invoke(t120421, NM(97), SITE(81560), t120422, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1455, undefined, t120418, uint32_t(7)); });
}
}
} }
(void)({ const Value t120423 = P14_54091; ({ const Value t120424[] = {Value(((-n3_54092) * 6.0)), Value((-1.6)), Value((n3_54092 * 12.4)), Value(2.0), G.STONE2_1445}; invoke(t120423, NM(204), SITE(81561), t120424, uint32_t(5)); }); });
{ double e_54098 = 0.0;
for (; truthy(({ const bool t120426 = (e_54098 < 7.0); !t120426 ? Value(t120426) : get(A3_54090, NM(65), SITE(81562)); })); (e_54098 = (e_54098 + 1.0))) {
{
double a2_54099 = (((-n3_54092) * 5.6) + ((e_54098 * n3_54092) * 1.8));
(void)({ const Value t120427 = P14_54091; ({ const Value t120428[] = {listed({listed({Value(a2_54099), Value((-1.5))}), listed({Value((a2_54099 + 0.6)), Value((-2.6))}), listed({Value((a2_54099 + 5.0)), Value((-2.6))}), listed({Value((a2_54099 + 6.0)), Value((-1.4))})}), ({ Value t120429 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t120429, Jmod(e_54098, 3.0)); }), Value(false)}; invoke(t120427, NM(203), SITE(81563), t120428, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_54090, NM(65), SITE(81564)))) {
(void)({ const Value t120430[] = {K_54087, P14_54091, Value(((-n3_54092) * 6.0)), Value((n3_54092 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_273, undefined, t120430, uint32_t(6)); });
}
return undefined;
}
// h4 54857
Value f8604(double n3_54642, Value sd_54639) { Globals& G = *now_; 
return ({ const Value t122096[] = {sd_54639, Value(n3_54642)}; call(G.hash_29, undefined, t122096, uint32_t(2)); });
}
// snowy2 55387
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value e_54962 = c[0]; 
return ({ const bool t122697 = less(get(e_54962, NM(300), SITE(82987)), Value(0.5), 1); !t122697 ? Value(t122697) : ({ const Value t122696[] = {e_54962}; call(G.day2_1518, undefined, t122696, uint32_t(1)); }); });
}
// function 57144
Value w8834(const Call& c) { (void)c;   const Value K_55593 = c.fn->held_()[0]; const Value z_55595 = c.fn->held_()[1];  Value X_55601 = c[0]; 
return ({ const Value t123909 = get(K_55593, NM(62), SITE(83700)); ({ const Value t123910[] = {X_55601, z_55595}; invoke(t123909, NM(6), SITE(83701), t123910, uint32_t(2)); }); });
}
// function 57626
Value w8863(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55843 = c.fn->held_()[0]; const Value i_55844 = c.fn->held_()[1];   
return ({ const Value t124929[] = {K_55843, i_55844, Value(3.0), Value((num(get(i_55844, NM(74), SITE(84302))) - 3.0)), Value(Jmod(num(get(i_55844, NM(72), SITE(84303))), 71.0)), made(SHAPE(1167), {TX(48), TX(607), Value((-1.0))})}; call(G.people2_1602, undefined, t124929, uint32_t(6)); });
}
// at4 57759
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value K_55942 = c[0]; Value q2_55943 = c[1]; Value T4_55944 = c[2]; 
return ({ const Value t125264[] = {K_55942, get(T4_55944, NM(0), SITE(84550)), get(T4_55944, NM(33), SITE(84551)), get(T4_55944, NM(191), SITE(84552)), get(T4_55944, NM(196), SITE(84553)), Value((less(({ const Value t125265 = T4_55944; ({ const Value t125266[] = {Value(41.0)}; invoke(t125265, NM(97), SITE(84554), t125266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t125264, uint32_t(6)); });
}
// range2 58354
Value w8952(const Call& c) { (void)c;     Value near__56315 = c[0]; Value far__56316 = c[1]; Value w_56317 = c[2]; 
return Value(function(w8953, "", 5, {near__56315, far__56316, w_56317}, 2));
}
// function 61556
Value w9211(const Call& c) { (void)c;     Value a2_57616 = c[0]; 
return listed({listed({a2_57616, Value(0.0)}), listed({a2_57616, Value(2.7)})});
}
// rockOf 61716
Value w9238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57750 = c[0]; Value a2_57751 = c[1]; Value b_57752 = c[2]; Value w_57753 = c[3]; Value h4_57754 = c[4]; Value s2_57755 = c[5]; Value t129570 = c[6]; if (t129570.undef()) t129570 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_57756 = t129570; 
Value l_57757 = Value(array());
{ double e_57758 = 0.0;
for (; (e_57758 < 26.0); (e_57758 = (e_57758 + 1.0))) {
{
double t_57759 = ({ double t129572 = (e_57758 / 26.0); (t129572 * G.TAU6_260); }); double u_57760 = std::cos(t_57759); double v_57761 = std::sin(t_57759); double k_57762 = (({ double t129574 = ({ double t129573 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_57759)), s2_57755))))); (t129573 + (0.04 * std::sin(((3.0 * t_57759) + (num(s2_57755) * 1.7))))); }); (t129574 + (0.02 * std::sin(((5.0 * t_57759) + (num(s2_57755) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_57760), 1.4) + Jpow(std::fabs(v_57761), 1.4)), 0.55));
(void)({ const Value t129575 = l_57757; ({ const Value t129576[] = {listed({add(a2_57751, Value((((u_57760 * num(w_57753)) / 2.0) * k_57762))), Value(({ Value t129578 = add(b_57752, Value((num(h4_57754) * 0.08))); Jmax(num(t129578), num(({ Value t129577 = add(b_57752, Value((num(h4_57754) / 2.0))); add(t129577, Value((((v_57761 * num(h4_57754)) / 2.0) * k_57762))); }))); }))})}; invoke(t129575, NM(5), SITE(87214), t129576, uint32_t(1)); }); });
}
} }
(void)({ const Value t129579 = P14_57750; ({ const Value t129580[] = {l_57757, q2_57756}; invoke(t129579, NM(203), SITE(87215), t129580, uint32_t(2)); }); });
(void)({ const Value t129581 = get(P14_57750, NM(99), SITE(87216)); invoke(t129581, NM(54), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = P14_57750; ({ const Value t129583[] = {l_57757}; invoke(t129582, NM(202), SITE(87218), t129583, uint32_t(1)); }); });
(void)({ const Value t129584 = get(P14_57750, NM(99), SITE(87219)); invoke(t129584, NM(254), SITE(87220), nullptr, uint32_t(0)); });
(void)({ const Value t129585 = P14_57750; ({ const Value t129586[] = {listed({listed({add(a2_57751, Value((num(w_57753) * 0.06))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.1))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.26))), add(b_57752, Value((num(h4_57754) * 0.45)))})}), Value(0.16)}; invoke(t129585, NM(210), SITE(87221), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = get(P14_57750, NM(99), SITE(87222)); invoke(t129587, NM(61), SITE(87223), nullptr, uint32_t(0)); });
return undefined;
}
// cottontail 61887
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_57857 = c[0]; Value q2_57858 = c[1]; 
(void)({ const Value t129852[] = {K_57857, q2_57858, TX(701), Value(2.0), Value(2.4), made(SHAPE(1508), {listed({TX(7021), TX(7022)}), Value(0.8), Value(1.0)})}; call(G.flock_1753, undefined, t129852, uint32_t(6)); });
return undefined;
}
// roping 62705
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_58360 = c[0]; Value q2_58361 = c[1]; Value T4_58362 = c[2]; 
Value g_58363 = ({ const Value t131060[] = {K_58360, Value(60.0), Value(5.4), Value((num(({ const Value t131061 = T4_58362; ({ const Value t131062[] = {Value(1.0)}; invoke(t131061, NM(97), SITE(88131), t131062, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131060, uint32_t(4)); }); Value d_58364 = ({ const Value t131063 = get(g_58363, NM(85), SITE(88132)); truthy(t131063) ? t131063 : Value(1.0); });
(void)({ const Value t131064 = K_58360; ({ const Value t131065[] = {TX(1681), ({ Value t131067 = ({ Value t131066 = get(q2_58361, NM(81), SITE(88133)); add(t131066, get(g_58363, NM(0), SITE(88134))); }); add(t131067, Value((num(d_58364) * 6.0))); }), get(q2_58361, NM(74), SITE(88135)), made(SHAPE(409), {d_58364, Value((num(get(K_58360, NM(94), SITE(88136))) * 9.0)), TX(7008), TX(6668)})}; invoke(t131064, NM(914), SITE(88137), t131065, uint32_t(4)); }); });
{ double e_58368 = 0.0;
for (; (e_58368 < 2.0); (e_58368 = (e_58368 + 1.0))) {
(void)({ double t131070 = ({ Value t131069 = get(g_58363, NM(0), SITE(88138)); (num(t131069) - ((num(d_58364) * e_58368) * 4.0)); }); f2407(K_58360, q2_58361, t131070, d_58364, 5.4, T4_58362, e_58368); });
} }
Value P14_58365 = f89(K_58360, T4_58362, made(SHAPE(171), {Value(1.0)})); Value a2_58366 = ({ Value t131071 = get(g_58363, NM(0), SITE(88139)); add(t131071, Value((0.42 * num(d_58364)))); }); double w_58367 = (num(get(K_58360, NM(94), SITE(88140))) * 7.0);
(void)({ const Value t131072 = P14_58365; ({ const Value t131073[] = {listed({listed({listed({({ Value t131074 = get(g_58363, NM(0), SITE(88141)); add(t131074, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131075 = get(g_58363, NM(0), SITE(88142)); add(t131075, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), get(P14_58365, NM(196), SITE(88143)), Value(Jmax(2.0, (0.15 * num(get(T4_58362, NM(191), SITE(88144))))))}; invoke(t131072, NM(205), SITE(88145), t131073, uint32_t(3)); }); });
(void)({ const Value t131076 = P14_58365; ({ const Value t131077[] = {listed({listed({listed({({ Value t131078 = get(g_58363, NM(0), SITE(88146)); add(t131078, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131079 = get(g_58363, NM(0), SITE(88147)); add(t131079, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_58362, NM(191), SITE(88148))))))}; invoke(t131076, NM(205), SITE(88149), t131077, uint32_t(3)); }); });
(void)({ const Value t131080 = P14_58365; ({ const Value t131081[] = {listed({listed({listed({a2_58366, Value(2.62)}), listed({add(a2_58366, Value((0.4 * num(d_58364)))), Value(3.0)})}), ({ const Value t131082 = global(NM(126), SITE(88150)); ({ const Value t131083[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9350, "", 2, {a2_58366, d_58364, Value(w_58367)}, 2))}; invoke(t131082, NM(127), SITE(88151), t131083, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t131080, NM(205), SITE(88152), t131081, uint32_t(3)); }); });
return undefined;
}
// function 63657
Value w9429(const Call& c) { (void)c;   const Value first3_58899 = c.fn->held_()[0];  Value K_58900 = c[0]; Value n3_58901 = c[1]; Value z_58902 = c[2]; Value i0_58903 = c[3]; Value N8_58904 = c[4]; Value x02_58905 = c[5]; Value dx_58906 = c[6]; Value SP_58907 = c[7]; Value Y_58908 = c[8]; 
bool wet6_58909 = (equal(get(({ Value t132582 = get(K_58900, NM(344), SITE(89083)); element(t132582, get(K_58900, NM(345), SITE(89084))); }), NM(1496), SITE(89085)), TX(1760)) || equal(get(({ Value t132583 = get(K_58900, NM(344), SITE(89086)); element(t132583, get(K_58900, NM(347), SITE(89087))); }), NM(1496), SITE(89088)), TX(1760)));
if (wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)({ const Value t132584[] = {K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908}; call(first3_58899, undefined, t132584, uint32_t(9)); });
if (!wet6_58909) {
(void)f2391(K_58900, n3_58901, z_58902, i0_58903, N8_58904, x02_58905, dx_58906, SP_58907, Y_58908);
}
(void)f2400(K_58900, z_58902, i0_58903, N8_58904, x02_58905, dx_58906);
if (equal(z_58902, Value(900.0))) {
(void)f2421(K_58900);
}
(void)f2423(K_58900, z_58902);
if (equal(z_58902, Value(95.0))) {
(void)f2432(K_58900);
}
return undefined;
}
// spot 64445
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value K_59224 = c[0]; Value X_59225 = c[1]; Value z_59226 = c[2]; Value t132959 = c[3]; if (t132959.undef()) t132959 = get(K_59224, NM(196), SITE(89189)); Value ink_59227 = t132959; Value t132960 = c[4]; if (t132960.undef()) t132960 = Value(1.0); Value dir_59228 = t132960; Value y_59229 = c[5]; 
return ({ const Value t132961[] = {K_59224, ({ const Value t132962 = K_59224; ({ const Value t132963[] = {X_59225, z_59226}; invoke(t132962, NM(260), SITE(89190), t132963, uint32_t(2)); }); }), ({ const Value t132965 = y_59229; !t132965.none() ? t132965 : ({ const Value t132964[] = {K_59224, X_59225, z_59226}; call(G.floor5_1829, undefined, t132964, uint32_t(3)); }); }), Value(({ Value t132966 = get(K_59224, NM(154), SITE(89191)); (num(t132966) / num(add(z_59226, get(K_59224, NM(249), SITE(89192))))); })), ink_59227, dir_59228}; call(G.pen3_1569, undefined, t132961, uint32_t(6)); });
}
// shirtOf 64694
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value K_59297 = c[0]; Value i_59298 = c[1]; 
return ({ Value t133081 = G.CLOTH2_1838; element(t133081, double(i32((num(({ const Value t133080[] = {i_59298, Value(501.0)}; call(G.hash_29, undefined, t133080, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 65450
Value w9653(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59884 = c.fn->held_()[0]; const Value i_59885 = c.fn->held_()[1]; const Value T4_59886 = c.fn->held_()[2]; const double n3_59887 = num(c.fn->held_()[3]);   
Value F6_59903 = ({ const Value t134592[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) + 3.6))}; call(G.at5_1856, undefined, t134592, uint32_t(4)); });
(void)f2457(K_59884, F6_59903, 0.0, 0.9);
(void)({ const Value t134593 = K_59884; ({ const Value t134594[] = {add(({ Value t134595 = get(i_59885, NM(81), SITE(90196)); add(t134595, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(5.0)), Value((num(get(i_59885, NM(74), SITE(90197))) - 1.0)), ({ Obj* t134596 = object(4); copyInto(t134596, ({ const Value t134597 = K_59884; ({ const Value t134598[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90198))), 83.0))}; invoke(t134597, NM(323), SITE(90199), t134598, uint32_t(1)); }); })); t134596->put(NM(84), TX(847)); t134596->put(NM(512), TX(1833)); t134596->put(NM(85), Value((-1.0))); Value{t134596}; })}; invoke(t134593, NM(96), SITE(90200), t134594, uint32_t(3)); }); });
(void)({ const Value t134599 = K_59884; ({ const Value t134600[] = {add(({ Value t134601 = get(i_59885, NM(81), SITE(90201)); add(t134601, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(2.2)), Value((num(get(i_59885, NM(74), SITE(90202))) - 1.0)), ({ Obj* t134602 = object(3); copyInto(t134602, ({ const Value t134603 = K_59884; ({ const Value t134604[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90203))), 79.0))}; invoke(t134603, NM(323), SITE(90204), t134604, uint32_t(1)); }); })); t134602->put(NM(84), TX(847)); t134602->put(NM(512), TX(1833)); Value{t134602}; })}; invoke(t134599, NM(96), SITE(90205), t134600, uint32_t(3)); }); });
(void)({ const Value t134605[] = {K_59884, F6_59903, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1832, undefined, t134605, uint32_t(6)); });
return undefined;
}
// lodge 65505
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_59931 = c[0]; Value i_59932 = c[1]; Value T4_59933 = c[2]; 
if (!truthy(({ const Value t134696[] = {K_59931, i_59932, Value((-44.0)), Value(44.0)}; call(G.wide2_1857, undefined, t134696, uint32_t(4)); }))) {
return undefined;
}
Value P14_59934 = ({ const Value t134697[] = {K_59931, i_59932, T4_59933}; call(G.at5_1856, undefined, t134697, uint32_t(3)); }); Value th_59935 = ({ const Value t134698 = T4_59933; ({ const Value t134699[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t134698, NM(197), SITE(90275), t134699, uint32_t(1)); }); }); Value wood4_59936 = ({ const Value t134700 = T4_59933; ({ const Value t134701[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t134700, NM(197), SITE(90276), t134701, uint32_t(1)); }); }); Value n3_59937 = ({ const Value t134702[] = {K_59931, get(i_59932, NM(72), SITE(90277))}; call(G.lamp3_1820, undefined, t134702, uint32_t(2)); });
for (Walk t134703(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t134703.next();) { Value x_59938 = t134703.now();
{
(void)({ const Value t134704 = P14_59934; ({ const Value t134705[] = {Value((num(x_59938) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_59936}; invoke(t134704, NM(204), SITE(90278), t134705, uint32_t(5)); }); });
(void)({ const Value t134706 = P14_59934; ({ const Value t134707[] = {listed({listed({Value((num(x_59938) - 2.5)), Value(0.5)}), listed({Value((num(x_59938) - 2.6)), Value(2.4)}), listed({x_59938, Value(3.7)}), listed({add(x_59938, Value(2.6)), Value(2.4)}), listed({add(x_59938, Value(2.5)), Value(0.5)})}), ({ const Value t134708 = K_59931; ({ const Value t134709[] = {({ const Value t134710 = K_59931; ({ const Value t134711[] = {({ const Value t134712 = K_59931; ({ const Value t134713[] = {({ const Value t134714 = get(K_59931, NM(190), SITE(90279)); ({ const Value t134715[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t134714, NM(229), SITE(90280), t134715, uint32_t(1)); }); }), get(get(K_59931, NM(190), SITE(90281)), NM(62), SITE(90282)), Value((0.16 * (1.0 - num(n3_59937))))}; invoke(t134712, NM(189), SITE(90283), t134713, uint32_t(3)); }); }), G.WARM9_1825, Value((0.55 * num(n3_59937)))}; invoke(t134710, NM(189), SITE(90284), t134711, uint32_t(3)); }); })}; invoke(t134708, NM(188), SITE(90285), t134709, uint32_t(1)); }); })}; invoke(t134706, NM(203), SITE(90286), t134707, uint32_t(2)); }); });
(void)({ const Value t134716 = P14_59934; ({ const Value t134717[] = {listed({listed({Value((num(x_59938) - 0.6)), Value(0.5)}), listed({x_59938, Value(2.6)}), listed({add(x_59938, Value(0.6)), Value(0.5)})}), ({ const Value t134718 = T4_59933; ({ const Value t134719[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t134718, NM(197), SITE(90287), t134719, uint32_t(1)); }); })}; invoke(t134716, NM(203), SITE(90288), t134717, uint32_t(2)); }); });
}
}
(void)({ const Value t134720 = P14_59934; ({ const Value t134721[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_59936}; invoke(t134720, NM(204), SITE(90289), t134721, uint32_t(5)); }); });
(void)({ const Value t134722 = P14_59934; ({ const Value t134723[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t134724 = K_59931; ({ const Value t134725[] = {({ const Value t134726 = K_59931; ({ const Value t134727[] = {({ const Value t134728 = K_59931; ({ const Value t134729[] = {({ const Value t134730 = get(K_59931, NM(190), SITE(90290)); ({ const Value t134731[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t134730, NM(229), SITE(90291), t134731, uint32_t(1)); }); }), get(get(K_59931, NM(190), SITE(90292)), NM(62), SITE(90293)), Value((0.16 * (1.0 - num(n3_59937))))}; invoke(t134728, NM(189), SITE(90294), t134729, uint32_t(3)); }); }), G.WARM9_1825, Value((0.75 * num(n3_59937)))}; invoke(t134726, NM(189), SITE(90295), t134727, uint32_t(3)); }); })}; invoke(t134724, NM(188), SITE(90296), t134725, uint32_t(1)); }); })}; invoke(t134722, NM(204), SITE(90297), t134723, uint32_t(5)); }); });
(void)({ const Value t134732 = P14_59934; ({ const Value t134733[] = {({ const Value t134734 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t134735[] = {Value(function(w9663, "", 1, {}, 2))}; invoke(t134734, NM(41), SITE(90298), t134735, uint32_t(1)); }); }), wood4_59936, Value(Jmax(1.3, (0.24 * num(get(P14_59934, NM(191), SITE(90299))))))}; invoke(t134732, NM(205), SITE(90300), t134733, uint32_t(3)); }); });
(void)({ const Value t134736 = P14_59934; ({ const Value t134737[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_59935}; invoke(t134736, NM(203), SITE(90301), t134737, uint32_t(2)); }); });
(void)({ const Value t134738 = P14_59934; ({ const Value t134739[] = {({ const Value t134740 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t134741[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t134740, NM(41), SITE(90302), t134741, uint32_t(1)); }); }), ({ const Value t134742[] = {K_59931}; call(G.SKIRT_1853, undefined, t134742, uint32_t(1)); }), Value(0.8)}; invoke(t134738, NM(205), SITE(90303), t134739, uint32_t(3)); }); });
{ double j_59941 = 0.0;
for (; (j_59941 < 4.0); (j_59941 = (j_59941 + 1.0))) {
(void)({ const Value t134744 = K_59931; ({ const Value t134745[] = {Value(({ double t134746 = (num(get(i_59932, NM(81), SITE(90304))) - 9.0); (t134746 + (j_59941 * 5.0)); })), Value((num(get(i_59932, NM(74), SITE(90305))) - 1.0)), ({ Obj* t134747 = object(5); copyInto(t134747, ({ const Value t134748 = K_59931; ({ const Value t134749[] = {Value(Jmod(num(({ Value t134750 = get(i_59932, NM(72), SITE(90306)); add(t134750, Value(j_59941)); })), 71.0))}; invoke(t134748, NM(323), SITE(90307), t134749, uint32_t(1)); }); })); t134747->put(NM(84), TX(847)); t134747->put(NM(512), TX(909)); t134747->put(NM(115), Value((truthy(double(i32(j_59941) & i32(1.0))) ? 2.0 : 0.0))); t134747->put(NM(116), TX(1834)); Value{t134747}; })}; invoke(t134744, NM(96), SITE(90308), t134745, uint32_t(3)); }); });
} }
(void)({ const Value t134751 = K_59931; ({ const Value t134752[] = {made(SHAPE(415), {TX(223), add(get(i_59932, NM(81), SITE(90309)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1832), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59932, NM(74), SITE(90310))) - 2.0)), get(get(K_59931, NM(90), SITE(90311)), NM(338), SITE(90312))}; invoke(t134751, NM(1442), SITE(90313), t134752, uint32_t(3)); }); });
if (less(n3_59937, Value(0.01), 1)) {
for (Walk t134753(listed({Value((-15.0)), Value(15.0)})); t134753.next();) { Value x_59942 = t134753.now();
(void)({ const Value t134754[] = {K_59931, ({ const Value t134755 = P14_59934; ({ const Value t134756[] = {x_59942}; invoke(t134755, NM(76), SITE(90314), t134756, uint32_t(1)); }); }), ({ const Value t134757 = P14_59934; ({ const Value t134758[] = {Value(2.2)}; invoke(t134757, NM(198), SITE(90315), t134758, uint32_t(1)); }); }), Value((3.0 * num(get(P14_59934, NM(191), SITE(90316))))), G.WARM9_1825, Value((0.5 * num(n3_59937)))}; call(G.glow_1570, undefined, t134754, uint32_t(6)); });
}
}
(void)({ double t134759 = (num(get(i_59932, NM(81), SITE(90317))) - 18.5); Value t134760 = get(i_59932, NM(74), SITE(90318)); Value t134761 = get(i_59932, NM(72), SITE(90319)); f2458(K_59931, TX(61), Value(t134759), t134760, Value(9.0), t134761, get(T4_59933, NM(197), SITE(90320)), undefined, undefined); });
return undefined;
}
// function 65624
Value w9675(const Call& c) { (void)c;   const double x_60002 = num(c.fn->held_()[0]); const double R3_60003 = num(c.fn->held_()[1]);  Value q2_60007 = c[0]; 
return Value(less(element(q2_60007, 0.0), Value((x_60002 + (R3_60003 * 0.3))), 1));
}
// pen4 67239
Value w9836(const Call& c) { (void)c;     Value K_60678 = c[0]; Value x_60679 = c[1]; Value y_60680 = c[2]; Value m3_60681 = c[3]; Value ink_60682 = c[4]; Value t137102 = c[5]; if (t137102.undef()) t137102 = Value(1.0); Value dir_60683 = t137102; 
const Value t137103 = K_60678; needObject(t137103); Value c2_60684 = get(t137103, NM(99), SITE(91856)); Value X_60685 = Value(function(w9837, "X", 1, {x_60679, m3_60681, dir_60683}, 2)); Value Y_60686 = Value(function(w9838, "Y", 1, {y_60680, m3_60681}, 2));
return made(SHAPE(1621), {X_60685, Y_60686, m3_60681, ink_60682, dir_60683, Value(function(w9839, "area", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9840, "lines", 3, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9841, "curve", 2, {c2_60684, X_60685, Y_60686, ink_60682, x_60679, m3_60681, dir_60683, y_60680}, 0)), Value(function(w9842, "box", 6, {}, 0)), Value(function(w9843, "disc", 5, {c2_60684, X_60685, Y_60686, m3_60681, ink_60682, x_60679, dir_60683, y_60680}, 0)), Value(function(w9844, "text", 5, {m3_60681, K_60678, c2_60684, X_60685, Y_60686, x_60679, dir_60683, y_60680}, 0))});
}
// lines 67261
Value w9840(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60693 = c[0]; Value col_60694 = c[1]; Value w_60695 = c[2]; 
(void)({ const Value t137116 = c2_60684; invoke(t137116, NM(132), SITE(91864), nullptr, uint32_t(0)); });
for (Walk t137117(l_60693); t137117.next();) { Value q2_60697 = t137117.now();
{ double i_60698 = 0.0;
for (; ({ double t137119 = i_60698; less(Value(t137119), lengthOf(q2_60697, SITE(91865)), 0); }); (i_60698 = (i_60698 + 1.0))) {
(void)({ const Value t137120 = c2_60684; const Value t137121 = element(t137120, (truthy(i_60698) ? TX(87) : TX(88))); ({ const Value t137122[] = {f9837(element(element(q2_60697, i_60698), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(q2_60697, i_60698), 1.0), y_60680, m3_60681))}; call(t137121, t137120, t137122, uint32_t(2)); }); });
} }
}
(void)({ const Value t137124 = ({ const Value t137123 = col_60694; truthy(t137123) ? t137123 : ink_60682; }); set(c2_60684, NM(131), t137124, SITE(91866)); t137124; });
Value o_60696 = get(c2_60684, NM(135), SITE(91867));
(void)({ const Value t137126 = ({ const Value t137125 = w_60695; truthy(t137125) ? t137125 : o_60696; }); set(c2_60684, NM(135), t137126, SITE(91868)); t137126; });
(void)({ const Value t137127 = c2_60684; invoke(t137127, NM(136), SITE(91869), nullptr, uint32_t(0)); });
(void)({ const Value t137128 = o_60696; set(c2_60684, NM(135), t137128, SITE(91870)); t137128; });
return undefined;
}
// jungle 67456
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60862 = c[0]; 
Value m3_60863 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_60864 = (5.0 + double(i32((num(({ const Value t137381[] = {s2_60862, Value(1.0)}; call(G.hash_29, undefined, t137381, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60867 = 0.0;
for (; (i_60867 < n3_60864); (i_60867 = (i_60867 + 1.0))) {
{
double u_60868 = ((((i_60867 + 0.5) / n3_60864) * 2.0) - 1.0); double y_60869 = ({ double t137385 = (0.62 + ((0.26 * (1.0 - (u_60868 * u_60868))) * (0.6 + (0.6 * num(({ const Value t137383[] = {s2_60862, Value(i_60867), Value(2.0)}; call(G.hash_29, undefined, t137383, uint32_t(3)); })))))); (t137385 + (0.05 * (num(({ const Value t137384[] = {s2_60862, Value(i_60867), Value(7.0)}; call(G.hash_29, undefined, t137384, uint32_t(3)); })) - 0.5))); }); double rx_60870 = (0.15 + (0.08 * num(({ const Value t137386[] = {s2_60862, Value(i_60867), Value(3.0)}; call(G.hash_29, undefined, t137386, uint32_t(3)); }))));
(void)({ const Value t137387 = m3_60863; ({ const Value t137388[] = {({ const Value t137389[] = {Value(0.0), Value(0.5), Value((u_60868 * 0.3)), Value(y_60869), Value(0.012), Value(0.007)}; call(G.stick3_1927, undefined, t137389, uint32_t(6)); })}; invoke(t137387, NM(5), SITE(91987), t137388, uint32_t(1)); }); });
(void)({ const Value t137390 = m3_60863; ({ const Value t137391[] = {({ const Value t137392[] = {Value(({ double t137393 = (num(s2_60862) * 11.0); (t137393 + i_60867); })), Value((u_60868 * 0.34)), Value(y_60869), Value(rx_60870), Value((0.085 + (0.03 * num(({ const Value t137394[] = {s2_60862, Value(i_60867), Value(4.0)}; call(G.hash_29, undefined, t137394, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137392, uint32_t(7)); })}; invoke(t137390, NM(5), SITE(91988), t137391, uint32_t(1)); }); });
}
} }
(void)({ const Value t137395 = m3_60863; ({ const Value t137396[] = {({ const Value t137397[] = {Value((num(s2_60862) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137397, uint32_t(7)); })}; invoke(t137395, NM(5), SITE(91989), t137396, uint32_t(1)); }); });
Value bark2_60865 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_60871 = 0.0;
for (; (i_60871 < 3.0); (i_60871 = (i_60871 + 1.0))) {
{
double x_60872 = ((num(({ const Value t137399[] = {s2_60862, Value((30.0 + i_60871))}; call(G.hash_29, undefined, t137399, uint32_t(2)); })) - 0.5) * 0.56); double y02_60873 = 0.6;
(void)({ const Value t137400 = m3_60863; ({ const Value t137401[] = {({ const Value t137402[] = {Value(x_60872), Value(y02_60873), Value((x_60872 + (0.02 * (num(({ const Value t137403[] = {s2_60862, Value((40.0 + i_60871))}; call(G.hash_29, undefined, t137403, uint32_t(2)); })) - 0.5)))), Value(((y02_60873 - 0.14) - (0.3 * num(({ const Value t137404[] = {s2_60862, Value((50.0 + i_60871))}; call(G.hash_29, undefined, t137404, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_1927, undefined, t137402, uint32_t(5)); })}; invoke(t137400, NM(5), SITE(91990), t137401, uint32_t(1)); }); });
}
} }
Value g_60866 = ({ const Value t137405[] = {m3_60863}; call(G.many3_1926, undefined, t137405, uint32_t(1)); });
(void)({ const Value t137406 = bark2_60865; set(g_60866, NM(185), t137406, SITE(91991)); t137406; });
(void)({ const double t137407 = 24.0; set(g_60866, NM(1392), Value(t137407), SITE(91992)); t137407; });
(void)({ const Value t137408 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_60866, NM(305), t137408, SITE(91993)); t137408; });
return g_60866;
}
// taro 67500
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60885 = c[0]; 
Value m3_60886 = Value(array()); double n3_60887 = 5.0;
{ double i_60888 = 0.0;
for (; (i_60888 < n3_60887); (i_60888 = (i_60888 + 1.0))) {
{
double u_60889 = (((i_60888 / (n3_60887 - 1.0)) * 2.0) - 1.0); double y_60890 = (0.5 + ((0.42 * num(({ const Value t137439[] = {s2_60885, Value(i_60888)}; call(G.hash_29, undefined, t137439, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_60889))))); double x_60891 = (u_60889 * 0.52); double d_60892 = ((u_60889 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t137440 = m3_60886; ({ const Value t137441[] = {({ const Value t137442[] = {Value(0.0), Value(0.0), Value((x_60891 * 0.9)), Value(y_60890), Value(0.014), Value(0.01)}; call(G.stick3_1927, undefined, t137442, uint32_t(6)); })}; invoke(t137440, NM(5), SITE(92001), t137441, uint32_t(1)); }); });
(void)({ const Value t137443 = m3_60886; ({ const Value t137444[] = {listed({listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 + 0.1))}), listed({Value((x_60891 + (0.13 * d_60892))), Value((y_60890 + 0.11))}), listed({Value((x_60891 + (0.27 * d_60892))), Value((y_60890 - 0.04))}), listed({Value((x_60891 + (0.33 * d_60892))), Value((y_60890 - 0.24))}), listed({Value((x_60891 + (0.16 * d_60892))), Value((y_60890 - 0.14))}), listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 - 0.1))}), listed({Value((x_60891 + (0.01 * d_60892))), Value(y_60890)})})}; invoke(t137443, NM(5), SITE(92002), t137444, uint32_t(1)); }); });
}
} }
return ({ const Value t137445[] = {m3_60886}; call(G.many3_1926, undefined, t137445, uint32_t(1)); });
}
// fern 67525
Value w9878(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137472[] = {Value(5.0), ({ const Value t137473[] = {G.fern_1938}; call(G.mid3_1941, undefined, t137473, uint32_t(1)); })}; call(G.set6_1924, undefined, t137472, uint32_t(2)); });
}
// function 68846
Value w9934(const Call& c) { (void)c;   const double a2_61419 = num(c.fn->held_()[0]); const double w_61422 = num(c.fn->held_()[1]); const double h4_61421 = num(c.fn->held_()[2]); const Value n3_61428 = c.fn->held_()[3];  Value __61429 = c[0]; Value e_61430 = c[1]; 
return listed({listed({Value((a2_61419 + (w_61422 * 0.08))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))}), listed({Value((a2_61419 + (w_61422 * 0.92))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))})});
}
// fishercots 72127
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63026 = c[0]; Value i_63027 = c[1]; Value T4_63028 = c[2]; 
const Value t143523 = T4_63028; needObject(t143523); Value r_63029 = get(t143523, NM(97), SITE(95861)); Value P14_63030 = ({ const Value t143524[] = {K_63026, T4_63028, ({ const Value t143525[] = {T4_63028}; call(G.flip_2027, undefined, t143525, uint32_t(1)); })}; call(G.P02_2024, undefined, t143524, uint32_t(3)); }); Value w_63031 = ({ const Value t143526 = T4_63028; ({ const Value t143527[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143526, NM(197), SITE(95862), t143527, uint32_t(1)); }); }); Value th_63032 = ({ const Value t143528 = T4_63028; ({ const Value t143529[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t143528, NM(197), SITE(95863), t143529, uint32_t(1)); }); });
{ double e_63033 = 0.0;
for (; (e_63033 < 5.0); (e_63033 = (e_63033 + 1.0))) {
{
double a2_63034 = ({ double t143532 = ((-26.0) + (e_63033 * 10.4)); (t143532 + (2.0 * num(({ const Value t143531[] = {Value(e_63033)}; call(r_63029, undefined, t143531, uint32_t(1)); })))); }); double ww_63035 = (7.0 + (2.0 * num(({ const Value t143533[] = {Value((e_63033 + 10.0))}; call(r_63029, undefined, t143533, uint32_t(1)); }))));
(void)({ const Value t143534 = P14_63030; ({ const Value t143535[] = {Value(a2_63034), Value(0.0), Value(ww_63035), Value(2.5), w_63031}; invoke(t143534, NM(204), SITE(95864), t143535, uint32_t(5)); }); });
(void)({ const Value t143536 = P14_63030; ({ const Value t143537[] = {listed({listed({Value((a2_63034 - 0.5)), Value(2.4)}), listed({Value((a2_63034 + 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) - 0.2)), Value(4.9)}), listed({Value(((a2_63034 + ww_63035) + 0.5)), Value(2.4)})}), th_63032}; invoke(t143536, NM(203), SITE(95865), t143537, uint32_t(2)); }); });
(void)({ const Value t143538 = P14_63030; ({ const Value t143539[] = {Value((a2_63034 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_63031}; invoke(t143538, NM(204), SITE(95866), t143539, uint32_t(5)); }); });
(void)({ const Value t143540 = P14_63030; ({ const Value t143541[] = {Value((a2_63034 + (ww_63035 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t143542 = T4_63028; ({ const Value t143543[] = {({ Value t143545 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t143545, double(i32((num(({ const Value t143544[] = {Value((e_63033 + 20.0))}; call(r_63029, undefined, t143544, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143542, NM(197), SITE(95867), t143543, uint32_t(1)); }); })}; invoke(t143540, NM(204), SITE(95868), t143541, uint32_t(5)); }); });
(void)({ const Value t143546 = P14_63030; ({ const Value t143547[] = {Value((a2_63034 + (ww_63035 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143548[] = {K_63026, ({ const Value t143549[] = {Value((e_63033 + 30.0))}; call(r_63029, undefined, t143549, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143548, uint32_t(3)); })}; invoke(t143546, NM(204), SITE(95869), t143547, uint32_t(5)); }); });
(void)({ const Value t143550 = P14_63030; ({ const Value t143551[] = {Value((a2_63034 + (ww_63035 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143552[] = {K_63026, ({ const Value t143553[] = {Value((e_63033 + 40.0))}; call(r_63029, undefined, t143553, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143552, uint32_t(3)); })}; invoke(t143550, NM(204), SITE(95870), t143551, uint32_t(5)); }); });
}
} }
{ double e_63036 = 0.0;
for (; (e_63036 < 3.0); (e_63036 = (e_63036 + 1.0))) {
{
Value Q_63037 = ({ const Value t143555[] = {K_63026, ({ const Value t143556 = K_63026; ({ const Value t143557[] = {Value(({ double t143558 = (num(get(i_63027, NM(81), SITE(95871))) - 14.0); (t143558 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95872))) - 4.0))}; invoke(t143556, NM(260), SITE(95873), t143557, uint32_t(2)); }); }), add(({ const Value t143559 = K_63026; ({ const Value t143560[] = {({ const Value t143561 = get(K_63026, NM(62), SITE(95874)); ({ const Value t143562[] = {Value(({ double t143563 = (num(get(i_63027, NM(81), SITE(95875))) - 14.0); (t143563 + (e_63036 * 13.0)); })), Value((num(get(i_63027, NM(74), SITE(95876))) - 4.0))}; invoke(t143561, NM(6), SITE(95877), t143562, uint32_t(2)); }); }), Value((num(get(i_63027, NM(74), SITE(95878))) - 4.0))}; invoke(t143559, NM(261), SITE(95879), t143560, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143565 = get(K_63026, NM(154), SITE(95880)); (num(t143565) / num(({ double t143564 = (num(get(i_63027, NM(74), SITE(95881))) - 4.0); add(Value(t143564), get(K_63026, NM(249), SITE(95882))); }))); })), get(T4_63028, NM(195), SITE(95883)), Value((truthy(double(i32(e_63036) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143555, uint32_t(6)); });
(void)({ const Value t143566[] = {K_63026, Q_63037, Value(0.0), Value(5.4), ({ const Value t143567 = T4_63028; ({ const Value t143568[] = {({ Value t143569 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t143569, e_63036); })}; invoke(t143567, NM(197), SITE(95884), t143568, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t143566, uint32_t(5)); });
(void)({ const Value t143570 = Q_63037; ({ const Value t143571[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_63031, Value(1.3)}; invoke(t143570, NM(205), SITE(95885), t143571, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 73596
Value w10281(const Call& c) { (void)c;     Value r_63836 = c[0]; 
return (less(r_63836, Value(0.34), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63836, Value(0.62), 0) ? listed({TX(1835), Value(6.0), Value(10.0)}) : (less(r_63836, Value(0.8), 0) ? listed({TX(7233), Value(6.0), Value(11.0)}) : listed({TX(1894), Value(3.0), Value(5.0)}))));
}
// dry 73777
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value d_63841 = c[0]; 
return Value(((0.2 * num(({ const Value t145739[] = {d_63841}; call(G.capeGreen_2078, undefined, t145739, uint32_t(1)); }))) - 0.04));
}
// function 74491
Value w10329(const Call& c) { (void)c;   const Value P14_63933 = c.fn->held_()[0]; const Value mat5_63934 = c.fn->held_()[1]; const Value S37_63932 = c.fn->held_()[2];   
{ double e_63937 = 0.0;
for (; (e_63937 < 8.0); (e_63937 = (e_63937 + 1.0))) {
(void)({ const Value t146020 = P14_63933; ({ const Value t146021[] = {Value(((-0.62) + (Jmod(e_63937, 4.0) * 0.4))), Value((1.24 + (double(i32(e_63937) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t146022[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_63934, undefined, t146022, uint32_t(1)); }), Value(false)}; invoke(t146020, NM(207), SITE(97322), t146021, uint32_t(5)); }); });
} }
(void)({ const Value t146023 = S37_63932; ({ const Value t146024[] = {Value((-1.3)), made(SHAPE(1611), {Value((-0.1)), Value(1.0), TX(608)})}; invoke(t146023, NM(96), SITE(97323), t146024, uint32_t(2)); }); });
return undefined;
}
// function 74668
Value w10357(const Call& c) { (void)c;   const Value f3_64019 = c.fn->held_()[0];  Value S37_64020 = c[0]; 
(void)({ const bool t146232 = true; set(S37_64020, NM(2818), Value(t146232), SITE(97466)); t146232; });
(void)({ const Value t146233[] = {S37_64020}; call(f3_64019, undefined, t146233, uint32_t(1)); });
return undefined;
}
// wood 74849
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value X_64153 = c[0]; Value z_64154 = c[1]; Value base9_64155 = c[2]; Value k_64156 = c[3]; Value sd_64157 = c[4]; 
Value n3_64158 = ({ const Value t146567[] = {sd_64157, k_64156, X_64153, Value(((num(z_64154) * 0.42) + 200.0)), Value(((num(z_64154) * 0.15) + 60.0)), Value(((num(z_64154) * 0.05) + 20.0))}; call(G.N3_2123, undefined, t146567, uint32_t(6)); }); double off3_64159 = Jmax(0.0, (num(z_64154) - 40.0)); Value r_64160 = ({ const Value t146568[] = {sd_64157, add(k_64156, Value(100.0)), X_64153, Value(((num(z_64154) * 0.3) + 260.0))}; call(G.ridge4_2124, undefined, t146568, uint32_t(4)); });
return add(base9_64155, Value((less(z_64154, Value(60.0), 0) ? 0.0 : ({ double t146572 = ((Jmin(off3_64159, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_64158)))); (t146572 + ({ double t146571 = ((Jmin(num(z_64154), 9000.0) * 0.034) * num(({ const Value t146569[] = {z_64154, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t146569, uint32_t(3)); }))); (t146571 * ({ double t146570 = (0.2 + ((0.9 * num(r_64160)) * num(r_64160))); (t146570 + (0.7 * num(n3_64158))); })); })); }))));
}
// airboats 76717
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_64769 = c[0]; Value i_64770 = c[1]; Value T4_64771 = c[2]; 
const Value t148052 = T4_64771; needObject(t148052); Value r_64772 = get(t148052, NM(97), SITE(98471)); Value P14_64773 = ({ const Value t148053[] = {K_64769, i_64770, T4_64771}; call(G.begin_2153, undefined, t148053, uint32_t(3)); }); Value mat5_64774 = ({ const Value t148054[] = {K_64769}; call(G.near6_1913, undefined, t148054, uint32_t(1)); }); Value wood4_64775 = ({ const Value t148055[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64774, undefined, t148055, uint32_t(1)); });
(void)({ const Value t148056 = P14_64773; ({ const Value t148057[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t148058[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_64774, undefined, t148058, uint32_t(1)); }), Value(false)}; invoke(t148056, NM(456), SITE(98472), t148057, uint32_t(3)); }); });
(void)({ const Value t148059 = P14_64773; ({ const Value t148060[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t148061[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_64774, undefined, t148061, uint32_t(1)); })}; invoke(t148059, NM(204), SITE(98473), t148060, uint32_t(5)); }); });
(void)({ const Value t148062 = P14_64773; ({ const Value t148063[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t148064[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_64774, undefined, t148064, uint32_t(1)); })}; invoke(t148062, NM(203), SITE(98474), t148063, uint32_t(2)); }); });
(void)({ const Value t148065 = P14_64773; ({ const Value t148066[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t148067[] = {K_64769, ({ const Value t148068[] = {Value(1.0)}; call(r_64772, undefined, t148068, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148067, uint32_t(2)); })}; invoke(t148065, NM(204), SITE(98475), t148066, uint32_t(5)); }); });
(void)({ const Value t148069 = P14_64773; ({ const Value t148070[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t148071[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_64774, undefined, t148071, uint32_t(1)); })}; invoke(t148069, NM(204), SITE(98476), t148070, uint32_t(5)); }); });
(void)({ const Value t148072 = P14_64773; ({ const Value t148073[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t148074[] = {K_64769, ({ const Value t148075[] = {Value(2.0)}; call(r_64772, undefined, t148075, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148074, uint32_t(2)); })}; invoke(t148072, NM(204), SITE(98477), t148073, uint32_t(5)); }); });
(void)({ const Value t148076 = P14_64773; ({ const Value t148077[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_64775, Value(Jmax(1.4, (0.3 * num(get(P14_64773, NM(191), SITE(98478))))))}; invoke(t148076, NM(205), SITE(98479), t148077, uint32_t(3)); }); });
(void)({ const Value t148078 = P14_64773; ({ const Value t148079[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t148080[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_64774, undefined, t148080, uint32_t(1)); })}; invoke(t148078, NM(204), SITE(98480), t148079, uint32_t(5)); }); });
(void)({ const Value t148081 = P14_64773; ({ const Value t148082[] = {TX(7467), Value(3.0), Value(5.55), Value(0.96), ({ const Value t148083 = K_64769; ({ const Value t148084[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t148083, NM(188), SITE(98481), t148084, uint32_t(1)); }); })}; invoke(t148081, NM(60), SITE(98482), t148082, uint32_t(5)); }); });
(void)({ const Value t148085 = P14_64773; ({ const Value t148086[] = {({ Value t148087 = listed({TX(7468), TX(7469), TX(7470)}); element(t148087, Jmod(num(get(i_64770, NM(72), SITE(98483))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t148088 = K_64769; ({ const Value t148089[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148088, NM(188), SITE(98484), t148089, uint32_t(2)); }); })}; invoke(t148085, NM(60), SITE(98485), t148086, uint32_t(5)); }); });
(void)({ const Value t148090[] = {K_64769, P14_64773, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_1911, NM(25), SITE(98486)), Value(1.2)}; call(G.tube4_1918, undefined, t148090, uint32_t(5)); });
{ double e_64776 = 0.0;
for (; (e_64776 < 2.0); (e_64776 = (e_64776 + 1.0))) {
(void)({ Value t148099 = ({ const Value t148092[] = {K_64769, ({ const Value t148093 = P14_64773; ({ const Value t148094[] = {Value((12.0 + (e_64776 * 9.0)))}; invoke(t148093, NM(76), SITE(98487), t148094, uint32_t(1)); }); }), ({ const Value t148095 = P14_64773; ({ const Value t148096[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t148097 = get(K_64769, NM(94), SITE(98488)); add(t148097, Value(e_64776)); }))))))}; invoke(t148095, NM(198), SITE(98489), t148096, uint32_t(1)); }); }), get(P14_64773, NM(191), SITE(98490)), get(P14_64773, NM(196), SITE(98491))}; call(G.pen4_1916, undefined, t148092, uint32_t(5)); }); f2765(K_64769, t148099, mat5_64774, ({ Value t148098 = get(i_64770, NM(72), SITE(98492)); add(t148098, Value(e_64776)); }), Value(0.0), false); });
} }
(void)({ const Value t148100 = P14_64773; ({ const Value t148101[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_64775}; invoke(t148100, NM(204), SITE(98493), t148101, uint32_t(5)); }); });
(void)({ const Value t148102[] = {K_64769, i_64770, Value((num(get(i_64770, NM(74), SITE(98494))) - 4.0)), listed({listed({Value((-12.0)), TX(1267), ({ Value t148103 = G.COATS4_2158; element(t148103, Jmod(num(get(i_64770, NM(72), SITE(98495))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(1913), ({ Value t148104 = G.COATS4_2158; element(t148104, Jmod(double(i32(num(get(i_64770, NM(72), SITE(98496)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148102, uint32_t(4)); });
(void)({ const Value t148105[] = {K_64769, P14_64773, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148105, uint32_t(4)); });
return undefined;
}
// gatorpark 76756
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value K_64793 = c[0]; Value i_64794 = c[1]; Value T4_64795 = c[2]; 
Value P14_64796 = ({ const Value t148168[] = {K_64793, i_64794, T4_64795}; call(G.begin_2153, undefined, t148168, uint32_t(3)); }); Value mat5_64797 = ({ const Value t148169[] = {K_64793}; call(G.near6_1913, undefined, t148169, uint32_t(1)); }); Value g_64798 = ({ const Value t148170[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64797, undefined, t148170, uint32_t(1)); }); Value dk_64799 = ({ const Value t148171[] = {listed({Value(70.0), Value(98.0), Value(62.0)})}; call(mat5_64797, undefined, t148171, uint32_t(1)); }); const Value t148172 = K_64793; needObject(t148172); Value L2_64800 = get(t148172, NM(190), SITE(98536));
(void)({ const Value t148173 = P14_64796; ({ const Value t148174[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t148175[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_64797, undefined, t148175, uint32_t(1)); })}; invoke(t148173, NM(204), SITE(98537), t148174, uint32_t(5)); }); });
(void)({ const Value t148176 = P14_64796; ({ const Value t148177[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t148178[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_64797, undefined, t148178, uint32_t(1)); })}; invoke(t148176, NM(203), SITE(98538), t148177, uint32_t(2)); }); });
(void)({ const Value t148179 = P14_64796; ({ const Value t148180[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148181[] = {K_64793, Value(0.3)}; call(G.pane3_1915, undefined, t148181, uint32_t(2)); })}; invoke(t148179, NM(204), SITE(98539), t148180, uint32_t(5)); }); });
(void)({ const Value t148182 = P14_64796; ({ const Value t148183[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t148184[] = {K_64793, Value(0.5)}; call(G.pane3_1915, undefined, t148184, uint32_t(2)); })}; invoke(t148182, NM(204), SITE(98540), t148183, uint32_t(5)); }); });
(void)({ const Value t148185 = P14_64796; ({ const Value t148186[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t148187 = K_64793; ({ const Value t148188[] = {({ const Value t148189 = K_64793; ({ const Value t148190[] = {({ const Value t148191 = L2_64800; ({ const Value t148192[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t148191, NM(229), SITE(98541), t148192, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_64800, NM(179), SITE(98542)))))}; invoke(t148189, NM(189), SITE(98543), t148190, uint32_t(3)); }); })}; invoke(t148187, NM(188), SITE(98544), t148188, uint32_t(1)); }); })}; invoke(t148185, NM(204), SITE(98545), t148186, uint32_t(5)); }); });
(void)({ const Value t148193 = P14_64796; ({ const Value t148194[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_64798}; invoke(t148193, NM(456), SITE(98546), t148194, uint32_t(2)); }); });
{ double e_64801 = 0.0;
for (; (e_64801 < 9.0); (e_64801 = (e_64801 + 1.0))) {
{
double x_64802 = ((-5.7) + (e_64801 * 1.28));
(void)({ const Value t148196 = P14_64796; ({ const Value t148197[] = {listed({listed({Value(x_64802), Value((4.5 - ((0.28 * std::fabs((e_64801 - 4.0))) * 0.5)))}), listed({Value((x_64802 + 0.5)), Value(3.2)}), listed({Value((x_64802 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_64801 - 3.4))) * 0.5)))})}), ({ const Value t148198[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_64797, undefined, t148198, uint32_t(1)); })}; invoke(t148196, NM(203), SITE(98547), t148197, uint32_t(2)); }); });
}
} }
for (Walk t148199(listed({Value((-1.9)), Value(4.2)})); t148199.next();) { Value x_64803 = t148199.now();
{
(void)({ const Value t148200 = P14_64796; ({ const Value t148201[] = {x_64803, Value(7.8), Value(0.9), ({ const Value t148202[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_64797, undefined, t148202, uint32_t(1)); })}; invoke(t148200, NM(207), SITE(98548), t148201, uint32_t(4)); }); });
(void)({ const Value t148203 = P14_64796; ({ const Value t148204[] = {listed({listed({Value((num(x_64803) - 0.16)), Value(7.1)}), listed({x_64803, Value(8.5)}), listed({add(x_64803, Value(0.16)), Value(7.1)})}), ({ const Value t148205 = K_64793; ({ const Value t148206[] = {G.BLACK13_2144}; invoke(t148205, NM(188), SITE(98549), t148206, uint32_t(1)); }); }), Value(false)}; invoke(t148203, NM(203), SITE(98550), t148204, uint32_t(3)); }); });
if (less(get(L2_64800, NM(179), SITE(98551)), Value(0.05), 1)) {
(void)({ const Value t148207[] = {K_64793, ({ const Value t148208 = P14_64796; ({ const Value t148209[] = {x_64803}; invoke(t148208, NM(76), SITE(98552), t148209, uint32_t(1)); }); }), ({ const Value t148210 = P14_64796; ({ const Value t148211[] = {Value(7.8)}; invoke(t148210, NM(198), SITE(98553), t148211, uint32_t(1)); }); }), Value((2.2 * num(get(P14_64796, NM(191), SITE(98554))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_64800, NM(179), SITE(98555)))))}; call(G.glow2_1917, undefined, t148207, uint32_t(6)); });
}
}
}
(void)({ const Value t148212 = P14_64796; ({ const Value t148213[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_64799, Value(2.0)}; invoke(t148212, NM(205), SITE(98556), t148213, uint32_t(3)); }); });
(void)({ const Value t148214 = P14_64796; ({ const Value t148215[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t148216[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_64797, undefined, t148216, uint32_t(1)); })}; invoke(t148214, NM(204), SITE(98557), t148215, uint32_t(5)); }); });
(void)({ const Value t148217 = P14_64796; ({ const Value t148218[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_64798, Value(2.0)}; invoke(t148217, NM(205), SITE(98558), t148218, uint32_t(3)); }); });
(void)({ const Value t148219 = P14_64796; ({ const Value t148220[] = {TX(7471), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t148221 = K_64793; ({ const Value t148222[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t148221, NM(188), SITE(98559), t148222, uint32_t(1)); }); })}; invoke(t148219, NM(60), SITE(98560), t148220, uint32_t(5)); }); });
(void)({ const Value t148223 = P14_64796; ({ const Value t148224[] = {TX(7472), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t148225 = K_64793; ({ const Value t148226[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t148225, NM(188), SITE(98561), t148226, uint32_t(1)); }); })}; invoke(t148223, NM(60), SITE(98562), t148224, uint32_t(5)); }); });
(void)({ const Value t148227[] = {K_64793, P14_64796, ({ const Value t148228 = global(NM(126), SITE(98563)); ({ const Value t148229[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10511, "", 2, {}, 2))}; invoke(t148228, NM(127), SITE(98564), t148229, uint32_t(2)); }); }), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148227, uint32_t(4)); });
(void)({ const Value t148230[] = {K_64793, i_64794, Value((num(get(i_64794, NM(74), SITE(98565))) - 4.0)), listed({listed({Value(12.0), TX(6048), TX(6298), Value(1.0)}), listed({Value(24.0), TX(1816), ({ Value t148231 = G.COATS4_2158; element(t148231, Jmod(num(get(i_64794, NM(72), SITE(98566))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2156, undefined, t148230, uint32_t(4)); });
return undefined;
}
// function 79450
Value w10719(const Call& c) { (void)c;     const Value t152506 = listOf(c[0]); Value x_66224 = element(t152506, 0.0); Value y_66225 = element(t152506, 1.0); 
return listed({x_66224, add(y_66225, Value(2.0))});
}
// r 80406
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66845 = c.fn->held_()[0];  Value n3_66850 = c[0]; 
return ({ const Value t154396[] = {seed2_66845, n3_66850}; call(G.hash_29, undefined, t154396, uint32_t(2)); });
}
// species 80888
Value w10862(const Call& c) { (void)c;     Value r_66979 = c[0]; 
return (less(r_66979, Value(0.4), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : (less(r_66979, Value(0.6), 0) ? listed({TX(1907), Value(8.0), Value(12.0)}) : (less(r_66979, Value(0.8), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(9.0)}))));
}
// function 81818
Value w10920(const Call& c) { (void)c;     Value k_67098 = c[0]; 
return Value(!equal(k_67098, TX(138)));
}
// charHall 82429
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value w_67514 = c[0]; Value t_67515 = c[1]; Value h4_67516 = c[2]; 
return (equal(get(h4_67516, NM(9), SITE(102841)), TX(138)) ? ({ const Value t155544[] = {w_67514, t_67515}; call(G.charOf_2380, undefined, t155544, uint32_t(2)); }) : (equal(get(h4_67516, NM(9), SITE(102840)), TX(167)) ? (less(({ const Value t155545[] = {get(h4_67516, NM(72), SITE(102838)), Value(7901.0)}; call(G.hash_29, undefined, t155545, uint32_t(2)); }), Value(0.5), 0) ? TX(172) : TX(7684)) : get(h4_67516, NM(9), SITE(102839))));
}
// busker 82924
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67823 = c[0]; 
Value k_67824 = (truthy(double(i32(num(get(E2_67823, NM(78), SITE(103197)))) & i32(1.0))) ? TX(949) : TX(734));
if (less(get(E2_67823, NM(891), SITE(103198)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t156292 = E2_67823; ({ const Value t156293[] = {Value(1.0), Value(0.0), made(SHAPE(1698), {k_67824, (equal(k_67824, TX(734)) ? TX(734) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156292, NM(877), SITE(103199), t156293, uint32_t(3)); }); });
(void)({ const Value t156294 = get(E2_67823, NM(601), SITE(103200)); ({ const Value t156295[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t156296 = E2_67823; ({ const Value t156297[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t156296, NM(199), SITE(103201), t156297, uint32_t(1)); }); }), Value(true)}; invoke(t156294, NM(204), SITE(103202), t156295, uint32_t(6)); }); });
for (Walk t156298(({ const Value t156300 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t156300, NM(3), SITE(103203), nullptr, uint32_t(0)); })); t156298.next();) { const Value t156299 = listOf(t156298.now()); Value i_67825 = element(t156299, 0.0); Value x_67826 = element(t156299, 1.0);
if (less(({ const Value t156301 = E2_67823; ({ const Value t156302[] = {add(Value(10.0), i_67825)}; invoke(t156301, NM(97), SITE(103204), t156302, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t156303 = E2_67823; ({ const Value t156304[] = {add(Value(2.0), i_67825), x_67826, ({ Obj* t156305 = object(3); t156305->put(NM(84), element(listed({TX(955), TX(48), TX(47)}), i_67825)); t156305->put(NM(85), Value((-1.0))); copyInto(t156305, (equal(i_67825, Value(1.0)) ? made(SHAPE(490), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156305}; })}; invoke(t156303, NM(877), SITE(103205), t156304, uint32_t(3)); }); });
}
}
(void)({ const Value t156306[] = {E2_67823, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp4_2400, undefined, t156306, uint32_t(5)); });
return undefined;
}
// balconies 83626
Value w11120(const Call& c) { (void)c;     Value sd_68004 = c[0]; Value w_68005 = c[1]; Value h4_68006 = c[2]; 
Value l_68008 = Value(array());
{ double f3_68010 = 0.0;
for (; ({ double t156666 = f3_68010; (t156666 < Jround(((num(h4_68006) - 4.1) / 3.3))); }); (f3_68010 = (f3_68010 + 1.0))) {
if (less(f11121((20.0 + f3_68010), sd_68004), Value(0.62), 0)) {
(void)({ const Value t156667 = l_68008; ({ const Value t156668[] = {listed({Value(({ double t156669 = ((-num(w_68005)) / 2.0); (t156669 + (num(w_68005) * (0.06 + (0.3 * num(f11121((30.0 + f3_68010), sd_68004)))))); })), Value((num(w_68005) * (0.3 + (0.4 * num(f11121((40.0 + f3_68010), sd_68004)))))), Value((4.6 + (f3_68010 * 3.3)))})}; invoke(t156667, NM(5), SITE(103488), t156668, uint32_t(1)); }); });
}
} }
return l_68008;
}
// a 84922
Value w11159(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68115 = c[0]; 
return Value((({ Value t156870 = get(q2_68098, NM(1027), SITE(103637)); (num(t156870) - f11158(z_68115, q2_68098)); }) + 14.0));
}
// PX 86048
Value w11208(const Call& c) { (void)c;   const Value X_68307 = c.fn->held_()[0]; const Value S37_68306 = c.fn->held_()[1];  Value x_68309 = c[0]; 
return Value(((num(x_68309) - num(X_68307)) * num(S37_68306)));
}
// bright 86591
Value w11252(const Call& c) { (void)c;     Value L2_68561 = c[0]; Value k_68562 = c[1]; 
return (less(get(L2_68561, NM(179), SITE(104319)), k_68562, 3) ? L2_68561 : ({ const Value t158065 = global(NM(2), SITE(104317)); ({ const Value t158066[] = {L2_68561, made(SHAPE(1734), {made(SHAPE(1735), {k_68562})})}; invoke(t158065, NM(1454), SITE(104318), t158066, uint32_t(2)); }); }));
}
// veil2 87248
Value w11300(const Call& c) { (void)c;     Value K_68828 = c[0]; 
(void)f3070(K_68828);
(void)f3146(K_68828);
return undefined;
}
// yy 91564
double f11555(double u_70282, Box* q2_70280) { 
return ((16.6 - (num(q2_70280->v) * 3.4)) - (5.0 * std::sin((u_70282 * M_PI))));
}
// walkers3 92515
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value K_70891 = c[0]; Value q2_70892 = c[1]; Value T4_70893 = c[2]; Value n3_70894 = c[3]; Value reach5_70895 = c[4]; Value v_70896 = c[5]; Value f3_70897 = c[6]; 
double dir_70898 = (less(({ const Value t163546 = T4_70893; ({ const Value t163547[] = {Value(1.0)}; invoke(t163546, NM(97), SITE(107220), t163547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t163551 = listOf(({ const Value t163548[] = {get(K_70891, NM(94), SITE(107221)), v_70896, reach5_70895, Value((num(({ const Value t163549 = T4_70893; ({ const Value t163550[] = {Value(2.0)}; invoke(t163549, NM(97), SITE(107222), t163550, uint32_t(1)); }); })) * num(reach5_70895))), Value(4.0)}; call(G.way_2690, undefined, t163548, uint32_t(5)); })); Value u_70899 = element(t163551, 0.0); Value a2_70900 = element(t163551, 1.0); Value c2_70901 = get(K_70891, NM(99), SITE(107223)); Value g_70902 = get(c2_70901, NM(151), SITE(107224));
if (less(a2_70900, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t163552 = (num(g_70902) * num(a2_70900)); set(c2_70901, NM(151), Value(t163552), SITE(107225)); t163552; });
{ double j_70903 = (num(n3_70894) - 1.0);
for (; (j_70903 >= 0.0); (j_70903 = (j_70903 - 1.0))) {
(void)({ const Value t163554[] = {({ Value t163555 = get(q2_70892, NM(81), SITE(107226)); add(t163555, Value((dir_70898 * (num(u_70899) - (j_70903 * 1.15))))); }), Value(j_70903), Value(dir_70898), Value((num(u_70899) - (j_70903 * 1.15)))}; call(f3_70897, undefined, t163554, uint32_t(4)); });
} }
(void)({ const Value t163556 = g_70902; set(c2_70901, NM(151), t163556, SITE(107227)); t163556; });
return undefined;
}
// yatai 93107
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_71340 = c[0]; Value q2_71341 = c[1]; Value T4_71342 = c[2]; 
Value P14_71343 = ({ const Value t164880[] = {K_71340, T4_71342}; call(G.at7_2782, undefined, t164880, uint32_t(2)); }); Value f3_71344 = ({ const Value t164881[] = {K_71340}; call(G.near6_1913, undefined, t164881, uint32_t(1)); }); Value red_71345 = ({ Value t164883 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t164883, ({ const Value t164882[] = {get(q2_71341, NM(78), SITE(107966)), Value(3.0)}; call(G.mod2_2693, undefined, t164882, uint32_t(2)); })); }); const Value t164886 = listOf(({ Value t164885 = listed({listed({TX(2074), Value(1.0)}), listed({TX(7898), Value(0.0)}), listed({TX(2076), Value(1.0)}), listed({TX(7899), Value(0.0)})}); element(t164885, ({ const Value t164884[] = {get(q2_71341, NM(78), SITE(107967)), Value(4.0)}; call(G.mod2_2693, undefined, t164884, uint32_t(2)); })); })); Value name_71346 = element(t164886, 0.0); Value big3_71347 = element(t164886, 1.0);
(void)({ const Value t164887 = T4_71342; ({ const Value t164888[] = {get(T4_71342, NM(0), SITE(107968)), get(T4_71342, NM(33), SITE(107969)), Value(2.4)}; invoke(t164887, NM(281), SITE(107970), t164888, uint32_t(3)); }); });
(void)({ const Value t164889 = P14_71343; ({ const Value t164890[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t164891[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_71344, undefined, t164891, uint32_t(1)); }), Value(1.6)}; invoke(t164889, NM(205), SITE(107971), t164890, uint32_t(3)); }); });
(void)({ const Value t164892 = P14_71343; ({ const Value t164893[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t164894[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_71344, undefined, t164894, uint32_t(1)); })}; invoke(t164892, NM(204), SITE(107972), t164893, uint32_t(5)); }); });
(void)({ const Value t164895 = P14_71343; ({ const Value t164896[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t164897[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_71344, undefined, t164897, uint32_t(1)); })}; invoke(t164895, NM(203), SITE(107973), t164896, uint32_t(2)); }); });
(void)({ const Value t164898[] = {K_71340, P14_71343, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_71345, name_71346}; call(G.noren_2653, undefined, t164898, uint32_t(8)); });
for (Walk t164899(listed({Value((-2.5)), Value(2.5)})); t164899.next();) { Value a2_71348 = t164899.now();
(void)({ const Value t164900[] = {K_71340, P14_71343, a2_71348, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2652, undefined, t164900, uint32_t(7)); });
}
if (less(({ const Value t164901[] = {K_71340}; call(G.eve3_2639, undefined, t164901, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t164902[] = {K_71340, ({ const Value t164903 = P14_71343; ({ const Value t164904[] = {Value(0.0)}; invoke(t164903, NM(76), SITE(107974), t164904, uint32_t(1)); }); }), ({ const Value t164905 = P14_71343; ({ const Value t164906[] = {Value(1.5)}; invoke(t164905, NM(198), SITE(107975), t164906, uint32_t(1)); }); }), Value((3.6 * num(get(P14_71343, NM(191), SITE(107976))))), G.WARM21_2620, Value((0.75 * num(({ const Value t164907[] = {K_71340}; call(G.eve3_2639, undefined, t164907, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164902, uint32_t(6)); });
}
(void)({ const Value t164908[] = {K_71340, P14_71343, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_71341, NM(78), SITE(107977))}; call(G.steam_2688, undefined, t164908, uint32_t(8)); });
(void)({ const Value t164909 = K_71340; ({ const Value t164910[] = {add(get(q2_71341, NM(81), SITE(107978)), Value(0.4)), add(get(q2_71341, NM(74), SITE(107979)), Value(0.5)), ({ Obj* t164911 = object(6); copyInto(t164911, ({ const Value t164912 = K_71340; ({ const Value t164913[] = {get(q2_71341, NM(78), SITE(107980))}; invoke(t164912, NM(323), SITE(107981), t164913, uint32_t(1)); }); })); t164911->put(NM(102), TX(6592)); t164911->put(NM(115), Value(1.0)); t164911->put(NM(116), TX(1954)); t164911->put(NM(84), TX(608)); t164911->put(NM(94), get(K_71340, NM(94), SITE(107982))); Value{t164911}; })}; invoke(t164909, NM(96), SITE(107983), t164910, uint32_t(3)); }); });
{ double e_71349 = 0.0;
for (; (e_71349 < 3.0); (e_71349 = (e_71349 + 1.0))) {
(void)({ const Value t164915 = K_71340; ({ const Value t164916[] = {Value(({ double t164917 = (num(get(q2_71341, NM(81), SITE(107984))) - 1.4); (t164917 + (e_71349 * 1.2)); })), Value((num(get(q2_71341, NM(74), SITE(107985))) - 0.35)), ({ Obj* t164918 = object(4); copyInto(t164918, ({ const Value t164919 = K_71340; ({ const Value t164920[] = {({ Value t164921 = add(get(q2_71341, NM(78), SITE(107986)), Value(3.0)); add(t164921, Value(e_71349)); })}; invoke(t164919, NM(323), SITE(107987), t164920, uint32_t(1)); }); })); t164918->put(NM(84), (truthy(big3_71347) ? TX(847) : TX(48))); t164918->put(NM(512), (truthy(big3_71347) ? TX(1025) : ({ 0.0; undefined; }))); t164918->put(NM(85), Value((truthy(double(i32(e_71349) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164918}; })}; invoke(t164915, NM(96), SITE(107988), t164916, uint32_t(3)); }); });
} }
return undefined;
}
// species 94152
Value w11818(const Call& c) { (void)c;     Value r_71909 = c[0]; 
return (less(r_71909, Value(0.55), 0) ? listed({TX(2111), Value(5.0), Value(9.0)}) : (less(r_71909, Value(0.8), 0) ? listed({TX(2118), Value(6.0), Value(10.0)}) : listed({TX(2170), Value(5.0), Value(7.0)})));
}
// true 94719
Value w11836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71933 = c[0]; 
if (({ Value t166254 = get(get(self, NM(32), SITE(108702)), NM(410), SITE(108703)); !equal(t166254, ({ 0.0; undefined; })); })) {
return get(get(self, NM(32), SITE(108704)), NM(410), SITE(108705));
}
Value c2_71934 = ({ const Value t166255 = get(self, NM(32), SITE(108706)); ({ const Value t166256[] = {s2_71933}; invoke(t166255, NM(64), SITE(108707), t166256, uint32_t(1)); }); });
return element(({ const Value t166257 = c2_71934; ({ const Value t166258[] = {Value((num(s2_71933) - num(get(c2_71934, NM(324), SITE(108708)))))}; invoke(t166257, NM(411), SITE(108709), t166258, uint32_t(1)); }); }), 1.0);
}
// tools 95017
Value w11854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71996 = c[0]; Value f3_71997 = c[1]; Value t166430 = c[2]; if (t166430.undef()) t166430 = Value(900.0); Value w_71998 = t166430; Value t166431 = c[3]; if (t166431.undef()) t166431 = Value(3.0); Value scale_71999 = t166431; 
(void)({ const Value t166432 = get(self, NM(351), SITE(108851)); invoke(t166432, NM(54), SITE(108852), nullptr, uint32_t(0)); });
{ Finally fin_166433([&] {
(void)({ const Value t166434 = get(self, NM(351), SITE(108853)); invoke(t166434, NM(61), SITE(108854), nullptr, uint32_t(0)); });
});
{
return ({ const Value t166435 = self; ({ const Value t166436[] = {get(self, NM(351), SITE(108855)), w_71998, Value(300.0), made(SHAPE(1780), {s2_71996, scale_71999}), f3_71997}; invoke(t166435, NM(2540), SITE(108856), t166436, uint32_t(5)); }); });
}
}
}
// pt 95743
Value f11929(Value u_72402, Value y_72403, double v_72404, Value m3_72380, Value U2_72378, Value V3_72379) { 
return listed({({ Value t167095 = ({ Value t167094 = element(m3_72380, 0.0); add(t167094, Value((num(element(U2_72378, 0.0)) * num(u_72402)))); }); add(t167095, Value((num(element(V3_72379, 0.0)) * v_72404))); }), add(({ Value t167096 = element(m3_72380, 1.0); add(t167096, Value((num(element(U2_72378, 1.0)) * num(u_72402)))); }), y_72403), ({ Value t167098 = ({ Value t167097 = element(m3_72380, 2.0); add(t167097, Value((num(element(U2_72378, 2.0)) * num(u_72402)))); }); add(t167098, Value((num(element(V3_72379, 2.0)) * v_72404))); })});
}
// function 95743
Value w11931(const Call& c) { (void)c;   const double k_72406 = num(c.fn->held_()[0]);  Value v_72407 = c[0]; 
return Value(Jmin(255.0, (num(v_72407) * k_72406)));
}
// d 96054
Value f11952(Value c2_72541, double f3_72542, Value k_72543) { 
return (equal(k_72543, Value(2.0)) ? c2_72541 : listed({Value((num(element(c2_72541, 0.0)) * f3_72542)), Value((num(element(c2_72541, 1.0)) * f3_72542)), Value((num(element(c2_72541, 2.0)) * f3_72542))}));
}
// make 96437
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72660 = c[0]; Value out7_72661 = c[1]; Value D9_72662 = c[2]; const Value t167459 = c[3]; needObject(t167459); Value tun_72663 = get(t167459, NM(2655), SITE(109626)); Value bri_72664 = get(t167459, NM(2656), SITE(109627)); Value town2_72665 = get(t167459, NM(66), SITE(109628)); 
Value w_72666 = get(sc_72660, NM(32), SITE(109629)); Value land_72667 = get(sc_72660, NM(62), SITE(109630)); Value S03_72668 = get(out7_72661, NM(81), SITE(109631)); Value len_72669 = get(out7_72661, NM(11), SITE(109632)); Value K_72670 = ({ const Value t167460 = self; ({ const Value t167461[] = {add(S03_72668, Value((num(len_72669) / 2.0)))}; invoke(t167460, NM(1065), SITE(109633), t167461, uint32_t(1)); }); });
if (!truthy(K_72670)) {
return undefined;
}
(void)({ const double t167462 = 0.0; set(self, NM(86), Value(t167462), SITE(109634)); t167462; });
Value LEAFS2_72672 = ({ const Value t167463 = get(K_72670, NM(1339), SITE(109635)); truthy(t167463) ? t167463 : Value(object()); }); double warm14_72673 = (1.0 - num(({ const Value t167464 = get(K_72670, NM(240), SITE(109636)); truthy(t167464) ? t167464 : Value(0.0); }))); Value autumn2_72674 = ({ const Value t167465 = get(K_72670, NM(244), SITE(109637)); truthy(t167465) ? t167465 : Value(0.0); }); Value all6_72676 = Value(array());

for (Walk t167466(listed({Value((-1.0)), Value(1.0)})); t167466.next();) { Value side7_72690 = t167466.now();
{ double m3_72691 = 0.0;
for (; less(Value(m3_72691), len_72669, 0); (void)(m3_72691 = (m3_72691 + 1.0))) {
{
Value s2_72692 = add(S03_72668, Value(m3_72691)); const Value t167470 = listOf(({ const Value t167468 = w_72666; ({ const Value t167469[] = {s2_72692}; invoke(t167468, NM(373), SITE(109638), t167469, uint32_t(1)); }); })); Value a2_72693 = element(t167470, 0.0); Value b_72694 = element(t167470, 1.0); Value t_72695 = element(t167470, 2.0); Value id_72696 = (less(({ const Value t167471[] = {get(w_72666, NM(72), SITE(109639)), Value(77.0), s2_72692}; call(G.hash_29, undefined, t167471, uint32_t(3)); }), t_72695, 0) ? b_72694 : a2_72693); Value R3_72697 = element(get(land_72667, NM(344), SITE(109640)), id_72696);
if (truthy(({ const Value t167483 = ({ const Value t167477 = ({ const Value t167476 = ({ const bool t167473 = !truthy(R3_72697); t167473 ? Value(t167473) : ({ const Value t167472 = get(R3_72697, NM(66), SITE(109641)); !truthy(t167472) ? t167472 : Value(!truthy(get(R3_72697, NM(418), SITE(109642)))); }); }); truthy(t167476) ? t167476 : ({ const Value t167474 = town2_72665; ({ const Value t167475[] = {Value(function(w11990, "", 1, {s2_72692}, 2))}; invoke(t167474, NM(8), SITE(109643), t167475, uint32_t(1)); }); }); }); truthy(t167477) ? t167477 : Value(!f11985(s2_72692, tun_72663, bri_72664)); }); truthy(t167483) ? t167483 : ({ Value t167479; t167479 = ({ const Value t167480 = land_72667; const Value t167481 = get(t167480, NM(853), SITE(109644)); if (t167481.none()) goto L167478; ({ const Value t167482[] = {w_72666, s2_72692}; call(t167481, t167480, t167482, uint32_t(2)); }); }); L167478: t167479; }); }))) {
continue;
}
bool arid_72698 = !!truthy(get(R3_72697, NM(453), SITE(109645))); bool bald_72699 = !!truthy(get(R3_72697, NM(1380), SITE(109646))); bool stony_72700 = ((!!truthy(get(R3_72697, NM(1395), SITE(109647))) || arid_72698) || bald_72699); Value g0_72701 = f11984(get(R3_72697, NM(336), SITE(109648)), sc_72660); Value leaf4_72702 = ({ const Value t167484 = f11984(get(R3_72697, NM(1378), SITE(109649)), sc_72660); truthy(t167484) ? t167484 : listed({Value(116.0), Value(132.0), Value(74.0)}); }); Value rock2_72703 = ({ const Value t167485 = f11984(get(R3_72697, NM(308), SITE(109650)), sc_72660); truthy(t167485) ? t167485 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_72704 = box(null);


if (!bald_72699) {
{ double i_72720 = 0.0; double n3_72721 = (arid_72698 ? 3.0 : 16.0);
for (; (i_72720 < n3_72721); (i_72720 = (i_72720 + 1.0))) {
{
Value r_72722 = ({ const Value t167487[] = {get(w_72666, NM(72), SITE(109651)), Value((6000.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167487, uint32_t(4)); });
if (less(r_72722, Value(((arid_72698 ? 0.6 : (stony_72700 ? 0.7 : 1.0)) * (0.85 + (0.5 * num(({ const Value t167488[] = {get(w_72666, NM(72), SITE(109652)), add(Value(6010.0), side7_72690), Value(({ double t167489 = (num(s2_72692) / 23.0); (t167489 + i_72720); }))}; call(G.noise_30, undefined, t167488, uint32_t(3)); })))))), 1)) {
continue;
}
bool rim4_72723 = (i_72720 >= (arid_72698 ? 2.0 : 11.0)); Value u0_72724 = ({ const Value t167490[] = {get(w_72666, NM(72), SITE(109653)), Value((6200.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167490, uint32_t(4)); }); double d_72725 = (rim4_72723 ? (0.12 + (2.3 * num(u0_72724))) : (0.1 + ((arid_72698 ? 13.0 : 16.0) * Jpow(num(u0_72724), 2.0)))); Value wild3_72726 = ({ const Value t167491[] = {Value(((d_72725 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t167491, uint32_t(1)); }); double T4_72727 = ((({ double t167493 = (0.16 + (0.24 * Jpow(num(({ const Value t167492[] = {get(w_72666, NM(72), SITE(109654)), Value((6030.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167492, uint32_t(4)); })), 1.5))); (t167493 * (1.0 + (1.1 * num(wild3_72726)))); }) * (rim4_72723 ? 0.62 : 1.0)) * (arid_72698 ? 1.15 : 1.0)); double kind3_72728 = (arid_72698 ? 1.0 : ((less(wild3_72726, Value(0.5), 1) && less(({ const Value t167495[] = {get(w_72666, NM(72), SITE(109656)), Value((6035.0 + i_72720)), s2_72692}; call(G.hash_29, undefined, t167495, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t167494[] = {get(w_72666, NM(72), SITE(109655)), Value((6036.0 + i_72720)), s2_72692}; call(G.hash_29, undefined, t167494, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_72729 = ({ const Value t167496[] = {get(w_72666, NM(72), SITE(109657)), Value((6040.0 + i_72720)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167496, uint32_t(4)); });
(void)({ double t167503 = i_72720; Value t167504 = ({ const Value t167497 = self; ({ const Value t167498[] = {Value(kind3_72728), Value(double(i32(double(i32((num(tone3_72729) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167497, NM(941), SITE(109658), t167498, uint32_t(2)); }); }); f11992(Value(d_72725), t167503, t167504, Value(T4_72727), ({ const Value t167499 = sc_72660; ({ const Value t167500[] = {({ const Value t167501[] = {({ const Value t167502[] = {leaf4_72702, g0_72701, Value((0.22 + (0.25 * num(tone3_72729))))}; call(G.mixc4_2951, undefined, t167502, uint32_t(3)); }), (less(tone3_72729, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_72729, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc4_2951, undefined, t167501, uint32_t(3)); }), Value(0.7)}; invoke(t167499, NM(245), SITE(109659), t167500, uint32_t(2)); }); }), 1.0, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
}
if ((((((!arid_72698 && !bald_72699) && (warm14_72673 > 0.3)) && less(autumn2_72674, Value(0.7), 0)) && less(get(sc_72660, NM(300), SITE(109660)), Value(0.1), 0)) && ({ Value t167509 = ({ const Value t167505[] = {get(w_72666, NM(72), SITE(109661)), Value(6050.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167505, uint32_t(4)); }); less(t167509, Value(({ double t167508 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t167506[] = {get(w_72666, NM(72), SITE(109662)), add(Value(6051.0), side7_72690), Value((num(s2_72692) / 60.0))}; call(G.noise_30, undefined, t167506, uint32_t(3)); }))))); (t167508 * num(({ const Value t167507 = get(R3_72697, NM(1107), SITE(109663)); !t167507.none() ? t167507 : Value(1.0); }))); })), 0); }))) {
(void)({ double t167518 = (0.4 + (7.0 * num(({ const Value t167510[] = {get(w_72666, NM(72), SITE(109664)), Value(6052.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167510, uint32_t(4)); })))); Value t167519 = ({ const Value t167511 = self; ({ const Value t167512[] = {Value(double(i32(num(s2_72692)) & i32(3.0)))}; invoke(t167511, NM(2893), SITE(109665), t167512, uint32_t(1)); }); }); double t167520 = (0.3 + (0.25 * num(({ const Value t167513[] = {get(w_72666, NM(72), SITE(109666)), Value(6053.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167513, uint32_t(4)); })))); f11992(Value(t167518), 8.0, t167519, Value(t167520), ({ Value t167517 = G.BLOOM_2952; element(t167517, double(i32(num(({ double t167516 = ((num(({ const Value t167514[] = {get(w_72666, NM(72), SITE(109667)), Value(728.0), Value((num(s2_72692) / 90.0))}; call(G.noise_30, undefined, t167514, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t167516), ({ const Value t167515[] = {get(w_72666, NM(72), SITE(109668)), Value(6054.0), s2_72692}; call(G.hash_29, undefined, t167515, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
if (((arid_72698 && (warm14_72673 > 0.3)) && less(({ const Value t167521[] = {get(w_72666, NM(72), SITE(109669)), Value(6055.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167521, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t167526 = (1.0 + (8.0 * num(({ const Value t167522[] = {get(w_72666, NM(72), SITE(109670)), Value(6052.0), s2_72692, side7_72690}; call(G.hash_29, undefined, t167522, uint32_t(4)); })))); Value t167527 = ({ const Value t167523 = self; ({ const Value t167524[] = {Value(double(i32(num(s2_72692)) & i32(3.0)))}; invoke(t167523, NM(2893), SITE(109671), t167524, uint32_t(1)); }); }); f11992(Value(t167526), 8.0, t167527, Value(0.25), ({ Value t167525 = G.DESERT_2953; element(t167525, double(i32(num(s2_72692)) & i32(1.0))); }), 0.9, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
{ double i_72730 = 0.0; double n3_72731 = (stony_72700 ? 2.0 : 1.0);
for (; (i_72730 < n3_72731); (i_72730 = (i_72730 + 1.0))) {
{
Value r_72732 = ({ const Value t167529[] = {get(w_72666, NM(72), SITE(109672)), Value((6060.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167529, uint32_t(4)); });
if (less(r_72732, Value((stony_72700 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_72733 = ({ const Value t167530[] = {get(w_72666, NM(72), SITE(109673)), Value((6061.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167530, uint32_t(4)); }); double h4_72734 = (0.035 + ((stony_72700 ? 0.3 : 0.12) * Jpow(num(u_72733), 4.0)));
(void)({ double t167537 = ((0.15 + (12.0 * Jpow(num(({ const Value t167531[] = {get(w_72666, NM(72), SITE(109674)), Value((6062.0 + i_72730)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167531, uint32_t(4)); })), 1.7))) + (h4_72734 * 2.0)); double t167538 = (10.0 + i_72730); Value t167539 = ({ const Value t167532 = self; ({ const Value t167533[] = {Value(double(i32(double(i32((num(u_72733) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t167532, NM(858), SITE(109675), t167533, uint32_t(1)); }); }); f11992(Value(t167537), t167538, t167539, Value(h4_72734), ({ const Value t167534 = sc_72660; ({ const Value t167535[] = {({ const Value t167536[] = {rock2_72703, g0_72701, Value((0.3 + (0.2 * num(r_72732))))}; call(G.mixc4_2951, undefined, t167536, uint32_t(3)); }), Value(0.85)}; invoke(t167534, NM(245), SITE(109676), t167535, uint32_t(2)); }); }), 0.0, w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
if (truthy(get(R3_72697, NM(173), SITE(109677)))) {
{ double i_72735 = 0.0;
for (; ({ double t167541 = i_72735; less(Value(t167541), lengthOf(get(R3_72697, NM(173), SITE(109678)), SITE(109679)), 0); }); (i_72735 = (i_72735 + 1.0))) {
{
const Value t167543 = listOf(({ Value t167542 = get(R3_72697, NM(173), SITE(109680)); element(t167542, i_72735); })); Value name_72736 = element(t167543, 0.0); Value lo_72737 = element(t167543, 1.0); Value hi_72738 = element(t167543, 2.0); Value share6_72739 = element(t167543, 3.0); Value col_72740 = element(t167543, 4.0); Value r_72741 = ({ const Value t167544[] = {get(w_72666, NM(72), SITE(109681)), Value((6070.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167544, uint32_t(4)); });
if (less(r_72741, Value(({ double t167547 = (num(share6_72739) * 0.42); (t167547 * (0.65 + (1.3 * num(({ const Value t167545[] = {get(w_72666, NM(72), SITE(109682)), Value(758.0), Value(({ double t167546 = (num(s2_72692) / 9.0); (t167546 + (i_72735 * 3.3)); }))}; call(G.noise_30, undefined, t167545, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_72742 = ({ const Value t167548[] = {get(w_72666, NM(72), SITE(109683)), Value((6080.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167548, uint32_t(4)); }); Value h4_72743 = ({ const Value t167549[] = {lo_72737, hi_72738, ({ const Value t167550[] = {get(w_72666, NM(72), SITE(109684)), Value((6081.0 + i_72735)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167550, uint32_t(4)); })}; call(G.mix_26, undefined, t167549, uint32_t(3)); });
(void)({ Value t167561 = ({ Value t167551 = add(Value(1.3), h4_72743); add(t167551, Value((15.0 * Jpow(num(u_72742), 1.3)))); }); double t167562 = (14.0 + i_72735); Value t167563 = ({ const Value t167552 = self; ({ const Value t167553[] = {K_72670, name_72736, Value(double(i32(double(i32((num(r_72741) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t167552, NM(2894), SITE(109685), t167553, uint32_t(3)); }); }); Value t167564 = ({ const Value t167554 = sc_72660; ({ const Value t167555[] = {({ const Value t167558 = ({ const Value t167557 = ({ const Value t167556 = f11984(col_72740, sc_72660); truthy(t167556) ? t167556 : element(LEAFS2_72672, name_72736); }); truthy(t167557) ? t167557 : get(LEAFS2_72672, NM(855), SITE(109686)); }); truthy(t167558) ? t167558 : leaf4_72702; }), Value(0.8)}; invoke(t167554, NM(245), SITE(109687), t167555, uint32_t(2)); }); }); f11992(t167561, t167562, t167563, h4_72743, t167564, (truthy(({ const Value t167559 = regex(TX(7960), ""); ({ const Value t167560[] = {name_72736}; invoke(t167559, NM(186), SITE(109688), t167560, uint32_t(1)); }); })) ? 0.0 : 0.6), w_72666, s2_72692, side7_72690, all6_72676, sc_72660, out7_72661, p_72704, D9_72662); });
}
} }
}
}
} }
}
(void)({ const Value t167565 = all6_72676; ({ const Value t167566[] = {Value(function(w11993, "", 2, {}, 2))}; invoke(t167565, NM(21), SITE(109689), t167566, uint32_t(1)); }); });
for (Walk t167567(all6_72676); t167567.next();) { const Value t167568 = listOf(t167567.now()); Value s2_72746 = element(t167568, 0.0); Value e_72747 = element(t167568, 2.0); Value q2_72748 = element(t167568, 3.0); Value h4_72749 = element(t167568, 4.0); Value col_72750 = element(t167568, 5.0); Value sway_72751 = element(t167568, 6.0); Value fl_72752 = element(t167568, 7.0);
{
Value c2_72753 = ({ const Value t167569 = self; ({ const Value t167570[] = {sc_72660, s2_72746}; invoke(t167569, NM(85), SITE(109690), t167570, uint32_t(2)); }); });
(void)({ const Value t167571 = self; ({ const Value t167572[] = {element(e_72747, 0.0), element(e_72747, 1.0), element(e_72747, 2.0), element(c2_72753, 0.0), element(c2_72753, 1.0), q2_72748, h4_72749, col_72750, sway_72751, fl_72752}; invoke(t167571, NM(421), SITE(109691), t167572, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1317), SITE(109692)))) {
{
(void)({ const bool t167573 = false; set(self, NM(1317), Value(t167573), SITE(109693)); t167573; });
(void)({ const Value t167574 = get(self, NM(278), SITE(109694)); ({ const Value t167575[] = {get(self, NM(1283), SITE(109695))}; invoke(t167574, NM(2878), SITE(109696), t167575, uint32_t(1)); }); });
}
}
(void)({ const Value t167580 = (truthy(get(self, NM(86), SITE(109703))) ? ({ const Value t167576 = get(self, NM(278), SITE(109697)); ({ const Value t167577[] = {TX(1568), ({ const Value t167579 = ({ const Value t167578[] = {get(self, NM(169), SITE(109698)), Value(0.0), Value((num(get(self, NM(86), SITE(109699))) * 24.0))}; construct(global(NM(1144), SITE(109700)), t167578, uint32_t(3)); }); invoke(t167579, NM(187), SITE(109701), nullptr, uint32_t(0)); })}; invoke(t167576, NM(1659), SITE(109702), t167577, uint32_t(2)); }); }) : null); set(out7_72661, NM(802), t167580, SITE(109704)); t167580; });
return undefined;
}
// function 96790
Value w12076(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_73047 = c.fn->held_()[0]; const Value i_73052 = c.fn->held_()[1]; const Value lats_73038 = c.fn->held_()[2]; const Value l_73036 = c.fn->held_()[3]; const Value h4_73020 = c.fn->held_()[4]; const Value s2_73051 = c.fn->held_()[5]; const Value side7_73046 = c.fn->held_()[6]; const Value base9_73034 = c.fn->held_()[7];  Value v_73053 = c[0]; Value j_73054 = c[1]; 
Value p_73055 = element(R3_73047, i_73052); double up6_73056 = (truthy(j_73054) ? std::fabs(({ double t168248 = ({ Value t168245 = element(p_73055, ({ Value t168244 = add(j_73054, Value(1.0)); Jmin(num(t168244), (num(lengthOf(lats_73038, SITE(110130))) - 1.0)); })); (num(t168245) - num(element(p_73055, (num(j_73054) - 1.0)))); }); (t168248 / ({ Value t168247 = element(lats_73038, ({ Value t168246 = add(j_73054, Value(1.0)); Jmin(num(t168246), (num(lengthOf(lats_73038, SITE(110131))) - 1.0)); })); (num(t168247) - num(element(lats_73038, (num(j_73054) - 1.0)))); })); })) : 0.1); double i0_73057 = Jmax(0.0, (num(i_73052) - 1.0)); double i1_73058 = ({ double t168249 = (num(lengthOf(l_73036, SITE(110132))) - 1.0); Jmin(t168249, num(add(i_73052, Value(1.0)))); }); double al_73059 = ({ double t168252 = ({ Value t168250 = element(element(R3_73047, i1_73058), j_73054); (num(t168250) - num(element(element(R3_73047, i0_73057), j_73054))); }); (t168252 / Jmax(0.5, ({ Value t168251 = element(l_73036, i1_73058); (num(t168251) - num(element(l_73036, i0_73057))); }))); }); Value sh2_73060 = ({ const Value t168253[] = {Value((({ double t168258 = (((0.96 - (0.2 * up6_73056)) - ((0.16 * al_73059) * ((al_73059 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t168254[] = {get(h4_73020, NM(72), SITE(110133)), Value(72.0), Value((({ double t168255 = (num(s2_73051) / 70.0); (t168255 + ((num(side7_73046) * num(v_73053)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t168254, uint32_t(3)); })))); (t168258 + (0.1 * num(({ const Value t168256[] = {get(h4_73020, NM(72), SITE(110134)), Value(74.0), Value((({ double t168257 = (num(s2_73051) / 19.0); (t168257 + ((num(side7_73046) * num(v_73053)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t168256, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t168253, uint32_t(3)); });
return ({ const Value t168259[] = {base9_73034, sh2_73060}; call(G.dim3_2958, undefined, t168259, uint32_t(2)); });
}
// function 96886
Value w12095(const Call& c) { (void)c;     Value f3_73203 = c[0]; 
return add(get(f3_73203, NM(1630), SITE(110186)), Value(0.5));
}
// constructor 100038
Value w12374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74451 = c[0]; Value world_74452 = c[1]; Value track3_74453 = c[2]; Value stamps_74454 = c[3]; Value s2_74455 = c[4]; 
(void)({ const Value t170317 = gl_74451; set(self, NM(278), t170317, SITE(111607)); t170317; });
(void)({ const Value t170318 = world_74452; set(self, NM(32), t170318, SITE(111608)); t170318; });
(void)({ const Value t170319 = track3_74453; set(self, NM(93), t170319, SITE(111609)); t170319; });
(void)({ const Value t170320 = stamps_74454; set(self, NM(92), t170320, SITE(111610)); t170320; });
(void)({ const Value t170321 = stamps_74454; ({ const Value t170322[] = {s2_74455, Value(function(w12375, "", 1, {stamps_74454}, 2))}; invoke(t170321, NM(2873), SITE(111611), t170322, uint32_t(2)); }); });
(void)({ const Value t170324 = ({ const Value t170323 = get(stamps_74454, NM(62), SITE(111612)); set(self, NM(2882), t170323, SITE(111613)); t170323; }); set(self, NM(62), t170324, SITE(111614)); t170324; });
(void)({ const Value t170325 = get(get(self, NM(62), SITE(111615)), NM(77), SITE(111616)); set(self, NM(77), t170325, SITE(111617)); t170325; });
(void)({ const Value t170326 = get(world_74452, NM(320), SITE(111618)); set(self, NM(301), t170326, SITE(111619)); t170326; });
(void)({ const double t170327 = 9000000000.0; set(self, NM(565), Value(t170327), SITE(111620)); t170327; });
(void)({ const Value t170328 = construct(global(NM(369), SITE(111621)), nullptr, uint32_t(0)); set(self, NM(173), t170328, SITE(111622)); t170328; });
(void)({ const Value t170329 = construct(global(NM(369), SITE(111623)), nullptr, uint32_t(0)); set(self, NM(263), t170329, SITE(111624)); t170329; });
(void)({ const Value t170330 = construct(global(NM(369), SITE(111625)), nullptr, uint32_t(0)); set(self, NM(583), t170330, SITE(111626)); t170330; });
(void)({ const Value t170331 = Value(array()); set(self, NM(1680), t170331, SITE(111627)); t170331; });
(void)({ const double t170332 = 0.0; set(self, NM(300), Value(t170332), SITE(111628)); t170332; });
(void)({ const double t170333 = 0.0; set(self, NM(20), Value(t170333), SITE(111629)); t170333; });
(void)({ const Value t170334 = construct(global(NM(369), SITE(111630)), nullptr, uint32_t(0)); set(self, NM(429), t170334, SITE(111631)); t170334; });
(void)({ const Value t170337 = (truthy(({ const Value t170336 = get(world_74452, NM(63), SITE(111632)); truthy(t170336) ? t170336 : Value(equal(get(get(world_74452, NM(62), SITE(111633)), NM(1), SITE(111634)), TX(40))); })) ? null : ({ const Value t170335[] = {self}; construct(G.Rails_2903, t170335, uint32_t(1)); })); set(self, NM(1037), t170337, SITE(111635)); t170337; });
(void)({ const Value t170341 = ({ const Value t170339 = stamps_74454; Value t170338 = get(t170339, NM(802), SITE(111636)); if (!truthy(t170338)) { t170338 = ({ const Value t170340[] = {gl_74451, stamps_74454}; construct(G.Close2_2954, t170340, uint32_t(2)); }); set(t170339, NM(802), t170338, SITE(111637)); } t170338; }); set(self, NM(802), t170341, SITE(111638)); t170341; });
(void)({ const Value t170345 = ((equal(get(get(world_74452, NM(62), SITE(111641)), NM(1), SITE(111642)), TX(40)) && !truthy(get(world_74452, NM(63), SITE(111643)))) ? ({ const Value t170343 = stamps_74454; Value t170342 = get(t170343, NM(291), SITE(111639)); if (!truthy(t170342)) { t170342 = ({ const Value t170344[] = {gl_74451, world_74452, stamps_74454}; construct(G.Moon_2975, t170344, uint32_t(3)); }); set(t170343, NM(291), t170342, SITE(111640)); } t170342; }) : null); set(self, NM(291), t170345, SITE(111644)); t170345; });
if (truthy(get(world_74452, NM(63), SITE(111645)))) {
(void)({ const Value t170349 = ({ const Value t170347 = stamps_74454; Value t170346 = get(t170347, NM(2933), SITE(111646)); if (!truthy(t170346)) { t170346 = ({ const Value t170348 = Value(function(w12376, "", 0, {gl_74451}, 2)); call(t170348, undefined, nullptr, uint32_t(0)); }); set(t170347, NM(2933), t170346, SITE(111647)); } t170346; }); set(self, NM(2933), t170349, SITE(111648)); t170349; });
}
return self;
}
// free 100083
Value w12379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74464 = c[0]; 
(void)({ const Value t170378 = get(self, NM(278), SITE(111678)); ({ const Value t170379[] = {get(q2_74464, NM(62), SITE(111679))}; invoke(t170378, NM(445), SITE(111680), t170379, uint32_t(1)); }); });
if (truthy(get(q2_74464, NM(2934), SITE(111681)))) {
(void)({ const Value t170380 = get(self, NM(278), SITE(111682)); ({ const Value t170381[] = {get(q2_74464, NM(2934), SITE(111683))}; invoke(t170380, NM(445), SITE(111684), t170381, uint32_t(1)); }); });
}
(void)({ const Value t170382 = get(self, NM(278), SITE(111685)); ({ const Value t170383[] = {get(q2_74464, NM(385), SITE(111686))}; invoke(t170382, NM(445), SITE(111687), t170383, uint32_t(1)); }); });
(void)({ const Value t170384 = get(self, NM(278), SITE(111688)); ({ const Value t170385[] = {get(q2_74464, NM(2255), SITE(111689))}; invoke(t170384, NM(445), SITE(111690), t170385, uint32_t(1)); }); });
(void)({ const Value t170386 = get(self, NM(278), SITE(111691)); ({ const Value t170387[] = {get(q2_74464, NM(859), SITE(111692))}; invoke(t170386, NM(445), SITE(111693), t170387, uint32_t(1)); }); });
(void)({ const Value t170388 = get(self, NM(278), SITE(111694)); ({ const Value t170389[] = {get(q2_74464, NM(802), SITE(111695))}; invoke(t170388, NM(445), SITE(111696), t170389, uint32_t(1)); }); });
(void)({ const Value t170390 = get(self, NM(278), SITE(111697)); ({ const Value t170391[] = {get(q2_74464, NM(1670), SITE(111698))}; invoke(t170390, NM(445), SITE(111699), t170391, uint32_t(1)); }); });
for (Walk t170392(get(q2_74464, NM(413), SITE(111700))); t170392.next();) { Value i_74465 = t170392.now();
{
(void)({ const Value t170393 = get(self, NM(278), SITE(111701)); ({ const Value t170394[] = {get(i_74465, NM(191), SITE(111702))}; invoke(t170393, NM(445), SITE(111703), t170394, uint32_t(1)); }); });
(void)({ const Value t170395 = get(self, NM(278), SITE(111704)); ({ const Value t170396[] = {get(i_74465, NM(417), SITE(111705))}; invoke(t170395, NM(445), SITE(111706), t170396, uint32_t(1)); }); });
(void)({ const Value t170397 = get(self, NM(278), SITE(111707)); ({ const Value t170398[] = {get(i_74465, NM(213), SITE(111708))}; invoke(t170397, NM(445), SITE(111709), t170398, uint32_t(1)); }); });
(void)({ const Value t170399 = get(self, NM(278), SITE(111710)); ({ const Value t170400[] = {get(i_74465, NM(1004), SITE(111711))}; invoke(t170399, NM(445), SITE(111712), t170400, uint32_t(1)); }); });
(void)({ Value t170402; t170402 = ({ const Value t170403 = get(i_74465, NM(1653), SITE(111713)); if (t170403.none()) goto L170401; invoke(t170403, NM(445), SITE(111714), nullptr, uint32_t(0)); }); L170401: t170402; });
}
}
(void)({ Value t170405; t170405 = ({ const Value t170406 = get(self, NM(291), SITE(111715)); if (t170406.none()) goto L170404; ({ const Value t170407[] = {q2_74464}; invoke(t170406, NM(901), SITE(111716), t170407, uint32_t(1)); }); }); L170404: t170405; });
(void)({ const bool t170408 = true; set(q2_74464, NM(896), Value(t170408), SITE(111717)); t170408; });
return undefined;
}
// a2 100123
double f12385(Value q2_74486, Value l_74483, Value X_74480, Value H5_74484) { 
return ({ Value t170440 = ({ const Value t170437 = l_74483; ({ const Value t170438[] = {X_74480, q2_74486}; invoke(t170437, NM(6), SITE(111740), t170438, uint32_t(2)); }); }); Jmin(num(t170440), num(({ Value t170439 = add(H5_74484, Value(5.0)); add(t170439, Value(((num(q2_74486) - 45.0) * 1.05))); }))); });
}
// lowOf 100146
Value w12390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74497 = c[0]; 
Value M6_74498 = ({ const Value t170458 = self; Value t170457 = get(t170458, NM(1258), SITE(111753)); if (t170457.none()) { t170457 = construct(global(NM(369), SITE(111755)), nullptr, uint32_t(0)); set(t170458, NM(1258), t170457, SITE(111754)); } t170457; });
Value v_74499 = ({ const Value t170459 = M6_74498; ({ const Value t170460[] = {s2_74497}; invoke(t170459, NM(147), SITE(111756), t170460, uint32_t(1)); }); });
if (({ Value t170461 = v_74499; equal(t170461, ({ 0.0; undefined; })); })) {
{
(void)(v_74499 = Value(1000000000.0));
{ double e_74500 = (-2400.0);
for (; (e_74500 <= 6400.0); (void)(e_74500 = (e_74500 + 400.0))) {
(void)(v_74499 = Value(({ Value t170465 = v_74499; Jmin(num(t170465), num(({ const Value t170463 = get(self, NM(32), SITE(111757)); ({ const Value t170464[] = {add(s2_74497, Value(e_74500))}; invoke(t170463, NM(338), SITE(111758), t170464, uint32_t(1)); }); }))); })));
} }
(void)(v_74499 = Value((num(v_74499) - 40.0)));
if (less(get(M6_74498, NM(148), SITE(111759)), Value(600.0), 1)) {
(void)({ const Value t170466 = M6_74498; invoke(t170466, NM(149), SITE(111760), nullptr, uint32_t(0)); });
}
(void)({ const Value t170467 = M6_74498; ({ const Value t170468[] = {s2_74497, v_74499}; invoke(t170467, NM(150), SITE(111761), t170468, uint32_t(2)); }); });
}
}
return v_74499;
}
// function 101966
Value w12641(const Call& c) { (void)c;     Value v_75907 = c[0]; 
return Value(Jround(num(v_75907)));
}
// N4 102704
Value w12652(const Call& c) { (void)c;     Value v_75946 = c[0]; 
return Value(num(({ const Value t173436 = v_75946; ({ const Value t173437[] = {Value(2.0)}; invoke(t173436, NM(145), SITE(114666), t173437, uint32_t(1)); }); })));
}
// function 104365
Value w12782(const Call& c) { (void)c;   const Value P14_76301 = c.fn->held_()[0]; const Value s2_76302 = c.fn->held_()[1];   
return ({ double t175133 = ((-num(s2_76302)) * 38.0); Value t175134 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t175135 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4049(P14_76301, Value(t175133), Value(172.0), 1.0, t175134, t175135, ({ 0.0; undefined; }), Value(true)); });
}
// back 105386
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76461 = c[0]; 
Value g_76462 = ({ const Value t176079[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3161, undefined, t176079, uint32_t(4)); });
(void)({ const Value t176080 = P14_76461; ({ const Value t176081[] = {g_76462, Value(1.4), TX(2299), Value(0.85)}; invoke(t176080, NM(156), SITE(115404), t176081, uint32_t(4)); }); });
(void)({ const Value t176082 = P14_76461; ({ const Value t176083[] = {g_76462, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176082, NM(192), SITE(115405), t176083, uint32_t(4)); }); });
for (Walk t176084(listed({Value(0.0), Value(58.0)})); t176084.next();) { Value x_76463 = t176084.now();
{
(void)({ const Value t176085 = P14_76461; ({ const Value t176086[] = {({ const Value t176087[] = {Value((num(x_76463) - (truthy(x_76463) ? 4.0 : 0.0))), Value(120.0), add(x_76463, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3162, undefined, t176087, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176085, NM(169), SITE(115406), t176086, uint32_t(3)); }); });
(void)({ const Value t176088 = P14_76461; ({ const Value t176089[] = {glue({TX(2295), add(x_76463, Value(4.0)), TX(8172), add(x_76463, Value(4.0)), TX(8173)}), Value(0.7), TX(1408), Value(0.5)}; invoke(t176088, NM(1709), SITE(115407), t176089, uint32_t(4)); }); });
}
}
for (Walk t176090(listed({Value(158.0), Value(214.0)})); t176090.next();) { Value y_76464 = t176090.now();
{
(void)({ const Value t176091 = P14_76461; ({ const Value t176092[] = {({ const Value t176093[] = {Value((-114.0)), y_76464, Value(114.0), add(y_76464, Value(7.0)), Value(1.0)}; call(G.bx_3162, undefined, t176093, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176091, NM(154), SITE(115408), t176092, uint32_t(3)); }); });
(void)({ const Value t176094 = P14_76461; ({ const Value t176095[] = {glue({TX(8174), y_76464, TX(8175), y_76464}), Value(0.8), TX(1408), Value(0.45)}; invoke(t176094, NM(156), SITE(115409), t176095, uint32_t(4)); }); });
(void)({ const Value t176096 = P14_76461; ({ const Value t176097[] = {glue({TX(8174), add(y_76464, Value(7.0)), TX(8175), add(y_76464, Value(7.0))}), Value(0.6), TX(1339), Value(0.6)}; invoke(t176096, NM(156), SITE(115410), t176097, uint32_t(4)); }); });
}
}
(void)({ const Value t176098 = P14_76461; ({ const Value t176099[] = {({ const Value t176100[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3163, undefined, t176100, uint32_t(3)); }), TX(2317)}; invoke(t176098, NM(169), SITE(115411), t176099, uint32_t(2)); }); });
(void)({ const Value t176101 = P14_76461; ({ const Value t176102[] = {({ const Value t176103[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3163, undefined, t176103, uint32_t(3)); }), TX(1408)}; invoke(t176101, NM(169), SITE(115412), t176102, uint32_t(2)); }); });
(void)({ const Value t176104 = P14_76461; ({ const Value t176105[] = {({ const Value t176106[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3162, undefined, t176106, uint32_t(5)); }), TX(2317)}; invoke(t176104, NM(169), SITE(115413), t176105, uint32_t(2)); }); });
(void)({ const Value t176107 = P14_76461; ({ const Value t176108[] = {({ const Value t176109[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3162, undefined, t176109, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t176107, NM(192), SITE(115414), t176108, uint32_t(4)); }); });
(void)f4073(P14_76461, 104.0, undefined);
return undefined;
}
// nose 105553
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76499 = c[0]; 
(void)({ const Value t176286 = P14_76499; ({ const Value t176287[] = {({ const Value t176288[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3162, undefined, t176288, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176286, NM(154), SITE(115472), t176287, uint32_t(3)); }); });
(void)f4072(P14_76499, made(SHAPE(1876), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2318)}), Value(function(w12873, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t176289[] = {P14_76499, Value(53.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t176289, uint32_t(5)); });
(void)({ const Value t176290[] = {P14_76499, Value(86.0), Value(278.0), TX(1410)}; call(G.tops_3241, undefined, t176290, uint32_t(4)); });
return undefined;
}
// function 107203
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_76831 = c.fn->held_()[0]; const Value y_76832 = c.fn->held_()[1]; const Value h4_76833 = c.fn->held_()[2]; const Value P14_76830 = c.fn->held_()[3];   
{ double i_76835 = 0.0;
for (; (i_76835 < 60.0); (i_76835 = (i_76835 + 1.0))) {
{
double x_76836 = (((Jmod((i_76835 * 73.0), 199.0) / 100.0) - 1.0) * num(w_76831)); Value q2_76837 = add(y_76832, Value(((Jmod((i_76835 * 47.0), 97.0) / 97.0) * num(h4_76833)))); double e_76838 = (4.0 + (Jmod(i_76835, 5.0) * 2.2));
(void)({ const Value t178268 = P14_76830; ({ const Value t178269[] = {({ const Value t178270[] = {listed({Value((x_76836 - e_76838)), Value((num(q2_76837) - (e_76838 * 0.5))), Value(1.0)}), listed({Value((x_76836 + (e_76838 * 0.8))), Value((num(q2_76837) - (e_76838 * 0.6))), Value(1.0)}), listed({Value((x_76836 + e_76838)), add(q2_76837, Value((e_76838 * 0.3))), Value(2.0)}), listed({Value(x_76836), add(q2_76837, Value((e_76838 * 0.7))), Value(2.0)}), listed({Value((x_76836 - (e_76838 * 0.9))), add(q2_76837, Value((e_76838 * 0.2))), Value(1.0)})}; call(G.pp_3161, undefined, t178270, uint32_t(5)); }), (truthy(Jmod(i_76835, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t178268, NM(154), SITE(116125), t178269, uint32_t(3)); }); });
}
} }
return undefined;
}
// g 107292
Value f13000(Value P14_76847, Value e_76849, Value back4_76848) { Globals& G = *now_; 
(void)({ const Value t178370 = P14_76847; ({ const Value t178371[] = {e_76849, (truthy(back4_76848) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t178370, NM(154), SITE(116157), t178371, uint32_t(2)); }); });
(void)({ const Value t178372 = P14_76847; ({ const Value t178373[] = {e_76849, Value(183.0), Value(245.0), (truthy(back4_76848) ? listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.4)})}))}; invoke(t178372, NM(192), SITE(116158), t178373, uint32_t(4)); }); });
for (Walk t178374(listed({Value(0.7), Value(0.4)})); t178374.next();) { Value q2_76851 = t178374.now();
(void)({ const Value t178375 = P14_76847; ({ const Value t178376[] = {({ const Value t178377[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_76851))), Value((31.0 * num(q2_76851)))}; call(G.ov_3163, undefined, t178377, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t178375, NM(156), SITE(116159), t178376, uint32_t(4)); }); });
}
{ double i_76852 = 0.0;
for (; (i_76852 < 6.0); (i_76852 = (i_76852 + 1.0))) {
(void)({ const Value t178379 = P14_76847; ({ const Value t178380[] = {glue({TX(8319), ({ const Value t178381[] = {Value(((-50.0) + (33.0 * std::cos((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178381, uint32_t(1)); }), TX(25), ({ const Value t178382[] = {Value((214.0 + (31.0 * std::sin((i_76852 * 1.047)))))}; call(G.N4_3159, undefined, t178382, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.4)}; invoke(t178379, NM(156), SITE(116160), t178380, uint32_t(4)); }); });
} }
(void)({ const Value t178383 = P14_76847; ({ const Value t178384[] = {e_76849, Value(0.8), TX(1408), Value(0.7)}; invoke(t178383, NM(156), SITE(116161), t178384, uint32_t(4)); }); });
return undefined;
}
// nose 107605
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76907 = c[0]; 
(void)({ const Value t178711 = P14_76907; ({ const Value t178712[] = {({ const Value t178713[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178713, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t178711, NM(156), SITE(116253), t178712, uint32_t(4)); }); });
(void)({ const Value t178714[] = {P14_76907, Value(92.0), Value(108.0)}; call(G.deck2_3246, undefined, t178714, uint32_t(3)); });
(void)({ const Value t178715 = P14_76907; ({ const Value t178716[] = {({ const Value t178717[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3162, undefined, t178717, uint32_t(4)); }), TX(2304)}; invoke(t178715, NM(169), SITE(116254), t178716, uint32_t(2)); }); });
return undefined;
}
// function 107745
Value w13051(const Call& c) { (void)c;     const Value t178829 = listOf(c[0]); Value x_76940 = element(t178829, 0.0); Value y_76941 = element(t178829, 1.0); 
return glue({x_76940, TX(25), y_76941});
}
// dash 110988
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77829 = c[0]; 
(void)({ const Value t185556[] = {P14_77829, Value(1.0), Value((-50.0)), Value((-73.0)), Value(118.0), Value(130.0)}; call(G.pillars_3332, undefined, t185556, uint32_t(6)); });
(void)({ const Value t185557 = P14_77829; ({ const Value t185558[] = {({ const Value t185559[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t185559, uint32_t(5)); }), TX(1408)}; invoke(t185557, NM(154), SITE(118587), t185558, uint32_t(2)); }); });
(void)({ const Value t185560 = P14_77829; ({ const Value t185561[] = {({ const Value t185562[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t185562, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185560, NM(192), SITE(118588), t185561, uint32_t(4)); }); });
(void)({ const Value t185563 = P14_77829; ({ const Value t185564[] = {({ const Value t185565[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185565, uint32_t(4)); }), TX(1408)}; invoke(t185563, NM(154), SITE(118589), t185564, uint32_t(2)); }); });
Value d_77830 = ({ const Value t185566[] = {TX(9665)}; call(G.shut_3318, undefined, t185566, uint32_t(1)); });
(void)({ const Value t185567 = P14_77829; ({ const Value t185568[] = {d_77830, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t185567, NM(154), SITE(118590), t185568, uint32_t(2)); }); });
(void)({ const Value t185569 = P14_77829; ({ const Value t185570[] = {d_77830, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t185569, NM(192), SITE(118591), t185570, uint32_t(4)); }); });
(void)({ const Value t185571 = P14_77829; ({ const Value t185572[] = {({ const Value t185573[] = {TX(9666)}; call(G.shut_3318, undefined, t185573, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t185571, NM(192), SITE(118592), t185572, uint32_t(4)); }); });
(void)({ const Value t185574 = P14_77829; ({ const Value t185575[] = {({ const Value t185576[] = {TX(9667)}; call(G.run4_3319, undefined, t185576, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185574, NM(156), SITE(118593), t185575, uint32_t(4)); }); });
(void)({ const Value t185577 = P14_77829; ({ const Value t185578[] = {({ const Value t185579[] = {TX(9668)}; call(G.run4_3319, undefined, t185579, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t185577, NM(156), SITE(118594), t185578, uint32_t(4)); }); });
(void)({ const Value t185580 = P14_77829; ({ const Value t185581[] = {({ const Value t185582[] = {TX(9669)}; call(G.shut_3318, undefined, t185582, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t185580, NM(192), SITE(118595), t185581, uint32_t(4)); }); });
(void)({ const Value t185583 = P14_77829; ({ const Value t185584[] = {({ const Value t185585[] = {TX(9670)}; call(G.shut_3318, undefined, t185585, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t185583, NM(154), SITE(118596), t185584, uint32_t(2)); }); });
(void)({ const Value t185586 = P14_77829; ({ const Value t185587[] = {({ const Value t185588[] = {TX(9671)}; call(G.run4_3319, undefined, t185588, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t185586, NM(156), SITE(118597), t185587, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_77829; ({ const Value t185590[] = {({ const Value t185591[] = {TX(9672)}; call(G.shut_3318, undefined, t185591, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t185589, NM(192), SITE(118598), t185590, uint32_t(4)); }); });
(void)({ const Value t185592[] = {P14_77829, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185592, uint32_t(7)); });
(void)({ const Value t185593[] = {P14_77829, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185593, uint32_t(7)); });
for (Walk t185594(listed({Value(39.0), Value(51.4)})); t185594.next();) { Value x_77831 = t185594.now();
{
(void)({ const Value t185595 = P14_77829; ({ const Value t185596[] = {({ const Value t185597[] = {x_77831, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185597, uint32_t(3)); }), TX(1408)}; invoke(t185595, NM(154), SITE(118599), t185596, uint32_t(2)); }); });
(void)({ const Value t185598 = P14_77829; ({ const Value t185599[] = {({ const Value t185600[] = {x_77831, Value((-37.2)), Value(3.6)}; call(G.ov2_3320, undefined, t185600, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.7)}; invoke(t185598, NM(156), SITE(118600), t185599, uint32_t(4)); }); });
(void)({ const Value t185601 = P14_77829; ({ const Value t185602[] = {glue({TX(2295), Value((num(x_77831) - 2.0)), TX(9673)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t185601, NM(156), SITE(118601), t185602, uint32_t(4)); }); });
}
}
(void)({ const Value t185603 = P14_77829; ({ const Value t185604[] = {({ const Value t185605[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box5_3321, undefined, t185605, uint32_t(5)); }), TX(1408)}; invoke(t185603, NM(154), SITE(118602), t185604, uint32_t(2)); }); });
for (Walk t185606(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t185606.next();) { Value x_77832 = t185606.now();
(void)({ const Value t185607 = P14_77829; ({ const Value t185608[] = {({ const Value t185609[] = {x_77832, Value((-44.2)), Value(1.5)}; call(G.ov2_3320, undefined, t185609, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t185607, NM(154), SITE(118603), t185608, uint32_t(2)); }); });
}
(void)({ const Value t185610 = P14_77829; ({ const Value t185611[] = {({ const Value t185612[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box5_3321, undefined, t185612, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t185610, NM(154), SITE(118604), t185611, uint32_t(2)); }); });
(void)({ const Value t185613[] = {P14_77829, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3329, undefined, t185613, uint32_t(7)); });
return undefined;
}
// dash 112288
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78045 = c[0]; 
(void)({ const Value t188138 = P14_78045; ({ const Value t188139[] = {({ const Value t188140[] = {TX(10136)}; call(G.run4_3319, undefined, t188140, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t188138, NM(1709), SITE(119437), t188139, uint32_t(4)); }); });
Value h4_78046 = ({ const Value t188141[] = {TX(10137)}; call(G.shut_3318, undefined, t188141, uint32_t(1)); });
(void)({ const Value t188142 = P14_78045; ({ const Value t188143[] = {h4_78046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188142, NM(154), SITE(119438), t188143, uint32_t(2)); }); });
(void)({ const Value t188144 = P14_78045; ({ const Value t188145[] = {h4_78046, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t188144, NM(192), SITE(119439), t188145, uint32_t(4)); }); });
(void)({ const Value t188146 = P14_78045; ({ const Value t188147[] = {h4_78046, Value(0.5), TX(1408), Value(0.8)}; invoke(t188146, NM(156), SITE(119440), t188147, uint32_t(4)); }); });
(void)({ const Value t188148 = P14_78045; ({ const Value t188149[] = {({ const Value t188150[] = {TX(10138)}; call(G.shut_3318, undefined, t188150, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t188148, NM(154), SITE(119441), t188149, uint32_t(2)); }); });
Value y_78047 = ({ const Value t188151[] = {TX(10139)}; call(G.half2_3316, undefined, t188151, uint32_t(1)); });
(void)({ const Value t188152 = P14_78045; ({ const Value t188153[] = {y_78047, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t188152, NM(154), SITE(119442), t188153, uint32_t(2)); }); });
(void)({ const Value t188154 = P14_78045; ({ const Value t188155[] = {y_78047, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188154, NM(192), SITE(119443), t188155, uint32_t(4)); }); });
(void)({ const Value t188156 = P14_78045; ({ const Value t188157[] = {y_78047, Value(0.4), TX(1408), Value(0.8)}; invoke(t188156, NM(156), SITE(119444), t188157, uint32_t(4)); }); });
(void)({ const Value t188158 = P14_78045; ({ const Value t188159[] = {({ const Value t188160[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3320, undefined, t188160, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t188158, NM(169), SITE(119445), t188159, uint32_t(2)); }); });
(void)({ const Value t188161 = P14_78045; ({ const Value t188162[] = {({ const Value t188163[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3320, undefined, t188163, uint32_t(3)); }), TX(22)}; invoke(t188161, NM(169), SITE(119446), t188162, uint32_t(2)); }); });
(void)({ const Value t188164 = P14_78045; ({ const Value t188165[] = {({ const Value t188166[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3320, undefined, t188166, uint32_t(3)); }), TX(2317)}; invoke(t188164, NM(154), SITE(119447), t188165, uint32_t(2)); }); });
(void)({ const Value t188167 = P14_78045; ({ const Value t188168[] = {({ const Value t188169[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3320, undefined, t188169, uint32_t(3)); }), TX(1408)}; invoke(t188167, NM(154), SITE(119448), t188168, uint32_t(2)); }); });
(void)({ const Value t188170 = P14_78045; ({ const Value t188171[] = {({ const Value t188172[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box5_3321, undefined, t188172, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t188170, NM(169), SITE(119449), t188171, uint32_t(2)); }); });
Value t_78048 = ({ const Value t188173[] = {TX(10140)}; call(G.half2_3316, undefined, t188173, uint32_t(1)); });
(void)({ const Value t188174 = P14_78045; ({ const Value t188175[] = {t_78048}; invoke(t188174, NM(154), SITE(119450), t188175, uint32_t(1)); }); });
(void)({ const Value t188176 = P14_78045; ({ const Value t188177[] = {t_78048, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188176, NM(192), SITE(119451), t188177, uint32_t(4)); }); });
(void)({ const Value t188178 = P14_78045; ({ const Value t188179[] = {t_78048, Value(0.45), TX(2299), Value(0.7)}; invoke(t188178, NM(156), SITE(119452), t188179, uint32_t(4)); }); });
return undefined;
}
// ell 112364
Value w13239(const Call& c) { (void)c;     Value x_78079 = c[0]; Value y_78080 = c[1]; Value a2_78081 = c[2]; Value t188239 = c[3]; if (t188239.undef()) t188239 = a2_78081; Value b_78082 = t188239; 
return glue({TX(2295), Value((num(x_78079) - num(a2_78081))), TX(25), y_78080, TX(8007), a2_78081, TX(25), b_78082, TX(6182), Value((2.0 * num(a2_78081))), TX(8008), a2_78081, TX(25), b_78082, TX(6182), Value(((-2.0) * num(a2_78081))), TX(8009)});
}
// mirror7 112377
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78116 = c[0]; Value x_78117 = c[1]; Value y_78118 = c[2]; Value t188263 = c[3]; if (t188263.undef()) t188263 = Value(34.0); Value w_78119 = t188263; Value t188264 = c[4]; if (t188264.undef()) t188264 = Value(9.0); Value h4_78120 = t188264; 
(void)(y_78118 = add(y_78118, Value(7.0)));
(void)({ const Value t188265 = P14_78116; ({ const Value t188266[] = {({ const Value t188267[] = {x_78117, add(({ Value t188268 = y_78118; add(t188268, Value((num(h4_78120) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box6_3371, undefined, t188267, uint32_t(4)); }), TX(1408)}; invoke(t188265, NM(154), SITE(119483), t188266, uint32_t(2)); }); });
(void)({ const Value t188269 = P14_78116; ({ const Value t188270[] = {({ const Value t188271[] = {x_78117, y_78118, w_78119, h4_78120, Value(3.0)}; call(G.box6_3371, undefined, t188271, uint32_t(5)); }), TX(1408)}; invoke(t188269, NM(154), SITE(119484), t188270, uint32_t(2)); }); });
(void)({ const Value t188272 = P14_78116; ({ const Value t188273[] = {({ const Value t188274[] = {x_78117, y_78118, Value((num(w_78119) - 2.4)), Value((num(h4_78120) - 2.4)), Value(2.0)}; call(G.box6_3371, undefined, t188274, uint32_t(5)); }), Value(({ Value t188275 = y_78118; (num(t188275) - (num(h4_78120) / 2.0)); })), ({ Value t188276 = y_78118; add(t188276, Value((num(h4_78120) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t188272, NM(192), SITE(119485), t188273, uint32_t(4)); }); });
return undefined;
}
// bars3 112383
Value w13246(const Call& c) { (void)c;     Value P14_78121 = c[0]; Value y02_78122 = c[1]; Value y12_78123 = c[2]; Value n3_78124 = c[3]; Value x_78125 = c[4]; Value t188277 = c[5]; if (t188277.undef()) t188277 = TX(2304); Value col_78126 = t188277; Value t188278 = c[6]; if (t188278.undef()) t188278 = Value(0.8); Value w_78127 = t188278; Value t188279 = c[7]; if (t188279.undef()) t188279 = Value(0.9); Value a2_78128 = t188279; 
{ double i_78129 = 0.0;
for (; less(Value(i_78129), n3_78124, 0); (i_78129 = (i_78129 + 1.0))) {
{
Value y_78130 = add(y02_78122, Value(({ double t188282 = ({ double t188281 = (num(y12_78123) - num(y02_78122)); (t188281 * i_78129); }); (t188282 / (num(n3_78124) - 1.0)); })));
(void)({ const Value t188283 = P14_78121; ({ const Value t188284[] = {glue({TX(2295), Value((-num(x_78125))), TX(25), y_78130, TX(2296), x_78125, TX(25), y_78130}), w_78127, col_78126, a2_78128}; invoke(t188283, NM(156), SITE(119486), t188284, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 117234
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79380 = c[0]; 
Value T4_79381 = TX(11855);
(void)({ const Value t196607 = P14_79380; ({ const Value t196608[] = {T4_79381, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t196607, NM(154), SITE(122765), t196608, uint32_t(2)); }); });
(void)({ const Value t196609 = P14_79380; ({ const Value t196610[] = {TX(11856), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t196609, NM(192), SITE(122766), t196610, uint32_t(4)); }); });
Value B8_79382 = TX(11857);
(void)({ const Value t196611 = P14_79380; ({ const Value t196612[] = {B8_79382, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t196611, NM(192), SITE(122767), t196612, uint32_t(4)); }); });
(void)({ const Value t196613 = P14_79380; ({ const Value t196614[] = {B8_79382, Value(0.4), TX(1408), Value(0.9)}; invoke(t196613, NM(156), SITE(122768), t196614, uint32_t(4)); }); });
for (Walk t196615(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t196615.next();) { const Value t196616 = listOf(t196615.now()); Value x_79385 = element(t196616, 0.0); Value w_79386 = element(t196616, 1.0);
{
(void)({ const Value t196617 = P14_79380; ({ const Value t196618[] = {({ const Value t196619[] = {x_79385, Value((-28.0)), w_79386, Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t196619, uint32_t(5)); }), TX(1408)}; invoke(t196617, NM(154), SITE(122769), t196618, uint32_t(2)); }); });
{ double i_79387 = 1.0;
for (; (i_79387 < 6.0); (i_79387 = (i_79387 + 1.0))) {
(void)({ const Value t196621 = P14_79380; ({ const Value t196622[] = {glue({TX(2295), Value(({ double t196623 = (num(x_79385) - (num(w_79386) / 2.0)); (t196623 + ((num(w_79386) * i_79387) / 6.0)); })), TX(11858), Value(({ double t196624 = (num(x_79385) - (num(w_79386) / 2.0)); (t196624 + ((num(w_79386) * i_79387) / 6.0)); })), TX(11859)}), Value(0.3), TX(2318), Value(0.6)}; invoke(t196621, NM(156), SITE(122770), t196622, uint32_t(4)); }); });
} }
(void)({ const Value t196625 = P14_79380; ({ const Value t196626[] = {glue({TX(2295), Value(((num(x_79385) - (num(w_79386) / 2.0)) + 0.6)), TX(11860), Value((num(add(x_79385, Value((num(w_79386) / 2.0)))) - 0.6)), TX(11861)}), Value(0.35), TX(2336), Value(0.5)}; invoke(t196625, NM(156), SITE(122771), t196626, uint32_t(4)); }); });
}
}
(void)({ const Value t196627 = P14_79380; ({ const Value t196628[] = {({ const Value t196629[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3370, undefined, t196629, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t196627, NM(154), SITE(122772), t196628, uint32_t(2)); }); });
(void)({ const Value t196630 = P14_79380; ({ const Value t196631[] = {({ const Value t196632[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3370, undefined, t196632, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t196630, NM(156), SITE(122773), t196631, uint32_t(4)); }); });
(void)({ const Value t196633 = P14_79380; ({ const Value t196634[] = {({ const Value t196635[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box6_3371, undefined, t196635, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t196633, NM(154), SITE(122774), t196634, uint32_t(2)); }); });
(void)({ const Value t196636 = P14_79380; ({ const Value t196637[] = {({ const Value t196638[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box6_3371, undefined, t196638, uint32_t(5)); }), TX(1408)}; invoke(t196636, NM(154), SITE(122775), t196637, uint32_t(2)); }); });
{ double k_79388 = (-1.0);
for (; (k_79388 < 2.0); (k_79388 = (k_79388 + 1.0))) {
(void)({ const Value t196640 = P14_79380; ({ const Value t196641[] = {glue({TX(11862), Value(((-30.4) + (k_79388 * 1.7))), TX(11863), Value(((-30.4) + (k_79388 * 1.7)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t196640, NM(156), SITE(122776), t196641, uint32_t(4)); }); });
} }
(void)({ const Value t196642 = P14_79380; ({ const Value t196643[] = {TX(11864), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t196642, NM(154), SITE(122777), t196643, uint32_t(2)); }); });
(void)({ const Value t196644 = P14_79380; ({ const Value t196645[] = {TX(11864), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t196644, NM(192), SITE(122778), t196645, uint32_t(4)); }); });
(void)({ const Value t196646 = P14_79380; ({ const Value t196647[] = {TX(11865), Value(0.5), TX(1408), Value(0.8)}; invoke(t196646, NM(156), SITE(122779), t196647, uint32_t(4)); }); });
Value C3_79383 = TX(11866);
(void)({ const Value t196648 = P14_79380; ({ const Value t196649[] = {C3_79383, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t196648, NM(154), SITE(122780), t196649, uint32_t(2)); }); });
(void)({ const Value t196650 = P14_79380; ({ const Value t196651[] = {C3_79383, Value(0.4), TX(1408), Value(0.8)}; invoke(t196650, NM(156), SITE(122781), t196651, uint32_t(4)); }); });
for (Walk t196652(listed({TX(11867), TX(11868)})); t196652.next();) { Value d_79389 = t196652.now();
{
(void)({ const Value t196653 = P14_79380; ({ const Value t196654[] = {d_79389, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t196653, NM(192), SITE(122782), t196654, uint32_t(4)); }); });
(void)({ const Value t196655 = P14_79380; ({ const Value t196656[] = {d_79389, Value(0.3), TX(1408), Value(0.8)}; invoke(t196655, NM(156), SITE(122783), t196656, uint32_t(4)); }); });
}
}
for (Walk t196657(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t196657.next();) { const Value t196658 = listOf(t196657.now()); Value x_79390 = element(t196658, 0.0); Value y_79391 = element(t196658, 1.0);
{
(void)({ const Value t196659 = P14_79380; ({ const Value t196660[] = {({ const Value t196661[] = {x_79390, y_79391, Value(1.2), Value(0.95)}; call(G.ell_3370, undefined, t196661, uint32_t(4)); }), TX(1408)}; invoke(t196659, NM(154), SITE(122784), t196660, uint32_t(2)); }); });
(void)({ const Value t196662 = P14_79380; ({ const Value t196663[] = {({ const Value t196664[] = {x_79390, add(y_79391, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3370, undefined, t196664, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t196662, NM(154), SITE(122785), t196663, uint32_t(3)); }); });
}
}
(void)({ const Value t196665 = P14_79380; ({ const Value t196666[] = {({ const Value t196667[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box6_3371, undefined, t196667, uint32_t(5)); }), TX(1408)}; invoke(t196665, NM(154), SITE(122786), t196666, uint32_t(2)); }); });
(void)({ const Value t196668 = P14_79380; ({ const Value t196669[] = {({ const Value t196670[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3371, undefined, t196670, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t196668, NM(154), SITE(122787), t196669, uint32_t(2)); }); });
(void)({ const Value t196671 = P14_79380; ({ const Value t196672[] = {({ const Value t196673[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196673, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196671, NM(154), SITE(122788), t196672, uint32_t(2)); }); });
(void)({ const Value t196674 = P14_79380; ({ const Value t196675[] = {({ const Value t196676[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t196676, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196674, NM(154), SITE(122789), t196675, uint32_t(2)); }); });
(void)({ const Value t196677 = P14_79380; ({ const Value t196678[] = {({ const Value t196679[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3370, undefined, t196679, uint32_t(4)); }), TX(2336)}; invoke(t196677, NM(154), SITE(122790), t196678, uint32_t(2)); }); });
(void)({ const Value t196680 = P14_79380; ({ const Value t196681[] = {({ const Value t196682[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3370, undefined, t196682, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t196680, NM(154), SITE(122791), t196681, uint32_t(2)); }); });
(void)({ const Value t196683[] = {P14_79380, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3397, undefined, t196683, uint32_t(6)); });
Value H5_79384 = TX(11869);
(void)({ const Value t196684 = P14_79380; ({ const Value t196685[] = {H5_79384, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t196684, NM(154), SITE(122792), t196685, uint32_t(2)); }); });
(void)({ const Value t196686 = P14_79380; ({ const Value t196687[] = {H5_79384, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t196686, NM(192), SITE(122793), t196687, uint32_t(4)); }); });
(void)({ const Value t196688 = P14_79380; ({ const Value t196689[] = {TX(11870), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t196688, NM(154), SITE(122794), t196689, uint32_t(2)); }); });
(void)({ const Value t196690[] = {P14_79380, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3376, undefined, t196690, uint32_t(5)); });
(void)({ const Value t196691 = P14_79380; ({ const Value t196692[] = {({ const Value t196693[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196693, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t196691, NM(154), SITE(122795), t196692, uint32_t(2)); }); });
(void)({ const Value t196694 = P14_79380; ({ const Value t196695[] = {({ const Value t196696[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3371, undefined, t196696, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t196694, NM(156), SITE(122796), t196695, uint32_t(4)); }); });
{ double i_79392 = (-1.0);
for (; (i_79392 < 2.0); (i_79392 = (i_79392 + 1.0))) {
(void)({ const Value t196698 = P14_79380; ({ const Value t196699[] = {glue({TX(2295), Value((23.6 + i_79392)), TX(11871), Value((23.6 + i_79392)), TX(11650)}), Value(0.25), TX(1408), Value(0.6)}; invoke(t196698, NM(156), SITE(122797), t196699, uint32_t(4)); }); });
} }
return undefined;
}
// function 117819
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79487 = c.fn->held_()[0];   
Value b_79488 = ({ const Value t197745[] = {TX(12074)}; call(G.shut_3318, undefined, t197745, uint32_t(1)); });
(void)({ const Value t197746 = P14_79487; ({ const Value t197747[] = {b_79488, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197746, NM(192), SITE(123161), t197747, uint32_t(4)); }); });
(void)({ const Value t197748 = P14_79487; ({ const Value t197749[] = {({ const Value t197750[] = {TX(12075)}; call(G.run4_3319, undefined, t197750, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197748, NM(156), SITE(123162), t197749, uint32_t(4)); }); });
(void)({ const Value t197751 = P14_79487; ({ const Value t197752[] = {({ const Value t197753[] = {TX(12076)}; call(G.run4_3319, undefined, t197753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197751, NM(156), SITE(123163), t197752, uint32_t(4)); }); });
(void)({ const Value t197754 = P14_79487; ({ const Value t197755[] = {({ const Value t197756[] = {TX(12077)}; call(G.run4_3319, undefined, t197756, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t197754, NM(156), SITE(123164), t197755, uint32_t(4)); }); });
return undefined;
}
// draw 119384
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79973 = c[0]; Value L2_79974 = c[1]; Value X_79975 = c[2]; 
(void)({ const Value t200783[] = {P14_79973, L2_79974, X_79975, made(SHAPE(1898), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3494, undefined, t200783, uint32_t(4)); });
return undefined;
}
// at11 119610
Value f13558(Value l_80127, Value X_80123, Value L2_80122) { 
return add(add(TX(2295), ({ const Value t201206 = ({ const Value t201204 = l_80127; ({ const Value t201205[] = {Value(function(w13559, "", 1, {X_80123, L2_80122}, 2))}; invoke(t201204, NM(41), SITE(124225), t201205, uint32_t(1)); }); }); ({ const Value t201207[] = {TX(2296)}; invoke(t201206, NM(42), SITE(124226), t201207, uint32_t(1)); }); })), TX(2297));
}
// air 119955
Value f13598(Value o_80294, Value F6_80292) { 
for (Keys t201570(F6_80292); t201570.next();) { Value k_80295 = t201570.now();
(void)({ const Value t201571 = element(F6_80292, k_80295); put(o_80294, k_80295, t201571); t201571; });
}
return o_80294;
}
Value w13598(const Call& c) { (void)c; const Value F6_80292 = c.fn->held_()[0]; return Value(f13598(c[0], F6_80292)); }
// under 120688
Value w13681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80638 = c[0]; Value st4_80639 = c[1]; 
Value h4_80640 = ({ const Value t202503 = ({ const Value t202501 = get(t_80638, NM(1348), SITE(125300)); ({ const Value t202502[] = {Value(function(w13682, "", 1, {}, 2))}; invoke(t202501, NM(326), SITE(125301), t202502, uint32_t(1)); }); }); truthy(t202503) ? t202503 : element(get(t_80638, NM(1348), SITE(125302)), 0.0); }); Value key7_80641 = ({ Value t202504 = add(Value(Jround(num(get(t_80638, NM(81), SITE(125303))))), TX(470)); add(t202504, Value(Jround((Jmod(num(get(st4_80639, NM(93), SITE(125304))), 24.0) * 12.0)))); });
if (equal(key7_80641, get(self, NM(167), SITE(125305)))) {
return get(self, NM(1122), SITE(125306));
}
(void)({ const Value t202505 = key7_80641; set(self, NM(167), t202505, SITE(125307)); t202505; });
Value A3_80642 = get(self, NM(1353), SITE(125308));
Box* L2_80643 = box(null);
(void)({ Value t202508 = get(A3_80642, NM(3020), SITE(125309)); Value t202509 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t202510 = get(self, NM(32), SITE(125310)); f1872(t202508, t202509, t202510, made(SHAPE(1927), {get(st4_80639, NM(93), SITE(125311)), ({ const Value t202506 = get(st4_80639, NM(94), SITE(125312)); truthy(t202506) ? t202506 : Value(0.0); }), Value(0.0), Value((num(({ Value t202507 = get(h4_80640, NM(100), SITE(125313)); add(t202507, get(h4_80640, NM(169), SITE(125314))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w13683, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_80643), 0)}, 2))})); });
Value z_80644 = ({ const Value t202511 = L2_80643->v; ({ const Value t202512[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202511, NM(229), SITE(125315), t202512, uint32_t(1)); }); }); Value m3_80645 = ({ const Value t202513[] = {Value(16.0)}; construct(global(NM(485), SITE(125316)), t202513, uint32_t(1)); });
(void)({ const Value t202514 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t202515[] = {Value(function(w13684, "", 2, {Value(reinterpret_cast<uint64_t>(L2_80643), 0), z_80644, m3_80645}, 2))}; invoke(t202514, NM(12), SITE(125317), t202515, uint32_t(1)); }); });
{ double k_80652 = 0.0;
for (; (k_80652 < 3.0); (k_80652 = (k_80652 + 1.0))) {
(void)({ double t202518 = (12.0 + k_80652); ({ const double t202517 = (num(element(z_80644, k_80652)) / 255.0); put(m3_80645, Value(t202518), Value(t202517)); t202517; }); });
} }
(void)({ const double t202519 = 1.0; put(m3_80645, Value(15.0), Value(t202519)); t202519; });
return ({ const Value t202520 = m3_80645; set(self, NM(1122), t202520, SITE(125318)); t202520; });
}
// pools 121030
Value w13716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80878 = c[0]; Value K_80879 = c[1]; Value s2_80880 = c[2]; 
Value dark4_80881 = ({ const Value t203052 = get(get(K_80879, NM(190), SITE(125686)), NM(179), SITE(125687)); truthy(t203052) ? t203052 : Value(0.0); });
if (truthy(({ const bool t203057 = less(dark4_80881, Value(0.06), 0); t203057 ? Value(t203057) : ({ const bool t203056 = !truthy(get(A3_80878, NM(291), SITE(125688))); !t203056 ? Value(t203056) : ({ const Value t203055 = get(K_80879, NM(95), SITE(125689)); truthy(t203055) ? t203055 : Value((!truthy(({ const Value t203053[] = {get(A3_80878, NM(32), SITE(125690)), add(s2_80880, Value(60.0))}; call(G.glowOf_209, undefined, t203053, uint32_t(2)); })) && !truthy(({ const Value t203054[] = {get(A3_80878, NM(32), SITE(125691)), s2_80880}; call(G.glowOf_209, undefined, t203054, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_80882 = (truthy(get(A3_80878, NM(291), SITE(125694))) ? ({ Value t203058 = get(A3_80878, NM(32), SITE(125692)); double t203059 = (num(s2_80880) - 4.0); f4106(t203058, t203059, add(s2_80880, Value(260.0))); }) : ({ Value t203060 = get(A3_80878, NM(32), SITE(125693)); double t203061 = (num(s2_80880) - 4.0); f32(t203060, t203061, add(s2_80880, Value(260.0))); }));
if (!truthy(lengthOf(l_80882, SITE(125695)))) {
return undefined;
}
const Value t203062 = self; needObject(t203062); Value gl_80883 = get(t203062, NM(278), SITE(125696)); Value g_80884 = get(gl_80883, NM(192), SITE(125697)); Value w_80885 = get(A3_80878, NM(32), SITE(125698)); const Value t203063 = A3_80878; needObject(t203063); Value T4_80886 = get(t203063, NM(1405), SITE(125699)); Value eye3_80887 = get(t203063, NM(772), SITE(125700)); Value F6_80888 = ({ const Value t203065 = self; Value t203064 = get(t203065, NM(586), SITE(125701)); if (!truthy(t203064)) { t203064 = ({ const Value t203066[] = {Value((54.0 * 96.0))}; construct(global(NM(485), SITE(125703)), t203066, uint32_t(1)); }); set(t203065, NM(586), t203064, SITE(125702)); } t203064; });
Box* n3_80889 = box(Value(0.0));

for (Walk t203067(l_80882); t203067.next();) { Value q2_80901 = t203067.now();
{
if (less(n3_80889->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t203068(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t203068.next();) { const Value t203069 = listOf(t203068.now()); Value u_80902 = element(t203069, 0.0); Value v_80903 = element(t203069, 1.0);
(void)({ Value t203072 = ({ Value t203070 = get(q2_80901, NM(76), SITE(125704)); add(t203070, Value((num(u_80902) * num(get(q2_80901, NM(97), SITE(125705)))))); }); Value t203073 = ({ Value t203071 = get(q2_80901, NM(80), SITE(125706)); add(t203071, Value((num(v_80903) * num(get(q2_80901, NM(98), SITE(125707)))))); }); Value t203074 = get(q2_80901, NM(99), SITE(125708)); f13717(t203072, t203073, u_80902, v_80903, t203074, get(q2_80901, NM(100), SITE(125709)), T4_80886, n3_80889, eye3_80887, F6_80888, w_80885, dark4_80881); });
}
}
}
Value cull_80891 = ({ const Value t203075 = g_80884; ({ const Value t203076[] = {get(g_80884, NM(3028), SITE(125710))}; invoke(t203075, NM(3029), SITE(125711), t203076, uint32_t(1)); }); });
(void)({ const Value t203077 = g_80884; ({ const Value t203078[] = {get(g_80884, NM(3028), SITE(125712))}; invoke(t203077, NM(2978), SITE(125713), t203078, uint32_t(1)); }); });
(void)({ const Value t203079 = g_80884; ({ const Value t203080[] = {Value(false)}; invoke(t203079, NM(1677), SITE(125714), t203080, uint32_t(1)); }); });
(void)({ const Value t203081 = g_80884; ({ const Value t203082[] = {get(g_80884, NM(2989), SITE(125715)), get(g_80884, NM(3030), SITE(125716))}; invoke(t203081, NM(3031), SITE(125717), t203082, uint32_t(2)); }); });
(void)({ const Value t203083 = gl_80883; ({ const Value t203084[] = {TX(12611)}; invoke(t203083, NM(568), SITE(125718), t203084, uint32_t(1)); }); });
(void)({ const Value t203085 = g_80884; ({ const Value t203086[] = {element(get(get(get(get(gl_80883, NM(571), SITE(125719)), NM(280), SITE(125720)), NM(818), SITE(125721)), NM(6), SITE(125722)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203085, NM(1678), SITE(125723), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = gl_80883; ({ const Value t203088[] = {TX(12611), F6_80888, Value((num(n3_80889->v) * 9.0))}; invoke(t203087, NM(757), SITE(125724), t203088, uint32_t(3)); }); });
(void)({ const Value t203089 = g_80884; ({ const Value t203090[] = {Value(true)}; invoke(t203089, NM(1677), SITE(125725), t203090, uint32_t(1)); }); });
(void)({ const Value t203091 = g_80884; ({ const Value t203092[] = {get(g_80884, NM(2989), SITE(125726)), get(g_80884, NM(2990), SITE(125727))}; invoke(t203091, NM(3031), SITE(125728), t203092, uint32_t(2)); }); });
if (truthy(cull_80891)) {
(void)({ const Value t203093 = g_80884; ({ const Value t203094[] = {get(g_80884, NM(3028), SITE(125729))}; invoke(t203093, NM(1676), SITE(125730), t203094, uint32_t(1)); }); });
}
(void)({ const Value t203095 = gl_80883; ({ const Value t203096[] = {TX(2248)}; invoke(t203095, NM(568), SITE(125731), t203096, uint32_t(1)); }); });
return undefined;
}
// w 122461
double f13832(double i_81658, Value L2_81646) { 
return Jmin(1.0, num(({ const Value t205426 = L2_81646; ({ const Value t205427[] = {Value(((i_81658 + 0.5) / 6.0)), Value(0.55)}; invoke(t205426, NM(231), SITE(127845), t205427, uint32_t(2)); }); })));
}
// cell 122810
Value w13880(const Call& c) { (void)c;     Value p_81908 = c[0]; Value x_81909 = c[1]; Value y_81910 = c[2]; Value h4_81911 = c[3]; Value c2_81912 = c[4]; Value w_81913 = c[5]; 
double q2_81914 = (num(h4_81911) / 2.0);
(void)({ const Value t205965 = c2_81912; set(get(p_81908, NM(0), SITE(128353)), NM(131), t205965, SITE(128354)); t205965; });
(void)({ const Value t205966 = w_81913; set(get(p_81908, NM(0), SITE(128355)), NM(135), t205966, SITE(128356)); t205966; });
(void)({ const Value t205967 = get(p_81908, NM(0), SITE(128357)); ({ const Value t205968[] = {Value((num(x_81909) - (q2_81914 * 0.9))), Value((num(y_81910) - (q2_81914 * 0.4))), Value((q2_81914 * 1.8)), Value((q2_81914 * 1.1))}; invoke(t205967, NM(332), SITE(128358), t205968, uint32_t(4)); }); });
for (Walk t205969(listed({Value((-1.0)), Value(1.0)})); t205969.next();) { Value m3_81915 = t205969.now();
{
(void)({ const Value t205970 = p_81908; ({ const Value t205971[] = {c2_81912, w_81913, add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.4))), add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.7)))}; invoke(t205970, NM(195), SITE(128359), t205971, uint32_t(6)); }); });
(void)({ const Value t205972 = p_81908; ({ const Value t205973[] = {c2_81912, w_81913, Value((num(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5)))) - (q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15))), add(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15)))}; invoke(t205972, NM(195), SITE(128360), t205973, uint32_t(6)); }); });
}
}
(void)({ const Value t205974 = p_81908; ({ const Value t205975[] = {c2_81912, w_81913, add(x_81909, Value((q2_81914 * 0.5))), Value((num(y_81910) - (q2_81914 * 0.05))), add(x_81909, Value((q2_81914 * 0.5))), add(y_81910, Value((q2_81914 * 0.35)))}; invoke(t205974, NM(195), SITE(128361), t205975, uint32_t(6)); }); });
return undefined;
}
// mix9 123761
Value w13969(const Call& c) { (void)c;     Value a2_82425 = c[0]; Value b_82426 = c[1]; Value t_82427 = c[2]; 
return add(a2_82425, Value(((num(b_82426) - num(a2_82425)) * num(t_82427))));
}
// door 124090
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82689 = c[0]; 
(void)({ const Value t207632 = D9_82689; ({ const Value t207633[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207632, NM(156), SITE(129694), t207633, uint32_t(4)); }); });
Value I2_82690 = TX(12762);
(void)({ const Value t207634 = D9_82689; ({ const Value t207635[] = {I2_82690, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t207634, NM(154), SITE(129695), t207635, uint32_t(2)); }); });
(void)({ const Value t207636 = D9_82689; ({ const Value t207637[] = {I2_82690, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t207636, NM(192), SITE(129696), t207637, uint32_t(2)); }); });
(void)({ const Value t207638 = D9_82689; ({ const Value t207639[] = {I2_82690, Value(0.4), TX(1408), Value(0.7)}; invoke(t207638, NM(306), SITE(129697), t207639, uint32_t(4)); }); });
(void)({ const Value t207640 = D9_82689; ({ const Value t207641[] = {({ const Value t207642 = D9_82689; ({ const Value t207643[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t207642, NM(204), SITE(129698), t207643, uint32_t(5)); }); }), TX(1408)}; invoke(t207640, NM(154), SITE(129699), t207641, uint32_t(2)); }); });
(void)({ const Value t207644 = D9_82689; ({ const Value t207645[] = {({ const Value t207646 = D9_82689; ({ const Value t207647[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t207646, NM(204), SITE(129700), t207647, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207644, NM(154), SITE(129701), t207645, uint32_t(4)); }); });
(void)({ const Value t207648 = D9_82689; ({ const Value t207649[] = {TX(12763), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t207648, NM(154), SITE(129702), t207649, uint32_t(4)); }); });
(void)({ const Value t207650 = D9_82689; ({ const Value t207651[] = {TX(12764), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t207650, NM(156), SITE(129703), t207651, uint32_t(5)); }); });
(void)({ const Value t207652 = D9_82689; ({ const Value t207653[] = {({ const Value t207654 = D9_82689; ({ const Value t207655[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t207654, NM(204), SITE(129704), t207655, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t207652, NM(154), SITE(129705), t207653, uint32_t(4)); }); });
(void)({ const Value t207656[] = {D9_82689, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3645, undefined, t207656, uint32_t(4)); });
return undefined;
}
// door 124417
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82744 = c[0]; 
(void)({ const Value t208015 = D9_82744; ({ const Value t208016[] = {TX(12801), Value(0.45), TX(1408), Value(0.6)}; invoke(t208015, NM(156), SITE(129874), t208016, uint32_t(4)); }); });
(void)({ const Value t208017 = D9_82744; ({ const Value t208018[] = {({ const Value t208019 = D9_82744; ({ const Value t208020[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208019, NM(40), SITE(129875), t208020, uint32_t(3)); }); }), TX(1408)}; invoke(t208017, NM(154), SITE(129876), t208018, uint32_t(2)); }); });
(void)({ const Value t208021 = D9_82744; ({ const Value t208022[] = {({ const Value t208023 = D9_82744; ({ const Value t208024[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208023, NM(40), SITE(129877), t208024, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t208021, NM(306), SITE(129878), t208022, uint32_t(4)); }); });
(void)({ const Value t208025[] = {D9_82744, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3650, undefined, t208025, uint32_t(4)); });
Value I2_82745 = TX(12822);
(void)({ const Value t208026 = D9_82744; ({ const Value t208027[] = {I2_82745, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t208026, NM(154), SITE(129879), t208027, uint32_t(2)); }); });
(void)({ const Value t208028 = D9_82744; ({ const Value t208029[] = {I2_82745, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208028, NM(192), SITE(129880), t208029, uint32_t(2)); }); });
(void)({ const Value t208030 = D9_82744; ({ const Value t208031[] = {I2_82745, Value(0.4), TX(1408), Value(0.7)}; invoke(t208030, NM(306), SITE(129881), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = D9_82744; ({ const Value t208033[] = {TX(12823), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t208032, NM(154), SITE(129882), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = D9_82744; ({ const Value t208035[] = {TX(12824), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t208034, NM(156), SITE(129883), t208035, uint32_t(5)); }); });
(void)({ const Value t208036 = D9_82744; ({ const Value t208037[] = {({ const Value t208038 = D9_82744; ({ const Value t208039[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t208038, NM(204), SITE(129884), t208039, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208036, NM(154), SITE(129885), t208037, uint32_t(4)); }); });
(void)({ const Value t208040[] = {D9_82744, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3649, undefined, t208040, uint32_t(5)); });
return undefined;
}
// before 124864
Value w14079(const Call& c) { (void)c;     Value D9_82851 = c[0]; Value P14_82852 = c[1]; Value isFar_82853 = c[2]; 
Value p_82854 = (truthy(isFar_82853) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t208619 = P14_82852; ({ const Value t208620[] = {({ const Value t208621 = D9_82851; ({ const Value t208622[] = {p_82854, Value(false)}; invoke(t208621, NM(571), SITE(130160), t208622, uint32_t(2)); }); }), Value(1.7), TX(1400), Value(1.0)}; invoke(t208619, NM(156), SITE(130161), t208620, uint32_t(4)); }); });
(void)({ const Value t208623 = P14_82852; ({ const Value t208624[] = {({ const Value t208625 = D9_82851; ({ const Value t208626[] = {({ const Value t208627 = p_82854; ({ const Value t208628[] = {Value(function(w14080, "", 1, {}, 2))}; invoke(t208627, NM(41), SITE(130162), t208628, uint32_t(1)); }); }), Value(false)}; invoke(t208625, NM(571), SITE(130163), t208626, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t208623, NM(156), SITE(130164), t208624, uint32_t(4)); }); });
if (!truthy(isFar_82853)) {
{
(void)({ const Value t208629 = P14_82852; ({ const Value t208630[] = {({ const Value t208631 = D9_82851; ({ const Value t208632[] = {TX(12897)}; invoke(t208631, NM(571), SITE(130165), t208632, uint32_t(1)); }); }), TX(1408)}; invoke(t208629, NM(154), SITE(130166), t208630, uint32_t(2)); }); });
}
}
return undefined;
}
// function 125487
Value w14116(const Call& c) { (void)c;      
return undefined;
}
// engineSize 126045
Value w14205(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_3728;
}
// spanner 126070
Value w14230(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_3742;
}
// ease7 126083
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value u_83184 = c[0]; 
(void)(u_83184 = ({ const Value t209830[] = {u_83184}; call(G.clamp15_3701, undefined, t209830, uint32_t(1)); }));
return Value(({ double t209832 = ({ Value t209831 = u_83184; (num(t209831) * num(u_83184)); }); (t209832 * (3.0 - (2.0 * num(u_83184)))); }));
}
// function 127254
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83677 = c[0]; 
(void)({ const Value t211125 = p3_83677; ({ const Value t211126[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(2404), Value(0.04)}; invoke(t211125, NM(156), SITE(131728), t211126, uint32_t(3)); }); });
(void)({ const Value t211127 = p3_83677; ({ const Value t211128[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3877), G.INK6_3773, Value(0.01)}; invoke(t211127, NM(97), SITE(131729), t211128, uint32_t(7)); }); });
(void)({ const Value t211129 = p3_83677; ({ const Value t211130[] = {TX(13218), Value(0.0), Value(0.9), Value(0.17), TX(2396)}; invoke(t211129, NM(93), SITE(131730), t211130, uint32_t(5)); }); });
(void)({ const Value t211131 = p3_83677; ({ const Value t211132[] = {TX(13219), Value(0.0), Value(0.7), Value(0.12), TX(2404)}; invoke(t211131, NM(93), SITE(131731), t211132, uint32_t(5)); }); });
return undefined;
}
// turn3 128331
Value w14465(const Call& c) { (void)c;     Value to_84011 = c[0]; Value t211843 = c[1]; if (t211843.undef()) t211843 = Value(0.45); Value d_84012 = t211843; 
return made(SHAPE(1992), {TX(1711), to_84011, d_84012});
}
// lean 128651
Value w14494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84145 = c[0]; Value y_84146 = c[1]; 
(void)({ const Value t212328 = self; ({ const Value t212329[] = {x_84145, y_84146}; invoke(t212328, NM(897), SITE(132606), t212329, uint32_t(2)); }); });
return listed({get(self, NM(1723), SITE(132607)), get(self, NM(3163), SITE(132608))});
}
// climbs 129809
Value w14568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84762 = c[0]; 
return Value((!!truthy(get(a2_84762, NM(571), SITE(134277))) && equal(get(get(a2_84762, NM(571), SITE(134278)), NM(886), SITE(134279)), TX(13231))));
}
// function 130605
Value w14618(const Call& c) { (void)c;   const double r_85233 = num(c.fn->held_()[0]);  Value k_85235 = c[0]; 
return Value((num(k_85235) * r_85233));
}
// scaleOf 130852
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value box10_85340 = c[0]; 
return Value((({ double t215782 = (num(get(box10_85340, NM(32), SITE(135542))) * 1.08); Jmin(t215782, ({ Value t215781 = get(box10_85340, NM(155), SITE(135543)); (num(t215781) * (1.35 - ({ double t215780 = (1.35 - (0.86 * (truthy(({ const Value t215777[] = {box10_85340}; call(G.upright2_3669, undefined, t215777, uint32_t(1)); })) ? 1.0 : G.ZOOM_3906))); (t215780 * num(({ const Value t215778[] = {Value(((({ Value t215779 = get(box10_85340, NM(32), SITE(135544)); (num(t215779) / num(get(box10_85340, NM(155), SITE(135545)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_3903, undefined, t215778, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// skip 131102
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216162 = get(self, NM(2108), SITE(135985)); invoke(t216162, NM(1600), SITE(135986), nullptr, uint32_t(0)); });
return undefined;
}
// function 132955
Value w14867(const Call& c) { (void)c;     Value r_86092 = c[0]; 
return ({ const Value t218642 = r_86092; invoke(t218642, NM(1221), SITE(138495), nullptr, uint32_t(0)); });
}
// loop 133127
static Sleeper g14889(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_86161 = c[0]; 
Value L2_86162 = ({ const Value t218873 = get(get(self, NM(1752), SITE(138734)), NM(540), SITE(138735)); ({ const Value t218874[] = {Value(function(w14890, "", 1, {kind3_86161, self}, 2))}; invoke(t218873, NM(4), SITE(138736), t218874, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86162, SITE(138737)))) {
co_return null;
}
Value m3_86163 = element(L2_86162, double(i32(({ Value t218876 = ({ const Value t218875 = self; invoke(t218875, NM(1274), SITE(138738), nullptr, uint32_t(0)); }); (num(t218876) * num(lengthOf(L2_86162, SITE(138739)))); })) | i32(0.0))); Value b_86164 = made(SHAPE(2081), {kind3_86161, get(m3_86163, NM(1), SITE(138740)), Value(true)});
if (!truthy(element(G.LAYER_3969, kind3_86161))) {
(void)({ const Value t218877 = get(m3_86163, NM(1), SITE(138741)); set(self, NM(3407), t218877, SITE(138742)); t218877; });
}
(void)({ const Value t218880 = ({ const Value t218878 = self; ({ const Value t218879[] = {get(m3_86163, NM(1), SITE(138743))}; invoke(t218878, NM(3398), SITE(138744), t218879, uint32_t(1)); }); }); ({ const Value t218881[] = {Value(function(w14891, "", 1, {b_86164, m3_86163, self}, 2))}; invoke(t218880, NM(1224), SITE(138745), t218881, uint32_t(1)); }); });
co_return b_86164;
}
Value w14889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133261
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value e_86227 = c[0]; 
return Value((({ double t219195 = ({ Value t219192 = ({ const Value t219189[] = {e_86227, TX(1879), TX(13489)}; call(G.at9_3975, undefined, t219189, uint32_t(3)); }); (num(t219192) * num(({ Value t219191 = ({ Value t219190 = get(e_86227, NM(292), SITE(138979)); add(t219190, get(e_86227, NM(3415), SITE(138980))); }); add(t219191, get(e_86227, NM(3414), SITE(138981))); }))); }); (t219195 * num(({ const Value t219193 = e_86227; ({ const Value t219194[] = {Value(78.0), Value(172.0)}; invoke(t219193, NM(368), SITE(138982), t219194, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133264
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_86230 = c[0]; 
return Value(({ double t219227 = ({ double t219225 = ({ Value t219222 = ({ Value t219220 = ({ const Value t219217[] = {e_86230, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219217, uint32_t(3)); }); add(t219220, Value(({ double t219219 = (0.4 * num(({ const Value t219218[] = {e_86230, TX(6071), TX(6067)}; call(G.at9_3975, undefined, t219218, uint32_t(3)); }))); (t219219 * num(get(e_86230, NM(1582), SITE(138994)))); }))); }); (num(t219222) * num(({ Value t219221 = get(e_86230, NM(292), SITE(138995)); add(t219221, Value((0.7 * num(get(e_86230, NM(3415), SITE(138996)))))); }))); }); (t219225 * num(({ const Value t219223 = e_86230; ({ const Value t219224[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t219223, NM(368), SITE(138997), t219224, uint32_t(3)); }); }))); }); (t219227 * num(({ const Value t219226[] = {get(e_86230, NM(70), SITE(138998)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219226, uint32_t(3)); }))); }));
}
// function 133369
Value w15020(const Call& c) { (void)c;     Value e_86327 = c[0]; 
return Value((({ double t219896 = ({ double t219893 = ({ Value t219890 = ({ const Value t219888 = e_86327; ({ const Value t219889[] = {TX(1708), TX(168), TX(97)}; invoke(t219888, NM(6), SITE(139322), t219889, uint32_t(3)); }); }); (num(t219890) * (equal(get(e_86327, NM(348), SITE(139323)), TX(13526)) ? 0.2 : 1.0)); }); (t219893 * num(({ const Value t219891 = e_86327; ({ const Value t219892[] = {Value((-2.0)), Value(3.0)}; invoke(t219891, NM(350), SITE(139324), t219892, uint32_t(2)); }); }))); }); (t219896 * (0.5 + (0.5 * num(({ const Value t219894 = e_86327; ({ const Value t219895[] = {Value(60.0), Value(290.0)}; invoke(t219894, NM(368), SITE(139325), t219895, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 133396
Value w15045(const Call& c) { (void)c;     Value e_86352 = c[0]; 
return Value((({ double t220128 = ({ double t220125 = ({ Value t220124 = ({ const Value t220120 = e_86352; ({ const Value t220121[] = {TX(1654)}; invoke(t220120, NM(6), SITE(139411), t220121, uint32_t(1)); }); }); (num(t220124) * num(({ Value t220123 = get(e_86352, NM(3414), SITE(139412)); add(t220123, Value(({ double t220122 = (0.6 * num(get(e_86352, NM(223), SITE(139413)))); (t220122 * num(get(e_86352, NM(3416), SITE(139414)))); }))); }))); }); (t220125 * (equal(get(e_86352, NM(1789), SITE(139415)), Value(0.0)) ? 0.0 : 1.0)); }); (t220128 * num(({ const Value t220126 = e_86352; ({ const Value t220127[] = {Value(155.0), Value(245.0)}; invoke(t220126, NM(368), SITE(139416), t220127, uint32_t(2)); }); }))); }) * 0.3));
}
// big2 133434
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value e_86387 = c[0]; 
return ({ const Value t220356[] = {e_86387, TX(138), TX(104), TX(105), TX(6074), TX(148), TX(15), TX(13499), TX(1763), TX(1779), TX(13513), TX(13521), TX(13505), TX(13507), TX(1912), TX(7605), TX(1768), TX(301), TX(13534), TX(13526), TX(1942), TX(1763)}; call(G.at9_3975, undefined, t220356, uint32_t(22)); });
}
// function 133588
Value w15176(const Call& c) { (void)c;     Value e_86491 = c[0]; 
return Value(({ double t220900 = ({ double t220897 = ({ double t220894 = (truthy(({ const Value t220892 = get(e_86491, NM(1290), SITE(139795)); truthy(t220892) ? t220892 : Value(less(get(e_86491, NM(69), SITE(139796)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t220894 * num(({ Value t220893 = get(e_86491, NM(292), SITE(139797)); add(t220893, Value((0.8 * num(get(e_86491, NM(3415), SITE(139798)))))); }))); }); (t220897 * num(({ const Value t220895 = e_86491; ({ const Value t220896[] = {Value(180.0), Value(265.0)}; invoke(t220895, NM(368), SITE(139799), t220896, uint32_t(2)); }); }))); }); (t220900 * num(({ const Value t220898 = e_86491; ({ const Value t220899[] = {TX(13493), TX(177), TX(1684)}; invoke(t220898, NM(6), SITE(139800), t220899, uint32_t(3)); }); }))); }));
}
// function 133592
Value w15178(const Call& c) { (void)c;     Value e_86493 = c[0]; 
return Value(({ Value t220914 = ({ const Value t220910 = e_86493; ({ const Value t220911[] = {TX(97), TX(168), TX(7219), TX(1654)}; invoke(t220910, NM(6), SITE(139805), t220911, uint32_t(4)); }); }); (num(t220914) * num(({ const Value t220912 = e_86493; ({ const Value t220913[] = {Value((-2.0)), Value(3.0)}; invoke(t220912, NM(350), SITE(139806), t220913, uint32_t(2)); }); }))); }));
}
// function 133597
Value w15183(const Call& c) { (void)c;     Value e_86498 = c[0]; 
return Value(({ Value t220949 = ({ Value t220946 = ({ const Value t220942 = e_86498; ({ const Value t220943[] = {TX(168), TX(97), TX(7219), TX(1654)}; invoke(t220942, NM(6), SITE(139822), t220943, uint32_t(4)); }); }); add(t220946, Value((0.5 * num(({ const Value t220944 = e_86498; ({ const Value t220945[] = {TX(77), TX(1573), TX(185)}; invoke(t220944, NM(6), SITE(139823), t220945, uint32_t(3)); }); }))))); }); (num(t220949) * num(({ const Value t220947 = e_86498; ({ const Value t220948[] = {Value((-1.0)), Value(4.0)}; invoke(t220947, NM(350), SITE(139824), t220948, uint32_t(2)); }); }))); }));
}
// tend 135700
Value w15492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_87479 = c[0]; Value came_87480 = c[1]; 
if (truthy(({ const Value t224726 = want_87479; !truthy(t224726) ? t224726 : get(get(self, NM(150), SITE(143224)), NM(2193), SITE(143225)); }))) {
{
(void)({ const double t224727 = 0.0; set(self, NM(896), Value(t224727), SITE(143226)); t224727; });
if (truthy(({ const Value t224728 = get(self, NM(1560), SITE(143227)); !truthy(t224728) ? t224728 : Value(!truthy(get(self, NM(2198), SITE(143228)))); }))) {
(void)({ const Value t224730 = ({ const Value t224729 = self; invoke(t224729, NM(539), SITE(143229), nullptr, uint32_t(0)); }); ({ const Value t224731[] = {came_87480}; invoke(t224730, NM(1224), SITE(143230), t224731, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2198), SITE(143231)))) {
return undefined;
}
Value t_87481 = ({ const Value t224732 = global(NM(997), SITE(143232)); invoke(t224732, NM(907), SITE(143233), nullptr, uint32_t(0)); });
(void)({ const Value t224734 = self; Value t224733 = get(t224734, NM(896), SITE(143234)); if (!truthy(t224733)) { t224733 = t_87481; set(t224734, NM(896), t224733, SITE(143235)); } t224733; });
if (((num(t_87481) - num(get(self, NM(896), SITE(143236)))) > 60000.0)) {
(void)({ const Value t224735 = self; invoke(t224735, NM(881), SITE(143237), nullptr, uint32_t(0)); });
}
return undefined;
}
// clock 136952
Value w15614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88063 = c[0]; 
const Value t226420 = listOf(get(self, NM(1921), SITE(144614))); Value a2_88064 = element(t226420, 0.0); Value b_88065 = element(t226420, 1.0); Value r_88066 = element(t226420, 2.0);
if (less(r_88066, Value(5.0), 0)) {
return undefined;
}
Value d_88067 = construct(global(NM(486), SITE(144615)), nullptr, uint32_t(0)); Value m3_88068 = ({ Value t226423 = ({ const Value t226421 = d_88067; invoke(t226421, NM(1273), SITE(144616), nullptr, uint32_t(0)); }); add(t226423, Value((num(({ const Value t226422 = d_88067; invoke(t226422, NM(3518), SITE(144617), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_88069 = ({ double t226425 = Jmod(num(({ const Value t226424 = d_88067; invoke(t226424, NM(1272), SITE(144618), nullptr, uint32_t(0)); })), 12.0); (t226425 + (num(m3_88068) / 60.0)); });
(void)({ const Value t226426 = x_88063; invoke(t226426, NM(132), SITE(144619), nullptr, uint32_t(0)); });
(void)({ const Value t226427 = x_88063; ({ const Value t226428[] = {a2_88064, b_88065, r_88066, Value(0.0), Value(G.TAU63_4045)}; invoke(t226427, NM(146), SITE(144620), t226428, uint32_t(5)); }); });
(void)({ const Value t226429 = TX(5464); set(x_88063, NM(49), t226429, SITE(144621)); t226429; });
(void)({ const Value t226430 = x_88063; invoke(t226430, NM(134), SITE(144622), nullptr, uint32_t(0)); });
(void)({ const Value t226431 = G.INK8_4047; set(x_88063, NM(131), t226431, SITE(144623)); t226431; });
(void)({ const double t226432 = 1.5; set(x_88063, NM(135), Value(t226432), SITE(144624)); t226432; });
(void)({ const Value t226433 = x_88063; invoke(t226433, NM(136), SITE(144625), nullptr, uint32_t(0)); });
(void)({ const double t226434 = 0.8; set(x_88063, NM(135), Value(t226434), SITE(144626)); t226434; });
(void)({ const Value t226435 = x_88063; invoke(t226435, NM(132), SITE(144627), nullptr, uint32_t(0)); });
{ double n3_88075 = 0.0;
for (; (n3_88075 < 12.0); (n3_88075 = (n3_88075 + 1.0))) {
{
double u_88076 = (({ double t226437 = n3_88075; (t226437 * G.TAU63_4045); }) / 12.0);
(void)({ const Value t226438 = x_88063; ({ const Value t226439[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.78))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.78)))}; invoke(t226438, NM(139), SITE(144628), t226439, uint32_t(2)); }); });
(void)({ const Value t226440 = x_88063; ({ const Value t226441[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.9))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.9)))}; invoke(t226440, NM(138), SITE(144629), t226441, uint32_t(2)); }); });
}
} }
(void)({ const Value t226442 = x_88063; invoke(t226442, NM(136), SITE(144630), nullptr, uint32_t(0)); });
(void)f15615((h4_88069 / 12.0), 0.48, 1.5, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)f15615((num(m3_88068) / 60.0), 0.72, 1.1, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)({ double t226444 = (num(({ const Value t226443 = d_88067; invoke(t226443, NM(3518), SITE(144631), nullptr, uint32_t(0)); })) / 60.0); f15615(t226444, 0.76, 0.6, G.RED17_4052, x_88063, a2_88064, b_88065, r_88066); });
return undefined;
}
// see 138016
Value w15702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88539 = c[0]; 
if (truthy(on13_88539)) {
(void)({ const Value t227818 = TX(26); set(self, NM(3276), t227818, SITE(146044)); t227818; });
}
(void)({ const Value t227819 = self; ({ const Value t227820[] = {TX(3329), Value((truthy(on13_88539) ? 1.0 : 0.0))}; invoke(t227819, NM(421), SITE(146045), t227820, uint32_t(2)); }); });
if (!truthy(on13_88539)) {
(void)({ Value t227822; t227822 = ({ const Value t227823 = get(self, NM(1441), SITE(146046)); if (t227823.none()) goto L227821; ({ const Value t227824[] = {Value(0.0)}; invoke(t227823, NM(433), SITE(146047), t227824, uint32_t(1)); }); }); L227821: t227822; });
}
return undefined;
}
// function 139865
Value w15893(const Call& c) { (void)c;     Value x_89069 = c[0]; Value y_89070 = c[1]; 
return Value((num(x_89069) - num(y_89070)));
}
// feelAt 139984
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89119 = c[0]; 
return ({ const Value t229443 = G.FEEL_4242; ({ const Value t229444[] = {Value(function(w15920, "", 1, {car3_89119}, 2))}; invoke(t229443, NM(3597), SITE(147785), t229444, uint32_t(1)); }); });
}
// ok 140393
Value w16012(const Call& c) { (void)c;     Value s2_89220 = c[0]; 
return ({ const Value t229643 = get(s2_89220, NM(1363), SITE(147941)); ({ const Value t229644[] = {Value(function(w16013, "", 1, {s2_89220}, 2))}; invoke(t229643, NM(8), SITE(147942), t229644, uint32_t(1)); }); });
}
// foeOf 141344
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value x_89539 = c[0]; 
Value l_89540 = ({ const Value t230856 = G.GROUPC_4307; ({ const Value t230857[] = {Value(function(w16149, "", 1, {}, 2))}; invoke(t230856, NM(4), SITE(148870), t230857, uint32_t(1)); }); }); Value n3_89541 = ({ const Value t230858 = l_89540; ({ const Value t230859[] = {x_89539}; invoke(t230858, NM(328), SITE(148871), t230859, uint32_t(1)); }); });
return ((less(n3_89541, Value(0.0), 3) && less(lengthOf(l_89540, SITE(148873)), Value(1.0), 1)) ? element(l_89540, ({ Value t230860 = add(n3_89541, Value(1.0)); Jmod(num(t230860), num(lengthOf(l_89540, SITE(148872)))); })) : element(G.SHOWPAIR_4306, x_89539));
}
// function 142420
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89776 = c[0]; 
return get(element(G.GEAR_4227, k2_89776), NM(18), SITE(149919));
}
// function 142492
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value n3_89875 = c[0]; Value k_89876 = c[1]; 
return ({ const Value t232199[] = {n3_89875, listed({TX(4433), k_89876}), made(SHAPE(644), {glue({element(G.LEVELLINE_4176, k_89876), TX(14495), Value(Jround((num(element(G.LEVELPAY_4172, k_89876)) * 100.0))), TX(14169)}), (equal(k_89876, get(s2_89867, NM(395), SITE(150297))) ? TX(14496) : TX(26))})}; call(G.ch_4341, undefined, t232199, uint32_t(3)); });
}
// function 143595
Value w16451(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value B8_90195 = c.fn->held_()[1]; const Value big3_90196 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3]; const Value p_90183 = c.fn->held_()[4];  Value b_90200 = c[0]; Value i_90201 = c[1]; 
if (({ double t233106 = (num(n3_90176) * num(lengthOf(B8_90195, SITE(151398)))); less(Value(t233106), add(i_90201, Value(0.3)), 0); })) {
return undefined;
}
const Value t233109 = listOf(({ const Value t233107 = b_90200; ({ const Value t233108[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t233107, NM(41), SITE(151399), t233108, uint32_t(1)); }); })); Value a2_90202 = element(t233109, 0.0); Value c2_90203 = element(t233109, 1.0); Value d_90204 = element(t233109, 2.0); Value e_90205 = element(t233109, 3.0);
(void)f16449(a2_90202, c2_90203, d_90204, e_90205, ((equal(i_90201, big3_90196) && ((num(d_90204) - num(a2_90202)) > 0.5)) ? listed({Value(({ double t233110 = (num(add(a2_90202, d_90204)) / 2.0); (t233110 - ((num(d_90204) - num(a2_90202)) * 0.1)); })), Value(((num(add(c2_90203, e_90205)) / 2.0) - 0.1))}) : null), i_90201, paper2_90177, p_90183);
return undefined;
}
// function 143626
Value w16453(const Call& c) { (void)c;   const Value tape2_90182 = c.fn->held_()[0];  Value p2_90212 = c[0]; 
return ({ const Value t233111 = p2_90212; ({ const Value t233112[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_90182, Value(0.0)}; invoke(t233111, NM(97), SITE(151400), t233112, uint32_t(6)); }); });
}
// function 143872
Value w16474(const Call& c) { (void)c;   const Value c2_90282 = c.fn->held_()[0];  Value p_90283 = c[0]; 
(void)({ const Value t233283 = p_90283; ({ const Value t233284[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2519), Value(1.0), Value(0.01)}; invoke(t233283, NM(97), SITE(151562), t233284, uint32_t(7)); }); });
(void)({ const Value t233285 = p_90283; ({ const Value t233286[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_90282, NM(93), SITE(151563))), 1.6) < 0.8) ? TX(3621) : TX(14591)), Value(0.0)}; invoke(t233285, NM(80), SITE(151564), t233286, uint32_t(5)); }); });
(void)({ const Value t233287 = p_90283; ({ const Value t233288[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3487), Value(0.012)}; invoke(t233287, NM(156), SITE(151565), t233288, uint32_t(3)); }); });
(void)({ const Value t233289 = p_90283; ({ const Value t233290[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13645), Value(1.0), Value(0.01)}; invoke(t233289, NM(97), SITE(151566), t233290, uint32_t(7)); }); });
return undefined;
}
// weeks 144069
Value w16543(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4471;
}
// function 145054
Value w16655(const Call& c) { (void)c;     Value q2_90703 = c[0]; 
return listed({q2_90703, TX(4225), Value((-4.0)), Value(0.5), add(q2_90703, Value(0.6))});
}
// function 145171
Value w16680(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90751 = c[0]; 
const Value t234402 = c2_90751; needObject(t234402); Value P14_90752 = get(t234402, NM(601), SITE(152390)); double x_90753 = (num(get(P14_90752, NM(2016), SITE(152391))) - 0.5); Value w_90754 = ({ const Value t234403[] = {TX(2706), get(P14_90752, NM(420), SITE(152392))}; construct(G.Way2_4405, t234403, uint32_t(2)); });
(void)({ const Value t234406 = ({ const Value t234404 = w_90754; ({ const Value t234405[] = {Value(x_90753), Value(1.05)}; invoke(t234404, NM(886), SITE(152393), t234405, uint32_t(2)); }); }); ({ const Value t234407[] = {Value(1.0)}; invoke(t234406, NM(613), SITE(152394), t234407, uint32_t(1)); }); });
Value t0_90755 = get(w_90754, NM(93), SITE(152395));
(void)({ const Value t234418 = ({ const Value t234416 = ({ const Value t234414 = ({ const Value t234412 = ({ const Value t234410 = ({ const Value t234408 = w_90754; ({ const Value t234409[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t234408, NM(890), SITE(152396), t234409, uint32_t(3)); }); }); ({ const Value t234411[] = {TX(1128), Value(0.5)}; invoke(t234410, NM(890), SITE(152397), t234411, uint32_t(2)); }); }); ({ const Value t234413[] = {TX(643), Value(1.6)}; invoke(t234412, NM(890), SITE(152398), t234413, uint32_t(2)); }); }); ({ const Value t234415[] = {TX(743), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.4))})})}; invoke(t234414, NM(890), SITE(152399), t234415, uint32_t(3)); }); }); ({ const Value t234417[] = {get(P14_90752, NM(420), SITE(152400)), Value(1.05)}; invoke(t234416, NM(886), SITE(152401), t234417, uint32_t(2)); }); }); invoke(t234418, NM(82), SITE(152402), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90754, NM(93), SITE(152403)), listed({listed({add(t0_90755, Value(1.1)), TX(2706), TX(14728)})}), listed({listed({add(t0_90755, Value(1.6)), TX(4116), Value(0.0), Value(0.8), add(t0_90755, Value(3.2))})}), Value(function(w16681, "at", 1, {w_90754, t0_90755, Value(x_90753)}, 2))});
}
// function 145784
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90909 = c[0]; 
const Value t234842 = c2_90909; needObject(t234842); Value x_90910 = get(t234842, NM(0), SITE(152767)); Value V3_90911 = get(t234842, NM(2067), SITE(152768)); Value s2_90912 = get(t234842, NM(81), SITE(152769)); Value t_90913 = get(t234842, NM(93), SITE(152770)); const Value t234843 = V3_90911; needObject(t234843); Value w_90914 = get(t234843, NM(32), SITE(152771)); Value y_90915 = get(t234843, NM(33), SITE(152772));
if (equal(get(s2_90912, NM(463), SITE(152773)), Value(1.0))) {
{
(void)({ const Value t234844 = TX(14768); set(x_90910, NM(131), t234844, SITE(152774)); t234844; });
(void)({ const double t234845 = 1.0; set(x_90910, NM(135), Value(t234845), SITE(152775)); t234845; });
(void)({ const Value t234846 = x_90910; invoke(t234846, NM(132), SITE(152776), nullptr, uint32_t(0)); });
{ double n3_90917 = 0.0;
for (; (n3_90917 < 60.0); (n3_90917 = (n3_90917 + 1.0))) {
{
double a2_90918 = ({ double t234848 = ((Jmod((n3_90917 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234848 + (Jmod(n3_90917, 7.0) * 3.0)); }); double b_90919 = Jmod(({ double t234850 = ((Jmod((n3_90917 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234850 + ({ double t234849 = (num(t_90913) * 6.0); (t234849 * num(get(V3_90911, NM(107), SITE(152777)))); })); }), num(y_90915));
(void)({ const Value t234851 = x_90910; ({ const Value t234852[] = {Value(a2_90918), Value(b_90919)}; invoke(t234851, NM(139), SITE(152778), t234852, uint32_t(2)); }); });
(void)({ const Value t234853 = x_90910; ({ const Value t234854[] = {Value((a2_90918 - 2.0)), Value((b_90919 + (0.16 * num(get(V3_90911, NM(107), SITE(152779))))))}; invoke(t234853, NM(138), SITE(152780), t234854, uint32_t(2)); }); });
}
} }
(void)({ const Value t234855 = x_90910; invoke(t234855, NM(136), SITE(152781), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_90912, NM(463), SITE(152782)), Value(2.0))) {
{
(void)({ const Value t234856 = TX(3484); set(x_90910, NM(49), t234856, SITE(152783)); t234856; });
{ double n3_90920 = 0.0;
for (; (n3_90920 < 50.0); (n3_90920 = (n3_90920 + 1.0))) {
{
double a2_90921 = Jmod(num(add(Value(({ double t234859 = ((Jmod((n3_90920 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234859 + (9.0 * std::sin(({ double t234858 = (num(t_90913) * 0.8); (t234858 + n3_90920); })))); })), w_90914)), num(w_90914)); double b_90922 = Jmod(({ double t234862 = ((Jmod((n3_90920 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234862 + ({ double t234861 = ({ double t234860 = (num(t_90913) * 0.7); (t234860 * num(get(V3_90911, NM(107), SITE(152784)))); }); (t234861 * (1.0 + (Jmod(n3_90920, 3.0) * 0.25))); })); }), num(y_90915));
(void)({ const Value t234863 = x_90910; ({ const Value t234864[] = {Value(a2_90921), Value(b_90922), Value(2.0), Value(2.0)}; invoke(t234863, NM(235), SITE(152785), t234864, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_90912, NM(463), SITE(152786)), Value(3.0))) {
{
(void)({ const Value t234865 = TX(14769); set(x_90910, NM(49), t234865, SITE(152787)); t234865; });
(void)({ const Value t234866 = x_90910; ({ const Value t234867[] = {Value(0.0), Value(0.0), w_90914, get(V3_90911, NM(155), SITE(152788))}; invoke(t234866, NM(235), SITE(152789), t234867, uint32_t(4)); }); });
}
}
Value d_90916 = ({ const Value t234868[] = {({ const Value t234869 = get(s2_90912, NM(68), SITE(152790)); !t234869.none() ? t234869 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234868, uint32_t(1)); });
if (less(d_90916, Value(0.5), 0)) {
{
(void)({ const Value t234870 = glue({TX(14770), Value((0.34 * (1.0 - (num(d_90916) * 2.0)))), TX(74)}); set(x_90910, NM(49), t234870, SITE(152791)); t234870; });
(void)({ const Value t234871 = x_90910; ({ const Value t234872[] = {Value(0.0), Value(0.0), w_90914, y_90915}; invoke(t234871, NM(235), SITE(152792), t234872, uint32_t(4)); }); });
}
}
return undefined;
}
// function 146460
Value w16849(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91074 = c.fn->held_()[0];  Value p_91075 = c[0]; 
return ({ const Value t235370[] = {p_91075, get(c2_91074, NM(93), SITE(153085)), get(c2_91074, NM(81), SITE(153086))}; call(G.machine_4529, undefined, t235370, uint32_t(3)); });
}
// view 148835
Value w17104(const Call& c) { (void)c;   const Value P14_91729 = c.fn->held_()[0]; const double hole3_91731 = num(c.fn->held_()[1]); const Value a2_91730 = c.fn->held_()[2];  Value t_91735 = c[0]; 
return (less(t_91735, Value(1.5), 0) ? listed({Value((num(({ Value t236954 = get(P14_91729, NM(37), SITE(154118)); add(t236954, get(P14_91729, NM(264), SITE(154119))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_91735, Value(8.6), 0) ? listed({Value((num(f17103(t_91735, hole3_91731, a2_91730)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t236955 = get(P14_91729, NM(37), SITE(154120)); add(t236955, get(P14_91729, NM(264), SITE(154121))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 149164
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92022 = c[0]; 
const Value t237690 = c2_92022; needObject(t237690); Value P14_92023 = get(t237690, NM(601), SITE(154711)); double x_92024 = (num(get(get(get(P14_92023, NM(6), SITE(154712)), NM(600), SITE(154713)), NM(0), SITE(154714))) - 0.22); Value k_92025 = ({ const Value t237691[] = {TX(925), Value((num(get(P14_92023, NM(37), SITE(154715))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237691, uint32_t(3)); }); Value h4_92026 = ({ const Value t237692[] = {TX(2707), get(P14_92023, NM(420), SITE(154716))}; construct(G.Way2_4405, t237692, uint32_t(2)); });
(void)({ const Value t237695 = ({ const Value t237693 = k_92025; ({ const Value t237694[] = {Value(x_92024), Value(1.1)}; invoke(t237693, NM(886), SITE(154717), t237694, uint32_t(2)); }); }); ({ const Value t237696[] = {Value(1.0)}; invoke(t237695, NM(613), SITE(154718), t237696, uint32_t(1)); }); });
Value t0_92027 = get(k_92025, NM(93), SITE(154719));
(void)({ const Value t237703 = ({ const Value t237701 = ({ const Value t237699 = ({ const Value t237697 = k_92025; ({ const Value t237698[] = {TX(3792), Value(4.6), made(SHAPE(92), {TX(3642)})}; invoke(t237697, NM(890), SITE(154720), t237698, uint32_t(3)); }); }); ({ const Value t237700[] = {TX(797), Value(2.6)}; invoke(t237699, NM(890), SITE(154721), t237700, uint32_t(2)); }); }); ({ const Value t237702[] = {Value((num(get(P14_92023, NM(37), SITE(154722))) - 0.5)), Value(1.2)}; invoke(t237701, NM(886), SITE(154723), t237702, uint32_t(2)); }); }); ({ const Value t237704[] = {Value(1.0)}; invoke(t237703, NM(82), SITE(154724), t237704, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_92025, NM(93), SITE(154725)), listed({listed({Value(((((x_92024 - num(get(P14_92023, NM(37), SITE(154726)))) + 0.5) / 1.1) + 4.8)), TX(925), TX(15061)})}), ({ const Value t237708 = ({ const Value t237706 = ({ const Value t237705[] = {add(t0_92027, Value(0.1)), add(t0_92027, Value(4.5))}; call(G.backs2_4400, undefined, t237705, uint32_t(2)); }); ({ const Value t237707[] = {Value(function(w17205, "", 2, {}, 2))}; invoke(t237706, NM(4), SITE(154727), t237707, uint32_t(1)); }); }); ({ const Value t237709[] = {Value(function(w17206, "", 1, {}, 2))}; invoke(t237708, NM(41), SITE(154728), t237709, uint32_t(1)); }); }), Value(function(w17207, "at", 1, {k_92025, Value(x_92024), t0_92027}, 2))});
}
// function 149799
Value w17295(const Call& c) { (void)c;   const Value v_92238 = c.fn->held_()[0]; const Value s2_92243 = c.fn->held_()[1]; const Value g_92241 = c.fn->held_()[2]; const Value p_92242 = c.fn->held_()[3];   
(void)({ const bool t238356 = true; set(v_92238, NM(896), Value(t238356), SITE(155296)); t238356; });
for (Walk t238357(listed({s2_92243, g_92241, p_92242})); t238357.next();) { Value q2_92249 = t238357.now();
{ try {
(void)({ Value t238360; t238360 = ({ const Value t238361 = q2_92249; if (t238361.none()) goto L238359; invoke(t238361, NM(3313), SITE(155297), nullptr, uint32_t(0)); }); L238359: t238360; });
}
 catch (Thrown& t238358) { (void)t238358; 
} }
}
return undefined;
}
// save 149993
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238583; t238583 = ({ const Value t238584 = get(self, NM(2052), SITE(155550)); const Value t238585 = get(t238584, NM(54), SITE(155551)); if (t238585.none()) goto L238582; ({ const Value t238586[] = {get(self, NM(2341), SITE(155552))}; call(t238585, t238584, t238586, uint32_t(1)); }); }); L238582: t238583; });
return undefined;
}
// layout 150242
Value w17359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_92392 = c[0]; Value h4_92393 = c[1]; 
if (truthy(({ const Value t239080 = ({ const Value t239079 = get(self, NM(418), SITE(156044)); !truthy(t239079) ? t239079 : Value(equal(get(self, NM(800), SITE(156045)), w_92392)); }); !truthy(t239080) ? t239080 : Value(equal(get(self, NM(3716), SITE(156046)), h4_92393)); }))) {
return undefined;
}
(void)({ const Value t239081 = w_92392; set(self, NM(800), t239081, SITE(156047)); t239081; });
(void)({ const Value t239082 = h4_92393; set(self, NM(3716), t239082, SITE(156048)); t239082; });
(void)({ const Value t239083 = Value(object()); set(self, NM(3708), t239083, SITE(156049)); t239083; });
(void)({ const Value t239084 = global(NM(2), SITE(156050)); ({ const Value t239085[] = {get(self, NM(1305), SITE(156051)), made(SHAPE(515), {w_92392, h4_92393})}; invoke(t239084, NM(400), SITE(156052), t239085, uint32_t(2)); }); });
if (equal(get(get(self, NM(1305), SITE(156053)), NM(74), SITE(156054)), Value(1.0))) {
(void)({ const Value t239086 = global(NM(2), SITE(156055)); ({ const Value t239087[] = {get(self, NM(1305), SITE(156056)), made(SHAPE(70), {Value((num(w_92392) / 2.0)), Value((num(h4_92393) / 2.0))})}; invoke(t239086, NM(400), SITE(156057), t239087, uint32_t(2)); }); });
}
Value i_92394 = get(get(self, NM(524), SITE(156058)), NM(78), SITE(156059)); Value A3_92395 = element(G.ART_1119, i_92394);
if (equal(get(self, NM(392), SITE(156060)), TX(2707))) {
{
(void)({ const Value t239088 = get(self, NM(1546), SITE(156061)); ({ const Value t239089[] = {i_92394, ({ const Value t239090 = get(get(self, NM(524), SITE(156062)), NM(3178), SITE(156063)); truthy(t239090) ? t239090 : Value(object()); }), w_92392, h4_92393}; invoke(t239088, NM(421), SITE(156064), t239089, uint32_t(4)); }); });
(void)({ const Value t239091 = get(self, NM(1546), SITE(156065)); ({ const Value t239092[] = {({ const Value t239094 = self; Value t239093 = get(t239094, NM(319), SITE(156066)); if (!truthy(t239093)) { t239093 = ({ const Value t239097 = ({ const Value t239095 = global(NM(30), SITE(156068)); ({ const Value t239096[] = {TX(303)}; invoke(t239095, NM(591), SITE(156069), t239096, uint32_t(1)); }); }); ({ const Value t239098[] = {TX(304)}; invoke(t239097, NM(592), SITE(156070), t239098, uint32_t(1)); }); }); set(t239094, NM(319), t239093, SITE(156067)); } t239093; }), w_92392, h4_92393}; invoke(t239091, NM(392), SITE(156071), t239092, uint32_t(3)); }); });
Value v_92406 = get(get(self, NM(1546), SITE(156072)), NM(141), SITE(156073));
(void)({ const Value t239099 = made(SHAPE(2428), {get(v_92406, NM(76), SITE(156074)), get(v_92406, NM(33), SITE(156075)), get(v_92406, NM(107), SITE(156076)), w_92392, h4_92393, get(get(self, NM(1546), SITE(156077)), NM(799), SITE(156078)), get(get(self, NM(1546), SITE(156079)), NM(508), SITE(156080)), get(get(self, NM(1546), SITE(156081)), NM(1027), SITE(156082))}); set(self, NM(2067), t239099, SITE(156083)); t239099; });
(void)({ const Value t239101 = ({ Value t239100 = get(self, NM(2067), SITE(156084)); f4678(i_92394, t239100, get(self, NM(1546), SITE(156085))); }); set(self, NM(418), t239101, SITE(156086)); t239101; });
(void)({ Value t239103 = get(self, NM(418), SITE(156088)); ({ const Value t239102 = add(get(A3_92395, NM(507), SITE(156087)), Value(0.4)); set(t239103, NM(3691), t239102, SITE(156089)); t239102; }); });
(void)({ Value t239105 = get(self, NM(2067), SITE(156091)); ({ const double t239104 = (num(get(v_92406, NM(107), SITE(156090))) * 0.1); set(t239105, NM(423), Value(t239104), SITE(156092)); t239104; }); });
return undefined;
}
}
Value R3_92396 = ({ const Value t239107 = ({ Value t239106 = G.PLACE3_4605; element(t239106, get(self, NM(392), SITE(156093))); }); truthy(t239107) ? t239107 : G.shoprudy_exports_4358; }); Value D9_92397 = ({ const Value t239108 = get(R3_92396, NM(3717), SITE(156094)); truthy(t239108) ? t239108 : listed({Value(1.72), Value(2.36), Value(G.TOP8_4692)}); }); double c2_92398 = (num(({ Value t239109 = get(A3_92395, NM(509), SITE(156095)); add(t239109, get(A3_92395, NM(507), SITE(156096))); })) / 2.0); double half5_92399 = Jmax(1.95, (num(lengthOf(A3_92395, SITE(156097))) / 2.0)); Value need3_92400 = ({ Value t239110 = add(Value(((2.0 * half5_92399) + 0.42)), element(D9_92397, 0.0)); add(t239110, element(D9_92397, 1.0)); }); double k_92401 = ({ double t239111 = (num(w_92392) / num(need3_92400)); Jmin(t239111, (num(h4_92393) / num(element(D9_92397, 2.0)))); }); double y_92402 = Jround((num(h4_92393) - ({ double t239112 = (num(get(R3_92396, NM(3718), SITE(156098))) * k_92401); Jmin(t239112, (num(h4_92393) * 0.36)); }))); double wide3_92403 = ((num(w_92392) / k_92401) - num(need3_92400)); double l_92404 = (((c2_92398 - half5_92399) - 0.22) - num(element(D9_92397, 0.0))); double cx_92405 = (((Jmin(0.5, 0.36) * wide3_92403) * k_92401) - (l_92404 * k_92401));
(void)({ const Value t239113 = made(SHAPE(2429), {Value(function(w17360, "X", 1, {Value(cx_92405), Value(k_92401)}, 2)), Value(y_92402), Value(k_92401), w_92392, h4_92393, Value((y_92402 - (0.42 * k_92401))), Value((y_92402 - (0.42 * k_92401))), Value(cx_92405), Value((0.2 * k_92401))}); set(self, NM(2067), t239113, SITE(156099)); t239113; });
(void)({ const Value t239116 = ({ const Value t239114 = R3_92396; ({ const Value t239115[] = {i_92394, Value(wide3_92403), get(self, NM(398), SITE(156100)), get(self, NM(524), SITE(156101))}; invoke(t239114, NM(418), SITE(156102), t239115, uint32_t(4)); }); }); set(self, NM(418), t239116, SITE(156103)); t239116; });
(void)({ const double t239117 = ((-cx_92405) / k_92401); set(get(self, NM(418), SITE(156104)), NM(37), Value(t239117), SITE(156105)); t239117; });
(void)({ Value t239119 = get(self, NM(418), SITE(156106)); ({ const double t239118 = ((num(w_92392) - cx_92405) / k_92401); set(t239119, NM(264), Value(t239118), SITE(156107)); t239118; }); });
(void)({ const Value t239121 = get(self, NM(418), SITE(156110)); Value t239120 = get(t239121, NM(420), SITE(156108)); if (t239120.none()) { t239120 = Value((num(get(get(self, NM(418), SITE(156111)), NM(156), SITE(156112))) - 0.34)); set(t239121, NM(420), t239120, SITE(156109)); } t239120; });
return undefined;
}
// function 150490
Value w17396(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p2_92561 = c[0]; 
return ({ const Value t239625 = p2_92561; ({ const Value t239626[] = {Value(0.0), Value(0.02), Value(function(w17397, "", 1, {Value(w_92559), self}, 2)), Value(0.13)}; invoke(t239625, NM(404), SITE(156616), t239626, uint32_t(4)); }); });
}
// extras 150504
Value w17399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92573 = c[0]; Value where_92574 = c[1]; 
const Value t239647 = c2_92573; needObject(t239647); Value p_92575 = get(t239647, NM(571), SITE(156633)); Value P14_92576 = get(t239647, NM(601), SITE(156634)); Value V3_92577 = get(t239647, NM(2067), SITE(156635)); Value X_92578 = get(t239647, NM(76), SITE(156636)); Value s2_92579 = get(t239647, NM(81), SITE(156637)); Value t_92580 = get(t239647, NM(93), SITE(156638)); Value B8_92581 = get(V3_92577, NM(799), SITE(156639)); Value k_92582 = get(V3_92577, NM(107), SITE(156640)); Value at11_92583 = Value(function(w17400, "at11", 3, {p_92575, X_92578, B8_92581, k_92582}, 2));
if (truthy(({ Value t239648 = G.PLACE3_4605; element(t239648, get(self, NM(392), SITE(156641))); }))) {
(void)({ Value t239650; t239650 = ({ const Value t239652 = ({ Value t239651 = G.PLACE3_4605; element(t239651, get(self, NM(392), SITE(156642))); }); const Value t239653 = get(t239652, NM(3242), SITE(156643)); if (t239653.none()) goto L239649; ({ const Value t239654[] = {c2_92573, where_92574, at11_92583}; call(t239653, t239652, t239654, uint32_t(3)); }); }); L239649: t239650; });
} else {
if (equal(get(self, NM(392), SITE(156644)), TX(2705))) {
{
if (equal(where_92574, TX(1059))) {
{
if (truthy(get(s2_92579, NM(864), SITE(156645)))) {
(void)({ Value t239655 = add(get(get(get(P14_92576, NM(6), SITE(156646)), NM(1414), SITE(156647)), NM(0), SITE(156648)), Value(0.16)); f17400(t239655, Value(0.0), Value(function(w17401, "", 1, {t_92580}, 2)), p_92575, X_92578, B8_92581, k_92582); });
} else {
(void)({ Value t239656 = add(get(get(get(P14_92576, NM(6), SITE(156649)), NM(1414), SITE(156650)), NM(0), SITE(156651)), Value(0.16)); f17400(t239656, Value(0.0), Value(function(w17403, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
}
}
if (truthy(({ const bool t239657 = equal(where_92574, TX(645)); !t239657 ? Value(t239657) : get(s2_92579, NM(3719), SITE(156652)); }))) {
{
double u_92592 = Jmod((num(t_92580) * 0.05), 1.0); Value a2_92593 = ({ const Value t239658[] = {add(element(get(P14_92576, NM(346), SITE(156653)), 1.0), Value(0.5)), add(get(P14_92576, NM(264), SITE(156654)), Value(0.3)), Value(u_92592)}; call(G.mix28_4688, undefined, t239658, uint32_t(3)); }); double y_92594 = (0.62 + (0.1 * std::sin((u_92592 * 9.0))));
(void)({ const Value t239659 = p_92575; ({ const Value t239660[] = {({ const Value t239661[] = {a2_92593}; call(X_92578, undefined, t239661, uint32_t(1)); }), ({ Value t239662 = get(V3_92577, NM(33), SITE(156655)); add(t239662, Value((y_92594 * num(k_92582)))); }), Value(function(w17405, "", 1, {t_92580}, 2))}; invoke(t239659, NM(6), SITE(156656), t239660, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t239663 = equal(where_92574, TX(645)); !t239663 ? Value(t239663) : get(s2_92579, NM(292), SITE(156657)); }))) {
(void)({ const Value t239664 = p_92575; ({ const Value t239665[] = {({ const Value t239666[] = {add(get(P14_92576, NM(420), SITE(156658)), Value(0.7))}; call(X_92578, undefined, t239666, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156659)), Value(function(w17406, "", 1, {t_92580}, 2))}; invoke(t239664, NM(6), SITE(156660), t239665, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_92574, TX(1059))) {
(void)({ Value t239667 = get(get(get(P14_92576, NM(6), SITE(156661)), NM(3692), SITE(156662)), NM(0), SITE(156663)); Value t239668 = get(get(get(P14_92576, NM(6), SITE(156664)), NM(3692), SITE(156665)), NM(33), SITE(156666)); f17400(t239667, t239668, Value(function(w17408, "", 1, {s2_92579}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239669 = equal(where_92574, TX(1059)); !t239669 ? Value(t239669) : get(s2_92579, NM(3722), SITE(156667)); }))) {
(void)({ Value t239670 = add(get(P14_92576, NM(2041), SITE(156668)), Value(0.6)); f17400(t239670, Value(1.6), Value(function(w17409, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
Value w_92599 = get(get(P14_92576, NM(6), SITE(156669)), NM(2043), SITE(156670));
if (truthy(({ const bool t239671 = equal(where_92574, TX(1059)); !t239671 ? Value(t239671) : get(s2_92579, NM(3723), SITE(156671)); }))) {
(void)({ Value t239673 = ({ Value t239672 = get(w_92599, NM(0), SITE(156672)); add(t239672, Value((num(get(w_92599, NM(32), SITE(156673))) * 0.62))); }); Value t239674 = add(get(w_92599, NM(33), SITE(156674)), Value(0.3)); f17400(t239673, t239674, Value(function(w17410, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const bool t239675 = equal(where_92574, TX(1059)); !t239675 ? Value(t239675) : get(s2_92579, NM(3724), SITE(156675)); }))) {
(void)({ Value t239677 = ({ Value t239676 = get(w_92599, NM(0), SITE(156676)); add(t239676, Value((num(get(w_92599, NM(32), SITE(156677))) * 0.3))); }); Value t239678 = add(get(w_92599, NM(33), SITE(156678)), Value(0.5)); f17400(t239677, t239678, Value(function(w17411, "", 1, {}, 2)), p_92575, X_92578, B8_92581, k_92582); });
}
if (truthy(({ const Value t239680 = ({ const bool t239679 = equal(where_92574, TX(645)); !t239679 ? Value(t239679) : get(s2_92579, NM(3726), SITE(156679)); }); !truthy(t239680) ? t239680 : Value(!truthy(get(self, NM(304), SITE(156680)))); }))) {
{
double L2_92605 = (({ Value t239681 = get(P14_92576, NM(264), SITE(156681)); (num(t239681) - num(get(P14_92576, NM(37), SITE(156682)))); }) + 1.0); double a2_92606 = ({ double t239682 = (num(get(P14_92576, NM(37), SITE(156683))) - 0.4); (t239682 + Jmod((num(t_92580) * 0.16), L2_92605)); });
(void)({ const Value t239683 = p_92575; ({ const Value t239684[] = {({ const Value t239685[] = {Value(a2_92606)}; call(X_92578, undefined, t239685, uint32_t(1)); }), get(V3_92577, NM(33), SITE(156684)), Value(function(w17412, "", 1, {t_92580}, 2))}; invoke(t239683, NM(6), SITE(156685), t239684, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// live 151937
Value w17638(const Call& c) { (void)c;      
return undefined;
}
// cam 152059
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93351 = c[0]; 
return made(SHAPE(185), {Value((truthy(get(c2_93351, NM(423), SITE(157998))) ? 0.0 : ({ double t241571 = (1.1 * num(({ const Value t241569[] = {get(c2_93351, NM(93), SITE(157996)), Value(3.4), Value(G.STOP2_4802)}; call(G.st_4762, undefined, t241569, uint32_t(3)); }))); (t241571 * (1.0 - num(({ const Value t241570[] = {get(c2_93351, NM(93), SITE(157997)), Value((G.GO4_4804 + 0.4)), Value((G.OFF2_4805 - 0.4))}; call(G.st_4762, undefined, t241570, uint32_t(3)); })))); }))), Value(1.0)});
}
// wake 152318
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93468 = c[0]; 
(void)({ const Value t241930 = self; invoke(t241930, NM(1971), SITE(158237), nullptr, uint32_t(0)); });
(void)({ const Value t241932 = ({ const Value t241931 = id_93468; set(self, NM(1276), t241931, SITE(158238)); t241931; }); set(self, NM(171), t241932, SITE(158239)); t241932; });
(void)({ const Value t241938 = (truthy(get(self, NM(497), SITE(158242))) ? element(G.END_4824, id_93468) : (equal(({ const Value t241937 = ({ Value t241934; t241934 = ({ const Value t241935 = get(self, NM(3283), SITE(158240)); const Value t241936 = get(t241935, NM(2230), SITE(158241)); if (t241936.none()) goto L241933; call(t241936, t241935, nullptr, uint32_t(0)); }); L241933: t241934; }); !t241937.none() ? t241937 : Value(2.0); }), Value(1.0)) ? element(G.SHORT3_4825, id_93468) : Value(0.0))); set(self, NM(93), t241938, SITE(158243)); t241938; });
(void)({ const Value t241941 = ({ const Value t241939 = element(G.CUES_4828, id_93468); ({ const Value t241940[] = {Value(function(w17690, "", 1, {self}, 2))}; invoke(t241939, NM(475), SITE(158244), t241940, uint32_t(1)); }); }); set(self, NM(3372), t241941, SITE(158245)); t241941; });
if (less(get(self, NM(3372), SITE(158246)), Value(0.0), 0)) {
(void)({ const double t241942 = 99.0; set(self, NM(3372), Value(t241942), SITE(158247)); t241942; });
}
(void)({ const Value t241944 = ({ const Value t241943 = get(self, NM(497), SITE(158248)); !truthy(t241943) ? t241943 : Value(equal(id_93468, TX(2783))); }); set(self, NM(304), t241944, SITE(158249)); t241944; });
(void)({ const Value t241945 = (truthy(get(self, NM(304), SITE(158250))) ? Value((G.START3_4786 + 0.4)) : null); set(self, NM(3739), t241945, SITE(158251)); t241945; });
(void)({ const double t241946 = (truthy(get(self, NM(304), SITE(158252))) ? 9.0 : 0.0); set(self, NM(1997), Value(t241946), SITE(158253)); t241946; });
(void)({ const double t241947 = 0.0; set(self, NM(1416), Value(t241947), SITE(158254)); t241947; });
(void)({ const bool t241948 = true; set(self, NM(1313), Value(t241948), SITE(158255)); t241948; });
if (equal(id_93468, TX(2783))) {
{
(void)({ const Value t241953 = (truthy(({ Value t241950; t241950 = ({ const Value t241951 = get(get(self, NM(3283), SITE(158256)), NM(900), SITE(158257)); if (t241951.none()) goto L241949; ({ const Value t241952[] = {get(get(get(self, NM(755), SITE(158258)), NM(1886), SITE(158259)), NM(2152), SITE(158260))}; invoke(t241951, NM(425), SITE(158261), t241952, uint32_t(1)); }); }); L241949: t241950; })) ? made(SHAPE(509), {Value(false)}) : null); set(self, NM(1805), t241953, SITE(158262)); t241953; });
}
}
(void)({ const Value t241954 = self; ({ const Value t241955[] = {id_93468}; invoke(t241954, NM(1003), SITE(158263), t241955, uint32_t(1)); }); });
(void)({ const Value t241956 = self; invoke(t241956, NM(1844), SITE(158264), nullptr, uint32_t(0)); });
return undefined;
}
// engine 152465
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_93499 = get(self, NM(1805), SITE(158446));
if ((!truthy(e_93499) || !equal(get(self, NM(171), SITE(158447)), TX(2783)))) {
return undefined;
}
Value t_93500 = get(self, NM(93), SITE(158448)); Value go4_93501 = ({ const Value t242138 = get(get(self, NM(3283), SITE(158449)), NM(900), SITE(158450)); invoke(t242138, NM(1423), SITE(158451), nullptr, uint32_t(0)); }); Value want_93502 = ({ const bool t242147 = !truthy(go4_93501); !t242147 ? Value(t242147) : ({ const Value t242146 = ({ const Value t242139 = G.TRY2_4785; ({ const Value t242140[] = {Value(function(w17703, "", 1, {t_93500}, 2))}; invoke(t242139, NM(8), SITE(158452), t242140, uint32_t(1)); }); }); truthy(t242146) ? t242146 : Value((less(t_93500, Value(G.START3_4786), 3) && ({ ({ const Value t242142 = e_93499; Value t242141 = get(t242142, NM(2561), SITE(158453)); if (t242141.none()) { t242141 = ({ const Value t242143 = global(NM(997), SITE(158455)); invoke(t242143, NM(907), SITE(158456), nullptr, uint32_t(0)); }); set(t242142, NM(2561), t242141, SITE(158454)); } t242141; }); ((({ Value t242145 = ({ const Value t242144 = global(NM(997), SITE(158457)); invoke(t242144, NM(907), SITE(158458), nullptr, uint32_t(0)); }); (num(t242145) - num(get(e_93499, NM(2561), SITE(158459)))); }) < 6000.0)); }))); }); });
if (!equal(want_93502, get(e_93499, NM(171), SITE(158460)))) {
{
(void)({ const Value t242148 = want_93502; set(e_93499, NM(171), t242148, SITE(158461)); t242148; });
(void)({ const Value t242149 = get(get(self, NM(3283), SITE(158462)), NM(900), SITE(158463)); ({ const Value t242150[] = {want_93502}; invoke(t242149, NM(335), SITE(158464), t242150, uint32_t(1)); }); });
}
}
return undefined;
}
// canvas 152542
Value w17711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93545 = c[0]; Value h4_93546 = c[1]; 
Value c2_93547 = ({ const Value t242237 = global(NM(30), SITE(158577)); ({ const Value t242238[] = {TX(303)}; invoke(t242237, NM(591), SITE(158578), t242238, uint32_t(1)); }); });
(void)({ const double t242239 = Jmax(1.0, Jround(num(w_93545))); set(c2_93547, NM(51), Value(t242239), SITE(158579)); t242239; });
(void)({ const double t242240 = Jmax(1.0, Jround(num(h4_93546))); set(c2_93547, NM(338), Value(t242240), SITE(158580)); t242240; });
return c2_93547;
}
// function 153040
Value w17766(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_93859 = num(c.fn->held_()[0]); const double mouth_93862 = num(c.fn->held_()[1]);  Value p2_93889 = c[0]; 
(void)({ const Value t243094 = p2_93889; ({ const Value t243095[] = {Value(0.002), Value((((h4_93859 / 2.0) - 0.026) + (0.012 * mouth_93862))), Value(function(w17767, "", 1, {self}, 2)), Value(0.02)}; invoke(t243094, NM(404), SITE(159291), t243095, uint32_t(4)); }); });
return undefined;
}
// back 154892
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value p_94850 = c[0]; Value w_94851 = c[1]; Value h4_94852 = c[2]; 
(void)({ const Value t245485[] = {p_94850, w_94851, h4_94852, TX(15783), TX(15784)}; call(G.night9_4905, undefined, t245485, uint32_t(5)); });
{ double i_94853 = 0.0;
for (; (i_94853 < 9.0); (i_94853 = (i_94853 + 1.0))) {
(void)({ const Value t245487 = p_94850; ({ const Value t245488[] = {listed({listed({Value(((i_94853 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_94853 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t245489[] = {Value(i_94853), Value(3.0)}; call(G.hash_29, undefined, t245489, uint32_t(2)); })))))}), listed({Value(((i_94853 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_94853, 2.0)) ? TX(15785) : TX(15786)), Value(0.0)}; invoke(t245487, NM(571), SITE(160608), t245488, uint32_t(3)); }); });
} }
(void)({ const Value t245490 = p_94850; ({ const Value t245491[] = {Value((-0.1)), Value(0.3), add(w_94851, Value(0.2)), Value(0.16), TX(15787), Value(0.0)}; invoke(t245490, NM(97), SITE(160609), t245491, uint32_t(6)); }); });
(void)({ const Value t245492[] = {p_94850, w_94851, TX(15788), Value(0.3)}; call(G.tarmac2_4907, undefined, t245492, uint32_t(4)); });
{ double a2_94854 = 0.2;
for (; less(Value(a2_94854), w_94851, 0); (void)(a2_94854 = (a2_94854 + 1.6))) {
(void)({ const Value t245494 = p_94850; ({ const Value t245495[] = {Value(a2_94854), Value(0.1), Value(0.8), Value(0.035), TX(15789), Value(0.0)}; invoke(t245494, NM(97), SITE(160610), t245495, uint32_t(6)); }); });
} }
for (Walk t245496(listed({Value(0.55), Value((-0.55))})); t245496.next();) { Value r_94855 = t245496.now();
(void)({ const Value t245497 = p_94850; ({ const Value t245498[] = {Value(5.9), Value((-0.1)), Value(function(w18046, "", 1, {}, 2)), Value((num(r_94855) * 0.5)), Value(1.2), Value(0.9)}; invoke(t245497, NM(404), SITE(160611), t245498, uint32_t(6)); }); });
}
return undefined;
}
// doomshed 155088
Value w18078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94942 = c[0]; 
bool T4_94943 = equal(get(q2_94942, NM(1818), SITE(160704)), TX(1268)); const Value t245789 = listOf(({ const Value t245788 = ({ Value t245787 = made(SHAPE(2524), {listed({G.star_5923, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5925, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t245787, get(q2_94942, NM(1818), SITE(160705))); }); truthy(t245788) ? t245788 : listed({G.v10_6060, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_94944 = element(t245789, 0.0); Value y02_94945 = element(t245789, 1.0); Value big3_94946 = element(t245789, 2.0); Value bw_94947 = element(t245789, 3.0); Value bh_94948 = element(t245789, 4.0); double foot7_94949 = (equal(get(q2_94942, NM(1818), SITE(160706)), TX(4092)) ? 0.02 : 0.13);
return made(SHAPE(2525), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_94943 ? listed({listed({Value(0.6), TX(6318), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3647), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4116), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4116), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(450), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-5.0)), Value(0.6)})})), Value(function(w18079, "back", 3, {Value(T4_94943)}, 2)), Value(function(w18080, "live", 2, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, Value(foot7_94949), bw_94947, bh_94948}, 2)), Value(function(w18086, "over", 1, {}, 2))});
}
// function 155821
Value w18219(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95241 = c[0]; 
return glue({TX(15992), Value((num(({ const Value t246946 = get(self, NM(83), SITE(161846)); ({ const Value t246947[] = {c2_95241}; invoke(t246946, NM(5), SITE(161847), t246947, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95241, NM(820), SITE(161848))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246948[] = {get(c2_95241, NM(1844), SITE(161849))}; call(G.h3_4931, undefined, t246948, uint32_t(1)); }), (truthy(({ const Value t246950[] = {c2_95241}; call(G.sum4_4934, undefined, t246950, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246949[] = {c2_95241}; call(G.sum4_4934, undefined, t246949, uint32_t(1)); }), TX(4413)}) : TX(26)), TX(15913), ({ const Value t246951[] = {({ const Value t246952 = get(c2_95241, NM(820), SITE(161850)); truthy(t246952) ? t246952 : get(c2_95241, NM(451), SITE(161851)); })}; call(G.h3_4931, undefined, t246951, uint32_t(1)); }), TX(13406)});
}
// function 155834
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     const Value t246967 = listOf(c[0]); Value to_95253 = element(t246967, 0.0); Value a2_95254 = element(t246967, 1.0); Value b_95255 = element(t246967, 2.0); 
return glue({TX(15995), to_95253, TX(15996), ({ const Value t246968[] = {b_95255}; call(G.h3_4931, undefined, t246968, uint32_t(1)); }), TX(14538), ({ const Value t246969[] = {a2_95254}; call(G.h3_4931, undefined, t246969, uint32_t(1)); }), TX(4396)});
}
// tankful 156207
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95447 = c[0]; 
Value l_95448 = (((({ Value t247587 = G.filled_4981; equal(t247587, get(G.S36_4966, NM(78), SITE(162501))); }) && ({ Value t247588 = get(G.S36_4966, NM(2177), SITE(162502)); equal(t247588, get(G.S36_4966, NM(78), SITE(162503))); })) && less(get(get(G.host3_4947, NM(907), SITE(162504)), NM(2243), SITE(162505)), Value(0.0), 1)) ? get(get(G.host3_4947, NM(907), SITE(162497)), NM(2243), SITE(162498)) : Value(({ double t247586 = ((70.0 + (10.0 * chance())) / 100.0); (t247586 * (less(get(c2_95447, NM(2382), SITE(162500)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_95447, NM(495), SITE(162499))))))); })));
(void)(G.filled_4981 = get(G.S36_4966, NM(78), SITE(162506)));
return Value(Jmin(num(get(get(c2_95447, NM(1938), SITE(162507)), NM(252), SITE(162508))), num(l_95448)));
}
// function 156218
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95449 = c[0]; 
return ({ const Value t247595 = G.store4_3934; ({ const Value t247596[] = {TX(16143), h4_95449}; invoke(t247595, NM(150), SITE(162517), t247596, uint32_t(2)); }); });
}
// mutedHere 156230
Value w18331(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(162518)), TX(178)) && !truthy(get(G.S36_4966, NM(2197), SITE(162519)))));
}
// ask 157226
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value k_95561 = c[0]; Value name_95562 = c[1]; Value o_95563 = c[2]; Value on13_95564 = c[3]; Value t248253 = c[4]; if (t248253.undef()) t248253 = TX(26); Value note2_95565 = t248253; Value t248254 = c[5]; if (t248254.undef()) t248254 = TX(26); Value mark_95566 = t248254; 
return (truthy(({ const Value t248262[] = {k_95561}; call(G.fixed2_5094, undefined, t248262, uint32_t(1)); })) ? TX(26) : glue({TX(16239), mark_95566, TX(13345), name_95562, TX(4413), (truthy(note2_95565) ? glue({TX(16240), k_95561, TX(16241), name_95562, TX(15960), ({ const Value t248255 = G.shown2_5093; ({ const Value t248256[] = {k_95561}; invoke(t248255, NM(10), SITE(163102), t248256, uint32_t(1)); }); }), TX(16242)}) : TX(26)), TX(15947), (truthy(note2_95565) ? glue({TX(16243), k_95561, TX(13413), (truthy(({ const Value t248257 = G.shown2_5093; ({ const Value t248258[] = {k_95561}; invoke(t248257, NM(10), SITE(163103), t248258, uint32_t(1)); }); })) ? TX(26) : TX(4628)), TX(13420), note2_95565, TX(15914)}) : TX(26)), ({ const Value t248259[] = {k_95561, ({ const Value t248260 = o_95563; ({ const Value t248261[] = {Value(function(w18454, "", 2, {}, 2))}; invoke(t248260, NM(41), SITE(163104), t248261, uint32_t(1)); }); }), on13_95564}; call(G.pick6_5097, undefined, t248259, uint32_t(3)); })}));
}
// function 157264
Value w18484(const Call& c) { (void)c;   const Value sd_95605 = c.fn->held_()[0];  const Value t248460 = listOf(c[0]); Value k_95609 = element(t248460, 0.0); Value n3_95610 = element(t248460, 1.0); 
return glue({TX(16434), k_95609, TX(4448), (truthy(({ const Value t248461 = sd_95605; ({ const Value t248462[] = {k_95609}; invoke(t248461, NM(241), SITE(163339), t248462, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(13395), ({ const Value t248463 = sd_95605; ({ const Value t248464[] = {k_95609}; invoke(t248463, NM(241), SITE(163340), t248464, uint32_t(1)); }); }), TX(4409), n3_95610, TX(4396)});
}
// padPage 157288
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95631 = ({ const Value t248518 = G.store4_3934; ({ const Value t248519[] = {TX(82), Value(object())}; invoke(t248518, NM(147), SITE(163401), t248519, uint32_t(2)); }); }); bool sticks_95632 = ({ Value t248520 = get(get(G.pad_5152, NM(41), SITE(163402)), NM(1751), SITE(163403)); equal(t248520, get(G.STICKS_4111, NM(1751), SITE(163404))); }); Value w_95633 = ({ const Value t248522 = G.chosen_5104; !truthy(t248522) ? t248522 : ({ const Value t248521[] = {G.chosen_5104}; call(G.doing_5106, undefined, t248521, uint32_t(1)); }); });
return glue({TX(16490), (truthy(get(G.pad_5152, NM(171), SITE(163406))) ? (truthy(get(G.pad_5152, NM(2383), SITE(163405))) ? TX(16491) : TX(16492)) : TX(16493)), TX(16494), ({ const Value t248523[] = {TX(35)}; call(G.padRow_5108, undefined, t248523, uint32_t(1)); }), TX(16495), G.PADPIC_5109, ({ const Value t248526 = ({ const Value t248524 = get(G.PLACES5_4109, NM(37), SITE(163407)); ({ const Value t248525[] = {Value(function(w18498, "", 2, {}, 2))}; invoke(t248524, NM(41), SITE(163408), t248525, uint32_t(1)); }); }); ({ const Value t248527[] = {TX(26)}; invoke(t248526, NM(42), SITE(163409), t248527, uint32_t(1)); }); }), ({ const Value t248530 = ({ const Value t248528 = get(G.PLACES5_4109, NM(264), SITE(163410)); ({ const Value t248529[] = {Value(function(w18499, "", 2, {}, 2))}; invoke(t248528, NM(41), SITE(163411), t248529, uint32_t(1)); }); }); ({ const Value t248531[] = {TX(26)}; invoke(t248530, NM(42), SITE(163412), t248531, uint32_t(1)); }); }), TX(16496), ({ const Value t248532[] = {TX(32)}; call(G.padRow_5108, undefined, t248532, uint32_t(1)); }), TX(16497), (truthy(G.chosen_5104) ? glue({TX(16498), ({ const Value t248533 = G.pad_5152; ({ const Value t248534[] = {G.chosen_5104}; invoke(t248533, NM(18), SITE(163413), t248534, uint32_t(1)); }); }), TX(2585), ({ const Value t248537 = ({ const Value t248535 = w_95633; ({ const Value t248536[] = {TX(2677)}; invoke(t248535, NM(42), SITE(163414), t248536, uint32_t(1)); }); }); truthy(t248537) ? t248537 : TX(3336); }), TX(16499), ({ const Value t248540 = ({ const Value t248538 = G.ACTIONS_4107; ({ const Value t248539[] = {Value(function(w18500, "", 1, {}, 2))}; invoke(t248538, NM(41), SITE(163415), t248539, uint32_t(1)); }); }); ({ const Value t248541[] = {TX(26)}; invoke(t248540, NM(42), SITE(163416), t248541, uint32_t(1)); }); }), TX(16500), (truthy(lengthOf(w_95633, SITE(163417))) ? TX(26) : TX(2241)), TX(16501)}) : TX(26)), TX(16323), (truthy(get(G.pad_5152, NM(171), SITE(163418))) ? call(G.rumbleAsk_5112, undefined, nullptr, uint32_t(0)) : TX(26)), ({ const Value t248542[] = {TX(16502), TX(16503), listed({listed({TX(1426), TX(16504)}), listed({TX(16505), TX(16506)}), listed({TX(16507), TX(16508)})}), (equal(get(G.pad_5152, NM(361), SITE(163420)), TX(16509)) ? TX(1426) : get(G.pad_5152, NM(361), SITE(163419)))}; call(G.ask_5098, undefined, t248542, uint32_t(4)); }), ({ const Value t248543[] = {TX(16510), TX(16511), listed({TX(16512), TX(13782)}), Value((sticks_95632 ? 1.0 : 0.0))}; call(G.ask_5098, undefined, t248543, uint32_t(4)); }), ({ const Value t248544[] = {TX(16513), TX(16514), listed({TX(16515), TX(16516), TX(16517)}), get(G.pad_5152, NM(456), SITE(163421)), TX(16518)}; call(G.ask_5098, undefined, t248544, uint32_t(5)); }), TX(16519), ({ const Value t248547 = ({ const Value t248545 = G.ACTIONS_4107; ({ const Value t248546[] = {Value(function(w18501, "", 1, {}, 2))}; invoke(t248545, NM(41), SITE(163422), t248546, uint32_t(1)); }); }); ({ const Value t248548[] = {TX(26)}; invoke(t248547, NM(42), SITE(163423), t248548, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248549 = global(NM(2), SITE(163424)); ({ const Value t248550[] = {c2_95631}; invoke(t248549, NM(415), SITE(163425), t248550, uint32_t(1)); }); }), SITE(163426))) ? TX(16520) : TX(26)), TX(16521), ({ const Value t248551 = G.pad_5152; ({ const Value t248552[] = {add(TX(555), ({ const Value t248553 = G.pad_5152; invoke(t248553, NM(1836), SITE(163427), nullptr, uint32_t(0)); }))}; invoke(t248551, NM(18), SITE(163428), t248552, uint32_t(1)); }); }), TX(16522), ({ const Value t248554 = G.pad_5152; ({ const Value t248555[] = {add(TX(555), ({ const Value t248556 = G.pad_5152; invoke(t248556, NM(1192), SITE(163429), nullptr, uint32_t(0)); }))}; invoke(t248554, NM(18), SITE(163430), t248555, uint32_t(1)); }); }), TX(16523), ({ const Value t248557 = G.pad_5152; ({ const Value t248558[] = {TX(16524)}; invoke(t248557, NM(18), SITE(163431), t248558, uint32_t(1)); }); }), TX(3231), ({ const Value t248559 = G.pad_5152; ({ const Value t248560[] = {TX(16525)}; invoke(t248559, NM(18), SITE(163432), t248560, uint32_t(1)); }); }), TX(16526), (truthy(get(({ const Value t248566[] = {TX(16554)}; call(global(NM(3741), SITE(163436)), undefined, t248566, uint32_t(1)); }), NM(2223), SITE(163437))) ? glue({TX(16527), ({ const Value t248564 = ({ const Value t248562 = ({ Arr* t248561 = array(21); t248561->push(listed({TX(16528), TX(4550)})); t248561->push(listed({TX(16529), TX(16530)})); t248561->push(listed({TX(16531), TX(16532)})); t248561->push(listed({TX(16533), TX(16534)})); t248561->push(listed({TX(913), TX(4458)})); t248561->push(listed({TX(2390), TX(16207)})); t248561->push(listed({TX(1748), TX(14341)})); t248561->push(listed({TX(1751), TX(16535)})); t248561->push(listed({TX(7943), TX(16536)})); t248561->push(listed({TX(16537), TX(16538)})); t248561->push(listed({TX(1750), TX(4537)})); t248561->push(listed({TX(1501), TX(16539)})); t248561->push(listed({TX(1424), TX(4543)})); t248561->push(listed({TX(38), TX(16540)})); t248561->push(listed({TX(2295), TX(16541)})); t248561->push(listed({TX(16542), TX(16543)})); t248561->push(listed({TX(16544), TX(16545)})); t248561->push(listed({TX(6188), TX(16546)})); t248561->push(listed({TX(16547), TX(16548)})); spread(t248561, (truthy(get(G.tour_5129, NM(2236), SITE(163433))) ? listed({listed({TX(16549), TX(16550)})}) : listed({listed({TX(16551), TX(16552)})}))); t248561->push(listed({TX(7004), TX(16553)})); Value{t248561}; }); ({ const Value t248563[] = {Value(function(w18502, "", 1, {}, 2))}; invoke(t248562, NM(41), SITE(163434), t248563, uint32_t(1)); }); }); ({ const Value t248565[] = {TX(26)}; invoke(t248564, NM(42), SITE(163435), t248565, uint32_t(1)); }); }), TX(16110)}) : TX(26))});
}
// function 157996
Value w18658(const Call& c) { (void)c;   const Value c2_95751 = c.fn->held_()[0];   
return ({ const Value t249203 = c2_95751; invoke(t249203, NM(3759), SITE(163950), nullptr, uint32_t(0)); });
}
// function 158447
Value w18672(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3513, undefined, nullptr, uint32_t(0));
for (Walk t249286(listed({get(G.tour_5129, NM(90), SITE(164042)), get(G.tour_5129, NM(799), SITE(164043))})); t249286.next();) { Value w_95783 = t249286.now();
if (truthy(w_95783)) {
(void)({ Value t249288; t249288 = ({ const Value t249290 = get(({ const Value t249289[] = {w_95783}; call(G.liveOf_1422, undefined, t249289, uint32_t(1)); }), NM(1312), SITE(164044)); if (t249290.none()) goto L249287; invoke(t249290, NM(149), SITE(164045), nullptr, uint32_t(0)); }); L249287: t249288; });
}
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f12, "roadshape.js:74 at11"},
{(const void*)f37, "townfolk.js:61 strider"},
{(const void*)w86, "leafwork.js:36 function"},
{(const void*)w98, "germanykit.js:13 beam"},
{(const void*)w125, "germanykit.js:64 function"},
{(const void*)w232, "germanyland.js:110 function"},
{(const void*)w238, "germanyland.js:126 function"},
{(const void*)w611, "fauna.js:192 function"},
{(const void*)f683, "roadyard.js:26 hits"},
{(const void*)w706, "stationroom.js:81 function"},
{(const void*)w738, "roadstop.js:34 X"},
{(const void*)w829, "stationlocal.js:54 function"},
{(const void*)w953, "stationlocal.js:125 function"},
{(const void*)w1009, "stationlocal.js:161 function"},
{(const void*)g1071, "stationwild.js:33 function"}, {(const void*)w1071, "stationwild.js:33 function"},
{(const void*)w1282, "stationmoonrest.js:38 function"},
{(const void*)g1354, "stationmoon.js:28 function"}, {(const void*)w1354, "stationmoon.js:28 function"},
{(const void*)g1378, "stationmoon.js:34 function"}, {(const void*)w1378, "stationmoon.js:34 function"},
{(const void*)f1515, "carart.js:1232 opened"},
{(const void*)f1536, "carart.js:1288 dir"},
{(const void*)w1610, "carart.js:1445 function"},
{(const void*)w1676, "roadpaint.js:22 function"},
{(const void*)w1680, "roadpaint.js:27 function"},
{(const void*)w1718, "roadpaint.js:67 function"},
{(const void*)f1883, "roadview.js:225 rainbow"},
{(const void*)f1933, "roadview.js:372 grow3"}, {(const void*)w1933, "roadview.js:372 grow3"},
{(const void*)w1938, "roadview.js:390 function"},
{(const void*)f1984, "roadview.js:465 little_"},
{(const void*)f2003, "roadview.js:497 blinkOn"}, {(const void*)w2003, "roadview.js:497 blinkOn"},
{(const void*)f2011, "roadview.js:553 banks"},
{(const void*)f2098, "roadview.js:152 fan3"},
{(const void*)f2110, "roadview.js:160 frost"}, {(const void*)w2110, "roadview.js:160 frost"},
{(const void*)w2143, "roadview.js:252 function"},
{(const void*)f2195, "roadview.js:697 flood2"},
{(const void*)f2243, "alpsland.js:68 h4"},
{(const void*)f2476, "africaview.js:86 shop"},
{(const void*)f2491, "africaview.js:100 mat5"}, {(const void*)w2491, "africaview.js:100 mat5"},
{(const void*)f2499, "africaview.js:123 T4"},
{(const void*)f2560, "asiaview.js:95 tower3"},
{(const void*)f2698, "africaplaces.js:48 lit6"},
{(const void*)f2733, "africaplaces.js:195 blanketman"},
{(const void*)f2804, "floridaplaces.js:63 done2"},
{(const void*)f2815, "floridaplaces.js:83 either3"},
{(const void*)w2861, "moonlock.js:51 function"},
{(const void*)w2893, "mooncity.js:28 function"},
{(const void*)f3032, "mooncity.js:188 r"},
{(const void*)w3033, "mooncity.js:188 function"},
{(const void*)w3043, "mooncity.js:199 function"},
{(const void*)f3072, "mooncity.js:234 add9"},
{(const void*)f3141, "moonlockview.js:107 folk"},
{(const void*)f3237, "japankit.js:144 at11"},
{(const void*)w3269, "japantokyo.js:15 function"},
{(const void*)w3280, "japantokyo.js:57 function"},
{(const void*)f3342, "japantokyo.js:173 wall4"}, {(const void*)w3342, "japantokyo.js:173 wall4"},
{(const void*)f3362, "japantokyo.js:203 poles"},
{(const void*)w3445, "japansights.js:86 function"},
{(const void*)f3480, "japancars.js:21 dress4"}, {(const void*)w3480, "japancars.js:21 dress4"},
{(const void*)w3495, "mould.js:15 quadraticCurveTo"},
{(const void*)f3588, "form3.js:75 order"},
{(const void*)w3590, "form3.js:78 function"},
{(const void*)w3811, "skin.js:9 seams"},
{(const void*)f3820, "skin.js:15 split3"},
{(const void*)w3837, "skin.js:22 function"},
{(const void*)w3965, "solid.js:72 function"},
{(const void*)w3974, "solid.js:82 function"},
{(const void*)f4081, "traffic.js:521 fend"},
{(const void*)f4126, "sides.js:14 roof3"},
{(const void*)w4195, "order.js:10 function"},
{(const void*)w4236, "stage.js:15 function"},
{(const void*)f4240, "tilt.js:5 turned2"},
{(const void*)f4355, "builder.js:98 steps3"},
{(const void*)w4475, "career.js:633 function"},
{(const void*)w4500, "career.js:681 function"},
{(const void*)w4533, "career.js:784 function"},
{(const void*)w4632, "shoprudy.js:33 function"},
{(const void*)w4636, "shoprudy.js:34 function"},
{(const void*)w4643, "shoprudy.js:37 function"},
{(const void*)w4832, "shopdrive.js:39 function"},
{(const void*)w4874, "shophome.js:55 function"},
{(const void*)w4892, "shophome.js:64 function"},
{(const void*)w4994, "shopshed.js:191 view"},
{(const void*)f5037, "shopshed.js:237 slide3"},
{(const void*)w5051, "shopshed.js:254 function"},
{(const void*)w5075, "shopshed.js:272 function"},
{(const void*)f5148, "shopacts.js:34 brakes"}, {(const void*)w5148, "shopacts.js:34 brakes"},
{(const void*)w5162, "shopacts.js:48 function"},
{(const void*)w5196, "shopacts.js:91 function"},
{(const void*)w5316, "shopbig.js:31 at"},
{(const void*)w5332, "shopbig.js:52 at"},
{(const void*)f5415, "main.js:394 fuelOn"},
{(const void*)w5570, "units.js:11 own"},
{(const void*)w5581, "tune.js:18 dynoGrid"},
{(const void*)w5599, "draw.js:57 begin"},
{(const void*)w5600, "draw.js:58 layer"},
{(const void*)w5646, "draw.js:164 function"},
{(const void*)w5723, "dials2.js:65 live"},
{(const void*)w5729, "dials2.js:87 back"},
{(const void*)f5767, "dials2.js:196 a2"},
{(const void*)w5836, "dials2.js:365 function"},
{(const void*)w5846, "dials2.js:383 max"},
{(const void*)w5880, "dials.js:6 mix2"},
{(const void*)w5888, "dials.js:41 seg"},
{(const void*)w5892, "dials.js:56 dots"},
{(const void*)w5905, "dials.js:70 function"},
{(const void*)w5958, "dials.js:184 back"},
{(const void*)w6039, "dials.js:360 X"},
{(const void*)w6101, "dials.js:417 function"},
{(const void*)w6168, "form.js:22 row"},
{(const void*)w6320, "germanydom.js:36 oldfront"},
{(const void*)f6347, "germanydom.js:66 poly2"},
{(const void*)w6366, "alpsview.js:7 lamp"},
{(const void*)w6564, "germanyland.js:7 pit"},
{(const void*)w6621, "germanyland.js:107 shade"},
{(const void*)w6652, "germanyregions.js:28 species"},
{(const void*)w6705, "germanylittles.js:76 snackstand"},
{(const void*)w6708, "germanylittles.js:82 cafe"},
{(const void*)w6812, "roadhorn.js:17 wait"},
{(const void*)w6927, "roadknown.js:11 pay"},
{(const void*)w7014, "traffic.js:37 sane"},
{(const void*)w7034, "traffic.js:160 down"},
{(const void*)w7146, "figure.js:110 scratch"},
{(const void*)w7147, "figure.js:111 itch"},
{(const void*)w7165, "figure.js:130 pump"},
{(const void*)w7187, "fauna.js:110 STRIDE"},
{(const void*)w7318, "stationroom.js:24 function"},
{(const void*)w7374, "roadstop.js:126 function"},
{(const void*)f7391, "roadstop.js:158 past"},
{(const void*)f7630, "stationlife.js:105 z"},
{(const void*)w7633, "stationlife.js:105 side"},
{(const void*)w7701, "stationlife.js:182 function"},
{(const void*)w7719, "stationlife.js:203 function"},
{(const void*)w7759, "stationlife.js:248 gasflask"},
{(const void*)w7802, "stationlife.js:260 dust"},
{(const void*)w7852, "roadherd.js:17 function"},
{(const void*)w7904, "paint.js:78 draw"},
{(const void*)w7958, "carart.js:1309 function"},
{(const void*)w8019, "roadage.js:55 end"},
{(const void*)w8205, "clouds.js:175 heavenOf"},
{(const void*)w8238, "wild.js:10 when"},
{(const void*)w8269, "wild.js:68 trampoline"},
{(const void*)w8298, "wild.js:112 breath"},
{(const void*)w8360, "weatherview.js:83 function"},
{(const void*)w8375, "weatherview.js:128 seen"},
{(const void*)w8521, "alpssights.js:31 borgo"},
{(const void*)f8604, "alpsvillage.js:50 h4"},
{(const void*)w8674, "alpsregions.js:5 snowy2"},
{(const void*)w8834, "nevadaview.js:137 function"},
{(const void*)w8863, "nevadaview.js:222 function"},
{(const void*)w8878, "nevadaview.js:246 at4"},
{(const void*)w8952, "nevadaland.js:8 range2"},
{(const void*)w9211, "nevadasights.js:161 function"},
{(const void*)w9238, "nevadalittles.js:24 rockOf"},
{(const void*)w9255, "nevadalittles.js:52 cottontail"},
{(const void*)w9349, "nevadalittles.js:166 roping"},
{(const void*)w9429, "nevadacity.js:144 function"},
{(const void*)w9518, "africahouses.js:10 spot"},
{(const void*)w9531, "africalittles.js:15 shirtOf"},
{(const void*)w9653, "africaview.js:26 function"},
{(const void*)w9662, "africaview.js:32 lodge"},
{(const void*)w9675, "africaview.js:44 function"},
{(const void*)w9836, "asiaview.js:11 pen4"},
{(const void*)w9840, "asiaview.js:13 lines"},
{(const void*)w9865, "asiaview.js:47 jungle"},
{(const void*)w9868, "asiaview.js:50 taro"},
{(const void*)w9878, "asiaview.js:53 fern"},
{(const void*)w9934, "asiaview.js:288 function"},
{(const void*)w10144, "africaplaces.js:122 fishercots"},
{(const void*)w10281, "africa.js:97 species"},
{(const void*)w10286, "africa.js:117 dry"},
{(const void*)w10329, "asiabazaar.js:25 function"},
{(const void*)w10357, "asiabazaar.js:55 function"},
{(const void*)w10387, "asia.js:11 wood"},
{(const void*)w10506, "floridaview.js:180 airboats"},
{(const void*)w10510, "floridaview.js:184 gatorpark"},
{(const void*)w10719, "floridaplaces.js:209 function"},
{(const void*)w10816, "floridacity.js:25 r"},
{(const void*)w10862, "florida.js:53 species"},
{(const void*)w10920, "moonplace.js:11 function"},
{(const void*)w10998, "moontown.js:11 charHall"},
{(const void*)w11062, "moontown.js:90 busker"},
{(const void*)w11120, "mooncity.js:76 balconies"},
{(const void*)w11159, "mooncity.js:242 a"},
{(const void*)w11208, "moonlockview.js:118 PX"},
{(const void*)w11252, "moonstation.js:5 bright"},
{(const void*)w11300, "dreamview.js:52 veil2"},
{(const void*)f11555, "japanplaces.js:32 yy"},
{(const void*)w11640, "japanlittles.js:25 walkers3"},
{(const void*)w11709, "japanlittles.js:101 yatai"},
{(const void*)w11818, "japan.js:55 species"},
{(const void*)w11836, "track.js:8 true"},
{(const void*)w11854, "stamps.js:17 tools"},
{(const void*)f11929, "rails.js:68 pt"},
{(const void*)w11931, "rails.js:68 function"},
{(const void*)f11952, "stop.js:11 d"},
{(const void*)w11983, "close.js:22 make"},
{(const void*)w12076, "moon.js:79 function"},
{(const void*)w12095, "moon.js:100 function"},
{(const void*)w12374, "scene.js:25 constructor"},
{(const void*)w12379, "scene.js:27 free"},
{(const void*)f12385, "scene.js:34 a2"},
{(const void*)w12390, "scene.js:43 lowOf"},
{(const void*)w12641, "solid.js:4 function"},
{(const void*)w12652, "traffic.js:6 N4"},
{(const void*)w12782, "traffic.js:269 function"},
{(const void*)w12861, "traffic.js:410 back"},
{(const void*)w12872, "traffic.js:426 nose"},
{(const void*)w12993, "traffic.js:632 function"},
{(const void*)f13000, "traffic.js:642 g"},
{(const void*)w13031, "traffic.js:670 nose"},
{(const void*)w13051, "eight.js:15 function"},
{(const void*)w13186, "young.js:367 dash"},
{(const void*)w13232, "young.js:759 dash"},
{(const void*)w13239, "street.js:6 ell"},
{(const void*)w13245, "street.js:16 mirror7"},
{(const void*)w13246, "street.js:18 bars3"},
{(const void*)w13437, "cars3.js:441 dash"},
{(const void*)w13461, "cars2.js:190 function"},
{(const void*)w13530, "hoods.js:40 draw"},
{(const void*)f13558, "hoods.js:80 at11"},
{(const void*)f13598, "maker.js:18 air"}, {(const void*)w13598, "maker.js:18 air"},
{(const void*)w13681, "moonview.js:46 under"},
{(const void*)w13716, "folk.js:14 pools"},
{(const void*)f13832, "view.js:79 w"},
{(const void*)w13880, "clocks.js:37 cell"},
{(const void*)w13969, "room.js:9 mix9"},
{(const void*)w14026, "young.js:33 door"},
{(const void*)w14045, "street.js:54 door"},
{(const void*)w14079, "icons.js:40 before"},
{(const void*)w14116, "cab.js:15 function"},
{(const void*)w14205, "shopthings.js:1 engineSize"},
{(const void*)w14230, "shopthings.js:1 spanner"},
{(const void*)w14241, "shopthings.js:5 ease7"},
{(const void*)w14387, "shopwrecks.js:99 function"},
{(const void*)w14465, "scene.js:250 turn3"},
{(const void*)w14494, "scene.js:349 lean"},
{(const void*)w14568, "scene.js:605 climbs"},
{(const void*)w14618, "crash.js:104 function"},
{(const void*)w14633, "ride.js:5 scaleOf"},
{(const void*)w14662, "strip.js:15 skip"},
{(const void*)w14867, "crowd.js:256 function"},
{(const void*)g14889, "crowd.js:288 loop"}, {(const void*)w14889, "crowd.js:288 loop"},
{(const void*)w14920, "surroundlife.js:27 function"},
{(const void*)w14923, "surroundlife.js:30 function"},
{(const void*)w15020, "surroundlife.js:132 function"},
{(const void*)w15045, "surroundlife.js:159 function"},
{(const void*)w15080, "surroundlife.js:197 big2"},
{(const void*)w15176, "surround.js:85 function"},
{(const void*)w15178, "surround.js:88 function"},
{(const void*)w15183, "surround.js:93 function"},
{(const void*)w15492, "announcer.js:20 tend"},
{(const void*)w15614, "stage.js:160 clock"},
{(const void*)w15702, "tour.js:51 see"},
{(const void*)w15893, "career.js:225 function"},
{(const void*)w15919, "career.js:292 feelAt"},
{(const void*)w16012, "career.js:460 ok"},
{(const void*)w16148, "career.js:624 foeOf"},
{(const void*)w16255, "career.js:918 function"},
{(const void*)w16317, "career.js:951 function"},
{(const void*)w16451, "shopcar.js:33 function"},
{(const void*)w16453, "shopcar.js:34 function"},
{(const void*)w16474, "shopmarta.js:37 function"},
{(const void*)w16543, "shopollie.js:1 weeks"},
{(const void*)w16655, "shopollie.js:150 function"},
{(const void*)w16680, "shopollie.js:182 function"},
{(const void*)w16787, "shopdrive.js:67 function"},
{(const void*)w16849, "shophome.js:91 function"},
{(const void*)w17104, "shoplife.js:20 view"},
{(const void*)w17204, "shoplife.js:49 function"},
{(const void*)w17295, "shopsound.js:51 function"},
{(const void*)w17312, "shop.js:24 save"},
{(const void*)w17359, "shop.js:67 layout"},
{(const void*)w17396, "shop.js:107 function"},
{(const void*)w17399, "shop.js:110 extras"},
{(const void*)w17638, "firstplaces.js:118 live"},
{(const void*)w17653, "firstplaces.js:142 cam"},
{(const void*)w17689, "firstevening.js:46 wake"},
{(const void*)w17702, "firstevening.js:74 engine"},
{(const void*)w17711, "firstevening.js:91 canvas"},
{(const void*)w17766, "firstevening.js:177 function"},
{(const void*)w18045, "weekcard.js:149 back"},
{(const void*)w18078, "weekcard.js:173 doomshed"},
{(const void*)w18219, "careerview.js:170 function"},
{(const void*)w18227, "careerview.js:177 function"},
{(const void*)w18326, "main.js:81 tankful"},
{(const void*)w18330, "main.js:85 function"},
{(const void*)w18331, "main.js:89 mutedHere"},
{(const void*)w18453, "main.js:286 ask"},
{(const void*)w18484, "main.js:306 function"},
{(const void*)w18497, "main.js:319 padPage"},
{(const void*)w18658, "main.js:432 function"},
{(const void*)w18672, "main.js:539 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
