#include "game.hpp"
// strider 7574
Value f39(Value c2_6916, Value o_6917, double phase2_6918, bool back4_6919, bool stand8_6920) { Globals& G = *now_; 
Value k_6921 = ({ const Value t371 = get(o_6917, NM(117), SITE(312)); truthy(t371) ? t371 : Value(1.0); }); Value ink_6922 = TX(65); double s2_6923 = (stand8_6920 ? 0.0 : std::sin(phase2_6918)); double co_6924 = (stand8_6920 ? 0.0 : std::cos(phase2_6918)); double hip_6925 = (0.88 - (0.02 * std::fabs(s2_6923))); double sh3_6926 = (hip_6925 + 0.52); Value L3_6927 = Value(array()); double sway_6931 = (0.018 * s2_6923); double fat_6932 = (1.0 + (num(({ const Value t372 = get(o_6917, NM(124), SITE(313)); truthy(t372) ? t372 : Value(0.0); })) * 0.35));


double first3_6935 = (((s2_6923 > 0.0) == !back4_6919) ? (-1.0) : 1.0);
(void)f43(first3_6935, s2_6923, co_6924, back4_6919, o_6917, sway_6931, hip_6925, L3_6927);
(void)f43((-first3_6935), s2_6923, co_6924, back4_6919, o_6917, sway_6931, hip_6925, L3_6927);
if (back4_6919) {
{
(void)f44((-1.0), s2_6923, o_6917, fat_6932, sh3_6926, sway_6931, L3_6927);
(void)f44(1.0, s2_6923, o_6917, fat_6932, sh3_6926, sway_6931, L3_6927);
}
}
if (truthy(get(o_6917, NM(120), SITE(314)))) {
{
double w_6964 = (0.17 + (0.05 * num(get(o_6917, NM(120), SITE(315))))); double y_6965 = (hip_6925 - (0.74 * num(get(o_6917, NM(120), SITE(316)))));
(void)({ Value t373 = listed({listed({Value((-0.14)), Value((hip_6925 + 0.06))}), listed({Value(0.14), Value((hip_6925 + 0.06))}), listed({Value((w_6964 + (0.03 * s2_6923))), Value(y_6965)}), listed({Value(((-w_6964) + (0.03 * s2_6923))), Value(y_6965)})}); f42(t373, get(o_6917, NM(113), SITE(317)), L3_6927); });
}
}
(void)({ Value t374 = listed({listed({Value((((-0.145) * fat_6932) + sway_6931)), Value((hip_6925 - 0.04))}), listed({Value(((0.145 * fat_6932) + sway_6931)), Value((hip_6925 - 0.04))}), listed({Value((0.2 * fat_6932)), Value((sh3_6926 - 0.03))}), listed({Value(0.1), Value((sh3_6926 + 0.045))}), listed({Value((-0.1)), Value((sh3_6926 + 0.045))}), listed({Value(((-0.2) * fat_6932)), Value((sh3_6926 - 0.03))})}); f42(t374, get(o_6917, NM(112), SITE(318)), L3_6927); });
if (truthy(({ const bool t375 = back4_6919; !t375 ? Value(t375) : get(o_6917, NM(129), SITE(319)); }))) {
(void)({ Value t376 = listed({listed({Value((-0.15)), Value((sh3_6926 - 0.02))}), listed({Value(0.15), Value((sh3_6926 - 0.02))}), listed({Value(0.17), Value((hip_6925 + 0.1))}), listed({Value((-0.17)), Value((hip_6925 + 0.1))})}); f42(t376, get(o_6917, NM(129), SITE(320)), L3_6927); });
}
if (truthy(({ const bool t377 = !back4_6919; !t377 ? Value(t377) : get(o_6917, NM(129), SITE(321)); }))) {
for (Walk t378(listed({Value((-1.0)), Value(1.0)})); t378.next();) { Value d_6966 = t378.now();
(void)({ Value t379 = listed({listed({Value((num(d_6966) * 0.12)), Value(sh3_6926)}), listed({Value((num(d_6966) * 0.13)), Value((sh3_6926 - 0.3))})}); f40(t379, 0.035, get(o_6917, NM(129), SITE(322)), L3_6927); });
}
}
Value hold4_6936 = null;
if (!back4_6919) {
{
(void)f44((-1.0), s2_6923, o_6917, fat_6932, sh3_6926, sway_6931, L3_6927);
(void)(hold4_6936 = f44(1.0, s2_6923, o_6917, fat_6932, sh3_6926, sway_6931, L3_6927));
}
}
double big3_6937 = (less(k_6921, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6938 = (sh3_6926 + (0.22 * (less(k_6921, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6939 = (0.105 * big3_6937); Value hair_6940 = ({ const Value t380 = get(o_6917, NM(114), SITE(323)); truthy(t380) ? t380 : TX(69); });
if (truthy(({ const bool t382 = !back4_6919; !t382 ? Value(t382) : ({ const Value t381 = get(o_6917, NM(133), SITE(324)); truthy(t381) ? t381 : get(o_6917, NM(134), SITE(325)); }); }))) {
(void)({ double t383 = (hy2_6938 - (R3_6939 * (truthy(get(o_6917, NM(133), SITE(326))) ? 0.55 : 0.2))); f41(Value(0.0), Value(t383), (R3_6939 * 1.25), (R3_6939 * (truthy(get(o_6917, NM(133), SITE(327))) ? 1.7 : 1.3)), hair_6940, L3_6927); });
}
(void)({ Value t384 = listed({listed({Value(0.0), Value((sh3_6926 + 0.02))}), listed({Value(0.0), Value((hy2_6938 - 0.05))})}); f40(t384, 0.085, get(o_6917, NM(115), SITE(328)), L3_6927); });
(void)f41(Value(0.0), Value(hy2_6938), R3_6939, (R3_6939 * 1.2), get(o_6917, NM(115), SITE(329)), L3_6927);
if (back4_6919) {
{
(void)f41(Value(0.0), Value((hy2_6938 + (R3_6939 * 0.12))), (R3_6939 * 1.06), (R3_6939 * 1.18), hair_6940, L3_6927);
if (truthy(get(o_6917, NM(133), SITE(330)))) {
(void)f42(listed({listed({Value((-R3_6939)), Value(hy2_6938)}), listed({Value(R3_6939), Value(hy2_6938)}), listed({Value((R3_6939 * 0.8)), Value((hy2_6938 - (R3_6939 * 2.3)))}), listed({Value(((-R3_6939) * 0.8)), Value((hy2_6938 - (R3_6939 * 2.3)))})}), hair_6940, L3_6927);
}
if (truthy(get(o_6917, NM(134), SITE(331)))) {
(void)f41(Value(0.0), Value((hy2_6938 - (R3_6939 * 0.4))), (R3_6939 * 1.15), (R3_6939 * 1.1), hair_6940, L3_6927);
}
}
} else {
{
(void)f42(listed({listed({Value(((-R3_6939) * 1.08)), Value(hy2_6938)}), listed({Value(((-R3_6939) * 1.05)), Value((hy2_6938 + (R3_6939 * 0.85)))}), listed({Value(((-R3_6939) * 0.5)), Value((hy2_6938 + (R3_6939 * 1.36)))}), listed({Value((R3_6939 * 0.5)), Value((hy2_6938 + (R3_6939 * 1.36)))}), listed({Value((R3_6939 * 1.05)), Value((hy2_6938 + (R3_6939 * 0.85)))}), listed({Value((R3_6939 * 1.08)), Value(hy2_6938)}), listed({Value((R3_6939 * 0.8)), Value((hy2_6938 + (R3_6939 * 0.55)))}), listed({Value(((-R3_6939) * 0.8)), Value((hy2_6938 + (R3_6939 * 0.55)))})}), hair_6940, L3_6927);
if (truthy(get(o_6917, NM(121), SITE(332)))) {
(void)f42(listed({listed({Value(((-R3_6939) * 0.8)), Value((hy2_6938 - (R3_6939 * 0.25)))}), listed({Value((R3_6939 * 0.8)), Value((hy2_6938 - (R3_6939 * 0.25)))}), listed({Value((R3_6939 * 0.4)), Value((hy2_6938 - (R3_6939 * 1.25)))}), listed({Value(((-R3_6939) * 0.4)), Value((hy2_6938 - (R3_6939 * 1.25)))})}), hair_6940, L3_6927);
}
}
}
if (truthy(get(o_6917, NM(135), SITE(333)))) {
(void)f41(Value(0.0), Value((hy2_6938 + (R3_6939 * 1.35))), (R3_6939 * 0.45), (R3_6939 * 0.42), hair_6940, L3_6927);
}
if (equal(get(o_6917, NM(125), SITE(334)), Value(6.0))) {
(void)({ Value t385 = listed({listed({Value(((-R3_6939) * 2.3)), Value((hy2_6938 + (R3_6939 * 0.5)))}), listed({Value((R3_6939 * 2.3)), Value((hy2_6938 + (R3_6939 * 0.5)))}), listed({Value(0.0), Value((hy2_6938 + (R3_6939 * 1.9)))})}); f42(t385, get(o_6917, NM(126), SITE(335)), L3_6927); });
} else {
if (truthy(get(o_6917, NM(125), SITE(336)))) {
{
(void)({ Value t386 = listed({listed({Value(((-R3_6939) * 1.12)), Value((hy2_6938 + (R3_6939 * 0.5)))}), listed({Value((R3_6939 * 1.12)), Value((hy2_6938 + (R3_6939 * 0.5)))}), listed({Value((R3_6939 * 0.85)), Value((hy2_6938 + (R3_6939 * 1.45)))}), listed({Value(((-R3_6939) * 0.85)), Value((hy2_6938 + (R3_6939 * 1.45)))})}); f42(t386, get(o_6917, NM(126), SITE(337)), L3_6927); });
if (equal(get(o_6917, NM(125), SITE(338)), Value(2.0))) {
(void)({ Value t387 = listed({listed({Value(((-R3_6939) * 1.8)), Value((hy2_6938 + (R3_6939 * 0.55)))}), listed({Value((R3_6939 * 1.8)), Value((hy2_6938 + (R3_6939 * 0.55)))})}); f40(t387, 0.035, get(o_6917, NM(126), SITE(339)), L3_6927); });
}
if (equal(get(o_6917, NM(125), SITE(340)), Value(3.0))) {
(void)f41(Value(0.0), Value((hy2_6938 + (R3_6939 * 1.65))), (R3_6939 * 0.35), (R3_6939 * 0.35), TX(70), L3_6927);
}
if ((equal(get(o_6917, NM(125), SITE(341)), Value(1.0)) && !back4_6919)) {
(void)({ Value t388 = listed({listed({Value(((-R3_6939) * 0.8)), Value((hy2_6938 + (R3_6939 * 0.5)))}), listed({Value((R3_6939 * 0.8)), Value((hy2_6938 + (R3_6939 * 0.5)))})}); f40(t388, 0.05, get(o_6917, NM(126), SITE(342)), L3_6927); });
}
}
}
}
if (truthy(get(o_6917, NM(130), SITE(343)))) {
{
double x_6967 = 0.12; double y_6968 = (hy2_6938 + 0.32);
(void)f40(listed({({ const Value t389 = hold4_6936; truthy(t389) ? t389 : listed({Value(0.16), Value((sh3_6926 - 0.06))}); }), listed({Value(x_6967), Value((y_6968 + 0.2))})}), 0.02, TX(71), L3_6927);
(void)({ Value t392 = ({ const Value t390 = global(NM(136), SITE(344)); ({ const Value t391[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w45, "", 2, {Value(x_6967), Value(y_6968)}, 2))}; invoke(t390, NM(80), SITE(345), t391, uint32_t(2)); }); }); f42(t392, get(o_6917, NM(131), SITE(346)), L3_6927); });
}
}
(void)({ const Value t393 = c2_6916; invoke(t393, NM(54), SITE(347), nullptr, uint32_t(0)); });
(void)({ const Value t394 = c2_6916; ({ const Value t395[] = {k_6921, k_6921}; invoke(t394, NM(137), SITE(348), t395, uint32_t(2)); }); });
(void)({ const Value t397 = ({ const Value t396 = TX(72); set(c2_6916, NM(138), t396, SITE(349)); t396; }); set(c2_6916, NM(139), t397, SITE(350)); t397; });
for (Walk t398(L3_6927); t398.next();) { const Value t399 = listOf(t398.now()); Value t_6972 = element(t399, 0.0); Value p_6973 = element(t399, 1.0); Value w_6974 = element(t399, 2.0); Value col_6975 = element(t399, 3.0);
for (Walk t400(listed({Value(0.0), Value(1.0)})); t400.next();) { Value pass2_6976 = t400.now();
{
double g_6977 = (truthy(pass2_6976) ? 0.0 : 0.026);
(void)({ const Value t402 = ({ const Value t401 = (truthy(pass2_6976) ? col_6975 : ink_6922); set(c2_6916, NM(140), t401, SITE(351)); t401; }); set(c2_6916, NM(49), t402, SITE(352)); t402; });
(void)({ const Value t403 = c2_6916; invoke(t403, NM(141), SITE(353), nullptr, uint32_t(0)); });
if (equal(t_6972, Value(1.0))) {
{
(void)({ const Value t404 = c2_6916; ({ const Value t405[] = {element(p_6973, 0.0), element(p_6973, 1.0), add(element(p_6973, 2.0), Value((g_6977 / 2.0))), add(element(p_6973, 3.0), Value((g_6977 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU4_218)}; invoke(t404, NM(142), SITE(354), t405, uint32_t(7)); }); });
(void)({ const Value t406 = c2_6916; invoke(t406, NM(143), SITE(355), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t407 = p_6973; ({ const Value t408[] = {Value(function(w46, "", 2, {c2_6916}, 2))}; invoke(t407, NM(12), SITE(356), t408, uint32_t(1)); }); });
if (equal(t_6972, Value(0.0))) {
{
(void)({ const Value t409 = add(w_6974, Value(g_6977)); set(c2_6916, NM(144), t409, SITE(357)); t409; });
(void)({ const Value t410 = c2_6916; invoke(t410, NM(145), SITE(358), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t411 = c2_6916; invoke(t411, NM(146), SITE(359), nullptr, uint32_t(0)); });
(void)({ const Value t412 = c2_6916; invoke(t412, NM(143), SITE(360), nullptr, uint32_t(0)); });
if (truthy(g_6977)) {
{
(void)({ const double t413 = g_6977; set(c2_6916, NM(144), Value(t413), SITE(361)); t413; });
(void)({ const Value t414 = c2_6916; invoke(t414, NM(145), SITE(362), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t415 = c2_6916; invoke(t415, NM(61), SITE(363), nullptr, uint32_t(0)); });
return undefined;
}
// there2 8119
Value f78(Value x_7195, Value y_7196, Box* y02_7185, Value leafy_7181) { 
return ({ const bool t810 = less(y_7196, y02_7185->v, 1); !t810 ? Value(t810) : ({ const Value t808 = leafy_7181; ({ const Value t809[] = {Value(function(w79, "", 1, {x_7195, y_7196}, 2))}; invoke(t808, NM(8), SITE(603), t809, uint32_t(1)); }); }); });
}
// function 12962
Value w225(const Call& c) { Globals& G = *now_; (void)c;     Value v_8568 = c[0]; Value i_8569 = c[1]; 
return ({ const Value t3424[] = {v_8568, element(G.GLASS_443, i_8569), Value(0.56)}; call(G.mix_26, undefined, t3424, uint32_t(3)); });
}
// function 16929
Value w354(const Call& c) { (void)c;     Value a2_9305 = c[0]; Value q2_9306 = c[1]; 
return Value(Jmod(num(({ double t4834 = (num(a2_9305) * 31.0); add(Value(t4834), ({ const Value t4832 = q2_9306; ({ const Value t4833[] = {Value(0.0)}; invoke(t4832, NM(132), SITE(3072), t4833, uint32_t(1)); }); })); })), 99991.0));
}
// fuelStop 17547
Value w415(const Call& c) { Globals& G = *now_; (void)c;     Value world_9536 = c[0]; Value a2_9537 = c[1]; Value b_9538 = c[2]; Value dt_9539 = c[3]; Value t5075 = c[4]; if (t5075.undef()) t5075 = Value(object()); const Value t5076 = t5075; needObject(t5076); Value t5077 = get(t5076, NM(497), SITE(3267)); if (t5077.undef()) t5077 = Value(false); Value ask2_9540 = t5077; Value t5078 = get(t5076, NM(398), SITE(3268)); if (t5078.undef()) t5078 = Value(1000000000.0); Value room8_9541 = t5078; 
double v_9542 = (less(dt_9539, Value(0.0), 1) ? ((num(b_9538) - num(a2_9537)) / num(dt_9539)) : 0.0); Value hit2_9543 = ({ const Value t5081 = ({ const Value t5079 = world_9536; ({ const Value t5080[] = {Value((num(a2_9537) - num(get(G.FUEL_557, NM(498), SITE(3269))))), add(b_9538, get(G.FUEL_557, NM(359), SITE(3270))), TX(17)}; invoke(t5079, NM(73), SITE(3271), t5080, uint32_t(3)); }); }); ({ const Value t5082[] = {Value(function(w416, "", 1, {a2_9537}, 2))}; invoke(t5081, NM(332), SITE(3272), t5082, uint32_t(1)); }); });
if (!truthy(hit2_9543)) {
return made(SHAPE(66), {TX(196), Value(0.0), null, Value(0.0)});
}
double from3_9544 = ({ Value t5083 = get(hit2_9543, NM(64), SITE(3273)); (num(t5083) - num(get(G.FUEL_557, NM(498), SITE(3274)))); }); Value to_9545 = ({ Value t5084 = get(hit2_9543, NM(64), SITE(3275)); add(t5084, get(G.FUEL_557, NM(498), SITE(3276))); }); double left_9546 = (num(get(hit2_9543, NM(64), SITE(3277))) - num(b_9538)); bool still11_9547 = ((less(Value(std::fabs(v_9542)), get(G.FUEL_557, NM(502), SITE(3278)), 0) && less(b_9538, Value(from3_9544), 3)) && less(b_9538, to_9545, 2));
Value state4_9548 = (still11_9547 ? TX(197) : (less(b_9538, to_9545, 1) ? TX(196) : (less(b_9538, Value(from3_9544), 3) ? TX(3) : (less(Value(left_9546), get(G.FUEL_557, NM(350), SITE(3279)), 2) ? TX(198) : TX(199)))));
double litres_9549 = 0.0;
if (still11_9547) {
(void)(litres_9549 = (truthy(ask2_9540) ? (num(get(G.FUEL_557, NM(503), SITE(3280))) * num(dt_9539)) : 0.0));
} else {
if (truthy(({ const Value t5085 = ask2_9540; !truthy(t5085) ? t5085 : Value((v_9542 > 0.0)); }))) {
{
double part_9551 = Jmax(0.0, (Jmin(num(b_9538), num(to_9545)) - Jmax(num(a2_9537), from3_9544)));
(void)(litres_9549 = ((part_9551 / v_9542) * num(get(G.FUEL_557, NM(504), SITE(3281)))));
}
}
}
(void)(litres_9549 = Jmin(Jmax(0.0, num(room8_9541)), litres_9549));
return made(SHAPE(67), {state4_9548, Value(litres_9549), hit2_9543, Value(left_9546), Value(({ double t5086 = litres_9549; (t5086 * num(get(hit2_9543, NM(457), SITE(3282)))); })), Value(((v_9542 > 0.0) ? (Jmax(0.0, (num(to_9545) - num(b_9538))) / v_9542) : INFINITY))});
}
// paintwork 18342
Value f448(Value c2_9827, Value o_9828, Value q2_9829, Value al_9830, double w_9831) { 
Value T4_9832 = ({ const Value t5810 = get(o_9828, NM(256), SITE(3852)); truthy(t5810) ? t5810 : Value(function(w449, "", 1, {}, 2)); }); Value a2_9833 = get(q2_9829, NM(513), SITE(3853)); Value b_9834 = get(q2_9829, NM(512), SITE(3854));
Value word3_9836 = TX(266); Value ink_9837 = TX(267); double y_9838 = 0.66; double x_9839 = (-0.4);
(void)({ const Value t5811 = c2_9827; invoke(t5811, NM(54), SITE(3855), nullptr, uint32_t(0)); });
(void)({ const Value t5812 = c2_9827; ({ const Value t5813[] = {get(q2_9829, NM(76), SITE(3856))}; invoke(t5812, NM(262), SITE(3857), t5813, uint32_t(1)); }); });
if (equal(get(o_9828, NM(538), SITE(3858)), TX(268))) {
{
(void)f450(a2_9833, b_9834, 0.56, 0.94, TX(269), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(a2_9833, b_9834, 0.47, 0.56, TX(270), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(a2_9833, add(a2_9833, Value(0.5)), 0.56, 0.94, TX(270), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(Value(1.15), b_9834, 0.9, 1.1, TX(269), MISSING, al_9830, c2_9827, T4_9832);
(void)(word3_9836 = TX(271));
}
} else {
if (equal(get(o_9828, NM(538), SITE(3859)), TX(272))) {
{
(void)f450(a2_9833, b_9834, 0.62, 0.8, TX(273), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(a2_9833, b_9834, 0.53, 0.61, TX(274), MISSING, al_9830, c2_9827, T4_9832);
(void)(word3_9836 = TX(271));
(void)(ink_9837 = TX(275));
(void)(y_9838 = 0.83);
}
} else {
if (equal(get(o_9828, NM(538), SITE(3860)), TX(276))) {
{
(void)f450(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(277), MISSING, al_9830, c2_9827, T4_9832);
(void)(ink_9837 = TX(278));
(void)(y_9838 = 0.64);
(void)(x_9839 = (-0.2));
}
} else {
if (equal(get(o_9828, NM(538), SITE(3861)), TX(279))) {
{
(void)f450(a2_9833, b_9834, 0.0, 0.74, TX(280), MISSING, al_9830, c2_9827, T4_9832);
(void)(ink_9837 = TX(277));
(void)(y_9838 = 0.52);
(void)(x_9839 = (-0.3));
}
} else {
if (equal(get(o_9828, NM(538), SITE(3862)), TX(281))) {
{
(void)f450(a2_9833, b_9834, 0.66, 0.92, TX(273), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(a2_9833, b_9834, 0.58, 0.66, TX(282), MISSING, al_9830, c2_9827, T4_9832);
(void)(y_9838 = 0.72);
}
} else {
if (equal(get(o_9828, NM(538), SITE(3863)), TX(283))) {
{
(void)f450(a2_9833, b_9834, 0.0, 0.7, TX(284), MISSING, al_9830, c2_9827, T4_9832);
(void)(y_9838 = 0.5);
}
} else {
if (equal(get(o_9828, NM(538), SITE(3864)), TX(285))) {
{
(void)f450(a2_9833, b_9834, 0.6, 0.74, TX(273), MISSING, al_9830, c2_9827, T4_9832);
(void)f450(a2_9833, b_9834, 0.52, 0.6, TX(274), MISSING, al_9830, c2_9827, T4_9832);
(void)(ink_9837 = TX(275));
(void)(y_9838 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t5814 = c2_9827; invoke(t5814, NM(61), SITE(3865), nullptr, uint32_t(0)); });
(void)({ const Value t5815 = al_9830; set(c2_9827, NM(163), t5815, SITE(3866)); t5815; });
(void)({ const double t5816 = w_9831; set(c2_9827, NM(144), Value(t5816), SITE(3867)); t5816; });
(void)({ const Value t5817 = c2_9827; ({ const Value t5818[] = {get(q2_9829, NM(76), SITE(3868))}; invoke(t5817, NM(145), SITE(3869), t5818, uint32_t(1)); }); });
if (truthy(get(q2_9829, NM(550), SITE(3870)))) {
{
const Value t5819 = listOf(get(q2_9829, NM(550), SITE(3871))); Value x02_9847 = element(t5819, 0.0); Value x12_9848 = element(t5819, 1.0); Value h4_9849 = element(t5819, 2.0);
(void)({ const Value t5820 = c2_9827; invoke(t5820, NM(141), SITE(3872), nullptr, uint32_t(0)); });
(void)({ const Value t5821 = c2_9827; ({ const Value t5822[] = {x02_9847, Value((num(h4_9849) - 0.03)), Value((num(x12_9848) - num(x02_9847))), Value(0.12)}; invoke(t5821, NM(235), SITE(3873), t5822, uint32_t(4)); }); });
(void)({ const Value t5823 = TX(286); set(c2_9827, NM(49), t5823, SITE(3874)); t5823; });
(void)({ const Value t5824 = c2_9827; invoke(t5824, NM(143), SITE(3875), nullptr, uint32_t(0)); });
(void)({ const double t5825 = (w_9831 * 0.7); set(c2_9827, NM(144), Value(t5825), SITE(3876)); t5825; });
(void)({ const Value t5826 = c2_9827; invoke(t5826, NM(145), SITE(3877), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5827 = c2_9827; invoke(t5827, NM(54), SITE(3878), nullptr, uint32_t(0)); });
(void)({ const Value t5828 = c2_9827; ({ const Value t5829[] = {Value(x_9839), Value(y_9838)}; invoke(t5828, NM(165), SITE(3879), t5829, uint32_t(2)); }); });
(void)({ const Value t5830 = c2_9827; ({ const Value t5831[] = {get(o_9828, NM(96), SITE(3880)), Value((-1.0))}; invoke(t5830, NM(137), SITE(3881), t5831, uint32_t(2)); }); });
(void)({ const Value t5832 = TX(287); set(c2_9827, NM(48), t5832, SITE(3882)); t5832; });
(void)({ const Value t5833 = TX(34); set(c2_9827, NM(52), t5833, SITE(3883)); t5833; });
(void)({ const Value t5835 = ({ const Value t5834[] = {ink_9837}; call(T4_9832, undefined, t5834, uint32_t(1)); }); set(c2_9827, NM(49), t5835, SITE(3884)); t5835; });
(void)({ const double t5836 = (num(al_9830) * 0.95); set(c2_9827, NM(163), Value(t5836), SITE(3885)); t5836; });
(void)({ const Value t5837 = c2_9827; ({ const Value t5838[] = {word3_9836, Value(0.0), Value(0.0)}; invoke(t5837, NM(53), SITE(3886), t5838, uint32_t(3)); }); });
if (less(get(o_9828, NM(300), SITE(3887)), Value(0.3), 1)) {
{
(void)({ const double t5840 = ({ double t5839 = (num(al_9830) * 0.55); (t5839 * num(get(o_9828, NM(300), SITE(3888)))); }); set(c2_9827, NM(163), Value(t5840), SITE(3889)); t5840; });
(void)({ const Value t5841 = TX(288); set(c2_9827, NM(49), t5841, SITE(3890)); t5841; });
(void)({ const Value t5842 = c2_9827; ({ const Value t5843[] = {word3_9836, Value(0.0), Value(0.0)}; invoke(t5842, NM(53), SITE(3891), t5843, uint32_t(3)); }); });
}
}
(void)({ const Value t5844 = c2_9827; invoke(t5844, NM(61), SITE(3892), nullptr, uint32_t(0)); });
return undefined;
}
// driver 19034
Value f463(Value o_9955, Value k_9956, Value T4_9957, Value rnd5_9958) { Globals& G = *now_; 
Value c2_9959 = ({ const Value t6163 = ({ const Value t6162 = element(G.CAN_633, k_9956); truthy(t6162) ? t6162 : ({ Value t6161 = G.CAN_633; element(t6161, get(o_9955, NM(117), SITE(4142))); }); }); truthy(t6163) ? t6163 : get(G.CAN_633, NM(566), SITE(4143)); }); Value heavy_9960 = ({ const Value t6164 = G.HEAVY_634; ({ const Value t6165[] = {k_9956}; invoke(t6164, NM(10), SITE(4144), t6165, uint32_t(1)); }); }); Value O2_9961 = (truthy(heavy_9960) ? get(T4_9957, NM(567), SITE(4145)) : get(T4_9957, NM(459), SITE(4146))); double q2_9962 = Jmax((-2.2), num(({ const Value t6166[] = {rnd5_9958}; call(G.bell_642, undefined, t6166, uint32_t(1)); })));
(void)({ const Value t6167 = element(c2_9959, 0.0); set(o_9955, NM(568), t6167, SITE(4147)); t6167; });
(void)({ const double t6168 = (num(element(c2_9959, 1.0)) / 3.6); set(o_9955, NM(38), Value(t6168), SITE(4148)); t6168; });
(void)({ const double t6174 = (num(({ const Value t6173 = ({ const Value t6172 = ({ Value t6170; t6170 = ({ const Value t6171 = get(T4_9957, NM(569), SITE(4149)); if (t6171.none()) goto L6169; element(t6171, k_9956); }); L6169: t6170; }); truthy(t6172) ? t6172 : element(G.CAP_635, k_9956); }); truthy(t6173) ? t6173 : Value((num(element(c2_9959, 1.0)) * 0.97)); })) / 3.6); set(o_9955, NM(570), Value(t6174), SITE(4150)); t6174; });
(void)({ const Value t6175 = heavy_9960; set(o_9955, NM(567), t6175, SITE(4151)); t6175; });
(void)({ const double t6178 = ({ Value t6177 = get(o_9955, NM(570), SITE(4152)); Jmin(num(t6177), (num(({ Value t6176 = element(c2_9959, 2.0); add(t6176, Value(((num(element(c2_9959, 3.0)) * ((q2_9962 > 0.0) ? 1.12 : 0.9)) * q2_9962))); })) / 3.6)); }); set(o_9955, NM(450), Value(t6178), SITE(4153)); t6178; });
if (truthy(({ const Value t6179 = get(T4_9957, NM(571), SITE(4154)); !truthy(t6179) ? t6179 : Value(!truthy(heavy_9960)); }))) {
(void)({ const double t6182 = ({ Value t6181 = get(o_9955, NM(450), SITE(4155)); Jmax(num(t6181), ({ Value t6180 = get(o_9955, NM(570), SITE(4156)); Jmin(num(t6180), (num(get(T4_9957, NM(571), SITE(4157))) / 3.6)); })); }); set(o_9955, NM(450), Value(t6182), SITE(4158)); t6182; });
}
(void)({ const Value t6187 = ({ const Value t6183[] = {({ Value t6186 = element(O2_9961, 0.0); add(t6186, Value(({ Value t6185 = element(O2_9961, 1.0); (num(t6185) * num(({ const Value t6184[] = {rnd5_9958}; call(G.bell_642, undefined, t6184, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9961, 2.0)}; call(G.clamp_25, undefined, t6183, uint32_t(3)); }); set(o_9955, NM(459), t6187, SITE(4159)); t6187; });
(void)({ const double t6189 = (truthy(heavy_9960) ? 1.0 : ({ double t6188 = (1.1 + Jmin(1.2, (num(get(o_9955, NM(568), SITE(4160))) / 220.0))); (t6188 + (0.3 * num(call(rnd5_9958, undefined, nullptr, uint32_t(0))))); })); set(o_9955, NM(572), Value(t6189), SITE(4161)); t6189; });
(void)({ const double t6190 = (truthy(heavy_9960) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9958, undefined, nullptr, uint32_t(0)))))); set(o_9955, NM(573), Value(t6190), SITE(4162)); t6190; });
(void)({ const double t6191 = (truthy(heavy_9960) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9958, undefined, nullptr, uint32_t(0)))))); set(o_9955, NM(574), Value(t6191), SITE(4163)); t6191; });
(void)({ const double t6192 = (truthy(heavy_9960) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9958, undefined, nullptr, uint32_t(0)))))); set(o_9955, NM(275), Value(t6192), SITE(4164)); t6192; });
(void)({ const double t6193 = 4.6; set(o_9955, NM(91), Value(t6193), SITE(4165)); t6193; });
return o_9955;
}
// tyre 23214
Value w605(const Call& c) { (void)c;   const Value disc_10396 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
(void)({ const Value t7753[] = {add(x_10400, Value(0.06)), Value((num(y_10401) - 0.1)), Value(0.31), ({ const Value t7754[] = {TX(426)}; call(tint4_10392, undefined, t7754, uint32_t(1)); })}; call(disc_10396, undefined, t7753, uint32_t(4)); });
(void)({ const Value t7755[] = {add(x_10400, Value(0.06)), Value((num(y_10401) - 0.1)), Value(0.16), ({ const Value t7756[] = {TX(71)}; call(tint4_10392, undefined, t7756, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7755, uint32_t(5)); });
return undefined;
}
// eyeAt 24233
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_10490 = truthy(c.fn->held_()[0]); const double px3_10484 = num(c.fn->held_()[1]); const bool blink2_10507 = truthy(c.fn->held_()[2]); Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_10501 = c.fn->held_()[4]; const Value hcol_10500 = c.fn->held_()[5]; const Value iris_10787 = c.fn->held_()[6]; const Value q2_10480 = c.fn->held_()[7];  Value X_10791 = c[0]; Value Y_10792 = c[1]; Value r_10793 = c[2]; 
if ((!near13_10490 && (px3_10484 < 20.0))) {
return undefined;
}
if (blink2_10507) {
{
(void)({ const Value t9148 = c2_10474->v; invoke(t9148, NM(141), SITE(5970), nullptr, uint32_t(0)); });
(void)({ const Value t9149 = c2_10474->v; ({ const Value t9150[] = {Value((num(X_10791) - num(r_10793))), Y_10792}; invoke(t9149, NM(148), SITE(5971), t9150, uint32_t(2)); }); });
(void)({ const Value t9151 = c2_10474->v; ({ const Value t9152[] = {add(X_10791, r_10793), Value((num(Y_10792) - (num(r_10793) * 0.2)))}; invoke(t9151, NM(147), SITE(5972), t9152, uint32_t(2)); }); });
(void)({ const Value t9153 = ink_10501; set(c2_10474->v, NM(140), t9153, SITE(5973)); t9153; });
(void)({ Value t9155 = c2_10474->v; ({ const double t9154 = (num(r_10793) * 0.5); set(t9155, NM(144), Value(t9154), SITE(5974)); t9154; }); });
(void)({ const Value t9156 = c2_10474->v; invoke(t9156, NM(145), SITE(5975), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9157 = c2_10474->v; invoke(t9157, NM(141), SITE(5976), nullptr, uint32_t(0)); });
(void)({ const Value t9158 = c2_10474->v; ({ const Value t9159[] = {X_10791, Y_10792, Value((num(r_10793) * 1.18)), Value(0.0), Value(G.TAU15_728)}; invoke(t9158, NM(158), SITE(5977), t9159, uint32_t(5)); }); });
(void)({ Value t9162 = c2_10474->v; ({ const Value t9161 = ({ const Value t9160[] = {hcol_10500, TX(461), Value(0.5)}; call(G.blend2_743, undefined, t9160, uint32_t(3)); }); set(t9162, NM(49), t9161, SITE(5978)); t9161; }); });
(void)({ const Value t9163 = c2_10474->v; invoke(t9163, NM(143), SITE(5979), nullptr, uint32_t(0)); });
(void)({ const Value t9164 = c2_10474->v; invoke(t9164, NM(141), SITE(5980), nullptr, uint32_t(0)); });
(void)({ const Value t9165 = c2_10474->v; ({ const Value t9166[] = {X_10791, Y_10792, r_10793, Value(0.0), Value(G.TAU15_728)}; invoke(t9165, NM(158), SITE(5981), t9166, uint32_t(5)); }); });
(void)({ const Value t9167 = iris_10787; set(c2_10474->v, NM(49), t9167, SITE(5982)); t9167; });
(void)({ const Value t9168 = c2_10474->v; invoke(t9168, NM(143), SITE(5983), nullptr, uint32_t(0)); });
(void)({ const Value t9169 = c2_10474->v; invoke(t9169, NM(141), SITE(5984), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9171 = ({ const Value t9170 = get(q2_10480, NM(121), SITE(5985)); !truthy(t9170) ? t9170 : Value(!truthy(get(q2_10480, NM(767), SITE(5986)))); }); truthy(t9171) ? t9171 : get(q2_10480, NM(784), SITE(5987)); }))) {
(void)({ const Value t9172 = c2_10474->v; ({ const Value t9173[] = {X_10791, Y_10792, Value((truthy(get(q2_10480, NM(784), SITE(5988))) ? (num(r_10793) * 0.34) : (num(r_10793) * 0.75))), Value((truthy(get(q2_10480, NM(784), SITE(5989))) ? (num(r_10793) * 0.85) : (num(r_10793) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9172, NM(142), SITE(5990), t9173, uint32_t(7)); }); });
} else {
(void)({ const Value t9174 = c2_10474->v; ({ const Value t9175[] = {X_10791, Y_10792, Value((num(r_10793) * 0.74)), Value(0.0), Value(G.TAU15_728)}; invoke(t9174, NM(158), SITE(5991), t9175, uint32_t(5)); }); });
}
(void)({ const Value t9176 = TX(461); set(c2_10474->v, NM(49), t9176, SITE(5992)); t9176; });
(void)({ const Value t9177 = c2_10474->v; invoke(t9177, NM(143), SITE(5993), nullptr, uint32_t(0)); });
if ((px3_10484 > 34.0)) {
{
(void)({ const Value t9178 = c2_10474->v; invoke(t9178, NM(141), SITE(5994), nullptr, uint32_t(0)); });
(void)({ const Value t9179 = c2_10474->v; ({ const Value t9180[] = {add(X_10791, Value((num(r_10793) * 0.3))), add(Y_10792, Value((num(r_10793) * 0.4))), Value((num(r_10793) * 0.28)), Value(0.0), Value(G.TAU15_728)}; invoke(t9179, NM(158), SITE(5995), t9180, uint32_t(5)); }); });
(void)({ const Value t9181 = TX(518); set(c2_10474->v, NM(49), t9181, SITE(5996)); t9181; });
(void)({ const Value t9182 = c2_10474->v; invoke(t9182, NM(143), SITE(5997), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26290
Value w701(const Call& c) { (void)c;   Box* day17_11403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11401 = c.fn->held_()[2]; const bool dry6_11402 = truthy(c.fn->held_()[3]);  Value d_11405 = c[0]; 
if ((!equal(d_11405, day17_11403->v) || !truthy(was_11404->v))) {
{
(void)(day17_11403->v = d_11405);
(void)(was_11404->v = f699(({ const Value t11363[] = {d_11405}; call(q2_11401, undefined, t11363, uint32_t(1)); }), Value(dry6_11402)));
}
}
return was_11404->v;
}
// function 26850
Value w723(const Call& c) { (void)c;   const Value k_11553 = c.fn->held_()[0];  Value u_11554 = c[0]; 
return Value(equal(get(u_11554, NM(117), SITE(7497)), k_11553));
}
// trace3 27371
Value f756(Value z_11763, Value back4_11764, double n3_11752, Value XS_11751, Value c2_11738, Value PX_11743, Value PY_11744, Value world_11739) { 
{ double q2_11765 = 0.0;
for (; (q2_11765 <= n3_11752); (q2_11765 = (q2_11765 + 1.0))) {
{
Value X_11766 = element(XS_11751, (truthy(back4_11764) ? (n3_11752 - q2_11765) : q2_11765)); Value Z6_11767 = ({ const Value t12276[] = {X_11766}; call(z_11763, undefined, t12276, uint32_t(1)); });
(void)({ const Value t12277 = c2_11738; ({ const Value t12278[] = {({ const Value t12279[] = {X_11766, Z6_11767}; call(PX_11743, undefined, t12279, uint32_t(2)); }), ({ const Value t12280[] = {({ const Value t12281 = world_11739; ({ const Value t12282[] = {X_11766}; invoke(t12281, NM(344), SITE(7862), t12282, uint32_t(1)); }); }), Z6_11767}; call(PY_11744, undefined, t12280, uint32_t(2)); })}; invoke(t12277, NM(147), SITE(7863), t12278, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 29230
static Sleeper g948(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12442 = c[0]; 
Value a2_12443 = ({ const Value t14667 = S37_12442; ({ const Value t14668[] = {({ Obj* t14669 = object(5); copyInto(t14669, ({ const Value t14670 = S37_12442; ({ const Value t14671[] = {({ const Value t14672 = S37_12442; ({ const Value t14673[] = {TX(663), TX(16)}; invoke(t14672, NM(901), SITE(9341), t14673, uint32_t(2)); }); })}; invoke(t14670, NM(891), SITE(9342), t14671, uint32_t(1)); }); })); t14669->put(NM(125), Value(1.0)); t14669->put(NM(126), TX(984)); t14669->put(NM(123), Value(1.0)); t14669->put(NM(112), TX(833)); Value{t14669}; }), TX(35)}; invoke(t14667, NM(902), SITE(9343), t14668, uint32_t(2)); }); });
(void)({ const Value t14674 = TX(1004); set(a2_12443, NM(10), t14674, SITE(9344)); t14674; });
(void)(co_await Each{({ const Value t14675 = a2_12443; ({ const Value t14676[] = {Value((num(get(S37_12442, NM(0), SITE(9345))) - 1.0)), get(S37_12442, NM(88), SITE(9346))}; invoke(t14675, NM(900), SITE(9347), t14676, uint32_t(2)); }); })});
(void)({ const double t14677 = 1.0; set(a2_12443, NM(96), Value(t14677), SITE(9348)); t14677; });
Value b_12444 = ({ const Value t14678 = S37_12442; ({ const Value t14679[] = {TX(936), Value((num(get(S37_12442, NM(0), SITE(9349))) - 0.4)), get(S37_12442, NM(88), SITE(9350)), made(SHAPE(183), {TX(267)})}; invoke(t14678, NM(909), SITE(9351), t14679, uint32_t(4)); }); });
{ double i_12446 = 0.0;
for (; (i_12446 < 2.0); (i_12446 = (i_12446 + 1.0))) {
(void)(co_await Each{({ const Value t14681 = a2_12443; ({ const Value t14682[] = {TX(1005), Value(2.4)}; invoke(t14681, NM(904), SITE(9352), t14682, uint32_t(2)); }); })});
} }
double t_12445 = 0.0;
(void)({ const Value t14683 = S37_12442; ({ const Value t14684[] = {TX(975), Value((-22.0)), a2_12443}; invoke(t14683, NM(884), SITE(9353), t14684, uint32_t(3)); }); });
while ((t_12445 < 1.0)) {
{
(void)(t_12445 = ({ double t14685 = t_12445; (t14685 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14686 = b_12444; const Value t14688 = get(t14686, NM(0), SITE(9354)); const Value t14689 = add(t14688, Value(0.3)); set(t14686, NM(0), t14689, SITE(9355)); t14689; });
(void)({ const double t14690 = (5.0 * t_12445); set(b_12444, NM(616), Value(t14690), SITE(9356)); t14690; });
}
}
(void)({ const bool t14691 = true; set(b_12444, NM(910), Value(t14691), SITE(9357)); t14691; });
if (truthy(({ const Value t14692 = S37_12442; ({ const Value t14693[] = {Value(0.35)}; invoke(t14692, NM(584), SITE(9358), t14693, uint32_t(1)); }); }))) {
{
(void)({ const Value t14694 = S37_12442; ({ const Value t14695[] = {TX(1006), Value((-10.0)), made(SHAPE(191), {add(get(S37_12442, NM(0), SITE(9359)), Value(9.0)), get(G.Z_987, NM(317), SITE(9360))})}; invoke(t14694, NM(884), SITE(9361), t14695, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14696 = a2_12443; ({ const Value t14697[] = {TX(917), Value(2.0)}; invoke(t14696, NM(904), SITE(9362), t14697, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14698 = a2_12443; ({ const Value t14699[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14698, NM(906), SITE(9363), t14699, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14700 = a2_12443; ({ const Value t14701[] = {TX(673), Value(3.0)}; invoke(t14700, NM(904), SITE(9364), t14701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14702 = a2_12443; ({ const Value t14703[] = {Value(1.0)}; invoke(t14702, NM(906), SITE(9365), t14703, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29988
static Sleeper g1076(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12706 = c[0]; 
Value o_12707 = ({ const Value t16422 = S37_12706; ({ const Value t16423[] = {TX(675), TX(35)}; invoke(t16422, NM(902), SITE(10496), t16423, uint32_t(2)); }); }); Value d_12708 = ({ const Value t16424 = S37_12706; ({ const Value t16425[] = {({ const Value t16426[] = {S37_12706}; call(G.breed_990, undefined, t16426, uint32_t(1)); }), o_12707, made(SHAPE(178), {Value(false)})}; invoke(t16424, NM(903), SITE(10497), t16425, uint32_t(3)); }); });
(void)({ const bool t16427 = true; set(d_12708, NM(450), Value(t16427), SITE(10498)); t16427; });
(void)({ const bool t16428 = true; set(d_12708, NM(905), Value(t16428), SITE(10499)); t16428; });
(void)({ const Value t16429 = add(get(o_12707, NM(0), SITE(10500)), Value(5.0)); set(d_12708, NM(0), t16429, SITE(10501)); t16429; });
(void)({ const double t16430 = 1.0; set(d_12708, NM(96), Value(t16430), SITE(10502)); t16430; });
(void)({ const Value t16431 = TX(460); set(o_12707, NM(438), t16431, SITE(10503)); t16431; });
(void)({ const Value t16432 = S37_12706; ({ const Value t16433[] = {TX(1044), Value((-12.0)), o_12707}; invoke(t16432, NM(884), SITE(10504), t16433, uint32_t(3)); }); });
{ Box* i_12709 = box(Value(0.0));
for (bool t16434 = false;; t16434 = true) { if (t16434) { i_12709 = box(i_12709->v); (i_12709->v = Value((num(i_12709->v) + 1.0)));
 } if (!less(i_12709->v, Value(4.0), 0)) break;
{
Value x_12710 = ({ Value t16438 = ({ Value t16435 = get(S37_12706, NM(0), SITE(10505)); add(t16435, Value((truthy(double(i32(num(i_12709->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16438, ({ const Value t16436 = S37_12706; ({ const Value t16437[] = {Value((-1.0)), Value(1.0)}; invoke(t16436, NM(97), SITE(10506), t16437, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16439 = S37_12706; ({ const Value t16440[] = {({ const Value t16441 = d_12708; ({ const Value t16442[] = {x_12710, Value((num(get(S37_12706, NM(88), SITE(10507))) - 0.1)), made(SHAPE(175), {Value(4.6)})}; invoke(t16441, NM(900), SITE(10508), t16442, uint32_t(3)); }); }), ({ const Value t16443 = Value(function(w1077, "", 0, {S37_12706, o_12707, x_12710, Value(reinterpret_cast<uint64_t>(i_12709), 0)}, 0)); call(t16443, undefined, nullptr, uint32_t(0)); })}; invoke(t16439, NM(240), SITE(10509), t16440, uint32_t(2)); }); })});
(void)({ const Value t16444[] = {S37_12706, d_12708}; call(G.bark_991, undefined, t16444, uint32_t(2)); });
(void)(co_await Each{({ const Value t16445 = o_12707; ({ const Value t16446[] = {TX(1031), Value(1.4)}; invoke(t16445, NM(904), SITE(10510), t16446, uint32_t(2)); }); })});
}
} }
(void)({ const double t16447 = 0.0; set(o_12707, NM(438), Value(t16447), SITE(10511)); t16447; });
(void)(co_await Each{({ const Value t16448 = o_12707; ({ const Value t16449[] = {TX(753), Value(2.0)}; invoke(t16448, NM(904), SITE(10512), t16449, uint32_t(2)); }); })});
(void)({ const double t16451 = (({ Value t16450 = get(d_12708, NM(0), SITE(10513)); less(t16450, get(o_12707, NM(0), SITE(10514)), 1); }) ? 1.0 : (-1.0)); set(o_12707, NM(96), Value(t16451), SITE(10515)); t16451; });
(void)(co_await Each{({ const Value t16452 = o_12707; ({ const Value t16453[] = {TX(780), Value(2.0), made(SHAPE(98), {TX(667)})}; invoke(t16452, NM(904), SITE(10516), t16453, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16454 = d_12708; ({ const Value t16455[] = {({ Value t16456 = get(o_12707, NM(0), SITE(10517)); add(t16456, Value((num(get(o_12707, NM(96), SITE(10518))) * 0.6))); }), Value((num(get(S37_12706, NM(88), SITE(10519))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t16454, NM(900), SITE(10520), t16455, uint32_t(3)); }); })});
(void)({ const double t16457 = 0.3; set(d_12708, NM(740), Value(t16457), SITE(10521)); t16457; });
(void)(co_await Each{({ const Value t16458 = o_12707; ({ const Value t16459[] = {TX(780), Value(3.0)}; invoke(t16458, NM(904), SITE(10522), t16459, uint32_t(2)); }); })});
(void)({ const double t16460 = 0.0; set(d_12708, NM(740), Value(t16460), SITE(10523)); t16460; });
(void)({ const bool t16462 = ({ const bool t16461 = false; set(d_12708, NM(905), Value(t16461), SITE(10524)); t16461; }); set(d_12708, NM(450), Value(t16462), SITE(10525)); t16462; });
(void)({ const bool t16463 = true; set(d_12708, NM(908), Value(t16463), SITE(10526)); t16463; });
(void)(co_await Each{({ const Value t16464 = o_12707; invoke(t16464, NM(906), SITE(10527), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31511
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13117 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13115 = c.fn->held_()[1]; const Value b_13116 = c.fn->held_()[2];  
while (truthy(on13_13117->v)) {
{
(void)({ const Value t19553 = l_13115; ({ const Value t19554[] = {Value(function(w1247, "", 2, {b_13116}, 2))}; invoke(t19553, NM(12), SITE(12618), t19554, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31528
Value w1250(const Call& c) { (void)c;   const Value b_13116 = c.fn->held_()[0];  Value a2_13126 = c[0]; Value i_13127 = c[1]; 
(void)({ Value t19567 = element(b_13116, i_13127); ({ const Value t19566 = ({ Value t19565 = get(a2_13126, NM(0), SITE(12628)); add(t19565, Value((num(get(a2_13126, NM(96), SITE(12629))) * 0.5))); }); set(t19567, NM(0), t19566, SITE(12630)); t19566; }); });
(void)({ Value t19569 = element(b_13116, i_13127); ({ const Value t19568 = get(a2_13126, NM(96), SITE(12631)); set(t19569, NM(96), t19568, SITE(12632)); t19568; }); });
return undefined;
}
// function 31667
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13162 = c[0]; 
Value T4_13163 = ({ const Value t19846 = get(S37_13162, NM(854), SITE(12826)); ({ const Value t19847[] = {S37_13162, get(S37_13162, NM(0), SITE(12827))}; invoke(t19846, NM(940), SITE(12828), t19847, uint32_t(2)); }); });
if (!truthy(T4_13163)) {
co_return undefined;
}
Value L3_13164 = get(get(S37_13162, NM(921), SITE(12829)), NM(63), SITE(12830)); Value k_13165 = (equal(L3_13164, TX(41)) ? TX(1140) : (equal(L3_13164, TX(60)) ? TX(1028) : (equal(L3_13164, TX(10)) ? TX(1126) : (equal(L3_13164, TX(11)) ? TX(767) : TX(449))))); const Value t19849 = listOf(({ const Value t19848[] = {T4_13163}; call(G.seats_975, undefined, t19848, uint32_t(1)); })); Value p_13166 = element(t19849, 0.0); Value q2_13167 = element(t19849, 1.0); Value a2_13168 = ({ const Value t19850 = S37_13162; ({ const Value t19851[] = {({ const Value t19852 = S37_13162; ({ const Value t19853[] = {TX(663), TX(877)}; invoke(t19852, NM(901), SITE(12831), t19853, uint32_t(2)); }); }), TX(35)}; invoke(t19850, NM(902), SITE(12832), t19851, uint32_t(2)); }); }); Value b_13169 = ({ const Value t19854 = S37_13162; ({ const Value t19855[] = {TX(877), TX(35)}; invoke(t19854, NM(902), SITE(12833), t19855, uint32_t(2)); }); });
(void)({ const Value t19856 = b_13169; const Value t19858 = get(t19856, NM(0), SITE(12834)); const double t19859 = (num(t19858) - 0.9); set(t19856, NM(0), Value(t19859), SITE(12835)); t19859; });
(void)(co_await Each{({ const Value t19860 = S37_13162; ({ const Value t19861[] = {({ const Value t19862 = a2_13168; ({ const Value t19863[] = {element(p_13166, 0.0), element(p_13166, 1.0)}; invoke(t19862, NM(900), SITE(12836), t19863, uint32_t(2)); }); }), ({ const Value t19864 = b_13169; ({ const Value t19865[] = {element(q2_13167, 0.0), element(q2_13167, 1.0)}; invoke(t19864, NM(900), SITE(12837), t19865, uint32_t(2)); }); })}; invoke(t19860, NM(240), SITE(12838), t19861, uint32_t(2)); }); })});
(void)({ const Value t19866 = element(p_13166, 2.0); set(a2_13168, NM(96), t19866, SITE(12839)); t19866; });
(void)({ const Value t19867 = element(q2_13167, 2.0); set(b_13169, NM(96), t19867, SITE(12840)); t19867; });
(void)({ const Value t19871 = ({ const Value t19870 = ({ const Value t19869 = ({ const Value t19868 = TX(1157); set(b_13169, NM(95), t19868, SITE(12841)); t19868; }); set(b_13169, NM(438), t19869, SITE(12842)); t19869; }); set(a2_13168, NM(95), t19870, SITE(12843)); t19870; }); set(a2_13168, NM(438), t19871, SITE(12844)); t19871; });
Value f3_13170 = ({ const Value t19872 = S37_13162; ({ const Value t19873[] = {TX(316), get(T4_13163, NM(0), SITE(12845)), Value((G.TZ_944 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1158)})}; invoke(t19872, NM(909), SITE(12846), t19873, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19874 = S37_13162; ({ const Value t19875[] = {({ const Value t19876 = a2_13168; ({ const Value t19877[] = {TX(1157), Value(9.0), made(SHAPE(101), {TX(667), TX(1158)})}; invoke(t19876, NM(904), SITE(12847), t19877, uint32_t(3)); }); }), ({ const Value t19878 = b_13169; ({ const Value t19879[] = {TX(1001), Value(9.0)}; invoke(t19878, NM(904), SITE(12848), t19879, uint32_t(2)); }); })}; invoke(t19874, NM(240), SITE(12849), t19875, uint32_t(2)); }); })});
Value d_13171 = ({ const Value t19880 = S37_13162; ({ const Value t19881[] = {k_13165, null, made(SHAPE(191), {Value(Jmin(40.0, num(add(element(get(S37_13162, NM(296), SITE(12850)), 1.0), Value(2.0))))), get(G.Z_987, NM(513), SITE(12851))})}; invoke(t19880, NM(903), SITE(12852), t19881, uint32_t(3)); }); });
(void)({ const double t19882 = (-1.0); set(d_13171, NM(96), Value(t19882), SITE(12853)); t19882; });
(void)(co_await Each{({ const Value t19883 = d_13171; ({ const Value t19884[] = {add(get(T4_13163, NM(0), SITE(12854)), Value(3.0)), get(G.Z_987, NM(513), SITE(12855)), made(SHAPE(175), {Value(1.2)})}; invoke(t19883, NM(900), SITE(12856), t19884, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19885 = S37_13162; ({ const Value t19886[] = {Value(1.6)}; invoke(t19885, NM(837), SITE(12857), t19886, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19887 = d_13171; ({ const Value t19888[] = {add(get(T4_13163, NM(0), SITE(12858)), Value(0.5)), Value((G.TZ_944 + 0.35)), made(SHAPE(175), {Value(3.4)})}; invoke(t19887, NM(900), SITE(12859), t19888, uint32_t(3)); }); })});
(void)({ const bool t19889 = true; set(f3_13170, NM(910), Value(t19889), SITE(12860)); t19889; });
(void)({ const double t19890 = 0.4; set(d_13171, NM(740), Value(t19890), SITE(12861)); t19890; });
(void)({ const Value t19891 = S37_13162; ({ const Value t19892[] = {TX(977), Value((-18.0)), b_13169}; invoke(t19891, NM(884), SITE(12862), t19892, uint32_t(3)); }); });
(void)({ const double t19893 = 0.0; set(a2_13168, NM(438), Value(t19893), SITE(12863)); t19893; });
(void)({ const Value t19894 = TX(857); set(b_13169, NM(438), t19894, SITE(12864)); t19894; });
(void)({ const Value t19895 = S37_13162; ({ const Value t19896[] = {({ const Value t19897 = b_13169; ({ const Value t19898[] = {TX(1001), Value(3.0)}; invoke(t19897, NM(904), SITE(12865), t19898, uint32_t(2)); }); })}; invoke(t19895, NM(291), SITE(12866), t19896, uint32_t(1)); }); });
(void)({ const Value t19899 = S37_13162; ({ const Value t19900[] = {({ const Value t19901 = d_13171; ({ const Value t19902[] = {Value(1.0), made(SHAPE(175), {Value(5.0)})}; invoke(t19901, NM(906), SITE(12867), t19902, uint32_t(2)); }); })}; invoke(t19899, NM(291), SITE(12868), t19900, uint32_t(1)); }); });
(void)({ const Value t19903 = a2_13168; ({ const Value t19904[] = {TX(1044), Value((-16.0))}; invoke(t19903, NM(949), SITE(12869), t19904, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19905 = a2_13168; ({ const Value t19906[] = {add(get(T4_13163, NM(0), SITE(12870)), Value(4.0)), Value(24.4), made(SHAPE(185), {Value(true)})}; invoke(t19905, NM(900), SITE(12871), t19906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19907 = a2_13168; ({ const Value t19908[] = {TX(914), Value(2.0)}; invoke(t19907, NM(904), SITE(12872), t19908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19909 = a2_13168; ({ const Value t19910[] = {TX(753), Value(2.0)}; invoke(t19909, NM(904), SITE(12873), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = a2_13168; ({ const Value t19912[] = {Value((num(get(T4_13163, NM(0), SITE(12874))) - 1.4)), Value(24.3)}; invoke(t19911, NM(900), SITE(12875), t19912, uint32_t(2)); }); })});
(void)({ const Value t19913 = S37_13162; ({ const Value t19914[] = {TX(1025), Value((-20.0)), b_13169}; invoke(t19913, NM(884), SITE(12876), t19914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19915 = S37_13162; ({ const Value t19916[] = {({ const Value t19917 = b_13169; ({ const Value t19918[] = {TX(1001), Value(3.0)}; invoke(t19917, NM(904), SITE(12877), t19918, uint32_t(2)); }); }), ({ const Value t19919 = a2_13168; ({ const Value t19920[] = {TX(783), Value(3.0)}; invoke(t19919, NM(904), SITE(12878), t19920, uint32_t(2)); }); })}; invoke(t19915, NM(240), SITE(12879), t19916, uint32_t(2)); }); })});
(void)({ const double t19921 = 0.0; set(b_13169, NM(438), Value(t19921), SITE(12880)); t19921; });
(void)({ const Value t19922 = TX(51); set(b_13169, NM(95), t19922, SITE(12881)); t19922; });
(void)(co_await Each{({ const Value t19923 = S37_13162; ({ const Value t19924[] = {({ const Value t19925 = a2_13168; ({ const Value t19926[] = {Value((-1.0))}; invoke(t19925, NM(906), SITE(12882), t19926, uint32_t(1)); }); }), ({ const Value t19927 = b_13169; ({ const Value t19928[] = {Value((-1.0))}; invoke(t19927, NM(906), SITE(12883), t19928, uint32_t(1)); }); })}; invoke(t19923, NM(240), SITE(12884), t19924, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31715
Value w1264(const Call& c) { (void)c;     Value a2_13180 = c[0]; Value i_13181 = c[1]; 
(void)({ const double t19976 = 1.0; set(a2_13180, NM(96), Value(t19976), SITE(12916)); t19976; });
(void)({ const Value t19978 = ({ const Value t19977 = (equal(i_13181, Value(2.0)) ? TX(738) : TX(727)); set(a2_13180, NM(95), t19977, SITE(12917)); t19977; }); set(a2_13180, NM(438), t19978, SITE(12918)); t19978; });
return undefined;
}
// function 33936
Value w1403(const Call& c) { (void)c;   const Value S37_13611 = c.fn->held_()[0];  Value a2_13618 = c[0]; 
return ({ const Value t22606 = a2_13618; ({ const Value t22607[] = {({ const Value t22608 = S37_13611; ({ const Value t22609[] = {TX(1106), TX(780), TX(1322)}; invoke(t22608, NM(901), SITE(14603), t22609, uint32_t(3)); }); }), Value(7.0)}; invoke(t22606, NM(904), SITE(14604), t22607, uint32_t(2)); }); });
}
// make6 38151
Value f1491(Value at14_14207, Value d_14198, Value p_14199, Value foot7_14200, double s2_14201, Value gloss_14203, Value key7_14204) { Globals& G = *now_; 
Value q2_14208 = null;
{ try {
(void)(q2_14208 = f1494(d_14198, p_14199, foot7_14200, s2_14201, gloss_14203));
}
 catch (Thrown& t23979) { (void)t23979; 
(void)(q2_14208 = null);
} }
if (truthy(q2_14208)) {
{
(void)({ Value t23982 = q2_14208; ({ const Value t23981 = (truthy(at14_14207) ? ({ const Value t23980 = global(NM(1010), SITE(15806)); invoke(t23980, NM(921), SITE(15807), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23982, NM(6), t23981, SITE(15808)); t23981; }); });
(void)({ Value t23984 = q2_14208; ({ const double t23983 = (truthy(at14_14207) ? 0.0 : 1.0); set(t23984, NM(81), Value(t23983), SITE(15809)); t23983; }); });
}
}
(void)({ const Value t23985 = G.kept3_1101; ({ const Value t23986[] = {key7_14204, q2_14208}; invoke(t23985, NM(162), SITE(15810), t23986, uint32_t(2)); }); });
(void)call(G.room_1104, undefined, nullptr, uint32_t(0));
return q2_14208;
}
Value w1491(const Call& c) { (void)c; const Value d_14198 = c.fn->held_()[0]; const Value p_14199 = c.fn->held_()[1]; const Value foot7_14200 = c.fn->held_()[2]; const double s2_14201 = num(c.fn->held_()[3]); const Value gloss_14203 = c.fn->held_()[4]; const Value key7_14204 = c.fn->held_()[5]; return Value(f1491(c[0], d_14198, p_14199, foot7_14200, s2_14201, gloss_14203, key7_14204)); }
// edge5 41502
Value f1539(Value s2_14681, double g_14682, Value r0_14654, Value r12_14655) { 
return listed({f1538(s2_14681, r0_14654, ({ Value t24937 = get(s2_14681, NM(1044), SITE(16373)); add(t24937, Value((g_14682 * num(get(s2_14681, NM(1042), SITE(16374)))))); })), ({ double t24941 = std::sqrt(({ double t24939 = (num(r12_14655) * num(r12_14655)); (t24939 - Jpow(num(({ Value t24938 = get(s2_14681, NM(620), SITE(16375)); add(t24938, Value((g_14682 * num(get(s2_14681, NM(1043), SITE(16376)))))); })), 2.0)); })); f1538(s2_14681, Value(t24941), ({ Value t24940 = get(s2_14681, NM(620), SITE(16377)); add(t24940, Value((g_14682 * num(get(s2_14681, NM(1043), SITE(16378)))))); })); })});
}
// small10 44937
double f1674(double a2_15957, double b_15958, Value seed2_15944, Value r_15945, double i_15946, Box* n3_15950) { 
return (a2_15957 / (1.0 - (f1673(0.0, 1.0, seed2_15944, r_15945, i_15946, n3_15950) * (1.0 - (a2_15957 / b_15958)))));
}
// still11 45366
double f1678(Value X_16015, Value z_16016, Value kind3_16017, Value calm2_15999, Value stay_15989) { Globals& G = *now_; 
double k_16018 = 1.0;
for (Walk t28226(calm2_15999); t28226.next();) { const Value t28227 = listOf(t28226.now()); Value x_16019 = element(t28227, 0.0); Value half5_16020 = element(t28227, 1.0); Value Z6_16021 = element(t28227, 2.0); Value on13_16022 = element(t28227, 3.0);
(void)(k_16018 = ({ double t28232 = k_16018; (t28232 * (1.0 - ({ double t28231 = ({ double t28229 = (num(on13_16022) * ((equal(kind3_16017, TX(1586)) && !truthy(({ const Value t28228 = stay_15989; !truthy(t28228) ? t28228 : Value(less(z_16016, Value((num(Z6_16021) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28229 * std::exp((-Jpow(((num(X_16015) - num(x_16019)) / num(half5_16020)), 4.0)))); }); (t28231 * num((truthy(stay_15989) ? Value(1.0) : ({ const Value t28230[] = {z_16016, Value((num(Z6_16021) * 0.22)), Value((num(Z6_16021) * 0.42))}; call(G.ease_28, undefined, t28230, uint32_t(3)); })))); }))); }));
}
return k_16018;
}
// function 49433
Value w1757(const Call& c) { Globals& G = *now_; (void)c;   const double side7_16518 = num(c.fn->held_()[0]); const double see3_16519 = num(c.fn->held_()[1]); const Value c2_16486 = c.fn->held_()[2]; const Value css11_16487 = c.fn->held_()[3]; const Value mixc14_16488 = c.fn->held_()[4]; const Value col_16501 = c.fn->held_()[5];  Value l_16606 = c[0]; Value o2_16607 = c[1]; 
double lit6_16608 = ({ double t29426 = ((side7_16518 * (truthy(o2_16607) ? 1.0 : (-1.0))) * 0.7); (t29426 + (truthy(o2_16607) ? (-0.55) : 0.45)); }); double al_16609 = ((std::fabs(lit6_16608) * 0.19) * see3_16519);
if (((al_16609 < 0.01) || !truthy(lengthOf(l_16606, SITE(19078))))) {
return undefined;
}
(void)({ const Value t29427 = c2_16486; invoke(t29427, NM(141), SITE(19079), nullptr, uint32_t(0)); });
for (Walk t29428(l_16606); t29428.next();) { Value p_16610 = t29428.now();
{
(void)f1750(p_16610, c2_16486);
(void)({ const Value t29429 = c2_16486; invoke(t29429, NM(146), SITE(19080), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29433 = ({ const Value t29430[] = {((lit6_16608 > 0.0) ? ({ const Value t29431[] = {col_16501, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc14_16488, undefined, t29431, uint32_t(3)); }) : ({ const Value t29432[] = {col_16501, G.BLACK6_1434, Value(0.5)}; call(mixc14_16488, undefined, t29432, uint32_t(3)); })), Value(Jmin(0.5, (al_16609 * 1.5)))}; call(css11_16487, undefined, t29430, uint32_t(2)); }); set(c2_16486, NM(49), t29433, SITE(19081)); t29433; });
(void)({ const Value t29434 = c2_16486; invoke(t29434, NM(143), SITE(19082), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 49630
Value f1776(Value p_16804, Value x_16805, Value y_16806, Value k_16807, double d_16808, double g_16809, Value c2_16717) { 
double w_16810 = (((0.8 + (1.7 * num(get(p_16804, NM(333), SITE(19202))))) * num(k_16807)) * g_16809); double h4_16811 = (w_16810 * 0.2);
(void)({ const Value t29650 = c2_16717; ({ const Value t29651[] = {Value((num(x_16805) - w_16810)), add(y_16806, Value(d_16808))}; invoke(t29650, NM(148), SITE(19203), t29651, uint32_t(2)); }); });
(void)({ const Value t29652 = c2_16717; ({ const Value t29653[] = {Value((num(x_16805) - (w_16810 * 0.5))), Value((num(add(y_16806, Value(d_16808))) - h4_16811))}; invoke(t29652, NM(147), SITE(19204), t29653, uint32_t(2)); }); });
(void)({ const Value t29654 = c2_16717; ({ const Value t29655[] = {add(x_16805, Value((w_16810 * 0.2))), Value((num(add(y_16806, Value(d_16808))) - (h4_16811 * 0.8)))}; invoke(t29654, NM(147), SITE(19205), t29655, uint32_t(2)); }); });
(void)({ const Value t29656 = c2_16717; ({ const Value t29657[] = {add(x_16805, Value((w_16810 * 0.95))), Value((num(add(y_16806, Value(d_16808))) - (h4_16811 * 0.1)))}; invoke(t29656, NM(147), SITE(19206), t29657, uint32_t(2)); }); });
(void)({ const Value t29658 = c2_16717; ({ const Value t29659[] = {add(x_16805, Value((w_16810 * 0.5))), add(add(y_16806, Value(d_16808)), Value((h4_16811 * 0.8)))}; invoke(t29658, NM(147), SITE(19207), t29659, uint32_t(2)); }); });
(void)({ const Value t29660 = c2_16717; ({ const Value t29661[] = {Value((num(x_16805) - (w_16810 * 0.35))), add(add(y_16806, Value(d_16808)), Value(h4_16811))}; invoke(t29660, NM(147), SITE(19208), t29661, uint32_t(2)); }); });
(void)({ const Value t29662 = c2_16717; invoke(t29662, NM(146), SITE(19209), nullptr, uint32_t(0)); });
return undefined;
}
// function 49643
Value w1778(const Call& c) { (void)c;   const Value c2_16717 = c.fn->held_()[0];  Value p_16816 = c[0]; Value x_16817 = c[1]; Value y_16818 = c[2]; Value k_16819 = c[3]; 
if (equal(get(p_16816, NM(117), SITE(19211)), TX(1726))) {
(void)f1776(p_16816, x_16817, y_16818, k_16819, (0.05 * num(k_16819)), 1.0, c2_16717);
}
return undefined;
}
// function 49668
Value w1780(const Call& c) { (void)c;   const Value c2_16717 = c.fn->held_()[0];  Value p_16830 = c[0]; Value x_16831 = c[1]; Value y_16832 = c[2]; Value k_16833 = c[3]; 
if (equal(get(p_16830, NM(117), SITE(19228)), TX(80))) {
(void)f1779(p_16830, x_16831, y_16832, k_16833, 0.0, c2_16717);
}
return undefined;
}
// slabs 50064
Value f1808(Value K_16985, Value R3_16986, Value a2_16987, Value b_16988, Value calm2_16989, Value near13_16990, Value far6_16991) { Globals& G = *now_; 
const Value t29934 = K_16985; needObject(t29934); Value c2_16992 = get(t29934, NM(110), SITE(19460)); Value PX_16993 = get(t29934, NM(268), SITE(19461)); Value PY_16994 = get(t29934, NM(269), SITE(19462)); Value world_16995 = get(t29934, NM(101), SITE(19463)); Value css11_16996 = get(t29934, NM(198), SITE(19464)); Value BLACK22_16997 = get(t29934, NM(1006), SITE(19465)); Value H6_16998 = get(world_16995, NM(344), SITE(19466)); Value Q_16999 = ({ const Value t29935 = world_16995; ({ const Value t29936[] = {Value((num(add(a2_16987, b_16988)) / 2.0))}; invoke(t29935, NM(98), SITE(19467), t29936, uint32_t(1)); }); });
(void)({ const Value t29937 = c2_16992; invoke(t29937, NM(141), SITE(19468), nullptr, uint32_t(0)); });
{ double l_17000 = 1.0;
for (; ({ double t29939 = l_17000; less(Value(t29939), add(get(Q_16999, NM(97), SITE(19469)), Value(0.5)), 0); }); (l_17000 = (l_17000 + 1.0))) {
(void)({ const Value t29940[] = {K_16985, R3_16986, Value(({ double t29942 = G.OURS_33; (t29942 + ({ double t29941 = G.LANE_32; (t29941 * (l_17000 - 0.5)); })); })), Value(function(w1809, "", 1, {R3_16986, a2_16987, b_16988}, 2))}; call(G.path2_1450, undefined, t29940, uint32_t(4)); });
} }
(void)({ const Value t29944 = ({ const Value t29943[] = {BLACK22_16997, Value(0.28)}; call(css11_16996, undefined, t29943, uint32_t(2)); }); set(c2_16992, NM(140), t29944, SITE(19470)); t29944; });
(void)({ const double t29945 = 0.8; set(c2_16992, NM(144), Value(t29945), SITE(19471)); t29945; });
(void)({ const Value t29946 = c2_16992; invoke(t29946, NM(145), SITE(19472), nullptr, uint32_t(0)); });
if (less(calm2_16989, Value(0.03), 1)) {
{
(void)({ const Value t29947 = c2_16992; invoke(t29947, NM(141), SITE(19473), nullptr, uint32_t(0)); });
{ double X_17003 = (std::ceil((num(a2_16987) / 5.0)) * 5.0);
for (; less(Value(X_17003), b_16988, 2); (void)(X_17003 = (X_17003 + 5.0))) {
{
Value n3_17004 = ({ const Value t29949[] = {Value(X_17003)}; call(near13_16990, undefined, t29949, uint32_t(1)); }); Value e_17005 = ({ const Value t29950[] = {Value(X_17003)}; call(far6_16991, undefined, t29950, uint32_t(1)); }); Value y_17006 = ({ const Value t29951[] = {Value(X_17003)}; call(H6_16998, undefined, t29951, uint32_t(1)); });
(void)({ const Value t29952 = c2_16992; ({ const Value t29953[] = {({ const Value t29954[] = {Value(X_17003), n3_17004}; call(PX_16993, undefined, t29954, uint32_t(2)); }), ({ const Value t29955[] = {y_17006, n3_17004}; call(PY_16994, undefined, t29955, uint32_t(2)); })}; invoke(t29952, NM(148), SITE(19474), t29953, uint32_t(2)); }); });
(void)({ const Value t29956 = c2_16992; ({ const Value t29957[] = {({ const Value t29958[] = {Value(X_17003), e_17005}; call(PX_16993, undefined, t29958, uint32_t(2)); }), ({ const Value t29959[] = {y_17006, e_17005}; call(PY_16994, undefined, t29959, uint32_t(2)); })}; invoke(t29956, NM(147), SITE(19475), t29957, uint32_t(2)); }); });
}
} }
(void)({ const Value t29961 = ({ const Value t29960[] = {BLACK22_16997, Value((0.52 * num(calm2_16989)))}; call(css11_16996, undefined, t29960, uint32_t(2)); }); set(c2_16992, NM(140), t29961, SITE(19476)); t29961; });
(void)({ const double t29962 = 1.15; set(c2_16992, NM(144), Value(t29962), SITE(19477)); t29962; });
(void)({ const Value t29963 = c2_16992; invoke(t29963, NM(145), SITE(19478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50233
Value w1852(const Call& c) { (void)c;   const Value K0_17194 = c.fn->held_()[0]; const Value S37_17094 = c.fn->held_()[1];  Value q2_17206 = c[0]; 
return Value((f1847(q2_17206, K0_17194, S37_17094) && f1845(q2_17206)));
}
// function 50324
Value w1872(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17255 = c.fn->held_()[0];  Value i_17264 = c[0]; 
return ({ const Value t30328[] = {element(get(R3_17255, NM(1136), SITE(19711)), i_17264)}; call(G.nearOf_42, undefined, t30328, uint32_t(1)); });
}
// function 50865
Value w1901(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_17433 = c.fn->held_()[0];  Value o_17622 = c[0]; 
return ({ const Value t31097[] = {({ const Value t31098 = L3_17433; ({ const Value t31099[] = {o_17622}; invoke(t31098, NM(237), SITE(19998), t31099, uint32_t(1)); }); }), ({ const Value t31100[] = {({ const Value t31101 = L3_17433; ({ const Value t31102[] = {o_17622}; invoke(t31101, NM(190), SITE(19999), t31102, uint32_t(1)); }); }), get(L3_17433, NM(215), SITE(20000)), Value(0.34)}; call(G.mixc_1469, undefined, t31100, uint32_t(3)); }), Value((0.85 * num(get(L3_17433, NM(1308), SITE(20001)))))}; call(G.mixc_1469, undefined, t31097, uint32_t(3)); });
}
// pave2 53207
Value f1975(Value t_18591, Box* X02_18043, Box* X12_18044, Box* along3_18118, Value world_17913, Box* frost_17998, Box* L3_17968, Box* FARS2_18038, Box* c2_17911, Box* PX_17947, Box* PY_17948, Box* smear_18009, Box* line8_18004, Box* snowy7_17997, Box* white2_17962, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double a2_18592 = ({ double t33878 = (num(X02_18043->v) - 12.0); Jmax(t33878, num(add(get(t_18591, NM(64), SITE(21827)), Value(60.0)))); }); double b_18593 = ({ Value t33879 = add(X12_18044->v, Value(12.0)); Jmin(num(t33879), (num(get(t_18591, NM(65), SITE(21828))) - 80.0)); });
if ((b_18593 <= a2_18592)) {
return undefined;
}
Value XS_18594 = f2055(Value(a2_18592), Value(b_18593), Value(5.0)); double n3_18595 = (num(lengthOf(XS_18594, SITE(21829))) - 1.0); double z0_18596 = 60.5; Value yd_18597 = ({ const Value t33883 = get(get(({ const Value t33880 = world_17913; ({ const Value t33881[] = {Value((num(({ Value t33882 = get(t_18591, NM(64), SITE(21830)); add(t33882, get(t_18591, NM(65), SITE(21831))); })) / 2.0))}; invoke(t33880, NM(66), SITE(21832), t33881, uint32_t(1)); }); }), NM(69), SITE(21833)), NM(1398), SITE(21834)); !t33883.none() ? t33883 : get(get(world_17913, NM(63), SITE(21835)), NM(1398), SITE(21836)); }); Value q2_18598 = f2170(({ const Value t33884 = L3_17968->v; ({ const Value t33885[] = {({ const Value t33886 = yd_18597; truthy(t33886) ? t33886 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t33884, NM(237), SITE(21837), t33885, uint32_t(1)); }); }), Value(0.7), snowy7_17997, white2_17962); Value z1_18599 = add(FARS2_18038->v, Value(0.4));
(void)({ const Value t33887 = c2_17911->v; invoke(t33887, NM(141), SITE(21838), nullptr, uint32_t(0)); });
{ double i_18600 = 0.0;
for (; (i_18600 <= n3_18595); (i_18600 = (i_18600 + 1.0))) {
{
Value X_18601 = element(XS_18594, i_18600);
(void)({ const Value t33889 = c2_17911->v; ({ const Value t33890[] = {f2154(X_18601, Value(z0_18596), carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(({ const Value t33891 = world_17913; ({ const Value t33892[] = {X_18601}; invoke(t33891, NM(344), SITE(21839), t33892, uint32_t(1)); }); }), Value(z0_18596), yh_17944, H0_17941, f3_17932, dz_17924) + 1.5))}; invoke(t33889, NM(147), SITE(21840), t33890, uint32_t(2)); }); });
}
} }
{ double i_18602 = n3_18595;
for (; (i_18602 >= 0.0); (i_18602 = (i_18602 - 1.0))) {
{
Value X_18603 = element(XS_18594, i_18602);
(void)({ const Value t33894 = c2_17911->v; ({ const Value t33895[] = {f2154(X_18603, z1_18599, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t33896 = world_17913; ({ const Value t33897[] = {X_18603}; invoke(t33896, NM(344), SITE(21841), t33897, uint32_t(1)); }); }), z1_18599, yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t33894, NM(147), SITE(21842), t33895, uint32_t(2)); }); });
}
} }
(void)({ const Value t33898 = c2_17911->v; invoke(t33898, NM(146), SITE(21843), nullptr, uint32_t(0)); });
(void)({ Value t33902 = c2_17911->v; ({ const Value t33901 = ({ const Value t33899[] = {({ const Value t33900[] = {q2_18598, get(L3_17968->v, NM(63), SITE(21844)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(21845))))))}; call(G.mixc_1469, undefined, t33900, uint32_t(3)); })}; call(G.css_1468, undefined, t33899, uint32_t(1)); }); set(t33902, NM(49), t33901, SITE(21846)); t33901; }); });
(void)({ const Value t33903[] = {Value(function(w1976, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t33903, uint32_t(1)); });
if (truthy(yd_18597)) {
return undefined;
}
(void)({ const Value t33904 = c2_17911->v; invoke(t33904, NM(141), SITE(21847), nullptr, uint32_t(0)); });
{ double X_18604 = (std::ceil((a2_18592 / 3.0)) * 3.0);
for (; (X_18604 < b_18593); (void)(X_18604 = (X_18604 + 3.0))) {
{
(void)({ const Value t33906 = c2_17911->v; ({ const Value t33907[] = {f2154(Value(X_18604), Value(z0_18596), carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(({ const Value t33908 = world_17913; ({ const Value t33909[] = {Value(X_18604)}; invoke(t33908, NM(344), SITE(21848), t33909, uint32_t(1)); }); }), Value(z0_18596), yh_17944, H0_17941, f3_17932, dz_17924) + 1.5))}; invoke(t33906, NM(148), SITE(21849), t33907, uint32_t(2)); }); });
(void)({ const Value t33910 = c2_17911->v; ({ const Value t33911[] = {f2154(Value(X_18604), z1_18599, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t33912 = world_17913; ({ const Value t33913[] = {Value(X_18604)}; invoke(t33912, NM(344), SITE(21850), t33913, uint32_t(1)); }); }), z1_18599, yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t33910, NM(147), SITE(21851), t33911, uint32_t(2)); }); });
}
} }
for (Walk t33914(listed({Value(52.0), Value(45.0), Value(40.0)})); t33914.next();) { Value z_18605 = t33914.now();
{ double i_18606 = 0.0;
for (; (i_18606 <= n3_18595); (i_18606 = (i_18606 + 1.0))) {
{
Value X_18607 = element(XS_18594, i_18606);
(void)({ const Value t33916 = c2_17911->v; const Value t33917 = element(t33916, (truthy(i_18606) ? TX(89) : TX(90))); ({ const Value t33918[] = {f2154(X_18607, z_18605, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t33919 = world_17913; ({ const Value t33920[] = {X_18607}; invoke(t33919, NM(344), SITE(21852), t33920, uint32_t(1)); }); }), z_18605, yh_17944, H0_17941, f3_17932, dz_17924))}; call(t33917, t33916, t33918, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33924 = c2_17911->v; ({ const Value t33923 = ({ const Value t33921[] = {G.BLACK7_1547, Value((0.13 * (1.0 - num(({ const Value t33922[] = {Value(((num(smear_18009->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33922, uint32_t(1)); })))))}; call(G.css_1468, undefined, t33921, uint32_t(2)); }); set(t33924, NM(140), t33923, SITE(21853)); t33923; }); });
(void)({ const double t33925 = 0.7; set(c2_17911->v, NM(144), Value(t33925), SITE(21854)); t33925; });
(void)({ const Value t33926 = c2_17911->v; invoke(t33926, NM(145), SITE(21855), nullptr, uint32_t(0)); });
(void)({ const Value t33927 = c2_17911->v; invoke(t33927, NM(141), SITE(21856), nullptr, uint32_t(0)); });
{ double i_18608 = 0.0;
for (; (i_18608 <= n3_18595); (i_18608 = (i_18608 + 1.0))) {
{
Value X_18609 = element(XS_18594, i_18608);
(void)({ const Value t33929 = c2_17911->v; const Value t33930 = element(t33929, (truthy(i_18608) ? TX(89) : TX(90))); ({ const Value t33931[] = {f2154(X_18609, z1_18599, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(({ const Value t33932 = world_17913; ({ const Value t33933[] = {X_18609}; invoke(t33932, NM(344), SITE(21857), t33933, uint32_t(1)); }); }), Value(0.12)), z1_18599, yh_17944, H0_17941, f3_17932, dz_17924))}; call(t33930, t33929, t33931, uint32_t(2)); }); });
}
} }
(void)({ Value t33937 = c2_17911->v; ({ const Value t33936 = ({ const Value t33934[] = {({ const Value t33935[] = {line8_18004->v, get(L3_17968->v, NM(63), SITE(21858)), Value(0.3)}; call(G.mixc_1469, undefined, t33935, uint32_t(3)); }), Value(0.8)}; call(G.css_1468, undefined, t33934, uint32_t(2)); }); set(t33937, NM(140), t33936, SITE(21859)); t33936; }); });
(void)({ const double t33938 = 1.2; set(c2_17911->v, NM(144), Value(t33938), SITE(21860)); t33938; });
(void)({ const Value t33939 = c2_17911->v; invoke(t33939, NM(145), SITE(21861), nullptr, uint32_t(0)); });
return undefined;
}
// function 53419
Value w1986(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34347 = c2_17911->v; invoke(t34347, NM(143), SITE(22118), nullptr, uint32_t(0)); });
}
// rested 54134
Value f2029(Value a2_19054, Value b_19055, Value side7_19056, Box* land_17929, Box* L3_17968, Box* white2_17962, Box* here3_17939, Box* bare6_17959, Box* autumn2_17958, Box* sunEl_17951, Box* doy_17957) { 
Value out10_19057 = Value(array());
for (Walk t35308(({ const Value t35310 = get(land_17929->v, NM(91), SITE(22656)); ({ const Value t35311[] = {a2_19054, b_19055, side7_19056}; invoke(t35310, NM(1413), SITE(22657), t35311, uint32_t(3)); }); })); t35308.next();) { const Value t35309 = t35308.now(); needObject(t35309); Value q2_19058 = get(t35309, NM(529), SITE(22655));
if (truthy(({ const Value t35315 = q2_19058; !truthy(t35315) ? t35315 : ({ const bool t35314 = !truthy(get(q2_19058, NM(889), SITE(22658))); t35314 ? Value(t35314) : ({ const Value t35312 = q2_19058; ({ const Value t35313[] = {made(SHAPE(384), {get(L3_17968->v, NM(189), SITE(22659)), white2_17962->v, here3_17939->v, Value((1.0 - num(bare6_17959->v))), autumn2_17958->v, sunEl_17951->v, doy_17957->v})}; invoke(t35312, NM(889), SITE(22660), t35313, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35316 = out10_19057; ({ const Value t35317[] = {q2_19058}; invoke(t35316, NM(5), SITE(22661), t35317, uint32_t(1)); }); });
}
}
return out10_19057;
}
Value w2029(const Call& c) { (void)c; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2029(c[0], c[1], c[2], land_17929, L3_17968, white2_17962, here3_17939, bare6_17959, autumn2_17958, sunEl_17951, doy_17957)); }
// at14 54828
Value f2079(Value z_19388, double d_19389, double z0_19383, Value q2_19382, Value world_17913, Box* land_17929, Box* PX_17947, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double wide4_19390 = (1.35 + (1.5 * (1.0 - num(({ const Value t36196[] = {z_19388, Value(z0_19383), Value((z0_19383 + 5.0))}; call(G.ease_28, undefined, t36196, uint32_t(3)); }))))); Value X_19391 = add(get(q2_19382, NM(64), SITE(23180)), Value((d_19389 * wide4_19390))); Value h5_19392 = (less(z_19388, Value(46.0), 0) ? ({ const Value t36197 = world_17913; ({ const Value t36198[] = {X_19391}; invoke(t36197, NM(344), SITE(23181), t36198, uint32_t(1)); }); }) : (less(z_19388, Value(53.0), 0) ? ({ const Value t36199[] = {({ const Value t36200 = world_17913; ({ const Value t36201[] = {X_19391}; invoke(t36200, NM(344), SITE(23182), t36201, uint32_t(1)); }); }), ({ const Value t36202 = land_17929->v; ({ const Value t36203[] = {X_19391, Value(53.0)}; invoke(t36202, NM(6), SITE(23183), t36203, uint32_t(2)); }); }), Value(((num(z_19388) - 46.0) / 7.0))}; call(G.mix_26, undefined, t36199, uint32_t(3)); }) : ({ const Value t36204 = land_17929->v; ({ const Value t36205[] = {X_19391, z_19388}; invoke(t36204, NM(6), SITE(23184), t36205, uint32_t(2)); }); })));
return listed({f2154(X_19391, z_19388, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(h5_19392, z_19388, yh_17944, H0_17941, f3_17932, dz_17924))});
}
// airy2 52006
double f2172(Value z_19978, Value st4_17914, Box* here3_17939) { 
return (truthy(get(st4_17914, NM(1326), SITE(24103))) ? 0.0 : (1.0 - std::exp(({ double t37769 = ((-3.912) * num(z_19978)); (t37769 / num(get(here3_17939->v, NM(169), SITE(24102)))); }))));
}
Value w2172(const Call& c) { (void)c; const Value st4_17914 = c.fn->held_()[0]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2172(c[0], st4_17914, here3_17939)); }
// farAt 52486
Value f2197(Value X_20104, Value world_17913) { Globals& G = *now_; 
return ({ const Value t37986[] = {({ const Value t37987 = world_17913; ({ const Value t37988[] = {X_20104}; invoke(t37987, NM(98), SITE(24220), t37988, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t37986, uint32_t(1)); });
}
// function 52538
Value w2213(const Call& c) { (void)c;     Value i_20139 = c[0]; 
return Value(less(get(i_20139, NM(88), SITE(24278)), Value(45.0), 1));
}
// x 55497
Value f2262(Value X_20394, Value z_20395, Box* PX_17947, Value box10_17912, Box* right_17946, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924) { Globals& G = *now_; 
return ({ const Value t38197[] = {f2154(X_20394, z_20395, carX_17942, s2_17934, f3_17932, dz_17924), Value((num(get(box10_17912, NM(0), SITE(24347))) - 9.0)), add(right_17946->v, Value(9.0))}; call(G.clamp_25, undefined, t38197, uint32_t(3)); });
}
// function 61325
Value w2444(const Call& c) { (void)c;   const double w_21621 = num(c.fn->held_()[0]); const double h4_21620 = num(c.fn->held_()[1]);  Value K3_21624 = c[0]; Value P15_21625 = c[1]; 
return ({ const Value t40853 = P15_21625; ({ const Value t40854[] = {Value(7.0), Value(function(w2445, "", 1, {Value(w_21621), Value(h4_21620), K3_21624}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40853, NM(226), SITE(26093), t40854, uint32_t(4)); }); });
}
// rail 66037
Value f2505(Value K_22036) { Globals& G = *now_; 
double z_22037 = 98.0; double m3_22039 = ({ Value t41741 = get(K_22036, NM(166), SITE(26651)); (num(t41741) / num(add(Value(z_22037), get(K_22036, NM(257), SITE(26652))))); }); Value xl_22040 = ({ const Value t41742 = K_22036; ({ const Value t41743[] = {get(K_22036, NM(64), SITE(26653)), Value(z_22037)}; invoke(t41742, NM(268), SITE(26654), t41743, uint32_t(2)); }); }); double Xa_22041 = ({ Value t41744 = get(K_22036, NM(64), SITE(26655)); (num(t41744) - (((num(xl_22040) - num(get(get(K_22036, NM(212), SITE(26656)), NM(0), SITE(26657)))) + 20.0) / m3_22039)); }); Value Xb_22042 = ({ Value t41745 = get(K_22036, NM(64), SITE(26658)); add(t41745, Value(((num(add(get(K_22036, NM(272), SITE(26659)), Value(20.0))) - num(xl_22040)) / m3_22039))); });
Value t_22043 = ({ const Value t41746 = get(K_22036, NM(183), SITE(26660)); ({ const Value t41747[] = {Value(function(w2507, "", 1, {Value(Xa_22041), Xb_22042}, 2))}; invoke(t41746, NM(332), SITE(26661), t41747, uint32_t(1)); }); });
if ((!truthy(t_22043) || !truthy(f2506((num(({ Value t41748 = get(t_22043, NM(64), SITE(26662)); add(t41748, get(t_22043, NM(65), SITE(26663))); })) / 2.0), K_22036)))) {
return undefined;
}
double a2_22044 = Jmax(Xa_22041, num(add(get(t_22043, NM(64), SITE(26664)), Value(260.0)))); double b_22045 = Jmin(num(Xb_22042), (num(get(t_22043, NM(65), SITE(26665))) - 260.0));
if ((b_22045 <= a2_22044)) {
return undefined;
}
Value hid_22046 = Value(function(w2508, "hid", 1, {K_22036}, 2)); Value P14_22048 = f92(K_22036, made(SHAPE(31), {({ const Value t41749 = K_22036; ({ const Value t41750[] = {get(K_22036, NM(64), SITE(26666)), Value(z_22037)}; invoke(t41749, NM(268), SITE(26667), t41750, uint32_t(2)); }); }), ({ const Value t41751 = K_22036; ({ const Value t41752[] = {({ const Value t41753 = get(K_22036, NM(101), SITE(26668)); ({ const Value t41754[] = {get(K_22036, NM(64), SITE(26669))}; invoke(t41753, NM(344), SITE(26670), t41754, uint32_t(1)); }); }), Value(z_22037)}; invoke(t41751, NM(269), SITE(26671), t41752, uint32_t(2)); }); }), Value(m3_22039), ({ const Value t41755[] = {K_22036, Value(z_22037)}; call(G.near23_1664, undefined, t41755, uint32_t(2)); }), ({ const Value t41756 = K_22036; ({ const Value t41757[] = {get(K_22036, NM(204), SITE(26672)), Value(0.5)}; invoke(t41756, NM(198), SITE(26673), t41757, uint32_t(2)); }); }), Value(function(w2511, "r", 0, {}, 2))}), undefined); Value q2_22049 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22046; undefined; });
double n3_22051 = std::ceil(((b_22045 - a2_22044) / 10.0)); Value l_22052 = ({ const Value t41758[] = {Value(n3_22051), Value(function(w2513, "", 1, {Value(a2_22044), Value(b_22045)}, 2))}; call(G.ring_1931, undefined, t41758, uint32_t(2)); });
{ double X_22062 = (std::ceil((a2_22044 / 32.0)) * 32.0);
for (; (X_22062 < b_22045); (void)(X_22062 = (X_22062 + 32.0))) {
(void)({ const Value t41760 = P14_22048; ({ const Value t41761[] = {listed({listed({Value((({ double t41762 = X_22062; (t41762 - num(get(K_22036, NM(64), SITE(26674)))); }) - 0.55)), Value((f2512(Value(X_22062), K_22036) - 2.0))}), listed({Value((({ double t41763 = X_22062; (t41763 - num(get(K_22036, NM(64), SITE(26675)))); }) - 0.55)), Value((({ double t41764 = f2512(Value(X_22062), K_22036); (t41764 + f2510(Value(X_22062), K_22036)); }) - 1.2))}), listed({Value((({ double t41765 = X_22062; (t41765 - num(get(K_22036, NM(64), SITE(26676)))); }) + 0.55)), Value((({ double t41766 = f2512(Value(X_22062), K_22036); (t41766 + f2510(Value(X_22062), K_22036)); }) - 1.2))}), listed({Value((({ double t41767 = X_22062; (t41767 - num(get(K_22036, NM(64), SITE(26677)))); }) + 0.55)), Value((f2512(Value(X_22062), K_22036) - 2.0))})}), q2_22049}; invoke(t41760, NM(211), SITE(26678), t41761, uint32_t(2)); }); });
} }
(void)({ const Value t41768 = P14_22048; ({ const Value t41769[] = {({ Arr* t41770 = array(2); spread(t41770, ({ const Value t41771 = l_22052; ({ const Value t41772[] = {Value(function(w2514, "", 1, {K_22036}, 2))}; invoke(t41771, NM(41), SITE(26679), t41772, uint32_t(1)); }); })); spread(t41770, ({ const Value t41775 = ({ const Value t41774 = ({ const Value t41773 = l_22052; invoke(t41773, NM(197), SITE(26680), nullptr, uint32_t(0)); }); invoke(t41774, NM(187), SITE(26681), nullptr, uint32_t(0)); }); ({ const Value t41776[] = {Value(function(w2515, "", 1, {K_22036}, 2))}; invoke(t41775, NM(41), SITE(26682), t41776, uint32_t(1)); }); })); Value{t41770}; }), q2_22049}; invoke(t41768, NM(211), SITE(26683), t41769, uint32_t(2)); }); });
for (Walk t41777(listed({listed({add(get(t_22043, NM(64), SITE(26684)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22043, NM(65), SITE(26685))) - 260.0)), Value((-1.0))})})); t41777.next();) { const Value t41778 = listOf(t41777.now()); Value X_22065 = element(t41778, 0.0); Value d_22066 = element(t41778, 1.0);
if ((less(X_22065, Value((Xa_22041 - 30.0)), 1) && less(X_22065, add(Xb_22042, Value(30.0)), 0))) {
{
double x_22067 = ({ double t41779 = (num(X_22065) - num(get(K_22036, NM(64), SITE(26686)))); (t41779 + (less(d_22066, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22068 = f2512(X_22065, K_22036);
(void)({ const Value t41780 = P14_22048; ({ const Value t41781[] = {Value(x_22067), Value((y_22068 - 2.0)), Value(18.0), Value((f2510(X_22065, K_22036) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t41780, NM(212), SITE(26687), t41781, uint32_t(5)); }); });
(void)({ const Value t41782 = P14_22048; ({ const Value t41783[] = {Value((x_22067 - 1.0)), Value(((y_22068 + f2510(X_22065, K_22036)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t41782, NM(212), SITE(26688), t41783, uint32_t(5)); }); });
(void)({ const Value t41784 = P14_22048; ({ const Value t41785[] = {listed({listed({listed({Value((x_22067 + 1.0)), Value(((y_22068 + f2510(X_22065, K_22036)) - 1.6))}), listed({Value((x_22067 + 1.0)), Value(((y_22068 + f2510(X_22065, K_22036)) + 2.8))})}), listed({listed({Value((x_22067 + 17.0)), Value(((y_22068 + f2510(X_22065, K_22036)) - 1.6))}), listed({Value((x_22067 + 17.0)), Value(((y_22068 + f2510(X_22065, K_22036)) + 2.8))})})}), get(P14_22048, NM(205), SITE(26689)), Value(1.2)}; invoke(t41784, NM(213), SITE(26690), t41785, uint32_t(3)); }); });
(void)({ const Value t41786 = P14_22048; ({ const Value t41787[] = {Value((x_22067 + 1.4)), Value((y_22068 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(428), {Value(0.8)})}; invoke(t41786, NM(222), SITE(26691), t41787, uint32_t(10)); }); });
}
}
}
double c2_22053 = (num(({ Value t41788 = get(t_22043, NM(64), SITE(26692)); add(t41788, get(t_22043, NM(65), SITE(26693))); })) / 2.0); double way2_22054 = (({ Value t41789 = get(t_22043, NM(65), SITE(26694)); (num(t41789) - num(get(t_22043, NM(64), SITE(26695)))); }) + 500.0);
for (Walk t41790(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t41790.next();) { const Value t41791 = listOf(t41790.now()); Value dir_22069 = element(t41791, 0.0); Value ph_22070 = element(t41791, 1.0);
{
Value X_22071 = add(Value(c2_22053), ({ const Value t41792[] = {K_22036, Value(way2_22054), Value(14.0), ph_22070, dir_22069}; call(G.run_282, undefined, t41792, uint32_t(5)); }));
if (((less(X_22071, Value((a2_22044 - 30.0)), 0) || less(X_22071, Value((b_22045 + 30.0)), 1)) || ({ double t41794 = std::fabs((num(X_22071) - c2_22053)); (t41794 > ((({ Value t41793 = get(t_22043, NM(65), SITE(26696)); (num(t41793) - num(get(t_22043, NM(64), SITE(26697)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22072 = 0.0;
for (; (e_22072 < 4.0); (e_22072 = (e_22072 + 1.0))) {
{
double x_22073 = ({ double t41796 = (num(X_22071) - num(get(K_22036, NM(64), SITE(26698)))); (t41796 + ((e_22072 - 1.5) * 9.6)); }); double y_22074 = (({ double t41797 = f2512(X_22071, K_22036); (t41797 + f2510(X_22071, K_22036)); }) - 0.9); double w_22075 = 9.2;
(void)({ const Value t41798 = P14_22048; ({ const Value t41799[] = {listed({listed({Value((x_22073 - (w_22075 / 2.0))), Value(y_22074)}), listed({Value(((x_22073 - (w_22075 / 2.0)) - ((less(dir_22069, Value(0.0), 0) && !truthy(e_22072)) ? 1.6 : 0.0))), Value((y_22074 + 1.6))}), listed({Value((x_22073 - (w_22075 / 2.0))), Value((y_22074 + 3.7))}), listed({Value((x_22073 + (w_22075 / 2.0))), Value((y_22074 + 3.7))}), listed({Value(((x_22073 + (w_22075 / 2.0)) + ((less(dir_22069, Value(0.0), 1) && (e_22072 == 3.0)) ? 1.6 : 0.0))), Value((y_22074 + 1.6))}), listed({Value((x_22073 + (w_22075 / 2.0))), Value(y_22074)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t41798, NM(211), SITE(26699), t41799, uint32_t(2)); }); });
(void)({ const Value t41800 = P14_22048; ({ const Value t41801[] = {Value(((x_22073 - (w_22075 / 2.0)) + 0.5)), Value((y_22074 + 1.7)), Value((w_22075 - 1.0)), Value(1.3), ({ const Value t41802 = K_22036; ({ const Value t41803[] = {({ const Value t41804 = K_22036; ({ const Value t41805[] = {({ const Value t41806 = get(K_22036, NM(154), SITE(26700)); ({ const Value t41807[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t41806, NM(237), SITE(26701), t41807, uint32_t(1)); }); }), G.WARM3_276, Value((0.85 * num(({ const Value t41808 = get(K_22036, NM(154), SITE(26702)); ({ const Value t41809[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t41808, NM(81), SITE(26703), t41809, uint32_t(4)); }); }))))}; invoke(t41804, NM(199), SITE(26704), t41805, uint32_t(3)); }); })}; invoke(t41802, NM(198), SITE(26705), t41803, uint32_t(1)); }); }), Value(false)}; invoke(t41800, NM(212), SITE(26706), t41801, uint32_t(6)); }); });
(void)({ const Value t41810 = P14_22048; ({ const Value t41811[] = {Value((x_22073 - (w_22075 / 2.0))), Value((y_22074 + 0.7)), Value(w_22075), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t41810, NM(212), SITE(26707), t41811, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 66776
Value w2524(const Call& c) { (void)c;   const Value x_22116 = c.fn->held_()[0]; const Value w_22117 = c.fn->held_()[1]; const Value h4_22118 = c.fn->held_()[2];  Value a2_22131 = c[0]; 
return listed({listed({add(x_22116, Value((num(a2_22131) * num(w_22117)))), Value(0.0)}), listed({add(x_22116, Value((num(a2_22131) * num(w_22117)))), Value((num(h4_22118) - 0.3))})});
}
// function 67580
Value w2545(const Call& c) { (void)c;   const Value T4_22297 = c.fn->held_()[0];  Value o_22304 = c[0]; 
return ({ const Value t42314 = T4_22297; ({ const Value t42315[] = {o_22304}; invoke(t42314, NM(143), SITE(26998), t42315, uint32_t(1)); }); });
}
// grav 68640
bool f2582(Value X_22575, Value world_22565, Value K_22552) { 
Value q2_22576 = ({ const Value t42970 = world_22565; ({ const Value t42971[] = {X_22575, get(get(K_22552, NM(103), SITE(27418)), NM(104), SITE(27419))}; invoke(t42970, NM(6), SITE(27420), t42971, uint32_t(2)); }); });
return equal(get(q2_22576, NM(463), SITE(27421)), TX(187));
}
// stand3 68902
Value f2587(Value K_22651, Value X_22652, Value z_22653, double i_22654, Value o_22655) { Globals& G = *now_; if (missing(o_22655)) o_22655 = Value(object()); 
double m3_22656 = ({ Value t43058 = get(K_22651, NM(166), SITE(27480)); (num(t43058) / num(add(z_22653, get(K_22651, NM(257), SITE(27481))))); }); Value y_22657 = ({ const Value t43065 = get(o_22655, NM(33), SITE(27482)); !t43065.none() ? t43065 : add(({ const Value t43059 = K_22651; ({ const Value t43060[] = {(less(z_22653, Value(52.0), 0) ? ({ const Value t43061 = get(K_22651, NM(101), SITE(27483)); ({ const Value t43062[] = {X_22652}; invoke(t43061, NM(344), SITE(27484), t43062, uint32_t(1)); }); }) : ({ const Value t43063 = get(K_22651, NM(63), SITE(27485)); ({ const Value t43064[] = {X_22652, z_22653}; invoke(t43063, NM(6), SITE(27486), t43064, uint32_t(2)); }); })), z_22653}; invoke(t43059, NM(269), SITE(27487), t43060, uint32_t(2)); }); }), Value(1.0)); }); Value ink_22658 = ({ const Value t43066 = K_22651; ({ const Value t43067[] = {get(K_22651, NM(204), SITE(27488)), Value((0.72 * (1.0 - num(({ const Value t43068 = K_22651; ({ const Value t43069[] = {z_22653}; invoke(t43068, NM(264), SITE(27489), t43069, uint32_t(1)); }); })))))}; invoke(t43066, NM(198), SITE(27490), t43067, uint32_t(2)); }); }); Value P14_22659 = ({ const Value t43070[] = {K_22651, ({ const Value t43071 = K_22651; ({ const Value t43072[] = {X_22652, z_22653}; invoke(t43071, NM(268), SITE(27491), t43072, uint32_t(2)); }); }), y_22657, Value(m3_22656), ink_22658, ({ const Value t43073 = get(o_22655, NM(96), SITE(27492)); truthy(t43073) ? t43073 : Value(1.0); })}; call(G.pen4_1731, undefined, t43070, uint32_t(6)); }); Value mat5_22660 = (less(z_22653, Value(100.0), 0) ? ({ const Value t43074[] = {K_22651}; call(G.near5_1729, undefined, t43074, uint32_t(1)); }) : Value(function(w2588, "", 1, {K_22651, z_22653}, 2))); Value r_22661 = Value(function(w2589, "r", 1, {Value(i_22654)}, 2)); Value L3_22662 = get(K_22651, NM(154), SITE(27493)); Value area5_22663 = get(P14_22659, NM(211), SITE(27494));
(void)({ const Value t43075 = Value(function(w2590, "", 2, {area5_22663, P14_22659, Value(m3_22656)}, 2)); set(P14_22659, NM(211), t43075, SITE(27495)); t43075; });
double out9_22664 = (1.0 - num(({ const Value t43076 = L3_22662; ({ const Value t43077[] = {f2589(Value(90.0), i_22654), ({ const Value t43078 = get(o_22655, NM(362), SITE(27496)); !t43078.none() ? t43078 : Value((-3.0)); }), Value((num(({ const Value t43079 = get(o_22655, NM(362), SITE(27497)); !t43079.none() ? t43079 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43076, NM(81), SITE(27498), t43077, uint32_t(4)); }); }))); Value S37_22665 = made(SHAPE(435), {K_22651, P14_22659, mat5_22660, r_22661, X_22652, z_22653, Value(i_22654), Value(m3_22656), Value(out9_22664), get(L3_22662, NM(189), SITE(27499)), ink_22658, ({ const Value t43080[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_22660, undefined, t43080, uint32_t(1)); }), Value((m3_22656 > 4.5)), Value(function(w2591, "pick", 2, {r_22661, Value(i_22654)}, 2))});
(void)({ const Value t43081 = Value(function(w2592, "", 1, {Value(out9_22664), K_22651}, 2)); set(S37_22665, NM(1016), t43081, SITE(27500)); t43081; });
(void)({ const Value t43082 = Value(function(w2593, "", 1, {K_22651, Value(i_22654), o_22655, S37_22665, X_22652, z_22653}, 2)); set(S37_22665, NM(107), t43082, SITE(27501)); t43082; });
(void)({ const Value t43083 = Value(function(w2594, "", 2, {L3_22662, Value(out9_22664), P14_22659, K_22651, Value(m3_22656)}, 2)); set(S37_22665, NM(1527), t43083, SITE(27502)); t43083; });
(void)({ const double t43084 = Jmax(1.0, (0.07 * m3_22656)); set(S37_22665, NM(794), Value(t43084), SITE(27503)); t43084; });
return S37_22665;
}
// at14 71877
Value f2697(double e_23486, double id_23449, Value time_23448) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t44801[] = {Value(id_23449), Value(e_23486)}; call(G.hash_29, undefined, t44801, uint32_t(2)); })) - 0.5)))), Value(({ double t44803 = (num(add(Value(2.35), ({ const Value t44802[] = {Value(id_23449), Value(e_23486), Value(2.0)}; call(G.hash_29, undefined, t44802, uint32_t(3)); }))) - 0.3); (t44803 + (0.03 * std::sin(((num(time_23448) * 4.0) + e_23486)))); }))});
}
// ok2 71987
Value f2704(double X_23576, Value K_23560) { Globals& G = *now_; 
return ({ const Value t45053 = ({ const Value t45050[] = {K_23560, Value(X_23576)}; call(G.homeAt_213, undefined, t45050, uint32_t(2)); }); !truthy(t45053) ? t45053 : ({ const Value t45051 = K_23560; ({ const Value t45052[] = {Value(X_23576), Value(14.0)}; invoke(t45051, NM(277), SITE(28647), t45052, uint32_t(2)); }); }); });
}
// r 85663
Value f2969(double n3_25993, Value Q_25981, double z_25982, Box* i_25988) { Globals& G = *now_; 
return ({ const Value t50274[] = {get(Q_25981, NM(86), SITE(31641)), Value((7140.0 + n3_25993)), Value(double(i32(z_25982) | i32(0.0))), i_25988->v}; call(G.hash_29, undefined, t50274, uint32_t(4)); });
}
// boats 86761
Value f3089(Value K_26731, Value Q_26732) { Globals& G = *now_; 
if (truthy(get(K_26731, NM(1575), SITE(32730)))) {
return undefined;
}
for (Walk t52135(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t52135.next();) { const Value t52136 = listOf(t52135.now()); Value z_26733 = element(t52136, 0.0); Value v_26734 = element(t52136, 1.0); Value G15_26735 = element(t52136, 2.0);
{
const Value t52138 = listOf(({ const Value t52137[] = {K_26731, z_26733, Value(20.0)}; call(G.span3_2577, undefined, t52137, uint32_t(3)); })); Value x02_26736 = element(t52138, 0.0); Value x12_26737 = element(t52138, 1.0); double off3_26738 = (num(v_26734) * num(get(K_26731, NM(105), SITE(32731))));
{ Box* i_26739 = box(Value(std::floor(((num(x02_26736) - off3_26738) / num(G15_26735)))));
for (bool t52139 = false;; t52139 = true) { if (t52139) { i_26739 = box(i_26739->v); (i_26739->v = Value((num(i_26739->v) + 1.0)));
 } if (!({ Value t52140 = i_26739->v; less(t52140, Value(std::ceil(((num(x12_26737) - off3_26738) / num(G15_26735)))), 2); })) break;
{

if (less(f3090(0.0, Q_26732, z_26733, i_26739), Value(0.7), 1)) {
continue;
}
double X_26741 = ((num(({ Value t52141 = i_26739->v; add(t52141, f3090(1.0, Q_26732, z_26733, i_26739)); })) * num(G15_26735)) + off3_26738);
if ((less(Value(X_26741), add(({ const Value t52142 = Q_26732; ({ const Value t52143[] = {z_26733}; invoke(t52142, NM(75), SITE(32732), t52143, uint32_t(1)); }); }), Value(14.0)), 0) || (X_26741 > (num(({ const Value t52144 = Q_26732; ({ const Value t52145[] = {z_26733}; invoke(t52144, NM(76), SITE(32733), t52145, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_26742 = ({ Value t52146 = get(K_26731, NM(166), SITE(32734)); (num(t52146) / num(add(z_26733, get(K_26731, NM(257), SITE(32735))))); }); Value P14_26743 = ({ const Value t52147[] = {K_26731, ({ const Value t52148 = K_26731; ({ const Value t52149[] = {Value(X_26741), z_26733}; invoke(t52148, NM(268), SITE(32736), t52149, uint32_t(2)); }); }), ({ const Value t52150 = K_26731; ({ const Value t52151[] = {Value(({ double t52156 = ({ Value t52154 = ({ const Value t52152 = Q_26732; ({ const Value t52153[] = {Value(X_26741)}; invoke(t52152, NM(342), SITE(32737), t52153, uint32_t(1)); }); }); (num(t52154) - G.DEEP_2613); }); (t52156 + (0.06 * std::sin(num(({ double t52155 = (num(get(K_26731, NM(105), SITE(32738))) * 0.9); add(Value(t52155), i_26739->v); }))))); })), z_26733}; invoke(t52150, NM(269), SITE(32739), t52151, uint32_t(2)); }); }), Value(m3_26742), ({ const Value t52157 = K_26731; ({ const Value t52158[] = {get(K_26731, NM(204), SITE(32740)), Value(0.7)}; invoke(t52157, NM(198), SITE(32741), t52158, uint32_t(2)); }); }), Value(Jsign(num(v_26734)))}; call(G.pen5_2079, undefined, t52147, uint32_t(6)); }); bool big3_26745 = less(f3090(2.0, Q_26732, z_26733, i_26739), Value(0.4), 0);
(void)({ const double t52159 = 0.8; set(get(K_26731, NM(110), SITE(32742)), NM(144), Value(t52159), SITE(32743)); t52159; });
if (big3_26745) {
{
(void)({ const Value t52160 = P14_26743; ({ const Value t52161[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3091(listed({Value(206.0), Value(208.0), Value(204.0)}), K_26731)}; invoke(t52160, NM(461), SITE(32744), t52161, uint32_t(2)); }); });
(void)({ const Value t52162 = P14_26743; ({ const Value t52163[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t52164 = K_26731; ({ const Value t52165[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_26731, NM(154), SITE(32745)), NM(189), SITE(32746))))))}; invoke(t52164, NM(198), SITE(32747), t52165, uint32_t(2)); }); })}; invoke(t52162, NM(461), SITE(32748), t52163, uint32_t(2)); }); });
(void)({ const Value t52166 = P14_26743; ({ const Value t52167[] = {({ const Value t52168 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t52169[] = {Value(function(w3092, "", 1, {}, 2))}; invoke(t52168, NM(41), SITE(32749), t52169, uint32_t(1)); }); })}; invoke(t52166, NM(213), SITE(32750), t52167, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t52170 = P14_26743; ({ const Value t52171[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3091(({ const Value t52173 = ({ Value t52172 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t52172, double(i32(Jmod(num(i_26739->v), 3.0)) & i32(3.0))); }); truthy(t52173) ? t52173 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_26731)}; invoke(t52170, NM(461), SITE(32751), t52171, uint32_t(2)); }); });
(void)({ const Value t52174 = P14_26743; ({ const Value t52175[] = {Value((-0.6)), Value(1.5), Value(0.24), f3091(listed({Value(180.0), Value(140.0), Value(110.0)}), K_26731)}; invoke(t52174, NM(215), SITE(32752), t52175, uint32_t(4)); }); });
(void)({ const Value t52176 = P14_26743; ({ const Value t52177[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3091(listed({Value(70.0), Value(90.0), Value(120.0)}), K_26731), Value(Jmax(1.4, (0.4 * m3_26742)))}; invoke(t52176, NM(213), SITE(32753), t52177, uint32_t(3)); }); });
}
}
(void)({ Value t52181 = get(K_26731, NM(110), SITE(32755)); ({ const Value t52180 = ({ const Value t52178 = K_26731; ({ const Value t52179[] = {G.WARM17_2520, Value(0.28)}; invoke(t52178, NM(198), SITE(32754), t52179, uint32_t(2)); }); }); set(t52181, NM(49), t52180, SITE(32756)); t52180; }); });
{ double e_26749 = 0.0;
for (; (e_26749 < 4.0); (e_26749 = (e_26749 + 1.0))) {
(void)({ const Value t52183 = get(K_26731, NM(110), SITE(32757)); ({ const Value t52184[] = {Value(({ Value t52187 = ({ const Value t52185 = P14_26743; ({ const Value t52186[] = {Value(0.0)}; invoke(t52185, NM(90), SITE(32758), t52186, uint32_t(1)); }); }); (num(t52187) - (((4.0 - e_26749) * m3_26742) * 0.6)); })), ({ const Value t52188 = P14_26743; ({ const Value t52189[] = {Value(((-0.5) - (e_26749 * 0.7)))}; invoke(t52188, NM(207), SITE(32759), t52189, uint32_t(1)); }); }), Value((((4.0 - e_26749) * m3_26742) * 1.2)), Value(1.0)}; invoke(t52183, NM(243), SITE(32760), t52184, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// villa_ 92221
Value f3403(Value K_29083, Value P14_29084, Value a2_29085, Value w_29086, Value s2_29087, Value X_29088) { Globals& G = *now_; 
const Value t57368 = K_29083; needObject(t57368); Value L3_29089 = get(t57368, NM(154), SITE(35827)); Value f3_29090 = ({ const Value t57369[] = {K_29083}; call(G.near6_2076, undefined, t57369, uint32_t(1)); }); double b_29092 = (num(w_29086) * 0.62); Value ti_29093 = ({ Value t57370 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t57370, double(i32((num(f3404(1.0, s2_29087)) * 4.0)) | i32(0.0))); }); Value tile_29094 = ({ const Value t57371[] = {({ Value t57372 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t57372, double(i32((num(f3404(2.0, s2_29087)) * 4.0)) | i32(0.0))); })}; call(f3_29090, undefined, t57371, uint32_t(1)); }); Value x_29095 = ({ Value t57374 = add(a2_29085, Value(0.5)); add(t57374, Value(({ double t57373 = ((num(w_29086) - b_29092) - 1.0); (t57373 * (less(f3404(3.0, s2_29087), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29096 = 2.9;
(void)({ const Value t57375[] = {K_29083, P14_29084, X_29088, x_29095, Value(b_29092), Value(5.7), Value(G.FZ_2855), Value(8.0), ({ const Value t57376[] = {({ const Value t57377 = ti_29093; ({ const Value t57378[] = {Value(function(w3405, "", 1, {}, 2))}; invoke(t57377, NM(41), SITE(35828), t57378, uint32_t(1)); }); })}; call(f3_29090, undefined, t57376, uint32_t(1)); })}; call(G.flank2_2863, undefined, t57375, uint32_t(9)); });
(void)({ const Value t57379 = P14_29084; ({ const Value t57380[] = {x_29095, Value(0.0), Value(b_29092), Value(5.7), ({ const Value t57381[] = {ti_29093}; call(f3_29090, undefined, t57381, uint32_t(1)); })}; invoke(t57379, NM(212), SITE(35829), t57380, uint32_t(5)); }); });
(void)({ const Value t57382 = P14_29084; ({ const Value t57383[] = {Value((num(x_29095) - 0.6)), Value((y_29096 - 0.1)), Value((b_29092 + 1.2)), Value(0.2), ({ const Value t57384[] = {({ const Value t57385 = ti_29093; ({ const Value t57386[] = {Value(function(w3406, "", 1, {}, 2))}; invoke(t57385, NM(41), SITE(35830), t57386, uint32_t(1)); }); })}; call(f3_29090, undefined, t57384, uint32_t(1)); })}; invoke(t57382, NM(212), SITE(35831), t57383, uint32_t(5)); }); });
(void)({ const Value t57387 = P14_29084; ({ const Value t57388[] = {listed({listed({Value((num(x_29095) - 0.8)), Value(y_29096)}), listed({Value((num(x_29095) - 0.1)), Value((y_29096 + 0.7))}), listed({add(add(x_29095, Value(b_29092)), Value(0.1)), Value((y_29096 + 0.7))}), listed({add(add(x_29095, Value(b_29092)), Value(0.8)), Value(y_29096)})}), tile_29094}; invoke(t57387, NM(211), SITE(35832), t57388, uint32_t(2)); }); });
(void)({ const Value t57389[] = {K_29083, P14_29084, add(x_29095, Value(0.5)), Value(0.2), Value((b_29092 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29087, made(SHAPE(527), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2809, undefined, t57389, uint32_t(10)); });
(void)({ const Value t57390[] = {K_29083, P14_29084, add(x_29095, Value(0.5)), Value(3.4), Value((b_29092 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29087, Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2809, undefined, t57390, uint32_t(10)); });
(void)({ const Value t57391 = P14_29084; ({ const Value t57392[] = {add(x_29095, Value((b_29092 * 0.3))), Value((y_29096 + 0.7)), Value((b_29092 * 0.6)), Value(0.8), ({ const Value t57393[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29090, undefined, t57393, uint32_t(1)); })}; invoke(t57391, NM(212), SITE(35833), t57392, uint32_t(5)); }); });
if (((less(get(get(K_29083, NM(102), SITE(35834)), NM(83), SITE(35835)), Value(0.05), 0) && less(get(L3_29089, NM(231), SITE(35836)), Value(0.4), 1)) && less(f3404(4.0, s2_29087), Value(0.6), 0))) {
{
(void)({ const Value t57394 = P14_29084; ({ const Value t57395[] = {add(x_29095, Value((b_29092 * 0.36))), Value((y_29096 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57396[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29090, undefined, t57396, uint32_t(1)); }), Value(false)}; invoke(t57394, NM(212), SITE(35837), t57395, uint32_t(6)); }); });
(void)({ const Value t57397 = P14_29084; ({ const Value t57398[] = {add(add(x_29095, Value((b_29092 * 0.36))), Value(1.6)), Value((y_29096 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57399[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29090, undefined, t57399, uint32_t(1)); }), Value(false)}; invoke(t57397, NM(212), SITE(35838), t57398, uint32_t(6)); }); });
}
}
(void)({ const Value t57400[] = {K_29083, P14_29084, add(x_29095, Value((b_29092 / 2.0))), Value(b_29092), Value(5.6), Value(2.1), tile_29094, made(SHAPE(533), {(less(f3404(5.0, s2_29087), Value(0.6), 0) ? TX(151) : TX(146)), Value(0.8), Value(0.5)})}; call(G.roof2_2811, undefined, t57400, uint32_t(8)); });
Value cx_29097 = (less(f3404(3.0, s2_29087), Value(0.5), 0) ? add(a2_29085, Value(((num(w_29086) - b_29092) / 2.0))) : add(({ Value t57401 = add(a2_29085, Value(b_29092)); add(t57401, Value(((num(w_29086) - b_29092) / 2.0))); }), Value(0.3)));
if (less(f3404(6.0, s2_29087), Value(0.6), 0)) {
{
(void)({ const Value t57402 = K_29083; ({ const Value t57403[] = {made(SHAPE(472), {(less(f3404(7.0, s2_29087), Value(0.5), 0) ? TX(2237) : TX(2238)), s2_29087, add(X_29088, cx_29097), Value((less(f3404(8.0, s2_29087), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t57404 = get(get(get(get(K_29083, NM(101), SITE(35839)), NM(63), SITE(35840)), NM(560), SITE(35841)), NM(237), SITE(35842)); element(t57404, double(i32((num(f3404(9.0, s2_29087)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2855 - 0.4)), Value(function(w3407, "", 1, {K_29083}, 2))}; invoke(t57402, NM(1455), SITE(35843), t57403, uint32_t(3)); }); });
(void)({ const Value t57405 = P14_29084; ({ const Value t57406[] = {listed({listed({listed({Value((num(cx_29097) - 1.7)), Value(0.0)}), listed({Value((num(cx_29097) - 1.7)), Value(2.3)}), listed({add(cx_29097, Value(1.9)), Value(2.5)})})}), ({ const Value t57407[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29090, undefined, t57407, uint32_t(1)); }), Value(1.6)}; invoke(t57405, NM(213), SITE(35844), t57406, uint32_t(3)); }); });
}
} else {
(void)({ const Value t57408[] = {K_29083, P14_29084, cx_29097, Value(4.6), TX(2239), ({ const Value t57409[] = {s2_29087, Value(6.0)}; call(G.mod2_2856, undefined, t57409, uint32_t(2)); })}; call(G.grow2_2843, undefined, t57408, uint32_t(6)); });
}
Value l_29098 = ({ const Value t57410[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29090, undefined, t57410, uint32_t(1)); });
(void)({ const Value t57411 = P14_29084; ({ const Value t57412[] = {Value((num(a2_29085) - 0.2)), Value(0.0), Value((num(w_29086) * 0.4)), Value(1.2), l_29098}; invoke(t57411, NM(212), SITE(35845), t57412, uint32_t(5)); }); });
(void)({ const Value t57413 = P14_29084; ({ const Value t57414[] = {listed({listed({listed({Value((num(a2_29085) - 0.2)), Value(0.4)}), listed({Value(({ double t57415 = (num(a2_29085) - 0.2); (t57415 + (num(w_29086) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29085) - 0.2)), Value(0.8)}), listed({Value(({ double t57416 = (num(a2_29085) - 0.2); (t57416 + (num(w_29086) * 0.4)); })), Value(0.8)})})}), ({ const Value t57417[] = {K_29083, Value(0.16)}; call(G.shade7_2810, undefined, t57417, uint32_t(2)); }), Value(0.6)}; invoke(t57413, NM(213), SITE(35846), t57414, uint32_t(3)); }); });
{ double e_29103 = 0.0;
for (; (e_29103 < 3.0); (e_29103 = (e_29103 + 1.0))) {
(void)({ const Value t57419 = P14_29084; ({ const Value t57420[] = {({ const Value t57421[] = {Value(({ double t57422 = (num(s2_29087) * 5.0); (t57422 + e_29103); })), ({ Value t57423 = add(a2_29085, Value(0.5)); add(t57423, Value((e_29103 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t57421, uint32_t(7)); }), ({ const Value t57424[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29090, undefined, t57424, uint32_t(1)); }), Value(false)}; invoke(t57419, NM(211), SITE(35847), t57420, uint32_t(3)); }); });
} }
return undefined;
}
Value w3403(const Call& c) { (void)c;  return Value(f3403(c[0], c[1], c[2], c[3], c[4], c[5])); }
// top2 92268
Value f3413(Value X_29155, Value z_29156, Value h4_29157, Value PY_29125, Value world_29123) { 
return ({ const Value t57605[] = {add(({ const Value t57606 = world_29123; ({ const Value t57607[] = {X_29155}; invoke(t57606, NM(344), SITE(35922), t57607, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_29157)))), z_29156}; call(PY_29125, undefined, t57605, uint32_t(2)); });
}
// dress4 95912
Value f3556(Value K_30263, Value o_30264, Value z_30265, Value H6_30266) { Globals& G = *now_; 
if (!truthy(({ const Value t60627 = G.DRESSED3_2973; ({ const Value t60628[] = {get(o_30264, NM(117), SITE(37413))}; invoke(t60627, NM(10), SITE(37414), t60628, uint32_t(1)); }); }))) {
return undefined;
}
Value x_30267 = ({ const Value t60629 = K_30263; ({ const Value t60630[] = {get(o_30264, NM(64), SITE(37415)), z_30265}; invoke(t60629, NM(268), SITE(37416), t60630, uint32_t(2)); }); }); double m3_30268 = ({ Value t60631 = get(K_30263, NM(166), SITE(37417)); (num(t60631) / num(add(z_30265, get(K_30263, NM(257), SITE(37418))))); }); Value y_30269 = ({ const Value t60632 = K_30263; ({ const Value t60633[] = {({ const Value t60634[] = {get(o_30264, NM(64), SITE(37419))}; call(H6_30266, undefined, t60634, uint32_t(1)); }), z_30265}; invoke(t60632, NM(269), SITE(37420), t60633, uint32_t(2)); }); }); const Value t60635 = K_30263; needObject(t60635); Value c2_30270 = get(t60635, NM(110), SITE(37421)); Value L3_30271 = get(t60635, NM(154), SITE(37422)); Value time_30272 = get(t60635, NM(105), SITE(37423));
if (((less(x_30267, Value((num(get(get(K_30263, NM(212), SITE(37424)), NM(0), SITE(37425))) - (9.0 * m3_30268))), 0) || less(x_30267, add(get(K_30263, NM(272), SITE(37426)), Value((9.0 * m3_30268))), 1)) || (m3_30268 < 4.0))) {
return undefined;
}
double id_30273 = double(i32(std::fabs(num(({ const Value t60636 = get(o_30264, NM(1), SITE(37427)); !t60636.none() ? t60636 : Value(Jround(num(get(o_30264, NM(64), SITE(37428))))); })))) | i32(0.0));
(void)({ const Value t60637 = c2_30270; invoke(t60637, NM(54), SITE(37429), nullptr, uint32_t(0)); });
(void)({ const Value t60638 = c2_30270; ({ const Value t60639[] = {x_30267, y_30269}; invoke(t60638, NM(165), SITE(37430), t60639, uint32_t(2)); }); });
(void)({ const Value t60640 = c2_30270; ({ const Value t60641[] = {Value((-std::atan((({ Value t60644 = ({ const Value t60642[] = {add(get(o_30264, NM(64), SITE(37431)), Value(1.0))}; call(H6_30266, undefined, t60642, uint32_t(1)); }); (num(t60644) - num(({ const Value t60643[] = {Value((num(get(o_30264, NM(64), SITE(37432))) - 1.0))}; call(H6_30266, undefined, t60643, uint32_t(1)); }))); }) / 2.0))))}; invoke(t60640, NM(531), SITE(37433), t60641, uint32_t(1)); }); });
Value P14_30275 = ({ const Value t60645[] = {K_30263, Value(0.0), Value(0.0), Value(m3_30268), ({ const Value t60646 = K_30263; ({ const Value t60647[] = {get(K_30263, NM(204), SITE(37434)), Value(0.7)}; invoke(t60646, NM(198), SITE(37435), t60647, uint32_t(2)); }); }), get(o_30264, NM(96), SITE(37436))}; call(G.pen6_2793, undefined, t60645, uint32_t(6)); }); Value on13_30277 = (truthy(get(o_30264, NM(835), SITE(37437))) ? Value(0.0) : ({ const Value t60648[] = {K_30263}; call(G.eve3_2802, undefined, t60648, uint32_t(1)); }));
(void)({ const double t60649 = 0.8; set(c2_30270, NM(144), Value(t60649), SITE(37438)); t60649; });
if (equal(get(o_30264, NM(117), SITE(37439)), TX(2294))) {
{
(void)({ const Value t60650 = P14_30275; ({ const Value t60651[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_30277, Value(0.05), 1) ? ({ const Value t60652 = K_30263; ({ const Value t60653[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_30277))))}; invoke(t60652, NM(198), SITE(37440), t60653, uint32_t(2)); }); }) : f3558(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_30263))}; invoke(t60650, NM(212), SITE(37441), t60651, uint32_t(5)); }); });
if (less(on13_30277, Value(0.1), 1)) {
(void)({ const Value t60654[] = {K_30263, ({ const Value t60655 = P14_30275; ({ const Value t60656[] = {Value(0.0)}; invoke(t60655, NM(90), SITE(37442), t60656, uint32_t(1)); }); }), ({ const Value t60657 = P14_30275; ({ const Value t60658[] = {Value(1.86)}; invoke(t60657, NM(207), SITE(37443), t60658, uint32_t(1)); }); }), Value((1.1 * m3_30268)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_30277)))}; call(G.glow2_2080, undefined, t60654, uint32_t(6)); });
}
(void)({ const Value t60659 = P14_30275; ({ const Value t60660[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t60661 = K_30263; ({ const Value t60662[] = {(less(f3557(1.0, id_30273), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_30277))))}; invoke(t60661, NM(198), SITE(37444), t60662, uint32_t(2)); }); }), Value(false)}; invoke(t60659, NM(212), SITE(37445), t60660, uint32_t(6)); }); });
}
} else {
if (equal(get(o_30264, NM(117), SITE(37446)), TX(2346))) {
{
Value q2_30281 = element(G.LINER_2972, Jmod(id_30273, 4.0));
(void)({ const Value t60663 = P14_30275; ({ const Value t60664[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3558(q2_30281, MISSING, K_30263), Value(false)}; invoke(t60663, NM(212), SITE(37447), t60664, uint32_t(6)); }); });
(void)({ const Value t60665 = P14_30275; ({ const Value t60666[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3558(q2_30281, MISSING, K_30263), Value(false)}; invoke(t60665, NM(212), SITE(37448), t60666, uint32_t(6)); }); });
(void)({ const Value t60667 = P14_30275; ({ const Value t60668[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3558(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_30263)}; invoke(t60667, NM(212), SITE(37449), t60668, uint32_t(5)); }); });
(void)({ const Value t60669 = P14_30275; ({ const Value t60670[] = {add(element(listed({TX(2347), TX(2348), TX(2349), TX(2350), TX(2351)}), Jmod(id_30273, 5.0)), TX(2352)), Value((less(get(o_30264, NM(96), SITE(37450)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t60671 = K_30263; ({ const Value t60672[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_30277))))}; invoke(t60671, NM(198), SITE(37451), t60672, uint32_t(2)); }); })}; invoke(t60669, NM(60), SITE(37452), t60670, uint32_t(5)); }); });
if (less(on13_30277, Value(0.05), 1)) {
{
Value lit6_30282 = ({ const Value t60673 = K_30263; ({ const Value t60674[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_30277)))}; invoke(t60673, NM(198), SITE(37453), t60674, uint32_t(2)); }); });
for (Walk t60675(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t60675.next();) { const Value t60676 = listOf(t60675.now()); Value a2_30283 = element(t60676, 0.0); Value b_30284 = element(t60676, 1.0);
(void)({ const Value t60677 = P14_30275; ({ const Value t60678[] = {a2_30283, Value(1.36), Value((num(b_30284) - num(a2_30283))), Value(1.04), lit6_30282, Value(false)}; invoke(t60677, NM(212), SITE(37454), t60678, uint32_t(6)); }); });
}
for (Walk t60679(listed({Value((-0.28)), Value(0.37)})); t60679.next();) { Value a2_30285 = t60679.now();
(void)({ const Value t60680 = P14_30275; ({ const Value t60681[] = {a2_30285, Value(0.56), Value(0.57), Value(1.94), lit6_30282, Value(false)}; invoke(t60680, NM(212), SITE(37455), t60681, uint32_t(6)); }); });
}
{ double e_30286 = 0.0;
for (; (e_30286 < 6.0); (e_30286 = (e_30286 + 1.0))) {
if (less(f3557((10.0 + e_30286), id_30273), Value(0.7), 0)) {
{
Value x2_30287 = ({ Value t60683 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t60683, e_30286); }); Value q3_30288 = ({ const Value t60684 = K_30263; ({ const Value t60685[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_30277)))}; invoke(t60684, NM(198), SITE(37456), t60685, uint32_t(2)); }); });
(void)({ const Value t60686 = P14_30275; ({ const Value t60687[] = {x2_30287, Value(1.84), Value(0.13), q3_30288, Value(false)}; invoke(t60686, NM(215), SITE(37457), t60687, uint32_t(5)); }); });
(void)({ const Value t60688 = P14_30275; ({ const Value t60689[] = {listed({listed({Value((num(x2_30287) - 0.24)), Value(1.36)}), listed({Value((num(x2_30287) - 0.17)), Value(1.68)}), listed({add(x2_30287, Value(0.17)), Value(1.68)}), listed({add(x2_30287, Value(0.24)), Value(1.36)})}), q3_30288, Value(false)}; invoke(t60688, NM(211), SITE(37458), t60689, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_30264, NM(117), SITE(37459)), TX(2353))) {
{
Value q2_30289 = element(G.LINER_2972, Jmod(id_30273, 5.0));
(void)({ const Value t60690 = P14_30275; ({ const Value t60691[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3558(q2_30289, MISSING, K_30263), Value(false)}; invoke(t60690, NM(212), SITE(37460), t60691, uint32_t(6)); }); });
(void)({ const Value t60692 = P14_30275; ({ const Value t60693[] = {element(listed({TX(2354), TX(2355), TX(2356), TX(2357), TX(2358)}), Jmod(id_30273, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3558(G.WHITE23_2782, 0.05, K_30263)}; invoke(t60692, NM(60), SITE(37461), t60693, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_30264, NM(117), SITE(37462)), TX(2237)) || equal(get(o_30264, NM(117), SITE(37463)), TX(2241))) || equal(get(o_30264, NM(117), SITE(37464)), TX(2331)))) {
{
if ((m3_30268 > 7.0)) {
(void)({ const Value t60694 = P14_30275; ({ const Value t60695[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3558(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_30263), Value(false)}; invoke(t60694, NM(212), SITE(37465), t60695, uint32_t(6)); }); });
}
if (((equal(get(o_30264, NM(117), SITE(37466)), TX(2331)) && !truthy(get(o_30264, NM(519), SITE(37467)))) && less(f3557(1.0, id_30273), Value(0.62), 0))) {
{
Value u_30290 = f3557(2.0, id_30273);
if (less(u_30290, Value(0.3), 0)) {
{
{ double e_30291 = 0.0;
for (; (e_30291 < 4.0); (e_30291 = (e_30291 + 1.0))) {
(void)({ const Value t60697 = P14_30275; ({ const Value t60698[] = {Value(((-1.6) + (e_30291 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t60699[] = {Value(id_30273), Value(e_30291)}; call(G.hash_29, undefined, t60699, uint32_t(2)); }))))), f3558(({ Value t60700 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t60700, Jmod(e_30291, 3.0)); }), MISSING, K_30263)}; invoke(t60697, NM(212), SITE(37468), t60698, uint32_t(5)); }); });
} }
}
} else {
if (less(u_30290, Value(0.55), 0)) {
{
(void)({ const Value t60701 = P14_30275; ({ const Value t60702[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3558(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_30263)}; invoke(t60701, NM(211), SITE(37469), t60702, uint32_t(2)); }); });
}
} else {
if (less(u_30290, Value(0.8), 0)) {
{
(void)({ const Value t60703 = P14_30275; ({ const Value t60704[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3558(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_30263), Value(1.3)}; invoke(t60703, NM(213), SITE(37470), t60704, uint32_t(3)); }); });
(void)({ const Value t60705 = P14_30275; ({ const Value t60706[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3558(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_30263)}; invoke(t60705, NM(212), SITE(37471), t60706, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60707 = P14_30275; ({ const Value t60708[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3558(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_30263)}; invoke(t60707, NM(212), SITE(37472), t60708, uint32_t(5)); }); });
(void)({ const Value t60709 = P14_30275; ({ const Value t60710[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t60711 = K_30263; ({ const Value t60712[] = {G.BLACK20_2785, Value(0.3)}; invoke(t60711, NM(198), SITE(37473), t60712, uint32_t(2)); }); }), Value(0.7)}; invoke(t60709, NM(213), SITE(37474), t60710, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_30264, NM(117), SITE(37475)), TX(2359))) {
{
Value a2_30292 = ({ const Value t60713 = K_30263; ({ const Value t60714[] = {add(TX(2360), Value(Jmod(id_30273, 40.0))), Value(1.4)}; invoke(t60713, NM(341), SITE(37476), t60714, uint32_t(2)); }); });
(void)({ const Value t60715 = c2_30270; invoke(t60715, NM(141), SITE(37477), nullptr, uint32_t(0)); });
{ double e_30293 = 0.0;
for (; (e_30293 < 4.0); (e_30293 = (e_30293 + 1.0))) {
{
double u_30294 = Jmod((Jmod(num(add(a2_30292, Value((e_30293 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t60717 = c2_30270; ({ const Value t60718[] = {({ const Value t60719 = P14_30275; ({ const Value t60720[] = {Value((((-3.4) + (u_30294 * 1.2)) + e_30293))}; invoke(t60719, NM(90), SITE(37478), t60720, uint32_t(1)); }); }), ({ const Value t60721 = P14_30275; ({ const Value t60722[] = {Value(1.6)}; invoke(t60721, NM(207), SITE(37479), t60722, uint32_t(1)); }); })}; invoke(t60717, NM(148), SITE(37480), t60718, uint32_t(2)); }); });
(void)({ const Value t60723 = c2_30270; ({ const Value t60724[] = {({ const Value t60725 = P14_30275; ({ const Value t60726[] = {Value((((-2.4) + u_30294) + e_30293))}; invoke(t60725, NM(90), SITE(37481), t60726, uint32_t(1)); }); }), ({ const Value t60727 = P14_30275; ({ const Value t60728[] = {Value(2.4)}; invoke(t60727, NM(207), SITE(37482), t60728, uint32_t(1)); }); }), ({ const Value t60729 = P14_30275; ({ const Value t60730[] = {Value((((-2.2) + (u_30294 * 1.2)) + e_30293))}; invoke(t60729, NM(90), SITE(37483), t60730, uint32_t(1)); }); }), ({ const Value t60731 = P14_30275; ({ const Value t60732[] = {Value(3.3)}; invoke(t60731, NM(207), SITE(37484), t60732, uint32_t(1)); }); })}; invoke(t60723, NM(329), SITE(37485), t60724, uint32_t(4)); }); });
}
} }
(void)({ const Value t60733 = f3558(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_30263); set(c2_30270, NM(140), t60733, SITE(37486)); t60733; });
(void)({ const double t60734 = 1.4; set(c2_30270, NM(144), Value(t60734), SITE(37487)); t60734; });
(void)({ const Value t60735 = c2_30270; invoke(t60735, NM(145), SITE(37488), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_30295 = element(G.BAND_2789, Jmod(id_30273, 7.0));
(void)({ const Value t60736 = P14_30275; ({ const Value t60737[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3558(({ const Value t60738 = K_30263; ({ const Value t60739[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_30295, Value(0.3)}; invoke(t60738, NM(199), SITE(37489), t60739, uint32_t(3)); }); }), 0.1, K_30263)}; invoke(t60736, NM(212), SITE(37490), t60737, uint32_t(5)); }); });
(void)({ const Value t60740 = P14_30275; ({ const Value t60741[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3558(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_30263), Value(false)}; invoke(t60740, NM(461), SITE(37491), t60741, uint32_t(3)); }); });
(void)({ const Value t60742 = P14_30275; ({ const Value t60743[] = {Value(1.7), Value(2.5), Value(0.56), f3558(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_30263), Value(false)}; invoke(t60742, NM(215), SITE(37492), t60743, uint32_t(5)); }); });
(void)({ const Value t60744 = P14_30275; ({ const Value t60745[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3558(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_30263), Value(false)}; invoke(t60744, NM(211), SITE(37493), t60745, uint32_t(3)); }); });
if (less(on13_30277, Value(0.05), 1)) {
{
Value cols_30296 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_30297 = std::floor((num(time_30272) * 1.6));
for (Walk t60746(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t60746.next();) { const Value t60747 = listOf(t60746.now()); Value yy_30298 = element(t60747, 0.0); Value a2_30299 = element(t60747, 1.0); Value b_30300 = element(t60747, 2.0); Value n3_30301 = element(t60747, 3.0); Value s2_30302 = element(t60747, 4.0);
(void)({ const Value t60748[] = {K_30263, P14_30275, ({ const Value t60749 = global(NM(136), SITE(37494)); ({ const Value t60750[] = {made(SHAPE(10), {n3_30301}), Value(function(w3559, "", 2, {a2_30299, b_30300, n3_30301, yy_30298}, 2))}; invoke(t60749, NM(80), SITE(37495), t60750, uint32_t(2)); }); }), element(cols_30296, Jmod(num(add(s2_30302, Value(k_30297))), 4.0)), on13_30277, Value(1.3)}; call(G.lampRow_2129, undefined, t60748, uint32_t(6)); });
}
(void)({ const Value t60751 = c2_30270; invoke(t60751, NM(54), SITE(37496), nullptr, uint32_t(0)); });
(void)({ const Value t60752 = c2_30270; ({ const Value t60753[] = {Value(1.0), Value(0.22)}; invoke(t60752, NM(137), SITE(37497), t60753, uint32_t(2)); }); });
(void)({ const Value t60754[] = {K_30263, Value(0.0), Value(0.0), Value((7.0 * m3_30268)), element(cols_30296, Jmod(k_30297, 4.0)), Value((0.5 * num(on13_30277)))}; call(G.glow2_2080, undefined, t60754, uint32_t(6)); });
(void)({ const Value t60755 = c2_30270; invoke(t60755, NM(61), SITE(37498), nullptr, uint32_t(0)); });
(void)({ const Value t60756[] = {K_30263, P14_30275, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_30296, Jmod((k_30297 + 2.0), 4.0)), Value(1.3), on13_30277}; call(G.tube4_2081, undefined, t60756, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t60757 = c2_30270; invoke(t60757, NM(61), SITE(37499), nullptr, uint32_t(0)); });
return undefined;
}
Value w3556(const Call& c) { (void)c;  return Value(f3556(c[0], c[1], c[2], c[3])); }
// function 98057
Value w3638(const Call& c) { (void)c;   const Value ro_30815 = c.fn->held_()[0];  Value p2_30841 = c[0]; 
return add(f3632(p2_30841), Value(0.4));
}
// function 101278
Value w3758(const Call& c) { (void)c;   const Value out9_31469 = c.fn->held_()[0]; const Value L3_31470 = c.fn->held_()[1]; const Value R3_31471 = c.fn->held_()[2];  Value i_31712 = c[0]; Value X_31713 = c[1]; Value h4_31714 = c[2]; 
if (less(({ const Value t62724[] = {Value(0.0)}; call(h4_31714, undefined, t62724, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t62725 = out9_31469; ({ const Value t62726[] = {made(SHAPE(580), {listed({listed({X_31713, add(L3_31470, Value(0.5))}), listed({add(X_31713, Value(1.0)), Value((-2.0))}), listed({add(X_31713, Value(0.4)), R3_31471})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t62725, NM(5), SITE(38382), t62726, uint32_t(1)); }); });
}
return undefined;
}
// uv 103707
Value f3848(Value x_32330, Value y_32331, Value r4_32309, double g_32321, Value rise_32316) { 
return listed({x_32330, Value((((num(y_32331) - num(get(r4_32309, NM(611), SITE(39622)))) * g_32321) / num(rise_32316)))});
}
Value w3848(const Call& c) { (void)c; const Value r4_32309 = c.fn->held_()[0]; const double g_32321 = num(c.fn->held_()[1]); const Value rise_32316 = c.fn->held_()[2]; return Value(f3848(c[0], c[1], r4_32309, g_32321, rise_32316)); }
// function 105095
Value w4009(const Call& c) { (void)c;   const Value c2_33212 = c.fn->held_()[0]; const Value V3_33213 = c.fn->held_()[1]; const Value q2_33226 = c.fn->held_()[2];  Value v_33243 = c[0]; Value i_33244 = c[1]; 
return ({ const Value t65557 = c2_33212; const Value t65558 = element(t65557, (truthy(i_33244) ? TX(89) : TX(90))); ({ const Value t65559[] = {({ Value t65560 = element(v_33243, 0.0); f4008(t65560, element(v_33243, 2.0), V3_33213, q2_33226); }), Value(({ Value t65561 = element(v_33243, 1.0); f4007(t65561, element(v_33243, 2.0), V3_33213); }))}; call(t65558, t65557, t65559, uint32_t(2)); }); });
}
// function 108500
Value w4203(const Call& c) { (void)c;   const Value b_34438 = c.fn->held_()[0];  Value v_34440 = c[0]; Value e_34441 = c[1]; 
return Value((num(element(b_34438, e_34441)) - num(v_34440)));
}
// lam 109436
Value w4388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_35418 = c[0]; const Value t68905 = listOf(c[1]); Value a2_35419 = element(t68905, 0.0); Value b_35420 = element(t68905, 1.0); Value c2_35421 = element(t68905, 2.0); Value d_35422 = element(t68905, 3.0); Value parts3_35423 = c[2]; Value t68906 = c[3]; if (t68906.undef()) t68906 = Value(false); Value up6_35424 = t68906; Value t68907 = c[4]; if (t68907.undef()) t68907 = Value(1.2); Value r_35425 = t68907; Value t68908 = c[5]; if (t68908.undef()) t68908 = TX(1415); Value house7_35426 = t68908; 
(void)({ const Value t68909 = P14_35418; ({ const Value t68910[] = {({ Arr* t68911 = array(1); spread(t68911, ({ const Value t68912 = listed({a2_35419, b_35420, c2_35421, d_35422}); ({ const Value t68913[] = {Value(function(w4389, "", 1, {r_35425}, 2))}; invoke(t68912, NM(41), SITE(42548), t68913, uint32_t(1)); }); })); const Value t68911r = call(G.pp_3450, undefined, t68911->a, uint32_t(t68911->n)); keep(t68911); t68911r; }), house7_35426}; invoke(t68909, NM(76), SITE(42549), t68910, uint32_t(2)); }); });
(void)({ const Value t68914 = P14_35418; ({ const Value t68915[] = {({ Arr* t68916 = array(1); spread(t68916, ({ const Value t68917 = listed({a2_35419, b_35420, c2_35421, d_35422}); ({ const Value t68918[] = {Value(function(w4390, "", 1, {r_35425}, 2))}; invoke(t68917, NM(41), SITE(42550), t68918, uint32_t(1)); }); })); const Value t68916r = call(G.pp_3450, undefined, t68916->a, uint32_t(t68916->n)); keep(t68916); t68916r; }), Value(1.7), house7_35426, Value(1.0)}; invoke(t68914, NM(1775), SITE(42551), t68915, uint32_t(4)); }); });
Value l_35427 = ({ const Value t68921 = ({ const Value t68919 = parts3_35423; ({ const Value t68920[] = {TX(190)}; invoke(t68919, NM(45), SITE(42552), t68920, uint32_t(1)); }); }); ({ const Value t68922[] = {Value(function(w4391, "", 1, {}, 2))}; invoke(t68921, NM(41), SITE(42553), t68922, uint32_t(1)); }); }); Value all6_35428 = ({ const Value t68923 = l_35427; ({ const Value t68924[] = {Value(function(w4392, "", 2, {}, 2)), Value(0.0)}; invoke(t68923, NM(478), SITE(42554), t68924, uint32_t(2)); }); });
double t_35430 = 0.0;
for (Walk t68925(l_35427); t68925.next();) { const Value t68926 = listOf(t68925.now()); Value k_35438 = element(t68926, 0.0); Value n3_35439 = element(t68926, 1.0);
{
double t0_35440 = ({ double t68927 = t_35430; (t68927 + (truthy(t_35430) ? 0.012 : 0.0)); }); double t1_35441 = (t_35430 = ({ double t68928 = t_35430; (t68928 + (num(n3_35439) / num(all6_35428))); })); Value q2_35442 = (truthy(up6_35424) ? listed({f4393(0.0, t0_35440, a2_35419, b_35420, d_35422, c2_35421), f4393(1.0, t0_35440, a2_35419, b_35420, d_35422, c2_35421), f4393(1.0, t1_35441, a2_35419, b_35420, d_35422, c2_35421), f4393(0.0, t1_35441, a2_35419, b_35420, d_35422, c2_35421)}) : listed({f4393(t0_35440, 0.0, a2_35419, b_35420, d_35422, c2_35421), f4393(t1_35441, 0.0, a2_35419, b_35420, d_35422, c2_35421), f4393(t1_35441, 1.0, a2_35419, b_35420, d_35422, c2_35421), f4393(t0_35440, 1.0, a2_35419, b_35420, d_35422, c2_35421)})); Value e_35443 = ({ Arr* t68929 = array(1); spread(t68929, ({ const Value t68930 = q2_35442; ({ const Value t68931[] = {Value(function(w4394, "", 1, {r_35425}, 2))}; invoke(t68930, NM(41), SITE(42555), t68931, uint32_t(1)); }); })); const Value t68929r = call(G.pp_3450, undefined, t68929->a, uint32_t(t68929->n)); keep(t68929); t68929r; });
if (equal(k_35438, TX(1363))) {
continue;
}
(void)({ const Value t68932 = P14_35418; ({ const Value t68933[] = {k_35438, e_35443}; invoke(t68932, NM(225), SITE(42556), t68933, uint32_t(2)); }); });
if (truthy(({ const Value t68934[] = {P14_35418}; call(G.dim8_3460, undefined, t68934, uint32_t(1)); }))) {
{
double y02_35445 = num(({ const Value t68935 = global(NM(39), SITE(42557)); ({ Arr* t68936 = array(1); spread(t68936, ({ const Value t68937 = q2_35442; ({ const Value t68938[] = {Value(function(w4395, "", 1, {}, 2))}; invoke(t68937, NM(41), SITE(42558), t68938, uint32_t(1)); }); })); const Value t68936r = invoke(t68935, NM(259), SITE(42559), t68936->a, uint32_t(t68936->n)); keep(t68936); t68936r; }); })); double y12_35446 = num(({ const Value t68939 = global(NM(39), SITE(42560)); ({ Arr* t68940 = array(1); spread(t68940, ({ const Value t68941 = q2_35442; ({ const Value t68942[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t68941, NM(41), SITE(42561), t68942, uint32_t(1)); }); })); const Value t68940r = invoke(t68939, NM(260), SITE(42562), t68940->a, uint32_t(t68940->n)); keep(t68940); t68940r; }); }));
(void)({ const Value t68943 = P14_35418; ({ const Value t68944[] = {e_35443, Value(y02_35445), Value(y12_35446), listed({listed({Value(0.0), TX(1415), Value(0.32)}), listed({Value(0.45), TX(1415), Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t68943, NM(1776), SITE(42563), t68944, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 127511
Value w4490(const Call& c) { (void)c;     Value h4_35911 = c[0]; 
return listed({add(get(h4_35911, NM(75), SITE(43196)), Value(20.0)), Value((num(get(h4_35911, NM(76), SITE(43197))) - 20.0))});
}
// h4 133920
double f4530(double n3_36262, double seed2_36250) { 
double q2_36263 = (std::sin(((seed2_36250 * 12.9) + (n3_36262 * 78.2))) * 43758.5);
return (q2_36263 - std::floor(q2_36263));
}
// function 147438
Value w4770(const Call& c) { (void)c;     const Value t73003 = listOf(c[0]); Value k_37273 = element(t73003, 0.0); Value label2_37274 = element(t73003, 1.0); Value note2_37275 = element(t73003, 2.0); Value off3_37276 = element(t73003, 3.0); 
return made(SHAPE(727), {k_37273, label2_37274, note2_37275, ({ const Value t73004 = off3_37276; truthy(t73004) ? t73004 : TX(26); })});
}
// ladderWithout 148001
Value f4810(Value s2_37425, Value cls_37426) { Globals& G = *now_; 
Value l_37427 = ({ const Value t73416[] = {s2_37425, f4804(s2_37425, cls_37426)}; call(G.shuffle_4409, undefined, t73416, uint32_t(2)); }); double n3_37428 = 0.0;
Value got_37429 = Value(object());
(void)({ const Value t73417 = l_37427; ({ const Value t73418[] = {Value(function(w4811, "", 1, {got_37429}, 2))}; invoke(t73417, NM(12), SITE(45697), t73418, uint32_t(1)); }); });
while (less(lengthOf(l_37427, SITE(45698)), Value(1.0), 1)) {
{
Value next3_37431 = Value(array());
{ double k_37432 = 0.0;
for (; ({ double t73420 = k_37432; less(Value(t73420), lengthOf(l_37427, SITE(45699)), 0); }); (void)(k_37432 = (k_37432 + 2.0))) {
{
Value w_37433 = (truthy(({ Value t73425 = l_37427; element(t73425, (k_37432 + 1.0)); })) ? ({ const Value t73421[] = {s2_37425, ({ Value t73422 = l_37427; element(t73422, k_37432); }), ({ Value t73423 = l_37427; element(t73423, (k_37432 + 1.0)); }), Value(true)}; call(G.beats_4509, undefined, t73421, uint32_t(4)); }) : ({ Value t73424 = l_37427; element(t73424, k_37432); }));
(void)({ const Value t73426 = got_37429; const Value t73427 = w_37433; const Value t73428 = element(t73426, t73427); const Value t73429 = add(t73428, Value(10.0)); put(t73426, t73427, t73429); t73429; });
(void)({ const Value t73430 = next3_37431; ({ const Value t73431[] = {w_37433}; invoke(t73430, NM(5), SITE(45700), t73431, uint32_t(1)); }); });
if (equal(lengthOf(l_37427, SITE(45701)), Value(2.0))) {
{
(void)({ const Value t73432 = got_37429; const Value t73433 = w_37433; const Value t73434 = element(t73432, t73433); const Value t73435 = add(t73434, Value(5.0)); put(t73432, t73433, t73435); t73435; });
(void)({ const Value t73436 = got_37429; const Value t73437 = (equal(w_37433, ({ Value t73442 = l_37427; element(t73442, k_37432); })) ? ({ Value t73440 = l_37427; element(t73440, (k_37432 + 1.0)); }) : ({ Value t73441 = l_37427; element(t73441, k_37432); })); const Value t73438 = element(t73436, t73437); const Value t73439 = add(t73438, Value(2.0)); put(t73436, t73437, t73439); t73439; });
}
}
}
} }
(void)(l_37427 = next3_37431);
(n3_37428 = (n3_37428 + 1.0));
}
}
for (Keys t73443(got_37429); t73443.next();) { Value id_37434 = t73443.now();
(void)({ const Value t73444[] = {s2_37425, cls_37426, id_37434, element(got_37429, id_37434)}; call(G.score_4510, undefined, t73444, uint32_t(4)); });
}
return element(l_37427, 0.0);
}
// function 148150
Value w4833(const Call& c) { (void)c;   const Value trip3_37473 = c.fn->held_()[0];  Value x_37504 = c[0]; 
return Value(({ Value t73815 = get(x_37504, NM(1), SITE(46035)); equal(t73815, Value(num(get(trip3_37473, NM(1864), SITE(46036))))); }));
}
// drawThem 149657
Value f4911(Value s2_37765, Value e_37766, Value vsYou_37767) { Globals& G = *now_; if (missing(vsYou_37767)) vsYou_37767 = Value(true); 
Value id_37768 = (truthy(vsYou_37767) ? get(e_37766, NM(2049), SITE(46833)) : get(e_37766, NM(2049), SITE(46834)));
if (truthy(get(e_37766, NM(2057), SITE(46835)))) {
{
double b_37772 = ({ Value t74688 = ({ Value t74686 = get(({ Value t74685 = G.T3_4417; element(t74685, get(e_37766, NM(2057), SITE(46836))); }), NM(1807), SITE(46837)); element(t74686, get(e_37766, NM(1321), SITE(46838))); }); (num(t74688) * num(({ const Value t74687[] = {s2_37765, e_37766, get(e_37766, NM(2057), SITE(46839)), get(e_37766, NM(1321), SITE(46840))}; call(G.flatK_4497, undefined, t74687, uint32_t(4)); }))); });
return made(SHAPE(775), {get(e_37766, NM(2057), SITE(46841)), ({ const Value t74689[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t74690[] = {s2_37765}; call(G.bell4_4405, undefined, t74690, uint32_t(1)); }))))))}; call(G.r3_4399, undefined, t74689, uint32_t(1)); }), ({ const Value t74691[] = {Value((b_37772 * (1.01 + (0.012 * num(({ const Value t74692[] = {s2_37765}; call(G.bell4_4405, undefined, t74692, uint32_t(1)); }))))))}; call(G.r3_4399, undefined, t74691, uint32_t(1)); }), null});
}
}
Value f3_37769 = ({ const Value t74693[] = {e_37766, id_37768}; call(G.fieldOf_4600, undefined, t74693, uint32_t(2)); }); Value p_37770 = ({ const Value t74694[] = {s2_37765, id_37768}; call(G.person5_4507, undefined, t74694, uint32_t(2)); }); Value r_37771 = ({ const Value t74695[] = {s2_37765, id_37768, get(e_37766, NM(1321), SITE(46842)), made(SHAPE(776), {({ const Value t74696 = get(e_37766, NM(2003), SITE(46843)); !truthy(t74696) ? t74696 : Value(!truthy(get(e_37766, NM(59), SITE(46844)))); }), vsYou_37767, Value((truthy(f3_37769) ? ({ double t74707 = ({ double t74701 = ({ Value t74699 = ({ Value t74698 = get(({ Value t74697 = G.T3_4417; element(t74697, get(f3_37769, NM(92), SITE(46845))); }), NM(1807), SITE(46846)); element(t74698, get(e_37766, NM(1321), SITE(46847))); }); (num(t74699) * num(get(f3_37769, NM(117), SITE(46848)))); }); (t74701 * num(({ const Value t74700[] = {s2_37765, e_37766, get(f3_37769, NM(92), SITE(46849)), get(e_37766, NM(1321), SITE(46850))}; call(G.flatK_4497, undefined, t74700, uint32_t(4)); }))); }); (t74707 / ({ double t74706 = ({ Value t74704 = ({ Value t74703 = get(({ Value t74702 = G.T3_4417; element(t74702, get(p_37770, NM(92), SITE(46851))); }), NM(1807), SITE(46852)); element(t74703, get(e_37766, NM(1321), SITE(46853))); }); (num(t74704) * num(get(p_37770, NM(835), SITE(46854)))); }); (t74706 * num(({ const Value t74705[] = {s2_37765, e_37766, get(p_37770, NM(92), SITE(46855)), get(e_37766, NM(1321), SITE(46856))}; call(G.flatK_4497, undefined, t74705, uint32_t(4)); }))); })); }) : (truthy(get(e_37766, NM(201), SITE(46862))) ? (1.0 + ({ Value t74711 = ({ const Value t74708 = get(get(e_37766, NM(201), SITE(46857)), NM(361), SITE(46858)); truthy(t74708) ? t74708 : Value(0.0); }); (num(t74711) / num(({ Value t74710 = get(({ Value t74709 = G.T3_4417; element(t74709, get(p_37770, NM(92), SITE(46859))); }), NM(1807), SITE(46860)); element(t74710, get(e_37766, NM(1321), SITE(46861))); }))); })) : 1.0)))})}; call(G.theirRun_6428, undefined, t74695, uint32_t(4)); });
if (equal(get(e_37766, NM(9), SITE(46863)), TX(3142))) {
{
(void)({ const Value t74714 = ({ const Value t74712[] = {(less(get(r_37771, NM(1450), SITE(46867)), Value(0.0), 0) ? get(r_37771, NM(1450), SITE(46864)) : Value(({ Value t74713 = get(r_37771, NM(1450), SITE(46865)); (num(t74713) * num(get(e_37766, NM(1418), SITE(46866)))); })))}; call(G.r3_4399, undefined, t74712, uint32_t(1)); }); set(r_37771, NM(1450), t74714, SITE(46868)); t74714; });
}
}
if (((equal(get(e_37766, NM(9), SITE(46869)), TX(519)) && ({ Value t74716 = get(get(s2_37765, NM(1875), SITE(46870)), NM(2064), SITE(46871)); equal(t74716, ({ const Value t74715[] = {s2_37765}; call(G.stamp2_4502, undefined, t74715, uint32_t(1)); })); })) && equal(id_37768, TX(3208)))) {
(void)({ const bool t74717 = true; set(e_37766, NM(735), Value(t74717), SITE(46872)); t74717; });
}
return ({ Obj* t74718 = object(2); copyInto(t74718, r_37771); t74718->put(NM(92), (truthy(f3_37769) ? get(f3_37769, NM(92), SITE(46873)) : get(p_37770, NM(92), SITE(46874)))); Value{t74718}; });
}
// giveFan 150241
bool f4958(Value s2_37975, Value o_37976) { Globals& G = *now_; 
if (truthy(({ const Value t75712 = ({ const bool t75709 = !truthy(element(G.CARS4_4412, 33.0)); t75709 ? Value(t75709) : get(get(s2_37975, NM(1875), SITE(47978)), NM(2099), SITE(47979)); }); truthy(t75712) ? t75712 : Value(!truthy(({ const Value t75710 = get(o_37976, NM(1888), SITE(47980)); ({ const Value t75711[] = {TX(3445)}; invoke(t75710, NM(249), SITE(47981), t75711, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t75714 = get(s2_37975, NM(1875), SITE(47983)); ({ const Value t75713 = get(s2_37975, NM(374), SITE(47982)); set(t75714, NM(2099), t75713, SITE(47984)); t75713; }); });
Value c2_37977 = f4793(s2_37975, Value(33.0), Value(0.0));
(void)({ const Value t75715 = global(NM(2), SITE(47985)); ({ const Value t75716[] = {c2_37977, made(SHAPE(801), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(737), {TX(2930), Value(95.0)})})}; invoke(t75715, NM(406), SITE(47986), t75716, uint32_t(2)); }); });
(void)({ const Value t75717 = get(s2_37975, NM(1376), SITE(47987)); ({ const Value t75718[] = {c2_37977}; invoke(t75717, NM(5), SITE(47988), t75718, uint32_t(1)); }); });
(void)({ const Value t75719[] = {s2_37975, glue({TX(3459), ({ const Value t75720[] = {Value(33.0)}; call(G.carName_4418, undefined, t75720, uint32_t(1)); }), TX(3460)}), TX(2685)}; call(G.note_4468, undefined, t75719, uint32_t(3)); });
return true;
}
// function 150386
Value w4983(const Call& c) { (void)c;   const Value s2_38012 = c.fn->held_()[0]; const Value q2_38035 = c.fn->held_()[1];  Value r_38039 = c[0]; 
return f4888(s2_38012, get(q2_38035, NM(179), SITE(48252)), r_38039);
}
// function 151527
Value w5090(const Call& c) { (void)c;     Value p3_38374 = c[0]; 
(void)({ const Value t76810 = p3_38374; ({ const Value t76811[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3741)}; invoke(t76810, NM(584), SITE(48756), t76811, uint32_t(2)); }); });
(void)({ const Value t76812 = p3_38374; ({ const Value t76813[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1680), Value(0.01)}; invoke(t76812, NM(158), SITE(48757), t76813, uint32_t(7)); }); });
return undefined;
}
// aim 152168
Value f5118(Value m3_38504, Value X_38505, Value Y_38506, Value o_38507) { Globals& G = *now_; if (missing(o_38507)) o_38507 = Value(object()); 
Value P14_38508 = ({ const Value t77086 = ({ const Value t77085 = ({ Value t77084 = G.POSES_724; element(t77084, get(m3_38504, NM(95), SITE(48976))); }); truthy(t77085) ? t77085 : get(G.POSES_724, NM(613), SITE(48977)); }); ({ const Value t77087[] = {({ const Value t77088 = get(m3_38504, NM(104), SITE(48978)); truthy(t77088) ? t77088 : Value(0.0); }), m3_38504}; call(t77086, undefined, t77087, uint32_t(2)); }); }); Value h4_38509 = ({ const Value t77089 = get(P14_38508, NM(167), SITE(48979)); !t77089.none() ? t77089 : Value(0.9); }); Value a2_38510 = ({ const Value t77090 = get(P14_38508, NM(620), SITE(48980)); truthy(t77090) ? t77090 : Value(0.0); }); double k_38511 = (equal(get(m3_38504, NM(891), SITE(48981)), TX(2787)) ? 0.98 : 1.0); Value sx_38512 = add(({ const Value t77091 = get(P14_38508, NM(0), SITE(48982)); truthy(t77091) ? t77091 : Value(0.0); }), Value((std::sin(num(a2_38510)) * 0.52))); Value sy_38513 = add(h4_38509, Value((std::cos(num(a2_38510)) * 0.52))); Value R3_38514 = listed({Value(((({ double t77093 = (num(X_38505) - num(get(m3_38504, NM(0), SITE(48983)))); (t77093 * num(({ const Value t77092 = get(m3_38504, NM(96), SITE(48984)); truthy(t77092) ? t77092 : Value(1.0); }))); }) / k_38511) - num(sx_38512))), Value((((num(Y_38506) - num(({ const Value t77094 = get(m3_38504, NM(33), SITE(48985)); truthy(t77094) ? t77094 : Value(0.0); }))) / k_38511) - num(sy_38513)))});
(void)({ const Value t77098 = ({ Obj* t77095 = object(3); copyInto(t77095, get(m3_38504, NM(614), SITE(48986))); t77095->put(NM(69), R3_38514); copyInto(t77095, (truthy(get(o_38507, NM(27), SITE(48988))) ? made(SHAPE(827), {listed({Value((num(element(R3_38514, 0.0)) - 0.05)), ({ Value t77097 = element(R3_38514, 1.0); add(t77097, ({ const Value t77096 = get(o_38507, NM(2131), SITE(48987)); !t77096.none() ? t77096 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t77095}; }); set(m3_38504, NM(614), t77098, SITE(48989)); t77098; });
return m3_38504;
}
// lying3 152291
Value f5119(Value id_38515, Value c2_38516, Value ACTS3_38517) { 
const Value t77099 = c2_38516; needObject(t77099); Value G15_38518 = get(t77099, NM(404), SITE(48990));
if (truthy(get(G15_38518, NM(1115), SITE(48991)))) {
return null;
}
Value who4_38519 = get(c2_38516, NM(891), SITE(48992));
if ((equal(id_38515, TX(2626)) || equal(id_38515, TX(2627)))) {
return (equal(get(G15_38518, NM(9), SITE(48993)), TX(1276)) ? f5126(c2_38516, id_38515) : f5120(c2_38516, id_38515));
}
if (truthy(({ const bool t77100 = equal(id_38515, TX(3786)); !t77100 ? Value(t77100) : ACTS3_38517; }))) {
return f5132(c2_38516, ACTS3_38517);
}
if (equal(id_38515, TX(3787))) {
return f5138(c2_38516);
}
if (truthy(({ const Value t77103 = ({ const Value t77102 = ({ const bool t77101 = !equal(get(G15_38518, NM(9), SITE(48994)), TX(1276)); !t77101 ? Value(t77101) : get(G15_38518, NM(2111), SITE(48995)); }); !truthy(t77102) ? t77102 : Value((equal(id_38515, TX(1101)) || equal(id_38515, TX(2641)))); }); !truthy(t77103) ? t77103 : ACTS3_38517; }))) {
return f5145(c2_38516, id_38515, ACTS3_38517);
}
return null;
}
// function 152337
Value w5129(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38552 = c[0]; 
(void)({ const Value t77154 = p2_38552; ({ const Value t77155[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t77154, NM(289), SITE(49022), t77155, uint32_t(3)); }); });
(void)({ const Value t77156[] = {p2_38552, Value(0.16), Value(0.4)}; call(G.jack_1350, undefined, t77156, uint32_t(3)); });
(void)({ const Value t77157[] = {p2_38552, Value(0.16)}; call(G.wood3_4703, undefined, t77157, uint32_t(2)); });
return undefined;
}
// function 152358
Value w5136(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_38561 = c.fn->held_()[0]; const Value t_38568 = c.fn->held_()[1]; const double run9_38569 = num(c.fn->held_()[2]); const Value y02_38564 = c.fn->held_()[3];  Value p_38573 = c[0]; 
(void)({ const Value t77186 = p_38573; ({ const Value t77187[] = {Value((num(ex_38561) - 0.23)), Value(0.0), Value(function(w5137, "", 1, {t_38568}, 2))}; invoke(t77186, NM(410), SITE(49041), t77187, uint32_t(3)); }); });
if ((run9_38569 > 0.03)) {
(void)({ const Value t77188 = p_38573; ({ const Value t77189[] = {listed({listed({ex_38561, y02_38564}), listed({add(ex_38561, Value((0.005 * std::sin((num(t_38568) * 23.0))))), ({ const Value t77190[] = {y02_38564, Value(0.1), ({ const Value t77191[] = {t_38568, Value(0.6), Value(0.8)}; call(G.S16_4697, undefined, t77191, uint32_t(3)); })}; call(G.mix21_4694, undefined, t77190, uint32_t(3)); })})}), TX(3791), Value((0.008 + (0.016 * run9_38569)))}; invoke(t77188, NM(168), SITE(49042), t77189, uint32_t(3)); }); });
}
return undefined;
}
// function 152374
Value w5142(const Call& c) { (void)c;   const Value t_38584 = c.fn->held_()[0];  Value q2_38592 = c[0]; 
return Value((less(t_38584, q2_38592, 0) ? 0.0 : std::exp(((-(num(t_38584) - num(q2_38592))) * 14.0))));
}
// function 153574
Value w5236(const Call& c) { (void)c;   const double L3_38942 = num(c.fn->held_()[0]); const Value dim11_38939 = c.fn->held_()[1]; const bool sn_38943 = truthy(c.fn->held_()[2]); const Value d_38938 = c.fn->held_()[3]; const Value R3_38936 = c.fn->held_()[4]; const Value hz_38944 = c.fn->held_()[5];  Value p2_38954 = c[0]; 
Value roofs_38955 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3957)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3958)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3959)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3957)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3958)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3959)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3957)})});
for (Walk t78086(roofs_38955); t78086.next();) { const Value t78087 = listOf(t78086.now()); Value a2_38957 = element(t78087, 0.0); Value b_38958 = element(t78087, 1.0); Value z_38959 = element(t78087, 2.0); Value c2_38960 = element(t78087, 3.0);
if (less(a2_38957, Value(L3_38942), 0)) {
{
(void)({ const Value t78088 = p2_38954; ({ const Value t78089[] = {a2_38957, Value(0.0), b_38958, Value((num(z_38959) * 0.62)), ({ const Value t78090[] = {c2_38960}; call(dim11_38939, undefined, t78090, uint32_t(1)); }), Value(0.0)}; invoke(t78088, NM(108), SITE(49530), t78089, uint32_t(6)); }); });
(void)({ const Value t78091 = p2_38954; ({ const Value t78092[] = {listed({listed({Value((num(a2_38957) - 0.1)), Value((num(z_38959) * 0.62))}), listed({add(a2_38957, Value((num(b_38958) * 0.5))), z_38959}), listed({add(add(a2_38957, b_38958), Value(0.1)), Value((num(z_38959) * 0.62))})}), ({ const Value t78093[] = {(sn_38943 ? TX(3960) : TX(3961))}; call(dim11_38939, undefined, t78093, uint32_t(1)); }), Value(0.0)}; invoke(t78091, NM(584), SITE(49531), t78092, uint32_t(3)); }); });
{ double n3_38961 = 0.0;
for (; (n3_38961 < 2.0); (n3_38961 = (n3_38961 + 1.0))) {
(void)({ const Value t78095 = p2_38954; ({ const Value t78096[] = {({ Value t78098 = add(a2_38957, Value(0.2)); add(t78098, Value(({ double t78097 = n3_38961; (t78097 * (num(b_38958) - 0.65)); }))); }), Value((num(z_38959) * 0.3)), Value(0.22), Value(0.26), ((less(d_38938, Value(0.5), 0) && less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3630) : ({ const Value t78099[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim11_38939, undefined, t78099, uint32_t(1)); })), Value(0.0)}; invoke(t78095, NM(108), SITE(49532), t78096, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_38956 = (equal(hz_38944, TX(3918)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_38944, TX(3919)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_38944, TX(3916)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_38962 = 0.0;
for (; (a2_38962 < L3_38942); (void)(a2_38962 = (a2_38962 + 0.16))) {
{
double y_38963 = ({ double t78101 = (0.88 + (0.05 * std::sin((a2_38962 * 9.0)))); (t78101 + (0.04 * num(call(R3_38936, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t78102 = p2_38954; ({ const Value t78103[] = {Value(a2_38962), Value((y_38963 - 0.1)), Value(0.14), ({ const Value t78104[] = {({ const Value t78105 = leaf4_38956; ({ const Value t78106[] = {Value(function(w5237, "", 1, {R3_38936}, 2))}; invoke(t78105, NM(41), SITE(49533), t78106, uint32_t(1)); }); })}; call(dim11_38939, undefined, t78104, uint32_t(1)); }), Value(0.0)}; invoke(t78102, NM(94), SITE(49534), t78103, uint32_t(5)); }); });
}
} }
(void)({ const Value t78107 = p2_38954; ({ const Value t78108[] = {Value(0.0), Value(0.0), Value(L3_38942), Value(0.82), ({ const Value t78109[] = {({ const Value t78110 = leaf4_38956; ({ const Value t78111[] = {Value(function(w5238, "", 1, {}, 2))}; invoke(t78110, NM(41), SITE(49535), t78111, uint32_t(1)); }); })}; call(dim11_38939, undefined, t78109, uint32_t(1)); }), Value(0.0)}; invoke(t78107, NM(108), SITE(49536), t78108, uint32_t(6)); }); });
{ double n3_38966 = 0.0;
for (; (n3_38966 < (L3_38942 * 12.0)); (n3_38966 = (n3_38966 + 1.0))) {
(void)({ const Value t78113 = p2_38954; ({ const Value t78114[] = {Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * L3_38942)), Value((0.1 + (num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_38936, undefined, nullptr, uint32_t(0)))))), ({ const Value t78115[] = {({ const Value t78116 = leaf4_38956; ({ const Value t78117[] = {Value(function(w5239, "", 1, {R3_38936}, 2))}; invoke(t78116, NM(41), SITE(49537), t78117, uint32_t(1)); }); })}; call(dim11_38939, undefined, t78115, uint32_t(1)); }), Value(0.0)}; invoke(t78113, NM(94), SITE(49538), t78114, uint32_t(5)); }); });
} }
if (sn_38943) {
{ double a2_38968 = 0.0;
for (; (a2_38968 < L3_38942); (void)(a2_38968 = (a2_38968 + 0.16))) {
(void)({ const Value t78119 = p2_38954; ({ const Value t78120[] = {Value(a2_38968), Value((0.86 + (0.05 * std::sin((a2_38968 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t78121[] = {TX(3927)}; call(dim11_38939, undefined, t78121, uint32_t(1)); }), Value(0.0)}; invoke(t78119, NM(599), SITE(49539), t78120, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 154414
Value w5297(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_39098 = c.fn->held_()[0]; Box* n3_39148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_39150 = c[0]; 
return ({ const Value t78869[] = {p3_39150, Value(({ double t78870 = (num(get(H6_39098, NM(1987), SITE(49913))) - 1.0); (t78870 - num(n3_39148->v)); }))}; call(G.cup_4821, undefined, t78869, uint32_t(2)); });
}
// function 154435
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_39098 = c.fn->held_()[0];  Value p2_39159 = c[0]; 
(void)({ const Value t78898 = p2_39159; ({ const Value t78899[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4114)}; invoke(t78898, NM(108), SITE(49926), t78899, uint32_t(5)); }); });
(void)({ const Value t78900 = p2_39159; ({ const Value t78901[] = {TX(4115), Value(0.21), Value(0.185), Value(0.036), TX(3898)}; invoke(t78900, NM(104), SITE(49927), t78901, uint32_t(5)); }); });
{ double n3_39160 = 0.0;
for (; (n3_39160 < 6.0); (n3_39160 = (n3_39160 + 1.0))) {
{
double a2_39161 = (0.05 + (n3_39160 * 0.064));
(void)({ const Value t78903 = p2_39159; ({ const Value t78904[] = {Value(a2_39161), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_4796, TX(3708), Value(0.006)}; invoke(t78903, NM(158), SITE(49928), t78904, uint32_t(7)); }); });
if (({ double t78905 = n3_39160; (t78905 < Jmin(6.0, num(get(H6_39098, NM(1376), SITE(49929))))); })) {
{
(void)({ const Value t78906 = p2_39159; ({ const Value t78907[] = {Value(a2_39161), Value(0.115), Value(0.018), Value(0.0), TX(1644), Value(0.006)}; invoke(t78906, NM(94), SITE(49930), t78907, uint32_t(6)); }); });
(void)({ const Value t78908 = p2_39159; ({ const Value t78909[] = {Value((a2_39161 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1680)}; invoke(t78908, NM(108), SITE(49931), t78909, uint32_t(5)); }); });
(void)({ const Value t78910 = p2_39159; ({ const Value t78911[] = {Value((a2_39161 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t78912 = listed({TX(3752), TX(1718), TX(4092), TX(4116), TX(4117), TX(2430)}); element(t78912, n3_39160); }), Value(1.0), Value(0.005)}; invoke(t78910, NM(108), SITE(49932), t78911, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 154491
Value w5316(const Call& c) { (void)c;     Value p3_39178 = c[0]; 
(void)({ const Value t78997 = p3_39178; ({ const Value t78998[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3901), Value(1.0), Value(0.008)}; invoke(t78997, NM(108), SITE(49974), t78998, uint32_t(7)); }); });
(void)({ const Value t78999 = p3_39178; ({ const Value t79000[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1608), Value(1.0), Value(0.008)}; invoke(t78999, NM(108), SITE(49975), t79000, uint32_t(7)); }); });
return undefined;
}
// extras3 154766
Value f5336(Value c2_39216, Value where_39217, Value at14_39218) { Globals& G = *now_; 
const Value t79110 = c2_39216; needObject(t79110); Value p_39219 = get(t79110, NM(584), SITE(50031)); Value P14_39220 = get(t79110, NM(614), SITE(50032)); Value V3_39221 = get(t79110, NM(2150), SITE(50033)); Value X_39222 = get(t79110, NM(90), SITE(50034)); Value s2_39223 = get(t79110, NM(64), SITE(50035)); Value t_39224 = get(t79110, NM(104), SITE(50036)); Value k_39225 = get(V3_39221, NM(117), SITE(50037));
if (truthy(get(P14_39220, NM(906), SITE(50038)))) {
return undefined;
}
if (equal(where_39217, TX(1069))) {
{
if (truthy(get(s2_39223, NM(2174), SITE(50039)))) {
(void)({ const Value t79111[] = {add(get(P14_39220, NM(110), SITE(50040)), Value(0.56)), Value(1.06), Value(function(w5337, "", 1, {}, 2))}; call(at14_39218, undefined, t79111, uint32_t(3)); });
}
if (truthy(get(s2_39223, NM(2175), SITE(50041)))) {
(void)({ const Value t79112[] = {add(get(get(get(P14_39220, NM(6), SITE(50042)), NM(2126), SITE(50043)), NM(0), SITE(50044)), Value(1.0)), Value(0.5), Value(function(w5339, "", 1, {}, 2))}; call(at14_39218, undefined, t79112, uint32_t(3)); });
}
if (truthy(get(s2_39223, NM(2168), SITE(50045)))) {
(void)({ const Value t79113[] = {Value((num(get(P14_39220, NM(110), SITE(50046))) - 0.4)), Value((G.HIGH7_4806 - 0.02)), Value(function(w5341, "", 1, {t_39224}, 2))}; call(at14_39218, undefined, t79113, uint32_t(3)); });
}
}
}
if (equal(where_39217, TX(655))) {
{
if (truthy(get(s2_39223, NM(1698), SITE(50047)))) {
(void)({ const Value t79114 = p_39219; ({ const Value t79115[] = {({ const Value t79116[] = {Value((num(get(P14_39220, NM(168), SITE(50048))) - 0.2))}; call(X_39222, undefined, t79116, uint32_t(1)); }), Value(({ Value t79117 = get(V3_39221, NM(33), SITE(50049)); (num(t79117) - (0.04 * num(k_39225))); })), Value(function(w5343, "", 1, {}, 2))}; invoke(t79114, NM(6), SITE(50050), t79115, uint32_t(3)); }); });
}
if (truthy(({ const Value t79118 = get(s2_39223, NM(2176), SITE(50051)); !truthy(t79118) ? t79118 : Value(!truthy(get(c2_39216, NM(311), SITE(50052)))); }))) {
{
double u_39237 = Jmod((num(t_39224) * 0.02), 1.0); Value a2_39238 = ({ const Value t79119[] = {Value((num(get(P14_39220, NM(37), SITE(50053))) - 0.3)), add(get(P14_39220, NM(272), SITE(50054)), Value(0.3)), Value(u_39237)}; call(G.mix24_4798, undefined, t79119, uint32_t(3)); });
(void)({ const Value t79120 = p_39219; ({ const Value t79121[] = {({ const Value t79122[] = {a2_39238}; call(X_39222, undefined, t79122, uint32_t(1)); }), get(V3_39221, NM(33), SITE(50055)), Value(function(w5344, "", 1, {t_39224}, 2))}; invoke(t79120, NM(6), SITE(50056), t79121, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t79123 = get(s2_39223, NM(2177), SITE(50057)); !truthy(t79123) ? t79123 : Value(!truthy(get(c2_39216, NM(311), SITE(50058)))); }))) {
(void)({ const Value t79124 = p_39219; ({ const Value t79125[] = {({ const Value t79126[] = {add(get(get(get(P14_39220, NM(6), SITE(50059)), NM(1425), SITE(50060)), NM(0), SITE(50061)), Value(0.8))}; call(X_39222, undefined, t79126, uint32_t(1)); }), Value(({ Value t79127 = get(V3_39221, NM(67), SITE(50062)); (num(t79127) - (num(get(P14_39220, NM(38), SITE(50063))) * num(k_39225))); })), Value(function(w5345, "", 1, {t_39224}, 2))}; invoke(t79124, NM(6), SITE(50064), t79125, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5336(const Call& c) { (void)c;  return Value(f5336(c[0], c[1], c[2])); }
// at 155888
Value w5459(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39587 = c.fn->held_()[0]; const Value P14_39586 = c.fn->held_()[1]; const double t0_39589 = num(c.fn->held_()[2]); const Value d_39585 = c.fn->held_()[3]; const double x02_39590 = num(c.fn->held_()[4]);  Value t_39597 = c[0]; 
double dx_39598 = f5456(t_39597); Value m3_39599 = ({ Value t79916 = listed({listed({Value(0.0), get(G15_39587, NM(110), SITE(50507)), TX(51), made(SHAPE(883), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G15_39587, NM(110), SITE(50508))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G15_39587, NM(514), SITE(50509))) - 0.3)), TX(917), made(SHAPE(897), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G15_39587, NM(514), SITE(50510))) - 0.3)), TX(979), made(SHAPE(897), {Value(1.0), Value((-1.0))})})}); f5117(t_39597, TX(2781), t79916, Value(object())); }); Value h4_39600 = ({ Value t79917 = listed({listed({Value(0.0), add(get(P14_39586, NM(272), SITE(50511)), Value(0.5)), TX(51)}), listed({Value(4.6), add(get(P14_39586, NM(272), SITE(50512)), Value(0.5)), TX(51)}), listed({Value(7.6), add(get(G15_39587, NM(512), SITE(50513)), Value(0.5)), TX(753)})}); f5117(t_39597, TX(4195), t79917, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(dx_39598), Value(less(t_39597, Value(5.0), 0)), Value((dx_39598 / num(get(get(G15_39587, NM(336), SITE(50514)), NM(108), SITE(50515))))), Value((dx_39598 / num(get(get(G15_39587, NM(336), SITE(50516)), NM(108), SITE(50517))))), Value(0.0), Value(true), ({ const Value t79918[] = {Value(0.035), Value(G.UP_4874), ({ const Value t79919[] = {t_39597, Value(t0_39589), Value((t0_39589 + 0.25))}; call(G.S19_4850, undefined, t79919, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79918, uint32_t(3)); }), Value((less(t_39597, Value(t0_39589), 0) ? (0.012 * std::sin((num(t_39597) * 40.0))) : 0.0))}), ({ const Value t79920 = listed({(truthy(get(m3_39599, NM(910), SITE(50518))) ? null : m3_39599), h4_39600}); ({ const Value t79921[] = {global(NM(481), SITE(50519))}; invoke(t79920, NM(4), SITE(50520), t79921, uint32_t(1)); }); }), (less(t_39597, Value(t0_39589), 0) ? listed({({ const Value t79922[] = {d_39585, G15_39587, Value(0.035), Value(dx_39598), Value(0.0), made(SHAPE(895), {Value(1.0), t_39597})}; call(G.ghost_4875, undefined, t79922, uint32_t(6)); })}) : listed({({ const Value t79923[] = {d_39585, G15_39587, Value(G.UP_4874), Value(dx_39598), Value(0.0), made(SHAPE(883), {Value(1.0)})}; call(G.ghost_4875, undefined, t79923, uint32_t(6)); })})), (less(t_39597, Value(t0_39589), 0) ? Value(array()) : listed({Value(function(w5460, "", 1, {t_39597, Value(t0_39589), Value(x02_39590), G15_39587}, 2))})), Value(function(w5462, "fx", 2, {t_39597, Value(t0_39589), Value(x02_39590), G15_39587}, 2))});
}
// function 156020
Value w5508(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39718 = c.fn->held_()[0]; const Value up6_39724 = c.fn->held_()[1]; const double s2_39720 = num(c.fn->held_()[2]);  Value p2_39735 = c[0]; 
return ({ const Value t80172[] = {p2_39735, t_39718, up6_39724, Value((s2_39720 > 3.7))}; call(G.loader_4864, undefined, t80172, uint32_t(4)); });
}
// function 156075
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39776 = c[0]; 
return ({ const Value t80269[] = {p2_39776, Value(0.6)}; call(G.sack_1419, undefined, t80269, uint32_t(2)); });
}
// at 156211
Value w5546(const Call& c) { Globals& G = *now_; (void)c;   const double B12_39876 = num(c.fn->held_()[0]); const Value way2_39877 = c.fn->held_()[1]; const Value base9_39879 = c.fn->held_()[2]; const double A3_39875 = num(c.fn->held_()[3]); const Value from3_39871 = c.fn->held_()[4]; const Value scene3_39884 = c.fn->held_()[5]; const Value host4_39883 = c.fn->held_()[6]; const Value G15_39873 = c.fn->held_()[7]; const Value col_39874 = c.fn->held_()[8]; const Value lx2_39882 = c.fn->held_()[9];  Value t_39893 = c[0]; 
if (less(t_39893, Value(B12_39876), 0)) {
{
Value q2_39900 = ({ Obj* t80445 = object(2); copyInto(t80445, ({ const Value t80446 = way2_39877; ({ const Value t80447[] = {t_39893}; invoke(t80446, NM(6), SITE(50904), t80447, uint32_t(1)); }); })); t80445->put(NM(104), t_39893); Value{t80445}; }); Value m4_39901 = f5533(TX(1068), q2_39900, t_39893, 0.0, base9_39879); Value go4_39902 = ({ const Value t80450 = ({ const Value t80448[] = {t_39893, Value(0.14), Value((A3_39875 - 0.02))}; call(G.on7_4896, undefined, t80448, uint32_t(3)); }); truthy(t80450) ? t80450 : ({ const Value t80449[] = {t_39893, Value((A3_39875 + 0.06)), Value((B12_39876 - 0.06))}; call(G.on7_4896, undefined, t80449, uint32_t(3)); }); });
return made(SHAPE(938), {made(SHAPE(925), {made(SHAPE(926), {from3_39871, get(q2_39900, NM(819), SITE(50905)), made(SHAPE(939), {Value(2.0)})})}), scene3_39884, listed({host4_39883, m4_39901}), listed({({ const Value t80451[] = {m4_39901, Value((num(get(G15_39873, NM(514), SITE(50906))) - 2.4)), Value(1.1), TX(3831)}; call(G.hose_4903, undefined, t80451, uint32_t(4)); })}), (truthy(go4_39902) ? ({ const Value t80452[] = {q2_39900, col_39874, Value(true)}; call(G.mist4_4902, undefined, t80452, uint32_t(3)); }) : null)});
}
}
double u_39894 = (num(t_39893) - B12_39876); Value r_39895 = ({ const Value t80453[] = {Value(u_39894), Value(0.1), Value(0.85)}; call(G.S20_4895, undefined, t80453, uint32_t(3)); }); Value hot3_39896 = ({ const Value t80454[] = {Value(u_39894), Value(0.95), Value(1.35)}; call(G.S20_4895, undefined, t80454, uint32_t(3)); }); Value X_39897 = ({ const Value t80455[] = {add(lx2_39882, Value(0.5)), lx2_39882, r_39895}; call(G.mix26_4892, undefined, t80455, uint32_t(3)); }); double py2_39898 = (truthy(get(G15_39873, NM(1115), SITE(50909))) ? ((num(get(G15_39873, NM(407), SITE(50907))) * 0.95) + 0.42) : Jmax(num(add(get(G15_39873, NM(2123), SITE(50908)), Value(0.55))), 1.35)); Value m3_39899 = ({ Value t80457 = listed({listed({Value(0.0), add(lx2_39882, Value(1.06)), TX(918)}), listed({Value(0.9), add(lx2_39882, Value(0.56)), TX(918)}), listed({Value(1.05), add(lx2_39882, Value(0.56)), TX(753)})}); f5117(Value(u_39894), TX(1068), t80457, ({ Obj* t80456 = object(3); copyInto(t80456, base9_39879); t80456->put(NM(96), Value((-1.0))); t80456->put(NM(10), null); Value{t80456}; })); });
if ((u_39894 < 1.0)) {
{
(void)({ const double t80458 = (-1.0); set(m3_39899, NM(96), Value(t80458), SITE(50910)); t80458; });
(void)({ Value t80459 = add(X_39897, Value(0.06)); f5118(m3_39899, t80459, Value(1.05), made(SHAPE(836), {Value(1.0)})); });
(void)({ const Value t80460 = ((u_39894 < 0.85) ? Value((num(get(m3_39899, NM(0), SITE(50911))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_39899, NM(93), t80460, SITE(50912)); t80460; });
if (({ Value t80461 = get(m3_39899, NM(93), SITE(50913)); !equal(t80461, ({ 0.0; undefined; })); })) {
(void)({ const double t80462 = 1.0; set(m3_39899, NM(619), Value(t80462), SITE(50914)); t80462; });
}
}
}
return made(SHAPE(938), {made(SHAPE(925), {made(SHAPE(926), {from3_39871, null, made(SHAPE(939), {Value(2.0)})})}), scene3_39884, listed({host4_39883, m3_39899}), listed({Value(function(w5547, "", 1, {X_39897, Value(py2_39898), hot3_39896, G15_39873}, 2))}), (less(hot3_39896, Value(0.02), 1) ? Value(function(w5548, "", 3, {X_39897, Value(py2_39898), hot3_39896}, 2)) : null)});
}
// function 156352
Value w5561(const Call& c) { (void)c;     Value p2_39989 = c[0]; 
return ({ const Value t80670 = p2_39989; ({ const Value t80671[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t80670, NM(289), SITE(51021), t80671, uint32_t(3)); }); });
}
// at 156434
Value w5585(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_40066 = truthy(c.fn->held_()[0]); const Value c2_40060 = c.fn->held_()[1]; const Value mx_40065 = c.fn->held_()[2]; const Value ex_40063 = c.fn->held_()[3]; const double y_40064 = num(c.fn->held_()[4]); const Value what_40061 = c.fn->held_()[5]; const Value G15_40062 = c.fn->held_()[6];  Value t_40068 = c[0]; 
double out9_40069 = ({ Value t80813 = ({ const Value t80811[] = {t_40068, Value(0.9), Value(1.5)}; call(G.S21_4908, undefined, t80811, uint32_t(3)); }); (num(t80813) * (big3_40066 ? 1.0 : (1.0 - num(({ const Value t80812[] = {t_40068, Value(3.0), Value(3.6)}; call(G.S21_4908, undefined, t80812, uint32_t(3)); }))))); }); Value m3_40070 = ({ Value t80814 = get(c2_40060, NM(891), SITE(51097)); Value t80815 = listed({listed({Value(0.0), mx_40065, TX(4353), made(SHAPE(98), {TX(3788)})}), listed({Value(0.9), mx_40065, TX(3790)}), listed({Value((big3_40066 ? 9.0 : 3.6)), mx_40065, TX(4353), made(SHAPE(98), {TX(3788)})})}); f5117(t_40068, t80814, t80815, made(SHAPE(177), {Value((-1.0))})); }); Value hx7_40071 = ({ const Value t80816[] = {add(ex_40063, Value(0.06)), Value((num(mx_40065) - 0.36)), Value(out9_40069)}; call(G.mix27_4904, undefined, t80816, uint32_t(3)); }); Value hy2_40072 = ({ const Value t80817[] = {Value(y_40064), Value((big3_40066 ? 0.3 : 0.74)), Value(out9_40069)}; call(G.mix27_4904, undefined, t80817, uint32_t(3)); });
if (truthy(({ const Value t80818[] = {t_40068, Value(0.9), Value((big3_40066 ? 9.0 : 3.6))}; call(G.on8_4909, undefined, t80818, uint32_t(3)); }))) {
(void)({ Value t80819 = add(hx7_40071, Value(0.08)); f5118(m3_40070, t80819, hy2_40072, made(SHAPE(836), {Value(1.0)})); });
} else {
(void)({ Value t80821 = add(ex_40063, Value(0.14)); f5118(m3_40070, t80821, Value(((y_40064 + 0.04) + (0.035 * num(({ const Value t80820[] = {t_40068, Value((less(t_40068, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4685, undefined, t80820, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(949), {made(SHAPE(952), {Value((big3_40066 && (out9_40069 > 0.02)))}), listed({m3_40070}), listed({Value(function(w5586, "", 1, {what_40061, ex_40063, t_40068, Value(out9_40069), Value(big3_40066), hx7_40071, G15_40062, hy2_40072}, 2))})});
}
// at 156511
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40137 = c.fn->held_()[0]; const Value c2_40136 = c.fn->held_()[1]; const Value mx_40139 = c.fn->held_()[2]; const Value d_40138 = c.fn->held_()[3]; const double gx_40140 = num(c.fn->held_()[4]);  Value t_40141 = c[0]; 
Value out9_40142 = ({ const Value t80927[] = {t_40141, Value(0.75), Value(1.2)}; call(G.S21_4908, undefined, t80927, uint32_t(3)); }); Value away3_40143 = ({ const Value t80928[] = {t_40141, Value(2.0), Value(2.35)}; call(G.S21_4908, undefined, t80928, uint32_t(3)); }); Value put6_40144 = ({ const Value t80929[] = {t_40141, Value(2.75), Value(3.15)}; call(G.S21_4908, undefined, t80929, uint32_t(3)); }); Value y_40145 = get(G15_40137, NM(2123), SITE(51161)); Value m3_40146 = ({ Value t80930 = get(c2_40136, NM(891), SITE(51162)); Value t80931 = listed({listed({Value(0.0), mx_40139, TX(1101)}), listed({Value(0.7), mx_40139, TX(3938)}), listed({Value(2.35), mx_40139, TX(3938)}), listed({Value(3.15), mx_40139, TX(1101)}), listed({Value(4.0), mx_40139, TX(4220)})}); f5117(t_40141, t80930, t80931, made(SHAPE(177), {Value((-num(d_40138)))})); }); Value hy2_40147 = (less(t_40141, Value(2.35), 0) ? ({ const Value t80932[] = {Value((num(y_40145) - 0.1)), Value(1.36), out9_40142}; call(G.mix27_4904, undefined, t80932, uint32_t(3)); }) : ({ const Value t80933[] = {Value(1.36), Value((num(y_40145) - 0.1)), put6_40144}; call(G.mix27_4904, undefined, t80933, uint32_t(3)); })); Value hx7_40148 = ({ const Value t80934[] = {Value((gx_40140 - (num(d_40138) * 0.06))), Value((num(mx_40139) - (num(d_40138) * 0.44))), (less(t_40141, Value(2.35), 0) ? out9_40142 : Value((1.0 - num(put6_40144))))}; call(G.mix27_4904, undefined, t80934, uint32_t(3)); });
if ((less(t_40141, Value(0.7), 1) && less(t_40141, Value(3.15), 0))) {
(void)({ Value t80935 = add(hx7_40148, Value((num(d_40138) * 0.03))); Value t80936 = add(hy2_40147, Value(0.02)); f5118(m3_40146, t80935, t80936, made(SHAPE(836), {Value(1.0)})); });
} else {
{
(void)({ const Value t80937 = made(SHAPE(959), {Value(0.6)}); set(m3_40146, NM(614), t80937, SITE(51163)); t80937; });
(void)f5118(m3_40146, Value(gx_40140), add(y_40145, Value((less(t_40141, Value(4.0), 0) ? (0.035 * num(({ const Value t80938[] = {t_40141, Value((less(t_40141, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4685, undefined, t80938, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t80939 = TX(3788); set(m3_40146, NM(10), t80939, SITE(51164)); t80939; });
}
}
return made(SHAPE(949), {made(SHAPE(950), {Value(({ Value t80942 = ({ const Value t80940[] = {t_40141, Value(0.08), Value(0.38)}; call(G.S21_4908, undefined, t80940, uint32_t(3)); }); (num(t80942) * (less(t_40141, Value(4.1), 1) ? (1.0 - num(({ const Value t80941[] = {t_40141, Value(4.1), Value(4.45)}; call(G.S21_4908, undefined, t80941, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_40146}), listed({Value(function(w5608, "", 1, {t_40141, hx7_40148, hy2_40147}, 2))})});
}
// view 156672
Value w5644(const Call& c) { (void)c;   const Value X_40282 = c.fn->held_()[0]; const double s2_40285 = num(c.fn->held_()[1]); const double up6_40280 = num(c.fn->held_()[2]); const Value G15_40278 = c.fn->held_()[3];  Value t_40289 = c[0]; 
return (less(t_40289, Value(8.7), 0) ? listed({add(X_40282, Value((s2_40285 * 0.35))), Value((truthy(up6_40280) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G15_40278, NM(110), SITE(51301)), Value(1.2), Value(1.08)}));
}
// go4 157707
Value f5672(double wait_40423, Value id_40417, Value st4_40416, Value q2_40418) { Globals& G = *now_; 
Value len_40424 = ({ const Value t81390 = G.voice2_4956; ({ const Value t81391[] = {id_40417, made(SHAPE(982), {get(st4_40416, NM(398), SITE(51423)), Value(wait_40423), (truthy(({ const Value t81395 = regex(TX(4398), ""); ({ const Value t81396[] = {get(q2_40418, NM(891), SITE(51427))}; invoke(t81395, NM(196), SITE(51428), t81396, uint32_t(1)); }); })) ? get(q2_40418, NM(891), SITE(51424)) : ({ Value t81393; t81393 = ({ const Value t81394 = get(st4_40416, NM(150), SITE(51425)); if (t81394.none()) goto L81392; get(t81394, NM(892), SITE(51426)); }); L81392: t81393; }))})}; invoke(t81390, NM(949), SITE(51429), t81391, uint32_t(2)); }); });
if (truthy(len_40424)) {
{
(void)(G.until_4957 = add(add(call(G.clock3_4959, undefined, nullptr, uint32_t(0)), Value(wait_40423)), len_40424));
(void)({ const double t81398 = ({ Value t81397 = get(q2_40418, NM(64), SITE(51430)); Jmax(num(t81397), num(add(len_40424, Value(0.5)))); }); set(q2_40418, NM(64), Value(t81398), SITE(51431)); t81398; });
}
}
return undefined;
}
// cup2 159320
Value f5734(Value c2_40673, Value d_40674) { Globals& G = *now_; 
const Value t81877 = c2_40673; needObject(t81877); Value P14_40675 = get(t81877, NM(614), SITE(51844)); Value G15_40676 = get(t81877, NM(404), SITE(51845)); bool first3_40677 = equal(get(d_40674, NM(9), SITE(51846)), TX(4449)); Value a2_40678 = ({ const Value t81878[] = {P14_40675, Value(1.75)}; call(G.spot5_5026, undefined, t81878, uint32_t(2)); }); double h4_40679 = (first3_40677 ? 0.17 : 0.44); double t1_40680 = 1.1; double up6_40681 = 2.7; double off3_40682 = 5.2; double len_40683 = 8.4; Value shots_40684 = listed({Value(3.5), Value(4.5)}); Value hx7_40685 = add(a2_40678, Value(0.38)); double down5_40686 = std::sqrt((((first3_40677 ? 1.62 : 1.66) + (0.86 * h4_40679)) / 4.9));
return made(SHAPE(900), {Value(len_40683), Value(function(w5735, "view", 1, {G15_40676, a2_40678}, 2)), ({ Arr* t81879 = array(3); t81879->push(listed({Value(0.5), TX(4280), (first3_40677 ? TX(4451) : TX(4452))})); t81879->push(listed({Value(3.0), TX(4285), TX(4453)})); spread(t81879, (first3_40677 ? Value(array()) : listed({listed({Value(6.2), TX(2785), TX(4454)})}))); Value{t81879}; }), ({ Arr* t81880 = array(4); spread(t81880, (first3_40677 ? listed({listed({Value((t1_40680 + 1.1)), TX(956), Value(2.0)})}) : listed({listed({Value(2.8), TX(4450)}), listed({Value((off3_40682 + 0.5)), TX(723), Value(0.0), Value(0.4)})}))); t81880->push(listed({element(shots_40684, 0.0), TX(1203), Value(0.0), Value(0.7)})); t81880->push(listed({element(shots_40684, 1.0), TX(1203), Value(0.0), Value(0.7)})); t81880->push(listed({Value((off3_40682 + down5_40686)), TX(3793), Value((-5.0)), Value(0.6)})); Value{t81880}; }), Value(function(w5736, "at", 1, {a2_40678, Value(t1_40680), Value(off3_40682), Value(up6_40681), Value(first3_40677), hx7_40685, Value(h4_40679), shots_40684, d_40674, P14_40675}, 0))});
}
// at 159344
Value w5744(const Call& c) { Globals& G = *now_; (void)c;   const double run9_40721 = num(c.fn->held_()[0]); const Value d_40716 = c.fn->held_()[1];  Value t_40722 = c[0]; 
return made(SHAPE(1004), {Value(1.0), Value(array()), made(SHAPE(998), {(less(t_40722, Value(run9_40721), 0) ? ({ const Value t81924[] = {Value(({ Value t81925 = get(d_40716, NM(2002), SITE(51862)); (num(t81925) * Jmin(1.0, (num(t_40722) / run9_40721))); }))}; call(G.sec6_5028, undefined, t81924, uint32_t(1)); }) : (truthy(({ const Value t81927[] = {Value(Jmod((num(t_40722) - run9_40721), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5021, undefined, t81927, uint32_t(3)); })) ? TX(26) : ({ const Value t81926[] = {get(d_40716, NM(2002), SITE(51863))}; call(G.sec6_5028, undefined, t81926, uint32_t(1)); }))), Value((less(t_40722, Value(run9_40721), 1) ? 1.0 : 0.0))})});
}
// function 159389
Value w5754(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_40742 = c.fn->held_()[0]; const Value t_40752 = c.fn->held_()[1];  Value p_40759 = c[0]; 
Value x02_40761 = add(element(get(P14_40742, NM(423), SITE(51889)), 0.0), Value(0.1)); Value x12_40762 = get(P14_40742, NM(2162), SITE(51890));
for (Walk t81961(listed({listed({x02_40761, add(get(P14_40742, NM(110), SITE(51891)), Value(0.3))}), listed({add(get(P14_40742, NM(110), SITE(51892)), Value(0.3)), x12_40762})})); t81961.next();) { const Value t81962 = listOf(t81961.now()); Value f3_40764 = element(t81962, 0.0); Value g_40765 = element(t81962, 1.0);
{
Value q2_40766 = null;
{ double n3_40767 = 0.0;
for (; (n3_40767 <= 14.0); (n3_40767 = (n3_40767 + 1.0))) {
{
Value s2_40768 = listed({({ const Value t81964[] = {f3_40764, g_40765, Value((n3_40767 / 14.0))}; call(G.mix31_5017, undefined, t81964, uint32_t(3)); }), Value(f5755((n3_40767 / 14.0)))});
if (truthy(q2_40766)) {
(void)({ const Value t81965 = p_40759; ({ const Value t81966[] = {listed({q2_40766, s2_40768}), TX(204), Value(0.012)}; invoke(t81965, NM(168), SITE(51893), t81966, uint32_t(3)); }); });
}
(void)(q2_40766 = s2_40768);
if (truthy(Jmod(n3_40767, 2.0))) {
{
(void)({ const Value t81967 = p_40759; ({ const Value t81968[] = {element(s2_40768, 0.0), Value((num(element(s2_40768, 1.0)) - 0.05)), Value(0.035), ({ Value t81969 = listed({TX(4463), TX(4464), TX(4465), TX(4466)}); element(t81969, Jmod(double(i32(n3_40767) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t81967, NM(94), SITE(51894), t81968, uint32_t(5)); }); });
(void)({ const Value t81970 = p_40759; ({ const Value t81971[] = {element(s2_40768, 0.0), Value((num(element(s2_40768, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t81972 = (num(t_40752) * 3.0); (t81972 + n3_40767); })))))}; invoke(t81970, NM(288), SITE(51895), t81971, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 159409
Value w5758(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40752 = c.fn->held_()[0]; const double B12_40748 = num(c.fn->held_()[1]); const Value d_40741 = c.fn->held_()[2];  Value p3_40773 = c[0]; 
return ({ const Value t81993[] = {p3_40773, Value(0.46), made(SHAPE(1002), {Value(less(t_40752, Value(B12_40748), 1)), Value(toStr(get(d_40741, NM(97), SITE(51905))))})}; call(G.trophy_5024, undefined, t81993, uint32_t(3)); });
}
// keepWear 167084
Value f5818() { Globals& G = *now_; 
Value t_41026 = get(G.host3_5313, NM(921), SITE(52487));
if (truthy(({ const Value t82672 = ({ const Value t82669 = ({ const Value t82667 = ({ const Value t82665 = get(G.S36_5332, NM(2253), SITE(52488)); truthy(t82665) ? t82665 : Value(!equal(get(get(G.S36_5332, NM(2279), SITE(52489)), NM(2280), SITE(52490)), Value(2.0))); }); truthy(t82667) ? t82667 : Value(({ Value t82666 = get(G.S36_5332, NM(2272), SITE(52491)); equal(t82666, ({ 0.0; undefined; })); })); }); truthy(t82669) ? t82669 : Value(({ Value t82668 = get(t_41026, NM(1840), SITE(52492)); equal(t82668, ({ 0.0; undefined; })); })); }); truthy(t82672) ? t82672 : Value((({ Value t82671 = ({ const Value t82670 = global(NM(1010), SITE(52493)); invoke(t82670, NM(921), SITE(52494), nullptr, uint32_t(0)); }); (num(t82671) - num(get(G.S36_5332, NM(2277), SITE(52495)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t82674 = get(G.S36_5332, NM(1967), SITE(52500)); Value t82675 = get(G.S36_5332, NM(2272), SITE(52501)); ({ const Value t82673 = listed({Value(Jmax(0.0, num(get(t_41026, NM(1840), SITE(52496))))), Value(Jmax(0.0, num(get(t_41026, NM(1860), SITE(52497))))), get(t_41026, NM(1669), SITE(52498)), Value((less(get(t_41026, NM(1870), SITE(52499)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t82674, t82675, t82673); t82673; }); });
(void)({ const Value t82676 = G.store4_4149; ({ const Value t82677[] = {TX(4597), get(G.S36_5332, NM(1967), SITE(52502))}; invoke(t82676, NM(162), SITE(52503), t82677, uint32_t(2)); }); });
return undefined;
}
Value w5818(const Call& c) { (void)c;  return Value(f5818()); }
// rebuild 167091
Value f5819() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5332, NM(1967), SITE(52504)), get(G.S36_5332, NM(92), SITE(52505)));
(void)({ const Value t82678 = G.store4_4149; ({ const Value t82679[] = {TX(4597), get(G.S36_5332, NM(1967), SITE(52506))}; invoke(t82678, NM(162), SITE(52507), t82679, uint32_t(2)); }); });
(void)({ Value t82682 = G.S36_5332; ({ const Value t82681 = ({ const Value t82680 = global(NM(1010), SITE(52508)); invoke(t82680, NM(921), SITE(52509), nullptr, uint32_t(0)); }); set(t82682, NM(2277), t82681, SITE(52510)); t82681; }); });
(void)({ const Value t82683 = G.host3_5313; ({ const Value t82684[] = {TX(3085)}; invoke(t82683, NM(2269), SITE(52511), t82684, uint32_t(1)); }); });
return undefined;
}
// padSet 169067
Value f5871() { Globals& G = *now_; 
Value c2_41163 = ({ const Value t83389 = G.store4_4149; ({ const Value t83390[] = {TX(84), Value(object())}; invoke(t83389, NM(159), SITE(53275), t83390, uint32_t(2)); }); });
if (truthy(({ const Value t83391 = get(c2_41163, NM(41), SITE(53276)); !truthy(t83391) ? t83391 : Value(isIn(TX(2649), get(c2_41163, NM(41), SITE(53277)))); }))) {
{
(void)eraseName(c2_41163, NM(41));
(void)({ const Value t83392 = G.store4_4149; ({ const Value t83393[] = {TX(84), c2_41163}; invoke(t83392, NM(162), SITE(53278), t83393, uint32_t(2)); }); });
}
}
if ((equal(({ Value t83395; t83395 = ({ const Value t83396 = get(c2_41163, NM(41), SITE(53279)); if (t83396.none()) goto L83394; get(t83396, NM(179), SITE(53280)); }); L83394: t83395; }), TX(4760)) && equal(get(get(c2_41163, NM(41), SITE(53281)), NM(2337), SITE(53282)), TX(4761)))) {
{
(void)({ const Value t83397 = TX(4761); set(get(c2_41163, NM(41), SITE(53283)), NM(179), t83397, SITE(53284)); t83397; });
(void)({ const Value t83398 = TX(4760); set(get(c2_41163, NM(41), SITE(53285)), NM(2337), t83398, SITE(53286)); t83398; });
(void)({ const Value t83399 = G.store4_4149; ({ const Value t83400[] = {TX(84), c2_41163}; invoke(t83399, NM(162), SITE(53287), t83400, uint32_t(2)); }); });
}
}
if ((equal(({ Value t83402; t83402 = ({ const Value t83403 = get(c2_41163, NM(41), SITE(53288)); if (t83403.none()) goto L83401; get(t83403, NM(766), SITE(53289)); }); L83401: t83402; }), TX(4762)) && equal(get(get(c2_41163, NM(41), SITE(53290)), NM(705), SITE(53291)), TX(4763)))) {
{
(void)({ const Value t83404 = TX(4763); set(get(c2_41163, NM(41), SITE(53292)), NM(766), t83404, SITE(53293)); t83404; });
(void)({ const Value t83405 = TX(4762); set(get(c2_41163, NM(41), SITE(53294)), NM(705), t83405, SITE(53295)); t83405; });
(void)({ const Value t83406 = G.store4_4149; ({ const Value t83407[] = {TX(84), c2_41163}; invoke(t83406, NM(162), SITE(53296), t83407, uint32_t(2)); }); });
}
}
if ((equal(({ Value t83409; t83409 = ({ const Value t83410 = get(c2_41163, NM(41), SITE(53297)); if (t83410.none()) goto L83408; get(t83410, NM(705), SITE(53298)); }); L83408: t83409; }), TX(4762)) && equal(get(get(c2_41163, NM(41), SITE(53299)), NM(1674), SITE(53300)), TX(4764)))) {
{
(void)({ const Value t83411 = TX(4764); set(get(c2_41163, NM(41), SITE(53301)), NM(705), t83411, SITE(53302)); t83411; });
(void)({ const Value t83412 = TX(4762); set(get(c2_41163, NM(41), SITE(53303)), NM(1674), t83412, SITE(53304)); t83412; });
(void)({ const Value t83413 = G.store4_4149; ({ const Value t83414[] = {TX(84), c2_41163}; invoke(t83413, NM(162), SITE(53305), t83414, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t83415 = get(c2_41163, NM(41), SITE(53306)); !truthy(t83415) ? t83415 : Value(!equal(get(c2_41163, NM(150), SITE(53307)), Value(2.0))); }))) {
{
Value m3_41166 = get(c2_41163, NM(41), SITE(53308));
if ((equal(get(m3_41166, NM(2336), SITE(53309)), TX(4765)) && !truthy(get(m3_41166, NM(272), SITE(53310))))) {
{
(void)({ const Value t83416 = TX(4765); set(m3_41166, NM(272), t83416, SITE(53311)); t83416; });
(void)({ const Value t83417 = TX(26); set(m3_41166, NM(2336), t83417, SITE(53312)); t83417; });
}
}
if (equal(get(m3_41166, NM(1813), SITE(53313)), TX(4766))) {
{
(void)({ const double t83418 = 3.0; set(c2_41163, NM(2338), Value(t83418), SITE(53314)); t83418; });
for (Walk t83419(listed({TX(4667), TX(4738), TX(4479)})); t83419.next();) { Value a2_41168 = t83419.now();
(void)eraseAt(m3_41166, a2_41168);
}
}
}
Value base9_41167 = ({ const Value t83420[] = {Value(0.0), ({ const Value t83421 = get(c2_41163, NM(2338), SITE(53315)); truthy(t83421) ? t83421 : Value(1.0); })}; call(G.layout3_4359, undefined, t83420, uint32_t(2)); });
(void)({ const Value t83428 = ({ const Value t83422 = global(NM(2), SITE(53316)); ({ const Value t83423[] = {({ const Value t83426 = ({ const Value t83424 = global(NM(2), SITE(53317)); ({ const Value t83425[] = {m3_41166}; invoke(t83424, NM(3), SITE(53318), t83425, uint32_t(1)); }); }); ({ const Value t83427[] = {Value(function(w5872, "", 1, {base9_41167}, 2))}; invoke(t83426, NM(4), SITE(53319), t83427, uint32_t(1)); }); })}; invoke(t83422, NM(1066), SITE(53320), t83423, uint32_t(1)); }); }); set(c2_41163, NM(41), t83428, SITE(53321)); t83428; });
(void)({ const double t83429 = 2.0; set(c2_41163, NM(150), Value(t83429), SITE(53322)); t83429; });
(void)({ const Value t83430 = G.store4_4149; ({ const Value t83431[] = {TX(84), c2_41163}; invoke(t83430, NM(162), SITE(53323), t83431, uint32_t(2)); }); });
}
}
Value own8_41164 = ({ const Value t83432 = get(c2_41163, NM(41), SITE(53324)); truthy(t83432) ? t83432 : Value(object()); }); Value used_41165 = ({ const Value t83435 = ({ const Value t83433 = global(NM(2), SITE(53325)); ({ const Value t83434[] = {own8_41164}; invoke(t83433, NM(1278), SITE(53326), t83434, uint32_t(1)); }); }); ({ const Value t83436[] = {G.codes_4353}; invoke(t83435, NM(452), SITE(53327), t83436, uint32_t(1)); }); });
(void)({ Value t83447 = G.pad_5533; ({ const Value t83446 = ({ Obj* t83437 = object(1); copyInto(t83437, ({ const Value t83438 = global(NM(2), SITE(53328)); ({ const Value t83439[] = {({ const Value t83444 = ({ const Value t83440 = global(NM(2), SITE(53329)); ({ const Value t83441[] = {({ const Value t83442[] = {get(c2_41163, NM(2339), SITE(53330)), (G.padFeet_5493 = ({ const Value t83443[] = {c2_41163}; call(G.feet2_5494, undefined, t83443, uint32_t(1)); }))}; call(G.layout3_4359, undefined, t83442, uint32_t(2)); })}; invoke(t83440, NM(3), SITE(53331), t83441, uint32_t(1)); }); }); ({ const Value t83445[] = {Value(function(w5873, "", 1, {own8_41164, used_41165}, 2))}; invoke(t83444, NM(41), SITE(53332), t83445, uint32_t(1)); }); })}; invoke(t83438, NM(1066), SITE(53333), t83439, uint32_t(1)); }); })); Value{t83437}; }); set(t83447, NM(41), t83446, SITE(53334)); t83446; }); });
(void)({ Value t83450 = G.pad_5533; ({ const Value t83449 = ({ const Value t83448 = get(c2_41163, NM(367), SITE(53335)); truthy(t83448) ? t83448 : TX(1433); }); set(t83450, NM(367), t83449, SITE(53336)); t83449; }); });
(void)({ Value t83453 = G.pad_5533; ({ const Value t83452 = ({ const Value t83451 = get(c2_41163, NM(461), SITE(53337)); !t83451.none() ? t83451 : Value(1.0); }); set(t83453, NM(461), t83452, SITE(53338)); t83452; }); });
(void)f5870();
return undefined;
}
// function 246
Value w5938(const Call& c) { (void)c;   const Value b_41346 = c.fn->held_()[0]; const Value a2_41348 = c.fn->held_()[1]; const Value i_41347 = c.fn->held_()[2];  Value v_41349 = c[0]; 
return Value((less(v_41349, b_41346, 2) && less(v_41349, ({ const Value t84510 = element(a2_41348, (num(i_41347) - 1.0)); truthy(t84510) ? t84510 : Value(0.0); }), 1)));
}
// known 499
Value w5979(const Call& c) { Globals& G = *now_; (void)c;     Value land_41455 = c[0]; 
if (truthy(get(land_41455, NM(2449), SITE(54715)))) {
return undefined;
}
(void)({ const bool t84737 = true; set(land_41455, NM(2449), Value(t84737), SITE(54716)); t84737; });
for (Walk t84738(({ const Value t84740 = global(NM(2), SITE(54717)); ({ const Value t84741[] = {({ const Value t84743 = ({ Value t84742 = G.TOWNS_51; element(t84742, get(land_41455, NM(1), SITE(54718))); }); truthy(t84743) ? t84743 : Value(object()); })}; invoke(t84740, NM(3), SITE(54719), t84741, uint32_t(1)); }); })); t84738.next();) { const Value t84739 = listOf(t84738.now()); Value id_41456 = element(t84739, 0.0); Value q2_41457 = element(t84739, 1.0);
{
Value R3_41458 = ({ Value t84745; t84745 = ({ const Value t84746 = get(land_41455, NM(371), SITE(54720)); if (t84746.none()) goto L84744; element(t84746, id_41456); }); L84744: t84745; });
if (!truthy(R3_41458)) {
continue;
}
(void)({ const Value t84748 = R3_41458; Value t84747 = get(t84748, NM(26), SITE(54721)); if (t84747.none()) { t84747 = get(q2_41457, NM(26), SITE(54723)); set(t84748, NM(26), t84747, SITE(54722)); } t84747; });
if (truthy(({ const Value t84749 = get(q2_41457, NM(2450), SITE(54724)); !truthy(t84749) ? t84749 : Value(!truthy(get(R3_41458, NM(386), SITE(54725)))); }))) {
(void)({ const Value t84751 = R3_41458; Value t84750 = get(t84751, NM(2450), SITE(54726)); if (t84750.none()) { t84750 = get(q2_41457, NM(2450), SITE(54728)); set(t84751, NM(2450), t84750, SITE(54727)); } t84750; });
}
}
}
return undefined;
}
// X 1955
Value w6128(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_42271 = c.fn->held_()[0];  Value r_42279 = c[0]; 
return Value(((num(r_42279) / num(get(self, NM(2509), SITE(56326)))) * num(w_42271)));
}
// function 2894
Value w6212(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42802 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_42807 = c.fn->held_()[3]; const Value hub2_42808 = c.fn->held_()[4];  Value f3_42809 = c[0]; Value i_42810 = c[1]; 
const Value t87907 = listOf(element(get(self, NM(1136), SITE(57147)), i_42810)); Value X_42811 = element(t87907, 0.0); Value y_42812 = element(t87907, 1.0);
(void)({ const Value t87908 = p_42802; ({ const Value t87909[] = {X_42811, add(y_42812, Value(4.0)), ({ const Value t87910[] = {Value(((-60.0) + (120.0 * num(({ const Value t87911[] = {f3_42809, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t87911, uint32_t(3)); })))))}; call(clk2_42348, undefined, t87910, uint32_t(1)); }), TX(5047), Value(23.0), Value(2.6), N8_42807, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87908, NM(527), SITE(57148), t87909, uint32_t(9)); }); });
(void)({ const Value t87912 = p_42802; ({ const Value t87913[] = {X_42811, add(y_42812, Value(4.0)), Value(5.4), hub2_42808}; invoke(t87912, NM(215), SITE(57149), t87913, uint32_t(4)); }); });
return undefined;
}
// function 3625
Value w6275(const Call& c) { (void)c;   const Value p_43264 = c.fn->held_()[0];  const Value t89050 = listOf(c[0]); Value c2_43277 = element(t89050, 0.0); Value on13_43278 = element(t89050, 1.0); Value i_43279 = c[1]; 
return ({ const Value t89051 = p_43264; ({ const Value t89052[] = {Value(((-21.0) + (num(i_43279) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_43278) ? c2_43277 : TX(5298))}; invoke(t89051, NM(212), SITE(57809), t89052, uint32_t(6)); }); });
}
// live 3951
Value w6307(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_42351 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value oilT2_42352 = c.fn->held_()[2]; const Value water5_42353 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value SANS3_42361 = c.fn->held_()[6]; const Value SOFT7_42365 = c.fn->held_()[7]; const Value U2_42359 = c.fn->held_()[8];  Value p_43487 = c[0]; Value S37_43488 = c[1]; Value D9_43489 = c[2]; Value v_43490 = c[3]; 
Value t_43491 = get(v_43490, NM(104), SITE(58073)); Value O2_43492 = TX(5072); Value hub2_43493 = TX(5105);
(void)({ const Value t89534 = listed({({ const Value t89530[] = {t_43491}; call(oilP2_42351, undefined, t89530, uint32_t(1)); }), ({ const Value t89531[] = {t_43491, D9_43489}; call(fuel2_42354, undefined, t89531, uint32_t(2)); }), ({ const Value t89532[] = {t_43491}; call(oilT2_42352, undefined, t89532, uint32_t(1)); }), ({ const Value t89533[] = {t_43491}; call(water5_42353, undefined, t89533, uint32_t(1)); })}); ({ const Value t89535[] = {Value(function(w6308, "", 2, {p_43487, clk2_42348, clamp52_42350, O2_43492, hub2_43493, self}, 2))}; invoke(t89534, NM(12), SITE(58074), t89535, uint32_t(1)); }); });
(void)({ const Value t89541 = listed({listed({TX(5342), ({ const Value t89536 = get(v_43490, NM(81), SITE(58075)); !truthy(t89536) ? t89536 : Value(!truthy(get(t_43491, NM(2273), SITE(58076)))); })}), listed({TX(5342), ({ const Value t89539 = ({ const Value t89537 = get(v_43490, NM(81), SITE(58077)); !truthy(t89537) ? t89537 : get(t_43491, NM(2273), SITE(58078)); }); !truthy(t89539) ? t89539 : Value(less(({ const Value t89538 = get(t_43491, NM(2511), SITE(58079)); truthy(t89538) ? t89538 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89540 = get(v_43490, NM(81), SITE(58080)); !truthy(t89540) ? t89540 : Value(!!truthy(get(t_43491, NM(2535), SITE(58081)))); })}), listed({TX(5342), Value(!!truthy(get(t_43491, NM(527), SITE(58082))))})}); ({ const Value t89542[] = {Value(function(w6309, "", 2, {p_43487}, 2))}; invoke(t89541, NM(12), SITE(58083), t89542, uint32_t(1)); }); });
(void)({ const Value t89543 = p_43487; ({ const Value t89544[] = {get(v_43490, NM(57), SITE(58084)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t89545 = v_43490; ({ const Value t89546[] = {TX(5592), TX(5598)}; invoke(t89545, NM(205), SITE(58085), t89546, uint32_t(2)); }); }), ({ Obj* t89547 = object(2); copyInto(t89547, SANS3_42361); t89547->put(NM(2493), Value(14.0)); Value{t89547}; })}; invoke(t89543, NM(2521), SITE(58086), t89544, uint32_t(6)); }); });
(void)f6146(p_43487, get(v_43490, NM(881), SITE(58087)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_42365);
for (Walk t89548(listed({listed({Value((-58.0)), ({ const Value t89550[] = {Value(((-128.0) + (256.0 * num(f6151(v_43490, (less(({ const Value t89551 = get(get(D9_43489, NM(912), SITE(58088)), NM(2260), SITE(58089)); truthy(t89551) ? t89551 : Value(0.0); }), Value(215.0), 1) ? f6147(D9_43489) : 220.0), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89550, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89552 = p_43487; ({ const Value t89553[] = {S37_43488, get(v_43490, NM(28), SITE(58090))}; invoke(t89552, NM(1370), SITE(58091), t89553, uint32_t(2)); }); })})})); t89548.next();) { const Value t89549 = listOf(t89548.now()); Value x_43501 = element(t89549, 0.0); Value w_43502 = element(t89549, 1.0);
{
(void)({ const Value t89554 = p_43487; ({ const Value t89555[] = {x_43501, Value((-4.0)), w_43502, TX(5047), Value(46.0), Value(4.2), O2_43492, Value(0.0)}; invoke(t89554, NM(527), SITE(58092), t89555, uint32_t(8)); }); });
(void)({ const Value t89556 = p_43487; ({ const Value t89557[] = {x_43501, Value((-4.0)), Value(9.5), hub2_43493}; invoke(t89556, NM(215), SITE(58093), t89557, uint32_t(4)); }); });
(void)({ const Value t89558 = p_43487; ({ const Value t89559[] = {x_43501, Value((-4.0)), Value(9.5), Value(1.0), TX(5246)}; invoke(t89558, NM(313), SITE(58094), t89559, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6408
Value w6471(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_44484 = c.fn->held_()[0];  Value i_44490 = c[0]; Value f3_44491 = c[1]; 
return ({ const Value t92228 = self; ({ const Value t92229[] = {p_44484, f3_44491, TX(6016)}; invoke(t92228, NM(429), SITE(59773), t92229, uint32_t(3)); }); });
}
// live 6563
Value w6489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44563 = c[0]; Value S37_44564 = c[1]; Value D9_44565 = c[2]; Value v_44566 = c[3]; 
(void)({ const Value t92428 = p_44563; ({ const Value t92429[] = {get(v_44566, NM(881), SITE(59901)), Value(78.0), Value(30.5), Value(13.0), TX(6046), ({ Obj* t92430 = object(2); copyInto(t92430, G.SANS_192); t92430->put(NM(2493), Value(37.0)); Value{t92430}; })}; invoke(t92428, NM(2521), SITE(59902), t92429, uint32_t(6)); }); });
(void)({ const Value t92431 = p_44563; ({ const Value t92432[] = {get(v_44566, NM(2530), SITE(59903)), Value(78.0), Value(48.0), Value(7.6), TX(6048), made(SHAPE(1109), {Value(30.0)})}; invoke(t92431, NM(60), SITE(59904), t92432, uint32_t(6)); }); });
(void)({ const Value t92433 = p_44563; ({ const Value t92434[] = {get(v_44566, NM(57), SITE(59905)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t92435 = v_44566; ({ const Value t92436[] = {TX(6046), TX(6050)}; invoke(t92435, NM(205), SITE(59906), t92436, uint32_t(2)); }); }), ({ Obj* t92437 = object(2); copyInto(t92437, G.SANS_192); t92437->put(NM(2493), Value(24.0)); Value{t92437}; })}; invoke(t92433, NM(2521), SITE(59907), t92434, uint32_t(6)); }); });
(void)({ const Value t92438 = p_44563; ({ const Value t92439[] = {Value(78.0), Value(0.0), ({ const Value t92440 = p_44563; ({ const Value t92441[] = {get(self, NM(2150), SITE(59908)), Value(({ Value t92442 = get(v_44566, NM(1798), SITE(59909)); (num(t92442) * num(get(G.U_107, NM(117), SITE(59910)))); }))}; invoke(t92440, NM(1370), SITE(59911), t92441, uint32_t(2)); }); }), TX(5047), Value(61.0), Value(5.0), TX(5072), Value(10.0)}; invoke(t92438, NM(527), SITE(59912), t92439, uint32_t(8)); }); });
(void)({ const Value t92443 = p_44563; ({ const Value t92444[] = {Value(78.0), Value(0.0), Value(11.0), TX(5087)}; invoke(t92443, NM(215), SITE(59913), t92444, uint32_t(4)); }); });
(void)({ const Value t92445 = p_44563; ({ const Value t92446[] = {Value((-78.0)), Value(0.0), ({ const Value t92447 = p_44563; ({ const Value t92448[] = {S37_44564, get(v_44566, NM(28), SITE(59914))}; invoke(t92447, NM(1370), SITE(59915), t92448, uint32_t(2)); }); }), TX(5047), Value(61.0), Value(5.0), TX(5072), Value(10.0)}; invoke(t92445, NM(527), SITE(59916), t92446, uint32_t(8)); }); });
(void)({ const Value t92449 = p_44563; ({ const Value t92450[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5087)}; invoke(t92449, NM(215), SITE(59917), t92450, uint32_t(4)); }); });
return undefined;
}
// lit 7207
Value w6563(const Call& c) { (void)c;   const bool on13_44865 = truthy(c.fn->held_()[0]); const bool test_44868 = truthy(c.fn->held_()[1]); const double rpm_44869 = num(c.fn->held_()[2]);  Value f3_44891 = c[0]; 
return Value((on13_44865 && (test_44868 || less(Value(rpm_44869), f3_44891, 3))));
}
// lineTo 8855
Value w6631(const Call& c) { Globals& G = *now_; (void)c;     Value x_45179 = c[0]; Value y_45180 = c[1]; 
(void)({ const Value t93878[] = {x_45179, y_45180}; call(G.see_301, undefined, t93878, uint32_t(2)); });
(void)f131(x_45179, y_45180);
return undefined;
}
// function 10416
Value w6765(const Call& c) { (void)c;   const Value used_45895 = c.fn->held_()[0];  Value a2_45909 = c[0]; Value b_45910 = c[1]; 
return (({ Value t95599 = f6764(b_45910, used_45895); less(t95599, f6764(a2_45909, used_45895), 0); }) ? b_45910 : a2_45909);
}
// kites 12755
Value w6930(const Call& c) { Globals& G = *now_; (void)c;     Value K_47009 = c[0]; Value q2_47010 = c[1]; Value T4_47011 = c[2]; 
const Value t98798 = K_47009; needObject(t98798); Value c2_47012 = get(t98798, NM(110), SITE(64498));
{ double j_47013 = 0.0;
for (; (j_47013 < 4.0); (j_47013 = (j_47013 + 1.0))) {
{
Value a2_47014 = ({ const Value t98800[] = {K_47009, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t98801 = T4_47011; ({ const Value t98802[] = {Value(j_47013)}; invoke(t98801, NM(108), SITE(64499), t98802, uint32_t(1)); }); }))))), Value((num(({ const Value t98803 = T4_47011; ({ const Value t98804[] = {Value((j_47013 + 4.0))}; invoke(t98803, NM(108), SITE(64500), t98804, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98800, uint32_t(5)); }); Value X_47015 = ({ Value t98805 = get(q2_47010, NM(64), SITE(64501)); add(t98805, get(a2_47014, NM(0), SITE(64502))); }); const Value t98808 = listOf(({ const Value t98806 = T4_47011; ({ const Value t98807[] = {X_47015}; invoke(t98806, NM(6), SITE(64503), t98807, uint32_t(1)); }); })); Value x_47016 = element(t98808, 0.0); Value y_47017 = element(t98808, 1.0); Value m3_47018 = get(T4_47011, NM(200), SITE(64504));
if ((less(x_47016, Value((-40.0)), 0) || less(x_47016, add(get(K_47009, NM(272), SITE(64505)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t98809 = K_47009; ({ const Value t98810[] = {X_47015, get(q2_47010, NM(88), SITE(64506)), ({ Obj* t98811 = object(3); copyInto(t98811, ({ const Value t98812 = K_47009; ({ const Value t98813[] = {({ Value t98814 = get(q2_47010, NM(92), SITE(64507)); add(t98814, Value(j_47013)); })}; invoke(t98812, NM(330), SITE(64508), t98813, uint32_t(1)); }); })); t98811->put(NM(96), get(a2_47014, NM(96), SITE(64509))); t98811->put(NM(95), TX(648)); Value{t98811}; })}; invoke(t98809, NM(107), SITE(64510), t98810, uint32_t(3)); }); });
Value kx2_47019 = add(x_47016, Value(((num(get(a2_47014, NM(96), SITE(64511))) * 9.0) * num(m3_47018)))); double ky2_47020 = (num(y_47017) - ((15.0 + (2.0 * std::sin(({ double t98815 = (num(get(K_47009, NM(105), SITE(64512))) * 0.8); (t98815 + j_47013); })))) * num(m3_47018))); double R3_47021 = Jmax(3.0, (3.6 * num(m3_47018)));
(void)({ const Value t98819 = ({ const Value t98816 = T4_47011; ({ const Value t98817[] = {({ Value t98818 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t98818, j_47013); })}; invoke(t98816, NM(143), SITE(64513), t98817, uint32_t(1)); }); }); set(c2_47012, NM(49), t98819, SITE(64514)); t98819; });
(void)({ const Value t98820 = c2_47012; invoke(t98820, NM(141), SITE(64515), nullptr, uint32_t(0)); });
(void)({ const Value t98821 = c2_47012; ({ const Value t98822[] = {Value((num(kx2_47019) - R3_47021)), Value((ky2_47020 + (R3_47021 * 0.5)))}; invoke(t98821, NM(148), SITE(64516), t98822, uint32_t(2)); }); });
(void)({ const Value t98823 = c2_47012; ({ const Value t98824[] = {kx2_47019, Value((ky2_47020 - R3_47021)), add(kx2_47019, Value(R3_47021)), Value((ky2_47020 + (R3_47021 * 0.5)))}; invoke(t98823, NM(329), SITE(64517), t98824, uint32_t(4)); }); });
(void)({ const Value t98825 = c2_47012; ({ const Value t98826[] = {kx2_47019, Value((ky2_47020 - (R3_47021 * 0.3))), Value((num(kx2_47019) - R3_47021)), Value((ky2_47020 + (R3_47021 * 0.5)))}; invoke(t98825, NM(329), SITE(64518), t98826, uint32_t(4)); }); });
(void)({ const Value t98827 = c2_47012; invoke(t98827, NM(143), SITE(64519), nullptr, uint32_t(0)); });
(void)({ const Value t98828 = get(T4_47011, NM(205), SITE(64520)); set(c2_47012, NM(140), t98828, SITE(64521)); t98828; });
(void)({ const double t98829 = 0.5; set(c2_47012, NM(144), Value(t98829), SITE(64522)); t98829; });
(void)({ const Value t98830 = c2_47012; invoke(t98830, NM(141), SITE(64523), nullptr, uint32_t(0)); });
(void)({ const Value t98831 = c2_47012; ({ const Value t98832[] = {Value((num(kx2_47019) - R3_47021)), Value((ky2_47020 + (R3_47021 * 0.5)))}; invoke(t98831, NM(148), SITE(64524), t98832, uint32_t(2)); }); });
(void)({ const Value t98833 = c2_47012; ({ const Value t98834[] = {x_47016, Value((num(y_47017) - num(m3_47018)))}; invoke(t98833, NM(147), SITE(64525), t98834, uint32_t(2)); }); });
(void)({ const Value t98835 = c2_47012; ({ const Value t98836[] = {add(kx2_47019, Value(R3_47021)), Value((ky2_47020 + (R3_47021 * 0.5)))}; invoke(t98835, NM(147), SITE(64526), t98836, uint32_t(2)); }); });
(void)({ const Value t98837 = c2_47012; invoke(t98837, NM(54), SITE(64527), nullptr, uint32_t(0)); });
(void)({ const double t98838 = 0.5; set(c2_47012, NM(163), Value(t98838), SITE(64528)); t98838; });
(void)({ const Value t98839 = c2_47012; invoke(t98839, NM(145), SITE(64529), nullptr, uint32_t(0)); });
(void)({ const Value t98840 = c2_47012; invoke(t98840, NM(61), SITE(64530), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 14212
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value K_47727 = c[0]; Value i_47728 = c[1]; Value T4_47729 = c[2]; 
Value P14_47730 = f92(K_47727, T4_47729, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t100989 = T4_47729; ({ const Value t100990[] = {Value(1.0)}; invoke(t100989, NM(108), SITE(65832), t100990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_47731 = ({ Value t100993 = G.PALE_462; element(t100993, double(i32((num(({ const Value t100991 = T4_47729; ({ const Value t100992[] = {Value(2.0)}; invoke(t100991, NM(108), SITE(65833), t100992, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_47732 = (less(({ const Value t100994 = T4_47729; ({ const Value t100995[] = {Value(3.0)}; invoke(t100994, NM(108), SITE(65834), t100995, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_280 : G.SLATE_279); double w_47733 = (9.0 + (2.0 * num(({ const Value t100996 = T4_47729; ({ const Value t100997[] = {Value(4.0)}; invoke(t100996, NM(108), SITE(65835), t100997, uint32_t(1)); }); })))); bool cap4_47734 = less(({ const Value t100998 = T4_47729; ({ const Value t100999[] = {Value(5.0)}; invoke(t100998, NM(108), SITE(65836), t100999, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t101000 = P14_47730; ({ const Value t101001[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t101002 = T4_47729; ({ const Value t101003[] = {Value(6.0)}; invoke(t101002, NM(108), SITE(65837), t101003, uint32_t(1)); }); }))))), TX(72), Value(Jmod(num(get(i_47728, NM(86), SITE(65838))), 5.0))}; invoke(t101000, NM(229), SITE(65839), t101001, uint32_t(5)); }); });
(void)({ const Value t101004 = P14_47730; ({ const Value t101005[] = {Value(0.0), Value((-0.3)), Value(w_47733), Value(4.4), Value(4.0), wall4_47731, roof4_47732, Value(0.0)}; invoke(t101004, NM(133), SITE(65840), t101005, uint32_t(8)); }); });
(void)({ const Value t101006 = P14_47730; ({ const Value t101007[] = {listed({listed({Value((w_47733 - 0.2)), Value((-0.3))}), listed({Value((w_47733 - 0.2)), Value(3.8)}), listed({Value((w_47733 + 2.4)), Value(3.4)}), listed({Value((w_47733 + 3.0)), Value((-0.3))})}), wall4_47731}; invoke(t101006, NM(211), SITE(65841), t101007, uint32_t(2)); }); });
(void)({ const Value t101008 = P14_47730; ({ const Value t101009[] = {listed({listed({Value((w_47733 - 0.4)), Value(3.7)}), listed({Value((w_47733 - 0.2)), Value(6.6)}), listed({Value((w_47733 + 1.4)), Value(5.4)}), listed({Value((w_47733 + 3.3)), Value(3.2)})}), ({ const Value t101010 = P14_47730; ({ const Value t101011[] = {roof4_47732}; invoke(t101010, NM(217), SITE(65842), t101011, uint32_t(1)); }); })}; invoke(t101008, NM(211), SITE(65843), t101009, uint32_t(2)); }); });
(void)({ const Value t101012 = P14_47730; ({ const Value t101013[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_47731}; invoke(t101012, NM(212), SITE(65844), t101013, uint32_t(5)); }); });
(void)({ const Value t101014 = P14_47730; ({ const Value t101015[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t101014, NM(212), SITE(65845), t101015, uint32_t(6)); }); });
if (cap4_47734) {
(void)({ const Value t101016 = P14_47730; ({ const Value t101017[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t101018 = P14_47730; ({ const Value t101019[] = {G.COPPER2_459}; invoke(t101018, NM(217), SITE(65846), t101019, uint32_t(1)); }); })}; invoke(t101016, NM(211), SITE(65847), t101017, uint32_t(2)); }); });
} else {
(void)({ const Value t101020 = P14_47730; ({ const Value t101021[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t101022 = P14_47730; ({ const Value t101023[] = {G.SLATE_279}; invoke(t101022, NM(217), SITE(65848), t101023, uint32_t(1)); }); })}; invoke(t101020, NM(211), SITE(65849), t101021, uint32_t(2)); }); });
}
(void)({ const Value t101024 = P14_47730; ({ const Value t101025[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_47730, NM(205), SITE(65850)), Value(1.0)}; invoke(t101024, NM(213), SITE(65851), t101025, uint32_t(3)); }); });
(void)({ const Value t101026 = P14_47730; ({ const Value t101027[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t101026, NM(211), SITE(65852), t101027, uint32_t(2)); }); });
(void)({ const Value t101028 = P14_47730; ({ const Value t101029[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_47733 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_47728, NM(86), SITE(65853)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t101028, NM(222), SITE(65854), t101029, uint32_t(10)); }); });
(void)({ const Value t101030 = P14_47730; ({ const Value t101031[] = {Value((w_47733 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t101032 = T4_47729; ({ const Value t101033[] = {Value(7.0)}; invoke(t101032, NM(108), SITE(65855), t101033, uint32_t(1)); }); }))))), TX(72), Value((2.0 + Jmod(num(get(i_47728, NM(86), SITE(65856))), 3.0)))}; invoke(t101030, NM(229), SITE(65857), t101031, uint32_t(5)); }); });
(void)({ const Value t101034 = P14_47730; ({ const Value t101035[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t101034, NM(212), SITE(65858), t101035, uint32_t(6)); }); });
(void)({ const Value t101036 = P14_47730; ({ const Value t101037[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t101036, NM(212), SITE(65859), t101037, uint32_t(6)); }); });
(void)({ const Value t101038 = P14_47730; ({ const Value t101039[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t101038, NM(212), SITE(65860), t101039, uint32_t(6)); }); });
(void)({ const Value t101040 = P14_47730; ({ const Value t101041[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_47733), Value(4.0)}), listed({Value(w_47733), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t101040, NM(220), SITE(65861), t101041, uint32_t(3)); }); });
return undefined;
}
// function 14232
Value w7014(const Call& c) { (void)c;     Value v_47750 = c[0]; 
return Value((num(v_47750) * 0.9));
}
// town 15196
Value w7110(const Call& c) { (void)c;     Value more7_48262 = c[0]; 
return ({ Obj* t102193 = object(27); t102193->put(NM(401), Value(0.0)); t102193->put(NM(24), Value(3000.0)); t102193->put(NM(454), Value(6.0)); t102193->put(NM(376), listed({Value(380.0), Value(500.0)})); t102193->put(NM(455), Value(2.0)); t102193->put(NM(260), Value(3.5)); t102193->put(NM(394), Value(55.0)); t102193->put(NM(395), Value(26.0)); t102193->put(NM(108), listed({Value(460.0), Value(1700.0)})); t102193->put(NM(416), Value(0.55)); t102193->put(NM(420), Value(6.0)); t102193->put(NM(245), Value(2.6)); t102193->put(NM(391), listed({TX(40)})); t102193->put(NM(79), Value(true)); t102193->put(NM(402), Value(5.0)); t102193->put(NM(326), Value(0.0)); t102193->put(NM(428), Value(array())); t102193->put(NM(342), listed({Value(88.0), Value(96.0), Value(72.0)})); t102193->put(NM(831), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t102193->put(NM(1393), Value(0.3)); t102193->put(NM(315), listed({Value(118.0), Value(110.0), Value(94.0)})); t102193->put(NM(63), listed({Value(0.014), Value(90.0)})); t102193->put(NM(873), Value(0.28)); t102193->put(NM(62), Value(0.5)); t102193->put(NM(1340), Value(0.0)); t102193->put(NM(874), Value(function(w7111, "species", 1, {}, 2))); copyInto(t102193, more7_48262); Value{t102193}; });
}
// farm 18038
Value w7252(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_601, NM(2580), SITE(67490)), get(G.TOW_602, NM(2581), SITE(67491))});
}
// function 19666
Value w7371(const Call& c) { (void)c;   const Value s2_49395 = c.fn->held_()[0]; const Value x_49405 = c.fn->held_()[1];  Value o_49411 = c[0]; 
return Value(((!truthy(get(o_49411, NM(502), SITE(68956))) && less(get(o_49411, NM(64), SITE(68957)), s2_49395, 1)) && ({ Value t105146 = get(o_49411, NM(64), SITE(68958)); less(t105146, add(x_49405, Value(120.0)), 0); })));
}
// secs 20170
Value w7410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49618 = c[0]; Value dz_49619 = c[1]; 
return ({ Value t105650 = ({ const Value t105647 = self; ({ const Value t105648[] = {o_49618, dz_49619}; invoke(t105647, NM(512), SITE(69508), t105648, uint32_t(2)); }); }); add(t105650, ({ const Value t105649[] = {o_49618}; call(G.tailOf_666, undefined, t105649, uint32_t(1)); })); });
}
// between 20667
Value w7463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49914 = c[0]; Value rel_49915 = c[1]; Value g_49916 = c[2]; 
Value T4_49917 = get(self, NM(811), SITE(70120)); double at14_49918 = Jmax((-0.82), num(({ const Value t106295 = T4_49917; ({ const Value t106296[] = {o_49914}; invoke(t106295, NM(398), SITE(70121), t106296, uint32_t(1)); }); }))); Value E2_49919 = ({ const Value t106297 = get(self, NM(575), SITE(70122)); ({ const Value t106298[] = {o_49914, Value(1.0)}; invoke(t106297, NM(1287), SITE(70123), t106298, uint32_t(2)); }); }); double z_49920 = ({ double t106299 = G.OURS_33; (t106299 + (G.LANE_32 * at14_49918)); }); double far6_49921 = Jmin((num(add(get(E2_49919, NM(600), SITE(70124)), Value(0.2))) - 0.95), (z_49920 + 6.0)); Value gap3_49922 = made(SHAPE(1305), {o_49914, get(self, NM(498), SITE(70125)), ({ Value t106304 = get(self, NM(498), SITE(70126)); add(t106304, ({ const Value t106300[] = {Value(({ double t106303 = ({ double t106302 = ({ double t106301 = (less(get(get(T4_49917, NM(447), SITE(70127)), NM(97), SITE(70128)), Value(1.5), 0) ? ((z_49920 + far6_49921) / 2.0) : (z_49920 + 2.4)); (t106301 - G.OURS_33); }); (t106302 / G.LANE_32); }); (t106303 - num(get(self, NM(498), SITE(70129)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t106300, uint32_t(3)); })); }), add(({ Value t106306 = get(T4_49917, NM(105), SITE(70130)); add(t106306, Value((num(add(({ Value t106305 = add(g_49916, get(o_49914, NM(11), SITE(70131))); add(t106305, get(T4_49917, NM(11), SITE(70132))); }), Value(4.0))) / Jmax(3.0, num(rel_49915))))); }), Value(0.3))});
(void)({ const Value t106307 = gap3_49922; set(self, NM(275), t106307, SITE(70133)); t106307; });
(void)({ const double t106308 = at14_49918; set(o_49914, NM(2632), Value(t106308), SITE(70134)); t106308; });
(void)({ const Value t106309 = get(T4_49917, NM(814), SITE(70135)); ({ const Value t106310[] = {o_49914, Value(at14_49918), Value(({ Value t106311 = get(gap3_49922, NM(852), SITE(70136)); (num(t106311) - num(get(T4_49917, NM(105), SITE(70137)))); })), Value(true)}; invoke(t106309, NM(1944), SITE(70138), t106310, uint32_t(4)); }); });
(void)({ const double t106312 = 0.0; set(o_49914, NM(1869), Value(t106312), SITE(70139)); t106312; });
({ const Value t106313 = get(self, NM(2224), SITE(70140)); const Value t106315 = get(t106313, NM(275), SITE(70141)); const double t106316 = (num(t106315) + 1.0); set(t106313, NM(275), Value(t106316), SITE(70142)); t106316; });
(void)({ const double t106317 = 1.0; set(self, NM(2161), Value(t106317), SITE(70143)); t106317; });
(void)({ const Value t106318 = TX(1425); set(self, NM(1253), t106318, SITE(70144)); t106318; });
(void)({ const Value t106319 = self; ({ const Value t106320[] = {o_49914, Value(G.LONG_627), TX(6414), Value(0.05)}; invoke(t106319, NM(2061), SITE(70145), t106320, uint32_t(4)); }); });
if (less(get(get(T4_49917, NM(447), SITE(70146)), NM(97), SITE(70147)), Value(1.5), 0)) {
{
for (Walk t106321(get(T4_49917, NM(168), SITE(70148))); t106321.next();) { Value e_49923 = t106321.now();
if ((((less(get(e_49923, NM(96), SITE(70149)), Value(0.0), 0) && !truthy(get(e_49923, NM(502), SITE(70150)))) && ({ Value t106322 = get(e_49923, NM(64), SITE(70151)); less(t106322, Value((num(get(T4_49917, NM(64), SITE(70152))) - 10.0)), 1); })) && ({ double t106327 = ({ Value t106323 = get(e_49923, NM(64), SITE(70153)); (num(t106323) - num(get(T4_49917, NM(64), SITE(70154)))); }); (t106327 < ({ Value t106326 = ({ Value t106324 = get(T4_49917, NM(150), SITE(70155)); add(t106324, get(e_49923, NM(150), SITE(70156))); }); (num(t106326) * (({ Value t106325 = get(gap3_49922, NM(852), SITE(70157)); (num(t106325) - num(get(T4_49917, NM(105), SITE(70158)))); }) + 0.5)); })); }))) {
(void)({ const Value t106328 = get(T4_49917, NM(814), SITE(70159)); ({ const Value t106329[] = {e_49923, Value((-0.32)), Value((({ Value t106330 = get(gap3_49922, NM(852), SITE(70160)); (num(t106330) - num(get(T4_49917, NM(105), SITE(70161)))); }) + 0.3)), Value(true)}; invoke(t106328, NM(1944), SITE(70162), t106329, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// partner 22317
Value w7575(const Call& c) { Globals& G = *now_; (void)c;     Value t_50524 = c[0]; 
double b_50525 = (num(t_50524) * 3.4);
return made(SHAPE(1335), {Value((0.08 * num(({ const Value t108308[] = {Value(b_50525)}; call(G.sin2_709, undefined, t108308, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t108309[] = {Value(0.0), ({ const Value t108310[] = {Value(b_50525)}; call(G.sin2_709, undefined, t108310, uint32_t(1)); })}; call(G.max2_712, undefined, t108309, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t108311[] = {Value(0.0), Value((-num(({ const Value t108312[] = {Value(b_50525)}; call(G.sin2_709, undefined, t108312, uint32_t(1)); }))))}; call(G.max2_712, undefined, t108311, uint32_t(2)); }))))})})});
}
// joint 22442
Value w7656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50614 = c[0]; Value b_50615 = c[1]; Value p_50616 = c[2]; Value q2_50617 = c[3]; Value s2_50618 = c[4]; 
double dx_50619 = ({ Value t108454 = element(b_50615, 0.0); (num(t108454) - num(element(a2_50614, 0.0))); }); double dy_50620 = ({ Value t108455 = element(b_50615, 1.0); (num(t108455) - num(element(a2_50614, 1.0))); }); Value d_50621 = ({ const Value t108457 = ({ const Value t108456[] = {Value(dx_50619), Value(dy_50620)}; call(G.hypot2_715, undefined, t108456, uint32_t(2)); }); truthy(t108457) ? t108457 : Value(0.000001); });
double top2_50622 = (num(add(p_50616, q2_50617)) * 0.999);
if (less(d_50621, Value(top2_50622), 1)) {
{
(void)(dx_50619 = ({ double t108458 = dx_50619; (t108458 * (top2_50622 / num(d_50621))); }));
(void)(dy_50620 = ({ double t108459 = dy_50620; (t108459 * (top2_50622 / num(d_50621))); }));
(void)(d_50621 = Value(top2_50622));
(void)(b_50615 = listed({({ Value t108460 = element(a2_50614, 0.0); add(t108460, Value(dx_50619)); }), ({ Value t108461 = element(a2_50614, 1.0); add(t108461, Value(dy_50620)); })}));
}
}
double u_50623 = ({ double t108465 = ({ double t108464 = ({ double t108462 = (num(p_50616) * num(p_50616)); (t108462 - (num(q2_50617) * num(q2_50617))); }); (t108464 + ({ Value t108463 = d_50621; (num(t108463) * num(d_50621)); })); }); (t108465 / (2.0 * num(d_50621))); }); Value v_50624 = ({ const Value t108466[] = {({ const Value t108467[] = {Value(0.0), Value(((num(p_50616) * num(p_50616)) - (u_50623 * u_50623)))}; call(G.max2_712, undefined, t108467, uint32_t(2)); })}; call(G.sqrt2_716, undefined, t108466, uint32_t(1)); });
return listed({listed({Value(({ Value t108471 = ({ Value t108469 = element(a2_50614, 0.0); add(t108469, Value((({ double t108468 = dx_50619; (t108468 / num(d_50621)); }) * u_50623))); }); (num(t108471) - ((({ double t108470 = dy_50620; (t108470 / num(d_50621)); }) * num(v_50624)) * num(s2_50618))); })), ({ Value t108475 = ({ Value t108473 = element(a2_50614, 1.0); add(t108473, Value((({ double t108472 = dy_50620; (t108472 / num(d_50621)); }) * u_50623))); }); add(t108475, Value(((({ double t108474 = dx_50619; (t108474 / num(d_50621)); }) * num(v_50624)) * num(s2_50618)))); })}), b_50615});
}
// P6 25920
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value t_50842 = c[0]; 
return (truthy(({ const Value t108828 = t_50842; !truthy(t108828) ? t108828 : Value(G.DOM5_811); })) ? ({ const Value t108827[] = {t_50842}; construct(global(NM(348), SITE(72595)), t108827, uint32_t(1)); }) : t_50842);
}
// constructor 26858
Value w7797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_51194 = c[0]; Value spec_51195 = c[1]; Value seed2_51196 = c[2]; 
(void)({ const Value t109533 = global(NM(2), SITE(73112)); ({ const Value t109534[] = {self, made(SHAPE(1373), {life_51194, spec_51195, seed2_51196, f718(spec_51195, seed2_51196), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t109533, NM(406), SITE(73113), t109534, uint32_t(2)); }); });
return self;
}
// step 26874
Value w7804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51211 = c[0]; 
Value D9_51212 = get(get(self, NM(584), SITE(73136)), NM(842), SITE(73137)); Value near13_51213 = (truthy(get(get(self, NM(854), SITE(73144)), NM(899), SITE(73145))) ? ({ const Value t109561 = ({ const Value t109560 = get(self, NM(854), SITE(73138)); invoke(t109560, NM(240), SITE(73139), nullptr, uint32_t(0)); }); ({ const Value t109562[] = {Value(function(w7805, "", 1, {}, 2))}; invoke(t109561, NM(8), SITE(73140), t109562, uint32_t(1)); }); }) : ({ const Value t109564 = ({ const Value t109563 = get(self, NM(854), SITE(73141)); invoke(t109563, NM(240), SITE(73142), nullptr, uint32_t(0)); }); ({ const Value t109565[] = {Value(function(w7806, "", 1, {D9_51212}, 2))}; invoke(t109564, NM(8), SITE(73143), t109565, uint32_t(1)); }); }));
(void)({ const Value t109568 = ({ const Value t109566[] = {({ Value t109567 = get(self, NM(350), SITE(73146)); add(t109567, Value((truthy(near13_51213) ? (num(dt_51211) / 0.45) : ((-num(dt_51211)) / 0.7)))); })}; call(G.clamp4_910, undefined, t109566, uint32_t(1)); }); set(self, NM(350), t109568, SITE(73147)); t109568; });
(void)({ const Value t109571 = ({ const Value t109569 = get(self, NM(529), SITE(73148)); ({ const Value t109570[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t109569, NM(4), SITE(73149), t109570, uint32_t(1)); }); }); set(self, NM(529), t109571, SITE(73150)); t109571; });
if (truthy(({ Value t109573; t109573 = ({ const Value t109574 = get(self, NM(2700), SITE(73151)); if (t109574.none()) goto L109572; get(t109574, NM(910), SITE(73152)); }); L109572: t109573; }))) {
(void)({ const Value t109575 = null; set(self, NM(2700), t109575, SITE(73153)); t109575; });
}
(void)({ const Value t109578 = ({ const Value t109576 = get(self, NM(940), SITE(73154)); ({ const Value t109577[] = {Value(function(w7808, "", 1, {}, 2))}; invoke(t109576, NM(41), SITE(73155), t109577, uint32_t(1)); }); }); set(self, NM(940), t109578, SITE(73156)); t109578; });
(void)({ const Value t109581 = ({ const Value t109579[] = {Value(0.0), Value((num(({ const Value t109580 = get(self, NM(2701), SITE(73157)); truthy(t109580) ? t109580 : Value(0.0); })) - num(dt_51211)))}; call(G.max6_904, undefined, t109579, uint32_t(2)); }); set(self, NM(2701), t109581, SITE(73158)); t109581; });
return undefined;
}
// tint 27508
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_51288 = c[0]; Value i_51289 = c[1]; Value look7_51290 = c[2]; Value ink_51291 = c[3]; 
const Value t109970 = K_51288; needObject(t109970); Value css11_51292 = get(t109970, NM(198), SITE(73495)); Value mixc14_51293 = get(t109970, NM(199), SITE(73496)); Value L3_51294 = get(t109970, NM(154), SITE(73497)); Value P14_51295 = Value(function(w7833, "P14", 1, {mixc14_51293, L3_51294}, 2));
return made(SHAPE(93), {P14_51295, ink_51291, Value(function(w7834, "glow", 0, {css11_51292, L3_51294}, 2)), get(L3_51294, NM(189), SITE(73498)), Value(function(w7835, "r", 1, {i_51289}, 2)), ({ Value t109975 = ({ const Value t109971 = get(look7_51290, NM(858), SITE(73499)); truthy(t109971) ? t109971 : G.ACCENT_921; }); element(t109975, ({ Value t109974 = ({ const Value t109972 = get(i_51289, NM(86), SITE(73500)); truthy(t109972) ? t109972 : Value(0.0); }); Jmod(num(t109974), num(lengthOf(({ const Value t109973 = get(look7_51290, NM(858), SITE(73501)); truthy(t109973) ? t109973 : G.ACCENT_921; }), SITE(73502)))); })); })});
}
// truck 31196
Value w7958(const Call& c) { (void)c;     Value S37_51740 = c[0]; 
return ({ const Value t111740 = get(get(get(S37_51740, NM(854), SITE(75001)), NM(1383), SITE(75002)), NM(168), SITE(75003)); ({ const Value t111741[] = {Value(function(w7959, "", 1, {S37_51740}, 2))}; invoke(t111740, NM(332), SITE(75004), t111741, uint32_t(1)); }); });
}
// function 31803
Value w7962(const Call& c) { (void)c;   const Value S37_51744 = c.fn->held_()[0]; const Value who4_51745 = c.fn->held_()[1]; const Value from3_51747 = c.fn->held_()[2]; const Value gap3_51748 = c.fn->held_()[3];  Value __51749 = c[0]; Value i_51750 = c[1]; 
Value a2_51751 = ({ const Value t111752 = S37_51744; ({ const Value t111753[] = {(truthy(({ const Value t111756 = global(NM(136), SITE(75021)); ({ const Value t111757[] = {who4_51745}; invoke(t111756, NM(1446), SITE(75022), t111757, uint32_t(1)); }); })) ? ({ const Value t111754 = S37_51744; ({ const Value t111755[] = {who4_51745}; invoke(t111754, NM(901), SITE(75020), t111755, uint32_t(1)); }); }) : who4_51745), from3_51747}; invoke(t111752, NM(902), SITE(75023), t111753, uint32_t(2)); }); });
(void)({ const Value t111758 = ({ 0.0; undefined; }); set(a2_51751, NM(10), t111758, SITE(75024)); t111758; });
(void)({ const Value t111759 = a2_51751; const Value t111761 = get(t111759, NM(0), SITE(75025)); const double t111762 = (num(t111761) - ((num(get(a2_51751, NM(96), SITE(75026))) * num(i_51750)) * num(gap3_51748))); set(t111759, NM(0), Value(t111762), SITE(75027)); t111762; });
return a2_51751;
}
// me 34548
Value w8095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(854), SITE(76840)), NM(827), SITE(76841));
}
// function 34994
Value w8164(const Call& c) { (void)c;   const double h4_52364 = num(c.fn->held_()[0]);  Value q3_52371 = c[0]; 
return Value(less(element(q3_52371, 0.0), Value(h4_52364), 1));
}
// bubble 35711
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value K_53078 = c[0]; Value a2_53079 = c[1]; Value x_53080 = c[2]; Value y_53081 = c[3]; Value m3_53082 = c[4]; 
Value P14_53083 = ({ const Value t116135[] = {K_53078, a2_53079, x_53080, y_53081, m3_53082}; call(G.pen2_1046, undefined, t116135, uint32_t(5)); });
{ double i_53084 = 0.0;
for (; (i_53084 < 9.0); (i_53084 = (i_53084 + 1.0))) {
{
Value u_53085 = ({ Value t116137 = get(K_53078, NM(105), SITE(78316)); f47(t116137, 0.22, i_53084, Value(9.0), undefined); });
(void)({ const Value t116138 = get(K_53078, NM(110), SITE(78317)); invoke(t116138, NM(141), SITE(78318), nullptr, uint32_t(0)); });
(void)({ const Value t116139 = get(K_53078, NM(110), SITE(78319)); ({ const Value t116140[] = {({ const Value t116141 = P14_53083; ({ const Value t116142[] = {Value(({ double t116144 = (0.4 + (num(u_53085) * 1.8)); (t116144 + (0.2 * std::sin(({ double t116143 = (num(u_53085) * 7.0); (t116143 + i_53084); })))); }))}; invoke(t116141, NM(90), SITE(78320), t116142, uint32_t(1)); }); }), ({ const Value t116145 = P14_53083; ({ const Value t116146[] = {Value((1.1 + (num(u_53085) * 1.3)))}; invoke(t116145, NM(207), SITE(78321), t116146, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_53084, 3.0))) * num(m3_53082))), Value(0.0), Value(G.TAU18_1027)}; invoke(t116139, NM(158), SITE(78322), t116140, uint32_t(5)); }); });
(void)({ Value t116150 = get(K_53078, NM(110), SITE(78324)); ({ const Value t116149 = ({ const Value t116147 = K_53078; ({ const Value t116148[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_53085))))}; invoke(t116147, NM(198), SITE(78323), t116148, uint32_t(2)); }); }); set(t116150, NM(140), t116149, SITE(78325)); t116149; }); });
(void)({ const double t116151 = 1.0; set(get(K_53078, NM(110), SITE(78326)), NM(144), Value(t116151), SITE(78327)); t116151; });
(void)({ const Value t116152 = get(K_53078, NM(110), SITE(78328)); invoke(t116152, NM(145), SITE(78329), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 38645
Value w8402(const Call& c) { (void)c;     Value x_53652 = c[0]; Value w_53653 = c[1]; Value h4_53654 = c[2]; 
Value g_53655 = ({ const Value t117538 = x_53652; ({ const Value t117539[] = {Value(0.0), Value(0.0), Value(0.0), h4_53654}; invoke(t117538, NM(233), SITE(79389), t117539, uint32_t(4)); }); });
(void)({ const Value t117540 = g_53655; ({ const Value t117541[] = {Value(0.0), TX(6639)}; invoke(t117540, NM(234), SITE(79390), t117541, uint32_t(2)); }); });
(void)({ const Value t117542 = g_53655; ({ const Value t117543[] = {Value(1.0), TX(6640)}; invoke(t117542, NM(234), SITE(79391), t117543, uint32_t(2)); }); });
(void)({ const Value t117544 = g_53655; set(x_53652, NM(49), t117544, SITE(79392)); t117544; });
(void)({ const Value t117545 = x_53652; ({ const Value t117546[] = {Value(0.0), Value(0.0), w_53653, h4_53654}; invoke(t117545, NM(243), SITE(79393), t117546, uint32_t(4)); }); });
(void)({ const double t117547 = 1.6; set(x_53652, NM(144), Value(t117547), SITE(79394)); t117547; });
(void)({ const Value t117548 = TX(6641); set(x_53652, NM(140), t117548, SITE(79395)); t117548; });
(void)({ const Value t117549 = x_53652; invoke(t117549, NM(141), SITE(79396), nullptr, uint32_t(0)); });
{ double i_53656 = (-14.0);
for (; (i_53656 <= 28.0); (i_53656 = (i_53656 + 1.0))) {
{
(void)({ const Value t117551 = x_53652; ({ const Value t117552[] = {Value(({ double t117553 = (num(w_53653) * 0.5); (t117553 + (((i_53656 - 7.0) * num(w_53653)) * 0.03)); })), Value((num(h4_53654) * 0.5))}; invoke(t117551, NM(148), SITE(79397), t117552, uint32_t(2)); }); });
(void)({ const Value t117554 = x_53652; ({ const Value t117555[] = {Value(({ double t117556 = (num(w_53653) * 0.5); (t117556 + (((i_53656 - 7.0) * num(w_53653)) * 0.13)); })), h4_53654}; invoke(t117554, NM(147), SITE(79398), t117555, uint32_t(2)); }); });
}
} }
{ double i_53657 = 0.0;
for (; (i_53657 < 9.0); (i_53657 = (i_53657 + 1.0))) {
{
double y_53658 = (num(h4_53654) * (0.5 + (0.5 * Jpow((i_53657 / 8.0), 1.8))));
(void)({ const Value t117558 = x_53652; ({ const Value t117559[] = {Value(0.0), Value(y_53658)}; invoke(t117558, NM(148), SITE(79399), t117559, uint32_t(2)); }); });
(void)({ const Value t117560 = x_53652; ({ const Value t117561[] = {w_53653, Value(y_53658)}; invoke(t117560, NM(147), SITE(79400), t117561, uint32_t(2)); }); });
}
} }
(void)({ const Value t117562 = x_53652; invoke(t117562, NM(145), SITE(79401), nullptr, uint32_t(0)); });
(void)({ const Value t117563 = TX(6642); set(x_53652, NM(140), t117563, SITE(79402)); t117563; });
(void)({ const double t117564 = 2.4; set(x_53652, NM(144), Value(t117564), SITE(79403)); t117564; });
(void)({ const Value t117565 = x_53652; invoke(t117565, NM(141), SITE(79404), nullptr, uint32_t(0)); });
(void)({ const Value t117566 = x_53652; ({ const Value t117567[] = {Value(0.0), Value((num(h4_53654) * 0.5))}; invoke(t117566, NM(148), SITE(79405), t117567, uint32_t(2)); }); });
(void)({ const Value t117568 = x_53652; ({ const Value t117569[] = {w_53653, Value((num(h4_53654) * 0.5))}; invoke(t117568, NM(147), SITE(79406), t117569, uint32_t(2)); }); });
(void)({ const Value t117570 = x_53652; invoke(t117570, NM(145), SITE(79407), nullptr, uint32_t(0)); });
return undefined;
}
// bench 43252
Value w8493(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1368;
}
// engineSize 43270
Value w8511(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1356;
}
// function 43394
Value w8564(const Call& c) { (void)c;     Value i_53923 = c[0]; 
return Value(equal(get(i_53923, NM(9), SITE(79724)), TX(189)));
}
// ac 44335
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54783 = c[0]; Value ph_54784 = c[1]; Value r_54785 = c[2]; 
Value a2_54786 = ({ const Value t119512[] = {Value((-0.9)), Value(0.9)}; call(r_54785, undefined, t119512, uint32_t(2)); }); double ca_54787 = std::cos(num(a2_54786)); double sa_54788 = std::sin(num(a2_54786)); Value k_54789 = ({ const Value t119513[] = {Value(4.2), Value(6.0)}; call(r_54785, undefined, t119513, uint32_t(2)); }); Value s0_54790 = ({ const Value t119514[] = {s2_54783, Value(7.0)}; call(G.hash_29, undefined, t119514, uint32_t(2)); }); Value s1_54791 = ({ const Value t119515[] = {s2_54783, Value(8.0)}; call(G.hash_29, undefined, t119515, uint32_t(2)); });
return Value(function(w8692, "", 3, {s0_54790, s1_54791, ph_54784, Value(ca_54787), Value(sa_54788), k_54789}, 2));
}
// constructor 44977
Value w8723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_54981 = c[0]; 
(void)({ const Value t119734 = world_54981; set(self, NM(30), t119734, SITE(80104)); t119734; });
(void)({ const double t119740 = double(i32(num(({ Value t119739 = ({ Value t119738 = get(world_54981, NM(86), SITE(80105)); add(t119738, Value(Jmod((7919.0 * num(({ const Value t119736 = ({ Arr* t119735 = array(1); spread(t119735, get(get(world_54981, NM(63), SITE(80106)), NM(1), SITE(80107))); Value{t119735}; }); ({ const Value t119737[] = {Value(function(w8724, "", 2, {}, 2)), Value(7.0)}; invoke(t119736, NM(478), SITE(80108), t119737, uint32_t(2)); }); }))), 1000000.0))); }); add(t119739, Value((104729.0 * double(i32(num(get(world_54981, NM(327), SITE(80109)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(86), Value(t119740), SITE(80110)); t119740; });
(void)({ const Value t119741 = construct(global(NM(375), SITE(80111)), nullptr, uint32_t(0)); set(self, NM(419), t119741, SITE(80112)); t119741; });
(void)({ const Value t119742 = Value(array()); set(self, NM(1107), t119742, SITE(80113)); t119742; });
(void)({ const Value t119743 = Value(array()); set(self, NM(1173), t119743, SITE(80114)); t119743; });
(void)({ const double t119744 = 0.0; set(self, NM(97), Value(t119744), SITE(80115)); t119744; });
(void)({ const double t119745 = 0.0; set(self, NM(1427), Value(t119745), SITE(80116)); t119745; });
(void)({ const Value t119746 = null; set(self, NM(1864), t119746, SITE(80117)); t119746; });
(void)({ const Value t119747 = null; set(self, NM(2752), t119747, SITE(80118)); t119747; });
(void)({ const Value t119748 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1174), t119748, SITE(80119)); t119748; });
(void)({ const Value t119749 = null; set(self, NM(105), t119749, SITE(80120)); t119749; });
(void)({ const Value t119750 = null; set(self, NM(69), t119750, SITE(80121)); t119750; });
(void)({ const Value t119751 = null; set(self, NM(2753), t119751, SITE(80122)); t119751; });
(void)({ const double t119752 = 0.0; set(self, NM(2264), Value(t119752), SITE(80123)); t119752; });
(void)({ const Value t119753 = null; set(self, NM(365), t119753, SITE(80124)); t119753; });
(void)({ const double t119754 = 0.0; set(self, NM(1118), Value(t119754), SITE(80125)); t119754; });
(void)({ const bool t119755 = false; set(self, NM(905), Value(t119755), SITE(80126)); t119755; });
(void)({ const double t119756 = G.ROWS__1216; set(self, NM(2754), Value(t119756), SITE(80127)); t119756; });
(void)({ const Value t119757 = construct(global(NM(375), SITE(80128)), nullptr, uint32_t(0)); set(self, NM(1650), t119757, SITE(80129)); t119757; });
(void)({ const Value t119758 = construct(global(NM(375), SITE(80130)), nullptr, uint32_t(0)); set(self, NM(1189), t119758, SITE(80131)); t119758; });
(void)({ const Value t119760 = ({ const Value t119759[] = {Value(768.0)}; construct(global(NM(1119), SITE(80132)), t119759, uint32_t(1)); }); set(self, NM(2755), t119760, SITE(80133)); t119760; });
return self;
}
// function 45667
Value w8747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_55132 = c[0]; Value s2_55133 = c[1]; Value t_55134 = c[2]; 
return ({ const Value t120276 = self; ({ const Value t120277[] = {o_55132, s2_55133, t_55134}; invoke(t120276, NM(470), SITE(80714), t120277, uint32_t(3)); }); });
}
// low9 45812
Value w8760(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G15_55176 = num(c.fn->held_()[0]);  Value j_55180 = c[0]; 
Value v_55181 = ({ const Value t120528 = get(self, NM(2778), SITE(80911)); ({ const Value t120529[] = {j_55180}; invoke(t120528, NM(159), SITE(80912), t120529, uint32_t(1)); }); });
if (({ Value t120530 = v_55181; equal(t120530, ({ 0.0; undefined; })); })) {
{
(void)(v_55181 = Value(1000000000.0));
{ double q2_55182 = (-3000.0);
for (; (q2_55182 <= 3000.0); (void)(q2_55182 = (q2_55182 + 150.0))) {
(void)(v_55181 = Value(({ Value t120535 = v_55181; Jmin(num(t120535), num(({ const Value t120532 = get(self, NM(101), SITE(80913)); ({ const Value t120533[] = {Value(({ double t120534 = (num(j_55180) * G15_55176); (t120534 + q2_55182); }))}; invoke(t120532, NM(344), SITE(80914), t120533, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2778), SITE(80915)), NM(160), SITE(80916)), Value(300.0), 1)) {
(void)({ const Value t120536 = get(self, NM(2778), SITE(80917)); invoke(t120536, NM(161), SITE(80918), nullptr, uint32_t(0)); });
}
(void)({ const Value t120537 = get(self, NM(2778), SITE(80919)); ({ const Value t120538[] = {j_55180, v_55181}; invoke(t120537, NM(162), SITE(80920), t120538, uint32_t(2)); }); });
}
}
return v_55181;
}
// garden 46561
Value w8816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55477 = c[0]; Value y_55478 = c[1]; Value x_55479 = c[2]; Value m3_55480 = c[3]; 
const Value t121608 = K_55477; needObject(t121608); Value c2_55481 = get(t121608, NM(110), SITE(81863)); Value here3_55482 = get(t121608, NM(102), SITE(81864)); Value L3_55483 = get(t121608, NM(154), SITE(81865)); Value time_55484 = get(t121608, NM(105), SITE(81866)); Value q2_55485 = ({ const Value t121611 = get(self, NM(529), SITE(81867)); truthy(t121611) ? t121611 : ({ const Value t121609 = self; ({ const Value t121610[] = {here3_55482}; invoke(t121609, NM(499), SITE(81868), t121610, uint32_t(1)); }); }); }); Value P14_55486 = Value(function(w8817, "P14", 2, {K_55477, y_55478, self}, 2)); Value at14_55487 = Value(function(w8818, "at14", 1, {K_55477, y_55478, self}, 2)); Value h4_55488 = get(y_55478, NM(167), SITE(81869)); Value st4_55489 = get(q2_55485, NM(103), SITE(81870)); bool west_55490 = equal(get(y_55478, NM(584), SITE(81871)), TX(1341)); bool plain11_55491 = (!equal(get(y_55478, NM(584), SITE(81872)), TX(12)) && !west_55490); double blow3_55492 = ({ double t121613 = (less(get(here3_55482, NM(245), SITE(81873)), Value(0.0), 1) ? (-1.0) : 1.0); (t121613 * num(({ const Value t121612[] = {Value((std::fabs(num(get(here3_55482, NM(245), SITE(81874)))) / 14.0))}; call(G.clamp_25, undefined, t121612, uint32_t(1)); }))); });
(void)({ const Value t121615 = ({ const Value t121614 = TX(72); set(c2_55481, NM(139), t121614, SITE(81875)); t121614; }); set(c2_55481, NM(138), t121615, SITE(81876)); t121615; });
(void)({ const Value t121616 = get(K_55477, NM(205), SITE(81877)); set(c2_55481, NM(140), t121616, SITE(81878)); t121616; });
Value wh_55495 = ({ const Value t121617[] = {get(here3_55482, NM(828), SITE(81879)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t121617, uint32_t(3)); }); bool white2_55496 = less(wh_55495, Value(0.02), 1); Value snow2_55497 = ({ const Value t121618[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_55495}; call(P14_55486, undefined, t121618, uint32_t(2)); });
if (!plain11_55491) {
(void)f8819(Value((west_55490 ? (-7.0) : (-5.6))), Value(function(w8821, "", 0, {P14_55486, Value(west_55490), h4_55488, c2_55481, Value(white2_55496), snow2_55497, L3_55483, K_55477}, 2)), undefined, c2_55481, x_55479, m3_55480, at14_55487);
}
(void)f8819(Value(0.0), Value(function(w8822, "", 0, {c2_55481, Value(blow3_55492), wh_55495, q2_55485, L3_55483, h4_55488, time_55484, P14_55486, K_55477, st4_55489, self}, 2)), undefined, c2_55481, x_55479, m3_55480, at14_55487);
if (plain11_55491) {
return undefined;
}
Value fallen_55498 = ({ const Value t121619[] = {st4_55489, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t121619, uint32_t(3)); }); double side7_55499 = ((blow3_55492 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t121620(listed({Value(5.2), Value(7.4)})); t121620.next();) { Value X_55519 = t121620.now();
(void)({ Value t121622 = Value(function(w8823, "", 0, {st4_55489, h4_55488, X_55519, c2_55481, Value(side7_55499), P14_55486, self}, 2)); f8819(X_55519, t121622, Value(({ double t121621 = (1.0 - num(wh_55495)); (t121621 * f8820(0.55, 0.62, undefined, st4_55489)); })), c2_55481, x_55479, m3_55480, at14_55487); });
}
}
(void)f8819(Value(6.3), Value(function(w8824, "", 0, {P14_55486, c2_55481, Value(side7_55499), fallen_55498, st4_55489, Value(white2_55496), snow2_55497}, 2)), undefined, c2_55481, x_55479, m3_55480, at14_55487);
(void)({ Value t121625 = Value(function(w8825, "", 0, {c2_55481, here3_55482, L3_55483, st4_55489, P14_55486, h4_55488}, 2)); f8819(Value(6.3), t121625, Value(({ double t121624 = ({ double t121623 = (1.0 - num(wh_55495)); (t121623 * f8820(0.26, 0.34, undefined, st4_55489)); }); (t121624 * f8820(0.35, 0.6, get(q2_55485, NM(83), SITE(81880)), st4_55489)); })), c2_55481, x_55479, m3_55480, at14_55487); });
(void)f8819(Value(3.8), Value(function(w8826, "", 0, {Value(west_55490), c2_55481, Value(blow3_55492), time_55484, P14_55486, here3_55482, self}, 2)), undefined, c2_55481, x_55479, m3_55480, at14_55487);
(void)({ Value t121626 = Value(function(w8827, "", 0, {c2_55481, Value(side7_55499), st4_55489, P14_55486, Value(white2_55496), snow2_55497, self}, 2)); f8819(Value((west_55490 ? (-11.2) : (-8.1))), t121626, Value(f8820(0.44, 0.5, undefined, st4_55489)), c2_55481, x_55479, m3_55480, at14_55487); });
if (less(({ const Value t121627[] = {Value(5.0)}; call(h4_55488, undefined, t121627, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t121628 = Value(function(w8828, "", 0, {c2_55481, Value(side7_55499), st4_55489, time_55484, P14_55486, snow2_55497}, 2)); f8819(Value(11.0), t121628, Value(f8820(0.5, 0.56, undefined, st4_55489)), c2_55481, x_55479, m3_55480, at14_55487); });
}
if (less(({ const Value t121629[] = {Value(6.0)}; call(h4_55488, undefined, t121629, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t121631 = Value(function(w8829, "", 0, {c2_55481, P14_55486, h4_55488, self}, 2)); f8819(Value(9.4), t121631, ({ const Value t121630[] = {get(here3_55482, NM(2776), SITE(81881)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t121630, uint32_t(3)); }), c2_55481, x_55479, m3_55480, at14_55487); });
}
return undefined;
}
// P14 46562
Value w8817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55477 = c.fn->held_()[0]; const Value y_55478 = c.fn->held_()[1];  Value col_55500 = c[0]; Value a2_55501 = c[1]; 
return ({ const Value t121632 = self; ({ const Value t121633[] = {K_55477, get(y_55478, NM(88), SITE(81882)), col_55500, a2_55501}; invoke(t121632, NM(237), SITE(81883), t121633, uint32_t(4)); }); });
}
// off3 46571
double f8820(double a2_55506, double b_55507, Value v_55508, Value st4_55489) { Globals& G = *now_; if (missing(v_55508)) v_55508 = st4_55489; 
return (1.0 - num(({ const Value t121647[] = {v_55508, Value(a2_55506), Value(b_55507)}; call(G.ease_28, undefined, t121647, uint32_t(3)); })));
}
// function 46747
Value w8829(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_55481 = c.fn->held_()[0]; const Value P14_55486 = c.fn->held_()[1]; const Value h4_55488 = c.fn->held_()[2];   
return ({ const Value t121880 = self; ({ const Value t121881[] = {c2_55481, P14_55486, ({ const Value t121882[] = {Value(7.0)}; call(h4_55488, undefined, t121882, uint32_t(1)); }), Value(0.0)}; invoke(t121880, NM(2149), SITE(82024), t121881, uint32_t(4)); }); });
}
// arc 48165
Value w8944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56673 = c[0]; Value b_56674 = c[1]; Value r_56675 = c[2]; Value u_56676 = c[3]; Value v_56677 = c[4]; Value s2_56678 = c[5]; Value w_56679 = c[6]; 
Value x_56680 = get(self, NM(0), SITE(83888));
(void)({ const Value t124069 = x_56680; invoke(t124069, NM(141), SITE(83889), nullptr, uint32_t(0)); });
(void)({ const Value t124070 = x_56680; ({ const Value t124071[] = {a2_56673, b_56674, r_56675, u_56676, v_56677}; invoke(t124070, NM(158), SITE(83890), t124071, uint32_t(5)); }); });
(void)({ const Value t124072 = self; ({ const Value t124073[] = {s2_56678, w_56679}; invoke(t124072, NM(205), SITE(83891), t124073, uint32_t(2)); }); });
return undefined;
}
// function 48861
Value w9028(const Call& c) { (void)c;   const Value p_56981 = c.fn->held_()[0];  const Value t124999 = listOf(c[0]); Value a2_56982 = element(t124999, 0.0); Value r_56983 = element(t124999, 1.0); 
(void)({ const Value t125000 = p_56981; ({ const Value t125001[] = {a2_56982, Value((-num(r_56983))), Value(0.028), Value((num(r_56983) * 2.0)), TX(3900)}; invoke(t125000, NM(108), SITE(84409), t125001, uint32_t(5)); }); });
(void)({ const Value t125002 = p_56981; ({ const Value t125003[] = {listed({listed({add(a2_56982, Value(0.009)), Value((-num(r_56983)))}), listed({add(a2_56982, Value(0.009)), r_56983})}), TX(1619), Value(0.004)}; invoke(t125002, NM(168), SITE(84410), t125003, uint32_t(3)); }); });
(void)({ const Value t125004 = p_56981; ({ const Value t125005[] = {listed({listed({add(a2_56982, Value(0.019)), Value((-num(r_56983)))}), listed({add(a2_56982, Value(0.019)), r_56983})}), TX(1619), Value(0.004)}; invoke(t125004, NM(168), SITE(84411), t125005, uint32_t(3)); }); });
return undefined;
}
// function 49051
Value w9049(const Call& c) { (void)c;   const Value hx7_57018 = c.fn->held_()[0]; const Value G15_57014 = c.fn->held_()[1]; const Value hy2_57019 = c.fn->held_()[2]; const Value f3_57022 = c.fn->held_()[3];  Value p2_57023 = c[0]; 
return ({ const Value t125072 = p2_57023; ({ const Value t125073[] = {Value((-num(hx7_57018))), Value((num(get(G15_57014, NM(108), SITE(84442))) - num(hy2_57019))), f3_57022}; invoke(t125072, NM(410), SITE(84443), t125073, uint32_t(3)); }); });
}
// function 49858
Value w9110(const Call& c) { (void)c;     Value v_57272 = c[0]; 
return Value((num(v_57272) * 0.95));
}
// villa 56210
Value w9262(const Call& c) { Globals& G = *now_; (void)c;     Value K_58107 = c[0]; Value i_58108 = c[1]; Value T4_58109 = c[2]; 
Value A3_58110 = ({ const Value t127178[] = {K_58107, i_58108, T4_58109, Value(20.0)}; call(G.across_1610, undefined, t127178, uint32_t(4)); });
if (!truthy(A3_58110)) {
return undefined;
}
Value P14_58111 = ({ const Value t127179[] = {K_58107, ({ Obj* t127180 = object(2); copyInto(t127180, get(A3_58110, NM(811), SITE(85756))); t127180->put(NM(200), Value((num(get(get(A3_58110, NM(811), SITE(85757)), NM(200), SITE(85758))) * 1.15))); Value{t127180}; }), made(SHAPE(177), {Value((less(({ const Value t127181 = T4_58109; ({ const Value t127182[] = {Value(1.0)}; invoke(t127181, NM(108), SITE(85759), t127182, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1615, undefined, t127179, uint32_t(3)); }); Value q2_58112 = ({ Value t127185 = G.SKIN4_1605; element(t127185, double(i32((num(({ const Value t127183 = T4_58109; ({ const Value t127184[] = {Value(2.0)}; invoke(t127183, NM(108), SITE(85760), t127184, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_58113 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t127186 = P14_58111; ({ const Value t127187[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1607}; invoke(t127186, NM(212), SITE(85761), t127187, uint32_t(5)); }); });
(void)({ const Value t127188 = P14_58111; ({ const Value t127189[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t127188, NM(212), SITE(85762), t127189, uint32_t(5)); }); });
(void)({ const Value t127190 = P14_58111; ({ const Value t127191[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_58113, Value(Jmax(1.0, (0.8 * num(get(P14_58111, NM(200), SITE(85763))))))}; invoke(t127190, NM(213), SITE(85764), t127191, uint32_t(3)); }); });
(void)({ const Value t127192 = P14_58111; ({ const Value t127193[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_58112}; invoke(t127192, NM(212), SITE(85765), t127193, uint32_t(5)); }); });
(void)({ const Value t127194 = P14_58111; ({ const Value t127195[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_58108, NM(86), SITE(85766))}; invoke(t127194, NM(222), SITE(85767), t127195, uint32_t(9)); }); });
(void)({ const Value t127196 = P14_58111; ({ const Value t127197[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_58108, NM(86), SITE(85768)), Value(3.0))}; invoke(t127196, NM(222), SITE(85769), t127197, uint32_t(9)); }); });
(void)({ const Value t127198 = P14_58111; ({ const Value t127199[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_58108, NM(86), SITE(85770)), Value(4.0))}; invoke(t127198, NM(222), SITE(85771), t127199, uint32_t(9)); }); });
(void)({ const Value t127200 = P14_58111; ({ const Value t127201[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t127202 = P14_58111; ({ const Value t127203[] = {G.TERRA_1606}; invoke(t127202, NM(217), SITE(85772), t127203, uint32_t(1)); }); })}; invoke(t127200, NM(211), SITE(85773), t127201, uint32_t(2)); }); });
(void)({ const Value t127204 = P14_58111; ({ const Value t127205[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_58112}; invoke(t127204, NM(212), SITE(85774), t127205, uint32_t(5)); }); });
(void)({ const Value t127206 = P14_58111; ({ const Value t127207[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t127208 = P14_58111; ({ const Value t127209[] = {G.TERRA_1606}; invoke(t127208, NM(217), SITE(85775), t127209, uint32_t(1)); }); })}; invoke(t127206, NM(211), SITE(85776), t127207, uint32_t(2)); }); });
{ double e_58114 = 0.0;
for (; (e_58114 < 5.0); (e_58114 = (e_58114 + 1.0))) {
(void)({ const Value t127211 = P14_58111; ({ const Value t127212[] = {listed({listed({Value(((-7.0) + (e_58114 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_58114 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_58114 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_58114 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_58114 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t127211, NM(211), SITE(85777), t127212, uint32_t(3)); }); });
} }
(void)({ const Value t127213 = P14_58111; ({ const Value t127214[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_58113, Value(1.0)}; invoke(t127213, NM(213), SITE(85778), t127214, uint32_t(3)); }); });
for (Walk t127215(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t127215.next();) { const Value t127216 = listOf(t127215.now()); Value a2_58115 = element(t127216, 0.0); Value h4_58116 = element(t127216, 1.0);
(void)({ const Value t127217[] = {P14_58111, a2_58115, Value(7.0), h4_58116, Value(double(i32(num(a2_58115)) & i32(3.0)))}; call(G.cypress_1613, undefined, t127217, uint32_t(5)); });
}
for (Walk t127218(listed({Value((-25.0)), Value(24.0)})); t127218.next();) { Value a2_58117 = t127218.now();
(void)({ const Value t127219[] = {P14_58111, a2_58117, Value(8.0), Value(9.0), Value(double(i32(num(a2_58117)) & i32(7.0)))}; call(G.palm_1614, undefined, t127219, uint32_t(5)); });
}
(void)({ const Value t127220 = P14_58111; ({ const Value t127221[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(72), Value(1.0)}; invoke(t127220, NM(229), SITE(85779), t127221, uint32_t(5)); }); });
(void)({ const Value t127222 = P14_58111; ({ const Value t127223[] = {Value(56.0), Value(0.0), Value(23.0), TX(72), Value(3.0)}; invoke(t127222, NM(229), SITE(85780), t127223, uint32_t(5)); }); });
(void)({ const Value t127224 = P14_58111; ({ const Value t127225[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t127224, NM(220), SITE(85781), t127225, uint32_t(3)); }); });
{ double e_58118 = 0.0;
for (; (e_58118 < 8.0); (e_58118 = (e_58118 + 1.0))) {
(void)({ const Value t127227 = P14_58111; ({ const Value t127228[] = {Value(((-42.0) + (e_58118 * 12.0))), Value(6.0), Value(1.5), G.WARM3_276, Value(0.9)}; invoke(t127227, NM(225), SITE(85782), t127228, uint32_t(5)); }); });
} }
(void)({ const Value t127229[] = {K_58107, P14_58111, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_287, undefined, t127229, uint32_t(6)); });
return undefined;
}
// isola 56303
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_58149 = c[0]; Value i_58150 = c[1]; Value T4_58151 = c[2]; 
Value R3_58152 = ({ const Value t127344[] = {K_58149}; call(G.river3_1604, undefined, t127344, uint32_t(1)); });
if (!truthy(R3_58152)) {
return undefined;
}
Value B12_58153 = ({ const Value t127345[] = {get(K_58149, NM(101), SITE(85852)), get(i_58150, NM(64), SITE(85853))}; call(G.far2_359, undefined, t127345, uint32_t(2)); }); double z_58154 = Jmin(470.0, (num(B12_58153) * (0.5 + (0.14 * num(({ const Value t127346 = T4_58151; ({ const Value t127347[] = {Value(6.0)}; invoke(t127346, NM(108), SITE(85854), t127347, uint32_t(1)); }); }))))));
if ((less(B12_58153, Value(420.0), 0) || ({ Value t127350 = ({ const Value t127348 = get(K_58149, NM(63), SITE(85855)); ({ const Value t127349[] = {get(i_58150, NM(64), SITE(85856)), Value(z_58154)}; invoke(t127348, NM(6), SITE(85857), t127349, uint32_t(2)); }); }); less(t127350, Value((num(get(R3_58152, NM(401), SITE(85858))) - 1.0)), 1); }))) {
return undefined;
}
double m3_58155 = ({ Value t127351 = get(K_58149, NM(166), SITE(85859)); (num(t127351) / num(add(Value(z_58154), get(K_58149, NM(257), SITE(85860))))); }); Value P14_58156 = ({ const Value t127352[] = {K_58149, ({ Obj* t127353 = object(4); copyInto(t127353, T4_58151); t127353->put(NM(90), ({ const Value t127354 = K_58149; ({ const Value t127355[] = {get(i_58150, NM(64), SITE(85861)), Value(z_58154)}; invoke(t127354, NM(268), SITE(85862), t127355, uint32_t(2)); }); })); t127353->put(NM(33), ({ const Value t127356 = K_58149; ({ const Value t127357[] = {get(R3_58152, NM(401), SITE(85863)), Value(z_58154)}; invoke(t127356, NM(269), SITE(85864), t127357, uint32_t(2)); }); })); t127353->put(NM(200), Value(m3_58155)); Value{t127353}; }), made(SHAPE(1532), {Value((less(({ const Value t127358 = T4_58151; ({ const Value t127359[] = {Value(1.0)}; invoke(t127358, NM(108), SITE(85865), t127359, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1615, undefined, t127352, uint32_t(3)); });
(void)({ const Value t127360 = P14_58156; ({ const Value t127361[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1607}; invoke(t127360, NM(211), SITE(85866), t127361, uint32_t(2)); }); });
(void)({ const Value t127362 = P14_58156; ({ const Value t127363[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t127362, NM(212), SITE(85867), t127363, uint32_t(5)); }); });
(void)({ const Value t127364 = P14_58156; ({ const Value t127365[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_58150, NM(86), SITE(85868))}; invoke(t127364, NM(222), SITE(85869), t127365, uint32_t(9)); }); });
(void)({ const Value t127366 = P14_58156; ({ const Value t127367[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t127368 = P14_58156; ({ const Value t127369[] = {G.TERRA_1606}; invoke(t127368, NM(217), SITE(85870), t127369, uint32_t(1)); }); })}; invoke(t127366, NM(211), SITE(85871), t127367, uint32_t(2)); }); });
(void)({ const Value t127370 = P14_58156; ({ const Value t127371[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t127370, NM(212), SITE(85872), t127371, uint32_t(5)); }); });
(void)({ const Value t127372 = P14_58156; ({ const Value t127373[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t127374 = P14_58156; ({ const Value t127375[] = {G.TERRA_1606}; invoke(t127374, NM(217), SITE(85873), t127375, uint32_t(1)); }); })}; invoke(t127372, NM(211), SITE(85874), t127373, uint32_t(2)); }); });
{ double e_58157 = 0.0;
for (; (e_58157 < 5.0); (e_58157 = (e_58157 + 1.0))) {
(void)({ const Value t127377 = P14_58156; ({ const Value t127378[] = {Value((20.0 + (e_58157 * 8.0))), Value((3.0 + (e_58157 * 5.0))), Value((84.0 - (e_58157 * 16.0))), Value(5.0), (truthy(double(i32(e_58157) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t127377, NM(212), SITE(85875), t127378, uint32_t(5)); }); });
} }
{ double e_58158 = 0.0;
for (; (e_58158 < 9.0); (e_58158 = (e_58158 + 1.0))) {
if (!(e_58158 == 4.0)) {
(void)({ const Value t127380[] = {P14_58156, Value((24.0 + (e_58158 * 9.4))), Value((6.0 + (({ double t127381 = e_58158; Jmin(t127381, (8.0 - e_58158)); }) * 5.0))), Value(9.0), Value(e_58158)}; call(G.cypress_1613, undefined, t127380, uint32_t(5)); });
}
} }
(void)({ const Value t127382 = P14_58156; ({ const Value t127383[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t127382, NM(212), SITE(85876), t127383, uint32_t(5)); }); });
(void)({ const Value t127384 = P14_58156; ({ const Value t127385[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(72), Value(1.0)}; invoke(t127384, NM(229), SITE(85877), t127385, uint32_t(5)); }); });
(void)({ const Value t127386 = P14_58156; ({ const Value t127387[] = {Value(4.0), Value(3.0), Value(20.0), TX(72), Value(2.0)}; invoke(t127386, NM(229), SITE(85878), t127387, uint32_t(5)); }); });
(void)({ const Value t127388 = P14_58156; ({ const Value t127389[] = {Value(12.0), Value(3.0), Value(14.0), TX(72), Value(4.0)}; invoke(t127388, NM(229), SITE(85879), t127389, uint32_t(5)); }); });
(void)({ const Value t127390 = P14_58156; ({ const Value t127391[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t127390, NM(220), SITE(85880), t127391, uint32_t(3)); }); });
(void)({ const Value t127392[] = {K_58149, P14_58156, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_287, undefined, t127392, uint32_t(5)); });
return undefined;
}
// function 56427
Value w9277(const Call& c) { (void)c;   const Value x_58225 = c.fn->held_()[0];  Value q2_58227 = c[0]; 
return Value(equal(element(q2_58227, 0.0), x_58225));
}
// function 56547
Value w9288(const Call& c) { Globals& G = *now_; (void)c;   const Value d_58301 = c.fn->held_()[0]; const Value i_58286 = c.fn->held_()[1]; const double deep4_58306 = num(c.fn->held_()[2]); const double h4_58295 = num(c.fn->held_()[3]);  const Value t127899 = listOf(c[0]); Value x_58318 = element(t127899, 0.0); Value y_58319 = element(t127899, 1.0); Value e_58320 = c[1]; 
return listed({add(x_58318, Value(({ double t127901 = (num(d_58301) * 4.0); (t127901 * (num(({ const Value t127900[] = {get(i_58286, NM(86), SITE(86177)), e_58320, add(d_58301, Value(11.0))}; call(G.hash_29, undefined, t127900, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_58319) - ((deep4_58306 * (0.25 + (0.9 * num(({ const Value t127902[] = {get(i_58286, NM(86), SITE(86178)), e_58320, add(d_58301, Value(12.0))}; call(G.hash_29, undefined, t127902, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_58319))) / h4_58295)))), Jmin(num(y_58319), (-20.0))))});
}
// mat5 57365
Value f9380(Value q2_58839, Value a2_58840, Value css11_58834, Value mixc14_58835, Value K_58832, Value z_58833, Value L3_58836, double dark4_58837) { if (missing(a2_58840)) a2_58840 = Value(1.0); 
return ({ const Value t129208[] = {({ const Value t129209[] = {({ const Value t129210 = K_58832; ({ const Value t129211[] = {z_58833, ({ const Value t129212 = L3_58836; ({ const Value t129213[] = {q2_58839}; invoke(t129212, NM(237), SITE(86995), t129213, uint32_t(1)); }); })}; invoke(t129210, NM(256), SITE(86996), t129211, uint32_t(2)); }); }), get(L3_58836, NM(63), SITE(86997)), Value(dark4_58837)}; call(mixc14_58835, undefined, t129209, uint32_t(3)); }), a2_58840}; call(css11_58834, undefined, t129208, uint32_t(2)); });
}
Value w9380(const Call& c) { (void)c; const Value css11_58834 = c.fn->held_()[0]; const Value mixc14_58835 = c.fn->held_()[1]; const Value K_58832 = c.fn->held_()[2]; const Value z_58833 = c.fn->held_()[3]; const Value L3_58836 = c.fn->held_()[4]; const double dark4_58837 = num(c.fn->held_()[5]); return Value(f9380(c[0], c[1], css11_58834, mixc14_58835, K_58832, z_58833, L3_58836, dark4_58837)); }
// creosote 59031
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59587 = c[0]; 
Value m3_59588 = Value(array());
{ double i_59589 = 0.0;
for (; (i_59589 < 9.0); (i_59589 = (i_59589 + 1.0))) {
{
double a2_59590 = ({ double t130687 = ((-1.05) + ((2.1 * i_59589) / 8.0)); (t130687 + (0.14 * (num(({ const Value t130686[] = {s2_59587, Value(i_59589)}; call(G.hash_29, undefined, t130686, uint32_t(2)); })) - 0.5))); }); double L3_59591 = (0.7 + (0.3 * num(({ const Value t130688[] = {s2_59587, Value(i_59589), Value(2.0)}; call(G.hash_29, undefined, t130688, uint32_t(3)); })))); double x_59592 = (std::sin(a2_59590) * L3_59591); double y_59593 = (std::cos(a2_59590) * L3_59591);
(void)({ const Value t130689 = m3_59588; ({ const Value t130690[] = {({ const Value t130691[] = {Value(0.0), Value(0.0), Value((x_59592 * 0.9)), Value((y_59593 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1739, undefined, t130691, uint32_t(6)); })}; invoke(t130689, NM(5), SITE(87912), t130690, uint32_t(1)); }); });
for (Walk t130692(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t130692.next();) { const Value t130693 = listOf(t130692.now()); Value u_59594 = element(t130693, 0.0); Value r_59595 = element(t130693, 1.0);
(void)({ const Value t130694 = m3_59588; ({ const Value t130695[] = {({ const Value t130696[] = {add(s2_59587, Value(i_59589)), Value(({ double t130698 = (x_59592 * num(u_59594)); (t130698 + (0.05 * (num(({ const Value t130697[] = {s2_59587, Value(i_59589), Value(double(i32((5.0 + (num(u_59594) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t130697, uint32_t(3)); })) - 0.5))); })), Value((y_59593 * num(u_59594))), Value((num(r_59595) * (0.8 + (0.5 * num(({ const Value t130699[] = {s2_59587, Value(i_59589), Value(3.0)}; call(G.hash_29, undefined, t130699, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1746, undefined, t130696, uint32_t(5)); })}; invoke(t130694, NM(5), SITE(87913), t130695, uint32_t(1)); }); });
}
}
} }
return ({ const Value t130700[] = {({ const Value t130701[] = {m3_59588}; call(G.many_1737, undefined, t130701, uint32_t(1)); }), Value(0.8)}; call(G.low3_1738, undefined, t130700, uint32_t(2)); });
}
// hoodoos 62765
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K_61001 = c[0]; Value i_61002 = c[1]; Value T4_61003 = c[2]; 
Value P14_61004 = ({ const Value t134219[] = {K_61001, T4_61003}; call(G.kit3_1880, undefined, t134219, uint32_t(2)); }); Value s2_61005 = get(i_61002, NM(86), SITE(90075)); double n3_61006 = 11.0;
(void)({ const Value t134220 = P14_61004; ({ const Value t134221[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t134222 = K_61001; ({ const Value t134223[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t134222, NM(253), SITE(90076), t134223, uint32_t(2)); }); })}; invoke(t134220, NM(211), SITE(90077), t134221, uint32_t(2)); }); });
Value l_61007 = ({ const Value t134226 = ({ const Value t134224 = global(NM(136), SITE(90078)); ({ const Value t134225[] = {made(SHAPE(10), {Value(n3_61006)}), Value(function(w9854, "", 2, {s2_61005}, 2))}; invoke(t134224, NM(80), SITE(90079), t134225, uint32_t(2)); }); }); ({ const Value t134227[] = {Value(function(w9855, "", 2, {}, 2))}; invoke(t134226, NM(21), SITE(90080), t134227, uint32_t(1)); }); });
for (Walk t134228(l_61007); t134228.next();) { const Value t134229 = listOf(t134228.now()); Value a2_61012 = element(t134229, 0.0); Value h4_61013 = element(t134229, 1.0); Value w_61014 = element(t134229, 2.0); Value e_61015 = element(t134229, 3.0);
{
Value L3_61016 = Value(array()); Value R3_61017 = Value(array()); double k_61018 = 6.0;
{ double q2_61019 = 0.0;
for (; (q2_61019 <= k_61018); (q2_61019 = (q2_61019 + 1.0))) {
{
double u_61020 = (q2_61019 / k_61018); double t_61021 = (num(w_61014) * ((0.62 - (0.26 * u_61020)) + (0.16 * std::sin(num(add(Value((q2_61019 * 2.3)), e_61015))))));
(void)({ const Value t134231 = L3_61016; ({ const Value t134232[] = {listed({Value((num(a2_61012) - t_61021)), Value((num(h4_61013) * u_61020))})}; invoke(t134231, NM(5), SITE(90081), t134232, uint32_t(1)); }); });
(void)({ const Value t134233 = R3_61017; ({ const Value t134234[] = {listed({add(a2_61012, Value(t_61021)), Value((num(h4_61013) * u_61020))})}; invoke(t134233, NM(5), SITE(90082), t134234, uint32_t(1)); }); });
}
} }
(void)({ const Value t134235[] = {K_61001, P14_61004, ({ Arr* t134236 = array(2); spread(t134236, L3_61016); spread(t134236, ({ const Value t134237 = R3_61017; invoke(t134237, NM(187), SITE(90083), nullptr, uint32_t(0)); })); Value{t134236}; }), ({ Value t134238 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t134238, Jmod(num(e_61015), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1892, undefined, t134235, uint32_t(6)); });
(void)({ const Value t134239 = P14_61004; ({ const Value t134240[] = {listed({listed({add(a2_61012, Value((num(w_61014) * 0.1))), Value(0.0)}), listed({add(a2_61012, Value((num(w_61014) * 0.1))), h4_61013}), listed({add(a2_61012, Value((num(w_61014) * 0.36))), h4_61013}), listed({add(a2_61012, Value((num(w_61014) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t134239, NM(218), SITE(90084), t134240, uint32_t(2)); }); });
(void)({ const Value t134241 = P14_61004; ({ const Value t134242[] = {listed({listed({Value((num(a2_61012) - (num(w_61014) * 0.7))), h4_61013}), listed({Value((num(a2_61012) - (num(w_61014) * 0.6))), add(h4_61013, Value((num(w_61014) * 0.5)))}), listed({a2_61012, add(h4_61013, Value((num(w_61014) * 0.74)))}), listed({add(a2_61012, Value((num(w_61014) * 0.66))), add(h4_61013, Value((num(w_61014) * 0.46)))}), listed({add(a2_61012, Value((num(w_61014) * 0.74))), h4_61013})}), ({ const Value t134243 = K_61001; ({ const Value t134244[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t134243, NM(253), SITE(90085), t134244, uint32_t(2)); }); })}; invoke(t134241, NM(211), SITE(90086), t134242, uint32_t(2)); }); });
}
}
return undefined;
}
// function 62836
Value w9862(const Call& c) { (void)c;     Value __61059 = c[0]; Value e_61060 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_61060) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_61060) * 0.62)))})});
}
// radarhill 63515
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_61432 = c[0]; Value i_61433 = c[1]; Value T4_61434 = c[2]; 
Value P14_61435 = ({ const Value t135513[] = {K_61432, T4_61434, made(SHAPE(1233), {({ const Value t135514 = K_61432; ({ const Value t135515[] = {Value(0.7), get(T4_61434, NM(200), SITE(90886))}; invoke(t135514, NM(356), SITE(90887), t135515, uint32_t(2)); }); }), Value((less(({ const Value t135516 = T4_61434; ({ const Value t135517[] = {Value(1.0)}; invoke(t135516, NM(108), SITE(90888), t135517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135513, uint32_t(3)); });
(void)({ const Value t135518 = P14_61435; ({ const Value t135519[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t135520 = K_61432; ({ const Value t135521[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t135520, NM(253), SITE(90889), t135521, uint32_t(2)); }); })}; invoke(t135518, NM(211), SITE(90890), t135519, uint32_t(2)); }); });
(void)({ const Value t135522 = P14_61435; ({ const Value t135523[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t135522, NM(218), SITE(90891), t135523, uint32_t(2)); }); });
for (Walk t135524(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t135524.next();) { const Value t135525 = listOf(t135524.now()); Value a2_61437 = element(t135525, 0.0); Value b_61438 = element(t135525, 1.0); Value r_61439 = element(t135525, 2.0);
{
(void)({ const Value t135526 = P14_61435; ({ const Value t135527[] = {Value((num(a2_61437) - (num(r_61439) * 0.7))), Value((num(b_61438) - 3.0)), Value((num(r_61439) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t135526, NM(212), SITE(90892), t135527, uint32_t(5)); }); });
(void)({ const Value t135528 = P14_61435; ({ const Value t135529[] = {a2_61437, add(add(b_61438, Value((num(r_61439) * 0.7))), Value(2.0)), r_61439, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t135528, NM(215), SITE(90893), t135529, uint32_t(4)); }); });
Value l_61440 = Value(array());
{ double e_61441 = 1.0;
for (; (e_61441 < 4.0); (e_61441 = (e_61441 + 1.0))) {
(void)({ const Value t135531 = l_61440; ({ const Value t135532[] = {listed({listed({Value((num(a2_61437) - (num(r_61439) * std::sin((e_61441 * 0.785))))), ({ Value t135533 = add(add(b_61438, Value((num(r_61439) * 0.7))), Value(2.0)); add(t135533, Value((num(r_61439) * std::cos((e_61441 * 0.785))))); })}), listed({add(a2_61437, Value((num(r_61439) * std::sin((e_61441 * 0.785))))), ({ Value t135534 = add(add(b_61438, Value((num(r_61439) * 0.7))), Value(2.0)); add(t135534, Value((num(r_61439) * std::cos((e_61441 * 0.785))))); })})})}; invoke(t135531, NM(5), SITE(90894), t135532, uint32_t(1)); }); });
} }
(void)({ const Value t135535 = P14_61435; ({ const Value t135536[] = {l_61440, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t135535, NM(213), SITE(90895), t135536, uint32_t(3)); }); });
(void)({ const Value t135537 = P14_61435; ({ const Value t135538[] = {a2_61437, add(add(b_61438, Value((num(r_61439) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t135537, NM(225), SITE(90896), t135538, uint32_t(4)); }); });
}
}
double w_61436 = std::cos((num(get(K_61432, NM(105), SITE(90897))) * 0.5));
(void)({ const Value t135539 = P14_61435; ({ const Value t135540[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_61435, NM(205), SITE(90898)), Value(1.2)}; invoke(t135539, NM(213), SITE(90899), t135540, uint32_t(3)); }); });
(void)({ const Value t135541 = P14_61435; ({ const Value t135542[] = {listed({listed({Value((46.0 - (6.0 * w_61436))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_61436))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_61436))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_61436))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t135541, NM(211), SITE(90900), t135542, uint32_t(2)); }); });
return undefined;
}
// fossilhall 63703
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K_61556 = c[0]; Value i_61557 = c[1]; Value T4_61558 = c[2]; 
Value P14_61559 = ({ const Value t135850[] = {K_61556, T4_61558}; call(G.kit3_1880, undefined, t135850, uint32_t(2)); }); Value q2_61560 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t135851 = P14_61559; ({ const Value t135852[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_61560}; invoke(t135851, NM(212), SITE(91056), t135852, uint32_t(5)); }); });
(void)({ const Value t135853 = P14_61559; ({ const Value t135854[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t135853, NM(212), SITE(91057), t135854, uint32_t(5)); }); });
(void)({ const Value t135855 = P14_61559; ({ const Value t135856[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t135857 = K_61556; ({ const Value t135858[] = {({ const Value t135859 = K_61556; ({ const Value t135860[] = {({ const Value t135861 = get(K_61556, NM(154), SITE(91058)); ({ const Value t135862[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t135861, NM(237), SITE(91059), t135862, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t135863 = get(K_61556, NM(154), SITE(91060)); ({ const Value t135864[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t135863, NM(81), SITE(91061), t135864, uint32_t(4)); }); }))))}; invoke(t135859, NM(199), SITE(91062), t135860, uint32_t(3)); }); })}; invoke(t135857, NM(198), SITE(91063), t135858, uint32_t(1)); }); })}; invoke(t135855, NM(211), SITE(91064), t135856, uint32_t(2)); }); });
(void)({ const Value t135865 = P14_61559; ({ const Value t135866[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t135865, NM(212), SITE(91065), t135866, uint32_t(5)); }); });
Value b_61561 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t135867 = P14_61559; ({ const Value t135868[] = {({ Arr* t135869 = array(4); t135869->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t135869->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t135869->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t135869, ({ const Value t135870 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135871[] = {Value(function(w9935, "", 1, {}, 2))}; invoke(t135870, NM(41), SITE(91066), t135871, uint32_t(1)); }); })); Value{t135869}; }), b_61561, Value(Jmax(1.4, (0.3 * num(get(P14_61559, NM(200), SITE(91067))))))}; invoke(t135867, NM(213), SITE(91068), t135868, uint32_t(3)); }); });
(void)({ const Value t135872 = P14_61559; ({ const Value t135873[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_61561, Value(false)}; invoke(t135872, NM(211), SITE(91069), t135873, uint32_t(3)); }); });
(void)({ const Value t135874 = P14_61559; ({ const Value t135875[] = {({ const Value t135876 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t135877[] = {Value(function(w9936, "", 1, {}, 2))}; invoke(t135876, NM(41), SITE(91070), t135877, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t135874, NM(213), SITE(91071), t135875, uint32_t(3)); }); });
(void)({ const Value t135878 = P14_61559; ({ const Value t135879[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_61557, NM(86), SITE(91072))}; invoke(t135878, NM(222), SITE(91073), t135879, uint32_t(9)); }); });
(void)({ const Value t135880 = P14_61559; ({ const Value t135881[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t135880, NM(212), SITE(91074), t135881, uint32_t(5)); }); });
(void)({ const Value t135882 = P14_61559; ({ const Value t135883[] = {TX(7507), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t135882, NM(60), SITE(91075), t135883, uint32_t(5)); }); });
(void)({ const Value t135884 = P14_61559; ({ const Value t135885[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t135884, NM(213), SITE(91076), t135885, uint32_t(3)); }); });
(void)({ const Value t135886 = P14_61559; ({ const Value t135887[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t135886, NM(211), SITE(91077), t135887, uint32_t(2)); }); });
(void)({ const Value t135888 = K_61556; ({ const Value t135889[] = {made(SHAPE(430), {TX(7491), Value((num(get(i_61557, NM(64), SITE(91078))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7492), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_61557, NM(88), SITE(91079))) - 1.0)), Value(function(w9937, "", 1, {K_61556, i_61557}, 2))}; invoke(t135888, NM(1455), SITE(91080), t135889, uint32_t(3)); }); });
(void)({ const Value t135890[] = {K_61556, i_61557, Value((num(get(i_61557, NM(88), SITE(91081))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1595), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1595), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1595), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1540), {Value((-1.0)), Value(2.0), TX(298)})})})}; call(G.people3_1886, undefined, t135890, uint32_t(4)); });
return undefined;
}
// function 63710
Value w9935(const Call& c) { (void)c;     Value e_61562 = c[0]; 
return listed({listed({Value((1.0 + (num(e_61562) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_61562) * 0.8))), Value(2.4)})});
}
// function 63712
Value w9936(const Call& c) { (void)c;     Value a2_61563 = c[0]; 
return listed({listed({a2_61563, Value(0.0)}), listed({a2_61563, Value(7.0)})});
}
// beachchairs 64686
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K_62197 = c[0]; Value q2_62198 = c[1]; Value T4_62199 = c[2]; 
if (!truthy(({ const Value t137447[] = {K_62197, q2_62198}; call(G.byWater_1901, undefined, t137447, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t137448[] = {K_62197}; call(G.day7_1905, undefined, t137448, uint32_t(1)); })) || less(get(get(K_62197, NM(102), SITE(92093)), NM(83), SITE(92094)), Value(0.3), 1))) {
return undefined;
}
Value P14_62200 = f92(K_62197, T4_62199, undefined);
{ double e_62201 = 0.0;
for (; (e_62201 < 4.0); (e_62201 = (e_62201 + 1.0))) {
{
double a2_62202 = ((-4.0) + (e_62201 * 2.2));
(void)({ const Value t137450 = P14_62200; ({ const Value t137451[] = {listed({listed({listed({Value((a2_62202 - 0.44)), Value(0.42)}), listed({Value((a2_62202 + 0.26)), Value(0.34)}), listed({Value((a2_62202 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_62202 - 0.4)), Value(0.0)}), listed({Value((a2_62202 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_62202 + 0.3)), Value(0.0)}), listed({Value((a2_62202 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_62202 - 0.44)), Value(0.66)}), listed({Value((a2_62202 + 0.38)), Value(0.62)})})}), ({ Value t137452 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t137452, double(i32(e_62201) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_62199, NM(200), SITE(92095))))))}; invoke(t137450, NM(213), SITE(92096), t137451, uint32_t(3)); }); });
if (!(e_62201 == 2.0)) {
(void)({ const Value t137453[] = {K_62197, q2_62198, Value((a2_62202 + 0.06)), made(SHAPE(1634), {({ Value t137454 = listed({TX(1002), TX(857), TX(857), TX(1000)}); element(t137454, e_62201); }), ((e_62201 == 3.0) ? TX(805) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_62201) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_62201)}; call(G.doer_1908, undefined, t137453, uint32_t(5)); });
}
}
} }
return undefined;
}
// word 65210
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K_62549 = c[0]; Value P14_62550 = c[1]; Value t_62551 = c[2]; Value a2_62552 = c[3]; Value b_62553 = c[4]; Value h4_62554 = c[5]; Value col_62555 = c[6]; Value t138281 = c[7]; if (t138281.undef()) t138281 = Value(1.0); Value on13_62556 = t138281; 
return ({ const Value t138282[] = {K_62549, P14_62550, t_62551, a2_62552, b_62553, h4_62554, col_62555, on13_62556}; call(G.neonText_1734, undefined, t138282, uint32_t(8)); });
}
// species 66236
Value w10184(const Call& c) { (void)c;     Value r_62979 = c[0]; 
return (less(r_62979, Value(0.66), 0) ? listed({TX(1812), Value(0.4), Value(1.1)}) : (less(r_62979, Value(0.84), 0) ? listed({TX(7442), Value(2.0), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.2)})));
}
// function 66475
Value w10191(const Call& c) { (void)c;      
return Value(0.0);
}
// h4 66655
Value f10223(double n4_63195, Value s2_63189) { Globals& G = *now_; 
return ({ const Value t139726[] = {s2_63189, Value(n4_63195)}; call(G.hash_29, undefined, t139726, uint32_t(2)); });
}
// function 68806
Value w10472(const Call& c) { (void)c;   const double y_64370 = num(c.fn->held_()[0]);  Value a2_64384 = c[0]; 
return listed({listed({Value((num(a2_64384) * 0.62)), Value((y_64370 + 2.7))}), listed({Value((num(a2_64384) * 1.08)), Value(y_64370)})});
}
// function 69404
Value w10563(const Call& c) { Globals& G = *now_; (void)c;   const Value l_64664 = c.fn->held_()[0];  Value K_64665 = c[0]; Value q2_64666 = c[1]; Value T4_64667 = c[2]; 
double n3_64668 = (1.0 + double(i32(({ Value t143802 = ({ const Value t143800 = T4_64667; ({ const Value t143801[] = {Value(1.0)}; invoke(t143800, NM(108), SITE(95985), t143801, uint32_t(1)); }); }); (num(t143802) * (less(lengthOf(l_64664, SITE(95986)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_64669 = double(i32(({ Value t143805 = ({ const Value t143803 = T4_64667; ({ const Value t143804[] = {Value(2.0)}; invoke(t143803, NM(108), SITE(95987), t143804, uint32_t(1)); }); }); (num(t143805) * num(lengthOf(l_64664, SITE(95988)))); })) | i32(0.0));
{ double e_64670 = 0.0;
for (; (e_64670 < n3_64668); (e_64670 = (e_64670 + 1.0))) {
(void)({ const Value t143807 = G.draw2_2059; const Value t143808 = element(t143807, element(l_64664, ({ double t143809 = (k_64669 + e_64670); Jmod(t143809, num(lengthOf(l_64664, SITE(95989)))); }))); ({ const Value t143810[] = {({ Value t143813 = ({ Value t143811 = get(q2_64666, NM(64), SITE(95990)); add(t143811, Value(((e_64670 - ((n3_64668 - 1.0) / 2.0)) * 5.6))); }); Value t143814 = get(q2_64666, NM(88), SITE(95991)); double t143815 = double(i32(({ double t143812 = (num(get(q2_64666, NM(92), SITE(95992))) * 5.0); (t143812 + (e_64670 * 3.0)); })) & i32(65535.0)); f2587(K_64665, t143813, t143814, t143815, made(SHAPE(1714), {Value((-1.0))})); })}; call(t143808, t143807, t143810, uint32_t(1)); }); });
} }
return undefined;
}
// function 72046
Value w10737(const Call& c) { (void)c;   const Value a2_65975 = c.fn->held_()[0];  const Value t147413 = listOf(c[0]); Value x_65977 = element(t147413, 0.0); Value y_65978 = element(t147413, 1.0); 
return listed({({ Value t147414 = add(a2_65975, Value(0.1)); add(t147414, Value((num(x_65977) * 3.4))); }), Value((0.5 + (num(y_65978) * 3.2)))});
}
// toddy 72173
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66024 = c[0]; 
double b_66025 = ((num(({ const Value t147527[] = {s2_66024, Value(1.0)}; call(G.hash_29, undefined, t147527, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_66026 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_66025)), Value(0.4)}), listed({Value(((-0.013) + b_66025)), Value(0.84)}), listed({Value((0.013 + b_66025)), Value(0.84)}), listed({Value((0.012 + b_66025)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_66027 = listed({bark2_66026, ({ const Value t147528[] = {s2_66024, Value(b_66025), Value(0.87), Value(0.13)}; call(G.fan_2153, undefined, t147528, uint32_t(4)); }), ({ const Value t147529[] = {add(s2_66024, Value(3.0)), Value((b_66025 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2153, undefined, t147529, uint32_t(5)); }), ({ const Value t147530[] = {add(s2_66024, Value(5.0)), Value((b_66025 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2153, undefined, t147530, uint32_t(5)); })}); Value g_66028 = ({ const Value t147531[] = {m3_66027}; call(G.many3_2089, undefined, t147531, uint32_t(1)); });
(void)({ const Value t147532 = bark2_66026; set(g_66028, NM(195), t147532, SITE(98441)); t147532; });
(void)({ const double t147533 = 13.0; set(g_66028, NM(1403), Value(t147533), SITE(98442)); t147533; });
(void)({ const Value t147534 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_66025)), Value(0.74)}), listed({Value(((-0.12) + b_66025)), Value(0.8)}), listed({Value(((-0.11) + b_66025)), Value(0.92)}), listed({Value(b_66025), Value(1.0)}), listed({Value((0.11 + b_66025)), Value(0.92)}), listed({Value((0.12 + b_66025)), Value(0.8)}), listed({Value((0.012 + b_66025)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_66028, NM(312), t147534, SITE(98443)); t147534; });
return g_66028;
}
// coco 73942
Value w10861(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150133[] = {Value(7.0), ({ const Value t150134[] = {G.palm3_2095}; call(G.mid3_2104, undefined, t150134, uint32_t(1)); })}; call(G.set6_2087, undefined, t150133, uint32_t(2)); });
}
// boma 74624
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67201 = c[0]; Value i_67202 = c[1]; Value T4_67203 = c[2]; 
const Value t150840 = T4_67203; needObject(t150840); Value r_67204 = get(t150840, NM(108), SITE(100366)); Value P14_67205 = ({ const Value t150841[] = {K_67201, T4_67203}; call(G.P02_2187, undefined, t150841, uint32_t(2)); }); Value mud_67206 = ({ const Value t150842 = T4_67203; ({ const Value t150843[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t150842, NM(206), SITE(100367), t150843, uint32_t(1)); }); });
{ double e_67209 = 0.0;
for (; (e_67209 < 5.0); (e_67209 = (e_67209 + 1.0))) {
{
double a2_67210 = ({ double t150846 = ((-24.0) + (e_67209 * 11.0)); (t150846 + (2.0 * num(({ const Value t150845[] = {Value(e_67209)}; call(r_67204, undefined, t150845, uint32_t(1)); })))); });
(void)({ const Value t150847 = P14_67205; ({ const Value t150848[] = {listed({listed({Value(a2_67210), Value(0.0)}), listed({Value(a2_67210), Value(1.2), Value((a2_67210 + 0.8)), Value(1.5)}), listed({Value((a2_67210 + 3.0)), Value(1.9), Value((a2_67210 + 5.6)), Value(1.5)}), listed({Value((a2_67210 + 6.4)), Value(1.2), Value((a2_67210 + 6.4)), Value(0.0)})}), mud_67206}; invoke(t150847, NM(461), SITE(100368), t150848, uint32_t(2)); }); });
(void)({ const Value t150849 = P14_67205; ({ const Value t150850[] = {listed({listed({Value((a2_67210 + 2.4)), Value(0.0)}), listed({Value((a2_67210 + 2.4)), Value(1.1)}), listed({Value((a2_67210 + 3.2)), Value(1.1)}), listed({Value((a2_67210 + 3.2)), Value(0.0)})}), ({ const Value t150851[] = {K_67201, Value(0.6)}; call(G.shade6_2189, undefined, t150851, uint32_t(2)); })}; invoke(t150849, NM(211), SITE(100369), t150850, uint32_t(2)); }); });
if (less(get(T4_67203, NM(200), SITE(100370)), Value(3.0), 1)) {
(void)({ const Value t150852 = P14_67205; ({ const Value t150853[] = {listed({listed({listed({Value((a2_67210 + 0.4)), Value(0.7)}), listed({Value((a2_67210 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_67210 + 1.0)), Value(1.2)}), listed({Value((a2_67210 + 5.6)), Value(1.2)})})}), ({ const Value t150854[] = {K_67201, Value(0.12)}; call(G.shade6_2189, undefined, t150854, uint32_t(2)); }), Value(0.7)}; invoke(t150852, NM(213), SITE(100371), t150853, uint32_t(3)); }); });
}
}
} }
Value d_67207 = ({ const Value t150855[] = {K_67201, get(i_67202, NM(86), SITE(100372))}; call(G.day10_1982, undefined, t150855, uint32_t(2)); }); Value l_67208 = Value(array());
{ double e_67211 = 0.0;
for (; (e_67211 < 5.0); (e_67211 = (e_67211 + 1.0))) {
(void)({ const Value t150857 = K_67201; ({ const Value t150858[] = {((e_67211 == 3.0) ? TX(687) : TX(1147)), Value(({ double t150859 = (num(get(i_67202, NM(64), SITE(100373))) - 14.0); (t150859 + (e_67211 * 6.4)); })), Value((num(get(i_67202, NM(88), SITE(100374))) - 1.0)), made(SHAPE(1735), {Value((truthy(double(i32(e_67211) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_67211) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t150860 = get(K_67201, NM(105), SITE(100375)); add(t150860, Value(e_67211)); }), TX(7149), Value(double(i32(e_67211) & i32(3.0)))})}; invoke(t150857, NM(928), SITE(100376), t150858, uint32_t(4)); }); });
} }
{ double e_67212 = 0.0;
for (; (e_67212 < 40.0); (e_67212 = (e_67212 + 1.0))) {
{
double a2_67213 = ((-31.0) + (e_67212 * 1.6));
(void)({ const Value t150862 = l_67208; ({ const Value t150863[] = {listed({listed({Value(a2_67213), Value(0.0)}), listed({Value((a2_67213 + (1.3 * (num(({ const Value t150864[] = {get(i_67202, NM(86), SITE(100377)), Value(e_67212)}; call(G.hash_29, undefined, t150864, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t150865[] = {Value(e_67212), get(i_67202, NM(86), SITE(100378))}; call(G.hash_29, undefined, t150865, uint32_t(2)); })))))})}), listed({listed({Value((a2_67213 + 0.6)), Value(0.0)}), listed({Value((a2_67213 - 0.5)), Value(0.9)})})}; invoke(t150862, NM(5), SITE(100379), t150863, uint32_t(2)); }); });
}
} }
(void)({ const Value t150866 = P14_67205; ({ const Value t150867[] = {l_67208, ({ const Value t150868 = T4_67203; ({ const Value t150869[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t150868, NM(206), SITE(100380), t150869, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_67203, NM(200), SITE(100381))))))}; invoke(t150866, NM(213), SITE(100382), t150867, uint32_t(3)); }); });
(void)({ const Value t150870[] = {K_67201, d_67207, Value(function(w10905, "", 0, {K_67201, i_67202}, 2))}; call(G.show_1984, undefined, t150870, uint32_t(3)); });
if (less(get(get(K_67201, NM(154), SITE(100383)), NM(189), SITE(100384)), Value(0.01), 1)) {
(void)({ const Value t150871[] = {K_67201, Value((1.0 - num(d_67207))), Value(function(w10906, "", 0, {K_67201, P14_67205}, 2))}; call(G.show_1984, undefined, t150871, uint32_t(3)); });
}
return undefined;
}
// granaries 74812
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_67350 = c[0]; Value i_67351 = c[1]; Value T4_67352 = c[2]; 
const Value t151290 = T4_67352; needObject(t151290); Value r_67353 = get(t151290, NM(108), SITE(100594)); Value P14_67354 = ({ const Value t151291[] = {K_67350, T4_67352, ({ const Value t151292[] = {T4_67352}; call(G.flip_2190, undefined, t151292, uint32_t(1)); })}; call(G.P02_2187, undefined, t151291, uint32_t(3)); }); Value hat3_67355 = ({ const Value t151293 = T4_67352; ({ const Value t151294[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t151293, NM(206), SITE(100595), t151294, uint32_t(1)); }); });
{ Box* e_67356 = box(Value(0.0));
for (bool t151295 = false;; t151295 = true) { if (t151295) { e_67356 = box(e_67356->v); (e_67356->v = Value((num(e_67356->v) + 1.0)));
 } if (!less(e_67356->v, Value(4.0), 0)) break;
{
Value Q_67357 = ({ const Value t151296[] = {K_67350, ({ const Value t151297 = P14_67354; ({ const Value t151298[] = {Value(((-26.0) + (num(e_67356->v) * 17.0)))}; invoke(t151297, NM(90), SITE(100596), t151298, uint32_t(1)); }); }), ({ const Value t151299 = P14_67354; ({ const Value t151300[] = {Value(0.0)}; invoke(t151299, NM(207), SITE(100597), t151300, uint32_t(1)); }); }), get(T4_67352, NM(200), SITE(100598)), get(T4_67352, NM(204), SITE(100599))}; call(G.pen5_2079, undefined, t151296, uint32_t(5)); });
(void)({ Value t151305 = get(T4_67352, NM(206), SITE(100600)); Value t151306 = Value(function(w10923, "", 1, {r_67353, Value(reinterpret_cast<uint64_t>(e_67356), 0)}, 2)); double t151307 = (7.0 + (2.0 * num(({ const Value t151301[] = {e_67356->v}; call(r_67353, undefined, t151301, uint32_t(1)); })))); Value t151308 = add(Value(3.0), ({ const Value t151302[] = {add(e_67356->v, Value(5.0))}; call(r_67353, undefined, t151302, uint32_t(1)); })); f2775(K_67350, Q_67357, t151305, t151306, Value(t151307), t151308, ({ Value t151304 = G.MUD_2204; element(t151304, double(i32((num(({ const Value t151303[] = {add(e_67356->v, Value(10.0))}; call(r_67353, undefined, t151303, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_67359 = 0.0;
for (; (e_67359 < 8.0); (e_67359 = (e_67359 + 1.0))) {
{
double a2_67360 = ({ double t151311 = ((-30.0) + (e_67359 * 8.4)); (t151311 + (2.0 * num(({ const Value t151310[] = {Value((e_67359 + 20.0))}; call(r_67353, undefined, t151310, uint32_t(1)); })))); }); double h4_67361 = (2.6 + (1.4 * num(({ const Value t151312[] = {Value((e_67359 + 30.0))}; call(r_67353, undefined, t151312, uint32_t(1)); })))); double w_67362 = (1.3 + (0.3 * num(({ const Value t151313[] = {Value((e_67359 + 40.0))}; call(r_67353, undefined, t151313, uint32_t(1)); }))));
(void)({ const Value t151314 = P14_67354; ({ const Value t151315[] = {listed({listed({listed({Value((a2_67360 - (w_67362 * 0.7))), Value(0.0)}), listed({Value((a2_67360 - (w_67362 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_67360 + (w_67362 * 0.7))), Value(0.0)}), listed({Value((a2_67360 + (w_67362 * 0.7))), Value(0.5)})})}), ({ const Value t151316 = T4_67352; ({ const Value t151317[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t151316, NM(206), SITE(100601), t151317, uint32_t(1)); }); }), Value(1.6)}; invoke(t151314, NM(213), SITE(100602), t151315, uint32_t(3)); }); });
(void)({ const Value t151318 = P14_67354; ({ const Value t151319[] = {listed({listed({Value((a2_67360 - w_67362)), Value(0.4)}), listed({Value((a2_67360 - (w_67362 * 1.15))), Value((h4_67361 * 0.7)), Value((a2_67360 - (w_67362 * 0.8))), Value(h4_67361)}), listed({Value((a2_67360 + (w_67362 * 0.8))), Value(h4_67361)}), listed({Value((a2_67360 + (w_67362 * 1.15))), Value((h4_67361 * 0.7)), Value((a2_67360 + w_67362)), Value(0.4)})}), ({ const Value t151320 = T4_67352; ({ const Value t151321[] = {({ Value t151323 = G.MUD_2204; element(t151323, double(i32((num(({ const Value t151322[] = {Value((e_67359 + 50.0))}; call(r_67353, undefined, t151322, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151320, NM(206), SITE(100603), t151321, uint32_t(1)); }); })}; invoke(t151318, NM(461), SITE(100604), t151319, uint32_t(2)); }); });
(void)({ const Value t151324 = P14_67354; ({ const Value t151325[] = {listed({listed({Value((a2_67360 - (w_67362 * 1.3))), Value((h4_67361 - 0.3))}), listed({Value(a2_67360), Value((h4_67361 + 2.1))}), listed({Value((a2_67360 + (w_67362 * 1.3))), Value((h4_67361 - 0.3))})}), hat3_67355}; invoke(t151324, NM(211), SITE(100605), t151325, uint32_t(2)); }); });
(void)({ const Value t151326 = P14_67354; ({ const Value t151327[] = {Value((a2_67360 - 0.25)), Value((h4_67361 * 0.6)), Value(0.5), Value(0.5), ({ const Value t151328[] = {K_67350, Value(0.5)}; call(G.shade6_2189, undefined, t151328, uint32_t(2)); })}; invoke(t151326, NM(212), SITE(100606), t151327, uint32_t(5)); }); });
}
} }
(void)({ Value t151330 = ({ Value t151329 = get(i_67351, NM(64), SITE(100607)); add(t151329, Value((num(get(P14_67354, NM(96), SITE(100608))) * 36.0))); }); Value t151331 = add(get(i_67351, NM(88), SITE(100609)), Value(1.0)); double t151332 = double(i32(num(get(i_67351, NM(86), SITE(100610)))) & i32(7.0)); f2531(K_67350, TX(63), t151330, t151331, Value(8.0), Value(t151332), get(T4_67352, NM(206), SITE(100611)), undefined, undefined); });
(void)({ const Value t151333[] = {K_67350, ({ const Value t151334[] = {K_67350, get(i_67351, NM(86), SITE(100612))}; call(G.day10_1982, undefined, t151334, uint32_t(2)); }), Value(function(w10924, "", 0, {K_67350, i_67351}, 2))}; call(G.show_1984, undefined, t151333, uint32_t(3)); });
return undefined;
}
// species 76343
Value w11036(const Call& c) { (void)c;     Value r_67885 = c[0]; 
return (less(r_67885, Value(0.66), 0) ? listed({TX(1725), Value(0.4), Value(0.9)}) : (less(r_67885, Value(0.78), 0) ? listed({TX(7828), Value(5.0), Value(11.0)}) : (less(r_67885, Value(0.92), 0) ? listed({TX(2022), Value(2.0), Value(4.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))));
}
// function 76970
Value w11093(const Call& c) { (void)c;     Value e_68046 = c[0]; 
return Value(!equal(e_68046, TX(7859)));
}
// function 76989
Value w11101(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68055 = c.fn->held_()[0]; const Value i_68061 = c.fn->held_()[1];  Value n3_68064 = c[0]; 
return (equal(n3_68064, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t153100[] = {sd_68055, Value(2101.0), i_68061}; call(G.hash_29, undefined, t153100, uint32_t(3)); }))))) : (equal(n3_68064, Value(7.0)) ? Value(0.9) : ({ const Value t153101[] = {sd_68055, add(Value(2100.0), n3_68064), i_68061}; call(G.hash_29, undefined, t153101, uint32_t(3)); })));
}
// function 77052
Value w11108(const Call& c) { (void)c;     Value __68112 = c[0]; Value e_68113 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_68113) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_68113) * 2.0))), Value(2.2)})});
}
// capelight 78675
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_68529 = c[0]; Value i_68530 = c[1]; Value T4_68531 = c[2]; 
const Value t154031 = T4_68531; needObject(t154031); Value r_68532 = get(t154031, NM(108), SITE(102186)); Value P14_68533 = ({ const Value t154032[] = {K_68529, i_68530, T4_68531}; call(G.begin_2316, undefined, t154032, uint32_t(3)); }); const Value t154033 = K_68529; needObject(t154033); Value c2_68534 = get(t154033, NM(110), SITE(102187)); Value L3_68535 = get(t154033, NM(154), SITE(102188)); Value time_68536 = get(t154033, NM(105), SITE(102189)); Value mat5_68537 = ({ const Value t154034[] = {K_68529}; call(G.near6_2076, undefined, t154034, uint32_t(1)); }); double H6_68538 = 34.0; double red_68540 = double(i32(num(get(i_68530, NM(86), SITE(102190)))) & i32(1.0)); Value dark4_68541 = ({ const Value t154035[] = {(truthy(red_68540) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_68537, undefined, t154035, uint32_t(1)); }); Value l_68542 = Value(array());
(void)({ const Value t154036 = P14_68533; ({ const Value t154037[] = {listed({listed({Value((-num(f11218(0.0, H6_68538)))), Value(0.0)}), listed({Value((-num(f11218(H6_68538, H6_68538)))), Value(H6_68538)}), listed({f11218(H6_68538, H6_68538), Value(H6_68538)}), listed({f11218(0.0, H6_68538), Value(0.0)})}), ({ const Value t154038[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_68537, undefined, t154038, uint32_t(1)); })}; invoke(t154036, NM(211), SITE(102191), t154037, uint32_t(2)); }); });
{ double e_68544 = 0.0;
for (; (e_68544 < 5.0); (e_68544 = (e_68544 + 1.0))) {
{
double y_68545 = ((e_68544 * H6_68538) / 5.0); Value q2_68546 = Value(array());
{ double v_68547 = 0.0;
for (; (v_68547 <= 8.0); (v_68547 = (v_68547 + 1.0))) {
{
double u_68548 = (((v_68547 / 8.0) * 2.0) - 1.0); double y12_68549 = (y_68545 + ((((std::asin(u_68548) / M_PI) + 0.5) * H6_68538) / 5.0));
(void)({ const Value t154041 = q2_68546; ({ const Value t154042[] = {listed({Value((num(f11218(y12_68549, H6_68538)) * u_68548)), Value(y12_68549)})}; invoke(t154041, NM(5), SITE(102192), t154042, uint32_t(1)); }); });
}
} }
{ double v_68550 = 8.0;
for (; (v_68550 >= 0.0); (v_68550 = (v_68550 - 1.0))) {
{
double u_68551 = (((v_68550 / 8.0) * 2.0) - 1.0); double y12_68552 = Jmin(H6_68538, ((y_68545 + ((((std::asin(u_68551) / M_PI) + 0.5) * H6_68538) / 5.0)) + (H6_68538 / 10.0)));
(void)({ const Value t154044 = q2_68546; ({ const Value t154045[] = {listed({Value((num(f11218(y12_68552, H6_68538)) * u_68551)), Value(y12_68552)})}; invoke(t154044, NM(5), SITE(102193), t154045, uint32_t(1)); }); });
}
} }
(void)({ const Value t154046 = l_68542; ({ const Value t154047[] = {q2_68546}; invoke(t154046, NM(5), SITE(102194), t154047, uint32_t(1)); }); });
}
} }
for (Walk t154048(l_68542); t154048.next();) { Value q2_68553 = t154048.now();
(void)({ const Value t154049 = P14_68533; ({ const Value t154050[] = {q2_68553, dark4_68541, Value(false)}; invoke(t154049, NM(211), SITE(102195), t154050, uint32_t(3)); }); });
}
(void)({ const Value t154051 = P14_68533; ({ const Value t154052[] = {listed({listed({listed({Value((-num(f11218(0.0, H6_68538)))), Value(0.0)}), listed({Value((-num(f11218(H6_68538, H6_68538)))), Value(H6_68538)})}), listed({listed({f11218(0.0, H6_68538), Value(0.0)}), listed({f11218(H6_68538, H6_68538), Value(H6_68538)})})})}; invoke(t154051, NM(213), SITE(102196), t154052, uint32_t(1)); }); });
(void)({ const Value t154053 = P14_68533; ({ const Value t154054[] = {Value((-3.0)), Value(H6_68538), Value(6.0), Value(0.5), dark4_68541}; invoke(t154053, NM(212), SITE(102197), t154054, uint32_t(5)); }); });
(void)({ const Value t154055 = P14_68533; ({ const Value t154056[] = {({ Arr* t154057 = array(2); t154057->push(listed({listed({Value((-3.0)), Value((H6_68538 + 1.4))}), listed({Value(3.0), Value((H6_68538 + 1.4))})})); spread(t154057, ({ const Value t154058 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t154059[] = {Value(function(w11219, "", 1, {Value(H6_68538)}, 2))}; invoke(t154058, NM(41), SITE(102198), t154059, uint32_t(1)); }); })); Value{t154057}; })}; invoke(t154055, NM(213), SITE(102199), t154056, uint32_t(1)); }); });
(void)({ const Value t154060 = P14_68533; ({ const Value t154061[] = {Value((-1.5)), Value((H6_68538 + 0.5)), Value(3.0), Value(2.8), ({ const Value t154062 = K_68529; ({ const Value t154063[] = {({ const Value t154064 = K_68529; ({ const Value t154065[] = {({ const Value t154066 = L3_68535; ({ const Value t154067[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t154066, NM(237), SITE(102200), t154067, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_68535, NM(189), SITE(102201)))))}; invoke(t154064, NM(199), SITE(102202), t154065, uint32_t(3)); }); })}; invoke(t154062, NM(198), SITE(102203), t154063, uint32_t(1)); }); })}; invoke(t154060, NM(212), SITE(102204), t154061, uint32_t(5)); }); });
(void)({ const Value t154068 = P14_68533; ({ const Value t154069[] = {listed({listed({Value((-2.0)), Value((H6_68538 + 3.2))}), listed({Value(0.0), Value((H6_68538 + 5.2))}), listed({Value(2.0), Value((H6_68538 + 3.2))})}), dark4_68541}; invoke(t154068, NM(211), SITE(102205), t154069, uint32_t(2)); }); });
(void)({ const Value t154070 = P14_68533; ({ const Value t154071[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t154072[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_68537, undefined, t154072, uint32_t(1)); })}; invoke(t154070, NM(212), SITE(102206), t154071, uint32_t(5)); }); });
(void)({ const Value t154073 = P14_68533; ({ const Value t154074[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t154075[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_68537, undefined, t154075, uint32_t(1)); })}; invoke(t154073, NM(211), SITE(102207), t154074, uint32_t(2)); }); });
(void)({ const Value t154076 = P14_68533; ({ const Value t154077[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t154078[] = {K_68529, ({ const Value t154079[] = {Value(1.0)}; call(r_68532, undefined, t154079, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154078, uint32_t(2)); })}; invoke(t154076, NM(212), SITE(102208), t154077, uint32_t(5)); }); });
(void)({ const Value t154080 = P14_68533; ({ const Value t154081[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t154082[] = {K_68529, ({ const Value t154083[] = {Value(2.0)}; call(r_68532, undefined, t154083, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154082, uint32_t(2)); })}; invoke(t154080, NM(212), SITE(102209), t154081, uint32_t(5)); }); });
(void)({ const Value t154084 = P14_68533; ({ const Value t154085[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t154086[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_68537, undefined, t154086, uint32_t(1)); })}; invoke(t154084, NM(212), SITE(102210), t154085, uint32_t(5)); }); });
for (Walk t154087(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t154087.next();) { const Value t154088 = listOf(t154087.now()); Value x_68555 = element(t154088, 0.0); Value h4_68556 = element(t154088, 1.0);
(void)({ double t154090 = double(i32(num(add(get(i_68530, NM(86), SITE(102211)), x_68555))) | i32(0.0)); f2832(K_68529, P14_68533, x_68555, h4_68556, Value(t154090), ({ const Value t154089[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_68537, undefined, t154089, uint32_t(1)); }), undefined); });
}
if (less(get(L3_68535, NM(189), SITE(102212)), Value(0.05), 1)) {
{
Value t_68557 = ({ double t154091 = (num(time_68536) * 0.52); add(Value(t154091), get(i_68530, NM(86), SITE(102213))); }); Value a2_68558 = get(L3_68535, NM(189), SITE(102214));
for (Walk t154092(listed({Value(0.0), Value(M_PI)})); t154092.next();) { Value d_68559 = t154092.now();
{
double u_68560 = std::cos(num(add(t_68557, d_68559))); double v_68561 = std::sin(num(add(t_68557, d_68559))); Value x_68562 = ({ const Value t154093 = P14_68533; ({ const Value t154094[] = {Value(0.0)}; invoke(t154093, NM(90), SITE(102215), t154094, uint32_t(1)); }); }); Value y_68563 = ({ const Value t154095 = P14_68533; ({ const Value t154096[] = {Value((H6_68538 + 1.9))}; invoke(t154095, NM(207), SITE(102216), t154096, uint32_t(1)); }); }); double L22_68564 = (260.0 * std::fabs(u_68560));
if (((v_68561 < (-0.05)) && (std::fabs(u_68560) < 0.4))) {
continue;
}
Value g_68565 = ({ const Value t154097 = c2_68534; ({ const Value t154098[] = {x_68562, y_68563, add(x_68562, Value((Jsign(u_68560) * L22_68564))), y_68563}; invoke(t154097, NM(233), SITE(102217), t154098, uint32_t(4)); }); });
(void)({ const Value t154099 = g_68565; ({ const Value t154100[] = {Value(0.0), ({ const Value t154101 = K_68529; ({ const Value t154102[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_68558)))}; invoke(t154101, NM(198), SITE(102218), t154102, uint32_t(2)); }); })}; invoke(t154099, NM(234), SITE(102219), t154100, uint32_t(2)); }); });
(void)({ const Value t154103 = g_68565; ({ const Value t154104[] = {Value(1.0), ({ const Value t154105 = K_68529; ({ const Value t154106[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t154105, NM(198), SITE(102220), t154106, uint32_t(2)); }); })}; invoke(t154103, NM(234), SITE(102221), t154104, uint32_t(2)); }); });
(void)({ const Value t154107 = g_68565; set(c2_68534, NM(49), t154107, SITE(102222)); t154107; });
(void)({ const Value t154108 = c2_68534; invoke(t154108, NM(141), SITE(102223), nullptr, uint32_t(0)); });
(void)({ const Value t154109 = c2_68534; ({ const Value t154110[] = {x_68562, y_68563}; invoke(t154109, NM(148), SITE(102224), t154110, uint32_t(2)); }); });
(void)({ const Value t154111 = c2_68534; ({ const Value t154112[] = {add(x_68562, Value((Jsign(u_68560) * L22_68564))), Value(((num(y_68563) - 5.0) - (12.0 * std::fabs(u_68560))))}; invoke(t154111, NM(147), SITE(102225), t154112, uint32_t(2)); }); });
(void)({ const Value t154113 = c2_68534; ({ const Value t154114[] = {add(x_68562, Value((Jsign(u_68560) * L22_68564))), add(add(y_68563, Value(5.0)), Value((12.0 * std::fabs(u_68560))))}; invoke(t154113, NM(147), SITE(102226), t154114, uint32_t(2)); }); });
(void)({ const Value t154115 = c2_68534; invoke(t154115, NM(146), SITE(102227), nullptr, uint32_t(0)); });
(void)({ const Value t154116 = c2_68534; invoke(t154116, NM(143), SITE(102228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154117[] = {K_68529, ({ const Value t154118 = P14_68533; ({ const Value t154119[] = {Value(0.0)}; invoke(t154118, NM(90), SITE(102229), t154119, uint32_t(1)); }); }), ({ const Value t154120 = P14_68533; ({ const Value t154121[] = {Value((H6_68538 + 1.9))}; invoke(t154120, NM(207), SITE(102230), t154121, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_68557))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_68557, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_68558)))}; call(G.glow2_2080, undefined, t154117, uint32_t(6)); });
}
}
return undefined;
}
// function 83405
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value e_71022 = c[0]; 
return ({ const Value t161509 = ({ const Value t161508[] = {e_71022}; call(G.day15_2455, undefined, t161508, uint32_t(1)); }); !truthy(t161509) ? t161509 : Value(less(get(get(e_71022, NM(102), SITE(106543)), NM(84), SITE(106544)), Value(14.0), 1)); });
}
// lockAt 83873
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value w_71085 = c[0]; Value s2_71086 = c[1]; 
for (Walk t161582(({ const Value t161584 = ({ const Value t161583[] = {w_71085, s2_71086}; call(G.spot2_2484, undefined, t161583, uint32_t(2)); }); truthy(t161584) ? t161584 : Value(array()); })); t161582.next();) { Value q2_71087 = t161582.now();
if ((less(s2_71086, get(q2_71087, NM(75), SITE(106620)), 3) && less(s2_71086, get(q2_71087, NM(76), SITE(106621)), 2))) {
return q2_71087;
}
}
return null;
}
// mixc2 84247
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71225 = c[0]; Value b_71226 = c[1]; Value t_71227 = c[2]; 
return listed({({ const Value t161796[] = {element(a2_71225, 0.0), element(b_71226, 0.0), t_71227}; call(G.mix_26, undefined, t161796, uint32_t(3)); }), ({ const Value t161797[] = {element(a2_71225, 1.0), element(b_71226, 1.0), t_71227}; call(G.mix_26, undefined, t161797, uint32_t(3)); }), ({ const Value t161798[] = {element(a2_71225, 2.0), element(b_71226, 2.0), t_71227}; call(G.mix_26, undefined, t161798, uint32_t(3)); })});
}
// garden 84969
Value w11760(const Call& c) { (void)c;     Value r_71703 = c[0]; 
return Value((less(r_71703, Value(0.45), 0) ? 8.0 : 5.2));
}
// beds 85150
Value w11792(const Call& c) { (void)c;     Value E2_71816 = c[0]; 
for (Walk t163006(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t163006.next();) { const Value t163007 = listOf(t163006.now()); Value e_71817 = element(t163007, 0.0); Value dz_71818 = element(t163007, 1.0);
(void)({ const Value t163008 = E2_71816; ({ const Value t163009[] = {TX(8206), e_71817, dz_71818, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_71816, NM(92), SITE(107323))) * 3.0)), e_71817), Value(9.0)))) & i32(3.0)))}; invoke(t163008, NM(427), SITE(107324), t163009, uint32_t(6)); }); });
}
if (less(get(E2_71816, NM(905), SITE(107325)), Value(0.3), 1)) {
{
(void)({ const Value t163010 = E2_71816; ({ const Value t163011[] = {Value(1.0), Value((-1.2)), made(SHAPE(1784), {(truthy(double(i32(num(get(E2_71816, NM(92), SITE(107326)))) & i32(1.0))) ? TX(780) : TX(6486)), Value(2.0), TX(741), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t163010, NM(891), SITE(107327), t163011, uint32_t(4)); }); });
if (less(({ const Value t163012 = E2_71816; ({ const Value t163013[] = {Value(3.0)}; invoke(t163012, NM(108), SITE(107328), t163013, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163014 = E2_71816; ({ const Value t163015[] = {Value(2.0), Value(3.6), made(SHAPE(1785), {TX(753), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t163014, NM(891), SITE(107329), t163015, uint32_t(4)); }); });
}
}
}
return undefined;
}
// set 87236
Value w11906(const Call& c) { (void)c;      
return Value(true);
}
// lit3 87718
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72177 = c[0]; Value q2_72178 = c[1]; Value t163756 = c[2]; if (t163756.undef()) t163756 = Value(0.8); Value k_72179 = t163756; Value t163757 = c[3]; if (t163757.undef()) t163757 = null; Value tint4_72180 = t163757; Value t163758 = c[4]; if (t163758.undef()) t163758 = Value(1.0); Value a2_72181 = t163758; 
return ({ const Value t163759 = K_72177; ({ const Value t163760[] = {({ const Value t163761 = K_72177; ({ const Value t163762[] = {G.BLACK17_2648, (truthy(tint4_72180) ? ({ const Value t163763 = q2_72178; ({ const Value t163764[] = {Value(function(w11915, "", 2, {tint4_72180}, 2))}; invoke(t163763, NM(41), SITE(107893), t163764, uint32_t(1)); }); }) : q2_72178), k_72179}; invoke(t163761, NM(199), SITE(107894), t163762, uint32_t(3)); }); }), a2_72181}; invoke(t163759, NM(198), SITE(107895), t163760, uint32_t(2)); }); });
}
// crash 88583
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_72483 = c[0]; Value i_72484 = c[1]; Value T4_72485 = c[2]; 
const Value t164508 = K_72483; needObject(t164508); Value c2_72486 = get(t164508, NM(110), SITE(108288)); Value L3_72487 = get(t164508, NM(154), SITE(108289)); Value time_72488 = get(t164508, NM(105), SITE(108290)); Value P14_72489 = ({ const Value t164509[] = {K_72483, i_72484, T4_72485}; call(G.begin2_2737, undefined, t164509, uint32_t(3)); }); Value mat5_72490 = ({ const Value t164510[] = {K_72483, T4_72485}; call(G.matOf_2754, undefined, t164510, uint32_t(2)); }); Value n3_72491 = get(L3_72487, NM(189), SITE(108291)); double d_72492 = (truthy(double(i32(num(get(i_72484, NM(86), SITE(108292)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_72494 = ({ const Value t164511 = K_72483; ({ const Value t164512[] = {get(i_72484, NM(88), SITE(108293)), get(K_72483, NM(342), SITE(108294))}; invoke(t164511, NM(256), SITE(108295), t164512, uint32_t(2)); }); }); Value low9_72495 = ({ const Value t164513 = K_72483; ({ const Value t164514[] = {({ const Value t164515 = K_72483; ({ const Value t164516[] = {dust2_72494, G.BLACK18_2682, Value(0.42)}; invoke(t164515, NM(199), SITE(108296), t164516, uint32_t(3)); }); })}; invoke(t164513, NM(198), SITE(108297), t164514, uint32_t(1)); }); }); Value high4_72496 = ({ const Value t164517 = K_72483; ({ const Value t164518[] = {({ const Value t164519 = K_72483; ({ const Value t164520[] = {dust2_72494, G.WHITE20_2681, Value(0.12)}; invoke(t164519, NM(199), SITE(108298), t164520, uint32_t(3)); }); })}; invoke(t164517, NM(198), SITE(108299), t164518, uint32_t(1)); }); });
(void)({ const double t164521 = 0.9; set(c2_72486, NM(144), Value(t164521), SITE(108300)); t164521; });
(void)({ const Value t164522 = P14_72489; ({ const Value t164523[] = {listed({listed({Value(f11978((-150.0), d_72492)), Value(0.0)}), listed({Value(f11978((-96.0), d_72492)), Value(1.4), Value(f11978((-46.0), d_72492)), Value(8.0)}), listed({Value(f11978((-34.0), d_72492)), Value(4.0), Value(f11978((-30.0), d_72492)), Value(0.0)})}), high4_72496}; invoke(t164522, NM(461), SITE(108301), t164523, uint32_t(2)); }); });
(void)({ const Value t164524 = P14_72489; ({ const Value t164525[] = {listed({listed({Value(f11978((-138.0), d_72492)), Value(0.1)}), listed({Value(f11978((-90.0), d_72492)), Value(1.2), Value(f11978((-44.0), d_72492)), Value(5.4)}), listed({Value(f11978((-36.0), d_72492)), Value(2.0), Value(f11978((-32.0), d_72492)), Value(0.1)})}), low9_72495, Value(false)}; invoke(t164524, NM(461), SITE(108302), t164525, uint32_t(3)); }); });
(void)({ const Value t164526 = c2_72486; invoke(t164526, NM(54), SITE(108303), nullptr, uint32_t(0)); });
(void)({ const Value t164527 = c2_72486; invoke(t164527, NM(141), SITE(108304), nullptr, uint32_t(0)); });
(void)({ const Value t164528 = c2_72486; ({ const Value t164529[] = {({ const Value t164530 = P14_72489; ({ const Value t164531[] = {Value((-90.0))}; invoke(t164530, NM(90), SITE(108305), t164531, uint32_t(1)); }); }), ({ const Value t164532 = P14_72489; ({ const Value t164533[] = {Value(70.0)}; invoke(t164532, NM(207), SITE(108306), t164533, uint32_t(1)); }); }), Value((180.0 * num(get(P14_72489, NM(200), SITE(108307))))), Value((70.0 * num(get(P14_72489, NM(200), SITE(108308)))))}; invoke(t164528, NM(235), SITE(108309), t164529, uint32_t(4)); }); });
(void)({ const Value t164534 = c2_72486; invoke(t164534, NM(262), SITE(108310), nullptr, uint32_t(0)); });
(void)({ const Value t164535 = c2_72486; ({ const Value t164536[] = {({ const Value t164537 = P14_72489; ({ const Value t164538[] = {Value(f11978(4.0, d_72492))}; invoke(t164537, NM(90), SITE(108311), t164538, uint32_t(1)); }); }), ({ const Value t164539 = P14_72489; ({ const Value t164540[] = {Value(6.0)}; invoke(t164539, NM(207), SITE(108312), t164540, uint32_t(1)); }); })}; invoke(t164535, NM(165), SITE(108313), t164536, uint32_t(2)); }); });
(void)({ const Value t164541 = c2_72486; ({ const Value t164542[] = {Value(((-0.34) * d_72492))}; invoke(t164541, NM(531), SITE(108314), t164542, uint32_t(1)); }); });
double R3_72497 = (42.0 * num(get(P14_72489, NM(200), SITE(108315)))); Value g_72498 = ({ const Value t164543 = c2_72486; ({ const Value t164544[] = {Value(0.0), Value(((-R3_72497) * 0.32)), Value(0.0), Value((R3_72497 * 0.24))}; invoke(t164543, NM(233), SITE(108316), t164544, uint32_t(4)); }); });
(void)({ const Value t164545 = g_72498; ({ const Value t164546[] = {Value(0.0), ({ const Value t164547 = K_72483; ({ const Value t164548[] = {({ const Value t164549 = K_72483; ({ const Value t164550[] = {({ const Value t164551 = mat5_72490; ({ const Value t164552[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t164551, NM(1611), SITE(108317), t164552, uint32_t(1)); }); }), G.WHITE20_2681, Value((0.25 * num(get(L3_72487, NM(231), SITE(108318)))))}; invoke(t164549, NM(199), SITE(108319), t164550, uint32_t(3)); }); })}; invoke(t164547, NM(198), SITE(108320), t164548, uint32_t(1)); }); })}; invoke(t164545, NM(234), SITE(108321), t164546, uint32_t(2)); }); });
(void)({ const Value t164553 = g_72498; ({ const Value t164554[] = {Value(0.55), ({ const Value t164555 = K_72483; ({ const Value t164556[] = {({ const Value t164557 = mat5_72490; ({ const Value t164558[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t164557, NM(1611), SITE(108322), t164558, uint32_t(1)); }); })}; invoke(t164555, NM(198), SITE(108323), t164556, uint32_t(1)); }); })}; invoke(t164553, NM(234), SITE(108324), t164554, uint32_t(2)); }); });
(void)({ const Value t164559 = g_72498; ({ const Value t164560[] = {Value(0.62), ({ const Value t164561 = K_72483; ({ const Value t164562[] = {({ const Value t164563 = mat5_72490; ({ const Value t164564[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t164563, NM(1611), SITE(108325), t164564, uint32_t(1)); }); })}; invoke(t164561, NM(198), SITE(108326), t164562, uint32_t(1)); }); })}; invoke(t164559, NM(234), SITE(108327), t164560, uint32_t(2)); }); });
(void)({ const Value t164565 = g_72498; ({ const Value t164566[] = {Value(1.0), ({ const Value t164567 = K_72483; ({ const Value t164568[] = {({ const Value t164569 = mat5_72490; ({ const Value t164570[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t164569, NM(1611), SITE(108328), t164570, uint32_t(1)); }); })}; invoke(t164567, NM(198), SITE(108329), t164568, uint32_t(1)); }); })}; invoke(t164565, NM(234), SITE(108330), t164566, uint32_t(2)); }); });
(void)({ const Value t164571 = c2_72486; invoke(t164571, NM(141), SITE(108331), nullptr, uint32_t(0)); });
(void)({ const Value t164572 = c2_72486; ({ const Value t164573[] = {Value((-R3_72497)), Value(0.0)}; invoke(t164572, NM(148), SITE(108332), t164573, uint32_t(2)); }); });
(void)({ const Value t164574 = c2_72486; ({ const Value t164575[] = {Value(((-R3_72497) * 0.7)), Value(((-R3_72497) * 0.13)), Value(((-R3_72497) * 0.5)), Value(((-R3_72497) * 0.2)), Value(((-R3_72497) * 0.3)), Value(((-R3_72497) * 0.22))}; invoke(t164574, NM(340), SITE(108333), t164575, uint32_t(6)); }); });
(void)({ const Value t164576 = c2_72486; ({ const Value t164577[] = {Value(((-R3_72497) * 0.22)), Value(((-R3_72497) * 0.38)), Value((R3_72497 * 0.22)), Value(((-R3_72497) * 0.38)), Value((R3_72497 * 0.3)), Value(((-R3_72497) * 0.22))}; invoke(t164576, NM(340), SITE(108334), t164577, uint32_t(6)); }); });
(void)({ const Value t164578 = c2_72486; ({ const Value t164579[] = {Value((R3_72497 * 0.5)), Value(((-R3_72497) * 0.2)), Value((R3_72497 * 0.7)), Value(((-R3_72497) * 0.13)), Value(R3_72497), Value(0.0)}; invoke(t164578, NM(340), SITE(108335), t164579, uint32_t(6)); }); });
(void)({ const Value t164580 = c2_72486; ({ const Value t164581[] = {Value((R3_72497 * 0.6)), Value((R3_72497 * 0.15)), Value((R3_72497 * 0.3)), Value((R3_72497 * 0.2)), Value(0.0), Value((R3_72497 * 0.2))}; invoke(t164580, NM(340), SITE(108336), t164581, uint32_t(6)); }); });
(void)({ const Value t164582 = c2_72486; ({ const Value t164583[] = {Value(((-R3_72497) * 0.3)), Value((R3_72497 * 0.2)), Value(((-R3_72497) * 0.6)), Value((R3_72497 * 0.15)), Value((-R3_72497)), Value(0.0)}; invoke(t164582, NM(340), SITE(108337), t164583, uint32_t(6)); }); });
(void)({ const Value t164584 = c2_72486; invoke(t164584, NM(146), SITE(108338), nullptr, uint32_t(0)); });
(void)({ const Value t164585 = g_72498; set(c2_72486, NM(49), t164585, SITE(108339)); t164585; });
(void)({ const Value t164586 = c2_72486; invoke(t164586, NM(143), SITE(108340), nullptr, uint32_t(0)); });
(void)({ const Value t164589 = ({ const Value t164587 = K_72483; ({ const Value t164588[] = {get(K_72483, NM(204), SITE(108341)), Value(0.85)}; invoke(t164587, NM(198), SITE(108342), t164588, uint32_t(2)); }); }); set(c2_72486, NM(140), t164589, SITE(108343)); t164589; });
(void)({ const Value t164590 = c2_72486; invoke(t164590, NM(145), SITE(108344), nullptr, uint32_t(0)); });
(void)({ const Value t164591 = c2_72486; invoke(t164591, NM(141), SITE(108345), nullptr, uint32_t(0)); });
(void)({ const Value t164592 = c2_72486; ({ const Value t164593[] = {Value(((-R3_72497) * 0.3)), Value(((-R3_72497) * 0.22))}; invoke(t164592, NM(148), SITE(108346), t164593, uint32_t(2)); }); });
(void)({ const Value t164594 = c2_72486; ({ const Value t164595[] = {Value(0.0), Value(((-R3_72497) * 0.15)), Value((R3_72497 * 0.3)), Value(((-R3_72497) * 0.22))}; invoke(t164594, NM(329), SITE(108347), t164595, uint32_t(4)); }); });
(void)({ const Value t164596 = c2_72486; ({ const Value t164597[] = {Value((-R3_72497)), Value(0.0)}; invoke(t164596, NM(148), SITE(108348), t164597, uint32_t(2)); }); });
(void)({ const Value t164598 = c2_72486; ({ const Value t164599[] = {Value(0.0), Value((R3_72497 * 0.1)), Value(R3_72497), Value(0.0)}; invoke(t164598, NM(329), SITE(108349), t164599, uint32_t(4)); }); });
{ double e_72502 = 0.0;
for (; (e_72502 < 9.0); (e_72502 = (e_72502 + 1.0))) {
{
double u_72503 = ((e_72502 - 4.0) / 4.6);
(void)({ const Value t164601 = c2_72486; ({ const Value t164602[] = {Value(((R3_72497 * u_72503) * 0.34)), Value((((-R3_72497) * 0.19) + ((R3_72497 * 0.04) * (1.0 - (u_72503 * u_72503)))))}; invoke(t164601, NM(148), SITE(108350), t164602, uint32_t(2)); }); });
(void)({ const Value t164603 = c2_72486; ({ const Value t164604[] = {Value(((R3_72497 * u_72503) * 0.86)), Value(((R3_72497 * 0.03) * (1.0 - (u_72503 * u_72503))))}; invoke(t164603, NM(147), SITE(108351), t164604, uint32_t(2)); }); });
}
} }
(void)({ const double t164605 = 0.7; set(c2_72486, NM(144), Value(t164605), SITE(108352)); t164605; });
(void)({ const Value t164610 = ({ const Value t164606 = K_72483; ({ const Value t164607[] = {({ const Value t164608 = K_72483; ({ const Value t164609[] = {get(K_72483, NM(204), SITE(108353)), G.BLACK18_2682, Value(0.3)}; invoke(t164608, NM(199), SITE(108354), t164609, uint32_t(3)); }); }), Value(0.5)}; invoke(t164606, NM(198), SITE(108355), t164607, uint32_t(2)); }); }); set(c2_72486, NM(140), t164610, SITE(108356)); t164610; });
(void)({ const Value t164611 = c2_72486; invoke(t164611, NM(145), SITE(108357), nullptr, uint32_t(0)); });
(void)({ const Value t164612 = c2_72486; invoke(t164612, NM(141), SITE(108358), nullptr, uint32_t(0)); });
(void)({ const Value t164613 = c2_72486; ({ const Value t164614[] = {Value((R3_72497 * 0.34)), Value(((-R3_72497) * 0.12))}; invoke(t164613, NM(148), SITE(108359), t164614, uint32_t(2)); }); });
(void)({ const Value t164615 = c2_72486; ({ const Value t164616[] = {Value((R3_72497 * 0.5)), Value(((-R3_72497) * 0.15))}; invoke(t164615, NM(147), SITE(108360), t164616, uint32_t(2)); }); });
(void)({ const Value t164617 = c2_72486; ({ const Value t164618[] = {Value((R3_72497 * 0.58)), Value(((-R3_72497) * 0.05))}; invoke(t164617, NM(147), SITE(108361), t164618, uint32_t(2)); }); });
(void)({ const Value t164619 = c2_72486; ({ const Value t164620[] = {Value((R3_72497 * 0.47)), Value(((-R3_72497) * 0.01))}; invoke(t164619, NM(147), SITE(108362), t164620, uint32_t(2)); }); });
(void)({ const Value t164621 = c2_72486; ({ const Value t164622[] = {Value((R3_72497 * 0.4)), Value(((-R3_72497) * 0.05))}; invoke(t164621, NM(147), SITE(108363), t164622, uint32_t(2)); }); });
(void)({ const Value t164623 = c2_72486; invoke(t164623, NM(146), SITE(108364), nullptr, uint32_t(0)); });
(void)({ const Value t164626 = ({ const Value t164624 = K_72483; ({ const Value t164625[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t164624, NM(198), SITE(108365), t164625, uint32_t(1)); }); }); set(c2_72486, NM(49), t164626, SITE(108366)); t164626; });
(void)({ const Value t164627 = c2_72486; invoke(t164627, NM(143), SITE(108367), nullptr, uint32_t(0)); });
double a2_72499 = (0.3 + ({ double t164628 = (0.22 * std::sin((num(time_72488) * 0.31))); (t164628 * std::sin((num(time_72488) * 0.083))); }));
{ double e_72504 = 0.0;
for (; (e_72504 < 7.0); (e_72504 = (e_72504 + 1.0))) {
{
double u_72505 = ((e_72504 - 3.0) / 3.4); Value q2_72506 = ({ const Value t164630[] = {Value((a2_72499 + (0.6 * ((std::sin(({ double t164631 = (num(time_72488) * 0.5); (t164631 - e_72504); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp_25, undefined, t164630, uint32_t(1)); });
(void)({ const Value t164634 = ({ const Value t164632 = K_72483; ({ const Value t164633[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_72506}; invoke(t164632, NM(198), SITE(108368), t164633, uint32_t(2)); }); }); set(c2_72486, NM(49), t164634, SITE(108369)); t164634; });
(void)({ const Value t164635 = c2_72486; ({ const Value t164636[] = {Value((((R3_72497 * u_72505) * 0.8) - 1.2)), Value((((R3_72497 * 0.035) * (1.0 - (u_72505 * u_72505))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t164635, NM(243), SITE(108370), t164636, uint32_t(4)); }); });
if (less(n3_72491, Value(0.1), 1)) {
(void)({ const Value t164637[] = {K_72483, Value(((R3_72497 * u_72505) * 0.8)), Value((R3_72497 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_72506)) * num(n3_72491)))}; call(G.glow2_2080, undefined, t164637, uint32_t(6)); });
}
}
} }
(void)({ const Value t164638 = c2_72486; invoke(t164638, NM(61), SITE(108371), nullptr, uint32_t(0)); });
(void)({ const Value t164639 = P14_72489; ({ const Value t164640[] = {listed({listed({Value(f11978((-52.0), d_72492)), Value(0.0)}), listed({Value(f11978((-34.0), d_72492)), Value(11.0), Value(f11978((-8.0), d_72492)), Value(5.6)}), listed({Value(f11978(12.0, d_72492)), Value(2.2), Value(f11978(34.0, d_72492)), Value(7.4)}), listed({Value(f11978(52.0, d_72492)), Value(9.0), Value(f11978(70.0, d_72492)), Value(0.0)})}), ({ const Value t164641 = K_72483; ({ const Value t164642[] = {dust2_72494}; invoke(t164641, NM(198), SITE(108372), t164642, uint32_t(1)); }); }), Value(false)}; invoke(t164639, NM(461), SITE(108373), t164640, uint32_t(3)); }); });
(void)({ const Value t164643 = P14_72489; ({ const Value t164644[] = {listed({listed({Value(f11978((-52.0), d_72492)), Value(0.0)}), listed({Value(f11978((-34.0), d_72492)), Value(11.0), Value(f11978((-8.0), d_72492)), Value(5.6)}), listed({Value(f11978(12.0, d_72492)), Value(2.2), Value(f11978(34.0, d_72492)), Value(7.4)}), listed({Value(f11978(52.0, d_72492)), Value(9.0), Value(f11978(70.0, d_72492)), Value(0.0)})}), null}; invoke(t164643, NM(461), SITE(108374), t164644, uint32_t(2)); }); });
Value posts3_72500 = Value(array());
{ double e_72507 = (-6.0);
for (; (e_72507 <= 6.0); (e_72507 = (e_72507 + 1.0))) {
(void)({ const Value t164646 = posts3_72500; ({ const Value t164647[] = {listed({listed({Value((e_72507 * 13.0)), Value(0.0)}), listed({Value((e_72507 * 13.0)), Value(1.7)})})}; invoke(t164646, NM(5), SITE(108375), t164647, uint32_t(1)); }); });
} }
(void)({ const Value t164648 = P14_72489; ({ const Value t164649[] = {posts3_72500, ({ const Value t164650[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_72490, undefined, t164650, uint32_t(1)); }), Value(1.4)}; invoke(t164648, NM(213), SITE(108376), t164649, uint32_t(3)); }); });
(void)({ const Value t164651 = P14_72489; ({ const Value t164652[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t164653[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_72490, undefined, t164653, uint32_t(1)); }), Value(0.9)}; invoke(t164651, NM(213), SITE(108377), t164652, uint32_t(3)); }); });
for (Walk t164654(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t164654.next();) { Value X_72508 = t164654.now();
{
(void)({ const Value t164655 = P14_72489; ({ const Value t164656[] = {listed({listed({listed({X_72508, Value(0.0)}), listed({X_72508, Value(10.0)})})}), null, Value(1.1)}; invoke(t164655, NM(213), SITE(108378), t164656, uint32_t(3)); }); });
(void)({ const Value t164657 = P14_72489; ({ const Value t164658[] = {Value((num(X_72508) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t164659[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_72490, undefined, t164659, uint32_t(1)); })}; invoke(t164657, NM(212), SITE(108379), t164658, uint32_t(5)); }); });
if (less(n3_72491, Value(0.02), 1)) {
{
(void)({ const Value t164660[] = {K_72483, ({ const Value t164661 = P14_72489; ({ const Value t164662[] = {X_72508}; invoke(t164661, NM(90), SITE(108380), t164662, uint32_t(1)); }); }), ({ const Value t164663 = P14_72489; ({ const Value t164664[] = {Value(10.0)}; invoke(t164663, NM(207), SITE(108381), t164664, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72489, NM(200), SITE(108382))))), G.COOL_2521, Value((0.8 * num(n3_72491)))}; call(G.glow2_2080, undefined, t164660, uint32_t(6)); });
(void)({ const Value t164667 = ({ const Value t164665 = K_72483; ({ const Value t164666[] = {G.COOL_2521, Value((0.1 * num(n3_72491)))}; invoke(t164665, NM(198), SITE(108383), t164666, uint32_t(2)); }); }); set(c2_72486, NM(49), t164667, SITE(108384)); t164667; });
(void)({ const Value t164668 = c2_72486; invoke(t164668, NM(141), SITE(108385), nullptr, uint32_t(0)); });
(void)({ const Value t164669 = c2_72486; ({ const Value t164670[] = {({ const Value t164671 = P14_72489; ({ const Value t164672[] = {X_72508}; invoke(t164671, NM(90), SITE(108386), t164672, uint32_t(1)); }); }), ({ const Value t164673 = P14_72489; ({ const Value t164674[] = {Value(10.0)}; invoke(t164673, NM(207), SITE(108387), t164674, uint32_t(1)); }); })}; invoke(t164669, NM(148), SITE(108388), t164670, uint32_t(2)); }); });
(void)({ const Value t164675 = c2_72486; ({ const Value t164676[] = {({ const Value t164677 = P14_72489; ({ const Value t164678[] = {Value(((num(X_72508) * 0.4) - 18.0))}; invoke(t164677, NM(90), SITE(108389), t164678, uint32_t(1)); }); }), ({ const Value t164679 = P14_72489; ({ const Value t164680[] = {Value(0.0)}; invoke(t164679, NM(207), SITE(108390), t164680, uint32_t(1)); }); })}; invoke(t164675, NM(147), SITE(108391), t164676, uint32_t(2)); }); });
(void)({ const Value t164681 = c2_72486; ({ const Value t164682[] = {({ const Value t164683 = P14_72489; ({ const Value t164684[] = {Value(((num(X_72508) * 0.4) + 16.0))}; invoke(t164683, NM(90), SITE(108392), t164684, uint32_t(1)); }); }), ({ const Value t164685 = P14_72489; ({ const Value t164686[] = {Value(0.0)}; invoke(t164685, NM(207), SITE(108393), t164686, uint32_t(1)); }); })}; invoke(t164681, NM(147), SITE(108394), t164682, uint32_t(2)); }); });
(void)({ const Value t164687 = c2_72486; invoke(t164687, NM(143), SITE(108395), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t164688 = P14_72489; ({ const Value t164689[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t164690[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_72490, undefined, t164690, uint32_t(1)); })}; invoke(t164688, NM(461), SITE(108396), t164689, uint32_t(2)); }); });
(void)({ const Value t164691 = P14_72489; ({ const Value t164692[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t164693 = K_72483; ({ const Value t164694[] = {({ const Value t164695 = K_72483; ({ const Value t164696[] = {({ const Value t164697 = mat5_72490; ({ const Value t164698[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t164697, NM(1611), SITE(108397), t164698, uint32_t(1)); }); }), G.WARM17_2520, Value((0.9 * num(n3_72491)))}; invoke(t164695, NM(199), SITE(108398), t164696, uint32_t(3)); }); })}; invoke(t164693, NM(198), SITE(108399), t164694, uint32_t(1)); }); })}; invoke(t164691, NM(212), SITE(108400), t164692, uint32_t(5)); }); });
for (Walk t164699(listed({listed({Value((-40.0)), TX(2179)}), listed({Value(44.0), TX(2179)}), listed({Value(84.0), TX(2187)})})); t164699.next();) { const Value t164700 = listOf(t164699.now()); Value X_72509 = element(t164700, 0.0); Value k_72510 = element(t164700, 1.0);
(void)({ const Value t164701 = K_72483; ({ const Value t164702[] = {made(SHAPE(473), {k_72510, add(Value(Jmod(num(get(i_72484, NM(86), SITE(108401))), 90.0)), X_72509), add(get(i_72484, NM(64), SITE(108402)), X_72509), Value((less(X_72509, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7502), Value(0.0), Value(1.0)}), Value((num(get(i_72484, NM(88), SITE(108403))) - 6.0)), Value(function(w11979, "", 1, {K_72483, i_72484}, 2))}; invoke(t164701, NM(1455), SITE(108404), t164702, uint32_t(3)); }); });
}
{ double e_72512 = 0.0;
for (; (e_72512 < 6.0); (e_72512 = (e_72512 + 1.0))) {
(void)({ const Value t164704[] = {K_72483, Value(({ double t164707 = ({ double t164705 = (num(get(i_72484, NM(64), SITE(108405))) - 22.0); (t164705 + (e_72512 * 9.4)); }); (t164707 + (1.5 * std::sin(({ double t164706 = (num(time_72488) * 0.1); (t164706 + e_72512); })))); })), Value((num(get(i_72484, NM(88), SITE(108406))) - 9.0)), made(SHAPE(1822), {Value((truthy(double(i32(e_72512) & i32(1.0))) ? (-1.0) : 1.0)), ((e_72512 == 2.0) ? TX(616) : ({ 0.0; undefined; })), element(G.HUE_2746, 2.0)})}; call(G.standing_2683, undefined, t164704, uint32_t(4)); });
} }
return undefined;
}
// add5 88801
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value name_72589 = c[0]; Value q2_72590 = c[1]; Value can5_72591 = c[2]; 
for (Walk t164902(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t164902.next();) { Value k_72592 = t164902.now();
if (equal(Value(kindOf(element(q2_72590, k_72592))), TX(88))) {
(void)({ const Value t164904 = ({ const Value t164903[] = {element(q2_72590, k_72592)}; call(G.P23_1718, undefined, t164903, uint32_t(1)); }); put(q2_72590, k_72592, t164904); t164904; });
}
}
(void)({ const Value t164906 = G.CARS_601; const Value t164907 = name_72589; Value t164905 = element(t164906, t164907); if (!truthy(t164905)) { t164905 = q2_72590; put(t164906, t164907, t164905); } t164905; });
(void)({ const Value t164909 = G.CAN_633; const Value t164910 = name_72589; Value t164908 = element(t164909, t164910); if (!truthy(t164908)) { t164908 = can5_72591; put(t164909, t164910, t164908); } t164908; });
return undefined;
}
// glass 89032
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_72670 = c[0]; Value i_72671 = c[1]; Value B12_72672 = c[2]; Value T4_72673 = c[3]; Value P14_72674 = c[4]; Value mat5_72675 = c[5]; 
const Value t165207 = K_72670; needObject(t165207); Value L3_72676 = get(t165207, NM(154), SITE(108695)); Value c2_72677 = get(t165207, NM(110), SITE(108696)); Value sd_72678 = ({ const Value t165208 = get(i_72671, NM(86), SITE(108697)); truthy(t165208) ? t165208 : Value(1.0); }); Value WOOD7_72679 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t165209(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t165211[] = {sd_72678, Value(1.0)}; call(G.hash_29, undefined, t165211, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t165212[] = {sd_72678, Value(2.0)}; call(G.hash_29, undefined, t165212, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t165209.next();) { const Value t165210 = listOf(t165209.now()); Value x_72680 = element(t165210, 0.0); Value h4_72681 = element(t165210, 1.0); Value r_72682 = element(t165210, 2.0);
{
(void)({ const Value t165213 = P14_72674; ({ const Value t165214[] = {listed({listed({listed({x_72680, Value(4.8)}), listed({add(x_72680, Value(0.1)), Value((num(h4_72681) - num(r_72682)))})}), listed({listed({x_72680, Value(6.0)}), listed({Value((num(x_72680) - (num(r_72682) * 0.5))), Value((num(h4_72681) - (num(r_72682) * 0.7)))})}), listed({listed({x_72680, Value(6.3)}), listed({add(x_72680, Value((num(r_72682) * 0.5))), Value((num(h4_72681) - (num(r_72682) * 0.5)))})})}), ({ const Value t165215[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_72675, undefined, t165215, uint32_t(1)); }), Value((0.16 * num(get(P14_72674, NM(200), SITE(108698)))))}; invoke(t165213, NM(213), SITE(108699), t165214, uint32_t(3)); }); });
{ double e_72683 = 0.0;
for (; (e_72683 < 3.0); (e_72683 = (e_72683 + 1.0))) {
{
(void)({ const Value t165217 = c2_72677; invoke(t165217, NM(141), SITE(108700), nullptr, uint32_t(0)); });
{ double q2_72684 = 0.0;
for (; (q2_72684 < 6.0); (q2_72684 = (q2_72684 + 1.0))) {
{
double a2_72685 = ({ double t165219 = (q2_72684 * 1.05); (t165219 + e_72683); }); double R3_72686 = (num(r_72682) * (0.42 + (0.16 * num(({ const Value t165220[] = {sd_72678, Value(q2_72684), Value(e_72683)}; call(G.hash_29, undefined, t165220, uint32_t(3)); }))))); Value u_72687 = add(x_72680, Value(((std::cos(a2_72685) * num(r_72682)) * 0.72))); double v_72688 = ({ double t165221 = (num(h4_72681) - 0.3); (t165221 + ((std::sin(a2_72685) * num(r_72682)) * 0.5)); });
(void)({ const Value t165222 = c2_72677; ({ const Value t165223[] = {({ Value t165226 = ({ const Value t165224 = P14_72674; ({ const Value t165225[] = {u_72687}; invoke(t165224, NM(90), SITE(108701), t165225, uint32_t(1)); }); }); add(t165226, Value((R3_72686 * num(get(P14_72674, NM(200), SITE(108702)))))); }), ({ const Value t165227 = P14_72674; ({ const Value t165228[] = {Value(v_72688)}; invoke(t165227, NM(207), SITE(108703), t165228, uint32_t(1)); }); })}; invoke(t165222, NM(148), SITE(108704), t165223, uint32_t(2)); }); });
(void)({ const Value t165229 = c2_72677; ({ const Value t165230[] = {({ const Value t165231 = P14_72674; ({ const Value t165232[] = {u_72687}; invoke(t165231, NM(90), SITE(108705), t165232, uint32_t(1)); }); }), ({ const Value t165233 = P14_72674; ({ const Value t165234[] = {Value(v_72688)}; invoke(t165233, NM(207), SITE(108706), t165234, uint32_t(1)); }); }), Value((R3_72686 * num(get(P14_72674, NM(200), SITE(108707))))), Value(0.0), Value(G.TAU50_2692)}; invoke(t165229, NM(158), SITE(108708), t165230, uint32_t(5)); }); });
}
} }
(void)({ const Value t165237 = ({ const Value t165235[] = {({ Value t165236 = G.LEAF4_2700; element(t165236, e_72683); })}; call(mat5_72675, undefined, t165235, uint32_t(1)); }); set(c2_72677, NM(49), t165237, SITE(108709)); t165237; });
(void)({ const Value t165238 = c2_72677; invoke(t165238, NM(143), SITE(108710), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t165239[] = {K_72670, P14_72674, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_72678, mat5_72675, Value(34.0)}; call(G.leaves_2707, undefined, t165239, uint32_t(9)); });
(void)({ const Value t165240 = P14_72674; ({ const Value t165241[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t165242[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_72675, undefined, t165242, uint32_t(1)); })}; invoke(t165240, NM(212), SITE(108711), t165241, uint32_t(5)); }); });
(void)({ const Value t165243 = T4_72673; ({ const Value t165244[] = {B12_72672}; invoke(t165243, NM(398), SITE(108712), t165244, uint32_t(1)); }); });
(void)({ const Value t165245 = P14_72674; ({ const Value t165246[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t165247[] = {WOOD7_72679}; call(mat5_72675, undefined, t165247, uint32_t(1)); })}; invoke(t165245, NM(212), SITE(108713), t165246, uint32_t(5)); }); });
(void)({ const Value t165248 = P14_72674; ({ const Value t165249[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t165248, NM(213), SITE(108714), t165249, uint32_t(3)); }); });
for (Walk t165250(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t165250.next();) { Value x_72689 = t165250.now();
(void)({ const Value t165251 = P14_72674; ({ const Value t165252[] = {Value((num(x_72689) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t165253[] = {({ const Value t165254 = WOOD7_72679; ({ const Value t165255[] = {Value(function(w12003, "", 1, {}, 2))}; invoke(t165254, NM(41), SITE(108715), t165255, uint32_t(1)); }); })}; call(mat5_72675, undefined, t165253, uint32_t(1)); })}; invoke(t165251, NM(212), SITE(108716), t165252, uint32_t(5)); }); });
}
{ double e_72691 = 0.0;
for (; (e_72691 < 7.0); (e_72691 = (e_72691 + 1.0))) {
(void)({ const Value t165257[] = {K_72670, P14_72674, ({ double t165259 = ((-10.2) + (e_72691 * 3.4)); add(Value(t165259), ({ const Value t165258[] = {sd_72678, Value(e_72691), Value(6.0)}; call(G.hash_29, undefined, t165258, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t165260[] = {sd_72678, Value(e_72691), Value(7.0)}; call(G.hash_29, undefined, t165260, uint32_t(3)); }))))), add(sd_72678, Value(e_72691)), mat5_72675}; call(G.vine_2708, undefined, t165257, uint32_t(7)); });
} }
(void)({ const Value t165261 = P14_72674; ({ const Value t165262[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t165263[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_72675, undefined, t165263, uint32_t(1)); })}; invoke(t165261, NM(212), SITE(108717), t165262, uint32_t(5)); }); });
(void)({ const Value t165264[] = {K_72670, P14_72674, ({ const Value t165265[] = {i_72671, get(G.NAMES7_2704, NM(236), SITE(108718))}; call(G.pickOf_2703, undefined, t165265, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t165266[] = {i_72671, listed({G.MINT_2697, G.AMBER2_2696, G.CYAN_2695}), Value(2.0)}; call(G.pickOf_2703, undefined, t165266, uint32_t(3)); })}; call(G.neonText2_2082, undefined, t165264, uint32_t(7)); });
(void)({ const Value t165267 = P14_72674; ({ const Value t165268[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t165269[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_72675, undefined, t165269, uint32_t(1)); })}; invoke(t165267, NM(212), SITE(108719), t165268, uint32_t(5)); }); });
(void)({ const Value t165270[] = {K_72670, P14_72674, TX(8263), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2693}; call(G.neonText2_2082, undefined, t165270, uint32_t(7)); });
{ double e_72692 = 0.0;
for (; (e_72692 < 8.0); (e_72692 = (e_72692 + 1.0))) {
(void)({ const Value t165272 = P14_72674; ({ const Value t165273[] = {listed({listed({Value((10.4 + (e_72692 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_72692 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_72692 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_72692 * 0.8))), Value(2.7)})}), ({ const Value t165274[] = {(truthy(double(i32(e_72692) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_72673, NM(848), SITE(108720)))}; call(mat5_72675, undefined, t165274, uint32_t(1)); })}; invoke(t165272, NM(211), SITE(108721), t165273, uint32_t(2)); }); });
} }
for (Walk t165275(listed({Value(10.5), Value(16.3)})); t165275.next();) { Value x_72693 = t165275.now();
(void)({ const Value t165276 = P14_72674; ({ const Value t165277[] = {x_72693, Value(0.0), Value(0.12), Value(3.5), ({ const Value t165278[] = {WOOD7_72679}; call(mat5_72675, undefined, t165278, uint32_t(1)); })}; invoke(t165276, NM(212), SITE(108722), t165277, uint32_t(5)); }); });
}
(void)({ const Value t165279 = P14_72674; ({ const Value t165280[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t165281[] = {WOOD7_72679}; call(mat5_72675, undefined, t165281, uint32_t(1)); })}; invoke(t165279, NM(212), SITE(108723), t165280, uint32_t(5)); }); });
(void)({ const Value t165282 = P14_72674; ({ const Value t165283[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t165284[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_72675, undefined, t165284, uint32_t(1)); })}; invoke(t165282, NM(212), SITE(108724), t165283, uint32_t(5)); }); });
(void)({ const Value t165285 = P14_72674; ({ const Value t165286[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t165287[] = {WOOD7_72679}; call(mat5_72675, undefined, t165287, uint32_t(1)); })}; invoke(t165285, NM(212), SITE(108725), t165286, uint32_t(5)); }); });
(void)({ const Value t165288 = P14_72674; ({ const Value t165289[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t165290[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_72675, undefined, t165290, uint32_t(1)); })}; invoke(t165288, NM(212), SITE(108726), t165289, uint32_t(5)); }); });
(void)({ const Value t165291[] = {K_72670, P14_72674, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_72678, Value(3.0)), mat5_72675, Value(14.0)}; call(G.leaves_2707, undefined, t165291, uint32_t(9)); });
{
double x_72694 = (-13.6);
(void)({ const Value t165292 = P14_72674; ({ const Value t165293[] = {Value((x_72694 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t165294[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_72675, undefined, t165294, uint32_t(1)); })}; invoke(t165292, NM(212), SITE(108727), t165293, uint32_t(5)); }); });
(void)({ const Value t165297 = ({ const Value t165295 = K_72670; ({ const Value t165296[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t165295, NM(198), SITE(108728), t165296, uint32_t(2)); }); }); set(c2_72677, NM(140), t165297, SITE(108729)); t165297; });
(void)({ const double t165298 = Jmax(1.0, (0.05 * num(get(P14_72674, NM(200), SITE(108730))))); set(c2_72677, NM(144), Value(t165298), SITE(108731)); t165298; });
(void)({ const Value t165299 = c2_72677; invoke(t165299, NM(141), SITE(108732), nullptr, uint32_t(0)); });
for (Walk t165300(listed({Value((-1.0)), Value(1.0)})); t165300.next();) { Value s2_72695 = t165300.now();
for (Walk t165301(listed({Value(0.5), Value(1.1)})); t165301.next();) { Value w_72696 = t165301.now();
{
(void)({ const Value t165302 = c2_72677; ({ const Value t165303[] = {({ const Value t165304 = P14_72674; ({ const Value t165305[] = {Value(x_72694)}; invoke(t165304, NM(90), SITE(108733), t165305, uint32_t(1)); }); }), ({ const Value t165306 = P14_72674; ({ const Value t165307[] = {Value(1.9)}; invoke(t165306, NM(207), SITE(108734), t165307, uint32_t(1)); }); })}; invoke(t165302, NM(148), SITE(108735), t165303, uint32_t(2)); }); });
(void)({ const Value t165308 = c2_72677; ({ const Value t165309[] = {({ const Value t165310 = P14_72674; ({ const Value t165311[] = {Value((x_72694 + ((num(s2_72695) * num(w_72696)) * 0.6)))}; invoke(t165310, NM(90), SITE(108736), t165311, uint32_t(1)); }); }), ({ const Value t165312 = P14_72674; ({ const Value t165313[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_72670, NM(105), SITE(108737))) * 5.0)), w_72696))))))}; invoke(t165312, NM(207), SITE(108738), t165313, uint32_t(1)); }); }), ({ const Value t165314 = P14_72674; ({ const Value t165315[] = {Value((x_72694 + (num(s2_72695) * num(w_72696))))}; invoke(t165314, NM(90), SITE(108739), t165315, uint32_t(1)); }); }), ({ const Value t165316 = P14_72674; ({ const Value t165317[] = {Value(0.6)}; invoke(t165316, NM(207), SITE(108740), t165317, uint32_t(1)); }); })}; invoke(t165308, NM(329), SITE(108741), t165309, uint32_t(4)); }); });
}
}
}
(void)({ const Value t165318 = c2_72677; invoke(t165318, NM(145), SITE(108742), nullptr, uint32_t(0)); });
}
(void)({ const Value t165319[] = {K_72670, P14_72674, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2693, Value(1.0), Value(1.5)}; call(G.lampRow_2129, undefined, t165319, uint32_t(6)); });
return undefined;
}
// who 89409
Value w12036(const Call& c) { (void)c;     Value K_72841 = c[0]; Value X_72842 = c[1]; Value z_72843 = c[2]; Value o_72844 = c[3]; 
(void)({ const Value t165634 = o_72844; Value t165633 = get(t165634, NM(1), SITE(108946)); if (t165633.none()) { t165633 = Value(Jround(num(X_72842))); set(t165634, NM(1), t165633, SITE(108947)); } t165633; });
double m3_72845 = ({ Value t165635 = get(K_72841, NM(166), SITE(108948)); (num(t165635) / num(add(z_72843, get(K_72841, NM(257), SITE(108949))))); }); Value x_72846 = ({ const Value t165636 = K_72841; ({ const Value t165637[] = {X_72842, z_72843}; invoke(t165636, NM(268), SITE(108950), t165637, uint32_t(2)); }); });
if ((less(x_72846, Value((num(get(get(K_72841, NM(212), SITE(108951)), NM(0), SITE(108952))) - 30.0)), 0) || less(x_72846, add(get(K_72841, NM(272), SITE(108953)), Value(30.0)), 1))) {
return undefined;
}
Value y_72847 = add(({ const Value t165638 = K_72841; ({ const Value t165639[] = {(less(z_72843, Value(52.0), 0) ? ({ const Value t165640 = get(K_72841, NM(101), SITE(108954)); ({ const Value t165641[] = {X_72842}; invoke(t165640, NM(344), SITE(108955), t165641, uint32_t(1)); }); }) : ({ const Value t165642 = get(K_72841, NM(63), SITE(108956)); ({ const Value t165643[] = {X_72842, z_72843}; invoke(t165642, NM(6), SITE(108957), t165643, uint32_t(2)); }); })), z_72843}; invoke(t165638, NM(269), SITE(108958), t165639, uint32_t(2)); }); }), Value(1.0)); const Value t165644 = K_72841; needObject(t165644); Value c2_72848 = get(t165644, NM(110), SITE(108959)); Value L3_72849 = get(t165644, NM(154), SITE(108960));
if (less(get(L3_72849, NM(230), SITE(108961)), Value(0.05), 1)) {
(void)({ Value t165646 = add(x_72846, Value(((num(({ const Value t165645 = get(o_72844, NM(616), SITE(108962)); truthy(t165645) ? t165645 : Value(0.0); })) * m3_72845) * 0.3))); Value t165647 = Value(function(w12037, "", 1, {K_72841}, 2)); f60(c2_72848, t165646, y_72847, (0.42 * m3_72845), Value(Jmax(1.0, (0.06 * m3_72845))), t165647, (0.4 * num(get(L3_72849, NM(230), SITE(108963))))); });
}
(void)f3241(K_72841, x_72846, y_72847, m3_72845, o_72844);
return undefined;
}
// highland 90355
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value X_73262 = c[0]; Value z_73263 = c[1]; Value base9_73264 = c[2]; Value k_73265 = c[3]; Value sd_73266 = c[4]; 
double u_73267 = ({ double t166712 = ({ double t166710 = (num(({ const Value t166708[] = {sd_73266, k_73265, Value((num(X_73262) / ((num(z_73263) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t166708, uint32_t(3)); })) * 0.74); (t166710 + (num(({ const Value t166709[] = {sd_73266, add(k_73265, Value(40.0)), Value((num(X_73262) / ((num(z_73263) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t166709, uint32_t(3)); })) * 0.24)); }); (t166712 + (0.03 * num(({ const Value t166711[] = {sd_73266, add(k_73265, Value(80.0)), Value((num(X_73262) / ((num(z_73263) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t166711, uint32_t(3)); })))); });
return Value(({ double t166721 = ({ double t166716 = (num(base9_73264) - 0.5); (t166716 - ({ double t166715 = (5.0 * num(({ const Value t166713[] = {z_73263, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t166713, uint32_t(3)); }))); (t166715 * (1.0 - num(({ const Value t166714[] = {z_73263, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t166714, uint32_t(3)); })))); })); }); (t166721 + (({ Value t166720 = ({ const Value t166717[] = {z_73263}; call(G.upTo_2770, undefined, t166717, uint32_t(1)); }); (num(t166720) * num(({ const Value t166718[] = {({ const Value t166719[] = {Value(u_73267), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t166719, uint32_t(3)); })}; call(G.S11_2767, undefined, t166718, uint32_t(1)); }))); }) * 0.95)); }));
}
// species 90496
Value w12112(const Call& c) { (void)c;     Value r_73295 = c[0]; 
return (less(r_73295, Value(0.8), 0) ? listed({TX(8266), Value(0.7), Value(3.4)}) : listed({TX(8267), Value(0.5), Value(1.6)}));
}
// mirror6 91858
Value w12227(const Call& c) { (void)c;     Value K_73903 = c[0]; Value x_73904 = c[1]; Value y_73905 = c[2]; Value w_73906 = c[3]; Value h4_73907 = c[4]; Value q2_73908 = c[5]; Value a2_73909 = c[6]; 
if (less(a2_73909, Value(0.02), 0)) {
return undefined;
}
const Value t167771 = K_73903; needObject(t167771); Value c2_73910 = get(t167771, NM(110), SITE(110090)); Value g_73911 = ({ const Value t167772 = c2_73910; ({ const Value t167773[] = {Value(0.0), y_73905, Value(0.0), add(y_73905, h4_73907)}; invoke(t167772, NM(233), SITE(110091), t167773, uint32_t(4)); }); });
(void)({ const Value t167774 = g_73911; ({ const Value t167775[] = {Value(0.0), ({ const Value t167776 = K_73903; ({ const Value t167777[] = {q2_73908, a2_73909}; invoke(t167776, NM(198), SITE(110092), t167777, uint32_t(2)); }); })}; invoke(t167774, NM(234), SITE(110093), t167775, uint32_t(2)); }); });
(void)({ const Value t167778 = g_73911; ({ const Value t167779[] = {Value(1.0), ({ const Value t167780 = K_73903; ({ const Value t167781[] = {q2_73908, Value(0.0)}; invoke(t167780, NM(198), SITE(110094), t167781, uint32_t(2)); }); })}; invoke(t167778, NM(234), SITE(110095), t167779, uint32_t(2)); }); });
(void)({ const Value t167782 = g_73911; set(c2_73910, NM(49), t167782, SITE(110096)); t167782; });
(void)({ const Value t167783 = c2_73910; ({ const Value t167784[] = {Value((num(x_73904) - (num(w_73906) / 2.0))), y_73905, w_73906, h4_73907}; invoke(t167783, NM(243), SITE(110097), t167784, uint32_t(4)); }); });
return undefined;
}
// dryOf 97691
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value w_76206 = c[0]; Value doy_76207 = c[1]; 
return Value((truthy(({ const Value t173594 = get(get(w_76206, NM(63), SITE(113329)), NM(1328), SITE(113330)); truthy(t173594) ? t173594 : get(get(w_76206, NM(63), SITE(113331)), NM(829), SITE(113332)); })) ? 0.0 : ({ Value t173593 = ({ const Value t173591[] = {doy_76207, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t173591, uint32_t(3)); }); Jmax(num(t173593), (1.0 - num(({ const Value t173592[] = {doy_76207, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t173592, uint32_t(3)); })))); })));
}
// chair 99387
Value w12740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76819 = c[0]; Value d_76820 = c[1]; 
(void)({ const Value t174505 = self; ({ const Value t174506[] = {Value((num(X_76819) - 0.22)), d_76820, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3138, NM(1672), SITE(113915))}; invoke(t174505, NM(440), SITE(113916), t174506, uint32_t(6)); }); });
(void)({ const Value t174507 = self; ({ const Value t174508[] = {add(X_76819, Value(0.22)), d_76820, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3138, NM(1672), SITE(113917))}; invoke(t174507, NM(440), SITE(113918), t174508, uint32_t(6)); }); });
(void)({ const Value t174509 = self; ({ const Value t174510[] = {Value((num(X_76819) - 0.25)), add(X_76819, Value(0.25)), Value(0.4), Value(0.47), d_76820, get(G.C2_3138, NM(1518), SITE(113919))}; invoke(t174509, NM(317), SITE(113920), t174510, uint32_t(6)); }); });
(void)({ const Value t174511 = self; ({ const Value t174512[] = {X_76819, add(d_76820, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t174511, NM(1639), SITE(113921), t174512, uint32_t(4)); }); });
return undefined;
}
// mast 99406
Value w12743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76835 = c[0]; Value d_76836 = c[1]; Value t174533 = c[2]; if (t174533.undef()) t174533 = Value(10.4); Value h4_76837 = t174533; Value o_76838 = c[3]; 
(void)({ const Value t174534 = self; ({ const Value t174535[] = {X_76835, d_76836}; invoke(t174534, NM(6), SITE(113931), t174535, uint32_t(2)); }); });
(void)({ const Value t174536 = self; ({ const Value t174537[] = {Value((num(X_76835) - 0.11)), add(X_76835, Value(0.11)), Value((num(d_76836) - 0.11)), add(d_76836, Value(0.11)), Value(0.0), h4_76837, get(G.C2_3138, NM(1672), SITE(113932))}; invoke(t174536, NM(212), SITE(113933), t174537, uint32_t(7)); }); });
(void)({ const Value t174538 = self; ({ const Value t174539[] = {Value((num(X_76835) - 0.9)), add(X_76835, Value(0.9)), Value((num(d_76836) - 0.55)), Value((num(d_76836) - 0.2)), Value((num(h4_76837) - 0.2)), add(h4_76837, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t174538, NM(212), SITE(113934), t174539, uint32_t(7)); }); });
(void)({ const Value t174540 = self; ({ const Value t174541[] = {X_76835, Value((num(d_76836) - 0.6)), h4_76837, o_76838}; invoke(t174540, NM(225), SITE(113935), t174541, uint32_t(4)); }); });
return undefined;
}
// blocks 99887
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K_77208 = c[0]; Value a2_77209 = c[1]; Value b_77210 = c[2]; 
{ double X_77211 = (std::ceil((num(a2_77209) / 4.0)) * 4.0);
for (; less(Value(X_77211), b_77210, 0); (void)(X_77211 = (X_77211 + 4.0))) {
{
Value c2_77212 = ({ const Value t175280[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t175281[] = {Value(78.0), Value(X_77211), add(get(K_77208, NM(64), SITE(114259)), Value(2.0))}; call(G.hash_29, undefined, t175281, uint32_t(3)); })))))}; call(G.dim5_3137, undefined, t175280, uint32_t(2)); });
(void)({ const Value t175282 = K_77208; ({ const Value t175283[] = {listed({listed({Value((X_77211 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_77211 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_77211 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_77211 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t175284[] = {c2_77212, Value(0.74)}; call(G.dim5_3137, undefined, t175284, uint32_t(2)); })}; invoke(t175282, NM(625), SITE(114260), t175283, uint32_t(2)); }); });
(void)({ const Value t175285 = K_77208; ({ const Value t175286[] = {listed({listed({Value((X_77211 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_77211 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_77211 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_77211 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t175287[] = {c2_77212, Value(0.92)}; call(G.dim5_3137, undefined, t175287, uint32_t(2)); })}; invoke(t175285, NM(625), SITE(114261), t175286, uint32_t(2)); }); });
(void)({ const Value t175288 = K_77208; ({ const Value t175289[] = {Value((X_77211 + 0.04)), Value((X_77211 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t175290[] = {c2_77212, Value(1.1)}; call(G.dim5_3137, undefined, t175290, uint32_t(2)); })}; invoke(t175288, NM(397), SITE(114262), t175289, uint32_t(7)); }); });
(void)({ const Value t175291 = K_77208; ({ const Value t175292[] = {Value((X_77211 + 0.04)), Value((X_77211 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t175293[] = {c2_77212, Value(0.6)}; call(G.dim5_3137, undefined, t175293, uint32_t(2)); })}; invoke(t175291, NM(317), SITE(114263), t175292, uint32_t(6)); }); });
if (truthy(({ const Value t175294 = get(get(K_77208, NM(1716), SITE(114264)), NM(1140), SITE(114265)); !truthy(t175294) ? t175294 : Value((Jmod(X_77211, 16.0) == 0.0)); }))) {
{ double i_77213 = 0.0;
for (; (i_77213 < 5.0); (i_77213 = (i_77213 + 1.0))) {
(void)({ const Value t175296 = K_77208; ({ const Value t175297[] = {listed({listed({Value(({ double t175298 = (X_77211 + 0.3); (t175298 + (i_77213 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t175299 = (X_77211 + 0.66); (t175299 + (i_77213 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t175300 = (X_77211 + 0.96); (t175300 + (i_77213 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t175301 = (X_77211 + 0.6); (t175301 + (i_77213 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_77213) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t175296, NM(625), SITE(114266), t175297, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// function 100018
Value w12812(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value lime_77253 = c.fn->held_()[1]; const Value bam_77254 = c.fn->held_()[2];  Value X_77342 = c[0]; Value i_77343 = c[1]; Value h4_77344 = c[2]; 
Value E2_77345 = add(X_77342, Value(4.2));
(void)({ double t175507 = (1.05 + (0.3 * num(call(h4_77344, undefined, nullptr, uint32_t(0))))); f12799(X_77342, 0.25, t175507, (0.24 * (num(({ const Value t175506[] = {Value(1.0)}; call(h4_77344, undefined, t175506, uint32_t(1)); })) - 0.5)), K_77249, bam_77254); });
(void)({ double t175509 = (0.16 + (0.22 * num(({ const Value t175508[] = {Value(2.0)}; call(h4_77344, undefined, t175508, uint32_t(1)); })))); f12800(X_77342, E2_77345, 0.25, 0.92, 0.92, t175509, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_77249); });
{ double e_77346 = 1.0;
for (; (e_77346 < 6.0); (e_77346 = (e_77346 + 1.0))) {
if (less(({ const Value t175511[] = {Value(3.0), Value(e_77346)}; call(h4_77344, undefined, t175511, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_77347 = (e_77346 / 6.0); double y_77348 = (0.93 - (((4.0 * u_77347) * (1.0 - u_77347)) * 0.25));
(void)({ const Value t175512 = K_77249; ({ const Value t175513[] = {listed({listed({add(X_77342, Value((4.2 * u_77347))), Value(y_77348), Value(0.24)}), listed({add(add(X_77342, Value((4.2 * u_77347))), Value(0.1)), Value(y_77348), Value(0.24)}), listed({add(add(X_77342, Value((4.2 * u_77347))), Value(0.08)), Value((y_77348 - 0.26)), Value(0.24)}), listed({add(add(X_77342, Value((4.2 * u_77347))), Value(0.03)), Value((y_77348 - 0.3)), Value(0.24)})}), ({ Value t175514 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_77253, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t175514, Jmod(num(add(i_77343, Value(e_77346))), 4.0)); })}; invoke(t175512, NM(625), SITE(114343), t175513, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// free4 100522
bool f12843(Value a2_77559, Value b_77560, Value g_77552) { 
return !(less(a2_77559, add(element(g_77552, 1.0), Value(0.8)), 0) && less(b_77560, Value((num(element(g_77552, 0.0)) - 0.6)), 1));
}
// over 102105
Value w12953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_78047 = c[0]; Value s2_78048 = c[1]; Value z_78049 = c[2]; 
double q2_78050 = 0.0;
for (Walk t177510(get(M7_78047, NM(1316), SITE(115543))); t177510.next();) { Value h4_78051 = t177510.now();
{
double d_78052 = (({ double t177511 = (num(s2_78048) - num(get(h4_78051, NM(75), SITE(115544)))); Jmin(t177511, (num(get(h4_78051, NM(76), SITE(115545))) - num(s2_78048))); }) + 18.0);
if (((d_78052 <= 0.0) || less(z_78049, add(get(h4_78051, NM(109), SITE(115546)), Value(60.0)), 1))) {
continue;
}
double u_78053 = Jmin(1.0, (num(z_78049) / num(get(h4_78051, NM(109), SITE(115547))))); double arch4_78054 = (equal(get(h4_78051, NM(9), SITE(115548)), TX(2092)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_78053) * u_78053)))) : (1.0 - ((0.28 * u_78053) * u_78053)));
(void)(q2_78050 = ({ double t177513 = q2_78050; Jmax(t177513, ((5.0 + (({ double t177512 = (num(get(h4_78051, NM(407), SITE(115549))) * arch4_78054); (t177512 * (1.0 - std::exp(((-d_78052) / (equal(get(h4_78051, NM(9), SITE(115550)), TX(2092)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_78050);
}
// add10 102217
Value w12975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_78104 = c.fn->held_()[0]; const Value S03_78100 = c.fn->held_()[1]; const Value S110_78101 = c.fn->held_()[2]; const Value out9_78095 = c.fn->held_()[3];  Value q2_78174 = c[0]; Value a2_78175 = c[1]; Value b_78176 = c[2]; 
Value A3_78177 = ({ const Value t177678 = self; ({ const Value t177679[] = {q2_78174}; invoke(t177678, NM(1148), SITE(115703), t177679, uint32_t(1)); }); });
if (!truthy(({ const Value t177680 = sheets2_78104; ({ const Value t177681[] = {A3_78177}; invoke(t177680, NM(10), SITE(115704), t177681, uint32_t(1)); }); }))) {
{
(void)({ const Value t177682 = sheets2_78104; ({ const Value t177683[] = {A3_78177}; invoke(t177682, NM(437), SITE(115705), t177683, uint32_t(1)); }); });
({ const Value t177684 = A3_78177; const Value t177686 = get(t177684, NM(3013), SITE(115706)); const double t177687 = (num(t177686) + 1.0); set(t177684, NM(3013), Value(t177687), SITE(115707)); t177687; });
}
}
{ double k_78178 = std::floor((Jmax(num(a2_78175), num(S03_78100)) / G.CHUNK_3209));
for (; (({ double t177689 = k_78178; (t177689 * G.CHUNK_3209); }) < Jmin(num(b_78176), num(S110_78101))); (k_78178 = (k_78178 + 1.0))) {
(void)({ const Value t177690 = get(out9_78095, NM(419), SITE(115708)); ({ const Value t177691[] = {made(SHAPE(1918), {TX(8500), Value(true), A3_78177, Value(k_78178), Value((({ double t177692 = k_78178; (t177692 * G.CHUNK_3209); }) + 50.0)), ({ const Value t177693 = get(out9_78095, NM(73), SITE(115709)); ({ const Value t177694[] = {Value(function(w12976, "", 1, {}, 2))}; invoke(t177693, NM(4), SITE(115710), t177694, uint32_t(1)); }); })})}; invoke(t177690, NM(5), SITE(115711), t177691, uint32_t(1)); }); });
} }
return undefined;
}
// own 102374
Value w13027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78401 = c[0]; Value q2_78402 = c[1]; Value l_78403 = c[2]; Value a2_78404 = c[3]; Value b_78405 = c[4]; Value u3_78406 = c[5]; 
(void)({ const Value t178078 = u3_78406; set(self, NM(3021), t178078, SITE(115845)); t178078; });
bool hall4_78407 = ({ Value t178079 = get(q2_78402, NM(75), SITE(115846)); !equal(t178079, ({ 0.0; undefined; })); }); Value sum5_78408 = (hall4_78407 ? ({ Value t178080 = get(q2_78402, NM(75), SITE(115847)); add(t178080, get(q2_78402, NM(76), SITE(115848))); }) : Value((2.0 * num(get(q2_78402, NM(1040), SITE(115849))))));
for (Walk t178081(listed({Value((-1.0)), Value(1.0)})); t178081.next();) { Value side7_78409 = t178081.now();
{
Value Q_78410 = ({ const Value t178082[] = {get(self, NM(30), SITE(115850)), q2_78402, side7_78409}; call(G.place32_2619, undefined, t178082, uint32_t(3)); }); Value hits2_78411 = Value(array());
(void)({ Value t178083 = get(self, NM(30), SITE(115851)); Value t178084 = (less(side7_78409, Value(0.0), 0) ? a2_78404 : Value((num(sum5_78408) - num(b_78405)))); Value t178085 = (less(side7_78409, Value(0.0), 0) ? b_78405 : Value((num(sum5_78408) - num(a2_78404)))); f3143(t178083, Q_78410, t178084, t178085, Value(function(w13028, "", 2, {hits2_78411}, 2)), undefined); });
for (Walk t178086(hits2_78411); t178086.next();) { const Value t178087 = listOf(t178086.now()); Value what_78414 = element(t178087, 0.0); Value e_78415 = element(t178087, 1.0);
(void)({ Value t178089; t178089 = ({ const Value t178090 = self; const Value t178091 = element(t178090, what_78414); if (t178091.none()) goto L178088; ({ const Value t178092[] = {k_78401, (hall4_78407 ? q2_78402 : made(SHAPE(1921), {Value((num(({ const Value t178093 = Q_78410; ({ const Value t178094[] = {get(e_78415, NM(88), SITE(115852))}; invoke(t178093, NM(75), SITE(115853), t178094, uint32_t(1)); }); })) - 8.0)), add(({ const Value t178095 = Q_78410; ({ const Value t178096[] = {get(e_78415, NM(88), SITE(115854))}; invoke(t178095, NM(76), SITE(115855), t178096, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_78410, l_78403, e_78415, a2_78404, b_78405}; call(t178091, t178090, t178092, uint32_t(7)); }); }); L178088: t178089; });
}
}
}
return undefined;
}
// D9 102544
Value f13069(Value v_78656) { 
return listed({element(v_78656, 0.0), Value((num(element(v_78656, 1.0)) - 7.0)), element(v_78656, 2.0)});
}
// repaint 102951
Value w13175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179034 = self; ({ const Value t179035[] = {({ const Value t179036 = get(self, NM(1617), SITE(116569)); invoke(t179036, NM(188), SITE(116570), nullptr, uint32_t(0)); })}; invoke(t179034, NM(427), SITE(116571), t179035, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1617), SITE(116572)), SITE(116573)))) {
(void)({ const Value t179037 = get(get(self, NM(1284), SITE(116574)), NM(286), SITE(116575)); ({ const Value t179038[] = {get(self, NM(104), SITE(116576))}; invoke(t179037, NM(2966), SITE(116577), t179038, uint32_t(1)); }); });
}
return undefined;
}
// constructor 103642
Value w13234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t179475 = c[0]; if (t179475.undef()) t179475 = Value(400.0); Value n3_79432 = t179475; 
(void)({ const Value t179477 = ({ const Value t179476[] = {Value((num(n3_79432) * 32.0))}; construct(global(NM(1719), SITE(116939)), t179476, uint32_t(1)); }); set(self, NM(76), t179477, SITE(116940)); t179477; });
(void)({ const Value t179479 = ({ const Value t179478[] = {get(self, NM(76), SITE(116941))}; construct(global(NM(490), SITE(116942)), t179478, uint32_t(1)); }); set(self, NM(166), t179479, SITE(116943)); t179479; });
(void)({ const Value t179481 = ({ const Value t179480[] = {get(self, NM(76), SITE(116944))}; construct(global(NM(1119), SITE(116945)), t179480, uint32_t(1)); }); set(self, NM(834), t179481, SITE(116946)); t179481; });
(void)({ const double t179482 = 0.0; set(self, NM(97), Value(t179482), SITE(116947)); t179482; });
return self;
}
// move 104835
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_79608 = c[0]; 
Value S37_79609 = get(self, NM(575), SITE(117159)); Value K_79610 = get(self, NM(970), SITE(117160)); Value B12_79611 = get(self, NM(779), SITE(117161)); Value Z6_79612 = get(self, NM(598), SITE(117162)); Value wind_79613 = get(self, NM(245), SITE(117163));
{ double i_79614 = 0.0;
for (; ({ double t179790 = i_79614; less(Value(t179790), lengthOf(S37_79609, SITE(117164)), 0); }); (void)(i_79614 = (i_79614 + 9.0))) {
if (less(element(S37_79609, (i_79614 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t179795 = ({ const Value t179791 = S37_79609; const Value t179792 = Value((i_79614 + 5.0)); const Value t179793 = element(t179791, t179792); const Value t179794 = add(t179793, dt_79608); put(t179791, t179792, t179794); t179794; }); less(t179795, element(S37_79609, (i_79614 + 4.0)), 3); })) {
{
(void)({ const double t179796 = 0.0; put(S37_79609, Value((i_79614 + 4.0)), Value(t179796)); t179796; });
continue;
}
}
Value m3_79615 = ({ Value t179797 = G.SM_3296; element(t179797, element(S37_79609, (i_79614 + 6.0))); }); double d_79616 = std::exp(((-num(element(m3_79615, 5.0))) * num(dt_79608)));
(void)({ double t179799 = (i_79614 + 2.0); ({ const Value t179798 = add(wind_79613, Value(((num(element(S37_79609, (i_79614 + 2.0))) - num(wind_79613)) * d_79616))); put(S37_79609, Value(t179799), t179798); t179798; }); });
(void)({ double t179802 = (i_79614 + 3.0); ({ const double t179801 = ({ double t179800 = (num(element(S37_79609, (i_79614 + 3.0))) * d_79616); (t179800 + (num(element(m3_79615, 4.0)) * num(dt_79608))); }); put(S37_79609, Value(t179802), Value(t179801)); t179801; }); });
(void)({ const Value t179803 = S37_79609; const Value t179804 = Value(i_79614); const Value t179805 = element(t179803, t179804); const Value t179806 = add(t179805, Value((num(element(S37_79609, (i_79614 + 2.0))) * num(dt_79608)))); put(t179803, t179804, t179806); t179806; });
(void)({ double t179809 = (i_79614 + 1.0); ({ const double t179808 = Jmax(0.03, num(({ Value t179807 = element(S37_79609, (i_79614 + 1.0)); add(t179807, Value((num(element(S37_79609, (i_79614 + 3.0))) * num(dt_79608)))); }))); put(S37_79609, Value(t179809), Value(t179808)); t179808; }); });
}
}
} }
{ double i_79617 = 0.0;
for (; ({ double t179811 = i_79617; less(Value(t179811), lengthOf(K_79610, SITE(117165)), 0); }); (void)(i_79617 = (i_79617 + 6.0))) {
if (less(element(K_79610, (i_79617 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t179812 = K_79610; const Value t179813 = Value((i_79617 + 4.0)); const Value t179814 = element(t179812, t179813); const double t179815 = (num(t179814) - num(dt_79608)); put(t179812, t179813, Value(t179815)); t179815; });
{
double q2_79618 = std::exp(((-1.6) * num(dt_79608)));
(void)({ const Value t179816 = K_79610; const Value t179817 = Value((i_79617 + 2.0)); const Value t179818 = element(t179816, t179817); const double t179819 = (num(t179818) * q2_79618); put(t179816, t179817, Value(t179819)); t179819; });
(void)({ double t179822 = (i_79617 + 3.0); ({ const double t179821 = ({ double t179820 = (num(element(K_79610, (i_79617 + 3.0))) * q2_79618); (t179820 - (G.G10_3289 * num(dt_79608))); }); put(K_79610, Value(t179822), Value(t179821)); t179821; }); });
}
(void)({ const Value t179823 = K_79610; const Value t179824 = Value(i_79617); const Value t179825 = element(t179823, t179824); const Value t179826 = add(t179825, Value((num(element(K_79610, (i_79617 + 2.0))) * num(dt_79608)))); put(t179823, t179824, t179826); t179826; });
(void)({ const Value t179827 = K_79610; const Value t179828 = Value((i_79617 + 1.0)); const Value t179829 = element(t179827, t179828); const Value t179830 = add(t179829, Value((num(element(K_79610, (i_79617 + 3.0))) * num(dt_79608)))); put(t179827, t179828, t179830); t179830; });
if (less(element(K_79610, (i_79617 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t179831 = 0.0; put(K_79610, Value((i_79617 + 1.0)), Value(t179831)); t179831; });
(void)({ const Value t179832 = K_79610; const Value t179833 = Value((i_79617 + 3.0)); const Value t179834 = element(t179832, t179833); const double t179835 = (num(t179834) * (-0.35)); put(t179832, t179833, Value(t179835)); t179835; });
(void)({ const Value t179836 = K_79610; const Value t179837 = Value((i_79617 + 2.0)); const Value t179838 = element(t179836, t179837); const double t179839 = (num(t179838) * 0.7); put(t179836, t179837, Value(t179839)); t179839; });
}
}
}
}
} }
{ double i_79619 = 0.0;
for (; ({ double t179841 = i_79619; less(Value(t179841), lengthOf(B12_79611, SITE(117166)), 0); }); (void)(i_79619 = (i_79619 + 11.0))) {
if ((less(element(B12_79611, (i_79619 + 9.0)), Value(0.0), 1) && less(element(B12_79611, (i_79619 + 9.0)), Value(3.0), 0))) {
{
{
double j_79629 = ((i_79619 / 11.0) * 3.0);
(void)({ const Value t179842 = Z6_79612; const Value t179843 = Value(j_79629); const Value t179844 = element(t179842, t179843); const Value t179845 = add(t179844, Value((num(element(Z6_79612, (j_79629 + 1.0))) * num(dt_79608)))); put(t179842, t179843, t179845); t179845; });
if (equal(element(B12_79611, (i_79619 + 3.0)), Value(0.0))) {
(void)({ const Value t179846 = Z6_79612; const Value t179847 = Value((j_79629 + 1.0)); const Value t179848 = element(t179846, t179847); const double t179849 = (num(t179848) * std::exp(((-num(dt_79608)) * 4.0))); put(t179846, t179847, Value(t179849)); t179849; });
}
}
Value ty_79620 = element(B12_79611, (i_79619 + 8.0)); bool cap4_79621 = ((equal(ty_79620, get(G.BIT_3301, NM(570), SITE(117167))) || equal(ty_79620, get(G.BIT_3301, NM(57), SITE(117168)))) || equal(ty_79620, get(G.BIT_3301, NM(518), SITE(117169)))); bool round13_79622 = (cap4_79621 || equal(ty_79620, get(G.BIT_3301, NM(729), SITE(117170))));
if (equal(element(B12_79611, (i_79619 + 9.0)), Value(2.0))) {
{
(void)({ const Value t179850 = B12_79611; const Value t179851 = Value((i_79619 + 10.0)); const Value t179852 = element(t179850, t179851); const Value t179853 = add(t179852, dt_79608); put(t179850, t179851, t179853); t179853; });
double left_79630 = (2.3 - num(element(B12_79611, (i_79619 + 10.0))));
(void)({ const Value t179854 = B12_79611; const Value t179855 = Value(i_79619); const Value t179856 = element(t179854, t179855); const Value t179857 = add(t179856, Value((num(element(B12_79611, (i_79619 + 2.0))) * num(dt_79608)))); put(t179854, t179855, t179857); t179857; });
(void)({ const Value t179858 = B12_79611; const Value t179859 = Value((i_79619 + 2.0)); const Value t179860 = element(t179858, t179859); const double t179861 = (num(t179860) * std::exp(((-num(dt_79608)) * 2.2))); put(t179858, t179859, Value(t179861)); t179861; });
if ((left_79630 < 0.02)) {
{
(void)({ const double t179862 = 3.0; put(B12_79611, Value((i_79619 + 9.0)), Value(t179862)); t179862; });
(void)({ const double t179863 = 0.03; put(B12_79611, Value((i_79619 + 1.0)), Value(t179863)); t179863; });
}
} else {
(void)({ const Value t179864 = B12_79611; const Value t179865 = Value((i_79619 + 4.0)); const Value t179866 = element(t179864, t179865); const Value t179867 = add(t179866, Value((((5.2 * Jpow((left_79630 / 2.3), (-0.42))) * G.TAU55_3288) * num(dt_79608)))); put(t179864, t179865, t179867); t179867; });
}
continue;
}
}
double air_79623 = (((equal(ty_79620, get(G.BIT_3301, NM(1151), SITE(117171))) || equal(ty_79620, get(G.BIT_3301, NM(3035), SITE(117172)))) || equal(ty_79620, get(G.BIT_3301, NM(555), SITE(117173)))) ? 0.5 : 0.08); double V3_79624 = ({ Value t179868 = element(B12_79611, (i_79619 + 2.0)); Jhypot(num(t179868), num(element(B12_79611, (i_79619 + 3.0)))); }); double dr_79625 = std::exp(((((-air_79623) * V3_79624) * num(dt_79608)) * 0.12));
(void)({ const Value t179869 = B12_79611; const Value t179870 = Value((i_79619 + 2.0)); const Value t179871 = element(t179869, t179870); const double t179872 = (num(t179871) * dr_79625); put(t179869, t179870, Value(t179872)); t179872; });
(void)({ double t179875 = (i_79619 + 3.0); ({ const double t179874 = ({ double t179873 = (num(element(B12_79611, (i_79619 + 3.0))) * dr_79625); (t179873 - (G.G10_3289 * num(dt_79608))); }); put(B12_79611, Value(t179875), Value(t179874)); t179874; }); });
(void)({ const Value t179876 = B12_79611; const Value t179877 = Value(i_79619); const Value t179878 = element(t179876, t179877); const Value t179879 = add(t179878, Value((num(element(B12_79611, (i_79619 + 2.0))) * num(dt_79608)))); put(t179876, t179877, t179879); t179879; });
if (truthy(({ const Value t179883 = ({ const Value t179882 = get(self, NM(853), SITE(117174)); !truthy(t179882) ? t179882 : Value(({ Value t179881 = element(B12_79611, i_79619); less(t179881, Value((num(({ const Value t179880 = get(self, NM(3036), SITE(117175)); !t179880.none() ? t179880 : Value((num(get(get(self, NM(3037), SITE(117176)), NM(514), SITE(117177))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t179883) ? t179883 : Value(less(element(B12_79611, (i_79619 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t179884 = B12_79611; const Value t179885 = Value((i_79619 + 2.0)); const Value t179886 = element(t179884, t179885); const double t179887 = (num(t179886) * (-0.25)); put(t179884, t179885, Value(t179887)); t179887; });
}
(void)({ const Value t179888 = B12_79611; const Value t179889 = Value((i_79619 + 1.0)); const Value t179890 = element(t179888, t179889); const Value t179891 = add(t179890, Value((num(element(B12_79611, (i_79619 + 3.0))) * num(dt_79608)))); put(t179888, t179889, t179891); t179891; });
(void)({ const Value t179892 = B12_79611; const Value t179893 = Value((i_79619 + 4.0)); const Value t179894 = element(t179892, t179893); const Value t179895 = add(t179894, Value((num(element(B12_79611, (i_79619 + 5.0))) * num(dt_79608)))); put(t179892, t179893, t179895); t179895; });
Value low9_79626 = (round13_79622 ? element(B12_79611, (i_79619 + 6.0)) : Value(Jmax(0.015, ({ double t179897 = (({ double t179896 = std::fabs(std::sin(num(element(B12_79611, (i_79619 + 4.0))))); (t179896 * num(element(B12_79611, (i_79619 + 6.0)))); }) * 0.5); (t179897 + (num(element(B12_79611, (i_79619 + 7.0))) * 0.5)); }))));
if (less(element(B12_79611, (i_79619 + 1.0)), low9_79626, 3)) {
continue;
}
(void)({ const Value t179898 = low9_79626; put(B12_79611, Value((i_79619 + 1.0)), t179898); t179898; });
Value vy_79627 = element(B12_79611, (i_79619 + 3.0));
if (less(vy_79627, Value((-0.35)), 0)) {
{
(void)({ double t179901 = (i_79619 + 3.0); ({ const double t179900 = ({ double t179899 = (-num(vy_79627)); (t179899 * num(element(G.BOUNCE_3302, ty_79620))); }); put(B12_79611, Value(t179901), Value(t179900)); t179900; }); });
(void)({ const Value t179902 = B12_79611; const Value t179903 = Value((i_79619 + 2.0)); const Value t179904 = element(t179902, t179903); const double t179905 = (num(t179904) * (1.0 - (num(element(G.GRIP_3303, ty_79620)) * 0.4))); put(t179902, t179903, Value(t179905)); t179905; });
(void)({ double t179909 = (i_79619 + 5.0); ({ const double t179908 = (round13_79622 ? ({ double t179906 = (-num(element(B12_79611, (i_79619 + 2.0)))); (t179906 / num(element(B12_79611, (i_79619 + 6.0)))); }) : ({ double t179907 = (num(element(B12_79611, (i_79619 + 5.0))) * 0.6); (t179907 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_79611, Value(t179909), Value(t179908)); t179908; }); });
continue;
}
}
(void)({ const double t179910 = 0.0; put(B12_79611, Value((i_79619 + 3.0)), Value(t179910)); t179910; });
double f3_79628 = (({ double t179912 = ({ Value t179911 = element(G.GRIP_3303, ty_79620); (num(t179911) * G.G10_3289); }); (t179912 * (cap4_79621 ? 0.35 : (equal(ty_79620, get(G.BIT_3301, NM(729), SITE(117178))) ? 0.4 : 1.0))); }) * num(dt_79608));
(void)({ double t179915 = (i_79619 + 2.0); ({ const double t179914 = ((std::fabs(num(element(B12_79611, (i_79619 + 2.0)))) <= f3_79628) ? 0.0 : ({ Value t179913 = element(B12_79611, (i_79619 + 2.0)); (num(t179913) - (Jsign(num(element(B12_79611, (i_79619 + 2.0)))) * f3_79628)); })); put(B12_79611, Value(t179915), Value(t179914)); t179914; }); });
if (round13_79622) {
(void)({ double t179918 = (i_79619 + 5.0); ({ const double t179917 = ({ double t179916 = (-num(element(B12_79611, (i_79619 + 2.0)))); (t179916 / num(element(B12_79611, (i_79619 + 6.0)))); }); put(B12_79611, Value(t179918), Value(t179917)); t179917; }); });
} else {
{
double flat10_79631 = (Jround((num(element(B12_79611, (i_79619 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t179919 = B12_79611; const Value t179920 = Value((i_79619 + 4.0)); const Value t179921 = element(t179919, t179920); const Value t179922 = add(t179921, Value(({ double t179923 = (flat10_79631 - num(element(B12_79611, (i_79619 + 4.0)))); (t179923 * Jmin(1.0, (num(dt_79608) * 14.0))); }))); put(t179919, t179920, t179922); t179922; });
(void)({ const Value t179924 = B12_79611; const Value t179925 = Value((i_79619 + 5.0)); const Value t179926 = element(t179924, t179925); const double t179927 = (num(t179926) * std::exp(((-num(dt_79608)) * 12.0))); put(t179924, t179925, Value(t179927)); t179927; });
}
}
if (cap4_79621) {
{
if (((!truthy(get(self, NM(1932), SITE(117179))) || less(get(get(self, NM(1932), SITE(117180)), NM(104), SITE(117181)), Value(0.9), 1)) && (std::fabs(num(element(B12_79611, (i_79619 + 2.0)))) < 0.45))) {
{
(void)({ const double t179928 = 2.0; put(B12_79611, Value((i_79619 + 9.0)), Value(t179928)); t179928; });
(void)({ const double t179929 = 0.0; put(B12_79611, Value((i_79619 + 10.0)), Value(t179929)); t179929; });
(void)({ const double t179930 = 0.0; put(B12_79611, Value((i_79619 + 4.0)), Value(t179930)); t179930; });
}
}
}
} else {
if ((equal(element(B12_79611, (i_79619 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_79611, (i_79619 + 5.0)))) < 0.2))) {
{
(void)({ const double t179931 = 3.0; put(B12_79611, Value((i_79619 + 9.0)), Value(t179931)); t179931; });
if (!round13_79622) {
{
(void)({ double t179933 = (i_79619 + 4.0); ({ const double t179932 = (Jround((num(element(B12_79611, (i_79619 + 4.0))) / M_PI)) * M_PI); put(B12_79611, Value(t179933), Value(t179932)); t179932; }); });
(void)({ double t179935 = (i_79619 + 1.0); ({ const double t179934 = (num(element(B12_79611, (i_79619 + 7.0))) * 0.5); put(B12_79611, Value(t179935), Value(t179934)); t179934; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// ROW5 105348
Value w13320(const Call& c) { (void)c;     Value i_79696 = c[0]; 
return Value((2.63 - (num(i_79696) * 0.275)));
}
// function 106806
Value w13431(const Call& c) { (void)c;   const double s0_80089 = num(c.fn->held_()[0]); const double S03_79983 = num(c.fn->held_()[1]); const Value side7_80047 = c.fn->held_()[2];  Value e_80139 = c[0]; 
return listed({Value((num(add(Value(s0_80089), get(e_80139, NM(64), SITE(118372)))) - S03_79983)), Value((num(side7_80047) * num(get(e_80139, NM(88), SITE(118373)))))});
}
// function 107088
Value w13500(const Call& c) { (void)c;     Value g_80429 = c[0]; 
return Value(!equal(get(g_80429, NM(9), SITE(118818)), Value(2.0)));
}
// pt 107406
Value f13556(Value x_80821, Value y_80822, Value S37_80815, Value out9_80775) { Globals& G = *now_; 
Value q3_80823 = ({ const Value t182561[] = {x_80821}; call(S37_80815, undefined, t182561, uint32_t(1)); }); Value o_80824 = ({ const Value t182562[] = {q3_80823, Value(G.SHOP2_3187)}; call(G.bow2_3029, undefined, t182562, uint32_t(2)); });
return listed({({ Value t182563 = get(q3_80823, NM(0), SITE(119731)); add(t182563, Value((num(get(q3_80823, NM(110), SITE(119732))) * num(o_80824)))); }), add(Value(({ Value t182564 = get(q3_80823, NM(186), SITE(119733)); (num(t182564) - num(get(out9_80775, NM(33), SITE(119734)))); })), y_80822), ({ Value t182565 = get(q3_80823, NM(88), SITE(119735)); add(t182565, Value((num(get(q3_80823, NM(97), SITE(119736))) * num(o_80824)))); })});
}
// herd 108048
Value w13629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81300 = c[0]; 
bool first3_81301 = !truthy(get(self, NM(3088), SITE(120690))); Value F6_81302 = ({ const Value t183435 = self; Value t183434 = get(t183435, NM(3088), SITE(120691)); if (!truthy(t183434)) { t183434 = construct(global(NM(375), SITE(120693)), nullptr, uint32_t(0)); set(t183435, NM(3088), t183434, SITE(120692)); } t183434; });
for (Walk t183436(({ const Value t183437 = F6_81302; invoke(t183437, NM(1278), SITE(120694), nullptr, uint32_t(0)); })); t183436.next();) { Value e_81303 = t183436.now();
(void)({ const double t183438 = 0.0; set(e_81303, NM(81), Value(t183438), SITE(120695)); t183438; });
}
(void)({ const Value t183439 = get(q2_81300, NM(1238), SITE(120696)); set(self, NM(1238), t183439, SITE(120697)); t183439; });
(void)({ const Value t183440 = get(q2_81300, NM(2757), SITE(120698)); ({ const Value t183441[] = {Value(function(w13630, "", 2, {F6_81302, q2_81300, Value(first3_81301), self}, 2))}; invoke(t183440, NM(12), SITE(120699), t183441, uint32_t(1)); }); });
(void)({ const Value t183442 = null; set(q2_81300, NM(2757), t183442, SITE(120700)); t183442; });
return undefined;
}
// function 109356
Value w13687(const Call& c) { (void)c;   const double cr_81544 = num(c.fn->held_()[0]); const Value x02_81547 = c.fn->held_()[1]; const double sr_81545 = num(c.fn->held_()[2]);  Value v_81553 = c[0]; Value i_81554 = c[1]; 
return Value(({ double t184013 = (num(v_81553) * cr_81544); (t184013 - (num(element(x02_81547, i_81554)) * sr_81545)); }));
}
// back 111751
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82033 = c[0]; 
(void)f4429(P14_82033, MISSING);
(void)({ const Value t186484 = P14_82033; ({ const Value t186485[] = {({ const Value t186486[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3451, undefined, t186486, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t186484, NM(166), SITE(121834), t186485, uint32_t(2)); }); });
(void)({ const Value t186487 = P14_82033; ({ const Value t186488[] = {({ const Value t186489[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3451, undefined, t186489, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t186487, NM(166), SITE(121835), t186488, uint32_t(2)); }); });
(void)({ const Value t186490 = P14_82033; ({ const Value t186491[] = {({ const Value t186492[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3451, undefined, t186492, uint32_t(5)); }), TX(2503)}; invoke(t186490, NM(76), SITE(121836), t186491, uint32_t(2)); }); });
(void)f4422(P14_82033, 132.0, undefined);
(void)({ const Value t186493[] = {P14_82033, Value(116.0), Value(126.0)}; call(G.tops_3530, undefined, t186493, uint32_t(3)); });
return undefined;
}
// rear 113085
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82314 = c[0]; 
(void)({ const Value t187852 = P14_82314; ({ const Value t187853[] = {({ const Value t187854[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3451, undefined, t187854, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187852, NM(166), SITE(122276), t187853, uint32_t(2)); }); });
(void)({ const Value t187855[] = {P14_82314, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3561, undefined, t187855, uint32_t(4)); });
(void)({ const Value t187856[] = {P14_82314, Value(34.3), Value(117.0)}; call(G.mirrorglass_3562, undefined, t187856, uint32_t(3)); });
(void)({ const Value t187857[] = {P14_82314, Value(32.0), Value(17.0)}; call(G.tyre_3552, undefined, t187857, uint32_t(3)); });
(void)({ const Value t187858 = P14_82314; ({ const Value t187859[] = {TX(8783), Value(4.0), TX(2489), Value(1.0)}; invoke(t187858, NM(1775), SITE(122277), t187859, uint32_t(4)); }); });
(void)({ const Value t187860 = P14_82314; ({ const Value t187861[] = {({ const Value t187862[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3452, undefined, t187862, uint32_t(3)); }), TX(2502)}; invoke(t187860, NM(76), SITE(122278), t187861, uint32_t(2)); }); });
(void)({ const Value t187863[] = {P14_82314, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3553}; call(G.arm_3556, undefined, t187863, uint32_t(5)); });
(void)({ const Value t187864[] = {P14_82314, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3553}; call(G.leg_3555, undefined, t187864, uint32_t(5)); });
(void)({ const Value t187865 = P14_82314; ({ const Value t187866[] = {({ const Value t187867[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3452, undefined, t187867, uint32_t(4)); }), TX(2502)}; invoke(t187865, NM(166), SITE(122279), t187866, uint32_t(2)); }); });
(void)({ const Value t187868 = P14_82314; ({ const Value t187869[] = {({ const Value t187870[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3452, undefined, t187870, uint32_t(4)); }), TX(1415)}; invoke(t187868, NM(166), SITE(122280), t187869, uint32_t(2)); }); });
(void)({ const Value t187871[] = {P14_82314, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3553}; call(G.trunk2_3557, undefined, t187871, uint32_t(6)); });
(void)({ const Value t187872 = P14_82314; ({ const Value t187873[] = {TX(8784), Value(0.6), TX(1415), Value(0.7)}; invoke(t187872, NM(168), SITE(122281), t187873, uint32_t(4)); }); });
(void)({ const Value t187874 = P14_82314; ({ const Value t187875[] = {({ const Value t187876[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3451, undefined, t187876, uint32_t(5)); }), TX(2534), Value(0.4)}; invoke(t187874, NM(166), SITE(122282), t187875, uint32_t(3)); }); });
Value t_82315 = ({ const Value t187877[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3450, undefined, t187877, uint32_t(4)); });
(void)({ const Value t187878 = P14_82314; ({ const Value t187879[] = {t_82315, TX(1437)}; invoke(t187878, NM(166), SITE(122283), t187879, uint32_t(2)); }); });
(void)({ const Value t187880 = P14_82314; ({ const Value t187881[] = {t_82315, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t187880, NM(201), SITE(122284), t187881, uint32_t(4)); }); });
(void)({ const Value t187882 = P14_82314; ({ const Value t187883[] = {t_82315, Value(0.5), TX(2484), Value(0.7)}; invoke(t187882, NM(168), SITE(122285), t187883, uint32_t(4)); }); });
(void)({ const Value t187884 = P14_82314; ({ const Value t187885[] = {TX(23), ({ const Value t187886[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3451, undefined, t187886, uint32_t(5)); })}; invoke(t187884, NM(225), SITE(122286), t187885, uint32_t(2)); }); });
(void)({ const Value t187887 = P14_82314; ({ const Value t187888[] = {TX(1839), ({ const Value t187889[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3452, undefined, t187889, uint32_t(4)); })}; invoke(t187887, NM(225), SITE(122287), t187888, uint32_t(2)); }); });
(void)({ const Value t187890 = P14_82314; ({ const Value t187891[] = {TX(8785), Value(1.4), TX(2489), Value(1.0)}; invoke(t187890, NM(1775), SITE(122288), t187891, uint32_t(4)); }); });
(void)({ const Value t187892 = P14_82314; ({ const Value t187893[] = {({ const Value t187894[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3450, undefined, t187894, uint32_t(4)); }), TX(2489)}; invoke(t187892, NM(166), SITE(122289), t187893, uint32_t(2)); }); });
(void)({ const Value t187895 = P14_82314; ({ const Value t187896[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t187895, NM(547), SITE(122290), t187896, uint32_t(4)); }); });
(void)({ const Value t187897[] = {P14_82314, Value(150.0), TX(1437), Value(0.0), TX(2534)}; call(G.lid2_3558, undefined, t187897, uint32_t(5)); });
return undefined;
}
// lid 114095
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82483 = c[0]; 
(void)({ const Value t189100 = P14_82483; ({ const Value t189101[] = {({ const Value t189102[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3451, undefined, t189102, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189100, NM(166), SITE(122681), t189101, uint32_t(3)); }); });
return undefined;
}
// back 114207
Value w14061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82507 = c[0]; 
(void)({ const Value t189227 = P14_82507; ({ const Value t189228[] = {({ const Value t189229[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3451, undefined, t189229, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.6)}; invoke(t189227, NM(168), SITE(122718), t189228, uint32_t(4)); }); });
(void)({ const Value t189230[] = {P14_82507, ({ const Value t189231[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3451, undefined, t189231, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3494, undefined, t189230, uint32_t(5)); });
(void)({ const Value t189232 = P14_82507; ({ const Value t189233[] = {({ const Value t189234[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3451, undefined, t189234, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189232, NM(166), SITE(122719), t189233, uint32_t(2)); }); });
(void)({ const Value t189235 = P14_82507; ({ const Value t189236[] = {({ const Value t189237[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3452, undefined, t189237, uint32_t(4)); }), TX(2503)}; invoke(t189235, NM(166), SITE(122720), t189236, uint32_t(2)); }); });
(void)({ const Value t189238 = P14_82507; ({ const Value t189239[] = {({ const Value t189240[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3452, undefined, t189240, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t189238, NM(201), SITE(122721), t189239, uint32_t(4)); }); });
(void)({ const Value t189241 = P14_82507; ({ const Value t189242[] = {({ const Value t189243[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3451, undefined, t189243, uint32_t(4)); }), TX(1415)}; invoke(t189241, NM(166), SITE(122722), t189242, uint32_t(2)); }); });
(void)({ const Value t189244[] = {P14_82507, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3514, undefined, t189244, uint32_t(6)); });
(void)({ const Value t189245[] = {P14_82507, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3514, undefined, t189245, uint32_t(6)); });
(void)({ const Value t189246[] = {P14_82507, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3573, undefined, t189246, uint32_t(5)); });
(void)({ const Value t189247[] = {P14_82507, Value(108.0), Value(82.0)}; call(G.moontail_3571, undefined, t189247, uint32_t(3)); });
return undefined;
}
// face 114241
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82511 = c[0]; 
(void)({ const Value t189258 = P14_82511; ({ const Value t189259[] = {({ const Value t189260[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3451, undefined, t189260, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189258, NM(166), SITE(122726), t189259, uint32_t(3)); }); });
return undefined;
}
// ring3 114403
Value w14088(const Call& c) { (void)c;     Value x_82551 = c[0]; Value y_82552 = c[1]; Value r_82553 = c[2]; Value t189408 = c[3]; if (t189408.undef()) t189408 = r_82553; Value q2_82554 = t189408; 
return glue({TX(1626), Value((num(x_82551) - num(r_82553))), TX(25), y_82552, TX(8547), r_82553, TX(25), q2_82554, TX(2565), Value((2.0 * num(r_82553))), TX(8548), r_82553, TX(25), q2_82554, TX(2565), Value(((-2.0) * num(r_82553))), TX(8549)});
}
// bonnet 115534
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82826 = c[0]; 
Value d_82827 = ({ const Value t191797[] = {TX(9423)}; call(G.s_3580, undefined, t191797, uint32_t(1)); });
(void)({ const Value t191798 = P14_82826; ({ const Value t191799[] = {d_82827}; invoke(t191798, NM(166), SITE(123590), t191799, uint32_t(1)); }); });
(void)({ const Value t191800 = P14_82826; ({ const Value t191801[] = {d_82827, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t191800, NM(201), SITE(123591), t191801, uint32_t(4)); }); });
(void)({ const Value t191802 = P14_82826; ({ const Value t191803[] = {({ const Value t191804[] = {TX(9424)}; call(G.s_3580, undefined, t191804, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t191802, NM(168), SITE(123592), t191803, uint32_t(4)); }); });
return undefined;
}
// draw 117642
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83430 = c[0]; 
Value c2_83431 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_83432 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t196122[] = {P14_83430, Value(4.0)}; call(G.stalks_3619, undefined, t196122, uint32_t(2)); });
for (Walk t196123(listed({Value((-1.0)), Value(1.0)})); t196123.next();) { Value k_83435 = t196123.now();
{
(void)({ const Value t196124[] = {P14_83430, listed({listed({Value((num(k_83435) * 5.0)), Value((-1.2))}), listed({Value((num(k_83435) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_83431}; call(G.spoke2_3617, undefined, t196124, uint32_t(5)); });
(void)({ const Value t196125[] = {P14_83430, listed({listed({Value((num(k_83435) * 9.4)), Value((-3.6))}), listed({Value((num(k_83435) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_83432}; call(G.spoke2_3617, undefined, t196125, uint32_t(5)); });
}
}
(void)({ const Value t196126[] = {P14_83430, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_83431}; call(G.spoke2_3617, undefined, t196126, uint32_t(5)); });
(void)({ const Value t196127[] = {P14_83430, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_83432}; call(G.spoke2_3617, undefined, t196127, uint32_t(5)); });
(void)({ const Value t196128[] = {P14_83430, Value(18.6), Value(3.2), c2_83431}; call(G.rim2_3616, undefined, t196128, uint32_t(4)); });
Value h4_83433 = ({ const Value t196129[] = {TX(10201)}; call(G.shut_3607, undefined, t196129, uint32_t(1)); });
(void)({ const Value t196130 = P14_83430; ({ const Value t196131[] = {h4_83433, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t196130, NM(201), SITE(125067), t196131, uint32_t(4)); }); });
(void)({ const Value t196132 = P14_83430; ({ const Value t196133[] = {h4_83433, Value(0.4), TX(1415), Value(0.7)}; invoke(t196132, NM(168), SITE(125068), t196133, uint32_t(4)); }); });
Value q2_83434 = ({ const Value t196134[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3610, undefined, t196134, uint32_t(5)); });
(void)({ const Value t196135 = P14_83430; ({ const Value t196136[] = {q2_83434, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t196135, NM(166), SITE(125069), t196136, uint32_t(2)); }); });
(void)({ const Value t196137 = P14_83430; ({ const Value t196138[] = {q2_83434, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t196137, NM(168), SITE(125070), t196138, uint32_t(4)); }); });
return undefined;
}
// band4 118993
Value w14275(const Call& c) { (void)c;     Value P14_83692 = c[0]; Value d_83693 = c[1]; Value y02_83694 = c[2]; Value ym_83695 = c[3]; Value y12_83696 = c[4]; Value col_83697 = c[5]; Value a2_83698 = c[6]; 
return ({ const Value t198751 = P14_83692; ({ const Value t198752[] = {d_83693, y02_83694, y12_83696, listed({listed({Value(0.0), col_83697, Value(0.0)}), listed({Value(({ double t198753 = (num(ym_83695) - num(y02_83694)); (t198753 / (num(y12_83696) - num(y02_83694))); })), col_83697, a2_83698}), listed({Value(1.0), col_83697, Value(0.0)})})}; invoke(t198751, NM(201), SITE(125940), t198752, uint32_t(4)); }); });
}
// dash 122237
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84492 = c[0]; 
(void)({ const Value t204311[] = {P14_84492, TX(11826), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3702, undefined, t204311, uint32_t(5)); });
(void)({ const Value t204312 = P14_84492; ({ const Value t204313[] = {TX(11827), Value(0.4), TX(1415), Value(0.6)}; invoke(t204312, NM(168), SITE(128133), t204313, uint32_t(4)); }); });
(void)({ const Value t204314 = P14_84492; ({ const Value t204315[] = {({ const Value t204316[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3691, undefined, t204316, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t204314, NM(166), SITE(128134), t204315, uint32_t(2)); }); });
(void)({ const Value t204317 = P14_84492; ({ const Value t204318[] = {({ const Value t204319[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3691, undefined, t204319, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t204317, NM(201), SITE(128135), t204318, uint32_t(4)); }); });
(void)({ const Value t204320 = P14_84492; ({ const Value t204321[] = {({ const Value t204322[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3691, undefined, t204322, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t204320, NM(166), SITE(128136), t204321, uint32_t(2)); }); });
(void)({ const Value t204323 = P14_84492; ({ const Value t204324[] = {({ const Value t204325[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3691, undefined, t204325, uint32_t(3)); }), TX(1415)}; invoke(t204323, NM(166), SITE(128137), t204324, uint32_t(2)); }); });
(void)({ const Value t204326 = P14_84492; ({ const Value t204327[] = {({ const Value t204328[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3691, undefined, t204328, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t204326, NM(168), SITE(128138), t204327, uint32_t(4)); }); });
for (Walk t204329(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t204329.next();) { Value y_84496 = t204329.now();
(void)({ const Value t204330 = P14_84492; ({ const Value t204331[] = {glue({TX(11828), y_84496, TX(11829), y_84496}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t204330, NM(168), SITE(128139), t204331, uint32_t(4)); }); });
}
Value c2_84493 = TX(11830);
(void)({ const Value t204332 = P14_84492; ({ const Value t204333[] = {c2_84493, TX(1415)}; invoke(t204332, NM(166), SITE(128140), t204333, uint32_t(2)); }); });
(void)({ const Value t204334 = P14_84492; ({ const Value t204335[] = {c2_84493, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t204334, NM(168), SITE(128141), t204335, uint32_t(4)); }); });
(void)({ const Value t204336 = P14_84492; ({ const Value t204337[] = {c2_84493, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t204336, NM(166), SITE(128142), t204337, uint32_t(2)); }); });
(void)({ const Value t204338 = P14_84492; ({ const Value t204339[] = {c2_84493, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2521), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t204338, NM(201), SITE(128143), t204339, uint32_t(4)); }); });
(void)({ const Value t204340 = P14_84492; ({ const Value t204341[] = {c2_84493, Value(0.4), TX(1415), Value(0.7)}; invoke(t204340, NM(168), SITE(128144), t204341, uint32_t(4)); }); });
for (Walk t204342(listed({Value((-10.6)), Value(10.6)})); t204342.next();) { Value x_84497 = t204342.now();
(void)({ const Value t204343 = P14_84492; ({ const Value t204344[] = {({ const Value t204345[] = {x_84497, Value((-23.4)), Value(0.8)}; call(G.el_3691, undefined, t204345, uint32_t(3)); }), TX(1415)}; invoke(t204343, NM(166), SITE(128145), t204344, uint32_t(2)); }); });
}
Value m3_84494 = TX(11831);
(void)({ const Value t204346 = P14_84492; ({ const Value t204347[] = {m3_84494, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t204346, NM(166), SITE(128146), t204347, uint32_t(2)); }); });
(void)({ const Value t204348 = P14_84492; ({ const Value t204349[] = {m3_84494, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t204348, NM(201), SITE(128147), t204349, uint32_t(4)); }); });
(void)({ const Value t204350 = P14_84492; ({ const Value t204351[] = {m3_84494, Value(0.45), TX(1415), Value(0.7)}; invoke(t204350, NM(168), SITE(128148), t204351, uint32_t(4)); }); });
for (Walk t204352(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t204352.next();) { const Value t204353 = listOf(t204352.now()); Value x_84498 = element(t204353, 0.0); Value y_84499 = element(t204353, 1.0);
{
(void)({ const Value t204354 = P14_84492; ({ const Value t204355[] = {({ const Value t204356[] = {x_84498, y_84499, Value(4.3)}; call(G.el_3691, undefined, t204356, uint32_t(3)); }), TX(1415)}; invoke(t204354, NM(166), SITE(128149), t204355, uint32_t(2)); }); });
(void)({ const Value t204357 = P14_84492; ({ const Value t204358[] = {({ const Value t204359[] = {x_84498, y_84499, Value(3.8)}; call(G.el_3691, undefined, t204359, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t204357, NM(166), SITE(128150), t204358, uint32_t(2)); }); });
(void)({ const Value t204360 = P14_84492; ({ const Value t204361[] = {({ const Value t204362[] = {x_84498, y_84499, Value(3.0)}; call(G.el_3691, undefined, t204362, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t204360, NM(166), SITE(128151), t204361, uint32_t(2)); }); });
}
}
Value l_84495 = TX(11832);
(void)({ const Value t204363 = P14_84492; ({ const Value t204364[] = {l_84495, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t204363, NM(166), SITE(128152), t204364, uint32_t(2)); }); });
(void)({ const Value t204365 = P14_84492; ({ const Value t204366[] = {l_84495, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t204365, NM(201), SITE(128153), t204366, uint32_t(4)); }); });
(void)({ const Value t204367 = P14_84492; ({ const Value t204368[] = {l_84495, Value(0.5), TX(1415), Value(0.85)}; invoke(t204367, NM(168), SITE(128154), t204368, uint32_t(4)); }); });
(void)({ const Value t204369 = P14_84492; ({ const Value t204370[] = {({ const Value t204371[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3690, undefined, t204371, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t204369, NM(166), SITE(128155), t204370, uint32_t(2)); }); });
(void)({ const Value t204372 = P14_84492; ({ const Value t204373[] = {({ const Value t204374[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3690, undefined, t204374, uint32_t(5)); }), TX(1415)}; invoke(t204372, NM(166), SITE(128156), t204373, uint32_t(2)); }); });
(void)({ const Value t204375[] = {P14_84492, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3699, undefined, t204375, uint32_t(7)); });
(void)({ const Value t204376[] = {P14_84492, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3699, undefined, t204376, uint32_t(7)); });
(void)({ const Value t204377[] = {P14_84492, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3703, undefined, t204377, uint32_t(5)); });
return undefined;
}
// T4 122380
Value f14425(double d_84570) { 
return glue({TX(1626), Value((14.4 - d_84570)), TX(25), Value((77.0 + d_84570)), TX(2497), Value((13.8 - d_84570)), TX(25), Value(74.6), TX(190), Value((13.8 - d_84570)), TX(25), Value(72.6), TX(190), Value((14.4 - d_84570)), TX(25), Value((71.6 - d_84570)), TX(11861), Value((71.4 - d_84570)), TX(11862), Value((71.2 - d_84570)), TX(11863), Value((69.6 - d_84570)), TX(11856), Value((69.4 - d_84570)), TX(2481), Value((79.6 + d_84570)), TX(25), Value((69.6 - d_84570)), TX(2497), Value((80.8 + d_84570)), TX(11864), Value((81.4 + d_84570)), TX(10956), Value((81.2 + d_84570)), TX(25), Value((77.4 + d_84570)), TX(10976), Value((78.0 + d_84570)), TX(11865), Value((78.0 + d_84570)), TX(2576), Value((77.2 + d_84570)), TX(11866), Value((77.1 + d_84570)), TX(2482)});
}
// draw 123206
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84783 = c[0]; 
(void)({ const Value t206009 = P14_84783; ({ const Value t206010[] = {({ const Value t206011[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t206011, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t206009, NM(168), SITE(128799), t206010, uint32_t(4)); }); });
(void)({ const Value t206012 = P14_84783; ({ const Value t206013[] = {({ const Value t206014[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3658, undefined, t206014, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t206012, NM(168), SITE(128800), t206013, uint32_t(4)); }); });
(void)({ const Value t206015 = P14_84783; ({ const Value t206016[] = {({ const Value t206017[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3658, undefined, t206017, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t206015, NM(168), SITE(128801), t206016, uint32_t(4)); }); });
Value H6_84784 = TX(12177);
(void)({ const Value t206018 = P14_84783; ({ const Value t206019[] = {H6_84784, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t206018, NM(166), SITE(128802), t206019, uint32_t(2)); }); });
(void)({ const Value t206020 = P14_84783; ({ const Value t206021[] = {H6_84784, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t206020, NM(201), SITE(128803), t206021, uint32_t(4)); }); });
(void)({ const Value t206022 = P14_84783; ({ const Value t206023[] = {H6_84784, Value(0.35), TX(1415), Value(0.8)}; invoke(t206022, NM(168), SITE(128804), t206023, uint32_t(4)); }); });
for (Walk t206024(listed({Value((-1.0)), Value(1.0)})); t206024.next();) { Value s2_84785 = t206024.now();
{
(void)({ const Value t206025 = P14_84783; ({ const Value t206026[] = {glue({TX(1626), Value((num(s2_84785) * 9.0)), TX(12178), Value((num(s2_84785) * 9.6)), TX(2583), Value((num(s2_84785) * 10.0)), TX(12179), Value((num(s2_84785) * 9.4)), TX(12180)}), Value(0.3), TX(1415), Value(0.7)}; invoke(t206025, NM(168), SITE(128805), t206026, uint32_t(4)); }); });
}
}
(void)({ const Value t206027 = P14_84783; ({ const Value t206028[] = {({ const Value t206029[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3658, undefined, t206029, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t206027, NM(166), SITE(128806), t206028, uint32_t(2)); }); });
(void)({ const Value t206030 = P14_84783; ({ const Value t206031[] = {({ const Value t206032[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3658, undefined, t206032, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t206030, NM(201), SITE(128807), t206031, uint32_t(4)); }); });
{ double i_84786 = 0.0;
for (; (i_84786 < 6.0); (i_84786 = (i_84786 + 1.0))) {
{
double a2_84787 = (((i_84786 * M_PI) / 3.0) + 0.5);
(void)({ const Value t206034 = P14_84783; ({ const Value t206035[] = {({ const Value t206036[] = {Value((3.7 * std::cos(a2_84787))), Value((3.7 * std::sin(a2_84787))), Value(0.42)}; call(G.ell_3658, undefined, t206036, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t206034, NM(166), SITE(128808), t206035, uint32_t(2)); }); });
}
} }
(void)({ const Value t206037 = P14_84783; ({ const Value t206038[] = {({ const Value t206039[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3658, undefined, t206039, uint32_t(3)); }), TX(1415)}; invoke(t206037, NM(166), SITE(128809), t206038, uint32_t(2)); }); });
(void)({ const Value t206040 = P14_84783; ({ const Value t206041[] = {({ const Value t206042[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3658, undefined, t206042, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.7)}; invoke(t206040, NM(168), SITE(128810), t206041, uint32_t(4)); }); });
(void)({ const Value t206043 = P14_84783; ({ const Value t206044[] = {({ const Value t206045[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3659, undefined, t206045, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t206043, NM(166), SITE(128811), t206044, uint32_t(3)); }); });
return undefined;
}
// dash 123384
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84832 = c[0]; 
(void)({ const Value t206312 = P14_84832; ({ const Value t206313[] = {TX(12234), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t206312, NM(166), SITE(128922), t206313, uint32_t(2)); }); });
(void)({ const Value t206314 = P14_84832; ({ const Value t206315[] = {TX(12235), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1415), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t206314, NM(201), SITE(128923), t206315, uint32_t(4)); }); });
(void)({ const Value t206316 = P14_84832; ({ const Value t206317[] = {TX(12236), Value(0.3), TX(1558), Value(0.16)}; invoke(t206316, NM(168), SITE(128924), t206317, uint32_t(4)); }); });
Value H6_84833 = TX(12237);
(void)({ const Value t206318 = P14_84832; ({ const Value t206319[] = {H6_84833, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t206318, NM(166), SITE(128925), t206319, uint32_t(2)); }); });
(void)({ const Value t206320 = P14_84832; ({ const Value t206321[] = {TX(12238), Value(0.5), TX(1415), Value(0.9)}; invoke(t206320, NM(168), SITE(128926), t206321, uint32_t(4)); }); });
(void)({ const Value t206322 = P14_84832; ({ const Value t206323[] = {TX(12239), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t206322, NM(166), SITE(128927), t206323, uint32_t(2)); }); });
(void)({ const Value t206324 = P14_84832; ({ const Value t206325[] = {({ const Value t206326[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3659, undefined, t206326, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t206324, NM(166), SITE(128928), t206325, uint32_t(2)); }); });
for (Walk t206327(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t206327.next();) { const Value t206328 = listOf(t206327.now()); Value y_84835 = element(t206328, 0.0); Value h4_84836 = element(t206328, 1.0);
{
(void)({ const Value t206329 = P14_84832; ({ const Value t206330[] = {({ const Value t206331[] = {Value((-39.6)), y_84835, Value(11.4), h4_84836, Value(0.4)}; call(G.box7_3659, undefined, t206331, uint32_t(5)); }), TX(1415)}; invoke(t206329, NM(166), SITE(128929), t206330, uint32_t(2)); }); });
(void)({ const Value t206332 = P14_84832; ({ const Value t206333[] = {({ const Value t206334[] = {Value((-39.6)), y_84835, Value(11.4), h4_84836, Value(0.4)}; call(G.box7_3659, undefined, t206334, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t206332, NM(168), SITE(128930), t206333, uint32_t(4)); }); });
{ double k_84837 = 0.0;
for (; (k_84837 < 4.0); (k_84837 = (k_84837 + 1.0))) {
(void)({ const Value t206336 = P14_84832; ({ const Value t206337[] = {glue({TX(11928), Value(({ double t206339 = ((num(y_84835) - (num(h4_84836) / 2.0)) + 1.0); (t206339 + (({ double t206338 = k_84837; (t206338 * (num(h4_84836) - 1.0)); }) / 3.4)); })), TX(12240)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t206336, NM(168), SITE(128931), t206337, uint32_t(4)); }); });
} }
{ double k_84838 = 0.0;
for (; (k_84838 < 4.0); (k_84838 = (k_84838 + 1.0))) {
(void)({ const Value t206341 = P14_84832; ({ const Value t206342[] = {glue({TX(1626), Value(((-43.4) + (k_84838 * 2.6))), TX(25), Value(((num(y_84835) - (num(h4_84836) / 2.0)) + 0.4)), TX(2486), Value((num(h4_84836) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t206341, NM(168), SITE(128932), t206342, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206343 = P14_84832; ({ const Value t206344[] = {({ const Value t206345[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3659, undefined, t206345, uint32_t(5)); }), TX(1415)}; invoke(t206343, NM(166), SITE(128933), t206344, uint32_t(2)); }); });
(void)({ const Value t206346 = P14_84832; ({ const Value t206347[] = {({ const Value t206348[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3659, undefined, t206348, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t206346, NM(168), SITE(128934), t206347, uint32_t(4)); }); });
(void)({ const Value t206349 = P14_84832; ({ const Value t206350[] = {({ const Value t206351[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3658, undefined, t206351, uint32_t(3)); }), TX(1415)}; invoke(t206349, NM(166), SITE(128935), t206350, uint32_t(2)); }); });
(void)({ const Value t206352 = P14_84832; ({ const Value t206353[] = {({ const Value t206354[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3658, undefined, t206354, uint32_t(3)); }), Value(0.3), TX(2503), Value(0.8)}; invoke(t206352, NM(168), SITE(128936), t206353, uint32_t(4)); }); });
(void)({ const Value t206355 = P14_84832; ({ const Value t206356[] = {TX(12241), Value(0.5), TX(2521), Value(0.8)}; invoke(t206355, NM(168), SITE(128937), t206356, uint32_t(4)); }); });
(void)({ const Value t206357 = P14_84832; ({ const Value t206358[] = {({ const Value t206359[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3659, undefined, t206359, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t206357, NM(166), SITE(128938), t206358, uint32_t(2)); }); });
(void)({ const Value t206360 = P14_84832; ({ const Value t206361[] = {({ const Value t206362[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3659, undefined, t206362, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t206360, NM(168), SITE(128939), t206361, uint32_t(4)); }); });
(void)({ const Value t206363 = P14_84832; ({ const Value t206364[] = {TX(12242), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t206363, NM(166), SITE(128940), t206364, uint32_t(3)); }); });
for (Walk t206365(listed({Value(25.4)})); t206365.next();) { Value x_84839 = t206365.now();
{
(void)({ const Value t206366 = P14_84832; ({ const Value t206367[] = {({ const Value t206368[] = {x_84839, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3659, undefined, t206368, uint32_t(5)); }), TX(1415)}; invoke(t206366, NM(166), SITE(128941), t206367, uint32_t(2)); }); });
(void)({ const Value t206369 = P14_84832; ({ const Value t206370[] = {({ const Value t206371[] = {x_84839, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3659, undefined, t206371, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t206369, NM(168), SITE(128942), t206370, uint32_t(4)); }); });
}
}
(void)({ const Value t206372 = P14_84832; ({ const Value t206373[] = {({ const Value t206374[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3659, undefined, t206374, uint32_t(5)); }), TX(1415)}; invoke(t206372, NM(166), SITE(128943), t206373, uint32_t(2)); }); });
for (Walk t206375(listed({Value(35.2), Value(47.6)})); t206375.next();) { Value x_84840 = t206375.now();
{
{ double k_84841 = 0.0;
for (; (k_84841 < 5.0); (k_84841 = (k_84841 + 1.0))) {
(void)({ const Value t206377 = P14_84832; ({ const Value t206378[] = {glue({TX(1626), Value((num(x_84840) - 5.6)), TX(25), Value(((-28.6) + (k_84841 * 1.3))), TX(12243)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t206377, NM(168), SITE(128944), t206378, uint32_t(4)); }); });
} }
{ double k_84842 = 0.0;
for (; (k_84842 < 4.0); (k_84842 = (k_84842 + 1.0))) {
(void)({ const Value t206380 = P14_84832; ({ const Value t206381[] = {glue({TX(1626), Value(({ double t206382 = (num(x_84840) - 4.2); (t206382 + (k_84842 * 2.8)); })), TX(12244)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t206380, NM(168), SITE(128945), t206381, uint32_t(4)); }); });
} }
}
}
for (Walk t206383(listed({Value(32.0), Value(40.6), Value(49.4)})); t206383.next();) { Value x_84843 = t206383.now();
{
(void)({ const Value t206384 = P14_84832; ({ const Value t206385[] = {({ const Value t206386[] = {x_84843, Value((-34.4)), Value(2.7)}; call(G.ell_3658, undefined, t206386, uint32_t(3)); }), TX(1415)}; invoke(t206384, NM(166), SITE(128946), t206385, uint32_t(2)); }); });
(void)({ const Value t206387 = P14_84832; ({ const Value t206388[] = {({ const Value t206389[] = {x_84843, Value((-34.4)), Value(2.7)}; call(G.ell_3658, undefined, t206389, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t206387, NM(168), SITE(128947), t206388, uint32_t(4)); }); });
(void)({ const Value t206390 = P14_84832; ({ const Value t206391[] = {glue({TX(1626), x_84843, TX(12245)}), Value(0.5), TX(2521), Value(0.9)}; invoke(t206390, NM(168), SITE(128948), t206391, uint32_t(4)); }); });
}
}
(void)({ const Value t206392 = P14_84832; ({ const Value t206393[] = {({ const Value t206394[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3659, undefined, t206394, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t206392, NM(166), SITE(128949), t206393, uint32_t(2)); }); });
(void)({ const Value t206395 = P14_84832; ({ const Value t206396[] = {({ const Value t206397[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3659, undefined, t206397, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.7)}; invoke(t206395, NM(168), SITE(128950), t206396, uint32_t(4)); }); });
(void)({ const Value t206398 = P14_84832; ({ const Value t206399[] = {({ const Value t206400[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3659, undefined, t206400, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t206398, NM(166), SITE(128951), t206399, uint32_t(2)); }); });
for (Walk t206401(listed({Value(31.4), Value(50.6)})); t206401.next();) { Value x_84844 = t206401.now();
{
(void)({ const Value t206402 = P14_84832; ({ const Value t206403[] = {({ const Value t206404[] = {x_84844, Value((-41.4)), Value(1.7)}; call(G.ell_3658, undefined, t206404, uint32_t(3)); }), TX(2503)}; invoke(t206402, NM(166), SITE(128952), t206403, uint32_t(2)); }); });
}
}
{ double k_84845 = 0.0;
for (; (k_84845 < 5.0); (k_84845 = (k_84845 + 1.0))) {
(void)({ const Value t206406 = P14_84832; ({ const Value t206407[] = {({ const Value t206408[] = {Value((36.4 + (k_84845 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3659, undefined, t206408, uint32_t(5)); }), TX(2503)}; invoke(t206406, NM(166), SITE(128953), t206407, uint32_t(2)); }); });
} }
(void)({ const Value t206409 = P14_84832; ({ const Value t206410[] = {({ const Value t206411[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3659, undefined, t206411, uint32_t(5)); }), TX(1415)}; invoke(t206409, NM(166), SITE(128954), t206410, uint32_t(2)); }); });
Value G15_84834 = TX(12246);
(void)({ const Value t206412 = P14_84832; ({ const Value t206413[] = {G15_84834, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t206412, NM(201), SITE(128955), t206413, uint32_t(4)); }); });
(void)({ const Value t206414 = P14_84832; ({ const Value t206415[] = {G15_84834, Value(0.45), TX(1415), Value(0.7)}; invoke(t206414, NM(168), SITE(128956), t206415, uint32_t(4)); }); });
(void)({ const Value t206416 = P14_84832; ({ const Value t206417[] = {({ const Value t206418[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3659, undefined, t206418, uint32_t(5)); }), TX(1415)}; invoke(t206416, NM(166), SITE(128957), t206417, uint32_t(2)); }); });
(void)({ const Value t206419 = P14_84832; ({ const Value t206420[] = {({ const Value t206421[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3659, undefined, t206421, uint32_t(5)); }), TX(1415)}; invoke(t206419, NM(166), SITE(128958), t206420, uint32_t(2)); }); });
{ double k_84846 = 0.0;
for (; (k_84846 < 4.0); (k_84846 = (k_84846 + 1.0))) {
(void)({ const Value t206423 = P14_84832; ({ const Value t206424[] = {glue({TX(12247), Value(((-28.6) + (k_84846 * 1.3))), TX(10053)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t206423, NM(168), SITE(128959), t206424, uint32_t(4)); }); });
} }
(void)({ const Value t206425[] = {P14_84832, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3664, undefined, t206425, uint32_t(5)); });
return undefined;
}
// function 124362
Value w14490(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85063 = c.fn->held_()[0];   
Value f3_85065 = ({ const Value t208175[] = {TX(12588)}; call(G.shut_3607, undefined, t208175, uint32_t(1)); });
(void)({ const Value t208176 = P14_85063; ({ const Value t208177[] = {f3_85065}; invoke(t208176, NM(76), SITE(129600), t208177, uint32_t(1)); }); });
(void)({ const Value t208178 = P14_85063; ({ const Value t208179[] = {f3_85065, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t208178, NM(1776), SITE(129601), t208179, uint32_t(4)); }); });
return undefined;
}
// rear 125635
Value w14534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85371 = c[0]; 
Value B12_85372 = ({ const Value t210559[] = {G.E44_3762}; call(G.half2_3605, undefined, t210559, uint32_t(1)); });
(void)({ const Value t210560 = P14_85371; ({ const Value t210561[] = {B12_85372, TX(1437)}; invoke(t210560, NM(166), SITE(130417), t210561, uint32_t(2)); }); });
(void)({ const Value t210562 = P14_85371; ({ const Value t210563[] = {B12_85372, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.5), TX(1415), Value(0.12)}), listed({Value(0.8), TX(1558), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210562, NM(201), SITE(130418), t210563, uint32_t(4)); }); });
(void)({ const Value t210564 = P14_85371; ({ const Value t210565[] = {({ const Value t210566[] = {TX(13035)}; call(G.run4_3608, undefined, t210566, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.5)}; invoke(t210564, NM(1775), SITE(130419), t210565, uint32_t(4)); }); });
if (!truthy(get(get(P14_85371, NM(94), SITE(130420)), NM(519), SITE(130421)))) {
{
(void)({ const Value t210567 = P14_85371; ({ const Value t210568[] = {({ const Value t210569[] = {TX(13036)}; call(G.half2_3605, undefined, t210569, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t210567, NM(166), SITE(130422), t210568, uint32_t(2)); }); });
(void)({ const Value t210570 = P14_85371; ({ const Value t210571[] = {({ const Value t210572[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3609, undefined, t210572, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t210570, NM(166), SITE(130423), t210571, uint32_t(2)); }); });
(void)({ const Value t210573 = P14_85371; ({ const Value t210574[] = {({ const Value t210575[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3609, undefined, t210575, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t210573, NM(201), SITE(130424), t210574, uint32_t(4)); }); });
}
}
(void)({ const Value t210576 = P14_85371; ({ const Value t210577[] = {({ const Value t210578[] = {TX(13037)}; call(G.half2_3605, undefined, t210578, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t210576, NM(166), SITE(130425), t210577, uint32_t(2)); }); });
if (!truthy(get(get(P14_85371, NM(94), SITE(130426)), NM(960), SITE(130427)))) {
{
(void)({ const Value t210579 = P14_85371; ({ const Value t210580[] = {({ const Value t210581[] = {TX(13038)}; call(G.run4_3608, undefined, t210581, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t210579, NM(168), SITE(130428), t210580, uint32_t(4)); }); });
(void)({ const Value t210582 = P14_85371; ({ const Value t210583[] = {({ const Value t210584[] = {TX(13039)}; call(G.run4_3608, undefined, t210584, uint32_t(1)); }), Value(0.9), TX(1558), Value(0.75)}; invoke(t210582, NM(168), SITE(130429), t210583, uint32_t(4)); }); });
}
}
(void)({ const Value t210585 = P14_85371; ({ const Value t210586[] = {({ const Value t210587[] = {TX(13040)}; call(G.half2_3605, undefined, t210587, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t210585, NM(166), SITE(130430), t210586, uint32_t(2)); }); });
for (Walk t210588(listed({Value(1.0), Value((-1.0))})); t210588.next();) { Value s2_85375 = t210588.now();
{
Value c2_85376 = ({ const Value t210589[] = {glue({Value((num(s2_85375) * 13.0)), TX(13041), Value((num(s2_85375) * 25.4)), TX(13042), Value((num(s2_85375) * 30.6)), TX(13041), Value((num(s2_85375) * 18.6)), TX(13043)})}; call(G.shut_3607, undefined, t210589, uint32_t(1)); });
(void)({ const Value t210590 = P14_85371; ({ const Value t210591[] = {c2_85376, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210590, NM(166), SITE(130431), t210591, uint32_t(2)); }); });
(void)({ const Value t210592 = P14_85371; ({ const Value t210593[] = {c2_85376, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t210592, NM(201), SITE(130432), t210593, uint32_t(4)); }); });
(void)({ const Value t210594 = P14_85371; ({ const Value t210595[] = {c2_85376, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t210594, NM(168), SITE(130433), t210595, uint32_t(4)); }); });
for (Walk t210596(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t210596.next();) { const Value t210597 = listOf(t210596.now()); Value x_85377 = element(t210597, 0.0); Value y_85378 = element(t210597, 1.0);
(void)({ const Value t210598 = P14_85371; ({ const Value t210599[] = {({ const Value t210600[] = {Value((num(s2_85375) * num(x_85377))), y_85378, Value(0.7)}; call(G.ov2_3609, undefined, t210600, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t210598, NM(166), SITE(130434), t210599, uint32_t(2)); }); });
}
(void)({ const Value t210601 = P14_85371; ({ const Value t210602[] = {({ const Value t210603[] = {Value((num(s2_85375) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3609, undefined, t210603, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t210601, NM(166), SITE(130435), t210602, uint32_t(2)); }); });
(void)({ const Value t210604 = P14_85371; ({ const Value t210605[] = {({ const Value t210606[] = {Value((num(s2_85375) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3609, undefined, t210606, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t210604, NM(166), SITE(130436), t210605, uint32_t(2)); }); });
(void)({ const Value t210607 = P14_85371; ({ const Value t210608[] = {({ const Value t210609[] = {Value((num(s2_85375) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3609, undefined, t210609, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t210607, NM(168), SITE(130437), t210608, uint32_t(4)); }); });
(void)({ const Value t210610 = P14_85371; ({ const Value t210611[] = {({ const Value t210612[] = {Value(((num(s2_85375) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3610, undefined, t210612, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t210610, NM(201), SITE(130438), t210611, uint32_t(4)); }); });
}
}
for (Walk t210613(listed({Value(1.0), Value((-1.0))})); t210613.next();) { Value s2_85379 = t210613.now();
{
(void)({ const Value t210614 = P14_85371; ({ const Value t210615[] = {glue({TX(1626), Value((num(s2_85379) * 34.0)), TX(13044), Value((num(s2_85379) * 43.0)), TX(13045)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t210614, NM(1775), SITE(130439), t210615, uint32_t(4)); }); });
{ double i_85380 = 0.0;
for (; (i_85380 < 7.0); (i_85380 = (i_85380 + 1.0))) {
(void)({ const Value t210617 = P14_85371; ({ const Value t210618[] = {glue({TX(1626), Value((num(s2_85379) * (31.4 + (i_85380 * 1.35)))), TX(25), Value((47.4 - (i_85380 * 3.9))), TX(2481), Value((num(s2_85379) * (39.0 + (i_85380 * 1.35)))), TX(25), Value((49.0 - (i_85380 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t210617, NM(1775), SITE(130440), t210618, uint32_t(4)); }); });
} }
(void)({ const Value t210619[] = {P14_85371, Value((num(s2_85379) * 12.0)), Value(54.0), Value((num(s2_85379) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3764, undefined, t210619, uint32_t(6)); });
(void)({ const Value t210620[] = {P14_85371, Value((num(s2_85379) * 15.0)), Value(33.0), Value((num(s2_85379) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3764, undefined, t210620, uint32_t(6)); });
(void)({ const Value t210621 = P14_85371; ({ const Value t210622[] = {({ const Value t210623[] = {Value((num(s2_85379) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3609, undefined, t210623, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210621, NM(76), SITE(130441), t210622, uint32_t(2)); }); });
(void)({ const Value t210624 = P14_85371; ({ const Value t210625[] = {({ const Value t210626[] = {Value((num(s2_85379) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3609, undefined, t210626, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210624, NM(76), SITE(130442), t210625, uint32_t(2)); }); });
(void)({ const Value t210627[] = {P14_85371, Value((num(s2_85379) * 12.0)), Value(17.0), Value((num(s2_85379) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3764, undefined, t210627, uint32_t(6)); });
(void)({ const Value t210628[] = {P14_85371, Value((num(s2_85379) * 14.0)), Value(24.0), Value((num(s2_85379) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3764, undefined, t210628, uint32_t(6)); });
(void)({ const Value t210629[] = {P14_85371, Value((num(s2_85379) * 57.0)), Value(53.0), Value((num(s2_85379) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3764, undefined, t210629, uint32_t(6)); });
}
}
Value G15_85373 = ({ const Value t210630[] = {TX(13046)}; call(G.half2_3605, undefined, t210630, uint32_t(1)); });
(void)({ const Value t210631 = P14_85371; ({ const Value t210632[] = {G15_85373, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t210631, NM(166), SITE(130443), t210632, uint32_t(2)); }); });
(void)({ const Value t210633 = P14_85371; ({ const Value t210634[] = {G15_85373, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.5), TX(1415), Value(0.14)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210633, NM(201), SITE(130444), t210634, uint32_t(4)); }); });
(void)({ const Value t210635 = P14_85371; ({ const Value t210636[] = {G15_85373, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.3), TX(1415), Value(0.0)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.45)})})}; invoke(t210635, NM(1774), SITE(130445), t210636, uint32_t(4)); }); });
(void)({ const Value t210637 = P14_85371; ({ const Value t210638[] = {G15_85373, Value(0.5), TX(1415), Value(0.8)}; invoke(t210637, NM(168), SITE(130446), t210638, uint32_t(4)); }); });
for (Walk t210639(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t210639.next();) { Value x_85381 = t210639.now();
(void)({ const Value t210640 = P14_85371; ({ const Value t210641[] = {glue({TX(1626), x_85381, TX(13047)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t210640, NM(1775), SITE(130447), t210641, uint32_t(4)); }); });
}
for (Walk t210642(listed({Value(23.6), Value(31.0), Value(38.6)})); t210642.next();) { Value y_85382 = t210642.now();
(void)({ const Value t210643 = P14_85371; ({ const Value t210644[] = {glue({TX(13048), y_85382, TX(13049)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t210643, NM(1775), SITE(130448), t210644, uint32_t(4)); }); });
}
for (Walk t210645(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t210645.next();) { const Value t210646 = listOf(t210645.now()); Value x_85383 = element(t210646, 0.0); Value y_85384 = element(t210646, 1.0);
(void)({ const Value t210647 = P14_85371; ({ const Value t210648[] = {({ const Value t210649[] = {x_85383, y_85384, Value(0.9)}; call(G.ov2_3609, undefined, t210649, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t210647, NM(166), SITE(130449), t210648, uint32_t(2)); }); });
}
Value C5_85374 = ({ const Value t210650[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3610, undefined, t210650, uint32_t(5)); });
(void)({ const Value t210651 = P14_85371; ({ const Value t210652[] = {C5_85374, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t210651, NM(166), SITE(130450), t210652, uint32_t(2)); }); });
(void)({ const Value t210653 = P14_85371; ({ const Value t210654[] = {C5_85374, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.7), TX(1415), Value(0.0)})})}; invoke(t210653, NM(201), SITE(130451), t210654, uint32_t(4)); }); });
(void)({ const Value t210655 = P14_85371; ({ const Value t210656[] = {C5_85374, Value(0.4), TX(1415), Value(0.6)}; invoke(t210655, NM(168), SITE(130452), t210656, uint32_t(4)); }); });
(void)({ const Value t210657 = P14_85371; ({ const Value t210658[] = {TX(13050), Value(1.0), TX(1415), Value(0.85)}; invoke(t210657, NM(1775), SITE(130453), t210658, uint32_t(4)); }); });
(void)({ const Value t210659 = P14_85371; ({ const Value t210660[] = {({ const Value t210661[] = {TX(13051)}; call(G.run4_3608, undefined, t210661, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t210659, NM(168), SITE(130454), t210660, uint32_t(4)); }); });
(void)({ const Value t210662 = P14_85371; ({ const Value t210663[] = {({ const Value t210664[] = {TX(13052)}; call(G.run4_3608, undefined, t210664, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t210662, NM(168), SITE(130455), t210663, uint32_t(4)); }); });
(void)({ const Value t210665 = P14_85371; ({ const Value t210666[] = {({ const Value t210667[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3609, undefined, t210667, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210665, NM(166), SITE(130456), t210666, uint32_t(2)); }); });
(void)({ const Value t210668 = P14_85371; ({ const Value t210669[] = {TX(1412), ({ const Value t210670[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3609, undefined, t210670, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t210668, NM(225), SITE(130457), t210669, uint32_t(3)); }); });
if (!truthy(get(get(P14_85371, NM(94), SITE(130458)), NM(960), SITE(130459)))) {
for (Walk t210671(listed({Value(1.0), Value((-1.0))})); t210671.next();) { Value s2_85385 = t210671.now();
{
(void)({ const Value t210672 = P14_85371; ({ const Value t210673[] = {glue({TX(1626), Value((num(s2_85385) * 14.0)), TX(13053), Value((num(s2_85385) * 24.0)), TX(13054)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t210672, NM(1775), SITE(130460), t210673, uint32_t(4)); }); });
(void)({ const Value t210674 = P14_85371; ({ const Value t210675[] = {glue({TX(1626), Value((num(s2_85385) * 13.4)), TX(13055), Value((num(s2_85385) * 23.0)), TX(13054)}), Value(1.4), TX(1558), Value(0.5)}; invoke(t210674, NM(1775), SITE(130461), t210675, uint32_t(4)); }); });
}
}
}
(void)({ const Value t210676 = P14_85371; ({ const Value t210677[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t210676, NM(722), SITE(130462), t210677, uint32_t(3)); }); });
(void)({ const Value t210678 = P14_85371; ({ const Value t210679[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t210678, NM(518), SITE(130463), t210679, uint32_t(3)); }); });
(void)({ const Value t210680 = P14_85371; ({ const Value t210681[] = {({ const Value t210682[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3610, undefined, t210682, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t210680, NM(1776), SITE(130464), t210681, uint32_t(4)); }); });
{ double y_85386 = 5.0;
for (; (y_85386 < 68.0); (void)(y_85386 = (y_85386 + 4.2))) {
for (Walk t210684(listed({Value(66.0), Value(74.4), Value(82.8)})); t210684.next();) { Value x_85387 = t210684.now();
(void)({ const Value t210685 = P14_85371; ({ const Value t210686[] = {glue({TX(1626), x_85387, TX(25), Value(y_85386), TX(13056)}), Value(0.7), TX(1415), Value(0.75)}; invoke(t210685, NM(1775), SITE(130465), t210686, uint32_t(4)); }); });
}
} }
return undefined;
}
// warm11 126916
Value w14704(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3806) && !equal(Value(kindOf(globalOr(NM(3131)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2379)))), TX(24)))) {
(void)(G.spare2_3806 = call(G.born_3805, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t212516 = G.spare2_3806; !truthy(t212516) ? t212516 : Value(!truthy(G.spare22_3807)); }))) {
(void)(G.spare22_3807 = call(G.born_3805, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t212515) { (void)t212515; 
(void)(G.spare22_3807 = null);
} }
return undefined;
}
// function 127326
Value w14746(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_86259 = c.fn->held_()[0]; const Value p_86289 = c.fn->held_()[1]; const Value b_86288 = c.fn->held_()[2]; const Value id_86294 = c.fn->held_()[3]; const Value g_86286 = c.fn->held_()[4];   
return ({ const Value t213032 = K_86259; ({ const Value t213033[] = {get(p_86289, NM(117), SITE(131705)), get(b_86288, NM(90), SITE(131706)), get(b_86288, NM(88), SITE(131707)), ({ Obj* t213034 = object(2); copyInto(t213034, get(p_86289, NM(94), SITE(131708))); t213034->put(NM(96), ({ const Value t213041 = ({ Value t213036; t213036 = ({ const Value t213039 = ({ const Value t213037 = get(self, NM(529), SITE(131709)); ({ const Value t213038[] = {id_86294}; invoke(t213037, NM(159), SITE(131710), t213038, uint32_t(1)); }); }); if (t213039.none()) goto L213035; get(t213039, NM(484), SITE(131711)); }); L213035: t213036; }); truthy(t213041) ? t213041 : Value(({ double t213040 = (less(get(g_86286, NM(80), SITE(131712)), Value(0.0), 1) ? 1.0 : (-1.0)); (t213040 * ((Jmod(num(get(b_86288, NM(333), SITE(131713))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t213034}; })}; invoke(t213032, NM(928), SITE(131714), t213033, uint32_t(4)); }); });
}
// veils 127798
Value w14802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_86681 = c[0]; Value wide4_86682 = c[1]; Value O2_86683 = c[2]; 
Value gl_86684 = get(self, NM(286), SITE(132235)); Value g_86685 = get(gl_86684, NM(201), SITE(132236));
bool any2_86686 = false;
for (Walk t213756(listed({({ const Value t213758 = ({ Arr* t213757 = array(1); spread(t213757, wide4_86682); Value{t213757}; }); ({ const Value t213759[] = {Value(function(w14803, "", 2, {}, 2))}; invoke(t213758, NM(21), SITE(132237), t213759, uint32_t(1)); }); }), near13_86681})); t213756.next();) { Value l_86689 = t213756.now();
for (Walk t213760(l_86689); t213760.next();) { Value q2_86690 = t213760.now();
for (Walk t213761(get(q2_86690, NM(419), SITE(132238))); t213761.next();) { Value i_86691 = t213761.now();
if (truthy(({ const Value t213765 = ({ Value t213763; t213763 = ({ const Value t213764 = i_86691; if (t213764.none()) goto L213762; get(t213764, NM(200), SITE(132239)); }); L213762: t213763; }); !truthy(t213765) ? t213765 : Value(equal(get(get(i_86691, NM(200), SITE(132240)), NM(9), SITE(132241)), TX(2476))); }))) {
{
if (!any2_86686) {
{
(void)(any2_86686 = true);
(void)({ const Value t213766 = gl_86684; ({ const Value t213767[] = {TX(2476)}; invoke(t213766, NM(573), SITE(132242), t213767, uint32_t(1)); }); });
(void)({ const Value t213768 = g_86685; ({ const Value t213769[] = {Value(false)}; invoke(t213768, NM(1727), SITE(132243), t213769, uint32_t(1)); }); });
}
}
Value k_86692 = ({ const Value t213770 = get(q2_86690, NM(1759), SITE(132244)); !t213770.none() ? t213770 : Value(1.0); });
if ((!equal(l_86689, near13_86681) && less(k_86692, Value(0.0), 0))) {
continue;
}
(void)({ k_86692; undefined; });
(void)({ const Value t213771 = gl_86684; ({ const Value t213772[] = {TX(2477), ({ const Value t213773[] = {q2_86690}; call(O2_86683, undefined, t213773, uint32_t(1)); })}; invoke(t213771, NM(162), SITE(132245), t213772, uint32_t(2)); }); });
(void)({ const Value t213774 = gl_86684; ({ const Value t213775[] = {get(i_86691, NM(200), SITE(132246))}; invoke(t213774, NM(279), SITE(132247), t213775, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(73), SITE(132248)), SITE(132249)))) {
{
Value n3_86693 = ({ const Value t213776 = self; invoke(t213776, NM(1566), SITE(132250), nullptr, uint32_t(0)); });
if (truthy(n3_86693)) {
{
if (!any2_86686) {
{
(void)(any2_86686 = true);
(void)({ const Value t213777 = gl_86684; ({ const Value t213778[] = {TX(2476)}; invoke(t213777, NM(573), SITE(132251), t213778, uint32_t(1)); }); });
(void)({ const Value t213779 = g_86685; ({ const Value t213780[] = {Value(false)}; invoke(t213779, NM(1727), SITE(132252), t213780, uint32_t(1)); }); });
}
}
(void)({ const Value t213781 = gl_86684; ({ const Value t213782[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t213781, NM(162), SITE(132253), t213782, uint32_t(2)); }); });
(void)({ const Value t213783 = gl_86684; ({ const Value t213784[] = {TX(2476), get(self, NM(965), SITE(132254)), n3_86693}; invoke(t213783, NM(770), SITE(132255), t213784, uint32_t(3)); }); });
}
}
}
}
if (any2_86686) {
(void)({ const Value t213785 = g_86685; ({ const Value t213786[] = {Value(true)}; invoke(t213785, NM(1727), SITE(132256), t213786, uint32_t(1)); }); });
}
return undefined;
}
// tone 129366
Value w14939(const Call& c) { (void)c;     Value q2_87489 = c[0]; 
return q2_87489;
}
// half5 130227
Value f15032(Value c2_87992) { 
return (truthy(get(c2_87992, NM(30), SITE(135430))) ? Value((num(get(c2_87992, NM(30), SITE(135428))) / 2.0)) : ({ const Value t217319 = get(c2_87992, NM(108), SITE(135429)); truthy(t217319) ? t217319 : Value(0.0); }));
}
// ring 130805
Value w15101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88403 = c[0]; Value t218230 = c[1]; if (t218230.undef()) t218230 = Value(0.4); Value w_88404 = t218230; Value t218231 = c[2]; if (t218231.undef()) t218231 = TX(1415); Value col_88405 = t218231; Value t218232 = c[3]; if (t218232.undef()) t218232 = Value(0.8); Value a2_88406 = t218232; Value t218233 = c[4]; if (t218233.undef()) t218233 = Value(0.0); Value o_88407 = t218233; 
(void)({ const Value t218234 = get(self, NM(614), SITE(136266)); ({ const Value t218235[] = {({ const Value t218236 = self; ({ const Value t218237[] = {t_88403, Value(true), o_88407}; invoke(t218236, NM(768), SITE(136267), t218237, uint32_t(3)); }); }), w_88404, col_88405, a2_88406}; invoke(t218234, NM(168), SITE(136268), t218235, uint32_t(4)); }); });
return undefined;
}
// S37 130928
Value w15129(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_88562 = c.fn->held_()[0]; const Value u_88555 = c.fn->held_()[1]; const Value v_88556 = c.fn->held_()[2];  Value m3_88569 = c[0]; 
return ({ const Value t218560 = self; ({ const Value t218561[] = {({ const Value t218562 = f4499(a2_88562, m3_88569); ({ const Value t218563[] = {Value(function(w15130, "", 1, {u_88555, v_88556}, 2))}; invoke(t218562, NM(41), SITE(136462), t218563, uint32_t(1)); }); })}; invoke(t218560, NM(584), SITE(136463), t218561, uint32_t(1)); }); });
}
// door 131023
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88602 = c[0]; 
(void)({ const Value t218632 = D9_88602; ({ const Value t218633[] = {TX(13268), Value(0.4), TX(1415), Value(0.7)}; invoke(t218632, NM(168), SITE(136496), t218633, uint32_t(4)); }); });
(void)({ const Value t218634 = D9_88602; ({ const Value t218635[] = {({ const Value t218636 = D9_88602; ({ const Value t218637[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t218636, NM(212), SITE(136497), t218637, uint32_t(5)); }); }), TX(1415)}; invoke(t218634, NM(166), SITE(136498), t218635, uint32_t(2)); }); });
(void)({ const Value t218638 = D9_88602; ({ const Value t218639[] = {({ const Value t218640 = D9_88602; ({ const Value t218641[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t218640, NM(212), SITE(136499), t218641, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t218638, NM(313), SITE(136500), t218639, uint32_t(4)); }); });
(void)({ const Value t218642 = D9_88602; ({ const Value t218643[] = {({ const Value t218644 = D9_88602; ({ const Value t218645[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t218644, NM(212), SITE(136501), t218645, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(1.2)}; invoke(t218642, NM(166), SITE(136502), t218643, uint32_t(4)); }); });
(void)({ const Value t218646 = D9_88602; ({ const Value t218647[] = {({ const Value t218648 = D9_88602; ({ const Value t218649[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t218648, NM(212), SITE(136503), t218649, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t218646, NM(166), SITE(136504), t218647, uint32_t(4)); }); });
(void)({ const Value t218650 = D9_88602; ({ const Value t218651[] = {TX(13269), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t218650, NM(168), SITE(136505), t218651, uint32_t(5)); }); });
(void)({ const Value t218652 = D9_88602; ({ const Value t218653[] = {TX(13270), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t218652, NM(168), SITE(136506), t218653, uint32_t(5)); }); });
(void)({ const Value t218654 = D9_88602; ({ const Value t218655[] = {TX(13271), Value(0.4), TX(1415), Value(0.7)}; invoke(t218654, NM(313), SITE(136507), t218655, uint32_t(4)); }); });
(void)({ const Value t218656[] = {D9_88602, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3954, undefined, t218656, uint32_t(4)); });
return undefined;
}
// door 131199
Value w15146(const Call& c) { (void)c;     Value D9_88619 = c[0]; 
(void)({ const Value t218834 = D9_88619; ({ const Value t218835[] = {TX(13303), Value(0.5), TX(1415), Value(0.7)}; invoke(t218834, NM(168), SITE(136593), t218835, uint32_t(4)); }); });
(void)({ const Value t218836 = D9_88619; ({ const Value t218837[] = {TX(13304), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t218836, NM(166), SITE(136594), t218837, uint32_t(2)); }); });
(void)({ const Value t218838 = D9_88619; ({ const Value t218839[] = {TX(13304), Value(0.4), TX(1415), Value(0.7)}; invoke(t218838, NM(313), SITE(136595), t218839, uint32_t(4)); }); });
(void)({ const Value t218840 = D9_88619; ({ const Value t218841[] = {({ const Value t218842 = D9_88619; ({ const Value t218843[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t218842, NM(212), SITE(136596), t218843, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t218840, NM(166), SITE(136597), t218841, uint32_t(2)); }); });
(void)({ const Value t218844 = D9_88619; ({ const Value t218845[] = {TX(13305), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t218844, NM(201), SITE(136598), t218845, uint32_t(3)); }); });
(void)({ const Value t218846 = D9_88619; ({ const Value t218847[] = {TX(13306), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t218846, NM(166), SITE(136599), t218847, uint32_t(4)); }); });
(void)({ const Value t218848 = D9_88619; ({ const Value t218849[] = {TX(13307), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t218848, NM(168), SITE(136600), t218849, uint32_t(5)); }); });
(void)({ const Value t218850 = D9_88619; ({ const Value t218851[] = {({ const Value t218852 = D9_88619; ({ const Value t218853[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t218852, NM(40), SITE(136601), t218853, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t218850, NM(166), SITE(136602), t218851, uint32_t(2)); }); });
(void)({ const Value t218854 = D9_88619; ({ const Value t218855[] = {({ const Value t218856 = D9_88619; ({ const Value t218857[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t218856, NM(40), SITE(136603), t218857, uint32_t(3)); }); }), Value(0.4), TX(2503), Value(0.35)}; invoke(t218854, NM(313), SITE(136604), t218855, uint32_t(4)); }); });
return undefined;
}
// door 132141
Value w15204(const Call& c) { (void)c;     Value D9_88802 = c[0]; 
(void)({ const Value t220009 = D9_88802; ({ const Value t220010[] = {TX(13459), Value(0.4), TX(1415), Value(0.6)}; invoke(t220009, NM(168), SITE(137147), t220010, uint32_t(4)); }); });
Value I2_88803 = TX(13474);
(void)({ const Value t220011 = D9_88802; ({ const Value t220012[] = {I2_88803, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t220011, NM(166), SITE(137148), t220012, uint32_t(2)); }); });
(void)({ const Value t220013 = D9_88802; ({ const Value t220014[] = {I2_88803, listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.07)})})}; invoke(t220013, NM(201), SITE(137149), t220014, uint32_t(2)); }); });
(void)({ const Value t220015 = D9_88802; ({ const Value t220016[] = {I2_88803, Value(0.4), TX(1415), Value(0.7)}; invoke(t220015, NM(313), SITE(137150), t220016, uint32_t(4)); }); });
(void)({ const Value t220017 = D9_88802; ({ const Value t220018[] = {TX(13475), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t220017, NM(166), SITE(137151), t220018, uint32_t(4)); }); });
(void)({ const Value t220019 = D9_88802; ({ const Value t220020[] = {TX(13476), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t220019, NM(168), SITE(137152), t220020, uint32_t(5)); }); });
(void)({ const Value t220021 = D9_88802; ({ const Value t220022[] = {TX(13477), TX(1415), Value(1.0), Value(1.4)}; invoke(t220021, NM(166), SITE(137153), t220022, uint32_t(4)); }); });
(void)({ const Value t220023 = D9_88802; ({ const Value t220024[] = {TX(13478), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t220023, NM(168), SITE(137154), t220024, uint32_t(5)); }); });
for (Walk t220025(listed({Value(16.0), Value(22.0), Value(28.0)})); t220025.next();) { Value x_88804 = t220025.now();
(void)({ const Value t220026 = D9_88802; ({ const Value t220027[] = {({ const Value t220028 = D9_88802; ({ const Value t220029[] = {x_88804, Value(23.4), add(x_88804, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t220028, NM(212), SITE(137155), t220029, uint32_t(5)); }); }), TX(1415), Value(0.9), Value(5.4)}; invoke(t220026, NM(166), SITE(137156), t220027, uint32_t(4)); }); });
}
(void)({ const Value t220030 = D9_88802; ({ const Value t220031[] = {({ const Value t220032 = D9_88802; ({ const Value t220033[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t220032, NM(40), SITE(137157), t220033, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t220030, NM(166), SITE(137158), t220031, uint32_t(4)); }); });
(void)({ const Value t220034 = D9_88802; ({ const Value t220035[] = {({ const Value t220036 = D9_88802; ({ const Value t220037[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t220036, NM(40), SITE(137159), t220037, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t220034, NM(313), SITE(137160), t220035, uint32_t(5)); }); });
return undefined;
}
// function 132645
Value w15251(const Call& c) { (void)c;   const double u_88997 = num(c.fn->held_()[0]);  Value v_88998 = c[0]; 
return Value((num(v_88998) - u_88997));
}
// sheet 133029
Value w15278(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6390;
}
// exhale 134267
Value w15374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_89489 = c[0]; Value life_89490 = c[1]; Value size2_89491 = c[2]; Value t221914 = c[3]; if (t221914.undef()) t221914 = Value(1.0); Value push_89492 = t221914; 
if (truthy(get(self, NM(1180), SITE(138576)))) {
{
double f3_89497 = (1.0 - num(({ const Value t221915[] = {Value(((num(({ const Value t221916 = get(self, NM(2081), SITE(138577)); truthy(t221916) ? t221916 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4026, undefined, t221915, uint32_t(1)); })));
if (((f3_89497 <= 0.0) || less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(f3_89497), 1))) {
return undefined;
}
(void)(life_89490 = Value((num(life_89490) * (0.3 + (0.25 * f3_89497)))));
(void)(size2_89491 = Value((num(size2_89491) * (0.5 + (0.25 * f3_89497)))));
(void)(push_89492 = Value(1.6));
}
}
Value g_89493 = get(self, NM(3037), SITE(138578)); Value x_89494 = get(self, NM(304), SITE(138579)); bool up6_89495 = equal(get(self, NM(9), SITE(138580)), TX(1276)); Value n3_89496 = lengthOf(get(g_89493, NM(1694), SITE(138581)), SITE(138582));
{ double i_89498 = (less(n3_89496, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * num(n3_89496))) | i32(0.0)) : 0.0); double k_89499 = 0.0;
for (; (k_89499 < Jmin(num(n3_89496), 2.0)); (k_89499 = (k_89499 + 1.0)), (void)(i_89498 = Jmod((i_89498 + 1.0), num(n3_89496)))) {
{
Value q2_89500 = ({ Value t221918 = get(g_89493, NM(1694), SITE(138583)); element(t221918, i_89498); });
(void)({ const Value t221919 = self; ({ const Value t221920[] = {get(q2_89500, NM(0), SITE(138584)), get(q2_89500, NM(33), SITE(138585))}; invoke(t221919, NM(911), SITE(138586), t221920, uint32_t(2)); }); });
(void)({ const Value t221921 = self; ({ const Value t221922[] = {type_89489, add(x_89494, get(self, NM(1789), SITE(138587))), get(self, NM(3280), SITE(138588)), Value(({ Value t221925 = get(self, NM(150), SITE(138589)); (num(t221925) - ({ Value t221924 = (up6_89495 ? Value(0.3) : ({ const Value t221923[] = {Value(0.6), Value(1.6)}; call(G.between3_3295, undefined, t221923, uint32_t(2)); })); (num(t221924) * num(push_89492)); })); })), (up6_89495 ? Value(({ Value t221927 = ({ const Value t221926[] = {Value(1.2), Value(2.4)}; call(G.between3_3295, undefined, t221926, uint32_t(2)); }); (num(t221927) * num(push_89492)); })) : ({ const Value t221928[] = {Value(0.0), Value(0.35)}; call(G.between3_3295, undefined, t221928, uint32_t(2)); })), Value(({ Value t221930 = life_89490; (num(t221930) * num(({ const Value t221929[] = {Value(0.8), Value(1.2)}; call(G.between3_3295, undefined, t221929, uint32_t(2)); }))); })), size2_89491}; invoke(t221921, NM(775), SITE(138590), t221922, uint32_t(7)); }); });
}
} }
return undefined;
}
// after 134461
Value w15392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_89610 = c[0]; Value t222279 = c[1]; if (t222279.undef()) t222279 = get(self, NM(921), SITE(138842)); Value t_89611 = t222279; Value t222280 = c[2]; if (t222280.undef()) t222280 = Value(false); Value hot3_89612 = t222280; 
Value g_89613 = get(self, NM(3037), SITE(138843)); Value c2_89614 = get(self, NM(1932), SITE(138844)); Value X_89615 = (truthy(c2_89614) ? Value(({ double t222283 = ({ Value t222282 = ({ Value t222281 = get(self, NM(512), SITE(138845)); add(t222281, get(c2_89614, NM(240), SITE(138846))); }); (num(t222282) - num(get(c2_89614, NM(513), SITE(138847)))); }); (t222283 - num(get(g_89613, NM(512), SITE(138848)))); })) : get(self, NM(304), SITE(138849))); double nose_89616 = ({ Value t222284 = add(X_89615, get(g_89613, NM(512), SITE(138850))); (num(t222284) - num((truthy(c2_89614) ? get(c2_89614, NM(1797), SITE(138851)) : Value(0.0)))); }); bool sober_89617 = less(get(self, NM(401), SITE(138852)), Value(2.0), 0); double home2_89618 = (num(add(X_89615, get(g_89613, NM(514), SITE(138853)))) - 60.0); Value eng_89619 = add(X_89615, get(get(self, NM(110), SITE(138854)), NM(1865), SITE(138855))); bool front6_89620 = (({ Value t222285 = get(get(self, NM(110), SITE(138856)), NM(1865), SITE(138857)); less(t222285, Value((num(get(self, NM(1100), SITE(138858))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(138859)), TX(8520))); bool modern2_89621 = ({ Value t222286 = get(self, NM(374), SITE(138860)); less(t222286, Value(G.PHONE_4037), 3); }); Value off3_89622 = (truthy(get(self, NM(853), SITE(138863))) ? listed({({ const Value t222287[] = {({ const Value t222288 = get(self, NM(3036), SITE(138861)); !t222288.none() ? t222288 : Value((num(add(X_89615, get(g_89613, NM(514), SITE(138862)))) - 1.2)); })}; call(G.walk2_4079, undefined, t222287, uint32_t(1)); }), ({ const Value t222289[] = {TX(13532), Value(0.9)}; call(G.act_4083, undefined, t222289, uint32_t(2)); }), ({ const Value t222290[] = {TX(614)}; call(G.has5_4086, undefined, t222290, uint32_t(1)); }), ({ const Value t222291[] = {Value(20.0), Value(0.5)}; call(G.turn4_4082, undefined, t222291, uint32_t(2)); }), ({ const Value t222292[] = {TX(612), Value(10000.0)}; call(G.act_4083, undefined, t222292, uint32_t(2)); })}) : listed({({ const Value t222293[] = {Value(home2_89618)}; call(G.walk2_4079, undefined, t222293, uint32_t(1)); })})); bool plane2_89624 = equal(get(self, NM(9), SITE(138864)), TX(8520));
Value helm_89625 = listed({({ const Value t222294[] = {TX(13533), Value(1.3)}; call(G.act_4083, undefined, t222294, uint32_t(2)); }), ({ const Value t222295[] = {Value(function(w15394, "", 1, {}, 2))}; call(G.call2_4084, undefined, t222295, uint32_t(1)); })}); Value bye_89626 = listed({f15393(90.0), (less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t222296[] = {TX(13534), Value(2.2)}; call(G.act_4083, undefined, t222296, uint32_t(2)); }) : ({ const Value t222297[] = {TX(950), Value(2.4)}; call(G.act_4083, undefined, t222297, uint32_t(2)); })), f15393(180.0)}); Value kick_89628 = listed({({ const Value t222298[] = {Value(((num(X_89615) - num(get(g_89613, NM(108), SITE(138865)))) - 0.42))}; call(G.walk2_4079, undefined, t222298, uint32_t(1)); }), f15393(0.0)});
if (truthy(({ const Value t222301 = ({ const Value t222300 = ({ const bool t222299 = equal(get(self, NM(9), SITE(138866)), TX(1217)); !t222299 ? Value(t222299) : c2_89614; }); !truthy(t222300) ? t222300 : get(c2_89614, NM(1897), SITE(138867)); }); !truthy(t222301) ? t222301 : Value(!truthy(hot3_89612)); }))) {
{
Value head6_89632 = listed({({ const Value t222302[] = {add(X_89615, Value(1.1))}; call(G.walk2_4079, undefined, t222302, uint32_t(1)); })}); Value n3_89633 = (sober_89617 ? TX(171) : ({ const Value t222303 = self; ({ const Value t222304[] = {TX(934), listed({listed({Value(4.0), TX(171)}), listed({Value(2.0), TX(783)}), listed({Value(2.0), TX(13535)}), listed({Value(2.0), TX(2589)}), listed({Value(1.0), TX(899)}), listed({Value((modern2_89621 ? 1.5 : 0.0)), TX(49)})})}; invoke(t222303, NM(901), SITE(138868), t222304, uint32_t(2)); }); }));
return ({ const Value t222321 = element(made(SHAPE(2133), {({ Arr* t222305 = array(4); spread(t222305, head6_89632); t222305->push(({ const Value t222306[] = {TX(171), Value(2.0)}; call(G.act_4083, undefined, t222306, uint32_t(2)); })); t222305->push(({ const Value t222307[] = {TX(979), Value(1.6)}; call(G.act_4083, undefined, t222307, uint32_t(2)); })); spread(t222305, bye_89626); Value{t222305}; }), ({ Arr* t222308 = array(5); spread(t222308, head6_89632); t222308->push(({ const Value t222309[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222309, uint32_t(2)); })); t222308->push(f15393(90.0)); t222308->push(({ const Value t222310[] = {TX(783), Value(1.3)}; call(G.act_4083, undefined, t222310, uint32_t(2)); })); t222308->push(f15393(180.0)); Value{t222308}; }), ({ Arr* t222311 = array(4); spread(t222311, head6_89632); t222311->push(({ const Value t222312[] = {TX(1106), Value(1.8)}; call(G.act_4083, undefined, t222312, uint32_t(2)); })); t222311->push(({ const Value t222313[] = {TX(51), Value(0.5)}; call(G.act_4083, undefined, t222313, uint32_t(2)); })); spread(t222311, bye_89626); Value{t222311}; }), ({ Arr* t222314 = array(6); spread(t222314, head6_89632); spread(t222314, helm_89625); t222314->push(({ const Value t222315[] = {TX(51), Value(1.0)}; call(G.act_4083, undefined, t222315, uint32_t(2)); })); t222314->push(f15393(90.0)); t222314->push(({ const Value t222316[] = {TX(950), Value(2.0)}; call(G.act_4083, undefined, t222316, uint32_t(2)); })); t222314->push(f15393(180.0)); Value{t222314}; }), listed({f15393(90.0), ({ const Value t222317[] = {TX(13534), Value(1.8)}; call(G.act_4083, undefined, t222317, uint32_t(2)); }), ({ const Value t222318[] = {TX(899), Value(1.9)}; call(G.act_4083, undefined, t222318, uint32_t(2)); }), f15393(180.0)}), ({ Arr* t222319 = array(3); spread(t222319, head6_89632); t222319->push(({ const Value t222320[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222320, uint32_t(2)); })); spread(t222319, f15395(5.0)); Value{t222319}; })}), n3_89633); ({ const Value t222322[] = {off3_89622}; invoke(t222321, NM(366), SITE(138869), t222322, uint32_t(1)); }); });
}
}
if (truthy(hot3_89612)) {
{
Value n3_89634 = (sober_89617 ? TX(13536) : ({ const Value t222323 = self; ({ const Value t222324[] = {TX(4830), listed({listed({Value(3.0), TX(13536)}), listed({Value(2.0), TX(13537)}), listed({Value(2.0), TX(13538)}), listed({Value(1.0), TX(965)})})}; invoke(t222323, NM(901), SITE(138870), t222324, uint32_t(2)); }); }));
return ({ Arr* t222325 = array(5); t222325->push(({ const Value t222326[] = {Value((truthy(get(self, NM(853), SITE(138873))) ? (num(add(X_89615, get(g_89613, NM(514), SITE(138871)))) - 1.5) : ({ Value t222328 = add(X_89615, get(g_89613, NM(514), SITE(138872))); (num(t222328) - num(({ const Value t222327[] = {Value(5.5), Value(7.5)}; call(G.between3_3295, undefined, t222327, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4081, undefined, t222326, uint32_t(2)); })); t222325->push(({ const Value t222329[] = {Value(0.0), Value(0.5)}; call(G.turn4_4082, undefined, t222329, uint32_t(2)); })); spread(t222325, element(made(SHAPE(2134), {listed({({ const Value t222330[] = {TX(171), Value(3.0)}; call(G.act_4083, undefined, t222330, uint32_t(2)); }), ({ const Value t222331[] = {TX(979), Value(2.0)}; call(G.act_4083, undefined, t222331, uint32_t(2)); }), ({ const Value t222332[] = {TX(13539), Value(6.0)}; call(G.act_4083, undefined, t222332, uint32_t(2)); })}), listed({({ const Value t222333[] = {TX(13537), Value(4.0)}; call(G.act_4083, undefined, t222333, uint32_t(2)); }), ({ const Value t222334[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222334, uint32_t(2)); }), ({ const Value t222335[] = {TX(13539), Value(4.0)}; call(G.act_4083, undefined, t222335, uint32_t(2)); })}), listed({({ const Value t222336[] = {TX(13538), Value(3.4)}; call(G.act_4083, undefined, t222336, uint32_t(2)); }), ({ const Value t222337[] = {TX(171), Value(5.0)}; call(G.act_4083, undefined, t222337, uint32_t(2)); })}), listed({({ const Value t222338[] = {TX(171), Value(8.0)}; call(G.act_4083, undefined, t222338, uint32_t(2)); }), ({ const Value t222339[] = {TX(965), Value(2.4)}; call(G.act_4083, undefined, t222339, uint32_t(2)); }), ({ const Value t222340[] = {TX(51), Value(1.0)}; call(G.act_4083, undefined, t222340, uint32_t(2)); })})}), n3_89634)); spread(t222325, bye_89626); spread(t222325, off3_89622); Value{t222325}; });
}
}
if (truthy(c2_89614)) {
{
Value n3_89635 = (sober_89617 ? TX(13540) : ({ const Value t222341 = self; ({ const Value t222342[] = {add(TX(8176), get(c2_89614, NM(1897), SITE(138874))), (truthy(get(c2_89614, NM(1897), SITE(138877))) ? listed({listed({Value(4.0), TX(13540)}), listed({Value(2.0), TX(783)}), listed({Value(2.0), TX(1106)}), listed({Value(2.0), TX(756)}), listed({Value(2.0), TX(2589)}), listed({Value(1.0), TX(13535)}), listed({Value(1.4), TX(13537)}), listed({Value((modern2_89621 ? 2.0 : 0.0)), TX(49)}), listed({Value(0.6), TX(899)}), listed({Value(((less(get(c2_89614, NM(1289), SITE(138875)), Value(0.35), 1) && equal(get(self, NM(9), SITE(138876)), TX(2496))) ? 2.5 : 0.0)), TX(1396)})}) : listed({listed({Value(3.0), TX(13541)}), listed({Value(3.0), TX(13540)}), listed({Value(1.0), TX(13535)}), listed({Value(2.0), TX(783)}), listed({Value(1.0), TX(899)})}))}; invoke(t222341, NM(901), SITE(138878), t222342, uint32_t(2)); }); })); Value to_89636 = ({ const Value t222343[] = {Value((nose_89616 - (plane2_89624 ? 1.9 : 0.75)))}; call(G.walk2_4079, undefined, t222343, uint32_t(1)); });
return ({ const Value t222375 = element(made(SHAPE(2135), {({ Arr* t222344 = array(4); t222344->push(to_89636); t222344->push(({ const Value t222345[] = {TX(171), Value(2.0)}; call(G.act_4083, undefined, t222345, uint32_t(2)); })); t222344->push(({ const Value t222346[] = {TX(979), Value(1.8)}; call(G.act_4083, undefined, t222346, uint32_t(2)); })); spread(t222344, bye_89626); Value{t222344}; }), listed({to_89636, ({ const Value t222347[] = {TX(1106), Value(1.8)}; call(G.act_4083, undefined, t222347, uint32_t(2)); }), ({ const Value t222348[] = {TX(51), Value(0.4)}; call(G.act_4083, undefined, t222348, uint32_t(2)); }), f15393(90.0), ({ const Value t222349[] = {TX(807), Value(1.4)}; call(G.act_4083, undefined, t222349, uint32_t(2)); }), f15393(180.0)}), listed({to_89636, ({ const Value t222350[] = {TX(171), Value(1.5)}; call(G.act_4083, undefined, t222350, uint32_t(2)); }), f15393(90.0), ({ const Value t222351[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222351, uint32_t(2)); }), f15393(180.0)}), ({ Arr* t222352 = array(4); t222352->push(to_89636); t222352->push(({ const Value t222353[] = {TX(1106), Value(2.2)}; call(G.act_4083, undefined, t222353, uint32_t(2)); })); t222352->push(({ const Value t222354[] = {TX(13531), Value(2.0)}; call(G.act_4083, undefined, t222354, uint32_t(2)); })); spread(t222352, bye_89626); Value{t222352}; }), ({ Arr* t222355 = array(5); spread(t222355, kick_89628); t222355->push(({ const Value t222356[] = {TX(171), Value(1.2)}; call(G.act_4083, undefined, t222356, uint32_t(2)); })); t222355->push(({ const Value t222357[] = {TX(756), Value(1.05)}; call(G.act_4083, undefined, t222357, uint32_t(2)); })); t222355->push((less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t222358[] = {TX(1283), Value(1.6)}; call(G.act_4083, undefined, t222358, uint32_t(2)); }) : ({ const Value t222359[] = {TX(13539), Value(1.6)}; call(G.act_4083, undefined, t222359, uint32_t(2)); }))); t222355->push(f15393(180.0)); Value{t222355}; }), ({ Arr* t222360 = array(6); t222360->push(to_89636); spread(t222360, helm_89625); t222360->push(({ const Value t222361[] = {TX(51), Value(1.4)}; call(G.act_4083, undefined, t222361, uint32_t(2)); })); t222360->push(f15393(90.0)); t222360->push(({ const Value t222362[] = {TX(950), Value(1.8)}; call(G.act_4083, undefined, t222362, uint32_t(2)); })); t222360->push(f15393(180.0)); Value{t222360}; }), ({ Arr* t222363 = array(4); t222363->push(to_89636); t222363->push(({ const Value t222364[] = {TX(13535), Value(2.4)}; call(G.act_4083, undefined, t222364, uint32_t(2)); })); t222363->push(({ const Value t222365[] = {TX(51), Value(0.4)}; call(G.act_4083, undefined, t222365, uint32_t(2)); })); spread(t222363, bye_89626); Value{t222363}; }), listed({to_89636, ({ const Value t222366[] = {TX(13537), Value(2.6)}; call(G.act_4083, undefined, t222366, uint32_t(2)); }), ({ const Value t222367[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222367, uint32_t(2)); }), f15393(180.0)}), ({ Arr* t222368 = array(5); t222368->push(to_89636); t222368->push(({ const Value t222369[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222369, uint32_t(2)); })); t222368->push(f15393(180.0)); t222368->push(({ const Value t222370[] = {Value((-1.6))}; call(G.stroll_4080, undefined, t222370, uint32_t(1)); })); spread(t222368, f15395(6.0)); Value{t222368}; }), listed({f15393(90.0), ({ const Value t222371[] = {TX(13534), Value(2.0)}; call(G.act_4083, undefined, t222371, uint32_t(2)); }), ({ const Value t222372[] = {TX(899), Value(2.0)}; call(G.act_4083, undefined, t222372, uint32_t(2)); }), f15393(180.0)}), listed({to_89636, ({ const Value t222373[] = {TX(171), Value(1.6)}; call(G.act_4083, undefined, t222373, uint32_t(2)); }), ({ const Value t222374[] = {Value(function(w15396, "", 1, {self}, 2))}; call(G.call2_4084, undefined, t222374, uint32_t(1)); })})}), n3_89635); ({ const Value t222376[] = {off3_89622}; invoke(t222375, NM(366), SITE(138879), t222376, uint32_t(1)); }); });
}
}
if (equal(why_89610, TX(13542))) {
{
Value n3_89638 = (sober_89617 ? TX(685) : ({ const Value t222377 = self; ({ const Value t222378[] = {TX(13542), listed({listed({Value(3.0), TX(685)}), listed({Value(2.0), TX(1102)}), listed({Value(2.0), TX(756)}), listed({Value((modern2_89621 ? 1.0 : 0.0)), TX(49)})})}; invoke(t222377, NM(901), SITE(138880), t222378, uint32_t(2)); }); })); Value take3_89639 = listed({({ const Value t222379[] = {Value((num(add(X_89615, get(g_89613, NM(514), SITE(138881)))) - 0.35))}; call(G.walk2_4079, undefined, t222379, uint32_t(1)); }), f15393(0.0), ({ const Value t222380[] = {TX(1275), Value(1.3)}; call(G.act_4083, undefined, t222380, uint32_t(2)); }), ({ const Value t222381[] = {TX(685)}; call(G.has5_4086, undefined, t222381, uint32_t(1)); })});
return ({ const Value t222394 = element(made(SHAPE(2136), {({ Arr* t222382 = array(2); spread(t222382, take3_89639); t222382->push(({ const Value t222383[] = {TX(51), Value(0.5)}; call(G.act_4083, undefined, t222383, uint32_t(2)); })); Value{t222382}; }), ({ Arr* t222384 = array(5); spread(t222384, take3_89639); t222384->push(({ const Value t222385[] = {TX(685), Value(1.8)}; call(G.act_4083, undefined, t222385, uint32_t(2)); })); t222384->push(f15393(90.0)); t222384->push(({ const Value t222386[] = {TX(783), Value(1.3)}; call(G.act_4083, undefined, t222386, uint32_t(2)); })); t222384->push(f15393(180.0)); Value{t222384}; }), ({ Arr* t222387 = array(4); spread(t222387, kick_89628); t222387->push(({ const Value t222388[] = {TX(756), Value(1.05)}; call(G.act_4083, undefined, t222388, uint32_t(2)); })); t222387->push(({ const Value t222389[] = {TX(979), Value(1.5)}; call(G.act_4083, undefined, t222389, uint32_t(2)); })); spread(t222387, take3_89639); Value{t222387}; }), ({ Arr* t222390 = array(4); spread(t222390, take3_89639); t222390->push(({ const Value t222391[] = {TX(49)}; call(G.has5_4086, undefined, t222391, uint32_t(1)); })); t222390->push(({ const Value t222392[] = {TX(49), Value(4.0)}; call(G.act_4083, undefined, t222392, uint32_t(2)); })); t222390->push(({ const Value t222393[] = {TX(685)}; call(G.has5_4086, undefined, t222393, uint32_t(1)); })); Value{t222390}; })}), n3_89638); ({ const Value t222395[] = {off3_89622}; invoke(t222394, NM(366), SITE(138882), t222395, uint32_t(1)); }); });
}
}
if (equal(why_89610, TX(1101))) {
{
bool lid6_89640 = (front6_89620 && (equal(get(self, NM(9), SITE(138883)), TX(2496)) || equal(get(self, NM(9), SITE(138884)), TX(1276)))); Value at14_89641 = ({ const Value t222396[] = {Value((front6_89620 ? (num(eng_89619) - 0.75) : (num(eng_89619) - 0.2)))}; call(G.walk2_4079, undefined, t222396, uint32_t(1)); }); Value open11_89642 = listed({at14_89641, f15393(0.0), ({ const Value t222397[] = {TX(1275), Value(0.9)}; call(G.act_4083, undefined, t222397, uint32_t(2)); }), ({ const Value t222398[] = {Value(function(w15397, "", 0, {Value(lid6_89640), self}, 2))}; call(G.call2_4084, undefined, t222398, uint32_t(1)); })}); Value n3_89643 = (sober_89617 ? TX(171) : ({ const Value t222399 = self; ({ const Value t222400[] = {TX(1101), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(4830)}), listed({Value(2.0), TX(783)}), listed({Value(2.0), TX(13537)}), listed({Value(1.0), TX(13535)}), listed({Value(((lid6_89640 && less(get(self, NM(374), SITE(138885)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6583)}), listed({Value((modern2_89621 ? 1.5 : 0.0)), TX(49)})})}; invoke(t222399, NM(901), SITE(138886), t222400, uint32_t(2)); }); }));
return ({ const Value t222424 = element(made(SHAPE(2137), {({ Arr* t222401 = array(8); spread(t222401, open11_89642); t222401->push(({ const Value t222402[] = {TX(171), Value(1.6)}; call(G.act_4083, undefined, t222402, uint32_t(2)); })); t222401->push(({ const Value t222403[] = {Value(function(w15398, "", 0, {self}, 2))}; call(G.call2_4084, undefined, t222403, uint32_t(1)); })); t222401->push(({ const Value t222404[] = {TX(171), Value(0.25)}; call(G.act_4083, undefined, t222404, uint32_t(2)); })); t222401->push(({ const Value t222405[] = {Value(function(w15399, "", 0, {self}, 2))}; call(G.call2_4084, undefined, t222405, uint32_t(1)); })); t222401->push(({ const Value t222406[] = {TX(13537), Value(1.5)}; call(G.act_4083, undefined, t222406, uint32_t(2)); })); t222401->push(({ const Value t222407[] = {TX(1283), Value(1.3)}; call(G.act_4083, undefined, t222407, uint32_t(2)); })); spread(t222401, bye_89626); Value{t222401}; }), ({ Arr* t222408 = array(4); spread(t222408, open11_89642); t222408->push(({ const Value t222409[] = {TX(171), Value(2.2)}; call(G.act_4083, undefined, t222409, uint32_t(2)); })); t222408->push(({ const Value t222410[] = {TX(979), Value(1.8)}; call(G.act_4083, undefined, t222410, uint32_t(2)); })); spread(t222408, bye_89626); Value{t222408}; }), ({ Arr* t222411 = array(4); spread(t222411, open11_89642); t222411->push(({ const Value t222412[] = {TX(4830), Value(2.4)}; call(G.act_4083, undefined, t222412, uint32_t(2)); })); t222411->push(({ const Value t222413[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222413, uint32_t(2)); })); t222411->push(f15393(180.0)); Value{t222411}; }), ({ Arr* t222414 = array(5); spread(t222414, open11_89642); t222414->push(({ const Value t222415[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222415, uint32_t(2)); })); t222414->push(f15393(90.0)); t222414->push(({ const Value t222416[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222416, uint32_t(2)); })); t222414->push(f15393(180.0)); Value{t222414}; }), ({ Arr* t222417 = array(4); t222417->push(at14_89641); t222417->push(f15393(0.0)); t222417->push(({ const Value t222418[] = {TX(13537), Value(2.4)}; call(G.act_4083, undefined, t222418, uint32_t(2)); })); spread(t222417, bye_89626); Value{t222417}; }), listed({at14_89641, f15393(0.0), ({ const Value t222419[] = {TX(171), Value(1.5)}; call(G.act_4083, undefined, t222419, uint32_t(2)); }), ({ const Value t222420[] = {TX(13535), Value(2.4)}; call(G.act_4083, undefined, t222420, uint32_t(2)); }), f15393(180.0)}), ({ Arr* t222421 = array(5); spread(t222421, open11_89642); t222421->push(({ const Value t222422[] = {TX(4830), Value(1.4)}; call(G.act_4083, undefined, t222422, uint32_t(2)); })); t222421->push(f15393(180.0)); t222421->push(({ const Value t222423[] = {Value((-1.5))}; call(G.stroll_4080, undefined, t222423, uint32_t(1)); })); spread(t222421, f15395(6.0)); Value{t222421}; })}), n3_89643); ({ const Value t222425[] = {off3_89622}; invoke(t222424, NM(366), SITE(138887), t222425, uint32_t(1)); }); });
}
}
if (equal(why_89610, TX(242))) {
{
Value m3_89644 = ({ const Value t222426[] = {Value((num(add(X_89615, Value((num(get(self, NM(1100), SITE(138888))) * 0.45)))) - 0.4))}; call(G.walk2_4079, undefined, t222426, uint32_t(1)); }); Value n3_89645 = (sober_89617 ? TX(1106) : ({ const Value t222427 = self; ({ const Value t222428[] = {TX(242), listed({listed({Value((truthy(({ const Value t222429 = get(self, NM(212), SITE(138889)); !truthy(t222429) ? t222429 : Value(equal(get(get(self, NM(212), SITE(138890)), NM(1001), SITE(138891)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2599)}), listed({Value(3.0), TX(1106)}), listed({Value(2.0), TX(756)}), listed({Value(2.0), TX(783)}), listed({Value(1.0), TX(13539)})})}; invoke(t222427, NM(901), SITE(138892), t222428, uint32_t(2)); }); }));
return ({ const Value t222444 = element(made(SHAPE(2138), {listed({({ const Value t222430[] = {TX(171), Value(0.8)}; call(G.act_4083, undefined, t222430, uint32_t(2)); }), ({ const Value t222431[] = {Value(function(w15400, "", 1, {self}, 2))}; call(G.call2_4084, undefined, t222431, uint32_t(1)); })}), ({ Arr* t222432 = array(6); t222432->push(m3_89644); t222432->push(f15393(0.0)); t222432->push(({ const Value t222433[] = {TX(1106), Value(2.6)}; call(G.act_4083, undefined, t222433, uint32_t(2)); })); t222432->push(({ const Value t222434[] = {TX(51), Value(0.4)}; call(G.act_4083, undefined, t222434, uint32_t(2)); })); t222432->push(({ const Value t222435[] = {TX(979), Value(1.5)}; call(G.act_4083, undefined, t222435, uint32_t(2)); })); spread(t222432, bye_89626); Value{t222432}; }), ({ Arr* t222436 = array(4); spread(t222436, kick_89628); t222436->push(({ const Value t222437[] = {TX(756), Value(1.05)}; call(G.act_4083, undefined, t222437, uint32_t(2)); })); t222436->push(({ const Value t222438[] = {TX(1283), Value(1.3)}; call(G.act_4083, undefined, t222438, uint32_t(2)); })); t222436->push(f15393(180.0)); Value{t222436}; }), listed({m3_89644, f15393(0.0), ({ const Value t222439[] = {TX(1106), Value(1.6)}; call(G.act_4083, undefined, t222439, uint32_t(2)); }), f15393(90.0), ({ const Value t222440[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222440, uint32_t(2)); }), f15393(180.0)}), listed({({ const Value t222441[] = {Value((num(add(X_89615, get(g_89613, NM(514), SITE(138893)))) - 0.6))}; call(G.walk2_4079, undefined, t222441, uint32_t(1)); }), f15393(0.0), ({ const Value t222442[] = {TX(13539), Value(3.0)}; call(G.act_4083, undefined, t222442, uint32_t(2)); }), ({ const Value t222443[] = {TX(171), Value(1.5)}; call(G.act_4083, undefined, t222443, uint32_t(2)); }), f15393(180.0)})}), n3_89645); ({ const Value t222445[] = {off3_89622}; invoke(t222444, NM(366), SITE(138894), t222445, uint32_t(1)); }); });
}
}
if (equal(why_89610, TX(6485))) {
{
Value b_89647 = ({ const Value t222446 = get(self, NM(2022), SITE(138895)); !truthy(t222446) ? t222446 : get(get(self, NM(2022), SITE(138896)), NM(6), SITE(138897)); }); Value wx_89648 = listed({({ const Value t222447[] = {Value((num(add(X_89615, Value((truthy(b_89647) ? ({ Value t222448 = get(g_89613, NM(336), SITE(138898)); (num(t222448) - num(get(g_89613, NM(3041), SITE(138899)))); }) : ({ Value t222449 = get(g_89613, NM(530), SITE(138900)); (num(t222449) - num(get(g_89613, NM(108), SITE(138901)))); }))))) - 0.42))}; call(G.walk2_4079, undefined, t222447, uint32_t(1)); }), f15393(0.0)}); Value n3_89649 = (sober_89617 ? TX(171) : ({ const Value t222450 = self; ({ const Value t222451[] = {TX(6485), listed({listed({Value(3.0), TX(171)}), listed({Value(2.0), TX(756)}), listed({Value(2.0), TX(1106)}), listed({Value(1.0), TX(783)})})}; invoke(t222450, NM(901), SITE(138902), t222451, uint32_t(2)); }); }));
return ({ const Value t222465 = element(made(SHAPE(2139), {({ Arr* t222452 = array(4); spread(t222452, wx_89648); t222452->push(({ const Value t222453[] = {TX(171), Value(2.0)}; call(G.act_4083, undefined, t222453, uint32_t(2)); })); t222452->push(({ const Value t222454[] = {TX(979), Value(1.5)}; call(G.act_4083, undefined, t222454, uint32_t(2)); })); spread(t222452, bye_89626); Value{t222452}; }), ({ Arr* t222455 = array(4); spread(t222455, wx_89648); t222455->push(({ const Value t222456[] = {TX(756), Value(1.05)}; call(G.act_4083, undefined, t222456, uint32_t(2)); })); t222455->push(({ const Value t222457[] = {TX(171), Value(1.6)}; call(G.act_4083, undefined, t222457, uint32_t(2)); })); t222455->push(f15393(180.0)); Value{t222455}; }), ({ Arr* t222458 = array(4); spread(t222458, wx_89648); t222458->push(({ const Value t222459[] = {TX(1106), Value(2.4)}; call(G.act_4083, undefined, t222459, uint32_t(2)); })); t222458->push(({ const Value t222460[] = {TX(13531), Value(1.6)}; call(G.act_4083, undefined, t222460, uint32_t(2)); })); t222458->push(f15393(180.0)); Value{t222458}; }), ({ Arr* t222461 = array(6); spread(t222461, wx_89648); t222461->push(({ const Value t222462[] = {TX(171), Value(1.0)}; call(G.act_4083, undefined, t222462, uint32_t(2)); })); t222461->push(f15393(90.0)); t222461->push(({ const Value t222463[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222463, uint32_t(2)); })); t222461->push(({ const Value t222464[] = {TX(950), Value(1.6)}; call(G.act_4083, undefined, t222464, uint32_t(2)); })); t222461->push(f15393(180.0)); Value{t222461}; })}), n3_89649); ({ const Value t222466[] = {off3_89622}; invoke(t222465, NM(366), SITE(138903), t222466, uint32_t(1)); }); });
}
}
if (equal(why_89610, TX(4836))) {
return ({ Arr* t222467 = array(7); t222467->push(({ const Value t222468[] = {Value((num(get(self, NM(65), SITE(138904))) - 0.55))}; call(G.walk2_4079, undefined, t222468, uint32_t(1)); })); t222467->push(({ const Value t222469[] = {TX(171), Value(1.4)}; call(G.act_4083, undefined, t222469, uint32_t(2)); })); t222467->push(f15393(90.0)); t222467->push(({ const Value t222470[] = {TX(1425), Value(2.6)}; call(G.act_4083, undefined, t222470, uint32_t(2)); })); t222467->push(({ const Value t222471[] = {TX(950), Value(2.0)}; call(G.act_4083, undefined, t222471, uint32_t(2)); })); t222467->push(f15393(180.0)); spread(t222467, off3_89622); Value{t222467}; });
}
return ({ Arr* t222472 = array(2); spread(t222472, bye_89626); spread(t222472, off3_89622); Value{t222472}; });
}
// Y 135508
double f15453(Value q2_90160, Value y_90145, Value k_90146) { 
return (num(y_90145) - (num(q2_90160) * num(k_90146)));
}
// showing 136664
Value w15531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1370), SITE(141808))) && less(get(self, NM(117), SITE(141809)), Value(0.5), 1)));
}
// clocks 136694
Value w15536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_90785 = c[0]; 
Value i_90786 = get(self, NM(912), SITE(141848)); Value k_90787 = ({ const Value t225708[] = {box10_90785}; call(G.scaleOf_4119, undefined, t225708, uint32_t(1)); }); Value m3_90788 = ({ const Value t225709[] = {i_90786, box10_90785, k_90787}; call(G.aside4_3981, undefined, t225709, uint32_t(3)); }); Value D9_90789 = ({ const Value t225710[] = {i_90786, get(element(G.ENDS_3784, i_90786), NM(3266), SITE(141849))}; call(G.chief_3942, undefined, t225710, uint32_t(2)); }); Value l_90790 = ({ const Value t225712 = ({ const Value t225711[] = {i_90786}; call(G.reach4_3940, undefined, t225711, uint32_t(1)); }); truthy(t225712) ? t225712 : listed({get(D9_90789, NM(0), SITE(141850)), get(D9_90789, NM(0), SITE(141851))}); });
return listed({Value(f15537(({ Value t225714 = element(l_90790, 0.0); Jmin(num(t225714), ({ Value t225713 = get(D9_90789, NM(0), SITE(141852)); (num(t225713) - num(get(D9_90789, NM(108), SITE(141853)))); })); }), box10_90785, m3_90788, k_90787)), Value(f15537(({ Value t225716 = element(l_90790, 1.0); Jmax(num(t225716), num(({ Value t225715 = get(D9_90789, NM(0), SITE(141854)); add(t225715, get(D9_90789, NM(108), SITE(141855))); }))); }), box10_90785, m3_90788, k_90787))});
}
// free 136710
Value w15542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90807 = c[0]; Value t_90808 = c[1]; Value r_90809 = c[2]; Value b_90810 = c[3]; 
return (truthy(get(self, NM(2358), SITE(141868))) ? ({ const Value t225733 = ({ const Value t225732 = get(get(self, NM(3266), SITE(141865)), NM(781), SITE(141866)); truthy(t225732) ? t225732 : Value(array()); }); ({ const Value t225734[] = {Value(function(w15543, "", 2, {t_90808, b_90810, r_90809}, 2)), l_90807}; invoke(t225733, NM(478), SITE(141867), t225734, uint32_t(2)); }); }) : l_90807);
}
// busy 136847
Value w15560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1939), SITE(142183)), NM(905), SITE(142184));
}
// close3 136859
Value w15563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t226019 = false; set(self, NM(2101), Value(t226019), SITE(142196)); t226019; });
(void)({ Value t226021; t226021 = ({ const Value t226022 = get(self, NM(1454), SITE(142197)); if (t226022.none()) goto L226020; invoke(t226022, NM(65), SITE(142198), nullptr, uint32_t(0)); }); L226020: t226021; });
(void)({ const Value t226023 = null; set(self, NM(1454), t226023, SITE(142199)); t226023; });
(void)({ const Value t226024 = null; set(self, NM(69), t226024, SITE(142200)); t226024; });
return undefined;
}
// overlook 136939
Value w15571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_90926 = c[0]; Value t_90927 = c[1]; Value dt_90928 = c[2]; Value w_90929 = c[3]; Value k0_90930 = c[4]; 
Value c2_90931 = (truthy(({ Value t226146; t226146 = ({ const Value t226147 = get(self, NM(3393), SITE(142341)); if (t226147.none()) goto L226145; get(t226147, NM(102), SITE(142342)); }); L226145: t226146; })) ? get(get(self, NM(3393), SITE(142339)), NM(1017), SITE(142340)) : null); double to_90932 = (truthy(({ const Value t226153 = ({ const Value t226151 = ({ Value t226149; t226149 = ({ const Value t226150 = c2_90931; if (t226150.none()) goto L226148; get(t226150, NM(1927), SITE(142343)); }); L226148: t226149; }); !truthy(t226151) ? t226151 : Value(!less(get(t_90927, NM(1731), SITE(142344)), Value(0.0), 1)); }); !truthy(t226153) ? t226153 : Value(less(({ const Value t226152 = get(t_90927, NM(1730), SITE(142345)); truthy(t226152) ? t226152 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_90933 = ({ const Value t226154 = get(self, NM(3370), SITE(142346)); truthy(t226154) ? t226154 : Value(0.0); }); double u_90934 = ({ const double t226155 = (less(Value(to_90932), o_90933, 1) ? Jmin(1.0, num(add(o_90933, Value((num(dt_90928) * 0.9))))) : Jmax(0.0, (num(o_90933) - (num(dt_90928) * 0.9)))); set(self, NM(3370), Value(t226155), SITE(142347)); t226155; });
if (((u_90934 <= 0.0) || !truthy(({ Value t226157; t226157 = ({ const Value t226158 = c2_90931; if (t226158.none()) goto L226156; get(t226158, NM(6), SITE(142348)); }); L226156: t226157; })))) {
return cam_90926;
}
double e_90935 = ((u_90934 * u_90934) * (3.0 - (2.0 * u_90934)));
return ({ Obj* t226159 = object(4); copyInto(t226159, cam_90926); t226159->put(NM(6), f15572(get(cam_90926, NM(6), SITE(142349)), Value(0.28), e_90935)); t226159->put(NM(3290), ({ Value t226161 = get(cam_90926, NM(3290), SITE(142350)); f15572(t226161, ({ const Value t226160 = get(t_90927, NM(1730), SITE(142351)); truthy(t226160) ? t226160 : Value(0.0); }), e_90935); })); t226159->put(NM(1324), ({ Value t226163 = get(cam_90926, NM(1324), SITE(142352)); f15572(t226163, Value(Jmax(0.6, Jmin(1.1, (({ double t226162 = (0.4 * num(w_90929)); (t226162 / num(get(c2_90931, NM(6), SITE(142353)))); }) / num(k0_90930))))), e_90935); })); Value{t226159}; });
}
// X 136973
double f15576(Value m3_90987, double eye4_90975, double k_90974) { 
return ((num(m3_90987) - eye4_90975) * k_90974);
}
Value w15576(const Call& c) { (void)c; const double eye4_90975 = num(c.fn->held_()[0]); const double k_90974 = num(c.fn->held_()[1]); return Value(f15576(c[0], eye4_90975, k_90974)); }
// swipe 137519
Value w15641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_91164 = box(null); Box* x02_91165 = box(Value(0.0)); Box* y02_91166 = box(Value(0.0)); Box* dx_91167 = box(Value(0.0)); Box* vx_91168 = box(Value(0.0)); Box* last3_91169 = box(Value(0.0)); Box* on13_91170 = box(Value(false)); Box* W8_91171 = box(Value(1.0)); Box* way2_91172 = box(Value(0.0)); Box* land_91173 = box(null);
Value at14_91174 = Value(function(w15642, "at14", 0, {self}, 2)); Value side7_91175 = Value(object());
Value beside4_91176 = Value(function(w15643, "beside4", 1, {self}, 2));
Value show3_91177 = Value(function(w15644, "show3", 1, {side7_91175, at14_91174, beside4_91176, self}, 2));

Value settle3_91180 = Value(function(w15647, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_91173), 0)}, 2));
Value end_91181 = Value(function(w15648, "end", 1, {Value(reinterpret_cast<uint64_t>(id_91164), 0), Value(reinterpret_cast<uint64_t>(on13_91170), 0), Value(reinterpret_cast<uint64_t>(way2_91172), 0), Value(reinterpret_cast<uint64_t>(dx_91167), 0), Value(reinterpret_cast<uint64_t>(W8_91171), 0), Value(reinterpret_cast<uint64_t>(vx_91168), 0), beside4_91176, settle3_91180, Value(reinterpret_cast<uint64_t>(land_91173), 0), at14_91174, side7_91175, self}, 2));
(void)({ const Value t226972 = get(self, NM(212), SITE(143174)); ({ const Value t226973[] = {TX(4660), Value(function(w15650, "", 1, {Value(reinterpret_cast<uint64_t>(id_91164), 0), settle3_91180, Value(reinterpret_cast<uint64_t>(x02_91165), 0), Value(reinterpret_cast<uint64_t>(y02_91166), 0), Value(reinterpret_cast<uint64_t>(way2_91172), 0), Value(reinterpret_cast<uint64_t>(vx_91168), 0), Value(reinterpret_cast<uint64_t>(dx_91167), 0), Value(reinterpret_cast<uint64_t>(on13_91170), 0), Value(reinterpret_cast<uint64_t>(last3_91169), 0), at14_91174, Value(reinterpret_cast<uint64_t>(W8_91171), 0), Value(reinterpret_cast<uint64_t>(land_91173), 0)}, 2))}; invoke(t226972, NM(2307), SITE(143175), t226973, uint32_t(2)); }); });
(void)({ const Value t226974[] = {TX(4661), Value(function(w15651, "", 1, {Value(reinterpret_cast<uint64_t>(id_91164), 0), Value(reinterpret_cast<uint64_t>(x02_91165), 0), Value(reinterpret_cast<uint64_t>(on13_91170), 0), Value(reinterpret_cast<uint64_t>(y02_91166), 0), at14_91174, Value(reinterpret_cast<uint64_t>(last3_91169), 0), Value(reinterpret_cast<uint64_t>(dx_91167), 0), Value(reinterpret_cast<uint64_t>(vx_91168), 0), Value(reinterpret_cast<uint64_t>(W8_91171), 0), Value(reinterpret_cast<uint64_t>(way2_91172), 0), show3_91177}, 2))}; call(global(NM(2307), SITE(143176)), undefined, t226974, uint32_t(2)); });
(void)({ const Value t226975[] = {TX(4662), Value(function(w15652, "", 1, {Value(reinterpret_cast<uint64_t>(id_91164), 0), Value(reinterpret_cast<uint64_t>(last3_91169), 0), Value(reinterpret_cast<uint64_t>(vx_91168), 0), end_91181}, 2))}; call(global(NM(2307), SITE(143177)), undefined, t226975, uint32_t(2)); });
(void)({ const Value t226976[] = {TX(4663), Value(function(w15653, "", 1, {Value(reinterpret_cast<uint64_t>(id_91164), 0), end_91181}, 2))}; call(global(NM(2307), SITE(143178)), undefined, t226976, uint32_t(2)); });
return undefined;
}
// bears2 137826
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value i_91299 = c[0]; 
Value r_91300 = ({ const Value t227420 = element(G.REAR2_4165, i_91299); !t227420.none() ? t227420 : Value(0.56); }); Value l_91301 = ({ const Value t227421 = element(G.LIFT_4166, i_91299); !t227421.none() ? t227421 : Value(0.2); });
return Value((less(r_91300, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_91300, Value((num(l_91301) * 0.15)))))));
}
// beds 138998
Value w15800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_91638 = get(self, NM(3450), SITE(145036));
if (!truthy(({ const Value t228855 = self; invoke(t228855, NM(102), SITE(145037), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2213), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_91639 = ({ Value t228857 = ({ const Value t228856[] = {Value(((-21.0) + (2.5 * num(S37_91638))))}; call(G.db_4193, undefined, t228856, uint32_t(1)); }); (num(t228857) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3449), SITE(145038))) * 1.6))))); }); Value idle5_91640 = ({ const Value t228858[] = {Value((1.25 - (({ Value t228861 = get(self, NM(104), SITE(145039)); (num(t228861) - ({ Value t228860 = ({ const Value t228859 = get(self, NM(3466), SITE(145040)); truthy(t228859) ? t228859 : Value(0.0); }); Jmax(num(t228860), num(get(get(self, NM(921), SITE(145041)), NM(3462), SITE(145042)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4192, undefined, t228858, uint32_t(2)); });
return made(SHAPE(2213), {Value((({ double t228863 = ({ double t228862 = (many4_91639 * (0.45 + (0.75 * num(get(self, NM(3453), SITE(145043)))))); (t228862 * (1.0 - (0.86 * num(get(self, NM(3454), SITE(145044)))))); }); (t228863 * (1.0 - (0.95 * num(get(self, NM(2083), SITE(145045)))))); }) * num(idle5_91640))), Value(({ double t228864 = ((many4_91639 * 0.5) * num(get(self, NM(3454), SITE(145046)))); (t228864 * (truthy(get(self, NM(2083), SITE(145047))) ? 0.0 : 1.0)); })), Value(({ double t228868 = ({ double t228867 = ((many4_91639 * 0.8) * num(({ const Value t228865[] = {Value(((num(get(self, NM(3455), SITE(145048))) - 2.0) / 3.0))}; call(G.lim2_4192, undefined, t228865, uint32_t(1)); }))); (t228867 * num(({ const Value t228866[] = {Value((num(get(self, NM(2083), SITE(145049))) * 1.5))}; call(G.lim2_4192, undefined, t228866, uint32_t(1)); }))); }); (t228868 * (truthy(get(self, NM(2083), SITE(145050))) ? 1.0 : 0.0)); })), Value(({ double t228875 = (less(S37_91638, Value(1.0), 1) ? ({ double t228873 = ({ double t228872 = ({ double t228871 = Jpow(num(({ const Value t228869[] = {Value(((num(get(self, NM(3453), SITE(145051))) - 0.32) * 1.6))}; call(G.lim2_4192, undefined, t228869, uint32_t(1)); })), 1.3); (t228871 * (truthy(({ const Value t228870 = get(self, NM(2083), SITE(145052)); truthy(t228870) ? t228870 : get(self, NM(3454), SITE(145053)); })) ? 0.0 : 1.0)); }); (t228872 * (0.4 + (0.6 * num(get(self, NM(1023), SITE(145054)))))); }); (t228873 * (less(S37_91638, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t228875 * num(({ const Value t228874[] = {Value((-3.0))}; call(G.db_4193, undefined, t228874, uint32_t(1)); }))); }))});
}
// function 139208
Value w15928(const Call& c) { (void)c;     Value e_91796 = c[0]; 
return Value((({ double t229843 = ({ Value t229840 = ({ const Value t229836 = e_91796; ({ const Value t229837[] = {TX(3220)}; invoke(t229836, NM(6), SITE(145579), t229837, uint32_t(1)); }); }); (num(t229840) * num(({ const Value t229838 = e_91796; ({ const Value t229839[] = {Value((-3.0)), Value(2.0)}; invoke(t229838, NM(357), SITE(145580), t229839, uint32_t(2)); }); }))); }); (t229843 * num(({ const Value t229841 = e_91796; ({ const Value t229842[] = {Value(52.0), Value(196.0)}; invoke(t229841, NM(374), SITE(145581), t229842, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139234
Value w15952(const Call& c) { (void)c;     Value e_91820 = c[0]; 
return Value((({ double t230067 = ({ double t230064 = ({ Value t230063 = ({ const Value t230059 = e_91820; ({ const Value t230060[] = {TX(1782)}; invoke(t230059, NM(6), SITE(145664), t230060, uint32_t(1)); }); }); (num(t230063) * num(({ Value t230062 = get(e_91820, NM(3534), SITE(145665)); add(t230062, Value(({ double t230061 = (0.6 * num(get(e_91820, NM(231), SITE(145666)))); (t230061 * num(get(e_91820, NM(3536), SITE(145667)))); }))); }))); }); (t230064 * (equal(get(e_91820, NM(1849), SITE(145668)), Value(0.0)) ? 0.0 : 1.0)); }); (t230067 * num(({ const Value t230065 = e_91820; ({ const Value t230066[] = {Value(155.0), Value(245.0)}; invoke(t230065, NM(374), SITE(145669), t230066, uint32_t(2)); }); }))); }) * 0.3));
}
// function 139388
Value w16046(const Call& c) { (void)c;     Value e_91922 = c[0]; 
return Value((({ double t230563 = ({ Value t230560 = ({ const Value t230556 = e_91922; ({ const Value t230557[] = {TX(198), TX(1782), TX(1836)}; invoke(t230556, NM(6), SITE(145898), t230557, uint32_t(3)); }); }); (num(t230560) * num(({ const Value t230558 = e_91922; ({ const Value t230559[] = {Value(8.0), Value(18.0)}; invoke(t230558, NM(357), SITE(145899), t230559, uint32_t(2)); }); }))); }); (t230563 * num(({ const Value t230561 = e_91922; ({ const Value t230562[] = {Value(50.0), Value(270.0)}; invoke(t230561, NM(374), SITE(145900), t230562, uint32_t(2)); }); }))); }) * 0.45));
}
// function 139404
Value w16062(const Call& c) { (void)c;     Value e_91938 = c[0]; 
return Value((({ double t230684 = ({ double t230681 = ({ double t230678 = ({ double t230677 = (equal(get(e_91938, NM(63), SITE(145963)), TX(19)) ? 1.0 : double(equal(get(e_91938, NM(355), SITE(145962)), TX(168)))); (t230677 * num(({ const Value t230675 = e_91938; ({ const Value t230676[] = {TX(13793), TX(1782)}; invoke(t230675, NM(6), SITE(145964), t230676, uint32_t(2)); }); }))); }); (t230678 * double(less(get(e_91938, NM(167), SITE(145965)), Value(2350.0), 0))); }); (t230681 * num(({ const Value t230679 = e_91938; ({ const Value t230680[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t230679, NM(374), SITE(145966), t230680, uint32_t(3)); }); }))); }); (t230684 * num(add(({ const Value t230682 = e_91938; ({ const Value t230683[] = {Value((-6.0)), Value(0.0)}; invoke(t230682, NM(357), SITE(145967), t230683, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 139440
Value w16095(const Call& c) { (void)c;     Value e_91971 = c[0]; 
return Value((({ double t230916 = ({ Value t230913 = ({ const Value t230909 = e_91971; ({ const Value t230910[] = {TX(79), TX(175), TX(1888), TX(1836)}; invoke(t230909, NM(6), SITE(146088), t230910, uint32_t(4)); }); }); (num(t230913) * num(add(({ const Value t230911 = e_91971; ({ const Value t230912[] = {Value((-6.0)), Value(0.0)}; invoke(t230911, NM(357), SITE(146089), t230912, uint32_t(2)); }); }), Value(0.3)))); }); (t230916 * num(({ const Value t230914 = e_91971; ({ const Value t230915[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t230914, NM(374), SITE(146090), t230915, uint32_t(3)); }); }))); }) * 1.2));
}
// function 139447
Value w16102(const Call& c) { (void)c;     Value e_91978 = c[0]; 
return Value((({ double t230953 = ({ double t230951 = (num(({ const Value t230947 = e_91978; ({ const Value t230948[] = {TX(1744)}; invoke(t230947, NM(6), SITE(146112), t230948, uint32_t(1)); }); })) * 1.3); (t230951 + (0.3 * num(({ const Value t230949 = e_91978; ({ const Value t230950[] = {TX(1888), TX(79)}; invoke(t230949, NM(6), SITE(146113), t230950, uint32_t(2)); }); })))); }); (t230953 * num(({ Value t230952 = get(e_91978, NM(231), SITE(146114)); add(t230952, get(e_91978, NM(3535), SITE(146115))); }))); }) * 0.7));
}
// function 139495
Value w16146(const Call& c) { (void)c;     Value e_92022 = c[0]; 
return Value((({ Value t231243 = ({ Value t231240 = get(e_92022, NM(300), SITE(146277)); add(t231240, Value((0.3 * num(get(e_92022, NM(3535), SITE(146278)))))); }); (num(t231243) * num(({ const Value t231241 = e_92022; ({ const Value t231242[] = {TX(13804), TX(2032)}; invoke(t231241, NM(6), SITE(146279), t231242, uint32_t(2)); }); }))); }) * 1.1));
}
// function 139602
Value w16185(const Call& c) { (void)c;   const Value tags_92069 = c.fn->held_()[0];  Value q2_92081 = c[0]; 
return ({ const Value t231643 = tags_92069; ({ const Value t231644[] = {q2_92081}; invoke(t231643, NM(10), SITE(146544), t231644, uint32_t(1)); }); });
}
// do 139966
Value w16241(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_92280 = c.fn->held_()[0]; const Value x_92291 = c.fn->held_()[1]; const Value z2_92292 = c.fn->held_()[2]; const double L3_92282 = num(c.fn->held_()[3]);   
return ({ const Value t232354 = get(self, NM(94), SITE(147229)); ({ const Value t232355[] = {made(SHAPE(2226), {element(({ const Value t232356 = self; ({ const Value t232357[] = {k_92280}; invoke(t232356, NM(3564), SITE(147230), t232357, uint32_t(1)); }); }), 0.0), TX(1220), x_92291, z2_92292, Value(12.0), Value(Jmin(43.0, num(({ const Value t232358 = self; ({ const Value t232359[] = {Value(L3_92282), x_92291, z2_92292, Value(12.0)}; invoke(t232358, NM(3563), SITE(147231), t232359, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t232354, NM(871), SITE(147232), t232355, uint32_t(1)); }); });
}
// drone 140034
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92313 = c[0]; Value k_92314 = c[1]; Value x_92315 = c[2]; Value z_92316 = c[3]; Value L3_92317 = c[4]; Value t232441 = c[5]; if (t232441.undef()) t232441 = Value(1.0); Value on13_92318 = t232441; Value t232442 = c[6]; if (t232442.undef()) t232442 = Value(object()); Value more7_92319 = t232442; 
Value T4_92320 = (equal(k_92314, TX(3638)) ? listed({TX(3638)}) : ({ const Value t232443 = self; ({ const Value t232444[] = {k_92314}; invoke(t232443, NM(3564), SITE(147298), t232444, uint32_t(1)); }); }));
if ((less(on13_92318, Value(0.02), 2) || !truthy(lengthOf(T4_92320, SITE(147299))))) {
return ({ ({ const Value t232445 = get(self, NM(3538), SITE(147300)); ({ const Value t232446[] = {id_92313}; invoke(t232445, NM(476), SITE(147301), t232446, uint32_t(1)); }); }); undefined; });
}
double spl_92321 = ({ Value t232451 = ({ const Value t232447 = get(more7_92319, NM(38), SITE(147302)); !t232447.none() ? t232447 : Value(99.0); }); Jmin(num(t232451), num(add(({ const Value t232448 = self; ({ const Value t232449[] = {L3_92317, x_92315, z_92316, ({ const Value t232450 = get(more7_92319, NM(167), SITE(147303)); truthy(t232450) ? t232450 : Value(6.0); })}; invoke(t232448, NM(3563), SITE(147304), t232449, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_92318))))))); });
if ((spl_92321 < 17.0)) {
return ({ ({ const Value t232452 = get(self, NM(3538), SITE(147305)); ({ const Value t232453[] = {id_92313}; invoke(t232452, NM(476), SITE(147306), t232453, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t232454 = get(self, NM(1107), SITE(147307)); ({ const Value t232455[] = {id_92313}; invoke(t232454, NM(437), SITE(147308), t232455, uint32_t(1)); }); });
Value d_92322 = ({ const Value t232456 = get(self, NM(3538), SITE(147309)); ({ const Value t232457[] = {id_92313}; invoke(t232456, NM(159), SITE(147310), t232457, uint32_t(1)); }); });
if (truthy(d_92322)) {
(void)({ const Value t232458 = global(NM(2), SITE(147311)); ({ const Value t232459[] = {d_92322, made(SHAPE(2234), {x_92315, z_92316, Value(spl_92321), ({ const Value t232460 = get(more7_92319, NM(2458), SITE(147312)); truthy(t232460) ? t232460 : Value(0.0); }), ({ const Value t232461 = get(more7_92319, NM(271), SITE(147313)); truthy(t232461) ? t232461 : Value(0.0); })})}; invoke(t232458, NM(406), SITE(147314), t232459, uint32_t(2)); }); });
} else {
(void)({ const Value t232462 = get(self, NM(3538), SITE(147315)); ({ const Value t232463[] = {id_92313, made(SHAPE(2235), {id_92313, element(T4_92320, ({ double t232466 = double(i32(({ Value t232465 = ({ const Value t232464[] = {Value(double(i32(Jround(num(x_92315))) & i32(65535.0))), Value(48.0)}; call(G.hash_29, undefined, t232464, uint32_t(2)); }); (num(t232465) * num(lengthOf(T4_92320, SITE(147316)))); })) | i32(0.0)); Jmod(t232466, num(lengthOf(T4_92320, SITE(147317)))); })), x_92315, z_92316, ({ const Value t232467 = get(more7_92319, NM(167), SITE(147318)); truthy(t232467) ? t232467 : Value(6.0); }), Value(spl_92321), ({ const Value t232468 = get(more7_92319, NM(2458), SITE(147319)); truthy(t232468) ? t232468 : Value(0.0); }), ({ const Value t232469 = get(more7_92319, NM(271), SITE(147320)); truthy(t232469) ? t232469 : Value(0.0); }), ({ const Value t232470 = get(more7_92319, NM(1570), SITE(147321)); truthy(t232470) ? t232470 : Value(1.0); }), ({ const Value t232471 = get(more7_92319, NM(256), SITE(147322)); truthy(t232471) ? t232471 : Value(0.0); })})}; invoke(t232462, NM(162), SITE(147323), t232463, uint32_t(2)); }); });
}
return undefined;
}
// stop 141415
Value w16389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_92900 = get(self, NM(921), SITE(149355));
(void)({ const Value t234551 = null; set(self, NM(921), t234551, SITE(149356)); t234551; });
if (!truthy(n3_92900)) {
return undefined;
}
(void)({ const bool t234552 = true; set(n3_92900, NM(2077), Value(t234552), SITE(149357)); t234552; });
{ try {
(void)({ Value t234555; t234555 = ({ const Value t234556 = get(n3_92900, NM(826), SITE(149358)); if (t234556.none()) goto L234554; invoke(t234556, NM(926), SITE(149359), nullptr, uint32_t(0)); }); L234554: t234555; });
(void)({ Value t234558; t234558 = ({ const Value t234559 = get(n3_92900, NM(826), SITE(149360)); if (t234559.none()) goto L234557; invoke(t234559, NM(3433), SITE(149361), nullptr, uint32_t(0)); }); L234557: t234558; });
}
 catch (Thrown& t234553) { (void)t234553; 
} }
return undefined;
}
// function 141715
Value w16440(const Call& c) { (void)c;   const Value g_93069 = c.fn->held_()[0];  Value v_93070 = c[0]; 
return element(v_93070, g_93069);
}
// function 141750
Value w16451(const Call& c) { (void)c;   const Value N8_93083 = c.fn->held_()[0]; const Value q2_93095 = c.fn->held_()[1];  Value c2_93096 = c[0]; 
return element(element(N8_93083, q2_93095), c2_93096);
}
// yes 145542
Value w16828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t240477 = ({ const Value t240476 = self; invoke(t240476, NM(3711), SITE(154948), nullptr, uint32_t(0)); }); equal(t240477, get(G.NAMES10_4351, NM(3709), SITE(154949))); }) ? 1.0 : 0.0));
}
// function 145607
Value w16843(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_94964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_94966 = c[0]; Value i_94967 = c[1]; 
if (truthy(({ const Value t240644 = get(b_94966, NM(3681), SITE(155095)); truthy(t240644) ? t240644 : Value(({ Value t240643 = get(b_94966, NM(475), SITE(155096)); less(t240643, Value(G.ON_4361), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(67), SITE(155097)), NM(76), SITE(155098)), i_94967))) {
(void)({ Value t240645 = hit2_94964->v; if (!truthy(t240645)) { t240645 = add(TX(563), i_94967); hit2_94964->v = t240645; } t240645; });
}
}
} else {
(void)({ const bool t240646 = false; put(get(get(self, NM(67), SITE(155099)), NM(76), SITE(155100)), i_94967, Value(t240646)); t240646; });
}
return undefined;
}
// sec4 146463
Value w16873(const Call& c) { (void)c;     Value v_95054 = c[0]; 
return ({ const Value t240881 = v_95054; ({ const Value t240882[] = {Value(2.0)}; invoke(t240881, NM(157), SITE(155305), t240882, uint32_t(1)); }); });
}
// told2 146465
Value w16875(const Call& c) { (void)c;     Value x_95056 = c[0]; 
return Value(equal(get(get(x_95056, NM(768), SITE(155308)), NM(1945), SITE(155309)), TX(2860)));
}
// lines 146475
Value w16880(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14130)}), listed({TX(2437), TX(14131), TX(14132)}), listed({TX(2437), TX(14133), TX(14132)}), listed({TX(26), TX(14134)}), listed({TX(2437), TX(14135), TX(14136)}), listed({TX(2437), TX(14137), TX(1346)}), listed({TX(26), TX(14138)}), listed({TX(14139), TX(14140), TX(13542)}), listed({TX(2437), TX(14141), TX(14142)}), listed({TX(2437), TX(14143), TX(173)}), listed({TX(14139), TX(14144), TX(13542)}), listed({TX(2437), TX(14145), TX(3806)})});
}
// log 146494
Value w16884(const Call& c) { (void)c;     Value x_95064 = c[0]; Value k_95065 = c[1]; 
return glue({TX(14155), (equal(k_95065, TX(32)) ? TX(14156) : TX(14157)), TX(14158)});
}
// tease 146698
Value w16943(const Call& c) { (void)c;      
return TX(14395);
}
// then 146847
Value w16989(const Call& c) { (void)c;     Value x_95160 = c[0]; Value k_95161 = c[1]; 
return (equal(k_95161, TX(13527)) ? listed({listed({TX(2436), TX(14600), TX(173)})}) : listed({listed({TX(2436), TX(14601), TX(14602)})}));
}
// log 146851
Value w16991(const Call& c) { (void)c;      
return TX(14603);
}
// ask 147157
Value w17072(const Call& c) { (void)c;     Value x_95246 = c[0]; 
return (truthy(get(get(x_95246, NM(166), SITE(155523)), NM(1711), SITE(155524))) ? listed({TX(14923), listed({listed({TX(14924), TX(14925), TX(14926)}), listed({TX(2769), TX(14927), TX(14376)})})}) : null);
}
// function 147354
Value w17142(const Call& c) { (void)c;     Value x_95314 = c[0]; 
return Value(!truthy(({ Value t241068; t241068 = ({ const Value t241069 = get(x_95314, NM(166), SITE(155672)); if (t241069.none()) goto L241067; get(t241069, NM(1952), SITE(155673)); }); L241067: t241068; })));
}
// faultCost 147713
Value w17173(const Call& c) { Globals& G = *now_; (void)c;     Value x_95377 = c[0]; Value b_95378 = c[1]; 
return Value(({ double t241150 = ({ Value t241146 = get(({ Value t241143 = G.FAULTS_4428; element(t241143, get(x_95377, NM(166), SITE(155701))); }), NM(505), SITE(155702)); (num(t241146) * num(({ const Value t241145 = element(b_95378, get(({ Value t241144 = G.FAULTS_4428; element(t241144, get(x_95377, NM(166), SITE(155703))); }), NM(1759), SITE(155704))); truthy(t241145) ? t241145 : Value(0.0); }))); }); (t241150 * num((truthy(({ const Value t241148 = G.ONCE3_4431; ({ const Value t241149[] = {get(x_95377, NM(166), SITE(155705))}; invoke(t241148, NM(249), SITE(155706), t241149, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t241147[] = {x_95377}; call(G.grown_4430, undefined, t241147, uint32_t(1)); })))); }));
}
// function 147996
Value w17237(const Call& c) { (void)c;     Value x_95505 = c[0]; Value y_95506 = c[1]; 
return Value((num(y_95506) - num(x_95505)));
}
// function 148022
Value w17238(const Call& c) { (void)c;     const Value t241371 = listOf(c[0]); Value n3_95507 = element(t241371, 0.0); Value name_95508 = element(t241371, 1.0); Value note2_95509 = element(t241371, 2.0); Value price2_95510 = element(t241371, 3.0); Value joke_95511 = element(t241371, 4.0); Value too_95512 = element(t241371, 5.0); 
return made(SHAPE(2376), {n3_95507, name_95508, note2_95509, price2_95510, Value(!!truthy(joke_95511)), listed({TX(2496), too_95512}), Value(true)});
}
// function 148436
Value w17292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95598 = c[0]; 
return Value((less(get(get(c2_95598, NM(1669), SITE(156014)), NM(37), SITE(156015)), Value(40.0), 1) && equal(get(({ Value t241571 = G.CARS4_4412; element(t241571, get(c2_95598, NM(92), SITE(156016))); }), NM(9), SITE(156017)), TX(2496))));
}
// repay 148977
Value w17423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95824 = c[0]; Value v_95825 = c[1]; 
(void)({ const Value t242328[] = {s2_95824}; call(G.free2_4568, undefined, t242328, uint32_t(1)); });
(void)({ const Value t242329[] = {get(s2_95824, NM(1910), SITE(156544)), TX(15266)}; call(G.need2_4567, undefined, t242329, uint32_t(2)); });
(void)(v_95825 = Value(({ double t242330 = num(v_95825); Jmin(t242330, std::ceil(num(get(get(s2_95824, NM(1910), SITE(156545)), NM(37), SITE(156546))))); })));
(void)({ const Value t242331[] = {s2_95824, v_95825}; call(G.cash_4570, undefined, t242331, uint32_t(2)); });
(void)f4791(s2_95824, Value((-num(v_95825))), TX(2926));
(void)({ const Value t242332 = get(s2_95824, NM(1910), SITE(156547)); const Value t242334 = get(t242332, NM(37), SITE(156548)); const double t242335 = (num(t242334) - num(v_95825)); set(t242332, NM(37), Value(t242335), SITE(156549)); t242335; });
if (less(get(get(s2_95824, NM(1910), SITE(156550)), NM(37), SITE(156551)), Value(0.0), 2)) {
{
(void)({ const Value t242336 = null; set(s2_95824, NM(1910), t242336, SITE(156552)); t242336; });
(void)({ const Value t242337[] = {s2_95824, TX(15267), TX(2685)}; call(G.note_4468, undefined, t242337, uint32_t(3)); });
}
}
return undefined;
}
// fieldOf 149656
Value w17499(const Call& c) { (void)c;     Value e_95992 = c[0]; Value id_95993 = c[1]; 
return ({ Value t242951; t242951 = ({ const Value t242952 = get(e_95992, NM(2056), SITE(157089)); if (t242952.none()) goto L242950; element(t242952, id_95993); }); L242950: t242951; });
}
// road 150526
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96134 = c[0]; Value id_96135 = c[1]; 
Value cars6_96136 = ({ const Value t243498 = get(s2_96134, NM(1376), SITE(157740)); ({ const Value t243499[] = {Value(function(w17562, "", 1, {}, 2))}; invoke(t243498, NM(4), SITE(157741), t243499, uint32_t(1)); }); }); Value c2_96137 = ({ const Value t243507 = ({ const Value t243506 = ({ const Value t243500 = cars6_96136; ({ const Value t243501[] = {Value(function(w17563, "", 1, {id_96135}, 2))}; invoke(t243500, NM(332), SITE(157742), t243501, uint32_t(1)); }); }); truthy(t243506) ? t243506 : element(({ const Value t243504 = ({ const Value t243502 = cars6_96136; ({ const Value t243503[] = {Value(function(w17564, "", 1, {s2_96134}, 2))}; invoke(t243502, NM(4), SITE(157743), t243503, uint32_t(1)); }); }); ({ const Value t243505[] = {Value(function(w17565, "", 2, {}, 2))}; invoke(t243504, NM(21), SITE(157744), t243505, uint32_t(1)); }); }), 0.0); }); truthy(t243507) ? t243507 : element(cars6_96136, 0.0); }); Value g_96138 = Value(array()); Value no_96139 = (truthy(get(s2_96134, NM(1908), SITE(157745))) ? TX(26) : TX(2828)); Value stand8_96140 = (!truthy(c2_96137) ? TX(15573) : (({ Value t243510 = get(c2_96137, NM(906), SITE(157747)); less(t243510, ({ const Value t243509[] = {s2_96134}; call(G.stamp2_4502, undefined, t243509, uint32_t(1)); }), 1); }) ? TX(2767) : (truthy(get(c2_96137, NM(1864), SITE(157746))) ? TX(3181) : (truthy(({ const Value t243508[] = {s2_96134, c2_96137}; call(G.ready6_4500, undefined, t243508, uint32_t(2)); })) ? TX(26) : TX(2848)))));
for (Walk t243511(get(s2_96134, NM(391), SITE(157748))); t243511.next();) { Value j_96149 = t243511.now();
{
Value bulky_96150 = ({ const Value t243517 = ({ const Value t243514 = ({ const bool t243512 = equal(get(j_96149, NM(117), SITE(157749)), TX(2475)); !t243512 ? Value(t243512) : c2_96137; }); !truthy(t243514) ? t243514 : Value(equal(get(({ Value t243513 = G.CARS4_4412; element(t243513, get(c2_96137, NM(92), SITE(157750))); }), NM(9), SITE(157751)), TX(1217))); }); !truthy(t243517) ? t243517 : ({ const Value t243515 = G.LOADS2_4543; ({ const Value t243516[] = {get(j_96149, NM(149), SITE(157752))}; invoke(t243515, NM(249), SITE(157753), t243516, uint32_t(1)); }); }); });
(void)({ const Value t243518 = g_96138; ({ const Value t243519[] = {made(SHAPE(689), {TX(26), listed({made(SHAPE(2424), {({ const Value t243520[] = {j_96149}; call(G.jobName_4548, undefined, t243520, uint32_t(1)); }), (equal(get(j_96149, NM(117), SITE(157755)), TX(2496)) ? Value(0.0) : ({ Value t243522; t243522 = ({ const Value t243523 = c2_96137; if (t243523.none()) goto L243521; get(t243523, NM(1), SITE(157754)); }); L243521: t243522; })), get(j_96149, NM(1), SITE(157756)), get(j_96149, NM(843), SITE(157757)), Value(1.0), Value(false), glue({({ const Value t243524[] = {get(j_96149, NM(2010), SITE(157758))}; call(G.kms_4623, undefined, t243524, uint32_t(1)); }), TX(15574), ({ const Value t243525[] = {get(j_96149, NM(1480), SITE(157759))}; call(G.kms_4623, undefined, t243525, uint32_t(1)); }), TX(15575), (equal(get(j_96149, NM(117), SITE(157762)), TX(2496)) ? glue({TX(15576), ({ const Value t243526[] = {get(get(j_96149, NM(912), SITE(157760)), NM(1978), SITE(157761))}; call(G.money_4401, undefined, t243526, uint32_t(1)); }), TX(15577)}) : TX(15578))}), ({ const Value t243528 = no_96139; truthy(t243528) ? t243528 : (equal(get(j_96149, NM(117), SITE(157763)), TX(2496)) ? TX(26) : ({ const Value t243527 = stand8_96140; truthy(t243527) ? t243527 : (truthy(bulky_96150) ? TX(15579) : TX(26)); })); })})})})}; invoke(t243518, NM(5), SITE(157764), t243519, uint32_t(1)); }); });
}
}
Value doit_96141 = ({ const Value t243531 = ({ const Value t243529 = g_96138; ({ const Value t243530[] = {Value(function(w17566, "", 1, {}, 2))}; invoke(t243529, NM(41), SITE(157765), t243530, uint32_t(1)); }); }); ({ const Value t243532[] = {Value(function(w17567, "", 1, {}, 2))}; invoke(t243531, NM(332), SITE(157766), t243532, uint32_t(1)); }); });
if (truthy(doit_96141)) {
(void)({ const bool t243533 = true; set(doit_96141, NM(1912), Value(t243533), SITE(157767)); t243533; });
}
Value look7_96142 = (truthy(c2_96137) ? ({ const Value t243534 = get(c2_96137, NM(1861), SITE(157768)); ({ const Value t243535[] = {Value(function(w17568, "", 1, {}, 2))}; invoke(t243534, NM(4), SITE(157769), t243535, uint32_t(1)); }); }) : Value(array())); Value how_96143 = ({ const Value t243540 = ({ Arr* t243536 = array(1); spread(t243536, ({ const Value t243537[] = {({ const Value t243538 = look7_96142; ({ const Value t243539[] = {Value(function(w17569, "", 1, {}, 2))}; invoke(t243538, NM(452), SITE(157770), t243539, uint32_t(1)); }); })}; construct(global(NM(433), SITE(157771)), t243537, uint32_t(1)); })); Value{t243536}; }); ({ const Value t243541[] = {Value(function(w17570, "", 1, {}, 2))}; invoke(t243540, NM(41), SITE(157772), t243541, uint32_t(1)); }); });
if (truthy(lengthOf(look7_96142, SITE(157773)))) {
(void)({ const Value t243542 = g_96138; ({ const Value t243543[] = {made(SHAPE(692), {TX(15580), ({ Value t243550 = ({ const Value t243546 = ({ const Value t243544 = look7_96142; ({ const Value t243545[] = {Value(function(w17572, "", 1, {s2_96134, c2_96137}, 2))}; invoke(t243544, NM(41), SITE(157774), t243545, uint32_t(1)); }); }); ({ const Value t243547[] = {TX(190)}; invoke(t243546, NM(42), SITE(157775), t243547, uint32_t(1)); }); }); add(t243550, (truthy(lengthOf(how_96143, SITE(157777))) ? glue({TX(15581), ({ const Value t243548 = how_96143; ({ const Value t243549[] = {TX(2756)}; invoke(t243548, NM(42), SITE(157776), t243549, uint32_t(1)); }); }), TX(2700)}) : TX(26))); }), Value(array())})}; invoke(t243542, NM(5), SITE(157778), t243543, uint32_t(1)); }); });
}
if (truthy(({ const Value t243551 = c2_96137; !truthy(t243551) ? t243551 : Value(less(get(c2_96137, NM(1480), SITE(157779)), Value(800.0), 0)); }))) {
(void)({ const Value t243552 = g_96138; ({ const Value t243553[] = {made(SHAPE(692), {TX(15582), glue({({ const Value t243554[] = {Value((800.0 - num(get(c2_96137, NM(1480), SITE(157780)))))}; call(G.kms_4623, undefined, t243554, uint32_t(1)); }), TX(15583)}), Value(array())})}; invoke(t243552, NM(5), SITE(157781), t243553, uint32_t(1)); }); });
}
(void)({ const Value t243555 = g_96138; ({ const Value t243556[] = {made(SHAPE(689), {TX(26), ({ Arr* t243557 = array(2); t243557->push(made(SHAPE(2425), {(truthy(doit_96141) ? TX(15584) : TX(15585)), ({ Value t243559; t243559 = ({ const Value t243560 = c2_96137; if (t243560.none()) goto L243558; get(t243560, NM(1), SITE(157782)); }); L243558: t243559; }), Value(!truthy(doit_96141)), Value(1.0), (truthy(({ const Value t243564 = c2_96137; !truthy(t243564) ? t243564 : Value(!truthy(stand8_96140)); })) ? glue({TX(15586), Value(G.STAND3_4539), TX(15587), ({ const Value t243561[] = {Value(250.0)}; call(G.kms_4623, undefined, t243561, uint32_t(1)); }), TX(15588), ({ const Value t243562[] = {({ const Value t243563[] = {s2_96134, c2_96137, Value(250.0), G.here_4552}; call(G.fuelBill_4542, undefined, t243563, uint32_t(4)); })}; call(G.money_4401, undefined, t243562, uint32_t(1)); }), TX(15589)}) : TX(26)), ({ const Value t243565 = no_96139; truthy(t243565) ? t243565 : stand8_96140; })})); spread(t243557, ({ const Value t243568 = ({ const Value t243566 = cars6_96136; ({ const Value t243567[] = {Value(function(w17573, "", 1, {c2_96137}, 2))}; invoke(t243566, NM(4), SITE(157783), t243567, uint32_t(1)); }); }); ({ const Value t243569[] = {Value(function(w17574, "", 1, {}, 2))}; invoke(t243568, NM(41), SITE(157784), t243569, uint32_t(1)); }); })); Value{t243557}; })})}; invoke(t243555, NM(5), SITE(157785), t243556, uint32_t(1)); }); });
return made(SHAPE(2426), {TX(2686), ({ Value t243571; t243571 = ({ const Value t243572 = c2_96137; if (t243572.none()) goto L243570; get(t243572, NM(92), SITE(157786)); }); L243570: t243571; }), (truthy(c2_96137) ? ({ const Value t243573[] = {c2_96137}; call(G.coatOf_4481, undefined, t243573, uint32_t(1)); }) : Value(0.0)), (truthy(c2_96137) ? made(SHAPE(58), {({ const Value t243574 = get(c2_96137, NM(1923), SITE(157787)); truthy(t243574) ? t243574 : Value(0.0); })}) : null), TX(2803), (truthy(c2_96137) ? ({ const Value t243575[] = {get(c2_96137, NM(92), SITE(157788))}; call(G.ours2_4421, undefined, t243575, uint32_t(1)); }) : TX(26)), (truthy(c2_96137) ? glue({TX(15590), Value(G.STAND3_4539), TX(2700)}) : TX(15591)), ({ Arr* t243576 = array(2); t243576->push(listed({TX(15592), glue({TX(15083), ({ const Value t243578 = ({ const Value t243577[] = {s2_96134, G.here_4552}; call(G.fuelPrice_4536, undefined, t243577, uint32_t(2)); }); ({ const Value t243579[] = {Value(2.0)}; invoke(t243578, NM(157), SITE(157789), t243579, uint32_t(1)); }); }), TX(15593)})})); spread(t243576, (truthy(c2_96137) ? listed({listed({TX(15594), ({ const Value t243580[] = {({ const Value t243581 = get(c2_96137, NM(1882), SITE(157790)); truthy(t243581) ? t243581 : Value(0.0); })}; call(G.kms_4623, undefined, t243580, uint32_t(1)); })}), listed({TX(15497), add(Value(Jround(num(get(get(c2_96137, NM(1669), SITE(157791)), NM(37), SITE(157792))))), TX(4665))}), listed({TX(15595), (truthy(get(c2_96137, NM(1038), SITE(157794))) ? glue({get(c2_96137, NM(1038), SITE(157793)), TX(15596)}) : TX(15597))})}) : Value(array()))); Value{t243576}; }), g_96138, (truthy(c2_96137) ? ({ const Value t243582 = G.ROADDO_4529; ({ const Value t243583[] = {Value(function(w17575, "", 1, {look7_96142}, 2))}; invoke(t243582, NM(41), SITE(157795), t243583, uint32_t(1)); }); }) : Value(array())), listed({TX(2793)})});
}
// function 150546
Value w17583(const Call& c) { (void)c;     Value x_96176 = c[0]; 
return element(x_96176, 1.0);
}
// function 150566
Value w17604(const Call& c) { (void)c;     Value x_96212 = c[0]; 
return Value(!truthy(({ const Value t243975 = regex(TX(15686), ""); ({ const Value t243976[] = {get(get(x_96212, NM(529), SITE(158145)), NM(835), SITE(158146))}; invoke(t243975, NM(196), SITE(158147), t243976, uint32_t(1)); }); })));
}
// lands 150745
Value w17691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4636, SITE(158672))) ? ({ const Value t244429 = G.LANDS6_4636; ({ const Value t244430[] = {Value(function(w17692, "", 1, {}, 2))}; invoke(t244429, NM(41), SITE(158671), t244430, uint32_t(1)); }); }) : listed({TX(12)}));
}
// word 150951
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96466 = c[0]; 
Value run9_96467 = get(self, NM(311), SITE(159102));
if ((!truthy(run9_96467) || !equal(get(t_96466, NM(1731), SITE(159103)), Value(1.0)))) {
return null;
}
Value d_96468 = (truthy(get(run9_96467, NM(1933), SITE(159105))) ? ({ const Value t244723 = self; ({ const Value t244724[] = {run9_96467}; invoke(t244723, NM(837), SITE(159104), t244724, uint32_t(1)); }); }) : Value(0.0)); bool on13_96469 = ({ Value t244725 = get(t_96466, NM(25), SITE(159106)); less(t244725, Value((-(equal(get(run9_96467, NM(229), SITE(159107)), TX(3222)) ? 0.4 : 0.5))), 3); });
return (on13_96469 ? TX(2718) : (((less(d_96468, Value((-0.6)), 0) && less(get(t_96466, NM(25), SITE(159111)), Value(0.0), 0)) && less(get(t_96466, NM(25), SITE(159112)), d_96468, 3)) ? glue({get(get(run9_96467, NM(1933), SITE(159108)), NM(18), SITE(159109)), TX(15834)}) : (equal(get(run9_96467, NM(229), SITE(159110)), TX(3222)) ? TX(15835) : TX(15836))));
}
// pumping 151033
Value w17741(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4663;
}
// mixc11 151203
Value w17743(const Call& c) { (void)c;     Value a2_96502 = c[0]; Value b_96503 = c[1]; Value u_96504 = c[2]; 
return ({ const Value t244851 = a2_96502; ({ const Value t244852[] = {Value(function(w17744, "", 2, {b_96503, u_96504}, 2))}; invoke(t244851, NM(41), SITE(159277), t244852, uint32_t(1)); }); });
}
// function 151647
Value w17786(const Call& c) { (void)c;     Value c2_96587 = c[0]; 
double u_96588 = Jmod(num(get(c2_96587, NM(104), SITE(159470))), 3.4); Value a2_96589 = add(element(get(get(c2_96587, NM(614), SITE(159471)), NM(353), SITE(159472)), 0.0), Value((3.3 * 0.28))); Value k_96590 = get(get(c2_96587, NM(2150), SITE(159473)), NM(117), SITE(159474));
if (!truthy(({ Value t245025; t245025 = ({ const Value t245026 = get(get(c2_96587, NM(64), SITE(159475)), NM(912), SITE(159476)); if (t245026.none()) goto L245024; get(t245026, NM(3793), SITE(159477)); }); L245024: t245025; }))) {
(void)({ const Value t245027 = get(c2_96587, NM(584), SITE(159478)); ({ const Value t245028[] = {({ const Value t245029 = c2_96587; ({ const Value t245030[] = {a2_96589}; invoke(t245029, NM(90), SITE(159479), t245030, uint32_t(1)); }); }), get(get(c2_96587, NM(2150), SITE(159480)), NM(33), SITE(159481)), Value(function(w17787, "", 1, {Value(u_96588)}, 2))}; invoke(t245027, NM(6), SITE(159482), t245028, uint32_t(3)); }); });
}
return undefined;
}
// tugs 152185
Value w17852(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96794 = c[0]; Value b_96795 = c[1]; 
Value l_96796 = Value(array());
{ double q2_96797 = (M_PI / 14.0);
for (; ({ double t245566 = q2_96797; (t245566 < (num(b_96795) - 0.3)); }); (void)(q2_96797 = ({ double t245564 = q2_96797; (t245564 + (G.TAU27_1328 / 7.0)); }))) {
if (less(Value(q2_96797), a2_96794, 3)) {
(void)({ const Value t245567 = l_96796; ({ const Value t245568[] = {Value(q2_96797)}; invoke(t245567, NM(5), SITE(159987), t245568, uint32_t(1)); }); });
}
} }
return l_96796;
}
// constructor 152193
Value w17857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96807 = c[0]; Value x_96808 = c[1]; Value t245577 = c[2]; if (t245577.undef()) t245577 = Value(object()); Value o_96809 = t245577; 
(void)({ const Value t245578 = who4_96807; set(self, NM(891), t245578, SITE(159992)); t245578; });
(void)({ const Value t245579 = x_96808; set(self, NM(0), t245579, SITE(159993)); t245579; });
(void)({ const Value t245581 = ({ const Value t245580 = get(o_96809, NM(6), SITE(159994)); truthy(t245580) ? t245580 : Value(0.0); }); set(self, NM(104), t245581, SITE(159995)); t245581; });
(void)({ const Value t245582 = o_96809; set(self, NM(94), t245582, SITE(159996)); t245582; });
(void)({ const Value t245584 = (truthy(({ const bool t245583 = less(get(self, NM(104), SITE(159997)), Value(0.0), 1); !t245583 ? Value(t245583) : get(o_96809, NM(933), SITE(159998)); })) ? listed({listed({Value(0.0), x_96808, TX(51), made(SHAPE(883), {Value(1.0)})})}) : Value(array())); set(self, NM(117), t245584, SITE(159999)); t245584; });
if ((less(get(self, NM(104), SITE(160000)), Value(0.0), 1) && !truthy(get(o_96809, NM(933), SITE(160001))))) {
(void)({ const Value t245585 = get(self, NM(117), SITE(160002)); ({ const Value t245586[] = {listed({Value(0.0), x_96808, TX(51)})}; invoke(t245585, NM(5), SITE(160003), t245586, uint32_t(1)); }); });
}
return self;
}
// on3 152277
Value w17900(const Call& c) { (void)c;     Value t_96826 = c[0]; Value a2_96827 = c[1]; Value b_96828 = c[2]; 
return Value((less(t_96826, a2_96827, 3) && less(t_96826, b_96828, 0)));
}
// function 153039
Value w17969(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97031 = c.fn->held_()[0];  Value p_97032 = c[0]; 
if (!truthy(get(get(c2_97031, NM(64), SITE(160374)), NM(3801), SITE(160375)))) {
(void)({ const Value t246188[] = {p_97032, get(c2_97031, NM(104), SITE(160376)), get(get(c2_97031, NM(64), SITE(160377)), NM(3802), SITE(160378))}; call(G.kettle_4734, undefined, t246188, uint32_t(3)); });
}
return undefined;
}
// function 154829
Value w18232(const Call& c) { (void)c;     const Value t247704 = listOf(c[0]); Value t_97593 = element(t247704, 0.0); Value q2_97594 = element(t247704, 2.0); 
return listed({t_97593, TX(4195), q2_97594});
}
// function 154880
Value w18244(const Call& c) { (void)c;     Value p2_97628 = c[0]; 
for (Walk t247799(listed({Value((-0.12)), Value(0.12)})); t247799.next();) { Value a2_97629 = t247799.now();
(void)({ const Value t247800 = p2_97628; ({ const Value t247801[] = {listed({listed({Value((-1.05)), a2_97629}), listed({Value(1.05), a2_97629})}), TX(4163), Value(0.03)}; invoke(t247800, NM(223), SITE(161622), t247801, uint32_t(3)); }); });
}
{ double n3_97630 = 0.0;
for (; (n3_97630 < 8.0); (n3_97630 = (n3_97630 + 1.0))) {
(void)({ const Value t247803 = p2_97628; ({ const Value t247804[] = {Value(((-0.9) + (n3_97630 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1680)}; invoke(t247803, NM(108), SITE(161623), t247804, uint32_t(5)); }); });
} }
return undefined;
}
// function 154978
Value w18276(const Call& c) { (void)c;      
return Value(1.0);
}
// function 157035
Value w18457(const Call& c) { (void)c;     Value c2_98189 = c[0]; 
const Value t249125 = c2_98189; needObject(t249125); Value P14_98190 = get(t249125, NM(614), SITE(162425)); Value a2_98191 = add(get(P14_98190, NM(108), SITE(162426)), Value(1.34)); double hole4_98192 = (num(get(P14_98190, NM(168), SITE(162427))) - 1.72); double z_98193 = 5.5;

return made(SHAPE(2527), {Value(13.0), Value(array()), Value(array()), Value(function(w18459, "view", 1, {P14_98190, Value(hole4_98192), a2_98191}, 2)), Value(function(w18460, "at", 1, {Value(hole4_98192), a2_98191}, 0))});
}
// function 157107
Value w18483(const Call& c) { (void)c;   const Value x_98254 = c.fn->held_()[0]; const Value t_98251 = c.fn->held_()[1]; const bool sit2_98255 = truthy(c.fn->held_()[2]); const Value u_98253 = c.fn->held_()[3]; const bool back4_98252 = truthy(c.fn->held_()[4]);  Value p_98256 = c[0]; 
return ({ const Value t249273 = p_98256; ({ const Value t249274[] = {x_98254, Value(0.0), Value(function(w18484, "", 1, {t_98251, Value(sit2_98255), u_98253}, 2)), Value(0.0), Value((back4_98252 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t249273, NM(410), SITE(162541), t249274, uint32_t(6)); }); });
}
// function 157163
Value w18501(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98304 = c[0]; 
const Value t249394 = c2_98304; needObject(t249394); Value P14_98305 = get(t249394, NM(614), SITE(162654)); Value a2_98306 = get(P14_98305, NM(426), SITE(162655)); Value h4_98307 = ({ const Value t249395[] = {TX(2785), a2_98306}; construct(G.Way2_4691, t249395, uint32_t(2)); });
(void)({ const Value t249398 = ({ const Value t249396 = h4_98307; ({ const Value t249397[] = {add(a2_98306, Value(0.5)), Value(1.0), made(SHAPE(98), {TX(617)})}; invoke(t249396, NM(900), SITE(162656), t249397, uint32_t(3)); }); }); ({ const Value t249399[] = {Value((-1.0))}; invoke(t249398, NM(625), SITE(162657), t249399, uint32_t(1)); }); });
Value t0_98308 = get(h4_98307, NM(104), SITE(162658));
(void)({ const Value t249406 = ({ const Value t249404 = ({ const Value t249402 = ({ const Value t249400 = h4_98307; ({ const Value t249401[] = {TX(618), Value(4.4), made(SHAPE(98), {TX(617)})}; invoke(t249400, NM(904), SITE(162659), t249401, uint32_t(3)); }); }); ({ const Value t249403[] = {TX(753), Value(2.0)}; invoke(t249402, NM(904), SITE(162660), t249403, uint32_t(2)); }); }); ({ const Value t249405[] = {a2_98306}; invoke(t249404, NM(900), SITE(162661), t249405, uint32_t(1)); }); }); invoke(t249406, NM(65), SITE(162662), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(h4_98307, NM(104), SITE(162663)), listed({listed({Value(5.4), TX(2785), TX(16343)})}), ({ const Value t249407 = listed({Value(1.57), Value(3.67)}); ({ const Value t249408[] = {Value(function(w18502, "", 1, {t0_98308}, 2))}; invoke(t249407, NM(41), SITE(162664), t249408, uint32_t(1)); }); }), Value(function(w18503, "at", 1, {h4_98307, a2_98306, P14_98305}, 2))});
}
// function 157333
Value w18549(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98454 = c[0]; 
const Value t249804 = c2_98454; needObject(t249804); Value P14_98455 = get(t249804, NM(614), SITE(162972)); Value x_98456 = add(get(get(get(P14_98455, NM(6), SITE(162973)), NM(3006), SITE(162974)), NM(0), SITE(162975)), Value(0.62)); Value w_98457 = ({ const Value t249805[] = {TX(2787), get(P14_98455, NM(426), SITE(162976)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249805, uint32_t(3)); });
(void)({ const Value t249808 = ({ const Value t249806 = w_98457; ({ const Value t249807[] = {x_98456, Value(1.1)}; invoke(t249806, NM(900), SITE(162977), t249807, uint32_t(2)); }); }); ({ const Value t249809[] = {Value((-1.0))}; invoke(t249808, NM(625), SITE(162978), t249809, uint32_t(1)); }); });
Value t0_98458 = get(w_98457, NM(104), SITE(162979));
(void)({ const Value t249814 = ({ const Value t249812 = ({ const Value t249810 = w_98457; ({ const Value t249811[] = {TX(648), Value(3.2), made(SHAPE(863), {made(SHAPE(2493), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t249810, NM(904), SITE(162980), t249811, uint32_t(3)); }); }); ({ const Value t249813[] = {get(P14_98455, NM(426), SITE(162981)), Value(1.1)}; invoke(t249812, NM(900), SITE(162982), t249813, uint32_t(2)); }); }); invoke(t249814, NM(65), SITE(162983), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98457, NM(104), SITE(162984)), listed({listed({add(t0_98458, Value(1.4)), TX(2787), TX(16366)})}), listed({listed({t0_98458, TX(1195), Value(0.0), Value(0.75), add(t0_98458, Value(3.2))})}), Value(function(w18550, "at", 1, {w_98457, t0_98458, x_98456}, 2))});
}
// function 157813
Value w18618(const Call& c) { (void)c;   const Value k_98604 = c.fn->held_()[0];  Value q2_98606 = c[0]; 
return ({ const bool t250219 = equal(q2_98606, k_98604); t250219 ? Value(t250219) : ({ const Value t250218 = ({ const Value t250212 = q2_98606; ({ const Value t250213[] = {k_98604}; invoke(t250212, NM(331), SITE(163329), t250213, uint32_t(1)); }); }); !truthy(t250218) ? t250218 : ({ const Value t250214 = regex(TX(13890), ""); ({ const Value t250215[] = {({ const Value t250216 = q2_98606; ({ const Value t250217[] = {lengthOf(k_98604, SITE(163330))}; invoke(t250216, NM(197), SITE(163331), t250217, uint32_t(1)); }); })}; invoke(t250214, NM(196), SITE(163332), t250215, uint32_t(1)); }); }); }); });
}
// function 159103
Value w18841(const Call& c) { (void)c;   const Value c2_99228 = c.fn->held_()[0];  Value p_99242 = c[0]; 
Value G15_99243 = get(c2_99228, NM(404), SITE(165466));
for (Walk t252391(listed({get(G15_99243, NM(513), SITE(165467)), get(G15_99243, NM(336), SITE(165468))})); t252391.next();) { Value w_99244 = t252391.now();
{ double n3_99245 = 0.0;
for (; (n3_99245 < 22.0); (n3_99245 = (n3_99245 + 1.0))) {
{
double a2_99246 = ({ double t252395 = ({ Value t252393 = get(w_99244, NM(0), SITE(165469)); (num(t252393) - (num(get(w_99244, NM(108), SITE(165470))) * 1.15)); }); (t252395 + ((({ double t252394 = n3_99245; (t252394 * num(get(w_99244, NM(108), SITE(165471)))); }) * 2.3) / 21.0)); }); double h4_99247 = (0.1 + (0.16 * std::fabs(std::sin((n3_99245 * 7.3)))));
(void)({ const Value t252396 = p_99242; ({ const Value t252397[] = {listed({listed({Value(a2_99246), Value(0.0)}), listed({Value((a2_99246 + (0.03 * std::sin((n3_99245 * 5.0))))), Value(h4_99247)})}), (truthy(Jmod(n3_99245, 3.0)) ? TX(16460) : TX(16461)), Value(0.012)}; invoke(t252396, NM(168), SITE(165472), t252397, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 159169
Value w18856(const Call& c) { Globals& G = *now_; (void)c;     Value p3_99281 = c[0]; 
return ({ const Value t252435 = p3_99281; ({ const Value t252436[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5006, G.INK15_4993, Value(0.005)}; invoke(t252435, NM(108), SITE(165506), t252436, uint32_t(7)); }); });
}
// function 159570
Value w18910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99400 = c[0]; 
(void)({ const Value t252720 = e_99400; invoke(t252720, NM(3442), SITE(165715), nullptr, uint32_t(0)); });
if (truthy(({ const Value t252725 = ({ const Value t252721 = get(e_99400, NM(3419), SITE(165716)); ({ const Value t252722[] = {TX(13630)}; invoke(t252721, NM(3420), SITE(165717), t252722, uint32_t(1)); }); }); truthy(t252725) ? t252725 : ({ const Value t252723 = get(e_99400, NM(3419), SITE(165718)); ({ const Value t252724[] = {TX(16421)}; invoke(t252723, NM(3420), SITE(165719), t252724, uint32_t(1)); }); }); }))) {
(void)({ const Value t252726 = self; invoke(t252726, NM(814), SITE(165720), nullptr, uint32_t(0)); });
}
return undefined;
}
// planks2 159697
Value w18936(const Call& c) { (void)c;     Value p_99454 = c[0]; Value a2_99455 = c[1]; Value b_99456 = c[2]; Value w_99457 = c[3]; Value h4_99458 = c[4]; Value step4_99459 = c[5]; Value col_99460 = c[6]; Value R3_99461 = c[7]; Value t252898 = c[8]; if (t252898.undef()) t252898 = Value(0.22); Value dark4_99462 = t252898; 
(void)({ const Value t252899 = p_99454; ({ const Value t252900[] = {a2_99455, b_99456, w_99457, h4_99458, col_99460, Value(0.0)}; invoke(t252899, NM(108), SITE(165869), t252900, uint32_t(6)); }); });
{ Value q2_99463 = a2_99455;
for (; ({ Value t252902 = q2_99463; less(t252902, Value((num(add(a2_99455, w_99457)) - 0.01)), 0); }); (void)(q2_99463 = add(q2_99463, step4_99459))) {
{
double e_99464 = Jmin(num(step4_99459), ({ Value t252903 = add(a2_99455, w_99457); (num(t252903) - num(q2_99463)); }));
(void)({ const Value t252904 = p_99454; ({ const Value t252905[] = {q2_99463, b_99456, Value(e_99464), h4_99458, glue({TX(16503), ({ const Value t252906 = Value((num(call(R3_99461, undefined, nullptr, uint32_t(0))) * num(dark4_99462))); ({ const Value t252907[] = {Value(3.0)}; invoke(t252906, NM(157), SITE(165870), t252907, uint32_t(1)); }); }), TX(76)}), Value(0.0)}; invoke(t252904, NM(108), SITE(165871), t252905, uint32_t(6)); }); });
(void)({ const Value t252908 = p_99454; ({ const Value t252909[] = {listed({listed({q2_99463, b_99456}), listed({q2_99463, add(b_99456, h4_99458)})}), TX(16504), Value(0.014)}; invoke(t252908, NM(168), SITE(165872), t252909, uint32_t(3)); }); });
if (less(call(R3_99461, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t252910 = p_99454; ({ const Value t252911[] = {listed({listed({add(q2_99463, Value((e_99464 * 0.5))), add(b_99456, Value((num(h4_99458) * num(call(R3_99461, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t252912 = q2_99463; add(t252912, Value((e_99464 * (0.45 + (0.1 * num(call(R3_99461, undefined, nullptr, uint32_t(0)))))))); }), add(b_99456, Value((num(h4_99458) * num(call(R3_99461, undefined, nullptr, uint32_t(0))))))})}), TX(16505), Value(0.01)}; invoke(t252910, NM(168), SITE(165873), t252911, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 159941
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99610 = c[0]; 
return ({ const Value t253276[] = {p2_99610, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3924), TX(3710)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1613)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16585), TX(16586)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6723)})})}; call(G.tins_1383, undefined, t253276, uint32_t(2)); });
}
// function 160137
Value w18989(const Call& c) { (void)c;     Value q2_99752 = c[0]; 
return ({ Value t253547 = get(q2_99752, NM(200), SITE(166172)); add(t253547, Value((num(lengthOf(get(q2_99752, NM(1370), SITE(166173)), SITE(166174))) * 0.28))); });
}
// veil 160933
Value w19076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_100095 = c[0]; Value V3_100096 = c[1]; 
double a2_100097 = (1.0 - std::fabs(((num(m3_100095) * 2.0) - 1.0)));
(void)({ Value t254707 = get(self, NM(0), SITE(167181)); ({ const Value t254706 = glue({TX(16733), ({ const Value t254704 = Value(a2_100097); ({ const Value t254705[] = {Value(3.0)}; invoke(t254704, NM(157), SITE(167180), t254705, uint32_t(1)); }); }), TX(76)}); set(t254707, NM(49), t254706, SITE(167182)); t254706; }); });
(void)({ const Value t254708 = get(self, NM(0), SITE(167183)); ({ const Value t254709[] = {get(V3_100096, NM(0), SITE(167184)), get(V3_100096, NM(33), SITE(167185)), get(V3_100096, NM(30), SITE(167186)), get(V3_100096, NM(167), SITE(167187))}; invoke(t254708, NM(243), SITE(167188), t254709, uint32_t(4)); }); });
return undefined;
}
// glass 160996
Value w19080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_100143 = c[0]; 
const Value t254817 = self; needObject(t254817); Value x_100144 = get(t254817, NM(0), SITE(167298)); Value T4_100145 = get(t254817, NM(811), SITE(167299)); double s2_100146 = ({ Value t254818 = get(get(self, NM(1327), SITE(167300)), NM(64), SITE(167301)); (num(t254818) * (truthy(get(self, NM(356), SITE(167302))) ? 1.5 : 1.0)); }); Value R3_100147 = ({ const Value t254820 = self; Value t254819 = get(t254820, NM(2127), SITE(167303)); if (!truthy(t254819)) { t254819 = ({ const Value t254821 = global(NM(136), SITE(167305)); ({ const Value t254822[] = {made(SHAPE(10), {Value(150.0)}), Value(function(w19081, "", 2, {}, 2))}; invoke(t254821, NM(80), SITE(167306), t254822, uint32_t(2)); }); }); set(t254820, NM(2127), t254819, SITE(167304)); } t254819; }); double n3_100148 = Jmin(150.0, Jround((({ Value t254823 = get(get(get(self, NM(154), SITE(167307)), NM(2579), SITE(167308)), NM(30), SITE(167309)); (num(t254823) * num(get(get(get(self, NM(154), SITE(167310)), NM(2579), SITE(167311)), NM(167), SITE(167312)))); }) / 850.0))); double rest5_100149 = (1.0 - num(get(get(self, NM(1327), SITE(167313)), NM(834), SITE(167314))));
if ((rest5_100149 > 0.02)) {
{
Value X_100152 = ({ Value t254824 = get(V3_100143, NM(0), SITE(167315)); add(t254824, Value((num(get(V3_100143, NM(30), SITE(167316))) * 0.62))); }); Value Y_100153 = ({ Value t254825 = get(V3_100143, NM(33), SITE(167317)); add(t254825, Value((num(get(V3_100143, NM(167), SITE(167318))) * 0.2))); });
(void)({ double t254826 = (num(get(V3_100143, NM(30), SITE(167319))) * 0.2); double t254827 = (num(get(V3_100143, NM(30), SITE(167320))) * 0.15); f1710(x_100144, X_100152, Y_100153, Value(t254826), Value(t254827), G.WARM24_5107, Value((0.17 * rest5_100149))); });
(void)({ Value t254828 = add(Y_100153, Value(5.0)); f1710(x_100144, X_100152, t254828, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_100149))); });
}
}
(void)({ const Value t254829 = TX(16736); set(x_100144, NM(49), t254829, SITE(167321)); t254829; });
(void)({ const Value t254830 = x_100144; invoke(t254830, NM(141), SITE(167322), nullptr, uint32_t(0)); });
{ double i_100154 = 0.0;
for (; (i_100154 < n3_100148); (i_100154 = (i_100154 + 1.0))) {
{
const Value t254832 = listOf(element(R3_100147, i_100154)); Value a2_100155 = element(t254832, 0.0); Value b_100156 = element(t254832, 1.0); Value r_100157 = element(t254832, 2.0); Value X_100158 = ({ Value t254833 = get(V3_100143, NM(0), SITE(167323)); add(t254833, Value((num(a2_100155) * num(get(V3_100143, NM(30), SITE(167324)))))); }); Value Y_100159 = ({ Value t254834 = get(V3_100143, NM(33), SITE(167325)); add(t254834, Value((num(b_100156) * num(get(V3_100143, NM(167), SITE(167326)))))); });
(void)({ const Value t254835 = x_100144; ({ const Value t254836[] = {add(X_100158, Value((num(r_100157) * s2_100146))), Y_100159}; invoke(t254835, NM(148), SITE(167327), t254836, uint32_t(2)); }); });
(void)({ const Value t254837 = x_100144; ({ const Value t254838[] = {X_100158, Y_100159, Value((num(r_100157) * s2_100146)), Value(((num(r_100157) * s2_100146) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254837, NM(142), SITE(167328), t254838, uint32_t(7)); }); });
}
} }
(void)({ const Value t254839 = x_100144; invoke(t254839, NM(143), SITE(167329), nullptr, uint32_t(0)); });
(void)({ const Value t254840 = TX(16737); set(x_100144, NM(49), t254840, SITE(167330)); t254840; });
(void)({ const Value t254841 = x_100144; invoke(t254841, NM(141), SITE(167331), nullptr, uint32_t(0)); });
{ double i_100160 = 0.0;
for (; (i_100160 < n3_100148); (i_100160 = (i_100160 + 1.0))) {
{
const Value t254843 = listOf(element(R3_100147, i_100160)); Value a2_100161 = element(t254843, 0.0); Value b_100162 = element(t254843, 1.0); Value r_100163 = element(t254843, 2.0); Value X_100164 = ({ Value t254844 = get(V3_100143, NM(0), SITE(167332)); add(t254844, Value((num(a2_100161) * num(get(V3_100143, NM(30), SITE(167333)))))); }); Value Y_100165 = ({ Value t254846 = ({ Value t254845 = get(V3_100143, NM(33), SITE(167334)); add(t254845, Value((num(b_100162) * num(get(V3_100143, NM(167), SITE(167335)))))); }); add(t254846, Value(((num(r_100163) * s2_100146) * 0.5))); });
(void)({ const Value t254847 = x_100144; ({ const Value t254848[] = {add(X_100164, Value(((num(r_100163) * s2_100146) * 0.62))), Y_100165}; invoke(t254847, NM(148), SITE(167336), t254848, uint32_t(2)); }); });
(void)({ const Value t254849 = x_100144; ({ const Value t254850[] = {X_100164, Y_100165, Value(((num(r_100163) * s2_100146) * 0.62)), Value(((num(r_100163) * s2_100146) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254849, NM(142), SITE(167337), t254850, uint32_t(7)); }); });
}
} }
(void)({ const Value t254851 = x_100144; invoke(t254851, NM(143), SITE(167338), nullptr, uint32_t(0)); });
{ Box* j_100166 = box(Value(0.0));
for (bool t254852 = false;; t254852 = true) { if (t254852) { j_100166 = box(j_100166->v); (j_100166->v = Value((num(j_100166->v) + 1.0)));
 } if (!({ Value t254853 = j_100166->v; less(t254853, Value((truthy(get(self, NM(429), SITE(167339))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t254854 = listOf(f48(T4_100145, Value(0.075), j_100166->v, Value(5.0))); Value u_100167 = element(t254854, 0.0); Value r_100168 = element(t254854, 1.0); double y_100169 = ((num(u_100167) * 1.15) - 0.06); double go4_100170 = ({ double t254856 = (y_100169 + (0.022 * std::sin(num(({ double t254855 = (num(u_100167) * 41.0); add(Value(t254855), j_100166->v); }))))); (t254856 + (0.012 * std::sin((num(u_100167) * 97.0)))); }); double q2_100172 = ((1.7 + (1.1 * num(({ const Value t254857[] = {Value(2.0)}; call(r_100168, undefined, t254857, uint32_t(1)); })))) * s2_100146);
{ double e_100174 = 0.0;
for (; (e_100174 < 7.0); (e_100174 = (e_100174 + 1.0))) {
{
double v0_100175 = (go4_100170 - (e_100174 * 0.032)); double v1_100176 = (v0_100175 - 0.032);
(void)({ const Value t254859 = glue({TX(16734), Value((0.24 * (1.0 - (e_100174 / 7.0)))), TX(76)}); set(x_100144, NM(140), t254859, SITE(167340)); t254859; });
(void)({ const double t254860 = ((q2_100172 * 0.7) * (1.0 - (e_100174 * 0.08))); set(x_100144, NM(144), Value(t254860), SITE(167341)); t254860; });
(void)({ const Value t254861 = x_100144; invoke(t254861, NM(141), SITE(167342), nullptr, uint32_t(0)); });
(void)({ const Value t254862 = x_100144; ({ const Value t254863[] = {f19082(v0_100175, V3_100143, r_100168, j_100166, s2_100146), ({ Value t254864 = get(V3_100143, NM(33), SITE(167343)); add(t254864, Value((v0_100175 * num(get(V3_100143, NM(167), SITE(167344)))))); })}; invoke(t254862, NM(148), SITE(167345), t254863, uint32_t(2)); }); });
(void)({ const Value t254865 = x_100144; ({ const Value t254866[] = {f19082(v1_100176, V3_100143, r_100168, j_100166, s2_100146), ({ Value t254867 = get(V3_100143, NM(33), SITE(167346)); add(t254867, Value((v1_100176 * num(get(V3_100143, NM(167), SITE(167347)))))); })}; invoke(t254865, NM(147), SITE(167348), t254866, uint32_t(2)); }); });
(void)({ const Value t254868 = x_100144; invoke(t254868, NM(145), SITE(167349), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t254869 = TX(16738); set(x_100144, NM(49), t254869, SITE(167350)); t254869; });
(void)({ const Value t254870 = x_100144; invoke(t254870, NM(141), SITE(167351), nullptr, uint32_t(0)); });
(void)({ const Value t254871 = x_100144; ({ const Value t254872[] = {f19082(go4_100170, V3_100143, r_100168, j_100166, s2_100146), ({ Value t254873 = get(V3_100143, NM(33), SITE(167352)); add(t254873, Value((go4_100170 * num(get(V3_100143, NM(167), SITE(167353)))))); }), Value(q2_100172), Value((q2_100172 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254871, NM(142), SITE(167354), t254872, uint32_t(7)); }); });
(void)({ const Value t254874 = x_100144; invoke(t254874, NM(143), SITE(167355), nullptr, uint32_t(0)); });
(void)({ const Value t254875 = TX(16739); set(x_100144, NM(49), t254875, SITE(167356)); t254875; });
(void)({ const Value t254876 = x_100144; invoke(t254876, NM(141), SITE(167357), nullptr, uint32_t(0)); });
(void)({ const Value t254877 = x_100144; ({ const Value t254878[] = {f19082(go4_100170, V3_100143, r_100168, j_100166, s2_100146), add(({ Value t254879 = get(V3_100143, NM(33), SITE(167358)); add(t254879, Value((go4_100170 * num(get(V3_100143, NM(167), SITE(167359)))))); }), Value((q2_100172 * 0.7))), Value((q2_100172 * 0.6)), Value((q2_100172 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254877, NM(142), SITE(167360), t254878, uint32_t(7)); }); });
(void)({ const Value t254880 = x_100144; invoke(t254880, NM(143), SITE(167361), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 161181
Value w19103(const Call& c) { (void)c;   const Value e_100294 = c.fn->held_()[0]; const Value q2_100292 = c.fn->held_()[1];  Value p_100295 = c[0]; 
return ({ const Value t255139 = p_100295; ({ const Value t255140[] = {Value((-0.078)), Value((-0.045)), Value(function(w19104, "", 1, {e_100294}, 2)), Value((0.1 - (0.05 * num(q2_100292)))), Value(0.0262)}; invoke(t255139, NM(410), SITE(167549), t255140, uint32_t(5)); }); });
}
// function 161270
Value w19129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_100374 = c[0]; 
return ({ const Value t255298 = self; ({ const Value t255299[] = {p2_100374, Value(true)}; invoke(t255298, NM(456), SITE(167613), t255299, uint32_t(2)); }); });
}
// function 161348
Value w19150(const Call& c) { (void)c;     Value a2_100444 = c[0]; Value q2_100445 = c[1]; 
return add(a2_100444, element(q2_100445, 1.0));
}
// function 161743
Value w19199(const Call& c) { (void)c;   const Value tip2_100607 = c.fn->held_()[0];  Value p2_100612 = c[0]; 
return ({ const Value t255902 = p2_100612; ({ const Value t255903[] = {Value((num(tip2_100607) * 0.1)), Value((0.11 + (0.03 * num(tip2_100607)))), Value(0.5), Value(0.009)}; invoke(t255902, NM(289), SITE(168061), t255903, uint32_t(4)); }); });
}
// live 162792
Value w19347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_101181 = c.fn->held_()[0];  Value p_101189 = c[0]; Value t_101190 = c[1]; 
double a2_101191 = 4.9; double l_101192 = ((a2_101191 - (num(({ const Value t257280[] = {get(q2_101181, NM(3125), SITE(168766))}; call(G.long2_5184, undefined, t257280, uint32_t(1)); })) / 2.0)) - 0.25); double up6_101193 = (num(({ const Value t257281[] = {t_101190, Value(4.6), Value(5.4)}; call(G.st3_5129, undefined, t257281, uint32_t(3)); })) * 0.75); Value c2_101194 = ({ const Value t257282[] = {self, get(q2_101181, NM(3125), SITE(168767)), get(p_101189, NM(117), SITE(168768))}; call(G.sheeted_5205, undefined, t257282, uint32_t(3)); });
(void)({ const Value t257283 = p_101189; ({ const Value t257284[] = {Value(a2_101191), Value((num(({ const Value t257285[] = {get(q2_101181, NM(3125), SITE(168769))}; call(G.long2_5184, undefined, t257285, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t257283, NM(289), SITE(168770), t257284, uint32_t(4)); }); });
if (truthy(up6_101193)) {
(void)({ const Value t257286[] = {p_101189, get(q2_101181, NM(3125), SITE(168771)), Value(a2_101191), Value(1.0)}; call(G.auto_5186, undefined, t257286, uint32_t(4)); });
}
double lift6_101195 = ((l_101192 + 0.1) + (0.9 * up6_101193));
if (truthy(up6_101193)) {
{
(void)({ const Value t257287 = get(p_101189, NM(0), SITE(168772)); invoke(t257287, NM(54), SITE(168773), nullptr, uint32_t(0)); });
(void)({ const Value t257288 = get(p_101189, NM(0), SITE(168774)); invoke(t257288, NM(141), SITE(168775), nullptr, uint32_t(0)); });
(void)({ const Value t257289 = get(p_101189, NM(0), SITE(168776)); ({ const Value t257290[] = {Value((lift6_101195 + (0.3 * up6_101193))), Value((-0.3))}; invoke(t257289, NM(148), SITE(168777), t257290, uint32_t(2)); }); });
(void)({ const Value t257291 = get(p_101189, NM(0), SITE(168778)); ({ const Value t257292[] = {Value((lift6_101195 + (0.75 * up6_101193))), Value(0.55)}; invoke(t257291, NM(147), SITE(168779), t257292, uint32_t(2)); }); });
(void)({ const Value t257293 = get(p_101189, NM(0), SITE(168780)); ({ const Value t257294[] = {Value((l_101192 + 0.2)), Value(1.05)}; invoke(t257293, NM(147), SITE(168781), t257294, uint32_t(2)); }); });
(void)({ const Value t257295 = get(p_101189, NM(0), SITE(168782)); ({ const Value t257296[] = {Value((l_101192 - 0.4)), Value(2.6)}; invoke(t257295, NM(147), SITE(168783), t257296, uint32_t(2)); }); });
(void)({ const Value t257297 = get(p_101189, NM(0), SITE(168784)); ({ const Value t257298[] = {Value(11.0), Value(2.6)}; invoke(t257297, NM(147), SITE(168785), t257298, uint32_t(2)); }); });
(void)({ const Value t257299 = get(p_101189, NM(0), SITE(168786)); ({ const Value t257300[] = {Value(11.0), Value((-0.3))}; invoke(t257299, NM(147), SITE(168787), t257300, uint32_t(2)); }); });
(void)({ const Value t257301 = get(p_101189, NM(0), SITE(168788)); invoke(t257301, NM(146), SITE(168789), nullptr, uint32_t(0)); });
(void)({ const Value t257302 = get(p_101189, NM(0), SITE(168790)); invoke(t257302, NM(262), SITE(168791), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257303[] = {p_101189, Value(a2_101191), Value(0.0), Value(function(w19348, "", 2, {c2_101194}, 2))}; call(G.px2_5055, undefined, t257303, uint32_t(4)); });
if (truthy(up6_101193)) {
{
(void)({ const Value t257304 = get(p_101189, NM(0), SITE(168792)); invoke(t257304, NM(61), SITE(168793), nullptr, uint32_t(0)); });
(void)({ const Value t257305 = p_101189; ({ const Value t257306[] = {listed({listed({Value((lift6_101195 + (0.3 * up6_101193))), Value((-0.02))}), listed({Value((lift6_101195 + (0.75 * up6_101193))), Value(0.55)}), listed({Value((l_101192 + 0.25)), Value(1.05)}), listed({Value((l_101192 + 0.12)), Value(0.92)}), listed({Value((l_101192 + 0.3)), Value(0.62)})}), TX(17042), G.INK21_5172}; invoke(t257305, NM(584), SITE(168794), t257306, uint32_t(3)); }); });
}
}
double f3_101196 = ({ double t257308 = (0.05 * num(({ const Value t257307[] = {Value((num(t_101190) * 3.1))}; call(G.sin9_5177, undefined, t257307, uint32_t(1)); }))); (t257308 * (less(t_101190, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t257309 = p_101189; ({ const Value t257310[] = {listed({listed({Value(((a2_101191 + (num(({ const Value t257311[] = {get(q2_101181, NM(3125), SITE(168795))}; call(G.long2_5184, undefined, t257311, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_101191 + (num(({ const Value t257312[] = {get(q2_101181, NM(3125), SITE(168796))}; call(G.long2_5184, undefined, t257312, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_101191 + (num(({ const Value t257313[] = {get(q2_101181, NM(3125), SITE(168797))}; call(G.long2_5184, undefined, t257313, uint32_t(1)); })) / 2.0)) + 0.42) + f3_101196)), Value((0.14 + f3_101196))}), listed({Value(((a2_101191 + (num(({ const Value t257314[] = {get(q2_101181, NM(3125), SITE(168798))}; call(G.long2_5184, undefined, t257314, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17043), G.INK21_5172}; invoke(t257309, NM(584), SITE(168799), t257310, uint32_t(3)); }); });
(void)({ const Value t257315[] = {p_101189, t_101190, TX(3201), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_101192 - 0.32))}), listed({Value(9.0), Value((l_101192 - 0.32))})}), (less(t_101190, Value(4.4), 0) ? made(SHAPE(547), {TX(50)}) : made(SHAPE(863), {made(SHAPE(1332), {listed({({ const Value t257316[] = {Value(0.2), Value(0.5), Value((up6_101193 / 0.75))}; call(G.mix38_5174, undefined, t257316, uint32_t(3)); }), ({ const Value t257317[] = {Value((-0.5)), Value((-0.36)), Value((up6_101193 / 0.75))}; call(G.mix38_5174, undefined, t257317, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5183, undefined, t257315, uint32_t(5)); });
return undefined;
}
// clockface 163892
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value p_101649 = c[0]; Value a2_101650 = c[1]; Value b_101651 = c[2]; Value r_101652 = c[3]; Value hr_101653 = c[4]; Value mn_101654 = c[5]; Value t258458 = c[6]; if (t258458.undef()) t258458 = Value(object()); Value o_101655 = t258458; 
(void)({ const Value t258459 = p_101649; ({ const Value t258460[] = {a2_101650, b_101651, r_101652, ({ const Value t258461 = get(o_101655, NM(192), SITE(169315)); truthy(t258461) ? t258461 : TX(5442); })}; invoke(t258459, NM(94), SITE(169316), t258460, uint32_t(4)); }); });
(void)({ const Value t258462 = p_101649; ({ const Value t258463[] = {a2_101650, b_101651, Value((num(r_101652) * 0.87)), TX(17215)}; invoke(t258462, NM(94), SITE(169317), t258463, uint32_t(4)); }); });
{ double i_101657 = 0.0;
for (; (i_101657 < 12.0); (i_101657 = (i_101657 + 1.0))) {
{
double q2_101658 = (({ double t258465 = i_101657; (t258465 * num(G.TAU86_5223)); }) / 12.0); double u_101659 = (truthy(Jmod(i_101657, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t258466 = p_101649; ({ const Value t258467[] = {listed({listed({add(a2_101650, Value(((num(({ const Value t258468[] = {Value(q2_101658)}; call(G.sin11_5227, undefined, t258468, uint32_t(1)); })) * num(r_101652)) * u_101659))), add(b_101651, Value(((num(({ const Value t258469[] = {Value(q2_101658)}; call(G.cos10_5228, undefined, t258469, uint32_t(1)); })) * num(r_101652)) * u_101659)))}), listed({add(a2_101650, Value(((num(({ const Value t258470[] = {Value(q2_101658)}; call(G.sin11_5227, undefined, t258470, uint32_t(1)); })) * num(r_101652)) * 0.8))), add(b_101651, Value(((num(({ const Value t258471[] = {Value(q2_101658)}; call(G.cos10_5228, undefined, t258471, uint32_t(1)); })) * num(r_101652)) * 0.8)))})}), TX(16965), Value((truthy(Jmod(i_101657, 3.0)) ? (num(r_101652) * 0.025) : (num(r_101652) * 0.05)))}; invoke(t258466, NM(168), SITE(169318), t258467, uint32_t(3)); }); });
}
} }

(void)({ double t258474 = (({ double t258473 = ({ double t258472 = Jmod(num(hr_101653), 12.0); (t258472 + (num(mn_101654) / 60.0)); }); (t258473 * num(G.TAU86_5223)); }) / 12.0); f19502(t258474, 0.44, (num(r_101652) * 0.085), undefined, p_101649, a2_101650, r_101652, b_101651); });
(void)({ double t258475 = ((num(mn_101654) * num(G.TAU86_5223)) / 60.0); f19502(t258475, 0.66, (num(r_101652) * 0.06), undefined, p_101649, a2_101650, r_101652, b_101651); });
if (({ Value t258476 = get(o_101655, NM(1761), SITE(169319)); !equal(t258476, ({ 0.0; undefined; })); })) {
(void)({ double t258478 = (({ double t258477 = std::floor(num(get(o_101655, NM(1761), SITE(169320)))); (t258477 * num(G.TAU86_5223)); }) / 60.0); f19502(t258478, 0.7, (num(r_101652) * 0.02), TX(16513), p_101649, a2_101650, r_101652, b_101651); });
}
(void)({ const Value t258479 = p_101649; ({ const Value t258480[] = {a2_101650, b_101651, Value((num(r_101652) * 0.05)), TX(16513), Value(0.0)}; invoke(t258479, NM(94), SITE(169321), t258480, uint32_t(5)); }); });
return undefined;
}
// live 164443
Value w19602(const Call& c) { Globals& G = *now_; (void)c;     Value p_101933 = c[0]; Value t_101934 = c[1]; Value q2_101935 = c[2]; 
(void)({ const Value t259265 = q2_101935; ({ const Value t259266[] = {p_101933, t_101934, TX(3058), Value(3.35), made(SHAPE(2700), {Value((-1.0)), TX(779), TX(48)})}; invoke(t259265, NM(1927), SITE(169695), t259266, uint32_t(5)); }); });
(void)({ const Value t259267 = q2_101935; ({ const Value t259268[] = {p_101933, t_101934, TX(2436), Value(1.35), made(SHAPE(547), {TX(753)})}; invoke(t259267, NM(1927), SITE(169696), t259268, uint32_t(5)); }); });
{ double i_101936 = 0.0;
for (; (i_101936 < 6.0); (i_101936 = (i_101936 + 1.0))) {
{
double u_101937 = Jmod(num(({ double t259271 = (num(t_101934) * 0.7); add(Value(t259271), ({ const Value t259270[] = {Value(i_101936), Value(3.0)}; call(G.hash_29, undefined, t259270, uint32_t(2)); })); })), 1.0);
(void)({ const Value t259272 = p_101933; ({ const Value t259273[] = {Value((2.84 + (0.1 * (num(({ const Value t259274[] = {Value(i_101936), Value(1.0)}; call(G.hash_29, undefined, t259274, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_101937))), Value(0.014), Value(0.014), glue({TX(17362), Value((0.8 * (1.0 - u_101937))), TX(76)}), Value(0.0)}; invoke(t259272, NM(108), SITE(169697), t259273, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165020
Value w19689(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102156 = c.fn->held_()[0]; const Value r_102158 = c.fn->held_()[1]; const Value b_102157 = c.fn->held_()[2];  Value __102160 = c[0]; Value i_102161 = c[1]; 
return listed({add(a2_102156, Value((num(r_102158) * num(({ const Value t259983[] = {Value(({ double t259984 = ((num(i_102161) * num(G.TAU86_5223)) / 6.0); (t259984 + (num(a2_102156) * 9.0)); }))}; call(G.cos10_5228, undefined, t259983, uint32_t(1)); }))))), add(b_102157, Value((num(r_102158) * num(({ const Value t259985[] = {Value(({ double t259986 = ((num(i_102161) * num(G.TAU86_5223)) / 6.0); (t259986 + (num(a2_102156) * 9.0)); }))}; call(G.sin11_5227, undefined, t259985, uint32_t(1)); })))))});
}
// function 165033
Value w19694(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_102177 = c.fn->held_()[0];  Value p2_102178 = c[0]; 
(void)({ const Value t260011 = p2_102178; ({ const Value t260012[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17243), G.INK22_5224, Value(0.002), Value(0.0016)}; invoke(t260011, NM(108), SITE(170013), t260012, uint32_t(8)); }); });
(void)({ const Value t260013[] = {p2_102178}; call(f3_102177, undefined, t260013, uint32_t(1)); });
return undefined;
}
// function 165086
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value p_102224 = c[0]; Value w_102225 = c[1]; Value h4_102226 = c[2]; 
(void)({ const Value t260095[] = {p_102224, w_102225, h4_102226, made(SHAPE(2735), {Value(0.42), listed({TX(17491), TX(17492)}), listed({TX(17493), TX(17494)}), TX(17495), TX(17496)})}; call(G.FAR12_5274, undefined, t260095, uint32_t(4)); });
return undefined;
}
// naninear 165471
Value w19794(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102490 = c[0]; 
return ({ const Value t260763[] = {Value(1.7), Value(0.0), Value(function(w19795, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17406), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17408), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w19796, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260763, uint32_t(4)); });
}
// bake 165923
Value w19885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_102757 = get(self, NM(405), SITE(170727)); bool flat10_102758 = (less(get(self, NM(407), SITE(170728)), Value(0.5), 0) && !truthy(get(E2_102757, NM(813), SITE(170729)))); Value low9_102759 = (flat10_102758 ? Value(Jmin(num(({ const Value t261396 = get(E2_102757, NM(429), SITE(170730)); !t261396.none() ? t261396 : Value(0.5); })), 0.2)) : ({ const Value t261397 = get(E2_102757, NM(429), SITE(170731)); !t261397.none() ? t261397 : Value(0.5); })); Value W8_102760 = (flat10_102758 ? Value(({ Value t261399 = get(E2_102757, NM(30), SITE(170732)); Jmax(num(t261399), ({ Value t261398 = add(Value(1.88), low9_102759); (num(t261398) / num(get(self, NM(407), SITE(170733)))); })); })) : get(E2_102757, NM(30), SITE(170734))); const Value t261402 = listOf(({ const Value t261400 = self; ({ const Value t261401[] = {get(self, NM(407), SITE(170735)), Value(0.0)}; invoke(t261400, NM(2384), SITE(170736), t261401, uint32_t(2)); }); })); Value b_102761 = element(t261402, 0.0); Value l_102762 = element(t261402, 1.0); double M7_102763 = ({ const double t261403 = (num(get(get(self, NM(110), SITE(170737)), NM(51), SITE(170738))) / num(W8_102760)); set(self, NM(1284), Value(t261403), SITE(170739)); t261403; }); double h4_102764 = ({ const double t261404 = ((num(get(get(self, NM(110), SITE(170740)), NM(344), SITE(170741))) / M7_102763) - num(low9_102759)); set(self, NM(186), Value(t261404), SITE(170742)); t261404; });
(void)({ const double t261406 = Jround(({ Value t261405 = get(get(self, NM(110), SITE(170743)), NM(344), SITE(170744)); (num(t261405) - (num(low9_102759) * M7_102763)); })); set(self, NM(611), Value(t261406), SITE(170745)); t261406; });
Value p_102765 = ({ const Value t261407[] = {({ const Value t261408 = b_102761; ({ const Value t261409[] = {TX(311)}; invoke(t261408, NM(605), SITE(170746), t261409, uint32_t(1)); }); }), Value(M7_102763)}; construct(G.Pen9_5222, t261407, uint32_t(2)); });
if (truthy(get(E2_102757, NM(813), SITE(170747)))) {
(void)({ const bool t261410 = true; set(p_102765, NM(813), Value(t261410), SITE(170748)); t261410; });
}
(void)({ const Value t261411 = p_102765; ({ const Value t261412[] = {Value(0.0), get(self, NM(611), SITE(170749)), Value(function(w19886, "", 1, {E2_102757, W8_102760, Value(h4_102764), self}, 2))}; invoke(t261411, NM(6), SITE(170750), t261412, uint32_t(3)); }); });
Value y_102766 = ({ const Value t261413 = l_102762; ({ const Value t261414[] = {TX(311)}; invoke(t261413, NM(605), SITE(170751), t261414, uint32_t(1)); }); });
(void)({ const Value t261415 = glue({TX(2389), get(E2_102757, NM(1126), SITE(170752)), TX(76)}); set(y_102766, NM(49), t261415, SITE(170753)); t261415; });
(void)({ const Value t261416 = y_102766; ({ const Value t261417[] = {Value(0.0), Value(0.0), get(l_102762, NM(51), SITE(170754)), get(l_102762, NM(344), SITE(170755))}; invoke(t261416, NM(243), SITE(170756), t261417, uint32_t(4)); }); });
(void)({ const Value t261418 = TX(290); set(y_102766, NM(281), t261418, SITE(170757)); t261418; });
for (Walk t261419(({ const Value t261421 = get(E2_102757, NM(226), SITE(170758)); truthy(t261421) ? t261421 : Value(array()); })); t261419.next();) { const Value t261420 = listOf(t261419.now()); Value a2_102768 = element(t261420, 0.0); Value b2_102769 = element(t261420, 1.0); Value r_102770 = element(t261420, 2.0); Value q2_102771 = element(t261420, 3.0); Value c2_102772 = element(t261420, 4.0); Value al_102773 = element(t261420, 5.0);
(void)({ double t261423 = (num(a2_102768) * M7_102763); double t261424 = ({ Value t261422 = get(self, NM(611), SITE(170759)); (num(t261422) - (num(b2_102769) * M7_102763)); }); double t261425 = (num(r_102770) * M7_102763); f1710(y_102766, Value(t261423), Value(t261424), Value(t261425), Value((num(q2_102771) * M7_102763)), c2_102772, al_102773); });
}
return undefined;
}
// function 166254
Value w19933(const Call& c) { Globals& G = *now_; (void)c;     const Value t261788 = listOf(c[0]); Value n3_102854 = element(t261788, 0.0); Value v_102855 = element(t261788, 1.0); 
return glue({TX(17734), ({ const Value t261789[] = {v_102855}; call(G.low8_5302, undefined, t261789, uint32_t(1)); }), TX(4652), n3_102854, TX(17735), Value(Jmax(3.0, Jround(num(v_102855)))), TX(17736)});
}
// function 166744
Value w20041(const Call& c) { (void)c;     Value g_103063 = c[0]; 
return Value(!truthy(get(g_103063, NM(2004), SITE(172268))));
}
// function 166744
Value w20043(const Call& c) { (void)c;     Value c2_103065 = c[0]; 
return get(c2_103065, NM(1912), SITE(172270));
}
// function 166751
Value w20047(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_103072 = c[0]; 
return glue({TX(17836), Value((num(({ const Value t262820 = get(self, NM(73), SITE(172272)); ({ const Value t262821[] = {c2_103072}; invoke(t262820, NM(5), SITE(172273), t262821, uint32_t(1)); }); })) - 1.0)), TX(13714), (truthy(get(c2_103072, NM(835), SITE(172274))) ? TX(13715) : TX(26)), TX(13721), ({ const Value t262822[] = {get(c2_103072, NM(1903), SITE(172275))}; call(G.h3_5297, undefined, t262822, uint32_t(1)); }), (truthy(({ const Value t262824[] = {c2_103072}; call(G.sum4_5300, undefined, t262824, uint32_t(1)); })) ? glue({TX(17716), ({ const Value t262823[] = {c2_103072}; call(G.sum4_5300, undefined, t262823, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(4687)});
}
// season 166836
Value w20085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103168 = c[0]; 
Value g_103169 = element(get(v_103168, NM(1906), SITE(172490)), 0.0); Value main_103170 = ({ const Value t263006 = get(g_103169, NM(1902), SITE(172491)); ({ const Value t263007[] = {Value(function(w20086, "", 1, {}, 2))}; invoke(t263006, NM(332), SITE(172492), t263007, uint32_t(1)); }); });
return made(SHAPE(2784), {get(v_103168, NM(1888), SITE(172493)), TX(17941), glue({({ const Value t263008 = self; invoke(t263008, NM(317), SITE(172494), nullptr, uint32_t(0)); }), TX(17832), ({ const Value t263009[] = {get(v_103168, NM(60), SITE(172495))}; call(G.h3_5297, undefined, t263009, uint32_t(1)); }), TX(17917), ({ const Value t263010 = self; ({ const Value t263011[] = {g_103169, ({ const Value t263012 = get(g_103169, NM(1902), SITE(172496)); ({ const Value t263013[] = {Value(function(w20087, "", 1, {main_103170}, 2))}; invoke(t263012, NM(4), SITE(172497), t263013, uint32_t(1)); }); })}; invoke(t263010, NM(212), SITE(172498), t263011, uint32_t(2)); }); }), TX(17928), ({ const Value t263016 = ({ const Value t263014 = get(v_103168, NM(1905), SITE(172499)); ({ const Value t263015[] = {Value(function(w20088, "", 1, {}, 2))}; invoke(t263014, NM(41), SITE(172500), t263015, uint32_t(1)); }); }); ({ const Value t263017[] = {TX(26)}; invoke(t263016, NM(42), SITE(172501), t263017, uint32_t(1)); }); }), TX(17929)}), (truthy(main_103170) ? ({ const Value t263018 = self; ({ const Value t263019[] = {main_103170, get(main_103170, NM(456), SITE(172502))}; invoke(t263018, NM(1912), SITE(172503), t263019, uint32_t(2)); }); }) : TX(26))});
}
// function 167507
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value t_103276 = c[0]; Value k_103277 = c[1]; 
Value r_103278 = get(G.S36_5332, NM(311), SITE(173019));
if (truthy(({ const Value t263603 = ({ const Value t263602 = r_103278; !truthy(t263602) ? t263602 : Value(less(get(t_103276, NM(1731), SITE(173020)), Value(1.0), 3)); }); !truthy(t263603) ? t263603 : Value(less(get(t_103276, NM(1731), SITE(173021)), Value(3.0), 2)); }))) {
{
Value q2_103279 = ({ const Value t263605 = r_103278; Value t263604 = get(t263605, NM(3925), SITE(173022)); if (!truthy(t263604)) { t263604 = listed({({ const Value t263606[] = {get(r_103278, NM(964), SITE(173024)), Value(10.0), Value(3.0)}; construct(G.Tape_4174, t263606, uint32_t(3)); }), ({ const Value t263607[] = {get(r_103278, NM(28), SITE(173025)), Value(20.0), Value(0.0)}; construct(G.Tape_4174, t263607, uint32_t(3)); }), ({ const Value t263608[] = {get(r_103278, NM(1813), SITE(173026)), Value(20.0), Value(2.0)}; construct(G.Tape_4174, t263608, uint32_t(3)); })}); set(t263605, NM(3925), t263604, SITE(173023)); } t263604; });
(void)({ const Value t263609 = element(q2_103279, 0.0); ({ const Value t263610[] = {get(t_103276, NM(25), SITE(173027)), get(t_103276, NM(1730), SITE(173028)), Value(1400.0)}; invoke(t263609, NM(437), SITE(173029), t263610, uint32_t(3)); }); });
(void)({ const Value t263611 = element(q2_103279, 1.0); ({ const Value t263612[] = {get(t_103276, NM(25), SITE(173030)), get(t_103276, NM(28), SITE(173031)), Value(2800.0)}; invoke(t263611, NM(437), SITE(173032), t263612, uint32_t(3)); }); });
(void)({ const Value t263613 = element(q2_103279, 2.0); ({ const Value t263614[] = {get(t_103276, NM(25), SITE(173033)), get(t_103276, NM(522), SITE(173034)), Value(2800.0)}; invoke(t263613, NM(437), SITE(173035), t263614, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167988
Value w20242(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103337 = c.fn->held_()[0]; const Value s2_103335 = c.fn->held_()[1];   
return ({ const bool t263938 = equal(get(e_103337, NM(2267), SITE(173335)), s2_103335); !t263938 ? Value(t263938) : ({ const Value t263937[] = {e_103337}; call(G.atLine_5442, undefined, t263937, uint32_t(1)); }); });
}
// function 168218
Value w20274(const Call& c) { (void)c;     Value d_103377 = c[0]; 
return get(d_103377, NM(18), SITE(173481));
}
// esc 168220
Value w20276(const Call& c) { (void)c;     Value s2_103378 = c[0]; 
return ({ const Value t264080 = Value(toStr(s2_103378)); ({ const Value t264081[] = {regex(TX(13622), "g"), Value(function(w20277, "", 1, {}, 2))}; invoke(t264080, NM(1516), SITE(173492), t264081, uint32_t(2)); }); });
}
// rules 168363
Value w20346(const Call& c) { Globals& G = *now_; (void)c;      
Value l_103479 = get(({ Value t264519 = G.LEVELS3_3822; element(t264519, get(G.S36_5332, NM(401), SITE(173884))); }), NM(162), SITE(173885));
return ({ const Value t264522 = ({ const Value t264520 = global(NM(2), SITE(173886)); ({ const Value t264521[] = {l_103479}; invoke(t264520, NM(421), SITE(173887), t264521, uint32_t(1)); }); }); ({ const Value t264523[] = {Value(function(w20347, "", 1, {l_103479}, 2))}; invoke(t264522, NM(276), SITE(173888), t264523, uint32_t(1)); }); });
}
// talk 168817
Value w20426(const Call& c) { Globals& G = *now_; (void)c;     Value st4_103548 = c[0]; Value id_103549 = c[1]; 
return f5671(get(G.host3_5313, NM(1942), SITE(174259)), st4_103548, id_103549);
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f39, "townfolk.js:61 strider"},
{(const void*)f78, "leafwork.js:18 there2"},
{(const void*)w225, "window.js:9 function"},
{(const void*)w354, "road.js:48 function"},
{(const void*)w415, "road.js:250 fuelStop"},
{(const void*)f448, "roadcars.js:118 paintwork"},
{(const void*)f463, "roaddrivers.js:72 driver"},
{(const void*)w605, "figure.js:203 tyre"},
{(const void*)w647, "fauna.js:222 eyeAt"},
{(const void*)w701, "nature.js:18 function"},
{(const void*)w723, "stationroom.js:15 function"},
{(const void*)f756, "roadstop.js:16 trace3"},
{(const void*)g948, "stationlocal.js:110 function"}, {(const void*)w948, "stationlocal.js:110 function"},
{(const void*)g1076, "stationwild.js:21 function"}, {(const void*)w1076, "stationwild.js:21 function"},
{(const void*)g1246, "stationrest.js:63 function"}, {(const void*)w1246, "stationrest.js:63 function"},
{(const void*)w1250, "stationrest.js:63 function"},
{(const void*)g1260, "stationrest.js:70 function"}, {(const void*)w1260, "stationrest.js:70 function"},
{(const void*)w1264, "stationrest.js:71 function"},
{(const void*)w1403, "stationmoon.js:33 function"},
{(const void*)f1491, "bodylight.js:18 make6"}, {(const void*)w1491, "bodylight.js:18 make6"},
{(const void*)f1539, "carart.js:1219 edge5"},
{(const void*)f1674, "clouds.js:100 small10"},
{(const void*)f1678, "clouds.js:191 still11"},
{(const void*)w1757, "roadcut.js:33 function"},
{(const void*)f1776, "groundwork.js:18 bare6"},
{(const void*)w1778, "groundwork.js:19 function"},
{(const void*)w1780, "groundwork.js:22 function"},
{(const void*)f1808, "roadpaint.js:40 slabs"},
{(const void*)w1852, "roadpaint.js:75 function"},
{(const void*)w1872, "roadpaint.js:90 function"},
{(const void*)w1901, "light.js:123 function"},
{(const void*)f1975, "roadview.js:372 pave2"},
{(const void*)w1986, "roadview.js:406 function"},
{(const void*)f2029, "roadview.js:474 rested"}, {(const void*)w2029, "roadview.js:474 rested"},
{(const void*)f2079, "roadview.js:589 at14"},
{(const void*)f2172, "roadview.js:171 airy2"}, {(const void*)w2172, "roadview.js:171 airy2"},
{(const void*)f2197, "roadview.js:256 farAt"},
{(const void*)w2213, "roadview.js:270 function"},
{(const void*)f2262, "roadview.js:704 x"},
{(const void*)w2444, "nevadaland.js:155 function"},
{(const void*)f2505, "nevadacity.js:159 rail"},
{(const void*)w2524, "africahouses.js:26 function"},
{(const void*)w2545, "africalittles.js:106 function"},
{(const void*)f2582, "africaview.js:143 grav"},
{(const void*)f2587, "stalls.js:26 stand3"},
{(const void*)f2697, "asiaview.js:385 at14"},
{(const void*)f2704, "asiaview.js:410 ok2"},
{(const void*)f2969, "mooncity.js:38 r"},
{(const void*)f3089, "mooncity.js:180 boats"},
{(const void*)f3403, "japantokyo.js:164 villa_"}, {(const void*)w3403, "japantokyo.js:164 villa_"},
{(const void*)f3413, "japantokyo.js:174 top2"},
{(const void*)f3556, "japancars.js:21 dress4"}, {(const void*)w3556, "japancars.js:21 dress4"},
{(const void*)w3638, "gallery.js:17 function"},
{(const void*)w3758, "sites.js:348 function"},
{(const void*)f3848, "form3.js:123 uv"}, {(const void*)w3848, "form3.js:123 uv"},
{(const void*)w4009, "storypeople.js:37 function"},
{(const void*)w4203, "skin.js:27 function"},
{(const void*)w4388, "traffic.js:26 lam"},
{(const void*)w4490, "moonview.js:38 function"},
{(const void*)f4530, "scene.js:229 h4"},
{(const void*)w4770, "story.js:549 function"},
{(const void*)f4810, "career.js:275 ladderWithout"},
{(const void*)w4833, "career.js:353 function"},
{(const void*)f4911, "career.js:702 drawThem"},
{(const void*)f4958, "career.js:839 giveFan"},
{(const void*)w4983, "career.js:871 function"},
{(const void*)w5090, "shoprudy.js:53 function"},
{(const void*)f5118, "shopway.js:9 aim"},
{(const void*)f5119, "shopunder.js:11 lying3"},
{(const void*)w5129, "shopunder.js:28 function"},
{(const void*)w5136, "shopunder.js:33 function"},
{(const void*)w5142, "shopunder.js:39 function"},
{(const void*)w5236, "shopdrive.js:31 function"},
{(const void*)w5297, "shophome.js:56 function"},
{(const void*)w5304, "shophome.js:58 function"},
{(const void*)w5316, "shophome.js:64 function"},
{(const void*)f5336, "shophome.js:107 extras3"}, {(const void*)w5336, "shophome.js:107 extras3"},
{(const void*)w5459, "shopshed.js:238 at"},
{(const void*)w5508, "shopshed.js:280 function"},
{(const void*)w5521, "shopshed.js:296 function"},
{(const void*)w5546, "shoppaint.js:44 at"},
{(const void*)w5561, "shopacts.js:23 function"},
{(const void*)w5585, "shopacts.js:54 at"},
{(const void*)w5607, "shopacts.js:82 at"},
{(const void*)w5644, "shopacts.js:158 view"},
{(const void*)f5672, "shopvoice.js:78 go4"},
{(const void*)f5734, "shopbig.js:29 cup2"},
{(const void*)w5744, "shopbig.js:39 at"},
{(const void*)w5754, "shopbig.js:54 function"},
{(const void*)w5758, "shopbig.js:54 function"},
{(const void*)f5818, "main.js:76 keepWear"}, {(const void*)w5818, "main.js:76 keepWear"},
{(const void*)f5819, "main.js:79 rebuild"},
{(const void*)f5871, "main.js:464 padSet"},
{(const void*)w5938, "report.js:42 function"},
{(const void*)w5979, "roadshape.js:43 known"},
{(const void*)w6128, "draw.js:227 X"},
{(const void*)w6212, "dials2.js:175 function"},
{(const void*)w6275, "dials2.js:334 function"},
{(const void*)w6307, "dials2.js:406 live"},
{(const void*)w6471, "dials.js:332 function"},
{(const void*)w6489, "dials.js:355 live"},
{(const void*)w6563, "dials.js:458 lit"},
{(const void*)w6631, "form.js:38 lineTo"},
{(const void*)w6765, "germanchurches.js:62 function"},
{(const void*)w6930, "alpsview.js:163 kites"},
{(const void*)w7012, "germanysights.js:155 function"},
{(const void*)w7014, "germanysights.js:161 function"},
{(const void*)w7110, "germanyregions.js:8 town"},
{(const void*)w7252, "roadcars.js:68 farm"},
{(const void*)w7371, "roadclose.js:53 function"},
{(const void*)w7410, "roadroom.js:14 secs"},
{(const void*)w7463, "roadhand.js:67 between"},
{(const void*)w7575, "figure.js:58 partner"},
{(const void*)w7656, "figure.js:141 joint"},
{(const void*)w7703, "roadbeasts.js:5 P6"},
{(const void*)w7797, "stationroom.js:20 constructor"},
{(const void*)w7804, "stationroom.js:24 step"},
{(const void*)w7832, "roadstop.js:47 tint"},
{(const void*)w7958, "stationrest.js:37 truck"},
{(const void*)w7962, "stationmoonrest.js:7 function"},
{(const void*)w8095, "stationlife.js:72 me"},
{(const void*)w8164, "stationlife.js:153 function"},
{(const void*)w8296, "stationlife.js:260 bubble"},
{(const void*)w8402, "paint.js:84 draw"},
{(const void*)w8493, "shopthings.js:1 bench"},
{(const void*)w8511, "shopthings.js:1 engineSize"},
{(const void*)w8564, "roadage.js:53 function"},
{(const void*)w8691, "cloudpaint.js:165 ac"},
{(const void*)w8723, "clouds.js:115 constructor"},
{(const void*)w8747, "weather.js:46 function"},
{(const void*)w8760, "weather.js:88 low9"},
{(const void*)w8816, "wild.js:82 garden"},
{(const void*)w8817, "wild.js:83 P14"},
{(const void*)f8820, "wild.js:83 off3"},
{(const void*)w8829, "wild.js:96 function"},
{(const void*)w8944, "shopthings.js:31 arc"},
{(const void*)w9028, "shopthings.js:138 function"},
{(const void*)w9049, "shopwrecks.js:67 function"},
{(const void*)w9110, "roaddust.js:47 function"},
{(const void*)w9262, "alpssights.js:29 villa"},
{(const void*)w9268, "alpssights.js:37 isola"},
{(const void*)w9277, "alpssights.js:46 function"},
{(const void*)w9288, "alpssights.js:65 function"},
{(const void*)f9380, "alpsland.js:17 mat5"}, {(const void*)w9380, "alpsland.js:17 mat5"},
{(const void*)w9558, "nevadaview.js:38 creosote"},
{(const void*)w9853, "nevadasights.js:49 hoodoos"},
{(const void*)w9862, "nevadasights.js:57 function"},
{(const void*)w9916, "nevadasights.js:127 radarhill"},
{(const void*)w9934, "nevadasights.js:146 fossilhall"},
{(const void*)w9935, "nevadasights.js:146 function"},
{(const void*)w9936, "nevadasights.js:146 function"},
{(const void*)w10053, "nevadalittles.js:125 beachchairs"},
{(const void*)w10120, "nevadacity.js:12 word"},
{(const void*)w10184, "nevada.js:37 species"},
{(const void*)w10191, "nevada.js:91 function"},
{(const void*)f10223, "africaplants.js:28 h4"},
{(const void*)w10472, "africaview.js:165 function"},
{(const void*)w10563, "africamarket.js:58 function"},
{(const void*)w10737, "asiaview.js:418 function"},
{(const void*)w10748, "asiaplaces.js:14 toddy"},
{(const void*)w10861, "africaplaces.js:11 coco"},
{(const void*)w10904, "africaplaces.js:142 boma"},
{(const void*)w10922, "africaplaces.js:162 granaries"},
{(const void*)w11036, "africa.js:148 species"},
{(const void*)w11093, "asiabazaar.js:53 function"},
{(const void*)w11101, "asiabazaar.js:58 function"},
{(const void*)w11108, "asiabazaar.js:71 function"},
{(const void*)w11217, "floridaview.js:147 capelight"},
{(const void*)w11613, "florida.js:76 function"},
{(const void*)w11646, "moonlock.js:20 lockAt"},
{(const void*)w11684, "moonstamp.js:5 mixc2"},
{(const void*)w11760, "moontown.js:45 garden"},
{(const void*)w11792, "moontown.js:78 beds"},
{(const void*)w11906, "mooncity.js:244 set"},
{(const void*)w11914, "moonlockview.js:9 lit3"},
{(const void*)w11977, "moonsights.js:24 crash"},
{(const void*)w11991, "mooncars.js:4 add5"},
{(const void*)w12002, "moonstation.js:48 glass"},
{(const void*)w12036, "dreamview.js:23 who"},
{(const void*)w12105, "dream.js:12 highland"},
{(const void*)w12112, "dream.js:34 species"},
{(const void*)w12227, "japantokyo.js:87 mirror6"},
{(const void*)w12635, "coarse.js:9 dryOf"},
{(const void*)w12740, "sites.js:58 chair"},
{(const void*)w12743, "sites.js:61 mast"},
{(const void*)w12788, "sites.js:127 blocks"},
{(const void*)w12812, "sites.js:145 function"},
{(const void*)f12843, "sites.js:214 free4"},
{(const void*)w12953, "moon.js:28 over"},
{(const void*)w12975, "moon.js:54 add10"},
{(const void*)w13027, "moon.js:96 own"},
{(const void*)f13069, "moon.js:123 D9"},
{(const void*)w13175, "moon.js:192 repaint"},
{(const void*)w13234, "form3.js:89 constructor"},
{(const void*)w13305, "loose.js:50 move"},
{(const void*)w13320, "meet.js:4 ROW5"},
{(const void*)w13431, "scene.js:91 function"},
{(const void*)w13500, "scene.js:149 function"},
{(const void*)f13556, "scene.js:214 pt"},
{(const void*)w13629, "sky.js:44 herd"},
{(const void*)w13687, "solid.js:136 function"},
{(const void*)w13880, "traffic.js:367 back"},
{(const void*)w13981, "traffic.js:548 rear"},
{(const void*)w14050, "traffic.js:657 lid"},
{(const void*)w14061, "traffic.js:667 back"},
{(const void*)w14065, "traffic.js:669 face"},
{(const void*)w14088, "eight.js:16 ring3"},
{(const void*)w14125, "eight.js:423 bonnet"},
{(const void*)w14220, "young.js:373 draw"},
{(const void*)w14275, "street.js:11 band4"},
{(const void*)w14414, "icons.js:705 dash"},
{(const void*)f14425, "cars3.js:55 T4"},
{(const void*)w14450, "cars3.js:274 draw"},
{(const void*)w14456, "cars3.js:316 dash"},
{(const void*)w14490, "cars2.js:180 function"},
{(const void*)w14534, "groupc.js:148 rear"},
{(const void*)w14704, "mirror.js:7 warm11"},
{(const void*)w14746, "herd.js:16 function"},
{(const void*)w14802, "moonview.js:99 veils"},
{(const void*)w14939, "view.js:77 tone"},
{(const void*)f15032, "clocks.js:211 half5"},
{(const void*)w15101, "room.js:28 ring"},
{(const void*)w15129, "room.js:65 S37"},
{(const void*)w15138, "young.js:15 door"},
{(const void*)w15146, "young.js:63 door"},
{(const void*)w15204, "cars3.js:44 door"},
{(const void*)w15251, "cab.js:47 function"},
{(const void*)w15278, "crash.js:1 sheet"},
{(const void*)w15374, "scene.js:312 exhale"},
{(const void*)w15392, "scene.js:382 after"},
{(const void*)f15453, "scene.js:605 Y"},
{(const void*)w15531, "ride.js:25 showing"},
{(const void*)w15536, "ride.js:44 clocks"},
{(const void*)w15542, "ride.js:50 free"},
{(const void*)w15560, "strip.js:16 busy"},
{(const void*)w15563, "strip.js:20 close3"},
{(const void*)w15571, "strip.js:36 overlook"},
{(const void*)f15576, "strip.js:43 X"}, {(const void*)w15576, "strip.js:43 X"},
{(const void*)w15641, "garage.js:30 swipe"},
{(const void*)w15688, "ground.js:20 bears2"},
{(const void*)w15800, "crowd.js:293 beds"},
{(const void*)w15928, "surroundlife.js:133 function"},
{(const void*)w15952, "surroundlife.js:159 function"},
{(const void*)w16046, "surround.js:47 function"},
{(const void*)w16062, "surround.js:63 function"},
{(const void*)w16095, "surround.js:98 function"},
{(const void*)w16102, "surround.js:105 function"},
{(const void*)w16146, "surround.js:152 function"},
{(const void*)w16185, "surround.js:186 function"},
{(const void*)w16241, "surround.js:263 do"},
{(const void*)w16245, "surround.js:278 drone"},
{(const void*)w16389, "radio.js:46 stop"},
{(const void*)w16440, "announcer.js:72 function"},
{(const void*)w16451, "announcer.js:82 function"},
{(const void*)w16828, "pad.js:30 yes"},
{(const void*)w16843, "pad.js:45 function"},
{(const void*)w16873, "story.js:21 sec4"},
{(const void*)w16875, "story.js:23 told2"},
{(const void*)w16880, "story.js:29 lines"},
{(const void*)w16884, "story.js:39 log"},
{(const void*)w16943, "story.js:154 tease"},
{(const void*)w16989, "story.js:245 then"},
{(const void*)w16991, "story.js:247 log"},
{(const void*)w17072, "story.js:382 ask"},
{(const void*)w17142, "story.js:515 function"},
{(const void*)w17173, "career.js:108 faultCost"},
{(const void*)w17237, "career.js:273 function"},
{(const void*)w17238, "career.js:283 function"},
{(const void*)w17292, "career.js:456 function"},
{(const void*)w17423, "career.js:561 repay"},
{(const void*)w17499, "career.js:701 fieldOf"},
{(const void*)w17561, "career.js:937 road"},
{(const void*)w17583, "career.js:946 function"},
{(const void*)w17604, "career.js:955 function"},
{(const void*)w17691, "careerrun.js:37 lands"},
{(const void*)w17721, "careerrun.js:91 word"},
{(const void*)w17741, "shoprudy.js:1 pumping"},
{(const void*)w17743, "shopyard.js:4 mixc11"},
{(const void*)w17786, "shoprudy.js:74 function"},
{(const void*)w17852, "shopway.js:15 tugs"},
{(const void*)w17857, "shopway.js:21 constructor"},
{(const void*)w17900, "shopunder.js:4 on3"},
{(const void*)w17969, "shopollie.js:105 function"},
{(const void*)w18232, "shophome.js:122 function"},
{(const void*)w18244, "shophome.js:131 function"},
{(const void*)w18276, "shophome.js:146 function"},
{(const void*)w18457, "shoplife.js:20 function"},
{(const void*)w18483, "shoplife.js:25 function"},
{(const void*)w18501, "shoplife.js:31 function"},
{(const void*)w18549, "shoplife.js:46 function"},
{(const void*)w18618, "shopsound.js:18 function"},
{(const void*)w18841, "shopdeal.js:55 function"},
{(const void*)w18856, "shopdeal.js:83 function"},
{(const void*)w18910, "shopfilm.js:37 function"},
{(const void*)w18936, "firstplaces.js:14 planks2"},
{(const void*)w18960, "firstplaces.js:68 function"},
{(const void*)w18989, "firstplaces.js:117 function"},
{(const void*)w19076, "firstevening.js:123 veil"},
{(const void*)w19080, "firstevening.js:135 glass"},
{(const void*)w19103, "firstevening.js:166 function"},
{(const void*)w19129, "firstevening.js:180 function"},
{(const void*)w19150, "tin.js:16 function"},
{(const void*)w19199, "tin.js:108 function"},
{(const void*)w19347, "weekcard.js:116 live"},
{(const void*)w19501, "storyart.js:32 clockface"},
{(const void*)w19602, "storyart.js:102 live"},
{(const void*)w19689, "storyart.js:149 function"},
{(const void*)w19694, "storyart.js:151 function"},
{(const void*)w19711, "storyart.js:161 function"},
{(const void*)w19794, "storyart.js:191 naninear"},
{(const void*)w19885, "storyart.js:240 bake"},
{(const void*)w19933, "careerview.js:64 function"},
{(const void*)w20041, "careerview.js:193 function"},
{(const void*)w20043, "careerview.js:193 function"},
{(const void*)w20047, "careerview.js:194 function"},
{(const void*)w20085, "careerview.js:244 season"},
{(const void*)w20159, "main.js:165 function"},
{(const void*)w20242, "main.js:257 function"},
{(const void*)w20274, "main.js:302 function"},
{(const void*)w20276, "main.js:304 esc"},
{(const void*)w20346, "main.js:359 rules"},
{(const void*)w20426, "main.js:426 talk"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
