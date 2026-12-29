#include "game.hpp"
// dressed 7377
Value f34(Value land_6410, Value n3_6411, Value q2_6412) { Globals& G = *now_; if (missing(q2_6412)) q2_6412 = Value(object()); 
Value P14_6413 = ({ const Value t309 = get(land_6410, NM(101), SITE(231)); truthy(t309) ? t309 : Value(object()); }); bool hot3_6416 = less(({ const Value t310 = get(q2_6412, NM(70), SITE(232)); !t310.none() ? t310 : Value(15.0); }), Value(21.0), 1); bool cold3_6417 = less(({ const Value t311 = get(q2_6412, NM(70), SITE(233)); !t311.none() ? t311 : Value(15.0); }), Value(8.0), 0); bool she_6418 = (Jmod(num(n3_6411), 2.0) == 1.0); bool kid3_6419 = (Jmod(num(n3_6411), 8.0) == 7.0); bool old2_6420 = (Jmod(num(n3_6411), 8.0) == 4.0);
Value o_6421 = made(SHAPE(8), {f36((kid3_6419 ? G.BRIGHT_220 : ({ const Value t312 = get(P14_6413, NM(109), SITE(234)); truthy(t312) ? t312 : G.TOP_216; })), 1.0, n3_6411, land_6410), f36(({ const Value t313 = get(P14_6413, NM(103), SITE(235)); truthy(t313) ? t313 : G.LEGS_217; }), 2.0, n3_6411, land_6410), (old2_6420 ? TX(50) : f36(({ const Value t314 = get(P14_6413, NM(104), SITE(236)); truthy(t314) ? t314 : G.HAIR_218; }), 3.0, n3_6411, land_6410)), f36(({ const Value t315 = get(P14_6413, NM(105), SITE(237)); truthy(t315) ? t315 : G.SKIN_219; }), 4.0, n3_6411, land_6410), f36(listed({TX(51), TX(52), TX(53)}), 5.0, n3_6411, land_6410), Value((kid3_6419 ? 0.66 : ((she_6418 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f35(6.0, n3_6411, land_6410))))))), Value(she_6418)});
if (she_6418) {
{
(void)({ const double t316 = 1.0; put(o_6421, (less(f35(7.0, n3_6411, land_6410), Value(0.4), 0) ? TX(54) : (less(f35(7.0, n3_6411, land_6410), Value(0.7), 0) ? TX(55) : TX(56))), Value(t316)); t316; });
if ((({ Value t317 = f35(8.0, n3_6411, land_6410); less(t317, Value((equal(get(land_6410, NM(1), SITE(238)), TX(57)) ? 0.75 : 0.4)), 0); }) && !kid3_6419)) {
{
(void)({ const double t318 = (0.6 + (0.35 * num(f35(9.0, n3_6411, land_6410)))); set(o_6421, NM(110), Value(t318), SITE(239)); t318; });
(void)({ const Value t319 = ((equal(get(land_6410, NM(1), SITE(241)), TX(57)) || hot3_6416) ? f36(G.BRIGHT_220, 10.0, n3_6411, land_6410) : get(o_6421, NM(103), SITE(240))); set(o_6421, NM(103), t319, SITE(242)); t319; });
}
}
}
} else {
if ((less(f35(7.0, n3_6411, land_6410), Value(0.2), 0) && !kid3_6419)) {
(void)({ const double t320 = 1.0; set(o_6421, NM(111), Value(t320), SITE(243)); t320; });
}
}
if ((hot3_6416 && !old2_6420)) {
{
(void)({ const double t321 = 1.0; set(o_6421, NM(112), Value(t321), SITE(244)); t321; });
if ((!truthy(get(o_6421, NM(110), SITE(245))) && less(f35(11.0, n3_6411, land_6410), Value(0.45), 0))) {
(void)({ const double t322 = 1.0; set(o_6421, NM(113), Value(t322), SITE(246)); t322; });
}
}
}
if (cold3_6417) {
{
(void)({ const double t323 = 0.25; set(o_6421, NM(114), Value(t323), SITE(247)); t323; });
if (less(f35(12.0, n3_6411, land_6410), Value(0.6), 0)) {
{
(void)({ const double t324 = 3.0; set(o_6421, NM(115), Value(t324), SITE(248)); t324; });
(void)({ const Value t325 = f36(G.BRIGHT_220, 13.0, n3_6411, land_6410); set(o_6421, NM(116), t325, SITE(249)); t325; });
}
}
}
} else {
if (less(f35(12.0, n3_6411, land_6410), Value(0.22), 0)) {
{
(void)({ const double t326 = ((equal(get(land_6410, NM(1), SITE(250)), TX(58)) && less(f35(14.0, n3_6411, land_6410), Value(0.5), 0)) ? 6.0 : (less(f35(14.0, n3_6411, land_6410), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6421, NM(115), Value(t326), SITE(251)); t326; });
(void)({ const Value t327 = (equal(get(o_6421, NM(115), SITE(252)), Value(6.0)) ? TX(59) : f36(G.BRIGHT_220, 13.0, n3_6411, land_6410)); set(o_6421, NM(116), t327, SITE(253)); t327; });
}
}
}
if ((less(f35(15.0, n3_6411, land_6410), Value(0.3), 0) && !kid3_6419)) {
{
(void)({ const double t328 = 1.0; set(o_6421, NM(117), Value(t328), SITE(254)); t328; });
(void)({ const Value t329 = f36(G.TOP_216, 16.0, n3_6411, land_6410); set(o_6421, NM(118), t329, SITE(255)); t329; });
}
}
if (less(f35(17.0, n3_6411, land_6410), Value(0.22), 0)) {
{
(void)({ const Value t330 = f36(G.TOP_216, 18.0, n3_6411, land_6410); set(o_6421, NM(119), t330, SITE(256)); t330; });
(void)({ const Value t331 = TX(60); set(o_6421, NM(10), t331, SITE(257)); t331; });
}
}
if ((less(({ const Value t332 = get(q2_6412, NM(69), SITE(258)); truthy(t332) ? t332 : Value(0.0); }), Value(0.25), 1) && less(f35(19.0, n3_6411, land_6410), Value(0.62), 0))) {
{
(void)({ const double t333 = 1.0; set(o_6421, NM(120), Value(t333), SITE(259)); t333; });
(void)({ const Value t334 = TX(61); set(o_6421, NM(10), t334, SITE(260)); t334; });
(void)({ const Value t335 = f36(listed({TX(62), TX(63), TX(64), TX(65), TX(66)}), 20.0, n3_6411, land_6410); set(o_6421, NM(121), t335, SITE(261)); t335; });
}
}
return o_6421;
}
// area 8172
Value w95(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_6880 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const bool edge5_6878 = truthy(c.fn->held_()[3]); const Value ink_6873 = c.fn->held_()[4]; const double w0_6877 = num(c.fn->held_()[5]); const Value mat5_6874 = c.fn->held_()[6];  Value l_6890 = c[0]; Value q2_6891 = c[1]; Value t887 = c[2]; if (t887.undef()) t887 = Value(true); Value s2_6892 = t887; 
(void)({ const Value t888 = P14_6882->v; ({ const Value t889[] = {l_6890}; invoke(t888, NM(202), SITE(609), t889, uint32_t(1)); }); });
if (truthy(q2_6891)) {
{
(void)({ const Value t890 = f92(q2_6891, mat5_6874); set(c2_6864, NM(49), t890, SITE(610)); t890; });
(void)({ const Value t891 = c2_6864; invoke(t891, NM(134), SITE(611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t892 = s2_6892; !truthy(t892) ? t892 : Value((edge5_6878 || !truthy(q2_6891))); }))) {
{
(void)({ const Value t893 = ink_6873; set(c2_6864, NM(131), t893, SITE(612)); t893; });
(void)({ const double t894 = w0_6877; set(c2_6864, NM(135), Value(t894), SITE(613)); t894; });
(void)({ const Value t895 = c2_6864; invoke(t895, NM(136), SITE(614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 9858
Value f168(double e_7583, double d_7584, Box* a2_7574, double n3_7580, Value x02_7563, Value SP_7565, Value Y_7566, Value N8_7562, Value world_7569, Value i0_7561) { Globals& G = *now_; 
double u_7585 = ((e_7583 - num(a2_7574->v)) / n3_7580); double w_7586 = Jpow(Jmin(Jmin(1.0, (u_7585 * 5.0)), ((1.0 - u_7585) * 5.0)), 0.6);
return listed({add(x02_7563, Value((e_7583 * num(SP_7565)))), ({ Value t2200 = element(Y_7566, Jmin(e_7583, (num(N8_7562) - 1.0))); add(t2200, Value(((d_7584 * w_7586) * (1.0 + (0.3 * num(({ const Value t2199[] = {get(world_7569, NM(72), SITE(1453)), Value(1510.0), Value((num(add(i0_7561, Value(e_7583))) / 9.0))}; call(G.noise_30, undefined, t2199, uint32_t(3)); }))))))); })});
}
// function 10226
Value w175(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7641 = c.fn->held_()[0];  Value k_7660 = c[0]; 
return Value(!truthy(({ Value t2352; t2352 = ({ const Value t2353 = element(G.KEPT2_370, type_7641); if (t2353.none()) goto L2351; ({ const Value t2354[] = {k_7660}; invoke(t2353, NM(241), SITE(1537), t2354, uint32_t(1)); }); }); L2351: t2352; })));
}
// area5 14468
Value f227(Value l_8071, Value q2_8072, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3351 = c2_8045; invoke(t3351, NM(132), SITE(2189), nullptr, uint32_t(0)); });
{ double i_8073 = 0.0;
for (; ({ double t3353 = i_8073; less(Value(t3353), lengthOf(l_8071, SITE(2190)), 0); }); (i_8073 = (i_8073 + 1.0))) {
(void)({ const Value t3354 = c2_8045; const Value t3355 = element(t3354, (truthy(i_8073) ? TX(87) : TX(88))); ({ const Value t3356[] = {f225(element(element(l_8071, i_8073), 0.0), x_8041, m3_8043), Value(f226(element(element(l_8071, i_8073), 1.0), y_8042, m3_8043))}; call(t3355, t3354, t3356, uint32_t(2)); }); });
} }
(void)({ const Value t3357 = c2_8045; invoke(t3357, NM(137), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3358 = q2_8072; set(c2_8045, NM(49), t3358, SITE(2192)); t3358; });
(void)({ const Value t3359 = c2_8045; invoke(t3359, NM(134), SITE(2193), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8045; invoke(t3360, NM(136), SITE(2194), nullptr, uint32_t(0)); });
return undefined;
}
// owner 16632
Value f348(Value j_8720, Value key7_8721, Box* owners_8277, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { 
return ({ Value t4599 = add(j_8720, key7_8721); f311(owners_8277->v, t4599, Value(function(w349, "", 0, {j_8720, key7_8721, Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0)}, 2)), 900.0); });
}
// sky 17199
Value w395(const Call& c) { (void)c;   const Value year_8259 = c.fn->held_()[0]; Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8257 = num(c.fn->held_()[2]);  Value t_8875 = c[0]; 
return f396(year_8259, day0_8258->v, t_8875, lat2_8257, MISSING, MISSING);
}
// rider 17545
Value f412(Value c2_9047, Value o_9048, Value T4_9049, Value ink_9050, double w_9051, double m3_9052) { Globals& G = *now_; 
Value R3_9053 = ({ Value t5140 = G.RIDER_558; element(t5140, get(o_9048, NM(107), SITE(3362))); });
if (truthy(({ const bool t5141 = !truthy(R3_9053); t5141 ? Value(t5141) : get(o_9048, NM(514), SITE(3363)); }))) {
return undefined;
}
double id_9054 = double(i32(num(get(o_9048, NM(1), SITE(3364)))) | i32(0.0)); double turn4_9055 = ((-num(({ const Value t5142 = get(o_9048, NM(516), SITE(3365)); truthy(t5142) ? t5142 : Value(0.0); }))) * 1.1); Value sk_9056 = ({ const Value t5143[] = {({ Value t5147 = G.SKIN2_542; element(t5147, ({ const Value t5144[] = {({ const Value t5146 = ({ Value t5145 = G.LOOK2_549; element(t5145, get(o_9048, NM(351), SITE(3366))); }); truthy(t5146) ? t5146 : get(G.LOOK2_549, NM(511), SITE(3367)); }), Value(id_9054), Value(1.0)}; call(G.of_541, undefined, t5144, uint32_t(3)); })); })}; call(T4_9049, undefined, t5143, uint32_t(1)); }); Value jac_9057 = ({ const Value t5148[] = {(truthy(get(R3_9053, NM(240), SITE(3368))) ? ({ const Value t5149[] = {listed({TX(224), TX(225), TX(226), TX(227), TX(228), TX(229)}), Value(id_9054), Value(2.0)}; call(G.of_541, undefined, t5149, uint32_t(3)); }) : ({ const Value t5150[] = {G.JACKET_545, Value(id_9054), Value(2.0)}; call(G.of_541, undefined, t5150, uint32_t(3)); }))}; call(T4_9049, undefined, t5148, uint32_t(1)); }); Value leg3_9058 = ({ const Value t5151[] = {(truthy(get(R3_9053, NM(240), SITE(3369))) ? TX(230) : ({ const Value t5152[] = {G.LEGS2_547, Value(id_9054), Value(3.0)}; call(G.of_541, undefined, t5152, uint32_t(3)); }))}; call(T4_9049, undefined, t5151, uint32_t(1)); }); Value foot7_9059 = ({ const Value t5153[] = {TX(231)}; call(T4_9049, undefined, t5153, uint32_t(1)); }); bool big3_9060 = (m3_9052 > 8.0);



if (truthy(get(R3_9053, NM(517), SITE(3370)))) {
{
(void)f415(M_PI, Value(true), R3_9053, leg3_9058, sk_9056, foot7_9059, turn4_9055, c2_9047, big3_9060, ink_9050, w_9051);
(void)f416(0.03, R3_9053, jac_9057, sk_9056, T4_9049, c2_9047, big3_9060, ink_9050, w_9051);
}
}
(void)f413(listed({get(R3_9053, NM(518), SITE(3371)), listed({Value((num(element(get(R3_9053, NM(519), SITE(3372)), 0.0)) - 0.02)), Value((num(element(get(R3_9053, NM(519), SITE(3373)), 1.0)) - 0.06))})}), 0.23, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
if (truthy(get(R3_9053, NM(517), SITE(3374)))) {
{
const Value t5154 = listOf(listed({f414(0.0, R3_9053, turn4_9055), f414(M_PI, R3_9053, turn4_9055)})); Value a2_9082 = element(t5154, 0.0); Value b_9083 = element(t5154, 1.0);
(void)({ const Value t5156 = ({ const Value t5155[] = {TX(232)}; call(T4_9049, undefined, t5155, uint32_t(1)); }); set(c2_9047, NM(131), t5156, SITE(3375)); t5156; });
(void)({ const Value t5158 = ({ const Value t5157[] = {Value(0.03), Value(w_9051)}; call(G.max_536, undefined, t5157, uint32_t(2)); }); set(c2_9047, NM(135), t5158, SITE(3376)); t5158; });
(void)({ const Value t5159[] = {c2_9047, listed({a2_9082, b_9083})}; call(G.line2_548, undefined, t5159, uint32_t(2)); });
(void)({ const Value t5160 = c2_9047; invoke(t5160, NM(136), SITE(3377), nullptr, uint32_t(0)); });
}
}
(void)f415(0.0, undefined, R3_9053, leg3_9058, sk_9056, foot7_9059, turn4_9055, c2_9047, big3_9060, ink_9050, w_9051);
double lean5_9065 = ({ Value t5161 = element(get(R3_9053, NM(519), SITE(3378)), 0.0); (num(t5161) - num(element(get(R3_9053, NM(518), SITE(3379)), 0.0))); }); Value hx7_9066 = add(add(element(get(R3_9053, NM(519), SITE(3380)), 0.0), Value(0.05)), Value((lean5_9065 * 0.22))); Value hy2_9067 = add(element(get(R3_9053, NM(519), SITE(3381)), 1.0), Value(0.16));
(void)({ Value t5162 = listed({listed({element(get(R3_9053, NM(519), SITE(3382)), 0.0), Value((num(element(get(R3_9053, NM(519), SITE(3383)), 1.0)) - 0.02))}), listed({hx7_9066, Value((num(hy2_9067) - 0.06))})}); f413(t5162, 0.09, (less(get(R3_9053, NM(520), SITE(3384)), Value(1.0), 1) ? jac_9057 : sk_9056), c2_9047, big3_9060, ink_9050, w_9051); });
(void)({ const double t5163 = w_9051; set(c2_9047, NM(135), Value(t5163), SITE(3385)); t5163; });
(void)({ const Value t5164 = ink_9050; set(c2_9047, NM(131), t5164, SITE(3386)); t5164; });
if (less(get(R3_9053, NM(520), SITE(3387)), Value(1.0), 1)) {
{
(void)({ const Value t5167 = ({ const Value t5165[] = {({ const Value t5166[] = {G.HELM_546, Value(id_9054), Value(4.0)}; call(G.of_541, undefined, t5166, uint32_t(3)); })}; call(T4_9049, undefined, t5165, uint32_t(1)); }); set(c2_9047, NM(49), t5167, SITE(3388)); t5167; });
(void)({ const Value t5168 = c2_9047; invoke(t5168, NM(132), SITE(3389), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = c2_9047; ({ const Value t5170[] = {add(hx7_9066, Value(0.01)), add(hy2_9067, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5169, NM(133), SITE(3390), t5170, uint32_t(7)); }); });
(void)({ const Value t5171 = c2_9047; invoke(t5171, NM(134), SITE(3391), nullptr, uint32_t(0)); });
if (big3_9060) {
(void)({ const Value t5172 = c2_9047; invoke(t5172, NM(136), SITE(3392), nullptr, uint32_t(0)); });
}
(void)({ const Value t5174 = ({ const Value t5173[] = {TX(233)}; call(T4_9049, undefined, t5173, uint32_t(1)); }); set(c2_9047, NM(49), t5174, SITE(3393)); t5174; });
(void)({ const Value t5175 = c2_9047; invoke(t5175, NM(132), SITE(3394), nullptr, uint32_t(0)); });
(void)({ const Value t5176 = c2_9047; ({ const Value t5177[] = {add(hx7_9066, Value(0.03)), add(hy2_9067, Value(0.07))}; invoke(t5176, NM(139), SITE(3395), t5177, uint32_t(2)); }); });
(void)({ const Value t5178 = c2_9047; ({ const Value t5179[] = {add(hx7_9066, Value(0.15)), add(hy2_9067, Value(0.06))}; invoke(t5178, NM(138), SITE(3396), t5179, uint32_t(2)); }); });
(void)({ const Value t5180 = c2_9047; ({ const Value t5181[] = {add(hx7_9066, Value(0.17)), hy2_9067, add(hx7_9066, Value(0.14)), Value((num(hy2_9067) - 0.035))}; invoke(t5180, NM(322), SITE(3397), t5181, uint32_t(4)); }); });
(void)({ const Value t5182 = c2_9047; ({ const Value t5183[] = {add(hx7_9066, Value(0.05)), Value((num(hy2_9067) - 0.02))}; invoke(t5182, NM(138), SITE(3398), t5183, uint32_t(2)); }); });
(void)({ const Value t5184 = c2_9047; invoke(t5184, NM(134), SITE(3399), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5185 = sk_9056; set(c2_9047, NM(49), t5185, SITE(3400)); t5185; });
(void)({ const Value t5186 = c2_9047; invoke(t5186, NM(132), SITE(3401), nullptr, uint32_t(0)); });
(void)({ const Value t5187 = c2_9047; ({ const Value t5188[] = {add(hx7_9066, Value(0.01)), hy2_9067, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5187, NM(133), SITE(3402), t5188, uint32_t(7)); }); });
(void)({ const Value t5189 = c2_9047; invoke(t5189, NM(134), SITE(3403), nullptr, uint32_t(0)); });
if (big3_9060) {
(void)({ const Value t5190 = c2_9047; invoke(t5190, NM(136), SITE(3404), nullptr, uint32_t(0)); });
}
Value hat3_9084 = ({ const Value t5192 = get(R3_9053, NM(520), SITE(3405)); truthy(t5192) ? t5192 : Value(less(({ const Value t5191[] = {Value(id_9054), Value(58.0)}; call(G.hash_29, undefined, t5191, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5196 = ({ const Value t5193[] = {(truthy(hat3_9084) ? ({ const Value t5194[] = {G.HELM_546, Value(id_9054), Value(4.0)}; call(G.of_541, undefined, t5194, uint32_t(3)); }) : ({ const Value t5195[] = {G.HAIR2_543, Value(id_9054), Value(3.0)}; call(G.of_541, undefined, t5195, uint32_t(3)); }))}; call(T4_9049, undefined, t5193, uint32_t(1)); }); set(c2_9047, NM(49), t5196, SITE(3406)); t5196; });
(void)({ const Value t5197 = c2_9047; invoke(t5197, NM(132), SITE(3407), nullptr, uint32_t(0)); });
if (truthy(hat3_9084)) {
{
(void)({ const Value t5198 = c2_9047; ({ const Value t5199[] = {Value((num(hx7_9066) - 0.015)), add(hy2_9067, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5198, NM(133), SITE(3408), t5199, uint32_t(7)); }); });
(void)({ const Value t5200 = c2_9047; invoke(t5200, NM(137), SITE(3409), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5201 = c2_9047; ({ const Value t5202[] = {Value((num(hx7_9066) - 0.01)), add(hy2_9067, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5201, NM(146), SITE(3410), t5202, uint32_t(5)); }); });
}
(void)({ const Value t5203 = c2_9047; invoke(t5203, NM(134), SITE(3411), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5204 = big3_9060; !t5204 ? Value(t5204) : hat3_9084; }))) {
(void)({ const Value t5205 = c2_9047; invoke(t5205, NM(136), SITE(3412), nullptr, uint32_t(0)); });
}
}
}
(void)f416(0.0, R3_9053, jac_9057, sk_9056, T4_9049, c2_9047, big3_9060, ink_9050, w_9051);
if (less(get(o_9048, NM(521), SITE(3413)), Value(0.0), 1)) {
{
Value a2_9085 = listed({element(get(R3_9053, NM(519), SITE(3414)), 0.0), Value((num(element(get(R3_9053, NM(519), SITE(3415)), 1.0)) - 0.05))});
(void)f413(listed({a2_9085, listed({add(element(a2_9085, 0.0), Value(0.2)), add(element(a2_9085, 1.0), Value(0.16))}), listed({({ Value t5208 = add(element(a2_9085, 0.0), Value(0.26)); add(t5208, Value((0.05 * num(({ const Value t5206[] = {Value((num(({ const Value t5207 = get(o_9048, NM(94), SITE(3416)); truthy(t5207) ? t5207 : Value(0.0); })) * 9.0))}; call(G.sin_539, undefined, t5206, uint32_t(1)); }))))); }), add(element(a2_9085, 1.0), Value(0.44))})}), 0.085, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
}
}
return undefined;
}
// beacon 18105
Value f436(Value kind3_9245, Value time_9246, Value id_9247) { if (missing(id_9247)) id_9247 = Value(0.0); 
double t_9248 = ({ double t5589 = (num(time_9246) * (equal(kind3_9245, TX(282)) ? 2.3 : 2.0)); (t5589 + (num(id_9247) * 0.37)); });
return listed({Value(f437(0.0, t_9248)), Value(f437((equal(kind3_9245, TX(22)) ? 0.4 : 0.5), t_9248))});
}
// function 21922
Value w472(const Call& c) { (void)c;   const bool big3_9603 = truthy(c.fn->held_()[0]); const Value l_9651 = c.fn->held_()[1]; const double w_9597 = num(c.fn->held_()[2]); const Value line8_9600 = c.fn->held_()[3]; const Value c2_9590 = c.fn->held_()[4]; const Value cols_9652 = c.fn->held_()[5];   
if (big3_9603) {
{
(void)f470(({ const Value t6635 = l_9651; ({ const Value t6636[] = {Value(function(w473, "", 1, {}, 2))}; invoke(t6635, NM(4), SITE(4554), t6636, uint32_t(1)); }); }), (1.3 * w_9597), 0.0, c2_9590);
(void)({ const Value t6637 = line8_9600; set(c2_9590, NM(49), t6637, SITE(4555)); t6637; });
(void)({ const Value t6638 = c2_9590; invoke(t6638, NM(134), SITE(4556), nullptr, uint32_t(0)); });
}
}
for (Walk t6639(cols_9652); t6639.next();) { Value q2_9667 = t6639.now();
{
(void)f470(({ const Value t6640 = l_9651; ({ const Value t6641[] = {Value(function(w474, "", 1, {q2_9667}, 2))}; invoke(t6640, NM(4), SITE(4557), t6641, uint32_t(1)); }); }), 0.0, (1.1 * w_9597), c2_9590);
(void)({ const Value t6642 = q2_9667; set(c2_9590, NM(49), t6642, SITE(4558)); t6642; });
(void)({ const Value t6643 = c2_9590; invoke(t6643, NM(134), SITE(4559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// basket 22507
Value w558(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4];   
(void)({ const Value t7220[] = {listed({listed({Value((num(x_9750) - 0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.14))}), listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.14))})}), ({ const Value t7221[] = {TX(387)}; call(tint4_9742, undefined, t7221, uint32_t(1)); })}; call(area5_9745, undefined, t7220, uint32_t(2)); });
for (Walk t7222(listed({listed({Value((-0.08)), TX(388)}), listed({Value(0.02), TX(389)}), listed({Value(0.12), TX(390)})})); t7222.next();) { const Value t7223 = listOf(t7222.now()); Value a2_9793 = element(t7223, 0.0); Value q2_9794 = element(t7223, 1.0);
(void)({ const Value t7224[] = {add(x_9750, a2_9793), add(y_9751, Value(0.07)), Value(0.055), ({ const Value t7225[] = {q2_9794}; call(tint4_9742, undefined, t7225, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7224, uint32_t(5)); });
}
return undefined;
}
// function 23412
Value w621(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_9847 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2]; const bool fine_9839 = truthy(c.fn->held_()[3]); const Value suit2_9844 = c.fn->held_()[4]; const Value pat_9848 = c.fn->held_()[5]; const Value other2_9849 = c.fn->held_()[6]; const Value id_9836 = c.fn->held_()[7]; const Value o_9829 = c.fn->held_()[8]; const double drop2_9871 = num(c.fn->held_()[9]); const bool close3_9841 = truthy(c.fn->held_()[10]); const double m3_9833 = num(c.fn->held_()[11]);   
(void)({ const Value t8336 = base9_9847; set(c2_9824->v, NM(49), t8336, SITE(5414)); t8336; });
(void)({ const Value t8337 = c2_9824->v; ({ const Value t8338[] = {get(q2_9830, NM(766), SITE(5415))}; invoke(t8337, NM(134), SITE(5416), t8338, uint32_t(1)); }); });
if (truthy(get(q2_9830, NM(16), SITE(5417)))) {
{
(void)f613(q2_9830, c2_9824);
(void)({ const Value t8339 = c2_9824->v; invoke(t8339, NM(134), SITE(5418), nullptr, uint32_t(0)); });
}
}
if ((fine_9839 && !truthy(suit2_9844))) {
{
Value l_10095 = element(G.PAT_730, pat_9848);
if (truthy(({ const Value t8341 = ({ const Value t8340 = l_10095; truthy(t8340) ? t8340 : get(q2_9830, NM(767), SITE(5419)); }); truthy(t8341) ? t8341 : get(q2_9830, NM(768), SITE(5420)); }))) {
{
(void)({ const Value t8342 = c2_9824->v; invoke(t8342, NM(54), SITE(5421), nullptr, uint32_t(0)); });
(void)({ const Value t8343 = c2_9824->v; ({ const Value t8344[] = {get(q2_9830, NM(766), SITE(5422))}; invoke(t8343, NM(254), SITE(5423), t8344, uint32_t(1)); }); });
if (truthy(l_10095)) {
{
(void)({ Value t8347 = c2_9824->v; ({ const Value t8346 = ((equal(pat_9848, TX(477)) || equal(pat_9848, TX(478))) ? ({ const Value t8345[] = {base9_9847, other2_9849, Value(0.8)}; call(G.blend2_702, undefined, t8345, uint32_t(3)); }) : other2_9849); set(t8347, NM(49), t8346, SITE(5424)); t8346; }); });
if (truthy(get(q2_9830, NM(724), SITE(5425)))) {
(void)({ Value t8351 = c2_9824->v; ({ const Value t8350 = ({ const Value t8348[] = {({ const Value t8349[] = {base9_9847, TX(479), Value(0.3)}; call(G.blend2_702, undefined, t8349, uint32_t(3)); }), other2_9849, Value(0.12)}; call(G.blend2_702, undefined, t8348, uint32_t(3)); }); set(t8351, NM(49), t8350, SITE(5426)); t8350; }); });
}
(void)({ const Value t8352 = c2_9824->v; ({ const Value t8353[] = {element(l_10095, ({ const Value t8354[] = {Value(({ Value t8356 = ({ const Value t8355[] = {id_9836, Value(43.0)}; call(G.hash_29, undefined, t8355, uint32_t(2)); }); (num(t8356) * num(lengthOf(l_10095, SITE(5427)))); }))}; call(G.floor_696, undefined, t8354, uint32_t(1)); }))}; invoke(t8352, NM(134), SITE(5428), t8353, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9830, NM(768), SITE(5429)))) {
{
(void)({ const Value t8357 = TX(480); set(c2_9824->v, NM(49), t8357, SITE(5430)); t8357; });
(void)({ const Value t8358 = c2_9824->v; ({ const Value t8359[] = {element(get(G.PAT_730, NM(768), SITE(5431)), 0.0)}; invoke(t8358, NM(134), SITE(5432), t8359, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9830, NM(767), SITE(5433)))) {
{
(void)({ const Value t8360 = c2_9824->v; invoke(t8360, NM(132), SITE(5434), nullptr, uint32_t(0)); });
(void)({ const Value t8361 = c2_9824->v; ({ const Value t8362[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t8361, NM(133), SITE(5435), t8362, uint32_t(7)); }); });
(void)({ Value t8367 = c2_9824->v; ({ const Value t8366 = (truthy(get(o_9829, NM(255), SITE(5439))) ? ({ const Value t8363 = o_9829; ({ const Value t8364[] = {get(q2_9830, NM(767), SITE(5436))}; invoke(t8363, NM(255), SITE(5437), t8364, uint32_t(1)); }); }) : ({ const Value t8365[] = {base9_9847, get(q2_9830, NM(767), SITE(5438)), Value(0.8)}; call(G.blend2_702, undefined, t8365, uint32_t(3)); })); set(t8367, NM(49), t8366, SITE(5440)); t8366; }); });
(void)({ const Value t8368 = c2_9824->v; invoke(t8368, NM(134), SITE(5441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8369 = c2_9824->v; invoke(t8369, NM(61), SITE(5442), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_9839) {
{
Value G14_10096 = ({ const Value t8370 = c2_9824->v; ({ const Value t8371[] = {Value(0.0), Value((1.05 - drop2_9871)), Value(0.0), Value(0.12)}; invoke(t8370, NM(225), SITE(5443), t8371, uint32_t(4)); }); });
(void)({ const Value t8372 = G14_10096; ({ const Value t8373[] = {Value(0.0), TX(481)}; invoke(t8372, NM(226), SITE(5444), t8373, uint32_t(2)); }); });
(void)({ const Value t8374 = G14_10096; ({ const Value t8375[] = {Value(0.3), TX(482)}; invoke(t8374, NM(226), SITE(5445), t8375, uint32_t(2)); }); });
(void)({ const Value t8376 = G14_10096; ({ const Value t8377[] = {Value(0.42), TX(444)}; invoke(t8376, NM(226), SITE(5446), t8377, uint32_t(2)); }); });
(void)({ const Value t8378 = G14_10096; ({ const Value t8379[] = {Value(1.0), TX(483)}; invoke(t8378, NM(226), SITE(5447), t8379, uint32_t(2)); }); });
(void)({ const Value t8380 = G14_10096; set(c2_9824->v, NM(49), t8380, SITE(5448)); t8380; });
(void)({ const Value t8381 = c2_9824->v; ({ const Value t8382[] = {get(q2_9830, NM(766), SITE(5449))}; invoke(t8381, NM(134), SITE(5450), t8382, uint32_t(1)); }); });
}
}
if (close3_9841) {
{
(void)({ const Value t8383 = TX(484); set(c2_9824->v, NM(131), t8383, SITE(5451)); t8383; });
(void)({ Value t8386 = c2_9824->v; ({ const Value t8385 = ({ const Value t8384[] = {Value(0.011), Value((0.7 / m3_9833))}; call(G.max3_691, undefined, t8384, uint32_t(2)); }); set(t8386, NM(135), t8385, SITE(5452)); t8385; }); });
(void)({ const Value t8387 = c2_9824->v; invoke(t8387, NM(132), SITE(5453), nullptr, uint32_t(0)); });
(void)({ const Value t8388 = c2_9824->v; ({ const Value t8389[] = {add(element(get(q2_9830, NM(518), SITE(5454)), 0.0), Value(0.2)), Value((num(element(get(q2_9830, NM(518), SITE(5455)), 1.0)) - 0.14))}; invoke(t8388, NM(139), SITE(5456), t8389, uint32_t(2)); }); });
(void)({ const Value t8390 = c2_9824->v; ({ const Value t8391[] = {add(element(get(q2_9830, NM(518), SITE(5457)), 0.0), Value(0.2)), add(element(get(q2_9830, NM(518), SITE(5458)), 1.0), Value(0.06)), add(element(get(q2_9830, NM(518), SITE(5459)), 0.0), Value(0.08)), add(element(get(q2_9830, NM(518), SITE(5460)), 1.0), Value(0.12))}; invoke(t8390, NM(322), SITE(5461), t8391, uint32_t(4)); }); });
(void)({ const Value t8392 = c2_9824->v; ({ const Value t8393[] = {Value((num(element(get(q2_9830, NM(733), SITE(5462)), 0.0)) - 0.13)), add(element(get(q2_9830, NM(733), SITE(5463)), 1.0), Value(0.06))}; invoke(t8392, NM(139), SITE(5464), t8393, uint32_t(2)); }); });
(void)({ const Value t8394 = c2_9824->v; ({ const Value t8395[] = {Value((num(element(get(q2_9830, NM(733), SITE(5465)), 0.0)) - 0.1)), add(element(get(q2_9830, NM(733), SITE(5466)), 1.0), Value(0.24)), add(element(get(q2_9830, NM(733), SITE(5467)), 0.0), Value(0.02)), add(element(get(q2_9830, NM(733), SITE(5468)), 1.0), Value(0.34))}; invoke(t8394, NM(322), SITE(5469), t8395, uint32_t(4)); }); });
if (!truthy(get(q2_9830, NM(744), SITE(5470)))) {
{
(void)({ const Value t8396 = c2_9824->v; ({ const Value t8397[] = {Value((num(element(get(q2_9830, NM(733), SITE(5471)), 0.0)) - 0.16)), Value((num(element(get(q2_9830, NM(733), SITE(5472)), 1.0)) - 0.06))}; invoke(t8396, NM(139), SITE(5473), t8397, uint32_t(2)); }); });
(void)({ const Value t8398 = c2_9824->v; ({ const Value t8399[] = {Value(0.0), Value((num(element(get(q2_9830, NM(733), SITE(5474)), 1.0)) - 0.06)), add(element(get(q2_9830, NM(518), SITE(5475)), 0.0), Value(0.26)), add(element(get(q2_9830, NM(733), SITE(5476)), 1.0), Value(0.04))}; invoke(t8398, NM(322), SITE(5477), t8399, uint32_t(4)); }); });
}
}
(void)({ const Value t8400 = c2_9824->v; invoke(t8400, NM(136), SITE(5478), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(744), SITE(5479)))) {
{
(void)({ const Value t8401 = c2_9824->v; invoke(t8401, NM(132), SITE(5480), nullptr, uint32_t(0)); });
{ double i_10097 = 0.0;
for (; (i_10097 < 26.0); (i_10097 = (i_10097 + 1.0))) {
{
double X_10098 = ((-0.56) + (1.08 * num(({ const Value t8403[] = {Value(9.0), Value(i_10097)}; call(G.hash_29, undefined, t8403, uint32_t(2)); })))); double Y_10099 = (0.5 + (0.5 * num(({ const Value t8404[] = {Value(11.0), Value(i_10097)}; call(G.hash_29, undefined, t8404, uint32_t(2)); })))); double r_10100 = 0.034;
(void)({ const Value t8405 = c2_9824->v; ({ const Value t8406[] = {Value((X_10098 - r_10100)), Value(Y_10099)}; invoke(t8405, NM(139), SITE(5481), t8406, uint32_t(2)); }); });
(void)({ const Value t8407 = c2_9824->v; ({ const Value t8408[] = {Value(X_10098), Value((Y_10099 - (r_10100 * 1.3))), Value((X_10098 + r_10100)), Value(Y_10099)}; invoke(t8407, NM(322), SITE(5482), t8408, uint32_t(4)); }); });
}
} }
(void)({ const Value t8409 = c2_9824->v; invoke(t8409, NM(136), SITE(5483), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(769), SITE(5484)))) {
{
(void)({ const Value t8410 = c2_9824->v; invoke(t8410, NM(132), SITE(5485), nullptr, uint32_t(0)); });
{ double i_10101 = 0.0;
for (; (i_10101 < 16.0); (i_10101 = (i_10101 + 1.0))) {
{
double X_10102 = ((-0.75) + (i_10101 * 0.085));
(void)({ const Value t8412 = c2_9824->v; ({ const Value t8413[] = {Value(X_10102), Value((1.0 + (0.02 * num(({ const Value t8414[] = {Value(i_10101), Value(3.0)}; call(G.hash_29, undefined, t8414, uint32_t(2)); })))))}; invoke(t8412, NM(139), SITE(5486), t8413, uint32_t(2)); }); });
(void)({ const Value t8415 = c2_9824->v; ({ const Value t8416[] = {Value((X_10102 - 0.05)), Value((1.06 + ({ double t8418 = (less(get(q2_9830, NM(769), SITE(5487)), Value(1.0), 1) ? 0.07 : 0.0); (t8418 * num(({ const Value t8417[] = {Value(i_10101), Value(4.0)}; call(G.hash_29, undefined, t8417, uint32_t(2)); }))); })))}; invoke(t8415, NM(138), SITE(5488), t8416, uint32_t(2)); }); });
}
} }
(void)({ const Value t8419 = c2_9824->v; invoke(t8419, NM(136), SITE(5489), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wear 26116
Value f688(Value id_10825, Value o_10826) { Globals& G = *now_; if (missing(o_10826)) o_10826 = Value(object()); 
bool kid3_10827 = less(({ const Value t11164 = get(o_10826, NM(107), SITE(7186)); truthy(t11164) ? t11164 : Value(1.0); }), Value(0.8), 0); double cut3_10828 = std::floor((num(({ const Value t11165[] = {id_10825, Value(8101.0)}; call(G.hash_29, undefined, t11165, uint32_t(2)); })) * 6.0)); Value top2_10829 = (equal(get(o_10826, NM(9), SITE(7188)), TX(613)) ? TX(612) : ({ const Value t11167 = get(o_10826, NM(38), SITE(7187)); truthy(t11167) ? t11167 : ({ const Value t11166[] = {(kid3_10827 ? G.KIDS_846 : G.TOPS_844), id_10825, Value(8102.0)}; call(G.q_849, undefined, t11166, uint32_t(3)); }); })); Value legs_10830 = ((kid3_10827 && less(({ const Value t11169[] = {id_10825, Value(8103.0)}; call(G.hash_29, undefined, t11169, uint32_t(2)); }), Value(0.5), 0)) ? top2_10829 : ((cut3_10828 == 0.0) ? top2_10829 : ({ const Value t11168[] = {G.LEGS4_845, id_10825, Value(8104.0)}; call(G.q_849, undefined, t11168, uint32_t(3)); })));
return made(SHAPE(81), {top2_10829, legs_10830, ({ const Value t11170[] = {G.BOOTS_847, id_10825, Value(8105.0)}; call(G.q_849, undefined, t11170, uint32_t(3)); }), ({ const Value t11171[] = {G.PACKS_848, id_10825, Value(8106.0)}; call(G.q_849, undefined, t11171, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11172 = get(o_10826, NM(625), SITE(7189)); truthy(t11172) ? t11172 : ((cut3_10828 == 1.0) ? TX(614) : Value(0.0)); }), ({ const Value t11173 = get(o_10826, NM(627), SITE(7190)); truthy(t11173) ? t11173 : Value(0.0); }), get(o_10826, NM(118), SITE(7191)), Value((truthy(({ const Value t11176 = get(o_10826, NM(108), SITE(7192)); !truthy(t11176) ? t11176 : Value(less(({ const Value t11175[] = {id_10825, Value(8107.0)}; call(G.hash_29, undefined, t11175, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11174[] = {id_10825, Value(8108.0)}; call(G.hash_29, undefined, t11174, uint32_t(2)); })))) : 0.0)), ({ const Value t11177[] = {(kid3_10827 ? G.KIDS_846 : G.TOPS_844), id_10825, Value(8109.0)}; call(G.q_849, undefined, t11177, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11179 = ({ const Value t11178 = get(o_10826, NM(125), SITE(7193)); truthy(t11178) ? t11178 : get(o_10826, NM(509), SITE(7194)); }); truthy(t11179) ? t11179 : Value(0.0); }), ({ const Value t11180 = get(o_10826, NM(123), SITE(7195)); truthy(t11180) ? t11180 : Value(0.0); }), made(SHAPE(82), {(less(({ const Value t11182[] = {id_10825, Value(8110.0)}; call(G.hash_29, undefined, t11182, uint32_t(2)); }), Value(0.5), 0) ? legs_10830 : ({ const Value t11181[] = {G.BOOTS_847, id_10825, Value(8111.0)}; call(G.q_849, undefined, t11181, uint32_t(3)); })), (((cut3_10828 == 2.0) || kid3_10827) ? ({ const Value t11183[] = {listed({TX(615), TX(616), TX(344), TX(617)}), id_10825, Value(8112.0)}; call(G.q_849, undefined, t11183, uint32_t(3)); }) : Value(0.0)), ((cut3_10828 == 3.0) ? ({ const Value t11184[] = {G.TOPS_844, id_10825, Value(8113.0)}; call(G.q_849, undefined, t11184, uint32_t(3)); }) : Value(0.0)), Value((((cut3_10828 == 1.0) || (cut3_10828 == 4.0)) || (cut3_10828 == 5.0))), Value((cut3_10828 == 4.0))})});
}
// text 26830
Value w747(const Call& c) { (void)c; Value self = c.self;  const Value K_11124 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value c2_11127 = c.fn->held_()[2];  Value t_11171 = c[0]; Value x_11172 = c[1]; Value y_11173 = c[2]; Value h4_11174 = c[3]; Value col_11175 = c[4]; Value t11993 = c[5]; if (t11993.undef()) t11993 = Value(600.0); Value w_11176 = t11993; Value t11994 = c[6]; if (t11994.undef()) t11994 = TX(35); Value al_11177 = t11994; 
(void)({ const Value t11997 = ({ const Value t11995 = K_11124; ({ const Value t11996[] = {Value(Jmax(7.0, (num(h4_11174) * m3_11139))), w_11176}; invoke(t11995, NM(247), SITE(7688), t11996, uint32_t(2)); }); }); set(c2_11127, NM(48), t11997, SITE(7689)); t11997; });
(void)({ const Value t11998 = al_11177; set(c2_11127, NM(52), t11998, SITE(7690)); t11998; });
(void)({ const Value t11999 = col_11175; set(c2_11127, NM(49), t11999, SITE(7691)); t11999; });
(void)({ const Value t12000 = c2_11127; ({ const Value t12001[] = {t_11171, ({ const Value t12002 = self; ({ const Value t12003[] = {x_11172}; invoke(t12002, NM(76), SITE(7692), t12003, uint32_t(1)); }); }), ({ const Value t12004 = self; ({ const Value t12005[] = {y_11173, x_11172}; invoke(t12004, NM(198), SITE(7693), t12005, uint32_t(2)); }); })}; invoke(t12000, NM(53), SITE(7694), t12001, uint32_t(3)); }); });
(void)({ const Value t12006 = TX(35); set(c2_11127, NM(52), t12006, SITE(7695)); t12006; });
return undefined;
}
// function 27542
Value w783(const Call& c) { (void)c;   const Value i_11333 = c.fn->held_()[0]; const Value ink_11341 = c.fn->held_()[1]; const Value z_11359 = c.fn->held_()[2];  Value K2_11370 = c[0]; 
return ({ const Value t12431 = f735(K2_11370, i_11333, ink_11341); ({ const Value t12432[] = {z_11359}; call(t12431, undefined, t12432, uint32_t(1)); }); });
}
// function 27737
Value w816(const Call& c) { (void)c;     Value v_11511 = c[0]; 
return Value((num(v_11511) * 0.75));
}
// function 27989
static Sleeper g821(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11548 = c[0]; 
Value o_11549 = ({ const Value t12996 = S37_11548; ({ const Value t12997[] = {({ Obj* t12998 = object(3); copyInto(t12998, ({ const Value t12999 = S37_11548; ({ const Value t13000[] = {TX(652)}; invoke(t12999, NM(877), SITE(8249), t13000, uint32_t(1)); }); })); t12998->put(NM(115), Value(2.0)); t12998->put(NM(116), TX(903)); Value{t12998}; }), ({ const Value t13001 = S37_11548; ({ const Value t13002[] = {TX(35), TX(32)}; invoke(t13001, NM(887), SITE(8250), t13002, uint32_t(2)); }); })}; invoke(t12996, NM(888), SITE(8251), t12997, uint32_t(2)); }); }); Value d_11550 = ({ const Value t13003 = S37_11548; ({ const Value t13004[] = {TX(676), o_11549}; invoke(t13003, NM(889), SITE(8252), t13004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13005 = o_11549; ({ const Value t13006[] = {get(S37_11548, NM(0), SITE(8253)), get(S37_11548, NM(74), SITE(8254)), made(SHAPE(169), {Value(0.8)})}; invoke(t13005, NM(886), SITE(8255), t13006, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13007[] = {S37_11548, d_11550, Value(2.0)}; call(G.sniff_5342, undefined, t13007, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13008[] = {S37_11548, d_11550, Value(true)}; call(G.pee_5343, undefined, t13008, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13009 = o_11549; ({ const Value t13010[] = {TX(770), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t13009, NM(890), SITE(8256), t13010, uint32_t(3)); }); })});
Value big3_11551 = ({ const Value t13011 = S37_11548; ({ const Value t13012[] = {TX(665), TX(32)}; invoke(t13011, NM(888), SITE(8257), t13012, uint32_t(2)); }); }); Value e_11552 = ({ const Value t13013 = S37_11548; ({ const Value t13014[] = {({ const Value t13015[] = {S37_11548}; call(G.breed_941, undefined, t13015, uint32_t(1)); }), big3_11551}; invoke(t13013, NM(889), SITE(8258), t13014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13016 = big3_11551; ({ const Value t13017[] = {add(get(S37_11548, NM(0), SITE(8259)), Value(2.2)), get(S37_11548, NM(74), SITE(8260))}; invoke(t13016, NM(886), SITE(8261), t13017, uint32_t(2)); }); })});
(void)({ const Value t13018[] = {S37_11548, d_11550, Value((-14.0))}; call(G.bark_942, undefined, t13018, uint32_t(3)); });
(void)({ const bool t13019 = true; set(d_11550, NM(891), Value(t13019), SITE(8262)); t13019; });
{ double i_11553 = 0.0;
for (; (i_11553 < 3.0); (i_11553 = (i_11553 + 1.0))) {
{
(void)(co_await Each{({ const Value t13021 = d_11550; ({ const Value t13022[] = {add(get(S37_11548, NM(0), SITE(8263)), Value(0.9)), Value((num(get(S37_11548, NM(74), SITE(8264))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t13021, NM(886), SITE(8265), t13022, uint32_t(3)); }); })});
(void)({ const Value t13023[] = {S37_11548, d_11550, Value((-16.0))}; call(G.bark_942, undefined, t13023, uint32_t(3)); });
(void)(co_await Each{({ const Value t13024 = d_11550; ({ const Value t13025[] = {add(get(S37_11548, NM(0), SITE(8266)), Value(0.5)), Value((num(get(S37_11548, NM(74), SITE(8267))) - 0.1))}; invoke(t13024, NM(886), SITE(8268), t13025, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13026 = S37_11548; ({ const Value t13027[] = {({ const Value t13028 = big3_11551; ({ const Value t13029[] = {TX(773), Value(2.0)}; invoke(t13028, NM(890), SITE(8269), t13029, uint32_t(2)); }); }), ({ const Value t13030 = o_11549; ({ const Value t13031[] = {TX(904), Value(2.0)}; invoke(t13030, NM(890), SITE(8270), t13031, uint32_t(2)); }); })}; invoke(t13026, NM(232), SITE(8271), t13027, uint32_t(2)); }); })});
(void)({ const bool t13032 = false; set(d_11550, NM(891), Value(t13032), SITE(8272)); t13032; });
(void)({ const Value t13033 = S37_11548; ({ const Value t13034[] = {({ const Value t13035 = big3_11551; ({ const Value t13036[] = {Value(1.0)}; invoke(t13035, NM(892), SITE(8273), t13036, uint32_t(1)); }); })}; invoke(t13033, NM(283), SITE(8274), t13034, uint32_t(1)); }); });
(void)({ e_11552; undefined; });
(void)(co_await Each{({ const Value t13037 = o_11549; ({ const Value t13038[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t13037, NM(892), SITE(8275), t13038, uint32_t(2)); }); })});
co_return undefined;
}
Value w821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28169
static Sleeper g845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11607 = c[0]; 
Value l_11608 = ({ const Value t13406[] = {S37_11607, listed({TX(925), TX(699), TX(653), TX(702)}), Value(3.0)}; call(G.group_920, undefined, t13406, uint32_t(3)); }); Value b_11609 = ({ const Value t13407 = S37_11607; ({ const Value t13408[] = {TX(926), get(S37_11607, NM(0), SITE(8519)), Value((num(get(S37_11607, NM(74), SITE(8520))) - 0.1))}; invoke(t13407, NM(895), SITE(8521), t13408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13409 = S37_11607; ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411 = l_11608; ({ const Value t13412[] = {Value(function(w846, "", 2, {S37_11607}, 2))}; invoke(t13411, NM(41), SITE(8522), t13412, uint32_t(1)); }); })); const Value t13410r = invoke(t13409, NM(232), SITE(8523), t13410->a, uint32_t(t13410->n)); keep(t13410); t13410r; }); })});
double at11_11610 = 0.0;
{ double i_11613 = 0.0;
for (; (i_11613 < 9.0); (i_11613 = (i_11613 + 1.0))) {
{
double to_11614 = Jmod(({ double t13416 = (at11_11610 + 1.0); (t13416 + (truthy(({ const Value t13414 = S37_11607; ({ const Value t13415[] = {Value(0.5)}; invoke(t13414, NM(571), SITE(8524), t13415, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_11615 = element(l_11608, at11_11610); Value q2_11616 = element(l_11608, to_11614);
(void)(co_await Each{({ const Value t13417 = p_11615; ({ const Value t13418[] = {({ Value t13420 = get(b_11609, NM(0), SITE(8525)); add(t13420, Value((({ Value t13419 = get(q2_11616, NM(0), SITE(8526)); less(t13419, get(p_11615, NM(0), SITE(8527)), 1); }) ? (-0.4) : 0.4))); }), get(S37_11607, NM(74), SITE(8528)), made(SHAPE(179), {Value(true)})}; invoke(t13417, NM(886), SITE(8529), t13418, uint32_t(3)); }); })});
(void)({ const double t13422 = (({ Value t13421 = get(q2_11616, NM(0), SITE(8530)); less(t13421, get(p_11615, NM(0), SITE(8531)), 1); }) ? 1.0 : (-1.0)); set(p_11615, NM(85), Value(t13422), SITE(8532)); t13422; });
(void)({ const Value t13423 = S37_11607; ({ const Value t13424[] = {TX(926), Value((-20.0)), p_11615}; invoke(t13423, NM(870), SITE(8533), t13424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13425 = p_11615; ({ const Value t13426[] = {TX(746), Value(0.5)}; invoke(t13425, NM(890), SITE(8534), t13426, uint32_t(2)); }); })});
Value x02_11617 = get(b_11609, NM(0), SITE(8535));
double t_11618 = 0.0;
while ((t_11618 < 1.0)) {
{
(void)(t_11618 = ({ double t13427 = t_11618; (t13427 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13430 = add(x02_11617, Value(({ double t13429 = (({ Value t13428 = get(q2_11616, NM(0), SITE(8536)); (num(t13428) - (less(get(q2_11616, NM(0), SITE(8537)), x02_11617, 1) ? 0.4 : (-0.4))); }) - num(x02_11617)); (t13429 * Jmin(1.0, t_11618)); }))); set(b_11609, NM(0), t13430, SITE(8538)); t13430; });
(void)({ const double t13435 = Jmax(0.0, ({ double t13434 = ({ double t13433 = (num(({ const Value t13431 = S37_11607; ({ const Value t13432[] = {Value(0.9), Value(1.0)}; invoke(t13431, NM(86), SITE(8539), t13432, uint32_t(2)); }); })) * 2.2); (t13433 * t_11618); }); (t13434 * (1.0 - t_11618)); })); set(b_11609, NM(603), Value(t13435), SITE(8540)); t13435; });
}
}
(void)({ const double t13436 = 0.0; set(b_11609, NM(603), Value(t13436), SITE(8541)); t13436; });
(void)(at11_11610 = to_11614);
if (truthy(({ const Value t13437 = S37_11607; ({ const Value t13438[] = {Value(0.12)}; invoke(t13437, NM(571), SITE(8542), t13438, uint32_t(1)); }); }))) {
{
(void)({ const Value t13439 = S37_11607; ({ const Value t13440[] = {TX(772), Value((-18.0)), q2_11616}; invoke(t13439, NM(870), SITE(8543), t13440, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13441 = q2_11616; ({ const Value t13442[] = {TX(772), Value(2.0)}; invoke(t13441, NM(890), SITE(8544), t13442, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13443 = true; set(b_11609, NM(896), Value(t13443), SITE(8545)); t13443; });
(void)(co_await Each{({ const Value t13444 = S37_11607; ({ Arr* t13445 = array(1); spread(t13445, ({ const Value t13446 = l_11608; ({ const Value t13447[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13446, NM(41), SITE(8546), t13447, uint32_t(1)); }); })); const Value t13445r = invoke(t13444, NM(232), SITE(8547), t13445->a, uint32_t(t13445->n)); keep(t13445); t13445r; }); })});
co_return undefined;
}
Value w845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28388
Value w889(const Call& c) { (void)c;     Value a2_11695 = c[0]; 
return ({ const Value t13868 = a2_11695; ({ const Value t13869[] = {TX(712), Value(2.0)}; invoke(t13868, NM(890), SITE(8830), t13869, uint32_t(2)); }); });
}
// function 28414
Value w898(const Call& c) { (void)c;     Value b_11710 = c[0]; 
return Value(({ const double t13961 = (-1.0); set(b_11710, NM(85), Value(t13961), SITE(8882)); t13961; }));
}
// function 28559
Value w917(const Call& c) { (void)c;     Value q2_11751 = c[0]; 
return Value(({ const bool t14231 = true; set(q2_11751, NM(896), Value(t14231), SITE(9080)); t14231; }));
}
// function 28627
static Sleeper g923(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_11766 = c.fn->held_()[0]; const Value a2_11768 = c.fn->held_()[1];  
while (less(get(t_11766, NM(603), SITE(9197)), Value(0.0), 1)) {
{
(void)({ const Value t14386 = ({ Value t14385 = get(a2_11768, NM(0), SITE(9198)); add(t14385, Value((num(get(a2_11768, NM(85), SITE(9199))) * 0.42))); }); set(t_11766, NM(0), t14386, SITE(9200)); t14386; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29668
Value w1089(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0]; const Value D9_12103 = c.fn->held_()[1];  Value a2_12125 = c[0]; Value i_12126 = c[1]; 
return ({ const Value t16836 = Value(function(w1090, "", 0, {S37_12101, i_12126, a2_12125, D9_12103}, 0)); call(t16836, undefined, nullptr, uint32_t(0)); });
}
// function 33001
Value w1329(const Call& c) { (void)c;   const Value S37_12816 = c.fn->held_()[0];  Value a2_12823 = c[0]; Value i_12824 = c[1]; 
return listed({a2_12823, ({ Value t21541 = ({ Value t21540 = add(get(S37_12816, NM(0), SITE(13913)), Value(0.4)); add(t21540, ({ const Value t21538 = S37_12816; ({ const Value t21539[] = {Value(0.0), Value(2.4)}; invoke(t21538, NM(86), SITE(13914), t21539, uint32_t(2)); }); })); }); add(t21541, Value((num(i_12824) * 0.1))); })});
}
// function 33227
Value w1364(const Call& c) { (void)c;     Value a2_12903 = c[0]; 
(void)({ const Value t22072 = ({ 0.0; undefined; }); set(a2_12903, NM(10), t22072, SITE(14278)); t22072; });
(void)({ const Value t22073 = a2_12903; const Value t22075 = get(t22073, NM(0), SITE(14279)); const double t22076 = (num(t22075) - 1.4); set(t22073, NM(0), Value(t22076), SITE(14280)); t22076; });
return undefined;
}
// function 33305
Value w1382(const Call& c) { (void)c;     Value a2_12942 = c[0]; 
return ({ const Value t22263 = a2_12942; ({ const Value t22264[] = {TX(796), Value(2.2)}; invoke(t22263, NM(890), SITE(14402), t22264, uint32_t(2)); }); });
}
// function 33310
Value w1386(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return ({ const Value t22273 = a2_12947; ({ const Value t22274[] = {Value(0.0)}; invoke(t22273, NM(892), SITE(14407), t22274, uint32_t(1)); }); });
}
// draw 34605
Value f1412(Value K_13115, Value a2_13116, Value x_13117, Value y_13118, double m3_13119) { Globals& G = *now_; 
double roof4_13120 = (equal(({ Value t22575; t22575 = ({ const Value t22577 = ({ const Value t22576 = get(K_13115, NM(839), SITE(14627)); if (t22576.none()) goto L22574; get(t22576, NM(897), SITE(14628)); }); if (t22577.none()) goto L22574; get(t22577, NM(9), SITE(14629)); }); L22574: t22575; }), TX(17)) ? ({ double t22564 = ({ Value t22562 = ({ const Value t22559[] = {Value(((17.0 - num(({ const Value t22560[] = {get(a2_13116, NM(0), SITE(14619))}; call(G.abs7_975, undefined, t22560, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_979, undefined, t22559, uint32_t(1)); }); (num(t22562) * num(({ const Value t22561[] = {Value(((25.0 - num(get(a2_13116, NM(74), SITE(14620)))) / 2.0))}; call(G.clamp5_979, undefined, t22561, uint32_t(1)); }))); }); (t22564 * num(({ const Value t22563[] = {Value(((num(get(a2_13116, NM(74), SITE(14621))) - 12.4) / 2.0))}; call(G.clamp5_979, undefined, t22563, uint32_t(1)); }))); }) : (equal(({ Value t22571; t22571 = ({ const Value t22573 = ({ const Value t22572 = get(K_13115, NM(839), SITE(14624)); if (t22572.none()) goto L22570; get(t22572, NM(897), SITE(14625)); }); if (t22573.none()) goto L22570; get(t22573, NM(9), SITE(14626)); }); L22570: t22571; }), TX(18)) ? (0.15 + ({ double t22569 = (0.65 * num(({ const Value t22565[] = {Value(((num(get(a2_13116, NM(74), SITE(14622))) - 20.0) / 3.0))}; call(G.clamp5_979, undefined, t22565, uint32_t(1)); }))); (t22569 * num(({ Arr* t22566 = array(1); spread(t22566, ({ const Value t22567 = G.LAMPS_899; ({ const Value t22568[] = {Value(function(w1413, "", 1, {a2_13116}, 2))}; invoke(t22567, NM(41), SITE(14623), t22568, uint32_t(1)); }); })); const Value t22566r = call(G.max8_974, undefined, t22566->a, uint32_t(t22566->n)); keep(t22566); t22566r; }))); })) : 0.25)); Value tint4_13121 = ({ const Value t22578[] = {K_13115, Value(roof4_13120)}; call(G.toner_993, undefined, t22578, uint32_t(2)); }); Value line8_13122 = (truthy(get(K_13115, NM(838), SITE(14632))) ? TX(1323) : ({ const Value t22579 = K_13115; ({ const Value t22580[] = {get(K_13115, NM(195), SITE(14630)), Value(0.7)}; invoke(t22579, NM(188), SITE(14631), t22580, uint32_t(2)); }); }));
if (truthy(get(a2_13116, NM(952), SITE(14633)))) {
{
(void)({ const Value t22581 = get(K_13115, NM(99), SITE(14634)); invoke(t22581, NM(54), SITE(14635), nullptr, uint32_t(0)); });
(void)({ const Value t22582 = get(K_13115, NM(99), SITE(14636)); const Value t22584 = get(t22582, NM(151), SITE(14637)); const double t22585 = (num(t22584) * num(({ const Value t22586[] = {get(a2_13116, NM(952), SITE(14638))}; call(G.clamp5_979, undefined, t22586, uint32_t(1)); }))); set(t22582, NM(151), Value(t22585), SITE(14639)); t22585; });
}
}
if (truthy(get(a2_13116, NM(904), SITE(14640)))) {
{
(void)({ const Value t22593 = ({ const Value t22592 = ({ Value t22591 = G.THINGS_1000; element(t22591, ({ const Value t22590 = ({ const Value t22589 = ({ const Value t22587[] = {K_13115, a2_13116}; call(G.outside_994, undefined, t22587, uint32_t(2)); }); !truthy(t22589) ? t22589 : ({ Value t22588 = G.PACKS2_999; element(t22588, get(a2_13116, NM(904), SITE(14641))); }); }); truthy(t22590) ? t22590 : get(a2_13116, NM(904), SITE(14642)); })); }); truthy(t22592) ? t22592 : Value(function(w1414, "", 0, {}, 2)); }); ({ const Value t22594[] = {K_13115, a2_13116, x_13117, y_13118, Value(m3_13119), tint4_13121, line8_13122}; call(t22593, undefined, t22594, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13116, NM(914), SITE(14643)))) {
{
Value B8_13124 = ({ Value t22595 = G.BEASTS_772; element(t22595, get(a2_13116, NM(914), SITE(14644))); }); Value lying5_13125 = get(a2_13116, NM(730), SITE(14645)); Value cloth4_13126 = ({ const bool t22597 = !truthy(get(K_13115, NM(838), SITE(14646))); !t22597 ? Value(t22597) : ({ const Value t22596[] = {K_13115, a2_13116}; call(G.clothes_995, undefined, t22596, uint32_t(2)); }); });
if (truthy(B8_13124)) {
{
if ((!truthy(get(a2_13116, NM(603), SITE(14647))) && !truthy(get(a2_13116, NM(287), SITE(14648))))) {
(void)({ Value t22602 = x_13117; Value t22603 = y_13118; f1410(K_13115, t22602, t22603, (({ Value t22601 = ({ const Value t22599 = get(B8_13124, NM(263), SITE(14649)); truthy(t22599) ? t22599 : ({ const Value t22598[] = {Value(0.2), Value((num(get(B8_13124, NM(401), SITE(14650))) * 0.7))}; call(G.max8_974, undefined, t22598, uint32_t(2)); }); }); (num(t22601) * num(({ const Value t22600 = get(a2_13116, NM(107), SITE(14651)); truthy(t22600) ? t22600 : Value(1.0); }))); }) * m3_13119)); });
}
Value o_13127 = made(SHAPE(267), {get(a2_13116, NM(85), SITE(14652)), (({ Value t22610 = get(a2_13116, NM(79), SITE(14661)); equal(t22610, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B8_13124, NM(271), SITE(14660))) ? get(a2_13116, NM(79), SITE(14653)) : Value(({ double t22609 = ({ Value t22608 = get(a2_13116, NM(79), SITE(14654)); (num(t22608) / num(({ const Value t22607 = ({ const Value t22606 = ({ const Value t22604[] = {get(a2_13116, NM(914), SITE(14655)), get(a2_13116, NM(304), SITE(14656)), get(a2_13116, NM(107), SITE(14657))}; call(G.STRIDE_725, undefined, t22604, uint32_t(3)); }); truthy(t22606) ? t22606 : ({ Value t22605 = G.PACE_954; element(t22605, get(a2_13116, NM(914), SITE(14658))); }); }); truthy(t22607) ? t22607 : Value((num(get(B8_13124, NM(401), SITE(14659))) * 0.85)); }))); }); (t22609 * G.TAU18_978); })))), get(a2_13116, NM(1), SITE(14662)), tint4_13121, get(a2_13116, NM(351), SITE(14663)), get(a2_13116, NM(354), SITE(14664)), get(a2_13116, NM(465), SITE(14665)), get(a2_13116, NM(143), SITE(14666)), get(a2_13116, NM(722), SITE(14667)), get(a2_13116, NM(304), SITE(14668)), get(a2_13116, NM(550), SITE(14669)), get(a2_13116, NM(788), SITE(14670)), get(a2_13116, NM(449), SITE(14671)), get(a2_13116, NM(782), SITE(14672)), get(a2_13116, NM(103), SITE(14673)), get(a2_13116, NM(602), SITE(14674)), get(a2_13116, NM(783), SITE(14675)), ({ const Value t22611 = get(a2_13116, NM(727), SITE(14676)); truthy(t22611) ? t22611 : Value(0.0); }), ({ double t22614 = ({ Value t22613 = get(K_13115, NM(94), SITE(14677)); (num(t22613) * num(({ const Value t22612 = get(a2_13116, NM(720), SITE(14678)); truthy(t22612) ? t22612 : Value(5.0); }))); }); add(Value(t22614), get(a2_13116, NM(1), SITE(14679))); }), get(a2_13116, NM(939), SITE(14680)), get(a2_13116, NM(728), SITE(14681)), lying5_13125, get(a2_13116, NM(107), SITE(14682)), get(K_13115, NM(94), SITE(14683)), Value(0.8), line8_13122});
if (truthy(get(a2_13116, NM(953), SITE(14684)))) {
{
(void)({ const Value t22615 = get(K_13115, NM(99), SITE(14685)); invoke(t22615, NM(54), SITE(14686), nullptr, uint32_t(0)); });
(void)({ const Value t22616 = get(K_13115, NM(99), SITE(14687)); ({ const Value t22617[] = {x_13117, y_13118}; invoke(t22616, NM(153), SITE(14688), t22617, uint32_t(2)); }); });
(void)({ const Value t22618 = get(K_13115, NM(99), SITE(14689)); ({ const Value t22619[] = {get(a2_13116, NM(953), SITE(14690))}; invoke(t22618, NM(526), SITE(14691), t22619, uint32_t(1)); }); });
(void)(x_13117 = (y_13118 = Value(0.0)));
}
}
if (truthy(({ const Value t22620 = get(B8_13124, NM(271), SITE(14692)); !truthy(t22620) ? t22620 : Value(!less(get(a2_13116, NM(550), SITE(14693)), Value(0.01), 1)); }))) {
(void)({ const Value t22621 = B8_13124; ({ const Value t22622[] = {get(K_13115, NM(99), SITE(14694)), x_13117, y_13118, Value(m3_13119), ({ Obj* t22623 = object(2); copyInto(t22623, o_13127); t22623->put(NM(248), Value(function(w1415, "tone", 1, {tint4_13121}, 2))); Value{t22623}; })}; invoke(t22621, NM(271), SITE(14695), t22622, uint32_t(5)); }); });
} else {
(void)({ Value t22639 = get(K_13115, NM(99), SITE(14696)); Value t22640 = get(a2_13116, NM(914), SITE(14697)); Value t22641 = x_13117; Value t22642 = y_13118; f673(t22639, t22640, t22641, t22642, Value(m3_13119), ({ Obj* t22624 = object(8); copyInto(t22624, o_13127); copyInto(t22624, (truthy(cloth4_13126) ? made(SHAPE(268), {made(SHAPE(269), {({ const Value t22625[] = {get(cloth4_13126, NM(742), SITE(14698))}; call(tint4_13121, undefined, t22625, uint32_t(1)); }), ({ const Value t22626[] = {get(cloth4_13126, NM(119), SITE(14699))}; call(tint4_13121, undefined, t22626, uint32_t(1)); }), ({ const Value t22628 = get(cloth4_13126, NM(549), SITE(14700)); !truthy(t22628) ? t22628 : ({ const Value t22627[] = {get(cloth4_13126, NM(549), SITE(14701))}; call(tint4_13121, undefined, t22627, uint32_t(1)); }); })})}) : Value(0.0))); t22624->put(NM(134), ({ const Value t22629[] = {(truthy(cloth4_13126) ? get(cloth4_13126, NM(199), SITE(14702)) : get(a2_13116, NM(199), SITE(14703)))}; call(tint4_13121, undefined, t22629, uint32_t(1)); })); t22624->put(NM(281), ({ const Value t22630[] = {({ const Value t22631[] = {(truthy(cloth4_13126) ? get(cloth4_13126, NM(199), SITE(14704)) : get(a2_13116, NM(199), SITE(14705)))}; call(G.dark_996, undefined, t22631, uint32_t(1)); })}; call(tint4_13121, undefined, t22630, uint32_t(1)); })); t22624->put(NM(723), ({ const Value t22633 = get(a2_13116, NM(723), SITE(14706)); !truthy(t22633) ? t22633 : ({ const Value t22632[] = {get(a2_13116, NM(723), SITE(14707))}; call(tint4_13121, undefined, t22632, uint32_t(1)); }); })); t22624->put(NM(515), (truthy(get(a2_13116, NM(515), SITE(14710))) ? ({ const Value t22634[] = {get(a2_13116, NM(515), SITE(14708))}; call(tint4_13121, undefined, t22634, uint32_t(1)); }) : (truthy(cloth4_13126) ? ({ const Value t22635[] = {get(a2_13116, NM(199), SITE(14709))}; call(tint4_13121, undefined, t22635, uint32_t(1)); }) : ({ 0.0; undefined; })))); t22624->put(NM(753), ({ const Value t22636[] = {TX(455)}; call(tint4_13121, undefined, t22636, uint32_t(1)); })); t22624->put(NM(751), ({ const Value t22638 = get(a2_13116, NM(751), SITE(14711)); !truthy(t22638) ? t22638 : ({ const Value t22637[] = {TX(1324)}; call(tint4_13121, undefined, t22637, uint32_t(1)); }); })); Value{t22624}; })); });
}
if (truthy(get(a2_13116, NM(953), SITE(14712)))) {
(void)({ const Value t22643 = get(K_13115, NM(99), SITE(14713)); invoke(t22643, NM(61), SITE(14714), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13116, NM(603), SITE(14715)))) {
(void)({ Value t22645 = x_13117; Value t22646 = y_13118; f1410(K_13115, t22645, t22646, ((0.35 * m3_13119) * num(({ const Value t22644 = get(a2_13116, NM(107), SITE(14716)); truthy(t22644) ? t22644 : Value(1.0); })))); });
}
Value out7_13130 = ({ const Value t22647[] = {K_13115, a2_13116}; call(G.outside_994, undefined, t22647, uint32_t(2)); });
(void)({ Value t22651 = get(K_13115, NM(99), SITE(14717)); Value t22652 = x_13117; Value t22653 = y_13118; f465(t22651, t22652, t22653, Value(m3_13119), ({ Obj* t22648 = object(6); copyInto(t22648, a2_13116); copyInto(t22648, ({ const Value t22649[] = {K_13115, a2_13116}; call(G.clothes_995, undefined, t22649, uint32_t(2)); })); t22648->put(NM(255), tint4_13121); t22648->put(NM(195), line8_13122); t22648->put(NM(94), ({ Value t22650 = get(K_13115, NM(94), SITE(14718)); add(t22650, get(a2_13116, NM(1), SITE(14719))); })); t22648->put(NM(93), get(a2_13116, NM(93), SITE(14720))); Value{t22648}; })); });
if (truthy(({ const Value t22654 = get(a2_13116, NM(171), SITE(14721)); !truthy(t22654) ? t22654 : Value(!truthy(out7_13130)); }))) {
{
const Value t22655 = listOf(get(a2_13116, NM(171), SITE(14722))); Value k_13131 = element(t22655, 0.0); Value dx_13132 = element(t22655, 1.0); Value dy_13133 = element(t22655, 2.0); Value col_13134 = element(t22655, 3.0); double h4_13135 = (num(({ const Value t22656 = get(a2_13116, NM(107), SITE(14723)); truthy(t22656) ? t22656 : Value(1.0); })) * m3_13119);
(void)({ Value t22662 = get(K_13115, NM(99), SITE(14724)); Value t22663 = ({ Value t22657 = x_13117; add(t22657, Value(((num(get(a2_13116, NM(85), SITE(14725))) * num(dx_13132)) * h4_13135))); }); double t22664 = ({ Value t22658 = y_13118; (num(t22658) - (num(dy_13133) * h4_13135)); }); f673(t22662, k_13131, t22663, Value(t22664), Value(m3_13119), made(SHAPE(270), {get(a2_13116, NM(85), SITE(14726)), ({ const Value t22659[] = {({ const Value t22660 = col_13134; truthy(t22660) ? t22660 : TX(364); })}; call(tint4_13121, undefined, t22659, uint32_t(1)); }), ({ const Value t22661[] = {TX(71)}; call(tint4_13121, undefined, t22661, uint32_t(1)); }), line8_13122, Value((num(get(K_13115, NM(94), SITE(14727))) * 4.0)), get(K_13115, NM(94), SITE(14728)), get(a2_13116, NM(1), SITE(14729))})); });
}
}
}
}
}
if (truthy(get(a2_13116, NM(952), SITE(14730)))) {
(void)({ const Value t22665 = get(K_13115, NM(99), SITE(14731)); invoke(t22665, NM(61), SITE(14732), nullptr, uint32_t(0)); });
}
return undefined;
}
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
// crease 41481
Value f1579(Value q2_14408, double al_14409, Value lit6_14290, Value ctx_14255, Value lum2_14276, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14408) || !truthy(lengthOf(lit6_14290, SITE(16856))))) {
return undefined;
}
(void)({ const Value t25504 = TX(1481); set(ctx_14255, NM(131), t25504, SITE(16857)); t25504; });
(void)f1560(Value(1.0), Value((al_14409 * 0.8)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25505 = ctx_14255; ({ const Value t25506[] = {q2_14408}; invoke(t25505, NM(136), SITE(16858), t25506, uint32_t(1)); }); });
(void)f1577(q2_14408, 0.9, (al_14409 * (less(lum2_14276, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
return undefined;
}
// body3 41662
Value f1585(Value o_14260, Value ctx_14255, Value lean5_14311, Value a2_14261, Value d_14262) { 
if (truthy(get(o_14260, NM(1086), SITE(17045)))) {
(void)({ const Value t25698 = ctx_14255; ({ const Value t25699[] = {Value(0.0), Value(((-num(get(o_14260, NM(1086), SITE(17046)))) * 100.0))}; invoke(t25698, NM(153), SITE(17047), t25699, uint32_t(2)); }); });
}
if (truthy(lean5_14311)) {
{
double c2_14437 = (truthy(get(a2_14261, NM(735), SITE(17049))) ? 0.0 : (num(get(d_14262, NM(1087), SITE(17048))) / 2.0)); double h4_14438 = (num(get(element(get(a2_14261, NM(552), SITE(17050)), 0.0), NM(97), SITE(17051))) * 100.0);
(void)({ const Value t25700 = ctx_14255; ({ const Value t25701[] = {Value(c2_14437), Value(h4_14438)}; invoke(t25700, NM(153), SITE(17052), t25701, uint32_t(2)); }); });
(void)({ const Value t25702 = ctx_14255; ({ const Value t25703[] = {lean5_14311}; invoke(t25702, NM(526), SITE(17053), t25703, uint32_t(1)); }); });
(void)({ const Value t25704 = ctx_14255; ({ const Value t25705[] = {Value((-c2_14437)), Value((-h4_14438))}; invoke(t25704, NM(153), SITE(17054), t25705, uint32_t(2)); }); });
}
}
return undefined;
}
// function 42597
Value w1627(const Call& c) { Globals& G = *now_; (void)c;   const double base9_14716 = num(c.fn->held_()[0]); const double mid6_14688 = num(c.fn->held_()[1]); const Value dip2_14687 = c.fn->held_()[2]; const Value sd_14685 = c.fn->held_()[3]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_14675 = c.fn->held_()[5];  Value p_14718 = c[0]; 
return Value(({ Value t26860 = element(p_14718, 1.0); (num(t26860) - (({ double t26859 = (base9_14716 + ((num(element(p_14718, 3.0)) - mid6_14688) * num(dip2_14687))); (t26859 + (0.5 * num(({ const Value t26857[] = {sd_14685, Value(995.0), Value(({ double t26858 = (num(element(p_14718, 3.0)) / 14.0); (t26858 + (num(e_14715->v) * 0.3)); }))}; call(G.noise_30, undefined, t26857, uint32_t(3)); })))); }) * num(m3_14675))); }));
}
// fill 42858
Value f1653(Value col_14961, double al_14962, Value fn_14963, Value c2_14895, Value l_14928, Value css11_14896, Value tone3_14913, Value z_14892) { Globals& G = *now_; 
if ((al_14962 < 0.015)) {
return undefined;
}
(void)({ const Value t27082 = c2_14895; invoke(t27082, NM(132), SITE(17869), nullptr, uint32_t(0)); });
for (Walk t27083(l_14928); t27083.next();) { Value q2_14964 = t27083.now();
(void)({ Arr* t27084 = array(1); spread(t27084, q2_14964); const Value t27084r = call(fn_14963, undefined, t27084->a, uint32_t(t27084->n)); keep(t27084); t27084r; });
}
(void)({ const Value t27088 = ({ const Value t27085[] = {({ const Value t27086[] = {z_14892, col_14961}; call(tone3_14913, undefined, t27086, uint32_t(2)); }), ({ const Value t27087[] = {Value(al_14962)}; call(G.clamp_25, undefined, t27087, uint32_t(1)); })}; call(css11_14896, undefined, t27085, uint32_t(2)); }); set(c2_14895, NM(49), t27088, SITE(17870)); t27088; });
(void)({ const Value t27089 = c2_14895; invoke(t27089, NM(134), SITE(17871), nullptr, uint32_t(0)); });
return undefined;
}
// light2 48531
Value f1832(Value q2_16581) { Globals& G = *now_; 
double D9_16582 = (M_PI / 180.0); Value angle_16583 = (truthy(get(q2_16581, NM(40), SITE(19416))) ? Value(function(w1833, "", 1, {}, 2)) : get(global(NM(39), SITE(19414)), NM(1277), SITE(19415))); Value bend3_16584 = get(q2_16581, NM(411), SITE(19417));
if (truthy(({ Value t29677; t29677 = ({ const Value t29678 = bend3_16584; if (t29678.none()) goto L29676; get(t29678, NM(1278), SITE(19418)); }); L29676: t29677; }))) {
(void)(q2_16581 = ({ const Value t29682 = ({ const Value t29679 = bend3_16584; ({ const Value t29680[] = {({ Obj* t29681 = object(1); copyInto(t29681, q2_16581); Value{t29681}; })}; invoke(t29679, NM(1278), SITE(19419), t29680, uint32_t(1)); }); }); truthy(t29682) ? t29682 : q2_16581; }));
}
Value el2_16585 = ({ const Value t29683[] = {get(q2_16581, NM(290), SITE(19420)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t29683, uint32_t(3)); }); Value half5_16586 = ({ const Value t29684 = get(q2_16581, NM(314), SITE(19421)); !t29684.none() ? t29684 : Value(1.0); }); Value t_16587 = ({ const Value t29685 = get(q2_16581, NM(93), SITE(19422)); !t29685.none() ? t29685 : Value(0.0); }); Value seed2_16588 = ({ const Value t29686 = get(q2_16581, NM(72), SITE(19423)); !t29686.none() ? t29686 : Value(1.0); }); Value az_16589 = ({ const Value t29687 = get(q2_16581, NM(293), SITE(19424)); !t29687.none() ? t29687 : Value(1.4); }); Value cloud_16590 = ({ const Value t29688[] = {({ const Value t29689 = get(q2_16581, NM(159), SITE(19425)); !t29689.none() ? t29689 : Value(0.0); })}; call(G.clamp_25, undefined, t29688, uint32_t(1)); }); Value rain2_16591 = ({ const Value t29690[] = {({ const Value t29691 = get(q2_16581, NM(69), SITE(19426)); !t29691.none() ? t29691 : Value(0.0); })}; call(G.clamp_25, undefined, t29690, uint32_t(1)); }); Value sand3_16592 = ({ const Value t29692[] = {({ const Value t29693 = get(q2_16581, NM(163), SITE(19427)); !t29693.none() ? t29693 : Value(0.0); })}; call(G.clamp_25, undefined, t29692, uint32_t(1)); }); Value wet6_16593 = ({ const Value t29694[] = {({ const Value t29695 = get(q2_16581, NM(463), SITE(19428)); !t29695.none() ? t29695 : Value(0.0); })}; call(G.clamp_25, undefined, t29694, uint32_t(1)); }); Value white2_16594 = ({ const Value t29696[] = {({ const Value t29697 = get(q2_16581, NM(300), SITE(19429)); !t29697.none() ? t29697 : Value(0.0); })}; call(G.clamp_25, undefined, t29696, uint32_t(1)); }); Value city4_16595 = ({ const Value t29698[] = {({ const Value t29699 = get(q2_16581, NM(362), SITE(19430)); !t29699.none() ? t29699 : Value(0.0); })}; call(G.clamp_25, undefined, t29698, uint32_t(1)); }); Value arid_16596 = ({ const Value t29700[] = {({ const Value t29701 = get(q2_16581, NM(453), SITE(19431)); !t29701.none() ? t29701 : Value(0.0); })}; call(G.clamp_25, undefined, t29700, uint32_t(1)); }); Value seen2_16597 = ({ const Value t29702 = get(q2_16581, NM(157), SITE(19432)); !t29702.none() ? t29702 : Value(30000.0); }); Value dim6_16598 = ({ const Value t29703[] = {({ const Value t29704 = get(q2_16581, NM(210), SITE(19433)); !t29704.none() ? t29704 : Value(0.0); })}; call(G.clamp_25, undefined, t29703, uint32_t(1)); }); Value hail_16599 = ({ const Value t29705[] = {({ const Value t29706 = get(q2_16581, NM(1260), SITE(19434)); !t29706.none() ? t29706 : Value(0.0); })}; call(G.clamp_25, undefined, t29705, uint32_t(1)); }); double snowy7_16600 = (num(rain2_16591) * num(({ const Value t29707[] = {({ const Value t29708 = get(q2_16581, NM(856), SITE(19435)); !t29708.none() ? t29708 : Value(0.0); })}; call(G.clamp_25, undefined, t29707, uint32_t(1)); })));
double fog_16601 = ({ Value t29712 = ({ const Value t29709[] = {Value((1.0 - num(({ const Value t29710[] = {Value(std::log(Jmax(30.0, num(seen2_16597)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t29710, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t29709, uint32_t(1)); }); (num(t29712) * (1.0 - (0.75 * num(({ const Value t29711[] = {sand3_16592, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t29711, uint32_t(3)); }))))); }); double low9_16602 = ({ Value t29715 = ({ const Value t29713[] = {el2_16585, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t29713, uint32_t(3)); }); (num(t29715) * (1.0 - num(({ const Value t29714[] = {el2_16585, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t29714, uint32_t(3)); })))); });
Value high4_16604 = ({ const Value t29716[] = {({ const Value t29722 = get(q2_16581, NM(401), SITE(19436)); !t29722.none() ? t29722 : Value(({ double t29721 = ({ Value t29719 = ({ const Value t29717[] = {f1834(1.0, seed2_16588, t_16587), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t29717, uint32_t(3)); }); (num(t29719) * num(({ const Value t29718[] = {cloud_16590, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t29718, uint32_t(3)); }))); }); (t29721 * (1.0 - num(({ const Value t29720[] = {cloud_16590, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29720, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t29716, uint32_t(1)); }); Value gap3_16605 = ({ const Value t29723[] = {({ const Value t29725 = get(q2_16581, NM(267), SITE(19437)); !t29725.none() ? t29725 : ({ const Value t29724[] = {f1834(2.0, seed2_16588, t_16587), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t29724, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29723, uint32_t(1)); }); double purple_16606 = (({ Value t29727 = ({ const Value t29726[] = {f1834(3.0, seed2_16588, t_16587), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t29726, uint32_t(3)); }); (num(t29727) * (1.0 - num(cloud_16590))); }) * (1.0 - fog_16601));
Value h4_16607 = ({ const Value t29728[] = {Value(({ double t29733 = ({ double t29731 = (0.16 + (0.85 * num(({ const Value t29729 = get(q2_16581, NM(337), SITE(19438)); !t29729.none() ? t29729 : Value(0.2); })))); (t29731 + (({ double t29730 = (0.13 * num(half5_16586)); (t29730 + (0.2 * num(f1834(4.0, seed2_16588, t_16587)))); }) * low9_16602)); }); (t29733 - ({ double t29732 = (0.22 * num(wet6_16593)); (t29732 * (1.0 - num(rain2_16591))); })); }))}; call(G.clamp_25, undefined, t29728, uint32_t(1)); }); Value d_16608 = ({ const Value t29734[] = {Value(({ double t29735 = (num(sand3_16592) * 1.6); (t29735 + ((num(arid_16596) * (0.16 + (0.16 * num(half5_16586)))) * low9_16602)); }))}; call(G.clamp_25, undefined, t29734, uint32_t(1)); }); Value wa_16609 = listed({Value(({ double t29736 = (1.0 - num(h4_16607)); (t29736 * (1.0 - num(d_16608))); })), Value((num(h4_16607) * (1.0 - num(d_16608)))), d_16608});
{
Value at11_16686 = ({ const Value t29737[] = {G.SE_1304, el2_16585, G.W4_1327}; call(G.near4_1326, undefined, t29737, uint32_t(3)); }); Value w_16687 = listed({element(G.W4_1327, 0.0), element(G.W4_1327, 1.0), element(G.W4_1327, 2.0), element(G.W4_1327, 3.0)});
(void)({ const Value t29738 = G.SL_1345; ({ const Value t29739[] = {Value(0.0)}; invoke(t29738, NM(134), SITE(19439), t29739, uint32_t(1)); }); });
{ double a2_16688 = 0.0;
for (; (a2_16688 < 3.0); (a2_16688 = (a2_16688 + 1.0))) {
if (less(element(wa_16609, a2_16688), Value(0.001), 1)) {
{ double k_16689 = 0.0;
for (; (k_16689 < 4.0); (k_16689 = (k_16689 + 1.0))) {
{
double g_16690 = ({ Value t29742 = element(w_16687, k_16689); (num(t29742) * num(element(wa_16609, a2_16688))); }); double o_16691 = ({ double t29745 = ({ double t29744 = (num(add(Value(({ double t29743 = a2_16688; (t29743 * num(G.NS_1316)); })), at11_16686)) - 1.0); (t29744 + k_16689); }); (t29745 * G.ROW2_1319); });
if (truthy(g_16690)) {
{ double i_16692 = 0.0;
for (; ({ double t29747 = i_16692; (t29747 < G.ROW2_1319); }); (i_16692 = (i_16692 + 1.0))) {
(void)({ const Value t29748 = G.SL_1345; const Value t29749 = Value(i_16692); const Value t29750 = element(t29748, t29749); const Value t29751 = add(t29750, Value((g_16690 * num(({ Value t29752 = G.SKY_1308; element(t29752, (o_16691 + i_16692)); }))))); put(t29748, t29749, t29751); t29751; });
} }
}
}
} }
}
} }
}
Value sunG_16611 = f1835(G.SUN_1309, 4.0, 0.0, el2_16585, wa_16609); Value sun2_16612 = f1835(G.SUN_1309, 4.0, 1.0, el2_16585, wa_16609); Value sun9_16613 = f1835(G.SUN_1309, 4.0, 3.0, el2_16585, wa_16609); Value skyG_16614 = f1835(G.LUX_1310, 1.0, 0.0, el2_16585, wa_16609);
double through_16615 = ({ double t29754 = (({ double t29753 = ((1.0 - (0.75 * Jpow(num(cloud_16590), 3.4))) * (1.0 - (0.45 * num(rain2_16591)))); (t29753 * (1.0 - (0.6 * num(sand3_16592)))); }) * (1.0 - (0.3 * fog_16601))); (t29754 * (1.0 - (0.5 * num(dim6_16598)))); }); Value moon3_16616 = ({ const Value t29755[] = {({ const Value t29756 = get(q2_16581, NM(291), SITE(19440)); !t29756.none() ? t29756 : Value(0.0); })}; call(G.clamp_25, undefined, t29755, uint32_t(1)); }); double sunLux_16617 = ({ double t29759 = ({ double t29757 = Jpow(10.0, num(element(sunG_16611, 0.0))); (t29757 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))); }); (t29759 * (1.0 - num(({ const Value t29758[] = {cloud_16590, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29758, uint32_t(3)); })))); }); double skyLux_16618 = Jpow(10.0, num(element(skyG_16614, 0.0))); double lux_16619 = ({ double t29763 = (({ double t29762 = ((({ double t29760 = Jpow(10.0, num(element(sunG_16611, 0.0))); (t29760 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))); }) + skyLux_16618) * through_16615); (t29762 + ({ double t29761 = (0.25 * num(moon3_16616)); (t29761 * (1.0 - (0.8 * num(cloud_16590)))); })); }) + 0.002); (t29763 + (0.03 * num(city4_16595))); }); Value eel_16620 = ({ const Value t29764[] = {Value(std::log10(lux_16619))}; call(G.sunFor_1333, undefined, t29764, uint32_t(1)); });
Value L2_16621 = made(SHAPE(325), {el2_16585, Value(lux_16619), eel_16620, Value(fog_16601), high4_16604, gap3_16605, Value((1.0 - num(({ const Value t29765[] = {el2_16585, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t29765, uint32_t(3)); })))), Value((1.0 - num(({ const Value t29766[] = {eel_16620, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t29766, uint32_t(3)); })))), ({ const Value t29767[] = {el2_16585, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t29767, uint32_t(3)); }), Value(0.0), Value(0.0), half5_16586, cloud_16590});
(void)({ const double t29770 = ({ double t29769 = (num(moon3_16616) * (1.0 - num(({ const Value t29768[] = {el2_16585, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29768, uint32_t(3)); })))); (t29769 * (1.0 - (0.8 * num(cloud_16590)))); }); set(L2_16621, NM(291), Value(t29770), SITE(19441)); t29770; });
(void)({ const double t29771 = (1.0 / (1.0 + (lux_16619 / 16.0))); set(L2_16621, NM(206), Value(t29771), SITE(19442)); t29771; });
(void)({ const double t29776 = ({ double t29775 = (({ Value t29774 = ({ const Value t29772[] = {el2_16585, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t29772, uint32_t(3)); }); (num(t29774) * (1.0 - (0.85 * num(({ const Value t29773[] = {cloud_16590, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t29773, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_16601))); (t29775 * (1.0 - (0.8 * num(sand3_16592)))); }); set(L2_16621, NM(222), Value(t29776), SITE(19443)); t29776; });
(void)({ const double t29777 = (num(white2_16594) * num(get(L2_16621, NM(223), SITE(19444)))); set(L2_16621, NM(201), Value(t29777), SITE(19445)); t29777; });
double eve6_16622 = ({ double t29782 = ({ Value t29780 = ({ const Value t29778[] = {el2_16585, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29778, uint32_t(3)); }); (num(t29780) * (1.0 - num(({ const Value t29779[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29779, uint32_t(3)); })))); }); (t29782 * (1.0 - num(({ const Value t29781[] = {rain2_16591, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29781, uint32_t(3)); })))); }); Value deck3_16623 = ({ const Value t29783[] = {({ const Value t29784[] = {cloud_16590, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t29784, uint32_t(3)); }), Value((0.88 * num(({ const Value t29785[] = {cloud_16590, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t29785, uint32_t(3)); })))), Value(eve6_16622)}; call(G.mix_26, undefined, t29783, uint32_t(3)); }); double gapE_16624 = Jmax(num(gap3_16605), ((0.55 * eve6_16622) * (1.0 - num(({ const Value t29786[] = {cloud_16590, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t29786, uint32_t(3)); }))))); double slot_16625 = ({ double t29792 = ({ double t29790 = ({ double t29788 = (num(deck3_16623) * gapE_16624); (t29788 * (1.0 - (num(({ const Value t29787[] = {cloud_16590, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t29787, uint32_t(3)); })) * 0.7))); }); (t29790 * num(({ const Value t29789[] = {el2_16585, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t29789, uint32_t(3)); }))); }); (t29792 * (1.0 - num(({ const Value t29791[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29791, uint32_t(3)); })))); }); double glowOn_16626 = ({ Value t29795 = ({ const Value t29793[] = {el2_16585, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t29793, uint32_t(3)); }); (num(t29795) * (1.0 - num(({ const Value t29794[] = {el2_16585, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t29794, uint32_t(3)); })))); }); double nightly2_16627 = (1.0 - num(({ const Value t29796[] = {el2_16585, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t29796, uint32_t(3)); })));
double lowW_16628 = ({ Value t29799 = ({ const Value t29797[] = {el2_16585, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29797, uint32_t(3)); }); (num(t29799) * (1.0 - num(({ const Value t29798[] = {el2_16585, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29798, uint32_t(3)); })))); }); Value LT_16629 = ((lowW_16628 > 0.0) ? ({ const Value t29800[] = {G.LOWE_1337, G.LOWC_1338, el2_16585}; call(G.curve_1328, undefined, t29800, uint32_t(3)); }) : null); Value mood_16630 = f1834(5.0, seed2_16588, t_16587); double hot3_16631 = ({ double t29802 = (0.94 + (0.2 * num(f1834(6.0, seed2_16588, t_16587)))); (t29802 - (0.07 * num(({ const Value t29801[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29801, uint32_t(3)); })))); }); double rot_16632 = ((({ double t29807 = ({ double t29804 = (9.0 * num(mood_16630)); (t29804 - (13.0 * num(({ const Value t29803[] = {Value((-num(half5_16586))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29803, uint32_t(3)); })))); }); (t29807 - (5.0 * num(({ const Value t29805[] = {({ const Value t29806 = get(q2_16581, NM(337), SITE(19446)); !t29806.none() ? t29806 : Value(0.2); })}; call(G.clamp_25, undefined, t29805, uint32_t(1)); })))); }) + 2.0) * D9_16582); double cr_16633 = std::cos(rot_16632); double sr_16634 = std::sin(rot_16632); double pure_16635 = ({ double t29823 = ({ double t29821 = ({ double t29819 = ({ double t29816 = ({ double t29814 = ({ Value t29812 = ({ const Value t29808[] = {({ const Value t29810 = get(q2_16581, NM(1282), SITE(19447)); !t29810.none() ? t29810 : ({ const Value t29809[] = {f1834(7.0, seed2_16588, t_16587), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t29809, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29808, uint32_t(1)); }); (num(t29812) * num(({ const Value t29811[] = {el2_16585, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t29811, uint32_t(3)); }))); }); (t29814 * (1.0 - num(({ const Value t29813[] = {el2_16585, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t29813, uint32_t(3)); })))); }); (t29816 * (1.0 - num(({ const Value t29815[] = {cloud_16590, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29815, uint32_t(3)); })))); }); (t29819 * (1.0 - num(({ const Value t29817[] = {({ const Value t29818 = get(q2_16581, NM(337), SITE(19448)); !t29818.none() ? t29818 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29817, uint32_t(3)); })))); }); (t29821 * (1.0 - num(({ const Value t29820[] = {Value(fog_16601), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29820, uint32_t(3)); })))); }); (t29823 * (1.0 - num(({ const Value t29822[] = {rain2_16591, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29822, uint32_t(3)); })))); }); Value PT4_16636 = (truthy(({ const bool t29826 = (pure_16635 > 0.01); !t29826 ? Value(t29826) : LT_16629; })) ? ({ const Value t29824[] = {G.PUREE_1341, G.PUREC_1342, ({ const Value t29825[] = {el2_16585, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t29825, uint32_t(3)); })}; call(G.curve_1328, undefined, t29824, uint32_t(3)); }) : null);
double cityL_16637 = ({ double t29828 = ({ double t29827 = (num(city4_16595) * nightly2_16627); (t29827 * (0.05 + (0.085 * num(cloud_16590)))); }); (t29828 * (1.0 - (0.4 * num(get(L2_16621, NM(291), SITE(19449)))))); }); double fogL_16638 = (0.5 * num(({ Value t29831 = ({ Value t29830 = G.SL_1345; element(t29830, ((({ double t29829 = (num(G.NV_1317) - 2.0); (t29829 * num(G.NA_1318)); }) * 3.0) + (5.0 * 3.0))); }); add(t29831, element(G.SL_1345, (5.0 * 3.0))); }))); Value sandL_16639 = ({ const Value t29832[] = {Value(fogL_16638), element(G.SL_1345, (5.0 * 3.0)), get(L2_16621, NM(223), SITE(19450))}; call(G.mix_26, undefined, t29832, uint32_t(3)); });
double fresh4_16640 = ({ double t29843 = ({ double t29842 = ({ double t29840 = ({ double t29838 = ({ Value t29836 = ({ const Value t29833[] = {el2_16585, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t29833, uint32_t(3)); }); (num(t29836) * (1.0 - (0.8 * num(({ const Value t29834[] = {Value(((num(({ const Value t29835 = get(q2_16581, NM(337), SITE(19451)); !t29835.none() ? t29835 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t29834, uint32_t(1)); }))))); }); (t29838 * (1.0 - num(({ const Value t29837[] = {Value(fog_16601), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29837, uint32_t(3)); })))); }); (t29840 * (1.0 - num(({ const Value t29839[] = {sand3_16592, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29839, uint32_t(3)); })))); }); (t29842 * (1.0 - num(({ const Value t29841[] = {rain2_16591, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29841, uint32_t(3)); })))); }); (t29843 * (truthy(bend3_16584) ? 0.0 : 1.0)); });
{ double v_16702 = 0.0;
for (; ({ double t29845 = v_16702; less(Value(t29845), G.NV_1317, 0); }); (v_16702 = (v_16702 + 1.0))) {
{ double a2_16703 = 0.0;
for (; ({ double t29847 = a2_16703; less(Value(t29847), G.NA_1318, 0); }); (a2_16703 = (a2_16703 + 1.0))) {
{
double i_16704 = (({ double t29849 = ({ double t29848 = v_16702; (t29848 * num(G.NA_1318)); }); (t29849 + a2_16703); }) * 3.0); Value ve_16705 = ({ Value t29850 = G.VE_1305; element(t29850, v_16702); }); Value va_16706 = ({ Value t29851 = G.VA_1306; element(t29851, a2_16703); }); double near11_16707 = std::exp((-Jpow((num(va_16706) / 62.0), 2.0)));
Value l_16708 = element(G.SL_1345, i_16704); Value A3_16709 = element(G.SL_1345, (i_16704 + 1.0)); Value B8_16710 = element(G.SL_1345, (i_16704 + 2.0));
if ((purple_16606 > 0.01)) {
{
double p_16711 = ({ double t29856 = ({ double t29855 = ({ double t29854 = (purple_16606 * num(({ const Value t29852[] = {el2_16585, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t29852, uint32_t(3)); }))); (t29854 * (1.0 - num(({ const Value t29853[] = {el2_16585, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t29853, uint32_t(3)); })))); }); (t29855 * std::exp((-Jpow((num(va_16706) / 55.0), 2.0)))); }); (t29856 * std::exp((-Jpow(((num(ve_16705) - 15.0) / 11.0), 2.0)))); });
(void)(A3_16709 = add(A3_16709, Value((0.034 * p_16711))));
(void)(B8_16710 = Value((num(B8_16710) - (0.006 * p_16711))));
(void)(l_16708 = add(l_16708, Value((0.02 * p_16711))));
}
}
{
double p_16712 = (1.0 - (({ double t29859 = (0.4 * (1.0 - num(({ const Value t29857[] = {el2_16585, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29857, uint32_t(3)); })))); (t29859 + (0.22 * (1.0 - num(({ const Value t29858[] = {el2_16585, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t29858, uint32_t(3)); }))))); }) * near11_16707));
(void)(A3_16709 = Value((num(A3_16709) * p_16712)));
(void)(B8_16710 = Value((num(B8_16710) * p_16712)));
}
if ((fresh4_16640 > 0.01)) {
{
double p_16713 = ({ double t29864 = ({ double t29862 = (fresh4_16640 * (1.0 + ({ double t29860 = (0.55 * num(cloud_16590)); (t29860 * (1.0 - num(deck3_16623))); }))); (t29862 * (0.55 + (0.45 * num(({ const Value t29861[] = {ve_16705, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t29861, uint32_t(3)); }))))); }); (t29864 * (1.0 - ((0.45 * near11_16707) * num(({ const Value t29863[] = {Value((20.0 - num(ve_16705))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t29863, uint32_t(3)); }))))); });
(void)(B8_16710 = Value((num(B8_16710) - (0.034 * p_16713))));
(void)(A3_16709 = Value((num(A3_16709) - (0.004 * p_16713))));
(void)(l_16708 = add(l_16708, Value((0.014 * p_16713))));
}
}
{
double p_16714 = ({ double t29865 = ((num(half5_16586) * low9_16602) * (0.35 + (0.65 * near11_16707))); (t29865 * std::exp(((-num(ve_16705)) / 16.0))); });
(void)(B8_16710 = add(B8_16710, Value((0.013 * p_16714))));
(void)(A3_16709 = add(A3_16709, Value((0.005 * p_16714))));
}
{
double p_16715 = ({ double t29869 = (({ Value t29868 = ({ const Value t29866[] = {el2_16585, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t29866, uint32_t(3)); }); (num(t29868) * (1.0 - num(({ const Value t29867[] = {el2_16585, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t29867, uint32_t(3)); })))); }) * (1.0 - (0.85 * near11_16707))); (t29869 * (1.0 - (0.7 * num(cloud_16590)))); });
(void)(B8_16710 = Value((num(B8_16710) - (0.015 * p_16715))));
(void)(A3_16709 = Value(({ Value t29870 = A3_16709; (num(t29870) - ((0.008 * p_16715) * (0.4 + (0.6 * num(get(L2_16621, NM(292), SITE(19452))))))); })));
(void)(l_16708 = add(l_16708, Value((0.016 * p_16715))));
(void)(B8_16710 = Value(({ Value t29875 = B8_16710; (num(t29875) - ({ double t29874 = ({ double t29873 = (0.007 * num(({ const Value t29871[] = {el2_16585, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t29871, uint32_t(3)); }))); (t29873 * (1.0 - num(({ const Value t29872[] = {el2_16585, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t29872, uint32_t(3)); })))); }); (t29874 * (1.0 - num(deck3_16623))); })); })));
}
if (truthy(LT_16629)) {
{
Value n3_16716 = ({ Value t29876 = G.NEAR_1339; element(t29876, a2_16703); }); double i0_16717 = (v_16702 * 3.0); double j0_16718 = (num(({ Value t29877 = G.NV_1317; add(t29877, Value(v_16702)); })) * 3.0); double a0_16720 = (num(f1836(1.0, LT_16629, j0_16718, i0_16717, n3_16716)) * hot3_16631); double b0_16721 = (num(f1836(2.0, LT_16629, j0_16718, i0_16717, n3_16716)) * hot3_16631); Value wm_16722 = ({ const Value t29878[] = {Value((0.5 + (9.0 * b0_16721)))}; call(G.clamp_25, undefined, t29878, uint32_t(1)); }); double a1_16723 = ((a0_16720 * cr_16633) - (b0_16721 * sr_16634)); double b1_16724 = ((a0_16720 * sr_16634) + (b0_16721 * cr_16633));
(void)(l_16708 = ({ const Value t29879[] = {l_16708, f1836(0.0, LT_16629, j0_16718, i0_16717, n3_16716), Value(lowW_16628)}; call(G.mix_26, undefined, t29879, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29880[] = {A3_16709, ({ const Value t29881[] = {Value(a0_16720), Value(a1_16723), wm_16722}; call(G.mix_26, undefined, t29881, uint32_t(3)); }), Value(lowW_16628)}; call(G.mix_26, undefined, t29880, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29882[] = {B8_16710, ({ const Value t29883[] = {Value(b0_16721), Value(b1_16724), wm_16722}; call(G.mix_26, undefined, t29883, uint32_t(3)); }), Value(lowW_16628)}; call(G.mix_26, undefined, t29882, uint32_t(3)); }));
if (truthy(PT4_16636)) {
{
double p_16726 = (pure_16635 * num(n3_16716));
(void)(l_16708 = ({ const Value t29884[] = {l_16708, element(PT4_16636, i0_16717), Value(p_16726)}; call(G.mix_26, undefined, t29884, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29885[] = {A3_16709, element(PT4_16636, (i0_16717 + 1.0)), Value(p_16726)}; call(G.mix_26, undefined, t29885, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29886[] = {B8_16710, element(PT4_16636, (i0_16717 + 2.0)), Value(p_16726)}; call(G.mix_26, undefined, t29886, uint32_t(3)); }));
}
}
}
}
if (less(high4_16604, Value(0.01), 1)) {
{
double p_16727 = (num(high4_16604) * 0.35);
(void)(A3_16709 = Value((num(A3_16709) * (1.0 - (0.3 * p_16727)))));
(void)(B8_16710 = Value((num(B8_16710) * (1.0 - (0.5 * p_16727)))));
(void)(l_16708 = ({ Value t29887 = l_16708; add(t29887, Value(((0.03 * p_16727) * num(get(L2_16621, NM(223), SITE(19453)))))); }));
}
}
if (less(cloud_16590, Value(0.02), 1)) {
{
double open10_16728 = ({ double t29889 = (slot_16625 * std::exp((-Jpow(((num(va_16706) - 0.0) / 75.0), 2.0)))); (t29889 * (1.0 - num(({ const Value t29888[] = {ve_16705, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t29888, uint32_t(3)); })))); }); double g_16729 = (1.0 - (({ double t29891 = (0.82 * num(deck3_16623)); (t29891 + ({ double t29890 = (0.28 * num(cloud_16590)); (t29890 * (1.0 - num(deck3_16623))); })); }) * (1.0 - open10_16728))); Value lt_16730 = ({ Value t29894 = G.SL_1345; element(t29894, (({ double t29893 = ({ double t29892 = (num(G.NV_1317) - 2.0); (t29892 * num(G.NA_1318)); }); (t29893 + a2_16703); }) * 3.0)); }); Value lh_16731 = ({ Value t29895 = G.SL_1345; element(t29895, (a2_16703 * 3.0)); }); Value flat9_16732 = add(lt_16730, Value(({ double t29899 = (num(lh_16731) - num(lt_16730)); (t29899 * ({ double t29898 = (0.3 * num(cloud_16590)); (t29898 + ({ double t29897 = ({ double t29896 = (num(l_16708) - num(lt_16730)); (t29896 / Jmax(0.02, (num(lh_16731) - num(lt_16730)))); }); (t29897 * (1.0 - (0.45 * num(cloud_16590)))); })); })); })));
(void)(A3_16709 = Value((num(A3_16709) * g_16729)));
(void)(B8_16710 = Value(({ double t29901 = (num(B8_16710) * g_16729); (t29901 - ({ double t29900 = ((0.012 * num(deck3_16623)) * (1.0 - open10_16728)); (t29900 * num(get(L2_16621, NM(223), SITE(19454)))); })); })));
(void)(l_16708 = ({ const Value t29902[] = {l_16708, Value((num(flat9_16732) * (1.0 - (0.045 * num(deck3_16623))))), Value((1.0 - open10_16728))}; call(G.mix_26, undefined, t29902, uint32_t(3)); }));
double under9_16733 = ({ double t29904 = (((((1.25 * num(deck3_16623)) * (1.0 - open10_16728)) * gapE_16624) * glowOn_16626) * (0.25 + (0.75 * near11_16707))); (t29904 * num(({ const Value t29903[] = {ve_16705, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t29903, uint32_t(3)); }))); });
(void)(A3_16709 = add(A3_16709, Value((0.026 * under9_16733))));
(void)(B8_16710 = add(B8_16710, Value((0.022 * under9_16733))));
(void)(l_16708 = ({ Value t29909 = l_16708; add(t29909, Value(((0.02 * under9_16733) - ({ double t29908 = ({ double t29906 = ((0.028 * num(deck3_16623)) * (1.0 - open10_16728)); (t29906 * num(({ const Value t29905[] = {el2_16585, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t29905, uint32_t(3)); }))); }); (t29908 * (1.0 - num(({ const Value t29907[] = {el2_16585, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t29907, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_16591, Value(0.02), 1)) {
(void)(l_16708 = Value(({ Value t29913 = l_16708; (num(t29913) - ({ double t29912 = ({ double t29911 = (0.05 * (num(rain2_16591) - snowy7_16600)); (t29911 * num(({ const Value t29910[] = {ve_16705, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t29910, uint32_t(3)); }))); }); (t29912 * num(get(L2_16621, NM(223), SITE(19455)))); })); })));
}
if (less(white2_16594, Value(0.02), 1)) {
{
double p_16734 = ({ double t29915 = ({ double t29914 = (num(white2_16594) * num(deck3_16623)); (t29914 * num(get(L2_16621, NM(223), SITE(19456)))); }); (t29915 * (1.0 - (0.5 * num(rain2_16591)))); });
(void)(l_16708 = ({ Value t29916 = l_16708; add(t29916, Value((((0.86 - num(l_16708)) * 0.52) * p_16734))); }));
(void)(A3_16709 = add(A3_16709, Value((0.004 * p_16734))));
(void)(B8_16710 = Value((num(B8_16710) - (0.006 * p_16734))));
}
}
if ((snowy7_16600 > 0.005)) {
{
(void)(l_16708 = ({ Value t29919 = l_16708; add(t29919, Value(({ double t29918 = ((0.035 * snowy7_16600) * num(get(L2_16621, NM(223), SITE(19457)))); (t29918 * num(({ const Value t29917[] = {ve_16705, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t29917, uint32_t(3)); }))); }))); }));
(void)(A3_16709 = Value((num(A3_16709) * (1.0 - (0.5 * snowy7_16600)))));
(void)(B8_16710 = Value((num(B8_16710) * (1.0 - (0.4 * snowy7_16600)))));
}
}
if ((cityL_16637 > 0.002)) {
{
double c2_16735 = (cityL_16637 * std::exp(({ double t29920 = (-num(ve_16705)); (t29920 / (5.0 + (13.0 * num(cloud_16590)))); })));
(void)(l_16708 = add(l_16708, Value(c2_16735)));
(void)(A3_16709 = add(A3_16709, Value((0.13 * c2_16735))));
(void)(B8_16710 = add(B8_16710, Value((0.36 * c2_16735))));
}
}
if ((fog_16601 > 0.01)) {
{
Value pale2_16736 = ({ const Value t29921[] = {el2_16585, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t29921, uint32_t(3)); }); double sunny_16737 = ({ double t29922 = (std::exp((-Jpow((num(va_16706) / 60.0), 2.0))) * num(pale2_16736)); (t29922 * (1.0 - (0.8 * num(deck3_16623)))); }); double F6_16738 = ({ Value t29927 = ({ const Value t29923[] = {Value(fog_16601), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29923, uint32_t(3)); }); (num(t29927) * (1.0 - ({ double t29926 = (0.32 * num(({ const Value t29924[] = {ve_16705, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t29924, uint32_t(3)); }))); (t29926 * (1.0 - num(({ const Value t29925[] = {Value(fog_16601), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t29925, uint32_t(3)); })))); }))); });
(void)(l_16708 = ({ const Value t29928[] = {l_16708, Value(({ double t29931 = ((fogL_16638 + (0.055 * sunny_16737)) + (0.02 * num(get(L2_16621, NM(223), SITE(19458))))); (t29931 + ({ double t29930 = (0.03 * num(({ const Value t29929[] = {ve_16705, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t29929, uint32_t(3)); }))); (t29930 * num(get(L2_16621, NM(223), SITE(19459)))); })); })), Value(F6_16738)}; call(G.mix_26, undefined, t29928, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29932[] = {A3_16709, Value(((num(element(G.SL_1345, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_16737) * low9_16602))), Value(F6_16738)}; call(G.mix_26, undefined, t29932, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29933[] = {B8_16710, Value((((-0.012) * (1.0 - sunny_16737)) + ((0.017 * sunny_16737) * low9_16602))), Value(F6_16738)}; call(G.mix_26, undefined, t29933, uint32_t(3)); }));
}
}
if (less(sand3_16592, Value(0.02), 1)) {
{
Value F6_16739 = ({ const Value t29934[] = {sand3_16592, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t29934, uint32_t(3)); });
(void)(l_16708 = ({ const Value t29935[] = {l_16708, Value(({ double t29939 = (num(sandL_16639) * num(({ const Value t29936[] = {Value(0.86), Value(0.93), get(L2_16621, NM(223), SITE(19460))}; call(G.mix_26, undefined, t29936, uint32_t(3)); }))); (t29939 - ({ double t29938 = (0.05 * num(({ const Value t29937[] = {ve_16705, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t29937, uint32_t(3)); }))); (t29938 * num(get(L2_16621, NM(223), SITE(19461)))); })); })), F6_16739}; call(G.mix_26, undefined, t29935, uint32_t(3)); }));
Value dl_16740 = ({ const Value t29940[] = {el2_16585, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t29940, uint32_t(3)); }); double sn_16741 = (std::exp((-Jpow((num(va_16706) / 50.0), 2.0))) * num(dl_16740));
(void)(l_16708 = ({ Value t29941 = l_16708; add(t29941, Value(((0.055 * sn_16741) * num(F6_16739)))); }));
(void)(A3_16709 = ({ const Value t29942[] = {A3_16709, Value(((0.006 + (0.013 * num(dl_16740))) + (0.004 * sn_16741))), F6_16739}; call(G.mix_26, undefined, t29942, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29943[] = {B8_16710, Value(((0.018 + (0.034 * num(dl_16740))) + (0.012 * sn_16741))), F6_16739}; call(G.mix_26, undefined, t29943, uint32_t(3)); }));
}
}
if (less(dim6_16598, Value(0.005), 1)) {
{
(void)(l_16708 = Value(({ Value t29946 = l_16708; (num(t29946) * (1.0 - ({ double t29945 = (num(dim6_16598) * (0.13 + (0.13 * num(({ const Value t29944[] = {ve_16705, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t29944, uint32_t(3)); }))))); (t29945 * (0.25 + (0.75 * num(get(L2_16621, NM(223), SITE(19462)))))); }))); })));
(void)(A3_16709 = Value(({ Value t29948 = A3_16709; (num(t29948) - ({ double t29947 = (0.006 * num(dim6_16598)); (t29947 * num(get(L2_16621, NM(223), SITE(19463)))); })); })));
}
}
if (less(hail_16599, Value(0.005), 1)) {
{
(void)(A3_16709 = Value(({ Value t29950 = A3_16709; (num(t29950) - ({ double t29949 = (0.016 * num(hail_16599)); (t29949 * num(get(L2_16621, NM(223), SITE(19464)))); })); })));
(void)(B8_16710 = ({ Value t29952 = B8_16710; add(t29952, Value(({ double t29951 = (0.008 * num(hail_16599)); (t29951 * num(get(L2_16621, NM(223), SITE(19465)))); }))); }));
}
}
if (less(white2_16594, Value(0.02), 1)) {
{
double s2_16742 = ({ double t29955 = ({ double t29954 = (num(white2_16594) * low9_16602); (t29954 * (1.0 - num(({ const Value t29953[] = {ve_16705, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t29953, uint32_t(3)); })))); }); (t29955 * (1.0 - num(deck3_16623))); });
(void)(A3_16709 = add(A3_16709, Value((0.006 * s2_16742))));
(void)(l_16708 = ({ Value t29957 = l_16708; add(t29957, Value((({ double t29956 = (0.012 * num(white2_16594)); (t29956 * (1.0 - num(get(L2_16621, NM(223), SITE(19466))))); }) * num(cloud_16590)))); }));
}
}
if (less(get(L2_16621, NM(291), SITE(19467)), Value(0.01), 1)) {
{
double m3_16743 = (0.5 * num(get(L2_16621, NM(291), SITE(19468))));
(void)(l_16708 = ({ const Value t29958[] = {l_16708, Value(({ Value t29960 = l_16708; Jmax(num(t29960), (0.215 + (0.09 * (1.0 - num(({ const Value t29959[] = {ve_16705, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t29959, uint32_t(3)); })))))); })), Value(m3_16743)}; call(G.mix_26, undefined, t29958, uint32_t(3)); }));
(void)(A3_16709 = ({ const Value t29961[] = {A3_16709, Value((-0.006)), Value(m3_16743)}; call(G.mix_26, undefined, t29961, uint32_t(3)); }));
(void)(B8_16710 = ({ const Value t29962[] = {B8_16710, Value((-0.027)), Value(m3_16743)}; call(G.mix_26, undefined, t29962, uint32_t(3)); }));
}
}
(void)({ Value t29964 = G.SL_1345; ({ const Value t29963 = l_16708; put(t29964, Value(i_16704), t29963); t29963; }); });
(void)({ Value t29966 = G.SL_1345; ({ const Value t29965 = A3_16709; put(t29966, Value((i_16704 + 1.0)), t29965); t29965; }); });
(void)({ Value t29968 = G.SL_1345; ({ const Value t29967 = B8_16710; put(t29968, Value((i_16704 + 2.0)), t29967); t29967; }); });
}
} }
} }
Value wide3_16641 = ({ const Value t29969 = get(q2_16581, NM(263), SITE(19469)); !t29969.none() ? t29969 : Value(1.0); }); Value lift6_16642 = ({ const Value t29970 = get(q2_16581, NM(614), SITE(19470)); !t29970.none() ? t29970 : Value(0.48); }); Value tex2_16643 = ({ const Value t29974 = ({ const Value t29973 = get(q2_16581, NM(1283), SITE(19471)); truthy(t29973) ? t29973 : ({ const Value t29971[] = {Value((({ double t29972 = G.TX_1343; (t29972 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(19472)), t29971, uint32_t(1)); }); }); set(L2_16621, NM(1283), t29974, SITE(19473)); t29974; });
(void)({ const double t29975 = G.TX_1343; set(L2_16621, NM(1284), Value(t29975), SITE(19474)); t29975; });
(void)({ const double t29976 = G.TY_1344; set(L2_16621, NM(1285), Value(t29976), SITE(19475)); t29976; });

{ double x_16757 = 0.0;
for (; ({ double t29978 = x_16757; (t29978 < G.TX_1343); }); (x_16757 = (x_16757 + 1.0))) {
(void)({ double t29981 = (((({ double t29979 = x_16757; (t29979 / (G.TX_1343 - 1.0)); }) * 2.0) - 1.0) * num(wide3_16641)); Value t29982 = G.CO_1346; f1837(Value(t29981), t29982, (({ double t29980 = x_16757; (t29980 * num(G.NV_1317)); }) * 3.0), undefined, az_16589, angle_16583, D9_16582); });
} }

if (!truthy(get(q2_16581, NM(1286), SITE(19476)))) {
{ double y_16768 = 0.0;
for (; ({ double t29984 = y_16768; (t29984 < G.TY_1344); }); (y_16768 = (y_16768 + 1.0))) {
{
double ve_16769 = (std::atan(((1.0 - ({ double t29985 = y_16768; (t29985 / (G.TY_1344 - 1.0)); })) * num(lift6_16642))) / D9_16582); Value i_16770 = ({ const Value t29986[] = {G.VE_1305, Value(ve_16769), G.W4_1327}; call(G.near4_1326, undefined, t29986, uint32_t(3)); }); Value w0_16771 = element(G.W4_1327, 0.0); Value w1_16772 = element(G.W4_1327, 1.0); Value w2_16773 = element(G.W4_1327, 2.0); Value w3_16774 = element(G.W4_1327, 3.0);
{ double x_16775 = 0.0;
for (; ({ double t29988 = x_16775; (t29988 < G.TX_1343); }); (x_16775 = (x_16775 + 1.0))) {
{
double o_16776 = ({ double t29990 = (({ double t29989 = x_16775; (t29989 * num(G.NV_1317)); }) * 3.0); (t29990 + (num(i_16770) * 3.0)); }); double a2_16777 = (truthy(w0_16771) ? (o_16776 - 3.0) : o_16776); double z_16778 = (truthy(w3_16774) ? (o_16776 + 6.0) : o_16776); Value c2_16779 = ({ const Value t29991[] = {Value(({ double t29994 = ({ double t29993 = ({ double t29992 = (num(w0_16771) * num(element(G.CO_1346, a2_16777))); (t29992 + (num(w1_16772) * num(element(G.CO_1346, o_16776)))); }); (t29993 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 3.0))))); }); (t29994 + (num(w3_16774) * num(element(G.CO_1346, z_16778)))); })), Value(({ double t29997 = ({ double t29996 = ({ double t29995 = (num(w0_16771) * num(element(G.CO_1346, (a2_16777 + 1.0)))); (t29995 + (num(w1_16772) * num(element(G.CO_1346, (o_16776 + 1.0))))); }); (t29996 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 4.0))))); }); (t29997 + (num(w3_16774) * num(element(G.CO_1346, (z_16778 + 1.0))))); })), Value(({ double t30000 = ({ double t29999 = ({ double t29998 = (num(w0_16771) * num(element(G.CO_1346, (a2_16777 + 2.0)))); (t29998 + (num(w1_16772) * num(element(G.CO_1346, (o_16776 + 2.0))))); }); (t29999 + (num(w2_16773) * num(element(G.CO_1346, (o_16776 + 5.0))))); }); (t30000 + (num(w3_16774) * num(element(G.CO_1346, (z_16778 + 2.0))))); }))}; call(G.rgb2_1324, undefined, t29991, uint32_t(3)); }); double p_16780 = (({ double t30002 = ({ double t30001 = y_16768; (t30001 * G.TX_1343); }); (t30002 + x_16775); }) * 4.0);
(void)({ const Value t30003 = element(c2_16779, 0.0); put(tex2_16643, Value(p_16780), t30003); t30003; });
(void)({ const Value t30004 = element(c2_16779, 1.0); put(tex2_16643, Value((p_16780 + 1.0)), t30004); t30004; });
(void)({ const Value t30005 = element(c2_16779, 2.0); put(tex2_16643, Value((p_16780 + 2.0)), t30005); t30005; });
}
} }
}
} }
}

Value H_2_16647 = f1839(0.3); Value T__16648 = f1839(20.5);
(void)({ const Value t30007 = ({ Arr* t30006 = array(1); spread(t30006, H_2_16647); const Value t30006r = call(G.rgb2_1324, undefined, t30006->a, uint32_t(t30006->n)); keep(t30006); t30006r; }); set(L2_16621, NM(238), t30007, SITE(19477)); t30007; });
(void)({ const Value t30009 = ({ Arr* t30008 = array(1); spread(t30008, T__16648); const Value t30008r = call(G.rgb2_1324, undefined, t30008->a, uint32_t(t30008->n)); keep(t30008); t30008r; }); set(L2_16621, NM(38), t30009, SITE(19478)); t30009; });
(void)({ const Value t30011 = ({ Arr* t30010 = array(1); spread(t30010, f1839(45.0)); const Value t30010r = call(G.rgb2_1324, undefined, t30010->a, uint32_t(t30010->n)); keep(t30010); t30010r; }); set(L2_16621, NM(454), t30011, SITE(19479)); t30011; });
Value own__16649 = ({ const Value t30012 = G.SL_1345; invoke(t30012, NM(187), SITE(19480), nullptr, uint32_t(0)); }); Value co__16650 = ({ const Value t30013 = G.CO_1346; invoke(t30013, NM(187), SITE(19481), nullptr, uint32_t(0)); });
(void)({ const Value t30014 = Value(function(w1840, "", 1, {co__16650}, 2)); set(L2_16621, NM(317), t30014, SITE(19482)); t30014; });
Value one7_16651 = ({ const Value t30015[] = {Value((num(G.NV_1317) * 3.0))}; construct(global(NM(485), SITE(19483)), t30015, uint32_t(1)); });
(void)({ const Value t30016 = Value(function(w1841, "", 2, {one7_16651, own__16649, az_16589, angle_16583, Value(D9_16582)}, 2)); set(L2_16621, NM(287), t30016, SITE(19484)); t30016; });
Value own8_16652 = ({ const Value t30017[] = {G.OE_1330, G.OL_1331, el2_16585}; call(G.curve_1328, undefined, t30017, uint32_t(3)); });
double town__16653 = ({ double t30018 = (num(city4_16595) * nightly2_16627); (t30018 * (0.3 + (0.7 * num(cloud_16590)))); });
double cw_16654 = ({ const double t30023 = ({ double t30022 = ({ double t30020 = ((lowW_16628 * (1.0 - (0.75 * num(deck3_16623)))) * (1.0 - (0.8 * fog_16601))); (t30020 * (1.0 - num(({ const Value t30019[] = {sand3_16592, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30019, uint32_t(3)); })))); }); (t30022 * (1.0 - num(({ const Value t30021[] = {rain2_16591, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30021, uint32_t(3)); })))); }); set(L2_16621, NM(581), Value(t30023), SITE(19485)); t30023; }); double cl_16655 = ({ double t30026 = (cw_16654 * (1.0 - (0.8 * num(arid_16596)))); (t30026 * (1.0 - ({ double t30025 = (0.7 * num(({ const Value t30024[] = {el2_16585, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30024, uint32_t(3)); }))); (t30025 * (1.0 - num(deck3_16623))); }))); });
(void)({ const Value t30030 = ({ const Value t30027[] = {add(({ Value t30029 = element(own8_16652, 0.0); add(t30029, Value(({ double t30028 = (0.012 * num(white2_16594)); (t30028 * num(get(L2_16621, NM(292), SITE(19486)))); }))); }), Value((0.022 * town__16653))), Value((num(add(element(own8_16652, 1.0), Value((0.003 * town__16653)))) - (0.002 * cl_16655))), Value((num(add(element(own8_16652, 2.0), Value((0.008 * town__16653)))) - (0.015 * cl_16655)))}; call(G.rgb2_1324, undefined, t30027, uint32_t(3)); }); set(L2_16621, NM(62), t30030, SITE(19487)); t30030; });
{
double b_16790 = (cl_16655 * 0.62);
(void)({ const Value t30031 = f1842(H_2_16647, f1839(13.0), b_16790); set(L2_16621, NM(305), t30031, SITE(19488)); t30031; });
(void)({ const Value t30032 = Value(function(w1843, "", 1, {Value(b_16790)}, 2)); set(L2_16621, NM(1287), t30032, SITE(19489)); t30032; });
}
(void)({ const Value t30037 = ({ const Value t30033[] = {Value(({ Value t30034 = element(own8_16652, 3.0); (num(t30034) * (1.0 - (0.03 * num(cloud_16590)))); })), Value(({ Value t30035 = element(own8_16652, 4.0); (num(t30035) * (1.0 - (0.5 * num(deck3_16623)))); })), Value(({ Value t30036 = element(own8_16652, 5.0); (num(t30036) * (1.0 - (0.5 * num(deck3_16623)))); }))}; call(G.rgb2_1324, undefined, t30033, uint32_t(3)); }); set(L2_16621, NM(195), t30037, SITE(19490)); t30037; });
if (less(get(L2_16621, NM(291), SITE(19491)), Value(0.01), 1)) {
(void)({ const Value t30039 = ({ const Value t30038[] = {get(L2_16621, NM(195), SITE(19492)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_16621, NM(291), SITE(19493)))))}; call(G.mixc_1313, undefined, t30038, uint32_t(3)); }); set(L2_16621, NM(195), t30039, SITE(19494)); t30039; });
}
(void)({ const Value t30041 = ({ const Value t30040[] = {get(L2_16621, NM(195), SITE(19495)), get(L2_16621, NM(62), SITE(19496)), Value((0.3 * num(get(L2_16621, NM(292), SITE(19497)))))}; call(G.mixc_1313, undefined, t30040, uint32_t(3)); }); set(L2_16621, NM(195), t30041, SITE(19498)); t30041; });
double spot6_16656 = ({ Value t30045 = ({ const Value t30042[] = {({ const Value t30043 = get(q2_16581, NM(794), SITE(19499)); !t30043.none() ? t30043 : Value(0.0); })}; call(G.clamp_25, undefined, t30042, uint32_t(1)); }); (num(t30045) * (1.0 - num(({ const Value t30044[] = {rain2_16591, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30044, uint32_t(3)); })))); }); double cloudL_16657 = (num(cloud_16590) * (1.0 - (0.92 * spot6_16656))); double clearSun_16658 = ({ double t30047 = ((1.0 - (num(deck3_16623) * (1.0 - (0.95 * spot6_16656)))) * (1.0 - fog_16601)); (t30047 * (1.0 - (0.85 * num(({ const Value t30046[] = {Value(cloudL_16657), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30046, uint32_t(3)); }))))); }); double direct_16659 = (Jpow(10.0, num(element(sunG_16611, 0.0))) * clearSun_16658); double sL_16660 = Jmax(0.001, skyLux_16618); Value kSun_16662 = ({ const Value t30048[] = {Value(({ Value t30049 = element(sunG_16611, 1.0); (num(t30049) - num(element(G.T0_1335, 2.0))); })), Value(({ Value t30050 = element(sunG_16611, 2.0); (num(t30050) - num(element(G.T0_1335, 3.0))); })), Value((0.62 + (0.16 * cw_16654)))}; call(G.tintOf_1325, undefined, t30048, uint32_t(3)); }); Value sG_16663 = ({ const Value t30051[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30052 = element(skyG_16614, 1.0); (num(t30052) - num(element(G.T0_1335, 0.0))); })), Value(({ Value t30053 = element(skyG_16614, 2.0); (num(t30053) - num(element(G.T0_1335, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck3_16623))) * (1.0 - fog_16601)))}; call(G.lerp3_1347, undefined, t30051, uint32_t(3)); }); Value kSky_16664 = ({ const Value t30054[] = {({ const Value t30055[] = {element(sG_16663, 0.0), element(sG_16663, 1.0), Value(0.8)}; call(G.tintOf_1325, undefined, t30055, uint32_t(3)); }), ({ const Value t30056[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1325, undefined, t30056, uint32_t(3)); }), Value((0.8 * cl_16655))}; call(G.lerp3_1347, undefined, t30054, uint32_t(3)); });
double f0_16665 = f1844((direct_16659 * Jmax(0.0, std::sin((num(el2_16585) * D9_16582)))), sL_16660); double f1_16666 = f1844((direct_16659 * 0.8), (sL_16660 * 0.5)); Value warm14_16667 = ({ const Value t30057[] = {kSky_16664, kSun_16662, Value(Jmax((f0_16665 * 0.85), (((0.6 * num(({ const Value t30058[] = {el2_16585, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30058, uint32_t(3)); }))) * cw_16654) * clearSun_16658)))}; call(G.lerp3_1347, undefined, t30057, uint32_t(3)); }); Value lit6_16668 = ({ const Value t30059[] = {kSky_16664, kSun_16662, Value(f1_16666)}; call(G.lerp3_1347, undefined, t30059, uint32_t(3)); }); Value cool_16669 = kSky_16664;
double lowly_16670 = (1.0 - num(({ const Value t30060[] = {el2_16585, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30060, uint32_t(3)); }))); Value bare6_16671 = listed({Value(1.024), Value(0.9955), Value(0.97)});
double b__16672 = ({ double t30064 = ({ double t30063 = ((num(({ const Value t30061[] = {Value(0.34), Value(0.92), ({ const Value t30062[] = {el2_16585, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30062, uint32_t(3)); })}; call(G.mix_26, undefined, t30061, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_16657))) * (1.0 + (0.1 * spot6_16656))); (t30063 * (1.0 - (0.12 * num(rain2_16591)))); }); (t30064 * (1.0 - (0.2 * num(dim6_16598)))); }); double grey_16673 = ((0.1 + (0.15 * cloudL_16657)) - (0.06 * spot6_16656)); double share__16674 = ({ double t30066 = (num(get(L2_16621, NM(223), SITE(19500))) * 0.95); (t30066 + ({ double t30065 = (0.15 + (0.16 * num(get(L2_16621, NM(291), SITE(19501))))); (t30065 * (1.0 - num(get(L2_16621, NM(223), SITE(19502))))); })); }); Value dusty2_16675 = ({ const Value t30067[] = {sand3_16592, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30067, uint32_t(3)); }); Value M0_16677 = f1845(warm14_16667, 1.0, b__16672, bare6_16671); Value M1_16678 = f1845(lit6_16668, (1.0 + ((0.22 * f1_16666) * lowly_16670)), b__16672, bare6_16671); Value M22_16679 = f1845(cool_16669, (1.0 - ((0.16 * f1_16666) * lowly_16670)), b__16672, bare6_16671); Value land_16680 = get(L2_16621, NM(62), SITE(19503));

(void)({ const Value t30068 = Value(function(w1847, "", 1, {M0_16677, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(229), t30068, SITE(19504)); t30068; });
(void)({ const Value t30069 = Value(function(w1848, "", 1, {M1_16678, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(180), t30069, SITE(19505)); t30069; });
(void)({ const Value t30070 = Value(function(w1849, "", 1, {M22_16679, Value(grey_16673), land_16680, dusty2_16675, Value(share__16674)}, 2)); set(L2_16621, NM(281), t30070, SITE(19506)); t30070; });
(void)({ const double t30074 = ({ double t30073 = ((clearSun_16658 * lowW_16628) * num(({ const Value t30071[] = {el2_16585, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30071, uint32_t(3)); }))); (t30073 * (1.0 - num(({ const Value t30072[] = {el2_16585, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30072, uint32_t(3)); })))); }); set(L2_16621, NM(1288), Value(t30074), SITE(19507)); t30074; });
(void)({ const Value t30075 = Value(function(w1850, "", 1, {L2_16621}, 2)); set(L2_16621, NM(350), t30075, SITE(19508)); t30075; });
Value S03_16682 = listed({({ const Value t30076[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30077[] = {el2_16585, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30077, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30076, uint32_t(3)); }), Value((num(({ const Value t30078[] = {element(sunG_16611, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30078, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30079[] = {element(sunG_16611, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30079, uint32_t(3)); })) * 0.95))});
{
double w_16810 = ({ double t30084 = ({ Value t30082 = ({ const Value t30080[] = {el2_16585, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30080, uint32_t(3)); }); (num(t30082) * (1.0 - num(({ const Value t30081[] = {el2_16585, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30081, uint32_t(3)); })))); }); (t30084 * (1.0 - num(({ const Value t30083[] = {sand3_16592, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30083, uint32_t(3)); })))); }); Value u_16811 = ({ const Value t30085[] = {el2_16585, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30085, uint32_t(3)); }); double hu_16812 = (num(({ const Value t30086[] = {Value(36.0), Value(84.0), u_16811}; call(G.mix_26, undefined, t30086, uint32_t(3)); })) * D9_16582); Value C3_16813 = ({ const Value t30087[] = {Value(0.185), Value(0.105), u_16811}; call(G.mix_26, undefined, t30087, uint32_t(3)); });
(void)({ const Value t30093 = ({ const Value t30088[] = {Value((num(({ const Value t30089[] = {element(S03_16682, 0.0), ({ const Value t30090[] = {Value(0.7), Value(0.92), u_16811}; call(G.mix_26, undefined, t30090, uint32_t(3)); }), Value(w_16810)}; call(G.mix_26, undefined, t30089, uint32_t(3)); })) - (0.1 * fog_16601))), Value((num(({ const Value t30091[] = {element(S03_16682, 1.0), Value((num(C3_16813) * std::cos(hu_16812))), Value(w_16810)}; call(G.mix_26, undefined, t30091, uint32_t(3)); })) * (1.0 - (0.7 * fog_16601)))), Value((num(({ const Value t30092[] = {element(S03_16682, 2.0), Value((num(C3_16813) * std::sin(hu_16812))), Value(w_16810)}; call(G.mix_26, undefined, t30092, uint32_t(3)); })) * (1.0 - (0.7 * fog_16601))))}; call(G.rgb2_1324, undefined, t30088, uint32_t(3)); }); set(L2_16621, NM(207), t30093, SITE(19509)); t30093; });
}
(void)({ const Value t30097 = ({ const Value t30094 = L2_16621; ({ const Value t30095[] = {Value(std::tan(num(({ const Value t30096[] = {az_16589, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30096, uint32_t(3)); })))), Value(1.2)}; invoke(t30094, NM(287), SITE(19510), t30095, uint32_t(2)); }); }); set(L2_16621, NM(280), t30097, SITE(19511)); t30097; });
(void)({ const double t30098 = ((low9_16602 * (1.0 - (0.8 * num(deck3_16623)))) * (1.0 - (0.6 * fog_16601))); set(L2_16621, NM(1280), Value(t30098), SITE(19512)); t30098; });
double free4_16683 = (1.0 - (num(({ const Value t30099[] = {cloud_16590, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30099, uint32_t(3)); })) * (1.0 - (0.9 * gapE_16624))));
(void)({ const Value t30106 = listed({Value((({ Value t30102 = ({ const Value t30100[] = {el2_16585, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30100, uint32_t(3)); }); (num(t30102) * (1.0 - num(({ const Value t30101[] = {el2_16585, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30101, uint32_t(3)); })))); }) * free4_16683)), Value((({ Value t30105 = ({ const Value t30103[] = {el2_16585, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30103, uint32_t(3)); }); (num(t30105) * (1.0 - num(({ const Value t30104[] = {el2_16585, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30104, uint32_t(3)); })))); }) * free4_16683))}); set(L2_16621, NM(1211), t30106, SITE(19513)); t30106; });
(void)({ const Value t30107 = Value(function(w1851, "", 3, {one7_16651, own__16649, sun9_16613, sun2_16612, L2_16621, az_16589, angle_16583, el2_16585, Value(fog_16601), deck3_16623, rain2_16591, Value(low9_16602), Value(cw_16654), mood_16630, half5_16586, Value(D9_16582)}, 2)); set(L2_16621, NM(159), t30107, SITE(19514)); t30107; });
{
double hu_16835 = (num(({ Value t30110 = ({ const Value t30108[] = {Value(4.0), Value(58.0), ({ const Value t30109[] = {el2_16585, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30109, uint32_t(3)); })}; call(G.mix_26, undefined, t30108, uint32_t(3)); }); add(t30110, Value((6.0 * num(mood_16630)))); })) * D9_16582); double C3_16836 = (0.085 + (0.02 * num(({ const Value t30111[] = {el2_16585, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30111, uint32_t(3)); }))));
(void)({ const Value t30114 = ({ const Value t30112[] = {Value((0.74 - (0.06 * num(({ const Value t30113[] = {Value((-num(el2_16585))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30113, uint32_t(3)); }))))), Value((C3_16836 * std::cos(hu_16835))), Value((C3_16836 * std::sin(hu_16835)))}; call(G.rgb2_1324, undefined, t30112, uint32_t(3)); }); set(L2_16621, NM(578), t30114, SITE(19515)); t30114; });
(void)({ const double t30120 = (({ double t30119 = ({ Value t30117 = ({ const Value t30115[] = {el2_16585, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30115, uint32_t(3)); }); (num(t30117) * (1.0 - num(({ const Value t30116[] = {el2_16585, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30116, uint32_t(3)); })))); }); (t30119 * (1.0 - (num(({ const Value t30118[] = {cloud_16590, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30118, uint32_t(3)); })) * (1.0 - (0.8 * gapE_16624))))); }) * (1.0 - fog_16601)); set(L2_16621, NM(577), Value(t30120), SITE(19516)); t30120; });
}
{
double e_16837 = (Jmax(num(el2_16585), 1.2) * D9_16582); double len_16838 = Jmin(16.0, (1.0 / std::tan(e_16837)));
(void)({ const Value t30122 = made(SHAPE(326), {Value(((-std::sin(num(az_16589))) * len_16838)), Value(((-std::cos(num(az_16589))) * len_16838)), Value(len_16838), ({ const Value t30121[] = {Value((0.35 + (0.03 * num(el2_16585))))}; call(G.clamp_25, undefined, t30121, uint32_t(1)); })}); set(L2_16621, NM(1004), t30122, SITE(19517)); t30122; });
(void)({ const double t30124 = (((clearSun_16658 * low9_16602) * num(({ const Value t30123[] = {el2_16585, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30123, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_16589)))))); set(L2_16621, NM(182), Value(t30124), SITE(19518)); t30124; });
(void)({ const double t30125 = std::sin(num(az_16589)); set(L2_16621, NM(77), Value(t30125), SITE(19519)); t30125; });
(void)({ const double t30127 = (clearSun_16658 * num(({ const Value t30126[] = {el2_16585, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t30126, uint32_t(3)); }))); set(L2_16621, NM(246), Value(t30127), SITE(19520)); t30127; });
}
(void)({ const double t30128 = f1_16666; set(L2_16621, NM(1289), Value(t30128), SITE(19521)); t30128; });
(void)({ const double t30129 = Jmod((Jmod(num(t_16587), 24.0) + 24.0), 24.0); set(L2_16621, NM(68), Value(t30129), SITE(19522)); t30129; });
(void)({ const Value t30130 = Value(function(w1852, "", 2, {L2_16621}, 2)); set(L2_16621, NM(231), t30130, SITE(19523)); t30130; });
(void)({ const Value t30131 = Value(function(w1853, "", 1, {L2_16621}, 2)); set(L2_16621, NM(171), t30131, SITE(19524)); t30131; });
(void)({ const Value t30132 = Value(function(w1854, "", 1, {L2_16621}, 2)); set(L2_16621, NM(224), t30132, SITE(19525)); t30132; });
if (truthy(({ Value t30134; t30134 = ({ const Value t30135 = bend3_16584; if (t30135.none()) goto L30133; get(t30135, NM(1290), SITE(19526)); }); L30133: t30134; }))) {
(void)({ const Value t30136 = bend3_16584; ({ const Value t30137[] = {L2_16621, q2_16581}; invoke(t30136, NM(1290), SITE(19527), t30137, uint32_t(2)); }); });
}
return L2_16621;
}
// base_ 50833
Value f1906(double X_17638, Value world_17095) { 
return ({ const Value t32639 = world_17095; ({ const Value t32640[] = {Value(X_17638)}; invoke(t32639, NM(338), SITE(21185), t32640, uint32_t(1)); }); });
}
// pave2 51030
Value f1923(Value t_17755, Box* X02_17221, Box* X12_17222, Box* along3_17294, Value world_17095, Box* frost_17176, Box* L2_17146, Box* FARS2_17216, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* smear_17187, Box* line8_17182, Box* snowy7_17175, Box* white2_17140, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double a2_17756 = ({ double t32965 = (num(X02_17221->v) - 12.0); Jmax(t32965, num(add(get(t_17755, NM(81), SITE(21346)), Value(60.0)))); }); double b_17757 = ({ Value t32966 = add(X12_17222->v, Value(12.0)); Jmin(num(t32966), (num(get(t_17755, NM(82), SITE(21347))) - 80.0)); });
if ((b_17757 <= a2_17756)) {
return undefined;
}
Value XS_17758 = f2004(Value(a2_17756), Value(b_17757), Value(5.0)); double n3_17759 = (num(lengthOf(XS_17758, SITE(21348))) - 1.0); double z0_17760 = 60.5; Value yd_17761 = ({ const Value t32970 = get(get(({ const Value t32967 = world_17095; ({ const Value t32968[] = {Value((num(({ Value t32969 = get(t_17755, NM(81), SITE(21349)); add(t32969, get(t_17755, NM(82), SITE(21350))); })) / 2.0))}; invoke(t32967, NM(64), SITE(21351), t32968, uint32_t(1)); }); }), NM(65), SITE(21352)), NM(1387), SITE(21353)); !t32970.none() ? t32970 : get(get(world_17095, NM(62), SITE(21354)), NM(1387), SITE(21355)); }); Value q2_17762 = f2110(({ const Value t32971 = L2_17146->v; ({ const Value t32972[] = {({ const Value t32973 = yd_17761; truthy(t32973) ? t32973 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t32971, NM(229), SITE(21356), t32972, uint32_t(1)); }); }), Value(0.7), snowy7_17175, white2_17140); Value z1_17763 = add(FARS2_17216->v, Value(0.4));
(void)({ const Value t32974 = c2_17093->v; invoke(t32974, NM(132), SITE(21357), nullptr, uint32_t(0)); });
{ double i_17764 = 0.0;
for (; (i_17764 <= n3_17759); (i_17764 = (i_17764 + 1.0))) {
{
Value X_17765 = element(XS_17758, i_17764);
(void)({ const Value t32976 = c2_17093->v; ({ const Value t32977[] = {f2094(X_17765, Value(z0_17760), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t32978 = world_17095; ({ const Value t32979[] = {X_17765}; invoke(t32978, NM(338), SITE(21358), t32979, uint32_t(1)); }); }), Value(z0_17760), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5))}; invoke(t32976, NM(138), SITE(21359), t32977, uint32_t(2)); }); });
}
} }
{ double i_17766 = n3_17759;
for (; (i_17766 >= 0.0); (i_17766 = (i_17766 - 1.0))) {
{
Value X_17767 = element(XS_17758, i_17766);
(void)({ const Value t32981 = c2_17093->v; ({ const Value t32982[] = {f2094(X_17767, z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t32983 = world_17095; ({ const Value t32984[] = {X_17767}; invoke(t32983, NM(338), SITE(21360), t32984, uint32_t(1)); }); }), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t32981, NM(138), SITE(21361), t32982, uint32_t(2)); }); });
}
} }
(void)({ const Value t32985 = c2_17093->v; invoke(t32985, NM(137), SITE(21362), nullptr, uint32_t(0)); });
(void)({ Value t32989 = c2_17093->v; ({ const Value t32988 = ({ const Value t32986[] = {({ const Value t32987[] = {q2_17762, get(L2_17146->v, NM(62), SITE(21363)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21364))))))}; call(G.mixc_1313, undefined, t32987, uint32_t(3)); })}; call(G.css_1312, undefined, t32986, uint32_t(1)); }); set(t32989, NM(49), t32988, SITE(21365)); t32988; }); });
(void)({ const Value t32990[] = {Value(function(w1924, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32990, uint32_t(1)); });
if (truthy(yd_17761)) {
return undefined;
}
(void)({ const Value t32991 = c2_17093->v; invoke(t32991, NM(132), SITE(21366), nullptr, uint32_t(0)); });
{ double X_17768 = (std::ceil((a2_17756 / 3.0)) * 3.0);
for (; (X_17768 < b_17757); (void)(X_17768 = (X_17768 + 3.0))) {
{
(void)({ const Value t32993 = c2_17093->v; ({ const Value t32994[] = {f2094(Value(X_17768), Value(z0_17760), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t32995 = world_17095; ({ const Value t32996[] = {Value(X_17768)}; invoke(t32995, NM(338), SITE(21367), t32996, uint32_t(1)); }); }), Value(z0_17760), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5))}; invoke(t32993, NM(139), SITE(21368), t32994, uint32_t(2)); }); });
(void)({ const Value t32997 = c2_17093->v; ({ const Value t32998[] = {f2094(Value(X_17768), z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t32999 = world_17095; ({ const Value t33000[] = {Value(X_17768)}; invoke(t32999, NM(338), SITE(21369), t33000, uint32_t(1)); }); }), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t32997, NM(138), SITE(21370), t32998, uint32_t(2)); }); });
}
} }
for (Walk t33001(listed({Value(52.0), Value(45.0), Value(40.0)})); t33001.next();) { Value z_17769 = t33001.now();
{ double i_17770 = 0.0;
for (; (i_17770 <= n3_17759); (i_17770 = (i_17770 + 1.0))) {
{
Value X_17771 = element(XS_17758, i_17770);
(void)({ const Value t33003 = c2_17093->v; const Value t33004 = element(t33003, (truthy(i_17770) ? TX(87) : TX(88))); ({ const Value t33005[] = {f2094(X_17771, z_17769, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t33006 = world_17095; ({ const Value t33007[] = {X_17771}; invoke(t33006, NM(338), SITE(21371), t33007, uint32_t(1)); }); }), z_17769, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t33004, t33003, t33005, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33011 = c2_17093->v; ({ const Value t33010 = ({ const Value t33008[] = {G.BLACK6_1389, Value((0.13 * (1.0 - num(({ const Value t33009[] = {Value(((num(smear_17187->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33009, uint32_t(1)); })))))}; call(G.css_1312, undefined, t33008, uint32_t(2)); }); set(t33011, NM(131), t33010, SITE(21372)); t33010; }); });
(void)({ const double t33012 = 0.7; set(c2_17093->v, NM(135), Value(t33012), SITE(21373)); t33012; });
(void)({ const Value t33013 = c2_17093->v; invoke(t33013, NM(136), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const Value t33014 = c2_17093->v; invoke(t33014, NM(132), SITE(21375), nullptr, uint32_t(0)); });
{ double i_17772 = 0.0;
for (; (i_17772 <= n3_17759); (i_17772 = (i_17772 + 1.0))) {
{
Value X_17773 = element(XS_17758, i_17772);
(void)({ const Value t33016 = c2_17093->v; const Value t33017 = element(t33016, (truthy(i_17772) ? TX(87) : TX(88))); ({ const Value t33018[] = {f2094(X_17773, z1_17763, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t33019 = world_17095; ({ const Value t33020[] = {X_17773}; invoke(t33019, NM(338), SITE(21376), t33020, uint32_t(1)); }); }), Value(0.12)), z1_17763, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t33017, t33016, t33018, uint32_t(2)); }); });
}
} }
(void)({ Value t33024 = c2_17093->v; ({ const Value t33023 = ({ const Value t33021[] = {({ const Value t33022[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(21377)), Value(0.3)}; call(G.mixc_1313, undefined, t33022, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t33021, uint32_t(2)); }); set(t33024, NM(131), t33023, SITE(21378)); t33023; }); });
(void)({ const double t33025 = 1.2; set(c2_17093->v, NM(135), Value(t33025), SITE(21379)); t33025; });
(void)({ const Value t33026 = c2_17093->v; invoke(t33026, NM(136), SITE(21380), nullptr, uint32_t(0)); });
return undefined;
}
// strip4 52650
Value f2029(double d0_18558, double d1_18559, double a2_18560, Box* c2_17093, double z0_18548, Value z1_18549, Box* frost_17176, Value col_18551, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
(void)({ const Value t35293 = c2_17093->v; invoke(t35293, NM(132), SITE(22707), nullptr, uint32_t(0)); });
{ double i_18561 = 0.0;
for (; (i_18561 <= 8.0); (i_18561 = (i_18561 + 1.0))) {
(void)({ const Value t35295 = c2_17093->v; const Value t35296 = element(t35295, (truthy(i_18561) ? TX(87) : TX(88))); ({ Arr* t35297 = array(1); spread(t35297, f2028(({ const Value t35298[] = {Value(z0_18548), z1_18549, Value((i_18561 / 8.0))}; call(G.mix_26, undefined, t35298, uint32_t(3)); }), d0_18558, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35297r = call(t35296, t35295, t35297->a, uint32_t(t35297->n)); keep(t35297); t35297r; }); });
} }
{ double i_18562 = 8.0;
for (; (i_18562 >= 0.0); (i_18562 = (i_18562 - 1.0))) {
(void)({ const Value t35300 = c2_17093->v; ({ Arr* t35301 = array(1); spread(t35301, f2028(({ const Value t35302[] = {Value(z0_18548), z1_18549, Value((i_18562 / 8.0))}; call(G.mix_26, undefined, t35302, uint32_t(3)); }), d1_18559, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35301r = invoke(t35300, NM(138), SITE(22708), t35301->a, uint32_t(t35301->n)); keep(t35301); t35301r; }); });
} }
(void)({ const Value t35303 = c2_17093->v; invoke(t35303, NM(137), SITE(22709), nullptr, uint32_t(0)); });
(void)({ Value t35306 = c2_17093->v; ({ const Value t35305 = ({ const Value t35304[] = {f2110(col_18551, Value(0.7), snowy7_17175, white2_17140), Value(a2_18560)}; call(G.css_1312, undefined, t35304, uint32_t(2)); }); set(t35306, NM(49), t35305, SITE(22710)); t35305; }); });
(void)({ const Value t35307 = c2_17093->v; invoke(t35307, NM(134), SITE(22711), nullptr, uint32_t(0)); });
return undefined;
}
// board9 52890
Value f2050(Value X_18692, Value z_18693, Value up6_18694, Value W6_18695, Value H5_18696, Value fill_18697, Value rim4_18698, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* smear_17187, Box* line8_17182, Box* c2_17093, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double m3_18699 = (num(f3_17114->v) / num(add(z_18693, dz_17106->v))); Value x_18700 = f2094(X_18692, z_18693, carX_17120, s2_17116, f3_17114, dz_17106); double y_18701 = f2095(({ const Value t35708 = world_17095; ({ const Value t35709[] = {X_18692}; invoke(t35708, NM(338), SITE(22905), t35709, uint32_t(1)); }); }), z_18693, yh_17122, H0_17119, f3_17114, dz_17106); double blur3_18702 = ((num(smear_17187->v) * m3_18699) * 0.4);
(void)({ Value t35712 = c2_17093->v; ({ const Value t35711 = ({ const Value t35710[] = {line8_17182->v, Value(0.9)}; call(G.css_1312, undefined, t35710, uint32_t(2)); }); set(t35712, NM(131), t35711, SITE(22906)); t35711; }); });
(void)({ const double t35713 = Jmax(1.4, (0.07 * m3_18699)); set(c2_17093->v, NM(135), Value(t35713), SITE(22907)); t35713; });
(void)({ const Value t35714 = c2_17093->v; invoke(t35714, NM(132), SITE(22908), nullptr, uint32_t(0)); });
(void)({ const Value t35715 = c2_17093->v; ({ const Value t35716[] = {x_18700, Value(y_18701)}; invoke(t35715, NM(139), SITE(22909), t35716, uint32_t(2)); }); });
(void)({ const Value t35717 = c2_17093->v; ({ const Value t35718[] = {x_18700, Value((y_18701 - (num(up6_18694) * m3_18699)))}; invoke(t35717, NM(138), SITE(22910), t35718, uint32_t(2)); }); });
(void)({ const Value t35719 = c2_17093->v; invoke(t35719, NM(136), SITE(22911), nullptr, uint32_t(0)); });
(void)({ Value t35722 = c2_17093->v; ({ const double t35721 = (1.0 - (0.55 * num(({ const Value t35720[] = {Value((blur3_18702 / 22.0))}; call(G.clamp_25, undefined, t35720, uint32_t(1)); })))); set(t35722, NM(151), Value(t35721), SITE(22912)); t35721; }); });
(void)({ const Value t35723 = c2_17093->v; invoke(t35723, NM(132), SITE(22913), nullptr, uint32_t(0)); });
(void)({ const Value t35724 = c2_17093->v; ({ const Value t35725[] = {Value(((num(x_18700) - (num(W6_18695) / 2.0)) - (blur3_18702 / 2.0))), Value(((y_18701 - (num(up6_18694) * m3_18699)) - num(H5_18696))), add(W6_18695, Value(blur3_18702)), H5_18696}; invoke(t35724, NM(227), SITE(22914), t35725, uint32_t(4)); }); });
(void)({ const Value t35726 = fill_18697; set(c2_17093->v, NM(49), t35726, SITE(22915)); t35726; });
(void)({ const Value t35727 = c2_17093->v; invoke(t35727, NM(134), SITE(22916), nullptr, uint32_t(0)); });
(void)({ const Value t35728 = rim4_18698; set(c2_17093->v, NM(131), t35728, SITE(22917)); t35728; });
(void)({ const double t35729 = 1.0; set(c2_17093->v, NM(135), Value(t35729), SITE(22918)); t35729; });
(void)({ const Value t35730 = c2_17093->v; invoke(t35730, NM(136), SITE(22919), nullptr, uint32_t(0)); });
return listed({x_18700, Value(({ double t35731 = (y_18701 - (num(up6_18694) * m3_18699)); (t35731 - (num(H5_18696) / 2.0)); }))});
}
Value w2050(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2050(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119)); }
// still_ 49904
Value f2117(Value X_19107, Value paint4_19108, Box* c2_17093, Box* time_17108, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Value world_17095, Box* land_17111, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* f3_17114, Box* k_17113, Box* dz_17106, Box* PX_17125, Box* PY_17126, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 
Box* K_19114 = box();
Value was_19109 = c2_17093->v; Value K0_19110 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
Box* moves_19111 = box(Value(false));
Value hold4_19112 = ({ const Value t36723 = global(NM(2), SITE(23533)); ({ const Value t36724[] = {Value(array()), made(SHAPE(391), {Value(array())})}; invoke(t36723, NM(400), SITE(23534), t36724, uint32_t(2)); }); }); K_19114->v = ({ Obj* t36725 = object(6); copyInto(t36725, K0_19110); t36725->put(NM(99), X_19107); t36725->put(NM(474), hold4_19112); t36725->put(NM(606), Value(function(w2120, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19114), 0)}, 2))); accessor(t36725, NM(94), Value(function(w2121, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0)}, 0)), false); t36725->put(NM(92), ({ const Value t36726 = global(NM(2), SITE(23535)); ({ const Value t36727[] = {st4_17096, made(SHAPE(333), {made(SHAPE(392), {Value(function(w2122, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0)}, 0))})})}; invoke(t36726, NM(1454), SITE(23536), t36727, uint32_t(2)); }); })); Value{t36725}; });
for (Walk t36728(listed({TX(1705), TX(1671)})); t36728.next();) { Value q2_19124 = t36728.now();
(void)({ const Value t36729 = Value(function(w2123, "", 0, {hold4_19112, q2_19124}, 2)); put(K_19114->v, q2_19124, t36729); t36729; });
}
if (truthy(get(global(NM(1080), SITE(23537)), NM(1455), SITE(23538)))) {
for (Walk t36730(listed({TX(476), TX(32), TX(235), TX(1709), TX(1710)})); t36730.next();) { Value q2_19127 = t36730.now();
{
Value v2_19128 = element(K_19114->v, q2_19127);
(void)({ const Value t36731 = global(NM(2), SITE(23539)); ({ const Value t36732[] = {K_19114->v, q2_19127, made(SHAPE(392), {Value(function(w2125, "get", 0, {q2_19127, v2_19128}, 0))})}; invoke(t36731, NM(1456), SITE(23540), t36732, uint32_t(3)); }); });
}
}
}
for (Walk t36733(listed({TX(1711), TX(1712), TX(1713), TX(1714), TX(1715), TX(1716), TX(1649), TX(1717)})); t36733.next();) { Value q2_19131 = t36733.now();
(void)({ const Value t36734 = f2118(element(K0_19110, q2_19131), moves_19111); put(K_19114->v, q2_19131, t36734); t36734; });
}
(void)(c2_17093->v = X_19107);
{ Finally fin_36735([&] {
(void)(c2_17093->v = was_19109);
});
{
(void)({ const Value t36736[] = {K_19114->v}; call(paint4_19108, undefined, t36736, uint32_t(1)); });
}
}
return (truthy(moves_19111->v) ? null : hold4_19112);
}
Value w2117(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17096 = c.fn->held_()[2]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b); return Value(f2117(c[0], c[1], c2_17093, time_17108, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, world_17095, land_17111, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// function 50415
Value w2152(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19256 = c[0]; 
Value X_19257 = ({ Value t36964 = get(i_19256, NM(81), SITE(23691)); f2094(t36964, get(i_19256, NM(74), SITE(23692)), carX_17120, s2_17116, f3_17114, dz_17106); }); double far6_19258 = Jmax(260.0, ({ double t36969 = (num(add(Value(150.0), ({ const Value t36968 = ({ Value t36966; t36966 = ({ const Value t36967 = get(get(world_17095, NM(62), SITE(23693)), NM(1460), SITE(23694)); if (t36967.none()) goto L36965; element(t36967, get(i_19256, NM(140), SITE(23695))); }); L36965: t36966; }); truthy(t36968) ? t36968 : Value(0.0); }))) * num(f3_17114->v)); (t36969 / num(add(get(i_19256, NM(74), SITE(23696)), dz_17106->v))); }));
return Value(((less(X_19257, Value((num(get(box10_17094, NM(0), SITE(23697))) - far6_19258)), 1) && less(X_19257, add(right_17124->v, Value(far6_19258)), 0)) || ({ double t36974 = std::fabs((num(get(i_19256, NM(81), SITE(23698))) - num(s2_17116->v))); less(Value(t36974), (equal(get(i_19256, NM(140), SITE(23702)), TX(1637)) ? Value(3200.0) : ({ const Value t36973 = ({ Value t36971; t36971 = ({ const Value t36972 = get(get(world_17095, NM(62), SITE(23699)), NM(1460), SITE(23700)); if (t36972.none()) goto L36970; element(t36972, get(i_19256, NM(140), SITE(23701))); }); L36970: t36971; }); truthy(t36973) ? t36973 : Value(0.0); })), 0); })));
}
// function 52491
Value w2180(const Call& c) { (void)c;   const Value RR__17302 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1667(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), RR__17302);
}
// crust 58516
Value f2316(Value K_20277) { Globals& G = *now_; 
const Value t38873 = K_20277; needObject(t38873); Value c2_20278 = get(t38873, NM(99), SITE(24956)); Value css11_20279 = get(t38873, NM(188), SITE(24957)); Value L2_20280 = get(t38873, NM(190), SITE(24958)); Value mixc12_20281 = get(t38873, NM(189), SITE(24959)); Value sd_20282 = get(get(K_20277, NM(90), SITE(24960)), NM(72), SITE(24961)); Value zs_20283 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_20284 = ({ const Value t38874[] = {K_20277, TX(1757)}; call(G.share_1632, undefined, t38874, uint32_t(2)); }); Value land_20285 = get(K_20277, NM(62), SITE(24962)); Value edge5_20286 = ({ const Value t38875[] = {({ const Value t38876 = L2_20280; ({ const Value t38877[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t38876, NM(229), SITE(24963), t38877, uint32_t(1)); }); }), get(L2_20280, NM(62), SITE(24964)), Value(0.3)}; call(mixc12_20281, undefined, t38875, uint32_t(3)); }); Value l_20287 = Value(array());

{ double e_20293 = 0.0;
for (; (e_20293 < 13.0); (e_20293 = (e_20293 + 1.0))) {
{
Value z_20294 = element(zs_20283, e_20293); double G14_20295 = (5.6 + (num(z_20294) * 0.034)); double m3_20296 = ({ Value t38879 = get(K_20277, NM(154), SITE(24965)); (num(t38879) / num(add(z_20294, get(K_20277, NM(249), SITE(24966))))); }); Value xl_20297 = ({ const Value t38880 = K_20277; ({ const Value t38881[] = {get(K_20277, NM(81), SITE(24967)), z_20294}; invoke(t38880, NM(260), SITE(24968), t38881, uint32_t(2)); }); }); double j0_20298 = (std::floor((({ Value t38882 = get(K_20277, NM(81), SITE(24969)); (num(t38882) - (((num(xl_20297) - num(get(get(K_20277, NM(204), SITE(24970)), NM(0), SITE(24971)))) + 20.0) / m3_20296)); }) / G14_20295)) - 1.0); double j1_20299 = (std::ceil((num(({ Value t38883 = get(K_20277, NM(81), SITE(24972)); add(t38883, Value(((num(add(get(K_20277, NM(264), SITE(24973)), Value(20.0))) - num(xl_20297)) / m3_20296))); })) / G14_20295)) + 1.0);
(void)({ const Value t38884 = c2_20278; invoke(t38884, NM(132), SITE(24974), nullptr, uint32_t(0)); });
double any2_20301 = 0.0;
{ double j_20304 = j0_20298;
for (; (j_20304 <= j1_20299); (j_20304 = (j_20304 + 1.0))) {
{
const Value t38887 = listOf(({ double t38886 = e_20293; f2317(t38886, j_20304, z_20294, sd_20282, zs_20283); })); Value X_20305 = element(t38887, 0.0); Value z1_20306 = element(t38887, 1.0);
if ((less(({ const Value t38888[] = {X_20305}; call(on13_20284, undefined, t38888, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_20305) - num(get(K_20277, NM(81), SITE(24975))))) > 1500.0))) {
continue;
}
const Value t38890 = listOf(({ double t38889 = e_20293; f2317(t38889, (j_20304 + 1.0), z_20294, sd_20282, zs_20283); })); Value Xb_20307 = element(t38890, 0.0); Value zb_20308 = element(t38890, 1.0); double G22_20309 = (5.6 + (num(element(zs_20283, (e_20293 + 1.0))) * 0.034)); double k_20310 = Jround(({ double t38891 = (num(X_20305) / G22_20309); (t38891 - (0.5 * double(i32((e_20293 + 1.0)) & i32(1.0)))); })); const Value t38893 = listOf(({ double t38892 = (e_20293 + 1.0); f2317(t38892, k_20310, element(zs_20283, (e_20293 + 1.0)), sd_20282, zs_20283); })); Value Xc_20311 = element(t38893, 0.0); Value zc_20312 = element(t38893, 1.0); Value x_20313 = ({ const Value t38894 = K_20277; ({ const Value t38895[] = {X_20305, z1_20306}; invoke(t38894, NM(260), SITE(24976), t38895, uint32_t(2)); }); }); Value yy_20314 = f2318(X_20305, z1_20306, K_20277, land_20285);
(void)({ const Value t38896 = c2_20278; ({ const Value t38897[] = {({ const Value t38898 = K_20277; ({ const Value t38899[] = {Xb_20307, zb_20308}; invoke(t38898, NM(260), SITE(24977), t38899, uint32_t(2)); }); }), f2318(Xb_20307, zb_20308, K_20277, land_20285)}; invoke(t38896, NM(139), SITE(24978), t38897, uint32_t(2)); }); });
(void)({ const Value t38900 = c2_20278; ({ const Value t38901[] = {x_20313, yy_20314}; invoke(t38900, NM(138), SITE(24979), t38901, uint32_t(2)); }); });
if ((e_20293 < 12.0)) {
(void)({ const Value t38902 = c2_20278; ({ const Value t38903[] = {({ const Value t38904 = K_20277; ({ const Value t38905[] = {Xc_20311, zc_20312}; invoke(t38904, NM(260), SITE(24980), t38905, uint32_t(2)); }); }), f2318(Xc_20311, zc_20312, K_20277, land_20285)}; invoke(t38902, NM(138), SITE(24981), t38903, uint32_t(2)); }); });
}
(void)(any2_20301 = 1.0);
}
} }
if (!truthy(any2_20301)) {
continue;
}
(void)({ const Value t38908 = ({ const Value t38906[] = {edge5_20286, Value(({ double t38907 = (0.5 * (1.0 - (e_20293 / 17.0))); (t38907 * (1.0 - (num(get(K_20277, NM(343), SITE(24982))) * 0.5))); }))}; call(css11_20279, undefined, t38906, uint32_t(2)); }); set(c2_20278, NM(131), t38908, SITE(24983)); t38908; });
(void)({ const double t38909 = Jmax(0.7, (0.12 * m3_20296)); set(c2_20278, NM(135), Value(t38909), SITE(24984)); t38909; });
(void)({ const Value t38910 = c2_20278; invoke(t38910, NM(136), SITE(24985), nullptr, uint32_t(0)); });
}
} }
(void)({ l_20287; undefined; });
return undefined;
}
// function 58663
Value w2335(const Call& c) { (void)c;   Box* e_20477 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_20485 = c[0]; 
return Value((num(v_20485) * (1.0 - (0.05 * num(e_20477->v)))));
}
// function 59807
Value w2395(const Call& c) { (void)c;   const Value c2_20774 = c.fn->held_()[0];   
return ({ const Value t40006 = c2_20774; invoke(t40006, NM(134), SITE(25620), nullptr, uint32_t(0)); });
}
// digger 63645
Value f2419(Value K_21001, Value P14_21002, double a2_21003, double b_21004, Value C3_21005) { Globals& G = *now_; 
double u_21006 = (0.5 + (0.5 * std::sin((num(get(K_21001, NM(94), SITE(25850))) * 1.2)))); double h4_21007 = 11.0; Value q2_21008 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t40405 = P14_21002; ({ const Value t40406[] = {listed({listed({Value((a2_21003 - 1.6)), Value(b_21004)}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 - 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 + 1.6)), Value(b_21004)})}), q2_21008}; invoke(t40405, NM(203), SITE(25851), t40406, uint32_t(2)); }); });
(void)({ const Value t40407 = P14_21002; ({ const Value t40408[] = {Value(a2_21003), Value((b_21004 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t40407, NM(207), SITE(25852), t40408, uint32_t(4)); }); });
(void)({ const Value t40409 = P14_21002; ({ const Value t40410[] = {listed({listed({Value((a2_21003 - 2.4)), Value((b_21004 + 9.2))}), listed({Value((a2_21003 - 1.2)), Value((b_21004 + 9.6))}), listed({Value((a2_21003 - 1.0)), Value((b_21004 + 10.9))}), listed({Value((a2_21003 + 1.0)), Value((b_21004 + 10.9))}), listed({Value((a2_21003 + 1.2)), Value((b_21004 + 9.6))}), listed({Value((a2_21003 + 2.4)), Value((b_21004 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t40409, NM(203), SITE(25853), t40410, uint32_t(2)); }); });
double hx7_21009 = (a2_21003 + 4.4); double hy2_21010 = ((b_21004 + 5.0) + (3.0 * u_21006));
(void)({ const Value t40411[] = {K_21001, P14_21002, listed({listed({listed({Value((a2_21003 + 1.8)), Value((b_21004 + 7.0))}), listed({Value((a2_21003 + 3.4)), Value(((b_21004 + 6.0) + (1.4 * u_21006)))}), listed({Value(hx7_21009), Value(hy2_21010)})}), listed({listed({Value((a2_21003 - 1.8)), Value((b_21004 + 7.0))}), listed({Value((a2_21003 - 3.0)), Value((b_21004 + 5.0))}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.6))})})}), get(G.NEON2_1566, NM(864), SITE(25854)), Value(2.4)}; call(G.tube3_1571, undefined, t40411, uint32_t(5)); });
(void)({ const Value t40412 = P14_21002; ({ const Value t40413[] = {listed({listed({Value((hx7_21009 - 1.0)), Value(hy2_21010)}), listed({Value((hx7_21009 - 0.7)), Value((hy2_21010 - 0.5))}), listed({Value((hx7_21009 + 1.1)), Value((hy2_21010 - 0.5))}), listed({Value((hx7_21009 + 1.4)), Value(hy2_21010)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t40412, NM(203), SITE(25855), t40413, uint32_t(2)); }); });
{ double e_21011 = 0.0;
for (; (e_21011 < 4.0); (e_21011 = (e_21011 + 1.0))) {
(void)({ const Value t40415 = P14_21002; ({ const Value t40416[] = {Value(((hx7_21009 - 0.6) + (e_21011 * 0.5))), Value((hy2_21010 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t40417 = (num(get(K_21001, NM(94), SITE(25856))) * 3.0); (t40417 + e_21011); })))))}; invoke(t40415, NM(217), SITE(25857), t40416, uint32_t(5)); }); });
} }
(void)({ const Value t40418[] = {K_21001, P14_21002, listed({listed({listed({Value((a2_21003 - 1.6)), Value(b_21004)}), listed({Value((a2_21003 - 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 - 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 2.0)), Value((b_21004 + 7.4))}), listed({Value((a2_21003 + 1.4)), Value((b_21004 + 4.4))}), listed({Value((a2_21003 + 1.6)), Value(b_21004)})}), ({ const Value t40419[] = {Value(12.0), Value(function(w2420, "", 1, {Value(a2_21003), Value(b_21004)}, 2))}; call(G.ring_1768, undefined, t40419, uint32_t(2)); })}), C3_21005, Value(1.5)}; call(G.tube3_1571, undefined, t40418, uint32_t(5)); });
(void)({ h4_21007; undefined; });
return undefined;
}
// l 64496
Value f2454(double y_21201, double k_21202, double x_21196, double r_21197, Value s2_21198, Value P14_21194, Value wood4_21199) { Globals& G = *now_; 
Value t_21203 = Value(array());
{ double i_21204 = 0.0;
for (; (i_21204 <= 18.0); (i_21204 = (i_21204 + 1.0))) {
{
double u_21205 = (((i_21204 / 18.0) * 2.0) - 1.0); double a2_21206 = (x_21196 + (u_21205 * r_21197));
(void)({ const Value t40835 = t_21203; ({ const Value t40836[] = {listed({listed({Value((a2_21206 + (0.2 * (num(({ const Value t40837[] = {s2_21198, Value(i_21204), Value(k_21202)}; call(G.hash_29, undefined, t40837, uint32_t(3)); })) - 0.5)))), Value((y_21201 * (1.0 - (u_21205 * u_21205))))}), listed({Value((a2_21206 + (0.35 * (num(({ const Value t40838[] = {s2_21198, Value(i_21204), Value((k_21202 + 1.0))}; call(G.hash_29, undefined, t40838, uint32_t(3)); })) - 0.5)))), Value((((y_21201 * (1.0 - (u_21205 * u_21205))) + 1.0) + (0.4 * num(({ const Value t40839[] = {s2_21198, Value(i_21204), Value((k_21202 + 2.0))}; call(G.hash_29, undefined, t40839, uint32_t(3)); })))))})})}; invoke(t40835, NM(5), SITE(26146), t40836, uint32_t(1)); }); });
}
} }
(void)({ const Value t40840 = P14_21194; ({ const Value t40841[] = {t_21203, wood4_21199, Value(Jmax(1.0, (0.1 * num(get(P14_21194, NM(191), SITE(26147))))))}; invoke(t40840, NM(205), SITE(26148), t40841, uint32_t(3)); }); });
(void)({ const Value t40842 = P14_21194; ({ const Value t40843[] = {listed({listed({listed({Value((x_21196 - r_21197)), Value(0.7)}), listed({Value((x_21196 - (r_21197 * 0.5))), Value((0.7 + (y_21201 * 0.75)))}), listed({Value(x_21196), Value((0.7 + y_21201))}), listed({Value((x_21196 + (r_21197 * 0.5))), Value((0.7 + (y_21201 * 0.75)))}), listed({Value((x_21196 + r_21197)), Value(0.7)})})}), wood4_21199, Value(Jmax(1.0, (0.09 * num(get(P14_21194, NM(191), SITE(26149))))))}; invoke(t40842, NM(205), SITE(26150), t40843, uint32_t(3)); }); });
return undefined;
}
// camping 65289
Value f2470(Value K_21349, Value X_21350, Value z_21351, Value i_21352, Value T4_21353) { Globals& G = *now_; 
Value P14_21354 = ({ const Value t41135[] = {K_21349, X_21350, z_21351}; call(G.spot_1830, undefined, t41135, uint32_t(3)); }); Value Q_21355 = Value(function(w2471, "Q", 1, {K_21349, X_21350, z_21351}, 2)); Value wood4_21356 = ({ const Value t41136 = T4_21353; ({ const Value t41137[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t41136, NM(134), SITE(26342), t41137, uint32_t(1)); }); }); bool big3_21357 = less(({ const Value t41138[] = {i_21352, Value(5.0)}; call(G.hash_29, undefined, t41138, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t41139 = add(X_21350, Value(9.0)); Value t41140 = add(z_21351, Value(1.5)); f2458(K_21349, TX(1829), t41139, t41140, Value(7.0), i_21352, Value(function(w2472, "", 1, {T4_21353}, 2)), undefined, undefined); });
(void)({ const Value t41141 = K_21349; ({ const Value t41142[] = {made(SHAPE(415), {(big3_21357 ? TX(1830) : TX(1831)), X_21350, Value(1.0), Value(0.0), Value(5.2), (big3_21357 ? TX(344) : TX(1832)), Value(0.0), Value(1.0), Value(true)}), z_21351, Value(function(w2473, "", 1, {z_21351, K_21349}, 2))}; invoke(t41141, NM(1442), SITE(26343), t41142, uint32_t(3)); }); });
(void)({ const Value t41143 = P14_21354; ({ const Value t41144[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t41145 = T4_21353; ({ const Value t41146[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t41145, NM(134), SITE(26344), t41146, uint32_t(1)); }); })}; invoke(t41143, NM(203), SITE(26345), t41144, uint32_t(2)); }); });
(void)({ const Value t41147 = P14_21354; ({ const Value t41148[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_21356, Value(1.3)}; invoke(t41147, NM(205), SITE(26346), t41148, uint32_t(3)); }); });
for (Walk t41149(listed({Value((-3.9)), Value((-2.9))})); t41149.next();) { Value a2_21362 = t41149.now();
(void)({ const Value t41150 = P14_21354; ({ const Value t41151[] = {listed({listed({listed({Value((num(a2_21362) - 0.25)), Value(0.0)}), listed({add(a2_21362, Value(0.2)), Value(0.46)}), listed({Value((num(a2_21362) - 0.3)), Value(0.5)}), listed({Value((num(a2_21362) - 0.42)), Value(1.0)})}), listed({listed({add(a2_21362, Value(0.22)), Value(0.0)}), listed({Value((num(a2_21362) - 0.22)), Value(0.46)})})}), get(T4_21353, NM(196), SITE(26347)), Value(1.1)}; invoke(t41150, NM(205), SITE(26348), t41151, uint32_t(3)); }); });
}
Value nite_21358 = ({ const Value t41152[] = {K_21349, i_21352}; call(G.lamp3_1820, undefined, t41152, uint32_t(2)); });
(void)({ const Value t41153[] = {K_21349, nite_21358, Value(function(w2474, "", 0, {K_21349, P14_21354, X_21350, z_21351, i_21352}, 2))}; call(G.show_1821, undefined, t41153, uint32_t(3)); });
(void)({ const Value t41154[] = {K_21349, Value((1.0 - num(nite_21358))), Value(function(w2475, "", 0, {K_21349, X_21350, z_21351, i_21352}, 2))}; call(G.show_1821, undefined, t41154, uint32_t(3)); });
(void)({ Q_21355; undefined; });
return undefined;
}
// heaven2 66289
Value f2500(Value E2_21541) { Globals& G = *now_; 
const Value t41621 = E2_21541; needObject(t41621); Value c2_21542 = get(t41621, NM(99), SITE(26629)); Value css11_21543 = get(t41621, NM(188), SITE(26630)); Value mixc12_21544 = get(t41621, NM(189), SITE(26631)); Value L2_21545 = get(t41621, NM(190), SITE(26632)); Value box10_21546 = get(t41621, NM(204), SITE(26633)); Value right_21547 = get(t41621, NM(264), SITE(26634)); Value yh_21548 = get(t41621, NM(574), SITE(26635)); Value time_21549 = get(t41621, NM(94), SITE(26636)); Value here3_21550 = get(t41621, NM(91), SITE(26637)); Value world_21551 = get(t41621, NM(90), SITE(26638)); Value s2_21552 = get(t41621, NM(81), SITE(26639)); Value PX_21553 = get(t41621, NM(260), SITE(26640)); Value PY_21554 = get(t41621, NM(261), SITE(26641)); Value f3_21555 = get(t41621, NM(154), SITE(26642)); double on13_21556 = ({ double t41627 = ({ Value t41625 = ({ const Value t41622 = world_21551; ({ const Value t41623[] = {s2_21552, Value(function(w2501, "", 1, {}, 2))}; invoke(t41622, NM(266), SITE(26643), t41623, uint32_t(2)); }); }); (num(t41625) * (1.0 - (0.75 * num(({ const Value t41624[] = {get(here3_21550, NM(337), SITE(26644)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t41624, uint32_t(3)); }))))); }); (t41627 * (1.0 - num(({ const Value t41626[] = {get(here3_21550, NM(69), SITE(26645)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t41626, uint32_t(3)); })))); });
if ((on13_21556 < 0.03)) {
return undefined;
}
double z_21557 = 52000.0; double J4_21558 = 230000.0; double j_21559 = Jround(((num(s2_21552) - 4000.0) / J4_21558)); double X_21560 = (((j_21559 * J4_21558) + 4000.0) + (9000.0 * (num(({ const Value t41628[] = {get(world_21551, NM(72), SITE(26646)), Value(1820.0), Value(j_21559)}; call(G.hash_29, undefined, t41628, uint32_t(3)); })) - 0.5))); Value x_21561 = ({ const Value t41629[] = {Value(X_21560), Value(z_21557)}; call(PX_21553, undefined, t41629, uint32_t(2)); }); double m3_21562 = (num(f3_21555) / z_21557);
if ((less(x_21561, Value((num(get(box10_21546, NM(0), SITE(26647))) - 330.0)), 0) || less(x_21561, add(right_21547, Value(330.0)), 1))) {
return undefined;
}
Value base9_21563 = get(here3_21550, NM(338), SITE(26648)); Value rock2_21565 = ({ const Value t41630[] = {({ const Value t41631[] = {({ const Value t41632 = L2_21545; ({ const Value t41633[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t41632, NM(229), SITE(26649), t41633, uint32_t(1)); }); }), get(L2_21545, NM(238), SITE(26650)), Value((0.46 + (0.1 * num(get(L2_21545, NM(223), SITE(26651))))))}; call(mixc12_21544, undefined, t41631, uint32_t(3)); }), get(L2_21545, NM(62), SITE(26652)), Value((0.55 * (1.0 - num(get(L2_21545, NM(223), SITE(26653))))))}; call(mixc12_21544, undefined, t41630, uint32_t(3)); }); Value snow2_21566 = ({ const Value t41634[] = {({ const Value t41635[] = {get(L2_21545, NM(238), SITE(26654)), ({ const Value t41636 = L2_21545; ({ const Value t41637[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t41636, NM(229), SITE(26655), t41637, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_21545, NM(223), SITE(26656))))))}; call(mixc12_21544, undefined, t41635, uint32_t(3)); }), get(L2_21545, NM(280), SITE(26657)), Value((0.45 * num(get(L2_21545, NM(1280), SITE(26658)))))}; call(mixc12_21544, undefined, t41634, uint32_t(3)); });
(void)({ const Value t41638 = c2_21542; invoke(t41638, NM(54), SITE(26659), nullptr, uint32_t(0)); });
(void)({ const double t41639 = on13_21556; set(c2_21542, NM(151), Value(t41639), SITE(26660)); t41639; });
Value dome3_21568 = Value(array());
{ double e_21577 = 0.0;
for (; (e_21577 <= 44.0); (e_21577 = (e_21577 + 1.0))) {
{
double a2_21578 = ((-34.0) + ((e_21577 * 68.0) / 44.0)); double q2_21579 = std::fabs(a2_21578); Value h4_21580 = ((q2_21579 < 1.9) ? Value((5820.0 + (f2504(0.0, a2_21578, world_21551) * 0.6))) : ((q2_21579 < 7.0) ? ({ const Value t41641[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_21579 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t41641, uint32_t(3)); }) : ({ const Value t41642[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_21579 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t41642, uint32_t(3)); })));
(void)({ const Value t41643 = dome3_21568; ({ const Value t41644[] = {listed({Value(a2_21578), add(h4_21580, Value((f2504(1.0, a2_21578, world_21551) * ((q2_21579 < 2.0) ? 0.3 : 1.0))))})}; invoke(t41643, NM(5), SITE(26661), t41644, uint32_t(1)); }); });
}
} }
Value g_21569 = ({ const Value t41645 = c2_21542; ({ const Value t41646[] = {Value(0.0), ({ const Value t41647[] = {add(base9_21563, Value((4800.0 * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41647, uint32_t(2)); }), Value(0.0), yh_21548}; invoke(t41645, NM(225), SITE(26662), t41646, uint32_t(4)); }); });
(void)({ const Value t41648 = g_21569; ({ const Value t41649[] = {Value(0.0), ({ const Value t41650[] = {rock2_21565}; call(css11_21543, undefined, t41650, uint32_t(1)); })}; invoke(t41648, NM(226), SITE(26663), t41649, uint32_t(2)); }); });
(void)({ const Value t41651 = g_21569; ({ const Value t41652[] = {Value(0.55), ({ const Value t41653[] = {({ const Value t41654[] = {rock2_21565, get(L2_21545, NM(238), SITE(26664)), Value(0.35)}; call(mixc12_21544, undefined, t41654, uint32_t(3)); })}; call(css11_21543, undefined, t41653, uint32_t(1)); })}; invoke(t41651, NM(226), SITE(26665), t41652, uint32_t(2)); }); });
(void)({ const Value t41655 = g_21569; ({ const Value t41656[] = {Value(1.0), ({ const Value t41657[] = {get(L2_21545, NM(238), SITE(26666)), Value(0.0)}; call(css11_21543, undefined, t41657, uint32_t(2)); })}; invoke(t41655, NM(226), SITE(26667), t41656, uint32_t(2)); }); });
(void)({ const Value t41658 = g_21569; set(c2_21542, NM(49), t41658, SITE(26668)); t41658; });
(void)({ const Value t41659 = c2_21542; invoke(t41659, NM(132), SITE(26669), nullptr, uint32_t(0)); });
(void)f2502(({ Arr* t41660 = array(3); spread(t41660, dome3_21568); t41660->push(listed({Value(34.0), Value(900.0)})); t41660->push(listed({Value((-34.0)), Value(900.0)})); Value{t41660}; }), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41661 = c2_21542; invoke(t41661, NM(137), SITE(26670), nullptr, uint32_t(0)); });
(void)({ const Value t41662 = c2_21542; invoke(t41662, NM(134), SITE(26671), nullptr, uint32_t(0)); });
(void)({ const Value t41663 = c2_21542; invoke(t41663, NM(132), SITE(26672), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41664 = c2_21542; invoke(t41664, NM(137), SITE(26673), nullptr, uint32_t(0)); });
(void)({ const Value t41665 = c2_21542; invoke(t41665, NM(134), SITE(26674), nullptr, uint32_t(0)); });
(void)({ const Value t41666 = c2_21542; invoke(t41666, NM(132), SITE(26675), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41667 = c2_21542; invoke(t41667, NM(137), SITE(26676), nullptr, uint32_t(0)); });
(void)({ const Value t41669 = ({ const Value t41668[] = {snow2_21566, Value(0.95)}; call(css11_21543, undefined, t41668, uint32_t(2)); }); set(c2_21542, NM(49), t41669, SITE(26677)); t41669; });
(void)({ const Value t41670 = c2_21542; invoke(t41670, NM(134), SITE(26678), nullptr, uint32_t(0)); });
(void)({ const Value t41671 = c2_21542; invoke(t41671, NM(132), SITE(26679), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_21542, x_21561, m3_21562, PY_21554, base9_21563, z_21557);
(void)({ const Value t41672 = c2_21542; invoke(t41672, NM(137), SITE(26680), nullptr, uint32_t(0)); });
(void)({ const Value t41675 = ({ const Value t41673[] = {({ const Value t41674[] = {get(L2_21545, NM(62), SITE(26681)), get(L2_21545, NM(38), SITE(26682)), Value(0.4)}; call(mixc12_21544, undefined, t41674, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_21545, NM(222), SITE(26683)))))))}; call(css11_21543, undefined, t41673, uint32_t(2)); }); set(c2_21542, NM(49), t41675, SITE(26684)); t41675; });
(void)({ const Value t41676 = c2_21542; invoke(t41676, NM(134), SITE(26685), nullptr, uint32_t(0)); });
{ double e_21581 = 0.0;
for (; (e_21581 < 9.0); (e_21581 = (e_21581 + 1.0))) {
{
double a2_21582 = ({ double t41680 = ((-20.0) + (e_21581 * 5.0)); (t41680 + Jmod(({ double t41679 = (num(time_21549) * 0.02); (t41679 + (num(({ const Value t41678[] = {Value(e_21581), Value(5.0)}; call(G.hash_29, undefined, t41678, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_21583 = (3300.0 + (500.0 * num(({ const Value t41681[] = {Value(e_21581), Value(7.0)}; call(G.hash_29, undefined, t41681, uint32_t(2)); })))); Value X12_21584 = add(x_21561, Value(((a2_21582 * 1000.0) * m3_21562))); Value Y12_21585 = ({ const Value t41682[] = {add(base9_21563, Value(((h4_21583 - 1000.0) * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41682, uint32_t(2)); }); double w_21586 = (16.0 + (26.0 * num(({ const Value t41683[] = {Value(e_21581), Value(8.0)}; call(G.hash_29, undefined, t41683, uint32_t(2)); }))));
(void)({ const Value t41684 = c2_21542; invoke(t41684, NM(132), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t41685 = c2_21542; ({ const Value t41686[] = {X12_21584, Y12_21585, Value(w_21586), Value((1.8 + (2.0 * num(({ const Value t41687[] = {Value(e_21581), Value(9.0)}; call(G.hash_29, undefined, t41687, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41685, NM(133), SITE(26687), t41686, uint32_t(7)); }); });
(void)({ const Value t41690 = ({ const Value t41688[] = {({ const Value t41689[] = {get(L2_21545, NM(238), SITE(26688)), G.WHITE10_1824, Value((0.5 * num(get(L2_21545, NM(223), SITE(26689)))))}; call(mixc12_21544, undefined, t41689, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_21550, NM(159), SITE(26690))))))}; call(css11_21543, undefined, t41688, uint32_t(2)); }); set(c2_21542, NM(49), t41690, SITE(26691)); t41690; });
(void)({ const Value t41691 = c2_21542; invoke(t41691, NM(134), SITE(26692), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41692 = c2_21542; invoke(t41692, NM(61), SITE(26693), nullptr, uint32_t(0)); });
return undefined;
}
Value w2500(const Call& c) { (void)c;  return Value(f2500(c[0])); }
// function 66665
Value w2522(const Call& c) { (void)c;     Value q2_21767 = c[0]; 
return add(q2_21767, Value(((250.0 - num(q2_21767)) * 0.35)));
}
// r 70294
Value f2665(Value n3_22939, Value world_22912, Box* i_22935) { Globals& G = *now_; 
return ({ const Value t44487[] = {get(world_22912, NM(72), SITE(28350)), add(Value(2400.0), n3_22939), i_22935->v}; call(G.hash_29, undefined, t44487, uint32_t(3)); });
}
Value w2665(const Call& c) { (void)c; const Value world_22912 = c.fn->held_()[0]; Box* i_22935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2665(c[0], world_22912, i_22935)); }
// function 71879
Value w2707(const Call& c) { (void)c;   const Value r_23327 = c.fn->held_()[0]; Box* e_23330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_23321 = c.fn->held_()[2]; const Value n3_23322 = c.fn->held_()[3];  Value a2_23332 = c[0]; 
return f2706(add(a2_23332, Value((num(e_23330->v) * 9.0))), i_23321, n3_23322);
}
// function 76025
Value w2746(const Call& c) { (void)c;     Value b_23686 = c[0]; 
return ({ const Value t46089 = get(b_23686, NM(425), SITE(29241)); !truthy(t46089) ? t46089 : Value(less(get(b_23686, NM(11), SITE(29242)), Value(1450.0), 1)); });
}
// sloughs 78232
Value f2797(Value K_24110, Value water5_24111, Value weed_24112) { Globals& G = *now_; 
const Value t46878 = K_24110; needObject(t46878); Value c2_24113 = get(t46878, NM(99), SITE(29731)); Value css11_24114 = get(t46878, NM(188), SITE(29732)); Value mixc12_24115 = get(t46878, NM(189), SITE(29733)); Value L2_24116 = get(t46878, NM(190), SITE(29734)); Value world_24117 = get(t46878, NM(90), SITE(29735)); Value PX_24118 = get(t46878, NM(260), SITE(29736)); Value PY_24119 = get(t46878, NM(261), SITE(29737)); Value box10_24120 = get(t46878, NM(204), SITE(29738)); Value right_24121 = get(t46878, NM(264), SITE(29739)); Value f3_24122 = get(t46878, NM(154), SITE(29740)); Value dz_24123 = get(t46878, NM(249), SITE(29741)); double m3_24124 = (num(f3_24122) / num(add(Value(68.0), dz_24123))); double a2_24125 = (std::floor(({ double t46882 = ({ Value t46881 = get(K_24110, NM(81), SITE(29742)); (num(t46881) - (({ Value t46880 = ({ const Value t46879[] = {get(K_24110, NM(81), SITE(29743)), Value(68.0)}; call(PX_24118, undefined, t46879, uint32_t(2)); }); (num(t46880) - num(get(box10_24120, NM(0), SITE(29744)))); }) / m3_24124)); }); (t46882 / G.POOL2_2240); })) - 1.0); double b_24126 = (std::ceil(({ Value t46885 = ({ Value t46884 = get(K_24110, NM(81), SITE(29745)); add(t46884, Value(((num(right_24121) - num(({ const Value t46883[] = {get(K_24110, NM(81), SITE(29746)), Value(68.0)}; call(PX_24118, undefined, t46883, uint32_t(2)); }))) / m3_24124))); }); (num(t46885) / G.POOL2_2240); })) + 1.0);
{ Box* i_24127 = box(Value(a2_24125));
for (bool t46886 = false;; t46886 = true) { if (t46886) { i_24127 = box(i_24127->v); (i_24127->v = Value((num(i_24127->v) + 1.0)));
 } if (!less(i_24127->v, Value(b_24126), 2)) break;
{
Value q2_24128 = ({ const Value t46887[] = {get(world_24117, NM(72), SITE(29747)), i_24127->v}; call(G.pool3_2241, undefined, t46887, uint32_t(2)); });
if ((!truthy(q2_24128) || less(({ const Value t46888[] = {K_24110, element(q2_24128, 0.0), TX(1917)}; call(G.share4_2247, undefined, t46888, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H5_24129 = ({ const Value t46889[] = {K_24110, element(q2_24128, 0.0)}; call(G.levOf_2246, undefined, t46889, uint32_t(2)); });
(void)({ const Value t46891 = ({ const Value t46890[] = {weed_24112}; call(css11_24114, undefined, t46890, uint32_t(1)); }); set(c2_24113, NM(49), t46891, SITE(29748)); t46891; });
(void)f2798(1.06, c2_24113, i_24127, PX_24118, q2_24128, PY_24119, H5_24129);
(void)({ const Value t46892 = c2_24113; invoke(t46892, NM(134), SITE(29749), nullptr, uint32_t(0)); });
(void)({ const Value t46894 = ({ const Value t46893[] = {water5_24111}; call(css11_24114, undefined, t46893, uint32_t(1)); }); set(c2_24113, NM(49), t46894, SITE(29750)); t46894; });
(void)f2798(1.0, c2_24113, i_24127, PX_24118, q2_24128, PY_24119, H5_24129);
(void)({ const Value t46895 = c2_24113; invoke(t46895, NM(134), SITE(29751), nullptr, uint32_t(0)); });
if (less(get(L2_24116, NM(223), SITE(29752)), Value(0.05), 1)) {
{
(void)({ const Value t46898 = ({ const Value t46896[] = {({ const Value t46897[] = {get(L2_24116, NM(238), SITE(29753)), G.WHITE16_2209, Value(0.3)}; call(mixc12_24115, undefined, t46897, uint32_t(3)); }), Value((0.26 * num(get(L2_24116, NM(223), SITE(29754)))))}; call(css11_24114, undefined, t46896, uint32_t(2)); }); set(c2_24113, NM(49), t46898, SITE(29755)); t46898; });
(void)({ const Value t46899 = c2_24113; invoke(t46899, NM(132), SITE(29756), nullptr, uint32_t(0)); });
{ double e_24136 = 0.0;
for (; (e_24136 < 5.0); (e_24136 = (e_24136 + 1.0))) {
{
double z_24137 = (60.0 + (6.0 * num(({ const Value t46901[] = {i_24127->v, Value(e_24136), Value(7.0)}; call(G.hash_29, undefined, t46901, uint32_t(3)); }))));
(void)({ const Value t46902 = c2_24113; ({ const Value t46903[] = {({ const Value t46904[] = {({ Value t46907 = element(q2_24128, 0.0); add(t46907, Value(({ double t46906 = (num(element(q2_24128, 1.0)) * 1.3); (t46906 * (num(({ const Value t46905[] = {i_24127->v, Value(e_24136), Value(8.0)}; call(G.hash_29, undefined, t46905, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24137)}; call(PX_24118, undefined, t46904, uint32_t(2)); }), ({ const Value t46908[] = {H5_24129, Value(z_24137)}; call(PY_24119, undefined, t46908, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t46909[] = {i_24127->v, Value(e_24136), Value(9.0)}; call(G.hash_29, undefined, t46909, uint32_t(3)); })))) * m3_24124)), Value(0.9)}; invoke(t46902, NM(227), SITE(29757), t46903, uint32_t(4)); }); });
}
} }
(void)({ const Value t46910 = c2_24113; invoke(t46910, NM(134), SITE(29758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46915 = ({ const Value t46911[] = {({ const Value t46912[] = {weed_24112, ({ const Value t46913 = L2_24116; ({ const Value t46914[] = {listed({Value(150.0), Value(170.0), Value(84.0)})}; invoke(t46913, NM(229), SITE(29759), t46914, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_24115, undefined, t46912, uint32_t(3)); })}; call(css11_24114, undefined, t46911, uint32_t(1)); }); set(c2_24113, NM(49), t46915, SITE(29760)); t46915; });
(void)({ const Value t46916 = c2_24113; invoke(t46916, NM(132), SITE(29761), nullptr, uint32_t(0)); });
{ double e_24138 = 0.0;
for (; (e_24138 < 9.0); (e_24138 = (e_24138 + 1.0))) {
{
double z_24139 = (59.5 + (7.0 * num(({ const Value t46918[] = {i_24127->v, Value(e_24138), Value(10.0)}; call(G.hash_29, undefined, t46918, uint32_t(3)); })))); Value x_24140 = ({ const Value t46919[] = {({ Value t46922 = element(q2_24128, 0.0); add(t46922, Value(({ double t46921 = (num(element(q2_24128, 1.0)) * 1.5); (t46921 * (num(({ const Value t46920[] = {i_24127->v, Value(e_24138), Value(11.0)}; call(G.hash_29, undefined, t46920, uint32_t(3)); })) - 0.5)); }))); }), Value(z_24139)}; call(PX_24118, undefined, t46919, uint32_t(2)); }); double w_24141 = ((0.3 + (0.4 * num(({ const Value t46923[] = {i_24127->v, Value(e_24138), Value(12.0)}; call(G.hash_29, undefined, t46923, uint32_t(3)); })))) * m3_24124);
(void)({ const Value t46924 = c2_24113; ({ const Value t46925[] = {add(x_24140, Value(w_24141)), ({ const Value t46926[] = {H5_24129, Value(z_24139)}; call(PY_24119, undefined, t46926, uint32_t(2)); })}; invoke(t46924, NM(139), SITE(29762), t46925, uint32_t(2)); }); });
(void)({ const Value t46927 = c2_24113; ({ const Value t46928[] = {x_24140, ({ const Value t46929[] = {H5_24129, Value(z_24139)}; call(PY_24119, undefined, t46929, uint32_t(2)); }), Value(w_24141), Value(Jmax(0.6, (w_24141 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t46927, NM(133), SITE(29763), t46928, uint32_t(7)); }); });
}
} }
(void)({ const Value t46930 = c2_24113; invoke(t46930, NM(134), SITE(29764), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 81713
Value w2864(const Call& c) { (void)c;   Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_24771 = c[0]; Value __24772 = c[1]; Value k_24773 = c[2]; 
return add(a2_24771, Value((f2862(k_24773, S37_24693) ? 1.0 : 0.0)));
}
// frame 83390
Value f2906(Value K_25060, Value Q_25061, Value z_25062, Value col_25063, Value lit6_25064) { Globals& G = *now_; 
if (truthy(get(K_25060, NM(1557), SITE(31042)))) {
return undefined;
}
const Value t49106 = K_25060; needObject(t49106); Value c2_25065 = get(t49106, NM(99), SITE(31043)); Value f3_25066 = get(t49106, NM(154), SITE(31044)); Value dz_25067 = get(t49106, NM(249), SITE(31045)); Value PX_25068 = get(t49106, NM(260), SITE(31046)); Value PY_25069 = get(t49106, NM(261), SITE(31047)); Value box10_25070 = get(t49106, NM(204), SITE(31048)); Value right_25071 = get(t49106, NM(264), SITE(31049)); double dx_25072 = ((7.0 * num(z_25062)) / num(f3_25066)); double i0_25073 = (std::floor((num(element(({ const Value t49107[] = {K_25060, z_25062}; call(G.span3_2414, undefined, t49107, uint32_t(2)); }), 0.0)) / dx_25072)) - 1.0); double n3_25074 = (std::ceil(({ double t49109 = (num(right_25071) - num(get(box10_25070, NM(0), SITE(31050)))); (t49109 / ({ double t49108 = (7.0 * num(z_25062)); (t49108 / num(add(z_25062, dz_25067))); })); })) + 3.0); double top2_25075 = (num(get(box10_25070, NM(33), SITE(31051))) - 6.0); Value ys_25076 = Value(array());
bool any2_25077 = false;
{ double i_25082 = 0.0;
for (; (i_25082 < n3_25074); (i_25082 = (i_25082 + 1.0))) {
{
double X_25083 = ((i0_25073 + i_25082) * dx_25072); Value y_25084 = ({ const Value t49111[] = {({ Value t49116 = ({ const Value t49112 = Q_25061; ({ const Value t49113[] = {Value(X_25083)}; invoke(t49112, NM(336), SITE(31052), t49113, uint32_t(1)); }); }); add(t49116, ({ const Value t49114 = Q_25061; ({ const Value t49115[] = {Value(X_25083), z_25062}; invoke(t49114, NM(209), SITE(31053), t49115, uint32_t(2)); }); })); }), z_25062}; call(PY_25069, undefined, t49111, uint32_t(2)); });
(void)({ const Value t49117 = ys_25076; ({ const Value t49118[] = {Value(Jmax(top2_25075, num(y_25084)))}; invoke(t49117, NM(5), SITE(31054), t49118, uint32_t(1)); }); });
if (less(y_25084, Value(top2_25075), 1)) {
(void)(any2_25077 = true);
}
}
} }
if (!any2_25077) {
return undefined;
}
Value bottom2_25079 = add(get(K_25060, NM(258), SITE(31055)), Value(4.0));

(void)({ const Value t49119 = c2_25065; invoke(t49119, NM(132), SITE(31056), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49120 = c2_25065; ({ const Value t49121[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49120, NM(138), SITE(31057), t49121, uint32_t(2)); }); });
(void)({ const Value t49122 = c2_25065; ({ const Value t49123[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49122, NM(138), SITE(31058), t49123, uint32_t(2)); }); });
(void)({ const Value t49124 = c2_25065; invoke(t49124, NM(137), SITE(31059), nullptr, uint32_t(0)); });
(void)({ const Value t49127 = ({ const Value t49125 = K_25060; ({ const Value t49126[] = {lit6_25064}; invoke(t49125, NM(188), SITE(31060), t49126, uint32_t(1)); }); }); set(c2_25065, NM(49), t49127, SITE(31061)); t49127; });
(void)({ const Value t49128 = c2_25065; invoke(t49128, NM(134), SITE(31062), nullptr, uint32_t(0)); });
double d_25081 = (3.0 + (900.0 / num(add(z_25062, Value(60.0)))));
(void)({ const Value t49129 = c2_25065; invoke(t49129, NM(132), SITE(31063), nullptr, uint32_t(0)); });
(void)f2908(d_25081, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49130 = c2_25065; ({ const Value t49131[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49130, NM(138), SITE(31064), t49131, uint32_t(2)); }); });
(void)({ const Value t49132 = c2_25065; ({ const Value t49133[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49132, NM(138), SITE(31065), t49133, uint32_t(2)); }); });
(void)({ const Value t49134 = c2_25065; invoke(t49134, NM(137), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49137 = ({ const Value t49135 = K_25060; ({ const Value t49136[] = {col_25063}; invoke(t49135, NM(188), SITE(31067), t49136, uint32_t(1)); }); }); set(c2_25065, NM(49), t49137, SITE(31068)); t49137; });
(void)({ const Value t49138 = c2_25065; invoke(t49138, NM(134), SITE(31069), nullptr, uint32_t(0)); });
(void)({ const Value t49139 = c2_25065; invoke(t49139, NM(132), SITE(31070), nullptr, uint32_t(0)); });
(void)f2908((d_25081 * 2.6), n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49140 = c2_25065; ({ const Value t49141[] = {f2907((n3_25074 - 1.0), PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49140, NM(138), SITE(31071), t49141, uint32_t(2)); }); });
(void)({ const Value t49142 = c2_25065; ({ const Value t49143[] = {f2907(0.0, PX_25068, i0_25073, dx_25072, z_25062), Value((top2_25075 - 9.0))}; invoke(t49142, NM(138), SITE(31072), t49143, uint32_t(2)); }); });
(void)({ const Value t49144 = c2_25065; invoke(t49144, NM(137), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49149 = ({ const Value t49145 = K_25060; ({ const Value t49146[] = {({ const Value t49147 = K_25060; ({ const Value t49148[] = {col_25063, G.BLACK15_2412, Value(0.22)}; invoke(t49147, NM(189), SITE(31074), t49148, uint32_t(3)); }); })}; invoke(t49145, NM(188), SITE(31075), t49146, uint32_t(1)); }); }); set(c2_25065, NM(49), t49149, SITE(31076)); t49149; });
(void)({ const Value t49150 = c2_25065; invoke(t49150, NM(134), SITE(31077), nullptr, uint32_t(0)); });
(void)({ const Value t49151 = c2_25065; invoke(t49151, NM(132), SITE(31078), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25074, i0_25073, dx_25072, ys_25076, c2_25065, top2_25075, Q_25061, z_25062, bottom2_25079, PX_25068);
(void)({ const Value t49156 = ({ const Value t49152 = K_25060; ({ const Value t49153[] = {({ const Value t49154 = K_25060; ({ const Value t49155[] = {lit6_25064, G.WHITE18_2411, Value(0.3)}; invoke(t49154, NM(189), SITE(31079), t49155, uint32_t(3)); }); }), Value(0.5)}; invoke(t49152, NM(188), SITE(31080), t49153, uint32_t(2)); }); }); set(c2_25065, NM(131), t49156, SITE(31081)); t49156; });
(void)({ const double t49157 = 0.9; set(c2_25065, NM(135), Value(t49157), SITE(31082)); t49157; });
(void)({ const Value t49158 = c2_25065; invoke(t49158, NM(136), SITE(31083), nullptr, uint32_t(0)); });
return undefined;
}
// look3 83562
Value f2916(Value id_25195) { Globals& G = *now_; 
bool she_25198 = less(f2917(1.0, id_25195), Value(0.5), 0); bool kid3_25199 = less(f2917(2.0, id_25195), Value(0.12), 0); Value o_25200 = made(SHAPE(451), {f2918(G.CLOTH3_2430, 3.0, id_25195), f2918(G.LEGS5_2431, 4.0, id_25195), f2918(G.HAIR3_2432, 5.0, id_25195), f2918(G.SKIN4_2433, 6.0, id_25195), (less(f2917(7.0, id_25195), Value(0.4), 0) ? TX(53) : TX(1973)), Value((kid3_25199 ? (0.58 + (0.2 * num(f2917(8.0, id_25195)))) : ((she_25198 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2917(8.0, id_25195)))))))});
if (she_25198) {
{
(void)({ const double t49424 = 1.0; put(o_25200, (less(f2917(9.0, id_25195), Value(0.4), 0) ? TX(54) : (less(f2917(9.0, id_25195), Value(0.7), 0) ? TX(142) : TX(56))), Value(t49424)); t49424; });
if (less(f2917(10.0, id_25195), Value(0.3), 0)) {
{
(void)({ const double t49425 = (0.6 + (0.4 * num(f2917(11.0, id_25195)))); set(o_25200, NM(110), Value(t49425), SITE(31248)); t49425; });
(void)({ const Value t49426 = f2918(G.CLOTH3_2430, 12.0, id_25195); set(o_25200, NM(103), t49426, SITE(31249)); t49426; });
}
}
}
} else {
if ((less(f2917(9.0, id_25195), Value(0.2), 0) && !kid3_25199)) {
(void)({ const double t49427 = 1.0; set(o_25200, NM(111), Value(t49427), SITE(31250)); t49427; });
}
}
if (less(f2917(13.0, id_25195), Value(0.16), 0)) {
{
(void)({ const double t49428 = (less(f2917(14.0, id_25195), Value(0.5), 0) ? 1.0 : 2.0); set(o_25200, NM(115), Value(t49428), SITE(31251)); t49428; });
(void)({ const Value t49429 = f2918(G.CLOTH3_2430, 15.0, id_25195); set(o_25200, NM(116), t49429, SITE(31252)); t49429; });
}
}
if (less(f2917(16.0, id_25195), Value(0.24), 0)) {
(void)({ const double t49430 = 1.0; set(o_25200, NM(117), Value(t49430), SITE(31253)); t49430; });
}
if (less(f2917(17.0, id_25195), Value(0.16), 0)) {
(void)({ const Value t49431 = f2918(G.CLOTH3_2430, 18.0, id_25195); set(o_25200, NM(119), t49431, SITE(31254)); t49431; });
}
return o_25200;
}
// function 83863
Value w2949(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value thing2_25307 = c.fn->held_()[1]; const double X_25383 = num(c.fn->held_()[2]); const double z_25385 = num(c.fn->held_()[3]); const double sd_25386 = num(c.fn->held_()[4]); const Value seen2_25305 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
const Value t49888 = listOf(({ const Value t49887 = get(st4_25297, NM(221), SITE(31554)); truthy(t49887) ? t49887 : listed({Value(4.0), Value(7.0)}); })); Value a2_25391 = element(t49888, 0.0); Value b_25392 = element(t49888, 1.0);
(void)({ Value t49889 = add(a2_25391, Value(Jmod(sd_25386, ((num(b_25392) - num(a2_25391)) + 1.0)))); Value t49890 = add(add(a2_25391, Value(2.0)), Value(Jmod(sd_25386, 5.0))); f2937(TX(243), Value(X_25383), Value(z_25385), t49889, t49890, Value(sd_25386), get(G.TOWER2_2374, NM(221), SITE(31555)), seen2_25305, K_25295, Q_25296); });
return undefined;
}
// function 83909
Value w2961(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value v_25403 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const Value G14_25404 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5]; const Value k_25405 = c.fn->held_()[6];   
return ({ double t49931 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31569))) ? 1.0 : 0.0))); f2966(K_25295, Q_25296, t49931, v_25403, G14_25404, ((num(get(st4_25297, NM(1578), SITE(31570))) * num(busy3_25302)) * 0.8), k_25405); });
}
// warmUp 84635
Value f3039() { Globals& G = *now_; 
(void)({ G.queue2_2452; undefined; });
(void)(G.queue2_2452 = Value(array()));
return undefined;
}
// function 93765
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value z_29326 = c.fn->held_()[0]; const Value K_29324 = c.fn->held_()[1]; const Value n3_29325 = c.fn->held_()[2]; const Value i0_29327 = c.fn->held_()[3]; const Value N8_29328 = c.fn->held_()[4]; const Value x02_29329 = c.fn->held_()[5]; const Value dx_29330 = c.fn->held_()[6]; const Value SP_29331 = c.fn->held_()[7]; const Value Y_29332 = c.fn->held_()[8]; const Value A3_29333 = c.fn->held_()[9]; const Value B8_29334 = c.fn->held_()[10];   
if (truthy(({ const bool t59528 = equal(z_29326, Value(15000.0)); !t59528 ? Value(t59528) : ({ const Value t59527 = f3485(TX(2233), A3_29333, B8_29334); truthy(t59527) ? t59527 : f3485(TX(2234), A3_29333, B8_29334); }); }))) {
(void)f3225(K_29324);
}
if (truthy(({ const bool t59529 = (less(z_29326, Value(1800.0), 2) && less(z_29326, Value(95.0), 3)); !t59529 ? Value(t59529) : f3485(TX(2235), A3_29333, B8_29334); }))) {
(void)f3248(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59530 = element(G.FIELD3_2812, z_29326); !truthy(t59530) ? t59530 : f3485(TX(1843), A3_29333, B8_29334); }))) {
(void)f3232(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59531 = element(G.FIELD3_2812, z_29326); !truthy(t59531) ? t59531 : f3485(TX(1842), A3_29333, B8_29334); }))) {
(void)f3239(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
return undefined;
}
// function 95522
Value w3530(const Call& c) { (void)c;   const Value out7_29540 = c.fn->held_()[0];  Value p2_29598 = c[0]; Value o_29599 = c[1]; Value y2_29600 = c[2]; 
return f3518(p2_29598, o_29599, (num(y2_29600) - num(get(p2_29598, NM(176), SITE(37043)))), out7_29540);
}
// tint4 95897
Value f3534(Value f3_29631, Value t_29632) { Globals& G = *now_; if (missing(t_29632)) t_29632 = Value(1.0); 
return ({ Arr* t59955 = array(2); spread(t59955, ({ const Value t59956 = f3_29631; ({ const Value t59957[] = {Value(function(w3535, "", 1, {t_29632}, 2))}; invoke(t59956, NM(41), SITE(37093), t59957, uint32_t(1)); }); })); t59955->push(Value(250.0)); const Value t59955r = call(G.four_2915, undefined, t59955->a, uint32_t(t59955->n)); keep(t59955); t59955r; });
}
// function 96136
Value w3554(const Call& c) { Globals& G = *now_; (void)c;     Value x2_29833 = c[0]; 
return listed({x2_29833, Value(G.TZ_897)});
}
// go4 98053
Value f3591(Value s2_30073) { 
if (truthy(get(s2_30073, NM(1647), SITE(38009)))) {
return get(s2_30073, NM(1647), SITE(38010));
}
Value u_30074 = get(s2_30073, NM(1108), SITE(38011)); Value d_30075 = (truthy(u_30074) ? (equal(get(u_30074, NM(1640), SITE(38013)), TX(2241)) ? f3591(u_30074) : get(u_30074, NM(169), SITE(38012))) : Value(0.0));
(void)({ const Value t61006 = ({ const Value t61005 = d_30075; truthy(t61005) ? t61005 : Value(1e-9); }); set(s2_30073, NM(1647), t61006, SITE(38014)); t61006; });
(void)({ const Value t61007 = s2_30073; const Value t61009 = get(t61007, NM(169), SITE(38015)); const Value t61010 = add(t61009, d_30075); set(t61007, NM(169), t61010, SITE(38016)); t61010; });
return get(s2_30073, NM(1647), SITE(38017));
}
// function 98336
Value w3650(const Call& c) { (void)c;   const Value st4_30333 = c.fn->held_()[0];  Value y_30351 = c[0]; Value i_30352 = c[1]; 
return Value((num(y_30351) - num(element(st4_30333, i_30352))));
}
// P14 98910
Value f3742(double u_30899, double v_30900, double x02_30894, double d_30860, double y12_30896, Box* frame5_30845) { 
return listed({Value((x02_30894 - ((d_30860 * u_30899) * 0.52))), Value((((y12_30896 - 0.02) - (v_30900 * 0.32)) + (0.05 * std::sin(num(add(Value((u_30899 * 5.0)), frame5_30845->v))))))});
}
// of2 102455
Value f3964(Value l_32169, Value base9_31972) { 
return Value(function(w3965, "", 1, {base9_31972, l_32169}, 2));
}
// function 102476
Value w3970(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1]; const Value nor_31984 = c.fn->held_()[2];  const Value t64469 = listOf(c[0]); Value a2_32187 = element(t64469, 0.0); Value b_32188 = element(t64469, 1.0); 
return made(SHAPE(572), {({ const Value t64470[] = {element(element(ring5_31981, a2_32187), b_32188)}; call(q2_32182, undefined, t64470, uint32_t(1)); }), ({ const Value t64471[] = {element(element(nor_31984, a2_32187), b_32188)}; call(q2_32182, undefined, t64471, uint32_t(1)); })});
}
// function 102676
Value w4020(const Call& c) { (void)c;   const Value len_31766 = c.fn->held_()[0];  Value a2_32503 = c[0]; 
return Value((({ double t64593 = (num(len_31766) / 2.0); (t64593 - num(get(a2_32503, NM(0), SITE(40229)))); }) / 100.0));
}
// round9 102761
Value f4022(Value P14_32504, Value s2_32505, Value k_32506) { Globals& G = *now_; if (missing(k_32506)) k_32506 = Value(1.0); 
Value d_32507 = ({ const Value t64596[] = {s2_32505}; call(G.shell2_3167, undefined, t64596, uint32_t(1)); }); Value h4_32508 = element(element(s2_32505, (num(lengthOf(s2_32505, SITE(40231))) - 1.0)), 1.0); Value y_32509 = element(element(s2_32505, 0.0), 1.0); double w_32510 = num(({ const Value t64597 = global(NM(39), SITE(40232)); ({ Arr* t64598 = array(1); spread(t64598, ({ const Value t64599 = s2_32505; ({ const Value t64600[] = {Value(function(w4023, "", 1, {}, 2))}; invoke(t64599, NM(41), SITE(40233), t64600, uint32_t(1)); }); })); const Value t64598r = invoke(t64597, NM(252), SITE(40234), t64598->a, uint32_t(t64598->n)); keep(t64598); t64598r; }); }));
(void)({ const Value t64601 = P14_32504; ({ const Value t64602[] = {d_32507, y_32509, h4_32508, listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.14), G.SH_3170, Value(0.27)}), listed({Value(0.4), G.SH_3170, Value(0.0)})})}; invoke(t64601, NM(192), SITE(40235), t64602, uint32_t(4)); }); });
(void)({ const Value t64603 = P14_32504; ({ const Value t64604[] = {d_32507, y_32509, h4_32508, listed({listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.25 + (0.2 * num(k_32506))))})})}; invoke(t64603, NM(192), SITE(40236), t64604, uint32_t(4)); }); });
double a2_32511 = (0.15 + (0.2 * num(k_32506)));
(void)({ const Value t64605 = P14_32504; ({ const Value t64606[] = {d_32507, Value((-w_32510)), Value(w_32510), listed({listed({Value(0.0), G.SH_3170, Value(a2_32511)}), listed({Value(0.05), G.SH_3170, Value((a2_32511 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_32506)))), G.SH_3170, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_32506)))), G.SH_3170, Value(0.0)}), listed({Value(0.95), G.SH_3170, Value((a2_32511 * 0.45))}), listed({Value(1.0), G.SH_3170, Value(a2_32511)})})}; invoke(t64605, NM(1708), SITE(40237), t64606, uint32_t(4)); }); });
return undefined;
}
// freight 104968
Value f4062(Value P14_32666, Value k_32667, double x_32668, double y_32669, double m3_32670, Value col_32671, bool front5_32672) { Globals& G = *now_; 
Value c2_32673 = get(P14_32666, NM(99), SITE(40487)); Value o_32674 = get(P14_32666, NM(80), SITE(40488)); Value b_32675 = get(P14_32666, NM(107), SITE(40489));
(void)({ const Value t65173 = c2_32673; invoke(t65173, NM(54), SITE(40490), nullptr, uint32_t(0)); });
(void)({ const Value t65174 = c2_32673; ({ const Value t65175[] = {Value(x_32668), Value(y_32669)}; invoke(t65174, NM(153), SITE(40491), t65175, uint32_t(2)); }); });
(void)({ const Value t65176 = c2_32673; ({ const Value t65177[] = {Value(m3_32670), Value(m3_32670)}; invoke(t65176, NM(128), SITE(40492), t65177, uint32_t(2)); }); });
(void)({ const Value t65178 = made(SHAPE(595), {Value(true)}); set(P14_32666, NM(80), t65178, SITE(40493)); t65178; });
(void)({ const Value t65188 = ({ Obj* t65179 = object(6); copyInto(t65179, b_32675); t65179->put(NM(31), col_32671); t65179->put(NM(98), ({ const Value t65180 = col_32671; ({ const Value t65181[] = {Value(function(w4063, "", 1, {}, 2))}; invoke(t65180, NM(41), SITE(40494), t65181, uint32_t(1)); }); })); t65179->put(NM(179), ({ const Value t65182 = col_32671; ({ const Value t65183[] = {Value(function(w4064, "", 1, {}, 2))}; invoke(t65182, NM(41), SITE(40495), t65183, uint32_t(1)); }); })); t65179->put(NM(233), ({ const Value t65184 = col_32671; ({ const Value t65185[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t65184, NM(41), SITE(40496), t65185, uint32_t(1)); }); })); t65179->put(NM(196), ({ const Value t65186 = col_32671; ({ const Value t65187[] = {Value(function(w4066, "", 1, {}, 2))}; invoke(t65186, NM(41), SITE(40497), t65187, uint32_t(1)); }); })); Value{t65179}; }); set(P14_32666, NM(107), t65188, SITE(40498)); t65188; });
(void)({ const Value t65189 = element(G.KINDS7_3188, k_32667); const Value t65190 = element(t65189, (front5_32672 ? TX(645) : TX(2321))); ({ const Value t65191[] = {P14_32666}; call(t65190, t65189, t65191, uint32_t(1)); }); });
(void)({ const Value t65192 = o_32674; set(P14_32666, NM(80), t65192, SITE(40499)); t65192; });
(void)({ const Value t65193 = b_32675; set(P14_32666, NM(107), t65193, SITE(40500)); t65193; });
(void)({ const Value t65194 = c2_32673; invoke(t65194, NM(61), SITE(40501), nullptr, uint32_t(0)); });
return undefined;
}
// run9 107724
Value f4095(double i_32848, Value side7_32849, Value shut3_32839, Value p_32838, Value n3_32840) { 
Value a2_32850 = f4093((i_32848 - 1.0), shut3_32839, p_32838, n3_32840); Value b_32851 = f4093(i_32848, shut3_32839, p_32838, n3_32840); Value c2_32852 = f4093((i_32848 + 1.0), shut3_32839, p_32838, n3_32840);
if (truthy(({ const Value t65773 = ({ const Value t65772 = get(b_32851, NM(1127), SITE(40736)); truthy(t65772) ? t65772 : Value(!truthy(a2_32850)); }); truthy(t65773) ? t65773 : Value(!truthy(c2_32852)); }))) {
return null;
}
double u_32853 = f4094(a2_32850, b_32851); double v_32854 = f4094(b_32851, c2_32852); double x_32855 = (({ Value t65774 = get(c2_32852, NM(0), SITE(40737)); (num(t65774) - num(get(a2_32850, NM(0), SITE(40738)))); }) / (u_32853 + v_32854)); double y_32856 = (({ Value t65775 = get(c2_32852, NM(33), SITE(40739)); (num(t65775) - num(get(a2_32850, NM(33), SITE(40740)))); }) / (u_32853 + v_32854));
return listed({Value(x_32855), Value(y_32856)});
}
// cyl2 127025
Value f4150(double a2_33224, Value p_33220, Value hot3_33222, Value s2_33221) { Globals& G = *now_; 
double c2_33225 = std::cos(a2_33224); double z_33226 = std::fabs(std::sin(a2_33224)); double y02_33227 = (0.2 * c2_33225); double y12_33228 = (0.62 * c2_33225); double w_33229 = 0.13; double lo_33230 = (Jmin(y02_33227, y12_33228) - ((w_33229 * z_33226) * 0.8)); double hi_33231 = (Jmax(y02_33227, y12_33228) + ((w_33229 * z_33226) * 0.8)); Value G14_33232 = ({ const Value t66507 = p_33220; ({ const Value t66508[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), TX(2447)}), listed({Value(1.0), TX(2446)})}; invoke(t66507, NM(192), SITE(41177), t66508, uint32_t(7)); }); });
(void)({ const Value t66509 = p_33220; ({ const Value t66510[] = {Value((-0.13)), Value(lo_33230), Value(0.26), Value((hi_33231 - lo_33230)), G14_33232, G.INK6_3773, Value(0.02)}; invoke(t66509, NM(97), SITE(41178), t66510, uint32_t(7)); }); });
{ double y_33233 = (lo_33230 + 0.02);
for (; (y_33233 < hi_33231); (void)(y_33233 = (y_33233 + 0.026))) {
(void)({ const Value t66512 = p_33220; ({ const Value t66513[] = {listed({listed({Value((-0.135)), Value(y_33233)}), listed({Value(0.135), Value(y_33233)})}), TX(2439), Value(0.007)}; invoke(t66512, NM(156), SITE(41179), t66513, uint32_t(3)); }); });
} }
if (less(hot3_33222, Value(0.02), 1)) {
(void)({ const Value t66514 = p_33220; ({ const Value t66515[] = {Value((num(hot3_33222) * 0.55)), Value(function(w4151, "", 1, {Value(lo_33230), Value(hi_33231)}, 2))}; invoke(t66514, NM(952), SITE(41180), t66515, uint32_t(2)); }); });
}
if ((z_33226 > 0.7)) {
{
(void)({ const Value t66516 = p_33220; ({ const Value t66517[] = {Value(0.0), Value(((lo_33230 + hi_33231) / 2.0)), Value(0.085), TX(2448)}; invoke(t66516, NM(80), SITE(41181), t66517, uint32_t(4)); }); });
for (Walk t66518(listed({Value((-1.0)), Value(1.0)})); t66518.next();) { Value d_33235 = t66518.now();
(void)({ const Value t66519 = p_33220; ({ const Value t66520[] = {Value(((num(d_33235) * 0.075) - 0.04)), Value((((lo_33230 + hi_33231) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(2423), G.INK6_3773, Value(0.02)}; invoke(t66519, NM(97), SITE(41182), t66520, uint32_t(7)); }); });
}
}
} else {
{
double q2_33236 = ((c2_33225 > 0.0) ? hi_33231 : lo_33230);
(void)({ const Value t66521 = p_33220; ({ const Value t66522[] = {Value((-0.11)), Value((q2_33236 - ((c2_33225 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3773, Value(0.015)}; invoke(t66521, NM(97), SITE(41183), t66522, uint32_t(7)); }); });
(void)({ const Value t66523 = p_33220; ({ const Value t66524[] = {Value(0.01), Value((q2_33236 - ((c2_33225 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(2423), G.INK6_3773, Value(0.015)}; invoke(t66523, NM(97), SITE(41184), t66524, uint32_t(7)); }); });
(void)({ const Value t66525 = p_33220; ({ const Value t66526[] = {listed({listed({Value(0.12), Value(((c2_33225 > 0.0) ? lo_33230 : hi_33231))}), listed({Value(0.1), Value(q2_33236)})}), TX(2440), Value(0.014)}; invoke(t66525, NM(156), SITE(41185), t66526, uint32_t(3)); }); });
}
}
if (((c2_33225 < 0.0) && !equal(get(s2_33221, NM(1634), SITE(41186)), Value(0.0)))) {
{
(void)({ const Value t66527 = p_33220; ({ const Value t66528[] = {Value((-0.12)), Value((lo_33230 + 0.01)), Value(0.24), Value(0.028), G.EARTH_3776, Value(0.0)}; invoke(t66527, NM(97), SITE(41187), t66528, uint32_t(6)); }); });
(void)({ const Value t66529 = p_33220; ({ const Value t66530[] = {Value((-0.04)), Value((lo_33230 + 0.06)), Value(0.12), Value(0.022), G.CLOD_3777, Value(0.0)}; invoke(t66529, NM(97), SITE(41188), t66530, uint32_t(6)); }); });
(void)({ const Value t66531 = p_33220; ({ const Value t66532[] = {Value((-0.13)), Value((lo_33230 + 0.11)), Value(0.1), Value(0.02), G.EARTH_3776, Value(0.0)}; invoke(t66531, NM(97), SITE(41189), t66532, uint32_t(6)); }); });
}
}
return undefined;
}
// amends 139338
Value f4259(Value s2_33951, Value k_33952, Value id_33953, Box* own8_33837, Box* makeCar2_33851, Box* between6_33840, Box* pick7_33841, Box* worth3_33863, Box* stamp3_33836, Box* note2_33829, Box* carName2_33846, Box* low9_33855) { Globals& G = *now_; 
Value D9_33954 = element(G.DOOMED_162, k_33952); Value lost2_33955 = ({ const Value t67890[] = {s2_33951, id_33953}; call(own8_33837->v, undefined, t67890, uint32_t(2)); }); Value was_33956 = ({ const Value t67894 = ({ Value t67892; t67892 = ({ const Value t67893 = lost2_33955; if (t67893.none()) goto L67891; get(t67893, NM(1091), SITE(42107)); }); L67891: t67892; }); !t67894.none() ? t67894 : Value(0.0); }); Value n3_33957 = ({ const Value t67895[] = {s2_33951, Value(19.0), Value(0.72)}; call(makeCar2_33851->v, undefined, t67895, uint32_t(3)); });
(void)({ const Value t67896 = global(NM(2), SITE(42108)); ({ const Value t67897[] = {n3_33957, made(SHAPE(624), {Value(Jmax(46.0, num(get(n3_33957, NM(1780), SITE(42109))))), Value(Jmax(40.0, num(get(n3_33957, NM(1800), SITE(42110))))), Value(Jmax(30.0, num(get(n3_33957, NM(1808), SITE(42111))))), Value(Jmax(45.0, num(get(n3_33957, NM(1810), SITE(42112))))), Value(Jmin(num(get(n3_33957, NM(31), SITE(42113))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t67898[] = {s2_33951, Value(0.0), Value(600.0)}; call(between6_33840->v, undefined, t67898, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(625), {TX(2568), Value(true), Value(true), Value(0.3)}), made(SHAPE(625), {TX(744), Value(true), Value(true), Value(0.5)}), made(SHAPE(622), {({ const Value t67899[] = {s2_33951, listed({TX(2575), TX(2576), TX(2577)})}; call(pick7_33841->v, undefined, t67899, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2578)})}; invoke(t67896, NM(400), SITE(42114), t67897, uint32_t(2)); }); });
(void)({ const double t67900 = 290000.0; set(n3_33957, NM(1205), Value(t67900), SITE(42115)); t67900; });
(void)({ Value t67902 = get(n3_33957, NM(1824), SITE(42118)); ({ const double t67901 = Jmax(35.0, num(get(get(n3_33957, NM(1824), SITE(42116)), NM(37), SITE(42117)))); set(t67902, NM(37), Value(t67901), SITE(42119)); t67901; }); });
{ double g_33958 = 0.0;
for (; ((g_33958 < 12.0) && ({ Value t67905 = ({ const Value t67904[] = {n3_33957}; call(worth3_33863->v, undefined, t67904, uint32_t(1)); }); less(t67905, Value((0.85 * num(was_33956))), 1); })); (g_33958 = (g_33958 + 1.0))) {
{
(void)({ const double t67906 = Jmax(32.0, (num(get(n3_33957, NM(31), SITE(42120))) - 4.0)); set(n3_33957, NM(31), Value(t67906), SITE(42121)); t67906; });
(void)({ const Value t67907 = n3_33957; const Value t67909 = get(t67907, NM(1822), SITE(42122)); const Value t67910 = add(t67909, Value(20000.0)); set(t67907, NM(1822), t67910, SITE(42123)); t67910; });
}
} }
(void)({ const Value t67913 = ({ const Value t67911 = get(s2_33951, NM(1363), SITE(42124)); ({ const Value t67912[] = {Value(function(w4260, "", 1, {id_33953}, 2))}; invoke(t67911, NM(4), SITE(42125), t67912, uint32_t(1)); }); }); set(s2_33951, NM(1363), t67913, SITE(42126)); t67913; });
(void)({ const Value t67916 = ({ const Value t67914 = get(s2_33951, NM(1825), SITE(42127)); ({ const Value t67915[] = {Value(function(w4261, "", 1, {id_33953}, 2))}; invoke(t67914, NM(4), SITE(42128), t67915, uint32_t(1)); }); }); set(s2_33951, NM(1825), t67916, SITE(42129)); t67916; });
(void)({ const Value t67917 = get(s2_33951, NM(1363), SITE(42130)); ({ const Value t67918[] = {n3_33957}; invoke(t67917, NM(5), SITE(42131), t67918, uint32_t(1)); }); });
(void)f4294(s2_33951, TX(2579), made(SHAPE(626), {element(get(D9_33954, NM(904), SITE(42132)), 0.0), element(get(D9_33954, NM(904), SITE(42133)), 1.0)}));
(void)({ const Value t67921 = ({ const Value t67920 = get(s2_33951, NM(1815), SITE(42136)); Value t67919 = get(t67920, NM(1826), SITE(42134)); if (!truthy(t67919)) { t67919 = Value(array()); set(t67920, NM(1826), t67919, SITE(42135)); } t67919; }); ({ const Value t67922[] = {made(SHAPE(627), {k_33952, Value(0.0), add(({ const Value t67923[] = {s2_33951}; call(stamp3_33836->v, undefined, t67923, uint32_t(1)); }), Value(3.0))})}; invoke(t67921, NM(5), SITE(42137), t67922, uint32_t(1)); }); });
(void)({ const Value t67924[] = {s2_33951, get(D9_33954, NM(1827), SITE(42138))}; call(note2_33829->v, undefined, t67924, uint32_t(2)); });
(void)({ const Value t67925[] = {s2_33951, glue({TX(2580), ({ const Value t67926[] = {get(D9_33954, NM(31), SITE(42139))}; call(carName2_33846->v, undefined, t67926, uint32_t(1)); }), TX(2581), ({ const Value t67927[] = {element(get(D9_33954, NM(904), SITE(42140)), 0.0)}; call(low9_33855->v, undefined, t67927, uint32_t(1)); }), TX(2582), element(get(D9_33954, NM(904), SITE(42141)), 1.0)})}; call(note2_33829->v, undefined, t67925, uint32_t(2)); });
(void)f4258(s2_33951, k_33952);
return undefined;
}
// function 139485
Value w4282(const Call& c) { (void)c;   const Value c2_34024 = c.fn->held_()[0]; const Value q2_34027 = c.fn->held_()[1]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34023 = c.fn->held_()[3];  Value d_34033 = c[0]; 
return ({ const Value t68172 = ({ const Value t68167 = ({ const bool t68166 = (!equal(d_34033, c2_34024) && ({ Value t68164 = get(d_34033, NM(78), SITE(42385)); equal(t68164, get(q2_34027, NM(1780), SITE(42386))); })); !t68166 ? Value(t68166) : ({ const Value t68165[] = {s2_34023, d_34033}; call(ready6_33838->v, undefined, t68165, uint32_t(2)); }); }); !truthy(t68167) ? t68167 : Value(!truthy(get(d_34033, NM(1850), SITE(42387)))); }); !truthy(t68172) ? t68172 : Value(({ Value t68171 = ({ Value t68169; t68169 = ({ const Value t68170 = get(s2_34023, NM(1851), SITE(42388)); if (t68170.none()) goto L68168; get(t68170, NM(171), SITE(42389)); }); L68168: t68169; }); !equal(t68171, get(d_34033, NM(1), SITE(42390))); })); });
}
// function 139211
Value w4329(const Call& c) { (void)c;     Value x_34150 = c[0]; 
return Value(!equal(x_34150, TX(2563)));
}
// function 140426
Value w4457(const Call& c) { (void)c;   const Value what_34557 = c.fn->held_()[0];  Value x_34574 = c[0]; 
return Value(equal(get(x_34574, NM(154), SITE(43864)), what_34557));
}
// function 141473
Value w4487(const Call& c) { (void)c;     Value x_34661 = c[0]; 
return get(x_34661, NM(86), SITE(44274));
}
// function 141478
Value w4488(const Call& c) { (void)c;   const Value q2_34641 = c.fn->held_()[0];  Value i_34663 = c[0]; 
return Value((!equal(get(q2_34641, NM(1960), SITE(44275)), TX(3066)) || !equal(i_34663, Value(19.0))));
}
// callBefore 141565
Value f4503(Value s2_34711) { Globals& G = *now_; 
Value e_34712 = get(s2_34711, NM(1899), SITE(44435));
if ((!truthy(e_34712) || !equal(get(e_34712, NM(1681), SITE(44436)), TX(494)))) {
return null;
}
Value race_34713 = ({ const bool t70401 = equal(get(e_34712, NM(988), SITE(44437)), TX(2795)); !t70401 ? Value(t70401) : get(e_34712, NM(1967), SITE(44438)); });
if (!truthy(get(get(s2_34711, NM(1802), SITE(44439)), NM(1423), SITE(44440)))) {
return TX(3070);
}
if (!truthy(race_34713)) {
return null;
}
if ((less(get(e_34712, NM(930), SITE(44441)), Value(1.0), 1) && ({ Value t70402 = get(e_34712, NM(40), SITE(44442)); equal(t70402, get(e_34712, NM(930), SITE(44443))); }))) {
return TX(3071);
}
Value m3_34714 = ({ Value t70403 = get(s2_34711, NM(1841), SITE(44444)); element(t70403, get(e_34712, NM(1967), SITE(44445))); });
if (truthy(({ const bool t70406 = equal(get(e_34712, NM(9), SITE(44446)), TX(3020)); t70406 ? Value(t70406) : ({ const Value t70405 = m3_34714; !truthy(t70405) ? t70405 : Value(less(({ Value t70404 = get(m3_34714, NM(32), SITE(44447)); add(t70404, get(m3_34714, NM(156), SITE(44448))); }), Value(1.0), 1)); }); }))) {
return TX(3072);
}
if (((equal(get(e_34712, NM(9), SITE(44449)), TX(511)) && equal(get(e_34712, NM(40), SITE(44450)), Value(1.0))) && !truthy(get(e_34712, NM(1986), SITE(44451))))) {
{
Value l_34715 = ({ const Value t70407 = global(NM(2), SITE(44452)); ({ const Value t70408[] = {G.CLASSES_4169}; invoke(t70407, NM(415), SITE(44453), t70408, uint32_t(1)); }); }); Value k_34716 = ({ const Value t70409 = l_34715; ({ const Value t70410[] = {get(e_34712, NM(1925), SITE(44454))}; invoke(t70409, NM(328), SITE(44455), t70410, uint32_t(1)); }); }); Value was_34717 = ({ const Value t70411 = l_34715; ({ const Value t70412[] = {({ const Value t70413 = get(get(s2_34711, NM(1815), SITE(44456)), NM(1987), SITE(44457)); !t70413.none() ? t70413 : get(e_34712, NM(1925), SITE(44458)); })}; invoke(t70411, NM(328), SITE(44459), t70412, uint32_t(1)); }); });
if (less(k_34716, ({ const Value t70414 = get(get(s2_34711, NM(1815), SITE(44460)), NM(1988), SITE(44461)); !t70414.none() ? t70414 : k_34716; }), 1)) {
return TX(606);
}
if (less(k_34716, was_34717, 0)) {
return TX(3073);
}
}
}
return null;
}
// function 143007
Value w4606(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35086 = c[0]; 
return Value((num(q2_35086) * (0.2 + (0.8 * num(d_35077)))));
}
// rick 143059
Value f4612(Value p_35114, double g_35115, bool out7_35116, Value dim6_35117) { Globals& G = *now_; 
double k_35118 = 0.13; double x_35119 = ((out7_35116 ? 0.17 : 0.05) - (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45936))) * k_35118)); double y_35120 = (g_35115 * 0.55); double tail3_35121 = (x_35119 + (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45937))) * k_35118));
(void)({ const Value t71966 = p_35114; ({ const Value t71967[] = {Value(22.0), Value(x_35119), Value(y_35120), Value(k_35118), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t71966, NM(898), SITE(45938), t71967, uint32_t(5)); }); });
if (!out7_35116) {
return undefined;
}
(void)({ const Value t71968 = p_35114; ({ const Value t71969[] = {listed({listed({Value((tail3_35121 - 0.002)), Value((y_35120 + 0.034))}), listed({Value((tail3_35121 + 0.012)), Value((y_35120 + 0.034))}), listed({Value((tail3_35121 + 0.01)), Value((y_35120 + 0.088))}), listed({Value((tail3_35121 + 0.002)), Value((y_35120 + 0.092))})}), TX(1510), Value(0.0)}; invoke(t71968, NM(571), SITE(45939), t71969, uint32_t(3)); }); });
(void)({ const Value t71970 = p_35114; ({ const Value t71971[] = {listed({listed({Value((tail3_35121 + 0.003)), Value((y_35120 + 0.092))}), listed({Value((tail3_35121 - 0.05)), Value((y_35120 + 0.112))})}), ({ const Value t71972[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim6_35117, undefined, t71972, uint32_t(1)); }), Value(0.008)}; invoke(t71970, NM(156), SITE(45940), t71971, uint32_t(3)); }); });
(void)({ const Value t71973 = p_35114; ({ const Value t71974[] = {listed({listed({Value((tail3_35121 + 0.012)), Value((y_35120 + 0.088))}), listed({Value((tail3_35121 - 0.03)), Value((y_35120 + 0.105))})}), TX(1525), Value(0.003)}; invoke(t71973, NM(156), SITE(45941), t71974, uint32_t(3)); }); });
(void)({ const Value t71975 = p_35114; ({ const Value t71976[] = {Value((tail3_35121 - 0.115)), Value((y_35120 - 0.004)), Value(0.085), Value(0.012), ({ const Value t71977[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim6_35117, undefined, t71977, uint32_t(1)); }), Value(0.0)}; invoke(t71975, NM(97), SITE(45942), t71976, uint32_t(6)); }); });
(void)({ const Value t71978 = p_35114; ({ const Value t71979[] = {Value((tail3_35121 - 0.073)), Value((y_35120 + 0.008)), Value(function(w4613, "", 1, {}, 2)), Value(0.0), Value(k_35118)}; invoke(t71978, NM(404), SITE(45943), t71979, uint32_t(5)); }); });
return undefined;
}
// function 143197
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35199 = c[0]; 
return ({ const Value t72124[] = {p2_35199, made(SHAPE(749), {Value(equal(get(s2_35158, NM(2030), SITE(46038)), TX(642)))})}; call(G.pegboard_3743, undefined, t72124, uint32_t(2)); });
}
// function 144511
Value w4745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35605 = c[0]; 
for (Walk t72967(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t72967.next();) { const Value t72968 = listOf(t72967.now()); Value a2_35606 = element(t72968, 0.0); Value b_35607 = element(t72968, 1.0); Value r_35608 = element(t72968, 2.0); Value n3_35609 = element(t72968, 3.0);
{
{ double q3_35610 = 0.0;
for (; less(Value(q3_35610), n3_35609, 0); (q3_35610 = (q3_35610 + 1.0))) {
(void)({ const Value t72970 = p2_35605; ({ const Value t72971[] = {a2_35606, b_35607, Value(function(w4746, "", 1, {r_35608}, 2)), Value((({ double t72972 = q3_35610; (t72972 * num(G.TAU68_4421)); }) / num(n3_35609)))}; invoke(t72970, NM(404), SITE(46567), t72971, uint32_t(4)); }); });
} }
(void)({ const Value t72973 = p2_35605; ({ const Value t72974[] = {a2_35606, b_35607, r_35608, TX(3694), TX(3583), Value(0.006)}; invoke(t72973, NM(80), SITE(46568), t72974, uint32_t(6)); }); });
(void)({ const Value t72975 = p2_35605; ({ const Value t72976[] = {a2_35606, b_35607, Value((num(r_35608) * 0.3)), TX(3695), Value(0.0)}; invoke(t72975, NM(80), SITE(46569), t72976, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144533
Value w4752(const Call& c) { Globals& G = *now_; (void)c;     Value __35619 = c[0]; Value n3_35620 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t73000 = add(n3_35620, Value(0.5)); (num(t73000) * num(G.TAU68_4421)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t73001 = add(n3_35620, Value(0.5)); (num(t73001) * num(G.TAU68_4421)); }) / 8.0)) * 0.225)))});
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
// function 146333
Value w4904(const Call& c) { (void)c;   const Value e_36094 = c.fn->held_()[0];  Value p3_36099 = c[0]; 
return f4139(p3_36099, e_36094, made(SHAPE(792), {Value(0.0), Value(1.0)}));
}
// function 146617
Value w4925(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36149 = c[0]; 
double a2_36150 = (0.16 * std::sin((num(t_36130) * 0.5)));
(void)({ const Value t74702 = p2_36149; ({ const Value t74703[] = {Value(a2_36150), Value(0.0), Value(function(w4926, "", 1, {t_36130}, 2)), Value(0.0), Value(((std::cos((num(t_36130) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t74702, NM(404), SITE(47478), t74703, uint32_t(6)); }); });
return undefined;
}
// at 147924
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   const double b_36704 = num(c.fn->held_()[0]); const double a2_36703 = num(c.fn->held_()[1]); const Value from3_36714 = c.fn->held_()[2]; const double go4_36709 = num(c.fn->held_()[3]); const double top2_36710 = num(c.fn->held_()[4]); const Value G14_36702 = c.fn->held_()[5]; const Value x02_36707 = c.fn->held_()[6]; const Value x12_36708 = c.fn->held_()[7]; const Value tall_36713 = c.fn->held_()[8]; const double m3_36712 = num(c.fn->held_()[9]); const double c2_36705 = num(c.fn->held_()[10]); const double d_36706 = num(c.fn->held_()[11]); const double back4_36715 = num(c.fn->held_()[12]); const double low9_36711 = num(c.fn->held_()[13]);  Value t_36716 = c[0]; 
if (less(t_36716, Value(b_36704), 0)) {
{
Value u2_36719 = ({ const Value t75879[] = {Value(((num(t_36716) - a2_36703) / (b_36704 - a2_36703)))}; call(G.clamp38_4607, undefined, t75879, uint32_t(1)); }); Value x2_36720 = add(from3_36714, Value((go4_36709 * num(u2_36719))));
return made(SHAPE(850), {x2_36720, Value(top2_36710), Value(1.0), (less(t_36716, Value(a2_36703), 0) ? (less(get(G14_36702, NM(401), SITE(48214)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48213)), Value(0.3))})}) : Value(array())) : ({ Arr* t75880 = array(2); spread(t75880, (less(get(G14_36702, NM(401), SITE(48216)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48215)), Value(0.3))})}) : Value(array()))); t75880->push(listed({Value((num(x02_36707) - 0.3)), x2_36720, Value((m3_36712 - 0.08)), tall_36713})); Value{t75880}; }))});
}
}
Value u_36717 = ({ const Value t75881[] = {Value(((num(t_36716) - c2_36705) / (d_36706 - c2_36705)))}; call(G.clamp38_4607, undefined, t75881, uint32_t(1)); }); double x_36718 = (back4_36715 + (go4_36709 * num(u_36717)));
return made(SHAPE(850), {Value(x_36718), Value(low9_36711), Value(0.0), (less(t_36716, Value(d_36706), 0) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), Value((m3_36712 - 0.08)), add(get(G14_36702, NM(401), SITE(48217)), Value(0.3))}), listed({Value((num(x02_36707) - 0.3)), Value(x_36718), Value((-0.2)), Value((m3_36712 + 0.06))})}) : null)});
}
// view 148009
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36779 = c.fn->held_()[0]; const double B8_36782 = num(c.fn->held_()[1]);  Value t_36798 = c[0]; 
return listed({({ Value t75954 = get(G14_36779, NM(99), SITE(48288)); add(t75954, Value((less(t_36798, Value(B8_36782), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t75956 = ({ const Value t75955[] = {G14_36779}; call(G.close2_4611, undefined, t75955, uint32_t(1)); }); (num(t75956) * (less(t_36798, Value(B8_36782), 0) ? 1.0 : 0.88)); }))});
}
// function 150937
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_37404 = c.fn->held_()[0]; const Value d_37399 = c.fn->held_()[1];  Value p_37422 = c[0]; 
return ({ const Value t77103[] = {p_37422, f3_37404, get(d_37399, NM(191), SITE(48990))}; call(G.tread2_4713, undefined, t77103, uint32_t(3)); });
}
// function 150951
Value w5273(const Call& c) { (void)c;   const Value P14_37425 = c.fn->held_()[0]; const double w_37442 = num(c.fn->held_()[1]);  Value p_37443 = c[0]; 
return ({ const Value t77139 = p_37443; ({ const Value t77140[] = {Value((num(get(P14_37425, NM(99), SITE(49023))) - 0.9)), Value(0.02), Value(function(w5274, "", 1, {Value(w_37442)}, 2))}; invoke(t77139, NM(404), SITE(49024), t77140, uint32_t(3)); }); });
}
// function 151206
Value w5339(const Call& c) { (void)c;   const Value t_37658 = c.fn->held_()[0];  Value p3_37680 = c[0]; 
{ double n3_37681 = 0.0;
for (; (n3_37681 < 3.0); (n3_37681 = (n3_37681 + 1.0))) {
{
Value f3_37682 = f45(t_37658, 0.5, n3_37681, Value(3.0), undefined);
(void)({ const Value t77502 = p3_37680; ({ const Value t77503[] = {Value((0.03 * std::sin(({ double t77504 = (num(f3_37682) * 7.0); (t77504 + n3_37681); })))), Value((0.95 + (num(f3_37682) * 0.3))), Value((0.02 + (0.03 * num(f3_37682)))), glue({TX(4329), Value((0.3 * (1.0 - num(f3_37682)))), TX(74)}), Value(0.0)}; invoke(t77502, NM(80), SITE(49288), t77503, uint32_t(5)); }); });
}
} }
return undefined;
}
// byPlace 155999
Value f5359(Value list4_37772, Value more7_37773) { Globals& G = *now_; 
Value all6_37774 = Value(array()); Value l_37775 = ({ const Value t77726[] = {list4_37772}; call(G.inPlay_3917, undefined, t77726, uint32_t(1)); });
for (Walk t77727(({ Arr* t77728 = array(2); spread(t77728, list4_37772); spread(t77728, more7_37773); Value{t77728}; })); t77727.next();) { Value c2_37776 = t77727.now();
(void)({ const Value t77729 = c2_37776; put(all6_37774, get(c2_37776, NM(78), SITE(49478)), t77729); t77729; });
}
(void)({ Value t77731 = get(global(NM(2156), SITE(49479)), NM(2157), SITE(49480)); ({ const Value t77730 = Value(function(w5360, "", 0, {l_37775}, 2)); put(all6_37774, t77731, t77730); t77730; }); });
(void)({ const Value t77732 = Value(function(w5361, "", 1, {list4_37772}, 2)); set(all6_37774, NM(326), t77732, SITE(49481)); t77732; });
return all6_37774;
}
// keepBest 156271
bool f5380(Value t_37823) { Globals& G = *now_; if (missing(t_37823)) t_37823 = get(G.host3_4947, NM(907), SITE(49777)); 
Value r_37824 = get(G.S36_4966, NM(304), SITE(49778));
if (truthy(({ const Value t77950 = ({ const Value t77949 = ({ const Value t77948 = ({ const Value t77947 = ({ const Value t77946 = get(G.S36_4966, NM(2158), SITE(49779)); truthy(t77946) ? t77946 : Value(!truthy(r_37824)); }); truthy(t77947) ? t77947 : Value(looseEqual(get(r_37824, NM(1919), SITE(49780)), null)); }); truthy(t77948) ? t77948 : get(r_37824, NM(463), SITE(49781)); }); truthy(t77949) ? t77949 : get(r_37824, NM(1344), SITE(49782)); }); truthy(t77950) ? t77950 : Value(less(get(t_37823, NM(1679), SITE(49783)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t77951 = true; set(r_37824, NM(1344), Value(t77951), SITE(49784)); t77951; });
Value b_37825 = ({ const Value t77952 = G.store4_3934; ({ const Value t77953[] = {get(r_37824, NM(167), SITE(49785)), null}; invoke(t77952, NM(147), SITE(49786), t77953, uint32_t(2)); }); });
if (truthy(({ const Value t77955 = b_37825; !truthy(t77955) ? t77955 : Value(({ Value t77954 = get(b_37825, NM(1919), SITE(49787)); less(t77954, get(r_37824, NM(1919), SITE(49788)), 2); })); }))) {
return false;
}
(void)({ const Value t77956 = G.store4_3934; ({ const Value t77957[] = {get(r_37824, NM(167), SITE(49789)), made(SHAPE(953), {get(r_37824, NM(1919), SITE(49790)), get(r_37824, NM(1871), SITE(49791)), get(t_37823, NM(1438), SITE(49792)), get(r_37824, NM(2200), SITE(49793)), get(r_37824, NM(950), SITE(49794)), get(r_37824, NM(28), SITE(49795)), get(r_37824, NM(1751), SITE(49796))})}; invoke(t77956, NM(150), SITE(49797), t77957, uint32_t(2)); }); });
return true;
}
// shell 59
Value w5455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t79313; t79313 = ({ const Value t79315 = ({ const Value t79314 = get(global(NM(1080), SITE(51306)), NM(2293), SITE(51307)); if (t79314.none()) goto L79312; get(t79314, NM(2294), SITE(51308)); }); if (t79315.none()) goto L79312; get(t79315, NM(1802), SITE(51309)); }); L79312: t79313; });
}
// function 77
Value w5459(const Call& c) { (void)c;   const Value o_38049 = c.fn->held_()[0]; const Value f3_38048 = c.fn->held_()[1];  Value a2_38050 = restArgs(c, 0); 
(void)({ Arr* t79371 = array(1); spread(t79371, a2_38050); const Value t79371r = call(o_38049, undefined, t79371->a, uint32_t(t79371->n)); keep(t79371); t79371r; });
{ try {
(void)({ const Value t79373[] = {({ const Value t79376 = ({ const Value t79374 = a2_38050; ({ const Value t79375[] = {Value(function(w5460, "", 1, {}, 2))}; invoke(t79374, NM(41), SITE(51366), t79375, uint32_t(1)); }); }); ({ const Value t79377[] = {TX(183)}; invoke(t79376, NM(42), SITE(51367), t79377, uint32_t(1)); }); })}; call(f3_38048, undefined, t79373, uint32_t(1)); });
}
 catch (Thrown& t79372) { (void)t79372; 
} }
return undefined;
}
// function 1787
Value w5653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at11_38923 = c.fn->held_()[0]; const double ch2_38920 = num(c.fn->held_()[1]); const Value t_38907 = c.fn->held_()[2]; const Value cw_38915 = c.fn->held_()[3]; const Value x_38906 = c.fn->held_()[4]; const Value fz_38921 = c.fn->held_()[5]; const Value B8_38910 = c.fn->held_()[6]; const Value desk_38912 = c.fn->held_()[7];  const Value t81424 = listOf(c[0]); Value k_38935 = element(t81424, 0.0); Value name_38936 = element(t81424, 1.0); Value unit2_38937 = element(t81424, 2.0); Value dec_38938 = element(t81424, 3.0); Value top2_38939 = element(t81424, 4.0); Value warn_38940 = element(t81424, 5.0); Value alarm_38941 = element(t81424, 6.0); Value t81425 = element(t81424, 7.0); if (t81425.undef()) t81425 = Value(0.0); Value lowest_38942 = t81425; Value t81426 = element(t81424, 8.0); if (t81426.undef()) t81426 = Value(1.0); Value mul_38943 = t81426; Value t81427 = element(t81424, 9.0); if (t81427.undef()) t81427 = Value(0.0); Value plus2_38944 = t81427; Value i_38945 = c[1]; 
const Value t81429 = listOf(({ const Value t81428[] = {i_38945}; call(at11_38923, undefined, t81428, uint32_t(1)); })); Value px3_38946 = element(t81429, 0.0); Value py2_38947 = element(t81429, 1.0); double y_38948 = (num(add(py2_38947, Value(ch2_38920))) - 6.0); Value v_38949 = add(Value((num(({ const Value t81430 = element(t_38907, k_38935); !t81430.none() ? t81430 : Value(0.0); })) * num(mul_38943))), plus2_38944); double p_38951 = f5654(v_38949, lowest_38942, top2_38939, cw_38915); double z_38952 = f5654((less(lowest_38942, Value(0.0), 0) ? Value(0.0) : lowest_38942), lowest_38942, top2_38939, cw_38915); Value c2_38953 = ({ const Value t81431[] = {k_38935, v_38949, warn_38940, alarm_38941}; call(G.worry_150, undefined, t81431, uint32_t(4)); });
if (less(({ const Value t81433 = ({ const Value t81432[] = {c2_38953}; call(G.still_146, undefined, t81432, uint32_t(1)); }); set(x_38906, NM(151), t81433, SITE(53186)); t81433; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t81434[] = {x_38906, name_38936, px3_38946, Value(((y_38948 - 5.0) - (num(fz_38921) * (truthy(B8_38910) ? 1.02 : 0.85)))), Value((truthy(desk_38912) ? 12.5 : 11.5)), TX(4719)}; call(G.label_132, undefined, t81434, uint32_t(6)); });
(void)({ const Value t81436 = ({ const Value t81435[] = {Value(10.5)}; call(G.F_114, undefined, t81435, uint32_t(1)); }); set(x_38906, NM(48), t81436, SITE(53187)); t81436; });
(void)({ const Value t81437[] = {x_38906, unit2_38937, add(px3_38946, cw_38915), Value((y_38948 - 4.5)), Value((truthy(desk_38912) ? 11.5 : 10.5)), TX(4719), TX(32)}; call(G.label_132, undefined, t81437, uint32_t(7)); });
(void)({ Value t81442 = ({ const Value t81438[] = {({ const Value t81439 = get(self, NM(726), SITE(53188)); ({ const Value t81440[] = {k_38935, v_38949, Value((num(top2_38939) - num(lowest_38942))), dec_38938}; invoke(t81439, NM(6), SITE(53189), t81440, uint32_t(4)); }); }), dec_38938}; call(G.fix_115, undefined, t81438, uint32_t(2)); }); Value t81443 = ({ const Value t81441[] = {fz_38921, Value(600.0)}; call(G.F_114, undefined, t81441, uint32_t(2)); }); f19(x_38906, t81442, px3_38946, Value((y_38948 - 4.5)), t81443, (equal(c2_38953, get(G.C_113, NM(59), SITE(53191))) ? get(G.C_113, NM(60), SITE(53190)) : c2_38953), TX(35)); });
(void)({ const Value t81444 = TX(4720); set(x_38906, NM(49), t81444, SITE(53192)); t81444; });
(void)({ const Value t81445 = x_38906; ({ const Value t81446[] = {px3_38946, Value(y_38948), cw_38915, Value(2.0)}; invoke(t81445, NM(235), SITE(53193), t81446, uint32_t(4)); }); });
(void)({ const Value t81447 = c2_38953; set(x_38906, NM(49), t81447, SITE(53194)); t81447; });
(void)({ const Value t81448 = x_38906; ({ const Value t81449[] = {add(px3_38946, Value(Jmin(p_38951, z_38952))), Value(y_38948), Value(std::fabs((p_38951 - z_38952))), Value(2.0)}; invoke(t81448, NM(235), SITE(53195), t81449, uint32_t(4)); }); });
(void)({ const Value t81450 = get(G.C_113, NM(60), SITE(53196)); set(x_38906, NM(49), t81450, SITE(53197)); t81450; });
(void)({ const Value t81451 = x_38906; ({ const Value t81452[] = {Value((num(add(px3_38946, Value(p_38951))) - 1.0)), Value((y_38948 - 1.5)), Value(2.0), Value(5.0)}; invoke(t81451, NM(235), SITE(53198), t81452, uint32_t(4)); }); });
return undefined;
}
// push 1831
Value w5658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_38958 = c[0]; Value idx_38959 = c[1]; Value still11_38960 = c[2]; 
double i_38961 = ({ double t81483 = ({ const Value t81479 = self; const double t81481 = num(get(t81479, NM(78), SITE(53239))); const double t81482 = (t81481 + 1.0); set(t81479, NM(78), Value(t81482), SITE(53240)); t81481; }); Jmod(t81483, num(get(self, NM(86), SITE(53241)))); });
for (Keys t81484(get(self, NM(2415), SITE(53242))); t81484.next();) { Value k_38962 = t81484.now();
(void)({ Value t81487 = element(get(self, NM(2415), SITE(53243)), k_38962); ({ const Value t81486 = (truthy(({ const Value t81485 = still11_38960; !truthy(t81485) ? t81485 : Value(equal(k_38962, TX(1340))); })) ? Value(0.0) : element(row7_38958, element(idx_38959, k_38962))); put(t81487, Value(i_38961), t81486); t81486; }); });
}
return undefined;
}
// back 2614
Value w5739(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39425 = c[0]; Value S37_39426 = c[1]; Value D9_39427 = c[2]; 
Value K_39428 = TX(5014); Value B8_39429 = TX(5015);
(void)({ const Value t82634 = p_39425; ({ const Value t82635[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4961), TX(4958), Value(1.4)}; invoke(t82634, NM(242), SITE(53979), t82635, uint32_t(5)); }); });
(void)({ const Value t82636 = p_39425; ({ const Value t82637[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5016), TX(4804)}; invoke(t82636, NM(204), SITE(53980), t82637, uint32_t(7)); }); });

(void)f5740((-89.0), (-4.0), 58.0, 0.9, p_39425);
(void)f5740(28.0, (-2.0), 58.0, (-0.8), p_39425);
(void)({ const Value t82638 = p_39425; ({ const Value t82639[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t82640 = p_39425; ({ const Value t82641[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5017), TX(5018)}; invoke(t82640, NM(1031), SITE(53981), t82641, uint32_t(6)); }); }), TX(5019), Value(0.8)}; invoke(t82638, NM(204), SITE(53982), t82639, uint32_t(8)); }); });
(void)({ const Value t82642 = p_39425; ({ const Value t82643[] = {S37_39426, get(S37_39426, NM(1067), SITE(53983)), get(S37_39426, NM(252), SITE(53984)), Value(51.6), Value(5.0), TX(5020)}; invoke(t82642, NM(869), SITE(53985), t82643, uint32_t(6)); }); });
(void)({ const Value t82644 = p_39425; ({ const Value t82645[] = {S37_39426, Value(54.0), made(SHAPE(1023), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_39428, K_39428, K_39428})})}; invoke(t82644, NM(2431), SITE(53986), t82645, uint32_t(3)); }); });
(void)({ const Value t82646 = p_39425; ({ const Value t82647[] = {S37_39426, Value(37.0), Value(12.5), B8_39429, made(SHAPE(1021), {LEAN4_39125, TX(5021)})}; invoke(t82646, NM(2432), SITE(53987), t82647, uint32_t(5)); }); });
(void)({ const Value t82648 = p_39425; ({ const Value t82649[] = {add(add(TX(4794), get(S37_39426, NM(2433), SITE(53988))), TX(4808)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3690), made(SHAPE(1024), {Value(38.0)})}; invoke(t82648, NM(565), SITE(53989), t82649, uint32_t(6)); }); });
(void)({ double t82650 = f5694(D9_39427); f5700(p_39425, 28.0, (-2.0), 58.0, t82650, made(SHAPE(1030), {K_39428, Value((-126.0)), Value(126.0)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82651 = p_39425; ({ const Value t82652[] = {get(U2_39121, NM(86), SITE(53990)), Value(28.0), Value((-22.0)), Value(8.0), TX(3690)}; invoke(t82651, NM(565), SITE(53991), t82652, uint32_t(5)); }); });
for (Walk t82653(listed({listed({Value((-28.0)), TX(4752)}), listed({Value(25.0), TX(4751)})})); t82653.next();) { const Value t82654 = listOf(t82653.now()); Value y_39435 = element(t82654, 0.0); Value n3_39436 = element(t82654, 1.0);
{
{ double i_39437 = 0.0;
for (; (i_39437 <= 4.0); (i_39437 = (i_39437 + 1.0))) {
{
Value a2_39438 = ({ const Value t82656[] = {Value(((-52.0) + (i_39437 * 26.0)))}; call(clk2_39110, undefined, t82656, uint32_t(1)); }); double c2_39439 = std::cos(num(a2_39438)); double s2_39440 = std::sin(num(a2_39438));
(void)({ const Value t82657 = p_39425; ({ const Value t82658[] = {((less(y_39435, Value(0.0), 0) ? (i_39437 == 4.0) : (i_39437 == 0.0)) ? TX(5021) : K_39428), Value((truthy(Jmod(i_39437, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_39439 * 27.0))), add(add(y_39435, Value(11.0)), Value((s2_39440 * 27.0))), Value((120.0 + (c2_39439 * 21.0))), add(add(y_39435, Value(11.0)), Value((s2_39440 * 21.0)))}; invoke(t82657, NM(195), SITE(53992), t82658, uint32_t(6)); }); });
}
} }
(void)({ const Value t82659 = p_39425; ({ const Value t82660[] = {n3_39436, Value(120.0), add(y_39435, Value(19.5)), Value(7.0), TX(3690), made(SHAPE(1032), {Value(5.4), Value(34.0)})}; invoke(t82659, NM(565), SITE(53993), t82660, uint32_t(6)); }); });
}
}
{ double i_39441 = 0.0;
for (; (i_39441 < 7.0); (i_39441 = (i_39441 + 1.0))) {
(void)({ const Value t82662 = p_39425; ({ const Value t82663[] = {Value(((-146.0) + (i_39441 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(2477), TX(5022), Value(0.8)}; invoke(t82662, NM(204), SITE(53994), t82663, uint32_t(8)); }); });
} }
(void)({ const Value t82664 = p_39425; ({ const Value t82665[] = {TX(5023), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t82664, NM(195), SITE(53995), t82665, uint32_t(12)); }); });
(void)({ const Value t82666 = p_39425; ({ const Value t82667[] = {TX(5024), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t82666, NM(195), SITE(53996), t82667, uint32_t(8)); }); });
return undefined;
}
// live 4051
Value w5866(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40349 = c[0]; Value S37_40350 = c[1]; Value D9_40351 = c[2]; Value v_40352 = c[3]; 
Value t_40353 = get(v_40352, NM(93), SITE(55233)); Value N8_40354 = TX(5362); Value hub2_40355 = TX(2477);
(void)({ const Value t84805 = listed({({ const Value t84803[] = {t_40353, D9_40351}; call(fuel2_39116, undefined, t84803, uint32_t(2)); }), ({ const Value t84804[] = {t_40353}; call(water5_39115, undefined, t84804, uint32_t(1)); })}); ({ const Value t84806[] = {Value(function(w5867, "", 2, {p_40349, clk2_39110, clamp50_39112, N8_40354, hub2_40355, self}, 2))}; invoke(t84805, NM(12), SITE(55234), t84806, uint32_t(1)); }); });
(void)({ const Value t84812 = listed({listed({TX(5092), ({ const Value t84807 = get(v_40352, NM(171), SITE(55235)); !truthy(t84807) ? t84807 : Value(!truthy(get(t_40353, NM(2178), SITE(55236)))); })}), listed({TX(5092), ({ const Value t84810 = ({ const Value t84808 = get(v_40352, NM(171), SITE(55237)); !truthy(t84808) ? t84808 : get(t_40353, NM(2178), SITE(55238)); }); !truthy(t84810) ? t84810 : Value(less(({ const Value t84809 = get(t_40353, NM(2419), SITE(55239)); truthy(t84809) ? t84809 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84811 = get(v_40352, NM(171), SITE(55240)); !truthy(t84811) ? t84811 : Value(!!truthy(get(t_40353, NM(2445), SITE(55241)))); })}), listed({TX(5092), Value(!!truthy(get(t_40353, NM(522), SITE(55242))))})}); ({ const Value t84813[] = {Value(function(w5868, "", 2, {p_40349}, 2))}; invoke(t84812, NM(12), SITE(55243), t84813, uint32_t(1)); }); });
(void)f5693(p_40349, get(v_40352, NM(867), SITE(55244)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84814 = p_40349; ({ const Value t84815[] = {get(v_40352, NM(57), SITE(55245)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t84816 = v_40352; ({ const Value t84817[] = {TX(5358), TX(5103)}; invoke(t84816, NM(196), SITE(55246), t84817, uint32_t(2)); }); }), ({ Obj* t84818 = object(2); copyInto(t84818, SANS3_39123); t84818->put(NM(2400), Value(14.0)); Value{t84818}; })}; invoke(t84814, NM(2430), SITE(55247), t84815, uint32_t(6)); }); });
for (Walk t84819(listed({listed({Value((-62.0)), ({ const Value t84821[] = {Value(((-110.0) + (220.0 * num(f5698(v_40352, 240.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84821, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t84822 = p_40349; ({ const Value t84823[] = {S37_40350, get(v_40352, NM(28), SITE(55248))}; invoke(t84822, NM(1353), SITE(55249), t84823, uint32_t(2)); }); })})})); t84819.next();) { const Value t84820 = listOf(t84819.now()); Value X_40364 = element(t84820, 0.0); Value w_40365 = element(t84820, 1.0);
{
(void)({ const Value t84824 = p_40349; ({ const Value t84825[] = {X_40364, Value(14.0), w_40365, TX(4826), Value(52.0), Value(2.6), N8_40354, Value(0.0)}; invoke(t84824, NM(522), SITE(55250), t84825, uint32_t(8)); }); });
(void)({ const Value t84826 = p_40349; ({ const Value t84827[] = {X_40364, Value(14.0), Value(10.5), hub2_40355}; invoke(t84826, NM(207), SITE(55251), t84827, uint32_t(4)); }); });
(void)({ const Value t84828 = p_40349; ({ const Value t84829[] = {X_40364, Value(14.0), Value(10.5), Value(0.8), TX(4980)}; invoke(t84828, NM(306), SITE(55252), t84829, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4642
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40388 = c.fn->held_()[0];  Value k_40389 = c[0]; 
return Value((equal(get(element(G.KITS_161, k_40389), NM(897), SITE(55314)), place6_40388) || equal(get(element(G.KITS_161, k_40389), NM(1344), SITE(55315)), place6_40388)));
}
// live 5342
Value w5949(const Call& c) { Globals& G = *now_; (void)c;     Value p_40843 = c[0]; Value S37_40844 = c[1]; Value D9_40845 = c[2]; Value v_40846 = c[3]; 
Value t_40847 = get(v_40846, NM(93), SITE(55927));
(void)({ const Value t85859 = p_40843; ({ const Value t85860[] = {get(v_40846, NM(57), SITE(55928)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t85861 = v_40846; ({ const Value t85862[] = {TX(5472), TX(5475)}; invoke(t85861, NM(196), SITE(55929), t85862, uint32_t(2)); }); }), ({ Obj* t85863 = object(2); copyInto(t85863, G.SQUARE_192); t85863->put(NM(2400), Value(29.0)); Value{t85863}; })}; invoke(t85859, NM(2430), SITE(55930), t85860, uint32_t(6)); }); });
(void)({ const Value t85864 = p_40843; ({ const Value t85865[] = {Value(0.0), Value(0.0), ({ const Value t85866 = p_40843; ({ const Value t85867[] = {S37_40844, get(v_40846, NM(28), SITE(55931))}; invoke(t85866, NM(1353), SITE(55932), t85867, uint32_t(2)); }); }), TX(4797), Value(81.0), Value(6.4), TX(252), Value(20.0)}; invoke(t85864, NM(522), SITE(55933), t85865, uint32_t(8)); }); });
(void)({ const Value t85868 = p_40843; ({ const Value t85869[] = {Value(0.0), Value(0.0), Value(13.0), TX(4787)}; invoke(t85868, NM(207), SITE(55934), t85869, uint32_t(4)); }); });
(void)({ const Value t85870 = p_40843; ({ const Value t85871[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(4916)}; invoke(t85870, NM(306), SITE(55935), t85871, uint32_t(5)); }); });
(void)({ const Value t85872[] = {p_40843, get(v_40846, NM(867), SITE(55936)), Value(118.0), Value(2.0), Value(24.0), TX(5476), Value(28.0)}; call(G.num2_196, undefined, t85872, uint32_t(7)); });
(void)({ const Value t85873 = p_40843; ({ const Value t85874[] = {get(v_40846, NM(2439), SITE(55937)), Value(118.0), Value(19.0), Value(8.0), TX(5474)}; invoke(t85873, NM(60), SITE(55938), t85874, uint32_t(5)); }); });
for (Walk t85875(listed({listed({Value((-18.0)), ({ const Value t85877[] = {t_40847}; call(G.oilT_178, undefined, t85877, uint32_t(1)); }), Value(less(get(t_40847, NM(2179), SITE(55939)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t85878[] = {t_40847}; call(G.water_179, undefined, t85878, uint32_t(1)); }), Value(less(get(t_40847, NM(2437), SITE(55940)), Value(108.0), 1))})})); t85875.next();) { const Value t85876 = listOf(t85875.now()); Value y_40848 = element(t85876, 0.0); Value f3_40849 = element(t85876, 1.0); Value hot3_40850 = element(t85876, 2.0);
{ double i_40851 = 0.0;
for (; (i_40851 < 7.0); (i_40851 = (i_40851 + 1.0))) {
(void)({ const Value t85880 = p_40843; ({ const Value t85881[] = {Value(((-133.0) + (i_40851 * 4.6))), Value((num(y_40848) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_40851 / 7.0)), f3_40849, 0) ? (truthy(hot3_40850) ? TX(4757) : TX(5477)) : TX(5478))}; invoke(t85880, NM(227), SITE(55941), t85881, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5522
Value w5961(const Call& c) { Globals& G = *now_; (void)c;     Value p_40927 = c[0]; Value S37_40928 = c[1]; Value D9_40929 = c[2]; Value v_40930 = c[3]; 
Value t_40931 = get(v_40930, NM(93), SITE(56092));
for (Walk t86131(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t86133[] = {t_40931}; call(G.oilP_177, undefined, t86133, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t86134[] = {t_40931}; call(G.oilT_178, undefined, t86134, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t86135[] = {t_40931, D9_40929}; call(G.press_181, undefined, t86135, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t86136[] = {t_40931}; call(G.water_179, undefined, t86136, uint32_t(1)); })})})); t86131.next();) { const Value t86132 = listOf(t86131.now()); Value px3_40932 = element(t86132, 0.0); Value py2_40933 = element(t86132, 1.0); Value f3_40934 = element(t86132, 2.0);
{
(void)({ const Value t86137 = p_40927; ({ const Value t86138[] = {px3_40932, py2_40933, ({ const Value t86139[] = {Value(((-116.0) + (232.0 * num(({ const Value t86140[] = {f3_40934}; call(G.clamp3_167, undefined, t86140, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86139, uint32_t(1)); }), TX(4826), Value(18.5), Value(3.2), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86137, NM(522), SITE(56093), t86138, uint32_t(9)); }); });
(void)({ const Value t86141 = p_40927; ({ const Value t86142[] = {px3_40932, py2_40933, Value(5.0), TX(5091)}; invoke(t86141, NM(207), SITE(56094), t86142, uint32_t(4)); }); });
}
}
(void)({ const Value t86143 = p_40927; ({ const Value t86144[] = {get(v_40930, NM(57), SITE(56095)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t86145 = v_40930; ({ const Value t86146[] = {TX(5537), TX(5538)}; invoke(t86145, NM(196), SITE(56096), t86146, uint32_t(2)); }); }), ({ Obj* t86147 = object(2); copyInto(t86147, G.BOLD_193); t86147->put(NM(2400), Value(20.0)); Value{t86147}; })}; invoke(t86143, NM(2430), SITE(56097), t86144, uint32_t(6)); }); });
(void)({ const Value t86148 = p_40927; ({ const Value t86149[] = {get(v_40930, NM(867), SITE(56098)), Value(3.0), Value(84.5), Value(13.0), TX(5537), ({ Obj* t86150 = object(2); copyInto(t86150, G.SANS_189); t86150->put(NM(2400), Value(26.0)); Value{t86150}; })}; invoke(t86148, NM(2430), SITE(56099), t86149, uint32_t(6)); }); });
(void)({ const Value t86151 = p_40927; ({ const Value t86152[] = {get(v_40930, NM(2439), SITE(56100)), Value(30.0), Value(85.0), Value(7.0), TX(5537), made(SHAPE(1070), {Value(22.0), Value(700.0)})}; invoke(t86151, NM(60), SITE(56101), t86152, uint32_t(6)); }); });
(void)({ const Value t86153 = p_40927; ({ const Value t86154[] = {Value(0.0), Value((-8.0)), ({ const Value t86155 = p_40927; ({ const Value t86156[] = {S37_40928, get(v_40930, NM(28), SITE(56102))}; invoke(t86155, NM(1353), SITE(56103), t86156, uint32_t(2)); }); }), TX(4797), Value(74.0), Value(5.6), TX(5539), Value(0.0)}; invoke(t86153, NM(522), SITE(56104), t86154, uint32_t(8)); }); });
(void)({ const Value t86157 = p_40927; ({ const Value t86158[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(2477)}; invoke(t86157, NM(207), SITE(56105), t86158, uint32_t(4)); }); });
(void)({ const Value t86159 = p_40927; ({ const Value t86160[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5540)}; invoke(t86159, NM(306), SITE(56106), t86160, uint32_t(5)); }); });
return undefined;
}
// live 5699
Value w5969(const Call& c) { Globals& G = *now_; (void)c;     Value p_40980 = c[0]; Value S37_40981 = c[1]; Value D9_40982 = c[2]; Value v_40983 = c[3]; 
for (Walk t86418(listed({listed({Value((-35.0)), TX(5596), Value(less(get(get(v_40983, NM(93), SITE(56262)), NM(2419), SITE(56263)), Value(0.7), 0))}), listed({Value(35.0), TX(5597), Value(equal(get(v_40983, NM(57), SITE(56264)), TX(39)))})})); t86418.next();) { const Value t86419 = listOf(t86418.now()); Value px3_40984 = element(t86419, 0.0); Value c2_40985 = element(t86419, 1.0); Value on13_40986 = element(t86419, 2.0);
(void)({ const Value t86420 = p_40980; ({ const Value t86421[] = {px3_40984, Value(74.0), Value(6.0), c2_40985, ({ const Value t86422 = get(v_40983, NM(171), SITE(56265)); !truthy(t86422) ? t86422 : on13_40986; }), TX(3818)}; invoke(t86420, NM(217), SITE(56266), t86421, uint32_t(6)); }); });
}
(void)({ const Value t86423 = p_40980; ({ const Value t86424[] = {get(v_40983, NM(57), SITE(56267)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t86425 = v_40983; ({ const Value t86426[] = {TX(5590), TX(5598)}; invoke(t86425, NM(196), SITE(56268), t86426, uint32_t(2)); }); }), ({ Obj* t86427 = object(3); copyInto(t86427, G.DECO_185); t86427->put(NM(32), Value(0.6)); t86427->put(NM(2400), Value(14.0)); Value{t86427}; })}; invoke(t86423, NM(2430), SITE(56269), t86424, uint32_t(6)); }); });
(void)({ const Value t86428 = p_40980; ({ const Value t86429[] = {get(v_40983, NM(867), SITE(56270)), Value(10.5), Value(19.5), Value(12.0), TX(5590), ({ Obj* t86430 = object(4); copyInto(t86430, G.DECO_185); t86430->put(NM(32), Value(0.6)); t86430->put(NM(267), Value(0.34)); t86430->put(NM(2400), Value(29.0)); Value{t86430}; })}; invoke(t86428, NM(2430), SITE(56271), t86429, uint32_t(6)); }); });
(void)({ const Value t86431 = p_40980; ({ const Value t86432[] = {get(v_40983, NM(2439), SITE(56272)), Value(0.0), Value(35.0), Value(6.0), TX(5590), made(SHAPE(1026), {Value(1.0), Value(30.0)})}; invoke(t86431, NM(60), SITE(56273), t86432, uint32_t(6)); }); });
(void)({ const Value t86433 = p_40980; ({ const Value t86434[] = {Value(0.0), Value((-23.0)), ({ const Value t86435 = p_40980; ({ const Value t86436[] = {S37_40981, get(v_40983, NM(28), SITE(56274))}; invoke(t86435, NM(1353), SITE(56275), t86436, uint32_t(2)); }); }), TX(5393), Value(63.0), Value(6.4), TX(3733), Value(14.0)}; invoke(t86433, NM(522), SITE(56276), t86434, uint32_t(8)); }); });
(void)({ const Value t86437 = p_40980; ({ const Value t86438[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t86439 = p_40980; ({ const Value t86440[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t86439, NM(1016), SITE(56277), t86440, uint32_t(3)); }); })}; invoke(t86437, NM(207), SITE(56278), t86438, uint32_t(4)); }); });
return undefined;
}
// clip2 6028
Value f5997(Value c2_41133, Value x_41129) { Globals& G = *now_; 
(void)({ const Value t86928 = c2_41133; set(x_41129, NM(131), t86928, SITE(56583)); t86928; });
(void)({ const double t86929 = 2.6; set(x_41129, NM(135), Value(t86929), SITE(56584)); t86929; });
(void)({ const Value t86930 = TX(70); set(x_41129, NM(129), t86930, SITE(56585)); t86930; });
(void)({ const Value t86931 = x_41129; invoke(t86931, NM(132), SITE(56586), nullptr, uint32_t(0)); });
(void)({ const Value t86932 = x_41129; ({ const Value t86933[] = {Value(22.0), Value(3.0)}; invoke(t86932, NM(139), SITE(56587), t86933, uint32_t(2)); }); });
(void)({ const Value t86934 = x_41129; ({ const Value t86935[] = {Value(56.0), Value(3.0)}; invoke(t86934, NM(138), SITE(56588), t86935, uint32_t(2)); }); });
(void)({ const Value t86936 = x_41129; ({ const Value t86937[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_165 / 2.0)), Value(((-G.PI_165) / 2.0)), Value(true)}; invoke(t86936, NM(146), SITE(56589), t86937, uint32_t(6)); }); });
(void)({ const Value t86938 = x_41129; ({ const Value t86939[] = {Value((-12.0)), Value((-4.2))}; invoke(t86938, NM(138), SITE(56590), t86939, uint32_t(2)); }); });
(void)({ const Value t86940 = x_41129; ({ const Value t86941[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_165) / 2.0)), Value((G.PI_165 / 2.0)), Value(true)}; invoke(t86940, NM(146), SITE(56591), t86941, uint32_t(6)); }); });
(void)({ const Value t86942 = x_41129; ({ const Value t86943[] = {Value(68.0), Value(6.2)}; invoke(t86942, NM(138), SITE(56592), t86943, uint32_t(2)); }); });
(void)({ const Value t86944 = x_41129; invoke(t86944, NM(136), SITE(56593), nullptr, uint32_t(0)); });
return undefined;
}
// rings 7757
Value w6144(const Call& c) { Globals& G = *now_; (void)c;     Value wide3_41800 = c[0]; 
return ({ Value t88790 = G.RINGS_238; element(t88790, Jmax(1.0, Jmin(8.0, std::ceil((num(wide3_41800) / 1.6))))); });
}
// blocks 10502
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value K_42718 = c[0]; Value l_42719 = c[1]; Value T4_42720 = c[2]; 
Value p_42721 = element(l_42719, 0.0); Value P14_42722 = f89(K_42718, made(SHAPE(29), {get(p_42721, NM(0), SITE(59310)), get(p_42721, NM(33), SITE(59311)), get(T4_42720, NM(191), SITE(59312)), ({ const Value t90858[] = {K_42718, get(T4_42720, NM(74), SITE(59313))}; call(G.matAt_381, undefined, t90858, uint32_t(2)); }), get(T4_42720, NM(196), SITE(59314)), get(T4_42720, NM(97), SITE(59315))}), undefined); Value k_42723 = ({ const Value t90859 = T4_42720; ({ const Value t90860[] = {Value(4.0)}; invoke(t90859, NM(97), SITE(59316), t90860, uint32_t(1)); }); }); Value church2_42724 = ({ const bool t90862 = !truthy(get(K_42718, NM(1556), SITE(59317))); !t90862 ? Value(t90862) : ({ const Value t90861[] = {K_42718, get(T4_42720, NM(74), SITE(59318)), get(T4_42720, NM(192), SITE(59319)), Value(104.0)}; call(G.kindAt_373, undefined, t90861, uint32_t(4)); }); });
if (truthy(church2_42724)) {
(void)({ const Value t90863[] = {P14_42722, church2_42724, Value(104.0), get(T4_42720, NM(97), SITE(59320)), Value(double(i32(num(get(T4_42720, NM(192), SITE(59321)))) & i32(511.0)))}; call(G.paintChurch_371, undefined, t90863, uint32_t(5)); });
} else {
if (less(k_42723, Value(0.1), 0)) {
{
(void)({ const Value t90864 = P14_42722; ({ const Value t90865[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t90864, NM(204), SITE(59322), t90865, uint32_t(5)); }); });
(void)({ const Value t90866 = P14_42722; ({ const Value t90867[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_42720, NM(192), SITE(59323)))) & i32(511.0))), made(SHAPE(1110), {Value(0.92)})}; invoke(t90866, NM(214), SITE(59324), t90867, uint32_t(10)); }); });
(void)({ const Value t90868 = P14_42722; ({ const Value t90869[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t90868, NM(217), SITE(59325), t90869, uint32_t(4)); }); });
}
} else {
{ Box* e_42725 = box(Value(0.0));
for (bool t90870 = false;; t90870 = true) { if (t90870) { e_42725 = box(e_42725->v); (e_42725->v = Value((num(e_42725->v) + 1.0)));
 } if (!less(e_42725->v, Value(4.0), 0)) break;
{
double a2_42727 = (num(e_42725->v) * 24.0); double H5_42728 = (17.0 + (7.0 * num(f6323(1.0, T4_42720, e_42725)))); Value q2_42729 = ({ Value t90871 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t90871, double(i32((num(f6323(2.0, T4_42720, e_42725)) * 4.0)) | i32(0.0))); });
(void)({ const Value t90872 = P14_42722; ({ const Value t90873[] = {Value(a2_42727), Value((-3.0)), Value(23.6), Value((H5_42728 + 3.0)), q2_42729}; invoke(t90872, NM(204), SITE(59326), t90873, uint32_t(5)); }); });
if (less(f6323(3.0, T4_42720, e_42725), Value(0.6), 0)) {
(void)({ const Value t90874 = P14_42722; ({ const Value t90875[] = {listed({listed({Value((a2_42727 - 0.4)), Value(H5_42728)}), listed({Value((a2_42727 + 3.0)), Value((H5_42728 + 5.0))}), listed({Value((a2_42727 + 20.6)), Value((H5_42728 + 5.0))}), listed({Value((a2_42727 + 24.0)), Value(H5_42728)})}), ({ const Value t90876 = P14_42722; ({ const Value t90877[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t90876, NM(209), SITE(59327), t90877, uint32_t(1)); }); })}; invoke(t90874, NM(203), SITE(59328), t90875, uint32_t(2)); }); });
}
(void)({ const Value t90878 = P14_42722; ({ const Value t90879[] = {Value((a2_42727 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H5_42728 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t90880 = (num(get(T4_42720, NM(192), SITE(59329))) * 5.0); add(Value(t90880), e_42725->v); }))) & i32(1023.0)))}; invoke(t90878, NM(214), SITE(59330), t90879, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// at11 10517
double f6325(Value p_42737, Value l_42732, Value T4_42733) { 
return ({ double t90906 = ({ Value t90905 = get(p_42737, NM(0), SITE(59355)); (num(t90905) - num(get(element(l_42732, 0.0), NM(0), SITE(59356)))); }); (t90906 / num(get(T4_42733, NM(191), SITE(59357)))); });
}
// function 13616
Value w6529(const Call& c) { (void)c;   const double n3_44290 = num(c.fn->held_()[0]);  Value e_44298 = c[0]; 
return listed({listed({Value(((((-n3_44290) * 3.8) - 1.0) - (num(e_44298) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_44290) * 3.8) - 1.0) - (num(e_44298) * 3.4))), Value(1.2)})});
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
// function 14398
Value w6600(const Call& c) { (void)c;   const Value l_44810 = c.fn->held_()[0]; const Value T4_44811 = c.fn->held_()[1];  Value p_44815 = c[0]; 
return listed({listed({Value(({ double t96930 = ({ Value t96929 = get(p_44815, NM(0), SITE(63358)); (num(t96929) - num(get(element(l_44810, 0.0), NM(0), SITE(63359)))); }); (t96930 / num(get(T4_44811, NM(191), SITE(63360)))); })), Value((-0.2))}), listed({Value(({ double t96932 = ({ Value t96931 = get(p_44815, NM(0), SITE(63361)); (num(t96931) - num(get(element(l_44810, 0.0), NM(0), SITE(63362)))); }); (t96932 / num(get(T4_44811, NM(191), SITE(63363)))); })), Value(1.0)})});
}
// function 14565
Value w6620(const Call& c) { (void)c;   const Value own8_44903 = c.fn->held_()[0];  Value q2_44906 = c[0]; 
return Value(!truthy(({ const Value t97059 = own8_44903; ({ const Value t97060[] = {q2_44906}; invoke(t97059, NM(241), SITE(63426), t97060, uint32_t(1)); }); })));
}
// function 14842
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44945 = c.fn->held_()[0];  Value K_44946 = c[0]; Value i_44947 = c[1]; Value T4_44948 = c[2]; 
if (truthy(({ const Value t97180[] = {K_44946, i_44947, get(i_44947, NM(74), SITE(63519))}; call(G.wet2_482, undefined, t97180, uint32_t(3)); }))) {
(void)({ const Value t97181 = G.sights2_436; const Value t97182 = element(t97181, k_44945); ({ const Value t97183[] = {K_44946, i_44947, T4_44948}; call(t97182, t97181, t97183, uint32_t(3)); }); });
}
return undefined;
}
// carriage 15864
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_45325 = c[0]; Value q2_45326 = c[1]; Value T4_45327 = c[2]; 
if (!truthy(({ const Value t98075[] = {K_45325}; call(G.out_496, undefined, t98075, uint32_t(1)); }))) {
return undefined;
}
Value g_45328 = ({ const Value t98076[] = {K_45325, Value(90.0), Value(1.7), Value((num(({ const Value t98077 = T4_45327; ({ const Value t98078[] = {Value(1.0)}; invoke(t98077, NM(97), SITE(64094), t98078, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98076, uint32_t(4)); }); Value X_45329 = ({ Value t98079 = get(q2_45326, NM(81), SITE(64095)); add(t98079, get(g_45328, NM(0), SITE(64096))); }); Value d_45330 = get(g_45328, NM(85), SITE(64097)); const Value t98082 = listOf(({ const Value t98080 = T4_45327; ({ const Value t98081[] = {Value((num(X_45329) - (num(d_45330) * 3.8)))}; invoke(t98080, NM(6), SITE(64098), t98081, uint32_t(1)); }); })); Value x_45331 = element(t98082, 0.0); Value y_45332 = element(t98082, 1.0); Value P14_45333 = ({ Value t98084 = ({ Obj* t98083 = object(3); copyInto(t98083, T4_45327); t98083->put(NM(0), x_45331); t98083->put(NM(33), y_45332); Value{t98083}; }); f89(K_45325, t98084, made(SHAPE(171), {d_45330})); });
(void)({ const Value t98085 = K_45325; ({ const Value t98086[] = {TX(958), add(X_45329, Value((num(d_45330) * 0.4))), get(q2_45326, NM(74), SITE(64099)), made(SHAPE(383), {d_45330, Value(((num(get(g_45328, NM(1204), SITE(64100))) * 1.8) + 1.0)), TX(6111), get(K_45325, NM(94), SITE(64101))})}; invoke(t98085, NM(914), SITE(64102), t98086, uint32_t(4)); }); });
(void)({ const Value t98087 = K_45325; ({ const Value t98088[] = {TX(958), X_45329, get(q2_45326, NM(74), SITE(64103)), made(SHAPE(383), {d_45330, Value((num(get(g_45328, NM(1204), SITE(64104))) * 1.8)), TX(706), get(K_45325, NM(94), SITE(64105))})}; invoke(t98087, NM(914), SITE(64106), t98088, uint32_t(4)); }); });
for (Walk t98089(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t98089.next();) { const Value t98090 = listOf(t98089.now()); Value a2_45335 = element(t98090, 0.0); Value r_45336 = element(t98090, 1.0);
{
(void)({ const Value t98091 = P14_45333; ({ const Value t98092[] = {a2_45335, r_45336, r_45336, null}; invoke(t98091, NM(207), SITE(64107), t98092, uint32_t(4)); }); });
(void)({ const Value t98093 = P14_45333; ({ const Value t98094[] = {({ const Value t98095 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98096[] = {Value(function(w6713, "", 1, {g_45328, r_45336, a2_45335}, 2))}; invoke(t98095, NM(41), SITE(64108), t98096, uint32_t(1)); }); }), get(P14_45333, NM(196), SITE(64109)), Value(0.7)}; invoke(t98093, NM(205), SITE(64110), t98094, uint32_t(3)); }); });
}
}
(void)({ const Value t98097 = P14_45333; ({ const Value t98098[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t98097, NM(203), SITE(64111), t98098, uint32_t(2)); }); });
(void)({ const Value t98099 = P14_45333; ({ const Value t98100[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_45333, NM(196), SITE(64112)), Value(1.1)}; invoke(t98099, NM(205), SITE(64113), t98100, uint32_t(3)); }); });
(void)({ const Value t98101 = P14_45333; ({ const Value t98102[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_45333, NM(196), SITE(64114)), Value(1.0)}; invoke(t98101, NM(205), SITE(64115), t98102, uint32_t(3)); }); });

(void)f6714((-1.5), made(SHAPE(787), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
(void)f6714((-0.8), made(SHAPE(787), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
(void)f6714(1.0, made(SHAPE(1173), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_45327, X_45329, d_45330, K_45325, P14_45333);
return undefined;
}
// wheelmonument 15903
Value w6717(const Call& c) { Globals& G = *now_; (void)c;     Value K_45351 = c[0]; Value q2_45352 = c[1]; Value T4_45353 = c[2]; 
Value P14_45354 = f89(K_45351, T4_45353, undefined); double R3_45355 = 4.6; Value q1_45356 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t98153 = T4_45353; ({ const Value t98154[] = {get(T4_45353, NM(0), SITE(64150)), get(T4_45353, NM(33), SITE(64151)), Value(4.0)}; invoke(t98153, NM(281), SITE(64152), t98154, uint32_t(3)); }); });
(void)({ const Value t98155 = P14_45354; ({ const Value t98156[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98155, NM(204), SITE(64153), t98156, uint32_t(5)); }); });
(void)({ const Value t98157 = P14_45354; ({ const Value t98158[] = {Value(0.0), Value((R3_45355 + 0.7)), Value(R3_45355), null}; invoke(t98157, NM(207), SITE(64154), t98158, uint32_t(4)); }); });
(void)({ const Value t98159 = P14_45354; ({ const Value t98160[] = {Value(0.0), Value((R3_45355 + 0.7)), Value((R3_45355 * 0.86)), null}; invoke(t98159, NM(207), SITE(64155), t98160, uint32_t(4)); }); });
(void)({ const Value t98161 = P14_45354; ({ const Value t98162[] = {Value(0.0), Value((R3_45355 + 0.7)), Value(0.8), q1_45356}; invoke(t98161, NM(207), SITE(64156), t98162, uint32_t(4)); }); });
(void)({ const Value t98163 = P14_45354; ({ const Value t98164[] = {({ const Value t98165 = global(NM(126), SITE(64157)); ({ const Value t98166[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w6718, "", 2, {Value(R3_45355)}, 2))}; invoke(t98165, NM(127), SITE(64158), t98166, uint32_t(2)); }); }), q1_45356, Value(Jmax(1.4, (0.2 * num(get(T4_45353, NM(191), SITE(64159))))))}; invoke(t98163, NM(205), SITE(64160), t98164, uint32_t(3)); }); });
{ double e_45360 = 0.0;
for (; (e_45360 < 10.0); (e_45360 = (e_45360 + 1.0))) {
{
double u_45361 = ((({ double t98168 = e_45360; (t98168 * G.TAU6_260); }) / 10.0) + 0.3);
(void)({ const Value t98169 = P14_45354; ({ const Value t98170[] = {listed({listed({Value((std::cos(u_45361) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin(u_45361) * R3_45355)))}), listed({Value((std::cos(u_45361) * (R3_45355 + 1.1))), Value(((R3_45355 + 0.7) + (std::sin(u_45361) * (R3_45355 + 1.1))))}), listed({Value((std::cos((u_45361 + 0.22)) * (R3_45355 + 1.0))), Value(((R3_45355 + 0.7) + (std::sin((u_45361 + 0.22)) * (R3_45355 + 1.0))))}), listed({Value((std::cos((u_45361 + 0.24)) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin((u_45361 + 0.24)) * R3_45355)))})}), q1_45356}; invoke(t98169, NM(203), SITE(64161), t98170, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t98174 = ({ const Value t98171[] = {K_45351}; call(G.out_496, undefined, t98171, uint32_t(1)); }); !truthy(t98174) ? t98174 : Value(less(({ const Value t98172 = T4_45353; ({ const Value t98173[] = {Value(2.0)}; invoke(t98172, NM(97), SITE(64162), t98173, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t98175[] = {K_45351, q2_45352, Value(6.0), made(SHAPE(175), {Value((-1.0)), TX(607)})}; call(G.one2_498, undefined, t98175, uint32_t(4)); });
(void)({ const Value t98176 = K_45351; ({ const Value t98177[] = {Value((num(get(q2_45352, NM(81), SITE(64163))) - 2.4)), get(q2_45352, NM(74), SITE(64164)), ({ const Value t98178[] = {K_45351, add(get(q2_45352, NM(78), SITE(64165)), Value(2.0)), made(SHAPE(532), {TX(940)})}; call(G.kids_271, undefined, t98178, uint32_t(3)); })}; invoke(t98176, NM(96), SITE(64166), t98177, uint32_t(3)); }); });
}
}
return undefined;
}
// function 15970
Value w6723(const Call& c) { (void)c;     Value a2_45399 = c[0]; 
return listed({listed({a2_45399, Value(0.0)}), listed({a2_45399, Value(1.1)})});
}
// function 20490
Value w7007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46684 = c[0]; 
return ({ const bool t101722 = !truthy(element(q2_46684, 3.0)); t101722 ? Value(t101722) : ({ const Value t101719 = q2_46684; const Value t101720 = element(t101719, Value(3.0)); ({ const Value t101721[] = {get(self, NM(907), SITE(67520))}; call(t101720, t101719, t101721, uint32_t(1)); }); }); });
}
// look 20556
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46741 = c[0]; Value at11_46742 = c[1]; Value r_46743 = c[2]; 
(void)({ const double t101865 = ({ const double t101864 = G.FAR2_648; set(r_46743, NM(508), Value(t101864), SITE(67660)); t101864; }); set(r_46743, NM(330), Value(t101865), SITE(67661)); t101865; });
(void)({ const double t101867 = ({ const double t101866 = 0.0; set(r_46743, NM(2594), Value(t101866), SITE(67662)); t101866; }); set(r_46743, NM(2595), Value(t101867), SITE(67663)); t101867; });
(void)({ const double t101868 = G.FAR2_648; set(r_46743, NM(815), Value(t101868), SITE(67664)); t101868; });
(void)({ const Value t101869 = null; set(r_46743, NM(877), t101869, SITE(67665)); t101869; });
for (Walk t101870(get(self, NM(156), SITE(67666))); t101870.next();) { Value q2_46744 = t101870.now();
{
if (truthy(({ const Value t101874 = ({ const bool t101872 = (equal(q2_46744, o_46741) || ({ Value t101871 = get(q2_46744, NM(85), SITE(67667)); !equal(t101871, get(o_46741, NM(85), SITE(67668))); })); t101872 ? Value(t101872) : get(q2_46744, NM(497), SITE(67669)); }); truthy(t101874) ? t101874 : Value((((std::fabs((num(((less(get(q2_46744, NM(85), SITE(67671)), Value(0.0), 1) && less(get(q2_46744, NM(6), SITE(67672)), Value(0.0), 0)) ? Value(0.0) : get(q2_46744, NM(6), SITE(67670)))) - num(at11_46742))) > 0.64) && (std::fabs((num(((less(get(q2_46744, NM(85), SITE(67674)), Value(0.0), 1) && less(get(q2_46744, NM(479), SITE(67675)), Value(0.0), 0)) ? Value(0.0) : get(q2_46744, NM(479), SITE(67673)))) - num(at11_46742))) > 0.3)) && !(((less(at11_46742, Value((-0.6)), 0) && ({ Value t101873 = get(o_46741, NM(2546), SITE(67676)); !equal(t101873, ({ 0.0; undefined; })); })) && less(get(q2_46744, NM(85), SITE(67677)), Value(0.0), 1)) && (std::fabs((num(get(q2_46744, NM(6), SITE(67678))) - num(at11_46742))) < 0.55)))); }))) {
continue;
}
double d_46745 = ({ double t101876 = ({ Value t101875 = get(q2_46744, NM(81), SITE(67679)); (num(t101875) - num(get(o_46741, NM(81), SITE(67680)))); }); (t101876 * num(get(o_46741, NM(85), SITE(67681)))); }); double g_46746 = (std::fabs(d_46745) - (num(({ Value t101877 = get(q2_46744, NM(11), SITE(67682)); add(t101877, get(o_46741, NM(11), SITE(67683))); })) / 2.0));
if (((d_46745 > 0.0) || ((d_46745 == 0.0) && ({ Value t101878 = get(q2_46744, NM(1), SITE(67684)); less(t101878, get(o_46741, NM(1), SITE(67685)), 1); })))) {
{
if (less(Value(g_46746), get(r_46743, NM(330), SITE(67686)), 0)) {
{
(void)({ const double t101879 = g_46746; set(r_46743, NM(330), Value(t101879), SITE(67687)); t101879; });
(void)({ const Value t101880 = get(q2_46744, NM(141), SITE(67688)); set(r_46743, NM(2595), t101880, SITE(67689)); t101880; });
(void)({ const Value t101881 = q2_46744; set(r_46743, NM(877), t101881, SITE(67690)); t101881; });
}
}
}
} else {
if (less(Value(g_46746), get(r_46743, NM(508), SITE(67691)), 0)) {
{
(void)({ const double t101882 = g_46746; set(r_46743, NM(508), Value(t101882), SITE(67692)); t101882; });
(void)({ const Value t101883 = get(q2_46744, NM(141), SITE(67693)); set(r_46743, NM(2594), t101883, SITE(67694)); t101883; });
}
}
}
}
}
if ((less(get(o_46741, NM(85), SITE(67695)), Value(0.0), 1) && !equal(get(self, NM(2596), SITE(67696)), null))) {
{
double d_46747 = ({ Value t101884 = get(self, NM(81), SITE(67697)); (num(t101884) - num(get(o_46741, NM(81), SITE(67698)))); }); double g_46748 = (std::fabs(d_46747) - (num(({ Value t101885 = get(self, NM(11), SITE(67699)); add(t101885, get(o_46741, NM(11), SITE(67700))); })) / 2.0));
if (truthy(({ const Value t101888 = get(self, NM(1550), SITE(67701)); !truthy(t101888) ? t101888 : Value(((g_46748 < 3.0) || (((d_46747 > 0.0) && ({ Value t101886 = get(o_46741, NM(141), SITE(67702)); less(t101886, get(self, NM(141), SITE(67703)), 1); })) && ((g_46748 / ({ Value t101887 = get(o_46741, NM(141), SITE(67704)); (num(t101887) - num(get(self, NM(141), SITE(67705)))); })) < 3.0)))); }))) {
return r_46743;
}
double me_46749 = Jmax(0.0, num(({ const Value t101889 = self; ({ const Value t101890[] = {get(self, NM(892), SITE(67706))}; invoke(t101889, NM(454), SITE(67707), t101890, uint32_t(1)); }); })));
bool here3_46750 = ((std::fabs((me_46749 - num(at11_46742))) < 0.66) || (std::fabs((num(({ const Value t101891 = self; ({ const Value t101892[] = {get(self, NM(1432), SITE(67708))}; invoke(t101891, NM(454), SITE(67709), t101892, uint32_t(1)); }); })) - num(at11_46742))) < 0.3));
if ((((!here3_46750 && less(at11_46742, Value(0.5), 1)) && less(get(self, NM(2320), SITE(67710)), Value(9.0), 0)) && (d_46747 > 0.0))) {
{
double t_46751 = (({ Value t101896 = get(o_46741, NM(141), SITE(67715)); less(t101896, add(get(self, NM(141), SITE(67716)), Value(0.3)), 1); }) ? ({ double t101895 = ((d_46747 + (num(({ Value t101893 = get(self, NM(11), SITE(67711)); add(t101893, get(o_46741, NM(11), SITE(67712))); })) / 2.0)) + 6.0); (t101895 / ({ Value t101894 = get(o_46741, NM(141), SITE(67713)); (num(t101894) - num(get(self, NM(141), SITE(67714)))); })); }) : 99.0);
(void)(here3_46750 = (t_46751 > (num(get(self, NM(2320), SITE(67717))) - 0.8)));
}
}
if (here3_46750) {
{
if ((d_46747 > 0.0)) {
{
if (less(Value(g_46748), get(r_46743, NM(330), SITE(67718)), 0)) {
{
(void)({ const double t101897 = g_46748; set(r_46743, NM(330), Value(t101897), SITE(67719)); t101897; });
(void)({ const double t101898 = Jmax(0.0, num(get(self, NM(141), SITE(67720)))); set(r_46743, NM(2595), Value(t101898), SITE(67721)); t101898; });
(void)({ const Value t101899 = self; set(r_46743, NM(877), t101899, SITE(67722)); t101899; });
}
}
}
} else {
{
(void)({ const double t101900 = g_46748; set(r_46743, NM(815), Value(t101900), SITE(67723)); t101900; });
if (less(Value(g_46748), get(r_46743, NM(508), SITE(67724)), 0)) {
{
(void)({ const double t101901 = g_46748; set(r_46743, NM(508), Value(t101901), SITE(67725)); t101901; });
(void)({ const double t101902 = Jmax(0.0, num(get(self, NM(141), SITE(67726)))); set(r_46743, NM(2594), Value(t101902), SITE(67727)); t101902; });
}
}
}
}
}
}
}
}
return r_46743;
}
// pour 21714
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value t_47118 = c[0]; 
Value a2_47119 = ({ const Value t103025[] = {t_47118, Value(0.0), Value(0.7)}; call(G.ease2_678, undefined, t103025, uint32_t(3)); });
return made(SHAPE(1231), {Value(0.06), ({ const Value t103026[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_47119}; call(G.mid2_680, undefined, t103026, uint32_t(3)); }), ({ const Value t103027[] = {G.E_682, listed({Value(0.16), Value(0.16)}), a2_47119}; call(G.mid2_680, undefined, t103027, uint32_t(3)); }), Value(0.16)});
}
// read 21782
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value t_47163 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t103112[] = {Value((num(t_47163) * 0.7))}; call(G.sin2_668, undefined, t103112, uint32_t(1)); })))))});
}
// listen 21853
Value w7171(const Call& c) { Globals& G = *now_; (void)c;     Value t_47215 = c[0]; 
return made(SHAPE(1238), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t103189[] = {Value((num(t_47215) * 2.0))}; call(G.sin2_668, undefined, t103189, uint32_t(1)); })))))});
}
// ridge 25383
Value w7227(const Call& c) { (void)c;     Value s2_47470 = c[0]; Value high4_47471 = c[1]; 
Value n3_47472 = ({ const Value t103620 = ({ const Value t103619 = ({ const Value t103617 = s2_47470; ({ const Value t103618[] = {regex(TX(6193), "g")}; invoke(t103617, NM(1014), SITE(69304), t103618, uint32_t(1)); }); }); truthy(t103619) ? t103619 : Value(array()); }); ({ const Value t103621[] = {global(NM(1012), SITE(69305))}; invoke(t103620, NM(41), SITE(69306), t103621, uint32_t(1)); }); });
double y_47473 = 0.0;
{ double i_47474 = 0.0;
for (; ({ double t103623 = (i_47474 + 1.0); less(Value(t103623), lengthOf(n3_47472, SITE(69307)), 0); }); (void)(i_47474 = (i_47474 + 2.0))) {
if ((({ Value t103624 = element(n3_47472, i_47474); less(t103624, Value(((-0.5) * num(high4_47471))), 1); }) && ({ Value t103625 = element(n3_47472, i_47474); less(t103625, Value((0.12 * num(high4_47471))), 0); }))) {
(void)(y_47473 = ({ double t103626 = y_47473; Jmax(t103626, num(element(n3_47472, (i_47474 + 1.0)))); }));
}
} }
return Value(y_47473);
}
// function 25878
Value w7269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47669 = c[0]; Value q2_47670 = c[1]; 
return add(a2_47669, ({ const Value t104028[] = {q2_47670}; call(G.much_805, undefined, t104028, uint32_t(1)); }));
}
// function 25907
Value w7274(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_47688 = c.fn->held_()[0]; const Value side7_47689 = c.fn->held_()[1];   
return ({ const Value t104053 = self; ({ const Value t104054[] = {Value(((std::floor((num(s2_47688) / 10.0)) * 10.0) + 5.0)), side7_47689}; invoke(t104053, NM(2612), SITE(69620), t104054, uint32_t(2)); }); });
}
// function 30528
Value w7470(const Call& c) { (void)c;   const Value S37_48326 = c.fn->held_()[0];  Value g_48327 = c[0]; 
return ({ const Value t106457 = get(g_48327, NM(2620), SITE(71665)); !truthy(t106457) ? t106457 : Value(({ Value t106456 = get(g_48327, NM(81), SITE(71666)); less(t106456, get(get(S37_48326, NM(897), SITE(71667)), NM(81), SITE(71668)), 1); })); });
}
// function 32419
static Sleeper g7518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48475 = c[0]; 
Value a2_48476 = ({ const Value t107510 = S37_48475; ({ const Value t107511[] = {TX(665), ({ const Value t107512 = S37_48475; ({ const Value t107513[] = {TX(35), TX(32)}; invoke(t107512, NM(887), SITE(72428), t107513, uint32_t(2)); }); })}; invoke(t107510, NM(888), SITE(72429), t107511, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107514 = a2_48476; ({ const Value t107515[] = {get(S37_48475, NM(0), SITE(72430)), get(S37_48475, NM(74), SITE(72431))}; invoke(t107514, NM(886), SITE(72432), t107515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107516 = a2_48476; ({ const Value t107517[] = {TX(1096), ({ const Value t107518 = S37_48475; ({ const Value t107519[] = {Value(3.0), Value(5.0)}; invoke(t107518, NM(86), SITE(72433), t107519, uint32_t(2)); }); })}; invoke(t107516, NM(890), SITE(72434), t107517, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107520 = a2_48476; ({ const Value t107521[] = {TX(667), Value(1.4)}; invoke(t107520, NM(890), SITE(72435), t107521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107522 = a2_48476; ({ const Value t107523[] = {Value((equal(get(a2_48476, NM(127), SITE(72436)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t107522, NM(892), SITE(72437), t107523, uint32_t(1)); }); })});
co_return undefined;
}
Value w7518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep4 34489
Value f7713(Value a2_49092, Value c2_49093, Value P14_49075, Value b_49089) { Globals& G = *now_; 
double X_49094 = ({ Value t109950 = add(a2_49092, P14_49075); (num(t109950) - num(get(b_49089, NM(0), SITE(74463)))); }); double Y_49095 = ({ double t109951 = (30.0 - num(c2_49093)); (t109951 - num(get(b_49089, NM(33), SITE(74464)))); });
return ({ const Value t109952[] = {Value(({ Value t109955 = ({ const Value t109953[] = {Value(({ double t109954 = (X_49094 * num(get(b_49089, NM(99), SITE(74465)))); (t109954 + (Y_49095 * num(get(b_49089, NM(81), SITE(74466))))); }))}; call(G.abs7_975, undefined, t109953, uint32_t(1)); }); (num(t109955) - num(get(b_49089, NM(100), SITE(74467)))); })), Value(({ Value t109958 = ({ const Value t109956[] = {Value(({ double t109957 = (Y_49095 * num(get(b_49089, NM(99), SITE(74468)))); (t109957 - (X_49094 * num(get(b_49089, NM(81), SITE(74469))))); }))}; call(G.abs7_975, undefined, t109956, uint32_t(1)); }); (num(t109958) - num(get(b_49089, NM(169), SITE(74470)))); }))}; call(G.max8_974, undefined, t109952, uint32_t(2)); });
}
// function 34566
Value w7727(const Call& c) { (void)c;     Value a2_49150 = c[0]; 
return ({ const Value t110095 = ({ const Value t110094 = get(a2_49150, NM(945), SITE(74557)); !truthy(t110094) ? t110094 : Value(!truthy(get(a2_49150, NM(896), SITE(74558)))); }); !truthy(t110095) ? t110095 : Value(less(get(a2_49150, NM(74), SITE(74559)), Value(24.95), 1)); });
}
// flag 35086
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_49719 = c[0]; Value a2_49720 = c[1]; Value x_49721 = c[2]; Value y_49722 = c[3]; Value m3_49723 = c[4]; Value t_49724 = c[5]; 
Value P14_49725 = ({ const Value t110929[] = {K_49719, a2_49720, x_49721, y_49722, m3_49723}; call(G.pen2_997, undefined, t110929, uint32_t(5)); });
(void)({ const Value t110930 = P14_49725; ({ const Value t110931[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t110932[] = {TX(1822)}; call(t_49724, undefined, t110932, uint32_t(1)); })}; invoke(t110930, NM(195), SITE(75019), t110931, uint32_t(2)); }); });
(void)({ const Value t110933 = P14_49725; ({ const Value t110934[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75020))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75021))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t110935[] = {({ const Value t110936 = get(a2_49720, NM(121), SITE(75022)); truthy(t110936) ? t110936 : TX(819); })}; call(t_49724, undefined, t110935, uint32_t(1)); }), Value(false)}; invoke(t110933, NM(242), SITE(75023), t110934, uint32_t(3)); }); });
return undefined;
}
// turn 46070
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51915 = c[0]; Value seconds_51916 = c[1]; 
if (equal(name_51915, get(self, NM(907), SITE(77658)))) {
return undefined;
}
Value from3_51917 = get(self, NM(907), SITE(77659));
(void)({ const Value t115316 = from3_51917; set(self, NM(1205), t115316, SITE(77660)); t115316; });
(void)({ const Value t115317 = name_51915; set(self, NM(907), t115317, SITE(77661)); t115317; });
(void)({ const double t115318 = (truthy(seconds_51916) ? 0.0 : 1.0); set(self, NM(818), Value(t115318), SITE(77662)); t115318; });
(void)({ const Value t115320 = ({ const Value t115319 = seconds_51916; truthy(t115319) ? t115319 : Value(1.0); }); set(self, NM(142), t115320, SITE(77663)); t115320; });
(void)({ const double t115321 = 0.0; set(self, NM(1143), Value(t115321), SITE(77664)); t115321; });
(void)({ const double t115323 = (truthy(seconds_51916) ? ({ Value t115322 = get(self, NM(916), SITE(77665)); Jmax(num(t115322), (less(seconds_51916, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(916), Value(t115323), SITE(77666)); t115323; });
if (!truthy(seconds_51916)) {
(void)({ const bool t115324 = true; set(self, NM(1313), Value(t115324), SITE(77667)); t115324; });
}
return undefined;
}
// when 46525
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52073 = c[0]; 
return Value(({ Value t115994 = ({ const Value t115992[] = {get(q2_52073, NM(92), SITE(78284)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t115992, uint32_t(3)); }); (num(t115994) * num(({ const Value t115993[] = {get(q2_52073, NM(69), SITE(78285)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t115993, uint32_t(3)); }))); }));
}
// W 47567
Value w8331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(32), SITE(79478)), NM(383), SITE(79479));
}
// sign 48038
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52952 = c[0]; Value X_52953 = c[1]; 
const Value t118306 = K_52952; needObject(t118306); Value c2_52954 = get(t118306, NM(99), SITE(80187)); Value css11_52955 = get(t118306, NM(188), SITE(80188)); Value PX_52956 = get(t118306, NM(260), SITE(80189)); Value PY_52957 = get(t118306, NM(261), SITE(80190)); Value world_52958 = get(t118306, NM(90), SITE(80191)); Value f3_52959 = get(t118306, NM(154), SITE(80192)); Value dz_52960 = get(t118306, NM(249), SITE(80193)); Value L2_52961 = get(t118306, NM(190), SITE(80194)); Value WHITE30_52962 = get(t118306, NM(992), SITE(80195)); Value BLACK22_52963 = get(t118306, NM(993), SITE(80196)); double z_52964 = 26.6; double m3_52965 = (num(f3_52959) / num(add(Value(z_52964), dz_52960))); Value x_52966 = ({ const Value t118307[] = {X_52953, Value(z_52964)}; call(PX_52956, undefined, t118307, uint32_t(2)); }); Value y_52967 = ({ const Value t118308[] = {({ const Value t118309 = world_52958; ({ const Value t118310[] = {X_52953}; invoke(t118309, NM(338), SITE(80197), t118310, uint32_t(1)); }); }), Value(z_52964)}; call(PY_52957, undefined, t118308, uint32_t(2)); });
if ((less(x_52966, Value((num(get(get(K_52952, NM(204), SITE(80198)), NM(0), SITE(80199))) - 30.0)), 0) || less(x_52966, add(get(K_52952, NM(264), SITE(80200)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t118312 = ({ const Value t118311[] = {get(K_52952, NM(195), SITE(80201)), Value(0.9)}; call(css11_52955, undefined, t118311, uint32_t(2)); }); set(c2_52954, NM(131), t118312, SITE(80202)); t118312; });
(void)({ const double t118313 = 1.5; set(c2_52954, NM(135), Value(t118313), SITE(80203)); t118313; });
(void)({ const Value t118314 = c2_52954; invoke(t118314, NM(132), SITE(80204), nullptr, uint32_t(0)); });
(void)({ const Value t118315 = c2_52954; ({ const Value t118316[] = {x_52966, y_52967}; invoke(t118315, NM(139), SITE(80205), t118316, uint32_t(2)); }); });
(void)({ const Value t118317 = c2_52954; ({ const Value t118318[] = {x_52966, Value((num(y_52967) - (1.3 * m3_52965)))}; invoke(t118317, NM(138), SITE(80206), t118318, uint32_t(2)); }); });
(void)({ const Value t118319 = c2_52954; invoke(t118319, NM(136), SITE(80207), nullptr, uint32_t(0)); });
double r_52968 = (0.62 * m3_52965); double Y_52969 = (num(y_52967) - (1.75 * m3_52965)); double lum2_52970 = (0.45 + (0.55 * ({ Value t118320 = get(L2_52961, NM(223), SITE(80208)); Jmax(num(t118320), (truthy(get(K_52952, NM(218), SITE(80209))) ? 0.7 : 0.0)); })));
(void)({ const Value t118321 = TX(70); set(c2_52954, NM(129), t118321, SITE(80210)); t118321; });
(void)({ const Value t118322 = c2_52954; invoke(t118322, NM(132), SITE(80211), nullptr, uint32_t(0)); });
{ double i_52971 = 0.0;
for (; (i_52971 < 3.0); (i_52971 = (i_52971 + 1.0))) {
{
double a2_52972 = (((-M_PI) / 2.0) + (({ double t118324 = i_52971; (t118324 * G.TAU27_1296); }) / 3.0));
(void)({ const Value t118325 = c2_52954; const Value t118326 = element(t118325, (truthy(i_52971) ? TX(87) : TX(88))); ({ const Value t118327[] = {add(x_52966, Value((std::cos(a2_52972) * r_52968))), Value((Y_52969 + (std::sin(a2_52972) * r_52968)))}; call(t118326, t118325, t118327, uint32_t(2)); }); });
}
} }
(void)({ const Value t118328 = c2_52954; invoke(t118328, NM(137), SITE(80212), nullptr, uint32_t(0)); });
(void)({ const Value t118330 = ({ const Value t118329[] = {listed({Value((238.0 * lum2_52970)), Value((238.0 * lum2_52970)), Value((232.0 * lum2_52970))})}; call(css11_52955, undefined, t118329, uint32_t(1)); }); set(c2_52954, NM(49), t118330, SITE(80213)); t118330; });
(void)({ const Value t118331 = c2_52954; invoke(t118331, NM(134), SITE(80214), nullptr, uint32_t(0)); });
(void)({ const Value t118333 = ({ const Value t118332[] = {listed({Value((206.0 * lum2_52970)), Value((44.0 * lum2_52970)), Value((38.0 * lum2_52970))})}; call(css11_52955, undefined, t118332, uint32_t(1)); }); set(c2_52954, NM(131), t118333, SITE(80215)); t118333; });
(void)({ const double t118334 = (0.15 * m3_52965); set(c2_52954, NM(135), Value(t118334), SITE(80216)); t118334; });
(void)({ const Value t118335 = c2_52954; invoke(t118335, NM(136), SITE(80217), nullptr, uint32_t(0)); });
(void)({ const Value t118337 = ({ const Value t118336[] = {BLACK22_52963, Value(0.9)}; call(css11_52955, undefined, t118336, uint32_t(2)); }); set(c2_52954, NM(131), t118337, SITE(80218)); t118337; });
(void)({ const double t118338 = Jmax(1.0, (0.07 * m3_52965)); set(c2_52954, NM(135), Value(t118338), SITE(80219)); t118338; });
(void)({ const Value t118339 = c2_52954; invoke(t118339, NM(132), SITE(80220), nullptr, uint32_t(0)); });
for (Walk t118340(listed({Value(0.02), Value(0.2)})); t118340.next();) { Value e_52973 = t118340.now();
{
(void)({ const Value t118341 = c2_52954; ({ const Value t118342[] = {Value((num(x_52966) - (r_52968 * 0.42))), Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118341, NM(139), SITE(80221), t118342, uint32_t(2)); }); });
(void)({ const Value t118343 = c2_52954; ({ const Value t118344[] = {Value((num(x_52966) - (r_52968 * 0.2))), Value((Y_52969 + (r_52968 * (num(e_52973) - 0.14)))), x_52966, Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118343, NM(322), SITE(80222), t118344, uint32_t(4)); }); });
(void)({ const Value t118345 = c2_52954; ({ const Value t118346[] = {add(x_52966, Value((r_52968 * 0.2))), Value((Y_52969 + (r_52968 * num(add(e_52973, Value(0.14)))))), add(x_52966, Value((r_52968 * 0.42))), Value((Y_52969 + (r_52968 * num(e_52973))))}; invoke(t118345, NM(322), SITE(80223), t118346, uint32_t(4)); }); });
}
}
(void)({ const Value t118347 = c2_52954; invoke(t118347, NM(136), SITE(80224), nullptr, uint32_t(0)); });
return undefined;
}
// wrap2 48172
double f8380(double v_53085, double from4_53086, double n3_53087) { 
return (from4_53086 + Jmod((Jmod((v_53085 - from4_53086), n3_53087) + n3_53087), n3_53087));
}
// sailboats 54630
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value K_54503 = c[0]; Value i_54504 = c[1]; Value T4_54505 = c[2]; 
(void)({ const Value t121671 = get(K_54503, NM(99), SITE(82337)); invoke(t121671, NM(54), SITE(82338), nullptr, uint32_t(0)); });
(void)({ const Value t121672 = G.sights2_436; ({ const Value t121673[] = {K_54503, i_54504, T4_54505}; invoke(t121672, NM(2757), SITE(82339), t121673, uint32_t(3)); }); });
(void)({ const Value t121674 = get(K_54503, NM(99), SITE(82340)); invoke(t121674, NM(61), SITE(82341), nullptr, uint32_t(0)); });
return undefined;
}
// apres 54965
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value K_54705 = c[0]; Value i_54706 = c[1]; Value T4_54707 = c[2]; 
Value P14_54708 = f89(K_54705, T4_54707, undefined); Value sd_54709 = get(i_54706, NM(72), SITE(82678));
(void)({ Value t122204 = ({ const Value t122200 = P14_54708; ({ const Value t122201[] = {Value((-19.0))}; invoke(t122200, NM(76), SITE(82679), t122201, uint32_t(1)); }); }); Value t122205 = ({ const Value t122202 = P14_54708; ({ const Value t122203[] = {Value(0.0)}; invoke(t122202, NM(198), SITE(82680), t122203, uint32_t(1)); }); }); Value t122206 = get(P14_54708, NM(191), SITE(82681)); f194(K_54705, t122204, t122205, t122206, made(SHAPE(396), {Value(15.0), Value(1.0), sd_54709, Value(true)})); });
(void)({ const Value t122207 = P14_54708; ({ const Value t122208[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t122207, NM(204), SITE(82682), t122208, uint32_t(5)); }); });
(void)({ const Value t122209 = P14_54708; ({ const Value t122210[] = {(truthy(({ const Value t122211[] = {K_54705}; call(G.snowy_1467, undefined, t122211, uint32_t(1)); })) ? TX(6459) : TX(6460)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t122209, NM(60), SITE(82683), t122210, uint32_t(5)); }); });
(void)({ const Value t122212 = P14_54708; ({ const Value t122213[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t122212, NM(204), SITE(82684), t122213, uint32_t(5)); }); });
(void)({ const Value t122214 = P14_54708; ({ const Value t122215[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED5_1461}; invoke(t122214, NM(203), SITE(82685), t122215, uint32_t(2)); }); });
(void)({ const Value t122216 = P14_54708; ({ const Value t122217[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_54708, NM(196), SITE(82686)), Value(1.0)}; invoke(t122216, NM(205), SITE(82687), t122217, uint32_t(3)); }); });
(void)({ const Value t122218 = P14_54708; ({ const Value t122219[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t122218, NM(205), SITE(82688), t122219, uint32_t(3)); }); });
(void)({ const Value t122220 = P14_54708; ({ const Value t122221[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t122220, NM(204), SITE(82689), t122221, uint32_t(5)); }); });
(void)({ const Value t122222 = P14_54708; ({ const Value t122223[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t122222, NM(204), SITE(82690), t122223, uint32_t(5)); }); });
{ double e_54710 = 0.0;
for (; (e_54710 <= 12.0); (e_54710 = (e_54710 + 1.0))) {
(void)({ const Value t122225 = P14_54708; ({ const Value t122226[] = {Value((1.8 + (e_54710 * 1.2))), Value(2.45), Value(2.0), ({ Value t122227 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t122227, Jmod(e_54710, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t122225, NM(217), SITE(82691), t122226, uint32_t(6)); }); });
} }
(void)({ const Value t122228 = P14_54708; ({ const Value t122229[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_262, Value(0.42), Value(0.3)}; invoke(t122228, NM(219), SITE(82692), t122229, uint32_t(6)); }); });
(void)({ const Value t122230 = P14_54708; ({ const Value t122231[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_262, Value(0.3), Value(0.3)}; invoke(t122230, NM(219), SITE(82693), t122231, uint32_t(6)); }); });
if ((less(get(get(K_54705, NM(91), SITE(82694)), NM(69), SITE(82695)), Value(0.5), 0) && less(get(K_54705, NM(68), SITE(82696)), Value(9.5), 1))) {
{
double busy3_54711 = (truthy(({ const Value t122232[] = {K_54705}; call(G.snowy_1467, undefined, t122232, uint32_t(1)); })) ? ((less(get(K_54705, NM(68), SITE(82697)), Value(14.5), 1) && less(get(K_54705, NM(68), SITE(82698)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_54712 = 0.0;
for (; (e_54712 < busy3_54711); (e_54712 = (e_54712 + 1.0))) {
(void)({ const Value t122234 = K_54705; ({ const Value t122235[] = {Value(({ double t122238 = ({ double t122236 = (num(get(i_54706, NM(81), SITE(82699))) - 2.0); (t122236 + (e_54712 * 1.45)); }); (t122238 + (0.5 * num(({ const Value t122237[] = {sd_54709, Value(e_54712)}; call(G.hash_29, undefined, t122237, uint32_t(2)); })))); })), Value(({ double t122239 = (num(get(i_54706, NM(74), SITE(82700))) - 1.4); (t122239 - (Jmod(e_54712, 3.0) * 0.7)); })), ({ Obj* t122240 = object(7); copyInto(t122240, ({ const Value t122241 = K_54705; ({ const Value t122242[] = {Value(double(i32(num(add(sd_54709, Value((e_54712 * 5.0))))) & i32(4095.0)))}; invoke(t122241, NM(323), SITE(82701), t122242, uint32_t(1)); }); })); t122240->put(NM(85), Value((truthy(double(i32(e_54712) & i32(1.0))) ? 1.0 : (-1.0)))); t122240->put(NM(84), (truthy(({ const Value t122245 = ({ const Value t122243[] = {K_54705}; call(G.snowy_1467, undefined, t122243, uint32_t(1)); }); !truthy(t122245) ? t122245 : Value((std::sin(({ double t122244 = (num(get(K_54705, NM(94), SITE(82702))) * 3.4); (t122244 + (e_54712 * 1.7)); })) > 0.55)); })) ? TX(940) : ((Jmod(e_54712, 4.0) == 2.0) ? TX(847) : TX(48)))); t122240->put(NM(512), TX(1025)); t122240->put(NM(10), (truthy(double(i32(e_54712) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))); t122240->put(NM(115), Value((truthy(({ const Value t122246[] = {K_54705}; call(G.snowy_1467, undefined, t122246, uint32_t(1)); })) ? 3.0 : 0.0))); t122240->put(NM(116), ({ Value t122247 = G.CAPS_1463; element(t122247, Jmod(e_54712, 6.0)); })); Value{t122240}; })}; invoke(t122234, NM(96), SITE(82703), t122235, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t122248[] = {K_54705}; call(G.snowy_1467, undefined, t122248, uint32_t(1)); }))) {
(void)({ const Value t122249 = P14_54708; ({ const Value t122250[] = {({ const Value t122251 = global(NM(126), SITE(82704)); ({ const Value t122252[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w8617, "", 2, {}, 2))}; invoke(t122251, NM(127), SITE(82705), t122252, uint32_t(2)); }); }), ({ Value t122253 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t122253, double(i32(num(sd_54709)) & i32(1.0))); }), Value(1.1)}; invoke(t122249, NM(205), SITE(82706), t122250, uint32_t(3)); }); });
}
return undefined;
}
// dolomites 55068
Value w8634(const Call& c) { Globals& G = *now_; (void)c;     Value X_54780 = c[0]; Value z_54781 = c[1]; Value base9_54782 = c[2]; Value k_54783 = c[3]; Value sd_54784 = c[4]; 
double off3_54785 = Jmax(0.0, (num(z_54781) - 36.0)); Value R3_54786 = ({ const Value t122348[] = {sd_54784, add(Value(1430.0), k_54783), Value((num(X_54780) / ((num(z_54781) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122348, uint32_t(3)); }); Value q2_54787 = ({ const Value t122349[] = {sd_54784, add(Value(1440.0), k_54783), Value((num(X_54780) / ((num(z_54781) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t122349, uint32_t(3)); });
if (less(z_54781, Value(620.0), 0)) {
return Value(({ Value t122352 = add(base9_54782, Value((off3_54785 * ({ double t122350 = (0.018 + (0.034 * num(R3_54786))); (t122350 + (0.012 * num(q2_54787))); })))); (num(t122352) - (2.4 * num(({ const Value t122351[] = {Value(off3_54785), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122351, uint32_t(3)); })))); }));
}
Value M6_54788 = ({ const Value t122353[] = {sd_54784, X_54780, z_54781}; call(G.crag_1498, undefined, t122353, uint32_t(3)); }); Value jag_54789 = ({ const Value t122354[] = {sd_54784, k_54783, X_54780, z_54781}; call(G.jags_1497, undefined, t122354, uint32_t(4)); });
return ({ Value t122357 = add(base9_54782, Value((less(z_54781, Value(1200.0), 0) ? ({ double t122355 = (16.0 + (26.0 * num(R3_54786))); (t122355 + (num(M6_54788) * (40.0 + (46.0 * num(jag_54789))))); }) : ({ double t122356 = (34.0 + (44.0 * num(R3_54786))); (t122356 + (num(M6_54788) * (84.0 + (116.0 * num(jag_54789))))); })))); add(t122357, Value((5.0 * num(q2_54787)))); });
}
// function 55083
Value w8639(const Call& c) { (void)c;   const Value K_54800 = c.fn->held_()[0]; const Value mat5_54806 = c.fn->held_()[1]; const Value css11_54802 = c.fn->held_()[2]; const Value mixc12_54803 = c.fn->held_()[3]; const Value z_54801 = c.fn->held_()[4]; const Value L2_54804 = c.fn->held_()[5]; const double dark4_54805 = num(c.fn->held_()[6]);  Value q2_54809 = c[0]; 
return (less(get(K_54800, NM(300), SITE(82766)), Value(0.3), 1) ? f8638(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805) : ({ const Value t122375[] = {({ const Value t122376[] = {({ const Value t122377 = K_54800; ({ const Value t122378[] = {z_54801, ({ const Value t122379 = L2_54804; ({ const Value t122380[] = {q2_54809}; invoke(t122379, NM(350), SITE(82763), t122380, uint32_t(1)); }); })}; invoke(t122377, NM(248), SITE(82764), t122378, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82765)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122376, uint32_t(3)); })}; call(css11_54802, undefined, t122375, uint32_t(1)); }));
}
// function 57542
Value w8857(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55792 = c.fn->held_()[0]; const Value K_55791 = c.fn->held_()[1]; const Value P14_55795 = c.fn->held_()[2]; const Value T4_55793 = c.fn->held_()[3]; const Value L2_55798 = c.fn->held_()[4];   
double f3_55819 = (1.0 + (0.3 * num(({ const Value t124737[] = {Value(3.0), get(i_55792, NM(72), SITE(84179)), Value((num(get(K_55791, NM(94), SITE(84180))) * 6.0))}; call(G.noise_30, undefined, t124737, uint32_t(3)); }))));
(void)({ const Value t124738[] = {K_55791, ({ const Value t124739 = P14_55795; ({ const Value t124740[] = {Value((-7.0))}; invoke(t124739, NM(76), SITE(84181), t124740, uint32_t(1)); }); }), ({ const Value t124741 = P14_55795; ({ const Value t124742[] = {Value(0.6)}; invoke(t124741, NM(198), SITE(84182), t124742, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_55793, NM(191), SITE(84183)))) * f3_55819)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_55798, NM(179), SITE(84184)))))}; call(G.glow_1570, undefined, t124738, uint32_t(6)); });
(void)({ const Value t124743 = P14_55795; ({ const Value t124744[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_55819))}), listed({Value((-7.0)), Value((1.1 * f3_55819))}), listed({Value((-6.8)), Value((0.6 * f3_55819))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t124745 = K_55791; ({ const Value t124746[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t124745, NM(188), SITE(84185), t124746, uint32_t(2)); }); }), Value(false)}; invoke(t124743, NM(203), SITE(84186), t124744, uint32_t(3)); }); });
(void)({ const Value t124747[] = {K_55791, i_55792, Value((-9.0)), Value((num(get(i_55792, NM(74), SITE(84187))) - 1.0)), Value((31.0 + Jmod(num(get(i_55792, NM(72), SITE(84188))), 60.0))), made(SHAPE(1163), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124747, uint32_t(6)); });
(void)({ const Value t124748[] = {K_55791, i_55792, Value((-5.0)), Value((num(get(i_55792, NM(74), SITE(84189))) - 1.0)), Value((32.0 + Jmod(num(get(i_55792, NM(72), SITE(84190))), 60.0))), made(SHAPE(1117), {TX(847), TX(1833), Value((-1.0))})}; call(G.people2_1602, undefined, t124748, uint32_t(6)); });
return undefined;
}
// mailboxes 57934
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value q2_56106 = c[1]; Value T4_56107 = c[2]; 
Value P14_56108 = ({ const Value t125682[] = {K_56105, q2_56106, T4_56107}; call(G.straight_1605, undefined, t125682, uint32_t(3)); }); double n3_56109 = (3.0 + double(i32((num(({ const Value t125683 = T4_56107; ({ const Value t125684[] = {Value(1.0)}; invoke(t125683, NM(97), SITE(84867), t125684, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t125685[] = {K_56105, P14_56108, Value(0.2), Value(0.95)}; call(G.post_1611, undefined, t125685, uint32_t(4)); });
(void)({ const Value t125686[] = {K_56105, P14_56108, Value(((n3_56109 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1611, undefined, t125686, uint32_t(4)); });
(void)({ const Value t125687 = P14_56108; ({ const Value t125688[] = {Value((-0.1)), Value(0.92), Value(((n3_56109 * 0.62) + 0.1)), Value(0.09), ({ const Value t125689 = T4_56107; ({ const Value t125690[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t125689, NM(134), SITE(84868), t125690, uint32_t(1)); }); })}; invoke(t125687, NM(204), SITE(84869), t125688, uint32_t(5)); }); });
{ double j_56110 = 0.0;
for (; (j_56110 < n3_56109); (j_56110 = (j_56110 + 1.0))) {
{
double a2_56111 = (j_56110 * 0.62);
(void)({ const Value t125692 = P14_56108; ({ const Value t125693[] = {listed({listed({Value(a2_56111), Value(1.02)}), listed({Value(a2_56111), Value(1.26)}), listed({Value((a2_56111 + 0.08)), Value(1.36)}), listed({Value((a2_56111 + 0.36)), Value(1.36)}), listed({Value((a2_56111 + 0.46)), Value(1.26)}), listed({Value((a2_56111 + 0.46)), Value(1.02)})}), ({ const Value t125694 = T4_56107; ({ const Value t125695[] = {({ Value t125698 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t125698, double(i32((num(({ const Value t125696 = T4_56107; ({ const Value t125697[] = {Value((5.0 + j_56110))}; invoke(t125696, NM(97), SITE(84870), t125697, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t125694, NM(134), SITE(84871), t125695, uint32_t(1)); }); })}; invoke(t125692, NM(203), SITE(84872), t125693, uint32_t(2)); }); });
if (less(({ const Value t125699 = T4_56107; ({ const Value t125700[] = {Value((20.0 + j_56110))}; invoke(t125699, NM(97), SITE(84873), t125700, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125701 = P14_56108; ({ const Value t125702[] = {listed({listed({listed({Value((a2_56111 + 0.4)), Value(1.2)}), listed({Value((a2_56111 + 0.4)), Value(1.5)}), listed({Value((a2_56111 + 0.28)), Value(1.5)})})}), ({ const Value t125703 = T4_56107; ({ const Value t125704[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t125703, NM(134), SITE(84874), t125704, uint32_t(1)); }); }), Value(1.6)}; invoke(t125701, NM(205), SITE(84875), t125702, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// share 58399
Value w8962(const Call& c) { (void)c;     Value K_56383 = c[0]; Value k_56384 = c[1]; 
return Value(function(w8963, "", 1, {K_56383, k_56384}, 2));
}
// function 58979
Value w9005(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K2_56544 = c[0]; 
return ({ const Value t126550 = global(NM(2), SITE(85360)); ({ const Value t126551[] = {f89(K2_56544, made(SHAPE(29), {get(p_56539, NM(0), SITE(85361)), get(p_56539, NM(33), SITE(85362)), get(T4_56538, NM(191), SITE(85363)), ({ const Value t126552[] = {K2_56544, get(T4_56538, NM(74), SITE(85364))}; call(G.near23_1502, undefined, t126552, uint32_t(2)); }), get(T4_56538, NM(196), SITE(85365)), get(T4_56538, NM(97), SITE(85366))}), undefined), made(SHAPE(399), {K2_56544})}; invoke(t126550, NM(400), SITE(85367), t126551, uint32_t(2)); }); });
}
// species 59270
Value w9033(const Call& c) { (void)c;     Value r_56610 = c[0]; 
return (less(r_56610, Value(0.74), 0) ? listed({TX(6940), Value(3.6), Value(9.5)}) : (less(r_56610, Value(0.86), 0) ? listed({TX(6761), Value(1.0), Value(2.2)}) : (less(r_56610, Value(0.94), 0) ? listed({TX(6762), Value(0.8), Value(1.7)}) : listed({TX(6941), Value(2.0), Value(4.0)}))));
}
// species 59584
Value w9044(const Call& c) { (void)c;     Value r_56623 = c[0]; 
return (less(r_56623, Value(0.5), 0) ? listed({TX(6941), Value(2.0), Value(4.6)}) : (less(r_56623, Value(0.74), 0) ? listed({TX(6761), Value(0.8), Value(1.8)}) : (less(r_56623, Value(0.88), 0) ? listed({TX(6762), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.4)}))));
}
// fountains 60609
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value K_57048 = c[0]; Value i_57049 = c[1]; Value T4_57050 = c[2]; 
Value P14_57051 = ({ const Value t127604[] = {K_57048, T4_57050}; call(G.kit3_1717, undefined, t127604, uint32_t(2)); }); Value c2_57052 = get(K_57048, NM(99), SITE(85981)); Value d_57053 = get(get(K_57048, NM(190), SITE(85982)), NM(179), SITE(85983)); Value t_57054 = get(K_57048, NM(94), SITE(85984)); double on13_57055 = (0.35 + (0.65 * num(({ const Value t127605[] = {Value(std::sin(num(({ double t127606 = (num(t_57054) * 0.05); add(Value(t127606), get(i_57049, NM(72), SITE(85985))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t127605, uint32_t(3)); }))));
(void)({ const Value t127607 = P14_57051; ({ const Value t127608[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t127607, NM(204), SITE(85986), t127608, uint32_t(5)); }); });
(void)({ const Value t127609 = P14_57051; ({ const Value t127610[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t127611 = K_57048; ({ const Value t127612[] = {({ const Value t127613 = K_57048; ({ const Value t127614[] = {get(get(K_57048, NM(190), SITE(85987)), NM(238), SITE(85988)), get(get(K_57048, NM(190), SITE(85989)), NM(62), SITE(85990)), Value(0.5)}; invoke(t127613, NM(189), SITE(85991), t127614, uint32_t(3)); }); })}; invoke(t127611, NM(188), SITE(85992), t127612, uint32_t(1)); }); }), Value(false)}; invoke(t127609, NM(203), SITE(85993), t127610, uint32_t(3)); }); });
Value water5_57056 = ({ const Value t127615 = K_57048; ({ const Value t127616[] = {get(get(K_57048, NM(190), SITE(85994)), NM(62), SITE(85995)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_57048, NM(190), SITE(85996)), NM(223), SITE(85997))))))}; invoke(t127615, NM(189), SITE(85998), t127616, uint32_t(3)); }); }); Value l_57057 = Value(array()); Value g_57058 = Value(array());
{ double e_57061 = 0.0;
for (; (e_57061 < 26.0); (e_57061 = (e_57061 + 1.0))) {
{
double a2_57062 = ((-38.0) + (e_57061 * 3.04)); double h4_57063 = f9125(e_57061, on13_57055, t_57054); double lean5_57064 = (2.4 * std::sin(({ double t127618 = (num(t_57054) * 0.5); (t127618 + (e_57061 * 0.3)); })));
(void)({ const Value t127619 = l_57057; ({ const Value t127620[] = {listed({listed({Value(a2_57062), Value(0.9)}), listed({Value((a2_57062 + (lean5_57064 * 0.4))), Value((h4_57063 * 0.7))}), listed({Value((a2_57062 + lean5_57064)), Value(h4_57063)})})}; invoke(t127619, NM(5), SITE(85999), t127620, uint32_t(1)); }); });
(void)({ const Value t127621 = g_57058; ({ const Value t127622[] = {listed({Value((a2_57062 + lean5_57064)), Value(h4_57063), Value(e_57061)})}; invoke(t127621, NM(5), SITE(86000), t127622, uint32_t(1)); }); });
}
} }
(void)({ const Value t127623 = P14_57051; ({ const Value t127624[] = {l_57057, ({ const Value t127625 = K_57048; ({ const Value t127626[] = {water5_57056, Value(0.22)}; invoke(t127625, NM(188), SITE(86001), t127626, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_57051, NM(191), SITE(86002))))))}; invoke(t127623, NM(205), SITE(86003), t127624, uint32_t(3)); }); });
(void)({ const Value t127627 = P14_57051; ({ const Value t127628[] = {l_57057, ({ const Value t127629 = K_57048; ({ const Value t127630[] = {water5_57056, Value(0.5)}; invoke(t127629, NM(188), SITE(86004), t127630, uint32_t(2)); }); }), Value(1.4)}; invoke(t127627, NM(205), SITE(86005), t127628, uint32_t(3)); }); });
for (Walk t127631(g_57058); t127631.next();) { const Value t127632 = listOf(t127631.now()); Value a2_57065 = element(t127632, 0.0); Value h4_57066 = element(t127632, 1.0); Value e_57067 = element(t127632, 2.0);
(void)({ Value t127638 = ({ const Value t127633 = P14_57051; ({ const Value t127634[] = {a2_57065}; invoke(t127633, NM(76), SITE(86006), t127634, uint32_t(1)); }); }); Value t127639 = ({ const Value t127635 = P14_57051; ({ const Value t127636[] = {h4_57066}; invoke(t127635, NM(198), SITE(86007), t127636, uint32_t(1)); }); }); f52(c2_57052, t127638, t127639, ({ double t127637 = (0.7 + (num(h4_57066) * 0.07)); (t127637 * num(get(P14_57051, NM(191), SITE(86008)))); }), water5_57056, Value(0.3), e_57067); });
}
if (less(d_57053, Value(0.02), 1)) {
{ double e_57068 = 0.0;
for (; (e_57068 < 6.0); (e_57068 = (e_57068 + 1.0))) {
(void)({ const Value t127641 = P14_57051; ({ const Value t127642[] = {Value(((-32.0) + (e_57068 * 13.0))), Value(4.0), Value(11.0), ({ const Value t127643[] = {K_57048, Value((e_57068 + 1.0)), Value(15.0)}; call(G.hue_1652, undefined, t127643, uint32_t(3)); }), Value(0.3)}; invoke(t127641, NM(219), SITE(86009), t127642, uint32_t(5)); }); });
} }
}
(void)({ const Value t127644[] = {K_57048, i_57049, Value((num(get(i_57049, NM(74), SITE(86010))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-12.0)), made(SHAPE(171), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value(16.0), made(SHAPE(171), {Value((-1.0))})})})}; call(G.people3_1723, undefined, t127644, uint32_t(4)); });
return undefined;
}
// hangars 61185
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value K_57373 = c[0]; Value i_57374 = c[1]; Value T4_57375 = c[2]; 
Value P14_57376 = ({ const Value t128588[] = {K_57373, T4_57375, made(SHAPE(1148), {({ const Value t128589 = K_57373; ({ const Value t128590[] = {Value(0.9), get(T4_57375, NM(191), SITE(86615))}; invoke(t128589, NM(349), SITE(86616), t128590, uint32_t(2)); }); }), Value((less(({ const Value t128591 = T4_57375; ({ const Value t128592[] = {Value(1.0)}; invoke(t128591, NM(97), SITE(86617), t128592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128588, uint32_t(3)); });
{ double e_57377 = 0.0;
for (; (e_57377 < 3.0); (e_57377 = (e_57377 + 1.0))) {
{
double a2_57378 = ((-78.0) + (e_57377 * 50.0)); Value q2_57379 = ({ Value t128594 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t128594, e_57377); }); Value l_57380 = listed({listed({Value(a2_57378), Value((-3.0))}), listed({Value(a2_57378), Value(7.0)})});
{ double k_57381 = 0.0;
for (; (k_57381 <= 10.0); (k_57381 = (k_57381 + 1.0))) {
(void)({ const Value t128596 = l_57380; ({ const Value t128597[] = {listed({Value((a2_57378 + ((44.0 * k_57381) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_57381) / 10.0)))))})}; invoke(t128596, NM(5), SITE(86618), t128597, uint32_t(1)); }); });
} }
(void)({ const Value t128598 = l_57380; ({ const Value t128599[] = {listed({Value((a2_57378 + 44.0)), Value((-3.0))})}; invoke(t128598, NM(5), SITE(86619), t128599, uint32_t(1)); }); });
(void)({ const Value t128600 = P14_57376; ({ const Value t128601[] = {l_57380, q2_57379}; invoke(t128600, NM(203), SITE(86620), t128601, uint32_t(2)); }); });
(void)({ const Value t128602 = P14_57376; ({ const Value t128603[] = {Value((a2_57378 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t128604 = e_57377; (t128604 == Jmod(num(get(i_57374, NM(72), SITE(86621))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t128602, NM(204), SITE(86622), t128603, uint32_t(5)); }); });
if (({ double t128605 = e_57377; !(t128605 == Jmod(num(get(i_57374, NM(72), SITE(86623))), 3.0)); })) {
(void)({ const Value t128606 = P14_57376; ({ const Value t128607[] = {({ const Value t128608 = global(NM(126), SITE(86624)); ({ const Value t128609[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9173, "", 2, {Value(a2_57378)}, 2))}; invoke(t128608, NM(127), SITE(86625), t128609, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t128606, NM(205), SITE(86626), t128607, uint32_t(3)); }); });
} else {
{
(void)({ const Value t128610[] = {P14_57376, Value((a2_57378 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1732, undefined, t128610, uint32_t(4)); });
(void)({ const Value t128611 = P14_57376; ({ const Value t128612[] = {Value((a2_57378 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t128611, NM(219), SITE(86627), t128612, uint32_t(5)); }); });
}
}
(void)({ const Value t128613 = P14_57376; ({ const Value t128614[] = {({ Value t128615 = listed({TX(4313), TX(5230), TX(7004)}); element(t128615, e_57377); }), Value((a2_57378 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t128613, NM(60), SITE(86628), t128614, uint32_t(5)); }); });
(void)({ const Value t128616 = P14_57376; ({ const Value t128617[] = {Value((a2_57378 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t128616, NM(217), SITE(86629), t128617, uint32_t(4)); }); });
}
} }
(void)({ const Value t128618 = P14_57376; ({ const Value t128619[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t128618, NM(204), SITE(86630), t128619, uint32_t(5)); }); });
(void)({ const Value t128620 = P14_57376; ({ const Value t128621[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_57374, NM(72), SITE(86631))}; invoke(t128620, NM(214), SITE(86632), t128621, uint32_t(9)); }); });
return undefined;
}
// out4 61660
Value w9221(const Call& c) { (void)c;     Value K_57668 = c[0]; 
return Value((less(get(get(K_57668, NM(190), SITE(87108)), NM(321), SITE(87109)), Value((-4.0)), 1) && less(get(get(K_57668, NM(91), SITE(87110)), NM(69), SITE(87111)), Value(0.3), 0)));
}
// function 63511
Value w9426(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58871 = c.fn->held_()[0]; const Value i_58872 = c.fn->held_()[1];  const Value t132532 = listOf(c[0]); Value d_58882 = element(t132532, 0.0); Value o_58883 = element(t132532, 1.0); Value e_58884 = c[1]; 
if (equal(get(o_58883, NM(84), SITE(89038)), TX(847))) {
(void)({ const Value t132533[] = {K_58871, add(get(i_58872, NM(81), SITE(89039)), d_58882), Value((num(get(i_58872, NM(74), SITE(89040))) - 0.6)), get(o_58883, NM(85), SITE(89041)), e_58884}; call(G.chair_1737, undefined, t132533, uint32_t(5)); });
}
(void)({ const Value t132534 = K_58871; ({ const Value t132535[] = {add(get(i_58872, NM(81), SITE(89042)), d_58882), Value((num(get(i_58872, NM(74), SITE(89043))) - 0.6)), ({ Obj* t132536 = object(2); copyInto(t132536, ({ const Value t132537 = K_58871; ({ const Value t132538[] = {add(get(i_58872, NM(72), SITE(89044)), e_58884)}; invoke(t132537, NM(323), SITE(89045), t132538, uint32_t(1)); }); })); copyInto(t132536, o_58883); Value{t132536}; })}; invoke(t132534, NM(96), SITE(89046), t132535, uint32_t(3)); }); });
return undefined;
}
// function 63785
Value w9439(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_58922 = c.fn->held_()[0]; const Value rough_58921 = c.fn->held_()[1]; const Value fan3_58919 = c.fn->held_()[2]; const Value crag2_58923 = c.fn->held_()[3]; const Value near11_58917 = c.fn->held_()[4]; const Value far6_58918 = c.fn->held_()[5]; const Value w_58920 = c.fn->held_()[6];  Value X_58924 = c[0]; Value z_58925 = c[1]; Value base9_58926 = c[2]; Value k_58927 = c[3]; Value sd_58928 = c[4]; 
double off3_58929 = Jmax(0.0, (num(z_58925) - 40.0)); double n3_58930 = ({ double t132602 = ({ double t132600 = (num(({ const Value t132598[] = {sd_58928, k_58927, Value((num(X_58924) / ((num(z_58925) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t132598, uint32_t(3)); })) * 0.6); (t132600 + (num(({ const Value t132599[] = {sd_58928, add(k_58927, Value(40.0)), Value((num(X_58924) / ((num(z_58925) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t132599, uint32_t(3)); })) * 0.28)); }); (t132602 + (num(({ const Value t132601[] = {sd_58928, add(k_58927, Value(80.0)), Value((num(X_58924) / ((num(z_58925) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t132601, uint32_t(3)); })) * 0.12)); });
if (less(z_58925, Value(60.0), 0)) {
return base9_58926;
}
double s2_58931 = (truthy(side7_58922) ? (num(({ const Value t132603[] = {Value((num(({ const Value t132604[] = {sd_58928, Value(610.0), Value((num(X_58924) / 2300.0))}; call(G.noise_30, undefined, t132604, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t132603, uint32_t(3)); })) * num(side7_58922)) : 0.0); Value low9_58932 = ({ Value t132607 = ({ Value t132606 = add(base9_58926, Value((Jmin(off3_58929, 460.0) * s2_58931))); add(t132606, Value(((num(({ const Value t132605[] = {Value(off3_58929), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t132605, uint32_t(3)); })) * num(rough_58921)) * ((1.6 * n3_58930) - 0.5)))); }); add(t132607, Value(((Jmax(0.0, (Jmin(num(z_58925), 5200.0) - 260.0)) * num(fan3_58919)) * ((0.55 + (0.75 * n3_58930)) + 0.3)))); });
if ((less(z_58925, Value(3000.0), 0) && !truthy(crag2_58923))) {
return low9_58932;
}
if (less(z_58925, Value(5000.0), 0)) {
{
double e_58939 = ((num(z_58925) * 0.2) + 60.0); double a2_58940 = (1.0 - std::fabs(num(({ const Value t132608[] = {sd_58928, add(k_58927, Value(180.0)), Value((num(X_58924) / (e_58939 * 2.6)))}; call(G.noise_30, undefined, t132608, uint32_t(3)); })))); double b_58941 = (1.0 - std::fabs(num(({ const Value t132609[] = {sd_58928, add(k_58927, Value(190.0)), Value((num(X_58924) / e_58939))}; call(G.noise_30, undefined, t132609, uint32_t(3)); })))); double d_58942 = (1.0 - std::fabs(num(({ const Value t132610[] = {sd_58928, add(k_58927, Value(195.0)), Value((num(X_58924) / (e_58939 * 0.34)))}; call(G.noise_30, undefined, t132610, uint32_t(3)); }))));
return add(low9_58932, Value(((truthy(crag2_58923) ? ({ double t132612 = (num(z_58925) * num(crag2_58923)); (t132612 * num(({ const Value t132611[] = {z_58925, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t132611, uint32_t(3)); }))); }) : ({ double t132615 = (num(near11_58917) * 0.24); (t132615 * num(({ const Value t132613[] = {({ const Value t132614[] = {sd_58928, add(k_58927, Value(185.0)), Value((num(X_58924) / 3400.0))}; call(G.noise_30, undefined, t132614, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t132613, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_58940, 3.0))) + (((0.26 * b_58941) * b_58941) * a2_58940)) + ((0.1 * d_58942) * b_58941)))));
}
}
Value top2_58933 = (less(z_58925, Value(9000.0), 0) ? near11_58917 : (less(z_58925, Value(20000.0), 0) ? far6_58918 : Value((num(far6_58918) * 1.6)))); double u_58934 = ({ double t132616 = (num(w_58920) * 0.34); (t132616 + (num(z_58925) * 0.06)); }); double ridge7_58935 = (1.0 - std::fabs(num(({ const Value t132617[] = {sd_58928, add(k_58927, Value(100.0)), Value((num(X_58924) / u_58934))}; call(G.noise_30, undefined, t132617, uint32_t(3)); })))); double r22_58936 = (1.0 - std::fabs(num(({ const Value t132618[] = {sd_58928, add(k_58927, Value(120.0)), Value((num(X_58924) / (u_58934 * 0.36)))}; call(G.noise_30, undefined, t132618, uint32_t(3)); })))); double r32_58937 = (1.0 - std::fabs(num(({ const Value t132619[] = {sd_58928, add(k_58927, Value(140.0)), Value((num(X_58924) / (u_58934 * 0.13)))}; call(G.noise_30, undefined, t132619, uint32_t(3)); })))); Value on13_58938 = ({ const Value t132620[] = {({ const Value t132621[] = {sd_58928, add(k_58927, Value(160.0)), Value((num(X_58924) / (num(w_58920) * 1.4)))}; call(G.noise_30, undefined, t132621, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t132620, uint32_t(3)); });
return add(low9_58932, Value(((num(top2_58933) * num(on13_58938)) * (((0.16 + (0.58 * Jpow(ridge7_58935, 3.0))) + (((0.3 * r22_58936) * r22_58936) * ridge7_58935)) + ((0.13 * r32_58937) * r22_58936)))));
}
// all2 64446
Value w9519(const Call& c) { (void)c;     Value P14_59230 = c[0]; 
return Value(less(get(P14_59230, NM(191), SITE(89193)), Value(4.2), 1));
}
// flamingos 64895
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59501 = c[0]; Value q2_59502 = c[1]; Value T4_59503 = c[2]; 
const Value t133390 = K_59501; needObject(t133390); Value c2_59504 = get(t133390, NM(99), SITE(89442)); Value L2_59505 = get(t133390, NM(190), SITE(89443)); Value e_59506 = Value(array());
{ double j_59508 = 0.0;
for (; (j_59508 <= 24.0); (j_59508 = (j_59508 + 1.0))) {
{
double a2_59509 = ({ double t133392 = (j_59508 / 24.0); (t133392 * G.TAU34_1823); }); Value X_59510 = ({ Value t133394 = get(q2_59502, NM(81), SITE(89444)); add(t133394, Value((std::cos(a2_59509) * ({ double t133393 = (21.0 + (3.0 * std::sin(num(add(Value((a2_59509 * 3.0)), get(q2_59502, NM(78), SITE(89445))))))); (t133393 + (2.0 * std::sin(((a2_59509 * 5.0) + (num(get(q2_59502, NM(78), SITE(89446))) * 2.0))))); })))); }); Value z_59511 = ({ Value t133395 = add(get(q2_59502, NM(74), SITE(89447)), Value(1.6)); add(t133395, Value((std::sin(a2_59509) * (4.2 + (0.7 * std::sin(num(add(Value((a2_59509 * 4.0)), get(q2_59502, NM(78), SITE(89448)))))))))); });
(void)({ const Value t133396 = e_59506; ({ const Value t133397[] = {listed({({ const Value t133398 = K_59501; ({ const Value t133399[] = {X_59510, z_59511}; invoke(t133398, NM(260), SITE(89449), t133399, uint32_t(2)); }); }), ({ const Value t133400 = K_59501; ({ const Value t133401[] = {({ const Value t133402 = get(K_59501, NM(62), SITE(89450)); ({ const Value t133403[] = {X_59510, z_59511}; invoke(t133402, NM(6), SITE(89451), t133403, uint32_t(2)); }); }), z_59511}; invoke(t133400, NM(261), SITE(89452), t133401, uint32_t(2)); }); })})}; invoke(t133396, NM(5), SITE(89453), t133397, uint32_t(1)); }); });
}
} }

(void)f9583(({ const Value t133404 = K_59501; ({ const Value t133405[] = {({ const Value t133406 = K_59501; ({ const Value t133407[] = {({ const Value t133408 = K_59501; ({ const Value t133409[] = {get(L2_59505, NM(38), SITE(89454)), get(L2_59505, NM(238), SITE(89455)), Value(0.7)}; invoke(t133408, NM(189), SITE(89456), t133409, uint32_t(3)); }); }), get(L2_59505, NM(62), SITE(89457)), Value(0.3)}; invoke(t133406, NM(189), SITE(89458), t133407, uint32_t(3)); }); }), Value(0.9)}; invoke(t133404, NM(188), SITE(89459), t133405, uint32_t(2)); }); }), c2_59504, e_59506);
(void)({ Value t133411 = ({ const Value t133410[] = {T4_59503, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_1837, undefined, t133410, uint32_t(4)); }); f2459(K_59501, q2_59502, T4_59503, TX(780), t133411, 30.0, made(SHAPE(1571), {Value(1.0), Value(0.1)})); });
return undefined;
}
// maizewomen 64970
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K_59566 = c[0]; Value q2_59567 = c[1]; Value T4_59568 = c[2]; 
{ double j_59569 = 0.0;
for (; (j_59569 < 3.0); (j_59569 = (j_59569 + 1.0))) {
{
double X_59570 = ({ double t133588 = (num(get(q2_59567, NM(81), SITE(89552))) - 3.0); (t133588 + (j_59569 * 3.0)); });
(void)({ Value t133590 = get(q2_59567, NM(74), SITE(89553)); Value t133591 = ({ Value t133589 = get(q2_59567, NM(78), SITE(89554)); add(t133589, Value(j_59569)); }); f2462(K_59566, Value(X_59570), t133590, t133591, made(SHAPE(2), {TX(608), Value((truthy(double(i32(j_59569) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_59571 = ({ const Value t133592[] = {K_59566, Value(X_59570), get(q2_59567, NM(74), SITE(89555)), get(T4_59568, NM(196), SITE(89556)), Value((truthy(double(i32(j_59569) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1830, undefined, t133592, uint32_t(5)); }); double a2_59572 = (std::sin(({ double t133593 = (num(get(K_59566, NM(94), SITE(89557))) * 2.2); (t133593 + (j_59569 * 2.0)); })) * 0.5);
(void)({ const Value t133594 = P14_59571; ({ const Value t133595[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_59572 * 0.6)))})})}), ({ const Value t133596 = T4_59568; ({ const Value t133597[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t133596, NM(134), SITE(89558), t133597, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_59571, NM(191), SITE(89559))))))}; invoke(t133594, NM(205), SITE(89560), t133595, uint32_t(3)); }); });
(void)({ const Value t133598 = P14_59571; ({ const Value t133599[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_59572 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_59572 * 0.6)))})})}), ({ const Value t133600 = T4_59568; ({ const Value t133601[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t133600, NM(134), SITE(89561), t133601, uint32_t(1)); }); }), Value(2.0)}; invoke(t133598, NM(205), SITE(89562), t133599, uint32_t(3)); }); });
}
} }
(void)({ Value t133602 = add(get(q2_59567, NM(81), SITE(89563)), Value(8.0)); Value t133603 = get(q2_59567, NM(74), SITE(89564)); f2458(K_59566, TX(7192), t133602, t133603, Value(2.0), Value(1.0), Value(function(w9594, "", 1, {T4_59568}, 2)), undefined, undefined); });
(void)({ double t133604 = (num(get(q2_59567, NM(81), SITE(89565))) - 8.0); Value t133605 = get(q2_59567, NM(74), SITE(89566)); f2458(K_59566, TX(7192), Value(t133604), t133605, Value(1.9), Value(2.0), Value(function(w9595, "", 1, {T4_59568}, 2)), undefined, undefined); });
return undefined;
}
// camp 65189
Value w9622(const Call& c) { (void)c;     Value K_59714 = c[0]; Value q2_59715 = c[1]; Value T4_59716 = c[2]; 
(void)({ Value t134168 = get(q2_59715, NM(81), SITE(89921)); Value t134169 = get(q2_59715, NM(74), SITE(89922)); f2470(K_59714, t134168, t134169, get(q2_59715, NM(78), SITE(89923)), T4_59716); });
return undefined;
}
// herd 65474
Value f9656(Value l_59913, Value T4_59908, Value K_59906, Value i_59907) { 
return ({ const Value t134645 = l_59913; ({ const Value t134646[] = {Value(function(w9657, "", 2, {T4_59908, K_59906, i_59907}, 2))}; invoke(t134645, NM(12), SITE(90241), t134646, uint32_t(1)); }); });
}
// g 65773
Value f9693(Value z_60105, Value PY_60101, Value y_60102) { 
return ({ const Value t135343[] = {y_60102, z_60105}; call(PY_60101, undefined, t135343, uint32_t(2)); });
}
// bloom 67370
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60779 = c[0]; Value s2_60780 = c[1]; Value x_60781 = c[2]; Value y_60782 = c[3]; Value rx_60783 = c[4]; Value ry_60784 = c[5]; Value a2_60785 = c[6]; Value b_60786 = c[7]; 
{ double e_60787 = 0.0;
for (; (e_60787 < 11.0); (e_60787 = (e_60787 + 1.0))) {
{
Value q2_60788 = ({ double t137276 = (e_60787 * 2.4); add(Value(t137276), ({ const Value t137275[] = {s2_60780, Value(e_60787)}; call(G.hash_29, undefined, t137275, uint32_t(2)); })); }); double d_60789 = std::sqrt(((e_60787 + 0.5) / 11.0)); double k_60790 = (0.24 + (0.14 * num(({ const Value t137277[] = {s2_60780, Value(e_60787), Value(3.0)}; call(G.hash_29, undefined, t137277, uint32_t(3)); }))));
(void)({ const Value t137278 = P14_60779; ({ const Value t137279[] = {({ const Value t137280[] = {add(s2_60780, Value(e_60787)), add(x_60781, Value((((std::cos(num(q2_60788)) * num(rx_60783)) * d_60789) * 0.86))), add(y_60782, Value((((std::sin(num(q2_60788)) * num(ry_60784)) * d_60789) * 0.86))), Value((num(rx_60783) * k_60790)), Value(((num(ry_60784) * k_60790) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137280, uint32_t(7)); }), (truthy(Jmod(e_60787, 3.0)) ? a2_60785 : b_60786), Value(false)}; invoke(t137278, NM(203), SITE(91963), t137279, uint32_t(3)); }); });
}
} }
return undefined;
}
// washing 68219
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K_60960 = c[0]; Value P14_60961 = c[1]; Value a2_60962 = c[2]; Value b_60963 = c[3]; Value h4_60964 = c[4]; Value seed2_60965 = c[5]; Value fill_60966 = c[6]; 
double n3_60967 = Jmax(3.0, double(i32(((num(b_60963) - num(a2_60962)) / 0.8)) | i32(0.0)));
(void)({ const Value t137602 = P14_60961; ({ const Value t137603[] = {listed({listed({listed({a2_60962, Value(0.0)}), listed({a2_60962, h4_60964})}), listed({listed({b_60963, Value(0.0)}), listed({b_60963, h4_60964})}), listed({listed({a2_60962, h4_60964}), listed({Value((num(add(a2_60962, b_60963)) / 2.0)), Value((num(h4_60964) - 0.2))}), listed({b_60963, h4_60964})})})}; invoke(t137602, NM(205), SITE(92112), t137603, uint32_t(1)); }); });
if (less(get(get(K_60960, NM(91), SITE(92113)), NM(69), SITE(92114)), Value(0.3), 1)) {
return undefined;
}
{ double e_60968 = 0.0;
for (; (e_60968 < n3_60967); (e_60968 = (e_60968 + 1.0))) {
{
Value x_60969 = ({ Value t137606 = add(a2_60962, Value(0.4)); add(t137606, Value((({ double t137605 = ((num(b_60963) - num(a2_60962)) - 0.8); (t137605 * e_60968); }) / n3_60967))); }); double s2_60970 = (0.06 * std::sin(({ double t137607 = (num(get(K_60960, NM(94), SITE(92115))) * 1.7); (t137607 + e_60968); })));
(void)({ const Value t137608 = P14_60961; ({ const Value t137609[] = {listed({listed({x_60969, Value((num(h4_60964) - 0.12))}), listed({add(x_60969, Value(0.5)), Value((num(h4_60964) - 0.12))}), listed({add(add(x_60969, Value(0.5)), Value(s2_60970)), Value(({ double t137611 = (num(h4_60964) - 0.8); (t137611 - (0.3 * num(({ const Value t137610[] = {seed2_60965, Value(e_60968)}; call(G.hash_29, undefined, t137610, uint32_t(2)); })))); }))}), listed({add(x_60969, Value(s2_60970)), Value(({ double t137613 = (num(h4_60964) - 0.8); (t137613 - (0.3 * num(({ const Value t137612[] = {seed2_60965, Value(e_60968)}; call(G.hash_29, undefined, t137612, uint32_t(2)); })))); }))})}), ({ const Value t137614[] = {({ Value t137616 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t137616, double(i32((num(({ const Value t137615[] = {seed2_60965, Value(e_60968), Value(3.0)}; call(G.hash_29, undefined, t137615, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_60966, undefined, t137614, uint32_t(1)); })}; invoke(t137608, NM(203), SITE(92116), t137609, uint32_t(2)); }); });
}
} }
return undefined;
}
// up6 72868
Value f10221(Value a2_63576, Value b_63577, Value k_63578, Value j_63579, Value K_63568, Value q2_63569) { 
Value w_63580 = add(get(K_63568, NM(94), SITE(96900)), j_63579);
(void)({ const Value t145277 = K_63568; ({ const Value t145278[] = {TX(677), add(get(q2_63569, NM(81), SITE(96901)), a2_63576), get(q2_63569, NM(74), SITE(96902)), made(SHAPE(1649), {Value((truthy(double(i32(num(j_63579)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_63580, k_63578, ({ Value t145279 = listed({TX(1673), TX(6669), TX(7344), TX(6726)}); element(t145279, Jmod(num(j_63579), 4.0)); }), b_63577})}; invoke(t145277, NM(914), SITE(96903), t145278, uint32_t(4)); }); });
return undefined;
}
// species 73944
Value w10292(const Call& c) { (void)c;     Value r_63848 = c[0]; Value d_63849 = c[1]; 
return (less(d_63849, Value(5.0), 0) ? (less(r_63848, Value(0.66), 0) ? listed({TX(7329), Value(7.0), Value(14.0)}) : (less(r_63848, Value(0.82), 0) ? listed({TX(7217), Value(3.0), Value(6.0)}) : listed({TX(77), Value(1.0), Value(2.4)}))) : (less(r_63848, Value(0.3), 0) ? listed({TX(1665), Value(0.6), Value(1.4)}) : (less(r_63848, Value(0.5), 0) ? listed({TX(7329), Value(6.0), Value(12.0)}) : (less(r_63848, Value(0.8), 0) ? listed({TX(95), Value(0.5), Value(2.0)}) : listed({TX(7217), Value(3.0), Value(5.0)})))));
}
// ranch 76906
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value K_64879 = c[0]; Value i_64880 = c[1]; Value T4_64881 = c[2]; 
const Value t148554 = T4_64881; needObject(t148554); Value r_64882 = get(t148554, NM(97), SITE(98786)); Value P14_64883 = ({ const Value t148555[] = {K_64879, i_64880, T4_64881}; call(G.begin_2153, undefined, t148555, uint32_t(3)); }); Value q2_64884 = ({ const Value t148556 = T4_64881; ({ const Value t148557[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148556, NM(197), SITE(98787), t148557, uint32_t(1)); }); });
(void)({ const Value t148558 = P14_64883; ({ const Value t148559[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t148560 = T4_64881; ({ const Value t148561[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t148560, NM(197), SITE(98788), t148561, uint32_t(1)); }); })}; invoke(t148558, NM(204), SITE(98789), t148559, uint32_t(5)); }); });
(void)({ const Value t148562 = P14_64883; ({ const Value t148563[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t148564 = T4_64881; ({ const Value t148565[] = {element(G.TIN3_2151, 1.0)}; invoke(t148564, NM(197), SITE(98790), t148565, uint32_t(1)); }); })}; invoke(t148562, NM(203), SITE(98791), t148563, uint32_t(2)); }); });
(void)({ const Value t148566 = P14_64883; ({ const Value t148567[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t148568 = T4_64881; ({ const Value t148569[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t148568, NM(197), SITE(98792), t148569, uint32_t(1)); }); })}; invoke(t148566, NM(204), SITE(98793), t148567, uint32_t(5)); }); });
(void)({ const Value t148570 = P14_64883; ({ const Value t148571[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_64884, Value(1.0)}; invoke(t148570, NM(205), SITE(98794), t148571, uint32_t(3)); }); });
(void)({ const Value t148572 = P14_64883; ({ const Value t148573[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_64884}; invoke(t148572, NM(204), SITE(98795), t148573, uint32_t(5)); }); });
(void)({ const Value t148574 = P14_64883; ({ const Value t148575[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t148576 = T4_64881; ({ const Value t148577[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t148576, NM(197), SITE(98796), t148577, uint32_t(1)); }); })}; invoke(t148574, NM(203), SITE(98797), t148575, uint32_t(2)); }); });
(void)({ const Value t148578 = P14_64883; ({ const Value t148579[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148580[] = {K_64879, ({ const Value t148581[] = {Value(1.0)}; call(r_64882, undefined, t148581, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148580, uint32_t(2)); })}; invoke(t148578, NM(204), SITE(98798), t148579, uint32_t(5)); }); });
(void)({ const Value t148582 = P14_64883; ({ const Value t148583[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148584[] = {K_64879, ({ const Value t148585[] = {Value(2.0)}; call(r_64882, undefined, t148585, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148584, uint32_t(2)); })}; invoke(t148582, NM(204), SITE(98799), t148583, uint32_t(5)); }); });
(void)({ const Value t148586 = P14_64883; ({ const Value t148587[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t148588 = T4_64881; ({ const Value t148589[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t148588, NM(197), SITE(98800), t148589, uint32_t(1)); }); })}; invoke(t148586, NM(204), SITE(98801), t148587, uint32_t(5)); }); });
Value l_64885 = Value(array());
{ double x_64886 = (-34.0);
for (; (x_64886 <= 34.0); (void)(x_64886 = (x_64886 + 3.4))) {
(void)({ const Value t148591 = l_64885; ({ const Value t148592[] = {listed({listed({Value(x_64886), Value((-1.4))}), listed({Value(x_64886), Value(0.1)})})}; invoke(t148591, NM(5), SITE(98802), t148592, uint32_t(1)); }); });
} }
for (Walk t148593(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t148593.next();) { Value y_64887 = t148593.now();
(void)({ const Value t148594 = l_64885; ({ const Value t148595[] = {listed({listed({Value((-34.0)), y_64887}), listed({Value(34.0), y_64887})})}; invoke(t148594, NM(5), SITE(98803), t148595, uint32_t(1)); }); });
}
(void)({ const Value t148596 = P14_64883; ({ const Value t148597[] = {l_64885, q2_64884, Value(1.2)}; invoke(t148596, NM(205), SITE(98804), t148597, uint32_t(3)); }); });
if (less(get(get(K_64879, NM(190), SITE(98805)), NM(179), SITE(98806)), Value(0.7), 0)) {
{ double e_64888 = 0.0;
for (; (e_64888 < 4.0); (e_64888 = (e_64888 + 1.0))) {
(void)({ const Value t148599 = K_64879; ({ const Value t148600[] = {TX(958), Value(({ double t148603 = ({ double t148601 = (num(get(i_64880, NM(81), SITE(98807))) - 26.0); (t148601 + (e_64888 * 14.0)); }); (t148603 + (2.0 * std::sin(({ double t148602 = (num(get(K_64879, NM(94), SITE(98808))) * 0.05); (t148602 + e_64888); })))); })), Value((num(get(i_64880, NM(74), SITE(98809))) - 3.0)), made(SHAPE(1470), {Value((less(({ const Value t148604[] = {Value((10.0 + e_64888))}; call(r_64882, undefined, t148604, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t148605 = (num(get(K_64879, NM(94), SITE(98810))) * 0.2); (t148605 + (e_64888 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t148606 = listed({TX(6640), TX(6641), TX(6642), TX(7481)}); element(t148606, e_64888); }), TX(553), Value(({ double t148607 = (num(get(K_64879, NM(94), SITE(98811))) * 1.3); (t148607 + e_64888); }))})}; invoke(t148599, NM(914), SITE(98812), t148600, uint32_t(4)); }); });
} }
}
(void)({ Value t148610 = get(i_64880, NM(72), SITE(98813)); f2761(K_64879, P14_64883, Value(25.0), Value(12.0), t148610, ({ const Value t148608 = T4_64881; ({ const Value t148609[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148608, NM(197), SITE(98814), t148609, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// panthersign 77574
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65384 = c[0]; Value q2_65385 = c[1]; Value T4_65386 = c[2]; 
Value P14_65387 = ({ const Value t150009[] = {K_65384, T4_65386}; call(G.small5_2154, undefined, t150009, uint32_t(2)); });
(void)({ const Value t150010 = P14_65387; ({ const Value t150011[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t150012 = T4_65386; ({ const Value t150013[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t150012, NM(134), SITE(99712), t150013, uint32_t(1)); }); }), Value(1.7)}; invoke(t150010, NM(205), SITE(99713), t150011, uint32_t(3)); }); });
(void)({ const Value t150014 = P14_65387; ({ const Value t150015[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t150016 = T4_65386; ({ const Value t150017[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150016, NM(134), SITE(99714), t150017, uint32_t(1)); }); })}; invoke(t150014, NM(203), SITE(99715), t150015, uint32_t(2)); }); });
(void)({ const Value t150018 = P14_65387; ({ const Value t150019[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t150020 = K_65384; ({ const Value t150021[] = {G.BLACK13_2144, Value(0.9)}; invoke(t150020, NM(188), SITE(99716), t150021, uint32_t(2)); }); }), Value(false)}; invoke(t150018, NM(456), SITE(99717), t150019, uint32_t(3)); }); });
(void)({ const Value t150022 = P14_65387; ({ const Value t150023[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t150024 = T4_65386; ({ const Value t150025[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150024, NM(134), SITE(99718), t150025, uint32_t(1)); }); })}; invoke(t150022, NM(204), SITE(99719), t150023, uint32_t(5)); }); });
(void)({ const Value t150026 = P14_65387; ({ const Value t150027[] = {TX(7540), Value(0.0), Value(1.14), Value(0.24), ({ const Value t150028 = K_65384; ({ const Value t150029[] = {G.BLACK13_2144}; invoke(t150028, NM(188), SITE(99720), t150029, uint32_t(1)); }); })}; invoke(t150026, NM(60), SITE(99721), t150027, uint32_t(5)); }); });
return undefined;
}
// function 79395
Value w10706(const Call& c) { (void)c;     Value __66169 = c[0]; Value k_66170 = c[1]; 
return listed({Value(((-7.6) + (num(k_66170) * 0.66))), Value((truthy(double(i32(num(k_66170)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 79936
Value w10768(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66559 = c.fn->held_()[0]; const double dir_66564 = num(c.fn->held_()[1]); const Value u_66562 = c.fn->held_()[2]; const Value K_66558 = c.fn->held_()[3]; const Value T4_66560 = c.fn->held_()[4]; const Value f3_66561 = c.fn->held_()[5];   
{ double e_66565 = 0.0;
for (; (e_66565 < 2.0); (e_66565 = (e_66565 + 1.0))) {
{
Value X_66566 = ({ Value t153634 = get(q2_66559, NM(81), SITE(101720)); add(t153634, Value((dir_66564 * (num(u_66562) - (e_66565 * 7.0))))); }); Value P14_66567 = ({ const Value t153635[] = {K_66558, T4_66560, X_66566, Value(({ Value t153636 = add(get(q2_66559, NM(74), SITE(101721)), Value(2.0)); (num(t153636) - (e_66565 * 2.0)); })), Value(dir_66564)}; call(G.afloat3_2262, undefined, t153635, uint32_t(5)); }); double s2_66568 = std::sin(({ double t153637 = (num(get(K_66558, NM(94), SITE(101722))) * 2.0); (t153637 + e_66565); }));
(void)({ const Value t153638 = P14_66567; ({ const Value t153639[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t153640[] = {(truthy(e_66565) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_66561, undefined, t153640, uint32_t(1)); })}; invoke(t153638, NM(456), SITE(101723), t153639, uint32_t(2)); }); });
for (Walk t153641(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t153641.next();) { const Value t153642 = listOf(t153641.now()); Value x_66569 = element(t153642, 0.0); Value k_66570 = element(t153642, 1.0);
{
(void)({ const Value t153643[] = {K_66558, P14_66567, x_66569, Value(0.2), ({ const Value t153644[] = {({ Value t153646 = G.SHADE_2149; element(t153646, Jmod(double(i32(num(add(({ Value t153645 = get(q2_66559, NM(78), SITE(101724)); add(t153645, Value((e_66565 * 2.0))); }), k_66570))) & i32(1023.0)), 6.0)); })}; call(f3_66561, undefined, t153644, uint32_t(1)); }), ({ const Value t153647[] = {(truthy(k_66570) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_66561, undefined, t153647, uint32_t(1)); })}; call(G.body_2227, undefined, t153643, uint32_t(6)); });
(void)({ const Value t153648 = P14_66567; ({ const Value t153649[] = {listed({listed({listed({add(add(x_66569, Value(0.5)), Value((0.2 * s2_66568))), Value(1.3)}), listed({Value((num(add(x_66569, Value(0.2))) - (0.2 * s2_66568))), Value((-0.1))})})}), ({ const Value t153650[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_66561, undefined, t153650, uint32_t(1)); }), Value(1.3)}; invoke(t153648, NM(205), SITE(101725), t153649, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 80976
Value w10866(const Call& c) { (void)c;     Value e_66983 = c[0]; 
return Value(less(get(get(e_66983, NM(91), SITE(102308)), NM(69), SITE(102309)), Value(0.3), 0));
}
// fresh 81494
Value w10900(const Call& c) { (void)c;     Value X_67034 = c[0]; Value t_67035 = c[1]; 
return made(SHAPE(1681), {X_67034, t_67035, Value(0.0), Value(array())});
}
// market 82573
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67623 = c[0]; Value w_67624 = c[1]; Value h4_67625 = c[2]; Value sd_67626 = c[3]; Value n3_67627 = c[4]; 
Value S37_67628 = listed({listed({TX(7685), G.TEAL_2360}), listed({TX(7686), G.AMBER_2361}), listed({TX(7687), G.WARM17_2357}), listed({TX(7688), G.ROSE_2359}), listed({TX(7689), G.VIOLET_2362}), listed({TX(7690), G.AMBER_2361}), listed({TX(7691), G.WARM17_2357}), listed({TX(7692), G.ROSE_2359}), listed({TX(7693), G.AMBER_2361}), listed({TX(7694), G.TEAL_2360}), listed({TX(7695), G.COOL_2358}), listed({TX(7696), G.TEAL_2360}), listed({TX(7697), G.ROSE_2359}), listed({TX(1937), G.VIOLET_2362}), listed({TX(7698), G.COOL_2358}), listed({TX(7699), G.TEAL_2360}), listed({TX(7700), G.AMBER_2361}), listed({TX(7701), G.WARM17_2357}), listed({TX(7702), G.AMBER_2361}), listed({TX(7703), G.ROSE_2359}), listed({TX(7704), G.COOL_2358}), listed({TX(3714), G.VIOLET_2362})});
{ Box* s2_67629 = box(Value(0.0));
for (bool t155769 = false;; t155769 = true) { if (t155769) { s2_67629 = box(s2_67629->v); (s2_67629->v = Value((num(s2_67629->v) + 1.0)));
 } if (!less(s2_67629->v, Value(3.0), 0)) break;
{
double W6_67631 = 4.76; double x_67632 = ((-7.2) + (num(s2_67629->v) * 4.82)); double H5_67633 = ({ double t155770 = (num(h4_67625) - 1.4); (t155770 - (2.6 * num(f11015(1.0, sd_67626, s2_67629)))); }); Value wall4_67634 = ({ Value t155771 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t155771, std::floor((5.0 * num(f11015(2.0, sd_67626, s2_67629))))); }); const Value t155774 = listOf(({ const Value t155772[] = {S37_67628, ({ double t155773 = (num(n3_67627) * 3.0); add(Value(t155773), s2_67629->v); })}; call(G.nameAt_2390, undefined, t155772, uint32_t(2)); })); Value name_67635 = element(t155774, 0.0); Value q2_67636 = element(t155774, 1.0);
(void)({ const Value t155775 = B8_67623; ({ const Value t155776[] = {Value(x_67632), Value(0.0), Value(W6_67631), Value(H5_67633), wall4_67634}; invoke(t155775, NM(204), SITE(102933), t155776, uint32_t(5)); }); });
(void)({ const Value t155777 = B8_67623; ({ const Value t155778[] = {Value((x_67632 + 0.2)), Value(0.3), Value((W6_67631 - 0.4)), Value(2.6), ({ const Value t155779 = B8_67623; ({ const Value t155780[] = {G.WARM17_2357, Value(1.0), Value(0.5)}; invoke(t155779, NM(171), SITE(102934), t155780, uint32_t(3)); }); }), Value(0.6)}; invoke(t155777, NM(204), SITE(102935), t155778, uint32_t(6)); }); });
{ double e_67640 = 0.0;
for (; (e_67640 < 3.0); (e_67640 = (e_67640 + 1.0))) {
{
(void)({ const Value t155782 = B8_67623; ({ const Value t155783[] = {listed({listed({Value(((x_67632 + 0.3) + (e_67640 * 1.45))), Value(0.0)}), listed({Value(((x_67632 + 0.25) + (e_67640 * 1.45))), Value(0.8)}), listed({Value(((x_67632 + 1.6) + (e_67640 * 1.45))), Value(0.8)}), listed({Value(((x_67632 + 1.55) + (e_67640 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t155782, NM(203), SITE(102936), t155783, uint32_t(3)); }); });
{ double k_67641 = 0.0;
for (; (k_67641 < 7.0); (k_67641 = (k_67641 + 1.0))) {
(void)({ const Value t155785 = B8_67623; ({ const Value t155786[] = {Value(({ double t155787 = ((x_67632 + 0.4) + (e_67640 * 1.45)); (t155787 + (k_67641 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_67641) & i32(1.0))))), Value(0.13), ({ const Value t155788[] = {B8_67623, ({ Value t155790 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t155790, Jmod(num(add(({ double t155789 = e_67640; add(Value(t155789), s2_67629->v); }), sd_67626)), 5.0)); }), Value(0.75)}; call(G.dim_2383, undefined, t155788, uint32_t(3)); })}; invoke(t155785, NM(207), SITE(102937), t155786, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t155791 = B8_67623; ({ const Value t155792[] = {Value((x_67632 + 0.1)), Value(3.2), Value((W6_67631 - 0.2)), Value(0.8), (truthy(get(B8_67623, NM(86), SITE(102939))) ? ({ const Value t155793[] = {({ const Value t155794 = q2_67636; ({ const Value t155795[] = {Value(function(w11016, "", 1, {}, 2))}; invoke(t155794, NM(41), SITE(102938), t155795, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155793, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t155791, NM(204), SITE(102940), t155792, uint32_t(6)); }); });
(void)({ const Value t155796 = B8_67623; ({ const Value t155797[] = {name_67635, Value((x_67632 + (W6_67631 / 2.0))), Value(3.38), Value(0.52), q2_67636}; invoke(t155796, NM(60), SITE(102941), t155797, uint32_t(5)); }); });
Value A3_67637 = ({ Value t155798 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t155798, std::floor((4.0 * num(f11015(3.0, sd_67626, s2_67629))))); });
{ double e_67643 = 0.0;
for (; (e_67643 < 8.0); (e_67643 = (e_67643 + 1.0))) {
(void)({ const Value t155800 = B8_67623; ({ const Value t155801[] = {listed({listed({Value((x_67632 + ((e_67643 * W6_67631) / 8.0))), Value(3.15)}), listed({Value(((x_67632 - 0.15) + ((e_67643 * (W6_67631 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_67632 - 0.15) + (((e_67643 + 1.0) * (W6_67631 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_67632 + (((e_67643 + 1.0) * W6_67631) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_67643) & i32(1.0))) ? A3_67637 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t155800, NM(203), SITE(102942), t155801, uint32_t(3)); }); });
} }
double f3_67638 = Jmax(1.0, std::floor(((H5_67633 - 4.4) / 2.8)));
{ double i_67644 = 0.0;
for (; (i_67644 < f3_67638); (i_67644 = (i_67644 + 1.0))) {
{
(void)({ const Value t155803[] = {B8_67623, Value((x_67632 + 0.5)), Value((4.6 + (i_67644 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11015((10.0 + i_67644), sd_67626, s2_67629), Value(0.7), 0))}; call(G.win2_2384, undefined, t155803, uint32_t(7)); });
(void)({ const Value t155804[] = {B8_67623, Value((x_67632 + 2.8)), Value((4.6 + (i_67644 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2357, Value(less(f11015((14.0 + i_67644), sd_67626, s2_67629), Value(0.7), 0))}; call(G.win2_2384, undefined, t155804, uint32_t(7)); });
if (less(f11015((18.0 + i_67644), sd_67626, s2_67629), Value(0.6), 0)) {
{
double y_67645 = (6.5 + (i_67644 * 2.8));
(void)({ const Value t155805 = B8_67623; ({ const Value t155806[] = {listed({listed({Value((x_67632 + 0.2)), Value(y_67645)}), listed({Value(((x_67632 + W6_67631) - 0.2)), Value((y_67645 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t155805, NM(195), SITE(102943), t155806, uint32_t(3)); }); });
{ double k_67646 = 0.0;
for (; (k_67646 < 6.0); (k_67646 = (k_67646 + 1.0))) {
(void)({ const Value t155808 = B8_67623; ({ const Value t155809[] = {Value(((x_67632 + 0.4) + (k_67646 * 0.7))), Value(((y_67645 - 0.62) - (0.1 * double(i32(k_67646) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t155810[] = {B8_67623, ({ Value t155812 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t155812, double(i32(num(({ double t155811 = k_67646; add(Value(t155811), s2_67629->v); }))) & i32(3.0))); })}; call(G.dim_2383, undefined, t155810, uint32_t(2)); }), Value(0.0)}; invoke(t155808, NM(204), SITE(102944), t155809, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11015(4.0, sd_67626, s2_67629), Value(0.6), 0)) {
(void)({ const Value t155813 = B8_67623; ({ const Value t155814[] = {Value(x_67632), Value(H5_67633), Value(W6_67631), Value(0.9), add(sd_67626, s2_67629->v), Value(1.0)}; invoke(t155813, NM(25), SITE(102945), t155814, uint32_t(6)); }); });
} else {
{
(void)({ const Value t155815 = B8_67623; ({ const Value t155816[] = {Value((x_67632 + 1.0)), Value(H5_67633), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t155815, NM(204), SITE(102946), t155816, uint32_t(5)); }); });
(void)({ const Value t155817 = B8_67623; ({ const Value t155818[] = {Value((x_67632 + 1.2)), Value((H5_67633 + 0.3)), Value(1.2), Value(0.5), ({ const Value t155819 = B8_67623; ({ const Value t155820[] = {G.COOL_2358, Value(0.7), Value(0.3)}; invoke(t155819, NM(171), SITE(102947), t155820, uint32_t(3)); }); })}; invoke(t155817, NM(204), SITE(102948), t155818, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// yoga 83056
Value w11076(const Call& c) { (void)c;     Value E2_67891 = c[0]; 
if (less(get(E2_67891, NM(891), SITE(103327)), Value(0.3), 0)) {
return undefined;
}
Value p_67892 = ({ Value t156465 = listed({TX(1016), TX(243), TX(7023), TX(7719)}); element(t156465, std::floor(double(i32(num(({ double t156464 = (num(get(E2_67891, NM(93), SITE(103328))) / 9.0); add(Value(t156464), get(E2_67891, NM(78), SITE(103329))); }))) & i32(3.0)))); });
{ double k_67893 = 0.0;
for (; (k_67893 < 5.0); (k_67893 = (k_67893 + 1.0))) {
{
(void)({ const Value t156467 = get(E2_67891, NM(601), SITE(103330)); ({ const Value t156468[] = {Value(((-3.6) + (k_67893 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t156469 = E2_67891; ({ const Value t156470[] = {({ Value t156471 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t156471, Jmod(k_67893, 3.0)); })}; invoke(t156469, NM(199), SITE(103331), t156470, uint32_t(1)); }); }), Value(false)}; invoke(t156467, NM(204), SITE(103332), t156468, uint32_t(6)); }); });
(void)({ const Value t156472 = E2_67891; ({ const Value t156473[] = {Value((1.0 + k_67893)), Value(((-3.0) + (k_67893 * 1.8))), made(SHAPE(1711), {p_67892, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156472, NM(877), SITE(103333), t156473, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83306
Value w11116(const Call& c) { (void)c;     Value a2_67995 = c[0]; Value e_67996 = c[1]; 
return add(a2_67995, element(e_67996, 1.0));
}
// function 87079
Value w11295(const Call& c) { (void)c;   const Value v_68807 = c.fn->held_()[0];  Value i_68808 = c[0]; 
return ({ const Value t158784[] = {({ const Value t158785 = v_68807; ({ const Value t158786[] = {i_68808, add(i_68808, Value(2.0))}; invoke(t158785, NM(187), SITE(104718), t158786, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(104717)), undefined, t158784, uint32_t(2)); });
}
// bouldertrack 87853
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69159 = c[0]; Value q2_69160 = c[1]; Value T4_69161 = c[2]; 
const Value t159703 = K_69159; needObject(t159703); Value c2_69162 = get(t159703, NM(99), SITE(105283)); Value z_69163 = get(q2_69160, NM(74), SITE(105284));
(void)({ const Value t159704 = c2_69162; invoke(t159704, NM(132), SITE(105285), nullptr, uint32_t(0)); });
{ double e_69164 = 0.0;
for (; (e_69164 <= 15.0); (e_69164 = (e_69164 + 1.0))) {
{
double u_69165 = (e_69164 / 15.0); double X_69166 = (num(get(q2_69160, NM(81), SITE(105286))) - (26.0 * u_69165)); Value zz_69167 = add(z_69163, Value((50.0 * Jpow(u_69165, 1.3)))); Value x_69168 = ({ const Value t159706 = K_69159; ({ const Value t159707[] = {Value(X_69166), zz_69167}; invoke(t159706, NM(260), SITE(105287), t159707, uint32_t(2)); }); }); Value y_69169 = ({ const Value t159708 = K_69159; ({ const Value t159709[] = {({ const Value t159710 = get(K_69159, NM(62), SITE(105288)); ({ const Value t159711[] = {Value(X_69166), zz_69167}; invoke(t159710, NM(6), SITE(105289), t159711, uint32_t(2)); }); }), zz_69167}; invoke(t159708, NM(261), SITE(105290), t159709, uint32_t(2)); }); });
(void)({ const Value t159712 = c2_69162; const Value t159713 = element(t159712, (truthy(e_69164) ? TX(87) : TX(88))); ({ const Value t159714[] = {x_69168, add(y_69169, Value(double(i32(e_69164) & i32(1.0))))}; call(t159713, t159712, t159714, uint32_t(2)); }); });
}
} }
(void)({ const Value t159717 = ({ const Value t159715 = K_69159; ({ const Value t159716[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69159, NM(190), SITE(105291)), NM(223), SITE(105292))))))}; invoke(t159715, NM(188), SITE(105293), t159716, uint32_t(2)); }); }); set(c2_69162, NM(131), t159717, SITE(105294)); t159717; });
(void)({ const double t159718 = Jmax(1.4, (0.5 * num(get(T4_69161, NM(191), SITE(105295))))); set(c2_69162, NM(135), Value(t159718), SITE(105296)); t159718; });
(void)({ Value t159720; t159720 = ({ const Value t159721 = c2_69162; const Value t159722 = get(t159721, NM(1093), SITE(105297)); if (t159722.none()) goto L159719; ({ const Value t159723[] = {listed({Value(3.0), Value(1.6)})}; call(t159722, t159721, t159723, uint32_t(1)); }); }); L159719: t159720; });
(void)({ const Value t159724 = c2_69162; invoke(t159724, NM(136), SITE(105298), nullptr, uint32_t(0)); });
(void)({ Value t159726; t159726 = ({ const Value t159727 = c2_69162; const Value t159728 = get(t159727, NM(1093), SITE(105299)); if (t159728.none()) goto L159725; ({ const Value t159729[] = {Value(array())}; call(t159728, t159727, t159729, uint32_t(1)); }); }); L159725: t159726; });
(void)({ const Value t159730 = T4_69161; ({ const Value t159731[] = {get(T4_69161, NM(0), SITE(105300)), get(T4_69161, NM(33), SITE(105301)), Value(2.6)}; invoke(t159730, NM(281), SITE(105302), t159731, uint32_t(3)); }); });
(void)({ Value t159737 = get(T4_69161, NM(0), SITE(105303)); double t159738 = ({ Value t159732 = get(T4_69161, NM(33), SITE(105304)); (num(t159732) - (1.7 * num(get(T4_69161, NM(191), SITE(105305))))); }); double t159739 = (2.2 * num(get(T4_69161, NM(191), SITE(105306)))); Value t159740 = get(q2_69160, NM(78), SITE(105307)); Value t159741 = ({ const Value t159733 = K_69159; ({ const Value t159734[] = {({ const Value t159735 = get(K_69159, NM(190), SITE(105308)); ({ const Value t159736[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t159735, NM(229), SITE(105309), t159736, uint32_t(1)); }); }), get(get(K_69159, NM(190), SITE(105310)), NM(62), SITE(105311)), Value(0.2)}; invoke(t159733, NM(189), SITE(105312), t159734, uint32_t(3)); }); }); f3205(K_69159, t159737, t159738, t159739, t159740, 0.0, t159741, get(T4_69161, NM(196), SITE(105313))); });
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
// JF 88294
Value w11376(const Call& c) { (void)c;     Value px3_69270 = c[0]; Value t159926 = c[1]; if (t159926.undef()) t159926 = Value(700.0); Value w_69271 = t159926; 
return glue({w_69271, TX(183), Value(Jmax(1.0, (Jround((num(px3_69270) * 2.0)) / 2.0))), TX(7773)});
}
// function 88659
Value w11445(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69627 = c.fn->held_()[0]; const Value f3_69626 = c.fn->held_()[1];  Value set__69628 = c[0]; Value h4_69629 = c[1]; Value all6_69630 = c[2]; 
(void)(G.POOL3_2673 = all6_69630);
return ({ const Value t160515[] = {n3_69627, f3_69626}; call(set__69628, undefined, t160515, uint32_t(2)); });
}
// fadeAt 89134
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value u_69725 = c[0]; Value a2_69726 = c[1]; Value b_69727 = c[2]; Value r_69728 = c[3]; 
return Value(({ Value t160747 = ({ const Value t160745[] = {Value(((num(u_69725) - num(a2_69726)) / num(r_69728)))}; call(G.clamp_25, undefined, t160745, uint32_t(1)); }); (num(t160747) * num(({ const Value t160746[] = {Value(((num(b_69727) - num(u_69725)) / num(r_69728)))}; call(G.clamp_25, undefined, t160746, uint32_t(1)); }))); }));
}
// at6 90673
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_70033 = c[0]; Value T4_70034 = c[1]; 
(void)({ const double t161172 = 0.9; set(get(K_70033, NM(99), SITE(105970)), NM(135), Value(t161172), SITE(105971)); t161172; });
return ({ const Value t161173[] = {K_70033, get(T4_70034, NM(76), SITE(105972)), add(get(T4_70034, NM(33), SITE(105973)), Value(1.0)), get(T4_70034, NM(191), SITE(105974)), get(T4_70034, NM(195), SITE(105975))}; call(G.pen5_2630, undefined, t161173, uint32_t(5)); });
}
// shinkansen 91449
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_70192 = c[0]; Value i_70193 = c[1]; Value T4_70194 = c[2]; 
Value w_70195 = ({ const Value t161498 = G.SLOPES_2760; ({ const Value t161499[] = {get(K_70192, NM(90), SITE(106139))}; invoke(t161498, NM(147), SITE(106140), t161499, uint32_t(1)); }); });
if (!truthy(w_70195)) {
(void)({ const Value t161500 = G.SLOPES_2760; ({ const Value t161501[] = {get(K_70192, NM(90), SITE(106141)), (w_70195 = construct(global(NM(369), SITE(106142)), nullptr, uint32_t(0)))}; invoke(t161500, NM(150), SITE(106143), t161501, uint32_t(2)); }); });
}
Box* l_70196 = box(({ const Value t161502 = w_70195; ({ const Value t161503[] = {get(i_70193, NM(81), SITE(106144))}; invoke(t161502, NM(147), SITE(106145), t161503, uint32_t(1)); }); }));
if (!truthy(l_70196->v)) {
{
Value g_70199 = Value(array());
{ double e_70201 = (-15.0);
for (; (e_70201 <= 15.0); (e_70201 = (e_70201 + 1.0))) {
(void)({ const Value t161505 = g_70199; ({ const Value t161506[] = {Value(({ Value t161512 = ({ const Value t161507 = get(K_70192, NM(62), SITE(106146)); ({ const Value t161508[] = {({ Value t161509 = get(i_70193, NM(81), SITE(106147)); add(t161509, Value((e_70201 * 100.0))); }), get(i_70193, NM(74), SITE(106148))}; invoke(t161507, NM(6), SITE(106149), t161508, uint32_t(2)); }); }); (num(t161512) - num(({ const Value t161510 = get(K_70192, NM(62), SITE(106150)); ({ const Value t161511[] = {get(i_70193, NM(81), SITE(106151)), get(i_70193, NM(74), SITE(106152))}; invoke(t161510, NM(6), SITE(106153), t161511, uint32_t(2)); }); }))); }))}; invoke(t161505, NM(5), SITE(106154), t161506, uint32_t(1)); }); });
} }
Value k_70200 = ({ const Value t161513[] = {Value((({ Value t161514 = element(g_70199, 30.0); (num(t161514) - num(element(g_70199, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t161513, uint32_t(3)); });
(void)({ const Value t161515 = w_70195; ({ const Value t161516[] = {get(i_70193, NM(81), SITE(106155)), (l_70196->v = made(SHAPE(1758), {g_70199, k_70200, ({ const Value t161517 = global(NM(39), SITE(106156)); ({ Arr* t161518 = array(2); t161518->push(Value(0.0)); spread(t161518, ({ const Value t161519 = g_70199; ({ const Value t161520[] = {Value(function(w11545, "", 2, {k_70200}, 2))}; invoke(t161519, NM(41), SITE(106157), t161520, uint32_t(1)); }); })); const Value t161518r = invoke(t161517, NM(252), SITE(106158), t161518->a, uint32_t(t161518->n)); keep(t161518); t161518r; }); })}))}; invoke(t161515, NM(150), SITE(106159), t161516, uint32_t(2)); }); });
}
}
Value low9_70197 = Value(function(w11546, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_70196), 0)}, 2)); Value c0_70198 = get(K_70192, NM(99), SITE(106160));
(void)({ const Value t161521 = c0_70198; invoke(t161521, NM(54), SITE(106161), nullptr, uint32_t(0)); });
(void)({ const Value t161522 = c0_70198; ({ const Value t161523[] = {Value(1.0), Value((-num(get(l_70196->v, NM(107), SITE(106162))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t161526 = ({ Value t161524 = get(l_70196->v, NM(107), SITE(106163)); (num(t161524) * num(get(T4_70194, NM(76), SITE(106164)))); }); (t161526 - ({ Value t161525 = get(l_70196->v, NM(603), SITE(106165)); (num(t161525) * num(get(T4_70194, NM(191), SITE(106166)))); })); }))}; invoke(t161522, NM(1462), SITE(106167), t161523, uint32_t(6)); }); });
(void)({ const Value t161527[] = {K_70192, i_70193, T4_70194, low9_70197}; call(G.line3_2761, undefined, t161527, uint32_t(4)); });
(void)({ const Value t161528 = c0_70198; invoke(t161528, NM(61), SITE(106168), nullptr, uint32_t(0)); });
return undefined;
}
// function 91829
Value w11581(const Call& c) { (void)c;   const Value d_70487 = c.fn->held_()[0];  Value q2_70491 = c[0]; 
return Value((less(d_70487, element(q2_70491, 0.0), 3) && less(d_70487, element(q2_70491, 1.0), 0)));
}
// bump 92564
Value w11650(const Call& c) { (void)c;     Value t_70954 = c[0]; Value m3_70955 = c[1]; Value w_70956 = c[2]; 
return Value(std::exp(({ double t163653 = (-Jpow((Jmod(((num(t_70954) - num(m3_70955)) + 36.0), 24.0) - 12.0), 2.0)); (t163653 / ((2.0 * num(w_70956)) * num(w_70956))); })));
}
// DAYTIME 92566
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value t_70961 = c[0]; 
return Value(Jmin(1.0, ({ double t163676 = ({ double t163674 = (0.05 + (0.75 * num(({ const Value t163672[] = {t_70961, Value(11.0), Value(2.4)}; call(G.bump_2799, undefined, t163672, uint32_t(3)); })))); (t163674 + (0.8 * num(({ const Value t163673[] = {t_70961, Value(15.6), Value(2.4)}; call(G.bump_2799, undefined, t163673, uint32_t(3)); })))); }); (t163676 + (0.3 * num(({ const Value t163675[] = {t_70961, Value(19.0), Value(1.6)}; call(G.bump_2799, undefined, t163675, uint32_t(3)); })))); })));
}
// teapickers 93430
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K_71576 = c[0]; Value q2_71577 = c[1]; Value T4_71578 = c[2]; 
double n3_71579 = (3.0 + double(i32((num(({ const Value t165578 = T4_71578; ({ const Value t165579[] = {Value(1.0)}; invoke(t165578, NM(97), SITE(108369), t165579, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71580 = ({ const Value t165580[] = {K_71576, T4_71578}; call(G.at7_2782, undefined, t165580, uint32_t(2)); }); Value f3_71581 = ({ const Value t165581[] = {K_71576}; call(G.near6_1913, undefined, t165581, uint32_t(1)); });
{ double j_71582 = 0.0;
for (; (j_71582 < n3_71579); (j_71582 = (j_71582 + 1.0))) {
{
double a2_71583 = ((j_71582 - (n3_71579 / 2.0)) * 1.8);
(void)({ const Value t165583 = K_71576; ({ const Value t165584[] = {add(get(q2_71577, NM(81), SITE(108370)), Value(a2_71583)), get(q2_71577, NM(74), SITE(108371)), ({ Obj* t165585 = object(8); copyInto(t165585, ({ const Value t165586 = K_71576; ({ const Value t165587[] = {({ Value t165588 = get(q2_71577, NM(78), SITE(108372)); add(t165588, Value(j_71582)); })}; invoke(t165586, NM(323), SITE(108373), t165587, uint32_t(1)); }); })); t165585->put(NM(102), TX(7868)); t165585->put(NM(103), TX(7868)); t165585->put(NM(115), Value(2.0)); t165585->put(NM(116), TX(7033)); t165585->put(NM(84), TX(608)); t165585->put(NM(94), Value(({ double t165589 = (num(get(K_71576, NM(94), SITE(108374))) * 0.5); (t165589 + j_71582); }))); t165585->put(NM(85), Value((truthy(double(i32(j_71582) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t165585}; })}; invoke(t165583, NM(96), SITE(108375), t165584, uint32_t(3)); }); });
(void)({ const Value t165590 = P14_71580; ({ const Value t165591[] = {listed({listed({listed({Value((a2_71583 - 0.16)), Value(1.3)}), listed({Value((a2_71583 + 0.16)), Value(1.0)})})}), ({ const Value t165592[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_71581, undefined, t165592, uint32_t(1)); }), Value(1.4)}; invoke(t165590, NM(205), SITE(108376), t165591, uint32_t(3)); }); });
(void)({ const Value t165593 = P14_71580; ({ const Value t165594[] = {listed({listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_71583 + (truthy(double(i32(j_71582) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t165595[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_71581, undefined, t165595, uint32_t(1)); })}; invoke(t165593, NM(203), SITE(108377), t165594, uint32_t(2)); }); });
}
} }
return undefined;
}
// spot 94784
Value w11841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71964 = c[0]; Value o_71965 = c[1]; Value t166348 = c[2]; if (t166348.undef()) t166348 = Value(0.0); Value u_71966 = t166348; Value H5_71967 = c[3]; 
Value p_71968 = ({ const Value t166349 = self; ({ const Value t166350[] = {s2_71964, G.P10_2863}; invoke(t166349, NM(6), SITE(108777), t166350, uint32_t(2)); }); });
return listed({({ Value t166351 = get(p_71968, NM(0), SITE(108778)); add(t166351, Value((std::cos(num(get(p_71968, NM(100), SITE(108779)))) * num(o_71965)))); }), add(({ const Value t166352 = H5_71967; !t166352.none() ? t166352 : get(p_71968, NM(33), SITE(108780)); }), u_71966), ({ Value t166353 = get(p_71968, NM(74), SITE(108781)); add(t166353, Value((std::sin(num(get(p_71968, NM(100), SITE(108782)))) * num(o_71965)))); })});
}
// bow2 94798
Value w11843(const Call& c) { (void)c;     Value p_71970 = c[0]; Value o_71971 = c[1]; 
Value k_71972 = (less(o_71971, Value(0.0), 0) ? get(p_71970, NM(2871), SITE(108790)) : get(p_71970, NM(1383), SITE(108791))); double d_71973 = std::fabs(num(o_71971));
if ((!less(k_71972, Value(0.00002), 1) || (d_71973 < 60.0))) {
return o_71971;
}
double R3_71974 = ((0.9 / num(k_71972)) - 60.0);
return Value((Jsign(num(o_71971)) * (60.0 + (R3_71974 * std::tanh(((d_71973 - 60.0) / R3_71974))))));
}
// function 95472
Value w11893(const Call& c) { (void)c;   const Value s2_72166 = c.fn->held_()[0];  Value g_72167 = c[0]; 
return Value((less(s2_72166, get(g_72167, NM(81), SITE(109115)), 1) && less(s2_72166, get(g_72167, NM(82), SITE(109116)), 0)));
}
// build 95623
Value w11908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_72235 = c[0]; Value P14_72236 = c[1]; Value at11_72237 = c[2]; Value step3_72238 = c[3]; Value fine_72239 = c[4]; Value out7_72240 = c[5]; 
Value lines2_72241 = ({ const Value t166853 = self; ({ const Value t166854[] = {get(element(P14_72236, 0.0), NM(81), SITE(109213)), get(element(P14_72236, (num(lengthOf(P14_72236, SITE(109214))) - 1.0)), NM(81), SITE(109215))}; invoke(t166853, NM(173), SITE(109216), t166854, uint32_t(2)); }); });
if (!truthy(lengthOf(lines2_72241, SITE(109217)))) {
return undefined;
}
Value c2_72242 = get(self, NM(99), SITE(109218));
for (Walk t166855(lines2_72241); t166855.next();) { Value l_72243 = t166855.now();
{
Value w_72244 = get(l_72243, NM(263), SITE(109219)); Value o_72245 = get(l_72243, NM(367), SITE(109220));
{ double i_72254 = 0.0;
for (; ({ double t166857 = i_72254; (t166857 < (num(lengthOf(P14_72236, SITE(109221))) - 1.0)); }); (i_72254 = (i_72254 + 1.0))) {
{
Value a2_72255 = element(P14_72236, i_72254); Value b_72256 = element(P14_72236, (i_72254 + 1.0)); double ea_72257 = f11910(get(a2_72255, NM(81), SITE(109222)), l_72243); double eb_72258 = f11910(get(b_72256, NM(81), SITE(109223)), l_72243);
if ((Jmax(ea_72257, eb_72258) < (-78.0))) {
continue;
}
Value A3_72259 = ({ const Value t166858 = self; ({ const Value t166859[] = {l_72243, get(a2_72255, NM(81), SITE(109224))}; invoke(t166858, NM(6), SITE(109225), t166859, uint32_t(2)); }); }); Value B8_72260 = ({ const Value t166860 = self; ({ const Value t166861[] = {l_72243, get(b_72256, NM(81), SITE(109226))}; invoke(t166860, NM(6), SITE(109227), t166861, uint32_t(2)); }); }); Value ga_72261 = ({ const Value t166862 = self; ({ const Value t166863[] = {l_72243, get(a2_72255, NM(81), SITE(109228)), TX(1956)}; invoke(t166862, NM(6), SITE(109229), t166863, uint32_t(3)); }); }); Value gb_72262 = ({ const Value t166864 = self; ({ const Value t166865[] = {l_72243, get(b_72256, NM(81), SITE(109230)), TX(1956)}; invoke(t166864, NM(6), SITE(109231), t166865, uint32_t(3)); }); }); double da_72263 = (num(A3_72259) - num(ga_72261)); double db5_72264 = (num(B8_72260) - num(gb_72262));
if ((Jmin(ea_72257, eb_72258) > (-8.0))) {
{
if (truthy(({ const Value t166866 = get(l_72243, NM(103), SITE(109232)); truthy(t166866) ? t166866 : Value((Jmax(da_72263, db5_72264) > 6.5)); }))) {
{
double t_72276 = 1.7;
(void)({ Value t166867 = add(o_72245, w_72244); double t166868 = (num(A3_72259) - t_72276); Value t166869 = listed({add(o_72245, w_72244), A3_72259}); Value t166870 = add(o_72245, w_72244); double t166871 = (num(B8_72260) - t_72276); Value t166872 = listed({add(o_72245, w_72244), B8_72260}); f11914(t166867, Value(t166868), t166869, t166870, Value(t166871), t166872, get(l_72243, NM(310), SITE(109233)), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166873 = add(o_72245, w_72244); Value t166874 = listed({add(o_72245, w_72244), add(A3_72259, Value((truthy(get(l_72243, NM(103), SITE(109234))) ? 1.0 : 0.5)))}); Value t166875 = add(o_72245, w_72244); Value t166876 = listed({add(o_72245, w_72244), add(B8_72260, Value((truthy(get(l_72243, NM(103), SITE(109235))) ? 1.0 : 0.5)))}); f11914(t166873, A3_72259, t166874, t166875, B8_72260, t166876, f11911(get(l_72243, NM(310), SITE(109236)), 1.08), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166877 = (num(o_72245) - num(w_72244)); double t166878 = (num(A3_72259) - t_72276); Value t166879 = listed({add(o_72245, w_72244), Value((num(A3_72259) - t_72276))}); double t166880 = (num(o_72245) - num(w_72244)); double t166881 = (num(B8_72260) - t_72276); Value t166882 = listed({add(o_72245, w_72244), Value((num(B8_72260) - t_72276))}); f11914(Value(t166877), Value(t166878), t166879, Value(t166880), Value(t166881), t166882, f11911(get(l_72243, NM(310), SITE(109237)), 0.48), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166883 = add(o_72245, w_72244); Value t166884 = listed({Value((num(o_72245) - num(w_72244))), A3_72259}); Value t166885 = add(o_72245, w_72244); Value t166886 = listed({Value((num(o_72245) - num(w_72244))), B8_72260}); f11914(t166883, A3_72259, t166884, t166885, B8_72260, t166886, f11909(G.STONE4_2893, c2_72242), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166887 = (num(o_72245) - num(w_72244)); Value t166888 = listed({Value((num(o_72245) - num(w_72244))), add(A3_72259, Value((truthy(get(l_72243, NM(103), SITE(109238))) ? 1.0 : 0.5)))}); double t166889 = (num(o_72245) - num(w_72244)); Value t166890 = listed({Value((num(o_72245) - num(w_72244))), add(B8_72260, Value((truthy(get(l_72243, NM(103), SITE(109239))) ? 1.0 : 0.5)))}); f11914(Value(t166887), A3_72259, t166888, Value(t166889), B8_72260, t166890, f11911(get(l_72243, NM(310), SITE(109240)), 0.8), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
if (((Jmod(Jround(num(get(a2_72255, NM(81), SITE(109241)))), 40.0) == 0.0) && ({ Value t166892 = get(a2_72255, NM(81), SITE(109242)); less(t166892, Value(({ Value t166891 = get(l_72243, NM(81), SITE(109243)); (num(t166891) - num(get(l_72243, NM(314), SITE(109244)))); })), 1); }))) {
{
double h4_72277 = (1.5 + (truthy(get(l_72243, NM(103), SITE(109245))) ? 0.0 : 0.5)); double f3_72278 = (Jmin(num(ga_72261), num(A3_72259)) - 2.0); Value g_72279 = ({ const Value t166893[] = {a2_72255, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166893, uint32_t(3)); }); Value dx_72280 = ({ double t166896 = (-num(element(({ const Value t166894[] = {a2_72255, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166894, uint32_t(3)); }), 0.0))); add(Value(t166896), element(({ const Value t166895[] = {b_72256, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166895, uint32_t(3)); }), 0.0)); }); Value dz_72281 = ({ double t166898 = (-num(element(g_72279, 2.0))); add(Value(t166898), element(({ const Value t166897[] = {b_72256, Value(0.0), Value(0.0)}; call(at11_72237, undefined, t166897, uint32_t(3)); }), 2.0)); }); double n3_72282 = ({ const double t166899 = Jhypot(num(dx_72280), num(dz_72281)); truthy(t166899) ? t166899 : 1.0; });
for (Walk t166900((truthy(get(l_72243, NM(103), SITE(109246))) ? listed({Value(((-num(w_72244)) + 1.6)), Value((num(w_72244) - 1.6))}) : listed({Value(0.0)}))); t166900.next();) { Value m3_72285 = t166900.now();
{
double r_72286 = (truthy(get(l_72243, NM(103), SITE(109247))) ? (h4_72277 * 0.62) : (num(w_72244) * 0.86)); double x02_72287 = (num(add(o_72245, m3_72285)) - r_72286); Value x12_72288 = add(add(o_72245, m3_72285), Value(r_72286));
(void)({ const Value t166901 = L2_72235; ({ const Value t166902[] = {({ const Value t166903[] = {a2_72255, Value(x02_72287), Value(f3_72278)}; call(at11_72237, undefined, t166903, uint32_t(3)); }), ({ const Value t166904[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166904, uint32_t(3)); }), ({ const Value t166905[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166905, uint32_t(3)); }), ({ const Value t166906[] = {a2_72255, Value(x02_72287), Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166906, uint32_t(3)); }), f11911(get(l_72243, NM(310), SITE(109248)), 0.72), Value(3.0)}; invoke(t166901, NM(1588), SITE(109249), t166902, uint32_t(6)); }); });
(void)({ const Value t166907 = L2_72235; ({ const Value t166908[] = {({ const Value t166909[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166909, uint32_t(3)); }), f11915(({ const Value t166910[] = {a2_72255, x12_72288, Value(f3_72278)}; call(at11_72237, undefined, t166910, uint32_t(3)); }), dx_72280, n3_72282, dz_72281), f11915(({ const Value t166911[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166911, uint32_t(3)); }), dx_72280, n3_72282, dz_72281), ({ const Value t166912[] = {a2_72255, x12_72288, Value((num(A3_72259) - t_72276))}; call(at11_72237, undefined, t166912, uint32_t(3)); }), f11911(get(l_72243, NM(310), SITE(109250)), 0.92), Value(3.0)}; invoke(t166907, NM(1588), SITE(109251), t166908, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_72263, db5_72264) > (-0.6))) {
{
Value wa_72289 = add(w_72244, Value((Jmax(0.3, (da_72263 + 0.8)) * 1.5))); Value wb_72290 = add(w_72244, Value((Jmax(0.3, (db5_72264 + 0.8)) * 1.5))); Value C3_72291 = f11909(({ const Value t166913[] = {get(({ const Value t166914 = c2_72242; ({ const Value t166915[] = {get(a2_72255, NM(81), SITE(109252)), get(l_72243, NM(74), SITE(109253)), ga_72261, Value((-1.0))}; invoke(t166914, NM(1631), SITE(109254), t166915, uint32_t(4)); }); }), NM(99), SITE(109255)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_2904, undefined, t166913, uint32_t(3)); }), c2_72242);
(void)({ Value t166916 = add(o_72245, wa_72289); double t166917 = (num(ga_72261) - 0.8); Value t166918 = listed({add(o_72245, w_72244), A3_72259}); Value t166919 = add(o_72245, wb_72290); double t166920 = (num(gb_72262) - 0.8); Value t166921 = listed({add(o_72245, w_72244), B8_72260}); f11914(t166916, Value(t166917), t166918, t166919, Value(t166920), t166921, f11911(C3_72291, 0.94), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166922 = add(o_72245, w_72244); Value t166923 = listed({Value((num(o_72245) - num(w_72244))), A3_72259}); Value t166924 = add(o_72245, w_72244); Value t166925 = listed({Value((num(o_72245) - num(w_72244))), B8_72260}); f11914(t166922, A3_72259, t166923, t166924, B8_72260, t166925, f11909(G.STONE4_2893, c2_72242), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ double t166926 = (num(o_72245) - num(w_72244)); Value t166927 = listed({Value((num(o_72245) - num(wa_72289))), Value((num(ga_72261) - 0.8))}); double t166928 = (num(o_72245) - num(w_72244)); Value t166929 = listed({Value((num(o_72245) - num(wb_72290))), Value((num(gb_72262) - 0.8))}); f11914(Value(t166926), A3_72259, t166927, Value(t166928), B8_72260, t166929, f11911(C3_72291, 0.84), 0.0, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
}
}
}
if (truthy(({ const Value t166930 = fine_72239; !truthy(t166930) ? t166930 : Value((Jmax(da_72263, db5_72264) > (-0.6))); }))) {
for (Walk t166931((less(w_72244, Value(4.0), 1) ? listed({Value(((-num(w_72244)) * 0.46)), Value((num(w_72244) * 0.46))}) : listed({Value(0.0)}))); t166931.next();) { Value m3_72292 = t166931.now();
for (Walk t166932(listed({Value((-0.72)), Value(0.72)})); t166932.next();) { Value e_72293 = t166932.now();
{
Value x_72294 = add(add(o_72245, m3_72292), e_72293);
(void)({ Value t166933 = add(x_72294, Value(0.07)); Value t166934 = add(A3_72259, Value(0.16)); Value t166935 = listed({Value((num(x_72294) - 0.07)), add(A3_72259, Value(0.16))}); Value t166936 = add(x_72294, Value(0.07)); Value t166937 = add(B8_72260, Value(0.16)); Value t166938 = listed({Value((num(x_72294) - 0.07)), add(B8_72260, Value(0.16))}); f11914(t166933, t166934, t166935, t166936, t166937, t166938, G.STEEL3_2892, MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
(void)({ Value t166939 = add(x_72294, Value(0.07)); Value t166940 = listed({add(x_72294, Value(0.07)), add(A3_72259, Value(0.16))}); Value t166941 = add(x_72294, Value(0.07)); Value t166942 = listed({add(x_72294, Value(0.07)), add(B8_72260, Value(0.16))}); f11914(t166939, A3_72259, t166940, t166941, B8_72260, t166942, f11911(G.STEEL3_2892, 0.7), MISSING, L2_72235, at11_72237, a2_72255, b_72256, o_72245); });
}
}
}
}
if (truthy(({ const Value t166944 = ({ const Value t166943 = get(l_72243, NM(1040), SITE(109256)); !truthy(t166943) ? t166943 : fine_72239; }); !truthy(t166944) ? t166944 : Value((Jmax(da_72263, db5_72264) > (-0.6))); }))) {
{
double x_72295 = ((num(o_72245) - num(w_72244)) + 0.5); double y_72296 = (truthy(get(l_72243, NM(103), SITE(109257))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_72255, NM(81), SITE(109258)))), 50.0) == 0.0)) {
{
(void)({ const Value t166945 = c2_72242; ({ const Value t166946[] = {L2_72235, ({ Obj* t166947 = object(2); copyInto(t166947, a2_72255); t166947->put(NM(176), A3_72259); Value{t166947}; }), at11_72237, Value(x_72295), Value(0.24), Value(y_72296), Value(0.2), G.POLE_2896}; invoke(t166945, NM(849), SITE(109259), t166946, uint32_t(8)); }); });
(void)({ const Value t166948 = c2_72242; ({ const Value t166949[] = {L2_72235, ({ Obj* t166950 = object(2); copyInto(t166950, a2_72255); t166950->put(NM(176), A3_72259); Value{t166950}; }), at11_72237, Value((x_72295 + (num(w_72244) * 0.62))), Value((num(w_72244) * 1.24)), Value(0.12), Value(0.1), G.POLE_2896, Value((y_72296 - 0.5))}; invoke(t166948, NM(849), SITE(109260), t166949, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_72257), std::fabs(eb_72258)) < 76.0)) {
{
double ra_72298 = f11916(ea_72257); double rb_72299 = f11916(eb_72258);
if (((ra_72298 + rb_72299) > 0.0)) {
{
double high4_72301 = (truthy(get(l_72243, NM(103), SITE(109261))) ? 24.0 : 13.0); Value R3_72302 = add(w_72244, Value(24.0)); Value C3_72303 = ({ const Value t166951 = c2_72242; ({ const Value t166952[] = {get(a2_72255, NM(81), SITE(109262))}; invoke(t166951, NM(1382), SITE(109263), t166952, uint32_t(1)); }); });
{ double j_72309 = 0.0;
for (; (j_72309 < 6.0); (j_72309 = (j_72309 + 1.0))) {
{
const Value t166954 = listOf(f11917(ra_72298, ga_72261, j_72309, o_72245, R3_72302, high4_72301)); Value x02_72310 = element(t166954, 0.0); Value y02_72311 = element(t166954, 1.0); const Value t166955 = listOf(f11917(ra_72298, ga_72261, (j_72309 + 1.0), o_72245, R3_72302, high4_72301)); Value x12_72312 = element(t166955, 0.0); Value y12_72313 = element(t166955, 1.0); const Value t166956 = listOf(f11917(rb_72299, gb_72262, j_72309, o_72245, R3_72302, high4_72301)); Value u0_72314 = element(t166956, 0.0); Value v0_72315 = element(t166956, 1.0); const Value t166957 = listOf(f11917(rb_72299, gb_72262, (j_72309 + 1.0), o_72245, R3_72302, high4_72301)); Value u1_72316 = element(t166957, 0.0); Value v1_72317 = element(t166957, 1.0);
(void)({ const Value t166958 = L2_72235; ({ const Value t166959[] = {({ const Value t166960[] = {a2_72255, x02_72310, y02_72311}; call(at11_72237, undefined, t166960, uint32_t(3)); }), ({ const Value t166961[] = {b_72256, u0_72314, v0_72315}; call(at11_72237, undefined, t166961, uint32_t(3)); }), ({ const Value t166962[] = {b_72256, u1_72316, v1_72317}; call(at11_72237, undefined, t166962, uint32_t(3)); }), ({ const Value t166963[] = {a2_72255, x12_72312, y12_72313}; call(at11_72237, undefined, t166963, uint32_t(3)); }), f11909(f11911(C3_72303, (0.8 + (0.1 * j_72309))), c2_72242), Value(4.0), listed({Value(Jmod(num(get(a2_72255, NM(81), SITE(109264))), 4000.0)), Value((num(y02_72311) * 3.0))}), listed({Value(Jmod(num(get(b_72256, NM(81), SITE(109265))), 4000.0)), Value((num(v0_72315) * 3.0))}), listed({Value(Jmod(num(get(b_72256, NM(81), SITE(109266))), 4000.0)), Value((num(v1_72317) * 3.0))}), listed({Value(Jmod(num(get(a2_72255, NM(81), SITE(109267))), 4000.0)), Value((num(y12_72313) * 3.0))})}; invoke(t166958, NM(1588), SITE(109268), t166959, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_72239)) {
{
Value h4_72318 = Value(array());
{ Value X_72319 = get(element(P14_72236, 0.0), NM(81), SITE(109269));
for (; ({ Value t166966 = X_72319; less(t166966, add(get(element(P14_72236, (num(lengthOf(P14_72236, SITE(109270))) - 1.0)), NM(81), SITE(109271)), Value(0.1)), 2); }); (void)(X_72319 = ({ Value t166964 = X_72319; add(t166964, Value(G.PACE2_2902)); }))) {
(void)({ const Value t166967 = h4_72318; ({ const Value t166968[] = {({ const Value t166969 = self; ({ const Value t166970[] = {l_72243, X_72319}; invoke(t166969, NM(6), SITE(109272), t166970, uint32_t(2)); }); })}; invoke(t166967, NM(5), SITE(109273), t166968, uint32_t(1)); }); });
} }
(void)({ const Value t166971 = get(out7_72240, NM(413), SITE(109274)); ({ const Value t166972[] = {made(SHAPE(1789), {TX(2064), get(element(P14_72236, 0.0), NM(81), SITE(109275)), Value(true), Value(true), made(SHAPE(1790), {Value(true), get(l_72243, NM(81), SITE(109276)), get(l_72243, NM(74), SITE(109277)), get(l_72243, NM(72), SITE(109278)), get(l_72243, NM(140), SITE(109279)), get(l_72243, NM(367), SITE(109280)), get(l_72243, NM(314), SITE(109281)), get(l_72243, NM(263), SITE(109282)), h4_72318})})}; invoke(t166971, NM(5), SITE(109283), t166972, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// W6 95632
Value f11913(Value q2_72267, Value o_72245) { 
return listed({Value(Jmod(num(get(q2_72267, NM(81), SITE(109288))), 4000.0)), o_72245});
}
// veil 96725
Value w12037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72942 = c[0]; Value b_72943 = c[1]; Value c2_72944 = c[2]; Value d_72945 = c[3]; Value col_72946 = c[4]; Value ka_72947 = c[5]; Value t167900 = c[6]; if (t167900.undef()) t167900 = ka_72947; Value kb_72948 = t167900; Value t167901 = c[7]; if (t167901.undef()) t167901 = kb_72948; Value kc_72949 = t167901; Value t167902 = c[8]; if (t167902.undef()) t167902 = ka_72947; Value kd_72950 = t167902; 
Value q2_72951 = Value(function(w12038, "q2", 2, {col_72946, self}, 2));
(void)({ const Value t167903[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167903, uint32_t(2)); });
(void)({ const Value t167904[] = {b_72943, kb_72948}; call(q2_72951, undefined, t167904, uint32_t(2)); });
(void)({ const Value t167905[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167905, uint32_t(2)); });
(void)({ const Value t167906[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167906, uint32_t(2)); });
(void)({ const Value t167907[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167907, uint32_t(2)); });
(void)({ const Value t167908[] = {d_72945, kd_72950}; call(q2_72951, undefined, t167908, uint32_t(2)); });
return undefined;
}
// y 96812
Value f12078(Value r_73088, double u_73089) { Globals& G = *now_; 
return ({ const Value t168263[] = {Value((-4.0)), r_73088, Value(u_73089)}; call(G.mix_26, undefined, t168263, uint32_t(3)); });
}
// function 97049
Value w12133(const Call& c) { (void)c;   const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value z0_73435 = c.fn->held_()[2]; const Value k_73417 = c.fn->held_()[3];  Value f3_73436 = c[0]; 
Value z2_73437 = (truthy(clip2_73424) ? ({ const Value t168610[] = {side7_73428, get(f3_73436, NM(81), SITE(110300)), z0_73435}; call(clip2_73424, undefined, t168610, uint32_t(3)); }) : z0_73435); Value shut3_73438 = ({ const Value t168613 = clip2_73424; !truthy(t168613) ? t168613 : ({ const Value t168611 = get(get(k_73417, NM(1122), SITE(110301)), NM(2827), SITE(110302)); ({ const Value t168612[] = {Value(function(w12134, "", 1, {f3_73436}, 2))}; invoke(t168611, NM(8), SITE(110303), t168612, uint32_t(1)); }); }); });
return Value((less(side7_73428, Value(0.0), 0) ? ({ double t168614 = (30.0 - num(z2_73437)); Jmin(t168614, (truthy(shut3_73438) ? (-8.6) : (-num(get(f3_73436, NM(1628), SITE(110304)))))); }) : ({ double t168615 = (num(add(get(f3_73436, NM(1630), SITE(110305)), z2_73437)) - 35.6); Jmax(t168615, num((truthy(shut3_73438) ? add(get(f3_73436, NM(1630), SITE(110306)), Value(1.6)) : get(f3_73436, NM(1655), SITE(110307))))); })));
}
// isle 97264
Value w12213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73784 = c[0]; Value h4_73785 = c[1]; Value Q_73786 = c[2]; Value l_73787 = c[3]; const Value t169026 = c[4]; needObject(t169026); Value X_73788 = get(t169026, NM(76), SITE(110599)); Value z_73789 = get(t169026, NM(74), SITE(110600)); Value wd_73790 = get(t169026, NM(32), SITE(110601)); Value a2_73791 = c[5]; Value b_73792 = c[6]; 
Value s2_73793 = ({ const Value t169027 = Q_73786; ({ const Value t169028[] = {X_73788}; invoke(t169027, NM(81), SITE(110602), t169028, uint32_t(1)); }); }); const Value t169029 = k_73784; needObject(t169029); Value L2_73794 = get(t169029, NM(190), SITE(110603)); Value F6_73795 = get(t169029, NM(247), SITE(110604)); Value pt_73796 = get(t169029, NM(2903), SITE(110605));
if ((less(s2_73793, a2_73791, 0) || less(s2_73793, b_73792, 3))) {
return undefined;
}
Value f3_73797 = ({ const Value t169030[] = {s2_73793}; call(F6_73795, undefined, t169030, uint32_t(1)); }); Value o_73798 = ({ const Value t169031 = self; ({ const Value t169032[] = {get(Q_73786, NM(77), SITE(110606)), f3_73797, z_73789}; invoke(t169031, NM(367), SITE(110607), t169032, uint32_t(3)); }); }); double g_73800 = ({ Value t169035 = ({ const Value t169033 = Q_73786; ({ const Value t169034[] = {X_73788}; invoke(t169033, NM(336), SITE(110608), t169034, uint32_t(1)); }); }); (num(t169035) - num(get(f3_73797, NM(176), SITE(110609)))); });
{ double e_73806 = 0.0;
for (; (e_73806 < 20.0); (e_73806 = (e_73806 + 1.0))) {
{
double p_73807 = ((e_73806 / 20.0) * 6.2832); double q2_73808 = (((e_73806 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t169037 = L2_73794; ({ const Value t169038[] = {f12214(p_73807, 1.0, (g_73800 - 2.8), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 1.0, (g_73800 - 2.8), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(p_73807, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2911), SITE(110610))}; invoke(t169037, NM(1588), SITE(110611), t169038, uint32_t(6)); }); });
(void)({ const Value t169039 = L2_73794; ({ const Value t169040[] = {f12214(p_73807, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.93, (g_73800 + 0.2), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(p_73807, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2911), SITE(110612))}; invoke(t169039, NM(1588), SITE(110613), t169040, uint32_t(6)); }); });
(void)({ const Value t169041 = L2_73794; ({ const Value t169042[] = {f12214(p_73807, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(q2_73808, 0.86, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(0.0, 0.0, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), f12214(0.0, 0.0, (g_73800 + 0.4), pt_73796, f3_73797, o_73798, Q_73786, wd_73790), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t169041, NM(1588), SITE(110614), t169042, uint32_t(6)); }); });
}
} }
return undefined;
}
// F6 97586
Value w12251(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_73961 = c.fn->held_()[0]; const Value V3_73948 = c.fn->held_()[1]; const Value x_73966 = c.fn->held_()[2]; const Value f3_73962 = c.fn->held_()[3]; const double y_73968 = num(c.fn->held_()[4]); const Value z_73967 = c.fn->held_()[5]; const Value b0_73972 = c.fn->held_()[6]; const Value t_73974 = c.fn->held_()[7]; const Value d_73959 = c.fn->held_()[8]; const Value e_73958 = c.fn->held_()[9]; const Value N8_73949 = c.fn->held_()[10]; const Value NH2_73950 = c.fn->held_()[11];  Value m3_73984 = c[0]; Value dp_73985 = c[1]; Value h4_73986 = c[2]; Value tex2_73987 = c[3]; Value sh2_73988 = c[4]; 
Value w_73989 = (less(side7_73961, Value(0.0), 0) ? m3_73984 : Value((-num(m3_73984))));
(void)({ const Value t169426 = V3_73948; ({ const Value t169427[] = {({ Value t169428 = add(x_73966, Value((num(get(f3_73962, NM(86), SITE(111044))) * num(w_73989)))); add(t169428, Value(((num(get(f3_73962, NM(99), SITE(111045))) * num(side7_73961)) * num(dp_73985)))); }), add(Value(y_73968), h4_73986), Value(({ double t169429 = (num(z_73967) - (num(get(f3_73962, NM(99), SITE(111046))) * num(w_73989))); (t169429 + ((num(get(f3_73962, NM(86), SITE(111047))) * num(side7_73961)) * num(dp_73985))); })), Value(f12249(tex2_73987, d_73959, e_73958, N8_73949)), Value(f12250(({ const Value t169430[] = {h4_73986, b0_73972, t_73974}; call(G.clamp_25, undefined, t169430, uint32_t(3)); }), d_73959, NH2_73950)), Value(0.0), sh2_73988}; invoke(t169426, NM(5), SITE(111048), t169427, uint32_t(7)); }); });
return undefined;
}
// yard 100424
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74786 = c[0]; Value s2_74787 = c[1]; Value e_74788 = c[2]; 
return Value(({ double t171000 = Jmax(0.0, (num(({ const Value t170998[] = {i_74786, s2_74787}; call(G.tar4_2935, undefined, t170998, uint32_t(2)); })) - num(e_74788))); (t171000 * (1.0 - num(({ const Value t170999[] = {Value(std::fabs((num(s2_74787) - num(get(i_74786, NM(81), SITE(112286)))))), add(get(G.STOP_527, NM(127), SITE(112287)), Value(26.0)), add(get(G.STOP_527, NM(127), SITE(112288)), Value(38.0))}; call(G.ease_28, undefined, t170999, uint32_t(3)); })))); }));
}
// function 100770
Value w12511(const Call& c) { (void)c;     Value p_75166 = c[0]; Value q2_75167 = c[1]; 
return Value(({ Value t171782 = element(p_75166, 0.0); (num(t171782) - num(element(q2_75167, 0.0))); }));
}
// function 100862
Value w12528(const Call& c) { (void)c;     Value p2_75244 = c[0]; 
return get(p2_75244, NM(176), SITE(113366));
}
// bolt 101584
Value w12606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75772 = c[0]; Value time_75773 = c[1]; Value dark4_75774 = c[2]; 
double on13_75775 = Jmax(0.0, Jmin(1.0, ((num(dark4_75774) - 0.25) / 0.55)));
if ((on13_75775 < 0.05)) {
return Value(0.0);
}
double P14_75776 = 5.5; double n3_75778 = std::floor(({ double t173177 = (num(time_75773) / P14_75776); (t173177 + f12607(1.0, e_75772)); })); double u_75779 = ({ double t173179 = ((({ double t173178 = (num(time_75773) / P14_75776); (t173178 + f12607(1.0, e_75772)); }) - n3_75778) * P14_75776); (t173179 - (4.0 * f12607((n3_75778 + 2.0), e_75772))); });
if ((((f12607((n3_75778 + 9.0), e_75772) > 0.62) || (u_75779 < 0.0)) || (u_75779 > 0.7))) {
return Value(0.0);
}
return Value((on13_75775 * ((Jmin(1.0, (u_75779 / 0.05)) * std::exp(((-u_75779) * 6.0))) + ((u_75779 > 0.32) ? (0.5 * std::exp(((-(u_75779 - 0.32)) * 9.0))) : 0.0))));
}
// TR2 104942
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value t175745 = c[0]; if (t175745.undef()) t175745 = Value(127.5); Value x_76389 = t175745; Value t175746 = c[1]; if (t175746.undef()) t175746 = Value(400.0); Value h4_76390 = t175746; Value t175747 = c[2]; if (t175747.undef()) t175747 = Value(118.0); Value y_76391 = t175747; Value t175748 = c[3]; if (t175748.undef()) t175748 = Value(3.0); Value r_76392 = t175748; 
return ({ const Value t175749[] = {listed({Value((num(x_76389) - 2.0)), y_76391}), listed({x_76389, add(y_76391, Value(2.0)), Value(2.0)}), listed({x_76389, Value((num(h4_76390) - 2.0)), r_76392}), listed({Value((num(x_76389) - 4.0)), h4_76390, r_76392}), listed({Value(0.0), h4_76390})}; call(G.sec_3165, undefined, t175749, uint32_t(5)); });
}
// first 105870
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76565 = c[0]; 
(void)({ const Value t176590[] = {P14_76565, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3253, undefined, t176590, uint32_t(4)); });
return undefined;
}
// trunk2 106377
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76674 = c[0]; Value y02_76675 = c[1]; Value y12_76676 = c[2]; Value x02_76677 = c[3]; Value x12_76678 = c[4]; Value col_76679 = c[5]; 
Value d_76680 = glue({TX(2295), Value((-num(x02_76677))), TX(25), y02_76675, TX(2312), Value(((-num(x02_76677)) * 0.9)), TX(25), ({ const Value t177203[] = {y02_76675, y12_76676, Value(0.35)}; call(G.I_3160, undefined, t177203, uint32_t(3)); }), TX(183), Value(((-num(x12_76678)) * 0.86)), TX(25), ({ const Value t177204[] = {y02_76675, y12_76676, Value(0.5)}; call(G.I_3160, undefined, t177204, uint32_t(3)); }), TX(183), Value((-num(x12_76678))), TX(25), Value((num(y12_76676) - 9.0)), TX(2312), Value(((-num(x12_76678)) * 0.96)), TX(25), Value((num(y12_76676) - 1.0)), TX(183), Value(((-num(x12_76678)) * 0.5)), TX(25), add(y12_76676, Value(2.0)), TX(2344), add(y12_76676, Value(4.0)), TX(2312), Value((num(x12_76678) * 0.5)), TX(25), add(y12_76676, Value(2.0)), TX(183), Value((num(x12_76678) * 0.96)), TX(25), Value((num(y12_76676) - 1.0)), TX(183), x12_76678, TX(25), Value((num(y12_76676) - 9.0)), TX(2312), Value((num(x12_76678) * 0.86)), TX(25), ({ const Value t177205[] = {y02_76675, y12_76676, Value(0.5)}; call(G.I_3160, undefined, t177205, uint32_t(3)); }), TX(183), Value((num(x02_76677) * 0.9)), TX(25), ({ const Value t177206[] = {y02_76675, y12_76676, Value(0.35)}; call(G.I_3160, undefined, t177206, uint32_t(3)); }), TX(183), x02_76677, TX(25), y02_76675, TX(2297)});
(void)({ const Value t177207 = P14_76674; ({ const Value t177208[] = {d_76680, col_76679}; invoke(t177207, NM(154), SITE(115763), t177208, uint32_t(2)); }); });
(void)({ const Value t177209 = P14_76674; ({ const Value t177210[] = {d_76680, y02_76675, add(y12_76676, Value(4.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t177209, NM(192), SITE(115764), t177210, uint32_t(4)); }); });
(void)({ const Value t177211 = P14_76674; ({ const Value t177212[] = {d_76680, Value((-num(x12_76678))), x12_76678, listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.25), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t177211, NM(1708), SITE(115765), t177212, uint32_t(4)); }); });
return d_76680;
}
// rear 106487
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76710 = c[0]; 
(void)({ const Value t177369[] = {P14_76710, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177369, uint32_t(4)); });
(void)({ const Value t177370[] = {P14_76710, Value(42.0), Value(124.0)}; call(G.mirrorglass_3273, undefined, t177370, uint32_t(3)); });
(void)({ const Value t177371 = P14_76710; ({ const Value t177372[] = {({ const Value t177373[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177373, uint32_t(5)); }), G.SKY3_3172, Value(0.45)}; invoke(t177371, NM(154), SITE(115825), t177372, uint32_t(3)); }); });
(void)({ const Value t177374 = P14_76710; ({ const Value t177375[] = {({ const Value t177376[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3164, undefined, t177376, uint32_t(5)); }), Value(0.7), TX(2304), Value(0.7)}; invoke(t177374, NM(156), SITE(115826), t177375, uint32_t(4)); }); });
(void)({ const Value t177377[] = {P14_76710, Value(33.0), Value(18.0)}; call(G.tyre_3263, undefined, t177377, uint32_t(3)); });
(void)({ const Value t177378[] = {P14_76710, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177378, uint32_t(5)); });
(void)({ const Value t177379[] = {P14_76710, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177379, uint32_t(5)); });
(void)({ const Value t177380[] = {P14_76710, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177380, uint32_t(6)); });
Value c2_76711 = ({ const Value t177381[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3162, undefined, t177381, uint32_t(5)); });
(void)({ const Value t177382 = P14_76710; ({ const Value t177383[] = {c2_76711, TX(2349)}; invoke(t177382, NM(169), SITE(115827), t177383, uint32_t(2)); }); });
(void)({ const Value t177384 = P14_76710; ({ const Value t177385[] = {c2_76711, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177384, NM(1710), SITE(115828), t177385, uint32_t(4)); }); });
(void)({ const Value t177386 = P14_76710; ({ const Value t177387[] = {c2_76711, Value(0.6), TX(1408), Value(0.8)}; invoke(t177386, NM(1709), SITE(115829), t177387, uint32_t(4)); }); });
(void)({ const Value t177388 = P14_76710; ({ const Value t177389[] = {TX(8251), Value(0.7), TX(1408), Value(0.7)}; invoke(t177388, NM(1709), SITE(115830), t177389, uint32_t(4)); }); });
(void)({ const Value t177390 = P14_76710; ({ const Value t177391[] = {({ const Value t177392[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3162, undefined, t177392, uint32_t(5)); }), TX(2304)}; invoke(t177390, NM(169), SITE(115831), t177391, uint32_t(2)); }); });
(void)({ const Value t177393 = P14_76710; ({ const Value t177394[] = {({ const Value t177395[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t177395, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177393, NM(169), SITE(115832), t177394, uint32_t(3)); }); });
Value t_76712 = ({ const Value t177396[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3162, undefined, t177396, uint32_t(5)); });
(void)({ const Value t177397 = P14_76710; ({ const Value t177398[] = {t_76712, TX(2349)}; invoke(t177397, NM(154), SITE(115833), t177398, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_76710; ({ const Value t177400[] = {t_76712, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.32)})})}; invoke(t177399, NM(192), SITE(115834), t177400, uint32_t(4)); }); });
(void)({ const Value t177401 = P14_76710; ({ const Value t177402[] = {t_76712, Value(0.6), TX(1408), Value(0.8)}; invoke(t177401, NM(156), SITE(115835), t177402, uint32_t(4)); }); });
(void)({ const Value t177403 = P14_76710; ({ const Value t177404[] = {TX(8252), Value(0.8), TX(1408), Value(0.7)}; invoke(t177403, NM(156), SITE(115836), t177404, uint32_t(4)); }); });
(void)({ const Value t177405 = P14_76710; ({ const Value t177406[] = {({ const Value t177407[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t177407, uint32_t(5)); }), TX(2304)}; invoke(t177405, NM(154), SITE(115837), t177406, uint32_t(2)); }); });
(void)({ const Value t177408 = P14_76710; ({ const Value t177409[] = {({ const Value t177410[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3162, undefined, t177410, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t177408, NM(154), SITE(115838), t177409, uint32_t(3)); }); });
Value s2_76713 = ({ const Value t177411[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3161, undefined, t177411, uint32_t(4)); });
(void)({ const Value t177412 = P14_76710; ({ const Value t177413[] = {s2_76713, TX(1430)}; invoke(t177412, NM(154), SITE(115839), t177413, uint32_t(2)); }); });
(void)({ const Value t177414 = P14_76710; ({ const Value t177415[] = {s2_76713, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), G.SH_3170, Value(0.0)})})}; invoke(t177414, NM(192), SITE(115840), t177415, uint32_t(4)); }); });
(void)({ const Value t177416 = P14_76710; ({ const Value t177417[] = {TX(23), ({ const Value t177418[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3162, undefined, t177418, uint32_t(5)); })}; invoke(t177416, NM(217), SITE(115841), t177417, uint32_t(2)); }); });
(void)({ const Value t177419 = P14_76710; ({ const Value t177420[] = {TX(1711), ({ const Value t177421[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t177421, uint32_t(4)); })}; invoke(t177419, NM(217), SITE(115842), t177420, uint32_t(2)); }); });
(void)({ const Value t177422 = P14_76710; ({ const Value t177423[] = {({ const Value t177424[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3161, undefined, t177424, uint32_t(4)); }), TX(2304)}; invoke(t177422, NM(154), SITE(115843), t177423, uint32_t(2)); }); });
(void)({ const Value t177425 = P14_76710; ({ const Value t177426[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t177425, NM(542), SITE(115844), t177426, uint32_t(4)); }); });
(void)({ const Value t177427 = P14_76710; ({ const Value t177428[] = {({ const Value t177429[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3163, undefined, t177429, uint32_t(4)); }), TX(2317)}; invoke(t177427, NM(154), SITE(115845), t177428, uint32_t(2)); }); });
(void)({ const Value t177430 = P14_76710; ({ const Value t177431[] = {({ const Value t177432[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3163, undefined, t177432, uint32_t(4)); }), TX(1408)}; invoke(t177430, NM(154), SITE(115846), t177431, uint32_t(2)); }); });
(void)({ const Value t177433[] = {P14_76710, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1430)}; call(G.lid2_3269, undefined, t177433, uint32_t(5)); });
return undefined;
}
// ring3 107746
Value w13052(const Call& c) { (void)c;     Value x_76942 = c[0]; Value y_76943 = c[1]; Value r_76944 = c[2]; Value t178830 = c[3]; if (t178830.undef()) t178830 = r_76944; Value q2_76945 = t178830; 
return glue({TX(2295), Value((num(x_76942) - num(r_76944))), TX(25), y_76943, TX(8007), r_76944, TX(25), q2_76945, TX(6182), Value((2.0 * num(r_76944))), TX(8008), r_76944, TX(25), q2_76945, TX(6182), Value(((-2.0) * num(r_76944))), TX(8009)});
}
// tan 109933
Value f13125(Value i_77501, Value shut3_77492, Value n3_77493, Value a2_77491) { 
Value p_77502 = f13123(i_77501, shut3_77492, a2_77491, n3_77493); Value u_77503 = f13123(Value((num(i_77501) - 1.0)), shut3_77492, a2_77491, n3_77493); Value v_77504 = f13123(add(i_77501, Value(1.0)), shut3_77492, a2_77491, n3_77493); double l_77505 = ({ double t183365 = f13124(p_77502, u_77503); (t183365 + f13124(v_77504, p_77502)); });
return (truthy(({ const Value t183368 = element(p_77502, 2.0); truthy(t183368) ? t183368 : Value((!truthy(shut3_77492) && (equal(i_77501, Value(0.0)) || equal(i_77501, Value((num(n3_77493) - 1.0)))))); })) ? null : listed({Value((({ Value t183366 = element(v_77504, 0.0); (num(t183366) - num(element(u_77503, 0.0))); }) / l_77505)), Value((({ Value t183367 = element(v_77504, 1.0); (num(t183367) - num(element(u_77503, 1.0))); }) / l_77505))}));
}
// flip2 109945
Value w13126(const Call& c) { (void)c;     Value a2_77514 = c[0]; 
return ({ const Value t183371 = ({ const Value t183369 = a2_77514; ({ const Value t183370[] = {Value(function(w13127, "", 1, {}, 2))}; invoke(t183369, NM(41), SITE(117856), t183370, uint32_t(1)); }); }); invoke(t183371, NM(177), SITE(117857), nullptr, uint32_t(0)); });
}
// function 109957
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77524 = c[0]; 
return ({ const Value t183384[] = {({ const Value t183385[] = {s2_77524}; call(G.list_3313, undefined, t183385, uint32_t(1)); }), Value(true)}; call(G.curve2_3314, undefined, t183384, uint32_t(2)); });
}
// D9 109967
double f13135(Value m3_77549, Value n3_77550) { 
return ({ const double t183407 = ({ double t183406 = ({ Value t183404 = element(m3_77549, 0.0); (num(t183404) - num(element(n3_77550, 0.0))); }); Jhypot(t183406, ({ Value t183405 = element(m3_77549, 1.0); (num(t183405) - num(element(n3_77550, 1.0))); })); }); truthy(t183407) ? t183407 : 0.000001; });
}
// second 110104
Value w13161(const Call& c) { (void)c;     Value P14_77681 = c[0]; 
const Value t183644 = listOf(get(get(P14_77681, NM(107), SITE(117952)), NM(31), SITE(117953))); Value r_77682 = element(t183644, 0.0); Value g_77683 = element(t183644, 1.0); Value b_77684 = element(t183644, 2.0);
return (less(g_77683, add(r_77682, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_77682, add(g_77683, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 113654
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78373 = c[0]; 
(void)({ const Value t190379 = P14_78373; ({ const Value t190380[] = {TX(10635), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t190379, NM(154), SITE(120337), t190380, uint32_t(2)); }); });
(void)({ const Value t190381 = P14_78373; ({ const Value t190382[] = {TX(10636), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t190381, NM(192), SITE(120338), t190382, uint32_t(4)); }); });
Value H5_78374 = TX(10637);
(void)({ const Value t190383 = P14_78373; ({ const Value t190384[] = {H5_78374, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190383, NM(154), SITE(120339), t190384, uint32_t(2)); }); });
(void)({ const Value t190385 = P14_78373; ({ const Value t190386[] = {H5_78374, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t190385, NM(192), SITE(120340), t190386, uint32_t(4)); }); });
(void)({ const Value t190387 = P14_78373; ({ const Value t190388[] = {H5_78374, Value(0.4), TX(1408), Value(0.7)}; invoke(t190387, NM(156), SITE(120341), t190388, uint32_t(4)); }); });
(void)({ const Value t190389 = P14_78373; ({ const Value t190390[] = {TX(10638), TX(1408)}; invoke(t190389, NM(154), SITE(120342), t190390, uint32_t(2)); }); });
(void)({ const Value t190391 = P14_78373; ({ const Value t190392[] = {TX(10639), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t190391, NM(156), SITE(120343), t190392, uint32_t(4)); }); });
(void)({ const Value t190393 = P14_78373; ({ const Value t190394[] = {({ const Value t190395[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190395, uint32_t(3)); }), TX(22)}; invoke(t190393, NM(154), SITE(120344), t190394, uint32_t(2)); }); });
(void)({ const Value t190396 = P14_78373; ({ const Value t190397[] = {({ const Value t190398[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3370, undefined, t190398, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190396, NM(156), SITE(120345), t190397, uint32_t(4)); }); });
for (Walk t190399(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t190399.next();) { const Value t190400 = listOf(t190399.now()); Value x_78375 = element(t190400, 0.0); Value y_78376 = element(t190400, 1.0); Value r_78377 = element(t190400, 2.0);
{
(void)({ const Value t190401 = P14_78373; ({ const Value t190402[] = {({ const Value t190403[] = {x_78375, y_78376, r_78377}; call(G.ell_3370, undefined, t190403, uint32_t(3)); }), TX(1408)}; invoke(t190401, NM(154), SITE(120346), t190402, uint32_t(2)); }); });
(void)({ const Value t190404 = P14_78373; ({ const Value t190405[] = {({ const Value t190406[] = {x_78375, y_78376, r_78377}; call(G.ell_3370, undefined, t190406, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190404, NM(156), SITE(120347), t190405, uint32_t(4)); }); });
(void)({ const Value t190407 = P14_78373; ({ const Value t190408[] = {glue({TX(2295), x_78375, TX(25), y_78376, TX(2301), Value((num(r_78377) - 0.5))}), Value(0.4), TX(2336), Value(0.7)}; invoke(t190407, NM(156), SITE(120348), t190408, uint32_t(4)); }); });
}
}
for (Walk t190409(listed({Value((-19.4)), Value((-21.4))})); t190409.next();) { Value y_78378 = t190409.now();
(void)({ const Value t190410 = P14_78373; ({ const Value t190411[] = {({ const Value t190412[] = {Value((-24.0)), y_78378, Value(4.0), Value(1.3), Value(0.3)}; call(G.box6_3371, undefined, t190412, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190410, NM(154), SITE(120349), t190411, uint32_t(3)); }); });
}
(void)({ const Value t190413[] = {P14_78373, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3397, undefined, t190413, uint32_t(6)); });
(void)({ const Value t190414 = P14_78373; ({ const Value t190415[] = {TX(10640), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t190414, NM(154), SITE(120350), t190415, uint32_t(2)); }); });
(void)({ const Value t190416 = P14_78373; ({ const Value t190417[] = {TX(10641), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t190416, NM(156), SITE(120351), t190417, uint32_t(4)); }); });
(void)({ const Value t190418[] = {P14_78373, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190418, uint32_t(6)); });
(void)({ const Value t190419[] = {P14_78373, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3397, undefined, t190419, uint32_t(6)); });
(void)({ const Value t190420 = P14_78373; ({ const Value t190421[] = {({ const Value t190422[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box6_3371, undefined, t190422, uint32_t(5)); }), TX(1408)}; invoke(t190420, NM(154), SITE(120352), t190421, uint32_t(2)); }); });
(void)({ const Value t190423 = P14_78373; ({ const Value t190424[] = {TX(10642), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t190423, NM(156), SITE(120353), t190424, uint32_t(4)); }); });
(void)({ const Value t190425 = P14_78373; ({ const Value t190426[] = {TX(10643), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t190425, NM(156), SITE(120354), t190426, uint32_t(4)); }); });
for (Walk t190427(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t190427.next();) { Value x_78379 = t190427.now();
(void)({ const Value t190428 = P14_78373; ({ const Value t190429[] = {({ const Value t190430[] = {x_78379, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3371, undefined, t190430, uint32_t(5)); }), TX(2304)}; invoke(t190428, NM(154), SITE(120355), t190429, uint32_t(2)); }); });
}
(void)({ const Value t190431 = P14_78373; ({ const Value t190432[] = {({ const Value t190433[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190433, uint32_t(5)); }), TX(1408)}; invoke(t190431, NM(154), SITE(120356), t190432, uint32_t(2)); }); });
(void)({ const Value t190434 = P14_78373; ({ const Value t190435[] = {({ const Value t190436[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t190436, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t190434, NM(154), SITE(120357), t190435, uint32_t(3)); }); });
for (Walk t190437(listed({Value(36.0), Value(58.0)})); t190437.next();) { Value x_78380 = t190437.now();
(void)({ const Value t190438 = P14_78373; ({ const Value t190439[] = {({ const Value t190440[] = {x_78380, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190440, uint32_t(3)); }), TX(2304)}; invoke(t190438, NM(154), SITE(120358), t190439, uint32_t(2)); }); });
}
for (Walk t190441(listed({Value(36.0), Value(58.0)})); t190441.next();) { Value x_78381 = t190441.now();
(void)({ const Value t190442 = P14_78373; ({ const Value t190443[] = {({ const Value t190444[] = {x_78381, Value((-45.0)), Value(1.8)}; call(G.ell_3370, undefined, t190444, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t190442, NM(156), SITE(120359), t190443, uint32_t(4)); }); });
}
(void)({ const Value t190445 = P14_78373; ({ const Value t190446[] = {({ const Value t190447[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3371, undefined, t190447, uint32_t(5)); }), TX(1408)}; invoke(t190445, NM(154), SITE(120360), t190446, uint32_t(2)); }); });
(void)({ const Value t190448 = P14_78373; ({ const Value t190449[] = {TX(10644), Value(0.6), TX(2318), Value(0.8)}; invoke(t190448, NM(156), SITE(120361), t190449, uint32_t(4)); }); });
(void)({ const Value t190450 = P14_78373; ({ const Value t190451[] = {TX(10645), Value(0.5), TX(1408), Value(0.6)}; invoke(t190450, NM(156), SITE(120362), t190451, uint32_t(4)); }); });
(void)({ const Value t190452[] = {P14_78373, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3376, undefined, t190452, uint32_t(5)); });
return undefined;
}
// dim6 113710
Value f13295(Value d_78390, double y02_78391, double y12_78392, Value s2_78393, Value P14_78384) { 
return ({ const Value t190563 = P14_78384; ({ const Value t190564[] = {d_78390, Value(y02_78391), Value(y12_78392), ({ const Value t190565 = s2_78393; ({ const Value t190566[] = {Value(function(w13296, "", 1, {}, 2))}; invoke(t190565, NM(41), SITE(120415), t190566, uint32_t(1)); }); })}; invoke(t190563, NM(192), SITE(120416), t190564, uint32_t(4)); }); });
}
// function 113710
Value w13296(const Call& c) { (void)c;     const Value t190567 = listOf(c[0]); Value q2_78394 = element(t190567, 0.0); Value a2_78395 = element(t190567, 1.0); 
return listed({q2_78394, (less(a2_78395, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78395)))});
}
// rear 114793
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78710 = c[0]; 
(void)({ const Value t192390 = P14_78710; ({ const Value t192391[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t192390, NM(513), SITE(121105), t192391, uint32_t(3)); }); });
(void)({ const Value t192392 = P14_78710; ({ const Value t192393[] = {TX(11009), TX(1408)}; invoke(t192392, NM(154), SITE(121106), t192393, uint32_t(2)); }); });
(void)({ const Value t192394 = P14_78710; ({ const Value t192395[] = {TX(11010), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192394, NM(156), SITE(121107), t192395, uint32_t(4)); }); });
(void)({ const Value t192396 = P14_78710; ({ const Value t192397[] = {TX(11011), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192396, NM(156), SITE(121108), t192397, uint32_t(4)); }); });
(void)({ const Value t192398[] = {P14_78710, ({ const Value t192399[] = {G.S29_3424}; call(G.hull5_3400, undefined, t192399, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1891), {Value(0.3), Value(0.45)})}; call(G.shell3_3404, undefined, t192398, uint32_t(5)); });
Value W6_78711 = ({ const Value t192400[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3400, undefined, t192400, uint32_t(1)); });
(void)({ const Value t192401 = P14_78710; ({ const Value t192402[] = {W6_78711, TX(1408)}; invoke(t192401, NM(154), SITE(121109), t192402, uint32_t(2)); }); });
(void)({ const Value t192403 = P14_78710; ({ const Value t192404[] = {W6_78711, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t192403, NM(192), SITE(121110), t192404, uint32_t(4)); }); });
for (Walk t192405(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t192405.next();) { const Value t192406 = listOf(t192405.now()); Value y_78713 = element(t192406, 0.0); Value a2_78714 = element(t192406, 1.0); Value b_78715 = element(t192406, 2.0);
{
Value d_78716 = glue({TX(2295), Value((-num(a2_78714))), TX(25), y_78713, TX(2296), a2_78714, TX(25), y_78713, TX(2296), b_78715, TX(25), add(y_78713, Value(2.9)), TX(2296), Value((-num(b_78715))), TX(25), add(y_78713, Value(2.9)), TX(2297)});
(void)({ const Value t192407 = P14_78710; ({ const Value t192408[] = {d_78716, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t192407, NM(154), SITE(121111), t192408, uint32_t(2)); }); });
(void)({ const Value t192409 = P14_78710; ({ const Value t192410[] = {d_78716, y_78713, add(y_78713, Value(2.9)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t192409, NM(192), SITE(121112), t192410, uint32_t(4)); }); });
}
}
(void)({ const Value t192411 = P14_78710; ({ const Value t192412[] = {TX(11012), Value(0.5), TX(1408), Value(0.7)}; invoke(t192411, NM(1709), SITE(121113), t192412, uint32_t(4)); }); });
(void)({ const Value t192413 = P14_78710; ({ const Value t192414[] = {W6_78711, Value(0.5), TX(2299), Value(0.7)}; invoke(t192413, NM(156), SITE(121114), t192414, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_78710; ({ const Value t192416[] = {TX(11013), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192415, NM(1710), SITE(121115), t192416, uint32_t(4)); }); });
(void)({ const Value t192417 = P14_78710; ({ const Value t192418[] = {({ const Value t192419[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3400, undefined, t192419, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t192417, NM(192), SITE(121116), t192418, uint32_t(4)); }); });
(void)({ const Value t192420 = P14_78710; ({ const Value t192421[] = {TX(11014), TX(1400), Value(0.8)}; invoke(t192420, NM(154), SITE(121117), t192421, uint32_t(3)); }); });
(void)({ const Value t192422 = P14_78710; ({ const Value t192423[] = {TX(11014), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192422, NM(192), SITE(121118), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P14_78710; ({ const Value t192425[] = {TX(11015), Value(0.4), TX(2299), Value(0.6)}; invoke(t192424, NM(156), SITE(121119), t192425, uint32_t(4)); }); });
(void)({ const Value t192426 = P14_78710; ({ const Value t192427[] = {({ const Value t192428[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3400, undefined, t192428, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.25)})})}; invoke(t192426, NM(192), SITE(121120), t192427, uint32_t(4)); }); });
(void)({ const Value t192429 = P14_78710; ({ const Value t192430[] = {TX(11016), Value(0.4), TX(2299), Value(0.5)}; invoke(t192429, NM(1709), SITE(121121), t192430, uint32_t(4)); }); });
(void)({ const Value t192431 = P14_78710; ({ const Value t192432[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t192431, NM(542), SITE(121122), t192432, uint32_t(4)); }); });
(void)({ const Value t192433 = P14_78710; ({ const Value t192434[] = {({ const Value t192435[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192435, uint32_t(5)); }), TX(1408)}; invoke(t192433, NM(154), SITE(121123), t192434, uint32_t(2)); }); });
(void)({ const Value t192436 = P14_78710; ({ const Value t192437[] = {({ const Value t192438[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192438, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(2318), Value(0.6)})})}; invoke(t192436, NM(192), SITE(121124), t192437, uint32_t(4)); }); });
Value lip_78712 = TX(11017);
(void)({ const Value t192439 = P14_78710; ({ const Value t192440[] = {lip_78712, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192439, NM(154), SITE(121125), t192440, uint32_t(2)); }); });
(void)({ const Value t192441 = P14_78710; ({ const Value t192442[] = {lip_78712, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t192441, NM(192), SITE(121126), t192442, uint32_t(4)); }); });
(void)({ const Value t192443 = P14_78710; ({ const Value t192444[] = {lip_78712, Value(0.4), TX(1408), Value(0.8)}; invoke(t192443, NM(156), SITE(121127), t192444, uint32_t(4)); }); });
(void)({ const Value t192445 = P14_78710; ({ const Value t192446[] = {({ const Value t192447[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3403, undefined, t192447, uint32_t(3)); }), TX(1408)}; invoke(t192445, NM(169), SITE(121128), t192446, uint32_t(2)); }); });
(void)({ const Value t192448 = P14_78710; ({ const Value t192449[] = {({ const Value t192450[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3403, undefined, t192450, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t192448, NM(1710), SITE(121129), t192449, uint32_t(4)); }); });
(void)({ const Value t192451 = P14_78710; ({ const Value t192452[] = {({ const Value t192453[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3403, undefined, t192453, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t192451, NM(1709), SITE(121130), t192452, uint32_t(4)); }); });
(void)({ const Value t192454 = P14_78710; ({ const Value t192455[] = {({ const Value t192456[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3403, undefined, t192456, uint32_t(3)); }), TX(1408)}; invoke(t192454, NM(169), SITE(121131), t192455, uint32_t(2)); }); });
(void)({ const Value t192457 = P14_78710; ({ const Value t192458[] = {TX(1711), TX(11018)}; invoke(t192457, NM(217), SITE(121132), t192458, uint32_t(2)); }); });
(void)({ const Value t192459 = P14_78710; ({ const Value t192460[] = {TX(23), TX(11019)}; invoke(t192459, NM(217), SITE(121133), t192460, uint32_t(2)); }); });
if (!truthy(({ const Value t192461[] = {P14_78710, TX(142)}; call(G.on2_3406, undefined, t192461, uint32_t(2)); }))) {
{
(void)({ const Value t192462 = P14_78710; ({ const Value t192463[] = {({ const Value t192464[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192464, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t192462, NM(169), SITE(121134), t192463, uint32_t(2)); }); });
(void)({ const Value t192465 = P14_78710; ({ const Value t192466[] = {({ const Value t192467[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192467, uint32_t(5)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t192465, NM(1709), SITE(121135), t192466, uint32_t(4)); }); });
}
}
(void)({ const Value t192468 = P14_78710; ({ const Value t192469[] = {TX(11020), TX(1551), Value(0.4)}; invoke(t192468, NM(169), SITE(121136), t192469, uint32_t(3)); }); });
(void)({ const Value t192470 = P14_78710; ({ const Value t192471[] = {({ const Value t192472[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3402, undefined, t192472, uint32_t(5)); }), TX(1408)}; invoke(t192470, NM(169), SITE(121137), t192471, uint32_t(2)); }); });
(void)({ const Value t192473 = P14_78710; ({ const Value t192474[] = {TX(2329), ({ const Value t192475[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3402, undefined, t192475, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t192473, NM(217), SITE(121138), t192474, uint32_t(3)); }); });
{ double i_78717 = 0.0;
for (; (i_78717 < 6.0); (i_78717 = (i_78717 + 1.0))) {
(void)({ const Value t192477 = P14_78710; ({ const Value t192478[] = {glue({TX(2295), Value((39.6 + (i_78717 * 1.8))), TX(11021), Value((39.6 + (i_78717 * 1.8))), TX(11022)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192477, NM(1709), SITE(121139), t192478, uint32_t(4)); }); });
} }
for (Walk t192479(listed({Value(64.0), Value(65.6), Value(67.2)})); t192479.next();) { Value y_78718 = t192479.now();
(void)({ const Value t192480 = P14_78710; ({ const Value t192481[] = {glue({TX(11023), y_78718, TX(11024), y_78718}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192480, NM(1709), SITE(121140), t192481, uint32_t(4)); }); });
}
(void)({ const Value t192482 = P14_78710; ({ const Value t192483[] = {TX(11025), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t192482, NM(154), SITE(121141), t192483, uint32_t(2)); }); });
(void)({ const Value t192484 = P14_78710; ({ const Value t192485[] = {TX(11025), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192484, NM(192), SITE(121142), t192485, uint32_t(4)); }); });
(void)({ const Value t192486 = P14_78710; ({ const Value t192487[] = {TX(11026), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t192486, NM(154), SITE(121143), t192487, uint32_t(2)); }); });
(void)({ const Value t192488 = P14_78710; ({ const Value t192489[] = {TX(11026), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192488, NM(192), SITE(121144), t192489, uint32_t(4)); }); });
(void)({ const Value t192490 = P14_78710; ({ const Value t192491[] = {TX(11027), Value(0.5), TX(1408), Value(0.8)}; invoke(t192490, NM(156), SITE(121145), t192491, uint32_t(4)); }); });
(void)({ const Value t192492 = P14_78710; ({ const Value t192493[] = {TX(11028), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t192492, NM(1709), SITE(121146), t192493, uint32_t(4)); }); });
(void)({ const Value t192494 = P14_78710; ({ const Value t192495[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t192494, NM(709), SITE(121147), t192495, uint32_t(3)); }); });
(void)({ const Value t192496 = P14_78710; ({ const Value t192497[] = {({ const Value t192498[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3403, undefined, t192498, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t192496, NM(1709), SITE(121148), t192497, uint32_t(4)); }); });
return undefined;
}
// box7 119297
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79898 = c[0]; Value y02_79899 = c[1]; Value x12_79900 = c[2]; Value y12_79901 = c[3]; Value t200587 = c[4]; if (t200587.undef()) t200587 = Value(2.0); Value r_79902 = t200587; 
return glue({TX(2295), ({ const Value t200588[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200588, uint32_t(1)); }), TX(25), ({ const Value t200589[] = {y02_79899}; call(G.N5_3479, undefined, t200589, uint32_t(1)); }), TX(2296), ({ const Value t200590[] = {Value((num(x12_79900) - num(r_79902)))}; call(G.N5_3479, undefined, t200590, uint32_t(1)); }), TX(25), ({ const Value t200591[] = {y02_79899}; call(G.N5_3479, undefined, t200591, uint32_t(1)); }), TX(8002), ({ const Value t200592[] = {x12_79900}; call(G.N5_3479, undefined, t200592, uint32_t(1)); }), TX(25), ({ const Value t200593[] = {y02_79899}; call(G.N5_3479, undefined, t200593, uint32_t(1)); }), TX(183), ({ const Value t200594[] = {x12_79900}; call(G.N5_3479, undefined, t200594, uint32_t(1)); }), TX(25), ({ const Value t200595[] = {add(y02_79899, r_79902)}; call(G.N5_3479, undefined, t200595, uint32_t(1)); }), TX(2296), ({ const Value t200596[] = {x12_79900}; call(G.N5_3479, undefined, t200596, uint32_t(1)); }), TX(25), ({ const Value t200597[] = {Value((num(y12_79901) - num(r_79902)))}; call(G.N5_3479, undefined, t200597, uint32_t(1)); }), TX(8002), ({ const Value t200598[] = {x12_79900}; call(G.N5_3479, undefined, t200598, uint32_t(1)); }), TX(25), ({ const Value t200599[] = {y12_79901}; call(G.N5_3479, undefined, t200599, uint32_t(1)); }), TX(183), ({ const Value t200600[] = {Value((num(x12_79900) - num(r_79902)))}; call(G.N5_3479, undefined, t200600, uint32_t(1)); }), TX(25), ({ const Value t200601[] = {y12_79901}; call(G.N5_3479, undefined, t200601, uint32_t(1)); }), TX(2296), ({ const Value t200602[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200602, uint32_t(1)); }), TX(25), ({ const Value t200603[] = {y12_79901}; call(G.N5_3479, undefined, t200603, uint32_t(1)); }), TX(8002), ({ const Value t200604[] = {x02_79898}; call(G.N5_3479, undefined, t200604, uint32_t(1)); }), TX(25), ({ const Value t200605[] = {y12_79901}; call(G.N5_3479, undefined, t200605, uint32_t(1)); }), TX(183), ({ const Value t200606[] = {x02_79898}; call(G.N5_3479, undefined, t200606, uint32_t(1)); }), TX(25), ({ const Value t200607[] = {Value((num(y12_79901) - num(r_79902)))}; call(G.N5_3479, undefined, t200607, uint32_t(1)); }), TX(2296), ({ const Value t200608[] = {x02_79898}; call(G.N5_3479, undefined, t200608, uint32_t(1)); }), TX(25), ({ const Value t200609[] = {add(y02_79899, r_79902)}; call(G.N5_3479, undefined, t200609, uint32_t(1)); }), TX(8002), ({ const Value t200610[] = {x02_79898}; call(G.N5_3479, undefined, t200610, uint32_t(1)); }), TX(25), ({ const Value t200611[] = {y02_79899}; call(G.N5_3479, undefined, t200611, uint32_t(1)); }), TX(183), ({ const Value t200612[] = {add(x02_79898, r_79902)}; call(G.N5_3479, undefined, t200612, uint32_t(1)); }), TX(25), ({ const Value t200613[] = {y02_79899}; call(G.N5_3479, undefined, t200613, uint32_t(1)); }), TX(2297)});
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
// draw 119471
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80031 = c[0]; Value L2_80032 = c[1]; Value X_80033 = c[2]; 
const Value t200938 = listOf(({ const Value t200937[] = {P14_80031, L2_80032, X_80033, made(SHAPE(1903), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3494, undefined, t200937, uint32_t(4)); })); Value x_80034 = element(t200938, 0.0); Value y_80035 = element(t200938, 1.0);
(void)({ const Value t200939[] = {P14_80031, Value(0.0), Value((num(y_80035) * 0.52)), Value((num(y_80035) * 0.7)), Value((num(x_80034) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200939, uint32_t(7)); });
return undefined;
}
// KEEP 120406
Value w13644(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_3902);
}
// face4 120628
Value f13678(Value y_80627, Value z_80628, Value w0_80629, Value w1_80630, Value c2_80631, Value q2_80632, double o_80633, Value L2_80590, double g_80612, double back4_80600, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(o_80633)) o_80633 = 0.0; 
return ({ const Value t202490 = L2_80590; ({ const Value t202491[] = {f13676((g_80612 + (back4_80600 * o_80633)), y_80627, Value((-num(w0_80629))), C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), y_80627, w0_80629, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, w1_80630, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, Value((-num(w1_80630))), C3_80595, U2_80593, V3_80594), c2_80631, q2_80632}; invoke(t202490, NM(1588), SITE(125287), t202491, uint32_t(6)); }); });
}
// draw 121093
Value w13721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80917 = c[0]; Value K_80918 = c[1]; Value st4_80919 = c[2]; Value s2_80920 = c[3]; 
(void)({ const double t203166 = 0.0; set(self, NM(3032), Value(t203166), SITE(125765)); t203166; });
(void)({ const Value t203167 = self; ({ const Value t203168[] = {A3_80917, K_80918, s2_80920}; invoke(t203167, NM(2367), SITE(125766), t203168, uint32_t(3)); }); });
const Value t203170 = ({ const Value t203169 = get(self, NM(278), SITE(125767)); !truthy(t203169) ? t203169 : made(SHAPE(1928), {get(self, NM(278), SITE(125768)), get(A3_80917, NM(32), SITE(125769))}); }); needObject(t203170); Value gl_80921 = get(t203170, NM(278), SITE(125770)); Value w_80922 = get(t203170, NM(32), SITE(125771)); Value here3_80923 = get(K_80918, NM(91), SITE(125772)); Value q2_80924 = made(SHAPE(1929), {get(st4_80919, NM(93), SITE(125773)), ({ const Value t203171 = get(here3_80923, NM(69), SITE(125774)); truthy(t203171) ? t203171 : Value(0.0); }), get(here3_80923, NM(70), SITE(125775)), Value(1.0)}); Value l_80925 = (truthy(get(A3_80917, NM(291), SITE(125779))) ? ({ Value t203172 = add(s2_80920, Value(1.0)); Value t203173 = add(s2_80920, Value(G.FAR10_3541)); Value t203174 = get(st4_80919, NM(94), SITE(125776)); f4099(w_80922, t203172, t203173, t203174, get(st4_80919, NM(93), SITE(125777))); }) : ({ Value t203175 = add(s2_80920, Value(1.0)); Value t203176 = add(s2_80920, Value(G.FAR10_3541)); f22(w_80922, t203175, t203176, get(st4_80919, NM(94), SITE(125778)), q2_80924); }));
if (!truthy(lengthOf(l_80925, SITE(125780)))) {
{
if (truthy(({ const Value t203181 = get(self, NM(93), SITE(125781)); !truthy(t203181) ? t203181 : Value((({ const Value t203177 = self; const Value t203179 = get(t203177, NM(1748), SITE(125782)); const double t203180 = (num(t203179) + 1.0); set(t203177, NM(1748), Value(t203180), SITE(125783)); t203180; }) > 1200.0)); }))) {
(void)({ const Value t203182 = self; invoke(t203182, NM(881), SITE(125784), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t203183 = 0.0; set(self, NM(1748), Value(t203183), SITE(125785)); t203183; });
Value key7_80926 = ({ Value t203185 = ({ Value t203184 = get(get(w_80922, NM(62), SITE(125786)), NM(1), SITE(125787)); add(t203184, (less(get(q2_80924, NM(70), SITE(125789)), Value(21.0), 1) ? TX(504) : (less(get(q2_80924, NM(70), SITE(125788)), Value(8.0), 0) ? TX(1592) : TX(26)))); }); add(t203185, (less(get(q2_80924, NM(69), SITE(125790)), Value(0.25), 1) ? TX(1374) : TX(26))); });
if (!truthy(get(self, NM(93), SITE(125791)))) {
{
(void)({ const Value t203190 = ({ const Value t203186 = gl_80921; ({ const Value t203187[] = {Value(({ double t203188 = G.W2_3535; (t203188 * G.COLS4_3539); })), Value(({ double t203189 = G.H4_3536; (t203189 * G.KINDS_203); }))}; invoke(t203186, NM(1283), SITE(125792), t203187, uint32_t(2)); }); }); set(self, NM(93), t203190, SITE(125793)); t203190; });
(void)({ const double t203191 = 0.0; set(self, NM(86), Value(t203191), SITE(125794)); t203191; });
(void)({ const Value t203192 = key7_80926; set(self, NM(167), t203192, SITE(125795)); t203192; });
}
}
if ((!equal(key7_80926, get(self, NM(167), SITE(125796))) && ({ Value t203193 = get(self, NM(86), SITE(125797)); less(t203193, Value((G.KINDS_203 * 2.0)), 3); }))) {
{
(void)({ const Value t203194 = key7_80926; set(self, NM(167), t203194, SITE(125798)); t203194; });
(void)({ const double t203195 = 0.0; set(self, NM(86), Value(t203195), SITE(125799)); t203195; });
(void)({ const double t203196 = 1.0; set(self, NM(1599), Value(t203196), SITE(125800)); t203196; });
}
}
if (({ Value t203197 = get(self, NM(86), SITE(125801)); less(t203197, Value(G.KINDS_203), 0); })) {
{
(void)({ const Value t203198 = self; ({ const Value t203199[] = {get(w_80922, NM(62), SITE(125802)), Value(({ const Value t203200 = self; const double t203202 = num(get(t203200, NM(86), SITE(125803))); const double t203203 = (t203202 + 1.0); set(t203200, NM(86), Value(t203203), SITE(125804)); t203202; })), q2_80924}; invoke(t203198, NM(1345), SITE(125805), t203199, uint32_t(3)); }); });
if (({ Value t203204 = get(self, NM(86), SITE(125806)); equal(t203204, Value(G.KINDS_203)); })) {
{
(void)({ const double t203205 = (G.KINDS_203 * 2.0); set(self, NM(86), Value(t203205), SITE(125807)); t203205; });
(void)({ const double t203206 = 0.0; set(self, NM(1599), Value(t203206), SITE(125808)); t203206; });
}
}
}
}
if ((({ Value t203207 = get(self, NM(86), SITE(125809)); less(t203207, Value(G.KINDS_203), 0); }) && !truthy(get(self, NM(1599), SITE(125810))))) {
return Value(0.0);
}
const Value t203208 = A3_80917; needObject(t203208); Value T4_80927 = get(t203208, NM(1405), SITE(125811)); Value eye3_80928 = get(t203208, NM(772), SITE(125812)); Value d_80929 = get(self, NM(755), SITE(125813));
for (Walk t203209(l_80925); t203209.next();) { Value p_80933 = t203209.now();
{
Value e_80934 = ({ const Value t203210 = T4_80927; ({ const Value t203211[] = {get(p_80933, NM(76), SITE(125814)), Value(object())}; invoke(t203210, NM(6), SITE(125815), t203211, uint32_t(2)); }); });
(void)({ const double t203215 = ({ Value t203214 = ({ Value t203213 = get(e_80934, NM(0), SITE(125816)); add(t203213, Value(({ double t203212 = std::cos(num(get(e_80934, NM(100), SITE(125817)))); (t203212 * num(get(p_80933, NM(80), SITE(125818)))); }))); }); (num(t203214) - num(element(eye3_80928, 0.0))); }); set(p_80933, NM(0), Value(t203215), SITE(125819)); t203215; });
(void)({ const double t203219 = ({ Value t203218 = ({ const Value t203216 = w_80922; ({ const Value t203217[] = {get(p_80933, NM(76), SITE(125820))}; invoke(t203216, NM(338), SITE(125821), t203217, uint32_t(1)); }); }); (num(t203218) - num(element(eye3_80928, 1.0))); }); set(p_80933, NM(33), Value(t203219), SITE(125822)); t203219; });
(void)({ const double t203223 = ({ Value t203222 = ({ Value t203221 = get(e_80934, NM(74), SITE(125823)); add(t203221, Value(({ double t203220 = std::sin(num(get(e_80934, NM(100), SITE(125824)))); (t203220 * num(get(p_80933, NM(80), SITE(125825)))); }))); }); (num(t203222) - num(element(eye3_80928, 2.0))); }); set(p_80933, NM(32), Value(t203223), SITE(125826)); t203223; });
(void)({ const double t203225 = ({ Value t203224 = get(p_80933, NM(0), SITE(125827)); Jhypot(num(t203224), num(get(p_80933, NM(32), SITE(125828)))); }); set(p_80933, NM(305), Value(t203225), SITE(125829)); t203225; });
(void)({ const double t203227 = ({ double t203226 = std::sin(num(get(e_80934, NM(100), SITE(125830)))); (t203226 * num(get(p_80933, NM(85), SITE(125831)))); }); set(p_80933, NM(933), Value(t203227), SITE(125832)); t203227; });
(void)({ const double t203229 = ({ double t203228 = (-std::cos(num(get(e_80934, NM(100), SITE(125833))))); (t203228 * num(get(p_80933, NM(85), SITE(125834)))); }); set(p_80933, NM(3034), Value(t203229), SITE(125835)); t203229; });
}
}
(void)({ const Value t203230 = l_80925; ({ const Value t203231[] = {Value(function(w13722, "", 2, {}, 2))}; invoke(t203230, NM(21), SITE(125836), t203231, uint32_t(1)); }); });
double j_80930 = 0.0;
if (({ Value t203232 = lengthOf(l_80925, SITE(125837)); less(t203232, Value(G.MOST12_3540), 1); })) {
(void)({ const Value t203233 = l_80925; ({ const Value t203234[] = {Value(0.0), Value(({ Value t203235 = lengthOf(l_80925, SITE(125838)); (num(t203235) - G.MOST12_3540); }))}; invoke(t203233, NM(284), SITE(125839), t203234, uint32_t(2)); }); });
}
for (Walk t203236(l_80925); t203236.next();) { Value p_80937 = t203236.now();
{
if ((({ Value t203237 = get(p_80937, NM(305), SITE(125840)); less(t203237, Value(G.FAR10_3541), 1); }) || less(get(p_80937, NM(305), SITE(125841)), Value(1.4), 0))) {
continue;
}
Value a2_80938 = ({ const Value t203238 = get(p_80937, NM(305), SITE(125842)); truthy(t203238) ? t203238 : Value(1.0); }); double ex_80939 = ((-num(get(p_80937, NM(0), SITE(125843)))) / num(a2_80938)); double ez_80940 = ((-num(get(p_80937, NM(32), SITE(125844)))) / num(a2_80938)); double to_80941 = ({ double t203239 = (num(get(p_80937, NM(933), SITE(125845))) * ex_80939); (t203239 + (num(get(p_80937, NM(3034), SITE(125846))) * ez_80940)); }); double step3_80942 = (({ Value t203241 = get(p_80937, NM(79), SITE(125848)); equal(t203241, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t203240 = get(p_80937, NM(79), SITE(125847)); (num(t203240) / G.TAU54_3542); }), 1.0) + 1.0), 1.0)); double cx_80943 = (-ez_80940); double cz_80944 = ex_80939;
Value f3_80945 = undefined; double flip4_80946 = 1.0;
if (({ Value t203242 = get(p_80937, NM(79), SITE(125849)); equal(t203242, ({ 0.0; undefined; })); })) {
{
(void)(f3_80945 = Value(20.0));
(void)(flip4_80946 = ((({ double t203243 = (num(get(p_80937, NM(933), SITE(125850))) * cx_80943); (t203243 + (num(get(p_80937, NM(3034), SITE(125851))) * cz_80944)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_80941) > 0.8) && !equal(get(p_80937, NM(84), SITE(125852)), TX(45)))) {
(void)(f3_80945 = Value(21.0));
}
}
} else {
if ((to_80941 > 0.74)) {
(void)(f3_80945 = Value(std::floor((step3_80942 * 6.0))));
} else {
if ((to_80941 < (-0.74))) {
(void)(f3_80945 = Value((6.0 + std::floor((step3_80942 * 6.0)))));
} else {
{
(void)(f3_80945 = Value((12.0 + std::floor((step3_80942 * 8.0)))));
(void)(flip4_80946 = ((({ double t203244 = (num(get(p_80937, NM(933), SITE(125853))) * cx_80943); (t203244 + (num(get(p_80937, NM(3034), SITE(125854))) * cz_80944)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t203245 = f3_80945; set(p_80937, NM(154), t203245, SITE(125855)); t203245; });
(void)({ const double t203246 = flip4_80946; set(p_80937, NM(953), Value(t203246), SITE(125856)); t203246; });
double u0_80947 = ({ Value t203247 = add(f3_80945, Value(0.02)); (num(t203247) / G.COLS4_3539); }); double u1_80948 = ({ Value t203248 = add(f3_80945, Value(0.98)); (num(t203248) / G.COLS4_3539); }); double v0_80949 = ({ Value t203249 = get(p_80937, NM(86), SITE(125857)); (num(t203249) / G.KINDS_203); }); double v1_80950 = ({ Value t203250 = add(get(p_80937, NM(86), SITE(125858)), Value(1.0)); (num(t203250) / G.KINDS_203); }); double x02_80951 = ((-G.WIDE9_3538) / 2.0); double x12_80952 = (G.WIDE9_3538 / 2.0); double y02_80953 = ({ double t203251 = ((-5.0) / G.H4_3536); (t203251 * G.HIGH2_3537); }); double y12_80954 = ({ double t203253 = G.HIGH2_3537; (t203253 - ({ double t203252 = (5.0 / G.H4_3536); (t203252 * G.HIGH2_3537); })); });
for (Walk t203254(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203254.next();) { const Value t203255 = listOf(t203254.now()); Value u_80955 = element(t203255, 0.0); Value v_80956 = element(t203255, 1.0);
{
double X_80957 = (truthy(u_80955) ? x12_80952 : x02_80951);
(void)({ double t203258 = ({ const double t203256 = j_80930; j_80930 = (t203256 + 1.0); t203256; }); ({ const Value t203257 = add(get(p_80937, NM(0), SITE(125859)), Value((cx_80943 * X_80957))); put(d_80929, Value(t203258), t203257); t203257; }); });
(void)({ double t203262 = ({ const double t203260 = j_80930; j_80930 = (t203260 + 1.0); t203260; }); ({ const Value t203261 = ({ Value t203259 = get(p_80937, NM(33), SITE(125860)); add(t203259, Value((truthy(v_80956) ? y02_80953 : y12_80954))); }); put(d_80929, Value(t203262), t203261); t203261; }); });
(void)({ double t203265 = ({ const double t203263 = j_80930; j_80930 = (t203263 + 1.0); t203263; }); ({ const Value t203264 = add(get(p_80937, NM(32), SITE(125861)), Value((cz_80944 * X_80957))); put(d_80929, Value(t203265), t203264); t203264; }); });
(void)({ double t203269 = ({ const double t203267 = j_80930; j_80930 = (t203267 + 1.0); t203267; }); ({ const double t203268 = (({ double t203266 = (truthy(u_80955) ? 1.0 : 0.0); (t203266 == ((flip4_80946 > 0.0) ? 1.0 : 0.0)); }) ? u1_80948 : u0_80947); put(d_80929, Value(t203269), Value(t203268)); t203268; }); });
(void)({ double t203272 = ({ const double t203270 = j_80930; j_80930 = (t203270 + 1.0); t203270; }); ({ const double t203271 = (truthy(v_80956) ? v1_80950 : v0_80949); put(d_80929, Value(t203272), Value(t203271)); t203271; }); });
}
}
}
}
if (!truthy(j_80930)) {
return Value(0.0);
}
(void)({ const Value t203273 = self; ({ const Value t203274[] = {A3_80917, l_80925}; invoke(t203273, NM(3035), SITE(125862), t203274, uint32_t(2)); }); });
(void)({ const Value t203275 = gl_80921; ({ const Value t203276[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t203275, NM(150), SITE(125863), t203276, uint32_t(2)); }); });
Value D9_80931 = ({ const Value t203280 = ({ Value t203278; t203278 = ({ const Value t203279 = get(gl_80921, NM(3025), SITE(125864)); if (t203279.none()) goto L203277; get(t203279, NM(3026), SITE(125865)); }); L203277: t203278; }); truthy(t203280) ? t203280 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_80932 = ({ Value t203283 = ({ const Value t203281[] = {w_80922, s2_80920}; call(G.glowOf_209, undefined, t203281, uint32_t(2)); }); (num(t203283) * num(({ const Value t203282 = get(get(K_80918, NM(190), SITE(125866)), NM(179), SITE(125867)); truthy(t203282) ? t203282 : Value(0.0); }))); });
(void)({ const Value t203284 = gl_80921; ({ const Value t203285[] = {TX(12612), (truthy(get(A3_80917, NM(291), SITE(125870))) ? ({ const Value t203286 = get(A3_80917, NM(291), SITE(125868)); ({ const Value t203287[] = {s2_80920}; invoke(t203286, NM(300), SITE(125869), t203287, uint32_t(1)); }); }) : listed({add(element(D9_80931, 0.0), Value((0.4 * g_80932))), add(element(D9_80931, 1.0), Value((0.335 * g_80932))), add(element(D9_80931, 2.0), Value((0.25 * g_80932)))}))}; invoke(t203284, NM(150), SITE(125871), t203285, uint32_t(2)); }); });
(void)({ const Value t203288 = gl_80921; ({ const Value t203289[] = {TX(12613), listed({Value(0.0), Value(0.0), Value(G.FAR10_3541), Value(0.0)})}; invoke(t203288, NM(150), SITE(125872), t203289, uint32_t(2)); }); });
(void)({ const Value t203290 = gl_80921; ({ const Value t203291[] = {get(self, NM(93), SITE(125873))}; invoke(t203290, NM(887), SITE(125874), t203291, uint32_t(1)); }); });
(void)({ const Value t203292 = gl_80921; ({ const Value t203293[] = {TX(2248), d_80929, Value(j_80930)}; invoke(t203292, NM(757), SITE(125875), t203293, uint32_t(3)); }); });
return lengthOf(l_80925, SITE(125876));
}
// O2 122239
Value f13806(Value q2_81579, Value ex_81530, Value ey_81531, Value ez_81532) { 
return listed({Value((num(get(q2_81579, NM(0), SITE(127728))) - num(ex_81530))), Value((num(get(q2_81579, NM(33), SITE(127729))) - num(ey_81531))), Value((num(get(q2_81579, NM(74), SITE(127730))) - num(ez_81532)))});
}
Value w13806(const Call& c) { (void)c; const Value ex_81530 = c.fn->held_()[0]; const Value ey_81531 = c.fn->held_()[1]; const Value ez_81532 = c.fn->held_()[2]; return Value(f13806(c[0], ex_81530, ey_81531, ez_81532)); }
// oil 122803
Value w13879(const Call& c) { (void)c;     Value p_81901 = c[0]; Value x_81902 = c[1]; Value y_81903 = c[2]; Value h4_81904 = c[3]; Value c2_81905 = c[4]; Value w_81906 = c[5]; 
double q2_81907 = (num(h4_81904) / 2.0);
(void)({ const Value t205957 = p_81901; ({ const Value t205958[] = {c2_81905, w_81906, Value((num(x_81902) - q2_81907)), Value((num(y_81903) - (q2_81907 * 0.3))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value((q2_81907 * 0.35))), add(y_81903, Value((q2_81907 * 0.55))), add(x_81902, Value(q2_81907)), Value((num(y_81903) - (q2_81907 * 0.35))), add(x_81902, Value((q2_81907 * 0.45))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.6))), Value((num(y_81903) - (q2_81907 * 0.1)))}; invoke(t205957, NM(195), SITE(128349), t205958, uint32_t(16)); }); });
(void)({ const Value t205959 = p_81901; ({ const Value t205960[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.1))), Value((num(x_81902) - (q2_81907 * 0.1))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205959, NM(195), SITE(128350), t205960, uint32_t(6)); }); });
(void)({ const Value t205961 = p_81901; ({ const Value t205962[] = {c2_81905, w_81906, Value((num(x_81902) - (q2_81907 * 0.35))), Value((num(y_81903) - (q2_81907 * 0.45))), add(x_81902, Value((q2_81907 * 0.15))), Value((num(y_81903) - (q2_81907 * 0.45)))}; invoke(t205961, NM(195), SITE(128351), t205962, uint32_t(6)); }); });
(void)({ const Value t205963 = p_81901; ({ const Value t205964[] = {add(x_81902, Value(q2_81907)), add(y_81903, Value((q2_81907 * 0.15))), Value((q2_81907 * 0.14)), c2_81905}; invoke(t205963, NM(207), SITE(128352), t205964, uint32_t(4)); }); });
return undefined;
}
// net 126005
Value w14170(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_3790;
}
// drum 126042
Value w14202(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_3747;
}
// function 126841
Value w14324(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83516 = c[0]; 
return ({ const Value t210756[] = {p2_83516, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210756, uint32_t(5)); });
}
// extras 126945
Value w14348(const Call& c) { (void)c;      
return undefined;
}
// function 127148
Value w14374(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83631 = c.fn->held_()[0]; const Value t_83632 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p3_83633 = c[0]; 
(void)({ const Value t211018 = p3_83633; ({ const Value t211019[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f14372(c2_83631, TX(13190), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211018, NM(571), SITE(131670), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = p3_83633; ({ const Value t211021[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f14372(TX(13191), TX(13192), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211020, NM(571), SITE(131671), t211021, uint32_t(4)); }); });
if (truthy(t_83632)) {
(void)({ const Value t211022 = p3_83633; ({ const Value t211023[] = {t_83632, Value(0.0), Value(0.1), Value(0.15), TX(13193)}; invoke(t211022, NM(93), SITE(131672), t211023, uint32_t(5)); }); });
}
return undefined;
}
// P13 127508
Value w14407(const Call& c) { (void)c;     Value kind3_83810 = c[0]; Value out7_83811 = c[1]; Value sill3_83812 = c[2]; Value top2_83813 = c[3]; Value eng_83814 = c[4]; Value deg_83815 = c[5]; Value hz_83816 = c[6]; Value shake_83817 = c[7]; Value order3_83818 = c[8]; Value more7_83819 = c[9]; 
return ({ Obj* t211342 = object(10); t211342->put(NM(9), kind3_83810); t211342->put(NM(892), out7_83811); t211342->put(NM(503), sill3_83812); t211342->put(NM(38), top2_83813); t211342->put(NM(1805), eng_83814); t211342->put(NM(3168), deg_83815); t211342->put(NM(2405), hz_83816); t211342->put(NM(2078), shake_83817); t211342->put(NM(3169), order3_83818); copyInto(t211342, more7_83819); Value{t211342}; });
}
// reset 128439
Value w14479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211944 = self; invoke(t211944, NM(149), SITE(132234), nullptr, uint32_t(0)); });
(void)({ const double t211945 = 0.0; set(get(self, NM(101), SITE(132235)), NM(7), Value(t211945), SITE(132236)); t211945; });
(void)({ const Value t211954 = ({ const Value t211953 = ({ const Value t211952 = ({ const Value t211951 = ({ const Value t211950 = ({ const Value t211949 = ({ const Value t211948 = ({ const Value t211947 = ({ const Value t211946 = null; set(self, NM(664), t211946, SITE(132237)); t211946; }); set(self, NM(1621), t211947, SITE(132238)); t211947; }); set(self, NM(1961), t211948, SITE(132239)); t211948; }); set(self, NM(3180), t211949, SITE(132240)); t211949; }); set(self, NM(1939), t211950, SITE(132241)); t211950; }); set(self, NM(204), t211951, SITE(132242)); t211951; }); set(self, NM(1884), t211952, SITE(132243)); t211952; }); set(self, NM(1689), t211953, SITE(132244)); t211953; }); set(self, NM(2003), t211954, SITE(132245)); t211954; });
(void)({ const double t211955 = (-1.0); set(self, NM(3181), Value(t211955), SITE(132246)); t211955; });
(void)({ const double t211975 = ({ const double t211974 = ({ const double t211973 = ({ const double t211972 = ({ const double t211971 = ({ const double t211970 = ({ const double t211969 = ({ const double t211968 = ({ const double t211967 = ({ const double t211966 = ({ const double t211965 = ({ const double t211964 = ({ const double t211963 = ({ const double t211962 = ({ const double t211961 = ({ const double t211960 = ({ const double t211959 = ({ const double t211958 = ({ const double t211957 = ({ const double t211956 = 0.0; set(self, NM(454), Value(t211956), SITE(132247)); t211956; }); set(self, NM(3182), Value(t211957), SITE(132248)); t211957; }); set(self, NM(3183), Value(t211958), SITE(132249)); t211958; }); set(self, NM(3184), Value(t211959), SITE(132250)); t211959; }); set(self, NM(879), Value(t211960), SITE(132251)); t211960; }); set(self, NM(193), Value(t211961), SITE(132252)); t211961; }); set(self, NM(3185), Value(t211962), SITE(132253)); t211962; }); set(self, NM(1696), Value(t211963), SITE(132254)); t211963; }); set(self, NM(3186), Value(t211964), SITE(132255)); t211964; }); set(self, NM(3187), Value(t211965), SITE(132256)); t211965; }); set(self, NM(3188), Value(t211966), SITE(132257)); t211966; }); set(self, NM(3189), Value(t211967), SITE(132258)); t211967; }); set(self, NM(178), Value(t211968), SITE(132259)); t211968; }); set(self, NM(3190), Value(t211969), SITE(132260)); t211969; }); set(self, NM(1211), Value(t211970), SITE(132261)); t211970; }); set(self, NM(2106), Value(t211971), SITE(132262)); t211971; }); set(self, NM(3191), Value(t211972), SITE(132263)); t211972; }); set(self, NM(1280), Value(t211973), SITE(132264)); t211973; }); set(self, NM(3192), Value(t211974), SITE(132265)); t211974; }); set(self, NM(2056), Value(t211975), SITE(132266)); t211975; });
(void)({ const double t211977 = ({ const double t211976 = (-1.0); set(self, NM(1091), Value(t211976), SITE(132267)); t211976; }); set(self, NM(57), Value(t211977), SITE(132268)); t211977; });
(void)({ const double t211978 = 0.0; set(self, NM(913), Value(t211978), SITE(132269)); t211978; });
(void)({ const bool t211979 = false; set(self, NM(1379), Value(t211979), SITE(132270)); t211979; });
(void)({ const bool t211984 = ({ const bool t211983 = ({ const bool t211982 = ({ const bool t211981 = ({ const bool t211980 = false; set(self, NM(425), Value(t211980), SITE(132271)); t211980; }); set(self, NM(1905), Value(t211981), SITE(132272)); t211981; }); set(self, NM(1908), Value(t211982), SITE(132273)); t211982; }); set(self, NM(2201), Value(t211983), SITE(132274)); t211983; }); set(self, NM(319), Value(t211984), SITE(132275)); t211984; });
(void)({ const bool t211985 = true; set(self, NM(3193), Value(t211985), SITE(132276)); t211985; });
(void)({ const double t211986 = 99.0; set(self, NM(3194), Value(t211986), SITE(132277)); t211986; });
(void)({ const double t211991 = ({ const double t211990 = ({ const double t211989 = ({ const double t211988 = ({ const double t211987 = (-1.0); set(self, NM(3195), Value(t211987), SITE(132278)); t211987; }); set(self, NM(1715), Value(t211988), SITE(132279)); t211988; }); set(self, NM(3196), Value(t211989), SITE(132280)); t211989; }); set(self, NM(3197), Value(t211990), SITE(132281)); t211990; }); set(self, NM(3198), Value(t211991), SITE(132282)); t211991; });
Value p_84056 = get(self, NM(2268), SITE(132283));
(void)({ const double t212001 = ({ const double t212000 = ({ const double t211999 = ({ const double t211998 = ({ const double t211997 = ({ const double t211996 = ({ const double t211995 = ({ const double t211994 = ({ const double t211993 = ({ const double t211992 = 0.0; set(p_84056, NM(787), Value(t211992), SITE(132284)); t211992; }); set(p_84056, NM(2078), Value(t211993), SITE(132285)); t211993; }); set(p_84056, NM(3175), Value(t211994), SITE(132286)); t211994; }); set(p_84056, NM(3199), Value(t211995), SITE(132287)); t211995; }); set(p_84056, NM(1058), Value(t211996), SITE(132288)); t211996; }); set(p_84056, NM(614), Value(t211997), SITE(132289)); t211997; }); set(p_84056, NM(3200), Value(t211998), SITE(132290)); t211998; }); set(p_84056, NM(3174), Value(t211999), SITE(132291)); t211999; }); set(p_84056, NM(3201), Value(t212000), SITE(132292)); t212000; }); set(p_84056, NM(143), Value(t212001), SITE(132293)); t212001; });
(void)({ const bool t212002 = true; set(p_84056, NM(1072), Value(t212002), SITE(132294)); t212002; });
return undefined;
}
// dyno 131731
Value w14738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85703 = c[0]; Value t_85704 = c[1]; 
const Value t217021 = get(self, NM(3283), SITE(136872)); needObject(t217021); Value cars6_85705 = get(t217021, NM(1363), SITE(136873)); Value store5_85706 = get(t217021, NM(1479), SITE(136874)); Value s2_85707 = get(element(cars6_85705, i_85703), NM(1175), SITE(136875)); Value key7_85708 = glue({get(t_85704, NM(1803), SITE(136876)), TX(470), get(t_85704, NM(2160), SITE(136877))});
if ((equal(get(t_85704, NM(1803), SITE(136878)), Value(1.0)) && equal(get(t_85704, NM(2160), SITE(136879)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3283), SITE(136880)), NM(3301), SITE(136881)), NM(2184), SITE(136882)), NM(1983), SITE(136883)))) {
(void)({ const Value t217022 = store5_85706; ({ const Value t217023[] = {add(TX(13331), i_85703), null}; invoke(t217022, NM(150), SITE(136884), t217023, uint32_t(2)); }); });
}
(void)({ const Value t217024 = self; invoke(t217024, NM(3302), SITE(136885), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t217026; t217026 = ({ const Value t217029 = ({ const Value t217027 = store5_85706; ({ const Value t217028[] = {add(TX(13331), i_85703), null}; invoke(t217027, NM(147), SITE(136886), t217028, uint32_t(2)); }); }); if (t217029.none()) goto L217025; get(t217029, NM(167), SITE(136887)); }); L217025: t217026; }), key7_85708)) {
return undefined;
}
if (!truthy(get(self, NM(32), SITE(136888)))) {
{
(void)({ const Value t217032 = ({ const Value t217030[] = {({ const Value t217031[] = {TX(13332), TX(12602)}; construct(global(NM(3009), SITE(136889)), t217031, uint32_t(2)); }), made(SHAPE(1919), {TX(12603)})}; construct(global(NM(3010), SITE(136890)), t217030, uint32_t(2)); }); set(self, NM(32), t217032, SITE(136891)); t217032; });
(void)({ Value t217034 = get(self, NM(32), SITE(136892)); ({ const Value t217033 = Value(function(w14739, "", 1, {store5_85706, cars6_85705, self}, 2)); set(t217034, NM(3011), t217033, SITE(136893)); t217033; }); });
}
}
(void)({ const Value t217035 = key7_85708; set(self, NM(167), t217035, SITE(136894)); t217035; });
(void)({ const Value t217036 = get(self, NM(32), SITE(136895)); ({ const Value t217037[] = {made(SHAPE(2055), {i_85703, key7_85708, t_85704, get(s2_85707, NM(1748), SITE(136896)), get(s2_85707, NM(1749), SITE(136897))})}; invoke(t217036, NM(2300), SITE(136898), t217037, uint32_t(1)); }); });
return undefined;
}
// function 131861
Value w14758(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85752 = c.fn->held_()[0];  Value b2_85769 = c[0]; 
return ({ Value t217274 = get(b2_85769, NM(3296), SITE(137145)); double t217275 = num(get(get(b2_85769, NM(2224), SITE(137146)), NM(78), SITE(137147))); f4207(t217274, Value(t217275), made(SHAPE(613), {Value(17.0), (equal(Value(num(get(get(b2_85769, NM(2224), SITE(137149)), NM(78), SITE(137150)))), i_85752) ? get(G.C_113, NM(60), SITE(137148)) : TX(13306))})); });
}
// n3 131975
Value f14776(Value m3_85823, bool ft_85816) { 
return (ft_85816 ? add(({ const Value t217421 = Value((num(m3_85823) * 3.2808)); ({ const Value t217422[] = {Value(1.0)}; invoke(t217421, NM(145), SITE(137306), t217422, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t217423 = m3_85823; ({ const Value t217424[] = {Value(2.0)}; invoke(t217423, NM(145), SITE(137307), t217424, uint32_t(1)); }); }), TX(1586)));
}
// seated 132853
Value w14841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86020 = c[0]; 
return ({ const Value t218391 = get(self, NM(512), SITE(138220)); const Value t218392 = get(c2_86020, NM(877), SITE(138221)); Value t218390 = element(t218391, t218392); if (!truthy(t218390)) { t218390 = made(SHAPE(2075), {Value(({ double t218395 = (less(({ const Value t218393 = self; invoke(t218393, NM(1274), SITE(138222), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t218395 * (0.15 + (0.7 * num(({ const Value t218394 = self; invoke(t218394, NM(1274), SITE(138223), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t218396 = self; invoke(t218396, NM(1274), SITE(138224), nullptr, uint32_t(0)); })))))}); put(t218391, t218392, t218390); } t218390; });
}
// function 133314
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_86277 = c[0]; 
return Value((({ Value t219584 = ({ Value t219581 = ({ const Value t219578 = e_86277; ({ const Value t219579[] = {TX(13503)}; invoke(t219578, NM(6), SITE(139167), t219579, uint32_t(1)); }); }); add(t219581, ({ const Value t219580[] = {e_86277, TX(13504)}; call(G.at9_3975, undefined, t219580, uint32_t(2)); })); }); (num(t219584) * num(({ Value t219583 = ({ Value t219582 = get(e_86277, NM(223), SITE(139168)); add(t219582, get(e_86277, NM(3415), SITE(139169))); }); add(t219583, Value((0.2 * num(get(e_86277, NM(292), SITE(139170)))))); }))); }) * 0.7));
}
// function 133410
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value e_86366 = c[0]; 
return Value((({ double t220247 = ({ Value t220244 = (equal(get(e_86366, NM(62), SITE(139461)), TX(57)) ? ({ const Value t220240[] = {e_86366, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(13544)}; call(G.at9_3975, undefined, t220240, uint32_t(7)); }) : Value((0.5 * num(({ const Value t220241[] = {e_86366, TX(13517), TX(13519), TX(1760)}; call(G.at9_3975, undefined, t220241, uint32_t(4)); }))))); (num(t220244) * num(add(({ const Value t220242 = e_86366; ({ const Value t220243[] = {Value(1300.0)}; invoke(t220242, NM(173), SITE(139462), t220243, uint32_t(1)); }); }), Value(0.3)))); }); (t220247 * num(({ Value t220246 = ({ Value t220245 = get(e_86366, NM(3414), SITE(139463)); add(t220245, get(e_86366, NM(3415), SITE(139464))); }); add(t220246, Value((0.3 * num(get(e_86366, NM(223), SITE(139465)))))); }))); }) * 0.7));
}
// function 133447
Value w15095(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86401 = c.fn->held_()[0]; const Value b_86402 = c.fn->held_()[1]; const Value t_86403 = c.fn->held_()[2];  Value e_86404 = c[0]; 
return Value(({ double t220466 = ({ Value t220464 = ({ const Value t220462[] = {e_86404, a2_86401, b_86402, Value(0.4)}; call(G.hours_3976, undefined, t220462, uint32_t(4)); }); (num(t220464) * num(({ const Value t220463[] = {get(e_86404, NM(70), SITE(139581)), t_86403, add(t_86403, Value(5.0))}; call(G.up3_3973, undefined, t220463, uint32_t(3)); }))); }); (t220466 * (1.0 - num(({ const Value t220465[] = {Value((num(get(e_86404, NM(69), SITE(139582))) * 4.0))}; call(G.lim3_3972, undefined, t220465, uint32_t(1)); })))); }));
}
// function 133568
Value w15157(const Call& c) { (void)c;     Value e_86472 = c[0]; 
return Value(({ double t220762 = ({ double t220761 = ({ double t220758 = ({ bool t220755 = less(get(e_86472, NM(155), SITE(139719)), Value(1200.0), 1); (double(t220755) * num(get(e_86472, NM(816), SITE(139720)))); }); (t220758 * num(({ const Value t220756 = e_86472; ({ const Value t220757[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t220756, NM(368), SITE(139721), t220757, uint32_t(3)); }); }))); }); (t220761 * num(({ const Value t220759 = e_86472; ({ const Value t220760[] = {Value(5.0), Value(25.0)}; invoke(t220759, NM(350), SITE(139722), t220760, uint32_t(2)); }); }))); }); (t220762 * (less(get(e_86472, NM(70), SITE(139723)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 133599
Value w15185(const Call& c) { (void)c;     Value e_86500 = c[0]; 
return Value((({ Value t220959 = ({ const Value t220955 = e_86500; ({ const Value t220956[] = {TX(185)}; invoke(t220955, NM(6), SITE(139829), t220956, uint32_t(1)); }); }); (num(t220959) * num(({ const Value t220957 = e_86500; ({ const Value t220958[] = {Value((-5.0)), Value(0.0)}; invoke(t220957, NM(350), SITE(139830), t220958, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133631
Value w15215(const Call& c) { (void)c;     Value e_86530 = c[0]; 
return Value(({ double t221127 = ({ double t221125 = (0.4 * num(({ const Value t221121 = e_86530; ({ const Value t221122[] = {TX(168), TX(97), TX(13171)}; invoke(t221121, NM(6), SITE(139932), t221122, uint32_t(3)); }); }))); (t221125 + (0.7 * num(({ const Value t221123 = e_86530; ({ const Value t221124[] = {Value(1500.0)}; invoke(t221123, NM(173), SITE(139933), t221124, uint32_t(1)); }); })))); }); (t221127 * ({ double t221126 = (0.4 + (0.8 * num(get(e_86530, NM(3415), SITE(139934))))); (t221126 + (0.9 * num(get(e_86530, NM(292), SITE(139935))))); })); }));
}
// take3 135728
static Sleeper g15497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_87483 = c.fn->held_()[0]; Box* first3_87485 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_87490 = c[0]; Value file2_87491 = c[1]; Value clips2_87492 = c[2]; Value rate_87493 = c[3]; 
Value raw_87494 = (co_await Wait{({ const Value t224781 = ({ const Value t224780[] = {f15496(file2_87491)}; call(global(NM(1213), SITE(143268)), undefined, t224780, uint32_t(1)); }); ({ const Value t224782[] = {Value(function(w15498, "", 1, {file2_87491}, 2))}; invoke(t224781, NM(1224), SITE(143269), t224782, uint32_t(1)); }); })});
if (!truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_87495 = Value(object());
if (truthy(first3_87485->v)) {
(void)({ const Value t224783 = Value(object()); set(self, NM(141), t224783, SITE(143270)); t224783; });
}
Value g_87496 = ({ const Value t224785 = get(self, NM(141), SITE(143271)); const Value t224786 = who4_87490; Value t224784 = element(t224785, t224786); if (!truthy(t224784)) { t224784 = Value(object()); put(t224785, t224786, t224784); } t224784; });
for (Walk t224787(clips2_87492); t224787.next();) { const Value t224788 = listOf(t224787.now()); Value id_87498 = element(t224788, 0.0); const Value t224789 = listOf(element(t224788, 1.0)); Value s2_87499 = element(t224789, 0.0); Value len_87500 = element(t224789, 1.0); Value t224790 = element(t224789, 2.0); if (t224790.undef()) t224790 = Value(1.0); Value rank_87501 = t224790; Value t224791 = element(t224789, 3.0); if (t224791.undef()) t224791 = TX(7997); Value mood_87502 = t224791; Value t224792 = element(t224789, 4.0); if (t224792.undef()) t224792 = Value(0.2); Value wild3_87503 = t224792;
{
Value dot2_87504 = ({ const Value t224793 = id_87498; ({ const Value t224794[] = {TX(2621)}; invoke(t224793, NM(1000), SITE(143272), t224794, uint32_t(1)); }); }); Value grp_87505 = (less(dot2_87504, Value(0.0), 1) ? ({ const Value t224795 = id_87498; ({ const Value t224796[] = {Value(0.0), dot2_87504}; invoke(t224795, NM(187), SITE(143273), t224796, uint32_t(2)); }); }) : id_87498);
(void)({ Value t224798 = add(add(who4_87490, TX(102)), id_87498); ({ const Value t224797 = listed({s2_87499, len_87500}); put(map_87495, t224798, t224797); t224797; }); });
(void)({ const Value t224802 = ({ const Value t224800 = g_87496; const Value t224801 = grp_87505; Value t224799 = element(t224800, t224801); if (!truthy(t224799)) { t224799 = Value(array()); put(t224800, t224801, t224799); } t224799; }); ({ const Value t224803[] = {made(SHAPE(2152), {add(add(who4_87490, TX(102)), id_87498), id_87498, len_87500, mood_87502, wild3_87503, rank_87501})}; invoke(t224802, NM(5), SITE(143274), t224803, uint32_t(1)); }); });
}
}
(void)({ const Value t224804 = get(self, NM(155), SITE(143275)); ({ const Value t224805[] = {TX(13610), made(SHAPE(2153), {get(raw_87494, NM(3507), SITE(143276)), map_87495, rate_87493, first3_87485->v})}; invoke(t224804, NM(2174), SITE(143277), t224805, uint32_t(2)); }); });
(void)(first3_87485->v = Value(false));
co_return undefined;
}
Value w15497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135854
Value w15536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_87601 = c.fn->held_()[0]; const Value told4_87602 = c.fn->held_()[1];  Value k2_87606 = c[0]; 
return ({ const Value t225060 = ({ const Value t225059 = ({ Value t225057 = get(get(self, NM(141), SITE(143474)), NM(98), SITE(143475)); element(t225057, add(TX(13618), k2_87606)); }); !truthy(t225059) ? t225059 : ({ Value t225058 = get(get(self, NM(141), SITE(143476)), NM(401), SITE(143477)); element(t225058, add(TX(13618), k2_87606)); }); }); !truthy(t225060) ? t225060 : Value(!((num(now3_87601) - num(element(told4_87602, k2_87606))) < 600000.0)); });
}
// function 135857
Value w15540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t225062 = listOf(c[0]); Value c2_87611 = element(t225062, 1.0); 
return Value(({ Value t225064 = get(c2_87611, NM(1010), SITE(143480)); less(t225064, add(({ Value t225063 = G.LIMIT_4038; element(t225063, get(get(self, NM(150), SITE(143481)), NM(1010), SITE(143482))); }), Value(0.001)), 1); }));
}
// load 138032
Value w15707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t227838 = ({ const Value t227837 = get(self, NM(2236), SITE(146059)); !truthy(t227837) ? t227837 : Value(!truthy(get(self, NM(1441), SITE(146060)))); }); !truthy(t227838) ? t227838 : Value(!truthy(get(self, NM(2509), SITE(146061)))); }))) {
(void)({ const Value t227843 = ({ const Value t227841 = ({ const Value t227839 = global(NM(1742), SITE(146062)); ({ const Value t227840[] = {G.ride_exports_3523}; invoke(t227839, NM(1743), SITE(146063), t227840, uint32_t(1)); }); }); ({ const Value t227842[] = {Value(function(w15708, "", 1, {self}, 2)), Value(function(w15709, "", 1, {self}, 2))}; invoke(t227841, NM(1224), SITE(146064), t227842, uint32_t(2)); }); }); set(self, NM(2509), t227843, SITE(146065)); t227843; });
}
return undefined;
}
// wedge2 138473
Value w15758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_88694 = c.fn->held_()[0];  Value X_88775 = c[0]; Value y2_88776 = c[1]; 
return f15755((truthy(get(self, NM(1165), SITE(147142))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_88775, y2_88776, x_88694);
}
// constructor 138632
Value w15778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88817 = c[0]; Value t228758 = c[1]; if (t228758.undef()) t228758 = Value(function(w15779, "get", 0, {}, 2)); Value get_88818 = t228758; 
(void)({ const Value t228759 = h4_88817; set(self, NM(155), t228759, SITE(147239)); t228759; });
(void)({ const Value t228760 = get_88818; set(self, NM(147), t228760, SITE(147240)); t228760; });
(void)({ const Value t228762 = ({ Obj* t228761 = object(1); copyInto(t228761, G.STD_4110); Value{t228761}; }); set(self, NM(41), t228762, SITE(147241)); t228762; });
(void)({ const Value t228763 = TX(1426); set(self, NM(361), t228763, SITE(147242)); t228763; });
(void)({ const double t228764 = 1.0; set(self, NM(456), Value(t228764), SITE(147243)); t228764; });
(void)({ const double t228765 = 0.06; set(self, NM(1993), Value(t228765), SITE(147244)); t228765; });
(void)({ const Value t228766 = Value(object()); set(self, NM(1205), t228766, SITE(147245)); t228766; });
(void)({ const Value t228767 = Value(object()); set(self, NM(141), t228767, SITE(147246)); t228767; });
(void)({ const Value t228768 = Value(object()); set(self, NM(433), t228768, SITE(147247)); t228768; });
(void)({ const Value t228769 = made(SHAPE(2215), {Value(true), Value(true)}); set(self, NM(3569), t228769, SITE(147248)); t228769; });
(void)({ const double t228770 = 0.0; set(self, NM(3570), Value(t228770), SITE(147249)); t228770; });
return self;
}
// ready5 139875
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89073 = c[0]; Value car3_89074 = c[1]; 
return Value((((((({ Value t229361 = get(car3_89074, NM(892), SITE(147732)); less(t229361, ({ const Value t229360[] = {s2_89073}; call(G.stamp2_4225, undefined, t229360, uint32_t(1)); }), 2); }) && !truthy(get(car3_89074, NM(1804), SITE(147733)))) && less(get(car3_89074, NM(1780), SITE(147734)), Value(0.0), 1)) && less(get(car3_89074, NM(1800), SITE(147735)), Value(0.0), 1)) && less(get(car3_89074, NM(1808), SITE(147736)), Value(0.0), 1)) && less(get(car3_89074, NM(31), SITE(147737)), Value(25.0), 1)));
}
// ok 140378
Value w15970(const Call& c) { (void)c;     Value s2_89198 = c[0]; 
return Value((Jmod(num(get(s2_89198, NM(1789), SITE(147910))), 2.0) == 0.0));
}
// ok 140381
Value w15980(const Call& c) { (void)c;     Value s2_89204 = c[0]; 
return ({ const Value t229615 = get(s2_89204, NM(1363), SITE(147916)); ({ const Value t229616[] = {Value(function(w15981, "", 1, {s2_89204}, 2))}; invoke(t229615, NM(8), SITE(147917), t229616, uint32_t(1)); }); });
}
// ok 140400
Value w16033(const Call& c) { (void)c;      
return Value(true);
}
// finalPrice 141286
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value i_89520 = c[0]; Value t230825 = c[1]; if (t230825.undef()) t230825 = TX(2701); Value who4_89521 = t230825; 
return ({ const Value t230826[] = {({ Value t230831 = ({ const Value t230827[] = {Value((num(({ Value t230829; t230829 = ({ const Value t230830 = element(G.CARS3_4143, i_89520); if (t230830.none()) goto L230828; get(t230830, NM(204), SITE(148838)); }); L230828: t230829; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp28_4128, undefined, t230827, uint32_t(3)); }); add(t230831, Value((equal(who4_89521, TX(2701)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4167, who4_89521), NM(1552), SITE(148839))))))); })}; call(G.round52_4133, undefined, t230826, uint32_t(1)); });
}
// ch 142300
Value w16184(const Call& c) { (void)c;     Value label2_89617 = c[0]; Value d_89618 = c[1]; Value t231001 = c[2]; if (t231001.undef()) t231001 = Value(object()); Value x_89619 = t231001; 
return ({ Obj* t231002 = object(7); t231002->put(NM(1844), label2_89617); t231002->put(NM(890), d_89618); t231002->put(NM(451), TX(26)); t231002->put(NM(452), Value(0.0)); t231002->put(NM(1849), Value(0.0)); t231002->put(NM(820), TX(26)); copyInto(t231002, x_89619); Value{t231002}; });
}
// function 142317
Value w16189(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89626 = c.fn->held_()[0]; const Value s2_89627 = c.fn->held_()[1];  Value v_89629 = c[0]; 
return ({ const Value t231023[] = {(truthy(get(q2_89626, NM(878), SITE(149063))) ? v_89629 : ({ const Value t231024[] = {s2_89627, v_89629}; call(G.pays_4335, undefined, t231024, uint32_t(2)); }))}; call(G.money_4132, undefined, t231023, uint32_t(1)); });
}
// tune 142691
Value w16354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_89961 = c[0]; 
Value r_89962 = get(get(get(self, NM(3283), SITE(150656)), NM(616), SITE(150657)), NM(2158), SITE(150658)); Value c2_89963 = get(r_89962, NM(898), SITE(150659)); Value s2_89964 = ({ const Value t232471 = get(c2_89963, NM(150), SITE(150660)); truthy(t232471) ? t232471 : Value(object()); }); Value x_89965 = get(c2_89963, NM(1983), SITE(150661));
return ({ Obj* t232472 = object(7); copyInto(t232472, fresh4_89961); t232472->put(NM(1803), ({ const Value t232473 = get(s2_89964, NM(1803), SITE(150662)); !t232473.none() ? t232473 : Value(1.0); })); t232472->put(NM(1918), ({ const Value t232474 = get(s2_89964, NM(1918), SITE(150663)); !t232474.none() ? t232474 : Value(0.0); })); t232472->put(NM(1998), element(get(x_89965, NM(1998), SITE(150664)), 0.0)); t232472->put(NM(716), get(c2_89963, NM(716), SITE(150665))); t232472->put(NM(263), get(c2_89963, NM(263), SITE(150666))); copyInto(t232472, (truthy(({ const Value t232477 = get(r_89962, NM(385), SITE(150668)); !truthy(t232477) ? t232477 : Value(!truthy(get(r_89962, NM(1855), SITE(150669)))); })) ? made(SHAPE(2199), {({ const Value t232475 = self; ({ const Value t232476[] = {r_89962}; invoke(t232475, NM(414), SITE(150667), t232476, uint32_t(1)); }); })}) : Value(object()))); Value{t232472}; });
}
// won 142761
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_90013 = c[0]; 
Value run9_90014 = get(self, NM(304), SITE(150830));
return (truthy(({ Value t232559; t232559 = ({ const Value t232560 = run9_90014; if (t232560.none()) goto L232558; get(t232560, NM(1968), SITE(150838)); }); L232558: t232559; })) ? ({ const Value t232557[] = {made(SHAPE(675), {get(res_90013, NM(1438), SITE(150831)), get(res_90013, NM(1919), SITE(150832)), get(run9_90014, NM(1921), SITE(150833))}), get(run9_90014, NM(1968), SITE(150834)), made(SHAPE(720), {get(run9_90014, NM(1920), SITE(150835)), get(run9_90014, NM(894), SITE(150836)), get(run9_90014, NM(59), SITE(150837))})}; call(G.decide_5968, undefined, t232557, uint32_t(3)); }) : null);
}
// ALWAYS 144037
Value w16511(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4487;
}
// DECK 144039
Value w16513(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4434);
}
// mixc10 144740
Value w16597(const Call& c) { (void)c;     Value a2_90530 = c[0]; Value b_90531 = c[1]; Value u_90532 = c[2]; 
return ({ const Value t233909 = a2_90530; ({ const Value t233910[] = {Value(function(w16598, "", 2, {b_90531, u_90532}, 2))}; invoke(t233909, NM(41), SITE(151976), t233910, uint32_t(1)); }); });
}
// function 144792
Value w16600(const Call& c) { (void)c;     Value c2_90537 = c[0]; 
return ({ const Value t233913 = c2_90537; ({ const Value t233914[] = {TX(3652), Value(function(w16601, "", 1, {c2_90537}, 2))}; invoke(t233913, NM(2073), SITE(151977), t233914, uint32_t(2)); }); });
}
// function 144844
Value w16618(const Call& c) { (void)c;   const Value c2_90574 = c.fn->held_()[0];  Value p_90576 = c[0]; 
(void)({ const Value t234023 = p_90576; ({ const Value t234024[] = {Value(0.02), Value(0.0), Value(function(w16619, "", 1, {}, 2))}; invoke(t234023, NM(404), SITE(152086), t234024, uint32_t(3)); }); });
{ double n3_90578 = 0.0;
for (; (n3_90578 < 3.0); (n3_90578 = (n3_90578 + 1.0))) {
{
Value f3_90579 = ({ Value t234026 = get(c2_90574, NM(93), SITE(152087)); f45(t234026, 0.3, n3_90578, Value(3.0), undefined); });
(void)({ const Value t234027 = p_90576; ({ const Value t234028[] = {Value((0.02 + (0.02 * std::sin(({ double t234029 = (num(get(c2_90574, NM(93), SITE(152088))) * 1.6); (t234029 + (n3_90578 * 2.0)); }))))), Value((0.11 + (num(f3_90579) * 0.3))), Value((0.025 + (num(f3_90579) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_90579) * M_PI))))}; invoke(t234027, NM(280), SITE(152089), t234028, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 146773
Value w16920(const Call& c) { (void)c;   const Value when_91246 = c.fn->held_()[0];  Value q2_91248 = c[0]; 
return ({ const bool t235900 = !equal(({ Value t235896; t235896 = ({ const Value t235897 = get(q2_91248, NM(398), SITE(153493)); if (t235897.none()) goto L235895; get(t235897, NM(9), SITE(153494)); }); L235895: t235896; }), TX(1268)); !t235900 ? Value(t235900) : ({ const bool t235899 = !truthy(when_91246); t235899 ? Value(t235899) : ({ const Value t235898[] = {q2_91248}; call(when_91246, undefined, t235898, uint32_t(1)); }); }); });
}
// function 146780
Value w16925(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147012
Value w16953(const Call& c) { (void)c;     Value p4_91317 = c[0]; 
return ({ const Value t236146 = p4_91317; ({ const Value t236147[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3704)}; invoke(t236146, NM(97), SITE(153622), t236147, uint32_t(5)); }); });
}
// function 147084
Value w16965(const Call& c) { (void)c;   const Value c2_91341 = c.fn->held_()[0]; const double a2_91342 = num(c.fn->held_()[1]);  Value p_91343 = c[0]; 
return ({ const Value t236210 = p_91343; ({ const Value t236211[] = {Value(0.0), Value(0.0), Value(function(w16966, "", 1, {c2_91341}, 2)), Value(a2_91342)}; invoke(t236210, NM(404), SITE(153663), t236211, uint32_t(4)); }); });
}
// play 147339
Value w17028(const Call& c) { (void)c;   const Value d_91527 = c.fn->held_()[0];  Value c2_91529 = c[0]; 
return f5091(c2_91529, d_91527);
}
// bow3 147858
Value w17058(const Call& c) { Globals& G = *now_; (void)c;     Value p_91608 = c[0]; Value t236807 = c[1]; if (t236807.undef()) t236807 = Value(1.0); Value s2_91609 = t236807; 
for (Walk t236808(listed({Value((-1.0)), Value(1.0)})); t236808.next();) { Value d_91610 = t236808.now();
{
(void)({ const Value t236809 = p_91608; ({ const Value t236810[] = {glue({TX(2482), Value(((num(d_91610) * 0.07) * num(s2_91609))), TX(183), Value((0.09 * num(s2_91609))), TX(183), Value(((num(d_91610) * 0.13) * num(s2_91609))), TX(183), Value((0.05 * num(s2_91609))), TX(1501), Value(((num(d_91610) * 0.14) * num(s2_91609))), TX(183), Value(((-0.03) * num(s2_91609))), TX(15020)}), TX(14926), G.INK14_4563, Value(0.005)}; invoke(t236809, NM(755), SITE(154010), t236810, uint32_t(4)); }); });
(void)({ const Value t236811 = p_91608; ({ const Value t236812[] = {glue({TX(2482), Value(((num(d_91610) * 0.03) * num(s2_91609))), TX(183), Value(((-0.08) * num(s2_91609))), TX(183), Value(((num(d_91610) * 0.08) * num(s2_91609))), TX(183), Value(((-0.13) * num(s2_91609))), TX(1751), Value(((num(d_91610) * 0.045) * num(s2_91609))), TX(183), Value(((-0.14) * num(s2_91609))), TX(1501), Value(((num(d_91610) * 0.01) * num(s2_91609))), TX(183), Value(((-0.07) * num(s2_91609))), TX(15020)}), TX(15021), G.INK14_4563, Value(0.004)}; invoke(t236811, NM(755), SITE(154011), t236812, uint32_t(4)); }); });
}
}
(void)({ const Value t236813 = p_91608; ({ const Value t236814[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_91609))), TX(15022), G.INK14_4563, Value(0.004)}; invoke(t236813, NM(80), SITE(154012), t236814, uint32_t(6)); }); });
return undefined;
}
// at 148835
Value w17105(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_91731 = num(c.fn->held_()[0]); const Value a2_91730 = c.fn->held_()[1];  Value t_91736 = c[0]; 
Value pose3_91737 = (less(t_91736, Value(4.0), 0) ? ({ const Value t236956[] = {Value((num(t_91736) / 4.0))}; call(G.clamp40_4645, undefined, t236956, uint32_t(1)); }) : Value((less(t_91736, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236957[] = {Value(((num(t_91736) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236957, uint32_t(1)); })))))); Value x_91738 = ({ const Value t236958[] = {Value(hole3_91731), a2_91730, pose3_91737}; call(G.mix27_4646, undefined, t236958, uint32_t(3)); }); bool run9_91739 = ((less(t_91736, Value(4.0), 0) && (Jmod(num(t_91736), 1.4) < 1.0)) || less(t_91736, Value(7.0), 1));
return made(SHAPE(2381), {made(SHAPE(2382), {({ const Value t236959[] = {t_91736, Value(3.4), Value(10.0)}; call(G.on9_4650, undefined, t236959, uint32_t(3)); }), ({ const Value t236960[] = {t_91736, Value(6.4), Value(7.6)}; call(G.on9_4650, undefined, t236960, uint32_t(3)); })}), listed({Value(function(w17106, "", 1, {t_91736, a2_91730, x_91738, Value(run9_91739)}, 2))})});
}
// function 149011
Value w17160(const Call& c) { (void)c;   const Value front5_91885 = c.fn->held_()[0]; const Value gone2_91886 = c.fn->held_()[1];  Value q3_91889 = c[0]; 
return Value((({ Value t237336 = element(q3_91889, 0.0); less(t237336, Value((num(front5_91885) - 0.1)), 0); }) && ({ Value t237337 = element(q3_91889, 0.0); less(t237337, add(gone2_91886, Value(0.3)), 1); })));
}
// function 149034
Value w17164(const Call& c) { (void)c;     Value p2_91907 = c[0]; 
return ({ const Value t237394 = p2_91907; ({ const Value t237395[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237394, NM(281), SITE(154476), t237395, uint32_t(3)); }); });
}
// at 149080
Value w17181(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91949 = c.fn->held_()[0];  Value t_91950 = c[0]; 
return made(SHAPE(2353), {({ const Value t237522 = w_91949; ({ const Value t237523[] = {t_91950}; invoke(t237522, NM(6), SITE(154573), t237523, uint32_t(1)); }); }), made(SHAPE(2404), {Value((0.06 * (1.0 - num(({ const Value t237524[] = {t_91950, Value(2.0), Value(3.0)}; call(G.S23_4649, undefined, t237524, uint32_t(3)); })))))})});
}
// function 149162
Value w17203(const Call& c) { (void)c;     Value c2_92021 = c[0]; 
return ({ const Value t237689 = get(get(c2_92021, NM(398), SITE(154707)), NM(898), SITE(154708)); !truthy(t237689) ? t237689 : Value(equal(get(get(c2_92021, NM(398), SITE(154709)), NM(9), SITE(154710)), TX(2311))); });
}
// function 149190
Value w17222(const Call& c) { (void)c;     Value c2_92041 = c[0]; 
return Value((less(get(c2_92041, NM(68), SITE(154739)), Value(1.0), 3) && less(get(c2_92041, NM(68), SITE(154740)), Value(4.0), 0)));
}
// function 150021
Value w17318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_92309 = c[0]; 
return Value(({ Value t238655 = element(l_92309, 1.0); !equal(t238655, ({ const Value t238654[] = {get(self, NM(392), SITE(155628))}; call(G.HOST_4695, undefined, t238654, uint32_t(1)); })); }));
}
// fire4 150071
Value w17326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_92326 = c[0]; Value a2_92327 = c[1]; Value b_92328 = c[2]; 
for (Walk t238824(get(o_92326, NM(205), SITE(155800))); t238824.next();) { Value l_92329 = t238824.now();
if ((less(element(l_92329, 0.0), a2_92327, 1) && less(element(l_92329, 0.0), b_92328, 2))) {
(void)({ const Value t238825 = self; ({ const Value t238826[] = {element(l_92329, 1.0), element(l_92329, 2.0)}; invoke(t238825, NM(195), SITE(155801), t238826, uint32_t(2)); }); });
}
}
return undefined;
}
// w 150167
Value w17341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238925 = ({ const Value t238924 = ({ Value t238919; t238919 = ({ const Value t238920 = get(self, NM(81), SITE(155894)); if (t238920.none()) goto L238918; get(t238920, NM(32), SITE(155895)); }); L238918: t238919; }); truthy(t238924) ? t238924 : ({ Value t238922; t238922 = ({ const Value t238923 = get(self, NM(148), SITE(155896)); if (t238923.none()) goto L238921; element(t238923, 0.0); }); L238921: t238922; }); }); truthy(t238925) ? t238925 : Value(0.0); });
}
// function 150525
Value w17405(const Call& c) { (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92595 = c[0]; 
(void)({ const Value t239701 = p2_92595; ({ const Value t239702[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15105), Value(0.0)}; invoke(t239701, NM(586), SITE(156691), t239702, uint32_t(6)); }); });
(void)({ const Value t239703 = p2_92595; ({ const Value t239704[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t239703, NM(280), SITE(156692), t239704, uint32_t(5)); }); });
(void)({ const Value t239705 = p2_92595; ({ const Value t239706[] = {TX(15106), TX(15107)}; invoke(t239705, NM(755), SITE(156693), t239706, uint32_t(2)); }); });
(void)({ const Value t239707 = p2_92595; ({ const Value t239708[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15108), Value(0.0)}; invoke(t239707, NM(586), SITE(156694), t239708, uint32_t(6)); }); });
(void)({ const Value t239709 = p2_92595; ({ const Value t239710[] = {Value(0.055), Value(0.055), Value(0.018), TX(3482)}; invoke(t239709, NM(80), SITE(156695), t239710, uint32_t(4)); }); });
double f3_92596 = (std::sin((num(t_92580) * 13.0)) * 0.02);
(void)({ const Value t239711 = p2_92595; ({ const Value t239712[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_92596))})}), TX(15108), Value(0.02)}; invoke(t239711, NM(156), SITE(156696), t239712, uint32_t(3)); }); });
return undefined;
}
// function 150621
Value w17431(const Call& c) { (void)c;   const Value c2_92627 = c.fn->held_()[0];  Value q2_92634 = c[0]; 
return Value(({ Value t239867 = get(q2_92634, NM(78), SITE(156834)); equal(t239867, get(c2_92627, NM(78), SITE(156835))); }));
}
// function 150674
Value w17448(const Call& c) { (void)c;   const Value id_92668 = c.fn->held_()[0];  Value c3_92683 = c[0]; 
return Value(({ Value t240009 = get(c3_92683, NM(1), SITE(156962)); equal(t240009, Value(num(id_92668))); }));
}
// sold 151041
Value w17509(const Call& c) { (void)c;     Value d_92826 = c[0]; 
return made(SHAPE(2372), {(equal(get(d_92826, NM(877), SITE(157200)), TX(4289)) ? TX(15165) : TX(15166)), listed({made(SHAPE(2450), {TX(2058), TX(3796), get(d_92826, NM(78), SITE(157201)), get(d_92826, NM(990), SITE(157202)), get(d_92826, NM(1789), SITE(157203)), get(d_92826, NM(1311), SITE(157204)), Value(14.5), Value(0.0), Value(function(w17510, "play", 1, {d_92826}, 2))})})});
}
// dateOf 151438
Value w17566(const Call& c) { (void)c;     Value q2_92950 = c[0]; 
Value d_92951 = ({ const Value t240689[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t240690 = get(q2_92950, NM(68), SITE(157534)); !t240690.none() ? t240690 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t240691 = get(q2_92950, NM(68), SITE(157535)); !t240691.none() ? t240691 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(486), SITE(157536)), t240689, uint32_t(6)); });
return d_92951;
}
// light 151783
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93171 = c[0]; 
return Value(({ Value t241116 = ({ const Value t241115[] = {get(c2_93171, NM(93), SITE(157714)), Value(0.12), Value(0.3)}; call(G.st_4762, undefined, t241115, uint32_t(3)); }); (num(t241116) * (1.0 - (0.05 * (truthy(get(c2_93171, NM(3738), SITE(157715))) ? 1.0 : 0.0)))); }));
}
// function 152209
Value w17673(const Call& c) { (void)c;     Value q2_93426 = c[0]; 
return element(q2_93426, 1.0);
}
// function 153040
Value w17765(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_93859 = num(c.fn->held_()[0]); const double mouth_93862 = num(c.fn->held_()[1]); const double rot_93860 = num(c.fn->held_()[2]);  Value p_93888 = c[0]; 
return ({ const Value t243092 = p_93888; ({ const Value t243093[] = {Value(0.0), Value(0.0), Value(function(w17766, "", 1, {Value(h4_93859), Value(mouth_93862), self}, 2)), Value(rot_93860)}; invoke(t243092, NM(404), SITE(159290), t243093, uint32_t(4)); }); });
}
// function 153065
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_93911 = c[0]; 
return ({ const Value t243125 = self; ({ const Value t243126[] = {p2_93911, Value(true)}; invoke(t243125, NM(451), SITE(159304), t243126, uint32_t(2)); }); });
}
// function 153358
Value w17816(const Call& c) { Globals& G = *now_; (void)c;   const Value skin2_94046 = c.fn->held_()[0]; const bool oil3_94047 = truthy(c.fn->held_()[1]); const Value cloth4_94044 = c.fn->held_()[2]; const Value cuff2_94045 = c.fn->held_()[3]; const Value a2_94043 = c.fn->held_()[4];  Value p2_94048 = c[0]; 
(void)({ const Value t243402 = p2_94048; ({ const Value t243403[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin2_94046, Value(0.017)}; invoke(t243402, NM(215), SITE(159529), t243403, uint32_t(3)); }); });
(void)({ const Value t243404 = p2_94048; ({ const Value t243405[] = {TX(15524), skin2_94046, G.INK19_4839, Value(0.0018)}; invoke(t243404, NM(755), SITE(159530), t243405, uint32_t(4)); }); });
(void)({ const Value t243406 = p2_94048; ({ const Value t243407[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin2_94046, Value(0.0185)}; invoke(t243406, NM(215), SITE(159531), t243407, uint32_t(3)); }); });
(void)({ const Value t243408 = p2_94048; ({ const Value t243409[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin2_94046, Value(0.017)}; invoke(t243408, NM(156), SITE(159532), t243409, uint32_t(3)); }); });
(void)({ const Value t243410 = p2_94048; ({ const Value t243411[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15525), Value(0.0014)}; invoke(t243410, NM(156), SITE(159533), t243411, uint32_t(3)); }); });
(void)({ const Value t243412 = p2_94048; ({ const Value t243413[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin2_94046, Value(0.0185)}; invoke(t243412, NM(215), SITE(159534), t243413, uint32_t(3)); }); });
(void)({ const Value t243414 = p2_94048; ({ const Value t243415[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin2_94046, Value(0.017)}; invoke(t243414, NM(156), SITE(159535), t243415, uint32_t(3)); }); });
(void)({ const Value t243416 = p2_94048; ({ const Value t243417[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15184), Value(0.0)}; invoke(t243416, NM(586), SITE(159536), t243417, uint32_t(6)); }); });
if (oil3_94047) {
{
(void)({ const Value t243418 = p2_94048; ({ const Value t243419[] = {Value(0.09), Value(0.006), Value(0.006), TX(15526), Value(0.0)}; invoke(t243418, NM(80), SITE(159537), t243419, uint32_t(5)); }); });
(void)({ const Value t243420 = p2_94048; ({ const Value t243421[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15526), Value(0.0)}; invoke(t243420, NM(80), SITE(159538), t243421, uint32_t(5)); }); });
}
}
(void)({ const Value t243422 = p2_94048; ({ const Value t243423[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t243424 = p2_94048; ({ const Value t243425[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3476)}), listed({Value(1.0), TX(1427)})}; invoke(t243424, NM(192), SITE(159539), t243425, uint32_t(6)); }); }), Value(0.0)}; invoke(t243422, NM(571), SITE(159540), t243423, uint32_t(3)); }); });
(void)({ const Value t243426 = p2_94048; ({ const Value t243427[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_94044, G.INK19_4839, Value(0.002)}; invoke(t243426, NM(571), SITE(159541), t243427, uint32_t(4)); }); });
(void)({ const Value t243428 = p2_94048; ({ const Value t243429[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15527), Value(0.0)}; invoke(t243428, NM(571), SITE(159542), t243429, uint32_t(3)); }); });
for (Walk t243430(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t243430.next();) { const Value t243431 = listOf(t243430.now()); Value u_94049 = element(t243431, 0.0); Value h4_94050 = element(t243431, 1.0);
(void)({ const Value t243432 = p2_94048; ({ const Value t243433[] = {listed({listed({u_94049, h4_94050}), listed({add(u_94049, Value(0.022)), Value((num(h4_94050) - 0.032))})}), TX(15528), Value(0.002)}; invoke(t243432, NM(156), SITE(159543), t243433, uint32_t(3)); }); });
}
(void)({ const Value t243434 = p2_94048; ({ const Value t243435[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_94045, G.INK19_4839, Value(0.005), Value(0.0018)}; invoke(t243434, NM(97), SITE(159544), t243435, uint32_t(8)); }); });
if (equal(get(a2_94043, NM(877), SITE(159545)), TX(2793))) {
(void)({ const Value t243436 = p2_94048; ({ const Value t243437[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15529), G.INK19_4839, Value(0.001)}; invoke(t243436, NM(80), SITE(159546), t243437, uint32_t(6)); }); });
}
if ((equal(get(a2_94043, NM(877), SITE(159547)), TX(3283)) || equal(cuff2_94045, TX(3412)))) {
(void)({ const Value t243438 = p2_94048; ({ const Value t243439[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15530), Value(0.0)}; invoke(t243438, NM(80), SITE(159548), t243439, uint32_t(5)); }); });
}
return undefined;
}
// moth 153596
Value w17853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94166 = c[0]; 
double u_94167 = ({ Value t243818 = get(self, NM(93), SITE(159832)); (num(t243818) - num(get(get(self, NM(601), SITE(159833)), NM(2154), SITE(159834)))); });
if (((u_94167 < 0.0) || (u_94167 > 2.7))) {
return undefined;
}
double a2_94168 = ((((G.TIN5_4848 + 0.2) + (0.06 * std::sin((u_94167 * 3.1)))) - (0.13 * u_94167)) + (0.012 * std::sin((u_94167 * 11.0)))); double b_94169 = ((0.07 + (0.15 * u_94167)) + (0.022 * std::sin((u_94167 * 7.3)))); double f3_94170 = std::fabs(std::sin((u_94167 * 19.0)));
(void)({ const Value t243819 = p_94166; ({ const Value t243820[] = {Value(a2_94168), Value(b_94169), Value(function(w17854, "", 1, {Value(f3_94170)}, 2)), Value((0.3 * std::sin((u_94167 * 5.0))))}; invoke(t243819, NM(404), SITE(159835), t243820, uint32_t(4)); }); });
return undefined;
}
// function 153600
Value w17854(const Call& c) { (void)c;   const double f3_94170 = num(c.fn->held_()[0]);  Value p2_94171 = c[0]; 
for (Walk t243821(listed({Value((-1.0)), Value(1.0)})); t243821.next();) { Value d_94172 = t243821.now();
(void)({ const Value t243822 = p2_94171; ({ const Value t243823[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_94172) * (0.006 + (0.017 * f3_94170)))), Value(0.017)}), listed({Value((num(d_94172) * (0.008 + (0.012 * f3_94170)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15586), TX(15587), Value(0.0012)}; invoke(t243822, NM(571), SITE(159836), t243823, uint32_t(4)); }); });
}
(void)({ const Value t243824 = p2_94171; ({ const Value t243825[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15588), Value(0.0)}; invoke(t243824, NM(586), SITE(159837), t243825, uint32_t(6)); }); });
return undefined;
}
// j 153741
double f17865(double i_94217, Value n3_94208, Value W6_94212) { Globals& G = *now_; 
return (((num(({ const Value t243968[] = {Value(i_94217), n3_94208, Value(7.0)}; call(G.hash_29, undefined, t243968, uint32_t(3)); })) - 0.5) * num(W6_94212)) * 0.12);
}
// man2 153978
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value p_94378 = c[0]; Value a2_94379 = c[1]; Value who4_94380 = c[2]; Value t244303 = c[3]; if (t244303.undef()) t244303 = Value(object()); Value o_94381 = t244303; Value t244304 = c[4]; if (t244304.undef()) t244304 = Value(0.0); Value y_94382 = t244304; 
Value q2_94383 = ({ Obj* t244305 = object(2); copyInto(t244305, ({ const Value t244307 = ({ const Value t244306 = element(G.WHO2_4895, who4_94380); truthy(t244306) ? t244306 : element(G.LOOKS4_4651, who4_94380); }); truthy(t244307) ? t244307 : get(G.LOOKS4_4651, NM(878), SITE(160139)); })); copyInto(t244305, o_94381); Value{t244305}; });
(void)({ const Value t244310 = ({ const Value t244309 = ({ const Value t244308 = get(o_94381, NM(93), SITE(160140)); truthy(t244308) ? t244308 : Value(0.0); }); set(q2_94383, NM(93), t244309, SITE(160141)); t244309; }); set(q2_94383, NM(94), t244310, SITE(160142)); t244310; });
if ((!truthy(y_94382) && !equal(get(o_94381, NM(281), SITE(160143)), Value(0.0)))) {
(void)({ const Value t244311 = p_94378; ({ const Value t244312[] = {a2_94379, Value(0.32), Value(0.42), Value(0.045)}; invoke(t244311, NM(281), SITE(160144), t244312, uint32_t(4)); }); });
}
(void)({ const Value t244313[] = {p_94378, a2_94379, y_94382, Value(function(w17896, "", 2, {q2_94383}, 2))}; call(G.px2_4769, undefined, t244313, uint32_t(4)); });
return undefined;
}
// over 154233
Value w17932(const Call& c) { Globals& G = *now_; (void)c;   const double V3_94561 = num(c.fn->held_()[0]);  Value p_94582 = c[0]; Value t_94583 = c[1]; 
double g_94584 = (0.35 + (0.65 * num(({ const Value t244751[] = {Value((0.5 + (0.5 * num(({ const Value t244752[] = {Value(((num(t_94583) * 6.2) - 1.2))}; call(G.sin9_4891, undefined, t244752, uint32_t(1)); }))))), Value(1.0), ({ const Value t244753[] = {t_94583, Value(8.0), Value(8.55)}; call(G.st3_4843, undefined, t244753, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244751, uint32_t(3)); }))));
(void)({ const Value t244754 = p_94582; ({ const Value t244755[] = {Value((V3_94561 + 0.03)), Value(1.21), Value(0.055), glue({TX(15691), Value(g_94584), TX(74)}), Value(0.0)}; invoke(t244754, NM(80), SITE(160317), t244755, uint32_t(5)); }); });
(void)({ const Value t244756 = p_94582; ({ const Value t244757[] = {Value((V3_94561 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_94584))}; invoke(t244756, NM(280), SITE(160318), t244757, uint32_t(5)); }); });
(void)({ const Value t244758 = p_94582; ({ const Value t244759[] = {Value(V3_94561), Value(0.74), Value(0.07), Value(0.36), TX(15692), Value(0.0)}; invoke(t244758, NM(97), SITE(160319), t244759, uint32_t(6)); }); });
(void)({ const Value t244760 = p_94582; ({ const Value t244761[] = {Value(V3_94561), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t244760, NM(280), SITE(160320), t244761, uint32_t(5)); }); });
for (Walk t244762(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t244762.next();) { const Value t244763 = listOf(t244762.now()); Value a2_94585 = element(t244763, 0.0); Value b_94586 = element(t244763, 1.0);
{
double u_94587 = ((num(t_94583) - num(a2_94585)) / 1.5);
if (((u_94587 > 0.0) && (u_94587 < 1.0))) {
{
Value x_94588 = (less(b_94586, Value(0.0), 1) ? ({ const Value t244764[] = {Value((-3.0)), Value(14.0), Value(u_94587)}; call(G.mix37_4888, undefined, t244764, uint32_t(3)); }) : ({ const Value t244765[] = {Value(14.0), Value((-3.0)), Value(u_94587)}; call(G.mix37_4888, undefined, t244765, uint32_t(3)); }));
double z_94589 = (1.0 - num(({ const Value t244766[] = {Value((((num(add(x_94588, Value((num(b_94586) * 2.2)))) - V3_94561) + 0.7) / 0.6))}; call(G.clamp49_4887, undefined, t244766, uint32_t(1)); })));
(void)({ const Value t244767 = p_94582; ({ const Value t244768[] = {add(x_94588, Value((num(b_94586) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_94589)), Value(1.0)}; invoke(t244767, NM(280), SITE(160321), t244768, uint32_t(6)); }); });
(void)({ const Value t244769 = p_94582; ({ const Value t244770[] = {add(x_94588, Value((num(b_94586) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_94589))}; invoke(t244769, NM(280), SITE(160322), t244770, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// back 154258
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_94591 = c[0]; 
(void)({ const Value t244771 = p_94591; ({ const Value t244772[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3849), Value(0.0)}; invoke(t244771, NM(97), SITE(160323), t244772, uint32_t(6)); }); });
{ double i_94592 = 0.0;
for (; (i_94592 < 40.0); (i_94592 = (i_94592 + 1.0))) {
(void)({ const Value t244774 = p_94591; ({ const Value t244775[] = {Value((num(({ const Value t244776[] = {Value(1.0), Value(i_94592)}; call(G.hash_29, undefined, t244776, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t244777[] = {Value(2.0), Value(i_94592)}; call(G.hash_29, undefined, t244777, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t244778[] = {Value(3.0), Value(i_94592)}; call(G.hash_29, undefined, t244778, uint32_t(2)); })), Value(0.012), TX(15693), Value(0.0)}; invoke(t244774, NM(97), SITE(160324), t244775, uint32_t(6)); }); });
} }
(void)({ const Value t244779 = p_94591; ({ const Value t244780[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3874)}; invoke(t244779, NM(97), SITE(160325), t244780, uint32_t(5)); }); });
for (Walk t244781(listed({listed({Value(0.9), TX(15694)}), listed({Value(0.76), TX(15694)}), listed({Value(0.62), TX(15694)}), listed({Value(0.48), TX(15695)}), listed({Value(0.34), TX(15696)})})); t244781.next();) { const Value t244782 = listOf(t244781.now()); Value y_94593 = element(t244782, 0.0); Value c2_94594 = element(t244782, 1.0);
{
(void)({ const Value t244783 = p_94591; ({ const Value t244784[] = {Value(9.6), Value((num(y_94593) - 0.06)), Value(0.27), Value(0.12), TX(15697), G.INK21_4886, Value(0.02)}; invoke(t244783, NM(97), SITE(160326), t244784, uint32_t(7)); }); });
(void)({ const Value t244785 = p_94591; ({ const Value t244786[] = {Value(9.67), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244785, NM(80), SITE(160327), t244786, uint32_t(5)); }); });
(void)({ const Value t244787 = p_94591; ({ const Value t244788[] = {Value(9.8), y_94593, Value(0.04), c2_94594, Value(0.0)}; invoke(t244787, NM(80), SITE(160328), t244788, uint32_t(5)); }); });
}
}
return undefined;
}
// draw 155693
Value w18180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_95148 = c[0]; 
Value y_95149 = (truthy(stay_95148) ? ({ Value t246578; t246578 = ({ const Value t246581 = ({ const Value t246579 = get(self, NM(290), SITE(161413)); ({ const Value t246580[] = {TX(15905)}; invoke(t246579, NM(2232), SITE(161414), t246580, uint32_t(1)); }); }); if (t246581.none()) goto L246577; get(t246581, NM(2233), SITE(161415)); }); L246577: t246578; }) : Value(0.0));
(void)({ const Value t246582 = Value(array()); set(self, NM(83), t246582, SITE(161416)); t246582; });
Value s2_95150 = get(self, NM(81), SITE(161417));
Value p_95151 = undefined;
if (!truthy(s2_95150)) {
{
(void)({ const Value t246583 = null; set(self, NM(1476), t246583, SITE(161418)); t246583; });
(void)({ const Value t246584 = get(self, NM(331), SITE(161419)); invoke(t246584, NM(901), SITE(161420), nullptr, uint32_t(0)); });
(void)({ const Value t246585 = get(get(self, NM(290), SITE(161421)), NM(43), SITE(161422)); ({ const Value t246586[] = {TX(1117)}; invoke(t246585, NM(2240), SITE(161423), t246586, uint32_t(1)); }); });
(void)({ const Value t246587 = get(get(self, NM(290), SITE(161424)), NM(43), SITE(161425)); ({ const Value t246588[] = {TX(15906)}; invoke(t246587, NM(432), SITE(161426), t246588, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3757), SITE(161427)), NM(204), SITE(161428)), NM(1746), SITE(161429)))) {
(void)({ const Value t246589 = get(self, NM(290), SITE(161430)); ({ const Value t246590[] = {get(get(self, NM(3757), SITE(161431)), NM(204), SITE(161432))}; invoke(t246589, NM(3765), SITE(161433), t246590, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(484), SITE(161434)), NM(171), SITE(161435)))) {
(void)({ const Value t246591 = get(self, NM(290), SITE(161436)); ({ const Value t246592[] = {get(get(self, NM(484), SITE(161437)), NM(204), SITE(161438))}; invoke(t246591, NM(2208), SITE(161439), t246592, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t246593 = get(get(self, NM(290), SITE(161440)), NM(43), SITE(161441)); ({ const Value t246594[] = {TX(15906)}; invoke(t246593, NM(2240), SITE(161442), t246594, uint32_t(1)); }); });
{
Value v_95153 = ({ const Value t246596 = ({ Arr* t246595 = array(2); t246595->push(s2_95150); spread(t246595, get(self, NM(6), SITE(161443))); const Value t246595r = call(G.view9_6020, undefined, t246595->a, uint32_t(t246595->n)); keep(t246595); t246595r; }); set(self, NM(141), t246596, SITE(161444)); t246596; });
if (!equal(get(v_95153, NM(1845), SITE(161445)), TX(3061))) {
(void)({ const Value t246597 = null; set(self, NM(1921), t246597, SITE(161446)); t246597; });
}
(void)(p_95151 = ({ const Value t246600 = ({ const Value t246599 = element(self, ({ Value t246598 = made(SHAPE(2538), {TX(3796), TX(3369), TX(3061), TX(494), TX(2568), TX(13691), TX(3362), TX(644)}); element(t246598, get(v_95153, NM(1845), SITE(161447))); })); truthy(t246599) ? t246599 : get(self, NM(73), SITE(161448)); }); ({ const Value t246601[] = {self, v_95153}; invoke(t246600, NM(272), SITE(161449), t246601, uint32_t(2)); }); }));
}
Value word3_95152 = (truthy(get(self, NM(1476), SITE(161451))) ? glue({TX(15907), ({ const Value t246602[] = {get(self, NM(1476), SITE(161450))}; call(G.h3_4931, undefined, t246602, uint32_t(1)); }), TX(4446)}) : TX(26));
(void)({ const Value t246603 = null; set(self, NM(1476), t246603, SITE(161452)); t246603; });
(void)({ Value t246611 = get(self, NM(290), SITE(161467)); ({ const Value t246610 = glue({TX(15908), (truthy(get(p_95151, NM(508), SITE(161453))) ? TX(26) : TX(3796)), TX(4409), (truthy(get(p_95151, NM(508), SITE(161457))) ? glue({TX(15909), ({ const Value t246604 = global(NM(2313), SITE(161454)); ({ const Value t246605[] = {get(p_95151, NM(508), SITE(161455))}; invoke(t246604, NM(2314), SITE(161456), t246605, uint32_t(1)); }); }), TX(15910)}) : TX(26)), TX(4381), (truthy(get(p_95151, NM(1301), SITE(161460))) ? glue({TX(15911), ({ const Value t246606[] = {get(p_95151, NM(1829), SITE(161458))}; call(G.h3_4931, undefined, t246606, uint32_t(1)); }), TX(15912)}) : ({ const Value t246607[] = {get(p_95151, NM(1829), SITE(161459))}; call(G.h3_4931, undefined, t246607, uint32_t(1)); })), (truthy(get(p_95151, NM(1477), SITE(161462))) ? glue({TX(15913), ({ const Value t246608[] = {get(p_95151, NM(1477), SITE(161461))}; call(G.h3_4931, undefined, t246608, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(14528), (truthy(s2_95150) ? ({ const Value t246609 = self; invoke(t246609, NM(1882), SITE(161463), nullptr, uint32_t(0)); }) : TX(26)), TX(15915), word3_95152, get(p_95151, NM(31), SITE(161464)), TX(15916), (truthy(get(p_95151, NM(161), SITE(161466))) ? glue({TX(15917), get(p_95151, NM(161), SITE(161465)), TX(4392)}) : TX(26))}); set(t246611, NM(2214), t246610, SITE(161468)); t246610; }); });
{
Value t_95154 = ({ const Value t246612 = get(self, NM(290), SITE(161469)); ({ const Value t246613[] = {TX(15918)}; invoke(t246612, NM(2232), SITE(161470), t246613, uint32_t(1)); }); });
if (truthy(t_95154)) {
{
(void)({ const Value t246614 = t_95154; ({ const Value t246615[] = {get(get(self, NM(3755), SITE(161471)), NM(204), SITE(161472))}; invoke(t246614, NM(2401), SITE(161473), t246615, uint32_t(1)); }); });
(void)({ const Value t246616 = get(self, NM(3755), SITE(161474)); ({ const Value t246617[] = {Value(true)}; invoke(t246616, NM(2147), SITE(161475), t246617, uint32_t(1)); }); });
}
}
}
{
Value t_95155 = ({ const Value t246618 = get(self, NM(290), SITE(161476)); ({ const Value t246619[] = {TX(15919)}; invoke(t246618, NM(2232), SITE(161477), t246619, uint32_t(1)); }); });
if (truthy(t_95155)) {
(void)({ const Value t246620 = t_95155; ({ const Value t246621[] = {get(get(self, NM(82), SITE(161478)), NM(204), SITE(161479))}; invoke(t246620, NM(2401), SITE(161480), t246621, uint32_t(1)); }); });
}
}
{
Value t_95156 = ({ const Value t246622 = get(self, NM(290), SITE(161481)); ({ const Value t246623[] = {TX(15920)}; invoke(t246622, NM(2232), SITE(161482), t246623, uint32_t(1)); }); });
if (truthy(t_95156)) {
(void)({ const Value t246624 = t_95156; ({ const Value t246625[] = {get(get(self, NM(907), SITE(161483)), NM(204), SITE(161484))}; invoke(t246624, NM(2401), SITE(161485), t246625, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(484), SITE(161486)), NM(171), SITE(161487)))) {
(void)({ const Value t246626 = get(self, NM(290), SITE(161488)); ({ const Value t246627[] = {get(get(self, NM(484), SITE(161489)), NM(204), SITE(161490))}; invoke(t246626, NM(2208), SITE(161491), t246627, uint32_t(1)); }); });
}
if (truthy(get(p_95151, NM(331), SITE(161492)))) {
(void)({ const Value t246630 = ({ const Value t246628 = get(self, NM(290), SITE(161493)); ({ const Value t246629[] = {TX(15921)}; invoke(t246628, NM(2232), SITE(161494), t246629, uint32_t(1)); }); }); ({ const Value t246631[] = {get(get(self, NM(331), SITE(161495)), NM(204), SITE(161496))}; invoke(t246630, NM(1290), SITE(161497), t246631, uint32_t(1)); }); });
} else {
(void)({ const Value t246632 = get(self, NM(331), SITE(161498)); invoke(t246632, NM(901), SITE(161499), nullptr, uint32_t(0)); });
}
(void)({ const Value t246633 = get(get(self, NM(290), SITE(161500)), NM(43), SITE(161501)); ({ const Value t246634[] = {TX(1117), Value(!!truthy(get(p_95151, NM(331), SITE(161502))))}; invoke(t246633, NM(44), SITE(161503), t246634, uint32_t(2)); }); });
(void)({ Value t246639 = ({ const Value t246636 = get(self, NM(290), SITE(161504)); ({ const Value t246637[] = {TX(15905)}; invoke(t246636, NM(2232), SITE(161505), t246637, uint32_t(1)); }); }); ({ const Value t246638 = ({ const Value t246635 = y_95149; truthy(t246635) ? t246635 : Value(0.0); }); set(t246639, NM(2233), t246638, SITE(161506)); t246638; }); });
(void)({ const Value t246640 = self; invoke(t246640, NM(3708), SITE(161507), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(469), SITE(161508)))) {
(void)({ const Value t246641 = self; invoke(t246641, NM(857), SITE(161509), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 155765
Value w18188(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value c2_95177 = c[0]; 
return ({ const Value t246718 = get(e_95166, NM(60), SITE(161606)); ({ const Value t246719[] = {({ const Value t246720[] = {get(c2_95177, NM(78), SITE(161607))}; call(G.ours2_4152, undefined, t246720, uint32_t(1)); })}; invoke(t246718, NM(241), SITE(161608), t246719, uint32_t(1)); }); });
}
// evening 155814
Value w18212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246830 = std::floor((chance() * 1000000000.0)); set(self, NM(72), Value(t246830), SITE(161714)); t246830; });
Value u_95223 = ({ const Value t246831 = self; ({ const Value t246832[] = {TX(2783)}; invoke(t246831, NM(3367), SITE(161715), t246832, uint32_t(1)); }); }); Value l_95224 = get(({ const Value t246833 = self; ({ const Value t246834[] = {TX(2782)}; invoke(t246833, NM(3367), SITE(161716), t246834, uint32_t(1)); }); }), NM(1654), SITE(161717)); Value own8_95226 = element(get(u_95223, NM(1363), SITE(161718)), 0.0); Value quick2_95227 = ({ Value t246836; t246836 = ({ const Value t246839 = ({ const Value t246837 = l_95224; ({ const Value t246838[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t246837, NM(326), SITE(161719), t246838, uint32_t(1)); }); }); if (t246839.none()) goto L246835; get(t246839, NM(898), SITE(161720)); }); L246835: t246836; }); Value all6_95228 = ({ const Value t246840 = get(get(self, NM(3283), SITE(161721)), NM(232), SITE(161722)); truthy(t246840) ? t246840 : get(get(self, NM(3283), SITE(161723)), NM(1363), SITE(161724)); });
(void)({ const Value t246841 = get(self, NM(3757), SITE(161725)); ({ const Value t246842[] = {made(SHAPE(2545), {G.STARTS_4198, ({ Obj* t246843 = object(2); copyInto(t246843, f18213(own8_95226)); t246843->put(NM(2152), f4499(u_95223, own8_95226)); Value{t246843}; }), ({ const Value t246844 = l_95224; ({ const Value t246845[] = {Value(function(w18215, "", 1, {}, 2))}; invoke(t246844, NM(41), SITE(161726), t246845, uint32_t(1)); }); }), (truthy(quick2_95227) ? f18213(quick2_95227) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), Value(function(w18216, "info", 1, {all6_95228}, 2))})}; invoke(t246841, NM(421), SITE(161727), t246842, uint32_t(1)); }); });
return undefined;
}
// function 155839
Value w18229(const Call& c) { (void)c;     Value g_95262 = c[0]; 
return get(g_95262, NM(1843), SITE(161891));
}
// function 156970
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95525 = c[0]; 
if (((({ Value t248084 = ({ const Value t248083 = global(NM(997), SITE(162931)); invoke(t248083, NM(907), SITE(162932), nullptr, uint32_t(0)); }); (num(t248084) - num(t0_95523->v)); }) < 300.0) && (({ double t248087 = ({ Value t248085 = get(e_95525, NM(2391), SITE(162933)); (num(t248085) - num(x02_95521->v)); }); Jhypot(t248087, ({ Value t248086 = get(e_95525, NM(2218), SITE(162934)); (num(t248086) - num(y02_95522->v)); })); }) < 8.0))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157292
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     const Value t248569 = listOf(c[0]); Value k_95638 = element(t248569, 0.0); Value n3_95639 = element(t248569, 1.0); 
return glue({TX(16555), k_95638, TX(4448), (truthy(({ const Value t248571 = ({ const Value t248570[] = {element(get(G.pad_5152, NM(41), SITE(163438)), k_95638)}; call(G.codes_4108, undefined, t248570, uint32_t(1)); }); ({ const Value t248572[] = {G.chosen_5104}; invoke(t248571, NM(241), SITE(163439), t248572, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), n3_95639, TX(4396)});
}
// safely 158435
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95779 = c[0]; 
{ try {
(void)call(f3_95779, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249268) { (void)t249268; Value e_95780 = t249268.v;
(void)({ const Value t249269 = G.report_12; ({ const Value t249270[] = {TX(16653), ({ const Value t249271 = get(e_95780, NM(1458), SITE(164030)); truthy(t249271) ? t249271 : e_95780; })}; invoke(t249269, NM(2315), SITE(164031), t249270, uint32_t(2)); }); });
if (!truthy(({ const Value t249272 = G.told3_5173; ({ const Value t249273[] = {get(e_95780, NM(2312), SITE(164032))}; invoke(t249272, NM(10), SITE(164033), t249273, uint32_t(1)); }); }))) {
{
(void)({ const Value t249274 = G.told3_5173; ({ const Value t249275[] = {get(e_95780, NM(2312), SITE(164034))}; invoke(t249274, NM(432), SITE(164035), t249275, uint32_t(1)); }); });
(void)({ const Value t249276 = global(NM(2151), SITE(164036)); ({ const Value t249277[] = {({ const Value t249278 = get(e_95780, NM(1458), SITE(164037)); truthy(t249278) ? t249278 : e_95780; })}; invoke(t249276, NM(2316), SITE(164038), t249277, uint32_t(1)); }); });
}
}
for (Walk t249279(listed({G.tour_5129, G.strip3_4958, G.stage_4959})); t249279.next();) { Value q2_95781 = t249279.now();
{ double i_95782 = 0.0;
for (; (i_95782 < 40.0); (i_95782 = (i_95782 + 1.0))) {
(void)({ Value t249282; t249282 = ({ const Value t249284 = ({ const Value t249283 = get(q2_95781, NM(81), SITE(164039)); if (t249283.none()) goto L249281; get(t249283, NM(0), SITE(164040)); }); if (t249284.none()) goto L249281; const Value t249285 = get(t249284, NM(61), SITE(164041)); if (t249285.none()) goto L249281; call(t249285, t249284, nullptr, uint32_t(0)); }); L249281: t249282; });
} }
}
} }
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f34, "townfolk.js:53 dressed"},
{(const void*)w95, "germanykit.js:10 area"},
{(const void*)f168, "germanyview.js:113 at11"},
{(const void*)w175, "germanchurches.js:49 function"},
{(const void*)f227, "germanyland.js:80 area5"},
{(const void*)f348, "road.js:51 owner"},
{(const void*)w395, "road.js:211 sky"},
{(const void*)f412, "roadfine.js:63 rider"},
{(const void*)f436, "roadcars.js:131 beacon"},
{(const void*)w472, "figure.js:151 function"},
{(const void*)w558, "figure.js:197 basket"},
{(const void*)w621, "fauna.js:199 function"},
{(const void*)f688, "moonsuit.js:8 wear"},
{(const void*)w747, "roadstop.js:39 text"},
{(const void*)w783, "restplace.js:38 function"},
{(const void*)w816, "restplace.js:77 function"},
{(const void*)g821, "stationlocal.js:49 function"}, {(const void*)w821, "stationlocal.js:49 function"},
{(const void*)g845, "stationlocal.js:61 function"}, {(const void*)w845, "stationlocal.js:61 function"},
{(const void*)w889, "stationlocal.js:91 function"},
{(const void*)w898, "stationlocal.js:94 function"},
{(const void*)w917, "stationlocal.js:109 function"},
{(const void*)g923, "stationlocal.js:113 function"}, {(const void*)w923, "stationlocal.js:113 function"},
{(const void*)w1089, "stationwild.js:39 function"},
{(const void*)w1329, "stationmoon.js:17 function"},
{(const void*)w1364, "stationmoon.js:31 function"},
{(const void*)w1382, "stationmoon.js:35 function"},
{(const void*)w1386, "stationmoon.js:35 function"},
{(const void*)f1412, "stationlife.js:228 draw"},
{(const void*)f1493, "carart.js:1159 spline"}, {(const void*)w1493, "carart.js:1159 spline"},
{(const void*)f1579, "carart.js:1370 crease"},
{(const void*)f1585, "carart.js:1387 body3"},
{(const void*)w1627, "roadcut.js:19 function"},
{(const void*)f1653, "groundwork.js:14 fill"},
{(const void*)f1832, "light.js:55 light2"},
{(const void*)f1906, "roadview.js:328 base_"},
{(const void*)f1923, "roadview.js:354 pave2"},
{(const void*)f2029, "roadview.js:569 strip4"},
{(const void*)f2050, "roadview.js:602 board9"}, {(const void*)w2050, "roadview.js:602 board9"},
{(const void*)f2117, "roadview.js:172 still_"}, {(const void*)w2117, "roadview.js:172 still_"},
{(const void*)w2152, "roadview.js:261 function"},
{(const void*)w2180, "roadview.js:538 function"},
{(const void*)f2316, "nevadaland.js:46 crust"},
{(const void*)w2335, "nevadaland.js:66 function"},
{(const void*)w2395, "nevadacanyon.js:39 function"},
{(const void*)f2419, "nevadacity.js:141 digger"},
{(const void*)f2454, "africahouses.js:31 l"},
{(const void*)f2470, "africalittles.js:105 camping"},
{(const void*)f2500, "africaview.js:128 heaven2"}, {(const void*)w2500, "africaview.js:128 heaven2"},
{(const void*)w2522, "stalls.js:40 function"},
{(const void*)f2665, "asiaplaces.js:104 r"}, {(const void*)w2665, "asiaplaces.js:104 r"},
{(const void*)w2707, "africaplaces.js:73 function"},
{(const void*)w2746, "floridaview.js:85 function"},
{(const void*)f2797, "floridaplaces.js:48 sloughs"},
{(const void*)w2864, "moonlock.js:58 function"},
{(const void*)f2906, "mooncity.js:45 frame"},
{(const void*)f2916, "mooncity.js:62 look3"},
{(const void*)w2949, "mooncity.js:108 function"},
{(const void*)w2961, "mooncity.js:111 function"},
{(const void*)f3039, "mooncity.js:197 warmUp"},
{(const void*)w3486, "japanview.js:11 function"},
{(const void*)w3530, "gallery.js:21 function"},
{(const void*)f3534, "mend.js:14 tint4"},
{(const void*)w3554, "stop.js:33 function"},
{(const void*)f3591, "form3.js:78 go4"},
{(const void*)w3650, "form3.js:114 function"},
{(const void*)f3742, "fans.js:13 P14"},
{(const void*)f3964, "solid.js:72 of2"},
{(const void*)w3970, "solid.js:76 function"},
{(const void*)w4020, "solid.js:124 function"},
{(const void*)f4022, "traffic.js:19 round9"},
{(const void*)f4062, "traffic.js:350 freight"},
{(const void*)f4095, "eight.js:7 run9"},
{(const void*)f4150, "shopwrecks.js:35 cyl2"},
{(const void*)f4259, "builder.js:64 amends"},
{(const void*)w4282, "builder.js:117 function"},
{(const void*)w4329, "builder.js:46 function"},
{(const void*)w4457, "career.js:481 function"},
{(const void*)w4487, "career.js:654 function"},
{(const void*)w4488, "career.js:654 function"},
{(const void*)f4503, "career.js:684 callBefore"},
{(const void*)w4606, "shopyard.js:7 function"},
{(const void*)f4612, "shopyard.js:23 rick"},
{(const void*)w4626, "shoprudy.js:31 function"},
{(const void*)w4745, "shopollie.js:62 function"},
{(const void*)w4752, "shopollie.js:65 function"},
{(const void*)w4777, "shopollie.js:91 function"},
{(const void*)w4904, "shophome.js:67 function"},
{(const void*)w4925, "shophome.js:116 function"},
{(const void*)w5112, "shoppaint.js:12 at"},
{(const void*)w5125, "shoppaint.js:44 view"},
{(const void*)w5270, "shopdeal.js:68 function"},
{(const void*)w5273, "shopdeal.js:77 function"},
{(const void*)w5339, "shopbig.js:54 function"},
{(const void*)f5359, "main.js:19 byPlace"},
{(const void*)f5380, "main.js:100 keepBest"},
{(const void*)w5455, "report.js:12 shell"},
{(const void*)w5459, "report.js:16 function"},
{(const void*)w5653, "draw.js:176 function"},
{(const void*)w5658, "draw.js:190 push"},
{(const void*)w5739, "dials2.js:120 back"},
{(const void*)w5866, "dials2.js:429 live"},
{(const void*)w5875, "swaps.js:370 function"},
{(const void*)w5949, "dials.js:161 live"},
{(const void*)w5961, "dials.js:197 live"},
{(const void*)w5969, "dials.js:229 live"},
{(const void*)f5997, "dials.js:283 clip2"},
{(const void*)w6144, "shadows.js:11 rings"},
{(const void*)w6322, "germanydom.js:40 blocks"},
{(const void*)f6325, "germanydom.js:42 at11"},
{(const void*)w6529, "germanysights.js:112 function"},
{(const void*)w6584, "germanyland.js:38 slab"},
{(const void*)w6600, "germanyland.js:54 function"},
{(const void*)w6620, "germanyland.js:105 function"},
{(const void*)w6633, "germanyland.js:159 function"},
{(const void*)w6712, "germanylittles.js:91 carriage"},
{(const void*)w6717, "germanylittles.js:96 wheelmonument"},
{(const void*)w6723, "germanylittles.js:103 function"},
{(const void*)w7007, "traffic.js:23 function"},
{(const void*)w7016, "traffic.js:41 look"},
{(const void*)w7087, "figure.js:51 pour"},
{(const void*)w7128, "figure.js:92 read"},
{(const void*)w7171, "figure.js:136 listen"},
{(const void*)w7227, "roadbeasts.js:34 ridge"},
{(const void*)w7269, "roadside.js:87 function"},
{(const void*)w7274, "roadside.js:95 function"},
{(const void*)w7470, "stationrest.js:37 function"},
{(const void*)g7518, "stationplays.js:95 function"}, {(const void*)w7518, "stationplays.js:95 function"},
{(const void*)f7713, "stationlife.js:194 deep4"},
{(const void*)w7727, "stationlife.js:212 function"},
{(const void*)w7814, "stationlife.js:260 flag"},
{(const void*)w8215, "weather.js:55 turn"},
{(const void*)w8237, "wild.js:9 when"},
{(const void*)w8331, "weatherview.js:30 W"},
{(const void*)w8372, "weatherview.js:115 sign"},
{(const void*)f8380, "weatherview.js:144 wrap2"},
{(const void*)w8569, "alpssights.js:105 sailboats"},
{(const void*)w8616, "alpsvillage.js:72 apres"},
{(const void*)w8634, "alpsland.js:14 dolomites"},
{(const void*)w8639, "alpsland.js:17 function"},
{(const void*)w8857, "nevadaview.js:210 function"},
{(const void*)w8913, "nevadaview.js:278 mailboxes"},
{(const void*)w8962, "nevadaland.js:23 share"},
{(const void*)w9005, "nevadaland.js:139 function"},
{(const void*)w9033, "nevadaregions.js:17 species"},
{(const void*)w9044, "nevadaregions.js:55 species"},
{(const void*)w9124, "nevadasights.js:62 fountains"},
{(const void*)w9172, "nevadasights.js:123 hangars"},
{(const void*)w9221, "nevadalittles.js:12 out4"},
{(const void*)w9426, "nevadacity.js:115 function"},
{(const void*)w9439, "nevada.js:7 function"},
{(const void*)w9519, "africahouses.js:12 all2"},
{(const void*)w9582, "africalittles.js:56 flamingos"},
{(const void*)w9593, "africalittles.js:65 maizewomen"},
{(const void*)w9622, "africalittles.js:91 camp"},
{(const void*)f9656, "africaview.js:29 herd"},
{(const void*)f9693, "africaview.js:59 g"},
{(const void*)w9857, "asiaview.js:37 bloom"},
{(const void*)w9892, "asiaview.js:195 washing"},
{(const void*)f10221, "africaplaces.js:211 up6"},
{(const void*)w10292, "africa.js:137 species"},
{(const void*)w10522, "floridaview.js:197 ranch"},
{(const void*)w10586, "floridaview.js:270 panthersign"},
{(const void*)w10706, "floridaplaces.js:202 function"},
{(const void*)w10768, "floridaplaces.js:256 function"},
{(const void*)w10866, "florida.js:65 function"},
{(const void*)w10900, "grains.js:4 fresh"},
{(const void*)w11014, "moontown.js:39 market"},
{(const void*)w11076, "moontown.js:107 yoga"},
{(const void*)w11116, "mooncity.js:24 function"},
{(const void*)w11295, "dreamview.js:15 function"},
{(const void*)w11348, "dreamview.js:157 bouldertrack"},
{(const void*)w11350, "dreamview.js:159 suitrack"},
{(const void*)w11376, "japankit.js:9 JF"},
{(const void*)w11445, "japankit.js:104 function"},
{(const void*)w11462, "japankit.js:185 fadeAt"},
{(const void*)w11524, "japansights.js:4 at6"},
{(const void*)w11544, "japanplaces.js:20 shinkansen"},
{(const void*)w11581, "japanplaces.js:54 function"},
{(const void*)w11650, "japanlittles.js:40 bump"},
{(const void*)w11655, "japanlittles.js:40 DAYTIME"},
{(const void*)w11745, "japanlittles.js:138 teapickers"},
{(const void*)w11841, "track.js:22 spot"},
{(const void*)w11843, "track.js:27 bow2"},
{(const void*)w11893, "gallery.js:6 function"},
{(const void*)w11908, "rails.js:25 build"},
{(const void*)f11913, "rails.js:30 W6"},
{(const void*)w12037, "moon.js:60 veil"},
{(const void*)f12078, "moon.js:82 y"},
{(const void*)w12133, "moon.js:127 function"},
{(const void*)w12213, "moon.js:158 isle"},
{(const void*)w12251, "moon.js:212 F6"},
{(const void*)w12449, "scene.js:97 yard"},
{(const void*)w12511, "scene.js:166 function"},
{(const void*)w12528, "scene.js:178 function"},
{(const void*)w12606, "sky.js:70 bolt"},
{(const void*)w12828, "traffic.js:344 TR2"},
{(const void*)w12896, "traffic.js:469 first"},
{(const void*)w12939, "traffic.js:537 trunk2"},
{(const void*)w12947, "traffic.js:552 rear"},
{(const void*)w13052, "eight.js:16 ring3"},
{(const void*)f13125, "young.js:8 tan"},
{(const void*)w13126, "young.js:11 flip2"},
{(const void*)w13130, "young.js:13 function"},
{(const void*)f13135, "young.js:16 D9"},
{(const void*)w13161, "young.js:50 second"},
{(const void*)w13292, "street.js:464 dash"},
{(const void*)f13295, "street.js:485 dim6"},
{(const void*)w13296, "street.js:485 function"},
{(const void*)w13355, "icons.js:383 rear"},
{(const void*)w13516, "hoods.js:16 box7"},
{(const void*)w13523, "hoods.js:29 draw"},
{(const void*)w13542, "hoods.js:59 draw"},
{(const void*)w13644, "ride.js:1 KEEP"},
{(const void*)f13678, "moonview.js:23 face4"},
{(const void*)w13721, "folk.js:27 draw"},
{(const void*)f13806, "view.js:46 O2"}, {(const void*)w13806, "view.js:46 O2"},
{(const void*)w13879, "clocks.js:36 oil"},
{(const void*)w14170, "shopwrecks.js:1 net"},
{(const void*)w14202, "shopthings.js:1 drum"},
{(const void*)w14324, "shopthings.js:126 function"},
{(const void*)w14348, "shopwrecks.js:4 extras"},
{(const void*)w14374, "shopwrecks.js:76 function"},
{(const void*)w14407, "scene.js:21 P13"},
{(const void*)w14479, "scene.js:279 reset"},
{(const void*)w14738, "garage.js:25 dyno"},
{(const void*)w14758, "garage.js:49 function"},
{(const void*)f14776, "garage.js:77 n3"},
{(const void*)w14841, "crowd.js:225 seated"},
{(const void*)w14970, "surroundlife.js:79 function"},
{(const void*)w15059, "surroundlife.js:173 function"},
{(const void*)w15095, "surroundlife.js:206 function"},
{(const void*)w15157, "surround.js:65 function"},
{(const void*)w15185, "surround.js:95 function"},
{(const void*)w15215, "surround.js:126 function"},
{(const void*)g15497, "announcer.js:30 take3"}, {(const void*)w15497, "announcer.js:30 take3"},
{(const void*)w15536, "announcer.js:71 function"},
{(const void*)w15540, "announcer.js:73 function"},
{(const void*)w15707, "tour.js:55 load"},
{(const void*)w15758, "tour.js:172 wedge2"},
{(const void*)w15778, "pad.js:18 constructor"},
{(const void*)w15894, "career.js:226 ready5"},
{(const void*)w15970, "career.js:448 ok"},
{(const void*)w15980, "career.js:451 ok"},
{(const void*)w16033, "career.js:464 ok"},
{(const void*)w16136, "career.js:595 finalPrice"},
{(const void*)w16184, "career.js:863 ch"},
{(const void*)w16189, "career.js:870 function"},
{(const void*)w16354, "careerrun.js:68 tune"},
{(const void*)w16368, "careerrun.js:91 won"},
{(const void*)w16511, "shopollie.js:1 ALWAYS"},
{(const void*)w16513, "shopollie.js:1 DECK"},
{(const void*)w16597, "shopollie.js:87 mixc10"},
{(const void*)w16600, "shopollie.js:100 function"},
{(const void*)w16618, "shopollie.js:107 function"},
{(const void*)w16920, "shophome.js:144 function"},
{(const void*)w16925, "shophome.js:146 function"},
{(const void*)w16953, "shopshed.js:52 function"},
{(const void*)w16965, "shopshed.js:57 function"},
{(const void*)w17028, "shopshed.js:115 play"},
{(const void*)w17058, "shopshed.js:291 bow3"},
{(const void*)w17105, "shoplife.js:20 at"},
{(const void*)w17160, "shoplife.js:35 function"},
{(const void*)w17164, "shoplife.js:36 function"},
{(const void*)w17181, "shoplife.js:41 at"},
{(const void*)w17203, "shoplife.js:48 function"},
{(const void*)w17222, "shoplife.js:57 function"},
{(const void*)w17318, "shop.js:30 function"},
{(const void*)w17326, "shop.js:38 fire4"},
{(const void*)w17341, "shop.js:56 w"},
{(const void*)w17405, "shop.js:113 function"},
{(const void*)w17431, "shopview.js:26 function"},
{(const void*)w17448, "shopview.js:44 function"},
{(const void*)w17509, "shopdeal.js:107 sold"},
{(const void*)w17566, "shopfilm.js:48 dateOf"},
{(const void*)w17610, "firstplaces.js:76 light"},
{(const void*)w17673, "firstevening.js:26 function"},
{(const void*)w17765, "firstevening.js:177 function"},
{(const void*)w17774, "firstevening.js:180 function"},
{(const void*)w17816, "tin.js:62 function"},
{(const void*)w17853, "tin.js:117 moth"},
{(const void*)w17854, "tin.js:117 function"},
{(const void*)f17865, "lastweek.js:48 j"},
{(const void*)w17895, "weekcard.js:24 man2"},
{(const void*)w17932, "weekcard.js:70 over"},
{(const void*)w17934, "weekcard.js:74 back"},
{(const void*)w18180, "careerview.js:126 draw"},
{(const void*)w18188, "careerview.js:138 function"},
{(const void*)w18212, "careerview.js:164 evening"},
{(const void*)w18229, "careerview.js:182 function"},
{(const void*)w18415, "main.js:237 function"},
{(const void*)w18500, "main.js:321 function"},
{(const void*)w18671, "main.js:537 safely"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
