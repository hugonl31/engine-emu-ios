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
// stem2 7952
bool f72(Value l_6691, Value sh2_6673, Value all6_6677, Value name_6672, Value kind3_6675) { Globals& G = *now_; 
return (equal(l_6691, get(sh2_6673, NM(185), SITE(551))) || ((((!!truthy(get(sh2_6673, NM(184), SITE(552))) && less(lengthOf(all6_6677, SITE(553)), Value(1.0), 1)) && less(element(({ const Value t768[] = {listed({l_6691})}; call(G.box_256, undefined, t768, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t769 = regex(TX(85), ""); ({ const Value t770[] = {name_6672}; invoke(t769, NM(186), SITE(554), t770, uint32_t(1)); }); }))) && !equal(kind3_6675, TX(84))));
}
// function 8071
Value w86(const Call& c) { (void)c;     Value p_6811 = c[0]; 
return listed({element(p_6811, 0.0), Value((num(element(p_6811, 1.0)) - 0.003))});
}
// dimBox 8230
Value w103(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6927 = c[0]; Value b_6928 = c[1]; Value w_6929 = c[2]; Value h4_6930 = c[3]; Value t945 = c[4]; if (t945.undef()) t945 = Value(0.2); Value q2_6931 = t945; 
(void)({ const Value t946 = P14_6882->v; ({ const Value t947[] = {listed({listed({a2_6927, b_6928}), listed({add(a2_6927, w_6929), b_6928}), listed({add(a2_6927, w_6929), add(b_6928, h4_6930)}), listed({a2_6927, add(b_6928, h4_6930)})}), q2_6931}; invoke(t946, NM(210), SITE(641), t947, uint32_t(2)); }); });
return undefined;
}
// function 8511
Value w125(const Call& c) { (void)c;   const double A3_7162 = num(c.fn->held_()[0]); const Value G14_7157 = c.fn->held_()[1];  Value q2_7170 = c[0]; 
return Value(((equal(get(q2_7170, NM(9), SITE(936)), TX(97)) && ({ Value t1459 = add(Value(A3_7162), G14_7157); less(t1459, Value((num(get(q2_7170, NM(81), SITE(937))) - 60.0)), 1); })) && less(Value(A3_7162), add(get(q2_7170, NM(82), SITE(938)), Value(60.0)), 0)));
}
// function 10226
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7640 = c.fn->held_()[0]; const Value dom_7651 = c.fn->held_()[1]; const Value c2_7648 = c.fn->held_()[2];  Value a2_7664 = c[0]; Value b_7665 = c[1]; 
return Value(({ Value t2362 = f176(1.0, ({ const Value t2358 = G.NAMES2_367; ({ const Value t2359[] = {a2_7664}; invoke(t2358, NM(328), SITE(1542), t2359, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); (num(t2362) - num(f176(1.0, ({ const Value t2360 = G.NAMES2_367; ({ const Value t2361[] = {b_7665}; invoke(t2360, NM(328), SITE(1543), t2361, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648))); }));
}
// function 14577
Value w232(const Call& c) { (void)c;     Value v_8129 = c[0]; 
return Value(Jmin(240.0, num(add(v_8129, Value(26.0)))));
}
// function 14678
Value w238(const Call& c) { (void)c;     Value v_8172 = c[0]; 
return Value((num(v_8172) * 0.9));
}
// mirror3 17434
Value f407(Value c2_9011, Value k_9012, Value T4_9013, Value body3_9014, double w_9015, bool cab3_9016) { Globals& G = *now_; 
Value q2_9017 = (cab3_9016 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_553, k_9012));
if (!truthy(q2_9017)) {
return undefined;
}
const Value t5010 = listOf(q2_9017); Value x_9018 = element(t5010, 0.0); Value y_9019 = element(t5010, 1.0); Value t5011 = element(t5010, 2.0); if (t5011.undef()) t5011 = Value(0.0); Value big3_9020 = t5011;
(void)({ const Value t5013 = (truthy(big3_9020) ? ({ const Value t5012[] = {TX(219)}; call(T4_9013, undefined, t5012, uint32_t(1)); }) : body3_9014); set(c2_9011, NM(49), t5013, SITE(3282)); t5013; });
(void)({ const Value t5015 = ({ const Value t5014[] = {TX(220)}; call(T4_9013, undefined, t5014, uint32_t(1)); }); set(c2_9011, NM(131), t5015, SITE(3283)); t5015; });
(void)({ const double t5016 = (w_9015 * 0.8); set(c2_9011, NM(135), Value(t5016), SITE(3284)); t5016; });
(void)({ const Value t5017 = c2_9011; invoke(t5017, NM(132), SITE(3285), nullptr, uint32_t(0)); });
if (less(big3_9020, Value(1.0), 1)) {
{
(void)({ const Value t5018 = c2_9011; ({ const Value t5019[] = {Value((num(x_9018) - 0.04)), y_9019, Value(0.16), Value(0.5)}; invoke(t5018, NM(227), SITE(3286), t5019, uint32_t(4)); }); });
(void)({ const Value t5020 = c2_9011; ({ const Value t5021[] = {x_9018, add(y_9019, Value(0.56))}; invoke(t5020, NM(139), SITE(3287), t5021, uint32_t(2)); }); });
(void)({ const Value t5022 = c2_9011; ({ const Value t5023[] = {Value((num(x_9018) - 0.22)), add(y_9019, Value(0.6))}; invoke(t5022, NM(138), SITE(3288), t5023, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9020)) {
(void)({ const Value t5024 = c2_9011; ({ const Value t5025[] = {Value((num(x_9018) - 0.1)), y_9019, Value(0.17), Value(0.3)}; invoke(t5024, NM(227), SITE(3289), t5025, uint32_t(4)); }); });
} else {
(void)({ const Value t5026 = c2_9011; ({ const Value t5027[] = {Value((num(x_9018) - 0.02)), add(y_9019, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5026, NM(133), SITE(3290), t5027, uint32_t(7)); }); });
}
}
(void)({ const Value t5028 = c2_9011; invoke(t5028, NM(134), SITE(3291), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = c2_9011; invoke(t5029, NM(136), SITE(3292), nullptr, uint32_t(0)); });
return undefined;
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
// function 28380
static Sleeper g887(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11690 = c[0]; 
Value l_11691 = ({ const Value t13826[] = {S37_11690, listed({TX(740), TX(968), TX(16)}), Value(3.0)}; call(G.group_920, undefined, t13826, uint32_t(3)); });
(void)(co_await Each{({ const Value t13827 = S37_11690; ({ Arr* t13828 = array(1); spread(t13828, ({ const Value t13829 = l_11691; ({ const Value t13830[] = {Value(function(w888, "", 2, {S37_11690}, 2))}; invoke(t13829, NM(41), SITE(8807), t13830, uint32_t(1)); }); })); const Value t13828r = invoke(t13827, NM(232), SITE(8808), t13828->a, uint32_t(t13828->n)); keep(t13828); t13828r; }); })});
(void)({ const double t13831 = 1.0; set(element(l_11691, 0.0), NM(85), Value(t13831), SITE(8809)); t13831; });
(void)({ Value t13834 = element(l_11691, 1.0); ({ const double t13833 = ({ const double t13832 = (-1.0); set(element(l_11691, 2.0), NM(85), Value(t13832), SITE(8810)); t13832; }); set(t13834, NM(85), Value(t13833), SITE(8811)); t13833; }); });
{ double i_11694 = 0.0;
for (; (i_11694 < 4.0); (i_11694 = (i_11694 + 1.0))) {
{
(void)(co_await Each{({ const Value t13836 = S37_11690; ({ const Value t13837[] = {({ const Value t13838 = element(l_11691, 0.0); ({ const Value t13839[] = {TX(743), ({ const Value t13840 = S37_11690; ({ const Value t13841[] = {Value(3.0), Value(6.0)}; invoke(t13840, NM(86), SITE(8812), t13841, uint32_t(2)); }); })}; invoke(t13838, NM(890), SITE(8813), t13839, uint32_t(2)); }); }), ({ const Value t13842 = element(l_11691, 1.0); ({ const Value t13843[] = {({ const Value t13844 = S37_11690; ({ const Value t13845[] = {TX(452), TX(45), TX(922)}; invoke(t13844, NM(887), SITE(8814), t13845, uint32_t(3)); }); }), ({ const Value t13846 = S37_11690; ({ const Value t13847[] = {Value(3.0), Value(6.0)}; invoke(t13846, NM(86), SITE(8815), t13847, uint32_t(2)); }); })}; invoke(t13842, NM(890), SITE(8816), t13843, uint32_t(2)); }); }), ({ const Value t13848 = element(l_11691, 2.0); ({ const Value t13849[] = {({ const Value t13850 = S37_11690; ({ const Value t13851[] = {TX(969), TX(922), TX(655)}; invoke(t13850, NM(887), SITE(8817), t13851, uint32_t(3)); }); }), ({ const Value t13852 = S37_11690; ({ const Value t13853[] = {Value(3.0), Value(6.0)}; invoke(t13852, NM(86), SITE(8818), t13853, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t13854 = S37_11690; ({ const Value t13855[] = {Value(0.4)}; invoke(t13854, NM(571), SITE(8819), t13855, uint32_t(1)); }); })) ? TX(606) : ({ 0.0; undefined; }))})}; invoke(t13848, NM(890), SITE(8820), t13849, uint32_t(3)); }); })}; invoke(t13836, NM(232), SITE(8821), t13837, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t13856 = S37_11690; ({ Arr* t13857 = array(1); spread(t13857, ({ const Value t13858 = l_11691; ({ const Value t13859[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13858, NM(41), SITE(8822), t13859, uint32_t(1)); }); })); const Value t13857r = invoke(t13856, NM(232), SITE(8823), t13857->a, uint32_t(t13857->n)); keep(t13857); t13857r; }); })});
(void)({ const Value t13860 = S37_11690; ({ const Value t13861[] = {TX(713), Value((-18.0)), element(l_11691, 0.0)}; invoke(t13860, NM(870), SITE(8824), t13861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13862 = S37_11690; ({ Arr* t13863 = array(1); spread(t13863, ({ const Value t13864 = l_11691; ({ const Value t13865[] = {Value(function(w890, "", 1, {}, 2))}; invoke(t13864, NM(41), SITE(8825), t13865, uint32_t(1)); }); })); const Value t13863r = invoke(t13862, NM(232), SITE(8826), t13863->a, uint32_t(t13863->n)); keep(t13863); t13863r; }); })});
co_return undefined;
}
Value w887(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g887(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28476
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11723 = c[0]; 
Value a2_11724 = ({ const Value t14083 = S37_11723; ({ const Value t14084[] = {TX(665), TX(35)}; invoke(t14083, NM(888), SITE(8969), t14084, uint32_t(2)); }); });
(void)({ const Value t14085 = TX(657); set(a2_11724, NM(10), t14085, SITE(8970)); t14085; });
(void)(co_await Each{({ const Value t14086 = a2_11724; ({ const Value t14087[] = {get(S37_11723, NM(0), SITE(8971)), get(S37_11723, NM(74), SITE(8972))}; invoke(t14086, NM(886), SITE(8973), t14087, uint32_t(2)); }); })});
(void)({ const double t14088 = 1.0; set(a2_11724, NM(85), Value(t14088), SITE(8974)); t14088; });
(void)(co_await Each{({ const Value t14089 = a2_11724; ({ const Value t14090[] = {TX(656), ({ const Value t14091 = S37_11723; ({ const Value t14092[] = {Value(4.0), Value(7.0)}; invoke(t14091, NM(86), SITE(8975), t14092, uint32_t(2)); }); }), made(SHAPE(92), {TX(657)})}; invoke(t14089, NM(890), SITE(8976), t14090, uint32_t(3)); }); })});
Value g_11725 = ({ const Value t14093 = S37_11723; ({ const Value t14094[] = {TX(978), null, made(SHAPE(188), {add(get(S37_11723, NM(0), SITE(8977)), Value(9.0)), Value((num(get(S37_11723, NM(74), SITE(8978))) - 0.1)), Value(5.5), Value((-1.0)), TX(979)})}; invoke(t14093, NM(889), SITE(8979), t14094, uint32_t(3)); }); });
(void)({ const Value t14095 = S37_11723; ({ const Value t14096[] = {(equal(get(get(S37_11723, NM(907), SITE(8980)), NM(62), SITE(8981)), TX(12)) ? TX(980) : TX(981)), Value((-12.0)), g_11725}; invoke(t14095, NM(870), SITE(8982), t14096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14097 = g_11725; ({ const Value t14098[] = {add(get(S37_11723, NM(0), SITE(8983)), Value(0.3)), Value(1.4), made(SHAPE(189), {Value(true), Value(false), Value(6.0)})}; invoke(t14097, NM(908), SITE(8984), t14098, uint32_t(3)); }); })});
(void)({ const Value t14099 = ({ 0.0; undefined; }); set(a2_11724, NM(10), t14099, SITE(8985)); t14099; });
(void)({ const Value t14100 = S37_11723; ({ const Value t14101[] = {({ const Value t14102 = a2_11724; ({ const Value t14103[] = {TX(982), Value(2.2)}; invoke(t14102, NM(890), SITE(8986), t14103, uint32_t(2)); }); })}; invoke(t14100, NM(283), SITE(8987), t14101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14104 = g_11725; ({ const Value t14105[] = {Value((num(get(S37_11723, NM(0), SITE(8988))) - 11.0)), Value(7.0), made(SHAPE(189), {Value(true), Value(false), Value(6.5)})}; invoke(t14104, NM(908), SITE(8989), t14105, uint32_t(3)); }); })});
(void)({ const bool t14106 = true; set(g_11725, NM(896), Value(t14106), SITE(8990)); t14106; });
(void)(co_await Each{({ const Value t14107 = a2_11724; ({ const Value t14108[] = {TX(907), Value(1.6)}; invoke(t14107, NM(890), SITE(8991), t14108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14109 = a2_11724; ({ const Value t14110[] = {TX(904), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14109, NM(890), SITE(8992), t14110, uint32_t(3)); }); })});
if (truthy(({ const Value t14111 = S37_11723; ({ const Value t14112[] = {Value(0.5)}; invoke(t14111, NM(571), SITE(8993), t14112, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14113 = a2_11724; ({ const Value t14114[] = {Value(9.0)}; invoke(t14113, NM(331), SITE(8994), t14114, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14115 = a2_11724; ({ const Value t14116[] = {Value(1.0)}; invoke(t14115, NM(892), SITE(8995), t14116, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28758
Value w953(const Call& c) { (void)c;   const Value S37_11816 = c.fn->held_()[0];  Value c2_11824 = c[0]; 
return Value(({ const double t14675 = (truthy(({ const Value t14673 = S37_11816; ({ const Value t14674[] = {Value(0.7)}; invoke(t14673, NM(571), SITE(9394), t14674, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_11824, NM(727), Value(t14675), SITE(9395)); t14675; }));
}
// function 28949
Value w984(const Call& c) { (void)c;     Value S38_11886 = c[0]; 
return ({ Obj* t15102 = object(6); copyInto(t15102, ({ const Value t15103 = S38_11886; ({ const Value t15104[] = {({ const Value t15105 = S38_11886; ({ const Value t15106[] = {TX(653), TX(867), TX(16), TX(652)}; invoke(t15105, NM(887), SITE(9699), t15106, uint32_t(4)); }); })}; invoke(t15103, NM(877), SITE(9700), t15104, uint32_t(1)); }); })); t15102->put(NM(115), Value(2.0)); t15102->put(NM(116), TX(1029)); t15102->put(NM(102), TX(1030)); t15102->put(NM(103), TX(1031)); t15102->put(NM(113), Value(1.0)); Value{t15102}; });
}
// function 29081
Value w1009(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11938 = c[0]; Value i_11939 = c[1]; 
return ({ const Value t15447 = a2_11938; ({ const Value t15448[] = {({ Value t15449 = get(S37_11936, NM(0), SITE(9908)); add(t15449, Value((0.8 * (num(i_11939) - 1.0)))); }), get(S37_11936, NM(74), SITE(9909))}; invoke(t15447, NM(886), SITE(9910), t15448, uint32_t(2)); }); });
}
// function 31450
Value w1282(const Call& c) { (void)c;     Value a2_12640 = c[0]; 
return ({ const Value t20448 = a2_12640; ({ const Value t20449[] = {Value((-1.0)), made(SHAPE(169), {Value(1.2)})}; invoke(t20448, NM(892), SITE(13214), t20449, uint32_t(2)); }); });
}
// function 33064
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_12849 = c.fn->held_()[0]; const Value a2_12846 = c.fn->held_()[1]; const Value b_12847 = c.fn->held_()[2];  
while (!truthy(get(g_12849, NM(896), SITE(14041)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t21726 = (num(({ Value t21725 = get(a2_12846, NM(0), SITE(14042)); add(t21725, get(b_12847, NM(0), SITE(14043))); })) / 2.0); set(g_12849, NM(0), Value(t21726), SITE(14044)); t21726; });
(void)({ const bool t21727 = false; set(g_12849, NM(919), Value(t21727), SITE(14045)); t21727; });
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spline 40644
Value f1493(Value p_13835, Value q2_13836, Value ring5_13837) { Globals& G = *now_; 
double n3_13838 = (num(lengthOf(q2_13836, SITE(15909))) - 1.0); Value h4_13839 = Value(array());
{ double i_13840 = 0.0;
for (; (i_13840 < n3_13838); (i_13840 = (i_13840 + 1.0))) {
(void)({ const Value t24244 = h4_13839; ({ const Value t24245[] = {Value(({ const double t24249 = Jpow(({ double t24248 = ({ Value t24246 = get(element(q2_13836, (i_13840 + 1.0)), NM(0), SITE(15910)); (num(t24246) - num(get(element(q2_13836, i_13840), NM(0), SITE(15911)))); }); Jhypot(t24248, ({ Value t24247 = get(element(q2_13836, (i_13840 + 1.0)), NM(33), SITE(15912)); (num(t24247) - num(get(element(q2_13836, i_13840), NM(33), SITE(15913)))); })); }), 0.7); truthy(t24249) ? t24249 : 0.000001; }))}; invoke(t24244, NM(5), SITE(15914), t24245, uint32_t(1)); }); });
} }
if (truthy(ring5_13837)) {
{
double k_13841 = Jmin(3.0, n3_13838); Value a2_13842 = Value(array());
{ double i_13843 = (-k_13841);
for (; (i_13843 <= (n3_13838 + k_13841)); (i_13843 = (i_13843 + 1.0))) {
(void)({ const Value t24251 = a2_13842; ({ const Value t24252[] = {element(q2_13836, Jmod((i_13843 + (n3_13838 * 4.0)), n3_13838))}; invoke(t24251, NM(5), SITE(15915), t24252, uint32_t(1)); }); });
} }
(void)({ const Value t24253 = G.spline_5384; ({ const Value t24254[] = {p_13835, a2_13842, Value(k_13841), Value((n3_13838 + k_13841))}; invoke(t24253, NM(425), SITE(15916), t24254, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24255 = G.spline_5384; ({ const Value t24256[] = {p_13835, q2_13836, Value(0.0), Value(n3_13838), h4_13839}; invoke(t24255, NM(425), SITE(15917), t24256, uint32_t(5)); }); });
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493(c[0], c[1], c[2])); }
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
// finely 48854
Value f1855(Value T4_16846, Value into2_16847, double W6_16848, double H5_16849) { Globals& G = *now_; 
Value row7_16850 = ({ const Value t30277[] = {Value((G.TX_1343 * 3.0))}; construct(global(NM(485), SITE(19539)), t30277, uint32_t(1)); }); double S37_16852 = 8.0; double C3_16853 = (std::ceil((W6_16848 / S37_16852)) + 1.0); Value at11_16854 = Value(array()); Value a2_16855 = ({ const Value t30278[] = {Value((C3_16853 * 3.0))}; construct(global(NM(485), SITE(19540)), t30278, uint32_t(1)); });
{ double k_16861 = 0.0;
for (; (k_16861 < C3_16853); (k_16861 = (k_16861 + 1.0))) {
(void)({ const Value t30280 = at11_16854; ({ const Value t30281[] = {({ double t30284 = ({ double t30283 = (G.TX_1343 - 1.0); Jmin(t30283, ({ double t30282 = (((k_16861 * S37_16852) + 0.5) / W6_16848); (t30282 * (G.TX_1343 - 1.0)); })); }); f1856(t30284, G.TX_1343); })}; invoke(t30280, NM(5), SITE(19541), t30281, uint32_t(1)); }); });
} }
{ double y_16862 = 0.0;
for (; (y_16862 < H5_16849); (y_16862 = (y_16862 + 1.0))) {
{
const Value t30288 = listOf(({ double t30287 = ({ double t30286 = ((y_16862 + 0.5) / H5_16849); (t30286 * (G.TY_1344 - 1.0)); }); f1856(t30287, G.TY_1344); })); Value i_16863 = element(t30288, 0.0); Value p_16864 = element(t30288, 1.0); Value q2_16865 = element(t30288, 2.0); Value r_16866 = element(t30288, 3.0); Value s2_16867 = element(t30288, 4.0); double o0_16868 = (({ double t30289 = Jmax(0.0, (num(i_16863) - 1.0)); (t30289 * G.TX_1343); }) * 4.0); double o1_16869 = ((num(i_16863) * G.TX_1343) * 4.0); double o2_16870 = (({ Value t30290 = add(i_16863, Value(1.0)); (num(t30290) * G.TX_1343); }) * 4.0); double o3_16871 = (({ double t30292 = ({ double t30291 = (G.TY_1344 - 1.0); Jmin(t30291, num(add(i_16863, Value(2.0)))); }); (t30292 * G.TX_1343); }) * 4.0);
{ double x_16874 = 0.0; double n3_16875 = 0.0;
for (; ({ double t30294 = x_16874; (t30294 < G.TX_1343); }); (x_16874 = (x_16874 + 1.0))) {
{ double e_16876 = 0.0;
for (; (e_16876 < 3.0); (e_16876 = (e_16876 + 1.0)), (n3_16875 = (n3_16875 + 1.0))) {
{
double j_16877 = ({ double t30296 = (x_16874 * 4.0); (t30296 + e_16876); });
(void)({ double t30301 = n3_16875; ({ const double t30300 = ({ double t30299 = ({ double t30298 = ({ double t30297 = (num(p_16864) * num(element(T4_16846, (o0_16868 + j_16877)))); (t30297 + (num(q2_16865) * num(element(T4_16846, (o1_16869 + j_16877))))); }); (t30298 + (num(r_16866) * num(element(T4_16846, (o2_16870 + j_16877))))); }); (t30299 + (num(s2_16867) * num(element(T4_16846, (o3_16871 + j_16877))))); }); put(row7_16850, Value(t30301), Value(t30300)); t30300; }); });
}
} }
} }
{ double k_16878 = 0.0;
for (; (k_16878 < C3_16853); (k_16878 = (k_16878 + 1.0))) {
{
const Value t30303 = listOf(element(at11_16854, k_16878)); Value i2_16879 = element(t30303, 0.0); Value p2_16880 = element(t30303, 1.0); Value q3_16881 = element(t30303, 2.0); Value r4_16882 = element(t30303, 3.0); Value s3_16883 = element(t30303, 4.0); double b0_16884 = (Jmax(0.0, (num(i2_16879) - 1.0)) * 3.0); double b1_16885 = (num(i2_16879) * 3.0); double b2_16886 = (b1_16885 + 3.0); double b3_16887 = (({ double t30304 = (G.TX_1343 - 1.0); Jmin(t30304, num(add(i2_16879, Value(2.0)))); }) * 3.0);
{ double e_16888 = 0.0;
for (; (e_16888 < 3.0); (e_16888 = (e_16888 + 1.0))) {
(void)({ double t30311 = ({ double t30309 = (k_16878 * 3.0); (t30309 + e_16888); }); ({ const double t30310 = ({ double t30308 = ({ double t30307 = ({ double t30306 = (num(p2_16880) * num(element(row7_16850, (b0_16884 + e_16888)))); (t30306 + (num(q3_16881) * num(element(row7_16850, (b1_16885 + e_16888))))); }); (t30307 + (num(r4_16882) * num(element(row7_16850, (b2_16886 + e_16888))))); }); (t30308 + (num(s3_16883) * num(element(row7_16850, (b3_16887 + e_16888))))); }); put(a2_16855, Value(t30311), Value(t30310)); t30310; }); });
} }
}
} }
double o_16872 = ((y_16862 * W6_16848) * 4.0); double g_16873 = double(i32(double(u32(Jimul((y_16862 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_16889 = 0.0; double x_16890 = 0.0;
for (; (x_16890 < W6_16848); (k_16889 = (k_16889 + 1.0))) {
{
Value R3_16891 = element(a2_16855, (k_16889 * 3.0)); Value G14_16892 = element(a2_16855, ((k_16889 * 3.0) + 1.0)); Value B8_16893 = element(a2_16855, ((k_16889 * 3.0) + 2.0));
double dR_16894 = (({ Value t30313 = element(a2_16855, ((k_16889 * 3.0) + 3.0)); (num(t30313) - num(R3_16891)); }) / S37_16852); double dG_16895 = (({ Value t30314 = element(a2_16855, ((k_16889 * 3.0) + 4.0)); (num(t30314) - num(G14_16892)); }) / S37_16852); double dB_16896 = (({ Value t30315 = element(a2_16855, ((k_16889 * 3.0) + 5.0)); (num(t30315) - num(B8_16893)); }) / S37_16852);
{ double n3_16897 = Jmin(S37_16852, (W6_16848 - x_16890));
for (; (n3_16897 > 0.0); (n3_16897 = (n3_16897 - 1.0)), (x_16890 = (x_16890 + 1.0)), (void)(o_16872 = (o_16872 + 4.0))) {
{
(void)({ double t30320 = o_16872; ({ const double t30319 = (num(({ Value t30318 = R3_16891; add(t30318, ({ Value t30317 = G.GRAIN_31; element(t30317, g_16873); })); })) - 0.5); put(into2_16847, Value(t30320), Value(t30319)); t30319; }); });
(void)({ double t30324 = (o_16872 + 1.0); ({ const double t30323 = (num(({ Value t30322 = G14_16892; add(t30322, ({ Value t30321 = G.GRAIN_31; element(t30321, double(i32((g_16873 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16847, Value(t30324), Value(t30323)); t30323; }); });
(void)({ double t30328 = (o_16872 + 2.0); ({ const double t30327 = (num(({ Value t30326 = B8_16893; add(t30326, ({ Value t30325 = G.GRAIN_31; element(t30325, double(i32((g_16873 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16847, Value(t30328), Value(t30327)); t30327; }); });
(void)({ const double t30329 = 255.0; put(into2_16847, Value((o_16872 + 3.0)), Value(t30329)); t30329; });
(void)(g_16873 = double(i32((g_16873 + 1.0)) & i32(8191.0)));
(void)(R3_16891 = add(R3_16891, Value(dR_16894)));
(void)(G14_16892 = add(G14_16892, Value(dG_16895)));
(void)(B8_16893 = add(B8_16893, Value(dB_16896)));
}
} }
}
} }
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
// mat5 51470
Value f1964(Value q2_18067, Value a2_18068, Box* tone3_17186, Value i_18048, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18068)) a2_18068 = Value(1.0); 
return ({ const Value t34292[] = {({ const Value t34293[] = {({ Value t34296 = get(i_18048, NM(74), SITE(22134)); f2114(t34296, ({ const Value t34294 = L2_17146->v; ({ const Value t34295[] = {q2_18067}; invoke(t34294, NM(229), SITE(22135), t34295, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22136)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22137))))))}; call(G.mixc_1313, undefined, t34293, uint32_t(3)); }), a2_18068}; call(G.css_1312, undefined, t34292, uint32_t(2)); });
}
Value w1964(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1964(c[0], c[1], tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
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
// slew 53093
Value f2064(Value dir_18798, Value side7_18799, Value v__18800, Value x_18801, double y_18802, Value long3_18803, Box* c2_17093, Box* eye3_17118) { Globals& G = *now_; if (missing(long3_18803)) long3_18803 = Value(4.5); 
double a2_18804 = ({ Value t36027 = ({ const Value t36026[] = {Value((num(side7_18799) / Jmax(9.0, std::fabs(num(v__18800))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36026, uint32_t(3)); }); (num(t36027) * Jmin(1.0, (5.0 / num(long3_18803)))); });
if ((std::fabs(a2_18804) < 0.01)) {
return undefined;
}
(void)({ const Value t36028 = c2_17093->v; ({ const Value t36029[] = {x_18801, Value(y_18802)}; invoke(t36028, NM(153), SITE(23127), t36029, uint32_t(2)); }); });
(void)({ const Value t36030 = c2_17093->v; ({ const Value t36031[] = {Value((((((-num(dir_18798)) * a2_18804) * num(eye3_17118->v)) / 30.0) * 1.2))}; invoke(t36030, NM(526), SITE(23128), t36031, uint32_t(1)); }); });
(void)({ const Value t36032 = c2_17093->v; ({ const Value t36033[] = {Value(std::cos(a2_18804)), Value(1.0)}; invoke(t36032, NM(128), SITE(23129), t36033, uint32_t(2)); }); });
(void)({ const Value t36034 = c2_17093->v; ({ const Value t36035[] = {Value((-num(x_18801))), Value((-y_18802))}; invoke(t36034, NM(153), SITE(23130), t36035, uint32_t(2)); }); });
return undefined;
}
// function 50384
Value w2143(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19236 = c[0]; 
return Value((less(Value((num(get(i_19236, NM(81), SITE(23659))) - 420.0)), X12_17222->v, 0) && less(add(get(i_19236, NM(81), SITE(23660)), Value(420.0)), X02_17221->v, 1)));
}
// function 50415
Value w2152(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19256 = c[0]; 
Value X_19257 = ({ Value t36964 = get(i_19256, NM(81), SITE(23691)); f2094(t36964, get(i_19256, NM(74), SITE(23692)), carX_17120, s2_17116, f3_17114, dz_17106); }); double far6_19258 = Jmax(260.0, ({ double t36969 = (num(add(Value(150.0), ({ const Value t36968 = ({ Value t36966; t36966 = ({ const Value t36967 = get(get(world_17095, NM(62), SITE(23693)), NM(1460), SITE(23694)); if (t36967.none()) goto L36965; element(t36967, get(i_19256, NM(140), SITE(23695))); }); L36965: t36966; }); truthy(t36968) ? t36968 : Value(0.0); }))) * num(f3_17114->v)); (t36969 / num(add(get(i_19256, NM(74), SITE(23696)), dz_17106->v))); }));
return Value(((less(X_19257, Value((num(get(box10_17094, NM(0), SITE(23697))) - far6_19258)), 1) && less(X_19257, add(right_17124->v, Value(far6_19258)), 0)) || ({ double t36974 = std::fabs((num(get(i_19256, NM(81), SITE(23698))) - num(s2_17116->v))); less(Value(t36974), (equal(get(i_19256, NM(140), SITE(23702)), TX(1637)) ? Value(3200.0) : ({ const Value t36973 = ({ Value t36971; t36971 = ({ const Value t36972 = get(get(world_17095, NM(62), SITE(23699)), NM(1460), SITE(23700)); if (t36972.none()) goto L36970; element(t36972, get(i_19256, NM(140), SITE(23701))); }); L36970: t36971; }); truthy(t36973) ? t36973 : Value(0.0); })), 0); })));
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
// function 63599
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   const Value X_20969 = c.fn->held_()[0]; const Value r_20967 = c.fn->held_()[1];  Value K3_20994 = c[0]; 
return ({ const Value t40396[] = {K3_20994, made(SHAPE(410), {X_20969}), Value(58.4), ({ Arr* t40397 = array(2); t40397->push(listed({Value((3.0 + (5.0 * num(({ const Value t40398[] = {Value(10.0)}; call(r_20967, undefined, t40398, uint32_t(1)); }))))), TX(1816), ({ Value t40400 = listed({TX(1817), TX(1818), TX(1819)}); element(t40400, double(i32((num(({ const Value t40399[] = {Value(11.0)}; call(r_20967, undefined, t40399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t40397, (less(({ const Value t40404[] = {Value(12.0)}; call(r_20967, undefined, t40404, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t40401[] = {Value(13.0)}; call(r_20967, undefined, t40401, uint32_t(1)); }))))), TX(1267), ({ Value t40403 = listed({TX(1820), TX(1821), TX(1822)}); element(t40403, double(i32((num(({ const Value t40402[] = {Value(14.0)}; call(r_20967, undefined, t40402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t40397}; })}; call(G.cars3_1763, undefined, t40396, uint32_t(4)); });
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
// T4 66247
Value f2499(double i_21526, Value T__21522) { 
return element(T__21522, i_21526);
}
// at11 67574
Value f2555(double a2_21979, double v_21980, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { Globals& G = *now_; 
return listed({({ const Value t42394[] = {({ const Value t42395[] = {l1_21964, r12_21965, Value(a2_21979)}; call(G.mix_26, undefined, t42395, uint32_t(3)); }), ({ const Value t42396[] = {l2_21966, r22_21967, Value(a2_21979)}; call(G.mix_26, undefined, t42396, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42394, uint32_t(3)); }), ({ const Value t42397[] = {({ const Value t42398[] = {ya_21968, yb_21969, Value(a2_21979)}; call(G.mix_26, undefined, t42398, uint32_t(3)); }), ({ const Value t42399[] = {yc_21970, yd_21971, Value(a2_21979)}; call(G.mix_26, undefined, t42399, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42397, uint32_t(3)); })});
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
// h4 70012
Value f2643(double X_22742, Value dx_22726, Value i0_22723, Value N8_22724, Value Y_22728) { Globals& G = *now_; 
Value u_22743 = ({ const Value t44129[] = {Value(((X_22742 / num(dx_22726)) - num(i0_22723))), Value(0.0), Value((num(N8_22724) - 1.001))}; call(G.clamp_25, undefined, t44129, uint32_t(3)); }); double j_22744 = double(i32(num(u_22743)) | i32(0.0));
return ({ const Value t44130[] = {element(Y_22728, j_22744), element(Y_22728, (j_22744 + 1.0)), Value((num(u_22743) - j_22744))}; call(G.mix_26, undefined, t44130, uint32_t(3)); });
}
// lit6 71776
Value f2698(Value v_23244, Value mixc12_23213, Value tone3_23215, Value z_23204, Value L2_23214) { 
return ({ const Value t45087[] = {({ const Value t45088[] = {z_23204, ({ const Value t45089 = L2_23214; ({ const Value t45090[] = {v_23244}; invoke(t45089, NM(229), SITE(28716), t45090, uint32_t(1)); }); })}; call(tone3_23215, undefined, t45088, uint32_t(2)); }), get(L2_23214, NM(62), SITE(28717)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23214, NM(223), SITE(28718)))))))}; call(mixc12_23213, undefined, t45087, uint32_t(3)); });
}
// function 77761
Value w2769(const Call& c) { (void)c;   const Value dim6_23941 = c.fn->held_()[0]; const Value c2_23940 = c.fn->held_()[1];  Value p_23944 = c[0]; Value v_23945 = c[1]; Value t46522 = c[2]; if (t46522.undef()) t46522 = Value(true); Value s2_23946 = t46522; 
(void)({ const Value t46524 = ({ const Value t46523[] = {v_23945}; call(dim6_23941, undefined, t46523, uint32_t(1)); }); set(c2_23940, NM(49), t46524, SITE(29541)); t46524; });
(void)({ const Value t46525 = c2_23940; ({ const Value t46526[] = {p_23944}; invoke(t46525, NM(134), SITE(29542), t46526, uint32_t(1)); }); });
if (truthy(s2_23946)) {
(void)({ const Value t46527 = c2_23940; ({ const Value t46528[] = {p_23944}; invoke(t46527, NM(136), SITE(29543), t46528, uint32_t(1)); }); });
}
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
// function 89166
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value world_27610 = c.fn->held_()[0]; const double Z5_27605 = num(c.fn->held_()[1]); const Value i_27632 = c.fn->held_()[2];  Value n3_27638 = c[0]; 
return ({ const Value t54871[] = {get(world_27610, NM(72), SITE(34598)), add(add(Value(4000.0), n3_27638), Value(Z5_27605)), i_27632}; call(G.hash_29, undefined, t54871, uint32_t(3)); });
}
// leg3 89425
Value f3284(double a2_27789, double b_27790, Value col_27791, double q2_27792, double lw_27785, Value P14_27780) { if (missing(q2_27792)) q2_27792 = lw_27785; 
Value l_27793 = listed({Value(array()), Value(array())});
{ double h4_27794 = a2_27789;
for (; (h4_27794 <= b_27790); (void)(h4_27794 = (h4_27794 + ((b_27790 - a2_27789) / 8.0)))) {
{
(void)({ const Value t55187 = element(l_27793, 0.0); ({ const Value t55188[] = {listed({Value((-num(f3283(h4_27794)))), Value(h4_27794)})}; invoke(t55187, NM(5), SITE(34832), t55188, uint32_t(1)); }); });
(void)({ const Value t55189 = element(l_27793, 1.0); ({ const Value t55190[] = {listed({f3283(h4_27794), Value(h4_27794)})}; invoke(t55189, NM(5), SITE(34833), t55190, uint32_t(1)); }); });
}
} }
(void)({ const Value t55191 = P14_27780; ({ const Value t55192[] = {l_27793, col_27791, Value(q2_27792)}; invoke(t55191, NM(205), SITE(34834), t55192, uint32_t(3)); }); });
return undefined;
}
// cornershrine 89748
Value f3323(Value K_28053, Value P14_28054, double a2_28055, double w_28056, double s2_28057) { Globals& G = *now_; 
Value f3_28058 = ({ const Value t55898[] = {K_28053}; call(G.near6_1913, undefined, t55898, uint32_t(1)); }); const Value t55899 = K_28053; needObject(t55899); Value L2_28059 = get(t55899, NM(190), SITE(35112));
(void)({ const Value t55900 = P14_28054; ({ const Value t55901[] = {Value(a2_28055), Value(0.0), Value(w_28056), Value(0.25), ({ const Value t55902[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_28058, undefined, t55902, uint32_t(1)); })}; invoke(t55900, NM(204), SITE(35113), t55901, uint32_t(5)); }); });
(void)({ const Value t55903[] = {K_28053, P14_28054, Value(((a2_28055 + w_28056) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t55904[] = {Value(s2_28057), Value(1.0)}; call(G.hash_29, undefined, t55904, uint32_t(2)); }))))), TX(2103), ({ const Value t55905[] = {Value(s2_28057), Value(6.0)}; call(G.mod2_2693, undefined, t55905, uint32_t(2)); })}; call(G.grow2_2680, undefined, t55903, uint32_t(6)); });
(void)({ const Value t55906 = P14_28054; ({ const Value t55907[] = {Value((a2_28055 + (w_28056 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t55908[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_28058, undefined, t55908, uint32_t(1)); })}; invoke(t55906, NM(204), SITE(35114), t55907, uint32_t(5)); }); });
(void)({ const Value t55909 = P14_28054; ({ const Value t55910[] = {Value(((a2_28055 + (w_28056 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t55911 = K_28053; ({ const Value t55912[] = {({ const Value t55913 = K_28053; ({ const Value t55914[] = {({ const Value t55915 = L2_28059; ({ const Value t55916[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t55915, NM(229), SITE(35115), t55916, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t55917[] = {K_28053}; call(G.eve3_2639, undefined, t55917, uint32_t(1)); }))))}; invoke(t55913, NM(189), SITE(35116), t55914, uint32_t(3)); }); })}; invoke(t55911, NM(188), SITE(35117), t55912, uint32_t(1)); }); })}; invoke(t55909, NM(204), SITE(35118), t55910, uint32_t(5)); }); });
(void)({ const Value t55918[] = {K_28053, P14_28054, Value(((a2_28055 + (w_28056 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t55919[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_28058, undefined, t55919, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t55918, uint32_t(8)); });
(void)({ const Value t55920[] = {K_28053, P14_28054, Value((a2_28055 + (w_28056 * 0.3))), Value(3.6), G.VERM_2624, made(SHAPE(43), {TX(2104)})}; call(G.torii_2650, undefined, t55920, uint32_t(6)); });
for (Walk t55921(listed({Value(1.2), Value((w_28056 * 0.56))})); t55921.next();) { Value d_28060 = t55921.now();
{
(void)({ const Value t55922 = P14_28054; ({ const Value t55923[] = {Value((num(add(Value(a2_28055), d_28060)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t55924[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_28058, undefined, t55924, uint32_t(1)); })}; invoke(t55922, NM(204), SITE(35119), t55923, uint32_t(5)); }); });
(void)({ const Value t55925 = P14_28054; ({ const Value t55926[] = {listed({listed({Value((num(add(Value(a2_28055), d_28060)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_28055), d_28060)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_28055), d_28060)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_28055), d_28060), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_28055), d_28060), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_28055), d_28060), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_28055), d_28060), Value(0.26)), Value(1.0)})}), ({ const Value t55927[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_28058, undefined, t55927, uint32_t(1)); })}; invoke(t55925, NM(203), SITE(35120), t55926, uint32_t(2)); }); });
}
}
{ double e_28061 = 0.0;
for (; (e_28061 < 5.0); (e_28061 = (e_28061 + 1.0))) {
(void)({ const Value t55929[] = {K_28053, P14_28054, Value(((a2_28055 + 0.8) + ((e_28061 * (w_28056 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_28061) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2652, undefined, t55929, uint32_t(8)); });
} }
(void)({ const Value t55930 = P14_28054; ({ const Value t55931[] = {listed({listed({listed({Value(a2_28055), Value(0.0)}), listed({Value(a2_28055), Value(1.1)}), listed({Value((a2_28055 + (w_28056 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_28055 + w_28056)), Value(0.0)}), listed({Value((a2_28055 + w_28056)), Value(1.1)})})}), ({ const Value t55932[] = {G.VERM_2624}; call(f3_28058, undefined, t55932, uint32_t(1)); }), Value(1.4)}; invoke(t55930, NM(205), SITE(35121), t55931, uint32_t(3)); }); });
return undefined;
}
// wall4 89936
double f3342(Value X_28179, double H5_28139, Value a0_28162, Value b0_28163) { 
return ((f3339(X_28179, H5_28139, a0_28162, b0_28163) < 5.2) ? 0.0 : (f3339(X_28179, H5_28139, a0_28162, b0_28163) - 1.6));
}
Value w3342(const Call& c) { (void)c; const double H5_28139 = num(c.fn->held_()[0]); const Value a0_28162 = c.fn->held_()[1]; const Value b0_28163 = c.fn->held_()[2]; return Value(f3342(c[0], H5_28139, a0_28162, b0_28163)); }
// function 89984
Value w3350(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value zn_28165 = c.fn->held_()[2]; const double Zn_28137 = num(c.fn->held_()[3]); const double H5_28139 = num(c.fn->held_()[4]); const Value a0_28162 = c.fn->held_()[5]; const Value b0_28163 = c.fn->held_()[6]; const Value PY_28146 = c.fn->held_()[7]; const Value world_28144 = c.fn->held_()[8];  Value X_28207 = c[0]; Value i_28208 = c[1]; 
return ({ const Value t56345 = c2_28140; const Value t56346 = element(t56345, (truthy(i_28208) ? TX(87) : TX(88))); ({ const Value t56347[] = {({ const Value t56348[] = {X_28207, Value(f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56348, uint32_t(2)); }), ({ double t56349 = f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163); f3341(X_28207, Value(t56349), Value((f3339(X_28207, H5_28139, a0_28162, b0_28163) - 0.1)), PY_28146, world_28144); })}; call(t56346, t56345, t56347, uint32_t(2)); }); });
}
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
// rest2 97998
Value f3587(Value s2_30055) { Globals& G = *now_; 
Value u_30056 = get(s2_30055, NM(1108), SITE(37887));
if ((equal(get(u_30056, NM(1640), SITE(37888)), TX(2241)) && !truthy(get(u_30056, NM(150), SITE(37889))))) {
(void)f3587(u_30056);
}
(void)({ const bool t60927 = true; set(s2_30055, NM(150), Value(t60927), SITE(37890)); t60927; });
bool small9_30057 = (less(get(s2_30055, NM(32), SITE(37891)), Value(1.7), 0) && !truthy(get(s2_30055, NM(209), SITE(37892)))); Value mid6_30058 = ({ Value t60928 = get(u_30056, NM(169), SITE(37893)); add(t60928, Value((num(get(u_30056, NM(827), SITE(37894))) / 2.0))); });
if (small9_30057) {
{
(void)({ const double t60929 = Jmin(num(get(s2_30055, NM(32), SITE(37895))), 1.2); set(s2_30055, NM(827), Value(t60929), SITE(37896)); t60929; });
(void)({ const Value t60935 = ({ const Value t60930[] = {({ const Value t60931[] = {u_30056, Value(({ Value t60932 = add(get(s2_30055, NM(598), SITE(37897)), Value(0.3)); Jmin(num(t60932), num((truthy(get(u_30056, NM(209), SITE(37900))) ? get(get(u_30056, NM(209), SITE(37898)), NM(599), SITE(37899)) : Value(0.0)))); }))}; call(G.lean2_2992, undefined, t60931, uint32_t(2)); }), get(u_30056, NM(169), SITE(37901)), Value(({ Value t60934 = ({ Value t60933 = get(u_30056, NM(169), SITE(37902)); add(t60933, get(u_30056, NM(827), SITE(37903))); }); (num(t60934) - num(get(s2_30055, NM(827), SITE(37904)))); }))}; call(G.clamp_25, undefined, t60930, uint32_t(3)); }); set(s2_30055, NM(169), t60935, SITE(37905)); t60935; });
if (truthy(({ const Value t60937 = get(u_30056, NM(209), SITE(37906)); !truthy(t60937) ? t60937 : Value(({ Value t60936 = get(s2_30055, NM(598), SITE(37907)); less(t60936, Value((num(get(get(u_30056, NM(209), SITE(37908)), NM(599), SITE(37909))) - 0.8)), 1); })); }))) {
(void)({ const double t60938 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37910))) / 2.0)); set(s2_30055, NM(169), Value(t60938), SITE(37911)); t60938; });
}
if (!truthy(get(u_30056, NM(209), SITE(37912)))) {
(void)({ const double t60939 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37913))) / 2.0)); set(s2_30055, NM(169), Value(t60939), SITE(37914)); t60939; });
}
return undefined;
}
}
if (truthy(({ const Value t60944 = ({ const Value t60943 = ({ const Value t60941 = get(u_30056, NM(209), SITE(37915)); !truthy(t60941) ? t60941 : Value(({ Value t60940 = get(s2_30055, NM(598), SITE(37916)); less(t60940, Value((num(get(get(u_30056, NM(209), SITE(37917)), NM(599), SITE(37918))) - 0.3)), 0); })); }); !truthy(t60943) ? t60943 : Value(({ Value t60942 = get(s2_30055, NM(32), SITE(37919)); less(t60942, Value((0.7 * num(get(u_30056, NM(32), SITE(37920))))), 0); })); }); !truthy(t60944) ? t60944 : Value(!equal(get(get(u_30056, NM(209), SITE(37921)), NM(9), SITE(37922)), TX(1711))); }))) {
{
(void)({ const double t60947 = ({ Value t60946 = get(u_30056, NM(169), SITE(37923)); Jmax(num(t60946), num(({ const Value t60945[] = {u_30056, get(s2_30055, NM(598), SITE(37924))}; call(G.lean2_2992, undefined, t60945, uint32_t(2)); }))); }); set(s2_30055, NM(169), Value(t60947), SITE(37925)); t60947; });
(void)({ const double t60948 = Jmax(0.5, (num(mid6_30058) - num(get(s2_30055, NM(169), SITE(37926))))); set(s2_30055, NM(827), Value(t60948), SITE(37927)); t60948; });
(void)({ const bool t60949 = true; set(s2_30055, NM(1646), Value(t60949), SITE(37928)); t60949; });
return undefined;
}
}
if (({ Value t60950 = get(s2_30055, NM(32), SITE(37929)); less(t60950, Value((0.82 * num(get(u_30056, NM(32), SITE(37930))))), 0); })) {
{
(void)({ const double t60953 = ({ Value t60952 = get(s2_30055, NM(827), SITE(37931)); Jmin(num(t60952), ({ Value t60951 = get(u_30056, NM(827), SITE(37932)); (num(t60951) * (less(get(s2_30055, NM(32), SITE(37933)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_30055, NM(827), Value(t60953), SITE(37934)); t60953; });
(void)({ const double t60954 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37935))) / 2.0)); set(s2_30055, NM(169), Value(t60954), SITE(37936)); t60954; });
}
} else {
{
(void)({ const Value t60955 = get(u_30056, NM(827), SITE(37937)); set(s2_30055, NM(827), t60955, SITE(37938)); t60955; });
(void)({ const Value t60956 = get(u_30056, NM(169), SITE(37939)); set(s2_30055, NM(169), t60956, SITE(37940)); t60956; });
}
}
return undefined;
}
// function 98051
Value w3590(const Call& c) { (void)c;     Value q2_30071 = c[0]; 
return get(q2_30071, NM(169), SITE(38008));
}
// from3 98444
Value f3674(Value q2_30462, double y_30463, Value o_30464) { Globals& G = *now_; 
return (truthy(get(q2_30462, NM(191), SITE(38504))) ? get(get(q2_30462, NM(191), SITE(38492)), NM(169), SITE(38493)) : Value(({ double t61627 = ({ Value t61626 = (equal(get(get(q2_30462, NM(81), SITE(38496)), NM(9), SITE(38497)), TX(2244)) ? Value(1000000000.0) : get(get(q2_30462, NM(81), SITE(38494)), NM(169), SITE(38495))); Jmin(num(t61626), num(({ const Value t61624[] = {get(q2_30462, NM(81), SITE(38498)), ({ const Value t61625[] = {Value(y_30463), element(get(q2_30462, NM(0), SITE(38499)), 1.0), element(get(q2_30462, NM(0), SITE(38500)), 3.0)}; call(G.clamp_25, undefined, t61625, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61624, uint32_t(2)); }))); }); (t61627 - (truthy(get(o_30464, NM(81), SITE(38503))) ? 0.0 : (truthy(get(get(q2_30462, NM(81), SITE(38501)), NM(209), SITE(38502))) ? 1.5 : 0.2))); })));
}
// function 98695
Value w3699(const Call& c) { (void)c;   Box* phi_30634 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_30659 = truthy(c.fn->held_()[1]);  Value s2_30661 = c[0]; 
return Value(({ double t61919 = ({ double t61916 = ({ double t61915 = std::fabs(num(get(s2_30661, NM(297), SITE(38742)))); Jmax(t61915, std::fabs(num(get(s2_30661, NM(597), SITE(38743))))); }); (t61916 * std::sin(num(phi_30634->v))); }); (t61919 + ({ Value t61918 = (back4_30659 ? ({ Value t61917 = get(s2_30661, NM(169), SITE(38744)); add(t61917, get(s2_30661, NM(827), SITE(38745))); }) : Value((-num(get(s2_30661, NM(169), SITE(38746)))))); (num(t61918) * std::cos(num(phi_30634->v))); })); }));
}
// at 99620
Value w3775(const Call& c) { (void)c; Value self = c.self;  const Value w_31065 = c.fn->held_()[0]; const Value height_31071 = c.fn->held_()[1]; const Value a0_31069 = c.fn->held_()[2]; const Value H0_31068 = c.fn->held_()[3]; const Value m3_31066 = c.fn->held_()[4];  Value s2_31081 = c[0]; Value t_31082 = c[1]; 
Value q2_31083 = ({ Obj* t62500 = object(13); copyInto(t62500, ({ const Value t62501 = w_31065; ({ const Value t62502[] = {s2_31081, t_31082}; invoke(t62501, NM(6), SITE(39137), t62502, uint32_t(2)); }); })); t62500->put(NM(338), f3765(s2_31081, H0_31068, w_31065, m3_31066)); t62500->put(NM(364), Value(0.0)); t62500->put(NM(411), Value(0.0)); t62500->put(NM(456), Value(0.0)); t62500->put(NM(384), a0_31069); t62500->put(NM(385), TX(161)); t62500->put(NM(458), TX(6)); t62500->put(NM(20), TX(15)); t62500->put(NM(19), Value(0.1)); t62500->put(NM(427), null); t62500->put(NM(460), null); t62500->put(NM(66), null); Value{t62500}; });
if (truthy(({ const Value t62503 = global(NM(2), SITE(39138)); ({ const Value t62504[] = {self, TX(2281)}; invoke(t62503, NM(1667), SITE(39139), t62504, uint32_t(2)); }); }))) {
(void)({ const Value t62505 = self; ({ const Value t62506[] = {q2_31083, s2_31081, t_31082}; invoke(t62505, NM(465), SITE(39140), t62506, uint32_t(3)); }); });
}
return q2_31083;
}
// function 101820
Value w3837(const Call& c) { (void)c;     Value v_31510 = c[0]; Value i_31511 = c[1]; 
return (truthy(v_31510) ? i_31511 : Value((-1.0)));
}
// put5 102277
Value f3917(Value p_31948, Value uv_31949, Value k_31950, double m3_31951, Value n3_31952, Value V3_31802, Value len_31766) { 
return ({ const Value t64221 = V3_31802; ({ const Value t64222[] = {Value((num(element(p_31948, 0.0)) / 100.0)), Value((num(element(p_31948, 1.0)) / 100.0)), Value((({ double t64223 = (num(len_31766) / 2.0); (t64223 - num(element(p_31948, 2.0))); }) / 100.0)), element(uv_31949, 0.0), element(uv_31949, 1.0), k_31950, Value(m3_31951), element(n3_31952, 0.0), element(n3_31952, 1.0), Value((-num(element(n3_31952, 2.0))))}; invoke(t64221, NM(5), SITE(40083), t64222, uint32_t(10)); }); });
}
// stack2 105165
Value f4067(Value P14_32680, double o_32681) { Globals& G = *now_; if (missing(o_32681)) o_32681 = 0.0; 
(void)({ const Value t65195 = P14_32680; ({ const Value t65196[] = {({ const Value t65197[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3162, undefined, t65197, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t65195, NM(154), SITE(40502), t65196, uint32_t(2)); }); });
Value R3_32682 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t65198 = R3_32682; ({ const Value t65199[] = {Value(function(w4068, "", 2, {Value(o_32681), P14_32680}, 2))}; invoke(t65198, NM(12), SITE(40503), t65199, uint32_t(1)); }); });
return undefined;
}
// moonPools 120661
Value f4106(Value w_32931, double a2_32932, Value b_32933) { Globals& G = *now_; 
Value out7_32934 = Value(array()); Value T4_32935 = ({ const Value t65869 = get(({ const Value t65865 = w_32931; ({ const Value t65866[] = {Value((a2_32932 + 40.0))}; invoke(t65865, NM(64), SITE(40823), t65866, uint32_t(1)); }); }), NM(1108), SITE(40824)); truthy(t65869) ? t65869 : get(({ const Value t65867 = w_32931; ({ const Value t65868[] = {b_32933}; invoke(t65867, NM(64), SITE(40825), t65868, uint32_t(1)); }); }), NM(1108), SITE(40826)); }); Value C3_32936 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_32937 = ({ const Value t65872 = ({ const Value t65870 = w_32931; ({ const Value t65871[] = {Value((a2_32932 - 300.0)), add(b_32933, Value(300.0))}; invoke(t65870, NM(83), SITE(40827), t65871, uint32_t(2)); }); }); ({ const Value t65873[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t65872, NM(4), SITE(40828), t65873, uint32_t(1)); }); });
for (Walk t65874(({ Arr* t65876 = array(2); spread(t65876, ({ const Value t65879 = ({ const Value t65877 = (truthy(T4_32935) ? get(T4_32935, NM(1348), SITE(40829)) : Value(array())); ({ const Value t65878[] = {Value(function(w4108, "", 1, {}, 2))}; invoke(t65877, NM(4), SITE(40830), t65878, uint32_t(1)); }); }); ({ const Value t65880[] = {Value(function(w4109, "", 1, {}, 2))}; invoke(t65879, NM(41), SITE(40831), t65880, uint32_t(1)); }); })); spread(t65876, ({ const Value t65882 = ({ const Value t65881[] = {w_32931, Value(a2_32932), b_32933}; call(G.domesNear_2350, undefined, t65881, uint32_t(3)); }); ({ const Value t65883[] = {Value(function(w4110, "", 1, {}, 2))}; invoke(t65882, NM(41), SITE(40832), t65883, uint32_t(1)); }); })); Value{t65876}; })); t65874.next();) { const Value t65875 = listOf(t65874.now()); Value x_32942 = element(t65875, 0.0); Value y_32943 = element(t65875, 1.0);
{ Box* i_32944 = box(Value(std::ceil((Jmax(a2_32932, num(x_32942)) / 11.0))));
for (bool t65884 = false;; t65884 = true) { if (t65884) { i_32944 = box(i_32944->v); (i_32944->v = Value((num(i_32944->v) + 1.0)));
 } if (!((num(i_32944->v) * 11.0) < Jmin(num(b_32933), num(y_32943)))) break;
{
double X_32945 = (num(i_32944->v) * 11.0);
if (truthy(lengthOf(({ const Value t65885[] = {w_32931, Value((X_32945 - 12.0)), Value((X_32945 + 12.0))}; call(G.locksNear_2323, undefined, t65885, uint32_t(3)); }), SITE(40833)))) {
continue;
}
Value S37_32946 = ({ const Value t65886 = w_32931; ({ const Value t65887[] = {Value(X_32945)}; invoke(t65886, NM(87), SITE(40834), t65887, uint32_t(1)); }); }); double near11_32947 = (30.0 - num(({ const Value t65888[] = {S37_32946}; call(G.nearOf_42, undefined, t65888, uint32_t(1)); })));
for (Walk t65889(listed({Value((-1.0)), Value(1.0)})); t65889.next();) { Value side7_32948 = t65889.now();
{

if (truthy(({ const bool t65893 = less(f4111(0.0, w_32931, side7_32948, i_32944), Value(0.7), 1); t65893 ? Value(t65893) : ({ const bool t65892 = less(side7_32948, Value(0.0), 1); !t65892 ? Value(t65892) : ({ const Value t65890 = stops2_32937; ({ const Value t65891[] = {Value(function(w4112, "", 1, {Value(X_32945)}, 2))}; invoke(t65890, NM(8), SITE(40835), t65891, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t65894 = out7_32934; ({ const Value t65895[] = {made(SHAPE(7), {Value((X_32945 + (6.0 * (num(f4111(1.0, w_32931, side7_32948, i_32944)) - 0.5)))), Value((less(side7_32948, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4111(2.0, w_32931, side7_32948, i_32944))))) : ((near11_32947 + 12.5) + (3.0 * num(f4111(2.0, w_32931, side7_32948, i_32944)))))), Value((6.0 + (5.0 * num(f4111(3.0, w_32931, side7_32948, i_32944))))), Value((5.0 + (2.5 * num(f4111(4.0, w_32931, side7_32948, i_32944))))), element(C3_32936, double(i32((num(f4111(5.0, w_32931, side7_32948, i_32944)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4111(6.0, w_32931, side7_32948, i_32944)))))})}; invoke(t65894, NM(5), SITE(40836), t65895, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_32944->v), 2.0) == 0.0)) {
(void)({ const Value t65896 = out7_32934; ({ const Value t65897[] = {made(SHAPE(7), {Value(X_32945), Value(((near11_32947 - 6.0) / 2.0)), Value(25.0), Value(((near11_32947 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t65896, NM(5), SITE(40837), t65897, uint32_t(1)); }); });
}
}
} }
}
return out7_32934;
}
// pane8 130758
Value w4182(const Call& c) { Globals& G = *now_; (void)c;     Value x_33486 = c[0]; Value w_33487 = c[1]; const Value t67145 = c[2]; needObject(t67145); Value k_33488 = get(t67145, NM(107), SITE(41521)); Value cx_33489 = get(t67145, NM(1027), SITE(41522)); Value cy_33490 = get(t67145, NM(1026), SITE(41523)); Value dark4_33491 = get(t67145, NM(179), SITE(41524)); Value side7_33492 = get(t67145, NM(77), SITE(41525)); 
Value u_33493 = get(w_33487, NM(93), SITE(41526)); Value h4_33494 = get(w_33487, NM(1127), SITE(41527));
if ((less(h4_33494, Value(0.28), 0) || !equal(get(w_33487, NM(9), SITE(41528)), TX(2523)))) {
return undefined;
}
Value s2_33495 = get(w_33487, NM(72), SITE(41529)); Value g_33496 = ({ const Value t67146[] = {Value(((num(u_33493) - 0.02) / 0.16))}; call(G.ease10_3890, undefined, t67146, uint32_t(1)); }); Value stars_33497 = ({ Arr* t67147 = array(3); t67147->push(listed({Value(({ double t67148 = (num(side7_33492) * 26.0); (t67148 + (num(element(s2_33495, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_33495, 1.0)) * 5.0))), Value(1.0)})); spread(t67147, (less(h4_33494, Value(0.5), 1) ? listed({listed({Value(({ double t67149 = ((-num(side7_33492)) * 20.0); (t67149 + (num(element(s2_33495, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_33495, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t67147, (less(h4_33494, Value(0.8), 1) ? listed({listed({Value((num(element(s2_33495, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t67147}; }); Value pale2_33498 = ({ const Value t67150[] = {Value(225.0), Value(120.0), dark4_33491}; call(G.mix14_3889, undefined, t67150, uint32_t(3)); });
if (less(g_33496, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t67151 = TX(70); set(x_33486, NM(130), t67151, SITE(41530)); t67151; });
(void)({ const Value t67152 = stars_33497; ({ const Value t67153[] = {Value(function(w4184, "", 2, {h4_33494, g_33496, s2_33495, pale2_33498, x_33486, k_33488, cx_33489, cy_33490}, 2))}; invoke(t67152, NM(12), SITE(41531), t67153, uint32_t(1)); }); });
if ((less(h4_33494, Value(0.45), 1) && less(u_33493, Value(1.6), 0))) {
{
(void)({ const Value t67154 = glue({TX(73), pale2_33498, TX(25), add(pale2_33498, Value(8.0)), TX(25), add(pale2_33498, Value(12.0)), TX(2524)}); set(x_33486, NM(49), t67154, SITE(41532)); t67154; });
{ double i_33527 = 0.0;
for (; (i_33527 < 34.0); (i_33527 = (i_33527 + 1.0))) {
{
double t_33528 = ({ double t67157 = (num(u_33493) - 0.05); (t67157 - (0.05 * num(({ const Value t67156[] = {Value((i_33527 + 60.0))}; call(G.rand_3894, undefined, t67156, uint32_t(1)); })))); }); const Value t67159 = listOf(element(stars_33497, ({ double t67158 = i_33527; Jmod(t67158, num(lengthOf(stars_33497, SITE(41533)))); }))); Value a2_33529 = element(t67159, 0.0); Value b_33530 = element(t67159, 1.0);
if ((t_33528 < 0.0)) {
continue;
}
Value X_33531 = ({ Value t67162 = add(a2_33529, Value(((num(({ const Value t67160[] = {Value(i_33527)}; call(G.rand_3894, undefined, t67160, uint32_t(1)); })) - 0.5) * 26.0))); add(t67162, Value((((num(({ const Value t67161[] = {Value((i_33527 + 9.0))}; call(G.rand_3894, undefined, t67161, uint32_t(1)); })) - 0.5) * 90.0) * t_33528))); }); double Y_33532 = (num(({ Value t67165 = add(b_33530, Value(((num(({ const Value t67163[] = {Value((i_33527 + 5.0))}; call(G.rand_3894, undefined, t67163, uint32_t(1)); })) - 0.3) * 14.0))); add(t67165, Value(((20.0 + (60.0 * num(({ const Value t67164[] = {Value((i_33527 + 12.0))}; call(G.rand_3894, undefined, t67164, uint32_t(1)); })))) * t_33528))); })) - ((320.0 * t_33528) * t_33528)); double r_33533 = ((0.22 + (0.5 * num(({ const Value t67166[] = {Value((i_33527 + 20.0))}; call(G.rand_3894, undefined, t67166, uint32_t(1)); })))) * (1.0 + (1.6 * t_33528))); double q2_33534 = ({ double t67168 = i_33527; (t67168 + (t_33528 * (8.0 + (20.0 * num(({ const Value t67167[] = {Value((i_33527 + 30.0))}; call(G.rand_3894, undefined, t67167, uint32_t(1)); })))))); });
if ((Y_33532 < (-60.0))) {
continue;
}
const Value t67169 = listOf(f4183(X_33531, Value(Y_33532), cx_33489, k_33488, cy_33490)); Value c2_33535 = element(t67169, 0.0); Value d_33536 = element(t67169, 1.0);
(void)({ const Value t67170 = x_33486; invoke(t67170, NM(132), SITE(41534), nullptr, uint32_t(0)); });
{ double n3_33537 = 0.0;
for (; (n3_33537 < 3.0); (n3_33537 = (n3_33537 + 1.0))) {
(void)({ const Value t67172 = x_33486; const Value t67173 = element(t67172, (truthy(n3_33537) ? TX(87) : TX(88))); ({ const Value t67174[] = {add(c2_33535, Value(((std::cos((q2_33534 + (n3_33537 * 2.1))) * r_33533) * num(k_33488)))), add(d_33536, Value(({ double t67175 = ((std::sin((q2_33534 + (n3_33537 * 2.1))) * r_33533) * num(k_33488)); (t67175 * (truthy(n3_33537) ? 1.0 : 0.6)); })))}; call(t67173, t67172, t67174, uint32_t(2)); }); });
} }
(void)({ const Value t67176 = x_33486; invoke(t67176, NM(137), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67177 = x_33486; invoke(t67177, NM(134), SITE(41536), nullptr, uint32_t(0)); });
}
} }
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
// rest 139262
Value w4333(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_33887 = c.fn->held_()[6]; const Value hit2_33839 = c.fn->held_()[7]; Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_34165 = c[0]; Value id_34166 = c[1]; 
(void)({ const Value t68531[] = {s2_34165}; call(free4_33862, undefined, t68531, uint32_t(1)); });
Value c2_34167 = ({ const Value t68532[] = {s2_34165, id_34166}; call(own8_33837->v, undefined, t68532, uint32_t(2)); }); Value x_34168 = ({ const Value t68536 = ({ Value t68534; t68534 = ({ const Value t68535 = c2_34167; if (t68535.none()) goto L68533; get(t68535, NM(422), SITE(42763)); }); L68533: t68534; }); !truthy(t68536) ? t68536 : f4297(c2_34167); });
(void)({ const Value t68537[] = {({ const Value t68544 = ({ const Value t68540 = x_34168; !truthy(t68540) ? t68540 : Value(({ Value t68539 = get(c2_34167, NM(892), SITE(42764)); less(t68539, ({ const Value t68538[] = {s2_34165}; call(stamp3_33836->v, undefined, t68538, uint32_t(1)); }), 2); })); }); !truthy(t68544) ? t68544 : Value(!truthy(({ Value t68542; t68542 = ({ const Value t68543 = get(c2_34167, NM(1804), SITE(42765)); if (t68543.none()) goto L68541; get(t68543, NM(37), SITE(42766)); }); L68541: t68542; }))); }), TX(2631)}; call(need3_33833, undefined, t68537, uint32_t(2)); });
Value l_34169 = ({ const Value t68546 = get(({ Value t68545 = G.KITS_161; element(t68545, get(get(c2_34167, NM(422), SITE(42767)), NM(107), SITE(42768))); }), NM(589), SITE(42769)); ({ const Value t68547[] = {Value(function(w4334, "", 1, {c2_34167}, 2))}; invoke(t68546, NM(4), SITE(42770), t68547, uint32_t(1)); }); }); Value p_34170 = f4343(c2_34167, round53_33857, HANDS2_33825);
(void)({ const Value t68548[] = {s2_34165, get(p_34170, NM(452), SITE(42771))}; call(cash3_33831->v, undefined, t68548, uint32_t(2)); });
(void)({ const Value t68549[] = {s2_34165, Value((-num(get(p_34170, NM(452), SITE(42772))))), TX(2755)}; call(pay2_33830->v, undefined, t68549, uint32_t(3)); });
Value t_34171 = TX(26);
for (Walk t68550(l_34169); t68550.next();) { Value x2_34173 = t68550.now();
(void)(t_34171 = ({ Value t68552 = get(x2_34173, NM(1), SITE(42773)); f4248(s2_34165, c2_34167, t68552, ({ const Value t68551[] = {s2_34165, get(get(HANDS2_33825->v, NM(1870), SITE(42774)), NM(1864), SITE(42775))}; call(hit2_33839, undefined, t68551, uint32_t(2)); }), TX(2707), FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883); }));
}
(void)({ const Value t68555 = ({ Value t68554 = ({ const Value t68553[] = {s2_34165}; call(stamp3_33836->v, undefined, t68553, uint32_t(1)); }); add(t68554, get(p_34170, NM(1853), SITE(42776))); }); set(c2_34167, NM(892), t68555, SITE(42777)); t68555; });
(void)({ const Value t68556 = listed({TX(2707), get(c2_34167, NM(892), SITE(42778))}); set(c2_34167, NM(6), t68556, SITE(42779)); t68556; });
(void)({ const Value t68557 = glue({TX(2757), t_34171}); set(c2_34167, NM(1765), t68557, SITE(42780)); t68557; });
(void)({ const Value t68558[] = {s2_34165, TX(2707), get(({ Value t68559 = G.KITS_161; element(t68559, get(get(c2_34167, NM(422), SITE(42781)), NM(107), SITE(42782))); }), NM(31), SITE(42783)), TX(2758), ({ const Value t68562 = ({ const Value t68560 = l_34169; ({ const Value t68561[] = {Value(function(w4335, "", 1, {}, 2))}; invoke(t68560, NM(447), SITE(42784), t68561, uint32_t(1)); }); }); ({ const Value t68563[] = {Value(0.0), Value(8.0)}; invoke(t68562, NM(187), SITE(42785), t68563, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_33865->v, undefined, t68558, uint32_t(7)); });
(void)({ const Value t68564[] = {s2_34165, glue({TX(2759), ({ const Value t68565[] = {get(({ Value t68566 = G.KITS_161; element(t68566, get(get(c2_34167, NM(422), SITE(42786)), NM(107), SITE(42787))); }), NM(31), SITE(42788))}; call(carName2_33846->v, undefined, t68565, uint32_t(1)); }), TX(2760), ({ const Value t68567[] = {get(p_34170, NM(452), SITE(42789))}; call(money2_33856->v, undefined, t68567, uint32_t(1)); }), TX(2582), get(p_34170, NM(1853), SITE(42790)), TX(2761)})}; call(note2_33829->v, undefined, t68564, uint32_t(2)); });
return undefined;
}
// steps3 139448
Value f4355(Value k_34212, Value done2_34213, Value at11_34214, Value keep4_34215, Box* money2_33856) { Globals& G = *now_; 
return made(SHAPE(657), {TX(2773), TX(2647), ({ const Value t68671 = get(element(G.KITS_161, k_34212), NM(589), SITE(42875)); ({ const Value t68672[] = {Value(function(w4356, "", 1, {keep4_34215, Value(reinterpret_cast<uint64_t>(money2_33856), 0), done2_34213, at11_34214}, 2))}; invoke(t68671, NM(41), SITE(42876), t68672, uint32_t(1)); }); }), Value(array())});
}
// pjob 140086
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return (equal(get(get(q2_34397, NM(327), SITE(43365)), NM(107), SITE(43366)), TX(2311)) ? glue({get(get(q2_34397, NM(327), SITE(43352)), NM(877), SITE(43353)), TX(2852), ({ const Value t69267[] = {get(get(q2_34397, NM(327), SITE(43354)), NM(78), SITE(43355))}; call(G.a_4156, undefined, t69267, uint32_t(1)); }), TX(2853), ({ const Value t69268[] = {get(get(q2_34397, NM(327), SITE(43356)), NM(828), SITE(43357))}; call(G.money_4132, undefined, t69268, uint32_t(1)); }), TX(2854)}) : glue({get(({ Value t69269 = G.RIVALS_4186; element(t69269, get(get(q2_34397, NM(327), SITE(43358)), NM(1682), SITE(43359))); }), NM(86), SITE(43360)), TX(2855), get(get(q2_34397, NM(327), SITE(43361)), NM(140), SITE(43362)), TX(2856), ({ const Value t69270[] = {get(get(q2_34397, NM(327), SITE(43363)), NM(828), SITE(43364))}; call(G.money_4132, undefined, t69270, uint32_t(1)); }), TX(2621)}));
}
// sponsorOffers 140332
Value f4447(Value s2_34523) { Globals& G = *now_; 
double k_34524 = (1.0 + (num(get(s2_34523, NM(18), SITE(43742))) / 28.0)); Value list4_34525 = ({ const Value t69689[] = {s2_34523, ({ const Value t69690 = G.SPONSORS_4192; ({ const Value t69691[] = {Value(function(w4448, "", 1, {s2_34523}, 2))}; invoke(t69690, NM(4), SITE(43743), t69691, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69689, uint32_t(2)); }); Value easy2_34526 = ({ const Value t69692[] = {s2_34523, listed({TX(2934), TX(2935), TX(2936)})}; call(G.pick4_4137, undefined, t69692, uint32_t(2)); }); Value hard_34527 = ({ const Value t69693[] = {s2_34523, listed({TX(2937), TX(1387), TX(2938), TX(2939)})}; call(G.pick4_4137, undefined, t69693, uint32_t(2)); });
if (less(lengthOf(list4_34525, SITE(43744)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4450(element(list4_34525, 0.0), easy2_34526, 150.0, s2_34523, k_34524), ({ Value t69694 = element(list4_34525, 1.0); f4450(t69694, hard_34527, (equal(hard_34527, TX(1387)) ? 420.0 : 330.0), s2_34523, k_34524); })});
}
Value w4447(const Call& c) { (void)c;  return Value(f4447(c[0])); }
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
// function 143220
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35215 = c[0]; 
return ({ const Value t72155[] = {p2_35215, ({ const Value t72156 = get(s2_35158, NM(204), SITE(46060)); truthy(t72156) ? t72156 : TX(3545); })}; call(G.box8_3754, undefined, t72155, uint32_t(2)); });
}
// plan4 143753
Value f4678(Value i_35333, Value V3_35334, Value stage2_35335) { Globals& G = *now_; 
Value A3_35336 = element(G.ART_1119, i_35333); double left_35337 = ({ double t72428 = (-num(get(V3_35334, NM(1027), SITE(46244)))); (t72428 / num(get(V3_35334, NM(107), SITE(46245)))); }); Value n3_35339 = get(A3_35336, NM(507), SITE(46246)); Value W6_35340 = Value(array()); double cx_35342 = ({ double t72430 = ({ Value t72429 = element(get(stage2_35335, NM(2041), SITE(46247)), 0.0); (num(t72429) - num(get(V3_35334, NM(1027), SITE(46248)))); }); (t72430 / num(get(V3_35334, NM(107), SITE(46249)))); }); Value S37_35343 = made(SHAPE(755), {TX(2025)});
(void)f4680(TX(3610), Value(cx_35342), 0.0, TX(3488), ({ Obj* t72431 = object(2); t72431->put(NM(148), listed({Value(0.98), Value(1.6)})); copyInto(t72431, S37_35343); Value{t72431}; }), W6_35340);
(void)f4680(TX(620), Value((cx_35342 + 0.05)), 1.6, TX(3610), ({ Obj* t72432 = object(2); t72432->put(NM(148), listed({Value(0.29), Value(0.34)})); copyInto(t72432, S37_35343); Value{t72432}; }), W6_35340);
(void)f4680(TX(3611), Value((cx_35342 + 0.385)), 1.6, TX(3610), ({ Obj* t72433 = object(2); t72433->put(NM(148), listed({Value(0.29), Value(0.095)})); copyInto(t72433, S37_35343); Value{t72433}; }), W6_35340);
(void)f4680(TX(3491), Value((cx_35342 + 0.69)), 1.6, TX(3610), ({ Obj* t72434 = object(2); t72434->put(NM(148), listed({Value(0.27), Value(0.17)})); copyInto(t72434, S37_35343); Value{t72434}; }), W6_35340);
(void)f4680(TX(48), Value((cx_35342 + 1.1)), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.98), Value(1.2)})}), W6_35340);
double wl_35344 = ({ double t72436 = ({ Value t72435 = element(get(stage2_35335, NM(310), SITE(46250)), 0.0); (num(t72435) - num(get(V3_35334, NM(1027), SITE(46251)))); }); (t72436 / num(get(V3_35334, NM(107), SITE(46252)))); }); double wr_35345 = ({ double t72439 = ({ Value t72438 = ({ Value t72437 = element(get(stage2_35335, NM(310), SITE(46253)), 0.0); add(t72437, element(get(stage2_35335, NM(310), SITE(46254)), 2.0)); }); (num(t72438) - num(get(V3_35334, NM(1027), SITE(46255)))); }); (t72439 / num(get(V3_35334, NM(107), SITE(46256)))); }); double wx_35346 = (cx_35342 + 1.12); double room7_35347 = Jmax(0.42, Jmin(1.5, ((wl_35344 - 0.12) - wx_35346)));
(void)f4680(TX(3495), Value(wx_35346), 1.92, TX(1059), made(SHAPE(184), {listed({Value(room7_35347), Value(0.92)})}), W6_35340);
(void)f4680(TX(3612), Value(wx_35346), 1.87, TX(1059), made(SHAPE(184), {listed({Value(room7_35347), Value(0.05)})}), W6_35340);
(void)f4680(TX(891), Value(((wx_35346 + (room7_35347 * 0.5)) - 0.18)), 1.92, TX(3612), made(SHAPE(184), {listed({Value(0.36), Value(0.32)})}), W6_35340);
(void)({ double t72446 = ({ double t72442 = ({ double t72441 = ({ Value t72440 = get(V3_35334, NM(799), SITE(46257)); (num(t72440) - num(element(get(stage2_35335, NM(310), SITE(46258)), 1.0))); }); (t72441 - num(element(get(stage2_35335, NM(310), SITE(46259)), 3.0))); }); (t72442 / num(get(V3_35334, NM(107), SITE(46260)))); }); f4680(TX(1503), Value(wl_35344), t72446, TX(1059), ({ Obj* t72443 = object(2); t72443->put(NM(148), listed({Value(({ Value t72444 = element(get(stage2_35335, NM(310), SITE(46261)), 2.0); (num(t72444) / num(get(V3_35334, NM(107), SITE(46262)))); })), Value(({ Value t72445 = element(get(stage2_35335, NM(310), SITE(46263)), 3.0); (num(t72445) / num(get(V3_35334, NM(107), SITE(46264)))); }))})); copyInto(t72443, S37_35343); Value{t72443}; }), W6_35340); });
(void)({ double t72447 = Jmax((wr_35345 + 0.1), num(add(n3_35339, Value(0.28)))); f4680(TX(3613), Value(t72447), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.42)})}), W6_35340); });
(void)({ double t72448 = (Jmax((wr_35345 + 0.1), num(add(n3_35339, Value(0.28)))) + 0.1); f4680(TX(3614), Value(t72448), 1.86, TX(1059), made(SHAPE(184), {listed({Value(0.3), Value(0.32)})}), W6_35340); });
(void)({ Value t72449 = add(n3_35339, Value(0.3)); f4680(TX(3615), t72449, 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.34), Value(0.8)})}), W6_35340); });
(void)({ Value t72451 = add(n3_35339, Value(0.7)); f4680(TX(778), t72451, 0.0, TX(3488), ({ Obj* t72450 = object(3); t72450->put(NM(148), listed({Value(0.62), Value(1.13)})); t72450->put(NM(1345), Value(1.0)); copyInto(t72450, S37_35343); Value{t72450}; }), W6_35340); });
(void)({ Value t72453 = add(n3_35339, Value(1.52)); f4680(TX(1212), t72453, 1.64, TX(1059), ({ Obj* t72452 = object(2); t72452->put(NM(148), listed({Value(0.34), Value(0.34)})); copyInto(t72452, S37_35343); Value{t72452}; }), W6_35340); });
(void)({ Value t72455 = add(n3_35339, Value(1.62)); f4680(TX(3616), t72455, 0.0, TX(3488), ({ Obj* t72454 = object(3); t72454->put(NM(148), listed({Value(0.64), Value(1.4)})); t72454->put(NM(1345), Value(1.0)); copyInto(t72454, S37_35343); Value{t72454}; }), W6_35340); });
(void)({ Value t72456 = add(n3_35339, Value(1.98)); f4680(TX(3617), t72456, 1.72, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35340); });
(void)({ Value t72458 = add(n3_35339, Value(2.86)); f4680(TX(3509), t72458, 0.7, TX(1059), ({ Obj* t72457 = object(1); copyInto(t72457, S37_35343); Value{t72457}; }), W6_35340); });
(void)f4680(TX(1131), Value((cx_35342 + 1.2)), 1.0, TX(189), made(SHAPE(184), {listed({Value(0.0), Value(0.0)})}), W6_35340);
return made(SHAPE(756), {({ const Value t72459 = W6_35340; ({ const Value t72460[] = {Value(function(w4681, "", 1, {}, 2))}; invoke(t72459, NM(4), SITE(46265), t72460, uint32_t(1)); }); }), ({ const Value t72461 = global(NM(2), SITE(46266)); ({ const Value t72462[] = {({ const Value t72463 = W6_35340; ({ const Value t72464[] = {Value(function(w4682, "", 1, {}, 2))}; invoke(t72463, NM(41), SITE(46267), t72464, uint32_t(1)); }); })}; invoke(t72461, NM(1053), SITE(46268), t72462, uint32_t(1)); }); }), Value((num(get(A3_35336, NM(509), SITE(46269))) - 0.3)), add(n3_35339, Value(0.3)), Value((num(({ Value t72465 = get(A3_35336, NM(509), SITE(46270)); add(t72465, get(A3_35336, NM(507), SITE(46271))); })) / 2.0)), Value(left_35337), Value((left_35337 + ({ Value t72466 = get(V3_35334, NM(32), SITE(46272)); (num(t72466) / num(get(V3_35334, NM(107), SITE(46273)))); }))), add(n3_35339, Value(2.64)), Value(cx_35342)});
}
Value w4678(const Call& c) { (void)c;  return Value(f4678(c[0], c[1], c[2])); }
// hang 143781
Value f4684(Value id_35368, Value f3_35369, Value P14_35360, Value p_35366, Value X_35364, Value B8_35365, Value k_35363) { 
Value q2_35370 = element(get(P14_35360, NM(6), SITE(46289)), id_35368);
if (truthy(q2_35370)) {
(void)({ const Value t72488 = p_35366; ({ const Value t72489[] = {({ const Value t72490[] = {get(q2_35370, NM(0), SITE(46290))}; call(X_35364, undefined, t72490, uint32_t(1)); }), Value((num(B8_35365) - (num(get(q2_35370, NM(33), SITE(46291))) * num(k_35363)))), f3_35369}; invoke(t72488, NM(6), SITE(46292), t72489, uint32_t(3)); }); });
}
return undefined;
}
// function 144748
Value w4777(const Call& c) { (void)c;   const Value z_35675 = c.fn->held_()[0]; const Value t_35669 = c.fn->held_()[1]; const Value d_35670 = c.fn->held_()[2];  Value p3_35681 = c[0]; 
(void)({ const Value t73238 = p3_35681; ({ const Value t73239[] = {TX(3771), Value(0.0), f4772(listed({Value(84.0), Value(64.0), Value(48.0)}), d_35670), Value(0.03)}; invoke(t73238, NM(755), SITE(46686), t73239, uint32_t(4)); }); });
if (!equal(z_35675, TX(3772))) {
for (Walk t73240(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t73240.next();) { const Value t73241 = listOf(t73240.now()); Value a2_35682 = element(t73241, 0.0); Value b_35683 = element(t73241, 1.0); Value r_35684 = element(t73241, 2.0);
(void)({ const Value t73242 = p3_35681; ({ const Value t73243[] = {add(a2_35682, Value((0.005 * std::sin(num(add(t_35669, Value((num(b_35683) * 9.0)))))))), b_35683, r_35684, f4772((equal(z_35675, TX(3773)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_35675, TX(3770)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_35670), Value(0.0)}; invoke(t73242, NM(80), SITE(46687), t73243, uint32_t(5)); }); });
}
}
if ((equal(z_35675, TX(3770)) || equal(z_35675, TX(3774)))) {
{ double n3_35685 = 0.0;
for (; (n3_35685 < 6.0); (n3_35685 = (n3_35685 + 1.0))) {
(void)({ const Value t73245 = p3_35681; ({ const Value t73246[] = {Value(((-0.16) + (n3_35685 * 0.06))), Value((0.44 + (Jmod((n3_35685 * 5.0), 4.0) * 0.045))), Value(0.014), f4772(listed({Value(190.0), Value(52.0), Value(38.0)}), d_35670), Value(0.0)}; invoke(t73245, NM(80), SITE(46688), t73246, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 145474
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35915 = c[0]; 
(void)({ const Value t73793 = p2_35915; ({ const Value t73794[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU69_4490), ({ const Value t73795[] = {TX(3823)}; call(dim6_35845, undefined, t73795, uint32_t(1)); }), Value(0.02)}; invoke(t73793, NM(146), SITE(47011), t73794, uint32_t(7)); }); });
(void)({ const Value t73796 = p2_35915; ({ const Value t73797[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t73798[] = {TX(3823)}; call(dim6_35845, undefined, t73798, uint32_t(1)); }), Value(0.02)}; invoke(t73796, NM(156), SITE(47012), t73797, uint32_t(3)); }); });
return undefined;
}
// function 145518
Value w4841(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35931 = c[0]; 
(void)({ const Value t73870 = p2_35931; ({ const Value t73871[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t73870, NM(281), SITE(47037), t73871, uint32_t(3)); }); });
for (Walk t73872(listed({Value(0.12), Value(0.66)})); t73872.next();) { Value a2_35932 = t73872.now();
(void)({ const Value t73873 = p2_35931; ({ const Value t73874[] = {a2_35932, Value(0.06), Value(0.055), TX(197)}; invoke(t73873, NM(80), SITE(47038), t73874, uint32_t(4)); }); });
}
(void)({ const Value t73875 = p2_35931; ({ const Value t73876[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t73877[] = {TX(2464)}; call(dim6_35845, undefined, t73877, uint32_t(1)); }), Value(0.02)}; invoke(t73875, NM(156), SITE(47039), t73876, uint32_t(3)); }); });
(void)({ const Value t73878 = p2_35931; ({ const Value t73879[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t73880[] = {TX(2464)}; call(dim6_35845, undefined, t73880, uint32_t(1)); }), Value(0.02)}; invoke(t73878, NM(156), SITE(47040), t73879, uint32_t(3)); }); });
(void)({ const Value t73881 = p2_35931; ({ const Value t73882[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t73883[] = {TX(2464)}; call(dim6_35845, undefined, t73883, uint32_t(1)); }), Value(0.016)}; invoke(t73881, NM(571), SITE(47041), t73882, uint32_t(4)); }); });
{ double n3_35933 = 1.0;
for (; (n3_35933 < 7.0); (n3_35933 = (n3_35933 + 1.0))) {
(void)({ const Value t73885 = p2_35931; ({ const Value t73886[] = {listed({listed({Value((0.04 + (n3_35933 * 0.1))), Value((0.91 - (n3_35933 * 0.017)))}), listed({Value((0.12 + (n3_35933 * 0.075))), Value(0.48)})}), ({ const Value t73887[] = {TX(2464)}; call(dim6_35845, undefined, t73887, uint32_t(1)); }), Value(0.007)}; invoke(t73885, NM(156), SITE(47042), t73886, uint32_t(3)); }); });
} }
(void)({ const Value t73888 = p2_35931; ({ const Value t73889[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t73890[] = {TX(3778)}; call(dim6_35845, undefined, t73890, uint32_t(1)); }), Value(0.026)}; invoke(t73888, NM(156), SITE(47043), t73889, uint32_t(3)); }); });
(void)({ const Value t73891 = p2_35931; ({ const Value t73892[] = {Value(0.3), Value(0.5), Value(function(w4842, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t73891, NM(404), SITE(47044), t73892, uint32_t(5)); }); });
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
// caught 147773
Value f5069(Value c2_36584) { Globals& G = *now_; 
const Value t75592 = c2_36584; needObject(t75592); Value P14_36585 = get(t75592, NM(601), SITE(48023)); Value G14_36586 = get(t75592, NM(398), SITE(48024)); double hit2_36587 = 1.3; double len_36590 = 13.6; Value d_36591 = ({ const Value t75593[] = {TX(4126), Value((num(get(G14_36586, NM(99), SITE(48025))) - 0.25)), made(SHAPE(832), {Value(4.0), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75593, uint32_t(3)); });
(void)({ const Value t75602 = ({ const Value t75600 = ({ const Value t75598 = ({ const Value t75596 = ({ const Value t75594 = d_36591; ({ const Value t75595[] = {Value((num(get(G14_36586, NM(509), SITE(48026))) - 0.45)), Value(0.9)}; invoke(t75594, NM(886), SITE(48027), t75595, uint32_t(2)); }); }); ({ const Value t75597[] = {Value(1.0)}; invoke(t75596, NM(613), SITE(48028), t75597, uint32_t(1)); }); }); ({ const Value t75599[] = {TX(48), Value(0.8)}; invoke(t75598, NM(890), SITE(48029), t75599, uint32_t(2)); }); }); ({ const Value t75601[] = {TX(655), Value(40.0), made(SHAPE(92), {TX(606)})}; invoke(t75600, NM(890), SITE(48030), t75601, uint32_t(3)); }); }); invoke(t75602, NM(82), SITE(48031), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(len_36590), listed({Value(9.6)}), Value(function(w5072, "view", 1, {P14_36585, G14_36586}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value((hit2_36587 + 1.26))}), listed({Value((hit2_36587 + 0.02)), TX(4116), Value(5.0), Value(0.1), Value((hit2_36587 + 0.88))}), listed({Value((hit2_36587 + 0.02)), TX(4129), Value(4.0), Value(0.15)}), listed({Value((hit2_36587 + 0.9)), TX(3647), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(946), Value(3.0)})}), Value(function(w5073, "at", 1, {P14_36585, G14_36586, Value(hit2_36587), d_36591}, 0))});
}
Value w5069(const Call& c) { (void)c;  return Value(f5069(c[0])); }
// function 147779
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double hit2_36587 = num(c.fn->held_()[2]);  Value p_36603 = c[0]; 
return ({ const Value t75621[] = {p_36603, get(P14_36585, NM(310), SITE(48051)), f5071(t_36595, hit2_36587), Value(0.0)}; call(G.mesh2_3791, undefined, t75621, uint32_t(4)); });
}
// at 147869
Value w5099(const Call& c) { (void)c;   const Value v_36667 = c.fn->held_()[0]; const Value z_36674 = c.fn->held_()[1]; const Value y_36675 = c.fn->held_()[2]; const Value d_36664 = c.fn->held_()[3]; const double c22_36672 = num(c.fn->held_()[4]); const Value G14_36666 = c.fn->held_()[5]; const Value m3_36669 = c.fn->held_()[6]; const Value X_36670 = c.fn->held_()[7];  Value t_36677 = c[0]; 
Value run9_36678 = ({ const Value t75761 = v_36667; !truthy(t75761) ? t75761 : Value(less(t_36677, Value(9.1), 1)); }); Value a2_36679 = ({ const Value t75762 = z_36674; ({ const Value t75763[] = {t_36677}; invoke(t75762, NM(6), SITE(48133), t75763, uint32_t(1)); }); }); Value b_36680 = ({ const Value t75764 = y_36675; ({ const Value t75765[] = {t_36677}; invoke(t75764, NM(6), SITE(48134), t75765, uint32_t(1)); }); });
if ((equal(get(d_36664, NM(107), SITE(48135)), TX(1268)) && less(t_36677, Value(c22_36672), 1))) {
(void)({ const Value t75766 = TX(656); set(a2_36679, NM(84), t75766, SITE(48136)); t75766; });
(void)({ const Value t75767 = made(SHAPE(73), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_36679, NM(601), t75767, SITE(48137)); t75767; });
}
return made(SHAPE(845), {made(SHAPE(846), {Value((truthy(run9_36678) ? (0.013 * std::sin((num(t_36677) * 41.0))) : 0.0)), run9_36678, Value(0.0), Value((truthy(v_36667) ? 0.0 : (-0.012)))}), listed({a2_36679, b_36680}), listed({Value(function(w5100, "", 1, {d_36664, G14_36666, v_36667, m3_36669, t_36677, run9_36678, Value(c22_36672), X_36670}, 2))}), Value(function(w5106, "fx", 2, {run9_36678, G14_36666, t_36677}, 2))});
}
// function 148333
Value w5196(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37075 = c[0]; 
return ({ const Value t76492[] = {p2_37075, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t76492, uint32_t(2)); });
}
// clock5 158101
Value f5427(Value t_37949) { Globals& G = *now_; 
(void)({ Value t78633 = G.ck_5163; ({ const Value t78632 = (equal(get(t_37949, NM(1681), SITE(50476)), Value(1.0)) ? TX(4518) : ({ const Value t78630 = ({ const Value t78629 = get(get(G.S36_4966, NM(304), SITE(50470)), NM(1919), SITE(50471)); !t78629.none() ? t78629 : get(t_37949, NM(2247), SITE(50472)); }); ({ const Value t78631[] = {Value((truthy(get(get(G.S36_4966, NM(304), SITE(50473)), NM(1919), SITE(50474))) ? 3.0 : 2.0))}; invoke(t78630, NM(145), SITE(50475), t78631, uint32_t(1)); }); })); set(t78633, NM(2172), t78632, SITE(50477)); t78632; }); });
Value r_37950 = call(G.rivalData_4990, undefined, nullptr, uint32_t(0));
Value s2_37951 = TX(26);
if (truthy(({ const Value t78635 = ({ const Value t78634 = r_37950; !truthy(t78634) ? t78634 : Value(less(get(t_37949, NM(1681), SITE(50478)), Value(2.0), 3)); }); !truthy(t78635) ? t78635 : Value(less(get(t_37949, NM(1680), SITE(50479)), Value(1.0), 1)); }))) {
{
Value g_37952 = get(r_37950, NM(1680), SITE(50480)); Value FIN_37953 = get(get(get(G.S36_4966, NM(898), SITE(50481)), NM(1405), SITE(50482)), NM(1668), SITE(50483)); double p_37954 = Jmin(num(get(t_37949, NM(1680), SITE(50484))), num(FIN_37953));
if ((looseEqual(get(get(G.S36_4966, NM(304), SITE(50485)), NM(267), SITE(50486)), null) || less(get(t_37949, NM(1680), SITE(50487)), FIN_37953, 0))) {
{
double k_37956 = 1.0;
while ((({ double t78636 = k_37956; (t78636 < (num(lengthOf(g_37952, SITE(50488))) - 1.0)); }) && less(element(g_37952, k_37956), Value(p_37954), 0))) {
(k_37956 = (k_37956 + 1.0));
}
(void)({ Value t78644 = get(G.S36_4966, NM(304), SITE(50491)); ({ const double t78643 = ({ double t78642 = ({ Value t78638 = get(t_37949, NM(25), SITE(50489)); (num(t78638) - num(({ const Value t78637 = get(r_37950, NM(822), SITE(50490)); truthy(t78637) ? t78637 : Value(0.0); }))); }); (t78642 - (({ double t78641 = (k_37956 - 1.0); (t78641 + ({ double t78640 = (p_37954 - num(element(g_37952, (k_37956 - 1.0)))); (t78640 / Jmax(0.01, ({ Value t78639 = element(g_37952, k_37956); (num(t78639) - num(element(g_37952, (k_37956 - 1.0)))); }))); })); }) / 10.0)); }); set(t78644, NM(267), Value(t78643), SITE(50492)); t78643; }); });
}
}
Value d_37955 = get(get(G.S36_4966, NM(304), SITE(50493)), NM(267), SITE(50494));
(void)(s2_37951 = glue({({ const Value t78645 = Value(std::fabs(num(d_37955))); ({ const Value t78646[] = {Value(2.0)}; invoke(t78645, NM(145), SITE(50495), t78646, uint32_t(1)); }); }), TX(4519), (less(d_37955, Value(0.0), 0) ? TX(4520) : TX(4521)), TX(183), (equal(get(r_37950, NM(18), SITE(50498)), TX(4357)) ? TX(4522) : (truthy(get(G.S36_4966, NM(2158), SITE(50497))) ? get(r_37950, NM(18), SITE(50496)) : TX(4376)))}));
}
}
(void)({ Value t78648 = G.cs_5164; ({ const Value t78647 = s2_37951; set(t78648, NM(2172), t78647, SITE(50499)); t78647; }); });
return undefined;
}
// blend 456
Value w5519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38205 = c[0]; Value b_38206 = c[1]; Value t_38207 = c[2]; 
if ((equal(a2_38205, b_38206) || less(t_38207, Value(0.0), 2))) {
return a2_38205;
}
if (less(t_38207, Value(1.0), 3)) {
return b_38206;
}
Value o_38208 = made(SHAPE(984), {(less(t_38207, Value(0.5), 0) ? get(a2_38205, NM(1), SITE(51778)) : get(b_38206, NM(1), SITE(51779))), get(a2_38205, NM(1), SITE(51780)), get(b_38206, NM(1), SITE(51781)), t_38207});
for (Walk t79835(G.FIELDS_37); t79835.next();) { Value k_38209 = t79835.now();
(void)({ const Value t79837 = ({ const Value t79836[] = {element(a2_38205, k_38209), element(b_38206, k_38209), t_38207}; call(G.mix_26, undefined, t79836, uint32_t(3)); }); put(o_38208, k_38209, t79837); t79837; });
}
return o_38208;
}
// constructor 1499
Value w5603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t81015 = c[0]; if (t81015.undef()) t81015 = Value(0.7); Value hz_38726 = t81015; Value t81016 = c[1]; if (t81016.undef()) t81016 = Value(6.0); Value follow_38727 = t81016; Value t81017 = c[2]; if (t81017.undef()) t81017 = Value(60.0); Value every_38728 = t81017; 
(void)({ const Value t81018 = hz_38726; set(self, NM(2405), t81018, SITE(52829)); t81018; });
(void)({ const Value t81019 = follow_38727; set(self, NM(2406), t81019, SITE(52830)); t81019; });
(void)({ const Value t81020 = every_38728; set(self, NM(268), t81020, SITE(52831)); t81020; });
(void)({ const Value t81021 = Value(object()); set(self, NM(191), t81021, SITE(52832)); t81021; });
return self;
}
// live 2714
Value w5744(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value TAU83_39120 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39469 = c[0]; Value S37_39470 = c[1]; Value D9_39471 = c[2]; Value v_39472 = c[3]; 
Value t_39473 = get(v_39472, NM(93), SITE(54061)); Value N8_39474 = TX(5043); Value d_39475 = construct(global(NM(486), SITE(54062)), nullptr, uint32_t(0));
(void)({ const Value t82773 = listed({({ const Value t82769[] = {t_39473, D9_39471}; call(fuel2_39116, undefined, t82769, uint32_t(2)); }), ({ const Value t82770[] = {t_39473}; call(water5_39115, undefined, t82770, uint32_t(1)); }), ({ const Value t82771[] = {t_39473}; call(oilP2_39113, undefined, t82771, uint32_t(1)); }), ({ const Value t82772[] = {Value((truthy(get(t_39473, NM(2178), SITE(54064))) ? 0.56 : (truthy(get(v_39472, NM(171), SITE(54063))) ? 0.36 : 0.5)))}; call(clamp50_39112, undefined, t82772, uint32_t(1)); })}); ({ const Value t82774[] = {Value(function(w5745, "", 2, {p_39469, N8_39474, self}, 2))}; invoke(t82773, NM(12), SITE(54065), t82774, uint32_t(1)); }); });
double h4_39476 = ({ double t82777 = Jmod(num(({ const Value t82775 = d_39475; invoke(t82775, NM(1272), SITE(54066), nullptr, uint32_t(0)); })), 12.0); (t82777 + (num(({ const Value t82776 = d_39475; invoke(t82776, NM(1273), SITE(54067), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39477 = ({ const Value t82778 = d_39475; invoke(t82778, NM(1273), SITE(54068), nullptr, uint32_t(0)); });
(void)({ const Value t82779 = p_39469; ({ const Value t82780[] = {Value((-110.0)), Value(2.0), Value((((h4_39476 / 12.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(17.0), Value(3.4), N8_39474, Value(0.0)}; invoke(t82779, NM(522), SITE(54069), t82780, uint32_t(8)); }); });
(void)({ const Value t82781 = p_39469; ({ const Value t82782[] = {Value((-110.0)), Value(2.0), Value((((num(m3_39477) / 60.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(25.0), Value(2.6), N8_39474, Value(0.0)}; invoke(t82781, NM(522), SITE(54070), t82782, uint32_t(8)); }); });
(void)({ const Value t82783 = p_39469; ({ const Value t82784[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5044)}; invoke(t82783, NM(207), SITE(54071), t82784, uint32_t(4)); }); });
{
Value a2_39480 = ({ const Value t82785 = p_39469; ({ const Value t82786[] = {S37_39470, get(v_39472, NM(28), SITE(54072))}; invoke(t82785, NM(1353), SITE(54073), t82786, uint32_t(2)); }); }); double c2_39481 = std::cos(num(a2_39480)); double s2_39482 = std::sin(num(a2_39480));
(void)({ const Value t82787 = p_39469; ({ const Value t82788[] = {N8_39474, Value(3.4), Value(((-110.0) + (c2_39481 * 35.0))), Value((2.0 + (s2_39482 * 35.0))), Value(((-110.0) + (c2_39481 * 61.0))), Value((2.0 + (s2_39482 * 61.0)))}; invoke(t82787, NM(195), SITE(54074), t82788, uint32_t(6)); }); });
}
(void)f5693(p_39469, get(v_39472, NM(867), SITE(54075)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82791 = get(v_39472, NM(57), SITE(54076)); f5693(p_39469, t82791, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t82789 = v_39472; ({ const Value t82790[] = {TX(4776), TX(4796)}; invoke(t82789, NM(196), SITE(54077), t82790, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t82792 = p_39469; ({ const Value t82793[] = {Value(26.0), Value(2.0), ({ const Value t82794[] = {Value(((-130.0) + (260.0 * num(f5698(v_39472, f5694(D9_39471), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82794, uint32_t(1)); }), TX(4797), Value(52.0), Value(4.0), N8_39474, Value(9.0)}; invoke(t82792, NM(522), SITE(54078), t82793, uint32_t(8)); }); });
(void)({ const Value t82795 = p_39469; ({ const Value t82796[] = {Value(26.0), Value(2.0), Value(7.0), TX(4799)}; invoke(t82795, NM(207), SITE(54079), t82796, uint32_t(4)); }); });
(void)({ const Value t82797 = p_39469; ({ const Value t82798[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4800)}; invoke(t82797, NM(306), SITE(54080), t82798, uint32_t(5)); }); });
return undefined;
}
// a2 2970
Value f5767(double v_39623, Value clk2_39110) { 
return ({ const Value t83153[] = {Value(((-125.0) + ((250.0 * (v_39623 + 1.0)) / 3.0)))}; call(clk2_39110, undefined, t83153, uint32_t(1)); });
}
// max 3852
Value w5846(const Call& c) { (void)c;     Value r_40195 = c[0]; 
return Value((std::ceil(((num(r_40195) * 1.05) / 1000.0)) * 1000.0));
}
// mix2 4650
Value w5880(const Call& c) { (void)c;     Value a2_40396 = c[0]; Value b_40397 = c[1]; Value f3_40398 = c[2]; 
return add(a2_40396, Value(((num(b_40397) - num(a2_40396)) * num(f3_40398))));
}
// box 4874
Value w5897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40569 = c[0]; Value t_40570 = c[1]; Value w_40571 = c[2]; Value h4_40572 = c[3]; Value r_40573 = c[4]; Value c2_40574 = c[5]; Value e_40575 = c[6]; Value t85190 = c[7]; if (t85190.undef()) t85190 = Value(1.0); Value ew_40576 = t85190; 
Value x_40577 = get(self, NM(0), SITE(55484));
(void)({ const Value t85191 = x_40577; invoke(t85191, NM(132), SITE(55485), nullptr, uint32_t(0)); });
if (truthy(get(x_40577, NM(1468), SITE(55486)))) { (void)({ const Value t85192 = x_40577; ({ const Value t85193[] = {l_40569, t_40570, w_40571, h4_40572, r_40573}; invoke(t85192, NM(1468), SITE(55487), t85193, uint32_t(5)); }); });
 } else { (void)({ const Value t85194 = x_40577; ({ const Value t85195[] = {l_40569, t_40570, w_40571, h4_40572}; invoke(t85194, NM(227), SITE(55488), t85195, uint32_t(4)); }); });
 }
if (truthy(c2_40574)) {
{
(void)({ const Value t85196 = c2_40574; set(x_40577, NM(49), t85196, SITE(55489)); t85196; });
(void)({ const Value t85197 = x_40577; invoke(t85197, NM(134), SITE(55490), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40575)) {
{
(void)({ const Value t85198 = e_40575; set(x_40577, NM(131), t85198, SITE(55491)); t85198; });
(void)({ const Value t85199 = ew_40576; set(x_40577, NM(135), t85199, SITE(55492)); t85199; });
(void)({ const Value t85200 = x_40577; invoke(t85200, NM(136), SITE(55493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 4928
Value w5905(const Call& c) { (void)c;   const Value g_40607 = c.fn->held_()[0];  Value s2_40608 = c[0]; 
return ({ const Value t85243 = g_40607; ({ Arr* t85244 = array(1); spread(t85244, s2_40608); const Value t85244r = invoke(t85243, NM(226), SITE(55523), t85244->a, uint32_t(t85244->n)); keep(t85244); t85244r; }); });
}
// shape11 4982
Value f5914(Value x_40667, Value kind3_40661, Value T4_40668, double h4_40669, Value L2_40662, Value w_40663, Value o_40666) { 
(void)({ const Value t85325 = x_40667; invoke(t85325, NM(132), SITE(55579), nullptr, uint32_t(0)); });
if (equal(kind3_40661, TX(4797))) {
{
(void)({ const Value t85326 = x_40667; ({ const Value t85327[] = {Value((-num(T4_40668))), Value(((-h4_40669) * 1.15))}; invoke(t85326, NM(139), SITE(55580), t85327, uint32_t(2)); }); });
(void)({ const Value t85328 = x_40667; ({ const Value t85329[] = {L2_40662, Value((-0.5))}; invoke(t85328, NM(138), SITE(55581), t85329, uint32_t(2)); }); });
(void)({ const Value t85330 = x_40667; ({ const Value t85331[] = {L2_40662, Value(0.5)}; invoke(t85330, NM(138), SITE(55582), t85331, uint32_t(2)); }); });
(void)({ const Value t85332 = x_40667; ({ const Value t85333[] = {Value((-num(T4_40668))), Value((h4_40669 * 1.15))}; invoke(t85332, NM(138), SITE(55583), t85333, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(4826))) {
{
(void)({ const Value t85334 = x_40667; ({ const Value t85335[] = {Value((-num(T4_40668))), Value((-h4_40669))}; invoke(t85334, NM(139), SITE(55584), t85335, uint32_t(2)); }); });
(void)({ const Value t85336 = x_40667; ({ const Value t85337[] = {Value((num(L2_40662) - num(w_40663))), Value((-h4_40669))}; invoke(t85336, NM(138), SITE(55585), t85337, uint32_t(2)); }); });
(void)({ const Value t85338 = x_40667; ({ const Value t85339[] = {L2_40662, Value(0.0)}; invoke(t85338, NM(138), SITE(55586), t85339, uint32_t(2)); }); });
(void)({ const Value t85340 = x_40667; ({ const Value t85341[] = {Value((num(L2_40662) - num(w_40663))), Value(h4_40669)}; invoke(t85340, NM(138), SITE(55587), t85341, uint32_t(2)); }); });
(void)({ const Value t85342 = x_40667; ({ const Value t85343[] = {Value((-num(T4_40668))), Value(h4_40669)}; invoke(t85342, NM(138), SITE(55588), t85343, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(915))) {
{
(void)({ const Value t85344 = x_40667; ({ const Value t85345[] = {Value((-num(T4_40668))), Value((-h4_40669)), add(L2_40662, T4_40668), w_40663}; invoke(t85344, NM(227), SITE(55589), t85345, uint32_t(4)); }); });
}
} else {
if (equal(kind3_40661, TX(4873))) {
{
(void)({ const Value t85346 = x_40667; ({ const Value t85347[] = {Value((-num(T4_40668))), Value((-h4_40669))}; invoke(t85346, NM(139), SITE(55590), t85347, uint32_t(2)); }); });
(void)({ const Value t85348 = x_40667; ({ const Value t85349[] = {Value(((-num(T4_40668)) * 0.5)), Value(((-h4_40669) * 0.4))}; invoke(t85348, NM(138), SITE(55591), t85349, uint32_t(2)); }); });
(void)({ const Value t85350 = x_40667; ({ const Value t85351[] = {Value((num(L2_40662) * 0.56)), Value(((-h4_40669) * 0.4))}; invoke(t85350, NM(138), SITE(55592), t85351, uint32_t(2)); }); });
(void)({ const Value t85352 = x_40667; ({ const Value t85353[] = {Value((num(L2_40662) * 0.66)), Value((-h4_40669))}; invoke(t85352, NM(138), SITE(55593), t85353, uint32_t(2)); }); });
(void)({ const Value t85354 = x_40667; ({ const Value t85355[] = {L2_40662, Value(0.0)}; invoke(t85354, NM(138), SITE(55594), t85355, uint32_t(2)); }); });
(void)({ const Value t85356 = x_40667; ({ const Value t85357[] = {Value((num(L2_40662) * 0.66)), Value(h4_40669)}; invoke(t85356, NM(138), SITE(55595), t85357, uint32_t(2)); }); });
(void)({ const Value t85358 = x_40667; ({ const Value t85359[] = {Value((num(L2_40662) * 0.56)), Value((h4_40669 * 0.4))}; invoke(t85358, NM(138), SITE(55596), t85359, uint32_t(2)); }); });
(void)({ const Value t85360 = x_40667; ({ const Value t85361[] = {Value(((-num(T4_40668)) * 0.5)), Value((h4_40669 * 0.4))}; invoke(t85360, NM(138), SITE(55597), t85361, uint32_t(2)); }); });
(void)({ const Value t85362 = x_40667; ({ const Value t85363[] = {Value((-num(T4_40668))), Value(h4_40669)}; invoke(t85362, NM(138), SITE(55598), t85363, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(5393))) {
{
(void)({ const Value t85364 = x_40667; ({ const Value t85365[] = {Value((-num(T4_40668))), Value(0.0)}; invoke(t85364, NM(139), SITE(55599), t85365, uint32_t(2)); }); });
(void)({ const Value t85366 = x_40667; ({ const Value t85367[] = {Value(0.0), Value(((-h4_40669) * 0.5))}; invoke(t85366, NM(138), SITE(55600), t85367, uint32_t(2)); }); });
(void)({ const Value t85368 = x_40667; ({ const Value t85369[] = {Value((num(L2_40662) * 0.62)), Value(((-h4_40669) * 0.35))}; invoke(t85368, NM(138), SITE(55601), t85369, uint32_t(2)); }); });
(void)({ const Value t85370 = x_40667; ({ const Value t85371[] = {Value((num(L2_40662) * 0.74)), Value(((-h4_40669) * 1.7)), L2_40662, Value(0.0)}; invoke(t85370, NM(322), SITE(55602), t85371, uint32_t(4)); }); });
(void)({ const Value t85372 = x_40667; ({ const Value t85373[] = {Value((num(L2_40662) * 0.74)), Value((h4_40669 * 1.7)), Value((num(L2_40662) * 0.62)), Value((h4_40669 * 0.35))}; invoke(t85372, NM(322), SITE(55603), t85373, uint32_t(4)); }); });
(void)({ const Value t85374 = x_40667; ({ const Value t85375[] = {Value(0.0), Value((h4_40669 * 0.5))}; invoke(t85374, NM(138), SITE(55604), t85375, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40661, TX(4340))) {
{
Value q2_40671 = ({ const Value t85376 = get(o_40666, NM(127), SITE(55605)); !t85376.none() ? t85376 : Value((num(L2_40662) * 0.6)); });
(void)({ const Value t85377 = x_40667; ({ const Value t85378[] = {q2_40671, Value((-h4_40669))}; invoke(t85377, NM(139), SITE(55606), t85378, uint32_t(2)); }); });
(void)({ const Value t85379 = x_40667; ({ const Value t85380[] = {L2_40662, Value((-0.7))}; invoke(t85379, NM(138), SITE(55607), t85380, uint32_t(2)); }); });
(void)({ const Value t85381 = x_40667; ({ const Value t85382[] = {L2_40662, Value(0.7)}; invoke(t85381, NM(138), SITE(55608), t85382, uint32_t(2)); }); });
(void)({ const Value t85383 = x_40667; ({ const Value t85384[] = {q2_40671, Value(h4_40669)}; invoke(t85383, NM(138), SITE(55609), t85384, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// X 6515
Value w6039(const Call& c) { (void)c;     Value f3_41338 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_41338))));
}
// cell 6628
Value w6059(const Call& c) { (void)c; Value self = c.self;    Value p_41408 = c[0]; Value f3_41409 = c[1]; Value c2_41410 = c[2]; 
(void)({ const Value t87762 = p_41408; ({ const Value t87763[] = {Value((num(({ const Value t87764 = self; ({ const Value t87765[] = {f3_41409}; invoke(t87764, NM(76), SITE(57119), t87765, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t87766 = self; ({ const Value t87767[] = {f3_41409}; invoke(t87766, NM(798), SITE(57120), t87767, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_41409)))), c2_41410}; invoke(t87762, NM(227), SITE(57121), t87763, uint32_t(5)); }); });
return undefined;
}
// fillRect 8812
Value w6191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41960 = c[0]; Value y_41961 = c[1]; Value w_41962 = c[2]; Value h4_41963 = c[3]; 
(void)({ const Value t89003 = get(G.P_274, NM(235), SITE(58081)); ({ const Value t89004[] = {self, x_41960, y_41961, w_41962, h4_41963}; invoke(t89003, NM(272), SITE(58082), t89004, uint32_t(5)); }); });
if (truthy(({ const double t89005 = G.off_282; truthy(t89005) ? Value(t89005) : Value((((num(h4_41963) * num(G.ky_285)) < 6.0) && ((num(h4_41963) * num(G.ky_285)) > (-6.0)))); }))) {
return undefined;
}
Value a2_41964 = G.x0_277; Value b_41965 = G.y0_278; Value d_41966 = G.x1_279; Value e_41967 = G.y1_280;
(void)(G.x0_277 = Value(Jmin(num(x_41960), num(add(x_41960, w_41962)))));
(void)(G.y0_278 = Value(Jmin(num(y_41961), num(add(y_41961, h4_41963)))));
(void)(G.x1_279 = add(G.x0_277, Value(std::fabs(num(w_41962)))));
(void)(G.y1_280 = add(G.y0_278, Value(std::fabs(num(h4_41963)))));
(void)f129(true);
(void)(G.x0_277 = a2_41964);
(void)(G.y0_278 = b_41965);
(void)(G.x1_279 = d_41966);
(void)(G.y1_280 = e_41967);
return undefined;
}
// list 9024
Value w6206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42034 = c[0]; Value b_42035 = c[1]; 
Value out7_42036 = Value(array()); Value w_42037 = get(self, NM(32), SITE(58202));
if (((({ Value t89117 = get(self, NM(100), SITE(58203)); !equal(t89117, ({ 0.0; undefined; })); }) && less(a2_42034, get(self, NM(100), SITE(58204)), 3)) && less(b_42035, get(self, NM(169), SITE(58205)), 2))) {
{
for (Walk t89118(get(self, NM(156), SITE(58206))); t89118.next();) { Value q2_42041 = t89118.now();
if ((less(({ Value t89120 = get(q2_42041, NM(81), SITE(58207)); add(t89120, ({ const Value t89119[] = {q2_42041}; call(G.wide_316, undefined, t89119, uint32_t(1)); })); }), a2_42034, 1) && less(Value(({ Value t89122 = get(q2_42041, NM(81), SITE(58208)); (num(t89122) - num(({ const Value t89121[] = {q2_42041}; call(G.wide_316, undefined, t89121, uint32_t(1)); }))); })), b_42035, 0))) {
(void)({ const Value t89123 = out7_42036; ({ const Value t89124[] = {q2_42041}; invoke(t89123, NM(5), SITE(58209), t89124, uint32_t(1)); }); });
}
}
return out7_42036;
}
}
double a0_42038 = (num(a2_42034) - 3000.0); Value b0_42039 = add(b_42035, Value(3000.0)); Value l_42040 = Value(array());
{ double i_42042 = std::floor(((a0_42038 - 12000.0) / G.CELL2_311));
for (; ({ double t89127 = i_42042; (t89127 <= ({ Value t89126 = add(b0_42039, Value(12000.0)); (num(t89126) / G.CELL2_311); })); }); (i_42042 = (i_42042 + 1.0))) {
{
Value q2_42043 = ({ const Value t89128 = self; ({ const Value t89129[] = {Value(i_42042)}; invoke(t89128, NM(1564), SITE(58210), t89129, uint32_t(1)); }); });
if (truthy(({ const Value t89135 = ({ const Value t89132 = q2_42043; !truthy(t89132) ? t89132 : Value(less(({ Value t89131 = get(q2_42043, NM(81), SITE(58211)); add(t89131, ({ const Value t89130[] = {q2_42043}; call(G.wide_316, undefined, t89130, uint32_t(1)); })); }), Value(a0_42038), 1)); }); !truthy(t89135) ? t89135 : Value(less(Value(({ Value t89134 = get(q2_42043, NM(81), SITE(58212)); (num(t89134) - num(({ const Value t89133[] = {q2_42043}; call(G.wide_316, undefined, t89133, uint32_t(1)); }))); })), b0_42039, 0)); }))) {
(void)({ const Value t89136 = l_42040; ({ const Value t89137[] = {q2_42043}; invoke(t89136, NM(5), SITE(58213), t89137, uint32_t(1)); }); });
}
}
} }
for (Walk t89138(({ const Value t89139 = w_42037; ({ const Value t89140[] = {Value((a0_42038 - 700.0)), add(b0_42039, Value(700.0)), TX(159)}; invoke(t89139, NM(83), SITE(58214), t89140, uint32_t(3)); }); })); t89138.next();) { Value i_42044 = t89138.now();
if ((equal(get(i_42044, NM(140), SITE(58215)), TX(167)) && !truthy(get(get(w_42037, NM(62), SITE(58216)), NM(1308), SITE(58217))))) {
{
Value q2_42045 = ({ const Value t89141 = self; ({ const Value t89142[] = {i_42044}; invoke(t89141, NM(2469), SITE(58218), t89142, uint32_t(1)); }); });
if (truthy(q2_42045)) {
(void)({ const Value t89143 = l_42040; ({ const Value t89144[] = {q2_42045}; invoke(t89143, NM(5), SITE(58219), t89144, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t89145 = l_42040; ({ const Value t89146[] = {Value(function(w6207, "", 2, {}, 2))}; invoke(t89145, NM(21), SITE(58220), t89146, uint32_t(1)); }); });
(void)({ const Value t89151 = ({ const Value t89149 = ({ const Value t89147 = l_42040; ({ const Value t89148[] = {Value(function(w6208, "", 2, {l_42040}, 2))}; invoke(t89147, NM(4), SITE(58221), t89148, uint32_t(1)); }); }); ({ const Value t89150[] = {Value(function(w6210, "", 2, {}, 2))}; invoke(t89149, NM(21), SITE(58222), t89150, uint32_t(1)); }); }); set(self, NM(156), t89151, SITE(58223)); t89151; });
(void)({ const double t89152 = a0_42038; set(self, NM(100), Value(t89152), SITE(58224)); t89152; });
(void)({ const Value t89153 = b0_42039; set(self, NM(169), t89153, SITE(58225)); t89153; });
return ({ const Value t89154 = self; ({ const Value t89155[] = {a2_42034, b_42035}; invoke(t89154, NM(83), SITE(58226), t89155, uint32_t(2)); }); });
}
// stall 9582
Value w6240(const Call& c) { Globals& G = *now_; (void)c;     Value K_42265 = c[0]; Value i_42266 = c[1]; Value T4_42267 = c[2]; 
const Value t89728 = T4_42267; needObject(t89728); Value r_42268 = get(t89728, NM(97), SITE(58628)); Value m3_42269 = get(T4_42267, NM(191), SITE(58629)); Value P14_42270 = ({ const Value t89729[] = {K_42265, get(T4_42267, NM(76), SITE(58630)), add(get(T4_42267, NM(33), SITE(58631)), Value(1.0)), m3_42269, get(T4_42267, NM(195), SITE(58632))}; call(G.pen_333, undefined, t89729, uint32_t(5)); }); Value wood4_42271 = ({ const Value t89730 = T4_42267; ({ const Value t89731[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t89730, NM(197), SITE(58633), t89731, uint32_t(1)); }); }); double w_42272 = (17.0 + (5.0 * num(({ const Value t89732[] = {Value(1.0)}; call(r_42268, undefined, t89732, uint32_t(1)); }))));
(void)({ Value t89734 = get(K_42265, NM(99), SITE(58634)); ({ const double t89733 = (less(m3_42269, Value(2.5), 1) ? 1.0 : 0.8); set(t89734, NM(135), Value(t89733), SITE(58635)); t89733; }); });
(void)({ const Value t89735 = P14_42270; ({ const Value t89736[] = {Value(0.0), Value((-0.3)), Value(w_42272), Value(2.2), wood4_42271}; invoke(t89735, NM(204), SITE(58636), t89736, uint32_t(5)); }); });
if (less(m3_42269, Value(2.0), 1)) {
{
Value l_42273 = Value(array());
{ double a2_42274 = 0.8;
for (; (a2_42274 < w_42272); (void)(a2_42274 = (a2_42274 + 0.8))) {
(void)({ const Value t89738 = l_42273; ({ const Value t89739[] = {listed({listed({Value(a2_42274), Value(0.0)}), listed({Value(a2_42274), Value(1.7)})})}; invoke(t89738, NM(5), SITE(58637), t89739, uint32_t(1)); }); });
} }
(void)({ const Value t89740 = P14_42270; ({ const Value t89741[] = {l_42273, ({ const Value t89742 = K_42265; ({ const Value t89743[] = {G.BLACK4_331, Value(0.22)}; invoke(t89742, NM(188), SITE(58638), t89743, uint32_t(2)); }); }), Value(0.6)}; invoke(t89740, NM(205), SITE(58639), t89741, uint32_t(3)); }); });
}
}
(void)({ const Value t89744 = P14_42270; ({ const Value t89745[] = {Value((w_42272 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t89746 = T4_42267; ({ const Value t89747[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t89746, NM(197), SITE(58640), t89747, uint32_t(1)); }); })}; invoke(t89744, NM(204), SITE(58641), t89745, uint32_t(5)); }); });
(void)({ const Value t89748[] = {K_42265, P14_42270, Value((-0.8)), Value((w_42272 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_42265, NM(300), SITE(58644)), Value(0.4), 1) ? ({ const Value t89749 = T4_42267; ({ const Value t89750[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89749, NM(197), SITE(58642), t89750, uint32_t(1)); }); }) : ({ const Value t89751 = T4_42267; ({ const Value t89752[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t89751, NM(197), SITE(58643), t89752, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_335, undefined, t89748, uint32_t(9)); });
(void)({ const Value t89753 = P14_42270; ({ const Value t89754[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_42272 - 2.4)), Value(7.9)}), listed({Value((w_42272 - 2.6)), Value(7.2)})}), ({ const Value t89755 = T4_42267; ({ const Value t89756[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t89755, NM(197), SITE(58645), t89756, uint32_t(1)); }); })}; invoke(t89753, NM(203), SITE(58646), t89754, uint32_t(2)); }); });
if (less(({ const Value t89757[] = {Value(2.0)}; call(r_42268, undefined, t89757, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_42275 = 0.0;
for (; (e_42275 < 9.0); (e_42275 = (e_42275 + 1.0))) {
(void)({ const Value t89759 = P14_42270; ({ const Value t89760[] = {listed({listed({listed({Value(((w_42272 + 2.0) + (e_42275 * 1.8))), Value(0.0)}), listed({Value(((w_42272 + 2.0) + (e_42275 * 1.8))), Value(1.1)})})}), get(T4_42267, NM(195), SITE(58647)), Value(0.9)}; invoke(t89759, NM(205), SITE(58648), t89760, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 9680
Value w6250(const Call& c) { (void)c;   const Value l_42341 = c.fn->held_()[0]; const Value g_42342 = c.fn->held_()[1]; const Value go4_42338 = c.fn->held_()[2]; const double up6_42340 = num(c.fn->held_()[3]);  Value j_42343 = c[0]; 
Value a2_42344 = element(l_42341, j_42343); Value b_42345 = element(g_42342, j_42343); Value m3_42346 = ({ const Value t89947 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t89948[] = {Value(function(w6251, "", 1, {a2_42344, b_42345, go4_42338}, 2))}; invoke(t89947, NM(41), SITE(58779), t89948, uint32_t(1)); }); }); Value n3_42347 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t89949 = m3_42346; ({ const Value t89950[] = {Value(function(w6252, "", 2, {n3_42347, Value(up6_42340)}, 2))}; invoke(t89949, NM(41), SITE(58780), t89950, uint32_t(1)); }); });
}
// tourers 12543
Value w6466(const Call& c) { Globals& G = *now_; (void)c;     Value K_43709 = c[0]; Value q2_43710 = c[1]; Value T4_43711 = c[2]; 
const Value t93759 = K_43709; needObject(t93759); Value c2_43712 = get(t93759, NM(99), SITE(61422));
{ double j_43713 = 0.0;
for (; (j_43713 < 4.0); (j_43713 = (j_43713 + 1.0))) {
{
Value a2_43714 = ({ const Value t93761[] = {K_43709, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t93762 = T4_43711; ({ const Value t93763[] = {Value(1.0)}; invoke(t93762, NM(97), SITE(61423), t93763, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93761, uint32_t(5)); }); double X_43715 = ({ Value t93766 = ({ Value t93764 = get(q2_43710, NM(81), SITE(61424)); add(t93764, get(a2_43714, NM(0), SITE(61425))); }); (num(t93766) - (({ Value t93765 = get(a2_43714, NM(85), SITE(61426)); (num(t93765) * j_43713); }) * 3.4)); }); const Value t93769 = listOf(({ const Value t93767 = T4_43711; ({ const Value t93768[] = {Value(X_43715)}; invoke(t93767, NM(6), SITE(61427), t93768, uint32_t(1)); }); })); Value x_43716 = element(t93769, 0.0); Value y_43717 = element(t93769, 1.0);
(void)({ const Value t93770 = K_43709; ({ const Value t93771[] = {Value(X_43715), get(q2_43710, NM(74), SITE(61428)), ({ Obj* t93772 = object(7); copyInto(t93772, ({ const Value t93773 = K_43709; ({ const Value t93774[] = {({ Value t93775 = get(q2_43710, NM(78), SITE(61429)); add(t93775, Value(j_43713)); })}; invoke(t93773, NM(323), SITE(61430), t93774, uint32_t(1)); }); })); t93772->put(NM(79), Value(({ double t93776 = (num(get(a2_43714, NM(1204), SITE(61431))) * 4.0); (t93776 + j_43713); }))); t93772->put(NM(85), get(a2_43714, NM(85), SITE(61432))); t93772->put(NM(10), TX(602)); t93772->put(NM(115), Value(3.0)); t93772->put(NM(116), ({ Value t93777 = G.HATS_424; element(t93777, j_43713); })); t93772->put(NM(119), TX(363)); Value{t93772}; })}; invoke(t93770, NM(96), SITE(61433), t93771, uint32_t(3)); }); });
(void)({ const Value t93780 = ({ const Value t93778 = T4_43711; ({ const Value t93779[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t93778, NM(134), SITE(61434), t93779, uint32_t(1)); }); }); set(c2_43712, NM(131), t93780, SITE(61435)); t93780; });
(void)({ const double t93781 = 1.0; set(c2_43712, NM(135), Value(t93781), SITE(61436)); t93781; });
(void)({ const Value t93782 = c2_43712; invoke(t93782, NM(132), SITE(61437), nullptr, uint32_t(0)); });
(void)({ const Value t93783 = c2_43712; ({ const Value t93784[] = {Value((num(x_43716) - (0.85 * num(get(T4_43711, NM(191), SITE(61438)))))), add(y_43717, Value(0.4))}; invoke(t93783, NM(139), SITE(61439), t93784, uint32_t(2)); }); });
(void)({ const Value t93785 = c2_43712; ({ const Value t93786[] = {add(x_43716, Value((0.85 * num(get(T4_43711, NM(191), SITE(61440)))))), add(y_43717, Value(0.4))}; invoke(t93785, NM(138), SITE(61441), t93786, uint32_t(2)); }); });
(void)({ const Value t93787 = c2_43712; invoke(t93787, NM(136), SITE(61442), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// viewtower 13811
Value w6541(const Call& c) { (void)c;     Value K_44397 = c[0]; Value i_44398 = c[1]; Value T4_44399 = c[2]; 
Value P14_44400 = f89(K_44397, T4_44399, made(SHAPE(1113), {Value(1.0)})); double h4_44401 = (30.0 + (12.0 * num(({ const Value t95839 = T4_44399; ({ const Value t95840[] = {Value(1.0)}; invoke(t95839, NM(97), SITE(62706), t95840, uint32_t(1)); }); })))); Value q2_44402 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t95841 = P14_44400; ({ const Value t95842[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})}), Value(8.0), q2_44402, Value(Jmax(1.0, (0.3 * num(get(T4_44399, NM(191), SITE(62707))))))}; invoke(t95841, NM(216), SITE(62708), t95842, uint32_t(5)); }); });
(void)({ const Value t95843 = P14_44400; ({ const Value t95844[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})})}), q2_44402, Value(Jmax(1.2, (0.5 * num(get(T4_44399, NM(191), SITE(62709))))))}; invoke(t95843, NM(205), SITE(62710), t95844, uint32_t(3)); }); });
Value l_44403 = Value(array());
{ double e_44404 = 0.0;
for (; (e_44404 < 9.0); (e_44404 = (e_44404 + 1.0))) {
(void)({ const Value t95846 = l_44403; ({ const Value t95847[] = {listed({listed({Value(((-3.0) + (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * e_44404) / 9.0))}), listed({Value((3.0 - (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * (e_44404 + 1.0)) / 9.0))})})}; invoke(t95846, NM(5), SITE(62711), t95847, uint32_t(1)); }); });
} }
(void)({ const Value t95848 = P14_44400; ({ const Value t95849[] = {l_44403, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t95848, NM(205), SITE(62712), t95849, uint32_t(3)); }); });
(void)({ const Value t95850 = P14_44400; ({ const Value t95851[] = {Value((-3.6)), Value(h4_44401), Value(7.2), Value(1.2), q2_44402}; invoke(t95850, NM(204), SITE(62713), t95851, uint32_t(5)); }); });
(void)({ const Value t95852 = P14_44400; ({ const Value t95853[] = {listed({listed({Value((-4.4)), Value((h4_44401 + 3.8))}), listed({Value(0.0), Value((h4_44401 + 6.4))}), listed({Value(4.4), Value((h4_44401 + 3.8))})}), ({ const Value t95854 = P14_44400; ({ const Value t95855[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t95854, NM(209), SITE(62714), t95855, uint32_t(1)); }); })}; invoke(t95852, NM(203), SITE(62715), t95853, uint32_t(2)); }); });
(void)({ const Value t95856 = P14_44400; ({ const Value t95857[] = {listed({listed({listed({Value((-3.2)), Value((h4_44401 + 1.0))}), listed({Value((-3.2)), Value((h4_44401 + 3.8))})}), listed({listed({Value(3.2), Value((h4_44401 + 1.0))}), listed({Value(3.2), Value((h4_44401 + 3.8))})})}), q2_44402, Value(1.0)}; invoke(t95856, NM(205), SITE(62716), t95857, uint32_t(3)); }); });
if (less(get(get(K_44397, NM(190), SITE(62717)), NM(321), SITE(62718)), Value((-2.0)), 1)) {
for (Walk t95858(listed({Value((-1.6)), Value(0.8)})); t95858.next();) { Value a2_44405 = t95858.now();
(void)({ const Value t95859 = P14_44400; ({ const Value t95860[] = {a2_44405, Value((h4_44401 + 0.6)), Value(0.6), Value(1.5), ({ Value t95861 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t95861, (less(a2_44405, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t95859, NM(204), SITE(62719), t95860, uint32_t(6)); }); });
}
}
return undefined;
}
// pit 14051
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44541 = c[0]; Value X_44542 = c[1]; 
return ({ const Value t96355[] = {({ const Value t96356[] = {sd_44541, Value(1680.0), Value((num(X_44542) / 2900.0))}; call(G.noise_30, undefined, t96356, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t96355, uint32_t(3)); });
}
// slab 14292
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44726 = c[0]; Value r_44727 = c[1]; Value s2_44728 = c[2]; 
{ double e_44729 = 0.0;
for (; ({ double t96744 = e_44729; (t96744 < (1.0 + double(i32((num(({ const Value t96743[] = {Value(2.0)}; call(r_44727, undefined, t96743, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_44729 = (e_44729 + 1.0))) {
{
double a2_44730 = ((-22.0) + (e_44729 * 24.0)); double f3_44731 = (6.0 + double(i32((num(({ const Value t96745[] = {s2_44728, Value(e_44729)}; call(G.hash_29, undefined, t96745, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44732 = (16.0 + (5.0 * num(({ const Value t96746[] = {s2_44728, Value(e_44729), Value(1.0)}; call(G.hash_29, undefined, t96746, uint32_t(3)); }))));
(void)({ const Value t96747 = P14_44726; ({ const Value t96748[] = {Value(a2_44730), Value((-1.0)), Value(w_44732), Value(((f3_44731 * 2.9) + 2.0)), ({ Value t96750 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t96750, double(i32((num(({ const Value t96749[] = {s2_44728, Value(e_44729), Value(2.0)}; call(G.hash_29, undefined, t96749, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96747, NM(204), SITE(63243), t96748, uint32_t(5)); }); });
(void)({ const Value t96751 = P14_44726; ({ const Value t96752[] = {Value((a2_44730 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_44732 / 3.4)) | i32(0.0)))), Value(f3_44731), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_44728, Value((e_44729 * 3.0)))}; invoke(t96751, NM(214), SITE(63244), t96752, uint32_t(9)); }); });
(void)({ const Value t96753 = P14_44726; ({ const Value t96754[] = {Value((a2_44730 + (w_44732 * 0.4))), Value(((f3_44731 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t96753, NM(204), SITE(63245), t96754, uint32_t(5)); }); });
}
} }
return undefined;
}
// glass 14345
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44767 = c[0]; Value r_44768 = c[1]; Value s2_44769 = c[2]; 
{ double e_44770 = 0.0;
for (; (e_44770 < 3.0); (e_44770 = (e_44770 + 1.0))) {
{
double a2_44771 = ((-34.0) + (e_44770 * 24.0)); double f3_44772 = (5.0 + double(i32((num(({ const Value t96826[] = {s2_44769, Value(e_44770)}; call(G.hash_29, undefined, t96826, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44773 = (17.0 + (4.0 * num(({ const Value t96827[] = {s2_44769, Value(e_44770), Value(2.0)}; call(G.hash_29, undefined, t96827, uint32_t(3)); })))); Value q2_44774 = ({ Value t96828 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t96828, Jmod(num(add(Value(e_44770), s2_44769)), 3.0)); });
(void)({ const Value t96829 = P14_44767; ({ const Value t96830[] = {Value(a2_44771), Value((-1.0)), Value(w_44773), Value(((f3_44772 * 3.6) + 1.0)), q2_44774}; invoke(t96829, NM(204), SITE(63272), t96830, uint32_t(5)); }); });
(void)({ const Value t96831 = P14_44767; ({ const Value t96832[] = {Value((a2_44771 + 0.8)), Value(1.0), Value(5.0), Value(f3_44772), Value((w_44773 / 5.0)), Value(3.6), Value(((w_44773 / 5.0) - 0.9)), Value(2.5), add(s2_44769, Value(e_44770)), made(SHAPE(413), {Value(0.8)})}; invoke(t96831, NM(214), SITE(63273), t96832, uint32_t(10)); }); });
}
} }
return undefined;
}
// near22 14389
Value w6596(const Call& c) { (void)c;     Value K_44799 = c[0]; Value z_44800 = c[1]; 
const Value t96894 = K_44799; needObject(t96894); Value css11_44801 = get(t96894, NM(188), SITE(63325)); Value mixc12_44802 = get(t96894, NM(189), SITE(63326)); Value L2_44803 = get(t96894, NM(190), SITE(63327)); double dark4_44804 = (0.5 * (1.0 - num(get(L2_44803, NM(223), SITE(63328))))); Value mat5_44805 = Value(function(w6597, "mat5", 1, {css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, Value(dark4_44804)}, 2));
(void)({ const Value t96895 = Value(function(w6598, "", 1, {K_44799, mat5_44805, css11_44801, mixc12_44802, z_44800, L2_44803, Value(dark4_44804)}, 2)); set(mat5_44805, NM(222), t96895, SITE(63329)); t96895; });
return mat5_44805;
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
// cyc 15348
Value w6665(const Call& c) { (void)c;     Value K_45008 = c[0]; Value q2_45009 = c[1]; Value X_45010 = c[2]; Value dir_45011 = c[3]; Value way2_45012 = c[4]; Value i_45013 = c[5]; Value t97254 = c[6]; if (t97254.undef()) t97254 = Value(object()); Value o_45014 = t97254; 
return ({ const Value t97255 = K_45008; ({ const Value t97256[] = {({ Obj* t97257 = object(9); t97257->put(NM(107), TX(1826)); t97257->put(NM(81), X_45010); t97257->put(NM(85), dir_45011); t97257->put(NM(141), Value(4.0)); t97257->put(NM(11), Value(1.8)); t97257->put(NM(229), ({ Value t97258 = listed({TX(6077), TX(6078), TX(6079), TX(6080)}); element(t97258, double(i32(num(i_45013)) & i32(3.0))); })); t97257->put(NM(516), Value((num(way2_45012) * 3.0))); t97257->put(NM(820), Value(less(get(get(K_45008, NM(190), SITE(63590)), NM(321), SITE(63591)), Value(1.0), 1))); copyInto(t97257, o_45014); Value{t97257}; }), get(q2_45009, NM(74), SITE(63592)), Value(function(w6666, "", 1, {K_45008, q2_45009}, 2))}; invoke(t97255, NM(1442), SITE(63593), t97256, uint32_t(3)); }); });
}
// wait 18361
Value w6812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45687 = c[0]; 
return Value(({ Value t98919 = get(q2_45687, NM(1511), SITE(64574)); (num(t98919) - ({ double t98918 = (num(({ const Value t98916 = get(q2_45687, NM(2384), SITE(64575)); truthy(t98916) ? t98916 : get(q2_45687, NM(1511), SITE(64576)); })) * 0.9); (t98918 * std::log((1.0 - (0.97 * num(({ const Value t98917 = self; invoke(t98917, NM(1274), SITE(64577), nullptr, uint32_t(0)); })))))); })); }));
}
// soon2 18533
Value w6830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_45765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_45770 = c[0]; Value f3_45771 = c[1]; 
return ({ const Value t99208 = get(self, NM(1837), SITE(64898)); ({ const Value t99209[] = {made(SHAPE(1186), {o_45770, Value(({ double t99211 = (0.45 + (1.3 * num(({ const Value t99210 = self; invoke(t99210, NM(1274), SITE(64899), nullptr, uint32_t(0)); })))); (t99211 + (num(n3_45765->v) * 0.5)); })), f3_45771})}; invoke(t99208, NM(5), SITE(64900), t99209, uint32_t(1)); }); });
}
// plan 19051
Value w6871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45942 = c[0]; Value v_45943 = c[1]; Value c2_45944 = c[2]; 
Value T4_45945 = get(self, NM(798), SITE(65412)); Value w_45946 = get(T4_45945, NM(32), SITE(65413));
{ Box* x_45947 = box(add(s2_45942, Value(Jmax(1900.0, (num(v_45943) * num(({ const Value t99689 = self; ({ const Value t99690[] = {Value(55.0), Value(100.0)}; invoke(t99689, NM(404), SITE(65414), t99690, uint32_t(2)); }); }))))))); double n3_45948 = 0.0;
for (bool t99688 = false;; t99688 = true) { if (t99688) { x_45947 = box(x_45947->v); (n3_45948 = (n3_45948 + 1.0));
(void)(x_45947->v = add(x_45947->v, Value(130.0)));
 } if (!(n3_45948 < 60.0)) break;
{
bool ok2_45949 = true;
for (Walk t99691(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t99691.next();) { Value a2_45950 = t99691.now();
{
Value q2_45951 = ({ const Value t99692 = get(T4_45945, NM(1204), SITE(65415)); ({ const Value t99693[] = {add(x_45947->v, a2_45950)}; invoke(t99692, NM(6), SITE(65416), t99693, uint32_t(1)); }); });
if (truthy(({ const Value t99701 = ({ const Value t99697 = ({ const Value t99696 = ({ const Value t99695 = ({ const Value t99694 = get(q2_45951, NM(66), SITE(65417)); truthy(t99694) ? t99694 : get(q2_45951, NM(427), SITE(65418)); }); truthy(t99695) ? t99695 : Value(less(get(q2_45951, NM(456), SITE(65419)), Value((1.0 / 420.0)), 1)); }); truthy(t99696) ? t99696 : Value((std::fabs(num(get(q2_45951, NM(364), SITE(65420)))) > 0.045)); }); truthy(t99697) ? t99697 : Value(equal(get(q2_45951, NM(385), SITE(65421)), TX(162))); }); truthy(t99701) ? t99701 : Value(({ Value t99700 = get(q2_45951, NM(1041), SITE(65422)); !equal(t99700, get(({ const Value t99698 = get(T4_45945, NM(1204), SITE(65423)); ({ const Value t99699[] = {x_45947->v}; invoke(t99698, NM(6), SITE(65424), t99699, uint32_t(1)); }); }), NM(1041), SITE(65425))); })); }))) {
(void)(ok2_45949 = false);
}
}
}
if (truthy(({ const bool t99702 = ok2_45949; !t99702 ? Value(t99702) : get(T4_45945, NM(253), SITE(65426)); }))) {
{
for (Walk t99703(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t99703.next();) { Value a2_45952 = t99703.now();
if (truthy(({ const Value t99711 = ({ const Value t99708 = ({ const Value t99704 = get(T4_45945, NM(253), SITE(65427)); ({ const Value t99705[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99704, NM(480), SITE(65428), t99705, uint32_t(2)); }); }); truthy(t99708) ? t99708 : ({ const Value t99706 = get(T4_45945, NM(253), SITE(65429)); ({ const Value t99707[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99706, NM(356), SITE(65430), t99707, uint32_t(2)); }); }); }); truthy(t99711) ? t99711 : Value(less(({ const Value t99709 = get(T4_45945, NM(253), SITE(65431)); ({ const Value t99710[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99709, NM(1109), SITE(65432), t99710, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_45949 = false);
}
}
}
}
if (truthy(({ const bool t99716 = !ok2_45949; t99716 ? Value(t99716) : ({ const Value t99714 = ({ const Value t99712 = w_45946; ({ const Value t99713[] = {Value((num(x_45947->v) - 420.0)), add(x_45947->v, Value(420.0))}; invoke(t99712, NM(83), SITE(65433), t99713, uint32_t(2)); }); }); ({ const Value t99715[] = {Value(function(w6872, "", 1, {Value(reinterpret_cast<uint64_t>(x_45947), 0)}, 2))}; invoke(t99714, NM(8), SITE(65434), t99715, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t99717 = made(SHAPE(1194), {x_45947->v, get(c2_45944, NM(156), SITE(65435)), null}); set(self, NM(2108), t99717, SITE(65436)); t99717; });
return undefined;
}
} }
return undefined;
}
// at11 19722
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_46305 = c.fn->held_()[0]; const double hi_46306 = num(c.fn->held_()[1]); const Value o_46297 = c.fn->held_()[2]; const Value z0_46304 = c.fn->held_()[3]; const Value h4_46303 = c.fn->held_()[4]; const Value list4_46301 = c.fn->held_()[5]; const Value gap3_46307 = c.fn->held_()[6]; const Value E2_46302 = c.fn->held_()[7]; const Value me_46299 = c.fn->held_()[8]; Box* best2_46308 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_46310 = c[0]; Value k_46311 = c[1]; 
if ((less(z_46310, Value((num(lo_46305) - 0.000001)), 0) || less(z_46310, Value((hi_46306 + 0.000001)), 1))) {
return undefined;
}
Value slack_46312 = ({ const Value t100595 = self; ({ const Value t100596[] = {o_46297, z0_46304, z_46310, h4_46303, list4_46301, gap3_46307}; invoke(t100595, NM(186), SITE(66367), t100596, uint32_t(6)); }); });
if (equal(slack_46312, null)) {
return undefined;
}
bool wrong_46313 = (less(get(o_46297, NM(85), SITE(66370)), Value(0.0), 1) ? less(z_46310, get(E2_46302, NM(523), SITE(66368)), 1) : less(z_46310, get(E2_46302, NM(523), SITE(66369)), 0)); Value u_46314 = ({ Value t100605 = ({ Value t100602 = add(add(({ const Value t100597 = self; ({ const Value t100598[] = {o_46297, Value((num(z_46310) - num(z0_46304)))}; invoke(t100597, NM(2444), SITE(66371), t100598, uint32_t(2)); }); }), Value((wrong_46313 ? 0.9 : 0.0))), k_46311); add(t100602, Value(((({ double t100601 = (num(z_46310) - (num(({ Value t100599 = get(me_46299, NM(100), SITE(66372)); add(t100599, get(me_46299, NM(169), SITE(66373))); })) / 2.0)); (t100601 * (num(z0_46304) - (num(({ Value t100600 = get(me_46299, NM(100), SITE(66374)); add(t100600, get(me_46299, NM(169), SITE(66375))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t100605, Value((0.4 * Jmax(0.0, (1.0 - ({ double t100604 = ({ double t100603 = (num(z_46310) - num(h4_46303)); (t100603 - num(get(me_46299, NM(169), SITE(66376)))); }); Jmax(t100604, ((num(get(me_46299, NM(100), SITE(66377))) - num(z_46310)) - num(h4_46303))); })))))); });
if ((!truthy(best2_46308->v) || less(u_46314, get(best2_46308->v, NM(818), SITE(66378)), 0))) {
(void)(best2_46308->v = made(SHAPE(1211), {z_46310, slack_46312, u_46314, Value(wrong_46313), Value(false), get(self, NM(431), SITE(66379))}));
}
return undefined;
}
// ok2 20064
bool f6977(Value c3_46502, double top2_46492, Value no_46491, Value me_46474) { 
if ((less(c3_46502, Value((-0.1)), 0) || less(c3_46502, Value(top2_46492), 1))) {
return false;
}
{ double i_46503 = 0.0;
for (; ({ double t101097 = i_46503; less(Value(t101097), lengthOf(no_46491, SITE(66849)), 0); }); (void)(i_46503 = (i_46503 + 3.0))) {
{
if ((less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 1) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_46474, add(element(no_46491, i_46503), Value(0.05)), 2) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 3)) && ({ Value t101098 = element(no_46491, (i_46503 + 2.0)); less(t101098, Value((((num(element(no_46491, (i_46503 + 1.0))) - num(me_46474)) / 1.6) + 0.15)), 0); })) || ((less(me_46474, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.05)), 3) && less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 2)) && ({ Value t101099 = element(no_46491, (i_46503 + 2.0)); less(t101099, Value((((num(me_46474) - num(element(no_46491, i_46503))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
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
// pay 26269
static Sleeper g7327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47829 = c[0]; 
Value S37_47830 = get(a2_47829, NM(616), SITE(69920)); Value p_47831 = get(self, NM(571), SITE(69921));
if (!truthy(({ const Value t104390 = get(self, NM(524), SITE(69922)); ({ const Value t104391[] = {a2_47829}; invoke(t104390, NM(241), SITE(69923), t104391, uint32_t(1)); }); }))) {
(void)({ const Value t104392 = get(self, NM(524), SITE(69924)); ({ const Value t104393[] = {a2_47829}; invoke(t104392, NM(5), SITE(69925), t104393, uint32_t(1)); }); });
}
Value at11_47832 = Value((-1.0)); Value t_47833 = Value(0.0);
while ((less(t_47833, Value(50.0), 0) && !truthy(get(self, NM(2615), SITE(69926))))) {
{
Value n3_47835 = ({ const Value t104394 = get(self, NM(524), SITE(69927)); ({ const Value t104395[] = {a2_47829}; invoke(t104394, NM(328), SITE(69928), t104395, uint32_t(1)); }); });
if (less(n3_47835, Value(0.0), 0)) {
break;
}
if (!equal(n3_47835, at11_47832)) {
{
(void)(at11_47832 = n3_47835);
(void)(co_await Each{({ const Value t104396 = a2_47829; ({ const Value t104397[] = {Value(({ Value t104399 = get(p_47831, NM(828), SITE(69929)); (num(t104399) - ({ double t104398 = ((num(get(p_47831, NM(81), SITE(69930))) * 0.72) * num(n3_47835)); (t104398 * (less(n3_47835, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t104400 = get(G.IN_865, NM(837), SITE(69931)); (num(t104400) - (0.16 * double(i32(num(n3_47835)) & i32(1.0)))); })), made(SHAPE(1286), {Value(true)})}; invoke(t104396, NM(886), SITE(69932), t104397, uint32_t(3)); }); })});
(void)({ const Value t104401 = get(p_47831, NM(81), SITE(69933)); set(a2_47829, NM(85), t104401, SITE(69934)); t104401; });
(void)({ const Value t104404 = (truthy(n3_47835) ? ({ const Value t104402 = S37_47830; ({ const Value t104403[] = {TX(47), TX(922), TX(46)}; invoke(t104402, NM(887), SITE(69935), t104403, uint32_t(3)); }); }) : TX(45)); set(a2_47829, NM(84), t104404, SITE(69936)); t104404; });
}
} else {
if (!truthy(n3_47835)) {
break;
}
}
(void)(t_47833 = ({ Value t104405 = t_47833; add(t104405, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2615), SITE(69937)))) {
{
(void)({ const Value t104406 = a2_47829; set(self, NM(2614), t104406, SITE(69938)); t104406; });
(void)({ const Value t104407 = get(p_47831, NM(81), SITE(69939)); set(a2_47829, NM(85), t104407, SITE(69940)); t104407; });
(void)(co_await Each{({ const Value t104408 = a2_47829; ({ const Value t104409[] = {TX(45), ({ const Value t104410 = S37_47830; ({ const Value t104411[] = {Value(1.4), Value(3.0)}; invoke(t104410, NM(86), SITE(69941), t104411, uint32_t(2)); }); })}; invoke(t104408, NM(890), SITE(69942), t104409, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104412 = a2_47829; ({ const Value t104413[] = {TX(166), ({ const Value t104414 = S37_47830; ({ const Value t104415[] = {Value(1.0), Value(2.0)}; invoke(t104414, NM(86), SITE(69943), t104415, uint32_t(2)); }); })}; invoke(t104412, NM(890), SITE(69944), t104413, uint32_t(2)); }); })});
(void)({ const Value t104416 = S37_47830; ({ const Value t104417[] = {TX(6204), Value((-28.0)), a2_47829}; invoke(t104416, NM(870), SITE(69945), t104417, uint32_t(3)); }); });
(void)({ const Value t104419 = add(({ const Value t104418 = get(self, NM(2616), SITE(69946)); truthy(t104418) ? t104418 : Value(0.0); }), Value(1.0)); set(self, NM(2616), t104419, SITE(69947)); t104419; });
(void)(co_await Each{({ const Value t104420 = a2_47829; ({ const Value t104421[] = {TX(452), ({ const Value t104422 = S37_47830; ({ const Value t104423[] = {Value(0.8), Value(1.4)}; invoke(t104422, NM(86), SITE(69948), t104423, uint32_t(2)); }); })}; invoke(t104420, NM(890), SITE(69949), t104421, uint32_t(2)); }); })});
if (truthy(({ const Value t104424 = S37_47830; ({ const Value t104425[] = {Value(0.3)}; invoke(t104424, NM(571), SITE(69950), t104425, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104426 = a2_47829; ({ const Value t104427[] = {TX(712), Value(1.6)}; invoke(t104426, NM(890), SITE(69951), t104427, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t104428 = null; set(self, NM(2614), t104428, SITE(69952)); t104428; });
(void)({ const Value t104429 = TX(48); set(a2_47829, NM(84), t104429, SITE(69953)); t104429; });
Value i_47834 = ({ const Value t104430 = get(self, NM(524), SITE(69954)); ({ const Value t104431[] = {a2_47829}; invoke(t104430, NM(328), SITE(69955), t104431, uint32_t(1)); }); });
if (less(i_47834, Value(0.0), 3)) {
(void)({ const Value t104432 = get(self, NM(524), SITE(69956)); ({ const Value t104433[] = {i_47834, Value(1.0)}; invoke(t104432, NM(284), SITE(69957), t104433, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 26407
static Sleeper g7340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47871 = c[0]; Value there2_47872 = c[1]; Value t104618 = c[2]; if (t104618.undef()) t104618 = Value(0.0); Value i_47873 = t104618; 
Value p_47874 = get(self, NM(571), SITE(70111));
Value a2_47875 = undefined;
if (truthy(there2_47872)) {
{
(void)(a2_47875 = ({ const Value t104619 = S37_47871; ({ const Value t104620[] = {({ const Value t104621 = S37_47871; ({ const Value t104622[] = {TX(665)}; invoke(t104621, NM(877), SITE(70112), t104622, uint32_t(1)); }); }), ({ Value t104623 = get(p_47874, NM(827), SITE(70113)); add(t104623, Value((truthy(double(i32(num(i_47873)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_865, NM(330), SITE(70114))}; invoke(t104619, NM(421), SITE(70115), t104620, uint32_t(3)); }); }));
(void)({ const bool t104624 = true; set(a2_47875, NM(404), Value(t104624), SITE(70116)); t104624; });
if (equal(get(a2_47875, NM(10), SITE(70117)), TX(6206))) {
(void)({ Value t104626 = a2_47875; ({ const Value t104625 = ({ 0.0; undefined; }); set(t104626, NM(10), t104625, SITE(70118)); t104625; }); });
}
if (truthy(({ const Value t104633 = ({ const bool t104630 = !looseEqual(get(p_47874, NM(798), SITE(70119)), null); !t104630 ? Value(t104630) : ({ const bool t104629 = equal(i_47873, Value(0.0)); t104629 ? Value(t104629) : ({ const Value t104627 = S37_47871; ({ const Value t104628[] = {Value(0.35)}; invoke(t104627, NM(571), SITE(70120), t104628, uint32_t(1)); }); }); }); }); !truthy(t104633) ? t104633 : ({ const Value t104631 = get(self, NM(926), SITE(70121)); ({ const Value t104632[] = {null}; invoke(t104631, NM(241), SITE(70122), t104632, uint32_t(1)); }); }); }))) {
{
(void)({ Value t104636 = a2_47875; ({ const Value t104635 = ({ Value t104634 = get(p_47874, NM(798), SITE(70123)); add(t104634, Value((truthy(element(get(self, NM(926), SITE(70124)), 0.0)) ? 0.62 : (-0.62)))); }); set(t104636, NM(0), t104635, SITE(70125)); t104635; }); });
(void)({ Value t104638 = a2_47875; ({ const Value t104637 = add(get(G.IN_865, NM(330), SITE(70126)), Value(0.3)); set(t104638, NM(74), t104637, SITE(70127)); t104637; }); });
(void)(co_await Each{({ const Value t104639 = self; ({ const Value t104640[] = {a2_47875, ({ const Value t104641 = S37_47871; ({ const Value t104642[] = {Value(20.0), Value(80.0)}; invoke(t104641, NM(86), SITE(70128), t104642, uint32_t(2)); }); })}; invoke(t104639, NM(735), SITE(70129), t104640, uint32_t(2)); }); })});
}
} else {
{
Value q2_47876 = ({ const Value t104643 = self; ({ const Value t104644[] = {S37_47871}; invoke(t104643, NM(794), SITE(70130), t104644, uint32_t(1)); }); });
(void)({ Value t104646 = a2_47875; ({ const Value t104645 = get(q2_47876, NM(0), SITE(70131)); set(t104646, NM(0), t104645, SITE(70132)); t104645; }); });
(void)({ Value t104648 = a2_47875; ({ const Value t104647 = get(q2_47876, NM(74), SITE(70133)); set(t104648, NM(74), t104647, SITE(70134)); t104647; }); });
(void)(co_await Each{({ const Value t104649 = a2_47875; ({ const Value t104650[] = {({ const Value t104651 = S37_47871; ({ const Value t104652[] = {TX(166), TX(969), TX(743)}; invoke(t104651, NM(887), SITE(70135), t104652, uint32_t(3)); }); }), ({ const Value t104653 = S37_47871; ({ const Value t104654[] = {Value(1.0), Value(5.0)}; invoke(t104653, NM(86), SITE(70136), t104654, uint32_t(2)); }); })}; invoke(t104649, NM(890), SITE(70137), t104650, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_47875 = ({ const Value t104655 = S37_47871; ({ const Value t104656[] = {TX(665), ({ const Value t104657 = S37_47871; ({ const Value t104658[] = {TX(35), TX(32)}; invoke(t104657, NM(887), SITE(70138), t104658, uint32_t(2)); }); }), Value(23.7)}; invoke(t104655, NM(888), SITE(70139), t104656, uint32_t(3)); }); }));
}
if (!truthy(there2_47872)) {
{
(void)(co_await Each{({ const Value t104659 = a2_47875; ({ const Value t104660[] = {get(p_47874, NM(827), SITE(70140)), Value(24.2)}; invoke(t104659, NM(886), SITE(70141), t104660, uint32_t(2)); }); })});
(void)({ const Value t104661 = S37_47871; ({ const Value t104662[] = {TX(1117), Value((-20.0)), a2_47875}; invoke(t104661, NM(870), SITE(70142), t104662, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t104663 = self; ({ const Value t104664[] = {a2_47875, ({ const Value t104665 = S37_47871; ({ const Value t104666[] = {Value(9.0), Value(38.0)}; invoke(t104665, NM(86), SITE(70143), t104666, uint32_t(2)); }); })}; invoke(t104663, NM(2618), SITE(70144), t104664, uint32_t(2)); }); })});
if (truthy(({ const bool t104669 = !truthy(there2_47872); !t104669 ? Value(t104669) : ({ const Value t104667 = S37_47871; ({ const Value t104668[] = {Value(0.6)}; invoke(t104667, NM(571), SITE(70145), t104668, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104670 = self; ({ const Value t104671[] = {a2_47875, ({ const Value t104672 = S37_47871; ({ const Value t104673[] = {Value(40.0), Value(150.0)}; invoke(t104672, NM(86), SITE(70146), t104673, uint32_t(2)); }); })}; invoke(t104670, NM(735), SITE(70147), t104671, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t104674 = a2_47875; ({ const Value t104675[] = {get(p_47874, NM(827), SITE(70148)), Value(24.2)}; invoke(t104674, NM(886), SITE(70149), t104675, uint32_t(2)); }); })});
(void)({ const Value t104676 = S37_47871; ({ const Value t104677[] = {TX(1117), Value((-22.0)), a2_47875}; invoke(t104676, NM(870), SITE(70150), t104677, uint32_t(3)); }); });
if (truthy(({ const Value t104678 = S37_47871; ({ const Value t104679[] = {Value(0.25)}; invoke(t104678, NM(571), SITE(70151), t104679, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104680 = a2_47875; ({ const Value t104681[] = {({ const Value t104682 = S37_47871; ({ const Value t104683[] = {TX(655), TX(46), TX(656), TX(711)}; invoke(t104682, NM(887), SITE(70152), t104683, uint32_t(4)); }); }), ({ const Value t104684 = S37_47871; ({ const Value t104685[] = {Value(3.0), Value(9.0)}; invoke(t104684, NM(86), SITE(70153), t104685, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t104686 = S37_47871; ({ const Value t104687[] = {TX(606), TX(46), TX(657)}; invoke(t104686, NM(887), SITE(70154), t104687, uint32_t(3)); }); })})}; invoke(t104680, NM(890), SITE(70155), t104681, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t104688 = a2_47875; ({ const Value t104689[] = {Value(0.0), made(SHAPE(455), {Value(23.7)})}; invoke(t104688, NM(892), SITE(70156), t104689, uint32_t(2)); }); })});
co_return undefined;
}
Value w7340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27137
Value w7381(const Call& c) { (void)c;   const Value x_48012 = c.fn->held_()[0]; const Value len_47991 = c.fn->held_()[1]; const Value l_47997 = c.fn->held_()[2];  Value g_48013 = c[0]; 
return ({ const bool t105182 = (equal(get(g_48013, NM(493), SITE(70515)), TX(913)) && !truthy(get(g_48013, NM(896), SITE(70516)))); !t105182 ? Value(t105182) : ({ const bool t105181 = ({ double t105178 = std::fabs((num(get(g_48013, NM(882), SITE(70517))) - num(x_48012))); (t105178 < ((num(add(get(g_48013, NM(11), SITE(70518)), len_47991)) / 2.0) + 0.6)); }); t105181 ? Value(t105181) : ({ const Value t105179 = l_47997; ({ const Value t105180[] = {Value(function(w7382, "", 1, {x_48012}, 2))}; invoke(t105179, NM(8), SITE(70519), t105180, uint32_t(1)); }); }); }); });
}
// low2 27598
Value w7414(const Call& c) { (void)c;     Value g_48160 = c[0]; 
double y_48161 = 1.0;
for (Walk t105718((truthy(get(g_48160, NM(184), SITE(71129))) ? ({ const Value t105720 = get(g_48160, NM(184), SITE(71127)); invoke(t105720, NM(605), SITE(71128), nullptr, uint32_t(0)); }) : g_48160)); t105718.next();) { const Value t105719 = listOf(t105718.now()); Value a2_48162 = element(t105719, 0.0); Value b_48163 = element(t105719, 1.0);
if ((std::fabs(num(a2_48162)) > 0.035)) {
(void)(y_48161 = Jmin(y_48161, num(b_48163)));
}
}
return Value(y_48161);
}
// bark 31581
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48346 = c[0]; Value d_48347 = c[1]; Value t106485 = c[2]; if (t106485.undef()) t106485 = Value((-16.0)); Value dB_48348 = t106485; 
return ({ const Value t106486 = S37_48346; ({ const Value t106487[] = {(truthy(({ const Value t106490 = G.SMALL_940; ({ const Value t106491[] = {get(d_48347, NM(914), SITE(71694))}; invoke(t106490, NM(10), SITE(71695), t106491, uint32_t(1)); }); })) ? TX(6220) : ({ const Value t106488 = S37_48346; ({ const Value t106489[] = {TX(6221), TX(4090), TX(6222)}; invoke(t106488, NM(887), SITE(71693), t106489, uint32_t(3)); }); })), dB_48348, d_48347}; invoke(t106486, NM(870), SITE(71696), t106487, uint32_t(3)); }); });
}
// function 32797
static Sleeper g7560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48591 = c[0]; 
Value a2_48592 = ({ const Value t108310 = S37_48591; ({ const Value t108311[] = {TX(699)}; invoke(t108310, NM(888), SITE(72990), t108311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108312 = a2_48592; ({ const Value t108313[] = {get(S37_48591, NM(0), SITE(72991)), get(S37_48591, NM(74), SITE(72992))}; invoke(t108312, NM(886), SITE(72993), t108313, uint32_t(2)); }); })});
(void)({ const Value t108314 = TX(1130); set(a2_48592, NM(433), t108314, SITE(72994)); t108314; });
(void)(co_await Each{({ const Value t108315 = a2_48592; ({ const Value t108316[] = {TX(1130), ({ const Value t108317 = S37_48591; ({ const Value t108318[] = {Value(20.0), Value(50.0)}; invoke(t108317, NM(86), SITE(72995), t108318, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t108315, NM(890), SITE(72996), t108316, uint32_t(3)); }); })});
(void)({ const double t108319 = 0.0; set(a2_48592, NM(433), Value(t108319), SITE(72997)); t108319; });
(void)(co_await Each{({ const Value t108320 = a2_48592; ({ const Value t108321[] = {TX(667), Value(1.4)}; invoke(t108320, NM(890), SITE(72998), t108321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108322 = a2_48592; invoke(t108322, NM(892), SITE(72999), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34034
double f7630(Value g_48836) { 
return (30.0 - num(get(g_48836, NM(820), SITE(73693))));
}
// function 34429
Value w7701(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49038 = c[0]; 
return Value(((!truthy(get(t_49038, NM(1752), SITE(74372))) && ({ Value t109871 = get(t_49038, NM(0), SITE(74373)); less(t109871, Value((num(element(get(self, NM(288), SITE(74374)), 0.0)) - 1.0)), 1); })) && ({ Value t109872 = get(t_49038, NM(0), SITE(74375)); less(t109872, add(element(get(self, NM(288), SITE(74376)), 1.0), Value(1.0)), 0); })));
}
// function 34695
Value w7752(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110243 = listOf(c[0]); Value u_49216 = element(t110243, 0.0); Value v_49217 = element(t110243, 1.0); Value i_49218 = c[1]; 
return ({ const Value t110244 = c2_49190; const Value t110245 = element(t110244, (truthy(i_49218) ? TX(87) : TX(88))); ({ const Value t110246[] = {f7745(u_49216, x_49186, m3_49188, d_49191), Value(f7746(v_49217, y_49187, m3_49188))}; call(t110245, t110244, t110246, uint32_t(2)); }); });
}
// function 36298
Value w7852(const Call& c) { (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49920 = c[0]; 
return Value(less(get(q3_49920, NM(82), SITE(75605)), Value((s2_49914 - 420.0)), 1));
}
// soon2 36366
Value w7860(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_49971 = c.fn->held_()[0]; const Value v_49972 = c.fn->held_()[1]; const Value len_49973 = c.fn->held_()[2]; const Value cars6_49974 = c.fn->held_()[3];  Value X_49983 = c[0]; Value own8_49984 = c[1]; 
Box* t_49985 = box(Value(99.0));

if (!equal(own8_49984, get(self, NM(454), SITE(75801)))) {
(void)f7861((({ double t111869 = ({ double t111868 = (num(X_49983) - num(s2_49971)); (t111868 * Jsign(num(({ const Value t111867 = v_49972; truthy(t111867) ? t111867 : Value(1.0); })))); }); (t111869 - (num(len_49973) / 2.0)); }) - 1.2), Value(std::fabs(num(v_49972))), len_49973, t_49985);
}
for (Walk t111870(cars6_49974); t111870.next();) { Value o_49991 = t111870.now();
if (((!truthy(get(o_49991, NM(497), SITE(75802))) && equal(Value((less(get(o_49991, NM(85), SITE(75803)), Value(0.0), 1) && less(({ const Value t111871 = get(o_49991, NM(6), SITE(75804)); truthy(t111871) ? t111871 : Value(0.0); }), Value((-0.5)), 1))), own8_49984)) && (std::fabs((num(get(o_49991, NM(81), SITE(75805))) - num(X_49983))) < 420.0))) {
(void)({ double t111874 = (({ double t111873 = ({ double t111872 = (num(X_49983) - num(get(o_49991, NM(81), SITE(75806)))); (t111872 * num(get(o_49991, NM(85), SITE(75807)))); }); (t111873 - (num(get(o_49991, NM(11), SITE(75808))) / 2.0)); }) - 1.2); Value t111875 = get(o_49991, NM(141), SITE(75809)); f7861(t111874, t111875, get(o_49991, NM(11), SITE(75810)), t_49985); });
}
}
return t_49985->v;
}
// near11 36423
bool f7864(double c2_50012, Value q2_49992) { Globals& G = *now_; 
return (({ double t111886 = std::fabs((num(get(q2_49992, NM(74), SITE(75816))) - c2_50012)); (t111886 < G.CLEAR_1026); }) || (equal(get(q2_49992, NM(988), SITE(75817)), TX(1332)) && ({ double t111889 = ({ double t111887 = (num(get(q2_49992, NM(849), SITE(75818))) - c2_50012); (t111887 * (num(get(q2_49992, NM(74), SITE(75819))) - c2_50012)); }); (t111889 <= ({ double t111888 = G.CLEAR_1026; (t111888 * std::fabs((num(get(q2_49992, NM(74), SITE(75820))) - c2_50012))); })); })));
}
// lineTo 36604
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50047 = c[0]; Value y_50048 = c[1]; 
if (!truthy(get(self, NM(524), SITE(75911)))) {
return ({ const Value t111956 = self; ({ const Value t111957[] = {x_50047, y_50048}; invoke(t111956, NM(139), SITE(75912), t111957, uint32_t(2)); }); });
}
const Value t111958 = listOf(get(self, NM(6), SITE(75913))); Value a2_50049 = element(t111958, 0.0); Value b_50050 = element(t111958, 1.0); double n3_50051 = Jmax(1.0, std::ceil((({ double t111959 = (num(x_50047) - num(a2_50049)); Jhypot(t111959, (num(y_50048) - num(b_50050))); }) / 3.0)));
{ double e_50052 = 1.0;
for (; (e_50052 <= n3_50051); (e_50052 = (e_50052 + 1.0))) {
(void)({ const Value t111961 = get(self, NM(524), SITE(75914)); ({ const Value t111962[] = {listed({add(a2_50049, Value((({ double t111963 = (num(x_50047) - num(a2_50049)); (t111963 * e_50052); }) / n3_50051))), add(b_50050, Value((({ double t111964 = (num(y_50048) - num(b_50050)); (t111964 * e_50052); }) / n3_50051)))})}; invoke(t111961, NM(5), SITE(75915), t111962, uint32_t(1)); }); });
} }
return undefined;
}
// paintOf2 38031
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value i_50264 = c[0]; Value t112314 = c[1]; if (t112314.undef()) t112314 = Value(0.0); Value v_50265 = t112314; 
return (equal(Value(kindOf(v_50265)), TX(86)) ? (truthy(({ const Value t112322 = v_50265; ({ const Value t112323[] = {TX(4174)}; invoke(t112322, NM(325), SITE(76085), t112323, uint32_t(1)); }); })) ? ({ const Value t112318 = ({ Value t112317 = G.WILD3_1071; element(t112317, ({ const Value t112315 = v_50265; ({ const Value t112316[] = {Value(2.0)}; invoke(t112315, NM(187), SITE(76083), t112316, uint32_t(1)); }); })); }); truthy(t112318) ? t112318 : element(element(G.PAINTS_1068, i_50264), 0.0); }) : ({ const Value t112321 = ({ const Value t112319 = G.PLAIN3_1072; ({ const Value t112320[] = {Value(function(w7918, "", 1, {v_50265}, 2))}; invoke(t112319, NM(326), SITE(76084), t112320, uint32_t(1)); }); }); truthy(t112321) ? t112321 : made(SHAPE(1357), {TX(6404), v_50265, G.SILVER_1059, TX(6341)}); })) : ({ const Value t112330 = ({ Value t112325; t112325 = ({ const Value t112326 = element(G.PAINTS_1068, i_50264); if (t112326.none()) goto L112324; element(t112326, v_50265); }); L112324: t112325; }); truthy(t112330) ? t112330 : ({ Value t112328; t112328 = ({ const Value t112329 = element(G.PAINTS_1068, i_50264); if (t112329.none()) goto L112327; element(t112329, 0.0); }); L112327: t112328; }); }));
}
// function 43443
Value w8071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value dusty2_50887 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50890 = c[0]; 
double X_50891 = (S03_50729 + ({ Value t113612 = ({ const Value t113611[] = {Value(0.0)}; call(h4_50890, undefined, t113611, uint32_t(1)); }); (num(t113612) * G.CELL7_1145); })); double l_50892 = (6.0 + (20.0 * Jpow(num(({ const Value t113613[] = {Value(1.0)}; call(h4_50890, undefined, t113613, uint32_t(1)); })), 1.4))); double side7_50893 = (less(({ const Value t113614[] = {Value(2.0)}; call(h4_50890, undefined, t113614, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8057(Value(X_50891), Value((X_50891 + l_50892)), free4_50737, N8_50730))) {
(void)({ const Value t113615 = self; ({ const Value t113616[] = {Value(X_50891), Value(l_50892), Value((0.25 + (0.6 * num(({ const Value t113617[] = {Value(3.0)}; call(h4_50890, undefined, t113617, uint32_t(1)); }))))), Value(side7_50893), near11_50738, far6_50739, j_50725, ({ const Value t113618[] = {Value(4.0)}; call(h4_50890, undefined, t113618, uint32_t(1)); }), Value(function(w8072, "", 1, {area5_50735, dusty2_50887, out7_50726}, 2))}; invoke(t113615, NM(2661), SITE(76842), t113616, uint32_t(9)); }); });
}
return undefined;
}
// dab 43490
Value w8077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50934 = c[0]; Value o_50935 = c[1]; Value r_50936 = c[2]; Value long3_50937 = c[3]; Value id_50938 = c[4]; 
Value p_50939 = Value(array()); double n3_50940 = 7.0;
{ double i_50941 = 0.0;
for (; (i_50941 < n3_50940); (i_50941 = (i_50941 + 1.0))) {
{
double a2_50942 = ((({ double t113693 = i_50941; (t113693 + (0.3 * num(({ const Value t113691 = self; ({ const Value t113692[] = {Value(204.0), id_50938, Value(i_50941)}; invoke(t113691, NM(155), SITE(76859), t113692, uint32_t(3)); }); })))); }) / n3_50940) * 6.283); double q2_50943 = (num(r_50936) * (0.74 + (0.42 * num(({ const Value t113694 = self; ({ const Value t113695[] = {Value(205.0), id_50938, Value(i_50941)}; invoke(t113694, NM(155), SITE(76860), t113695, uint32_t(3)); }); })))));
(void)({ const Value t113696 = p_50939; ({ const Value t113697[] = {listed({add(X_50934, Value(((std::cos(a2_50942) * q2_50943) * num(long3_50937)))), add(o_50935, Value((num(({ const Value t113698[] = {Value(a2_50942)}; call(G.sin8_1154, undefined, t113698, uint32_t(1)); })) * q2_50943)))})}; invoke(t113696, NM(5), SITE(76861), t113697, uint32_t(1)); }); });
}
} }
return p_50939;
}
// function 44811
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51704 = c.fn->held_()[0]; const Value s1_51705 = c.fn->held_()[1]; const Value ph_51703 = c.fn->held_()[2];  Value U2_51706 = c[0]; Value Z5_51707 = c[1]; Value lod_51708 = c[2]; 
Value m3_51709 = ({ const Value t114694[] = {add(Value((num(U2_51706) * 0.035)), s0_51704), ({ Value t114695 = add(Value((num(Z5_51707) * 0.06)), s1_51705); add(t114695, Value((num(ph_51703) * 0.006))); })}; call(G.fb_1196, undefined, t114694, uint32_t(2)); }); Value n3_51710 = ({ const Value t114696[] = {add(Value((num(U2_51706) * 0.16)), s1_51705), Value(({ double t114697 = (num(Z5_51707) * 0.3); (t114697 + (0.2 * num(m3_51709))); }))}; call(G.fb_1196, undefined, t114696, uint32_t(2)); }); Value f3_51711 = ({ const Value t114698[] = {Value(({ double t114699 = (num(U2_51706) * 0.1); (t114699 + (0.3 * num(m3_51709))); })), add(Value((num(Z5_51707) * 1.5)), s0_51704)}; call(G.fb_1196, undefined, t114698, uint32_t(2)); }); Value band5_51712 = ({ const Value t114700[] = {({ const Value t114701[] = {add(Value((num(U2_51706) * 0.045)), s1_51705), add(Value(({ double t114702 = (num(Z5_51707) * 0.1); (t114702 + (0.25 * num(m3_51709))); })), s0_51704)}; call(G.fb_1196, undefined, t114701, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t114700, uint32_t(3)); }); double y_51713 = ({ double t114704 = ({ double t114703 = (num(Z5_51707) * 1.0); (t114703 + (2.2 * num(m3_51709))); }); (t114704 + (0.22 * num(U2_51706))); }); double w_51714 = (0.5 + (0.5 * std::sin(((y_51713 * 13.0) + (3.5 * num(n3_51710)))))); double w2_51715 = (0.5 + (0.5 * std::sin(({ double t114706 = (({ double t114705 = (num(Z5_51707) * 0.8); (t114705 - (num(U2_51706) * 0.8)); }) * 15.0); (t114706 + (9.0 * num(m3_51709))); })))); Value side7_51716 = ({ const Value t114707[] = {({ const Value t114708[] = {Value(((num(U2_51706) * 0.08) - num(s0_51704))), Value((num(Z5_51707) * 0.08))}; call(G.fb_1196, undefined, t114708, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t114707, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114709[] = {Value(({ double t114715 = ((({ double t114713 = ({ double t114712 = ({ double t114711 = (0.16 + ({ double t114710 = ((0.42 * Jpow(w_51714, 1.6)) * num(lod_51708)); (t114710 * (1.0 - (0.6 * num(side7_51716)))); })); (t114711 + (((0.3 * Jpow(w2_51715, 2.0)) * num(lod_51708)) * num(side7_51716))); }); (t114712 + (0.55 * num(f3_51711))); }); (t114713 + (0.3 * num(n3_51710))); }) * num(band5_51712)) * 1.35); (t114715 * num(({ const Value t114714[] = {Z5_51707, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t114714, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t114709, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.45 * (1.0 - num(G.A_1198)))));
return undefined;
}
// ask 45463
Value w8195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51807 = c[0]; Value seen2_51808 = c[1]; Value light4_51809 = c[2]; Value order3_51810 = c[3]; 
(void)({ const Value t114939 = get(self, NM(86), SITE(77215)); set(q2_51807, NM(2676), t114939, SITE(77216)); t114939; });
(void)({ const Value t114940 = light4_51809; set(q2_51807, NM(233), t114940, SITE(77217)); t114940; });
(void)({ const Value t114941 = seen2_51808; set(q2_51807, NM(1336), t114941, SITE(77218)); t114941; });
if (!truthy(get(q2_51807, NM(100), SITE(77219)))) {
{
double v_51813 = ((num(seen2_51808) * num(({ const Value t114942 = order3_51810; !t114942.none() ? t114942 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1804), SITE(77220))) && less(Value(v_51813), get(self, NM(2169), SITE(77221)), 1))) {
{
(void)({ const double t114943 = v_51813; set(self, NM(2169), Value(t114943), SITE(77222)); t114943; });
(void)({ const Value t114944 = q2_51807; set(self, NM(2670), t114944, SITE(77223)); t114944; });
}
}
return null;
}
}
double wait_51811 = ({ Value t114945 = get(self, NM(86), SITE(77224)); (num(t114945) - num(get(q2_51807, NM(6), SITE(77225)))); }); Value due2_51812 = (truthy(get(q2_51807, NM(642), SITE(77232))) ? Value(({ double t114949 = (({ Value t114946 = get(q2_51807, NM(86), SITE(77226)); !equal(t114946, get(get(light4_51809, NM(190), SITE(77227)), NM(86), SITE(77228))); }) ? (wait_51811 / 14.0) : 0.0); (t114949 + ({ double t114948 = (({ Value t114947 = get(self, NM(94), SITE(77229)); (num(t114947) - num(get(q2_51807, NM(2677), SITE(77230)))); }) / 2.2); (t114948 * (truthy(get(q2_51807, NM(169), SITE(77231))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_51808));
if (((less(due2_51812, Value(1.0), 1) && less(due2_51812, get(self, NM(1143), SITE(77233)), 1)) && !equal(({ Value t114951; t114951 = ({ const Value t114952 = get(self, NM(2669), SITE(77234)); if (t114952.none()) goto L114950; get(t114952, NM(524), SITE(77235)); }); L114950: t114951; }), q2_51807))) {
{
(void)({ const Value t114953 = due2_51812; set(self, NM(1143), t114953, SITE(77236)); t114953; });
(void)({ const Value t114954 = q2_51807; set(self, NM(359), t114954, SITE(77237)); t114954; });
}
}
return (truthy(({ const Value t114955 = get(q2_51807, NM(642), SITE(77238)); !truthy(t114955) ? t114955 : Value(!truthy(get(q2_51807, NM(1313), SITE(77239)))); })) ? q2_51807 : null);
}
// when 46526
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52074 = c[0]; 
return Value(({ Value t115997 = ({ const Value t115995[] = {get(q2_52074, NM(92), SITE(78286)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t115995, uint32_t(3)); }); (num(t115997) * (1.0 - num(({ const Value t115996[] = {get(q2_52074, NM(92), SITE(78287)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t115996, uint32_t(3)); })))); }));
}
// function 47835
Value w8360(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52748 = c[0]; 
return element(get(R3_52690, NM(1353), SITE(79905)), i_52748);
}
// seen 48108
Value w8375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_53018 = c[0]; 
return add(own8_53018, ({ const Value t118431 = get(self, NM(894), SITE(80290)); truthy(t118431) ? t118431 : Value(0.0); }));
}
// valley 49345
Value w8445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53585 = c[0]; Value z_53586 = c[1]; 
Value d_53587 = (truthy(get(get(get(self, NM(32), SITE(80977)), NM(62), SITE(80978)), NM(98), SITE(80979))) ? ({ const Value t119415 = self; ({ const Value t119416[] = {X_53585, z_53586}; invoke(t119415, NM(2747), SITE(80976), t119416, uint32_t(2)); }); }) : Value(0.0));
Value w_53588 = get(self, NM(32), SITE(80980));
if ((({ Value t119417 = get(self, NM(2365), SITE(80981)); equal(t119417, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53585) - num(get(self, NM(2365), SITE(80982))))) > 2000.0))) {
{
(void)({ const Value t119418 = X_53585; set(self, NM(2365), t119418, SITE(80983)); t119418; });
(void)({ const Value t119421 = ({ const Value t119419 = w_53588; ({ const Value t119420[] = {Value((num(X_53585) - 5200.0)), add(X_53585, Value(5200.0)), TX(41)}; invoke(t119419, NM(83), SITE(80984), t119420, uint32_t(3)); }); }); set(self, NM(1383), t119421, SITE(80985)); t119421; });
}
}
for (Walk t119422(get(self, NM(1383), SITE(80986))); t119422.next();) { Value b_53589 = t119422.now();
{
if (truthy(get(b_53589, NM(425), SITE(80987)))) {
{
if (less(z_53586, Value(2600.0), 1)) {
continue;
}
double e_53594 = ({ double t119423 = (num(X_53585) - num(get(b_53589, NM(81), SITE(80988)))); Jmin(t119423, (num(get(b_53589, NM(82), SITE(80989))) - num(X_53585))); });
if ((e_53594 > 0.0)) {
(void)(d_53587 = Value(({ Value t119429 = d_53587; Jmax(num(t119429), ({ double t119428 = ({ Value t119426 = get(b_53589, NM(424), SITE(80990)); Jmax(num(t119426), num(add(({ const Value t119424 = w_53588; ({ const Value t119425[] = {X_53585}; invoke(t119424, NM(338), SITE(80991), t119425, uint32_t(1)); }); }), Value(2.5)))); }); (t119428 * num(({ const Value t119427[] = {Value(e_53594), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t119427, uint32_t(3)); }))); })); })));
}
continue;
}
}
double lean5_53590 = ((num(({ const Value t119430[] = {Value(double(i32(num(get(b_53589, NM(81), SITE(80992)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t119430, uint32_t(2)); })) - 0.5) * 0.9); double c2_53591 = ({ double t119433 = (num(({ Value t119431 = get(b_53589, NM(81), SITE(80993)); add(t119431, get(b_53589, NM(82), SITE(80994))); })) / 2.0); (t119433 + ({ double t119432 = (num(z_53586) * lean5_53590); (t119432 * (less(z_53586, Value((G.FAR5_1383 + 2.0)), 1) ? 1.0 : 0.0)); })); }); double half5_53592 = ({ double t119434 = (num(get(b_53589, NM(11), SITE(80995))) / 2.0); (t119434 + ((num(z_53586) - 60.0) * 0.06)); }); double u_53593 = (std::fabs((num(X_53585) - c2_53591)) / half5_53592);
if (((u_53593 < 1.0) && less(z_53586, Value(2600.0), 0))) {
(void)(d_53587 = Value(({ Value t119439 = d_53587; Jmax(num(t119439), ({ double t119438 = ({ Value t119436 = get(b_53589, NM(424), SITE(80996)); (num(t119436) * (1.0 - num(({ const Value t119435[] = {Value(u_53593), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t119435, uint32_t(3)); })))); }); (t119438 * (1.0 - num(({ const Value t119437[] = {z_53586, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t119437, uint32_t(3)); })))); })); })));
}
}
}
return d_53587;
}
// h4 54857
Value f8604(double n3_54642, Value sd_54639) { Globals& G = *now_; 
return ({ const Value t122096[] = {sd_54639, Value(n3_54642)}; call(G.hash_29, undefined, t122096, uint32_t(2)); });
}
// snowy2 55387
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value e_54962 = c[0]; 
return ({ const bool t122697 = less(get(e_54962, NM(300), SITE(82987)), Value(0.5), 1); !t122697 ? Value(t122697) : ({ const Value t122696[] = {e_54962}; call(G.day2_1518, undefined, t122696, uint32_t(1)); }); });
}
// yucca 56719
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55534 = c[0]; 
Value m3_55535 = Value(array());
{ double i_55536 = 0.0;
for (; (i_55536 < 13.0); (i_55536 = (i_55536 + 1.0))) {
{
double a2_55537 = ((-1.35) + ((2.7 * i_55536) / 12.0)); double L2_55538 = (0.5 + (0.16 * num(({ const Value t123817[] = {s2_55534, Value(i_55536)}; call(G.hash_29, undefined, t123817, uint32_t(2)); }))));
(void)({ const Value t123818 = m3_55535; ({ const Value t123819[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_55537) * L2_55538)), Value((0.06 + (std::cos(a2_55537) * L2_55538)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t123818, NM(5), SITE(83671), t123819, uint32_t(1)); }); });
}
} }
if (less(({ const Value t123820[] = {s2_55534, Value(40.0)}; call(G.hash_29, undefined, t123820, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t123821 = m3_55535; ({ const Value t123822[] = {({ const Value t123823[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1577, undefined, t123823, uint32_t(6)); })}; invoke(t123821, NM(5), SITE(83672), t123822, uint32_t(1)); }); });
(void)({ const Value t123824 = m3_55535; ({ const Value t123825[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t123824, NM(5), SITE(83673), t123825, uint32_t(1)); }); });
}
}
return ({ const Value t123826[] = {m3_55535}; call(G.many_1575, undefined, t123826, uint32_t(1)); });
}
// function 57144
Value w8834(const Call& c) { (void)c;   const Value K_55593 = c.fn->held_()[0]; const Value z_55595 = c.fn->held_()[1];  Value X_55601 = c[0]; 
return ({ const Value t123909 = get(K_55593, NM(62), SITE(83700)); ({ const Value t123910[] = {X_55601, z_55595}; invoke(t123909, NM(6), SITE(83701), t123910, uint32_t(2)); }); });
}
// function 57626
Value w8863(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55843 = c.fn->held_()[0]; const Value i_55844 = c.fn->held_()[1];   
return ({ const Value t124929[] = {K_55843, i_55844, Value(3.0), Value((num(get(i_55844, NM(74), SITE(84302))) - 3.0)), Value(Jmod(num(get(i_55844, NM(72), SITE(84303))), 71.0)), made(SHAPE(1167), {TX(48), TX(607), Value((-1.0))})}; call(G.people2_1602, undefined, t124929, uint32_t(6)); });
}
// post 57806
Value w8889(const Call& c) { (void)c;     Value K_55995 = c[0]; Value P14_55996 = c[1]; Value a2_55997 = c[2]; Value h4_55998 = c[3]; 
double w_55999 = Jmax((1.4 / num(get(P14_55996, NM(191), SITE(84658)))), 0.09);
(void)({ const Value t125394 = P14_55996; ({ const Value t125395[] = {Value((num(a2_55997) - (w_55999 / 2.0))), Value(0.0), Value(w_55999), h4_55998, ({ const Value t125396 = K_55995; ({ const Value t125397[] = {({ const Value t125398 = K_55995; ({ const Value t125399[] = {({ const Value t125400 = get(K_55995, NM(190), SITE(84659)); ({ const Value t125401[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t125400, NM(229), SITE(84660), t125401, uint32_t(1)); }); }), get(get(K_55995, NM(190), SITE(84661)), NM(62), SITE(84662)), Value(0.15)}; invoke(t125398, NM(189), SITE(84663), t125399, uint32_t(3)); }); })}; invoke(t125396, NM(188), SITE(84664), t125397, uint32_t(1)); }); })}; invoke(t125394, NM(204), SITE(84665), t125395, uint32_t(5)); }); });
return undefined;
}
// range2 58354
Value w8952(const Call& c) { (void)c;     Value near__56315 = c[0]; Value far__56316 = c[1]; Value w_56317 = c[2]; 
return Value(function(w8953, "", 5, {near__56315, far__56316, w_56317}, 2));
}
// function 61556
Value w9211(const Call& c) { (void)c;     Value a2_57616 = c[0]; 
return listed({listed({a2_57616, Value(0.0)}), listed({a2_57616, Value(2.7)})});
}
// cottontail 61887
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_57857 = c[0]; Value q2_57858 = c[1]; 
(void)({ const Value t129852[] = {K_57857, q2_57858, TX(701), Value(2.0), Value(2.4), made(SHAPE(1508), {listed({TX(7021), TX(7022)}), Value(0.8), Value(1.0)})}; call(G.flock_1753, undefined, t129852, uint32_t(6)); });
return undefined;
}
// haultruck 62533
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_58245 = c[0]; Value q2_58246 = c[1]; Value T4_58247 = c[2]; 
Value P14_58248 = f89(K_58245, T4_58247, made(SHAPE(171), {Value((less(({ const Value t130783 = T4_58247; ({ const Value t130784[] = {Value(1.0)}; invoke(t130783, NM(97), SITE(87965), t130784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130785 = T4_58247; ({ const Value t130786[] = {get(T4_58247, NM(0), SITE(87966)), get(T4_58247, NM(33), SITE(87967)), Value(7.0)}; invoke(t130785, NM(281), SITE(87968), t130786, uint32_t(3)); }); });
(void)f2404(P14_58248, Value(0.0), 0.0, 1.0, less(({ const Value t130787 = T4_58247; ({ const Value t130788[] = {Value(2.0)}; invoke(t130787, NM(97), SITE(87969), t130788, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t130789[] = {K_58245}; call(G.out4_1740, undefined, t130789, uint32_t(1)); }))) {
{
(void)({ const Value t130790[] = {K_58245, q2_58246, Value((8.4 * num(get(P14_58248, NM(85), SITE(87970))))), made(SHAPE(1542), {Value((-num(get(P14_58248, NM(85), SITE(87971))))), Value(4.0), TX(7084), TX(7085)})}; call(G.one4_1743, undefined, t130790, uint32_t(4)); });
if (less(({ const Value t130791 = T4_58247; ({ const Value t130792[] = {Value(3.0)}; invoke(t130791, NM(97), SITE(87972), t130792, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130793[] = {K_58245, q2_58246, Value((9.4 * num(get(P14_58248, NM(85), SITE(87973))))), made(SHAPE(1544), {Value((-num(get(P14_58248, NM(85), SITE(87974))))), Value(4.0), TX(6995), TX(7086), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130793, uint32_t(5)); });
}
}
}
return undefined;
}
// thorn 64264
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59053 = c[0]; 
Value L2_59055 = Value(array()); Value W6_59056 = Value(array()); double n3_59057 = (3.0 + double(i32((num(f9465(1.0, s2_59053)) * 2.0)) | i32(0.0)));
{ double i_59059 = 0.0;
for (; (i_59059 < n3_59057); (i_59059 = (i_59059 + 1.0))) {
{
double a2_59060 = ({ double t132734 = ((i_59059 - ((n3_59057 - 1.0) / 2.0)) * 0.5); (t132734 + (0.3 * (num(f9465((2.0 + i_59059), s2_59053)) - 0.5))); }); double l_59061 = (0.62 + (0.22 * num(f9465((8.0 + i_59059), s2_59053)))); double x_59062 = ((std::sin(a2_59060) * l_59061) * 0.8); double y_59063 = (std::cos(a2_59060) * l_59061);
(void)({ const Value t132735 = W6_59056; ({ const Value t132736[] = {({ const Value t132737[] = {Value(0.0), Value(0.0), Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1794, undefined, t132737, uint32_t(6)); }), ({ const Value t132738[] = {Value((x_59062 * 0.5)), Value((y_59063 * 0.62)), Value(x_59062), Value(y_59063), Value(0.015), Value(0.006)}; call(G.stick2_1794, undefined, t132738, uint32_t(6)); })}; invoke(t132735, NM(5), SITE(89141), t132736, uint32_t(2)); }); });
{ double e_59064 = 0.0;
for (; (e_59064 < 2.0); (e_59064 = (e_59064 + 1.0))) {
(void)({ const Value t132740 = L2_59055; ({ const Value t132741[] = {({ const Value t132742[] = {Value(({ double t132744 = ({ double t132743 = (num(s2_59053) * 5.0); (t132743 + (i_59059 * 3.0)); }); (t132744 + e_59064); })), Value((x_59062 + (0.16 * (num(f9465(({ double t132745 = (20.0 + (i_59059 * 2.0)); (t132745 + e_59064); }), s2_59053)) - 0.5)))), Value(((y_59063 + 0.06) + (0.12 * (num(f9465(({ double t132746 = (40.0 + (i_59059 * 2.0)); (t132746 + e_59064); }), s2_59053)) - 0.3)))), Value((0.2 + (0.07 * num(f9465((60.0 + i_59059), s2_59053))))), Value((0.1 + (0.05 * num(f9465((70.0 + i_59059), s2_59053))))), Value(11.0), Value(0.22)}; call(G.lobe_1795, undefined, t132742, uint32_t(7)); })}; invoke(t132740, NM(5), SITE(89142), t132741, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t132747[] = {({ const Value t132748[] = {L2_59055, W6_59056}; call(G.many2_1793, undefined, t132748, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132747, uint32_t(2)); });
}
// shirtOf 64694
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value K_59297 = c[0]; Value i_59298 = c[1]; 
return ({ Value t133081 = G.CLOTH2_1838; element(t133081, double(i32((num(({ const Value t133080[] = {i_59298, Value(501.0)}; call(G.hash_29, undefined, t133080, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// goats 64998
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K_59589 = c[0]; Value q2_59590 = c[1]; Value T4_59591 = c[2]; 
(void)({ const Value t133670 = K_59589; ({ const Value t133671[] = {q2_59590, TX(677), made(SHAPE(1126), {({ const Value t133672[] = {T4_59591, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133672, uint32_t(4)); }), Value(11.0)})}; invoke(t133670, NM(1419), SITE(89614), t133671, uint32_t(3)); }); });
if (less(({ const Value t133673 = T4_59591; ({ const Value t133674[] = {Value(5.0)}; invoke(t133673, NM(97), SITE(89615), t133674, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t133675[] = {K_59589, ({ const Value t133676[] = {K_59589, get(q2_59590, NM(78), SITE(89616)), Value((-0.6))}; call(G.day10_1819, undefined, t133676, uint32_t(3)); }), Value(function(w9598, "", 0, {K_59589, q2_59590}, 2))}; call(G.show_1821, undefined, t133675, uint32_t(3)); });
}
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
// gate 65577
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value K_59975 = c[0]; Value i_59976 = c[1]; Value T4_59977 = c[2]; 
if (!truthy(({ const Value t134870[] = {K_59975, i_59976, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134870, uint32_t(4)); }))) {
return undefined;
}
Value P14_59978 = ({ const Value t134871[] = {K_59975, i_59976, T4_59977}; call(G.at5_1856, undefined, t134871, uint32_t(3)); }); Value w_59979 = ({ const Value t134872 = T4_59977; ({ const Value t134873[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t134872, NM(197), SITE(90407), t134873, uint32_t(1)); }); });
(void)({ const Value t134874[] = {K_59975, P14_59978, get(T4_59977, NM(197), SITE(90408)), get(i_59976, NM(72), SITE(90409)), made(SHAPE(1602), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t134875[] = {K_59975}; call(G.lampOn2_1854, undefined, t134875, uint32_t(1)); })})}; call(G.tinhouse_5503, undefined, t134874, uint32_t(5)); });
(void)({ const Value t134876 = P14_59978; ({ const Value t134877[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t134878 = T4_59977; ({ const Value t134879[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t134878, NM(197), SITE(90410), t134879, uint32_t(1)); }); })}; invoke(t134876, NM(204), SITE(90411), t134877, uint32_t(5)); }); });
(void)({ const Value t134880 = P14_59978; ({ const Value t134881[] = {TX(7221), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t134882 = K_59975; ({ const Value t134883[] = {G.WHITE10_1824, Value(0.9)}; invoke(t134882, NM(188), SITE(90412), t134883, uint32_t(2)); }); })}; invoke(t134880, NM(60), SITE(90413), t134881, uint32_t(5)); }); });
for (Walk t134884(listed({Value(0.0), Value(7.0)})); t134884.next();) { Value a2_59980 = t134884.now();
{
(void)({ const Value t134885 = P14_59978; ({ const Value t134886[] = {Value((num(a2_59980) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_59979}; invoke(t134885, NM(204), SITE(90414), t134886, uint32_t(5)); }); });
(void)({ const Value t134887 = P14_59978; ({ const Value t134888[] = {Value((num(a2_59980) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t134889 = T4_59977; ({ const Value t134890[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t134889, NM(197), SITE(90415), t134890, uint32_t(1)); }); })}; invoke(t134887, NM(204), SITE(90416), t134888, uint32_t(5)); }); });
}
}
(void)({ const Value t134891 = P14_59978; ({ const Value t134892[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_59979, Value(Jmax(1.6, (0.14 * num(get(P14_59978, NM(191), SITE(90417))))))}; invoke(t134891, NM(205), SITE(90418), t134892, uint32_t(3)); }); });
(void)({ const Value t134893 = P14_59978; ({ const Value t134894[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t134895 = T4_59977; ({ const Value t134896[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t134895, NM(197), SITE(90419), t134896, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_59978, NM(191), SITE(90420))))))}; invoke(t134893, NM(205), SITE(90421), t134894, uint32_t(3)); }); });
(void)({ const Value t134897 = K_59975; ({ const Value t134898[] = {Value((num(get(i_59976, NM(81), SITE(90422))) - 2.0)), Value((num(get(i_59976, NM(74), SITE(90423))) - 0.6)), ({ Obj* t134899 = object(6); copyInto(t134899, ({ const Value t134900 = K_59975; ({ const Value t134901[] = {Value(Jmod(num(get(i_59976, NM(72), SITE(90424))), 61.0))}; invoke(t134900, NM(323), SITE(90425), t134901, uint32_t(1)); }); })); t134899->put(NM(102), TX(7222)); t134899->put(NM(103), TX(7223)); t134899->put(NM(115), Value(1.0)); t134899->put(NM(116), TX(7223)); t134899->put(NM(84), ((std::fabs(({ Value t134902 = get(i_59976, NM(81), SITE(90426)); (num(t134902) - num(get(K_59975, NM(81), SITE(90427)))); })) < 60.0) ? TX(940) : TX(48))); Value{t134899}; })}; invoke(t134897, NM(96), SITE(90428), t134898, uint32_t(3)); }); });
(void)({ const Value t134903 = K_59975; ({ const Value t134904[] = {Value((num(get(i_59976, NM(81), SITE(90429))) - 7.0)), Value((num(get(i_59976, NM(74), SITE(90430))) - 0.6)), ({ Obj* t134905 = object(3); copyInto(t134905, ({ const Value t134906 = K_59975; ({ const Value t134907[] = {Value(Jmod(num(get(i_59976, NM(72), SITE(90431))), 59.0))}; invoke(t134906, NM(323), SITE(90432), t134907, uint32_t(1)); }); })); t134905->put(NM(84), TX(847)); t134905->put(NM(512), TX(909)); Value{t134905}; })}; invoke(t134903, NM(96), SITE(90433), t134904, uint32_t(3)); }); });
return undefined;
}
// function 65624
Value w9675(const Call& c) { (void)c;   const double x_60002 = num(c.fn->held_()[0]); const double R3_60003 = num(c.fn->held_()[1]);  Value q2_60007 = c[0]; 
return Value(less(element(q2_60007, 0.0), Value((x_60002 + (R3_60003 * 0.3))), 1));
}
// curve 67270
Value w9841(const Call& c) { (void)c;   const Value c2_60684 = c.fn->held_()[0]; const Value X_60685 = c.fn->held_()[1]; const Value Y_60686 = c.fn->held_()[2]; const Value ink_60682 = c.fn->held_()[3]; const Value x_60679 = c.fn->held_()[4]; const Value m3_60681 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value l_60699 = c[0]; Value f3_60700 = c[1]; Value t137129 = c[2]; if (t137129.undef()) t137129 = Value(true); Value s2_60701 = t137129; 
(void)({ const Value t137130 = c2_60684; invoke(t137130, NM(132), SITE(91871), nullptr, uint32_t(0)); });
(void)({ const Value t137131 = c2_60684; ({ const Value t137132[] = {f9837(element(element(l_60699, 0.0), 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(element(l_60699, 0.0), 1.0), y_60680, m3_60681))}; invoke(t137131, NM(139), SITE(91872), t137132, uint32_t(2)); }); });
{ double i_60702 = 1.0;
for (; ({ double t137134 = i_60702; less(Value(t137134), lengthOf(l_60699, SITE(91873)), 0); }); (i_60702 = (i_60702 + 1.0))) {
{
Value q2_60703 = element(l_60699, i_60702);
if (less(lengthOf(q2_60703, SITE(91874)), Value(2.0), 1)) { (void)({ const Value t137135 = c2_60684; ({ const Value t137136[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681)), f9837(element(q2_60703, 2.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 3.0), y_60680, m3_60681))}; invoke(t137135, NM(322), SITE(91875), t137136, uint32_t(4)); }); });
 } else { (void)({ const Value t137137 = c2_60684; ({ const Value t137138[] = {f9837(element(q2_60703, 0.0), x_60679, m3_60681, dir_60683), Value(f9838(element(q2_60703, 1.0), y_60680, m3_60681))}; invoke(t137137, NM(138), SITE(91876), t137138, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_60700)) {
{
(void)({ const Value t137139 = c2_60684; invoke(t137139, NM(137), SITE(91877), nullptr, uint32_t(0)); });
(void)({ const Value t137140 = f3_60700; set(c2_60684, NM(49), t137140, SITE(91878)); t137140; });
(void)({ const Value t137141 = c2_60684; invoke(t137141, NM(134), SITE(91879), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60701)) {
{
(void)({ const Value t137142 = (equal(s2_60701, Value(true)) ? ink_60682 : s2_60701); set(c2_60684, NM(131), t137142, SITE(91880)); t137142; });
(void)({ const Value t137143 = c2_60684; invoke(t137143, NM(136), SITE(91881), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blob2 67376
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60791 = c[0]; Value x_60792 = c[1]; Value y_60793 = c[2]; Value rx_60794 = c[3]; Value ry_60795 = c[4]; Value n3_60796 = c[5]; Value t137281 = c[6]; if (t137281.undef()) t137281 = Value(0.16); Value rough_60797 = t137281; 
Value l_60798 = Value(array());
if (!truthy(G.FINE_1928)) {
(void)(n3_60796 = Value(Jmax(5.0, std::ceil((num(n3_60796) * 0.6)))));
} else {
if (((less(rx_60794, Value(1.0), 1) && less(rough_60797, Value(0.28), 3)) && less(n3_60796, Value(20.0), 0))) {
{
(void)(n3_60796 = Value(((num(n3_60796) * 2.0) + 1.0)));
(void)(rough_60797 = Value((num(rough_60797) * 0.62)));
}
}
}
{ double e_60799 = 0.0;
for (; ({ double t137283 = e_60799; less(Value(t137283), n3_60796, 0); }); (e_60799 = (e_60799 + 1.0))) {
{
double a2_60800 = ({ double t137285 = ({ double t137284 = e_60799; (t137284 / num(n3_60796)); }); (t137285 * G.TAU36_1905); }); double k_60801 = ({ double t137288 = (1.0 + (({ Value t137287 = rough_60797; (num(t137287) * (num(({ const Value t137286[] = {s2_60791, Value(e_60799), n3_60796}; call(G.hash_29, undefined, t137286, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t137288 - (truthy(double(i32(e_60799) & i32(1.0))) ? (num(rough_60797) * 0.5) : 0.0)); });
(void)({ const Value t137289 = l_60798; ({ const Value t137290[] = {listed({add(x_60792, Value(((std::cos(a2_60800) * num(rx_60794)) * k_60801))), Value(Jmax(0.01, num(add(y_60793, Value(((std::sin(a2_60800) * num(ry_60795)) * k_60801))))))})}; invoke(t137289, NM(5), SITE(91964), t137290, uint32_t(1)); }); });
}
} }
return l_60798;
}
// palm3 67398
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60817 = c[0]; 
double bend3_60818 = ((num(({ const Value t137301[] = {s2_60817, Value(1.0)}; call(G.hash_29, undefined, t137301, uint32_t(2)); })) - 0.5) * 0.5); Value m3_60819 = Value(array()); double n3_60821 = 7.0; Value bark2_60822 = Value(array());
{ double i_60826 = 0.0;
for (; (i_60826 <= n3_60821); (i_60826 = (i_60826 + 1.0))) {
(void)({ const Value t137303 = bark2_60822; ({ const Value t137304[] = {listed({Value(({ double t137305 = f9861((i_60826 / n3_60821), bend3_60818); (t137305 - (truthy(i_60826) ? 0.011 : 0.02)); })), Value(((i_60826 / n3_60821) * 0.8))})}; invoke(t137303, NM(5), SITE(91968), t137304, uint32_t(1)); }); });
} }
{ double i_60827 = n3_60821;
for (; (i_60827 >= 0.0); (i_60827 = (i_60827 - 1.0))) {
(void)({ const Value t137307 = bark2_60822; ({ const Value t137308[] = {listed({Value(({ double t137309 = f9861((i_60827 / n3_60821), bend3_60818); (t137309 + (truthy(i_60827) ? 0.011 : 0.02)); })), Value(((i_60827 / n3_60821) * 0.8))})}; invoke(t137307, NM(5), SITE(91969), t137308, uint32_t(1)); }); });
} }
(void)({ const Value t137310 = m3_60819; ({ const Value t137311[] = {bark2_60822}; invoke(t137310, NM(5), SITE(91970), t137311, uint32_t(1)); }); });
double k_60823 = (9.0 + double(i32((num(({ const Value t137312[] = {s2_60817, Value(2.0)}; call(G.hash_29, undefined, t137312, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60828 = 0.0;
for (; (i_60828 < k_60823); (i_60828 = (i_60828 + 1.0))) {
{
double u_60829 = (i_60828 / (k_60823 - 1.0)); Value a2_60830 = ({ Value t137316 = ({ const Value t137314[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_60829)}; call(G.mix_26, undefined, t137314, uint32_t(3)); }); add(t137316, Value((0.14 * (num(({ const Value t137315[] = {s2_60817, Value(i_60828), Value(3.0)}; call(G.hash_29, undefined, t137315, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137317 = m3_60819; ({ const Value t137318[] = {({ const Value t137319[] = {Value(f9861(1.0, bend3_60818)), Value(0.8), a2_60830, Value((0.27 + (0.06 * num(({ const Value t137320[] = {s2_60817, Value(i_60828), Value(4.0)}; call(G.hash_29, undefined, t137320, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_60830)))))), Value(0.035)}; call(G.frond_1931, undefined, t137319, uint32_t(6)); })}; invoke(t137317, NM(5), SITE(91971), t137318, uint32_t(1)); }); });
}
} }
{ double e_60831 = 0.0;
for (; (e_60831 < 3.0); (e_60831 = (e_60831 + 1.0))) {
(void)({ const Value t137322 = m3_60819; ({ const Value t137323[] = {({ const Value t137324[] = {add(s2_60817, Value(e_60831)), Value(({ double t137325 = f9861(1.0, bend3_60818); (t137325 + ((e_60831 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_1930, undefined, t137324, uint32_t(6)); })}; invoke(t137322, NM(5), SITE(91972), t137323, uint32_t(1)); }); });
} }
Value g_60824 = ({ const Value t137326[] = {m3_60819}; call(G.many3_1926, undefined, t137326, uint32_t(1)); });
(void)({ const Value t137327 = bark2_60822; set(g_60824, NM(185), t137327, SITE(91973)); t137327; });
(void)({ const double t137328 = 14.0; set(g_60824, NM(1392), Value(t137328), SITE(91974)); t137328; });
(void)({ const Value t137329 = listed({listed({Value(((bend3_60818 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f9861(1.0, bend3_60818) - 0.02)), Value(0.72)}), listed({Value((f9861(1.0, bend3_60818) - 0.24)), Value(0.68)}), listed({Value((f9861(1.0, bend3_60818) - 0.2)), Value(0.86)}), listed({Value(f9861(1.0, bend3_60818)), Value(1.0)}), listed({Value((f9861(1.0, bend3_60818) + 0.2)), Value(0.88)}), listed({Value((f9861(1.0, bend3_60818) + 0.25)), Value(0.7)}), listed({Value((f9861(1.0, bend3_60818) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_60824, NM(305), t137329, SITE(91975)); t137329; });
return g_60824;
}
// fern 67525
Value w9878(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137472[] = {Value(5.0), ({ const Value t137473[] = {G.fern_1938}; call(G.mid3_1941, undefined, t137473, uint32_t(1)); })}; call(G.set6_1924, undefined, t137472, uint32_t(2)); });
}
// function 68846
Value w9934(const Call& c) { (void)c;   const double a2_61419 = num(c.fn->held_()[0]); const double w_61422 = num(c.fn->held_()[1]); const double h4_61421 = num(c.fn->held_()[2]); const Value n3_61428 = c.fn->held_()[3];  Value __61429 = c[0]; Value e_61430 = c[1]; 
return listed({listed({Value((a2_61419 + (w_61422 * 0.08))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))}), listed({Value((a2_61419 + (w_61422 * 0.92))), Value(((h4_61421 * num(add(e_61430, Value(1.0)))) / num(n3_61428)))})});
}
// angler 69270
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K_61751 = c[0]; Value q2_61752 = c[1]; Value T4_61753 = c[2]; 
double n3_61754 = (1.0 + double(i32((num(({ const Value t140026 = T4_61753; ({ const Value t140027[] = {Value(1.0)}; invoke(t140026, NM(97), SITE(93703), t140027, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_61755 = (less(get(q2_61752, NM(74), SITE(93709)), Value(60.0), 0) ? get(q2_61752, NM(74), SITE(93704)) : (less(({ const Value t140028 = get(K_61751, NM(62), SITE(93706)); ({ const Value t140029[] = {get(q2_61752, NM(81), SITE(93707)), Value(95.0)}; invoke(t140028, NM(6), SITE(93708), t140029, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_61752, NM(74), SITE(93705)))); bool wet6_61756 = less(({ const Value t140030 = get(K_61751, NM(62), SITE(93710)); ({ const Value t140031[] = {add(get(q2_61752, NM(81), SITE(93711)), Value(5.0)), add(z_61755, Value(30.0))}; invoke(t140030, NM(6), SITE(93712), t140031, uint32_t(2)); }); }), Value(3.0), 0); const Value t140033 = listOf(({ const Value t140032[] = {K_61751, get(q2_61752, NM(81), SITE(93713)), z_61755}; call(G.foot4_1958, undefined, t140032, uint32_t(3)); })); Value x_61757 = element(t140033, 0.0); Value y_61758 = element(t140033, 1.0); Value m3_61759 = element(t140033, 2.0); Value P14_61760 = ({ const Value t140034[] = {K_61751, x_61757, y_61758, m3_61759, get(T4_61753, NM(196), SITE(93714))}; call(G.pen4_1916, undefined, t140034, uint32_t(5)); });
if (!wet6_61756) {
return undefined;
}
{ double j_61761 = 0.0;
for (; (j_61761 < n3_61754); (j_61761 = (j_61761 + 1.0))) {
{
(void)({ const Value t140036[] = {K_61751, ({ Value t140037 = get(q2_61752, NM(81), SITE(93715)); add(t140037, Value((j_61761 * 5.0))); }), z_61755, ({ Value t140038 = get(q2_61752, NM(78), SITE(93716)); add(t140038, Value(j_61761)); }), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.farmer_1959, undefined, t140036, uint32_t(5)); });
double w_61762 = (0.08 * std::sin(({ double t140039 = (num(get(K_61751, NM(94), SITE(93717))) * 0.9); (t140039 + j_61761); })));
(void)({ const Value t140040 = P14_61760; ({ const Value t140041[] = {listed({listed({Value(((j_61761 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_61761 * 5.0) + 2.0)), Value(2.1), Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))})}), null, get(T4_61753, NM(196), SITE(93718))}; invoke(t140040, NM(456), SITE(93719), t140041, uint32_t(3)); }); });
(void)({ const Value t140042 = P14_61760; ({ const Value t140043[] = {listed({listed({listed({Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))}), listed({Value(((j_61761 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t140044 = K_61751; ({ const Value t140045[] = {get(K_61751, NM(195), SITE(93720)), Value(0.4)}; invoke(t140044, NM(188), SITE(93721), t140045, uint32_t(2)); }); }), Value(0.6)}; invoke(t140042, NM(205), SITE(93722), t140043, uint32_t(3)); }); });
}
} }
(void)({ const Value t140046 = P14_61760; ({ const Value t140047[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t140048 = T4_61753; ({ const Value t140049[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t140048, NM(134), SITE(93723), t140049, uint32_t(1)); }); })}; invoke(t140046, NM(203), SITE(93724), t140047, uint32_t(2)); }); });
return undefined;
}
// fan 69861
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61982 = c[0]; Value x_61983 = c[1]; Value y_61984 = c[2]; Value r_61985 = c[3]; Value t140675 = c[4]; if (t140675.undef()) t140675 = Value(15.0); Value n3_61986 = t140675; 
Value l_61987 = Value(array());
{ double i_61988 = 0.0;
for (; ({ double t140677 = i_61988; (t140677 < (num(n3_61986) * 2.0)); }); (i_61988 = (i_61988 + 1.0))) {
{
double a2_61989 = ({ double t140679 = ({ double t140678 = i_61988; (t140678 / (num(n3_61986) * 2.0)); }); (t140679 * G.TAU37_1981); }); double q2_61990 = (truthy(double(i32(i_61988) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t140680[] = {s2_61982, Value(i_61988)}; call(G.hash_29, undefined, t140680, uint32_t(2)); })))));
(void)({ const Value t140681 = l_61987; ({ const Value t140682[] = {listed({add(x_61983, Value(((std::cos(a2_61989) * num(r_61985)) * q2_61990))), add(y_61984, Value((((std::sin(a2_61989) * num(r_61985)) * q2_61990) * 0.92)))})}; invoke(t140681, NM(5), SITE(94210), t140682, uint32_t(1)); }); });
}
} }
return l_61987;
}
// fumaroles 70803
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62284 = c[0]; Value i_62285 = c[1]; Value T4_62286 = c[2]; 
Value P14_62287 = ({ const Value t141546[] = {K_62284, T4_62286, Value(1.0), Value(2.0)}; call(G.P0_1986, undefined, t141546, uint32_t(4)); }); const Value t141547 = T4_62286; needObject(t141547); Value r_62288 = get(t141547, NM(97), SITE(94686)); const Value t141548 = K_62284; needObject(t141548); Value c2_62289 = get(t141548, NM(99), SITE(94687)); Value L2_62290 = get(t141548, NM(190), SITE(94688)); Value time_62291 = get(t141548, NM(94), SITE(94689));
(void)({ const Value t141549 = P14_62287; ({ const Value t141550[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t141551 = T4_62286; ({ const Value t141552[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t141551, NM(197), SITE(94690), t141552, uint32_t(1)); }); })}; invoke(t141549, NM(203), SITE(94691), t141550, uint32_t(2)); }); });
{ double e_62292 = 0.0;
for (; (e_62292 < 7.0); (e_62292 = (e_62292 + 1.0))) {
(void)({ const Value t141554 = P14_62287; ({ const Value t141555[] = {({ const Value t141556[] = {({ Value t141557 = get(i_62285, NM(72), SITE(94692)); add(t141557, Value(e_62292)); }), Value(({ double t141559 = ((-21.0) + (e_62292 * 7.0)); (t141559 + (2.0 * num(({ const Value t141558[] = {Value(e_62292)}; call(r_62288, undefined, t141558, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t141560[] = {Value((10.0 + e_62292))}; call(r_62288, undefined, t141560, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t141556, uint32_t(7)); }), ({ const Value t141561 = T4_62286; ({ const Value t141562[] = {(truthy(double(i32(e_62292) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t141561, NM(197), SITE(94693), t141562, uint32_t(1)); }); }), Value(false)}; invoke(t141554, NM(203), SITE(94694), t141555, uint32_t(3)); }); });
} }
{ double e_62293 = 0.0;
for (; (e_62293 < 14.0); (e_62293 = (e_62293 + 1.0))) {
{
double a2_62294 = ({ double t141565 = ((-30.0) + (e_62293 * 4.6)); (t141565 + (2.0 * num(({ const Value t141564[] = {Value((20.0 + e_62293))}; call(r_62288, undefined, t141564, uint32_t(1)); })))); }); double s2_62295 = (0.7 + (1.5 * num(({ const Value t141566[] = {Value((40.0 + e_62293))}; call(r_62288, undefined, t141566, uint32_t(1)); }))));
(void)({ const Value t141567 = P14_62287; ({ const Value t141568[] = {listed({listed({Value((a2_62294 - (s2_62295 * 1.3))), Value((-0.2))}), listed({Value((a2_62294 - (s2_62295 * 0.9))), Value((s2_62295 * 0.5))}), listed({Value((a2_62294 - (s2_62295 * 0.3))), Value((s2_62295 * (0.7 + (0.5 * num(({ const Value t141569[] = {Value((60.0 + e_62293))}; call(r_62288, undefined, t141569, uint32_t(1)); }))))))}), listed({Value((a2_62294 + (s2_62295 * 0.4))), Value((s2_62295 * 0.8))}), listed({Value((a2_62294 + (s2_62295 * 0.9))), Value((s2_62295 * 0.3))}), listed({Value((a2_62294 + (s2_62295 * 1.4))), Value((-0.2))})}), ({ const Value t141570 = T4_62286; ({ const Value t141571[] = {(truthy(double(i32(e_62293) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t141570, NM(197), SITE(94695), t141571, uint32_t(1)); }); }), Value(false)}; invoke(t141567, NM(203), SITE(94696), t141568, uint32_t(3)); }); });
}
} }
{ double j_62296 = 0.0;
for (; (j_62296 < 4.0); (j_62296 = (j_62296 + 1.0))) {
{ double e_62297 = 0.0;
for (; (e_62297 < 7.0); (e_62297 = (e_62297 + 1.0))) {
{
Value u_62298 = ({ double t141574 = e_62297; f45(time_62291, 0.1, t141574, Value(7.0), Value((j_62296 * 0.13))); });
(void)({ Value t141587 = ({ const Value t141575 = P14_62287; ({ const Value t141576[] = {Value(({ double t141579 = ({ double t141577 = ((-20.0) + (j_62296 * 13.0)); (t141577 + ((9.0 * num(u_62298)) * num(u_62298))); }); (t141579 + (std::sin(({ double t141578 = (num(u_62298) * 6.0); (t141578 + j_62296); })) * 0.8)); }))}; invoke(t141575, NM(76), SITE(94697), t141576, uint32_t(1)); }); }); Value t141588 = ({ const Value t141580 = P14_62287; ({ const Value t141581[] = {Value((3.0 + (14.0 * num(u_62298))))}; invoke(t141580, NM(198), SITE(94698), t141581, uint32_t(1)); }); }); double t141589 = ({ double t141582 = (1.0 + (4.4 * num(u_62298))); (t141582 * num(get(T4_62286, NM(191), SITE(94699)))); }); Value t141590 = ({ const Value t141583 = K_62284; ({ const Value t141584[] = {get(L2_62290, NM(238), SITE(94700)), G.WHITE13_1982, Value((0.3 + (0.4 * num(get(L2_62290, NM(223), SITE(94701))))))}; invoke(t141583, NM(189), SITE(94702), t141584, uint32_t(3)); }); }); double t141591 = ({ double t141586 = (0.55 * (1.0 - num(u_62298))); (t141586 * num(({ const Value t141585[] = {u_62298, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t141585, uint32_t(3)); }))); }); f52(c2_62289, t141587, t141588, t141589, t141590, Value(t141591), Value(e_62297)); });
}
} }
} }
return undefined;
}
// runners 72825
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63538 = c[0]; Value q2_63539 = c[1]; Value T4_63540 = c[2]; 
double dir_63541 = (less(({ const Value t145174 = T4_63540; ({ const Value t145175[] = {Value(1.0)}; invoke(t145174, NM(97), SITE(96829), t145175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145177 = listOf(({ const Value t145176[] = {K_63538, T4_63540, Value(4.6), Value(38.0)}; call(G.pace2_2052, undefined, t145176, uint32_t(4)); })); Value u_63542 = element(t145177, 0.0); Value a2_63543 = element(t145177, 1.0); double n3_63544 = (4.0 + double(i32((num(({ const Value t145178 = T4_63540; ({ const Value t145179[] = {Value(2.0)}; invoke(t145178, NM(97), SITE(96830), t145179, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_63545 = listed({TX(7340), TX(7341), TX(7342), TX(7343), TX(7229)});
(void)({ const Value t145180[] = {K_63538, a2_63543, Value(function(w10216, "", 0, {Value(n3_63544), K_63538, q2_63539, Value(dir_63541), u_63542, S37_63545}, 2))}; call(G.faded_2053, undefined, t145180, uint32_t(3)); });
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
// function 74668
Value w10357(const Call& c) { (void)c;   const Value f3_64019 = c.fn->held_()[0];  Value S37_64020 = c[0]; 
(void)({ const bool t146232 = true; set(S37_64020, NM(2818), Value(t146232), SITE(97466)); t146232; });
(void)({ const Value t146233[] = {S37_64020}; call(f3_64019, undefined, t146233, uint32_t(1)); });
return undefined;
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
// hallAt 81872
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value w_67137 = c[0]; Value s2_67138 = c[1]; 
return ({ const Value t154875 = ({ Value t154870; t154870 = ({ const Value t154873 = ({ const Value t154872 = ({ const Value t154871[] = {w_67137, s2_67138}; call(G.underAt_2339, undefined, t154871, uint32_t(2)); }); if (t154872.none()) goto L154869; get(t154872, NM(1348), SITE(102513)); }); ({ const Value t154874[] = {Value(function(w10931, "", 1, {s2_67138}, 2))}; invoke(t154873, NM(326), SITE(102514), t154874, uint32_t(1)); }); }); L154869: t154870; }); truthy(t154875) ? t154875 : null; });
}
// levelled 81909
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value w_67180 = c[0]; Value X_67181 = c[1]; Value z_67182 = c[2]; 
double q2_67183 = 0.0;
for (Walk t154936(listed({X_67181, Value((num(X_67181) - 1200.0)), add(X_67181, Value(1200.0))})); t154936.next();) { Value s2_67184 = t154936.now();
{
Value d_67185 = get(({ const Value t154937[] = {w_67180, s2_67184}; call(G.chapter_2338, undefined, t154937, uint32_t(2)); }), NM(813), SITE(102557));
if (truthy(d_67185)) {
(void)(q2_67183 = ({ double t154940 = q2_67183; Jmax(t154940, (1.0 - num(({ const Value t154938[] = {Value(({ double t154939 = (num(X_67181) - num(get(d_67185, NM(1027), SITE(102558)))); Jhypot(t154939, (num(z_67182) - num(get(d_67185, NM(1584), SITE(102559))))); })), add(get(d_67185, NM(65), SITE(102560)), Value(10.0)), add(get(d_67185, NM(65), SITE(102561)), Value(260.0))}; call(G.ease_28, undefined, t154938, uint32_t(3)); })))); }));
}
}
}
return Value(q2_67183);
}
// boatup 83065
Value w11077(const Call& c) { (void)c;     Value E2_67894 = c[0]; 
(void)({ const Value t156474 = E2_67894; ({ const Value t156475[] = {TX(7728), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_67894, NM(78), SITE(103334)))) & i32(3.0)))}; invoke(t156474, NM(421), SITE(103335), t156475, uint32_t(6)); }); });
if (less(get(E2_67894, NM(891), SITE(103336)), Value(0.3), 1)) {
(void)({ const Value t156476 = E2_67894; ({ const Value t156477[] = {Value(1.0), Value((-1.6)), made(SHAPE(1691), {TX(166), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t156476, NM(877), SITE(103337), t156477, uint32_t(5)); }); });
}
return undefined;
}
// a 84922
Value w11159(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68115 = c[0]; 
return Value((({ Value t156870 = get(q2_68098, NM(1027), SITE(103637)); (num(t156870) - f11158(z_68115, q2_68098)); }) + 14.0));
}
// start 85190
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value w_68125 = c[0]; Value kind3_68126 = c[1]; Value n3_68127 = c[2]; Value view10_68128 = c[3]; 
Value m3_68129 = ({ const Value t156884 = G.kept6_2476; ({ const Value t156885[] = {w_68125}; invoke(t156884, NM(147), SITE(103650), t156885, uint32_t(1)); }); });
if (!truthy(m3_68129)) {
(void)({ const Value t156886 = G.kept6_2476; ({ const Value t156887[] = {w_68125, (m3_68129 = Value(object()))}; invoke(t156886, NM(150), SITE(103651), t156887, uint32_t(2)); }); });
}
Value q2_68130 = element(m3_68129, kind3_68126);
if ((!truthy(q2_68130) || !equal(get(q2_68130, NM(86), SITE(103652)), n3_68127))) {
(void)({ Value t156889 = m3_68129; ({ const Value t156888 = made(SHAPE(365), {n3_68127, view10_68128}); put(t156889, kind3_68126, t156888); t156888; }); });
}
return get(element(m3_68129, kind3_68126), NM(288), SITE(103653));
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
// observatory 87600
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_68969 = c[0]; Value i_68970 = c[1]; Value T4_68971 = c[2]; 
Value P14_68972 = ({ const Value t159244[] = {K_68969, i_68970, T4_68971}; call(G.begin2_2574, undefined, t159244, uint32_t(3)); }); Value mat5_68973 = ({ const Value t159245[] = {K_68969, T4_68971}; call(G.matOf_2591, undefined, t159245, uint32_t(2)); }); const Value t159246 = K_68969; needObject(t159246); Value L2_68974 = get(t159246, NM(190), SITE(104988)); Value c2_68975 = get(t159246, NM(99), SITE(104989)); double a2_68976 = (0.75 + (0.15 * std::sin(num(({ double t159247 = (num(get(K_68969, NM(94), SITE(104990))) * 0.02); add(Value(t159247), get(i_68970, NM(72), SITE(104991))); })))));
(void)({ const Value t159248 = P14_68972; ({ const Value t159249[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t159250[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_68973, undefined, t159250, uint32_t(1)); })}; invoke(t159248, NM(204), SITE(104992), t159249, uint32_t(5)); }); });
(void)({ const Value t159251 = P14_68972; ({ const Value t159252[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t159253[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_68973, undefined, t159253, uint32_t(1)); })}; invoke(t159251, NM(456), SITE(104993), t159252, uint32_t(2)); }); });
(void)({ const Value t159254 = P14_68972; ({ const Value t159255[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t159256[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_68973, undefined, t159256, uint32_t(1)); })}; invoke(t159254, NM(203), SITE(104994), t159255, uint32_t(2)); }); });
double u_68977 = std::cos(a2_68976); double v_68978 = std::sin(a2_68976);
(void)({ const Value t159257 = P14_68972; ({ const Value t159258[] = {listed({f11324((-2.0), (-1.4), u_68977, v_68978), f11324(13.0, (-1.4), u_68977, v_68978), f11324(13.0, 1.4, u_68977, v_68978), f11324((-2.0), 1.4, u_68977, v_68978)}), ({ const Value t159259[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_68973, undefined, t159259, uint32_t(1)); })}; invoke(t159257, NM(203), SITE(104995), t159258, uint32_t(2)); }); });
(void)({ const Value t159260 = P14_68972; ({ const Value t159261[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t159262[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_68973, undefined, t159262, uint32_t(1)); })}; invoke(t159260, NM(204), SITE(104996), t159261, uint32_t(5)); }); });
{ double e_68982 = 0.0;
for (; (e_68982 < 5.0); (e_68982 = (e_68982 + 1.0))) {
{
(void)({ const Value t159266 = ({ const Value t159264[] = {K_68969, ({ const Value t159265[] = {get(i_68970, NM(72), SITE(104997)), Value(e_68982)}; call(G.hash_29, undefined, t159265, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_1915, undefined, t159264, uint32_t(3)); }); set(c2_68975, NM(49), t159266, SITE(104998)); t159266; });
(void)({ const Value t159267 = c2_68975; ({ const Value t159268[] = {({ const Value t159269 = P14_68972; ({ const Value t159270[] = {Value(((-13.0) + (e_68982 * 5.4)))}; invoke(t159269, NM(76), SITE(104999), t159270, uint32_t(1)); }); }), ({ const Value t159271 = P14_68972; ({ const Value t159272[] = {Value(6.4)}; invoke(t159271, NM(198), SITE(105000), t159272, uint32_t(1)); }); }), Value((2.0 * num(get(P14_68972, NM(191), SITE(105001))))), Value((2.0 * num(get(P14_68972, NM(191), SITE(105002)))))}; invoke(t159267, NM(235), SITE(105003), t159268, uint32_t(4)); }); });
}
} }
(void)({ const Value t159273 = P14_68972; ({ const Value t159274[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t159273, NM(205), SITE(105004), t159274, uint32_t(3)); }); });
(void)({ Value t159277 = ({ const Value t159275[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_68973, undefined, t159275, uint32_t(1)); }); f3200(K_68969, P14_68972, 40.0, Value(9.0), Value(5.0), Value(1.1), t159277, ({ const Value t159276[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_68973, undefined, t159276, uint32_t(1)); })); });
(void)({ L2_68974; undefined; });
return undefined;
}
// suitrack 87882
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69182 = c[0]; Value q2_69183 = c[1]; Value T4_69184 = c[2]; 
Value P14_69185 = ({ const Value t159778[] = {K_69182, T4_69184}; call(G.small7_2575, undefined, t159778, uint32_t(2)); }); Value f3_69186 = get(T4_69184, NM(134), SITE(105338));
(void)({ const Value t159779 = P14_69185; ({ const Value t159780[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t159781[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_69186, undefined, t159781, uint32_t(1)); })}; invoke(t159779, NM(204), SITE(105339), t159780, uint32_t(5)); }); });
(void)({ const Value t159782 = P14_69185; ({ const Value t159783[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t159784[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_69186, undefined, t159784, uint32_t(1)); })}; invoke(t159782, NM(204), SITE(105340), t159783, uint32_t(5)); }); });
(void)({ const Value t159785 = P14_69185; ({ const Value t159786[] = {TX(7770), Value(0.0), Value(2.58), Value(0.3), ({ const Value t159787 = K_69182; ({ const Value t159788[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159787, NM(188), SITE(105341), t159788, uint32_t(2)); }); })}; invoke(t159785, NM(60), SITE(105342), t159786, uint32_t(5)); }); });
for (Walk t159789(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t159789.next();) { Value x_69187 = t159789.now();
(void)({ Value t159795 = ({ const Value t159790 = P14_69185; ({ const Value t159791[] = {x_69187}; invoke(t159790, NM(76), SITE(105343), t159791, uint32_t(1)); }); }); Value t159796 = ({ const Value t159792 = P14_69185; ({ const Value t159793[] = {Value(0.25)}; invoke(t159792, NM(198), SITE(105344), t159793, uint32_t(1)); }); }); double t159797 = (num(get(T4_69184, NM(191), SITE(105345))) * 0.95); f3172(K_69182, t159795, t159796, t159797, made(SHAPE(1748), {Value(1.0), Value(({ double t159794 = (num(get(q2_69183, NM(78), SITE(105346))) * 5.0); (t159794 + (num(x_69187) * 10.0)); })), TX(47), Value(true)})); });
}
return undefined;
}
// yy 91564
double f11555(double u_70282, Box* q2_70280) { 
return ((16.6 - (num(q2_70280->v) * 3.4)) - (5.0 * std::sin((u_70282 * M_PI))));
}
// function 93686
Value w11767(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_71705 = c.fn->held_()[0]; const double low9_71709 = num(c.fn->held_()[1]); const Value P14_71706 = c.fn->held_()[2]; const double y_71707 = num(c.fn->held_()[3]); const double sw_71708 = num(c.fn->held_()[4]); const Value K_71699 = c.fn->held_()[5]; const Value T4_71702 = c.fn->held_()[6];  Value q2_71710 = c[0]; Value e_71711 = c[1]; 
double a2_71712 = ((-0.4) + (num(e_71711) * 0.4)); double d_71713 = (truthy(({ const bool t165898 = equal(e_71711, Value(1.0)); !t165898 ? Value(t165898) : at11_71705; })) ? low9_71709 : (2.0 + (0.12 * num(e_71711))));
(void)({ const Value t165899 = P14_71706; ({ const Value t165900[] = {listed({listed({Value(a2_71712), Value((y_71707 - 0.42))}), listed({Value((a2_71712 + (sw_71708 * 2.0))), ({ const Value t165901[] = {Value(y_71707), Value(d_71713), Value(0.5)}; call(G.mix_26, undefined, t165901, uint32_t(3)); }), Value((a2_71712 + sw_71708)), Value((d_71713 + 0.3))})}), null, ({ const Value t165902 = K_71699; ({ const Value t165903[] = {({ const Value t165904 = T4_71702; ({ const Value t165905[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t165904, NM(601), SITE(108543), t165905, uint32_t(1)); }); })}; invoke(t165902, NM(188), SITE(108544), t165903, uint32_t(1)); }); })}; invoke(t165899, NM(456), SITE(108545), t165900, uint32_t(3)); }); });
(void)({ const Value t165906 = P14_71706; ({ const Value t165907[] = {Value(((a2_71712 - 0.06) + sw_71708)), Value(d_71713), Value(0.12), Value(0.32), ({ const Value t165908 = K_71699; ({ const Value t165909[] = {({ const Value t165910 = T4_71702; ({ const Value t165911[] = {q2_71710}; invoke(t165910, NM(601), SITE(108546), t165911, uint32_t(1)); }); })}; invoke(t165908, NM(188), SITE(108547), t165909, uint32_t(1)); }); })}; invoke(t165906, NM(204), SITE(108548), t165907, uint32_t(5)); }); });
(void)({ const Value t165912 = P14_71706; ({ const Value t165913[] = {listed({listed({listed({Value((a2_71712 + sw_71708)), Value(d_71713)}), listed({Value(((a2_71712 + 0.13) + sw_71708)), Value((d_71713 - 0.16))})})}), ({ const Value t165914 = K_71699; ({ const Value t165915[] = {({ const Value t165916 = T4_71702; ({ const Value t165917[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t165916, NM(601), SITE(108549), t165917, uint32_t(1)); }); })}; invoke(t165914, NM(188), SITE(108550), t165915, uint32_t(1)); }); }), Value(1.4)}; invoke(t165912, NM(205), SITE(108551), t165913, uint32_t(3)); }); });
return undefined;
}
// species 94152
Value w11818(const Call& c) { (void)c;     Value r_71909 = c[0]; 
return (less(r_71909, Value(0.55), 0) ? listed({TX(2111), Value(5.0), Value(9.0)}) : (less(r_71909, Value(0.8), 0) ? listed({TX(2118), Value(6.0), Value(10.0)}) : listed({TX(2170), Value(5.0), Value(7.0)})));
}
// function 95743
Value w11931(const Call& c) { (void)c;   const double k_72406 = num(c.fn->held_()[0]);  Value v_72407 = c[0]; 
return Value(Jmin(255.0, (num(v_72407) * k_72406)));
}
// d 96054
Value f11952(Value c2_72541, double f3_72542, Value k_72543) { 
return (equal(k_72543, Value(2.0)) ? c2_72541 : listed({Value((num(element(c2_72541, 0.0)) * f3_72542)), Value((num(element(c2_72541, 1.0)) * f3_72542)), Value((num(element(c2_72541, 2.0)) * f3_72542))}));
}
// mixc4 96281
Value w11966(const Call& c) { (void)c;     Value a2_72576 = c[0]; Value b_72577 = c[1]; Value t_72578 = c[2]; 
return listed({({ Value t167263 = element(a2_72576, 0.0); add(t167263, Value((({ Value t167262 = element(b_72577, 0.0); (num(t167262) - num(element(a2_72576, 0.0))); }) * num(t_72578)))); }), ({ Value t167265 = element(a2_72576, 1.0); add(t167265, Value((({ Value t167264 = element(b_72577, 1.0); (num(t167264) - num(element(a2_72576, 1.0))); }) * num(t_72578)))); }), ({ Value t167267 = element(a2_72576, 2.0); add(t167267, Value((({ Value t167266 = element(b_72577, 2.0); (num(t167266) - num(element(a2_72576, 2.0))); }) * num(t_72578)))); })});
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
// function 96886
Value w12095(const Call& c) { (void)c;     Value f3_73203 = c[0]; 
return add(get(f3_73203, NM(1630), SITE(110186)), Value(0.5));
}
// tram 97182
Value w12187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73645 = c[0]; Value h4_73646 = c[1]; Value Q_73647 = c[2]; Value l_73648 = c[3]; const Value t168878 = c[4]; needObject(t168878); Value z_73649 = get(t168878, NM(74), SITE(110497)); 
if (less(get(Q_73647, NM(77), SITE(110498)), Value(0.0), 1)) {
return undefined;
}
const Value t168879 = k_73645; needObject(t168879); Value band5_73650 = get(t168879, NM(537), SITE(110499)); Value fine_73651 = get(t168879, NM(801), SITE(110500)); Value m3_73652 = ({ const Value t168880 = l_73648; ({ const Value t168881[] = {Value(function(w12188, "", 1, {h4_73646}, 2))}; invoke(t168880, NM(4), SITE(110501), t168881, uint32_t(1)); }); });
if (less(lengthOf(m3_73652, SITE(110502)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168882(listed({Value((-G.TRACK2_2973)), Value(G.TRACK2_2973)})); t168882.next();) { Value e_73654 = t168882.now();
{
Value o_73655 = Value(function(w12189, "o", 1, {Q_73647, z_73649, e_73654, self}, 2));
if (!truthy(fine_73651)) {
{
(void)({ const Value t168883[] = {m3_73652, Value(function(w12190, "", 1, {o_73655}, 2)), Value(0.14), Value(function(w12191, "", 1, {o_73655}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2911), SITE(110503))}; call(band5_73650, undefined, t168883, uint32_t(7)); });
continue;
}
}
(void)({ const Value t168884[] = {m3_73652, Value(function(w12192, "", 1, {o_73655}, 2)), Value(0.13), Value(function(w12193, "", 1, {o_73655}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2911), SITE(110504))}; call(band5_73650, undefined, t168884, uint32_t(7)); });
for (Walk t168885(listed({Value((-0.72)), Value(0.72)})); t168885.next();) { Value x_73661 = t168885.now();
(void)({ const Value t168886[] = {m3_73652, Value(function(w12194, "", 1, {o_73655, x_73661}, 2)), Value(0.15), Value(function(w12195, "", 1, {o_73655, x_73661}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2911), SITE(110505))}; call(band5_73650, undefined, t168886, uint32_t(7)); });
}
}
}
return undefined;
}
// a2 100123
double f12385(Value q2_74486, Value l_74483, Value X_74480, Value H5_74484) { 
return ({ Value t170440 = ({ const Value t170437 = l_74483; ({ const Value t170438[] = {X_74480, q2_74486}; invoke(t170437, NM(6), SITE(111740), t170438, uint32_t(2)); }); }); Jmin(num(t170440), num(({ Value t170439 = add(H5_74484, Value(5.0)); add(t170439, Value(((num(q2_74486) - 45.0) * 1.05))); }))); });
}
// plate 101712
Value w12632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75876 = c[0]; Value y_75877 = c[1]; Value w_75878 = c[2]; Value h4_75879 = c[3]; 
Value d_75880 = glue({TX(2295), Value((num(x_75876) - (num(w_75878) / 2.0))), TX(25), Value((num(y_75877) - (num(h4_75879) / 2.0))), TX(2300), w_75878, TX(2301), h4_75879, TX(2300), Value((-num(w_75878))), TX(2297)});
(void)({ const Value t173354 = self; ({ const Value t173355[] = {d_75880, TX(2240)}; invoke(t173354, NM(154), SITE(114627), t173355, uint32_t(2)); }); });
(void)({ const Value t173356 = self; ({ const Value t173357[] = {d_75880, Value(0.5), TX(1408), Value(0.7)}; invoke(t173356, NM(156), SITE(114628), t173357, uint32_t(4)); }); });
return undefined;
}
// function 101966
Value w12641(const Call& c) { (void)c;     Value v_75907 = c[0]; 
return Value(Jround(num(v_75907)));
}
// N4 102704
Value w12652(const Call& c) { (void)c;     Value v_75946 = c[0]; 
return Value(num(({ const Value t173436 = v_75946; ({ const Value t173437[] = {Value(2.0)}; invoke(t173436, NM(145), SITE(114666), t173437, uint32_t(1)); }); })));
}
// back 103181
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76085 = c[0]; 
(void)({ const Value t173803 = P14_76085; ({ const Value t173804[] = {TX(8032), Value(0.5), TX(2299), Value(0.7)}; invoke(t173803, NM(156), SITE(114768), t173804, uint32_t(4)); }); });
(void)({ const Value t173805[] = {P14_76085, TX(8033)}; call(G.line5_3185, undefined, t173805, uint32_t(2)); });
(void)({ const Value t173806 = P14_76085; ({ const Value t173807[] = {({ const Value t173808[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_3164, undefined, t173808, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173806, NM(154), SITE(114769), t173807, uint32_t(3)); }); });
(void)({ const Value t173809 = P14_76085; ({ const Value t173810[] = {({ const Value t173811[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3162, undefined, t173811, uint32_t(4)); }), TX(2304), Value(0.6)}; invoke(t173809, NM(154), SITE(114770), t173810, uint32_t(3)); }); });
(void)({ const Value t173812[] = {P14_76085, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8034), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t173812, uint32_t(5)); });
(void)({ const Value t173813 = P14_76085; ({ const Value t173814[] = {TX(1405), ({ const Value t173815[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3162, undefined, t173815, uint32_t(5)); })}; invoke(t173813, NM(217), SITE(114771), t173814, uint32_t(2)); }); });
(void)({ const Value t173816 = P14_76085; ({ const Value t173817[] = {({ const Value t173818[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3162, undefined, t173818, uint32_t(5)); }), TX(8024)}; invoke(t173816, NM(169), SITE(114772), t173817, uint32_t(2)); }); });
return undefined;
}
// function 104365
Value w12782(const Call& c) { (void)c;   const Value P14_76301 = c.fn->held_()[0]; const Value s2_76302 = c.fn->held_()[1];   
return ({ double t175133 = ((-num(s2_76302)) * 38.0); Value t175134 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t175135 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4049(P14_76301, Value(t175133), Value(172.0), 1.0, t175134, t175135, ({ 0.0; undefined; }), Value(true)); });
}
// nose 105048
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76416 = c[0]; 
(void)({ const Value t175856 = P14_76416; ({ const Value t175857[] = {({ const Value t175858[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175858, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t175856, NM(156), SITE(115336), t175857, uint32_t(4)); }); });
(void)({ const Value t175859 = P14_76416; ({ const Value t175860[] = {({ const Value t175861[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t175861, uint32_t(4)); }), TX(2304)}; invoke(t175859, NM(169), SITE(115337), t175860, uint32_t(2)); }); });
return undefined;
}
// lid 105587
Value w12875(const Call& c) { (void)c;     Value P14_76503 = c[0]; 
for (Walk t176306(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t176306.next();) { const Value t176307 = listOf(t176306.now()); Value a2_76504 = element(t176307, 0.0); Value b_76505 = element(t176307, 1.0);
{
(void)({ const Value t176308 = P14_76503; ({ const Value t176309[] = {glue({TX(8187), add(a2_76504, Value(9.0)), TX(8188), Value((num(a2_76504) - 6.0)), TX(8189), add(a2_76504, Value(20.0)), TX(8190), add(b_76505, Value(3.0))}), Value(6.0), TX(2349), Value(0.85)}; invoke(t176308, NM(156), SITE(115477), t176309, uint32_t(4)); }); });
(void)({ const Value t176310 = P14_76503; ({ const Value t176311[] = {glue({TX(8187), add(a2_76504, Value(6.0)), TX(8188), Value((num(a2_76504) - 9.0)), TX(8189), add(a2_76504, Value(17.0)), TX(8190), b_76505}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176310, NM(156), SITE(115478), t176311, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 106298
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76649 = c[0]; 
(void)({ const Value t177141 = P14_76649; ({ const Value t177142[] = {({ const Value t177143[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177143, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177141, NM(154), SITE(115743), t177142, uint32_t(2)); }); });
(void)({ const Value t177144 = P14_76649; ({ const Value t177145[] = {({ const Value t177146[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3161, undefined, t177146, uint32_t(4)); }), TX(1339), Value(0.9)}; invoke(t177144, NM(154), SITE(115744), t177145, uint32_t(3)); }); });
(void)({ const Value t177147 = P14_76649; ({ const Value t177148[] = {({ const Value t177149[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3161, undefined, t177149, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177147, NM(1710), SITE(115745), t177148, uint32_t(4)); }); });
(void)({ const Value t177150 = P14_76649; ({ const Value t177151[] = {({ const Value t177152[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3162, undefined, t177152, uint32_t(5)); }), TX(2336)}; invoke(t177150, NM(154), SITE(115746), t177151, uint32_t(2)); }); });
(void)({ const Value t177153 = P14_76649; ({ const Value t177154[] = {({ const Value t177155[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177155, uint32_t(5)); }), TX(2304)}; invoke(t177153, NM(154), SITE(115747), t177154, uint32_t(2)); }); });
(void)({ const Value t177156 = P14_76649; ({ const Value t177157[] = {TX(8235), Value(2.2), TX(2336), Value(1.0)}; invoke(t177156, NM(156), SITE(115748), t177157, uint32_t(4)); }); });
(void)({ const Value t177158 = P14_76649; ({ const Value t177159[] = {({ const Value t177160[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3162, undefined, t177160, uint32_t(5)); }), TX(1410)}; invoke(t177158, NM(169), SITE(115749), t177159, uint32_t(2)); }); });
(void)({ const Value t177161[] = {P14_76649, Value(46.0), Value(40.0)}; call(G.drawbar_3258, undefined, t177161, uint32_t(3)); });
return undefined;
}
// rear 106560
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76718 = c[0]; 
(void)({ const Value t177495 = P14_76718; ({ const Value t177496[] = {TX(8257), Value(2.4), TX(2304), Value(1.0)}; invoke(t177495, NM(156), SITE(115868), t177496, uint32_t(4)); }); });
(void)({ const Value t177497[] = {P14_76718, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177497, uint32_t(4)); });
(void)({ const Value t177498 = P14_76718; ({ const Value t177499[] = {TX(8258), Value(1.8), TX(2349), Value(1.0)}; invoke(t177498, NM(1709), SITE(115869), t177499, uint32_t(4)); }); });
(void)({ const Value t177500 = P14_76718; ({ const Value t177501[] = {({ const Value t177502[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t177502, uint32_t(5)); }), TX(2317)}; invoke(t177500, NM(169), SITE(115870), t177501, uint32_t(2)); }); });
Value sk_76719 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177503 = P14_76718; ({ const Value t177504[] = {({ const Value t177505[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3162, undefined, t177505, uint32_t(5)); }), TX(2304)}; invoke(t177503, NM(154), SITE(115871), t177504, uint32_t(2)); }); });
(void)({ const Value t177506 = P14_76718; ({ const Value t177507[] = {({ const Value t177508[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3162, undefined, t177508, uint32_t(5)); }), TX(2304)}; invoke(t177506, NM(154), SITE(115872), t177507, uint32_t(2)); }); });
(void)({ const Value t177509 = P14_76718; ({ const Value t177510[] = {TX(8259), Value(10.4), sk_76719, Value(1.0)}; invoke(t177509, NM(156), SITE(115873), t177510, uint32_t(4)); }); });
(void)({ const Value t177511 = P14_76718; ({ const Value t177512[] = {TX(8260), Value(10.4), sk_76719, Value(1.0)}; invoke(t177511, NM(156), SITE(115874), t177512, uint32_t(4)); }); });
(void)({ const Value t177513 = P14_76718; ({ const Value t177514[] = {TX(8261), Value(3.0), TX(1408), Value(0.16)}; invoke(t177513, NM(156), SITE(115875), t177514, uint32_t(4)); }); });
(void)({ const Value t177515 = P14_76718; ({ const Value t177516[] = {TX(8262), Value(3.0), TX(1408), Value(0.16)}; invoke(t177515, NM(156), SITE(115876), t177516, uint32_t(4)); }); });
(void)({ const Value t177517 = P14_76718; ({ const Value t177518[] = {({ const Value t177519[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3162, undefined, t177519, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177517, NM(154), SITE(115877), t177518, uint32_t(2)); }); });
(void)({ const Value t177520 = P14_76718; ({ const Value t177521[] = {({ const Value t177522[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177522, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177520, NM(154), SITE(115878), t177521, uint32_t(2)); }); });
Value h4_76720 = ({ const Value t177523[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3161, undefined, t177523, uint32_t(4)); });
(void)({ const Value t177524 = P14_76718; ({ const Value t177525[] = {h4_76720, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t177524, NM(154), SITE(115879), t177525, uint32_t(2)); }); });
(void)({ const Value t177526 = P14_76718; ({ const Value t177527[] = {TX(8263), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177526, NM(1709), SITE(115880), t177527, uint32_t(4)); }); });
(void)({ const Value t177528 = P14_76718; ({ const Value t177529[] = {({ const Value t177530[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3162, undefined, t177530, uint32_t(5)); }), TX(2304)}; invoke(t177528, NM(154), SITE(115881), t177529, uint32_t(2)); }); });
(void)({ const Value t177531[] = {P14_76718, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1430), Value(7.6), sk_76719}; call(G.arm_3267, undefined, t177531, uint32_t(7)); });
(void)({ const Value t177532[] = {P14_76718, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177532, uint32_t(6)); });
(void)({ const Value t177533 = P14_76718; ({ const Value t177534[] = {({ const Value t177535[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177535, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t177533, NM(154), SITE(115882), t177534, uint32_t(3)); }); });
(void)({ const Value t177536 = P14_76718; ({ const Value t177537[] = {TX(8264), Value(0.6), TX(1408), Value(0.4)}; invoke(t177536, NM(156), SITE(115883), t177537, uint32_t(4)); }); });
(void)({ const Value t177538 = P14_76718; ({ const Value t177539[] = {TX(1405), ({ const Value t177540[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3162, undefined, t177540, uint32_t(5)); })}; invoke(t177538, NM(217), SITE(115884), t177539, uint32_t(2)); }); });
(void)({ const Value t177541 = P14_76718; ({ const Value t177542[] = {({ const Value t177543[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t177543, uint32_t(5)); }), sk_76719}; invoke(t177541, NM(154), SITE(115885), t177542, uint32_t(2)); }); });
(void)f4083(P14_76718, 157.0, 0.0);
return undefined;
}
// front 106641
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76726 = c[0]; 
Value sk_76727 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t177629[] = {P14_76726, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_76727, Value(7.4), sk_76727}; call(G.arm_3267, undefined, t177629, uint32_t(7)); });
(void)({ const Value t177630[] = {P14_76726, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2349)}; call(G.trunk2_3268, undefined, t177630, uint32_t(6)); });
(void)({ const Value t177631 = P14_76726; ({ const Value t177632[] = {TX(8275), Value(10.4), TX(2349), Value(1.0)}; invoke(t177631, NM(1709), SITE(115918), t177632, uint32_t(4)); }); });
(void)({ const Value t177633 = P14_76726; ({ const Value t177634[] = {TX(8276), Value(0.7), TX(1408), Value(0.5)}; invoke(t177633, NM(156), SITE(115919), t177634, uint32_t(4)); }); });
(void)({ const Value t177635[] = {P14_76726, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3265, Value(13.0)}; call(G.leg_3266, undefined, t177635, uint32_t(6)); });
(void)({ const Value t177636[] = {P14_76726, Value(22.0), Value(11.0)}; call(G.tyre_3263, undefined, t177636, uint32_t(3)); });
Value s2_76728 = ({ const Value t177637[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3161, undefined, t177637, uint32_t(8)); });
(void)({ const Value t177638 = P14_76726; ({ const Value t177639[] = {s2_76728, TX(1430)}; invoke(t177638, NM(154), SITE(115920), t177639, uint32_t(2)); }); });
(void)({ const Value t177640 = P14_76726; ({ const Value t177641[] = {s2_76728, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177640, NM(192), SITE(115921), t177641, uint32_t(4)); }); });
(void)({ const Value t177642 = P14_76726; ({ const Value t177643[] = {s2_76728, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3170, Value(0.34)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.7), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.34)})})}; invoke(t177642, NM(1708), SITE(115922), t177643, uint32_t(4)); }); });
(void)({ const Value t177644 = P14_76726; ({ const Value t177645[] = {s2_76728, Value(0.6), TX(2299), Value(0.7)}; invoke(t177644, NM(156), SITE(115923), t177645, uint32_t(4)); }); });
(void)({ const Value t177646 = P14_76726; ({ const Value t177647[] = {({ const Value t177648[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t177648, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t177646, NM(154), SITE(115924), t177647, uint32_t(3)); }); });
(void)({ const Value t177649 = P14_76726; ({ const Value t177650[] = {({ const Value t177651[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t177651, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t177649, NM(169), SITE(115925), t177650, uint32_t(3)); }); });
Value f3_76729 = TX(8277);
(void)({ const Value t177652 = P14_76726; ({ const Value t177653[] = {f3_76729, TX(1430)}; invoke(t177652, NM(154), SITE(115926), t177653, uint32_t(2)); }); });
(void)({ const Value t177654 = P14_76726; ({ const Value t177655[] = {f3_76729, Value(0.5), TX(2299), Value(0.7)}; invoke(t177654, NM(156), SITE(115927), t177655, uint32_t(4)); }); });
(void)({ const Value t177656 = P14_76726; ({ const Value t177657[] = {TX(8278), Value(2.6), TX(2317), Value(1.0)}; invoke(t177656, NM(1709), SITE(115928), t177657, uint32_t(4)); }); });
(void)({ const Value t177658[] = {P14_76726, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3272, undefined, t177658, uint32_t(4)); });
Value h4_76730 = ({ const Value t177659[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3161, undefined, t177659, uint32_t(4)); });
(void)({ const Value t177660 = P14_76726; ({ const Value t177661[] = {h4_76730, TX(1430)}; invoke(t177660, NM(154), SITE(115929), t177661, uint32_t(2)); }); });
(void)({ const Value t177662 = P14_76726; ({ const Value t177663[] = {h4_76730, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177662, NM(192), SITE(115930), t177663, uint32_t(4)); }); });
(void)({ const Value t177664 = P14_76726; ({ const Value t177665[] = {h4_76730, Value(0.5), TX(2299), Value(0.7)}; invoke(t177664, NM(156), SITE(115931), t177665, uint32_t(4)); }); });
(void)({ const Value t177666 = P14_76726; ({ const Value t177667[] = {({ const Value t177668[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177668, uint32_t(3)); }), TX(1407)}; invoke(t177666, NM(154), SITE(115932), t177667, uint32_t(2)); }); });
(void)({ const Value t177669 = P14_76726; ({ const Value t177670[] = {({ const Value t177671[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3163, undefined, t177671, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t177669, NM(156), SITE(115933), t177670, uint32_t(4)); }); });
(void)({ const Value t177672 = P14_76726; ({ const Value t177673[] = {TX(166), glue({TX(8279)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177672, NM(217), SITE(115934), t177673, uint32_t(3)); }); });
(void)({ const Value t177674 = P14_76726; ({ const Value t177675[] = {TX(1711), ({ const Value t177676[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3163, undefined, t177676, uint32_t(4)); })}; invoke(t177674, NM(217), SITE(115935), t177675, uint32_t(2)); }); });
(void)({ const Value t177677[] = {P14_76726, Value(145.0), Value(1.0), sk_76727, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head3_3270, undefined, t177677, uint32_t(5)); });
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
// ell 112364
Value w13239(const Call& c) { (void)c;     Value x_78079 = c[0]; Value y_78080 = c[1]; Value a2_78081 = c[2]; Value t188239 = c[3]; if (t188239.undef()) t188239 = a2_78081; Value b_78082 = t188239; 
return glue({TX(2295), Value((num(x_78079) - num(a2_78081))), TX(25), y_78080, TX(8007), a2_78081, TX(25), b_78082, TX(6182), Value((2.0 * num(a2_78081))), TX(8008), a2_78081, TX(25), b_78082, TX(6182), Value(((-2.0) * num(a2_78081))), TX(8009)});
}
// band4 112370
Value w13242(const Call& c) { (void)c;     Value P14_78095 = c[0]; Value d_78096 = c[1]; Value y02_78097 = c[2]; Value ym_78098 = c[3]; Value y12_78099 = c[4]; Value col_78100 = c[5]; Value a2_78101 = c[6]; 
return ({ const Value t188247 = P14_78095; ({ const Value t188248[] = {d_78096, y02_78097, y12_78099, listed({listed({Value(0.0), col_78100, Value(0.0)}), listed({Value(({ double t188249 = (num(ym_78098) - num(y02_78097)); (t188249 / (num(y12_78099) - num(y02_78097))); })), col_78100, a2_78101}), listed({Value(1.0), col_78100, Value(0.0)})})}; invoke(t188247, NM(192), SITE(119478), t188248, uint32_t(4)); }); });
}
// one6 113942
Value w13318(const Call& c) { (void)c;     Value P14_78519 = c[0]; Value kind3_78520 = c[1]; Value d_78521 = c[2]; Value col_78522 = c[3]; Value t190879 = c[4]; if (t190879.undef()) t190879 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_78523 = t190879; 
Value v_78524 = (equal(get(get(P14_78519, NM(80), SITE(120544)), NM(180), SITE(120545)), TX(8001)) ? Value(1.0) : ({ const Value t190883 = ({ Value t190881; t190881 = ({ const Value t190882 = get(get(P14_78519, NM(80), SITE(120542)), NM(180), SITE(120543)); if (t190882.none()) goto L190880; element(t190882, kind3_78520); }); L190880: t190881; }); truthy(t190883) ? t190883 : Value(0.0); }));
(void)({ const Value t190884 = P14_78519; ({ const Value t190885[] = {d_78521, col_78522}; invoke(t190884, NM(154), SITE(120546), t190885, uint32_t(2)); }); });
(void)({ const Value t190886 = P14_78519; ({ const Value t190887[] = {d_78521, Value(0.35), TX(1408), Value(0.55)}; invoke(t190886, NM(156), SITE(120547), t190887, uint32_t(4)); }); });
if (less(v_78524, Value(0.01), 1)) {
{
(void)({ const Value t190888 = P14_78519; ({ const Value t190889[] = {d_78521, glow3_78523, v_78524}; invoke(t190888, NM(154), SITE(120548), t190889, uint32_t(3)); }); });
(void)({ const Value t190890 = P14_78519; ({ const Value t190891[] = {d_78521, TX(1551), Value((0.3 * num(v_78524)))}; invoke(t190890, NM(154), SITE(120549), t190891, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 116172
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79084 = c[0]; 
(void)({ const Value t194742 = P14_79084; ({ const Value t194743[] = {({ const Value t194744[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t194744, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t194742, NM(156), SITE(122024), t194743, uint32_t(4)); }); });
(void)({ const Value t194745 = P14_79084; ({ const Value t194746[] = {({ const Value t194747[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3370, undefined, t194747, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t194745, NM(156), SITE(122025), t194746, uint32_t(4)); }); });
(void)({ const Value t194748 = P14_79084; ({ const Value t194749[] = {({ const Value t194750[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3370, undefined, t194750, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t194748, NM(156), SITE(122026), t194749, uint32_t(4)); }); });
{ double i_79085 = 0.0;
for (; (i_79085 < 44.0); (i_79085 = (i_79085 + 1.0))) {
{
double a2_79086 = (i_79085 * 0.1428); double r_79087 = (18.3 + (Jmod(i_79085, 3.0) * 0.35));
(void)({ const Value t194752 = P14_79084; ({ const Value t194753[] = {glue({TX(2295), ({ const Value t194754 = Value((r_79087 * std::cos(a2_79086))); ({ const Value t194755[] = {Value(2.0)}; invoke(t194754, NM(145), SITE(122027), t194755, uint32_t(1)); }); }), TX(25), ({ const Value t194756 = Value((r_79087 * std::sin(a2_79086))); ({ const Value t194757[] = {Value(2.0)}; invoke(t194756, NM(145), SITE(122028), t194757, uint32_t(1)); }); }), TX(2296), ({ const Value t194758 = Value((r_79087 * std::cos((a2_79086 + 0.1)))); ({ const Value t194759[] = {Value(2.0)}; invoke(t194758, NM(145), SITE(122029), t194759, uint32_t(1)); }); }), TX(25), ({ const Value t194760 = Value((r_79087 * std::sin((a2_79086 + 0.1)))); ({ const Value t194761[] = {Value(2.0)}; invoke(t194760, NM(145), SITE(122030), t194761, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t194752, NM(156), SITE(122031), t194753, uint32_t(4)); }); });
}
} }
for (Walk t194762(listed({Value(8.0), Value(172.0), Value(270.0)})); t194762.next();) { Value a2_79088 = t194762.now();
{
double c2_79089 = std::cos(((num(a2_79088) * M_PI) / 180.0)); double s2_79090 = std::sin(((num(a2_79088) * M_PI) / 180.0)); Value S37_79092 = glue({TX(2295), f13407(4.0, 3.4, c2_79089, s2_79090), TX(2312), f13407(9.0, 2.0, c2_79089, s2_79090), TX(183), f13407(13.0, 1.9, c2_79089, s2_79090), TX(183), f13407(18.2, 2.8, c2_79089, s2_79090), TX(2296), f13407(18.2, (-2.8), c2_79089, s2_79090), TX(2312), f13407(13.0, (-1.9), c2_79089, s2_79090), TX(183), f13407(9.0, (-2.0), c2_79089, s2_79090), TX(183), f13407(4.0, (-3.4), c2_79089, s2_79090), TX(2297)});
(void)({ const Value t194763 = P14_79084; ({ const Value t194764[] = {S37_79092, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t194763, NM(154), SITE(122032), t194764, uint32_t(2)); }); });
(void)({ const Value t194765 = P14_79084; ({ const Value t194766[] = {S37_79092, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t194765, NM(156), SITE(122033), t194766, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_79084; ({ const Value t194768[] = {glue({TX(2295), f13407(11.0, 0.8, c2_79089, s2_79090), TX(2296), f13407(15.4, 0.9, c2_79089, s2_79090), TX(2296), f13407(15.4, (-0.9), c2_79089, s2_79090), TX(2296), f13407(11.0, (-0.8), c2_79089, s2_79090), TX(2297)}), TX(1408)}; invoke(t194767, NM(154), SITE(122034), t194768, uint32_t(2)); }); });
}
}
(void)({ const Value t194769 = P14_79084; ({ const Value t194770[] = {({ const Value t194771[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194771, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t194769, NM(154), SITE(122035), t194770, uint32_t(2)); }); });
(void)({ const Value t194772 = P14_79084; ({ const Value t194773[] = {({ const Value t194774[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194774, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t194772, NM(192), SITE(122036), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_79084; ({ const Value t194776[] = {({ const Value t194777[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194777, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194775, NM(156), SITE(122037), t194776, uint32_t(4)); }); });
(void)({ const Value t194778 = P14_79084; ({ const Value t194779[] = {({ const Value t194780[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3370, undefined, t194780, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.6)}; invoke(t194778, NM(156), SITE(122038), t194779, uint32_t(4)); }); });
(void)({ const Value t194781 = P14_79084; ({ const Value t194782[] = {({ const Value t194783[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3370, undefined, t194783, uint32_t(3)); }), TX(2336)}; invoke(t194781, NM(154), SITE(122039), t194782, uint32_t(2)); }); });
(void)({ const Value t194784 = P14_79084; ({ const Value t194785[] = {({ const Value t194786[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3370, undefined, t194786, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194784, NM(154), SITE(122040), t194785, uint32_t(2)); }); });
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
// draw 119321
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79935 = c[0]; Value L2_79936 = c[1]; Value X_79937 = c[2]; 
const Value t200663 = listOf(({ const Value t200662[] = {P14_79935, L2_79936, X_79937, made(SHAPE(1895), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3483, undefined, t200662, uint32_t(4)); })); Value x_79938 = element(t200663, 0.0); Value y_79939 = element(t200663, 1.0);
(void)({ const Value t200664[] = {P14_79935, ({ const Value t200665[] = {Value((num(x_79938) * 0.8)), Value(0.0), Value((num(x_79938) * 0.62)), y_79939}; call(G.between4_3493, undefined, t200665, uint32_t(4)); }), Value(0.0), y_79939, Value(0.1)}; call(G.raise_3486, undefined, t200664, uint32_t(5)); });
(void)({ const Value t200666[] = {P14_79935, ({ const Value t200667[] = {Value((num(x_79938) * 0.8)), Value(0.0), Value((num(x_79938) * 0.62)), y_79939, Value((-2.0))}; call(G.two5_3491, undefined, t200667, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3485, undefined, t200666, uint32_t(4)); });
(void)({ const Value t200668[] = {P14_79935, ({ const Value t200669[] = {Value((num(x_79938) * 0.86)), Value(0.0), Value((num(x_79938) * 0.68)), y_79939, Value((-2.0))}; call(G.two5_3491, undefined, t200669, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim5_3482, undefined, t200668, uint32_t(4)); });
(void)({ const Value t200670[] = {P14_79935, ({ const Value t200671[] = {Value((num(x_79938) * 1.32)), Value(0.0), Value((num(x_79938) * 1.24)), Value((num(y_79939) - 6.0)), Value(3.0)}; call(G.two5_3491, undefined, t200671, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t200670, uint32_t(4)); });
(void)({ const Value t200672[] = {P14_79935, Value((num(x_79938) * 1.36)), Value((num(x_79938) * 1.3)), Value(0.0), add(L2_79936, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200672, uint32_t(8)); });
(void)({ const Value t200673[] = {P14_79935, Value((num(x_79938) * 0.34)), Value(3.0)}; call(G.jets_3490, undefined, t200673, uint32_t(3)); });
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
// P14 120598
Value f13672(Value u_80567, Value T4_80538, Value side7_80546, Value z_80552, Value w_80531, Value off3_80557, Value E2_80539, Value H5_80553) { Globals& G = *now_; 
Value p_80568 = ({ const Value t202412 = T4_80538; ({ const Value t202413[] = {u_80567, Value(object())}; invoke(t202412, NM(6), SITE(125246), t202413, uint32_t(2)); }); }); Value o_80569 = ({ const Value t202414[] = {({ Obj* t202415 = object(2); copyInto(t202415, p_80568); copyInto(t202415, ({ const Value t202416 = T4_80538; ({ const Value t202417[] = {u_80567, Value(object())}; invoke(t202416, NM(949), SITE(125247), t202417, uint32_t(2)); }); })); Value{t202415}; }), add(Value((less(side7_80546, Value(0.0), 0) ? (30.0 - num(z_80552)) : (num(add(Value((30.0 - num(({ const Value t202418[] = {({ const Value t202419 = w_80531; ({ const Value t202420[] = {u_80567}; invoke(t202419, NM(87), SITE(125248), t202420, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202418, uint32_t(1)); })))), z_80552)) - 35.6))), off3_80557)}; call(G.bow2_2864, undefined, t202414, uint32_t(2)); });
return listed({Value(({ Value t202422 = ({ Value t202421 = get(p_80568, NM(0), SITE(125249)); add(t202421, Value((std::cos(num(get(p_80568, NM(100), SITE(125250)))) * num(o_80569)))); }); (num(t202422) - num(element(E2_80539, 0.0))); })), Value(({ Value t202425 = add(({ const Value t202423 = w_80531; ({ const Value t202424[] = {u_80567}; invoke(t202423, NM(338), SITE(125251), t202424, uint32_t(1)); }); }), H5_80553); (num(t202425) - num(element(E2_80539, 1.0))); })), Value(({ Value t202427 = ({ Value t202426 = get(p_80568, NM(74), SITE(125252)); add(t202426, Value((std::sin(num(get(p_80568, NM(100), SITE(125253)))) * num(o_80569)))); }); (num(t202427) - num(element(E2_80539, 2.0))); }))});
}
// pt 120619
Value f13676(double u_80616, Value y_80617, Value v_80618, Value C3_80595, Value U2_80593, Value V3_80594) { 
return listed({({ Value t202484 = ({ Value t202483 = element(C3_80595, 0.0); add(t202483, Value((num(element(U2_80593, 0.0)) * u_80616))); }); add(t202484, Value((num(element(V3_80594, 0.0)) * num(v_80618)))); }), add(({ Value t202485 = element(C3_80595, 1.0); add(t202485, Value((num(element(U2_80593, 1.0)) * u_80616))); }), y_80617), ({ Value t202487 = ({ Value t202486 = element(C3_80595, 2.0); add(t202486, Value((num(element(U2_80593, 2.0)) * u_80616))); }); add(t202487, Value((num(element(V3_80594, 2.0)) * num(v_80618)))); })});
}
// w 122461
double f13832(double i_81658, Value L2_81646) { 
return Jmin(1.0, num(({ const Value t205426 = L2_81646; ({ const Value t205427[] = {Value(((i_81658 + 0.5) / 6.0)), Value(0.55)}; invoke(t205426, NM(231), SITE(127845), t205427, uint32_t(2)); }); })));
}
// front5 122658
Value f13848(Value q2_81792) { 
Value l_81793 = ({ const Value t205791 = ({ Value t205788; t205788 = ({ const Value t205789 = get(get(q2_81792, NM(571), SITE(128210)), NM(330), SITE(128211)); if (t205789.none()) goto L205787; ({ const Value t205790[] = {Value(function(w13849, "", 1, {}, 2))}; invoke(t205789, NM(4), SITE(128212), t205790, uint32_t(1)); }); }); L205787: t205788; }); truthy(t205791) ? t205791 : Value(array()); }); Value low9_81794 = ({ const Value t205794 = ({ const Value t205792 = l_81793; ({ const Value t205793[] = {Value(function(w13850, "", 1, {}, 2))}; invoke(t205792, NM(326), SITE(128213), t205793, uint32_t(1)); }); }); truthy(t205794) ? t205794 : element(l_81793, 0.0); });
return (truthy(low9_81794) ? made(SHAPE(1944), {Value(((std::fabs(num(get(low9_81794, NM(0), SITE(128215)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_81794, NM(0), SITE(128214)))))), get(low9_81794, NM(33), SITE(128216)), Value((num(get(get(q2_81792, NM(571), SITE(128217)), NM(11), SITE(128218))) / 2.0))}) : made(SHAPE(1944), {Value((num(get(get(q2_81792, NM(571), SITE(128219)), NM(32), SITE(128220))) * 0.36)), Value(0.66), Value((num(get(get(q2_81792, NM(571), SITE(128221)), NM(11), SITE(128222))) / 2.0))}));
}
// oil 122803
Value w13879(const Call& c) { (void)c;     Value p_81901 = c[0]; Value x_81902 = c[1]; Value y_81903 = c[2]; Value h4_81904 = c[3]; Value c2_81905 = c[4]; Value w_81906 = c[5]; 
double q2_81907 = (num(h4_81904) / 2.0);
(void)({ const Value t205957 = p_81901; ({ const Value t205958[] = {c2_81905, w_81906, Value((num(x_81902) - q2_81907)), Value((num(y_81903) - (q2_81907 * 0.3))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value((q2_81907 * 0.35))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value(q2_81907)), Value((num(y_81903) - (q2_81907 * 0.35))), add(x_81902, Value((q2_81907 * 0.45))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1)))}; invoke(t205957, NM(195), SITE(128349), t205958, uint32_t(16)); }); });
(void)({ const Value t205959 = p_81901; ({ const Value t205960[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205959, NM(195), SITE(128350), t205960, uint32_t(6)); }); });
(void)({ const Value t205961 = p_81901; ({ const Value t205962[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.35))), Value((num(y_81903) - (q2_81907 * 0.45))), add(x_81902, Value((q2_81907 * 0.15))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205961, NM(195), SITE(128351), t205962, uint32_t(6)); }); });
(void)({ const Value t205963 = p_81901; ({ const Value t205964[] = {add(x_81902, Value(q2_81907)), add(y_81903, Value((q2_81907 * 0.15))), Value((q2_81907 * 0.14)), c2_81905}; invoke(t205963, NM(207), SITE(128352), t205964, uint32_t(4)); }); });
return undefined;
}
// mix9 123761
Value w13969(const Call& c) { (void)c;     Value a2_82425 = c[0]; Value b_82426 = c[1]; Value t_82427 = c[2]; 
return add(a2_82425, Value(((num(b_82426) - num(a2_82425)) * num(t_82427))));
}
// door 124288
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82729 = c[0]; 
(void)({ const Value t207878 = D9_82729; ({ const Value t207879[] = {TX(12795), Value(0.45), TX(1408), Value(0.7)}; invoke(t207878, NM(156), SITE(129810), t207879, uint32_t(4)); }); });
Value I2_82730 = TX(12796);
(void)({ const Value t207880 = D9_82729; ({ const Value t207881[] = {I2_82730, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t207880, NM(154), SITE(129811), t207881, uint32_t(2)); }); });
(void)({ const Value t207882 = D9_82729; ({ const Value t207883[] = {I2_82730, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t207882, NM(192), SITE(129812), t207883, uint32_t(2)); }); });
for (Walk t207884(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t207884.next();) { Value h4_82731 = t207884.now();
(void)({ const Value t207885 = D9_82729; ({ const Value t207886[] = {listed({listed({Value(25.0), h4_82731}), listed({Value(70.0), h4_82731})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t207885, NM(156), SITE(129813), t207886, uint32_t(4)); }); });
}
(void)({ const Value t207887 = D9_82729; ({ const Value t207888[] = {I2_82730, Value(0.4), TX(1408), Value(0.7)}; invoke(t207887, NM(306), SITE(129814), t207888, uint32_t(4)); }); });
(void)({ const Value t207889 = D9_82729; ({ const Value t207890[] = {({ const Value t207891 = D9_82729; ({ const Value t207892[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207891, NM(204), SITE(129815), t207892, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207889, NM(154), SITE(129816), t207890, uint32_t(2)); }); });
(void)({ const Value t207893 = D9_82729; ({ const Value t207894[] = {({ const Value t207895 = D9_82729; ({ const Value t207896[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207895, NM(204), SITE(129817), t207896, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t207893, NM(306), SITE(129818), t207894, uint32_t(4)); }); });
(void)({ const Value t207897 = D9_82729; ({ const Value t207898[] = {({ const Value t207899 = D9_82729; ({ const Value t207900[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t207899, NM(204), SITE(129819), t207900, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t207897, NM(154), SITE(129820), t207898, uint32_t(4)); }); });
(void)({ const Value t207901 = D9_82729; ({ const Value t207902[] = {TX(12797), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t207901, NM(154), SITE(129821), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = D9_82729; ({ const Value t207904[] = {TX(12798), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t207903, NM(156), SITE(129822), t207904, uint32_t(5)); }); });
(void)({ const Value t207905[] = {D9_82729, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3649, undefined, t207905, uint32_t(4)); });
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
// spud 126967
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value p_83575 = c[0]; Value t210914 = c[1]; if (t210914.undef()) t210914 = Value(0.05); Value r_83576 = t210914; Value done2_83577 = c[2]; 
(void)({ const Value t210915 = p_83575; ({ const Value t210916[] = {Value(0.0), Value(0.0), Value((num(r_83576) * 1.25)), r_83576, (truthy(done2_83577) ? TX(13163) : G.SPUD_3778), G.INK6_3773, Value(0.004)}; invoke(t210915, NM(586), SITE(131600), t210916, uint32_t(7)); }); });
for (Walk t210917(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t210917.next();) { const Value t210918 = listOf(t210917.now()); Value a2_83578 = element(t210918, 0.0); Value b_83579 = element(t210918, 1.0);
(void)({ const Value t210919 = p_83575; ({ const Value t210920[] = {Value((num(a2_83578) * num(r_83576))), Value((num(b_83579) * num(r_83576))), Value((num(r_83576) * 0.1)), (truthy(done2_83577) ? TX(5893) : TX(13164)), Value(0.0)}; invoke(t210919, NM(80), SITE(131601), t210920, uint32_t(5)); }); });
}
return undefined;
}
// packed 127300
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value p_83694 = c[0]; Value t211160 = c[1]; if (t211160.undef()) t211160 = Value(0.34); Value w_83695 = t211160; 
(void)({ const Value t211161 = p_83694; ({ const Value t211162[] = {Value(((-num(w_83695)) / 2.0)), Value(0.0), w_83695, Value((num(w_83695) * 0.72)), TX(13197), G.INK6_3773, Value(0.05)}; invoke(t211161, NM(97), SITE(131741), t211162, uint32_t(7)); }); });
(void)({ const Value t211163 = p_83694; ({ const Value t211164[] = {listed({listed({Value(((-num(w_83695)) / 2.0)), Value((num(w_83695) * 0.5))}), listed({Value((num(w_83695) / 2.0)), Value((num(w_83695) * 0.5))})}), TX(13221), Value(0.012)}; invoke(t211163, NM(156), SITE(131742), t211164, uint32_t(3)); }); });
for (Walk t211165(listed({Value((-0.28)), Value(0.28)})); t211165.next();) { Value a2_83696 = t211165.now();
(void)({ const Value t211166 = p_83694; ({ const Value t211167[] = {Value(((num(a2_83696) * num(w_83695)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_83695) * 0.72)), TX(13221), Value(0.0)}; invoke(t211166, NM(97), SITE(131743), t211167, uint32_t(6)); }); });
}
(void)({ const Value t211168 = p_83694; ({ const Value t211169[] = {Value(((-num(w_83695)) * 0.2)), Value((num(w_83695) * 0.16)), Value((num(w_83695) * 0.4)), Value((num(w_83695) * 0.2)), TX(4107), G.INK6_3773, Value(0.004)}; invoke(t211168, NM(97), SITE(131744), t211169, uint32_t(7)); }); });
(void)({ const Value t211170 = p_83694; ({ const Value t211171[] = {TX(13222), Value(0.0), Value((num(w_83695) * 0.2)), Value((num(w_83695) * 0.13)), TX(2396)}; invoke(t211170, NM(93), SITE(131745), t211171, uint32_t(5)); }); });
(void)({ const Value t211172 = p_83694; ({ const Value t211173[] = {glue({TX(2295), Value((num(w_83695) * 0.5)), TX(183), Value((num(w_83695) * 0.3)), TX(13223)}), Value(0.0), TX(2486), Value(0.012)}; invoke(t211172, NM(755), SITE(131746), t211173, uint32_t(4)); }); });
return undefined;
}
// leafOf 127576
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value i_83820 = c[0]; 
if (({ Value t211343 = element(G.LEAF6_3815, i_83820); !equal(t211343, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3815, i_83820);
}
Value d_83821 = element(G.DOORS_3793, i_83820);
if (!truthy(d_83821)) {
return ({ const Value t211344 = null; put(G.LEAF6_3815, i_83820, t211344); t211344; });
}
Value l_83823 = f14409(get(d_83821, NM(156), SITE(131897))); Value r_83824 = f14409(get(d_83821, NM(97), SITE(131898))); double belt2_83825 = (num(get(d_83821, NM(625), SITE(131899))) / 100.0); Value low9_83826 = ({ const Value t211345 = r_83824; ({ const Value t211346[] = {Value(function(w14412, "", 1, {Value(belt2_83825)}, 2))}; invoke(t211345, NM(4), SITE(131900), t211346, uint32_t(1)); }); });
return ({ Value t211365 = G.LEAF6_3815; ({ const Value t211364 = made(SHAPE(1987), {l_83823, r_83824, Value(belt2_83825), get(d_83821, NM(603), SITE(131901)), get(d_83821, NM(507), SITE(131902)), get(d_83821, NM(509), SITE(131903)), f14409(get(d_83821, NM(1696), SITE(131904))), f14409(get(d_83821, NM(742), SITE(131905))), Value(({ Value t211347 = element(element(l_83823, 0.0), 1.0); Jmin(num(t211347), num(element(element(r_83824, 0.0), 1.0))); })), Value(({ Value t211352 = element(({ const Value t211348 = l_83823; ({ const Value t211349[] = {Value((-1.0))}; invoke(t211348, NM(6), SITE(131906), t211349, uint32_t(1)); }); }), 1.0); Jmax(num(t211352), num(element(({ const Value t211350 = r_83824; ({ const Value t211351[] = {Value((-1.0))}; invoke(t211350, NM(6), SITE(131907), t211351, uint32_t(1)); }); }), 1.0))); })), ({ const Value t211353 = global(NM(39), SITE(131908)); ({ Arr* t211354 = array(1); spread(t211354, ({ const Value t211355 = l_83823; ({ const Value t211356[] = {Value(function(w14413, "", 1, {}, 2))}; invoke(t211355, NM(41), SITE(131909), t211356, uint32_t(1)); }); })); const Value t211354r = invoke(t211353, NM(251), SITE(131910), t211354->a, uint32_t(t211354->n)); keep(t211354); t211354r; }); }), ({ const Value t211357 = global(NM(39), SITE(131911)); ({ Arr* t211358 = array(1); spread(t211358, ({ const Value t211359 = r_83824; ({ const Value t211360[] = {Value(function(w14414, "", 1, {}, 2))}; invoke(t211359, NM(41), SITE(131912), t211360, uint32_t(1)); }); })); const Value t211358r = invoke(t211357, NM(252), SITE(131913), t211358->a, uint32_t(t211358->n)); keep(t211358); t211358r; }); }), Value(({ Value t211363 = ({ const Value t211361 = low9_83826; ({ const Value t211362[] = {Value(function(w14415, "", 2, {}, 2)), Value(0.0)}; invoke(t211361, NM(473), SITE(131914), t211362, uint32_t(2)); }); }); (num(t211363) / num(lengthOf(low9_83826, SITE(131915)))); }))}); put(t211365, i_83820, t211364); t211364; }); });
}
// clip 128004
Value w14458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83967 = c[0]; Value u_83968 = c[1]; 
Value K_83969 = get(p_83967, NM(415), SITE(132086)); Value n3_83970 = lengthOf(K_83969, SITE(132087));
double i_83971 = 0.0;
while ((({ double t211797 = i_83971; (t211797 < (num(n3_83970) - 2.0)); }) && less(get(element(K_83969, (i_83971 + 1.0)), NM(93), SITE(132088)), u_83968, 2))) {
(i_83971 = (i_83971 + 1.0));
}
Value a2_83972 = element(K_83969, i_83971); Value b_83973 = element(K_83969, (i_83971 + 1.0)); double h4_83974 = ({ Value t211798 = get(b_83973, NM(93), SITE(132089)); (num(t211798) - num(get(a2_83972, NM(93), SITE(132090)))); }); Value f3_83975 = ({ const Value t211799[] = {Value(((num(u_83968) - num(get(a2_83972, NM(93), SITE(132091)))) / h4_83974))}; call(G.clamp18_3810, undefined, t211799, uint32_t(1)); }); Value z_83976 = element(K_83969, (i_83971 - 1.0)); Value e_83977 = element(K_83969, (i_83971 + 2.0)); double f22_83978 = (num(f3_83975) * num(f3_83975)); double f32_83979 = (f22_83978 * num(f3_83975));
{ double j_83980 = 0.0;
for (; (j_83980 < 15.0); (j_83980 = (j_83980 + 1.0))) {
{
Value v0_83981 = ({ Value t211801 = get(a2_83972, NM(141), SITE(132092)); element(t211801, j_83980); }); Value v1_83982 = ({ Value t211802 = get(b_83973, NM(141), SITE(132093)); element(t211802, j_83980); }); double d_83983 = ((num(v1_83982) - num(v0_83981)) / h4_83974);
double m0_83984 = 0.0; double m1_83985 = 0.0;
if (truthy(z_83976)) {
{
double q2_83987 = ({ double t211805 = (num(v0_83981) - num(({ Value t211803 = get(z_83976, NM(141), SITE(132094)); element(t211803, j_83980); }))); (t211805 / ({ Value t211804 = get(a2_83972, NM(93), SITE(132095)); (num(t211804) - num(get(z_83976, NM(93), SITE(132096)))); })); });
if (((q2_83987 * d_83983) > 0.0)) {
(void)(m0_83984 = (((2.0 * q2_83987) * d_83983) / (q2_83987 + d_83983)));
}
}
}
if (truthy(e_83977)) {
{
double q2_83988 = ({ double t211808 = (num(({ Value t211806 = get(e_83977, NM(141), SITE(132097)); element(t211806, j_83980); })) - num(v1_83982)); (t211808 / ({ Value t211807 = get(e_83977, NM(93), SITE(132098)); (num(t211807) - num(get(b_83973, NM(93), SITE(132099)))); })); });
if (((q2_83988 * d_83983) > 0.0)) {
(void)(m1_83985 = (((2.0 * q2_83988) * d_83983) / (q2_83988 + d_83983)));
}
}
}
double v_83986 = ({ double t211812 = ({ double t211811 = ({ double t211810 = ((((2.0 * f32_83979) - (3.0 * f22_83978)) + 1.0) * num(v0_83981)); (t211810 + ({ double t211809 = (num(add(Value((f32_83979 - (2.0 * f22_83978))), f3_83975)) * h4_83974); (t211809 * m0_83984); })); }); (t211811 + (((3.0 * f22_83978) - (2.0 * f32_83979)) * num(v1_83982))); }); (t211812 + (((f32_83979 - f22_83978) * h4_83974) * m1_83985)); });
if (({ double t211813 = j_83980; (t211813 < G.N7_3842); })) {
(void)({ Value t211815 = get(self, NM(86), SITE(132100)); ({ const double t211814 = v_83986; put(t211815, Value(j_83980), Value(t211814)); t211814; }); });
} else {
if ((j_83980 == 13.0)) {
(void)({ const Value t211816 = add(get(p_83967, NM(0), SITE(132101)), Value(v_83986)); set(self, NM(0), t211816, SITE(132102)); t211816; });
} else {
(void)({ const double t211817 = v_83986; set(self, NM(613), Value(t211817), SITE(132103)); t211817; });
}
}
}
} }
(void)({ Value t211819 = get(self, NM(86), SITE(132104)); ({ const double t211818 = 0.0; put(t211819, Value(G.N7_3842), Value(t211818)); t211818; }); });
if (truthy(get(p_83967, NM(431), SITE(132105)))) {
(void)({ const Value t211820 = get(self, NM(81), SITE(132106)); ({ const Value t211821[] = {get(self, NM(86), SITE(132107))}; invoke(t211820, NM(150), SITE(132108), t211821, uint32_t(1)); }); });
} else {
(void)({ const Value t211822 = self; ({ const Value t211823[] = {Value((num(u_83968) / 0.25))}; invoke(t211822, NM(373), SITE(132109), t211823, uint32_t(1)); }); });
}
(void)({ const Value t211824 = (less(f3_83975, Value(0.5), 0) ? get(a2_83972, NM(2408), SITE(132110)) : get(b_83973, NM(2408), SITE(132111))); set(self, NM(2408), t211824, SITE(132112)); t211824; });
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
// brigade 128817
Value w14518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84265 = c[0]; Value spare4_84266 = c[1]; 
if (truthy(get(self, NM(838), SITE(132812)))) {
return undefined;
}
double near11_84267 = ({ Value t212750 = add(X_84265, get(get(self, NM(99), SITE(132813)), NM(1805), SITE(132814))); (num(t212750) - (truthy(get(self, NM(2003), SITE(132815))) ? 1.55 : 1.9)); }); Value a2_84268 = ({ const Value t212751 = self; ({ const Value t212752[] = {Value((near11_84267 - (truthy(spare4_84266) ? 15.0 : 13.0)))}; invoke(t212751, NM(3226), SITE(132816), t212752, uint32_t(1)); }); });
(void)({ const Value t212753 = TX(2521); set(a2_84268, NM(10), t212753, SITE(132817)); t212753; });
(void)({ const Value t212754 = a2_84268; ({ const Value t212755[] = {(truthy(spare4_84266) ? listed({({ const Value t212756[] = {TX(48), Value(1.6)}; call(G.act_3867, undefined, t212756, uint32_t(2)); }), ({ const Value t212757[] = {Value((near11_84267 - 0.8)), made(SHAPE(2012), {Value(1.35)})}; call(G.walk2_3863, undefined, t212757, uint32_t(2)); }), ({ const Value t212758[] = {TX(48), Value(2.5)}; call(G.act_3867, undefined, t212758, uint32_t(2)); }), ({ const Value t212759[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212759, uint32_t(2)); }), ({ const Value t212760[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212760, uint32_t(2)); }), ({ const Value t212761[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212761, uint32_t(1)); })}) : listed({({ const Value t212762[] = {TX(48), Value(0.8)}; call(G.act_3867, undefined, t212762, uint32_t(2)); }), ({ const Value t212763[] = {Value(near11_84267), Value(4.2)}; call(G.run5_3865, undefined, t212763, uint32_t(2)); }), ({ const Value t212764[] = {TX(747), Value(9.0)}; call(G.act_3867, undefined, t212764, uint32_t(2)); }), ({ const Value t212765[] = {TX(48), Value(1.5)}; call(G.act_3867, undefined, t212765, uint32_t(2)); }), ({ const Value t212766[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212766, uint32_t(2)); }), ({ const Value t212767[] = {Value(180.0), Value(0.4)}; call(G.turn3_3866, undefined, t212767, uint32_t(2)); }), ({ const Value t212768[] = {Value((near11_84267 - 40.0))}; call(G.walk2_3863, undefined, t212768, uint32_t(1)); })}))}; invoke(t212754, NM(3214), SITE(132818), t212755, uint32_t(1)); }); });
if (!truthy(spare4_84266)) {
(void)({ const Value t212769 = a2_84268; set(self, NM(664), t212769, SITE(132819)); t212769; });
}
return undefined;
}
// climbs 129809
Value w14568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84762 = c[0]; 
return Value((!!truthy(get(a2_84762, NM(571), SITE(134277))) && equal(get(get(a2_84762, NM(571), SITE(134278)), NM(886), SITE(134279)), TX(13231))));
}
// function 130605
Value w14618(const Call& c) { (void)c;   const double r_85233 = num(c.fn->held_()[0]);  Value k_85235 = c[0]; 
return Value((num(k_85235) * r_85233));
}
// skip 131102
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216162 = get(self, NM(2108), SITE(135985)); invoke(t216162, NM(1600), SITE(135986), nullptr, uint32_t(0)); });
return undefined;
}
// clean2 131631
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value v_85692 = c[0]; 
return ({ const Value t216992 = ({ const Value t216990 = ({ const Value t216989 = ({ const Value t216987 = ({ const Value t216985 = Value(toStr(({ const Value t216984 = v_85692; !t216984.none() ? t216984 : TX(26); }))); ({ const Value t216986[] = {regex(TX(13320), "g"), TX(183)}; invoke(t216985, NM(1497), SITE(136832), t216986, uint32_t(2)); }); }); ({ const Value t216988[] = {regex(TX(1372), "g"), TX(183)}; invoke(t216987, NM(1497), SITE(136833), t216988, uint32_t(2)); }); }); invoke(t216989, NM(1025), SITE(136834), nullptr, uint32_t(0)); }); ({ const Value t216991[] = {Value(0.0), Value(G.LONG6_3936)}; invoke(t216990, NM(187), SITE(136835), t216991, uint32_t(2)); }); }); invoke(t216992, NM(1025), SITE(136836), nullptr, uint32_t(0)); });
}
// cue 132876
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86046 = c[0]; Value pri_86047 = c[1]; Value late_86048 = c[2]; Value q2_86049 = c[3]; Value t218455 = c[4]; if (t218455.undef()) t218455 = Value(object()); const Value t218456 = t218455; needObject(t218456); Value t218457 = get(t218456, NM(305), SITE(138280)); if (t218457.undef()) t218457 = Value(0.3); Value far6_86050 = t218457; Value t218458 = get(t218456, NM(707), SITE(138281)); if (t218458.undef()) t218458 = null; Value pan3_86051 = t218458; Value t218459 = get(t218456, NM(210), SITE(138282)); if (t218459.undef()) t218459 = Value(0.0); Value dim6_86052 = t218459; Value t218460 = get(t218456, NM(3347), SITE(138283)); if (t218460.undef()) t218460 = Value(false); Value inHush_86053 = t218460; Value t218461 = get(t218456, NM(2408), SITE(138284)); if (t218461.undef()) t218461 = Value(false); Value layer_86054 = t218461; 
Value many4_86055 = element(({ Value t218462 = G.KIND11_3959; element(t218462, get(c2_86046, NM(1960), SITE(138285))); }), 3.0); Value p_86056 = made(SHAPE(2076), {c2_86046, pri_86047, add(get(self, NM(93), SITE(138286)), late_86048), q2_86049, far6_86050, ({ const Value t218465 = pan3_86051; !t218465.none() ? t218465 : Value(({ double t218464 = ((num(({ const Value t218463 = self; invoke(t218463, NM(1274), SITE(138287), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218464 * (truthy(many4_86055) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t218467 = ((num(({ const Value t218466 = self; invoke(t218466, NM(1274), SITE(138288), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218467 * (truthy(many4_86055) ? 0.03 : 0.05)); }))), Value(({ Value t218472 = ({ Value t218471 = add(element(({ Value t218468 = G.KIND11_3959; element(t218468, get(c2_86046, NM(1960), SITE(138289))); }), 0.0), dim6_86052); add(t218471, Value((truthy(many4_86055) ? ({ double t218469 = ((-7.0) + (7.0 * num(q2_86049))); (t218469 + ((num(get(self, NM(3329), SITE(138290))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t218470 = self; invoke(t218470, NM(1274), SITE(138291), nullptr, uint32_t(0)); })))))); }); (num(t218472) - (num(far6_86050) * 5.0)); })), inHush_86053, layer_86054, Value((truthy(many4_86055) ? ({ double t218474 = (3.5 + (10.0 * num(q2_86049))); (t218474 + (2.0 * num(({ const Value t218473 = self; invoke(t218473, NM(1274), SITE(138292), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t218481 = get(self, NM(433), SITE(138297)); Value t218482 = get(c2_86046, NM(1960), SITE(138298)); ({ const Value t218480 = ({ Value t218479 = ({ Value t218476 = get(p_86056, NM(6), SITE(138293)); add(t218476, element(({ Value t218475 = G.KIND11_3959; element(t218475, get(c2_86046, NM(1960), SITE(138294))); }), 1.0)); }); add(t218479, Value((truthy(many4_86055) ? 0.0 : ({ double t218478 = (6.0 * num(({ const Value t218477 = self; invoke(t218477, NM(1274), SITE(138295), nullptr, uint32_t(0)); }))); (t218478 / num(add(Value(0.3), get(self, NM(3328), SITE(138296))))); })))); }); put(t218481, t218482, t218480); t218480; }); });
(void)({ const Value t218483 = get(self, NM(418), SITE(138299)); ({ const Value t218484[] = {p_86056}; invoke(t218483, NM(5), SITE(138300), t218484, uint32_t(1)); }); });
(void)({ const Value t218485 = self; ({ const Value t218486[] = {get(c2_86046, NM(1), SITE(138301))}; invoke(t218485, NM(1213), SITE(138302), t218486, uint32_t(1)); }); });
return undefined;
}
// function 132955
Value w14867(const Call& c) { (void)c;     Value r_86092 = c[0]; 
return ({ const Value t218642 = r_86092; invoke(t218642, NM(1221), SITE(138495), nullptr, uint32_t(0)); });
}
// function 133258
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value e_86224 = c[0]; 
return Value((({ Value t219172 = ({ const double t219169 = ({ Value t219167 = get(e_86224, NM(1582), SITE(138964)); (num(t219167) * double(less(get(e_86224, NM(155), SITE(138965)), Value(1000.0), 0))); }); truthy(t219169) ? Value(t219169) : ({ const Value t219168[] = {e_86224, TX(1879), TX(1729), TX(13488)}; call(G.at9_3975, undefined, t219168, uint32_t(4)); }); }); (num(t219172) * num(({ Value t219171 = ({ Value t219170 = get(e_86224, NM(223), SITE(138966)); add(t219170, get(e_86224, NM(3415), SITE(138967))); }); add(t219171, Value((0.3 * num(get(e_86224, NM(292), SITE(138968)))))); }))); }) * 0.7));
}
// big2 133434
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value e_86387 = c[0]; 
return ({ const Value t220356[] = {e_86387, TX(138), TX(104), TX(105), TX(6074), TX(148), TX(15), TX(13499), TX(1763), TX(1779), TX(13513), TX(13521), TX(13505), TX(13507), TX(1912), TX(7605), TX(1768), TX(301), TX(13534), TX(13526), TX(1942), TX(1763)}; call(G.at9_3975, undefined, t220356, uint32_t(22)); });
}
// function 133564
Value w15153(const Call& c) { (void)c;     Value e_86468 = c[0]; 
return Value(({ double t220726 = ({ double t220723 = ({ bool t220720 = less(get(e_86468, NM(155), SITE(139699)), Value(1750.0), 1); (double(t220720) * num(({ const Value t220718 = e_86468; ({ const Value t220719[] = {TX(13492)}; invoke(t220718, NM(6), SITE(139700), t220719, uint32_t(1)); }); }))); }); (t220723 * num(({ const Value t220721 = e_86468; ({ const Value t220722[] = {Value(0.0), Value(5.0)}; invoke(t220721, NM(350), SITE(139701), t220722, uint32_t(2)); }); }))); }); (t220726 * num(({ const Value t220724 = e_86468; ({ const Value t220725[] = {Value(105.0), Value(205.0)}; invoke(t220724, NM(368), SITE(139702), t220725, uint32_t(2)); }); }))); }));
}
// function 133592
Value w15178(const Call& c) { (void)c;     Value e_86493 = c[0]; 
return Value(({ Value t220914 = ({ const Value t220910 = e_86493; ({ const Value t220911[] = {TX(97), TX(168), TX(7219), TX(1654)}; invoke(t220910, NM(6), SITE(139805), t220911, uint32_t(4)); }); }); (num(t220914) * num(({ const Value t220912 = e_86493; ({ const Value t220913[] = {Value((-2.0)), Value(3.0)}; invoke(t220912, NM(350), SITE(139806), t220913, uint32_t(2)); }); }))); }));
}
// function 134076
Value w15326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86790 = c[0]; Value b_86791 = c[1]; 
return Value(({ double t222341 = ({ double t222338 = ({ Value t222337 = get(a2_86790, NM(81), SITE(140892)); (num(t222337) - num(get(self, NM(1680), SITE(140893)))); }); Jhypot(t222338, num(get(a2_86790, NM(74), SITE(140894)))); }); (t222341 - ({ double t222340 = ({ Value t222339 = get(b_86791, NM(81), SITE(140895)); (num(t222339) - num(get(self, NM(1680), SITE(140896)))); }); Jhypot(t222340, num(get(b_86791, NM(74), SITE(140897)))); })); }));
}
// do 134128
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86812 = c.fn->held_()[0]; const Value x_86823 = c.fn->held_()[1]; const Value z2_86824 = c.fn->held_()[2]; const double L2_86814 = num(c.fn->held_()[3]);   
return ({ const Value t222415 = get(self, NM(80), SITE(140976)); ({ const Value t222416[] = {made(SHAPE(2095), {element(({ const Value t222417 = self; ({ const Value t222418[] = {k_86812}; invoke(t222417, NM(3444), SITE(140977), t222418, uint32_t(1)); }); }), 0.0), TX(1212), x_86823, z2_86824, Value(12.0), Value(Jmin(43.0, num(({ const Value t222419 = self; ({ const Value t222420[] = {Value(L2_86814), x_86823, z2_86824, Value(12.0)}; invoke(t222419, NM(3443), SITE(140978), t222420, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222415, NM(857), SITE(140979), t222416, uint32_t(1)); }); });
}
// pick 134765
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_87068 = ({ const Value t223408 = self; Value t223407 = get(t223408, NM(1784), SITE(141908)); if (!truthy(t223407)) { t223407 = Value(object()); set(t223408, NM(1784), t223407, SITE(141909)); } t223407; }); Value L2_87069 = ({ const Value t223411 = ({ const Value t223409 = global(NM(2), SITE(141910)); ({ const Value t223410[] = {get(self, NM(3459), SITE(141911))}; invoke(t223409, NM(415), SITE(141912), t223410, uint32_t(1)); }); }); ({ const Value t223412[] = {Value(function(w15393, "", 1, {self}, 2))}; invoke(t223411, NM(4), SITE(141913), t223412, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_87069, SITE(141914)))) {
return null;
}
Value old2_87070 = ({ const Value t223413 = L2_87069; ({ const Value t223414[] = {Value(function(w15394, "", 1, {H5_87068}, 2))}; invoke(t223413, NM(4), SITE(141915), t223414, uint32_t(1)); }); }); double base9_87071 = num((truthy(lengthOf(old2_87070, SITE(141919))) ? ({ const Value t223415 = global(NM(39), SITE(141916)); ({ Arr* t223416 = array(1); spread(t223416, ({ const Value t223417 = old2_87070; ({ const Value t223418[] = {Value(function(w15395, "", 1, {H5_87068}, 2))}; invoke(t223417, NM(41), SITE(141917), t223418, uint32_t(1)); }); })); const Value t223416r = invoke(t223415, NM(251), SITE(141918), t223416->a, uint32_t(t223416->n)); keep(t223416); t223416r; }); }) : Value(0.0)));
for (Walk t223419(L2_87069); t223419.next();) { Value k2_87082 = t223419.now();
(void)({ const Value t223421 = H5_87068; const Value t223422 = k2_87082; Value t223420 = element(t223421, t223422); if (!truthy(t223420)) { t223420 = listed({Value(base9_87071), Value(0.0)}); put(t223421, t223422, t223420); } t223420; });
}
double few_87072 = num(({ const Value t223423 = global(NM(39), SITE(141920)); ({ Arr* t223424 = array(1); spread(t223424, ({ const Value t223425 = L2_87069; ({ const Value t223426[] = {Value(function(w15396, "", 1, {H5_87068}, 2))}; invoke(t223425, NM(41), SITE(141921), t223426, uint32_t(1)); }); })); const Value t223424r = invoke(t223423, NM(251), SITE(141922), t223424->a, uint32_t(t223424->n)); keep(t223424); t223424r; }); })); Value late_87073 = ({ const Value t223432 = ({ const Value t223430 = ({ const Value t223428 = ({ Arr* t223427 = array(1); spread(t223427, L2_87069); Value{t223427}; }); ({ const Value t223429[] = {Value(function(w15397, "", 1, {H5_87068}, 2))}; invoke(t223428, NM(4), SITE(141923), t223429, uint32_t(1)); }); }); ({ const Value t223431[] = {Value(function(w15398, "", 2, {H5_87068}, 2))}; invoke(t223430, NM(21), SITE(141924), t223431, uint32_t(1)); }); }); ({ const Value t223433[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_87069, SITE(141925))) / 3.0)) | i32(0.0))))}; invoke(t223432, NM(187), SITE(141926), t223433, uint32_t(2)); }); }); Value F6_87074 = ({ const Value t223434 = L2_87069; ({ const Value t223435[] = {Value(function(w15399, "", 1, {H5_87068, Value(few_87072)}, 2))}; invoke(t223434, NM(4), SITE(141927), t223435, uint32_t(1)); }); }); Value G14_87075 = ({ const Value t223436 = F6_87074; ({ const Value t223437[] = {Value(function(w15400, "", 1, {late_87073}, 2))}; invoke(t223436, NM(4), SITE(141928), t223437, uint32_t(1)); }); }); Value N8_87076 = ({ const Value t223438 = F6_87074; ({ const Value t223439[] = {Value(function(w15401, "", 1, {late_87073}, 2))}; invoke(t223438, NM(4), SITE(141929), t223439, uint32_t(1)); }); });
Value from3_87077 = (truthy(lengthOf(G14_87075, SITE(141931))) ? G14_87075 : (truthy(lengthOf(N8_87076, SITE(141930))) ? N8_87076 : F6_87074)); Value k_87078 = element(from3_87077, double(i32(({ Value t223441 = ({ const Value t223440 = self; invoke(t223440, NM(1274), SITE(141932), nullptr, uint32_t(0)); }); (num(t223441) * num(lengthOf(from3_87077, SITE(141933)))); })) | i32(0.0)));
(void)({ const Value t223444 = listed({Value((few_87072 + 1.0)), ({ const Value t223443 = add(({ const Value t223442 = get(H5_87068, NM(6), SITE(141934)); truthy(t223442) ? t223442 : Value(0.0); }), Value(1.0)); set(H5_87068, NM(6), t223443, SITE(141935)); t223443; })}); put(H5_87068, k_87078, t223444); t223444; });
(void)({ Value t223446; t223446 = ({ const Value t223447 = self; const Value t223448 = get(t223447, NM(2650), SITE(141936)); if (t223448.none()) goto L223445; ({ const Value t223449[] = {H5_87068}; call(t223448, t223447, t223449, uint32_t(1)); }); }); L223445: t223446; });
return k_87078;
}
// floor 136177
Value w15569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87713 = c[0]; 
const Value t225410 = get(self, NM(141), SITE(143880)); needObject(t225410); Value k_87714 = get(t225410, NM(107), SITE(143881)); Value X_87715 = get(t225410, NM(76), SITE(143882)); Value g_87716 = get(get(self, NM(141), SITE(143883)), NM(33), SITE(143884));
if (less(get(self, NM(1629), SITE(143885)), Value(0.02), 1)) {
{
Value a2_87717 = ({ const Value t225411[] = {get(self, NM(3516), SITE(143886))}; call(X_87715, undefined, t225411, uint32_t(1)); }); double r_87718 = ((0.14 + (0.64 * num(get(self, NM(1629), SITE(143887))))) * num(k_87714)); double b_87719 = Jmax(1.6, ({ double t225412 = (0.055 * num(k_87714)); (t225412 * (0.5 + (0.5 * num(get(self, NM(1629), SITE(143888)))))); })); double y_87720 = (num(g_87716) - (0.055 * num(k_87714)));
(void)({ const Value t225413 = TX(13621); set(x_87713, NM(49), t225413, SITE(143889)); t225413; });
(void)({ const Value t225414 = x_87713; invoke(t225414, NM(132), SITE(143890), nullptr, uint32_t(0)); });
(void)({ const Value t225415 = x_87713; ({ const Value t225416[] = {a2_87717, Value(y_87720), Value(r_87718), Value(b_87719), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225415, NM(133), SITE(143891), t225416, uint32_t(7)); }); });
(void)({ const Value t225417 = x_87713; ({ const Value t225418[] = {add(a2_87717, Value((r_87718 * 0.7))), Value((y_87720 + (b_87719 * 0.3))), Value((r_87718 * 0.5)), Value((b_87719 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225417, NM(133), SITE(143892), t225418, uint32_t(7)); }); });
(void)({ const Value t225419 = x_87713; invoke(t225419, NM(134), SITE(143893), nullptr, uint32_t(0)); });
(void)({ const Value t225420 = TX(13622); set(x_87713, NM(131), t225420, SITE(143894)); t225420; });
(void)({ const double t225421 = 0.8; set(x_87713, NM(135), Value(t225421), SITE(143895)); t225421; });
(void)({ const Value t225422 = x_87713; invoke(t225422, NM(132), SITE(143896), nullptr, uint32_t(0)); });
(void)({ const Value t225423 = x_87713; ({ const Value t225424[] = {Value((num(a2_87717) - (r_87718 * 0.1))), Value((y_87720 - (b_87719 * 0.1))), Value((r_87718 * 0.6)), Value((b_87719 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t225423, NM(133), SITE(143897), t225424, uint32_t(7)); }); });
(void)({ const Value t225425 = x_87713; invoke(t225425, NM(136), SITE(143898), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(589), SITE(143899)))) {
for (Walk t225426(get(self, NM(589), SITE(143900))); t225426.next();) { const Value t225427 = listOf(t225426.now()); Value m3_87721 = element(t225427, 0.0); Value d_87722 = element(t225427, 1.0); Value side7_87723 = element(t225427, 2.0); Value wet6_87724 = element(t225427, 3.0);
(void)({ Value t225429 = ({ const Value t225428[] = {m3_87721}; call(X_87715, undefined, t225428, uint32_t(1)); }); f4237(x_87713, t225429, (num(g_87716) - ((truthy(side7_87723) ? 0.045 : 0.13) * num(k_87714))), k_87714, d_87722, wet6_87724, undefined); });
}
}
return undefined;
}
// letGo 138785
Value w15800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228941(listed({TX(4426), TX(4490), TX(4336)})); t228941.next();) { Value n3_88865 = t228941.now();
if (truthy(element(get(self, NM(141), SITE(147409)), n3_88865))) {
{
(void)({ const double t228942 = 0.0; put(get(self, NM(141), SITE(147410)), n3_88865, Value(t228942)); t228942; });
(void)({ const Value t228943 = get(self, NM(155), SITE(147411)); ({ const Value t228944[] = {n3_88865, Value(0.0)}; invoke(t228943, NM(517), SITE(147412), t228944, uint32_t(2)); }); });
}
}
}
for (Keys t228945(get(self, NM(1205), SITE(147413))); t228945.next();) { Value a2_88866 = t228945.now();
if (truthy(element(get(self, NM(1205), SITE(147414)), a2_88866))) {
(void)({ Value t228947; t228947 = ({ const Value t228948 = element(get(get(self, NM(155), SITE(147415)), NM(1868), SITE(147416)), a2_88866); if (t228948.none()) goto L228946; const Value t228949 = get(t228948, NM(603), SITE(147417)); if (t228949.none()) goto L228946; call(t228949, t228948, nullptr, uint32_t(0)); }); L228946: t228947; });
}
}
(void)({ const Value t228950 = Value(object()); set(self, NM(1205), t228950, SITE(147418)); t228950; });
return undefined;
}
// function 139865
Value w15893(const Call& c) { (void)c;     Value x_89069 = c[0]; Value y_89070 = c[1]; 
return Value((num(x_89069) - num(y_89070)));
}
// function 139975
Value w15917(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89116 = c.fn->held_()[0];  Value h4_89117 = c[0]; 
return ({ const bool t229432 = (!equal(get(h4_89117, NM(3595), SITE(147776)), Value(false)) && less(get(h4_89117, NM(452), SITE(147777)), Value(0.0), 1)); !t229432 ? Value(t229432) : ({ const Value t229428 = get(h4_89117, NM(2567), SITE(147778)); ({ const Value t229429[] = {({ const Value t229431 = ({ Value t229430 = made(SHAPE(2229), {TX(13802), TX(1268)}); element(t229430, get(element(G.CARS3_4143, i_89116), NM(9), SITE(147779))); }); truthy(t229431) ? t229431 : TX(2311); })}; invoke(t229428, NM(241), SITE(147780), t229429, uint32_t(1)); }); }); });
}
// feelAt 139984
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89119 = c[0]; 
return ({ const Value t229445 = G.FEEL_4242; ({ const Value t229446[] = {Value(function(w15920, "", 1, {car3_89119}, 2))}; invoke(t229445, NM(3597), SITE(147785), t229446, uint32_t(1)); }); });
}
// landOf3 140020
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value id_89143 = c[0]; 
Value t_89144 = ({ const Value t229494 = Value(toStr(({ const Value t229493 = id_89143; !t229493.none() ? t229493 : TX(26); }))); invoke(t229494, NM(1872), SITE(147825), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4256, t_89144)) ? t_89144 : (truthy(({ const Value t229505 = regex(TX(13812), ""); ({ const Value t229506[] = {t_89144}; invoke(t229505, NM(186), SITE(147831), t229506, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t229503 = regex(TX(13811), ""); ({ const Value t229504[] = {t_89144}; invoke(t229503, NM(186), SITE(147830), t229504, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t229501 = regex(TX(13810), ""); ({ const Value t229502[] = {t_89144}; invoke(t229501, NM(186), SITE(147829), t229502, uint32_t(1)); }); })) ? TX(58) : (truthy(({ const Value t229499 = regex(TX(13809), ""); ({ const Value t229500[] = {t_89144}; invoke(t229499, NM(186), SITE(147828), t229500, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t229497 = regex(TX(13808), ""); ({ const Value t229498[] = {t_89144}; invoke(t229497, NM(186), SITE(147827), t229498, uint32_t(1)); }); })) ? TX(634) : (truthy(({ const Value t229495 = regex(TX(13807), ""); ({ const Value t229496[] = {t_89144}; invoke(t229495, NM(186), SITE(147826), t229496, uint32_t(1)); }); })) ? TX(40) : TX(12))))))));
}
// ok 140393
Value w16012(const Call& c) { (void)c;     Value s2_89220 = c[0]; 
return ({ const Value t229645 = get(s2_89220, NM(1363), SITE(147941)); ({ const Value t229646[] = {Value(function(w16013, "", 1, {s2_89220}, 2))}; invoke(t229645, NM(8), SITE(147942), t229646, uint32_t(1)); }); });
}
// mixture 140855
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89398 = c[0]; Value id_89399 = c[1]; Value k_89400 = c[2]; Value who4_89401 = c[3]; 
(void)({ const Value t230261[] = {s2_89398}; call(G.free2_4290, undefined, t230261, uint32_t(1)); });
Value c2_89402 = ({ const Value t230262[] = {s2_89398, id_89399}; call(G.own7_4226, undefined, t230262, uint32_t(2)); }); Value q2_89403 = ({ const Value t230263[] = {s2_89398, c2_89402, who4_89401}; call(G.mixJob_4297, undefined, t230263, uint32_t(3)); });
(void)({ const Value t230264[] = {Value(!truthy(({ Value t230266; t230266 = ({ const Value t230267 = c2_89402; if (t230267.none()) goto L230265; get(t230267, NM(1818), SITE(148384)); }); L230265: t230266; }))), TX(13953)}; call(G.need2_4289, undefined, t230264, uint32_t(2)); });
(void)({ const Value t230268[] = {({ const Value t230279 = ({ const Value t230273 = ({ const Value t230270 = c2_89402; !truthy(t230270) ? t230270 : ({ const Value t230269[] = {s2_89398, c2_89402}; call(G.ready5_4223, undefined, t230269, uint32_t(2)); }); }); !truthy(t230273) ? t230273 : ({ const Value t230271 = listed({TX(13798), TX(13474)}); ({ const Value t230272[] = {k_89400}; invoke(t230271, NM(241), SITE(148385), t230272, uint32_t(1)); }); }); }); !truthy(t230279) ? t230279 : Value(!truthy(({ const Value t230278 = ({ const bool t230277 = equal(({ Value t230275; t230275 = ({ const Value t230276 = get(c2_89402, NM(557), SITE(148386)); if (t230276.none()) goto L230274; get(t230276, NM(107), SITE(148387)); }); L230274: t230275; }), k_89400); !t230277 ? Value(t230277) : get(get(c2_89402, NM(557), SITE(148388)), NM(1220), SITE(148389)); }); !truthy(t230278) ? t230278 : get(get(c2_89402, NM(557), SITE(148390)), NM(2201), SITE(148391)); }))); }), TX(13954)}; call(G.need2_4289, undefined, t230268, uint32_t(2)); });
(void)({ const Value t230280[] = {s2_89398, get(q2_89403, NM(500), SITE(148392))}; call(G.cash_4292, undefined, t230280, uint32_t(2)); });
if (equal(who4_89401, TX(2701))) {
{
(void)({ const Value t230281[] = {s2_89398}; call(G.evening_4291, undefined, t230281, uint32_t(1)); });
(void)({ const Value t230284 = ({ const Value t230282[] = {({ Value t230283 = get(s2_89398, NM(1862), SITE(148393)); add(t230283, Value(((100.0 - num(get(s2_89398, NM(1862), SITE(148394)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230282, uint32_t(3)); }); set(s2_89398, NM(1862), t230284, SITE(148395)); t230284; });
}
}
if (truthy(get(q2_89403, NM(500), SITE(148396)))) {
(void)f4379(s2_89398, Value((-num(get(q2_89403, NM(500), SITE(148397))))), TX(2755));
}
(void)({ const Value t230286 = made(SHAPE(2241), {k_89400, Value(!truthy(({ const Value t230285[] = {s2_89398, get(q2_89403, NM(884), SITE(148398))}; call(G.hit_4139, undefined, t230285, uint32_t(2)); }))), Value((equal(who4_89401, TX(2707)) || !!truthy(get(c2_89402, NM(1812), SITE(148399)))))}); set(c2_89402, NM(557), t230286, SITE(148400)); t230286; });
return undefined;
}
// fits3 142322
Value f16195(Value x_89641, Value refs_89634, Value s2_89630) { 
return ({ const Value t231132 = get(get(x_89641, NM(524), SITE(149187)), NM(878), SITE(149188)); truthy(t231132) ? t231132 : ({ const Value t231130 = refs_89634; ({ const Value t231131[] = {Value(function(w16196, "", 1, {s2_89630, x_89641}, 2))}; invoke(t231130, NM(8), SITE(149189), t231131, uint32_t(1)); }); }); });
}
Value w16195(const Call& c) { (void)c; const Value refs_89634 = c.fn->held_()[0]; const Value s2_89630 = c.fn->held_()[1]; return Value(f16195(c[0], refs_89634, s2_89630)); }
// function 142420
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89776 = c[0]; 
return get(element(G.GEAR_4227, k2_89776), NM(18), SITE(149919));
}
// function 142492
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value n3_89875 = c[0]; Value k_89876 = c[1]; 
return ({ const Value t232201[] = {n3_89875, listed({TX(4433), k_89876}), made(SHAPE(644), {glue({element(G.LEVELLINE_4176, k_89876), TX(14495), Value(Jround((num(element(G.LEVELPAY_4172, k_89876)) * 100.0))), TX(14169)}), (equal(k_89876, get(s2_89867, NM(395), SITE(150297))) ? TX(14496) : TX(26))})}; call(G.ch_4341, undefined, t232201, uint32_t(3)); });
}
// function 143626
Value w16453(const Call& c) { (void)c;   const Value tape2_90182 = c.fn->held_()[0];  Value p2_90212 = c[0]; 
return ({ const Value t233113 = p2_90212; ({ const Value t233114[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_90182, Value(0.0)}; invoke(t233113, NM(97), SITE(151400), t233114, uint32_t(6)); }); });
}
// weeks 144069
Value w16543(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4471;
}
// covered 144358
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value p_90445 = c[0]; Value t233661 = c[1]; if (t233661.undef()) t233661 = Value(object()); Value s2_90446 = t233661; 
(void)({ const Value t233662 = p_90445; ({ const Value t233663[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t233662, NM(281), SITE(151843), t233663, uint32_t(3)); }); });
for (Walk t233664(listed({Value(0.24), Value(0.92)})); t233664.next();) { Value a2_90447 = t233664.now();
{
(void)({ const Value t233665 = p_90445; ({ const Value t233666[] = {listed({listed({a2_90447, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3778), Value(0.05)}; invoke(t233665, NM(215), SITE(151844), t233666, uint32_t(3)); }); });
(void)({ const Value t233667 = p_90445; ({ const Value t233668[] = {a2_90447, Value(0.04), Value(0.04), G.IRON_4441}; invoke(t233667, NM(80), SITE(151845), t233668, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90446, NM(240), SITE(151846)))) {
{
(void)({ const Value t233669 = p_90445; ({ const Value t233670[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3778), Value(0.07)}; invoke(t233669, NM(215), SITE(151847), t233670, uint32_t(3)); }); });
(void)({ const Value t233671 = p_90445; ({ const Value t233672[] = {Value(0.58), Value(0.92), Value(function(w16572, "", 1, {}, 2))}; invoke(t233671, NM(404), SITE(151848), t233672, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t233673 = p_90445; ({ const Value t233674[] = {TX(14628), ({ const Value t233675 = p_90445; ({ const Value t233676[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14629)}), listed({Value(0.5), G.SHEET2_4440}), listed({Value(1.0), TX(5737)})}; invoke(t233675, NM(192), SITE(151849), t233676, uint32_t(7)); }); })}; invoke(t233673, NM(755), SITE(151850), t233674, uint32_t(2)); }); });
(void)({ const Value t233677[] = {p_90445, listed({TX(14630), TX(14631), TX(14632), TX(14633), TX(14634)})}; call(G.folds_4450, undefined, t233677, uint32_t(2)); });
(void)({ const Value t233678 = p_90445; ({ const Value t233679[] = {Value(0.58), Value(0.9), Value(function(w16573, "", 1, {}, 2)), Value(0.03)}; invoke(t233678, NM(404), SITE(151851), t233679, uint32_t(4)); }); });
return undefined;
}
// function 145054
Value w16655(const Call& c) { (void)c;     Value q2_90703 = c[0]; 
return listed({q2_90703, TX(4225), Value((-4.0)), Value(0.5), add(q2_90703, Value(0.6))});
}
// function 145688
Value w16768(const Call& c) { (void)c;   const Value s2_90842 = c.fn->held_()[0]; const Value p_90841 = c.fn->held_()[1]; const double j_90845 = num(c.fn->held_()[2]);  const Value t234698 = listOf(c[0]); Value q2_90846 = element(t234698, 0.0); Value a2_90847 = element(t234698, 1.0); Value n3_90848 = c[1]; 
return ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152621)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t234699 = p_90841; ({ const Value t234700[] = {({ Value t234702 = add(a2_90847, Value((truthy(get(s2_90842, NM(79), SITE(152616))) ? Jmin(0.14, ({ double t234701 = (num(get(s2_90842, NM(79), SITE(152615))) * 0.01); (t234701 * (1.0 + Jmod(num(n3_90848), 3.0))); })) : 0.0))); add(t234702, Value((j_90845 * (truthy(double(i32(num(n3_90848)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152619)), Value(0.0), 1)) ? ({ double t234703 = (4.9 * num(get(s2_90842, NM(2103), SITE(152617)))); (t234703 * num(get(s2_90842, NM(2103), SITE(152618)))); }) : 0.0))), Value(function(w16769, "", 1, {q2_90846}, 2))}; invoke(t234699, NM(404), SITE(152620), t234700, uint32_t(3)); }); }));
}
// function 146460
Value w16849(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91074 = c.fn->held_()[0];  Value p_91075 = c[0]; 
return ({ const Value t235372[] = {p_91075, get(c2_91074, NM(93), SITE(153085)), get(c2_91074, NM(81), SITE(153086))}; call(G.machine_4529, undefined, t235372, uint32_t(3)); });
}
// function 146979
Value w16949(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_91276 = c.fn->held_()[0]; const bool truck3_91288 = truthy(c.fn->held_()[1]);  Value p3_91310 = c[0]; 
(void)({ const Value t236080 = p3_91310; ({ const Value t236081[] = {Value(0.0), Value(0.06), Value(0.012), TX(2464)}; invoke(t236080, NM(80), SITE(153584), t236081, uint32_t(4)); }); });
Value D9_91311 = get(get(shop2_91276, NM(524), SITE(153585)), NM(1818), SITE(153586));
if (truck3_91288) {
{
(void)({ const Value t236082 = p3_91310; ({ const Value t236083[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3532), G.INK14_4563, Value(0.01)}; invoke(t236082, NM(97), SITE(153587), t236083, uint32_t(7)); }); });
(void)({ const Value t236084 = p3_91310; ({ const Value t236085[] = {TX(14922), Value(0.0), Value((-0.07)), Value(0.045), TX(14923)}; invoke(t236084, NM(93), SITE(153588), t236085, uint32_t(5)); }); });
}
} else {
if (equal(D9_91311, TX(4092))) {
{
(void)({ const Value t236086 = p3_91310; ({ const Value t236087[] = {TX(14924), TX(14925), G.INK14_4563, Value(0.008)}; invoke(t236086, NM(755), SITE(153589), t236087, uint32_t(4)); }); });
(void)({ const Value t236088 = p3_91310; ({ const Value t236089[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236088, NM(97), SITE(153590), t236089, uint32_t(7)); }); });
(void)({ const Value t236090 = p3_91310; ({ const Value t236091[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4563, Value(0.02)}; invoke(t236090, NM(97), SITE(153591), t236091, uint32_t(7)); }); });
}
} else {
if (equal(D9_91311, TX(4106))) {
{
(void)({ const Value t236092 = p3_91310; ({ const Value t236093[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(2428), Value(0.014)}; invoke(t236092, NM(156), SITE(153592), t236093, uint32_t(3)); }); });
(void)({ const Value t236094 = p3_91310; ({ const Value t236095[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(14926), G.INK14_4563, Value(0.012)}; invoke(t236094, NM(97), SITE(153593), t236095, uint32_t(7)); }); });
(void)({ const Value t236096 = p3_91310; ({ const Value t236097[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(2501), G.INK14_4563, Value(0.004)}; invoke(t236096, NM(97), SITE(153594), t236097, uint32_t(7)); }); });
(void)({ const Value t236098 = p3_91310; ({ const Value t236099[] = {TX(14927), Value(0.0), Value((-0.238)), Value(0.045), TX(2477)}; invoke(t236098, NM(93), SITE(153595), t236099, uint32_t(5)); }); });
}
} else {
(void)({ const Value t236100[] = {p3_91310}; call(G.shadesOn_4571, undefined, t236100, uint32_t(1)); });
}
}
}
return undefined;
}
// half4 148491
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91694 = c[0]; 
return ((!equal(get(a2_91694, NM(1), SITE(154105)), TX(2562)) || less(get(a2_91694, NM(11), SITE(154106)), Value(12.0), 0)) ? a2_91694 : ({ Obj* t236913 = object(9); copyInto(t236913, a2_91694); t236913->put(NM(11), Value(({ Value t236914 = get(a2_91694, NM(11), SITE(154092)); (num(t236914) - G.HALF7_4637); }))); t236913->put(NM(1657), ({ const Value t236915 = get(a2_91694, NM(1657), SITE(154093)); ({ const Value t236916[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t236915, NM(41), SITE(154094), t236916, uint32_t(1)); }); })); t236913->put(NM(900), ({ const Value t236917 = get(a2_91694, NM(900), SITE(154095)); ({ const Value t236918[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t236917, NM(41), SITE(154096), t236918, uint32_t(1)); }); })); t236913->put(NM(2051), ({ const Value t236921 = ({ const Value t236919 = get(a2_91694, NM(2051), SITE(154097)); ({ const Value t236920[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t236919, NM(4), SITE(154098), t236920, uint32_t(1)); }); }); ({ const Value t236922[] = {Value(function(w17083, "", 1, {}, 2))}; invoke(t236921, NM(41), SITE(154099), t236922, uint32_t(1)); }); })); t236913->put(NM(288), Value(function(w17084, "view", 1, {a2_91694}, 2))); t236913->put(NM(205), ({ const Value t236923 = get(a2_91694, NM(205), SITE(154100)); ({ const Value t236924[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t236923, NM(41), SITE(154101), t236924, uint32_t(1)); }); })); t236913->put(NM(2049), ({ const Value t236927 = ({ const Value t236925 = get(a2_91694, NM(2049), SITE(154102)); ({ const Value t236926[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t236925, NM(4), SITE(154103), t236926, uint32_t(1)); }); }); ({ const Value t236928[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t236927, NM(41), SITE(154104), t236928, uint32_t(1)); }); })); t236913->put(NM(6), Value(function(w17088, "at", 1, {a2_91694}, 2))); Value{t236913}; }));
}
// save 149993
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238585; t238585 = ({ const Value t238586 = get(self, NM(2052), SITE(155550)); const Value t238587 = get(t238586, NM(54), SITE(155551)); if (t238587.none()) goto L238584; ({ const Value t238588[] = {get(self, NM(2341), SITE(155552))}; call(t238587, t238586, t238588, uint32_t(1)); }); }); L238584: t238585; });
return undefined;
}
// function 150490
Value w17396(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p2_92561 = c[0]; 
return ({ const Value t239627 = p2_92561; ({ const Value t239628[] = {Value(0.0), Value(0.02), Value(function(w17397, "", 1, {Value(w_92559), self}, 2)), Value(0.13)}; invoke(t239627, NM(404), SITE(156616), t239628, uint32_t(4)); }); });
}
// constructor 150574
Value w17415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92610 = c[0]; 
(void)({ const Value t239737 = app_92610; set(self, NM(3283), t239737, SITE(156707)); t239737; });
Value box10_92611 = ({ const Value t239740 = ({ const Value t239738 = global(NM(30), SITE(156708)); ({ const Value t239739[] = {TX(15114)}; invoke(t239738, NM(591), SITE(156709), t239739, uint32_t(1)); }); }); set(self, NM(204), t239740, SITE(156710)); t239740; });
(void)({ const Value t239741 = TX(15115); set(box10_92611, NM(2209), t239741, SITE(156711)); t239741; });
(void)({ const Value t239742 = TX(15116); set(box10_92611, NM(2214), t239742, SITE(156712)); t239742; });
(void)({ const Value t239745 = ({ const Value t239743 = box10_92611; ({ const Value t239744[] = {TX(13329)}; invoke(t239743, NM(2232), SITE(156713), t239744, uint32_t(1)); }); }); set(self, NM(3730), t239745, SITE(156714)); t239745; });
(void)({ const Value t239748 = ({ const Value t239746 = box10_92611; ({ const Value t239747[] = {TX(2250)}; invoke(t239746, NM(2232), SITE(156715), t239747, uint32_t(1)); }); }); set(self, NM(1956), t239748, SITE(156716)); t239748; });
(void)({ const Value t239751 = ({ const Value t239749 = box10_92611; ({ const Value t239750[] = {TX(303)}; invoke(t239749, NM(2232), SITE(156717), t239750, uint32_t(1)); }); }); set(self, NM(99), t239751, SITE(156718)); t239751; });
Value snd_92612 = ({ const Value t239753 = ({ const Value t239752[] = {get(app_92610, NM(496), SITE(156719))}; construct(G.ShopSound_4686, t239752, uint32_t(1)); }); set(self, NM(870), t239753, SITE(156720)); t239753; });
(void)({ const Value t239755 = ({ const Value t239754[] = {get(self, NM(99), SITE(156721)), made(SHAPE(2439), {Value(function(w17416, "load", 0, {app_92610}, 2)), Value(function(w17417, "save", 1, {app_92610}, 2)), Value(function(w17418, "engineOf", 1, {}, 2)), Value(function(w17419, "sound", 0, {snd_92612}, 2)), Value(function(w17420, "hold", 0, {snd_92612}, 2)), Value(function(w17421, "tick", 1, {snd_92612}, 2))})}; construct(G.Shop_4699, t239754, uint32_t(2)); }); set(self, NM(331), t239755, SITE(156722)); t239755; });
(void)({ Value t239757; t239757 = ({ const Value t239759 = ({ const Value t239758 = get(global(NM(1080), SITE(156723)), NM(30), SITE(156724)); if (t239758.none()) goto L239756; get(t239758, NM(3731), SITE(156725)); }); if (t239759.none()) goto L239756; const Value t239760 = get(t239759, NM(2215), SITE(156726)); if (t239760.none()) goto L239756; ({ const Value t239761[] = {TX(15117), Value(function(w17422, "", 0, {self}, 2))}; call(t239760, t239759, t239761, uint32_t(2)); }); }); L239756: t239757; });
(void)({ Value t239763 = get(self, NM(331), SITE(156727)); ({ const Value t239762 = Value(function(w17423, "", 1, {app_92610, self}, 2)); set(t239763, NM(3711), t239762, SITE(156728)); t239762; }); });
(void)({ Value t239765 = get(get(self, NM(331), SITE(156729)), NM(2052), SITE(156730)); ({ const Value t239764 = Value(function(w17424, "", 0, {app_92610}, 2)); set(t239765, NM(1971), t239764, SITE(156731)); t239764; }); });
(void)({ const Value t239766 = get(self, NM(3730), SITE(156732)); ({ const Value t239767[] = {TX(4120), Value(function(w17425, "", 1, {self}, 2))}; invoke(t239766, NM(2215), SITE(156733), t239767, uint32_t(2)); }); });
return self;
}
// out7 151843
Value f17618(Value b_93216, double n3_93217, double big3_93218, Value col_93219, double al_93220, Value life_93221, Value t_93199, Value ex_93203, Value p_93196) { Globals& G = *now_; 
double a2_93222 = (num(t_93199) - num(b_93216));
if (((a2_93222 <= 0.0) || less(Value(a2_93222), life_93221, 1))) {
return undefined;
}
double q2_93223 = (a2_93222 / num(life_93221)); double s2_93224 = (1.0 - std::exp(((-a2_93222) * 1.9))); double X_93225 = (({ double t241224 = (num(get(ex_93203, NM(0), SITE(157773))) - 0.05); (t241224 - (((big3_93218 * 1.15) * s2_93224) * (0.7 + (0.5 * num(({ const Value t241223[] = {Value(9.0), Value(n3_93217)}; call(G.hash_29, undefined, t241223, uint32_t(2)); })))))); }) - (0.1 * a2_93222)); Value Y_93226 = add(({ Value t241226 = get(ex_93203, NM(33), SITE(157774)); add(t241226, Value(((0.16 + (0.3 * num(({ const Value t241225[] = {Value(8.0), Value(n3_93217)}; call(G.hash_29, undefined, t241225, uint32_t(2)); })))) * a2_93222))); }), Value((0.05 * std::sin(((a2_93222 * 2.0) + n3_93217))))); double g_93227 = f17617(X_93225, Y_93226);
(void)({ const Value t241227[] = {p_93196, Value(X_93225), Value(Jmax(num(Y_93226), 0.05)), Value(((0.05 + ((big3_93218 * 0.5) * std::sqrt(q2_93223))) * (0.7 + (0.5 * num(({ const Value t241228[] = {Value(7.0), Value(n3_93217)}; call(G.hash_29, undefined, t241228, uint32_t(2)); })))))), ({ const Value t241229 = col_93219; ({ const Value t241230[] = {Value(function(w17619, "", 1, {Value(g_93227)}, 2))}; invoke(t241229, NM(41), SITE(157775), t241230, uint32_t(1)); }); }), Value(((al_93220 * Jmin(1.0, (a2_93222 * 9.0))) * Jpow((1.0 - q2_93223), 1.1))), Value(n3_93217)}; call(G.smoke4_4772, undefined, t241227, uint32_t(7)); });
return undefined;
}
// live 151937
Value w17638(const Call& c) { (void)c;      
return undefined;
}
// function 153040
Value w17766(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_93859 = num(c.fn->held_()[0]); const double mouth_93862 = num(c.fn->held_()[1]);  Value p2_93889 = c[0]; 
(void)({ const Value t243096 = p2_93889; ({ const Value t243097[] = {Value(0.002), Value((((h4_93859 / 2.0) - 0.026) + (0.012 * mouth_93862))), Value(function(w17767, "", 1, {self}, 2)), Value(0.02)}; invoke(t243096, NM(404), SITE(159291), t243097, uint32_t(4)); }); });
return undefined;
}
// function 154041
Value w17912(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94476 = c.fn->held_()[0];  Value p2_94478 = c[0]; 
(void)({ const Value t244424 = p2_94478; ({ const Value t244425[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15618), G.INK21_4886, Value(0.03)}; invoke(t244424, NM(97), SITE(160181), t244425, uint32_t(7)); }); });
(void)({ const Value t244426 = p2_94478; ({ const Value t244427[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t244428 = p2_94478; ({ const Value t244429[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5067)}), listed({Value(0.3), TX(15619)}), listed({Value(1.0), TX(15620)})}; invoke(t244428, NM(192), SITE(160182), t244429, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244426, NM(97), SITE(160183), t244427, uint32_t(7)); }); });
(void)({ const Value t244430 = p2_94478; ({ const Value t244431[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15207)}; invoke(t244430, NM(97), SITE(160184), t244431, uint32_t(5)); }); });
(void)({ const Value t244432 = p2_94478; ({ const Value t244433[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15621), G.INK21_4886, Value(0.02)}; invoke(t244432, NM(97), SITE(160185), t244433, uint32_t(7)); }); });
for (Walk t244434(listed({listed({Value(1.3), TX(15622)}), listed({Value(1.12), TX(15623)})})); t244434.next();) { const Value t244435 = listOf(t244434.now()); Value y2_94479 = element(t244435, 0.0); Value s2_94480 = element(t244435, 1.0);
{
(void)({ const Value t244436 = p2_94478; ({ const Value t244437[] = {Value((-0.22)), y2_94479, Value(0.44), Value(0.13), TX(15624), Value(0.0)}; invoke(t244436, NM(97), SITE(160186), t244437, uint32_t(6)); }); });
(void)({ const Value t244438 = p2_94478; ({ const Value t244439[] = {s2_94480, Value(0.18), add(y2_94479, Value(0.025)), Value(0.1), TX(15625), TX(32), Value(600.0)}; invoke(t244438, NM(93), SITE(160187), t244439, uint32_t(7)); }); });
}
}
for (Walk t244440(listed({listed({Value((-0.16)), TX(15626)}), listed({Value(0.02), TX(4193)}), listed({Value(0.2), TX(15207)})})); t244440.next();) { const Value t244441 = listOf(t244440.now()); Value b_94481 = element(t244441, 0.0); Value c2_94482 = element(t244441, 1.0);
{
(void)({ const Value t244442 = p2_94478; ({ const Value t244443[] = {Value((num(b_94481) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_94482, G.INK21_4886, Value(0.02)}; invoke(t244442, NM(97), SITE(160188), t244443, uint32_t(7)); }); });
(void)({ const Value t244444 = p2_94478; ({ const Value t244445[] = {listed({listed({b_94481, Value(0.68)}), listed({add(b_94481, Value(0.03)), Value(0.44)}), listed({add(b_94481, Value(0.12)), Value(0.4)})}), TX(4799), Value(0.022)}; invoke(t244444, NM(215), SITE(160189), t244445, uint32_t(3)); }); });
}
}
(void)({ const Value t244446 = p2_94478; ({ const Value t244447[] = {Value(0.0), Value(1.84), Value(0.16), TX(15627), G.INK21_4886}; invoke(t244446, NM(80), SITE(160190), t244447, uint32_t(5)); }); });
(void)({ const Value t244448 = p2_94478; ({ const Value t244449[] = {Value(toStr(n3_94476)), Value(0.0), Value(1.76), Value(0.2), TX(15207)}; invoke(t244448, NM(93), SITE(160191), t244449, uint32_t(5)); }); });
return undefined;
}
// back 154258
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_94591 = c[0]; 
(void)({ const Value t244773 = p_94591; ({ const Value t244774[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3849), Value(0.0)}; invoke(t244773, NM(97), SITE(160323), t244774, uint32_t(6)); }); });
{ double i_94592 = 0.0;
for (; (i_94592 < 40.0); (i_94592 = (i_94592 + 1.0))) {
(void)({ const Value t244776 = p_94591; ({ const Value t244777[] = {Value((num(({ const Value t244778[] = {Value(1.0), Value(i_94592)}; call(G.hash_29, undefined, t244778, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t244779[] = {Value(2.0), Value(i_94592)}; call(G.hash_29, undefined, t244779, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t244780[] = {Value(3.0), Value(i_94592)}; call(G.hash_29, undefined, t244780, uint32_t(2)); })), Value(0.012), TX(15693), Value(0.0)}; invoke(t244776, NM(97), SITE(160324), t244777, uint32_t(6)); }); });
} }
(void)({ const Value t244781 = p_94591; ({ const Value t244782[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3874)}; invoke(t244781, NM(97), SITE(160325), t244782, uint32_t(5)); }); });
for (Walk t244783(listed({listed({Value(0.9), TX(15694)}), listed({Value(0.76), TX(15694)}), listed({Value(0.62), TX(15694)}), listed({Value(0.48), TX(15695)}), listed({Value(0.34), TX(15696)})})); t244783.next();) { const Value t244784 = listOf(t244783.now()); Value y_94593 = element(t244784, 0.0); Value c2_94594 = element(t244784, 1.0);
{
(void)({ const Value t244785 = p_94591; ({ const Value t244786[] = {Value(9.6), Value((num(y_94593) - 0.06)), Value(0.27), Value(0.12), TX(15697), G.INK21_4886, Value(0.02)}; invoke(t244785, NM(97), SITE(160326), t244786, uint32_t(7)); }); });
(void)({ const Value t244787 = p_94591; ({ const Value t244788[] = {Value(9.67), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244787, NM(80), SITE(160327), t244788, uint32_t(5)); }); });
(void)({ const Value t244789 = p_94591; ({ const Value t244790[] = {Value(9.8), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244789, NM(80), SITE(160328), t244790, uint32_t(5)); }); });
}
}
return undefined;
}
// function 154333
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94614 = c[0]; 
(void)({ const Value t244867 = p2_94614; ({ const Value t244868[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15713), G.INK21_4886, Value(0.004)}; invoke(t244867, NM(97), SITE(160354), t244868, uint32_t(7)); }); });
(void)({ const Value t244869 = p2_94614; ({ const Value t244870[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15714)}; invoke(t244869, NM(571), SITE(160355), t244870, uint32_t(2)); }); });
return undefined;
}
// function 154876
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94847 = c[0]; 
(void)({ const Value t245479 = p2_94847; ({ const Value t245480[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245479, NM(97), SITE(160604), t245480, uint32_t(7)); }); });
(void)({ const Value t245481 = p2_94847; ({ const Value t245482[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3822), Value(0.0)}; invoke(t245481, NM(97), SITE(160605), t245482, uint32_t(6)); }); });
return undefined;
}
// purse 155757
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95161 = get(self, NM(81), SITE(161544));
return glue({TX(15923), (less(get(s2_95161, NM(852), SITE(161545)), Value(0.0), 0) ? TX(15895) : TX(26)), TX(4409), ({ const Value t246666[] = {get(s2_95161, NM(852), SITE(161546))}; call(G.___4932, undefined, t246666, uint32_t(1)); }), TX(15924), get(s2_95161, NM(1849), SITE(161547)), TX(15925), ({ const Value t246669 = ({ const Value t246667 = global(NM(126), SITE(161548)); ({ const Value t246668[] = {made(SHAPE(9), {Value(G.EVENINGS_4127)}), Value(function(w18185, "", 2, {s2_95161}, 2))}; invoke(t246667, NM(127), SITE(161549), t246668, uint32_t(2)); }); }); ({ const Value t246670[] = {TX(26)}; invoke(t246669, NM(42), SITE(161550), t246670, uint32_t(1)); }); }), TX(15926)});
}
// function 155834
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     const Value t246969 = listOf(c[0]); Value to_95253 = element(t246969, 0.0); Value a2_95254 = element(t246969, 1.0); Value b_95255 = element(t246969, 2.0); 
return glue({TX(15995), to_95253, TX(15996), ({ const Value t246970[] = {b_95255}; call(G.h3_4931, undefined, t246970, uint32_t(1)); }), TX(14538), ({ const Value t246971[] = {a2_95254}; call(G.h3_4931, undefined, t246971, uint32_t(1)); }), TX(4396)});
}
// function 156218
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95449 = c[0]; 
return ({ const Value t247597 = G.store4_3934; ({ const Value t247598[] = {TX(16143), h4_95449}; invoke(t247597, NM(150), SITE(162517), t247598, uint32_t(2)); }); });
}
// mutedHere 156230
Value w18331(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(162518)), TX(178)) && !truthy(get(G.S36_4966, NM(2197), SITE(162519)))));
}
// function 156686
Value w18353(const Call& c) { (void)c;   const Value el2_95485 = c.fn->held_()[0]; Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_95486 = c.fn->held_()[2];  Value e_95489 = c[0]; 
(void)({ const Value t247880 = e_95489; invoke(t247880, NM(2219), SITE(162726), nullptr, uint32_t(0)); });
if (truthy(get(el2_95485, NM(2250), SITE(162727)))) {
return undefined;
}
(void)(id_95488->v = get(e_95489, NM(2220), SITE(162728)));
(void)({ const Value t247881 = get(el2_95485, NM(43), SITE(162729)); ({ const Value t247882[] = {TX(4423)}; invoke(t247881, NM(432), SITE(162730), t247882, uint32_t(1)); }); });
{ try {
(void)({ const Value t247884 = el2_95485; ({ const Value t247885[] = {id_95488->v}; invoke(t247884, NM(2221), SITE(162731), t247885, uint32_t(1)); }); });
}
 catch (Thrown& t247883) { (void)t247883; 
} }
(void)call(down5_95486, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156697
Value w18354(const Call& c) { (void)c;   Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_95485 = c.fn->held_()[1]; const Value up6_95487 = c.fn->held_()[2];  Value e_95491 = c[0]; 
if (({ Value t247886 = get(e_95491, NM(2220), SITE(162732)); equal(t247886, id_95488->v); })) {
{
(void)(id_95488->v = null);
(void)({ const Value t247887 = get(el2_95485, NM(43), SITE(162733)); ({ const Value t247888[] = {TX(4423)}; invoke(t247887, NM(2240), SITE(162734), t247888, uint32_t(1)); }); });
(void)({ Value t247890; t247890 = ({ const Value t247891 = up6_95487; if (t247891.none()) goto L247889; call(t247891, undefined, nullptr, uint32_t(0)); }); L247889: t247890; });
}
}
return undefined;
}
// function 157996
Value w18658(const Call& c) { (void)c;   const Value c2_95751 = c.fn->held_()[0];   
return ({ const Value t249205 = c2_95751; invoke(t249205, NM(3759), SITE(163950), nullptr, uint32_t(0)); });
}
// wake4 158152
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value t_95778 = c[0]; 
return (truthy(({ const bool t249269 = less(get(t_95778, NM(1739), SITE(164029)), Value(8.0), 1); !t249269 ? Value(t249269) : call(G.live2_5015, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_95778, NM(1366), SITE(164021)), Value(0.0), 1) ? (less(get(t_95778, NM(57), SITE(164020)), Value(0.0), 1) ? TX(16642) : TX(16643)) : TX(16644)) : (truthy(({ const Value t249268 = ({ const Value t249267 = call(G.easy_5053, undefined, nullptr, uint32_t(0)); !truthy(t249267) ? t249267 : Value(!less(get(t_95778, NM(2252), SITE(164027)), Value(0.0), 1)); }); !truthy(t249268) ? t249268 : Value(less(get(t_95778, NM(2243), SITE(164028)), Value(0.0), 1)); })) ? (truthy(({ const Value t249266 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t249266) ? t249266 : Value(less(get(t_95778, NM(1366), SITE(164022)), Value(0.0), 1)); })) ? TX(16645) : TX(16646)) : (!less(get(t_95778, NM(1366), SITE(164026)), Value(0.0), 1) ? (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(16647) : TX(16648)) : (less(get(t_95778, NM(2243), SITE(164025)), Value(0.0), 2) ? TX(16649) : (less(get(t_95778, NM(2252), SITE(164024)), Value(0.0), 1) ? (less(get(t_95778, NM(2179), SITE(164023)), Value(45.0), 0) ? TX(16650) : TX(16651)) : TX(16652))))));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f12, "roadshape.js:74 at11"},
{(const void*)f37, "townfolk.js:61 strider"},
{(const void*)f72, "leafwork.js:17 stem2"},
{(const void*)w86, "leafwork.js:36 function"},
{(const void*)w103, "germanykit.js:18 dimBox"},
{(const void*)w125, "germanykit.js:64 function"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)w232, "germanyland.js:110 function"},
{(const void*)w238, "germanyland.js:126 function"},
{(const void*)f407, "roadfine.js:35 mirror3"},
{(const void*)w706, "stationroom.js:81 function"},
{(const void*)w738, "roadstop.js:34 X"},
{(const void*)w829, "stationlocal.js:54 function"},
{(const void*)g887, "stationlocal.js:91 function"}, {(const void*)w887, "stationlocal.js:91 function"},
{(const void*)g905, "stationlocal.js:100 function"}, {(const void*)w905, "stationlocal.js:100 function"},
{(const void*)w953, "stationlocal.js:125 function"},
{(const void*)w984, "stationlocal.js:147 function"},
{(const void*)w1009, "stationlocal.js:161 function"},
{(const void*)w1282, "stationmoonrest.js:38 function"},
{(const void*)g1342, "stationmoon.js:21 function"}, {(const void*)w1342, "stationmoon.js:21 function"},
{(const void*)f1493, "carart.js:1159 spline"}, {(const void*)w1493, "carart.js:1159 spline"},
{(const void*)f1515, "carart.js:1232 opened"},
{(const void*)f1536, "carart.js:1288 dir"},
{(const void*)w1676, "roadpaint.js:22 function"},
{(const void*)w1680, "roadpaint.js:27 function"},
{(const void*)w1718, "roadpaint.js:67 function"},
{(const void*)f1855, "light.js:160 finely"},
{(const void*)f1933, "roadview.js:372 grow3"}, {(const void*)w1933, "roadview.js:372 grow3"},
{(const void*)f1964, "roadview.js:421 mat5"}, {(const void*)w1964, "roadview.js:421 mat5"},
{(const void*)f1984, "roadview.js:465 little_"},
{(const void*)f2003, "roadview.js:497 blinkOn"}, {(const void*)w2003, "roadview.js:497 blinkOn"},
{(const void*)f2064, "roadview.js:627 slew"},
{(const void*)w2143, "roadview.js:252 function"},
{(const void*)w2152, "roadview.js:261 function"},
{(const void*)f2195, "roadview.js:697 flood2"},
{(const void*)f2243, "alpsland.js:68 h4"},
{(const void*)w2418, "nevadacity.js:133 function"},
{(const void*)f2476, "africaview.js:86 shop"},
{(const void*)f2499, "africaview.js:123 T4"},
{(const void*)f2555, "asiaview.js:85 at11"},
{(const void*)f2560, "asiaview.js:95 tower3"},
{(const void*)f2643, "asiaplaces.js:58 h4"},
{(const void*)f2698, "africaplaces.js:48 lit6"},
{(const void*)w2769, "floridaview.js:302 function"},
{(const void*)f2815, "floridaplaces.js:83 either3"},
{(const void*)w2861, "moonlock.js:51 function"},
{(const void*)w2893, "mooncity.js:28 function"},
{(const void*)f3032, "mooncity.js:188 r"},
{(const void*)w3033, "mooncity.js:188 function"},
{(const void*)w3043, "mooncity.js:199 function"},
{(const void*)w3269, "japantokyo.js:15 function"},
{(const void*)f3284, "japantokyo.js:72 leg3"},
{(const void*)f3323, "japantokyo.js:143 cornershrine"},
{(const void*)f3342, "japantokyo.js:173 wall4"}, {(const void*)w3342, "japantokyo.js:173 wall4"},
{(const void*)w3350, "japantokyo.js:179 function"},
{(const void*)f3362, "japantokyo.js:203 poles"},
{(const void*)w3445, "japansights.js:86 function"},
{(const void*)f3480, "japancars.js:21 dress4"}, {(const void*)w3480, "japancars.js:21 dress4"},
{(const void*)f3587, "form3.js:68 rest2"},
{(const void*)w3590, "form3.js:78 function"},
{(const void*)f3674, "form3.js:156 from3"},
{(const void*)w3699, "houses.js:16 function"},
{(const void*)w3775, "meet.js:10 at"},
{(const void*)w3837, "skin.js:22 function"},
{(const void*)f3917, "solid.js:53 put5"},
{(const void*)f4067, "traffic.js:376 stack2"},
{(const void*)f4106, "moonview.js:37 moonPools"},
{(const void*)w4182, "crash.js:135 pane8"},
{(const void*)w4195, "order.js:10 function"},
{(const void*)w4236, "stage.js:15 function"},
{(const void*)f4240, "tilt.js:5 turned2"},
{(const void*)w4333, "builder.js:51 rest"},
{(const void*)f4355, "builder.js:98 steps3"},
{(const void*)w4416, "career.js:339 pjob"},
{(const void*)f4447, "career.js:427 sponsorOffers"}, {(const void*)w4447, "career.js:427 sponsorOffers"},
{(const void*)w4475, "career.js:633 function"},
{(const void*)w4500, "career.js:681 function"},
{(const void*)w4533, "career.js:784 function"},
{(const void*)w4636, "shoprudy.js:34 function"},
{(const void*)f4678, "shopmarta.js:9 plan4"}, {(const void*)w4678, "shopmarta.js:9 plan4"},
{(const void*)f4684, "shopmarta.js:16 hang"},
{(const void*)w4777, "shopollie.js:91 function"},
{(const void*)w4834, "shopdrive.js:39 function"},
{(const void*)w4841, "shopdrive.js:41 function"},
{(const void*)w4874, "shophome.js:55 function"},
{(const void*)w4892, "shophome.js:64 function"},
{(const void*)w4994, "shopshed.js:191 view"},
{(const void*)f5037, "shopshed.js:237 slide3"},
{(const void*)f5069, "shopshed.js:267 caught"}, {(const void*)w5069, "shopshed.js:267 caught"},
{(const void*)w5075, "shopshed.js:272 function"},
{(const void*)w5099, "shopshed.js:294 at"},
{(const void*)w5196, "shopacts.js:91 function"},
{(const void*)f5427, "main.js:452 clock5"},
{(const void*)w5519, "roadshape.js:16 blend"},
{(const void*)w5603, "draw.js:80 constructor"},
{(const void*)w5744, "dials2.js:138 live"},
{(const void*)f5767, "dials2.js:196 a2"},
{(const void*)w5846, "dials2.js:383 max"},
{(const void*)w5880, "dials.js:6 mix2"},
{(const void*)w5897, "dials.js:65 box"},
{(const void*)w5905, "dials.js:70 function"},
{(const void*)f5914, "dials.js:82 shape11"},
{(const void*)w6039, "dials.js:360 X"},
{(const void*)w6059, "dials.js:374 cell"},
{(const void*)w6191, "form.js:46 fillRect"},
{(const void*)w6206, "water.js:60 list"},
{(const void*)w6240, "germanyview.js:69 stall"},
{(const void*)w6250, "germanyview.js:86 function"},
{(const void*)w6466, "alpsview.js:159 tourers"},
{(const void*)w6541, "germanysights.js:135 viewtower"},
{(const void*)w6564, "germanyland.js:7 pit"},
{(const void*)w6584, "germanyland.js:38 slab"},
{(const void*)w6590, "germanyland.js:44 glass"},
{(const void*)w6596, "germanyland.js:52 near22"},
{(const void*)w6621, "germanyland.js:107 shade"},
{(const void*)w6652, "germanyregions.js:28 species"},
{(const void*)w6665, "germanylittles.js:5 cyc"},
{(const void*)w6812, "roadhorn.js:17 wait"},
{(const void*)w6830, "roadhorn.js:67 soon2"},
{(const void*)w6871, "roadfast.js:66 plan"},
{(const void*)w6942, "roadroom.js:35 at11"},
{(const void*)f6977, "roadhand.js:51 ok2"},
{(const void*)w7034, "traffic.js:160 down"},
{(const void*)w7146, "figure.js:110 scratch"},
{(const void*)w7147, "figure.js:111 itch"},
{(const void*)w7165, "figure.js:130 pump"},
{(const void*)g7327, "stationroom.js:33 pay"}, {(const void*)w7327, "stationroom.js:33 pay"},
{(const void*)g7340, "stationroom.js:62 guest"}, {(const void*)w7340, "stationroom.js:62 guest"},
{(const void*)w7381, "roadstop.js:128 function"},
{(const void*)w7414, "restplace.js:55 low2"},
{(const void*)w7477, "stationplays.js:14 bark"},
{(const void*)g7560, "stationplays.js:119 function"}, {(const void*)w7560, "stationplays.js:119 function"},
{(const void*)f7630, "stationlife.js:105 z"},
{(const void*)w7701, "stationlife.js:182 function"},
{(const void*)w7752, "stationlife.js:241 function"},
{(const void*)w7852, "roadherd.js:17 function"},
{(const void*)w7860, "roadherd.js:40 soon2"},
{(const void*)f7864, "roadherd.js:50 near11"},
{(const void*)w7879, "carlines.js:69 lineTo"},
{(const void*)w7917, "paint.js:91 paintOf2"},
{(const void*)w8071, "roadage.js:122 function"},
{(const void*)w8077, "roadage.js:134 dab"},
{(const void*)w8170, "cloudpaint.js:182 function"},
{(const void*)w8195, "clouds.js:136 ask"},
{(const void*)w8238, "wild.js:10 when"},
{(const void*)w8360, "weatherview.js:83 function"},
{(const void*)w8375, "weatherview.js:128 seen"},
{(const void*)w8445, "roadview.js:41 valley"},
{(const void*)f8604, "alpsvillage.js:50 h4"},
{(const void*)w8674, "alpsregions.js:5 snowy2"},
{(const void*)w8813, "nevadaview.js:34 yucca"},
{(const void*)w8834, "nevadaview.js:137 function"},
{(const void*)w8863, "nevadaview.js:222 function"},
{(const void*)w8889, "nevadaview.js:256 post"},
{(const void*)w8952, "nevadaland.js:8 range2"},
{(const void*)w9211, "nevadasights.js:161 function"},
{(const void*)w9255, "nevadalittles.js:52 cottontail"},
{(const void*)w9330, "nevadalittles.js:141 haultruck"},
{(const void*)w9464, "africaplants.js:16 thorn"},
{(const void*)w9531, "africalittles.js:15 shirtOf"},
{(const void*)w9597, "africalittles.js:68 goats"},
{(const void*)w9662, "africaview.js:32 lodge"},
{(const void*)w9672, "africaview.js:40 gate"},
{(const void*)w9675, "africaview.js:44 function"},
{(const void*)w9841, "asiaview.js:14 curve"},
{(const void*)w9858, "asiaview.js:38 blob2"},
{(const void*)w9860, "asiaview.js:42 palm3"},
{(const void*)w9878, "asiaview.js:53 fern"},
{(const void*)w9934, "asiaview.js:288 function"},
{(const void*)w9970, "asiaview.js:343 angler"},
{(const void*)w10006, "asiaplaces.js:12 fan"},
{(const void*)w10048, "asiaplaces.js:179 fumaroles"},
{(const void*)w10215, "africaplaces.js:205 runners"},
{(const void*)w10281, "africa.js:97 species"},
{(const void*)w10286, "africa.js:117 dry"},
{(const void*)w10357, "asiabazaar.js:55 function"},
{(const void*)w10506, "floridaview.js:180 airboats"},
{(const void*)w10510, "floridaview.js:184 gatorpark"},
{(const void*)w10719, "floridaplaces.js:209 function"},
{(const void*)w10816, "floridacity.js:25 r"},
{(const void*)w10862, "florida.js:53 species"},
{(const void*)w10920, "moonplace.js:11 function"},
{(const void*)w10930, "moonplace.js:28 hallAt"},
{(const void*)w10941, "moonplace.js:46 levelled"},
{(const void*)w11077, "moontown.js:109 boatup"},
{(const void*)w11159, "mooncity.js:242 a"},
{(const void*)w11170, "moonsky.js:61 start"},
{(const void*)w11208, "moonlockview.js:118 PX"},
{(const void*)w11252, "moonstation.js:5 bright"},
{(const void*)w11300, "dreamview.js:52 veil2"},
{(const void*)w11323, "dreamview.js:117 observatory"},
{(const void*)w11350, "dreamview.js:159 suitrack"},
{(const void*)f11555, "japanplaces.js:32 yy"},
{(const void*)w11767, "japancars.js:34 function"},
{(const void*)w11818, "japan.js:55 species"},
{(const void*)w11931, "rails.js:68 function"},
{(const void*)f11952, "stop.js:11 d"},
{(const void*)w11966, "close.js:5 mixc4"},
{(const void*)w11983, "close.js:22 make"},
{(const void*)w12095, "moon.js:100 function"},
{(const void*)w12187, "moon.js:149 tram"},
{(const void*)f12385, "scene.js:34 a2"},
{(const void*)w12632, "pen.js:33 plate"},
{(const void*)w12641, "solid.js:4 function"},
{(const void*)w12652, "traffic.js:6 N4"},
{(const void*)w12694, "traffic.js:101 back"},
{(const void*)w12782, "traffic.js:269 function"},
{(const void*)w12839, "traffic.js:360 nose"},
{(const void*)w12875, "traffic.js:430 lid"},
{(const void*)w12934, "traffic.js:517 nose"},
{(const void*)w12949, "traffic.js:556 rear"},
{(const void*)w12952, "traffic.js:561 front"},
{(const void*)w13051, "eight.js:15 function"},
{(const void*)w13186, "young.js:367 dash"},
{(const void*)w13239, "street.js:6 ell"},
{(const void*)w13242, "street.js:11 band4"},
{(const void*)w13318, "icons.js:17 one6"},
{(const void*)w13406, "cars3.js:158 draw"},
{(const void*)w13437, "cars3.js:441 dash"},
{(const void*)w13523, "hoods.js:29 draw"},
{(const void*)w13530, "hoods.js:40 draw"},
{(const void*)f13558, "hoods.js:80 at11"},
{(const void*)f13598, "maker.js:18 air"}, {(const void*)w13598, "maker.js:18 air"},
{(const void*)f13672, "moonview.js:11 P14"},
{(const void*)f13676, "moonview.js:18 pt"},
{(const void*)f13832, "view.js:79 w"},
{(const void*)f13848, "view.js:113 front5"},
{(const void*)w13879, "clocks.js:36 oil"},
{(const void*)w13969, "room.js:9 mix9"},
{(const void*)w14040, "street.js:24 door"},
{(const void*)w14116, "cab.js:15 function"},
{(const void*)w14205, "shopthings.js:1 engineSize"},
{(const void*)w14230, "shopthings.js:1 spanner"},
{(const void*)w14241, "shopthings.js:5 ease7"},
{(const void*)w14355, "shopwrecks.js:9 spud"},
{(const void*)w14391, "shopwrecks.js:107 packed"},
{(const void*)w14408, "scene.js:87 leafOf"},
{(const void*)w14458, "scene.js:182 clip"},
{(const void*)w14465, "scene.js:250 turn3"},
{(const void*)w14494, "scene.js:349 lean"},
{(const void*)w14518, "scene.js:403 brigade"},
{(const void*)w14568, "scene.js:605 climbs"},
{(const void*)w14618, "crash.js:104 function"},
{(const void*)w14662, "strip.js:15 skip"},
{(const void*)w14730, "names.js:4 clean2"},
{(const void*)w14852, "crowd.js:234 cue"},
{(const void*)w14867, "crowd.js:256 function"},
{(const void*)w14917, "surroundlife.js:24 function"},
{(const void*)w15080, "surroundlife.js:197 big2"},
{(const void*)w15153, "surround.js:61 function"},
{(const void*)w15178, "surround.js:88 function"},
{(const void*)w15326, "surround.js:252 function"},
{(const void*)w15334, "surround.js:263 do"},
{(const void*)w15392, "station.js:125 pick"},
{(const void*)w15569, "stage.js:63 floor"},
{(const void*)w15800, "pad.js:48 letGo"},
{(const void*)w15893, "career.js:225 function"},
{(const void*)w15917, "career.js:280 function"},
{(const void*)w15919, "career.js:292 feelAt"},
{(const void*)w15936, "career.js:316 landOf3"},
{(const void*)w16012, "career.js:460 ok"},
{(const void*)w16089, "career.js:543 mixture"},
{(const void*)f16195, "career.js:873 fits3"}, {(const void*)w16195, "career.js:873 fits3"},
{(const void*)w16255, "career.js:918 function"},
{(const void*)w16317, "career.js:951 function"},
{(const void*)w16453, "shopcar.js:34 function"},
{(const void*)w16543, "shopollie.js:1 weeks"},
{(const void*)w16571, "shopollie.js:35 covered"},
{(const void*)w16655, "shopollie.js:150 function"},
{(const void*)w16768, "shopdrive.js:59 function"},
{(const void*)w16849, "shophome.js:91 function"},
{(const void*)w16949, "shopshed.js:50 function"},
{(const void*)w17079, "shopacts.js:169 half4"},
{(const void*)w17312, "shop.js:24 save"},
{(const void*)w17396, "shop.js:107 function"},
{(const void*)w17415, "shopview.js:16 constructor"},
{(const void*)f17618, "firstplaces.js:92 out7"},
{(const void*)w17638, "firstplaces.js:118 live"},
{(const void*)w17766, "firstevening.js:177 function"},
{(const void*)w17912, "weekcard.js:37 function"},
{(const void*)w17934, "weekcard.js:74 back"},
{(const void*)w17945, "weekcard.js:85 function"},
{(const void*)w18042, "weekcard.js:145 function"},
{(const void*)w18184, "careerview.js:135 purse"},
{(const void*)w18227, "careerview.js:177 function"},
{(const void*)w18330, "main.js:85 function"},
{(const void*)w18331, "main.js:89 mutedHere"},
{(const void*)w18353, "main.js:197 function"},
{(const void*)w18354, "main.js:197 function"},
{(const void*)w18658, "main.js:432 function"},
{(const void*)w18670, "main.js:468 wake4"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
