#include "game.hpp"
// out7 9471
double f201(double u_6943, double foot7_6932, double soft9_6931, double ray_6937) { 
return (foot7_6932 + ((soft9_6931 * ray_6937) * u_6943));
}
// narrow 11743
Value f320(Value P14_8014, double a2_8015, double w_8016, double h4_8017, Value q2_8018, double i_8019, Value m3_8020) { 
double R3_8021 = Jmin((w_8016 * 0.85), 8.0);
(void)({ const Value t3720 = P14_8014; ({ const Value t3721[] = {Value(a2_8015), Value((-2.0)), Value(w_8016), Value((h4_8017 + 2.0)), q2_8018}; invoke(t3720, NM(259), SITE(2253), t3721, uint32_t(5)); }); });
double k_8023 = double(i32((num(f321(1.0, i_8019)) * 3.0)) | i32(0.0));
if ((k_8023 == 0.0)) {
(void)({ const Value t3722 = P14_8014; ({ const Value t3723[] = {Value(a2_8015), Value((h4_8017 - 0.1)), Value(w_8016), Value(0.1), Value(R3_8021), q2_8018, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t3722, NM(379), SITE(2254), t3723, uint32_t(8)); }); });
} else {
if ((k_8023 == 1.0)) {
{
(void)({ const Value t3724 = P14_8014; ({ const Value t3725[] = {listed({listed({Value(a2_8015), Value(h4_8017)}), listed({Value(a2_8015), Value((h4_8017 + (R3_8021 * 0.3)))}), listed({Value((a2_8015 + (w_8016 * 0.16))), Value((h4_8017 + (R3_8021 * 0.3)))}), listed({Value((a2_8015 + (w_8016 * 0.16))), Value((h4_8017 + (R3_8021 * 0.66)))}), listed({Value((a2_8015 + (w_8016 * 0.34))), Value((h4_8017 + (R3_8021 * 0.66)))}), listed({Value((a2_8015 + (w_8016 * 0.34))), Value((h4_8017 + R3_8021))}), listed({Value((a2_8015 + (w_8016 * 0.66))), Value((h4_8017 + R3_8021))}), listed({Value((a2_8015 + (w_8016 * 0.66))), Value((h4_8017 + (R3_8021 * 0.66)))}), listed({Value((a2_8015 + (w_8016 * 0.84))), Value((h4_8017 + (R3_8021 * 0.66)))}), listed({Value((a2_8015 + (w_8016 * 0.84))), Value((h4_8017 + (R3_8021 * 0.3)))}), listed({Value((a2_8015 + w_8016)), Value((h4_8017 + (R3_8021 * 0.3)))}), listed({Value((a2_8015 + w_8016)), Value(h4_8017)})}), q2_8018}; invoke(t3724, NM(129), SITE(2255), t3725, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t3726 = P14_8014; ({ const Value t3727[] = {listed({listed({Value((a2_8015 - 0.2)), Value((h4_8017 - 0.1))}), listed({Value((a2_8015 + (w_8016 * 0.12))), Value((h4_8017 + (R3_8021 * 0.9)))}), listed({Value((a2_8015 + (w_8016 * 0.88))), Value((h4_8017 + (R3_8021 * 0.9)))}), listed({Value(((a2_8015 + w_8016) + 0.2)), Value((h4_8017 - 0.1))})}), ({ const Value t3728 = P14_8014; ({ const Value t3729[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t3728, NM(375), SITE(2256), t3729, uint32_t(1)); }); })}; invoke(t3726, NM(129), SITE(2257), t3727, uint32_t(2)); }); });
if (less(m3_8020, Value(1.2), 1)) {
{ double e_8028 = 0.0; double l_8029 = ((w_8016 > 9.5) ? 3.0 : 2.0);
for (; (e_8028 < l_8029); (e_8028 = (e_8028 + 1.0))) {
{
double u_8030 = ((a2_8015 + ((w_8016 * (e_8028 + 1.0)) / (l_8029 + 1.0))) - 0.85);
(void)({ const Value t3731 = P14_8014; ({ const Value t3732[] = {Value(u_8030), Value((h4_8017 + 1.0)), Value(1.7), Value(2.1), q2_8018}; invoke(t3731, NM(259), SITE(2258), t3732, uint32_t(5)); }); });
(void)({ const Value t3733 = P14_8014; ({ const Value t3734[] = {listed({listed({Value((u_8030 - 0.2)), Value((h4_8017 + 3.1))}), listed({Value((u_8030 + 0.2)), Value((h4_8017 + 3.7))}), listed({Value((u_8030 + 1.5)), Value((h4_8017 + 3.7))}), listed({Value((u_8030 + 1.9)), Value((h4_8017 + 3.1))})}), ({ const Value t3735 = P14_8014; ({ const Value t3736[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t3735, NM(375), SITE(2259), t3736, uint32_t(1)); }); })}; invoke(t3733, NM(129), SITE(2260), t3734, uint32_t(2)); }); });
(void)({ const Value t3737 = P14_8014; ({ const Value t3738[] = {Value((u_8030 + 0.4)), Value((h4_8017 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8019 * 5.0) + e_8028)), (less(m3_8020, Value(3.0), 1) ? made(SHAPE(29), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3737, NM(380), SITE(2261), t3738, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8023 < 2.0) && less(m3_8020, Value(1.2), 1))) {
{
(void)({ const Value t3739 = P14_8014; ({ const Value t3740[] = {Value(((a2_8015 + (w_8016 / 2.0)) - 0.5)), Value((h4_8017 + (R3_8021 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8019 * 5.0) + 9.0)), (less(m3_8020, Value(3.0), 1) ? made(SHAPE(29), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3739, NM(380), SITE(2262), t3740, uint32_t(10)); }); });
if ((w_8016 > 7.5)) {
(void)({ const Value t3741 = P14_8014; ({ const Value t3742[] = {Value(((a2_8015 + (w_8016 * 0.27)) - 0.4)), Value((h4_8017 + 0.55)), Value(2.0), Value(1.0), Value((w_8016 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8019 * 5.0) + 11.0)), (less(m3_8020, Value(3.0), 1) ? made(SHAPE(29), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3741, NM(380), SITE(2263), t3742, uint32_t(10)); }); });
}
}
}
double fl_8024 = Jmax(3.0, Jround(((h4_8017 - 3.4) / 3.0))); double n3_8025 = Jmax(2.0, Jround((w_8016 / 2.6))); double up6_8026 = ((h4_8017 - 4.4) / (fl_8024 - 1.0));
(void)({ const Value t3743 = P14_8014; ({ const Value t3744[] = {Value((a2_8015 + (w_8016 * 0.14))), Value(4.5), Value(n3_8025), Value((fl_8024 - 1.0)), Value((((w_8016 * 0.74) / (n3_8025 - 0.28)) * 0.98)), Value(up6_8026), Value((((w_8016 * 0.74) / n3_8025) * 0.52)), Value(1.7), Value(((i_8019 * 7.0) + 3.0)), (less(m3_8020, Value(3.0), 1) ? made(SHAPE(29), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t3743, NM(380), SITE(2264), t3744, uint32_t(10)); }); });
return undefined;
}
// rider 18843
Value f545(Value c2_9338, Value o_9339, Value T4_9340, Value ink_9341, double w_9342, double m3_9343) { Globals& G = *now_; 
Value R3_9344 = ({ Value t6364 = G.RIDER_601; element(t6364, get(o_9339, NM(88), SITE(3996))); });
if (truthy(({ const bool t6365 = !truthy(R3_9344); t6365 ? Value(t6365) : get(o_9339, NM(155), SITE(3997)); }))) {
return undefined;
}
double id_9345 = double(i32(num(get(o_9339, NM(1), SITE(3998)))) | i32(0.0)); double turn4_9346 = ((-num(({ const Value t6366 = get(o_9339, NM(652), SITE(3999)); truthy(t6366) ? t6366 : Value(0.0); }))) * 1.1); Value sk_9347 = ({ const Value t6367[] = {({ Value t6371 = G.SKIN3_585; element(t6371, ({ const Value t6368[] = {({ const Value t6370 = ({ Value t6369 = G.LOOK2_592; element(t6369, get(o_9339, NM(494), SITE(4000))); }); truthy(t6370) ? t6370 : get(G.LOOK2_592, NM(648), SITE(4001)); }), Value(id_9345), Value(1.0)}; call(G.of_584, undefined, t6368, uint32_t(3)); })); })}; call(T4_9340, undefined, t6367, uint32_t(1)); }); Value jac_9348 = ({ const Value t6372[] = {(truthy(get(R3_9344, NM(136), SITE(4002))) ? ({ const Value t6373[] = {listed({TX(376), TX(377), TX(378), TX(379), TX(380), TX(381)}), Value(id_9345), Value(2.0)}; call(G.of_584, undefined, t6373, uint32_t(3)); }) : ({ const Value t6374[] = {G.JACKET_588, Value(id_9345), Value(2.0)}; call(G.of_584, undefined, t6374, uint32_t(3)); }))}; call(T4_9340, undefined, t6372, uint32_t(1)); }); Value leg3_9349 = ({ const Value t6375[] = {(truthy(get(R3_9344, NM(136), SITE(4003))) ? TX(382) : ({ const Value t6376[] = {G.LEGS3_590, Value(id_9345), Value(3.0)}; call(G.of_584, undefined, t6376, uint32_t(3)); }))}; call(T4_9340, undefined, t6375, uint32_t(1)); }); Value foot7_9350 = ({ const Value t6377[] = {TX(383)}; call(T4_9340, undefined, t6377, uint32_t(1)); }); bool big3_9351 = (m3_9343 > 8.0);



if (truthy(get(R3_9344, NM(653), SITE(4004)))) {
{
(void)f548(M_PI, Value(true), R3_9344, leg3_9349, sk_9347, foot7_9350, turn4_9346, c2_9338, big3_9351, ink_9341, w_9342);
(void)f549(0.03, R3_9344, jac_9348, sk_9347, T4_9340, c2_9338, big3_9351, ink_9341, w_9342);
}
}
(void)f546(listed({get(R3_9344, NM(132), SITE(4005)), listed({Value((num(element(get(R3_9344, NM(654), SITE(4006)), 0.0)) - 0.02)), Value((num(element(get(R3_9344, NM(654), SITE(4007)), 1.0)) - 0.06))})}), 0.23, jac_9348, c2_9338, big3_9351, ink_9341, w_9342);
if (truthy(get(R3_9344, NM(653), SITE(4008)))) {
{
const Value t6378 = listOf(listed({f547(0.0, R3_9344, turn4_9346), f547(M_PI, R3_9344, turn4_9346)})); Value a2_9373 = element(t6378, 0.0); Value b_9374 = element(t6378, 1.0);
(void)({ const Value t6380 = ({ const Value t6379[] = {TX(384)}; call(T4_9340, undefined, t6379, uint32_t(1)); }); set(c2_9338, NM(146), t6380, SITE(4009)); t6380; });
(void)({ const Value t6382 = ({ const Value t6381[] = {Value(0.03), Value(w_9342)}; call(G.max2_579, undefined, t6381, uint32_t(2)); }); set(c2_9338, NM(147), t6382, SITE(4010)); t6382; });
(void)({ const Value t6383[] = {c2_9338, listed({a2_9373, b_9374})}; call(G.line2_591, undefined, t6383, uint32_t(2)); });
(void)({ const Value t6384 = c2_9338; invoke(t6384, NM(150), SITE(4011), nullptr, uint32_t(0)); });
}
}
(void)f548(0.0, undefined, R3_9344, leg3_9349, sk_9347, foot7_9350, turn4_9346, c2_9338, big3_9351, ink_9341, w_9342);
double lean4_9356 = ({ Value t6385 = element(get(R3_9344, NM(654), SITE(4012)), 0.0); (num(t6385) - num(element(get(R3_9344, NM(132), SITE(4013)), 0.0))); }); Value hx7_9357 = add(add(element(get(R3_9344, NM(654), SITE(4014)), 0.0), Value(0.05)), Value((lean4_9356 * 0.22))); Value hy2_9358 = add(element(get(R3_9344, NM(654), SITE(4015)), 1.0), Value(0.16));
(void)({ Value t6386 = listed({listed({element(get(R3_9344, NM(654), SITE(4016)), 0.0), Value((num(element(get(R3_9344, NM(654), SITE(4017)), 1.0)) - 0.02))}), listed({hx7_9357, Value((num(hy2_9358) - 0.06))})}); f546(t6386, 0.09, (less(get(R3_9344, NM(655), SITE(4018)), Value(1.0), 1) ? jac_9348 : sk_9347), c2_9338, big3_9351, ink_9341, w_9342); });
(void)({ const double t6387 = w_9342; set(c2_9338, NM(147), Value(t6387), SITE(4019)); t6387; });
(void)({ const Value t6388 = ink_9341; set(c2_9338, NM(146), t6388, SITE(4020)); t6388; });
if (less(get(R3_9344, NM(655), SITE(4021)), Value(1.0), 1)) {
{
(void)({ const Value t6391 = ({ const Value t6389[] = {({ const Value t6390[] = {G.HELM_589, Value(id_9345), Value(4.0)}; call(G.of_584, undefined, t6390, uint32_t(3)); })}; call(T4_9340, undefined, t6389, uint32_t(1)); }); set(c2_9338, NM(49), t6391, SITE(4022)); t6391; });
(void)({ const Value t6392 = c2_9338; invoke(t6392, NM(148), SITE(4023), nullptr, uint32_t(0)); });
(void)({ const Value t6393 = c2_9338; ({ const Value t6394[] = {add(hx7_9357, Value(0.01)), add(hy2_9358, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU13_577)}; invoke(t6393, NM(170), SITE(4024), t6394, uint32_t(7)); }); });
(void)({ const Value t6395 = c2_9338; invoke(t6395, NM(74), SITE(4025), nullptr, uint32_t(0)); });
if (big3_9351) {
(void)({ const Value t6396 = c2_9338; invoke(t6396, NM(150), SITE(4026), nullptr, uint32_t(0)); });
}
(void)({ const Value t6398 = ({ const Value t6397[] = {TX(385)}; call(T4_9340, undefined, t6397, uint32_t(1)); }); set(c2_9338, NM(49), t6398, SITE(4027)); t6398; });
(void)({ const Value t6399 = c2_9338; invoke(t6399, NM(148), SITE(4028), nullptr, uint32_t(0)); });
(void)({ const Value t6400 = c2_9338; ({ const Value t6401[] = {add(hx7_9357, Value(0.03)), add(hy2_9358, Value(0.07))}; invoke(t6400, NM(149), SITE(4029), t6401, uint32_t(2)); }); });
(void)({ const Value t6402 = c2_9338; ({ const Value t6403[] = {add(hx7_9357, Value(0.15)), add(hy2_9358, Value(0.06))}; invoke(t6402, NM(62), SITE(4030), t6403, uint32_t(2)); }); });
(void)({ const Value t6404 = c2_9338; ({ const Value t6405[] = {add(hx7_9357, Value(0.17)), hy2_9358, add(hx7_9357, Value(0.14)), Value((num(hy2_9358) - 0.035))}; invoke(t6404, NM(157), SITE(4031), t6405, uint32_t(4)); }); });
(void)({ const Value t6406 = c2_9338; ({ const Value t6407[] = {add(hx7_9357, Value(0.05)), Value((num(hy2_9358) - 0.02))}; invoke(t6406, NM(62), SITE(4032), t6407, uint32_t(2)); }); });
(void)({ const Value t6408 = c2_9338; invoke(t6408, NM(74), SITE(4033), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6409 = sk_9347; set(c2_9338, NM(49), t6409, SITE(4034)); t6409; });
(void)({ const Value t6410 = c2_9338; invoke(t6410, NM(148), SITE(4035), nullptr, uint32_t(0)); });
(void)({ const Value t6411 = c2_9338; ({ const Value t6412[] = {add(hx7_9357, Value(0.01)), hy2_9358, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU13_577)}; invoke(t6411, NM(170), SITE(4036), t6412, uint32_t(7)); }); });
(void)({ const Value t6413 = c2_9338; invoke(t6413, NM(74), SITE(4037), nullptr, uint32_t(0)); });
if (big3_9351) {
(void)({ const Value t6414 = c2_9338; invoke(t6414, NM(150), SITE(4038), nullptr, uint32_t(0)); });
}
Value hat3_9375 = ({ const Value t6416 = get(R3_9344, NM(655), SITE(4039)); truthy(t6416) ? t6416 : Value(less(({ const Value t6415[] = {Value(id_9345), Value(58.0)}; call(G.hash_28, undefined, t6415, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t6420 = ({ const Value t6417[] = {(truthy(hat3_9375) ? ({ const Value t6418[] = {G.HELM_589, Value(id_9345), Value(4.0)}; call(G.of_584, undefined, t6418, uint32_t(3)); }) : ({ const Value t6419[] = {G.HAIR2_586, Value(id_9345), Value(3.0)}; call(G.of_584, undefined, t6419, uint32_t(3)); }))}; call(T4_9340, undefined, t6417, uint32_t(1)); }); set(c2_9338, NM(49), t6420, SITE(4040)); t6420; });
(void)({ const Value t6421 = c2_9338; invoke(t6421, NM(148), SITE(4041), nullptr, uint32_t(0)); });
if (truthy(hat3_9375)) {
{
(void)({ const Value t6422 = c2_9338; ({ const Value t6423[] = {Value((num(hx7_9357) - 0.015)), add(hy2_9358, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t6422, NM(170), SITE(4042), t6423, uint32_t(7)); }); });
(void)({ const Value t6424 = c2_9338; invoke(t6424, NM(158), SITE(4043), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6425 = c2_9338; ({ const Value t6426[] = {Value((num(hx7_9357) - 0.01)), add(hy2_9358, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t6425, NM(162), SITE(4044), t6426, uint32_t(5)); }); });
}
(void)({ const Value t6427 = c2_9338; invoke(t6427, NM(74), SITE(4045), nullptr, uint32_t(0)); });
if (truthy(({ const bool t6428 = big3_9351; !t6428 ? Value(t6428) : hat3_9375; }))) {
(void)({ const Value t6429 = c2_9338; invoke(t6429, NM(150), SITE(4046), nullptr, uint32_t(0)); });
}
}
}
(void)f549(0.0, R3_9344, jac_9348, sk_9347, T4_9340, c2_9338, big3_9351, ink_9341, w_9342);
if (less(get(o_9339, NM(656), SITE(4047)), Value(0.0), 1)) {
{
Value a2_9376 = listed({element(get(R3_9344, NM(654), SITE(4048)), 0.0), Value((num(element(get(R3_9344, NM(654), SITE(4049)), 1.0)) - 0.05))});
(void)f546(listed({a2_9376, listed({add(element(a2_9376, 0.0), Value(0.2)), add(element(a2_9376, 1.0), Value(0.16))}), listed({({ Value t6432 = add(element(a2_9376, 0.0), Value(0.26)); add(t6432, Value((0.05 * num(({ const Value t6430[] = {Value((num(({ const Value t6431 = get(o_9339, NM(90), SITE(4050)); truthy(t6431) ? t6431 : Value(0.0); })) * 9.0))}; call(G.sin2_582, undefined, t6430, uint32_t(1)); }))))); }), add(element(a2_9376, 1.0), Value(0.44))})}), 0.085, jac_9348, c2_9338, big3_9351, ink_9341, w_9342);
}
}
return undefined;
}
// part 25307
Value f672(Value key7_10618, Value box10_10619, Value f3_10620, Box* c2_10571, Value base9_10579, Value fine_10581, Value near11_10580, Value close3_10582, Value al_10583, Box* A3_10595, Value K_10576) { Globals& G = *now_; 
return ({ const Value t10582[] = {c2_10571->v, add(add(add(add(add(key7_10618, TX(615)), base9_10579), fine_10581), near11_10580), close3_10582), box10_10619, Value(function(w673, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10571), 0), al_10583, Value(reinterpret_cast<uint64_t>(A3_10595), 0), K_10576, f3_10620}, 2))}; call(G.still3_731, undefined, t10582, uint32_t(4)); });
}
// function 28271
static Sleeper g831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11622 = c[0]; 
Value o_11623 = ({ const Value t13226 = S37_11622; ({ const Value t13227[] = {({ Obj* t13228 = object(3); copyInto(t13228, ({ const Value t13229 = S37_11622; ({ const Value t13230[] = {TX(683)}; invoke(t13229, NM(886), SITE(8406), t13230, uint32_t(1)); }); })); t13228->put(NM(183), Value(2.0)); t13228->put(NM(168), TX(933)); Value{t13228}; }), ({ const Value t13231 = S37_11622; ({ const Value t13232[] = {TX(35), TX(32)}; invoke(t13231, NM(896), SITE(8407), t13232, uint32_t(2)); }); })}; invoke(t13226, NM(897), SITE(8408), t13227, uint32_t(2)); }); }); Value d_11624 = ({ const Value t13233 = S37_11622; ({ const Value t13234[] = {TX(706), o_11623}; invoke(t13233, NM(898), SITE(8409), t13234, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13235 = o_11623; ({ const Value t13236[] = {get(S37_11622, NM(0), SITE(8410)), get(S37_11622, NM(298), SITE(8411)), made(SHAPE(171), {Value(0.8)})}; invoke(t13235, NM(895), SITE(8412), t13236, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13237[] = {S37_11622, d_11624, Value(2.0)}; call(G.sniff_5338, undefined, t13237, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13238[] = {S37_11622, d_11624, Value(true)}; call(G.pee_5339, undefined, t13238, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13239 = o_11623; ({ const Value t13240[] = {TX(800), Value(3.0), made(SHAPE(94), {TX(792)})}; invoke(t13239, NM(899), SITE(8413), t13240, uint32_t(3)); }); })});
Value big3_11625 = ({ const Value t13241 = S37_11622; ({ const Value t13242[] = {TX(695), TX(32)}; invoke(t13241, NM(897), SITE(8414), t13242, uint32_t(2)); }); }); Value e_11626 = ({ const Value t13243 = S37_11622; ({ const Value t13244[] = {({ const Value t13245[] = {S37_11622}; call(G.breed_964, undefined, t13245, uint32_t(1)); }), big3_11625}; invoke(t13243, NM(898), SITE(8415), t13244, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13246 = big3_11625; ({ const Value t13247[] = {add(get(S37_11622, NM(0), SITE(8416)), Value(2.2)), get(S37_11622, NM(298), SITE(8417))}; invoke(t13246, NM(895), SITE(8418), t13247, uint32_t(2)); }); })});
(void)({ const Value t13248[] = {S37_11622, d_11624, Value((-14.0))}; call(G.bark_965, undefined, t13248, uint32_t(3)); });
(void)({ const bool t13249 = true; set(d_11624, NM(900), Value(t13249), SITE(8419)); t13249; });
{ double i_11627 = 0.0;
for (; (i_11627 < 3.0); (i_11627 = (i_11627 + 1.0))) {
{
(void)(co_await Each{({ const Value t13251 = d_11624; ({ const Value t13252[] = {add(get(S37_11622, NM(0), SITE(8420)), Value(0.9)), Value((num(get(S37_11622, NM(298), SITE(8421))) - 0.1)), made(SHAPE(171), {Value(2.0)})}; invoke(t13251, NM(895), SITE(8422), t13252, uint32_t(3)); }); })});
(void)({ const Value t13253[] = {S37_11622, d_11624, Value((-16.0))}; call(G.bark_965, undefined, t13253, uint32_t(3)); });
(void)(co_await Each{({ const Value t13254 = d_11624; ({ const Value t13255[] = {add(get(S37_11622, NM(0), SITE(8423)), Value(0.5)), Value((num(get(S37_11622, NM(298), SITE(8424))) - 0.1))}; invoke(t13254, NM(895), SITE(8425), t13255, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13256 = S37_11622; ({ const Value t13257[] = {({ const Value t13258 = big3_11625; ({ const Value t13259[] = {TX(803), Value(2.0)}; invoke(t13258, NM(899), SITE(8426), t13259, uint32_t(2)); }); }), ({ const Value t13260 = o_11623; ({ const Value t13261[] = {TX(934), Value(2.0)}; invoke(t13260, NM(899), SITE(8427), t13261, uint32_t(2)); }); })}; invoke(t13256, NM(396), SITE(8428), t13257, uint32_t(2)); }); })});
(void)({ const bool t13262 = false; set(d_11624, NM(900), Value(t13262), SITE(8429)); t13262; });
(void)({ const Value t13263 = S37_11622; ({ const Value t13264[] = {({ const Value t13265 = big3_11625; ({ const Value t13266[] = {Value(1.0)}; invoke(t13265, NM(901), SITE(8430), t13266, uint32_t(1)); }); })}; invoke(t13263, NM(86), SITE(8431), t13264, uint32_t(1)); }); });
(void)({ e_11626; undefined; });
(void)(co_await Each{({ const Value t13267 = o_11623; ({ const Value t13268[] = {Value((-1.0)), made(SHAPE(171), {Value(0.9)})}; invoke(t13267, NM(901), SITE(8432), t13268, uint32_t(2)); }); })});
co_return undefined;
}
Value w831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28577
static Sleeper g886(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11731 = c.fn->held_()[0]; Box* i_11743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t13929 = S37_11731; ({ const Value t13930[] = {Value((num(i_11743->v) * 4.0))}; invoke(t13929, NM(831), SITE(8869), t13930, uint32_t(1)); }); })});
Value b_11744 = ({ const Value t13931 = S37_11731; ({ const Value t13932[] = {TX(695), TX(32)}; invoke(t13931, NM(897), SITE(8870), t13932, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13933 = b_11744; ({ const Value t13934[] = {({ Value t13935 = add(get(S37_11731, NM(0), SITE(8871)), Value(2.2)); add(t13935, Value((num(i_11743->v) * 0.7))); }), get(S37_11731, NM(298), SITE(8872))}; invoke(t13933, NM(895), SITE(8873), t13934, uint32_t(2)); }); })});
(void)({ const double t13936 = (-1.0); set(b_11744, NM(121), Value(t13936), SITE(8874)); t13936; });
(void)(co_await Each{({ const Value t13937 = b_11744; ({ const Value t13938[] = {({ const Value t13939 = S37_11731; ({ const Value t13940[] = {TX(984), TX(985), TX(986), TX(987)}; invoke(t13939, NM(896), SITE(8875), t13940, uint32_t(4)); }); }), ({ const Value t13941 = S37_11731; ({ const Value t13942[] = {Value(22.0), Value(34.0)}; invoke(t13941, NM(304), SITE(8876), t13942, uint32_t(2)); }); })}; invoke(t13937, NM(899), SITE(8877), t13938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13943 = b_11744; ({ const Value t13944[] = {TX(985), Value(3.0)}; invoke(t13943, NM(899), SITE(8878), t13944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13945 = b_11744; ({ const Value t13946[] = {Value(1.0)}; invoke(t13945, NM(901), SITE(8879), t13946, uint32_t(1)); }); })});
co_return undefined;
}
Value w886(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g886(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28688
static Sleeper g906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11779 = c[0]; 
Value a2_11780 = ({ const Value t14152 = S37_11779; ({ const Value t14153[] = {({ Obj* t14154 = object(12); copyInto(t14154, ({ const Value t14155 = S37_11779; ({ const Value t14156[] = {TX(684)}; invoke(t14155, NM(886), SITE(9017), t14156, uint32_t(1)); }); })); t14154->put(NM(116), TX(1004)); t14154->put(NM(115), TX(1004)); t14154->put(NM(152), TX(53)); t14154->put(NM(138), TX(1004)); t14154->put(NM(176), Value(1.0)); t14154->put(NM(167), TX(498)); t14154->put(NM(183), Value(0.0)); t14154->put(NM(174), Value(0.0)); t14154->put(NM(175), Value(0.0)); t14154->put(NM(165), Value(0.0)); t14154->put(NM(135), Value(0.0)); Value{t14154}; }), TX(698)}; invoke(t14152, NM(897), SITE(9018), t14153, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14157 = a2_11780; ({ const Value t14158[] = {get(S37_11779, NM(0), SITE(9019)), get(S37_11779, NM(298), SITE(9020))}; invoke(t14157, NM(895), SITE(9021), t14158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14159 = a2_11780; ({ const Value t14160[] = {TX(986), Value(4.0)}; invoke(t14159, NM(899), SITE(9022), t14160, uint32_t(2)); }); })});
(void)({ const Value t14161 = S37_11779; ({ const Value t14162[] = {TX(748), Value((-14.0)), a2_11780}; invoke(t14161, NM(879), SITE(9023), t14162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14163 = a2_11780; ({ const Value t14164[] = {TX(484), Value(1.6)}; invoke(t14163, NM(899), SITE(9024), t14164, uint32_t(2)); }); })});
Value l_11781 = ({ const Value t14165[] = {S37_11779, listed({TX(897), TX(683), TX(729)}), Value(2.0), TX(32)}; call(G.group_943, undefined, t14165, uint32_t(4)); });
(void)(co_await Each{({ const Value t14166 = S37_11779; ({ Arr* t14167 = array(1); spread(t14167, ({ const Value t14168 = l_11781; ({ const Value t14169[] = {Value(function(w907, "", 2, {S37_11779}, 2))}; invoke(t14168, NM(41), SITE(9025), t14169, uint32_t(1)); }); })); const Value t14167r = invoke(t14166, NM(396), SITE(9026), t14167->a, uint32_t(t14167->n)); keep(t14167); t14167r; }); })});
(void)({ const Value t14170 = l_11781; ({ const Value t14171[] = {Value(function(w908, "", 1, {}, 2))}; invoke(t14170, NM(12), SITE(9027), t14171, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14172 = S37_11779; ({ Arr* t14173 = array(2); t14173->push(({ const Value t14174 = a2_11780; ({ const Value t14175[] = {TX(747), Value(7.0), made(SHAPE(94), {TX(1005)})}; invoke(t14174, NM(899), SITE(9028), t14175, uint32_t(3)); }); })); spread(t14173, ({ const Value t14176 = l_11781; ({ const Value t14177[] = {Value(function(w909, "", 1, {S37_11779}, 2))}; invoke(t14176, NM(41), SITE(9029), t14177, uint32_t(1)); }); })); const Value t14173r = invoke(t14172, NM(396), SITE(9030), t14173->a, uint32_t(t14173->n)); keep(t14173); t14173r; }); })});
(void)({ const Value t14178 = S37_11779; ({ const Value t14179[] = {TX(802), Value((-14.0)), element(l_11781, 0.0)}; invoke(t14178, NM(879), SITE(9031), t14179, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14180 = a2_11780; ({ const Value t14181[] = {TX(919), Value(2.0)}; invoke(t14180, NM(899), SITE(9032), t14181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14182 = S37_11779; ({ Arr* t14183 = array(2); t14183->push(({ const Value t14184 = a2_11780; ({ const Value t14185[] = {Value((-1.0))}; invoke(t14184, NM(901), SITE(9033), t14185, uint32_t(1)); }); })); spread(t14183, ({ const Value t14186 = l_11781; ({ const Value t14187[] = {Value(function(w910, "", 1, {}, 2))}; invoke(t14186, NM(41), SITE(9034), t14187, uint32_t(1)); }); })); const Value t14183r = invoke(t14182, NM(396), SITE(9035), t14183->a, uint32_t(t14183->n)); keep(t14183); t14183r; }); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29229
Value w992(const Call& c) { (void)c;     Value S37_11957 = c[0]; 
return ({ const Value t15297 = S37_11957; ({ const Value t15298[] = {Value(3.0), Value(4.0)}; invoke(t15297, NM(896), SITE(9838), t15298, uint32_t(2)); }); });
}
// function 29366
Value w1020(const Call& c) { (void)c;   const Value S37_12010 = c.fn->held_()[0];  Value a2_12014 = c[0]; Value i_12015 = c[1]; 
return ({ const Value t15680 = a2_12014; ({ const Value t15681[] = {element(listed({TX(966), TX(687), TX(686)}), i_12015), ({ const Value t15682 = S37_12010; ({ const Value t15683[] = {Value(9.0), Value(14.0)}; invoke(t15682, NM(304), SITE(10068), t15683, uint32_t(2)); }); }), made(SHAPE(94), {element(listed({TX(561), TX(688), TX(705)}), i_12015)})}; invoke(t15680, NM(899), SITE(10069), t15681, uint32_t(3)); }); });
}
// function 29370
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12017 = c[0]; 
Value a2_12018 = ({ const Value t15686 = S37_12017; ({ const Value t15687[] = {({ const Value t15688 = S37_12017; ({ const Value t15689[] = {TX(684), made(SHAPE(203), {TX(1068), TX(1068), Value(1.0), Value(1.0), Value(6.0), TX(1069), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15688, NM(886), SITE(10071), t15689, uint32_t(2)); }); }), TX(35)}; invoke(t15686, NM(897), SITE(10072), t15687, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15690 = a2_12018; ({ const Value t15691[] = {get(S37_12017, NM(0), SITE(10073)), get(S37_12017, NM(298), SITE(10074))}; invoke(t15690, NM(895), SITE(10075), t15691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15692 = a2_12018; ({ const Value t15693[] = {TX(1070), Value(6.0)}; invoke(t15692, NM(899), SITE(10076), t15693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15694 = a2_12018; ({ const Value t15695[] = {TX(919), Value(3.4)}; invoke(t15694, NM(899), SITE(10077), t15695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15696 = a2_12018; ({ const Value t15697[] = {Value(1.0)}; invoke(t15696, NM(901), SITE(10078), t15697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30828
Value w1185(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12389 = c.fn->held_()[0]; const Value k_12392 = c.fn->held_()[1]; const Value T4_12391 = c.fn->held_()[2];  Value i_12394 = c[0]; 
return ({ const Value t18660 = S37_12389; ({ const Value t18661[] = {k_12392, null, made(SHAPE(175), {({ Value t18662 = add(get(T4_12391, NM(0), SITE(12084)), Value(2.4)); add(t18662, Value((num(i_12394) * 0.5))); }), Value(({ double t18663 = (G.TZ_920 - 0.5); (t18663 + (num(i_12394) * 0.12)); })), Value((equal(k_12392, TX(1008)) ? 0.8 : 0.85))})}; invoke(t18660, NM(898), SITE(12085), t18661, uint32_t(3)); }); });
}
// function 31666
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12690 = c[0]; 
Value a2_12691 = ({ const Value t20473 = S37_12690; ({ const Value t20474[] = {({ const Value t20475 = S37_12690; ({ const Value t20476[] = {TX(732), TX(16), TX(684), TX(955)}; invoke(t20475, NM(896), SITE(13250), t20476, uint32_t(4)); }); }), TX(35)}; invoke(t20473, NM(897), SITE(13251), t20474, uint32_t(2)); }); }); Value b_12692 = ({ const Value t20477 = S37_12690; ({ const Value t20478[] = {({ const Value t20479 = S37_12690; ({ const Value t20480[] = {TX(897), TX(684)}; invoke(t20479, NM(896), SITE(13252), t20480, uint32_t(2)); }); }), TX(35)}; invoke(t20477, NM(897), SITE(13253), t20478, uint32_t(2)); }); });
(void)({ const Value t20482 = ({ const Value t20481 = ({ 0.0; undefined; }); set(b_12692, NM(10), t20481, SITE(13254)); t20481; }); set(a2_12691, NM(10), t20482, SITE(13255)); t20482; });
(void)({ const Value t20483 = b_12692; const Value t20485 = get(t20483, NM(0), SITE(13256)); const double t20486 = (num(t20485) - 1.0); set(t20483, NM(0), Value(t20486), SITE(13257)); t20486; });
(void)({ const Value t20487 = S37_12690; ({ const Value t20488[] = {({ const Value t20489 = b_12692; ({ const Value t20490[] = {Value((G.SCOPE_925 + 1.7)), Value(26.8), G.slow_955}; invoke(t20489, NM(895), SITE(13258), t20490, uint32_t(3)); }); })}; invoke(t20487, NM(86), SITE(13259), t20488, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20491 = a2_12691; ({ const Value t20492[] = {Value((G.SCOPE_925 - 0.55)), Value(27.35), G.slow_955}; invoke(t20491, NM(895), SITE(13260), t20492, uint32_t(3)); }); })});
(void)({ const double t20493 = 1.0; set(a2_12691, NM(121), Value(t20493), SITE(13261)); t20493; });
(void)(co_await Each{({ const Value t20494 = a2_12691; ({ const Value t20495[] = {TX(971), ({ const Value t20496 = S37_12690; ({ const Value t20497[] = {Value(9.0), Value(16.0)}; invoke(t20496, NM(304), SITE(13262), t20497, uint32_t(2)); }); })}; invoke(t20494, NM(899), SITE(13263), t20495, uint32_t(2)); }); })});
(void)({ const double t20498 = (-1.0); set(b_12692, NM(121), Value(t20498), SITE(13264)); t20498; });
(void)(co_await Each{({ const Value t20499 = S37_12690; ({ const Value t20500[] = {({ const Value t20501 = a2_12691; ({ const Value t20502[] = {TX(484), Value(2.6)}; invoke(t20501, NM(899), SITE(13265), t20502, uint32_t(2)); }); }), ({ const Value t20503 = b_12692; ({ const Value t20504[] = {TX(693), Value(2.6)}; invoke(t20503, NM(899), SITE(13266), t20504, uint32_t(2)); }); })}; invoke(t20499, NM(396), SITE(13267), t20500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20505 = a2_12691; ({ const Value t20506[] = {Value((G.SCOPE_925 + 0.9)), Value(26.4), G.slow_955}; invoke(t20505, NM(895), SITE(13268), t20506, uint32_t(3)); }); })});
(void)({ const Value t20507 = S37_12690; ({ const Value t20508[] = {({ const Value t20509 = a2_12691; ({ const Value t20510[] = {Value((G.SCOPE_925 + 2.2)), Value(26.6), G.slow_955}; invoke(t20509, NM(895), SITE(13269), t20510, uint32_t(3)); }); })}; invoke(t20507, NM(86), SITE(13270), t20508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20511 = b_12692; ({ const Value t20512[] = {Value((G.SCOPE_925 - 0.55)), Value(27.3), G.slow_955}; invoke(t20511, NM(895), SITE(13271), t20512, uint32_t(3)); }); })});
(void)({ const double t20513 = 1.0; set(b_12692, NM(121), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(a2_12691, NM(121), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_12690; ({ const Value t20516[] = {({ const Value t20517 = b_12692; ({ const Value t20518[] = {TX(971), ({ const Value t20519 = S37_12690; ({ const Value t20520[] = {Value(7.0), Value(12.0)}; invoke(t20519, NM(304), SITE(13274), t20520, uint32_t(2)); }); })}; invoke(t20517, NM(899), SITE(13275), t20518, uint32_t(2)); }); }), ({ const Value t20521 = a2_12691; ({ const Value t20522[] = {TX(217), Value(8.0)}; invoke(t20521, NM(899), SITE(13276), t20522, uint32_t(2)); }); })}; invoke(t20515, NM(396), SITE(13277), t20516, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20523 = S37_12690; ({ const Value t20524[] = {({ const Value t20525 = a2_12691; ({ const Value t20526[] = {Value((G.SCOPE_925 + 4.8)), Value(26.4), G.slow_955}; invoke(t20525, NM(895), SITE(13278), t20526, uint32_t(3)); }); }), ({ const Value t20527 = b_12692; ({ const Value t20528[] = {Value((G.SCOPE_925 + 3.9)), Value(26.5), G.slow_955}; invoke(t20527, NM(895), SITE(13279), t20528, uint32_t(3)); }); })}; invoke(t20523, NM(396), SITE(13280), t20524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20529[] = {S37_12690, a2_12691, b_12692, ({ const Value t20530 = S37_12690; ({ const Value t20531[] = {Value(8.0), Value(14.0)}; invoke(t20530, NM(304), SITE(13281), t20531, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t20529, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20532 = S37_12690; ({ const Value t20533[] = {({ const Value t20534 = a2_12691; ({ const Value t20535[] = {TX(693), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20534, NM(899), SITE(13282), t20535, uint32_t(3)); }); }), ({ const Value t20536 = b_12692; ({ const Value t20537[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20536, NM(899), SITE(13283), t20537, uint32_t(3)); }); })}; invoke(t20532, NM(396), SITE(13284), t20533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20538 = S37_12690; ({ const Value t20539[] = {({ const Value t20540 = a2_12691; ({ const Value t20541[] = {Value(1.0), G.slow_955}; invoke(t20540, NM(901), SITE(13285), t20541, uint32_t(2)); }); }), ({ const Value t20542 = b_12692; ({ const Value t20543[] = {Value(1.0), G.slow_955}; invoke(t20542, NM(901), SITE(13286), t20543, uint32_t(2)); }); })}; invoke(t20538, NM(396), SITE(13287), t20539, uint32_t(2)); }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31763
Value w1303(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12733 = c[0]; 
return ({ const Value t20770 = a2_12733; ({ const Value t20771[] = {Value((-1.0)), G.slow_955}; invoke(t20770, NM(901), SITE(13428), t20771, uint32_t(2)); }); });
}
// function 33283
Value w1339(const Call& c) { (void)c;   const Value S37_12890 = c.fn->held_()[0];  Value a2_12897 = c[0]; Value i_12898 = c[1]; 
return listed({a2_12897, ({ Value t21771 = ({ Value t21770 = add(get(S37_12890, NM(0), SITE(14070)), Value(0.4)); add(t21770, ({ const Value t21768 = S37_12890; ({ const Value t21769[] = {Value(0.0), Value(2.4)}; invoke(t21768, NM(304), SITE(14071), t21769, uint32_t(2)); }); })); }); add(t21771, Value((num(i_12898) * 0.1))); })});
}
// function 33680
Value w1404(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_13060 = c.fn->held_()[0];  Value t_13062 = c[0]; 
return Value(less(({ const Value t22580[] = {Value((num(x2_13060) - num(t_13062)))}; call(G.abs6_978, undefined, t22580, uint32_t(1)); }), Value(1.6), 0));
}
// leg3 36193
Value f1433(Value l_13312, Value c2_13261) { 
(void)({ const Value t23158 = c2_13261; invoke(t23158, NM(148), SITE(15146), nullptr, uint32_t(0)); });
for (Walk t23159(l_13312); t23159.next();) { const Value t23160 = listOf(t23159.now()); Value a2_13313 = element(t23160, 0.0); Value b_13314 = element(t23160, 1.0); Value t_13315 = element(t23160, 2.0);
(void)({ const Value t23161 = c2_13261; ({ const Value t23162[] = {Value((num(a2_13313) - (num(t_13315) / 2.0))), b_13314}; invoke(t23161, NM(62), SITE(15147), t23162, uint32_t(2)); }); });
}
{ double i_13316 = (num(lengthOf(l_13312, SITE(15148))) - 1.0);
for (; (i_13316 >= 0.0); (i_13316 = (i_13316 - 1.0))) {
(void)({ const Value t23164 = c2_13261; ({ const Value t23165[] = {({ Value t23166 = element(element(l_13312, i_13316), 0.0); add(t23166, Value((num(element(element(l_13312, i_13316), 2.0)) / 2.0))); }), element(element(l_13312, i_13316), 1.0)}; invoke(t23164, NM(62), SITE(15149), t23165, uint32_t(2)); }); });
} }
(void)({ const Value t23167 = c2_13261; invoke(t23167, NM(158), SITE(15150), nullptr, uint32_t(0)); });
return undefined;
}
// function 41461
Value w1555(const Call& c) { (void)c;     Value e_14296 = c[0]; 
return element(e_14296, 0.0);
}
// cutface 42849
Value f1629(Value K_14735, Value q2_14736, Value o_14737) { Globals& G = *now_; 
const Value t26789 = K_14735; needObject(t26789); Value c2_14738 = get(t26789, NM(127), SITE(17789)); Value css11_14739 = get(t26789, NM(359), SITE(17790)); Value mixc12_14740 = get(t26789, NM(360), SITE(17791)); Value L2_14741 = get(t26789, NM(97), SITE(17792)); Value PX_14742 = get(t26789, NM(419), SITE(17793)); Value PY_14743 = get(t26789, NM(420), SITE(17794)); Value world_14744 = get(t26789, NM(308), SITE(17795)); Value frost_14745 = get(t26789, NM(405), SITE(17796)); Value white2_14746 = get(t26789, NM(445), SITE(17797)); const Value t26790 = o_14737; needObject(t26790); Value pts3_14747 = get(t26790, NM(448), SITE(17798)); Value z_14748 = get(t26790, NM(298), SITE(17799)); Value m3_14749 = get(t26790, NM(361), SITE(17800)); Value a2_14750 = get(t26790, NM(80), SITE(17801)); Value b_14751 = get(t26790, NM(343), SITE(17802)); Value top2_14752 = get(t26790, NM(38), SITE(17803)); Value col_14753 = get(t26790, NM(368), SITE(17804)); Value ground4_14754 = get(t26790, NM(479), SITE(17805)); Value sno_14755 = get(t26790, NM(1105), SITE(17806)); Value crisp_14756 = get(t26790, NM(1106), SITE(17807)); Value blur3_14757 = get(t26790, NM(1107), SITE(17808)); bool soil_14758 = ({ Value t26792 = ({ const Value t26791[] = {get(get(world_14744, NM(287), SITE(17809)), NM(1), SITE(17810)), get(q2_14736, NM(9), SITE(17811))}; call(G.soilOf2_1157, undefined, t26791, uint32_t(2)); }); !equal(t26792, ({ 0.0; undefined; })); }); Value sd_14759 = get(world_14744, NM(296), SITE(17812)); Value dip2_14761 = (soil_14758 ? Value(0.0) : get(q2_14736, NM(820), SITE(17813))); double mid6_14762 = (num(({ Value t26793 = get(q2_14736, NM(80), SITE(17814)); add(t26793, get(q2_14736, NM(343), SITE(17815))); })) / 2.0); double day17_14763 = (0.3 + (0.7 * num(get(L2_14741, NM(389), SITE(17816))))); double high4_14764 = ((num(get(q2_14736, NM(543), SITE(17817))) * 1.35) + 0.4);
double yt_14765 = 1000000000.0; double yb_14766 = (-1000000000.0);
for (Walk t26794(pts3_14747); t26794.next();) { Value p_14776 = t26794.now();
{
(void)(yt_14765 = ({ double t26796 = yt_14765; Jmin(t26796, ({ Value t26795 = element(p_14776, 1.0); (num(t26795) - num(element(p_14776, 2.0))); })); }));
(void)(yb_14766 = ({ double t26797 = yb_14766; Jmax(t26797, num(element(p_14776, 1.0))); }));
}
}
Value x02_14767 = element(element(pts3_14747, 0.0), 0.0); Value x12_14768 = element(({ const Value t26798 = pts3_14747; ({ const Value t26799[] = {Value((-1.0))}; invoke(t26798, NM(6), SITE(17818), t26799, uint32_t(1)); }); }), 0.0);
{
Value g_14777 = ({ const Value t26800 = c2_14738; ({ const Value t26801[] = {Value(0.0), Value(yt_14765), Value(0.0), Value(yb_14766)}; invoke(t26800, NM(66), SITE(17819), t26801, uint32_t(4)); }); });
(void)({ const Value t26802 = g_14777; ({ const Value t26803[] = {Value(0.0), ({ const Value t26804[] = {({ const Value t26805[] = {col_14753, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc12_14740, undefined, t26805, uint32_t(3)); }), Value((0.55 * day17_14763))}; call(css11_14739, undefined, t26804, uint32_t(2)); })}; invoke(t26802, NM(68), SITE(17820), t26803, uint32_t(2)); }); });
(void)({ const Value t26806 = g_14777; ({ const Value t26807[] = {Value(0.45), ({ const Value t26808[] = {col_14753, Value(0.0)}; call(css11_14739, undefined, t26808, uint32_t(2)); })}; invoke(t26806, NM(68), SITE(17821), t26807, uint32_t(2)); }); });
(void)({ const Value t26809 = g_14777; ({ const Value t26810[] = {Value(1.0), ({ const Value t26811[] = {({ const Value t26812[] = {col_14753, G.BLACK5_1155, Value(0.55)}; call(mixc12_14740, undefined, t26812, uint32_t(3)); }), Value(0.62)}; call(css11_14739, undefined, t26811, uint32_t(2)); })}; invoke(t26809, NM(68), SITE(17822), t26810, uint32_t(2)); }); });
(void)({ const Value t26813 = g_14777; set(c2_14738, NM(49), t26813, SITE(17823)); t26813; });
(void)({ const Value t26814 = c2_14738; ({ const Value t26815[] = {x02_14767, Value((yt_14765 - 1.0)), Value((num(x12_14768) - num(x02_14767))), Value((({ double t26816 = yb_14766; (t26816 - yt_14765); }) + 4.0))}; invoke(t26814, NM(73), SITE(17824), t26815, uint32_t(4)); }); });
}

if (soil_14758) {
{
double v_14784 = (1.1 + (2.2 * num(({ const Value t26817[] = {get(q2_14736, NM(302), SITE(17825)), Value(31.0)}; call(G.hash_28, undefined, t26817, uint32_t(2)); }))));
(void)({ Value t26820 = Value(function(w1633, "", 1, {Value(v_14784), sd_14759, m3_14749}, 2)); Value t26821 = Value(function(w1634, "", 1, {sd_14759}, 2)); f1631(t26820, t26821, ({ const Value t26818[] = {({ const Value t26819[] = {col_14753, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc12_14740, undefined, t26819, uint32_t(3)); }), Value((0.3 * day17_14763))}; call(css11_14739, undefined, t26818, uint32_t(2)); }), c2_14738, pts3_14747, m3_14749); });
if (less(({ const Value t26822[] = {get(q2_14736, NM(302), SITE(17826)), Value(32.0)}; call(G.hash_28, undefined, t26822, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t26825 = Value(function(w1635, "", 1, {Value(v_14784), sd_14759, m3_14749}, 2)); Value t26826 = Value(function(w1636, "", 1, {sd_14759}, 2)); f1631(t26825, t26826, ({ const Value t26823[] = {({ const Value t26824[] = {col_14753, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc12_14740, undefined, t26824, uint32_t(3)); }), Value((0.3 * day17_14763))}; call(css11_14739, undefined, t26823, uint32_t(2)); }), c2_14738, pts3_14747, m3_14749); });
}
}
} else {
{ Box* e_14789 = box(Value((-9.0)));
for (bool t26827 = false;; t26827 = true) { if (t26827) { e_14789 = box(e_14789->v); (e_14789->v = Value((num(e_14789->v) + 1.0)));
 } if (!less(e_14789->v, Value(14.0), 0)) break;
{
double base9_14790 = ({ double t26829 = (num(e_14789->v) * 1.35); (t26829 + (0.7 * num(({ const Value t26828[] = {get(q2_14736, NM(302), SITE(17827)), e_14789->v}; call(G.hash_28, undefined, t26828, uint32_t(2)); })))); }); Value t_14791 = ({ const Value t26830[] = {get(q2_14736, NM(302), SITE(17828)), e_14789->v, Value(2.0)}; call(G.hash_28, undefined, t26830, uint32_t(3)); });
(void)({ Value t26834 = Value(function(w1637, "", 1, {Value(base9_14790), Value(mid6_14762), dip2_14761, sd_14759, Value(reinterpret_cast<uint64_t>(e_14789), 0), m3_14749}, 2)); Value t26835 = Value(function(w1638, "", 1, {t_14791, sd_14759, Value(reinterpret_cast<uint64_t>(e_14789), 0)}, 2)); f1631(t26834, t26835, ({ const Value t26831[] = {(less(t_14791, Value(0.5), 0) ? ({ const Value t26832[] = {col_14753, G.BLACK5_1155, Value(0.4)}; call(mixc12_14740, undefined, t26832, uint32_t(3)); }) : ({ const Value t26833[] = {col_14753, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc12_14740, undefined, t26833, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_14791) - 0.5))) * 2.0)) * day17_14763))}; call(css11_14739, undefined, t26831, uint32_t(2)); }), c2_14738, pts3_14747, m3_14749); });
}
} }
}
double side7_14770 = ({ Value t26840 = ({ const Value t26836[] = {({ const Value t26837 = get(L2_14741, NM(301), SITE(17829)); truthy(t26837) ? t26837 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t26836, uint32_t(3)); }); (num(t26840) * num(({ const Value t26838[] = {add(({ const Value t26839 = get(L2_14741, NM(406), SITE(17830)); truthy(t26839) ? t26839 : Value(0.0); }), Value(0.3))}; call(G.clamp_24, undefined, t26838, uint32_t(1)); }))); }); double see3_14771 = ((0.4 + (0.6 * num(crisp_14756))) * day17_14763); Value tones_14772 = listed({Value(array()), Value(array())});
if (!soil_14758) {
{
double G14_14800 = 3.4; Value joints_14801 = Value(array());
{ double e_14804 = (-9.0);
for (; (e_14804 < 14.0); (e_14804 = (e_14804 + 1.0))) {
{ double i_14805 = (std::floor((num(a2_14750) / G14_14800)) - 1.0);
for (; ({ double t26843 = i_14805; (t26843 <= (num(b_14751) / G14_14800)); }); (i_14805 = (i_14805 + 1.0))) {
{
Value R3_14806 = ({ const Value t26844[] = {get(q2_14736, NM(302), SITE(17831)), Value(e_14804), Value(i_14805)}; call(G.hash_28, undefined, t26844, uint32_t(3)); });
if (less(R3_14806, Value(0.3), 1)) {
{
if (less(R3_14806, Value(0.62), 0)) {
(void)({ const Value t26845 = joints_14801; ({ const Value t26846[] = {listed({Value((({ double t26848 = i_14805; (t26848 + (0.5 * num(({ const Value t26847[] = {add(sd_14759, Value(e_14804)), Value(1090.0), Value(i_14805)}; call(G.hash_28, undefined, t26847, uint32_t(3)); })))); }) * G14_14800)), Value(e_14804), Value(((num(({ const Value t26849[] = {add(sd_14759, Value(e_14804)), Value(1092.0), Value(i_14805)}; call(G.hash_28, undefined, t26849, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t26845, NM(5), SITE(17832), t26846, uint32_t(1)); }); });
}
continue;
}
}
double X_14807 = (({ double t26851 = i_14805; (t26851 + (0.5 * num(({ const Value t26850[] = {add(sd_14759, Value(e_14804)), Value(1090.0), Value(i_14805)}; call(G.hash_28, undefined, t26850, uint32_t(3)); })))); }) * G14_14800); double W6_14808 = (G14_14800 * (0.45 + (0.8 * num(({ const Value t26852[] = {add(sd_14759, Value(e_14804)), Value(1091.0), Value(i_14805)}; call(G.hash_28, undefined, t26852, uint32_t(3)); }))))); double lo_14809 = f1642(Value(e_14804), Value(X_14807), q2_14736, mid6_14762, dip2_14761, sd_14759); double hi_14810 = f1642(Value((e_14804 + 1.0)), Value(X_14807), q2_14736, mid6_14762, dip2_14761, sd_14759); double lean4_14811 = ((num(({ const Value t26853[] = {add(sd_14759, Value(e_14804)), Value(1092.0), Value(i_14805)}; call(G.hash_28, undefined, t26853, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_14810 < 0.0) || (lo_14809 > high4_14764)) || ((hi_14810 - lo_14809) < 0.4))) {
continue;
}
double mid__14812 = (X_14807 + (W6_14808 * (0.35 + (0.3 * num(({ const Value t26854[] = {add(sd_14759, Value(e_14804)), Value(1093.0), Value(i_14805)}; call(G.hash_28, undefined, t26854, uint32_t(3)); }))))));
(void)({ const Value t26855 = element(tones_14772, (less(R3_14806, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t26856[] = {listed({f1639(Value(X_14807), Value(lo_14809), PX_14742, z_14748, m3_14749, PY_14743, world_14744), f1639(Value(mid__14812), Value(f1642(Value(e_14804), Value(mid__14812), q2_14736, mid6_14762, dip2_14761, sd_14759)), PX_14742, z_14748, m3_14749, PY_14743, world_14744), f1639(Value((X_14807 + W6_14808)), Value(f1642(Value(e_14804), Value((X_14807 + W6_14808)), q2_14736, mid6_14762, dip2_14761, sd_14759)), PX_14742, z_14748, m3_14749, PY_14743, world_14744), f1639(Value(((X_14807 + W6_14808) + lean4_14811)), Value(f1642(Value((e_14804 + 1.0)), Value(((X_14807 + W6_14808) + lean4_14811)), q2_14736, mid6_14762, dip2_14761, sd_14759)), PX_14742, z_14748, m3_14749, PY_14743, world_14744), f1639(Value((X_14807 + lean4_14811)), Value(f1642(Value((e_14804 + 1.0)), Value((X_14807 + lean4_14811)), q2_14736, mid6_14762, dip2_14761, sd_14759)), PX_14742, z_14748, m3_14749, PY_14743, world_14744)})}; invoke(t26855, NM(5), SITE(17833), t26856, uint32_t(1)); }); });
}
} }
} }
{ Box* e_14813 = box(Value((-9.0)));
for (bool t26857 = false;; t26857 = true) { if (t26857) { e_14813 = box(e_14813->v); (e_14813->v = Value((num(e_14813->v) + 1.0)));
 } if (!less(e_14813->v, Value(14.0), 0)) break;
if (less(({ const Value t26858[] = {get(q2_14736, NM(302), SITE(17834)), e_14813->v, Value(5.0)}; call(G.hash_28, undefined, t26858, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t26859 = c2_14738; invoke(t26859, NM(148), SITE(17835), nullptr, uint32_t(0)); });
(void)({ const Value t26860 = pts3_14747; ({ const Value t26861[] = {Value(function(w1644, "", 2, {c2_14738, Value(reinterpret_cast<uint64_t>(e_14813), 0), m3_14749, q2_14736, Value(mid6_14762), dip2_14761, sd_14759}, 2))}; invoke(t26860, NM(12), SITE(17836), t26861, uint32_t(1)); }); });
{ Value i_14818 = lengthOf(pts3_14747, SITE(17837));
for (; truthy(({ const double t26863 = num(i_14818); i_14818 = Value((t26863 - 1.0)); t26863; })); ) {
(void)({ const Value t26864 = c2_14738; ({ const Value t26865[] = {element(element(pts3_14747, i_14818), 0.0), Value(({ Value t26868 = element(element(pts3_14747, i_14818), 1.0); (num(t26868) - (({ double t26867 = ({ Value t26866 = e_14813->v; f1642(t26866, element(element(pts3_14747, i_14818), 3.0), q2_14736, mid6_14762, dip2_14761, sd_14759); }); (t26867 - f1643(element(element(pts3_14747, i_14818), 3.0), sd_14759, e_14813)); }) * num(m3_14749))); }))}; invoke(t26864, NM(62), SITE(17838), t26865, uint32_t(2)); }); });
} }
(void)({ const Value t26869 = c2_14738; invoke(t26869, NM(158), SITE(17839), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ({ const Value t26870[] = {({ const Value t26871[] = {col_14753, G.BLACK5_1155, Value(0.6)}; call(mixc12_14740, undefined, t26871, uint32_t(3)); }), Value((0.55 * see3_14771))}; call(css11_14739, undefined, t26870, uint32_t(2)); }); set(c2_14738, NM(49), t26872, SITE(17840)); t26872; });
(void)({ const Value t26873 = c2_14738; invoke(t26873, NM(74), SITE(17841), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t26874 = c2_14738; invoke(t26874, NM(148), SITE(17842), nullptr, uint32_t(0)); });
for (Walk t26875(joints_14801); t26875.next();) { const Value t26876 = listOf(t26875.now()); Value X_14819 = element(t26876, 0.0); Value e_14820 = element(t26876, 1.0); Value lean4_14821 = element(t26876, 2.0);
{
double v_14822 = f1642(e_14820, X_14819, q2_14736, mid6_14762, dip2_14761, sd_14759); double v2_14823 = ({ Value t26877 = add(e_14820, Value(1.0)); f1642(t26877, add(X_14819, lean4_14821), q2_14736, mid6_14762, dip2_14761, sd_14759); });
if (((v2_14823 < 0.0) || (v_14822 > high4_14764))) {
continue;
}
Value p_14824 = f1639(X_14819, Value(v_14822), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value q__14825 = f1639(add(add(X_14819, Value((num(lean4_14821) * 0.3))), Value(0.12)), Value(((v_14822 + v2_14823) / 2.0)), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value n3_14826 = f1639(add(X_14819, lean4_14821), Value(v2_14823), PX_14742, z_14748, m3_14749, PY_14743, world_14744);
(void)({ const Value t26878 = c2_14738; ({ const Value t26879[] = {element(p_14824, 0.0), element(p_14824, 1.0)}; invoke(t26878, NM(149), SITE(17843), t26879, uint32_t(2)); }); });
(void)({ const Value t26880 = c2_14738; ({ const Value t26881[] = {element(q__14825, 0.0), element(q__14825, 1.0)}; invoke(t26880, NM(62), SITE(17844), t26881, uint32_t(2)); }); });
(void)({ const Value t26882 = c2_14738; ({ const Value t26883[] = {element(n3_14826, 0.0), element(n3_14826, 1.0)}; invoke(t26882, NM(62), SITE(17845), t26883, uint32_t(2)); }); });
}
}
(void)({ const Value t26886 = ({ const Value t26884[] = {({ const Value t26885[] = {col_14753, G.BLACK5_1155, Value(0.5)}; call(mixc12_14740, undefined, t26885, uint32_t(3)); }), Value((0.5 * see3_14771))}; call(css11_14739, undefined, t26884, uint32_t(2)); }); set(c2_14738, NM(146), t26886, SITE(17846)); t26886; });
(void)({ const double t26887 = Jmax(0.6, (0.05 * num(m3_14749))); set(c2_14738, NM(147), Value(t26887), SITE(17847)); t26887; });
(void)({ const Value t26888 = c2_14738; invoke(t26888, NM(150), SITE(17848), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26889 = c2_14738; invoke(t26889, NM(148), SITE(17849), nullptr, uint32_t(0)); });
double G14_14827 = 4.4;
{ double i_14828 = (std::floor((num(a2_14750) / G14_14827)) - 1.0);
for (; ({ double t26891 = i_14828; (t26891 <= ((num(b_14751) / G14_14827) + 1.0)); }); (i_14828 = (i_14828 + 1.0))) {
{
if (less(({ const Value t26892[] = {get(q2_14736, NM(302), SITE(17850)), Value(i_14828), Value(7.0)}; call(G.hash_28, undefined, t26892, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_14829 = (({ double t26894 = i_14828; (t26894 + (0.7 * num(({ const Value t26893[] = {sd_14759, Value(1095.0), Value(i_14828)}; call(G.hash_28, undefined, t26893, uint32_t(3)); })))); }) * G14_14827); Value t_14830 = ({ const Value t26895[] = {Value(X_14829)}; call(top2_14752, undefined, t26895, uint32_t(1)); }); Value h4_14831 = ({ const Value t26896[] = {sd_14759, Value(1096.0), Value(i_14828)}; call(G.hash_28, undefined, t26896, uint32_t(3)); }); double H5_14832 = (num(t_14830) * (0.4 + (0.42 * num(({ const Value t26897[] = {sd_14759, Value(1097.0), Value(i_14828)}; call(G.hash_28, undefined, t26897, uint32_t(3)); }))))); double sw_14833 = (num(({ const Value t26898[] = {sd_14759, Value(1098.0), Value(i_14828)}; call(G.hash_28, undefined, t26898, uint32_t(3)); })) - 0.5); double w_14834 = (0.05 + (0.09 * num(h4_14831)));
if (less(t_14830, Value(2.0), 0)) {
continue;
}
Value P14_14835 = ({ const Value t26899 = listed({listed({Value((sw_14833 * 0.9)), Value(H5_14832)}), listed({Value(((sw_14833 * 0.5) + 0.16)), Value((H5_14832 * 0.74))}), listed({Value(((sw_14833 * 0.5) - 0.1)), Value((H5_14832 * 0.5))}), listed({Value(((sw_14833 * 0.1) + 0.12)), Value((H5_14832 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t26900[] = {Value(function(w1645, "", 1, {Value(X_14829)}, 2))}; invoke(t26899, NM(41), SITE(17851), t26900, uint32_t(1)); }); });
(void)({ const Value t26901 = P14_14835; ({ const Value t26902[] = {Value(function(w1646, "", 2, {Value(w_14834), c2_14738, PX_14742, z_14748, m3_14749, PY_14743, world_14744}, 2))}; invoke(t26901, NM(12), SITE(17852), t26902, uint32_t(1)); }); });
{ double e_14842 = 4.0;
for (; (e_14842 >= 0.0); (e_14842 = (e_14842 - 1.0))) {
{
Value g_14843 = ({ Value t26905 = ({ Value t26904 = element(element(P14_14835, e_14842), 0.0); add(t26904, Value(((w_14834 * e_14842) / 4.0))); }); f1639(t26905, element(element(P14_14835, e_14842), 1.0), PX_14742, z_14748, m3_14749, PY_14743, world_14744); });
(void)({ const Value t26906 = c2_14738; ({ const Value t26907[] = {element(g_14843, 0.0), element(g_14843, 1.0)}; invoke(t26906, NM(62), SITE(17853), t26907, uint32_t(2)); }); });
}
} }
if (less(h4_14831, Value(0.45), 1)) {
{
Value u_14844 = ({ Value t26908 = element(element(P14_14835, 2.0), 0.0); f1639(t26908, element(element(P14_14835, 2.0), 1.0), PX_14742, z_14748, m3_14749, PY_14743, world_14744); }); Value v_14845 = f1639(Value((X_14829 + (((sw_14833 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_14831)))))), Value((H5_14832 * 0.8)), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value k_14846 = ({ Value t26909 = add(element(element(P14_14835, 2.0), 0.0), Value(0.1)); f1639(t26909, Value((num(element(element(P14_14835, 2.0), 1.0)) - 0.3)), PX_14742, z_14748, m3_14749, PY_14743, world_14744); });
(void)({ const Value t26910 = c2_14738; ({ const Value t26911[] = {element(u_14844, 0.0), element(u_14844, 1.0)}; invoke(t26910, NM(149), SITE(17854), t26911, uint32_t(2)); }); });
(void)({ const Value t26912 = c2_14738; ({ const Value t26913[] = {element(v_14845, 0.0), element(v_14845, 1.0)}; invoke(t26912, NM(62), SITE(17855), t26913, uint32_t(2)); }); });
(void)({ const Value t26914 = c2_14738; ({ const Value t26915[] = {element(k_14846, 0.0), element(k_14846, 1.0)}; invoke(t26914, NM(62), SITE(17856), t26915, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t26918 = ({ const Value t26916[] = {({ const Value t26917[] = {col_14753, G.BLACK5_1155, Value(0.45)}; call(mixc12_14740, undefined, t26917, uint32_t(3)); }), Value((0.38 * see3_14771))}; call(css11_14739, undefined, t26916, uint32_t(2)); }); set(c2_14738, NM(49), t26918, SITE(17857)); t26918; });
(void)({ const Value t26919 = c2_14738; invoke(t26919, NM(74), SITE(17858), nullptr, uint32_t(0)); });
for (Walk t26920(listed({Value(0.0), Value(1.0)})); t26920.next();) { Value o2_14847 = t26920.now();
{
(void)({ const Value t26921 = c2_14738; invoke(t26921, NM(148), SITE(17859), nullptr, uint32_t(0)); });
double G22_14848 = 7.5;
{ double i_14849 = (std::floor((num(a2_14750) / G22_14848)) - 1.0);
for (; ({ double t26923 = i_14849; (t26923 <= ((num(b_14751) / G22_14848) + 1.0)); }); (i_14849 = (i_14849 + 1.0))) {
{
if (less(({ const Value t26924[] = {get(q2_14736, NM(302), SITE(17860)), Value(i_14849), Value(8.0)}; call(G.hash_28, undefined, t26924, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_14850 = (({ double t26926 = i_14849; (t26926 + (0.6 * num(({ const Value t26925[] = {sd_14759, Value(1099.0), Value(i_14849)}; call(G.hash_28, undefined, t26925, uint32_t(3)); })))); }) * G22_14848); Value t_14851 = ({ const Value t26927[] = {Value(X_14850)}; call(top2_14752, undefined, t26927, uint32_t(1)); }); double W6_14852 = (1.6 + (2.4 * num(({ const Value t26928[] = {sd_14759, Value(1100.0), Value(i_14849)}; call(G.hash_28, undefined, t26928, uint32_t(3)); })))); double H5_14853 = ({ double t26930 = (num(t_14851) * 0.5); Jmin(t26930, (W6_14852 * (0.24 + (0.16 * num(({ const Value t26929[] = {sd_14759, Value(1101.0), Value(i_14849)}; call(G.hash_28, undefined, t26929, uint32_t(3)); })))))); }); Value l_14854 = f1639(Value((X_14850 - W6_14852)), Value((-0.1)), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value r__14855 = f1639(Value((X_14850 + W6_14852)), Value((-0.1)), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value h4_14856 = f1639(Value(X_14850), Value(H5_14853), PX_14742, z_14748, m3_14749, PY_14743, world_14744); Value f__14857 = f1639(Value((X_14850 + (0.25 * W6_14852))), Value((-0.1)), PX_14742, z_14748, m3_14749, PY_14743, world_14744);
if (less(t_14851, Value(2.0), 0)) {
continue;
}
(void)({ const Value t26931 = c2_14738; ({ const Value t26932[] = {element(h4_14856, 0.0), element(h4_14856, 1.0)}; invoke(t26931, NM(149), SITE(17861), t26932, uint32_t(2)); }); });
if (equal(o2_14847, Value(((side7_14770 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t26933 = c2_14738; ({ const Value t26934[] = {Value(({ Value t26935 = element(h4_14856, 0.0); (num(t26935) - ((W6_14852 * 0.42) * num(m3_14749))); })), element(h4_14856, 1.0), Value(({ Value t26936 = element(h4_14856, 0.0); (num(t26936) - ((W6_14852 * 0.55) * num(m3_14749))); })), ({ Value t26937 = element(h4_14856, 1.0); add(t26937, Value(((H5_14853 * 0.92) * num(m3_14749)))); }), element(l_14854, 0.0), element(l_14854, 1.0)}; invoke(t26933, NM(477), SITE(17862), t26934, uint32_t(6)); }); });
(void)({ const Value t26938 = c2_14738; ({ const Value t26939[] = {element(f__14857, 0.0), element(f__14857, 1.0)}; invoke(t26938, NM(62), SITE(17863), t26939, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26940 = c2_14738; ({ const Value t26941[] = {({ Value t26942 = element(h4_14856, 0.0); add(t26942, Value(((W6_14852 * 0.42) * num(m3_14749)))); }), element(h4_14856, 1.0), ({ Value t26943 = element(h4_14856, 0.0); add(t26943, Value(((W6_14852 * 0.55) * num(m3_14749)))); }), ({ Value t26944 = element(h4_14856, 1.0); add(t26944, Value(((H5_14853 * 0.92) * num(m3_14749)))); }), element(r__14855, 0.0), element(r__14855, 1.0)}; invoke(t26940, NM(477), SITE(17864), t26941, uint32_t(6)); }); });
(void)({ const Value t26945 = c2_14738; ({ const Value t26946[] = {element(f__14857, 0.0), element(f__14857, 1.0)}; invoke(t26945, NM(62), SITE(17865), t26946, uint32_t(2)); }); });
}
}
(void)({ const Value t26947 = c2_14738; invoke(t26947, NM(158), SITE(17866), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26951 = ({ const Value t26948[] = {(truthy(o2_14847) ? ({ const Value t26949[] = {col_14753, G.BLACK5_1155, Value(0.16)}; call(mixc12_14740, undefined, t26949, uint32_t(3)); }) : ({ const Value t26950[] = {col_14753, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_14763))}; call(mixc12_14740, undefined, t26950, uint32_t(3)); })), Value(0.92)}; call(css11_14739, undefined, t26948, uint32_t(2)); }); set(c2_14738, NM(49), t26951, SITE(17867)); t26951; });
(void)({ const Value t26952 = c2_14738; invoke(t26952, NM(74), SITE(17868), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26953 = tones_14772; ({ const Value t26954[] = {Value(function(w1647, "", 2, {Value(side7_14770), Value(see3_14771), c2_14738, css11_14739, mixc12_14740, col_14753}, 2))}; invoke(t26953, NM(12), SITE(17869), t26954, uint32_t(1)); }); });
if (less(crisp_14756, Value(0.04), 1)) {
{
Value deep4_14863 = ({ const Value t26955[] = {col_14753, G.BLACK5_1155, Value(0.52)}; call(mixc12_14740, undefined, t26955, uint32_t(3)); }); Value up6_14864 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_14758) {
for (Walk t26956(listed({Value(0.0), Value(1.0)})); t26956.next();) { Value lit6_14876 = t26956.now();
{
(void)({ const Value t26957 = c2_14738; invoke(t26957, NM(148), SITE(17870), nullptr, uint32_t(0)); });
(void)f1649(3.1, 1020.0, 0.34, Value(function(w1650, "", 3, {sd_14759, m3_14749, lit6_14876, dip2_14761, c2_14738, PX_14742, z_14748, PY_14743, world_14744}, 2)), a2_14750, b_14751, sd_14759, top2_14752, q2_14736);
(void)({ const Value t26960 = ({ const Value t26958[] = {(truthy(lit6_14876) ? ({ const Value t26959[] = {col_14753, up6_14864, Value((0.4 * day17_14763))}; call(mixc12_14740, undefined, t26959, uint32_t(3)); }) : deep4_14863), Value(((truthy(lit6_14876) ? 0.35 : 0.62) * num(crisp_14756)))}; call(css11_14739, undefined, t26958, uint32_t(2)); }); set(c2_14738, NM(49), t26960, SITE(17871)); t26960; });
(void)({ const Value t26961 = c2_14738; invoke(t26961, NM(74), SITE(17872), nullptr, uint32_t(0)); });
}
}
}
if (soil_14758) {
{
Value S37_14887 = Value(array()); double line8_14888 = (1.1 + (2.2 * num(({ const Value t26962[] = {get(q2_14736, NM(302), SITE(17873)), Value(31.0)}; call(G.hash_28, undefined, t26962, uint32_t(2)); }))));
(void)f1649(0.62, 1030.0, 0.5, Value(function(w1651, "", 3, {sd_14759, Value(line8_14888), S37_14887}, 2)), a2_14750, b_14751, sd_14759, top2_14752, q2_14736);
(void)f1649(1.25, 1040.0, 0.55, Value(function(w1652, "", 3, {sd_14759, S37_14887}, 2)), a2_14750, b_14751, sd_14759, top2_14752, q2_14736);
Value tint4_14890 = listed({({ const Value t26963[] = {({ const Value t26964[] = {({ const Value t26965 = L2_14741; ({ const Value t26966[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t26965, NM(393), SITE(17874), t26966, uint32_t(1)); }); }), Value(0.2)}; call(frost_14745, undefined, t26964, uint32_t(2)); }), col_14753, Value(0.35)}; call(mixc12_14740, undefined, t26963, uint32_t(3)); }), ({ const Value t26967[] = {({ const Value t26968[] = {({ const Value t26969 = L2_14741; ({ const Value t26970[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t26969, NM(393), SITE(17875), t26970, uint32_t(1)); }); }), Value(0.2)}; call(frost_14745, undefined, t26968, uint32_t(2)); }), col_14753, Value(0.35)}; call(mixc12_14740, undefined, t26967, uint32_t(3)); })});
(void)({ const Value t26971 = c2_14738; invoke(t26971, NM(148), SITE(17876), nullptr, uint32_t(0)); });
for (Walk t26972(S37_14887); t26972.next();) { Value s2_14917 = t26972.now();
(void)f1653(s2_14917, 0.0, (num(element(s2_14917, 2.0)) * 0.28), 1.18, m3_14749, c2_14738, PX_14742, z_14748, PY_14743, world_14744);
}
(void)({ const Value t26974 = ({ const Value t26973[] = {deep4_14863, Value((0.55 * num(crisp_14756)))}; call(css11_14739, undefined, t26973, uint32_t(2)); }); set(c2_14738, NM(49), t26974, SITE(17877)); t26974; });
(void)({ const Value t26975 = c2_14738; invoke(t26975, NM(74), SITE(17878), nullptr, uint32_t(0)); });
for (Walk t26976(listed({Value(0.0), Value(1.0)})); t26976.next();) { Value e_14918 = t26976.now();
{
(void)({ const Value t26977 = c2_14738; invoke(t26977, NM(148), SITE(17879), nullptr, uint32_t(0)); });
for (Walk t26978(S37_14887); t26978.next();) { Value s2_14919 = t26978.now();
if (equal(Value(double(i32(num(element(s2_14919, 3.0))) & i32(1.0))), e_14918)) {
(void)f1653(s2_14919, 0.0, 0.0, 1.0, m3_14749, c2_14738, PX_14742, z_14748, PY_14743, world_14744);
}
}
(void)({ const Value t26980 = ({ const Value t26979[] = {element(tint4_14890, e_14918), crisp_14756}; call(css11_14739, undefined, t26979, uint32_t(2)); }); set(c2_14738, NM(49), t26980, SITE(17880)); t26980; });
(void)({ const Value t26981 = c2_14738; invoke(t26981, NM(74), SITE(17881), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26982 = c2_14738; invoke(t26982, NM(148), SITE(17882), nullptr, uint32_t(0)); });
for (Walk t26983(S37_14887); t26983.next();) { Value s2_14920 = t26983.now();
(void)({ double t26984 = ((-0.12) * num(element(s2_14920, 2.0))); f1653(s2_14920, t26984, ((-0.26) * num(element(s2_14920, 2.0))), 0.6, m3_14749, c2_14738, PX_14742, z_14748, PY_14743, world_14744); });
}
(void)({ const Value t26987 = ({ const Value t26985[] = {({ const Value t26986[] = {element(tint4_14890, 0.0), up6_14864, Value((0.5 * day17_14763))}; call(mixc12_14740, undefined, t26986, uint32_t(3)); }), Value((0.5 * num(crisp_14756)))}; call(css11_14739, undefined, t26985, uint32_t(2)); }); set(c2_14738, NM(49), t26987, SITE(17883)); t26987; });
(void)({ const Value t26988 = c2_14738; invoke(t26988, NM(74), SITE(17884), nullptr, uint32_t(0)); });
}
}
if (soil_14758) {
{
for (Walk t26989(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t26989.next();) { const Value t26990 = listOf(t26989.now()); Value d_14921 = element(t26990, 0.0); Value al_14922 = element(t26990, 1.0);
{
(void)({ const Value t26991 = c2_14738; invoke(t26991, NM(148), SITE(17885), nullptr, uint32_t(0)); });
(void)({ const Value t26992 = pts3_14747; ({ const Value t26993[] = {Value(function(w1654, "", 2, {c2_14738}, 2))}; invoke(t26992, NM(12), SITE(17886), t26993, uint32_t(1)); }); });
{ Value i_14925 = lengthOf(pts3_14747, SITE(17887));
for (; truthy(({ const double t26995 = num(i_14925); i_14925 = Value((t26995 - 1.0)); t26995; })); ) {
{
Value p_14926 = element(pts3_14747, i_14925); Value X_14927 = element(p_14926, 3.0);
(void)({ const Value t26996 = c2_14738; ({ const Value t26997[] = {element(p_14926, 0.0), Value(({ double t27003 = ({ Value t26998 = element(p_14926, 1.0); (num(t26998) - num(element(p_14926, 2.0))); }); (t27003 + ({ Value t27002 = element(p_14926, 2.0); Jmin(num(t27002), ((num(d_14921) * ({ double t27001 = (0.62 + (0.22 * num(({ const Value t26999[] = {sd_14759, Value(987.0), Value((num(X_14927) / 2.6))}; call(G.noise_29, undefined, t26999, uint32_t(3)); })))); (t27001 + (0.16 * num(({ const Value t27000[] = {sd_14759, Value(988.0), Value((num(X_14927) / 0.9))}; call(G.noise_29, undefined, t27000, uint32_t(3)); })))); })) * num(m3_14749))); })); }))}; invoke(t26996, NM(62), SITE(17888), t26997, uint32_t(2)); }); });
}
} }
(void)({ const Value t27004 = c2_14738; invoke(t27004, NM(158), SITE(17889), nullptr, uint32_t(0)); });
(void)({ const Value t27007 = ({ const Value t27005[] = {({ const Value t27006[] = {col_14753, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc12_14740, undefined, t27006, uint32_t(3)); }), al_14922}; call(css11_14739, undefined, t27005, uint32_t(2)); }); set(c2_14738, NM(49), t27007, SITE(17890)); t27007; });
(void)({ const Value t27008 = c2_14738; invoke(t27008, NM(74), SITE(17891), nullptr, uint32_t(0)); });
}
}
if ((less(white2_14746, Value(0.4), 2) && less(m3_14749, Value(6.0), 1))) {
{
(void)({ const Value t27009 = c2_14738; invoke(t27009, NM(148), SITE(17892), nullptr, uint32_t(0)); });
(void)f1649(0.8, 1050.0, 0.5, Value(function(w1655, "", 3, {sd_14759, c2_14738, m3_14749, PX_14742, z_14748, PY_14743, world_14744}, 2)), a2_14750, b_14751, sd_14759, top2_14752, q2_14736);
(void)({ const Value t27012 = ({ const Value t27010[] = {({ const Value t27011[] = {col_14753, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc12_14740, undefined, t27011, uint32_t(3)); }), Value((0.6 * num(crisp_14756)))}; call(css11_14739, undefined, t27010, uint32_t(2)); }); set(c2_14738, NM(146), t27012, SITE(17893)); t27012; });
(void)({ const double t27013 = Jmax(0.7, (0.045 * num(m3_14749))); set(c2_14738, NM(147), Value(t27013), SITE(17894)); t27013; });
(void)({ const Value t27014 = c2_14738; invoke(t27014, NM(150), SITE(17895), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27015 = c2_14738; invoke(t27015, NM(148), SITE(17896), nullptr, uint32_t(0)); });
(void)f1649(2.3, 1060.0, 0.42, Value(function(w1656, "", 3, {sd_14759, c2_14738, m3_14749, PX_14742, z_14748, PY_14743, world_14744}, 2)), a2_14750, b_14751, sd_14759, top2_14752, q2_14736);
(void)({ const Value t27018 = ({ const Value t27016[] = {({ const Value t27017[] = {ground4_14754, G.BLACK5_1155, Value(0.12)}; call(mixc12_14740, undefined, t27017, uint32_t(3)); }), Value((0.9 * num(crisp_14756)))}; call(css11_14739, undefined, t27016, uint32_t(2)); }); set(c2_14738, NM(49), t27018, SITE(17897)); t27018; });
(void)({ const Value t27019 = c2_14738; invoke(t27019, NM(74), SITE(17898), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_14746, Value(0.4), 1)) {
{
(void)({ const Value t27020 = c2_14738; invoke(t27020, NM(148), SITE(17899), nullptr, uint32_t(0)); });
{ double e_14943 = (-9.0);
for (; (e_14943 < 14.0); (e_14943 = (e_14943 + 1.0))) {
{
double base9_14944 = (soil_14758 ? (0.6 + ((e_14943 + 9.0) * 1.5)) : ({ double t27023 = (e_14943 * 1.35); (t27023 + (0.7 * num(({ const Value t27022[] = {get(q2_14736, NM(302), SITE(17900)), Value(e_14943)}; call(G.hash_28, undefined, t27022, uint32_t(2)); })))); })); double th_14945 = ((0.12 + (0.26 * num(({ const Value t27024[] = {get(q2_14736, NM(302), SITE(17901)), Value(e_14943), Value(3.0)}; call(G.hash_28, undefined, t27024, uint32_t(3)); })))) * num(white2_14746));
if ((soil_14758 && (base9_14944 > high4_14764))) {
break;
}
Value run9_14947 = Value(array()); double was_14948 = 0.0; Value last3_14949 = null;
for (Walk t27025(pts3_14747); t27025.next();) { Value p_14956 = t27025.now();
{
Value X_14957 = element(p_14956, 3.0); double on13_14958 = (num(({ const Value t27026[] = {sd_14759, Value((996.0 + double(i32(e_14943) & i32(3.0)))), Value(({ double t27027 = (num(X_14957) / (soil_14758 ? 2.4 : 5.0)); (t27027 + (e_14943 * 3.0)); }))}; call(G.noise_29, undefined, t27026, uint32_t(3)); })) - (soil_14758 ? 0.42 : (-0.06))); double y_14959 = ({ Value t27032 = element(p_14956, 1.0); (num(t27032) - (({ double t27031 = (base9_14944 + ((num(X_14957) - mid6_14762) * num(dip2_14761))); (t27031 + (soil_14758 ? (1.1 * num(({ const Value t27028[] = {sd_14759, Value((1070.0 + double(i32(e_14943) & i32(7.0)))), Value((num(X_14957) / 4.0))}; call(G.noise_29, undefined, t27028, uint32_t(3)); }))) : (0.5 * num(({ const Value t27029[] = {sd_14759, Value(995.0), Value(({ double t27030 = (num(X_14957) / 14.0); (t27030 + (e_14943 * 0.3)); }))}; call(G.noise_29, undefined, t27029, uint32_t(3)); }))))); }) * num(m3_14749))); });
if (truthy(({ const Value t27033 = last3_14949; !truthy(t27033) ? t27033 : Value(!((on13_14958 > 0.0) == (was_14948 > 0.0))); }))) {
{
double u_14960 = ({ double t27034 = was_14948; (t27034 / (was_14948 - on13_14958)); });
(void)({ const Value t27035 = run9_14947; ({ const Value t27036[] = {listed({({ const Value t27037[] = {element(last3_14949, 0.0), element(p_14956, 0.0), Value(u_14960)}; call(G.mix_25, undefined, t27037, uint32_t(3)); }), ({ const Value t27038[] = {element(last3_14949, 1.0), Value(y_14959), Value(u_14960)}; call(G.mix_25, undefined, t27038, uint32_t(3)); }), Value(0.0)})}; invoke(t27035, NM(5), SITE(17902), t27036, uint32_t(1)); }); });
if ((on13_14958 <= 0.0)) {
{
(void)f1657(run9_14947, c2_14738);
(void)(run9_14947 = Value(array()));
}
}
}
}
if ((on13_14958 > 0.0)) {
(void)({ const Value t27039 = run9_14947; ({ const Value t27040[] = {listed({element(p_14956, 0.0), Value(y_14959), Value(({ double t27042 = (th_14945 * num(m3_14749)); (t27042 * num(({ const Value t27041[] = {Value(on13_14958), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t27041, uint32_t(3)); }))); }))})}; invoke(t27039, NM(5), SITE(17903), t27040, uint32_t(1)); }); });
}
(void)(was_14948 = on13_14958);
(void)(last3_14949 = listed({element(p_14956, 0.0), Value(y_14959)}));
}
}
(void)f1657(run9_14947, c2_14738);
}
} }
(void)({ const Value t27044 = ({ const Value t27043[] = {sno_14755, Value(0.85)}; call(css11_14739, undefined, t27043, uint32_t(2)); }); set(c2_14738, NM(49), t27044, SITE(17904)); t27044; });
(void)({ const Value t27045 = c2_14738; invoke(t27045, NM(74), SITE(17905), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t27046 = c2_14738; invoke(t27046, NM(148), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27047 = c2_14738; ({ const Value t27048[] = {x02_14767, Value((yb_14766 + 4.0))}; invoke(t27047, NM(149), SITE(17907), t27048, uint32_t(2)); }); });
for (Walk t27049(pts3_14747); t27049.next();) { Value p_14963 = t27049.now();
(void)({ const Value t27050 = c2_14738; ({ const Value t27051[] = {element(p_14963, 0.0), Value(({ Value t27053 = element(p_14963, 1.0); (num(t27053) - ({ Value t27052 = element(p_14963, 2.0); Jmin(num(t27052), (f1659(element(p_14963, 3.0), sd_14759) * num(m3_14749))); })); }))}; invoke(t27050, NM(62), SITE(17908), t27051, uint32_t(2)); }); });
}
(void)({ const Value t27054 = c2_14738; ({ const Value t27055[] = {x12_14768, Value((yb_14766 + 4.0))}; invoke(t27054, NM(62), SITE(17909), t27055, uint32_t(2)); }); });
(void)({ const Value t27056 = c2_14738; invoke(t27056, NM(158), SITE(17910), nullptr, uint32_t(0)); });
(void)({ const Value t27059 = ({ const Value t27057[] = {(less(white2_14746, Value(0.4), 1) ? sno_14755 : ({ const Value t27058[] = {col_14753, G.BLACK5_1155, Value(0.18)}; call(mixc12_14740, undefined, t27058, uint32_t(3)); })), Value((less(white2_14746, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_14739, undefined, t27057, uint32_t(2)); }); set(c2_14738, NM(49), t27059, SITE(17911)); t27059; });
(void)({ const Value t27060 = c2_14738; invoke(t27060, NM(74), SITE(17912), nullptr, uint32_t(0)); });
}
return undefined;
}
// anvil 44773
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15825 = c[0]; Value W6_15826 = c[1]; Value seed2_15827 = c[2]; Value ph_15828 = c[3]; Value p_15829 = c[4]; const Value t28487 = c[5]; needObject(t28487); Value cx_15830 = get(t28487, NM(0), SITE(18769)); Value wa_15831 = get(t28487, NM(1150), SITE(18770)); Value k_15832 = get(t28487, NM(88), SITE(18771)); Value foot7_15833 = get(t28487, NM(335), SITE(18772)); 
Value r_15834 = ({ const Value t28488[] = {seed2_15827, Value(32.0)}; call(G.dice4_1225, undefined, t28488, uint32_t(2)); }); Value age2_15835 = ({ const Value t28492 = ({ Value t28490; t28490 = ({ const Value t28491 = p_15829; if (t28491.none()) goto L28489; get(t28491, NM(1151), SITE(18773)); }); L28489: t28490; }); !t28492.none() ? t28492 : Value(1.0); }); Value s1_15836 = ({ const Value t28493[] = {seed2_15827, Value(21.0)}; call(G.hash_28, undefined, t28493, uint32_t(2)); }); Value s2_15837 = ({ const Value t28494[] = {seed2_15827, Value(22.0)}; call(G.hash_28, undefined, t28494, uint32_t(2)); }); Value ice_15838 = ({ const Value t28495[] = {age2_15835, Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t28495, uint32_t(3)); }); Value gone2_15839 = ({ const Value t28496[] = {age2_15835, Value(1.25), Value(1.9)}; call(G.ease_27, undefined, t28496, uint32_t(3)); }); double al_15840 = ({ double t28498 = (num(cx_15830) - (num(W6_15826) * 0.05)); Jmin(t28498, (num(W6_15826) * num(({ const Value t28497[] = {Value(0.4), Value(0.54)}; call(r_15834, undefined, t28497, uint32_t(2)); })))); }); double ar_15841 = ({ double t28500 = ((num(W6_15826) * 0.94) - num(cx_15830)); Jmin(t28500, (num(wa_15831) * num(({ const Value t28499[] = {Value(1.5), Value(2.1)}; call(r_15834, undefined, t28499, uint32_t(2)); })))); }); Value top0_15842 = ({ const Value t28501[] = {Value(0.885), Value(0.915)}; call(r_15834, undefined, t28501, uint32_t(2)); }); double dome3_15843 = ({ Value t28503 = ({ const Value t28502[] = {Value(0.018), Value(0.05)}; call(r_15834, undefined, t28502, uint32_t(2)); }); (num(t28503) * (1.0 - num(gone2_15839))); }); Value droop_15844 = ({ const Value t28504[] = {Value(0.02), Value(0.06)}; call(r_15834, undefined, t28504, uint32_t(2)); }); Value thin2_15845 = ({ const Value t28505[] = {Value(0.03), Value(0.05)}; call(r_15834, undefined, t28505, uint32_t(2)); }); double rain2_15846 = ({ Value t28510 = ({ const Value t28509 = ({ Value t28507; t28507 = ({ const Value t28508 = p_15829; if (t28508.none()) goto L28506; get(t28508, NM(293), SITE(18774)); }); L28506: t28507; }); !t28509.none() ? t28509 : Value(1.0); }); (num(t28510) * (1.0 - (0.5 * num(gone2_15839)))); }); double rx_15847 = (num(cx_15830) - (num(wa_15831) * num(({ const Value t28511[] = {Value(0.1), Value(0.5)}; call(r_15834, undefined, t28511, uint32_t(2)); })))); double rw_15848 = (num(wa_15831) * num(({ const Value t28512[] = {Value(0.6), Value(0.95)}; call(r_15834, undefined, t28512, uint32_t(2)); })));
return Value(function(w1783, "", 3, {body3_15825, cx_15830, Value(ar_15841), Value(al_15840), ice_15838, s1_15836, s2_15837, k_15832, gone2_15839, ph_15828, wa_15831, top0_15842, Value(dome3_15843), thin2_15845, droop_15844, foot7_15833, Value(rain2_15846), Value(rx_15847), Value(rw_15848)}, 2));
}
// pace 46792
Value f1833(Value world_16612, Value kind3_16613, Value t_16614) { Globals& G = *now_; 
if (!equal(kind3_16613, Value(4.0))) {
return ({ const Value t29837 = element(G.RATES_1308, kind3_16613); !t29837.none() ? t29837 : Value(1.0); });
}
double day17_16615 = std::floor((num(t_16614) / 24.0)); double h4_16616 = (num(t_16614) - (day17_16615 * 24.0)); Value m3_16617 = ({ const Value t29838 = G.SUNS_1309; ({ const Value t29839[] = {world_16612}; invoke(t29838, NM(325), SITE(19535), t29839, uint32_t(1)); }); }); const Value t29845 = listOf((equal(({ Value t29843; t29843 = ({ const Value t29844 = m3_16617; if (t29844.none()) goto L29842; get(t29844, NM(389), SITE(19537)); }); L29842: t29843; }), Value(day17_16615)) ? get(m3_16617, NM(330), SITE(19536)) : ({ const Value t29840 = Value(function(w1834, "", 1, {world_16612, Value(day17_16615)}, 2)); ({ const Value t29841[] = {f1828(world_16612, day17_16615, 2.0)}; call(t29840, undefined, t29841, uint32_t(1)); }); }))); Value a2_16618 = element(t29845, 0.0); Value b_16619 = element(t29845, 1.0);
if ((equal(a2_16618, null) || equal(b_16619, null))) {
return Value(72.0);
}
Value night10_16620 = add(Value((24.0 - num(b_16619))), a2_16618);
return Value(((less(Value(h4_16616), b_16619, 1) || less(Value(h4_16616), a2_16618, 0)) ? (num(night10_16620) * 6.0) : 30.0));
}
// function 49069
Value w1861(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16725 = c.fn->held_()[0]; const Value own__16723 = c.fn->held_()[1]; const Value sun9_16687 = c.fn->held_()[2]; const Value sun2_16686 = c.fn->held_()[3]; const Value L2_16695 = c.fn->held_()[4]; const Value az_16663 = c.fn->held_()[5]; const Value angle_16657 = c.fn->held_()[6]; const Value el2_16659 = c.fn->held_()[7]; const double fog_16675 = num(c.fn->held_()[8]); const Value deck3_16697 = c.fn->held_()[9]; const Value rain2_16665 = c.fn->held_()[10]; const double low9_16676 = num(c.fn->held_()[11]); const double cw_16728 = num(c.fn->held_()[12]); const Value mood_16704 = c.fn->held_()[13]; const Value half5_16660 = c.fn->held_()[14]; const double D9_16656 = num(c.fn->held_()[15]);  Value x_16888 = c[0]; Value ve_16889 = c[1]; Value lay2_16890 = c[2]; 
(void)f1847(x_16888, one7_16725, 0.0, own__16723, az_16663, angle_16657, D9_16656);
Value s2_16891 = f1848(0.0, ({ const Value t30458[] = {ve_16889, Value(0.5), Value(45.0)}; call(G.clamp_24, undefined, t30458, uint32_t(3)); }), one7_16725); Value src_16892 = (truthy(lay2_16890) ? sun9_16687 : sun2_16686); Value F6_16893 = element(get(L2_16695, NM(1219), SITE(19689)), lay2_16890);
double da_16894 = ({ double t30460 = std::fabs((num(az_16663) - num(({ const Value t30459[] = {x_16888}; call(angle_16657, undefined, t30459, uint32_t(1)); })))); Jmod(t30460, G.TAU29_1337); });
if ((da_16894 > M_PI)) {
(void)(da_16894 = ({ double t30461 = G.TAU29_1337; (t30461 - da_16894); }));
}
double c2_16895 = (0.5 + (0.5 * std::cos(da_16894))); double k_16896 = (num(F6_16893) * (0.24 + ((0.76 * c2_16895) * c2_16895))); Value day_2_16897 = ({ const Value t30462[] = {el2_16659, Value(1.0), Value(12.0)}; call(G.ease_27, undefined, t30462, uint32_t(3)); }); Value a1_16898 = ({ const Value t30463[] = {element(src_16892, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_24, undefined, t30463, uint32_t(3)); }); Value b1_16899 = ({ const Value t30464[] = {element(src_16892, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_24, undefined, t30464, uint32_t(3)); }); double fl_16900 = (1.0 - fog_16675);
double dusk4_16901 = (1.0 - num(day_2_16897)); Value under9_16902 = listed({Value(({ Value t30469 = ({ Value t30468 = element(s2_16891, 0.0); add(t30468, Value(((({ double t30467 = ({ double t30465 = (0.045 * num(day_2_16897)); (t30465 * (1.0 - (0.9 * num(deck3_16697)))); }); (t30467 - (((0.055 * dusk4_16901) * (1.0 - k_16896)) * num(({ const Value t30466[] = {el2_16659, Value((-7.0)), Value((-2.0))}; call(G.ease_27, undefined, t30466, uint32_t(3)); })))); }) + (0.075 * k_16896)) * fl_16900))); }); (num(t30469) - (0.05 * num(rain2_16665))); })), ({ const Value t30470[] = {Value((num(element(s2_16891, 1.0)) * 0.5)), Value((num(a1_16898) * 0.6)), Value(((0.72 * k_16896) * fl_16900))}; call(G.mix_25, undefined, t30470, uint32_t(3)); }), ({ const Value t30471[] = {Value(((num(element(s2_16891, 2.0)) * 0.5) - 0.004)), Value((num(b1_16899) * 0.56)), Value(((0.7 * k_16896) * fl_16900))}; call(G.mix_25, undefined, t30471, uint32_t(3)); })}); Value rim4_16903 = listed({({ Value t30474 = element(s2_16891, 0.0); add(t30474, Value((({ double t30473 = (({ double t30472 = (0.115 * num(day_2_16897)); (t30472 * (1.0 - (0.55 * num(deck3_16697)))); }) + (0.135 * k_16896)); (t30473 + (0.02 * num(get(L2_16695, NM(436), SITE(19690))))); }) * fl_16900))); }), ({ const Value t30475[] = {Value((num(element(s2_16891, 1.0)) * 0.4)), Value((num(a1_16898) * 0.7)), Value((((0.82 * k_16896) * fl_16900) + (((0.25 * num(day_2_16897)) * low9_16676) * fl_16900)))}; call(G.mix_25, undefined, t30475, uint32_t(3)); }), ({ const Value t30476[] = {Value((num(element(s2_16891, 2.0)) * 0.35)), Value((num(b1_16899) * 0.76)), Value((((0.82 * k_16896) * fl_16900) + (((0.25 * num(day_2_16897)) * low9_16676) * fl_16900)))}; call(G.mix_25, undefined, t30476, uint32_t(3)); })});
if ((cw_16728 < 0.01)) {
return listed({({ Arr* t30477 = array(1); spread(t30477, under9_16902); const Value t30477r = call(G.rgb2_1347, undefined, t30477->a, uint32_t(t30477->n)); keep(t30477); t30477r; }), ({ Arr* t30478 = array(1); spread(t30478, rim4_16903); const Value t30478r = call(G.rgb2_1347, undefined, t30478->a, uint32_t(t30478->n)); keep(t30478); t30478r; })});
}
double hu_16904 = (({ Value t30483 = ({ Value t30481 = ({ const Value t30479[] = {Value(4.0), Value((truthy(lay2_16890) ? 54.0 : 62.0)), ({ const Value t30480[] = {el2_16659, Value((truthy(lay2_16890) ? (-5.0) : (-3.0))), Value((truthy(lay2_16890) ? 3.0 : 4.0))}; call(G.ease_27, undefined, t30480, uint32_t(3)); })}; call(G.mix_25, undefined, t30479, uint32_t(3)); }); add(t30481, Value((8.0 * num(mood_16704)))); }); (num(t30483) - (12.0 * num(({ const Value t30482[] = {Value((-num(half5_16660))), Value((-0.4)), Value(0.4)}; call(G.ease_27, undefined, t30482, uint32_t(3)); })))); }) * D9_16656); double C3_16905 = ((0.05 + (0.088 * k_16896)) * (truthy(lay2_16890) ? 0.82 : 1.0)); double g_16906 = (cw_16728 * num(({ const Value t30484[] = {Value(k_16896), Value(0.0), Value(0.6)}; call(G.ease_27, undefined, t30484, uint32_t(3)); }))); double l0_16907 = ((Jmax(num(element(s2_16891, 0.0)), 0.3) - 0.13) + (0.05 * k_16896)); Value l1_16908 = ({ const Value t30485[] = {element(s2_16891, 0.0), Value(Jmin(0.82, ({ Value t30487 = add(element(s2_16891, 0.0), Value(0.2)); Jmax(num(t30487), (0.6 + (0.1 * num(({ const Value t30486[] = {el2_16659, Value((-3.0)), Value(3.0)}; call(G.ease_27, undefined, t30486, uint32_t(3)); }))))); }))), Value(k_16896)}; call(G.mix_25, undefined, t30485, uint32_t(3)); });
return listed({({ const Value t30488[] = {({ const Value t30489[] = {element(under9_16902, 0.0), Value(l0_16907), Value(g_16906)}; call(G.mix_25, undefined, t30489, uint32_t(3)); }), ({ const Value t30490[] = {element(under9_16902, 1.0), Value(((num(element(s2_16891, 1.0)) * 0.5) + 0.012)), Value(g_16906)}; call(G.mix_25, undefined, t30490, uint32_t(3)); }), ({ const Value t30491[] = {element(under9_16902, 2.0), Value(((num(element(s2_16891, 2.0)) * 0.35) - 0.022)), Value(g_16906)}; call(G.mix_25, undefined, t30491, uint32_t(3)); })}; call(G.rgb2_1347, undefined, t30488, uint32_t(3)); }), ({ const Value t30492[] = {({ const Value t30493[] = {element(rim4_16903, 0.0), l1_16908, Value(g_16906)}; call(G.mix_25, undefined, t30493, uint32_t(3)); }), ({ const Value t30494[] = {element(rim4_16903, 1.0), Value((C3_16905 * std::cos(hu_16904))), Value(g_16906)}; call(G.mix_25, undefined, t30494, uint32_t(3)); }), ({ const Value t30495[] = {element(rim4_16903, 2.0), Value((C3_16905 * std::sin(hu_16904))), Value(g_16906)}; call(G.mix_25, undefined, t30495, uint32_t(3)); })}; call(G.rgb2_1347, undefined, t30492, uint32_t(3)); })});
}
// halo2 49448
Value f1872(Value K_17083, Value x_17084, double y_17085, double r_17086, Value col_17087, double a2_17088) { 
(void)(a2_17088 = ({ double t30724 = a2_17088; (t30724 * num(get(K_17083, NM(977), SITE(19857)))); }));
if (((a2_17088 < 0.012) || (r_17086 < 2.0))) {
return undefined;
}
const Value t30725 = K_17083; needObject(t30725); Value c2_17089 = get(t30725, NM(127), SITE(19858)); Value css11_17090 = get(t30725, NM(359), SITE(19859)); Value g_17091 = ({ const Value t30726 = c2_17089; ({ const Value t30727[] = {x_17084, Value(y_17085), Value(0.0), x_17084, Value(y_17085), Value(r_17086)}; invoke(t30726, NM(282), SITE(19860), t30727, uint32_t(6)); }); });
(void)({ const Value t30728 = g_17091; ({ const Value t30729[] = {Value(0.0), ({ const Value t30730[] = {col_17087, Value(a2_17088)}; call(css11_17090, undefined, t30730, uint32_t(2)); })}; invoke(t30728, NM(68), SITE(19861), t30729, uint32_t(2)); }); });
(void)({ const Value t30731 = g_17091; ({ const Value t30732[] = {Value(0.16), ({ const Value t30733[] = {col_17087, Value((a2_17088 * 0.52))}; call(css11_17090, undefined, t30733, uint32_t(2)); })}; invoke(t30731, NM(68), SITE(19862), t30732, uint32_t(2)); }); });
(void)({ const Value t30734 = g_17091; ({ const Value t30735[] = {Value(0.45), ({ const Value t30736[] = {col_17087, Value((a2_17088 * 0.16))}; call(css11_17090, undefined, t30736, uint32_t(2)); })}; invoke(t30734, NM(68), SITE(19863), t30735, uint32_t(2)); }); });
(void)({ const Value t30737 = g_17091; ({ const Value t30738[] = {Value(1.0), ({ const Value t30739[] = {col_17087, Value(0.0)}; call(css11_17090, undefined, t30739, uint32_t(2)); })}; invoke(t30737, NM(68), SITE(19864), t30738, uint32_t(2)); }); });
(void)({ const Value t30740 = g_17091; set(c2_17089, NM(49), t30740, SITE(19865)); t30740; });
(void)({ const Value t30741 = c2_17089; ({ const Value t30742[] = {Value((num(x_17084) - r_17086)), Value((y_17085 - r_17086)), Value((r_17086 * 2.0)), Value((r_17086 * 2.0))}; invoke(t30741, NM(73), SITE(19866), t30742, uint32_t(4)); }); });
return undefined;
}
// cone 49459
Value f1873(Value K_17092, Value x_17093, double y02_17094, double y12_17095, double w0_17096, double w1_17097, Value col_17098, double a2_17099) { 
if ((a2_17099 < 0.008)) {
return undefined;
}
const Value t30743 = K_17092; needObject(t30743); Value c2_17100 = get(t30743, NM(127), SITE(19867)); Value css11_17101 = get(t30743, NM(359), SITE(19868)); Value g_17102 = ({ const Value t30744 = c2_17100; ({ const Value t30745[] = {Value(0.0), Value(y02_17094), Value(0.0), Value(y12_17095)}; invoke(t30744, NM(66), SITE(19869), t30745, uint32_t(4)); }); });
double q2_17103 = ((a2_17099 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t30746 = g_17102; ({ const Value t30747[] = {Value(0.0), ({ const Value t30748[] = {col_17098, Value(((a2_17099 * 0.42) * q2_17103))}; call(css11_17101, undefined, t30748, uint32_t(2)); })}; invoke(t30746, NM(68), SITE(19870), t30747, uint32_t(2)); }); });
(void)({ const Value t30749 = g_17102; ({ const Value t30750[] = {Value(0.45), ({ const Value t30751[] = {col_17098, Value(((a2_17099 * 0.26) * q2_17103))}; call(css11_17101, undefined, t30751, uint32_t(2)); })}; invoke(t30749, NM(68), SITE(19871), t30750, uint32_t(2)); }); });
(void)({ const Value t30752 = g_17102; ({ const Value t30753[] = {Value(1.0), ({ const Value t30754[] = {col_17098, Value(((a2_17099 * 0.14) * q2_17103))}; call(css11_17101, undefined, t30754, uint32_t(2)); })}; invoke(t30752, NM(68), SITE(19872), t30753, uint32_t(2)); }); });
(void)({ const Value t30755 = g_17102; set(c2_17100, NM(49), t30755, SITE(19873)); t30755; });
double n3_17104 = ((a2_17099 > 0.04) ? 7.0 : 3.0);
{ double i_17105 = 1.0;
for (; (i_17105 <= n3_17104); (i_17105 = (i_17105 + 1.0))) {
{
double e_17106 = (i_17105 / n3_17104);
(void)({ const Value t30757 = c2_17100; invoke(t30757, NM(148), SITE(19874), nullptr, uint32_t(0)); });
(void)({ const Value t30758 = c2_17100; ({ const Value t30759[] = {Value((num(x_17093) - w0_17096)), Value(y02_17094)}; invoke(t30758, NM(149), SITE(19875), t30759, uint32_t(2)); }); });
(void)({ const Value t30760 = c2_17100; ({ const Value t30761[] = {add(x_17093, Value(w0_17096)), Value(y02_17094)}; invoke(t30760, NM(62), SITE(19876), t30761, uint32_t(2)); }); });
(void)({ const Value t30762 = c2_17100; ({ const Value t30763[] = {add(x_17093, Value((w1_17097 * e_17106))), Value(y12_17095)}; invoke(t30762, NM(62), SITE(19877), t30763, uint32_t(2)); }); });
(void)({ const Value t30764 = c2_17100; ({ const Value t30765[] = {Value((num(x_17093) - (w1_17097 * e_17106))), Value(y12_17095)}; invoke(t30764, NM(62), SITE(19878), t30765, uint32_t(2)); }); });
(void)({ const Value t30766 = c2_17100; invoke(t30766, NM(74), SITE(19879), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lightning 50065
Value f1880(Value world_17157, Value land_17158, Value time_17159, Value here3_17160) { 
double often_17161 = (({ Value t30848 = get(here3_17160, NM(1178), SITE(19959)); !equal(t30848, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17160, NM(1178), SITE(19955)))) : ((less(get(here3_17160, NM(293), SITE(19957)), Value(0.75), 0) || less(get(here3_17160, NM(294), SITE(19958)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17160, NM(293), SITE(19956))) - 0.55))));
if ((often_17161 <= 0.0)) {
return null;
}
double n3_17162 = std::floor((num(time_17159) / 11.0));
if (less(f1881(1300.0, world_17157, n3_17162), Value(often_17161), 1)) {
return null;
}
double u_17164 = ({ double t30849 = (num(time_17159) - (n3_17162 * 11.0)); (t30849 - (9.0 * num(f1881(1301.0, world_17157, n3_17162)))); });
if (((u_17164 < 0.0) || (u_17164 > 0.55))) {
return null;
}
double dist_17165 = (700.0 + (7000.0 * Jpow(num(f1881(1302.0, world_17157, n3_17162)), 1.4)));
if (!equal(get(land_17158, NM(1309), SITE(19960)), Value(n3_17162))) {
{
(void)({ const double t30850 = n3_17162; set(land_17158, NM(1309), Value(t30850), SITE(19961)); t30850; });
(void)({ const Value t30853 = ({ const Value t30852 = land_17158; Value t30851 = get(t30852, NM(1307), SITE(19962)); if (!truthy(t30851)) { t30851 = Value(array()); set(t30852, NM(1307), t30851, SITE(19963)); } t30851; }); ({ const Value t30854[] = {made(SHAPE(333), {TX(1643), Value(dist_17165), Value(((num(f1881(1303.0, world_17157, n3_17162)) * 1.6) - 0.8))})}; invoke(t30853, NM(5), SITE(19964), t30854, uint32_t(1)); }); });
}
}
return made(SHAPE(334), {f1881(1303.0, world_17157, n3_17162), Value(dist_17165), Value((std::exp(((-u_17164) * 7.0)) * (((u_17164 > 0.12) && (u_17164 < 0.2)) ? 0.25 : 1.0))), Value(n3_17162)});
}
// foam 51188
double f1923(double i_17759, Value world_17169, double n3_17734, double i0_17737, Box* time_17182, Value z_17735) { Globals& G = *now_; 
return ({ Value t32986 = ({ const Value t32982[] = {Value(({ double t32984 = (0.35 + (0.9 * num(({ const Value t32983[] = {get(world_17169, NM(296), SITE(21383)), Value((759.0 + n3_17734)), Value(((i0_17737 + i_17759) * 0.83))}; call(G.noise_29, undefined, t32983, uint32_t(3)); })))); (t32984 + (0.35 * std::sin(((num(time_17182->v) * 0.8) + ((i0_17737 + i_17759) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_24, undefined, t32982, uint32_t(3)); }); (num(t32986) * num(({ const Value t32985[] = {Value((1500.0 / num(z_17735))), Value(0.5), Value(1.5)}; call(G.clamp_24, undefined, t32985, uint32_t(3)); }))); });
}
// pave2 51312
Value f1933(Value t_17829, Box* X02_17295, Box* X12_17296, Box* along3_17368, Value world_17169, Box* frost_17250, Box* L2_17220, Box* FARS2_17290, Box* c2_17167, Box* PX_17199, Box* PY_17200, Box* smear_17261, Box* line8_17256, Box* snowy7_17249, Box* white2_17214, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double a2_17830 = ({ double t33195 = (num(X02_17295->v) - 12.0); Jmax(t33195, num(add(get(t_17829, NM(283), SITE(21503)), Value(60.0)))); }); double b_17831 = ({ Value t33196 = add(X12_17296->v, Value(12.0)); Jmin(num(t33196), (num(get(t_17829, NM(85), SITE(21504))) - 80.0)); });
if ((b_17831 <= a2_17830)) {
return undefined;
}
Value XS_17832 = f2014(Value(a2_17830), Value(b_17831), Value(5.0)); double n3_17833 = (num(lengthOf(XS_17832, SITE(21505))) - 1.0); double z0_17834 = 60.5; Value yd_17835 = ({ const Value t33200 = get(get(({ const Value t33197 = world_17169; ({ const Value t33198[] = {Value((num(({ Value t33199 = get(t_17829, NM(283), SITE(21506)); add(t33199, get(t_17829, NM(85), SITE(21507))); })) / 2.0))}; invoke(t33197, NM(289), SITE(21508), t33198, uint32_t(1)); }); }), NM(96), SITE(21509)), NM(1395), SITE(21510)); !t33200.none() ? t33200 : get(get(world_17169, NM(287), SITE(21511)), NM(1395), SITE(21512)); }); Value q2_17836 = f2120(({ const Value t33201 = L2_17220->v; ({ const Value t33202[] = {({ const Value t33203 = yd_17835; truthy(t33203) ? t33203 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t33201, NM(393), SITE(21513), t33202, uint32_t(1)); }); }), Value(0.7), snowy7_17249, white2_17214); Value z1_17837 = add(FARS2_17290->v, Value(0.4));
(void)({ const Value t33204 = c2_17167->v; invoke(t33204, NM(148), SITE(21514), nullptr, uint32_t(0)); });
{ double i_17838 = 0.0;
for (; (i_17838 <= n3_17833); (i_17838 = (i_17838 + 1.0))) {
{
Value X_17839 = element(XS_17832, i_17838);
(void)({ const Value t33206 = c2_17167->v; ({ const Value t33207[] = {f2104(X_17839, Value(z0_17834), carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(({ const Value t33208 = world_17169; ({ const Value t33209[] = {X_17839}; invoke(t33208, NM(481), SITE(21515), t33209, uint32_t(1)); }); }), Value(z0_17834), yh_17196, H0_17193, f3_17188, dz_17180) + 1.5))}; invoke(t33206, NM(62), SITE(21516), t33207, uint32_t(2)); }); });
}
} }
{ double i_17840 = n3_17833;
for (; (i_17840 >= 0.0); (i_17840 = (i_17840 - 1.0))) {
{
Value X_17841 = element(XS_17832, i_17840);
(void)({ const Value t33211 = c2_17167->v; ({ const Value t33212[] = {f2104(X_17841, z1_17837, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t33213 = world_17169; ({ const Value t33214[] = {X_17841}; invoke(t33213, NM(481), SITE(21517), t33214, uint32_t(1)); }); }), z1_17837, yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t33211, NM(62), SITE(21518), t33212, uint32_t(2)); }); });
}
} }
(void)({ const Value t33215 = c2_17167->v; invoke(t33215, NM(158), SITE(21519), nullptr, uint32_t(0)); });
(void)({ Value t33219 = c2_17167->v; ({ const Value t33218 = ({ const Value t33216[] = {({ const Value t33217[] = {q2_17836, get(L2_17220->v, NM(287), SITE(21520)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21521))))))}; call(G.mixc_1336, undefined, t33217, uint32_t(3)); })}; call(G.css_1335, undefined, t33216, uint32_t(1)); }); set(t33219, NM(49), t33218, SITE(21522)); t33218; }); });
(void)({ const Value t33220[] = {Value(function(w1934, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t33220, uint32_t(1)); });
if (truthy(yd_17835)) {
return undefined;
}
(void)({ const Value t33221 = c2_17167->v; invoke(t33221, NM(148), SITE(21523), nullptr, uint32_t(0)); });
{ double X_17842 = (std::ceil((a2_17830 / 3.0)) * 3.0);
for (; (X_17842 < b_17831); (void)(X_17842 = (X_17842 + 3.0))) {
{
(void)({ const Value t33223 = c2_17167->v; ({ const Value t33224[] = {f2104(Value(X_17842), Value(z0_17834), carX_17194, s2_17190, f3_17188, dz_17180), Value((f2105(({ const Value t33225 = world_17169; ({ const Value t33226[] = {Value(X_17842)}; invoke(t33225, NM(481), SITE(21524), t33226, uint32_t(1)); }); }), Value(z0_17834), yh_17196, H0_17193, f3_17188, dz_17180) + 1.5))}; invoke(t33223, NM(149), SITE(21525), t33224, uint32_t(2)); }); });
(void)({ const Value t33227 = c2_17167->v; ({ const Value t33228[] = {f2104(Value(X_17842), z1_17837, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t33229 = world_17169; ({ const Value t33230[] = {Value(X_17842)}; invoke(t33229, NM(481), SITE(21526), t33230, uint32_t(1)); }); }), z1_17837, yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t33227, NM(62), SITE(21527), t33228, uint32_t(2)); }); });
}
} }
for (Walk t33231(listed({Value(52.0), Value(45.0), Value(40.0)})); t33231.next();) { Value z_17843 = t33231.now();
{ double i_17844 = 0.0;
for (; (i_17844 <= n3_17833); (i_17844 = (i_17844 + 1.0))) {
{
Value X_17845 = element(XS_17832, i_17844);
(void)({ const Value t33233 = c2_17167->v; const Value t33234 = element(t33233, (truthy(i_17844) ? TX(56) : TX(57))); ({ const Value t33235[] = {f2104(X_17845, z_17843, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t33236 = world_17169; ({ const Value t33237[] = {X_17845}; invoke(t33236, NM(481), SITE(21528), t33237, uint32_t(1)); }); }), z_17843, yh_17196, H0_17193, f3_17188, dz_17180))}; call(t33234, t33233, t33235, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33241 = c2_17167->v; ({ const Value t33240 = ({ const Value t33238[] = {G.BLACK6_1412, Value((0.13 * (1.0 - num(({ const Value t33239[] = {Value(((num(smear_17261->v) - 0.6) / 0.6))}; call(G.clamp_24, undefined, t33239, uint32_t(1)); })))))}; call(G.css_1335, undefined, t33238, uint32_t(2)); }); set(t33241, NM(146), t33240, SITE(21529)); t33240; }); });
(void)({ const double t33242 = 0.7; set(c2_17167->v, NM(147), Value(t33242), SITE(21530)); t33242; });
(void)({ const Value t33243 = c2_17167->v; invoke(t33243, NM(150), SITE(21531), nullptr, uint32_t(0)); });
(void)({ const Value t33244 = c2_17167->v; invoke(t33244, NM(148), SITE(21532), nullptr, uint32_t(0)); });
{ double i_17846 = 0.0;
for (; (i_17846 <= n3_17833); (i_17846 = (i_17846 + 1.0))) {
{
Value X_17847 = element(XS_17832, i_17846);
(void)({ const Value t33246 = c2_17167->v; const Value t33247 = element(t33246, (truthy(i_17846) ? TX(56) : TX(57))); ({ const Value t33248[] = {f2104(X_17847, z1_17837, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(({ const Value t33249 = world_17169; ({ const Value t33250[] = {X_17847}; invoke(t33249, NM(481), SITE(21533), t33250, uint32_t(1)); }); }), Value(0.12)), z1_17837, yh_17196, H0_17193, f3_17188, dz_17180))}; call(t33247, t33246, t33248, uint32_t(2)); }); });
}
} }
(void)({ Value t33254 = c2_17167->v; ({ const Value t33253 = ({ const Value t33251[] = {({ const Value t33252[] = {line8_17256->v, get(L2_17220->v, NM(287), SITE(21534)), Value(0.3)}; call(G.mixc_1336, undefined, t33252, uint32_t(3)); }), Value(0.8)}; call(G.css_1335, undefined, t33251, uint32_t(2)); }); set(t33254, NM(146), t33253, SITE(21535)); t33253; }); });
(void)({ const double t33255 = 1.2; set(c2_17167->v, NM(147), Value(t33255), SITE(21536)); t33255; });
(void)({ const Value t33256 = c2_17167->v; invoke(t33256, NM(150), SITE(21537), nullptr, uint32_t(0)); });
return undefined;
}
// function 52250
Value w1990(const Call& c) { (void)c;     Value q2_18311 = c[0]; Value r_18312 = c[1]; 
return add(q2_18311, element(r_18312, 1.0));
}
// function 53430
Value w2078(const Call& c) { (void)c;   Box* o_18901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18902 = c.fn->held_()[1]; const Value H5_18903 = c.fn->held_()[2]; const Value beam2_18904 = c.fn->held_()[3]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value world_17169 = c.fn->held_()[15]; Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17168 = c.fn->held_()[31]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17170 = c.fn->held_()[34]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return f2079(o_18901->v, z_18902, H5_18903, beam2_18904, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, c2_17167, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
}
// sees3 50189
Value f2128(Value q2_19189, Box* moves_19185) { 
return Value(function(w2129, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19185), 0), q2_19189}, 2));
}
// verge5 55594
Value f2287(double s2_20111, Value i_20083, Value sc_20081, Value out7_20085) { Globals& G = *now_; 
double d_20112 = (s2_20111 - num(get(i_20083, NM(283), SITE(24511)))); Value a3_20113 = add(f2284(Value(s2_20111), sc_20081, out7_20085), Value(0.55)); double b_20114 = (({ Value t38276 = ({ const Value t38275[] = {Value(d_20112)}; call(G.slip_571, undefined, t38275, uint32_t(1)); }); (num(t38276) * num(get(G.YARD_839, NM(747), SITE(24512)))); }) - 1.75);
return listed({a3_20113, Value(Jmax(num(a3_20113), b_20114))});
}
// function 55651
Value w2291(const Call& c) { (void)c;     Value v_20191 = c[0]; 
return Value((num(v_20191) * 0.74));
}
// r 55754
Value f2298(double n4_20265, Value w_20256, Value i_20257) { Globals& G = *now_; 
return ({ const Value t38530[] = {get(w_20256, NM(296), SITE(24597)), Value(1471.0), ({ const Value t38531 = get(i_20257, NM(296), SITE(24598)); truthy(t38531) ? t38531 : Value(double(i32(num(get(i_20257, NM(283), SITE(24599)))) | i32(0.0))); }), Value(n4_20265)}; call(G.hash_28, undefined, t38530, uint32_t(4)); });
}
// sand 56552
Value f2347(Value K_20653, Value z_20654, Value i0_20655, Value N8_20656, Value x02_20657, Value dx_20658, Value SP_20659, Value Y_20660, Value tint4_20661) { Globals& G = *now_; if (missing(tint4_20661)) tint4_20661 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t39270 = K_20653; needObject(t39270); Value c2_20662 = get(t39270, NM(127), SITE(25059)); Value L2_20663 = get(t39270, NM(97), SITE(25060)); Value css11_20664 = get(t39270, NM(359), SITE(25061)); Value mixc12_20665 = get(t39270, NM(360), SITE(25062)); Value tone3_20666 = get(t39270, NM(408), SITE(25063)); Value world_20667 = get(t39270, NM(308), SITE(25064)); Value PY_20668 = get(t39270, NM(420), SITE(25065)); Value on13_20669 = Value(array()); Value sd_20670 = get(world_20667, NM(296), SITE(25066)); double first3_20671 = double(i32(num(i0_20655)) & i32(1.0));
{ double i_20675 = first3_20671;
for (; less(Value(i_20675), N8_20656, 0); (void)(i_20675 = (i_20675 + 2.0))) {
{
double X_20676 = (num(add(i0_20655, Value(i_20675))) * num(dx_20658));
(void)({ const Value t39272 = on13_20669; ({ const Value t39273[] = {(((less(({ const Value t39274 = world_20667; ({ const Value t39275[] = {Value(X_20676), Value(function(w2348, "", 1, {}, 2))}; invoke(t39274, NM(424), SITE(25067), t39275, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t39276 = get(K_20653, NM(287), SITE(25068)); ({ const Value t39277[] = {Value(X_20676), Value(95.0)}; invoke(t39276, NM(6), SITE(25069), t39277, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t39278 = get(K_20653, NM(287), SITE(25070)); ({ const Value t39279[] = {Value(X_20676), z_20654}; invoke(t39278, NM(428), SITE(25071), t39279, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_20657, Value((i_20675 * num(SP_20659)))), element(Y_20660, i_20675), Value(X_20676), Value(i_20675)}) : null)}; invoke(t39272, NM(5), SITE(25072), t39273, uint32_t(1)); }); });
}
} }
Value runs4_20672 = Value(array());
Value l_20673 = Value(array());
for (Walk t39280(({ Arr* t39281 = array(2); spread(t39281, on13_20669); t39281->push(null); Value{t39281}; })); t39280.next();) { Value p_20678 = t39280.now();
{
if (truthy(p_20678)) {
(void)({ const Value t39282 = l_20673; ({ const Value t39283[] = {p_20678}; invoke(t39282, NM(5), SITE(25073), t39283, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_20673, SITE(25074)), Value(3.0), 1)) {
(void)({ const Value t39284 = runs4_20672; ({ const Value t39285[] = {l_20673}; invoke(t39284, NM(5), SITE(25075), t39285, uint32_t(1)); }); });
}
(void)(l_20673 = Value(array()));
}
}
}
}
double z2_20674 = (less(z_20654, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t39286(runs4_20672); t39286.next();) { Value q2_20679 = t39286.now();
{
Value n3_20680 = lengthOf(q2_20679, SITE(25076)); bool a2_20681 = less(element(element(q2_20679, 0.0), 3.0), Value(2.0), 1); bool b_20682 = ({ Value t39287 = element(element(q2_20679, (num(n3_20680) - 1.0)), 3.0); less(t39287, Value((num(N8_20656) - 3.0)), 0); });
{ double i_20684 = 0.0;
for (; ((i_20684 < 4.0) && ({ double t39289 = i_20684; (t39289 < double(i32(num(n3_20680)) >> (u32(1.0) & 31))); })); (i_20684 = (i_20684 + 1.0))) {
for (Walk t39290(listed({listed({element(q2_20679, i_20684), Value(a2_20681)}), listed({element(q2_20679, ({ double t39292 = (num(n3_20680) - 1.0); (t39292 - i_20684); })), Value(b_20682)})})); t39290.next();) { const Value t39291 = listOf(t39290.now()); Value p_20685 = element(t39291, 0.0); Value cut3_20686 = element(t39291, 1.0);
if (truthy(cut3_20686)) {
(void)({ const Value t39299 = ({ const Value t39293[] = {Value(({ Value t39297 = element(p_20685, 1.0); Jmax(num(t39297), num(({ const Value t39294[] = {({ const Value t39295 = get(K_20653, NM(287), SITE(25077)); ({ const Value t39296[] = {element(p_20685, 2.0), Value(z2_20674)}; invoke(t39295, NM(6), SITE(25078), t39296, uint32_t(2)); }); }), Value(z2_20674)}; call(PY_20668, undefined, t39294, uint32_t(2)); }))); })), element(p_20685, 1.0), ({ Value t39298 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t39298, i_20684); })}; call(G.mix_25, undefined, t39293, uint32_t(3)); }); put(p_20685, Value(1.0), t39299); t39299; });
}
}
} }
if (less(z_20654, Value(80.0), 0)) {
{
(void)({ const Value t39300 = c2_20662; invoke(t39300, NM(148), SITE(25079), nullptr, uint32_t(0)); });
(void)({ const Value t39301 = q2_20679; ({ const Value t39302[] = {Value(function(w2349, "", 2, {c2_20662}, 2))}; invoke(t39301, NM(12), SITE(25080), t39302, uint32_t(1)); }); });
for (Walk t39303(({ const Value t39305 = ({ const Value t39304 = q2_20679; invoke(t39304, NM(358), SITE(25081), nullptr, uint32_t(0)); }); invoke(t39305, NM(160), SITE(25082), nullptr, uint32_t(0)); })); t39303.next();) { Value p_20689 = t39303.now();
(void)({ const Value t39306 = c2_20662; ({ const Value t39307[] = {element(p_20689, 0.0), ({ Value t39312 = ({ const Value t39308[] = {({ const Value t39309 = get(K_20653, NM(287), SITE(25083)); ({ const Value t39310[] = {element(p_20689, 2.0), Value(z2_20674)}; invoke(t39309, NM(6), SITE(25084), t39310, uint32_t(2)); }); }), Value(z2_20674)}; call(PY_20668, undefined, t39308, uint32_t(2)); }); add(t39312, Value((2.0 * num(({ const Value t39311[] = {sd_20670, Value(1971.0), Value((num(element(p_20689, 2.0)) / 9.0))}; call(G.noise_29, undefined, t39311, uint32_t(3)); }))))); })}; invoke(t39306, NM(62), SITE(25085), t39307, uint32_t(2)); }); });
}
(void)({ const Value t39313 = c2_20662; invoke(t39313, NM(158), SITE(25086), nullptr, uint32_t(0)); });
(void)({ const Value t39318 = ({ const Value t39314[] = {({ const Value t39315[] = {z_20654, ({ const Value t39316 = L2_20663; ({ const Value t39317[] = {element(tint4_20661, 0.0)}; invoke(t39316, NM(393), SITE(25087), t39317, uint32_t(1)); }); })}; call(tone3_20666, undefined, t39315, uint32_t(2)); })}; call(css11_20664, undefined, t39314, uint32_t(1)); }); set(c2_20662, NM(49), t39318, SITE(25088)); t39318; });
(void)({ const Value t39319 = c2_20662; invoke(t39319, NM(74), SITE(25089), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t39320 = c2_20662; invoke(t39320, NM(148), SITE(25090), nullptr, uint32_t(0)); });
(void)({ const Value t39321 = q2_20679; ({ const Value t39322[] = {Value(function(w2351, "", 2, {c2_20662}, 2))}; invoke(t39321, NM(12), SITE(25091), t39322, uint32_t(1)); }); });
for (Walk t39323(({ const Value t39325 = ({ const Value t39324 = q2_20679; invoke(t39324, NM(358), SITE(25092), nullptr, uint32_t(0)); }); invoke(t39325, NM(160), SITE(25093), nullptr, uint32_t(0)); })); t39323.next();) { Value p_20693 = t39323.now();
(void)({ const Value t39326 = c2_20662; ({ const Value t39327[] = {element(p_20693, 0.0), add(({ const Value t39328[] = {({ const Value t39329 = get(K_20653, NM(287), SITE(25094)); ({ const Value t39330[] = {element(p_20693, 2.0), Value(z2_20674)}; invoke(t39329, NM(6), SITE(25095), t39330, uint32_t(2)); }); }), Value(z2_20674)}; call(PY_20668, undefined, t39328, uint32_t(2)); }), Value(1.0))}; invoke(t39326, NM(62), SITE(25096), t39327, uint32_t(2)); }); });
}
(void)({ const Value t39331 = c2_20662; invoke(t39331, NM(158), SITE(25097), nullptr, uint32_t(0)); });
(void)({ const Value t39336 = ({ const Value t39332[] = {({ const Value t39333[] = {Value(95.0), ({ const Value t39334 = L2_20663; ({ const Value t39335[] = {element(tint4_20661, 1.0)}; invoke(t39334, NM(393), SITE(25098), t39335, uint32_t(1)); }); })}; call(tone3_20666, undefined, t39333, uint32_t(2)); })}; call(css11_20664, undefined, t39332, uint32_t(1)); }); set(c2_20662, NM(49), t39336, SITE(25099)); t39336; });
(void)({ const Value t39337 = c2_20662; invoke(t39337, NM(74), SITE(25100), nullptr, uint32_t(0)); });
(void)({ const Value t39338 = c2_20662; invoke(t39338, NM(148), SITE(25101), nullptr, uint32_t(0)); });
(void)({ const Value t39339 = q2_20679; ({ const Value t39340[] = {Value(function(w2352, "", 2, {c2_20662}, 2))}; invoke(t39339, NM(12), SITE(25102), t39340, uint32_t(1)); }); });
for (Walk t39341(({ const Value t39343 = ({ const Value t39342 = q2_20679; invoke(t39342, NM(358), SITE(25103), nullptr, uint32_t(0)); }); invoke(t39343, NM(160), SITE(25104), nullptr, uint32_t(0)); })); t39341.next();) { Value p_20696 = t39341.now();
(void)({ const Value t39344 = c2_20662; ({ const Value t39345[] = {element(p_20696, 0.0), add(({ Value t39346 = element(p_20696, 1.0); add(t39346, Value(f2350(p_20696, K_20653, sd_20670))); }), Value(1.6))}; invoke(t39344, NM(62), SITE(25105), t39345, uint32_t(2)); }); });
}
(void)({ const Value t39347 = c2_20662; invoke(t39347, NM(158), SITE(25106), nullptr, uint32_t(0)); });
(void)({ const Value t39352 = ({ const Value t39348[] = {({ const Value t39349[] = {Value(95.0), ({ const Value t39350 = L2_20663; ({ const Value t39351[] = {element(tint4_20661, 2.0)}; invoke(t39350, NM(393), SITE(25107), t39351, uint32_t(1)); }); })}; call(tone3_20666, undefined, t39349, uint32_t(2)); }), Value(0.8)}; call(css11_20664, undefined, t39348, uint32_t(2)); }); set(c2_20662, NM(49), t39352, SITE(25108)); t39352; });
(void)({ const Value t39353 = c2_20662; invoke(t39353, NM(74), SITE(25109), nullptr, uint32_t(0)); });
(void)({ const Value t39354 = c2_20662; invoke(t39354, NM(148), SITE(25110), nullptr, uint32_t(0)); });
(void)({ const Value t39355 = q2_20679; ({ const Value t39356[] = {Value(function(w2353, "", 2, {c2_20662}, 2))}; invoke(t39355, NM(12), SITE(25111), t39356, uint32_t(1)); }); });
for (Walk t39357(({ const Value t39359 = ({ const Value t39358 = q2_20679; invoke(t39358, NM(358), SITE(25112), nullptr, uint32_t(0)); }); invoke(t39359, NM(160), SITE(25113), nullptr, uint32_t(0)); })); t39357.next();) { Value p_20699 = t39357.now();
(void)({ const Value t39360 = c2_20662; ({ const Value t39361[] = {element(p_20699, 0.0), Value(({ double t39362 = (num(element(p_20699, 1.0)) - 0.4); (t39362 + (f2350(p_20699, K_20653, sd_20670) * 0.7)); }))}; invoke(t39360, NM(62), SITE(25114), t39361, uint32_t(2)); }); });
}
(void)({ const Value t39363 = c2_20662; invoke(t39363, NM(158), SITE(25115), nullptr, uint32_t(0)); });
(void)({ const Value t39366 = ({ const Value t39364[] = {({ const Value t39365[] = {get(L2_20663, NM(92), SITE(25116)), G.WHITE11_1556, Value((0.8 * num(get(L2_20663, NM(389), SITE(25117)))))}; call(mixc12_20665, undefined, t39365, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L2_20663, NM(389), SITE(25118))))))}; call(css11_20664, undefined, t39364, uint32_t(2)); }); set(c2_20662, NM(49), t39366, SITE(25119)); t39366; });
(void)({ const Value t39367 = c2_20662; invoke(t39367, NM(74), SITE(25120), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// path4 59000
Value f2394(Value c2_21050, Value l1_21080, Value r12_21081, Value l2_21082, Value r22_21083, Value ya_21084, Value yb_21085, Value yc_21086, Value yd_21087) { 
(void)({ const Value t40359 = c2_21050; invoke(t40359, NM(148), SITE(25697), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = c2_21050; ({ Arr* t40361 = array(1); spread(t40361, f2393(0.0, 0.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)); const Value t40361r = invoke(t40360, NM(149), SITE(25698), t40361->a, uint32_t(t40361->n)); keep(t40361); t40361r; }); });
(void)({ const Value t40362 = c2_21050; ({ Arr* t40363 = array(1); spread(t40363, f2393(1.0, 0.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)); const Value t40363r = invoke(t40362, NM(62), SITE(25699), t40363->a, uint32_t(t40363->n)); keep(t40363); t40363r; }); });
(void)({ const Value t40364 = c2_21050; ({ Arr* t40365 = array(1); spread(t40365, f2393(1.0, 1.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)); const Value t40365r = invoke(t40364, NM(62), SITE(25700), t40365->a, uint32_t(t40365->n)); keep(t40365); t40365r; }); });
(void)({ const Value t40366 = c2_21050; ({ Arr* t40367 = array(1); spread(t40367, f2393(0.0, 1.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)); const Value t40367r = invoke(t40366, NM(62), SITE(25701), t40367->a, uint32_t(t40367->n)); keep(t40367); t40367r; }); });
(void)({ const Value t40368 = c2_21050; invoke(t40368, NM(158), SITE(25702), nullptr, uint32_t(0)); });
return undefined;
}
// skyline2 59462
Value f2433(Value K_21413, Value z_21414, Value i0_21415, Value N8_21416, Value x02_21417, Value dx_21418, Value SP_21419, Value Y_21420, Value key7_21421) { Globals& G = *now_; if (missing(key7_21421)) key7_21421 = TX(1665); 
const Value t40892 = K_21413; needObject(t40892); Value c2_21422 = get(t40892, NM(127), SITE(26040)); Value L2_21423 = get(t40892, NM(97), SITE(26041)); Value css11_21424 = get(t40892, NM(359), SITE(26042)); Value mixc12_21425 = get(t40892, NM(360), SITE(26043)); Value tone3_21426 = get(t40892, NM(408), SITE(26044)); Value world_21427 = get(t40892, NM(308), SITE(26045)); Value G14_21428 = element(G.GRID_1724, z_21414);
if (!truthy(G14_21428)) {
return undefined;
}
Value sd_21429 = get(world_21427, NM(296), SITE(26046)); double m3_21430 = ({ Value t40893 = get(K_21413, NM(101), SITE(26047)); (num(t40893) / num(add(z_21414, get(K_21413, NM(409), SITE(26048))))); }); Value air_21431 = ({ const Value t40894 = K_21413; ({ const Value t40895[] = {z_21414}; invoke(t40894, NM(415), SITE(26049), t40895, uint32_t(1)); }); }); double dim6_21432 = (0.06 + (0.5 * (1.0 - num(get(L2_21423, NM(389), SITE(26050)))))); double k_21433 = Jmax(0.35, (1.0 - num(air_21431))); double sun_21434 = ((std::sin(({ Value t40898 = get(get(get(K_21413, NM(432), SITE(26051)), NM(388), SITE(26052)), NM(438), SITE(26053)); (num(t40898) - (num(({ const Value t40896 = world_21427; ({ const Value t40897[] = {get(K_21413, NM(283), SITE(26054))}; invoke(t40896, NM(526), SITE(26055), t40897, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0));
double top2_21435 = (num(get(K_21413, NM(705), SITE(26056))) - 300.0); Value gl_21436 = ({ const Value t40899 = G.GLASS4_1723; ({ const Value t40900[] = {Value(function(w2434, "", 1, {c2_21422, Value(top2_21435), K_21413, mixc12_21425, tone3_21426, z_21414, L2_21423, Value(dim6_21432), css11_21424}, 2))}; invoke(t40899, NM(41), SITE(26057), t40900, uint32_t(1)); }); }); Value wall4_21437 = ({ const Value t40901 = G.BODY2_1722; ({ const Value t40902[] = {Value(function(w2435, "", 1, {css11_21424, mixc12_21425, tone3_21426, z_21414, L2_21423, Value(dim6_21432)}, 2))}; invoke(t40901, NM(41), SITE(26058), t40902, uint32_t(1)); }); }); Value side7_21438 = ({ const Value t40903 = G.BODY2_1722; ({ const Value t40904[] = {Value(function(w2436, "", 1, {css11_21424, mixc12_21425, tone3_21426, z_21414, L2_21423, Value(dim6_21432)}, 2))}; invoke(t40903, NM(41), SITE(26059), t40904, uint32_t(1)); }); }); Value dark4_21439 = ({ const Value t40905[] = {({ const Value t40906[] = {({ const Value t40907[] = {z_21414, ({ const Value t40908 = L2_21423; ({ const Value t40909[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t40908, NM(393), SITE(26060), t40909, uint32_t(1)); }); })}; call(tone3_21426, undefined, t40907, uint32_t(2)); }), get(L2_21423, NM(287), SITE(26061)), Value((dim6_21432 + 0.1))}; call(mixc12_21425, undefined, t40906, uint32_t(3)); })}; call(css11_21424, undefined, t40905, uint32_t(1)); }); Value beacon3_21440 = Value(array());
for (Walk t40910(({ const Value t40912 = element(f2426(K_21413, key7_21421), z_21414); truthy(t40912) ? t40912 : Value(array()); })); t40910.next();) { const Value t40911 = t40910.now(); needObject(t40911); Value r_21446 = get(t40911, NM(313), SITE(26062)); Value i_21447 = get(t40911, NM(302), SITE(26063)); Value X_21448 = get(t40911, NM(300), SITE(26064)); Value lk_21449 = get(t40911, NM(1515), SITE(26065)); Value w_21450 = get(t40911, NM(32), SITE(26066)); Value h4_21451 = get(t40911, NM(103), SITE(26067)); Value x_21452 = get(t40911, NM(0), SITE(26068)); Value W6_21453 = get(t40911, NM(746), SITE(26069)); Value H5_21454 = get(t40911, NM(349), SITE(26070)); Value y_21455 = get(t40911, NM(33), SITE(26071)); Value t_21456 = get(t40911, NM(89), SITE(26072)); Value glass3_21457 = get(t40911, NM(392), SITE(26073)); Value u_21458 = get(t40911, NM(827), SITE(26074)); Value kind3_21459 = get(t40911, NM(9), SITE(26075)); Value cw_21460 = get(t40911, NM(712), SITE(26076)); Value cr_21461 = get(t40911, NM(1516), SITE(26077)); Value form_21462 = get(t40911, NM(498), SITE(26078)); Value low9_21463 = get(t40911, NM(565), SITE(26079));
{
if (less(z_21414, Value(600.0), 0)) {
{
double D9_21469 = Jmin(num(w_21450), 20.0); Value l_21470 = (({ Value t40917 = add(x_21452, W6_21453); less(t40917, ({ const Value t40915 = K_21413; ({ const Value t40916[] = {get(K_21413, NM(283), SITE(26082)), z_21414}; invoke(t40915, NM(419), SITE(26083), t40916, uint32_t(2)); }); }), 0); }) ? add(x_21452, W6_21453) : (less(x_21452, ({ const Value t40913 = K_21413; ({ const Value t40914[] = {get(K_21413, NM(283), SITE(26080)), z_21414}; invoke(t40913, NM(419), SITE(26081), t40914, uint32_t(2)); }); }), 1) ? x_21452 : null));
if (!equal(l_21470, null)) {
{
Value x2_21471 = ({ const Value t40918 = K_21413; ({ const Value t40919[] = {add(X_21448, (equal(l_21470, x_21452) ? Value(0.0) : w_21450)), add(z_21414, Value(D9_21469))}; invoke(t40918, NM(419), SITE(26084), t40919, uint32_t(2)); }); }); double q2_21472 = ({ Value t40921 = add(z_21414, get(K_21413, NM(409), SITE(26085))); (num(t40921) / num(({ Value t40920 = add(z_21414, Value(D9_21469)); add(t40920, get(K_21413, NM(409), SITE(26086))); }))); }); Value y2_21473 = ({ Value t40922 = get(K_21413, NM(705), SITE(26087)); add(t40922, Value(((num(t_21456) - num(get(K_21413, NM(705), SITE(26088)))) * q2_21472))); });
(void)({ const Value t40923 = c2_21422; invoke(t40923, NM(148), SITE(26089), nullptr, uint32_t(0)); });
(void)({ const Value t40924 = c2_21422; ({ const Value t40925[] = {l_21470, t_21456}; invoke(t40924, NM(149), SITE(26090), t40925, uint32_t(2)); }); });
(void)({ const Value t40926 = c2_21422; ({ const Value t40927[] = {x2_21471, y2_21473}; invoke(t40926, NM(62), SITE(26091), t40927, uint32_t(2)); }); });
(void)({ const Value t40928 = c2_21422; ({ const Value t40929[] = {x2_21471, Value(Jmin(num(y_21455), num(add(low9_21463, Value(2.0)))))}; invoke(t40928, NM(62), SITE(26092), t40929, uint32_t(2)); }); });
(void)({ const Value t40930 = c2_21422; ({ const Value t40931[] = {l_21470, Value(Jmin(num(y_21455), num(add(low9_21463, Value(2.0)))))}; invoke(t40930, NM(62), SITE(26093), t40931, uint32_t(2)); }); });
(void)({ const Value t40932 = c2_21422; invoke(t40932, NM(158), SITE(26094), nullptr, uint32_t(0)); });
(void)({ const Value t40933 = ((((equal(l_21470, x_21452) ? (-1.0) : 1.0) == sun_21434) && less(get(L2_21423, NM(388), SITE(26095)), Value(0.3), 1)) ? element(wall4_21437, Jmod(num(add(u_21458, Value(5.0))), 7.0)) : element(side7_21438, u_21458)); set(c2_21422, NM(49), t40933, SITE(26096)); t40933; });
(void)({ const Value t40934 = c2_21422; invoke(t40934, NM(74), SITE(26097), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t40935 = (truthy(glass3_21457) ? element(gl_21436, Jmod(num(u_21458), 4.0)) : element(wall4_21437, u_21458)); set(c2_21422, NM(49), t40935, SITE(26098)); t40935; });
(void)({ const Value t40936 = c2_21422; invoke(t40936, NM(148), SITE(26099), nullptr, uint32_t(0)); });
Value a2_21464 = x_21452; Value b_21465 = W6_21453; Value tt_21466 = t_21456;
double foot7_21467 = Jmin(num(y_21455), num(add(low9_21463, Value(2.0)))); double Hs_21468 = (foot7_21467 - num(t_21456));
if (less(form_21462, Value(0.2), 0)) {
{
(void)({ const Value t40937 = c2_21422; ({ const Value t40938[] = {x_21452, Value(foot7_21467)}; invoke(t40937, NM(149), SITE(26100), t40938, uint32_t(2)); }); });
(void)({ const Value t40939 = c2_21422; ({ const Value t40940[] = {x_21452, add(t_21456, Value((10.0 * m3_21430)))}; invoke(t40939, NM(62), SITE(26101), t40940, uint32_t(2)); }); });
(void)({ const Value t40941 = c2_21422; ({ const Value t40942[] = {add(x_21452, Value((num(W6_21453) * 0.4))), t_21456}; invoke(t40941, NM(62), SITE(26102), t40942, uint32_t(2)); }); });
(void)({ const Value t40943 = c2_21422; ({ const Value t40944[] = {add(x_21452, W6_21453), t_21456}; invoke(t40943, NM(62), SITE(26103), t40944, uint32_t(2)); }); });
(void)({ const Value t40945 = c2_21422; ({ const Value t40946[] = {add(x_21452, W6_21453), Value(foot7_21467)}; invoke(t40945, NM(62), SITE(26104), t40946, uint32_t(2)); }); });
(void)({ const Value t40947 = c2_21422; invoke(t40947, NM(158), SITE(26105), nullptr, uint32_t(0)); });
}
} else {
if (less(form_21462, Value(0.42), 0)) {
{
(void)({ const Value t40948 = c2_21422; ({ const Value t40949[] = {x_21452, add(t_21456, Value((num(H5_21454) * 0.3))), W6_21453, Value(Jmax(0.0, (Hs_21468 - (num(H5_21454) * 0.3))))}; invoke(t40948, NM(391), SITE(26106), t40949, uint32_t(4)); }); });
(void)({ const Value t40950 = c2_21422; ({ const Value t40951[] = {add(x_21452, Value((num(W6_21453) * 0.14))), t_21456, Value((num(W6_21453) * 0.72)), Value((num(H5_21454) * 0.32))}; invoke(t40950, NM(391), SITE(26107), t40951, uint32_t(4)); }); });
}
} else {
if (less(form_21462, Value(0.56), 0)) {
{
double R3_21474 = (num(W6_21453) * 0.3);
(void)({ const Value t40952 = c2_21422; ({ const Value t40953[] = {x_21452, Value(foot7_21467)}; invoke(t40952, NM(149), SITE(26108), t40953, uint32_t(2)); }); });
(void)({ const Value t40954 = c2_21422; ({ const Value t40955[] = {x_21452, add(t_21456, Value(R3_21474))}; invoke(t40954, NM(62), SITE(26109), t40955, uint32_t(2)); }); });
(void)({ const Value t40956 = c2_21422; ({ const Value t40957[] = {x_21452, t_21456, add(x_21452, Value(R3_21474)), t_21456}; invoke(t40956, NM(157), SITE(26110), t40957, uint32_t(4)); }); });
(void)({ const Value t40958 = c2_21422; ({ const Value t40959[] = {Value((num(add(x_21452, W6_21453)) - R3_21474)), t_21456}; invoke(t40958, NM(62), SITE(26111), t40959, uint32_t(2)); }); });
(void)({ const Value t40960 = c2_21422; ({ const Value t40961[] = {add(x_21452, W6_21453), t_21456, add(x_21452, W6_21453), add(t_21456, Value(R3_21474))}; invoke(t40960, NM(157), SITE(26112), t40961, uint32_t(4)); }); });
(void)({ const Value t40962 = c2_21422; ({ const Value t40963[] = {add(x_21452, W6_21453), Value(foot7_21467)}; invoke(t40962, NM(62), SITE(26113), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_21422; invoke(t40964, NM(158), SITE(26114), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t40965 = c2_21422; ({ const Value t40966[] = {x_21452, t_21456, W6_21453, Value(Jmax(1.0, Hs_21468))}; invoke(t40965, NM(391), SITE(26115), t40966, uint32_t(4)); }); });
}
}
}
if ((less(z_21414, Value(400.0), 1) || less(get(L2_21423, NM(79), SITE(26116)), Value(0.6), 1))) {
(void)({ const Value t40967[] = {Value(function(w2437, "", 0, {c2_21422}, 2))}; call(G.plain_236, undefined, t40967, uint32_t(1)); });
} else {
(void)({ const Value t40968 = c2_21422; invoke(t40968, NM(74), SITE(26117), nullptr, uint32_t(0)); });
}
if ((less(form_21462, Value(0.42), 0) && less(form_21462, Value(0.2), 3))) {
{
(void)(a2_21464 = add(x_21452, Value((num(W6_21453) * 0.14))));
(void)(b_21465 = Value((num(W6_21453) * 0.72)));
(void)(tt_21466 = t_21456);
}
}
(void)({ const Value t40969[] = {K_21413, kind3_21459, a2_21464, add(tt_21466, Value((2.0 * m3_21430))), b_21465, Value((({ double t40970 = (num(low9_21463) - num(tt_21466)); Jmin(t40970, (num(H5_21454) * ((less(form_21462, Value(0.42), 0) && less(form_21462, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_21430))), cw_21460, cr_21461, Value(({ double t40971 = ((truthy(glass3_21457) ? 0.85 : 0.75) * k_21433); (t40971 * (0.12 + (0.88 * num(get(L2_21423, NM(389), SITE(26118)))))); })), i_21447}; call(G.cover2_1718, undefined, t40969, uint32_t(10)); });
if ((less(form_21462, Value(0.42), 0) && less(form_21462, Value(0.2), 3))) {
(void)({ const Value t40972[] = {K_21413, kind3_21459, x_21452, add(t_21456, Value((num(H5_21454) * 0.3))), W6_21453, Value(({ double t40974 = ({ double t40973 = (num(low9_21463) - num(t_21456)); (t40973 - (num(H5_21454) * 0.3)); }); Jmin(t40974, (num(H5_21454) * 0.7)); })), cw_21460, cr_21461, Value(((0.8 * k_21433) * (0.12 + (0.88 * num(get(L2_21423, NM(389), SITE(26119))))))), add(i_21447, Value(1.0))}; call(G.cover2_1718, undefined, t40972, uint32_t(10)); });
}
(void)({ const Value t40975[] = {K_21413, a2_21464, add(tt_21466, Value((3.0 * m3_21430))), b_21465, Value(((num(low9_21463) - num(tt_21466)) - (3.0 * m3_21430))), cw_21460, cr_21461, add(Value((num(i_21447) * 7.0)), z_21414), Value((k_21433 * (truthy(glass3_21457) ? 0.9 : 0.8)))}; call(G.nightly_1721, undefined, t40975, uint32_t(9)); });
if ((m3_21430 > 0.8)) {
{
Value q2_21475 = ({ const Value t40976[] = {Value(8.0)}; call(r_21446, undefined, t40976, uint32_t(1)); });
if (less(q2_21475, Value(0.5), 0)) {
{
(void)({ const Value t40977 = dark4_21439; set(c2_21422, NM(49), t40977, SITE(26120)); t40977; });
(void)({ const Value t40978 = c2_21422; ({ const Value t40979[] = {add(x_21452, Value((num(W6_21453) * (0.2 + (0.3 * num(({ const Value t40980[] = {Value(9.0)}; call(r_21446, undefined, t40980, uint32_t(1)); }))))))), Value((num(t_21456) - (3.0 * m3_21430))), Value((num(W6_21453) * 0.3)), Value(((3.0 * m3_21430) + 0.5))}; invoke(t40978, NM(73), SITE(26121), t40979, uint32_t(4)); }); });
}
} else {
if ((less(q2_21475, Value(0.62), 0) && less(h4_21451, Value(60.0), 1))) {
{
(void)({ const Value t40981 = c2_21422; invoke(t40981, NM(148), SITE(26122), nullptr, uint32_t(0)); });
(void)({ const Value t40982 = c2_21422; ({ const Value t40983[] = {add(x_21452, Value((num(W6_21453) * 0.5))), t_21456}; invoke(t40982, NM(149), SITE(26123), t40983, uint32_t(2)); }); });
(void)({ const Value t40984 = c2_21422; ({ const Value t40985[] = {add(x_21452, Value((num(W6_21453) * 0.5))), Value((num(t_21456) - (13.0 * m3_21430)))}; invoke(t40984, NM(62), SITE(26124), t40985, uint32_t(2)); }); });
(void)({ const Value t40986 = c2_21422; ({ const Value t40987[] = {Value((num(add(x_21452, Value((num(W6_21453) * 0.5)))) - (4.0 * m3_21430))), Value((num(t_21456) - (10.0 * m3_21430)))}; invoke(t40986, NM(149), SITE(26125), t40987, uint32_t(2)); }); });
(void)({ const Value t40988 = c2_21422; ({ const Value t40989[] = {add(add(x_21452, Value((num(W6_21453) * 0.5))), Value((13.0 * m3_21430))), Value((num(t_21456) - (17.0 * m3_21430)))}; invoke(t40988, NM(62), SITE(26126), t40989, uint32_t(2)); }); });
(void)({ const Value t40995 = ({ const Value t40990[] = {({ const Value t40991[] = {({ const Value t40992[] = {z_21414, ({ const Value t40993 = L2_21423; ({ const Value t40994[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t40993, NM(393), SITE(26127), t40994, uint32_t(1)); }); })}; call(tone3_21426, undefined, t40992, uint32_t(2)); }), get(L2_21423, NM(287), SITE(26128)), Value(dim6_21432)}; call(mixc12_21425, undefined, t40991, uint32_t(3)); })}; call(css11_21424, undefined, t40990, uint32_t(1)); }); set(c2_21422, NM(146), t40995, SITE(26129)); t40995; });
(void)({ const double t40996 = Jmax(0.8, (0.5 * m3_21430)); set(c2_21422, NM(147), Value(t40996), SITE(26130)); t40996; });
(void)({ const Value t40997 = c2_21422; invoke(t40997, NM(150), SITE(26131), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_21451, Value(60.0), 0) && ({ Value t40999 = ({ const Value t40998[] = {Value(10.0)}; call(r_21446, undefined, t40998, uint32_t(1)); }); less(t40999, Value((equal(lk_21449, TX(1785)) ? 0.7 : 0.34)), 0); })) && (m3_21430 > 1.5))) {
{
Value col_21476 = ({ const Value t41000[] = {({ const Value t41001 = G.BAND2_1639; ({ const Value t41002[] = {Value(0.0), Value(8.0)}; invoke(t41001, NM(358), SITE(26132), t41002, uint32_t(2)); }); }), ({ const Value t41003[] = {Value(11.0)}; call(r_21446, undefined, t41003, uint32_t(1)); })}; call(G.pickOf_1707, undefined, t41000, uint32_t(2)); }); Value P14_21477 = ({ const Value t41004[] = {K_21413, x_21452, t_21456, Value(m3_21430)}; call(G.pen4_1643, undefined, t41004, uint32_t(4)); });
(void)({ const Value t41005[] = {K_21413, P14_21477, Value((num(w_21450) * 0.12)), Value(0.8), Value((num(w_21450) * 0.76)), Value(4.6), ({ const Value t41006[] = {({ Arr* t41007 = array(5); spread(t41007, get(G.WORD_1649, NM(1518), SITE(26133))); spread(t41007, ({ const Value t41008 = get(G.WORD_1649, NM(1519), SITE(26134)); ({ const Value t41009[] = {Value(0.0), Value(1.0)}; invoke(t41008, NM(358), SITE(26135), t41009, uint32_t(2)); }); })); t41007->push(TX(1793)); t41007->push(TX(1794)); t41007->push(TX(1795)); Value{t41007}; }), ({ const Value t41010[] = {Value(12.0)}; call(r_21446, undefined, t41010, uint32_t(1)); })}; call(G.pickOf_1707, undefined, t41006, uint32_t(2)); }), (less(({ const Value t41011[] = {Value(13.0)}; call(r_21446, undefined, t41011, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_21476), made(SHAPE(419), {({ const Value t41012[] = {K_21413}; call(G.signOn_1708, undefined, t41012, uint32_t(1)); }), (less(({ const Value t41013[] = {Value(13.0)}; call(r_21446, undefined, t41013, uint32_t(1)); }), Value(0.4), 0) ? col_21476 : null), Value(false)})}; call(G.plate2_1658, undefined, t41005, uint32_t(9)); });
}
}
}
}
if ((less(h4_21451, Value(62.0), 1) && less(({ const Value t41014[] = {K_21413}; call(G.eve_1652, undefined, t41014, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t41015 = beacon3_21440; ({ const Value t41016[] = {add(x_21452, Value((num(W6_21453) * 0.06))), t_21456, add(x_21452, Value((num(W6_21453) * 0.94))), t_21456}; invoke(t41015, NM(5), SITE(26136), t41016, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_21440, SITE(26137)))) {
{
double a2_21478 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_21413, NM(90), SITE(26138))) * 2.1)), z_21414))), 2.0))); Value q2_21479 = ({ const Value t41017[] = {Value((1.5 * m3_21430)), Value(0.7), Value(2.2)}; call(G.clamp_24, undefined, t41017, uint32_t(3)); });
(void)({ const Value t41018 = c2_21422; invoke(t41018, NM(148), SITE(26139), nullptr, uint32_t(0)); });
{ double i_21480 = 0.0;
for (; ({ double t41020 = i_21480; less(Value(t41020), lengthOf(beacon3_21440, SITE(26140)), 0); }); (void)(i_21480 = (i_21480 + 2.0))) {
(void)({ const Value t41021 = c2_21422; ({ const Value t41022[] = {Value(({ Value t41023 = element(beacon3_21440, i_21480); (num(t41023) - (num(q2_21479) / 2.0)); })), Value((num(element(beacon3_21440, (i_21480 + 1.0))) - num(q2_21479))), q2_21479, q2_21479}; invoke(t41021, NM(391), SITE(26141), t41022, uint32_t(4)); }); });
} }
(void)({ const Value t41026 = ({ const Value t41024[] = {G.RED5_1636, Value((num(({ const Value t41025[] = {K_21413}; call(G.eve_1652, undefined, t41025, uint32_t(1)); })) * a2_21478))}; call(css11_21424, undefined, t41024, uint32_t(2)); }); set(c2_21422, NM(49), t41026, SITE(26142)); t41026; });
(void)({ const Value t41027 = c2_21422; invoke(t41027, NM(74), SITE(26143), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60472
Value w2536(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22171 = c.fn->held_()[0];  Value X_22173 = c[0]; 
return ({ Value t42915; t42915 = ({ const Value t42917 = ({ const Value t42916[] = {K_22171, X_22173}; call(G.lookAt_1709, undefined, t42916, uint32_t(2)); }); if (t42917.none()) goto L42914; get(t42917, NM(494), SITE(27016)); }); L42914: t42915; });
}
// P14 63008
Value f2628(Value q2_22873, Value K_22856, Value L2_22860) { 
return ({ const Value t44516 = K_22856; ({ const Value t44517[] = {({ const Value t44518 = get(K_22856, NM(97), SITE(28178)); ({ const Value t44519[] = {q2_22873}; invoke(t44518, NM(393), SITE(28179), t44519, uint32_t(1)); }); }), get(L2_22860, NM(287), SITE(28180)), Value(0.12)}; invoke(t44516, NM(360), SITE(28181), t44517, uint32_t(3)); }); });
}
Value w2628(const Call& c) { (void)c; const Value K_22856 = c.fn->held_()[0]; const Value L2_22860 = c.fn->held_()[1]; return Value(f2628(c[0], K_22856, L2_22860)); }
// function 63091
Value w2639(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22935 = c.fn->held_()[0]; const Value d_22936 = c.fn->held_()[1]; const Value a2_22927 = c.fn->held_()[2]; const Value Q_22857 = c.fn->held_()[3]; const double z_22926 = num(c.fn->held_()[4]); const Value K_22856 = c.fn->held_()[5]; const Value j_22937 = c.fn->held_()[6]; const double zz_22938 = num(c.fn->held_()[7]); const Value L2_22860 = c.fn->held_()[8]; const double m3_22928 = num(c.fn->held_()[9]);   
{ Box* e_22939 = box(Value(0.0));
for (bool t44643 = false;; t44643 = true) { if (t44643) { e_22939 = box(e_22939->v); (e_22939->v = Value((num(e_22939->v) + 1.0)));
 } if (!less(e_22939->v, Value(3.0), 0)) break;
{
double C3_22940 = (num(X_22935) - ((num(d_22936) * num(e_22939->v)) * 9.7));
if (((C3_22940 < (num(a2_22927) - 2.0)) || less(Value(C3_22940), add(({ const Value t44644 = Q_22857; ({ const Value t44645[] = {Value(z_22926)}; invoke(t44644, NM(343), SITE(28242), t44645, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t44646[] = {K_22856, glue({TX(1878), Value((equal(e_22939->v, Value(0.0)) ? 1.0 : (equal(e_22939->v, Value(2.0)) ? 2.0 : 0.0))), TX(502), j_22937}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t44647 = K_22856; ({ const Value t44648[] = {Value(C3_22940), Value(zz_22938)}; invoke(t44647, NM(419), SITE(28243), t44648, uint32_t(2)); }); }), ({ const Value t44649 = K_22856; ({ const Value t44650[] = {add(({ const Value t44651 = Q_22857; ({ const Value t44652[] = {Value(C3_22940)}; invoke(t44651, NM(479), SITE(28244), t44652, uint32_t(1)); }); }), Value(0.3)), Value(zz_22938)}; invoke(t44649, NM(420), SITE(28245), t44650, uint32_t(2)); }); }), Value(({ Value t44653 = get(K_22856, NM(101), SITE(28246)); (num(t44653) / num(add(Value(zz_22938), get(K_22856, NM(409), SITE(28247))))); })), Value(function(w2640, "", 1, {Value(reinterpret_cast<uint64_t>(e_22939), 0), j_22937}, 2)), get(L2_22860, NM(79), SITE(28248)), made(SHAPE(445), {Value(less(d_22936, Value(0.0), 0))})}; call(G.lay_5521, undefined, t44646, uint32_t(11)); });
}
} }
(void)({ m3_22928; undefined; });
return undefined;
}
// gems 63536
Value f2703(double z_23221, double cell3_23222, double a2_23223, double b_23224, double share6_23225, Value K_23175, Value Q_23176) { 
return f2589(K_23175, Q_23176, Value(z_23221), made(SHAPE(468), {TX(1857), Value(cell3_23222), Value(share6_23225), listed({Value(a2_23223), Value(b_23224)}), Value(8.0)}));
}
// paint 64183
Value w2775(const Call& c) { (void)c;     Value q2_23697 = c[0]; 
return q2_23697;
}
// function 66554
Value w2880(const Call& c) { (void)c;   const double x_24517 = num(c.fn->held_()[0]); const Value name_24503 = c.fn->held_()[1]; const double h4_24519 = num(c.fn->held_()[2]); const double y_24518 = num(c.fn->held_()[3]); const double post2_24520 = num(c.fn->held_()[4]);  Value d_24521 = c[0]; 
return listed({listed({Value((x_24517 + (((num(d_24521) * num(lengthOf(name_24503, SITE(30503)))) * h4_24519) * 0.24))), Value(((y_24518 - 0.35) - post2_24520))}), listed({Value((x_24517 + (((num(d_24521) * num(lengthOf(name_24503, SITE(30504)))) * h4_24519) * 0.24))), Value((y_24518 - 0.3))})});
}
// function 68791
Value w2944(const Call& c) { (void)c;     Value s2_24982 = c[0]; 
return listed({get(s2_24982, NM(728), SITE(31461)), (truthy(get(s2_24982, NM(375), SITE(31465))) ? get(get(s2_24982, NM(375), SITE(31462)), NM(729), SITE(31463)) : get(s2_24982, NM(729), SITE(31464)))});
}
// afar 69598
Value f3075(Value i_25655, Value a2_25656, Value what_25657) { Globals& G = *now_; 
Value f3_25658 = get(i_25655, NM(498), SITE(32405)); Value H5_25659 = ({ const Value t50532[] = {what_25657}; call(G.hintOf_2118, undefined, t50532, uint32_t(1)); });
(void)f3060(f3_25658);
Value phi_25660 = ({ const Value t50533 = get(H5_25659, NM(478), SITE(32406)); !t50533.none() ? t50533 : Value(0.62); }); double cs2_25661 = std::cos(num(phi_25660)); double sn_25662 = std::sin(num(phi_25660)); double fx2_25663 = std::sin(num(a2_25656)); double fz_25664 = (-std::cos(num(a2_25656))); double rx_25665 = std::cos(num(a2_25656)); double rz_25666 = std::sin(num(a2_25656)); Value ex_25667 = listed({Value(((cs2_25661 * fx2_25663) + (sn_25662 * rx_25665))), Value(((cs2_25661 * fz_25664) + (sn_25662 * rz_25666)))}); Value eb_25668 = listed({Value((((-cs2_25661) * rx_25665) + (sn_25662 * fx2_25663))), Value((((-cs2_25661) * rz_25666) + (sn_25662 * fz_25664)))}); Value at11_25669 = Value(function(w3076, "at11", 3, {ex_25667, eb_25668}, 2));
return made(SHAPE(506), {ex_25667, eb_25668, listed({Value(rx_25665), Value(rz_25666)}), Value(function(w3077, "body", 1, {at11_25669, ex_25667, eb_25668, H5_25659}, 2)), Value(function(w3078, "sheet", 2, {at11_25669, ex_25667, eb_25668}, 2))});
}
// chute 70554
Value f3160(Value A3_26208, Value st4_26209, Value lit6_26210) { if (missing(lit6_26210)) lit6_26210 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_26211 = ({ Value t51321; t51321 = ({ const Value t51322 = get(st4_26209, NM(288), SITE(32834)); if (t51322.none()) goto L51320; get(t51322, NM(1630), SITE(32835)); }); L51320: t51321; }); Value me_26212 = get(get(A3_26208, NM(956), SITE(32836)), NM(824), SITE(32837));
if (((!truthy(q2_26211) || !less(get(q2_26211, NM(1631), SITE(32838)), Value(0.05), 1)) || !truthy(me_26212))) {
return undefined;
}
Value gl_26213 = get(A3_26208, NM(75), SITE(32839)); Value T4_26214 = ({ const Value t51324 = A3_26208; Value t51323 = get(t51324, NM(1632), SITE(32840)); if (!truthy(t51323)) { t51323 = ({ const Value t51325 = Value(function(w3161, "", 0, {gl_26213}, 2)); call(t51325, undefined, nullptr, uint32_t(0)); }); set(t51324, NM(1632), t51323, SITE(32841)); } t51323; }); Value f3_26215 = get(q2_26211, NM(1631), SITE(32842)); double r_26216 = Jmax(0.2, (num(get(q2_26211, NM(313), SITE(32843))) * num(f3_26215))); double s2_26217 = ({ double t51328 = ({ Value t51327 = ({ Value t51326 = get(get(get(A3_26208, NM(32), SITE(32844)), NM(288), SITE(32845)), NM(283), SITE(32846)); add(t51326, get(get(st4_26209, NM(288), SITE(32847)), NM(1621), SITE(32848))); }); (num(t51327) - num(get(st4_26209, NM(11), SITE(32849)))); }); (t51328 - num(get(q2_26211, NM(285), SITE(32850)))); }); Value c2_26218 = ({ const Value t51329 = get(A3_26208, NM(1413), SITE(32851)); ({ const Value t51330[] = {Value(s2_26217), ({ Value t51331 = get(get(A3_26208, NM(956), SITE(32852)), NM(301), SITE(32853)); add(t51331, Value((std::sin(num(get(q2_26211, NM(80), SITE(32854)))) * 2.0))); }), Value(Jmax((r_26216 * 0.97), num(({ Value t51332 = add(get(q2_26211, NM(103), SITE(32855)), Value(0.25)); add(t51332, Value((0.35 * num(f3_26215)))); }))))}; invoke(t51329, NM(803), SITE(32856), t51330, uint32_t(3)); }); }); Value e_26219 = get(A3_26208, NM(781), SITE(32857)); Value X_26220 = get(A3_26208, NM(1446), SITE(32858)); Value b_26221 = Value(array());
Value k_26224 = listed({({ const Value t51333 = get(A3_26208, NM(1413), SITE(32859)); ({ const Value t51334[] = {add(Value(s2_26217), get(q2_26211, NM(285), SITE(32860))), get(get(A3_26208, NM(956), SITE(32861)), NM(301), SITE(32862)), get(q2_26211, NM(103), SITE(32863))}; invoke(t51333, NM(803), SITE(32864), t51334, uint32_t(3)); }); })});
{ double i_26240 = 0.0;
for (; (i_26240 < 6.0); (i_26240 = (i_26240 + 1.0))) {
{
double t_26241 = (((i_26240 / 6.0) * M_PI) * 2.0);
(void)f3164(f3163(Value((std::cos(t_26241) * 0.92)), Value((std::sin(t_26241) * 0.92)), c2_26218, X_26220, r_26216), X_26220, k_26224, b_26221, e_26219);
}
} }
for (Walk t51336(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t51336.next();) { const Value t51337 = listOf(t51336.now()); Value x_26242 = element(t51337, 0.0); Value y_26243 = element(t51337, 1.0);
(void)({ Value t51338 = f3163(x_26242, y_26243, c2_26218, X_26220, r_26216); double t51339 = (0.5 + (num(x_26242) * 0.463)); f3162(t51338, t51339, (0.5 - (num(y_26243) * 0.463)), b_26221, e_26219); });
}
(void)({ const Value t51340 = gl_26213; ({ const Value t51341[] = {TX(1964), made(SHAPE(512), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t51342 = lit6_26210; ({ const Value t51343[] = {Value(function(w3166, "", 1, {}, 2))}; invoke(t51342, NM(41), SITE(32865), t51343, uint32_t(1)); }); })})}; invoke(t51340, NM(699), SITE(32866), t51341, uint32_t(2)); }); });
(void)({ const Value t51344 = gl_26213; ({ const Value t51345[] = {T4_26214}; invoke(t51344, NM(896), SITE(32867), t51345, uint32_t(1)); }); });
(void)({ const Value t51346 = get(gl_26213, NM(362), SITE(32868)); ({ const Value t51347[] = {element(get(get(get(get(gl_26213, NM(702), SITE(32869)), NM(1599), SITE(32870)), NM(827), SITE(32871)), NM(6), SITE(32872)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t51346, NM(1619), SITE(32873), t51347, uint32_t(4)); }); });
(void)({ const Value t51348 = gl_26213; ({ const Value t51349[] = {TX(1964), ({ const Value t51350[] = {b_26221}; construct(global(NM(624), SITE(32874)), t51350, uint32_t(1)); }), lengthOf(b_26221, SITE(32875))}; invoke(t51348, NM(766), SITE(32876), t51349, uint32_t(3)); }); });
return undefined;
}
Value w3160(const Call& c) { (void)c;  return Value(f3160(c[0], c[1], c[2])); }
// r 75707
Value f3219(double n4_26542, Value o_26517) { Globals& G = *now_; 
return ({ const Value t52049[] = {get(o_26517, NM(296), SITE(33312)), Value(n4_26542)}; call(G.hash_28, undefined, t52049, uint32_t(2)); });
}
// r 77544
Value f3298(double q3_27167, Value sd_27154, Box* g_27158, Value n3_27144) { Globals& G = *now_; 
return ({ const Value t53205[] = {sd_27154, Value((1830.0 + q3_27167)), g_27158->v, n3_27144}; call(G.hash_28, undefined, t53205, uint32_t(4)); });
}
// ride3 81735
Value f3371(Value K_27616, Value q2_27617, double dx_27618, Value d_27619, double v_27620, Value T4_27621, double e_27622) { if (missing(e_27622)) e_27622 = 0.0; 
Value X_27623 = add(get(q2_27617, NM(283), SITE(34582)), Value(dx_27618)); const Value t54194 = listOf(({ const Value t54192 = T4_27621; ({ const Value t54193[] = {X_27623}; invoke(t54192, NM(6), SITE(34583), t54193, uint32_t(1)); }); })); Value x_27624 = element(t54194, 0.0); Value y_27625 = element(t54194, 1.0); Value P14_27626 = ({ Value t54196 = ({ Obj* t54195 = object(3); copyInto(t54195, T4_27621); t54195->put(NM(0), x_27624); t54195->put(NM(33), y_27625); Value{t54195}; }); f228(K_27616, t54196, made(SHAPE(173), {d_27619})); });
(void)({ const Value t54197 = K_27616; ({ const Value t54198[] = {TX(2050), X_27623, get(q2_27617, NM(298), SITE(34584)), made(SHAPE(528), {d_27619, Value(((num(get(K_27616, NM(90), SITE(34585))) * ((v_27620 > 3.0) ? 8.0 : 3.4)) + e_27622)), ({ Value t54199 = listed({TX(2051), TX(990), TX(2052)}); element(t54199, Jmod(double(i32(num(add(get(q2_27617, NM(302), SITE(34586)), Value(e_27622)))) & i32(3.0)), 3.0)); }), TX(2053)})}; invoke(t54197, NM(923), SITE(34587), t54198, uint32_t(4)); }); });
(void)({ const Value t54200 = P14_27626; ({ const Value t54201[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_27621, NM(361), SITE(34588))))))}; invoke(t54200, NM(372), SITE(34589), t54201, uint32_t(3)); }); });
(void)({ const Value t54202 = P14_27626; ({ const Value t54203[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_27622) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_27621, NM(361), SITE(34590))))))}; invoke(t54202, NM(372), SITE(34591), t54203, uint32_t(3)); }); });
(void)({ const Value t54204 = P14_27626; ({ const Value t54205[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_27622) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_27621, NM(361), SITE(34592))))))}; invoke(t54204, NM(372), SITE(34593), t54205, uint32_t(3)); }); });
(void)({ const Value t54206 = P14_27626; ({ const Value t54207[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t54206, NM(130), SITE(34594), t54207, uint32_t(5)); }); });
(void)({ const Value t54208 = P14_27626; ({ const Value t54209[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_27622) & i32(1.0)))}; invoke(t54208, NM(129), SITE(34595), t54209, uint32_t(2)); }); });
return undefined;
}
// pick 85457
Value w3477(const Call& c) { (void)c;   const Value r_28373 = c.fn->held_()[0]; const double i_28366 = num(c.fn->held_()[1]);  Value l_28388 = c[0]; Value n3_28389 = c[1]; 
return element(l_28388, double(i32(({ Value t55881 = f3475(n3_28389, i_28366); (num(t55881) * num(lengthOf(l_28388, SITE(35680)))); })) | i32(0.0)));
}
// function 86693
Value w3557(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0]; const Value PX_29014 = c.fn->held_()[1]; const double z_29019 = num(c.fn->held_()[2]); const double m3_29020 = num(c.fn->held_()[3]); const Value PY_29015 = c.fn->held_()[4]; const Value world_29013 = c.fn->held_()[5];  Value X_29056 = c[0]; Value i_29057 = c[1]; 
return ({ const Value t57314 = c2_29010; const Value t57315 = element(t57314, (truthy(i_29057) ? TX(56) : TX(57))); ({ const Value t57316[] = {({ const Value t57317[] = {X_29056, Value(z_29019)}; call(PX_29014, undefined, t57317, uint32_t(2)); }), Value((f3556(X_29056, PY_29015, world_29013, z_29019, m3_29020) - (1.1 * m3_29020)))}; call(t57315, t57314, t57316, uint32_t(2)); }); });
}
// ok2 94540
bool f3683(double X_30183, Value K_30161) { Globals& G = *now_; 
return less(({ const Value t59485[] = {K_30161, Value(X_30183), TX(2147)}; call(G.share5_2965, undefined, t59485, uint32_t(3)); }), Value(0.6), 1);
}
// ferriswheel 98765
Value f3780(Value K_31073, Value i_31074, Value T4_31075) { Globals& G = *now_; 
Value P14_31076 = ({ const Value t62025[] = {K_31073, T4_31075}; call(G.at6_3053, undefined, t62025, uint32_t(2)); }); const Value t62026 = K_31073; needObject(t62026); Value c2_31077 = get(t62026, NM(127), SITE(38863)); Value L2_31078 = get(t62026, NM(97), SITE(38864)); double R3_31079 = 50.0; double cy_31080 = 62.0; Value q2_31081 = ({ const Value t62027 = T4_31075; ({ const Value t62028[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62027, NM(366), SITE(38865), t62028, uint32_t(1)); }); }); double a0_31082 = (({ double t62029 = (num(get(K_31073, NM(90), SITE(38866))) * 0.0065); (t62029 * G.TAU34_1631); }) / 6.0); Value n3_31083 = ({ const Value t62030[] = {K_31073}; call(G.eve_1652, undefined, t62030, uint32_t(1)); }); double W6_31084 = Jmax(1.0, (0.5 * num(get(P14_31076, NM(361), SITE(38867)))));
(void)({ const Value t62031[] = {K_31073, P14_31076, Value(78.0), T4_31075, get(i_31074, NM(296), SITE(38868))}; call(G.quay3_3066, undefined, t62031, uint32_t(5)); });
(void)({ const Value t62032 = P14_31076; ({ const Value t62033[] = {listed({listed({listed({Value(0.0), Value(cy_31080)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31080)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31080)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31080)}), listed({Value(15.0), Value(0.0)})})}), q2_31081, Value(Jmax(1.4, (1.6 * num(get(P14_31076, NM(361), SITE(38869))))))}; invoke(t62032, NM(372), SITE(38870), t62033, uint32_t(3)); }); });
(void)({ const Value t62034 = c2_31077; invoke(t62034, NM(148), SITE(38871), nullptr, uint32_t(0)); });
(void)({ const Value t62035 = c2_31077; ({ const Value t62036[] = {({ const Value t62037 = P14_31076; ({ const Value t62038[] = {Value(0.0)}; invoke(t62037, NM(300), SITE(38872), t62038, uint32_t(1)); }); }), ({ const Value t62039 = P14_31076; ({ const Value t62040[] = {Value(cy_31080)}; invoke(t62039, NM(367), SITE(38873), t62040, uint32_t(1)); }); }), Value((R3_31079 * num(get(P14_31076, NM(361), SITE(38874))))), Value(0.0), Value(G.TAU34_1631)}; invoke(t62035, NM(162), SITE(38875), t62036, uint32_t(5)); }); });
(void)({ const Value t62041 = c2_31077; ({ const Value t62042[] = {({ const Value t62043 = P14_31076; ({ const Value t62044[] = {Value((R3_31079 * 0.93))}; invoke(t62043, NM(300), SITE(38876), t62044, uint32_t(1)); }); }), ({ const Value t62045 = P14_31076; ({ const Value t62046[] = {Value(cy_31080)}; invoke(t62045, NM(367), SITE(38877), t62046, uint32_t(1)); }); })}; invoke(t62041, NM(149), SITE(38878), t62042, uint32_t(2)); }); });
(void)({ const Value t62047 = c2_31077; ({ const Value t62048[] = {({ const Value t62049 = P14_31076; ({ const Value t62050[] = {Value(0.0)}; invoke(t62049, NM(300), SITE(38879), t62050, uint32_t(1)); }); }), ({ const Value t62051 = P14_31076; ({ const Value t62052[] = {Value(cy_31080)}; invoke(t62051, NM(367), SITE(38880), t62052, uint32_t(1)); }); }), Value(((R3_31079 * 0.93) * num(get(P14_31076, NM(361), SITE(38881))))), Value(0.0), Value(G.TAU34_1631)}; invoke(t62047, NM(162), SITE(38882), t62048, uint32_t(5)); }); });
{ double e_31085 = 0.0;
for (; (e_31085 < 24.0); (e_31085 = (e_31085 + 1.0))) {
{
double a2_31086 = (a0_31082 + (({ double t62054 = e_31085; (t62054 * G.TAU34_1631); }) / 24.0));
(void)({ const Value t62055 = c2_31077; ({ const Value t62056[] = {({ const Value t62057 = P14_31076; ({ const Value t62058[] = {Value(0.0)}; invoke(t62057, NM(300), SITE(38883), t62058, uint32_t(1)); }); }), ({ const Value t62059 = P14_31076; ({ const Value t62060[] = {Value(cy_31080)}; invoke(t62059, NM(367), SITE(38884), t62060, uint32_t(1)); }); })}; invoke(t62055, NM(149), SITE(38885), t62056, uint32_t(2)); }); });
(void)({ const Value t62061 = c2_31077; ({ const Value t62062[] = {({ const Value t62063 = P14_31076; ({ const Value t62064[] = {Value((std::cos(a2_31086) * R3_31079))}; invoke(t62063, NM(300), SITE(38886), t62064, uint32_t(1)); }); }), ({ const Value t62065 = P14_31076; ({ const Value t62066[] = {Value((cy_31080 + (std::sin(a2_31086) * R3_31079)))}; invoke(t62065, NM(367), SITE(38887), t62066, uint32_t(1)); }); })}; invoke(t62061, NM(62), SITE(38888), t62062, uint32_t(2)); }); });
}
} }
(void)({ const Value t62067 = q2_31081; set(c2_31077, NM(146), t62067, SITE(38889)); t62067; });
(void)({ const double t62068 = (W6_31084 * 0.9); set(c2_31077, NM(147), Value(t62068), SITE(38890)); t62068; });
(void)({ const Value t62069 = c2_31077; invoke(t62069, NM(150), SITE(38891), nullptr, uint32_t(0)); });
{ double e_31087 = 0.0;
for (; (e_31087 < 72.0); (e_31087 = (e_31087 + 1.0))) {
{
double a2_31088 = (a0_31082 + (({ double t62071 = e_31087; (t62071 * G.TAU34_1631); }) / 72.0));
(void)({ const Value t62072 = P14_31076; ({ const Value t62073[] = {Value((std::cos(a2_31088) * (R3_31079 + 2.0))), Value(((cy_31080 + (std::sin(a2_31088) * (R3_31079 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62074 = T4_31075; ({ const Value t62075[] = {({ Value t62076 = G.BAND2_1639; element(t62076, Jmod(e_31087, 6.0)); })}; invoke(t62074, NM(366), SITE(38892), t62075, uint32_t(1)); }); }), Value(false)}; invoke(t62072, NM(130), SITE(38893), t62073, uint32_t(5)); }); });
}
} }
if (less(n3_31083, Value(0.05), 1)) {
{
double k_31089 = std::floor((num(get(K_31073, NM(90), SITE(38894))) / 5.0)); Value cols_31090 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62077 = c2_31077; invoke(t62077, NM(54), SITE(38895), nullptr, uint32_t(0)); });
(void)({ const Value t62078 = TX(434); set(c2_31077, NM(65), t62078, SITE(38896)); t62078; });
{ double ring5_31091 = 1.0;
for (; (ring5_31091 <= 6.0); (ring5_31091 = (ring5_31091 + 1.0))) {
{
(void)({ const Value t62080 = c2_31077; invoke(t62080, NM(148), SITE(38897), nullptr, uint32_t(0)); });
{ double e_31092 = 0.0;
for (; (e_31092 < 48.0); (e_31092 = (e_31092 + 1.0))) {
{
double a2_31093 = (a0_31082 + (({ double t62082 = e_31092; (t62082 * G.TAU34_1631); }) / 48.0)); double rr2_31094 = ((R3_31079 * ring5_31091) / 6.0);
(void)({ const Value t62083 = c2_31077; ({ const Value t62084[] = {Value((num(({ const Value t62085 = P14_31076; ({ const Value t62086[] = {Value((std::cos(a2_31093) * rr2_31094))}; invoke(t62085, NM(300), SITE(38898), t62086, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62087 = P14_31076; ({ const Value t62088[] = {Value((cy_31080 + (std::sin(a2_31093) * rr2_31094)))}; invoke(t62087, NM(367), SITE(38899), t62088, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62083, NM(391), SITE(38900), t62084, uint32_t(4)); }); });
}
} }
(void)({ const Value t62095 = ({ const Value t62089 = K_31073; ({ const Value t62090[] = {({ const Value t62091 = K_31073; ({ const Value t62092[] = {element(cols_31090, Jmod((k_31089 + ring5_31091), 5.0)), element(cols_31090, Jmod(((k_31089 + ring5_31091) + 1.0), 5.0)), ({ const Value t62093[] = {Value(Jmod((num(get(K_31073, NM(90), SITE(38901))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t62093, uint32_t(3)); })}; invoke(t62091, NM(360), SITE(38902), t62092, uint32_t(3)); }); }), Value((num(n3_31083) * (0.55 + (0.4 * std::sin(({ double t62094 = (num(get(K_31073, NM(90), SITE(38903))) * 1.4); (t62094 - (ring5_31091 * 0.9)); }))))))}; invoke(t62089, NM(359), SITE(38904), t62090, uint32_t(2)); }); }); set(c2_31077, NM(49), t62095, SITE(38905)); t62095; });
(void)({ const Value t62096 = c2_31077; invoke(t62096, NM(74), SITE(38906), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62097 = c2_31077; invoke(t62097, NM(61), SITE(38907), nullptr, uint32_t(0)); });
(void)({ const Value t62098[] = {K_31073, ({ const Value t62099 = P14_31076; ({ const Value t62100[] = {Value(0.0)}; invoke(t62099, NM(300), SITE(38908), t62100, uint32_t(1)); }); }), ({ const Value t62101 = P14_31076; ({ const Value t62102[] = {Value(cy_31080)}; invoke(t62101, NM(367), SITE(38909), t62102, uint32_t(1)); }); }), Value(((R3_31079 * 1.2) * num(get(P14_31076, NM(361), SITE(38910))))), element(cols_31090, Jmod(k_31089, 5.0)), Value((0.3 * num(n3_31083)))}; call(G.glow_1567, undefined, t62098, uint32_t(6)); });
}
}
(void)({ const Value t62103 = P14_31076; ({ const Value t62104[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62105 = T4_31075; ({ const Value t62106[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62105, NM(366), SITE(38911), t62106, uint32_t(1)); }); })}; invoke(t62103, NM(259), SITE(38912), t62104, uint32_t(5)); }); });
return undefined;
}
Value w3780(const Call& c) { (void)c;  return Value(f3780(c[0], c[1], c[2])); }
// f3 98934
Value f3795(Value q2_31204, Value K_31190, Value o_31194) { 
return ({ const Value t62500 = K_31190; ({ const Value t62501[] = {({ const Value t62502 = K_31190; ({ const Value t62503[] = {({ const Value t62504 = K_31190; ({ const Value t62505[] = {get(o_31194, NM(298), SITE(39127)), ({ const Value t62506 = get(K_31190, NM(97), SITE(39128)); ({ const Value t62507[] = {q2_31204}; invoke(t62506, NM(393), SITE(39129), t62507, uint32_t(1)); }); })}; invoke(t62504, NM(408), SITE(39130), t62505, uint32_t(2)); }); }), get(get(K_31190, NM(97), SITE(39131)), NM(287), SITE(39132)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_31190, NM(97), SITE(39133)), NM(389), SITE(39134)))))))}; invoke(t62502, NM(360), SITE(39135), t62503, uint32_t(3)); }); })}; invoke(t62500, NM(359), SITE(39136), t62501, uint32_t(1)); }); });
}
// steephouse 99824
Value f3804(Value K_31240, Value P14_31241, Value x_31242, Value k_31243, Value s2_31244) { Globals& G = *now_; 
Value f3_31245 = ({ const Value t62588[] = {K_31240}; call(G.near6_1563, undefined, t62588, uint32_t(1)); }); bool end_31246 = less(({ const Value t62589[] = {s2_31244, Value(3.0)}; call(G.hash_28, undefined, t62589, uint32_t(2)); }), Value(0.5), 0); bool white2_31247 = less(get(K_31240, NM(445), SITE(39163)), Value(0.45), 1); Value thatch_31248 = ({ const Value t62590[] = {(white2_31247 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3068)}; call(f3_31245, undefined, t62590, uint32_t(1)); }); Value wood4_31249 = ({ const Value t62591[] = {element(G.WOOD3_3042, 1.0)}; call(f3_31245, undefined, t62591, uint32_t(1)); }); double w_31250 = ((end_31246 ? 10.0 : 18.0) * num(k_31243)); double h4_31251 = (3.0 * num(k_31243)); double R3_31252 = (10.5 * num(k_31243));
(void)({ const Value t62592 = P14_31241; ({ const Value t62593[] = {Value((num(x_31242) - (w_31250 / 2.0))), Value(0.0), Value(w_31250), Value(h4_31251), ({ const Value t62594[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_31245, undefined, t62594, uint32_t(1)); })}; invoke(t62592, NM(259), SITE(39164), t62593, uint32_t(5)); }); });
(void)({ const Value t62595[] = {K_31240, P14_31241, Value((num(x_31242) - (w_31250 * 0.42))), Value((0.5 * num(k_31243))), Value((w_31250 * 0.36)), Value((1.9 * num(k_31243))), wood4_31249, s2_31244}; call(G.lattice2_3046, undefined, t62595, uint32_t(8)); });
(void)({ const Value t62596[] = {K_31240, P14_31241, add(x_31242, Value((w_31250 * 0.04))), Value((0.5 * num(k_31243))), Value((w_31250 * 0.36)), Value((1.9 * num(k_31243))), Value(5.0), add(s2_31244, Value(1.0)), wood4_31249}; call(G.shoji_3045, undefined, t62596, uint32_t(9)); });
if (end_31246) {
{
double e_31253 = ((w_31250 / 2.0) + (1.1 * num(k_31243)));
(void)({ const Value t62597 = P14_31241; ({ const Value t62598[] = {listed({listed({Value((num(x_31242) - e_31253)), Value((h4_31251 - (0.5 * num(k_31243))))}), listed({x_31242, Value(((h4_31251 + R3_31252) + (0.6 * num(k_31243))))}), listed({add(x_31242, Value(e_31253)), Value((h4_31251 - (0.5 * num(k_31243))))})}), thatch_31248}; invoke(t62597, NM(129), SITE(39165), t62598, uint32_t(2)); }); });
(void)({ const Value t62599 = P14_31241; ({ const Value t62600[] = {listed({listed({Value(({ double t62601 = (num(x_31242) - e_31253); (t62601 + (1.5 * num(k_31243))); })), Value((h4_31251 - (0.2 * num(k_31243))))}), listed({x_31242, Value(((h4_31251 + R3_31252) - (1.8 * num(k_31243))))}), listed({Value(({ Value t62602 = add(x_31242, Value(e_31253)); (num(t62602) - (1.5 * num(k_31243))); })), Value((h4_31251 - (0.2 * num(k_31243))))})}), ({ const Value t62603[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_31245, undefined, t62603, uint32_t(1)); })}; invoke(t62599, NM(129), SITE(39166), t62600, uint32_t(2)); }); });
for (Walk t62604(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62604.next();) { const Value t62605 = listOf(t62604.now()); Value y_31254 = element(t62605, 0.0); Value n3_31255 = element(t62605, 1.0);
{ double q2_31256 = 0.0;
for (; less(Value(q2_31256), n3_31255, 0); (q2_31256 = (q2_31256 + 1.0))) {
(void)({ const Value t62607[] = {K_31240, P14_31241, ({ Value t62609 = add(x_31242, Value(((({ double t62608 = q2_31256; (t62608 - (num(n3_31255) / 2.0)); }) * 1.9) * num(k_31243)))); add(t62609, Value((0.15 * num(k_31243)))); }), Value((h4_31251 + (num(y_31254) * num(k_31243)))), Value((1.6 * num(k_31243))), Value((1.5 * num(k_31243))), Value(3.0), ({ Value t62610 = add(s2_31244, y_31254); add(t62610, Value(q2_31256)); }), wood4_31249}; call(G.shoji_3045, undefined, t62607, uint32_t(9)); });
} }
}
}
} else {
{
double e_31257 = ((w_31250 / 2.0) + (0.9 * num(k_31243)));
(void)({ const Value t62611 = P14_31241; ({ const Value t62612[] = {listed({listed({Value((num(x_31242) - e_31257)), Value((h4_31251 - (0.5 * num(k_31243))))}), listed({Value(({ double t62613 = (num(x_31242) - e_31257); (t62613 + (0.7 * num(k_31243))); })), Value((h4_31251 + R3_31252))}), listed({Value(({ Value t62614 = add(x_31242, Value(e_31257)); (num(t62614) - (0.7 * num(k_31243))); })), Value((h4_31251 + R3_31252))}), listed({add(x_31242, Value(e_31257)), Value((h4_31251 - (0.5 * num(k_31243))))})}), thatch_31248}; invoke(t62611, NM(129), SITE(39167), t62612, uint32_t(2)); }); });
if (!white2_31247) {
(void)({ const Value t62615 = P14_31241; ({ const Value t62616[] = {({ const Value t62617 = global(NM(319), SITE(39168)); ({ const Value t62618[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3805, "", 2, {x_31242, Value(e_31257), Value(h4_31251), Value(R3_31252)}, 2))}; invoke(t62617, NM(320), SITE(39169), t62618, uint32_t(2)); }); }), ({ const Value t62619[] = {K_31240, Value(0.1)}; call(G.shade3_1660, undefined, t62619, uint32_t(2)); }), Value(0.8)}; invoke(t62615, NM(372), SITE(39170), t62616, uint32_t(3)); }); });
}
(void)({ const Value t62620 = P14_31241; ({ const Value t62621[] = {Value(({ double t62622 = (num(x_31242) - e_31257); (t62622 + (0.5 * num(k_31243))); })), Value(((h4_31251 + R3_31252) - (0.2 * num(k_31243)))), Value(((2.0 * e_31257) - num(k_31243))), Value((0.7 * num(k_31243))), ({ const Value t62623[] = {(white2_31247 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_31245, undefined, t62623, uint32_t(1)); })}; invoke(t62620, NM(259), SITE(39171), t62621, uint32_t(5)); }); });
}
}
if (less(({ const Value t62624[] = {K_31240}; call(G.eve_1652, undefined, t62624, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62625[] = {K_31240, ({ const Value t62626 = P14_31241; ({ const Value t62627[] = {x_31242}; invoke(t62626, NM(300), SITE(39172), t62627, uint32_t(1)); }); }), ({ const Value t62628 = P14_31241; ({ const Value t62629[] = {Value(1.6)}; invoke(t62628, NM(367), SITE(39173), t62629, uint32_t(1)); }); }), Value(({ double t62630 = (6.0 * num(k_31243)); (t62630 * num(get(P14_31241, NM(361), SITE(39174)))); })), G.WARM8_1633, Value((0.4 * num(({ const Value t62631[] = {K_31240}; call(G.eve_1652, undefined, t62631, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t62625, uint32_t(6)); });
}
return undefined;
}
// function 102835
Value w3832(const Call& c) { (void)c;   const Value base9_31465 = c.fn->held_()[0];  Value __31493 = c[0]; Value i_31494 = c[1]; 
return add(base9_31465, i_31494);
}
// function 103495
Value w3972(const Call& c) { (void)c;   const Value skin2_32075 = c.fn->held_()[0];  Value p_32222 = c[0]; 
return Value(({ Value t64548 = element(p_32222, 2.0); (num(t64548) - num(({ const Value t64546 = skin2_32075; ({ const Value t64547[] = {element(p_32222, 1.0)}; invoke(t64546, NM(660), SITE(40225), t64547, uint32_t(1)); }); }))); }));
}
// function 103860
Value w4050(const Call& c) { (void)c;     Value p_32634 = c[0]; 
return element(p_32634, 1.0);
}
// brush 108761
Value f4107(Value P14_32913) { Globals& G = *now_; 
double x_32914 = 82.0;
{ double i_32915 = 0.0;
for (; (i_32915 < 15.0); (i_32915 = (i_32915 + 1.0))) {
{
double a2_32916 = (((i_32915 / 14.0) - 0.5) * 2.0);
(void)({ const Value t65835 = P14_32913; ({ const Value t65836[] = {glue({TX(2295), ({ const Value t65837[] = {Value((x_32914 + (a2_32916 * 9.0)))}; call(G.N4_3201, undefined, t65837, uint32_t(1)); }), TX(2358), ({ const Value t65838[] = {Value((x_32914 + (a2_32916 * 22.0)))}; call(G.N4_3201, undefined, t65838, uint32_t(1)); }), TX(25), ({ const Value t65839[] = {Value((2.0 + ((2.0 * a2_32916) * a2_32916)))}; call(G.N4_3201, undefined, t65839, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_32915) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t65835, NM(1710), SITE(40768), t65836, uint32_t(4)); }); });
}
} }
(void)({ const Value t65840 = P14_32913; ({ const Value t65841[] = {({ const Value t65842[] = {Value(x_32914), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3205, undefined, t65842, uint32_t(4)); }), TX(2318)}; invoke(t65840, NM(343), SITE(40769), t65841, uint32_t(2)); }); });
(void)({ const Value t65843 = P14_32913; ({ const Value t65844[] = {({ const Value t65845[] = {Value(x_32914), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3205, undefined, t65845, uint32_t(4)); }), Value(0.6), TX(1435), Value(0.7)}; invoke(t65843, NM(1710), SITE(40770), t65844, uint32_t(4)); }); });
return undefined;
}
// soft9 125886
Value f4138(Value l_33119, Value x_33046) { 
{ double n3_33120 = 1.0;
for (; ({ double t66241 = n3_33120; less(Value(t66241), lengthOf(l_33119, SITE(41055)), 0); }); (n3_33120 = (n3_33120 + 1.0))) {
(void)({ const Value t66242 = x_33046; ({ Arr* t66243 = array(3); spread(t66243, element(l_33119, (n3_33120 - 1.0))); t66243->push(Value((num(({ Value t66244 = element(element(l_33119, (n3_33120 - 1.0)), 0.0); add(t66244, element(element(l_33119, n3_33120), 0.0)); })) / 2.0))); t66243->push(Value((num(({ Value t66245 = element(element(l_33119, (n3_33120 - 1.0)), 1.0); add(t66245, element(element(l_33119, n3_33120), 1.0)); })) / 2.0))); const Value t66243r = invoke(t66242, NM(157), SITE(41056), t66243->a, uint32_t(t66243->n)); keep(t66243); t66243r; }); });
} }
(void)({ const Value t66246 = x_33046; ({ Arr* t66247 = array(1); spread(t66247, element(l_33119, (num(lengthOf(l_33119, SITE(41057))) - 1.0))); const Value t66247r = invoke(t66246, NM(62), SITE(41058), t66247->a, uint32_t(t66247->n)); keep(t66247); t66247r; }); });
return undefined;
}
// putBack 139072
Value f4244(Value c2_33903, Value kept14_33904, Box* FAULTS2_33818, Box* OWNED2_33875, Box* bodily_33876) { 
Value o_33905 = get(c2_33903, NM(502), SITE(41959)); Value box10_33906 = get(c2_33903, NM(1800), SITE(41960)); Value whine_33907 = ({ const Value t67783 = get(c2_33903, NM(1801), SITE(41961)); ({ const Value t67784[] = {Value(function(w4245, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), o_33905, c2_33903}, 2))}; invoke(t67783, NM(4), SITE(41962), t67784, uint32_t(1)); }); });
for (Walk t67785(OWNED2_33875->v); t67785.next();) { Value f3_33910 = t67785.now();
if (({ Value t67786 = element(o_33905, f3_33910); !equal(t67786, ({ 0.0; undefined; })); })) {
(void)({ const Value t67787 = element(o_33905, f3_33910); put(c2_33903, f3_33910, t67787); t67787; });
} else {
(void)eraseAt(c2_33903, f3_33910);
}
}
(void)({ const Value t67794 = ({ Arr* t67788 = array(2); spread(t67788, ({ const Value t67789 = get(c2_33903, NM(1801), SITE(41963)); ({ const Value t67790[] = {bodily_33876->v}; invoke(t67789, NM(4), SITE(41964), t67790, uint32_t(1)); }); })); spread(t67788, (truthy(kept14_33904) ? ({ Arr* t67791 = array(2); spread(t67791, ({ const Value t67792 = get(o_33905, NM(1801), SITE(41965)); ({ const Value t67793[] = {Value(function(w4247, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t67792, NM(4), SITE(41966), t67793, uint32_t(1)); }); })); spread(t67791, whine_33907); Value{t67791}; }) : get(o_33905, NM(1801), SITE(41967)))); Value{t67788}; }); set(c2_33903, NM(1801), t67794, SITE(41968)); t67794; });
if (truthy(kept14_33904)) {
(void)({ const Value t67795 = box10_33906; set(c2_33903, NM(1800), t67795, SITE(41969)); t67795; });
}
(void)({ const Value t67796 = get(o_33905, NM(1802), SITE(41970)); set(c2_33903, NM(1802), t67796, SITE(41971)); t67796; });
(void)eraseName(get(c2_33903, NM(645), SITE(41972)), NM(1803));
if (truthy(get(get(o_33905, NM(645), SITE(41973)), NM(1803), SITE(41974)))) {
(void)({ Value t67798 = get(c2_33903, NM(645), SITE(41977)); ({ const Value t67797 = get(get(o_33905, NM(645), SITE(41975)), NM(1803), SITE(41976)); set(t67798, NM(1803), t67797, SITE(41978)); t67797; }); });
}
(void)eraseName(c2_33903, NM(502));
(void)eraseName(c2_33903, NM(564));
(void)eraseName(c2_33903, NM(6));
(void)({ const Value t67799 = null; set(c2_33903, NM(1804), t67799, SITE(41979)); t67799; });
return undefined;
}
// function 139112
Value w4255(const Call& c) { (void)c;   const Value f3_33933 = c.fn->held_()[0]; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33917 = c.fn->held_()[2];  Value x2_33934 = c[0]; 
return ({ const Value t67877 = ({ const bool t67876 = (equal(get(x2_33934, NM(101), SITE(42088)), f3_33933) && equal(get(element(FAULTS2_33818->v, f3_33933), NM(1694), SITE(42089)), TX(387))); !t67876 ? Value(t67876) : get(b_33917, NM(108), SITE(42090)); }); !truthy(t67877) ? t67877 : Value(!truthy(f4302(b_33917))); });
}
// over18 139317
Value f4258(Value s2_33941, Value k_33942) { 
(void)({ const Value t67887 = ({ const Value t67886 = get(s2_33941, NM(1815), SITE(42103)); Value t67885 = get(t67886, NM(1821), SITE(42101)); if (!truthy(t67885)) { t67885 = Value(array()); set(t67886, NM(1821), t67885, SITE(42102)); } t67885; }); ({ const Value t67888[] = {k_33942}; invoke(t67887, NM(5), SITE(42104), t67888, uint32_t(1)); }); });
(void)({ const Value t67889 = null; set(get(s2_33941, NM(1815), SITE(42105)), NM(1818), t67889, SITE(42106)); t67889; });
return undefined;
}
// rumour 139136
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; const Value evening2_33824 = c.fn->held_()[3]; Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_33840 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34110 = c[0]; Value id_34111 = c[1]; 
(void)({ const Value t68358[] = {s2_34110}; call(free4_33854, undefined, t68358, uint32_t(1)); });
Value c2_34112 = ({ const Value t68359[] = {s2_34110, id_34111}; call(own8_33829->v, undefined, t68359, uint32_t(2)); }); Value k_34113 = ({ const Value t68364 = c2_34112; !truthy(t68364) ? t68364 : ({ const Value t68362 = ({ const Value t68360 = global(NM(2), SITE(42618)); ({ const Value t68361[] = {G.KITS_158}; invoke(t68360, NM(557), SITE(42619), t68361, uint32_t(1)); }); }); ({ const Value t68363[] = {Value(function(w4320, "", 1, {c2_34112, s2_34110}, 2))}; invoke(t68362, NM(469), SITE(42620), t68363, uint32_t(1)); }); }); });
(void)({ const Value t68365[] = {k_34113, TX(2734)}; call(need3_33825, undefined, t68365, uint32_t(2)); });
(void)({ const Value t68366[] = {s2_34110}; call(evening2_33824, undefined, t68366, uint32_t(1)); });
(void)f4295(s2_34110, k_34113, MISSING);
(void)({ const Value t68367[] = {s2_34110, glue({TX(2735), ({ const Value t68368[] = {get(c2_34112, NM(302), SITE(42621))}; call(the2_33840->v, undefined, t68368, uint32_t(1)); }), TX(2582), element(get(get(element(G.KITS_158, k_34113), NM(1784), SITE(42622)), NM(474), SITE(42623)), 1.0)})}; call(note2_33821->v, undefined, t68367, uint32_t(2)); });
return undefined;
}
// decide 139887
Value w4388(const Call& c) { (void)c;     Value me_34312 = c[0]; Value you_34313 = c[1]; Value t69017 = c[2]; if (t69017.undef()) t69017 = Value(object()); const Value t69018 = t69017; needObject(t69018); Value t69019 = get(t69018, NM(1920), SITE(43174)); if (t69019.undef()) t69019 = Value(false); Value bracket_34314 = t69019; Value t69020 = get(t69018, NM(903), SITE(43175)); if (t69020.undef()) t69020 = Value(0.0); Value lead_34315 = t69020; Value t69021 = get(t69018, NM(59), SITE(43176)); if (t69021.undef()) t69021 = Value(false); Value soft9_34316 = t69021; 
double w_34317 = (truthy(bracket_34314) ? ({ Value t69022 = get(me_34312, NM(1921), SITE(43177)); Jmax(num(t69022), num(get(you_34313, NM(1921), SITE(43178)))); }) : 0.0); double wa_34318 = (truthy(bracket_34314) ? (w_34317 - num(get(me_34312, NM(1921), SITE(43179)))) : Jmax(0.0, (-num(lead_34315)))); double wb_34319 = (truthy(bracket_34314) ? (w_34317 - num(get(you_34313, NM(1921), SITE(43180)))) : Jmax(0.0, num(lead_34315)));
if ((less(get(me_34312, NM(1446), SITE(43181)), Value(0.0), 0) || less(get(you_34313, NM(1446), SITE(43182)), Value(0.0), 0))) {
{
if ((less(get(me_34312, NM(1446), SITE(43183)), Value(0.0), 0) && less(get(you_34313, NM(1446), SITE(43184)), Value(0.0), 0))) {
return (({ Value t69025 = get(me_34312, NM(1446), SITE(43189)); less(t69025, get(you_34313, NM(1446), SITE(43190)), 1); }) ? f4390(true, TX(2807), ({ Value t69023 = get(me_34312, NM(1446), SITE(43185)); (num(t69023) - num(get(you_34313, NM(1446), SITE(43186)))); })) : f4390(false, TX(2807), ({ Value t69024 = get(me_34312, NM(1446), SITE(43187)); (num(t69024) - num(get(you_34313, NM(1446), SITE(43188)))); })));
}
return ({ bool t69027 = less(get(you_34313, NM(1446), SITE(43191)), Value(0.0), 0); f4390(t69027, TX(22), ({ Value t69026 = get(me_34312, NM(1446), SITE(43192)); Jmin(num(t69026), num(get(you_34313, NM(1446), SITE(43193)))); })); });
}
}
if (truthy(({ const Value t69028 = f4389(me_34312); truthy(t69028) ? t69028 : f4389(you_34313); }))) {
return f4390(!truthy(f4389(me_34312)), TX(2808), MISSING);
}
double gap3_34322 = ({ Value t69031 = ({ Value t69029 = add(Value(wb_34319), get(you_34313, NM(1446), SITE(43194))); add(t69029, get(you_34313, NM(1919), SITE(43195))); }); (num(t69031) - num(({ Value t69030 = add(Value(wa_34318), get(me_34312, NM(1446), SITE(43196))); add(t69030, get(me_34312, NM(1919), SITE(43197))); }))); });
if (truthy(({ const Value t69032 = bracket_34314; !truthy(t69032) ? t69032 : Value(!truthy(soft9_34316)); }))) {
{
double ba_34327 = ({ Value t69033 = get(me_34312, NM(1921), SITE(43198)); (num(t69033) - num(get(me_34312, NM(1919), SITE(43199)))); }); double bb_34328 = ({ Value t69034 = get(you_34313, NM(1921), SITE(43200)); (num(t69034) - num(get(you_34313, NM(1919), SITE(43201)))); });
if (((ba_34327 > 0.000001) && (bb_34328 > 0.000001))) {
return f4390((ba_34327 < bb_34328), TX(2809), (ba_34327 - bb_34328));
}
if ((ba_34327 > 0.000001)) {
return f4390(false, TX(2810), ba_34327);
}
if ((bb_34328 > 0.000001)) {
return f4390(true, TX(2810), bb_34328);
}
}
}
return f4390((gap3_34322 > 0.0), TX(526), gap3_34322);
}
// function 140041
Value w4410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34384 = c.fn->held_()[0]; const Value now3_34386 = c.fn->held_()[1]; const Value car3_34385 = c.fn->held_()[2];  Value id2_34393 = c[0]; 
return Value((((!truthy(({ const Value t69255 = get(s2_34384, NM(1825), SITE(43336)); ({ const Value t69256[] = {Value(function(w4411, "", 1, {id2_34393}, 2))}; invoke(t69255, NM(8), SITE(43337), t69256, uint32_t(1)); }); })) && less(get(element(get(s2_34384, NM(1841), SITE(43338)), id2_34393), NM(1911), SITE(43339)), now3_34386, 2)) && less(get(element(get(s2_34384, NM(1841), SITE(43340)), id2_34393), NM(1882), SITE(43341)), Value(50.0), 3)) && (std::fabs(({ double t69259 = ({ Value t69258 = element(get(({ Value t69257 = G.T3_4140; element(t69257, get(element(G.RIVALS_4178, id2_34393), NM(302), SITE(43342))); }), NM(1774), SITE(43343)), 0.0); (num(t69258) * num(get(element(G.RIVALS_4178, id2_34393), NM(829), SITE(43344)))); }); (t69259 - f4384(car3_34385, Value(0.0), undefined)); })) < 1.6)));
}
// drop2 140092
double f4424(Value f3_34439, Value v_34440, Value start3_34416) { 
return (looseEqual(v_34440, null) ? 0.0 : Jmax(0.0, (num(element(start3_34416, f3_34439)) - num(v_34440))));
}
// act2 141279
Value w4464(const Call& c) { Globals& G = *now_; (void)c;     Value s0_34584 = c[0]; Value name_34585 = c[1]; Value x_34586 = restArgs(c, 2); 
Value s2_34587 = ({ const Value t69890[] = {s0_34584}; call(global(NM(1865), SITE(43926)), undefined, t69890, uint32_t(1)); });
(void)({ Arr* t69891 = array(3); t69891->push(s2_34587); t69891->push(name_34585); spread(t69891, x_34586); const Value t69891r = call(G.run7_5981, undefined, t69891->a, uint32_t(t69891->n)); keep(t69891); t69891r; });
return s2_34587;
}
// function 141461
Value w4488(const Call& c) { (void)c;   const Value q2_34633 = c.fn->held_()[0];  Value i_34655 = c[0]; 
return Value((!equal(get(q2_34633, NM(1960), SITE(44275)), TX(3066)) || !equal(i_34655, Value(19.0))));
}
// function 143242
Value w4657(const Call& c) { (void)c;     Value p2_35228 = c[0]; 
return ({ const Value t72212 = p2_35228; ({ const Value t72213[] = {Value(0.115), Value(0.014), Value(function(w4658, "", 1, {}, 2))}; invoke(t72212, NM(546), SITE(46087), t72213, uint32_t(3)); }); });
}
// function 144140
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35466 = c.fn->held_()[0];  Value p2_35472 = c[0]; 
return ({ const Value t72704[] = {p2_35472, made(SHAPE(768), {Value(less(t_35466, Value(1.0), 1))})}; call(G.pan2_3759, undefined, t72704, uint32_t(2)); });
}
// function 144493
Value w4744(const Call& c) { (void)c;   const Value f3_35593 = c.fn->held_()[0]; const double rot_35594 = num(c.fn->held_()[1]); const double sc_35595 = num(c.fn->held_()[2]);  Value p2_35596 = c[0]; 
return ({ const Value t72965 = p2_35596; ({ const Value t72966[] = {Value(0.0), Value(0.0), f3_35593, Value(rot_35594), Value(sc_35595)}; invoke(t72965, NM(546), SITE(46566), t72966, uint32_t(5)); }); });
}
// function 145436
Value w4831(const Call& c) { (void)c;   const Value d_35836 = c.fn->held_()[0]; const Value dim6_35837 = c.fn->held_()[1];  Value p2_35895 = c[0]; 
(void)({ const Value t73757 = p2_35895; ({ const Value t73758[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(349)}; invoke(t73757, NM(313), SITE(46996), t73758, uint32_t(5)); }); });
(void)({ const Value t73759 = p2_35895; ({ const Value t73760[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_35836, Value(0.4), 0) ? TX(3829) : ({ const Value t73761[] = {TX(3830)}; call(dim6_35837, undefined, t73761, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t73759, NM(313), SITE(46997), t73760, uint32_t(7)); }); });
if (less(d_35836, Value(0.4), 0)) {
(void)({ const Value t73762 = p2_35895; ({ const Value t73763[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t73762, NM(78), SITE(46998), t73763, uint32_t(5)); }); });
}
return undefined;
}
// function 146190
Value w4873(const Call& c) { (void)c;   const Value s2_35986 = c.fn->held_()[0];  Value p2_36042 = c[0]; 
return ({ const Value t74368 = p2_36042; ({ const Value t74369[] = {Value(0.0), Value(0.0), Value(function(w4874, "", 1, {s2_35986}, 2)), Value(0.0), Value(0.95)}; invoke(t74368, NM(546), SITE(47291), t74369, uint32_t(5)); }); });
}
// function 147395
Value w4970(const Call& c) { (void)c;     Value p2_36268 = c[0]; 
return f4156(p2_36268, undefined);
}
// view 147725
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const double half__36549 = num(c.fn->held_()[0]); const Value P14_36545 = c.fn->held_()[1];  Value t_36553 = c[0]; 
return (less(t_36553, Value(half__36549), 0) ? listed({({ const Value t75544[] = {Value((num(get(P14_36545, NM(127), SITE(47992))) - 0.5)), Value((num(get(P14_36545, NM(127), SITE(47993))) - 0.3)), ({ const Value t75545[] = {t_36553, Value(1.0), Value(4.0)}; call(G.S19_4556, undefined, t75545, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75544, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_36545, NM(127), SITE(47994)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 147762
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36577 = c.fn->held_()[0]; const Value t_36587 = c.fn->held_()[1]; const double hit2_36579 = num(c.fn->held_()[2]);  Value p_36595 = c[0]; 
return ({ const Value t75621[] = {p_36595, get(P14_36577, NM(454), SITE(48051)), f5071(t_36587, hit2_36579), Value(0.0)}; call(G.mesh2_3785, undefined, t75621, uint32_t(4)); });
}
// function 147859
Value w5103(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36676 = c[0]; 
(void)({ const Value t75783[] = {p2_36676, Value(0.46)}; call(G.packed_3786, undefined, t75783, uint32_t(2)); });
(void)({ const Value t75784 = p2_36676; ({ const Value t75785[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4164), Value(0.0)}; invoke(t75784, NM(702), SITE(48152), t75785, uint32_t(3)); }); });
(void)({ const Value t75786 = p2_36676; ({ const Value t75787[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4165), Value(0.05)}; invoke(t75786, NM(330), SITE(48153), t75787, uint32_t(3)); }); });
return undefined;
}
// at 147907
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   const double b_36696 = num(c.fn->held_()[0]); const double a2_36695 = num(c.fn->held_()[1]); const Value from3_36706 = c.fn->held_()[2]; const double go4_36701 = num(c.fn->held_()[3]); const double top2_36702 = num(c.fn->held_()[4]); const Value G14_36694 = c.fn->held_()[5]; const Value x02_36699 = c.fn->held_()[6]; const Value x12_36700 = c.fn->held_()[7]; const Value tall_36705 = c.fn->held_()[8]; const double m3_36704 = num(c.fn->held_()[9]); const double c2_36697 = num(c.fn->held_()[10]); const double d_36698 = num(c.fn->held_()[11]); const double back4_36707 = num(c.fn->held_()[12]); const double low9_36703 = num(c.fn->held_()[13]);  Value t_36708 = c[0]; 
if (less(t_36708, Value(b_36696), 0)) {
{
Value u2_36711 = ({ const Value t75879[] = {Value(((num(t_36708) - a2_36695) / (b_36696 - a2_36695)))}; call(G.clamp38_4599, undefined, t75879, uint32_t(1)); }); Value x2_36712 = add(from3_36706, Value((go4_36701 * num(u2_36711))));
return made(SHAPE(850), {x2_36712, Value(top2_36702), Value(1.0), (less(t_36708, Value(a2_36695), 0) ? (less(get(G14_36694, NM(543), SITE(48214)), Value(2.1), 1) ? listed({listed({Value((num(x02_36699) - 0.3)), add(x12_36700, Value(0.3)), tall_36705, add(get(G14_36694, NM(543), SITE(48213)), Value(0.3))})}) : Value(array())) : ({ Arr* t75880 = array(2); spread(t75880, (less(get(G14_36694, NM(543), SITE(48216)), Value(2.1), 1) ? listed({listed({Value((num(x02_36699) - 0.3)), add(x12_36700, Value(0.3)), tall_36705, add(get(G14_36694, NM(543), SITE(48215)), Value(0.3))})}) : Value(array()))); t75880->push(listed({Value((num(x02_36699) - 0.3)), x2_36712, Value((m3_36704 - 0.08)), tall_36705})); Value{t75880}; }))});
}
}
Value u_36709 = ({ const Value t75881[] = {Value(((num(t_36708) - c2_36697) / (d_36698 - c2_36697)))}; call(G.clamp38_4599, undefined, t75881, uint32_t(1)); }); double x_36710 = (back4_36707 + (go4_36701 * num(u_36709)));
return made(SHAPE(850), {Value(x_36710), Value(low9_36703), Value(0.0), (less(t_36708, Value(d_36698), 0) ? listed({listed({Value((num(x02_36699) - 0.3)), add(x12_36700, Value(0.3)), Value((m3_36704 - 0.08)), add(get(G14_36694, NM(543), SITE(48217)), Value(0.3))}), listed({Value((num(x02_36699) - 0.3)), Value(x_36710), Value((-0.2)), Value((m3_36704 + 0.06))})}) : null)});
}
// pads 148144
Value f5145(Value c2_36891) { Globals& G = *now_; 
Value w_36892 = get(get(c2_36891, NM(540), SITE(48412)), NM(473), SITE(48413)); Value cx_36893 = ({ Value t76189 = get(w_36892, NM(0), SITE(48414)); add(t76189, Value((equal(get(get(c2_36891, NM(540), SITE(48415)), NM(9), SITE(48416)), TX(1239)) ? 0.1 : (-0.06)))); }); Value cy_36894 = add(get(w_36892, NM(313), SITE(48417)), Value(0.1)); Value mx_36895 = add(({ Value t76190 = get(w_36892, NM(0), SITE(48418)); add(t76190, get(w_36892, NM(313), SITE(48419))); }), Value(0.26));
return made(SHAPE(758), {TX(3795), listed({Value((num(get(w_36892, NM(0), SITE(48420))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_36891, NM(886), SITE(48421)), TX(3795)})}), ({ Arr* t76191 = array(3); spread(t76191, ({ const Value t76192[] = {({ const Value t76193[] = {Value(0.02), Value(0.7)}; call(G.backs2_4392, undefined, t76193, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76192, uint32_t(2)); })); t76191->push(listed({Value(1.72), TX(4214)})); spread(t76191, ({ const Value t76194[] = {({ const Value t76195[] = {Value(3.12), Value(3.9)}; call(G.backs2_4392, undefined, t76195, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76194, uint32_t(2)); })); Value{t76191}; }), Value(function(w5146, "at", 1, {cx_36893, cy_36894, c2_36891, mx_36895}, 0))});
}
// function 148189
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_36933 = truthy(c.fn->held_()[0]); const Value t_36942 = c.fn->held_()[1];  Value p2_36951 = c[0]; 
return (lift6_36933 ? ({ const Value t76301[] = {p2_36951, t_36942}; call(G.drainer_3760, undefined, t76301, uint32_t(2)); }) : ({ const Value t76302 = p2_36951; ({ const Value t76303[] = {Value((-0.23)), Value(0.0), Value(function(w5161, "", 1, {t_36942}, 2))}; invoke(t76302, NM(546), SITE(48469), t76303, uint32_t(3)); }); }));
}
// bottle 148321
Value f5197(Value c2_37068) { Globals& G = *now_; 
const Value t76493 = c2_37068; needObject(t76493); Value G14_37069 = get(t76493, NM(540), SITE(48567)); Value x02_37070 = add(element(get(G14_37069, NM(835), SITE(48568)), 0.0), Value(0.12)); double sx_37071 = ({ Value t76494 = add(element(get(G14_37069, NM(835), SITE(48569)), 0.0), Value(0.78)); Jmin(num(t76494), (num(element(get(G14_37069, NM(835), SITE(48570)), 1.0)) - 0.28)); }); Value y_37072 = add(get(G14_37069, NM(642), SITE(48571)), Value(0.1));
return made(SHAPE(758), {TX(4227), listed({Value(sx_37071), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_37068, NM(886), SITE(48572)), TX(4227)})}), ({ Arr* t76495 = array(4); t76495->push(listed({Value(0.06), TX(1138)})); t76495->push(listed({Value(1.36), TX(3647), Value((-7.0))})); spread(t76495, ({ const Value t76496[] = {({ const Value t76497[] = {Value(1.62), Value(3.2)}; call(G.backs2_4392, undefined, t76497, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76496, uint32_t(2)); })); t76495->push(listed({Value(3.83), TX(1077)})); Value{t76495}; }), Value(function(w5198, "at", 1, {x02_37070, Value(sx_37071), y_37072, c2_37068}, 0))});
}
// build6 148477
Value f5229(Value id_37201, Value c2_37202) { Globals& G = *now_; 
Value b_37203 = (truthy(get(c2_37202, NM(458), SITE(48695))) ? ({ const Value t76708[] = {f5232(id_37201, c2_37202)}; call(G.half4_4630, undefined, t76708, uint32_t(1)); }) : f5232(id_37201, c2_37202)); Value a2_37204 = (equal(get(c2_37202, NM(886), SITE(48698)), TX(2701)) ? ({ Obj* t76709 = object(2); copyInto(t76709, b_37203); t76709->put(NM(372), ({ const Value t76710 = get(b_37203, NM(372), SITE(48696)); ({ const Value t76711[] = {Value(function(w5230, "", 1, {}, 2))}; invoke(t76710, NM(4), SITE(48697), t76711, uint32_t(1)); }); })); Value{t76709}; }) : b_37203); Value q2_37205 = ({ const Value t76716 = ({ const Value t76712 = get(get(c2_37202, NM(540), SITE(48699)), NM(1148), SITE(48700)); truthy(t76712) ? t76712 : Value((equal(get(get(c2_37202, NM(540), SITE(48701)), NM(9), SITE(48702)), TX(1298)) && equal(id_37201, TX(1121)))); }); !truthy(t76716) ? t76716 : ({ Value t76714; t76714 = ({ const Value t76715 = element(G.FITS_4632, id_37201); if (t76715.none()) goto L76713; element(t76715, get(c2_37202, NM(886), SITE(48703))); }); L76713: t76714; }); });
return (truthy(q2_37205) ? ({ Obj* t76717 = object(2); copyInto(t76717, a2_37204); t76717->put(NM(372), ({ const Value t76718 = get(a2_37204, NM(372), SITE(48704)); ({ const Value t76719[] = {Value(function(w5231, "", 1, {id_37201, q2_37205}, 2))}; invoke(t76718, NM(41), SITE(48705), t76719, uint32_t(1)); }); })); Value{t76717}; }) : a2_37204);
}
// constructor 282
Value w5493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79672 = null; set(self, NM(89), t79672, SITE(51652)); t79672; });
(void)({ const double t79673 = 0.0; set(self, NM(2272), Value(t79673), SITE(51653)); t79673; });
(void)({ const double t79674 = 0.0; set(self, NM(1284), Value(t79674), SITE(51654)); t79674; });
(void)({ const double t79675 = 0.0; set(self, NM(99), Value(t79675), SITE(51655)); t79675; });
(void)({ const Value t79676 = Value(array()); set(self, NM(572), t79676, SITE(51656)); t79676; });
(void)({ const double t79677 = 0.0; set(self, NM(872), Value(t79677), SITE(51657)); t79677; });
return self;
}
// fuel 1160
Value w5576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_38643 = c[0]; 
Value v_38644 = get(get(self, NM(659), SITE(52470)), NM(2189), SITE(52471)); double g_38645 = (equal(v_38644, get(G.VOL_96, NM(2380), SITE(52474))) ? 235.215 : ((equal(v_38644, get(G.VOL_96, NM(2371), SITE(52472))) || less(get(self, NM(88), SITE(52473)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_38643, Value(0.0), 3) ? TX(26) : (truthy(g_38645) ? (less(l_38643, Value((g_38645 / 99.0)), 0) ? TX(4646) : glue({({ const Value t80684 = Value((g_38645 / num(l_38643))); ({ const Value t80685[] = {Value((((g_38645 / num(l_38643)) < 10.0) ? 1.0 : 0.0))}; invoke(t80684, NM(81), SITE(52475), t80685, uint32_t(1)); }); }), TX(4647)})) : glue({({ const Value t80686 = l_38643; ({ const Value t80687[] = {Value(1.0)}; invoke(t80686, NM(81), SITE(52476), t80687, uint32_t(1)); }); }), TX(4648)})));
}
// function 1708
Value w5641(const Call& c) { (void)c;   const double dot2_38860 = num(c.fn->held_()[0]); const double minus_38861 = num(c.fn->held_()[1]); const double n3_38859 = num(c.fn->held_()[2]); const double fs_38857 = num(c.fn->held_()[3]); const Value cw_38853 = c.fn->held_()[4]; const Value x_38848 = c.fn->held_()[5];  const Value t81299 = listOf(c[0]); Value unit2_38862 = element(t81299, 2.0); Value dec_38863 = element(t81299, 3.0); Value top2_38864 = element(t81299, 4.0); Value t81300 = element(t81299, 7.0); if (t81300.undef()) t81300 = Value(0.0); Value low9_38865 = t81300; 

return Value(Jmin(fs_38857, ({ double t81304 = ((num(cw_38853) - num(get(({ const Value t81301 = x_38848; ({ const Value t81302[] = {unit2_38862}; invoke(t81301, NM(50), SITE(53085), t81302, uint32_t(1)); }); }), NM(51), SITE(53086)))) - 11.0); (t81304 / ({ Value t81303 = f5642(top2_38864, dec_38863, dot2_38860, minus_38861, n3_38859); Jmax(num(t81303), num(f5642(low9_38865, dec_38863, dot2_38860, minus_38861, n3_38859))); })); })));
}
// setCar 1815
Value w5655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38948 = c[0]; 
(void)({ const Value t81458 = car3_38948; set(self, NM(907), t81458, SITE(53197)); t81458; });
(void)({ const Value t81466 = listed({listed({TX(4721), TX(4724), Value((num(get(car3_38948, NM(1749), SITE(53198))) * 1.1)), get(G.C_112, NM(59), SITE(53199)), Value(0.0), Value(1.0), TX(4702)}), listed({TX(4722), TX(4725), get(car3_38948, NM(2165), SITE(53200)), get(G.C_112, NM(876), SITE(53201)), Value(0.0), get(G.U_106, NM(88), SITE(53202)), get(G.U_106, NM(304), SITE(53203))}), listed({TX(4723), TX(4550), Value(1.0), get(G.C_112, NM(1751), SITE(53204)), Value(0.0), Value(100.0), TX(4424)}), listed({TX(4490), TX(4726), Value(1.0), get(G.C_112, NM(647), SITE(53205)), Value(0.0), Value(100.0), TX(4424)}), (equal(get(car3_38948, NM(1884), SITE(53221)), TX(2798)) ? (truthy(get(car3_38948, NM(1422), SITE(53212))) ? listed({TX(4657), TX(4658), get(car3_38948, NM(2162), SITE(53206)), get(G.C_112, NM(1803), SITE(53207)), Value(0.0), element(get(get(G.U_106, NM(659), SITE(53208)), NM(2373), SITE(53209)), 0.0), ({ const Value t81459 = G.U_106; ({ const Value t81460[] = {TX(4212)}; invoke(t81459, NM(18), SITE(53210), t81460, uint32_t(1)); }); })}) : listed({TX(1369), TX(4727), Value(1.6), get(G.C_112, NM(1803), SITE(53211)), Value((-1.6)), Value(1.0), TX(1369)})) : listed({TX(4501), TX(4674), Value((num(get(car3_38948, NM(1803), SITE(53213))) * 1.8)), get(G.C_112, NM(1803), SITE(53214)), Value(0.0), element(get(get(G.U_106, NM(659), SITE(53215)), NM(1803), SITE(53216)), 0.0), ({ const Value t81461 = G.U_106; ({ const Value t81462[] = {TX(4501)}; invoke(t81461, NM(18), SITE(53217), t81462, uint32_t(1)); }); }), ({ const Value t81463 = element(get(get(G.U_106, NM(659), SITE(53218)), NM(1803), SITE(53219)), 2.0); truthy(t81463) ? t81463 : Value(0.0); }), ({ const Value t81464 = G.U_106; ({ const Value t81465[] = {TX(4501), Value(2.0)}; invoke(t81464, NM(2378), SITE(53220), t81465, uint32_t(2)); }); })}))}); set(self, NM(516), t81466, SITE(53222)); t81466; });
(void)({ const Value t81467 = self; invoke(t81467, NM(327), SITE(53223), nullptr, uint32_t(0)); });
(void)({ const bool t81468 = true; set(get(self, NM(283), SITE(53224)), NM(2228), Value(t81468), SITE(53225)); t81468; });
return undefined;
}
// Y 2012
double f5688(Value r_39093, Value h4_39080, double foot7_39082, Value red_39083) { 
return ({ double t81756 = (num(h4_39080) - foot7_39082); (t81756 - ({ double t81755 = (num(r_39093) / (num(red_39083) * 1.08)); (t81755 * ((num(h4_39080) - foot7_39082) - 6.0)); })); });
}
// max 2219
Value w5710(const Call& c) { (void)c;     Value r_39243 = c[0]; 
return Value(((std::ceil(((num(r_39243) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 3185
Value w5784(const Call& c) { (void)c;   const Value p_39745 = c.fn->held_()[0];  const Value t83487 = listOf(c[0]); Value c2_39761 = element(t83487, 0.0); Value on13_39762 = element(t83487, 1.0); Value i_39763 = c[1]; 
return ({ const Value t83488 = p_39745; ({ const Value t83489[] = {Value(((-8.0) + (num(i_39763) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_39762) ? c2_39761 : TX(349))}; invoke(t83488, NM(130), SITE(54481), t83489, uint32_t(4)); }); });
}
// function 3781
Value w5837(const Call& c) { (void)c;   const Value p_40136 = c.fn->held_()[0];  const Value t84414 = listOf(c[0]); Value c2_40148 = element(t84414, 0.0); Value on13_40149 = element(t84414, 1.0); Value i_40150 = c[1]; 
return ({ const Value t84415 = p_40136; ({ const Value t84416[] = {Value(((-22.0) + (num(i_40150) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_40149) ? c2_40148 : TX(5060))}; invoke(t84415, NM(259), SITE(55000), t84416, uint32_t(6)); }); });
}
// water 5121
Value w5924(const Call& c) { (void)c;     Value t_40752 = c[0]; 
return Value(((num(({ const Value t85525 = get(t_40752, NM(2436), SITE(55709)); !t85525.none() ? t85525 : Value(20.0); })) - 20.0) / 110.0));
}
// bend 5910
Value w5986(const Call& c) { (void)c;     Value r_41067 = c[0]; 
return (less(r_41067, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 6099
Value w5998(const Call& c) { (void)c; Value self = c.self;    Value p_41139 = c[0]; Value S37_41140 = c[1]; 
(void)({ const Value t86997 = p_41139; ({ const Value t86998[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(383), TX(5450), Value(1.6)}; invoke(t86997, NM(402), SITE(56616), t86998, uint32_t(5)); }); });
(void)({ const Value t86999 = p_41139; ({ const Value t87000[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5109), TX(5600)}; invoke(t86999, NM(402), SITE(56617), t87000, uint32_t(4)); }); });
for (Walk t87001(listed({Value((-1.0)), Value(1.0)})); t87001.next();) { Value m3_41142 = t87001.now();
{
(void)({ const Value t87002 = self; ({ const Value t87003[] = {p_41139, m3_41142, Value(0.0), Value(1.0), TX(5701)}; invoke(t87002, NM(681), SITE(56618), t87003, uint32_t(5)); }); });
(void)({ const Value t87004 = self; ({ const Value t87005[] = {p_41139, m3_41142, Value(({ Value t87006 = get(S37_41140, NM(278), SITE(56619)); (num(t87006) / num(get(S37_41140, NM(412), SITE(56620)))); })), Value(1.0), TX(5702)}; invoke(t87004, NM(681), SITE(56621), t87005, uint32_t(5)); }); });
}
}
double st4_41141 = ({ Value t87008 = get(S37_41140, NM(2451), SITE(56622)); (num(t87008) * ((({ Value t87007 = get(S37_41140, NM(412), SITE(56623)); (num(t87007) / num(get(S37_41140, NM(2451), SITE(56624)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_41143 = 0.0;
for (; ({ double t87010 = v_41143; less(Value(t87010), get(S37_41140, NM(412), SITE(56625)), 2); }); (void)(v_41143 = (v_41143 + st4_41141))) {
{
double f3_41144 = ({ double t87011 = v_41143; (t87011 / num(get(S37_41140, NM(412), SITE(56626)))); }); const Value t87014 = listOf(({ const Value t87012 = self; ({ const Value t87013[] = {Value(f3_41144), Value(1.0)}; invoke(t87012, NM(6), SITE(56627), t87013, uint32_t(2)); }); })); Value a2_41145 = element(t87014, 0.0); Value b_41146 = element(t87014, 1.0); Value z_41147 = (({ double t87015 = v_41143; less(Value(t87015), get(S37_41140, NM(278), SITE(56628)), 3); }) ? TX(1461) : TX(403));
(void)({ const Value t87016 = p_41139; ({ const Value t87017[] = {Value(toStr(Value(({ double t87018 = v_41143; (t87018 / num(get(S37_41140, NM(2432), SITE(56629)))); })))), ((f3_41144 < 0.4) ? Value((num(a2_41145) - 9.0)) : a2_41145), ((f3_41144 < 0.4) ? add(b_41146, Value(((f3_41144 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41146) - 9.5))), Value((9.6 + (f3_41144 * 2.0))), z_41147, made(SHAPE(1037), {Value(700.0)})}; invoke(t87016, NM(60), SITE(56630), t87017, uint32_t(6)); }); });
(void)({ const Value t87019 = p_41139; ({ const Value t87020[] = {Value(toStr(Value(({ double t87021 = v_41143; (t87021 / num(get(S37_41140, NM(2432), SITE(56631)))); })))), Value(((f3_41144 < 0.4) ? (9.0 - num(a2_41145)) : (-num(a2_41145)))), ((f3_41144 < 0.4) ? add(b_41146, Value(((f3_41144 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41146) - 9.5))), Value((9.6 + (f3_41144 * 2.0))), z_41147, made(SHAPE(1037), {Value(700.0)})}; invoke(t87019, NM(60), SITE(56632), t87020, uint32_t(6)); }); });
}
} }
(void)({ const Value t87022 = p_41139; ({ const Value t87023[] = {add(add(TX(4794), get(S37_41140, NM(2432), SITE(56633))), TX(5703)), Value(0.0), Value((-70.0)), Value(7.6), TX(5704)}; invoke(t87022, NM(696), SITE(56634), t87023, uint32_t(5)); }); });
return undefined;
}
// sittalk 7761
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value t_41873 = c[0]; 
return made(SHAPE(1112), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t88901[] = {Value((num(t_41873) * 2.2))}; call(G.sin_238, undefined, t88901, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t88902[] = {Value((num(t_41873) * 3.0))}; call(G.sin_238, undefined, t88902, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t88903[] = {Value((num(t_41873) * 2.0))}; call(G.sin_238, undefined, t88903, uint32_t(1)); }))))});
}
// lie 7765
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value t_41877 = c[0]; 
return made(SHAPE(1113), {Value(0.14), Value(((-num(G.PI2_243)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t88907[] = {Value((num(t_41877) * 1.1))}; call(G.sin_238, undefined, t88907, uint32_t(1)); }))))});
}
// pour 7768
Value w6197(const Call& c) { Globals& G = *now_; (void)c;     Value t_41880 = c[0]; 
Value a2_41881 = ({ const Value t88910[] = {t_41880, Value(0.0), Value(0.7)}; call(G.ease2_248, undefined, t88910, uint32_t(3)); });
return made(SHAPE(1102), {Value(0.06), ({ const Value t88911[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_41881}; call(G.mid2_250, undefined, t88911, uint32_t(3)); }), ({ const Value t88912[] = {G.E_252, listed({Value(0.16), Value(0.16)}), a2_41881}; call(G.mid2_250, undefined, t88912, uint32_t(3)); }), Value(0.16)});
}
// laugh 7806
Value w6214(const Call& c) { Globals& G = *now_; (void)c;     Value t_41904 = c[0]; 
return made(SHAPE(1102), {Value((0.1 + (0.1 * num(({ const Value t88970[] = {({ const Value t88971[] = {Value((num(t_41904) * 6.0))}; call(G.sin_238, undefined, t88971, uint32_t(1)); })}; call(G.abs_240, undefined, t88970, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t88972[] = {Value((num(t_41904) * 12.0))}; call(G.sin_238, undefined, t88972, uint32_t(1)); })))))});
}
// shake 7840
Value w6242(const Call& c) { Globals& G = *now_; (void)c;     Value t_41928 = c[0]; 
return made(SHAPE(6), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t89000[] = {Value((num(t_41928) * 9.0))}; call(G.sin_238, undefined, t89000, uint32_t(1)); })))))}), G.E_252, Value(0.05)});
}
// fall 7882
Value w6266(const Call& c) { Globals& G = *now_; (void)c;     Value t_41959 = c[0]; 
Value u_41960 = ({ const Value t89058[] = {t_41959, Value(0.0), Value(0.45)}; call(G.ease2_248, undefined, t89058, uint32_t(3)); });
return made(SHAPE(1140), {Value(((-1.35) * num(u_41960))), ({ const Value t89059[] = {Value(0.9), Value(0.16), Value((num(u_41960) * num(u_41960)))}; call(G.mix3_247, undefined, t89059, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t89060[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_41960}; call(G.mid2_250, undefined, t89060, uint32_t(3)); }), ({ const Value t89061[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_41960}; call(G.mid2_250, undefined, t89061, uint32_t(3)); })}), Value(1.0)});
}
// function 9343
Value w6324(const Call& c) { (void)c;   const Value c2_42082 = c.fn->held_()[0];  const Value t89251 = listOf(c[0]); Value x_42084 = element(t89251, 0.0); Value y_42085 = element(t89251, 1.0); Value i_42086 = c[1]; 
return (truthy(i_42086) ? ({ const Value t89252 = c2_42082; ({ const Value t89253[] = {x_42084, y_42085}; invoke(t89252, NM(62), SITE(58072), t89253, uint32_t(2)); }); }) : ({ const Value t89254 = c2_42082; ({ const Value t89255[] = {x_42084, y_42085}; invoke(t89254, NM(149), SITE(58073), t89255, uint32_t(2)); }); }));
}
// span2 9606
Value w6339(const Call& c) { (void)c;     Value L2_42137 = c[0]; Value v_42138 = c[1]; Value way2_42139 = c[2]; 
double a2_42140 = 9.0; double b_42141 = (-9.0);
for (Walk t89304(L2_42137); t89304.next();) { Value l_42142 = t89304.now();
{ double i_42143 = 0.0; double j_42144 = (num(lengthOf(l_42142, SITE(58098))) - 1.0);
for (; ({ double t89307 = i_42143; less(Value(t89307), lengthOf(l_42142, SITE(58099)), 0); }); (void)(j_42144 = ({ const double t89305 = i_42143; i_42143 = (t89305 + 1.0); t89305; }))) {
{
Value p_42145 = element(l_42142, j_42144); Value q2_42146 = element(l_42142, i_42143);
if (({ bool t89308 = less(element(p_42145, way2_42139), v_42138, 1); !(t89308 == less(element(q2_42146, way2_42139), v_42138, 1)); })) {
{
Value x_42147 = ({ Value t89313 = element(p_42145, (1.0 - num(way2_42139))); add(t89313, Value(({ double t89312 = ({ double t89310 = ({ Value t89309 = element(q2_42146, (1.0 - num(way2_42139))); (num(t89309) - num(element(p_42145, (1.0 - num(way2_42139))))); }); (t89310 * (num(v_42138) - num(element(p_42145, way2_42139)))); }); (t89312 / ({ Value t89311 = element(q2_42146, way2_42139); (num(t89311) - num(element(p_42145, way2_42139))); })); }))); });
(void)(a2_42140 = Jmin(a2_42140, num(x_42147)));
(void)(b_42141 = Jmax(b_42141, num(x_42147)));
}
}
}
} }
}
return (({ double t89314 = b_42141; (t89314 > a2_42140); }) ? listed({Value(a2_42140), Value(b_42141)}) : null);
}
// fences 12983
Value w6575(const Call& c) { (void)c;     Value K_43580 = c[0]; Value i_43581 = c[1]; Value T4_43582 = c[2]; 
const Value t92843 = K_43580; needObject(t92843); Value c2_43583 = get(t92843, NM(127), SITE(60476)); const Value t92844 = T4_43582; needObject(t92844); Value m3_43584 = get(t92844, NM(361), SITE(60477)); Value X_43585 = get(t92844, NM(300), SITE(60478)); Value y_43586 = get(t92844, NM(33), SITE(60479)); double W6_43587 = 210.0;
(void)({ const Value t92845 = c2_43583; invoke(t92845, NM(148), SITE(60480), nullptr, uint32_t(0)); });
{ double e_43590 = 0.0;
for (; (e_43590 <= 30.0); (e_43590 = (e_43590 + 1.0))) {
{
double u_43591 = ((e_43590 / 15.0) - 1.0);
(void)({ const Value t92847 = c2_43583; ({ const Value t92848[] = {add(X_43585, Value(((u_43591 * W6_43587) * num(m3_43584)))), Value((num(y_43586) - ((f6576(u_43591, i_43581) - 2.0) * num(m3_43584))))}; invoke(t92847, NM(62), SITE(60481), t92848, uint32_t(2)); }); });
}
} }
(void)({ const Value t92849 = c2_43583; ({ const Value t92850[] = {add(X_43585, Value((W6_43587 * num(m3_43584)))), add(y_43586, Value((12.0 * num(m3_43584))))}; invoke(t92849, NM(62), SITE(60482), t92850, uint32_t(2)); }); });
(void)({ const Value t92851 = c2_43583; ({ const Value t92852[] = {Value((num(X_43585) - (W6_43587 * num(m3_43584)))), add(y_43586, Value((12.0 * num(m3_43584))))}; invoke(t92851, NM(62), SITE(60483), t92852, uint32_t(2)); }); });
(void)({ const Value t92853 = c2_43583; invoke(t92853, NM(158), SITE(60484), nullptr, uint32_t(0)); });
(void)({ const Value t92858 = ({ const Value t92854 = K_43580; ({ const Value t92855[] = {({ const Value t92856 = K_43580; ({ const Value t92857[] = {get(K_43580, NM(479), SITE(60485)), get(get(K_43580, NM(97), SITE(60486)), NM(399), SITE(60487)), get(T4_43582, NM(480), SITE(60488))}; invoke(t92856, NM(360), SITE(60489), t92857, uint32_t(3)); }); })}; invoke(t92854, NM(359), SITE(60490), t92855, uint32_t(1)); }); }); set(c2_43583, NM(49), t92858, SITE(60491)); t92858; });
(void)({ const Value t92859 = c2_43583; invoke(t92859, NM(74), SITE(60492), nullptr, uint32_t(0)); });
(void)({ const Value t92860 = get(T4_43582, NM(92), SITE(60493)); set(c2_43583, NM(146), t92860, SITE(60494)); t92860; });
(void)({ const double t92861 = 0.7; set(c2_43583, NM(147), Value(t92861), SITE(60495)); t92861; });
(void)({ const Value t92862 = c2_43583; invoke(t92862, NM(150), SITE(60496), nullptr, uint32_t(0)); });
(void)({ const Value t92863 = get(T4_43582, NM(92), SITE(60497)); set(c2_43583, NM(146), t92863, SITE(60498)); t92863; });
(void)({ const double t92864 = Jmax(0.7, (0.3 * num(m3_43584))); set(c2_43583, NM(147), Value(t92864), SITE(60499)); t92864; });
(void)({ const Value t92865 = c2_43583; invoke(t92865, NM(148), SITE(60500), nullptr, uint32_t(0)); });
{ double j_43592 = 0.0;
for (; (j_43592 < 7.0); (j_43592 = (j_43592 + 1.0))) {
{
double a2_43593 = ((num(({ const Value t92867 = T4_43582; ({ const Value t92868[] = {Value(1.0), Value(j_43592)}; invoke(t92867, NM(313), SITE(60501), t92868, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_43594 = add(X_43585, Value((a2_43593 * num(m3_43584)))); double Y02_43595 = (num(y_43586) - (({ double t92869 = (f6576(((a2_43593 + 12.0) / W6_43587), i_43581) - 8.0); Jmin(t92869, (10.0 + (j_43592 * 5.0))); }) * num(m3_43584)));
{ double e_43596 = 0.0;
for (; (e_43596 < 7.0); (e_43596 = (e_43596 + 1.0))) {
{
(void)({ const Value t92871 = c2_43583; ({ const Value t92872[] = {add(x_43594, Value(((e_43596 * 4.0) * num(m3_43584)))), Value(Y02_43595)}; invoke(t92871, NM(149), SITE(60502), t92872, uint32_t(2)); }); });
(void)({ const Value t92873 = c2_43583; ({ const Value t92874[] = {add(x_43594, Value((((e_43596 * 4.0) - 0.8) * num(m3_43584)))), Value((Y02_43595 - (3.6 * num(m3_43584))))}; invoke(t92873, NM(62), SITE(60503), t92874, uint32_t(2)); }); });
}
} }
for (Walk t92875(listed({Value(1.2), Value(2.4), Value(3.4)})); t92875.next();) { Value b_43597 = t92875.now();
{
(void)({ const Value t92876 = c2_43583; ({ const Value t92877[] = {Value((num(x_43594) - (0.8 * num(m3_43584)))), Value((Y02_43595 - (num(b_43597) * num(m3_43584))))}; invoke(t92876, NM(149), SITE(60504), t92877, uint32_t(2)); }); });
(void)({ const Value t92878 = c2_43583; ({ const Value t92879[] = {add(x_43594, Value((24.0 * num(m3_43584)))), Value((Y02_43595 - (num(b_43597) * num(m3_43584))))}; invoke(t92878, NM(62), SITE(60505), t92879, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t92886 = ({ const Value t92880 = K_43580; ({ const Value t92881[] = {({ const Value t92882 = K_43580; ({ const Value t92883[] = {({ const Value t92884 = get(K_43580, NM(97), SITE(60506)); ({ const Value t92885[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t92884, NM(393), SITE(60507), t92885, uint32_t(1)); }); }), get(get(K_43580, NM(97), SITE(60508)), NM(399), SITE(60509)), get(T4_43582, NM(480), SITE(60510))}; invoke(t92882, NM(360), SITE(60511), t92883, uint32_t(3)); }); })}; invoke(t92880, NM(359), SITE(60512), t92881, uint32_t(1)); }); }); set(c2_43583, NM(146), t92886, SITE(60513)); t92886; });
(void)({ const Value t92887 = c2_43583; invoke(t92887, NM(150), SITE(60514), nullptr, uint32_t(0)); });
return undefined;
}
// cap 13017
Value w6578(const Call& c) { (void)c;     Value K_43602 = c[0]; Value P14_43603 = c[1]; Value l_43604 = c[2]; Value down5_43605 = c[3]; 
if (less(lengthOf(l_43604, SITE(60521)), Value(3.0), 0)) {
return undefined;
}
Value low9_43606 = Value(array());
{ double e_43607 = (num(lengthOf(l_43604, SITE(60522))) - 1.0);
for (; (e_43607 >= 0.0); (e_43607 = (e_43607 - 1.0))) {
{
(void)({ const Value t92899 = low9_43606; ({ const Value t92900[] = {listed({element(element(l_43604, e_43607), 0.0), ({ const Value t92901[] = {element(l_43604, e_43607)}; call(down5_43605, undefined, t92901, uint32_t(1)); })})}; invoke(t92899, NM(5), SITE(60523), t92900, uint32_t(1)); }); });
if (truthy(e_43607)) {
{
double a2_43608 = (num(({ Value t92902 = element(element(l_43604, e_43607), 0.0); add(t92902, element(element(l_43604, (e_43607 - 1.0)), 0.0)); })) / 2.0);
double y_43609 = (num(({ Value t92903 = element(element(l_43604, e_43607), 1.0); add(t92903, element(element(l_43604, (e_43607 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t92904 = low9_43606; ({ const Value t92905[] = {listed({Value(a2_43608), Value(Jmin((y_43609 - 3.0), ((num(({ Value t92908 = ({ const Value t92906[] = {element(l_43604, e_43607)}; call(down5_43605, undefined, t92906, uint32_t(1)); }); add(t92908, ({ const Value t92907[] = {element(l_43604, (e_43607 - 1.0))}; call(down5_43605, undefined, t92907, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t92904, NM(5), SITE(60524), t92905, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t92909 = P14_43603; ({ const Value t92910[] = {({ Arr* t92911 = array(2); spread(t92911, l_43604); spread(t92911, low9_43606); Value{t92911}; }), ({ const Value t92912 = K_43602; ({ const Value t92913[] = {({ const Value t92914 = K_43602; ({ const Value t92915[] = {get(get(K_43602, NM(97), SITE(60525)), NM(287), SITE(60526)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_43602, NM(97), SITE(60527)), NM(389), SITE(60528))))))}; invoke(t92914, NM(360), SITE(60529), t92915, uint32_t(3)); }); })}; invoke(t92912, NM(359), SITE(60530), t92913, uint32_t(1)); }); }), Value(false)}; invoke(t92909, NM(129), SITE(60531), t92910, uint32_t(3)); }); });
return undefined;
}
// kid 13148
Value w6580(const Call& c) { Globals& G = *now_; (void)c;     Value K_43612 = c[0]; Value i_43613 = c[1]; Value t92921 = c[2]; if (t92921.undef()) t92921 = Value(object()); Value o_43614 = t92921; 
return ({ Obj* t92922 = object(5); copyInto(t92922, ({ const Value t92923 = K_43612; ({ const Value t92924[] = {i_43613}; invoke(t92923, NM(466), SITE(60535), t92924, uint32_t(1)); }); })); t92922->put(NM(88), Value(0.64)); t92922->put(NM(183), Value((less(get(K_43612, NM(445), SITE(60536)), Value(0.4), 1) ? 3.0 : 0.0))); t92922->put(NM(168), element(G.HATS_467, Jmod(std::fabs(num(i_43613)), 5.0))); copyInto(t92922, o_43614); Value{t92922}; });
}
// cattledrive 13526
Value w6601(const Call& c) { Globals& G = *now_; (void)c;     Value K_43780 = c[0]; Value q2_43781 = c[1]; Value T4_43782 = c[2]; 
double a2_43783 = (Jmod(({ double t93540 = (num(get(K_43780, NM(90), SITE(61016))) * 1.05); (t93540 + (num(({ const Value t93538 = T4_43782; ({ const Value t93539[] = {Value(1.0)}; invoke(t93538, NM(313), SITE(61017), t93539, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t93541 = K_43780; needObject(t93541); Value c2_43784 = get(t93541, NM(127), SITE(61018)); const Value t93542 = T4_43782; needObject(t93542); Value m3_43785 = get(t93542, NM(361), SITE(61019));
(void)({ const Value t93543 = c2_43784; const Value t93545 = get(t93543, NM(72), SITE(61020)); const double t93546 = (num(t93545) * num(({ const Value t93547[] = {Value(((119.0 - std::fabs(a2_43783)) / 9.0))}; call(G.clamp_24, undefined, t93547, uint32_t(1)); }))); set(t93543, NM(72), Value(t93546), SITE(61021)); t93546; });
{ double j_43786 = 0.0;
for (; (j_43786 < 8.0); (j_43786 = (j_43786 + 1.0))) {
{
double X_43787 = ({ double t93550 = ({ Value t93549 = add(get(q2_43781, NM(283), SITE(61022)), Value(a2_43783)); (num(t93549) - (j_43786 * 3.1)); }); (t93550 - (truthy(j_43786) ? 2.0 : 0.0)); }); const Value t93553 = listOf(({ const Value t93551 = T4_43782; ({ const Value t93552[] = {Value(X_43787)}; invoke(t93551, NM(6), SITE(61023), t93552, uint32_t(1)); }); })); Value x_43788 = element(t93553, 0.0); Value y_43789 = element(t93553, 1.0);
if (!truthy(j_43786)) {
{
(void)({ const Value t93554 = K_43780; ({ const Value t93555[] = {Value((X_43787 + 1.8)), get(q2_43781, NM(298), SITE(61024)), made(SHAPE(1180), {TX(95), TX(6046), Value(2.0), TX(6047), Value((num(get(K_43780, NM(90), SITE(61025))) * 4.6)), TX(945), Value(1.0)})}; invoke(t93554, NM(312), SITE(61026), t93555, uint32_t(3)); }); });
}
}
(void)({ const Value t93556 = K_43780; ({ const Value t93557[] = {TX(465), Value(X_43787), get(q2_43781, NM(298), SITE(61027)), made(SHAPE(1181), {Value(1.0), Value(({ double t93558 = (num(get(K_43780, NM(90), SITE(61028))) * 3.4); (t93558 + (j_43786 * 1.3)); })), ({ Value t93559 = listed({TX(6029), TX(6030), TX(6032)}); element(t93559, Jmod(j_43786, 3.0)); }), ((Jmod(j_43786, 3.0) == 2.0) ? TX(6033) : null), Value(true), ({ Value t93560 = get(K_43780, NM(90), SITE(61029)); add(t93560, Value(j_43786)); })})}; invoke(t93556, NM(923), SITE(61030), t93557, uint32_t(4)); }); });
{ double e_43790 = 0.0;
for (; (e_43790 < 7.0); (e_43790 = (e_43790 + 1.0))) {
{
(void)({ const Value t93566 = ({ const Value t93562 = T4_43782; ({ const Value t93563[] = {({ Value t93565 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(120.0), Value(150.0), Value(80.0)})}); element(t93565, Jmod(({ double t93564 = e_43790; (t93564 + j_43786); }), 4.0)); })}; invoke(t93562, NM(74), SITE(61031), t93563, uint32_t(1)); }); }); set(c2_43784, NM(49), t93566, SITE(61032)); t93566; });
(void)({ const Value t93567 = c2_43784; invoke(t93567, NM(148), SITE(61033), nullptr, uint32_t(0)); });
(void)({ const Value t93568 = c2_43784; ({ const Value t93569[] = {add(x_43788, Value(((1.12 + (Jmod(e_43790, 4.0) * 0.14)) * num(m3_43785)))), Value((num(y_43789) - (({ double t93570 = (1.7 + ((e_43790 > 3.0) ? 0.2 : 0.0)); (t93570 + (truthy(j_43786) ? 0.0 : 0.12)); }) * num(m3_43785)))), Value((0.1 * num(m3_43785))), Value(0.0), Value(G.TAU12_450)}; invoke(t93568, NM(162), SITE(61034), t93569, uint32_t(5)); }); });
(void)({ const Value t93571 = c2_43784; invoke(t93571, NM(74), SITE(61035), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t93572 = K_43780; ({ const Value t93573[] = {({ Obj* t93574 = object(2); copyInto(t93574, q2_43781); t93574->put(NM(283), Value(((num(add(get(q2_43781, NM(283), SITE(61036)), Value(a2_43783))) - 28.0) + 0.0))); Value{t93574}; }), Value(0.01), Value(9.0), ({ Obj* t93575 = object(4); copyInto(t93575, ({ const Value t93576 = K_43780; ({ const Value t93577[] = {get(q2_43781, NM(302), SITE(61037))}; invoke(t93576, NM(466), SITE(61038), t93577, uint32_t(1)); }); })); t93575->put(NM(10), TX(945)); t93575->put(NM(183), Value(2.0)); t93575->put(NM(168), TX(6047)); Value{t93575}; }), null}; invoke(t93572, NM(1452), SITE(61039), t93573, uint32_t(5)); }); });
return undefined;
}
// elevated 14696
Value w6667(const Call& c) { Globals& G = *now_; (void)c;     Value K_44370 = c[0]; Value i_44371 = c[1]; Value T4_44372 = c[2]; 
Value P14_44373 = f228(K_44370, T4_44372, made(SHAPE(1161), {Value(1.0)})); Value g_44374 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W6_44375 = 190.0; Value l_44376 = Value(array()); Value z_44377 = get(i_44371, NM(298), SITE(62304));
{ double a2_44379 = (-W6_44375);
for (; (a2_44379 <= W6_44375); (void)(a2_44379 = (a2_44379 + 16.0))) {
(void)({ const Value t95451 = l_44376; ({ const Value t95452[] = {listed({listed({Value(a2_44379), Value(0.0)}), listed({Value(a2_44379), Value(5.2)})}), listed({listed({Value((a2_44379 - 2.4)), Value(5.2)}), listed({Value(a2_44379), Value(3.4)}), listed({Value((a2_44379 + 2.4)), Value(5.2)})})}; invoke(t95451, NM(5), SITE(62305), t95452, uint32_t(2)); }); });
} }
(void)({ const Value t95453 = P14_44373; ({ const Value t95454[] = {l_44376, g_44374, Value(Jmax(1.4, (0.5 * num(get(T4_44372, NM(361), SITE(62306))))))}; invoke(t95453, NM(372), SITE(62307), t95454, uint32_t(3)); }); });
Value x_44378 = ({ const Value t95455[] = {K_44370, Value(1500.0), Value(11.0), ({ const Value t95456 = T4_44372; ({ const Value t95457[] = {Value(1.0)}; invoke(t95456, NM(313), SITE(62308), t95457, uint32_t(1)); }); }), Value((less(({ const Value t95458 = T4_44372; ({ const Value t95459[] = {Value(2.0)}; invoke(t95458, NM(313), SITE(62309), t95459, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_346, undefined, t95455, uint32_t(5)); });
{ double e_44380 = 0.0;
for (; (e_44380 < 6.0); (e_44380 = (e_44380 + 1.0))) {
{
Value a2_44381 = add(x_44378, Value(((e_44380 - 3.0) * 13.2)));
if ((std::fabs(num(a2_44381)) > (W6_44375 + 60.0))) {
continue;
}
(void)({ const Value t95461 = P14_44373; ({ const Value t95462[] = {a2_44381, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t95461, NM(259), SITE(62310), t95462, uint32_t(5)); }); });
(void)({ const Value t95463 = P14_44373; ({ const Value t95464[] = {add(a2_44381, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(435), {Value(1.0)})}; invoke(t95463, NM(380), SITE(62311), t95464, uint32_t(10)); }); });
(void)({ const Value t95465 = P14_44373; ({ const Value t95466[] = {a2_44381, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t95465, NM(259), SITE(62312), t95466, uint32_t(6)); }); });
(void)({ const Value t95467 = P14_44373; ({ const Value t95468[] = {add(a2_44381, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t95467, NM(374), SITE(62313), t95468, uint32_t(6)); }); });
}
} }
(void)({ const Value t95469 = P14_44373; ({ const Value t95470[] = {Value((-W6_44375)), Value(5.2), Value((W6_44375 * 2.0)), Value(1.7), g_44374}; invoke(t95469, NM(259), SITE(62314), t95470, uint32_t(5)); }); });
(void)({ const Value t95471 = P14_44373; ({ const Value t95472[] = {listed({listed({Value((-W6_44375)), Value(5.2)}), listed({Value(W6_44375), Value(5.2)})}), listed({listed({Value((-W6_44375)), Value(6.9)}), listed({Value(W6_44375), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t95471, NM(382), SITE(62315), t95472, uint32_t(5)); }); });
(void)({ z_44377; undefined; });
return undefined;
}
// sailboats 14881
Value w6681(const Call& c) { Globals& G = *now_; (void)c;     Value K_44490 = c[0]; Value i_44491 = c[1]; Value T4_44492 = c[2]; 
Value R3_44493 = ({ const Value t95781[] = {K_44490}; call(G.river2_471, undefined, t95781, uint32_t(1)); });
if ((!truthy(R3_44493) || less(get(get(K_44490, NM(97), SITE(62501)), NM(79), SITE(62502)), Value(0.97), 1))) {
return undefined;
}
double n3_44494 = (3.0 + double(i32((num(({ const Value t95782 = T4_44492; ({ const Value t95783[] = {Value(1.0)}; invoke(t95782, NM(313), SITE(62503), t95783, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_44495 = (1.0 - num(({ const Value t95784[] = {get(get(K_44490, NM(97), SITE(62504)), NM(79), SITE(62505)), Value(0.45), Value(0.95)}; call(G.ease_27, undefined, t95784, uint32_t(3)); })));
{ double e_44496 = 0.0;
for (; (e_44496 < n3_44494); (e_44496 = (e_44496 + 1.0))) {
{
Value z_44497 = ({ Value t95789 = get(i_44491, NM(298), SITE(62506)); add(t95789, Value(({ double t95788 = (22.0 * (num(({ const Value t95786 = T4_44492; ({ const Value t95787[] = {Value(2.0), Value(e_44496)}; invoke(t95786, NM(313), SITE(62507), t95787, uint32_t(2)); }); })) - 0.3)); (t95788 * Jmod(e_44496, 3.0)); }))); }); Value g_44498 = ({ const Value t95790[] = {K_44490, Value((60.0 + (40.0 * num(({ const Value t95791 = T4_44492; ({ const Value t95792[] = {Value(3.0), Value(e_44496)}; invoke(t95791, NM(313), SITE(62508), t95792, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t95793 = T4_44492; ({ const Value t95794[] = {Value(4.0), Value(e_44496)}; invoke(t95793, NM(313), SITE(62509), t95794, uint32_t(2)); }); })), Value((num(({ const Value t95795 = T4_44492; ({ const Value t95796[] = {Value(5.0), Value(e_44496)}; invoke(t95795, NM(313), SITE(62510), t95796, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_347, undefined, t95790, uint32_t(4)); }); Value X_44499 = ({ Value t95798 = ({ Value t95797 = get(i_44491, NM(283), SITE(62511)); add(t95797, Value(((e_44496 - (n3_44494 / 2.0)) * 26.0))); }); add(t95798, get(g_44498, NM(0), SITE(62512))); });
if (({ Value t95801 = ({ const Value t95799 = get(K_44490, NM(287), SITE(62513)); ({ const Value t95800[] = {X_44499, z_44497}; invoke(t95799, NM(6), SITE(62514), t95800, uint32_t(2)); }); }); less(t95801, Value((num(get(R3_44493, NM(537), SITE(62515))) - 0.4)), 1); })) {
continue;
}
double m3_44500 = ({ Value t95802 = get(K_44490, NM(101), SITE(62516)); (num(t95802) / num(add(z_44497, get(K_44490, NM(409), SITE(62517))))); }); Value P14_44501 = ({ Value t95808 = ({ Obj* t95803 = object(4); copyInto(t95803, T4_44492); t95803->put(NM(300), ({ const Value t95804 = K_44490; ({ const Value t95805[] = {X_44499, z_44497}; invoke(t95804, NM(419), SITE(62518), t95805, uint32_t(2)); }); })); t95803->put(NM(33), ({ const Value t95806 = K_44490; ({ const Value t95807[] = {get(R3_44493, NM(537), SITE(62519)), z_44497}; invoke(t95806, NM(420), SITE(62520), t95807, uint32_t(2)); }); })); t95803->put(NM(361), Value(m3_44500)); Value{t95803}; }); f228(K_44490, t95808, made(SHAPE(173), {get(g_44498, NM(121), SITE(62521))})); }); double h4_44502 = (8.0 + (3.0 * num(({ const Value t95809 = T4_44492; ({ const Value t95810[] = {Value(6.0), Value(e_44496)}; invoke(t95809, NM(313), SITE(62522), t95810, uint32_t(2)); }); })))); Value q2_44503 = (less(({ const Value t95812 = T4_44492; ({ const Value t95813[] = {Value(7.0), Value(e_44496)}; invoke(t95812, NM(313), SITE(62523), t95813, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t95811 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t95811, double(i32(e_44496) & i32(1.0))); })); double lean4_44504 = ((0.06 * Jmin(12.0, num(({ const Value t95814 = get(get(K_44490, NM(309), SITE(62524)), NM(430), SITE(62525)); truthy(t95814) ? t95814 : Value(3.0); })))) * 0.5);
(void)({ const Value t95815 = get(K_44490, NM(127), SITE(62526)); invoke(t95815, NM(54), SITE(62527), nullptr, uint32_t(0)); });
(void)({ const Value t95816 = get(K_44490, NM(127), SITE(62528)); const Value t95818 = get(t95816, NM(72), SITE(62529)); const double t95819 = (num(t95818) * (0.25 + (0.75 * calm2_44495))); set(t95816, NM(72), Value(t95819), SITE(62530)); t95819; });
(void)({ const Value t95820 = P14_44501; ({ const Value t95821[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95820, NM(129), SITE(62531), t95821, uint32_t(2)); }); });
(void)({ const Value t95822 = P14_44501; ({ const Value t95823[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean4_44504 * 3.0))), Value(h4_44502)})})}), get(P14_44501, NM(365), SITE(62532)), Value(Jmax(0.8, (0.12 * m3_44500)))}; invoke(t95822, NM(372), SITE(62533), t95823, uint32_t(3)); }); });
(void)({ const Value t95824 = P14_44501; ({ const Value t95825[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean4_44504 * 3.0))), Value((h4_44502 - 0.2))}), listed({Value((-1.6)), Value((h4_44502 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_44503}; invoke(t95824, NM(129), SITE(62534), t95825, uint32_t(2)); }); });
(void)({ const Value t95826 = P14_44501; ({ const Value t95827[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean4_44504 * 2.6))), Value((h4_44502 * 0.82))}), listed({Value(2.2), Value((h4_44502 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_44503}; invoke(t95826, NM(129), SITE(62535), t95827, uint32_t(2)); }); });
(void)({ const Value t95828 = get(K_44490, NM(127), SITE(62536)); invoke(t95828, NM(61), SITE(62537), nullptr, uint32_t(0)); });
(void)({ const Value t95829[] = {K_44490, P14_44501, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_351, undefined, t95829, uint32_t(5)); });
}
} }
return undefined;
}
// pier 14976
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value K_44548 = c[0]; Value i_44549 = c[1]; Value T4_44550 = c[2]; 
Value y_44551 = ({ const Value t95962 = K_44548; ({ const Value t95963[] = {Value(0.0), get(i_44549, NM(298), SITE(62610))}; invoke(t95962, NM(420), SITE(62611), t95963, uint32_t(2)); }); }); Value P14_44552 = ({ Value t95967 = ({ Obj* t95964 = object(2); copyInto(t95964, T4_44550); t95964->put(NM(33), y_44551); Value{t95964}; }); f228(K_44548, t95967, made(SHAPE(173), {Value((less(({ const Value t95965 = T4_44550; ({ const Value t95966[] = {Value(1.0)}; invoke(t95965, NM(313), SITE(62612), t95966, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_44553 = 4.4; Value w_44554 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_44555 = Value(array());
{ double a2_44556 = (-130.0);
for (; (a2_44556 <= 130.0); (void)(a2_44556 = (a2_44556 + 9.0))) {
(void)({ const Value t95969 = l_44555; ({ const Value t95970[] = {listed({listed({Value(a2_44556), Value((-0.4))}), listed({Value(a2_44556), Value(D9_44553)})})}; invoke(t95969, NM(5), SITE(62613), t95970, uint32_t(1)); }); });
} }
(void)({ const Value t95971 = P14_44552; ({ const Value t95972[] = {l_44555, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_44550, NM(361), SITE(62614))))))}; invoke(t95971, NM(372), SITE(62615), t95972, uint32_t(3)); }); });
(void)({ const Value t95973 = P14_44552; ({ const Value t95974[] = {Value((-132.0)), Value(D9_44553), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t95973, NM(259), SITE(62616), t95974, uint32_t(5)); }); });
(void)({ const Value t95975 = P14_44552; ({ const Value t95976[] = {listed({listed({listed({Value((-132.0)), Value((D9_44553 + 1.7))}), listed({Value(132.0), Value((D9_44553 + 1.7))})})}), w_44554, Value(0.9)}; invoke(t95975, NM(372), SITE(62617), t95976, uint32_t(3)); }); });
(void)({ const Value t95977 = P14_44552; ({ const Value t95978[] = {Value((-24.0)), Value((D9_44553 + 0.7)), Value(48.0), Value(5.6), w_44554}; invoke(t95977, NM(259), SITE(62618), t95978, uint32_t(5)); }); });
(void)({ const Value t95979 = P14_44552; ({ const Value t95980[] = {listed({listed({Value((-26.0)), Value((D9_44553 + 6.1))}), listed({Value((-20.0)), Value((D9_44553 + 9.6))}), listed({Value(20.0), Value((D9_44553 + 9.6))}), listed({Value(26.0), Value((D9_44553 + 6.1))})}), ({ const Value t95981 = P14_44552; ({ const Value t95982[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95981, NM(375), SITE(62619), t95982, uint32_t(1)); }); })}; invoke(t95979, NM(129), SITE(62620), t95980, uint32_t(2)); }); });
(void)({ const Value t95983 = P14_44552; ({ const Value t95984[] = {Value((-22.0)), Value((D9_44553 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_44549, NM(296), SITE(62621)), made(SHAPE(435), {Value(1.0)})}; invoke(t95983, NM(380), SITE(62622), t95984, uint32_t(10)); }); });
for (Walk t95985(listed({Value((-21.0)), Value(13.0)})); t95985.next();) { Value a2_44557 = t95985.now();
{
(void)({ const Value t95986 = P14_44552; ({ const Value t95987[] = {a2_44557, Value((D9_44553 + 0.7)), Value(8.0), Value(10.0), w_44554}; invoke(t95986, NM(259), SITE(62623), t95987, uint32_t(5)); }); });
(void)({ const Value t95988 = P14_44552; ({ const Value t95989[] = {listed({listed({Value((num(a2_44557) - 1.0)), Value((D9_44553 + 10.6))}), listed({add(a2_44557, Value(1.0)), Value((D9_44553 + 14.0))}), listed({add(a2_44557, Value(4.0)), Value((D9_44553 + 18.0))}), listed({add(a2_44557, Value(7.0)), Value((D9_44553 + 14.0))}), listed({add(a2_44557, Value(9.0)), Value((D9_44553 + 10.6))})}), ({ const Value t95990 = P14_44552; ({ const Value t95991[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95990, NM(375), SITE(62624), t95991, uint32_t(1)); }); })}; invoke(t95988, NM(129), SITE(62625), t95989, uint32_t(2)); }); });
(void)({ const Value t95992 = P14_44552; ({ const Value t95993[] = {add(a2_44557, Value(2.0)), Value((D9_44553 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_44549, NM(296), SITE(62626)), a2_44557), made(SHAPE(435), {Value(1.0)})}; invoke(t95992, NM(380), SITE(62627), t95993, uint32_t(10)); }); });
}
}
{ double e_44558 = 0.0;
for (; (e_44558 < 14.0); (e_44558 = (e_44558 + 1.0))) {
(void)({ const Value t95995 = P14_44552; ({ const Value t95996[] = {Value(((-128.0) + (e_44558 * 19.6))), Value((D9_44553 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_44558)))}; invoke(t95995, NM(383), SITE(62628), t95996, uint32_t(6)); }); });
} }
{ double e_44559 = 0.0;
for (; (e_44559 < 14.0); (e_44559 = (e_44559 + 1.0))) {
if ((less(get(get(K_44548, NM(97), SITE(62629)), NM(465), SITE(62630)), Value((-5.0)), 1) && less(get(get(K_44548, NM(309), SITE(62631)), NM(293), SITE(62632)), Value(0.2), 0))) {
(void)({ const Value t95998 = P14_44552; ({ const Value t95999[] = {Value(({ double t96001 = ((-120.0) + (e_44559 * 18.0)); (t96001 + (7.0 * std::sin(({ double t96000 = (num(get(K_44548, NM(90), SITE(62633))) * 0.07); (t96000 + (e_44559 * 2.3)); })))); })), Value((D9_44553 + 0.7)), Value(0.6), Value(1.7), ({ Value t96002 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t96002, Jmod(e_44559, 4.0)); }), Value(false)}; invoke(t95998, NM(259), SITE(62634), t95999, uint32_t(6)); }); });
}
} }
(void)({ const Value t96003[] = {K_44548, P14_44552, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_351, undefined, t96003, uint32_t(5)); });
return undefined;
}
// function 15228
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value K_44684 = c[0]; Value i_44685 = c[1]; Value T4_44686 = c[2]; 
double g_44687 = (num(({ const Value t96454 = K_44684; ({ const Value t96455[] = {Value(0.55), get(T4_44686, NM(361), SITE(62914))}; invoke(t96454, NM(492), SITE(62915), t96455, uint32_t(2)); }); })) * 1.15); Value B8_44688 = f228(K_44684, T4_44686, made(SHAPE(1191), {Value(g_44687)})); double up6_44689 = 30.0; double k_44690 = double(i32((num(({ const Value t96456 = T4_44686; ({ const Value t96457[] = {Value(1.0)}; invoke(t96456, NM(313), SITE(62916), t96457, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44691 = (less(({ const Value t96458 = T4_44686; ({ const Value t96459[] = {Value(2.0)}; invoke(t96458, NM(313), SITE(62917), t96459, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44692 = f228(K_44684, T4_44686, made(SHAPE(1195), {Value(g_44687), Value(up6_44689), Value(dir_44691)})); Value wall4_44693 = ({ Value t96462 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t96462, double(i32((num(({ const Value t96460 = T4_44686; ({ const Value t96461[] = {Value(3.0)}; invoke(t96460, NM(313), SITE(62918), t96461, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_44694 = ({ const Value t96463 = wall4_44693; ({ const Value t96464[] = {Value(function(w6706, "", 1, {}, 2))}; invoke(t96463, NM(41), SITE(62919), t96464, uint32_t(1)); }); }); Value roof4_44695 = (less(({ const Value t96465 = T4_44686; ({ const Value t96466[] = {Value(4.0)}; invoke(t96465, NM(313), SITE(62920), t96466, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_344 : G.SLATE_343);
(void)({ const Value t96467 = B8_44688; ({ const Value t96468[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_44689 + 1.0))}), listed({Value(44.0), Value((up6_44689 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_44686, NM(1114), SITE(62921))}; invoke(t96467, NM(129), SITE(62922), t96468, uint32_t(2)); }); });
(void)({ const Value t96469 = B8_44688; ({ const Value t96470[] = {listed({listed({Value(30.0), Value(up6_44689)}), listed({Value(44.0), Value((up6_44689 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t96469, NM(376), SITE(62923), t96470, uint32_t(2)); }); });
{ double e_44705 = 0.0;
for (; (e_44705 < 9.0); (e_44705 = (e_44705 + 1.0))) {
{
double a2_44706 = ({ double t96474 = ((-92.0) + (e_44705 * 23.0)); (t96474 + (9.0 * num(({ const Value t96472 = T4_44686; ({ const Value t96473[] = {Value(5.0), Value(e_44705)}; invoke(t96472, NM(313), SITE(62924), t96473, uint32_t(2)); }); })))); }); double b_44707 = ((std::fabs(a2_44706) < 44.0) ? (10.0 + (8.0 * num(({ const Value t96475 = T4_44686; ({ const Value t96476[] = {Value(6.0), Value(e_44705)}; invoke(t96475, NM(313), SITE(62925), t96476, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_44706) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t96477 = B8_44688; ({ const Value t96478[] = {Value(a2_44706), Value(b_44707), Value((9.0 + (6.0 * num(({ const Value t96479 = T4_44686; ({ const Value t96480[] = {Value(7.0), Value(e_44705)}; invoke(t96479, NM(313), SITE(62926), t96480, uint32_t(2)); }); }))))), (less(({ const Value t96481 = T4_44686; ({ const Value t96482[] = {Value(8.0), Value(e_44705)}; invoke(t96481, NM(313), SITE(62927), t96482, uint32_t(2)); }); }), Value(0.4), 0) ? TX(246) : TX(51)), Value(e_44705)}; invoke(t96477, NM(387), SITE(62928), t96478, uint32_t(5)); }); });
}
} }
(void)({ const Value t96483 = P14_44692; ({ const Value t96484[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t96483, NM(129), SITE(62929), t96484, uint32_t(2)); }); });
if ((k_44690 == 0.0)) {
{
(void)({ const Value t96485 = P14_44692; ({ const Value t96486[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_44694}; invoke(t96485, NM(381), SITE(62930), t96486, uint32_t(5)); }); });
(void)({ const Value t96487 = P14_44692; ({ const Value t96488[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t96489 = P14_44692; ({ const Value t96490[] = {roof4_44695}; invoke(t96489, NM(375), SITE(62931), t96490, uint32_t(1)); }); })}; invoke(t96487, NM(129), SITE(62932), t96488, uint32_t(2)); }); });
(void)({ const Value t96491 = P14_44692; ({ const Value t96492[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_44685, NM(296), SITE(62933))}; invoke(t96491, NM(380), SITE(62934), t96492, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t96493 = P14_44692; ({ const Value t96494[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_44690 == 1.0) ? 29.0 : 32.0)), shade8_44694}; invoke(t96493, NM(259), SITE(62935), t96494, uint32_t(5)); }); });
(void)({ const Value t96495 = P14_44692; ({ const Value t96496[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_44685, NM(296), SITE(62936))}; invoke(t96495, NM(380), SITE(62937), t96496, uint32_t(9)); }); });
if ((k_44690 == 1.0)) {
(void)({ const Value t96497 = P14_44692; ({ const Value t96498[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t96499 = P14_44692; ({ const Value t96500[] = {roof4_44695}; invoke(t96499, NM(375), SITE(62938), t96500, uint32_t(1)); }); })}; invoke(t96497, NM(129), SITE(62939), t96498, uint32_t(2)); }); });
} else {
{
(void)({ const Value t96501 = P14_44692; ({ const Value t96502[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_44694}; invoke(t96501, NM(259), SITE(62940), t96502, uint32_t(5)); }); });
(void)f6707((-7.8), 32.4, 12.6, shade8_44694, P14_44692, T4_44686, g_44687);
}
}
}
}
(void)({ const Value t96503 = P14_44692; ({ const Value t96504[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_44693, roof4_44695, Value(1.5)}; invoke(t96503, NM(169), SITE(62941), t96504, uint32_t(8)); }); });
(void)({ const Value t96505 = P14_44692; ({ const Value t96506[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_44685, NM(296), SITE(62942)), Value(1.0))}; invoke(t96505, NM(380), SITE(62943), t96506, uint32_t(9)); }); });
(void)({ const Value t96507 = P14_44692; ({ const Value t96508[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_44685, NM(296), SITE(62944)), Value(2.0))}; invoke(t96507, NM(380), SITE(62945), t96508, uint32_t(9)); }); });
(void)({ const Value t96509 = P14_44692; ({ const Value t96510[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_44693, roof4_44695, Value(1.0)}; invoke(t96509, NM(169), SITE(62946), t96510, uint32_t(8)); }); });
(void)({ const Value t96511 = P14_44692; ({ const Value t96512[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_44685, NM(296), SITE(62947)), Value(3.0))}; invoke(t96511, NM(380), SITE(62948), t96512, uint32_t(9)); }); });
(void)({ const Value t96513 = P14_44692; ({ const Value t96514[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_44693}; invoke(t96513, NM(259), SITE(62949), t96514, uint32_t(5)); }); });
(void)f6707((-38.0), 5.6, 80.0, wall4_44693, P14_44692, T4_44686, g_44687);
(void)({ const Value t96515 = P14_44692; ({ const Value t96516[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_44685, NM(296), SITE(62950)), Value(5.0)), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t96515, NM(380), SITE(62951), t96516, uint32_t(10)); }); });
for (Walk t96517(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t96517.next();) { const Value t96518 = listOf(t96517.now()); Value a2_44708 = element(t96518, 0.0); Value h4_44709 = element(t96518, 1.0);
{
(void)({ const Value t96519 = P14_44692; ({ const Value t96520[] = {a2_44708, Value((-5.0)), Value(8.0), add(h4_44709, Value(5.0)), wall4_44693}; invoke(t96519, NM(381), SITE(62952), t96520, uint32_t(5)); }); });
(void)({ const Value t96521 = P14_44692; ({ const Value t96522[] = {listed({listed({Value((num(a2_44708) - 0.7)), Value((num(h4_44709) - 0.2))}), listed({add(a2_44708, Value(4.0)), add(h4_44709, Value(8.0))}), listed({add(a2_44708, Value(8.7)), Value((num(h4_44709) - 0.2))})}), ({ const Value t96523 = P14_44692; ({ const Value t96524[] = {roof4_44695}; invoke(t96523, NM(375), SITE(62953), t96524, uint32_t(1)); }); })}; invoke(t96521, NM(129), SITE(62954), t96522, uint32_t(2)); }); });
(void)({ const Value t96525 = P14_44692; ({ const Value t96526[] = {add(a2_44708, Value(3.3)), Value((num(h4_44709) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_44685, NM(296), SITE(62955)), a2_44708)}; invoke(t96525, NM(380), SITE(62956), t96526, uint32_t(9)); }); });
}
}
(void)({ const Value t96527 = P14_44692; ({ const Value t96528[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_44693}; invoke(t96527, NM(259), SITE(62957), t96528, uint32_t(5)); }); });
(void)({ const Value t96529 = P14_44692; ({ const Value t96530[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t96531 = P14_44692; ({ const Value t96532[] = {roof4_44695}; invoke(t96531, NM(375), SITE(62958), t96532, uint32_t(1)); }); })}; invoke(t96529, NM(129), SITE(62959), t96530, uint32_t(2)); }); });
(void)({ const Value t96533 = P14_44692; ({ const Value t96534[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t96533, NM(129), SITE(62960), t96534, uint32_t(2)); }); });
(void)({ const Value t96535 = P14_44692; ({ const Value t96536[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_44690)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_44690)})})}), get(P14_44692, NM(365), SITE(62961)), Value(0.9)}; invoke(t96535, NM(372), SITE(62962), t96536, uint32_t(3)); }); });
Value f3_44697 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_44690); double t_44698 = (num(get(K_44684, NM(90), SITE(62963))) * 2.6);
(void)({ const Value t96537 = P14_44692; ({ const Value t96538[] = {listed({listed({Value((-1.5)), f3_44697}), listed({Value(2.6), Value(((num(f3_44697) - 0.4) + (0.3 * std::sin(t_44698))))}), listed({Value(2.6), Value(((num(f3_44697) - 2.2) + (0.3 * std::sin(t_44698))))}), listed({Value((-1.5)), Value((num(f3_44697) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t96537, NM(129), SITE(62964), t96538, uint32_t(2)); }); });
(void)({ const Value t96539 = P14_44692; ({ const Value t96540[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t96539, NM(378), SITE(62965), t96540, uint32_t(3)); }); });
(void)({ const Value t96541 = P14_44692; ({ const Value t96542[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t96541, NM(378), SITE(62966), t96542, uint32_t(3)); }); });
(void)({ const Value t96543 = P14_44692; ({ const Value t96544[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t96543, NM(378), SITE(62967), t96544, uint32_t(3)); }); });
return undefined;
}
// reedstacks 17011
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value K_45461 = c[0]; Value q2_45462 = c[1]; Value T4_45463 = c[2]; 
Value P14_45464 = f228(K_45461, T4_45463, undefined);
{ double e_45465 = 0.0;
for (; (e_45465 < 6.0); (e_45465 = (e_45465 + 1.0))) {
{
double a2_45466 = ((e_45465 - 2.5) * 2.2);
(void)({ const Value t98192 = P14_45464; ({ const Value t98193[] = {listed({listed({Value((a2_45466 - 0.9)), Value(0.0)}), listed({Value((a2_45466 - 0.16)), Value(2.2)}), listed({Value((a2_45466 - 0.3)), Value(2.8)}), listed({Value((a2_45466 + 0.3)), Value(2.8)}), listed({Value((a2_45466 + 0.16)), Value(2.2)}), listed({Value((a2_45466 + 0.9)), Value(0.0)})}), ({ Value t98194 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t98194, double(i32(e_45465) & i32(1.0))); })}; invoke(t98192, NM(129), SITE(63976), t98193, uint32_t(2)); }); });
(void)({ const Value t98195 = P14_45464; ({ const Value t98196[] = {listed({listed({listed({Value((a2_45466 - 0.2)), Value(2.1)}), listed({Value((a2_45466 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_45466 - 0.5)), Value(0.1)}), listed({Value((a2_45466 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_45466 + 0.5)), Value(0.1)}), listed({Value((a2_45466 + 0.1)), Value(2.0)})})}), get(P14_45464, NM(365), SITE(63977)), Value(0.7)}; invoke(t98195, NM(372), SITE(63978), t98196, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t98198 = less(get(K_45461, NM(136), SITE(63979)), Value(0.5), 1); !t98198 ? Value(t98198) : ({ const Value t98197[] = {K_45461}; call(G.out_539, undefined, t98197, uint32_t(1)); }); }))) {
(void)({ const Value t98199[] = {K_45461, q2_45462, Value(8.0), made(SHAPE(1220), {TX(640), Value(3.0), TX(6111), Value((-1.0))})}; call(G.one2_541, undefined, t98199, uint32_t(4)); });
}
return undefined;
}
// wheelmonument 17201
Value w6871(const Call& c) { Globals& G = *now_; (void)c;     Value K_45570 = c[0]; Value q2_45571 = c[1]; Value T4_45572 = c[2]; 
Value P14_45573 = f228(K_45570, T4_45572, undefined); double R3_45574 = 4.6; Value q1_45575 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t98512 = T4_45572; ({ const Value t98513[] = {get(T4_45572, NM(0), SITE(64195)), get(T4_45572, NM(33), SITE(64196)), Value(4.0)}; invoke(t98512, NM(82), SITE(64197), t98513, uint32_t(3)); }); });
(void)({ const Value t98514 = P14_45573; ({ const Value t98515[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98514, NM(259), SITE(64198), t98515, uint32_t(5)); }); });
(void)({ const Value t98516 = P14_45573; ({ const Value t98517[] = {Value(0.0), Value((R3_45574 + 0.7)), Value(R3_45574), null}; invoke(t98516, NM(130), SITE(64199), t98517, uint32_t(4)); }); });
(void)({ const Value t98518 = P14_45573; ({ const Value t98519[] = {Value(0.0), Value((R3_45574 + 0.7)), Value((R3_45574 * 0.86)), null}; invoke(t98518, NM(130), SITE(64200), t98519, uint32_t(4)); }); });
(void)({ const Value t98520 = P14_45573; ({ const Value t98521[] = {Value(0.0), Value((R3_45574 + 0.7)), Value(0.8), q1_45575}; invoke(t98520, NM(130), SITE(64201), t98521, uint32_t(4)); }); });
(void)({ const Value t98522 = P14_45573; ({ const Value t98523[] = {({ const Value t98524 = global(NM(319), SITE(64202)); ({ const Value t98525[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w6872, "", 2, {Value(R3_45574)}, 2))}; invoke(t98524, NM(320), SITE(64203), t98525, uint32_t(2)); }); }), q1_45575, Value(Jmax(1.4, (0.2 * num(get(T4_45572, NM(361), SITE(64204))))))}; invoke(t98522, NM(372), SITE(64205), t98523, uint32_t(3)); }); });
{ double e_45579 = 0.0;
for (; (e_45579 < 10.0); (e_45579 = (e_45579 + 1.0))) {
{
double u_45580 = ((({ double t98527 = e_45579; (t98527 * G.TAU8_338); }) / 10.0) + 0.3);
(void)({ const Value t98528 = P14_45573; ({ const Value t98529[] = {listed({listed({Value((std::cos(u_45580) * R3_45574)), Value(((R3_45574 + 0.7) + (std::sin(u_45580) * R3_45574)))}), listed({Value((std::cos(u_45580) * (R3_45574 + 1.1))), Value(((R3_45574 + 0.7) + (std::sin(u_45580) * (R3_45574 + 1.1))))}), listed({Value((std::cos((u_45580 + 0.22)) * (R3_45574 + 1.0))), Value(((R3_45574 + 0.7) + (std::sin((u_45580 + 0.22)) * (R3_45574 + 1.0))))}), listed({Value((std::cos((u_45580 + 0.24)) * R3_45574)), Value(((R3_45574 + 0.7) + (std::sin((u_45580 + 0.24)) * R3_45574)))})}), q1_45575}; invoke(t98528, NM(129), SITE(64206), t98529, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t98533 = ({ const Value t98530[] = {K_45570}; call(G.out_539, undefined, t98530, uint32_t(1)); }); !truthy(t98533) ? t98533 : Value(less(({ const Value t98531 = T4_45572; ({ const Value t98532[] = {Value(2.0)}; invoke(t98531, NM(313), SITE(64207), t98532, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t98534[] = {K_45570, q2_45571, Value(6.0), made(SHAPE(177), {Value((-1.0)), TX(639)})}; call(G.one2_541, undefined, t98534, uint32_t(4)); });
(void)({ const Value t98535 = K_45570; ({ const Value t98536[] = {Value((num(get(q2_45571, NM(283), SITE(64208))) - 2.4)), get(q2_45571, NM(298), SITE(64209)), ({ const Value t98537[] = {K_45570, add(get(q2_45571, NM(302), SITE(64210)), Value(2.0)), made(SHAPE(559), {TX(970)})}; call(G.kids_349, undefined, t98537, uint32_t(3)); })}; invoke(t98535, NM(312), SITE(64211), t98536, uint32_t(3)); }); });
}
}
return undefined;
}
// juniper 17468
Value w6894(const Call& c) { (void)c;     Value set7_45720 = c[0]; Value h4_45721 = c[1]; 
return ({ const Value t98980[] = {Value(5.0), Value(function(w6895, "", 1, {h4_45721}, 2))}; call(set7_45720, undefined, t98980, uint32_t(2)); });
}
// P2 18942
Value w6929(const Call& c) { Globals& G = *now_; (void)c;     Value t_45816 = c[0]; 
return (G.DOM_605 ? ({ const Value t99081[] = {t_45816}; construct(global(NM(485), SITE(64509)), t99081, uint32_t(1)); }) : t_45816);
}
// canoe 19118
Value w6952(const Call& c) { (void)c;     Value c2_45879 = c[0]; Value a2_45880 = c[1]; Value b_45881 = c[2]; Value y_45882 = c[3]; 
(void)({ const Value t99230 = c2_45879; ({ const Value t99231[] = {Value((num(a2_45880) - 0.7)), add(y_45882, Value(0.42))}; invoke(t99230, NM(149), SITE(64586), t99231, uint32_t(2)); }); });
(void)({ const Value t99232 = c2_45879; ({ const Value t99233[] = {Value((num(add(a2_45880, b_45881)) / 2.0)), Value((num(y_45882) - 0.12)), add(b_45881, Value(0.8)), add(y_45882, Value(0.42))}; invoke(t99232, NM(157), SITE(64587), t99233, uint32_t(4)); }); });
(void)({ const Value t99234 = c2_45879; ({ const Value t99235[] = {Value((num(add(a2_45880, b_45881)) / 2.0)), add(y_45882, Value(0.3)), Value((num(a2_45880) - 0.7)), add(y_45882, Value(0.42))}; invoke(t99234, NM(157), SITE(64588), t99235, uint32_t(4)); }); });
return Value(true);
}
// honk 19673
Value w6969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45910 = c[0]; Value how_45911 = c[1]; Value why_45912 = c[2]; 
Value c2_45913 = ({ const Value t99289[] = {o_45910}; call(G.classOf_638, undefined, t99289, uint32_t(1)); });
if (truthy(({ const Value t99290 = G.SILENT_637; ({ const Value t99291[] = {get(o_45910, NM(88), SITE(64640))}; invoke(t99290, NM(10), SITE(64641), t99291, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_45914 = ({ const Value t99295 = ({ Value t99293; t99293 = ({ const Value t99294 = get(get(self, NM(1129), SITE(64642)), NM(1666), SITE(64643)); if (t99294.none()) goto L99292; element(t99294, c2_45913); }); L99292: t99293; }); truthy(t99295) ? t99295 : element(G.SETS_635, c2_45913); });
Value name_45915 = element(own8_45914, ({ Value t99296 = get(o_45910, NM(1), SITE(64644)); Jmod(num(t99296), num(lengthOf(own8_45914, SITE(64645)))); }));
if (({ Value t99297 = name_45915; equal(t99297, get(self, NM(1284), SITE(64646))); })) {
(void)(name_45915 = element(own8_45914, ({ Value t99298 = add(get(o_45910, NM(1), SITE(64647)), Value(1.0)); Jmod(num(t99298), num(lengthOf(own8_45914, SITE(64648)))); })));
}
if (({ Value t99299 = name_45915; equal(t99299, get(self, NM(1284), SITE(64649))); })) {
return Value(false);
}
if (truthy(({ const Value t99303 = ({ const bool t99302 = (equal(c2_45913, TX(1298)) && equal(how_45911, Value(G.LONG_643))); !t99302 ? Value(t99302) : ({ const Value t99300 = own8_45914; ({ const Value t99301[] = {TX(6152)}; invoke(t99300, NM(401), SITE(64650), t99301, uint32_t(1)); }); }); }); !truthy(t99303) ? t99303 : Value(!equal(get(self, NM(1284), SITE(64651)), TX(6152))); }))) {
(void)(name_45915 = TX(6152));
}
(void)({ const Value t99304 = name_45915; set(self, NM(1284), t99304, SITE(64652)); t99304; });
(void)({ Value t99307 = get(self, NM(2147), SITE(64654)); ({ const Value t99306 = add(({ const Value t99305 = element(get(self, NM(2147), SITE(64653)), why_45912); truthy(t99305) ? t99305 : Value(0.0); }), Value(1.0)); put(t99307, why_45912, t99306); t99306; }); });
(void)({ const Value t99308 = get(self, NM(807), SITE(64655)); ({ const Value t99309[] = {made(SHAPE(1232), {TX(443), ({ Value t99310 = G.number_633; element(t99310, name_45915); }), name_45915, how_45911, Value(({ Value t99311 = get(o_45910, NM(283), SITE(64656)); (num(t99311) - num(get(get(self, NM(807), SITE(64657)), NM(283), SITE(64658)))); })), ({ const Value t99312 = self; ({ const Value t99313[] = {o_45910}; invoke(t99312, NM(301), SITE(64659), t99313, uint32_t(1)); }); }), Value(({ Value t99314 = get(o_45910, NM(321), SITE(64660)); (num(t99314) * num(get(o_45910, NM(121), SITE(64661)))); })), why_45912}), Value(true)}; invoke(t99308, NM(5), SITE(64662), t99309, uint32_t(2)); }); });
return Value(true);
}
// function 20331
Value w7022(const Call& c) { (void)c;   const Value s2_46131 = c.fn->held_()[0];  Value o_46154 = c[0]; 
return Value(({ Value t100044 = get(o_46154, NM(283), SITE(65454)); less(t100044, add(s2_46131, Value(620.0)), 1); }));
}
// bays 26175
Value w7293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47715 = c[0]; Value b_47716 = c[1]; Value side7_47717 = c[2]; 
Value out7_47718 = Value(array());
for (Walk t104104(listed({listed({Value(G.SPOT_816), Value(false)}), listed({Value(G.TOWN_810), Value(true)})})); t104104.next();) { const Value t104105 = listOf(t104104.now()); Value G14_47719 = element(t104105, 0.0); Value town2_47720 = element(t104105, 1.0);
{ double n3_47721 = std::floor(((num(a2_47715) - 40.0) / num(G14_47719)));
for (; ({ double t104107 = (n3_47721 * num(G14_47719)); less(Value(t104107), add(b_47716, Value(40.0)), 0); }); (n3_47721 = (n3_47721 + 1.0))) {
{
Value q2_47722 = ({ const Value t104108 = self; ({ const Value t104109[] = {Value(n3_47721), side7_47717, town2_47720}; invoke(t104108, NM(803), SITE(69649), t104109, uint32_t(3)); }); });
if (truthy(({ const Value t104111 = ({ const Value t104110 = q2_47722; !truthy(t104110) ? t104110 : Value(less(get(q2_47722, NM(343), SITE(69650)), a2_47715, 1)); }); !truthy(t104111) ? t104111 : Value(less(get(q2_47722, NM(80), SITE(69651)), b_47716, 0)); }))) {
(void)({ const Value t104112 = out7_47718; ({ const Value t104113[] = {q2_47722}; invoke(t104112, NM(5), SITE(69652), t104113, uint32_t(1)); }); });
}
}
} }
}
return out7_47718;
}
// function 26502
Value w7341(const Call& c) { (void)c;     Value a2_47847 = c[0]; 
return ({ const bool t104384 = !truthy(get(a2_47847, NM(905), SITE(69880))); !t104384 ? Value(t104384) : lengthOf(get(get(a2_47847, NM(131), SITE(69881)), NM(1366), SITE(69882)), SITE(69883)); });
}
// function 26511
Value w7346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47856 = c[0]; 
return Value(!truthy(({ const Value t104401 = ({ const Value t104400 = get(self, NM(848), SITE(69907)); invoke(t104400, NM(396), SITE(69908), nullptr, uint32_t(0)); }); ({ const Value t104402[] = {Value(function(w7347, "", 1, {q2_47856}, 2))}; invoke(t104401, NM(8), SITE(69909), t104402, uint32_t(1)); }); })));
}
// begin 26606
static Sleeper g7352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47883 = c[0]; 
Value p_47884 = get(self, NM(702), SITE(70031)); Value N8_47885 = get(S37_47883, NM(916), SITE(70032)); Value k_47886 = ({ const Value t104536 = S37_47883; ({ const Value t104537[] = {({ Obj* t104538 = object(8); copyInto(t104538, ({ const Value t104539 = S37_47883; ({ const Value t104540[] = {({ const Value t104541 = S37_47883; ({ const Value t104542[] = {TX(918), TX(897), TX(684), TX(725)}; invoke(t104541, NM(896), SITE(70033), t104542, uint32_t(4)); }); })}; invoke(t104539, NM(886), SITE(70034), t104540, uint32_t(1)); }); })); t104538->put(NM(10), ({ 0.0; undefined; })); t104538->put(NM(183), ({ const Value t104543 = S37_47883; ({ const Value t104544[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104543, NM(896), SITE(70035), t104544, uint32_t(3)); }); })); t104538->put(NM(176), Value(0.0)); t104538->put(NM(135), Value(0.0)); t104538->put(NM(137), Value(0.0)); t104538->put(NM(151), ({ const Value t104545 = S37_47883; ({ const Value t104546[] = {TX(722), TX(6213), TX(1241), TX(55)}; invoke(t104545, NM(896), SITE(70036), t104546, uint32_t(4)); }); })); t104538->put(NM(88), Value(1.0)); Value{t104538}; }), get(p_47884, NM(838), SITE(70037)), get(G.IN_888, NM(846), SITE(70038))}; invoke(t104536, NM(563), SITE(70039), t104537, uint32_t(3)); }); });
(void)({ const bool t104547 = true; set(k_47886, NM(546), Value(t104547), SITE(70040)); t104547; });
(void)({ const double t104548 = (-num(get(p_47884, NM(283), SITE(70041)))); set(k_47886, NM(121), Value(t104548), SITE(70042)); t104548; });
(void)({ const Value t104549 = k_47886; set(self, NM(2616), t104549, SITE(70043)); t104549; });
(void)({ const Value t104550 = S37_47883; ({ const Value t104551[] = {({ const Value t104552 = self; ({ const Value t104553[] = {S37_47883, k_47886}; invoke(t104552, NM(108), SITE(70044), t104553, uint32_t(2)); }); })}; invoke(t104550, NM(86), SITE(70045), t104551, uint32_t(1)); }); });
bool wide3_47887 = (({ Value t104554 = get(get(self, NM(2072), SITE(70046)), NM(343), SITE(70047)); (num(t104554) - num(get(get(self, NM(2072), SITE(70048)), NM(80), SITE(70049)))); }) > 12.5);

{ double i_47892 = 0.0; Value n3_47893 = (f7354(S37_47883) ? ({ const Value t104556 = S37_47883; ({ const Value t104557[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t104556, NM(896), SITE(70050), t104557, uint32_t(3)); }); }) : (wide3_47887 ? ({ const Value t104558 = S37_47883; ({ const Value t104559[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t104558, NM(896), SITE(70051), t104559, uint32_t(3)); }); }) : ({ const Value t104560 = S37_47883; ({ const Value t104561[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t104560, NM(896), SITE(70052), t104561, uint32_t(3)); }); })));
for (; less(Value(i_47892), n3_47893, 0); (i_47892 = (i_47892 + 1.0))) {
(void)({ const Value t104562 = S37_47883; ({ const Value t104563[] = {({ const Value t104564 = self; ({ const Value t104565[] = {S37_47883, Value(true), Value(i_47892)}; invoke(t104564, NM(887), SITE(70053), t104565, uint32_t(3)); }); })}; invoke(t104562, NM(86), SITE(70054), t104563, uint32_t(1)); }); });
} }
if (wide3_47887) {
(void)({ const Value t104566 = S37_47883; ({ const Value t104567[] = {({ const Value t104568 = self; ({ const Value t104569[] = {S37_47883}; invoke(t104568, NM(657), SITE(70055), t104569, uint32_t(1)); }); })}; invoke(t104566, NM(86), SITE(70056), t104567, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104571 = S37_47883; ({ const Value t104572[] = {Value(({ Value t104575 = ({ const Value t104573 = S37_47883; ({ const Value t104574[] = {Value(40.0), Value(120.0)}; invoke(t104573, NM(304), SITE(70057), t104574, uint32_t(2)); }); }); (num(t104575) / std::sqrt(num(get(get(self, NM(848), SITE(70058)), NM(595), SITE(70059))))); }))}; invoke(t104571, NM(831), SITE(70060), t104572, uint32_t(1)); }); })});
if (truthy(({ const bool t104578 = (({ Value t104576 = f7355(S37_47883, k_47886); less(t104576, Value(f7353(wide3_47887, S37_47883)), 0); }) && !truthy(get(self, NM(2614), SITE(70061)))); !t104578 ? Value(t104578) : ({ const Value t104577 = get(self, NM(848), SITE(70062)); invoke(t104577, NM(1971), SITE(70063), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t104579 = S37_47883; ({ const Value t104580[] = {({ const Value t104581 = self; ({ const Value t104582[] = {S37_47883, Value(false)}; invoke(t104581, NM(887), SITE(70064), t104582, uint32_t(2)); }); })}; invoke(t104579, NM(86), SITE(70065), t104580, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table3 28223
Value w7462(const Call& c) { (void)c;     Value S37_48292 = c[0]; Value t106246 = c[1]; if (t106246.undef()) t106246 = Value(1.8); Value w_48293 = t106246; 
return ({ const Value t106247 = S37_48292; ({ const Value t106248[] = {(equal(get(get(S37_48292, NM(906), SITE(71514)), NM(9), SITE(71515)), TX(18)) ? TX(675) : ({ const Value t106249 = S37_48292; ({ const Value t106250[] = {TX(6225), TX(675)}; invoke(t106249, NM(896), SITE(71513), t106250, uint32_t(2)); }); })), get(S37_48292, NM(0), SITE(71516)), Value((num(get(S37_48292, NM(298), SITE(71517))) - 0.04)), made(SHAPE(1303), {({ const Value t106251 = S37_48292; ({ const Value t106252[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t106251, NM(896), SITE(71518), t106252, uint32_t(3)); }); })})}; invoke(t106247, NM(904), SITE(71519), t106248, uint32_t(4)); }); });
}
// function 28224
static Sleeper g7464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48294 = c.fn->held_()[0]; Value S37_48295 = c[0]; 
Value n3_48296 = ({ const Value t106254 = S37_48295; ({ const Value t106255[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106254, NM(896), SITE(71520), t106255, uint32_t(3)); }); }); Value t_48297 = ({ const Value t106256[] = {S37_48295}; call(G.table3_941, undefined, t106256, uint32_t(1)); }); Value l_48298 = Value(array()); Value c2_48299 = ({ const Value t106257 = S37_48295; ({ const Value t106258[] = {TX(1311), Value((num(get(S37_48295, NM(0), SITE(71521))) - 1.8)), get(S37_48295, NM(298), SITE(71522)), made(SHAPE(179), {({ const Value t106259 = S37_48295; ({ const Value t106260[] = {TX(972), TX(840), TX(263)}; invoke(t106259, NM(896), SITE(71523), t106260, uint32_t(3)); }); })})}; invoke(t106257, NM(904), SITE(71524), t106258, uint32_t(4)); }); });
(void)({ const bool t106262 = ({ const bool t106261 = true; set(c2_48299, NM(928), Value(t106261), SITE(71525)); t106261; }); set(t_48297, NM(928), Value(t106262), SITE(71526)); t106262; });
{ double i_48302 = 0.0;
for (; less(Value(i_48302), n3_48296, 0); (i_48302 = (i_48302 + 1.0))) {
{
Value a2_48303 = ({ const Value t106264 = S37_48295; ({ const Value t106265[] = {({ const Value t106266 = S37_48295; ({ const Value t106267[] = {({ const Value t106268 = get(o_48294, NM(886), SITE(71527)); truthy(t106268) ? t106268 : listed({TX(684), TX(897), TX(955), TX(732), TX(16), TX(683)}); })}; invoke(t106266, NM(896), SITE(71528), t106267, uint32_t(1)); }); }), TX(35)}; invoke(t106264, NM(897), SITE(71529), t106265, uint32_t(2)); }); });
(void)({ const Value t106269 = a2_48303; const Value t106271 = get(t106269, NM(0), SITE(71530)); const double t106272 = (num(t106271) - (i_48302 * 0.9)); set(t106269, NM(0), Value(t106272), SITE(71531)); t106272; });
(void)({ const Value t106273 = l_48298; ({ const Value t106274[] = {a2_48303}; invoke(t106273, NM(5), SITE(71532), t106274, uint32_t(1)); }); });
}
} }
Value X_48300 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t106275 = S37_48295; ({ Arr* t106276 = array(1); spread(t106276, ({ const Value t106277 = l_48298; ({ const Value t106278[] = {Value(function(w7465, "", 2, {S37_48295, X_48300}, 2))}; invoke(t106277, NM(41), SITE(71533), t106278, uint32_t(1)); }); })); const Value t106276r = invoke(t106275, NM(396), SITE(71534), t106276->a, uint32_t(t106276->n)); keep(t106276); t106276r; }); })});
(void)(co_await Each{({ const Value t106279 = element(l_48298, 0.0); ({ const Value t106280[] = {TX(318), Value(2.4)}; invoke(t106279, NM(899), SITE(71535), t106280, uint32_t(2)); }); })});
(void)({ const bool t106282 = ({ const bool t106281 = false; set(c2_48299, NM(928), Value(t106281), SITE(71536)); t106281; }); set(t_48297, NM(928), Value(t106282), SITE(71537)); t106282; });
Value seats2_48301 = ({ const Value t106283 = l_48298; ({ const Value t106284[] = {Value(function(w7466, "", 2, {X_48300, S37_48295}, 2))}; invoke(t106283, NM(41), SITE(71538), t106284, uint32_t(1)); }); });
{ double r_48308 = 0.0;
for (; ({ double t106288 = r_48308; less(Value(t106288), ({ const Value t106286 = S37_48295; ({ const Value t106287[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t106286, NM(896), SITE(71539), t106287, uint32_t(3)); }); }), 0); }); (r_48308 = (r_48308 + 1.0))) {
{
(void)(co_await Each{({ const Value t106289 = S37_48295; ({ Arr* t106290 = array(1); spread(t106290, ({ const Value t106291 = l_48298; ({ const Value t106292[] = {Value(function(w7467, "", 1, {S37_48295, o_48294}, 2))}; invoke(t106291, NM(41), SITE(71540), t106292, uint32_t(1)); }); })); const Value t106290r = invoke(t106289, NM(396), SITE(71541), t106290->a, uint32_t(t106290->n)); keep(t106290); t106290r; }); })});
if (truthy(({ const Value t106293 = S37_48295; ({ const Value t106294[] = {Value(0.35)}; invoke(t106293, NM(702), SITE(71542), t106294, uint32_t(1)); }); }))) {
(void)({ const Value t106295 = S37_48295; ({ const Value t106296[] = {({ const Value t106297 = S37_48295; ({ const Value t106298[] = {TX(743), TX(1045), TX(969)}; invoke(t106297, NM(896), SITE(71543), t106298, uint32_t(3)); }); }), Value((-22.0)), element(l_48298, 0.0)}; invoke(t106295, NM(879), SITE(71544), t106296, uint32_t(3)); }); });
}
if (truthy(({ const Value t106299 = S37_48295; ({ const Value t106300[] = {Value(0.12)}; invoke(t106299, NM(702), SITE(71545), t106300, uint32_t(1)); }); }))) {
(void)({ const Value t106301 = S37_48295; ({ const Value t106302[] = {TX(947), Value((-24.0)), element(l_48298, 0.0)}; invoke(t106301, NM(879), SITE(71546), t106302, uint32_t(3)); }); });
}
if (truthy(({ const Value t106305 = get(o_48294, NM(668), SITE(71547)); !truthy(t106305) ? t106305 : ({ const Value t106303 = S37_48295; ({ const Value t106304[] = {Value(0.3)}; invoke(t106303, NM(702), SITE(71548), t106304, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106306 = o_48294; ({ const Value t106307[] = {S37_48295, l_48298}; invoke(t106306, NM(668), SITE(71549), t106307, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t106308 = l_48298; ({ const Value t106309[] = {Value(function(w7468, "", 1, {}, 2))}; invoke(t106308, NM(12), SITE(71550), t106309, uint32_t(1)); }); });
(void)({ const Value t106310 = seats2_48301; ({ const Value t106311[] = {Value(function(w7469, "", 1, {}, 2))}; invoke(t106310, NM(12), SITE(71551), t106311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106312 = S37_48295; ({ Arr* t106313 = array(2); t106313->push(({ const Value t106314 = element(l_48298, 0.0); ({ const Value t106315[] = {TX(318), Value(3.0)}; invoke(t106314, NM(899), SITE(71552), t106315, uint32_t(2)); }); })); spread(t106313, ({ const Value t106318 = ({ const Value t106316 = l_48298; ({ const Value t106317[] = {Value(1.0)}; invoke(t106316, NM(358), SITE(71553), t106317, uint32_t(1)); }); }); ({ const Value t106319[] = {Value(function(w7470, "", 1, {S37_48295}, 2))}; invoke(t106318, NM(41), SITE(71554), t106319, uint32_t(1)); }); })); const Value t106313r = invoke(t106312, NM(396), SITE(71555), t106313->a, uint32_t(t106313->n)); keep(t106313); t106313r; }); })});
(void)({ const bool t106321 = ({ const bool t106320 = true; set(c2_48299, NM(905), Value(t106320), SITE(71556)); t106320; }); set(t_48297, NM(905), Value(t106321), SITE(71557)); t106321; });
(void)(co_await Each{({ const Value t106322 = S37_48295; ({ Arr* t106323 = array(1); spread(t106323, ({ const Value t106324 = l_48298; ({ const Value t106325[] = {Value(function(w7471, "", 1, {}, 2))}; invoke(t106324, NM(41), SITE(71558), t106325, uint32_t(1)); }); })); const Value t106323r = invoke(t106322, NM(396), SITE(71559), t106323->a, uint32_t(t106323->n)); keep(t106323); t106323r; }); })});
co_return undefined;
}
Value w7464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 30811
Value w7493(const Call& c) { (void)c;     Value S37_48366 = c[0]; Value g_48367 = c[1]; 
return listed({Value(({ double t106533 = ({ Value t106532 = get(g_48367, NM(283), SITE(71714)); (num(t106532) - num(get(get(S37_48366, NM(906), SITE(71715)), NM(283), SITE(71716)))); }); (t106533 - (num(get(g_48367, NM(11), SITE(71717))) / 2.0)); })), Value(({ double t106535 = ({ Value t106534 = get(g_48367, NM(283), SITE(71718)); (num(t106534) - num(get(get(S37_48366, NM(906), SITE(71719)), NM(283), SITE(71720)))); }); (t106535 + (num(get(g_48367, NM(11), SITE(71721))) / 2.0)); })), Value((30.0 - num(get(g_48367, NM(829), SITE(71722)))))});
}
// flight 31434
Value w7496(const Call& c) { (void)c;     Value u0_48376 = c[0]; Value up1_48377 = c[1]; Value high4_48378 = c[2]; 
return Value(({ double t106551 = std::sqrt(((2.0 * num(high4_48378)) / 1.62)); (t106551 + std::sqrt(((2.0 * (num(add(high4_48378, u0_48376)) - num(up1_48377))) / 1.62))); }));
}
// p 34168
Value w7630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48807 = c[0]; 
return Value(less(({ const Value t109008 = self; invoke(t109008, NM(313), SITE(73548), nullptr, uint32_t(0)); }), q2_48807, 0));
}
// hit2 34757
Value f7732(Value g_49115, Value u_49116, Value w_49117, Value P14_49113) { Globals& G = *now_; 
return ({ const Value t110011[] = {g_49115, add(u_49116, P14_49113), w_49117, Value(((num(({ const Value t110012[] = {g_49115}; call(G.width_850, undefined, t110012, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_49115, NM(830), SITE(74497)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1014, undefined, t110011, uint32_t(5)); });
}
// glider 35538
Value w7850(const Call& c) { (void)c;     Value c2_49822 = c[0]; Value x_49823 = c[1]; Value y_49824 = c[2]; Value m3_49825 = c[3]; Value d_49826 = c[4]; Value o_49827 = c[5]; 
double k_49828 = Jmax(num(m3_49825), 0.55);
(void)({ const Value t111217 = ({ const Value t111215 = o_49827; ({ const Value t111216[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t111215, NM(368), SITE(75278), t111216, uint32_t(1)); }); }); set(c2_49822, NM(49), t111217, SITE(75279)); t111217; });
(void)({ const Value t111218 = get(o_49827, NM(365), SITE(75280)); set(c2_49822, NM(146), t111218, SITE(75281)); t111218; });
(void)({ const double t111219 = 0.7; set(c2_49822, NM(147), Value(t111219), SITE(75282)); t111219; });
(void)({ const Value t111220 = c2_49822; invoke(t111220, NM(54), SITE(75283), nullptr, uint32_t(0)); });
(void)({ const Value t111221 = c2_49822; ({ const Value t111222[] = {x_49823, y_49824}; invoke(t111221, NM(120), SITE(75284), t111222, uint32_t(2)); }); });
(void)({ const Value t111223 = c2_49822; ({ const Value t111224[] = {Value((num(d_49826) * k_49828)), Value(k_49828)}; invoke(t111223, NM(122), SITE(75285), t111224, uint32_t(2)); }); });
(void)({ const Value t111225 = c2_49822; invoke(t111225, NM(148), SITE(75286), nullptr, uint32_t(0)); });
(void)({ const Value t111226 = c2_49822; ({ const Value t111227[] = {Value(3.2), Value(0.0)}; invoke(t111226, NM(149), SITE(75287), t111227, uint32_t(2)); }); });
(void)({ const Value t111228 = c2_49822; ({ const Value t111229[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t111228, NM(157), SITE(75288), t111229, uint32_t(4)); }); });
(void)({ const Value t111230 = c2_49822; ({ const Value t111231[] = {Value((-3.6)), Value((-0.1))}; invoke(t111230, NM(62), SITE(75289), t111231, uint32_t(2)); }); });
(void)({ const Value t111232 = c2_49822; ({ const Value t111233[] = {Value((-4.0)), Value((-1.3))}; invoke(t111232, NM(62), SITE(75290), t111233, uint32_t(2)); }); });
(void)({ const Value t111234 = c2_49822; ({ const Value t111235[] = {Value((-3.3)), Value((-1.3))}; invoke(t111234, NM(62), SITE(75291), t111235, uint32_t(2)); }); });
(void)({ const Value t111236 = c2_49822; ({ const Value t111237[] = {Value((-2.9)), Value(0.1)}; invoke(t111236, NM(62), SITE(75292), t111237, uint32_t(2)); }); });
(void)({ const Value t111238 = c2_49822; ({ const Value t111239[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t111238, NM(157), SITE(75293), t111239, uint32_t(4)); }); });
(void)({ const Value t111240 = c2_49822; invoke(t111240, NM(74), SITE(75294), nullptr, uint32_t(0)); });
(void)({ const Value t111241 = c2_49822; invoke(t111241, NM(148), SITE(75295), nullptr, uint32_t(0)); });
double w_49829 = (2.0 + (7.0 * num(({ const Value t111242 = get(o_49827, NM(478), SITE(75296)); truthy(t111242) ? t111242 : Value(0.15); }))));
(void)({ const Value t111243 = c2_49822; ({ const Value t111244[] = {Value(0.9), Value((-0.3))}; invoke(t111243, NM(149), SITE(75297), t111244, uint32_t(2)); }); });
(void)({ const Value t111245 = c2_49822; ({ const Value t111246[] = {Value((0.6 - (w_49829 * 0.15))), Value(((-0.3) - (w_49829 * 0.35)))}; invoke(t111245, NM(62), SITE(75298), t111246, uint32_t(2)); }); });
(void)({ const Value t111247 = c2_49822; ({ const Value t111248[] = {Value(0.0), Value((-0.2))}; invoke(t111247, NM(62), SITE(75299), t111248, uint32_t(2)); }); });
(void)({ const Value t111249 = c2_49822; ({ const Value t111250[] = {Value((0.2 + (w_49829 * 0.1))), Value((w_49829 * 0.28))}; invoke(t111249, NM(62), SITE(75300), t111250, uint32_t(2)); }); });
(void)({ const Value t111251 = c2_49822; invoke(t111251, NM(158), SITE(75301), nullptr, uint32_t(0)); });
(void)({ const Value t111252 = c2_49822; invoke(t111252, NM(74), SITE(75302), nullptr, uint32_t(0)); });
(void)({ const Value t111253 = c2_49822; invoke(t111253, NM(61), SITE(75303), nullptr, uint32_t(0)); });
return undefined;
}
// bars 35845
Value w7861(const Call& c) { (void)c;     Value l_49910 = c[0]; 
return ({ const Value t111670 = ({ const Value t111668 = l_49910; ({ const Value t111669[] = {Value(function(w7862, "", 1, {}, 2))}; invoke(t111668, NM(41), SITE(75565), t111669, uint32_t(1)); }); }); ({ const Value t111671[] = {TX(26)}; invoke(t111670, NM(42), SITE(75566), t111671, uint32_t(1)); }); });
}
// function 38380
Value w7947(const Call& c) { (void)c;     Value q2_50318 = c[0]; 
return ({ const Value t112429 = q2_50318; ({ const Value t112430[] = {TX(1399)}; invoke(t112429, NM(45), SITE(76140), t112430, uint32_t(1)); }); });
}
// function 41535
Value w7985(const Call& c) { (void)c;     Value q2_50461 = c[0]; 
Value n3_50462 = ({ const Value t112730 = ({ const Value t112729 = ({ const Value t112727 = q2_50461; ({ const Value t112728[] = {regex(TX(1410), "g")}; invoke(t112727, NM(1023), SITE(76304), t112728, uint32_t(1)); }); }); truthy(t112729) ? t112729 : Value(array()); }); ({ const Value t112731[] = {Value(function(w7986, "", 1, {}, 2))}; invoke(t112730, NM(41), SITE(76305), t112731, uint32_t(1)); }); }); Value x_50463 = ({ const Value t112732 = n3_50462; ({ const Value t112733[] = {Value(function(w7987, "", 1, {}, 2))}; invoke(t112732, NM(41), SITE(76306), t112733, uint32_t(1)); }); }); Value y_50464 = ({ const Value t112734 = n3_50462; ({ const Value t112735[] = {Value(function(w7988, "", 1, {}, 2))}; invoke(t112734, NM(41), SITE(76307), t112735, uint32_t(1)); }); });
return listed({({ const Value t112736 = global(NM(39), SITE(76308)); ({ Arr* t112737 = array(1); spread(t112737, x_50463); const Value t112737r = invoke(t112736, NM(411), SITE(76309), t112737->a, uint32_t(t112737->n)); keep(t112737); t112737r; }); }), ({ const Value t112738 = global(NM(39), SITE(76310)); ({ Arr* t112739 = array(1); spread(t112739, y_50464); const Value t112739r = invoke(t112738, NM(411), SITE(76311), t112739->a, uint32_t(t112739->n)); keep(t112739); t112739r; }); }), ({ const Value t112740 = global(NM(39), SITE(76312)); ({ Arr* t112741 = array(1); spread(t112741, x_50463); const Value t112741r = invoke(t112740, NM(412), SITE(76313), t112741->a, uint32_t(t112741->n)); keep(t112741); t112741r; }); }), ({ const Value t112742 = global(NM(39), SITE(76314)); ({ Arr* t112743 = array(1); spread(t112743, y_50464); const Value t112743r = invoke(t112742, NM(412), SITE(76315), t112743->a, uint32_t(t112743->n)); keep(t112743); t112743r; }); })});
}
// function 41536
Value w7986(const Call& c) { (void)c;     Value a2_50465 = c[0]; 
return ({ const Value t112746 = ({ const Value t112744 = a2_50465; ({ const Value t112745[] = {TX(25)}; invoke(t112744, NM(45), SITE(76316), t112745, uint32_t(1)); }); }); ({ const Value t112747[] = {global(NM(1021), SITE(76317))}; invoke(t112746, NM(41), SITE(76318), t112747, uint32_t(1)); }); });
}
// tailAt 41544
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value i_50478 = c[0]; 
if (truthy(element(G.TAILS_1146, i_50478))) {
return element(G.TAILS_1146, i_50478);
}
Value best2_50479 = null;
for (Walk t112767(({ const Value t112768 = get(element(G.D3_1121, i_50478), NM(171), SITE(76330)); ({ const Value t112769[] = {TX(1399)}; invoke(t112768, NM(45), SITE(76331), t112769, uint32_t(1)); }); })); t112767.next();) { Value part_50480 = t112767.now();
{
Value b_50481 = ({ const Value t112776 = ({ const Value t112770 = regex(TX(6424), ""); ({ const Value t112771[] = {part_50480}; invoke(t112770, NM(357), SITE(76332), t112771, uint32_t(1)); }); }); !truthy(t112776) ? t112776 : ({ const Value t112774 = ({ const Value t112772 = part_50480; ({ const Value t112773[] = {regex(TX(6327), "g")}; invoke(t112772, NM(1023), SITE(76333), t112773, uint32_t(1)); }); }); ({ const Value t112775[] = {global(NM(1021), SITE(76334))}; invoke(t112774, NM(41), SITE(76335), t112775, uint32_t(1)); }); }); });
if (truthy(b_50481)) {
{
Value q2_50485 = listed({({ Value t112777 = element(b_50481, 0.0); add(t112777, Value((num(element(b_50481, 2.0)) / 2.0))); }), ({ Value t112778 = element(b_50481, 1.0); add(t112778, Value((num(element(b_50481, 3.0)) / 2.0))); })});
if ((!truthy(best2_50479) || ({ Value t112779 = element(q2_50485, 0.0); less(t112779, element(best2_50479, 0.0), 0); }))) {
(void)(best2_50479 = q2_50485);
}
continue;
}
}
Value n3_50482 = ({ const Value t112783 = ({ const Value t112782 = ({ const Value t112780 = part_50480; ({ const Value t112781[] = {regex(TX(1410), "g")}; invoke(t112780, NM(1023), SITE(76336), t112781, uint32_t(1)); }); }); truthy(t112782) ? t112782 : Value(array()); }); ({ const Value t112784[] = {Value(function(w7994, "", 1, {}, 2))}; invoke(t112783, NM(41), SITE(76337), t112784, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_50482, SITE(76338)))) {
continue;
}
double x_50483 = ({ Value t112787 = ({ const Value t112785 = n3_50482; ({ const Value t112786[] = {Value(function(w7995, "", 2, {}, 2)), Value(0.0)}; invoke(t112785, NM(613), SITE(76339), t112786, uint32_t(2)); }); }); (num(t112787) / num(lengthOf(n3_50482, SITE(76340)))); }); double y_50484 = ({ Value t112790 = ({ const Value t112788 = n3_50482; ({ const Value t112789[] = {Value(function(w7996, "", 2, {}, 2)), Value(0.0)}; invoke(t112788, NM(613), SITE(76341), t112789, uint32_t(2)); }); }); (num(t112790) / num(lengthOf(n3_50482, SITE(76342)))); });
if ((!truthy(best2_50479) || less(Value(x_50483), element(best2_50479, 0.0), 0))) {
(void)(best2_50479 = listed({Value(x_50483), Value(y_50484)}));
}
}
}
return ({ Value t112792 = G.TAILS_1146; ({ const Value t112791 = best2_50479; put(t112792, i_50478, t112791); t112791; }); });
}
// q2 44462
double f8134(double a2_51165, double b_51166, double dx_51167, double dy_51168, double j_51159, Value P14_51151, double i_51158, Value g_51153) { 
double o_51169 = (({ double t114047 = (Jmod((j_51159 + b_51166), num(P14_51151)) * num(P14_51151)); (t114047 + Jmod((i_51158 + a2_51165), num(P14_51151))); }) * 2.0);
return ({ double t114048 = (num(element(g_51153, o_51169)) * dx_51167); (t114048 + (num(element(g_51153, (o_51169 + 1.0))) * dy_51168)); });
}
// line 46376
Value w8242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t115414 = get(self, NM(2682), SITE(77723)); equal(t115414, Value(G.LIVE_1284)); })) {
return (truthy(get(self, NM(766), SITE(77730))) ? glue({get(get(self, NM(906), SITE(77724)), NM(18), SITE(77725)), TX(6439), Value(Jround(num(get(get(self, NM(766), SITE(77726)), NM(294), SITE(77727))))), TX(6440), G.CREDIT_1294}) : glue({TX(6441), get(get(self, NM(906), SITE(77728)), NM(18), SITE(77729)), TX(6442), G.CREDIT_1294}));
}
Value n3_51966 = get(self, NM(916), SITE(77731)); Value T4_51967 = ({ const Value t115418 = ({ Value t115416; t115416 = ({ const Value t115417 = get(self, NM(1284), SITE(77732)); if (t115417.none()) goto L115415; get(t115417, NM(294), SITE(77733)); }); L115415: t115416; }); !t115418.none() ? t115418 : Value(10.0); });
if ((((equal(n3_51966, TX(6436)) || equal(n3_51966, TX(6438))) || equal(n3_51966, TX(6437))) && less(get(self, NM(622), SITE(77734)), Value(14.0), 1))) {
return TX(6443);
}
if ((equal(n3_51966, TX(6434)) && !truthy(get(self, NM(594), SITE(77735))))) {
return TX(6444);
}
return (({ Value t115419 = get(self, NM(2682), SITE(77736)); equal(t115419, Value(G.RANDOM_1285)); }) ? n3_51966 : TX(26));
}
// ground 46892
Value w8278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52163 = c[0]; Value X_52164 = c[1]; Value z_52165 = c[2]; 
return (less(z_52165, Value(52.0), 0) ? ({ const Value t116195 = get(self, NM(32), SITE(78474)); ({ const Value t116196[] = {X_52164}; invoke(t116195, NM(481), SITE(78475), t116196, uint32_t(1)); }); }) : ({ const Value t116197 = get(K_52163, NM(287), SITE(78476)); ({ const Value t116198[] = {X_52164, z_52165}; invoke(t116197, NM(6), SITE(78477), t116198, uint32_t(2)); }); }));
}
// draw 47204
Value w8300(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52282 = c.fn->held_()[0]; const Value e_52285 = c.fn->held_()[1];   
return ({ const Value t116683 = self; ({ const Value t116684[] = {K_52282, e_52285}; invoke(t116683, NM(917), SITE(78823), t116684, uint32_t(2)); }); });
}
// r 47455
Value w8318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_52349 = c.fn->held_()[0];  Value n4_52354 = c[0]; 
return ({ const Value t117070[] = {get(get(self, NM(32), SITE(79071)), NM(296), SITE(79072)), add(Value(1330.0), n4_52354), id_52349}; call(G.hash_28, undefined, t117070, uint32_t(3)); });
}
// stones 48574
Value w8408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53266 = c[0]; Value A3_53267 = c[1]; 
const Value t118826 = K_53266; needObject(t118826); Value c2_53268 = get(t118826, NM(127), SITE(80611)); Value box10_53269 = get(t118826, NM(259), SITE(80612)); Value css11_53270 = get(t118826, NM(359), SITE(80613)); Value mixc12_53271 = get(t118826, NM(360), SITE(80614)); Value L2_53272 = get(t118826, NM(97), SITE(80615)); Value here3_53273 = get(t118826, NM(309), SITE(80616)); Value f3_53274 = get(t118826, NM(101), SITE(80617)); Value dz_53275 = get(t118826, NM(409), SITE(80618)); Value WHITE30_53276 = get(t118826, NM(1001), SITE(80619)); Value PX_53277 = get(t118826, NM(419), SITE(80620)); Value PY_53278 = get(t118826, NM(420), SITE(80621)); Value world_53279 = get(t118826, NM(308), SITE(80622)); Value time_53280 = get(t118826, NM(90), SITE(80623)); Value h4_53281 = get(here3_53273, NM(1268), SITE(80624)); Value own8_53282 = ({ const Value t118827 = get(get(K_53266, NM(310), SITE(80625)), NM(321), SITE(80626)); truthy(t118827) ? t118827 : Value(0.0); }); Value speed_53283 = ({ Value t118830 = ({ const Value t118828 = self; ({ const Value t118829[] = {own8_53282}; invoke(t118828, NM(1102), SITE(80627), t118829, uint32_t(1)); }); }); add(t118830, get(here3_53273, NM(398), SITE(80628))); }); double climb_53284 = (num(own8_53282) * num(({ const Value t118831 = get(here3_53273, NM(506), SITE(80629)); truthy(t118831) ? t118831 : Value(0.0); }))); Value sky2_53285 = ({ const Value t118832 = self; ({ const Value t118833[] = {K_53266}; invoke(t118832, NM(2737), SITE(80630), t118833, uint32_t(1)); }); }); double big3_53286 = ({ double t118835 = std::sqrt((({ Value t118834 = get(box10_53269, NM(32), SITE(80631)); (num(t118834) * num(get(box10_53269, NM(103), SITE(80632)))); }) / 100000.0)); (t118835 * num(get(self, NM(872), SITE(80633)))); }); double fall2_53287 = 14.0; double fast_53288 = (fall2_53287 / 8.5); Value expo_53289 = ({ const Value t118836[] = {Value((1.15 * num(({ const Value t118837 = get(self, NM(934), SITE(80634)); truthy(t118837) ? t118837 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_24, undefined, t118836, uint32_t(3)); }); Value ice_53290 = ({ const Value t118838[] = {get(L2_53272, NM(92), SITE(80635)), WHITE30_53276, Value(0.75)}; call(mixc12_53271, undefined, t118838, uint32_t(3)); });
(void)({ const Value t118839 = TX(51); set(c2_53268, NM(126), t118839, SITE(80636)); t118839; });
for (Walk t118840(listed({listed({Value(((120.0 * num(h4_53281)) * big3_53286)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_53281)) * big3_53286)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t118840.next();) { const Value t118841 = listOf(t118840.now()); Value n3_53294 = element(t118841, 0.0); Value z0_53295 = element(t118841, 1.0); Value z1_53296 = element(t118841, 2.0); Value w_53297 = element(t118841, 3.0); Value al_53298 = element(t118841, 4.0);
{
(void)({ const Value t118842 = c2_53268; invoke(t118842, NM(148), SITE(80637), nullptr, uint32_t(0)); });
double N8_53299 = Jround((num(n3_53294) * num(({ const Value t118843 = sky2_53285; ({ const Value t118844[] = {Value((num(add(z0_53295, z1_53296)) / 2.0))}; invoke(t118843, NM(1559), SITE(80638), t118844, uint32_t(1)); }); }))));
{ double i_53300 = 0.0;
for (; (i_53300 < N8_53299); (i_53300 = (i_53300 + 1.0))) {
{
double k_53301 = (0.75 + (0.5 * num(({ const Value t118846[] = {Value(63.0), Value(i_53300), z0_53295}; call(G.hash_28, undefined, t118846, uint32_t(3)); })))); Value p_53302 = ({ const Value t118847 = sky2_53285; ({ const Value t118848[] = {add(z0_53295, Value(({ double t118850 = (num(z1_53296) - num(z0_53295)); (t118850 * num(({ const Value t118849[] = {Value(61.0), Value(i_53300), z0_53295}; call(G.hash_28, undefined, t118849, uint32_t(3)); }))); }))), ({ const Value t118851[] = {Value(62.0), Value(i_53300), z0_53295}; call(G.hash_28, undefined, t118851, uint32_t(3)); }), add(add(Value((i_53300 * 200.0)), z0_53295), Value(13.0)), Value((fast_53288 * k_53301)), Value(0.0), Value(0.0)}; invoke(t118847, NM(6), SITE(80639), t118848, uint32_t(6)); }); });
if (!truthy(p_53302)) {
continue;
}
double dx_53303 = ({ double t118852 = (num(speed_53283) * num(expo_53289)); (t118852 * num(get(p_53302, NM(361), SITE(80640)))); }); double dy_53304 = ({ double t118853 = (((fall2_53287 * k_53301) + climb_53284) * num(expo_53289)); (t118853 * num(get(p_53302, NM(361), SITE(80641)))); }); Value l_53305 = ({ const Value t118854[] = {Value(dx_53303), Value(dy_53304), Value(34.0)}; call(G.cut_1318, undefined, t118854, uint32_t(3)); });
(void)({ const Value t118855 = c2_53268; ({ const Value t118856[] = {get(p_53302, NM(0), SITE(80642)), get(p_53302, NM(33), SITE(80643))}; invoke(t118855, NM(149), SITE(80644), t118856, uint32_t(2)); }); });
(void)({ const Value t118857 = c2_53268; ({ const Value t118858[] = {({ Value t118859 = get(p_53302, NM(0), SITE(80645)); add(t118859, Value((dx_53303 * num(l_53305)))); }), Value(({ Value t118860 = get(p_53302, NM(33), SITE(80646)); (num(t118860) - (dy_53304 * num(l_53305))); }))}; invoke(t118857, NM(62), SITE(80647), t118858, uint32_t(2)); }); });
}
} }
(void)({ const Value t118862 = ({ const Value t118861[] = {ice_53290, Value((num(al_53298) * (0.5 + (0.5 * num(get(L2_53272, NM(389), SITE(80648)))))))}; call(css11_53270, undefined, t118861, uint32_t(2)); }); set(c2_53268, NM(146), t118862, SITE(80649)); t118862; });
(void)({ const Value t118863 = w_53297; set(c2_53268, NM(147), t118863, SITE(80650)); t118863; });
(void)({ const Value t118864 = c2_53268; invoke(t118864, NM(150), SITE(80651), nullptr, uint32_t(0)); });
}
}
double P14_53291 = (((num(get(box10_53269, NM(32), SITE(80652))) * 62.0) / num(f3_53274)) + 6.0);
(void)({ const Value t118865 = c2_53268; invoke(t118865, NM(148), SITE(80653), nullptr, uint32_t(0)); });
{ double i_53309 = 0.0; double n3_53310 = Jround(({ double t118868 = ((90.0 * num(h4_53281)) * big3_53286); (t118868 * Jmax(1.0, (P14_53291 / ({ Value t118867 = get(K_53266, NM(307), SITE(80654)); (num(t118867) - num(get(K_53266, NM(306), SITE(80655)))); })))); }));
for (; (i_53309 < n3_53310); (i_53309 = (i_53309 + 1.0))) {
{
double top2_53311 = (0.06 + (0.42 * Jpow(num(({ const Value t118869[] = {Value(64.0), Value(i_53309)}; call(G.hash_28, undefined, t118869, uint32_t(2)); })), 2.0))); double T4_53312 = (2.0 * std::sqrt(((2.0 * top2_53311) / 9.81))); Value u_53313 = ({ double t118871 = (num(time_53280) / (T4_53312 + 0.25)); add(Value(t118871), ({ const Value t118870[] = {Value(65.0), Value(i_53309)}; call(G.hash_28, undefined, t118870, uint32_t(2)); })); }); double j_53314 = std::floor(num(u_53313)); double t_53315 = ((num(u_53313) - j_53314) * (T4_53312 + 0.25));
if ((t_53315 > T4_53312)) {
continue;
}
double z_53316 = (23.0 + (16.0 * num(({ const Value t118872[] = {Value(66.0), Value(i_53309), Value(j_53314)}; call(G.hash_28, undefined, t118872, uint32_t(3)); })))); Value X_53317 = ({ Value t118878 = ({ Value t118875 = get(K_53266, NM(306), SITE(80656)); add(t118875, Value(Jmod((Jmod(({ double t118874 = (num(({ const Value t118873[] = {Value(67.0), Value(i_53309), Value(j_53314)}; call(G.hash_28, undefined, t118873, uint32_t(3)); })) * P14_53291); (t118874 - num(get(K_53266, NM(306), SITE(80657)))); }), P14_53291) + P14_53291), P14_53291))); }); add(t118878, Value((({ double t118877 = (num(({ const Value t118876[] = {Value(68.0), Value(i_53309), Value(j_53314)}; call(G.hash_28, undefined, t118876, uint32_t(3)); })) - 0.5); (t118877 + (num(get(here3_53273, NM(398), SITE(80658))) * 0.04)); }) * t_53315))); }); double m3_53318 = (num(f3_53274) / num(add(Value(z_53316), dz_53275)));
(void)({ Value t118883 = ({ const Value t118879[] = {X_53317, Value(z_53316)}; call(PX_53277, undefined, t118879, uint32_t(2)); }); f8409(t118883, ({ const Value t118880[] = {Value((num(add(({ const Value t118881 = world_53279; ({ const Value t118882[] = {X_53317}; invoke(t118881, NM(481), SITE(80659), t118882, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_53311)) * t_53315)))) - ((4.905 * t_53315) * t_53315))), Value(z_53316)}; call(PY_53278, undefined, t118880, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_53318)), c2_53268); });
}
} }
Value B8_53293 = ({ Value t118884 = G.ART_1142; element(t118884, get(get(K_53266, NM(310), SITE(80660)), NM(9), SITE(80661))); });
if (truthy(({ const Value t118885 = B8_53293; !truthy(t118885) ? t118885 : Value(less(lengthOf(B8_53293, SITE(80662)), Value(2.9), 1)); }))) {
{ double i_53319 = 0.0; double n3_53320 = Jround((16.0 * num(h4_53281)));
for (; (i_53319 < n3_53320); (i_53319 = (i_53319 + 1.0))) {
{
double top2_53321 = (0.1 + (0.5 * num(({ const Value t118887[] = {Value(71.0), Value(i_53319)}; call(G.hash_28, undefined, t118887, uint32_t(2)); })))); double vy_53322 = std::sqrt(((2.0 * 9.81) * top2_53321)); double T4_53323 = (0.42 + (0.2 * num(({ const Value t118888[] = {Value(72.0), Value(i_53319)}; call(G.hash_28, undefined, t118888, uint32_t(2)); })))); Value u_53324 = ({ double t118890 = (num(time_53280) / T4_53323); add(Value(t118890), ({ const Value t118889[] = {Value(73.0), Value(i_53319)}; call(G.hash_28, undefined, t118889, uint32_t(2)); })); }); double j_53325 = std::floor(num(u_53324)); double t_53326 = ((num(u_53324) - j_53325) * T4_53323); double q2_53327 = (num(({ const Value t118891[] = {Value(74.0), Value(i_53319), Value(j_53325)}; call(G.hash_28, undefined, t118891, uint32_t(3)); })) - 0.5); double y_53328 = ({ Value t118893 = get(B8_53293, NM(481), SITE(80663)); (num(t118893) * num(((q2_53327 > 0.2) ? ({ const Value t118892[] = {Value(0.7), Value(0.56), Value(((q2_53327 - 0.2) / 0.3))}; call(G.mix_25, undefined, t118892, uint32_t(3)); }) : Value(((q2_53327 > 0.08) ? 0.84 : ((q2_53327 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t118900 = ({ Value t118898 = get(A3_53267, NM(1110), SITE(80664)); add(t118898, Value(({ double t118897 = ({ double t118896 = ({ double t118895 = (q2_53327 * num(get(A3_53267, NM(11), SITE(80665)))); (t118895 + (((num(({ const Value t118894[] = {Value(75.0), Value(i_53319), Value(j_53325)}; call(G.hash_28, undefined, t118894, uint32_t(3)); })) - 0.5) * 1.6) * t_53326)); }); (t118896 - (((num(speed_53283) * 0.35) * t_53326) * t_53326)); }); (t118897 * num(get(A3_53267, NM(824), SITE(80666)))); }))); }); double t118901 = ({ Value t118899 = get(A3_53267, NM(1383), SITE(80667)); (num(t118899) - (Jmax(0.0, ((y_53328 + (vy_53322 * t_53326)) - ((4.905 * t_53326) * t_53326))) * num(get(A3_53267, NM(824), SITE(80668))))); }); f8409(t118900, Value(t118901), Jmax(0.6, (0.015 * num(get(A3_53267, NM(824), SITE(80669))))), c2_53268); });
}
} }
}
(void)({ const Value t118903 = ({ const Value t118902[] = {ice_53290, Value((0.9 * (0.45 + (0.55 * num(get(L2_53272, NM(389), SITE(80670)))))))}; call(css11_53270, undefined, t118902, uint32_t(2)); }); set(c2_53268, NM(49), t118903, SITE(80671)); t118903; });
(void)({ const Value t118904 = c2_53268; invoke(t118904, NM(74), SITE(80672), nullptr, uint32_t(0)); });
(void)({ const Value t118905 = c2_53268; invoke(t118905, NM(148), SITE(80673), nullptr, uint32_t(0)); });
for (Walk t118906(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t118906.next();) { Value z_53329 = t118906.now();
{
double m3_53330 = (num(f3_53274) / num(add(z_53329, dz_53275))); double G14_53331 = 0.42;
if (less(get(K_53266, NM(486), SITE(80674)), Value(14.0), 1)) {
break;
}
{ double i_53332 = std::floor((num(get(K_53266, NM(306), SITE(80675))) / G14_53331));
for (; ({ double t118908 = i_53332; (t118908 <= (num(get(K_53266, NM(307), SITE(80676))) / G14_53331)); }); (i_53332 = (i_53332 + 1.0))) {
{
Value q2_53333 = ({ const Value t118909[] = {get(world_53279, NM(296), SITE(80677)), Value(double(i32((2150.0 + (num(z_53329) * 10.0))) | i32(0.0))), Value(i_53332)}; call(G.hash_28, undefined, t118909, uint32_t(3)); });
if (less(q2_53333, Value((0.75 * num(h4_53281))), 1)) {
continue;
}
double X_53334 = ({ double t118910 = (i_53332 * G14_53331); (t118910 + ((G14_53331 * num(q2_53333)) * 1.3)); }); double r_53335 = Jmax(0.45, (0.012 * m3_53330));
(void)({ const Value t118911 = c2_53268; ({ const Value t118912[] = {Value((num(({ const Value t118913[] = {Value(X_53334), z_53329}; call(PX_53277, undefined, t118913, uint32_t(2)); })) - r_53335)), Value((num(({ const Value t118914[] = {({ const Value t118915 = world_53279; ({ const Value t118916[] = {Value(X_53334)}; invoke(t118915, NM(481), SITE(80678), t118916, uint32_t(1)); }); }), add(z_53329, Value((0.8 * (num(({ const Value t118917[] = {get(world_53279, NM(296), SITE(80679)), Value(2151.0), Value(i_53332), z_53329}; call(G.hash_28, undefined, t118917, uint32_t(4)); })) - 0.5))))}; call(PY_53278, undefined, t118914, uint32_t(2)); })) - r_53335)), Value((2.0 * r_53335)), Value((1.6 * r_53335))}; invoke(t118911, NM(391), SITE(80680), t118912, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t118919 = ({ const Value t118918[] = {ice_53290, Value((0.55 * (0.45 + (0.55 * num(get(L2_53272, NM(389), SITE(80681)))))))}; call(css11_53270, undefined, t118918, uint32_t(2)); }); set(c2_53268, NM(49), t118919, SITE(80682)); t118919; });
(void)({ const Value t118920 = c2_53268; invoke(t118920, NM(74), SITE(80683), nullptr, uint32_t(0)); });
(void)({ const Value t118921 = TX(678); set(c2_53268, NM(126), t118921, SITE(80684)); t118921; });
return undefined;
}
// solid 49647
Value w8468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53633 = c[0]; 
Value w_53634 = get(self, NM(32), SITE(81042)); Value c2_53635 = ({ const Value t119514 = w_53634; ({ const Value t119515[] = {X_53633}; invoke(t119514, NM(289), SITE(81043), t119515, uint32_t(1)); }); }); double mid6_53636 = (num(({ Value t119516 = get(c2_53635, NM(467), SITE(81044)); add(t119516, get(c2_53635, NM(85), SITE(81045))); })) / 2.0); Value a2_53637 = get(({ const Value t119517 = w_53634; ({ const Value t119518[] = {Value((num(get(c2_53635, NM(467), SITE(81046))) - 1.0))}; invoke(t119517, NM(289), SITE(81047), t119518, uint32_t(1)); }); }), NM(291), SITE(81048)); Value b_53638 = get(({ const Value t119519 = w_53634; ({ const Value t119520[] = {add(get(c2_53635, NM(85), SITE(81049)), Value(1.0))}; invoke(t119519, NM(289), SITE(81050), t119520, uint32_t(1)); }); }), NM(291), SITE(81051));
return listed({a2_53637, b_53638, ({ const Value t119521[] = {X_53633, Value((mid6_53636 - 3000.0)), Value((mid6_53636 + 3000.0))}; call(G.ease_27, undefined, t119521, uint32_t(3)); })});
}
// build 55139
Value w8614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_54375 = c[0]; Value P14_54376 = c[1]; Value at11_54377 = c[2]; Value step3_54378 = c[3]; Value fine_54379 = c[4]; Value out7_54380 = c[5]; 
Value lines2_54381 = ({ const Value t121041 = self; ({ const Value t121042[] = {get(element(P14_54376, 0.0), NM(283), SITE(82205)), get(element(P14_54376, (num(lengthOf(P14_54376, SITE(82206))) - 1.0)), NM(283), SITE(82207))}; invoke(t121041, NM(346), SITE(82208), t121042, uint32_t(2)); }); });
if (!truthy(lengthOf(lines2_54381, SITE(82209)))) {
return undefined;
}
Value c2_54382 = get(self, NM(127), SITE(82210));
for (Walk t121043(lines2_54381); t121043.next();) { Value l_54383 = t121043.now();
{
Value w_54384 = get(l_54383, NM(64), SITE(82211)); Value o_54385 = get(l_54383, NM(509), SITE(82212));
{ double i_54394 = 0.0;
for (; ({ double t121045 = i_54394; (t121045 < (num(lengthOf(P14_54376, SITE(82213))) - 1.0)); }); (i_54394 = (i_54394 + 1.0))) {
{
Value a2_54395 = element(P14_54376, i_54394); Value b_54396 = element(P14_54376, (i_54394 + 1.0)); double ea_54397 = f8616(get(a2_54395, NM(283), SITE(82214)), l_54383); double eb_54398 = f8616(get(b_54396, NM(283), SITE(82215)), l_54383);
if ((Jmax(ea_54397, eb_54398) < (-78.0))) {
continue;
}
Value A3_54399 = ({ const Value t121046 = self; ({ const Value t121047[] = {l_54383, get(a2_54395, NM(283), SITE(82216))}; invoke(t121046, NM(6), SITE(82217), t121047, uint32_t(2)); }); }); Value B8_54400 = ({ const Value t121048 = self; ({ const Value t121049[] = {l_54383, get(b_54396, NM(283), SITE(82218))}; invoke(t121048, NM(6), SITE(82219), t121049, uint32_t(2)); }); }); Value ga_54401 = ({ const Value t121050 = self; ({ const Value t121051[] = {l_54383, get(a2_54395, NM(283), SITE(82220)), TX(1849)}; invoke(t121050, NM(6), SITE(82221), t121051, uint32_t(3)); }); }); Value gb_54402 = ({ const Value t121052 = self; ({ const Value t121053[] = {l_54383, get(b_54396, NM(283), SITE(82222)), TX(1849)}; invoke(t121052, NM(6), SITE(82223), t121053, uint32_t(3)); }); }); double da_54403 = (num(A3_54399) - num(ga_54401)); double db5_54404 = (num(B8_54400) - num(gb_54402));
if ((Jmin(ea_54397, eb_54398) > (-8.0))) {
{
if (truthy(({ const Value t121054 = get(l_54383, NM(115), SITE(82224)); truthy(t121054) ? t121054 : Value((Jmax(da_54403, db5_54404) > 6.5)); }))) {
{
double t_54416 = 1.7;
(void)({ Value t121055 = add(o_54385, w_54384); double t121056 = (num(A3_54399) - t_54416); Value t121057 = listed({add(o_54385, w_54384), A3_54399}); Value t121058 = add(o_54385, w_54384); double t121059 = (num(B8_54400) - t_54416); Value t121060 = listed({add(o_54385, w_54384), B8_54400}); f8620(t121055, Value(t121056), t121057, t121058, Value(t121059), t121060, get(l_54383, NM(454), SITE(82225)), MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ Value t121061 = add(o_54385, w_54384); Value t121062 = listed({add(o_54385, w_54384), add(A3_54399, Value((truthy(get(l_54383, NM(115), SITE(82226))) ? 1.0 : 0.5)))}); Value t121063 = add(o_54385, w_54384); Value t121064 = listed({add(o_54385, w_54384), add(B8_54400, Value((truthy(get(l_54383, NM(115), SITE(82227))) ? 1.0 : 0.5)))}); f8620(t121061, A3_54399, t121062, t121063, B8_54400, t121064, f8617(get(l_54383, NM(454), SITE(82228)), 1.08), MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ double t121065 = (num(o_54385) - num(w_54384)); double t121066 = (num(A3_54399) - t_54416); Value t121067 = listed({add(o_54385, w_54384), Value((num(A3_54399) - t_54416))}); double t121068 = (num(o_54385) - num(w_54384)); double t121069 = (num(B8_54400) - t_54416); Value t121070 = listed({add(o_54385, w_54384), Value((num(B8_54400) - t_54416))}); f8620(Value(t121065), Value(t121066), t121067, Value(t121068), Value(t121069), t121070, f8617(get(l_54383, NM(454), SITE(82229)), 0.48), MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ Value t121071 = add(o_54385, w_54384); Value t121072 = listed({Value((num(o_54385) - num(w_54384))), A3_54399}); Value t121073 = add(o_54385, w_54384); Value t121074 = listed({Value((num(o_54385) - num(w_54384))), B8_54400}); f8620(t121071, A3_54399, t121072, t121073, B8_54400, t121074, f8615(G.STONE2_1501, c2_54382), 0.0, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ double t121075 = (num(o_54385) - num(w_54384)); Value t121076 = listed({Value((num(o_54385) - num(w_54384))), add(A3_54399, Value((truthy(get(l_54383, NM(115), SITE(82230))) ? 1.0 : 0.5)))}); double t121077 = (num(o_54385) - num(w_54384)); Value t121078 = listed({Value((num(o_54385) - num(w_54384))), add(B8_54400, Value((truthy(get(l_54383, NM(115), SITE(82231))) ? 1.0 : 0.5)))}); f8620(Value(t121075), A3_54399, t121076, Value(t121077), B8_54400, t121078, f8617(get(l_54383, NM(454), SITE(82232)), 0.8), MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
if (((Jmod(Jround(num(get(a2_54395, NM(283), SITE(82233)))), 40.0) == 0.0) && ({ Value t121080 = get(a2_54395, NM(283), SITE(82234)); less(t121080, Value(({ Value t121079 = get(l_54383, NM(283), SITE(82235)); (num(t121079) - num(get(l_54383, NM(458), SITE(82236)))); })), 1); }))) {
{
double h4_54417 = (1.5 + (truthy(get(l_54383, NM(115), SITE(82237))) ? 0.0 : 0.5)); double f3_54418 = (Jmin(num(ga_54401), num(A3_54399)) - 2.0); Value g_54419 = ({ const Value t121081[] = {a2_54395, Value(0.0), Value(0.0)}; call(at11_54377, undefined, t121081, uint32_t(3)); }); Value dx_54420 = ({ double t121084 = (-num(element(({ const Value t121082[] = {a2_54395, Value(0.0), Value(0.0)}; call(at11_54377, undefined, t121082, uint32_t(3)); }), 0.0))); add(Value(t121084), element(({ const Value t121083[] = {b_54396, Value(0.0), Value(0.0)}; call(at11_54377, undefined, t121083, uint32_t(3)); }), 0.0)); }); Value dz_54421 = ({ double t121086 = (-num(element(g_54419, 2.0))); add(Value(t121086), element(({ const Value t121085[] = {b_54396, Value(0.0), Value(0.0)}; call(at11_54377, undefined, t121085, uint32_t(3)); }), 2.0)); }); double n3_54422 = ({ const double t121087 = Jhypot(num(dx_54420), num(dz_54421)); truthy(t121087) ? t121087 : 1.0; });
for (Walk t121088((truthy(get(l_54383, NM(115), SITE(82238))) ? listed({Value(((-num(w_54384)) + 1.6)), Value((num(w_54384) - 1.6))}) : listed({Value(0.0)}))); t121088.next();) { Value m3_54425 = t121088.now();
{
double r_54426 = (truthy(get(l_54383, NM(115), SITE(82239))) ? (h4_54417 * 0.62) : (num(w_54384) * 0.86)); double x02_54427 = (num(add(o_54385, m3_54425)) - r_54426); Value x12_54428 = add(add(o_54385, m3_54425), Value(r_54426));
(void)({ const Value t121089 = L2_54375; ({ const Value t121090[] = {({ const Value t121091[] = {a2_54395, Value(x02_54427), Value(f3_54418)}; call(at11_54377, undefined, t121091, uint32_t(3)); }), ({ const Value t121092[] = {a2_54395, x12_54428, Value(f3_54418)}; call(at11_54377, undefined, t121092, uint32_t(3)); }), ({ const Value t121093[] = {a2_54395, x12_54428, Value((num(A3_54399) - t_54416))}; call(at11_54377, undefined, t121093, uint32_t(3)); }), ({ const Value t121094[] = {a2_54395, Value(x02_54427), Value((num(A3_54399) - t_54416))}; call(at11_54377, undefined, t121094, uint32_t(3)); }), f8617(get(l_54383, NM(454), SITE(82240)), 0.72), Value(3.0)}; invoke(t121089, NM(1481), SITE(82241), t121090, uint32_t(6)); }); });
(void)({ const Value t121095 = L2_54375; ({ const Value t121096[] = {({ const Value t121097[] = {a2_54395, x12_54428, Value(f3_54418)}; call(at11_54377, undefined, t121097, uint32_t(3)); }), f8621(({ const Value t121098[] = {a2_54395, x12_54428, Value(f3_54418)}; call(at11_54377, undefined, t121098, uint32_t(3)); }), dx_54420, n3_54422, dz_54421), f8621(({ const Value t121099[] = {a2_54395, x12_54428, Value((num(A3_54399) - t_54416))}; call(at11_54377, undefined, t121099, uint32_t(3)); }), dx_54420, n3_54422, dz_54421), ({ const Value t121100[] = {a2_54395, x12_54428, Value((num(A3_54399) - t_54416))}; call(at11_54377, undefined, t121100, uint32_t(3)); }), f8617(get(l_54383, NM(454), SITE(82242)), 0.92), Value(3.0)}; invoke(t121095, NM(1481), SITE(82243), t121096, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_54403, db5_54404) > (-0.6))) {
{
Value wa_54429 = add(w_54384, Value((Jmax(0.3, (da_54403 + 0.8)) * 1.5))); Value wb_54430 = add(w_54384, Value((Jmax(0.3, (db5_54404 + 0.8)) * 1.5))); Value C3_54431 = f8615(({ const Value t121101[] = {get(({ const Value t121102 = c2_54382; ({ const Value t121103[] = {get(a2_54395, NM(283), SITE(82244)), get(l_54383, NM(298), SITE(82245)), ga_54401, Value((-1.0))}; invoke(t121102, NM(1485), SITE(82246), t121103, uint32_t(4)); }); }), NM(127), SITE(82247)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_1512, undefined, t121101, uint32_t(3)); }), c2_54382);
(void)({ Value t121104 = add(o_54385, wa_54429); double t121105 = (num(ga_54401) - 0.8); Value t121106 = listed({add(o_54385, w_54384), A3_54399}); Value t121107 = add(o_54385, wb_54430); double t121108 = (num(gb_54402) - 0.8); Value t121109 = listed({add(o_54385, w_54384), B8_54400}); f8620(t121104, Value(t121105), t121106, t121107, Value(t121108), t121109, f8617(C3_54431, 0.94), 0.0, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ Value t121110 = add(o_54385, w_54384); Value t121111 = listed({Value((num(o_54385) - num(w_54384))), A3_54399}); Value t121112 = add(o_54385, w_54384); Value t121113 = listed({Value((num(o_54385) - num(w_54384))), B8_54400}); f8620(t121110, A3_54399, t121111, t121112, B8_54400, t121113, f8615(G.STONE2_1501, c2_54382), 0.0, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ double t121114 = (num(o_54385) - num(w_54384)); Value t121115 = listed({Value((num(o_54385) - num(wa_54429))), Value((num(ga_54401) - 0.8))}); double t121116 = (num(o_54385) - num(w_54384)); Value t121117 = listed({Value((num(o_54385) - num(wb_54430))), Value((num(gb_54402) - 0.8))}); f8620(Value(t121114), A3_54399, t121115, Value(t121116), B8_54400, t121117, f8617(C3_54431, 0.84), 0.0, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
}
}
}
if (truthy(({ const Value t121118 = fine_54379; !truthy(t121118) ? t121118 : Value((Jmax(da_54403, db5_54404) > (-0.6))); }))) {
for (Walk t121119((less(w_54384, Value(4.0), 1) ? listed({Value(((-num(w_54384)) * 0.46)), Value((num(w_54384) * 0.46))}) : listed({Value(0.0)}))); t121119.next();) { Value m3_54432 = t121119.now();
for (Walk t121120(listed({Value((-0.72)), Value(0.72)})); t121120.next();) { Value e_54433 = t121120.now();
{
Value x_54434 = add(add(o_54385, m3_54432), e_54433);
(void)({ Value t121121 = add(x_54434, Value(0.07)); Value t121122 = add(A3_54399, Value(0.16)); Value t121123 = listed({Value((num(x_54434) - 0.07)), add(A3_54399, Value(0.16))}); Value t121124 = add(x_54434, Value(0.07)); Value t121125 = add(B8_54400, Value(0.16)); Value t121126 = listed({Value((num(x_54434) - 0.07)), add(B8_54400, Value(0.16))}); f8620(t121121, t121122, t121123, t121124, t121125, t121126, G.STEEL3_1500, MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
(void)({ Value t121127 = add(x_54434, Value(0.07)); Value t121128 = listed({add(x_54434, Value(0.07)), add(A3_54399, Value(0.16))}); Value t121129 = add(x_54434, Value(0.07)); Value t121130 = listed({add(x_54434, Value(0.07)), add(B8_54400, Value(0.16))}); f8620(t121127, A3_54399, t121128, t121129, B8_54400, t121130, f8617(G.STEEL3_1500, 0.7), MISSING, L2_54375, at11_54377, a2_54395, b_54396, o_54385); });
}
}
}
}
if (truthy(({ const Value t121132 = ({ const Value t121131 = get(l_54383, NM(1049), SITE(82248)); !truthy(t121131) ? t121131 : fine_54379; }); !truthy(t121132) ? t121132 : Value((Jmax(da_54403, db5_54404) > (-0.6))); }))) {
{
double x_54435 = ((num(o_54385) - num(w_54384)) + 0.5); double y_54436 = (truthy(get(l_54383, NM(115), SITE(82249))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_54395, NM(283), SITE(82250)))), 50.0) == 0.0)) {
{
(void)({ const Value t121133 = c2_54382; ({ const Value t121134[] = {L2_54375, ({ Obj* t121135 = object(2); copyInto(t121135, a2_54395); t121135->put(NM(349), A3_54399); Value{t121135}; }), at11_54377, Value(x_54435), Value(0.24), Value(y_54436), Value(0.2), G.POLE_1504}; invoke(t121133, NM(858), SITE(82251), t121134, uint32_t(8)); }); });
(void)({ const Value t121136 = c2_54382; ({ const Value t121137[] = {L2_54375, ({ Obj* t121138 = object(2); copyInto(t121138, a2_54395); t121138->put(NM(349), A3_54399); Value{t121138}; }), at11_54377, Value((x_54435 + (num(w_54384) * 0.62))), Value((num(w_54384) * 1.24)), Value(0.12), Value(0.1), G.POLE_1504, Value((y_54436 - 0.5))}; invoke(t121136, NM(858), SITE(82252), t121137, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_54397), std::fabs(eb_54398)) < 76.0)) {
{
double ra_54438 = f8622(ea_54397); double rb_54439 = f8622(eb_54398);
if (((ra_54438 + rb_54439) > 0.0)) {
{
double high4_54441 = (truthy(get(l_54383, NM(115), SITE(82253))) ? 24.0 : 13.0); Value R3_54442 = add(w_54384, Value(24.0)); Value C3_54443 = ({ const Value t121139 = c2_54382; ({ const Value t121140[] = {get(a2_54395, NM(283), SITE(82254))}; invoke(t121139, NM(1390), SITE(82255), t121140, uint32_t(1)); }); });
{ double j_54449 = 0.0;
for (; (j_54449 < 6.0); (j_54449 = (j_54449 + 1.0))) {
{
const Value t121142 = listOf(f8623(ra_54438, ga_54401, j_54449, o_54385, R3_54442, high4_54441)); Value x02_54450 = element(t121142, 0.0); Value y02_54451 = element(t121142, 1.0); const Value t121143 = listOf(f8623(ra_54438, ga_54401, (j_54449 + 1.0), o_54385, R3_54442, high4_54441)); Value x12_54452 = element(t121143, 0.0); Value y12_54453 = element(t121143, 1.0); const Value t121144 = listOf(f8623(rb_54439, gb_54402, j_54449, o_54385, R3_54442, high4_54441)); Value u0_54454 = element(t121144, 0.0); Value v0_54455 = element(t121144, 1.0); const Value t121145 = listOf(f8623(rb_54439, gb_54402, (j_54449 + 1.0), o_54385, R3_54442, high4_54441)); Value u1_54456 = element(t121145, 0.0); Value v1_54457 = element(t121145, 1.0);
(void)({ const Value t121146 = L2_54375; ({ const Value t121147[] = {({ const Value t121148[] = {a2_54395, x02_54450, y02_54451}; call(at11_54377, undefined, t121148, uint32_t(3)); }), ({ const Value t121149[] = {b_54396, u0_54454, v0_54455}; call(at11_54377, undefined, t121149, uint32_t(3)); }), ({ const Value t121150[] = {b_54396, u1_54456, v1_54457}; call(at11_54377, undefined, t121150, uint32_t(3)); }), ({ const Value t121151[] = {a2_54395, x12_54452, y12_54453}; call(at11_54377, undefined, t121151, uint32_t(3)); }), f8615(f8617(C3_54443, (0.8 + (0.1 * j_54449))), c2_54382), Value(4.0), listed({Value(Jmod(num(get(a2_54395, NM(283), SITE(82256))), 4000.0)), Value((num(y02_54451) * 3.0))}), listed({Value(Jmod(num(get(b_54396, NM(283), SITE(82257))), 4000.0)), Value((num(v0_54455) * 3.0))}), listed({Value(Jmod(num(get(b_54396, NM(283), SITE(82258))), 4000.0)), Value((num(v1_54457) * 3.0))}), listed({Value(Jmod(num(get(a2_54395, NM(283), SITE(82259))), 4000.0)), Value((num(y12_54453) * 3.0))})}; invoke(t121146, NM(1481), SITE(82260), t121147, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_54379)) {
{
Value h4_54458 = Value(array());
{ Value X_54459 = get(element(P14_54376, 0.0), NM(283), SITE(82261));
for (; ({ Value t121154 = X_54459; less(t121154, add(get(element(P14_54376, (num(lengthOf(P14_54376, SITE(82262))) - 1.0)), NM(283), SITE(82263)), Value(0.1)), 2); }); (void)(X_54459 = ({ Value t121152 = X_54459; add(t121152, Value(G.PACE2_1510)); }))) {
(void)({ const Value t121155 = h4_54458; ({ const Value t121156[] = {({ const Value t121157 = self; ({ const Value t121158[] = {l_54383, X_54459}; invoke(t121157, NM(6), SITE(82264), t121158, uint32_t(2)); }); })}; invoke(t121155, NM(5), SITE(82265), t121156, uint32_t(1)); }); });
} }
(void)({ const Value t121159 = get(out7_54380, NM(555), SITE(82266)); ({ const Value t121160[] = {made(SHAPE(1449), {TX(1784), get(element(P14_54376, 0.0), NM(283), SITE(82267)), Value(true), Value(true), made(SHAPE(1450), {Value(true), get(l_54383, NM(283), SITE(82268)), get(l_54383, NM(298), SITE(82269)), get(l_54383, NM(296), SITE(82270)), get(l_54383, NM(286), SITE(82271)), get(l_54383, NM(509), SITE(82272)), get(l_54383, NM(458), SITE(82273)), get(l_54383, NM(64), SITE(82274)), h4_54458})})}; invoke(t121159, NM(5), SITE(82275), t121160, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lantern 58021
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value K_55943 = c[0]; Value q2_55944 = c[1]; Value T4_55945 = c[2]; 
Value P14_55946 = ({ const Value t124719[] = {K_55943, get(T4_55945, NM(0), SITE(84608)), get(T4_55945, NM(33), SITE(84609)), get(T4_55945, NM(361), SITE(84610)), get(T4_55945, NM(365), SITE(84611))}; call(G.pen3_1566, undefined, t124719, uint32_t(5)); }); Value l_55947 = Value(array()); double k_55948 = double(i32((num(({ const Value t124720 = T4_55945; ({ const Value t124721[] = {Value(1.0)}; invoke(t124720, NM(313), SITE(84612), t124721, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_55949 = 0.0;
for (; (e_55949 <= 12.0); (e_55949 = (e_55949 + 1.0))) {
(void)({ const Value t124723 = l_55947; ({ const Value t124724[] = {listed({Value(((-5.0) + ((e_55949 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_55949 / 12.0) * M_PI)))))})}; invoke(t124723, NM(5), SITE(84613), t124724, uint32_t(1)); }); });
} }
(void)({ const Value t124725 = P14_55946; ({ const Value t124726[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_55947}), get(T4_55945, NM(365), SITE(84614)), Value(0.9)}; invoke(t124725, NM(372), SITE(84615), t124726, uint32_t(3)); }); });
{ double e_55950 = 1.0;
for (; (e_55950 < 12.0); (e_55950 = (e_55950 + 1.0))) {
{
const Value t124728 = listOf(element(l_55947, e_55950)); Value a2_55951 = element(t124728, 0.0); Value b_55952 = element(t124728, 1.0); Value q22_55953 = ({ Value t124730 = G.NEON2_1561; element(t124730, ({ Value t124729 = G.COLS2_1562; element(t124729, Jmod((e_55950 + k_55948), 7.0)); })); }); double y_55954 = ({ double t124732 = (num(b_55952) - 0.38); (t124732 + (0.02 * std::sin(({ double t124731 = (num(get(K_55943, NM(90), SITE(84616))) * 2.0); (t124731 + e_55950); })))); });
(void)({ const Value t124733[] = {K_55943, ({ const Value t124734 = P14_55946; ({ const Value t124735[] = {a2_55951}; invoke(t124734, NM(300), SITE(84617), t124735, uint32_t(1)); }); }), ({ const Value t124736 = P14_55946; ({ const Value t124737[] = {Value(y_55954)}; invoke(t124736, NM(367), SITE(84618), t124737, uint32_t(1)); }); }), Value((1.1 * num(get(T4_55945, NM(361), SITE(84619))))), q22_55953, Value((0.4 * num(get(get(K_55943, NM(97), SITE(84620)), NM(79), SITE(84621)))))}; call(G.glow_1567, undefined, t124733, uint32_t(6)); });
(void)({ const Value t124738 = get(K_55943, NM(127), SITE(84622)); invoke(t124738, NM(148), SITE(84623), nullptr, uint32_t(0)); });
(void)({ const Value t124739 = get(K_55943, NM(127), SITE(84624)); ({ const Value t124740[] = {({ const Value t124741 = P14_55946; ({ const Value t124742[] = {a2_55951}; invoke(t124741, NM(300), SITE(84625), t124742, uint32_t(1)); }); }), ({ const Value t124743 = P14_55946; ({ const Value t124744[] = {Value(y_55954)}; invoke(t124743, NM(367), SITE(84626), t124744, uint32_t(1)); }); }), Value((0.24 * num(get(T4_55945, NM(361), SITE(84627))))), Value((0.3 * num(get(T4_55945, NM(361), SITE(84628))))), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t124739, NM(170), SITE(84629), t124740, uint32_t(7)); }); });
(void)({ Value t124754 = get(K_55943, NM(127), SITE(84637)); ({ const Value t124753 = ({ const Value t124745 = K_55943; ({ const Value t124746[] = {({ const Value t124747 = K_55943; ({ const Value t124748[] = {({ const Value t124749 = get(K_55943, NM(97), SITE(84630)); ({ const Value t124750[] = {q22_55953}; invoke(t124749, NM(393), SITE(84631), t124750, uint32_t(1)); }); }), ({ const Value t124751 = K_55943; ({ const Value t124752[] = {q22_55953, G.WHITE11_1556, Value(0.2)}; invoke(t124751, NM(360), SITE(84632), t124752, uint32_t(3)); }); }), get(get(K_55943, NM(97), SITE(84633)), NM(79), SITE(84634))}; invoke(t124747, NM(360), SITE(84635), t124748, uint32_t(3)); }); }), Value(0.95)}; invoke(t124745, NM(359), SITE(84636), t124746, uint32_t(2)); }); }); set(t124754, NM(49), t124753, SITE(84638)); t124753; }); });
(void)({ const Value t124755 = get(K_55943, NM(127), SITE(84639)); invoke(t124755, NM(74), SITE(84640), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 60575
Value w8993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_56744 = c.fn->held_()[0];  Value c2_56746 = c[0]; Value p_56747 = c[1]; 
Value n3_56748 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_56744); Value g_56749 = ({ const Value t126185 = self; ({ const Value t126186[] = {c2_56746}; invoke(t126185, NM(82), SITE(85392), t126186, uint32_t(1)); }); });
{ double i_56750 = 0.0;
for (; less(Value(i_56750), n3_56748, 0); (i_56750 = (i_56750 + 1.0))) {
{
double u_56751 = (num(({ const Value t126188[] = {p_56747, Value(i_56750), add(Value(3.0), kind3_56744)}; call(G.hash_28, undefined, t126188, uint32_t(3)); })) - 0.5); double x_56752 = (u_56751 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_56744))); double h4_56753 = ((0.45 + (0.55 * num(({ const Value t126189[] = {p_56747, Value(i_56750), Value(5.0)}; call(G.hash_28, undefined, t126189, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_56751)))); double lean4_56754 = ({ double t126192 = (u_56751 * (0.5 + (0.5 * num(({ const Value t126190[] = {p_56747, Value(i_56750), Value(7.0)}; call(G.hash_28, undefined, t126190, uint32_t(3)); }))))); (t126192 + ((num(({ const Value t126191[] = {p_56747, Value(i_56750), Value(8.0)}; call(G.hash_28, undefined, t126191, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_56755 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_56744);
(void)({ const Value t126193 = c2_56746; invoke(t126193, NM(148), SITE(85393), nullptr, uint32_t(0)); });
(void)({ const Value t126194 = c2_56746; ({ const Value t126195[] = {Value((x_56752 - num(w_56755))), Value(0.0)}; invoke(t126194, NM(149), SITE(85394), t126195, uint32_t(2)); }); });
(void)({ const Value t126196 = c2_56746; ({ const Value t126197[] = {Value(((x_56752 - (num(w_56755) * 0.8)) + (lean4_56754 * 0.2))), Value((h4_56753 * 0.6)), Value((x_56752 + lean4_56754)), Value(h4_56753)}; invoke(t126196, NM(157), SITE(85395), t126197, uint32_t(4)); }); });
(void)({ const Value t126198 = c2_56746; ({ const Value t126199[] = {Value(((x_56752 + (num(w_56755) * 0.8)) + (lean4_56754 * 0.3))), Value((h4_56753 * 0.55)), add(Value(x_56752), w_56755), Value(0.0)}; invoke(t126198, NM(157), SITE(85396), t126199, uint32_t(4)); }); });
(void)({ const Value t126200 = c2_56746; invoke(t126200, NM(158), SITE(85397), nullptr, uint32_t(0)); });
(void)({ const Value t126201 = (truthy(Jmod(i_56750, 3.0)) ? g_56749 : TX(6552)); set(c2_56746, NM(49), t126201, SITE(85398)); t126201; });
(void)({ const Value t126202 = c2_56746; invoke(t126202, NM(74), SITE(85399), nullptr, uint32_t(0)); });
if ((equal(kind3_56744, Value(1.0)) && (Jmod(i_56750, 3.0) == 0.0))) {
{
(void)({ const Value t126203 = c2_56746; invoke(t126203, NM(148), SITE(85400), nullptr, uint32_t(0)); });
(void)({ const Value t126204 = c2_56746; ({ const Value t126205[] = {Value((x_56752 + lean4_56754)), Value((h4_56753 * 0.97)), Value(0.016), Value(0.06), Value((-lean4_56754)), Value(0.0), Value(7.0)}; invoke(t126204, NM(170), SITE(85401), t126205, uint32_t(7)); }); });
(void)({ const Value t126206 = TX(190); set(c2_56746, NM(49), t126206, SITE(85402)); t126206; });
(void)({ const Value t126207 = c2_56746; invoke(t126207, NM(74), SITE(85403), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// ground4 60695
Value f9010(Value p_56833, Value side7_56834, Value d_56835, Value sc_56811, Value D9_56813) { Globals& G = *now_; 

double j_56837 = 0.0;
while ((({ double t126456 = j_56837; (t126456 < (num(lengthOf(D9_56813, SITE(85573))) - 2.0)); }) && less(element(D9_56813, (j_56837 + 1.0)), d_56835, 0))) {
(j_56837 = (j_56837 + 1.0));
}
Value a2_56838 = f9011(element(D9_56813, j_56837), p_56833, side7_56834, sc_56811); Value b_56839 = f9011(element(D9_56813, (j_56837 + 1.0)), p_56833, side7_56834, sc_56811);
return ({ const Value t126457[] = {a2_56838, b_56839, ({ const Value t126458[] = {Value(({ double t126460 = (num(d_56835) - num(element(D9_56813, j_56837))); (t126460 / ({ Value t126459 = element(D9_56813, (j_56837 + 1.0)); (num(t126459) - num(element(D9_56813, j_56837))); })); }))}; call(G.clamp_24, undefined, t126458, uint32_t(1)); })}; call(G.mix_25, undefined, t126457, uint32_t(3)); });
}
// function 61095
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56996 = c[0]; const Value t126611 = c[1]; needObject(t126611); Value put5_56997 = get(t126611, NM(563), SITE(85716)); Value seed2_56998 = get(t126611, NM(296), SITE(85717)); 
Value q2_56999 = ({ const Value t126612[] = {seed2_56998, Value(7004.0), get(c2_56996, NM(1), SITE(85718))}; call(G.hash_28, undefined, t126612, uint32_t(3)); }); Value what_57000 = (less(q2_56999, get(G.RARE_1782, NM(2003), SITE(85721)), 0) ? TX(6566) : (less(q2_56999, ({ Value t126613 = get(G.RARE_1782, NM(2003), SITE(85719)); add(t126613, get(G.RARE_1782, NM(2802), SITE(85720))); }), 0) ? TX(234) : TX(26)));
if (truthy(({ const Value t126614 = what_57000; !truthy(t126614) ? t126614 : Value(less(get(c2_56996, NM(97), SITE(85722)), Value(6000.0), 1)); }))) {
(void)({ const Value t126615[] = {TX(311), Value(({ Value t126618 = get(c2_56996, NM(97), SITE(85723)); (num(t126618) * num(({ const Value t126616[] = {Value(0.34), Value(0.66), ({ const Value t126617[] = {seed2_56998, Value(7005.0), get(c2_56996, NM(1), SITE(85724))}; call(G.hash_28, undefined, t126617, uint32_t(3)); })}; call(G.mix_25, undefined, t126616, uint32_t(3)); }))); })), made(SHAPE(1489), {what_57000, Value(Jround(num((equal(what_57000, TX(6566)) ? ({ const Value t126619[] = {Value(300.0), Value(400.0), ({ const Value t126620[] = {seed2_56998, Value(7006.0), get(c2_56996, NM(1), SITE(85725))}; call(G.hash_28, undefined, t126620, uint32_t(3)); })}; call(G.mix_25, undefined, t126619, uint32_t(3)); }) : ({ const Value t126621[] = {Value(900.0), Value(1300.0), ({ const Value t126622[] = {seed2_56998, Value(7006.0), get(c2_56996, NM(1), SITE(85726))}; call(G.hash_28, undefined, t126622, uint32_t(3)); })}; call(G.mix_25, undefined, t126621, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t126623[] = {seed2_56998, Value(7007.0), get(c2_56996, NM(1), SITE(85727))}; call(G.hash_28, undefined, t126623, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_56997, undefined, t126615, uint32_t(3)); });
}
if ((equal(what_57000, TX(234)) && less(({ const Value t126624[] = {seed2_56998, Value(7008.0), get(c2_56996, NM(1), SITE(85728))}; call(G.hash_28, undefined, t126624, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t126625[] = {TX(311), ({ Value t126629 = add(get(({ const Value t126626 = get(c2_56996, NM(555), SITE(85729)); ({ const Value t126627[] = {Value((-1.0))}; invoke(t126626, NM(6), SITE(85730), t126627, uint32_t(1)); }); }), NM(0), SITE(85731)), Value(150.0)); add(t126629, Value((200.0 * num(({ const Value t126628[] = {seed2_56998, Value(7009.0), get(c2_56996, NM(1), SITE(85732))}; call(G.hash_28, undefined, t126628, uint32_t(3)); }))))); }), made(SHAPE(1489), {TX(6567), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t126630[] = {seed2_56998, Value(7007.0), get(c2_56996, NM(1), SITE(85733))}; call(G.hash_28, undefined, t126630, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_56997, undefined, t126625, uint32_t(3)); });
}
return undefined;
}
// door2 61697
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57403 = c[0]; Value x_57404 = c[1]; Value w_57405 = c[2]; Value h4_57406 = c[3]; Value q2_57407 = c[4]; 
(void)({ const Value t127337 = B8_57403; ({ const Value t127338[] = {Value((num(x_57404) - 0.1)), Value(0.0), add(w_57405, Value(0.2)), add(h4_57406, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t127337, NM(259), SITE(86079), t127338, uint32_t(6)); }); });
(void)({ const Value t127339 = B8_57403; ({ const Value t127340[] = {x_57404, Value(0.0), w_57405, h4_57406, q2_57407, Value(0.5)}; invoke(t127339, NM(259), SITE(86080), t127340, uint32_t(6)); }); });
(void)({ const Value t127341 = B8_57403; ({ const Value t127342[] = {add(x_57404, Value((num(w_57405) * 0.2))), Value((num(h4_57406) * 0.55)), Value((num(w_57405) * 0.6)), Value((num(h4_57406) * 0.32)), ({ const Value t127343 = B8_57403; ({ const Value t127344[] = {G.WARM9_1802, Value(0.9), Value(0.4)}; invoke(t127343, NM(84), SITE(86081), t127344, uint32_t(3)); }); }), Value(0.4)}; invoke(t127341, NM(259), SITE(86082), t127342, uint32_t(6)); }); });
(void)({ const Value t127345 = B8_57403; ({ const Value t127346[] = {add(x_57404, Value((num(w_57405) * 0.85))), Value((num(h4_57406) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t127345, NM(130), SITE(86083), t127346, uint32_t(4)); }); });
return undefined;
}
// garden 61914
Value w9137(const Call& c) { (void)c;     Value r_57544 = c[0]; 
return Value((less(r_57544, Value(0.45), 0) ? 8.0 : 5.2));
}
// ball 62091
Value w9167(const Call& c) { (void)c;     Value E2_57648 = c[0]; Value x_57649 = c[1]; Value y_57650 = c[2]; Value t127919 = c[3]; if (t127919.undef()) t127919 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_57651 = t127919; Value t127920 = c[4]; if (t127920.undef()) t127920 = Value(0.11); Value R3_57652 = t127920; 
return ({ const Value t127921 = get(E2_57648, NM(99), SITE(86319)); ({ const Value t127922[] = {x_57649, y_57650, R3_57652, ({ const Value t127923 = E2_57648; ({ const Value t127924[] = {q2_57651}; invoke(t127923, NM(368), SITE(86320), t127924, uint32_t(1)); }); }), Value(true)}; invoke(t127921, NM(130), SITE(86321), t127922, uint32_t(5)); }); });
}
// lookOf3 63005
Value w9246(const Call& c) { Globals& G = *now_; (void)c;     Value K_57916 = c[0]; Value Q_57917 = c[1]; 
return ({ const Value t128550 = Q_57917; Value t128549 = get(t128550, NM(494), SITE(86783)); if (!truthy(t128549)) { t128549 = ({ ({ const Value t128555 = (truthy(get(Q_57917, NM(285), SITE(86794))) ? ({ const Value t128551[] = {get(K_57916, NM(308), SITE(86785)), get(Q_57917, NM(285), SITE(86786))}; call(G.charOf_1825, undefined, t128551, uint32_t(2)); }) : ({ const Value t128552[] = {get(K_57916, NM(308), SITE(86787)), ({ const Value t128553[] = {get(K_57916, NM(308), SITE(86788)), Value((num(({ Value t128554 = get(get(Q_57917, NM(103), SITE(86789)), NM(80), SITE(86790)); add(t128554, get(get(Q_57917, NM(103), SITE(86791)), NM(343), SITE(86792))); })) / 2.0))}; call(G.underAt_1784, undefined, t128553, uint32_t(2)); }), get(Q_57917, NM(103), SITE(86793))}; call(G.charHall_1826, undefined, t128552, uint32_t(3)); })); set(Q_57917, NM(1168), t128555, SITE(86795)); t128555; }); (({ Obj* t128556 = object(2); copyInto(t128556, ({ Value t128557 = G.LOOKS_1890; element(t128557, get(Q_57917, NM(9), SITE(86796))); })); copyInto(t128556, ({ Value t128558 = G.SQUARE2_1850; element(t128558, get(Q_57917, NM(1168), SITE(86797))); })); Value{t128556}; })); }); set(t128550, NM(494), t128549, SITE(86784)); } t128549; });
}
// PX 63260
Value w9254(const Call& c) { (void)c;   const double S37_57938 = num(c.fn->held_()[0]);  Value x_57941 = c[0]; 
return Value((num(x_57941) * S37_57938));
}
// watchers 65037
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58211 = c[0]; Value i_58212 = c[1]; 
(void)({ const Value t129282 = K_58211; ({ const Value t129283[] = {made(SHAPE(432), {TX(1929), Value(Jmod(num(get(i_58212, NM(296), SITE(87266))), 90.0)), Value((num(get(i_58212, NM(283), SITE(87267))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(6634), Value(0.0), Value(1.0), Value(true)}), get(i_58212, NM(298), SITE(87268)), Value(function(w9317, "", 1, {K_58211, i_58212}, 2))}; invoke(t129282, NM(1450), SITE(87269), t129283, uint32_t(3)); }); });
(void)({ const Value t129284[] = {K_58211, get(i_58212, NM(283), SITE(87270)), get(i_58212, NM(298), SITE(87271)), made(SHAPE(1530), {Value(1.0), element(G.HUE_2001, 0.0)})}; call(G.standing_1938, undefined, t129284, uint32_t(4)); });
(void)({ const Value t129285[] = {K_58211, add(get(i_58212, NM(283), SITE(87272)), Value(1.6)), get(i_58212, NM(298), SITE(87273)), made(SHAPE(1531), {Value(1.0), element(G.HUE_2001, 1.0), (truthy(Jmod(num(get(i_58212, NM(296), SITE(87274))), 3.0)) ? ({ 0.0; undefined; }) : TX(970))})}; call(G.standing_1938, undefined, t129285, uint32_t(4)); });
return undefined;
}
// function 66122
Value w9391(const Call& c) { (void)c;     Value __58599 = c[0]; Value e_58600 = c[1]; 
return Value((Jmod(num(e_58600), 2.0) == 0.0));
}
// port 66749
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58956 = c[0]; Value w_58957 = c[1]; Value h4_58958 = c[2]; Value sd_58959 = c[3]; 
Value col_58960 = G.HULL3_2038;
(void)({ const Value t131314 = B8_58956; ({ const Value t131315[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2039, Value(0.3)}; invoke(t131314, NM(259), SITE(88485), t131315, uint32_t(6)); }); });
for (Walk t131316(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2023 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2023 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2023 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2023 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2023 - 4.75))})})); t131316.next();) { const Value t131317 = listOf(t131316.now()); Value x_58961 = element(t131317, 0.0); Value y_58962 = element(t131317, 1.0); Value W6_58963 = element(t131317, 2.0); Value h__58964 = element(t131317, 3.0);
(void)({ const Value t131318 = B8_58956; ({ const Value t131319[] = {x_58961, y_58962, W6_58963, h__58964, col_58960, Value(0.0)}; invoke(t131318, NM(259), SITE(88486), t131319, uint32_t(6)); }); });
}
for (Walk t131320(listed({Value((-5.1)), Value(0.5)})); t131320.next();) { Value x_58965 = t131320.now();
{
for (Walk t131321(listed({listed({x_58965, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_58965, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_58965, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_58965, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t131321.next();) { const Value t131322 = listOf(t131321.now()); Value px3_58966 = element(t131322, 0.0); Value py2_58967 = element(t131322, 1.0); Value sx_58968 = element(t131322, 2.0); Value sy_58969 = element(t131322, 3.0);
(void)({ const Value t131323 = B8_58956; ({ const Value t131324[] = {listed({listed({px3_58966, py2_58967}), listed({add(px3_58966, Value((num(sx_58968) * 0.7))), py2_58967}), listed({px3_58966, py2_58967, px3_58966, add(py2_58967, Value((num(sy_58969) * 0.7)))})}), col_58960, Value(0.0)}; invoke(t131323, NM(129), SITE(88487), t131324, uint32_t(3)); }); });
}
(void)({ const Value t131325 = B8_58956; ({ const Value t131326[] = {listed({listed({add(x_58965, Value(0.7)), Value(1.75)}), listed({add(x_58965, Value(3.9)), Value(1.75)}), listed({add(x_58965, Value(4.6)), Value(1.75), add(x_58965, Value(4.6)), Value(2.45)}), listed({add(x_58965, Value(4.6)), Value(4.05)}), listed({add(x_58965, Value(4.6)), Value(4.75), add(x_58965, Value(3.9)), Value(4.75)}), listed({add(x_58965, Value(0.7)), Value(4.75)}), listed({x_58965, Value(4.75), x_58965, Value(4.05)}), listed({x_58965, Value(2.45)}), listed({x_58965, Value(1.75), add(x_58965, Value(0.7)), Value(1.75)})}), TX(6652), Value(0.75)}; invoke(t131325, NM(129), SITE(88488), t131326, uint32_t(3)); }); });
(void)({ const Value t131327 = B8_58956; ({ const Value t131328[] = {listed({listed({add(x_58965, Value(0.5)), Value(2.2)}), listed({add(x_58965, Value(2.1)), Value(4.5)})}), G.WHITE18_2025, Value(0.1), Value(0.16)}; invoke(t131327, NM(92), SITE(88489), t131328, uint32_t(4)); }); });
(void)({ const Value t131329 = B8_58956; ({ const Value t131330[] = {listed({listed({add(x_58965, Value(1.0)), Value(2.1)}), listed({add(x_58965, Value(2.7)), Value(4.6)})}), G.WHITE18_2025, Value(0.22), Value(0.1)}; invoke(t131329, NM(92), SITE(88490), t131330, uint32_t(4)); }); });
{ double e_58970 = 0.0;
for (; (e_58970 < 9.0); (e_58970 = (e_58970 + 1.0))) {
{
(void)({ const Value t131332 = B8_58956; ({ const Value t131333[] = {({ Value t131334 = add(x_58965, Value(0.25)); add(t131334, Value((e_58970 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t131332, NM(130), SITE(88491), t131333, uint32_t(4)); }); });
(void)({ const Value t131335 = B8_58956; ({ const Value t131336[] = {({ Value t131337 = add(x_58965, Value(0.25)); add(t131337, Value((e_58970 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t131335, NM(130), SITE(88492), t131336, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131338[] = {B8_58956, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2040, undefined, t131338, uint32_t(4)); });
(void)({ const Value t131339[] = {B8_58956, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131339, uint32_t(2)); });
(void)({ sd_58959; undefined; });
return undefined;
}
// PY 67308
Value w9471(const Call& c) { (void)c;   const Value S37_59064 = c.fn->held_()[0];  Value y_59068 = c[0]; 
return Value(((-num(y_59068)) * num(S37_59064)));
}
// lockFolk 67334
Value w9479(const Call& c) { (void)c;     Value q2_59082 = c[0]; 
Value l_59083 = Value(array());
{ Box* i_59084 = box(Value(0.0));
for (bool t131612 = false;; t131612 = true) { if (t131612) { i_59084 = box(i_59084->v); (i_59084->v = Value((num(i_59084->v) + 1.0)));
 } if (!({ Value t131613 = i_59084->v; less(t131613, get(q2_59082, NM(1531), SITE(88612)), 0); })) break;
(void)({ const Value t131614 = f2912(q2_59082, num(i_59084->v)); ({ const Value t131615[] = {Value(function(w9480, "", 2, {l_59083, Value(reinterpret_cast<uint64_t>(i_59084), 0)}, 2))}; invoke(t131614, NM(12), SITE(88613), t131615, uint32_t(1)); }); });
} }
return l_59083;
}
// veil 67569
Value w9527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59282 = c[0]; Value b_59283 = c[1]; Value c2_59284 = c[2]; Value d_59285 = c[3]; Value col_59286 = c[4]; Value ka_59287 = c[5]; Value t131912 = c[6]; if (t131912.undef()) t131912 = ka_59287; Value kb_59288 = t131912; Value t131913 = c[7]; if (t131913.undef()) t131913 = kb_59288; Value kc_59289 = t131913; Value t131914 = c[8]; if (t131914.undef()) t131914 = ka_59287; Value kd_59290 = t131914; 
Value q2_59291 = Value(function(w9528, "q2", 2, {col_59286, self}, 2));
(void)({ const Value t131915[] = {a2_59282, ka_59287}; call(q2_59291, undefined, t131915, uint32_t(2)); });
(void)({ const Value t131916[] = {b_59283, kb_59288}; call(q2_59291, undefined, t131916, uint32_t(2)); });
(void)({ const Value t131917[] = {c2_59284, kc_59289}; call(q2_59291, undefined, t131917, uint32_t(2)); });
(void)({ const Value t131918[] = {a2_59282, ka_59287}; call(q2_59291, undefined, t131918, uint32_t(2)); });
(void)({ const Value t131919[] = {c2_59284, kc_59289}; call(q2_59291, undefined, t131919, uint32_t(2)); });
(void)({ const Value t131920[] = {d_59285, kd_59290}; call(q2_59291, undefined, t131920, uint32_t(2)); });
return undefined;
}
// MOUTH 67579
Value w9530(const Call& c) { (void)c;     Value f3_59294 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_59294, NM(1484), SITE(88884)), Value(0.2)), Value(6.1)}), listed({add(get(f3_59294, NM(1484), SITE(88885)), Value(1.4)), Value(4.7)}), listed({add(get(f3_59294, NM(1484), SITE(88886)), Value(1.4)), Value((-0.02))})});
}
// function 67588
Value w9542(const Call& c) { (void)c;   const Value fine_59304 = c.fn->held_()[0];  Value f3_59324 = c[0]; 
return f9532(f3_59324, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_59304);
}
// grow3 67679
Value f9573(Value p_59468, double i_59469) { 
return listed({({ Value t132288 = element(p_59468, 0.0); add(t132288, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_59469)); }), ({ Value t132289 = element(p_59468, 1.0); add(t132289, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_59469)); })});
}
// half5 67824
double f9602(Value s2_59666, Value d_59626) { 
return std::sqrt(Jmax(0.0, ({ double t132549 = Jpow((num(get(d_59626, NM(96), SITE(89145))) - 3.0), 2.0); (t132549 - Jpow((num(s2_59666) - num(get(d_59626, NM(1036), SITE(89146)))), 2.0)); })));
}
// function 68091
Value w9701(const Call& c) { (void)c;   const Value o_60099 = c.fn->held_()[0];  Value f3_60111 = c[0]; 
return Value((num(({ const Value t133036[] = {f3_60111}; call(o_60099, undefined, t133036, uint32_t(1)); })) - 3.4));
}
// dim6 71036
Value f9930(Value c2_61113, double k_61114) { 
return listed({Value((num(element(c2_61113, 0.0)) * k_61114)), Value((num(element(c2_61113, 1.0)) * k_61114)), Value((num(element(c2_61113, 2.0)) * k_61114))});
}
// function 71114
Value w9942(const Call& c) { (void)c;   Box* X_61190 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_61193 = c[0]; 
return Value((({ Value t135237 = X_61190->v; less(t135237, Value((num(get(i_61193, NM(283), SITE(91304))) - 5.0)), 1); }) && ({ Value t135238 = X_61190->v; less(t135238, add(get(i_61193, NM(85), SITE(91305)), Value(5.0)), 0); })));
}
// col 71174
Value w9950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61223 = c[0]; Value out7_61224 = c[1]; 
Value c2_61225 = ({ const Value t135271 = get(self, NM(89), SITE(91333)); ({ const Value t135272[] = {s2_61223, Value(object())}; invoke(t135271, NM(6), SITE(91334), t135272, uint32_t(2)); }); }); Value q2_61226 = ({ const Value t135273 = get(self, NM(32), SITE(91335)); ({ const Value t135274[] = {s2_61223}; invoke(t135273, NM(305), SITE(91336), t135274, uint32_t(1)); }); }); Value st4_61227 = ({ const Value t135275 = get(out7_61224, NM(303), SITE(91337)); ({ const Value t135276[] = {Value(function(w9951, "", 1, {s2_61223}, 2))}; invoke(t135275, NM(469), SITE(91338), t135276, uint32_t(1)); }); });
return ({ Obj* t135277 = object(11); t135277->put(NM(283), s2_61223); copyInto(t135277, ({ const Value t135278 = get(self, NM(89), SITE(91339)); ({ const Value t135279[] = {s2_61223, Value(object())}; invoke(t135278, NM(958), SITE(91340), t135279, uint32_t(2)); }); })); t135277->put(NM(0), Value(({ Value t135280 = get(c2_61225, NM(0), SITE(91341)); (num(t135280) - num(get(out7_61224, NM(0), SITE(91342)))); }))); t135277->put(NM(33), Value(({ Value t135281 = get(c2_61225, NM(33), SITE(91343)); (num(t135281) - num(get(out7_61224, NM(33), SITE(91344)))); }))); t135277->put(NM(298), Value(({ Value t135282 = get(c2_61225, NM(298), SITE(91345)); (num(t135282) - num(get(out7_61224, NM(298), SITE(91346)))); }))); t135277->put(NM(127), Value(std::cos(num(get(c2_61225, NM(80), SITE(91347)))))); t135277->put(NM(304), Value(std::sin(num(get(c2_61225, NM(80), SITE(91348)))))); t135277->put(NM(349), get(c2_61225, NM(33), SITE(91349))); t135277->put(NM(1482), Value((num(({ const Value t135283[] = {q2_61226}; call(G.farOf_42, undefined, t135283, uint32_t(1)); })) - 30.0))); t135277->put(NM(1601), ({ double t135288 = (30.0 - num(({ const Value t135284[] = {q2_61226}; call(G.nearOf_41, undefined, t135284, uint32_t(1)); }))); add(Value(t135288), (truthy(st4_61227) ? ({ const Value t135285 = self; ({ const Value t135286[] = {st4_61227, s2_61223, Value((30.0 - num(({ const Value t135287[] = {q2_61226}; call(G.nearOf_41, undefined, t135287, uint32_t(1)); }))))}; invoke(t135285, NM(1395), SITE(91350), t135286, uint32_t(3)); }); }) : Value(0.0))); })); t135277->put(NM(1484), Value((30.0 - num(({ const Value t135289[] = {q2_61226}; call(G.nearOf_41, undefined, t135289, uint32_t(1)); }))))); Value{t135277}; });
}
// function 73252
Value w10169(const Call& c) { Globals& G = *now_; (void)c;   const Value hill_62822 = c.fn->held_()[0]; const Value i_62817 = c.fn->held_()[1]; const Value ups_62821 = c.fn->held_()[2];  const Value t138754 = listOf(c[0]); Value a2_62824 = element(t138754, 0.0); Value b_62825 = element(t138754, 1.0); Value e_62826 = c[1]; 
(void)({ const Value t138755 = hill_62822; ({ const Value t138756[] = {listed({a2_62824, add(b_62825, Value((6.0 * (num(({ const Value t138757[] = {get(i_62817, NM(296), SITE(94245)), add(Value(30.0), e_62826)}; call(G.hash_28, undefined, t138757, uint32_t(2)); })) - 0.5))))})}; invoke(t138755, NM(5), SITE(94246), t138756, uint32_t(1)); }); });
Value n3_62827 = element(ups_62821, add(e_62826, Value(1.0)));
if (truthy(n3_62827)) {
for (Walk t138758(listed({Value(0.33), Value(0.67)})); t138758.next();) { Value u_62828 = t138758.now();
(void)({ const Value t138759 = hill_62822; ({ const Value t138760[] = {listed({({ const Value t138761[] = {a2_62824, element(n3_62827, 0.0), u_62828}; call(G.mix_25, undefined, t138761, uint32_t(3)); }), ({ Value t138765 = ({ const Value t138762[] = {b_62825, element(n3_62827, 1.0), u_62828}; call(G.mix_25, undefined, t138762, uint32_t(3)); }); add(t138765, Value(({ double t138764 = (less(e_62826, Value(3.0), 1) ? 16.0 : 5.0); (t138764 * (num(({ const Value t138763[] = {get(i_62817, NM(296), SITE(94247)), add(Value(50.0), e_62826), Value(double(i32((num(u_62828) * 9.0)) | i32(0.0)))}; call(G.hash_28, undefined, t138763, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t138759, NM(5), SITE(94248), t138760, uint32_t(1)); }); });
}
}
return undefined;
}
// function 73330
Value w10174(const Call& c) { (void)c;   const Value a2_62868 = c.fn->held_()[0]; const double flat9_62871 = num(c.fn->held_()[1]);  Value q2_62881 = c[0]; 
return Value((({ Value t138924 = element(q2_62881, 0.0); less(t138924, add(a2_62868, Value((flat9_62871 * 0.4))), 1); }) && less(element(q2_62881, 1.0), Value((-15.0)), 1)));
}
// has3 74008
Value w10256(const Call& c) { (void)c;     Value K_63303 = c[0]; Value k_63304 = c[1]; 
return ({ const Value t139989 = element(({ Value t139987 = get(K_63303, NM(487), SITE(95005)); element(t139987, get(K_63303, NM(488), SITE(95006))); }), k_63304); truthy(t139989) ? t139989 : element(({ Value t139988 = get(K_63303, NM(487), SITE(95007)); element(t139988, get(K_63303, NM(490), SITE(95008))); }), k_63304); });
}
// species 74546
Value w10311(const Call& c) { (void)c;     Value r_63498 = c[0]; Value d_63499 = c[1]; Value H5_63500 = c[2]; 
return (less(H5_63500, Value(1650.0), 1) ? (less(r_63498, Value(0.2), 0) ? listed({TX(1656), Value(6.0), Value(13.0)}) : (less(r_63498, Value(0.4), 0) ? listed({TX(6829), Value(0.9), Value(2.0)}) : listed({TX(251), Value(0.8), Value(3.2)}))) : (less(r_63498, Value(0.5), 0) ? listed({TX(246), Value(10.0), Value(22.0)}) : (less(r_63498, Value(0.7), 0) ? listed({TX(1656), Value(10.0), Value(20.0)}) : listed({TX(251), Value(0.8), Value(3.0)}))));
}
// arch 76519
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64346 = c[0]; Value i_64347 = c[1]; Value T4_64348 = c[2]; 
const Value t142530 = T4_64348; needObject(t142530); Value r_64349 = get(t142530, NM(313), SITE(96547)); const Value t142531 = K_64346; needObject(t142531); Value c2_64350 = get(t142531, NM(127), SITE(96548)); Value L2_64351 = get(t142531, NM(97), SITE(96549)); double m3_64352 = (num(get(T4_64348, NM(361), SITE(96550))) * 1.5); Value P14_64353 = ({ const Value t142532[] = {K_64346, get(T4_64348, NM(300), SITE(96551)), add(get(T4_64348, NM(33), SITE(96552)), Value(2.0)), Value(m3_64352), get(T4_64348, NM(92), SITE(96553)), ({ const Value t142533[] = {K_64346}; call(G.sunSide2_2394, undefined, t142533, uint32_t(1)); })}; call(G.pen5_2369, undefined, t142532, uint32_t(6)); }); Value g_64354 = ({ const Value t142534[] = {K_64346}; call(G.dusk_2395, undefined, t142534, uint32_t(1)); });
(void)({ const double t142535 = 0.9; set(c2_64350, NM(147), Value(t142535), SITE(96554)); t142535; });
(void)({ const Value t142536 = c2_64350; invoke(t142536, NM(148), SITE(96555), nullptr, uint32_t(0)); });
Value l_64356 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_64357 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t142537 = l_64356; ({ const Value t142538[] = {Value(function(w10479, "", 2, {c2_64350, P14_64353}, 2))}; invoke(t142537, NM(12), SITE(96556), t142538, uint32_t(1)); }); });
(void)({ const Value t142539 = c2_64350; invoke(t142539, NM(158), SITE(96557), nullptr, uint32_t(0)); });
(void)({ const Value t142540 = q2_64357; ({ const Value t142541[] = {Value(function(w10480, "", 2, {c2_64350, P14_64353}, 2))}; invoke(t142540, NM(12), SITE(96558), t142541, uint32_t(1)); }); });
(void)({ const Value t142542 = c2_64350; invoke(t142542, NM(158), SITE(96559), nullptr, uint32_t(0)); });
(void)({ const Value t142543 = f10478(listed({Value(188.0), Value(104.0), Value(70.0)}), K_64346, i_64347, L2_64351, g_64354); set(c2_64350, NM(49), t142543, SITE(96560)); t142543; });
(void)({ const Value t142544 = c2_64350; ({ const Value t142545[] = {TX(346)}; invoke(t142544, NM(74), SITE(96561), t142545, uint32_t(1)); }); });
(void)({ const Value t142546 = get(T4_64348, NM(92), SITE(96562)); set(c2_64350, NM(146), t142546, SITE(96563)); t142546; });
(void)({ const Value t142547 = c2_64350; invoke(t142547, NM(150), SITE(96564), nullptr, uint32_t(0)); });
(void)({ const Value t142548 = P14_64353; ({ const Value t142549[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t142550 = K_64346; ({ const Value t142551[] = {({ const Value t142552 = get(K_64346, NM(97), SITE(96565)); ({ const Value t142553[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t142552, NM(393), SITE(96566), t142553, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_64351, NM(388), SITE(96567)))))))}; invoke(t142550, NM(359), SITE(96568), t142551, uint32_t(2)); }); }), Value(false)}; invoke(t142548, NM(129), SITE(96569), t142549, uint32_t(3)); }); });
(void)({ const Value t142554 = P14_64353; ({ const Value t142555[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t142556 = K_64346; ({ const Value t142557[] = {({ const Value t142558 = get(K_64346, NM(97), SITE(96570)); ({ const Value t142559[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t142558, NM(393), SITE(96571), t142559, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_64351, NM(388), SITE(96572)))))))}; invoke(t142556, NM(359), SITE(96573), t142557, uint32_t(2)); }); }), Value(false)}; invoke(t142554, NM(129), SITE(96574), t142555, uint32_t(3)); }); });
(void)({ const Value t142560 = P14_64353; ({ const Value t142561[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t142562 = K_64346; ({ const Value t142563[] = {({ const Value t142564 = get(K_64346, NM(97), SITE(96575)); ({ const Value t142565[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t142564, NM(393), SITE(96576), t142565, uint32_t(1)); }); }), Value(0.6)}; invoke(t142562, NM(359), SITE(96577), t142563, uint32_t(2)); }); }), Value(0.8)}; invoke(t142560, NM(372), SITE(96578), t142561, uint32_t(3)); }); });
(void)({ r_64349; undefined; });
return undefined;
}
// photo 76874
Value w10532(const Call& c) { (void)c;     Value K_64635 = c[0]; Value q2_64636 = c[1]; Value T4_64637 = c[2]; 
double len_64638 = 5.0;
(void)({ const Value t143391 = K_64635; ({ const Value t143392[] = {made(SHAPE(534), {({ Value t143395 = listed({TX(1763), TX(449), TX(343), TX(6056)}); element(t143395, double(i32((num(({ const Value t143393 = T4_64637; ({ const Value t143394[] = {Value(1.0)}; invoke(t143393, NM(313), SITE(97171), t143394, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_64636, NM(283), SITE(97172))) - 6.0)), Value(1.0), Value(0.0), Value(len_64638), ({ Value t143398 = listed({TX(6964), TX(6645), TX(6965), TX(6966)}); element(t143398, double(i32((num(({ const Value t143396 = T4_64637; ({ const Value t143397[] = {Value(2.0)}; invoke(t143396, NM(313), SITE(97173), t143397, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_64636, NM(298), SITE(97174)), get(get(K_64635, NM(308), SITE(97175)), NM(481), SITE(97176))}; invoke(t143391, NM(1450), SITE(97177), t143392, uint32_t(3)); }); });
{ double j_64639 = 0.0;
for (; ({ double t143402 = j_64639; (t143402 < (2.0 + double(i32((num(({ const Value t143400 = T4_64637; ({ const Value t143401[] = {Value(3.0)}; invoke(t143400, NM(313), SITE(97178), t143401, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_64639 = (j_64639 + 1.0))) {
(void)({ const Value t143403 = K_64635; ({ const Value t143404[] = {({ Value t143405 = get(q2_64636, NM(283), SITE(97179)); add(t143405, Value((j_64639 * 1.5))); }), ({ Value t143406 = get(q2_64636, NM(298), SITE(97180)); add(t143406, Value((0.3 * j_64639))); }), ({ Obj* t143407 = object(6); copyInto(t143407, ({ const Value t143408 = K_64635; ({ const Value t143409[] = {({ Value t143410 = get(q2_64636, NM(302), SITE(97181)); add(t143410, Value(j_64639)); })}; invoke(t143408, NM(466), SITE(97182), t143409, uint32_t(1)); }); })); t143407->put(NM(183), Value((less(({ const Value t143411 = T4_64637; ({ const Value t143412[] = {Value((6.0 + j_64639))}; invoke(t143411, NM(313), SITE(97183), t143412, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t143407->put(NM(168), TX(6967)); t143407->put(NM(94), ((j_64639 == 1.0) ? TX(970) : TX(208))); t143407->put(NM(10), ((j_64639 == 0.0) ? TX(639) : ({ 0.0; undefined; }))); t143407->put(NM(121), Value((truthy(j_64639) ? (-1.0) : 1.0))); Value{t143407}; })}; invoke(t143403, NM(312), SITE(97184), t143404, uint32_t(3)); }); });
} }
return undefined;
}
// sierra 77230
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64784 = c[0]; Value X_64785 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t143834[] = {sd_64784, Value(1428.0), Value((num(X_64785) / 3200.0))}; call(G.noise_29, undefined, t143834, uint32_t(3)); })))));
}
// function 77290
Value w10579(const Call& c) { (void)c;   const Value f3_64880 = c.fn->held_()[0];  Value __64881 = c[0]; Value i_64882 = c[1]; 
return ({ const Value t143912[] = {add(i_64882, Value(1.0))}; call(f3_64880, undefined, t143912, uint32_t(1)); });
}
// jeffrey 77350
Value w10593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143979[] = {Value(6.0), G.jeffrey_2438}; call(G.set5_2433, undefined, t143979, uint32_t(2)); });
}
// function 79961
Value w10771(const Call& c) { (void)c;   const Value b_65784 = c.fn->held_()[0];  Value __65785 = c[0]; Value e_65786 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_65786) * 3.0))), Value((equal(b_65784, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_65786) * 3.0))), add(b_65784, Value(0.9))})});
}
// word2 81783
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_66980 = c[0]; Value P14_66981 = c[1]; Value t_66982 = c[2]; Value a2_66983 = c[3]; Value b_66984 = c[4]; Value h4_66985 = c[5]; Value col_66986 = c[6]; Value t149021 = c[7]; if (t149021.undef()) t149021 = Value(1.0); Value on13_66987 = t149021; 
return ({ const Value t149022[] = {K_66980, P14_66981, t_66982, a2_66983, b_66984, h4_66985, col_66986, on13_66987}; call(G.neonText2_2372, undefined, t149022, uint32_t(8)); });
}
// behind32 82527
Value w11037(const Call& c) { (void)c;     Value K_67374 = c[0]; 
(void)f3366(K_67374);
(void)f3386(K_67374);
return undefined;
}
// function 82645
Value w11046(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_67386 = c.fn->held_()[0]; const Value rough_67385 = c.fn->held_()[1]; const Value fan3_67383 = c.fn->held_()[2]; const Value crag2_67387 = c.fn->held_()[3]; const Value near11_67381 = c.fn->held_()[4]; const Value far6_67382 = c.fn->held_()[5]; const Value w_67384 = c.fn->held_()[6];  Value X_67388 = c[0]; Value z_67389 = c[1]; Value base9_67390 = c[2]; Value k_67391 = c[3]; Value sd_67392 = c[4]; 
double off3_67393 = Jmax(0.0, (num(z_67389) - 40.0)); double n3_67394 = ({ double t150186 = ({ double t150184 = (num(({ const Value t150182[] = {sd_67392, k_67391, Value((num(X_67388) / ((num(z_67389) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t150182, uint32_t(3)); })) * 0.6); (t150184 + (num(({ const Value t150183[] = {sd_67392, add(k_67391, Value(40.0)), Value((num(X_67388) / ((num(z_67389) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t150183, uint32_t(3)); })) * 0.28)); }); (t150186 + (num(({ const Value t150185[] = {sd_67392, add(k_67391, Value(80.0)), Value((num(X_67388) / ((num(z_67389) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t150185, uint32_t(3)); })) * 0.12)); });
if (less(z_67389, Value(60.0), 0)) {
return base9_67390;
}
double s2_67395 = (truthy(side7_67386) ? (num(({ const Value t150187[] = {Value((num(({ const Value t150188[] = {sd_67392, Value(610.0), Value((num(X_67388) / 2300.0))}; call(G.noise_29, undefined, t150188, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t150187, uint32_t(3)); })) * num(side7_67386)) : 0.0); Value low9_67396 = ({ Value t150191 = ({ Value t150190 = add(base9_67390, Value((Jmin(off3_67393, 460.0) * s2_67395))); add(t150190, Value(((num(({ const Value t150189[] = {Value(off3_67393), Value(20.0), Value(160.0)}; call(G.ease_27, undefined, t150189, uint32_t(3)); })) * num(rough_67385)) * ((1.6 * n3_67394) - 0.5)))); }); add(t150191, Value(((Jmax(0.0, (Jmin(num(z_67389), 5200.0) - 260.0)) * num(fan3_67383)) * ((0.55 + (0.75 * n3_67394)) + 0.3)))); });
if ((less(z_67389, Value(3000.0), 0) && !truthy(crag2_67387))) {
return low9_67396;
}
if (less(z_67389, Value(5000.0), 0)) {
{
double e_67403 = ((num(z_67389) * 0.2) + 60.0); double a2_67404 = (1.0 - std::fabs(num(({ const Value t150192[] = {sd_67392, add(k_67391, Value(180.0)), Value((num(X_67388) / (e_67403 * 2.6)))}; call(G.noise_29, undefined, t150192, uint32_t(3)); })))); double b_67405 = (1.0 - std::fabs(num(({ const Value t150193[] = {sd_67392, add(k_67391, Value(190.0)), Value((num(X_67388) / e_67403))}; call(G.noise_29, undefined, t150193, uint32_t(3)); })))); double d_67406 = (1.0 - std::fabs(num(({ const Value t150194[] = {sd_67392, add(k_67391, Value(195.0)), Value((num(X_67388) / (e_67403 * 0.34)))}; call(G.noise_29, undefined, t150194, uint32_t(3)); }))));
return add(low9_67396, Value(((truthy(crag2_67387) ? ({ double t150196 = (num(z_67389) * num(crag2_67387)); (t150196 * num(({ const Value t150195[] = {z_67389, Value(230.0), Value(800.0)}; call(G.ease_27, undefined, t150195, uint32_t(3)); }))); }) : ({ double t150199 = (num(near11_67381) * 0.24); (t150199 * num(({ const Value t150197[] = {({ const Value t150198[] = {sd_67392, add(k_67391, Value(185.0)), Value((num(X_67388) / 3400.0))}; call(G.noise_29, undefined, t150198, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_27, undefined, t150197, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_67404, 3.0))) + (((0.26 * b_67405) * b_67405) * a2_67404)) + ((0.1 * d_67406) * b_67405)))));
}
}
Value top2_67397 = (less(z_67389, Value(9000.0), 0) ? near11_67381 : (less(z_67389, Value(20000.0), 0) ? far6_67382 : Value((num(far6_67382) * 1.6)))); double u_67398 = ({ double t150200 = (num(w_67384) * 0.34); (t150200 + (num(z_67389) * 0.06)); }); double ridge7_67399 = (1.0 - std::fabs(num(({ const Value t150201[] = {sd_67392, add(k_67391, Value(100.0)), Value((num(X_67388) / u_67398))}; call(G.noise_29, undefined, t150201, uint32_t(3)); })))); double r22_67400 = (1.0 - std::fabs(num(({ const Value t150202[] = {sd_67392, add(k_67391, Value(120.0)), Value((num(X_67388) / (u_67398 * 0.36)))}; call(G.noise_29, undefined, t150202, uint32_t(3)); })))); double r32_67401 = (1.0 - std::fabs(num(({ const Value t150203[] = {sd_67392, add(k_67391, Value(140.0)), Value((num(X_67388) / (u_67398 * 0.13)))}; call(G.noise_29, undefined, t150203, uint32_t(3)); })))); Value on13_67402 = ({ const Value t150204[] = {({ const Value t150205[] = {sd_67392, add(k_67391, Value(160.0)), Value((num(X_67388) / (num(w_67384) * 1.4)))}; call(G.noise_29, undefined, t150205, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_27, undefined, t150204, uint32_t(3)); });
return add(low9_67396, Value(((num(top2_67397) * num(on13_67402)) * (((0.16 + (0.58 * Jpow(ridge7_67399, 3.0))) + (((0.3 * r22_67400) * r22_67400) * ridge7_67399)) + ((0.13 * r32_67401) * r22_67400)))));
}
// bare 83260
Value w11094(const Call& c) { (void)c;     Value l_67658 = c[0]; 
(void)({ const bool t150487 = true; set(l_67658, NM(136), Value(t150487), SITE(101411)); t150487; });
return l_67658;
}
// umbrella 83264
Value w11095(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150488[] = {Value(7.0), G.umbrella4_2594}; call(G.set6_2586, undefined, t150488, uint32_t(2)); });
}
// piles 83581
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value T4_67797 = c[0]; Value P14_67798 = c[1]; Value x_67799 = c[2]; Value y_67800 = c[3]; Value w_67801 = c[4]; Value n3_67802 = c[5]; Value t150700 = c[6]; if (t150700.undef()) t150700 = Value(0.075); Value k_67803 = t150700; 
double s2_67804 = (num(w_67801) / num(n3_67802));
{ double e_67805 = 0.0;
for (; less(Value(e_67805), n3_67802, 0); (e_67805 = (e_67805 + 1.0))) {
{
Value col_67806 = ({ const Value t150702 = T4_67797; ({ const Value t150703[] = {({ Value t150706 = G.FRUIT3_2642; element(t150706, double(i32((num(({ const Value t150704 = T4_67797; ({ const Value t150705[] = {Value((70.0 + e_67805))}; invoke(t150704, NM(313), SITE(101510), t150705, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t150702, NM(74), SITE(101511), t150703, uint32_t(1)); }); }); Value a2_67807 = add(x_67799, Value((s2_67804 * (e_67805 + 0.5))));
for (Walk t150707(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t150707.next();) { const Value t150708 = listOf(t150707.now()); Value u_67808 = element(t150708, 0.0); Value v_67809 = element(t150708, 1.0);
(void)({ const Value t150709 = P14_67798; ({ const Value t150710[] = {add(a2_67807, Value(((num(u_67808) * num(k_67803)) * 1.7))), ({ Value t150711 = add(y_67800, k_67803); add(t150711, Value(((num(v_67809) * num(k_67803)) * 1.6))); }), k_67803, col_67806, Value(less(get(P14_67798, NM(361), SITE(101512)), Value(9.0), 1))}; invoke(t150709, NM(130), SITE(101513), t150710, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// meerkats 83719
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_67942 = c[0]; Value q2_67943 = c[1]; Value T4_67944 = c[2]; 
Value P14_67945 = ({ const Value t150924[] = {K_67942, q2_67943, T4_67944}; call(G.straight2_2630, undefined, t150924, uint32_t(3)); }); Value n3_67946 = ({ const Value t150925[] = {T4_67944, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t150925, uint32_t(4)); });
(void)({ const Value t150926 = P14_67945; ({ const Value t150927[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t150928 = T4_67944; ({ const Value t150929[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t150928, NM(74), SITE(101646), t150929, uint32_t(1)); }); })}; invoke(t150926, NM(129), SITE(101647), t150927, uint32_t(2)); }); });
{ double j_67947 = 0.0;
for (; less(Value(j_67947), n3_67946, 0); (j_67947 = (j_67947 + 1.0))) {
(void)({ const Value t150931 = K_67942; ({ const Value t150932[] = {TX(895), Value(({ double t150936 = ({ double t150933 = (num(get(q2_67943, NM(283), SITE(101648))) - 1.2); (t150933 + ((j_67947 * 2.6) / num(n3_67946))); }); (t150936 + (0.2 * num(({ const Value t150934 = T4_67944; ({ const Value t150935[] = {Value((20.0 + j_67947))}; invoke(t150934, NM(313), SITE(101649), t150935, uint32_t(1)); }); })))); })), get(q2_67943, NM(298), SITE(101650)), made(SHAPE(1758), {Value(((std::sin(({ double t150937 = (num(get(K_67942, NM(90), SITE(101651))) * 0.7); (t150937 + (j_67947 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t150938 = P14_67945; ({ const Value t150939[] = {Value((0.12 + (0.1 * double(i32(j_67947) & i32(1.0)))))}; invoke(t150938, NM(367), SITE(101652), t150939, uint32_t(1)); }); }), Value(1.15)})}; invoke(t150931, NM(923), SITE(101653), t150932, uint32_t(4)); }); });
} }
return undefined;
}
// each 83849
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value j_68059 = c[0]; Value r_68060 = c[1]; 
return made(SHAPE(1764), {Value((less(({ const Value t151273[] = {Value(12.0)}; call(r_68060, undefined, t151273, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t151272[] = {Value(13.0)}; call(r_68060, undefined, t151272, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t151276 = G.COATS4_2646; element(t151276, double(i32(({ Value t151275 = ({ const Value t151274[] = {Value(14.0)}; call(r_68060, undefined, t151274, uint32_t(1)); }); (num(t151275) * num(lengthOf(G.COATS4_2646, SITE(101865)))); })) | i32(0.0))); })});
}
// handcart 83958
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68134 = c[0]; Value q2_68135 = c[1]; Value T4_68136 = c[2]; 
const Value t151548 = listOf(({ const Value t151547[] = {K_68134, q2_68135, T4_68136, Value(26.0), Value(1.0)}; call(G.walkOf_2638, undefined, t151547, uint32_t(5)); })); Value X_68137 = element(t151548, 0.0); Value dir_68138 = element(t151548, 1.0); Value walk4_68139 = element(t151548, 2.0); Value P14_68140 = ({ const Value t151549[] = {K_68134, add(X_68137, Value((num(dir_68138) * 1.3))), get(q2_68135, NM(298), SITE(102040)), get(T4_68136, NM(365), SITE(102041)), dir_68138}; call(G.spot3_2624, undefined, t151549, uint32_t(5)); }); Value wood4_68141 = ({ const Value t151550 = T4_68136; ({ const Value t151551[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t151550, NM(74), SITE(102042), t151551, uint32_t(1)); }); });
(void)({ const Value t151552 = K_68134; ({ const Value t151553[] = {X_68137, get(q2_68135, NM(298), SITE(102043)), ({ Obj* t151554 = object(4); copyInto(t151554, ({ const Value t151555 = K_68134; ({ const Value t151556[] = {get(q2_68135, NM(302), SITE(102044))}; invoke(t151555, NM(466), SITE(102045), t151556, uint32_t(1)); }); })); t151554->put(NM(94), TX(218)); t151554->put(NM(93), walk4_68139); t151554->put(NM(121), dir_68138); Value{t151554}; })}; invoke(t151552, NM(312), SITE(102046), t151553, uint32_t(3)); }); });
(void)({ const Value t151557 = P14_68140; ({ const Value t151558[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_68141, Value(Jmax(1.6, (0.08 * num(get(P14_68140, NM(361), SITE(102047))))))}; invoke(t151557, NM(372), SITE(102048), t151558, uint32_t(3)); }); });
(void)({ const Value t151559 = P14_68140; ({ const Value t151560[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_68141}; invoke(t151559, NM(129), SITE(102049), t151560, uint32_t(2)); }); });
(void)({ const Value t151561[] = {T4_68136, P14_68140, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2643, undefined, t151561, uint32_t(7)); });
(void)({ const Value t151562 = P14_68140; ({ const Value t151563[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t151564 = T4_68136; ({ const Value t151565[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t151564, NM(74), SITE(102050), t151565, uint32_t(1)); }); }), Value(true)}; invoke(t151562, NM(130), SITE(102051), t151563, uint32_t(5)); }); });
(void)({ const Value t151566 = P14_68140; ({ const Value t151567[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t151568 = T4_68136; ({ const Value t151569[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t151568, NM(74), SITE(102052), t151569, uint32_t(1)); }); })}; invoke(t151566, NM(130), SITE(102053), t151567, uint32_t(4)); }); });
return undefined;
}
// coneAt 86131
Value w11451(const Call& c) { (void)c;     Value d_69176 = c[0]; Value h4_69177 = c[1]; Value n3_69178 = c[2]; 
return Value(({ double t154732 = (num(h4_69177) * (less(d_69176, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69176)))) : ({ double t154731 = std::exp(((-(num(d_69176) - 300.0)) / 1750.0)); (t154731 * (1.0 - (0.05 * num(n3_69178)))); }))); (t154732 - (num(h4_69177) * 0.05)); }));
}
// function 86912
Value w11472(const Call& c) { (void)c;   const Value a2_69368 = c.fn->held_()[0];  Value __69369 = c[0]; Value e_69370 = c[1]; 
return listed({listed({add(Value((num(a2_69368) - 4.0)), e_69370), Value(0.15)}), listed({add(Value((num(a2_69368) - 4.0)), e_69370), Value(1.0)})});
}
// function 87112
Value w11493(const Call& c) { (void)c;     Value a2_69517 = c[0]; 
return listed({a2_69517, Value(3.4)});
}
// function 87280
Value w11509(const Call& c) { (void)c;   const Value K_69628 = c.fn->held_()[0]; const Value i_69629 = c.fn->held_()[1];  Value X_69647 = c[0]; 
return ({ const Value t156157 = get(K_69628, NM(287), SITE(104920)); ({ const Value t156158[] = {X_69647, get(i_69629, NM(298), SITE(104921))}; invoke(t156157, NM(6), SITE(104922), t156158, uint32_t(2)); }); });
}
// function 87425
Value w11520(const Call& c) { (void)c;     const Value t156518 = listOf(c[0]); Value x_69761 = element(t156518, 0.0); Value b_69762 = element(t156518, 1.0); 
return listed({x_69761, Value(Jmax((-0.2), num(b_69762)))});
}
// function 88564
Value w11601(const Call& c) { (void)c;   const Value K_70332 = c.fn->held_()[0]; const Value P14_70336 = c.fn->held_()[1];   
return f3419(K_70332, P14_70336, 0.0, 1.0);
}
// function 88702
Value w11614(const Call& c) { (void)c;     Value __70460 = c[0]; Value e_70461 = c[1]; 
return listed({Value(((-20.5) + (num(e_70461) * 6.6))), Value(2.2)});
}
// species 90170
Value w11728(const Call& c) { (void)c;     Value r_71012 = c[0]; Value d_71013 = c[1]; 
return (less(d_71013, Value(5.0), 0) ? (less(r_71012, Value(0.66), 0) ? listed({TX(7518), Value(7.0), Value(14.0)}) : (less(r_71012, Value(0.82), 0) ? listed({TX(7453), Value(3.0), Value(6.0)}) : listed({TX(236), Value(1.0), Value(2.4)}))) : (less(r_71012, Value(0.3), 0) ? listed({TX(1692), Value(0.6), Value(1.4)}) : (less(r_71012, Value(0.5), 0) ? listed({TX(7518), Value(6.0), Value(12.0)}) : (less(r_71012, Value(0.8), 0) ? listed({TX(251), Value(0.5), Value(2.0)}) : listed({TX(7453), Value(3.0), Value(5.0)})))));
}
// function 91052
Value w11813(const Call& c) { (void)c;     Value e_71291 = c[0]; 
return Value(less(get(e_71291, NM(79), SITE(107505)), Value(0.4), 0));
}
// seaoats 92105
Value w11894(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160915[] = {G.seaoats_2888}; call(G.soft6_2889, undefined, t160915, uint32_t(1)); });
}
// skater 93535
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_72323 = c[0]; Value q2_72324 = c[1]; Value T4_72325 = c[2]; 
const Value t163402 = T4_72325; needObject(t163402); Value r_72326 = get(t163402, NM(313), SITE(109155)); Value m3_72327 = get(t163402, NM(361), SITE(109156)); const Value t163406 = listOf(({ const Value t163403[] = {({ Value t163405 = get(K_72323, NM(90), SITE(109157)); add(t163405, Value((num(({ const Value t163404[] = {Value(2.0)}; call(r_72326, undefined, t163404, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn2_2904, undefined, t163403, uint32_t(3)); })); Value at11_72328 = element(t163406, 0.0); Value dir_72329 = element(t163406, 1.0); Value X_72330 = add(get(q2_72324, NM(283), SITE(109158)), at11_72328); const Value t163408 = listOf(({ const Value t163407[] = {K_72323, X_72330, get(q2_72324, NM(298), SITE(109159))}; call(G.foot3_1608, undefined, t163407, uint32_t(3)); })); Value x_72331 = element(t163408, 0.0); Value y_72332 = element(t163408, 1.0); Value P14_72333 = ({ const Value t163409[] = {K_72323, x_72331, y_72332, m3_72327, get(T4_72325, NM(365), SITE(109160)), dir_72329}; call(G.pen3_1566, undefined, t163409, uint32_t(6)); }); double s2_72334 = std::sin(num(({ double t163410 = (num(get(K_72323, NM(90), SITE(109161))) * 3.4); add(Value(t163410), get(q2_72324, NM(302), SITE(109162))); }))); double k_72335 = double(i32(double(u32(num(get(q2_72324, NM(302), SITE(109163)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72336 = (Jmax(0.0, s2_72334) * 0.1);
if ((less(x_72331, Value((num(get(get(K_72323, NM(259), SITE(109164)), NM(0), SITE(109165))) - 40.0)), 0) || less(x_72331, add(get(K_72323, NM(422), SITE(109166)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72337 = listed({listed({Value((0.12 + (0.3 * s2_72334))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72334))), Value(up6_72336)})});
(void)({ const Value t163411[] = {K_72323, X_72330, get(q2_72324, NM(298), SITE(109167)), Value(k_72335), made(SHAPE(1819), {dir_72329, Value(0.0), Value(1.0), element(listed({TX(7700), TX(7701), TX(7702), TX(6508), TX(7703), TX(7704), TX(7701), TX(7705)}), k_72335), TX(7706), TX(6128), Value(4.0), (truthy(double(i32(k_72335) & i32(1.0))) ? TX(2183) : TX(7706)), Value(0.1), made(SHAPE(1138), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72334))), Value(((-0.34) + (0.1 * std::fabs(s2_72334))))}), listed({Value((0.06 + (0.3 * s2_72334))), Value(((-0.36) + (0.1 * std::fabs(s2_72334))))}), F6_72337})})}; call(G.swim_2878, undefined, t163411, uint32_t(5)); });
for (Walk t163412(F6_72337); t163412.next();) { const Value t163413 = listOf(t163412.now()); Value a2_72338 = element(t163413, 0.0); Value b_72339 = element(t163413, 1.0);
{
(void)({ const Value t163414 = P14_72333; ({ const Value t163415[] = {Value((num(a2_72338) - 0.07)), add(Value(0.05), b_72339), Value(0.26), Value(0.05), ({ const Value t163416 = T4_72325; ({ const Value t163417[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t163416, NM(74), SITE(109168), t163417, uint32_t(1)); }); })}; invoke(t163414, NM(259), SITE(109169), t163415, uint32_t(5)); }); });
for (Walk t163418(listed({Value(0.0), Value(0.13)})); t163418.next();) { Value w_72340 = t163418.now();
(void)({ const Value t163419 = P14_72333; ({ const Value t163420[] = {add(a2_72338, w_72340), add(Value(0.05), b_72339), Value(0.045), ({ const Value t163421 = T4_72325; ({ const Value t163422[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t163421, NM(74), SITE(109170), t163422, uint32_t(1)); }); }), Value(false)}; invoke(t163419, NM(130), SITE(109171), t163420, uint32_t(5)); }); });
}
}
}
return undefined;
}
// gatorfloat 93816
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_72561 = c[0]; Value q2_72562 = c[1]; Value T4_72563 = c[2]; 
Value lev_72564 = (truthy(get(({ Value t164052 = get(K_72561, NM(487), SITE(109621)); element(t164052, get(K_72561, NM(488), SITE(109622))); }), NM(2965), SITE(109623))) ? ({ const Value t164051[] = {K_72561, get(q2_72562, NM(283), SITE(109620))}; call(G.lev__2911, undefined, t164051, uint32_t(2)); }) : Value(0.0)); Value z_72565 = get(q2_72562, NM(298), SITE(109624)); double m3_72566 = ({ Value t164053 = get(K_72561, NM(101), SITE(109625)); (num(t164053) / num(add(z_72565, get(K_72561, NM(409), SITE(109626))))); }); Value y_72567 = add(lev_72564, Value((0.05 * std::sin((num(get(K_72561, NM(90), SITE(109627))) * 1.2))))); Value P14_72568 = ({ const Value t164054[] = {K_72561, ({ const Value t164055 = K_72561; ({ const Value t164056[] = {({ Value t164057 = get(q2_72562, NM(283), SITE(109628)); add(t164057, Value((2.0 * std::sin((num(get(K_72561, NM(90), SITE(109629))) * 0.07))))); }), z_72565}; invoke(t164055, NM(419), SITE(109630), t164056, uint32_t(2)); }); }), ({ const Value t164058 = K_72561; ({ const Value t164059[] = {y_72567, z_72565}; invoke(t164058, NM(420), SITE(109631), t164059, uint32_t(2)); }); }), Value((m3_72566 * 1.15)), get(T4_72563, NM(365), SITE(109632))}; call(G.pen3_1566, undefined, t164054, uint32_t(5)); }); Value pink_72569 = ({ const Value t164060 = T4_72563; ({ const Value t164061[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t164060, NM(74), SITE(109633), t164061, uint32_t(1)); }); });
(void)({ const Value t164062 = P14_72568; ({ const Value t164063[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72569}; invoke(t164062, NM(596), SITE(109634), t164063, uint32_t(2)); }); });
(void)({ const Value t164064 = P14_72568; ({ const Value t164065[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t164066 = T4_72563; ({ const Value t164067[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t164066, NM(74), SITE(109635), t164067, uint32_t(1)); }); }), Value(false)}; invoke(t164064, NM(129), SITE(109636), t164065, uint32_t(3)); }); });
(void)({ const Value t164068 = P14_72568; ({ const Value t164069[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t164070 = K_72561; ({ const Value t164071[] = {G.BLACK18_2862}; invoke(t164070, NM(359), SITE(109637), t164071, uint32_t(1)); }); }), Value(false)}; invoke(t164068, NM(130), SITE(109638), t164069, uint32_t(5)); }); });
(void)({ const Value t164072 = K_72561; ({ const Value t164073[] = {TX(1007), Value((num(({ Value t164074 = get(q2_72562, NM(283), SITE(109639)); add(t164074, Value((2.0 * std::sin((num(get(K_72561, NM(90), SITE(109640))) * 0.07))))); })) - 0.3)), z_72565, made(SHAPE(1825), {({ const Value t164075 = P14_72568; ({ const Value t164076[] = {Value(0.66)}; invoke(t164075, NM(367), SITE(109641), t164076, uint32_t(1)); }); }), Value(1.0), TX(7733), Value(0.72)})}; invoke(t164072, NM(923), SITE(109642), t164073, uint32_t(4)); }); });
return undefined;
}
// grandhotel 95313
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_73115 = c[0]; Value i_73116 = c[1]; Value T4_73117 = c[2]; 
Value P14_73118 = ({ const Value t165610[] = {K_73115, i_73116, T4_73117}; call(G.PT3_2936, undefined, t165610, uint32_t(3)); }); const Value t165611 = T4_73117; needObject(t165611); Value mat5_73119 = get(t165611, NM(366), SITE(110533)); Value wall4_73120 = ({ const Value t165612[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73119, undefined, t165612, uint32_t(1)); }); Value tile_73121 = ({ const Value t165613[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73119, undefined, t165613, uint32_t(1)); }); Value terra_73122 = ({ const Value t165614[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73119, undefined, t165614, uint32_t(1)); }); Value dk_73123 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165615 = P14_73118; ({ const Value t165616[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73120}; invoke(t165615, NM(259), SITE(110534), t165616, uint32_t(5)); }); });
(void)({ const Value t165617 = P14_73118; ({ const Value t165618[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73121}; invoke(t165617, NM(129), SITE(110535), t165618, uint32_t(2)); }); });
(void)({ const Value t165619[] = {K_73115, P14_73118, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73123, Value(double(i32(num(get(i_73116, NM(296), SITE(110536)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2944, undefined, t165619, uint32_t(12)); });
{ double e_73124 = 0.0;
for (; (e_73124 < 17.0); (e_73124 = (e_73124 + 1.0))) {
{
double x_73125 = ((-40.0) + (e_73124 * 5.0));
if ((std::fabs(x_73125) < 7.0)) {
continue;
}
(void)({ const Value t165621 = P14_73118; ({ const Value t165622[] = {listed({listed({Value((x_73125 - 1.6)), Value(0.2)}), listed({Value((x_73125 - 1.6)), Value(2.6)}), listed({Value((x_73125 - 1.5)), Value(4.2), Value(x_73125), Value(4.3)}), listed({Value((x_73125 + 1.5)), Value(4.2), Value((x_73125 + 1.6)), Value(2.6)}), listed({Value((x_73125 + 1.6)), Value(0.2)})}), ({ const Value t165623 = K_73115; ({ const Value t165624[] = {({ const Value t165625 = K_73115; ({ const Value t165626[] = {({ const Value t165627 = get(K_73115, NM(97), SITE(110537)); ({ const Value t165628[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165627, NM(393), SITE(110538), t165628, uint32_t(1)); }); }), G.WARM19_2928, Value((0.6 * num(get(get(K_73115, NM(97), SITE(110539)), NM(79), SITE(110540)))))}; invoke(t165625, NM(360), SITE(110541), t165626, uint32_t(3)); }); })}; invoke(t165623, NM(359), SITE(110542), t165624, uint32_t(1)); }); })}; invoke(t165621, NM(596), SITE(110543), t165622, uint32_t(2)); }); });
}
} }
(void)({ const Value t165629 = P14_73118; ({ const Value t165630[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73122, Value(false)}; invoke(t165629, NM(259), SITE(110544), t165630, uint32_t(6)); }); });
(void)({ const Value t165631 = P14_73118; ({ const Value t165632[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73120}; invoke(t165631, NM(259), SITE(110545), t165632, uint32_t(5)); }); });
(void)({ const Value t165633 = P14_73118; ({ const Value t165634[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73122}; invoke(t165633, NM(596), SITE(110546), t165634, uint32_t(2)); }); });
(void)({ const Value t165635 = P14_73118; ({ const Value t165636[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165637 = K_73115; ({ const Value t165638[] = {({ const Value t165639 = K_73115; ({ const Value t165640[] = {({ const Value t165641 = get(K_73115, NM(97), SITE(110547)); ({ const Value t165642[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165641, NM(393), SITE(110548), t165642, uint32_t(1)); }); }), G.WARM19_2928, Value((0.75 * num(get(get(K_73115, NM(97), SITE(110549)), NM(79), SITE(110550)))))}; invoke(t165639, NM(360), SITE(110551), t165640, uint32_t(3)); }); })}; invoke(t165637, NM(359), SITE(110552), t165638, uint32_t(1)); }); })}; invoke(t165635, NM(596), SITE(110553), t165636, uint32_t(2)); }); });
(void)({ const Value t165643 = P14_73118; ({ const Value t165644[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73121}; invoke(t165643, NM(596), SITE(110554), t165644, uint32_t(2)); }); });
(void)({ const Value t165645 = P14_73118; ({ const Value t165646[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73120}; invoke(t165645, NM(259), SITE(110555), t165646, uint32_t(5)); }); });
(void)({ const Value t165647 = P14_73118; ({ const Value t165648[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73121}; invoke(t165647, NM(129), SITE(110556), t165648, uint32_t(2)); }); });
for (Walk t165649(listed({Value((-1.0)), Value(1.0)})); t165649.next();) { Value d_73126 = t165649.now();
{
double x_73127 = (num(d_73126) * 17.0);
(void)({ const Value t165650 = P14_73118; ({ const Value t165651[] = {Value((x_73127 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73120}; invoke(t165650, NM(259), SITE(110557), t165651, uint32_t(5)); }); });
(void)({ const Value t165652 = P14_73118; ({ const Value t165653[] = {Value((x_73127 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165654[] = {K_73115, Value(0.1)}; call(G.dark3_2937, undefined, t165654, uint32_t(2)); }), Value(false)}; invoke(t165652, NM(259), SITE(110558), t165653, uint32_t(6)); }); });
{ double e_73128 = 0.0;
for (; (e_73128 < 5.0); (e_73128 = (e_73128 + 1.0))) {
(void)({ const Value t165656 = P14_73118; ({ const Value t165657[] = {Value((x_73127 - 0.8)), Value((6.0 + (e_73128 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165658[] = {K_73115, ({ const Value t165659[] = {get(i_73116, NM(296), SITE(110559)), Value(e_73128), d_73126}; call(G.hash_28, undefined, t165659, uint32_t(3)); })}; call(G.pane2_1565, undefined, t165658, uint32_t(2)); }), Value(false)}; invoke(t165656, NM(259), SITE(110560), t165657, uint32_t(6)); }); });
} }
(void)({ const Value t165660 = P14_73118; ({ const Value t165661[] = {Value((x_73127 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73122}; invoke(t165660, NM(259), SITE(110561), t165661, uint32_t(5)); }); });
(void)({ const Value t165662 = P14_73118; ({ const Value t165663[] = {listed({listed({Value((x_73127 - 1.8)), Value(34.4)}), listed({Value((x_73127 - 1.8)), Value(36.0)}), listed({Value(x_73127), Value(38.0), Value((x_73127 + 1.8)), Value(36.0)}), listed({Value((x_73127 + 1.8)), Value(34.4)})}), ({ const Value t165664[] = {K_73115, Value(0.3)}; call(G.pane2_1565, undefined, t165664, uint32_t(2)); })}; invoke(t165662, NM(596), SITE(110562), t165663, uint32_t(2)); }); });
(void)({ const Value t165665 = P14_73118; ({ const Value t165666[] = {listed({listed({Value((x_73127 - 3.8)), Value(38.0)}), listed({Value((x_73127 - 1.6)), Value(43.0)}), listed({Value(x_73127), Value(48.6)}), listed({Value((x_73127 + 1.6)), Value(43.0)}), listed({Value((x_73127 + 3.8)), Value(38.0)})}), tile_73121}; invoke(t165665, NM(129), SITE(110563), t165666, uint32_t(2)); }); });
(void)({ const Value t165667 = P14_73118; ({ const Value t165668[] = {listed({listed({listed({Value(x_73127), Value(48.6)}), listed({Value(x_73127), Value(50.6)})})}), ({ const Value t165669[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73119, undefined, t165669, uint32_t(1)); }), Value(1.1)}; invoke(t165667, NM(372), SITE(110564), t165668, uint32_t(3)); }); });
}
}
if (less(get(get(K_73115, NM(97), SITE(110565)), NM(79), SITE(110566)), Value(0.01), 1)) {
for (Walk t165670(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165670.next();) { Value x_73129 = t165670.now();
(void)({ const Value t165671[] = {K_73115, ({ const Value t165672 = P14_73118; ({ const Value t165673[] = {x_73129}; invoke(t165672, NM(300), SITE(110567), t165673, uint32_t(1)); }); }), ({ const Value t165674 = P14_73118; ({ const Value t165675[] = {Value(34.0)}; invoke(t165674, NM(367), SITE(110568), t165675, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73118, NM(361), SITE(110569))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73115, NM(97), SITE(110570)), NM(79), SITE(110571)))))}; call(G.glow_1567, undefined, t165671, uint32_t(6)); });
}
}
for (Walk t165676(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165676.next();) { Value x_73130 = t165676.now();
(void)({ double t165679 = double(i32(num(add(get(i_73116, NM(296), SITE(110572)), x_73130))) & i32(1023.0)); Value t165680 = ({ const Value t165677 = T4_73117; ({ const Value t165678[] = {G.LEAF3_2931}; invoke(t165677, NM(366), SITE(110573), t165678, uint32_t(1)); }); }); f3641(K_73115, P14_73118, x_73130, Value(12.0), Value(t165679), t165680, (truthy(double(i32(num(x_73130)) & i32(4.0))) ? TX(2138) : TX(2145))); });
}
(void)({ const Value t165681[] = {K_73115, P14_73118, ({ const Value t165682 = global(NM(319), SITE(110574)); ({ const Value t165683[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12119, "", 2, {}, 2))}; invoke(t165682, NM(320), SITE(110575), t165683, uint32_t(2)); }); }), G.WARM19_2928, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t165681, uint32_t(6)); });
return undefined;
}
// plain6 99902
Value w12460(const Call& c) { (void)c;     Value q2_75130 = c[0]; 
return Value((((less(get(q2_75130, NM(658), SITE(113498)), Value(0.5), 1) && less(get(q2_75130, NM(304), SITE(113499)), Value(1.02), 0)) && less(get(q2_75130, NM(361), SITE(113500)), Value(1.02), 0)) && equal(get(q2_75130, NM(32), SITE(113501)), Value(0.0))));
}
// gb 102733
Value w12715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76441 = c[0]; Value y02_76442 = c[1]; Value y12_76443 = c[2]; Value stops2_76444 = c[3]; 
(void)({ const Value t174623 = self; ({ const Value t174624[] = {element(({ const Value t174625[] = {d_76441}; call(G.path3_3184, undefined, t174625, uint32_t(1)); }), 1.0), ({ const Value t174626 = get(self, NM(127), SITE(115669)); ({ const Value t174627[] = {Value(0.0), y02_76442, Value(0.0), y12_76443}; invoke(t174626, NM(66), SITE(115670), t174627, uint32_t(4)); }); }), stops2_76444}; invoke(t174623, NM(3013), SITE(115671), t174624, uint32_t(3)); }); });
return undefined;
}
// e 103799
Value f12754(Value s2_76602, Value q2_76597) { 
double l_76603 = ({ const double t174887 = ({ double t174886 = ({ Value t174884 = element(s2_76602, 0.0); (num(t174884) - num(element(q2_76597, 0.0))); }); Jhypot(t174886, ({ Value t174885 = element(s2_76602, 1.0); (num(t174885) - num(element(q2_76597, 1.0))); })); }); truthy(t174887) ? t174887 : 1.0; }); double k_76604 = (Jmin(num(element(q2_76597, 2.0)), (l_76603 / 2.0)) / l_76603);
return listed({({ Value t174889 = element(q2_76597, 0.0); add(t174889, Value((({ Value t174888 = element(s2_76602, 0.0); (num(t174888) - num(element(q2_76597, 0.0))); }) * k_76604))); }), ({ Value t174891 = element(q2_76597, 1.0); add(t174891, Value((({ Value t174890 = element(s2_76602, 1.0); (num(t174890) - num(element(q2_76597, 1.0))); }) * k_76604))); })});
}
// over 104197
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76686 = c[0]; 
(void)({ const Value t175120 = P14_76686; ({ const Value t175121[] = {({ const Value t175122[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3204, undefined, t175122, uint32_t(5)); }), TX(2304)}; invoke(t175120, NM(343), SITE(115850), t175121, uint32_t(2)); }); });
return undefined;
}
// nose 105238
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76872 = c[0]; 
(void)({ Value t176254 = ({ const Value t176253[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3203, undefined, t176253, uint32_t(4)); }); f4053(P14_76872, t176254, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176255 = P14_76872; ({ const Value t176256[] = {TX(1738), ({ const Value t176257[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3203, undefined, t176257, uint32_t(4)); })}; invoke(t176255, NM(383), SITE(116165), t176256, uint32_t(2)); }); });
Value d_76873 = ({ const Value t176258[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t176258, uint32_t(7)); });
(void)({ const Value t176259[] = {P14_76872, d_76873, Value(72.0), Value(86.0)}; call(G.hole2_3229, undefined, t176259, uint32_t(4)); });
(void)({ const Value t176260[] = {P14_76872, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2336), Value(0.7), Value(1.6)}; call(G.slats_3228, undefined, t176260, uint32_t(9)); });
(void)({ const Value t176261 = P14_76872; ({ const Value t176262[] = {({ const Value t176263[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3205, undefined, t176263, uint32_t(4)); }), TX(1435)}; invoke(t176261, NM(343), SITE(116166), t176262, uint32_t(2)); }); });
(void)f4065(P14_76872, 66.0, 42.0, 3.8);
return undefined;
}
// back 105271
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76874 = c[0]; 
(void)({ const Value t176264[] = {P14_76874, ({ const Value t176265[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t176265, uint32_t(7)); }), Value(function(w12859, "", 0, {P14_76874}, 2))}; call(G.inside7_3211, undefined, t176264, uint32_t(3)); });
(void)({ const Value t176266[] = {P14_76874, TX(8127)}; call(G.line5_3227, undefined, t176266, uint32_t(2)); });
(void)({ const Value t176267[] = {P14_76874, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8128), Value(true), Value(2.0), TX(8043)}; call(G.lam_5873, undefined, t176267, uint32_t(6)); });
(void)({ const Value t176268 = P14_76874; ({ const Value t176269[] = {({ const Value t176270[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3204, undefined, t176270, uint32_t(5)); }), TX(1434)}; invoke(t176268, NM(101), SITE(116167), t176269, uint32_t(2)); }); });
(void)({ const Value t176271 = P14_76874; ({ const Value t176272[] = {TX(1432), ({ const Value t176273[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3204, undefined, t176273, uint32_t(5)); })}; invoke(t176271, NM(383), SITE(116168), t176272, uint32_t(2)); }); });
(void)({ const Value t176274 = P14_76874; ({ const Value t176275[] = {({ const Value t176276[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3204, undefined, t176276, uint32_t(5)); }), TX(8043)}; invoke(t176274, NM(343), SITE(116169), t176275, uint32_t(2)); }); });
return undefined;
}
// nose 105330
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76885 = c[0]; 
(void)({ Value t176344 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4073(P14_76885, t176344, TX(35), made(SHAPE(1871), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t176345 = P14_76885; ({ const Value t176346[] = {({ const Value t176347[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t176347, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t176345, NM(362), SITE(116188), t176346, uint32_t(4)); }); });
(void)({ const Value t176348 = P14_76885; ({ const Value t176349[] = {({ const Value t176350[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t176350, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176348, NM(330), SITE(116189), t176349, uint32_t(4)); }); });
Value d_76886 = ({ const Value t176351[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_3206, undefined, t176351, uint32_t(5)); });
(void)({ const Value t176352[] = {P14_76885, d_76886, Value(76.0), Value(100.0)}; call(G.hole2_3229, undefined, t176352, uint32_t(4)); });
(void)({ const Value t176353[] = {P14_76885, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2336), Value(0.7), Value(1.0)}; call(G.slats_3228, undefined, t176353, uint32_t(9)); });
(void)({ const Value t176354 = P14_76885; ({ const Value t176355[] = {d_76886, Value(1.2), TX(1434), Value(0.8)}; invoke(t176354, NM(330), SITE(116190), t176355, uint32_t(4)); }); });
(void)f4052(P14_76885, TX(318), Value(72.0), 90.0, 10.4, TX(1434), undefined);
(void)({ const Value t176356 = P14_76885; ({ const Value t176357[] = {TX(1738), ({ const Value t176358[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3204, undefined, t176358, uint32_t(5)); })}; invoke(t176356, NM(383), SITE(116191), t176357, uint32_t(2)); }); });
(void)({ const Value t176359[] = {P14_76885, Value(40.0), Value(60.0), TX(1434), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5876, undefined, t176359, uint32_t(7)); });
(void)({ const Value t176360 = P14_76885; ({ const Value t176361[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t176360, NM(676), SITE(116192), t176361, uint32_t(4)); }); });
return undefined;
}
// function 105656
Value w12892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76944 = c.fn->held_()[0];   
for (Walk t176788(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t176788.next();) { Value x_76946 = t176788.now();
(void)({ const Value t176789 = P14_76944; ({ const Value t176790[] = {({ const Value t176791[] = {Value((num(x_76946) - 15.0)), Value(120.0), add(x_76946, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3204, undefined, t176791, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t176789, NM(101), SITE(116318), t176790, uint32_t(3)); }); });
}
(void)({ const Value t176792 = P14_76944; ({ const Value t176793[] = {({ const Value t176794[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3204, undefined, t176794, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t176792, NM(101), SITE(116319), t176793, uint32_t(3)); }); });
return undefined;
}
// back 106609
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77102 = c[0]; 
Value d_77103 = ({ const Value t177624[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3204, undefined, t177624, uint32_t(5)); });
(void)({ const Value t177625 = P14_77102; ({ const Value t177626[] = {d_77103, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t177625, NM(101), SITE(116558), t177626, uint32_t(2)); }); });
{ double y_77104 = 90.0;
for (; (y_77104 < 218.0); (void)(y_77104 = (y_77104 + 11.0))) {
{
(void)({ const Value t177628 = P14_77102; ({ const Value t177629[] = {glue({TX(8204), Value(y_77104), TX(8205), Value(y_77104)}), Value(1.0), TX(1435), Value(0.3)}; invoke(t177628, NM(330), SITE(116559), t177629, uint32_t(4)); }); });
(void)({ const Value t177630 = P14_77102; ({ const Value t177631[] = {glue({TX(8204), Value((y_77104 - 1.4)), TX(8205), Value((y_77104 - 1.4))}), Value(0.7), TX(1578), Value(0.4)}; invoke(t177630, NM(330), SITE(116560), t177631, uint32_t(4)); }); });
}
} }
(void)({ const Value t177632 = P14_77102; ({ const Value t177633[] = {d_77103, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.5), TX(1435), Value(0.0)})})}; invoke(t177632, NM(362), SITE(116561), t177633, uint32_t(4)); }); });
(void)({ const Value t177634 = P14_77102; ({ const Value t177635[] = {d_77103, Value(1.4), TX(2304), Value(0.8)}; invoke(t177634, NM(330), SITE(116562), t177635, uint32_t(4)); }); });
(void)({ const Value t177636 = P14_77102; ({ const Value t177637[] = {({ const Value t177638[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3204, undefined, t177638, uint32_t(5)); }), TX(2304)}; invoke(t177636, NM(101), SITE(116563), t177637, uint32_t(2)); }); });
(void)f4090(P14_77102, 74.0, made(SHAPE(1883), {Value(94.0), Value(66.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t177639[] = {P14_77102, Value(34.0), Value(45.0), TX(2318), Value(92.0), Value(88.0)}; call(G.bump2_5876, undefined, t177639, uint32_t(6)); });
(void)({ const Value t177640[] = {P14_77102, Value(88.0), Value(278.0)}; call(G.tops_3283, undefined, t177640, uint32_t(3)); });
(void)({ const Value t177641 = P14_77102; ({ const Value t177642[] = {TX(1432), ({ const Value t177643[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3204, undefined, t177643, uint32_t(5)); })}; invoke(t177641, NM(383), SITE(116564), t177642, uint32_t(2)); }); });
return undefined;
}
// nose 106686
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77116 = c[0]; 
Value f3_77117 = ({ const Value t177707[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3203, undefined, t177707, uint32_t(4)); });
(void)({ const Value t177708 = P14_77116; ({ const Value t177709[] = {f3_77117, TX(2318)}; invoke(t177708, NM(101), SITE(116587), t177709, uint32_t(2)); }); });
(void)({ const Value t177710 = P14_77116; ({ const Value t177711[] = {f3_77117, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t177710, NM(362), SITE(116588), t177711, uint32_t(4)); }); });
(void)({ const Value t177712 = P14_77116; ({ const Value t177713[] = {TX(8212), Value(5.0), TX(2349), Value(0.8)}; invoke(t177712, NM(330), SITE(116589), t177713, uint32_t(4)); }); });
(void)f4089(P14_77116, made(SHAPE(1886), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2349), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(46.0), Value(98.0), TX(1457)}), ({ const Value t177714[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3289, undefined, t177714, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t177715[] = {P14_77116, Value(58.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5877, undefined, t177715, uint32_t(5)); });
(void)({ const Value t177716[] = {P14_77116, Value(92.0), Value(274.0), TX(1437)}; call(G.tops_3283, undefined, t177716, uint32_t(4)); });
return undefined;
}
// rear 107558
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77316 = c[0]; 
(void)({ const Value t178727[] = {P14_77316, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3314, undefined, t178727, uint32_t(4)); });
(void)({ const Value t178728[] = {P14_77316, Value(42.0), Value(124.0)}; call(G.mirrorglass_3315, undefined, t178728, uint32_t(3)); });
(void)({ const Value t178729 = P14_77316; ({ const Value t178730[] = {({ const Value t178731[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3206, undefined, t178731, uint32_t(5)); }), G.SKY3_3214, Value(0.45)}; invoke(t178729, NM(101), SITE(116918), t178730, uint32_t(3)); }); });
(void)({ const Value t178732 = P14_77316; ({ const Value t178733[] = {({ const Value t178734[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_3206, undefined, t178734, uint32_t(5)); }), Value(0.7), TX(2304), Value(0.7)}; invoke(t178732, NM(330), SITE(116919), t178733, uint32_t(4)); }); });
(void)({ const Value t178735[] = {P14_77316, Value(33.0), Value(18.0)}; call(G.tyre_3305, undefined, t178735, uint32_t(3)); });
(void)({ const Value t178736[] = {P14_77316, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3306}; call(G.arm_3309, undefined, t178736, uint32_t(5)); });
(void)({ const Value t178737[] = {P14_77316, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3306}; call(G.leg_3308, undefined, t178737, uint32_t(5)); });
(void)({ const Value t178738[] = {P14_77316, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3306}; call(G.trunk2_3310, undefined, t178738, uint32_t(6)); });
Value c2_77317 = ({ const Value t178739[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3204, undefined, t178739, uint32_t(5)); });
(void)({ const Value t178740 = P14_77316; ({ const Value t178741[] = {c2_77317, TX(2349)}; invoke(t178740, NM(343), SITE(116920), t178741, uint32_t(2)); }); });
(void)({ const Value t178742 = P14_77316; ({ const Value t178743[] = {c2_77317, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.6), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t178742, NM(1711), SITE(116921), t178743, uint32_t(4)); }); });
(void)({ const Value t178744 = P14_77316; ({ const Value t178745[] = {c2_77317, Value(0.6), TX(1435), Value(0.8)}; invoke(t178744, NM(1710), SITE(116922), t178745, uint32_t(4)); }); });
(void)({ const Value t178746 = P14_77316; ({ const Value t178747[] = {TX(8270), Value(0.7), TX(1435), Value(0.7)}; invoke(t178746, NM(1710), SITE(116923), t178747, uint32_t(4)); }); });
(void)({ const Value t178748 = P14_77316; ({ const Value t178749[] = {({ const Value t178750[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3204, undefined, t178750, uint32_t(5)); }), TX(2304)}; invoke(t178748, NM(343), SITE(116924), t178749, uint32_t(2)); }); });
(void)({ const Value t178751 = P14_77316; ({ const Value t178752[] = {({ const Value t178753[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3204, undefined, t178753, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t178751, NM(343), SITE(116925), t178752, uint32_t(3)); }); });
Value t_77318 = ({ const Value t178754[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3204, undefined, t178754, uint32_t(5)); });
(void)({ const Value t178755 = P14_77316; ({ const Value t178756[] = {t_77318, TX(2349)}; invoke(t178755, NM(101), SITE(116926), t178756, uint32_t(2)); }); });
(void)({ const Value t178757 = P14_77316; ({ const Value t178758[] = {t_77318, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.32)})})}; invoke(t178757, NM(362), SITE(116927), t178758, uint32_t(4)); }); });
(void)({ const Value t178759 = P14_77316; ({ const Value t178760[] = {t_77318, Value(0.6), TX(1435), Value(0.8)}; invoke(t178759, NM(330), SITE(116928), t178760, uint32_t(4)); }); });
(void)({ const Value t178761 = P14_77316; ({ const Value t178762[] = {TX(8271), Value(0.8), TX(1435), Value(0.7)}; invoke(t178761, NM(330), SITE(116929), t178762, uint32_t(4)); }); });
(void)({ const Value t178763 = P14_77316; ({ const Value t178764[] = {({ const Value t178765[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3204, undefined, t178765, uint32_t(5)); }), TX(2304)}; invoke(t178763, NM(101), SITE(116930), t178764, uint32_t(2)); }); });
(void)({ const Value t178766 = P14_77316; ({ const Value t178767[] = {({ const Value t178768[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3204, undefined, t178768, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t178766, NM(101), SITE(116931), t178767, uint32_t(3)); }); });
Value s2_77319 = ({ const Value t178769[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3203, undefined, t178769, uint32_t(4)); });
(void)({ const Value t178770 = P14_77316; ({ const Value t178771[] = {s2_77319, TX(1457)}; invoke(t178770, NM(101), SITE(116932), t178771, uint32_t(2)); }); });
(void)({ const Value t178772 = P14_77316; ({ const Value t178773[] = {s2_77319, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(1.0), G.SH_3212, Value(0.0)})})}; invoke(t178772, NM(362), SITE(116933), t178773, uint32_t(4)); }); });
(void)({ const Value t178774 = P14_77316; ({ const Value t178775[] = {TX(23), ({ const Value t178776[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3204, undefined, t178776, uint32_t(5)); })}; invoke(t178774, NM(383), SITE(116934), t178775, uint32_t(2)); }); });
(void)({ const Value t178777 = P14_77316; ({ const Value t178778[] = {TX(1738), ({ const Value t178779[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3205, undefined, t178779, uint32_t(4)); })}; invoke(t178777, NM(383), SITE(116935), t178778, uint32_t(2)); }); });
(void)({ const Value t178780 = P14_77316; ({ const Value t178781[] = {({ const Value t178782[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3203, undefined, t178782, uint32_t(4)); }), TX(2304)}; invoke(t178780, NM(101), SITE(116936), t178781, uint32_t(2)); }); });
(void)({ const Value t178783 = P14_77316; ({ const Value t178784[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t178783, NM(676), SITE(116937), t178784, uint32_t(4)); }); });
(void)({ const Value t178785 = P14_77316; ({ const Value t178786[] = {({ const Value t178787[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3205, undefined, t178787, uint32_t(4)); }), TX(2317)}; invoke(t178785, NM(101), SITE(116938), t178786, uint32_t(2)); }); });
(void)({ const Value t178788 = P14_77316; ({ const Value t178789[] = {({ const Value t178790[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3205, undefined, t178790, uint32_t(4)); }), TX(1435)}; invoke(t178788, NM(101), SITE(116939), t178789, uint32_t(2)); }); });
(void)({ const Value t178791[] = {P14_77316, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1457)}; call(G.lid2_3311, undefined, t178791, uint32_t(5)); });
return undefined;
}
// back 108591
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77500 = c[0]; 
(void)({ const Value t179987[] = {P14_77500, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3326, undefined, t179987, uint32_t(5)); });
(void)({ const Value t179988[] = {P14_77500, ({ const Value t179989[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3204, undefined, t179989, uint32_t(4)); }), Value(function(w13111, "", 0, {P14_77500}, 2))}; call(G.inside7_3211, undefined, t179988, uint32_t(3)); });
(void)({ const Value t179990[] = {P14_77500, TX(23), ({ const Value t179991[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3204, undefined, t179991, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179990, uint32_t(3)); });
(void)({ const Value t179992[] = {P14_77500, TX(1738), ({ const Value t179993[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3204, undefined, t179993, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179992, uint32_t(3)); });
return undefined;
}
// m3 111058
Value f13232(Value b_78182, double t_78183, Value col_78178) { 
return ({ const Value t184794 = col_78178; ({ const Value t184795[] = {Value(function(w13233, "", 2, {b_78182, Value(t_78183)}, 2))}; invoke(t184794, NM(41), SITE(118966), t184795, uint32_t(1)); }); });
}
// front 116654
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79501 = c[0]; 
(void)({ const Value t195090 = P14_79501; ({ const Value t195091[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t195090, NM(650), SITE(122727), t195091, uint32_t(3)); }); });
(void)({ const Value t195092 = P14_79501; ({ const Value t195093[] = {TX(11290), TX(1435)}; invoke(t195092, NM(101), SITE(122728), t195093, uint32_t(2)); }); });
Value O2_79502 = ({ const Value t195094[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3442, undefined, t195094, uint32_t(1)); });
(void)({ const Value t195095[] = {P14_79501, O2_79502, Value(90.75), Value(131.5), made(SHAPE(1897), {Value(0.45), Value(0.3)})}; call(G.shell3_3446, undefined, t195095, uint32_t(5)); });
(void)({ const Value t195096[] = {P14_79501, ({ const Value t195097[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3442, undefined, t195097, uint32_t(1)); }), ({ const Value t195098[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3442, undefined, t195098, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t195096, uint32_t(6)); });
(void)({ const Value t195099 = P14_79501; ({ const Value t195100[] = {TX(11291), Value(1.0), TX(1435)}; invoke(t195099, NM(330), SITE(122729), t195100, uint32_t(3)); }); });
(void)({ const Value t195101 = P14_79501; ({ const Value t195102[] = {TX(11292), Value(1.0), TX(1435)}; invoke(t195101, NM(330), SITE(122730), t195102, uint32_t(3)); }); });
(void)({ const Value t195103 = P14_79501; ({ const Value t195104[] = {({ const Value t195105[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3442, undefined, t195105, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1368), Value(0.75)}), listed({Value(0.45), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t195103, NM(362), SITE(122731), t195104, uint32_t(4)); }); });
(void)({ const Value t195106[] = {P14_79501, TX(11293), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.6)}), listed({Value(1.0), TX(1427), Value(0.35)})})}; call(G.side4_3450, undefined, t195106, uint32_t(5)); });
for (Walk t195107(listed({Value(1.0)})); t195107.next();) { Value x_79508 = t195107.now();
(void)({ const Value t195108 = P14_79501; ({ const Value t195109[] = {TX(11294), Value(0.5), TX(1427), Value(0.7)}; invoke(t195108, NM(1710), SITE(122732), t195109, uint32_t(4)); }); });
}
(void)({ const Value t195110 = P14_79501; ({ const Value t195111[] = {TX(11295), Value(0.95), TX(1435), Value(0.85)}; invoke(t195110, NM(330), SITE(122733), t195111, uint32_t(4)); }); });
(void)({ const Value t195112 = P14_79501; ({ const Value t195113[] = {TX(11296), Value(0.6), TX(1435), Value(0.75)}; invoke(t195112, NM(1710), SITE(122734), t195113, uint32_t(4)); }); });
(void)({ const Value t195114 = P14_79501; ({ const Value t195115[] = {TX(11297), Value(0.4), TX(2299), Value(0.55)}; invoke(t195114, NM(1710), SITE(122735), t195115, uint32_t(4)); }); });
(void)({ const Value t195116[] = {P14_79501, TX(11298), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.35), TX(1368), Value(0.5)}), listed({Value(0.7), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.4)})})}; call(G.side4_3450, undefined, t195116, uint32_t(5)); });
Value L2_79503 = TX(11299);
(void)({ const Value t195117 = P14_79501; ({ const Value t195118[] = {TX(11300), TX(1368), Value(0.45)}; invoke(t195117, NM(343), SITE(122736), t195118, uint32_t(3)); }); });
(void)({ const Value t195119 = P14_79501; ({ const Value t195120[] = {TX(11301), Value(0.4), TX(1427), Value(0.5)}; invoke(t195119, NM(1710), SITE(122737), t195120, uint32_t(4)); }); });
(void)({ const Value t195121 = P14_79501; ({ const Value t195122[] = {L2_79503, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195121, NM(343), SITE(122738), t195122, uint32_t(2)); }); });
Value i_79504 = TX(11302);
(void)({ const Value t195123 = P14_79501; ({ const Value t195124[] = {i_79504, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t195123, NM(343), SITE(122739), t195124, uint32_t(2)); }); });
(void)({ const Value t195125 = P14_79501; ({ const Value t195126[] = {i_79504, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t195125, NM(1711), SITE(122740), t195126, uint32_t(4)); }); });
(void)({ const Value t195127 = P14_79501; ({ const Value t195128[] = {TX(11303), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t195127, NM(343), SITE(122741), t195128, uint32_t(2)); }); });
(void)({ const Value t195129 = P14_79501; ({ const Value t195130[] = {({ const Value t195131[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3444, undefined, t195131, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t195129, NM(343), SITE(122742), t195130, uint32_t(2)); }); });
(void)({ const Value t195132 = P14_79501; ({ const Value t195133[] = {({ const Value t195134[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3444, undefined, t195134, uint32_t(5)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t195132, NM(1710), SITE(122743), t195133, uint32_t(4)); }); });
(void)({ const Value t195135 = P14_79501; ({ const Value t195136[] = {({ const Value t195137[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3445, undefined, t195137, uint32_t(3)); }), TX(1435)}; invoke(t195135, NM(343), SITE(122744), t195136, uint32_t(2)); }); });
(void)({ const Value t195138 = P14_79501; ({ const Value t195139[] = {TX(318), ({ const Value t195140[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3445, undefined, t195140, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t195138, NM(383), SITE(122745), t195139, uint32_t(3)); }); });
if (!truthy(({ const Value t195141[] = {P14_79501, TX(318)}; call(G.on2_3448, undefined, t195141, uint32_t(2)); }))) {
(void)({ const Value t195142 = P14_79501; ({ const Value t195143[] = {({ const Value t195144[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3445, undefined, t195144, uint32_t(3)); }), TX(1578), Value(0.7)}; invoke(t195142, NM(343), SITE(122746), t195143, uint32_t(3)); }); });
}
(void)({ const Value t195145 = P14_79501; ({ const Value t195146[] = {TX(8019), ({ const Value t195147[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3445, undefined, t195147, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t195145, NM(383), SITE(122747), t195146, uint32_t(3)); }); });
(void)({ const Value t195148 = P14_79501; ({ const Value t195149[] = {({ const Value t195150[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3445, undefined, t195150, uint32_t(3)); }), TX(1435), Value(0.5)}; invoke(t195148, NM(343), SITE(122748), t195149, uint32_t(3)); }); });
(void)({ const Value t195151 = P14_79501; ({ const Value t195152[] = {TX(1738), TX(11304), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t195151, NM(383), SITE(122749), t195152, uint32_t(3)); }); });
for (Walk t195153(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t195153.next();) { Value x_79509 = t195153.now();
(void)({ const Value t195154 = P14_79501; ({ const Value t195155[] = {glue({TX(2295), x_79509, TX(10198), add(x_79509, Value(0.6)), TX(11305)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t195154, NM(1710), SITE(122750), t195155, uint32_t(4)); }); });
}
(void)({ const Value t195156 = P14_79501; ({ const Value t195157[] = {TX(11306), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t195156, NM(1710), SITE(122751), t195157, uint32_t(4)); }); });
(void)({ const Value t195158 = P14_79501; ({ const Value t195159[] = {TX(11307), TX(1578), Value(0.22)}; invoke(t195158, NM(343), SITE(122752), t195159, uint32_t(3)); }); });
(void)({ const Value t195160 = P14_79501; ({ const Value t195161[] = {L2_79503, Value(0.5), TX(1435), Value(0.85)}; invoke(t195160, NM(1710), SITE(122753), t195161, uint32_t(4)); }); });
(void)({ const Value t195162 = P14_79501; ({ const Value t195163[] = {({ const Value t195164[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3442, undefined, t195164, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.45), TX(1368), Value(0.25)}), listed({Value(0.8), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t195162, NM(362), SITE(122754), t195163, uint32_t(4)); }); });
(void)({ const Value t195165 = P14_79501; ({ const Value t195166[] = {TX(11308), TX(1427), Value(0.55)}; invoke(t195165, NM(343), SITE(122755), t195166, uint32_t(3)); }); });
(void)({ const Value t195167 = P14_79501; ({ const Value t195168[] = {TX(11308), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.3)})})}; invoke(t195167, NM(1711), SITE(122756), t195168, uint32_t(4)); }); });
(void)({ const Value t195169 = P14_79501; ({ const Value t195170[] = {TX(11309), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t195169, NM(1710), SITE(122757), t195170, uint32_t(4)); }); });
Value e_79505 = TX(11310);
(void)({ const Value t195171 = P14_79501; ({ const Value t195172[] = {e_79505, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1427), Value(0.05)}), listed({Value(0.8), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t195171, NM(362), SITE(122758), t195172, uint32_t(4)); }); });
(void)({ const Value t195173 = P14_79501; ({ const Value t195174[] = {TX(11311), Value(0.4), TX(2299), Value(0.5)}; invoke(t195173, NM(1710), SITE(122759), t195174, uint32_t(4)); }); });
Value m3_79506 = TX(11312);
(void)({ const Value t195175 = P14_79501; ({ const Value t195176[] = {m3_79506, TX(1435)}; invoke(t195175, NM(101), SITE(122760), t195176, uint32_t(2)); }); });
for (Walk t195177(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t195177.next();) { const Value t195178 = listOf(t195177.now()); Value y_79510 = element(t195178, 0.0); Value x_79511 = element(t195178, 1.0);
(void)({ const Value t195179 = P14_79501; ({ const Value t195180[] = {glue({TX(2295), Value((-num(x_79511))), TX(25), add(y_79510, Value(0.4)), TX(11313), Value((num(y_79510) - 0.4)), TX(8208), Value((num(y_79510) - 0.4)), TX(335), x_79511, TX(25), add(y_79510, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t195179, NM(330), SITE(122761), t195180, uint32_t(4)); }); });
}
(void)({ const Value t195181 = P14_79501; ({ const Value t195182[] = {TX(11314), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t195181, NM(1710), SITE(122762), t195182, uint32_t(4)); }); });
(void)({ const Value t195183 = P14_79501; ({ const Value t195184[] = {TX(11315), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t195183, NM(1710), SITE(122763), t195184, uint32_t(4)); }); });
(void)({ const Value t195185 = P14_79501; ({ const Value t195186[] = {m3_79506, Value(0.5), TX(1435), Value(0.8)}; invoke(t195185, NM(330), SITE(122764), t195186, uint32_t(4)); }); });
Value b_79507 = TX(11316);
(void)({ const Value t195187 = P14_79501; ({ const Value t195188[] = {b_79507, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1368), Value(0.6)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t195187, NM(362), SITE(122765), t195188, uint32_t(4)); }); });
(void)({ const Value t195189 = P14_79501; ({ const Value t195190[] = {TX(11317), Value(0.35), TX(2299), Value(0.4)}; invoke(t195189, NM(330), SITE(122766), t195190, uint32_t(4)); }); });
(void)({ const Value t195191 = P14_79501; ({ const Value t195192[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t195191, NM(676), SITE(122767), t195192, uint32_t(4)); }); });
return undefined;
}
// dash 118305
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79986 = c[0]; 
Value T4_79987 = TX(11874);
(void)({ const Value t197965 = P14_79986; ({ const Value t197966[] = {T4_79987, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t197965, NM(101), SITE(123858), t197966, uint32_t(2)); }); });
(void)({ const Value t197967 = P14_79986; ({ const Value t197968[] = {TX(11875), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t197967, NM(362), SITE(123859), t197968, uint32_t(4)); }); });
Value B8_79988 = TX(11876);
(void)({ const Value t197969 = P14_79986; ({ const Value t197970[] = {B8_79988, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t197969, NM(362), SITE(123860), t197970, uint32_t(4)); }); });
(void)({ const Value t197971 = P14_79986; ({ const Value t197972[] = {B8_79988, Value(0.4), TX(1435), Value(0.9)}; invoke(t197971, NM(330), SITE(123861), t197972, uint32_t(4)); }); });
for (Walk t197973(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t197973.next();) { const Value t197974 = listOf(t197973.now()); Value x_79991 = element(t197974, 0.0); Value w_79992 = element(t197974, 1.0);
{
(void)({ const Value t197975 = P14_79986; ({ const Value t197976[] = {({ const Value t197977[] = {x_79991, Value((-28.0)), w_79992, Value(3.8), Value(0.8)}; call(G.box6_3413, undefined, t197977, uint32_t(5)); }), TX(1435)}; invoke(t197975, NM(101), SITE(123862), t197976, uint32_t(2)); }); });
{ double i_79993 = 1.0;
for (; (i_79993 < 6.0); (i_79993 = (i_79993 + 1.0))) {
(void)({ const Value t197979 = P14_79986; ({ const Value t197980[] = {glue({TX(2295), Value(({ double t197981 = (num(x_79991) - (num(w_79992) / 2.0)); (t197981 + ((num(w_79992) * i_79993) / 6.0)); })), TX(11877), Value(({ double t197982 = (num(x_79991) - (num(w_79992) / 2.0)); (t197982 + ((num(w_79992) * i_79993) / 6.0)); })), TX(11878)}), Value(0.3), TX(2318), Value(0.6)}; invoke(t197979, NM(330), SITE(123863), t197980, uint32_t(4)); }); });
} }
(void)({ const Value t197983 = P14_79986; ({ const Value t197984[] = {glue({TX(2295), Value(((num(x_79991) - (num(w_79992) / 2.0)) + 0.6)), TX(11879), Value((num(add(x_79991, Value((num(w_79992) / 2.0)))) - 0.6)), TX(11880)}), Value(0.35), TX(2336), Value(0.5)}; invoke(t197983, NM(330), SITE(123864), t197984, uint32_t(4)); }); });
}
}
(void)({ const Value t197985 = P14_79986; ({ const Value t197986[] = {({ const Value t197987[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3412, undefined, t197987, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t197985, NM(101), SITE(123865), t197986, uint32_t(2)); }); });
(void)({ const Value t197988 = P14_79986; ({ const Value t197989[] = {({ const Value t197990[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3412, undefined, t197990, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t197988, NM(330), SITE(123866), t197989, uint32_t(4)); }); });
(void)({ const Value t197991 = P14_79986; ({ const Value t197992[] = {({ const Value t197993[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box6_3413, undefined, t197993, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t197991, NM(101), SITE(123867), t197992, uint32_t(2)); }); });
(void)({ const Value t197994 = P14_79986; ({ const Value t197995[] = {({ const Value t197996[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box6_3413, undefined, t197996, uint32_t(5)); }), TX(1435)}; invoke(t197994, NM(101), SITE(123868), t197995, uint32_t(2)); }); });
{ double k_79994 = (-1.0);
for (; (k_79994 < 2.0); (k_79994 = (k_79994 + 1.0))) {
(void)({ const Value t197998 = P14_79986; ({ const Value t197999[] = {glue({TX(11881), Value(((-30.4) + (k_79994 * 1.7))), TX(11882), Value(((-30.4) + (k_79994 * 1.7)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t197998, NM(330), SITE(123869), t197999, uint32_t(4)); }); });
} }
(void)({ const Value t198000 = P14_79986; ({ const Value t198001[] = {TX(11883), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t198000, NM(101), SITE(123870), t198001, uint32_t(2)); }); });
(void)({ const Value t198002 = P14_79986; ({ const Value t198003[] = {TX(11883), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t198002, NM(362), SITE(123871), t198003, uint32_t(4)); }); });
(void)({ const Value t198004 = P14_79986; ({ const Value t198005[] = {TX(11884), Value(0.5), TX(1435), Value(0.8)}; invoke(t198004, NM(330), SITE(123872), t198005, uint32_t(4)); }); });
Value C3_79989 = TX(11885);
(void)({ const Value t198006 = P14_79986; ({ const Value t198007[] = {C3_79989, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t198006, NM(101), SITE(123873), t198007, uint32_t(2)); }); });
(void)({ const Value t198008 = P14_79986; ({ const Value t198009[] = {C3_79989, Value(0.4), TX(1435), Value(0.8)}; invoke(t198008, NM(330), SITE(123874), t198009, uint32_t(4)); }); });
for (Walk t198010(listed({TX(11886), TX(11887)})); t198010.next();) { Value d_79995 = t198010.now();
{
(void)({ const Value t198011 = P14_79986; ({ const Value t198012[] = {d_79995, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t198011, NM(362), SITE(123875), t198012, uint32_t(4)); }); });
(void)({ const Value t198013 = P14_79986; ({ const Value t198014[] = {d_79995, Value(0.3), TX(1435), Value(0.8)}; invoke(t198013, NM(330), SITE(123876), t198014, uint32_t(4)); }); });
}
}
for (Walk t198015(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t198015.next();) { const Value t198016 = listOf(t198015.now()); Value x_79996 = element(t198016, 0.0); Value y_79997 = element(t198016, 1.0);
{
(void)({ const Value t198017 = P14_79986; ({ const Value t198018[] = {({ const Value t198019[] = {x_79996, y_79997, Value(1.2), Value(0.95)}; call(G.ell_3412, undefined, t198019, uint32_t(4)); }), TX(1435)}; invoke(t198017, NM(101), SITE(123877), t198018, uint32_t(2)); }); });
(void)({ const Value t198020 = P14_79986; ({ const Value t198021[] = {({ const Value t198022[] = {x_79996, add(y_79997, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3412, undefined, t198022, uint32_t(4)); }), TX(1578), Value(0.7)}; invoke(t198020, NM(101), SITE(123878), t198021, uint32_t(3)); }); });
}
}
(void)({ const Value t198023 = P14_79986; ({ const Value t198024[] = {({ const Value t198025[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box6_3413, undefined, t198025, uint32_t(5)); }), TX(1435)}; invoke(t198023, NM(101), SITE(123879), t198024, uint32_t(2)); }); });
(void)({ const Value t198026 = P14_79986; ({ const Value t198027[] = {({ const Value t198028[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3413, undefined, t198028, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t198026, NM(101), SITE(123880), t198027, uint32_t(2)); }); });
(void)({ const Value t198029 = P14_79986; ({ const Value t198030[] = {({ const Value t198031[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t198031, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t198029, NM(101), SITE(123881), t198030, uint32_t(2)); }); });
(void)({ const Value t198032 = P14_79986; ({ const Value t198033[] = {({ const Value t198034[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t198034, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t198032, NM(101), SITE(123882), t198033, uint32_t(2)); }); });
(void)({ const Value t198035 = P14_79986; ({ const Value t198036[] = {({ const Value t198037[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3412, undefined, t198037, uint32_t(4)); }), TX(2336)}; invoke(t198035, NM(101), SITE(123883), t198036, uint32_t(2)); }); });
(void)({ const Value t198038 = P14_79986; ({ const Value t198039[] = {({ const Value t198040[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3412, undefined, t198040, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t198038, NM(101), SITE(123884), t198039, uint32_t(2)); }); });
(void)({ const Value t198041[] = {P14_79986, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3439, undefined, t198041, uint32_t(6)); });
Value H5_79990 = TX(11888);
(void)({ const Value t198042 = P14_79986; ({ const Value t198043[] = {H5_79990, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t198042, NM(101), SITE(123885), t198043, uint32_t(2)); }); });
(void)({ const Value t198044 = P14_79986; ({ const Value t198045[] = {H5_79990, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t198044, NM(362), SITE(123886), t198045, uint32_t(4)); }); });
(void)({ const Value t198046 = P14_79986; ({ const Value t198047[] = {TX(11889), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t198046, NM(101), SITE(123887), t198047, uint32_t(2)); }); });
(void)({ const Value t198048[] = {P14_79986, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3418, undefined, t198048, uint32_t(5)); });
(void)({ const Value t198049 = P14_79986; ({ const Value t198050[] = {({ const Value t198051[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3413, undefined, t198051, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t198049, NM(101), SITE(123888), t198050, uint32_t(2)); }); });
(void)({ const Value t198052 = P14_79986; ({ const Value t198053[] = {({ const Value t198054[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box6_3413, undefined, t198054, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t198052, NM(330), SITE(123889), t198053, uint32_t(4)); }); });
{ double i_79998 = (-1.0);
for (; (i_79998 < 2.0); (i_79998 = (i_79998 + 1.0))) {
(void)({ const Value t198056 = P14_79986; ({ const Value t198057[] = {glue({TX(2295), Value((23.6 + i_79998)), TX(11890), Value((23.6 + i_79998)), TX(11669)}), Value(0.25), TX(1435), Value(0.6)}; invoke(t198056, NM(330), SITE(123890), t198057, uint32_t(4)); }); });
} }
return undefined;
}
// draw 120428
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80561 = c[0]; Value L2_80562 = c[1]; Value X_80563 = c[2]; 
(void)({ const Value t202096 = P14_80561; ({ const Value t202097[] = {({ const Value t202098[] = {Value(((-num(({ const Value t202099[] = {Value(4.0)}; call(X_80563, undefined, t202099, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t202100[] = {Value(4.0)}; call(X_80563, undefined, t202100, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box7_3530, undefined, t202098, uint32_t(5)); }), TX(1435), Value(0.92)}; invoke(t202096, NM(101), SITE(125259), t202097, uint32_t(3)); }); });
const Value t202102 = listOf(({ const Value t202101[] = {P14_80561, L2_80562, X_80563, made(SHAPE(1905), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3525, undefined, t202101, uint32_t(4)); })); Value x_80564 = element(t202102, 0.0); Value y_80565 = element(t202102, 1.0);
(void)({ const Value t202103[] = {P14_80561, ({ const Value t202104[] = {Value((num(x_80564) * 1.46)), Value(0.0), Value((num(x_80564) * 1.5)), Value((num(y_80565) - 6.0)), Value(4.0)}; call(G.two5_3533, undefined, t202104, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3527, undefined, t202103, uint32_t(4)); });
(void)({ const Value t202105[] = {P14_80561, Value((num(x_80564) * 1.42)), Value((num(x_80564) * 1.5)), Value(0.0), add(L2_80562, Value(20.0)), Value(7.0), Value(26.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202105, uint32_t(8)); });
(void)({ const Value t202106[] = {P14_80561, Value((num(x_80564) * 1.0)), Value((num(x_80564) * 0.98)), Value(8.0), add(L2_80562, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3522, undefined, t202106, uint32_t(7)); });
(void)({ const Value t202107[] = {P14_80561, ({ const Value t202108[] = {Value((num(x_80564) * 1.18)), Value(8.0), Value((num(x_80564) * 1.14)), Value((num(y_80565) - 6.0)), Value(3.0)}; call(G.two5_3533, undefined, t202108, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim5_3524, undefined, t202107, uint32_t(4)); });
return undefined;
}
// draw 120589
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80670 = c[0]; Value L2_80671 = c[1]; Value X_80672 = c[2]; 
const Value t202363 = listOf(({ const Value t202362[] = {P14_80670, L2_80671, X_80672, made(SHAPE(1903), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3525, undefined, t202362, uint32_t(4)); })); Value x_80673 = element(t202363, 0.0); Value y_80674 = element(t202363, 1.0);
(void)({ const Value t202364[] = {P14_80670, ({ const Value t202365[] = {Value((num(x_80673) * 0.72)), Value(0.0), Value((num(x_80673) * 0.34)), Value((num(y_80674) - 5.0)), Value(6.0)}; call(G.between4_3535, undefined, t202365, uint32_t(5)); }), Value(0.0), y_80674, Value(0.12)}; call(G.raise_3528, undefined, t202364, uint32_t(5)); });
(void)({ const Value t202366[] = {P14_80670, ({ const Value t202367[] = {Value((num(x_80673) * 0.72)), Value(0.0), Value((num(x_80673) * 0.34)), Value((num(y_80674) - 5.0)), Value(6.0)}; call(G.two5_3533, undefined, t202367, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3527, undefined, t202366, uint32_t(4)); });
return undefined;
}
// draw 120768
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80791 = c[0]; Value L2_80792 = c[1]; Value X_80793 = c[2]; 
double y_80794 = (num(L2_80792) - 9.0); Value q2_80795 = ({ const Value t202717[] = {Value((num(L2_80792) - 20.0))}; call(X_80793, undefined, t202717, uint32_t(1)); }); double a2_80796 = (num(q2_80795) * 0.44); double b_80797 = (num(({ const Value t202718[] = {Value(4.0)}; call(X_80793, undefined, t202718, uint32_t(1)); })) * 0.82); double c2_80798 = (num(({ const Value t202719[] = {Value((num(L2_80792) - 36.0))}; call(X_80793, undefined, t202719, uint32_t(1)); })) * 0.84);
(void)f13661(0.0, 0.7, TX(1435), 0.85, P14_80791, b_80797, c2_80798, L2_80792, a2_80796, y_80794);
if (truthy(get(get(P14_80791, NM(133), SITE(125342)), NM(498), SITE(125343)))) {
(void)f13661(0.55, 0.3, TX(1578), (truthy(({ const Value t202720[] = {P14_80791}; call(G.pale_3526, undefined, t202720, uint32_t(1)); })) ? 0.5 : 0.26), P14_80791, b_80797, c2_80798, L2_80792, a2_80796, y_80794);
}
(void)({ const Value t202721[] = {P14_80791, ({ const Value t202722[] = {Value((b_80797 * 0.7)), Value(0.0), Value((a2_80796 * 1.02)), Value((y_80794 - 3.0)), Value(1.0)}; call(G.between4_3535, undefined, t202722, uint32_t(5)); }), Value(0.0), Value(y_80794), Value(0.06)}; call(G.raise_3528, undefined, t202721, uint32_t(5)); });
(void)({ const Value t202723[] = {P14_80791, ({ const Value t202724[] = {Value((b_80797 * 0.7)), Value(0.0), Value((a2_80796 * 1.02)), Value((y_80794 - 3.0)), Value(1.0)}; call(G.two5_3533, undefined, t202724, uint32_t(5)); }), Value(0.3)}; call(G.fold_3527, undefined, t202723, uint32_t(3)); });
(void)({ const Value t202725[] = {P14_80791, Value(a2_80796), Value((num(q2_80795) * 0.84)), Value((num(L2_80792) - 34.0)), Value((num(L2_80792) - 10.0))}; call(G.lid4_3531, undefined, t202725, uint32_t(5)); });
(void)({ const Value t202726[] = {P14_80791, Value((b_80797 * 0.34)), Value(13.0)}; call(G.jets_3532, undefined, t202726, uint32_t(3)); });
return undefined;
}
// function 121832
Value w13768(const Call& c) { (void)c;   const double day17_81300 = num(c.fn->held_()[0]);  Value v_81311 = c[0]; 
return Value((num(v_81311) * (0.62 + (0.38 * day17_81300))));
}
// size2 123484
double f13943(Value s2_82245, Value far6_82224, Value c2_82199, Box* h4_82221) { 
return ({ double t206651 = (({ double t206650 = (num(lengthOf(s2_82245, SITE(128972))) * num(far6_82224)); (t206650 - num(({ const Value t206649 = get(get(c2_82199, NM(310), SITE(128973)), NM(425), SITE(128974)); !t206649.none() ? t206649 : Value(0.24); }))); }) + 0.1); (t206651 * num(h4_82221->v)); });
}
// at11 123745
Value f13968(double i_82425, Value shut3_82419, Value a2_82418, Value n3_82420) { 
return (truthy(shut3_82419) ? element(a2_82418, Jmod(num(add(Value(i_82425), n3_82420)), num(n3_82420))) : element(a2_82418, Jmax(0.0, Jmin((num(n3_82420) - 1.0), i_82425))));
}
// side7 123868
Value f14000(double k_82581, Value o_82582, Value base9_82572, Value uf_82562, Value ut_82564, Value wf_82566, Value wt_82567, Value bow4_82569, Value vf_82563, double H5_82570) { if (missing(o_82582)) o_82582 = Value(0.0); 
return ({ const Value t207324 = listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.35)}); ({ const Value t207325[] = {Value(function(w14001, "", 1, {Value(k_82581), o_82582, base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, Value(H5_82570)}, 2))}; invoke(t207324, NM(41), SITE(129500), t207325, uint32_t(1)); }); });
}
// function 123868
Value w14001(const Call& c) { (void)c;   const double k_82581 = num(c.fn->held_()[0]); const Value o_82582 = c.fn->held_()[1]; const Value base9_82572 = c.fn->held_()[2]; const Value uf_82562 = c.fn->held_()[3]; const Value ut_82564 = c.fn->held_()[4]; const Value wf_82566 = c.fn->held_()[5]; const Value wt_82567 = c.fn->held_()[6]; const Value bow4_82569 = c.fn->held_()[7]; const Value vf_82563 = c.fn->held_()[8]; const double H5_82570 = num(c.fn->held_()[9]);  Value t_82583 = c[0]; 
Value e_82584 = f13998(t_82583, k_82581, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570);
return listed({add(element(e_82584, 0.0), o_82582), (truthy(t_82583) ? element(e_82584, 1.0) : ({ const Value t207326[] = {add(element(e_82584, 0.0), o_82582)}; call(base9_82572, undefined, t207326, uint32_t(1)); }))});
}
// door 124731
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82822 = c[0]; 
(void)({ const Value t208454 = D9_82822; ({ const Value t208455[] = {TX(12879), Value(0.45), TX(1435), Value(0.75)}; invoke(t208454, NM(330), SITE(130062), t208455, uint32_t(4)); }); });
Value I2_82823 = TX(12880);
(void)({ const Value t208456 = D9_82822; ({ const Value t208457[] = {I2_82823, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t208456, NM(101), SITE(130063), t208457, uint32_t(2)); }); });
(void)({ const Value t208458 = D9_82822; ({ const Value t208459[] = {I2_82823, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.12)})})}; invoke(t208458, NM(362), SITE(130064), t208459, uint32_t(2)); }); });
(void)({ const Value t208460 = D9_82822; ({ const Value t208461[] = {I2_82823, Value(0.4), TX(1435), Value(0.7)}; invoke(t208460, NM(450), SITE(130065), t208461, uint32_t(4)); }); });
(void)({ const Value t208462 = D9_82822; ({ const Value t208463[] = {({ const Value t208464 = D9_82822; ({ const Value t208465[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t208464, NM(259), SITE(130066), t208465, uint32_t(5)); }); }), TX(1435)}; invoke(t208462, NM(101), SITE(130067), t208463, uint32_t(2)); }); });
(void)({ const Value t208466 = D9_82822; ({ const Value t208467[] = {({ const Value t208468 = D9_82822; ({ const Value t208469[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t208468, NM(259), SITE(130068), t208469, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t208466, NM(101), SITE(130069), t208467, uint32_t(4)); }); });
(void)({ const Value t208470 = D9_82822; ({ const Value t208471[] = {TX(12881), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208470, NM(101), SITE(130070), t208471, uint32_t(4)); }); });
(void)({ const Value t208472 = D9_82822; ({ const Value t208473[] = {TX(12882), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t208472, NM(330), SITE(130071), t208473, uint32_t(5)); }); });
for (Walk t208474(listed({Value(13.0), Value(17.0)})); t208474.next();) { Value b_82824 = t208474.now();
(void)({ const Value t208475 = D9_82822; ({ const Value t208476[] = {({ const Value t208477 = D9_82822; ({ const Value t208478[] = {b_82824, Value(19.8), add(b_82824, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t208477, NM(259), SITE(130072), t208478, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t208475, NM(101), SITE(130073), t208476, uint32_t(4)); }); });
}
(void)({ const Value t208479[] = {D9_82822, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3649, undefined, t208479, uint32_t(4)); });
return undefined;
}
// field 126107
Value w14238(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// smooth2 127580
Value w14411(const Call& c) { (void)c;     Value T4_83820 = c[0]; Value i_83821 = c[1]; Value f3_83822 = c[2]; 
double n3_83823 = (num(lengthOf(T4_83820, SITE(131880))) - 1.0); Value b_83824 = element(T4_83820, i_83821); Value c2_83825 = element(T4_83820, Jmin(n3_83823, num(add(i_83821, Value(1.0))))); Value a2_83826 = (truthy(i_83821) ? element(T4_83820, (num(i_83821) - 1.0)) : b_83824); Value d_83827 = element(T4_83820, Jmin(n3_83823, num(add(i_83821, Value(2.0)))));
return add(b_83824, Value(({ double t211338 = (0.5 * num(f3_83822)); (t211338 * ({ double t211337 = (num(c2_83825) - num(a2_83826)); (t211337 + (num(f3_83822) * ({ double t211336 = (({ double t211335 = ({ double t211334 = (2.0 * num(a2_83826)); (t211334 - (5.0 * num(b_83824))); }); (t211335 + (4.0 * num(c2_83825))); }) - num(d_83827)); (t211336 + (num(f3_83822) * (num(add(Value((3.0 * (num(b_83824) - num(c2_83825)))), d_83827)) - num(a2_83826)))); }))); })); })));
}
// facepalm 127686
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value o_83857 = c[0]; Value u_83858 = c[1]; 
return ({ const Value t211410[] = {o_83857, Value(G.STAND2_3823), Value(5.0), Value((18.0 * num(({ const Value t211411[] = {Value((num(u_83858) * 2.0))}; call(G.ease9_3806, undefined, t211411, uint32_t(1)); })))), TX(1863), (less(u_83858, Value(0.25), 1) ? TX(522) : TX(1863))}; call(G.pose2_3839, undefined, t211410, uint32_t(6)); });
}
// marshal 128639
Value w14494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84141 = c[0]; 
Value a2_84142 = ({ const Value t212312[] = {TX(2511), x_84141, Value(1.0)}; construct(G.Actor2_3847, t212312, uint32_t(3)); });
(void)({ const Value t212313 = get(self, NM(315), SITE(132583)); ({ const Value t212314[] = {a2_84142}; invoke(t212313, NM(5), SITE(132584), t212314, uint32_t(1)); }); });
return a2_84142;
}
// behind 129157
Value w14527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84400 = c[0]; Value v_84401 = c[1]; 
if ((!truthy(get(self, NM(537), SITE(133439))) || !truthy(get(self, NM(2849), SITE(133440))))) {
return undefined;
}
Value y_84402 = get(v_84401, NM(33), SITE(133441)); Value X_84403 = get(v_84401, NM(300), SITE(133442)); Value M6_84404 = get(self, NM(1130), SITE(133443));
(void)({ const Value t213436 = x_84400; invoke(t213436, NM(54), SITE(133444), nullptr, uint32_t(0)); });
(void)({ const Value t213437 = TX(678); set(x_84400, NM(126), t213437, SITE(133445)); t213437; });
(void)({ const Value t213438 = TX(51); set(x_84400, NM(125), t213438, SITE(133446)); t213438; });
{ double i_84405 = 0.0;
for (; ({ double t213440 = i_84405; (t213440 < (G.NM3_2144 * 4.0)); }); (void)(i_84405 = (i_84405 + 4.0))) {
if (truthy(element(M6_84404, (i_84405 + 3.0)))) {
{
Value a2_84406 = ({ const Value t213441[] = {element(M6_84404, i_84405)}; call(X_84403, undefined, t213441, uint32_t(1)); }); Value b_84407 = ({ const Value t213442[] = {element(M6_84404, (i_84405 + 1.0))}; call(X_84403, undefined, t213442, uint32_t(1)); });
if ((less(b_84407, Value(0.0), 0) || less(a2_84406, get(v_84401, NM(32), SITE(133447)), 1))) {
continue;
}
bool oil3_84408 = equal(element(M6_84404, (i_84405 + 3.0)), Value(2.0));
(void)({ const Value t213443 = element(M6_84404, (i_84405 + 2.0)); set(x_84400, NM(72), t213443, SITE(133448)); t213443; });
(void)({ const Value t213448 = (truthy(get(self, NM(408), SITE(133450))) ? ({ const Value t213444 = self; ({ const Value t213445[] = {({ Value t213446 = G.MARKR_3878; element(t213446, (num(element(M6_84404, (i_84405 + 3.0))) - 1.0)); })}; invoke(t213444, NM(408), SITE(133449), t213445, uint32_t(1)); }); }) : ({ Value t213447 = G.MARK2_3877; element(t213447, (num(element(M6_84404, (i_84405 + 3.0))) - 1.0)); })); set(x_84400, NM(49), t213448, SITE(133451)); t213448; });
(void)({ const Value t213449 = x_84400; ({ const Value t213450[] = {a2_84406, add(y_84402, Value((oil3_84408 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_84407) - num(a2_84406)))), Value((oil3_84408 ? 1.5 : 2.0))}; invoke(t213449, NM(73), SITE(133452), t213450, uint32_t(4)); }); });
}
}
} }
(void)({ const double t213451 = 1.0; set(x_84400, NM(72), Value(t213451), SITE(133453)); t213451; });
if (truthy(get(self, NM(85), SITE(133454)))) {
{
Value p_84409 = ({ const Value t213452[] = {get(self, NM(85), SITE(133455))}; call(X_84403, undefined, t213452, uint32_t(1)); });
if ((less(p_84409, add(get(v_84401, NM(32), SITE(133456)), Value(20.0)), 0) && less(p_84409, Value((-400.0)), 1))) {
(void)({ const Value t213453 = self; ({ const Value t213454[] = {x_84400, v_84401, p_84409}; invoke(t213453, NM(454), SITE(133457), t213454, uint32_t(3)); }); });
}
if ((less(get(self, NM(646), SITE(133458)), Value(25.0), 0) && less(get(get(self, NM(916), SITE(133459)), NM(1622), SITE(133460)), Value(3.0), 0))) {
(void)({ const Value t213455 = self; ({ const Value t213456[] = {x_84400, v_84401}; invoke(t213455, NM(373), SITE(133461), t213456, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213457 = self; ({ const Value t213458[] = {x_84400, v_84401}; invoke(t213457, NM(3146), SITE(133462), t213458, uint32_t(2)); }); });
(void)({ const Value t213459 = self; ({ const Value t213460[] = {x_84400, v_84401}; invoke(t213459, NM(2100), SITE(133463), t213460, uint32_t(2)); }); });
(void)({ const Value t213461 = self; ({ const Value t213462[] = {x_84400, v_84401, Value(0.0)}; invoke(t213461, NM(2653), SITE(133464), t213462, uint32_t(3)); }); });
{ double i_84410 = 0.0;
for (; ({ double t213464 = i_84410; less(Value(t213464), lengthOf(get(self, NM(315), SITE(133465)), SITE(133466)), 0); }); (i_84410 = (i_84410 + 1.0))) {
if (!truthy(get(({ Value t213465 = get(self, NM(315), SITE(133467)); element(t213465, i_84410); }), NM(2407), SITE(133468)))) {
(void)({ const Value t213466 = self; ({ const Value t213467[] = {x_84400, v_84401, ({ Value t213468 = get(self, NM(315), SITE(133469)); element(t213468, i_84410); })}; invoke(t213466, NM(826), SITE(133470), t213467, uint32_t(3)); }); });
}
} }
(void)({ const Value t213469 = x_84400; invoke(t213469, NM(61), SITE(133471), nullptr, uint32_t(0)); });
return undefined;
}
// tree 131478
Value w14685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85615 = c[0]; Value l_85616 = c[1]; Value r_85617 = c[2]; Value y_85618 = c[3]; Value H5_85619 = c[4]; Value t_85620 = c[5]; Value rival_85621 = c[6]; Value pos_85622 = c[7]; 
double W6_85623 = Jround((num(H5_85619) * 0.37)); bool up6_85624 = (equal(get(t_85620, NM(1622), SITE(136650)), Value(0.0)) && ({ Value t216778 = get(t_85620, NM(2256), SITE(136651)); !equal(t216778, ({ 0.0; undefined; })); })); double L2_85625 = ({ double t216782 = (num(r_85617) - W6_85623); f156(x_85615, t216782, y_85618, H5_85619, made(SHAPE(2051), {({ const Value t216779[] = {pos_85622, get(t_85620, NM(1622), SITE(136652)), get(t_85620, NM(1620), SITE(136653))}; call(G.beams_264, undefined, t216779, uint32_t(3)); }), (truthy(rival_85621) ? ({ const Value t216780[] = {get(rival_85621, NM(1621), SITE(136654)), get(t_85620, NM(1622), SITE(136655))}; call(G.beams_264, undefined, t216780, uint32_t(2)); }) : null), ({ const Value t216781 = get(t_85620, NM(387), SITE(136656)); truthy(t216781) ? t216781 : Value(0.0); }), get(self, NM(276), SITE(136657)), Value(up6_85624)})); });
(void)({ L2_85625; undefined; });
if ((up6_85624 && equal(get(self, NM(2186), SITE(136658)), Value(2.0)))) {
(void)({ Value t216785 = add(l_85616, Value(142.0)); f159(x_85615, t216785, ({ Value t216784 = add(y_85618, Value(24.0)); add(t216784, Value((truthy(get(({ const Value t216783 = self; invoke(t216783, NM(394), SITE(136659), nullptr, uint32_t(0)); }), NM(1862), SITE(136660))) ? 58.0 : 0.0))); }), 132.0, pos_85622); });
}
return undefined;
}
// paste 131577
Value w14723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_85672 = c[0]; 
Value o_85673 = undefined;
{ try {
(void)(o_85673 = ({ const Value t216911 = global(NM(2312), SITE(136771)); ({ const Value t216912[] = {text2_85672}; invoke(t216911, NM(3290), SITE(136772), t216912, uint32_t(1)); }); }));
}
 catch (Thrown& t216910) { (void)t216910; 
return Value(false);
} }
if (((!equal(({ Value t216914; t216914 = ({ const Value t216915 = o_85673; if (t216915.none()) goto L216913; get(t216915, NM(3282), SITE(136773)); }); L216913: t216914; }), TX(13317)) || !truthy(get(o_85673, NM(724), SITE(136774)))) || !equal(Value(kindOf(get(o_85673, NM(724), SITE(136775)))), TX(345)))) {
return Value(false);
}
double id_85674 = ({ const Value t216916 = G.D7_3927; const double t216918 = num(get(t216916, NM(609), SITE(136776))); const double t216919 = (t216918 + 1.0); set(t216916, NM(609), Value(t216919), SITE(136777)); t216918; });
for (Walk t216920(({ const Value t216922 = global(NM(2), SITE(136778)); ({ const Value t216923[] = {get(o_85673, NM(724), SITE(136779))}; invoke(t216922, NM(3), SITE(136780), t216923, uint32_t(1)); }); })); t216920.next();) { const Value t216921 = listOf(t216920.now()); Value k_85675 = element(t216921, 0.0); Value v_85676 = element(t216921, 1.0);
if (truthy(({ const bool t216926 = equal(Value(kindOf(v_85676)), TX(40)); !t216926 ? Value(t216926) : ({ const Value t216924 = regex(TX(13318), ""); ({ const Value t216925[] = {k_85675}; invoke(t216924, NM(357), SITE(136781), t216925, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t216928 = global(NM(2312), SITE(136782)); ({ const Value t216929[] = {v_85676}; invoke(t216928, NM(3290), SITE(136783), t216929, uint32_t(1)); }); });
}
 catch (Thrown& t216927) { (void)t216927; 
continue;
} }
(void)({ const Value t216930 = global(NM(3288), SITE(136784)); ({ const Value t216931[] = {add(({ const Value t216932[] = {Value(id_85674)}; call(G.pre_3923, undefined, t216932, uint32_t(1)); }), k_85675), v_85676}; invoke(t216930, NM(3291), SITE(136785), t216931, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216933 = get(G.D7_3927, NM(303), SITE(136786)); ({ const Value t216934[] = {made(SHAPE(2053), {Value(id_85674), ({ const Value t216936 = Value(toStr(({ const Value t216935 = get(o_85673, NM(18), SITE(136787)); truthy(t216935) ? t216935 : TX(13319); }))); ({ const Value t216937[] = {Value(0.0), Value(18.0)}; invoke(t216936, NM(358), SITE(136788), t216937, uint32_t(2)); }); }), ({ const Value t216938 = global(NM(625), SITE(136789)); invoke(t216938, NM(916), SITE(136790), nullptr, uint32_t(0)); })})}; invoke(t216933, NM(5), SITE(136791), t216934, uint32_t(1)); }); });
(void)({ const double t216939 = id_85674; set(G.D7_3927, NM(916), Value(t216939), SITE(136792)); t216939; });
(void)({ const Value t216940 = self; invoke(t216940, NM(54), SITE(136793), nullptr, uint32_t(0)); });
return Value(true);
}
// function 132946
Value w14866(const Call& c) { (void)c;      
return null;
}
// function 133040
Value w14877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86122 = c[0]; 
return ({ const Value t218753 = b_86122; !truthy(t218753) ? t218753 : ({ const Value t218752[] = {Value(function(w14878, "", 2, {b_86122, self}, 2))}; construct(global(NM(1742), SITE(138612)), t218752, uint32_t(1)); }); });
}
// function 133235
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value e_86213 = c[0]; 
return Value(({ double t219166 = ({ double t219164 = ({ Value t219161 = ({ Value t219158 = ({ const Value t219155[] = {e_86213, TX(2111)}; call(G.at9_3969, undefined, t219155, uint32_t(2)); }); add(t219158, Value(({ double t219157 = (0.6 * num(({ const Value t219156[] = {e_86213, TX(13489), TX(300)}; call(G.at9_3969, undefined, t219156, uint32_t(3)); }))); (t219157 * num(get(e_86213, NM(1565), SITE(138946)))); }))); }); (num(t219161) * num(({ Value t219160 = ({ double t219159 = (num(get(e_86213, NM(3414), SITE(138947))) * 1.2); add(Value(t219159), get(e_86213, NM(437), SITE(138948))); }); add(t219160, Value((0.25 * num(get(e_86213, NM(389), SITE(138949)))))); }))); }); (t219164 * num(({ const Value t219162 = e_86213; ({ const Value t219163[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t219162, NM(510), SITE(138950), t219163, uint32_t(3)); }); }))); }); (t219166 * num(({ const Value t219165[] = {get(e_86213, NM(294), SITE(138951)), Value(10.0), Value(15.0)}; call(G.up3_3967, undefined, t219165, uint32_t(3)); }))); }));
}
// function 133305
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value e_86279 = c[0]; 
return Value((({ Value t219642 = ({ const Value t219641[] = {e_86279, TX(7451), TX(314), TX(13509)}; call(G.at9_3969, undefined, t219641, uint32_t(4)); }); (num(t219642) * num(get(e_86279, NM(437), SITE(139176)))); }) * 0.4));
}
// function 133403
Value w15072(const Call& c) { (void)c;     Value e_86369 = c[0]; 
return Value(((equal(get(e_86369, NM(534), SITE(139489)), TX(290)) || equal(get(e_86369, NM(534), SITE(139490)), TX(1421))) ? 0.35 : 0.0));
}
// function 133522
Value w15133(const Call& c) { (void)c;     Value e_86438 = c[0]; 
return Value(({ double t220575 = ({ double t220574 = ({ double t220571 = (num(({ const Value t220567 = e_86438; ({ const Value t220568[] = {TX(343), TX(1681), TX(13490), TX(253), TX(1735)}; invoke(t220567, NM(6), SITE(139604), t220568, uint32_t(5)); }); })) * 0.35); (t220571 + (0.9 * num(({ const Value t220569 = e_86438; ({ const Value t220570[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t220569, NM(510), SITE(139605), t220570, uint32_t(3)); }); })))); }); (t220574 * num(({ const Value t220572 = e_86438; ({ const Value t220573[] = {Value((-4.0)), Value(1.0)}; invoke(t220572, NM(493), SITE(139606), t220573, uint32_t(2)); }); }))); }); (t220575 * double(less(get(e_86438, NM(103), SITE(139607)), Value(1700.0), 0))); }));
}
// function 133561
Value w15171(const Call& c) { (void)c;     Value e_86476 = c[0]; 
return Value(({ double t220859 = ({ double t220856 = ({ double t220853 = (truthy(({ const Value t220851 = get(e_86476, NM(1298), SITE(139758)); truthy(t220851) ? t220851 : Value(less(get(e_86476, NM(293), SITE(139759)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t220853 * num(({ Value t220852 = get(e_86476, NM(437), SITE(139760)); add(t220852, Value((0.8 * num(get(e_86476, NM(3414), SITE(139761)))))); }))); }); (t220856 * num(({ const Value t220854 = e_86476; ({ const Value t220855[] = {Value(180.0), Value(265.0)}; invoke(t220854, NM(510), SITE(139762), t220855, uint32_t(2)); }); }))); }); (t220859 * num(({ const Value t220857 = e_86476; ({ const Value t220858[] = {TX(13493), TX(329), TX(1711)}; invoke(t220857, NM(6), SITE(139763), t220858, uint32_t(3)); }); }))); }));
}
// function 133585
Value w15193(const Call& c) { (void)c;     Value e_86498 = c[0]; 
return Value((({ Value t220990 = ({ const Value t220986 = e_86498; ({ const Value t220987[] = {TX(320), TX(1681), TX(7455)}; invoke(t220986, NM(6), SITE(139834), t220987, uint32_t(3)); }); }); (num(t220990) * num(({ const Value t220988 = e_86498; ({ const Value t220989[] = {Value((-1.0)), Value(4.0)}; invoke(t220988, NM(493), SITE(139835), t220989, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133596
Value w15203(const Call& c) { (void)c;     Value e_86508 = c[0]; 
return Value((({ Value t221048 = ({ const Value t221044 = e_86508; ({ const Value t221045[] = {TX(7569)}; invoke(t221044, NM(6), SITE(139868), t221045, uint32_t(1)); }); }); (num(t221048) * ({ double t221047 = (num(get(e_86508, NM(3413), SITE(139869))) * 1.8); (t221047 + ({ double t221046 = (0.5 * num(get(e_86508, NM(3415), SITE(139870)))); (t221046 * num(get(e_86508, NM(389), SITE(139871)))); })); })); }) * 1.2));
}
// function 133637
Value w15239(const Call& c) { (void)c;     Value e_86544 = c[0]; 
return Value(({ double t221302 = ({ double t221301 = ({ Value t221298 = ({ const Value t221294 = e_86544; ({ const Value t221295[] = {Value(75.0), Value(195.0)}; invoke(t221294, NM(510), SITE(140011), t221295, uint32_t(2)); }); }); (num(t221298) * num(({ const Value t221296 = e_86544; ({ const Value t221297[] = {Value((-3.0)), Value(3.0)}; invoke(t221296, NM(493), SITE(140012), t221297, uint32_t(2)); }); }))); }); (t221301 * num(({ const Value t221299 = e_86544; ({ const Value t221300[] = {TX(1735), TX(1681), TX(13486), TX(343)}; invoke(t221299, NM(6), SITE(140013), t221300, uint32_t(4)); }); }))); }); (t221302 * (truthy(get(e_86544, NM(2763), SITE(140014))) ? 0.5 : 1.0)); }));
}
// takes 134469
Value w15365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86959 = c[0]; 
Value L2_86960 = ({ const Value t222960 = get(self, NM(3461), SITE(141492)); ({ const Value t222961[] = {name_86959}; invoke(t222960, NM(325), SITE(141493), t222961, uint32_t(1)); }); });
if (!truthy(L2_86960)) {
(void)({ const Value t222962 = get(self, NM(3461), SITE(141494)); ({ const Value t222963[] = {name_86959, (L2_86960 = ({ const Value t222966 = ({ const Value t222964 = global(NM(2), SITE(141495)); ({ const Value t222965[] = {get(self, NM(3326), SITE(141496))}; invoke(t222964, NM(557), SITE(141497), t222965, uint32_t(1)); }); }); ({ const Value t222967[] = {Value(function(w15366, "", 1, {name_86959, self}, 2))}; invoke(t222966, NM(4), SITE(141498), t222967, uint32_t(1)); }); }))}; invoke(t222962, NM(328), SITE(141499), t222963, uint32_t(2)); }); });
}
return L2_86960;
}
// function 135509
Value w15469(const Call& c) { (void)c;   const Value m3_87398 = c.fn->held_()[0];  const Value t224524 = listOf(c[0]); Value style_87402 = element(t224524, 0.0); Value l_87403 = element(t224524, 1.0); 
return ({ const Value t224529 = ({ const Value t224527 = ({ const Value t224525 = global(NM(2), SITE(143007)); ({ const Value t224526[] = {l_87403}; invoke(t224525, NM(557), SITE(143008), t224526, uint32_t(1)); }); }); ({ const Value t224528[] = {Value(function(w15470, "", 1, {m3_87398}, 2))}; invoke(t224527, NM(4), SITE(143009), t224528, uint32_t(1)); }); }); ({ const Value t224530[] = {Value(function(w15471, "", 1, {style_87402, m3_87398}, 2))}; invoke(t224529, NM(41), SITE(143010), t224530, uint32_t(1)); }); });
}
// on13 135698
Value w15490(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_87467 = c.fn->held_()[0];   
return Value(equal(turn4_87467, get(self, NM(478), SITE(143229))));
}
// open10 135718
static Sleeper g15494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_87472 = c.fn->held_()[0]; const Value on13_87468 = c.fn->held_()[1]; const Value more7_87471 = c.fn->held_()[2]; Value who4_87491 = c[0]; Value name_87492 = c[1]; 
Value j_87493 = (co_await Wait{({ const Value t224767[] = {f15491(add(name_87492, TX(13614)))}; call(global(NM(1221), SITE(143244)), undefined, t224767, uint32_t(1)); })});
if (!truthy(get(j_87493, NM(1228), SITE(143245)))) {
co_return undefined;
}
Value d_87494 = (co_await Wait{({ const Value t224768 = j_87493; invoke(t224768, NM(1229), SITE(143246), nullptr, uint32_t(0)); })}); Value files_87495 = ({ const Value t224769 = get(d_87494, NM(645), SITE(143247)); truthy(t224769) ? t224769 : listed({add(name_87492, TX(13481))}); }); Value all6_87496 = ({ const Value t224770 = global(NM(2), SITE(143248)); ({ const Value t224771[] = {({ const Value t224772 = get(d_87494, NM(3326), SITE(143249)); truthy(t224772) ? t224772 : d_87494; })}; invoke(t224770, NM(3), SITE(143250), t224771, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t224773[] = {who4_87491, element(files_87495, 0.0), f15495(Value(0.0), all6_87496), ({ const Value t224774 = get(d_87494, NM(1535), SITE(143251)); truthy(t224774) ? t224774 : Value(24000.0); })}; call(take3_87472, undefined, t224773, uint32_t(4)); })});
for (Walk t224775(({ const Value t224776 = get(d_87494, NM(2831), SITE(143252)); truthy(t224776) ? t224776 : Value(array()); })); t224775.next();) { Value n3_87500 = t224775.now();
if (truthy(call(on13_87468, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224779 = ({ const Value t224777[] = {who4_87491, element(files_87495, n3_87500), f15495(n3_87500, all6_87496), ({ const Value t224778 = get(d_87494, NM(1535), SITE(143253)); truthy(t224778) ? t224778 : Value(24000.0); })}; call(take3_87472, undefined, t224777, uint32_t(4)); }); ({ const Value t224780[] = {Value(function(w15497, "", 1, {files_87495, n3_87500}, 2))}; invoke(t224779, NM(2310), SITE(143254), t224780, uint32_t(1)); }); })});
}
}
(void)({ const Value t224783 = ({ const Value t224781 = files_87495; ({ const Value t224782[] = {Value(1.0)}; invoke(t224781, NM(358), SITE(143255), t224782, uint32_t(1)); }); }); ({ const Value t224784[] = {Value(function(w15498, "", 2, {d_87494, more7_87471, who4_87491, all6_87496}, 2))}; invoke(t224783, NM(12), SITE(143256), t224784, uint32_t(1)); }); });
co_return undefined;
}
Value w15494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135801
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value w_87568 = c[0]; 
return element(G.DUO_4034, w_87568);
}
// event 135976
Value w15552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87638 = c[0]; Value a2_87639 = c[1]; Value b_87640 = c[2]; 
(void)({ const Value t225134 = get(self, NM(2108), SITE(143538)); ({ const Value t225135[] = {e_87638, a2_87639, b_87640}; invoke(t225134, NM(1899), SITE(143539), t225135, uint32_t(3)); }); });
return undefined;
}
// foot7 136224
Value f15577(Value a2_87778, Value b_87779, Value l_87780, Value al_87781, Value x_87748, Value k_87751) { if (missing(al_87781)) al_87781 = Value(0.4); 
return ({ double t225785 = Jmax(2.0, (0.07 * num(k_87751))); f1835(x_87748, a2_87778, b_87779, l_87780, Value(t225785), listed({Value(8.0), Value(12.0), Value(14.0)}), al_87781); });
}
Value w15577(const Call& c) { (void)c; const Value x_87748 = c.fn->held_()[0]; const Value k_87751 = c.fn->held_()[1]; return Value(f15577(c[0], c[1], c[2], c[3], x_87748, k_87751)); }
// stand 136463
Value w15582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87841 = c[0]; Value c2_87842 = c[1]; Value B8_87843 = c[2]; Value k_87844 = c[3]; Value box10_87845 = c[4]; Value foot7_87846 = c[5]; 
(void)({ const Value t225792[] = {c2_87842, B8_87843, Value((0.6 * num(k_87844)))}; call(foot7_87846, undefined, t225792, uint32_t(3)); });
(void)({ const Value t225793 = G.DARK9_4045; set(x_87841, NM(146), t225793, SITE(144127)); t225793; });
(void)({ const double t225794 = Jmax(1.5, (0.06 * num(k_87844))); set(x_87841, NM(147), Value(t225794), SITE(144128)); t225794; });
(void)({ const Value t225795 = x_87841; invoke(t225795, NM(148), SITE(144129), nullptr, uint32_t(0)); });
(void)({ const Value t225796 = x_87841; ({ const Value t225797[] = {Value((num(c2_87842) - (0.5 * num(k_87844)))), Value((num(B8_87843) - (0.05 * num(k_87844))))}; invoke(t225796, NM(149), SITE(144130), t225797, uint32_t(2)); }); });
(void)({ const Value t225798 = x_87841; ({ const Value t225799[] = {add(c2_87842, Value((0.5 * num(k_87844)))), Value((num(B8_87843) - (0.05 * num(k_87844))))}; invoke(t225798, NM(62), SITE(144131), t225799, uint32_t(2)); }); });
(void)({ const Value t225800 = x_87841; ({ const Value t225801[] = {add(c2_87842, Value((0.4 * num(k_87844)))), Value((num(B8_87843) - (0.05 * num(k_87844))))}; invoke(t225800, NM(149), SITE(144132), t225801, uint32_t(2)); }); });
(void)({ const Value t225802 = x_87841; ({ const Value t225803[] = {add(c2_87842, Value((0.4 * num(k_87844)))), Value((num(B8_87843) - (0.85 * num(k_87844))))}; invoke(t225802, NM(62), SITE(144133), t225803, uint32_t(2)); }); });
(void)({ const Value t225804 = x_87841; ({ const Value t225805[] = {add(c2_87842, Value((0.28 * num(k_87844)))), Value((num(B8_87843) - (0.85 * num(k_87844))))}; invoke(t225804, NM(62), SITE(144134), t225805, uint32_t(2)); }); });
(void)({ const Value t225806 = x_87841; invoke(t225806, NM(150), SITE(144135), nullptr, uint32_t(0)); });
(void)({ const Value t225807 = G.INK8_4041; set(x_87841, NM(49), t225807, SITE(144136)); t225807; });
for (Walk t225808(listed({Value((-0.48)), Value(0.48)})); t225808.next();) { Value d_87847 = t225808.now();
{
(void)({ const Value t225809 = x_87841; invoke(t225809, NM(148), SITE(144137), nullptr, uint32_t(0)); });
(void)({ const Value t225810 = x_87841; ({ const Value t225811[] = {add(c2_87842, Value((num(d_87847) * num(k_87844)))), Value((num(B8_87843) - (0.03 * num(k_87844)))), Value((0.05 * num(k_87844))), Value(0.0), Value(G.TAU63_4039)}; invoke(t225810, NM(162), SITE(144138), t225811, uint32_t(5)); }); });
(void)({ const Value t225812 = x_87841; invoke(t225812, NM(74), SITE(144139), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225813[] = {Value((num(c2_87842) - (0.45 * num(k_87844)))), Value((num(B8_87843) - (1.02 * num(k_87844)))), Value((0.74 * num(k_87844))), Value((0.34 * num(k_87844))), TX(3603), G.INK8_4041, Value(0.9), Value(1.0)}; call(box10_87845, undefined, t225813, uint32_t(8)); });
(void)({ const Value t225814[] = {Value((num(c2_87842) - (0.42 * num(k_87844)))), Value((num(B8_87843) - (0.68 * num(k_87844)))), Value((0.66 * num(k_87844))), Value((0.13 * num(k_87844))), TX(3624), G.INK8_4041, Value(0.8), Value(1.5)}; call(box10_87845, undefined, t225814, uint32_t(8)); });
(void)({ const Value t225815[] = {Value((num(c2_87842) - (0.43 * num(k_87844)))), Value((num(B8_87843) - (1.17 * num(k_87844)))), Value((0.7 * num(k_87844))), Value((0.15 * num(k_87844))), TX(2397), G.INK8_4041, Value(0.8), Value(1.5)}; call(box10_87845, undefined, t225815, uint32_t(8)); });
{ double n3_87848 = 0.0;
for (; (n3_87848 < 6.0); (n3_87848 = (n3_87848 + 1.0))) {
{
(void)({ const Value t225817 = TX(2428); set(x_87841, NM(49), t225817, SITE(144140)); t225817; });
(void)({ const Value t225818 = x_87841; ({ const Value t225819[] = {Value(({ double t225820 = (num(c2_87842) - (0.38 * num(k_87844))); (t225820 + ((n3_87848 * 0.115) * num(k_87844))); })), Value((num(B8_87843) - (1.23 * num(k_87844)))), Value((0.035 * num(k_87844))), Value((0.06 * num(k_87844)))}; invoke(t225818, NM(73), SITE(144141), t225819, uint32_t(4)); }); });
}
} }
(void)({ const Value t225821 = TX(2397); set(x_87841, NM(49), t225821, SITE(144142)); t225821; });
(void)({ const Value t225822 = G.INK8_4041; set(x_87841, NM(146), t225822, SITE(144143)); t225822; });
(void)({ const Value t225823 = x_87841; invoke(t225823, NM(148), SITE(144144), nullptr, uint32_t(0)); });
(void)({ const Value t225824 = x_87841; ({ const Value t225825[] = {Value((num(c2_87842) - (0.47 * num(k_87844)))), Value((num(B8_87843) - (0.78 * num(k_87844)))), Value((0.1 * num(k_87844))), Value(0.0), Value(G.TAU63_4039)}; invoke(t225824, NM(162), SITE(144145), t225825, uint32_t(5)); }); });
(void)({ const Value t225826 = x_87841; invoke(t225826, NM(74), SITE(144146), nullptr, uint32_t(0)); });
(void)({ const Value t225827 = x_87841; invoke(t225827, NM(150), SITE(144147), nullptr, uint32_t(0)); });
return undefined;
}
// line8 136521
Value f15586(Value l_87881, Value n3_87882, Value c2_87883, double lw_87884, Value x_87849, Value P14_87864) { 
(void)({ const Value t225910 = c2_87883; set(x_87849, NM(146), t225910, SITE(144220)); t225910; });
(void)({ const double t225911 = lw_87884; set(x_87849, NM(147), Value(t225911), SITE(144221)); t225911; });
(void)({ const Value t225912 = TX(51); set(x_87849, NM(125), t225912, SITE(144222)); t225912; });
(void)({ const Value t225913 = x_87849; invoke(t225913, NM(148), SITE(144223), nullptr, uint32_t(0)); });
bool on13_87885 = false;
for (Walk t225914(l_87881); t225914.next();) { const Value t225915 = listOf(t225914.now()); Value r_87886 = element(t225915, 0.0); Value q2_87887 = element(t225915, 1.0);
{
Value p_87888 = ({ const Value t225916[] = {r_87886, (truthy(n3_87882) ? Value(f15585(q2_87887, r_87886)) : q2_87887), n3_87882}; call(P14_87864, undefined, t225916, uint32_t(3)); });
if (on13_87885) { (void)({ const Value t225917 = x_87849; ({ Arr* t225918 = array(1); spread(t225918, p_87888); const Value t225918r = invoke(t225917, NM(62), SITE(144224), t225918->a, uint32_t(t225918->n)); keep(t225918); t225918r; }); });
 } else { (void)({ const Value t225919 = x_87849; ({ Arr* t225920 = array(1); spread(t225920, p_87888); const Value t225920r = invoke(t225919, NM(149), SITE(144225), t225920->a, uint32_t(t225920->n)); keep(t225920); t225920r; }); });
 }
(void)(on13_87885 = true);
}
}
(void)({ const Value t225921 = x_87849; invoke(t225921, NM(150), SITE(144226), nullptr, uint32_t(0)); });
return undefined;
}
// function 136755
Value w15602(const Call& c) { (void)c;   const Value x_87959 = c.fn->held_()[0]; const Value a3_87985 = c.fn->held_()[1]; const double y2_87986 = num(c.fn->held_()[2]); const Value k_87961 = c.fn->held_()[3]; const double shake_87968 = num(c.fn->held_()[4]);   
(void)({ const Value t226168 = x_87959; invoke(t226168, NM(148), SITE(144442), nullptr, uint32_t(0)); });
(void)({ const Value t226169 = x_87959; ({ const Value t226170[] = {a3_87985, Value((y2_87986 - (0.12 * num(k_87961))))}; invoke(t226169, NM(149), SITE(144443), t226170, uint32_t(2)); }); });
(void)({ const Value t226171 = x_87959; ({ const Value t226172[] = {add(a3_87985, Value(shake_87968)), Value((-9.0))}; invoke(t226171, NM(62), SITE(144444), t226172, uint32_t(2)); }); });
return undefined;
}
// note2 138204
Value w15724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88609 = c[0]; Value long3_88610 = c[1]; 
(void)({ const Value t228141 = made(SHAPE(2206), {k_88609, get(self, NM(90), SITE(146459)), long3_88610}); set(self, NM(840), t228141, SITE(146460)); t228141; });
return undefined;
}
// function 138692
Value w15787(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_88840 = c[0]; Value i_88841 = c[1]; 
if (less(v_88840, Value((-0.9)), 0)) {
(void)({ const double t228906 = (-1.0); put(get(self, NM(574), SITE(147384)), i_88841, Value(t228906)); t228906; });
}
return undefined;
}
// lasting 138863
Value w15808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88885 = c[0]; Value dt_88886 = c[1]; Value road6_88887 = c[2]; 
Box* s2_88888 = box(Value(0.0)); Box* w_88889 = box(Value(0.0));
double v_88891 = std::fabs(num(({ const Value t229028 = get(t_88885, NM(1739), SITE(147498)); truthy(t229028) ? t229028 : Value(0.0); }))); Value beat2_88892 = Value(function(w15810, "beat2", 1, {self}, 2));
if ((less(get(t_88885, NM(2252), SITE(147499)), Value(0.0), 1) && !less(get(t_88885, NM(2178), SITE(147500)), Value(0.0), 1))) {
(void)f15809((truthy(({ const Value t229029[] = {Value(5.0)}; call(beat2_88892, undefined, t229029, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_88888, w_88889);
}
double slip3_88893 = std::fabs(num(({ const Value t229030 = get(t_88885, NM(1900), SITE(147501)); truthy(t229030) ? t229030 : Value(0.0); })));
if ((((slip3_88893 > 0.12) && (std::fabs(num(({ const Value t229031 = get(t_88885, NM(2363), SITE(147502)); truthy(t229031) ? t229031 : Value(0.0); }))) > (v_88891 + 4.0))) && less(get(t_88885, NM(2361), SITE(147503)), Value(0.1), 1))) {
(void)({ double t229034 = (0.1 + (0.22 * num(({ const Value t229032[] = {Value(slip3_88893)}; call(G.clamp27_4107, undefined, t229032, uint32_t(1)); })))); f15809(t229034, (0.22 + (0.5 * num(({ const Value t229033[] = {Value(slip3_88893)}; call(G.clamp27_4107, undefined, t229033, uint32_t(1)); })))), s2_88888, w_88889); });
}
if (less(get(t_88885, NM(2259), SITE(147504)), Value(0.0), 1)) {
(void)({ double t229037 = (truthy(({ const Value t229035[] = {Value(12.0)}; call(beat2_88892, undefined, t229035, uint32_t(1)); })) ? 0.42 : 0.08); f15809(t229037, (truthy(({ const Value t229036[] = {Value(12.0)}; call(beat2_88892, undefined, t229036, uint32_t(1)); })) ? 0.5 : 0.1), s2_88888, w_88889); });
} else {
if ((less(get(t_88885, NM(954), SITE(147505)), Value(0.0), 1) && (v_88891 > 5.0))) {
(void)f15809(0.38, 0.3, s2_88888, w_88889);
}
}
if ((less(get(t_88885, NM(2160), SITE(147506)), Value(0.0), 1) && less(get(t_88885, NM(2178), SITE(147507)), Value(0.0), 1))) {
(void)f15809(0.1, (truthy(({ const Value t229038[] = {Value(14.0)}; call(beat2_88892, undefined, t229038, uint32_t(1)); })) ? 0.42 : 0.1), s2_88888, w_88889);
}
if ((less(get(t_88885, NM(1939), SITE(147508)), Value(0.0), 1) && (v_88891 > 4.0))) {
{
Value f3_88897 = ({ const Value t229039[] = {Value((v_88891 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp27_4107, undefined, t229039, uint32_t(3)); });
(void)f15809((truthy(({ const Value t229040[] = {f3_88897}; call(beat2_88892, undefined, t229040, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_88888, w_88889);
}
}
if (truthy(road6_88887)) {
{
double q2_88898 = ({ Value t229044 = ({ const Value t229041[] = {({ const Value t229042 = get(road6_88887, NM(2078), SITE(147509)); truthy(t229042) ? t229042 : Value(0.0); })}; call(G.clamp27_4107, undefined, t229041, uint32_t(1)); }); (num(t229044) * num(({ const Value t229043[] = {Value((v_88891 / 35.0))}; call(G.clamp27_4107, undefined, t229043, uint32_t(1)); }))); });
if ((q2_88898 > 0.04)) {
{
double r_88899 = (0.7 + ({ double t229045 = (0.3 * std::sin((num(get(self, NM(807), SITE(147510))) * 41.0))); (t229045 * std::sin((num(get(self, NM(807), SITE(147511))) * 27.3))); }));
(void)f15809(((0.42 * q2_88898) * r_88899), ((0.3 * q2_88898) * r_88899), s2_88888, w_88889);
}
}
if (truthy(({ const Value t229047 = ({ const Value t229046 = get(road6_88887, NM(416), SITE(147512)); !truthy(t229046) ? t229046 : Value((v_88891 > 15.0)); }); !truthy(t229047) ? t229047 : Value((v_88891 < 150.0)); }))) {
(void)({ const Value t229048 = self; ({ const Value t229049[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t229048, NM(832), SITE(147513), t229049, uint32_t(3)); }); });
}
}
}
return listed({s2_88888->v, w_88889->v});
}
// between5 139522
Value w15831(const Call& c) { (void)c;     Value s2_88942 = c[0]; Value a2_88943 = c[1]; Value b_88944 = c[2]; 
return add(a2_88943, Value(({ double t229150 = (num(b_88944) - num(a2_88943)); (t229150 * f4367(s2_88942)); })));
}
// mid6 139848
Value f15888(Value l2_89063) { 
return ({ Value t229340 = ({ const Value t229338 = ({ Arr* t229337 = array(1); spread(t229337, l2_89063); Value{t229337}; }); ({ const Value t229339[] = {Value(function(w15889, "", 2, {}, 2))}; invoke(t229338, NM(21), SITE(147724), t229339, uint32_t(1)); }); }); element(t229340, std::floor(((num(lengthOf(l2_89063, SITE(147725))) - 1.0) / 2.0))); });
}
// function 139923
Value w15904(const Call& c) { (void)c;     Value x_89096 = c[0]; 
return Value(!looseEqual(x_89096, null));
}
// tellsOf 139980
Value w15925(const Call& c) { (void)c;     Value car3_89127 = c[0]; 
return ({ const Value t229449 = ({ const Value t229447 = get(car3_89127, NM(1801), SITE(147793)); ({ const Value t229448[] = {Value(function(w15926, "", 1, {car3_89127}, 2))}; invoke(t229447, NM(4), SITE(147794), t229448, uint32_t(1)); }); }); ({ const Value t229450[] = {Value(function(w15927, "", 1, {}, 2))}; invoke(t229449, NM(41), SITE(147795), t229450, uint32_t(1)); }); });
}
// title 140370
Value w15989(const Call& c) { (void)c;      
return TX(13857);
}
// function 140530
Value w16048(const Call& c) { (void)c;     Value x_89260 = c[0]; 
return get(x_89260, NM(101), SITE(148015));
}
// function 140591
Value w16062(const Call& c) { (void)c;   const Value v_89295 = c.fn->held_()[0];  Value p2_89299 = c[0]; 
return Value(equal(get(p2_89299, NM(127), SITE(148120)), v_89295));
}
// function 142231
Value w16171(const Call& c) { (void)c;     Value c2_89599 = c[0]; 
return get(c2_89599, NM(302), SITE(148977));
}
// weeks 144052
Value w16539(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4463;
}
// burrow 144635
Value w16579(const Call& c) { (void)c;     Value p_90480 = c[0]; Value V3_90481 = c[1]; Value P14_90482 = c[2]; Value s2_90483 = c[3]; 
return ({ const Value t233744 = p_90480; ({ const Value t233745[] = {({ const Value t233746 = V3_90481; ({ const Value t233747[] = {get(P14_90482, NM(2062), SITE(151892))}; invoke(t233746, NM(300), SITE(151893), t233747, uint32_t(1)); }); }), ({ Value t233748 = get(V3_90481, NM(33), SITE(151894)); add(t233748, Value((0.47 * num(get(V3_90481, NM(88), SITE(151895)))))); }), Value(function(w16580, "", 1, {}, 2))}; invoke(t233744, NM(6), SITE(151896), t233745, uint32_t(3)); }); });
}
// extras 145253
Value w16719(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6050;
}
// cold2 145901
Value w16803(const Call& c) { Globals& G = *now_; (void)c;     Value p_90951 = c[0]; Value t_90952 = c[1]; Value t234957 = c[2]; if (t234957.undef()) t234957 = Value(object()); Value s2_90953 = t234957; 
(void)({ const Value t234958 = p_90951; ({ const Value t234959[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t234958, NM(82), SITE(152859), t234959, uint32_t(3)); }); });
(void)({ const Value t234960 = p_90951; ({ const Value t234961[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t234962 = p_90951; ({ const Value t234963[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(14798)}), listed({Value(0.35), TX(14799)}), listed({Value(1.0), TX(14800)})}; invoke(t234962, NM(362), SITE(152860), t234963, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t234960, NM(313), SITE(152861), t234961, uint32_t(7)); }); });
(void)({ const Value t234964 = p_90951; ({ const Value t234965[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4506, Value(0.01)}; invoke(t234964, NM(330), SITE(152862), t234965, uint32_t(3)); }); });
for (Walk t234966(listed({Value(0.62), Value(0.92)})); t234966.next();) { Value y_90954 = t234966.now();
(void)({ const Value t234967 = p_90951; ({ const Value t234968[] = {Value(0.05), y_90954, Value(0.025), Value(0.16), TX(3941), Value(1.0), Value(0.01)}; invoke(t234967, NM(313), SITE(152863), t234968, uint32_t(7)); }); });
}
if (truthy(get(s2_90953, NM(567), SITE(152864)))) {
{
(void)({ const Value t234969 = p_90951; ({ const Value t234970[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(14801), Value(1.0), Value(0.01)}; invoke(t234969, NM(313), SITE(152865), t234970, uint32_t(7)); }); });
(void)({ const Value t234971 = p_90951; ({ const Value t234972[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t234971, NM(78), SITE(152866), t234972, uint32_t(5)); }); });
for (Walk t234973(listed({Value(0.3), Value(0.55)})); t234973.next();) { Value y_90955 = t234973.now();
(void)({ const Value t234974 = p_90951; ({ const Value t234975[] = {listed({listed({Value(0.04), y_90955}), listed({Value(0.51), y_90955})}), TX(3754), Value(0.008)}; invoke(t234974, NM(330), SITE(152867), t234975, uint32_t(3)); }); });
}
(void)({ const Value t234976 = p_90951; ({ const Value t234977[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3532)}; invoke(t234976, NM(313), SITE(152868), t234977, uint32_t(5)); }); });
(void)({ const Value t234978 = p_90951; ({ const Value t234979[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(14802)}; invoke(t234978, NM(313), SITE(152869), t234979, uint32_t(5)); }); });
(void)({ const Value t234980 = p_90951; ({ const Value t234981[] = {Value(0.36), Value(0.55), Value(function(w16804, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t234980, NM(546), SITE(152870), t234981, uint32_t(5)); }); });
(void)({ const Value t234982 = p_90951; ({ const Value t234983[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(3888)}; invoke(t234982, NM(313), SITE(152871), t234983, uint32_t(5)); }); });
(void)({ const Value t234984 = p_90951; ({ const Value t234985[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(14803), Value(1.0), Value(0.01)}; invoke(t234984, NM(313), SITE(152872), t234985, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t234986 = p_90951; ({ const Value t234987[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4041), TX(3476), Value(0.0), Value(0.004)}; invoke(t234986, NM(313), SITE(152873), t234987, uint32_t(8)); }); });
(void)({ const Value t234988 = listed({TX(14804), TX(6572), TX(14805), TX(14806)}); ({ const Value t234989[] = {Value(function(w16805, "", 2, {p_90951}, 2))}; invoke(t234988, NM(12), SITE(152874), t234989, uint32_t(1)); }); });
(void)({ const Value t234990 = p_90951; ({ const Value t234991[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(3956), Value(0.005)}; invoke(t234990, NM(330), SITE(152875), t234991, uint32_t(3)); }); });
(void)({ const Value t234992 = p_90951; ({ const Value t234993[] = {Value(0.27), Value(0.775), Value(0.014), TX(3606)}; invoke(t234992, NM(133), SITE(152876), t234993, uint32_t(4)); }); });
(void)({ const Value t234994 = listed({listed({TX(2502), Value(0.36), Value(1.12), TX(2390)}), listed({TX(3606), Value(0.3), Value(1.06), TX(4764)}), listed({TX(3947), Value(0.42), Value(1.02), TX(1408)})}); ({ const Value t234995[] = {Value(function(w16806, "", 1, {p_90951}, 2))}; invoke(t234994, NM(12), SITE(152877), t234995, uint32_t(1)); }); });
(void)({ const Value t234996 = p_90951; ({ const Value t234997[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(14807), TX(3888), Value(0.0), Value(0.012)}; invoke(t234996, NM(313), SITE(152878), t234997, uint32_t(8)); }); });
(void)({ const Value t234998 = p_90951; ({ const Value t234999[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(790), {Value(1.0)})}; invoke(t234998, NM(907), SITE(152879), t234999, uint32_t(5)); }); });
(void)({ const Value t235000 = p_90951; ({ const Value t235001[] = {Value(0.18), Value(0.335), Value(0.012), TX(14808)}; invoke(t235000, NM(133), SITE(152880), t235001, uint32_t(4)); }); });
return undefined;
}
// function 146408
Value w16838(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91046 = c[0]; 
const Value t235294 = c2_91046; needObject(t235294); Value P14_91047 = get(t235294, NM(99), SITE(153030)); Value V3_91048 = get(t235294, NM(2067), SITE(153031)); Value X_91049 = get(t235294, NM(300), SITE(153032)); Value s2_91050 = get(t235294, NM(283), SITE(153033)); Value t_91051 = get(t235294, NM(89), SITE(153034)); Value tube7_91052 = ({ const Value t235295[] = {get(P14_91047, NM(349), SITE(153035)), TX(3908)}; call(G.has7_4520, undefined, t235295, uint32_t(2)); }); double o_91053 = (truthy(get(s2_91050, NM(3679), SITE(153037))) ? 0.0 : (truthy(get(s2_91050, NM(2075), SITE(153036))) ? ((std::sin((num(t_91051) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_91052)) {
{
for (Walk t235296(listed({Value((num(get(P14_91047, NM(127), SITE(153038))) - 1.15)), add(get(P14_91047, NM(127), SITE(153039)), Value(1.15))})); t235296.next();) { Value m3_91054 = t235296.now();
(void)({ const Value t235297 = get(c2_91046, NM(702), SITE(153040)); ({ const Value t235298[] = {({ const Value t235299[] = {m3_91054}; call(X_91049, undefined, t235299, uint32_t(1)); }), Value(({ Value t235301 = get(V3_91048, NM(808), SITE(153041)); (num(t235301) - ({ double t235300 = (G.HIGH7_4512 - 0.06); (t235300 * num(get(V3_91048, NM(88), SITE(153042)))); })); })), Value(function(w16839, "", 1, {Value(o_91053)}, 2))}; invoke(t235297, NM(6), SITE(153043), t235298, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t235302 = get(c2_91046, NM(702), SITE(153044)); ({ const Value t235303[] = {({ const Value t235304[] = {get(P14_91047, NM(383), SITE(153045))}; call(X_91049, undefined, t235304, uint32_t(1)); }), Value(({ Value t235306 = get(V3_91048, NM(808), SITE(153046)); (num(t235306) - ({ double t235305 = G.HIGH7_4512; (t235305 * num(get(V3_91048, NM(88), SITE(153047)))); })); })), Value(function(w16840, "", 1, {Value(o_91053), t_91051, s2_91050}, 2))}; invoke(t235302, NM(6), SITE(153048), t235303, uint32_t(3)); }); });
return undefined;
}
// function 146763
Value w16921(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147086
Value w16966(const Call& c) { (void)c;     Value c2_91348 = c[0]; 
{ double n3_91349 = 0.0;
for (; (n3_91349 < 9.0); (n3_91349 = (n3_91349 + 1.0))) {
{
Value u_91350 = ({ Value t236221 = get(c2_91348, NM(89), SITE(153681)); f22(t236221, 0.05, n3_91349, Value(9.0), undefined); });
(void)({ const Value t236222 = get(c2_91348, NM(702), SITE(153682)); ({ const Value t236223[] = {({ const Value t236224 = c2_91348; ({ const Value t236225[] = {Value(({ double t236228 = ({ double t236226 = (num(get(get(c2_91348, NM(99), SITE(153683)), NM(127), SITE(153684))) - 0.9); (t236226 + (n3_91349 * 0.22)); }); (t236228 + (0.1 * std::sin(num(({ Value t236227 = get(c2_91348, NM(89), SITE(153685)); add(t236227, Value(n3_91349)); }))))); }))}; invoke(t236224, NM(300), SITE(153686), t236225, uint32_t(1)); }); }), Value(({ Value t236230 = get(get(c2_91348, NM(2067), SITE(153687)), NM(33), SITE(153688)); (num(t236230) - ({ double t236229 = (0.4 + (num(u_91350) * 1.7)); (t236229 * num(get(get(c2_91348, NM(2067), SITE(153689)), NM(88), SITE(153690)))); })); })), Value(function(w16967, "", 1, {u_91350}, 2))}; invoke(t236222, NM(6), SITE(153691), t236223, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148912
Value w17130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91803 = c[0]; 
const Value t237129 = c2_91803; needObject(t237129); Value P14_91804 = get(t237129, NM(99), SITE(154262)); Value G14_91805 = get(t237129, NM(540), SITE(154263)); Value r_91806 = get(get(G14_91805, NM(473), SITE(154264)), NM(313), SITE(154265)); Value a2_91807 = add(get(P14_91804, NM(562), SITE(154266)), Value(0.5)); double v_91808 = 1.5; Value w_91809 = ({ const Value t237130[] = {TX(2705), get(P14_91804, NM(562), SITE(154267))}; construct(G.Way2_4397, t237130, uint32_t(2)); }); double stop2_91810 = ((num(get(P14_91804, NM(422), SITE(154268))) - num(r_91806)) - 0.05);

double hit2_91812 = 0.0;
while (((hit2_91812 < 6.0) && less(f17131(Value(hit2_91812), a2_91807, v_91808), Value(stop2_91810), 0))) {
(void)(hit2_91812 = (hit2_91812 + 0.01));
}
(void)({ const Value t237141 = ({ const Value t237139 = ({ const Value t237137 = ({ const Value t237135 = ({ const Value t237133 = ({ const Value t237131 = w_91809; ({ const Value t237132[] = {Value(1.0)}; invoke(t237131, NM(117), SITE(154269), t237132, uint32_t(1)); }); }); ({ const Value t237134[] = {TX(937), Value(0.9)}; invoke(t237133, NM(899), SITE(154270), t237134, uint32_t(2)); }); }); ({ const Value t237136[] = {Value(Jmin((stop2_91810 - 0.5), (num(get(P14_91804, NM(422), SITE(154271))) - 0.9))), Value(1.9), made(SHAPE(181), {Value(1.0)})}; invoke(t237135, NM(895), SITE(154272), t237136, uint32_t(3)); }); }); ({ const Value t237138[] = {TX(318), Value(1.0)}; invoke(t237137, NM(899), SITE(154273), t237138, uint32_t(2)); }); }); ({ const Value t237140[] = {get(P14_91804, NM(562), SITE(154274)), Value(1.0)}; invoke(t237139, NM(895), SITE(154275), t237140, uint32_t(2)); }); }); invoke(t237141, NM(85), SITE(154276), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91809, NM(89), SITE(154277)), listed({listed({Value(0.5), TX(2705), TX(15043)})}), listed({listed({Value(0.0), TX(4088), Value(0.0), Value(0.4), Value(hit2_91812)}), listed({Value(hit2_91812), TX(4129), Value(0.0), Value(1.0)})}), Value(function(w17132, "at", 1, {Value(stop2_91810), P14_91804, w_91809, r_91806, G14_91805, a2_91807, c2_91803, Value(v_91808)}, 0))});
}
// takes 149593
Value w17257(const Call& c) { Globals& G = *now_; (void)c;     Value I2_92137 = c[0]; Value k_92138 = c[1]; 
return (truthy(element(G.NAMES11_4674, k_92138)) ? ({ const Value t238012 = element(G.NAMES11_4674, k_92138); ({ const Value t238013[] = {Value(function(w17258, "", 1, {I2_92137}, 2))}; invoke(t238012, NM(4), SITE(155009), t238013, uint32_t(1)); }); }) : ({ const Value t238016 = ({ const Value t238014 = global(NM(2), SITE(155010)); ({ const Value t238015[] = {I2_92137}; invoke(t238014, NM(557), SITE(155011), t238015, uint32_t(1)); }); }); ({ const Value t238017[] = {Value(function(w17259, "", 1, {k_92138}, 2))}; invoke(t238016, NM(4), SITE(155012), t238017, uint32_t(1)); }); }));
}
// state 150250
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_92403 = ({ const Value t239107 = ({ Value t239104; t239104 = ({ const Value t239105 = get(self, NM(2052), SITE(156107)); const Value t239106 = get(t239105, NM(916), SITE(156108)); if (t239106.none()) goto L239103; call(t239106, t239105, nullptr, uint32_t(0)); }); L239103: t239104; }); truthy(t239107) ? t239107 : construct(global(NM(625), SITE(156109)), nullptr, uint32_t(0)); }); Value q2_92404 = get(self, NM(659), SITE(156110)); Value v_92405 = get(self, NM(321), SITE(156111)); Value w_92406 = get(self, NM(1042), SITE(156112)); Value r_92407 = get(v_92405, NM(1411), SITE(156113)); Value t_92408 = get(self, NM(89), SITE(156114)); Value touch2_92409 = Value(function(w17358, "touch2", 1, {t_92408, self}, 2)); Value s2_92410 = ({ Obj* t239108 = object(8); t239108->put(NM(89), t_92408); t239108->put(NM(2087), d_92403); t239108->put(NM(292), ({ Value t239111 = ({ const Value t239109 = d_92403; invoke(t239109, NM(1280), SITE(156115), nullptr, uint32_t(0)); }); add(t239111, Value((num(({ const Value t239110 = d_92403; invoke(t239110, NM(1281), SITE(156116), nullptr, uint32_t(0)); })) / 60.0))); })); t239108->put(NM(603), ({ const Value t239112[] = {({ const Value t239113 = get(q2_92404, NM(1319), SITE(156117)); truthy(t239113) ? t239113 : Value(1.0); }), get(q2_92404, NM(1789), SITE(156118))}; call(G.wetOf_4650, undefined, t239112, uint32_t(2)); })); t239108->put(NM(1317), ({ const Value t239114[] = {get(q2_92404, NM(1789), SITE(156119))}; call(G.season4_4649, undefined, t239114, uint32_t(1)); })); t239108->put(NM(304), get(v_92405, NM(304), SITE(156120))); t239108->put(NM(2031), get(v_92405, NM(2031), SITE(156121))); copyInto(t239108, w_92406); Value{t239108}; });
if (truthy(({ Value t239115 = G.PLACE3_4597; element(t239115, get(self, NM(534), SITE(156122))); }))) {
(void)({ const Value t239116 = global(NM(2), SITE(156123)); ({ const Value t239117[] = {s2_92410, ({ Value t239119; t239119 = ({ const Value t239121 = ({ Value t239120 = G.PLACE3_4597; element(t239120, get(self, NM(534), SITE(156124))); }); const Value t239122 = get(t239121, NM(633), SITE(156125)); if (t239122.none()) goto L239118; ({ const Value t239123[] = {self, s2_92410, r_92407, touch2_92409, Value(function(w17359, "", 1, {self}, 2))}; call(t239122, t239121, t239123, uint32_t(5)); }); }); L239118: t239119; })}; invoke(t239116, NM(542), SITE(156126), t239117, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(534), SITE(156127)), TX(2705))) {
(void)({ const Value t239124 = global(NM(2), SITE(156128)); ({ const Value t239125[] = {s2_92410, made(SHAPE(2430), {({ const Value t239126[] = {get(q2_92404, NM(302), SITE(156129))}; call(G.fires_3721, undefined, t239126, uint32_t(1)); }), Value(equal(r_92407, TX(3499))), (equal(r_92407, TX(15091)) ? TX(674) : null), Value(equal(r_92407, TX(1765))), (equal(r_92407, TX(15092)) ? get(q2_92404, NM(2033), SITE(156130)) : null), (equal(r_92407, TX(15094)) ? TX(15093) : get(w_92406, NM(259), SITE(156131))), (equal(r_92407, TX(15095)) ? ({ Obj* t239127 = object(2); copyInto(t239127, get(q2_92404, NM(572), SITE(156132))); t239127->put(NM(89), Value(14.0)); Value{t239127}; }) : null), ({ Obj* t239128 = object(4); t239128->put(NM(80), get(q2_92404, NM(302), SITE(156133))); t239128->put(NM(2665), get(q2_92404, NM(999), SITE(156134))); t239128->put(NM(343), Value((equal(get(q2_92404, NM(302), SITE(156135)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t239128, (truthy(({ const bool t239129 = equal(r_92407, TX(15096)); !t239129 ? Value(t239129) : get(q2_92404, NM(1284), SITE(156137)); })) ? made(SHAPE(2431), {get(q2_92404, NM(1284), SITE(156136))}) : Value(0.0))); Value{t239128}; }), Value(equal(r_92407, TX(15097))), Value(equal(r_92407, TX(15097))), Value(equal(r_92407, TX(15098))), Value((less(({ const Value t239130[] = {TX(3506)}; call(touch2_92409, undefined, t239130, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t239131[] = {TX(3506)}; call(touch2_92409, undefined, t239131, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t239132[] = {TX(3506)}; call(touch2_92409, undefined, t239132, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t239133[] = {TX(3502)}; call(touch2_92409, undefined, t239133, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t239137 = ({ Value t239135; t239135 = ({ const Value t239136 = get(get(self, NM(1296), SITE(156138)), NM(2191), SITE(156139)); if (t239136.none()) goto L239134; get(t239136, NM(304), SITE(156140)); }); L239134: t239135; }); truthy(t239137) ? t239137 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t239142 = ({ Value t239140; t239140 = ({ const Value t239141 = get(get(self, NM(1296), SITE(156141)), NM(3720), SITE(156142)); if (t239141.none()) goto L239139; get(t239141, NM(304), SITE(156143)); }); L239139: t239140; }); truthy(t239142) ? t239142 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t239138[] = {TX(15099)}; call(touch2_92409, undefined, t239138, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_92408) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t239146 = ({ Value t239144; t239144 = ({ const Value t239145 = get(get(self, NM(1296), SITE(156144)), NM(3721), SITE(156145)); if (t239145.none()) goto L239143; get(t239145, NM(304), SITE(156146)); }); L239143: t239144; }); truthy(t239146) ? t239146 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t239147[] = {TX(15088)}; call(touch2_92409, undefined, t239147, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t239151 = ({ Value t239149; t239149 = ({ const Value t239150 = get(get(self, NM(1296), SITE(156147)), NM(1665), SITE(156148)); if (t239150.none()) goto L239148; get(t239150, NM(304), SITE(156149)); }); L239148: t239149; }); truthy(t239151) ? t239151 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t239152[] = {TX(3489)}; call(touch2_92409, undefined, t239152, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2570), SITE(156150)), (({ Value t239158 = ({ Value t239155; t239155 = ({ const Value t239156 = get(get(self, NM(2340), SITE(156158)), NM(277), SITE(156159)); if (t239156.none()) goto L239154; get(t239156, NM(1319), SITE(156160)); }); L239154: t239155; }); equal(t239158, ({ const Value t239157 = get(q2_92404, NM(1319), SITE(156161)); truthy(t239157) ? t239157 : Value(0.0); })); }) ? get(({ const Value t239153[] = {get(get(get(self, NM(2340), SITE(156151)), NM(277), SITE(156152)), NM(302), SITE(156153)), get(get(get(self, NM(2340), SITE(156154)), NM(277), SITE(156155)), NM(999), SITE(156156))}; call(G.paintOf2_1096, undefined, t239153, uint32_t(2)); }), NM(127), SITE(156157)) : null)})}; invoke(t239124, NM(542), SITE(156162), t239125, uint32_t(2)); }); });
} else {
(void)({ const Value t239159 = global(NM(2), SITE(156163)); ({ const Value t239160[] = {s2_92410, made(SHAPE(2432), {(equal(r_92407, TX(15100)) ? get(q2_92404, NM(1284), SITE(156164)) : null), Value((equal(r_92407, TX(15101)) ? 1.0 : 0.0)), (equal(r_92407, TX(15102)) ? Value(1.0) : get(w_92406, NM(2044), SITE(156165))), Value(equal(r_92407, TX(3492))), Value(equal(r_92407, TX(827))), Value(equal(r_92407, TX(15103))), Value(equal(r_92407, TX(15104))), Value(equal(r_92407, TX(15105))), Value(equal(r_92407, TX(15104))), Value(equal(r_92407, TX(15105))), Value(!truthy(double(i32(num(({ const Value t239164 = ({ Value t239162; t239162 = ({ const Value t239163 = get(get(self, NM(1296), SITE(156166)), NM(2191), SITE(156167)); if (t239163.none()) goto L239161; get(t239163, NM(304), SITE(156168)); }); L239161: t239162; }); truthy(t239164) ? t239164 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t239165[] = {TX(921)}; call(touch2_92409, undefined, t239165, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t239167; t239167 = ({ const Value t239168 = get(self, NM(2756), SITE(156169)); if (t239168.none()) goto L239166; ({ const Value t239169[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t239168, NM(8), SITE(156170), t239169, uint32_t(1)); }); }); L239166: t239167; })) ? 0.06 : 0.0))})}; invoke(t239159, NM(542), SITE(156171), t239160, uint32_t(2)); }); });
}
}
return s2_92410;
}
// still 150425
Value w17386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92516 = c[0]; Value w_92517 = c[1]; Value h4_92518 = c[2]; Value d_92519 = c[3]; Value z_92520 = c[4]; Value ox_92521 = c[5]; Value oy_92522 = c[6]; Value s2_92523 = c[7]; Value a2_92524 = c[8]; 
Value key7_92525 = ({ const Value t239520 = listed({get(self, NM(534), SITE(156477)), get(s2_92523, NM(2030), SITE(156478)), get(s2_92523, NM(2034), SITE(156479)), get(s2_92523, NM(259), SITE(156480)), get(s2_92523, NM(2033), SITE(156481)), get(s2_92523, NM(2045), SITE(156482)), get(s2_92523, NM(2044), SITE(156483)), get(s2_92523, NM(2028), SITE(156484)), get(s2_92523, NM(2031), SITE(156485)), ({ Value t239509; t239509 = ({ const Value t239510 = get(s2_92523, NM(2029), SITE(156486)); if (t239510.none()) goto L239508; get(t239510, NM(2126), SITE(156487)); }); L239508: t239509; }), ({ Value t239512; t239512 = ({ const Value t239513 = get(s2_92523, NM(2029), SITE(156488)); if (t239513.none()) goto L239511; get(t239513, NM(414), SITE(156489)); }); L239511: t239512; }), ({ Value t239515; t239515 = ({ const Value t239517 = ({ Value t239516 = G.PLACE3_4597; element(t239516, get(self, NM(534), SITE(156490))); }); if (t239517.none()) goto L239514; const Value t239518 = get(t239517, NM(341), SITE(156491)); if (t239518.none()) goto L239514; ({ const Value t239519[] = {s2_92523}; call(t239518, t239517, t239519, uint32_t(1)); }); }); L239514: t239515; })}); invoke(t239520, NM(42), SITE(156492), nullptr, uint32_t(0)); }); Value make6_92526 = Value(function(w17387, "make6", 3, {w_92517, d_92519, h4_92518, s2_92523, self}, 2));
if (!equal(get(get(self, NM(3708), SITE(156493)), NM(341), SITE(156494)), key7_92525)) {
(void)({ const Value t239521 = made(SHAPE(2435), {key7_92525}); set(self, NM(3708), t239521, SITE(156495)); t239521; });
}
if (!truthy(get(get(self, NM(3708), SITE(156496)), NM(297), SITE(156497)))) {
(void)({ Value t239524 = get(self, NM(3708), SITE(156498)); ({ const Value t239523 = ({ const Value t239522[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_92526, undefined, t239522, uint32_t(3)); }); set(t239524, NM(297), t239523, SITE(156499)); t239523; }); });
}
if (equal(z_92520, Value(1.0))) {
{
(void)({ const Value t239525 = x_92516; ({ const Value t239526[] = {get(get(self, NM(3708), SITE(156500)), NM(297), SITE(156501)), Value(0.0), Value(0.0), w_92517, h4_92518}; invoke(t239525, NM(329), SITE(156502), t239526, uint32_t(5)); }); });
return undefined;
}
}
Value at11_92527 = ({ const Value t239527 = listed({z_92520, ox_92521, oy_92522}); invoke(t239527, NM(42), SITE(156503), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239528 = get(get(self, NM(1313), SITE(156504)), NM(636), SITE(156505)); !truthy(t239528) ? t239528 : Value(!equal(get(get(self, NM(3708), SITE(156506)), NM(6), SITE(156507)), at11_92527)); }))) {
{
(void)({ Value t239531 = get(self, NM(3708), SITE(156508)); ({ const Value t239530 = ({ const Value t239529[] = {z_92520, ox_92521, oy_92522}; call(make6_92526, undefined, t239529, uint32_t(3)); }); set(t239531, NM(346), t239530, SITE(156509)); t239530; }); });
(void)({ const Value t239532 = at11_92527; set(get(self, NM(3708), SITE(156510)), NM(6), t239532, SITE(156511)); t239532; });
}
}
if (truthy(({ const bool t239533 = equal(get(get(self, NM(3708), SITE(156512)), NM(6), SITE(156513)), at11_92527); !t239533 ? Value(t239533) : get(get(self, NM(1313), SITE(156514)), NM(636), SITE(156515)); }))) {
(void)({ const Value t239534 = x_92516; ({ const Value t239535[] = {get(get(self, NM(3708), SITE(156516)), NM(346), SITE(156517)), Value(0.0), Value(0.0), w_92517, h4_92518}; invoke(t239534, NM(329), SITE(156518), t239535, uint32_t(5)); }); });
} else {
(void)({ const Value t239536 = x_92516; ({ const Value t239537[] = {get(get(self, NM(3708), SITE(156519)), NM(297), SITE(156520)), ox_92521, oy_92522, Value((num(w_92517) * num(z_92520))), Value((num(h4_92518) * num(z_92520)))}; invoke(t239536, NM(329), SITE(156521), t239537, uint32_t(5)); }); });
}
return undefined;
}
// engineOf 150566
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value k_92609 = c[0]; 
return ({ Value t239752; t239752 = ({ const Value t239753 = element(G.KITS_158, k_92609); if (t239753.none()) goto L239751; get(t239753, NM(1780), SITE(156732)); }); L239751: t239752; });
}
// function 150604
Value w17427(const Call& c) { (void)c;   const Value c2_92622 = c.fn->held_()[0];  Value q2_92629 = c[0]; 
return Value(({ Value t239848 = get(q2_92629, NM(302), SITE(156828)); equal(t239848, get(c2_92622, NM(302), SITE(156829))); }));
}
// function 150908
Value w17491(const Call& c) { (void)c;   const Value G14_92794 = c.fn->held_()[0]; const Value m3_92795 = c.fn->held_()[1]; const Value t_92796 = c.fn->held_()[2];  Value p_92799 = c[0]; 
return f5258(p_92799, G14_92794, m3_92795, t_92796);
}
// function 150950
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92814 = c[0]; 
(void)({ const Value t240240 = p2_92814; ({ const Value t240241[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(2399), Value(0.012)}; invoke(t240240, NM(133), SITE(157189), t240241, uint32_t(6)); }); });
(void)({ const Value t240242 = p2_92814; ({ const Value t240243[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3561), Value(0.02)}; invoke(t240242, NM(330), SITE(157190), t240243, uint32_t(3)); }); });
(void)({ const Value t240244 = p2_92814; ({ const Value t240245[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(2399), Value(0.016)}; invoke(t240244, NM(330), SITE(157191), t240245, uint32_t(3)); }); });
(void)({ const Value t240246 = p2_92814; ({ const Value t240247[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3851), G.INK15_4699, Value(0.01)}; invoke(t240246, NM(313), SITE(157192), t240247, uint32_t(7)); }); });
return undefined;
}
// function 151475
Value w17576(const Call& c) { (void)c;   const Value r_92980 = c.fn->held_()[0]; const Value col_92981 = c.fn->held_()[1]; const Value al_92982 = c.fn->held_()[2]; const Value n3_92983 = c.fn->held_()[3];  Value x_92984 = c[0]; Value k_92985 = c[1]; 
return f191(x_92984, Value(0.0), Value(0.0), (num(r_92980) * num(k_92985)), col_92981, al_92982, n3_92983);
}
// function 151901
Value w17627(const Call& c) { (void)c;   const Value p_93260 = c.fn->held_()[0];  Value q2_93278 = c[0]; Value n3_93279 = c[1]; 
(void)({ const Value t241335 = p_93260; ({ const Value t241336[] = {get(q2_93278, NM(361), SITE(157841)), Value((num(lengthOf(get(q2_93278, NM(1361), SITE(157842)), SITE(157843))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t241335, NM(82), SITE(157844), t241336, uint32_t(4)); }); });
(void)({ const Value t241337 = p_93260; ({ const Value t241338[] = {get(q2_93278, NM(302), SITE(157845)), get(q2_93278, NM(0), SITE(157846)), Value(0.0), Value(1.0), made(SHAPE(739), {get(q2_93278, NM(999), SITE(157847)), Value(2.0)})}; invoke(t241337, NM(907), SITE(157848), t241338, uint32_t(5)); }); });
return undefined;
}
// on 151918
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93286 = c[0]; Value n3_93287 = c[1]; 
return Value(({ Value t241354 = ({ const Value t241352[] = {get(c2_93286, NM(89), SITE(157859)), element(G.LOTS3_4788, n3_93287), add(element(G.LOTS3_4788, n3_93287), Value(0.16))}; call(G.st_4754, undefined, t241352, uint32_t(3)); }); (num(t241354) * (0.8 + (0.2 * num(({ const Value t241353[] = {get(c2_93286, NM(89), SITE(157860)), add(element(G.LOTS3_4788, n3_93287), Value(0.1)), add(element(G.LOTS3_4788, n3_93287), Value(1.3))}; call(G.st_4754, undefined, t241353, uint32_t(3)); }))))); }));
}
// function 152142
Value w17661(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93403 = c.fn->held_()[0]; const Value p_93402 = c.fn->held_()[1];  Value s2_93406 = c[0]; Value n3_93407 = c[1]; 
Value o_93408 = ({ const Value t241748 = G.bank5_4800; ({ const Value t241749[] = {c2_93403, n3_93407}; invoke(t241748, NM(496), SITE(158112), t241749, uint32_t(2)); }); }); Value q2_93409 = ({ const Value t241750 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t241751[] = {Value(function(w17662, "", 2, {o_93408}, 2))}; invoke(t241750, NM(41), SITE(158113), t241751, uint32_t(1)); }); });
(void)({ const Value t241752 = p_93402; ({ const Value t241753[] = {s2_93406, Value(((-1.32) + (num(n3_93407) * 0.88))), Value(2.98), Value(0.72), glue({TX(1967), q2_93409, TX(43)})}; invoke(t241752, NM(89), SITE(158114), t241753, uint32_t(5)); }); });
if (less(o_93408, Value(0.01), 1)) {
(void)({ const Value t241754 = p_93402; ({ const Value t241755[] = {Value(((-1.32) + (num(n3_93407) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_93408)))}; invoke(t241754, NM(78), SITE(158115), t241755, uint32_t(5)); }); });
}
return undefined;
}
// settle 152441
Value w17697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242112 = ({ const Value t242111 = self; invoke(t242111, NM(1440), SITE(158433), nullptr, uint32_t(0)); }); set(self, NM(1313), t242112, SITE(158434)); t242112; });
(void)({ const double t242113 = 1.0; set(get(self, NM(1102), SITE(158435)), NM(688), Value(t242113), SITE(158436)); t242113; });
for (Walk t242114(listed({TX(2783), TX(2782), TX(2785)})); t242114.next();) { Value k_93493 = t242114.now();
(void)({ Value t242116 = get(self, NM(3341), SITE(158438)); ({ const double t242115 = (equal(k_93493, get(self, NM(84), SITE(158437))) ? 1.0 : 0.0); put(t242116, k_93493, Value(t242115)); t242115; }); });
}
(void)({ const Value t242117 = self; ({ const Value t242118[] = {Value(true)}; invoke(t242117, NM(3746), SITE(158439), t242118, uint32_t(1)); }); });
return undefined;
}
// place 152540
Value w17710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93546 = c[0]; 
const Value t242232 = self; needObject(t242232); Value L2_93547 = get(t242232, NM(97), SITE(158583)); Value pd_93548 = get(t242232, NM(3747), SITE(158584)); Value q2_93549 = element(G.PLACES7_4801, id_93546); Value b_93550 = ({ const Value t242233 = q2_93549; ({ const Value t242234[] = {get(L2_93547, NM(321), SITE(158585)), get(self, NM(285), SITE(158586))}; invoke(t242233, NM(259), SITE(158587), t242234, uint32_t(2)); }); }); double z_93551 = (equal(id_93546, TX(2782)) ? 0.6 : 1.0); double k_93552 = (num(get(L2_93547, NM(3748), SITE(158588))) * num(pd_93548)); double hi_93553 = ({ double t242238 = G.HIGH8_4757; Jmin(t242238, ((({ double t242237 = ({ double t242236 = ({ Value t242235 = get(get(L2_93547, NM(2490), SITE(158589)), NM(103), SITE(158590)); (num(t242235) / num(get(L2_93547, NM(449), SITE(158591)))); }); Jmax(t242236, num((truthy(get(self, NM(565), SITE(158593))) ? Value(0.0) : get(L2_93547, NM(807), SITE(158592))))); }); (t242237 / num(get(L2_93547, NM(3748), SITE(158594)))); }) / z_93551) + 0.3)); }); double lo_93554 = ({ double t242239 = G.DEEP5_4758; Jmax(t242239, (((-num(get(L2_93547, NM(3076), SITE(158595)))) / z_93551) - 0.3)); }); Value c2_93555 = ({ const Value t242240 = self; ({ const Value t242241[] = {Value((({ Value t242242 = element(b_93550, 1.0); (num(t242242) - num(element(b_93550, 0.0))); }) * k_93552)), Value(((hi_93553 - lo_93554) * k_93552))}; invoke(t242240, NM(1468), SITE(158596), t242241, uint32_t(2)); }); }); Value x_93556 = ({ const Value t242243 = c2_93555; ({ const Value t242244[] = {TX(454)}; invoke(t242243, NM(722), SITE(158597), t242244, uint32_t(1)); }); }); Value p_93557 = ({ const Value t242245[] = {x_93556, Value(k_93552)}; construct(G.Pen5_4804, t242245, uint32_t(2)); });
(void)({ const Value t242246 = p_93557; ({ const Value t242247[] = {Value(((-num(element(b_93550, 0.0))) * k_93552)), Value((hi_93553 * k_93552)), Value(function(w17711, "", 1, {q2_93549, b_93550, self}, 2))}; invoke(t242246, NM(6), SITE(158598), t242247, uint32_t(3)); }); });
return made(SHAPE(2476), {c2_93555, b_93550, Value(hi_93553), Value(lo_93554)});
}
// function 152959
Value w17745(const Call& c) { Globals& G = *now_; (void)c;   const Value e_93826 = c.fn->held_()[0];  Value p2_93828 = c[0]; 
return ({ const Value t242949[] = {p2_93828, made(SHAPE(2478), {Value(less(e_93826, Value(0.008), 0)), (less(e_93826, Value(0.008), 0) ? TX(15483) : TX(15217))})}; call(G.tractor_4770, undefined, t242949, uint32_t(2)); });
}
// function 154293
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94604 = c[0]; 
(void)({ const Value t244825 = p3_94604; ({ const Value t244826[] = {Value(0.0), Value(0.07), Value(0.065), TX(15178), G.INK21_4878}; invoke(t244825, NM(133), SITE(160342), t244826, uint32_t(5)); }); });
(void)({ const Value t244827 = p3_94604; ({ const Value t244828[] = {Value(0.0), Value(0.07), Value(0.05), TX(4107), Value(0.0)}; invoke(t244827, NM(133), SITE(160343), t244828, uint32_t(5)); }); });
(void)({ const Value t244829 = p3_94604; ({ const Value t244830[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15722)}; invoke(t244829, NM(313), SITE(160344), t244830, uint32_t(5)); }); });
(void)({ const Value t244831 = p3_94604; ({ const Value t244832[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_4878, Value(0.008)}; invoke(t244831, NM(330), SITE(160345), t244832, uint32_t(3)); }); });
return undefined;
}
// back 155164
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value p_94972 = c[0]; 
(void)({ const Value t245872[] = {p_94972, Value(1.5), Value(0.42)}; call(G.board8_4908, undefined, t245872, uint32_t(3)); });
(void)({ const Value t245873 = p_94972; ({ const Value t245874[] = {Value(0.115), Value(0.3), Value(function(w18089, "", 1, {}, 2))}; invoke(t245873, NM(546), SITE(160735), t245874, uint32_t(3)); }); });
return undefined;
}
// function 155182
Value w18095(const Call& c) { Globals& G = *now_; (void)c;     Value p4_94992 = c[0]; 
(void)({ const Value t245939 = p4_94992; ({ const Value t245940[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15872), G.INK21_4878, Value(0.0025)}; invoke(t245939, NM(284), SITE(160762), t245940, uint32_t(7)); }); });
for (Walk t245941(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t245941.next();) { Value y_94993 = t245941.now();
(void)({ const Value t245942 = p4_94992; ({ const Value t245943[] = {Value(0.0), Value((num(y_94993) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15873), Value(0.002)}; invoke(t245942, NM(162), SITE(160763), t245943, uint32_t(7)); }); });
}
(void)({ const Value t245944 = p4_94992; ({ const Value t245945[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15874), Value(0.006)}; invoke(t245944, NM(330), SITE(160764), t245945, uint32_t(3)); }); });
return undefined;
}
// function 155249
Value w18104(const Call& c) { (void)c;     const Value t245998 = listOf(c[0]); Value t_95010 = element(t245998, 0.0); Value n3_95011 = element(t245998, 1.0); Value v_95012 = element(t245998, 2.0); Value s2_95013 = element(t245998, 3.0); Value b_95014 = element(t245998, 4.0); Value till2_95015 = element(t245998, 5.0); 
return listed({t_95010, n3_95011, Value((num(v_95012) - 3.0)), s2_95013, b_95014, till2_95015});
}
// count 155253
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246000 = get(self, NM(259), SITE(160799)); ({ const bool t245999 = !truthy(get(self, NM(900), SITE(160798))); set(t246000, NM(2250), Value(t245999), SITE(160800)); t245999; }); });
return undefined;
}
// leave 155440
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246242 = get(self, NM(3757), SITE(161055)); invoke(t246242, NM(910), SITE(161056), nullptr, uint32_t(0)); });
return undefined;
}
// draw 155676
Value w18176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_95143 = c[0]; 
Value y_95144 = (truthy(stay_95143) ? ({ Value t246559; t246559 = ({ const Value t246562 = ({ const Value t246560 = get(self, NM(435), SITE(161407)); ({ const Value t246561[] = {TX(15915)}; invoke(t246560, NM(2232), SITE(161408), t246561, uint32_t(1)); }); }); if (t246562.none()) goto L246558; get(t246562, NM(2233), SITE(161409)); }); L246558: t246559; }) : Value(0.0));
(void)({ const Value t246563 = Value(array()); set(self, NM(303), t246563, SITE(161410)); t246563; });
Value s2_95145 = get(self, NM(283), SITE(161411));
Value p_95146 = undefined;
if (!truthy(s2_95145)) {
{
(void)({ const Value t246564 = null; set(self, NM(1639), t246564, SITE(161412)); t246564; });
(void)({ const Value t246565 = get(self, NM(474), SITE(161413)); invoke(t246565, NM(910), SITE(161414), nullptr, uint32_t(0)); });
(void)({ const Value t246566 = get(get(self, NM(435), SITE(161415)), NM(43), SITE(161416)); ({ const Value t246567[] = {TX(1147)}; invoke(t246566, NM(2240), SITE(161417), t246567, uint32_t(1)); }); });
(void)({ const Value t246568 = get(get(self, NM(435), SITE(161418)), NM(43), SITE(161419)); ({ const Value t246569[] = {TX(15916)}; invoke(t246568, NM(573), SITE(161420), t246569, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3757), SITE(161421)), NM(259), SITE(161422)), NM(1746), SITE(161423)))) {
(void)({ const Value t246570 = get(self, NM(435), SITE(161424)); ({ const Value t246571[] = {get(get(self, NM(3757), SITE(161425)), NM(259), SITE(161426))}; invoke(t246570, NM(3765), SITE(161427), t246571, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(623), SITE(161428)), NM(84), SITE(161429)))) {
(void)({ const Value t246572 = get(self, NM(435), SITE(161430)); ({ const Value t246573[] = {get(get(self, NM(623), SITE(161431)), NM(259), SITE(161432))}; invoke(t246572, NM(2208), SITE(161433), t246573, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t246574 = get(get(self, NM(435), SITE(161434)), NM(43), SITE(161435)); ({ const Value t246575[] = {TX(15916)}; invoke(t246574, NM(2240), SITE(161436), t246575, uint32_t(1)); }); });
{
Value v_95148 = ({ const Value t246577 = ({ Arr* t246576 = array(2); t246576->push(s2_95145); spread(t246576, get(self, NM(6), SITE(161437))); const Value t246576r = call(G.view9_6012, undefined, t246576->a, uint32_t(t246576->n)); keep(t246576); t246576r; }); set(self, NM(321), t246577, SITE(161438)); t246577; });
if (!equal(get(v_95148, NM(1845), SITE(161439)), TX(3061))) {
(void)({ const Value t246578 = null; set(self, NM(1921), t246578, SITE(161440)); t246578; });
}
(void)(p_95146 = ({ const Value t246581 = ({ const Value t246580 = element(self, ({ Value t246579 = made(SHAPE(2537), {TX(3796), TX(3369), TX(3061), TX(526), TX(2568), TX(13693), TX(3362), TX(675)}); element(t246579, get(v_95148, NM(1845), SITE(161441))); })); truthy(t246580) ? t246580 : get(self, NM(297), SITE(161442)); }); ({ const Value t246582[] = {self, v_95148}; invoke(t246581, NM(63), SITE(161443), t246582, uint32_t(2)); }); }));
}
Value word3_95147 = (truthy(get(self, NM(1639), SITE(161445))) ? glue({TX(15917), ({ const Value t246583[] = {get(self, NM(1639), SITE(161444))}; call(G.h3_4923, undefined, t246583, uint32_t(1)); }), TX(4446)}) : TX(26));
(void)({ const Value t246584 = null; set(self, NM(1639), t246584, SITE(161446)); t246584; });
(void)({ Value t246592 = get(self, NM(435), SITE(161461)); ({ const Value t246591 = glue({TX(15918), (truthy(get(p_95146, NM(107), SITE(161447))) ? TX(26) : TX(3796)), TX(4409), (truthy(get(p_95146, NM(107), SITE(161451))) ? glue({TX(15919), ({ const Value t246585 = global(NM(2312), SITE(161448)); ({ const Value t246586[] = {get(p_95146, NM(107), SITE(161449))}; invoke(t246585, NM(2313), SITE(161450), t246586, uint32_t(1)); }); }), TX(15920)}) : TX(26)), TX(4381), (truthy(get(p_95146, NM(1309), SITE(161454))) ? glue({TX(15921), ({ const Value t246587[] = {get(p_95146, NM(1829), SITE(161452))}; call(G.h3_4923, undefined, t246587, uint32_t(1)); }), TX(15922)}) : ({ const Value t246588[] = {get(p_95146, NM(1829), SITE(161453))}; call(G.h3_4923, undefined, t246588, uint32_t(1)); })), (truthy(get(p_95146, NM(1640), SITE(161456))) ? glue({TX(15923), ({ const Value t246589[] = {get(p_95146, NM(1640), SITE(161455))}; call(G.h3_4923, undefined, t246589, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(14538), (truthy(s2_95145) ? ({ const Value t246590 = self; invoke(t246590, NM(1882), SITE(161457), nullptr, uint32_t(0)); }) : TX(26)), TX(15925), word3_95147, get(p_95146, NM(31), SITE(161458)), TX(15926), (truthy(get(p_95146, NM(335), SITE(161460))) ? glue({TX(15927), get(p_95146, NM(335), SITE(161459)), TX(4392)}) : TX(26))}); set(t246592, NM(2214), t246591, SITE(161462)); t246591; }); });
{
Value t_95149 = ({ const Value t246593 = get(self, NM(435), SITE(161463)); ({ const Value t246594[] = {TX(15928)}; invoke(t246593, NM(2232), SITE(161464), t246594, uint32_t(1)); }); });
if (truthy(t_95149)) {
{
(void)({ const Value t246595 = t_95149; ({ const Value t246596[] = {get(get(self, NM(3755), SITE(161465)), NM(259), SITE(161466))}; invoke(t246595, NM(2400), SITE(161467), t246596, uint32_t(1)); }); });
(void)({ const Value t246597 = get(self, NM(3755), SITE(161468)); ({ const Value t246598[] = {Value(true)}; invoke(t246597, NM(2147), SITE(161469), t246598, uint32_t(1)); }); });
}
}
}
{
Value t_95150 = ({ const Value t246599 = get(self, NM(435), SITE(161470)); ({ const Value t246600[] = {TX(15929)}; invoke(t246599, NM(2232), SITE(161471), t246600, uint32_t(1)); }); });
if (truthy(t_95150)) {
(void)({ const Value t246601 = t_95150; ({ const Value t246602[] = {get(get(self, NM(85), SITE(161472)), NM(259), SITE(161473))}; invoke(t246601, NM(2400), SITE(161474), t246602, uint32_t(1)); }); });
}
}
{
Value t_95151 = ({ const Value t246603 = get(self, NM(435), SITE(161475)); ({ const Value t246604[] = {TX(15930)}; invoke(t246603, NM(2232), SITE(161476), t246604, uint32_t(1)); }); });
if (truthy(t_95151)) {
(void)({ const Value t246605 = t_95151; ({ const Value t246606[] = {get(get(self, NM(916), SITE(161477)), NM(259), SITE(161478))}; invoke(t246605, NM(2400), SITE(161479), t246606, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(623), SITE(161480)), NM(84), SITE(161481)))) {
(void)({ const Value t246607 = get(self, NM(435), SITE(161482)); ({ const Value t246608[] = {get(get(self, NM(623), SITE(161483)), NM(259), SITE(161484))}; invoke(t246607, NM(2208), SITE(161485), t246608, uint32_t(1)); }); });
}
if (truthy(get(p_95146, NM(474), SITE(161486)))) {
(void)({ const Value t246611 = ({ const Value t246609 = get(self, NM(435), SITE(161487)); ({ const Value t246610[] = {TX(15931)}; invoke(t246609, NM(2232), SITE(161488), t246610, uint32_t(1)); }); }); ({ const Value t246612[] = {get(get(self, NM(474), SITE(161489)), NM(259), SITE(161490))}; invoke(t246611, NM(1298), SITE(161491), t246612, uint32_t(1)); }); });
} else {
(void)({ const Value t246613 = get(self, NM(474), SITE(161492)); invoke(t246613, NM(910), SITE(161493), nullptr, uint32_t(0)); });
}
(void)({ const Value t246614 = get(get(self, NM(435), SITE(161494)), NM(43), SITE(161495)); ({ const Value t246615[] = {TX(1147), Value(!!truthy(get(p_95146, NM(474), SITE(161496))))}; invoke(t246614, NM(44), SITE(161497), t246615, uint32_t(2)); }); });
(void)({ Value t246620 = ({ const Value t246617 = get(self, NM(435), SITE(161498)); ({ const Value t246618[] = {TX(15915)}; invoke(t246617, NM(2232), SITE(161499), t246618, uint32_t(1)); }); }); ({ const Value t246619 = ({ const Value t246616 = y_95144; truthy(t246616) ? t246616 : Value(0.0); }); set(t246620, NM(2233), t246619, SITE(161500)); t246619; }); });
(void)({ const Value t246621 = self; invoke(t246621, NM(3708), SITE(161501), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(609), SITE(161502)))) {
(void)({ const Value t246622 = self; invoke(t246622, NM(866), SITE(161503), nullptr, uint32_t(0)); });
}
return undefined;
}
// purse 155740
Value w18180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95156 = get(self, NM(283), SITE(161538));
return glue({TX(15933), (less(get(s2_95156, NM(861), SITE(161539)), Value(0.0), 0) ? TX(15905) : TX(26)), TX(4409), ({ const Value t246645[] = {get(s2_95156, NM(861), SITE(161540))}; call(G.___4924, undefined, t246645, uint32_t(1)); }), TX(15934), get(s2_95156, NM(1849), SITE(161541)), TX(15935), ({ const Value t246648 = ({ const Value t246646 = global(NM(319), SITE(161542)); ({ const Value t246647[] = {made(SHAPE(14), {Value(G.EVENINGS_4119)}), Value(function(w18181, "", 2, {s2_95156}, 2))}; invoke(t246646, NM(320), SITE(161543), t246647, uint32_t(2)); }); }); ({ const Value t246649[] = {TX(26)}; invoke(t246648, NM(42), SITE(161544), t246649, uint32_t(1)); }); }), TX(15936)});
}
// function 155843
Value w18241(const Call& c) { (void)c;     Value c2_95284 = c[0]; 
return Value(equal(({ Value t247094; t247094 = ({ const Value t247095 = get(c2_95284, NM(899), SITE(161978)); if (t247095.none()) goto L247093; element(t247095, 0.0); }); L247093: t247094; }), TX(3796)));
}
// tuneOf 156057
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value i_95427 = c[0]; 
Value f3_95428 = ({ const Value t247497[] = {element(G.cars5_4936, i_95427)}; call(G.freshTune_4961, undefined, t247497, uint32_t(1)); });
if (truthy(get(G.S36_4958, NM(2158), SITE(162413)))) {
return (equal(i_95427, get(G.S36_4958, NM(302), SITE(162415))) ? ({ const Value t247498 = G.runs3_5127; ({ const Value t247499[] = {f3_95428}; invoke(t247498, NM(1983), SITE(162414), t247499, uint32_t(1)); }); }) : f3_95428);
}
Value t_95429 = ({ Obj* t247500 = object(2); copyInto(t247500, f3_95428); copyInto(t247500, (truthy(get(get(G.S36_4958, NM(2184), SITE(162420)), NM(1983), SITE(162421))) ? ({ const Value t247501 = G.store4_3928; ({ const Value t247502[] = {add(TX(13431), i_95427), Value(object())}; invoke(t247501, NM(325), SITE(162416), t247502, uint32_t(2)); }); }) : made(SHAPE(2199), {({ const Value t247508 = ({ Value t247504; t247504 = ({ const Value t247507 = ({ const Value t247505 = G.store4_3928; ({ const Value t247506[] = {add(TX(13431), i_95427), Value(object())}; invoke(t247505, NM(325), SITE(162417), t247506, uint32_t(2)); }); }); if (t247507.none()) goto L247503; get(t247507, NM(556), SITE(162418)); }); L247503: t247504; }); !t247508.none() ? t247508 : get(f3_95428, NM(556), SITE(162419)); })}))); Value{t247500}; });
if (!truthy(get(get(G.S36_4958, NM(2184), SITE(162422)), NM(556), SITE(162423)))) {
(void)({ const Value t247509 = get(f3_95428, NM(556), SITE(162424)); set(t_95429, NM(556), t247509, SITE(162425)); t247509; });
}
return t_95429;
}
// f2 156333
Value w18335(const Call& c) { (void)c;     Value v_95455 = c[0]; Value t247605 = c[1]; if (t247605.undef()) t247605 = Value(3.0); Value d_95456 = t247605; 
return (looseEqual(v_95455, null) ? TX(26) : ({ const Value t247606 = v_95455; ({ const Value t247607[] = {d_95456}; invoke(t247606, NM(81), SITE(162535), t247607, uint32_t(1)); }); }));
}
// function 157332
Value w18527(const Call& c) { Globals& G = *now_; (void)c;     Value k_95658 = c[0]; 
return ({ const Value t248661 = ({ const Value t248658 = G.TOUCH_5110; ({ const Value t248659[] = {k_95658}; invoke(t248658, NM(401), SITE(163518), t248659, uint32_t(1)); }); }); truthy(t248661) ? t248661 : Value(({ Value t248660 = element(get(G.S36_4958, NM(2222), SITE(163519)), k_95658); equal(t248660, element(G.CONTROLS_4956, k_95658)); })); });
}
// function 157391
Value w18537(const Call& c) { (void)c;   const Value code_95671 = c.fn->held_()[0];  Value c2_95675 = c[0]; 
return Value(!equal(c2_95675, code_95671));
}
// named 157751
Value w18569(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248941 = ({ const Value t248939[] = {TX(4345)}; call(G.__4931, undefined, t248939, uint32_t(1)); }); ({ const Value t248940 = ({ const Value t248937[] = {({ Value t248938 = G.cars5_4936; element(t248938, get(G.S36_4958, NM(302), SITE(163760))); })}; call(G.called_3934, undefined, t248937, uint32_t(1)); }); set(t248941, NM(2172), t248940, SITE(163761)); t248940; }); });
return undefined;
}
// take2 158685
static Sleeper g18688(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_95801 = c[0]; 
{ bool t249364 = false; Value t249363; try {
if (truthy(get(q2_95801, NM(574), SITE(164151)))) {
{
(void)(G.m2_5170 = null);
(void)(G.open9_5171 = Value(0.0));
(void)(G.buf_5173 = Value(array()));
(void)(G.move2_5174 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_95801, NM(567), SITE(164152)))) {
{
(void)(G.m2_5170 = null);
(void)(G.open9_5171 = Value(0.0));
(void)(G.buf_5173 = listed({listed({TX(343), get(get(q2_95801, NM(567), SITE(164153)), NM(304), SITE(164154))})}));
(void)(G.move2_5174 = Value(array()));
if (truthy(get(get(q2_95801, NM(567), SITE(164155)), NM(432), SITE(164156)))) {
(void)({ const Value t249365[] = {Value(1000000000.0)}; call(G.from2_3545, undefined, t249365, uint32_t(1)); });
}
{ bool t249368 = false; Value t249367; try {
if (truthy(({ const Value t249369 = get(global(NM(3802), SITE(164157)), NM(3803), SITE(164158)); !truthy(t249369) ? t249369 : get(global(NM(3802), SITE(164159)), NM(3731), SITE(164160)); }))) {
(void)(co_await Wait{({ const Value t249370 = global(NM(1742), SITE(164161)); ({ const Value t249371[] = {({ const Value t249372 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t249373[] = {Value(function(w18689, "", 1, {}, 2))}; invoke(t249372, NM(41), SITE(164162), t249373, uint32_t(1)); }); })}; invoke(t249370, NM(396), SITE(164163), t249371, uint32_t(1)); }); })});
}
}
 catch (Thrown& t249366) { t249368 = true; t249367 = t249366.v; } if (t249368) { 
} }
(void)(G.m2_5170 = ({ const Value t249374[] = {get(q2_95801, NM(567), SITE(164164)), G.say4_5176}; construct(G.Maker_3547, t249374, uint32_t(2)); }));
(void)call(G.send_5177, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t249375 = get(q2_95801, NM(6), SITE(164165)); !truthy(t249375) ? t249375 : G.m2_5170; }))) {
(void)({ const Value t249376 = G.m2_5170; ({ const Value t249377[] = {get(q2_95801, NM(6), SITE(164166))}; invoke(t249376, NM(6), SITE(164167), t249377, uint32_t(1)); }); });
}
if (truthy(({ const Value t249378 = get(q2_95801, NM(907), SITE(164168)); !truthy(t249378) ? t249378 : G.m2_5170; }))) {
(void)({ const Value t249379 = G.m2_5170; ({ const Value t249380[] = {get(q2_95801, NM(907), SITE(164169))}; invoke(t249379, NM(907), SITE(164170), t249380, uint32_t(1)); }); });
}
if (truthy(({ const Value t249381 = get(q2_95801, NM(432), SITE(164171)); !truthy(t249381) ? t249381 : G.m2_5170; }))) {
{
(void)({ const Value t249382 = G.m2_5170; ({ const Value t249383[] = {get(get(q2_95801, NM(432), SITE(164172)), NM(310), SITE(164173))}; invoke(t249382, NM(605), SITE(164174), t249383, uint32_t(1)); }); });
(void)({ const Value t249384 = G.m2_5170; ({ const Value t249385[] = {get(q2_95801, NM(432), SITE(164175))}; invoke(t249384, NM(3804), SITE(164176), t249385, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5179, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249362) { t249364 = true; t249363 = t249362.v; } if (t249364) { Value e_95804 = t249363;
(void)({ const Value t249386[] = {listed({listed({TX(12614), ({ Value t249390 = add(get(e_95804, NM(2311), SITE(164178)), TX(335)); add(t249390, ({ const Value t249388 = ({ const Value t249387 = get(e_95804, NM(1466), SITE(164179)); truthy(t249387) ? t249387 : TX(26); }); ({ const Value t249389[] = {Value(0.0), Value(500.0)}; invoke(t249388, NM(358), SITE(164180), t249389, uint32_t(2)); }); })); })})})}; call(global(NM(2299), SITE(164177)), undefined, t249386, uint32_t(1)); });
} }
co_return undefined;
}
Value w18688(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18688(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f201, "shadows.js:27 out7"},
{(const void*)f320, "germanydom.js:35 narrow"},
{(const void*)f545, "roadfine.js:63 rider"},
{(const void*)f672, "wildkin.js:99 part"},
{(const void*)g831, "stationlocal.js:49 function"}, {(const void*)w831, "stationlocal.js:49 function"},
{(const void*)g886, "stationlocal.js:80 function"}, {(const void*)w886, "stationlocal.js:80 function"},
{(const void*)g906, "stationlocal.js:94 function"}, {(const void*)w906, "stationlocal.js:94 function"},
{(const void*)w992, "stationlocal.js:146 n"},
{(const void*)w1020, "stationlocal.js:161 function"},
{(const void*)g1022, "stationlocal.js:162 function"}, {(const void*)w1022, "stationlocal.js:162 function"},
{(const void*)w1185, "stationrest.js:45 function"},
{(const void*)g1283, "stationmoonrest.js:34 function"}, {(const void*)w1283, "stationmoonrest.js:34 function"},
{(const void*)w1303, "stationmoonrest.js:41 function"},
{(const void*)w1339, "stationmoon.js:17 function"},
{(const void*)w1404, "stationway.js:28 function"},
{(const void*)f1433, "africabeasts.js:93 leg3"},
{(const void*)w1555, "carart.js:1296 function"},
{(const void*)f1629, "roadcut.js:11 cutface"},
{(const void*)w1782, "cloudpaint.js:98 anvil"},
{(const void*)f1833, "weather.js:189 pace"},
{(const void*)w1861, "light.js:128 function"},
{(const void*)f1872, "lightview.js:26 halo2"},
{(const void*)f1873, "lightview.js:28 cone"},
{(const void*)f1880, "roadview.js:129 lightning"},
{(const void*)f1923, "roadview.js:337 foam"},
{(const void*)f1933, "roadview.js:354 pave2"},
{(const void*)w1990, "roadview.js:458 function"},
{(const void*)w2078, "roadview.js:639 function"},
{(const void*)f2128, "roadview.js:172 sees3"},
{(const void*)f2287, "stop.js:17 verge5"},
{(const void*)w2291, "stop.js:32 function"},
{(const void*)f2298, "stop.js:55 r"},
{(const void*)f2347, "asiaview.js:153 sand"},
{(const void*)f2394, "japankit.js:144 path4"},
{(const void*)f2433, "japantokyo.js:55 skyline2"},
{(const void*)w2536, "japantokyo.js:224 function"},
{(const void*)f2628, "mooncity.js:95 P14"}, {(const void*)w2628, "mooncity.js:95 P14"},
{(const void*)w2639, "mooncity.js:106 function"},
{(const void*)f2703, "mooncity.js:164 gems"},
{(const void*)w2775, "mooncity.js:247 paint"},
{(const void*)w2880, "dreamview.js:172 function"},
{(const void*)w2944, "form3.js:62 function"},
{(const void*)f3075, "houses.js:26 afar"},
{(const void*)f3160, "meet.js:79 chute"}, {(const void*)w3160, "meet.js:79 chute"},
{(const void*)f3219, "nevadaview.js:74 r"},
{(const void*)f3298, "nevadaland.js:66 r"},
{(const void*)f3371, "nevadalittles.js:192 ride3"},
{(const void*)w3477, "stalls.js:28 pick"},
{(const void*)w3557, "asiaplaces.js:133 function"},
{(const void*)f3683, "floridaplaces.js:62 ok2"},
{(const void*)f3780, "japansights.js:79 ferriswheel"}, {(const void*)w3780, "japansights.js:79 ferriswheel"},
{(const void*)f3795, "japanplaces.js:6 f3"},
{(const void*)f3804, "japanplaces.js:90 steephouse"},
{(const void*)w3832, "skin.js:11 function"},
{(const void*)w3972, "solid.js:71 function"},
{(const void*)w4050, "traffic.js:28 function"},
{(const void*)f4107, "traffic.js:678 brush"},
{(const void*)f4138, "fork.js:24 soft9"},
{(const void*)f4244, "builder.js:22 putBack"},
{(const void*)w4255, "builder.js:31 function"},
{(const void*)f4258, "builder.js:63 over18"},
{(const void*)w4319, "builder.js:38 rumour"},
{(const void*)w4388, "career.js:245 decide"},
{(const void*)w4410, "career.js:335 function"},
{(const void*)f4424, "career.js:351 drop2"},
{(const void*)w4464, "career.js:603 act2"},
{(const void*)w4488, "career.js:654 function"},
{(const void*)w4657, "shoprudy.js:40 function"},
{(const void*)w4717, "shopunder.js:33 function"},
{(const void*)w4744, "shopollie.js:62 function"},
{(const void*)w4831, "shopdrive.js:37 function"},
{(const void*)w4873, "shophome.js:55 function"},
{(const void*)w4970, "shopshed.js:145 function"},
{(const void*)w5057, "shopshed.js:259 view"},
{(const void*)w5075, "shopshed.js:272 function"},
{(const void*)w5103, "shopshed.js:296 function"},
{(const void*)w5112, "shoppaint.js:12 at"},
{(const void*)f5145, "shopacts.js:27 pads"},
{(const void*)w5160, "shopacts.js:47 function"},
{(const void*)f5197, "shopacts.js:94 bottle"},
{(const void*)f5229, "shopacts.js:174 build6"},
{(const void*)w5493, "beat.js:6 constructor"},
{(const void*)w5576, "units.js:24 fuel"},
{(const void*)w5641, "draw.js:162 function"},
{(const void*)w5655, "draw.js:187 setCar"},
{(const void*)f5688, "draw.js:248 Y"},
{(const void*)w5710, "dials2.js:45 max"},
{(const void*)w5784, "dials2.js:245 function"},
{(const void*)w5837, "dials2.js:368 function"},
{(const void*)w5924, "dials.js:111 water"},
{(const void*)w5986, "dials.js:266 bend"},
{(const void*)w5998, "dials.js:294 back"},
{(const void*)w6190, "figure.js:44 sittalk"},
{(const void*)w6194, "figure.js:48 lie"},
{(const void*)w6197, "figure.js:51 pour"},
{(const void*)w6214, "figure.js:68 laugh"},
{(const void*)w6242, "figure.js:96 shake"},
{(const void*)w6266, "figure.js:120 fall"},
{(const void*)w6324, "sightnames.js:48 function"},
{(const void*)w6339, "leafwork.js:14 span2"},
{(const void*)w6575, "alpsview.js:95 fences"},
{(const void*)w6578, "alpsview.js:102 cap"},
{(const void*)w6580, "alpsview.js:121 kid"},
{(const void*)w6601, "alpsview.js:141 cattledrive"},
{(const void*)w6667, "germanysights.js:92 elevated"},
{(const void*)w6681, "germanysights.js:110 sailboats"},
{(const void*)w6687, "germanysights.js:121 pier"},
{(const void*)w6705, "germanysights.js:160 function"},
{(const void*)w6855, "germanylittles.js:69 reedstacks"},
{(const void*)w6871, "germanylittles.js:96 wheelmonument"},
{(const void*)w6894, "europe.js:23 juniper"},
{(const void*)w6929, "roadcars.js:5 P2"},
{(const void*)w6952, "roadcars.js:85 canoe"},
{(const void*)w6969, "roadhorn.js:21 honk"},
{(const void*)w7022, "roadfast.js:62 function"},
{(const void*)w7293, "roadside.js:92 bays"},
{(const void*)w7341, "stationroom.js:24 function"},
{(const void*)w7346, "stationroom.js:26 function"},
{(const void*)g7352, "stationroom.js:45 begin"}, {(const void*)w7352, "stationroom.js:45 begin"},
{(const void*)w7462, "stationlocal.js:32 table3"},
{(const void*)g7464, "stationlocal.js:34 function"}, {(const void*)w7464, "stationlocal.js:34 function"},
{(const void*)w7493, "stationrest.js:37 ends"},
{(const void*)w7496, "stationmoonrest.js:10 flight"},
{(const void*)w7630, "stationlife.js:73 p"},
{(const void*)f7732, "stationlife.js:194 hit2"},
{(const void*)w7850, "roadsky.js:69 glider"},
{(const void*)w7861, "africabeasts.js:10 bars"},
{(const void*)w7947, "carvents.js:37 function"},
{(const void*)w7985, "carart.js:1319 function"},
{(const void*)w7986, "carart.js:1319 function"},
{(const void*)w7993, "carart.js:1329 tailAt"},
{(const void*)f8134, "cloudpaint.js:10 q2"},
{(const void*)w8242, "weather.js:61 line"},
{(const void*)w8278, "wild.js:44 ground"},
{(const void*)w8300, "wild.js:79 draw"},
{(const void*)w8318, "wild.js:103 r"},
{(const void*)w8408, "weatherview.js:169 stones"},
{(const void*)w8468, "roadview.js:46 solid"},
{(const void*)w8614, "rails.js:25 build"},
{(const void*)w8820, "asiaview.js:367 lantern"},
{(const void*)w8993, "close.js:14 function"},
{(const void*)f9010, "close.js:24 ground4"},
{(const void*)w9043, "moonplace.js:24 function"},
{(const void*)w9120, "moontown.js:15 door2"},
{(const void*)w9137, "moontown.js:45 garden"},
{(const void*)w9167, "moontown.js:74 ball"},
{(const void*)w9246, "mooncity.js:92 lookOf3"},
{(const void*)w9254, "mooncity.js:127 PX"},
{(const void*)w9316, "moonsights.js:46 watchers"},
{(const void*)w9391, "dreamview.js:109 function"},
{(const void*)w9450, "moonlockview.js:23 port"},
{(const void*)w9471, "moonlockview.js:118 PY"},
{(const void*)w9479, "moonlockview.js:123 lockFolk"},
{(const void*)w9527, "moon.js:60 veil"},
{(const void*)w9530, "moon.js:62 MOUTH"},
{(const void*)w9542, "moon.js:67 function"},
{(const void*)f9573, "moon.js:86 grow3"},
{(const void*)f9602, "moon.js:115 half5"},
{(const void*)w9701, "moon.js:155 function"},
{(const void*)f9930, "scene.js:99 dim6"},
{(const void*)w9942, "scene.js:111 function"},
{(const void*)w9950, "scene.js:122 col"},
{(const void*)w10169, "alpssights.js:71 function"},
{(const void*)w10174, "alpssights.js:80 function"},
{(const void*)w10256, "alpsland.js:17 has3"},
{(const void*)w10311, "alpsregions.js:40 species"},
{(const void*)w10477, "nevadaview.js:225 arch"},
{(const void*)w10532, "nevadaview.js:285 photo"},
{(const void*)w10559, "nevadaland.js:4 sierra"},
{(const void*)w10579, "nevadaland.js:26 function"},
{(const void*)w10593, "nevadaland.js:31 jeffrey"},
{(const void*)w10771, "nevadasights.js:112 function"},
{(const void*)w10986, "nevadacity.js:12 word2"},
{(const void*)w11037, "nevadacity.js:145 behind32"},
{(const void*)w11046, "nevada.js:7 function"},
{(const void*)w11094, "africaplants.js:31 bare"},
{(const void*)w11095, "africaplants.js:32 umbrella"},
{(const void*)w11146, "africalittles.js:26 piles"},
{(const void*)w11185, "africalittles.js:52 meerkats"},
{(const void*)w11207, "africalittles.js:68 each"},
{(const void*)w11221, "africalittles.js:81 handcart"},
{(const void*)w11451, "asiaplaces.js:24 coneAt"},
{(const void*)w11472, "asiaplaces.js:168 function"},
{(const void*)w11493, "asiaplaces.js:187 function"},
{(const void*)w11509, "asiaplaces.js:201 function"},
{(const void*)w11520, "asiaplaces.js:214 function"},
{(const void*)w11601, "africaplaces.js:142 function"},
{(const void*)w11614, "africaplaces.js:158 function"},
{(const void*)w11728, "africa.js:137 species"},
{(const void*)w11813, "asiabazaar.js:81 function"},
{(const void*)w11894, "floridaview.js:31 seaoats"},
{(const void*)w11988, "floridaview.js:235 skater"},
{(const void*)w12025, "floridaview.js:274 gatorfloat"},
{(const void*)w12118, "floridaplaces.js:174 grandhotel"},
{(const void*)w12460, "japanroad.js:3 plain6"},
{(const void*)w12715, "pen.js:25 gb"},
{(const void*)f12754, "traffic.js:14 e"},
{(const void*)w12781, "traffic.js:93 over"},
{(const void*)w12857, "traffic.js:250 nose"},
{(const void*)w12858, "traffic.js:253 back"},
{(const void*)w12865, "traffic.js:260 nose"},
{(const void*)w12892, "traffic.js:289 function"},
{(const void*)w12962, "traffic.js:425 back"},
{(const void*)w12968, "traffic.js:431 nose"},
{(const void*)w13038, "traffic.js:552 rear"},
{(const void*)w13110, "traffic.js:663 back"},
{(const void*)f13232, "young.js:22 m3"},
{(const void*)w13471, "icons.js:689 front"},
{(const void*)w13528, "cars3.js:441 dash"},
{(const void*)w13618, "hoods.js:36 draw"},
{(const void*)w13639, "hoods.js:67 draw"},
{(const void*)w13660, "hoods.js:93 draw"},
{(const void*)w13768, "fall.js:14 function"},
{(const void*)f13943, "clocks.js:267 size2"},
{(const void*)f13968, "room.js:12 at11"},
{(const void*)f14000, "room.js:48 side7"},
{(const void*)w14001, "room.js:48 function"},
{(const void*)w14069, "icons.js:10 door"},
{(const void*)w14238, "shopthings.js:18 field"},
{(const void*)w14411, "scene.js:101 smooth2"},
{(const void*)w14421, "scene.js:132 facepalm"},
{(const void*)w14494, "scene.js:354 marshal"},
{(const void*)w14527, "scene.js:509 behind"},
{(const void*)w14685, "strip.js:87 tree"},
{(const void*)w14723, "profile.js:19 paste"},
{(const void*)w14866, "crowd.js:260 function"},
{(const void*)w14877, "crowd.js:278 function"},
{(const void*)w14916, "surroundlife.js:28 function"},
{(const void*)w14982, "surroundlife.js:97 function"},
{(const void*)w15072, "surroundlife.js:193 function"},
{(const void*)w15133, "surround.js:46 function"},
{(const void*)w15171, "surround.js:85 function"},
{(const void*)w15193, "surround.js:108 function"},
{(const void*)w15203, "surround.js:119 function"},
{(const void*)w15239, "surround.js:160 function"},
{(const void*)w15365, "station.js:67 takes"},
{(const void*)w15469, "radio.js:34 function"},
{(const void*)w15490, "announcer.js:29 on13"},
{(const void*)g15494, "announcer.js:36 open10"}, {(const void*)w15494, "announcer.js:36 open10"},
{(const void*)w15523, "announcer.js:62 function"},
{(const void*)w15552, "stage.js:25 event"},
{(const void*)f15577, "stage.js:81 foot7"}, {(const void*)w15577, "stage.js:81 foot7"},
{(const void*)w15582, "stage.js:108 stand"},
{(const void*)f15586, "stage.js:117 line8"},
{(const void*)w15602, "stage.js:143 function"},
{(const void*)w15724, "tour.js:93 note2"},
{(const void*)w15787, "pad.js:33 function"},
{(const void*)w15808, "rumble.js:16 lasting"},
{(const void*)w15831, "career.js:19 between5"},
{(const void*)f15888, "career.js:225 mid6"},
{(const void*)w15904, "career.js:267 function"},
{(const void*)w15925, "career.js:299 tellsOf"},
{(const void*)w15989, "career.js:454 title"},
{(const void*)w16048, "career.js:514 function"},
{(const void*)w16062, "career.js:520 function"},
{(const void*)w16171, "career.js:834 function"},
{(const void*)w16539, "shopollie.js:1 weeks"},
{(const void*)w16579, "shopollie.js:79 burrow"},
{(const void*)w16719, "shophome.js:1 extras"},
{(const void*)w16803, "shophome.js:27 cold2"},
{(const void*)w16838, "shophome.js:89 function"},
{(const void*)w16921, "shophome.js:146 function"},
{(const void*)w16966, "shopshed.js:59 function"},
{(const void*)w17130, "shoplife.js:28 function"},
{(const void*)w17257, "shopsound.js:18 takes"},
{(const void*)w17357, "shop.js:71 state"},
{(const void*)w17386, "shop.js:101 still"},
{(const void*)w17414, "shopview.js:18 engineOf"},
{(const void*)w17427, "shopview.js:26 function"},
{(const void*)w17491, "shopdeal.js:60 function"},
{(const void*)w17498, "shopdeal.js:83 function"},
{(const void*)w17576, "firstplaces.js:13 function"},
{(const void*)w17627, "firstplaces.js:113 function"},
{(const void*)w17632, "firstplaces.js:118 on"},
{(const void*)w17661, "firstplaces.js:162 function"},
{(const void*)w17697, "firstevening.js:72 settle"},
{(const void*)w17710, "firstevening.js:94 place"},
{(const void*)w17745, "firstevening.js:166 function"},
{(const void*)w17938, "weekcard.js:81 function"},
{(const void*)w18088, "weekcard.js:182 back"},
{(const void*)w18095, "weekcard.js:184 function"},
{(const void*)w18104, "weekcard.js:193 function"},
{(const void*)w18106, "weekcard.js:194 count"},
{(const void*)w18145, "careerview.js:75 leave"},
{(const void*)w18176, "careerview.js:126 draw"},
{(const void*)w18180, "careerview.js:135 purse"},
{(const void*)w18241, "careerview.js:189 function"},
{(const void*)w18310, "main.js:38 tuneOf"},
{(const void*)w18335, "main.js:116 f2"},
{(const void*)w18527, "main.js:337 function"},
{(const void*)w18537, "main.js:352 function"},
{(const void*)w18569, "main.js:402 named"},
{(const void*)g18688, "makerwork.js:6 take2"}, {(const void*)w18688, "makerwork.js:6 take2"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
