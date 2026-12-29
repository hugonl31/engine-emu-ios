#include "game.hpp"
// strider 7420
Value f37(Value c2_6450, Value o_6451, double phase2_6452, bool back4_6453, bool stand7_6454) { Globals& G = *now_; 
Value k_6455 = ({ const Value t341 = get(o_6451, NM(107), SITE(267)); truthy(t341) ? t341 : Value(1.0); }); Value ink_6456 = TX(63); double s2_6457 = (stand7_6454 ? 0.0 : std::sin(phase2_6452)); double co_6458 = (stand7_6454 ? 0.0 : std::cos(phase2_6452)); double hip_6459 = (0.88 - (0.02 * std::fabs(s2_6457))); double sh2_6460 = (hip_6459 + 0.52); Value L2_6461 = Value(array()); double sway_6465 = (0.018 * s2_6457); double fat_6466 = (1.0 + (num(({ const Value t342 = get(o_6451, NM(114), SITE(268)); truthy(t342) ? t342 : Value(0.0); })) * 0.35));


double first3_6469 = (((s2_6457 > 0.0) == !back4_6453) ? (-1.0) : 1.0);
(void)f41(first3_6469, s2_6457, co_6458, back4_6453, o_6451, sway_6465, hip_6459, L2_6461);
(void)f41((-first3_6469), s2_6457, co_6458, back4_6453, o_6451, sway_6465, hip_6459, L2_6461);
if (back4_6453) {
{
(void)f42((-1.0), s2_6457, o_6451, fat_6466, sh2_6460, sway_6465, L2_6461);
(void)f42(1.0, s2_6457, o_6451, fat_6466, sh2_6460, sway_6465, L2_6461);
}
}
if (truthy(get(o_6451, NM(110), SITE(269)))) {
{
double w_6498 = (0.17 + (0.05 * num(get(o_6451, NM(110), SITE(270))))); double y_6499 = (hip_6459 - (0.74 * num(get(o_6451, NM(110), SITE(271)))));
(void)({ Value t343 = listed({listed({Value((-0.14)), Value((hip_6459 + 0.06))}), listed({Value(0.14), Value((hip_6459 + 0.06))}), listed({Value((w_6498 + (0.03 * s2_6457))), Value(y_6499)}), listed({Value(((-w_6498) + (0.03 * s2_6457))), Value(y_6499)})}); f40(t343, get(o_6451, NM(103), SITE(272)), L2_6461); });
}
}
(void)({ Value t344 = listed({listed({Value((((-0.145) * fat_6466) + sway_6465)), Value((hip_6459 - 0.04))}), listed({Value(((0.145 * fat_6466) + sway_6465)), Value((hip_6459 - 0.04))}), listed({Value((0.2 * fat_6466)), Value((sh2_6460 - 0.03))}), listed({Value(0.1), Value((sh2_6460 + 0.045))}), listed({Value((-0.1)), Value((sh2_6460 + 0.045))}), listed({Value(((-0.2) * fat_6466)), Value((sh2_6460 - 0.03))})}); f40(t344, get(o_6451, NM(102), SITE(273)), L2_6461); });
if (truthy(({ const bool t345 = back4_6453; !t345 ? Value(t345) : get(o_6451, NM(119), SITE(274)); }))) {
(void)({ Value t346 = listed({listed({Value((-0.15)), Value((sh2_6460 - 0.02))}), listed({Value(0.15), Value((sh2_6460 - 0.02))}), listed({Value(0.17), Value((hip_6459 + 0.1))}), listed({Value((-0.17)), Value((hip_6459 + 0.1))})}); f40(t346, get(o_6451, NM(119), SITE(275)), L2_6461); });
}
if (truthy(({ const bool t347 = !back4_6453; !t347 ? Value(t347) : get(o_6451, NM(119), SITE(276)); }))) {
for (Walk t348(listed({Value((-1.0)), Value(1.0)})); t348.next();) { Value d_6500 = t348.now();
(void)({ Value t349 = listed({listed({Value((num(d_6500) * 0.12)), Value(sh2_6460)}), listed({Value((num(d_6500) * 0.13)), Value((sh2_6460 - 0.3))})}); f38(t349, 0.035, get(o_6451, NM(119), SITE(277)), L2_6461); });
}
}
Value hold4_6470 = null;
if (!back4_6453) {
{
(void)f42((-1.0), s2_6457, o_6451, fat_6466, sh2_6460, sway_6465, L2_6461);
(void)(hold4_6470 = f42(1.0, s2_6457, o_6451, fat_6466, sh2_6460, sway_6465, L2_6461));
}
}
double big3_6471 = (less(k_6455, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6472 = (sh2_6460 + (0.22 * (less(k_6455, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6473 = (0.105 * big3_6471); Value hair_6474 = ({ const Value t350 = get(o_6451, NM(104), SITE(278)); truthy(t350) ? t350 : TX(67); });
if (truthy(({ const bool t352 = !back4_6453; !t352 ? Value(t352) : ({ const Value t351 = get(o_6451, NM(123), SITE(279)); truthy(t351) ? t351 : get(o_6451, NM(124), SITE(280)); }); }))) {
(void)({ double t353 = (hy2_6472 - (R3_6473 * (truthy(get(o_6451, NM(123), SITE(281))) ? 0.55 : 0.2))); f39(Value(0.0), Value(t353), (R3_6473 * 1.25), (R3_6473 * (truthy(get(o_6451, NM(123), SITE(282))) ? 1.7 : 1.3)), hair_6474, L2_6461); });
}
(void)({ Value t354 = listed({listed({Value(0.0), Value((sh2_6460 + 0.02))}), listed({Value(0.0), Value((hy2_6472 - 0.05))})}); f38(t354, 0.085, get(o_6451, NM(105), SITE(283)), L2_6461); });
(void)f39(Value(0.0), Value(hy2_6472), R3_6473, (R3_6473 * 1.2), get(o_6451, NM(105), SITE(284)), L2_6461);
if (back4_6453) {
{
(void)f39(Value(0.0), Value((hy2_6472 + (R3_6473 * 0.12))), (R3_6473 * 1.06), (R3_6473 * 1.18), hair_6474, L2_6461);
if (truthy(get(o_6451, NM(123), SITE(285)))) {
(void)f40(listed({listed({Value((-R3_6473)), Value(hy2_6472)}), listed({Value(R3_6473), Value(hy2_6472)}), listed({Value((R3_6473 * 0.8)), Value((hy2_6472 - (R3_6473 * 2.3)))}), listed({Value(((-R3_6473) * 0.8)), Value((hy2_6472 - (R3_6473 * 2.3)))})}), hair_6474, L2_6461);
}
if (truthy(get(o_6451, NM(124), SITE(286)))) {
(void)f39(Value(0.0), Value((hy2_6472 - (R3_6473 * 0.4))), (R3_6473 * 1.15), (R3_6473 * 1.1), hair_6474, L2_6461);
}
}
} else {
{
(void)f40(listed({listed({Value(((-R3_6473) * 1.08)), Value(hy2_6472)}), listed({Value(((-R3_6473) * 1.05)), Value((hy2_6472 + (R3_6473 * 0.85)))}), listed({Value(((-R3_6473) * 0.5)), Value((hy2_6472 + (R3_6473 * 1.36)))}), listed({Value((R3_6473 * 0.5)), Value((hy2_6472 + (R3_6473 * 1.36)))}), listed({Value((R3_6473 * 1.05)), Value((hy2_6472 + (R3_6473 * 0.85)))}), listed({Value((R3_6473 * 1.08)), Value(hy2_6472)}), listed({Value((R3_6473 * 0.8)), Value((hy2_6472 + (R3_6473 * 0.55)))}), listed({Value(((-R3_6473) * 0.8)), Value((hy2_6472 + (R3_6473 * 0.55)))})}), hair_6474, L2_6461);
if (truthy(get(o_6451, NM(111), SITE(287)))) {
(void)f40(listed({listed({Value(((-R3_6473) * 0.8)), Value((hy2_6472 - (R3_6473 * 0.25)))}), listed({Value((R3_6473 * 0.8)), Value((hy2_6472 - (R3_6473 * 0.25)))}), listed({Value((R3_6473 * 0.4)), Value((hy2_6472 - (R3_6473 * 1.25)))}), listed({Value(((-R3_6473) * 0.4)), Value((hy2_6472 - (R3_6473 * 1.25)))})}), hair_6474, L2_6461);
}
}
}
if (truthy(get(o_6451, NM(125), SITE(288)))) {
(void)f39(Value(0.0), Value((hy2_6472 + (R3_6473 * 1.35))), (R3_6473 * 0.45), (R3_6473 * 0.42), hair_6474, L2_6461);
}
if (equal(get(o_6451, NM(115), SITE(289)), Value(6.0))) {
(void)({ Value t355 = listed({listed({Value(((-R3_6473) * 2.3)), Value((hy2_6472 + (R3_6473 * 0.5)))}), listed({Value((R3_6473 * 2.3)), Value((hy2_6472 + (R3_6473 * 0.5)))}), listed({Value(0.0), Value((hy2_6472 + (R3_6473 * 1.9)))})}); f40(t355, get(o_6451, NM(116), SITE(290)), L2_6461); });
} else {
if (truthy(get(o_6451, NM(115), SITE(291)))) {
{
(void)({ Value t356 = listed({listed({Value(((-R3_6473) * 1.12)), Value((hy2_6472 + (R3_6473 * 0.5)))}), listed({Value((R3_6473 * 1.12)), Value((hy2_6472 + (R3_6473 * 0.5)))}), listed({Value((R3_6473 * 0.85)), Value((hy2_6472 + (R3_6473 * 1.45)))}), listed({Value(((-R3_6473) * 0.85)), Value((hy2_6472 + (R3_6473 * 1.45)))})}); f40(t356, get(o_6451, NM(116), SITE(292)), L2_6461); });
if (equal(get(o_6451, NM(115), SITE(293)), Value(2.0))) {
(void)({ Value t357 = listed({listed({Value(((-R3_6473) * 1.8)), Value((hy2_6472 + (R3_6473 * 0.55)))}), listed({Value((R3_6473 * 1.8)), Value((hy2_6472 + (R3_6473 * 0.55)))})}); f38(t357, 0.035, get(o_6451, NM(116), SITE(294)), L2_6461); });
}
if (equal(get(o_6451, NM(115), SITE(295)), Value(3.0))) {
(void)f39(Value(0.0), Value((hy2_6472 + (R3_6473 * 1.65))), (R3_6473 * 0.35), (R3_6473 * 0.35), TX(68), L2_6461);
}
if ((equal(get(o_6451, NM(115), SITE(296)), Value(1.0)) && !back4_6453)) {
(void)({ Value t358 = listed({listed({Value(((-R3_6473) * 0.8)), Value((hy2_6472 + (R3_6473 * 0.5)))}), listed({Value((R3_6473 * 0.8)), Value((hy2_6472 + (R3_6473 * 0.5)))})}); f38(t358, 0.05, get(o_6451, NM(116), SITE(297)), L2_6461); });
}
}
}
}
if (truthy(get(o_6451, NM(120), SITE(298)))) {
{
double x_6501 = 0.12; double y_6502 = (hy2_6472 + 0.32);
(void)f38(listed({({ const Value t359 = hold4_6470; truthy(t359) ? t359 : listed({Value(0.16), Value((sh2_6460 - 0.06))}); }), listed({Value(x_6501), Value((y_6502 + 0.2))})}), 0.02, TX(69), L2_6461);
(void)({ Value t362 = ({ const Value t360 = global(NM(126), SITE(299)); ({ const Value t361[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w43, "", 2, {Value(x_6501), Value(y_6502)}, 2))}; invoke(t360, NM(127), SITE(300), t361, uint32_t(2)); }); }); f40(t362, get(o_6451, NM(121), SITE(301)), L2_6461); });
}
}
(void)({ const Value t363 = c2_6450; invoke(t363, NM(54), SITE(302), nullptr, uint32_t(0)); });
(void)({ const Value t364 = c2_6450; ({ const Value t365[] = {k_6455, k_6455}; invoke(t364, NM(128), SITE(303), t365, uint32_t(2)); }); });
(void)({ const Value t367 = ({ const Value t366 = TX(70); set(c2_6450, NM(129), t366, SITE(304)); t366; }); set(c2_6450, NM(130), t367, SITE(305)); t367; });
for (Walk t368(L2_6461); t368.next();) { const Value t369 = listOf(t368.now()); Value t_6506 = element(t369, 0.0); Value p_6507 = element(t369, 1.0); Value w_6508 = element(t369, 2.0); Value col_6509 = element(t369, 3.0);
for (Walk t370(listed({Value(0.0), Value(1.0)})); t370.next();) { Value pass2_6510 = t370.now();
{
double g_6511 = (truthy(pass2_6510) ? 0.0 : 0.026);
(void)({ const Value t372 = ({ const Value t371 = (truthy(pass2_6510) ? col_6509 : ink_6456); set(c2_6450, NM(131), t371, SITE(306)); t371; }); set(c2_6450, NM(49), t372, SITE(307)); t372; });
(void)({ const Value t373 = c2_6450; invoke(t373, NM(132), SITE(308), nullptr, uint32_t(0)); });
if (equal(t_6506, Value(1.0))) {
{
(void)({ const Value t374 = c2_6450; ({ const Value t375[] = {element(p_6507, 0.0), element(p_6507, 1.0), add(element(p_6507, 2.0), Value((g_6511 / 2.0))), add(element(p_6507, 3.0), Value((g_6511 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU4_205)}; invoke(t374, NM(133), SITE(309), t375, uint32_t(7)); }); });
(void)({ const Value t376 = c2_6450; invoke(t376, NM(134), SITE(310), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t377 = p_6507; ({ const Value t378[] = {Value(function(w44, "", 2, {c2_6450}, 2))}; invoke(t377, NM(12), SITE(311), t378, uint32_t(1)); }); });
if (equal(t_6506, Value(0.0))) {
{
(void)({ const Value t379 = add(w_6508, Value(g_6511)); set(c2_6450, NM(135), t379, SITE(312)); t379; });
(void)({ const Value t380 = c2_6450; invoke(t380, NM(136), SITE(313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t381 = c2_6450; invoke(t381, NM(137), SITE(314), nullptr, uint32_t(0)); });
(void)({ const Value t382 = c2_6450; invoke(t382, NM(134), SITE(315), nullptr, uint32_t(0)); });
if (truthy(g_6511)) {
{
(void)({ const double t383 = g_6511; set(c2_6450, NM(135), Value(t383), SITE(316)); t383; });
(void)({ const Value t384 = c2_6450; invoke(t384, NM(136), SITE(317), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t385 = c2_6450; invoke(t385, NM(61), SITE(318), nullptr, uint32_t(0)); });
return undefined;
}
// r 14581
Value w231(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8121 = c.fn->held_()[0];  Value n3_8153 = c[0]; 
return ({ const Value t3607[] = {get(o_8121, NM(72), SITE(2334)), n3_8153}; call(G.hash_29, undefined, t3607, uint32_t(2)); });
}
// run9 16654
double f256(Value h4_8418, Value V3_8414, Value R3_8344) { 
return Jmax(900.0, ({ double t4228 = (1.5 * std::fabs((num(h4_8418) - num(V3_8414)))); (t4228 / ((num(get(R3_8344, NM(252), SITE(2723))) / 100.0) * 0.7)); }));
}
// order3 16573
Value f312(double b_8660, Box* JOURNEYS_8279, Box* seed2_8275) { Globals& G = *now_; 
Value l_8661 = ({ const Value t4471 = JOURNEYS_8279->v; ({ const Value t4472[] = {Value(function(w313, "", 2, {}, 2))}; invoke(t4471, NM(41), SITE(2886), t4472, uint32_t(1)); }); });
{ double i_8664 = (num(lengthOf(l_8661, SITE(2887))) - 1.0);
for (; (i_8664 > 0.0); (i_8664 = (i_8664 - 1.0))) {
{
double k_8665 = std::floor(({ Value t4475 = ({ const Value t4474[] = {seed2_8275->v, Value(11.0), Value(b_8660), Value(i_8664)}; call(G.hash_29, undefined, t4474, uint32_t(4)); }); (num(t4475) * (i_8664 + 1.0)); }));
(void)({ const Value t4476 = listed({element(l_8661, k_8665), element(l_8661, i_8664)}); const Value t4477 = listOf(t4476); ({ const Value t4478 = element(t4477, 0.0); put(l_8661, Value(i_8664), t4478); t4478; }); ({ const Value t4479 = element(t4477, 1.0); put(l_8661, Value(k_8665), t4479); t4479; }); t4476; });
}
} }
return l_8661;
}
// lit6 21375
Value f458(double a3_9464, Value col_9465, Value fire4_9446, Value line8_9447, Value c2_9425, Value css11_9426, Value K_9415, double g_9432) { if (missing(col_9465)) col_9465 = fire4_9446; 
double y02_9466 = f454(add(line8_9447, Value(420.0)), K_9415, g_9432); double y12_9467 = Jmax((y02_9466 + 3.0), f454(Value((num(line8_9447) - 420.0)), K_9415, g_9432)); Value q2_9468 = ({ const Value t6261 = c2_9425; ({ const Value t6262[] = {Value(0.0), Value(y02_9466), Value(0.0), Value(y12_9467)}; invoke(t6261, NM(225), SITE(4329), t6262, uint32_t(4)); }); });
(void)({ const Value t6263 = q2_9468; ({ const Value t6264[] = {Value(0.0), ({ const Value t6265[] = {col_9465, Value(a3_9464)}; call(css11_9426, undefined, t6265, uint32_t(2)); })}; invoke(t6263, NM(226), SITE(4330), t6264, uint32_t(2)); }); });
(void)({ const Value t6266 = q2_9468; ({ const Value t6267[] = {Value(1.0), ({ const Value t6268[] = {col_9465, Value(0.0)}; call(css11_9426, undefined, t6268, uint32_t(2)); })}; invoke(t6266, NM(226), SITE(4331), t6267, uint32_t(2)); }); });
return q2_9468;
}
// nozzle 22406
Value w526(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7107 = listed({listed({Value((num(x_9775) - 0.04)), Value((num(y_9776) - 0.06))}), listed({x_9775, add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.12)), Value((num(y_9776) - 0.02))})}); f495(t7107, 0.05, ({ const Value t7106[] = {TX(63)}; call(tint4_9767, undefined, t7106, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// g 25252
Value w672(const Call& c) { (void)c;   const Value c2_10591 = c.fn->held_()[0];  Value i_10667 = c[0]; Value p_10668 = restArgs(c, 1); 
return ({ const Value t10639 = c2_10591; const Value t10640 = element(t10639, i_10667); ({ Arr* t10641 = array(1); spread(t10641, ({ const Value t10642 = p_10668; invoke(t10642, NM(605), SITE(6750), nullptr, uint32_t(0)); })); const Value t10641r = call(t10640, t10639, t10641->a, uint32_t(t10641->n)); keep(t10641); t10641r; }); });
}
// function 26557
Value w714(const Call& c) { (void)c;     Value v_11015 = c[0]; 
return Value((num(v_11015) * 0.8));
}
// see 26793
Value w740(const Call& c) { (void)c;   const Value PX_11156 = c.fn->held_()[0]; const Value i_11150 = c.fn->held_()[1]; const Value z_11163 = c.fn->held_()[2]; const Value K_11149 = c.fn->held_()[3];  Value a2_11168 = c[0]; Value b_11169 = c[1]; 
return Value((({ Value t11925 = ({ const Value t11924[] = {add(get(i_11150, NM(81), SITE(7651)), b_11169), z_11163}; call(PX_11156, undefined, t11924, uint32_t(2)); }); less(t11925, Value((num(get(get(K_11149, NM(204), SITE(7652)), NM(0), SITE(7653))) - 5.0)), 1); }) && ({ Value t11927 = ({ const Value t11926[] = {add(get(i_11150, NM(81), SITE(7654)), a2_11168), z_11163}; call(PX_11156, undefined, t11926, uint32_t(2)); }); less(t11927, add(get(K_11149, NM(264), SITE(7655)), Value(5.0)), 0); })));
}
// pumps 26895
Value f759(Value K_11250, Value i_11251, Value B8_11252, Value T4_11253, Value look7_11254, Value me_11255) { Globals& G = *now_; 
const Value t12089 = K_11250; needObject(t12089); Value c2_11256 = get(t12089, NM(99), SITE(7761)); Value css11_11257 = get(t12089, NM(188), SITE(7762)); Value L2_11258 = get(t12089, NM(190), SITE(7763)); const Value t12091 = listOf(({ const Value t12090 = get(look7_11254, NM(847), SITE(7764)); truthy(t12090) ? t12090 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11253, NM(833), SITE(7765))}); })); Value body3_11259 = element(t12091, 0.0); Value stripe_11260 = element(t12091, 1.0); Value m3_11261 = get(B8_11252, NM(191), SITE(7766));
(void)({ const Value t12092 = B8_11252; ({ const Value t12093[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12094 = T4_11253; ({ const Value t12095[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12094, NM(601), SITE(7767), t12095, uint32_t(1)); }); }), Value(true)}; invoke(t12092, NM(227), SITE(7768), t12093, uint32_t(6)); }); });
if (!truthy(get(look7_11254, NM(240), SITE(7769)))) {
for (Walk t12096(({ const Value t12097 = get(look7_11254, NM(848), SITE(7770)); truthy(t12097) ? t12097 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12096.next();) { Value x_11262 = t12096.now();
(void)({ const Value t12098 = B8_11252; ({ const Value t12099[] = {Value((({ double t12100 = (num(x_11262) * 0.99); (t12100 + (3.3 * (equal(x_11262, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12101 = T4_11253; ({ const Value t12102[] = {({ const Value t12103 = get(look7_11254, NM(849), SITE(7771)); truthy(t12103) ? t12103 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12101, NM(601), SITE(7772), t12102, uint32_t(1)); }); })}; invoke(t12098, NM(227), SITE(7773), t12099, uint32_t(5)); }); });
}
}
{ double q2_11263 = 0.0;
for (; ({ double t12105 = q2_11263; less(Value(t12105), get(G.STOP_527, NM(842), SITE(7774)), 0); }); (q2_11263 = (q2_11263 + 1.0))) {
{
double x_11264 = ({ double t12107 = ({ double t12106 = q2_11263; (t12106 - ((num(get(G.STOP_527, NM(842), SITE(7775))) - 1.0) / 2.0)); }); (t12107 * num(get(G.STOP_527, NM(267), SITE(7776)))); }); Value on13_11265 = ({ const Value t12110 = ({ const Value t12109 = me_11255; !truthy(t12109) ? t12109 : Value(({ Value t12108 = get(me_11255, NM(850), SITE(7777)); equal(t12108, Value(q2_11263)); })); }); !truthy(t12110) ? t12110 : Value((((equal(get(me_11255, NM(494), SITE(7778)), TX(3)) || equal(get(me_11255, NM(494), SITE(7779)), TX(637))) || equal(get(me_11255, NM(494), SITE(7780)), TX(638))) || equal(get(me_11255, NM(494), SITE(7781)), TX(639)))); }); Value at11_11266 = ({ const Value t12111 = on13_11265; !truthy(t12111) ? t12111 : Value(!equal(get(me_11255, NM(494), SITE(7782)), TX(3))); });
if (truthy(get(look7_11254, NM(851), SITE(7783)))) {
{
(void)({ const Value t12112 = look7_11254; ({ const Value t12113[] = {K_11250, i_11251, B8_11252, T4_11253, Value(x_11264), on13_11265, at11_11266}; invoke(t12112, NM(851), SITE(7784), t12113, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12114 = B8_11252; ({ const Value t12115[] = {Value((x_11264 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12116 = T4_11253; ({ const Value t12117[] = {body3_11259}; invoke(t12116, NM(601), SITE(7785), t12117, uint32_t(1)); }); })}; invoke(t12114, NM(227), SITE(7786), t12115, uint32_t(5)); }); });
(void)({ const Value t12118 = B8_11252; ({ const Value t12119[] = {Value((x_11264 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12120[] = {({ const Value t12121 = T4_11253; ({ const Value t12122[] = {stripe_11260}; invoke(t12121, NM(601), SITE(7787), t12122, uint32_t(1)); }); })}; call(css11_11257, undefined, t12120, uint32_t(1)); }), Value(false)}; invoke(t12118, NM(227), SITE(7788), t12119, uint32_t(6)); }); });
(void)({ const Value t12123 = B8_11252; ({ const Value t12124[] = {Value((x_11264 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12125[] = {({ const Value t12126 = K_11250; ({ const Value t12127[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12128 = L2_11258; ({ const Value t12129[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12128, NM(171), SITE(7789), t12129, uint32_t(4)); }); })}; invoke(t12126, NM(189), SITE(7790), t12127, uint32_t(3)); }); }), Value(0.9)}; call(css11_11257, undefined, t12125, uint32_t(2)); }), Value(false)}; invoke(t12123, NM(227), SITE(7791), t12124, uint32_t(6)); }); });
(void)({ const Value t12130 = B8_11252; ({ const Value t12131[] = {Value((x_11264 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12132[] = {({ const Value t12133 = T4_11253; ({ const Value t12134[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12133, NM(601), SITE(7792), t12134, uint32_t(1)); }); })}; call(css11_11257, undefined, t12132, uint32_t(1)); }), Value(false)}; invoke(t12130, NM(227), SITE(7793), t12131, uint32_t(6)); }); });
(void)({ const Value t12135 = B8_11252; ({ const Value t12136[] = {Value((x_11264 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12137[] = {({ const Value t12138 = T4_11253; ({ const Value t12139[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12138, NM(601), SITE(7794), t12139, uint32_t(1)); }); })}; call(css11_11257, undefined, t12137, uint32_t(1)); }), Value(false)}; invoke(t12135, NM(227), SITE(7795), t12136, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12143 = !truthy(get(look7_11254, NM(851), SITE(7796))); !t12143 ? Value(t12143) : ({ const Value t12142 = ({ const Value t12141 = ({ const Value t12140 = me_11255; !truthy(t12140) ? t12140 : Value(!equal(get(me_11255, NM(494), SITE(7797)), TX(638))); }); !truthy(t12141) ? t12141 : Value(!equal(get(me_11255, NM(494), SITE(7798)), TX(639))); }); truthy(t12142) ? t12142 : Value(!truthy(on13_11265)); }); }))) {
(void)({ const Value t12144 = B8_11252; ({ const Value t12145[] = {listed({listed({listed({Value((x_11264 + 0.42)), Value(1.35)}), listed({Value((x_11264 + 0.62)), Value(0.5)}), listed({Value((x_11264 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12144, NM(205), SITE(7799), t12145, uint32_t(3)); }); });
}
double shown3_11267 = (1.0 - num(({ const Value t12146[] = {({ const Value t12147 = get(get(K_11250, NM(92), SITE(7800)), NM(173), SITE(7801)); truthy(t12147) ? t12147 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_28, undefined, t12146, uint32_t(3)); })));
if ((shown3_11267 < 0.02)) {
continue;
}
(void)({ const Value t12148 = c2_11256; invoke(t12148, NM(54), SITE(7802), nullptr, uint32_t(0)); });
(void)({ const Value t12149 = c2_11256; const Value t12151 = get(t12149, NM(151), SITE(7803)); const double t12152 = (num(t12151) * shown3_11267); set(t12149, NM(151), Value(t12152), SITE(7804)); t12152; });
(void)({ const Value t12153 = c2_11256; invoke(t12153, NM(132), SITE(7805), nullptr, uint32_t(0)); });
(void)({ const Value t12154 = c2_11256; ({ const Value t12155[] = {({ const Value t12156 = B8_11252; ({ const Value t12157[] = {Value(x_11264)}; invoke(t12156, NM(76), SITE(7806), t12157, uint32_t(1)); }); }), ({ const Value t12158 = B8_11252; ({ const Value t12159[] = {Value(2.32), Value(x_11264)}; invoke(t12158, NM(198), SITE(7807), t12159, uint32_t(2)); }); }), Value((0.33 * num(m3_11261))), Value(0.0), Value(7.0)}; invoke(t12154, NM(146), SITE(7808), t12155, uint32_t(5)); }); });
(void)({ const Value t12165 = (truthy(at11_11266) ? ({ const Value t12160[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11257, undefined, t12160, uint32_t(1)); }) : (truthy(on13_11265) ? ({ const Value t12161[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11257, undefined, t12161, uint32_t(1)); }) : ({ const Value t12162[] = {({ const Value t12163 = K_11250; ({ const Value t12164[] = {get(L2_11258, NM(62), SITE(7809)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12163, NM(189), SITE(7810), t12164, uint32_t(3)); }); })}; call(css11_11257, undefined, t12162, uint32_t(1)); }))); set(c2_11256, NM(49), t12165, SITE(7811)); t12165; });
(void)({ const Value t12166 = c2_11256; invoke(t12166, NM(134), SITE(7812), nullptr, uint32_t(0)); });
(void)({ const Value t12167 = get(T4_11253, NM(196), SITE(7813)); set(c2_11256, NM(131), t12167, SITE(7814)); t12167; });
(void)({ const double t12168 = 0.9; set(c2_11256, NM(135), Value(t12168), SITE(7815)); t12168; });
(void)({ const Value t12169 = c2_11256; invoke(t12169, NM(136), SITE(7816), nullptr, uint32_t(0)); });
(void)({ const Value t12170 = B8_11252; ({ const Value t12171[] = {Value(toStr(Value((q2_11263 + 1.0)))), Value(x_11264), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12172[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11257, undefined, t12172, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12170, NM(60), SITE(7817), t12171, uint32_t(7)); }); });
(void)({ const Value t12173 = c2_11256; invoke(t12173, NM(61), SITE(7818), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 28318
static Sleeper g882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11700 = c[0]; 
Value o_11701 = ({ const Value t13724 = S37_11700; ({ const Value t13725[] = {TX(740), TX(35)}; invoke(t13724, NM(888), SITE(8728), t13725, uint32_t(2)); }); }); Value h4_11702 = ({ const Value t13726 = S37_11700; ({ const Value t13727[] = {TX(958), o_11701, made(SHAPE(183), {({ const Value t13728 = S37_11700; ({ const Value t13729[] = {TX(959), TX(960), TX(961)}; invoke(t13728, NM(887), SITE(8729), t13729, uint32_t(3)); }); }), TX(962)})}; invoke(t13726, NM(889), SITE(8730), t13727, uint32_t(3)); }); });
(void)({ const double t13730 = (-1.6); set(h4_11702, NM(906), Value(t13730), SITE(8731)); t13730; });
(void)(co_await Each{({ const Value t13731 = o_11701; ({ const Value t13732[] = {add(get(S37_11700, NM(0), SITE(8732)), Value(1.8)), get(S37_11700, NM(74), SITE(8733)), made(SHAPE(169), {Value(1.0)})}; invoke(t13731, NM(886), SITE(8734), t13732, uint32_t(3)); }); })});
(void)({ const double t13733 = (-1.0); set(o_11701, NM(85), Value(t13733), SITE(8735)); t13733; });
Value b_11703 = ({ const Value t13734 = S37_11700; ({ const Value t13735[] = {TX(963), add(get(S37_11700, NM(0), SITE(8736)), Value(0.9)), Value((num(get(S37_11700, NM(74), SITE(8737))) - 0.05))}; invoke(t13734, NM(895), SITE(8738), t13735, uint32_t(3)); }); });
(void)({ const Value t13736 = S37_11700; ({ const Value t13737[] = {TX(964), Value((-22.0)), b_11703}; invoke(t13736, NM(870), SITE(8739), t13737, uint32_t(3)); }); });
(void)({ const bool t13738 = true; set(h4_11702, NM(891), Value(t13738), SITE(8740)); t13738; });
(void)(co_await Each{({ const Value t13739 = h4_11702; ({ const Value t13740[] = {Value((num(get(S37_11700, NM(0), SITE(8741))) - 0.35)), Value((num(get(S37_11700, NM(74), SITE(8742))) - 0.08)), made(SHAPE(169), {Value(0.7)})}; invoke(t13739, NM(886), SITE(8743), t13740, uint32_t(3)); }); })});
(void)({ const double t13741 = 1.0; set(h4_11702, NM(85), Value(t13741), SITE(8744)); t13741; });
(void)({ const double t13742 = 1.0; set(h4_11702, NM(727), Value(t13742), SITE(8745)); t13742; });
(void)(co_await Each{({ const Value t13743 = o_11701; ({ const Value t13744[] = {TX(743), ({ const Value t13745 = S37_11700; ({ const Value t13746[] = {Value(8.0), Value(14.0)}; invoke(t13745, NM(86), SITE(8746), t13746, uint32_t(2)); }); })}; invoke(t13743, NM(890), SITE(8747), t13744, uint32_t(2)); }); })});
if (truthy(({ const Value t13747 = S37_11700; ({ const Value t13748[] = {Value(0.6)}; invoke(t13747, NM(571), SITE(8748), t13748, uint32_t(1)); }); }))) {
(void)({ const Value t13749 = S37_11700; ({ const Value t13750[] = {TX(958), Value((-14.0)), h4_11702}; invoke(t13749, NM(870), SITE(8749), t13750, uint32_t(3)); }); });
}
(void)({ const double t13751 = 0.0; set(h4_11702, NM(727), Value(t13751), SITE(8750)); t13751; });
if (truthy(({ const Value t13752 = S37_11700; ({ const Value t13753[] = {Value(0.5)}; invoke(t13752, NM(571), SITE(8751), t13753, uint32_t(1)); }); }))) {
{
Value p_11704 = ({ const Value t13754 = S37_11700; ({ const Value t13755[] = {TX(5), Value((num(get(h4_11702, NM(0), SITE(8752))) - 1.0)), get(S37_11700, NM(74), SITE(8753)), Value(160.0), made(SHAPE(184), {Value(2.2)})}; invoke(t13754, NM(901), SITE(8754), t13755, uint32_t(5)); }); });
(void)({ p_11704; undefined; });
(void)({ const Value t13756 = S37_11700; ({ const Value t13757[] = {TX(965), Value((-26.0)), h4_11702}; invoke(t13756, NM(870), SITE(8755), t13757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13758 = o_11701; ({ const Value t13759[] = {TX(773), Value(2.0)}; invoke(t13758, NM(890), SITE(8756), t13759, uint32_t(2)); }); })});
}
}
(void)({ const bool t13760 = true; set(b_11703, NM(896), Value(t13760), SITE(8757)); t13760; });
(void)({ const bool t13761 = false; set(h4_11702, NM(891), Value(t13761), SITE(8758)); t13761; });
(void)(co_await Each{({ const Value t13762 = o_11701; ({ const Value t13763[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t13762, NM(892), SITE(8759), t13763, uint32_t(2)); }); })});
co_return undefined;
}
Value w882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28714
Value w943(const Call& c) { (void)c;     Value a2_11828 = c[0]; 
return ({ const Value t14561 = a2_11828; ({ const Value t14562[] = {Value(1.0)}; invoke(t14561, NM(892), SITE(9315), t14562, uint32_t(1)); }); });
}
// function 29069
Value w1002(const Call& c) { (void)c;   const Value S37_11948 = c.fn->held_()[0]; const Value p_11953 = c.fn->held_()[1]; const Value d_11954 = c.fn->held_()[2];  Value a2_11955 = c[0]; Value i_11956 = c[1]; 
return ({ const Value t15375 = Value(function(w1003, "", 0, {S37_11948, i_11956, a2_11955, p_11953, d_11954}, 0)); call(t15375, undefined, nullptr, uint32_t(0)); });
}
// panic 29181
static Sleeper g1019(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11989 = c[0]; Value t15568 = c[1]; if (t15568.undef()) t15568 = Value(2.0); Value n3_11990 = t15568; 
{ Box* i_11991 = box(Value(0.0));
for (bool t15569 = false;; t15569 = true) { if (t15569) { i_11991 = box(i_11991->v); (i_11991->v = Value((num(i_11991->v) + 1.0)));
 } if (!less(i_11991->v, n3_11990, 0)) break;
(void)({ const Value t15570 = S37_11989; ({ const Value t15571[] = {({ const Value t15572 = Value(function(w1020, "", 0, {S37_11989, Value(reinterpret_cast<uint64_t>(i_11991), 0)}, 0)); call(t15572, undefined, nullptr, uint32_t(0)); })}; invoke(t15570, NM(283), SITE(9989), t15571, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30838
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12450 = c[0]; 
Value l_12451 = ({ const Value t19073 = listed({Value(0.0), Value(1.0)}); ({ const Value t19074[] = {Value(function(w1215, "", 1, {S37_12450}, 2))}; invoke(t19073, NM(41), SITE(12334), t19074, uint32_t(1)); }); }); Value b_12452 = ({ const Value t19075 = l_12451; ({ const Value t19076[] = {Value(function(w1216, "", 2, {S37_12450}, 2))}; invoke(t19075, NM(41), SITE(12335), t19076, uint32_t(1)); }); });
Box* on13_12453 = box(Value(true));
(void)({ const Value t19077 = S37_12450; ({ const Value t19078[] = {({ const Value t19079 = Value(function(w1217, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12453), 0), l_12451, b_12452}, 0)); call(t19079, undefined, nullptr, uint32_t(0)); })}; invoke(t19077, NM(283), SITE(12336), t19078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19080 = S37_12450; ({ Arr* t19081 = array(1); spread(t19081, ({ const Value t19082 = l_12451; ({ const Value t19083[] = {Value(function(w1219, "", 2, {S37_12450}, 2))}; invoke(t19082, NM(41), SITE(12337), t19083, uint32_t(1)); }); })); const Value t19081r = invoke(t19080, NM(232), SITE(12338), t19081->a, uint32_t(t19081->n)); keep(t19081); t19081r; }); })});
(void)(on13_12453->v = Value(false));
(void)(co_await Each{({ const Value t19084 = S37_12450; ({ const Value t19085[] = {({ const Value t19086 = element(l_12451, 0.0); ({ const Value t19087[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t19086, NM(890), SITE(12339), t19087, uint32_t(3)); }); }), ({ const Value t19088 = element(l_12451, 1.0); ({ const Value t19089[] = {TX(711), Value(6.0)}; invoke(t19088, NM(890), SITE(12340), t19089, uint32_t(2)); }); })}; invoke(t19084, NM(232), SITE(12341), t19085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19090 = S37_12450; ({ const Value t19091[] = {({ const Value t19092 = element(l_12451, 0.0); ({ const Value t19093[] = {TX(656), Value(9.0), made(SHAPE(92), {TX(1017)})}; invoke(t19092, NM(890), SITE(12342), t19093, uint32_t(3)); }); }), ({ const Value t19094 = element(l_12451, 1.0); ({ const Value t19095[] = {TX(1035), Value(9.0)}; invoke(t19094, NM(890), SITE(12343), t19095, uint32_t(2)); }); })}; invoke(t19090, NM(232), SITE(12344), t19091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19096[] = {S37_12450, element(l_12451, 0.0), element(l_12451, 1.0), Value(10.0)}; call(G.chat_5370, undefined, t19096, uint32_t(4)); })});
(void)(on13_12453->v = Value(true));
(void)({ const Value t19097 = S37_12450; ({ const Value t19098[] = {({ const Value t19099 = Value(function(w1220, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12453), 0), l_12451, b_12452}, 0)); call(t19099, undefined, nullptr, uint32_t(0)); })}; invoke(t19097, NM(283), SITE(12345), t19098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19100 = S37_12450; ({ Arr* t19101 = array(1); spread(t19101, ({ const Value t19102 = l_12451; ({ const Value t19103[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t19102, NM(41), SITE(12346), t19103, uint32_t(1)); }); })); const Value t19101r = invoke(t19100, NM(232), SITE(12347), t19101->a, uint32_t(t19101->n)); keep(t19101); t19101r; }); })});
(void)(on13_12453->v = Value(false));
(void)({ const Value t19104 = b_12452; ({ const Value t19105[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t19104, NM(12), SITE(12348), t19105, uint32_t(1)); }); });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30839
Value w1215(const Call& c) { (void)c;   const Value S37_12450 = c.fn->held_()[0];  Value i_12454 = c[0]; 
Value a2_12455 = ({ const Value t19106 = S37_12450; ({ const Value t19107[] = {({ const Value t19108 = S37_12450; ({ const Value t19109[] = {TX(653), TX(867), TX(699)}; invoke(t19108, NM(887), SITE(12349), t19109, uint32_t(3)); }); }), TX(35)}; invoke(t19106, NM(888), SITE(12350), t19107, uint32_t(2)); }); });
(void)({ const Value t19110 = a2_12455; const Value t19112 = get(t19110, NM(0), SITE(12351)); const double t19113 = (num(t19112) - (num(i_12454) * 1.8)); set(t19110, NM(0), Value(t19113), SITE(12352)); t19113; });
(void)({ const double t19114 = 4.0; set(a2_12455, NM(115), Value(t19114), SITE(12353)); t19114; });
(void)({ const Value t19115 = (truthy(i_12454) ? TX(1207) : TX(1208)); set(a2_12455, NM(116), t19115, SITE(12354)); t19115; });
return a2_12455;
}
// function 30875
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12466 = c[0]; 
Value a2_12467 = ({ const Value t19140 = S37_12466; ({ const Value t19141[] = {({ const Value t19142 = S37_12466; ({ const Value t19143[] = {TX(653), TX(699), TX(670)}; invoke(t19142, NM(887), SITE(12376), t19143, uint32_t(3)); }); }), TX(32)}; invoke(t19140, NM(888), SITE(12377), t19141, uint32_t(2)); }); });
(void)({ const Value t19144 = TX(1131); set(a2_12467, NM(10), t19144, SITE(12378)); t19144; });
(void)(co_await Each{({ const Value t19145 = a2_12467; ({ const Value t19146[] = {get(S37_12466, NM(0), SITE(12379)), get(S37_12466, NM(74), SITE(12380))}; invoke(t19145, NM(886), SITE(12381), t19146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19147 = a2_12467; ({ const Value t19148[] = {TX(166), Value(2.0)}; invoke(t19147, NM(890), SITE(12382), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = ({ 0.0; undefined; }); set(a2_12467, NM(10), t19149, SITE(12383)); t19149; });
Value c2_12468 = ({ const Value t19150 = S37_12466; ({ const Value t19151[] = {TX(987), get(S37_12466, NM(0), SITE(12384)), add(get(S37_12466, NM(74), SITE(12385)), Value(0.04))}; invoke(t19150, NM(895), SITE(12386), t19151, uint32_t(3)); }); }); Value g_12469 = ({ const Value t19152 = S37_12466; ({ const Value t19153[] = {TX(1210), add(get(S37_12466, NM(0), SITE(12387)), Value(1.0)), get(S37_12466, NM(74), SITE(12388))}; invoke(t19152, NM(895), SITE(12389), t19153, uint32_t(3)); }); }); Value k_12470 = ({ const Value t19154 = S37_12466; ({ const Value t19155[] = {TX(744), add(get(S37_12466, NM(0), SITE(12390)), Value(1.0)), Value((num(get(S37_12466, NM(74), SITE(12391))) - 0.04)), made(SHAPE(219), {Value(0.8), Value(0.16)})}; invoke(t19154, NM(895), SITE(12392), t19155, uint32_t(4)); }); });
(void)({ const double t19156 = 1.0; set(a2_12467, NM(85), Value(t19156), SITE(12393)); t19156; });
(void)({ const Value t19157 = TX(847); set(a2_12467, NM(433), t19157, SITE(12394)); t19157; });
{ double i_12471 = 0.0;
for (; ({ double t19161 = i_12471; less(Value(t19161), ({ const Value t19159 = S37_12466; ({ const Value t19160[] = {Value(5.0), Value(7.0)}; invoke(t19159, NM(887), SITE(12395), t19160, uint32_t(2)); }); }), 0); }); (i_12471 = (i_12471 + 1.0))) {
(void)(co_await Each{({ const Value t19162 = a2_12467; ({ const Value t19163[] = {({ const Value t19164 = S37_12466; ({ const Value t19165[] = {TX(847), TX(1149), TX(990), TX(847)}; invoke(t19164, NM(887), SITE(12396), t19165, uint32_t(4)); }); }), ({ const Value t19166 = S37_12466; ({ const Value t19167[] = {Value(5.0), Value(10.0)}; invoke(t19166, NM(86), SITE(12397), t19167, uint32_t(2)); }); }), made(SHAPE(95), {({ const Value t19168 = S37_12466; ({ const Value t19169[] = {TX(606), ({ 0.0; undefined; }), TX(657)}; invoke(t19168, NM(887), SITE(12398), t19169, uint32_t(3)); }); }), TX(1150)})}; invoke(t19162, NM(890), SITE(12399), t19163, uint32_t(3)); }); })});
} }
(void)({ const double t19170 = 0.0; set(a2_12467, NM(433), Value(t19170), SITE(12400)); t19170; });
(void)({ const bool t19171 = true; set(k_12470, NM(896), Value(t19171), SITE(12401)); t19171; });
(void)(co_await Each{({ const Value t19172 = a2_12467; ({ const Value t19173[] = {TX(166), Value(3.0)}; invoke(t19172, NM(890), SITE(12402), t19173, uint32_t(2)); }); })});
(void)({ const bool t19175 = ({ const bool t19174 = true; set(g_12469, NM(896), Value(t19174), SITE(12403)); t19174; }); set(c2_12468, NM(896), Value(t19175), SITE(12404)); t19175; });
(void)(co_await Each{({ const Value t19176 = a2_12467; ({ const Value t19177[] = {Value(1.0)}; invoke(t19176, NM(892), SITE(12405), t19177, uint32_t(1)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 38165
Value f1479(double dx_13759, double dy_13760, Value f3_13761, double v_13762, Value c2_13734, Value A3_13736, Value q2_13735) { if (missing(v_13762)) v_13762 = 1.0; 
(void)({ const Value t24038 = c2_13734; invoke(t24038, NM(54), SITE(15768), nullptr, uint32_t(0)); });
(void)({ const double t24039 = (num(A3_13736) * v_13762); set(c2_13734, NM(151), Value(t24039), SITE(15769)); t24039; });
(void)({ const Value t24040 = c2_13734; ({ const Value t24041[] = {Value(dx_13759), Value(dy_13760)}; invoke(t24040, NM(153), SITE(15770), t24041, uint32_t(2)); }); });
(void)({ const Value t24042 = f3_13761; set(c2_13734, NM(49), t24042, SITE(15771)); t24042; });
(void)({ const Value t24043 = c2_13734; ({ const Value t24044[] = {get(q2_13735, NM(80), SITE(15772)), TX(194)}; invoke(t24043, NM(134), SITE(15773), t24044, uint32_t(2)); }); });
(void)({ const Value t24045 = c2_13734; invoke(t24045, NM(61), SITE(15774), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 40838
Value f1511(Value s2_14019, double g_14020) { 
return (truthy(get(s2_14019, NM(1032), SITE(16123))) ? ({ Value t24510 = get(s2_14019, NM(1032), SITE(16120)); f1509(s2_14019, t24510, ({ Value t24509 = get(s2_14019, NM(523), SITE(16121)); add(t24509, Value((g_14020 * num(get(s2_14019, NM(1033), SITE(16122)))))); })); }) : null);
}
// arc 40911
Value w1524(const Call& c) { (void)c;   const Value o_14091 = c.fn->held_()[0]; const double t_14085 = num(c.fn->held_()[1]); const double c2_14086 = num(c.fn->held_()[2]); const double d_14087 = num(c.fn->held_()[3]);  Value x_14103 = c[0]; Value y_14104 = c[1]; Value r_14105 = c[2]; Value a2_14106 = c[3]; Value b_14107 = c[4]; Value cc_14108 = c[5]; 
return ({ const Value t24679 = o_14091; ({ Arr* t24680 = array(5); spread(t24680, f1519(x_14103, y_14104, c2_14086, d_14087)); t24680->push(Value((num(r_14105) / 100.0))); t24680->push(add(a2_14106, Value(t_14085))); t24680->push(add(b_14107, Value(t_14085))); t24680->push(cc_14108); const Value t24680r = invoke(t24679, NM(146), SITE(16198), t24680->a, uint32_t(t24680->n)); keep(t24680); t24680r; }); });
}
// of2 41210
Value f1551(Value k_14264, Value F6_14262) { 
return ({ const Value t24986 = ({ const Value t24984 = F6_14262; ({ const Value t24985[] = {Value(function(w1552, "", 1, {k_14264}, 2))}; invoke(t24984, NM(4), SITE(16385), t24985, uint32_t(1)); }); }); ({ const Value t24987[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t24986, NM(41), SITE(16386), t24987, uint32_t(1)); }); });
}
// function 43926
Value w1731(const Call& c) { (void)c;   const Value mid6_15313 = c.fn->held_()[0]; const Value Q_15287 = c.fn->held_()[1]; const Value e_15404 = c.fn->held_()[2];  Value i_15405 = c[0]; 
return Value(({ double t27749 = f1724(element(Q_15287, i_15405)); (t27749 + (num(e_15404) * Jmax(0.16, (num(get(element(Q_15287, i_15405), NM(1128), SITE(18367))) * 0.36)))); }));
}
// hourAt 46495
Value f1816(Value tz_16539, Value when_16540) { if (missing(when_16540)) when_16540 = construct(global(NM(486), SITE(19355)), nullptr, uint32_t(0)); 
{ try {
Value p_16541 = ({ const Value t29574 = global(NM(2), SITE(19356)); ({ const Value t29575[] = {({ const Value t29579 = ({ const Value t29577 = ({ const Value t29576[] = {TX(1610), made(SHAPE(323), {tz_16539, TX(1611), TX(1611), TX(1612)})}; construct(get(global(NM(1269), SITE(19357)), NM(1270), SITE(19358)), t29576, uint32_t(2)); }); ({ const Value t29578[] = {when_16540}; invoke(t29577, NM(1271), SITE(19359), t29578, uint32_t(1)); }); }); ({ const Value t29580[] = {Value(function(w1817, "", 1, {}, 2))}; invoke(t29579, NM(41), SITE(19360), t29580, uint32_t(1)); }); })}; invoke(t29574, NM(1053), SITE(19361), t29575, uint32_t(1)); }); });
return Value(({ double t29581 = num(get(p_16541, NM(68), SITE(19362))); (t29581 + (num(get(p_16541, NM(1267), SITE(19363))) / 60.0)); }));
}
 catch (Thrown& t29573) { (void)t29573; 
return ({ Value t29584 = ({ const Value t29582 = when_16540; invoke(t29582, NM(1272), SITE(19364), nullptr, uint32_t(0)); }); add(t29584, Value((num(({ const Value t29583 = when_16540; invoke(t29583, NM(1273), SITE(19365), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// fits3 51969
bool f1977(double X_18239, Value z_18240, Value what_18241, bool far6_18242, Value RR_18243, Value world_17120, Box* land_17136, Value rill_17192, Box* seaNow_17236) { 
return (!truthy(({ const Value t34390 = ({ const bool t34382 = less(z_18240, Value(45.0), 1); !t34382 ? Value(t34382) : (truthy(({ Value t34379; t34379 = ({ const Value t34380 = get(get(world_17120, NM(62), SITE(22167)), NM(1401), SITE(22168)); if (t34380.none()) goto L34378; ({ const Value t34381[] = {what_18241}; invoke(t34380, NM(10), SITE(22169), t34381, uint32_t(1)); }); }); L34378: t34379; })) ? Value(({ Value t34355 = ({ const Value t34352 = land_17136->v; ({ const Value t34353[] = {Value(X_18239), z_18240}; invoke(t34352, NM(6), SITE(22157), t34353, uint32_t(2)); }); }); less(t34355, Value((num(({ const Value t34354 = rill_17192; truthy(t34354) ? t34354 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t34375; t34375 = ({ const Value t34376 = get(get(world_17120, NM(62), SITE(22164)), NM(1400), SITE(22165)); if (t34376.none()) goto L34374; ({ const Value t34377[] = {what_18241}; invoke(t34376, NM(10), SITE(22166), t34377, uint32_t(1)); }); }); L34374: t34375; })) ? Value(({ Value t34359 = ({ const Value t34356 = land_17136->v; ({ const Value t34357[] = {Value(X_18239), z_18240}; invoke(t34356, NM(6), SITE(22158), t34357, uint32_t(2)); }); }); less(t34359, add(({ const Value t34358 = rill_17192; truthy(t34358) ? t34358 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t34373 = ({ const Value t34370 = ({ const Value t34367 = ({ const Value t34362 = seaNow_17236->v; !truthy(t34362) ? t34362 : Value(less(({ const Value t34360 = land_17136->v; ({ const Value t34361[] = {Value(X_18239), z_18240}; invoke(t34360, NM(6), SITE(22159), t34361, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t34367) ? t34367 : ({ const Value t34366 = rill_17192; !truthy(t34366) ? t34366 : Value(({ Value t34365 = ({ const Value t34363 = land_17136->v; ({ const Value t34364[] = {Value(X_18239), z_18240}; invoke(t34363, NM(6), SITE(22160), t34364, uint32_t(2)); }); }); less(t34365, add(rill_17192, Value(1.0)), 0); })); }); }); truthy(t34370) ? t34370 : Value(less(({ const Value t34368 = land_17136->v; ({ const Value t34369[] = {Value(X_18239), z_18240}; invoke(t34368, NM(270), SITE(22161), t34369, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t34373) ? t34373 : ({ const Value t34371 = get(land_17136->v, NM(302), SITE(22162)); ({ const Value t34372[] = {Value(X_18239), z_18240}; invoke(t34371, NM(463), SITE(22163), t34372, uint32_t(2)); }); }); }))); }); truthy(t34390) ? t34390 : ({ const Value t34389 = get(RR_18243, NM(17), SITE(22170)); !truthy(t34389) ? t34389 : Value((truthy(({ const Value t34387 = what_18241; ({ const Value t34388[] = {TX(187)}; invoke(t34387, NM(325), SITE(22173), t34388, uint32_t(1)); }); })) ? less(({ const Value t34383 = land_17136->v; ({ const Value t34384[] = {Value(X_18239)}; invoke(t34383, NM(17), SITE(22171), t34384, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18241, TX(1645)) && less(({ const Value t34385 = land_17136->v; ({ const Value t34386[] = {Value(X_18239)}; invoke(t34385, NM(17), SITE(22172), t34386, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18240, Value(52.0), 1) && far6_18242) && !truthy(({ Value t34392; t34392 = ({ const Value t34393 = get(get(world_17120, NM(62), SITE(22174)), NM(1401), SITE(22175)); if (t34393.none()) goto L34391; ({ const Value t34394[] = {what_18241}; invoke(t34393, NM(10), SITE(22176), t34394, uint32_t(1)); }); }); L34391: t34392; }))) && f1976(X_18239, z_18240, world_17120, land_17136)));
}
// lives 52015
Value f1982(Value q2_18271, Box* note2_17216, Box* rests_17122, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* land_17136, Box* line8_17207, Box* airy2_17209, Box* tone3_17211, Box* L2_17171, Box* c2_17118, Box* SOFT7_17174, Box* herd_17316, Box* time_17133, Box* here3_17142, Box* dust2_17317, Box* veh_17356, Box* turn4_17135, Box* white2_17165, Box* blinkOn_17318, Box* folk3_17312, Box* looks_17311, Box* RG_17132, Box* v_17128, Box* s2_17141, Box* frost_17201, Box* LEAFS2_17196, Box* stroll2_17313, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Box* vel_17127, Box* k_17138, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* lives_17308, Box* animal_17314, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* WX_17172, Box* gone__17134, Box* snowy7_17200, Box* carX_17145, Box* mo_17125, Box* need3_17179, Box* facing_17158, Box* w_17123) { 
Value l_18272 = (note2_17216->v = Value(array()));
{ Finally fin_34487([&] {
(void)(note2_17216->v = null);
});
{
(void)f1983(q2_18271, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
}
}
return l_18272;
}
Value w1982(const Call& c) { (void)c; Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17120 = c.fn->held_()[6]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17121 = c.fn->held_()[30]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17119 = c.fn->held_()[37]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17134 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f1982(c[0], note2_17216, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123)); }
// tone3 49901
Value f2114(Value z_19125, Value q2_19126, Box* ground4_17204, Box* L2_17171, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; if (missing(q2_19126)) q2_19126 = ground4_17204->v; 
return ({ const Value t36718[] = {q2_19126, get(L2_17171->v, NM(305), SITE(23530)), Value(f2113(z_19125, airy2_17209, L2_17171, st4_17121, here3_17142))}; call(G.mixc_1313, undefined, t36718, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17121 = c.fn->held_()[3]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2114(c[0], c[1], ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142)); }
// h4 54845
Value f2223(double n3_19697, Value i_19648, Box* j_19685) { Globals& G = *now_; 
return ({ const Value t37627[] = {get(i_19648, NM(72), SITE(24183)), j_19685->v, Value(n3_19697)}; call(G.hash_29, undefined, t37627, uint32_t(3)); });
}
// wall4 59780
bool f2399(double i_20880, Value i0_20792, Value dx_20795, Value Y_20797, Value K_20789, Value on13_20807, bool rim4_20809, Value z_20791, Value sd_20805) { Globals& G = *now_; 
double X_20881 = (num(add(i0_20792, Value(i_20880))) * num(dx_20795));
return (((({ Value t40015 = element(Y_20797, i_20880); less(t40015, add(get(K_20789, NM(258), SITE(25621)), Value(30.0)), 0); }) && less(({ const Value t40016[] = {Value(X_20881)}; call(on13_20807, undefined, t40016, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_20809 && less(z_20791, Value(300.0), 0)) && less(z_20791, ({ const Value t40017[] = {sd_20805, Value(X_20881)}; call(G.edge3_1696, undefined, t40017, uint32_t(2)); }), 0))) && !truthy(({ const Value t40022 = ({ const bool t40018 = !rim4_20809; !t40018 ? Value(t40018) : get(K_20789, NM(575), SITE(25622)); }); !truthy(t40022) ? t40022 : Value(({ Value t40021 = element(Y_20797, i_20880); less(t40021, ({ const Value t40019 = K_20789; ({ const Value t40020[] = {Value((G.RIVER_1690 + 0.6)), z_20791}; invoke(t40019, NM(261), SITE(25623), t40020, uint32_t(2)); }); }), 1); })); })));
}
// ring5 71713
Value f2691(double k_23184, Value c2_23162, Value world_23168, Value cx_23175, Value a2_23176, Value zc_23178, Value b_23177, Value PX_23166, Value PY_23167, Value H5_23170) { Globals& G = *now_; 
(void)({ const Value t44970 = c2_23162; invoke(t44970, NM(132), SITE(28636), nullptr, uint32_t(0)); });
{ double e_23185 = 0.0;
for (; (e_23185 <= 72.0); (e_23185 = (e_23185 + 1.0))) {
{
double g2_23186 = ({ double t44972 = (e_23185 / 72.0); (t44972 * G.TAU38_2018); }); double q2_23187 = (k_23184 * (1.0 + (0.12 * num(({ const Value t44973[] = {get(world_23168, NM(72), SITE(28637)), Value((2514.0 + double(i32(num(cx_23175)) | i32(0.0)))), Value((((std::cos(g2_23186) * 1.6) + 7.0) + std::sin(g2_23186)))}; call(G.noise_30, undefined, t44973, uint32_t(3)); }))))); const Value t44975 = listOf(({ Value t44974 = add(cx_23175, Value(((num(a2_23176) * q2_23187) * std::cos(g2_23186)))); f2690(t44974, add(zc_23178, Value(((num(b_23177) * Jmin(1.1, q2_23187)) * std::sin(g2_23186)))), PX_23166, PY_23167, H5_23170); })); Value x_23188 = element(t44975, 0.0); Value y_23189 = element(t44975, 1.0);
(void)({ const Value t44976 = c2_23162; const Value t44977 = element(t44976, (truthy(e_23185) ? TX(87) : TX(88))); ({ const Value t44978[] = {x_23188, y_23189}; call(t44977, t44976, t44978, uint32_t(2)); }); });
}
} }
(void)({ const Value t44979 = c2_23162; invoke(t44979, NM(137), SITE(28638), nullptr, uint32_t(0)); });
return undefined;
}
// vinerows 71775
Value f2696(Value K_23228, Value z_23229, Value i0_23230, Value N8_23231, Value x02_23232, Value dx_23233, Value SP_23234, Value Y_23235) { Globals& G = *now_; 
const Value t45023 = K_23228; needObject(t45023); Value c2_23236 = get(t45023, NM(99), SITE(28676)); Value css11_23237 = get(t45023, NM(188), SITE(28677)); Value mixc12_23238 = get(t45023, NM(189), SITE(28678)); Value L2_23239 = get(t45023, NM(190), SITE(28679)); Value tone3_23240 = get(t45023, NM(248), SITE(28680)); Value world_23241 = get(t45023, NM(90), SITE(28681)); Value PX_23242 = get(t45023, NM(260), SITE(28682)); Value sd_23243 = get(world_23241, NM(72), SITE(28683)); Value D9_23244 = element(made(SHAPE(429), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_23229); double doy_23245 = Jmod(num(({ Value t45024 = get(world_23241, NM(320), SITE(28684)); add(t45024, Value((num(get(get(K_23228, NM(92), SITE(28685)), NM(93), SITE(28686))) / 24.0))); })), 365.0); double gold_23246 = ({ Value t45027 = ({ const Value t45025[] = {Value(doy_23245), Value(95.0), Value(125.0)}; call(G.ease_28, undefined, t45025, uint32_t(3)); }); (num(t45027) * (1.0 - num(({ const Value t45026[] = {Value(doy_23245), Value(150.0), Value(175.0)}; call(G.ease_28, undefined, t45026, uint32_t(3)); })))); }); double bare__23247 = ({ Value t45030 = ({ const Value t45028[] = {Value(doy_23245), Value(150.0), Value(180.0)}; call(G.ease_28, undefined, t45028, uint32_t(3)); }); (num(t45030) * (1.0 - num(({ const Value t45029[] = {Value(doy_23245), Value(240.0), Value(270.0)}; call(G.ease_28, undefined, t45029, uint32_t(3)); })))); }); Value leaf4_23248 = ({ const Value t45031[] = {({ const Value t45032[] = {listed({Value(84.0), Value(122.0), Value(56.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_23246)}; call(mixc12_23238, undefined, t45032, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__23247)}; call(mixc12_23238, undefined, t45031, uint32_t(3)); }); double field4_23249 = 170.0;
if (!truthy(D9_23244)) {
return undefined;
}
{ double j_23250 = (std::floor(((num(i0_23230) * num(dx_23233)) / field4_23249)) - 1.0);
for (; ({ double t45034 = j_23250; (t45034 <= std::ceil(((num(add(i0_23230, N8_23231)) * num(dx_23233)) / field4_23249))); }); (j_23250 = (j_23250 + 1.0))) {
{
if (less(({ const Value t45035[] = {sd_23243, add(Value(2530.0), z_23229), Value(j_23250)}; call(G.hash_29, undefined, t45035, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_23251 = ((j_23250 * field4_23249) + 8.0); double X12_23252 = ((X02_23251 + field4_23249) - 20.0); double G14_23253 = (less(z_23229, Value(200.0), 1) ? 5.4 : (less(z_23229, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t45036 = world_23241; ({ const Value t45037[] = {Value(((X02_23251 + X12_23252) / 2.0)), Value(function(w2697, "", 1, {}, 2))}; invoke(t45036, NM(266), SITE(28687), t45037, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_23254 = ((num(({ const Value t45038[] = {sd_23243, Value(2531.0), Value(j_23250)}; call(G.hash_29, undefined, t45038, uint32_t(3)); })) - 0.5) * 1.1); Value rows2_23255 = Value(array());
{ double X_23261 = X02_23251;
for (; (X_23261 < X12_23252); (void)(X_23261 = (X_23261 + G14_23253))) {
{
if (!truthy(({ const Value t45040 = K_23228; ({ const Value t45041[] = {Value(X_23261), Value(24.0)}; invoke(t45040, NM(269), SITE(28688), t45041, uint32_t(2)); }); }))) {
continue;
}
double u_23262 = ((X_23261 / num(dx_23233)) - num(i0_23230));
if (((u_23262 < 0.0) || (u_23262 > (num(N8_23231) - 2.0)))) {
continue;
}
Value y_23263 = ({ const Value t45042[] = {element(Y_23235, double(i32(u_23262) | i32(0.0))), element(Y_23235, (double(i32(u_23262) | i32(0.0)) + 1.0)), Value(Jmod(u_23262, 1.0))}; call(G.mix_26, undefined, t45042, uint32_t(3)); }); Value x_23264 = ({ const Value t45043[] = {Value(X_23261), z_23229}; call(PX_23242, undefined, t45043, uint32_t(2)); }); double Xb_23265 = ({ double t45044 = X_23261; (t45044 + ((lean5_23254 * num(D9_23244)) * 1.0)); }); Value zb_23266 = add(z_23229, D9_23244); Value yb_23267 = ({ const Value t45045 = K_23228; ({ const Value t45046[] = {({ const Value t45047 = get(K_23228, NM(62), SITE(28689)); ({ const Value t45048[] = {Value(Xb_23265), zb_23266}; invoke(t45047, NM(6), SITE(28690), t45048, uint32_t(2)); }); }), zb_23266}; invoke(t45045, NM(261), SITE(28691), t45046, uint32_t(2)); }); }); Value xb_23268 = ({ const Value t45049[] = {Value(Xb_23265), zb_23266}; call(PX_23242, undefined, t45049, uint32_t(2)); });
(void)({ const Value t45050 = rows2_23255; ({ const Value t45051[] = {listed({x_23264, y_23263, xb_23268, Value(Jmin(num(yb_23267), (num(y_23263) - 1.0)))})}; invoke(t45050, NM(5), SITE(28692), t45051, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows2_23255, SITE(28693)))) {
continue;
}
double m3_23256 = ({ Value t45052 = get(K_23228, NM(154), SITE(28694)); (num(t45052) / num(add(z_23229, get(K_23228, NM(249), SITE(28695))))); }); double w_23257 = Jmax(1.0, (0.95 * m3_23256)); double w2_23258 = Jmax(0.5, (0.5 * m3_23256));
if ((bare__23247 > 0.02)) {
(void)({ double t45056 = ({ double t45054 = (m3_23256 * num(add(z_23229, get(K_23228, NM(249), SITE(28696))))); (t45054 / num(({ Value t45053 = add(z_23229, D9_23244); add(t45053, get(K_23228, NM(249), SITE(28697))); }))); }); f2699(c2_23236, rows2_23255, m3_23256, t45056, ({ const Value t45055[] = {f2698(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc12_23238, tone3_23240, z_23229, L2_23239), Value((0.9 * bare__23247))}; call(css11_23237, undefined, t45055, uint32_t(2)); })); });
}
if ((bare__23247 > 0.98)) {
continue;
}
(void)({ const Value t45057 = c2_23236; invoke(t45057, NM(132), SITE(28698), nullptr, uint32_t(0)); });
for (Walk t45058(rows2_23255); t45058.next();) { const Value t45059 = listOf(t45058.now()); Value x_23270 = element(t45059, 0.0); Value y_23271 = element(t45059, 1.0); Value xb_23272 = element(t45059, 2.0); Value yb_23273 = element(t45059, 3.0);
{
double h4_23274 = (1.35 * m3_23256);
(void)({ const Value t45060 = c2_23236; ({ const Value t45061[] = {Value((num(x_23270) - (w_23257 / 2.0))), y_23271}; invoke(t45060, NM(139), SITE(28699), t45061, uint32_t(2)); }); });
(void)({ const Value t45062 = c2_23236; ({ const Value t45063[] = {Value((num(x_23270) - (w_23257 / 2.0))), Value((num(y_23271) - (h4_23274 * 0.8)))}; invoke(t45062, NM(138), SITE(28700), t45063, uint32_t(2)); }); });
(void)({ const Value t45064 = c2_23236; ({ const Value t45065[] = {Value((num(xb_23272) - (w2_23258 / 2.0))), Value((num(yb_23273) - (h4_23274 * 0.5)))}; invoke(t45064, NM(138), SITE(28701), t45065, uint32_t(2)); }); });
(void)({ const Value t45066 = c2_23236; ({ const Value t45067[] = {add(xb_23272, Value((w2_23258 / 2.0))), Value((num(yb_23273) - (h4_23274 * 0.5)))}; invoke(t45066, NM(138), SITE(28702), t45067, uint32_t(2)); }); });
(void)({ const Value t45068 = c2_23236; ({ const Value t45069[] = {add(x_23270, Value((w_23257 / 2.0))), Value((num(y_23271) - h4_23274))}; invoke(t45068, NM(138), SITE(28703), t45069, uint32_t(2)); }); });
(void)({ const Value t45070 = c2_23236; ({ const Value t45071[] = {add(x_23270, Value((w_23257 / 2.0))), y_23271}; invoke(t45070, NM(138), SITE(28704), t45071, uint32_t(2)); }); });
(void)({ const Value t45072 = c2_23236; invoke(t45072, NM(137), SITE(28705), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45080 = ({ const Value t45073[] = {({ const Value t45074[] = {({ const Value t45075[] = {z_23229, ({ const Value t45076 = L2_23239; ({ const Value t45077[] = {leaf4_23248}; invoke(t45076, NM(229), SITE(28706), t45077, uint32_t(1)); }); })}; call(tone3_23240, undefined, t45075, uint32_t(2)); }), get(L2_23239, NM(62), SITE(28707)), Value(({ double t45079 = (0.1 + (0.34 * (1.0 - num(get(L2_23239, NM(223), SITE(28708)))))); (t45079 + (0.1 * num(({ const Value t45078[] = {sd_23243, Value(2532.0), Value(j_23250)}; call(G.hash_29, undefined, t45078, uint32_t(3)); })))); }))}; call(mixc12_23238, undefined, t45074, uint32_t(3)); }), Value((0.92 * (1.0 - bare__23247)))}; call(css11_23237, undefined, t45073, uint32_t(2)); }); set(c2_23236, NM(49), t45080, SITE(28709)); t45080; });
(void)({ const Value t45081 = c2_23236; invoke(t45081, NM(134), SITE(28710), nullptr, uint32_t(0)); });
if (less(z_23229, Value(100.0), 0)) {
{
(void)({ const Value t45083 = ({ const Value t45082[] = {get(K_23228, NM(195), SITE(28711)), Value((0.16 * (1.0 - bare__23247)))}; call(css11_23237, undefined, t45082, uint32_t(2)); }); set(c2_23236, NM(131), t45083, SITE(28712)); t45083; });
(void)({ const double t45084 = 0.6; set(c2_23236, NM(135), Value(t45084), SITE(28713)); t45084; });
(void)({ const Value t45085 = c2_23236; invoke(t45085, NM(136), SITE(28714), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// soon2 81678
bool f2859(Value k_24773, Value q2_24717, Value me_24709, Box* A3_24711, bool idle5_24731, double u_24729) { 
double x_24774 = ({ double t48613 = ({ Value t48612 = element(get(q2_24717, NM(1547), SITE(30690)), k_24773); (num(t48612) - num(get(me_24709, NM(81), SITE(30691)))); }); (t48613 * num(get(A3_24711->v, NM(85), SITE(30692)))); });
return ((idle5_24731 && (std::fabs(x_24774) < 60.0)) || ((x_24774 > ((-8.0) - num(get(me_24709, NM(11), SITE(30693))))) && (x_24774 < ((u_24729 * 7.0) + 16.0))));
}
// one7 83339
double f2896(double e_25023, Value Q_25007, Value z_25008, Value o_25009) { Globals& G = *now_; 
return double(i32(({ Value t48990 = ({ const Value t48988[] = {get(Q_25007, NM(72), SITE(30965)), Value(7122.0), Value(double(i32(num(z_25008)) | i32(0.0))), Value(e_25023)}; call(G.hash_29, undefined, t48988, uint32_t(4)); }); (num(t48990) * num(({ const Value t48989 = get(o_25009, NM(184), SITE(30966)); truthy(t48989) ? t48989 : Value(9.0); }))); })) | i32(0.0));
}
// mirror5 83353
Value f2897(Value K_25024, Value Q_25025, Value D9_25026, double X_25027, Value z_25028, Value o_25029) { 
Value g_25030 = ({ const Value t48991 = Q_25025; ({ const Value t48992[] = {Value(X_25027)}; invoke(t48991, NM(336), SITE(30967), t48992, uint32_t(1)); }); }); double w_25031 = (num(g_25030) - num(get(o_25029, NM(1068), SITE(30968))));
(void)({ Value t48994 = ({ Obj* t48993 = object(1); copyInto(t48993, D9_25026); Value{t48993}; }); double t48995 = ((2.0 * w_25031) - num(g_25030)); f2892(K_25024, Q_25025, t48994, Value(X_25027), z_25028, Value(t48995), made(SHAPE(446), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// falls 83535
Value f2914(Value K_25187, Value Q_25188, Value X_25189, double z_25190, double w_25191, double H5_25192, Value seed2_25193) { Globals& G = *now_; 
if (truthy(get(K_25187, NM(1557), SITE(31196)))) {
{
(void)({ const Value t49344 = K_25187; ({ const Value t49345[] = {TX(1972), made(SHAPE(450), {X_25189, Value(z_25190), Value(w_25191), Value(H5_25192), seed2_25193})}; invoke(t49344, NM(1557), SITE(31197), t49345, uint32_t(2)); }); });
return undefined;
}
}
const Value t49346 = K_25187; needObject(t49346); Value c2_25194 = get(t49346, NM(99), SITE(31198)); Value time_25195 = get(t49346, NM(94), SITE(31199)); Value f3_25196 = get(t49346, NM(154), SITE(31200)); Value dz_25197 = get(t49346, NM(249), SITE(31201)); double m3_25198 = (num(f3_25196) / num(add(Value(z_25190), dz_25197))); Value x_25199 = ({ const Value t49347 = K_25187; ({ const Value t49348[] = {X_25189, Value(z_25190)}; invoke(t49347, NM(260), SITE(31202), t49348, uint32_t(2)); }); }); Value y02_25200 = ({ const Value t49349 = K_25187; ({ const Value t49350[] = {add(({ const Value t49351 = Q_25188; ({ const Value t49352[] = {X_25189}; invoke(t49351, NM(336), SITE(31203), t49352, uint32_t(1)); }); }), Value(H5_25192)), Value(z_25190)}; invoke(t49349, NM(261), SITE(31204), t49350, uint32_t(2)); }); }); Value y12_25201 = ({ const Value t49353 = K_25187; ({ const Value t49354[] = {({ const Value t49355 = Q_25188; ({ const Value t49356[] = {X_25189}; invoke(t49355, NM(336), SITE(31205), t49356, uint32_t(1)); }); }), Value(z_25190)}; invoke(t49353, NM(261), SITE(31206), t49354, uint32_t(2)); }); }); double W6_25202 = (w_25191 * m3_25198);
if ((less(x_25199, Value((num(get(get(K_25187, NM(204), SITE(31207)), NM(0), SITE(31208))) - (W6_25202 * 3.0))), 0) || less(x_25199, add(get(K_25187, NM(264), SITE(31209)), Value((W6_25202 * 3.0))), 1))) {
return undefined;
}
Value col_25203 = ({ const Value t49357 = K_25187; ({ const Value t49358[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_25187, NM(190), SITE(31210)), NM(223), SITE(31211))))))}; invoke(t49357, NM(189), SITE(31212), t49358, uint32_t(3)); }); }); Value g_25204 = ({ const Value t49359 = c2_25194; ({ const Value t49360[] = {Value(0.0), y02_25200, Value(0.0), y12_25201}; invoke(t49359, NM(225), SITE(31213), t49360, uint32_t(4)); }); });
(void)({ const Value t49361 = g_25204; ({ const Value t49362[] = {Value(0.0), ({ const Value t49363 = K_25187; ({ const Value t49364[] = {col_25203, Value(0.85)}; invoke(t49363, NM(188), SITE(31214), t49364, uint32_t(2)); }); })}; invoke(t49361, NM(226), SITE(31215), t49362, uint32_t(2)); }); });
(void)({ const Value t49365 = g_25204; ({ const Value t49366[] = {Value(0.7), ({ const Value t49367 = K_25187; ({ const Value t49368[] = {col_25203, Value(0.55)}; invoke(t49367, NM(188), SITE(31216), t49368, uint32_t(2)); }); })}; invoke(t49365, NM(226), SITE(31217), t49366, uint32_t(2)); }); });
(void)({ const Value t49369 = g_25204; ({ const Value t49370[] = {Value(1.0), ({ const Value t49371 = K_25187; ({ const Value t49372[] = {col_25203, Value(0.25)}; invoke(t49371, NM(188), SITE(31218), t49372, uint32_t(2)); }); })}; invoke(t49369, NM(226), SITE(31219), t49370, uint32_t(2)); }); });
(void)({ const Value t49373 = g_25204; set(c2_25194, NM(49), t49373, SITE(31220)); t49373; });
(void)({ const Value t49374 = c2_25194; invoke(t49374, NM(132), SITE(31221), nullptr, uint32_t(0)); });
(void)({ const Value t49375 = c2_25194; ({ const Value t49376[] = {Value((num(x_25199) - (W6_25202 * 0.4))), y02_25200}; invoke(t49375, NM(139), SITE(31222), t49376, uint32_t(2)); }); });
(void)({ const Value t49377 = c2_25194; ({ const Value t49378[] = {add(x_25199, Value((W6_25202 * 0.4))), y02_25200}; invoke(t49377, NM(138), SITE(31223), t49378, uint32_t(2)); }); });
(void)({ const Value t49379 = c2_25194; ({ const Value t49380[] = {add(x_25199, Value((W6_25202 * 0.62))), y12_25201}; invoke(t49379, NM(138), SITE(31224), t49380, uint32_t(2)); }); });
(void)({ const Value t49381 = c2_25194; ({ const Value t49382[] = {Value((num(x_25199) - (W6_25202 * 0.62))), y12_25201}; invoke(t49381, NM(138), SITE(31225), t49382, uint32_t(2)); }); });
(void)({ const Value t49383 = c2_25194; invoke(t49383, NM(134), SITE(31226), nullptr, uint32_t(0)); });
(void)({ const Value t49384 = c2_25194; invoke(t49384, NM(132), SITE(31227), nullptr, uint32_t(0)); });
{ double i_25205 = 0.0;
for (; (i_25205 < 12.0); (i_25205 = (i_25205 + 1.0))) {
{
const Value t49386 = listOf(f46(time_25195, Value(0.16), Value(i_25205), seed2_25193)); Value u_25206 = element(t49386, 0.0); Value r_25207 = element(t49386, 1.0); Value q2_25208 = add(x_25199, Value(({ double t49388 = ((num(({ const Value t49387[] = {Value(1.0)}; call(r_25207, undefined, t49387, uint32_t(1)); })) - 0.5) * W6_25202); (t49388 * (0.8 + (0.4 * num(u_25206)))); }))); Value Y_25209 = ({ const Value t49389[] = {y02_25200, y12_25201, Value(({ double t49390 = ((num(u_25206) * num(u_25206)) * 0.4); (t49390 + (num(u_25206) * 0.6)); }))}; call(G.mix_26, undefined, t49389, uint32_t(3)); });
(void)({ const Value t49391 = c2_25194; ({ const Value t49392[] = {q2_25208, Y_25209}; invoke(t49391, NM(139), SITE(31228), t49392, uint32_t(2)); }); });
(void)({ const Value t49393 = c2_25194; ({ const Value t49394[] = {q2_25208, Value(Jmin(num(y12_25201), num(add(Y_25209, Value(((num(y12_25201) - num(y02_25200)) * 0.09))))))}; invoke(t49393, NM(138), SITE(31229), t49394, uint32_t(2)); }); });
}
} }
(void)({ const Value t49397 = ({ const Value t49395 = K_25187; ({ const Value t49396[] = {G.WHITE18_2411, Value(0.5)}; invoke(t49395, NM(188), SITE(31230), t49396, uint32_t(2)); }); }); set(c2_25194, NM(131), t49397, SITE(31231)); t49397; });
(void)({ const double t49398 = 0.9; set(c2_25194, NM(135), Value(t49398), SITE(31232)); t49398; });
(void)({ const Value t49399 = c2_25194; invoke(t49399, NM(136), SITE(31233), nullptr, uint32_t(0)); });
{ double i_25210 = 0.0;
for (; (i_25210 < 4.0); (i_25210 = (i_25210 + 1.0))) {
(void)({ const Value t49401[] = {K_25187, ({ Value t49403 = add(x_25199, Value((((i_25210 - 1.5) * W6_25202) * 0.5))); add(t49403, Value((std::sin(({ double t49402 = (num(time_25195) * 0.4); (t49402 + i_25210); })) * 3.0))); }), Value((num(y12_25201) - (((2.0 + (Jmod(i_25210, 2.0) * 3.0)) * m3_25198) * 2.0))), Value(((W6_25202 * 0.9) + 5.0)), col_25203, Value(0.2)}; call(G.glow2_1917, undefined, t49401, uint32_t(6)); });
} }
return undefined;
}
// flood 84116
Value f2993(Value K_25576, Value Q_25577, Value U2_25578, Value X_25579, Value r_25580) { Globals& G = *now_; 
if (truthy(get(K_25576, NM(1557), SITE(31741)))) {
return ({ const Value t50289[] = {K_25576, Q_25577, TX(1999), G.flood_5679, X_25579, Value(57.6), Value((less(r_25580, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2447, undefined, t50289, uint32_t(9)); });
}
const Value t50291 = listOf(({ const Value t50290[] = {K_25576, Q_25577, U2_25578, X_25579, Value(57.6)}; call(G.spot3_2448, undefined, t50290, uint32_t(5)); })); Value P14_25581 = element(t50291, 0.0); Value m3_25582 = element(t50291, 1.0); Value t_25583 = element(t50291, 2.0); const Value t50292 = K_25576; needObject(t50292); Value c2_25584 = get(t50292, NM(99), SITE(31742)); Value time_25585 = get(t50292, NM(94), SITE(31743)); double d_25586 = (less(r_25580, Value(0.5), 0) ? 1.0 : (-1.0)); double y_25587 = 11.0;
(void)({ const Value t50293 = P14_25581; ({ const Value t50294[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_25587)})})}), ({ const Value t50295[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_25583, undefined, t50295, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_25582))))}; invoke(t50293, NM(205), SITE(31744), t50294, uint32_t(3)); }); });
(void)({ const Value t50296 = P14_25581; ({ const Value t50297[] = {Value((-1.1)), Value((y_25587 - 0.1)), Value(2.2), Value(0.7), ({ const Value t50298[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25583, undefined, t50298, uint32_t(1)); }), Value(true)}; invoke(t50296, NM(204), SITE(31745), t50297, uint32_t(6)); }); });
Value g_25588 = ({ const Value t50299 = c2_25584; ({ const Value t50300[] = {({ const Value t50301 = P14_25581; ({ const Value t50302[] = {Value(0.0)}; invoke(t50301, NM(76), SITE(31746), t50302, uint32_t(1)); }); }), ({ const Value t50303 = P14_25581; ({ const Value t50304[] = {Value(y_25587)}; invoke(t50303, NM(198), SITE(31747), t50304, uint32_t(1)); }); }), ({ const Value t50305 = P14_25581; ({ const Value t50306[] = {Value((d_25586 * 8.0))}; invoke(t50305, NM(76), SITE(31748), t50306, uint32_t(1)); }); }), ({ const Value t50307 = P14_25581; ({ const Value t50308[] = {Value(0.0)}; invoke(t50307, NM(198), SITE(31749), t50308, uint32_t(1)); }); })}; invoke(t50299, NM(225), SITE(31750), t50300, uint32_t(4)); }); });
(void)({ const Value t50309 = g_25588; ({ const Value t50310[] = {Value(0.0), ({ const Value t50311 = K_25576; ({ const Value t50312[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t50311, NM(188), SITE(31751), t50312, uint32_t(2)); }); })}; invoke(t50309, NM(226), SITE(31752), t50310, uint32_t(2)); }); });
(void)({ const Value t50313 = g_25588; ({ const Value t50314[] = {Value(1.0), ({ const Value t50315 = K_25576; ({ const Value t50316[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t50315, NM(188), SITE(31753), t50316, uint32_t(2)); }); })}; invoke(t50313, NM(226), SITE(31754), t50314, uint32_t(2)); }); });
(void)({ const Value t50317 = g_25588; set(c2_25584, NM(49), t50317, SITE(31755)); t50317; });
(void)({ const Value t50318 = c2_25584; invoke(t50318, NM(132), SITE(31756), nullptr, uint32_t(0)); });
(void)({ const Value t50319 = c2_25584; ({ const Value t50320[] = {({ const Value t50321 = P14_25581; ({ const Value t50322[] = {Value((-0.9))}; invoke(t50321, NM(76), SITE(31757), t50322, uint32_t(1)); }); }), ({ const Value t50323 = P14_25581; ({ const Value t50324[] = {Value(y_25587)}; invoke(t50323, NM(198), SITE(31758), t50324, uint32_t(1)); }); })}; invoke(t50319, NM(139), SITE(31759), t50320, uint32_t(2)); }); });
(void)({ const Value t50325 = c2_25584; ({ const Value t50326[] = {({ const Value t50327 = P14_25581; ({ const Value t50328[] = {Value(0.9)}; invoke(t50327, NM(76), SITE(31760), t50328, uint32_t(1)); }); }), ({ const Value t50329 = P14_25581; ({ const Value t50330[] = {Value(y_25587)}; invoke(t50329, NM(198), SITE(31761), t50330, uint32_t(1)); }); })}; invoke(t50325, NM(138), SITE(31762), t50326, uint32_t(2)); }); });
(void)({ const Value t50331 = c2_25584; ({ const Value t50332[] = {({ const Value t50333 = P14_25581; ({ const Value t50334[] = {Value(((d_25586 * 8.0) + 5.0))}; invoke(t50333, NM(76), SITE(31763), t50334, uint32_t(1)); }); }), ({ const Value t50335 = P14_25581; ({ const Value t50336[] = {Value(0.0)}; invoke(t50335, NM(198), SITE(31764), t50336, uint32_t(1)); }); })}; invoke(t50331, NM(138), SITE(31765), t50332, uint32_t(2)); }); });
(void)({ const Value t50337 = c2_25584; ({ const Value t50338[] = {({ const Value t50339 = P14_25581; ({ const Value t50340[] = {Value(((d_25586 * 8.0) - 5.0))}; invoke(t50339, NM(76), SITE(31766), t50340, uint32_t(1)); }); }), ({ const Value t50341 = P14_25581; ({ const Value t50342[] = {Value(0.0)}; invoke(t50341, NM(198), SITE(31767), t50342, uint32_t(1)); }); })}; invoke(t50337, NM(138), SITE(31768), t50338, uint32_t(2)); }); });
(void)({ const Value t50343 = c2_25584; invoke(t50343, NM(134), SITE(31769), nullptr, uint32_t(0)); });
(void)({ const Value t50344 = TX(2000); set(c2_25584, NM(49), t50344, SITE(31770)); t50344; });
for (Walk t50345(listed({Value((-0.7)), Value(0.1)})); t50345.next();) { Value x_25589 = t50345.now();
(void)({ const Value t50346 = c2_25584; ({ const Value t50347[] = {({ const Value t50348 = P14_25581; ({ const Value t50349[] = {x_25589}; invoke(t50348, NM(76), SITE(31771), t50349, uint32_t(1)); }); }), ({ const Value t50350 = P14_25581; ({ const Value t50351[] = {Value((y_25587 + 0.4))}; invoke(t50350, NM(198), SITE(31772), t50351, uint32_t(1)); }); }), Value((0.6 * num(m3_25582))), Value((0.32 * num(m3_25582)))}; invoke(t50346, NM(235), SITE(31773), t50347, uint32_t(4)); }); });
}
(void)({ const Value t50352[] = {K_25576, ({ const Value t50353 = P14_25581; ({ const Value t50354[] = {Value(0.0)}; invoke(t50353, NM(76), SITE(31774), t50354, uint32_t(1)); }); }), ({ const Value t50355 = P14_25581; ({ const Value t50356[] = {Value((y_25587 + 0.2))}; invoke(t50355, NM(198), SITE(31775), t50356, uint32_t(1)); }); }), Value((3.4 * num(m3_25582))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50352, uint32_t(6)); });
(void)({ const Value t50359 = ({ const Value t50357 = K_25576; ({ const Value t50358[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t50357, NM(188), SITE(31776), t50358, uint32_t(2)); }); }); set(c2_25584, NM(49), t50359, SITE(31777)); t50359; });
{ double i_25590 = 0.0;
for (; (i_25590 < 16.0); (i_25590 = (i_25590 + 1.0))) {
{
const Value t50361 = listOf(f46(time_25585, Value(0.03), Value(i_25590), Value(19.0))); Value u_25591 = element(t50361, 0.0); Value r4_25592 = element(t50361, 1.0); double Y_25593 = (y_25587 * (1.0 - num(u_25591))); double w_25594 = (1.0 + ((1.0 - (Y_25593 / y_25587)) * 5.0));
(void)({ const Value t50362 = c2_25584; ({ const Value t50363[] = {({ const Value t50364 = P14_25581; ({ const Value t50365[] = {Value(({ double t50367 = ((d_25586 * 8.0) * num(u_25591)); (t50367 + (((num(({ const Value t50366[] = {Value(1.0)}; call(r4_25592, undefined, t50366, uint32_t(1)); })) - 0.5) * 1.6) * w_25594)); }))}; invoke(t50364, NM(76), SITE(31778), t50365, uint32_t(1)); }); }), ({ const Value t50368 = P14_25581; ({ const Value t50369[] = {Value(Y_25593)}; invoke(t50368, NM(198), SITE(31779), t50369, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t50362, NM(235), SITE(31780), t50363, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w2993(const Call& c) { (void)c;  return Value(f2993(c[0], c[1], c[2], c[3], c[4])); }
// function 88994
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27482 = c.fn->held_()[0];  Value e_27483 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_27482, Value(((num(e_27483) * G.TAU50_2618) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_27482, Value(((num(e_27483) * G.TAU50_2618) / 3.0))))))))})});
}
// woods3 89006
Value f3248(Value K_27491, Value n3_27492, Value z_27493, Value i0_27494, Value N8_27495, Value x02_27496, Value dx_27497, Value SP_27498, Value Y_27499) { Globals& G = *now_; 
const Value t54558 = K_27491; needObject(t54558); Value c2_27500 = get(t54558, NM(99), SITE(34401)); Value L2_27501 = get(t54558, NM(190), SITE(34402)); Value css11_27502 = get(t54558, NM(188), SITE(34403)); Value mixc12_27503 = get(t54558, NM(189), SITE(34404)); Value world_27504 = get(t54558, NM(90), SITE(34405)); Value land_27505 = get(t54558, NM(62), SITE(34406)); Value PY_27506 = get(t54558, NM(261), SITE(34407)); Value tone3_27507 = get(t54558, NM(248), SITE(34408)); Value G14_27508 = element(G.CROWN_2686, z_27493); double m3_27509 = ({ Value t54559 = get(K_27491, NM(154), SITE(34409)); (num(t54559) / num(add(z_27493, get(K_27491, NM(249), SITE(34410))))); }); Value sd_27510 = get(world_27504, NM(72), SITE(34411)); Value R3_27511 = element(get(land_27505, NM(573), SITE(34412)), n3_27492); double a2_27512 = (std::floor(((num(i0_27494) * num(dx_27497)) / num(G14_27508))) - 13.0); double b_27513 = (std::ceil(((num(add(i0_27494, N8_27495)) * num(dx_27497)) / num(G14_27508))) + 13.0); Value W__27514 = construct(global(NM(369), SITE(34413)), nullptr, uint32_t(0)); Value fall2_27517 = ({ const Value t54560[] = {K_27491}; call(G.seasonHue_2687, undefined, t54560, uint32_t(1)); }); Value top2_27518 = Value(array()); Value kind3_27519 = Value(array()); Value all6_27520 = Value(array()); Value TH2_27521 = Value(array()); Value low9_27522 = (truthy(({ const Value t54564 = get(({ Value t54562 = get(K_27491, NM(344), SITE(34414)); element(t54562, get(K_27491, NM(345), SITE(34415))); }), NM(434), SITE(34416)); truthy(t54564) ? t54564 : get(({ Value t54563 = get(K_27491, NM(344), SITE(34417)); element(t54563, get(K_27491, NM(347), SITE(34418))); }), NM(434), SITE(34419)); })) ? ({ const Value t54561[] = {Value(0.6), z_27493}; call(PY_27506, undefined, t54561, uint32_t(2)); }) : Value(1000000000.0)); Value B8_27523 = get(get(world_27504, NM(62), SITE(34420)), NM(944), SITE(34421)); Value room7_27524 = ({ const Value t54569 = ({ const Value t54567 = ({ const Value t54565 = get(K_27491, NM(173), SITE(34422)); ({ const Value t54566[] = {Value(function(w3253, "", 1, {z_27493, world_27504}, 2))}; invoke(t54565, NM(4), SITE(34423), t54566, uint32_t(1)); }); }); ({ const Value t54568[] = {Value(function(w3254, "", 1, {B8_27523, z_27493}, 2))}; invoke(t54567, NM(41), SITE(34424), t54568, uint32_t(1)); }); }); ({ const Value t54570[] = {({ const Value t54573 = ({ const Value t54571 = get(K_27491, NM(173), SITE(34425)); ({ const Value t54572[] = {Value(function(w3255, "", 1, {}, 2))}; invoke(t54571, NM(4), SITE(34426), t54572, uint32_t(1)); }); }); ({ const Value t54574[] = {Value(function(w3256, "", 1, {z_27493}, 2))}; invoke(t54573, NM(41), SITE(34427), t54574, uint32_t(1)); }); })}; invoke(t54569, NM(360), SITE(34428), t54570, uint32_t(1)); }); });
bool any2_27525 = false; double left_27526 = 16.0;
{ double i_27548 = a2_27512;
for (; (i_27548 <= b_27513); (i_27548 = (i_27548 + 1.0))) {
{
double X_27549 = (i_27548 * num(G14_27508)); Value H5_27550 = f3251(((X_27549 / num(dx_27497)) - num(i0_27494)), R3_27511, land_27505, n3_27492, K_27491, i0_27494); double k0_27551 = std::floor((X_27549 / 160.0)); double up6_27552 = (num(H5_27550) - num(({ const Value t54576 = world_27504; ({ const Value t54577[] = {Value(X_27549)}; invoke(t54576, NM(338), SITE(34429), t54577, uint32_t(1)); }); }))); Value D9_27553 = f3247(world_27504, n3_27492, i_27548, X_27549); Value g_27554 = get(D9_27553, NM(192), SITE(34430)); Value p_27555 = ({ const Value t54578[] = {f3249(k0_27551, W__27514, world_27504), f3249((k0_27551 + 1.0), W__27514, world_27504), Value(((X_27549 / 160.0) - k0_27551))}; call(G.mix_26, undefined, t54578, uint32_t(3)); });
(void)({ double t54583 = (i_27548 - a2_27512); ({ const double t54582 = (less(p_27555, Value(0.05), 0) ? 0.0 : ({ Value t54581 = ({ const Value t54579[] = {Value((up6_27552 + (7.0 * num(g_27554)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t54579, uint32_t(3)); }); (num(t54581) * num(({ const Value t54580[] = {add(p_27555, Value((num(g_27554) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t54580, uint32_t(3)); }))); })); put(top2_27518, Value(t54583), Value(t54582)); t54582; }); });
for (Walk t54584(room7_27524); t54584.next();) { const Value t54585 = listOf(t54584.now()); Value S37_27556 = element(t54585, 0.0); Value W6_27557 = element(t54585, 1.0);
{
double e_27558 = (std::fabs((X_27549 - num(S37_27556))) - num(W6_27557));
if ((e_27558 < 14.0)) {
(void)({ const Value t54586 = top2_27518; const Value t54587 = Value((i_27548 - a2_27512)); const Value t54588 = element(t54586, t54587); const double t54589 = (num(t54588) * num(({ const Value t54590[] = {Value((e_27558 / 14.0))}; call(G.clamp_25, undefined, t54590, uint32_t(1)); }))); put(t54586, t54587, Value(t54589)); t54589; });
}
}
}
(void)({ double t54592 = (i_27548 - a2_27512); ({ const Value t54591 = get(D9_27553, NM(9), SITE(34431)); put(kind3_27519, Value(t54592), t54591); t54591; }); });
(void)({ const Value t54593 = D9_27553; put(all6_27520, Value((i_27548 - a2_27512)), t54593); t54593; });
if (less(element(top2_27518, (i_27548 - a2_27512)), Value(0.1), 1)) {
(void)(any2_27525 = true);
}
}
} }
if (!any2_27525) {
return undefined;
}
Value z2_27527 = element(made(SHAPE(503), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_27493); double dx2_27528 = ({ double t54594 = (5.0 * num(z2_27527)); (t54594 / num(get(K_27491, NM(154), SITE(34432)))); }); Value n22_27529 = add(n3_27492, Value(1.0)); Value R22_27530 = element(get(land_27505, NM(573), SITE(34433)), n22_27529); Value p0_27531 = ({ const Value t54595 = K_27491; ({ const Value t54596[] = {get(K_27491, NM(81), SITE(34434)), z2_27527}; invoke(t54595, NM(260), SITE(34435), t54596, uint32_t(2)); }); }); double bands_27534 = (less(z_27493, Value(1000.0), 1) ? 6.0 : (less(z_27493, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_27535 = listed({({ const Value t54597[] = {z_27493, ({ const Value t54598 = K_27491; ({ const Value t54599[] = {({ const Value t54600 = L2_27501; ({ const Value t54601[] = {listed({Value(44.0), Value(76.0), Value(48.0)})}; invoke(t54600, NM(229), SITE(34436), t54601, uint32_t(1)); }); }), Value(0.8)}; invoke(t54598, NM(245), SITE(34437), t54599, uint32_t(2)); }); })}; call(tone3_27507, undefined, t54597, uint32_t(2)); }), ({ const Value t54602[] = {z_27493, ({ const Value t54603 = K_27491; ({ const Value t54604[] = {({ const Value t54605 = L2_27501; ({ const Value t54606[] = {listed({Value(54.0), Value(88.0), Value(54.0)})}; invoke(t54605, NM(229), SITE(34438), t54606, uint32_t(1)); }); }), Value(0.8)}; invoke(t54603, NM(245), SITE(34439), t54604, uint32_t(2)); }); })}; call(tone3_27507, undefined, t54602, uint32_t(2)); }), ({ const Value t54607[] = {z_27493, ({ const Value t54608 = K_27491; ({ const Value t54609[] = {({ const Value t54610 = L2_27501; ({ const Value t54611[] = {element(fall2_27517, 0.0)}; invoke(t54610, NM(229), SITE(34440), t54611, uint32_t(1)); }); }), Value(0.9)}; invoke(t54608, NM(245), SITE(34441), t54609, uint32_t(2)); }); })}; call(tone3_27507, undefined, t54607, uint32_t(2)); }), ({ const Value t54612[] = {z_27493, ({ const Value t54613 = K_27491; ({ const Value t54614[] = {({ const Value t54615 = L2_27501; ({ const Value t54616[] = {element(fall2_27517, 1.0)}; invoke(t54615, NM(229), SITE(34442), t54616, uint32_t(1)); }); }), Value(0.9)}; invoke(t54613, NM(245), SITE(34443), t54614, uint32_t(2)); }); })}; call(tone3_27507, undefined, t54612, uint32_t(2)); })});
(void)({ const Value t54617 = c2_27500; invoke(t54617, NM(54), SITE(34444), nullptr, uint32_t(0)); });
(void)({ const double t54618 = 0.7; set(c2_27500, NM(135), Value(t54618), SITE(34445)); t54618; });

{ Box* q2_27567 = box(Value(0.0));
for (bool t54619 = false;; t54619 = true) { if (t54619) { q2_27567 = box(q2_27567->v); (q2_27567->v = Value((num(q2_27567->v) + 1.0)));
 } if (!less(q2_27567->v, Value(bands_27534), 0)) break;
{
Value sets2_27568 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_27569 = box(Value(a2_27512));
for (bool t54620 = false;; t54620 = true) { if (t54620) { i_27569 = box(i_27569->v); (i_27569->v = Value((num(i_27569->v) + 1.0)));
 } if (!less(i_27569->v, Value(b_27513), 2)) break;
{
Value t_27570 = ({ Value t54621 = i_27569->v; f3259(num(t54621), num(q2_27567->v), a2_27512, b_27513, TH2_27521, all6_27520, sd_27510, n3_27492, top2_27518); });
if (less(t_27570, Value(0.1), 0)) {
continue;
}
Value H_2_27571 = get(element(all6_27520, (num(i_27569->v) - a2_27512)), NM(155), SITE(34446)); double X_27573 = (num(({ Value t54623 = ({ Value t54622 = i_27569->v; add(t54622, Value((0.5 * double(i32(num(q2_27567->v)) & i32(1.0))))); }); add(t54623, Value((0.5 * (num(f3260(0.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571)) - 0.5)))); })) * num(G14_27508)); double u_27574 = ((X_27573 / num(dx_27497)) - num(i0_27494)); double j_27575 = std::floor(u_27574); Value y_27576 = ({ Value t54628 = (((j_27575 >= 0.0) && (j_27575 < (num(N8_27495) - 1.0))) ? ({ const Value t54624[] = {element(Y_27499, j_27575), element(Y_27499, (j_27575 + 1.0)), Value((u_27574 - j_27575))}; call(G.mix_26, undefined, t54624, uint32_t(3)); }) : ({ const Value t54625[] = {f3251(u_27574, R3_27511, land_27505, n3_27492, K_27491, i0_27494), z_27493}; call(PY_27506, undefined, t54625, uint32_t(2)); })); add(t54628, Value(({ double t54627 = (({ double t54626 = (num(q2_27567->v) * num(G14_27508)); (t54626 * (0.8 + (0.28 * num(q2_27567->v)))); }) * m3_27509); (t54627 * (1.0 + (0.35 * (num(f3260(5.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571)) - 0.5)))); }))); }); bool leafy_27577 = less(({ Value t54629 = element(kind3_27519, (num(i_27569->v) - a2_27512)); add(t54629, Value((0.5 * (num(f3260(7.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571)) - 0.5)))); }), Value((-0.05)), 2); double T4_27578 = ({ double t54630 = (((!leafy_27577 ? (15.0 + (8.0 * num(f3260(1.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571)))) : (9.0 + (5.0 * num(f3260(1.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571))))) * m3_27509) * num(t_27570)); (t54630 * (0.8 + (0.07 * num(q2_27567->v)))); });
if (truthy(({ const Value t54641 = ({ const Value t54637 = ({ const Value t54634 = ({ const bool t54633 = ({ double t54631 = (num(y_27576) - T4_27578); less(Value(t54631), get(K_27491, NM(258), SITE(34447)), 1); }); t54633 ? Value(t54633) : ({ const Value t54632 = q2_27567->v; !truthy(t54632) ? t54632 : Value(less(t_27570, Value(0.75), 0)); }); }); truthy(t54634) ? t54634 : Value(less(y_27576, low9_27522, 1)); }); truthy(t54637) ? t54637 : ({ const Value t54636 = q2_27567->v; !truthy(t54636) ? t54636 : Value(({ double t54635 = (num(y_27576) - T4_27578); less(Value(t54635), f3258(X_27573, PY_27506, R22_27530, land_27505, n22_27529, K_27491, dx2_27528, z2_27527, z_27493, p0_27531), 1); })); }); }); truthy(t54641) ? t54641 : Value((less(q2_27567->v, Value(3.0), 1) && less(y_27576, ({ const Value t54638[] = {add(({ const Value t54639 = world_27504; ({ const Value t54640[] = {Value(X_27573)}; invoke(t54639, NM(338), SITE(34448), t54640, uint32_t(1)); }); }), Value(2.0)), z_27493}; call(PY_27506, undefined, t54638, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_27579 = (!leafy_27577 ? (less(f3260(2.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3260(2.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t54642 = element(sets2_27568, k_27579); ({ const Value t54643[] = {({ const Value t54644 = K_27491; ({ const Value t54645[] = {Value(X_27573), z_27493}; invoke(t54644, NM(260), SITE(34449), t54645, uint32_t(2)); }); }), y_27576, Value(T4_27578), f3260(3.0, sd_27510, n3_27492, i_27569, q2_27567, H_2_27571), Value((((less(add(q2_27567->v, Value(1.0)), Value(bands_27534), 0) && less(add(y_27576, Value(((num(G14_27508) * (0.8 + (0.28 * num(q2_27567->v)))) * m3_27509))), low9_27522, 0)) && (({ Value t54649 = ({ double t54646 = (num(i_27569->v) - 1.0); f3259(t54646, num(add(q2_27567->v, Value(1.0))), a2_27512, b_27513, TH2_27521, all6_27520, sd_27510, n3_27492, top2_27518); }); Value t54650 = ({ Value t54647 = i_27569->v; f3259(num(t54647), num(add(q2_27567->v, Value(1.0))), a2_27512, b_27513, TH2_27521, all6_27520, sd_27510, n3_27492, top2_27518); }); Jmin(Jmin(num(t54649), num(t54650)), num(({ Value t54648 = add(i_27569->v, Value(1.0)); f3259(num(t54648), num(add(q2_27567->v, Value(1.0))), a2_27512, b_27513, TH2_27521, all6_27520, sd_27510, n3_27492, top2_27518); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_27520, (num(i_27569->v) - a2_27512)), NM(892), SITE(34450))}; invoke(t54642, NM(5), SITE(34451), t54643, uint32_t(6)); }); });
}
} }
{ double k_27581 = 0.0;
for (; (k_27581 < 4.0); (k_27581 = (k_27581 + 1.0))) {
{
Value l_27582 = element(sets2_27568, k_27581);
if (!truthy(lengthOf(l_27582, SITE(34452)))) {
continue;
}
(void)({ const Value t54652 = c2_27500; invoke(t54652, NM(132), SITE(34453), nullptr, uint32_t(0)); });
{ double e_27583 = 0.0;
for (; ({ double t54654 = e_27583; less(Value(t54654), lengthOf(l_27582, SITE(34454)), 0); }); (void)(e_27583 = (e_27583 + 6.0))) {
{
Value x_27584 = element(l_27582, e_27583); Value y_27585 = element(l_27582, (e_27583 + 1.0)); Value T4_27586 = element(l_27582, (e_27583 + 2.0)); Value r_27587 = element(l_27582, (e_27583 + 3.0)); Value foot7_27588 = element(l_27582, (e_27583 + 4.0)); double u_27589 = Jmax(0.35, (num(T4_27586) * 0.035)); double W6_27590 = ({ double t54656 = ({ double t54655 = (num(G14_27508) * m3_27509); (t54655 * ((k_27581 < 2.0) ? 0.56 : 0.78)); }); (t54656 * (0.9 + (0.3 * num(r_27587)))); }); double F6_27591 = Jmin(num(low9_27522), num(add(y_27585, Value(((1.1 * num(G14_27508)) * m3_27509)))));
Value O2_27592 = null;
if (truthy(({ const bool t54657 = equal(get(c2_27500, NM(278), SITE(34455)), Value(true)); !t54657 ? Value(t54657) : get(G.KEPT_242, NM(171), SITE(34456)); }))) {
{
Value out7_27593 = element(l_27582, (e_27583 + 5.0)); Value was_27594 = element(out7_27593, q2_27567->v);
if (truthy(({ const Value t54663 = ({ const Value t54662 = ({ const Value t54661 = ({ const Value t54660 = ({ const Value t54658 = was_27594; !truthy(t54658) ? t54658 : Value(equal(get(was_27594, NM(191), SITE(34457)), Value(m3_27509))); }); !truthy(t54660) ? t54660 : Value(({ Value t54659 = get(was_27594, NM(107), SITE(34458)); equal(t54659, Value(k_27581)); })); }); !truthy(t54661) ? t54661 : Value(equal(get(was_27594, NM(161), SITE(34459)), foot7_27588)); }); !truthy(t54662) ? t54662 : Value((std::fabs((num(get(was_27594, NM(798), SITE(34460))) - num(T4_27586))) < 0.02)); }); !truthy(t54663) ? t54663 : Value((std::fabs(num(add(Value((num(get(was_27594, NM(247), SITE(34461))) - F6_27591)), y_27585))) < 0.02)); }))) {
{
if (truthy(({ const Value t54666 = get(was_27594, NM(176), SITE(34462)); !truthy(t54666) ? t54666 : ({ const Value t54664 = c2_27500; ({ const Value t54665[] = {get(was_27594, NM(176), SITE(34463)), x_27584, y_27585}; invoke(t54664, NM(1599), SITE(34464), t54665, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_27592 = was_27594);
}
} else {
(void)({ Value t54668 = q2_27567->v; ({ const Value t54667 = made(SHAPE(504), {Value(m3_27509), Value(k_27581), foot7_27588, T4_27586, Value((F6_27591 - num(y_27585))), null}); put(out7_27593, t54668, t54667); t54667; }); });
}
}
}
if ((k_27581 < 2.0)) {
{
if (truthy(foot7_27588)) {
{
(void)({ const Value t54669 = c2_27500; ({ const Value t54670[] = {Value((num(x_27584) - u_27589)), y_27585}; invoke(t54669, NM(139), SITE(34465), t54670, uint32_t(2)); }); });
(void)({ const Value t54671 = c2_27500; ({ const Value t54672[] = {Value((num(x_27584) - u_27589)), Value((num(y_27585) - (num(T4_27586) * 0.1)))}; invoke(t54671, NM(138), SITE(34466), t54672, uint32_t(2)); }); });
(void)({ const Value t54673 = c2_27500; ({ const Value t54674[] = {Value((num(x_27584) - (W6_27590 * 0.55))), Value((num(y_27585) - (num(T4_27586) * 0.07)))}; invoke(t54673, NM(138), SITE(34467), t54674, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54675 = c2_27500; ({ const Value t54676[] = {Value((num(x_27584) - W6_27590)), Value(F6_27591)}; invoke(t54675, NM(139), SITE(34468), t54676, uint32_t(2)); }); });
}
(void)({ const Value t54677 = c2_27500; ({ const Value t54678[] = {Value((num(x_27584) - (W6_27590 * 0.96))), Value((num(y_27585) - (num(T4_27586) * (truthy(foot7_27588) ? 0.13 : 0.3))))}; invoke(t54677, NM(138), SITE(34469), t54678, uint32_t(2)); }); });
(void)({ const Value t54679 = c2_27500; ({ const Value t54680[] = {Value((num(x_27584) - (W6_27590 * 0.5))), Value((num(y_27585) - (num(T4_27586) * 0.74)))}; invoke(t54679, NM(138), SITE(34470), t54680, uint32_t(2)); }); });
(void)({ const Value t54681 = c2_27500; ({ const Value t54682[] = {add(x_27584, Value(((W6_27590 * 0.1) * (num(r_27587) - 0.5)))), Value((num(y_27585) - num(T4_27586)))}; invoke(t54681, NM(138), SITE(34471), t54682, uint32_t(2)); }); });
(void)({ const Value t54683 = c2_27500; ({ const Value t54684[] = {add(x_27584, Value((W6_27590 * 0.52))), Value((num(y_27585) - (num(T4_27586) * 0.7)))}; invoke(t54683, NM(138), SITE(34472), t54684, uint32_t(2)); }); });
(void)({ const Value t54685 = c2_27500; ({ const Value t54686[] = {add(x_27584, Value(W6_27590)), Value((num(y_27585) - (num(T4_27586) * (truthy(foot7_27588) ? 0.11 : 0.26))))}; invoke(t54685, NM(138), SITE(34473), t54686, uint32_t(2)); }); });
if (truthy(foot7_27588)) {
{
(void)({ const Value t54687 = c2_27500; ({ const Value t54688[] = {add(x_27584, Value((W6_27590 * 0.5))), Value((num(y_27585) - (num(T4_27586) * 0.06)))}; invoke(t54687, NM(138), SITE(34474), t54688, uint32_t(2)); }); });
(void)({ const Value t54689 = c2_27500; ({ const Value t54690[] = {add(x_27584, Value(u_27589)), Value((num(y_27585) - (num(T4_27586) * 0.1)))}; invoke(t54689, NM(138), SITE(34475), t54690, uint32_t(2)); }); });
(void)({ const Value t54691 = c2_27500; ({ const Value t54692[] = {add(x_27584, Value(u_27589)), y_27585}; invoke(t54691, NM(138), SITE(34476), t54692, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54693 = c2_27500; ({ const Value t54694[] = {add(x_27584, Value(W6_27590)), Value(F6_27591)}; invoke(t54693, NM(138), SITE(34477), t54694, uint32_t(2)); }); });
}
}
} else {
{
double o_27595 = (((num(r_27587) - 0.5) * W6_27590) * 0.7); double H5_27596 = (num(T4_27586) * (0.86 + (0.3 * num(r_27587))));
if (truthy(foot7_27588)) {
{
(void)({ const Value t54695 = c2_27500; ({ const Value t54696[] = {Value((num(x_27584) - u_27589)), y_27585}; invoke(t54695, NM(139), SITE(34478), t54696, uint32_t(2)); }); });
(void)({ const Value t54697 = c2_27500; ({ const Value t54698[] = {Value((num(x_27584) - u_27589)), Value((num(y_27585) - (num(T4_27586) * 0.16)))}; invoke(t54697, NM(138), SITE(34479), t54698, uint32_t(2)); }); });
(void)({ const Value t54699 = c2_27500; ({ const Value t54700[] = {Value((num(x_27584) - (W6_27590 * 0.95))), Value((num(y_27585) - (num(T4_27586) * 0.06))), Value((num(x_27584) - (W6_27590 * 1.02))), Value((num(y_27585) - (H5_27596 * 0.3)))}; invoke(t54699, NM(322), SITE(34480), t54700, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t54701 = c2_27500; ({ const Value t54702[] = {Value((num(x_27584) - (W6_27590 * 0.6))), Value(F6_27591)}; invoke(t54701, NM(139), SITE(34481), t54702, uint32_t(2)); }); });
(void)({ const Value t54703 = c2_27500; ({ const Value t54704[] = {Value((num(x_27584) - (W6_27590 * 1.12))), add(y_27585, Value((num(T4_27586) * 0.1))), Value((num(x_27584) - (W6_27590 * 1.02))), Value((num(y_27585) - (H5_27596 * 0.22)))}; invoke(t54703, NM(322), SITE(34482), t54704, uint32_t(4)); }); });
}
}
(void)({ const Value t54705 = c2_27500; ({ const Value t54706[] = {Value((num(x_27584) - (W6_27590 * 1.04))), Value((num(y_27585) - (H5_27596 * 0.56))), Value(((num(x_27584) - (W6_27590 * 0.62)) + (o_27595 * 0.4))), Value((num(y_27585) - (H5_27596 * 0.6)))}; invoke(t54705, NM(322), SITE(34483), t54706, uint32_t(4)); }); });
(void)({ const Value t54707 = c2_27500; ({ const Value t54708[] = {Value(((num(x_27584) - (W6_27590 * 0.6)) + o_27595)), Value((num(y_27585) - (H5_27596 * 0.96))), Value(((num(x_27584) - (W6_27590 * 0.12)) + o_27595)), Value((num(y_27585) - (H5_27596 * 0.98)))}; invoke(t54707, NM(322), SITE(34484), t54708, uint32_t(4)); }); });
(void)({ const Value t54709 = c2_27500; ({ const Value t54710[] = {add(add(x_27584, Value((W6_27590 * 0.38))), Value(o_27595)), Value((num(y_27585) - (H5_27596 * 1.02))), add(add(x_27584, Value((W6_27590 * 0.48))), Value((o_27595 * 0.5))), Value((num(y_27585) - (H5_27596 * 0.7)))}; invoke(t54709, NM(322), SITE(34485), t54710, uint32_t(4)); }); });
(void)({ const Value t54711 = c2_27500; ({ const Value t54712[] = {add(x_27584, Value((W6_27590 * 0.98))), Value((num(y_27585) - (H5_27596 * 0.68))), add(x_27584, Value((W6_27590 * 1.02))), Value((num(y_27585) - (H5_27596 * 0.26)))}; invoke(t54711, NM(322), SITE(34486), t54712, uint32_t(4)); }); });
if (truthy(foot7_27588)) {
{
(void)({ const Value t54713 = c2_27500; ({ const Value t54714[] = {add(x_27584, Value((W6_27590 * 0.95))), Value((num(y_27585) - (num(T4_27586) * 0.05))), add(x_27584, Value(u_27589)), Value((num(y_27585) - (num(T4_27586) * 0.16)))}; invoke(t54713, NM(322), SITE(34487), t54714, uint32_t(4)); }); });
(void)({ const Value t54715 = c2_27500; ({ const Value t54716[] = {add(x_27584, Value(u_27589)), y_27585}; invoke(t54715, NM(138), SITE(34488), t54716, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54717 = c2_27500; ({ const Value t54718[] = {add(x_27584, Value((W6_27590 * 1.1))), add(y_27585, Value((num(T4_27586) * 0.08))), add(x_27584, Value((W6_27590 * 0.62))), Value(F6_27591)}; invoke(t54717, NM(322), SITE(34489), t54718, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t54719 = O2_27592; !truthy(t54719) ? t54719 : Value((left_27526 > 0.0)); }))) {
{
(left_27526 = (left_27526 - 1.0));
(void)({ Value t54723 = O2_27592; ({ const Value t54722 = ({ const Value t54720 = c2_27500; ({ const Value t54721[] = {x_27584, y_27585}; invoke(t54720, NM(606), SITE(34490), t54721, uint32_t(2)); }); }); set(t54723, NM(176), t54722, SITE(34491)); t54722; }); });
}
}
}
} }
(void)({ const Value t54727 = ({ const Value t54724[] = {({ const Value t54725[] = {element(base9_27535, k_27581), G.BLACK19_2622, Value((0.05 + (0.055 * Jmod(({ double t54726 = (num(q2_27567->v) * 2.0); (t54726 + k_27581); }), 3.0))))}; call(mixc12_27503, undefined, t54725, uint32_t(3)); })}; call(css11_27502, undefined, t54724, uint32_t(1)); }); set(c2_27500, NM(49), t54727, SITE(34492)); t54727; });
(void)({ const Value t54728 = c2_27500; invoke(t54728, NM(134), SITE(34493), nullptr, uint32_t(0)); });
if ((less(z_27493, Value(120.0), 0) && less(get(L2_27501, NM(223), SITE(34494)), Value(0.3), 1))) {
{
(void)({ const Value t54731 = ({ const Value t54729[] = {({ const Value t54730[] = {element(base9_27535, k_27581), G.BLACK19_2622, Value(0.3)}; call(mixc12_27503, undefined, t54730, uint32_t(3)); }), Value(0.5)}; call(css11_27502, undefined, t54729, uint32_t(2)); }); set(c2_27500, NM(131), t54731, SITE(34495)); t54731; });
(void)({ const Value t54732 = c2_27500; invoke(t54732, NM(136), SITE(34496), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t54733 = c2_27500; invoke(t54733, NM(61), SITE(34497), nullptr, uint32_t(0)); });
return undefined;
}
// function 89395
Value w3281(const Call& c) { (void)c;   const Value c2_27736 = c.fn->held_()[0];   
return ({ const Value t55128 = c2_27736; invoke(t55128, NM(134), SITE(34796), nullptr, uint32_t(0)); });
}
// function 89961
Value w3343(const Call& c) { (void)c;     Value e_28210 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28210) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28210) * 0.7))), Value(1.6)})});
}
// ro 95516
Value f3520(Value p_29590) { 
return add(get(p_29590, NM(1630), SITE(37039)), Value(1.15));
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0])); }
// function 95537
Value w3530(const Call& c) { (void)c;   const Value out7_29565 = c.fn->held_()[0];  Value p2_29623 = c[0]; Value o_29624 = c[1]; Value y2_29625 = c[2]; 
return f3518(p2_29623, o_29624, (num(y2_29625) - num(get(p2_29623, NM(176), SITE(37043)))), out7_29565);
}
// topAt2 97779
Value f3568(double x_29981, Value l_29955) { Globals& G = *now_; 
Value y_29982 = Value(0.0); Value s2_29983 = null;
for (Walk t60697(l_29955); t60697.next();) { Value q2_29984 = t60697.now();
{
if (((x_29981 < (num(get(q2_29984, NM(297), SITE(37612))) - 0.05)) || less(Value(x_29981), add(get(q2_29984, NM(597), SITE(37613)), Value(0.05)), 1))) {
continue;
}
Value a2_29985 = ({ const Value t60698[] = {get(q2_29984, NM(571), SITE(37614)), Value(0.0)}; call(G.span5_2980, undefined, t60698, uint32_t(2)); }); Value t_29986 = (truthy(({ const Value t60700 = ({ const Value t60699 = get(q2_29984, NM(209), SITE(37618)); !truthy(t60699) ? t60699 : Value(less(Value(x_29981), get(get(q2_29984, NM(209), SITE(37619)), NM(297), SITE(37620)), 1)); }); !truthy(t60700) ? t60700 : Value(less(Value(x_29981), get(get(q2_29984, NM(209), SITE(37621)), NM(597), SITE(37622)), 0)); })) ? get(get(q2_29984, NM(209), SITE(37615)), NM(599), SITE(37616)) : get(q2_29984, NM(599), SITE(37617)));
(void)({ a2_29985; undefined; });
if (less(t_29986, y_29982, 1)) {
{
(void)(y_29982 = t_29986);
(void)(s2_29983 = q2_29984);
}
}
}
}
return listed({y_29982, s2_29983});
}
// w 98251
Value f3614(Value x_30232, double ha_30222, double hb_30223, Value a2_30220, Value b_30221) { Globals& G = *now_; 
return ({ const Value t61337[] = {Value(ha_30222), Value(hb_30223), ({ const Value t61338[] = {Value(({ double t61339 = (num(x_30232) - num(a2_30220)); (t61339 / (num(b_30221) - num(a2_30220))); }))}; call(G.clamp_25, undefined, t61338, uint32_t(1)); })}; call(G.mix_26, undefined, t61337, uint32_t(3)); });
}
// function 98368
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30127 = c.fn->held_()[0]; const Value s2_30137 = c.fn->held_()[1]; const Value c0_30121 = c.fn->held_()[2]; const Value c1_30122 = c.fn->held_()[3]; const Value b0_30390 = c.fn->held_()[4]; const Value b1_30391 = c.fn->held_()[5]; const Value card3_30116 = c.fn->held_()[6]; const double W6_30125 = num(c.fn->held_()[7]); const double T4_30126 = num(c.fn->held_()[8]);  Value a2_30396 = c[0]; Value y_30397 = c[1]; Value b_30398 = c[2]; 
return f3600(({ const Value t61457[] = {Value(Jmax(num(get(s2_30137, NM(297), SITE(38345))), num(c0_30121))), Value(Jmin(num(get(s2_30137, NM(597), SITE(38346))), num(c1_30122))), Value(({ double t61458 = (num(b_30398) - num(b0_30390)); (t61458 / (num(b1_30391) - num(b0_30390))); }))}; call(G.mix_26, undefined, t61457, uint32_t(3)); }), y_30397, card3_30116, W6_30125, T4_30126);
}
// h4 98914
Value f3736(double e_30902, double n3_30869) { Globals& G = *now_; 
return ({ const Value t62135[] = {Value(411.0), Value(n3_30869), Value(e_30902)}; call(G.hash_29, undefined, t62135, uint32_t(3)); });
}
// across 99625
Value w3767(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// function 102470
Value w3965(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_31997 = c.fn->held_()[0]; const Value l_32194 = c.fn->held_()[1];  Value y_32195 = c[0]; 
Value v_32196 = ({ const Value t64462[] = {Value((num(y_32195) - num(base9_31997))), Value(0.0), Value((num(lengthOf(l_32194, SITE(40169))) - 1.0))}; call(G.clamp_25, undefined, t64462, uint32_t(3)); }); double a2_32197 = std::floor(num(v_32196)); double b_32198 = Jmin((num(lengthOf(l_32194, SITE(40170))) - 1.0), (a2_32197 + 1.0));
return ((equal(element(l_32194, a2_32197), null) || equal(element(l_32194, b_32198), null)) ? null : ((std::fabs(({ Value t64464 = element(l_32194, a2_32197); (num(t64464) - num(element(l_32194, b_32198))); })) > 4.0) ? element(l_32194, a2_32197) : ({ const Value t64463[] = {element(l_32194, a2_32197), element(l_32194, b_32198), Value((num(v_32196) - a2_32197))}; call(G.mix_26, undefined, t64463, uint32_t(3)); })));
}
// function 102884
Value w4042(const Call& c) { (void)c;   const Value q2_32612 = c.fn->held_()[0]; const Value P14_32621 = c.fn->held_()[1];   
return ({ Value t64797; t64797 = ({ const Value t64798 = q2_32612; const Value t64799 = get(t64798, NM(1703), SITE(40325)); if (t64799.none()) goto L64796; ({ const Value t64800[] = {P14_32621}; call(t64799, t64798, t64800, uint32_t(1)); }); }); L64796: t64797; });
}
// taxi 104901
Value f4058(Value P14_32664) { Globals& G = *now_; 
Value d_32665 = ({ const Value t65060[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t65060, uint32_t(7)); });
(void)({ const Value t65061 = P14_32664; ({ const Value t65062[] = {({ const Value t65063[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3162, undefined, t65063, uint32_t(5)); }), TX(2304)}; invoke(t65061, NM(154), SITE(40447), t65062, uint32_t(2)); }); });
(void)({ const Value t65064 = P14_32664; ({ const Value t65065[] = {d_32665, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t65064, NM(154), SITE(40448), t65065, uint32_t(2)); }); });
(void)({ const Value t65066 = P14_32664; ({ const Value t65067[] = {d_32665, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65066, NM(192), SITE(40449), t65067, uint32_t(4)); }); });
(void)({ const Value t65068 = P14_32664; ({ const Value t65069[] = {({ const Value t65070[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3162, undefined, t65070, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t65068, NM(154), SITE(40450), t65069, uint32_t(2)); }); });
(void)({ const Value t65071 = P14_32664; ({ const Value t65072[] = {d_32665, Value(0.5), TX(1408), Value(0.6)}; invoke(t65071, NM(156), SITE(40451), t65072, uint32_t(4)); }); });
return undefined;
}
// h4 128258
double f4179(double n3_33455, double seed2_33443) { 
double q2_33456 = (std::sin(((seed2_33443 * 12.9) + (n3_33455 * 78.2))) * 43758.5);
return (q2_33456 - std::floor(q2_33456));
}
// D9 132132
Value f4224(Value x2_33706, Value n3_33699, double hold4_33698) { 
Value o_33707 = ({ const Value t67529[] = {n3_33699}; construct(global(NM(397), SITE(41749)), t67529, uint32_t(1)); });
{ double i_33708 = 0.0;
for (; ({ double t67531 = i_33708; (t67531 < (num(n3_33699) - 3.0)); }); (i_33708 = (i_33708 + 1.0))) {
{
double e_33709 = (hold4_33698 * ({ double t67534 = ({ double t67533 = ({ Value t67532 = element(x2_33706, (i_33708 + 3.0)); (num(t67532) - (3.0 * num(element(x2_33706, (i_33708 + 2.0))))); }); (t67533 + (3.0 * num(element(x2_33706, (i_33708 + 1.0))))); }); (t67534 - num(element(x2_33706, i_33708))); }));
(void)({ const Value t67535 = o_33707; const Value t67536 = Value(i_33708); const Value t67537 = element(t67535, t67536); const double t67538 = (num(t67537) - e_33709); put(t67535, t67536, Value(t67538)); t67538; });
(void)({ const Value t67539 = o_33707; const Value t67540 = Value((i_33708 + 1.0)); const Value t67541 = element(t67539, t67540); const Value t67542 = add(t67541, Value((3.0 * e_33709))); put(t67539, t67540, t67542); t67542; });
(void)({ const Value t67543 = o_33707; const Value t67544 = Value((i_33708 + 2.0)); const Value t67545 = element(t67543, t67544); const double t67546 = (num(t67545) - (3.0 * e_33709)); put(t67543, t67544, Value(t67546)); t67546; });
(void)({ const Value t67547 = o_33707; const Value t67548 = Value((i_33708 + 3.0)); const Value t67549 = element(t67547, t67548); const Value t67550 = add(t67549, Value(e_33709)); put(t67547, t67548, t67550); t67550; });
}
} }
{ double i_33710 = 0.0;
for (; less(Value(i_33710), n3_33699, 0); (i_33710 = (i_33710 + 1.0))) {
(void)({ const Value t67552 = o_33707; const Value t67553 = Value(i_33710); const Value t67554 = element(t67552, t67553); const Value t67555 = add(t67554, element(x2_33706, i_33710)); put(t67552, t67553, t67555); t67555; });
} }
return o_33707;
}
// function 132145
Value w4226(const Call& c) { (void)c;     Value a2_33713 = c[0]; Value v_33714 = c[1]; 
return add(a2_33713, Value((num(v_33714) * num(v_33714))));
}
// function 139773
Value w4283(const Call& c) { (void)c;   const Value c2_34046 = c.fn->held_()[0];  Value q2_34052 = c[0]; 
return Value(({ Value t68103 = get(q2_34052, NM(31), SITE(42313)); equal(t68103, get(c2_34046, NM(78), SITE(42314))); }));
}
// function 139805
Value w4295(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_34077 = c.fn->held_()[1]; Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_34080 = c.fn->held_()[3]; Box* cond2_33898 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_34082 = c.fn->held_()[5];  Value e_34087 = c[0]; 
return ({ const Value t68211[] = {(truthy(({ Value t68216; t68216 = ({ const Value t68217 = get(e_34087, NM(1065), SITE(42411)); if (t68217.none()) goto L68215; get(t68217, NM(232), SITE(42412)); }); L68215: t68216; })) ? TX(2676) : (truthy(({ Value t68213; t68213 = lengthOf(({ const Value t68214 = get(e_34087, NM(1065), SITE(42408)); if (t68214.none()) goto L68212; get(t68214, NM(825), SITE(42409)); }), SITE(42410)); L68212: t68213; })) ? TX(2677) : TX(2678))), listed({TX(2679), get(c2_34077, NM(1), SITE(42413)), get(e_34087, NM(1), SITE(42414))}), made(SHAPE(637), {Value((truthy(({ Value t68219; t68219 = ({ const Value t68220 = get(e_34087, NM(1065), SITE(42415)); if (t68220.none()) goto L68218; get(t68220, NM(232), SITE(42416)); }); L68218: t68219; })) ? G.GASKETS_4139 : 0.0)), Value((truthy(({ Value t68222; t68222 = ({ const Value t68223 = get(e_34087, NM(1065), SITE(42417)); if (t68223.none()) goto L68221; get(t68223, NM(232), SITE(42418)); }); L68221: t68222; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t68224[] = {get(q2_34080, NM(112), SITE(42419))}; call(cap3_33907->v, undefined, t68224, uint32_t(1)); }), TX(2680), (truthy(get(e_34087, NM(376), SITE(42421))) ? TX(2681) : ({ const Value t68225[] = {get(e_34087, NM(1806), SITE(42420))}; call(cond2_33898->v, undefined, t68225, uint32_t(1)); })), TX(2624)}), off3_34082})}; call(ch2_33896->v, undefined, t68211, uint32_t(3)); });
}
// dnf 140224
Value f4401(Value x_34384) { 
return ({ const bool t69073 = looseEqual(get(x_34384, NM(1919), SITE(43219)), null); t69073 ? Value(t69073) : get(x_34384, NM(892), SITE(43220)); });
}
// pjob 140405
Value w4428(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34450 = c.fn->held_()[0];   
return (equal(get(get(q2_34450, NM(327), SITE(43382)), NM(107), SITE(43383)), TX(2311)) ? glue({get(get(q2_34450, NM(327), SITE(43369)), NM(877), SITE(43370)), TX(2855), ({ const Value t69305[] = {get(get(q2_34450, NM(327), SITE(43371)), NM(78), SITE(43372))}; call(G.a_4174, undefined, t69305, uint32_t(1)); }), TX(2856), ({ const Value t69306[] = {get(get(q2_34450, NM(327), SITE(43373)), NM(828), SITE(43374))}; call(G.money_4150, undefined, t69306, uint32_t(1)); }), TX(2857)}) : glue({get(({ Value t69307 = G.RIVALS_4204; element(t69307, get(get(q2_34450, NM(327), SITE(43375)), NM(1682), SITE(43376))); }), NM(86), SITE(43377)), TX(2858), get(get(q2_34450, NM(327), SITE(43378)), NM(140), SITE(43379)), TX(2859), ({ const Value t69308[] = {get(get(q2_34450, NM(327), SITE(43380)), NM(828), SITE(43381))}; call(G.money_4150, undefined, t69308, uint32_t(1)); }), TX(2624)}));
}
// function 140816
Value w4475(const Call& c) { (void)c;     Value x_34644 = c[0]; 
return Value(!equal(get(x_34644, NM(154), SITE(43942)), TX(2580)));
}
// function 143574
Value w4664(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35284 = c[0]; 
return ({ const Value t72241 = p2_35284; ({ const Value t72242[] = {Value(0.28), Value(0.0), G.bottles_3745}; invoke(t72241, NM(404), SITE(46100), t72242, uint32_t(3)); }); });
}
// function 144459
Value w4723(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35505 = truthy(c.fn->held_()[0]); const Value t_35507 = c.fn->held_()[1];  Value p2_35513 = c[0]; 
return (clu_35505 ? ({ const Value t72709[] = {p2_35513, made(SHAPE(763), {Value(less(t_35507, Value(2.5), 1))})}; call(G.clutch_3736, undefined, t72709, uint32_t(2)); }) : ({ const Value t72710[] = {p2_35513}; call(G.gears_3773, undefined, t72710, uint32_t(1)); }));
}
// put5 144557
Value f4747(Value id_35600, double x_35601, double y_35602, Value on13_35603, Value more7_35604, Value W6_35597) { Globals& G = *now_; 
const Value t72850 = listOf(({ const Value t72849 = ({ const Value t72848 = ({ Value t72841; t72841 = ({ const Value t72842 = more7_35604; if (t72842.none()) goto L72840; get(t72842, NM(148), SITE(46498)); }); L72840: t72841; }); truthy(t72848) ? t72848 : ({ Value t72847 = G.SIZE5_4444; element(t72847, ({ const Value t72846 = ({ Value t72844; t72844 = ({ const Value t72845 = more7_35604; if (t72845.none()) goto L72843; get(t72845, NM(2026), SITE(46499)); }); L72843: t72844; }); truthy(t72846) ? t72846 : id_35600; })); }); }); truthy(t72849) ? t72849 : listed({Value(0.3), Value(0.3)}); })); Value w_35605 = element(t72850, 0.0); Value h5_35606 = element(t72850, 1.0);
(void)({ const Value t72851 = W6_35597; ({ const Value t72852[] = {({ Obj* t72853 = object(7); t72853->put(NM(1), id_35600); t72853->put(NM(0), Value(x_35601)); t72853->put(NM(33), Value(y_35602)); t72853->put(NM(32), w_35605); t72853->put(NM(155), h5_35606); t72853->put(NM(171), on13_35603); copyInto(t72853, more7_35604); Value{t72853}; })}; invoke(t72851, NM(5), SITE(46500), t72852, uint32_t(1)); }); });
return undefined;
}
// function 144771
Value w4752(const Call& c) { (void)c;     Value p2_35637 = c[0]; 
(void)({ const Value t72968 = p2_35637; ({ const Value t72969[] = {TX(3684), TX(3685)}; invoke(t72968, NM(755), SITE(46566), t72969, uint32_t(2)); }); });
{ double n3_35638 = 0.0;
for (; (n3_35638 < 11.0); (n3_35638 = (n3_35638 + 1.0))) {
(void)({ const Value t72971 = p2_35637; ({ const Value t72972[] = {listed({listed({Value((0.15 + (n3_35638 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_35638 * 0.3))), Value(0.33)})}), TX(3686), Value(0.01)}; invoke(t72971, NM(156), SITE(46567), t72972, uint32_t(3)); }); });
} }
(void)({ const Value t72973 = p2_35637; ({ const Value t72974[] = {Value(2.7), Value(0.18), Value(0.1), TX(3687), Value(0.0)}; invoke(t72973, NM(80), SITE(46568), t72974, uint32_t(5)); }); });
(void)({ const Value t72975 = p2_35637; ({ const Value t72976[] = {Value(2.7), Value(0.18), Value(0.06), TX(2275), Value(0.0)}; invoke(t72975, NM(80), SITE(46569), t72976, uint32_t(5)); }); });
(void)({ const Value t72977 = p2_35637; ({ const Value t72978[] = {Value(2.7), Value(0.18), Value(0.025), TX(3688), Value(0.0)}; invoke(t72977, NM(80), SITE(46570), t72978, uint32_t(5)); }); });
return undefined;
}
// still8 145673
Value f4826(Value x_35884, Value V3_35885, Value P14_35886, Value s2_35887) { Globals& G = *now_; 
const Value t73524 = V3_35885; needObject(t73524); Value k_35888 = get(t73524, NM(107), SITE(46852)); Value X_35889 = get(t73524, NM(76), SITE(46853)); Value g_35890 = get(t73524, NM(33), SITE(46854)); Value w_35891 = get(t73524, NM(32), SITE(46855)); Value h4_35892 = get(t73524, NM(155), SITE(46856)); Value B8_35893 = get(V3_35885, NM(799), SITE(46857)); Value p_35894 = ({ const Value t73525[] = {x_35884, k_35888}; construct(G.Pen4_3714, t73525, uint32_t(2)); }); Value R3_35895 = ({ const Value t73526[] = {Value(17.0)}; call(G.rng4_4512, undefined, t73526, uint32_t(1)); }); Value D9_35896 = ({ Value t73527 = G.PLACES6_4520; element(t73527, get(P14_35886, NM(897), SITE(46858))); }); const Value t73529 = ({ const Value t73528[] = {s2_35887}; call(G.light3_4522, undefined, t73528, uint32_t(1)); }); needObject(t73529); Value d_35897 = get(t73529, NM(755), SITE(46859)); Value dim6_35898 = get(t73529, NM(210), SITE(46860)); Value up6_35899 = get(t73529, NM(603), SITE(46861)); Value lo_35900 = get(t73529, NM(1023), SITE(46862)); double L2_35901 = (num(w_35891) / num(k_35888)); bool sn_35902 = equal(get(s2_35887, NM(463), SITE(46863)), Value(2.0)); Value hz_35903 = get(s2_35887, NM(1309), SITE(46864));
Value G14_35904 = undefined;
(void)(G14_35904 = ({ const Value t73530 = x_35884; ({ const Value t73531[] = {Value(0.0), Value(0.0), Value(0.0), B8_35893}; invoke(t73530, NM(225), SITE(46865), t73531, uint32_t(4)); }); }));
(void)({ const Value t73532 = G14_35904; ({ const Value t73533[] = {Value(0.0), ({ const Value t73534[] = {up6_35899}; call(G.css10_4518, undefined, t73534, uint32_t(1)); })}; invoke(t73532, NM(226), SITE(46866), t73533, uint32_t(2)); }); });
(void)({ const Value t73535 = G14_35904; ({ const Value t73536[] = {Value(1.0), ({ const Value t73537[] = {lo_35900}; call(G.css10_4518, undefined, t73537, uint32_t(1)); })}; invoke(t73535, NM(226), SITE(46867), t73536, uint32_t(2)); }); });
(void)({ const Value t73538 = G14_35904; set(x_35884, NM(49), t73538, SITE(46868)); t73538; });
(void)({ const Value t73539 = x_35884; ({ const Value t73540[] = {Value(0.0), Value(0.0), w_35891, B8_35893}; invoke(t73539, NM(235), SITE(46869), t73540, uint32_t(4)); }); });
if ((less(d_35897, Value(0.35), 0) && !truthy(get(s2_35887, NM(463), SITE(46870))))) {
{ double n3_35911 = 0.0;
for (; (n3_35911 < 40.0); (n3_35911 = (n3_35911 + 1.0))) {
{
(void)({ const Value t73543 = glue({TX(3484), Value(({ double t73542 = ((0.35 - num(d_35897)) * 2.0); (t73542 * num(call(R3_35895, undefined, nullptr, uint32_t(0)))); })), TX(74)}); set(x_35884, NM(49), t73543, SITE(46871)); t73543; });
(void)({ const Value t73544 = x_35884; ({ const Value t73545[] = {Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * num(w_35891))), Value(((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * num(B8_35893)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t73544, NM(235), SITE(46872), t73545, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_35887, NM(463), SITE(46873))) && less(d_35897, Value(0.3), 0))) {
(void)({ const Value t73546 = p_35894; ({ const Value t73547[] = {({ const Value t73548[] = {Value((num(get(P14_35886, NM(156), SITE(46874))) - 0.9))}; call(X_35889, undefined, t73548, uint32_t(1)); }), Value(Jmax(18.0, (num(B8_35893) - (3.5 * num(k_35888))))), Value(function(w4827, "", 1, {up6_35899}, 2))}; invoke(t73546, NM(6), SITE(46875), t73547, uint32_t(3)); }); });
}
if (!equal(get(D9_35896, NM(9), SITE(46876)), TX(3064))) {
(void)({ const Value t73549 = p_35894; ({ const Value t73550[] = {Value(0.0), B8_35893, Value(function(w4828, "", 1, {Value(L2_35901), dim6_35898, Value(sn_35902), d_35897, R3_35895, hz_35903}, 2))}; invoke(t73549, NM(6), SITE(46877), t73550, uint32_t(3)); }); });
}
const Value t73551 = listOf(get(P14_35886, NM(417), SITE(46878))); Value a0_35907 = element(t73551, 0.0); Value a1_35908 = element(t73551, 1.0); double W6_35910 = (num(a1_35908) - num(a0_35907));
if (equal(get(D9_35896, NM(9), SITE(46879)), TX(641))) {
{
(void)f4834(Value(function(w4835, "", 1, {Value(W6_35910), dim6_35898, D9_35896, R3_35895, Value(sn_35902), d_35897}, 2)), p_35894, X_35889, a0_35907, B8_35893);
(void)f4833(TX(3800), Value(function(w4839, "", 1, {dim6_35898, D9_35896}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3801), Value(function(w4840, "", 1, {dim6_35898, D9_35896, d_35897}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3802), Value(function(w4841, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(1581), Value(function(w4842, "", 1, {dim6_35898, D9_35896}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3803), Value(function(w4843, "", 1, {d_35897, dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
}
} else {
if (equal(get(D9_35896, NM(9), SITE(46880)), TX(3805))) {
{
(void)f4834(Value(function(w4844, "", 1, {Value(W6_35910), R3_35895, dim6_35898, D9_35896}, 2)), p_35894, X_35889, a0_35907, B8_35893);
(void)f4833(TX(3806), Value(function(w4845, "", 1, {dim6_35898, D9_35896}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3807), Value(function(w4846, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3808), Value(function(w4847, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(1668), Value(function(w4848, "", 1, {dim6_35898, R3_35895}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
}
} else {
if (equal(get(D9_35896, NM(9), SITE(46881)), TX(1823))) {
{
(void)f4834(Value(function(w4849, "", 1, {Value(W6_35910), dim6_35898, D9_35896}, 2)), p_35894, X_35889, a0_35907, B8_35893);
(void)f4833(TX(1581), Value(function(w4850, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(2016), Value(function(w4851, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3809), Value(function(w4853, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
}
}
}
}
if (equal(get(D9_35896, NM(9), SITE(46882)), TX(3064))) {
(void)({ const Value t73552 = p_35894; ({ const Value t73553[] = {Value(0.0), B8_35893, Value(function(w4855, "", 1, {Value(L2_35901), dim6_35898, R3_35895, d_35897}, 2))}; invoke(t73552, NM(6), SITE(46883), t73553, uint32_t(3)); }); });
}
(void)f4833(TX(642), Value(function(w4856, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3810), Value(function(w4857, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3811), Value(function(w4861, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
if (equal(get(D9_35896, NM(9), SITE(46884)), TX(641))) {
{
(void)f4833(TX(911), Value(function(w4862, "", 1, {dim6_35898, D9_35896, s2_35887}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
(void)f4833(TX(3804), Value(function(w4863, "", 1, {dim6_35898}, 2)), p_35894, X_35889, B8_35893, k_35888, P14_35886);
}
}
if (equal(get(D9_35896, NM(9), SITE(46885)), TX(641))) {
(void)({ const Value t73554 = p_35894; ({ const Value t73555[] = {({ const Value t73556[] = {get(P14_35886, NM(2079), SITE(46886))}; call(X_35889, undefined, t73556, uint32_t(1)); }), B8_35893, Value(function(w4865, "", 1, {Value(L2_35901), X_35889, P14_35886, k_35888, dim6_35898, D9_35896, Value(sn_35902), d_35897}, 2))}; invoke(t73554, NM(6), SITE(46887), t73555, uint32_t(3)); }); });
}
(void)(G14_35904 = ({ const Value t73557 = x_35884; ({ const Value t73558[] = {Value(0.0), B8_35893, Value(0.0), g_35890}; invoke(t73557, NM(225), SITE(46888), t73558, uint32_t(4)); }); }));
(void)({ const Value t73559 = G14_35904; ({ const Value t73560[] = {Value(0.0), ({ const Value t73561[] = {({ const Value t73562[] = {({ const Value t73563[] = {get(D9_35896, NM(336), SITE(46889))}; call(G.hex11_4519, undefined, t73563, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_4517, undefined, t73562, uint32_t(3)); })}; call(dim6_35898, undefined, t73561, uint32_t(1)); })}; invoke(t73559, NM(226), SITE(46890), t73560, uint32_t(2)); }); });
(void)({ const Value t73564 = G14_35904; ({ const Value t73565[] = {Value(1.0), ({ const Value t73566[] = {get(D9_35896, NM(336), SITE(46891))}; call(dim6_35898, undefined, t73566, uint32_t(1)); })}; invoke(t73564, NM(226), SITE(46892), t73565, uint32_t(2)); }); });
(void)({ const Value t73567 = G14_35904; set(x_35884, NM(49), t73567, SITE(46893)); t73567; });
(void)({ const Value t73568 = x_35884; ({ const Value t73569[] = {Value(0.0), B8_35893, w_35891, Value((num(g_35890) - num(B8_35893)))}; invoke(t73568, NM(235), SITE(46894), t73569, uint32_t(4)); }); });
{ double n3_36013 = 0.0;
for (; (n3_36013 < (L2_35901 * 26.0)); (n3_36013 = (n3_36013 + 1.0))) {
{
(void)({ const Value t73574 = ({ const Value t73571[] = {({ const Value t73572[] = {({ const Value t73573[] = {get(D9_35896, NM(336), SITE(46895))}; call(G.hex11_4519, undefined, t73573, uint32_t(1)); }), (less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc11_4517, undefined, t73572, uint32_t(3)); }), Value(0.7)}; call(dim6_35898, undefined, t73571, uint32_t(2)); }); set(x_35884, NM(49), t73574, SITE(46896)); t73574; });
(void)({ const Value t73575 = x_35884; ({ const Value t73576[] = {Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * num(w_35891))), add(B8_35893, Value(({ Value t73577 = call(R3_35895, undefined, nullptr, uint32_t(0)); (num(t73577) * (num(g_35890) - num(B8_35893))); }))), Value(1.6), Value(1.1)}; invoke(t73575, NM(235), SITE(46897), t73576, uint32_t(4)); }); });
}
} }
(void)({ const Value t73578 = TX(3812); set(x_35884, NM(49), t73578, SITE(46898)); t73578; });
(void)({ const Value t73579 = x_35884; invoke(t73579, NM(132), SITE(46899), nullptr, uint32_t(0)); });
(void)({ const Value t73580 = x_35884; ({ const Value t73581[] = {({ const Value t73582[] = {add(get(P14_35886, NM(99), SITE(46900)), Value(0.8))}; call(X_35889, undefined, t73582, uint32_t(1)); }), Value((num(g_35890) - (0.17 * num(k_35888)))), Value((0.3 * num(k_35888))), Value((0.05 * num(k_35888))), Value(0.0), Value(0.0), G.TAU70_4508}; invoke(t73580, NM(133), SITE(46901), t73581, uint32_t(7)); }); });
(void)({ const Value t73583 = x_35884; ({ const Value t73584[] = {({ const Value t73585[] = {add(get(P14_35886, NM(99), SITE(46902)), Value(1.1))}; call(X_35889, undefined, t73585, uint32_t(1)); }), Value((num(g_35890) - (0.13 * num(k_35888)))), Value((0.12 * num(k_35888))), Value((0.03 * num(k_35888))), Value(0.0), Value(0.0), G.TAU70_4508}; invoke(t73583, NM(133), SITE(46903), t73584, uint32_t(7)); }); });
(void)({ const Value t73586 = x_35884; invoke(t73586, NM(134), SITE(46904), nullptr, uint32_t(0)); });
(void)({ const Value t73587 = p_35894; ({ const Value t73588[] = {Value(0.0), B8_35893, Value(function(w4866, "", 1, {Value(L2_35901), R3_35895, dim6_35898, Value(sn_35902)}, 2))}; invoke(t73587, NM(6), SITE(46905), t73588, uint32_t(3)); }); });
if (equal(get(s2_35887, NM(463), SITE(46906)), Value(1.0))) {
for (Walk t73589(listed({listed({Value((num(get(P14_35886, NM(99), SITE(46907))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_35886, NM(156), SITE(46908))) - 0.8)), Value(0.3)}), listed({add(get(P14_35886, NM(97), SITE(46909)), Value(0.7)), Value(0.35)})})); t73589.next();) { const Value t73590 = listOf(t73589.now()); Value a2_36016 = element(t73590, 0.0); Value r_36017 = element(t73590, 1.0);
{
(void)({ const Value t73593 = ({ const Value t73591[] = {({ const Value t73592[] = {lo_35900, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc11_4517, undefined, t73592, uint32_t(3)); }), Value(0.5)}; call(G.css10_4518, undefined, t73591, uint32_t(2)); }); set(x_35884, NM(49), t73593, SITE(46910)); t73593; });
(void)({ const Value t73594 = x_35884; invoke(t73594, NM(132), SITE(46911), nullptr, uint32_t(0)); });
(void)({ const Value t73595 = x_35884; ({ const Value t73596[] = {({ const Value t73597[] = {a2_36016}; call(X_35889, undefined, t73597, uint32_t(1)); }), Value((num(g_35890) - (0.12 * num(k_35888)))), Value((num(r_36017) * num(k_35888))), Value((0.05 * num(k_35888))), Value(0.0), Value(0.0), G.TAU70_4508}; invoke(t73595, NM(133), SITE(46912), t73596, uint32_t(7)); }); });
(void)({ const Value t73598 = x_35884; invoke(t73598, NM(134), SITE(46913), nullptr, uint32_t(0)); });
}
}
}
if (sn_35902) {
{
(void)({ const Value t73600 = ({ const Value t73599[] = {TX(3813), Value(0.82)}; call(dim6_35898, undefined, t73599, uint32_t(2)); }); set(x_35884, NM(49), t73600, SITE(46914)); t73600; });
(void)({ const Value t73601 = x_35884; ({ const Value t73602[] = {Value(0.0), B8_35893, w_35891, Value(((num(g_35890) - num(B8_35893)) * 0.42))}; invoke(t73601, NM(235), SITE(46915), t73602, uint32_t(4)); }); });
}
}
(void)(G14_35904 = ({ const Value t73603 = x_35884; ({ const Value t73604[] = {Value(0.0), g_35890, Value(0.0), h4_35892}; invoke(t73603, NM(225), SITE(46916), t73604, uint32_t(4)); }); }));
(void)({ const Value t73605 = G14_35904; ({ const Value t73606[] = {Value(0.0), ({ const Value t73607[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim6_35898, undefined, t73607, uint32_t(1)); })}; invoke(t73605, NM(226), SITE(46917), t73606, uint32_t(2)); }); });
(void)({ const Value t73608 = G14_35904; ({ const Value t73609[] = {Value(1.0), ({ const Value t73610[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim6_35898, undefined, t73610, uint32_t(1)); })}; invoke(t73608, NM(226), SITE(46918), t73609, uint32_t(2)); }); });
(void)({ const Value t73611 = G14_35904; set(x_35884, NM(49), t73611, SITE(46919)); t73611; });
(void)({ const Value t73612 = x_35884; ({ const Value t73613[] = {Value(0.0), g_35890, w_35891, Value((num(h4_35892) - num(g_35890)))}; invoke(t73612, NM(235), SITE(46920), t73613, uint32_t(4)); }); });
(void)({ const Value t73615 = ({ const Value t73614[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim6_35898, undefined, t73614, uint32_t(1)); }); set(x_35884, NM(49), t73615, SITE(46921)); t73615; });
(void)({ const Value t73616 = x_35884; ({ const Value t73617[] = {Value(0.0), g_35890, w_35891, Value((0.08 * num(k_35888)))}; invoke(t73616, NM(235), SITE(46922), t73617, uint32_t(4)); }); });
{ double n3_36018 = 0.0;
for (; (n3_36018 < (L2_35901 * 9.0)); (n3_36018 = (n3_36018 + 1.0))) {
{
(void)({ const Value t73620 = ({ const Value t73619[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim6_35898, undefined, t73619, uint32_t(2)); }); set(x_35884, NM(49), t73620, SITE(46923)); t73620; });
(void)({ const Value t73621 = x_35884; invoke(t73621, NM(132), SITE(46924), nullptr, uint32_t(0)); });
(void)({ const Value t73622 = x_35884; ({ const Value t73623[] = {Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * num(w_35891))), add(g_35890, Value(((0.12 + (num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_35888)))), Value(((0.02 + (num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_35888))), Value((0.02 * num(k_35888))), Value(0.0), Value(0.0), G.TAU70_4508}; invoke(t73622, NM(133), SITE(46925), t73623, uint32_t(7)); }); });
(void)({ const Value t73624 = x_35884; invoke(t73624, NM(134), SITE(46926), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t73626 = ({ const Value t73625[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim6_35898, undefined, t73625, uint32_t(2)); }); set(x_35884, NM(49), t73626, SITE(46927)); t73626; });
(void)({ const Value t73627 = x_35884; ({ const Value t73628[] = {Value(0.0), g_35890, w_35891, Value(1.0)}; invoke(t73627, NM(235), SITE(46928), t73628, uint32_t(4)); }); });
return undefined;
}
Value w4826(const Call& c) { (void)c;  return Value(f4826(c[0], c[1], c[2], c[3])); }
// function 146663
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36155 = c.fn->held_()[0];  Value p3_36158 = c[0]; 
return ({ const Value t74620[] = {p3_36158, q2_36155}; call(G.box8_3760, undefined, t74620, uint32_t(2)); });
}
// function 148200
Value w5116(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36738 = c[0]; 
(void)({ const Value t75826[] = {p2_36738, Value(0.52)}; call(G.half3_4588, undefined, t75826, uint32_t(2)); });
(void)({ const Value t75827 = p2_36738; ({ const Value t75828[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4169), Value(0.0)}; invoke(t75827, NM(571), SITE(48171), t75828, uint32_t(3)); }); });
(void)({ const Value t75829 = p2_36738; ({ const Value t75830[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4168), Value(0.05)}; invoke(t75829, NM(156), SITE(48172), t75830, uint32_t(3)); }); });
return undefined;
}
// idle4 149552
Value f5256(Value room7_37315, double t_37316, Value P14_37317, Value s2_37318) { Globals& G = *now_; if (missing(s2_37318)) s2_37318 = Value(object()); 
if (truthy(element(G.OWN9_4621, room7_37315))) {
return ({ const Value t76875 = ({ Value t76871; t76871 = ({ const Value t76872 = element(G.OWN9_4621, room7_37315); const Value t76873 = get(t76872, NM(1748), SITE(48779)); if (t76873.none()) goto L76870; ({ const Value t76874[] = {Value(t_37316), P14_37317, s2_37318}; call(t76873, t76872, t76874, uint32_t(3)); }); }); L76870: t76871; }); truthy(t76875) ? t76875 : null; });
}
Value l_37319 = (equal(room7_37315, TX(2708)) ? listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3568)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(47)}), listed({TX(1035)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(1200)})}) : listed({listed({TX(922)}), listed({TX(48), made(SHAPE(912), {TX(82), listed({Value(0.24), Value((-0.24))})})}), listed({TX(743)}), listed({TX(604), made(SHAPE(95), {TX(606), TX(2519)})}), listed({TX(452), made(SHAPE(913), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(901), made(SHAPE(95), {TX(4029), TX(402)})})})); double q2_37320 = (t_37316 / 7.4); double i_37321 = std::floor(q2_37320); const Value t76878 = listOf(element(l_37319, ({ Value t76877 = add(Value((i_37321 * 3.0)), ({ const Value t76876 = get(s2_37318, NM(86), SITE(48780)); truthy(t76876) ? t76876 : Value(0.0); })); Jmod(num(t76877), num(lengthOf(l_37319, SITE(48781)))); }))); Value pose3_37322 = element(t76878, 0.0); Value o_37323 = element(t76878, 1.0);
return ({ Obj* t76879 = object(6); t76879->put(NM(877), room7_37315); t76879->put(NM(0), get(P14_37317, NM(420), SITE(48782))); t76879->put(NM(84), pose3_37322); t76879->put(NM(93), Value(((q2_37320 - i_37321) * 7.4))); t76879->put(NM(85), Value((equal(room7_37315, TX(2708)) ? 1.0 : (-1.0)))); copyInto(t76879, o_37323); Value{t76879}; });
}
// seeded2 149606
Value f5261(double s2_37373_p) { Box* s2_37373 = box(Value(s2_37373_p)); 
return Value(function(w5262, "", 0, {Value(reinterpret_cast<uint64_t>(s2_37373), 0)}, 2));
}
// function 151442
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37647 = c.fn->held_()[0];  Value a3_37664 = c[0]; 
return ({ const Value t77448[] = {t_37647, a3_37664, add(a3_37664, Value(0.16))}; call(G.on11_4753, undefined, t77448, uint32_t(3)); });
}
// function 151763
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37760 = c.fn->held_()[0]; const Value s2_37761 = c.fn->held_()[1]; const Value n3_37762 = c.fn->held_()[2];   
return ({ Value t77637 = G.coatOf_4230; f5303(a2_37760, s2_37761, n3_37762, t77637, G.ADVERTS_4771); });
}
// function 151763
Value w5361(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37760 = c.fn->held_()[0]; const Value s2_37761 = c.fn->held_()[1]; const Value n3_37762 = c.fn->held_()[2];   
return f5119(a2_37760, s2_37761, n3_37762, G.coatOf_4230);
}
// function 156482
Value w5382(const Call& c) { Globals& G = *now_; (void)c;     Value v_37861 = c[0]; Value n3_37862 = c[1]; 
return ({ const Value t77892 = G.host3_4965; ({ const Value t77893[] = {TX(2555), made(SHAPE(948), {add(Value(40.0), n3_37862), v_37861})}; invoke(t77892, NM(2174), SITE(49656), t77893, uint32_t(2)); }); });
}
// function 156579
Value w5391(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_37870 = c.fn->held_()[0]; Box* ran2_37871 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_37872 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at11_37873 = (num(({ const Value t77974 = global(NM(997), SITE(49781)); invoke(t77974, NM(907), SITE(49782), nullptr, uint32_t(0)); })) - num(t0_37870)); Value t_37874 = get(G.host3_4965, NM(907), SITE(49783));
if (!equal(get(G.S36_4984, NM(288), SITE(49784)), TX(178))) {
return f5389(undefined);
}
if (truthy(ran2_37871->v)) {
{
double q2_37875 = ({ Value t77976 = ({ const Value t77975 = global(NM(997), SITE(49785)); invoke(t77975, NM(907), SITE(49786), nullptr, uint32_t(0)); }); (num(t77976) - num(ran2_37871->v)); });
(void)({ const Value t77977 = G.host3_4965; ({ const Value t77978[] = {TX(4356), made(SHAPE(954), {Value((((q2_37875 > 1100.0) && (q2_37875 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t77977, NM(2174), SITE(49787), t77978, uint32_t(2)); }); });
if ((q2_37875 > 4200.0)) {
(void)f5389(Value(true));
}
return undefined;
}
}
if (((at11_37873 > 400.0) && !truthy(key7_37872->v))) {
{
(void)(key7_37872->v = Value(true));
(void)({ const Value t77979 = G.host3_4965; ({ const Value t77980[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t77979, NM(2174), SITE(49788), t77980, uint32_t(2)); }); });
}
}
if (((at11_37873 > 700.0) && less(get(t_37874, NM(2178), SITE(49789)), Value(0.0), 1))) {
{
(void)(ran2_37871->v = ({ const Value t77981 = global(NM(997), SITE(49790)); invoke(t77981, NM(907), SITE(49791), nullptr, uint32_t(0)); }));
(void)({ const Value t77982 = G.host3_4965; ({ const Value t77983[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77982, NM(2174), SITE(49792), t77983, uint32_t(2)); }); });
}
} else {
if (((at11_37873 > 9000.0) || ((at11_37873 > 700.0) && less(get(t_37874, NM(1780), SITE(49793)), Value(0.0), 2)))) {
(void)f5389(Value(true));
}
}
return undefined;
}
// lamp 916
Value w5573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38492 = c[0]; Value x_38493 = c[1]; Value y_38494 = c[2]; Value m3_38495 = c[3]; Value col_38496 = c[4]; Value t80383 = c[5]; if (t80383.undef()) t80383 = Value(1.0); Value a2_38497 = t80383; 
if (!truthy(get(self, NM(1427), SITE(52210)))) {
return undefined;
}
double l_38498 = Jmin(60.0, ((({ double t80384 = std::fabs(num(get(K_38492, NM(1373), SITE(52211)))); (t80384 * num(get(self, NM(1427), SITE(52212)))); }) * num(m3_38495)) * 0.45));
if ((l_38498 > 4.0)) {
for (Walk t80385(listed({Value((-1.0)), Value(1.0)})); t80385.next();) { Value d_38499 = t80385.now();
(void)({ const Value t80386 = self; ({ const Value t80387[] = {get(K_38492, NM(99), SITE(52213)), get(K_38492, NM(188), SITE(52214)), x_38493, y_38494, Value((num(d_38499) * l_38498)), col_38496, Value(({ double t80388 = (0.3 * num(a2_38497)); (t80388 * num(get(get(K_38492, NM(190), SITE(52215)), NM(179), SITE(52216)))); })), Value(1.8)}; invoke(t80386, NM(195), SITE(52217), t80387, uint32_t(8)); }); });
}
}
return undefined;
}
// there 1676
Value w5642(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(30), SITE(53044)), NM(31), SITE(53045)), NM(2223), SITE(53046)), NM(288), SITE(53047)), TX(2058)));
}
// wide4 1717
Value f5658(Value v_38940, Value dec_38936, double dot2_38933, double minus_38934, double n3_38932) { Globals& G = *now_; 
Value s2_38941 = ({ const Value t81370[] = {v_38940, dec_38936}; call(G.fix_115, undefined, t81370, uint32_t(2)); });
return ({ const Value t81372 = ({ Arr* t81371 = array(1); spread(t81371, s2_38941); Value{t81371}; }); ({ const Value t81373[] = {Value(function(w5659, "", 2, {Value(dot2_38933), Value(minus_38934), Value(n3_38932)}, 2)), Value(0.0)}; invoke(t81372, NM(473), SITE(53136), t81373, uint32_t(2)); }); });
}
// constructor 1929
Value w5683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39085 = c[0]; 
(void)({ const Value t81684 = ({ const Value t81683[] = {el2_39085}; construct(G.Surface_129, t81683, uint32_t(1)); }); set(self, NM(81), t81684, SITE(53378)); t81684; });
return self;
}
// mph 2069
bool f5710(Value U2_39185) { 
return equal(get(U2_39185, NM(86), SITE(53542)), TX(640));
}
// max 4023
Value w5877(const Call& c) { (void)c;     Value r_40385 = c[0]; 
return Value((std::ceil(((num(r_40385) * 1.2) / 1000.0)) * 1000.0));
}
// rnd5 5966
double f6007(Box* s2_41161) { 
return ((num((s2_41161->v = Value(Jmod((num(s2_41161->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// live 6014
Value w6010(const Call& c) { Globals& G = *now_; (void)c;     Value p_41188 = c[0]; Value S37_41189 = c[1]; Value D9_41190 = c[2]; Value v_41191 = c[3]; 
Value J4_41192 = made(SHAPE(1086), {Value(0.62), Value(0.12), Value(0.9), TX(70), Value(0.06)});
(void)({ const Value t86944 = p_41188; ({ const Value t86945[] = {get(v_41191, NM(57), SITE(56590)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t86946 = v_41191; ({ const Value t86947[] = {TX(5679), TX(5687)}; invoke(t86946, NM(196), SITE(56591), t86947, uint32_t(2)); }); }), ({ Obj* t86948 = object(2); copyInto(t86948, J4_41192); t86948->put(NM(2402), Value(32.0)); Value{t86948}; })}; invoke(t86944, NM(2432), SITE(56592), t86945, uint32_t(6)); }); });
(void)({ const Value t86949 = p_41188; ({ const Value t86950[] = {get(v_41191, NM(867), SITE(56593)), Value(14.0), Value(73.0), Value(20.0), TX(5679), ({ Obj* t86951 = object(2); copyInto(t86951, J4_41192); t86951->put(NM(2402), Value(38.0)); Value{t86951}; })}; invoke(t86949, NM(2432), SITE(56594), t86950, uint32_t(6)); }); });
(void)({ const Value t86952 = p_41188; ({ const Value t86953[] = {get(v_41191, NM(2441), SITE(56595)), Value(52.0), Value(76.0), Value(9.0), TX(5679), made(SHAPE(1064), {TX(4339), Value(700.0), Value(26.0)})}; invoke(t86952, NM(60), SITE(56596), t86953, uint32_t(6)); }); });
Value x_41193 = get(p_41188, NM(0), SITE(56597)); Value on13_41194 = get(v_41191, NM(200), SITE(56598));
if (truthy(on13_41194)) {
{
(void)({ const double t86954 = 0.3; set(x_41193, NM(151), Value(t86954), SITE(56599)); t86954; });
(void)({ const Value t86955 = p_41188; ({ const Value t86956[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5607)}; invoke(t86955, NM(207), SITE(56600), t86956, uint32_t(4)); }); });
(void)({ const double t86957 = 1.0; set(x_41193, NM(151), Value(t86957), SITE(56601)); t86957; });
}
}
(void)({ const Value t86958 = (truthy(on13_41194) ? TX(5127) : TX(3535)); set(x_41193, NM(49), t86958, SITE(56602)); t86958; });
(void)({ const Value t86959 = x_41193; invoke(t86959, NM(132), SITE(56603), nullptr, uint32_t(0)); });
(void)({ const Value t86960 = x_41193; ({ const Value t86961[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_166)}; invoke(t86960, NM(133), SITE(56604), t86961, uint32_t(7)); }); });
(void)({ const Value t86962 = x_41193; invoke(t86962, NM(134), SITE(56605), nullptr, uint32_t(0)); });
(void)({ const Value t86963 = p_41188; ({ const Value t86964[] = {TX(5688), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t86963, NM(195), SITE(56606), t86964, uint32_t(6)); }); });
(void)({ const Value t86965 = x_41193; invoke(t86965, NM(54), SITE(56607), nullptr, uint32_t(0)); });
(void)({ const Value t86966 = x_41193; ({ const Value t86967[] = {Value((-2.0)), Value((-8.0))}; invoke(t86966, NM(153), SITE(56608), t86967, uint32_t(2)); }); });

double a2_41196 = (num(({ const Value t86968 = p_41188; ({ const Value t86969[] = {S37_41189, get(v_41191, NM(28), SITE(56609))}; invoke(t86968, NM(1353), SITE(56610), t86969, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t86970 = x_41193; invoke(t86970, NM(54), SITE(56611), nullptr, uint32_t(0)); });
(void)({ const Value t86971 = x_41193; ({ const Value t86972[] = {Value(1.4), Value(2.4)}; invoke(t86971, NM(153), SITE(56612), t86972, uint32_t(2)); }); });
(void)({ const Value t86973 = x_41193; ({ const Value t86974[] = {Value(a2_41196)}; invoke(t86973, NM(526), SITE(56613), t86974, uint32_t(1)); }); });
(void)f6011(TX(5689), x_41193);
(void)({ const Value t86975 = x_41193; invoke(t86975, NM(61), SITE(56614), nullptr, uint32_t(0)); });
(void)({ const Value t86976 = x_41193; ({ const Value t86977[] = {Value(a2_41196)}; invoke(t86976, NM(526), SITE(56615), t86977, uint32_t(1)); }); });
(void)f6011(TX(5690), x_41193);
(void)({ const Value t86978 = x_41193; invoke(t86978, NM(61), SITE(56616), nullptr, uint32_t(0)); });
(void)({ const Value t86979 = p_41188; ({ const Value t86980[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5691)}; invoke(t86979, NM(207), SITE(56617), t86980, uint32_t(4)); }); });
(void)({ const Value t86981 = p_41188; ({ const Value t86982[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5692)}; invoke(t86981, NM(207), SITE(56618), t86982, uint32_t(4)); }); });
return undefined;
}
// function 6353
Value w6040(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_41338 = num(c.fn->held_()[0]); const Value p_41334 = c.fn->held_()[1];  Value i_41341 = c[0]; Value f3_41342 = c[1]; 
if (less(f3_41342, Value(k_41338), 2)) {
(void)({ const Value t87420 = self; ({ const Value t87421[] = {p_41334, f3_41342, TX(5780)}; invoke(t87420, NM(423), SITE(56903), t87421, uint32_t(3)); }); });
}
return undefined;
}
// function 6980
Value w6111(const Call& c) { (void)c;   const Value S37_41628 = c.fn->held_()[0];  Value f3_41629 = c[0]; 
return (less(f3_41629, get(S37_41628, NM(1067), SITE(57506)), 3) ? TX(5934) : TX(5935));
}
// lamps 7187
Value w6128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41746 = c[0]; Value t_41747 = c[1]; Value L2_41748 = c[2]; Value all6_41749 = c[3]; 
bool on13_41750 = less(get(t_41747, NM(1366), SITE(57809)), Value(0.0), 1); Value left_41751 = ({ const Value t88655 = listed({({ const Value t88651 = ({ const Value t88649 = G.DRY_91; ({ const Value t88650[] = {get(get(self, NM(898), SITE(57810)), NM(78), SITE(57811))}; invoke(t88649, NM(10), SITE(57812), t88650, uint32_t(1)); }); }); truthy(t88651) ? t88651 : listed({TX(3549), Value((less(get(t_41747, NM(2421), SITE(57813)), Value(0.7), 0) || less(get(t_41747, NM(2179), SITE(57814)), Value(130.0), 1))), get(G.C_113, NM(1067), SITE(57815))}); }), listed({TX(5943), Value(!truthy(get(t_41747, NM(2178), SITE(57816)))), get(G.C_113, NM(1067), SITE(57817))}), ({ const Value t88654 = ({ const Value t88652 = G.AIR_90; ({ const Value t88653[] = {get(get(self, NM(898), SITE(57818)), NM(78), SITE(57819))}; invoke(t88652, NM(10), SITE(57820), t88653, uint32_t(1)); }); }); truthy(t88654) ? t88654 : listed({TX(4763), Value(less(get(t_41747, NM(2439), SITE(57821)), Value(108.0), 1)), get(G.C_113, NM(1067), SITE(57822))}); })}); ({ const Value t88656[] = {get(global(NM(126), SITE(57823)), NM(1505), SITE(57824))}; invoke(t88655, NM(4), SITE(57825), t88656, uint32_t(1)); }); }); Value right_41752 = listed({listed({TX(5944), Value(less(get(t_41747, NM(2179), SITE(57826)), Value(50.0), 0)), get(G.C_113, NM(867), SITE(57827))}), listed({TX(4762), ({ const Value t88662 = get(t_41747, NM(2447), SITE(57828)); !t88662.none() ? t88662 : Value(({ Value t88661 = get(t_41747, NM(2242), SITE(57829)); less(t88661, Value(Jmax(0.4, (num(({ const Value t88660 = ({ Value t88658; t88658 = ({ const Value t88659 = get(get(self, NM(898), SITE(57830)), NM(1938), SITE(57831)); if (t88659.none()) goto L88657; get(t88659, NM(252), SITE(57832)); }); L88657: t88658; }); truthy(t88660) ? t88660 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(57833))}), listed({TX(5917), Value(less(get(t_41747, NM(1824), SITE(57834)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(57835))})}); double y_41753 = (num(get(L2_41748, NM(1756), SITE(57836))) - 3.5); double gap3_41754 = (less(get(L2_41748, NM(314), SITE(57837)), Value(130.0), 1) ? 7.0 : 5.0); Value few_41755 = ({ const Value t88664 = ({ const bool t88663 = less(get(L2_41748, NM(314), SITE(57838)), Value(84.0), 0); t88663 ? Value(t88663) : get(self, NM(2412), SITE(57839)); }); truthy(t88664) ? t88664 : Value(!!truthy(get(L2_41748, NM(537), SITE(57840)))); });
(void)({ const Value t88666 = ({ const Value t88665[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88665, uint32_t(2)); }); set(x_41746, NM(48), t88666, SITE(57841)); t88666; });
(void)({ const Value t88667 = TX(35); set(x_41746, NM(52), t88667, SITE(57842)); t88667; });
(void)({ const Value t88668 = TX(2262); set(x_41746, NM(1665), t88668, SITE(57843)); t88668; });

Value p_41758 = Value(({ Value t88669 = get(L2_41748, NM(1027), SITE(57844)); (num(t88669) - num(get(L2_41748, NM(314), SITE(57845)))); }));
for (Walk t88670(left_41751); t88670.next();) { Value i_41762 = t88670.now();
if (truthy(({ const double t88671 = f6130(i_41762, p_41758, few_41755, on13_41750, all6_41749, x_41746, y_41753); truthy(t88671) ? Value(t88671) : Value(!truthy(few_41755)); }))) {
(void)(p_41758 = ({ Value t88672 = p_41758; add(t88672, add(f6129(i_41762, x_41746), Value(gap3_41754))); }));
}
}
(void)({ const Value t88673 = p_41758; set(self, NM(2415), t88673, SITE(57846)); t88673; });
(void)(p_41758 = ({ Value t88674 = get(L2_41748, NM(1027), SITE(57847)); add(t88674, get(L2_41748, NM(314), SITE(57848))); }));
for (Walk t88675(({ const Value t88676 = right_41752; invoke(t88676, NM(177), SITE(57849), nullptr, uint32_t(0)); })); t88675.next();) { Value i_41763 = t88675.now();
if (truthy(({ const double t88678 = f6130(i_41763, Value(({ Value t88677 = p_41758; (num(t88677) - num(f6129(i_41763, x_41746))); })), few_41755, on13_41750, all6_41749, x_41746, y_41753); truthy(t88678) ? Value(t88678) : Value(!truthy(few_41755)); }))) {
(void)(p_41758 = Value(({ Value t88679 = p_41758; (num(t88679) - num(add(f6129(i_41763, x_41746), Value(gap3_41754)))); })));
}
}
(void)({ const Value t88680 = p_41758; set(self, NM(2416), t88680, SITE(57850)); t88680; });
return undefined;
}
// say 7676
Value w6152(const Call& c) { (void)c;     Value l_41850 = c[0]; 
return Value(function(w6153, "", 1, {l_41850}, 2));
}
// toFro 8415
Value w6173(const Call& c) { (void)c;     Value K_41929 = c[0]; Value reach5_41930 = c[1]; Value speed_41931 = c[2]; Value t88921 = c[3]; if (t88921.undef()) t88921 = Value(0.0); Value ph_41932 = t88921; 
double T4_41933 = ((num(reach5_41930) * 2.0) / num(speed_41931)); double u_41934 = Jmod(num(add(Value((num(get(K_41929, NM(94), SITE(58017))) / T4_41933)), ph_41932)), 2.0); double go4_41935 = ((u_41934 < 1.0) ? u_41934 : (2.0 - u_41934));
return made(SHAPE(1103), {Value((((go4_41935 - 0.5) * 2.0) * num(reach5_41930))), Value(((u_41934 < 1.0) ? 1.0 : (-1.0))), Value(((go4_41935 * num(reach5_41930)) * 2.0))});
}
// closePath 8749
Value w6193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89030 = get(G.P_274, NM(137), SITE(58089)); ({ const Value t89031[] = {self}; invoke(t89030, NM(272), SITE(58090), t89031, uint32_t(1)); }); });
return undefined;
}
// pick 8961
Value w6209(const Call& c) { (void)c;     Value r_42043 = c[0]; const Value t89079 = listOf(c[1]); Value a2_42044 = element(t89079, 0.0); Value b_42045 = element(t89079, 1.0); 
return add(a2_42044, Value(((num(b_42045) - num(a2_42044)) * num(r_42043))));
}
// constructor 8964
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_42047 = c[0]; 
(void)({ const Value t89081 = w_42047; set(self, NM(32), t89081, SITE(58140)); t89081; });
(void)({ const Value t89082 = construct(global(NM(369), SITE(58141)), nullptr, uint32_t(0)); set(self, NM(1573), t89082, SITE(58142)); t89082; });
(void)({ const Value t89085 = ({ const Value t89084 = ({ Value t89083 = G.WATERS_314; element(t89083, get(get(w_42047, NM(62), SITE(58143)), NM(1), SITE(58144))); }); truthy(t89084) ? t89084 : Value(object()); }); set(self, NM(926), t89085, SITE(58145)); t89085; });
return self;
}
// function 9708
Value w6273(const Call& c) { (void)c;   const double X_42461 = num(c.fn->held_()[0]);  Value q2_42463 = c[0]; 
return Value(((equal(get(q2_42463, NM(9), SITE(58947)), TX(97)) && (X_42461 > (num(get(q2_42463, NM(81), SITE(58948))) - 40.0))) && less(Value(X_42461), add(get(q2_42463, NM(82), SITE(58949)), Value(40.0)), 0)));
}
// dom 10600
Value w6358(const Call& c) { (void)c;     Value K_42864 = c[0]; Value i_42865 = c[1]; Value T4_42866 = c[2]; 
(void)({ Value t91093 = ({ Obj* t91091 = object(2); copyInto(t91091, T4_42866); t91091->put(NM(76), Value(({ Value t91092 = get(T4_42866, NM(76), SITE(59487)); (num(t91092) - (60.0 * num(get(T4_42866, NM(191), SITE(59488))))); }))); Value{t91091}; }); f183(K_42864, t91093, get(i_42865, NM(72), SITE(59489))); });
Value P14_42867 = f89(K_42864, T4_42866, undefined);
(void)({ const Value t91094 = P14_42867; ({ const Value t91095[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t91094, NM(204), SITE(59490), t91095, uint32_t(5)); }); });
{ double e_42868 = 0.0;
for (; (e_42868 < 14.0); (e_42868 = (e_42868 + 1.0))) {
{
double u_42869 = ({ double t91097 = (num(get(K_42864, NM(94), SITE(59491))) * 0.06); (t91097 + (e_42868 * 1.9)); }); bool w_42870 = (Jmod(e_42868, 3.0) == 0.0);
(void)({ const Value t91098 = K_42864; ({ const Value t91099[] = {Value((({ double t91100 = (num(get(i_42865, NM(81), SITE(59492))) - 40.0); (t91100 + (e_42868 * 6.4)); }) + (w_42870 ? (3.0 * std::sin(u_42869)) : 0.0))), Value((num(get(i_42865, NM(74), SITE(59493))) - 3.0)), ({ Obj* t91101 = object(4); copyInto(t91101, ({ const Value t91102 = K_42864; ({ const Value t91103[] = {Value(double(i32(num(({ Value t91104 = get(i_42865, NM(72), SITE(59494)); add(t91104, Value(e_42868)); }))) & i32(4095.0)))}; invoke(t91102, NM(323), SITE(59495), t91103, uint32_t(1)); }); })); t91101->put(NM(85), Value(((std::cos(u_42869) > 0.0) ? 1.0 : (-1.0)))); t91101->put(NM(79), (w_42870 ? Value(((3.0 * std::sin(u_42869)) / 0.23)) : ({ 0.0; undefined; }))); t91101->put(NM(10), ((Jmod(e_42868, 4.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t91101}; })}; invoke(t91098, NM(96), SITE(59496), t91099, uint32_t(3)); }); });
}
} }
return undefined;
}
// bavfarm 13279
Value w6521(const Call& c) { (void)c;     Value K_44146 = c[0]; Value i_44147 = c[1]; Value T4_44148 = c[2]; 
Value P14_44149 = f89(K_44146, T4_44148, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t94891 = T4_44148; ({ const Value t94892[] = {Value(1.0)}; invoke(t94891, NM(97), SITE(62160), t94892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_44150 = ({ Value t94895 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t94895, double(i32((num(({ const Value t94893 = T4_44148; ({ const Value t94894[] = {Value(2.0)}; invoke(t94893, NM(97), SITE(62161), t94894, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_44151 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t94896 = P14_44149; ({ const Value t94897[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_44151, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t94896, NM(123), SITE(62162), t94897, uint32_t(9)); }); });
(void)({ const Value t94898 = P14_44149; ({ const Value t94899[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_44150}; invoke(t94898, NM(204), SITE(62163), t94899, uint32_t(5)); }); });
(void)({ const Value t94900 = P14_44149; ({ const Value t94901[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t94900, NM(204), SITE(62164), t94901, uint32_t(5)); }); });
(void)({ const Value t94902 = P14_44149; ({ const Value t94903[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_44151}; invoke(t94902, NM(203), SITE(62165), t94903, uint32_t(2)); }); });
(void)({ const Value t94904 = P14_44149; ({ const Value t94905[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_44150}; invoke(t94904, NM(203), SITE(62166), t94905, uint32_t(2)); }); });
(void)({ const Value t94906 = P14_44149; ({ const Value t94907[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_44147, NM(72), SITE(62167)), made(SHAPE(25), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t94906, NM(214), SITE(62168), t94907, uint32_t(10)); }); });
(void)({ const Value t94908 = P14_44149; ({ const Value t94909[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_44150}; invoke(t94908, NM(204), SITE(62169), t94909, uint32_t(5)); }); });
if ((less(get(get(K_44146, NM(190), SITE(62170)), NM(223), SITE(62171)), Value(0.1), 1) && less(get(K_44146, NM(300), SITE(62172)), Value(0.3), 0))) {
(void)({ const Value t94910 = P14_44149; ({ const Value t94911[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t94914 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t94914, double(i32((num(({ const Value t94912 = T4_44148; ({ const Value t94913[] = {Value(4.0)}; invoke(t94912, NM(97), SITE(62173), t94913, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t94910, NM(204), SITE(62174), t94911, uint32_t(6)); }); });
}
(void)({ const Value t94915 = P14_44149; ({ const Value t94916[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t94917 = P14_44149; ({ const Value t94918[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t94917, NM(209), SITE(62175), t94918, uint32_t(1)); }); })}; invoke(t94915, NM(203), SITE(62176), t94916, uint32_t(2)); }); });
(void)({ const Value t94919 = P14_44149; ({ const Value t94920[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94919, NM(204), SITE(62177), t94920, uint32_t(5)); }); });
(void)({ const Value t94921 = P14_44149; ({ const Value t94922[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94921, NM(203), SITE(62178), t94922, uint32_t(2)); }); });
(void)({ const Value t94923 = P14_44149; ({ const Value t94924[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44147, NM(72), SITE(62179))), 6.0))}; invoke(t94923, NM(221), SITE(62180), t94924, uint32_t(5)); }); });
if (less(({ const Value t94925 = T4_44148; ({ const Value t94926[] = {Value(5.0)}; invoke(t94925, NM(97), SITE(62181), t94926, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_44152 = 0.0;
for (; (e_44152 < 5.0); (e_44152 = (e_44152 + 1.0))) {
(void)({ const Value t94928 = P14_44149; ({ const Value t94929[] = {Value((43.0 + (e_44152 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t94928, NM(204), SITE(62182), t94929, uint32_t(5)); }); });
} }
}
return undefined;
}
// conveyor 13450
Value w6529(const Call& c) { Globals& G = *now_; (void)c;     Value K_44244 = c[0]; Value i_44245 = c[1]; Value T4_44246 = c[2]; 
Value P14_44247 = f89(K_44244, T4_44246, made(SHAPE(171), {Value((less(({ const Value t95221 = T4_44246; ({ const Value t95222[] = {Value(1.0)}; invoke(t95221, NM(97), SITE(62339), t95222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44248 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_44250 = 26.0; double a0_44251 = (-250.0); double a1_44252 = 250.0; Value up6_44253 = Value(array()); Value lo_44254 = Value(array());
{ double e_44256 = 0.0;
for (; (e_44256 <= n3_44250); (e_44256 = (e_44256 + 1.0))) {
{
Value a2_44257 = ({ const Value t95224[] = {Value(a0_44251), Value(a1_44252), Value((e_44256 / n3_44250))}; call(G.mix_26, undefined, t95224, uint32_t(3)); });
(void)({ const Value t95225 = up6_44253; ({ const Value t95226[] = {listed({a2_44257, Value((f6530(a2_44257) + 11.0))})}; invoke(t95225, NM(5), SITE(62340), t95226, uint32_t(1)); }); });
(void)({ const Value t95227 = lo_44254; ({ const Value t95228[] = {listed({a2_44257, Value((f6530(a2_44257) - 3.0))})}; invoke(t95227, NM(5), SITE(62341), t95228, uint32_t(1)); }); });
}
} }
(void)({ const Value t95229 = P14_44247; ({ const Value t95230[] = {up6_44253, lo_44254, Value(40.0), q2_44248, Value(0.9)}; invoke(t95229, NM(216), SITE(62342), t95230, uint32_t(5)); }); });
(void)({ const Value t95231 = P14_44247; ({ const Value t95232[] = {listed({up6_44253, lo_44254, ({ const Value t95233 = up6_44253; ({ const Value t95234[] = {Value(function(w6531, "", 1, {}, 2))}; invoke(t95233, NM(41), SITE(62343), t95234, uint32_t(1)); }); })}), q2_44248, Value(Jmax(1.1, (2.0 * num(get(T4_44246, NM(191), SITE(62344))))))}; invoke(t95231, NM(205), SITE(62345), t95232, uint32_t(3)); }); });
for (Walk t95235(listed({Value((-140.0)), Value(110.0)})); t95235.next();) { Value a2_44260 = t95235.now();
{
(void)({ const Value t95236 = P14_44247; ({ const Value t95237[] = {listed({listed({Value((num(a2_44260) - 24.0)), Value(0.0)}), listed({Value((num(a2_44260) - 4.0)), Value((f6530(a2_44260) - 3.0))})}), listed({listed({add(a2_44260, Value(24.0)), Value(0.0)}), listed({add(a2_44260, Value(4.0)), Value((f6530(a2_44260) - 3.0))})}), Value(5.0), q2_44248, Value(1.2)}; invoke(t95236, NM(216), SITE(62346), t95237, uint32_t(5)); }); });
(void)({ const Value t95238 = P14_44247; ({ const Value t95239[] = {Value((num(a2_44260) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t95238, NM(204), SITE(62347), t95239, uint32_t(5)); }); });
}
}
(void)({ const Value t95240 = P14_44247; ({ const Value t95241[] = {Value(250.0), Value((f6530(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_44248}; invoke(t95240, NM(206), SITE(62348), t95241, uint32_t(6)); }); });
(void)({ const Value t95242 = P14_44247; ({ const Value t95243[] = {Value((a0_44251 - 20.0)), Value((f6530(Value(a0_44251)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t95242, NM(204), SITE(62349), t95243, uint32_t(5)); }); });
(void)({ const Value t95244 = P14_44247; ({ const Value t95245[] = {Value((a0_44251 - 18.0)), Value((f6530(Value(a0_44251)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_44245, NM(72), SITE(62350)), made(SHAPE(408), {Value(1.0)})}; invoke(t95244, NM(214), SITE(62351), t95245, uint32_t(10)); }); });
(void)({ const Value t95246 = P14_44247; ({ const Value t95247[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t95246, NM(203), SITE(62352), t95247, uint32_t(2)); }); });
{ double e_44261 = 0.0;
for (; (e_44261 < 12.0); (e_44261 = (e_44261 + 1.0))) {
(void)({ const Value t95249 = P14_44247; ({ const Value t95250[] = {({ const Value t95251[] = {Value(a0_44251), Value(a1_44252), Value((e_44261 / 11.0))}; call(G.mix_26, undefined, t95251, uint32_t(3)); }), Value((f6530(({ const Value t95252[] = {Value(a0_44251), Value(a1_44252), Value((e_44261 / 11.0))}; call(G.mix_26, undefined, t95252, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t95249, NM(217), SITE(62353), t95250, uint32_t(6)); }); });
} }
(void)({ const Value t95253 = P14_44247; ({ const Value t95254[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95253, NM(217), SITE(62354), t95254, uint32_t(4)); }); });
return undefined;
}
// function 13846
Value w6557(const Call& c) { Globals& G = *now_; (void)c;     Value K_44476 = c[0]; Value i_44477 = c[1]; Value T4_44478 = c[2]; 
if (less(({ const Value t95943 = get(K_44476, NM(62), SITE(62771)); ({ const Value t95944[] = {get(i_44477, NM(81), SITE(62772)), get(i_44477, NM(74), SITE(62773))}; invoke(t95943, NM(6), SITE(62774), t95944, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_44479 = f89(K_44476, T4_44478, made(SHAPE(1145), {({ const Value t95945 = K_44476; ({ const Value t95946[] = {Value(0.8), get(T4_44478, NM(191), SITE(62775))}; invoke(t95945, NM(349), SITE(62776), t95946, uint32_t(2)); }); })})); Value w_44480 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_44481 = ({ const Value t95947 = get(K_44476, NM(190), SITE(62777)); ({ const Value t95948[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t95947, NM(171), SITE(62778), t95948, uint32_t(4)); }); });
(void)({ const Value t95949 = P14_44479; ({ const Value t95950[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t95949, NM(204), SITE(62779), t95950, uint32_t(5)); }); });
(void)({ const Value t95951 = P14_44479; ({ const Value t95952[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t95951, NM(204), SITE(62780), t95952, uint32_t(5)); }); });
(void)({ const Value t95953 = P14_44479; ({ const Value t95954[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t95953, NM(204), SITE(62781), t95954, uint32_t(5)); }); });
(void)({ const Value t95955 = P14_44479; ({ const Value t95956[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_44480, Value(5.4)}; invoke(t95955, NM(215), SITE(62782), t95956, uint32_t(6)); }); });
(void)({ const Value t95957 = P14_44479; ({ const Value t95958[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t95957, NM(204), SITE(62783), t95958, uint32_t(5)); }); });
(void)({ const Value t95959 = P14_44479; ({ const Value t95960[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t95961 = K_44476; ({ const Value t95962[] = {({ const Value t95963 = K_44476; ({ const Value t95964[] = {({ const Value t95965 = get(K_44476, NM(190), SITE(62784)); ({ const Value t95966[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t95965, NM(229), SITE(62785), t95966, uint32_t(1)); }); }), G.WARM3_262, on13_44481}; invoke(t95963, NM(189), SITE(62786), t95964, uint32_t(3)); }); })}; invoke(t95961, NM(188), SITE(62787), t95962, uint32_t(1)); }); })}; invoke(t95959, NM(204), SITE(62788), t95960, uint32_t(5)); }); });
(void)({ const Value t95967 = P14_44479; ({ const Value t95968[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t95967, NM(203), SITE(62789), t95968, uint32_t(2)); }); });
(void)({ const Value t95969 = P14_44479; ({ const Value t95970[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_266, Value(1.0)}; invoke(t95969, NM(123), SITE(62790), t95970, uint32_t(8)); }); });
(void)({ const Value t95971 = P14_44479; ({ const Value t95972[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_44477, NM(72), SITE(62791))}; invoke(t95971, NM(214), SITE(62792), t95972, uint32_t(9)); }); });
if (less(on13_44481, Value(0.02), 1)) {
{
Value a2_44482 = ({ double t95974 = (({ Value t95973 = get(K_44476, NM(94), SITE(62793)); (num(t95973) * G.TAU6_260); }) / 12.0); add(Value(t95974), get(i_44477, NM(72), SITE(62794))); });
for (Walk t95975(listed({Value(0.0), Value(M_PI)})); t95975.next();) { Value q2_44483 = t95975.now();
{
double u_44484 = std::cos(num(add(a2_44482, q2_44483))); double len_44485 = ((150.0 * std::fabs(u_44484)) + 6.0); Value x_44486 = ({ const Value t95976 = P14_44479; ({ const Value t95977[] = {Value(7.7)}; invoke(t95976, NM(76), SITE(62795), t95977, uint32_t(1)); }); }); Value y_44487 = ({ const Value t95978 = P14_44479; ({ const Value t95979[] = {Value(29.4)}; invoke(t95978, NM(198), SITE(62796), t95979, uint32_t(1)); }); }); Value g_44488 = ({ const Value t95980 = get(K_44476, NM(99), SITE(62797)); ({ const Value t95981[] = {x_44486, Value(0.0), add(x_44486, Value((Jsign(u_44484) * len_44485))), Value(0.0)}; invoke(t95980, NM(225), SITE(62798), t95981, uint32_t(4)); }); });
(void)({ const Value t95982 = g_44488; ({ const Value t95983[] = {Value(0.0), ({ const Value t95984 = K_44476; ({ const Value t95985[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_44481)))}; invoke(t95984, NM(188), SITE(62799), t95985, uint32_t(2)); }); })}; invoke(t95982, NM(226), SITE(62800), t95983, uint32_t(2)); }); });
(void)({ const Value t95986 = g_44488; ({ const Value t95987[] = {Value(1.0), ({ const Value t95988 = K_44476; ({ const Value t95989[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t95988, NM(188), SITE(62801), t95989, uint32_t(2)); }); })}; invoke(t95986, NM(226), SITE(62802), t95987, uint32_t(2)); }); });
(void)({ const Value t95990 = g_44488; set(get(K_44476, NM(99), SITE(62803)), NM(49), t95990, SITE(62804)); t95990; });
(void)({ const Value t95991 = get(K_44476, NM(99), SITE(62805)); invoke(t95991, NM(132), SITE(62806), nullptr, uint32_t(0)); });
(void)({ const Value t95992 = get(K_44476, NM(99), SITE(62807)); ({ const Value t95993[] = {x_44486, y_44487}; invoke(t95992, NM(139), SITE(62808), t95993, uint32_t(2)); }); });
(void)({ const Value t95994 = get(K_44476, NM(99), SITE(62809)); ({ const Value t95995[] = {add(x_44486, Value((Jsign(u_44484) * len_44485))), Value((num(y_44487) - 5.0))}; invoke(t95994, NM(138), SITE(62810), t95995, uint32_t(2)); }); });
(void)({ const Value t95996 = get(K_44476, NM(99), SITE(62811)); ({ const Value t95997[] = {add(x_44486, Value((Jsign(u_44484) * len_44485))), add(y_44487, Value(5.0))}; invoke(t95996, NM(138), SITE(62812), t95997, uint32_t(2)); }); });
(void)({ const Value t95998 = get(K_44476, NM(99), SITE(62813)); invoke(t95998, NM(134), SITE(62814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95999 = P14_44479; ({ const Value t96000[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t95999, NM(219), SITE(62815), t96000, uint32_t(6)); }); });
}
}
return undefined;
}
// r 14816
Value w6641(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44991 = c.fn->held_()[0];  Value n3_44994 = c[0]; 
return ({ const Value t97210[] = {Value(double(i32((num(h4_44991) * 999.0)) | i32(0.0))), n3_44994}; call(G.hash_29, undefined, t97210, uint32_t(2)); });
}
// function 19022
Value w6881(const Call& c) { (void)c;   const Value s2_45976 = c.fn->held_()[0];  Value o_45994 = c[0]; 
return Value((less(get(o_45994, NM(81), SITE(65443)), s2_45976, 0) && ({ Value t99739 = get(o_45994, NM(81), SITE(65444)); less(t99739, Value((num(s2_45976) - 130.0)), 1); })));
}
// function 19106
Value w6893(const Call& c) { (void)c;     Value q2_46046 = c[0]; 
return get(q2_46046, NM(1), SITE(65579));
}
// function 19136
Value w6903(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_46059 = c.fn->held_()[0]; const Value t_46060 = c.fn->held_()[1];  Value q2_46074 = c[0]; 
if (less(get(q2_46074, NM(86), SITE(65631)), Value(0.0), 1)) {
{
({ const Value t99946 = q2_46074; const Value t99948 = get(t99946, NM(86), SITE(65632)); const double t99949 = (num(t99948) - 1.0); set(t99946, NM(86), Value(t99949), SITE(65633)); t99949; });
(void)({ const Value t99950 = out7_46059; ({ const Value t99951[] = {made(SHAPE(1199), {get(q2_46074, NM(1), SITE(65634)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99950, NM(5), SITE(65635), t99951, uint32_t(1)); }); });
}
}
if ((((num(t_46060) - num(get(q2_46074, NM(93), SITE(65636)))) < 0.7) && less(t_46060, get(q2_46074, NM(93), SITE(65637)), 3))) {
return Value(true);
}
(void)({ const Value t99952 = get(self, NM(445), SITE(65638)); ({ const Value t99953[] = {get(q2_46074, NM(1), SITE(65639))}; invoke(t99952, NM(5), SITE(65640), t99953, uint32_t(1)); }); });
return Value(false);
}
// function 20190
Value w7003(const Call& c) { (void)c;     Value p_46635 = c[0]; Value q3_46636 = c[1]; 
return Value(({ Value t101317 = get(p_46635, NM(1145), SITE(67072)); (num(t101317) - num(get(q3_46636, NM(1145), SITE(67073)))); }));
}
// rails 25810
Value w7269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47671 = c[0]; Value b_47672 = c[1]; Value side7_47673 = c[2]; 
Value out7_47674 = Value(array());
{ double i_47675 = std::floor((num(a2_47671) / G.STEP3_789));
for (; less(Value(({ double t103900 = i_47675; (t103900 * G.STEP3_789); })), b_47672, 0); (i_47675 = (i_47675 + 1.0))) {
if (truthy(({ const Value t103901 = self; ({ const Value t103902[] = {Value(i_47675), side7_47673}; invoke(t103901, NM(171), SITE(69506), t103902, uint32_t(2)); }); }))) {
{
Value l_47676 = ({ const Value t103903 = out7_47674; ({ const Value t103904[] = {Value((-1.0))}; invoke(t103903, NM(6), SITE(69507), t103904, uint32_t(1)); }); });
if (truthy(({ const Value t103907 = l_47676; !truthy(t103907) ? t103907 : Value(({ Value t103906 = element(l_47676, 1.0); equal(t103906, Value(({ double t103905 = i_47675; (t103905 * G.STEP3_789); }))); })); }))) {
(void)({ const Value t103908 = l_47676; const Value t103909 = Value(1.0); const Value t103910 = element(t103908, t103909); const Value t103911 = add(t103910, Value(G.STEP3_789)); put(t103908, t103909, t103911); t103911; });
} else {
(void)({ const Value t103912 = out7_47674; ({ const Value t103913[] = {listed({Value(({ double t103914 = i_47675; (t103914 * G.STEP3_789); })), Value(({ double t103915 = (i_47675 + 1.0); (t103915 * G.STEP3_789); }))})}; invoke(t103912, NM(5), SITE(69508), t103913, uint32_t(1)); }); });
}
}
}
} }
return out7_47674;
}
// fits 25829
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47683 = c[0]; Value side7_47684 = c[1]; 
Value w_47685 = get(self, NM(32), SITE(69533)); Value R3_47686 = ({ Value t103928 = get(G.BAY_786, NM(314), SITE(69534)); add(t103928, get(G.BAY_786, NM(304), SITE(69535))); }); Value c2_47687 = ({ const Value t103929 = w_47685; ({ const Value t103930[] = {X_47683}; invoke(t103929, NM(64), SITE(69536), t103930, uint32_t(1)); }); });
if (truthy(({ const Value t103936 = ({ const Value t103933 = ({ const Value t103932 = ({ const Value t103931 = get(w_47685, NM(63), SITE(69537)); truthy(t103931) ? t103931 : get(self, NM(291), SITE(69538)); }); truthy(t103932) ? t103932 : Value(((num(X_47683) - num(get(c2_47687, NM(324), SITE(69539)))) < 400.0)); }); truthy(t103933) ? t103933 : Value(((num(get(c2_47687, NM(82), SITE(69540))) - num(X_47683)) < 400.0)); }); truthy(t103936) ? t103936 : ({ const Value t103934 = self; ({ const Value t103935[] = {X_47683, side7_47684, add(R3_47686, Value(25.0))}; invoke(t103934, NM(356), SITE(69541), t103935, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_47688 = ({ const Value t103937 = w_47685; ({ const Value t103938[] = {X_47683}; invoke(t103937, NM(87), SITE(69542), t103938, uint32_t(1)); }); });
if (truthy(({ const Value t103943 = ({ const Value t103940 = ({ const bool t103939 = (less(get(q2_47688, NM(480), SITE(69543)), Value(0.02), 1) || less(get(q2_47688, NM(86), SITE(69544)), Value(2.1), 1)); t103939 ? Value(t103939) : get(get(c2_47687, NM(65), SITE(69545)), NM(66), SITE(69546)); }); truthy(t103940) ? t103940 : get(get(c2_47687, NM(65), SITE(69547)), NM(98), SITE(69548)); }); truthy(t103943) ? t103943 : Value((std::fabs(num(element(({ const Value t103941 = c2_47687; ({ const Value t103942[] = {Value((num(X_47683) - num(get(c2_47687, NM(324), SITE(69549)))))}; invoke(t103941, NM(411), SITE(69550), t103942, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t103944(({ const Value t103945 = w_47685; ({ const Value t103946[] = {Value((num(X_47683) - 300.0)), add(X_47683, Value(300.0))}; invoke(t103945, NM(83), SITE(69551), t103946, uint32_t(2)); }); })); t103944.next();) { Value i_47689 = t103944.now();
if ((((((((equal(get(i_47689, NM(9), SITE(69552)), TX(159)) && less(get(i_47689, NM(74), SITE(69553)), Value(130.0), 0)) || equal(get(i_47689, NM(9), SITE(69554)), TX(163))) && less(side7_47684, Value(0.0), 0)) && ({ double t103947 = std::fabs((num(get(i_47689, NM(81), SITE(69555))) - num(X_47683))); less(Value(t103947), add(R3_47686, Value(30.0)), 0); })) || ((((equal(get(i_47689, NM(9), SITE(69556)), TX(181)) || equal(get(i_47689, NM(9), SITE(69557)), TX(163))) || equal(get(i_47689, NM(9), SITE(69558)), TX(160))) || equal(get(i_47689, NM(9), SITE(69559)), TX(162))) && ({ double t103948 = std::fabs((num(get(i_47689, NM(81), SITE(69560))) - num(X_47683))); less(Value(t103948), add(R3_47686, Value(8.0)), 0); }))) || (equal(get(i_47689, NM(9), SITE(69561)), TX(41)) && ({ double t103949 = std::fabs(((num(get(i_47689, NM(81), SITE(69562))) - 45.0) - num(X_47683))); less(Value(t103949), add(R3_47686, Value(8.0)), 0); }))) || (equal(get(i_47689, NM(9), SITE(69563)), TX(42)) && ({ double t103950 = std::fabs(((num(get(i_47689, NM(81), SITE(69564))) - 130.0) - num(X_47683))); less(Value(t103950), add(R3_47686, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t103951(({ const Value t103952 = w_47685; ({ const Value t103953[] = {X_47683, add(X_47683, Value(2300.0))}; invoke(t103952, NM(83), SITE(69565), t103953, uint32_t(2)); }); })); t103951.next();) { Value i_47690 = t103951.now();
if (truthy(({ const Value t103954 = (equal(get(i_47690, NM(9), SITE(69567)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_47690, NM(9), SITE(69566)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t103955[] = {Value(function(w7272, "", 1, {i_47690, X_47683, R3_47686}, 2))}; invoke(t103954, NM(8), SITE(69568), t103955, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t103956 = w_47685; ({ const Value t103957[] = {Value((num(X_47683) - 60.0)), add(X_47683, Value(460.0))}; invoke(t103956, NM(378), SITE(69569), t103957, uint32_t(2)); }); }), SITE(69570)))) {
return Value(false);
}
for (Walk t103958(listed({Value((-num(R3_47686))), Value(((-num(R3_47686)) / 2.0)), Value(0.0), Value((num(R3_47686) / 2.0)), R3_47686})); t103958.next();) { Value e_47692 = t103958.now();
{
Value s2_47693 = add(X_47683, e_47692); Value H5_47694 = ({ const Value t103959 = w_47685; ({ const Value t103960[] = {s2_47693}; invoke(t103959, NM(338), SITE(69571), t103960, uint32_t(1)); }); }); Value p_47695 = ({ const Value t103961 = w_47685; ({ const Value t103962[] = {s2_47693}; invoke(t103961, NM(87), SITE(69572), t103962, uint32_t(1)); }); });
if (truthy(({ const bool t103971 = (({ Value t103963 = get(p_47695, NM(1), SITE(69573)); !equal(t103963, get(q2_47688, NM(1), SITE(69574))); }) || (std::fabs(({ Value t103968 = ({ const Value t103964 = w_47685; ({ const Value t103965[] = {add(s2_47693, Value(5.0))}; invoke(t103964, NM(338), SITE(69575), t103965, uint32_t(1)); }); }); (num(t103968) - num(({ const Value t103966 = w_47685; ({ const Value t103967[] = {Value((num(s2_47693) - 5.0))}; invoke(t103966, NM(338), SITE(69576), t103967, uint32_t(1)); }); }))); })) > 0.7)); t103971 ? Value(t103971) : ({ const Value t103969 = self; ({ const Value t103970[] = {s2_47693, side7_47684}; invoke(t103969, NM(463), SITE(69577), t103970, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103972(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t103972.next();) { const Value t103973 = listOf(t103972.now()); Value z_47696 = element(t103973, 0.0); Value up6_47697 = element(t103973, 1.0);
if (less(Value(std::fabs((num(H5_47694) - num(({ const Value t103974 = self; ({ const Value t103975[] = {s2_47693, z_47696, side7_47684}; invoke(t103974, NM(336), SITE(69578), t103975, uint32_t(3)); }); }))))), up6_47697, 1)) {
return Value(false);
}
}
for (Walk t103976(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t103976.next();) { Value d_47698 = t103976.now();
if (truthy(({ const Value t103977 = self; ({ const Value t103978[] = {Value(std::floor(({ Value t103979 = add(s2_47693, d_47698); (num(t103979) / G.STEP3_789); }))), side7_47684}; invoke(t103977, NM(171), SITE(69579), t103978, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t103985 = less(side7_47684, Value(0.0), 0); !t103985 ? Value(t103985) : ({ Value t103981; t103981 = lengthOf(({ const Value t103982 = get(self, NM(62), SITE(69580)); const Value t103983 = get(t103982, NM(1321), SITE(69581)); if (t103983.none()) goto L103980; ({ const Value t103984[] = {Value(((num(X_47683) - num(R3_47686)) - 5.0)), add(add(X_47683, R3_47686), Value(5.0))}; call(t103983, t103982, t103984, uint32_t(2)); }); }), SITE(69582)); L103980: t103981; }); }))) {
return Value(false);
}
return Value(true);
}
// bay 25906
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47749 = c[0]; Value side7_47750 = c[1]; 
for (Walk t104095(({ const Value t104096 = self; ({ const Value t104097[] = {s2_47749, add(s2_47749, Value(0.01)), side7_47750}; invoke(t104096, NM(1402), SITE(69644), t104097, uint32_t(3)); }); })); t104095.next();) { Value q2_47751 = t104095.now();
if (!truthy(get(q2_47751, NM(66), SITE(69645)))) {
return Value(({ Value t104103 = get(G.BAY_786, NM(263), SITE(69646)); (num(t104103) * ({ Value t104102 = ({ const Value t104098[] = {s2_47749, get(q2_47751, NM(100), SITE(69647)), ({ Value t104099 = get(q2_47751, NM(100), SITE(69648)); add(t104099, get(G.BAY_786, NM(304), SITE(69649))); })}; call(G.ease_28, undefined, t104098, uint32_t(3)); }); Jmin(num(t104102), (1.0 - num(({ const Value t104100[] = {s2_47749, Value(({ Value t104101 = get(q2_47751, NM(169), SITE(69650)); (num(t104101) - num(get(G.BAY_786, NM(304), SITE(69651)))); })), get(q2_47751, NM(169), SITE(69652))}; call(G.ease_28, undefined, t104100, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// shop 27021
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value K_48005 = c[0]; Value i_48006 = c[1]; Value B8_48007 = c[2]; Value T4_48008 = c[3]; 
(void)({ const Value t104941 = B8_48007; ({ const Value t104942[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t104943 = T4_48008; ({ const Value t104944[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t104943, NM(601), SITE(70297), t104944, uint32_t(1)); }); })}; invoke(t104941, NM(227), SITE(70298), t104942, uint32_t(5)); }); });
(void)({ const Value t104945 = B8_48007; ({ const Value t104946[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t104947 = T4_48008; ({ const Value t104948[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t104947, NM(601), SITE(70299), t104948, uint32_t(1)); }); })}; invoke(t104945, NM(242), SITE(70300), t104946, uint32_t(2)); }); });
(void)({ const Value t104949 = T4_48008; ({ const Value t104950[] = {B8_48007}; invoke(t104949, NM(392), SITE(70301), t104950, uint32_t(1)); }); });
(void)({ const Value t104951 = B8_48007; ({ const Value t104952[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t104953 = T4_48008; ({ const Value t104954[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t104953, NM(601), SITE(70302), t104954, uint32_t(1)); }); })}; invoke(t104951, NM(227), SITE(70303), t104952, uint32_t(5)); }); });
(void)({ const Value t104955 = B8_48007; ({ const Value t104956[] = {TX(6223), Value(3.15), Value(3.5), Value(0.6), ({ const Value t104957 = K_48005; ({ const Value t104958[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104957, NM(188), SITE(70304), t104958, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t104955, NM(60), SITE(70305), t104956, uint32_t(7)); }); });
(void)({ const Value t104959[] = {B8_48007, T4_48008, listed({listed({TX(4427), Value((-7.0))}), listed({TX(6220), Value((-4.9))}), listed({TX(911), Value(4.02)}), listed({TX(621), Value(8.1)})})}; call(G.front_877, undefined, t104959, uint32_t(3)); });
return undefined;
}
// stop 32472
Value w7536(const Call& c) { (void)c;      
return Value(false);
}
// function 32688
static Sleeper g7565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48625 = c[0]; 
Value a2_48626 = ({ const Value t108136 = S37_48625; ({ const Value t108137[] = {TX(925), TX(35)}; invoke(t108136, NM(888), SITE(72862), t108137, uint32_t(2)); }); }); Value b_48627 = ({ const Value t108138 = S37_48625; ({ const Value t108139[] = {({ const Value t108140 = S37_48625; ({ const Value t108141[] = {TX(702), TX(653), TX(699)}; invoke(t108140, NM(887), SITE(72863), t108141, uint32_t(3)); }); }), TX(32)}; invoke(t108138, NM(888), SITE(72864), t108139, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108142 = S37_48625; ({ const Value t108143[] = {({ const Value t108144 = a2_48626; ({ const Value t108145[] = {Value((num(get(S37_48625, NM(0), SITE(72865))) - 2.0)), get(S37_48625, NM(74), SITE(72866))}; invoke(t108144, NM(886), SITE(72867), t108145, uint32_t(2)); }); }), ({ const Value t108146 = b_48627; ({ const Value t108147[] = {add(get(S37_48625, NM(0), SITE(72868)), Value(2.0)), get(S37_48625, NM(74), SITE(72869))}; invoke(t108146, NM(886), SITE(72870), t108147, uint32_t(2)); }); })}; invoke(t108142, NM(232), SITE(72871), t108143, uint32_t(2)); }); })});
{ double i_48628 = 0.0;
for (; (i_48628 < 5.0); (i_48628 = (i_48628 + 1.0))) {
{
const Value t108149 = listOf((truthy(double(i32(i_48628) & i32(1.0))) ? listed({b_48627, a2_48626}) : listed({a2_48626, b_48627}))); Value p_48629 = element(t108149, 0.0); Value q2_48630 = element(t108149, 1.0);
(void)(co_await Each{({ const Value t108150 = p_48629; ({ const Value t108151[] = {TX(769), Value(1.0), made(SHAPE(171), {Value((equal(p_48629, a2_48626) ? 1.0 : (-1.0)))})}; invoke(t108150, NM(890), SITE(72872), t108151, uint32_t(3)); }); })});
Value s2_48631 = ({ const Value t108152 = S37_48625; ({ const Value t108153[] = {TX(926), get(p_48629, NM(0), SITE(72873)), get(S37_48625, NM(74), SITE(72874)), made(SHAPE(1303), {Value(true)})}; invoke(t108152, NM(895), SITE(72875), t108153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t108154 = p_48629; ({ const Value t108155[] = {TX(916), Value(1.0)}; invoke(t108154, NM(890), SITE(72876), t108155, uint32_t(2)); }); })});
(void)({ const bool t108156 = false; set(s2_48631, NM(919), Value(t108156), SITE(72877)); t108156; });
double t_48632 = 0.0;
while ((t_48632 < 1.0)) {
{
(void)(t_48632 = ({ double t108157 = t_48632; (t108157 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t108161 = ({ Value t108160 = get(p_48629, NM(0), SITE(72878)); add(t108160, Value(({ double t108159 = ({ Value t108158 = get(q2_48630, NM(0), SITE(72879)); (num(t108158) - num(get(p_48629, NM(0), SITE(72880)))); }); (t108159 * t_48632); }))); }); set(s2_48631, NM(0), t108161, SITE(72881)); t108161; });
(void)({ const double t108164 = ({ double t108163 = (1.2 + ({ double t108162 = (1.4 * t_48632); (t108162 * (1.0 - t_48632)); })); (t108163 - (0.3 * t_48632)); }); set(s2_48631, NM(603), Value(t108164), SITE(72882)); t108164; });
}
}
(void)({ const bool t108165 = true; set(s2_48631, NM(896), Value(t108165), SITE(72883)); t108165; });
if (truthy(({ const Value t108166 = S37_48625; ({ const Value t108167[] = {Value(0.6)}; invoke(t108166, NM(571), SITE(72884), t108167, uint32_t(1)); }); }))) {
{
(void)({ const Value t108168 = S37_48625; ({ const Value t108169[] = {TX(939), Value((-18.0)), p_48629}; invoke(t108168, NM(870), SITE(72885), t108169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108170 = q2_48630; ({ const Value t108171[] = {(truthy(({ const Value t108172 = S37_48625; ({ const Value t108173[] = {Value(0.3)}; invoke(t108172, NM(571), SITE(72886), t108173, uint32_t(1)); }); })) ? TX(986) : TX(667)), Value(1.8)}; invoke(t108170, NM(890), SITE(72887), t108171, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t108174 = S37_48625; ({ const Value t108175[] = {({ const Value t108176 = a2_48626; ({ const Value t108177[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108176, NM(892), SITE(72888), t108177, uint32_t(2)); }); }), ({ const Value t108178 = b_48627; ({ const Value t108179[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108178, NM(892), SITE(72889), t108179, uint32_t(2)); }); })}; invoke(t108174, NM(232), SITE(72890), t108175, uint32_t(2)); }); })});
co_return undefined;
}
Value w7565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 33878
Value w7618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73532)), NM(288), SITE(73533));
}
// cap 34367
Value w7693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M6_49032 = get(self, NM(1909), SITE(74221));
return (!truthy(M6_49032) ? Value(1.0) : (truthy(get(M6_49032, NM(726), SITE(74223))) ? Value(1.0) : get(M6_49032, NM(929), SITE(74222))));
}
// blanket 34835
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value K_49455 = c[0]; Value a2_49456 = c[1]; Value x_49457 = c[2]; Value y_49458 = c[3]; Value m3_49459 = c[4]; Value t_49460 = c[5]; 
Value P14_49461 = ({ const Value t110521[] = {K_49455, a2_49456, x_49457, y_49458, m3_49459}; call(G.pen2_997, undefined, t110521, uint32_t(5)); });
(void)({ const Value t110522 = P14_49461; ({ const Value t110523[] = {Value(0.0), Value(0.01), ({ const Value t110524 = get(a2_49456, NM(148), SITE(74814)); truthy(t110524) ? t110524 : Value(1.1); }), Value(0.055), ({ const Value t110525[] = {({ const Value t110526 = get(a2_49456, NM(121), SITE(74815)); truthy(t110526) ? t110526 : TX(1196); })}; call(t_49460, undefined, t110525, uint32_t(1)); })}; invoke(t110522, NM(208), SITE(74816), t110523, uint32_t(5)); }); });
return undefined;
}
// flowers 34903
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_49608 = c[0]; Value a2_49609 = c[1]; Value x_49610 = c[2]; Value y_49611 = c[3]; Value m3_49612 = c[4]; Value t_49613 = c[5]; 
Value P14_49614 = ({ const Value t110655[] = {K_49608, a2_49609, x_49610, y_49611, m3_49612}; call(G.pen2_997, undefined, t110655, uint32_t(5)); });
{ double i_49615 = 0.0;
for (; (i_49615 < 6.0); (i_49615 = (i_49615 + 1.0))) {
{
(void)({ const Value t110657 = P14_49614; ({ const Value t110658[] = {listed({listed({Value(((i_49615 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_49615 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t110659[] = {TX(369)}; call(t_49613, undefined, t110659, uint32_t(1)); }), Value(0.015)}; invoke(t110657, NM(195), SITE(74861), t110658, uint32_t(3)); }); });
(void)({ const Value t110660 = P14_49614; ({ const Value t110661[] = {Value(((i_49615 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t110662[] = {({ Value t110663 = listed({TX(370), TX(371), TX(6318)}); element(t110663, Jmod(i_49615, 3.0)); })}; call(t_49613, undefined, t110662, uint32_t(1)); }), Value(false)}; invoke(t110660, NM(207), SITE(74862), t110661, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 37885
Value w7914(const Call& c) { (void)c;     Value x_50225 = c[0]; Value w_50226 = c[1]; Value h4_50227 = c[2]; Value r_50228 = c[3]; 
double W6_50229 = 160.0; double H5_50230 = Jround(((160.0 * num(h4_50227)) / num(w_50226))); Value o_50231 = ({ const Value t112185 = x_50225; ({ const Value t112186[] = {Value(W6_50229), Value(H5_50230)}; invoke(t112185, NM(593), SITE(76023), t112186, uint32_t(2)); }); }); Value q2_50232 = ({ const Value t112187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t112188[] = {Value(function(w7915, "", 0, {r_50228}, 2))}; invoke(t112187, NM(41), SITE(76024), t112188, uint32_t(1)); }); });
{ double j_50234 = 0.0;
for (; (j_50234 < H5_50230); (j_50234 = (j_50234 + 1.0))) {
{ double i_50235 = 0.0;
for (; (i_50235 < W6_50229); (i_50235 = (i_50235 + 1.0))) {
{
double u_50236 = (i_50235 / 26.0); double v_50237 = (j_50234 / 26.0);
for (Walk t112191(q2_50232); t112191.next();) { const Value t112192 = listOf(t112191.now()); Value a2_50241 = element(t112192, 0.0); Value b_50242 = element(t112192, 1.0); Value c3_50243 = element(t112192, 2.0); Value d_50244 = element(t112192, 3.0);
{
double U2_50245 = ({ double t112193 = u_50236; (t112193 + (0.8 * std::sin(num(add(Value(((v_50237 * num(c3_50243)) * 1.4)), a2_50241))))); });
(void)(v_50237 = ({ double t112194 = v_50237; (t112194 + (0.8 * std::sin(num(add(Value(((u_50236 * num(d_50244)) * 1.4)), b_50242))))); }));
(void)(u_50236 = U2_50245);
}
}
double t_50238 = ({ double t112195 = (u_50236 * 0.55); (t112195 + (v_50237 * 0.4)); }); double k_50239 = (({ double t112196 = (j_50234 * W6_50229); (t112196 + i_50235); }) * 4.0); double dark4_50240 = (0.62 + (0.2 * std::sin(v_50237)));
(void)({ const double t112197 = ((255.0 * dark4_50240) * (0.36 + (0.34 * std::cos((6.283 * t_50238))))); put(get(o_50231, NM(594), SITE(76025)), Value(k_50239), Value(t112197)); t112197; });
(void)({ const double t112198 = ((255.0 * dark4_50240) * (0.36 + (0.34 * std::cos((6.283 * (t_50238 + 0.33)))))); put(get(o_50231, NM(594), SITE(76026)), Value((k_50239 + 1.0)), Value(t112198)); t112198; });
(void)({ const double t112199 = ((255.0 * dark4_50240) * (0.45 + (0.36 * std::cos((6.283 * (t_50238 + 0.62)))))); put(get(o_50231, NM(594), SITE(76027)), Value((k_50239 + 2.0)), Value(t112199)); t112199; });
(void)({ const double t112200 = 255.0; put(get(o_50231, NM(594), SITE(76028)), Value((k_50239 + 3.0)), Value(t112200)); t112200; });
}
} }
} }
Value c2_50233 = ({ const Value t112201 = global(NM(30), SITE(76029)); ({ const Value t112202[] = {TX(303)}; invoke(t112201, NM(591), SITE(76030), t112202, uint32_t(1)); }); });
(void)({ const double t112203 = W6_50229; set(c2_50233, NM(51), Value(t112203), SITE(76031)); t112203; });
(void)({ const double t112204 = H5_50230; set(c2_50233, NM(338), Value(t112204), SITE(76032)); t112204; });
(void)({ const Value t112207 = ({ const Value t112205 = c2_50233; ({ const Value t112206[] = {TX(304)}; invoke(t112205, NM(592), SITE(76033), t112206, uint32_t(1)); }); }); ({ const Value t112208[] = {o_50231, Value(0.0), Value(0.0)}; invoke(t112207, NM(595), SITE(76034), t112208, uint32_t(3)); }); });
(void)({ const Value t112209 = TX(1475); set(x_50225, NM(1077), t112209, SITE(76035)); t112209; });
(void)({ const Value t112210 = x_50225; ({ const Value t112211[] = {c2_50233, Value(0.0), Value(0.0), w_50226, h4_50227}; invoke(t112210, NM(152), SITE(76036), t112211, uint32_t(5)); }); });
return undefined;
}
// bezierCurveTo 41062
Value w7960(const Call& c) { (void)c;   Box* ox_50421 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50417 = c.fn->held_()[2]; const Value B8_50419 = c.fn->held_()[3]; const Value P14_50420 = c.fn->held_()[4];  Value a3_50442 = c[0]; Value b2_50443 = c[1]; Value c2_50444 = c[2]; Value d_50445 = c[3]; Value x_50446 = c[4]; Value y_50447 = c[5]; 
(void)({ Value t112619 = add(x_50446, ox_50421->v); f7957(t112619, add(y_50447, oy_50422->v), B8_50419, P14_50420); });
(void)({ const Value t112620 = p_50417; ({ const Value t112621[] = {add(a3_50442, ox_50421->v), add(b2_50443, oy_50422->v), add(c2_50444, ox_50421->v), add(d_50445, oy_50422->v), add(x_50446, ox_50421->v), add(y_50447, oy_50422->v)}; invoke(t112620, NM(334), SITE(76223), t112621, uint32_t(6)); }); });
return undefined;
}
// VISOR 41127
Value w7966(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112654 = G.visor_1110; if (t112654.none()) { t112654 = ({ const Value t112655[] = {TX(6424)}; call(G.make3_1103, undefined, t112655, uint32_t(1)); }); G.visor_1110 = t112654; } t112654; });
}
// function 41243
Value w7974(const Call& c) { (void)c;   const Value d_50474 = c.fn->held_()[0];  Value m3_50483 = c[0]; 
return Value(({ double t112695 = ({ Value t112692 = element(m3_50483, 1.0); (num(t112692) * std::cos(num(get(d_50474, NM(735), SITE(76285))))); }); (t112695 - ({ double t112694 = ({ Value t112693 = element(m3_50483, 2.0); (num(t112693) - num(element(element(get(d_50474, NM(552), SITE(76286)), 0.0), 1.0))); }); (t112694 * std::sin(num(get(d_50474, NM(735), SITE(76287))))); })); }));
}
// function 43327
Value w8067(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_50841 = c.fn->held_()[0]; const Value j_50789 = c.fn->held_()[1]; Box* i_50845 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_50846 = c[0]; 
return ({ const Value t113464[] = {get(self, NM(72), SITE(76842)), add(Value(({ double t113465 = (G.SALT_1147 + 100.0); (t113465 + (num(e_50841) * 12.0)); })), q2_50846), j_50789, i_50845->v}; call(G.hash_29, undefined, t113464, uint32_t(4)); });
}
// cu 44444
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51293 = c[0]; Value seed2_51294 = c[1]; Value r_51295 = c[2]; Value p_51296 = c[3]; 
Value l_51297 = Value(array()); Value look7_51298 = call(r_51295, undefined, nullptr, uint32_t(0)); double n3_51299 = (1.0 + double(i32(({ Value t114151 = call(r_51295, undefined, nullptr, uint32_t(0)); (num(t114151) * Jmax(2.4, (num(W6_51293) * 0.9))); })) | i32(0.0))); double foot7_51300 = 0.1;
if (truthy(({ Value t114153; t114153 = ({ const Value t114154 = p_51296; if (t114154.none()) goto L114152; get(t114154, NM(305), SITE(77023)); }); L114152: t114153; }))) {
{
double at11_51301 = (num(W6_51293) * 0.05);
while (({ double t114155 = at11_51301; (t114155 < (num(W6_51293) * 0.9)); })) {
{
double z_51302 = (0.16 / (1.0 - (num(call(r_51295, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_51303 = (z_51302 * num(({ const Value t114156[] = {Value(0.9), Value(1.5)}; call(r_51295, undefined, t114156, uint32_t(2)); }))); double x_51304 = (at11_51301 + wa_51303);
if (((x_51304 + wa_51303) > (num(W6_51293) * 0.96))) {
break;
}
(void)({ double t114160 = (z_51302 * num(({ const Value t114157[] = {Value(0.55), Value(0.95)}; call(r_51295, undefined, t114157, uint32_t(2)); }))); Value t114161 = ({ const Value t114158[] = {Value(1.6), Value(2.4)}; call(r_51295, undefined, t114158, uint32_t(2)); }); f1770(l_51297, r_51295, Value(x_51304), Value(foot7_51300), Value(t114160), wa_51303, t114161, ({ const Value t114159[] = {Value((-0.2)), Value(0.04)}; call(r_51295, undefined, t114159, uint32_t(2)); }), undefined); });
(void)({ const Value t114162[] = {l_51297, r_51295, Value((x_51304 - (wa_51303 * 1.1))), Value((x_51304 + (wa_51303 * 1.1))), Value(foot7_51300), Value((z_51302 * 0.22)), Value(5.0)}; call(G.bank2_1206, undefined, t114162, uint32_t(7)); });
(void)(at11_51301 = ((x_51304 + wa_51303) + (Jpow(num(({ const Value t114163[] = {Value(0.05), Value(1.0)}; call(r_51295, undefined, t114163, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_51297, made(SHAPE(1389), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_51300), Value(1.1)}), made(SHAPE(1391), {Value(foot7_51300), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_51305 = 0.0;
for (; (i_51305 < n3_51299); (i_51305 = (i_51305 + 1.0))) {
{
double u_51306 = (num(({ double t114166 = i_51305; add(Value(t114166), ({ const Value t114165[] = {Value(0.0), Value(1.0)}; call(r_51295, undefined, t114165, uint32_t(2)); })); })) / n3_51299); double k_51307 = ((i_51305 == double(i32(n3_51299) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t114167[] = {Value(0.22), Value(0.8)}; call(r_51295, undefined, t114167, uint32_t(2)); })), 1.3) + 0.1));
{
double at11_51308 = (num(W6_51293) * num(({ const Value t114168[] = {Value(0.18), Value(0.82), ((n3_51299 > 1.0) ? Value(u_51306) : ({ const Value t114169[] = {Value(0.42), Value(0.58)}; call(r_51295, undefined, t114169, uint32_t(2)); }))}; call(G.mix_26, undefined, t114168, uint32_t(3)); }))); double t_51309 = (num(({ const Value t114170[] = {Value(0.34), Value(0.62)}; call(r_51295, undefined, t114170, uint32_t(2)); })) * k_51307); double wa_51310 = (({ double t114173 = ((num(W6_51293) * num(({ const Value t114171[] = {Value(0.2), Value(0.3)}; call(r_51295, undefined, t114171, uint32_t(2)); }))) / std::sqrt(n3_51299)); Jmin(t114173, num(({ const Value t114172[] = {Value(0.42), Value(0.62)}; call(r_51295, undefined, t114172, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_51307)));
(void)({ Value t114177 = ({ const Value t114174[] = {W6_51293, Value(at11_51308), Value(wa_51310)}; call(G.within_1205, undefined, t114174, uint32_t(3)); }); Value t114178 = ({ const Value t114175[] = {Value(1.6), Value(2.4)}; call(r_51295, undefined, t114175, uint32_t(2)); }); f1770(l_51297, r_51295, t114177, Value(foot7_51300), Value(t_51309), wa_51310, t114178, ({ const Value t114176[] = {Value((-0.3)), Value(0.05)}; call(r_51295, undefined, t114176, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t114179[] = {l_51297, r_51295, Value((num(W6_51293) * num(({ const Value t114180[] = {Value(0.1), Value(0.2)}; call(r_51295, undefined, t114180, uint32_t(2)); })))), Value((num(W6_51293) * num(({ const Value t114181[] = {Value(0.8), Value(0.9)}; call(r_51295, undefined, t114181, uint32_t(2)); })))), Value(foot7_51300), ({ const Value t114182[] = {Value(0.12), Value(0.21)}; call(r_51295, undefined, t114182, uint32_t(2)); }), Value((std::ceil((num(W6_51293) * 7.0)) + 2.0))}; call(G.bank2_1206, undefined, t114179, uint32_t(7)); });
if (less(look7_51298, Value(0.5), 0)) {
{ double i_51311 = 0.0;
for (; (i_51311 < 3.0); (i_51311 = (i_51311 + 1.0))) {
(void)({ const Value t114184 = l_51297; ({ const Value t114185[] = {listed({Value((num(W6_51293) * num(({ const Value t114186[] = {Value(0.06), Value(0.94)}; call(r_51295, undefined, t114186, uint32_t(2)); })))), add(Value(foot7_51300), ({ const Value t114187[] = {Value(0.02), Value(0.12)}; call(r_51295, undefined, t114187, uint32_t(2)); })), Value(0.0), ({ const Value t114188[] = {Value(0.02), Value(0.045)}; call(r_51295, undefined, t114188, uint32_t(2)); })})}; invoke(t114184, NM(5), SITE(77024), t114185, uint32_t(1)); }); });
} }
}
return listed({l_51297, made(SHAPE(1389), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_51300), Value(1.35)}), made(SHAPE(1391), {Value(foot7_51300), Value(0.6), Value((0.6 + (0.5 * num(look7_51298)))), Value(0.5), Value(0.5)})});
}
// as 44732
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51642 = c[0]; Value ph_51643 = c[1]; Value r_51644 = c[2]; 
Value a2_51645 = ({ const Value t114614[] = {Value((-0.5)), Value(0.5)}; call(r_51644, undefined, t114614, uint32_t(2)); }); double ca_51646 = std::cos(num(a2_51645)); double sa_51647 = std::sin(num(a2_51645)); Value s0_51648 = ({ const Value t114615[] = {s2_51642, Value(7.0)}; call(G.hash_29, undefined, t114615, uint32_t(2)); }); Value s1_51649 = ({ const Value t114616[] = {s2_51642, Value(8.0)}; call(G.hash_29, undefined, t114616, uint32_t(2)); });
return Value(function(w8172, "", 3, {Value(ca_51646), Value(sa_51647), s0_51648, s1_51649, ph_51643}, 2));
}
// function 44763
Value w8176(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51688 = c.fn->held_()[0]; const Value s1_51689 = c.fn->held_()[1]; const Value ph_51687 = c.fn->held_()[2];  Value U2_51690 = c[0]; Value Z5_51691 = c[1]; Value lod_51692 = c[2]; 
Value m3_51693 = ({ const Value t114657[] = {add(Value((num(U2_51690) * 0.034)), s0_51688), ({ Value t114658 = add(Value((num(Z5_51691) * 0.05)), s1_51689); add(t114658, Value((num(ph_51687) * 0.004))); })}; call(G.fb_1196, undefined, t114657, uint32_t(2)); }); Value n3_51694 = ({ const Value t114659[] = {({ Value t114660 = add(Value((num(U2_51690) * 0.1)), s1_51689); add(t114660, Value((0.1 * num(m3_51693)))); }), Value((num(Z5_51691) * 0.15))}; call(G.fb_1196, undefined, t114659, uint32_t(2)); }); Value f3_51695 = ({ const Value t114661[] = {Value(({ double t114662 = (num(U2_51690) * 0.27); (t114662 + (0.1 * num(n3_51694))); })), add(Value((num(Z5_51691) * 0.4)), s0_51688)}; call(G.fb_1196, undefined, t114661, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114663[] = {Value((0.95 + (0.25 * num(m3_51693))))}; call(G.clamp_25, undefined, t114663, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114664[] = {Value(({ double t114666 = (0.52 + (0.75 * num(m3_51693))); (t114666 + (({ double t114665 = (0.42 * num(n3_51694)); (t114665 + (0.26 * num(f3_51695))); }) * num(lod_51692))); }))}; call(G.clamp_25, undefined, t114664, uint32_t(1)); }));
return undefined;
}
// byHand 45412
Value w8206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51840 = c[0]; Value W6_51841 = c[1]; Value dt_51842 = c[2]; Value here3_51843 = c[3]; 
if ((equal(({ Value t114914; t114914 = ({ const Value t114915 = W6_51841; if (t114915.none()) goto L114913; get(t114915, NM(907), SITE(77175)); }); L114913: t114914; }), TX(6433)) && !truthy(kind3_51840))) {
{
Value e2_51851 = ({ const Value t114916[] = {Value(1.0), ({ const Value t114917[] = {get(get(W6_51841, NM(2676), SITE(77176)), NM(816), SITE(77177)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t114917, uint32_t(3)); }), ({ const Value t114918 = get(W6_51841, NM(818), SITE(77178)); !t114918.none() ? t114918 : Value(1.0); })}; call(G.mix_26, undefined, t114916, uint32_t(3)); });
if (less(e2_51851, Value(1.0), 0)) {
for (Walk t114919(G.OF_1237); t114919.next();) { Value k_51852 = t114919.now();
(void)({ const Value t114920 = get(get(self, NM(65), SITE(77179)), NM(100), SITE(77180)); const Value t114921 = k_51852; const Value t114922 = element(t114920, t114921); const double t114923 = (num(t114922) * num(e2_51851)); put(t114920, t114921, Value(t114923)); t114923; });
}
}
}
}
Value q2_51844 = ({ const Value t114925 = self; Value t114924 = get(t114925, NM(522), SITE(77181)); if (!truthy(t114924)) { t114924 = made(SHAPE(1405), {Value(0.0), Value(object())}); set(t114925, NM(522), t114924, SITE(77182)); } t114924; }); bool first3_51845 = less(get(self, NM(86), SITE(77183)), Value(2.0), 0); double e_51846 = (first3_51845 ? 1.0 : (1.0 - std::exp(((-num(dt_51842)) / 1.6)))); Value to_51847 = (truthy(kind3_51840) ? element(G.SKIES_1235, kind3_51840) : null);
(void)({ const Value t114926 = q2_51844; const Value t114928 = get(t114926, NM(171), SITE(77184)); const Value t114929 = add(t114928, Value((({ double t114930 = (truthy(to_51847) ? 1.0 : 0.0); (t114930 - num(get(q2_51844, NM(171), SITE(77185)))); }) * e_51846))); set(t114926, NM(171), t114929, SITE(77186)); t114929; });
if (less(get(q2_51844, NM(171), SITE(77187)), Value(0.001), 0)) {
{
(void)({ const double t114931 = 0.0; set(q2_51844, NM(171), Value(t114931), SITE(77188)); t114931; });
(void)({ const Value t114932 = Value(object()); set(q2_51844, NM(100), t114932, SITE(77189)); t114932; });
return undefined;
}
}
Value size2_51848 = (truthy(({ const Value t114936 = ({ const Value t114935 = to_51847; !truthy(t114935) ? t114935 : Value(equal(get(W6_51841, NM(907), SITE(77193)), TX(6433))); }); !truthy(t114936) ? t114936 : Value(less(element(get(to_51847, NM(99), SITE(77194)), 0.0), Value(0.1), 1)); })) ? ({ const Value t114933[] = {Value((0.25 + ({ double t114934 = (0.75 * num(get(get(W6_51841, NM(2676), SITE(77190)), NM(816), SITE(77191)))); (t114934 / num(element(get(to_51847, NM(99), SITE(77192)), 0.0))); })))}; call(G.clamp_25, undefined, t114933, uint32_t(1)); }) : Value(1.0)); double on13_51849 = ({ double t114942 = ({ Value t114939 = get(q2_51844, NM(171), SITE(77195)); (num(t114939) * (1.0 - num(({ const Value t114937[] = {({ const Value t114938 = get(here3_51843, NM(69), SITE(77196)); truthy(t114938) ? t114938 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t114937, uint32_t(3)); })))); }); (t114942 * (1.0 - num(({ const Value t114940[] = {({ const Value t114941 = get(here3_51843, NM(163), SITE(77197)); truthy(t114941) ? t114941 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114940, uint32_t(3)); })))); }); Value a2_51850 = get(get(self, NM(65), SITE(77198)), NM(100), SITE(77199));
for (Walk t114943(G.OF_1237); t114943.next();) { Value k_51853 = t114943.now();
{
if (truthy(to_51847)) {
(void)({ Value t114951 = get(q2_51844, NM(100), SITE(77203)); ({ const Value t114950 = ({ Value t114949 = ({ const Value t114944 = element(get(q2_51844, NM(100), SITE(77200)), k_51853); truthy(t114944) ? t114944 : Value(0.0); }); add(t114949, Value(({ double t114948 = ({ double t114947 = (num(({ const Value t114945 = element(to_51847, k_51853); truthy(t114945) ? t114945 : Value(0.0); })) * num(size2_51848)); (t114947 - num(({ const Value t114946 = element(get(q2_51844, NM(100), SITE(77201)), k_51853); truthy(t114946) ? t114946 : Value(0.0); }))); }); (t114948 * (less(get(q2_51844, NM(171), SITE(77202)), Value(0.02), 0) ? 1.0 : e_51846)); }))); }); put(t114951, k_51853, t114950); t114950; }); });
}
(void)({ const Value t114954 = ({ const Value t114952[] = {element(a2_51850, k_51853), ({ const Value t114953 = element(get(q2_51844, NM(100), SITE(77204)), k_51853); truthy(t114953) ? t114953 : Value(0.0); }), Value(on13_51849)}; call(G.mix_26, undefined, t114952, uint32_t(3)); }); put(a2_51850, k_51853, t114954); t114954; });
}
}
return undefined;
}
// show 45625
Value w8217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51820 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_51907 = c[0]; Value d_51908 = c[1]; 
if (truthy(get(d_51908, NM(1156), SITE(77497)))) {
{
if (!truthy(get(q2_51907, NM(1313), SITE(77498)))) {
{
Value e_51909 = ({ Value t115166 = get(q2_51907, NM(581), SITE(77499)); Value t115167 = get(q2_51907, NM(1160), SITE(77500)); Value t115168 = get(q2_51907, NM(642), SITE(77501)); f1780(t115166, t115167, t115168, get(q2_51907, NM(192), SITE(77502))); });
(void)({ const Value t115169 = get(e_51909, NM(642), SITE(77503)); set(q2_51907, NM(642), t115169, SITE(77504)); t115169; });
(void)({ const Value t115170 = get(e_51909, NM(192), SITE(77505)); set(q2_51907, NM(192), t115170, SITE(77506)); t115170; });
}
}
(void)({ const Value t115171 = get(q2_51907, NM(192), SITE(77507)); ({ const Value t115172[] = {get(d_51908, NM(1156), SITE(77508)), Value(0.0), Value(0.0)}; invoke(t115171, NM(595), SITE(77509), t115172, uint32_t(3)); }); });
}
}
if (truthy(get(q2_51907, NM(1313), SITE(77510)))) {
{
(void)({ const bool t115173 = false; set(q2_51907, NM(1313), Value(t115173), SITE(77511)); t115173; });
(void)({ const Value t115174 = (truthy(get(_Heaven_51820->v, NM(916), SITE(77513))) ? Value((-9.0)) : get(self, NM(94), SITE(77512))); set(q2_51907, NM(1209), t115174, SITE(77514)); t115174; });
}
}
(void)({ const Value t115175 = get(d_51908, NM(86), SITE(77515)); set(q2_51907, NM(86), t115175, SITE(77516)); t115175; });
(void)({ const Value t115176 = get(self, NM(86), SITE(77517)); set(q2_51907, NM(6), t115176, SITE(77518)); t115176; });
(void)({ const Value t115177 = get(self, NM(94), SITE(77519)); set(q2_51907, NM(2678), t115177, SITE(77520)); t115177; });
if (less(get(d_51908, NM(818), SITE(77521)), Value(1.0), 3)) {
{
(void)({ const Value t115178 = get(q2_51907, NM(169), SITE(77522)); set(q2_51907, NM(100), t115178, SITE(77523)); t115178; });
(void)({ const Value t115179 = null; set(q2_51907, NM(169), t115179, SITE(77524)); t115179; });
({ const Value t115180 = q2_51907; const Value t115182 = get(t115180, NM(2363), SITE(77525)); const double t115183 = (num(t115182) + 1.0); set(t115180, NM(2363), Value(t115183), SITE(77526)); t115183; });
(void)({ const Value t115184 = self; const Value t115186 = get(t115184, NM(1416), SITE(77527)); const double t115187 = (num(t115186) - ({ Value t115188 = get(q2_51907, NM(581), SITE(77528)); (num(t115188) * num(get(q2_51907, NM(1160), SITE(77529)))); })); set(t115184, NM(1416), Value(t115187), SITE(77530)); t115187; });
}
}
return undefined;
}
// function 47262
Value w8316(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_52407 = c.fn->held_()[0]; const Value o_52414 = c.fn->held_()[1]; const Value z_52415 = c.fn->held_()[2];   
return ({ const Value t117145 = self; ({ const Value t117146[] = {K_52407, o_52414, z_52415}; invoke(t117145, NM(218), SITE(79150), t117146, uint32_t(3)); }); });
}
// frac2 47522
Value w8341(const Call& c) { (void)c;     Value x_52598 = c[0]; 
return Value((num(x_52598) - std::floor(num(x_52598))));
}
// curve 48479
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value X_53502 = c[0]; Value Y_53503 = c[1]; Value x_53504 = c[2]; 
Value i_53505 = ({ const Value t119106[] = {X_53502, x_53504, G.W4_1327}; call(G.near4_1326, undefined, t119106, uint32_t(3)); }); Value n3_53506 = lengthOf(element(Y_53503, 0.0), SITE(80778)); Value out7_53507 = ({ const Value t119108 = ({ const Value t119107[] = {n3_53506}; construct(global(NM(126), SITE(80779)), t119107, uint32_t(1)); }); ({ const Value t119109[] = {Value(0.0)}; invoke(t119108, NM(134), SITE(80780), t119109, uint32_t(1)); }); });
{ double k_53508 = 0.0;
for (; (k_53508 < 4.0); (k_53508 = (k_53508 + 1.0))) {
{
Value w_53509 = ({ Value t119111 = G.W4_1327; element(t119111, k_53508); }); double j_53510 = ({ double t119112 = (num(i_53505) - 1.0); (t119112 + k_53508); });
if (truthy(w_53509)) {
{ double e_53511 = 0.0;
for (; less(Value(e_53511), n3_53506, 0); (e_53511 = (e_53511 + 1.0))) {
(void)({ const Value t119114 = out7_53507; const Value t119115 = Value(e_53511); const Value t119116 = element(t119114, t119115); const Value t119117 = add(t119116, Value((num(w_53509) * num(({ Value t119118 = element(Y_53503, j_53510); element(t119118, e_53511); }))))); put(t119114, t119115, t119117); t119117; });
} }
}
}
} }
return out7_53507;
}
// constructor 49015
Value w8448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119322 = construct(global(NM(369), SITE(80868)), nullptr, uint32_t(0)); set(self, NM(191), t119322, SITE(80869)); t119322; });
(void)({ const Value t119323 = construct(global(NM(428), SITE(80870)), nullptr, uint32_t(0)); set(self, NM(1914), t119323, SITE(80871)); t119323; });
(void)({ const double t119324 = 0.0; set(self, NM(2744), Value(t119324), SITE(80872)); t119324; });
(void)({ const double t119325 = 0.0; set(self, NM(86), Value(t119325), SITE(80873)); t119325; });
(void)({ const Value t119326 = Value(array()); set(self, NM(2745), t119326, SITE(80874)); t119326; });
(void)({ const double t119327 = 0.0; set(self, NM(755), Value(t119327), SITE(80875)); t119327; });
(void)({ const double t119329 = ({ const double t119328 = 0.0; set(self, NM(295), Value(t119328), SITE(80876)); t119328; }); set(self, NM(20), Value(t119329), SITE(80877)); t119329; });
return self;
}
// drop 49039
Value w8451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53613 = c[0]; Value e_53614 = c[1]; 
(void)({ const Value t119352 = get(self, NM(191), SITE(80899)); ({ const Value t119353[] = {k_53613}; invoke(t119352, NM(471), SITE(80900), t119353, uint32_t(1)); }); });
(void)({ const Value t119354 = self; const Value t119356 = get(t119354, NM(2744), SITE(80901)); const double t119357 = (num(t119356) - (({ Value t119358 = get(e_53614, NM(736), SITE(80902)); (num(t119358) * num(get(e_53614, NM(176), SITE(80903)))); }) * 4.0)); set(t119354, NM(2744), Value(t119357), SITE(80904)); t119357; });
(void)({ Value t119361 = get(e_53614, NM(290), SITE(80907)); ({ const double t119360 = ({ const double t119359 = 0.0; set(get(e_53614, NM(290), SITE(80905)), NM(338), Value(t119359), SITE(80906)); t119359; }); set(t119361, NM(51), Value(t119360), SITE(80908)); t119360; }); });
return undefined;
}
// crown 49560
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53792 = c[0]; Value w_53793 = c[1]; Value lo_53794 = c[2]; 
Value l_53795 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53794, Value(0.08))})}); Value cy_53796 = add(lo_53794, Value(((1.0 - num(lo_53794)) * 0.46))); double ry_53797 = ((1.0 - num(lo_53794)) * 0.54); double nb_53798 = (6.0 + Jmod(num(s2_53792), 3.0)); Value B8_53799 = Value(array());
{ double i_53800 = 0.0;
for (; (i_53800 < nb_53798); (i_53800 = (i_53800 + 1.0))) {
{
double a2_53801 = (({ double t119794 = G.TAU30_1375; (t119794 * ({ double t119793 = i_53800; (t119793 + (0.6 * num(({ const Value t119792[] = {s2_53792, Value(i_53800)}; call(G.hash_29, undefined, t119792, uint32_t(2)); })))); })); }) / nb_53798); double d_53802 = (0.42 + (0.16 * num(({ const Value t119795[] = {s2_53792, Value(i_53800), Value(2.0)}; call(G.hash_29, undefined, t119795, uint32_t(3)); }))));
(void)({ const Value t119796 = B8_53799; ({ const Value t119797[] = {listed({Value((std::cos(a2_53801) * d_53802)), Value(((std::sin(a2_53801) * d_53802) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t119798[] = {s2_53792, Value(i_53800), Value(3.0)}; call(G.hash_29, undefined, t119798, uint32_t(3)); })))))})}; invoke(t119796, NM(5), SITE(81276), t119797, uint32_t(1)); }); });
}
} }
{ double i_53803 = 0.0;
for (; (i_53803 <= 30.0); (i_53803 = (i_53803 + 1.0))) {
{
double a2_53804 = ((((-M_PI) / 2.0) - 0.16) - (({ double t119800 = (G.TAU30_1375 - 0.32); (t119800 * i_53803); }) / 30.0)); double u_53805 = std::cos(a2_53804); double v_53806 = std::sin(a2_53804);
double r_53807 = 0.5;
for (Walk t119801(B8_53799); t119801.next();) { const Value t119802 = listOf(t119801.now()); Value x_53808 = element(t119802, 0.0); Value y_53809 = element(t119802, 1.0); Value q2_53810 = element(t119802, 2.0);
{
double p_53811 = ({ double t119803 = (num(x_53808) * u_53805); (t119803 + (num(y_53809) * v_53806)); }); double e_53812 = ({ double t119805 = (num(q2_53810) * num(q2_53810)); (t119805 - (({ double t119804 = (num(x_53808) * num(x_53808)); (t119804 + (num(y_53809) * num(y_53809))); }) - (p_53811 * p_53811))); });
if ((e_53812 > 0.0)) {
(void)(r_53807 = Jmax(r_53807, (p_53811 + std::sqrt(e_53812))));
}
}
}
(void)({ const Value t119806 = l_53795; ({ const Value t119807[] = {listed({Value((({ double t119808 = (u_53805 * num(w_53793)); (t119808 * r_53807); }) * 1.05)), add(cy_53796, Value((((v_53806 * ry_53797) * r_53807) * ((v_53806 < 0.0) ? 0.86 : 1.0))))})}; invoke(t119806, NM(5), SITE(81277), t119807, uint32_t(1)); }); });
}
} }
(void)({ const Value t119809 = l_53795; ({ const Value t119810[] = {listed({Value(0.02), add(lo_53794, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t119809, NM(5), SITE(81278), t119810, uint32_t(3)); }); });
(void)({ const Value t119811 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_53794, Value(0.05))}), listed({Value(0.02), add(lo_53794, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_53795, NM(185), t119811, SITE(81279)); t119811; });
return l_53795;
}
// function 49773
Value w8510(const Call& c) { (void)c;   Box* l_53968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_53972 = c[0]; Value b_53973 = c[1]; 
return Value(less(lengthOf(({ const Value t120090 = l_53968->v; ({ const Value t120091[] = {a3_53972, b_53973}; invoke(t120090, NM(1321), SITE(81403), t120091, uint32_t(2)); }); }), SITE(81404)), Value(0.0), 1));
}
// function 54697
Value w8599(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54616 = c.fn->held_()[0];  Value K_54617 = c[0]; Value n3_54618 = c[1]; Value z_54619 = c[2]; Value i0_54620 = c[3]; Value N8_54621 = c[4]; Value x02_54622 = c[5]; Value dx_54623 = c[6]; Value SP_54624 = c[7]; Value Y_54625 = c[8]; 
(void)({ const Value t121805[] = {K_54617, n3_54618, z_54619, i0_54620, N8_54621, x02_54622, dx_54623, SP_54624, Y_54625}; call(first3_54616, undefined, t121805, uint32_t(9)); });
if (((!truthy(get(({ Value t121806 = get(K_54617, NM(344), SITE(82448)); element(t121806, get(K_54617, NM(345), SITE(82449))); }), NM(1470), SITE(82450))) && !truthy(get(({ Value t121807 = get(K_54617, NM(344), SITE(82451)); element(t121807, get(K_54617, NM(347), SITE(82452))); }), NM(1470), SITE(82453)))) || !truthy(element(G.rows_1470, z_54619)))) {
return undefined;
}
for (Walk t121808(element(G.rows_1470, z_54619)); t121808.next();) { Value zz_54626 = t121808.now();
(void)f123(K_54617, made(SHAPE(407), {zz_54626, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_54626, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_54626), Value(10.0), Value(true), Value(function(w8600, "has", 1, {}, 2)), Value(function(w8601, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 55294
Value w8678(const Call& c) { (void)c;     Value v_55002 = c[0]; 
return Value((num(v_55002) * 0.62));
}
// gelato 55731
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value q2_55122 = c[1]; Value T4_55123 = c[2]; 
if ((!truthy(({ const Value t122867[] = {K_55121}; call(G.warm5_1534, undefined, t122867, uint32_t(1)); })) || less(get(get(K_55121, NM(91), SITE(83127)), NM(69), SITE(83128)), Value(0.3), 1))) {
return undefined;
}
Value P14_55124 = f89(K_55121, T4_55123, undefined);
(void)({ const Value t122868[] = {P14_55124, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1539, undefined, t122868, uint32_t(6)); });
for (Walk t122869(listed({Value((-0.8)), Value(0.8)})); t122869.next();) { Value a2_55125 = t122869.now();
(void)({ const Value t122870 = P14_55124; ({ const Value t122871[] = {a2_55125, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t122870, NM(207), SITE(83129), t122871, uint32_t(4)); }); });
}
(void)({ const Value t122872[] = {P14_55124, TX(6589), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1542, undefined, t122872, uint32_t(6)); });
if (truthy(({ const Value t122873[] = {K_55121}; call(G.out3_1533, undefined, t122873, uint32_t(1)); }))) {
{
(void)({ const Value t122874[] = {K_55121, q2_55122, Value((-2.0)), made(SHAPE(1448), {Value(1.0), TX(1954)})}; call(G.one3_1536, undefined, t122874, uint32_t(4)); });
{ double e_55126 = 0.0;
for (; (e_55126 < 4.0); (e_55126 = (e_55126 + 1.0))) {
(void)({ const Value t122876 = K_55121; ({ const Value t122877[] = {({ Value t122878 = add(get(q2_55122, NM(81), SITE(83130)), Value(2.2)); add(t122878, Value((e_55126 * 0.95))); }), get(q2_55122, NM(74), SITE(83131)), (truthy(double(i32(e_55126) & i32(1.0))) ? ({ const Value t122879[] = {K_55121, ({ Value t122880 = get(q2_55122, NM(78), SITE(83132)); add(t122880, Value(e_55126)); }), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122879, uint32_t(3)); }) : ({ Obj* t122881 = object(3); copyInto(t122881, ({ const Value t122882 = K_55121; ({ const Value t122883[] = {({ Value t122884 = get(q2_55122, NM(78), SITE(83133)); add(t122884, Value(e_55126)); })}; invoke(t122882, NM(323), SITE(83134), t122883, uint32_t(1)); }); })); t122881->put(NM(85), Value((-1.0))); t122881->put(NM(10), ((e_55126 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t122881}; }))}; invoke(t122876, NM(96), SITE(83135), t122877, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// chestnuts 55782
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value K_55154 = c[0]; Value q2_55155 = c[1]; Value T4_55156 = c[2]; 
Value P14_55157 = f89(K_55154, T4_55156, undefined); double glow3_55158 = (0.4 + (0.4 * num(get(get(K_55154, NM(190), SITE(83161)), NM(179), SITE(83162)))));
(void)({ const Value t122933 = P14_55157; ({ const Value t122934[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t122933, NM(215), SITE(83163), t122934, uint32_t(5)); }); });
(void)({ const Value t122935 = P14_55157; ({ const Value t122936[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t122935, NM(208), SITE(83164), t122936, uint32_t(5)); }); });
(void)({ const Value t122937 = P14_55157; ({ const Value t122938[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t122939 = K_55154; ({ const Value t122940[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_55158)}; invoke(t122939, NM(188), SITE(83165), t122940, uint32_t(2)); }); })}; invoke(t122937, NM(204), SITE(83166), t122938, uint32_t(5)); }); });
(void)({ const Value t122941 = P14_55157; ({ const Value t122942[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t122941, NM(220), SITE(83167), t122942, uint32_t(7)); }); });
(void)({ const Value t122943[] = {P14_55157, TX(6592), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1542, undefined, t122943, uint32_t(7)); });
if (less(get(get(K_55154, NM(91), SITE(83168)), NM(69), SITE(83169)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t122944[] = {K_55154, q2_55155, Value((-1.6)), made(SHAPE(1450), {Value(1.0), Value(3.0), TX(6593), TX(608)})}; call(G.one3_1536, undefined, t122944, uint32_t(4)); });
{ double e_55159 = 0.0;
for (; (e_55159 < 3.0); (e_55159 = (e_55159 + 1.0))) {
(void)({ const Value t122946[] = {K_55154, q2_55155, Value((3.4 + e_55159)), made(SHAPE(1449), {Value((-1.0)), Value(3.0), TX(6098), ((e_55159 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55159 + 1.0))}; call(G.one3_1536, undefined, t122946, uint32_t(5)); });
} }
return undefined;
}
// kerbstones 56037
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value K_55292 = c[0]; Value q2_55293 = c[1]; Value T4_55294 = c[2]; 
Value P14_55295 = f89(K_55292, T4_55294, undefined);
{ double e_55296 = 0.0;
for (; (e_55296 < 12.0); (e_55296 = (e_55296 + 1.0))) {
{
const Value t123268 = listOf(({ const Value t123265 = T4_55294; ({ const Value t123266[] = {({ Value t123267 = get(q2_55293, NM(81), SITE(83352)); add(t123267, Value(((e_55296 - 5.5) * 3.2))); })}; invoke(t123265, NM(6), SITE(83353), t123266, uint32_t(1)); }); })); Value x_55297 = element(t123268, 0.0); Value y_55298 = element(t123268, 1.0); Value Q_55299 = f89(K_55292, ({ Obj* t123269 = object(3); copyInto(t123269, T4_55294); t123269->put(NM(0), x_55297); t123269->put(NM(33), y_55298); Value{t123269}; }), undefined); double h4_55300 = (0.75 + (0.2 * num(({ const Value t123270[] = {get(q2_55293, NM(78), SITE(83354)), Value(e_55296)}; call(G.hash_29, undefined, t123270, uint32_t(2)); }))));
(void)({ const Value t123271 = Q_55299; ({ const Value t123272[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_55300 * 0.8))}), listed({Value((-0.1)), Value(h4_55300)}), listed({Value(0.12), Value((h4_55300 * 0.98))}), listed({Value(0.22), Value((h4_55300 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t123271, NM(203), SITE(83355), t123272, uint32_t(2)); }); });
if (less(get(K_55292, NM(300), SITE(83356)), Value(0.3), 1)) {
(void)({ const Value t123273 = Q_55299; ({ const Value t123274[] = {Value((-0.2)), Value((h4_55300 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t123273, NM(204), SITE(83357), t123274, uint32_t(6)); }); });
}
}
} }
(void)({ P14_55295; undefined; });
return undefined;
}
// snowbar 56116
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55345 = c[0]; Value q2_55346 = c[1]; Value T4_55347 = c[2]; 
Value P14_55348 = f89(K_55345, T4_55347, undefined);
(void)({ const Value t123392 = P14_55348; ({ const Value t123393[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t123392, NM(203), SITE(83442), t123393, uint32_t(2)); }); });
(void)({ const Value t123394 = P14_55348; ({ const Value t123395[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_55348, NM(196), SITE(83443)), Value(1.2)}; invoke(t123394, NM(205), SITE(83444), t123395, uint32_t(3)); }); });
(void)({ const Value t123396 = P14_55348; ({ const Value t123397[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t123396, NM(204), SITE(83445), t123397, uint32_t(5)); }); });
if ((less(get(get(K_55345, NM(91), SITE(83446)), NM(69), SITE(83447)), Value(0.4), 0) && less(get(get(K_55345, NM(190), SITE(83448)), NM(321), SITE(83449)), Value((-16.0)), 1))) {
{ double e_55349 = 0.0;
for (; (e_55349 < 7.0); (e_55349 = (e_55349 + 1.0))) {
(void)({ const Value t123399[] = {K_55345, q2_55346, Value(((-5.0) + (e_55349 * 1.6))), made(SHAPE(1461), {Value((truthy(double(i32(e_55349) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t123400 = (num(get(K_55345, NM(94), SITE(83450))) * 3.0); (t123400 + (e_55349 * 2.0)); })) > 0.7) ? TX(940) : TX(48)), (truthy(double(i32(e_55349) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; })), Value((truthy(({ const Value t123401[] = {K_55345}; call(G.snowy3_1535, undefined, t123401, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t123402 = listed({TX(6088), TX(6594), TX(6128)}); element(t123402, Jmod(e_55349, 3.0)); })}), Value(e_55349)}; call(G.one3_1536, undefined, t123399, uint32_t(5)); });
} }
}
{ double e_55350 = 0.0;
for (; (e_55350 <= 8.0); (e_55350 = (e_55350 + 1.0))) {
(void)({ const Value t123404 = P14_55348; ({ const Value t123405[] = {Value(((-4.0) + e_55350)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t123404, NM(217), SITE(83451), t123405, uint32_t(6)); }); });
} }
(void)({ const Value t123406 = P14_55348; ({ const Value t123407[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_262, Value(0.25), Value(0.5)}; invoke(t123406, NM(219), SITE(83452), t123407, uint32_t(6)); }); });
return undefined;
}
// hexed 56573
Value w8798(const Call& c) { (void)c;     Value h4_55457 = c[0]; 
return ({ const Value t123667 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123668[] = {Value(function(w8799, "", 1, {h4_55457}, 2))}; invoke(t123667, NM(41), SITE(83599), t123668, uint32_t(1)); }); });
}
// function 57243
Value w8855(const Call& c) { (void)c;     Value b_55712 = c[0]; 
return listed({listed({Value((-9.7)), b_55712}), listed({Value(9.7), b_55712})});
}
// function 58440
Value w8986(const Call& c) { (void)c;   const double lean5_56483 = num(c.fn->held_()[0]); const double y_56490 = num(c.fn->held_()[1]);  const Value t126409 = listOf(c[0]); Value a2_56491 = element(t126409, 0.0); Value b_56492 = element(t126409, 1.0); 
return listed({add(a2_56491, Value((lean5_56483 * y_56490))), b_56492});
}
// floorOf 60164
Value w9085(const Call& c) { (void)c;     Value K_56778 = c[0]; Value X_56779 = c[1]; Value z_56780 = c[2]; 
double h4_56781 = (-1000000000.0);
{ double e_56782 = (-3.0);
for (; (e_56782 <= 3.0); (e_56782 = (e_56782 + 1.0))) {
(void)(h4_56781 = ({ double t126822 = h4_56781; Jmax(t126822, num(({ const Value t126820 = get(K_56778, NM(62), SITE(85538)); ({ const Value t126821[] = {add(X_56779, Value((e_56782 * 60.0))), z_56780}; invoke(t126820, NM(6), SITE(85539), t126821, uint32_t(2)); }); }))); }));
} }
return Value(h4_56781);
}
// hoodoos 60493
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value K_57033 = c[0]; Value i_57034 = c[1]; Value T4_57035 = c[2]; 
Value P14_57036 = ({ const Value t127435[] = {K_57033, T4_57035}; call(G.kit3_1717, undefined, t127435, uint32_t(2)); }); Value s2_57037 = get(i_57034, NM(72), SITE(85888)); double n3_57038 = 11.0;
(void)({ const Value t127436 = P14_57036; ({ const Value t127437[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t127438 = K_57033; ({ const Value t127439[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t127438, NM(245), SITE(85889), t127439, uint32_t(2)); }); })}; invoke(t127436, NM(203), SITE(85890), t127437, uint32_t(2)); }); });
Value l_57039 = ({ const Value t127442 = ({ const Value t127440 = global(NM(126), SITE(85891)); ({ const Value t127441[] = {made(SHAPE(9), {Value(n3_57038)}), Value(function(w9127, "", 2, {s2_57037}, 2))}; invoke(t127440, NM(127), SITE(85892), t127441, uint32_t(2)); }); }); ({ const Value t127443[] = {Value(function(w9128, "", 2, {}, 2))}; invoke(t127442, NM(21), SITE(85893), t127443, uint32_t(1)); }); });
for (Walk t127444(l_57039); t127444.next();) { const Value t127445 = listOf(t127444.now()); Value a2_57044 = element(t127445, 0.0); Value h4_57045 = element(t127445, 1.0); Value w_57046 = element(t127445, 2.0); Value e_57047 = element(t127445, 3.0);
{
Value L2_57048 = Value(array()); Value R3_57049 = Value(array()); double k_57050 = 6.0;
{ double q2_57051 = 0.0;
for (; (q2_57051 <= k_57050); (q2_57051 = (q2_57051 + 1.0))) {
{
double u_57052 = (q2_57051 / k_57050); double t_57053 = (num(w_57046) * ((0.62 - (0.26 * u_57052)) + (0.16 * std::sin(num(add(Value((q2_57051 * 2.3)), e_57047))))));
(void)({ const Value t127447 = L2_57048; ({ const Value t127448[] = {listed({Value((num(a2_57044) - t_57053)), Value((num(h4_57045) * u_57052))})}; invoke(t127447, NM(5), SITE(85894), t127448, uint32_t(1)); }); });
(void)({ const Value t127449 = R3_57049; ({ const Value t127450[] = {listed({add(a2_57044, Value(t_57053)), Value((num(h4_57045) * u_57052))})}; invoke(t127449, NM(5), SITE(85895), t127450, uint32_t(1)); }); });
}
} }
(void)({ const Value t127451[] = {K_57033, P14_57036, ({ Arr* t127452 = array(2); spread(t127452, L2_57048); spread(t127452, ({ const Value t127453 = R3_57049; invoke(t127453, NM(177), SITE(85896), nullptr, uint32_t(0)); })); Value{t127452}; }), ({ Value t127454 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t127454, Jmod(num(e_57047), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127451, uint32_t(6)); });
(void)({ const Value t127455 = P14_57036; ({ const Value t127456[] = {listed({listed({add(a2_57044, Value((num(w_57046) * 0.1))), Value(0.0)}), listed({add(a2_57044, Value((num(w_57046) * 0.1))), h4_57045}), listed({add(a2_57044, Value((num(w_57046) * 0.36))), h4_57045}), listed({add(a2_57044, Value((num(w_57046) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t127455, NM(210), SITE(85897), t127456, uint32_t(2)); }); });
(void)({ const Value t127457 = P14_57036; ({ const Value t127458[] = {listed({listed({Value((num(a2_57044) - (num(w_57046) * 0.7))), h4_57045}), listed({Value((num(a2_57044) - (num(w_57046) * 0.6))), add(h4_57045, Value((num(w_57046) * 0.5)))}), listed({a2_57044, add(h4_57045, Value((num(w_57046) * 0.74)))}), listed({add(a2_57044, Value((num(w_57046) * 0.66))), add(h4_57045, Value((num(w_57046) * 0.46)))}), listed({add(a2_57044, Value((num(w_57046) * 0.74))), h4_57045})}), ({ const Value t127459 = K_57033; ({ const Value t127460[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t127459, NM(245), SITE(85898), t127460, uint32_t(2)); }); })}; invoke(t127457, NM(203), SITE(85899), t127458, uint32_t(2)); }); });
}
}
return undefined;
}
// y 60686
double f9143(double a2_57166) { 
return ((22.0 + (13.0 * std::sin((a2_57166 * 0.09)))) + (6.0 * std::sin((a2_57166 * 0.21))));
}
// function 60785
Value w9150(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57209 = c.fn->held_()[0]; const Value T4_57211 = c.fn->held_()[1]; const Value i_57210 = c.fn->held_()[2];   
Value P14_57212 = ({ const Value t127943[] = {K_57209, T4_57211}; call(G.kit3_1717, undefined, t127943, uint32_t(2)); }); Value Q_57213 = ({ const Value t127944[] = {K_57209, get(T4_57211, NM(76), SITE(86206)), get(T4_57211, NM(33), SITE(86207)), get(T4_57211, NM(191), SITE(86208)), get(T4_57211, NM(195), SITE(86209))}; call(G.pen3_1569, undefined, t127944, uint32_t(5)); }); Value C3_57214 = ({ Value t127946 = G.NEON2_1566; element(t127946, ({ Value t127945 = listed({TX(1924), TX(1840), TX(1922)}); element(t127945, Jmod(num(get(i_57210, NM(72), SITE(86210))), 3.0)); })); }); Value q2_57215 = ({ Value t127947 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t127947, Jmod(num(get(i_57210, NM(72), SITE(86211))), 3.0)); });
(void)({ const Value t127948 = P14_57212; ({ const Value t127949[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_57215}; invoke(t127948, NM(204), SITE(86212), t127949, uint32_t(5)); }); });
(void)({ const Value t127950 = P14_57212; ({ const Value t127951[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127950, NM(204), SITE(86213), t127951, uint32_t(5)); }); });
(void)({ const Value t127952 = P14_57212; ({ const Value t127953[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_57215}; invoke(t127952, NM(204), SITE(86214), t127953, uint32_t(5)); }); });
(void)({ const Value t127954 = P14_57212; ({ const Value t127955[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t127954, NM(211), SITE(86215), t127955, uint32_t(5)); }); });
(void)({ const Value t127956 = P14_57212; ({ const Value t127957[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_57210, NM(72), SITE(86216))}; invoke(t127956, NM(214), SITE(86217), t127957, uint32_t(9)); }); });
(void)({ const Value t127958 = P14_57212; ({ const Value t127959[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t127958, NM(204), SITE(86218), t127959, uint32_t(5)); }); });
(void)({ const Value t127960 = P14_57212; ({ const Value t127961[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t127960, NM(204), SITE(86219), t127961, uint32_t(5)); }); });
(void)({ const Value t127962[] = {K_57209, Q_57213, ({ Value t127963 = listed({TX(7007), TX(7008), TX(7009)}); element(t127963, Jmod(num(get(i_57210, NM(72), SITE(86220))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C3_57214, Value(1.0)}; call(G.neonText_1572, undefined, t127962, uint32_t(8)); });
(void)({ const Value t127964 = P14_57212; ({ const Value t127965[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t127966 = K_57209; ({ const Value t127967[] = {({ const Value t127968 = K_57209; ({ const Value t127969[] = {({ const Value t127970 = get(K_57209, NM(190), SITE(86221)); ({ const Value t127971[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t127970, NM(229), SITE(86222), t127971, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t127972 = get(K_57209, NM(190), SITE(86223)); ({ const Value t127973[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127972, NM(171), SITE(86224), t127973, uint32_t(4)); }); }))))}; invoke(t127968, NM(189), SITE(86225), t127969, uint32_t(3)); }); })}; invoke(t127966, NM(188), SITE(86226), t127967, uint32_t(1)); }); })}; invoke(t127964, NM(204), SITE(86227), t127965, uint32_t(5)); }); });
{ double e_57216 = 0.0;
for (; (e_57216 < 12.0); (e_57216 = (e_57216 + 1.0))) {
(void)({ const Value t127975 = P14_57212; ({ const Value t127976[] = {Value(((-9.4) + (e_57216 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t127977 = (num(get(K_57209, NM(94), SITE(86228))) * 2.0); (t127977 - e_57216); })))))}; invoke(t127975, NM(217), SITE(86229), t127976, uint32_t(5)); }); });
} }
for (Walk t127978(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t127978.next();) { Value a2_57217 = t127978.now();
(void)({ const Value t127979[] = {P14_57212, a2_57217, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_57217)) & i32(15.0)))}; call(G.palm_1452, undefined, t127979, uint32_t(5)); });
}
(void)({ const Value t127980 = P14_57212; ({ const Value t127981[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57212, NM(196), SITE(86230))}; invoke(t127980, NM(204), SITE(86231), t127981, uint32_t(5)); }); });
(void)({ const Value t127982 = P14_57212; ({ const Value t127983[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_57212, NM(196), SITE(86232))}; invoke(t127982, NM(204), SITE(86233), t127983, uint32_t(5)); }); });
(void)({ const Value t127984 = P14_57212; ({ const Value t127985[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t127984, NM(204), SITE(86234), t127985, uint32_t(5)); }); });
(void)({ const Value t127986[] = {K_57209, Q_57213, TX(7010), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1566, NM(864), SITE(86235))}; call(G.neonText_1572, undefined, t127986, uint32_t(7)); });
(void)({ const Value t127987[] = {K_57209, Q_57213, TX(7011), Value(47.2), Value(14.6), Value(2.4), C3_57214, ({ const Value t127988[] = {K_57209, get(i_57210, NM(72), SITE(86236))}; call(G.flick_1573, undefined, t127988, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127987, uint32_t(8)); });
return undefined;
}
// houseboats 60858
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value K_57246 = c[0]; Value i_57247 = c[1]; Value T4_57248 = c[2]; 
Value o_57249 = ({ const Value t128075[] = {K_57246, i_57247, T4_57248, Value(0.8), Value(400.0)}; call(G.afloat2_1449, undefined, t128075, uint32_t(5)); });
if (!truthy(o_57249)) {
return undefined;
}
Value P14_57250 = ({ const Value t128076[] = {K_57246, get(o_57249, NM(798), SITE(86291)), made(SHAPE(1439), {get(o_57249, NM(85), SITE(86292)), Value(Jmax(1.0, (2.1 / num(get(o_57249, NM(191), SITE(86293))))))})}; call(G.kit3_1717, undefined, t128076, uint32_t(3)); }); Value q2_57251 = ({ Value t128077 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t128077, Jmod(num(get(i_57247, NM(72), SITE(86294))), 3.0)); });
(void)({ const Value t128078 = P14_57250; ({ const Value t128079[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t128078, NM(203), SITE(86295), t128079, uint32_t(2)); }); });
(void)({ const Value t128080 = P14_57250; ({ const Value t128081[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t128080, NM(204), SITE(86296), t128081, uint32_t(5)); }); });
(void)({ const Value t128082 = P14_57250; ({ const Value t128083[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_57247, NM(72), SITE(86297)), made(SHAPE(413), {Value(0.9)})}; invoke(t128082, NM(214), SITE(86298), t128083, uint32_t(10)); }); });
(void)({ const Value t128084 = P14_57250; ({ const Value t128085[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_57251}; invoke(t128084, NM(204), SITE(86299), t128085, uint32_t(5)); }); });
(void)({ const Value t128086 = P14_57250; ({ const Value t128087[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_57250, NM(196), SITE(86300)), Value(0.9)}; invoke(t128086, NM(205), SITE(86301), t128087, uint32_t(3)); }); });
(void)({ const Value t128088 = P14_57250; ({ const Value t128089[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_57251}; invoke(t128088, NM(203), SITE(86302), t128089, uint32_t(2)); }); });
(void)({ const Value t128090 = P14_57250; ({ const Value t128091[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_57250, NM(191), SITE(86303))))))}; invoke(t128090, NM(205), SITE(86304), t128091, uint32_t(3)); }); });
if (truthy(({ const Value t128092[] = {K_57246}; call(G.day6_1718, undefined, t128092, uint32_t(1)); }))) {
{ double e_57252 = 0.0;
for (; (e_57252 < 3.0); (e_57252 = (e_57252 + 1.0))) {
(void)({ const Value t128094 = P14_57250; ({ const Value t128095[] = {listed({listed({listed({Value(((-7.0) + (e_57252 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_57252 * 4.0))), Value(5.4)})})}), ({ Value t128096 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t128096, e_57252); }), Value(Jmax(1.6, (0.4 * num(get(P14_57250, NM(191), SITE(86305))))))}; invoke(t128094, NM(205), SITE(86306), t128095, uint32_t(3)); }); });
} }
}
(void)({ const Value t128097 = P14_57250; ({ const Value t128098[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_57250, NM(196), SITE(86307)), Value(0.9)}; invoke(t128097, NM(205), SITE(86308), t128098, uint32_t(3)); }); });
(void)({ const Value t128099[] = {K_57246, P14_57250, Value((-11.0)), Value(14.0)}; call(G.wake3_1450, undefined, t128099, uint32_t(4)); });
(void)({ const Value t128100[] = {K_57246, P14_57250, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_273, undefined, t128100, uint32_t(5)); });
(void)({ const double t128101 = 1.0; set(get(K_57246, NM(99), SITE(86309)), NM(151), Value(t128101), SITE(86310)); t128101; });
return undefined;
}
// shore3 61665
Value w9234(const Call& c) { (void)c;     Value K_57725 = c[0]; Value X_57726 = c[1]; Value T4_57727 = c[2]; Value P14_57728 = c[3]; 
Value R3_57729 = ({ const Value t129494 = get(({ Value t129492 = get(K_57725, NM(344), SITE(87132)); element(t129492, get(K_57725, NM(345), SITE(87133))); }), NM(394), SITE(87134)); truthy(t129494) ? t129494 : get(({ Value t129493 = get(K_57725, NM(344), SITE(87135)); element(t129493, get(K_57725, NM(347), SITE(87136))); }), NM(394), SITE(87137)); });
double low9_57730 = 1000000000.0;
if (truthy(R3_57729)) {
{ double z_57731 = 40.0;
for (; (z_57731 < 260.0); (void)(z_57731 = (z_57731 + 6.0))) {
{
Value h4_57732 = ({ const Value t129496 = get(K_57725, NM(62), SITE(87138)); ({ const Value t129497[] = {X_57726, Value(z_57731)}; invoke(t129496, NM(6), SITE(87139), t129497, uint32_t(2)); }); });
if (less(h4_57732, get(R3_57729, NM(395), SITE(87140)), 1)) {
(void)(low9_57730 = ({ double t129500 = low9_57730; Jmin(t129500, num(({ const Value t129498 = K_57725; ({ const Value t129499[] = {h4_57732, Value(z_57731)}; invoke(t129498, NM(261), SITE(87141), t129499, uint32_t(2)); }); }))); }));
} else {
if (({ Value t129503 = ({ const Value t129501 = K_57725; ({ const Value t129502[] = {get(R3_57729, NM(395), SITE(87142)), Value(z_57731)}; invoke(t129501, NM(261), SITE(87143), t129502, uint32_t(2)); }); }); less(t129503, Value((low9_57730 - 5.0)), 0); })) {
return listed({Value(({ double t129507 = ({ Value t129506 = ({ const Value t129504 = K_57725; ({ const Value t129505[] = {X_57726, Value(z_57731)}; invoke(t129504, NM(260), SITE(87144), t129505, uint32_t(2)); }); }); (num(t129506) - num(get(T4_57727, NM(0), SITE(87145)))); }); (t129507 / num(get(T4_57727, NM(191), SITE(87146)))); })), Value(({ double t129511 = ({ Value t129510 = get(T4_57727, NM(33), SITE(87147)); (num(t129510) - num(({ const Value t129508 = K_57725; ({ const Value t129509[] = {get(R3_57729, NM(395), SITE(87148)), Value(z_57731)}; invoke(t129508, NM(261), SITE(87149), t129509, uint32_t(2)); }); }))); }); (t129511 / num(get(T4_57727, NM(191), SITE(87150)))); }))});
}
}
}
} }
}
return null;
}
// showgirls 62046
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58015 = c[0]; Value q2_58016 = c[1]; Value T4_58017 = c[2]; 
if (less(get(get(K_58015, NM(91), SITE(87555)), NM(69), SITE(87556)), Value(0.3), 1)) {
return undefined;
}
Value P14_58018 = f89(K_58015, T4_58017, undefined); Value c2_58019 = ({ Value t130089 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t130089, Jmod(std::fabs(num(get(q2_58016, NM(78), SITE(87557)))), 3.0)); }); double sw_58020 = (0.1 * std::sin((num(get(K_58015, NM(94), SITE(87558))) * 2.0)));
for (Walk t130090(listed({Value((-1.0)), Value(1.0)})); t130090.next();) { Value a2_58021 = t130090.now();
{
{ double e_58022 = 0.0;
for (; (e_58022 < 7.0); (e_58022 = (e_58022 + 1.0))) {
{
double u_58023 = ((-1.3) + ((e_58022 * 2.6) / 6.0));
(void)({ const Value t130092 = P14_58018; ({ const Value t130093[] = {listed({listed({listed({a2_58021, Value(1.4)}), listed({add(a2_58021, Value((std::sin(u_58023) * 0.62))), Value((1.45 + (std::cos(u_58023) * 0.72)))}), listed({add(a2_58021, Value((std::sin(u_58023) * (0.95 + (sw_58020 * 0.3))))), Value((1.35 + (std::cos(u_58023) * 1.1)))})})}), c2_58019, Value(Jmax(2.0, (0.22 * num(get(T4_58017, NM(191), SITE(87559))))))}; invoke(t130092, NM(205), SITE(87560), t130093, uint32_t(3)); }); });
}
} }
(void)({ const Value t130094 = K_58015; ({ const Value t130095[] = {add(get(q2_58016, NM(81), SITE(87561)), a2_58021), get(q2_58016, NM(74), SITE(87562)), ({ Obj* t130096 = object(5); copyInto(t130096, ({ const Value t130097 = K_58015; ({ const Value t130098[] = {add(get(q2_58016, NM(78), SITE(87563)), a2_58021)}; invoke(t130097, NM(323), SITE(87564), t130098, uint32_t(1)); }); })); t130096->put(NM(102), ({ const Value t130099 = K_58015; ({ const Value t130100[] = {c2_58019}; invoke(t130099, NM(188), SITE(87565), t130100, uint32_t(1)); }); })); t130096->put(NM(103), TX(7045)); t130096->put(NM(84), ((std::sin(num(add(Value((num(get(K_58015, NM(94), SITE(87566))) * 0.6)), a2_58021))) > 0.3) ? TX(940) : TX(48))); t130096->put(NM(85), Value((-num(a2_58021)))); Value{t130096}; })}; invoke(t130094, NM(96), SITE(87567), t130095, uint32_t(3)); }); });
(void)({ const Value t130101 = P14_58018; ({ const Value t130102[] = {listed({listed({listed({a2_58021, Value(1.86)}), listed({Value((num(a2_58021) - 0.1)), Value(2.4)})}), listed({listed({a2_58021, Value(1.86)}), listed({add(a2_58021, Value(0.12)), Value(2.42)})}), listed({listed({a2_58021, Value(1.86)}), listed({add(a2_58021, Value(0.02)), Value(2.5)})})}), c2_58019, Value(Jmax(1.6, (0.1 * num(get(T4_58017, NM(191), SITE(87568))))))}; invoke(t130101, NM(205), SITE(87569), t130102, uint32_t(3)); }); });
}
}
(void)({ const Value t130103[] = {K_58015, q2_58016, Value(4.0), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(3.0)}; call(G.one4_1743, undefined, t130103, uint32_t(5)); });
(void)({ const Value t130104[] = {K_58015, q2_58016, Value(0.0), made(SHAPE(1163), {Value(1.0), TX(940)}), Value(4.0)}; call(G.one4_1743, undefined, t130104, uint32_t(5)); });
return undefined;
}
// petrilogs 62636
Value w9352(const Call& c) { (void)c;     Value K_58361 = c[0]; Value q2_58362 = c[1]; Value T4_58363 = c[2]; 
Value P14_58364 = f89(K_58361, T4_58363, undefined); double n3_58365 = (3.0 + double(i32((num(({ const Value t130976 = T4_58363; ({ const Value t130977[] = {Value(1.0)}; invoke(t130976, NM(97), SITE(88095), t130977, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t130978 = T4_58363; ({ const Value t130979[] = {get(T4_58363, NM(0), SITE(88096)), get(T4_58363, NM(33), SITE(88097)), Value(3.4)}; invoke(t130978, NM(281), SITE(88098), t130979, uint32_t(3)); }); });
{ double e_58366 = 0.0;
for (; (e_58366 < n3_58365); (e_58366 = (e_58366 + 1.0))) {
{
Value a2_58367 = ({ double t130983 = ((-4.0) + (e_58366 * 2.2)); add(Value(t130983), ({ const Value t130981 = T4_58363; ({ const Value t130982[] = {Value((e_58366 + 4.0))}; invoke(t130981, NM(97), SITE(88099), t130982, uint32_t(1)); }); })); }); double t_58368 = (0.5 + (0.5 * num(({ const Value t130984 = T4_58363; ({ const Value t130985[] = {Value((e_58366 + 8.0))}; invoke(t130984, NM(97), SITE(88100), t130985, uint32_t(1)); }); })))); double w_58369 = (1.2 + (1.6 * num(({ const Value t130986 = T4_58363; ({ const Value t130987[] = {Value((e_58366 + 12.0))}; invoke(t130986, NM(97), SITE(88101), t130987, uint32_t(1)); }); }))));
(void)({ const Value t130988 = P14_58364; ({ const Value t130989[] = {a2_58367, Value(0.0), Value(w_58369), Value(t_58368), ({ Value t130990 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t130990, Jmod(e_58366, 3.0)); })}; invoke(t130988, NM(204), SITE(88102), t130989, uint32_t(5)); }); });
(void)({ const Value t130991 = P14_58364; ({ const Value t130992[] = {listed({listed({listed({add(a2_58367, Value((w_58369 * 0.5))), Value(0.02)}), listed({add(a2_58367, Value((w_58369 * 0.5))), Value(t_58368)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t130991, NM(205), SITE(88103), t130992, uint32_t(3)); }); });
(void)({ const Value t130993 = P14_58364; ({ const Value t130994[] = {a2_58367, Value((t_58368 / 2.0)), Value((t_58368 * 0.36)), Value((t_58368 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t130993, NM(208), SITE(88104), t130994, uint32_t(5)); }); });
(void)({ const Value t130995 = P14_58364; ({ const Value t130996[] = {a2_58367, Value((t_58368 / 2.0)), Value((t_58368 * 0.22)), Value((t_58368 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t130995, NM(208), SITE(88105), t130996, uint32_t(6)); }); });
(void)({ const Value t130997 = P14_58364; ({ const Value t130998[] = {a2_58367, Value((t_58368 / 2.0)), Value((t_58368 * 0.08)), Value((t_58368 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t130997, NM(208), SITE(88106), t130998, uint32_t(6)); }); });
}
} }
return undefined;
}
// species 64053
Value w9460(const Call& c) { (void)c;     Value r_59014 = c[0]; 
return (less(r_59014, Value(0.4), 0) ? listed({TX(6772), Value(0.8), Value(2.0)}) : (less(r_59014, Value(0.6), 0) ? listed({TX(6774), Value(0.6), Value(1.4)}) : (less(r_59014, Value(0.74), 0) ? listed({TX(7143), Value(2.2), Value(4.0)}) : (less(r_59014, Value(0.86), 0) ? listed({TX(6773), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// some 64686
Value w9543(const Call& c) { (void)c;     Value T4_59354 = c[0]; Value n3_59355 = c[1]; Value a2_59356 = c[2]; Value b_59357 = c[3]; 
return Value(double(i32(num(add(a2_59356, Value(({ Value t133137 = ({ const Value t133135 = T4_59354; ({ const Value t133136[] = {n3_59355}; invoke(t133135, NM(97), SITE(89283), t133136, uint32_t(1)); }); }); (num(t133137) * ((num(b_59357) - num(a2_59356)) + 0.99)); }))))) | i32(0.0)));
}
// each 64771
Value w9559(const Call& c) { (void)c;   const Value K_59420 = c.fn->held_()[0]; const Value l_59424 = c.fn->held_()[1]; const Value T4_59422 = c.fn->held_()[2];  Value j_59427 = c[0]; 
return made(SHAPE(1568), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59420, NM(94), SITE(89328))) * 0.7)), j_59427)))))), Value((equal(element(l_59424, j_59427), TX(1022)) ? (0.86 + (0.22 * num(({ const Value t133208 = T4_59422; ({ const Value t133209[] = {add(Value(20.0), j_59427)}; invoke(t133208, NM(97), SITE(89329), t133209, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t133210 = T4_59422; ({ const Value t133211[] = {add(Value(20.0), j_59427)}; invoke(t133210, NM(97), SITE(89330), t133211, uint32_t(1)); }); }))))))});
}
// each 64783
Value w9565(const Call& c) { (void)c;     Value j_59440 = c[0]; 
return made(SHAPE(1574), {Value(true), Value((truthy(j_59440) ? 0.5 : 1.0))});
}
// crocs 64899
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K_59553 = c[0]; Value q2_59554 = c[1]; Value T4_59555 = c[2]; 
Value lv_59556 = ({ const Value t133429 = ({ Value t133422; t133422 = ({ const Value t133424 = get(({ Value t133423 = get(K_59553, NM(344), SITE(89462)); element(t133423, get(K_59553, NM(345), SITE(89463))); }), NM(394), SITE(89464)); if (t133424.none()) goto L133421; get(t133424, NM(395), SITE(89465)); }); L133421: t133422; }); !t133429.none() ? t133429 : ({ Value t133426; t133426 = ({ const Value t133428 = get(({ Value t133427 = get(K_59553, NM(344), SITE(89466)); element(t133427, get(K_59553, NM(347), SITE(89467))); }), NM(394), SITE(89468)); if (t133428.none()) goto L133425; get(t133428, NM(395), SITE(89469)); }); L133425: t133426; }); });
if (equal(lv_59556, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_59557 = ({ const Value t133430[] = {T4_59555, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133430, uint32_t(4)); }); Value y_59558 = ({ const Value t133431 = K_59553; ({ const Value t133432[] = {lv_59556, get(q2_59554, NM(74), SITE(89470))}; invoke(t133431, NM(261), SITE(89471), t133432, uint32_t(2)); }); }); double m3_59559 = ({ Value t133434 = get(K_59553, NM(154), SITE(89472)); (num(t133434) / num(({ Value t133433 = get(q2_59554, NM(74), SITE(89473)); add(t133433, get(K_59553, NM(249), SITE(89474))); }))); }); Value P14_59560 = ({ const Value t133435[] = {K_59553, ({ const Value t133436 = K_59553; ({ const Value t133437[] = {get(q2_59554, NM(81), SITE(89475)), get(q2_59554, NM(74), SITE(89476))}; invoke(t133436, NM(260), SITE(89477), t133437, uint32_t(2)); }); }), y_59558, Value(m3_59559), get(T4_59555, NM(196), SITE(89478))}; call(G.pen3_1569, undefined, t133435, uint32_t(5)); }); double L2_59561 = (5.0 + (5.5 * num(n3_59557)));
(void)({ const Value t133438 = P14_59560; ({ const Value t133439[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_59561 * 0.4)), Value(0.34)}), listed({Value((L2_59561 * 0.8)), Value(0.16)}), listed({Value(L2_59561), Value((-0.1))})}), ({ const Value t133440 = T4_59555; ({ const Value t133441[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t133440, NM(134), SITE(89479), t133441, uint32_t(1)); }); })}; invoke(t133438, NM(203), SITE(89480), t133439, uint32_t(2)); }); });
{ double j_59562 = 0.0;
for (; less(Value(j_59562), n3_59557, 0); (j_59562 = (j_59562 + 1.0))) {
(void)({ const Value t133443 = K_59553; ({ const Value t133444[] = {TX(7194), ({ Value t133445 = add(get(q2_59554, NM(81), SITE(89481)), Value(0.4)); add(t133445, Value((j_59562 * 5.5))); }), get(q2_59554, NM(74), SITE(89482)), made(SHAPE(1588), {Value((less(({ const Value t133446 = T4_59555; ({ const Value t133447[] = {Value((8.0 + j_59562))}; invoke(t133446, NM(97), SITE(89483), t133447, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_59558) - (0.28 * m3_59559)))})}; invoke(t133443, NM(914), SITE(89484), t133444, uint32_t(4)); }); });
} }
return undefined;
}
// rocks2 65363
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value K_59874 = c[0]; Value P14_59875 = c[1]; Value mat5_59876 = c[2]; Value l_59877 = c[3]; Value s2_59878 = c[4]; Value t134432 = c[5]; if (t134432.undef()) t134432 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_59879 = t134432; 
for (Walk t134433(l_59877); t134433.next();) { const Value t134434 = listOf(t134433.now()); Value x_59880 = element(t134434, 0.0); Value y_59881 = element(t134434, 1.0); Value r_59882 = element(t134434, 2.0); Value t134435 = element(t134434, 3.0); if (t134435.undef()) t134435 = Value(0.8); Value k_59883 = t134435;
{
double n3_59884 = 11.0; Value g_59885 = Value(array());
{ double e_59886 = 0.0;
for (; (e_59886 < n3_59884); (e_59886 = (e_59886 + 1.0))) {
{
double a2_59887 = ({ double t134437 = (e_59886 / n3_59884); (t134437 * G.TAU34_1823); }); double q2_59888 = (num(r_59882) * (0.9 + (0.2 * num(({ const Value t134438[] = {s2_59878, Value(e_59886), Value(Jround(({ double t134439 = (num(x_59880) * 7.0); (t134439 + (num(y_59881) * 13.0)); })))}; call(G.hash_29, undefined, t134438, uint32_t(3)); })))));
(void)({ const Value t134440 = g_59885; ({ const Value t134441[] = {listed({add(x_59880, Value((std::cos(a2_59887) * q2_59888))), Value(Jmax((-0.2), num(add(y_59881, Value(((std::sin(a2_59887) * q2_59888) * num(k_59883)))))))})}; invoke(t134440, NM(5), SITE(90110), t134441, uint32_t(1)); }); });
}
} }
(void)({ const Value t134442 = P14_59875; ({ const Value t134443[] = {g_59885, ({ const Value t134444[] = {({ const Value t134445 = K_59874; ({ const Value t134446[] = {col_59879, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t134447[] = {s2_59878, Value(Jround(({ double t134448 = (num(x_59880) * 5.0); (t134448 + (num(r_59882) * 9.0)); })))}; call(G.hash_29, undefined, t134447, uint32_t(2)); }))))}; invoke(t134445, NM(189), SITE(90111), t134446, uint32_t(3)); }); })}; call(mat5_59876, undefined, t134444, uint32_t(1)); })}; invoke(t134442, NM(203), SITE(90112), t134443, uint32_t(2)); }); });
(void)({ const Value t134449 = P14_59875; ({ const Value t134450[] = {listed({listed({add(x_59880, Value((num(r_59882) * 0.15))), add(y_59881, Value(((num(r_59882) * 0.75) * num(k_59883))))}), listed({add(x_59880, Value((num(r_59882) * 0.7))), add(y_59881, Value(((num(r_59882) * 0.55) * num(k_59883))))}), listed({add(x_59880, Value((num(r_59882) * 0.95))), y_59881}), listed({add(x_59880, Value((num(r_59882) * 0.7))), Value(Jmax((-0.2), (num(y_59881) - ((num(r_59882) * 0.6) * num(k_59883)))))}), listed({add(x_59880, Value((num(r_59882) * 0.1))), Value(Jmax((-0.2), (num(y_59881) - ((num(r_59882) * 0.8) * num(k_59883)))))}), listed({add(x_59880, Value((num(r_59882) * 0.45))), y_59881})}), ({ const Value t134451 = K_59874; ({ const Value t134452[] = {G.BLACK8_1826, Value(0.15)}; invoke(t134451, NM(188), SITE(90113), t134452, uint32_t(2)); }); }), Value(false)}; invoke(t134449, NM(203), SITE(90114), t134450, uint32_t(3)); }); });
}
}
return undefined;
}
// market 65754
Value w9703(const Call& c) { Globals& G = *now_; (void)c;     Value K_60142 = c[0]; Value i_60143 = c[1]; Value T4_60144 = c[2]; 
if (!truthy(({ const Value t135311[] = {K_60142, i_60143, Value((-26.0)), Value(26.0)}; call(G.wide2_1857, undefined, t135311, uint32_t(4)); }))) {
return undefined;
}
Value wood4_60145 = ({ const Value t135312 = T4_60144; ({ const Value t135313[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t135312, NM(197), SITE(90737), t135313, uint32_t(1)); }); }); Value on13_60146 = ({ const Value t135314[] = {K_60142, get(i_60143, NM(72), SITE(90738)), Value((-2.0))}; call(G.day10_1819, undefined, t135314, uint32_t(3)); }); Value nite_60147 = ({ const Value t135315[] = {K_60142, get(i_60143, NM(72), SITE(90739))}; call(G.lamp3_1820, undefined, t135315, uint32_t(2)); });
for (Walk t135316(listed({Value((-23.0)), Value(24.0)})); t135316.next();) { Value a2_60148 = t135316.now();
(void)({ Value t135317 = add(get(i_60143, NM(81), SITE(90740)), a2_60148); Value t135318 = add(get(i_60143, NM(74), SITE(90741)), Value(1.0)); Value t135319 = add(get(i_60143, NM(72), SITE(90742)), a2_60148); f2458(K_60142, TX(1836), t135317, t135318, Value(8.0), t135319, get(T4_60144, NM(197), SITE(90743)), undefined, undefined); });
}
{ Box* e_60149 = box(Value(0.0));
for (bool t135320 = false;; t135320 = true) { if (t135320) { e_60149 = box(e_60149->v); (e_60149->v = Value((num(e_60149->v) + 1.0)));
 } if (!less(e_60149->v, Value(7.0), 0)) break;
{
Value P14_60150 = ({ const Value t135321[] = {K_60142, i_60143, T4_60144, Value(((-18.0) + (num(e_60149->v) * 5.6)))}; call(G.at5_1856, undefined, t135321, uint32_t(4)); }); double h4_60151 = (2.0 + (0.5 * num(({ const Value t135322 = T4_60144; ({ const Value t135323[] = {e_60149->v}; invoke(t135322, NM(97), SITE(90744), t135323, uint32_t(1)); }); })))); Value cl_60152 = ({ Value t135325 = G.STRONG_1827; element(t135325, Jmod(num(({ Value t135324 = get(i_60143, NM(72), SITE(90745)); add(t135324, Value((num(e_60149->v) * 4.0))); })), 9.0)); });
(void)({ const Value t135326 = P14_60150; ({ const Value t135327[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_60151)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_60151 + 0.2))})})}), wood4_60145, Value(Jmax(1.1, (0.08 * num(get(P14_60150, NM(191), SITE(90746))))))}; invoke(t135326, NM(205), SITE(90747), t135327, uint32_t(3)); }); });
if (truthy(double(i32(num(e_60149->v)) & i32(1.0)))) {
{
Value l_60153 = listed({listed({Value((-2.6)), Value((h4_60151 - 0.1))}), listed({Value(0.0), Value((h4_60151 + 0.9))}), listed({Value(2.7), Value((h4_60151 + 0.1))})});
{ double q2_60154 = 6.0;
for (; (q2_60154 >= 0.0); (q2_60154 = (q2_60154 - 1.0))) {
(void)({ const Value t135329 = l_60153; ({ const Value t135330[] = {listed({Value(((-2.6) + (q2_60154 * 0.88))), Value(((h4_60151 - 0.3) + (truthy(double(i32(q2_60154) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t135329, NM(5), SITE(90748), t135330, uint32_t(1)); }); });
} }
(void)({ const Value t135331 = P14_60150; ({ const Value t135332[] = {l_60153, ({ const Value t135333 = T4_60144; ({ const Value t135334[] = {cl_60152}; invoke(t135333, NM(197), SITE(90749), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(203), SITE(90750), t135332, uint32_t(2)); }); });
}
} else {
(void)({ const Value t135335 = P14_60150; ({ const Value t135336[] = {listed({listed({Value((-2.5)), Value((h4_60151 - 0.15))}), listed({Value((-2.3)), Value((h4_60151 + 0.15))}), listed({Value(2.4), Value((h4_60151 + 0.35))}), listed({Value(2.6), Value(h4_60151)})}), ({ const Value t135337 = T4_60144; ({ const Value t135338[] = {cl_60152}; invoke(t135337, NM(197), SITE(90751), t135338, uint32_t(1)); }); })}; invoke(t135335, NM(203), SITE(90752), t135336, uint32_t(2)); }); });
}
(void)({ const Value t135339[] = {K_60142, on13_60146, Value(function(w9704, "", 0, {P14_60150, wood4_60145, T4_60144, Value(reinterpret_cast<uint64_t>(e_60149), 0)}, 2))}; call(G.show_1821, undefined, t135339, uint32_t(3)); });
if (less(nite_60147, Value(0.01), 1)) {
{
(void)({ const Value t135340 = P14_60150; ({ const Value t135341[] = {Value(0.0), Value((h4_60151 - 0.3)), Value(0.09), ({ const Value t135342 = K_60142; ({ const Value t135343[] = {G.WARM9_1825, Value((0.95 * num(nite_60147)))}; invoke(t135342, NM(188), SITE(90753), t135343, uint32_t(2)); }); })}; invoke(t135340, NM(207), SITE(90754), t135341, uint32_t(4)); }); });
(void)({ const Value t135344[] = {K_60142, ({ const Value t135345 = P14_60150; ({ const Value t135346[] = {Value(0.0)}; invoke(t135345, NM(76), SITE(90755), t135346, uint32_t(1)); }); }), ({ const Value t135347 = P14_60150; ({ const Value t135348[] = {Value((h4_60151 - 0.4))}; invoke(t135347, NM(198), SITE(90756), t135348, uint32_t(1)); }); }), Value((2.4 * num(get(P14_60150, NM(191), SITE(90757))))), G.WARM9_1825, Value((0.4 * num(nite_60147)))}; call(G.glow_1570, undefined, t135344, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t135349[] = {K_60142, on13_60146, Value(function(w9705, "", 0, {K_60142, i_60143}, 2))}; call(G.show_1821, undefined, t135349, uint32_t(3)); });
return undefined;
}
// pots 66947
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60623 = c[0]; 
const Value t136780 = S37_60623; needObject(t136780); Value P14_60624 = get(t136780, NM(601), SITE(91677)); Value mat5_60625 = get(t136780, NM(197), SITE(91678)); Value r_60626 = get(t136780, NM(97), SITE(91679));
{ double e_60632 = 0.0;
for (; (e_60632 < 5.0); (e_60632 = (e_60632 + 1.0))) {
(void)({ double t136784 = ((-1.9) + (e_60632 * 0.84)); f9813(t136784, 0.0, 0.78, ({ Value t136783 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t136783, Jmod(num(({ double t136782 = e_60632; add(Value(t136782), get(S37_60623, NM(78), SITE(91680))); })), 3.0)); }), P14_60624, mat5_60625); });
} }
{ double e_60633 = 0.0;
for (; (e_60633 < 3.0); (e_60633 = (e_60633 + 1.0))) {
(void)({ double t136787 = ((-1.3) + (e_60633 * 0.92)); f9813(t136787, 0.7, 0.62, ({ Value t136786 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t136786, e_60633); }), P14_60624, mat5_60625); });
} }
(void)({ const Value t136788 = S37_60623; ({ const Value t136789[] = {Value(function(w9814, "", 0, {P14_60624, mat5_60625}, 2))}; invoke(t136788, NM(1003), SITE(91681), t136789, uint32_t(1)); }); });
(void)({ const Value t136790[] = {S37_60623, Value(1.3)}; call(G.seller_1893, undefined, t136790, uint32_t(2)); });
(void)({ const Value t136791[] = {S37_60623, listed({Value((-2.7))})}; call(G.buyers_1894, undefined, t136791, uint32_t(2)); });
if (less(({ const Value t136792[] = {Value(4.0)}; call(r_60626, undefined, t136792, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t136793[] = {S37_60623, Value(0.8), ({ const Value t136794 = S37_60623; ({ const Value t136795[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136794, NM(887), SITE(91682), t136795, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136793, uint32_t(3)); });
}
return undefined;
}
// function 67056
Value w9826(const Call& c) { (void)c;   const Value P14_60669 = c.fn->held_()[0]; const Value mat5_60670 = c.fn->held_()[1]; const Value S37_60668 = c.fn->held_()[2];   
{ double e_60676 = 0.0;
for (; (e_60676 < 8.0); (e_60676 = (e_60676 + 1.0))) {
(void)({ const Value t136943 = P14_60669; ({ const Value t136944[] = {listed({listed({Value(((-1.7) + (e_60676 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_60676 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_60676 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_60676 * 0.45))), Value(0.5)})}), ({ const Value t136945[] = {({ Value t136947 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t136947, Jmod(num(({ double t136946 = e_60676; add(Value(t136946), get(S37_60668, NM(78), SITE(91760))); })), 4.0)); })}; call(mat5_60670, undefined, t136945, uint32_t(1)); })}; invoke(t136943, NM(203), SITE(91761), t136944, uint32_t(2)); }); });
} }
return undefined;
}
// shop 69745
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K_61992 = c[0]; Value i_61993 = c[1]; Value B8_61994 = c[2]; Value T4_61995 = c[3]; 
Value P14_61996 = ({ const Value t140571[] = {K_61992, ({ const Value t140572 = B8_61994; ({ const Value t140573[] = {Value(0.0)}; invoke(t140572, NM(76), SITE(94131), t140573, uint32_t(1)); }); }), ({ const Value t140574 = B8_61994; ({ const Value t140575[] = {Value(0.0)}; invoke(t140574, NM(198), SITE(94132), t140575, uint32_t(1)); }); }), get(B8_61994, NM(191), SITE(94133)), get(T4_61995, NM(196), SITE(94134))}; call(G.pen4_1916, undefined, t140571, uint32_t(5)); }); Value r_61997 = Value(function(w10008, "r", 1, {i_61993}, 2)); Value mat5_61998 = Value(function(w10009, "mat5", 1, {K_61992, T4_61995}, 2)); Value acc_61999 = ({ const Value t140576 = K_61992; ({ const Value t140577[] = {({ const Value t140578 = T4_61995; ({ const Value t140579[] = {get(T4_61995, NM(833), SITE(94135))}; invoke(t140578, NM(601), SITE(94136), t140579, uint32_t(1)); }); })}; invoke(t140576, NM(188), SITE(94137), t140577, uint32_t(1)); }); }); const Value t140580 = K_61992; needObject(t140580); Value c2_62000 = get(t140580, NM(99), SITE(94138)); Value L2_62001 = get(t140580, NM(190), SITE(94139));
(void)({ const double t140581 = 1.0; set(c2_62000, NM(135), Value(t140581), SITE(94140)); t140581; });
(void)({ const Value t140582 = P14_61996; ({ const Value t140583[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f10009(listed({Value(222.0), Value(214.0), Value(190.0)}), K_61992, T4_61995)}; invoke(t140582, NM(204), SITE(94141), t140583, uint32_t(5)); }); });
(void)({ const Value t140584 = P14_61996; ({ const Value t140585[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f10009(listed({Value(170.0), Value(172.0), Value(168.0)}), K_61992, T4_61995)}; invoke(t140584, NM(203), SITE(94142), t140585, uint32_t(2)); }); });
(void)({ const Value t140586 = P14_61996; ({ const Value t140587[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_61999}; invoke(t140586, NM(204), SITE(94143), t140587, uint32_t(5)); }); });
(void)({ const Value t140588 = P14_61996; ({ const Value t140589[] = {({ const Value t140590 = get(i_61993, NM(18), SITE(94144)); truthy(t140590) ? t140590 : TX(7318); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t140591 = get(i_61993, NM(18), SITE(94145)); truthy(t140591) ? t140591 : TX(7318); }), SITE(94146)))))), ({ const Value t140592 = K_61992; ({ const Value t140593[] = {G.WHITE12_1906, Value(0.95)}; invoke(t140592, NM(188), SITE(94147), t140593, uint32_t(2)); }); })}; invoke(t140588, NM(60), SITE(94148), t140589, uint32_t(5)); }); });
(void)({ const Value t140594 = T4_61995; ({ const Value t140595[] = {B8_61994}; invoke(t140594, NM(392), SITE(94149), t140595, uint32_t(1)); }); });
{ double e_62005 = 0.0;
for (; (e_62005 < 3.0); (e_62005 = (e_62005 + 1.0))) {
{ double q2_62006 = 0.0;
for (; ({ double t140598 = q2_62006; (t140598 < (4.0 - e_62005)); }); (q2_62006 = (q2_62006 + 1.0))) {
(void)({ const Value t140599 = P14_61996; ({ const Value t140600[] = {Value(({ double t140601 = ((-6.3) + (q2_62006 * 0.42)); (t140601 + (e_62005 * 0.21)); })), Value((e_62005 * 0.32)), Value(0.38), Value(0.3), f10009(({ Value t140603 = G.FRUIT3_1968; element(t140603, Jmod(({ double t140602 = q2_62006; (t140602 + e_62005); }), 5.0)); }), K_61992, T4_61995), Value(true)}; invoke(t140599, NM(204), SITE(94150), t140600, uint32_t(6)); }); });
} }
} }
Value pot_62002 = get(({ const Value t140604[] = {Value(3.0)}; call(G.areca_1933, undefined, t140604, uint32_t(1)); }), NM(184), SITE(94151));
for (Walk t140605(listed({Value((-8.6)), Value(9.2)})); t140605.next();) { Value a2_62007 = t140605.now();
{
(void)({ const Value t140606 = P14_61996; ({ const Value t140607[] = {Value((num(a2_62007) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f10009(listed({Value(176.0), Value(108.0), Value(76.0)}), K_61992, T4_61995)}; invoke(t140606, NM(204), SITE(94152), t140607, uint32_t(5)); }); });
for (Walk t140608(pot_62002); t140608.next();) { Value g_62008 = t140608.now();
(void)({ const Value t140609 = P14_61996; ({ const Value t140610[] = {({ const Value t140611 = g_62008; ({ const Value t140612[] = {Value(function(w10010, "", 1, {a2_62007}, 2))}; invoke(t140611, NM(41), SITE(94153), t140612, uint32_t(1)); }); }), f10009(listed({Value(84.0), Value(124.0), Value(64.0)}), K_61992, T4_61995), Value(false)}; invoke(t140609, NM(203), SITE(94154), t140610, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140613 = G.littles6_1974; ({ const Value t140614[] = {K_61992, made(SHAPE(1636), {get(i_61993, NM(72), SITE(94155)), add(get(i_61993, NM(81), SITE(94156)), Value(11.4)), Value(45.0)}), made(SHAPE(1637), {({ const Value t140615 = P14_61996; ({ const Value t140616[] = {Value(11.4)}; invoke(t140615, NM(76), SITE(94157), t140616, uint32_t(1)); }); }), ({ const Value t140617 = P14_61996; ({ const Value t140618[] = {Value(0.0)}; invoke(t140617, NM(198), SITE(94158), t140618, uint32_t(1)); }); }), get(B8_61994, NM(191), SITE(94159)), get(T4_61995, NM(196), SITE(94160)), mat5_61998, Value(function(w10011, "shade", 0, {}, 0)), r_61997})}; invoke(t140613, NM(2813), SITE(94161), t140614, uint32_t(3)); }); });
if (less(f10008(Value(4.0), i_61993), Value(0.8), 0)) {
{ double e_62011 = 0.0;
for (; (e_62011 < 3.0); (e_62011 = (e_62011 + 1.0))) {
(void)({ const Value t140620[] = {P14_61996, Value(((-3.0) + (e_62011 * 0.6))), f10009(listed({Value(190.0), Value(58.0), Value(48.0)}), K_61992, T4_61995)}; call(G.stool_1971, undefined, t140620, uint32_t(3)); });
} }
}
if (less(get(L2_62001, NM(179), SITE(94162)), Value(0.01), 1)) {
(void)({ const Value t140621[] = {K_61992, P14_61996, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t140623 = G.NEON3_1911; element(t140623, ({ Value t140622 = listed({TX(20), TX(22), TX(1923)}); element(t140622, Jmod(num(get(i_61993, NM(72), SITE(94163))), 3.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t140621, uint32_t(5)); });
}
return undefined;
}
// silk 70191
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K_62127 = c[0]; Value P14_62128 = c[1]; Value a2_62129 = c[2]; Value b_62130 = c[3]; Value q2_62131 = c[4]; Value t140828 = c[5]; if (t140828.undef()) t140828 = Value(0.3); Value s2_62132 = t140828; 
const Value t140829 = K_62127; needObject(t140829); Value c2_62133 = get(t140829, NM(99), SITE(94265)); Value x_62134 = ({ const Value t140830 = P14_62128; ({ const Value t140831[] = {a2_62129}; invoke(t140830, NM(76), SITE(94266), t140831, uint32_t(1)); }); }); Value y_62135 = ({ Value t140835 = ({ const Value t140832 = P14_62128; ({ const Value t140833[] = {b_62130}; invoke(t140832, NM(198), SITE(94267), t140833, uint32_t(1)); }); }); add(t140835, Value((0.5 * std::sin(({ double t140834 = (num(get(K_62127, NM(94), SITE(94268))) * 1.3); (t140834 + (num(a2_62129) * 2.0)); }))))); }); Value n3_62136 = get(get(K_62127, NM(190), SITE(94269)), NM(179), SITE(94270));
if (less(n3_62136, Value(0.02), 1)) {
(void)({ const Value t140836[] = {K_62127, x_62134, y_62135, Value((1.3 * num(get(P14_62128, NM(191), SITE(94271))))), q2_62131, Value((0.4 * num(n3_62136)))}; call(G.glow2_1917, undefined, t140836, uint32_t(6)); });
}
(void)({ const Value t140837 = c2_62133; invoke(t140837, NM(132), SITE(94272), nullptr, uint32_t(0)); });
(void)({ const Value t140838 = c2_62133; ({ const Value t140839[] = {x_62134, y_62135, Value(({ double t140840 = (num(s2_62132) * 0.82); (t140840 * num(get(P14_62128, NM(191), SITE(94273)))); })), Value((num(s2_62132) * num(get(P14_62128, NM(191), SITE(94274))))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t140838, NM(133), SITE(94275), t140839, uint32_t(7)); }); });
(void)({ const Value t140849 = ({ const Value t140841 = K_62127; ({ const Value t140842[] = {({ const Value t140843 = K_62127; ({ const Value t140844[] = {({ const Value t140845 = get(K_62127, NM(190), SITE(94276)); ({ const Value t140846[] = {q2_62131}; invoke(t140845, NM(229), SITE(94277), t140846, uint32_t(1)); }); }), ({ const Value t140847 = K_62127; ({ const Value t140848[] = {q2_62131, G.WHITE13_1982, Value(0.25)}; invoke(t140847, NM(189), SITE(94278), t140848, uint32_t(3)); }); }), n3_62136}; invoke(t140843, NM(189), SITE(94279), t140844, uint32_t(3)); }); }), Value(0.96)}; invoke(t140841, NM(188), SITE(94280), t140842, uint32_t(2)); }); }); set(c2_62133, NM(49), t140849, SITE(94281)); t140849; });
(void)({ const Value t140850 = c2_62133; invoke(t140850, NM(134), SITE(94282), nullptr, uint32_t(0)); });
if (less(get(P14_62128, NM(191), SITE(94283)), Value(5.0), 1)) {
{
(void)({ const Value t140851 = get(P14_62128, NM(196), SITE(94284)); set(c2_62133, NM(131), t140851, SITE(94285)); t140851; });
(void)({ const Value t140852 = c2_62133; invoke(t140852, NM(136), SITE(94286), nullptr, uint32_t(0)); });
(void)({ const Value t140853 = P14_62128; ({ const Value t140854[] = {listed({listed({listed({a2_62129, Value((num(b_62130) - num(s2_62132)))}), listed({a2_62129, Value(((num(b_62130) - num(s2_62132)) - 0.28))})})}), ({ const Value t140855 = K_62127; ({ const Value t140856[] = {({ const Value t140857 = get(K_62127, NM(190), SITE(94287)); ({ const Value t140858[] = {q2_62131}; invoke(t140857, NM(229), SITE(94288), t140858, uint32_t(1)); }); })}; invoke(t140855, NM(188), SITE(94289), t140856, uint32_t(1)); }); }), Value(0.8)}; invoke(t140853, NM(205), SITE(94290), t140854, uint32_t(3)); }); });
}
}
return undefined;
}
// posthall 70748
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K_62300 = c[0]; Value i_62301 = c[1]; Value T4_62302 = c[2]; 
Value P14_62303 = ({ const Value t141438[] = {K_62300, i_62301, T4_62302}; call(G.PT_1988, undefined, t141438, uint32_t(3)); }); const Value t141439 = T4_62302; needObject(t141439); Value r_62304 = get(t141439, NM(97), SITE(94635)); Value wall4_62305 = ({ const Value t141440 = T4_62302; ({ const Value t141441[] = {({ Value t141443 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t141443, double(i32((num(({ const Value t141442[] = {Value(1.0)}; call(r_62304, undefined, t141442, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141440, NM(197), SITE(94636), t141441, uint32_t(1)); }); }); Value pale2_62306 = ({ const Value t141444 = T4_62302; ({ const Value t141445[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t141444, NM(197), SITE(94637), t141445, uint32_t(1)); }); }); Value roof4_62307 = ({ const Value t141446 = T4_62302; ({ const Value t141447[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t141446, NM(197), SITE(94638), t141447, uint32_t(1)); }); }); Value sh2_62308 = ({ const Value t141448 = T4_62302; ({ const Value t141449[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t141448, NM(197), SITE(94639), t141449, uint32_t(1)); }); });
(void)({ const Value t141450 = P14_62303; ({ const Value t141451[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t141452 = T4_62302; ({ const Value t141453[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t141452, NM(197), SITE(94640), t141453, uint32_t(1)); }); })}; invoke(t141450, NM(204), SITE(94641), t141451, uint32_t(5)); }); });
(void)({ const Value t141454 = P14_62303; ({ const Value t141455[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_62305}; invoke(t141454, NM(204), SITE(94642), t141455, uint32_t(5)); }); });
(void)({ const Value t141456 = P14_62303; ({ const Value t141457[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_62305}; invoke(t141456, NM(204), SITE(94643), t141457, uint32_t(5)); }); });
(void)({ const Value t141458 = P14_62303; ({ const Value t141459[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_62307}; invoke(t141458, NM(203), SITE(94644), t141459, uint32_t(2)); }); });
(void)({ const Value t141460 = P14_62303; ({ const Value t141461[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_62307}; invoke(t141460, NM(203), SITE(94645), t141461, uint32_t(2)); }); });
(void)({ const Value t141462 = P14_62303; ({ const Value t141463[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_62305}; invoke(t141462, NM(456), SITE(94646), t141463, uint32_t(2)); }); });
(void)({ const Value t141464 = P14_62303; ({ const Value t141465[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_62306}; invoke(t141464, NM(204), SITE(94647), t141465, uint32_t(5)); }); });
(void)({ const Value t141466 = P14_62303; ({ const Value t141467[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_62306, Value(false)}; invoke(t141466, NM(204), SITE(94648), t141467, uint32_t(6)); }); });

for (Walk t141468(listed({Value((-1.0)), Value(1.0)})); t141468.next();) { Value d_62316 = t141468.now();
{ double e_62317 = 0.0;
for (; (e_62317 < 5.0); (e_62317 = (e_62317 + 1.0))) {
{
(void)({ double t141472 = (num(d_62316) * (8.0 + (e_62317 * 3.0))); f10056(t141472, 1.6, 0.85, 2.6, ({ const Value t141470[] = {Value(({ double t141471 = (10.0 + e_62317); (t141471 + (less(d_62316, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_62304, undefined, t141470, uint32_t(1)); }), P14_62303, K_62300, sh2_62308, pale2_62306); });
(void)({ double t141475 = (num(d_62316) * (8.0 + (e_62317 * 3.0))); f10056(t141475, 5.5, 0.85, 2.7, ({ const Value t141473[] = {Value(({ double t141474 = (20.0 + e_62317); (t141474 + (less(d_62316, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_62304, undefined, t141473, uint32_t(1)); }), P14_62303, K_62300, sh2_62308, pale2_62306); });
}
} }
}
(void)({ const Value t141476 = P14_62303; ({ const Value t141477[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t141478 = K_62300; ({ const Value t141479[] = {({ const Value t141480 = K_62300; ({ const Value t141481[] = {({ const Value t141482 = get(K_62300, NM(190), SITE(94649)); ({ const Value t141483[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t141482, NM(229), SITE(94650), t141483, uint32_t(1)); }); }), G.WARM12_1983, Value((0.7 * num(get(get(K_62300, NM(190), SITE(94651)), NM(179), SITE(94652)))))}; invoke(t141480, NM(189), SITE(94653), t141481, uint32_t(3)); }); })}; invoke(t141478, NM(188), SITE(94654), t141479, uint32_t(1)); }); })}; invoke(t141476, NM(456), SITE(94655), t141477, uint32_t(2)); }); });
(void)f10056((-3.8), 6.0, 0.8, 2.8, ({ const Value t141484[] = {Value(31.0)}; call(r_62304, undefined, t141484, uint32_t(1)); }), P14_62303, K_62300, sh2_62308, pale2_62306);
(void)f10056(3.8, 6.0, 0.8, 2.8, ({ const Value t141485[] = {Value(32.0)}; call(r_62304, undefined, t141485, uint32_t(1)); }), P14_62303, K_62300, sh2_62308, pale2_62306);
(void)({ const Value t141486 = P14_62303; ({ const Value t141487[] = {Value(0.0), Value(9.3), Value(1.25), pale2_62306}; invoke(t141486, NM(207), SITE(94656), t141487, uint32_t(4)); }); });
double h4_62310 = Jmod(num(get(get(K_62300, NM(92), SITE(94657)), NM(93), SITE(94658))), 12.0);
(void)({ const Value t141488 = P14_62303; ({ const Value t141489[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_62310 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_62310 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_62310, 1.0) * G.TAU37_1981)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_62310, 1.0) * G.TAU37_1981)) * 0.95)))})})}), get(T4_62302, NM(195), SITE(94659)), Value(1.1)}; invoke(t141488, NM(205), SITE(94660), t141489, uint32_t(3)); }); });
(void)({ const Value t141490[] = {K_62300, P14_62303, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t141491 = T4_62302; ({ const Value t141492[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t141491, NM(197), SITE(94661), t141492, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t141490, uint32_t(6)); });
(void)({ const Value t141493[] = {K_62300, P14_62303, Value(26.0), Value(11.0), Value(5.0), ({ const Value t141494 = T4_62302; ({ const Value t141495[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t141494, NM(197), SITE(94662), t141495, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t141493, uint32_t(6)); });
if (less(get(get(K_62300, NM(190), SITE(94663)), NM(179), SITE(94664)), Value(0.01), 1)) {
(void)({ const Value t141496[] = {K_62300, P14_62303, ({ const Value t141497 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t141498[] = {Value(function(w10057, "", 1, {}, 2))}; invoke(t141497, NM(41), SITE(94665), t141498, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141496, uint32_t(6)); });
}
return undefined;
}
// function 70901
Value w10071(const Call& c) { (void)c;     Value a2_62418 = c[0]; 
return listed({a2_62418, Value(3.4)});
}
// flats 71696
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value X_63019 = c[0]; Value z_63020 = c[1]; Value base9_63021 = c[2]; Value k_63022 = c[3]; Value sd_63023 = c[4]; 
Value n3_63024 = ({ const Value t143433[] = {sd_63023, k_63022, X_63019, z_63020}; call(G.roll_2031, undefined, t143433, uint32_t(4)); }); double off3_63025 = Jmax(0.0, (num(z_63020) - 45.0));
return ({ Value t143438 = add(base9_63021, Value(((num(({ const Value t143434[] = {Value(off3_63025), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t143434, uint32_t(3)); })) * 1.1) * num(n3_63024)))); add(t143438, Value((less(z_63020, Value(5000.0), 1) ? ({ double t143437 = (less(z_63020, Value(20000.0), 1) ? 190.0 : 80.0); (t143437 * num(({ const Value t143435[] = {({ const Value t143436[] = {sd_63023, add(k_63022, Value(160.0)), Value((num(X_63019) / 16000.0))}; call(G.noise_30, undefined, t143436, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t143435, uint32_t(3)); }))); }) : 0.0))); });
}
// wins 71898
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63037 = c[0]; Value P14_63038 = c[1]; Value a2_63039 = c[2]; Value w_63040 = c[3]; Value y_63041 = c[4]; Value n3_63042 = c[5]; Value h4_63043 = c[6]; Value r_63044 = c[7]; Value k0_63045 = c[8]; Value sh2_63046 = c[9]; Value arch3_63047 = c[10]; 
{ double e_63048 = 0.0;
for (; less(Value(e_63048), n3_63042, 0); (e_63048 = (e_63048 + 1.0))) {
{
Value x_63049 = add(a2_63039, Value(((num(w_63040) * (e_63048 + 0.5)) / num(n3_63042)))); Value q2_63050 = ({ const Value t143452[] = {add(k0_63045, Value(e_63048))}; call(r_63044, undefined, t143452, uint32_t(1)); });
if (truthy(arch3_63047)) {
(void)({ const Value t143453 = P14_63038; ({ const Value t143454[] = {listed({listed({Value((num(x_63049) - 0.42)), y_63041}), listed({Value((num(x_63049) - 0.42)), add(y_63041, Value((num(h4_63043) * 0.6)))}), listed({Value((num(x_63049) - 0.5)), add(y_63041, Value((num(h4_63043) * 0.95))), x_63049, add(y_63041, h4_63043)}), listed({add(x_63049, Value(0.5)), add(y_63041, Value((num(h4_63043) * 0.95))), add(x_63049, Value(0.42)), add(y_63041, Value((num(h4_63043) * 0.6)))}), listed({add(x_63049, Value(0.42)), y_63041})}), (less(q2_63050, Value(0.7), 0) ? ({ const Value t143455[] = {K_63037, q2_63050}; call(G.pane3_1915, undefined, t143455, uint32_t(2)); }) : sh2_63046)}; invoke(t143453, NM(456), SITE(95826), t143454, uint32_t(2)); }); });
} else {
(void)({ const Value t143456 = P14_63038; ({ const Value t143457[] = {Value((num(x_63049) - 0.42)), y_63041, Value(0.84), h4_63043, (less(q2_63050, Value(0.7), 0) ? ({ const Value t143458[] = {K_63037, q2_63050}; call(G.pane3_1915, undefined, t143458, uint32_t(2)); }) : sh2_63046)}; invoke(t143456, NM(204), SITE(95827), t143457, uint32_t(5)); }); });
}
if (truthy(({ const Value t143460 = ({ const bool t143459 = less(get(P14_63038, NM(191), SITE(95828)), Value(4.0), 1); !t143459 ? Value(t143459) : sh2_63046; }); !truthy(t143460) ? t143460 : Value(!truthy(arch3_63047)); }))) {
{
(void)({ const Value t143461 = P14_63038; ({ const Value t143462[] = {Value((num(x_63049) - 0.84)), y_63041, Value(0.4), h4_63043, sh2_63046}; invoke(t143461, NM(204), SITE(95829), t143462, uint32_t(5)); }); });
(void)({ const Value t143463 = P14_63038; ({ const Value t143464[] = {add(x_63049, Value(0.44)), y_63041, Value(0.4), h4_63043, sh2_63046}; invoke(t143463, NM(204), SITE(95830), t143464, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 74543
Value w10349(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64014 = c.fn->held_()[0]; const Value P14_64015 = c.fn->held_()[1]; const Value mat5_64016 = c.fn->held_()[2]; const Value r_64017 = c.fn->held_()[3];   
{ double e_64018 = 0.0;
for (; (e_64018 < 7.0); (e_64018 = (e_64018 + 1.0))) {
{
double x_64019 = ((-1.8) + (e_64018 * 0.6)); double h4_64020 = (0.34 + (0.3 * double(i32(e_64018) & i32(1.0)))); Value q2_64021 = ({ Value t146134 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t146134, Jmod(double(i32(num(({ double t146133 = e_64018; add(Value(t146133), get(S37_64014, NM(78), SITE(97391))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t146135 = P14_64015; ({ const Value t146136[] = {listed({listed({Value((x_64019 - 0.17)), Value((h4_64020 - 0.34))}), listed({Value((x_64019 - 0.22)), Value(h4_64020)}), listed({Value((x_64019 + 0.22)), Value(h4_64020)}), listed({Value((x_64019 + 0.17)), Value((h4_64020 - 0.34))})}), ({ const Value t146137[] = {({ Value t146139 = G.PLASTIC_1878; element(t146139, Jmod(double(i32(num(({ double t146138 = e_64018; add(Value(t146138), get(S37_64014, NM(78), SITE(97392))); }))) & i32(31.0)), 6.0)); })}; call(mat5_64016, undefined, t146137, uint32_t(1)); })}; invoke(t146135, NM(203), SITE(97393), t146136, uint32_t(2)); }); });
(void)({ const Value t146140 = P14_64015; ({ const Value t146141[] = {({ const Value t146142[] = {Value(({ double t146143 = (e_64018 * 3.0); (t146143 + double(i32(num(get(S37_64014, NM(78), SITE(97394)))) & i32(255.0))); })), Value(x_64019), Value((h4_64020 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146142, uint32_t(7)); }), ({ const Value t146144[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(mat5_64016, undefined, t146144, uint32_t(1)); }), Value(false)}; invoke(t146140, NM(203), SITE(97395), t146141, uint32_t(3)); }); });
{ double k_64022 = 0.0;
for (; (k_64022 < 6.0); (k_64022 = (k_64022 + 1.0))) {
(void)({ const Value t146146 = P14_64015; ({ const Value t146147[] = {Value(((x_64019 - 0.2) + (0.4 * num(({ const Value t146148[] = {Value(({ double t146149 = (20.0 + (e_64018 * 6.0)); (t146149 + k_64022); }))}; call(r_64017, undefined, t146148, uint32_t(1)); }))))), Value(((h4_64020 + 0.18) + (0.28 * num(({ const Value t146150[] = {Value(({ double t146151 = (21.0 + (e_64018 * 5.0)); (t146151 + k_64022); }))}; call(r_64017, undefined, t146150, uint32_t(1)); }))))), Value(0.085), ({ const Value t146152[] = {q2_64021}; call(mat5_64016, undefined, t146152, uint32_t(1)); }), Value(false)}; invoke(t146146, NM(207), SITE(97396), t146147, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// r 74662
Value f10365(double n3_64072, Value K_64060, Value i_64062) { Globals& G = *now_; 
return ({ const Value t146284[] = {get(get(K_64060, NM(90), SITE(97498)), NM(72), SITE(97499)), Value((3400.0 + n3_64072)), i_64062}; call(G.hash_29, undefined, t146284, uint32_t(3)); });
}
// function 74683
Value w10370(const Call& c) { (void)c;     const Value t146291 = listOf(c[0]); Value k_64083 = element(t146291, 0.0); Value f3_64084 = element(t146291, 1.0); 
return listed({k_64083, Value(function(w10371, "", 1, {f3_64084}, 2))});
}
// bannerplane 76458
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64618 = c[0]; Value i_64619 = c[1]; Value T4_64620 = c[2]; 
const Value t147418 = K_64618; needObject(t147418); Value c2_64621 = get(t147418, NM(99), SITE(98100)); Value css11_64622 = get(t147418, NM(188), SITE(98101)); Value L2_64623 = get(t147418, NM(190), SITE(98102)); Value time_64624 = get(t147418, NM(94), SITE(98103)); const Value t147422 = listOf(({ const Value t147419[] = {add(time_64624, Value((num(({ const Value t147420 = T4_64620; ({ const Value t147421[] = {Value(2.0)}; invoke(t147420, NM(97), SITE(98104), t147421, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1712, undefined, t147419, uint32_t(4)); })); Value u_64625 = element(t147422, 0.0); Value off3_64626 = element(t147422, 1.0); Value h4_64627 = element(t147422, 2.0); double fade__64628 = ({ double t147425 = (1.0 - num(({ const Value t147423[] = {get(L2_64623, NM(179), SITE(98105)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t147423, uint32_t(3)); }))); (t147425 * (1.0 - num(({ const Value t147424[] = {get(get(K_64618, NM(91), SITE(98106)), NM(69), SITE(98107)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t147424, uint32_t(3)); })))); });
if ((fade__64628 < 0.02)) {
return undefined;
}
double dir_64629 = (less(h4_64627, Value(0.0), 0) ? (-1.0) : 1.0); Value z_64630 = add(get(i_64619, NM(74), SITE(98108)), off3_64626); double m3_64631 = ({ Value t147426 = get(K_64618, NM(154), SITE(98109)); (num(t147426) / num(add(z_64630, get(K_64618, NM(249), SITE(98110))))); }); Value x_64632 = ({ const Value t147427 = K_64618; ({ const Value t147428[] = {add(get(i_64619, NM(81), SITE(98111)), u_64625), z_64630}; invoke(t147427, NM(260), SITE(98112), t147428, uint32_t(2)); }); }); double y_64633 = ({ double t147434 = ({ Value t147433 = ({ const Value t147429 = K_64618; ({ const Value t147430[] = {add(({ const Value t147431 = get(K_64618, NM(90), SITE(98113)); ({ const Value t147432[] = {get(i_64619, NM(81), SITE(98114))}; invoke(t147431, NM(338), SITE(98115), t147432, uint32_t(1)); }); }), Value(13.0)), z_64630}; invoke(t147429, NM(261), SITE(98116), t147430, uint32_t(2)); }); }); (num(t147433) - Jmin(30.0, ((0.035 * num(get(i_64619, NM(74), SITE(98117)))) * m3_64631))); }); (t147434 + (1.2 * std::sin((num(time_64624) * 0.8)))); }); Value P14_64634 = ({ const Value t147435[] = {K_64618, Value(0.0), Value(0.0), Value((m3_64631 * 1.7)), get(T4_64620, NM(195), SITE(98118)), Value(dir_64629)}; call(G.pen4_1916, undefined, t147435, uint32_t(6)); }); Value t_64635 = ({ Value t147436 = listed({TX(7465), TX(7466), TX(7467), TX(7468), TX(7469)}); element(t147436, Jmod(num(get(i_64619, NM(72), SITE(98119))), 5.0)); });
if ((less(x_64632, Value((num(get(get(K_64618, NM(204), SITE(98120)), NM(0), SITE(98121))) - (60.0 * m3_64631))), 0) || less(x_64632, add(get(K_64618, NM(264), SITE(98122)), Value((60.0 * m3_64631))), 1))) {
return undefined;
}
(void)({ const Value t147437 = c2_64621; invoke(t147437, NM(54), SITE(98123), nullptr, uint32_t(0)); });
(void)({ const Value t147438 = c2_64621; ({ const Value t147439[] = {x_64632, Value(y_64633)}; invoke(t147438, NM(153), SITE(98124), t147439, uint32_t(2)); }); });
(void)({ const Value t147440 = c2_64621; ({ const Value t147441[] = {Value(Jmax(0.12, std::fabs(num(h4_64627)))), Value(1.0)}; invoke(t147440, NM(128), SITE(98125), t147441, uint32_t(2)); }); });
(void)({ const double t147442 = fade__64628; set(c2_64621, NM(151), Value(t147442), SITE(98126)); t147442; });
(void)({ const double t147443 = 0.9; set(c2_64621, NM(135), Value(t147443), SITE(98127)); t147443; });
(void)({ const Value t147444 = P14_64634; ({ const Value t147445[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t147446 = T4_64620; ({ const Value t147447[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147446, NM(197), SITE(98128), t147447, uint32_t(1)); }); })}; invoke(t147444, NM(456), SITE(98129), t147445, uint32_t(2)); }); });
(void)({ const Value t147448 = P14_64634; ({ const Value t147449[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t147450 = T4_64620; ({ const Value t147451[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t147450, NM(197), SITE(98130), t147451, uint32_t(1)); }); })}; invoke(t147448, NM(203), SITE(98131), t147449, uint32_t(2)); }); });
(void)({ const Value t147452 = P14_64634; ({ const Value t147453[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t147454[] = {get(K_64618, NM(195), SITE(98132)), Value(0.7)}; call(css11_64622, undefined, t147454, uint32_t(2)); })}; invoke(t147452, NM(205), SITE(98133), t147453, uint32_t(2)); }); });
double w_64636 = (num(lengthOf(t_64635, SITE(98134))) * 1.25); double a2_64637 = ((-8.0) - w_64636);
(void)({ const Value t147455 = P14_64634; ({ const Value t147456[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t147457[] = {get(K_64618, NM(195), SITE(98135)), Value(0.5)}; call(css11_64622, undefined, t147457, uint32_t(2)); }), Value(0.7)}; invoke(t147455, NM(205), SITE(98136), t147456, uint32_t(3)); }); });
Value top2_64639 = Value(array()); Value bot_64640 = Value(array());
{ double e_64643 = 0.0;
for (; (e_64643 <= 12.0); (e_64643 = (e_64643 + 1.0))) {
{
double q2_64644 = (a2_64637 + ((w_64636 * e_64643) / 12.0));
(void)({ const Value t147459 = top2_64639; ({ const Value t147460[] = {listed({Value(q2_64644), Value((1.1 + f10496(q2_64644, time_64624)))})}; invoke(t147459, NM(5), SITE(98137), t147460, uint32_t(1)); }); });
(void)({ const Value t147461 = bot_64640; ({ const Value t147462[] = {listed({Value(q2_64644), Value(((-1.1) + f10496(q2_64644, time_64624)))})}; invoke(t147461, NM(5), SITE(98138), t147462, uint32_t(1)); }); });
}
} }
(void)({ const Value t147463 = P14_64634; ({ const Value t147464[] = {({ Arr* t147465 = array(2); spread(t147465, top2_64639); spread(t147465, ({ const Value t147466 = bot_64640; invoke(t147466, NM(177), SITE(98139), nullptr, uint32_t(0)); })); Value{t147465}; }), ({ const Value t147467[] = {({ const Value t147468 = K_64618; ({ const Value t147469[] = {({ const Value t147470 = L2_64623; ({ const Value t147471[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147470, NM(229), SITE(98140), t147471, uint32_t(1)); }); }), get(L2_64623, NM(238), SITE(98141)), Value(0.15)}; invoke(t147468, NM(189), SITE(98142), t147469, uint32_t(3)); }); }), Value(0.92)}; call(css11_64622, undefined, t147467, uint32_t(2)); })}; invoke(t147463, NM(203), SITE(98143), t147464, uint32_t(2)); }); });
Value n3_64641 = lengthOf(t_64635, SITE(98144));
{ double e_64645 = 0.0;
for (; less(Value(e_64645), n3_64641, 0); (e_64645 = (e_64645 + 1.0))) {
{
double q2_64646 = ((dir_64629 > 0.0) ? (a2_64637 + (((e_64645 + 0.5) * w_64636) / num(n3_64641))) : ((a2_64637 + w_64636) - (((e_64645 + 0.5) * w_64636) / num(n3_64641))));
(void)({ const Value t147473 = P14_64634; ({ const Value t147474[] = {element(t_64635, e_64645), Value(q2_64646), Value(((-0.62) + f10496(q2_64646, time_64624))), Value(1.55), ({ const Value t147475[] = {({ const Value t147476 = K_64618; ({ const Value t147477[] = {({ const Value t147478 = L2_64623; ({ const Value t147479[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t147478, NM(229), SITE(98145), t147479, uint32_t(1)); }); }), get(L2_64623, NM(238), SITE(98146)), Value(0.15)}; invoke(t147476, NM(189), SITE(98147), t147477, uint32_t(3)); }); })}; call(css11_64622, undefined, t147475, uint32_t(1)); })}; invoke(t147473, NM(60), SITE(98148), t147474, uint32_t(5)); }); });
}
} }
(void)({ const Value t147480 = c2_64621; invoke(t147480, NM(61), SITE(98149), nullptr, uint32_t(0)); });
return undefined;
}
// truckstop 77061
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_65048 = c[0]; Value i_65049 = c[1]; Value T4_65050 = c[2]; 
Value P14_65051 = ({ const Value t148954[] = {K_65048, i_65049, T4_65050}; call(G.begin_2153, undefined, t148954, uint32_t(3)); }); Value q2_65052 = ({ const Value t148955 = T4_65050; ({ const Value t148956[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t148955, NM(197), SITE(99008), t148956, uint32_t(1)); }); }); const Value t148957 = K_65048; needObject(t148957); Value L2_65053 = get(t148957, NM(190), SITE(99009));
(void)({ const Value t148958 = P14_65051; ({ const Value t148959[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_65052}; invoke(t148958, NM(204), SITE(99010), t148959, uint32_t(5)); }); });
(void)({ const Value t148960 = P14_65051; ({ const Value t148961[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t148962 = T4_65050; ({ const Value t148963[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t148962, NM(197), SITE(99011), t148963, uint32_t(1)); }); })}; invoke(t148960, NM(204), SITE(99012), t148961, uint32_t(5)); }); });
(void)({ const Value t148964 = P14_65051; ({ const Value t148965[] = {TX(7512), Value(2.0), Value(3.66), Value(0.8), ({ const Value t148966 = K_65048; ({ const Value t148967[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148966, NM(188), SITE(99013), t148967, uint32_t(2)); }); })}; invoke(t148964, NM(60), SITE(99014), t148965, uint32_t(5)); }); });
(void)({ const Value t148968 = P14_65051; ({ const Value t148969[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t148970 = K_65048; ({ const Value t148971[] = {({ const Value t148972 = K_65048; ({ const Value t148973[] = {({ const Value t148974 = L2_65053; ({ const Value t148975[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t148974, NM(229), SITE(99015), t148975, uint32_t(1)); }); }), G.WARM14_2143, Value((0.85 * num(get(L2_65053, NM(179), SITE(99016)))))}; invoke(t148972, NM(189), SITE(99017), t148973, uint32_t(3)); }); })}; invoke(t148970, NM(188), SITE(99018), t148971, uint32_t(1)); }); })}; invoke(t148968, NM(204), SITE(99019), t148969, uint32_t(5)); }); });
(void)({ const Value t148976 = P14_65051; ({ const Value t148977[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t148978 = T4_65050; ({ const Value t148979[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t148978, NM(197), SITE(99020), t148979, uint32_t(1)); }); }), Value(1.4)}; invoke(t148976, NM(205), SITE(99021), t148977, uint32_t(3)); }); });
(void)({ const Value t148980 = P14_65051; ({ const Value t148981[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t148982 = T4_65050; ({ const Value t148983[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t148982, NM(197), SITE(99022), t148983, uint32_t(1)); }); })}; invoke(t148980, NM(204), SITE(99023), t148981, uint32_t(5)); }); });
(void)({ const Value t148984[] = {K_65048, P14_65051, TX(6664), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_1911, NM(864), SITE(99024))}; call(G.neonText2_1919, undefined, t148984, uint32_t(7)); });
(void)({ const Value t148985[] = {K_65048, P14_65051, TX(7513), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_1911, NM(300), SITE(99025))}; call(G.neonText2_1919, undefined, t148985, uint32_t(7)); });
(void)({ const Value t148986[] = {K_65048, i_65049, Value((num(get(i_65049, NM(74), SITE(99026))) - 5.0)), listed({listed({Value((-32.0)), TX(6667), TX(7217), Value(1.0)}), listed({Value((-52.0)), TX(1909), TX(7514), Value(1.0)}), listed({Value(38.0), TX(6667), TX(6310), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148986, uint32_t(4)); });
(void)({ const Value t148987[] = {K_65048, P14_65051, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t148987, uint32_t(4)); });
return undefined;
}
// airboat 77552
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65412 = c[0]; Value q2_65413 = c[1]; Value T4_65414 = c[2]; 
const Value t149995 = listOf(({ const Value t149991[] = {({ Value t149994 = get(K_65412, NM(94), SITE(99690)); add(t149994, Value((num(({ const Value t149992 = T4_65414; ({ const Value t149993[] = {Value(2.0)}; invoke(t149992, NM(97), SITE(99691), t149993, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1712, undefined, t149991, uint32_t(4)); })); Value u_65415 = element(t149995, 0.0); Value off3_65416 = element(t149995, 1.0); Value h4_65417 = element(t149995, 2.0); Value z_65418 = add(get(q2_65413, NM(74), SITE(99692)), off3_65416); Value X_65419 = add(get(q2_65413, NM(81), SITE(99693)), u_65415); double m3_65420 = ({ Value t149996 = get(K_65412, NM(154), SITE(99694)); (num(t149996) / num(add(z_65418, get(K_65412, NM(249), SITE(99695))))); }); Value x_65421 = ({ const Value t149997 = K_65412; ({ const Value t149998[] = {X_65419, z_65418}; invoke(t149997, NM(260), SITE(99696), t149998, uint32_t(2)); }); });
if ((less(x_65421, Value((num(get(get(K_65412, NM(204), SITE(99697)), NM(0), SITE(99698))) - 60.0)), 0) || less(x_65421, add(get(K_65412, NM(264), SITE(99699)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t149999 = 0.9; set(get(K_65412, NM(99), SITE(99700)), NM(135), Value(t149999), SITE(99701)); t149999; });
(void)({ Value t150006 = ({ const Value t150000[] = {K_65412, x_65421, ({ const Value t150001 = K_65412; ({ const Value t150002[] = {({ const Value t150003 = get(K_65412, NM(62), SITE(99702)); ({ const Value t150004[] = {X_65419, z_65418}; invoke(t150003, NM(6), SITE(99703), t150004, uint32_t(2)); }); }), z_65418}; invoke(t150001, NM(261), SITE(99704), t150002, uint32_t(2)); }); }), Value(m3_65420), get(T4_65414, NM(196), SITE(99705)), ({ const Value t150005[] = {h4_65417, Value(0.4)}; call(G.broad_1713, undefined, t150005, uint32_t(2)); })}; call(G.pen4_1916, undefined, t150000, uint32_t(6)); }); Value t150007 = Value(function(w10596, "", 1, {T4_65414}, 2)); f2765(K_65412, t150006, t150007, get(q2_65413, NM(78), SITE(99706)), u_65415, true); });
(void)({ const double t150008 = 1.0; set(get(K_65412, NM(99), SITE(99707)), NM(151), Value(t150008), SITE(99708)); t150008; });
return undefined;
}
// S8 78015
Value w10634(const Call& c) { (void)c;     Value w_65628 = c[0]; Value d_65629 = c[1]; Value h4_65630 = c[2]; Value at11_65631 = c[3]; Value m3_65632 = restArgs(c, 4); 
return made(SHAPE(1639), {listed({w_65628, d_65629, h4_65630}), at11_65631, m3_65632});
}
// quay2 78137
Value w10641(const Call& c) { (void)c;     Value K_65646 = c[0]; Value P14_65647 = c[1]; Value i_65648 = c[2]; Value a2_65649 = c[3]; Value b_65650 = c[4]; Value mat5_65651 = c[5]; 
double d_65652 = ({ Value t150694 = ({ const Value t150688 = get(K_65646, NM(90), SITE(100194)); ({ const Value t150689[] = {get(i_65648, NM(81), SITE(100195))}; invoke(t150688, NM(338), SITE(100196), t150689, uint32_t(1)); }); }); (num(t150694) - num(({ const Value t150690 = global(NM(39), SITE(100197)); ({ Arr* t150691 = array(1); spread(t150691, ({ const Value t150692 = listed({a2_65649, Value(0.0), b_65650}); ({ const Value t150693[] = {Value(function(w10642, "", 1, {K_65646, i_65648}, 2))}; invoke(t150692, NM(41), SITE(100198), t150693, uint32_t(1)); }); })); const Value t150691r = invoke(t150690, NM(251), SITE(100199), t150691->a, uint32_t(t150691->n)); keep(t150691); t150691r; }); }))); });
if ((d_65652 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t150695 = P14_65647; ({ const Value t150696[] = {a2_65649, Value(((-d_65652) - 1.4)), Value((num(b_65650) - num(a2_65649))), Value((d_65652 + 1.4)), ({ const Value t150697[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_65651, undefined, t150697, uint32_t(1)); })}; invoke(t150695, NM(204), SITE(100200), t150696, uint32_t(5)); }); });
(void)({ const Value t150698 = P14_65647; ({ const Value t150699[] = {a2_65649, Value((-0.5)), Value((num(b_65650) - num(a2_65649))), Value(0.5), ({ const Value t150700[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65651, undefined, t150700, uint32_t(1)); })}; invoke(t150698, NM(204), SITE(100201), t150699, uint32_t(5)); }); });
return Value(d_65652);
}
// function 78867
Value w10674(const Call& c) { (void)c;     Value __65869 = c[0]; Value e_65870 = c[1]; 
return listed({Value(((-176.0) + (num(e_65870) * 44.0))), Value(20.0)});
}
// function 79410
Value w10720(const Call& c) { (void)c;     Value __66234 = c[0]; Value k_66235 = c[1]; 
return listed({Value(((-7.6) + (num(k_66235) * 0.66))), Value((truthy(double(i32(num(k_66235)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 79442
Value w10724(const Call& c) { (void)c;   const double H5_66257 = num(c.fn->held_()[0]);  Value __66260 = c[0]; Value e_66261 = c[1]; 
return listed({listed({Value((-num(f10723((num(e_66261) * 5.0), H5_66257)))), Value((num(e_66261) * 5.0))}), listed({f10723(((num(e_66261) * 5.0) + 5.0), H5_66257), Value(((num(e_66261) * 5.0) + 5.0))})});
}
// function 79464
Value w10731(const Call& c) { (void)c;   const double x12_66279 = num(c.fn->held_()[0]);  Value x_66287 = c[0]; 
return Value(((std::fabs(num(x_66287)) > 190.0) && less(x_66287, Value(x12_66279), 2)));
}
// storks 80011
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66674 = c[0]; Value q2_66675 = c[1]; Value T4_66676 = c[2]; 
Value f3_66677 = get(T4_66676, NM(134), SITE(101818)); double n3_66678 = (3.0 + double(i32((num(({ const Value t153801 = T4_66676; ({ const Value t153802[] = {Value(1.0)}; invoke(t153801, NM(97), SITE(101819), t153802, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66679 = 0.0;
for (; (e_66679 < n3_66678); (e_66679 = (e_66679 + 1.0))) {
{
Value X_66680 = ({ Value t153807 = ({ Value t153804 = get(q2_66675, NM(81), SITE(101820)); add(t153804, Value(((e_66679 - (n3_66678 / 2.0)) * 2.1))); }); add(t153807, ({ const Value t153805 = T4_66676; ({ const Value t153806[] = {Value((e_66679 + 5.0))}; invoke(t153805, NM(97), SITE(101821), t153806, uint32_t(1)); }); })); }); Value z_66681 = ({ Value t153808 = get(q2_66675, NM(74), SITE(101822)); add(t153808, Value((Jmod(e_66679, 3.0) * 1.2))); }); const Value t153810 = listOf(({ const Value t153809[] = {K_66674, X_66680, z_66681}; call(G.foot4_1958, undefined, t153809, uint32_t(3)); })); Value x_66682 = element(t153810, 0.0); Value y_66683 = element(t153810, 1.0); Value m3_66684 = element(t153810, 2.0); double d_66685 = (less(({ const Value t153811 = T4_66676; ({ const Value t153812[] = {Value((e_66679 + 10.0))}; invoke(t153811, NM(97), SITE(101823), t153812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_66686 = ({ const Value t153813[] = {K_66674, x_66682, y_66683, m3_66684, get(T4_66676, NM(196), SITE(101824)), Value(d_66685)}; call(G.pen4_1916, undefined, t153813, uint32_t(6)); }); bool dip2_66687 = (std::sin(({ double t153814 = (num(get(K_66674, NM(94), SITE(101825))) * 0.5); (t153814 + (e_66679 * 2.0)); })) > 0.0);
(void)({ const double t153815 = 0.8; set(get(K_66674, NM(99), SITE(101826)), NM(135), Value(t153815), SITE(101827)); t153815; });
(void)({ const Value t153816 = P14_66686; ({ const Value t153817[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t153818[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_66677, undefined, t153818, uint32_t(1)); }), Value(1.1)}; invoke(t153816, NM(205), SITE(101828), t153817, uint32_t(3)); }); });
(void)({ const Value t153819 = P14_66686; ({ const Value t153820[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t153821[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66677, undefined, t153821, uint32_t(1)); })}; invoke(t153819, NM(456), SITE(101829), t153820, uint32_t(2)); }); });
(void)({ const Value t153822 = P14_66686; ({ const Value t153823[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t153824[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66677, undefined, t153824, uint32_t(1)); }), Value(false)}; invoke(t153822, NM(203), SITE(101830), t153823, uint32_t(3)); }); });
if (dip2_66687) {
{
(void)({ const Value t153825 = P14_66686; ({ const Value t153826[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t153827[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66677, undefined, t153827, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66684))))}; invoke(t153825, NM(205), SITE(101831), t153826, uint32_t(3)); }); });
(void)({ const Value t153828 = P14_66686; ({ const Value t153829[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t153830[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66677, undefined, t153830, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66684))))}; invoke(t153828, NM(205), SITE(101832), t153829, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t153831 = P14_66686; ({ const Value t153832[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t153833[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66677, undefined, t153833, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66684))))}; invoke(t153831, NM(205), SITE(101833), t153832, uint32_t(3)); }); });
(void)({ const Value t153834 = P14_66686; ({ const Value t153835[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t153836[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66677, undefined, t153836, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66684))))}; invoke(t153834, NM(205), SITE(101834), t153835, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 80832
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value e_67039 = c[0]; 
return ({ const Value t154713 = ({ const Value t154712[] = {e_67039}; call(G.day15_2292, undefined, t154712, uint32_t(1)); }); !truthy(t154713) ? t154713 : Value(less(get(get(e_67039, NM(91), SITE(102342)), NM(70), SITE(102343)), Value(14.0), 1)); });
}
// depthAt 81908
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value w_67222 = c[0]; Value s2_67223 = c[1]; 
Value t_67224 = get(({ const Value t154958[] = {w_67222, s2_67223}; call(G.chapter_2338, undefined, t154958, uint32_t(2)); }), NM(1108), SITE(102574));
return Value((truthy(t_67224) ? ({ Value t154961 = ({ const Value t154959[] = {Value((num(s2_67223) - num(get(t_67224, NM(81), SITE(102575))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t154959, uint32_t(3)); }); (num(t154961) * num(({ const Value t154960[] = {Value((num(get(t_67224, NM(82), SITE(102576))) - num(s2_67223))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t154960, uint32_t(3)); }))); }) : 0.0));
}
// domesNear 81916
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value w_67239 = c[0]; Value a2_67240 = c[1]; Value b_67241 = c[2]; 
Value l_67242 = construct(global(NM(428), SITE(102588)), nullptr, uint32_t(0));
for (Walk t154987(listed({a2_67240, Value((num(add(a2_67240, b_67241)) / 2.0)), b_67241})); t154987.next();) { Value s2_67243 = t154987.now();
{
Value c2_67244 = ({ const Value t154988[] = {w_67239, s2_67243}; call(G.chapter_2338, undefined, t154988, uint32_t(2)); });
if (truthy(({ const Value t154992 = ({ const Value t154990 = get(c2_67244, NM(813), SITE(102589)); !truthy(t154990) ? t154990 : Value(less(({ Value t154989 = get(get(c2_67244, NM(813), SITE(102590)), NM(1027), SITE(102591)); add(t154989, get(get(c2_67244, NM(813), SITE(102592)), NM(65), SITE(102593))); }), a2_67240, 1)); }); !truthy(t154992) ? t154992 : Value(less(Value(({ Value t154991 = get(get(c2_67244, NM(813), SITE(102594)), NM(1027), SITE(102595)); (num(t154991) - num(get(get(c2_67244, NM(813), SITE(102596)), NM(65), SITE(102597)))); })), b_67241, 0)); }))) {
(void)({ const Value t154993 = l_67242; ({ const Value t154994[] = {get(c2_67244, NM(813), SITE(102598))}; invoke(t154993, NM(432), SITE(102599), t154994, uint32_t(1)); }); });
}
}
}
return ({ Arr* t154995 = array(1); spread(t154995, l_67242); Value{t154995}; });
}
// stack 82250
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67429 = c[0]; Value w_67430 = c[1]; Value h4_67431 = c[2]; Value sd_67432 = c[3]; 
double n3_67433 = Jmax(2.0, Jround((num(h4_67431) / 10.0))); double hh_67434 = (num(h4_67431) / n3_67433);
{ Box* i_67435 = box(Value(0.0));
for (bool t155326 = false;; t155326 = true) { if (t155326) { i_67435 = box(i_67435->v); (i_67435->v = Value((num(i_67435->v) + 1.0)));
 } if (!less(i_67435->v, Value(n3_67433), 0)) break;
{
double W6_67437 = (num(w_67430) * (0.66 + (0.3 * num(f10992(1.0, sd_67432, i_67435))))); double x_67438 = ({ double t155327 = (num(w_67430) - W6_67437); (t155327 * (num(f10992(2.0, sd_67432, i_67435)) - 0.5)); }); Value q2_67439 = ({ Value t155328 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2364, 4.0)}); element(t155328, double(i32((num(f10992(3.0, sd_67432, i_67435)) * 5.0)) | i32(0.0))); });
(void)({ const Value t155329 = B8_67429; ({ const Value t155330[] = {Value((x_67438 - (W6_67437 / 2.0))), Value((num(i_67435->v) * hh_67434)), Value(W6_67437), Value((hh_67434 - 0.7)), q2_67439}; invoke(t155329, NM(204), SITE(102775), t155330, uint32_t(5)); }); });
(void)({ const Value t155331 = B8_67429; ({ const Value t155332[] = {Value(((x_67438 - (W6_67437 / 2.0)) + 0.7)), Value(((x_67438 + (W6_67437 / 2.0)) - 0.7)), Value(((num(i_67435->v) * hh_67434) + 0.8)), Value(((num(add(i_67435->v, Value(1.0))) * hh_67434) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_67432, i_67435->v), Value(0.66)}; invoke(t155331, NM(1568), SITE(102776), t155332, uint32_t(10)); }); });
if (less(f10992(4.0, sd_67432, i_67435), Value(0.7), 0)) {
(void)({ const Value t155333 = B8_67429; ({ const Value t155334[] = {Value((x_67438 - (W6_67437 / 2.0))), Value(((num(add(i_67435->v, Value(1.0))) * hh_67434) - 0.8)), Value((W6_67437 * (0.4 + (0.6 * num(f10992(5.0, sd_67432, i_67435)))))), Value(1.5), add(sd_67432, i_67435->v)}; invoke(t155333, NM(25), SITE(102777), t155334, uint32_t(5)); }); });
}
if (less(f10992(6.0, sd_67432, i_67435), Value(0.3), 0)) {
(void)({ const Value t155335 = B8_67429; ({ const Value t155336[] = {Value((x_67438 + (W6_67437 * 0.2))), Value(((num(i_67435->v) * hh_67434) + 1.0)), Value((W6_67437 * 0.2)), Value((hh_67434 - 3.0)), ({ const Value t155337 = B8_67429; ({ const Value t155338[] = {G.ROSE_2359, Value(0.5), Value(0.3)}; invoke(t155337, NM(171), SITE(102778), t155338, uint32_t(3)); }); }), Value(0.0)}; invoke(t155335, NM(204), SITE(102779), t155336, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t155339[] = {B8_67429, Value((num(w_67430) * 0.5)), h4_67431, sd_67432}; call(G.roofing_2373, undefined, t155339, uint32_t(4)); });
return undefined;
}
// hang 82283
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67453 = c[0]; Value w_67454 = c[1]; Value h4_67455 = c[2]; Value sd_67456 = c[3]; 
double n3_67458 = Jmax(3.0, Jround((num(h4_67455) / 16.0))); Value st4_67459 = ({ Value t155371 = G.STONE3_2364; element(t155371, Jmod(num(add(sd_67456, Value(3.0))), 5.0)); });
double y_67460 = 8.0;
{ double i_67463 = 0.0;
for (; (i_67463 < n3_67458); (i_67463 = (i_67463 + 1.0))) {
{
double W6_67464 = ({ double t155373 = (num(w_67454) * (1.0 - (0.62 * Jpow((i_67463 / n3_67458), 1.2)))); (t155373 * (0.94 + (0.12 * num(f10996(i_67463, sd_67456))))); }); double hh_67465 = (num(h4_67455) / n3_67458);
(void)({ const Value t155374 = B8_67453; ({ const Value t155375[] = {Value(((-W6_67464) / 2.0)), Value(((-y_67460) - hh_67465)), Value(W6_67464), Value((hh_67465 + (truthy(i_67463) ? 0.0 : 8.0))), (truthy(double(i32(i_67463) & i32(1.0))) ? ({ const Value t155376[] = {st4_67459, element(G.METAL2_2365, 0.0), Value(0.3)}; call(G.mixc2_2356, undefined, t155376, uint32_t(3)); }) : st4_67459)}; invoke(t155374, NM(204), SITE(102797), t155375, uint32_t(5)); }); });
(void)({ const Value t155377 = B8_67453; ({ const Value t155378[] = {Value((((-W6_67464) / 2.0) + 0.8)), Value(((W6_67464 / 2.0) - 0.8)), Value((((-y_67460) - hh_67465) + 0.8)), Value(((-y_67460) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67456, Value(i_67463)), Value(0.66)}; invoke(t155377, NM(1568), SITE(102798), t155378, uint32_t(10)); }); });
if (truthy(({ const double t155379 = i_67463; !truthy(t155379) ? Value(t155379) : Value(less(f10996((i_67463 + 9.0), sd_67456), Value(0.6), 0)); }))) {
(void)({ const Value t155380 = B8_67453; ({ const Value t155381[] = {Value((((-W6_67464) / 2.0) - 0.6)), Value(((-y_67460) - 0.8)), Value((W6_67464 + 1.2)), Value(1.4), add(sd_67456, Value(i_67463))}; invoke(t155380, NM(25), SITE(102799), t155381, uint32_t(5)); }); });
}
(void)(y_67460 = (y_67460 + hh_67465));
}
} }
(void)({ const Value t155382 = B8_67453; ({ const Value t155383[] = {Value(((-num(w_67454)) / 2.0)), Value((-y_67460)), w_67454, Value(y_67460), Value(0.24)}; invoke(t155382, NM(40), SITE(102800), t155383, uint32_t(5)); }); });
double R3_67461 = (num(w_67454) * 0.2);
(void)({ const Value t155384 = B8_67453; ({ const Value t155385[] = {listed({listed({Value((-R3_67461)), Value((-y_67460))}), listed({Value(((-R3_67461) * 1.2)), Value(((-y_67460) - (R3_67461 * 1.6))), Value(0.0), Value(((-y_67460) - (R3_67461 * 1.9)))}), listed({Value((R3_67461 * 1.2)), Value(((-y_67460) - (R3_67461 * 1.6))), Value(R3_67461), Value((-y_67460))})}), ({ const Value t155386 = B8_67453; ({ const Value t155387[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155386, NM(171), SITE(102801), t155387, uint32_t(3)); }); })}; invoke(t155384, NM(203), SITE(102802), t155385, uint32_t(2)); }); });
(void)({ const Value t155388 = B8_67453; ({ const Value t155389[] = {listed({listed({Value(((-R3_67461) * 1.05)), Value(((-y_67460) - (R3_67461 * 0.7)))}), listed({Value((R3_67461 * 1.05)), Value(((-y_67460) - (R3_67461 * 0.7)))})})}; invoke(t155388, NM(195), SITE(102803), t155389, uint32_t(1)); }); });
if (truthy(get(B8_67453, NM(86), SITE(102804)))) {
(void)({ const Value t155390 = B8_67453; ({ const Value t155391[] = {Value(0.0), Value(((-y_67460) - R3_67461)), Value((R3_67461 * 3.0)), G.WARM17_2357, Value(0.5)}; invoke(t155390, NM(280), SITE(102805), t155391, uint32_t(5)); }); });
}
(void)({ const Value t155392 = B8_67453; ({ const Value t155393[] = {listed({listed({Value(0.0), Value(((-y_67460) - (R3_67461 * 1.9)))}), listed({Value(0.0), Value((((-y_67460) - (R3_67461 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t155392, NM(195), SITE(102806), t155393, uint32_t(3)); }); });
return undefined;
}
// landmark 83159
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value sq_67979 = c[0]; Value seed2_67980 = c[1]; Value i_67981 = c[2]; 
double b_67982 = std::floor((num(i_67981) / 40.0)); double k_67983 = (num(i_67981) - (b_67982 * 40.0));
return ({ const Value t156623 = G.ONCE_2406; ({ const Value t156624[] = {Value(function(w11100, "", 2, {sq_67979, Value(k_67983), seed2_67980, Value(b_67982)}, 2))}; invoke(t156623, NM(326), SITE(103442), t156624, uint32_t(1)); }); });
}
// mixc3 83266
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67995 = c[0]; Value b_67996 = c[1]; Value t_67997 = c[2]; 
return listed({({ const Value t156638[] = {element(a2_67995, 0.0), element(b_67996, 0.0), t_67997}; call(G.mix_26, undefined, t156638, uint32_t(3)); }), ({ const Value t156639[] = {element(a2_67995, 1.0), element(b_67996, 1.0), t_67997}; call(G.mix_26, undefined, t156639, uint32_t(3)); }), ({ const Value t156640[] = {element(a2_67995, 2.0), element(b_67996, 2.0), t_67997}; call(G.mix_26, undefined, t156640, uint32_t(3)); })});
}
// function 86096
Value w11237(const Call& c) { (void)c;   const double k_68400 = num(c.fn->held_()[0]); const Value B8_68397 = c.fn->held_()[1];  Value q2_68401 = c[0]; 
return listed({Value((num(element(q2_68401, 0.0)) * k_68400)), Value((num(element(q2_68401, 1.0)) * k_68400)), Value(({ Value t157411 = element(q2_68401, 2.0); (num(t157411) * (k_68400 + (0.06 * num(get(B8_68397, NM(86), SITE(103905)))))); }))});
}
// crash 86287
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value K_68516 = c[0]; Value i_68517 = c[1]; Value T4_68518 = c[2]; 
const Value t157722 = K_68516; needObject(t157722); Value c2_68519 = get(t157722, NM(99), SITE(104104)); Value L2_68520 = get(t157722, NM(190), SITE(104105)); Value time_68521 = get(t157722, NM(94), SITE(104106)); Value P14_68522 = ({ const Value t157723[] = {K_68516, i_68517, T4_68518}; call(G.begin2_2574, undefined, t157723, uint32_t(3)); }); Value mat5_68523 = ({ const Value t157724[] = {K_68516, T4_68518}; call(G.matOf_2591, undefined, t157724, uint32_t(2)); }); Value n3_68524 = get(L2_68520, NM(179), SITE(104107)); double d_68525 = (truthy(double(i32(num(get(i_68517, NM(72), SITE(104108)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_68527 = ({ const Value t157725 = K_68516; ({ const Value t157726[] = {get(i_68517, NM(74), SITE(104109)), get(K_68516, NM(336), SITE(104110))}; invoke(t157725, NM(248), SITE(104111), t157726, uint32_t(2)); }); }); Value low9_68528 = ({ const Value t157727 = K_68516; ({ const Value t157728[] = {({ const Value t157729 = K_68516; ({ const Value t157730[] = {dust2_68527, G.BLACK17_2519, Value(0.42)}; invoke(t157729, NM(189), SITE(104112), t157730, uint32_t(3)); }); })}; invoke(t157727, NM(188), SITE(104113), t157728, uint32_t(1)); }); }); Value high4_68529 = ({ const Value t157731 = K_68516; ({ const Value t157732[] = {({ const Value t157733 = K_68516; ({ const Value t157734[] = {dust2_68527, G.WHITE20_2518, Value(0.12)}; invoke(t157733, NM(189), SITE(104114), t157734, uint32_t(3)); }); })}; invoke(t157731, NM(188), SITE(104115), t157732, uint32_t(1)); }); });
(void)({ const double t157735 = 0.9; set(c2_68519, NM(135), Value(t157735), SITE(104116)); t157735; });
(void)({ const Value t157736 = P14_68522; ({ const Value t157737[] = {listed({listed({Value(f11252((-150.0), d_68525)), Value(0.0)}), listed({Value(f11252((-96.0), d_68525)), Value(1.4), Value(f11252((-46.0), d_68525)), Value(8.0)}), listed({Value(f11252((-34.0), d_68525)), Value(4.0), Value(f11252((-30.0), d_68525)), Value(0.0)})}), high4_68529}; invoke(t157736, NM(456), SITE(104117), t157737, uint32_t(2)); }); });
(void)({ const Value t157738 = P14_68522; ({ const Value t157739[] = {listed({listed({Value(f11252((-138.0), d_68525)), Value(0.1)}), listed({Value(f11252((-90.0), d_68525)), Value(1.2), Value(f11252((-44.0), d_68525)), Value(5.4)}), listed({Value(f11252((-36.0), d_68525)), Value(2.0), Value(f11252((-32.0), d_68525)), Value(0.1)})}), low9_68528, Value(false)}; invoke(t157738, NM(456), SITE(104118), t157739, uint32_t(3)); }); });
(void)({ const Value t157740 = c2_68519; invoke(t157740, NM(54), SITE(104119), nullptr, uint32_t(0)); });
(void)({ const Value t157741 = c2_68519; invoke(t157741, NM(132), SITE(104120), nullptr, uint32_t(0)); });
(void)({ const Value t157742 = c2_68519; ({ const Value t157743[] = {({ const Value t157744 = P14_68522; ({ const Value t157745[] = {Value((-90.0))}; invoke(t157744, NM(76), SITE(104121), t157745, uint32_t(1)); }); }), ({ const Value t157746 = P14_68522; ({ const Value t157747[] = {Value(70.0)}; invoke(t157746, NM(198), SITE(104122), t157747, uint32_t(1)); }); }), Value((180.0 * num(get(P14_68522, NM(191), SITE(104123))))), Value((70.0 * num(get(P14_68522, NM(191), SITE(104124)))))}; invoke(t157742, NM(227), SITE(104125), t157743, uint32_t(4)); }); });
(void)({ const Value t157748 = c2_68519; invoke(t157748, NM(254), SITE(104126), nullptr, uint32_t(0)); });
(void)({ const Value t157749 = c2_68519; ({ const Value t157750[] = {({ const Value t157751 = P14_68522; ({ const Value t157752[] = {Value(f11252(4.0, d_68525))}; invoke(t157751, NM(76), SITE(104127), t157752, uint32_t(1)); }); }), ({ const Value t157753 = P14_68522; ({ const Value t157754[] = {Value(6.0)}; invoke(t157753, NM(198), SITE(104128), t157754, uint32_t(1)); }); })}; invoke(t157749, NM(153), SITE(104129), t157750, uint32_t(2)); }); });
(void)({ const Value t157755 = c2_68519; ({ const Value t157756[] = {Value(((-0.34) * d_68525))}; invoke(t157755, NM(526), SITE(104130), t157756, uint32_t(1)); }); });
double R3_68530 = (42.0 * num(get(P14_68522, NM(191), SITE(104131)))); Value g_68531 = ({ const Value t157757 = c2_68519; ({ const Value t157758[] = {Value(0.0), Value(((-R3_68530) * 0.32)), Value(0.0), Value((R3_68530 * 0.24))}; invoke(t157757, NM(225), SITE(104132), t157758, uint32_t(4)); }); });
(void)({ const Value t157759 = g_68531; ({ const Value t157760[] = {Value(0.0), ({ const Value t157761 = K_68516; ({ const Value t157762[] = {({ const Value t157763 = K_68516; ({ const Value t157764[] = {({ const Value t157765 = mat5_68523; ({ const Value t157766[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t157765, NM(1593), SITE(104133), t157766, uint32_t(1)); }); }), G.WHITE20_2518, Value((0.25 * num(get(L2_68520, NM(223), SITE(104134)))))}; invoke(t157763, NM(189), SITE(104135), t157764, uint32_t(3)); }); })}; invoke(t157761, NM(188), SITE(104136), t157762, uint32_t(1)); }); })}; invoke(t157759, NM(226), SITE(104137), t157760, uint32_t(2)); }); });
(void)({ const Value t157767 = g_68531; ({ const Value t157768[] = {Value(0.55), ({ const Value t157769 = K_68516; ({ const Value t157770[] = {({ const Value t157771 = mat5_68523; ({ const Value t157772[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t157771, NM(1593), SITE(104138), t157772, uint32_t(1)); }); })}; invoke(t157769, NM(188), SITE(104139), t157770, uint32_t(1)); }); })}; invoke(t157767, NM(226), SITE(104140), t157768, uint32_t(2)); }); });
(void)({ const Value t157773 = g_68531; ({ const Value t157774[] = {Value(0.62), ({ const Value t157775 = K_68516; ({ const Value t157776[] = {({ const Value t157777 = mat5_68523; ({ const Value t157778[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t157777, NM(1593), SITE(104141), t157778, uint32_t(1)); }); })}; invoke(t157775, NM(188), SITE(104142), t157776, uint32_t(1)); }); })}; invoke(t157773, NM(226), SITE(104143), t157774, uint32_t(2)); }); });
(void)({ const Value t157779 = g_68531; ({ const Value t157780[] = {Value(1.0), ({ const Value t157781 = K_68516; ({ const Value t157782[] = {({ const Value t157783 = mat5_68523; ({ const Value t157784[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t157783, NM(1593), SITE(104144), t157784, uint32_t(1)); }); })}; invoke(t157781, NM(188), SITE(104145), t157782, uint32_t(1)); }); })}; invoke(t157779, NM(226), SITE(104146), t157780, uint32_t(2)); }); });
(void)({ const Value t157785 = c2_68519; invoke(t157785, NM(132), SITE(104147), nullptr, uint32_t(0)); });
(void)({ const Value t157786 = c2_68519; ({ const Value t157787[] = {Value((-R3_68530)), Value(0.0)}; invoke(t157786, NM(139), SITE(104148), t157787, uint32_t(2)); }); });
(void)({ const Value t157788 = c2_68519; ({ const Value t157789[] = {Value(((-R3_68530) * 0.7)), Value(((-R3_68530) * 0.13)), Value(((-R3_68530) * 0.5)), Value(((-R3_68530) * 0.2)), Value(((-R3_68530) * 0.3)), Value(((-R3_68530) * 0.22))}; invoke(t157788, NM(334), SITE(104149), t157789, uint32_t(6)); }); });
(void)({ const Value t157790 = c2_68519; ({ const Value t157791[] = {Value(((-R3_68530) * 0.22)), Value(((-R3_68530) * 0.38)), Value((R3_68530 * 0.22)), Value(((-R3_68530) * 0.38)), Value((R3_68530 * 0.3)), Value(((-R3_68530) * 0.22))}; invoke(t157790, NM(334), SITE(104150), t157791, uint32_t(6)); }); });
(void)({ const Value t157792 = c2_68519; ({ const Value t157793[] = {Value((R3_68530 * 0.5)), Value(((-R3_68530) * 0.2)), Value((R3_68530 * 0.7)), Value(((-R3_68530) * 0.13)), Value(R3_68530), Value(0.0)}; invoke(t157792, NM(334), SITE(104151), t157793, uint32_t(6)); }); });
(void)({ const Value t157794 = c2_68519; ({ const Value t157795[] = {Value((R3_68530 * 0.6)), Value((R3_68530 * 0.15)), Value((R3_68530 * 0.3)), Value((R3_68530 * 0.2)), Value(0.0), Value((R3_68530 * 0.2))}; invoke(t157794, NM(334), SITE(104152), t157795, uint32_t(6)); }); });
(void)({ const Value t157796 = c2_68519; ({ const Value t157797[] = {Value(((-R3_68530) * 0.3)), Value((R3_68530 * 0.2)), Value(((-R3_68530) * 0.6)), Value((R3_68530 * 0.15)), Value((-R3_68530)), Value(0.0)}; invoke(t157796, NM(334), SITE(104153), t157797, uint32_t(6)); }); });
(void)({ const Value t157798 = c2_68519; invoke(t157798, NM(137), SITE(104154), nullptr, uint32_t(0)); });
(void)({ const Value t157799 = g_68531; set(c2_68519, NM(49), t157799, SITE(104155)); t157799; });
(void)({ const Value t157800 = c2_68519; invoke(t157800, NM(134), SITE(104156), nullptr, uint32_t(0)); });
(void)({ const Value t157803 = ({ const Value t157801 = K_68516; ({ const Value t157802[] = {get(K_68516, NM(195), SITE(104157)), Value(0.85)}; invoke(t157801, NM(188), SITE(104158), t157802, uint32_t(2)); }); }); set(c2_68519, NM(131), t157803, SITE(104159)); t157803; });
(void)({ const Value t157804 = c2_68519; invoke(t157804, NM(136), SITE(104160), nullptr, uint32_t(0)); });
(void)({ const Value t157805 = c2_68519; invoke(t157805, NM(132), SITE(104161), nullptr, uint32_t(0)); });
(void)({ const Value t157806 = c2_68519; ({ const Value t157807[] = {Value(((-R3_68530) * 0.3)), Value(((-R3_68530) * 0.22))}; invoke(t157806, NM(139), SITE(104162), t157807, uint32_t(2)); }); });
(void)({ const Value t157808 = c2_68519; ({ const Value t157809[] = {Value(0.0), Value(((-R3_68530) * 0.15)), Value((R3_68530 * 0.3)), Value(((-R3_68530) * 0.22))}; invoke(t157808, NM(322), SITE(104163), t157809, uint32_t(4)); }); });
(void)({ const Value t157810 = c2_68519; ({ const Value t157811[] = {Value((-R3_68530)), Value(0.0)}; invoke(t157810, NM(139), SITE(104164), t157811, uint32_t(2)); }); });
(void)({ const Value t157812 = c2_68519; ({ const Value t157813[] = {Value(0.0), Value((R3_68530 * 0.1)), Value(R3_68530), Value(0.0)}; invoke(t157812, NM(322), SITE(104165), t157813, uint32_t(4)); }); });
{ double e_68535 = 0.0;
for (; (e_68535 < 9.0); (e_68535 = (e_68535 + 1.0))) {
{
double u_68536 = ((e_68535 - 4.0) / 4.6);
(void)({ const Value t157815 = c2_68519; ({ const Value t157816[] = {Value(((R3_68530 * u_68536) * 0.34)), Value((((-R3_68530) * 0.19) + ((R3_68530 * 0.04) * (1.0 - (u_68536 * u_68536)))))}; invoke(t157815, NM(139), SITE(104166), t157816, uint32_t(2)); }); });
(void)({ const Value t157817 = c2_68519; ({ const Value t157818[] = {Value(((R3_68530 * u_68536) * 0.86)), Value(((R3_68530 * 0.03) * (1.0 - (u_68536 * u_68536))))}; invoke(t157817, NM(138), SITE(104167), t157818, uint32_t(2)); }); });
}
} }
(void)({ const double t157819 = 0.7; set(c2_68519, NM(135), Value(t157819), SITE(104168)); t157819; });
(void)({ const Value t157824 = ({ const Value t157820 = K_68516; ({ const Value t157821[] = {({ const Value t157822 = K_68516; ({ const Value t157823[] = {get(K_68516, NM(195), SITE(104169)), G.BLACK17_2519, Value(0.3)}; invoke(t157822, NM(189), SITE(104170), t157823, uint32_t(3)); }); }), Value(0.5)}; invoke(t157820, NM(188), SITE(104171), t157821, uint32_t(2)); }); }); set(c2_68519, NM(131), t157824, SITE(104172)); t157824; });
(void)({ const Value t157825 = c2_68519; invoke(t157825, NM(136), SITE(104173), nullptr, uint32_t(0)); });
(void)({ const Value t157826 = c2_68519; invoke(t157826, NM(132), SITE(104174), nullptr, uint32_t(0)); });
(void)({ const Value t157827 = c2_68519; ({ const Value t157828[] = {Value((R3_68530 * 0.34)), Value(((-R3_68530) * 0.12))}; invoke(t157827, NM(139), SITE(104175), t157828, uint32_t(2)); }); });
(void)({ const Value t157829 = c2_68519; ({ const Value t157830[] = {Value((R3_68530 * 0.5)), Value(((-R3_68530) * 0.15))}; invoke(t157829, NM(138), SITE(104176), t157830, uint32_t(2)); }); });
(void)({ const Value t157831 = c2_68519; ({ const Value t157832[] = {Value((R3_68530 * 0.58)), Value(((-R3_68530) * 0.05))}; invoke(t157831, NM(138), SITE(104177), t157832, uint32_t(2)); }); });
(void)({ const Value t157833 = c2_68519; ({ const Value t157834[] = {Value((R3_68530 * 0.47)), Value(((-R3_68530) * 0.01))}; invoke(t157833, NM(138), SITE(104178), t157834, uint32_t(2)); }); });
(void)({ const Value t157835 = c2_68519; ({ const Value t157836[] = {Value((R3_68530 * 0.4)), Value(((-R3_68530) * 0.05))}; invoke(t157835, NM(138), SITE(104179), t157836, uint32_t(2)); }); });
(void)({ const Value t157837 = c2_68519; invoke(t157837, NM(137), SITE(104180), nullptr, uint32_t(0)); });
(void)({ const Value t157840 = ({ const Value t157838 = K_68516; ({ const Value t157839[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t157838, NM(188), SITE(104181), t157839, uint32_t(1)); }); }); set(c2_68519, NM(49), t157840, SITE(104182)); t157840; });
(void)({ const Value t157841 = c2_68519; invoke(t157841, NM(134), SITE(104183), nullptr, uint32_t(0)); });
double a2_68532 = (0.3 + ({ double t157842 = (0.22 * std::sin((num(time_68521) * 0.31))); (t157842 * std::sin((num(time_68521) * 0.083))); }));
{ double e_68537 = 0.0;
for (; (e_68537 < 7.0); (e_68537 = (e_68537 + 1.0))) {
{
double u_68538 = ((e_68537 - 3.0) / 3.4); Value q2_68539 = ({ const Value t157844[] = {Value((a2_68532 + (0.6 * ((std::sin(({ double t157845 = (num(time_68521) * 0.5); (t157845 - e_68537); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp_25, undefined, t157844, uint32_t(1)); });
(void)({ const Value t157848 = ({ const Value t157846 = K_68516; ({ const Value t157847[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_68539}; invoke(t157846, NM(188), SITE(104184), t157847, uint32_t(2)); }); }); set(c2_68519, NM(49), t157848, SITE(104185)); t157848; });
(void)({ const Value t157849 = c2_68519; ({ const Value t157850[] = {Value((((R3_68530 * u_68538) * 0.8) - 1.2)), Value((((R3_68530 * 0.035) * (1.0 - (u_68538 * u_68538))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t157849, NM(235), SITE(104186), t157850, uint32_t(4)); }); });
if (less(n3_68524, Value(0.1), 1)) {
(void)({ const Value t157851[] = {K_68516, Value(((R3_68530 * u_68538) * 0.8)), Value((R3_68530 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_68539)) * num(n3_68524)))}; call(G.glow2_1917, undefined, t157851, uint32_t(6)); });
}
}
} }
(void)({ const Value t157852 = c2_68519; invoke(t157852, NM(61), SITE(104187), nullptr, uint32_t(0)); });
(void)({ const Value t157853 = P14_68522; ({ const Value t157854[] = {listed({listed({Value(f11252((-52.0), d_68525)), Value(0.0)}), listed({Value(f11252((-34.0), d_68525)), Value(11.0), Value(f11252((-8.0), d_68525)), Value(5.6)}), listed({Value(f11252(12.0, d_68525)), Value(2.2), Value(f11252(34.0, d_68525)), Value(7.4)}), listed({Value(f11252(52.0, d_68525)), Value(9.0), Value(f11252(70.0, d_68525)), Value(0.0)})}), ({ const Value t157855 = K_68516; ({ const Value t157856[] = {dust2_68527}; invoke(t157855, NM(188), SITE(104188), t157856, uint32_t(1)); }); }), Value(false)}; invoke(t157853, NM(456), SITE(104189), t157854, uint32_t(3)); }); });
(void)({ const Value t157857 = P14_68522; ({ const Value t157858[] = {listed({listed({Value(f11252((-52.0), d_68525)), Value(0.0)}), listed({Value(f11252((-34.0), d_68525)), Value(11.0), Value(f11252((-8.0), d_68525)), Value(5.6)}), listed({Value(f11252(12.0, d_68525)), Value(2.2), Value(f11252(34.0, d_68525)), Value(7.4)}), listed({Value(f11252(52.0, d_68525)), Value(9.0), Value(f11252(70.0, d_68525)), Value(0.0)})}), null}; invoke(t157857, NM(456), SITE(104190), t157858, uint32_t(2)); }); });
Value posts3_68533 = Value(array());
{ double e_68540 = (-6.0);
for (; (e_68540 <= 6.0); (e_68540 = (e_68540 + 1.0))) {
(void)({ const Value t157860 = posts3_68533; ({ const Value t157861[] = {listed({listed({Value((e_68540 * 13.0)), Value(0.0)}), listed({Value((e_68540 * 13.0)), Value(1.7)})})}; invoke(t157860, NM(5), SITE(104191), t157861, uint32_t(1)); }); });
} }
(void)({ const Value t157862 = P14_68522; ({ const Value t157863[] = {posts3_68533, ({ const Value t157864[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_68523, undefined, t157864, uint32_t(1)); }), Value(1.4)}; invoke(t157862, NM(205), SITE(104192), t157863, uint32_t(3)); }); });
(void)({ const Value t157865 = P14_68522; ({ const Value t157866[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t157867[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_68523, undefined, t157867, uint32_t(1)); }), Value(0.9)}; invoke(t157865, NM(205), SITE(104193), t157866, uint32_t(3)); }); });
for (Walk t157868(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t157868.next();) { Value X_68541 = t157868.now();
{
(void)({ const Value t157869 = P14_68522; ({ const Value t157870[] = {listed({listed({listed({X_68541, Value(0.0)}), listed({X_68541, Value(10.0)})})}), null, Value(1.1)}; invoke(t157869, NM(205), SITE(104194), t157870, uint32_t(3)); }); });
(void)({ const Value t157871 = P14_68522; ({ const Value t157872[] = {Value((num(X_68541) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t157873[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_68523, undefined, t157873, uint32_t(1)); })}; invoke(t157871, NM(204), SITE(104195), t157872, uint32_t(5)); }); });
if (less(n3_68524, Value(0.02), 1)) {
{
(void)({ const Value t157874[] = {K_68516, ({ const Value t157875 = P14_68522; ({ const Value t157876[] = {X_68541}; invoke(t157875, NM(76), SITE(104196), t157876, uint32_t(1)); }); }), ({ const Value t157877 = P14_68522; ({ const Value t157878[] = {Value(10.0)}; invoke(t157877, NM(198), SITE(104197), t157878, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68522, NM(191), SITE(104198))))), G.COOL_2358, Value((0.8 * num(n3_68524)))}; call(G.glow2_1917, undefined, t157874, uint32_t(6)); });
(void)({ const Value t157881 = ({ const Value t157879 = K_68516; ({ const Value t157880[] = {G.COOL_2358, Value((0.1 * num(n3_68524)))}; invoke(t157879, NM(188), SITE(104199), t157880, uint32_t(2)); }); }); set(c2_68519, NM(49), t157881, SITE(104200)); t157881; });
(void)({ const Value t157882 = c2_68519; invoke(t157882, NM(132), SITE(104201), nullptr, uint32_t(0)); });
(void)({ const Value t157883 = c2_68519; ({ const Value t157884[] = {({ const Value t157885 = P14_68522; ({ const Value t157886[] = {X_68541}; invoke(t157885, NM(76), SITE(104202), t157886, uint32_t(1)); }); }), ({ const Value t157887 = P14_68522; ({ const Value t157888[] = {Value(10.0)}; invoke(t157887, NM(198), SITE(104203), t157888, uint32_t(1)); }); })}; invoke(t157883, NM(139), SITE(104204), t157884, uint32_t(2)); }); });
(void)({ const Value t157889 = c2_68519; ({ const Value t157890[] = {({ const Value t157891 = P14_68522; ({ const Value t157892[] = {Value(((num(X_68541) * 0.4) - 18.0))}; invoke(t157891, NM(76), SITE(104205), t157892, uint32_t(1)); }); }), ({ const Value t157893 = P14_68522; ({ const Value t157894[] = {Value(0.0)}; invoke(t157893, NM(198), SITE(104206), t157894, uint32_t(1)); }); })}; invoke(t157889, NM(138), SITE(104207), t157890, uint32_t(2)); }); });
(void)({ const Value t157895 = c2_68519; ({ const Value t157896[] = {({ const Value t157897 = P14_68522; ({ const Value t157898[] = {Value(((num(X_68541) * 0.4) + 16.0))}; invoke(t157897, NM(76), SITE(104208), t157898, uint32_t(1)); }); }), ({ const Value t157899 = P14_68522; ({ const Value t157900[] = {Value(0.0)}; invoke(t157899, NM(198), SITE(104209), t157900, uint32_t(1)); }); })}; invoke(t157895, NM(138), SITE(104210), t157896, uint32_t(2)); }); });
(void)({ const Value t157901 = c2_68519; invoke(t157901, NM(134), SITE(104211), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t157902 = P14_68522; ({ const Value t157903[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t157904[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68523, undefined, t157904, uint32_t(1)); })}; invoke(t157902, NM(456), SITE(104212), t157903, uint32_t(2)); }); });
(void)({ const Value t157905 = P14_68522; ({ const Value t157906[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t157907 = K_68516; ({ const Value t157908[] = {({ const Value t157909 = K_68516; ({ const Value t157910[] = {({ const Value t157911 = mat5_68523; ({ const Value t157912[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t157911, NM(1593), SITE(104213), t157912, uint32_t(1)); }); }), G.WARM17_2357, Value((0.9 * num(n3_68524)))}; invoke(t157909, NM(189), SITE(104214), t157910, uint32_t(3)); }); })}; invoke(t157907, NM(188), SITE(104215), t157908, uint32_t(1)); }); })}; invoke(t157905, NM(204), SITE(104216), t157906, uint32_t(5)); }); });
for (Walk t157913(listed({listed({Value((-40.0)), TX(2051)}), listed({Value(44.0), TX(2051)}), listed({Value(84.0), TX(2059)})})); t157913.next();) { const Value t157914 = listOf(t157913.now()); Value X_68542 = element(t157914, 0.0); Value k_68543 = element(t157914, 1.0);
(void)({ const Value t157915 = K_68516; ({ const Value t157916[] = {made(SHAPE(458), {k_68543, add(Value(Jmod(num(get(i_68517, NM(72), SITE(104217))), 90.0)), X_68542), add(get(i_68517, NM(81), SITE(104218)), X_68542), Value((less(X_68542, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7013), Value(0.0), Value(1.0)}), Value((num(get(i_68517, NM(74), SITE(104219))) - 6.0)), Value(function(w11253, "", 1, {K_68516, i_68517}, 2))}; invoke(t157915, NM(1442), SITE(104220), t157916, uint32_t(3)); }); });
}
{ double e_68545 = 0.0;
for (; (e_68545 < 6.0); (e_68545 = (e_68545 + 1.0))) {
(void)({ const Value t157918[] = {K_68516, Value(({ double t157921 = ({ double t157919 = (num(get(i_68517, NM(81), SITE(104221))) - 22.0); (t157919 + (e_68545 * 9.4)); }); (t157921 + (1.5 * std::sin(({ double t157920 = (num(time_68521) * 0.1); (t157920 + e_68545); })))); })), Value((num(get(i_68517, NM(74), SITE(104222))) - 9.0)), made(SHAPE(1730), {Value((truthy(double(i32(e_68545) & i32(1.0))) ? (-1.0) : 1.0)), ((e_68545 == 2.0) ? TX(608) : ({ 0.0; undefined; })), element(G.HUE_2583, 2.0)})}; call(G.standing_2520, undefined, t157918, uint32_t(4)); });
} }
return undefined;
}
// function 87094
Value w11309(const Call& c) { (void)c;   const Value v_68872 = c.fn->held_()[0];  Value i_68873 = c[0]; 
return ({ const Value t158844[] = {({ const Value t158845 = v_68872; ({ const Value t158846[] = {i_68873, add(i_68873, Value(2.0))}; invoke(t158845, NM(187), SITE(104761), t158846, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(104760)), undefined, t158844, uint32_t(2)); });
}
// bigdome 87658
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69075 = c[0]; Value i_69076 = c[1]; Value T4_69077 = c[2]; 
Value P14_69078 = ({ const Value t159389[] = {K_69075, i_69076, T4_69077}; call(G.begin2_2574, undefined, t159389, uint32_t(3)); }); Value mat5_69079 = ({ const Value t159390[] = {K_69075, T4_69077}; call(G.matOf_2591, undefined, t159390, uint32_t(2)); }); const Value t159391 = K_69075; needObject(t159391); Value c2_69080 = get(t159391, NM(99), SITE(105066)); Value L2_69081 = get(t159391, NM(190), SITE(105067)); double R3_69082 = 52.0; Value r_69083 = get(T4_69077, NM(97), SITE(105068));
(void)f3196(K_69075, P14_69078, Value(0.0), Value(R3_69082), made(SHAPE(1741), {mat5_69079, get(i_69076, NM(72), SITE(105069)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_69084 = 0.0;
for (; (e_69084 < 7.0); (e_69084 = (e_69084 + 1.0))) {
{
double x_69085 = ({ double t159394 = ((e_69084 - 3.0) * 12.0); (t159394 + (4.0 * (num(({ const Value t159393[] = {Value(e_69084)}; call(r_69083, undefined, t159393, uint32_t(1)); })) - 0.5))); }); double h4_69086 = (12.0 + ({ double t159396 = (20.0 * num(({ const Value t159395[] = {Value((e_69084 + 9.0))}; call(r_69083, undefined, t159395, uint32_t(1)); }))); (t159396 * (1.0 - (std::fabs((e_69084 - 3.0)) / 4.4))); })); double w_69087 = (3.4 + (2.0 * num(({ const Value t159397[] = {Value((e_69084 + 20.0))}; call(r_69083, undefined, t159397, uint32_t(1)); }))));
(void)({ const Value t159398 = P14_69078; ({ const Value t159399[] = {Value((x_69085 - w_69087)), Value(1.0), Value((2.0 * w_69087)), Value(h4_69086), ({ const Value t159400[] = {({ Value t159401 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t159401, Jmod(e_69084, 3.0)); })}; call(mat5_69079, undefined, t159400, uint32_t(1)); })}; invoke(t159398, NM(204), SITE(105070), t159399, uint32_t(5)); }); });
if (less(get(P14_69078, NM(191), SITE(105071)), Value(0.7), 1)) {
{ double y_69088 = 3.0;
for (; (y_69088 < (h4_69086 - 1.0)); (void)(y_69088 = (y_69088 + 3.4))) {
{ double q2_69089 = (-1.0);
for (; (q2_69089 <= 1.0); (q2_69089 = (q2_69089 + 1.0))) {
{
(void)({ const Value t159407 = ({ const Value t159404[] = {K_69075, ({ const Value t159405[] = {({ Value t159406 = get(i_69076, NM(72), SITE(105072)); add(t159406, Value(e_69084)); }), Value(double(i32(y_69088) | i32(0.0))), Value((q2_69089 + 2.0))}; call(G.hash_29, undefined, t159405, uint32_t(3)); })}; call(G.pane3_1915, undefined, t159404, uint32_t(2)); }); set(c2_69080, NM(49), t159407, SITE(105073)); t159407; });
(void)({ const Value t159408 = c2_69080; ({ const Value t159409[] = {({ const Value t159410 = P14_69078; ({ const Value t159411[] = {Value(((x_69085 + ((q2_69089 * w_69087) * 0.6)) - 0.7))}; invoke(t159410, NM(76), SITE(105074), t159411, uint32_t(1)); }); }), ({ const Value t159412 = P14_69078; ({ const Value t159413[] = {Value((y_69088 + 1.8))}; invoke(t159412, NM(198), SITE(105075), t159413, uint32_t(1)); }); }), Value((1.4 * num(get(P14_69078, NM(191), SITE(105076))))), Value((1.7 * num(get(P14_69078, NM(191), SITE(105077)))))}; invoke(t159408, NM(235), SITE(105078), t159409, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t159414(listed({Value(((-R3_69082) - 15.0)), Value((R3_69082 + 15.0))})); t159414.next();) { Value x_69090 = t159414.now();
(void)f3196(K_69075, P14_69078, x_69090, Value(13.0), made(SHAPE(1742), {mat5_69079, add(get(i_69076, NM(72), SITE(105079)), x_69090), Value(0.66)}));
}
return undefined;
}
// S11 88046
Value w11376(const Call& c) { (void)c;     Value u_69281 = c[0]; 
return Value(({ double t159902 = (num(u_69281) * num(u_69281)); (t159902 * (3.0 - (2.0 * num(u_69281)))); }));
}
// wood 88334
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value d_69366 = c[0]; 
return ({ const Value t160018[] = {d_69366, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2631, undefined, t160018, uint32_t(5)); });
}
// function 90766
Value w11549(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_70168 = c.fn->held_()[0]; const double w_70170 = num(c.fn->held_()[1]); const Value K_70164 = c.fn->held_()[2];  Value q2_70173 = c[0]; Value e_70174 = c[1]; 
return ({ const Value t161341 = P14_70168; ({ const Value t161342[] = {Value(((w_70170 / 2.0) + 3.1)), Value((7.0 - (num(e_70174) * 0.54))), Value(2.6), Value(0.55), ({ const Value t161343[] = {K_70164, q2_70173, Value((0.3 + (0.7 * num(({ const Value t161344[] = {K_70164}; call(G.eve3_2639, undefined, t161344, uint32_t(1)); })))))}; call(G.lit4_2641, undefined, t161343, uint32_t(3)); }), Value(false)}; invoke(t161341, NM(204), SITE(106071), t161342, uint32_t(6)); }); });
}
// brewery 91977
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value K_70645 = c[0]; Value i_70646 = c[1]; Value T4_70647 = c[2]; 
Value P14_70648 = ({ const Value t162746[] = {K_70645, T4_70647}; call(G.at6_2743, undefined, t162746, uint32_t(2)); }); Value f3_70649 = ({ const Value t162747[] = {K_70645}; call(G.near6_1913, undefined, t162747, uint32_t(1)); }); Value s2_70650 = get(i_70646, NM(72), SITE(106820));
(void)({ const Value t162748[] = {K_70645, P14_70648, Value((-14.0)), Value(9.0), s2_70650}; call(G.storehouse_2742, undefined, t162748, uint32_t(5)); });
(void)({ const Value t162749[] = {K_70645, P14_70648, Value(6.0), Value(9.0), add(s2_70650, Value(1.0))}; call(G.storehouse_2742, undefined, t162749, uint32_t(5)); });
(void)({ const Value t162750 = P14_70648; ({ const Value t162751[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t162752[] = {G.PLASTER3_2733}; call(f3_70649, undefined, t162752, uint32_t(1)); })}; invoke(t162750, NM(204), SITE(106821), t162751, uint32_t(5)); }); });
(void)({ const Value t162753[] = {K_70645, P14_70648, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t162754[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70649, undefined, t162754, uint32_t(1)); }), s2_70650}; call(G.lattice2_2736, undefined, t162753, uint32_t(8)); });
(void)({ const Value t162755 = P14_70648; ({ const Value t162756[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t162757 = K_70645; ({ const Value t162758[] = {({ const Value t162759 = K_70645; ({ const Value t162760[] = {({ const Value t162761 = get(K_70645, NM(190), SITE(106822)); ({ const Value t162762[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t162761, NM(229), SITE(106823), t162762, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t162763[] = {K_70645}; call(G.eve3_2639, undefined, t162763, uint32_t(1)); }))))}; invoke(t162759, NM(189), SITE(106824), t162760, uint32_t(3)); }); })}; invoke(t162757, NM(188), SITE(106825), t162758, uint32_t(1)); }); })}; invoke(t162755, NM(204), SITE(106826), t162756, uint32_t(5)); }); });
(void)({ const Value t162764[] = {K_70645, P14_70648, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2098)}; call(G.noren_2653, undefined, t162764, uint32_t(8)); });
(void)({ const Value t162765[] = {K_70645, P14_70648, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t162766[] = {element(G.TILE5_2731, 0.0)}; call(f3_70649, undefined, t162766, uint32_t(1)); }), made(SHAPE(518), {TX(140), Value(0.8), Value(0.6)})}; call(G.roof2_2648, undefined, t162765, uint32_t(8)); });
(void)({ const Value t162767 = P14_70648; ({ const Value t162768[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t162769[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_70649, undefined, t162769, uint32_t(1)); })}; invoke(t162767, NM(207), SITE(106827), t162768, uint32_t(4)); }); });
(void)({ const Value t162770 = P14_70648; ({ const Value t162771[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t162772[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_70649, undefined, t162772, uint32_t(1)); }), Value(1.0)}; invoke(t162770, NM(205), SITE(106828), t162771, uint32_t(3)); }); });
(void)({ const Value t162773 = P14_70648; ({ const Value t162774[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t162775[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_70649, undefined, t162775, uint32_t(1)); })}; invoke(t162773, NM(204), SITE(106829), t162774, uint32_t(5)); }); });
(void)({ const Value t162776[] = {K_70645, P14_70648, ({ Value t162778 = listed({TX(7841), TX(7842), TX(7843)}); element(t162778, ({ const Value t162777[] = {s2_70650, Value(3.0)}; call(G.mod2_2693, undefined, t162777, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t162779[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_70649, undefined, t162779, uint32_t(1)); })}; call(G.down2_2638, undefined, t162776, uint32_t(7)); });
if (less(({ const Value t162780 = T4_70647; ({ const Value t162781[] = {Value(2.0)}; invoke(t162780, NM(97), SITE(106830), t162781, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t162782[] = {K_70645, P14_70648, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_70650}; call(G.steam_2688, undefined, t162782, uint32_t(8)); });
}
{ double e_70651 = 0.0;
for (; (e_70651 < 4.0); (e_70651 = (e_70651 + 1.0))) {
{ double y_70652 = 0.0;
for (; ({ double t162785 = y_70652; (t162785 < (3.0 - ((e_70651 > 1.0) ? 1.0 : 0.0))); }); (y_70652 = (y_70652 + 1.0))) {
{
(void)({ const Value t162786 = P14_70648; ({ const Value t162787[] = {Value((((-4.4) + (e_70651 * 1.1)) + 7.4)), Value((y_70652 * 0.8)), Value(1.0), Value(0.78), ({ const Value t162788[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_70649, undefined, t162788, uint32_t(1)); })}; invoke(t162786, NM(204), SITE(106831), t162787, uint32_t(5)); }); });
(void)({ const Value t162789 = P14_70648; ({ const Value t162790[] = {listed({listed({listed({Value((3.0 + (e_70651 * 1.1))), Value(((y_70652 * 0.8) + 0.4))}), listed({Value((4.0 + (e_70651 * 1.1))), Value(((y_70652 * 0.8) + 0.4))})})}), ({ const Value t162791[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_70649, undefined, t162791, uint32_t(1)); }), Value(1.0)}; invoke(t162789, NM(205), SITE(106832), t162790, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// gassho 92171
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_70774 = c[0]; Value i_70775 = c[1]; Value T4_70776 = c[2]; 
Value P14_70777 = ({ const Value t163194[] = {K_70774, T4_70776}; call(G.at6_2743, undefined, t163194, uint32_t(2)); }); Value s2_70778 = get(i_70775, NM(72), SITE(107047));
for (Walk t163195(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t163195.next();) { const Value t163196 = listOf(t163195.now()); Value a2_70779 = element(t163196, 0.0); Value k_70780 = element(t163196, 1.0); Value e_70781 = element(t163196, 2.0);
(void)f3463(K_70774, P14_70777, a2_70779, k_70780, add(s2_70778, e_70781));
}
(void)({ const Value t163197[] = {K_70774, P14_70777, listed({listed({Value((-24.0)), Value(15.0), TX(2187)}), listed({Value(25.0), Value(17.0), TX(2187)}), listed({Value(9.0), Value(5.0), TX(2213)})}), s2_70778}; call(G.trees_2748, undefined, t163197, uint32_t(4)); });
return undefined;
}
// rim 92283
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K_70851 = c[0]; Value P14_70852 = c[1]; Value a2_70853 = c[2]; Value b_70854 = c[3]; Value y_70855 = c[4]; Value seed2_70856 = c[5]; Value n3_70857 = c[6]; 
Value f3_70858 = ({ const Value t163417[] = {K_70851}; call(G.near6_1913, undefined, t163417, uint32_t(1)); });
{ Box* e_70859 = box(Value(0.0));
for (bool t163418 = false;; t163418 = true) { if (t163418) { e_70859 = box(e_70859->v); (e_70859->v = Value((num(e_70859->v) + 1.0)));
 } if (!less(e_70859->v, n3_70857, 0)) break;
{
double w_70860 = ({ double t163420 = ((num(b_70854) - num(a2_70853)) / num(n3_70857)); (t163420 * (0.42 + (0.22 * num(({ const Value t163419[] = {seed2_70856, e_70859->v, Value(11.0)}; call(G.hash_29, undefined, t163419, uint32_t(3)); }))))); });
Value x_70861 = add(a2_70853, Value((({ double t163421 = (num(b_70854) - num(a2_70853)); (t163421 * num(add(e_70859->v, Value(0.5)))); }) / num(n3_70857)))); double h4_70862 = (0.34 + (0.2 * num(({ const Value t163422[] = {seed2_70856, e_70859->v, Value(12.0)}; call(G.hash_29, undefined, t163422, uint32_t(3)); }))));
(void)({ const Value t163423 = P14_70852; ({ const Value t163424[] = {({ const Value t163425 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t163426[] = {Value(function(w11634, "", 2, {x_70861, Value(w_70860), seed2_70856, Value(reinterpret_cast<uint64_t>(e_70859), 0), y_70855, Value(h4_70862)}, 2))}; invoke(t163425, NM(41), SITE(107146), t163426, uint32_t(1)); }); }), ({ const Value t163427[] = {(truthy(({ const bool t163429 = less(get(K_70851, NM(300), SITE(107147)), Value(0.4), 1); !t163429 ? Value(t163429) : Value(double(i32(num(e_70859->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t163428 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t163428, Jmod(num(e_70859->v), 3.0)); }))}; call(f3_70858, undefined, t163427, uint32_t(1)); })}; invoke(t163423, NM(203), SITE(107148), t163424, uint32_t(2)); }); });
}
} }
return undefined;
}
// logs 93419
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value K_71623 = c[0]; Value q2_71624 = c[1]; Value T4_71625 = c[2]; 
Value P14_71626 = ({ const Value t165588[] = {K_71623, T4_71625}; call(G.at7_2782, undefined, t165588, uint32_t(2)); }); Value f3_71627 = ({ const Value t165589[] = {K_71623}; call(G.near6_1913, undefined, t165589, uint32_t(1)); });
(void)({ const Value t165590 = T4_71625; ({ const Value t165591[] = {get(T4_71625, NM(0), SITE(108395)), get(T4_71625, NM(33), SITE(108396)), Value(2.4)}; invoke(t165590, NM(281), SITE(108397), t165591, uint32_t(3)); }); });
{ double y_71628 = 0.0;
for (; (y_71628 < 3.0); (y_71628 = (y_71628 + 1.0))) {
{ double e_71629 = 0.0;
for (; ({ double t165594 = e_71629; (t165594 < (5.0 - y_71628)); }); (e_71629 = (e_71629 + 1.0))) {
(void)({ const Value t165595 = P14_71626; ({ const Value t165596[] = {Value(({ double t165597 = ((-1.8) + (e_71629 * 0.82)); (t165597 + (y_71628 * 0.41)); })), Value((0.4 + (y_71628 * 0.7))), Value(0.4), ({ const Value t165598[] = {({ const Value t165599[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t165600[] = {get(q2_71624, NM(78), SITE(108398)), Value(e_71629), Value(y_71628)}; call(G.hash_29, undefined, t165600, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165599, uint32_t(3)); })}; call(f3_71627, undefined, t165598, uint32_t(1)); })}; invoke(t165595, NM(207), SITE(108399), t165596, uint32_t(4)); }); });
} }
} }
(void)({ const Value t165601 = P14_71626; ({ const Value t165602[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t165603[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_71627, undefined, t165603, uint32_t(1)); }), Value(1.8)}; invoke(t165601, NM(205), SITE(108400), t165602, uint32_t(3)); }); });
return undefined;
}
// lavender 93457
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value K_71652 = c[0]; Value q2_71653 = c[1]; Value T4_71654 = c[2]; 
(void)({ const Value t165660[] = {K_71652, q2_71653, T4_71654, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t165665 = ({ const Value t165661[] = {({ const Value t165662[] = {K_71652}; call(G.dayOf2_2627, undefined, t165662, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t165661, uint32_t(3)); }); (num(t165665) * (1.0 - num(({ const Value t165663[] = {({ const Value t165664[] = {K_71652}; call(G.dayOf2_2627, undefined, t165664, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t165663, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2803, undefined, t165660, uint32_t(6)); });
return undefined;
}
// bay2 93999
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value X_71893 = c[0]; Value z_71894 = c[1]; Value base9_71895 = c[2]; Value k_71896 = c[3]; Value sd_71897 = c[4]; 
return Value((less(z_71894, Value(72.0), 0) ? (num(base9_71895) - 1.2) : (less(z_71894, Value(800.0), 0) ? (-8.0) : (less(z_71894, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t166183[] = {sd_71897, add(k_71896, Value(100.0)), X_71893, Value((num(z_71894) * 0.3))}; call(G.ribs2_2832, undefined, t166183, uint32_t(4)); }))))))));
}
// constructor 95563
Value w11908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_72233 = c[0]; 
(void)({ const Value t166786 = scene3_72233; set(self, NM(99), t166786, SITE(109160)); t166786; });
(void)({ const Value t166787 = construct(global(NM(369), SITE(109161)), nullptr, uint32_t(0)); set(self, NM(191), t166787, SITE(109162)); t166787; });
return self;
}
// bay3 96057
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value d_72592 = c[0]; 
return ({ const Value t167272[] = {Value((66.0 - num(({ const Value t167273[] = {d_72592}; call(G.abs9_2929, undefined, t167273, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t167272, uint32_t(3)); });
}
// function 97143
Value w12170(const Call& c) { (void)c;   const Value h4_73597 = c.fn->held_()[0];  Value s2_73618 = c[0]; 
return Value((less(s2_73618, add(get(h4_73597, NM(100), SITE(110490)), Value(24.0)), 1) && less(s2_73618, Value((num(get(h4_73597, NM(169), SITE(110491))) - 24.0)), 0)));
}
// function 97174
Value w12191(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0];  Value f3_73675 = c[0]; 
return Value((num(({ const Value t168917[] = {f3_73675}; call(o_73669, undefined, t168917, uint32_t(1)); })) - 0.9));
}
// lean2 98012
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74224 = c[0]; Value y_74225 = c[1]; 
return (equal(get(s2_74224, NM(9), SITE(111250)), TX(2244)) ? ({ Value t169685 = get(s2_74224, NM(169), SITE(111232)); add(t169685, Value(({ Value t169684 = ({ const Value t169680[] = {Value(({ double t169681 = (num(y_74225) - num(get(s2_74224, NM(598), SITE(111233)))); (t169681 / num(get(s2_74224, NM(155), SITE(111234)))); }))}; call(G.clamp_25, undefined, t169680, uint32_t(1)); }); (num(t169684) * num(({ const Value t169682[] = {Value((({ Value t169683 = get(s2_74224, NM(32), SITE(111235)); (num(t169683) - num(get(s2_74224, NM(38), SITE(111236)))); }) / 2.0)), Value(0.0), Value((num(get(s2_74224, NM(827), SITE(111237))) / 2.0))}; call(G.clamp_25, undefined, t169682, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t169691 = ({ const Value t169690 = get(s2_74224, NM(209), SITE(111245)); !truthy(t169690) ? t169690 : Value(!equal(get(get(s2_74224, NM(209), SITE(111246)), NM(9), SITE(111247)), TX(1711))); }); !truthy(t169691) ? t169691 : Value(less(y_74225, get(get(s2_74224, NM(209), SITE(111248)), NM(598), SITE(111249)), 1)); })) ? ({ Value t169689 = get(s2_74224, NM(169), SITE(111238)); add(t169689, Value((({ Value t169688 = ({ const Value t169686[] = {Value(({ double t169687 = (num(y_74225) - num(get(get(s2_74224, NM(209), SITE(111239)), NM(598), SITE(111240)))); (t169687 / num(get(get(s2_74224, NM(209), SITE(111241)), NM(155), SITE(111242)))); }))}; call(G.clamp_25, undefined, t169686, uint32_t(1)); }); (num(t169688) * num(get(s2_74224, NM(827), SITE(111243)))); }) / 2.0))); }) : get(s2_74224, NM(169), SITE(111244))));
}
// left_ 100131
Value w12397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74542 = c[0]; Value z_74543 = c[1]; 
Value h4_74544 = ({ const Value t170482 = self; ({ const Value t170483[] = {X_74542, z_74543}; invoke(t170482, NM(2939), SITE(111773), t170483, uint32_t(2)); }); });
return ((less(z_74543, Value(30.0), 1) && less(z_74543, Value(230.0), 0)) ? f3515(get(self, NM(32), SITE(111774)), X_74542, z_74543, h4_74544) : h4_74544);
}
// function 100251
Value w12426(const Call& c) { (void)c;   const Value s2_74704 = c.fn->held_()[0];  Value i_74705 = c[0]; 
return Value((less(s2_74704, get(i_74705, NM(81), SITE(112130)), 1) && less(s2_74704, get(i_74705, NM(82), SITE(112131)), 0)));
}
// function 100368
Value w12447(const Call& c) { (void)c;     Value v_74801 = c[0]; Value i2_74802 = c[1]; 
return add(v_74801, Value((num(i2_74802) * 7.0)));
}
// function 101181
Value w12587(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75669 = c[0]; 
return ({ const Value t172618 = self; ({ const Value t172619[] = {k_75669, Value(G.DEEP3_3103), Value(40.0), G.WIDED_3111, Value(false)}; invoke(t172618, NM(2961), SITE(113876), t172619, uint32_t(5)); }); });
}
// show 101442
Value w12607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75761 = c[0]; 
(void)({ const Value t172950 = self; ({ const Value t172951[] = {q2_75761}; invoke(t172950, NM(1419), SITE(114277), t172951, uint32_t(1)); }); });
(void)({ const Value t172954 = ({ const Value t172952 = get(self, NM(1283), SITE(114278)); ({ const Value t172953[] = {get(q2_75761, NM(2968), SITE(114279))}; invoke(t172952, NM(147), SITE(114280), t172953, uint32_t(1)); }); }); set(q2_75761, NM(155), t172954, SITE(114281)); t172954; });
(void)({ const double t172955 = 0.0; set(self, NM(2526), Value(t172955), SITE(114282)); t172955; });
if (truthy(get(self, NM(2985), SITE(114283)))) {
{
(void)({ const bool t172956 = false; set(self, NM(2985), Value(t172956), SITE(114284)); t172956; });
(void)({ const bool t172957 = true; set(self, NM(2974), Value(t172957), SITE(114285)); t172957; });
}
}
if (!truthy(element(get(self, NM(107), SITE(114286)), 0.0))) {
{
(void)({ const Value t172958 = q2_75761; put(get(self, NM(107), SITE(114287)), Value(0.0), t172958); t172958; });
(void)({ const double t172959 = 1.0; set(self, NM(93), Value(t172959), SITE(114288)); t172959; });
}
} else {
{
(void)({ const Value t172960 = q2_75761; put(get(self, NM(107), SITE(114289)), Value(1.0), t172960); t172960; });
(void)({ const double t172961 = 0.0; set(self, NM(93), Value(t172961), SITE(114290)); t172961; });
}
}
(void)({ const double t172962 = 0.0; set(self, NM(1143), Value(t172962), SITE(114291)); t172962; });
return undefined;
}
// lid 103047
Value w12697(const Call& c) { (void)c;     Value P14_76133 = c[0]; 
(void)({ const Value t173721 = P14_76133; ({ const Value t173722[] = {TX(8029), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t173721, NM(1710), SITE(114770), t173722, uint32_t(4)); }); });
(void)({ const Value t173723 = P14_76133; ({ const Value t173724[] = {TX(8030), Value(0.7), TX(2299), Value(0.8)}; invoke(t173723, NM(1709), SITE(114771), t173724, uint32_t(4)); }); });
return undefined;
}
// lid 103308
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76173 = c[0]; 
(void)({ const Value t173965 = P14_76173; ({ const Value t173966[] = {({ const Value t173967[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173967, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173965, NM(192), SITE(114841), t173966, uint32_t(4)); }); });
return undefined;
}
// back 103598
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76237 = c[0]; 
for (Walk t174220(listed({Value(30.0)})); t174220.next();) { Value x_76238 = t174220.now();
(void)({ const Value t174221 = P14_76237; ({ const Value t174222[] = {glue({TX(2295), x_76238, TX(8074), x_76238, TX(8075)}), Value(1.4), TX(1408), Value(0.95)}; invoke(t174221, NM(1709), SITE(114920), t174222, uint32_t(4)); }); });
}
(void)({ const Value t174223[] = {P14_76237, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8076), Value(true), Value(1.6), TX(2304)}; call(G.lam_5900, undefined, t174223, uint32_t(6)); });
(void)({ const Value t174224 = P14_76237; ({ const Value t174225[] = {({ const Value t174226[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3162, undefined, t174226, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t174224, NM(156), SITE(114921), t174225, uint32_t(4)); }); });
(void)({ const Value t174227 = P14_76237; ({ const Value t174228[] = {({ const Value t174229[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174229, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174227, NM(156), SITE(114922), t174228, uint32_t(4)); }); });
(void)({ const Value t174230 = P14_76237; ({ const Value t174231[] = {({ const Value t174232[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174232, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1551), Value(0.05)}), listed({Value(0.9), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t174230, NM(192), SITE(114923), t174231, uint32_t(4)); }); });
(void)({ const Value t174233 = P14_76237; ({ const Value t174234[] = {({ const Value t174235[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3162, undefined, t174235, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t174233, NM(154), SITE(114924), t174234, uint32_t(3)); }); });
(void)({ const Value t174236 = P14_76237; ({ const Value t174237[] = {TX(1405), ({ const Value t174238[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3162, undefined, t174238, uint32_t(5)); })}; invoke(t174236, NM(217), SITE(114925), t174237, uint32_t(2)); }); });
(void)({ const Value t174239 = P14_76237; ({ const Value t174240[] = {({ const Value t174241[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_3164, undefined, t174241, uint32_t(5)); }), TX(2304), Value(0.9)}; invoke(t174239, NM(154), SITE(114926), t174240, uint32_t(3)); }); });
return undefined;
}
// face 104170
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76328 = c[0]; 
(void)({ const Value t174941 = P14_76328; ({ const Value t174942[] = {({ const Value t174943[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3162, undefined, t174943, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174941, NM(154), SITE(115112), t174942, uint32_t(3)); }); });
return undefined;
}
// function 104492
Value w12804(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76387 = c.fn->held_()[0];   
for (Walk t175350(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t175350.next();) { Value x_76389 = t175350.now();
(void)({ const Value t175351 = P14_76387; ({ const Value t175352[] = {({ const Value t175353[] = {x_76389, Value(210.0), add(x_76389, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t175353, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t175351, NM(154), SITE(115229), t175352, uint32_t(3)); }); });
}
return undefined;
}
// function 105664
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76580 = c.fn->held_()[0];   
(void)({ const Value t176463 = P14_76580; ({ const Value t176464[] = {({ const Value t176465[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3162, undefined, t176465, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t176463, NM(192), SITE(115555), t176464, uint32_t(4)); }); });
(void)({ const Value t176466 = P14_76580; ({ const Value t176467[] = {({ const Value t176468[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3163, undefined, t176468, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176466, NM(154), SITE(115556), t176467, uint32_t(2)); }); });
(void)({ const Value t176469 = P14_76580; ({ const Value t176470[] = {TX(8207), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t176469, NM(154), SITE(115557), t176470, uint32_t(2)); }); });
(void)({ const Value t176471 = P14_76580; ({ const Value t176472[] = {TX(8208), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t176471, NM(154), SITE(115558), t176472, uint32_t(2)); }); });
for (Walk t176473(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t176473.next();) { const Value t176474 = listOf(t176473.now()); Value y_76583 = element(t176474, 0.0); Value o_76584 = element(t176474, 1.0); Value c2_76585 = element(t176474, 2.0);
{ double i_76586 = (-4.0);
for (; (i_76586 < 5.0); (i_76586 = (i_76586 + 1.0))) {
{
Value x_76587 = add(Value((i_76586 * 34.0)), o_76584);
(void)({ const Value t176476 = P14_76580; ({ const Value t176477[] = {glue({TX(2295), Value((num(x_76587) - 24.0)), TX(25), Value((num(y_76583) - 22.0)), TX(2312), Value((num(x_76587) - 22.0)), TX(25), add(y_76583, Value(10.0)), TX(183), add(x_76587, Value(4.0)), TX(25), add(y_76583, Value(20.0)), TX(183), add(x_76587, Value(14.0)), TX(25), add(y_76583, Value(4.0)), TX(2312), add(x_76587, Value(6.0)), TX(25), add(y_76583, Value(8.0)), TX(183), add(x_76587, Value(2.0)), TX(25), Value((num(y_76583) - 2.0)), TX(183), add(x_76587, Value(22.0)), TX(25), Value((num(y_76583) - 22.0)), TX(2297)}), c2_76585}; invoke(t176476, NM(154), SITE(115559), t176477, uint32_t(2)); }); });
(void)({ const Value t176478 = P14_76580; ({ const Value t176479[] = {glue({TX(2295), Value((num(x_76587) - 23.0)), TX(25), Value((num(y_76583) - 8.0)), TX(2312), Value((num(x_76587) - 18.0)), TX(25), add(y_76583, Value(12.0)), TX(183), add(x_76587, Value(4.0)), TX(25), add(y_76583, Value(18.0)), TX(183), add(x_76587, Value(13.0)), TX(25), add(y_76583, Value(4.0))}), Value(1.8), TX(1551), Value(0.85)}; invoke(t176478, NM(156), SITE(115560), t176479, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 105819
Value w12901(const Call& c) { (void)c; Value self = c.self;    Value P14_76617 = c[0]; 
(void)({ Value t176577 = get(self, NM(81), SITE(115591)); f4061(P14_76617, t176577, get(self, NM(2441), SITE(115592))); });
return undefined;
}
// first 105864
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76626 = c[0]; 
(void)({ const Value t176612 = P14_76626; ({ const Value t176613[] = {TX(8213), Value(2.6), TX(2336), Value(1.0)}; invoke(t176612, NM(156), SITE(115601), t176613, uint32_t(4)); }); });
(void)({ const Value t176614 = P14_76626; ({ const Value t176615[] = {({ const Value t176616[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3162, undefined, t176616, uint32_t(4)); }), TX(2304)}; invoke(t176614, NM(169), SITE(115602), t176615, uint32_t(2)); }); });
return undefined;
}
// back 105887
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76631 = c[0]; 
(void)({ const Value t176651[] = {P14_76631, ({ const Value t176652[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t176652, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3205, undefined, t176651, uint32_t(5)); });
(void)({ const Value t176653 = P14_76631; ({ const Value t176654[] = {({ const Value t176655[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3162, undefined, t176655, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176653, NM(156), SITE(115614), t176654, uint32_t(4)); }); });
(void)({ const Value t176656[] = {P14_76631}; call(G.bare2_3254, undefined, t176656, uint32_t(1)); });
return undefined;
}
// function 105971
Value w12923(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76653 = c.fn->held_()[0];   
(void)({ const Value t176770 = P14_76653; ({ const Value t176771[] = {({ const Value t176772[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3161, undefined, t176772, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t176770, NM(169), SITE(115648), t176771, uint32_t(3)); }); });
return undefined;
}
// rear 107785
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77028 = c[0]; 
Value B8_77029 = ({ const Value t178902[] = {G.S02_3298, TX(8350)}; call(G.hull4_3293, undefined, t178902, uint32_t(2)); });
(void)({ const Value t178903 = P14_77028; ({ const Value t178904[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t178903, NM(513), SITE(116339), t178904, uint32_t(3)); }); });
(void)({ const Value t178905 = P14_77028; ({ const Value t178906[] = {({ const Value t178907[] = {TX(8351)}; call(G.m_3292, undefined, t178907, uint32_t(1)); }), TX(1408)}; invoke(t178905, NM(154), SITE(116340), t178906, uint32_t(2)); }); });
(void)({ const Value t178908 = P14_77028; ({ const Value t178909[] = {B8_77029}; invoke(t178908, NM(154), SITE(116341), t178909, uint32_t(1)); }); });
(void)({ const Value t178910[] = {P14_77028, B8_77029, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3296, undefined, t178910, uint32_t(6)); });
(void)({ const Value t178911 = P14_77028; ({ const Value t178912[] = {({ const Value t178913[] = {TX(8352)}; call(G.m_3292, undefined, t178913, uint32_t(1)); }), TX(1408)}; invoke(t178911, NM(154), SITE(116342), t178912, uint32_t(2)); }); });
(void)({ const Value t178914 = P14_77028; ({ const Value t178915[] = {({ const Value t178916[] = {TX(8353)}; call(G.m_3292, undefined, t178916, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t178914, NM(192), SITE(116343), t178915, uint32_t(4)); }); });
(void)({ const Value t178917 = P14_77028; ({ const Value t178918[] = {({ const Value t178919[] = {TX(8354)}; call(G.s_3291, undefined, t178919, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t178917, NM(1710), SITE(116344), t178918, uint32_t(4)); }); });
(void)({ const Value t178920 = P14_77028; ({ const Value t178921[] = {({ const Value t178922[] = {TX(8355)}; call(G.s_3291, undefined, t178922, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178920, NM(1709), SITE(116345), t178921, uint32_t(4)); }); });
(void)({ const Value t178923 = P14_77028; ({ const Value t178924[] = {({ const Value t178925[] = {TX(8356)}; call(G.s_3291, undefined, t178925, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t178923, NM(1710), SITE(116346), t178924, uint32_t(4)); }); });
(void)({ const Value t178926 = P14_77028; ({ const Value t178927[] = {({ const Value t178928[] = {TX(8357)}; call(G.m_3292, undefined, t178928, uint32_t(1)); }), TX(1430)}; invoke(t178926, NM(154), SITE(116347), t178927, uint32_t(2)); }); });
(void)({ const Value t178929 = P14_77028; ({ const Value t178930[] = {({ const Value t178931[] = {TX(8357)}; call(G.m_3292, undefined, t178931, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t178929, NM(192), SITE(116348), t178930, uint32_t(4)); }); });
(void)({ const Value t178932 = P14_77028; ({ const Value t178933[] = {({ const Value t178934[] = {TX(8358)}; call(G.m_3292, undefined, t178934, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t178932, NM(192), SITE(116349), t178933, uint32_t(4)); }); });
(void)({ const Value t178935 = P14_77028; ({ const Value t178936[] = {({ const Value t178937[] = {TX(8359)}; call(G.s_3291, undefined, t178937, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.75)}; invoke(t178935, NM(156), SITE(116350), t178936, uint32_t(4)); }); });
Value H5_77030 = ({ const Value t178938[] = {TX(8360)}; call(G.m_3292, undefined, t178938, uint32_t(1)); });
(void)({ const Value t178939 = P14_77028; ({ const Value t178940[] = {H5_77030, TX(1400), Value(0.5)}; invoke(t178939, NM(154), SITE(116351), t178940, uint32_t(3)); }); });
(void)({ const Value t178941 = P14_77028; ({ const Value t178942[] = {H5_77030, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(0.3), TX(1400), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t178941, NM(192), SITE(116352), t178942, uint32_t(4)); }); });
(void)({ const Value t178943[] = {P14_77028, B8_77029, Value(74.0), Value(81.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178943, uint32_t(6)); });
(void)({ const Value t178944 = P14_77028; ({ const Value t178945[] = {({ const Value t178946[] = {TX(8361)}; call(G.s_3291, undefined, t178946, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t178944, NM(1709), SITE(116353), t178945, uint32_t(4)); }); });
(void)({ const Value t178947 = P14_77028; ({ const Value t178948[] = {TX(8362), Value(0.5), TX(2299), Value(0.8)}; invoke(t178947, NM(156), SITE(116354), t178948, uint32_t(4)); }); });
(void)({ const Value t178949 = P14_77028; ({ const Value t178950[] = {TX(8363), Value(0.4), TX(2299), Value(0.7)}; invoke(t178949, NM(1709), SITE(116355), t178950, uint32_t(4)); }); });
(void)({ const Value t178951 = P14_77028; ({ const Value t178952[] = {({ const Value t178953[] = {TX(8364)}; call(G.s_3291, undefined, t178953, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178951, NM(1709), SITE(116356), t178952, uint32_t(4)); }); });
for (Walk t178954(listed({TX(8365), TX(8366)})); t178954.next();) { Value L2_77032 = t178954.now();
{
(void)({ const Value t178955 = P14_77028; ({ const Value t178956[] = {({ const Value t178957[] = {L2_77032}; call(G.s_3291, undefined, t178957, uint32_t(1)); }), TX(2336)}; invoke(t178955, NM(169), SITE(116357), t178956, uint32_t(2)); }); });
(void)({ const Value t178958 = P14_77028; ({ const Value t178959[] = {({ const Value t178960[] = {L2_77032}; call(G.s_3291, undefined, t178960, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t178958, NM(1709), SITE(116358), t178959, uint32_t(4)); }); });
}
}
for (Walk t178961(listed({TX(8367), TX(8368)})); t178961.next();) { Value L2_77033 = t178961.now();
{
(void)({ const Value t178962 = P14_77028; ({ const Value t178963[] = {TX(23), ({ const Value t178964[] = {L2_77033}; call(G.s_3291, undefined, t178964, uint32_t(1)); })}; invoke(t178962, NM(217), SITE(116359), t178963, uint32_t(2)); }); });
(void)({ const Value t178965 = P14_77028; ({ const Value t178966[] = {({ const Value t178967[] = {L2_77033}; call(G.s_3291, undefined, t178967, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8035), Value(0.85)}), listed({Value(0.35), TX(8035), Value(0.2)}), listed({Value(0.8), TX(8035), Value(0.0)}), listed({Value(1.0), TX(8035), Value(0.6)})})}; invoke(t178965, NM(1710), SITE(116360), t178966, uint32_t(4)); }); });
}
}
for (Walk t178968(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t178968.next();) { const Value t178969 = listOf(t178968.now()); Value a2_77034 = element(t178969, 0.0); Value b_77035 = element(t178969, 1.0);
(void)({ const Value t178970 = P14_77028; ({ const Value t178971[] = {glue({TX(2295), a2_77034, TX(8369), add(a2_77034, Value(1.2)), TX(8370), add(a2_77034, Value(3.4)), TX(8371), Value((num(add(a2_77034, b_77035)) / 2.0)), TX(8372), Value((num(b_77035) - 3.4)), TX(8371), Value((num(b_77035) - 1.2)), TX(8370), b_77035, TX(8373)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t178970, NM(1709), SITE(116361), t178971, uint32_t(4)); }); });
}
(void)({ const Value t178972 = P14_77028; ({ const Value t178973[] = {TX(1405), ({ const Value t178974[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box4_3295, undefined, t178974, uint32_t(5)); }), TX(8035)}; invoke(t178972, NM(217), SITE(116362), t178973, uint32_t(3)); }); });
(void)({ const Value t178975 = P14_77028; ({ const Value t178976[] = {({ const Value t178977[] = {TX(8374)}; call(G.m_3292, undefined, t178977, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t178975, NM(192), SITE(116363), t178976, uint32_t(4)); }); });
(void)({ const Value t178978 = P14_77028; ({ const Value t178979[] = {TX(8375), Value(0.4), TX(2299), Value(0.7)}; invoke(t178978, NM(156), SITE(116364), t178979, uint32_t(4)); }); });
(void)({ const Value t178980 = P14_77028; ({ const Value t178981[] = {TX(8376), Value(0.35), TX(2299), Value(0.4)}; invoke(t178980, NM(1709), SITE(116365), t178981, uint32_t(4)); }); });
(void)({ const Value t178982 = P14_77028; ({ const Value t178983[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t178982, NM(542), SITE(116366), t178983, uint32_t(4)); }); });
(void)({ const Value t178984 = P14_77028; ({ const Value t178985[] = {({ const Value t178986[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box4_3295, undefined, t178986, uint32_t(5)); }), TX(1408)}; invoke(t178984, NM(169), SITE(116367), t178985, uint32_t(2)); }); });
(void)({ const Value t178987 = P14_77028; ({ const Value t178988[] = {TX(2329), ({ const Value t178989[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box4_3295, undefined, t178989, uint32_t(5)); })}; invoke(t178987, NM(217), SITE(116368), t178988, uint32_t(2)); }); });
(void)({ const Value t178990 = P14_77028; ({ const Value t178991[] = {({ const Value t178992[] = {TX(8377)}; call(G.s_3291, undefined, t178992, uint32_t(1)); }), TX(8035)}; invoke(t178990, NM(169), SITE(116369), t178991, uint32_t(2)); }); });
(void)({ const Value t178993 = P14_77028; ({ const Value t178994[] = {({ const Value t178995[] = {TX(8377)}; call(G.s_3291, undefined, t178995, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t178993, NM(1709), SITE(116370), t178994, uint32_t(4)); }); });
(void)({ const Value t178996[] = {P14_77028, B8_77029, Value(50.0), Value(58.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178996, uint32_t(6)); });
(void)({ const Value t178997 = P14_77028; ({ const Value t178998[] = {({ const Value t178999[] = {TX(8378)}; call(G.s_3291, undefined, t178999, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t178997, NM(156), SITE(116371), t178998, uint32_t(4)); }); });
Value D9_77031 = ({ const Value t179000[] = {TX(8379)}; call(G.m_3292, undefined, t179000, uint32_t(1)); });
(void)({ const Value t179001 = P14_77028; ({ const Value t179002[] = {D9_77031, TX(2304)}; invoke(t179001, NM(154), SITE(116372), t179002, uint32_t(2)); }); });
(void)({ const Value t179003 = P14_77028; ({ const Value t179004[] = {D9_77031, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t179003, NM(192), SITE(116373), t179004, uint32_t(4)); }); });
(void)({ const Value t179005 = P14_77028; ({ const Value t179006[] = {({ const Value t179007[] = {TX(8380)}; call(G.m_3292, undefined, t179007, uint32_t(1)); }), TX(1408)}; invoke(t179005, NM(154), SITE(116374), t179006, uint32_t(2)); }); });
{ double x_77036 = 1.5;
for (; (x_77036 < 77.0); (void)(x_77036 = (x_77036 + 2.6))) {
(void)({ const Value t179009 = P14_77028; ({ const Value t179010[] = {glue({TX(2295), Value(x_77036), TX(25), Value((43.8 - (x_77036 * 0.012))), TX(2296), Value(x_77036), TX(25), Value((46.6 - (x_77036 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t179009, NM(1709), SITE(116375), t179010, uint32_t(4)); }); });
} }
(void)({ const Value t179011 = P14_77028; ({ const Value t179012[] = {({ const Value t179013[] = {TX(8381)}; call(G.s_3291, undefined, t179013, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t179011, NM(156), SITE(116376), t179012, uint32_t(4)); }); });
for (Walk t179014(listed({Value(15.0), Value(44.0)})); t179014.next();) { Value x_77037 = t179014.now();
{
(void)({ const Value t179015 = P14_77028; ({ const Value t179016[] = {({ const Value t179017[] = {glue({Value((num(x_77037) - 1.1)), TX(8382), add(x_77037, Value(1.1)), TX(8382), add(x_77037, Value(0.4)), TX(8383), Value((num(x_77037) - 1.6)), TX(8384)})}; call(G.s_3291, undefined, t179017, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t179015, NM(169), SITE(116377), t179016, uint32_t(2)); }); });
(void)({ const Value t179018 = P14_77028; ({ const Value t179019[] = {glue({TX(2295), add(x_77037, Value(1.1)), TX(8307), add(x_77037, Value(0.4)), TX(8385)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t179018, NM(1709), SITE(116378), t179019, uint32_t(4)); }); });
}
}
(void)({ const Value t179020 = P14_77028; ({ const Value t179021[] = {({ const Value t179022[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3294, undefined, t179022, uint32_t(4)); }), TX(1408)}; invoke(t179020, NM(169), SITE(116379), t179021, uint32_t(2)); }); });
(void)({ const Value t179023 = P14_77028; ({ const Value t179024[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t179023, NM(709), SITE(116380), t179024, uint32_t(3)); }); });
(void)({ const Value t179025 = P14_77028; ({ const Value t179026[] = {({ const Value t179027[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3294, undefined, t179027, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.95)}; invoke(t179025, NM(1709), SITE(116381), t179026, uint32_t(4)); }); });
(void)({ const Value t179028 = P14_77028; ({ const Value t179029[] = {({ const Value t179030[] = {TX(8386)}; call(G.s_3291, undefined, t179030, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t179028, NM(1709), SITE(116382), t179029, uint32_t(4)); }); });
return undefined;
}
// function 110055
Value w13168(const Call& c) { (void)c;     Value p_77711 = c[0]; 
return element(p_77711, 1.0);
}
// function 111300
Value w13212(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77936 = c.fn->held_()[0];   
Value b_77937 = ({ const Value t186245[] = {TX(9810)}; call(G.shut_3318, undefined, t186245, uint32_t(1)); });
(void)({ const Value t186246 = P14_77936; ({ const Value t186247[] = {b_77937, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186246, NM(192), SITE(118835), t186247, uint32_t(4)); }); });
(void)({ const Value t186248 = P14_77936; ({ const Value t186249[] = {({ const Value t186250[] = {TX(9811)}; call(G.run4_3319, undefined, t186250, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186248, NM(156), SITE(118836), t186249, uint32_t(4)); }); });
(void)({ const Value t186251 = P14_77936; ({ const Value t186252[] = {({ const Value t186253[] = {TX(9812)}; call(G.run4_3319, undefined, t186253, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186251, NM(156), SITE(118837), t186252, uint32_t(4)); }); });
(void)({ const Value t186254 = P14_77936; ({ const Value t186255[] = {({ const Value t186256[] = {TX(9813)}; call(G.run4_3319, undefined, t186256, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186254, NM(156), SITE(118838), t186255, uint32_t(4)); }); });
(void)({ const Value t186257 = P14_77936; ({ const Value t186258[] = {({ const Value t186259[] = {TX(9814)}; call(G.run4_3319, undefined, t186259, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186257, NM(156), SITE(118839), t186258, uint32_t(4)); }); });
return undefined;
}
// dash 113040
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78313 = c[0]; 
(void)({ const Value t189343 = P14_78313; ({ const Value t189344[] = {TX(10404), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t189343, NM(154), SITE(119942), t189344, uint32_t(2)); }); });
(void)({ const Value t189345 = P14_78313; ({ const Value t189346[] = {TX(10405), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t189345, NM(192), SITE(119943), t189346, uint32_t(4)); }); });
(void)({ const Value t189347 = P14_78313; ({ const Value t189348[] = {TX(10406), TX(1408)}; invoke(t189347, NM(154), SITE(119944), t189348, uint32_t(2)); }); });
(void)({ const Value t189349 = P14_78313; ({ const Value t189350[] = {TX(10407), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t189349, NM(156), SITE(119945), t189350, uint32_t(4)); }); });
(void)({ const Value t189351[] = {P14_78313, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189351, uint32_t(7)); });
(void)({ const Value t189352 = P14_78313; ({ const Value t189353[] = {({ const Value t189354[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box6_3371, undefined, t189354, uint32_t(5)); }), TX(1408)}; invoke(t189352, NM(154), SITE(119946), t189353, uint32_t(2)); }); });
(void)({ const Value t189355 = P14_78313; ({ const Value t189356[] = {({ const Value t189357[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189357, uint32_t(3)); }), TX(2304)}; invoke(t189355, NM(154), SITE(119947), t189356, uint32_t(2)); }); });
(void)({ const Value t189358 = P14_78313; ({ const Value t189359[] = {({ const Value t189360[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189360, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189358, NM(156), SITE(119948), t189359, uint32_t(4)); }); });
(void)({ const Value t189361 = P14_78313; ({ const Value t189362[] = {TX(10408), Value(0.7), TX(2336), Value(0.9)}; invoke(t189361, NM(156), SITE(119949), t189362, uint32_t(4)); }); });
(void)({ const Value t189363 = P14_78313; ({ const Value t189364[] = {TX(10409), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189363, NM(154), SITE(119950), t189364, uint32_t(2)); }); });
(void)({ const Value t189365[] = {P14_78313, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189365, uint32_t(7)); });
(void)({ const Value t189366[] = {P14_78313, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189366, uint32_t(7)); });
(void)({ const Value t189367 = P14_78313; ({ const Value t189368[] = {TX(10410), TX(22)}; invoke(t189367, NM(154), SITE(119951), t189368, uint32_t(2)); }); });
(void)({ const Value t189369 = P14_78313; ({ const Value t189370[] = {({ const Value t189371[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box6_3371, undefined, t189371, uint32_t(5)); }), TX(1408)}; invoke(t189369, NM(154), SITE(119952), t189370, uint32_t(2)); }); });
(void)({ const Value t189372 = P14_78313; ({ const Value t189373[] = {({ const Value t189374[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box6_3371, undefined, t189374, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t189372, NM(192), SITE(119953), t189373, uint32_t(4)); }); });
for (Walk t189375(listed({Value(28.6), Value(51.4)})); t189375.next();) { Value x_78314 = t189375.now();
(void)({ const Value t189376 = P14_78313; ({ const Value t189377[] = {({ const Value t189378[] = {x_78314, Value((-40.0)), Value(1.3)}; call(G.ell_3370, undefined, t189378, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t189376, NM(154), SITE(119954), t189377, uint32_t(3)); }); });
}
for (Walk t189379(listed({Value(30.6), Value(40.0), Value(49.4)})); t189379.next();) { Value x_78315 = t189379.now();
{
(void)({ const Value t189380 = P14_78313; ({ const Value t189381[] = {({ const Value t189382[] = {x_78315, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189382, uint32_t(3)); }), TX(1408)}; invoke(t189380, NM(154), SITE(119955), t189381, uint32_t(2)); }); });
(void)({ const Value t189383 = P14_78313; ({ const Value t189384[] = {({ const Value t189385[] = {x_78315, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189385, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189383, NM(156), SITE(119956), t189384, uint32_t(4)); }); });
}
}
(void)({ const Value t189386 = P14_78313; ({ const Value t189387[] = {TX(10411), TX(1408)}; invoke(t189386, NM(154), SITE(119957), t189387, uint32_t(2)); }); });
(void)({ const Value t189388 = P14_78313; ({ const Value t189389[] = {TX(10412), Value(0.6), TX(2336), Value(0.7)}; invoke(t189388, NM(156), SITE(119958), t189389, uint32_t(4)); }); });
(void)({ const Value t189390[] = {P14_78313, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189390, uint32_t(7)); });
(void)({ const Value t189391 = P14_78313; ({ const Value t189392[] = {TX(10413), Value(0.35), TX(1408), Value(0.7)}; invoke(t189391, NM(156), SITE(119959), t189392, uint32_t(4)); }); });
(void)({ const Value t189393[] = {P14_78313, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3376, undefined, t189393, uint32_t(5)); });
return undefined;
}
// p 114628
Value f13362(double r_78743, double o_78744, double c2_78739, double s2_78740) { 
return glue({Value(((r_78743 * c2_78739) - (o_78744 * s2_78740))), TX(25), Value(((r_78743 * s2_78740) + (o_78744 * c2_78739)))});
}
// front 116262
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79172 = c[0]; 
Value D9_79173 = ({ const Value t194934[] = {G.F38_3443}; call(G.sym_3368, undefined, t194934, uint32_t(1)); });
(void)({ const Value t194935 = P14_79172; ({ const Value t194936[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194935, NM(513), SITE(122117), t194936, uint32_t(3)); }); });
(void)({ const Value t194937[] = {P14_79172, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3374, undefined, t194937, uint32_t(4)); });
(void)({ const Value t194938 = P14_79172; ({ const Value t194939[] = {({ const Value t194940[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t194940, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194938, NM(154), SITE(122118), t194939, uint32_t(2)); }); });
(void)({ const Value t194941 = P14_79172; ({ const Value t194942[] = {D9_79173}; invoke(t194941, NM(154), SITE(122119), t194942, uint32_t(1)); }); });
(void)({ const Value t194943[] = {P14_79172, D9_79173, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3372, undefined, t194943, uint32_t(5)); });
Value W6_79174 = TX(11518);
(void)({ const Value t194944[] = {P14_79172, W6_79174, TX(11519), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194944, uint32_t(6)); });
(void)({ const Value t194945 = P14_79172; ({ const Value t194946[] = {W6_79174, Value(0.9), TX(1407), Value(0.95)}; invoke(t194945, NM(156), SITE(122120), t194946, uint32_t(4)); }); });
(void)({ const Value t194947 = P14_79172; ({ const Value t194948[] = {W6_79174, Value(0.25), TX(2299), Value(0.45)}; invoke(t194947, NM(156), SITE(122121), t194948, uint32_t(4)); }); });
(void)({ const Value t194949 = P14_79172; ({ const Value t194950[] = {({ const Value t194951[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t194951, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194949, NM(154), SITE(122122), t194950, uint32_t(3)); }); });
for (Walk t194952(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t194952.next();) { Value x_79181 = t194952.now();
{
(void)({ const Value t194953 = P14_79172; ({ const Value t194954[] = {glue({TX(2295), x_79181, TX(11520), Value((num(x_79181) - 21.0)), TX(11521)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t194953, NM(156), SITE(122123), t194954, uint32_t(4)); }); });
(void)({ const Value t194955 = P14_79172; ({ const Value t194956[] = {glue({TX(2295), Value((num(x_79181) - 24.0)), TX(11522), Value((num(x_79181) - 2.0)), TX(11523)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194955, NM(156), SITE(122124), t194956, uint32_t(4)); }); });
}
}
Value N8_79175 = TX(11524);
(void)({ const Value t194957 = P14_79172; ({ const Value t194958[] = {N8_79175}; invoke(t194957, NM(154), SITE(122125), t194958, uint32_t(1)); }); });
(void)({ const Value t194959 = P14_79172; ({ const Value t194960[] = {N8_79175, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194959, NM(192), SITE(122126), t194960, uint32_t(4)); }); });
(void)({ const Value t194961 = P14_79172; ({ const Value t194962[] = {TX(11525), Value(0.45), TX(2299), Value(0.55)}; invoke(t194961, NM(156), SITE(122127), t194962, uint32_t(4)); }); });
(void)({ const Value t194963 = P14_79172; ({ const Value t194964[] = {TX(11526), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194963, NM(1710), SITE(122128), t194964, uint32_t(4)); }); });
(void)({ const Value t194965 = P14_79172; ({ const Value t194966[] = {TX(11527), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.26)})})}; invoke(t194965, NM(1710), SITE(122129), t194966, uint32_t(4)); }); });
(void)({ const Value t194967 = P14_79172; ({ const Value t194968[] = {TX(11528), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194967, NM(192), SITE(122130), t194968, uint32_t(4)); }); });
(void)({ const Value t194969 = P14_79172; ({ const Value t194970[] = {TX(11529), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194969, NM(1710), SITE(122131), t194970, uint32_t(4)); }); });
{ double i_79182 = 0.0;
for (; (i_79182 < 5.0); (i_79182 = (i_79182 + 1.0))) {
(void)({ const Value t194972 = P14_79172; ({ const Value t194973[] = {glue({TX(11530), Value((80.0 + (i_79182 * 1.0))), TX(11531), Value((79.0 + (i_79182 * 0.95)))}), Value(0.4), TX(1400), Value(0.75)}; invoke(t194972, NM(1709), SITE(122132), t194973, uint32_t(4)); }); });
} }
(void)({ const Value t194974 = P14_79172; ({ const Value t194975[] = {TX(11532), Value(0.3), TX(1400), Value(0.3)}; invoke(t194974, NM(1709), SITE(122133), t194975, uint32_t(4)); }); });
Value M6_79176 = TX(11533);
(void)({ const Value t194976 = P14_79172; ({ const Value t194977[] = {TX(11534), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t194976, NM(192), SITE(122134), t194977, uint32_t(4)); }); });
(void)({ const Value t194978 = P14_79172; ({ const Value t194979[] = {M6_79176, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t194978, NM(154), SITE(122135), t194979, uint32_t(2)); }); });
(void)({ const Value t194980 = P14_79172; ({ const Value t194981[] = {M6_79176, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t194980, NM(192), SITE(122136), t194981, uint32_t(4)); }); });
(void)({ const Value t194982 = P14_79172; ({ const Value t194983[] = {M6_79176, Value(0.5), TX(2299), Value(0.85)}; invoke(t194982, NM(156), SITE(122137), t194983, uint32_t(4)); }); });
(void)({ const Value t194984 = P14_79172; ({ const Value t194985[] = {TX(11535), TX(1407)}; invoke(t194984, NM(154), SITE(122138), t194985, uint32_t(2)); }); });
(void)({ const Value t194986 = P14_79172; ({ const Value t194987[] = {TX(11536), Value(0.3), TX(2299), Value(0.7)}; invoke(t194986, NM(156), SITE(122139), t194987, uint32_t(4)); }); });
(void)({ const Value t194988 = P14_79172; ({ const Value t194989[] = {({ const Value t194990[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194990, uint32_t(3)); }), TX(1407)}; invoke(t194988, NM(154), SITE(122140), t194989, uint32_t(2)); }); });
(void)({ const Value t194991 = P14_79172; ({ const Value t194992[] = {({ const Value t194993[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3370, undefined, t194993, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t194991, NM(154), SITE(122141), t194992, uint32_t(2)); }); });
(void)({ const Value t194994 = P14_79172; ({ const Value t194995[] = {({ const Value t194996[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194996, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194994, NM(156), SITE(122142), t194995, uint32_t(4)); }); });
Value G14_79177 = TX(11537);
(void)({ const Value t194997 = P14_79172; ({ const Value t194998[] = {G14_79177, TX(1407)}; invoke(t194997, NM(169), SITE(122143), t194998, uint32_t(2)); }); });
(void)({ const Value t194999 = P14_79172; ({ const Value t195000[] = {G14_79177, Value(0.4), TX(2299), Value(0.8)}; invoke(t194999, NM(1709), SITE(122144), t195000, uint32_t(4)); }); });
Value H5_79178 = TX(11538);
(void)({ const Value t195001 = P14_79172; ({ const Value t195002[] = {H5_79178, TX(1430)}; invoke(t195001, NM(169), SITE(122145), t195002, uint32_t(2)); }); });
(void)({ const Value t195003 = P14_79172; ({ const Value t195004[] = {H5_79178, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.5), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t195003, NM(1710), SITE(122146), t195004, uint32_t(4)); }); });
(void)({ const Value t195005 = P14_79172; ({ const Value t195006[] = {({ const Value t195007[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t195007, uint32_t(3)); }), TX(1407)}; invoke(t195005, NM(169), SITE(122147), t195006, uint32_t(2)); }); });
(void)({ const Value t195008 = P14_79172; ({ const Value t195009[] = {({ const Value t195010[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t195010, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t195008, NM(1709), SITE(122148), t195009, uint32_t(4)); }); });
(void)({ const Value t195011 = P14_79172; ({ const Value t195012[] = {TX(166), ({ const Value t195013[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t195013, uint32_t(3)); })}; invoke(t195011, NM(217), SITE(122149), t195012, uint32_t(2)); }); });
{ double x_79183 = 52.0;
for (; (x_79183 < 64.0); (void)(x_79183 = (x_79183 + 1.7))) {
(void)({ const Value t195015 = P14_79172; ({ const Value t195016[] = {glue({TX(2295), Value(x_79183), TX(11539), Value(x_79183), TX(11540)}), Value(0.18), TX(2318), Value(0.55)}; invoke(t195015, NM(1709), SITE(122150), t195016, uint32_t(4)); }); });
} }
(void)({ const Value t195017 = P14_79172; ({ const Value t195018[] = {H5_79178, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.55), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t195017, NM(1710), SITE(122151), t195018, uint32_t(4)); }); });
(void)({ const Value t195019 = P14_79172; ({ const Value t195020[] = {TX(11541), Value(0.5), TX(1551), Value(0.7)}; invoke(t195019, NM(1709), SITE(122152), t195020, uint32_t(4)); }); });
Value U2_79179 = TX(11542);
(void)({ const Value t195021 = P14_79172; ({ const Value t195022[] = {U2_79179, TX(1407)}; invoke(t195021, NM(169), SITE(122153), t195022, uint32_t(2)); }); });
(void)({ const Value t195023 = P14_79172; ({ const Value t195024[] = {U2_79179, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t195023, NM(1710), SITE(122154), t195024, uint32_t(4)); }); });
(void)({ const Value t195025 = P14_79172; ({ const Value t195026[] = {U2_79179, Value(0.4), TX(2299), Value(0.7)}; invoke(t195025, NM(1709), SITE(122155), t195026, uint32_t(4)); }); });
Value I2_79180 = TX(11543);
(void)({ const Value t195027 = P14_79172; ({ const Value t195028[] = {I2_79180, TX(1407)}; invoke(t195027, NM(169), SITE(122156), t195028, uint32_t(2)); }); });
(void)({ const Value t195029 = P14_79172; ({ const Value t195030[] = {I2_79180, Value(0.35), TX(2299), Value(0.7)}; invoke(t195029, NM(1709), SITE(122157), t195030, uint32_t(4)); }); });
(void)({ const Value t195031 = P14_79172; ({ const Value t195032[] = {TX(1711), TX(11544), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t195031, NM(217), SITE(122158), t195032, uint32_t(3)); }); });
(void)({ const Value t195033 = P14_79172; ({ const Value t195034[] = {TX(8011), TX(11545)}; invoke(t195033, NM(217), SITE(122159), t195034, uint32_t(2)); }); });
(void)({ const Value t195035[] = {P14_79172, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3444, undefined, t195035, uint32_t(4)); });
(void)({ const Value t195036 = P14_79172; ({ const Value t195037[] = {TX(11546), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t195036, NM(1710), SITE(122160), t195037, uint32_t(4)); }); });
(void)({ const Value t195038 = P14_79172; ({ const Value t195039[] = {({ const Value t195040[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box6_3371, undefined, t195040, uint32_t(5)); }), TX(1408)}; invoke(t195038, NM(154), SITE(122161), t195039, uint32_t(2)); }); });
(void)({ const Value t195041 = P14_79172; ({ const Value t195042[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t195041, NM(542), SITE(122162), t195042, uint32_t(4)); }); });
return undefined;
}
// strip4 116702
Value f13435(double y02_79291, double y12_79292) { 
Value d_79293 = glue({TX(2295), ({ const Value t195760 = f13434(y02_79291, 0.0); ({ const Value t195761[] = {Value(1.0)}; invoke(t195760, NM(145), SITE(122451), t195761, uint32_t(1)); }); }), TX(25), Value(y02_79291)});
{ double y_79294 = y02_79291;
for (; (y_79294 <= (y12_79292 + 0.01)); (void)(y_79294 = (y_79294 + ((y12_79292 - y02_79291) / 4.0)))) {
(void)(d_79293 = ({ Value t195767 = d_79293; add(t195767, glue({TX(2296), ({ const Value t195763 = f13434(y_79294, 1.0); ({ const Value t195764[] = {Value(1.0)}; invoke(t195763, NM(145), SITE(122452), t195764, uint32_t(1)); }); }), TX(25), ({ const Value t195765 = Value(y_79294); ({ const Value t195766[] = {Value(1.0)}; invoke(t195765, NM(145), SITE(122453), t195766, uint32_t(1)); }); })})); }));
} }
{ double y_79295 = y12_79292;
for (; (y_79295 >= (y02_79291 - 0.01)); (void)(y_79295 = (y_79295 - ((y12_79292 - y02_79291) / 4.0)))) {
(void)(d_79293 = ({ Value t195773 = d_79293; add(t195773, glue({TX(2296), ({ const Value t195769 = f13434(y_79295, 0.0); ({ const Value t195770[] = {Value(1.0)}; invoke(t195769, NM(145), SITE(122454), t195770, uint32_t(1)); }); }), TX(25), ({ const Value t195771 = Value(y_79295); ({ const Value t195772[] = {Value(1.0)}; invoke(t195771, NM(145), SITE(122455), t195772, uint32_t(1)); }); })})); }));
} }
return add(d_79293, TX(2297));
}
// draw 117696
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79535 = c[0]; 
Value c2_79536 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_79537 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t197524[] = {P14_79535, Value(4.0), Value(25.0)}; call(G.stalks_3330, undefined, t197524, uint32_t(3)); });
for (Walk t197525(listed({Value((-1.0)), Value(1.0)})); t197525.next();) { Value k_79539 = t197525.now();
{
(void)({ const Value t197526[] = {P14_79535, listed({listed({Value((num(k_79539) * 4.0)), Value(0.4)}), listed({Value((num(k_79539) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_79536}; call(G.spoke2_3328, undefined, t197526, uint32_t(5)); });
(void)({ const Value t197527[] = {P14_79535, listed({listed({Value((num(k_79539) * 3.0)), Value((-3.0))}), listed({Value((num(k_79539) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_79536}; call(G.spoke2_3328, undefined, t197527, uint32_t(5)); });
(void)({ const Value t197528 = P14_79535; ({ const Value t197529[] = {glue({TX(2295), Value((num(k_79539) * 7.0)), TX(12024), Value((num(k_79539) * 17.0)), TX(12025)}), Value(0.8), e_79537, Value(0.9)}; invoke(t197528, NM(156), SITE(123098), t197529, uint32_t(4)); }); });
(void)({ const Value t197530 = P14_79535; ({ const Value t197531[] = {glue({TX(2295), Value((num(k_79539) * 5.6)), TX(12026), Value((num(k_79539) * 10.4)), TX(12027)}), Value(0.8), e_79537, Value(0.9)}; invoke(t197530, NM(156), SITE(123099), t197531, uint32_t(4)); }); });
}
}
(void)({ const Value t197532[] = {P14_79535, Value(19.4), Value(2.5), c2_79536}; call(G.rim2_3327, undefined, t197532, uint32_t(4)); });
Value h4_79538 = ({ const Value t197533[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3320, undefined, t197533, uint32_t(3)); });
(void)({ const Value t197534 = P14_79535; ({ const Value t197535[] = {h4_79538, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t197534, NM(192), SITE(123100), t197535, uint32_t(4)); }); });
(void)({ const Value t197536 = P14_79535; ({ const Value t197537[] = {h4_79538, Value(0.4), TX(1408), Value(0.8)}; invoke(t197536, NM(156), SITE(123101), t197537, uint32_t(4)); }); });
(void)({ const Value t197538 = P14_79535; ({ const Value t197539[] = {({ const Value t197540[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3320, undefined, t197540, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t197538, NM(156), SITE(123102), t197539, uint32_t(4)); }); });
return undefined;
}
// dash 118799
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79779 = c[0]; 
Value T4_79780 = ({ const Value t199718[] = {P14_79779}; call(G.top_3469, undefined, t199718, uint32_t(1)); });
(void)({ const Value t199719 = P14_79779; ({ const Value t199720[] = {TX(12445), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199719, NM(154), SITE(123854), t199720, uint32_t(2)); }); });
(void)({ const Value t199721 = P14_79779; ({ const Value t199722[] = {TX(12446), T4_79780, Value(0.85)}; invoke(t199721, NM(154), SITE(123855), t199722, uint32_t(3)); }); });
(void)({ const Value t199723 = P14_79779; ({ const Value t199724[] = {TX(12447), Value(0.8), TX(1408), Value(1.0)}; invoke(t199723, NM(156), SITE(123856), t199724, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_79779; ({ const Value t199726[] = {({ const Value t199727[] = {Value((-46.0)), Value(31.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3321, undefined, t199727, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199725, NM(154), SITE(123857), t199726, uint32_t(2)); }); });
(void)({ const Value t199728 = P14_79779; ({ const Value t199729[] = {TX(12448), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t199728, NM(154), SITE(123858), t199729, uint32_t(2)); }); });
Value A3_79781 = ({ const Value t199730[] = {TX(12449)}; call(G.shut_3318, undefined, t199730, uint32_t(1)); });
(void)({ const Value t199731 = P14_79779; ({ const Value t199732[] = {A3_79781, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t199731, NM(154), SITE(123859), t199732, uint32_t(2)); }); });
(void)({ const Value t199733 = P14_79779; ({ const Value t199734[] = {A3_79781, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199733, NM(192), SITE(123860), t199734, uint32_t(4)); }); });
{ double x_79785 = (-108.0);
for (; (x_79785 < (-72.0)); (void)(x_79785 = (x_79785 + 5.0))) {
(void)({ const Value t199736 = P14_79779; ({ const Value t199737[] = {({ const Value t199738[] = {Value(x_79785), Value(((-42.6) + ((x_79785 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3320, undefined, t199738, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t199736, NM(154), SITE(123861), t199737, uint32_t(2)); }); });
} }
Value Z5_79782 = ({ const Value t199739[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box5_3321, undefined, t199739, uint32_t(5)); });
(void)({ const Value t199740 = P14_79779; ({ const Value t199741[] = {Z5_79782, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t199740, NM(154), SITE(123862), t199741, uint32_t(2)); }); });
(void)({ const Value t199742 = P14_79779; ({ const Value t199743[] = {Z5_79782, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t199742, NM(192), SITE(123863), t199743, uint32_t(4)); }); });
(void)({ const Value t199744 = P14_79779; ({ const Value t199745[] = {({ const Value t199746[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box5_3321, undefined, t199746, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199744, NM(154), SITE(123864), t199745, uint32_t(2)); }); });
for (Walk t199747(listed({Value((-90.0)), Value((-68.0))})); t199747.next();) { Value x_79786 = t199747.now();
(void)({ const Value t199748 = P14_79779; ({ const Value t199749[] = {({ const Value t199750[] = {x_79786, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t199750, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t199748, NM(154), SITE(123865), t199749, uint32_t(2)); }); });
}
(void)({ const Value t199751 = P14_79779; ({ const Value t199752[] = {TX(12450), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t199751, NM(154), SITE(123866), t199752, uint32_t(2)); }); });
Value H5_79783 = ({ const Value t199753[] = {TX(12451)}; call(G.shut_3318, undefined, t199753, uint32_t(1)); });
(void)({ const Value t199754 = P14_79779; ({ const Value t199755[] = {H5_79783, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199754, NM(154), SITE(123867), t199755, uint32_t(2)); }); });
(void)({ const Value t199756 = P14_79779; ({ const Value t199757[] = {H5_79783, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t199756, NM(192), SITE(123868), t199757, uint32_t(4)); }); });
(void)({ const Value t199758 = P14_79779; ({ const Value t199759[] = {({ const Value t199760[] = {TX(12452)}; call(G.run4_3319, undefined, t199760, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199758, NM(156), SITE(123869), t199759, uint32_t(4)); }); });
Value R3_79784 = ({ const Value t199761[] = {TX(12453)}; call(G.shut_3318, undefined, t199761, uint32_t(1)); });
(void)({ const Value t199762 = P14_79779; ({ const Value t199763[] = {R3_79784, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t199762, NM(154), SITE(123870), t199763, uint32_t(2)); }); });
(void)({ const Value t199764 = P14_79779; ({ const Value t199765[] = {R3_79784, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t199764, NM(192), SITE(123871), t199765, uint32_t(4)); }); });
(void)({ const Value t199766[] = {P14_79779, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3471, undefined, t199766, uint32_t(5)); });
(void)({ const Value t199767[] = {P14_79779, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3471, undefined, t199767, uint32_t(5)); });
(void)({ const Value t199768[] = {P14_79779, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3471, undefined, t199768, uint32_t(5)); });
(void)({ const Value t199769[] = {P14_79779, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199769, uint32_t(5)); });
(void)({ const Value t199770[] = {P14_79779, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199770, uint32_t(5)); });
(void)({ const Value t199771[] = {P14_79779, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3471, undefined, t199771, uint32_t(5)); });
(void)({ const Value t199772 = P14_79779; ({ const Value t199773[] = {({ const Value t199774[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3320, undefined, t199774, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t199772, NM(154), SITE(123872), t199773, uint32_t(2)); }); });
(void)({ const Value t199775 = P14_79779; ({ const Value t199776[] = {({ const Value t199777[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3320, undefined, t199777, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199775, NM(192), SITE(123873), t199776, uint32_t(4)); }); });
(void)({ const Value t199778 = P14_79779; ({ const Value t199779[] = {({ const Value t199780[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3320, undefined, t199780, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199778, NM(154), SITE(123874), t199779, uint32_t(2)); }); });
(void)({ const Value t199781 = P14_79779; ({ const Value t199782[] = {({ const Value t199783[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3320, undefined, t199783, uint32_t(3)); }), TX(1408)}; invoke(t199781, NM(154), SITE(123875), t199782, uint32_t(2)); }); });
(void)({ const Value t199784 = P14_79779; ({ const Value t199785[] = {({ const Value t199786[] = {TX(12454)}; call(G.shut_3318, undefined, t199786, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t199784, NM(154), SITE(123876), t199785, uint32_t(2)); }); });
for (Walk t199787(listed({Value((-60.0)), Value((-56.4))})); t199787.next();) { Value x_79787 = t199787.now();
(void)({ const Value t199788[] = {P14_79779, x_79787, Value((-33.6))}; call(G.flick2_3472, undefined, t199788, uint32_t(3)); });
}
(void)({ const Value t199789[] = {P14_79779, Value((-24.6)), Value((-36.6))}; call(G.flick2_3472, undefined, t199789, uint32_t(3)); });
(void)({ const Value t199790[] = {P14_79779, Value((-20.6)), Value((-36.8))}; call(G.flick2_3472, undefined, t199790, uint32_t(3)); });
for (Walk t199791(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t199791.next();) { const Value t199792 = listOf(t199791.now()); Value x_79788 = element(t199792, 0.0); Value y_79789 = element(t199792, 1.0); Value w_79790 = element(t199792, 2.0);
{
(void)({ const Value t199793 = P14_79779; ({ const Value t199794[] = {({ const Value t199795[] = {Value((num(x_79788) - (num(w_79790) / 2.0))), Value((num(y_79789) - 0.6)), w_79790, Value(1.2), Value(0.2)}; call(G.box5_3321, undefined, t199795, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199793, NM(154), SITE(123877), t199794, uint32_t(2)); }); });
(void)({ const Value t199796 = P14_79779; ({ const Value t199797[] = {glue({TX(2295), Value(((num(x_79788) - (num(w_79790) / 2.0)) + 0.8)), TX(25), y_79789, TX(8438), Value((num(add(x_79788, Value((num(w_79790) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t199796, NM(156), SITE(123878), t199797, uint32_t(4)); }); });
}
}
(void)({ const Value t199798[] = {P14_79779, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3470, undefined, t199798, uint32_t(2)); });
(void)({ const Value t199799 = P14_79779; ({ const Value t199800[] = {({ const Value t199801[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3320, undefined, t199801, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t199799, NM(154), SITE(123879), t199800, uint32_t(2)); }); });
(void)({ const Value t199802 = P14_79779; ({ const Value t199803[] = {({ const Value t199804[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3320, undefined, t199804, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199802, NM(192), SITE(123880), t199803, uint32_t(4)); }); });
(void)({ const Value t199805 = P14_79779; ({ const Value t199806[] = {({ const Value t199807[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3320, undefined, t199807, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199805, NM(154), SITE(123881), t199806, uint32_t(2)); }); });
(void)({ const Value t199808 = P14_79779; ({ const Value t199809[] = {TX(12455), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t199808, NM(156), SITE(123882), t199809, uint32_t(3)); }); });
(void)({ const Value t199810 = P14_79779; ({ const Value t199811[] = {TX(12456), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t199810, NM(156), SITE(123883), t199811, uint32_t(4)); }); });
(void)({ const Value t199812 = P14_79779; ({ const Value t199813[] = {TX(12457), Value(0.5), TX(1551), Value(0.3)}; invoke(t199812, NM(156), SITE(123884), t199813, uint32_t(4)); }); });
(void)({ const Value t199814 = P14_79779; ({ const Value t199815[] = {({ const Value t199816[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3320, undefined, t199816, uint32_t(3)); }), TX(1408)}; invoke(t199814, NM(154), SITE(123885), t199815, uint32_t(2)); }); });
(void)({ const Value t199817 = P14_79779; ({ const Value t199818[] = {({ const Value t199819[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3320, undefined, t199819, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t199817, NM(192), SITE(123886), t199818, uint32_t(4)); }); });
(void)({ const Value t199820 = P14_79779; ({ const Value t199821[] = {TX(12458), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199820, NM(156), SITE(123887), t199821, uint32_t(3)); }); });
return undefined;
}
// wing 119284
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79915 = c[0]; Value x02_79916 = c[1]; Value x12_79917 = c[2]; Value y02_79918 = c[3]; Value y12_79919 = c[4]; Value h4_79920 = c[5]; Value s2_79921 = c[6]; Value t200558 = c[7]; if (t200558.undef()) t200558 = Value(object()); Value o_79922 = t200558; 
return ({ const Value t200559[] = {P14_79915, x02_79916, x12_79917, y02_79918, y12_79919, h4_79920, s2_79921, ({ Obj* t200560 = object(2); t200560->put(NM(6), Value(1.0)); copyInto(t200560, o_79922); Value{t200560}; })}; call(G.swell_3480, undefined, t200559, uint32_t(8)); });
}
// draw 119733
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80272 = c[0]; Value L2_80273 = c[1]; Value X_80274 = c[2]; 
double y_80275 = (num(L2_80273) - 4.0); double q2_80276 = (num(({ const Value t201454[] = {Value((y_80275 - 6.0))}; call(X_80274, undefined, t201454, uint32_t(1)); })) * 0.74);
(void)({ const Value t201455 = P14_80272; ({ const Value t201456[] = {glue({TX(2295), ({ const Value t201457[] = {Value((-q2_80276))}; call(G.N5_3479, undefined, t201457, uint32_t(1)); }), TX(25), ({ const Value t201458[] = {Value((y_80275 - 8.0))}; call(G.N5_3479, undefined, t201458, uint32_t(1)); }), TX(8013), ({ const Value t201459[] = {Value(((-q2_80276) * 0.5))}; call(G.N5_3479, undefined, t201459, uint32_t(1)); }), TX(25), ({ const Value t201460[] = {Value((y_80275 + 0.6))}; call(G.N5_3479, undefined, t201460, uint32_t(1)); }), TX(2344), ({ const Value t201461[] = {Value((y_80275 + 1.0))}; call(G.N5_3479, undefined, t201461, uint32_t(1)); }), TX(8013), ({ const Value t201462[] = {Value((q2_80276 * 0.5))}; call(G.N5_3479, undefined, t201462, uint32_t(1)); }), TX(25), ({ const Value t201463[] = {Value((y_80275 + 0.6))}; call(G.N5_3479, undefined, t201463, uint32_t(1)); }), TX(183), ({ const Value t201464[] = {Value(q2_80276)}; call(G.N5_3479, undefined, t201464, uint32_t(1)); }), TX(25), ({ const Value t201465[] = {Value((y_80275 - 8.0))}; call(G.N5_3479, undefined, t201465, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.85)}; invoke(t201455, NM(156), SITE(124295), t201456, uint32_t(4)); }); });
double e_80277 = (num(L2_80273) * 0.46);
for (Walk t201466(listed({Value((-1.0)), Value(1.0)})); t201466.next();) { Value s2_80278 = t201466.now();
{

(void)({ const Value t201467 = P14_80272; ({ const Value t201468[] = {glue({TX(2295), f13588(7.5, s2_80278), TX(8014), f13588(9.0, s2_80278), TX(25), ({ const Value t201469[] = {Value((e_80277 - 5.0))}; call(G.N5_3479, undefined, t201469, uint32_t(1)); }), TX(8013), f13588(10.5, s2_80278), TX(25), ({ const Value t201470[] = {Value(e_80277)}; call(G.N5_3479, undefined, t201470, uint32_t(1)); }), TX(183), f13588(14.0, s2_80278), TX(25), ({ const Value t201471[] = {Value((e_80277 - 5.0))}; call(G.N5_3479, undefined, t201471, uint32_t(1)); }), TX(2296), f13588(24.0, s2_80278), TX(8020)}), Value(0.0), Value(e_80277), (truthy(({ const Value t201472[] = {P14_80272}; call(G.pale_3484, undefined, t201472, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})}) : listed({listed({Value(0.0), TX(1551), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.06)})}))}; invoke(t201467, NM(192), SITE(124296), t201468, uint32_t(4)); }); });
for (Walk t201473(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t201473.next();) { const Value t201474 = listOf(t201473.now()); Value w_80281 = element(t201474, 0.0); Value a2_80282 = element(t201474, 1.0);
(void)({ const Value t201475 = P14_80272; ({ const Value t201476[] = {glue({TX(2295), f13588(6.8, s2_80278), TX(8014), f13588(8.2, s2_80278), TX(25), ({ const Value t201477[] = {Value((e_80277 - 6.0))}; call(G.N5_3479, undefined, t201477, uint32_t(1)); })}), w_80281, TX(1408), a2_80282}; invoke(t201475, NM(156), SITE(124297), t201476, uint32_t(4)); }); });
}
(void)({ const Value t201478 = P14_80272; ({ const Value t201479[] = {glue({TX(2295), f13588(8.6, s2_80278), TX(8014), f13588(9.8, s2_80278), TX(25), ({ const Value t201480[] = {Value((e_80277 - 8.0))}; call(G.N5_3479, undefined, t201480, uint32_t(1)); })}), Value(0.7), TX(1551), Value((truthy(({ const Value t201481[] = {P14_80272}; call(G.pale_3484, undefined, t201481, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t201478, NM(156), SITE(124298), t201479, uint32_t(4)); }); });
}
}
(void)({ const Value t201482[] = {P14_80272, Value(26.0), Value(3.0)}; call(G.jets_3490, undefined, t201482, uint32_t(3)); });
return undefined;
}
// constructor 119943
Value w13609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_80351 = c[0]; Value say5_80352 = c[1]; 
(void)({ const Value t201595 = ({ const Value t201594[] = {say5_80352}; construct(G.Pen3_3504, t201594, uint32_t(1)); }); set(self, NM(278), t201595, SITE(124373)); t201595; });
(void)({ const Value t201596 = say5_80352; set(self, NM(935), t201596, SITE(124374)); t201596; });
Value land_80353 = ({ const Value t201602 = ({ Value t201598; t201598 = ({ const Value t201599 = get(set7_80351, NM(90), SITE(124375)); if (t201599.none()) goto L201597; get(t201599, NM(62), SITE(124376)); }); L201597: t201598; }); truthy(t201602) ? t201602 : ({ const Value t201600 = G.LANDS_2858; ({ const Value t201601[] = {Value(function(w13610, "", 1, {set7_80351}, 2))}; invoke(t201600, NM(326), SITE(124377), t201601, uint32_t(1)); }); }); });
(void)({ const Value t201605 = ({ const Value t201604 = get(set7_80351, NM(90), SITE(124378)); truthy(t201604) ? t201604 : ({ Value t201603 = get(set7_80351, NM(72), SITE(124379)); f251(t201603, made(SHAPE(1912), {land_80353, get(set7_80351, NM(223), SITE(124380)), get(set7_80351, NM(368), SITE(124381))})); }); }); set(self, NM(32), t201605, SITE(124382)); t201605; });
if (truthy(({ const Value t201606 = get(set7_80351, NM(63), SITE(124383)); !truthy(t201606) ? t201606 : Value(!truthy(get(set7_80351, NM(90), SITE(124384)))); }))) {
(void)({ const Value t201608 = ({ Value t201607 = get(self, NM(32), SITE(124385)); f3763(t201607, get(set7_80351, NM(63), SITE(124386))); }); set(self, NM(32), t201608, SITE(124387)); t201608; });
}
if (!truthy(get(set7_80351, NM(90), SITE(124388)))) {
(void)({ const Value t201609 = self; ({ const Value t201610[] = {set7_80351}; invoke(t201609, NM(465), SITE(124389), t201610, uint32_t(1)); }); });
}
(void)({ const Value t201612 = ({ const Value t201611[] = {get(self, NM(32), SITE(124390))}; construct(G.Track_2862, t201611, uint32_t(1)); }); set(self, NM(1405), t201612, SITE(124391)); t201612; });
(void)({ const double t201613 = 0.0; set(self, NM(2333), Value(t201613), SITE(124392)); t201613; });
(void)({ const Value t201615 = ({ const Value t201614[] = {get(self, NM(278), SITE(124393)), get(self, NM(32), SITE(124394))}; construct(G.SkyPaint_3136, t201614, uint32_t(2)); }); set(self, NM(287), t201615, SITE(124395)); t201615; });
if (!truthy(get(set7_80351, NM(287), SITE(124396)))) {
{
(void)({ const Value t201617 = ({ const Value t201616[] = {get(self, NM(278), SITE(124397)), get(self, NM(32), SITE(124398))}; construct(G.Stamps_2878, t201616, uint32_t(2)); }); set(self, NM(3005), t201617, SITE(124399)); t201617; });
(void)({ const Value t201618[] = {TX(12604), get(get(get(self, NM(3005), SITE(124400)), NM(2354), SITE(124401)), NM(1), SITE(124402))}; call(say5_80352, undefined, t201618, uint32_t(2)); });
}
}
(void)({ const Value t201619 = null; set(self, NM(2108), t201619, SITE(124403)); t201619; });
(void)({ const Value t201620 = null; set(self, NM(1205), t201620, SITE(124404)); t201620; });
(void)({ const Value t201621 = construct(global(NM(369), SITE(124405)), nullptr, uint32_t(0)); set(self, NM(2201), t201621, SITE(124406)); t201621; });
(void)({ const double t201622 = 0.0; set(self, NM(86), Value(t201622), SITE(124407)); t201622; });
return self;
}
// sure 121674
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value o_81178 = c[0]; Value f3_81179 = c[1]; 
{ try {
return call(f3_81179, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t203782) { (void)t203782; Value e_81180 = t203782.v;
Value k_81181 = glue({get(o_81178, NM(107), SITE(126353))});
if (!truthy(({ const Value t203783 = G.told_3580; ({ const Value t203784[] = {k_81181}; invoke(t203783, NM(10), SITE(126354), t203784, uint32_t(1)); }); }))) {
{
(void)({ const Value t203785 = G.told_3580; ({ const Value t203786[] = {k_81181}; invoke(t203785, NM(432), SITE(126355), t203786, uint32_t(1)); }); });
(void)({ const Value t203787 = global(NM(2151), SITE(126356)); ({ const Value t203788[] = {TX(12646), k_81181, get(e_81180, NM(2314), SITE(126357))}; invoke(t203787, NM(58), SITE(126358), t203788, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 122442
Value w13841(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81604 = c.fn->held_()[0]; const Value st4_81570 = c.fn->held_()[1]; const Value s2_81573 = c.fn->held_()[2];   
return ({ const Value t205450 = get(self, NM(96), SITE(127855)); ({ const Value t205451[] = {self, K_81604, st4_81570, s2_81573}; invoke(t205450, NM(271), SITE(127856), t205451, uint32_t(4)); }); });
}
// function 122728
Value w13869(const Call& c) { (void)c;     Value a2_81874 = c[0]; Value b_81875 = c[1]; 
return Value(({ Value t205894 = get(get(element(b_81875, 1.0), NM(80), SITE(128301)), NM(3121), SITE(128302)); (num(t205894) - num(get(get(element(a2_81874, 1.0), NM(80), SITE(128303)), NM(3121), SITE(128304)))); }));
}
// strip 123889
Value w14004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_82575 = c[0]; Value h1_82576 = c[1]; Value t207273 = c[2]; if (t207273.undef()) t207273 = Value((-14.0)); Value from3_82577 = t207273; Value t207274 = c[3]; if (t207274.undef()) t207274 = Value(60.0); Value to_82578 = t207274; 
Value a2_82579 = (truthy(({ const Value t207275 = global(NM(126), SITE(129506)); ({ const Value t207276[] = {h0_82575}; invoke(t207275, NM(1505), SITE(129507), t207276, uint32_t(1)); }); })) ? h0_82575 : listed({h0_82575, h0_82575})); Value b_82580 = (truthy(({ const Value t207277 = global(NM(126), SITE(129508)); ({ const Value t207278[] = {h1_82576}; invoke(t207277, NM(1505), SITE(129509), t207278, uint32_t(1)); }); })) ? h1_82576 : listed({h1_82576, h1_82576})); double n3_82581 = 6.0; Value q2_82582 = Value(array()); double m3_82583 = Jmin(num(to_82578), num(add(get(self, NM(305), SITE(129510)), Value(4.0))));
{ double i_82584 = 0.0;
for (; (i_82584 <= n3_82581); (i_82584 = (i_82584 + 1.0))) {
{
double t_82585 = (i_82584 / n3_82581);
(void)({ const Value t207280 = q2_82582; ({ const Value t207281[] = {listed({({ const Value t207282[] = {from3_82577, Value(m3_82583), Value(t_82585)}; call(G.mix9_3644, undefined, t207282, uint32_t(3)); }), ({ const Value t207283[] = {element(a2_82579, 0.0), element(a2_82579, 1.0), Value(t_82585)}; call(G.mix9_3644, undefined, t207283, uint32_t(3)); }), Value(((i_82584 == 0.0) || (i_82584 == n3_82581)))})}; invoke(t207280, NM(5), SITE(129511), t207281, uint32_t(1)); }); });
}
} }
{ double i_82586 = n3_82581;
for (; (i_82586 >= 0.0); (i_82586 = (i_82586 - 1.0))) {
{
double t_82587 = (i_82586 / n3_82581);
(void)({ const Value t207285 = q2_82582; ({ const Value t207286[] = {listed({({ const Value t207287[] = {from3_82577, Value(m3_82583), Value(t_82587)}; call(G.mix9_3644, undefined, t207287, uint32_t(3)); }), ({ const Value t207288[] = {element(b_82580, 0.0), element(b_82580, 1.0), Value(t_82587)}; call(G.mix9_3644, undefined, t207288, uint32_t(3)); }), Value(((i_82586 == 0.0) || (i_82586 == n3_82581)))})}; invoke(t207285, NM(5), SITE(129512), t207286, uint32_t(1)); }); });
}
} }
return q2_82582;
}
// door 124241
Value w14046(const Call& c) { (void)c;     Value D9_82766 = c[0]; 
(void)({ const Value t207821 = D9_82766; ({ const Value t207822[] = {TX(12794), Value(0.5), TX(1408), Value(0.7)}; invoke(t207821, NM(156), SITE(129801), t207822, uint32_t(4)); }); });
(void)({ const Value t207823 = D9_82766; ({ const Value t207824[] = {TX(12795), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t207823, NM(154), SITE(129802), t207824, uint32_t(2)); }); });
(void)({ const Value t207825 = D9_82766; ({ const Value t207826[] = {TX(12795), Value(0.4), TX(1408), Value(0.7)}; invoke(t207825, NM(306), SITE(129803), t207826, uint32_t(4)); }); });
(void)({ const Value t207827 = D9_82766; ({ const Value t207828[] = {({ const Value t207829 = D9_82766; ({ const Value t207830[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t207829, NM(204), SITE(129804), t207830, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207827, NM(154), SITE(129805), t207828, uint32_t(2)); }); });
(void)({ const Value t207831 = D9_82766; ({ const Value t207832[] = {TX(12796), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t207831, NM(192), SITE(129806), t207832, uint32_t(3)); }); });
(void)({ const Value t207833 = D9_82766; ({ const Value t207834[] = {TX(12797), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t207833, NM(154), SITE(129807), t207834, uint32_t(4)); }); });
(void)({ const Value t207835 = D9_82766; ({ const Value t207836[] = {TX(12798), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t207835, NM(156), SITE(129808), t207836, uint32_t(5)); }); });
(void)({ const Value t207837 = D9_82766; ({ const Value t207838[] = {({ const Value t207839 = D9_82766; ({ const Value t207840[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207839, NM(40), SITE(129809), t207840, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207837, NM(154), SITE(129810), t207838, uint32_t(2)); }); });
(void)({ const Value t207841 = D9_82766; ({ const Value t207842[] = {({ const Value t207843 = D9_82766; ({ const Value t207844[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207843, NM(40), SITE(129811), t207844, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207841, NM(306), SITE(129812), t207842, uint32_t(4)); }); });
return undefined;
}
// size 125549
Value w14133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_83034 = c[0]; 
Value s2_83035 = get(self, NM(81), SITE(130575));
(void)(px3_83034 = Value(Jround(num(px3_83034))));
if (({ Value t209417 = get(s2_83035, NM(32), SITE(130576)); !equal(t209417, px3_83034); })) {
{
(void)({ const Value t209419 = ({ const Value t209418 = px3_83034; set(s2_83035, NM(155), t209418, SITE(130577)); t209418; }); set(s2_83035, NM(32), t209419, SITE(130578)); t209419; });
(void)({ const double t209420 = 1.0; set(s2_83035, NM(755), Value(t209420), SITE(130579)); t209420; });
(void)({ const bool t209421 = true; set(s2_83035, NM(2227), Value(t209421), SITE(130580)); t209421; });
}
}
return undefined;
}
// lamps 125564
Value w14136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp14 125903
Value w14176(const Call& c) { (void)c;     Value x_83243 = c[0]; Value t209903 = c[1]; if (t209903.undef()) t209903 = Value(0.0); Value a2_83244 = t209903; Value t209904 = c[2]; if (t209904.undef()) t209904 = Value(1.0); Value b_83245 = t209904; 
return (less(x_83243, a2_83244, 0) ? a2_83244 : (less(x_83243, b_83245, 1) ? b_83245 : x_83243));
}
// stand5 126428
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value p_83407 = c[0]; Value t210188 = c[1]; if (t210188.undef()) t210188 = Value(0.36); Value h4_83408 = t210188; 
(void)({ const Value t210189 = p_83407; ({ const Value t210190[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(13016)}; invoke(t210189, NM(571), SITE(131230), t210190, uint32_t(2)); }); });
(void)({ const Value t210191 = p_83407; ({ const Value t210192[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(13017), Value(0.0)}; invoke(t210191, NM(571), SITE(131231), t210192, uint32_t(3)); }); });
(void)({ const Value t210193 = p_83407; ({ const Value t210194[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_83408) - 0.2))), G.STEEL6_3715}; invoke(t210193, NM(97), SITE(131232), t210194, uint32_t(5)); }); });
(void)({ const Value t210195 = p_83407; ({ const Value t210196[] = {glue({TX(13029), h4_83408, TX(13030), Value((num(h4_83408) - 0.035)), TX(13031), h4_83408, TX(13032), Value((num(h4_83408) - 0.012)), TX(13033)}), TX(2407)}; invoke(t210195, NM(755), SITE(131233), t210196, uint32_t(2)); }); });
return undefined;
}
// function 126902
Value w14340(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83577 = c.fn->held_()[0]; const Value f3_83578 = c.fn->held_()[1]; const Value d_83579 = c.fn->held_()[2]; const Value w_83580 = c.fn->held_()[3];  Value p2_83585 = c[0]; 
return ({ const Value t210836[] = {p2_83585, s2_83577, f3_83578, d_83579, w_83580}; call(G.head4_3765, undefined, t210836, uint32_t(5)); });
}
// robot 126951
Value w14348(const Call& c) { (void)c;     Value p_83612 = c[0]; Value t210898 = c[1]; if (t210898.undef()) t210898 = Value(object()); Value s2_83613 = t210898; 
(void)({ const Value t210899 = p_83612; ({ const Value t210900[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210899, NM(281), SITE(131608), t210900, uint32_t(3)); }); });
(void)({ const Value t210901 = p_83612; ({ const Value t210902[] = {TX(13166), TX(319)}; invoke(t210901, NM(755), SITE(131609), t210902, uint32_t(2)); }); });
(void)({ const Value t210903 = p_83612; ({ const Value t210904[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(2400), Value(0.0)}; invoke(t210903, NM(97), SITE(131610), t210904, uint32_t(6)); }); });
(void)({ const Value t210905 = p_83612; ({ const Value t210906[] = {Value((less(get(s2_83613, NM(85), SITE(131611)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_83613, NM(93), SITE(131612))), 1.2) < 0.6) ? TX(13167) : TX(13168)), Value(0.0)}; invoke(t210905, NM(80), SITE(131613), t210906, uint32_t(5)); }); });
if (truthy(get(s2_83613, NM(641), SITE(131614)))) {
(void)({ const Value t210907 = p_83612; ({ const Value t210908[] = {Value(0.0), Value(0.09), Value(function(w14349, "", 1, {}, 2))}; invoke(t210907, NM(404), SITE(131615), t210908, uint32_t(3)); }); });
}
return undefined;
}
// state 127197
Value w14386(const Call& c) { (void)c;      
return made(SHAPE(1985), {Value(0.0)});
}
// event 128569
Value w14502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84141 = c[0]; Value t212119 = c[1]; if (t212119.undef()) t212119 = Value(0.0); Value a2_84142 = t212119; Value t212120 = c[2]; if (t212120.undef()) t212120 = Value(0.0); Value b_84143 = t212120; 
if ((!truthy(get(self, NM(395), SITE(132408))) || !truthy(get(self, NM(2929), SITE(132409))))) {
return undefined;
}
Value g_84144 = get(self, NM(2929), SITE(132410)); Value x_84145 = get(self, NM(297), SITE(132411)); Value v_84146 = get(self, NM(141), SITE(132412)); Value t_84147 = get(self, NM(907), SITE(132413)); Value e0_84148 = get(get(self, NM(99), SITE(132414)), NM(1805), SITE(132415));
if (equal(e_84141, Value(15.0))) {
(void)({ const Value t212121 = self; ({ const Value t212122[] = {a2_84142}; invoke(t212121, NM(823), SITE(132416), t212122, uint32_t(1)); }); });
}
if (equal(e_84141, Value(5.0))) {
(void)({ const Value t212123 = self; ({ const Value t212124[] = {({ const Value t212125 = b_84143; truthy(t212125) ? t212125 : Value(1.0); })}; invoke(t212123, NM(3204), SITE(132417), t212124, uint32_t(1)); }); });
}
if (equal(e_84141, Value(6.0))) {
(void)({ const Value t212126 = self; ({ const Value t212127[] = {({ const Value t212128 = b_84143; truthy(t212128) ? t212128 : Value(1.0); })}; invoke(t212126, NM(3205), SITE(132418), t212127, uint32_t(1)); }); });
}
if (equal(e_84141, Value(25.0))) {
(void)({ const double t212129 = 0.0; set(self, NM(3183), Value(t212129), SITE(132419)); t212129; });
}
if (equal(e_84141, Value(23.0))) {
(void)({ const bool t212130 = true; set(self, NM(319), Value(t212130), SITE(132420)); t212130; });
}
if (equal(e_84141, Value(16.0))) {
(void)({ const Value t212131 = b_84143; set(self, NM(3196), t212131, SITE(132421)); t212131; });
}
if (equal(e_84141, Value(101.0))) {
(void)({ const bool t212132 = true; set(self, NM(1908), Value(t212132), SITE(132422)); t212132; });
}
if (equal(e_84141, Value(102.0))) {
(void)({ const bool t212133 = true; set(self, NM(1905), Value(t212133), SITE(132423)); t212133; });
}
if (truthy(({ const Value t212139 = ({ const Value t212137 = ({ const Value t212136 = ({ const Value t212135 = ({ const bool t212134 = less(e_84141, Value(100.0), 1); !t212134 ? Value(t212134) : get(self, NM(2201), SITE(132424)); }); !truthy(t212135) ? t212135 : Value(!truthy(lengthOf(get(self, NM(101), SITE(132425)), SITE(132426)))); }); !truthy(t212136) ? t212136 : Value(!truthy(get(self, NM(2003), SITE(132427)))); }); !truthy(t212137) ? t212137 : get(get(self, NM(2271), SITE(132428)), NM(1072), SITE(132429)); }); !truthy(t212139) ? t212139 : Value(!truthy(({ const Value t212138 = get(self, NM(3182), SITE(132430)); !truthy(t212138) ? t212138 : Value(equal(get(get(self, NM(3182), SITE(132431)), NM(9), SITE(132432)), TX(13244))); }))); }))) {
(void)({ const Value t212140 = made(SHAPE(2001), {Value(0.0), (equal(e_84141, Value(101.0)) ? TX(13244) : TX(940))}); set(self, NM(3182), t212140, SITE(132433)); t212140; });
}
if (equal(e_84141, Value(13.0))) {
(void)({ const Value t212141 = made(SHAPE(2002), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_84144, NM(1689), SITE(132434)), NM(33), SITE(132435)), Value(0.5), Value(1.0)}); set(self, NM(1689), t212141, SITE(132436)); t212141; });
}
if (equal(e_84141, Value(14.0))) {
(void)({ const Value t212142 = made(SHAPE(2003), {Value(0.0), Value(true), Value((num(add(x_84145, get(get(g_84144, NM(1689), SITE(132437)), NM(0), SITE(132438)))) - 3.0)), Value(1.4), Value((num(v_84146) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1689), t212142, SITE(132439)); t212142; });
}
if (equal(e_84141, Value(19.0))) {
(void)({ const double t212143 = 1.0; set(self, NM(178), Value(t212143), SITE(132440)); t212143; });
}
if (truthy(({ const Value t212145 = ({ const bool t212144 = equal(e_84141, Value(7.0)); !t212144 ? Value(t212144) : get(get(self, NM(3180), SITE(132441)), NM(1983), SITE(132442)); }); !truthy(t212145) ? t212145 : Value(less(get(get(get(self, NM(3180), SITE(132443)), NM(1983), SITE(132444)), NM(1918), SITE(132445)), Value(0.0), 1)); }))) {
(void)({ const double t212146 = 1.0; set(self, NM(3191), Value(t212146), SITE(132446)); t212146; });
}
if (equal(e_84141, Value(20.0))) {
{
(void)({ const double t212147 = 1.6; set(self, NM(178), Value(t212147), SITE(132447)); t212147; });
{ double n3_84149 = 0.0;
for (; (n3_84149 < 9.0); (n3_84149 = (n3_84149 + 1.0))) {
(void)({ const Value t212149 = self; ({ const Value t212150[] = {Value(2.0), add(x_84145, e0_84148), Value((num(get(g_84144, NM(401), SITE(132448))) * 0.6)), add(v_84146, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t212149, NM(762), SITE(132449), t212150, uint32_t(7)); }); });
} }
(void)({ const Value t212151 = get(self, NM(2271), SITE(132450)); const Value t212153 = get(t212151, NM(3203), SITE(132451)); const double t212154 = (num(t212153) - 0.5); set(t212151, NM(3203), Value(t212154), SITE(132452)); t212154; });
}
}
if ((equal(e_84141, Value(21.0)) && less(({ const Value t212155 = get(t_84147, NM(2439), SITE(132453)); !t212155.none() ? t212155 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_84150 = 0.0;
for (; (n3_84150 < 5.0); (n3_84150 = (n3_84150 + 1.0))) {
(void)({ const Value t212157 = self; ({ const Value t212158[] = {Value((truthy(get(get(self, NM(3180), SITE(132454)), NM(1885), SITE(132455))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t212157, NM(3207), SITE(132456), t212158, uint32_t(3)); }); });
} }
}
if (equal(e_84141, Value(22.0))) {
(void)({ const Value t212159 = get(self, NM(2271), SITE(132457)); const Value t212161 = get(t212159, NM(3203), SITE(132458)); const Value t212162 = add(t212161, Value(((equal(get(self, NM(1962), SITE(132459)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t212159, NM(3203), t212162, SITE(132460)); t212162; });
}
if ((equal(e_84141, Value(2.0)) || equal(e_84141, Value(3.0)))) {
(void)({ const Value t212163 = get(self, NM(2271), SITE(132461)); const Value t212165 = get(t212163, NM(3203), SITE(132462)); const Value t212166 = add(t212165, Value((0.25 * num(call(G.bi_3052, undefined, nullptr, uint32_t(0)))))); set(t212163, NM(3203), t212166, SITE(132463)); t212166; });
}
if (truthy(({ const bool t212167 = equal(e_84141, Value(24.0)); !t212167 ? Value(t212167) : get(self, NM(838), SITE(132464)); }))) {
{
(void)({ const Value t212168 = made(SHAPE(2004), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132465)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212168, SITE(132466)); t212168; });
Value wx_84151 = add(x_84145, (truthy(get(get(self, NM(1939), SITE(132469)), NM(6), SITE(132470))) ? get(g_84144, NM(330), SITE(132467)) : get(g_84144, NM(525), SITE(132468)))); double s2_84152 = Jmax(4.0, std::fabs(num(({ const Value t212169 = get(self, NM(3208), SITE(132471)); truthy(t212169) ? t212169 : Value(0.0); }))));
{ double n3_84153 = 0.0;
for (; (n3_84153 < 12.0); (n3_84153 = (n3_84153 + 1.0))) {
(void)({ const Value t212171 = self; ({ const Value t212172[] = {get(G.BIT_3059, NM(1175), SITE(132472)), Value(({ double t212173 = (num(wx_84151) - 0.1); (t212173 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t212175 = ((-s2_84152) * num(({ const Value t212174[] = {Value(0.03), Value(0.24)}; call(G.between3_3053, undefined, t212174, uint32_t(2)); }))); (t212175 + ((n3_84153 > 8.0) ? (s2_84152 * 0.25) : 0.0)); })), ({ const Value t212176[] = {Value(1.0), Value(5.5)}; call(G.between3_3053, undefined, t212176, uint32_t(2)); }), ((n3_84153 < 2.0) ? ({ const Value t212177[] = {Value(0.48), Value(0.66)}; call(G.between3_3053, undefined, t212177, uint32_t(2)); }) : ((n3_84153 < 5.0) ? ({ const Value t212178[] = {Value(0.2), Value(0.32)}; call(G.between3_3053, undefined, t212178, uint32_t(2)); }) : ({ const Value t212179[] = {Value(0.06), Value(0.13)}; call(G.between3_3053, undefined, t212179, uint32_t(2)); }))), Value(((n3_84153 < 5.0) ? 0.05 : 0.04))}; invoke(t212171, NM(2930), SITE(132473), t212172, uint32_t(7)); }); });
} }
{ double n3_84154 = 0.0;
for (; (n3_84154 < 12.0); (n3_84154 = (n3_84154 + 1.0))) {
(void)({ const Value t212181 = self; ({ const Value t212182[] = {Value(0.0), wx_84151, Value(0.2), Value((-num(({ const Value t212183[] = {Value(0.0), Value(3.0)}; call(G.between3_3053, undefined, t212183, uint32_t(2)); })))), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212181, NM(762), SITE(132474), t212182, uint32_t(6)); }); });
} }
(void)({ const Value t212184 = get(self, NM(2271), SITE(132475)); const Value t212186 = get(t212184, NM(3203), SITE(132476)); const Value t212187 = add(t212186, Value(0.5)); set(t212184, NM(3203), t212187, SITE(132477)); t212187; });
(void)({ const Value t212188 = get(self, NM(2271), SITE(132478)); const Value t212190 = get(t212188, NM(3202), SITE(132479)); const double t212191 = (num(t212190) - 0.4); set(t212188, NM(3202), Value(t212191), SITE(132480)); t212191; });
}
} else {
if (equal(e_84141, Value(24.0))) {
{
(void)({ const Value t212192 = made(SHAPE(2004), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132481)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212192, SITE(132482)); t212192; });
Value wx_84155 = add(x_84145, (truthy(get(get(self, NM(1939), SITE(132485)), NM(6), SITE(132486))) ? get(g_84144, NM(330), SITE(132483)) : get(g_84144, NM(525), SITE(132484))));
{ double n3_84156 = 0.0;
for (; (n3_84156 < 10.0); (n3_84156 = (n3_84156 + 1.0))) {
(void)({ const Value t212194 = self; ({ const Value t212195[] = {get(G.BIT_3059, NM(1175), SITE(132487)), add(wx_84155, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_84146) * num(({ const Value t212196[] = {Value(0.4), Value(0.95)}; call(G.between3_3053, undefined, t212196, uint32_t(2)); })))), ({ const Value t212197[] = {Value(1.0), Value(5.0)}; call(G.between3_3053, undefined, t212197, uint32_t(2)); }), ((n3_84156 < 2.0) ? ({ const Value t212198[] = {Value(0.45), Value(0.7)}; call(G.between3_3053, undefined, t212198, uint32_t(2)); }) : ((n3_84156 < 5.0) ? ({ const Value t212199[] = {Value(0.18), Value(0.32)}; call(G.between3_3053, undefined, t212199, uint32_t(2)); }) : ({ const Value t212200[] = {Value(0.06), Value(0.13)}; call(G.between3_3053, undefined, t212200, uint32_t(2)); }))), Value(((n3_84156 < 5.0) ? 0.05 : 0.04))}; invoke(t212194, NM(2930), SITE(132488), t212195, uint32_t(7)); }); });
} }
{ double n3_84157 = 0.0;
for (; (n3_84157 < 12.0); (n3_84157 = (n3_84157 + 1.0))) {
(void)({ const Value t212202 = self; ({ const Value t212203[] = {Value(0.0), wx_84155, Value(0.2), Value(({ double t212204 = (num(v_84146) * 0.6); (t212204 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212202, NM(762), SITE(132489), t212203, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// hit 128650
Value w14506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84184 = c[0]; 
if (truthy(({ const Value t212277 = get(self, NM(82), SITE(132552)); !truthy(t212277) ? t212277 : Value((std::fabs(({ Value t212276 = get(self, NM(82), SITE(132553)); (num(t212276) - num(get(self, NM(507), SITE(132554)))); })) < 6.0)); }))) {
(void)({ const Value t212278 = get(self, NM(82), SITE(132555)); set(self, NM(507), t212278, SITE(132556)); t212278; });
}
bool bike_84185 = equal(get(self, NM(9), SITE(132557)), TX(1209));
(void)({ const Value t212281 = ({ Obj* t212279 = object(7); copyInto(t212279, ({ const Value t212280[] = {kmh_84184, get(self, NM(9), SITE(132558))}; call(G.blow_3065, undefined, t212280, uint32_t(2)); })); t212279->put(NM(2694), Value(0.0)); t212279->put(NM(72), listed({call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0))})); t212279->put(NM(2655), Value(false)); t212279->put(NM(730), Value(false)); t212279->put(NM(565), Value((-1.0))); t212279->put(NM(59), Value((bike_84185 || equal(get(self, NM(9), SITE(132559)), TX(3600))))); Value{t212279}; }); set(self, NM(2003), t212281, SITE(132560)); t212281; });
if (truthy(({ const bool t212282 = bike_84185; !t212282 ? Value(t212282) : get(get(self, NM(2003), SITE(132561)), NM(1838), SITE(132562)); }))) {
(void)({ const Value t212283 = self; invoke(t212283, NM(3211), SITE(132563), nullptr, uint32_t(0)); });
}
return undefined;
}
// broken 129077
Value w14542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84420 = c[0]; Value dt_84421 = c[1]; Value v_84422 = c[2]; 
Value g_84423 = get(self, NM(2929), SITE(133256)); Value x_84424 = get(self, NM(297), SITE(133257)); Value e_84425 = add(x_84424, get(get(self, NM(99), SITE(133258)), NM(1805), SITE(133259))); Value c2_84426 = get(self, NM(2003), SITE(133260));
if (truthy(get(self, NM(1884), SITE(133261)))) {
{
Value b_84428 = get(self, NM(1884), SITE(133262));
(void)({ const Value t213251 = b_84428; const Value t213253 = get(t213251, NM(93), SITE(133263)); const Value t213254 = add(t213253, dt_84421); set(t213251, NM(93), t213254, SITE(133264)); t213254; });
double s3_84429 = std::exp(({ double t213255 = (-num(get(b_84428, NM(93), SITE(133265)))); (t213255 * (equal(get(b_84428, NM(988), SITE(133266)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_84429 > 0.04)) {
{ Value n3_84430 = ({ const Value t213257 = self; ({ const Value t213258[] = {Value(0.0), Value(((equal(get(b_84428, NM(988), SITE(133267)), Value(3.0)) ? 12.0 : 34.0) * s3_84429)), dt_84421}; invoke(t213257, NM(2600), SITE(133268), t213258, uint32_t(3)); }); });
for (; truthy(({ const double t213259 = num(n3_84430); n3_84430 = Value((t213259 - 1.0)); t213259; })); ) {
(void)({ const Value t213260 = self; ({ const Value t213261[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_84425, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t213263 = get(g_84423, NM(401), SITE(133269)); (num(t213263) * num(({ const Value t213262[] = {Value(0.3), Value(0.7)}; call(G.between3_3053, undefined, t213262, uint32_t(2)); }))); })), Value(({ double t213264 = (num(v_84422) * 0.8); (t213264 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213265[] = {Value(0.6), Value(1.8)}; call(G.between3_3053, undefined, t213265, uint32_t(2)); }), ({ const Value t213266[] = {Value(1.2), Value(2.6)}; call(G.between3_3053, undefined, t213266, uint32_t(2)); }), Value((0.8 + (s3_84429 * 0.5)))}; invoke(t213260, NM(762), SITE(133270), t213261, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_84428, NM(988), SITE(133271)), Value(1.0)) && less(v_84422, Value(2.0), 1)) && less(get(b_84428, NM(93), SITE(133272)), Value(0.15), 1)) && less(get(b_84428, NM(93), SITE(133273)), Value(2.6), 0)) && ({ Value t213267 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213267, Value(((16.0 * std::exp(((-num(get(b_84428, NM(93), SITE(133274)))) * 0.9))) * num(dt_84421))), 0); }))) {
(void)({ const Value t213268 = self; ({ const Value t213269[] = {get(G.BIT_3059, NM(2931), SITE(133275)), e_84425, Value(0.25), Value((num(v_84422) * num(({ const Value t213270[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t213270, uint32_t(2)); })))), ({ const Value t213271[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3053, undefined, t213271, uint32_t(2)); }), ({ const Value t213272[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t213272, uint32_t(2)); }), Value(0.03)}; invoke(t213268, NM(2930), SITE(133276), t213269, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2056), SITE(133277)), Value(0.0), 1) && less(v_84422, Value(0.5), 1))) {
{
(void)({ const Value t213275 = ({ const Value t213273 = self; ({ const Value t213274[] = {get(self, NM(3198), SITE(133278)), e_84425, Value((0.35 + (0.5 * num(get(self, NM(2056), SITE(133279)))))), Value(1.0)}; invoke(t213273, NM(723), SITE(133280), t213274, uint32_t(4)); }); }); set(self, NM(3198), t213275, SITE(133281)); t213275; });
(void)({ const double t213277 = Jmax(0.0, ({ Value t213276 = get(self, NM(2056), SITE(133282)); (num(t213276) - (num(dt_84421) * 0.12)); })); set(self, NM(2056), Value(t213277), SITE(133283)); t213277; });
if ((less(get(self, NM(2056), SITE(133284)), Value(0.3), 1) && ({ Value t213278 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213278, Value((num(dt_84421) * 20.0)), 0); }))) {
(void)({ const Value t213279 = self; ({ const Value t213280[] = {Value(3.0), Value((num(e_84425) - 0.5)), Value(0.1), Value((num(v_84422) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t213279, NM(762), SITE(133285), t213280, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(204), SITE(133286)))) {
{
Value b_84431 = get(self, NM(204), SITE(133287));
(void)({ const Value t213281 = b_84431; const Value t213283 = get(t213281, NM(93), SITE(133288)); const Value t213284 = add(t213283, dt_84421); set(t213281, NM(93), t213284, SITE(133289)); t213284; });
if ((((equal(get(b_84431, NM(988), SITE(133290)), Value(2.0)) && !truthy(get(b_84431, NM(3210), SITE(133291)))) && less(get(b_84431, NM(93), SITE(133292)), Value(3.0), 0)) && less(v_84422, Value(1.5), 1))) {
{
double a2_84432 = (num(get(self, NM(94), SITE(133293))) * 26.0);
(void)({ const double t213285 = (0.06 + (0.1 * std::fabs(std::sin(a2_84432)))); set(b_84431, NM(33), Value(t213285), SITE(133294)); t213285; });
if ((std::sin(a2_84432) < 0.3)) {
{ Value n3_84433 = ({ const Value t213287 = self; ({ const Value t213288[] = {Value(1.0), Value(90.0), dt_84421}; invoke(t213287, NM(2600), SITE(133295), t213288, uint32_t(3)); }); });
for (; truthy(({ const double t213289 = num(n3_84433); n3_84433 = Value((t213289 - 1.0)); t213289; })); ) {
(void)({ const Value t213290 = self; ({ const Value t213291[] = {add(x_84424, Value((num(get(self, NM(1087), SITE(133296))) * 0.62))), Value(0.03), Value((num(v_84422) * num(({ const Value t213292[] = {Value(0.5), Value(0.9)}; call(G.between3_3053, undefined, t213292, uint32_t(2)); })))), ({ const Value t213293[] = {Value(0.5), Value(3.2)}; call(G.between3_3053, undefined, t213293, uint32_t(2)); }), ({ const Value t213294[] = {Value(0.2), Value(0.5)}; call(G.between3_3053, undefined, t213294, uint32_t(2)); })}; invoke(t213290, NM(2934), SITE(133297), t213291, uint32_t(5)); }); });
} }
}
(void)({ const Value t213297 = ({ const Value t213295 = self; ({ const Value t213296[] = {get(self, NM(1715), SITE(133298)), add(x_84424, Value((num(get(self, NM(1087), SITE(133299))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t213295, NM(723), SITE(133300), t213296, uint32_t(4)); }); }); set(self, NM(1715), t213297, SITE(133301)); t213297; });
}
} else {
(void)({ const double t213298 = 0.05; set(b_84431, NM(33), Value(t213298), SITE(133302)); t213298; });
}
}
}
if (less(get(self, NM(3185), SITE(133303)), Value(0.0), 1)) {
{
(void)({ const Value t213299 = self; const Value t213301 = get(t213299, NM(3185), SITE(133304)); const double t213302 = (num(t213301) - (num(dt_84421) * 0.5)); set(t213299, NM(3185), Value(t213302), SITE(133305)); t213302; });
{ Value n3_84434 = ({ const Value t213304 = self; ({ const Value t213305[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3185), SITE(133306)))))), dt_84421}; invoke(t213304, NM(2600), SITE(133307), t213305, uint32_t(3)); }); });
for (; truthy(({ const double t213306 = num(n3_84434); n3_84434 = Value((t213306 - 1.0)); t213306; })); ) {
(void)({ const Value t213307 = self; ({ const Value t213308[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t213310 = add(x_84424, Value(({ Value t213309 = get(self, NM(1087), SITE(133308)); (num(t213309) * (equal(get(self, NM(1962), SITE(133309)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t213310, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t213311 = (num(v_84422) * 0.7); (t213311 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t213312[] = {Value(0.1), Value(0.9)}; call(G.between3_3053, undefined, t213312, uint32_t(2)); }), ({ const Value t213313[] = {Value(1.2), Value(2.2)}; call(G.between3_3053, undefined, t213313, uint32_t(2)); }), Value(1.1)}; invoke(t213307, NM(762), SITE(133310), t213308, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(1939), SITE(133311)))) {
{
Value b_84435 = get(self, NM(1939), SITE(133312));
(void)({ const Value t213314 = b_84435; const Value t213316 = get(t213314, NM(93), SITE(133313)); const Value t213317 = add(t213316, dt_84421); set(t213314, NM(93), t213317, SITE(133314)); t213317; });
if ((less(v_84422, Value(1.5), 1) && !truthy(c2_84426))) {
{
Value wx_84436 = add(x_84424, (truthy(get(b_84435, NM(6), SITE(133317))) ? get(g_84423, NM(330), SITE(133315)) : get(g_84423, NM(525), SITE(133316))));
{ Value n3_84437 = ({ const Value t213319 = self; ({ const Value t213320[] = {Value(2.0), Value((num(({ const Value t213321[] = {Value((num(v_84422) / 25.0))}; call(G.clamp18_3816, undefined, t213321, uint32_t(1)); })) * 70.0)), dt_84421}; invoke(t213319, NM(2600), SITE(133318), t213320, uint32_t(3)); }); });
for (; truthy(({ const double t213322 = num(n3_84437); n3_84437 = Value((t213322 - 1.0)); t213322; })); ) {
(void)({ const Value t213323 = self; ({ const Value t213324[] = {Value((num(wx_84436) - 0.05)), Value(0.03), Value((num(v_84422) * num(({ const Value t213325[] = {Value(0.4), Value(0.85)}; call(G.between3_3053, undefined, t213325, uint32_t(2)); })))), ({ const Value t213326[] = {Value(0.4), Value(4.0)}; call(G.between3_3053, undefined, t213326, uint32_t(2)); }), ({ const Value t213327[] = {Value(0.2), Value(0.55)}; call(G.between3_3053, undefined, t213327, uint32_t(2)); })}; invoke(t213323, NM(2934), SITE(133319), t213324, uint32_t(5)); }); });
} }
if (({ Value t213329 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213329, Value(((num(dt_84421) * num(({ const Value t213328[] = {Value((num(v_84422) / 15.0))}; call(G.clamp18_3816, undefined, t213328, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t213330 = self; ({ const Value t213331[] = {get(G.BIT_3059, NM(1175), SITE(133320)), wx_84436, Value(0.3), Value((num(v_84422) * num(({ const Value t213332[] = {Value(0.4), Value(0.9)}; call(G.between3_3053, undefined, t213332, uint32_t(2)); })))), ({ const Value t213333[] = {Value(1.0), Value(4.0)}; call(G.between3_3053, undefined, t213333, uint32_t(2)); }), ({ const Value t213334[] = {Value(0.06), Value(0.26)}; call(G.between3_3053, undefined, t213334, uint32_t(2)); }), Value(0.045)}; invoke(t213330, NM(2930), SITE(133321), t213331, uint32_t(7)); }); });
}
{ Value n3_84438 = ({ const Value t213336 = self; ({ const Value t213337[] = {Value(3.0), Value(14.0), dt_84421}; invoke(t213336, NM(2600), SITE(133322), t213337, uint32_t(3)); }); });
for (; truthy(({ const double t213338 = num(n3_84438); n3_84438 = Value((t213338 - 1.0)); t213338; })); ) {
(void)({ const Value t213339 = self; ({ const Value t213340[] = {Value(0.0), wx_84436, Value(0.08), Value((num(v_84422) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t213339, NM(762), SITE(133323), t213340, uint32_t(7)); }); });
} }
(void)({ const Value t213343 = ({ const Value t213341 = self; ({ const Value t213342[] = {get(self, NM(3197), SITE(133324)), wx_84436, Value(0.7), Value(2.0)}; invoke(t213341, NM(723), SITE(133325), t213342, uint32_t(4)); }); }); set(self, NM(3197), t213343, SITE(133326)); t213343; });
}
}
}
}
if (less(get(self, NM(3183), SITE(133327)), Value(0.0), 3)) {
{
(void)({ const Value t213344 = self; const Value t213346 = get(t213344, NM(3183), SITE(133328)); const Value t213347 = add(t213346, dt_84421); set(t213344, NM(3183), t213347, SITE(133329)); t213347; });
double s3_84439 = std::exp(((-num(get(self, NM(3183), SITE(133330)))) * 0.3));
if (((s3_84439 > 0.08) && less(get(t_84420, NM(2178), SITE(133331)), Value(0.0), 1))) {
{ Value n3_84440 = ({ const Value t213349 = self; ({ const Value t213350[] = {Value(6.0), Value((42.0 * s3_84439)), dt_84421}; invoke(t213349, NM(2600), SITE(133332), t213350, uint32_t(3)); }); });
for (; truthy(({ const double t213351 = num(n3_84440); n3_84440 = Value((t213351 - 1.0)); t213351; })); ) {
(void)({ const Value t213352 = self; ({ const Value t213353[] = {Value(3.0), Value((1.6 + s3_84439)), Value(1.1), Value(1.3)}; invoke(t213352, NM(3207), SITE(133333), t213353, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_84420, NM(2439), SITE(133334)), Value(114.0), 1) && !truthy(({ const Value t213354 = G.AIR_90; ({ const Value t213355[] = {get(self, NM(78), SITE(133335))}; invoke(t213354, NM(10), SITE(133336), t213355, uint32_t(1)); }); }))) && !truthy(c2_84426))) {
{ Value n3_84441 = ({ const Value t213357 = self; ({ const Value t213358[] = {Value(6.0), Value((10.0 + ((num(get(t_84420, NM(2439), SITE(133337))) - 114.0) * 2.0))), dt_84421}; invoke(t213357, NM(2600), SITE(133338), t213358, uint32_t(3)); }); });
for (; truthy(({ const double t213359 = num(n3_84441); n3_84441 = Value((t213359 - 1.0)); t213359; })); ) {
(void)({ const Value t213360 = self; ({ const Value t213361[] = {Value(1.0), add(x_84424, (({ Value t213362 = get(get(self, NM(99), SITE(133342)), NM(1805), SITE(133343)); less(t213362, Value((num(get(self, NM(1087), SITE(133344))) * 0.45)), 1); }) ? Value((num(get(g_84423, NM(507), SITE(133339))) - 0.35)) : get(get(self, NM(99), SITE(133340)), NM(1805), SITE(133341)))), Value((num(get(g_84423, NM(401), SITE(133345))) * 0.55)), add(v_84422, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t213363[] = {Value(1.5), Value(3.0)}; call(G.between3_3053, undefined, t213363, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t213360, NM(762), SITE(133346), t213361, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(879), SITE(133347)), Value(0.0), 1)) {
{
(void)({ const Value t213364 = self; const Value t213366 = get(t213364, NM(879), SITE(133348)); const double t213367 = (num(t213366) - (num(dt_84421) * 0.3)); set(t213364, NM(879), Value(t213367), SITE(133349)); t213367; });
{ Value n3_84442 = ({ const Value t213369 = self; ({ const Value t213370[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(879), SITE(133350)))))), dt_84421}; invoke(t213369, NM(2600), SITE(133351), t213370, uint32_t(3)); }); });
for (; truthy(({ const double t213371 = num(n3_84442); n3_84442 = Value((t213371 - 1.0)); t213371; })); ) {
(void)({ const Value t213372 = self; ({ const Value t213373[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_84425, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_84423, NM(401), SITE(133352))) * 0.6)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213374[] = {Value(1.5), Value(3.0)}; call(G.between3_3053, undefined, t213374, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t213372, NM(762), SITE(133353), t213373, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3194), SITE(133354)))) {
(void)({ const Value t213376 = ({ const Value t213375 = get(t_84420, NM(1211), SITE(133355)); truthy(t213375) ? t213375 : Value(0.0); }); set(self, NM(1280), t213376, SITE(133356)); t213376; });
}
double s2_84427 = ({ const double t213380 = ({ Value t213379 = ({ const Value t213377 = get(t_84420, NM(1211), SITE(133357)); truthy(t213377) ? t213377 : Value(0.0); }); Jmin(num(t213379), ({ Value t213378 = get(self, NM(1280), SITE(133358)); (num(t213378) * (1.0 - num(get(self, NM(3194), SITE(133359))))); })); }); set(self, NM(1211), Value(t213380), SITE(133360)); t213380; });
if ((s2_84427 > 0.02)) {
{
{ Value n3_84443 = ({ const Value t213382 = self; ({ const Value t213383[] = {Value(7.0), Value((8.0 + (34.0 * s2_84427))), dt_84421}; invoke(t213382, NM(2600), SITE(133361), t213383, uint32_t(3)); }); });
for (; truthy(({ const double t213384 = num(n3_84443); n3_84443 = Value((t213384 - 1.0)); t213384; })); ) {
(void)({ const Value t213385 = self; ({ const Value t213386[] = {Value(2.0), add(e_84425, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_84427))))), Value((num(get(g_84423, NM(401), SITE(133362))) * (0.5 + (0.4 * s2_84427)))), Value(({ double t213387 = (num(v_84422) * 0.6); (t213387 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t213388[] = {Value(1.6), Value(3.2)}; call(G.between3_3053, undefined, t213388, uint32_t(2)); }), ({ const Value t213389[] = {Value(1.6), Value(3.0)}; call(G.between3_3053, undefined, t213389, uint32_t(2)); }), Value((0.7 + s2_84427))}; invoke(t213385, NM(762), SITE(133363), t213386, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(664), SITE(133364))) && less(v_84422, Value(0.5), 0)) && less(get(t_84420, NM(1681), SITE(133365)), Value(4.0), 3))) {
(void)({ const Value t213390 = self; ({ const Value t213391[] = {x_84424}; invoke(t213390, NM(3217), SITE(133366), t213391, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t213397 = ({ const bool t213392 = less(get(self, NM(3194), SITE(133367)), Value(0.9), 1); !t213392 ? Value(t213392) : get(self, NM(664), SITE(133368)); }); !truthy(t213397) ? t213397 : Value(less(({ const Value t213393 = self; const Value t213395 = get(t213393, NM(3193), SITE(133369)); const Value t213396 = add(t213395, dt_84421); set(t213393, NM(3193), t213396, SITE(133370)); t213396; }), Value(14.0), 0)); }))) {
{ Value n3_84444 = ({ const Value t213399 = self; ({ const Value t213400[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3193), SITE(133371)))) / 4.5)))), dt_84421}; invoke(t213399, NM(2600), SITE(133372), t213400, uint32_t(3)); }); });
for (; truthy(({ const double t213401 = num(n3_84444); n3_84444 = Value((t213401 - 1.0)); t213401; })); ) {
(void)({ const Value t213402 = self; ({ const Value t213403[] = {Value(1.0), add(e_84425, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_84423, NM(401), SITE(133373))) * 0.6)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t213404[] = {Value(0.8), Value(1.6)}; call(G.between3_3053, undefined, t213404, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t213402, NM(762), SITE(133374), t213403, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// map 131519
Value w14702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85671 = c[0]; Value w_85672 = c[1]; Value H5_85673 = c[2]; Value end_85674 = c[3]; Value FIN_85675 = c[4]; Value t_85676 = c[5]; Value rival_85677 = c[6]; Value air_85678 = c[7]; 
double P14_85679 = 6.0; double W6_85680 = ((num(w_85672) - (P14_85679 * 2.0)) - 4.0); Value ys_85682 = (truthy(air_85678) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H5_85673) * 0.42)), Value(({ double t216827 = (num(H5_85673) * 0.72); Jmin(t216827, (num(H5_85673) - 17.0)); }))}));
if (truthy(air_85678)) {
{
(void)({ const Value t216828 = TX(1726); set(x_85671, NM(55), t216828, SITE(136701)); t216828; });
(void)({ const double t216829 = 5.0; set(x_85671, NM(56), Value(t216829), SITE(136702)); t216829; });
}
}
(void)({ const Value t216831 = ({ const Value t216830[] = {Value(11.0)}; call(G.F_114, undefined, t216830, uint32_t(1)); }); set(x_85671, NM(48), t216831, SITE(136703)); t216831; });
double free4_85683 = 1000000000.0;
(void)({ const Value t216832 = TX(34); set(x_85671, NM(52), t216832, SITE(136704)); t216832; });
for (Walk t216833(({ const Value t216838 = ({ const Value t216836 = ({ Arr* t216835 = array(2); t216835->push(listed({TX(26), Value(0.0)})); spread(t216835, G.SPLITS_111); Value{t216835}; }); ({ const Value t216837[] = {Value(function(w14704, "", 1, {FIN_85675}, 2))}; invoke(t216836, NM(4), SITE(136705), t216837, uint32_t(1)); }); }); invoke(t216838, NM(177), SITE(136706), nullptr, uint32_t(0)); })); t216833.next();) { const Value t216834 = listOf(t216833.now()); Value n3_85688 = element(t216834, 0.0); Value m3_85689 = element(t216834, 1.0);
{
bool last3_85690 = (std::fabs((num(m3_85689) - num(FIN_85675))) < 0.1);
(void)({ const Value t216839 = (last3_85690 ? get(G.C_113, NM(60), SITE(136707)) : (truthy(air_85678) ? TX(13316) : get(G.C_113, NM(1464), SITE(136708)))); set(x_85671, NM(49), t216839, SITE(136709)); t216839; });
(void)({ const Value t216840 = x_85671; ({ const Value t216841[] = {Value(f14703(m3_85689, P14_85679, FIN_85675, end_85674, W6_85680)), Value(({ Value t216842 = element(ys_85682, 0.0); (num(t216842) - (truthy(air_85678) ? 4.0 : 7.0)); })), Value((last3_85690 ? 2.0 : 1.0)), Value(({ double t216844 = ({ Value t216843 = element(ys_85682, 1.0); (num(t216843) - num(element(ys_85682, 0.0))); }); (t216844 + (truthy(air_85678) ? 8.0 : 14.0)); }))}; invoke(t216840, NM(235), SITE(136710), t216841, uint32_t(4)); }); });
if (truthy(({ const bool t216846 = (({ double t216845 = f14703(m3_85689, P14_85679, FIN_85675, end_85674, W6_85680); (t216845 < free4_85683); }) && (f14703(m3_85689, P14_85679, FIN_85675, end_85674, W6_85680) > 22.0)); !t216846 ? Value(t216846) : n3_85688; }))) {
{
(void)({ const Value t216847 = (truthy(air_85678) ? get(G.C_113, NM(59), SITE(136711)) : get(G.C_113, NM(210), SITE(136712))); set(x_85671, NM(49), t216847, SITE(136713)); t216847; });
(void)({ const Value t216848 = x_85671; ({ const Value t216849[] = {n3_85688, Value(f14703(m3_85689, P14_85679, FIN_85675, end_85674, W6_85680)), Value((truthy(air_85678) ? 10.0 : 11.0))}; invoke(t216848, NM(53), SITE(136714), t216849, uint32_t(3)); }); });
(void)(free4_85683 = (f14703(m3_85689, P14_85679, FIN_85675, end_85674, W6_85680) - 58.0));
}
}
}
}
(void)({ const Value t216850 = TX(35); set(x_85671, NM(52), t216850, SITE(136715)); t216850; });
(void)({ const Value t216851 = ys_85682; ({ const Value t216852[] = {Value(function(w14705, "", 2, {air_85678, x_85671, FIN_85675, end_85674, Value(P14_85679), Value(W6_85680)}, 2))}; invoke(t216851, NM(12), SITE(136716), t216852, uint32_t(1)); }); });
(void)({ const Value t216853 = get(G.C_113, NM(1067), SITE(136717)); set(x_85671, NM(49), t216853, SITE(136718)); t216853; });
(void)({ const Value t216854 = x_85671; ({ const Value t216855[] = {Value(f14703(end_85674, P14_85679, FIN_85675, end_85674, W6_85680)), Value(({ Value t216856 = element(ys_85682, 0.0); (num(t216856) - (truthy(air_85678) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t216858 = ({ Value t216857 = element(ys_85682, 1.0); (num(t216857) - num(element(ys_85682, 0.0))); }); (t216858 + (truthy(air_85678) ? 8.0 : 14.0)); }))}; invoke(t216854, NM(235), SITE(136719), t216855, uint32_t(4)); }); });

if (truthy(rival_85677)) {
(void)({ Value t216859 = get(rival_85677, NM(1680), SITE(136720)); Value t216860 = element(ys_85682, 0.0); f14706(t216859, t216860, (truthy(air_85678) ? TX(13317) : TX(13318)), undefined, x_85671, P14_85679, FIN_85675, end_85674, W6_85680); });
}
(void)({ Value t216862 = ({ const Value t216861 = get(t_85676, NM(1680), SITE(136721)); truthy(t216861) ? t216861 : Value(0.0); }); Value t216863 = element(ys_85682, 1.0); f14706(t216862, t216863, get(G.C_113, NM(60), SITE(136722)), Value(true), x_85671, P14_85679, FIN_85675, end_85674, W6_85680); });
double left_85685 = (equal(get(t_85676, NM(1681), SITE(136725)), Value(3.0)) ? (num(end_85674) - num(get(t_85676, NM(1680), SITE(136723)))) : (num(FIN_85675) - num(get(t_85676, NM(1680), SITE(136724)))));
if ((equal(get(t_85676, NM(1681), SITE(136726)), Value(2.0)) || equal(get(t_85676, NM(1681), SITE(136727)), Value(3.0)))) {
{
(void)({ const Value t216865 = ({ const Value t216864[] = {Value((truthy(air_85678) ? 13.0 : 12.0)), Value((truthy(air_85678) ? 600.0 : 500.0))}; call(G.F_114, undefined, t216864, uint32_t(2)); }); set(x_85671, NM(48), t216865, SITE(136728)); t216865; });
(void)({ const Value t216866 = ((equal(get(t_85676, NM(1681), SITE(136732)), Value(3.0)) && (left_85685 < 80.0)) ? get(G.C_113, NM(1067), SITE(136729)) : (truthy(air_85678) ? get(G.C_113, NM(60), SITE(136730)) : get(G.C_113, NM(210), SITE(136731)))); set(x_85671, NM(49), t216866, SITE(136733)); t216866; });
(void)({ const Value t216867 = TX(32); set(x_85671, NM(52), t216867, SITE(136734)); t216867; });
(void)({ const Value t216868 = x_85671; ({ const Value t216869[] = {glue({({ const Value t216870 = Value(Jmax(0.0, left_85685)); ({ const Value t216871[] = {Value(0.0)}; invoke(t216870, NM(145), SITE(136735), t216871, uint32_t(1)); }); }), TX(13319), (equal(get(t_85676, NM(1681), SITE(136736)), Value(3.0)) ? TX(13320) : TX(13321))}), Value(({ double t216872 = f14703((equal(get(t_85676, NM(1681), SITE(136737)), Value(3.0)) ? end_85674 : FIN_85675), P14_85679, FIN_85675, end_85674, W6_85680); (t216872 - (equal(get(t_85676, NM(1681), SITE(136738)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_85678) ? 43.0 : (num(H5_85673) - 1.0)))}; invoke(t216868, NM(53), SITE(136739), t216869, uint32_t(3)); }); });
(void)({ const Value t216873 = TX(35); set(x_85671, NM(52), t216873, SITE(136740)); t216873; });
}
}
(void)({ const Value t216874 = TX(2236); set(x_85671, NM(55), t216874, SITE(136741)); t216874; });
(void)({ const double t216875 = 0.0; set(x_85671, NM(56), Value(t216875), SITE(136742)); t216875; });
return undefined;
}
// move3 131845
Value f14762(double px3_85806, double ms_85807, Value at11_85792) { if (missing(ms_85807)) ms_85807 = 0.0; 
Value t_85808 = call(at11_85792, undefined, nullptr, uint32_t(0));
if (!truthy(t_85808)) {
return undefined;
}
for (Walk t217166(get(t_85808, NM(3306), SITE(137019))); t217166.next();) { Value c2_85809 = t217166.now();
{
(void)({ Value t217168 = get(c2_85809, NM(46), SITE(137020)); ({ const Value t217167 = (truthy(ms_85807) ? glue({TX(13346), Value(ms_85807), TX(13347)}) : TX(189)); set(t217168, NM(3307), t217167, SITE(137021)); t217167; }); });
(void)({ Value t217170 = get(c2_85809, NM(46), SITE(137022)); ({ const Value t217169 = (truthy(px3_85806) ? glue({TX(13348), Value(px3_85806), TX(13349)}) : TX(189)); set(t217170, NM(1462), t217169, SITE(137023)); t217169; }); });
}
}
return undefined;
}
// alarmed 132639
Value w14834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t218009 = get(self, NM(907), SITE(137863)); ({ const Value t218008 = ({ Value t218007 = add(get(self, NM(93), SITE(137861)), Value(4.0)); add(t218007, Value((3.0 * num(({ const Value t218006 = self; invoke(t218006, NM(1274), SITE(137862), nullptr, uint32_t(0)); }))))); }); set(t218009, NM(3364), t218008, SITE(137864)); t218008; }); });
(void)({ const double t218010 = 0.0; set(get(self, NM(907), SITE(137865)), NM(3365), Value(t218010), SITE(137866)); t218010; });
return undefined;
}
// function 133214
Value w14911(const Call& c) { (void)c;   const Value g_86242 = c.fn->held_()[0]; const Value s2_86241 = c.fn->held_()[1];   
{ try {
(void)({ const Value t219000 = g_86242; invoke(t219000, NM(3315), SITE(138849), nullptr, uint32_t(0)); });
(void)({ const Value t219001 = s2_86241; invoke(t219001, NM(3315), SITE(138850), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218999) { (void)t218999; 
} }
return undefined;
}
// function 133342
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value e_86313 = c[0]; 
return Value((({ double t219403 = ({ double t219401 = ({ Value t219398 = ({ const Value t219396[] = {e_86313, TX(1729), TX(6513)}; call(G.at9_3983, undefined, t219396, uint32_t(3)); }); (num(t219398) * num(({ Value t219397 = get(e_86313, NM(292), SITE(139104)); add(t219397, Value((0.4 * num(get(e_86313, NM(3417), SITE(139105)))))); }))); }); (t219401 * num(({ const Value t219399 = e_86313; ({ const Value t219400[] = {Value(112.0), Value(240.0)}; invoke(t219399, NM(368), SITE(139106), t219400, uint32_t(2)); }); }))); }); (t219403 * num(({ const Value t219402[] = {get(e_86313, NM(70), SITE(139107)), Value(10.0), Value(15.0)}; call(G.up3_3981, undefined, t219402, uint32_t(3)); }))); }) * 1.3));
}
// function 133376
Value w14983(const Call& c) { (void)c;     Value e_86344 = c[0]; 
return Value((({ double t219631 = ({ Value t219628 = ({ const Value t219625 = e_86344; ({ const Value t219626[] = {TX(1904), TX(13515), TX(97)}; invoke(t219625, NM(6), SITE(139218), t219626, uint32_t(3)); }); }); (num(t219628) * num(({ Value t219627 = get(e_86344, NM(292), SITE(139219)); add(t219627, Value((0.3 * num(get(e_86344, NM(3417), SITE(139220)))))); }))); }); (t219631 * num(add(Value(0.4), ({ const Value t219629 = e_86344; ({ const Value t219630[] = {Value(30.0), Value(260.0)}; invoke(t219629, NM(368), SITE(139221), t219630, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133529
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value e_86488 = c[0]; 
return Value(({ Value t220566 = ({ const Value t220564[] = {e_86488}; call(G.eve5_3999, undefined, t220564, uint32_t(1)); }); (num(t220566) * num(({ const Value t220565[] = {e_86488}; call(G.dry5_3997, undefined, t220565, uint32_t(1)); }))); }));
}
// function 133691
Value w15227(const Call& c) { (void)c;     Value e_86596 = c[0]; 
return Value((({ Value t221175 = ({ const Value t221171 = e_86596; ({ const Value t221172[] = {TX(7391)}; invoke(t221171, NM(6), SITE(139973), t221172, uint32_t(1)); }); }); (num(t221175) * ({ double t221174 = (num(get(e_86596, NM(3416), SITE(139974))) * 1.8); (t221174 + ({ double t221173 = (0.5 * num(get(e_86596, NM(3418), SITE(139975)))); (t221173 * num(get(e_86596, NM(223), SITE(139976)))); })); })); }) * 1.2));
}
// function 133696
Value w15232(const Call& c) { (void)c;     Value e_86601 = c[0]; 
return Value((({ Value t221202 = ({ Value t221200 = ({ const Value t221196 = e_86601; ({ const Value t221197[] = {TX(44)}; invoke(t221196, NM(6), SITE(139993), t221197, uint32_t(1)); }); }); add(t221200, Value((0.4 * num(({ const Value t221198 = e_86601; ({ const Value t221199[] = {TX(185)}; invoke(t221198, NM(6), SITE(139994), t221199, uint32_t(1)); }); }))))); }); (num(t221202) * num(({ Value t221201 = get(e_86601, NM(223), SITE(139995)); add(t221201, Value((0.5 * num(get(e_86601, NM(3417), SITE(139996)))))); }))); }) * 0.8));
}
// thunder 134125
Value w15341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222364 = c[0]; if (t222364.undef()) t222364 = Value(0.0); Value wait_86842 = t222364; 
(void)({ const Value t222365 = get(self, NM(1837), SITE(140915)); ({ const Value t222366[] = {made(SHAPE(2094), {add(get(self, NM(93), SITE(140916)), wait_86842), Value(function(w15342, "do", 0, {self}, 2))})}; invoke(t222365, NM(5), SITE(140917), t222366, uint32_t(1)); }); });
return undefined;
}
// life 134611
Value w15396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_87067 = c[0]; Value t223190 = c[1]; if (t223190.undef()) t223190 = Value(0.0); Value look7_87068 = t223190; 
Value l_87069 = ({ const Value t223191 = get(L2_87067, NM(892), SITE(141689)); ({ const Value t223192[] = {Value(0.0)}; invoke(t223191, NM(284), SITE(141690), t223192, uint32_t(1)); }); });
if (!truthy(get(self, NM(1765), SITE(141691)))) {
return undefined;
}
for (Walk t223193(l_87069); t223193.next();) { Value q2_87071 = t223193.now();
{
Value all6_87072 = ({ const Value t223194 = self; ({ const Value t223195[] = {get(q2_87071, NM(107), SITE(141692))}; invoke(t223194, NM(872), SITE(141693), t223195, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_87072, SITE(141694)))) {
continue;
}
Value k_87073 = element(all6_87072, double(i32(({ Value t223197 = ({ const Value t223196 = self; invoke(t223196, NM(1274), SITE(141695), nullptr, uint32_t(0)); }); (num(t223197) * num(lengthOf(all6_87072, SITE(141696)))); })) | i32(0.0)));
if ((less(lengthOf(all6_87072, SITE(141697)), Value(1.0), 1) && ({ Value t223201 = k_87073; equal(t223201, ({ Value t223199; t223199 = ({ const Value t223200 = get(self, NM(3470), SITE(141698)); if (t223200.none()) goto L223198; element(t223200, get(q2_87071, NM(107), SITE(141699))); }); L223198: t223199; })); }))) {
(void)(k_87073 = element(all6_87072, ({ Value t223204 = add(({ const Value t223202 = all6_87072; ({ const Value t223203[] = {k_87073}; invoke(t223202, NM(328), SITE(141700), t223203, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t223204), num(lengthOf(all6_87072, SITE(141701)))); })));
}
(void)({ Value t223208 = ({ const Value t223206 = self; Value t223205 = get(t223206, NM(3470), SITE(141702)); if (!truthy(t223205)) { t223205 = Value(object()); set(t223206, NM(3470), t223205, SITE(141703)); } t223205; }); Value t223209 = get(q2_87071, NM(107), SITE(141704)); ({ const Value t223207 = k_87073; put(t223208, t223209, t223207); t223207; }); });
const Value t223212 = listOf(({ const Value t223210 = self; ({ const Value t223211[] = {q2_87071, L2_87067, look7_87068}; invoke(t223210, NM(2105), SITE(141705), t223211, uint32_t(3)); }); })); Value v_87074 = element(t223212, 0.0); Value d_87075 = element(t223212, 1.0);
(void)({ const Value t223213 = self; ({ const Value t223214[] = {k_87073, ({ const Value t223215 = get(q2_87071, NM(822), SITE(141706)); truthy(t223215) ? t223215 : Value(0.0); }), add(get(q2_87071, NM(871), SITE(141707)), d_87075), made(SHAPE(2127), {v_87074, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_87071, NM(74), SITE(141708))) - 16.0))))), Value((less(get(q2_87071, NM(871), SITE(141709)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13609), ({ const Value t223216 = get(self, NM(885), SITE(141710)); !truthy(t223216) ? t223216 : Value(!truthy(get(q2_87071, NM(1466), SITE(141711)))); })})}; invoke(t223213, NM(3374), SITE(141712), t223214, uint32_t(4)); }); });
}
}
double near11_87070 = 0.0;
for (Walk t223217(({ const Value t223220 = self; Value t223219 = get(t223220, NM(3471), SITE(141713)); if (!truthy(t223219)) { t223219 = construct(global(NM(369), SITE(141715)), nullptr, uint32_t(0)); set(t223220, NM(3471), t223219, SITE(141714)); } t223219; })); t223217.next();) { const Value t223218 = listOf(t223217.now()); Value q2_87076 = element(t223218, 0.0); Value b_87077 = element(t223218, 1.0);
if (!truthy(({ const Value t223221 = get(L2_87067, NM(2644), SITE(141716)); ({ const Value t223222[] = {q2_87076}; invoke(t223221, NM(10), SITE(141717), t223222, uint32_t(1)); }); }))) {
{
(void)({ const Value t223223 = get(self, NM(3471), SITE(141718)); ({ const Value t223224[] = {q2_87076}; invoke(t223223, NM(471), SITE(141719), t223224, uint32_t(1)); }); });
(void)({ const bool t223225 = true; set(b_87077, NM(1993), Value(t223225), SITE(141720)); t223225; });
(void)({ const Value t223226 = self; ({ const Value t223227[] = {b_87077, Value(0.8)}; invoke(t223226, NM(3472), SITE(141721), t223227, uint32_t(2)); }); });
}
}
}
for (Walk t223228(get(L2_87067, NM(2644), SITE(141722))); t223228.next();) { Value q2_87078 = t223228.now();
{
Value b_87079 = ({ const Value t223229 = get(self, NM(3471), SITE(141723)); ({ const Value t223230[] = {q2_87078}; invoke(t223229, NM(147), SITE(141724), t223230, uint32_t(1)); }); });
if (!truthy(b_87079)) {
{
(void)({ const Value t223231 = get(self, NM(3471), SITE(141725)); ({ const Value t223232[] = {q2_87078, (b_87079 = Value(object()))}; invoke(t223231, NM(150), SITE(141726), t223232, uint32_t(2)); }); });
(void)({ const Value t223233 = self; ({ const Value t223234[] = {q2_87078, b_87079}; invoke(t223233, NM(3473), SITE(141727), t223234, uint32_t(2)); }); });
}
}
const Value t223237 = listOf(({ const Value t223235 = self; ({ const Value t223236[] = {get(q2_87078, NM(100), SITE(141728)), L2_87067, look7_87068}; invoke(t223235, NM(2105), SITE(141729), t223236, uint32_t(3)); }); })); Value v_87080 = element(t223237, 0.0); Value d_87081 = element(t223237, 1.0);
if (truthy(get(b_87079, NM(590), SITE(141730)))) {
{
Value a2_87082 = get(get(self, NM(3377), SITE(141731)), NM(3378), SITE(141732));
(void)({ const Value t223238 = get(get(b_87079, NM(590), SITE(141733)), NM(590), SITE(141734)); ({ const Value t223239[] = {({ const Value t223240[] = {add(get(q2_87078, NM(871), SITE(141735)), d_87081)}; call(G.db2_4016, undefined, t223240, uint32_t(1)); }), a2_87082, Value(0.25)}; invoke(t223238, NM(3380), SITE(141736), t223239, uint32_t(3)); }); });
(void)({ Value t223242; t223242 = ({ const Value t223244 = ({ const Value t223243 = get(b_87079, NM(707), SITE(141737)); if (t223243.none()) goto L223241; get(t223243, NM(707), SITE(141738)); }); ({ const Value t223245[] = {v_87080, a2_87082, Value(0.2)}; invoke(t223244, NM(3380), SITE(141739), t223245, uint32_t(3)); }); }); L223241: t223242; });
(void)(near11_87070 = 1.0);
}
}
}
}
(void)({ const double t223246 = near11_87070; set(self, NM(3474), Value(t223246), SITE(141740)); t223246; });
return undefined;
}
// function 135604
Value w15493(const Call& c) { (void)c;   const Value m3_87486 = c.fn->held_()[0];  const Value t224651 = listOf(c[0]); Value style_87490 = element(t224651, 0.0); Value l_87491 = element(t224651, 1.0); 
return ({ const Value t224656 = ({ const Value t224654 = ({ const Value t224652 = global(NM(2), SITE(143112)); ({ const Value t224653[] = {l_87491}; invoke(t224652, NM(415), SITE(143113), t224653, uint32_t(1)); }); }); ({ const Value t224655[] = {Value(function(w15494, "", 1, {m3_87486}, 2))}; invoke(t224654, NM(4), SITE(143114), t224655, uint32_t(1)); }); }); ({ const Value t224657[] = {Value(function(w15495, "", 1, {style_87490, m3_87486}, 2))}; invoke(t224656, NM(41), SITE(143115), t224657, uint32_t(1)); }); });
}
// side7 135695
Value f15507(Value n4_87536, Value p_87537, Value c2_87521) { 
if (!truthy(get(c2_87521, NM(3406), SITE(143259)))) {
return n4_87536;
}
Value s2_87538 = ({ const Value t224793 = c2_87521; invoke(t224793, NM(3406), SITE(143260), nullptr, uint32_t(0)); });
(void)({ const Value t224794 = p_87537; set(get(s2_87538, NM(707), SITE(143261)), NM(470), t224794, SITE(143262)); t224794; });
(void)({ const Value t224795 = n4_87536; ({ const Value t224796[] = {s2_87538}; invoke(t224795, NM(3388), SITE(143263), t224796, uint32_t(1)); }); });
return s2_87538;
}
// reply 135914
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87667 = c[0]; Value t225105 = c[1]; if (t225105.undef()) t225105 = Value(0.5); Value chance_87668 = t225105; 
Value l_87669 = ({ const Value t225106 = global(NM(2), SITE(143508)); ({ const Value t225107[] = {get(self, NM(141), SITE(143509))}; invoke(t225106, NM(415), SITE(143510), t225107, uint32_t(1)); }); });
if (((less(lengthOf(l_87669, SITE(143511)), Value(2.0), 0) || !truthy(get(get(self, NM(150), SITE(143512)), NM(2193), SITE(143513)))) || ({ Value t225110 = ({ const Value t225108 = self; invoke(t225108, NM(1274), SITE(143514), nullptr, uint32_t(0)); }); less(t225110, Value((num(chance_87668) * num(element(({ Value t225109 = G.CHANCE_4043; element(t225109, get(get(self, NM(150), SITE(143515)), NM(2193), SITE(143516))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_87670 = (equal(get(self, NM(877), SITE(143517)), TX(1475)) ? TX(1621) : TX(1475)); Value c2_87671 = ({ const Value t225111 = self; ({ const Value t225112[] = {who4_87670, g_87667}; invoke(t225111, NM(887), SITE(143518), t225112, uint32_t(2)); }); });
return (truthy(c2_87671) ? ({ const Value t225113 = self; ({ const Value t225114[] = {listed({Value(0.18), c2_87671}), Value(false), who4_87670}; invoke(t225113, NM(857), SITE(143519), t225114, uint32_t(3)); }); }) : Value(false));
}
// any 135974
Value w15571(const Call& c) { (void)c;     Value l_87718 = c[0]; 
return element(l_87718, double(i32(({ double t225211 = chance(); (t225211 * num(lengthOf(l_87718, SITE(143590)))); })) | i32(0.0)));
}
// says 136276
Value w15591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87811 = c[0]; Value w_87812 = c[1]; 
Value T4_87813 = get(self, NM(2193), SITE(144001));
if (truthy(T4_87813)) {
(void)({ Value t225538 = get(T4_87813, NM(81), SITE(144002)); Value t225539 = ({ const Value t225532 = get(self, NM(141), SITE(144003)); ({ const Value t225533[] = {get(get(self, NM(1621), SITE(144004)), NM(0), SITE(144005))}; invoke(t225532, NM(76), SITE(144006), t225533, uint32_t(1)); }); }); double t225540 = ({ Value t225534 = get(get(self, NM(141), SITE(144007)), NM(33), SITE(144008)); (num(t225534) - (1.92 * num(get(get(self, NM(141), SITE(144009)), NM(107), SITE(144010))))); }); f4245(x_87811, t225538, t225539, t225540, w_87812, ({ Value t225537 = ({ const Value t225535[] = {Value((num(get(T4_87813, NM(93), SITE(144011))) * 4.0))}; call(G.clamp22_4052, undefined, t225535, uint32_t(1)); }); (num(t225537) * num(({ const Value t225536[] = {Value(((3.4 - num(get(T4_87813, NM(93), SITE(144012)))) * 6.0))}; call(G.clamp22_4052, undefined, t225536, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// wedge2 138566
Value w15778(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_88774 = c.fn->held_()[0];  Value X_88860 = c[0]; Value y2_88861 = c[1]; 
return f15775((truthy(get(self, NM(1165), SITE(147284))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_88860, y2_88861, x_88774);
}
// function 139009
Value w15827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_89003 = c[0]; Value i_89004 = c[1]; 
if (less(v_89003, Value((-0.9)), 0)) {
(void)({ const double t229312 = (-1.0); put(get(self, NM(433), SITE(147696)), i_89004, Value(t229312)); t229312; });
}
return undefined;
}
// money 139846
Value w15868(const Call& c) { (void)c;     Value v_89107 = c[0]; 
return ({ Value t229570 = add((less(v_89107, Value(0.0), 0) ? TX(4407) : TX(26)), TX(13829)); add(t229570, ({ const Value t229568 = ({ const Value t229567 = Value(std::fabs(Jround(num(v_89107)))); invoke(t229567, NM(954), SITE(147909), nullptr, uint32_t(0)); }); ({ const Value t229569[] = {regex(TX(13830), "g"), TX(25)}; invoke(t229568, NM(1497), SITE(147910), t229569, uint32_t(2)); }); })); });
}
// learn 140304
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89289 = c[0]; Value k_89290 = c[1]; 
if (!truthy(get(car3_89289, NM(1842), SITE(148109)))) {
(void)({ const Value t229864 = ({ const Value t229859[] = {({ const Value t229860[] = {({ Value t229863 = ({ const Value t229861 = get(car3_89289, NM(1863), SITE(148110)); truthy(t229861) ? t229861 : Value(0.0); }); add(t229863, Value(((100.0 - num(({ const Value t229862 = get(car3_89289, NM(1863), SITE(148111)); truthy(t229862) ? t229862 : Value(0.0); }))) * num(k_89290)))); }), Value(0.0), Value(100.0)}; call(G.clamp28_4146, undefined, t229860, uint32_t(3)); })}; call(G.r2_4147, undefined, t229859, uint32_t(1)); }); set(car3_89289, NM(1863), t229864, SITE(148112)); t229864; });
}
return undefined;
}
// ok 140710
Value w16044(const Call& c) { (void)c;     Value s2_89385 = c[0]; 
return ({ const Value t230051 = get(s2_89385, NM(1363), SITE(148256)); ({ const Value t230052[] = {Value(function(w16045, "", 1, {s2_89385}, 2))}; invoke(t230051, NM(8), SITE(148257), t230052, uint32_t(1)); }); });
}
// ok 140715
Value w16065(const Call& c) { (void)c;     Value s2_89397 = c[0]; 
return Value(less(get(s2_89397, NM(852), SITE(148285)), Value(900.0), 1));
}
// function 140854
Value w16085(const Call& c) { (void)c;   const Value id_89423 = c.fn->held_()[0];  Value x_89425 = c[0]; 
return Value(({ Value t230128 = get(x_89425, NM(1), SITE(148323)); equal(t230128, Value(num(id_89423))); }));
}
// premiumOf 141631
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89703 = c[0]; Value car3_89704 = c[1]; 
return ({ const Value t231264[] = {Value(Jmax(35.0, ({ double t231265 = (f4395(car3_89704) * 0.006); (t231265 * Jpow(1.45, num(get(s2_89703, NM(1891), SITE(149189))))); })))}; call(G.round52_4151, undefined, t231264, uint32_t(1)); });
}
// dayOf3 142568
Value w16215(const Call& c) { (void)c;     Value s2_89773 = c[0]; 
return (truthy(get(s2_89773, NM(1899), SITE(149308))) ? (truthy(({ const Value t231385 = listed({TX(2984), TX(3023)}); ({ const Value t231386[] = {get(get(s2_89773, NM(1899), SITE(149305)), NM(9), SITE(149306))}; invoke(t231385, NM(241), SITE(149307), t231386, uint32_t(1)); }); })) ? TX(2988) : TX(2992)) : TX(26));
}
// paint 142779
Value w16324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89985 = c[0]; Value id_89986 = c[1]; 
Value c2_89987 = ({ const Value t232368[] = {s2_89985, id_89986}; call(G.own7_4244, undefined, t232368, uint32_t(2)); });
if (!truthy(c2_89987)) {
return ({ const Value t232369 = G.V2_4365; ({ const Value t232370[] = {s2_89985}; invoke(t232369, NM(2079), SITE(150352), t232370, uint32_t(1)); }); });
}
Value now3_89988 = ({ const Value t232371[] = {c2_89987}; call(G.coatOf_4230, undefined, t232371, uint32_t(1)); });
return made(SHAPE(2300), {TX(3897), TX(14442), glue({({ const Value t232372[] = {get(c2_89987, NM(78), SITE(150353))}; call(G.The_4172, undefined, t232372, uint32_t(1)); }), TX(13937), ({ const Value t232374 = get(({ const Value t232373[] = {get(c2_89987, NM(78), SITE(150354)), now3_89988}; call(G.paintOf2_1073, undefined, t232373, uint32_t(2)); }), NM(86), SITE(150355)); invoke(t232374, NM(1872), SITE(150356), nullptr, uint32_t(0)); }), TX(14443)}), get(c2_89987, NM(78), SITE(150357)), now3_89988, listed({TX(178), get(c2_89987, NM(1), SITE(150358))}), listed({made(SHAPE(2301), {get(c2_89987, NM(78), SITE(150359)), TX(14444), ({ const Value t232376 = ({ Value t232375 = G.PAINTS_1068; element(t232375, get(c2_89987, NM(78), SITE(150360))); }); ({ const Value t232377[] = {Value(function(w16326, "", 2, {c2_89987, now3_89988, s2_89985}, 2))}; invoke(t232376, NM(41), SITE(150361), t232377, uint32_t(1)); }); })}), made(SHAPE(2301), {get(c2_89987, NM(78), SITE(150362)), TX(14445), ({ const Value t232380 = ({ const Value t232378 = global(NM(2), SITE(150363)); ({ const Value t232379[] = {G.WILD3_1071}; invoke(t232378, NM(3), SITE(150364), t232379, uint32_t(1)); }); }); ({ const Value t232381[] = {Value(function(w16327, "", 1, {c2_89987, now3_89988, s2_89985}, 2))}; invoke(t232380, NM(41), SITE(150365), t232381, uint32_t(1)); }); })}), made(SHAPE(2301), {get(c2_89987, NM(78), SITE(150366)), TX(14446), ({ const Value t232382 = G.PLAIN3_1072; ({ const Value t232383[] = {Value(function(w16328, "", 1, {c2_89987, now3_89988, s2_89985}, 2))}; invoke(t232382, NM(41), SITE(150367), t232383, uint32_t(1)); }); })})})});
}
// result 143076
Value w16406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90177 = c[0]; 
const Value t232964 = get(self, NM(3285), SITE(151127)); needObject(t232964); Value S37_90178 = get(t232964, NM(616), SITE(151128)); Value r_90179 = get(S37_90178, NM(304), SITE(151129)); bool left_90180 = ((!looseEqual(get(r_90179, NM(1919), SITE(151130)), null) || less(lengthOf(get(r_90179, NM(2200), SITE(151131)), SITE(151132)), Value(0.0), 1)) || less(get(t_90177, NM(1680), SITE(151133)), Value(0.4), 1));
return made(SHAPE(2325), {({ const Value t232965 = get(r_90179, NM(1919), SITE(151134)); !t232965.none() ? t232965 : null; }), ({ const Value t232966 = get(r_90179, NM(1871), SITE(151135)); !t232966.none() ? t232966 : null; }), ((left_90180 || less(get(t_90177, NM(1679), SITE(151137)), Value(0.0), 1)) ? get(t_90177, NM(1438), SITE(151136)) : Value(0.0)), get(t_90177, NM(1780), SITE(151138)), get(t_90177, NM(1800), SITE(151139)), get(t_90177, NM(1824), SITE(151140)), Value((less(get(t_90177, NM(1810), SITE(151141)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90177, NM(1939), SITE(151142)), Value(0.0), 1)), ({ const Value t232967 = get(r_90179, NM(2003), SITE(151143)); truthy(t232967) ? t232967 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_90177, NM(643), SITE(151144))) / 100.0)))), get(get(S37_90178, NM(2158), SITE(151145)), NM(1937), SITE(151146)), get(get(S37_90178, NM(2158), SITE(151147)), NM(3637), SITE(151148)), ({ const Value t232968 = get(self, NM(3285), SITE(151149)); invoke(t232968, NM(3649), SITE(151150), nullptr, uint32_t(0)); })});
}
// function 143122
Value w16415(const Call& c) { (void)c;   const Value S37_90203 = c.fn->held_()[0]; const Value broke_90201 = c.fn->held_()[1];   
return ({ const Value t233074 = ({ Value t233072; t233072 = ({ const Value t233073 = get(S37_90203, NM(2158), SITE(151267)); if (t233073.none()) goto L233071; get(t233073, NM(1855), SITE(151268)); }); L233071: t233072; }); !truthy(t233074) ? t233074 : call(broke_90201, undefined, nullptr, uint32_t(0)); });
}
// function 143747
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90279 = c[0]; 
double a2_90280 = ({ double t233231 = (std::sin((num(get(c2_90279, NM(93), SITE(151441))) * 1.1)) * 0.05); (t233231 + (({ Value t233230 = ({ const Value t233229 = get(get(c2_90279, NM(81), SITE(151442)), NM(2121), SITE(151443)); truthy(t233229) ? t233229 : Value(0.0); }); (num(t233230) * std::sin((num(get(c2_90279, NM(93), SITE(151444))) * 5.0))); }) * 0.4)); }); double L2_90281 = 1.05; double top2_90282 = Jmax(0.0, ({ Value t233233 = get(get(c2_90279, NM(2067), SITE(151445)), NM(799), SITE(151446)); (num(t233233) - ({ double t233232 = G.HIGH4_4389; (t233232 * num(get(get(c2_90279, NM(2067), SITE(151447)), NM(107), SITE(151448)))); })); })); Value X02_90283 = ({ const Value t233234 = c2_90279; ({ const Value t233235[] = {get(get(c2_90279, NM(601), SITE(151449)), NM(1509), SITE(151450))}; invoke(t233234, NM(76), SITE(151451), t233235, uint32_t(1)); }); });
(void)({ const Value t233236 = get(c2_90279, NM(571), SITE(151452)); ({ const Value t233237[] = {X02_90283, Value(top2_90282), Value(function(w16466, "", 1, {Value(L2_90281), c2_90279, Value(a2_90280)}, 2))}; invoke(t233236, NM(6), SITE(151453), t233237, uint32_t(3)); }); });
(void)({ Value t233240 = get(c2_90279, NM(81), SITE(151460)); ({ const Value t233239 = listed({add(get(get(c2_90279, NM(601), SITE(151454)), NM(1509), SITE(151455)), Value((std::sin(a2_90280) * 1.2))), Value(((({ double t233238 = (num(get(get(c2_90279, NM(2067), SITE(151456)), NM(799), SITE(151457))) - top2_90282); (t233238 / num(get(get(c2_90279, NM(2067), SITE(151458)), NM(107), SITE(151459)))); }) - L2_90281) - 0.2))}); set(t233240, NM(3657), t233239, SITE(151461)); t233239; }); });
return undefined;
}
// S15 144265
Value w16532(const Call& c) { Globals& G = *now_; (void)c;     Value t_90488 = c[0]; Value a2_90489 = c[1]; Value b_90490 = c[2]; 
return ({ const Value t233789[] = {Value(({ double t233790 = (num(t_90488) - num(a2_90489)); (t233790 / (num(b_90490) - num(a2_90489))); }))}; call(G.ease13_4414, undefined, t233789, uint32_t(1)); });
}
// BEAM 144356
Value w16551(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4453);
}
// covered 144369
Value w16564(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4469;
}
// hand5 145130
Value f16644(double u_90724, double l_90725, double w_90726, Value p_90719) { Globals& G = *now_; 
return ({ const Value t234386 = p_90719; ({ const Value t234387[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_90724 * num(G.TAU69_4439))) * l_90725))), Value((0.51 + (std::cos((u_90724 * num(G.TAU69_4439))) * l_90725)))})}), G.INK11_4443, Value(w_90726)}; invoke(t234386, NM(156), SITE(152357), t234387, uint32_t(3)); }); });
}
// function 145159
Value w16656(const Call& c) { (void)c;     Value c2_90742 = c[0]; 
Value q2_90743 = get(get(get(c2_90742, NM(601), SITE(152393)), NM(6), SITE(152394)), NM(3668), SITE(152395));
if (less(({ const Value t234428 = get(get(c2_90742, NM(81), SITE(152396)), NM(2928), SITE(152397)); !t234428.none() ? t234428 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t234429 = get(c2_90742, NM(571), SITE(152398)); ({ const Value t234430[] = {({ const Value t234431 = c2_90742; ({ const Value t234432[] = {Value((num(get(q2_90743, NM(0), SITE(152399))) - 0.01))}; invoke(t234431, NM(76), SITE(152400), t234432, uint32_t(1)); }); }), Value(({ Value t234433 = get(get(c2_90742, NM(2067), SITE(152401)), NM(799), SITE(152402)); (num(t234433) - (0.735 * num(get(get(c2_90742, NM(2067), SITE(152403)), NM(107), SITE(152404))))); })), Value(function(w16657, "", 1, {c2_90742}, 2))}; invoke(t234429, NM(6), SITE(152405), t234430, uint32_t(3)); }); });
return undefined;
}
// weeks 145257
Value w16677(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90816 = c[0]; Value s2_90817 = c[1]; Value L2_90818 = c[2]; 
return made(SHAPE(2340), {Value((1.0 + Jmod(num(s2_90817), 5.0))), Value(Jmod(num(s2_90817), num(lengthOf(G.SAID_4473, SITE(152518))))), Value(Jmod(((num(s2_90817) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_90817), 20.0))), Value((1.0 + Jmod(num(s2_90817), 14.0))), ({ Value t234565 = listed({TX(26), TX(14750), TX(4024), TX(14751), TX(14752), TX(26)}); element(t234565, Jmod(num(s2_90817), 6.0)); })});
}
// at 145494
Value w16720(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90922 = c.fn->held_()[0]; const Value t0_90923 = c.fn->held_()[1]; const double x_90921 = num(c.fn->held_()[2]);  Value t_90924 = c[0]; 
return made(SHAPE(2344), {({ const Value t234830 = w_90922; ({ const Value t234831[] = {t_90924}; invoke(t234830, NM(6), SITE(152724), t234831, uint32_t(1)); }); }), made(SHAPE(2350), {Value((less(t_90924, add(t0_90923, Value(1.6)), 0) && less(t_90924, Value(0.1), 1)))}), (truthy(({ const Value t234832[] = {t_90924, t0_90923, add(t0_90923, Value(2.0))}; call(G.on4_4446, undefined, t234832, uint32_t(3)); })) ? listed({Value(function(w16721, "", 1, {Value(x_90921)}, 2))}) : Value(array()))});
}
// at 145549
Value w16738(const Call& c) { (void)c;   const Value w_90967 = c.fn->held_()[0];  Value t_90968 = c[0]; 
return made(SHAPE(2348), {({ const Value t234990 = w_90967; ({ const Value t234991[] = {t_90968}; invoke(t234990, NM(6), SITE(152827), t234991, uint32_t(1)); }); })});
}
// function 146258
Value w16849(const Call& c) { (void)c;   const Value p_91124 = c.fn->held_()[0];  const Value t235435 = listOf(c[0]); Value c2_91132 = element(t235435, 0.0); Value a2_91133 = element(t235435, 1.0); Value b_91134 = element(t235435, 2.0); Value q2_91135 = element(t235435, 3.0); 
return ({ const Value t235436 = p_91124; ({ const Value t235437[] = {q2_91135, a2_91133, b_91134, Value(0.075), c2_91132}; invoke(t235436, NM(93), SITE(153208), t235437, uint32_t(5)); }); });
}
// chest2 146285
Value w16854(const Call& c) { (void)c;     Value p_91147 = c[0]; 
(void)({ const Value t235475 = p_91147; ({ const Value t235476[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t235475, NM(281), SITE(153226), t235476, uint32_t(3)); }); });
for (Walk t235477(listed({Value(0.08), Value(0.6)})); t235477.next();) { Value a2_91148 = t235477.now();
(void)({ const Value t235478 = p_91147; ({ const Value t235479[] = {a2_91148, Value(0.05), Value(0.05), TX(197)}; invoke(t235478, NM(80), SITE(153227), t235479, uint32_t(4)); }); });
}
(void)({ const Value t235480 = p_91147; ({ const Value t235481[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t235482 = p_91147; ({ const Value t235483[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14850)}), listed({Value(1.0), TX(14851)})}; invoke(t235482, NM(192), SITE(153228), t235483, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t235480, NM(97), SITE(153229), t235481, uint32_t(7)); }); });
(void)({ const Value t235484 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t235485[] = {Value(function(w16855, "", 3, {p_91147}, 2)), Value(0.12)}; invoke(t235484, NM(473), SITE(153230), t235485, uint32_t(2)); }); });
(void)({ const Value t235486 = p_91147; ({ const Value t235487[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3835)}; invoke(t235486, NM(97), SITE(153231), t235487, uint32_t(5)); }); });
return undefined;
}
// function 147037
Value w16941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91366 = c[0]; 
const Value t236130 = c2_91366; needObject(t236130); Value P14_91367 = get(t236130, NM(601), SITE(153698)); Value w_91368 = ({ const Value t236131[] = {TX(2704), get(P14_91367, NM(420), SITE(153699))}; construct(G.Way2_4423, t236131, uint32_t(2)); }); double x_91369 = (num(get(P14_91367, NM(99), SITE(153700))) - 0.7);
(void)({ const Value t236134 = ({ const Value t236132 = w_91368; ({ const Value t236133[] = {add(get(P14_91367, NM(156), SITE(153701)), Value(0.1)), Value(1.1)}; invoke(t236132, NM(886), SITE(153702), t236133, uint32_t(2)); }); }); ({ const Value t236135[] = {Value(1.0)}; invoke(t236134, NM(613), SITE(153703), t236135, uint32_t(1)); }); });
Value t0_91370 = get(w_91368, NM(93), SITE(153704));
(void)({ const Value t236152 = ({ const Value t236150 = ({ const Value t236148 = ({ const Value t236146 = ({ const Value t236144 = ({ const Value t236142 = ({ const Value t236140 = ({ const Value t236138 = ({ const Value t236136 = w_91368; ({ const Value t236137[] = {TX(907), Value(1.1)}; invoke(t236136, NM(890), SITE(153705), t236137, uint32_t(2)); }); }); ({ const Value t236139[] = {Value(x_91369), Value(1.2)}; invoke(t236138, NM(886), SITE(153706), t236139, uint32_t(2)); }); }); ({ const Value t236141[] = {Value(1.0)}; invoke(t236140, NM(613), SITE(153707), t236141, uint32_t(1)); }); }); ({ const Value t236143[] = {TX(1096), Value(1.2)}; invoke(t236142, NM(890), SITE(153708), t236143, uint32_t(2)); }); }); ({ const Value t236145[] = {TX(1040), Value(3.8), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t236144, NM(890), SITE(153709), t236145, uint32_t(3)); }); }); ({ const Value t236147[] = {TX(743), Value(1.4)}; invoke(t236146, NM(890), SITE(153710), t236147, uint32_t(2)); }); }); ({ const Value t236149[] = {TX(773), Value(2.0)}; invoke(t236148, NM(890), SITE(153711), t236149, uint32_t(2)); }); }); ({ const Value t236151[] = {get(P14_91367, NM(420), SITE(153712)), Value(1.1)}; invoke(t236150, NM(886), SITE(153713), t236151, uint32_t(2)); }); }); invoke(t236152, NM(82), SITE(153714), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91368, NM(93), SITE(153715)), Value(array()), listed({listed({add(t0_91370, Value((M_PI / 9.0))), TX(14932), Value((-5.0)), Value(0.45)})}), Value(function(w16942, "at", 1, {t0_91370, w_91368, P14_91367}, 2))});
}
// lift 147116
Value w16976(const Call& c) { (void)c;      
return undefined;
}
// at 149327
Value w17197(const Call& c) { (void)c;   const Value w_92044 = c.fn->held_()[0]; const Value k_92047 = c.fn->held_()[1]; const Value t0_92048 = c.fn->held_()[2]; const double a2_92045 = num(c.fn->held_()[3]); const Value P14_92043 = c.fn->held_()[4]; const Value h4_92046 = c.fn->held_()[5];  Value t_92050 = c[0]; 
Value m3_92051 = ({ const Value t237732 = w_92044; ({ const Value t237733[] = {t_92050}; invoke(t237732, NM(6), SITE(154745), t237733, uint32_t(1)); }); }); Value q2_92052 = ({ const Value t237734 = k_92047; ({ const Value t237735[] = {t_92050}; invoke(t237734, NM(6), SITE(154746), t237735, uint32_t(1)); }); }); Value front5_92053 = (truthy(m3_92051) ? (less(t_92050, t0_92048, 0) ? get(m3_92051, NM(0), SITE(154747)) : Value(a2_92045)) : Value(a2_92045)); Value gone2_92054 = (truthy(({ const Value t237737 = q2_92052; !truthy(t237737) ? t237737 : Value(less(t_92050, Value(({ Value t237736 = get(k_92047, NM(93), SITE(154750)); (num(t237736) - (((a2_92045 - num(get(P14_92043, NM(37), SITE(154751)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_92052, NM(0), SITE(154748)) : Value((less(t_92050, Value((num(get(k_92047, NM(93), SITE(154749))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2401), {({ const Value t237738 = h4_92046; ({ const Value t237739[] = {t_92050}; invoke(t237738, NM(6), SITE(154752), t237739, uint32_t(1)); }); }), listed({({ const Value t237741 = m3_92051; !truthy(t237741) ? t237741 : ({ Obj* t237740 = object(4); copyInto(t237740, m3_92051); t237740->put(NM(10), TX(606)); t237740->put(NM(121), TX(3568)); t237740->put(NM(606), Value(1.0)); Value{t237740}; }); }), q2_92052}), ({ const Value t237744 = ({ const Value t237742 = global(NM(126), SITE(154753)); ({ const Value t237743[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w17198, "", 2, {P14_92043}, 2))}; invoke(t237742, NM(127), SITE(154754), t237743, uint32_t(2)); }); }); ({ const Value t237745[] = {Value(function(w17199, "", 1, {front5_92053, gone2_92054}, 2))}; invoke(t237744, NM(4), SITE(154755), t237745, uint32_t(1)); }); })});
}
// function 149497
Value w17250(const Call& c) { (void)c;      
return Value(1.0);
}
// lim7 149561
Value w17273(const Call& c) { (void)c;     Value v_92224 = c[0]; Value a2_92225 = c[1]; Value b_92226 = c[2]; 
return Value(Jmax(num(a2_92225), Jmin(num(b_92226), num(v_92224))));
}
// gain 149952
Value w17306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(92), SITE(155375))) ? ({ double t238480 = (num(get(get(self, NM(92), SITE(155371)), NM(90), SITE(155372))) / 0.8); (t238480 * num(get(get(self, NM(92), SITE(155373)), NM(2188), SITE(155374)))); }) : 0.0));
}
// where 150438
Value w17367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92504 = c[0]; 
return (truthy(({ Value t239241; t239241 = ({ const Value t239242 = get(self, NM(141), SITE(156123)); if (t239242.none()) goto L239240; get(t239242, NM(2031), SITE(156124)); }); L239240: t239241; })) ? Value((1.0 - num(({ const Value t239238 = q2_92504; !t239238.none() ? t239238 : Value(0.5); })))) : ({ const Value t239239 = q2_92504; !t239239.none() ? t239239 : Value(0.5); }));
}
// back 151165
Value w17510(const Call& c) { (void)c;     Value p_92911 = c[0]; Value P14_92912 = c[1]; 
{ Box* n3_92913 = box(Value(0.0));
for (bool t240554 = false;; t240554 = true) { if (t240554) { n3_92913 = box(n3_92913->v); (n3_92913->v = Value((num(n3_92913->v) + 1.0)));
 } if (!less(n3_92913->v, Value(4.0), 0)) break;
(void)({ const Value t240555 = p_92911; ({ const Value t240556[] = {Value((num(get(P14_92912, NM(264), SITE(157425))) - 0.5)), Value((0.02 + (num(n3_92913->v) * 0.075))), Value(function(w17511, "", 1, {Value(reinterpret_cast<uint64_t>(n3_92913), 0)}, 2))}; invoke(t240555, NM(404), SITE(157426), t240556, uint32_t(3)); }); });
} }
return undefined;
}
// function 153859
Value w17886(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94313 = num(c.fn->held_()[0]); const double H5_94314 = num(c.fn->held_()[1]); const double r_94315 = num(c.fn->held_()[2]); const Value q2_94305 = c.fn->held_()[3]; const Value tip2_94312 = c.fn->held_()[4]; const Value arm3_94306 = c.fn->held_()[5];  Value p4_94320 = c[0]; 
return ({ const Value t244141 = p4_94320; ({ const Value t244142[] = {Value((-W6_94313)), Value(0.0), Value(function(w17887, "", 1, {Value(H5_94314), Value(W6_94313), Value(r_94315), q2_94305, tip2_94312, arm3_94306, self}, 2))}; invoke(t244141, NM(404), SITE(160072), t244142, uint32_t(3)); }); });
}
// info 156137
Value w18255(const Call& c) { (void)c;   const Value all6_95396 = c.fn->held_()[0];  Value i_95400 = c[0]; 
return ({ const Value t247250 = all6_95396; ({ const Value t247251[] = {Value(function(w18256, "", 1, {i_95400}, 2))}; invoke(t247250, NM(326), SITE(162047), t247251, uint32_t(1)); }); });
}
// function 156137
Value w18256(const Call& c) { (void)c;   const Value i_95400 = c.fn->held_()[0];  Value c2_95401 = c[0]; 
return Value(equal(get(c2_95401, NM(78), SITE(162048)), i_95400));
}
// function 156180
Value w18284(const Call& c) { (void)c;     Value c2_95457 = c[0]; 
return Value(equal(({ Value t247514; t247514 = ({ const Value t247515 = get(c2_95457, NM(890), SITE(162298)); if (t247515.none()) goto L247513; element(t247515, 0.0); }); L247513: t247514; }), TX(3799)));
}
// function 156184
Value w18286(const Call& c) { (void)c;   const Value q2_95460 = c.fn->held_()[0];  Value a2_95463 = c[0]; Value c2_95464 = c[1]; 
return (({ double t247516 = std::fabs((num(get(c2_95464, NM(1921), SITE(162300))) - num(q2_95460))); (t247516 < (std::fabs((num(get(a2_95463, NM(1921), SITE(162301))) - num(q2_95460))) - 1e-9)); }) ? c2_95464 : a2_95463);
}
// gained 156238
Value w18305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95518 = c[0]; 
Value p_95519 = get(get(self, NM(81), SITE(162395)), NM(1900), SITE(162396)); Value m3_95520 = ({ const Value t247616 = get(p_95519, NM(1914), SITE(162397)); truthy(t247616) ? t247616 : Value(array()); });
if (!truthy(lengthOf(m3_95520, SITE(162398)))) {
return listed({TX(26), get(v_95518, NM(1846), SITE(162399))});
}
bool all6_95521 = ({ Value t247618 = lengthOf(({ const Value t247617[] = {m3_95520}; call(G.slipsOf_4876, undefined, t247617, uint32_t(1)); }), SITE(162400)); equal(t247618, lengthOf(m3_95520, SITE(162401))); }); Value own8_95522 = ({ const Value t247619[] = {({ const Value t247620 = m3_95520; ({ const Value t247621[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t247620, NM(41), SITE(162402), t247621, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162403)), t247619, uint32_t(1)); });
return listed({({ const Value t247622 = self; ({ const Value t247623[] = {glue({TX(16110), get(get(self, NM(81), SITE(162404)), NM(368), SITE(162405)), TX(183), get(get(self, NM(81), SITE(162406)), NM(1789), SITE(162407)), TX(183), get(get(self, NM(81), SITE(162408)), NM(72), SITE(162409)), TX(183), get(p_95519, NM(18), SITE(162410)), TX(183), lengthOf(get(get(self, NM(81), SITE(162411)), NM(1901), SITE(162412)), SITE(162413))}), m3_95520}; invoke(t247622, NM(836), SITE(162414), t247623, uint32_t(2)); }); }), (all6_95521 ? ({ const Value t247624 = get(v_95518, NM(1846), SITE(162415)); ({ const Value t247625[] = {Value(function(w18307, "", 1, {own8_95522}, 2))}; invoke(t247624, NM(4), SITE(162416), t247625, uint32_t(1)); }); }) : get(v_95518, NM(1846), SITE(162417)))});
}
// function 156283
Value w18334(const Call& c) { (void)c;     Value f3_95573 = c[0]; 
return Value(!equal(element(f3_95573, 0.0), TX(3364)));
}
// showName 157528
Value w18484(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248625 = get(G.body2_4958, NM(43), SITE(163393)); ({ const Value t248626[] = {TX(16116)}; invoke(t248625, NM(432), SITE(163394), t248626, uint32_t(1)); }); });
(void)({ const Value t248627[] = {G.namedT_5104}; call(global(NM(1219), SITE(163395)), undefined, t248627, uint32_t(1)); });
(void)(G.namedT_5104 = ({ const Value t248628[] = {Value(function(w18485, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(999), SITE(163396)), undefined, t248628, uint32_t(2)); }));
return undefined;
}
// function 157944
Value w18596(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5146 = Value(0.0));
if (truthy(({ const Value t249390 = G.sheet8_5110; !truthy(t249390) ? t249390 : Value(!equal(G.sheet8_5110, TX(4434))); }))) {
(void)f5419(G.sheet8_5110, Value(true));
}
return undefined;
}
// key 158076
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249422 = ({ const Value t249421 = get(G.pad_5175, NM(171), SITE(164131)); !truthy(t249421) ? t249421 : ({ const Value t249419 = G.pad_5175; ({ const Value t249420[] = {get(get(G.pad_5175, NM(41), SITE(164132)), NM(414), SITE(164133))}; invoke(t249419, NM(18), SITE(164134), t249420, uint32_t(1)); }); }); }); truthy(t249422) ? t249422 : TX(4599); });
}
// talk 158171
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value st4_95913 = c[0]; Value id_95914 = c[1]; 
return f5263(get(G.host3_4965, NM(3377), SITE(164200)), st4_95913, id_95914);
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f37, "townfolk.js:61 strider"},
{(const void*)w231, "germanyland.js:110 r"},
{(const void*)f256, "road.js:65 run9"},
{(const void*)f312, "road.js:23 order3"},
{(const void*)f458, "massif.js:23 lit6"},
{(const void*)w526, "figure.js:196 nozzle"},
{(const void*)w672, "wildkin.js:132 g"},
{(const void*)w714, "stationroom.js:89 function"},
{(const void*)w740, "roadstop.js:34 see"},
{(const void*)f759, "roadstop.js:62 pumps"},
{(const void*)g882, "stationlocal.js:83 function"}, {(const void*)w882, "stationlocal.js:83 function"},
{(const void*)w943, "stationlocal.js:122 function"},
{(const void*)w1002, "stationlocal.js:159 function"},
{(const void*)g1019, "stationwild.js:10 panic"}, {(const void*)w1019, "stationwild.js:10 panic"},
{(const void*)g1214, "stationrest.js:63 function"}, {(const void*)w1214, "stationrest.js:63 function"},
{(const void*)w1215, "stationrest.js:63 function"},
{(const void*)g1224, "stationrest.js:64 function"}, {(const void*)w1224, "stationrest.js:64 function"},
{(const void*)f1479, "carvents.js:51 wall4"},
{(const void*)f1511, "carart.js:1219 bend3"},
{(const void*)w1524, "carart.js:1235 arc"},
{(const void*)f1551, "carart.js:1300 of2"},
{(const void*)w1731, "roadpaint.js:75 function"},
{(const void*)f1816, "weather.js:176 hourAt"},
{(const void*)f1977, "roadview.js:454 fits3"},
{(const void*)f1982, "roadview.js:462 lives"}, {(const void*)w1982, "roadview.js:462 lives"},
{(const void*)f2114, "roadview.js:162 tone3"}, {(const void*)w2114, "roadview.js:162 tone3"},
{(const void*)f2223, "alpsvillage.js:42 h4"},
{(const void*)f2399, "nevadacanyon.js:34 wall4"},
{(const void*)f2691, "africaplaces.js:36 ring5"},
{(const void*)f2696, "africaplaces.js:46 vinerows"},
{(const void*)f2859, "moonlock.js:49 soon2"},
{(const void*)f2896, "mooncity.js:31 one7"},
{(const void*)f2897, "mooncity.js:35 mirror5"},
{(const void*)f2914, "mooncity.js:56 falls"},
{(const void*)f2993, "mooncity.js:140 flood"}, {(const void*)w2993, "mooncity.js:140 flood"},
{(const void*)w3246, "japankit.js:158 function"},
{(const void*)f3248, "japankit.js:167 woods3"},
{(const void*)w3281, "japantokyo.js:61 function"},
{(const void*)w3343, "japantokyo.js:174 function"},
{(const void*)f3520, "gallery.js:15 ro"}, {(const void*)w3520, "gallery.js:15 ro"},
{(const void*)w3530, "gallery.js:21 function"},
{(const void*)f3568, "form3.js:20 topAt2"},
{(const void*)f3614, "form3.js:132 w"},
{(const void*)w3654, "form3.js:115 function"},
{(const void*)f3736, "fans.js:10 h4"},
{(const void*)w3767, "meet.js:9 across"},
{(const void*)w3965, "solid.js:72 function"},
{(const void*)w4042, "traffic.js:51 function"},
{(const void*)f4058, "traffic.js:327 taxi"},
{(const void*)f4179, "scene.js:229 h4"},
{(const void*)f4224, "rival.js:12 D9"},
{(const void*)w4226, "rival.js:13 function"},
{(const void*)w4283, "builder.js:102 function"},
{(const void*)w4295, "builder.js:118 function"},
{(const void*)f4401, "career.js:246 dnf"},
{(const void*)w4428, "career.js:339 pjob"},
{(const void*)w4475, "career.js:500 function"},
{(const void*)w4664, "shoprudy.js:39 function"},
{(const void*)w4723, "shopunder.js:28 function"},
{(const void*)f4747, "shopollie.js:16 put5"},
{(const void*)w4752, "shopollie.js:55 function"},
{(const void*)f4826, "shopdrive.js:27 still8"}, {(const void*)w4826, "shopdrive.js:27 still8"},
{(const void*)w4920, "shophome.js:68 function"},
{(const void*)w5116, "shopshed.js:296 function"},
{(const void*)f5256, "shoplife.js:77 idle4"},
{(const void*)f5261, "shopvoice.js:30 seeded2"},
{(const void*)w5329, "shopbig.js:33 function"},
{(const void*)w5360, "shopfilm.js:52 function"},
{(const void*)w5361, "shopfilm.js:52 function"},
{(const void*)w5382, "main.js:68 function"},
{(const void*)w5391, "main.js:94 function"},
{(const void*)w5573, "motion.js:103 lamp"},
{(const void*)w5642, "draw.js:147 there"},
{(const void*)f5658, "draw.js:163 wide4"},
{(const void*)w5683, "draw.js:222 constructor"},
{(const void*)f5710, "dials2.js:10 mph"},
{(const void*)w5877, "dials2.js:422 max"},
{(const void*)f6007, "dials.js:276 rnd5"},
{(const void*)w6010, "dials.js:282 live"},
{(const void*)w6040, "dials.js:336 function"},
{(const void*)w6111, "dials.js:415 function"},
{(const void*)w6128, "dials.js:473 lamps"},
{(const void*)w6152, "sightnames.js:48 say"},
{(const void*)w6173, "germanykit.js:42 toFro"},
{(const void*)w6193, "form.js:42 closePath"},
{(const void*)w6209, "water.js:41 pick"},
{(const void*)w6211, "water.js:44 constructor"},
{(const void*)w6273, "germanyview.js:89 function"},
{(const void*)w6358, "germanydom.js:63 dom"},
{(const void*)w6521, "germanysights.js:81 bavfarm"},
{(const void*)w6529, "germanysights.js:97 conveyor"},
{(const void*)w6557, "germanysights.js:139 function"},
{(const void*)w6641, "germanyland.js:151 r"},
{(const void*)w6881, "roadfast.js:60 function"},
{(const void*)w6893, "roadfast.js:77 function"},
{(const void*)w6903, "roadfast.js:83 function"},
{(const void*)w7003, "roadhand.js:77 function"},
{(const void*)w7269, "roadside.js:61 rails"},
{(const void*)w7271, "roadside.js:67 fits"},
{(const void*)w7286, "roadside.js:94 bay"},
{(const void*)w7371, "roadstop.js:96 shop"},
{(const void*)w7536, "stationplays.js:98 stop"},
{(const void*)g7565, "stationplays.js:112 function"}, {(const void*)w7565, "stationplays.js:112 function"},
{(const void*)w7618, "stationlife.js:72 view"},
{(const void*)w7693, "stationlife.js:162 cap"},
{(const void*)w7787, "stationlife.js:255 blanket"},
{(const void*)w7807, "stationlife.js:256 flowers"},
{(const void*)w7914, "paint.js:76 draw"},
{(const void*)w7960, "carart.js:1267 bezierCurveTo"},
{(const void*)w7966, "carart.js:1283 VISOR"},
{(const void*)w7974, "carart.js:1311 function"},
{(const void*)w8067, "roadage.js:91 function"},
{(const void*)w8141, "cloudpaint.js:86 cu"},
{(const void*)w8171, "cloudpaint.js:167 as"},
{(const void*)w8176, "cloudpaint.js:173 function"},
{(const void*)w8206, "clouds.js:123 byHand"},
{(const void*)w8217, "clouds.js:158 show"},
{(const void*)w8316, "wild.js:120 function"},
{(const void*)w8341, "weatherview.js:5 frac2"},
{(const void*)w8415, "light.js:27 curve"},
{(const void*)w8448, "stills.js:15 constructor"},
{(const void*)w8451, "stills.js:21 drop"},
{(const void*)w8478, "roadview.js:92 crown"},
{(const void*)w8510, "roadview.js:124 function"},
{(const void*)w8599, "alpsvillage.js:16 function"},
{(const void*)w8678, "alpsland.js:61 function"},
{(const void*)w8725, "alpslittles.js:19 gelato"},
{(const void*)w8730, "alpslittles.js:27 chestnuts"},
{(const void*)w8754, "alpslittles.js:66 kerbstones"},
{(const void*)w8763, "alpslittles.js:81 snowbar"},
{(const void*)w8798, "tow.js:17 hexed"},
{(const void*)w8855, "nevadaview.js:161 function"},
{(const void*)w8986, "nevadaland.js:28 function"},
{(const void*)w9085, "lap.js:16 floorOf"},
{(const void*)w9126, "nevadasights.js:49 hoodoos"},
{(const void*)f9143, "nevadasights.js:68 y"},
{(const void*)w9150, "nevadasights.js:79 function"},
{(const void*)w9157, "nevadasights.js:86 houseboats"},
{(const void*)w9234, "nevadalittles.js:11 shore3"},
{(const void*)w9287, "nevadalittles.js:78 showgirls"},
{(const void*)w9352, "nevadalittles.js:153 petrilogs"},
{(const void*)w9460, "nevada.js:47 species"},
{(const void*)w9543, "africalittles.js:4 some"},
{(const void*)w9559, "africalittles.js:33 each"},
{(const void*)w9565, "africalittles.js:36 each"},
{(const void*)w9594, "africalittles.js:54 crocs"},
{(const void*)w9654, "africaview.js:11 rocks2"},
{(const void*)w9703, "africaview.js:57 market"},
{(const void*)w9812, "africamarket.js:33 pots"},
{(const void*)w9826, "africamarket.js:43 function"},
{(const void*)w10007, "asiaview.js:418 shop"},
{(const void*)w10035, "asiaplaces.js:84 silk"},
{(const void*)w10055, "asiaplaces.js:172 posthall"},
{(const void*)w10071, "asiaplaces.js:187 function"},
{(const void*)w10147, "africaplaces.js:28 flats"},
{(const void*)w10149, "africaplaces.js:78 wins"},
{(const void*)w10349, "asiabazaar.js:30 function"},
{(const void*)f10365, "asiabazaar.js:52 r"},
{(const void*)w10370, "asiabazaar.js:55 function"},
{(const void*)w10495, "floridaview.js:154 bannerplane"},
{(const void*)w10544, "floridaview.js:209 truckstop"},
{(const void*)w10595, "floridaview.js:265 airboat"},
{(const void*)w10634, "floridaview.js:356 S8"},
{(const void*)w10641, "floridaplaces.js:11 quay2"},
{(const void*)w10674, "floridaplaces.js:151 function"},
{(const void*)w10720, "floridaplaces.js:202 function"},
{(const void*)w10724, "floridaplaces.js:206 function"},
{(const void*)w10731, "floridaplaces.js:209 function"},
{(const void*)w10789, "floridaplaces.js:266 storks"},
{(const void*)w10871, "florida.js:46 function"},
{(const void*)w10951, "moonplace.js:40 depthAt"},
{(const void*)w10954, "moonplace.js:44 domesNear"},
{(const void*)w10991, "moonstamp.js:64 stack"},
{(const void*)w10995, "moonstamp.js:68 hang"},
{(const void*)w11099, "moontown.js:133 landmark"},
{(const void*)w11105, "mooncity.js:5 mixc3"},
{(const void*)w11237, "moonlockview.js:125 function"},
{(const void*)w11251, "moonsights.js:24 crash"},
{(const void*)w11309, "dreamview.js:15 function"},
{(const void*)w11343, "dreamview.js:122 bigdome"},
{(const void*)w11376, "dream.js:6 S11"},
{(const void*)w11403, "japankit.js:16 wood"},
{(const void*)w11549, "japansights.js:23 function"},
{(const void*)w11606, "japanplaces.js:67 brewery"},
{(const void*)w11625, "japanplaces.js:82 gassho"},
{(const void*)w11633, "japanplaces.js:97 rim"},
{(const void*)w11756, "japanlittles.js:134 logs"},
{(const void*)w11761, "japanlittles.js:139 lavender"},
{(const void*)w11815, "japan.js:15 bay2"},
{(const void*)w11908, "rails.js:9 constructor"},
{(const void*)w11962, "stop.js:7 bay3"},
{(const void*)w12170, "moon.js:143 function"},
{(const void*)w12191, "moon.js:146 function"},
{(const void*)w12300, "form3.js:67 lean2"},
{(const void*)w12397, "scene.js:33 left_"},
{(const void*)w12426, "scene.js:71 function"},
{(const void*)w12447, "scene.js:84 function"},
{(const void*)w12587, "scene.js:242 function"},
{(const void*)w12607, "sky.js:42 show"},
{(const void*)w12697, "traffic.js:82 lid"},
{(const void*)w12716, "traffic.js:124 lid"},
{(const void*)w12741, "traffic.js:173 back"},
{(const void*)w12777, "traffic.js:248 face"},
{(const void*)w12804, "traffic.js:279 function"},
{(const void*)w12894, "traffic.js:435 function"},
{(const void*)w12901, "traffic.js:460 nose"},
{(const void*)w12907, "traffic.js:467 first"},
{(const void*)w12911, "traffic.js:469 back"},
{(const void*)w12923, "traffic.js:484 function"},
{(const void*)w13070, "eight.js:34 rear"},
{(const void*)w13168, "young.js:35 function"},
{(const void*)w13212, "young.js:479 function"},
{(const void*)w13282, "street.js:247 dash"},
{(const void*)f13362, "icons.js:311 p"},
{(const void*)w13423, "cars3.js:181 front"},
{(const void*)f13435, "cars3.js:291 strip4"},
{(const void*)w13465, "cars2.js:138 draw"},
{(const void*)w13509, "groupc.js:58 dash"},
{(const void*)w13523, "hoods.js:7 wing"},
{(const void*)w13587, "hoods.js:97 draw"},
{(const void*)w13609, "maker.js:14 constructor"},
{(const void*)w13757, "others.js:21 sure"},
{(const void*)w13841, "view.js:66 function"},
{(const void*)w13869, "view.js:115 function"},
{(const void*)w14004, "room.js:32 strip"},
{(const void*)w14046, "young.js:63 door"},
{(const void*)w14133, "cab.js:16 size"},
{(const void*)w14136, "cab.js:18 lamps"},
{(const void*)w14176, "fork.js:3 clamp14"},
{(const void*)w14292, "shopthings.js:58 stand5"},
{(const void*)w14340, "shopthings.js:126 function"},
{(const void*)w14348, "shopthings.js:133 robot"},
{(const void*)w14386, "shopwrecks.js:72 state"},
{(const void*)w14502, "scene.js:300 event"},
{(const void*)w14506, "scene.js:327 hit"},
{(const void*)w14542, "scene.js:460 broken"},
{(const void*)w14702, "strip.js:76 map"},
{(const void*)f14762, "garage.js:36 move3"},
{(const void*)w14834, "crowd.js:131 alarmed"},
{(const void*)w14911, "crowd.js:290 function"},
{(const void*)w14952, "surroundlife.js:40 function"},
{(const void*)w14983, "surroundlife.js:73 function"},
{(const void*)w15124, "surroundlife.js:209 function"},
{(const void*)w15227, "surround.js:119 function"},
{(const void*)w15232, "surround.js:124 function"},
{(const void*)w15341, "surround.js:247 thunder"},
{(const void*)w15396, "station.js:81 life"},
{(const void*)w15493, "radio.js:34 function"},
{(const void*)f15507, "radio.js:53 side7"},
{(const void*)w15553, "announcer.js:69 reply"},
{(const void*)w15571, "stage.js:5 any"},
{(const void*)w15591, "stage.js:72 says"},
{(const void*)w15778, "tour.js:175 wedge2"},
{(const void*)w15827, "pad.js:41 function"},
{(const void*)w15868, "career.js:13 money"},
{(const void*)w15960, "career.js:293 learn"},
{(const void*)w16044, "career.js:458 ok"},
{(const void*)w16065, "career.js:463 ok"},
{(const void*)w16085, "career.js:513 function"},
{(const void*)w16185, "career.js:609 premiumOf"},
{(const void*)w16215, "career.js:835 dayOf3"},
{(const void*)w16324, "career.js:937 paint"},
{(const void*)w16406, "careerrun.js:90 result"},
{(const void*)w16415, "careerrun.js:102 function"},
{(const void*)w16465, "shoprudy.js:72 function"},
{(const void*)w16532, "shopway.js:3 S15"},
{(const void*)w16551, "shopollie.js:1 BEAM"},
{(const void*)w16564, "shopollie.js:1 covered"},
{(const void*)f16644, "shopollie.js:102 hand5"},
{(const void*)w16656, "shopollie.js:107 function"},
{(const void*)w16677, "shopollie.js:119 weeks"},
{(const void*)w16720, "shopollie.js:182 at"},
{(const void*)w16738, "shopollie.js:187 at"},
{(const void*)w16849, "shophome.js:28 function"},
{(const void*)w16854, "shophome.js:31 chest2"},
{(const void*)w16941, "shophome.js:136 function"},
{(const void*)w16976, "shopshed.js:5 lift"},
{(const void*)w17197, "shoplife.js:35 at"},
{(const void*)w17250, "shoplife.js:55 function"},
{(const void*)w17273, "shopvoice.js:6 lim7"},
{(const void*)w17306, "shopsound.js:22 gain"},
{(const void*)w17367, "shop.js:45 where"},
{(const void*)w17510, "shopdeal.js:42 back"},
{(const void*)w17886, "tin.js:109 function"},
{(const void*)w18255, "careerview.js:166 info"},
{(const void*)w18256, "careerview.js:166 function"},
{(const void*)w18284, "careerview.js:189 function"},
{(const void*)w18286, "careerview.js:191 function"},
{(const void*)w18305, "careerview.js:225 gained"},
{(const void*)w18334, "careerview.js:244 function"},
{(const void*)w18484, "main.js:280 showName"},
{(const void*)w18596, "main.js:377 function"},
{(const void*)w18616, "main.js:403 key"},
{(const void*)w18645, "main.js:417 talk"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
