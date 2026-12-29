#include "game.hpp"
// free4 522
bool f3(Value a2_6483, Value b_6484, bool all6_6485, Value items_6475) { 
return !truthy(({ const Value t35 = items_6475; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6485), b_6484, a2_6483}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// function 589
Value w14(const Call& c) { (void)c;     Value p_6543 = c[0]; Value q2_6544 = c[1]; 
return Value(({ Value t106 = get(p_6543, NM(0), SITE(63)); (num(t106) - num(get(q2_6544, NM(0), SITE(64)))); }));
}
// strider 7570
Value f39(Value c2_6725, Value o_6726, double phase2_6727, bool back4_6728, bool stand7_6729) { Globals& G = *now_; 
Value k_6730 = ({ const Value t371 = get(o_6726, NM(117), SITE(312)); truthy(t371) ? t371 : Value(1.0); }); Value ink_6731 = TX(65); double s2_6732 = (stand7_6729 ? 0.0 : std::sin(phase2_6727)); double co_6733 = (stand7_6729 ? 0.0 : std::cos(phase2_6727)); double hip_6734 = (0.88 - (0.02 * std::fabs(s2_6732))); double sh3_6735 = (hip_6734 + 0.52); Value L2_6736 = Value(array()); double sway_6740 = (0.018 * s2_6732); double fat_6741 = (1.0 + (num(({ const Value t372 = get(o_6726, NM(124), SITE(313)); truthy(t372) ? t372 : Value(0.0); })) * 0.35));


double first3_6744 = (((s2_6732 > 0.0) == !back4_6728) ? (-1.0) : 1.0);
(void)f43(first3_6744, s2_6732, co_6733, back4_6728, o_6726, sway_6740, hip_6734, L2_6736);
(void)f43((-first3_6744), s2_6732, co_6733, back4_6728, o_6726, sway_6740, hip_6734, L2_6736);
if (back4_6728) {
{
(void)f44((-1.0), s2_6732, o_6726, fat_6741, sh3_6735, sway_6740, L2_6736);
(void)f44(1.0, s2_6732, o_6726, fat_6741, sh3_6735, sway_6740, L2_6736);
}
}
if (truthy(get(o_6726, NM(120), SITE(314)))) {
{
double w_6773 = (0.17 + (0.05 * num(get(o_6726, NM(120), SITE(315))))); double y_6774 = (hip_6734 - (0.74 * num(get(o_6726, NM(120), SITE(316)))));
(void)({ Value t373 = listed({listed({Value((-0.14)), Value((hip_6734 + 0.06))}), listed({Value(0.14), Value((hip_6734 + 0.06))}), listed({Value((w_6773 + (0.03 * s2_6732))), Value(y_6774)}), listed({Value(((-w_6773) + (0.03 * s2_6732))), Value(y_6774)})}); f42(t373, get(o_6726, NM(113), SITE(317)), L2_6736); });
}
}
(void)({ Value t374 = listed({listed({Value((((-0.145) * fat_6741) + sway_6740)), Value((hip_6734 - 0.04))}), listed({Value(((0.145 * fat_6741) + sway_6740)), Value((hip_6734 - 0.04))}), listed({Value((0.2 * fat_6741)), Value((sh3_6735 - 0.03))}), listed({Value(0.1), Value((sh3_6735 + 0.045))}), listed({Value((-0.1)), Value((sh3_6735 + 0.045))}), listed({Value(((-0.2) * fat_6741)), Value((sh3_6735 - 0.03))})}); f42(t374, get(o_6726, NM(112), SITE(318)), L2_6736); });
if (truthy(({ const bool t375 = back4_6728; !t375 ? Value(t375) : get(o_6726, NM(129), SITE(319)); }))) {
(void)({ Value t376 = listed({listed({Value((-0.15)), Value((sh3_6735 - 0.02))}), listed({Value(0.15), Value((sh3_6735 - 0.02))}), listed({Value(0.17), Value((hip_6734 + 0.1))}), listed({Value((-0.17)), Value((hip_6734 + 0.1))})}); f42(t376, get(o_6726, NM(129), SITE(320)), L2_6736); });
}
if (truthy(({ const bool t377 = !back4_6728; !t377 ? Value(t377) : get(o_6726, NM(129), SITE(321)); }))) {
for (Walk t378(listed({Value((-1.0)), Value(1.0)})); t378.next();) { Value d_6775 = t378.now();
(void)({ Value t379 = listed({listed({Value((num(d_6775) * 0.12)), Value(sh3_6735)}), listed({Value((num(d_6775) * 0.13)), Value((sh3_6735 - 0.3))})}); f40(t379, 0.035, get(o_6726, NM(129), SITE(322)), L2_6736); });
}
}
Value hold4_6745 = null;
if (!back4_6728) {
{
(void)f44((-1.0), s2_6732, o_6726, fat_6741, sh3_6735, sway_6740, L2_6736);
(void)(hold4_6745 = f44(1.0, s2_6732, o_6726, fat_6741, sh3_6735, sway_6740, L2_6736));
}
}
double big3_6746 = (less(k_6730, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6747 = (sh3_6735 + (0.22 * (less(k_6730, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6748 = (0.105 * big3_6746); Value hair_6749 = ({ const Value t380 = get(o_6726, NM(114), SITE(323)); truthy(t380) ? t380 : TX(69); });
if (truthy(({ const bool t382 = !back4_6728; !t382 ? Value(t382) : ({ const Value t381 = get(o_6726, NM(133), SITE(324)); truthy(t381) ? t381 : get(o_6726, NM(134), SITE(325)); }); }))) {
(void)({ double t383 = (hy2_6747 - (R3_6748 * (truthy(get(o_6726, NM(133), SITE(326))) ? 0.55 : 0.2))); f41(Value(0.0), Value(t383), (R3_6748 * 1.25), (R3_6748 * (truthy(get(o_6726, NM(133), SITE(327))) ? 1.7 : 1.3)), hair_6749, L2_6736); });
}
(void)({ Value t384 = listed({listed({Value(0.0), Value((sh3_6735 + 0.02))}), listed({Value(0.0), Value((hy2_6747 - 0.05))})}); f40(t384, 0.085, get(o_6726, NM(115), SITE(328)), L2_6736); });
(void)f41(Value(0.0), Value(hy2_6747), R3_6748, (R3_6748 * 1.2), get(o_6726, NM(115), SITE(329)), L2_6736);
if (back4_6728) {
{
(void)f41(Value(0.0), Value((hy2_6747 + (R3_6748 * 0.12))), (R3_6748 * 1.06), (R3_6748 * 1.18), hair_6749, L2_6736);
if (truthy(get(o_6726, NM(133), SITE(330)))) {
(void)f42(listed({listed({Value((-R3_6748)), Value(hy2_6747)}), listed({Value(R3_6748), Value(hy2_6747)}), listed({Value((R3_6748 * 0.8)), Value((hy2_6747 - (R3_6748 * 2.3)))}), listed({Value(((-R3_6748) * 0.8)), Value((hy2_6747 - (R3_6748 * 2.3)))})}), hair_6749, L2_6736);
}
if (truthy(get(o_6726, NM(134), SITE(331)))) {
(void)f41(Value(0.0), Value((hy2_6747 - (R3_6748 * 0.4))), (R3_6748 * 1.15), (R3_6748 * 1.1), hair_6749, L2_6736);
}
}
} else {
{
(void)f42(listed({listed({Value(((-R3_6748) * 1.08)), Value(hy2_6747)}), listed({Value(((-R3_6748) * 1.05)), Value((hy2_6747 + (R3_6748 * 0.85)))}), listed({Value(((-R3_6748) * 0.5)), Value((hy2_6747 + (R3_6748 * 1.36)))}), listed({Value((R3_6748 * 0.5)), Value((hy2_6747 + (R3_6748 * 1.36)))}), listed({Value((R3_6748 * 1.05)), Value((hy2_6747 + (R3_6748 * 0.85)))}), listed({Value((R3_6748 * 1.08)), Value(hy2_6747)}), listed({Value((R3_6748 * 0.8)), Value((hy2_6747 + (R3_6748 * 0.55)))}), listed({Value(((-R3_6748) * 0.8)), Value((hy2_6747 + (R3_6748 * 0.55)))})}), hair_6749, L2_6736);
if (truthy(get(o_6726, NM(121), SITE(332)))) {
(void)f42(listed({listed({Value(((-R3_6748) * 0.8)), Value((hy2_6747 - (R3_6748 * 0.25)))}), listed({Value((R3_6748 * 0.8)), Value((hy2_6747 - (R3_6748 * 0.25)))}), listed({Value((R3_6748 * 0.4)), Value((hy2_6747 - (R3_6748 * 1.25)))}), listed({Value(((-R3_6748) * 0.4)), Value((hy2_6747 - (R3_6748 * 1.25)))})}), hair_6749, L2_6736);
}
}
}
if (truthy(get(o_6726, NM(135), SITE(333)))) {
(void)f41(Value(0.0), Value((hy2_6747 + (R3_6748 * 1.35))), (R3_6748 * 0.45), (R3_6748 * 0.42), hair_6749, L2_6736);
}
if (equal(get(o_6726, NM(125), SITE(334)), Value(6.0))) {
(void)({ Value t385 = listed({listed({Value(((-R3_6748) * 2.3)), Value((hy2_6747 + (R3_6748 * 0.5)))}), listed({Value((R3_6748 * 2.3)), Value((hy2_6747 + (R3_6748 * 0.5)))}), listed({Value(0.0), Value((hy2_6747 + (R3_6748 * 1.9)))})}); f42(t385, get(o_6726, NM(126), SITE(335)), L2_6736); });
} else {
if (truthy(get(o_6726, NM(125), SITE(336)))) {
{
(void)({ Value t386 = listed({listed({Value(((-R3_6748) * 1.12)), Value((hy2_6747 + (R3_6748 * 0.5)))}), listed({Value((R3_6748 * 1.12)), Value((hy2_6747 + (R3_6748 * 0.5)))}), listed({Value((R3_6748 * 0.85)), Value((hy2_6747 + (R3_6748 * 1.45)))}), listed({Value(((-R3_6748) * 0.85)), Value((hy2_6747 + (R3_6748 * 1.45)))})}); f42(t386, get(o_6726, NM(126), SITE(337)), L2_6736); });
if (equal(get(o_6726, NM(125), SITE(338)), Value(2.0))) {
(void)({ Value t387 = listed({listed({Value(((-R3_6748) * 1.8)), Value((hy2_6747 + (R3_6748 * 0.55)))}), listed({Value((R3_6748 * 1.8)), Value((hy2_6747 + (R3_6748 * 0.55)))})}); f40(t387, 0.035, get(o_6726, NM(126), SITE(339)), L2_6736); });
}
if (equal(get(o_6726, NM(125), SITE(340)), Value(3.0))) {
(void)f41(Value(0.0), Value((hy2_6747 + (R3_6748 * 1.65))), (R3_6748 * 0.35), (R3_6748 * 0.35), TX(70), L2_6736);
}
if ((equal(get(o_6726, NM(125), SITE(341)), Value(1.0)) && !back4_6728)) {
(void)({ Value t388 = listed({listed({Value(((-R3_6748) * 0.8)), Value((hy2_6747 + (R3_6748 * 0.5)))}), listed({Value((R3_6748 * 0.8)), Value((hy2_6747 + (R3_6748 * 0.5)))})}); f40(t388, 0.05, get(o_6726, NM(126), SITE(342)), L2_6736); });
}
}
}
}
if (truthy(get(o_6726, NM(130), SITE(343)))) {
{
double x_6776 = 0.12; double y_6777 = (hy2_6747 + 0.32);
(void)f40(listed({({ const Value t389 = hold4_6745; truthy(t389) ? t389 : listed({Value(0.16), Value((sh3_6735 - 0.06))}); }), listed({Value(x_6776), Value((y_6777 + 0.2))})}), 0.02, TX(71), L2_6736);
(void)({ Value t392 = ({ const Value t390 = global(NM(136), SITE(344)); ({ const Value t391[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w45, "", 2, {Value(x_6776), Value(y_6777)}, 2))}; invoke(t390, NM(80), SITE(345), t391, uint32_t(2)); }); }); f42(t392, get(o_6726, NM(131), SITE(346)), L2_6736); });
}
}
(void)({ const Value t393 = c2_6725; invoke(t393, NM(54), SITE(347), nullptr, uint32_t(0)); });
(void)({ const Value t394 = c2_6725; ({ const Value t395[] = {k_6730, k_6730}; invoke(t394, NM(137), SITE(348), t395, uint32_t(2)); }); });
(void)({ const Value t397 = ({ const Value t396 = TX(72); set(c2_6725, NM(138), t396, SITE(349)); t396; }); set(c2_6725, NM(139), t397, SITE(350)); t397; });
for (Walk t398(L2_6736); t398.next();) { const Value t399 = listOf(t398.now()); Value t_6781 = element(t399, 0.0); Value p_6782 = element(t399, 1.0); Value w_6783 = element(t399, 2.0); Value col_6784 = element(t399, 3.0);
for (Walk t400(listed({Value(0.0), Value(1.0)})); t400.next();) { Value pass2_6785 = t400.now();
{
double g_6786 = (truthy(pass2_6785) ? 0.0 : 0.026);
(void)({ const Value t402 = ({ const Value t401 = (truthy(pass2_6785) ? col_6784 : ink_6731); set(c2_6725, NM(140), t401, SITE(351)); t401; }); set(c2_6725, NM(49), t402, SITE(352)); t402; });
(void)({ const Value t403 = c2_6725; invoke(t403, NM(141), SITE(353), nullptr, uint32_t(0)); });
if (equal(t_6781, Value(1.0))) {
{
(void)({ const Value t404 = c2_6725; ({ const Value t405[] = {element(p_6782, 0.0), element(p_6782, 1.0), add(element(p_6782, 2.0), Value((g_6786 / 2.0))), add(element(p_6782, 3.0), Value((g_6786 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU4_217)}; invoke(t404, NM(142), SITE(354), t405, uint32_t(7)); }); });
(void)({ const Value t406 = c2_6725; invoke(t406, NM(143), SITE(355), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t407 = p_6782; ({ const Value t408[] = {Value(function(w46, "", 2, {c2_6725}, 2))}; invoke(t407, NM(12), SITE(356), t408, uint32_t(1)); }); });
if (equal(t_6781, Value(0.0))) {
{
(void)({ const Value t409 = add(w_6783, Value(g_6786)); set(c2_6725, NM(144), t409, SITE(357)); t409; });
(void)({ const Value t410 = c2_6725; invoke(t410, NM(145), SITE(358), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t411 = c2_6725; invoke(t411, NM(146), SITE(359), nullptr, uint32_t(0)); });
(void)({ const Value t412 = c2_6725; invoke(t412, NM(143), SITE(360), nullptr, uint32_t(0)); });
if (truthy(g_6786)) {
{
(void)({ const double t413 = g_6786; set(c2_6725, NM(144), Value(t413), SITE(361)); t413; });
(void)({ const Value t414 = c2_6725; invoke(t414, NM(145), SITE(362), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t415 = c2_6725; invoke(t415, NM(61), SITE(363), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 7572
Value f43(double d_6760, double s2_6732, double co_6733, bool back4_6728, Value o_6726, double sway_6740, double hip_6734, Value L2_6736) { 
double swing3_6761 = ((d_6760 > 0.0) ? s2_6732 : (-s2_6732)); double lift6_6762 = (Jmax(0.0, ((d_6760 > 0.0) ? co_6733 : (-co_6733))) * 0.12); double X_6763 = (d_6760 * 0.09); double y_6764 = ((0.05 + lift6_6762) + (((back4_6728 ? 0.045 : (-0.02)) * swing3_6761) * 0.6)); double kx2_6765 = (X_6763 * 1.12); double ky2_6766 = (0.46 + (lift6_6762 * 0.55)); Value bare6_6767 = ({ const Value t422 = get(o_6726, NM(123), SITE(367)); truthy(t422) ? t422 : get(o_6726, NM(120), SITE(368)); });
(void)({ Value t423 = listed({listed({Value(((d_6760 * 0.085) + sway_6740)), Value((hip_6734 - 0.03))}), listed({Value(kx2_6765), Value(ky2_6766)}), listed({Value(X_6763), Value(y_6764)})}); f40(t423, 0.125, (truthy(bare6_6767) ? get(o_6726, NM(115), SITE(369)) : get(o_6726, NM(113), SITE(370))), L2_6736); });
if (truthy(get(o_6726, NM(123), SITE(371)))) {
(void)({ Value t424 = listed({listed({Value(((d_6760 * 0.085) + sway_6740)), Value((hip_6734 - 0.03))}), listed({Value(kx2_6765), Value((ky2_6766 + 0.05))})}); f40(t424, 0.15, get(o_6726, NM(113), SITE(372)), L2_6736); });
}
(void)({ Value t426 = listed({listed({Value(X_6763), Value((y_6764 - 0.005))}), listed({Value((X_6763 + (d_6760 * 0.02))), Value(((y_6764 - 0.02) - (back4_6728 ? 0.0 : 0.015)))})}); f40(t426, 0.085, ({ const Value t425 = get(o_6726, NM(116), SITE(373)); truthy(t425) ? t425 : TX(54); }), L2_6736); });
return undefined;
}
// function 10385
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7951 = c.fn->held_()[0];  Value k_7970 = c[0]; 
return Value(!truthy(({ Value t2386; t2386 = ({ const Value t2387 = element(G.KEPT2_383, type_7951); if (t2387.none()) goto L2385; ({ const Value t2388[] = {k_7970}; invoke(t2387, NM(249), SITE(1584), t2388, uint32_t(1)); }); }); L2385: t2386; })));
}
// function 10385
Value w181(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7950 = c.fn->held_()[0]; const Value dom_7961 = c.fn->held_()[1]; const Value c2_7958 = c.fn->held_()[2];  Value a2_7974 = c[0]; Value b_7975 = c[1]; 
return Value(({ Value t2396 = f179(1.0, ({ const Value t2392 = G.NAMES2_380; ({ const Value t2393[] = {a2_7974}; invoke(t2392, NM(334), SITE(1589), t2393, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958); (num(t2396) - num(f179(1.0, ({ const Value t2394 = G.NAMES2_380; ({ const Value t2395[] = {b_7975}; invoke(t2394, NM(334), SITE(1590), t2395, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958))); }));
}
// function 14765
Value w237(const Call& c) { (void)c;     Value R3_8478 = c[0]; 
return Value((truthy(get(R3_8478, NM(353), SITE(2293))) ? 1.0 : 0.0));
}
// trend 16958
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value Ha_8731 = c.fn->held_()[1]; const Value Hb_8732 = c.fn->held_()[2]; const double bulge_8804 = num(c.fn->held_()[3]);  Value x2_8805 = c[0]; 
double u_8806 = (num(x2_8805) / num(L2_8730));
return add(({ const Value t4489[] = {Ha_8731, Hb_8732, ({ const Value t4490[] = {Value(u_8806)}; call(G.S_27, undefined, t4490, uint32_t(1)); })}; call(G.mix_26, undefined, t4489, uint32_t(3)); }), Value((((bulge_8804 * u_8806) * (1.0 - u_8806)) * 2.0)));
}
// rake 22957
Value w543(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7437 = listed({listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.5))}), listed({add(x_10205, Value(0.2)), Value(0.05)})}); f516(t7437, 0.028, ({ const Value t7436[] = {TX(357)}; call(tint4_10197, undefined, t7436, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7439 = listed({listed({add(x_10205, Value(0.08)), Value(0.04)}), listed({add(x_10205, Value(0.34)), Value(0.04)})}); f516(t7439, 0.04, ({ const Value t7438[] = {TX(71)}; call(tint4_10197, undefined, t7438, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// trumpet 23107
Value w583(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7617 = listed({listed({add(element(S37_10202, 0.0), Value(0.14)), add(element(S37_10202, 1.0), Value(0.16))}), listed({add(element(S37_10202, 0.0), Value(0.55)), add(element(S37_10202, 1.0), Value(0.14))})}); f516(t7617, 0.035, ({ const Value t7616[] = {TX(405)}; call(tint4_10197, undefined, t7616, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7618[] = {listed({listed({add(element(S37_10202, 0.0), Value(0.52)), add(element(S37_10202, 1.0), Value(0.15))}), listed({add(element(S37_10202, 0.0), Value(0.66)), add(element(S37_10202, 1.0), Value(0.23))}), listed({add(element(S37_10202, 0.0), Value(0.66)), add(element(S37_10202, 1.0), Value(0.05))})}), ({ const Value t7619[] = {TX(405)}; call(tint4_10197, undefined, t7619, uint32_t(1)); })}; call(area5_10200, undefined, t7618, uint32_t(2)); });
return undefined;
}
// function 23821
Value w625(const Call& c) { (void)c;     Value l_10498 = c[0]; 
return Value(!truthy(get(l_10498, NM(312), SITE(5533))));
}
// empty 27128
Value f739(double light4_11451, Value heap5_11412, Value c2_11370, Value G15_11383, Value css11_11371, Value I2_11386, Value T4_11364, Value n3_11376) { if (missing(light4_11451)) light4_11451 = 1.0; 
return ({ const Value t12125 = heap5_11412; ({ const Value t12126[] = {Value(function(w740, "", 2, {c2_11370, G15_11383, Value(light4_11451), css11_11371, I2_11386, T4_11364, n3_11376}, 2))}; invoke(t12125, NM(12), SITE(7745), t12126, uint32_t(1)); }); });
}
// function 27231
Value w748(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value wood4_11389 = c.fn->held_()[2]; const Value T4_11364 = c.fn->held_()[3]; const Value css11_11371 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5]; const Value G15_11383 = c.fn->held_()[6]; const Value seed2_11366 = c.fn->held_()[7]; const Value land_11375 = c.fn->held_()[8]; const Value K_11362 = c.fn->held_()[9]; const Value I2_11386 = c.fn->held_()[10];   
Value V3_11503 = ({ const Value t12159[] = {get(G.IN_911, NM(850), SITE(7760))}; call(box10_11369, undefined, t12159, uint32_t(1)); }); Value x_11504 = get(p_11374, NM(748), SITE(7761));
(void)({ const Value t12160 = V3_11503; ({ const Value t12161[] = {Value((num(x_11504) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12160, NM(235), SITE(7762), t12161, uint32_t(5)); }); });
(void)({ const Value t12162 = V3_11503; ({ const Value t12163[] = {Value((num(x_11504) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f729(get(T4_11364, NM(846), SITE(7763)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12162, NM(235), SITE(7764), t12163, uint32_t(6)); }); });
(void)({ const Value t12164 = V3_11503; ({ const Value t12165[] = {Value((num(x_11504) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f729(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12164, NM(235), SITE(7765), t12165, uint32_t(5)); }); });
Value t_11505 = add(x_11504, Value((num(get(p_11374, NM(64), SITE(7766))) * 0.22)));
(void)({ const Value t12166 = V3_11503; ({ const Value t12167[] = {Value((num(t_11505) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f729(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12166, NM(235), SITE(7767), t12167, uint32_t(5)); }); });
(void)({ const Value t12168 = V3_11503; ({ const Value t12169[] = {Value((num(t_11505) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f729(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12168, NM(235), SITE(7768), t12169, uint32_t(5)); }); });
(void)({ const Value t12170 = V3_11503; ({ const Value t12171[] = {Value((num(t_11505) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12172[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_11376))))}; call(css11_11371, undefined, t12172, uint32_t(2)); }), Value(false)}; invoke(t12170, NM(235), SITE(7769), t12171, uint32_t(6)); }); });
{ double e_11506 = 0.0;
for (; (e_11506 < 3.0); (e_11506 = (e_11506 + 1.0))) {
(void)({ const Value t12174 = V3_11503; ({ const Value t12175[] = {Value(((num(x_11504) - ({ Value t12176 = get(p_11374, NM(64), SITE(7770)); (num(t12176) * (0.2 + (e_11506 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11506) & i32(1.0))))), f729(element(G15_11383, Jmod(num(add(Value((e_11506 * 2.0)), seed2_11366)), 7.0)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12174, NM(235), SITE(7771), t12175, uint32_t(6)); }); });
} }
if (equal(land_11375, TX(60))) {
{
double u_11507 = (num(x_11504) - (num(get(p_11374, NM(64), SITE(7772))) * 0.5)); double w_11508 = (0.5 + (0.5 * num(({ const Value t12177[] = {Value((num(get(K_11362, NM(105), SITE(7773))) * 3.0))}; call(G.sin6_905, undefined, t12177, uint32_t(1)); }))));
(void)({ const Value t12178 = V3_11503; ({ const Value t12179[] = {Value(u_11507), Value(1.16), Value(0.1), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12178, NM(215), SITE(7774), t12179, uint32_t(4)); }); });
(void)({ const Value t12180 = V3_11503; ({ const Value t12181[] = {Value(u_11507), Value(1.3), Value(0.07), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12180, NM(215), SITE(7775), t12181, uint32_t(4)); }); });
(void)({ const Value t12182 = V3_11503; ({ const Value t12183[] = {Value((u_11507 + 0.07)), Value((1.2 + (0.1 * w_11508))), Value(0.04), Value(0.12), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12182, NM(235), SITE(7776), t12183, uint32_t(6)); }); });
}
}
return undefined;
}
// lanes 27400
Value f761(Value K_11591, Value i_11592, Value slab2_11593, Value mark_11594, Value lines3_11595, Value arrows2_11596, double reach6_11597) { if (missing(reach6_11597)) reach6_11597 = 46.0; 
const Value t12298 = K_11591; needObject(t12298); Value c2_11598 = get(t12298, NM(110), SITE(7860)); Value world_11599 = get(t12298, NM(101), SITE(7861)); Value css11_11600 = get(t12298, NM(198), SITE(7862)); Value PX_11601 = get(t12298, NM(268), SITE(7863)); Value PY_11602 = get(t12298, NM(269), SITE(7864)); Value X02_11603 = get(t12298, NM(99), SITE(7865)); Value X12_11604 = get(t12298, NM(100), SITE(7866));
for (Walk t12299(lines3_11595); t12299.next();) { const Value t12300 = listOf(t12299.now()); Value z_11605 = element(t12300, 0.0); Value al_11606 = element(t12300, 1.0);
{ double X_11607 = (num(get(i_11592, NM(64), SITE(7867))) - reach6_11597);
for (; ({ double t12302 = X_11607; less(Value(t12302), add(get(i_11592, NM(64), SITE(7868)), Value(reach6_11597)), 0); }); (void)(X_11607 = (X_11607 + 4.5))) {
(void)({ const Value t12303[] = {Value(X_11607), Value((X_11607 + 2.4)), Value((num(z_11605) - 0.06)), add(z_11605, Value(0.06)), mark_11594, Value((0.62 * num(al_11606)))}; call(slab2_11593, undefined, t12303, uint32_t(6)); });
} }
}
for (Walk t12304(arrows2_11596); t12304.next();) { Value z_11608 = t12304.now();
for (Walk t12305(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12305.next();) { Value x_11609 = t12305.now();
{
Value X_11610 = add(get(i_11592, NM(64), SITE(7869)), x_11609);
if ((less(X_11610, Value((num(X02_11603) - 3.0)), 0) || less(X_11610, add(X12_11604, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12306 = c2_11598; invoke(t12306, NM(141), SITE(7870), nullptr, uint32_t(0)); });
(void)({ const Value t12307 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12308[] = {Value(function(w763, "", 2, {c2_11598, PX_11601, X_11610, z_11608, PY_11602, world_11599}, 2))}; invoke(t12307, NM(12), SITE(7871), t12308, uint32_t(1)); }); });
(void)({ const Value t12309 = c2_11598; invoke(t12309, NM(146), SITE(7872), nullptr, uint32_t(0)); });
(void)({ const Value t12311 = ({ const Value t12310[] = {mark_11594, Value(0.5)}; call(css11_11600, undefined, t12310, uint32_t(2)); }); set(c2_11598, NM(49), t12311, SITE(7873)); t12311; });
(void)({ const Value t12312 = c2_11598; invoke(t12312, NM(143), SITE(7874), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// price 27556
Value f789(Value K_11736, Value i_11737, Value B12_11738, Value T4_11739, Value x_11740) { 
(void)({ const Value t12578 = B12_11738; ({ const Value t12579[] = {Value((num(x_11740) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12580 = T4_11739; ({ const Value t12581[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12580, NM(614), SITE(8056), t12581, uint32_t(1)); }); })}; invoke(t12578, NM(235), SITE(8057), t12579, uint32_t(5)); }); });
(void)({ const Value t12582 = B12_11738; ({ const Value t12583[] = {add(x_11740, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12584 = T4_11739; ({ const Value t12585[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12584, NM(614), SITE(8058), t12585, uint32_t(1)); }); })}; invoke(t12582, NM(235), SITE(8059), t12583, uint32_t(5)); }); });
(void)({ const Value t12586 = B12_11738; ({ const Value t12587[] = {Value((num(x_11740) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12588 = T4_11739; ({ const Value t12589[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12588, NM(614), SITE(8060), t12589, uint32_t(1)); }); })}; invoke(t12586, NM(235), SITE(8061), t12587, uint32_t(5)); }); });
(void)({ const Value t12590 = B12_11738; ({ const Value t12591[] = {Value((num(x_11740) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12592 = K_11736; ({ const Value t12593[] = {({ const Value t12594 = T4_11739; ({ const Value t12595[] = {get(T4_11739, NM(846), SITE(8062))}; invoke(t12594, NM(614), SITE(8063), t12595, uint32_t(1)); }); })}; invoke(t12592, NM(198), SITE(8064), t12593, uint32_t(1)); }); }), Value(false)}; invoke(t12590, NM(235), SITE(8065), t12591, uint32_t(6)); }); });
bool m3_11741 = equal(get(get(K_11736, NM(103), SITE(8066)), NM(843), SITE(8067)), TX(649)); Value l_11742 = listed({get(i_11737, NM(457), SITE(8068)), add(get(i_11737, NM(457), SITE(8069)), Value(0.09)), Value((num(get(i_11737, NM(457), SITE(8070))) - 0.08))});
(void)({ const Value t12596 = l_11742; ({ const Value t12597[] = {Value(function(w790, "", 2, {B12_11738, K_11736, Value(m3_11741), x_11740}, 2))}; invoke(t12596, NM(12), SITE(8071), t12597, uint32_t(1)); }); });
return undefined;
}
Value w789(const Call& c) { (void)c;  return Value(f789(c[0], c[1], c[2], c[3], c[4])); }
// function 28176
Value w812(const Call& c) { (void)c;   const Value i_11826 = c.fn->held_()[0]; const Value ink_11834 = c.fn->held_()[1]; const Value z_11852 = c.fn->held_()[2];  Value K2_11863 = c[0]; 
return ({ const Value t12835 = f764(K2_11863, i_11826, ink_11834); ({ const Value t12836[] = {z_11852}; call(t12835, undefined, t12836, uint32_t(1)); }); });
}
// function 28218
Value w825(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value K_11825 = c.fn->held_()[1]; const Value P14_11838 = c.fn->held_()[2]; const Value r_11839 = c.fn->held_()[3];  Value B12_11890 = c[0]; 
return ({ const Value t12908 = look7_11837; ({ const Value t12909[] = {K_11825, B12_11890, P14_11838, r_11839}; invoke(t12908, NM(539), SITE(8284), t12909, uint32_t(4)); }); });
}
// function 29367
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12307 = c[0]; 
Value a2_12308 = ({ const Value t14994 = S37_12307; ({ const Value t14995[] = {TX(674), TX(35)}; invoke(t14994, NM(900), SITE(9568), t14995, uint32_t(2)); }); });
(void)({ const Value t14996 = TX(1026); set(a2_12308, NM(10), t14996, SITE(9569)); t14996; });
(void)(co_await Each{({ const Value t14997 = a2_12308; ({ const Value t14998[] = {get(S37_12307, NM(0), SITE(9570)), get(S37_12307, NM(88), SITE(9571))}; invoke(t14997, NM(898), SITE(9572), t14998, uint32_t(2)); }); })});
(void)({ const double t14999 = 1.0; set(a2_12308, NM(96), Value(t14999), SITE(9573)); t14999; });
(void)({ const Value t15000 = S37_12307; ({ const Value t15001[] = {({ const Value t15002 = a2_12308; ({ const Value t15003[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(1026)})}; invoke(t15002, NM(902), SITE(9574), t15003, uint32_t(3)); }); })}; invoke(t15000, NM(291), SITE(9575), t15001, uint32_t(1)); }); });
Value m3_12309 = ({ const Value t15004 = S37_12307; ({ const Value t15005[] = {TX(1027), null, made(SHAPE(200), {add(element(get(S37_12307, NM(296), SITE(9576)), 1.0), Value(1.0)), Value((num(get(S37_12307, NM(88), SITE(9577))) - 0.1)), Value((-1.0))})}; invoke(t15004, NM(901), SITE(9578), t15005, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15006 = m3_12309; ({ const Value t15007[] = {add(get(S37_12307, NM(0), SITE(9579)), Value(1.0)), Value((num(get(S37_12307, NM(88), SITE(9580))) - 0.1)), made(SHAPE(175), {Value(2.6)})}; invoke(t15006, NM(898), SITE(9581), t15007, uint32_t(3)); }); })});
(void)({ const Value t15008 = TX(571); set(m3_12309, NM(926), t15008, SITE(9582)); t15008; });
(void)({ const Value t15009 = S37_12307; ({ const Value t15010[] = {TX(570), Value((-14.0)), m3_12309}; invoke(t15009, NM(882), SITE(9583), t15010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15011 = S37_12307; ({ const Value t15012[] = {Value(2.0)}; invoke(t15011, NM(835), SITE(9584), t15012, uint32_t(1)); }); })});
(void)({ const Value t15013 = TX(1027); set(m3_12309, NM(926), t15013, SITE(9585)); t15013; });
(void)(co_await Each{({ const Value t15014 = m3_12309; ({ const Value t15015[] = {add(get(S37_12307, NM(0), SITE(9586)), Value(0.3)), Value((num(get(S37_12307, NM(88), SITE(9587))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t15014, NM(898), SITE(9588), t15015, uint32_t(3)); }); })});
(void)({ const Value t15016 = ({ 0.0; undefined; }); set(a2_12308, NM(10), t15016, SITE(9589)); t15016; });
(void)({ const Value t15017 = S37_12307; ({ const Value t15018[] = {TX(976), Value((-14.0)), a2_12308}; invoke(t15017, NM(882), SITE(9590), t15018, uint32_t(3)); }); });
(void)({ const Value t15019 = S37_12307; ({ const Value t15020[] = {({ const Value t15021 = a2_12308; ({ const Value t15022[] = {TX(916), Value(2.0)}; invoke(t15021, NM(902), SITE(9591), t15022, uint32_t(2)); }); })}; invoke(t15019, NM(291), SITE(9592), t15020, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15023 = m3_12309; ({ const Value t15024[] = {add(get(S37_12307, NM(0), SITE(9593)), Value(3.4)), Value((num(get(S37_12307, NM(88), SITE(9594))) - 0.1)), made(SHAPE(175), {Value(3.4)})}; invoke(t15023, NM(898), SITE(9595), t15024, uint32_t(3)); }); })});
(void)({ const Value t15025 = TX(571); set(m3_12309, NM(926), t15025, SITE(9596)); t15025; });
(void)({ const double t15026 = 1.0; set(m3_12309, NM(738), Value(t15026), SITE(9597)); t15026; });
(void)(co_await Each{({ const Value t15027 = S37_12307; ({ const Value t15028[] = {({ const Value t15029 = S37_12307; ({ const Value t15030[] = {Value(4.0), Value(8.0)}; invoke(t15029, NM(97), SITE(9598), t15030, uint32_t(2)); }); })}; invoke(t15027, NM(835), SITE(9599), t15028, uint32_t(1)); }); })});
(void)({ const double t15031 = 0.0; set(m3_12309, NM(738), Value(t15031), SITE(9600)); t15031; });
(void)(co_await Each{({ const Value t15032 = a2_12308; ({ const Value t15033[] = {TX(721), Value(2.4)}; invoke(t15032, NM(902), SITE(9601), t15033, uint32_t(2)); }); })});
(void)({ const Value t15034 = TX(1027); set(m3_12309, NM(926), t15034, SITE(9602)); t15034; });
(void)({ const Value t15035 = S37_12307; ({ const Value t15036[] = {({ const Value t15037 = Value(function(w979, "", 0, {m3_12309, S37_12307}, 0)); call(t15037, undefined, nullptr, uint32_t(0)); })}; invoke(t15035, NM(291), SITE(9603), t15036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15038 = a2_12308; ({ const Value t15039[] = {Value((-1.0))}; invoke(t15038, NM(904), SITE(9604), t15039, uint32_t(1)); }); })});
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30313
Value w1118(const Call& c) { (void)c;   const Value S37_12595 = c.fn->held_()[0]; const Value D9_12597 = c.fn->held_()[1];  Value a2_12619 = c[0]; Value i_12620 = c[1]; 
return ({ const Value t17241 = Value(function(w1119, "", 0, {S37_12595, i_12620, a2_12619, D9_12597}, 0)); call(t17241, undefined, nullptr, uint32_t(0)); });
}
// function 30356
Value w1124(const Call& c) { (void)c;   const Value outside5_12605 = c.fn->held_()[0];   
return get(outside5_12605, NM(838), SITE(11095));
}
// toilet 31163
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12799 = c[0]; Value a2_12800 = c[1]; Value t18722 = c[2]; if (t18722.undef()) t18722 = ({ const Value t18723 = S37_12799; ({ const Value t18724[] = {Value(15.0), Value(40.0)}; invoke(t18723, NM(97), SITE(12136), t18724, uint32_t(2)); }); }); Value secs_12801 = t18722; 
(void)(co_await Each{({ const Value t18725 = a2_12800; ({ const Value t18726[] = {get(G.WC_944, NM(839), SITE(12137)), get(G.Z_986, NM(317), SITE(12138))}; invoke(t18725, NM(898), SITE(12139), t18726, uint32_t(2)); }); })});
(void)({ const Value t18727 = S37_12799; ({ const Value t18728[] = {TX(1117), Value((-26.0)), a2_12800}; invoke(t18727, NM(882), SITE(12140), t18728, uint32_t(3)); }); });
(void)({ const bool t18729 = true; set(a2_12800, NM(931), Value(t18729), SITE(12141)); t18729; });
(void)({ const Value t18730 = S37_12799; ({ const Value t18731[] = {TX(1154), Value((-28.0)), ({ const Value t18732[] = {S37_12799}; call(G.wc_977, undefined, t18732, uint32_t(1)); }), Value((num(secs_12801) * 0.8))}; invoke(t18730, NM(882), SITE(12142), t18731, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18733 = S37_12799; ({ const Value t18734[] = {secs_12801}; invoke(t18733, NM(835), SITE(12143), t18734, uint32_t(1)); }); })});
(void)({ const bool t18735 = false; set(a2_12800, NM(931), Value(t18735), SITE(12144)); t18735; });
(void)({ const Value t18736 = S37_12799; ({ const Value t18737[] = {TX(1155), Value((-24.0)), a2_12800}; invoke(t18736, NM(882), SITE(12145), t18737, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18738 = a2_12800; ({ const Value t18739[] = {TX(676), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t18738, NM(902), SITE(12146), t18739, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31216
static Sleeper g1207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12820 = c[0]; 
Value g_12821 = ({ const Value t18869[] = {S37_12820}; call(G.truck_978, undefined, t18869, uint32_t(1)); }); Value a2_12822 = ({ const Value t18870 = S37_12820; ({ const Value t18871[] = {TX(679), (truthy(g_12821) ? TX(32) : ({ const Value t18872 = S37_12820; ({ const Value t18873[] = {TX(35), TX(32)}; invoke(t18872, NM(899), SITE(12188), t18873, uint32_t(2)); }); }))}; invoke(t18870, NM(900), SITE(12189), t18871, uint32_t(2)); }); }); const Value t18875 = listOf((truthy(g_12821) ? ({ const Value t18874[] = {S37_12820, g_12821}; call(G.ends_979, undefined, t18874, uint32_t(2)); }) : listed({add(get(S37_12820, NM(0), SITE(12190)), Value(6.0))}))); Value b_12823 = element(t18875, 0.0);
(void)(co_await Each{({ const Value t18876 = a2_12822; ({ const Value t18877[] = {Value((num(b_12823) - 0.7)), (truthy(g_12821) ? Value(23.9) : get(G.Z_986, NM(513), SITE(12191))), made(SHAPE(175), {Value(1.1)})}; invoke(t18876, NM(898), SITE(12192), t18877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18878 = a2_12822; ({ const Value t18879[] = {TX(672), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t18878, NM(902), SITE(12193), t18879, uint32_t(3)); }); })});
(void)({ const double t18880 = 1.0; set(a2_12822, NM(96), Value(t18880), SITE(12194)); t18880; });
(void)({ const Value t18881 = S37_12820; ({ const Value t18882[] = {TX(1194), Value((-27.0)), a2_12822, Value(0.6)}; invoke(t18881, NM(882), SITE(12195), t18882, uint32_t(4)); }); });
Value p_12824 = ({ const Value t18883 = S37_12820; ({ const Value t18884[] = {TX(1195), add(get(a2_12822, NM(0), SITE(12196)), Value(0.16)), Value((num(get(a2_12822, NM(88), SITE(12197))) - 0.02)), made(SHAPE(209), {Value(0.8)})}; invoke(t18883, NM(907), SITE(12198), t18884, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18885 = a2_12822; ({ const Value t18886[] = {TX(1196), ({ const Value t18887 = S37_12820; ({ const Value t18888[] = {Value(7.0), Value(14.0)}; invoke(t18887, NM(97), SITE(12199), t18888, uint32_t(2)); }); })}; invoke(t18885, NM(902), SITE(12200), t18886, uint32_t(2)); }); })});
(void)({ const bool t18889 = true; set(p_12824, NM(908), Value(t18889), SITE(12201)); t18889; });
(void)({ const Value t18890 = S37_12820; ({ const Value t18891[] = {TX(985), add(get(a2_12822, NM(0), SITE(12202)), Value(0.4)), get(a2_12822, NM(88), SITE(12203)), Value(90.0), made(SHAPE(190), {Value(0.3)})}; invoke(t18890, NM(913), SITE(12204), t18891, uint32_t(5)); }); });
if (truthy(({ const Value t18892 = S37_12820; ({ const Value t18893[] = {Value(0.4)}; invoke(t18892, NM(584), SITE(12205), t18893, uint32_t(1)); }); }))) {
(void)({ const Value t18894 = a2_12822; ({ const Value t18895[] = {TX(1197), Value((-22.0))}; invoke(t18894, NM(947), SITE(12206), t18895, uint32_t(2)); }); });
}
if (truthy(({ const Value t18896 = S37_12820; ({ const Value t18897[] = {Value(0.3)}; invoke(t18896, NM(584), SITE(12207), t18897, uint32_t(1)); }); }))) {
(void)({ const Value t18898 = S37_12820; ({ const Value t18899[] = {TX(1198), Value((-20.0)), a2_12822}; invoke(t18898, NM(882), SITE(12208), t18899, uint32_t(3)); }); });
}
(void)({ const Value t18900 = S37_12820; ({ const Value t18901[] = {TX(1199), Value((-28.0)), a2_12822, Value(0.5)}; invoke(t18900, NM(882), SITE(12209), t18901, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18902 = a2_12822; ({ const Value t18903[] = {TX(698), Value(0.8)}; invoke(t18902, NM(902), SITE(12210), t18903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18904 = a2_12822; ({ const Value t18905[] = {TX(752), Value(1.5)}; invoke(t18904, NM(902), SITE(12211), t18905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18906 = a2_12822; ({ const Value t18907[] = {Value((truthy(g_12821) ? 1.0 : 0.0))}; invoke(t18906, NM(904), SITE(12212), t18907, uint32_t(1)); }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31280
Value w1214(const Call& c) { (void)c;   const Value S37_12841 = c.fn->held_()[0];  Value __12844 = c[0]; Value i_12845 = c[1]; 
Value a2_12846 = ({ const Value t19004 = S37_12841; ({ const Value t19005[] = {({ const Value t19006 = S37_12841; ({ const Value t19007[] = {TX(876), TX(661), TX(711), TX(876), TX(708)}; invoke(t19006, NM(899), SITE(12271), t19007, uint32_t(5)); }); }), TX(35)}; invoke(t19004, NM(900), SITE(12272), t19005, uint32_t(2)); }); });
(void)({ const Value t19008 = a2_12846; const Value t19010 = get(t19008, NM(0), SITE(12273)); const double t19011 = (num(t19010) - num(i_12845)); set(t19008, NM(0), Value(t19011), SITE(12274)); t19011; });
return a2_12846;
}
// function 31393
Value w1235(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
return ({ const Value t19289 = a2_12891; ({ const Value t19290[] = {Value((-1.0))}; invoke(t19289, NM(904), SITE(12446), t19290, uint32_t(1)); }); });
}
// function 31679
Value w1262(const Call& c) { (void)c;   const Value S37_12977 = c.fn->held_()[0];  Value __12981 = c[0]; Value i_12982 = c[1]; 
Value a2_12983 = ({ const Value t19935 = S37_12977; ({ const Value t19936[] = {({ const Value t19937 = S37_12977; ({ const Value t19938[] = {TX(16), TX(661), TX(876), TX(662)}; invoke(t19937, NM(899), SITE(12885), t19938, uint32_t(4)); }); }), TX(35)}; invoke(t19935, NM(900), SITE(12886), t19936, uint32_t(2)); }); });
(void)({ const Value t19939 = a2_12983; const Value t19941 = get(t19939, NM(0), SITE(12887)); const double t19942 = (num(t19941) - (num(i_12982) * 0.8)); set(t19939, NM(0), Value(t19942), SITE(12888)); t19942; });
(void)({ const Value t19943 = TX(1224); set(a2_12983, NM(112), t19943, SITE(12889)); t19943; });
(void)({ const double t19945 = ({ double t19944 = (num(get(S37_12977, NM(0), SITE(12890))) - 1.8); (t19944 + (num(i_12982) * 0.85)); }); set(a2_12983, NM(484), Value(t19945), SITE(12891)); t19945; });
return a2_12983;
}
// function 34043
Value w1423(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_13480 = c.fn->held_()[0];  Value t_13482 = c[0]; 
return Value(less(({ const Value t22755[] = {Value((num(x2_13480) - num(t_13482)))}; call(G.abs6_1003, undefined, t22755, uint32_t(1)); }), Value(1.6), 0));
}
// side7 34064
Value f1426(Value q2_13495) { Globals& G = *now_; 
return (less(q2_13495, Value((num(({ Value t22763 = get(G.H_1013, NM(75), SITE(14705)); add(t22763, get(G.H_1013, NM(76), SITE(14706))); })) / 2.0)), 0) ? get(G.H_1013, NM(75), SITE(14703)) : get(G.H_1013, NM(76), SITE(14704)));
}
// col 35851
Value f1448(Value o_13658, Value css11_13646, Value mixc14_13647, Value L2_13648, double air_13654) { 
return ({ const Value t23218[] = {({ const Value t23219[] = {({ const Value t23220[] = {({ const Value t23221 = L2_13648; ({ const Value t23222[] = {o_13658}; invoke(t23221, NM(237), SITE(15132), t23222, uint32_t(1)); }); }), get(L2_13648, NM(246), SITE(15133)), Value((air_13654 * 0.8))}; call(mixc14_13647, undefined, t23220, uint32_t(3)); }), get(L2_13648, NM(63), SITE(15134)), Value((0.35 * num(get(L2_13648, NM(189), SITE(15135)))))}; call(mixc14_13647, undefined, t23219, uint32_t(3)); })}; call(css11_13646, undefined, t23218, uint32_t(1)); });
}
Value w1448(const Call& c) { (void)c; const Value css11_13646 = c.fn->held_()[0]; const Value mixc14_13647 = c.fn->held_()[1]; const Value L2_13648 = c.fn->held_()[2]; const double air_13654 = num(c.fn->held_()[3]); return Value(f1448(c[0], css11_13646, mixc14_13647, L2_13648, air_13654)); }
// function 41818
Value w1572(const Call& c) { (void)c;     Value e_14707 = c[0]; 
return element(e_14707, 1.0);
}
// above 44555
Value f1666(Value K_15493, double on13_15494, Value rain2_15495) { Globals& G = *now_; 
if ((on13_15494 < 0.02)) {
return undefined;
}
const Value t27452 = K_15493; needObject(t27452); Value c2_15496 = get(t27452, NM(110), SITE(17954)); Value css11_15497 = get(t27452, NM(198), SITE(17955)); Value mixc14_15498 = get(t27452, NM(199), SITE(17956)); Value L2_15499 = get(t27452, NM(154), SITE(17957)); Value box10_15500 = get(t27452, NM(212), SITE(17958)); Value right_15501 = get(t27452, NM(272), SITE(17959)); Value yh_15502 = get(t27452, NM(587), SITE(17960)); Value el2_15503 = get(L2_15499, NM(298), SITE(17961)); Value P14_15504 = ({ const Value t27453[] = {K_15493}; call(G.place2_1253, undefined, t27453, uint32_t(1)); }); Value up6_15505 = ({ const Value t27454[] = {el2_15503, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t27454, uint32_t(3)); }); double low9_15506 = ({ Value t27457 = ({ const Value t27455[] = {el2_15503, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t27455, uint32_t(3)); }); (num(t27457) * (1.0 - num(({ const Value t27456[] = {el2_15503, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t27456, uint32_t(3)); })))); }); double w_15507 = (num(right_15501) - num(get(box10_15500, NM(0), SITE(17962)))); double dim10_15508 = (1.0 - (0.55 * num(rain2_15495)));
Value base9_15509 = ({ const Value t27458[] = {({ const Value t27459 = L2_15499; ({ const Value t27460[] = {Value(0.0), Value(22.0)}; invoke(t27459, NM(295), SITE(17963), t27460, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15505)) * dim10_15508) * (1.0 - (0.5 * low9_15506))))}; call(mixc14_15498, undefined, t27458, uint32_t(3)); }); Value hor_15510 = ({ const Value t27461[] = {({ const Value t27462[] = {({ const Value t27463 = L2_15499; ({ const Value t27464[] = {Value(0.0), Value(3.0)}; invoke(t27463, NM(295), SITE(17964), t27464, uint32_t(2)); }); }), base9_15509, Value(0.4)}; call(mixc14_15498, undefined, t27462, uint32_t(3)); }), get(L2_15499, NM(215), SITE(17965)), Value(((0.16 * low9_15506) * dim10_15508))}; call(mixc14_15498, undefined, t27461, uint32_t(3)); }); Value g_15511 = ({ const Value t27465 = c2_15496; ({ const Value t27466[] = {Value(0.0), get(box10_15500, NM(33), SITE(17966)), Value(0.0), yh_15502}; invoke(t27465, NM(233), SITE(17967), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15511; ({ const Value t27468[] = {Value(0.0), ({ const Value t27469[] = {base9_15509, Value((0.92 * on13_15494))}; call(css11_15497, undefined, t27469, uint32_t(2)); })}; invoke(t27467, NM(234), SITE(17968), t27468, uint32_t(2)); }); });
(void)({ const Value t27470 = g_15511; ({ const Value t27471[] = {Value(0.62), ({ const Value t27472[] = {base9_15509, Value((0.88 * on13_15494))}; call(css11_15497, undefined, t27472, uint32_t(2)); })}; invoke(t27470, NM(234), SITE(17969), t27471, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15511; ({ const Value t27474[] = {Value(1.0), ({ const Value t27475[] = {hor_15510, Value((0.3 * on13_15494))}; call(css11_15497, undefined, t27475, uint32_t(2)); })}; invoke(t27473, NM(234), SITE(17970), t27474, uint32_t(2)); }); });
(void)({ const Value t27476 = g_15511; set(c2_15496, NM(49), t27476, SITE(17971)); t27476; });
(void)({ const Value t27477 = c2_15496; ({ const Value t27478[] = {get(box10_15500, NM(0), SITE(17972)), get(box10_15500, NM(33), SITE(17973)), Value(w_15507), Value((num(yh_15502) - num(get(box10_15500, NM(33), SITE(17974)))))}; invoke(t27477, NM(243), SITE(17975), t27478, uint32_t(4)); }); });
double k_15512 = ({ double t27480 = ((on13_15494 * dim10_15508) * num(get(P14_15504, NM(183), SITE(17976)))); (t27480 * num(({ const Value t27479[] = {el2_15503, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t27479, uint32_t(3)); }))); });
if ((k_15512 > 0.02)) {
{
double R3_15513 = (Jmax(w_15507, (num(yh_15502) - num(get(box10_15500, NM(33), SITE(17977))))) * 0.8); Value r_15514 = ({ const Value t27481 = c2_15496; ({ const Value t27482[] = {get(P14_15504, NM(90), SITE(17978)), get(P14_15504, NM(207), SITE(17979)), Value(0.0), get(P14_15504, NM(90), SITE(17980)), get(P14_15504, NM(207), SITE(17981)), Value(R3_15513)}; invoke(t27481, NM(244), SITE(17982), t27482, uint32_t(6)); }); }); Value q2_15515 = ({ const Value t27483[] = {get(L2_15499, NM(215), SITE(17983)), G.WHITE7_1243, Value((0.35 + (0.35 * num(({ const Value t27484[] = {el2_15503, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t27484, uint32_t(3)); })))))}; call(mixc14_15498, undefined, t27483, uint32_t(3)); });
for (Walk t27485(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t27485.next();) { const Value t27486 = listOf(t27485.now()); Value u_15516 = element(t27486, 0.0); Value a2_15517 = element(t27486, 1.0);
(void)({ const Value t27487 = r_15514; ({ const Value t27488[] = {u_15516, ({ const Value t27489[] = {q2_15515, Value((num(a2_15517) * k_15512))}; call(css11_15497, undefined, t27489, uint32_t(2)); })}; invoke(t27487, NM(234), SITE(17984), t27488, uint32_t(2)); }); });
}
(void)({ const Value t27490 = r_15514; set(c2_15496, NM(49), t27490, SITE(17985)); t27490; });
(void)({ const Value t27491 = c2_15496; ({ const Value t27492[] = {get(box10_15500, NM(0), SITE(17986)), get(box10_15500, NM(33), SITE(17987)), Value(w_15507), Value((num(yh_15502) - num(get(box10_15500, NM(33), SITE(17988)))))}; invoke(t27491, NM(243), SITE(17989), t27492, uint32_t(4)); }); });
}
}
return undefined;
}
// e1 50032
Value f1812(Value X_16842, Value world_16817, Value noise3_16826, Value sd_16830, Value calm2_16836) { Globals& G = *now_; 
return ({ Value t30052 = ({ Value t30050 = add(({ const Value t30046[] = {({ const Value t30047 = world_16817; ({ const Value t30048[] = {X_16842}; invoke(t30047, NM(98), SITE(19522), t30048, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t30046, uint32_t(1)); }), Value(0.3)); add(t30050, Value((0.6 * num(({ const Value t30049[] = {sd_16830, Value(1743.0), Value((num(X_16842) / 8.0))}; call(noise3_16826, undefined, t30049, uint32_t(3)); }))))); }); add(t30052, Value(((0.3 * num(({ const Value t30051[] = {sd_16830, Value(1744.0), Value((num(X_16842) / 2.1))}; call(noise3_16826, undefined, t30051, uint32_t(3)); }))) * num(calm2_16836)))); });
}
Value w1812(const Call& c) { (void)c; const Value world_16817 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2]; const Value calm2_16836 = c.fn->held_()[3]; return Value(f1812(c[0], world_16817, noise3_16826, sd_16830, calm2_16836)); }
// max13 50161
double f1833(Value k_16978, Value M7_16890, Value Q_16889) { 
double n3_16979 = 0.0;
{ double i_16980 = 0.0;
for (; less(Value(i_16980), M7_16890, 2); (void)(i_16980 = (i_16980 + 8.0))) {
(void)(n3_16979 = ({ double t30240 = n3_16979; Jmax(t30240, num(element(element(Q_16889, i_16980), k_16978))); }));
} }
return std::ceil((n3_16979 - 0.02));
}
// function 50166
Value w1835(const Call& c) { (void)c;     Value q2_16982 = c[0]; 
return Value(less(get(q2_16982, NM(172), SITE(19643)), Value(0.3), 1));
}
// function 50288
Value w1874(const Call& c) { (void)c;   const Value c2_17073 = c.fn->held_()[0]; const Value PX_17074 = c.fn->held_()[1]; const double X_17082 = num(c.fn->held_()[2]); const double z_17083 = num(c.fn->held_()[3]); const Value PY_17075 = c.fn->held_()[4]; const Value H6_17079 = c.fn->held_()[5];  const Value t30316 = listOf(c[0]); Value a2_17085 = element(t30316, 0.0); Value b_17086 = element(t30316, 1.0); Value k_17087 = c[1]; 
return ({ const Value t30317 = c2_17073; const Value t30318 = element(t30317, (truthy(k_17087) ? TX(89) : TX(90))); ({ const Value t30319[] = {({ const Value t30320[] = {add(Value(X_17082), a2_17085), add(Value(z_17083), b_17086)}; call(PX_17074, undefined, t30320, uint32_t(2)); }), ({ const Value t30321[] = {({ const Value t30322[] = {add(Value(X_17082), a2_17085)}; call(H6_17079, undefined, t30322, uint32_t(1)); }), add(Value(z_17083), b_17086)}; call(PY_17075, undefined, t30321, uint32_t(2)); })}; call(t30318, t30317, t30319, uint32_t(2)); }); });
}
// laneSign 50373
Value f1882(Value K_17164, Value e_17165, Value board9_17166, Value txt_17167, Value z_17168) { Globals& G = *now_; 
const Value t30451 = K_17164; needObject(t30451); Value c2_17169 = get(t30451, NM(110), SITE(19814)); Value css11_17170 = get(t30451, NM(198), SITE(19815)); Value mixc14_17171 = get(t30451, NM(199), SITE(19816)); Value L2_17172 = get(t30451, NM(154), SITE(19817)); Value WHITE30_17173 = get(t30451, NM(1004), SITE(19818)); Value PX_17174 = get(t30451, NM(268), SITE(19819)); Value box10_17175 = get(t30451, NM(212), SITE(19820)); Value right_17176 = get(t30451, NM(272), SITE(19821)); bool US2_17177 = equal(get(get(get(K_17164, NM(101), SITE(19822)), NM(63), SITE(19823)), NM(1294), SITE(19824)), TX(1738)); double A3_17178 = ({ Value t30452 = get(e_17165, NM(80), SITE(19825)); Jmax(num(t30452), num(get(e_17165, NM(484), SITE(19826)))); }); bool less2_17179 = ({ Value t30453 = get(e_17165, NM(484), SITE(19827)); less(t30453, get(e_17165, NM(80), SITE(19828)), 0); }); bool miles_17180 = equal(get(get(K_17164, NM(103), SITE(19829)), NM(843), SITE(19830)), TX(649));
for (Walk t30454((less2_17179 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t30454.next();) { Value d_17181 = t30454.now();
{
double X_17182 = (num(get(e_17165, NM(64), SITE(19831))) - num(d_17181)); Value x_17183 = ({ const Value t30455[] = {Value(X_17182), z_17168}; call(PX_17174, undefined, t30455, uint32_t(2)); });
if ((less(x_17183, Value((num(get(box10_17175, NM(0), SITE(19832))) - 60.0)), 0) || less(x_17183, add(right_17176, Value(60.0)), 1))) {
continue;
}
Value lum2_17184 = ({ const Value t30456[] = {Value(({ double t30458 = (0.55 + (0.45 * (1.0 - num(get(L2_17172, NM(300), SITE(19833)))))); (t30458 + (0.4 * num(({ const Value t30457 = get(K_17164, NM(1295), SITE(19834)); truthy(t30457) ? t30457 : Value(0.0); })))); }))}; call(G.clamp10_1448, undefined, t30456, uint32_t(1)); }); const Value t30464 = listOf(({ const Value t30459[] = {Value(X_17182), z_17168, Value(1.8), Value((US2_17177 ? 12.0 : 28.0)), Value((US2_17177 ? 12.0 : 34.0)), ({ const Value t30460[] = {(US2_17177 ? ({ const Value t30461[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17184}; call(mixc14_17171, undefined, t30461, uint32_t(3)); }) : ({ const Value t30462[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_17184}; call(mixc14_17171, undefined, t30462, uint32_t(3)); }))}; call(css11_17170, undefined, t30460, uint32_t(1)); }), ({ const Value t30463[] = {(US2_17177 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_17173), Value(0.85)}; call(css11_17170, undefined, t30463, uint32_t(2)); })}; call(board9_17166, undefined, t30459, uint32_t(7)); })); Value cx_17185 = element(t30464, 0.0); Value cy_17186 = element(t30464, 1.0); Value ink_17187 = ({ const Value t30465[] = {(US2_17177 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_17173), Value(0.95)}; call(css11_17170, undefined, t30465, uint32_t(2)); }); double w_17188 = (US2_17177 ? 5.0 : 6.0); double top2_17189 = (num(cy_17186) - (US2_17177 ? 9.0 : 13.0)); Value bot_17190 = add(cy_17186, Value((US2_17177 ? 9.0 : 7.0)));
if (US2_17177) {
{
(void)({ const Value t30466 = c2_17169; invoke(t30466, NM(141), SITE(19835), nullptr, uint32_t(0)); });
for (Walk t30467(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t30467.next();) { const Value t30468 = listOf(t30467.now()); Value i_17191 = element(t30468, 0.0); Value j_17192 = element(t30468, 1.0);
(void)({ const Value t30469 = c2_17169; ({ const Value t30470[] = {add(cx_17185, Value((num(i_17191) * 17.5))), add(cy_17186, Value((num(j_17192) * 17.5)))}; invoke(t30469, NM(147), SITE(19836), t30470, uint32_t(2)); }); });
}
(void)({ const Value t30471 = c2_17169; invoke(t30471, NM(146), SITE(19837), nullptr, uint32_t(0)); });
(void)({ const Value t30474 = ({ const Value t30472[] = {({ const Value t30473[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17184}; call(mixc14_17171, undefined, t30473, uint32_t(3)); })}; call(css11_17170, undefined, t30472, uint32_t(1)); }); set(c2_17169, NM(49), t30474, SITE(19838)); t30474; });
(void)({ const Value t30475 = c2_17169; invoke(t30475, NM(143), SITE(19839), nullptr, uint32_t(0)); });
(void)({ const Value t30477 = ({ const Value t30476[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_17170, undefined, t30476, uint32_t(2)); }); set(c2_17169, NM(140), t30477, SITE(19840)); t30477; });
(void)({ const double t30478 = 1.0; set(c2_17169, NM(144), Value(t30478), SITE(19841)); t30478; });
(void)({ const Value t30479 = c2_17169; invoke(t30479, NM(145), SITE(19842), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30480 = ink_17187; set(c2_17169, NM(140), t30480, SITE(19843)); t30480; });
(void)({ const double t30481 = 1.7; set(c2_17169, NM(144), Value(t30481), SITE(19844)); t30481; });
(void)({ const Value t30482 = c2_17169; invoke(t30482, NM(141), SITE(19845), nullptr, uint32_t(0)); });
{ double l_17193 = 0.0;
for (; (l_17193 < A3_17178); (l_17193 = (l_17193 + 1.0))) {
{
Value x02_17194 = add(cx_17185, Value(((l_17193 - ((A3_17178 - 1.0) / 2.0)) * w_17188))); bool gone2_17195 = (l_17193 == 0.0);
if (!gone2_17195) {
{
(void)({ const Value t30484 = c2_17169; ({ const Value t30485[] = {x02_17194, bot_17190}; invoke(t30484, NM(148), SITE(19846), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_17169; ({ const Value t30487[] = {x02_17194, Value(top2_17189)}; invoke(t30486, NM(147), SITE(19847), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_17169; ({ const Value t30489[] = {Value((num(x02_17194) - 2.0)), Value((top2_17189 + 3.0))}; invoke(t30488, NM(148), SITE(19848), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_17169; ({ const Value t30491[] = {x02_17194, Value(top2_17189)}; invoke(t30490, NM(147), SITE(19849), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_17169; ({ const Value t30493[] = {add(x02_17194, Value(2.0)), Value((top2_17189 + 3.0))}; invoke(t30492, NM(147), SITE(19850), t30493, uint32_t(2)); }); });
}
} else {
if (less2_17179) {
{
(void)({ const Value t30494 = c2_17169; ({ const Value t30495[] = {x02_17194, bot_17190}; invoke(t30494, NM(148), SITE(19851), t30495, uint32_t(2)); }); });
(void)({ const Value t30496 = c2_17169; ({ const Value t30497[] = {x02_17194, cy_17186}; invoke(t30496, NM(147), SITE(19852), t30497, uint32_t(2)); }); });
(void)({ const Value t30498 = c2_17169; ({ const Value t30499[] = {add(x02_17194, Value((w_17188 * 0.8))), Value((num(cy_17186) - 4.0))}; invoke(t30498, NM(147), SITE(19853), t30499, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30500 = c2_17169; ({ const Value t30501[] = {add(x02_17194, Value((w_17188 * 0.8))), Value((num(bot_17190) - 3.0))}; invoke(t30500, NM(148), SITE(19854), t30501, uint32_t(2)); }); });
(void)({ const Value t30502 = c2_17169; ({ const Value t30503[] = {x02_17194, cy_17186}; invoke(t30502, NM(147), SITE(19855), t30503, uint32_t(2)); }); });
(void)({ const Value t30504 = c2_17169; ({ const Value t30505[] = {x02_17194, Value(top2_17189)}; invoke(t30504, NM(147), SITE(19856), t30505, uint32_t(2)); }); });
(void)({ const Value t30506 = c2_17169; ({ const Value t30507[] = {Value((num(x02_17194) - 2.0)), Value((top2_17189 + 3.0))}; invoke(t30506, NM(148), SITE(19857), t30507, uint32_t(2)); }); });
(void)({ const Value t30508 = c2_17169; ({ const Value t30509[] = {x02_17194, Value(top2_17189)}; invoke(t30508, NM(147), SITE(19858), t30509, uint32_t(2)); }); });
(void)({ const Value t30510 = c2_17169; ({ const Value t30511[] = {add(x02_17194, Value(2.0)), Value((top2_17189 + 3.0))}; invoke(t30510, NM(147), SITE(19859), t30511, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t30512 = c2_17169; invoke(t30512, NM(145), SITE(19860), nullptr, uint32_t(0)); });
if (!US2_17177) {
(void)({ const Value t30513[] = {(less2_17179 ? (miles_17180 ? (equal(d_17181, Value(400.0)) ? TX(1739) : TX(1740)) : add(d_17181, TX(1741))) : TX(26)), cx_17185, add(cy_17186, Value(14.4)), ({ const Value t30514[] = {WHITE30_17173, Value(0.95)}; call(css11_17170, undefined, t30514, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_17167, undefined, t30513, uint32_t(6)); });
}
(void)({ const double t30515 = 1.0; set(c2_17169, NM(163), Value(t30515), SITE(19861)); t30515; });
}
}
return undefined;
}
// tab 50579
Value f1886(Value T4_17309, double n3_17310, double m3_17311, Value el2_17200, Value wa_17224) { Globals& G = *now_; 
Value at14_17312 = ({ const Value t30983[] = {G.SE_1459, el2_17200, G.W4_1482}; call(G.near4_1481, undefined, t30983, uint32_t(3)); }); Value o_17313 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_17314 = 0.0;
for (; (a2_17314 < 3.0); (a2_17314 = (a2_17314 + 1.0))) {
if (less(element(wa_17224, a2_17314), Value(0.001), 1)) {
{ double k_17315 = 0.0;
for (; (k_17315 < 4.0); (k_17315 = (k_17315 + 1.0))) {
{
double g_17316 = ({ Value t30987 = ({ Value t30986 = G.W4_1482; element(t30986, k_17315); }); (num(t30987) * num(element(wa_17224, a2_17314))); });
if (truthy(g_17316)) {
{
double j_17317 = (((({ double t30989 = (num(add(Value(({ double t30988 = a2_17314; (t30988 * num(G.NS_1471)); })), at14_17312)) - 1.0); (t30989 + k_17315); }) * n3_17310) + m3_17311) * 3.0);
(void)({ const Value t30990 = o_17313; const Value t30991 = Value(0.0); const Value t30992 = element(t30990, t30991); const Value t30993 = add(t30992, Value((g_17316 * num(element(T4_17309, j_17317))))); put(t30990, t30991, t30993); t30993; });
(void)({ const Value t30994 = o_17313; const Value t30995 = Value(1.0); const Value t30996 = element(t30994, t30995); const Value t30997 = add(t30996, Value((g_17316 * num(element(T4_17309, (j_17317 + 1.0)))))); put(t30994, t30995, t30997); t30997; });
(void)({ const Value t30998 = o_17313; const Value t30999 = Value(2.0); const Value t31000 = element(t30998, t30999); const Value t31001 = add(t31000, Value((g_17316 * num(element(T4_17309, (j_17317 + 2.0)))))); put(t30998, t30999, t31001); t31001; });
}
}
}
} }
}
} }
return o_17313;
}
// mistOf 51138
Value f1909(Value K_17529) { Globals& G = *now_; 
const Value t31220 = K_17529; needObject(t31220); Value L2_17530 = get(t31220, NM(154), SITE(20039)); Value here3_17531 = get(t31220, NM(102), SITE(20040)); Value world_17532 = get(t31220, NM(101), SITE(20041)); Value st4_17533 = get(t31220, NM(103), SITE(20042)); double die2_17534 = ((num(({ const Value t31221[] = {get(world_17532, NM(86), SITE(20043)), Value(887.0), Value(((num(get(st4_17533, NM(104), SITE(20044))) / 24.0) + 0.3))}; call(G.noise_30, undefined, t31221, uint32_t(3)); })) * 0.5) + 0.5); double still11_17535 = (1.0 - num(({ const Value t31222[] = {Value(std::fabs(num(({ const Value t31223 = get(here3_17531, NM(245), SITE(20045)); truthy(t31223) ? t31223 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t31222, uint32_t(3)); }))); double dawn_17536 = ({ Value t31226 = ({ const Value t31224[] = {get(L2_17530, NM(298), SITE(20046)), Value((-12.0)), Value((-3.0))}; call(G.ease_28, undefined, t31224, uint32_t(3)); }); (num(t31226) * (1.0 - num(({ const Value t31225[] = {get(L2_17530, NM(298), SITE(20047)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t31225, uint32_t(3)); })))); });
return ({ const Value t31227[] = {Value(({ double t31238 = ({ double t31236 = ({ double t31234 = ({ double t31232 = (({ double t31231 = (dawn_17536 * num(({ const Value t31228[] = {Value(0.2), Value(1.0), ({ const Value t31229[] = {Value((-num(get(L2_17530, NM(321), SITE(20048))))), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t31229, uint32_t(3)); })}; call(G.mix_26, undefined, t31228, uint32_t(3)); }))); (t31231 * (1.0 - (0.7 * num(({ const Value t31230[] = {get(here3_17531, NM(171), SITE(20049)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t31230, uint32_t(3)); }))))); }) * still11_17535); (t31232 * (1.0 - num(get(here3_17531, NM(83), SITE(20050))))); }); (t31234 * (1.0 - num(({ const Value t31233 = get(here3_17531, NM(175), SITE(20051)); truthy(t31233) ? t31233 : Value(0.0); })))); }); (t31236 * num(({ const Value t31235[] = {Value((die2_17534 + (0.35 * num(get(here3_17531, NM(468), SITE(20052)))))), Value(0.12), Value(0.62)}; call(G.ease_28, undefined, t31235, uint32_t(3)); }))); }); (t31238 * (truthy(get(({ Value t31237 = get(K_17529, NM(351), SITE(20053)); element(t31237, get(here3_17531, NM(355), SITE(20054))); }), NM(458), SITE(20055))) ? 0.1 : 1.0)); }))}; call(G.clamp_25, undefined, t31227, uint32_t(1)); });
}
// glint 51229
Value f1915(Value K_17649, Value x_17650, double y_17651, double m3_17652, Value a2_17653) { 
const Value t31381 = K_17649; needObject(t31381); Value c2_17654 = get(t31381, NM(110), SITE(20171)); Value css11_17655 = get(t31381, NM(198), SITE(20172)); Value LAMP7_17656 = get(t31381, NM(1312), SITE(20173)); Value WHITE30_17657 = get(t31381, NM(1004), SITE(20174)); double dim10_17658 = (1.0 - (0.6 * num(({ const Value t31382 = get(K_17649, NM(1313), SITE(20175)); truthy(t31382) ? t31382 : Value(0.0); })))); double r_17659 = ((1.5 * m3_17652) * (0.6 + (0.4 * dim10_17658))); Value g_17660 = ({ const Value t31383 = c2_17654; ({ const Value t31384[] = {x_17650, Value(y_17651), Value(0.0), x_17650, Value(y_17651), Value(r_17659)}; invoke(t31383, NM(244), SITE(20176), t31384, uint32_t(6)); }); });
(void)({ const Value t31385 = g_17660; ({ const Value t31386[] = {Value(0.0), ({ const Value t31387[] = {WHITE30_17657, Value((0.95 * num(a2_17653)))}; call(css11_17655, undefined, t31387, uint32_t(2)); })}; invoke(t31385, NM(234), SITE(20177), t31386, uint32_t(2)); }); });
(void)({ const Value t31388 = g_17660; ({ const Value t31389[] = {Value(0.14), ({ const Value t31390[] = {LAMP7_17656, Value(((0.6 * num(a2_17653)) * dim10_17658))}; call(css11_17655, undefined, t31390, uint32_t(2)); })}; invoke(t31388, NM(234), SITE(20178), t31389, uint32_t(2)); }); });
(void)({ const Value t31391 = g_17660; ({ const Value t31392[] = {Value(0.5), ({ const Value t31393[] = {LAMP7_17656, Value(((0.12 * num(a2_17653)) * dim10_17658))}; call(css11_17655, undefined, t31393, uint32_t(2)); })}; invoke(t31391, NM(234), SITE(20179), t31392, uint32_t(2)); }); });
(void)({ const Value t31394 = g_17660; ({ const Value t31395[] = {Value(1.0), ({ const Value t31396[] = {LAMP7_17656, Value(0.0)}; call(css11_17655, undefined, t31396, uint32_t(2)); })}; invoke(t31394, NM(234), SITE(20180), t31395, uint32_t(2)); }); });
(void)({ const Value t31397 = g_17660; set(c2_17654, NM(49), t31397, SITE(20181)); t31397; });
(void)({ const Value t31398 = c2_17654; ({ const Value t31399[] = {Value((num(x_17650) - r_17659)), Value((y_17651 - r_17659)), Value((2.0 * r_17659)), Value((2.0 * r_17659))}; invoke(t31398, NM(243), SITE(20182), t31399, uint32_t(4)); }); });
return undefined;
}
// lives 54078
Value f2033(Value q2_18878, Box* note2_17816, Box* rests_17718, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
Value l_18879 = (note2_17816->v = Value(array()));
{ Finally fin_35357([&] {
(void)(note2_17816->v = null);
});
{
(void)f2034(q2_18878, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
return l_18879;
}
Value w2033(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17716 = c.fn->held_()[6]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17796 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17717 = c.fn->held_()[30]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17715 = c.fn->held_()[37]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2033(c[0], note2_17816, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719)); }
// dim10 54284
Value f2048(Value q2_19001, Value a2_19002, Box* tone3_17811, Value z_18992, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_19002)) a2_19002 = Value(0.0); 
return ({ const Value t35717[] = {({ const Value t35718[] = {({ const Value t35719[] = {f2174(z_18992, ({ const Value t35720 = L2_17771->v; ({ const Value t35721[] = {({ const Value t35722[] = {q2_19001}; call(G.hex3_1466, undefined, t35722, uint32_t(1)); })}; invoke(t35720, NM(237), SITE(22917), t35721, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22918)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22919)))))}; call(G.mixc_1468, undefined, t35719, uint32_t(3)); }), G.BLACK7_1546, a2_19002}; call(G.mixc_1468, undefined, t35718, uint32_t(3)); })}; call(G.css_1467, undefined, t35717, uint32_t(1)); });
}
Value w2048(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18992 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2048(c[0], c[1], tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// blinkOn 54324
bool f2054(Value p_19051, Box* time_17729) { 
return ({ double t35806 = Jmod(num(time_17729->v), num(p_19051)); (t35806 < (num(p_19051) / 2.0)); });
}
Value w2054(const Call& c) { (void)c; Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2054(c[0], time_17729)); }
// function 54765
Value w2086(const Call& c) { (void)c;   const Value z__19208 = c.fn->held_()[0];   
return z__19208;
}
// function 54842
Value w2096(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36449 = c2_17714->v; invoke(t36449, NM(143), SITE(23309), nullptr, uint32_t(0)); });
}
// sign4 55024
Value f2107(Value i_19354, Value hot4_19355, Value world_17716, Box* f3_17735, Box* dz_17727, Box* PX_17750, Value box10_17715, Box* right_17749, Box* L2_17771, Box* c2_17714, Box* near13_17854, Box* board9_17944, Value st4_17717, Box* PY_17751, Box* line8_17807, Box* pale2_17806, Box* smear_17812, Box* RG_17728, Box* land_17732, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
bool US2_19356 = equal(get(get(world_17716, NM(63), SITE(23403)), NM(1294), SITE(23404)), TX(1738));
Value z_19357 = f2199(get(i_19354, NM(64), SITE(23405)), world_17716, land_17732); double K_19358 = (num(f3_17735->v) / num(add(z_19357, dz_17727->v)));
if (equal(get(i_19354, NM(9), SITE(23406)), TX(17))) {
for (Walk t36641(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t36641.next();) { Value d_19373 = t36641.now();
{
Box* X_19374 = box(Value((({ Value t36642 = get(i_19354, NM(64), SITE(23407)); (num(t36642) - num(get(G.STOP_553, NM(80), SITE(23408)))); }) - num(d_19373))));
if (truthy(({ const Value t36643 = near13_17854->v; ({ const Value t36644[] = {Value(function(w2111, "", 1, {Value(reinterpret_cast<uint64_t>(X_19374), 0)}, 2))}; invoke(t36643, NM(8), SITE(23409), t36644, uint32_t(1)); }); }))) {
(void)(X_19374->v = Value((num(X_19374->v) - 26.0)));
}
if (!f2108(X_19374->v, MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
continue;
}
Value a2_19375 = f2109(X_19374->v, L2_17771, hot4_19355); double W8_19376 = (less(d_19373, Value(300.0), 1) ? 44.0 : 13.0); const Value t36651 = listOf(({ Value t36648 = X_19374->v; double t36649 = (less(d_19373, Value(300.0), 1) ? 17.0 : 17.0); Value t36650 = ({ const Value t36645[] = {({ const Value t36646[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_19375}; call(G.mixc_1468, undefined, t36646, uint32_t(3)); })}; call(G.css_1467, undefined, t36645, uint32_t(1)); }); f2105(t36648, z_19357, Value(1.5), Value(W8_19376), Value(t36649), t36650, ({ const Value t36647[] = {G.WHITE8_1543, Value((0.8 * num(a2_19375)))}; call(G.css_1467, undefined, t36647, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19377 = element(t36651, 0.0); Value y_19378 = element(t36651, 1.0);
if (less(d_19373, Value(300.0), 1)) {
{
(void)f2114((num(x_19377) - 15.0), y_19378, a2_19375, c2_17714);
(void)({ Value t36653 = (equal(get(st4_17717, NM(843), SITE(23410)), TX(649)) ? add((equal(d_19373, Value(2000.0)) ? TX(1813) : TX(1814)), TX(1815)) : add(Value((num(d_19373) / 1000.0)), TX(1816))); Value t36654 = add(x_19377, Value(7.0)); Value t36655 = add(y_19378, Value(4.0)); f2110(t36653, t36654, t36655, ({ const Value t36652[] = {G.WHITE8_1543, a2_19375}; call(G.css_1467, undefined, t36652, uint32_t(2)); }), 10.5, MISSING, c2_17714); });
}
} else {
{
(void)({ Value t36658 = c2_17714->v; ({ const Value t36657 = ({ const Value t36656[] = {G.WHITE8_1543, a2_19375}; call(G.css_1467, undefined, t36656, uint32_t(2)); }); set(t36658, NM(140), t36657, SITE(23411)); t36657; }); });
(void)({ const double t36659 = 1.5; set(c2_17714->v, NM(144), Value(t36659), SITE(23412)); t36659; });
(void)({ const Value t36660 = c2_17714->v; invoke(t36660, NM(141), SITE(23413), nullptr, uint32_t(0)); });
{ double e_19380 = 0.0;
for (; ({ double t36662 = e_19380; (t36662 < (num(d_19373) / 100.0)); }); (e_19380 = (e_19380 + 1.0))) {
{
(void)({ const Value t36663 = c2_17714->v; ({ const Value t36664[] = {Value((num(x_19377) - 3.5)), Value(({ Value t36665 = add(y_19378, Value(5.0)); (num(t36665) - (e_19380 * 4.4)); }))}; invoke(t36663, NM(148), SITE(23414), t36664, uint32_t(2)); }); });
(void)({ const Value t36666 = c2_17714->v; ({ const Value t36667[] = {add(x_19377, Value(3.5)), Value(({ Value t36668 = add(y_19378, Value(2.0)); (num(t36668) - (e_19380 * 4.4)); }))}; invoke(t36666, NM(147), SITE(23415), t36667, uint32_t(2)); }); });
}
} }
(void)({ const Value t36669 = c2_17714->v; invoke(t36669, NM(145), SITE(23416), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36670 = 1.0; set(c2_17714->v, NM(163), Value(t36670), SITE(23417)); t36670; });
}
}
}
if ((equal(get(i_19354, NM(9), SITE(23418)), TX(188)) && US2_19356)) {
{
if (!f2108(get(i_19354, NM(64), SITE(23419)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
return undefined;
}
Value a2_19381 = f2109(get(i_19354, NM(64), SITE(23420)), L2_17771, hot4_19355); Value n3_19382 = (equal(get(st4_17717, NM(843), SITE(23423)), TX(649)) ? Value((Jround(((num(get(i_19354, NM(150), SITE(23421))) / 1.609) / 5.0)) * 5.0)) : get(i_19354, NM(150), SITE(23422))); const Value t36674 = listOf(({ Value t36673 = get(i_19354, NM(64), SITE(23424)); f2105(t36673, z_19357, Value(1.9), Value(19.0), Value(24.0), ({ const Value t36671[] = {({ const Value t36672[] = {get(L2_17771->v, NM(63), SITE(23425)), G.WHITE8_1543, Value((0.82 * num(a2_19381)))}; call(G.mixc_1468, undefined, t36672, uint32_t(3)); })}; call(G.css_1467, undefined, t36671, uint32_t(1)); }), TX(1817), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19383 = element(t36674, 0.0); Value y_19384 = element(t36674, 1.0);
(void)f2110(TX(1818), x_19383, Value((num(y_19384) - 5.4)), TX(1817), 5.0, 700.0, c2_17714);
(void)f2110(TX(1819), x_19383, Value((num(y_19384) - 0.6)), TX(1817), 5.0, 700.0, c2_17714);
(void)({ Value t36675 = add(y_19384, Value(9.4)); f2110(n3_19382, x_19383, t36675, TX(1817), (less(n3_19382, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17714); });
(void)({ const double t36676 = 1.0; set(c2_17714->v, NM(163), Value(t36676), SITE(23426)); t36676; });
return undefined;
}
}
if ((equal(get(i_19354, NM(9), SITE(23427)), TX(188)) && f2108(get(i_19354, NM(64), SITE(23428)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727))) {
{
Value a2_19385 = f2109(get(i_19354, NM(64), SITE(23429)), L2_17771, hot4_19355); Value x_19386 = f2154(get(i_19354, NM(64), SITE(23430)), z_19357, carX_17745, s2_17737, f3_17735, dz_17727); double y_19387 = f2155(({ const Value t36677 = world_17716; ({ const Value t36678[] = {get(i_19354, NM(64), SITE(23431))}; invoke(t36677, NM(344), SITE(23432), t36678, uint32_t(1)); }); }), z_19357, yh_17747, H0_17744, f3_17735, dz_17727); double yy_19388 = (y_19387 - (2.5 * K_19358)); double R3_19389 = 8.6;
(void)({ Value t36682 = c2_17714->v; ({ const Value t36681 = ({ const Value t36679[] = {({ const Value t36680[] = {line8_17807->v, pale2_17806->v, Value(0.45)}; call(G.mixc_1468, undefined, t36680, uint32_t(3)); }), Value(0.9)}; call(G.css_1467, undefined, t36679, uint32_t(2)); }); set(t36682, NM(140), t36681, SITE(23433)); t36681; }); });
(void)({ const double t36683 = Jmax(1.4, (0.07 * K_19358)); set(c2_17714->v, NM(144), Value(t36683), SITE(23434)); t36683; });
(void)({ const Value t36684 = c2_17714->v; invoke(t36684, NM(141), SITE(23435), nullptr, uint32_t(0)); });
(void)({ const Value t36685 = c2_17714->v; ({ const Value t36686[] = {x_19386, Value(y_19387)}; invoke(t36685, NM(148), SITE(23436), t36686, uint32_t(2)); }); });
(void)({ const Value t36687 = c2_17714->v; ({ const Value t36688[] = {x_19386, Value((yy_19388 + R3_19389))}; invoke(t36687, NM(147), SITE(23437), t36688, uint32_t(2)); }); });
(void)({ const Value t36689 = c2_17714->v; invoke(t36689, NM(145), SITE(23438), nullptr, uint32_t(0)); });
(void)({ Value t36692 = c2_17714->v; ({ const double t36691 = (1.0 - (0.5 * num(({ const Value t36690[] = {Value(((num(smear_17812->v) * K_19358) / 30.0))}; call(G.clamp_25, undefined, t36690, uint32_t(1)); })))); set(t36692, NM(163), Value(t36691), SITE(23439)); t36691; }); });
(void)({ const Value t36693 = c2_17714->v; invoke(t36693, NM(141), SITE(23440), nullptr, uint32_t(0)); });
(void)({ const Value t36694 = c2_17714->v; ({ const Value t36695[] = {x_19386, Value(yy_19388), Value(R3_19389), Value(0.0), Value(G.TAU32_1532)}; invoke(t36694, NM(158), SITE(23441), t36695, uint32_t(5)); }); });
(void)({ Value t36699 = c2_17714->v; ({ const Value t36698 = ({ const Value t36696[] = {({ const Value t36697[] = {get(L2_17771->v, NM(63), SITE(23442)), G.WHITE8_1543, Value((0.82 * num(a2_19385)))}; call(G.mixc_1468, undefined, t36697, uint32_t(3)); })}; call(G.css_1467, undefined, t36696, uint32_t(1)); }); set(t36699, NM(49), t36698, SITE(23443)); t36698; }); });
(void)({ const Value t36700 = c2_17714->v; invoke(t36700, NM(143), SITE(23444), nullptr, uint32_t(0)); });
if (truthy(get(i_19354, NM(150), SITE(23445)))) {
{
(void)({ Value t36704 = c2_17714->v; ({ const Value t36703 = ({ const Value t36701[] = {({ const Value t36702[] = {get(L2_17771->v, NM(63), SITE(23446)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_19385}; call(G.mixc_1468, undefined, t36702, uint32_t(3)); })}; call(G.css_1467, undefined, t36701, uint32_t(1)); }); set(t36704, NM(140), t36703, SITE(23447)); t36703; }); });
(void)({ const double t36705 = 2.2; set(c2_17714->v, NM(144), Value(t36705), SITE(23448)); t36705; });
(void)({ const Value t36706 = c2_17714->v; invoke(t36706, NM(141), SITE(23449), nullptr, uint32_t(0)); });
(void)({ const Value t36707 = c2_17714->v; ({ const Value t36708[] = {x_19386, Value(yy_19388), Value((R3_19389 - 1.2)), Value(0.0), Value(G.TAU32_1532)}; invoke(t36707, NM(158), SITE(23450), t36708, uint32_t(5)); }); });
(void)({ const Value t36709 = c2_17714->v; invoke(t36709, NM(145), SITE(23451), nullptr, uint32_t(0)); });
(void)({ Value t36710 = (equal(get(st4_17717, NM(843), SITE(23454)), TX(649)) ? Value((Jround(((num(get(i_19354, NM(150), SITE(23452))) / 1.609) / 5.0)) * 5.0)) : get(i_19354, NM(150), SITE(23453))); f2110(t36710, x_19386, Value((yy_19388 + 3.8)), TX(1817), (less(get(i_19354, NM(150), SITE(23455)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17714); });
}
} else {
{
(void)({ const Value t36711 = TX(324); set(c2_17714->v, NM(140), t36711, SITE(23456)); t36711; });
(void)({ const double t36712 = 1.0; set(c2_17714->v, NM(144), Value(t36712), SITE(23457)); t36712; });
(void)({ const Value t36713 = c2_17714->v; invoke(t36713, NM(141), SITE(23458), nullptr, uint32_t(0)); });
for (Walk t36714(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t36714.next();) { Value q2_19390 = t36714.now();
{
(void)({ const Value t36715 = c2_17714->v; ({ const Value t36716[] = {add(Value((num(x_19386) - 5.0)), q2_19390), Value(((yy_19388 + 5.0) + (num(q2_19390) * 0.5)))}; invoke(t36715, NM(148), SITE(23459), t36716, uint32_t(2)); }); });
(void)({ const Value t36717 = c2_17714->v; ({ const Value t36718[] = {add(add(x_19386, Value(5.0)), q2_19390), Value(((yy_19388 - 5.0) + (num(q2_19390) * 0.5)))}; invoke(t36717, NM(147), SITE(23460), t36718, uint32_t(2)); }); });
}
}
(void)({ const Value t36719 = c2_17714->v; invoke(t36719, NM(145), SITE(23461), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36720 = 1.0; set(c2_17714->v, NM(163), Value(t36720), SITE(23462)); t36720; });
}
}

if (equal(get(i_19354, NM(9), SITE(23463)), TX(168))) {
(void)({ Value t36725 = get(i_19354, NM(64), SITE(23464)); Value t36726 = get(i_19354, NM(18), SITE(23465)); f2112(t36725, t36726, (equal(get(st4_17717, NM(843), SITE(23470)), TX(649)) ? add(({ const Value t36721 = Value(Jround((num(get(i_19354, NM(344), SITE(23466))) * 3.281))); ({ const Value t36722[] = {TX(1820)}; invoke(t36721, NM(1433), SITE(23467), t36722, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t36723 = get(i_19354, NM(344), SITE(23468)); ({ const Value t36724[] = {TX(1820)}; invoke(t36723, NM(1433), SITE(23469), t36724, uint32_t(1)); }); }), TX(1741))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23471)), TX(40))) {
{
Value id_19401 = get(get(world_17716, NM(63), SITE(23472)), NM(1), SITE(23473));
(void)({ Value t36727 = get(i_19354, NM(64), SITE(23474)); Value t36728 = get(i_19354, NM(18), SITE(23475)); Value t36729 = (equal(id_19401, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_19401, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2112(t36727, t36728, null, t36729, (equal(id_19401, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
}
if (equal(get(i_19354, NM(9), SITE(23476)), TX(166))) {
(void)({ Value t36734 = get(i_19354, NM(64), SITE(23477)); Value t36735 = add(TX(1822), get(i_19354, NM(97), SITE(23478))); f2112(t36734, t36735, (equal(get(st4_17717, NM(843), SITE(23483)), TX(649)) ? add(({ const Value t36730 = Value(Jround((num(get(i_19354, NM(344), SITE(23479))) * 3.281))); ({ const Value t36731[] = {TX(1820)}; invoke(t36730, NM(1433), SITE(23480), t36731, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t36732 = get(i_19354, NM(344), SITE(23481)); ({ const Value t36733[] = {TX(1820)}; invoke(t36732, NM(1433), SITE(23482), t36733, uint32_t(1)); }); }), TX(1741))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23484)), TX(44))) {
(void)({ double t36736 = (num(get(i_19354, NM(64), SITE(23485))) - 45.0); f2112(Value(t36736), get(i_19354, NM(18), SITE(23486)), undefined, undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23487)), TX(45))) {
(void)({ double t36741 = (num(get(i_19354, NM(64), SITE(23488))) - 130.0); Value t36742 = get(i_19354, NM(18), SITE(23489)); f2112(Value(t36741), t36742, (equal(get(st4_17717, NM(843), SITE(23496)), TX(649)) ? add(({ const Value t36737 = Value((num(get(i_19354, NM(11), SITE(23490))) / 1609.0)); ({ const Value t36738[] = {Value(1.0)}; invoke(t36737, NM(157), SITE(23491), t36738, uint32_t(1)); }); }), TX(1815)) : (less(get(i_19354, NM(11), SITE(23495)), Value(950.0), 1) ? add(({ const Value t36739 = Value((num(get(i_19354, NM(11), SITE(23492))) / 1000.0)); ({ const Value t36740[] = {Value(1.0)}; invoke(t36739, NM(157), SITE(23493), t36740, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(get(i_19354, NM(11), SITE(23494))) / 10.0)) * 10.0)), TX(1741)))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23497)), TX(18))) {
for (Walk t36743(listed({Value(1000.0), Value(300.0)})); t36743.next();) { Value e_19402 = t36743.now();
{
double X_19403 = (({ Value t36744 = get(i_19354, NM(64), SITE(23498)); (num(t36744) - num(get(G.STOP_553, NM(80), SITE(23499)))); }) - num(e_19402));
if (!f2108(Value(X_19403), 90.0, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
continue;
}
Value q2_19404 = f2109(Value(X_19403), L2_17771, hot4_19355); Value t_19405 = (equal(e_19402, Value(1000.0)) ? (equal(get(st4_17717, NM(843), SITE(23500)), TX(649)) ? TX(1823) : TX(1824)) : (equal(get(st4_17717, NM(843), SITE(23501)), TX(649)) ? TX(1825) : TX(1826))); const Value t36749 = listOf(({ Value t36748 = ({ const Value t36745[] = {({ const Value t36746[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_19404}; call(G.mixc_1468, undefined, t36746, uint32_t(3)); })}; call(G.css_1467, undefined, t36745, uint32_t(1)); }); f2105(Value(X_19403), z_19357, Value(1.6), Value((US2_19356 ? 66.0 : 56.0)), Value((US2_19356 ? 26.0 : 17.0)), t36748, ({ const Value t36747[] = {G.WHITE8_1543, Value((0.7 * num(q2_19404)))}; call(G.css_1467, undefined, t36747, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19406 = element(t36749, 0.0); Value y_19407 = element(t36749, 1.0);
if (US2_19356) {
{
(void)({ double t36751 = (num(y_19407) - 1.0); f2110(TX(1827), x_19406, Value(t36751), ({ const Value t36750[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36750, uint32_t(2)); }), 10.5, MISSING, c2_17714); });
(void)({ Value t36753 = add(y_19407, Value(9.5)); f2110(t_19405, x_19406, t36753, ({ const Value t36752[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36752, uint32_t(2)); }), 9.5, MISSING, c2_17714); });
}
} else {
{
(void)({ double t36755 = (num(x_19406) - 20.0); Value t36756 = add(y_19407, Value(4.8)); f2110(TX(1430), Value(t36755), t36756, ({ const Value t36754[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36754, uint32_t(2)); }), 13.0, 700.0, c2_17714); });
(void)f2113((num(x_19406) - 6.0), y_19407, q2_19404, c2_17714);
(void)({ Value t36758 = add(x_19406, Value(14.0)); Value t36759 = add(y_19407, Value(4.0)); f2110(t_19405, t36758, t36759, ({ const Value t36757[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36757, uint32_t(2)); }), 10.0, MISSING, c2_17714); });
}
}
(void)({ const double t36760 = 1.0; set(c2_17714->v, NM(163), Value(t36760), SITE(23502)); t36760; });
}
}
}
if ((((equal(get(i_19354, NM(9), SITE(23503)), TX(18)) || equal(get(i_19354, NM(9), SITE(23504)), TX(169))) && f2108(Value((num(get(i_19354, NM(64), SITE(23505))) - 20.0)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) && !truthy(get(element(RG_17728->v, get(({ const Value t36761 = world_17716; ({ const Value t36762[] = {get(i_19354, NM(64), SITE(23506))}; invoke(t36761, NM(66), SITE(23507), t36762, uint32_t(1)); }); }), NM(68), SITE(23508))), NM(109), SITE(23509))))) {
{
bool wide4_19408 = (US2_19356 && equal(get(i_19354, NM(9), SITE(23510)), TX(18))); const Value t36768 = listOf(({ double t36766 = (num(get(i_19354, NM(64), SITE(23511))) - 20.0); Value t36767 = ({ const Value t36763[] = {({ const Value t36764[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2109(get(i_19354, NM(64), SITE(23512)), L2_17771, hot4_19355)}; call(G.mixc_1468, undefined, t36764, uint32_t(3)); })}; call(G.css_1467, undefined, t36763, uint32_t(1)); }); f2105(Value(t36766), z_19357, Value(1.5), Value((wide4_19408 ? 54.0 : 15.0)), Value(15.0), t36767, ({ const Value t36765[] = {G.WHITE8_1543, Value(0.7)}; call(G.css_1467, undefined, t36765, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19409 = element(t36768, 0.0); Value y_19410 = element(t36768, 1.0);
if (equal(get(i_19354, NM(9), SITE(23513)), TX(18))) {
(void)({ Value t36770 = add(y_19410, Value((wide4_19408 ? 3.8 : 4.6))); f2110((wide4_19408 ? TX(1827) : TX(1430)), x_19409, t36770, ({ const Value t36769[] = {G.WHITE8_1543, Value(0.95)}; call(G.css_1467, undefined, t36769, uint32_t(2)); }), (wide4_19408 ? 10.5 : 13.0), MISSING, c2_17714); });
} else {
{
(void)({ Value t36773 = c2_17714->v; ({ const Value t36772 = ({ const Value t36771[] = {G.WHITE8_1543, Value(0.95)}; call(G.css_1467, undefined, t36771, uint32_t(2)); }); set(t36773, NM(140), t36772, SITE(23514)); t36772; }); });
(void)({ const double t36774 = 1.1; set(c2_17714->v, NM(144), Value(t36774), SITE(23515)); t36774; });
(void)({ const Value t36775 = c2_17714->v; invoke(t36775, NM(141), SITE(23516), nullptr, uint32_t(0)); });
(void)({ const Value t36776 = c2_17714->v; ({ const Value t36777[] = {Value((num(x_19409) - 5.0)), add(y_19410, Value(3.5))}; invoke(t36776, NM(148), SITE(23517), t36777, uint32_t(2)); }); });
(void)({ const Value t36778 = c2_17714->v; ({ const Value t36779[] = {Value((num(x_19409) - 1.5)), Value((num(y_19410) - 2.5))}; invoke(t36778, NM(147), SITE(23518), t36779, uint32_t(2)); }); });
(void)({ const Value t36780 = c2_17714->v; ({ const Value t36781[] = {add(x_19409, Value(1.0)), add(y_19410, Value(1.0))}; invoke(t36780, NM(147), SITE(23519), t36781, uint32_t(2)); }); });
(void)({ const Value t36782 = c2_17714->v; ({ const Value t36783[] = {add(x_19409, Value(2.8)), Value((num(y_19410) - 1.0))}; invoke(t36782, NM(147), SITE(23520), t36783, uint32_t(2)); }); });
(void)({ const Value t36784 = c2_17714->v; ({ const Value t36785[] = {add(x_19409, Value(5.4)), add(y_19410, Value(3.5))}; invoke(t36784, NM(147), SITE(23521), t36785, uint32_t(2)); }); });
(void)({ const Value t36786 = c2_17714->v; invoke(t36786, NM(145), SITE(23522), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36787 = 1.0; set(c2_17714->v, NM(163), Value(t36787), SITE(23523)); t36787; });
}
}
return undefined;
}
Value w2107(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17717 = c.fn->held_()[10]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2107(c[0], c[1], world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, L2_17771, c2_17714, near13_17854, board9_17944, st4_17717, PY_17751, line8_17807, pale2_17806, smear_17812, RG_17728, land_17732, carX_17745, s2_17737, yh_17747, H0_17744)); }
// plate5 55097
Value f2112(Value X_19391, Value a2_19392, Value b_19393, Value col_19394, Value ink_19395, Box* c2_17714, Box* board9_17944, Value z_19357, bool US2_19356, Box* L2_17771, Box* PX_17750, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Value hot4_19355, Box* PY_17751, Value world_17716, Box* smear_17812, Box* line8_17807, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (!f2108(X_19391, 90.0, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
return undefined;
}
Value q2_19396 = f2109(X_19391, L2_17771, hot4_19355);
(void)({ Value t36802 = c2_17714->v; ({ const Value t36801 = ({ const Value t36800[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t36800, uint32_t(2)); }); set(t36802, NM(48), t36801, SITE(23533)); t36801; }); });
double W8_19397 = (({ Value t36807 = get(({ const Value t36803 = c2_17714->v; ({ const Value t36804[] = {a2_19392}; invoke(t36803, NM(50), SITE(23534), t36804, uint32_t(1)); }); }), NM(51), SITE(23535)); Jmax(num(t36807), (truthy(b_19393) ? (num(get(({ const Value t36805 = c2_17714->v; ({ const Value t36806[] = {b_19393}; invoke(t36805, NM(50), SITE(23536), t36806, uint32_t(1)); }); }), NM(51), SITE(23537))) * 0.92) : 0.0)); }) + 14.0); double H6_19398 = (truthy(b_19393) ? 30.0 : 18.0); const Value t36816 = listOf(({ Value t36815 = ({ const Value t36808[] = {(US2_19356 ? ({ const Value t36809[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_19396}; call(G.mixc_1468, undefined, t36809, uint32_t(3)); }) : (truthy(col_19394) ? ({ const Value t36810[] = {({ const Value t36811[] = {col_19394, G.BLACK7_1546, Value(0.8)}; call(G.mixc_1468, undefined, t36811, uint32_t(3)); }), col_19394, q2_19396}; call(G.mixc_1468, undefined, t36810, uint32_t(3)); }) : ({ const Value t36812[] = {get(L2_17771->v, NM(63), SITE(23538)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1468, undefined, t36812, uint32_t(3)); })))}; call(G.css_1467, undefined, t36808, uint32_t(1)); }); f2105(X_19391, z_19357, Value(1.7), Value(W8_19397), Value(H6_19398), t36815, ({ const Value t36813[] = {({ const Value t36814 = ink_19395; truthy(t36814) ? t36814 : G.WHITE8_1543; }), Value(((truthy(ink_19395) ? 0.8 : 0.55) * num(q2_19396)))}; call(G.css_1467, undefined, t36813, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19399 = element(t36816, 0.0); Value y_19400 = element(t36816, 1.0);
(void)({ Value t36819 = (truthy(b_19393) ? Value((num(y_19400) - 2.0)) : add(y_19400, Value(4.0))); f2110(a2_19392, x_19399, t36819, ({ const Value t36817[] = {({ const Value t36818 = ink_19395; truthy(t36818) ? t36818 : G.WHITE8_1543; }), q2_19396}; call(G.css_1467, undefined, t36817, uint32_t(2)); }), 12.0, MISSING, c2_17714); });
if (truthy(b_19393)) {
(void)({ Value t36822 = add(y_19400, Value(11.0)); f2110(b_19393, x_19399, t36822, ({ const Value t36820[] = {({ const Value t36821[] = {get(G.C_113, NM(59), SITE(23539))}; call(G.hex3_1466, undefined, t36821, uint32_t(1)); }), q2_19396}; call(G.css_1467, undefined, t36820, uint32_t(2)); }), 11.0, 500.0, c2_17714); });
}
(void)({ const double t36823 = 1.0; set(c2_17714->v, NM(163), Value(t36823), SITE(23540)); t36823; });
return undefined;
}
// function 55189
Value w2118(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19439 = c[0]; Value i_19440 = c[1]; 
return (truthy(i_19440) ? ({ const Value t36923 = c2_17714->v; ({ Arr* t36924 = array(1); spread(t36924, q2_19439); const Value t36924r = invoke(t36923, NM(147), SITE(23603), t36924->a, uint32_t(t36924->n)); keep(t36924); t36924r; }); }) : ({ const Value t36925 = c2_17714->v; ({ Arr* t36926 = array(1); spread(t36926, q2_19439); const Value t36926r = invoke(t36925, NM(148), SITE(23604), t36926->a, uint32_t(t36926->n)); keep(t36926); t36926r; }); }));
}
// function 55258
Value w2123(const Call& c) { (void)c;   Box* o_19473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19474 = c.fn->held_()[1]; const Value H6_19475 = c.fn->held_()[2]; const Value beam2_19476 = c.fn->held_()[3]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17716 = c.fn->held_()[6]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17715 = c.fn->held_()[31]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17717 = c.fn->held_()[34]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2124(o_19473->v, z_19474, H6_19475, beam2_19476, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, c2_17714, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
// function 55293
Value w2133(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19478 = c.fn->held_()[1]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_19515 = c[0]; 
return f2154(X_19515, z_19478, carX_17745, s2_17737, f3_17735, dz_17727);
}
// curb2 55419
Value f2141(Value rested_17907, Box* X02_17846, Box* X12_17847, Box* near13_17854, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* line8_17807, Box* c2_17714, Value box10_17715, Box* glare_17786, Box* land_17732, Box* white2_17765, Box* here3_17742, Box* bare6_17762, Box* autumn2_17761, Box* sunEl_17754, Box* doy_17760, Box* rests_17718, Box* airy2_17809, Box* tone3_17811, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Box* carX_17745, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* right_17749, Value st4_17717, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* snowy7_17800, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
for (Walk t37244(({ double t37245 = (num(X02_17846->v) - 20.0); f2029(Value(t37245), add(X12_17847->v, Value(20.0)), Value(1.0), land_17732, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760); })); t37244.next();) { Value q2_19555 = t37244.now();
if (truthy(({ const bool t37247 = ({ Value t37246 = get(q2_19555, NM(833), SITE(23814)); equal(t37246, get(G.BAY_832, NM(1442), SITE(23815))); }); !t37247 ? Value(t37247) : f2248(get(q2_19555, NM(64), SITE(23816)), near13_17854); }))) {
(void)f2034(({ Obj* t37248 = object(2); copyInto(t37248, q2_19555); t37248->put(NM(88), Value(({ Value t37249 = f2198(get(q2_19555, NM(64), SITE(23817)), world_17716); (num(t37249) - num(get(G.BAY_832, NM(1442), SITE(23818)))); }))); Value{t37248}; }), rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
for (Walk t37250(near13_17854->v); t37250.next();) { Value t_19556 = t37250.now();
if ((equal(get(t_19556, NM(9), SITE(23819)), TX(40)) && !truthy(get(t_19556, NM(74), SITE(23820))))) {
{ Box* X_19557 = box(Value((std::ceil((({ Value t37253 = ({ const Value t37252[] = {t_19556, near13_17854->v, Value(20.0)}; call(G.begins_214, undefined, t37252, uint32_t(3)); }); Jmax(num(t37253), (num(X02_17846->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t37251 = false;; t37251 = true) { if (t37251) { X_19557 = box(X_19557->v); (void)(X_19557->v = add(X_19557->v, Value(70.0)));
 } if (!({ Value t37255 = X_19557->v; less(t37255, Value(({ double t37254 = (num(get(t_19556, NM(65), SITE(23821))) - 20.0); Jmin(t37254, num(add(X12_17847->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t37256 = near13_17854->v; ({ const Value t37257[] = {Value(function(w2142, "", 1, {Value(reinterpret_cast<uint64_t>(X_19557), 0)}, 2))}; invoke(t37256, NM(8), SITE(23822), t37257, uint32_t(1)); }); }))) {
continue;
}
double z_19558 = (num(f2198(X_19557->v, world_17716)) - 1.3); double m3_19559 = (num(f3_17735->v) / num(add(Value(z_19558), dz_17727->v))); double soft9_19560 = ((num(smear_17812->v) * m3_19559) * 0.35); double q2_19561 = (1.0 / (1.0 + (soft9_19560 / 14.0))); Value x_19562 = f2154(X_19557->v, Value(z_19558), carX_17745, s2_17737, f3_17735, dz_17727); double y_19563 = f2155(({ const Value t37258 = world_17716; ({ const Value t37259[] = {X_19557->v}; invoke(t37258, NM(344), SITE(23823), t37259, uint32_t(1)); }); }), Value(z_19558), yh_17747, H0_17744, f3_17735, dz_17727); double top2_19564 = (y_19563 - (8.0 * m3_19559)); Value on13_19565 = ({ const Value t37260[] = {L2_17771->v, ({ const Value t37261[] = {get(world_17716, NM(86), SITE(23824)), Value(1400.0), Value(Jround((num(X_19557->v) / 35.0)))}; call(G.hash_29, undefined, t37261, uint32_t(3)); })}; call(G.street_1506, undefined, t37260, uint32_t(2)); });
(void)({ Value t37265 = c2_17714->v; ({ const Value t37264 = ({ const Value t37262[] = {({ const Value t37263[] = {line8_17807->v, G.WHITE8_1543, Value(0.1)}; call(G.mixc_1468, undefined, t37263, uint32_t(3)); }), Value((0.85 * q2_19561))}; call(G.css_1467, undefined, t37262, uint32_t(2)); }); set(t37265, NM(140), t37264, SITE(23825)); t37264; }); });
(void)({ const double t37266 = (Jmax(1.5, (0.13 * m3_19559)) + (soft9_19560 * 0.3)); set(c2_17714->v, NM(144), Value(t37266), SITE(23826)); t37266; });
(void)({ const Value t37267 = c2_17714->v; invoke(t37267, NM(141), SITE(23827), nullptr, uint32_t(0)); });
(void)({ const Value t37268 = c2_17714->v; ({ const Value t37269[] = {x_19562, Value(y_19563)}; invoke(t37268, NM(148), SITE(23828), t37269, uint32_t(2)); }); });
(void)({ const Value t37270 = c2_17714->v; ({ const Value t37271[] = {x_19562, Value((top2_19564 + 1.0))}; invoke(t37270, NM(147), SITE(23829), t37271, uint32_t(2)); }); });
(void)({ const Value t37272 = c2_17714->v; invoke(t37272, NM(145), SITE(23830), nullptr, uint32_t(0)); });
if ((top2_19564 < (num(get(box10_17715, NM(33), SITE(23831))) - 4.0))) {
continue;
}
(void)({ Value t37278 = c2_17714->v; ({ const Value t37277 = ({ const Value t37273[] = {({ const Value t37274[] = {line8_17807->v, ({ const Value t37275[] = {G.WARM7_1542, G.WHITE8_1543, Value(0.35)}; call(G.mixc_1468, undefined, t37275, uint32_t(3)); }), on13_19565}; call(G.mixc_1468, undefined, t37274, uint32_t(3)); }), ({ const Value t37276[] = {Value(q2_19561), Value((0.45 + (0.55 * q2_19561))), on13_19565}; call(G.mix_26, undefined, t37276, uint32_t(3)); })}; call(G.css_1467, undefined, t37273, uint32_t(2)); }); set(t37278, NM(49), t37277, SITE(23832)); t37277; }); });
(void)({ const Value t37279 = c2_17714->v; ({ const Value t37280[] = {Value(((num(x_19562) - (0.7 * m3_19559)) - (soft9_19560 / 2.0))), Value(top2_19564), Value(((1.4 * m3_19559) + soft9_19560)), Value(2.8)}; invoke(t37279, NM(243), SITE(23833), t37280, uint32_t(4)); }); });
if (less(on13_19565, Value(0.01), 1)) {
(void)({ Value t37282 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t37283 = G.WARM7_1542; f1913(t37282, x_19562, top2_19564, (7.0 * m3_19559), t37283, (({ double t37281 = (0.6 * num(on13_19565)); (t37281 * (0.12 + (0.88 * num(glare_17786->v)))); }) * q2_19561)); });
}
}
} }
}
}
return undefined;
}
// function 55871
Value w2277(const Call& c) { (void)c;     Value q2_20303 = c[0]; 
return get(q2_20303, NM(18), SITE(24654));
}
// dumps 60837
Value f2401(Value K_21160, Value n3_21161, Value z_21162, Value i0_21163, Value N8_21164, Value x02_21165, Value dx_21166) { Globals& G = *now_; 
const Value t40207 = K_21160; needObject(t40207); Value c2_21167 = get(t40207, NM(110), SITE(25739)); Value css11_21168 = get(t40207, NM(198), SITE(25740)); Value L2_21169 = get(t40207, NM(154), SITE(25741)); Value mixc14_21170 = get(t40207, NM(199), SITE(25742)); Value sd_21171 = get(get(K_21160, NM(101), SITE(25743)), NM(86), SITE(25744)); double G15_21172 = (num(z_21162) * 1.3); double m3_21173 = ({ Value t40208 = get(K_21160, NM(166), SITE(25745)); (num(t40208) / num(add(z_21162, get(K_21160, NM(257), SITE(25746))))); }); Value on13_21174 = ({ const Value t40209[] = {K_21160, TX(1889)}; call(G.share_1794, undefined, t40209, uint32_t(2)); });
{ Box* g_21175 = box(Value((std::floor(((num(i0_21163) * num(dx_21166)) / G15_21172)) - 1.0)));
for (bool t40210 = false;; t40210 = true) { if (t40210) { g_21175 = box(g_21175->v); (g_21175->v = Value((num(g_21175->v) + 1.0)));
 } if (!({ Value t40211 = g_21175->v; less(t40211, Value(std::ceil(((num(add(i0_21163, N8_21164)) * num(dx_21166)) / G15_21172))), 2); })) break;
{
double X_21177 = (num(({ Value t40212 = add(g_21175->v, Value(0.3)); add(t40212, Value((0.4 * num(f2402(1.0, sd_21171, g_21175, n3_21161))))); })) * G15_21172);
if ((less(f2402(0.0, sd_21171, g_21175, n3_21161), Value(0.62), 1) || less(({ const Value t40213[] = {Value(X_21177)}; call(on13_21174, undefined, t40213, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_21178 = (num(z_21162) * (0.24 + (0.2 * num(f2402(2.0, sd_21171, g_21175, n3_21161))))); Value x_21179 = ({ const Value t40214 = K_21160; ({ const Value t40215[] = {Value(X_21177), z_21162}; invoke(t40214, NM(268), SITE(25747), t40215, uint32_t(2)); }); }); Value y_21180 = ({ const Value t40216 = K_21160; ({ const Value t40217[] = {({ const Value t40218 = get(K_21160, NM(63), SITE(25748)); ({ const Value t40219[] = {Value(X_21177), z_21162}; invoke(t40218, NM(6), SITE(25749), t40219, uint32_t(2)); }); }), z_21162}; invoke(t40216, NM(269), SITE(25750), t40217, uint32_t(2)); }); }); double h4_21181 = ({ double t40220 = (less(z_21162, Value(1000.0), 1) ? 66.0 : 34.0); (t40220 * (0.7 + (0.6 * num(f2402(3.0, sd_21171, g_21175, n3_21161))))); }); double k_21182 = 3.0; Value q2_21183 = ({ Value t40221 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t40221, double(i32((num(f2402(4.0, sd_21171, g_21175, n3_21161)) * 4.0)) | i32(0.0))); });
if ((({ Value t40222 = add(x_21179, Value((w_21178 * m3_21173))); less(t40222, get(get(K_21160, NM(212), SITE(25751)), NM(0), SITE(25752)), 0); }) || ({ double t40223 = (num(x_21179) - (w_21178 * m3_21173)); less(Value(t40223), get(K_21160, NM(272), SITE(25753)), 1); }))) {
continue;
}
{ Box* e_21185 = box(Value(0.0));
for (bool t40224 = false;; t40224 = true) { if (t40224) { e_21185 = box(e_21185->v); (e_21185->v = Value((num(e_21185->v) + 1.0)));
 } if (!less(e_21185->v, Value(k_21182), 0)) break;
{
double a2_21186 = (w_21178 * (1.0 - (0.16 * num(e_21185->v)))); double b0_21187 = ((h4_21181 * num(e_21185->v)) / k_21182); double b1_21188 = ((h4_21181 * num(add(e_21185->v, Value(1.0)))) / k_21182); double s2_21189 = ((b1_21188 - b0_21187) * 1.35);
(void)({ const Value t40225 = c2_21167; invoke(t40225, NM(141), SITE(25754), nullptr, uint32_t(0)); });
for (Walk t40226(listed({listed({Value(((-a2_21186) - (truthy(e_21185->v) ? 0.0 : 60.0))), Value((truthy(e_21185->v) ? b0_21187 : (-60.0)))}), listed({Value((-a2_21186)), Value(b0_21187)}), listed({Value(((-a2_21186) + s2_21189)), Value(b1_21188)}), listed({Value((a2_21186 - s2_21189)), Value(b1_21188)}), listed({Value(a2_21186), Value(b0_21187)}), listed({Value((a2_21186 + (truthy(e_21185->v) ? 0.0 : 60.0))), Value((truthy(e_21185->v) ? b0_21187 : (-60.0)))})})); t40226.next();) { const Value t40227 = listOf(t40226.now()); Value u_21191 = element(t40227, 0.0); Value v_21192 = element(t40227, 1.0);
(void)({ const Value t40228 = c2_21167; ({ const Value t40229[] = {add(x_21179, Value((num(u_21191) * m3_21173))), Value((num(y_21180) - (num(v_21192) * m3_21173)))}; invoke(t40228, NM(147), SITE(25755), t40229, uint32_t(2)); }); });
}
(void)({ const Value t40230 = c2_21167; invoke(t40230, NM(146), SITE(25756), nullptr, uint32_t(0)); });
Value col_21190 = ({ const Value t40231 = K_21160; ({ const Value t40232[] = {z_21162, ({ const Value t40233 = K_21160; ({ const Value t40234[] = {({ const Value t40235 = L2_21169; ({ const Value t40236[] = {({ const Value t40237 = q2_21183; ({ const Value t40238[] = {Value(function(w2403, "", 1, {Value(reinterpret_cast<uint64_t>(e_21185), 0)}, 2))}; invoke(t40237, NM(41), SITE(25757), t40238, uint32_t(1)); }); })}; invoke(t40235, NM(237), SITE(25758), t40236, uint32_t(1)); }); }), Value(0.7)}; invoke(t40233, NM(253), SITE(25759), t40234, uint32_t(2)); }); })}; invoke(t40231, NM(256), SITE(25760), t40232, uint32_t(2)); }); });
(void)({ const Value t40240 = ({ const Value t40239[] = {col_21190}; call(css11_21168, undefined, t40239, uint32_t(1)); }); set(c2_21167, NM(49), t40240, SITE(25761)); t40240; });
(void)({ const Value t40241 = c2_21167; invoke(t40241, NM(143), SITE(25762), nullptr, uint32_t(0)); });
(void)({ const Value t40242 = c2_21167; invoke(t40242, NM(141), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40243 = c2_21167; ({ const Value t40244[] = {add(x_21179, Value((((-a2_21186) + s2_21189) * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40243, NM(148), SITE(25764), t40244, uint32_t(2)); }); });
(void)({ const Value t40245 = c2_21167; ({ const Value t40246[] = {add(x_21179, Value(((a2_21186 - s2_21189) * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40245, NM(147), SITE(25765), t40246, uint32_t(2)); }); });
(void)({ const Value t40249 = ({ const Value t40247[] = {({ const Value t40248[] = {col_21190, get(L2_21169, NM(63), SITE(25766)), Value(0.4)}; call(mixc14_21170, undefined, t40248, uint32_t(3)); }), Value(0.7)}; call(css11_21168, undefined, t40247, uint32_t(2)); }); set(c2_21167, NM(140), t40249, SITE(25767)); t40249; });
(void)({ const double t40250 = 0.8; set(c2_21167, NM(144), Value(t40250), SITE(25768)); t40250; });
(void)({ const Value t40251 = c2_21167; invoke(t40251, NM(145), SITE(25769), nullptr, uint32_t(0)); });
if (((h4_21181 * m3_21173) > 24.0)) {
{
(void)({ const Value t40252 = c2_21167; invoke(t40252, NM(141), SITE(25770), nullptr, uint32_t(0)); });
{ double j_21194 = 0.0;
for (; (j_21194 < 9.0); (j_21194 = (j_21194 + 1.0))) {
{
double u_21195 = (((-a2_21186) + s2_21189) + (((num(({ double t40255 = j_21194; add(Value(t40255), ({ const Value t40254[] = {sd_21171, g_21175->v, Value(j_21194)}; call(G.hash_29, undefined, t40254, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_21186 - s2_21189)));
(void)({ const Value t40256 = c2_21167; ({ const Value t40257[] = {add(x_21179, Value((u_21195 * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40256, NM(148), SITE(25771), t40257, uint32_t(2)); }); });
(void)({ const Value t40258 = c2_21167; ({ const Value t40259[] = {add(x_21179, Value(((u_21195 + 4.0) * m3_21173))), Value((num(y_21180) - ((b0_21187 + 2.0) * m3_21173)))}; invoke(t40258, NM(147), SITE(25772), t40259, uint32_t(2)); }); });
}
} }
(void)({ const Value t40262 = ({ const Value t40260[] = {({ const Value t40261[] = {col_21190, get(L2_21169, NM(63), SITE(25773)), Value(0.45)}; call(mixc14_21170, undefined, t40261, uint32_t(3)); }), Value(0.3)}; call(css11_21168, undefined, t40260, uint32_t(2)); }); set(c2_21167, NM(140), t40262, SITE(25774)); t40262; });
(void)({ const Value t40263 = c2_21167; invoke(t40263, NM(145), SITE(25775), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r 61101
Value f2426(Value n3_21323, Value sd_21291, Value zr_21289, Box* g_21315) { Globals& G = *now_; 
return ({ const Value t40498[] = {sd_21291, add(add(Value(1840.0), n3_21323), zr_21289), g_21315->v}; call(G.hash_29, undefined, t40498, uint32_t(3)); });
}
Value w2426(const Call& c) { (void)c; const Value sd_21291 = c.fn->held_()[0]; const Value zr_21289 = c.fn->held_()[1]; Box* g_21315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2426(c[0], sd_21291, zr_21289, g_21315)); }
// podium 61116
Value f2430(Value K_21330, Value P14_21331, Value W8_21332, Value H6_21333, double s2_21334) { Globals& G = *now_; 
double k_21335 = Jmod(s2_21334, 5.0); Value wall4_21336 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_21335);
(void)({ const Value t40515 = P14_21331; ({ const Value t40516[] = {Value(0.0), Value((-8.0)), W8_21332, add(H6_21333, Value(8.0)), wall4_21336}; invoke(t40515, NM(212), SITE(25931), t40516, uint32_t(5)); }); });
if ((k_21335 == 0.0)) {
{
{ double a3_21339 = 2.0;
for (; ({ double t40518 = a3_21339; (t40518 < (num(W8_21332) - 1.0)); }); (void)(a3_21339 = (a3_21339 + 4.6))) {
{
(void)({ const Value t40519 = P14_21331; ({ const Value t40520[] = {Value(a3_21339), Value(0.0), Value(1.3), Value((num(H6_21333) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t40519, NM(212), SITE(25932), t40520, uint32_t(6)); }); });
(void)({ const Value t40521 = P14_21331; ({ const Value t40522[] = {Value((a3_21339 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_21333) - 2.6)), Value(0.2)}; invoke(t40521, NM(219), SITE(25933), t40522, uint32_t(5)); }); });
}
} }
(void)({ const Value t40523 = P14_21331; ({ const Value t40524[] = {Value((-1.0)), Value((num(H6_21333) - 2.6)), add(W8_21332, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40523, NM(212), SITE(25934), t40524, uint32_t(5)); }); });
(void)({ const Value t40525 = P14_21331; ({ const Value t40526[] = {listed({listed({Value((num(W8_21332) * 0.3)), H6_21333}), listed({Value((num(W8_21332) * 0.5)), add(H6_21333, Value(4.6))}), listed({Value((num(W8_21332) * 0.7)), H6_21333})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40525, NM(211), SITE(25935), t40526, uint32_t(2)); }); });
(void)({ const Value t40527 = P14_21331; ({ const Value t40528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_21333}), listed({W8_21332, H6_21333}), listed({W8_21332, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t40527, NM(220), SITE(25936), t40528, uint32_t(3)); }); });
}
} else {
if (((k_21335 == 1.0) || (k_21335 == 3.0))) {
(void)({ const Value t40529[] = {K_21330, P14_21331, Value(function(w2431, "", 2, {W8_21332, H6_21333, Value(s2_21334)}, 2))}; call(G.alive_1521, undefined, t40529, uint32_t(3)); });
} else {
{
(void)({ const Value t40530 = P14_21331; ({ const Value t40531[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_21332) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_21333) * 0.5)), Value(s2_21334), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40530, NM(222), SITE(25937), t40531, uint32_t(10)); }); });
(void)({ const Value t40532 = P14_21331; ({ const Value t40533[] = {Value((-0.6)), Value((num(H6_21333) - 1.4)), add(W8_21332, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t40532, NM(212), SITE(25938), t40533, uint32_t(5)); }); });
(void)({ const Value t40534[] = {K_21330, P14_21331, listed({listed({listed({Value(0.0), H6_21333}), listed({W8_21332, H6_21333})}), listed({listed({Value(0.0), Value((num(H6_21333) - 1.6))}), listed({W8_21332, Value((num(H6_21333) - 1.6))})})}), ({ Value t40535 = G.NEON2_1727; element(t40535, element(G.COLS2_1760, Jmod(s2_21334, 6.0))); })}; call(G.lightLine_1815, undefined, t40534, uint32_t(4)); });
}
}
}
double a2_21337 = (num(W8_21332) * 0.68); double w_21338 = (num(W8_21332) * 0.3);
(void)({ const Value t40536 = P14_21331; ({ const Value t40537[] = {Value(a2_21337), Value(4.6), Value(w_21338), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t40536, NM(212), SITE(25939), t40537, uint32_t(5)); }); });
for (Walk t40538(listed({Value(0.06), Value(0.94)})); t40538.next();) { Value u_21356 = t40538.now();
(void)({ const Value t40539 = P14_21331; ({ const Value t40540[] = {Value(((a2_21337 + (w_21338 * num(u_21356))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t40539, NM(212), SITE(25940), t40540, uint32_t(6)); }); });
}
if (less(get(get(K_21330, NM(154), SITE(25941)), NM(189), SITE(25942)), Value(0.02), 1)) {
(void)({ const Value t40541[] = {K_21330, P14_21331, Value(function(w2432, "", 2, {Value(a2_21337), Value(w_21338)}, 2))}; call(G.alive_1521, undefined, t40541, uint32_t(3)); });
}
return undefined;
}
// function 61153
Value w2433(const Call& c) { (void)c;   const double a2_21337 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]); const Value K2_21357 = c.fn->held_()[2];  Value e_21359 = c[0]; 
return listed({Value((a2_21337 + ((w_21338 * num(add(e_21359, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t40591 = (num(get(K2_21357, NM(105), SITE(25977))) * 2.2); (t40591 - (num(e_21359) * 0.9)); })))))});
}
// function 61201
Value w2438(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21365 = c.fn->held_()[0]; const Value d_21366 = c.fn->held_()[1];  Value P14_21367 = c[0]; Value r_21368 = c[1]; Value i_21369 = c[2]; Value X_21370 = c[3]; Value Q_21371 = c[4]; Value K2_21372 = c[5]; Value on13_21373 = c[6]; 
Value k_21374 = ({ const Value t40612[] = {K2_21372, i_21369}; call(G.kindOf3_1832, undefined, t40612, uint32_t(2)); }); Value C4_21375 = ({ Value t40614 = G.NEON2_1727; element(t40614, ({ Value t40613 = G.COLS2_1760; element(t40613, Jmod((Jmod(num(i_21369), 6.0) + 6.0), 6.0)); })); }); Value D9_21376 = ({ Value t40616 = G.NEON2_1727; element(t40616, ({ Value t40615 = G.COLS2_1760; element(t40615, Jmod((Jmod(((num(i_21369) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_21377 = ({ const Value t40617[] = {K2_21372}; call(G.near5_1728, undefined, t40617, uint32_t(1)); });
if (less(k_21374, Value(0.24), 0)) {
{
double w_21378 = 21.0; double h4_21379 = 5.2; Value q2_21380 = ({ Value t40619 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t40619, double(i32((num(({ const Value t40618[] = {Value(1.0)}; call(r_21368, undefined, t40618, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t40620 = P14_21367; ({ const Value t40621[] = {Value(0.0), Value(0.0), Value(w_21378), Value(h4_21379), q2_21380}; invoke(t40620, NM(212), SITE(25993), t40621, uint32_t(5)); }); });
{ double e_21381 = 0.0;
for (; (e_21381 < 3.0); (e_21381 = (e_21381 + 1.0))) {
{
double a2_21382 = (0.5 + (e_21381 * 7.0)); Value n3_21383 = ({ Value t40624 = G.SMALL2_1827; element(t40624, Jmod((Jmod(({ double t40623 = (num(i_21369) * 3.0); (t40623 + e_21381); }), 10.0) + 10.0), 10.0)); }); Value cc_21384 = ({ Value t40626 = G.NEON2_1727; element(t40626, ({ Value t40625 = G.COLS2_1760; element(t40625, Jmod((Jmod(num(add(i_21369, Value(e_21381))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t40627 = P14_21367; ({ const Value t40628[] = {Value(a2_21382), Value(0.5), Value(5.9), Value(2.4), ({ const Value t40629 = K2_21372; ({ const Value t40630[] = {({ const Value t40631 = K2_21372; ({ const Value t40632[] = {({ const Value t40633 = L2_21365; ({ const Value t40634[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t40633, NM(237), SITE(25994), t40634, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t40635 = L2_21365; ({ const Value t40636[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40635, NM(81), SITE(25995), t40636, uint32_t(4)); }); }))))}; invoke(t40631, NM(199), SITE(25996), t40632, uint32_t(3)); }); })}; invoke(t40629, NM(198), SITE(25997), t40630, uint32_t(1)); }); })}; invoke(t40627, NM(212), SITE(25998), t40628, uint32_t(5)); }); });
(void)({ const Value t40637[] = {K2_21372, P14_21367, Value(a2_21382), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(34), {n3_21383, Value(({ double t40638 = (num(i_21369) * 3.0); (t40638 + e_21381); })), ({ const Value t40639 = L2_21365; ({ const Value t40640[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40639, NM(81), SITE(25999), t40640, uint32_t(4)); }); })})}; call(G.goods_5473, undefined, t40637, uint32_t(7)); });
(void)({ const Value t40641 = P14_21367; ({ const Value t40642[] = {listed({listed({listed({Value((a2_21382 + 2.0)), Value(0.5)}), listed({Value((a2_21382 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_21382 + 4.0)), Value(0.5)}), listed({Value((a2_21382 + 4.0)), Value(2.9)})})}), get(P14_21367, NM(205), SITE(26000)), Value(0.8)}; invoke(t40641, NM(213), SITE(26001), t40642, uint32_t(3)); }); });
(void)({ const Value t40643 = P14_21367; ({ const Value t40644[] = {Value((a2_21382 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t40643, NM(212), SITE(26002), t40644, uint32_t(5)); }); });
(void)({ const Value t40645[] = {K2_21372, Q_21371, n3_21383, Value((a2_21382 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_21383, SITE(26003)))))), cc_21384, ((e_21381 == 1.0) ? on13_21373 : Value(1.0))}; call(G.neonText_1733, undefined, t40645, uint32_t(8)); });
}
} }
(void)({ const Value t40646 = P14_21367; ({ const Value t40647[] = {Value((-0.2)), Value(h4_21379), Value((w_21378 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t40646, NM(212), SITE(26004), t40647, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.42), 0)) {
{
double h4_21385 = (11.0 + (3.0 * num(({ const Value t40648[] = {Value(2.0)}; call(r_21368, undefined, t40648, uint32_t(1)); })))); double w_21386 = 7.4; Value q2_21387 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t40649 = P14_21367; ({ const Value t40650[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_21385 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40649, NM(212), SITE(26005), t40650, uint32_t(5)); }); });
(void)({ const Value t40651 = P14_21367; ({ const Value t40652[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_21385 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40651, NM(212), SITE(26006), t40652, uint32_t(5)); }); });
(void)({ const Value t40653 = P14_21367; ({ const Value t40654[] = {Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4)), Value(w_21386), Value(6.4), q2_21387}; invoke(t40653, NM(212), SITE(26007), t40654, uint32_t(5)); }); });
Value n3_21388 = ({ const Value t40655[] = {i_21369}; call(G.signName_1830, undefined, t40655, uint32_t(1)); });
(void)({ const Value t40656[] = {K2_21372, Q_21371, n3_21388, Value(10.0), Value((h4_21385 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_21388, SITE(26008)))))), C4_21375, on13_21373}; call(G.neonText_1733, undefined, t40656, uint32_t(8)); });
(void)({ const Value t40657 = P14_21367; ({ const Value t40658[] = {Value(((10.0 - (w_21386 / 2.0)) + 0.4)), Value((h4_21385 - 5.9)), Value((w_21386 - 0.8)), Value(3.0), ({ const Value t40659 = K2_21372; ({ const Value t40660[] = {({ const Value t40661 = K2_21372; ({ const Value t40662[] = {({ const Value t40663 = L2_21365; ({ const Value t40664[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t40663, NM(237), SITE(26009), t40664, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_21366)))}; invoke(t40661, NM(199), SITE(26010), t40662, uint32_t(3)); }); })}; invoke(t40659, NM(198), SITE(26011), t40660, uint32_t(1)); }); })}; invoke(t40657, NM(212), SITE(26012), t40658, uint32_t(5)); }); });
(void)({ const Value t40665 = P14_21367; ({ const Value t40666[] = {({ Value t40668 = listed({TX(1907), TX(1908), TX(1909), TX(1910)}); element(t40668, double(i32((num(({ const Value t40667[] = {Value(3.0)}; call(r_21368, undefined, t40667, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21385 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t40665, NM(60), SITE(26013), t40666, uint32_t(5)); }); });
(void)({ const Value t40669 = P14_21367; ({ const Value t40670[] = {({ Value t40672 = listed({TX(1911), TX(1912), TX(1913), TX(1914)}); element(t40672, double(i32((num(({ const Value t40671[] = {Value(4.0)}; call(r_21368, undefined, t40671, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21385 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t40669, NM(60), SITE(26014), t40670, uint32_t(5)); }); });
(void)({ const Value t40673[] = {K2_21372, Q_21371, listed({listed({listed({Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4))}), listed({Value((10.0 - (w_21386 / 2.0))), Value(h4_21385)}), listed({Value((10.0 + (w_21386 / 2.0))), Value(h4_21385)}), listed({Value((10.0 + (w_21386 / 2.0))), Value((h4_21385 - 6.4))}), listed({Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4))})})}), D9_21376, Value(1.6)}; call(G.tube3_1732, undefined, t40673, uint32_t(5)); });
(void)({ const Value t40674[] = {K2_21372, P14_21367, Value(function(w2439, "", 2, {Value(w_21386), Value(h4_21385)}, 2))}; call(G.alive_1521, undefined, t40674, uint32_t(3)); });
(void)({ const Value t40675 = P14_21367; ({ const Value t40676[] = {Value(2.0), Value(0.0), Value(1.4), TX(79), Value(double(i32(num(i_21369)) & i32(3.0)))}; invoke(t40675, NM(229), SITE(26015), t40676, uint32_t(5)); }); });
(void)({ const Value t40677[] = {P14_21367, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40677, uint32_t(5)); });
(void)({ const Value t40678[] = {P14_21367, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_21369, Value(5.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40678, uint32_t(5)); });
}
} else {
if (less(k_21374, Value(0.56), 0)) {
{
(void)({ const Value t40679 = P14_21367; ({ const Value t40680[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40679, NM(212), SITE(26016), t40680, uint32_t(5)); }); });
(void)({ const Value t40681 = P14_21367; ({ const Value t40682[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t40683 = P14_21367; ({ const Value t40684[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40683, NM(217), SITE(26017), t40684, uint32_t(1)); }); })}; invoke(t40681, NM(211), SITE(26018), t40682, uint32_t(2)); }); });
(void)({ const Value t40685 = P14_21367; ({ const Value t40686[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40685, NM(211), SITE(26019), t40686, uint32_t(2)); }); });
(void)({ const Value t40687 = P14_21367; ({ const Value t40688[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40687, NM(212), SITE(26020), t40688, uint32_t(5)); }); });
(void)({ const Value t40689 = P14_21367; ({ const Value t40690[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t40691 = P14_21367; ({ const Value t40692[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40691, NM(217), SITE(26021), t40692, uint32_t(1)); }); })}; invoke(t40689, NM(211), SITE(26022), t40690, uint32_t(2)); }); });
(void)({ const Value t40693 = P14_21367; ({ const Value t40694[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t40693, NM(211), SITE(26023), t40694, uint32_t(2)); }); });
(void)({ const Value t40695 = P14_21367; ({ const Value t40696[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21369)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40695, NM(222), SITE(26024), t40696, uint32_t(10)); }); });
(void)({ const Value t40697 = P14_21367; ({ const Value t40698[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21369)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40697, NM(222), SITE(26025), t40698, uint32_t(10)); }); });
Value h4_21392 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t40699[] = {K2_21372, Q_21371, listed({h4_21392}), get(G.NEON2_1727, NM(786), SITE(26026)), Value(1.7)}; call(G.tube3_1732, undefined, t40699, uint32_t(5)); });
(void)({ const Value t40700 = P14_21367; ({ const Value t40701[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40700, NM(212), SITE(26027), t40701, uint32_t(5)); }); });
(void)({ const Value t40702 = P14_21367; ({ const Value t40703[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t40702, NM(212), SITE(26028), t40703, uint32_t(5)); }); });
(void)({ const Value t40704[] = {K2_21372, Q_21371, TX(1915), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1727, NM(786), SITE(26029)), on13_21373}; call(G.neonText_1733, undefined, t40704, uint32_t(8)); });
(void)({ const Value t40705 = P14_21367; ({ const Value t40706[] = {Value(15.0), Value(0.0), Value(1.1), TX(79), Value(1.0)}; invoke(t40705, NM(229), SITE(26030), t40706, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.7), 0)) {
{
double n3_21393 = 5.0; double h4_21394 = (2.9 * n3_21393);
{ double e_21395 = 0.0;
for (; (e_21395 < n3_21393); (e_21395 = (e_21395 + 1.0))) {
{
(void)({ const Value t40708 = P14_21367; ({ const Value t40709[] = {Value(1.0), Value((e_21395 * 2.9)), Value(21.0), Value(2.9), ({ const Value t40710 = K2_21372; ({ const Value t40711[] = {({ const Value t40712 = K2_21372; ({ const Value t40713[] = {({ const Value t40714 = L2_21365; ({ const Value t40715[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t40714, NM(237), SITE(26031), t40715, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t40716 = L2_21365; ({ const Value t40717[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t40716, NM(81), SITE(26032), t40717, uint32_t(4)); }); }))))}; invoke(t40712, NM(199), SITE(26033), t40713, uint32_t(3)); }); })}; invoke(t40710, NM(198), SITE(26034), t40711, uint32_t(1)); }); })}; invoke(t40708, NM(212), SITE(26035), t40709, uint32_t(5)); }); });
(void)({ const Value t40718 = P14_21367; ({ const Value t40719[] = {Value(0.8), Value(((e_21395 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t40718, NM(212), SITE(26036), t40719, uint32_t(5)); }); });
if (truthy(e_21395)) {
{
{ double q2_21396 = 0.0;
for (; (q2_21396 < 6.0); (q2_21396 = (q2_21396 + 1.0))) {
if (less(({ const Value t40721[] = {i_21369, Value(e_21395), Value(q2_21396)}; call(G.hash_29, undefined, t40721, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t40722 = P14_21367; ({ const Value t40723[] = {listed({listed({Value((2.0 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.1))})}), ({ Value t40725 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t40725, double(i32((num(({ const Value t40724[] = {i_21369, Value(e_21395), Value((q2_21396 + 9.0))}; call(G.hash_29, undefined, t40724, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t40722, NM(211), SITE(26037), t40723, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t40726 = P14_21367; ({ const Value t40727[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t40726, NM(212), SITE(26038), t40727, uint32_t(5)); }); });
(void)({ const Value t40728 = P14_21367; ({ const Value t40729[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_21394 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t40728, NM(212), SITE(26039), t40729, uint32_t(5)); }); });
(void)({ const Value t40730 = P14_21367; ({ const Value t40731[] = {Value(22.2), Value((h4_21394 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t40730, NM(212), SITE(26040), t40731, uint32_t(5)); }); });
(void)({ const Value t40732 = P14_21367; ({ const Value t40733[] = {TX(1430), Value(23.0), Value((h4_21394 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t40732, NM(60), SITE(26041), t40733, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.82), 0)) {
{
(void)({ const Value t40734 = P14_21367; ({ const Value t40735[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t40734, NM(212), SITE(26042), t40735, uint32_t(5)); }); });
(void)({ const Value t40736 = P14_21367; ({ const Value t40737[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t40738 = K2_21372; ({ const Value t40739[] = {({ const Value t40740 = K2_21372; ({ const Value t40741[] = {get(L2_21365, NM(246), SITE(26043)), ({ const Value t40742 = L2_21365; ({ const Value t40743[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t40742, NM(237), SITE(26044), t40743, uint32_t(1)); }); }), Value(0.6)}; invoke(t40740, NM(199), SITE(26045), t40741, uint32_t(3)); }); })}; invoke(t40738, NM(198), SITE(26046), t40739, uint32_t(1)); }); })}; invoke(t40736, NM(211), SITE(26047), t40737, uint32_t(2)); }); });
(void)({ const Value t40744[] = {K2_21372, P14_21367, Value(function(w2441, "", 2, {L2_21365, d_21366, i_21369}, 2))}; call(G.alive_1521, undefined, t40744, uint32_t(3)); });
(void)({ const Value t40745[] = {P14_21367, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40745, uint32_t(5)); });
(void)({ const Value t40746[] = {P14_21367, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21369, Value(3.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40746, uint32_t(5)); });
}
} else {
if (less(k_21374, Value(0.92), 0)) {
{
(void)({ const Value t40747 = P14_21367; ({ const Value t40748[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t40747, NM(212), SITE(26048), t40748, uint32_t(5)); }); });
{ double f3_21408 = 0.0;
for (; (f3_21408 < 2.0); (f3_21408 = (f3_21408 + 1.0))) {
{ double e_21409 = 0.0;
for (; (e_21409 < 5.0); (e_21409 = (e_21409 + 1.0))) {
{
(void)({ const Value t40751 = P14_21367; ({ const Value t40752[] = {Value((0.8 + (e_21409 * 3.9))), Value(((f3_21408 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t40753 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t40753, double(i32(num(i_21369)) & i32(1.0))); })}; invoke(t40751, NM(212), SITE(26049), t40752, uint32_t(5)); }); });
(void)({ const Value t40754 = P14_21367; ({ const Value t40755[] = {Value((2.2 + (e_21409 * 3.9))), Value(((f3_21408 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t40757 = ({ double t40756 = (double(i32(num(i_21369)) & i32(127.0)) * 9.0); (t40756 + (f3_21408 * 5.0)); }); (t40757 + e_21409); }))}; invoke(t40754, NM(222), SITE(26050), t40755, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t40758 = P14_21367; ({ const Value t40759[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t40758, NM(212), SITE(26051), t40759, uint32_t(5)); }); });
(void)({ const Value t40760 = P14_21367; ({ const Value t40761[] = {({ const Value t40762 = global(NM(136), SITE(26052)); ({ const Value t40763[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w2443, "", 2, {}, 2))}; invoke(t40762, NM(80), SITE(26053), t40763, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t40760, NM(213), SITE(26054), t40761, uint32_t(3)); }); });
(void)({ const Value t40764 = P14_21367; ({ const Value t40765[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t40764, NM(212), SITE(26055), t40765, uint32_t(5)); }); });
(void)({ const Value t40766 = P14_21367; ({ const Value t40767[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t40766, NM(212), SITE(26056), t40767, uint32_t(5)); }); });
(void)({ const Value t40768 = P14_21367; ({ const Value t40769[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t40768, NM(212), SITE(26057), t40769, uint32_t(5)); }); });
(void)({ const Value t40770[] = {K2_21372, Q_21371, TX(1870), Value(21.4), Value(8.6), Value(1.0), C4_21375, on13_21373}; call(G.neonText_1733, undefined, t40770, uint32_t(8)); });
(void)({ const Value t40771[] = {K2_21372, Q_21371, (less(({ const Value t40772[] = {Value(5.0)}; call(r_21368, undefined, t40772, uint32_t(1)); }), Value(0.5), 0) ? TX(1916) : TX(1917)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1727, NM(1079), SITE(26058))}; call(G.neonText_1733, undefined, t40771, uint32_t(7)); });
}
} else {
{
(void)({ const Value t40773 = P14_21367; ({ const Value t40774[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t40773, NM(212), SITE(26059), t40774, uint32_t(5)); }); });
{ double e_21412 = 0.0;
for (; (e_21412 < 5.0); (e_21412 = (e_21412 + 1.0))) {
(void)({ const Value t40776 = P14_21367; ({ const Value t40777[] = {Value((2.0 + (e_21412 * 4.4))), Value(0.2), Value(1.3), TX(79), Value(e_21412)}; invoke(t40776, NM(229), SITE(26060), t40777, uint32_t(5)); }); });
} }
(void)({ const Value t40778[] = {P14_21367, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40778, uint32_t(5)); });
(void)({ const Value t40779[] = {P14_21367, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_21369, Value(2.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40779, uint32_t(5)); });
(void)({ const Value t40780[] = {P14_21367, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21369, Value(7.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40780, uint32_t(5)); });
(void)({ const Value t40781 = P14_21367; ({ const Value t40782[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t40781, NM(212), SITE(26061), t40782, uint32_t(5)); }); });
(void)({ const Value t40783[] = {K2_21372, P14_21367, Value(function(w2444, "", 2, {i_21369}, 2))}; call(G.alive_1521, undefined, t40783, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// l 66686
Value f2522(double y_21910, double k_21911, double x_21905, double r_21906, Value s2_21907, Value P14_21903, Value wood4_21908) { Globals& G = *now_; 
Value t_21912 = Value(array());
{ double i_21913 = 0.0;
for (; (i_21913 <= 18.0); (i_21913 = (i_21913 + 1.0))) {
{
double u_21914 = (((i_21913 / 18.0) * 2.0) - 1.0); double a2_21915 = (x_21905 + (u_21914 * r_21906));
(void)({ const Value t41924 = t_21912; ({ const Value t41925[] = {listed({listed({Value((a2_21915 + (0.2 * (num(({ const Value t41926[] = {s2_21907, Value(i_21913), Value(k_21911)}; call(G.hash_29, undefined, t41926, uint32_t(3)); })) - 0.5)))), Value((y_21910 * (1.0 - (u_21914 * u_21914))))}), listed({Value((a2_21915 + (0.35 * (num(({ const Value t41927[] = {s2_21907, Value(i_21913), Value((k_21911 + 1.0))}; call(G.hash_29, undefined, t41927, uint32_t(3)); })) - 0.5)))), Value((((y_21910 * (1.0 - (u_21914 * u_21914))) + 1.0) + (0.4 * num(({ const Value t41928[] = {s2_21907, Value(i_21913), Value((k_21911 + 2.0))}; call(G.hash_29, undefined, t41928, uint32_t(3)); })))))})})}; invoke(t41924, NM(5), SITE(26764), t41925, uint32_t(1)); }); });
}
} }
(void)({ const Value t41929 = P14_21903; ({ const Value t41930[] = {t_21912, wood4_21908, Value(Jmax(1.0, (0.1 * num(get(P14_21903, NM(200), SITE(26765))))))}; invoke(t41929, NM(213), SITE(26766), t41930, uint32_t(3)); }); });
(void)({ const Value t41931 = P14_21903; ({ const Value t41932[] = {listed({listed({listed({Value((x_21905 - r_21906)), Value(0.7)}), listed({Value((x_21905 - (r_21906 * 0.5))), Value((0.7 + (y_21910 * 0.75)))}), listed({Value(x_21905), Value((0.7 + y_21910))}), listed({Value((x_21905 + (r_21906 * 0.5))), Value((0.7 + (y_21910 * 0.75)))}), listed({Value((x_21905 + r_21906)), Value(0.7)})})}), wood4_21908, Value(Jmax(1.0, (0.09 * num(get(P14_21903, NM(200), SITE(26767))))))}; invoke(t41931, NM(213), SITE(26768), t41932, uint32_t(3)); }); });
return undefined;
}
// tower3 69822
Value f2627(Value K_22705, Value x_22706, Value y_22707, double w_22708, Value h4_22709, Value o_22710) { Globals& G = *now_; 
const Value t43501 = K_22705; needObject(t43501); Value c2_22711 = get(t43501, NM(110), SITE(27776)); Value L2_22712 = get(t43501, NM(154), SITE(27777)); Value css11_22713 = get(t43501, NM(198), SITE(27778)); Value mixc14_22714 = get(t43501, NM(199), SITE(27779)); double air_22716 = ({ double t43505 = (num(({ const Value t43502 = K_22705; ({ const Value t43503[] = {get(o_22710, NM(88), SITE(27780))}; invoke(t43502, NM(264), SITE(27781), t43503, uint32_t(1)); }); })) * 0.82); (t43505 + (0.1 * num(({ const Value t43504[] = {get(o_22710, NM(88), SITE(27782)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t43504, uint32_t(3)); })))); }); double n3_22718 = (less(h4_22709, Value(26.0), 1) ? 26.0 : 16.0); Value l_22719 = Value(array()); Value sh3_22720 = ({ const Value t43506[] = {Value(2.2), Value(5.0), f2628(1.0, MISSING, o_22710)}; call(G.mix_26, undefined, t43506, uint32_t(3)); }); double lean5_22721 = ((num(f2628(2.0, MISSING, o_22710)) - 0.5) * 0.3); double step4_22722 = (less(f2628(3.0, MISSING, o_22710), Value(0.5), 0) ? (0.3 + (0.3 * num(f2628(4.0, MISSING, o_22710)))) : 0.0);
{ double i_22731 = 0.0;
for (; (i_22731 <= n3_22718); (i_22731 = (i_22731 + 1.0))) {
{
double a2_22732 = ((-1.0) + ((2.0 * i_22731) / n3_22718));
double v_22733 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22732), num(sh3_22720)))), 0.62);
if (truthy(({ const double t43508 = step4_22722; !truthy(t43508) ? Value(t43508) : Value(((a2_22732 * (less(f2628(5.0, MISSING, o_22710), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22733 = (v_22733 * (1.0 - step4_22722)));
}
(void)({ const Value t43509 = l_22719; ({ const Value t43510[] = {listed({add(x_22706, Value((((a2_22732 + ((lean5_22721 * v_22733) * 0.5)) * w_22708) / 2.0))), Value(({ double t43512 = (num(y_22707) - ({ double t43511 = (num(h4_22709) * v_22733); (t43511 * (1.0 + (0.07 * (num(f2628(10.0, i_22731, o_22710)) - 0.5)))); })); (t43512 - (truthy(double(i32(i_22731) & i32(1.0))) ? Jmin(1.8, (num(h4_22709) * 0.03)) : 0.0)); }))})}; invoke(t43509, NM(5), SITE(27783), t43510, uint32_t(1)); }); });
}
} }

(void)f2630(c2_22711, l_22719);
Value leaf4_22724 = f2629(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc14_22714, L2_22712, air_22716);
(void)({ const Value t43514 = ({ const Value t43513[] = {leaf4_22724}; call(css11_22713, undefined, t43513, uint32_t(1)); }); set(c2_22711, NM(49), t43514, SITE(27784)); t43514; });
(void)({ const Value t43515 = c2_22711; invoke(t43515, NM(143), SITE(27785), nullptr, uint32_t(0)); });
if (less(h4_22709, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t43516 = c2_22711; invoke(t43516, NM(54), SITE(27786), nullptr, uint32_t(0)); });
(void)f2630(c2_22711, l_22719);
(void)({ const Value t43517 = c2_22711; invoke(t43517, NM(262), SITE(27787), nullptr, uint32_t(0)); });
(void)({ const Value t43518 = c2_22711; invoke(t43518, NM(141), SITE(27788), nullptr, uint32_t(0)); });
Value m3_22725 = ({ const Value t43519[] = {Value(Jround((w_22708 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t43519, uint32_t(3)); });
{ double i_22736 = 0.0;
for (; less(Value(i_22736), m3_22725, 0); (i_22736 = (i_22736 + 1.0))) {
{
double a2_22737 = ((-0.86) + ((1.72 * ({ double t43521 = (i_22736 + 0.5); (t43521 + (0.5 * (num(f2628(20.0, i_22736, o_22710)) - 0.5))); })) / num(m3_22725))); double top2_22738 = ((0.8 - ((0.34 * a2_22737) * a2_22737)) - (0.22 * num(f2628(21.0, i_22736, o_22710)))); double bot_22739 = (0.1 + (0.3 * num(f2628(22.0, i_22736, o_22710)))); double b_22740 = (w_22708 * (0.045 + (0.05 * num(f2628(23.0, i_22736, o_22710))))); Value X_22741 = add(x_22706, Value((((a2_22737 + (lean5_22721 * 0.3)) * w_22708) / 2.0)));
if (less(f2628(24.0, i_22736, o_22710), Value(0.2), 0)) {
continue;
}
(void)({ const Value t43522 = c2_22711; ({ const Value t43523[] = {Value((num(X_22741) - (b_22740 * 0.7))), Value((num(y_22707) - (num(h4_22709) * top2_22738)))}; invoke(t43522, NM(148), SITE(27789), t43523, uint32_t(2)); }); });
(void)({ const Value t43524 = c2_22711; ({ const Value t43525[] = {add(X_22741, Value((b_22740 * 0.4))), Value((num(y_22707) - (num(h4_22709) * (top2_22738 + 0.06))))}; invoke(t43524, NM(147), SITE(27790), t43525, uint32_t(2)); }); });
(void)({ const Value t43526 = c2_22711; ({ const Value t43527[] = {add(X_22741, Value(b_22740)), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43528[] = {Value(top2_22738), Value(bot_22739), Value(0.35)}; call(G.mix_26, undefined, t43528, uint32_t(3)); })))))}; invoke(t43526, NM(147), SITE(27791), t43527, uint32_t(2)); }); });
(void)({ const Value t43529 = c2_22711; ({ const Value t43530[] = {add(X_22741, Value((b_22740 * 0.7))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43531[] = {Value(top2_22738), Value(bot_22739), Value(0.6)}; call(G.mix_26, undefined, t43531, uint32_t(3)); })))))}; invoke(t43529, NM(147), SITE(27792), t43530, uint32_t(2)); }); });
(void)({ const Value t43532 = c2_22711; ({ const Value t43533[] = {add(X_22741, Value((b_22740 * 0.9))), Value((num(y_22707) - (num(h4_22709) * bot_22739)))}; invoke(t43532, NM(147), SITE(27793), t43533, uint32_t(2)); }); });
(void)({ const Value t43534 = c2_22711; ({ const Value t43535[] = {Value((num(X_22741) - (b_22740 * 0.5))), Value((num(y_22707) - (num(h4_22709) * (bot_22739 - 0.03))))}; invoke(t43534, NM(147), SITE(27794), t43535, uint32_t(2)); }); });
(void)({ const Value t43536 = c2_22711; ({ const Value t43537[] = {Value((num(X_22741) - (b_22740 * 1.1))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43538[] = {Value(top2_22738), Value(bot_22739), Value(0.7)}; call(G.mix_26, undefined, t43538, uint32_t(3)); })))))}; invoke(t43536, NM(147), SITE(27795), t43537, uint32_t(2)); }); });
(void)({ const Value t43539 = c2_22711; ({ const Value t43540[] = {Value((num(X_22741) - (b_22740 * 0.5))), Value((num(y_22707) - (num(h4_22709) * num(({ const Value t43541[] = {Value(top2_22738), Value(bot_22739), Value(0.3)}; call(G.mix_26, undefined, t43541, uint32_t(3)); })))))}; invoke(t43539, NM(147), SITE(27796), t43540, uint32_t(2)); }); });
(void)({ const Value t43542 = c2_22711; invoke(t43542, NM(146), SITE(27797), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43544 = ({ const Value t43543[] = {f2629(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc14_22714, L2_22712, air_22716), Value(0.92)}; call(css11_22713, undefined, t43543, uint32_t(2)); }); set(c2_22711, NM(49), t43544, SITE(27798)); t43544; });
(void)({ const Value t43545 = c2_22711; invoke(t43545, NM(143), SITE(27799), nullptr, uint32_t(0)); });
if (less(h4_22709, Value(16.0), 1)) {
{
(void)({ const Value t43547 = ({ const Value t43546[] = {f2629(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc14_22714, L2_22712, air_22716), Value(0.5)}; call(css11_22713, undefined, t43546, uint32_t(2)); }); set(c2_22711, NM(140), t43547, SITE(27800)); t43547; });
(void)({ const double t43548 = 0.7; set(c2_22711, NM(144), Value(t43548), SITE(27801)); t43548; });
(void)({ const Value t43549 = c2_22711; invoke(t43549, NM(145), SITE(27802), nullptr, uint32_t(0)); });
}
}
if (less(h4_22709, Value(16.0), 1)) {
{
(void)({ const Value t43550 = c2_22711; invoke(t43550, NM(141), SITE(27803), nullptr, uint32_t(0)); });
{ double i_22742 = 0.0;
for (; ({ double t43552 = i_22742; (t43552 < (num(m3_22725) * 3.0)); }); (i_22742 = (i_22742 + 1.0))) {
{
Value X_22743 = add(x_22706, Value(((((-0.9) + (1.8 * num(f2628(30.0, i_22742, o_22710)))) * w_22708) / 2.0))); double y02_22744 = (num(y_22707) - (num(h4_22709) * (0.2 + (0.55 * num(f2628(31.0, i_22742, o_22710))))));
(void)({ const Value t43553 = c2_22711; ({ const Value t43554[] = {X_22743, Value(y02_22744)}; invoke(t43553, NM(148), SITE(27804), t43554, uint32_t(2)); }); });
(void)({ const Value t43555 = c2_22711; ({ const Value t43556[] = {add(X_22743, Value(((num(f2628(32.0, i_22742, o_22710)) - 0.5) * 2.0))), Value((y02_22744 + (num(h4_22709) * (0.08 + (0.16 * num(f2628(33.0, i_22742, o_22710)))))))}; invoke(t43555, NM(147), SITE(27805), t43556, uint32_t(2)); }); });
}
} }
(void)({ const Value t43558 = ({ const Value t43557[] = {f2629(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc14_22714, L2_22712, air_22716), Value(0.45)}; call(css11_22713, undefined, t43557, uint32_t(2)); }); set(c2_22711, NM(140), t43558, SITE(27806)); t43558; });
(void)({ const double t43559 = 0.8; set(c2_22711, NM(144), Value(t43559), SITE(27807)); t43559; });
(void)({ const Value t43560 = c2_22711; invoke(t43560, NM(145), SITE(27808), nullptr, uint32_t(0)); });
}
}
Value d_22726 = get(o_22710, NM(230), SITE(27809)); double hard_22727 = ({ double t43561 = (0.2 + (0.5 * num(get(L2_22712, NM(230), SITE(27810))))); (t43561 * (0.35 + (0.65 * num(get(L2_22712, NM(231), SITE(27811)))))); });
(void)({ const Value t43562 = c2_22711; invoke(t43562, NM(141), SITE(27812), nullptr, uint32_t(0)); });
(void)({ const Value t43563 = c2_22711; ({ const Value t43564[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.02))), Value((num(y_22707) - (num(h4_22709) * 1.1)))}; invoke(t43563, NM(148), SITE(27813), t43564, uint32_t(2)); }); });
(void)({ const Value t43565 = c2_22711; ({ const Value t43566[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.1))), Value((num(y_22707) - (num(h4_22709) * 0.6)))}; invoke(t43565, NM(147), SITE(27814), t43566, uint32_t(2)); }); });
(void)({ const Value t43567 = c2_22711; ({ const Value t43568[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.04))), Value((num(y_22707) - (num(h4_22709) * 0.3)))}; invoke(t43567, NM(147), SITE(27815), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = c2_22711; ({ const Value t43570[] = {Value((num(x_22706) - ((num(d_22726) * w_22708) * 0.12))), add(y_22707, Value(2.0))}; invoke(t43569, NM(147), SITE(27816), t43570, uint32_t(2)); }); });
(void)({ const Value t43571 = c2_22711; ({ const Value t43572[] = {Value((num(x_22706) - (num(d_22726) * w_22708))), add(y_22707, Value(2.0))}; invoke(t43571, NM(147), SITE(27817), t43572, uint32_t(2)); }); });
(void)({ const Value t43573 = c2_22711; ({ const Value t43574[] = {Value((num(x_22706) - (num(d_22726) * w_22708))), Value((num(y_22707) - (num(h4_22709) * 1.1)))}; invoke(t43573, NM(147), SITE(27818), t43574, uint32_t(2)); }); });
(void)({ const Value t43575 = c2_22711; invoke(t43575, NM(146), SITE(27819), nullptr, uint32_t(0)); });
(void)({ const Value t43578 = ({ const Value t43576[] = {({ const Value t43577[] = {f2629(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc14_22714, L2_22712, air_22716), get(L2_22712, NM(63), SITE(27820)), Value(0.2)}; call(mixc14_22714, undefined, t43577, uint32_t(3)); }), Value(hard_22727)}; call(css11_22713, undefined, t43576, uint32_t(2)); }); set(c2_22711, NM(49), t43578, SITE(27821)); t43578; });
(void)({ const Value t43579 = c2_22711; invoke(t43579, NM(143), SITE(27822), nullptr, uint32_t(0)); });
(void)({ const Value t43580 = c2_22711; invoke(t43580, NM(141), SITE(27823), nullptr, uint32_t(0)); });
{ double i_22745 = 0.0;
for (; (i_22745 <= 12.0); (i_22745 = (i_22745 + 1.0))) {
(void)({ const Value t43582 = c2_22711; ({ const Value t43583[] = {Value(({ double t43584 = (num(x_22706) - (w_22708 * 0.6)); (t43584 + (((w_22708 * 1.2) * i_22745) / 12.0)); })), Value((num(y_22707) - (num(h4_22709) * (0.09 + (0.07 * num(f2628(40.0, i_22745, o_22710)))))))}; invoke(t43582, NM(147), SITE(27824), t43583, uint32_t(2)); }); });
} }
(void)({ const Value t43585 = c2_22711; ({ const Value t43586[] = {add(x_22706, Value(w_22708)), add(y_22707, Value(3.0))}; invoke(t43585, NM(147), SITE(27825), t43586, uint32_t(2)); }); });
(void)({ const Value t43587 = c2_22711; ({ const Value t43588[] = {Value((num(x_22706) - w_22708)), add(y_22707, Value(3.0))}; invoke(t43587, NM(147), SITE(27826), t43588, uint32_t(2)); }); });
(void)({ const Value t43589 = c2_22711; invoke(t43589, NM(146), SITE(27827), nullptr, uint32_t(0)); });
(void)({ const Value t43591 = ({ const Value t43590[] = {f2629((truthy(get(o_22710, NM(439), SITE(27828))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc14_22714, L2_22712, air_22716)}; call(css11_22713, undefined, t43590, uint32_t(1)); }); set(c2_22711, NM(49), t43591, SITE(27829)); t43591; });
(void)({ const Value t43592 = c2_22711; invoke(t43592, NM(143), SITE(27830), nullptr, uint32_t(0)); });
(void)({ const Value t43593 = c2_22711; invoke(t43593, NM(61), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43594 = c2_22711; invoke(t43594, NM(141), SITE(27832), nullptr, uint32_t(0)); });
(void)({ const Value t43595 = l_22719; ({ const Value t43596[] = {Value(function(w2632, "", 2, {c2_22711}, 2))}; invoke(t43595, NM(12), SITE(27833), t43596, uint32_t(1)); }); });
(void)({ const Value t43599 = ({ const Value t43597[] = {({ const Value t43598[] = {get(K_22705, NM(204), SITE(27834)), get(L2_22712, NM(246), SITE(27835)), Value(air_22716)}; call(mixc14_22714, undefined, t43598, uint32_t(3)); }), Value(0.6)}; call(css11_22713, undefined, t43597, uint32_t(2)); }); set(c2_22711, NM(140), t43599, SITE(27836)); t43599; });
(void)({ const double t43600 = 0.9; set(c2_22711, NM(144), Value(t43600), SITE(27837)); t43600; });
(void)({ const Value t43601 = c2_22711; invoke(t43601, NM(145), SITE(27838), nullptr, uint32_t(0)); });
return undefined;
}
// plume 72119
Value f2696(Value K_23332) { Globals& G = *now_; 
const Value t44914 = K_23332; needObject(t44914); Value c2_23333 = get(t44914, NM(110), SITE(28598)); Value L2_23334 = get(t44914, NM(154), SITE(28599)); Value css11_23335 = get(t44914, NM(198), SITE(28600)); Value mixc14_23336 = get(t44914, NM(199), SITE(28601));
for (Walk t44915(({ const Value t44917[] = {get(get(K_23332, NM(101), SITE(28602)), NM(86), SITE(28603)), get(K_23332, NM(64), SITE(28604))}; call(G.cones_2158, undefined, t44917, uint32_t(2)); })); t44915.next();) { const Value t44916 = listOf(t44915.now()); Value cx_23337 = element(t44916, 0.0); Value H6_23338 = element(t44916, 1.0);
{
double on13_23339 = ({ Value t44922 = ({ const Value t44918 = get(K_23332, NM(101), SITE(28605)); ({ const Value t44919[] = {({ const Value t44920[] = {cx_23337, Value((num(get(K_23332, NM(64), SITE(28606))) - 9000.0)), add(get(K_23332, NM(64), SITE(28607)), Value(9000.0))}; call(G.clamp_25, undefined, t44920, uint32_t(3)); }), Value(function(w2697, "", 1, {}, 2))}; invoke(t44918, NM(274), SITE(28608), t44919, uint32_t(2)); }); }); (num(t44922) * num(({ const Value t44921[] = {Value(std::fabs((num(cx_23337) - num(get(K_23332, NM(64), SITE(28609)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t44921, uint32_t(3)); }))); }); Value x_23340 = ({ const Value t44923 = K_23332; ({ const Value t44924[] = {cx_23337, Value(G.PEAK2_2157)}; invoke(t44923, NM(268), SITE(28610), t44924, uint32_t(2)); }); }); double m3_23341 = ({ Value t44926 = get(K_23332, NM(166), SITE(28611)); (num(t44926) / num(({ double t44925 = G.PEAK2_2157; add(Value(t44925), get(K_23332, NM(257), SITE(28612))); }))); });
if ((((on13_23339 < 0.02) || less(x_23340, Value((num(get(get(K_23332, NM(212), SITE(28613)), NM(0), SITE(28614))) - 90.0)), 0)) || less(x_23340, add(get(K_23332, NM(272), SITE(28615)), Value(90.0)), 1))) {
continue;
}
Value y_23342 = ({ const Value t44927 = K_23332; ({ const Value t44928[] = {({ Value t44931 = ({ const Value t44929 = get(K_23332, NM(63), SITE(28616)); ({ const Value t44930[] = {cx_23337, Value(G.PEAK2_2157)}; invoke(t44929, NM(6), SITE(28617), t44930, uint32_t(2)); }); }); add(t44931, Value((num(H6_23338) * 0.03))); }), Value(G.PEAK2_2157)}; invoke(t44927, NM(269), SITE(28618), t44928, uint32_t(2)); }); }); double T4_23343 = (num(get(K_23332, NM(105), SITE(28619))) * 0.011); double burst_23344 = Jmod(num(({ Value t44933 = get(K_23332, NM(105), SITE(28620)); add(t44933, Value((977.0 * num(({ const Value t44932[] = {get(get(K_23332, NM(101), SITE(28621)), NM(86), SITE(28622)), Value(2305.0)}; call(G.hash_29, undefined, t44932, uint32_t(2)); }))))); })), 260.0); double k_23345 = ((burst_23344 < 26.0) ? std::sin(((burst_23344 / 26.0) * M_PI)) : 0.0);
{ double i_23347 = 0.0;
for (; (i_23347 < 17.0); (i_23347 = (i_23347 + 1.0))) {
{
double u_23348 = Jmod(((i_23347 / 17.0) + T4_23343), 1.0); double w_23349 = (2.0 * num(({ const Value t44935[] = {get(get(K_23332, NM(101), SITE(28623)), NM(86), SITE(28624)), Value(2302.0), Value(((u_23348 * 3.0) + (i_23347 * 0.7)))}; call(G.noise_30, undefined, t44935, uint32_t(3)); }))); double X_23350 = (((90.0 * w_23349) + ((1500.0 * u_23348) * u_23348)) * m3_23341); double Y_23351 = ((90.0 + ((1150.0 * Jpow(u_23348, 0.8)) * (1.0 + (0.3 * k_23345)))) * m3_23341); double R3_23352 = (((120.0 + (430.0 * u_23348)) * m3_23341) * (1.0 + (0.25 * k_23345)));
(void)({ Value t44940 = add(x_23340, Value(X_23350)); double t44941 = (num(y_23342) - Y_23351); Value t44942 = ({ const Value t44936[] = {({ const Value t44937[] = {get(L2_23334, NM(246), SITE(28625)), G.WHITE13_2144, Value((0.5 * num(get(L2_23334, NM(231), SITE(28626)))))}; call(mixc14_23336, undefined, t44937, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_23345) * (1.0 - u_23348))))}; call(mixc14_23336, undefined, t44936, uint32_t(3)); }); double t44943 = ({ double t44939 = (((on13_23339 * 0.8) * (1.0 - u_23348)) * num(({ const Value t44938[] = {Value(u_23348), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t44938, uint32_t(3)); }))); (t44939 * ((0.5 + (0.5 * num(get(L2_23334, NM(231), SITE(28627))))) + (0.4 * k_23345))); }); f55(c2_23333, t44940, Value(t44941), R3_23352, t44942, Value(t44943), Value(i_23347)); });
}
} }
if (less(get(L2_23334, NM(189), SITE(28628)), Value(0.01), 1)) {
{
(void)({ const Value t44944[] = {K_23332, x_23340, Value((num(y_23342) - (90.0 * m3_23341))), Value(((520.0 + (500.0 * k_23345)) * m3_23341)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t44945 = (on13_23339 * num(get(L2_23334, NM(189), SITE(28629)))); (t44945 * ((0.55 + (0.12 * std::sin((num(get(K_23332, NM(105), SITE(28630))) * 0.9)))) + (0.3 * k_23345))); }))}; call(G.glow2_2079, undefined, t44944, uint32_t(6)); });
if ((k_23345 > 0.02)) {
{
(void)({ const Value t44946 = c2_23333; invoke(t44946, NM(141), SITE(28631), nullptr, uint32_t(0)); });
{ double i_23353 = 0.0;
for (; (i_23353 < 18.0); (i_23353 = (i_23353 + 1.0))) {
{
const Value t44949 = listOf(({ Value t44948 = get(K_23332, NM(105), SITE(28632)); f48(t44948, Value(0.16), Value(i_23353), Value(23.0)); })); Value u_23354 = element(t44949, 0.0); Value r_23355 = element(t44949, 1.0); double a2_23356 = ((num(({ const Value t44950[] = {Value(1.0)}; call(r_23355, undefined, t44950, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_23357 = add(x_23340, Value((((a2_23356 * 520.0) * num(u_23354)) * m3_23341))); double py2_23358 = (num(y_23342) - ({ double t44953 = (({ double t44951 = (900.0 * num(u_23354)); (t44951 - ((1050.0 * num(u_23354)) * num(u_23354))); }) * m3_23341); (t44953 * (0.6 + (0.6 * num(({ const Value t44952[] = {Value(2.0)}; call(r_23355, undefined, t44952, uint32_t(1)); }))))); }));
(void)({ const Value t44954 = c2_23333; ({ const Value t44955[] = {px3_23357, Value(py2_23358), Value(1.3), Value(1.3)}; invoke(t44954, NM(235), SITE(28633), t44955, uint32_t(4)); }); });
}
} }
(void)({ const Value t44957 = ({ const Value t44956[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_23339 * k_23345) * num(get(L2_23334, NM(189), SITE(28634)))))}; call(css11_23335, undefined, t44956, uint32_t(2)); }); set(c2_23333, NM(49), t44957, SITE(28635)); t44957; });
(void)({ const Value t44958 = c2_23333; invoke(t44958, NM(143), SITE(28636), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// top2 72625
double f2740(Value X_23771, Value PY_23749, Value world_23747, double z_23753, double m3_23754) { Globals& G = *now_; 
return ({ Value t45954 = ({ const Value t45951[] = {({ const Value t45952 = world_23747; ({ const Value t45953[] = {X_23771}; invoke(t45952, NM(344), SITE(29150), t45953, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45951, uint32_t(2)); }); (num(t45954) - (G.DECK_2170 * m3_23754)); });
}
// function 72665
Value w2742(const Call& c) { (void)c;   const Value c2_23744 = c.fn->held_()[0]; const Value PX_23748 = c.fn->held_()[1]; const double z_23753 = num(c.fn->held_()[2]); const double m3_23754 = num(c.fn->held_()[3]); const Value PY_23749 = c.fn->held_()[4]; const Value world_23747 = c.fn->held_()[5];  Value X_23793 = c[0]; Value i_23794 = c[1]; 
return ({ const Value t45959 = c2_23744; const Value t45960 = element(t45959, (truthy(i_23794) ? TX(89) : TX(90))); ({ const Value t45961[] = {({ const Value t45962[] = {X_23793, Value(z_23753)}; call(PX_23748, undefined, t45962, uint32_t(2)); }), Value((f2740(X_23793, PY_23749, world_23747, z_23753, m3_23754) + (0.35 * m3_23754)))}; call(t45960, t45959, t45961, uint32_t(2)); }); });
}
// function 74229
Value w2785(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_24168 = c.fn->held_()[0]; const Value draw4_24149 = c.fn->held_()[1]; const Value r_24171 = c.fn->held_()[2]; Box* i_24169 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G15_24148 = num(c.fn->held_()[4]); const double X_24170 = num(c.fn->held_()[5]);  Value K2_24177 = c[0]; Value P14_24178 = c[1]; 
(void)({ const double t46680 = 0.9; set(get(K2_24177, NM(110), SITE(29544)), NM(144), Value(t46680), SITE(29545)); t46680; });
(void)({ const Value t46681 = ink_24168; set(get(K2_24177, NM(110), SITE(29546)), NM(140), t46681, SITE(29547)); t46681; });
(void)({ const Value t46682[] = {K2_24177, P14_24178, r_24171, ({ const Value t46683[] = {K2_24177}; call(G.near6_2075, undefined, t46683, uint32_t(1)); }), i_24169->v, Value(G15_24148), Value(X_24170)}; call(draw4_24149, undefined, t46682, uint32_t(7)); });
return undefined;
}
// shoals 78116
Value f2800(Value K_24260) { Globals& G = *now_; 
const Value t46929 = K_24260; needObject(t46929); Value c2_24261 = get(t46929, NM(110), SITE(29656)); Value css11_24262 = get(t46929, NM(198), SITE(29657)); Value mixc14_24263 = get(t46929, NM(199), SITE(29658)); Value L2_24264 = get(t46929, NM(154), SITE(29659)); Value PX_24265 = get(t46929, NM(268), SITE(29660)); Value PY_24266 = get(t46929, NM(269), SITE(29661)); Value f3_24267 = get(t46929, NM(166), SITE(29662)); Value dz_24268 = get(t46929, NM(257), SITE(29663)); Value box10_24269 = get(t46929, NM(212), SITE(29664)); Value right_24270 = get(t46929, NM(272), SITE(29665)); Value sd_24271 = get(get(K_24260, NM(101), SITE(29666)), NM(86), SITE(29667));
if (less(get(L2_24264, NM(231), SITE(29668)), Value(0.02), 0)) {
return undefined;
}
Value pale2_24272 = ({ const Value t46930[] = {({ const Value t46931 = L2_24264; ({ const Value t46932[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t46931, NM(237), SITE(29669), t46932, uint32_t(1)); }); }), get(L2_24264, NM(246), SITE(29670)), Value(0.25)}; call(mixc14_24263, undefined, t46930, uint32_t(3)); }); Value dark4_24273 = ({ const Value t46933[] = {({ const Value t46934 = L2_24264; ({ const Value t46935[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t46934, NM(237), SITE(29671), t46935, uint32_t(1)); }); }), get(L2_24264, NM(63), SITE(29672)), Value(0.2)}; call(mixc14_24263, undefined, t46933, uint32_t(3)); });
{ Box* e_24274 = box(Value(0.0));
for (bool t46936 = false;; t46936 = true) { if (t46936) { e_24274 = box(e_24274->v); (e_24274->v = Value((num(e_24274->v) + 1.0)));
 } if (!less(e_24274->v, Value(7.0), 0)) break;
{
double z_24275 = (150.0 * Jpow(1.42, num(e_24274->v))); double G15_24276 = (z_24275 * 0.95); double m3_24277 = (num(f3_24267) / num(add(Value(z_24275), dz_24268))); Value y_24278 = ({ const Value t46937[] = {Value(0.0), Value(z_24275)}; call(PY_24266, undefined, t46937, uint32_t(2)); });
if ((less(y_24278, get(K_24260, NM(266), SITE(29673)), 1) || less(y_24278, add(get(K_24260, NM(587), SITE(29674)), Value(2.0)), 0))) {
continue;
}
{ Box* i_24279 = box(Value(std::floor((((({ Value t46940 = get(box10_24269, NM(0), SITE(29675)); (num(t46940) - num(({ const Value t46939[] = {Value(0.0), Value(z_24275)}; call(PX_24265, undefined, t46939, uint32_t(2)); }))); }) / m3_24277) - G15_24276) / G15_24276))));
for (bool t46938 = false;; t46938 = true) { if (t46938) { i_24279 = box(i_24279->v); (i_24279->v = Value((num(i_24279->v) + 1.0)));
 } if (!({ Value t46942 = i_24279->v; less(t46942, Value(((((num(right_24270) - num(({ const Value t46941[] = {Value(0.0), Value(z_24275)}; call(PX_24265, undefined, t46941, uint32_t(2)); }))) / m3_24277) + G15_24276) / G15_24276)), 2); })) break;
{

if (less(f2801(0.0, sd_24271, e_24274, i_24279), Value(0.62), 1)) {
continue;
}
double X_24281 = (num(({ Value t46943 = i_24279->v; add(t46943, f2801(1.0, sd_24271, e_24274, i_24279)); })) * G15_24276); double a2_24282 = ({ double t46947 = ({ double t46946 = ({ Value t46944 = get(L2_24264, NM(231), SITE(29676)); (num(t46944) * (less(f2801(2.0, sd_24271, e_24274, i_24279), Value(0.55), 0) ? 0.3 : 0.26)); }); (t46946 * num(({ const Value t46945[] = {K_24260, Value(X_24281), TX(192)}; call(G.share3_2340, undefined, t46945, uint32_t(3)); }))); }); (t46947 * (1.0 - (0.5 * num(get(get(K_24260, NM(102), SITE(29677)), NM(171), SITE(29678)))))); });
if ((a2_24282 < 0.02)) {
continue;
}
Value x_24283 = ({ const Value t46948[] = {Value(X_24281), Value(z_24275)}; call(PX_24265, undefined, t46948, uint32_t(2)); }); double w_24284 = ((G15_24276 * m3_24277) * (0.3 + (0.4 * num(f2801(3.0, sd_24271, e_24274, i_24279))))); double h4_24285 = Jmax(1.0, ({ double t46950 = (num(({ const Value t46949[] = {Value(0.0), Value((z_24275 * 0.86))}; call(PY_24266, undefined, t46949, uint32_t(2)); })) - num(y_24278)); (t46950 * (0.5 + (0.7 * num(f2801(4.0, sd_24271, e_24274, i_24279))))); }));
(void)({ const Value t46952 = ({ const Value t46951[] = {(less(f2801(2.0, sd_24271, e_24274, i_24279), Value(0.55), 0) ? pale2_24272 : dark4_24273), Value(a2_24282)}; call(css11_24262, undefined, t46951, uint32_t(2)); }); set(c2_24261, NM(49), t46952, SITE(29679)); t46952; });
(void)({ const Value t46953 = c2_24261; invoke(t46953, NM(141), SITE(29680), nullptr, uint32_t(0)); });
(void)({ const Value t46954 = c2_24261; ({ const Value t46955[] = {x_24283, y_24278, Value(w_24284), Value(h4_24285), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t46954, NM(142), SITE(29681), t46955, uint32_t(7)); }); });
(void)({ const Value t46956 = c2_24261; ({ const Value t46957[] = {add(x_24283, Value((w_24284 * (0.5 - num(f2801(5.0, sd_24271, e_24274, i_24279)))))), add(y_24278, Value((h4_24285 * 0.5))), Value((w_24284 * 0.7)), Value((h4_24285 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t46956, NM(142), SITE(29682), t46957, uint32_t(7)); }); });
(void)({ const Value t46958 = c2_24261; invoke(t46958, NM(143), SITE(29683), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 78206
Value w2806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24324 = c.fn->held_()[0]; const Value css11_24325 = c.fn->held_()[1]; const Value mixc14_24326 = c.fn->held_()[2];  Value l_24370 = c[0]; Value k_24371 = c[1]; 
if (!truthy(lengthOf(l_24370, SITE(29773)))) {
return undefined;
}
(void)({ const Value t47097 = c2_24324; invoke(t47097, NM(141), SITE(29774), nullptr, uint32_t(0)); });
{ double e_24372 = 0.0;
for (; ({ double t47099 = e_24372; less(Value(t47099), lengthOf(l_24370, SITE(29775)), 0); }); (void)(e_24372 = (e_24372 + 2.0))) {
(void)({ const Value t47100 = c2_24324; ({ const Value t47101[] = {element(l_24370, e_24372), element(l_24370, (e_24372 + 1.0)), Value(1.1), Value(1.1)}; invoke(t47100, NM(235), SITE(29776), t47101, uint32_t(4)); }); });
} }
(void)({ const Value t47104 = ({ const Value t47102[] = {({ const Value t47103[] = {G.WARM14_2305, G.WHITE15_2304, Value(0.2)}; call(mixc14_24326, undefined, t47103, uint32_t(3)); }), Value(((0.85 * num(add(k_24371, Value(1.0)))) / 3.0))}; call(css11_24325, undefined, t47102, uint32_t(2)); }); set(c2_24324, NM(49), t47104, SITE(29777)); t47104; });
(void)({ const Value t47105 = c2_24324; invoke(t47105, NM(143), SITE(29778), nullptr, uint32_t(0)); });
return undefined;
}
// function 83815
Value w2913(const Call& c) { (void)c;   const Value id_25391 = c.fn->held_()[0];  Value q2_25392 = c[0]; 
return Value(equal(get(q2_25392, NM(1), SITE(31259)), id_25391));
}
// who 85372
Value w2940(const Call& c) { (void)c;   const Value K_25573 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]); const Value Q_25574 = c.fn->held_()[3]; const Value i_25580 = c.fn->held_()[4];  Value k_25591 = c[0]; Value x_25592 = c[1]; Value t49858 = c[2]; if (t49858.undef()) t49858 = Value(object()); Value o_25593 = t49858; Value t49859 = c[3]; if (t49859.undef()) t49859 = Value(0.0); Value up6_25594 = t49859; Value t49860 = c[4]; if (t49860.undef()) t49860 = Value(0.0); Value dz_25595 = t49860; 
Value q2_25596 = ({ Obj* t49861 = object(3); copyInto(t49861, f2976(Value(f2937(k_25591, Q_25574, i_25580)))); copyInto(t49861, o_25593); t49861->put(NM(1), Value(Jmod(f2937(k_25591, Q_25574, i_25580), 97.0))); Value{t49861}; });
if ((({ Value t49862 = get(o_25593, NM(117), SITE(31396)); equal(t49862, ({ 0.0; undefined; })); }) && less(get(q2_25596, NM(117), SITE(31397)), Value(0.8), 0))) {
(void)({ const double t49863 = 0.94; set(q2_25596, NM(117), Value(t49863), SITE(31398)); t49863; });
}
(void)({ Value t49865 = add(Value(X_25577), x_25592); double t49866 = (num(add(Value(z_25578), dz_25595)) - 0.15); f2979(K_25573, t49865, Value(t49866), q2_25596, (num(add(add(({ const Value t49864 = get(o_25593, NM(616), SITE(31399)); truthy(t49864) ? t49864 : Value(0.0); }), up6_25594), Value(0.3))) - 0.3)); });
return undefined;
}
// function 86072
Value w3013(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const Value busy3_26003 = c.fn->held_()[3]; const Value time_26001 = c.fn->held_()[4]; const Value r_26083 = c.fn->held_()[5]; const Value K_25996 = c.fn->held_()[6]; const Value seen2_26006 = c.fn->held_()[7]; const Value Q_25997 = c.fn->held_()[8];   
(void)f2997(TX(2112), Value(X_26084), Value(z_26086), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2604, seen2_26006, K_25996, Q_25997);
if (less(busy3_26003, Value(0.4), 1)) {
{ double e_26096 = 0.0;
for (; (e_26096 < 3.0); (e_26096 = (e_26096 + 1.0))) {
{
double u_26097 = (std::sin(({ double t50990 = (num(time_26001) * (0.5 + (0.2 * num(({ const Value t50989[] = {Value((6.0 + e_26096))}; call(r_26083, undefined, t50989, uint32_t(1)); }))))); (t50990 + (e_26096 * 2.0)); })) * 2.6);
(void)f2979(K_25996, Value((X_26084 + u_26097)), Value((z_26086 - 0.3)), ({ Obj* t50991 = object(7); copyInto(t50991, f2976(Value(std::floor((num(({ const Value t50992[] = {Value((9.0 + e_26096))}; call(r_26083, undefined, t50992, uint32_t(1)); })) * 1000000.0))))); t50991->put(NM(117), Value(0.62)); t50991->put(NM(311), Value((e_26096 == 1.0))); t50991->put(NM(93), Value(Jmod(({ double t50993 = (num(time_26001) * 6.0); (t50993 + e_26096); }), 10000.0))); t50991->put(NM(96), Value(((std::cos(({ double t50995 = (num(time_26001) * (0.5 + (0.2 * num(({ const Value t50994[] = {Value((6.0 + e_26096))}; call(r_26083, undefined, t50994, uint32_t(1)); }))))); (t50995 + (e_26096 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t50991->put(NM(127), Value(0.0)); t50991->put(NM(1), Value(e_26096)); Value{t50991}; }), MISSING);
}
} }
}
return undefined;
}
// front6 86969
bool f3110(Value p_26707, Value K_26678, double Zc_26689, Value G15_26688) { 
return (({ double t52693 = ({ double t52690 = ({ Value t52688 = element(p_26707, 3.0); (num(t52688) * ({ Value t52687 = get(K_26678, NM(64), SITE(33133)); (num(t52687) - num(element(p_26707, 0.0))); })); }); (t52690 + ({ Value t52689 = element(p_26707, 4.0); (num(t52689) * (Zc_26689 - num(element(p_26707, 1.0)))); })); }); (t52693 + ({ Value t52692 = element(p_26707, 5.0); (num(t52692) * ({ double t52691 = (num(get(K_26678, NM(588), SITE(33134))) - num(G15_26688)); (t52691 - num(element(p_26707, 2.0))); })); })); }) > 0.0);
}
// bent 87151
Value f3144(double v_26858, double d_26859, double g_26860) { Globals& G = *now_; if (missing(g_26860)) g_26860 = 0.0; 
Value sun_26861 = ({ const Value t52854[] = {Value((-5.2)), ({ const Value t52855[] = {Value(2.4), Value(17.0), Value(g_26860)}; call(G.mix_26, undefined, t52855, uint32_t(3)); }), Value(d_26859)}; call(G.mix_26, undefined, t52854, uint32_t(3)); });
return made(SHAPE(492), {Value(function(w3145, "before", 1, {sun_26861, Value(v_26858)}, 2)), Value(function(w3146, "after", 2, {Value(v_26858), Value(d_26859)}, 0))});
}
// at14 87316
Value f3161(double y02_26969, double wide4_26970, double a3_26971, Value col_26972, double streak2_26973, double v_26960, double u_26959, Box* R3_26962, Box* G15_26963, Box* B12_26964) { Globals& G = *now_; 
double q2_26974 = ((v_26960 - y02_26969) / wide4_26970);
double k_26975 = ((a3_26971 * std::exp(((-q2_26974) * q2_26974))) * (1.0 + (streak2_26973 * num(({ const Value t53089[] = {Value(77.0), Value(3.0), Value((q2_26974 * 3.1)), Value((u_26959 * 1.3))}; call(G.noise_30, undefined, t53089, uint32_t(4)); })))));
(void)(R3_26962->v = ({ Value t53090 = R3_26962->v; add(t53090, Value((num(element(col_26972, 0.0)) * k_26975))); }));
(void)(G15_26963->v = ({ Value t53091 = G15_26963->v; add(t53091, Value((num(element(col_26972, 1.0)) * k_26975))); }));
(void)(B12_26964->v = ({ Value t53092 = B12_26964->v; add(t53092, Value((num(element(col_26972, 2.0)) * k_26975))); }));
return undefined;
}
// lockWalls 87830
Value f3174(Value K_27149) { Globals& G = *now_; 
for (Walk t53365(({ const Value t53366[] = {K_27149}; call(G.seen_2656, undefined, t53366, uint32_t(1)); })); t53365.next();) { Value q2_27150 = t53365.now();
{
Value S37_27151 = ({ const Value t53367[] = {get(K_27149, NM(101), SITE(33617)), q2_27150}; call(G.lockState_2492, undefined, t53367, uint32_t(2)); }); const Value t53368 = K_27149; needObject(t53368); Value c2_27152 = get(t53368, NM(110), SITE(33618)); Value f3_27153 = get(t53368, NM(166), SITE(33619)); Value dz_27154 = get(t53368, NM(257), SITE(33620)); Value PX_27155 = get(t53368, NM(268), SITE(33621)); Value PY_27156 = get(t53368, NM(269), SITE(33622)); Value world_27157 = get(t53368, NM(101), SITE(33623)); double m1_27158 = (num(f3_27153) / num(add(G.Z1_2643, dz_27154))); double m0_27159 = (num(f3_27153) / num(add(G.Z0_2642, dz_27154))); double a2_27161 = ({ Value t53369 = get(q2_27150, NM(75), SITE(33624)); Jmax(num(t53369), (num(get(K_27149, NM(99), SITE(33625))) - 14.0)); }); double b_27162 = ({ Value t53370 = get(q2_27150, NM(76), SITE(33626)); Jmin(num(t53370), num(add(get(K_27149, NM(100), SITE(33627)), Value(14.0)))); }); bool stone2_27163 = !equal(get(q2_27150, NM(9), SITE(33628)), TX(1400)); Value cold3_27164 = ({ const Value t53371[] = {Value(0.0)}; call(G.tone_2653, undefined, t53371, uint32_t(1)); });
if (!stone2_27163) {
(void)f3180(K_27149, q2_27150, a2_27161, b_27162);
} else {
(void)f3183(K_27149, q2_27150, a2_27161, b_27162);
}
{ double i_27166 = 0.0;
for (; ({ double t53373 = i_27166; less(Value(t53373), get(q2_27150, NM(1565), SITE(33629)), 0); }); (i_27166 = (i_27166 + 1.0))) {
{
Value x02_27167 = ({ Value t53374 = get(q2_27150, NM(1564), SITE(33630)); element(t53374, i_27166); }); Value x12_27168 = ({ Value t53375 = get(q2_27150, NM(1564), SITE(33631)); element(t53375, (i_27166 + 1.0)); });
if ((less(x12_27168, Value(a2_27161), 0) || less(x02_27167, Value(b_27162), 1))) {
continue;
}
Value p_27169 = ({ Value t53376 = get(S37_27151, NM(584), SITE(33632)); element(t53376, i_27166); }); Value T4_27170 = (truthy(get(q2_27150, NM(91), SITE(33633))) ? ({ const Value t53377[] = {p_27169}; call(G.tone_2653, undefined, t53377, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_27171 = Jround(({ double t53378 = (num(x12_27168) - num(x02_27167)); (t53378 / G.P12_2650); })); double W8_27172 = ((num(x12_27168) - num(x02_27167)) / n3_27171); Value u_27173 = ({ const Value t53379[] = {q2_27150, Value(i_27166)}; call(G.role_2654, undefined, t53379, uint32_t(2)); });
{ double j_27180 = 0.0;
for (; (j_27180 < n3_27171); (j_27180 = (j_27180 + 1.0))) {
{
Value X_27181 = add(x02_27167, Value(((j_27180 + 0.5) * W8_27172))); Value k_27182 = ({ const Value t53381[] = {q2_27150, Value(i_27166), Value(j_27180)}; call(G.panelAt_2665, undefined, t53381, uint32_t(3)); }); double sd_27183 = (equal(k_27182, TX(2152)) ? i_27166 : ({ double t53388 = Jmod(num(({ Value t53384 = ({ Value t53383 = ({ const Value t53382[] = {q2_27150}; call(G.sum2_2666, undefined, t53382, uint32_t(1)); }); add(t53383, Value((i_27166 * 5.0))); }); add(t53384, Value(j_27180)); })), 8.0); (t53388 + (!equal(k_27182, TX(2151)) ? 0.0 : (equal(({ Value t53386; t53386 = ({ const Value t53387 = get(q2_27150, NM(1563), SITE(33635)); if (t53387.none()) goto L53385; get(t53387, NM(9), SITE(33636)); }); L53385: t53386; }), TX(1766)) ? 8.0 : (less(get(q2_27150, NM(91), SITE(33634)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_27181, Value(7.0)), Value(a2_27161), 0) || ((num(X_27181) - 7.0) > b_27162))) {
continue;
}
Value x_27184 = ({ const Value t53389[] = {X_27181, G.Z1_2643}; call(PX_27155, undefined, t53389, uint32_t(2)); }); Value y_27185 = ({ const Value t53390[] = {f3175(X_27181, world_27157), G.Z1_2643}; call(PY_27156, undefined, t53390, uint32_t(2)); });
(void)({ const Value t53391[] = {K_27149, glue({TX(2153), k_27182, TX(477), Value(sd_27183)}), Value(12.02), Value(0.0), Value(G.H3_2644), x_27184, y_27185, Value(((m1_27158 * W8_27172) / 12.0)), Value(function(w3176, "", 1, {k_27182, Value(sd_27183)}, 2)), Value(0.3)}; call(G.lay_5860, undefined, t53391, uint32_t(10)); });
(void)f3177(K_27149, q2_27150, S37_27151, Value(i_27166), k_27182, X_27181, x_27184, y_27185, ((m1_27158 * W8_27172) / 12.0), p_27169, T4_27170);
}
} }
double l_27174 = Jmax(num(x02_27167), a2_27161); double r_27175 = Jmin(num(x12_27168), b_27162); double beat3_27176 = ((std::fabs(num(({ Value t53392 = get(S37_27151, NM(766), SITE(33638)); element(t53392, i_27166); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_27149, NM(105), SITE(33637))) * 7.0)))) : 0.0);
(void)({ const Value t53393 = c2_27152; invoke(t53393, NM(141), SITE(33639), nullptr, uint32_t(0)); });
(void)({ const Value t53394 = c2_27152; ({ const Value t53395[] = {({ const Value t53396[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53396, uint32_t(2)); }), ({ const Value t53397[] = {({ Value t53398 = f3175(Value(l_27174), world_27157); add(t53398, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53397, uint32_t(2)); })}; invoke(t53394, NM(148), SITE(33640), t53395, uint32_t(2)); }); });
(void)({ const Value t53399 = c2_27152; ({ const Value t53400[] = {({ const Value t53401[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53401, uint32_t(2)); }), ({ const Value t53402[] = {({ Value t53403 = f3175(Value(r_27175), world_27157); add(t53403, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53402, uint32_t(2)); })}; invoke(t53399, NM(147), SITE(33641), t53400, uint32_t(2)); }); });
(void)({ const Value t53404 = c2_27152; ({ const Value t53405[] = {({ const Value t53406[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53406, uint32_t(2)); }), ({ const Value t53407[] = {f3175(Value(r_27175), world_27157), G.Z1_2643}; call(PY_27156, undefined, t53407, uint32_t(2)); })}; invoke(t53404, NM(147), SITE(33642), t53405, uint32_t(2)); }); });
(void)({ const Value t53408 = c2_27152; ({ const Value t53409[] = {({ const Value t53410[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53410, uint32_t(2)); }), ({ const Value t53411[] = {f3175(Value(l_27174), world_27157), G.Z1_2643}; call(PY_27156, undefined, t53411, uint32_t(2)); })}; invoke(t53408, NM(147), SITE(33643), t53409, uint32_t(2)); }); });
(void)({ const Value t53412 = c2_27152; invoke(t53412, NM(146), SITE(33644), nullptr, uint32_t(0)); });
{ double j_27187 = 0.0;
for (; (j_27187 < n3_27171); (j_27187 = (j_27187 + 1.0))) {
if (equal(({ const Value t53414[] = {q2_27150, Value(i_27166), Value(j_27187)}; call(G.panelAt_2665, undefined, t53414, uint32_t(3)); }), TX(154))) {
for (Walk t53415(listed({Value((-5.1)), Value(0.5)})); t53415.next();) { Value e_27188 = t53415.now();
{
Value X_27189 = add(add(x02_27167, Value(((j_27187 + 0.5) * W8_27172))), e_27188);
if ((less(add(X_27189, Value(5.0)), Value(l_27174), 0) || less(X_27189, Value(r_27175), 1))) {
continue;
}
Value y_27190 = ({ const Value t53416[] = {add(f3175(X_27189, world_27157), Value(4.75)), G.Z1_2643}; call(PY_27156, undefined, t53416, uint32_t(2)); }); double h4_27191 = (3.0 * m1_27158);
(void)({ const Value t53417 = c2_27152; ({ const Value t53418[] = {({ const Value t53419[] = {X_27189, G.Z1_2643}; call(PX_27155, undefined, t53419, uint32_t(2)); }), y_27190}; invoke(t53417, NM(148), SITE(33645), t53418, uint32_t(2)); }); });
(void)({ const Value t53420 = c2_27152; ({ const Value t53421[] = {({ const Value t53422[] = {X_27189, G.Z1_2643}; call(PX_27155, undefined, t53422, uint32_t(2)); }), add(y_27190, Value(h4_27191))}; invoke(t53420, NM(147), SITE(33646), t53421, uint32_t(2)); }); });
(void)({ const Value t53423 = c2_27152; ({ const Value t53424[] = {({ const Value t53425[] = {add(X_27189, Value(4.6)), G.Z1_2643}; call(PX_27155, undefined, t53425, uint32_t(2)); }), add(y_27190, Value(h4_27191))}; invoke(t53423, NM(147), SITE(33647), t53424, uint32_t(2)); }); });
(void)({ const Value t53426 = c2_27152; ({ const Value t53427[] = {({ const Value t53428[] = {add(X_27189, Value(4.6)), G.Z1_2643}; call(PX_27155, undefined, t53428, uint32_t(2)); }), y_27190}; invoke(t53426, NM(147), SITE(33648), t53427, uint32_t(2)); }); });
(void)({ const Value t53429 = c2_27152; invoke(t53429, NM(146), SITE(33649), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t53432 = ({ const Value t53430 = K_27149; ({ const Value t53431[] = {T4_27170, Value(((0.06 + (0.2 * (1.0 - num(p_27169)))) + (0.08 * beat3_27176)))}; invoke(t53430, NM(198), SITE(33650), t53431, uint32_t(2)); }); }); set(c2_27152, NM(49), t53432, SITE(33651)); t53432; });
(void)({ const Value t53433 = c2_27152; ({ const Value t53434[] = {TX(201)}; invoke(t53433, NM(143), SITE(33652), t53434, uint32_t(1)); }); });
(void)({ const Value t53435 = c2_27152; invoke(t53435, NM(141), SITE(33653), nullptr, uint32_t(0)); });
(void)({ const Value t53436 = c2_27152; ({ const Value t53437[] = {({ const Value t53438[] = {Value(l_27174), G.Z0_2642}; call(PX_27155, undefined, t53438, uint32_t(2)); }), ({ const Value t53439[] = {({ Value t53440 = f3175(Value(l_27174), world_27157); add(t53440, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27156, undefined, t53439, uint32_t(2)); })}; invoke(t53436, NM(148), SITE(33654), t53437, uint32_t(2)); }); });
(void)({ const Value t53441 = c2_27152; ({ const Value t53442[] = {({ const Value t53443[] = {Value(r_27175), G.Z0_2642}; call(PX_27155, undefined, t53443, uint32_t(2)); }), ({ const Value t53444[] = {({ Value t53445 = f3175(Value(r_27175), world_27157); add(t53445, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27156, undefined, t53444, uint32_t(2)); })}; invoke(t53441, NM(147), SITE(33655), t53442, uint32_t(2)); }); });
(void)({ const Value t53446 = c2_27152; ({ const Value t53447[] = {({ const Value t53448[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53448, uint32_t(2)); }), ({ const Value t53449[] = {({ Value t53450 = f3175(Value(r_27175), world_27157); add(t53450, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53449, uint32_t(2)); })}; invoke(t53446, NM(147), SITE(33656), t53447, uint32_t(2)); }); });
(void)({ const Value t53451 = c2_27152; ({ const Value t53452[] = {({ const Value t53453[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53453, uint32_t(2)); }), ({ const Value t53454[] = {({ Value t53455 = f3175(Value(l_27174), world_27157); add(t53455, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53454, uint32_t(2)); })}; invoke(t53451, NM(147), SITE(33657), t53452, uint32_t(2)); }); });
(void)({ const Value t53456 = c2_27152; invoke(t53456, NM(146), SITE(33658), nullptr, uint32_t(0)); });
(void)({ const Value t53458 = ({ const Value t53457[] = {K_27149, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_27170}; call(G.lit3_2652, undefined, t53457, uint32_t(4)); }); set(c2_27152, NM(49), t53458, SITE(33659)); t53458; });
(void)({ const Value t53459 = c2_27152; invoke(t53459, NM(143), SITE(33660), nullptr, uint32_t(0)); });
double zl_27177 = 33.0; Value y02_27178 = ({ const Value t53460[] = {Value((num(({ Value t53461 = f3175(Value(l_27174), world_27157); add(t53461, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53460, uint32_t(2)); }); Value y12_27179 = ({ const Value t53462[] = {Value((num(({ Value t53463 = f3175(Value(r_27175), world_27157); add(t53463, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53462, uint32_t(2)); });
(void)({ const Value t53464 = c2_27152; invoke(t53464, NM(141), SITE(33661), nullptr, uint32_t(0)); });
{ double X_27192 = (std::ceil((l_27174 / 6.0)) * 6.0);
for (; (X_27192 < r_27175); (void)(X_27192 = (X_27192 + 6.0))) {
{
if ((({ double t53466 = (X_27192 - 1.9); less(Value(t53466), add(x02_27167, Value(1.0)), 0); }) || ({ double t53467 = (X_27192 + 1.9); (t53467 > (num(x12_27168) - 1.0)); }))) {
continue;
}
(void)({ const Value t53468 = c2_27152; ({ const Value t53469[] = {({ const Value t53470[] = {Value((X_27192 - 1.9)), Value(zl_27177)}; call(PX_27155, undefined, t53470, uint32_t(2)); }), ({ const Value t53471[] = {Value((num(({ Value t53472 = f3175(Value(X_27192), world_27157); add(t53472, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53471, uint32_t(2)); })}; invoke(t53468, NM(148), SITE(33662), t53469, uint32_t(2)); }); });
(void)({ const Value t53473 = c2_27152; ({ const Value t53474[] = {({ const Value t53475[] = {Value((X_27192 + 1.9)), Value(zl_27177)}; call(PX_27155, undefined, t53475, uint32_t(2)); }), ({ const Value t53476[] = {Value((num(({ Value t53477 = f3175(Value(X_27192), world_27157); add(t53477, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53476, uint32_t(2)); })}; invoke(t53473, NM(147), SITE(33663), t53474, uint32_t(2)); }); });
}
} }
(void)({ const Value t53482 = ({ const Value t53478 = K_27149; ({ const Value t53479[] = {({ const Value t53480 = K_27149; ({ const Value t53481[] = {T4_27170, G.WHITE19_2646, Value(0.45)}; invoke(t53480, NM(199), SITE(33664), t53481, uint32_t(3)); }); }), Value(0.95)}; invoke(t53478, NM(198), SITE(33665), t53479, uint32_t(2)); }); }); set(c2_27152, NM(140), t53482, SITE(33666)); t53482; });
(void)({ const double t53483 = Jmax(1.4, (0.14 * m0_27159)); set(c2_27152, NM(144), Value(t53483), SITE(33667)); t53483; });
(void)({ const Value t53484 = c2_27152; invoke(t53484, NM(145), SITE(33668), nullptr, uint32_t(0)); });
(void)({ const Value t53487 = ({ const Value t53485 = K_27149; ({ const Value t53486[] = {T4_27170, Value(0.22)}; invoke(t53485, NM(198), SITE(33669), t53486, uint32_t(2)); }); }); set(c2_27152, NM(140), t53487, SITE(33670)); t53487; });
(void)({ const double t53488 = Jmax(5.0, (0.7 * m0_27159)); set(c2_27152, NM(144), Value(t53488), SITE(33671)); t53488; });
(void)({ const Value t53489 = c2_27152; invoke(t53489, NM(145), SITE(33672), nullptr, uint32_t(0)); });
(void)({ y02_27178; undefined; });
(void)({ y12_27179; undefined; });
(void)({ u_27173; undefined; });
}
} }
for (Walk t53490(get(q2_27150, NM(1564), SITE(33673))); t53490.next();) { Value x_27193 = t53490.now();
if ((less(x_27193, Value((a2_27161 - 4.0)), 1) && less(x_27193, Value((b_27162 + 4.0)), 0))) {
(void)f3185(K_27149, q2_27150, S37_27151, x_27193);
}
}
(void)({ cold3_27164; undefined; });
}
}
return undefined;
}
// folk 88195
Value f3201(Value q2_27393, double i_27394) { 
(void)({ const Value t54009 = q2_27393; Value t54008 = get(t54009, NM(107), SITE(33936)); if (!truthy(t54008)) { t54008 = Value(array()); set(t54009, NM(107), t54008, SITE(33937)); } t54008; });
return ({ const Value t54011 = get(q2_27393, NM(107), SITE(33938)); const Value t54012 = Value(i_27394); Value t54010 = element(t54011, t54012); if (!truthy(t54010)) { t54010 = ({ const Value t54013 = Value(function(w3202, "", 0, {q2_27393, Value(i_27394)}, 2)); call(t54013, undefined, nullptr, uint32_t(0)); }); put(t54011, t54012, t54010); } t54010; });
}
// skyline4 91517
Value f3336(Value K_28402, Value z_28403, Value i0_28404, Value N8_28405, Value x02_28406, Value dx_28407, Value SP_28408, Value Y_28409, Value key7_28410) { Globals& G = *now_; if (missing(key7_28410)) key7_28410 = TX(1765); 
const Value t56057 = K_28402; needObject(t56057); Value c2_28411 = get(t56057, NM(110), SITE(35259)); Value L2_28412 = get(t56057, NM(154), SITE(35260)); Value css11_28413 = get(t56057, NM(198), SITE(35261)); Value mixc14_28414 = get(t56057, NM(199), SITE(35262)); Value tone3_28415 = get(t56057, NM(256), SITE(35263)); Value world_28416 = get(t56057, NM(101), SITE(35264)); Value G15_28417 = element(G.GRID_2873, z_28403);
if (!truthy(G15_28417)) {
return undefined;
}
Value sd_28418 = get(world_28416, NM(86), SITE(35265)); double m3_28419 = ({ Value t56058 = get(K_28402, NM(166), SITE(35266)); (num(t56058) / num(add(z_28403, get(K_28402, NM(257), SITE(35267))))); }); Value air_28420 = ({ const Value t56059 = K_28402; ({ const Value t56060[] = {z_28403}; invoke(t56059, NM(264), SITE(35268), t56060, uint32_t(1)); }); }); double dim10_28421 = (0.06 + (0.5 * (1.0 - num(get(L2_28412, NM(231), SITE(35269)))))); double k_28422 = Jmax(0.35, (1.0 - num(air_28420))); double sun_28423 = ((std::sin(({ Value t56063 = get(get(get(K_28402, NM(295), SITE(35270)), NM(230), SITE(35271)), NM(301), SITE(35272)); (num(t56063) - (num(({ const Value t56061 = world_28416; ({ const Value t56062[] = {get(K_28402, NM(64), SITE(35273))}; invoke(t56061, NM(390), SITE(35274), t56062, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0));
double top2_28424 = (num(get(K_28402, NM(587), SITE(35275))) - 300.0); Value gl_28425 = ({ const Value t56064 = G.GLASS6_2872; ({ const Value t56065[] = {Value(function(w3337, "", 1, {c2_28411, Value(top2_28424), K_28402, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421), css11_28413}, 2))}; invoke(t56064, NM(41), SITE(35276), t56065, uint32_t(1)); }); }); Value wall4_28426 = ({ const Value t56066 = G.BODY2_2871; ({ const Value t56067[] = {Value(function(w3338, "", 1, {css11_28413, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421)}, 2))}; invoke(t56066, NM(41), SITE(35277), t56067, uint32_t(1)); }); }); Value side7_28427 = ({ const Value t56068 = G.BODY2_2871; ({ const Value t56069[] = {Value(function(w3339, "", 1, {css11_28413, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421)}, 2))}; invoke(t56068, NM(41), SITE(35278), t56069, uint32_t(1)); }); }); Value dark4_28428 = ({ const Value t56070[] = {({ const Value t56071[] = {({ const Value t56072[] = {z_28403, ({ const Value t56073 = L2_28412; ({ const Value t56074[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t56073, NM(237), SITE(35279), t56074, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56072, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35280)), Value((dim10_28421 + 0.1))}; call(mixc14_28414, undefined, t56071, uint32_t(3)); })}; call(css11_28413, undefined, t56070, uint32_t(1)); }); Value beacon3_28429 = Value(array());
for (Walk t56075(({ const Value t56077 = element(f3329(K_28402, key7_28410), z_28403); truthy(t56077) ? t56077 : Value(array()); })); t56075.next();) { const Value t56076 = t56075.now(); needObject(t56076); Value r_28435 = get(t56076, NM(108), SITE(35281)); Value i_28436 = get(t56076, NM(92), SITE(35282)); Value X_28437 = get(t56076, NM(90), SITE(35283)); Value lk_28438 = get(t56076, NM(1620), SITE(35284)); Value w_28439 = get(t56076, NM(30), SITE(35285)); Value h4_28440 = get(t56076, NM(167), SITE(35286)); Value x_28441 = get(t56076, NM(0), SITE(35287)); Value W8_28442 = get(t56076, NM(747), SITE(35288)); Value H6_28443 = get(t56076, NM(186), SITE(35289)); Value y_28444 = get(t56076, NM(33), SITE(35290)); Value t_28445 = get(t56076, NM(104), SITE(35291)); Value glass3_28446 = get(t56076, NM(236), SITE(35292)); Value u_28447 = get(t56076, NM(832), SITE(35293)); Value kind3_28448 = get(t56076, NM(9), SITE(35294)); Value cw_28449 = get(t56076, NM(594), SITE(35295)); Value cr_28450 = get(t56076, NM(1621), SITE(35296)); Value form_28451 = get(t56076, NM(361), SITE(35297)); Value low9_28452 = get(t56076, NM(429), SITE(35298));
{
if (less(z_28403, Value(600.0), 0)) {
{
double D9_28458 = Jmin(num(w_28439), 20.0); Value l_28459 = (({ Value t56082 = add(x_28441, W8_28442); less(t56082, ({ const Value t56080 = K_28402; ({ const Value t56081[] = {get(K_28402, NM(64), SITE(35301)), z_28403}; invoke(t56080, NM(268), SITE(35302), t56081, uint32_t(2)); }); }), 0); }) ? add(x_28441, W8_28442) : (less(x_28441, ({ const Value t56078 = K_28402; ({ const Value t56079[] = {get(K_28402, NM(64), SITE(35299)), z_28403}; invoke(t56078, NM(268), SITE(35300), t56079, uint32_t(2)); }); }), 1) ? x_28441 : null));
if (!equal(l_28459, null)) {
{
Value x2_28460 = ({ const Value t56083 = K_28402; ({ const Value t56084[] = {add(X_28437, (equal(l_28459, x_28441) ? Value(0.0) : w_28439)), add(z_28403, Value(D9_28458))}; invoke(t56083, NM(268), SITE(35303), t56084, uint32_t(2)); }); }); double q2_28461 = ({ Value t56086 = add(z_28403, get(K_28402, NM(257), SITE(35304))); (num(t56086) / num(({ Value t56085 = add(z_28403, Value(D9_28458)); add(t56085, get(K_28402, NM(257), SITE(35305))); }))); }); Value y2_28462 = ({ Value t56087 = get(K_28402, NM(587), SITE(35306)); add(t56087, Value(((num(t_28445) - num(get(K_28402, NM(587), SITE(35307)))) * q2_28461))); });
(void)({ const Value t56088 = c2_28411; invoke(t56088, NM(141), SITE(35308), nullptr, uint32_t(0)); });
(void)({ const Value t56089 = c2_28411; ({ const Value t56090[] = {l_28459, t_28445}; invoke(t56089, NM(148), SITE(35309), t56090, uint32_t(2)); }); });
(void)({ const Value t56091 = c2_28411; ({ const Value t56092[] = {x2_28460, y2_28462}; invoke(t56091, NM(147), SITE(35310), t56092, uint32_t(2)); }); });
(void)({ const Value t56093 = c2_28411; ({ const Value t56094[] = {x2_28460, Value(Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))))}; invoke(t56093, NM(147), SITE(35311), t56094, uint32_t(2)); }); });
(void)({ const Value t56095 = c2_28411; ({ const Value t56096[] = {l_28459, Value(Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))))}; invoke(t56095, NM(147), SITE(35312), t56096, uint32_t(2)); }); });
(void)({ const Value t56097 = c2_28411; invoke(t56097, NM(146), SITE(35313), nullptr, uint32_t(0)); });
(void)({ const Value t56098 = ((((equal(l_28459, x_28441) ? (-1.0) : 1.0) == sun_28423) && less(get(L2_28412, NM(230), SITE(35314)), Value(0.3), 1)) ? element(wall4_28426, Jmod(num(add(u_28447, Value(5.0))), 7.0)) : element(side7_28427, u_28447)); set(c2_28411, NM(49), t56098, SITE(35315)); t56098; });
(void)({ const Value t56099 = c2_28411; invoke(t56099, NM(143), SITE(35316), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56100 = (truthy(glass3_28446) ? element(gl_28425, Jmod(num(u_28447), 4.0)) : element(wall4_28426, u_28447)); set(c2_28411, NM(49), t56100, SITE(35317)); t56100; });
(void)({ const Value t56101 = c2_28411; invoke(t56101, NM(141), SITE(35318), nullptr, uint32_t(0)); });
Value a2_28453 = x_28441; Value b_28454 = W8_28442; Value tt_28455 = t_28445;
double foot7_28456 = Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))); double Hs_28457 = (foot7_28456 - num(t_28445));
if (less(form_28451, Value(0.2), 0)) {
{
(void)({ const Value t56102 = c2_28411; ({ const Value t56103[] = {x_28441, Value(foot7_28456)}; invoke(t56102, NM(148), SITE(35319), t56103, uint32_t(2)); }); });
(void)({ const Value t56104 = c2_28411; ({ const Value t56105[] = {x_28441, add(t_28445, Value((10.0 * m3_28419)))}; invoke(t56104, NM(147), SITE(35320), t56105, uint32_t(2)); }); });
(void)({ const Value t56106 = c2_28411; ({ const Value t56107[] = {add(x_28441, Value((num(W8_28442) * 0.4))), t_28445}; invoke(t56106, NM(147), SITE(35321), t56107, uint32_t(2)); }); });
(void)({ const Value t56108 = c2_28411; ({ const Value t56109[] = {add(x_28441, W8_28442), t_28445}; invoke(t56108, NM(147), SITE(35322), t56109, uint32_t(2)); }); });
(void)({ const Value t56110 = c2_28411; ({ const Value t56111[] = {add(x_28441, W8_28442), Value(foot7_28456)}; invoke(t56110, NM(147), SITE(35323), t56111, uint32_t(2)); }); });
(void)({ const Value t56112 = c2_28411; invoke(t56112, NM(146), SITE(35324), nullptr, uint32_t(0)); });
}
} else {
if (less(form_28451, Value(0.42), 0)) {
{
(void)({ const Value t56113 = c2_28411; ({ const Value t56114[] = {x_28441, add(t_28445, Value((num(H6_28443) * 0.3))), W8_28442, Value(Jmax(0.0, (Hs_28457 - (num(H6_28443) * 0.3))))}; invoke(t56113, NM(235), SITE(35325), t56114, uint32_t(4)); }); });
(void)({ const Value t56115 = c2_28411; ({ const Value t56116[] = {add(x_28441, Value((num(W8_28442) * 0.14))), t_28445, Value((num(W8_28442) * 0.72)), Value((num(H6_28443) * 0.32))}; invoke(t56115, NM(235), SITE(35326), t56116, uint32_t(4)); }); });
}
} else {
if (less(form_28451, Value(0.56), 0)) {
{
double R3_28463 = (num(W8_28442) * 0.3);
(void)({ const Value t56117 = c2_28411; ({ const Value t56118[] = {x_28441, Value(foot7_28456)}; invoke(t56117, NM(148), SITE(35327), t56118, uint32_t(2)); }); });
(void)({ const Value t56119 = c2_28411; ({ const Value t56120[] = {x_28441, add(t_28445, Value(R3_28463))}; invoke(t56119, NM(147), SITE(35328), t56120, uint32_t(2)); }); });
(void)({ const Value t56121 = c2_28411; ({ const Value t56122[] = {x_28441, t_28445, add(x_28441, Value(R3_28463)), t_28445}; invoke(t56121, NM(329), SITE(35329), t56122, uint32_t(4)); }); });
(void)({ const Value t56123 = c2_28411; ({ const Value t56124[] = {Value((num(add(x_28441, W8_28442)) - R3_28463)), t_28445}; invoke(t56123, NM(147), SITE(35330), t56124, uint32_t(2)); }); });
(void)({ const Value t56125 = c2_28411; ({ const Value t56126[] = {add(x_28441, W8_28442), t_28445, add(x_28441, W8_28442), add(t_28445, Value(R3_28463))}; invoke(t56125, NM(329), SITE(35331), t56126, uint32_t(4)); }); });
(void)({ const Value t56127 = c2_28411; ({ const Value t56128[] = {add(x_28441, W8_28442), Value(foot7_28456)}; invoke(t56127, NM(147), SITE(35332), t56128, uint32_t(2)); }); });
(void)({ const Value t56129 = c2_28411; invoke(t56129, NM(146), SITE(35333), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t56130 = c2_28411; ({ const Value t56131[] = {x_28441, t_28445, W8_28442, Value(Jmax(1.0, Hs_28457))}; invoke(t56130, NM(235), SITE(35334), t56131, uint32_t(4)); }); });
}
}
}
if ((less(z_28403, Value(400.0), 1) || less(get(L2_28412, NM(189), SITE(35335)), Value(0.6), 1))) {
(void)({ const Value t56132[] = {Value(function(w3340, "", 0, {c2_28411}, 2))}; call(G.plain_321, undefined, t56132, uint32_t(1)); });
} else {
(void)({ const Value t56133 = c2_28411; invoke(t56133, NM(143), SITE(35336), nullptr, uint32_t(0)); });
}
if ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3))) {
{
(void)(a2_28453 = add(x_28441, Value((num(W8_28442) * 0.14))));
(void)(b_28454 = Value((num(W8_28442) * 0.72)));
(void)(tt_28455 = t_28445);
}
}
(void)({ const Value t56134[] = {K_28402, kind3_28448, a2_28453, add(tt_28455, Value((2.0 * m3_28419))), b_28454, Value((({ double t56135 = (num(low9_28452) - num(tt_28455)); Jmin(t56135, (num(H6_28443) * ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_28419))), cw_28449, cr_28450, Value(({ double t56136 = ((truthy(glass3_28446) ? 0.85 : 0.75) * k_28422); (t56136 * (0.12 + (0.88 * num(get(L2_28412, NM(231), SITE(35337)))))); })), i_28436}; call(G.cover2_2867, undefined, t56134, uint32_t(10)); });
if ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3))) {
(void)({ const Value t56137[] = {K_28402, kind3_28448, x_28441, add(t_28445, Value((num(H6_28443) * 0.3))), W8_28442, Value(({ double t56139 = ({ double t56138 = (num(low9_28452) - num(t_28445)); (t56138 - (num(H6_28443) * 0.3)); }); Jmin(t56139, (num(H6_28443) * 0.7)); })), cw_28449, cr_28450, Value(((0.8 * k_28422) * (0.12 + (0.88 * num(get(L2_28412, NM(231), SITE(35338))))))), add(i_28436, Value(1.0))}; call(G.cover2_2867, undefined, t56137, uint32_t(10)); });
}
(void)({ const Value t56140[] = {K_28402, a2_28453, add(tt_28455, Value((3.0 * m3_28419))), b_28454, Value(((num(low9_28452) - num(tt_28455)) - (3.0 * m3_28419))), cw_28449, cr_28450, add(Value((num(i_28436) * 7.0)), z_28403), Value((k_28422 * (truthy(glass3_28446) ? 0.9 : 0.8)))}; call(G.nightly_2870, undefined, t56140, uint32_t(9)); });
if ((m3_28419 > 0.8)) {
{
Value q2_28464 = ({ const Value t56141[] = {Value(8.0)}; call(r_28435, undefined, t56141, uint32_t(1)); });
if (less(q2_28464, Value(0.5), 0)) {
{
(void)({ const Value t56142 = dark4_28428; set(c2_28411, NM(49), t56142, SITE(35339)); t56142; });
(void)({ const Value t56143 = c2_28411; ({ const Value t56144[] = {add(x_28441, Value((num(W8_28442) * (0.2 + (0.3 * num(({ const Value t56145[] = {Value(9.0)}; call(r_28435, undefined, t56145, uint32_t(1)); }))))))), Value((num(t_28445) - (3.0 * m3_28419))), Value((num(W8_28442) * 0.3)), Value(((3.0 * m3_28419) + 0.5))}; invoke(t56143, NM(243), SITE(35340), t56144, uint32_t(4)); }); });
}
} else {
if ((less(q2_28464, Value(0.62), 0) && less(h4_28440, Value(60.0), 1))) {
{
(void)({ const Value t56146 = c2_28411; invoke(t56146, NM(141), SITE(35341), nullptr, uint32_t(0)); });
(void)({ const Value t56147 = c2_28411; ({ const Value t56148[] = {add(x_28441, Value((num(W8_28442) * 0.5))), t_28445}; invoke(t56147, NM(148), SITE(35342), t56148, uint32_t(2)); }); });
(void)({ const Value t56149 = c2_28411; ({ const Value t56150[] = {add(x_28441, Value((num(W8_28442) * 0.5))), Value((num(t_28445) - (13.0 * m3_28419)))}; invoke(t56149, NM(147), SITE(35343), t56150, uint32_t(2)); }); });
(void)({ const Value t56151 = c2_28411; ({ const Value t56152[] = {Value((num(add(x_28441, Value((num(W8_28442) * 0.5)))) - (4.0 * m3_28419))), Value((num(t_28445) - (10.0 * m3_28419)))}; invoke(t56151, NM(148), SITE(35344), t56152, uint32_t(2)); }); });
(void)({ const Value t56153 = c2_28411; ({ const Value t56154[] = {add(add(x_28441, Value((num(W8_28442) * 0.5))), Value((13.0 * m3_28419))), Value((num(t_28445) - (17.0 * m3_28419)))}; invoke(t56153, NM(147), SITE(35345), t56154, uint32_t(2)); }); });
(void)({ const Value t56160 = ({ const Value t56155[] = {({ const Value t56156[] = {({ const Value t56157[] = {z_28403, ({ const Value t56158 = L2_28412; ({ const Value t56159[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t56158, NM(237), SITE(35346), t56159, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56157, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35347)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56156, uint32_t(3)); })}; call(css11_28413, undefined, t56155, uint32_t(1)); }); set(c2_28411, NM(140), t56160, SITE(35348)); t56160; });
(void)({ const double t56161 = Jmax(0.8, (0.5 * m3_28419)); set(c2_28411, NM(144), Value(t56161), SITE(35349)); t56161; });
(void)({ const Value t56162 = c2_28411; invoke(t56162, NM(145), SITE(35350), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_28440, Value(60.0), 0) && ({ Value t56164 = ({ const Value t56163[] = {Value(10.0)}; call(r_28435, undefined, t56163, uint32_t(1)); }); less(t56164, Value((equal(lk_28438, TX(1895)) ? 0.7 : 0.34)), 0); })) && (m3_28419 > 1.5))) {
{
Value col_28465 = ({ const Value t56165[] = {({ const Value t56166 = G.BAND_2788; ({ const Value t56167[] = {Value(0.0), Value(8.0)}; invoke(t56166, NM(197), SITE(35351), t56167, uint32_t(2)); }); }), ({ const Value t56168[] = {Value(11.0)}; call(r_28435, undefined, t56168, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t56165, uint32_t(2)); }); Value P14_28466 = ({ const Value t56169[] = {K_28402, x_28441, t_28445, Value(m3_28419)}; call(G.pen6_2792, undefined, t56169, uint32_t(4)); });
(void)({ const Value t56170[] = {K_28402, P14_28466, Value((num(w_28439) * 0.12)), Value(0.8), Value((num(w_28439) * 0.76)), Value(4.6), ({ const Value t56171[] = {({ Arr* t56172 = array(5); spread(t56172, get(G.WORD_2798, NM(1622), SITE(35352))); spread(t56172, ({ const Value t56173 = get(G.WORD_2798, NM(1623), SITE(35353)); ({ const Value t56174[] = {Value(0.0), Value(1.0)}; invoke(t56173, NM(197), SITE(35354), t56174, uint32_t(2)); }); })); t56172->push(TX(2198)); t56172->push(TX(2199)); t56172->push(TX(2200)); Value{t56172}; }), ({ const Value t56175[] = {Value(12.0)}; call(r_28435, undefined, t56175, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t56171, uint32_t(2)); }), (less(({ const Value t56176[] = {Value(13.0)}; call(r_28435, undefined, t56176, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_28465), made(SHAPE(523), {({ const Value t56177[] = {K_28402}; call(G.signOn_2857, undefined, t56177, uint32_t(1)); }), (less(({ const Value t56178[] = {Value(13.0)}; call(r_28435, undefined, t56178, uint32_t(1)); }), Value(0.4), 0) ? col_28465 : null), Value(false)})}; call(G.plate3_2807, undefined, t56170, uint32_t(9)); });
}
}
}
}
if ((less(h4_28440, Value(62.0), 1) && less(({ const Value t56179[] = {K_28402}; call(G.eve3_2801, undefined, t56179, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t56180 = beacon3_28429; ({ const Value t56181[] = {add(x_28441, Value((num(W8_28442) * 0.06))), t_28445, add(x_28441, Value((num(W8_28442) * 0.94))), t_28445}; invoke(t56180, NM(5), SITE(35355), t56181, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_28429, SITE(35356)))) {
{
double a2_28467 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_28402, NM(105), SITE(35357))) * 2.1)), z_28403))), 2.0))); Value q2_28468 = ({ const Value t56182[] = {Value((1.5 * m3_28419)), Value(0.7), Value(2.2)}; call(G.clamp_25, undefined, t56182, uint32_t(3)); });
(void)({ const Value t56183 = c2_28411; invoke(t56183, NM(141), SITE(35358), nullptr, uint32_t(0)); });
{ double i_28469 = 0.0;
for (; ({ double t56185 = i_28469; less(Value(t56185), lengthOf(beacon3_28429, SITE(35359)), 0); }); (void)(i_28469 = (i_28469 + 2.0))) {
(void)({ const Value t56186 = c2_28411; ({ const Value t56187[] = {Value(({ Value t56188 = element(beacon3_28429, i_28469); (num(t56188) - (num(q2_28468) / 2.0)); })), Value((num(element(beacon3_28429, (i_28469 + 1.0))) - num(q2_28468))), q2_28468, q2_28468}; invoke(t56186, NM(235), SITE(35360), t56187, uint32_t(4)); }); });
} }
(void)({ const Value t56191 = ({ const Value t56189[] = {G.RED13_2785, Value((num(({ const Value t56190[] = {K_28402}; call(G.eve3_2801, undefined, t56190, uint32_t(1)); })) * a2_28467))}; call(css11_28413, undefined, t56189, uint32_t(2)); }); set(c2_28411, NM(49), t56191, SITE(35361)); t56191; });
(void)({ const Value t56192 = c2_28411; invoke(t56192, NM(143), SITE(35362), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91752
Value w3355(const Call& c) { (void)c;   const Value K_28564 = c.fn->held_()[0];  Value __28595 = c[0]; Value e_28596 = c[1]; 
return Value(Jmod(num(add(e_28596, Value(std::floor((num(get(K_28564, NM(105), SITE(35574))) * 3.0))))), 3.0));
}
// pencil_ 91818
Value f3358(Value K_28625, Value P14_28626, Value a2_28627, Value w_28628, Value s2_28629, Value X_28630, Value o_28631) { Globals& G = *now_; if (missing(o_28631)) o_28631 = Value(object()); 
const Value t56705 = K_28625; needObject(t56705); Value L2_28632 = get(t56705, NM(154), SITE(35590)); Value f3_28633 = ({ const Value t56706[] = {K_28625}; call(G.near6_2075, undefined, t56706, uint32_t(1)); }); Value neon_28635 = ({ const Value t56707 = get(o_28631, NM(551), SITE(35591)); !t56707.none() ? t56707 : Value(1.0); }); Value fl_28636 = ({ const Value t56708 = get(o_28631, NM(232), SITE(35592)); truthy(t56708) ? t56708 : Value((5.0 + double(i32((num(f3359(1.0, s2_28629)) * 6.0)) | i32(0.0)))); }); double h4_28637 = 3.25; double g_28638 = 3.7; double top2_28639 = (g_28638 + (num(fl_28636) * h4_28637)); Value ti_28640 = ({ Value t56709 = G.TILE4_2877; element(t56709, double(i32((num(f3359(2.0, s2_28629)) * 8.0)) | i32(0.0))); }); Value wall4_28641 = ({ const Value t56710[] = {ti_28640}; call(f3_28633, undefined, t56710, uint32_t(1)); }); Value kind3_28642 = f3359(3.0, s2_28629); Value on13_28643 = ({ const Value t56711[] = {K_28625}; call(G.signOn_2857, undefined, t56711, uint32_t(1)); }); bool big3_28644 = less(get(P14_28626, NM(200), SITE(35593)), Value(5.0), 1); Value Z6_28645 = ({ const Value t56712 = get(o_28631, NM(598), SITE(35594)); truthy(t56712) ? t56712 : Value(G.FZ_2854); });
(void)({ const Value t56713[] = {K_28625, P14_28626, X_28630, a2_28627, w_28628, Value(top2_28639), Z6_28645, Value(11.0), ({ const Value t56714[] = {({ const Value t56715 = ti_28640; ({ const Value t56716[] = {Value(function(w3360, "", 1, {}, 2))}; invoke(t56715, NM(41), SITE(35595), t56716, uint32_t(1)); }); })}; call(f3_28633, undefined, t56714, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56713, uint32_t(9)); });
(void)({ const Value t56717 = P14_28626; ({ const Value t56718[] = {a2_28627, Value(0.0), w_28628, Value(top2_28639), wall4_28641}; invoke(t56717, NM(212), SITE(35596), t56718, uint32_t(5)); }); });
bool left_28646 = less(f3359(4.0, s2_28629), Value(0.5), 0); double SW_28647 = (truthy(neon_28635) ? (1.15 + (0.35 * num(f3359(5.0, s2_28629)))) : 0.0); Value wa_28648 = add(a2_28627, Value((left_28646 ? (SW_28647 + 0.15) : 0.3))); double ww_28649 = ((num(w_28628) - SW_28647) - 0.5);
if (less(kind3_28642, Value(0.38), 0)) {
(void)({ const Value t56719[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(2.0, double(i32((ww_28649 / 1.7)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(527), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2808, undefined, t56719, uint32_t(10)); });
} else {
if (less(kind3_28642, Value(0.7), 0)) {
{
(void)({ const Value t56720[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(2.0, double(i32((ww_28649 / 1.4)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(527), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2808, undefined, t56720, uint32_t(10)); });
{ double e_28653 = 0.0;
for (; less(Value(e_28653), fl_28636, 0); (e_28653 = (e_28653 + 1.0))) {
if (({ Value t56723 = ({ const Value t56722[] = {s2_28629, Value(e_28653), Value(40.0)}; call(G.hash_29, undefined, t56722, uint32_t(3)); }); less(t56723, Value((0.3 + (0.6 * num(neon_28635)))), 0); })) {
{
Value q2_28654 = ({ Value t56725 = G.BAND_2788; element(t56725, double(i32((num(({ const Value t56724[] = {s2_28629, Value(e_28653), Value(41.0)}; call(G.hash_29, undefined, t56724, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t56726[] = {K_28625, P14_28626, wa_28648, Value(((g_28638 + (e_28653 * h4_28637)) + 2.12)), Value(ww_28649), Value(0.92), ({ const Value t56727[] = {get(G.WORD_2798, NM(402), SITE(35597)), ({ const Value t56728[] = {s2_28629, Value(e_28653), Value(42.0)}; call(G.hash_29, undefined, t56728, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56727, uint32_t(2)); }), q2_28654, made(SHAPE(528), {Value((num(on13_28643) * (0.6 + (0.4 * num(({ const Value t56729[] = {s2_28629, Value(e_28653), Value(43.0)}; call(G.hash_29, undefined, t56729, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2807, undefined, t56726, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_28642, Value(0.86), 0)) {
{
(void)({ const Value t56730 = P14_28626; ({ const Value t56731[] = {wa_28648, Value(g_28638), Value(ww_28649), Value(((num(fl_28636) * h4_28637) - 0.4)), ({ const Value t56732 = K_28625; ({ const Value t56733[] = {({ const Value t56734 = K_28625; ({ const Value t56735[] = {({ const Value t56736 = K_28625; ({ const Value t56737[] = {({ const Value t56738 = L2_28632; ({ const Value t56739[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t56738, NM(237), SITE(35598), t56739, uint32_t(1)); }); }), get(L2_28632, NM(246), SITE(35599)), Value(0.34)}; invoke(t56736, NM(199), SITE(35600), t56737, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t56740[] = {K_28625}; call(G.eve3_2801, undefined, t56740, uint32_t(1)); }))))}; invoke(t56734, NM(199), SITE(35601), t56735, uint32_t(3)); }); })}; invoke(t56732, NM(198), SITE(35602), t56733, uint32_t(1)); }); })}; invoke(t56730, NM(212), SITE(35603), t56731, uint32_t(5)); }); });
(void)({ const Value t56741[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(3.0, double(i32((ww_28649 / 1.2)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(529), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2808, undefined, t56741, uint32_t(10)); });
}
} else {
{
(void)({ const Value t56742[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value((ww_28649 * 0.55)), Value((num(fl_28636) * h4_28637)), Value(2.0), fl_28636, s2_28629, made(SHAPE(530), {Value(0.6), Value(0.46)})}; call(G.panes4_2808, undefined, t56742, uint32_t(10)); });
Value l_28655 = Value(array());
{ double e_28656 = 0.0;
for (; less(Value(e_28656), fl_28636, 0); (e_28656 = (e_28656 + 1.0))) {
{
Value x02_28657 = add(wa_28648, Value((ww_28649 * 0.62))); Value x12_28658 = add(wa_28648, Value(ww_28649)); double y_28659 = (g_28638 + (e_28656 * h4_28637));
(void)({ const Value t56744 = l_28655; ({ const Value t56745[] = {listed({listed({(truthy(double(i32(e_28656) & i32(1.0))) ? x12_28658 : x02_28657), Value(y_28659)}), listed({(truthy(double(i32(e_28656) & i32(1.0))) ? x02_28657 : x12_28658), Value((y_28659 + h4_28637))})}), listed({listed({x02_28657, Value(y_28659)}), listed({x12_28658, Value(y_28659)})})}; invoke(t56744, NM(5), SITE(35604), t56745, uint32_t(2)); }); });
}
} }
(void)({ const Value t56746 = P14_28626; ({ const Value t56747[] = {l_28655, ({ const Value t56748[] = {({ const Value t56749 = ti_28640; ({ const Value t56750[] = {Value(function(w3361, "", 1, {}, 2))}; invoke(t56749, NM(41), SITE(35605), t56750, uint32_t(1)); }); })}; call(f3_28633, undefined, t56748, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28626, NM(200), SITE(35606))))))}; invoke(t56746, NM(213), SITE(35607), t56747, uint32_t(3)); }); });
}
}
}
}
if ((big3_28644 && less(f3359(6.0, s2_28629), Value(0.6), 0))) {
{
Value l_28661 = Value(array());
{ double e_28662 = 1.0;
for (; less(Value(e_28662), fl_28636, 0); (e_28662 = (e_28662 + 1.0))) {
if (less(({ const Value t56752[] = {s2_28629, Value(e_28662), Value(50.0)}; call(G.hash_29, undefined, t56752, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t56753 = l_28661; ({ const Value t56754[] = {listed({add(wa_28648, Value((ww_28649 * 0.86))), Value(((g_28638 + (e_28662 * h4_28637)) + 0.12))})}; invoke(t56753, NM(5), SITE(35608), t56754, uint32_t(1)); }); });
}
} }
for (Walk t56755(l_28661); t56755.next();) { const Value t56756 = listOf(t56755.now()); Value x_28663 = element(t56756, 0.0); Value y_28664 = element(t56756, 1.0);
(void)({ const Value t56757 = P14_28626; ({ const Value t56758[] = {x_28663, y_28664, Value(0.8), Value(0.56), ({ const Value t56759[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_28633, undefined, t56759, uint32_t(1)); }), Value(false)}; invoke(t56757, NM(212), SITE(35609), t56758, uint32_t(6)); }); });
}
}
}
if (less(Z6_28645, Value(60.0), 0)) {
(void)({ Value t56760 = add(a2_28627, Value(0.1)); f3349(K_28625, P14_28626, t56760, (num(w_28628) - 0.2), g_28638, s2_28629, X_28630, undefined); });
}
(void)({ const Value t56761 = P14_28626; ({ const Value t56762[] = {Value((num(a2_28627) - 0.05)), Value((top2_28639 - 0.12)), add(w_28628, Value(0.1)), Value(0.5), ({ const Value t56763[] = {({ const Value t56764 = ti_28640; ({ const Value t56765[] = {Value(function(w3362, "", 1, {}, 2))}; invoke(t56764, NM(41), SITE(35610), t56765, uint32_t(1)); }); })}; call(f3_28633, undefined, t56763, uint32_t(1)); })}; invoke(t56761, NM(212), SITE(35611), t56762, uint32_t(5)); }); });
if (truthy(neon_28635)) {
{
double x_28666 = (left_28646 ? (num(a2_28627) - 0.1) : ((num(add(a2_28627, w_28628)) - SW_28647) + 0.1)); double n3_28667 = Jmin(num(fl_28636), (3.0 + double(i32((num(f3359(7.0, s2_28629)) * 7.0)) | i32(0.0)))); double hh_28668 = (((num(fl_28636) * h4_28637) / Jmax(n3_28667, 3.0)) * 0.97); bool whole2_28669 = less(f3359(8.0, s2_28629), Value(0.2), 0);
if (whole2_28669) {
{
Value q2_28670 = ({ Value t56766 = G.BAND_2788; element(t56766, double(i32((num(f3359(9.0, s2_28629)) * 8.0)) | i32(0.0))); });
(void)({ const Value t56767[] = {K_28625, P14_28626, Value(x_28666), Value((g_28638 + 0.4)), Value(SW_28647), Value(((num(fl_28636) * h4_28637) * 0.8)), ({ const Value t56768[] = {get(G.WORD_2798, NM(981), SITE(35612)), f3359(10.0, s2_28629)}; call(G.pickOf2_2856, undefined, t56768, uint32_t(2)); }), q2_28670, made(SHAPE(531), {Value(true), on13_28643})}; call(G.plate3_2807, undefined, t56767, uint32_t(9)); });
}
} else {
{ Box* e_28671 = box(Value(0.0));
for (bool t56769 = false;; t56769 = true) { if (t56769) { e_28671 = box(e_28671->v); (e_28671->v = Value((num(e_28671->v) + 1.0)));
 } if (!less(e_28671->v, Value(Jmax(n3_28667, 3.0)), 0)) break;
{
if (less(({ const Value t56770[] = {s2_28629, e_28671->v, Value(60.0)}; call(G.hash_29, undefined, t56770, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_28672 = less(({ const Value t56771[] = {s2_28629, e_28671->v, Value(61.0)}; call(G.hash_29, undefined, t56771, uint32_t(3)); }), Value(0.3), 0); Value q2_28673 = ({ Value t56773 = G.BAND_2788; element(t56773, double(i32((num(({ const Value t56772[] = {s2_28629, e_28671->v, Value(62.0)}; call(G.hash_29, undefined, t56772, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_28674 = less(({ const Value t56774[] = {s2_28629, e_28671->v, Value(64.0)}; call(G.hash_29, undefined, t56774, uint32_t(3)); }), Value(0.06), 0); Value put5_28675 = Value(function(w3363, "put5", 2, {Value(x_28666), Value(g_28638), Value(reinterpret_cast<uint64_t>(e_28671), 0), Value(hh_28668), Value(SW_28647), s2_28629, Value(white2_28672), q2_28673, on13_28643, Value(tired2_28674)}, 2));
if (tired2_28674) {
(void)({ const Value t56775[] = {K_28625, P14_28626, put5_28675}; call(G.alive_1521, undefined, t56775, uint32_t(3)); });
} else {
(void)f3363(K_28625, P14_28626, x_28666, g_28638, e_28671, hh_28668, SW_28647, s2_28629, white2_28672, q2_28673, on13_28643, tired2_28674);
}
}
} }
}
(void)({ const Value t56776 = P14_28626; ({ const Value t56777[] = {listed({listed({listed({Value((x_28666 + (SW_28647 / 2.0))), Value((g_28638 + 0.1))}), listed({Value((x_28666 + (SW_28647 / 2.0))), Value((g_28638 + 0.3))})})}), get(K_28625, NM(205), SITE(35613)), Value(1.0)}; invoke(t56776, NM(213), SITE(35614), t56777, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t56780 = ({ const Value t56778 = neon_28635; !truthy(t56778) ? t56778 : Value(less(Z6_28645, Value(60.0), 0)); }); !truthy(t56780) ? t56780 : Value(less(({ const Value t56779[] = {K_28625}; call(G.eve3_2801, undefined, t56779, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t56781[] = {K_28625, ({ Value t56782 = add(X_28630, a2_28627); add(t56782, Value((left_28646 ? 0.5 : (num(w_28628) - 0.5)))); }), ({ Value t56784 = G.BAND_2788; element(t56784, double(i32((num(({ const Value t56783[] = {s2_28629, Value(1.0), Value(62.0)}; call(G.hash_29, undefined, t56783, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_2891, undefined, t56781, uint32_t(4)); });
}
Value u_28650 = f3359(11.0, s2_28629);
if (less(u_28650, Value(((0.42 * num(neon_28635)) + 0.1)), 0)) {
{
Value q2_28678 = ({ Value t56785 = G.BAND_2788; element(t56785, double(i32((num(f3359(12.0, s2_28629)) * 8.0)) | i32(0.0))); }); double H6_28679 = (3.4 + (2.0 * num(f3359(13.0, s2_28629))));
(void)({ const Value t56786 = P14_28626; ({ const Value t56787[] = {({ const Value t56788 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t56789[] = {Value(function(w3364, "", 1, {a2_28627, w_28628, Value(top2_28639)}, 2))}; invoke(t56788, NM(41), SITE(35615), t56789, uint32_t(1)); }); }), ({ const Value t56790[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_28633, undefined, t56790, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_28626, NM(200), SITE(35616))))))}; invoke(t56786, NM(213), SITE(35617), t56787, uint32_t(3)); }); });
(void)({ const Value t56791[] = {K_28625, P14_28626, add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2)), Value((num(w_28628) - 0.4)), Value(H6_28679), ({ const Value t56792[] = {({ Arr* t56793 = array(6); spread(t56793, get(G.WORD_2798, NM(1622), SITE(35618))); t56793->push(TX(2198)); t56793->push(TX(2199)); t56793->push(TX(2227)); t56793->push(TX(2228)); t56793->push(TX(2229)); Value{t56793}; }), f3359(14.0, s2_28629)}; call(G.pickOf2_2856, undefined, t56792, uint32_t(2)); }), (less(f3359(15.0, s2_28629), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28678), made(SHAPE(525), {on13_28643, (less(f3359(15.0, s2_28629), Value(0.4), 0) ? q2_28678 : null)})}; call(G.plate3_2807, undefined, t56791, uint32_t(9)); });
if ((less(({ const Value t56794[] = {K_28625}; call(G.eve3_2801, undefined, t56794, uint32_t(1)); }), Value(0.1), 1) && less(f3359(16.0, s2_28629), Value(0.5), 0))) {
(void)({ const Value t56795[] = {K_28625, P14_28626, listed({listed({listed({add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2))}), listed({Value((num(add(a2_28627, w_28628)) - 0.2)), Value((top2_28639 + 1.2))}), listed({Value((num(add(a2_28627, w_28628)) - 0.2)), Value(((top2_28639 + 1.2) + H6_28679))}), listed({add(a2_28627, Value(0.2)), Value(((top2_28639 + 1.2) + H6_28679))}), listed({add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2))})})}), ({ Value t56796 = G.BAND_2788; element(t56796, double(i32((num(f3359(17.0, s2_28629)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_28643}; call(G.tube4_2080, undefined, t56795, uint32_t(6)); });
}
}
} else {
if (less(u_28650, Value(0.8), 0)) {
{
(void)({ const Value t56797 = P14_28626; ({ const Value t56798[] = {add(a2_28627, Value((num(w_28628) * 0.2))), Value((top2_28639 + 0.3)), Value((num(w_28628) * 0.34)), Value(2.4), ({ const Value t56799[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_28633, undefined, t56799, uint32_t(1)); })}; invoke(t56797, NM(212), SITE(35619), t56798, uint32_t(5)); }); });
(void)({ const Value t56800 = P14_28626; ({ const Value t56801[] = {add(a2_28627, Value((num(w_28628) * 0.62))), Value((top2_28639 + 0.3)), Value((num(w_28628) * 0.24)), Value(1.1), ({ const Value t56802[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28633, undefined, t56802, uint32_t(1)); })}; invoke(t56800, NM(212), SITE(35620), t56801, uint32_t(5)); }); });
if (big3_28644) {
(void)({ const Value t56803 = P14_28626; ({ const Value t56804[] = {listed({listed({listed({add(a2_28627, Value((num(w_28628) * 0.37))), Value((top2_28639 + 2.7))}), listed({add(a2_28627, Value((num(w_28628) * 0.37))), Value((top2_28639 + 6.0))})})}), ({ const Value t56805[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28633, undefined, t56805, uint32_t(1)); }), Value(1.0)}; invoke(t56803, NM(213), SITE(35621), t56804, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 91912
Value w3376(const Call& c) { (void)c;     Value v_28731 = c[0]; 
return Value((num(v_28731) * 0.9));
}
// function 92465
Value w3435(const Call& c) { (void)c;   const Value PX_29123 = c.fn->held_()[0]; const Value K_29119 = c.fn->held_()[1];  const Value t58003 = listOf(c[0]); Value X_29133 = element(t58003, 0.0); 
Value x_29134 = ({ const Value t58004[] = {X_29133, Value(40.0)}; call(PX_29123, undefined, t58004, uint32_t(2)); });
return Value((less(x_29134, Value((num(get(get(K_29119, NM(212), SITE(36191)), NM(0), SITE(36192))) - 60.0)), 1) && less(x_29134, add(get(K_29119, NM(272), SITE(36193)), Value(60.0)), 0)));
}
// gasholder 93483
Value f3511(Value K_29756, Value i_29757, Value T4_29758) { Globals& G = *now_; 
Value P14_29759 = ({ const Value t59864[] = {K_29756, T4_29758}; call(G.at6_2906, undefined, t59864, uint32_t(2)); }); Value q2_29760 = get(T4_29758, NM(206), SITE(37049)); double side7_29761 = ((({ Value t59865 = get(K_29756, NM(595), SITE(37050)); !equal(t59865, ({ 0.0; undefined; })); }) && ({ Value t59868 = get(K_29756, NM(595), SITE(37051)); less(t59868, ({ const Value t59866 = P14_29759; ({ const Value t59867[] = {Value(0.0)}; invoke(t59866, NM(90), SITE(37052), t59867, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t59869(listed({Value((-24.0)), Value(24.0)})); t59869.next();) { Value a2_29762 = t59869.now();
{
(void)({ const Value t59870 = P14_29759; ({ const Value t59871[] = {Value((num(a2_29762) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t59872[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_29760, undefined, t59872, uint32_t(1)); })}; invoke(t59870, NM(212), SITE(37053), t59871, uint32_t(5)); }); });
(void)({ const Value t59873 = P14_29759; ({ const Value t59874[] = {a2_29762, Value(19.0), Value(16.0), ({ const Value t59875[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_29760, undefined, t59875, uint32_t(1)); })}; invoke(t59873, NM(215), SITE(37054), t59874, uint32_t(4)); }); });
(void)({ const Value t59876 = P14_29759; ({ const Value t59877[] = {({ const Value t59878 = global(NM(136), SITE(37055)); ({ const Value t59879[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3512, "", 2, {a2_29762}, 2))}; invoke(t59878, NM(80), SITE(37056), t59879, uint32_t(2)); }); }), ({ const Value t59880[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_29760, undefined, t59880, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_29759, NM(200), SITE(37057))))))}; invoke(t59876, NM(213), SITE(37058), t59877, uint32_t(3)); }); });
(void)({ const Value t59881 = P14_29759; ({ const Value t59882[] = {({ const Value t59885 = ({ const Value t59883 = listed({Value(1.0), Value(2.0)}); ({ const Value t59884[] = {Value(function(w3513, "", 1, {a2_29762}, 2))}; invoke(t59883, NM(41), SITE(37059), t59884, uint32_t(1)); }); }); ({ const Value t59886[] = {({ const Value t59887 = listed({Value(1.0), Value(2.0)}); ({ const Value t59888[] = {Value(function(w3514, "", 1, {a2_29762}, 2))}; invoke(t59887, NM(41), SITE(37060), t59888, uint32_t(1)); }); })}; invoke(t59885, NM(366), SITE(37061), t59886, uint32_t(1)); }); }), ({ const Value t59889[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_29760, undefined, t59889, uint32_t(1)); }), Value(1.0)}; invoke(t59881, NM(213), SITE(37062), t59882, uint32_t(3)); }); });
(void)({ const Value t59890 = P14_29759; ({ const Value t59891[] = {listed({listed({listed({Value((num(a2_29762) - 15.6)), Value(21.0)}), listed({Value((num(a2_29762) - 19.0)), Value(12.0)}), listed({Value((num(a2_29762) - 17.0)), Value(6.0)}), listed({Value((num(a2_29762) - 19.0)), Value(0.7)})})}), ({ const Value t59892[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_29760, undefined, t59892, uint32_t(1)); }), Value(1.4)}; invoke(t59890, NM(213), SITE(37063), t59891, uint32_t(3)); }); });
for (Walk t59893(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t59893.next();) { const Value t59894 = listOf(t59893.now()); Value y_29767 = element(t59894, 0.0); Value r_29768 = element(t59894, 1.0);
(void)({ const Value t59895 = P14_29759; ({ const Value t59896[] = {listed({listed({Value((num(a2_29762) - num(r_29768))), y_29767}), listed({a2_29762, Value((num(y_29767) - 1.6)), add(a2_29762, r_29768), y_29767})}), null, ({ const Value t59897[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_29760, undefined, t59897, uint32_t(1)); })}; invoke(t59895, NM(461), SITE(37064), t59896, uint32_t(3)); }); });
}
(void)({ const Value t59898 = P14_29759; ({ const Value t59899[] = {listed({listed({add(a2_29762, Value((side7_29761 * 13.4))), Value(27.0)}), listed({add(a2_29762, Value((side7_29761 * 15.2))), Value(20.0), add(a2_29762, Value((side7_29761 * 12.0))), Value(9.0)}), listed({add(a2_29762, Value((side7_29761 * 11.4))), Value(19.0), add(a2_29762, Value((side7_29761 * 13.4))), Value(27.0)})}), ({ const Value t59900 = K_29756; ({ const Value t59901[] = {({ const Value t59902 = K_29756; ({ const Value t59903[] = {get(get(K_29756, NM(154), SITE(37065)), NM(246), SITE(37066)), G.WHITE23_2781, Value(0.3)}; invoke(t59902, NM(199), SITE(37067), t59903, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_29756, NM(154), SITE(37068)), NM(231), SITE(37069)))))}; invoke(t59900, NM(198), SITE(37070), t59901, uint32_t(2)); }); }), Value(false)}; invoke(t59898, NM(461), SITE(37071), t59899, uint32_t(3)); }); });
}
}
if (less(({ const Value t59904[] = {K_29756}; call(G.eve3_2801, undefined, t59904, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t59905 = T4_29758; ({ const Value t59906[] = {({ const Value t59907 = P14_29759; ({ const Value t59908[] = {Value((-24.0))}; invoke(t59907, NM(90), SITE(37072), t59908, uint32_t(1)); }); }), ({ const Value t59909 = P14_29759; ({ const Value t59910[] = {Value(35.0)}; invoke(t59909, NM(207), SITE(37073), t59910, uint32_t(1)); }); }), Value(1.8), G.RED13_2785}; invoke(t59905, NM(190), SITE(37074), t59906, uint32_t(4)); }); });
(void)({ const Value t59911 = T4_29758; ({ const Value t59912[] = {({ const Value t59913 = P14_29759; ({ const Value t59914[] = {Value(24.0)}; invoke(t59913, NM(90), SITE(37075), t59914, uint32_t(1)); }); }), ({ const Value t59915 = P14_29759; ({ const Value t59916[] = {Value(35.0)}; invoke(t59915, NM(207), SITE(37076), t59916, uint32_t(1)); }); }), Value(1.8), G.RED13_2785}; invoke(t59911, NM(190), SITE(37077), t59912, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3511(const Call& c) { (void)c;  return Value(f3511(c[0], c[1], c[2])); }
// lerp 98490
Value f3648(Value q2_30762, Value r4_30763, double t2_30764) { 
return ({ const Value t61607 = q2_30762; ({ const Value t61608[] = {Value(function(w3649, "", 2, {r4_30763, Value(t2_30764)}, 2))}; invoke(t61607, NM(41), SITE(37929), t61608, uint32_t(1)); }); });
}
// function 102373
Value w3843(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_31994 = c.fn->held_()[0];  Value q2_32002 = c[0]; 
return Value(less(({ const Value t63880[] = {Value((num(get(q2_32002, NM(167), SITE(39585))) - num(h4_31994)))}; call(G.abs10_3211, undefined, t63880, uint32_t(1)); }), Value(0.5), 0));
}
// X 103915
double f4007(Value v_32998, double x02_32989, double u_32990) { 
return (x02_32989 + ((num(v_32998) * u_32990) * 0.52));
}
// far6 104110
double f4032(Value p_33169) { 
return ((-num(get(p_33169, NM(1646), SITE(40864)))) - 10.4);
}
Value w4032(const Call& c) { (void)c;  return Value(f4032(c[0])); }
// function 107265
Value w4280(const Call& c) { (void)c;   const Value m4_34537 = c.fn->held_()[0]; const Value rim4_34526 = c.fn->held_()[1]; const Value L2_34538 = c.fn->held_()[2]; const Value s2_34536 = c.fn->held_()[3];  const Value t67626 = listOf(c[0]); Value a2_34550 = element(t67626, 0.0); Value b_34551 = element(t67626, 1.0); 
return f4278(({ Arr* t67627 = array(2); spread(t67627, element(L2_34538, b_34551)); t67627->push(a2_34550); const Value t67627r = call(rim4_34526, undefined, t67627->a, uint32_t(t67627->n)); keep(t67627); t67627r; }), s2_34536);
}
// studio 135267
Value f4479(Value x_35662, Value i_35663, double X_35664, double Y_35665, double k_35666, Value w_35667, double d_35668, Value opt_35669, Value floor9_35670) { Globals& G = *now_; 
Value a2_35671 = element(G.ART_1167, i_35663); double m3_35672 = (X_35664 + ((num(({ Value t70065 = get(a2_35671, NM(512), SITE(43127)); add(t70065, get(a2_35671, NM(514), SITE(43128))); })) / 2.0) * k_35666)); double L2_35673 = (num(lengthOf(a2_35671, SITE(43129))) * k_35666); double H6_35674 = (num(get(a2_35671, NM(344), SITE(43130))) * k_35666);
(void)({ const Value t70066 = x_35662; invoke(t70066, NM(54), SITE(43131), nullptr, uint32_t(0)); });
(void)({ const Value t70067 = x_35662; invoke(t70067, NM(141), SITE(43132), nullptr, uint32_t(0)); });
(void)({ const Value t70068 = x_35662; ({ const Value t70069[] = {Value(0.0), Value(0.0), w_35667, Value((Y_35665 - 5.0))}; invoke(t70068, NM(235), SITE(43133), t70069, uint32_t(4)); }); });
(void)({ const Value t70070 = x_35662; invoke(t70070, NM(262), SITE(43134), nullptr, uint32_t(0)); });
(void)f4480(m3_35672, (Y_35665 - (H6_35674 * 0.62)), (L2_35673 * 0.74), (H6_35674 * 1.25), listed({listed({Value(0.0), TX(2556)}), listed({Value(0.45), TX(2557)}), listed({Value(1.0), TX(2558)})}), x_35662);
(void)({ const Value t70071 = x_35662; invoke(t70071, NM(61), SITE(43135), nullptr, uint32_t(0)); });
(void)({ const Value t70072 = x_35662; invoke(t70072, NM(54), SITE(43136), nullptr, uint32_t(0)); });
(void)({ const Value t70073 = x_35662; invoke(t70073, NM(141), SITE(43137), nullptr, uint32_t(0)); });
(void)({ const Value t70074 = x_35662; ({ const Value t70075[] = {Value(0.0), Value((Y_35665 - 5.0)), w_35667, add(floor9_35670, Value(5.0))}; invoke(t70074, NM(235), SITE(43138), t70075, uint32_t(4)); }); });
(void)({ const Value t70076 = x_35662; invoke(t70076, NM(262), SITE(43139), nullptr, uint32_t(0)); });
(void)({ double t70077 = (num(floor9_35670) * 1.05); f4480(m3_35672, (Y_35665 - 5.0), (L2_35673 * 0.72), t70077, listed({listed({Value(0.0), TX(2559)}), listed({Value(0.5), TX(2560)}), listed({Value(1.0), TX(2558)})}), x_35662); });
(void)({ const Value t70078 = x_35662; invoke(t70078, NM(61), SITE(43140), nullptr, uint32_t(0)); });
Value c2_35676 = ({ const Value t70079 = global(NM(31), SITE(43141)); ({ const Value t70080[] = {TX(310)}; invoke(t70079, NM(604), SITE(43142), t70080, uint32_t(1)); }); });
(void)({ const double t70081 = Jround((num(w_35667) * d_35668)); set(c2_35676, NM(51), Value(t70081), SITE(43143)); t70081; });
(void)({ const double t70082 = Jround((num(floor9_35670) * d_35668)); set(c2_35676, NM(344), Value(t70082), SITE(43144)); t70082; });
Value r_35677 = ({ const Value t70083 = c2_35676; ({ const Value t70084[] = {TX(311)}; invoke(t70083, NM(605), SITE(43145), t70084, uint32_t(1)); }); });
(void)({ const Value t70085 = r_35677; ({ const Value t70086[] = {Value(d_35668), Value(d_35668)}; invoke(t70085, NM(137), SITE(43146), t70086, uint32_t(2)); }); });
(void)({ const Value t70087 = r_35677; invoke(t70087, NM(54), SITE(43147), nullptr, uint32_t(0)); });
(void)({ const Value t70088 = r_35677; ({ const Value t70089[] = {Value(1.0), Value((-1.0))}; invoke(t70088, NM(137), SITE(43148), t70089, uint32_t(2)); }); });
(void)f1587(r_35677, i_35663, Value(X_35664), Value(0.0), Value(k_35666), opt_35669);
(void)({ const Value t70090 = r_35677; invoke(t70090, NM(61), SITE(43149), nullptr, uint32_t(0)); });
(void)({ const Value t70091 = TX(1850); set(r_35677, NM(281), t70091, SITE(43150)); t70091; });
Value g_35678 = ({ const Value t70092 = r_35677; ({ const Value t70093[] = {Value(0.0), Value(0.0), Value(0.0), floor9_35670}; invoke(t70092, NM(233), SITE(43151), t70093, uint32_t(4)); }); });
(void)({ const Value t70094 = g_35678; ({ const Value t70095[] = {Value(0.0), TX(2561)}; invoke(t70094, NM(234), SITE(43152), t70095, uint32_t(2)); }); });
(void)({ const Value t70096 = g_35678; ({ const Value t70097[] = {Value(0.45), TX(2562)}; invoke(t70096, NM(234), SITE(43153), t70097, uint32_t(2)); }); });
(void)({ const Value t70098 = g_35678; ({ const Value t70099[] = {Value(0.85), TX(1433)}; invoke(t70098, NM(234), SITE(43154), t70099, uint32_t(2)); }); });
(void)({ const Value t70100 = g_35678; set(r_35677, NM(49), t70100, SITE(43155)); t70100; });
(void)({ const Value t70101 = r_35677; ({ const Value t70102[] = {Value(0.0), Value(0.0), w_35667, floor9_35670}; invoke(t70101, NM(243), SITE(43156), t70102, uint32_t(4)); }); });
(void)({ const Value t70103 = x_35662; ({ const Value t70104[] = {c2_35676, Value(0.0), Value(Y_35665), w_35667, floor9_35670}; invoke(t70103, NM(164), SITE(43157), t70104, uint32_t(5)); }); });
(void)f4480(m3_35672, (Y_35665 + 0.5), (L2_35673 * 0.52), Jmax(3.0, (k_35666 * 0.1)), listed({listed({Value(0.0), TX(2563)}), listed({Value(0.75), TX(1486)}), listed({Value(1.0), TX(1433)})}), x_35662);
for (Walk t70105(get(a2_35671, NM(557), SITE(43158))); t70105.next();) { Value q2_35687 = t70105.now();
(void)({ double t70106 = (X_35664 + (num(get(q2_35687, NM(0), SITE(43159))) * k_35666)); double t70107 = ((num(get(q2_35687, NM(108), SITE(43160))) * k_35666) * 0.7); f4480(t70106, (Y_35665 + 0.5), t70107, 2.6, listed({listed({Value(0.0), TX(2564)}), listed({Value(1.0), TX(1433)})}), x_35662); });
}
return undefined;
}
// sponsorOffers 144617
Value f4728(Value s2_36629) { Globals& G = *now_; 
double k_36630 = (1.0 + (num(get(s2_36629, NM(18), SITE(45271))) / 28.0)); Value list4_36631 = ({ const Value t72492[] = {s2_36629, ({ const Value t72493 = G.SPONSORS_4393; ({ const Value t72494[] = {Value(function(w4729, "", 1, {s2_36629}, 2))}; invoke(t72493, NM(4), SITE(45272), t72494, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72492, uint32_t(2)); }); Value easy2_36632 = ({ const Value t72495[] = {s2_36629, listed({TX(2958), TX(2959), TX(2960)})}; call(G.pick4_4338, undefined, t72495, uint32_t(2)); }); Value hard_36633 = ({ const Value t72496[] = {s2_36629, listed({TX(2961), TX(1393), TX(2962), TX(2963)})}; call(G.pick4_4338, undefined, t72496, uint32_t(2)); });
if (less(lengthOf(list4_36631, SITE(45273)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4731(element(list4_36631, 0.0), easy2_36632, 150.0, s2_36629, k_36630), ({ Value t72497 = element(list4_36631, 1.0); f4731(t72497, hard_36633, (equal(hard_36633, TX(1393)) ? 420.0 : 330.0), s2_36629, k_36630); })});
}
Value w4728(const Call& c) { (void)c;  return Value(f4728(c[0])); }
// floor9 147204
Value f4881(Value c2_37143, double h4_37144, Value p2_37132, double x02_37126, double y02_37127, double W8_37124) { if (missing(h4_37144)) h4_37144 = 0.062; 
return ({ const Value t74681 = p2_37132; ({ const Value t74682[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(h4_37144), c2_37143, Value(0.0)}; invoke(t74681, NM(108), SITE(47433), t74682, uint32_t(6)); }); });
}
// car3 147204
Value f4882(Value more7_37145, Value p2_37132, Value i_37119, double at14_37134, double g_37135, double S37_37123, Value coat3_37120, Value A3_37122) { if (missing(more7_37145)) more7_37145 = Value(object()); 
return ({ const Value t74683 = p2_37132; ({ const Value t74684[] = {i_37119, Value(at14_37134), Value(g_37135), Value(S37_37123), ({ Obj* t74685 = object(3); t74685->put(NM(1002), coat3_37120); t74685->put(NM(1068), Value((((({ Value t74686 = get(p2_37132, NM(117), SITE(47434)); (num(t74686) * num(lengthOf(A3_37122, SITE(47435)))); }) * S37_37123) > 90.0) ? 2.0 : 1.0))); copyInto(t74685, more7_37145); Value{t74685}; })}; invoke(t74683, NM(910), SITE(47436), t74684, uint32_t(5)); }); });
}
// function 147364
Value w4889(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37204 = c[0]; 
return Value((num(q2_37204) * (0.2 + (0.8 * num(d_37195)))));
}
// function 148170
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37500 = c[0]; 
return ({ const Value t75375 = p2_37500; ({ const Value t75376[] = {get(G.FIRES_1352, NM(2080), SITE(47883)), Value(0.42), Value(0.9), Value(0.045), TX(3656)}; invoke(t75375, NM(104), SITE(47884), t75376, uint32_t(5)); }); });
}
// function 148889
Value w5034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37736 = c[0]; 
(void)({ const Value t75839 = p2_37736; ({ const Value t75840[] = {TX(3735), TX(3736)}; invoke(t75839, NM(766), SITE(48140), t75840, uint32_t(2)); }); });
(void)({ const Value t75841 = p2_37736; ({ const Value t75842[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3737), G.BRASS_4647, Value(0.008)}; invoke(t75841, NM(108), SITE(48141), t75842, uint32_t(7)); }); });
(void)({ const Value t75843 = p2_37736; ({ const Value t75844[] = {({ const Value t75845 = global(NM(136), SITE(48142)); ({ const Value t75846[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w5035, "", 2, {}, 2))}; invoke(t75845, NM(80), SITE(48143), t75846, uint32_t(2)); }); }), TX(3738)}; invoke(t75843, NM(584), SITE(48144), t75844, uint32_t(2)); }); });
(void)({ const Value t75847 = p2_37736; ({ const Value t75848[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4647}; invoke(t75847, NM(94), SITE(48145), t75848, uint32_t(4)); }); });
(void)({ const Value t75849 = p2_37736; ({ const Value t75850[] = {Value(0.21), Value(0.51), Value(0.158), TX(3739)}; invoke(t75849, NM(94), SITE(48146), t75850, uint32_t(4)); }); });
return undefined;
}
// function 149744
Value w5102(const Call& c) { (void)c;   const Value R3_37960 = c.fn->held_()[0];  Value q2_37991 = c[0]; 
return Value((num(q2_37991) * (0.68 + (0.4 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))));
}
// sheet9 152336
Value f5401(Value p_38874, Value G15_38855, Value t_38867, double D9_38860, double A3_38857) { 
double a2_38875 = (num(get(G15_38855, NM(514), SITE(49826))) - 0.5); Value b_38876 = add(get(G15_38855, NM(512), SITE(49827)), Value(0.55)); double h4_38877 = Jmax(2.6, num(add(get(G15_38855, NM(407), SITE(49828)), Value(0.4))));
(void)({ const Value t78773 = p_38874; ({ const Value t78774[] = {Value(a2_38875), Value(0.01), Value((num(b_38876) - a2_38875)), Value(h4_38877), TX(4213), TX(4214), Value(0.0), Value(0.01)}; invoke(t78773, NM(108), SITE(49829), t78774, uint32_t(8)); }); });
{ double x_38878 = (a2_38875 + 0.22); double n3_38879 = 0.0;
for (; less(Value(x_38878), b_38876, 0); (void)(x_38878 = (x_38878 + 0.31)), (n3_38879 = (n3_38879 + 1.0))) {
(void)({ const Value t78776 = p_38874; ({ const Value t78777[] = {listed({listed({Value(x_38878), Value(h4_38877)}), listed({Value(({ double t78780 = ({ double t78778 = x_38878; (t78778 + (0.05 * std::sin((n3_38879 * 2.3)))); }); (t78780 + ((less(t_38867, Value(D9_38860), 0) && less(t_38867, Value(A3_38857), 1)) ? (0.012 * std::sin(({ double t78779 = (num(t_38867) * 5.0); (t78779 + n3_38879); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_38879) & i32(1.0))) ? TX(4215) : TX(4216)), Value(0.016)}; invoke(t78776, NM(168), SITE(49830), t78777, uint32_t(3)); }); });
} }
{ double x_38880 = (a2_38875 + 0.1);
for (; less(Value(x_38880), b_38876, 0); (void)(x_38880 = (x_38880 + 0.72))) {
(void)({ const Value t78782 = p_38874; ({ const Value t78783[] = {Value(x_38880), Value((h4_38877 - 0.02)), Value(function(w5402, "", 1, {}, 2)), Value((0.06 * std::sin((x_38880 * 5.0))))}; invoke(t78782, NM(410), SITE(49831), t78783, uint32_t(4)); }); });
} }
return undefined;
}
Value w5401(const Call& c) { (void)c; const Value G15_38855 = c.fn->held_()[0]; const Value t_38867 = c.fn->held_()[1]; const double D9_38860 = num(c.fn->held_()[2]); const double A3_38857 = num(c.fn->held_()[3]); return Value(f5401(c[0], G15_38855, t_38867, D9_38860, A3_38857)); }
// function 155406
Value w5575(const Call& c) { (void)c;   const Value n3_39635 = c.fn->held_()[0];  Value l2_39641 = c[0]; 
return Value(!truthy(({ const Value t80178 = get(n3_39635, NM(1691), SITE(50727)); ({ const Value t80179[] = {Value(function(w5576, "", 1, {l2_39641}, 2))}; invoke(t80178, NM(8), SITE(50728), t80179, uint32_t(1)); }); })));
}
// clock4 155499
Value f5606(Value c2_39739, Value d_39740) { 
const Value t80285 = c2_39739; needObject(t80285); Value P14_39741 = get(t80285, NM(614), SITE(50805)); double L2_39742 = ({ Value t80286 = get(P14_39741, NM(272), SITE(50806)); (num(t80286) - num(get(P14_39741, NM(37), SITE(50807)))); }); Value m3_39743 = add(add(get(P14_39741, NM(37), SITE(50808)), Value((L2_39742 * 0.56))), Value(0.45)); double len_39744 = 5.0; double run9_39745 = 3.1;
return made(SHAPE(980), {Value(len_39744), Value(1.0), listed({m3_39743, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_39745), TX(4340), Value(1.0)})}), Value(function(w5607, "at", 1, {Value(run9_39745), d_39740}, 2))});
}
// max 2861
Value w6042(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3011
Value w6055(const Call& c) { (void)c;   const Value p_41764 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value W8_41770 = c.fn->held_()[2];  const Value t86100 = listOf(c[0]); Value X_41774 = element(t86100, 0.0); Value f3_41775 = element(t86100, 1.0); Value q2_41776 = element(t86100, 2.0); Value d_41777 = element(t86100, 3.0); 
return ({ const Value t86101 = p_41764; ({ const Value t86102[] = {Value((num(X_41774) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t86103[] = {f3_41775}; call(clamp51_41244, undefined, t86103, uint32_t(1)); })))), Value(5.0), ((less(d_41777, Value(0.0), 0) ? less(f3_41775, q2_41776, 0) : less(f3_41775, q2_41776, 1)) ? TX(5156) : W8_41770)}; invoke(t86101, NM(235), SITE(55944), t86102, uint32_t(5)); }); });
}
// live 3365
Value w6084(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value volt2_41250 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value press3_41249 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42000 = c[0]; Value S37_42001 = c[1]; Value D9_42002 = c[2]; Value v_42003 = c[3]; 
Value t_42004 = get(v_42003, NM(104), SITE(56235)); Value N8_42005 = TX(5255); Value hub2_42006 = TX(4868);
(void)({ const Value t86618 = listed({listed({({ const Value t86614[] = {t_42004}; call(water5_41247, undefined, t86614, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t86615[] = {t_42004, D9_42002}; call(fuel2_41248, undefined, t86615, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t86616[] = {t_42004}; call(oilP2_41245, undefined, t86616, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t86617[] = {t_42004}; call(volt2_41250, undefined, t86617, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t86619[] = {Value(function(w6085, "", 1, {clk2_41242, clamp51_41244, p_42000, N8_42005, self}, 2))}; invoke(t86618, NM(12), SITE(56236), t86619, uint32_t(1)); }); });
for (Walk t86620(get(self, NM(1135), SITE(56237))); t86620.next();) { const Value t86621 = listOf(t86620.now()); Value X_42014 = element(t86621, 0.0); Value y_42015 = element(t86621, 1.0);
{
(void)({ const Value t86622 = p_42000; ({ const Value t86623[] = {X_42014, y_42015, Value(6.0), hub2_42006}; invoke(t86622, NM(215), SITE(56238), t86623, uint32_t(4)); }); });
(void)({ const Value t86624 = p_42000; ({ const Value t86625[] = {X_42014, y_42015, Value(6.0), Value(0.7), TX(5256)}; invoke(t86624, NM(313), SITE(56239), t86625, uint32_t(5)); }); });
}
}
Value b_42007 = ({ const Value t86626[] = {({ const Value t86627[] = {t_42004, D9_42002}; call(press3_41249, undefined, t86627, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp51_41244, undefined, t86626, uint32_t(3)); });
{ double k_42016 = 0.0;
for (; (k_42016 < 8.0); (k_42016 = (k_42016 + 1.0))) {
{
Value w_42017 = ({ const Value t86629[] = {Value((210.0 - (7.6 * k_42016)))}; call(clk2_41242, undefined, t86629, uint32_t(1)); }); double c2_42018 = std::cos(num(w_42017)); double s2_42019 = std::sin(num(w_42017));
(void)({ const Value t86630 = p_42000; ({ const Value t86631[] = {(({ double t86632 = (num(b_42007) * 8.0); (t86632 > (k_42016 + 0.5)); }) ? TX(4858) : TX(5001)), Value(3.0), Value((58.0 + (c2_42018 * 48.5))), Value((2.0 + (s2_42019 * 48.5))), Value((58.0 + (c2_42018 * 44.5))), Value((2.0 + (s2_42019 * 44.5)))}; invoke(t86630, NM(204), SITE(56240), t86631, uint32_t(6)); }); });
}
} }
(void)({ const Value t86638 = listed({listed({TX(5132), ({ const Value t86633 = get(v_42003, NM(81), SITE(56241)); !truthy(t86633) ? t86633 : Value(!truthy(get(t_42004, NM(2211), SITE(56242)))); })}), listed({TX(5132), ({ const Value t86636 = ({ const Value t86634 = get(v_42003, NM(81), SITE(56243)); !truthy(t86634) ? t86634 : get(t_42004, NM(2211), SITE(56244)); }); !truthy(t86636) ? t86636 : Value(less(({ const Value t86635 = get(t_42004, NM(2453), SITE(56245)); truthy(t86635) ? t86635 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86637 = get(v_42003, NM(81), SITE(56246)); !truthy(t86637) ? t86637 : Value(!!truthy(get(t_42004, NM(2478), SITE(56247)))); })}), listed({TX(5132), Value(!!truthy(get(t_42004, NM(527), SITE(56248))))})}); ({ const Value t86639[] = {Value(function(w6086, "", 2, {p_42000}, 2))}; invoke(t86638, NM(12), SITE(56249), t86639, uint32_t(1)); }); });
(void)f5979(p_42000, get(v_42003, NM(879), SITE(56250)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t86640 = p_42000; ({ const Value t86641[] = {get(v_42003, NM(57), SITE(56251)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t86642 = v_42003; ({ const Value t86643[] = {TX(5248), TX(5257)}; invoke(t86642, NM(205), SITE(56252), t86643, uint32_t(2)); }); }), ({ Obj* t86644 = object(2); copyInto(t86644, SANS3_41255); t86644->put(NM(2435), Value(15.0)); Value{t86644}; })}; invoke(t86640, NM(2464), SITE(56253), t86641, uint32_t(6)); }); });
for (Walk t86645(listed({listed({Value((-58.0)), ({ const Value t86647[] = {Value(((-132.0) + (264.0 * num(f5984(v_42003, f5980(D9_42002), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86647, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t86648 = p_42000; ({ const Value t86649[] = {S37_42001, get(v_42003, NM(28), SITE(56254))}; invoke(t86648, NM(1369), SITE(56255), t86649, uint32_t(2)); }); })})})); t86645.next();) { const Value t86646 = listOf(t86645.now()); Value X_42023 = element(t86646, 0.0); Value w_42024 = element(t86646, 1.0);
{
(void)({ const Value t86650 = p_42000; ({ const Value t86651[] = {X_42023, Value(2.0), w_42024, TX(4837), Value(51.0), Value(3.6), N8_42005, Value(0.0)}; invoke(t86650, NM(527), SITE(56256), t86651, uint32_t(8)); }); });
(void)({ const Value t86652 = p_42000; ({ const Value t86653[] = {X_42023, Value(2.0), Value(10.4), hub2_42006}; invoke(t86652, NM(215), SITE(56257), t86653, uint32_t(4)); }); });
(void)({ const Value t86654 = p_42000; ({ const Value t86655[] = {X_42023, Value(2.0), Value(10.4), Value(0.9), TX(5256)}; invoke(t86654, NM(313), SITE(56258), t86655, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3675
Value w6112(const Call& c) { (void)c;   const Value p_42176 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2];  const Value t87115 = listOf(c[0]); Value x_42200 = element(t87115, 0.0); Value y_42201 = element(t87115, 1.0); Value n4_42202 = element(t87115, 2.0); Value b_42203 = element(t87115, 3.0); Value i_42204 = c[1]; 
double r_42205 = (less(i_42204, Value(3.0), 1) ? 17.0 : (truthy(i_42204) ? 12.2 : 16.0));
(void)({ const Value t87116 = p_42176; ({ const Value t87117[] = {x_42200, y_42201, Value((r_42205 + 0.8)), TX(5209)}; invoke(t87116, NM(215), SITE(56517), t87117, uint32_t(4)); }); });
(void)({ const Value t87118 = p_42176; ({ const Value t87119[] = {x_42200, y_42201, Value(r_42205), TX(4226), TX(5331)}; invoke(t87118, NM(661), SITE(56518), t87119, uint32_t(5)); }); });
(void)({ const Value t87120 = p_42176; ({ const Value t87121[] = {x_42200, y_42201, Value((r_42205 + 0.3)), Value(0.7), TX(5332)}; invoke(t87120, NM(313), SITE(56519), t87121, uint32_t(5)); }); });
{ double k_42206 = 0.0;
for (; (k_42206 <= 8.0); (k_42206 = (k_42206 + 1.0))) {
{
Value g_42207 = ({ const Value t87123[] = {Value(((-52.0) + (k_42206 * 13.0)))}; call(clk2_41242, undefined, t87123, uint32_t(1)); }); double c2_42208 = std::cos(num(g_42207)); double s2_42209 = std::sin(num(g_42207)); bool h4_42210 = (((!equal(i_42204, Value(0.0)) && !equal(i_42204, Value(2.0))) && (k_42206 == 8.0)) || (equal(i_42204, Value(2.0)) && (k_42206 == 0.0)));
(void)({ const Value t87124 = p_42176; ({ const Value t87125[] = {(h4_42210 ? TX(5334) : Y_42179), Value((truthy(Jmod(k_42206, 4.0)) ? 1.2 : 2.0)), add(x_42200, Value((c2_42208 * (r_42205 - 1.6)))), add(y_42201, Value((s2_42209 * (r_42205 - 1.6)))), add(x_42200, Value((c2_42208 * (r_42205 - (truthy(Jmod(k_42206, 4.0)) ? 3.0 : 4.6))))), add(y_42201, Value((s2_42209 * (r_42205 - (truthy(Jmod(k_42206, 4.0)) ? 3.0 : 4.6)))))}; invoke(t87124, NM(204), SITE(56520), t87125, uint32_t(6)); }); });
}
} }
(void)({ const Value t87126 = p_42176; ({ const Value t87127[] = {n4_42202, x_42200, add(y_42201, Value((r_42205 * 0.6))), Value(((less(i_42204, Value(0.0), 1) && less(i_42204, Value(4.0), 0)) ? 4.2 : 4.8)), Y_42179, made(SHAPE(1079), {Value(3.6), Value((r_42205 * 1.4))})}; invoke(t87126, NM(570), SITE(56521), t87127, uint32_t(6)); }); });
return undefined;
}
// Y 4813
double f6173(double i_42589, double T4_42577, Value q2_42584, double ih_42576, Value jit_42567, Value py2_42554, Box* h4_42555) { 
return ({ double t87962 = (T4_42577 + (num(element(q2_42584, ((i_42589 * 2.0) + 1.0))) * ih_42576)); (t87962 + (truthy(jit_42567) ? ({ double t87961 = (std::cos(num(add(Value((i_42589 * 5.1)), py2_42554))) * num(jit_42567)); (t87961 * num(h4_42555->v)); }) : 0.0)); });
}
// hand 5071
Value w6199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42792 = c[0]; Value py2_42793 = c[1]; Value a2_42794 = c[2]; Value kind3_42795 = c[3]; Value L2_42796 = c[4]; Value w_42797 = c[5]; Value c2_42798 = c[6]; Value t88211 = c[7]; if (t88211.undef()) t88211 = Value(0.0); Value tail3_42799 = t88211; Value t88212 = c[8]; if (t88212.undef()) t88212 = Value(object()); Value o_42800 = t88212; 
Value x_42801 = get(self, NM(0), SITE(57182)); Value T4_42802 = tail3_42799; double h4_42803 = (num(w_42797) / 2.0);
(void)({ const Value t88213 = x_42801; invoke(t88213, NM(54), SITE(57183), nullptr, uint32_t(0)); });
(void)({ const Value t88214 = x_42801; ({ const Value t88215[] = {px3_42792, py2_42793}; invoke(t88214, NM(165), SITE(57184), t88215, uint32_t(2)); }); });
if ((!equal(kind3_42795, TX(4373)) && !truthy(get(o_42800, NM(618), SITE(57185))))) {
{
(void)({ const Value t88216 = x_42801; invoke(t88216, NM(54), SITE(57186), nullptr, uint32_t(0)); });
(void)({ const Value t88217 = x_42801; ({ const Value t88218[] = {Value(1.2), Value(2.2)}; invoke(t88217, NM(165), SITE(57187), t88218, uint32_t(2)); }); });
(void)({ const Value t88219 = x_42801; ({ const Value t88220[] = {a2_42794}; invoke(t88219, NM(531), SITE(57188), t88220, uint32_t(1)); }); });
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88221 = TX(3856); set(x_42801, NM(49), t88221, SITE(57189)); t88221; });
(void)({ const Value t88222 = x_42801; invoke(t88222, NM(143), SITE(57190), nullptr, uint32_t(0)); });
(void)({ const Value t88223 = x_42801; invoke(t88223, NM(61), SITE(57191), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t88224 = x_42801; ({ const Value t88225[] = {a2_42794}; invoke(t88224, NM(531), SITE(57192), t88225, uint32_t(1)); }); });
if (truthy(get(o_42800, NM(288), SITE(57193)))) {
{
(void)({ const Value t88226 = x_42801; invoke(t88226, NM(54), SITE(57194), nullptr, uint32_t(0)); });
(void)({ const double t88227 = 0.22; set(x_42801, NM(163), Value(t88227), SITE(57195)); t88227; });
(void)({ const double t88228 = (num(w_42797) * 1.2); set(x_42801, NM(144), Value(t88228), SITE(57196)); t88228; });
(void)({ const Value t88229 = TX(72); set(x_42801, NM(138), t88229, SITE(57197)); t88229; });
(void)({ const Value t88230 = get(o_42800, NM(288), SITE(57198)); set(x_42801, NM(140), t88230, SITE(57199)); t88230; });
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88231 = x_42801; invoke(t88231, NM(145), SITE(57200), nullptr, uint32_t(0)); });
(void)({ const Value t88232 = x_42801; invoke(t88232, NM(61), SITE(57201), nullptr, uint32_t(0)); });
}
}
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88233 = c2_42798; set(x_42801, NM(49), t88233, SITE(57202)); t88233; });
(void)({ const Value t88234 = x_42801; invoke(t88234, NM(143), SITE(57203), nullptr, uint32_t(0)); });
(void)({ const Value t88235 = x_42801; invoke(t88235, NM(61), SITE(57204), nullptr, uint32_t(0)); });
return undefined;
}
// oilP 5213
Value w6210(const Call& c) { (void)c;     Value t_42893 = c[0]; 
return Value((num(({ const Value t88444 = get(t_42893, NM(2453), SITE(57346)); truthy(t88444) ? t88444 : Value(0.0); })) / 8.0));
}
// back 5501
Value w6241(const Call& c) { Globals& G = *now_; (void)c;     Value p_43012 = c[0]; Value S37_43013 = c[1]; 
(void)({ const Value t88876 = p_43012; ({ const Value t88877[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(238), TX(5537), Value(1.2)}; invoke(t88876, NM(250), SITE(57619), t88877, uint32_t(5)); }); });

(void)f6242((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_43012);
(void)f6242(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_43012);
(void)f6242((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_43012);
(void)f6242(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_43012);
(void)({ const Value t88878 = p_43012; ({ const Value t88879[] = {TX(4794), Value((-121.0)), Value(40.0), Value(7.4), TX(5538), made(SHAPE(102), {Value(5.6)})}; invoke(t88878, NM(570), SITE(57620), t88879, uint32_t(6)); }); });
(void)({ const Value t88880 = p_43012; ({ const Value t88881[] = {get(G.U_107, NM(97), SITE(57621)), Value(121.0), Value(40.0), Value(7.4), TX(5538), made(SHAPE(1073), {Value(1.0), Value(20.0)})}; invoke(t88880, NM(60), SITE(57622), t88881, uint32_t(6)); }); });
(void)({ const Value t88882 = p_43012; ({ const Value t88883[] = {Value(0.0), Value(0.0), Value(100.0), TX(4818)}; invoke(t88882, NM(215), SITE(57623), t88883, uint32_t(4)); }); });
(void)({ const Value t88884 = p_43012; ({ const Value t88885[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5539)}; invoke(t88884, NM(313), SITE(57624), t88885, uint32_t(5)); }); });
(void)({ const Value t88886 = p_43012; ({ const Value t88887[] = {Value(0.0), Value(0.0), Value(94.0), TX(4844)}; invoke(t88886, NM(215), SITE(57625), t88887, uint32_t(4)); }); });
(void)({ const Value t88888 = p_43012; ({ const Value t88889[] = {Value(0.0), Value(0.0), Value(92.0), TX(1692), TX(5073)}; invoke(t88888, NM(661), SITE(57626), t88889, uint32_t(5)); }); });
(void)({ const Value t88890 = p_43012; ({ const Value t88891[] = {S37_43013, Value(90.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1347), TX(1347), TX(5540)}), TX(5541)})}; invoke(t88890, NM(2465), SITE(57627), t88891, uint32_t(3)); }); });
(void)({ const Value t88892 = p_43012; ({ const Value t88893[] = {S37_43013, get(S37_43013, NM(1079), SITE(57628)), get(S37_43013, NM(260), SITE(57629)), Value(91.0), Value(2.6), TX(5541)}; invoke(t88892, NM(881), SITE(57630), t88893, uint32_t(6)); }); });
(void)({ const Value t88894 = p_43012; ({ const Value t88895[] = {S37_43013, Value(65.0), Value(16.5), TX(259), made(SHAPE(1081), {G.DIN_192})}; invoke(t88894, NM(2466), SITE(57631), t88895, uint32_t(5)); }); });
(void)({ const Value t88896 = p_43012; ({ const Value t88897[] = {add(TX(4883), get(S37_43013, NM(2467), SITE(57632))), Value(0.0), Value(33.0), Value(8.0), TX(5538)}; invoke(t88896, NM(570), SITE(57633), t88897, uint32_t(5)); }); });
(void)({ const Value t88898 = p_43012; ({ const Value t88899[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4299), TX(5542)}; invoke(t88898, NM(212), SITE(57634), t88899, uint32_t(7)); }); });
return undefined;
}
// back 5672
Value w6250(const Call& c) { Globals& G = *now_; (void)c;     Value p_43082 = c[0]; Value S37_43083 = c[1]; 
(void)({ const Value t89137 = p_43082; ({ const Value t89138[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5594), TX(5595), Value(1.4)}; invoke(t89137, NM(250), SITE(57769), t89138, uint32_t(5)); }); });
for (Walk t89139(listed({Value((-1.0)), Value(1.0)})); t89139.next();) { Value m3_43084 = t89139.now();
{
(void)({ const Value t89140 = p_43082; ({ const Value t89141[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(50.0), ({ const Value t89142 = p_43082; ({ const Value t89143[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(50.0)}; invoke(t89142, NM(1028), SITE(57770), t89143, uint32_t(3)); }); })}; invoke(t89140, NM(215), SITE(57771), t89141, uint32_t(4)); }); });
(void)({ const Value t89144 = p_43082; ({ const Value t89145[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(46.0), TX(5596)}; invoke(t89144, NM(215), SITE(57772), t89145, uint32_t(4)); }); });
{ double i_43085 = 0.0;
for (; (i_43085 <= 8.0); (i_43085 = (i_43085 + 1.0))) {
{
Value a2_43086 = ({ const Value t89147[] = {Value((less(m3_43084, Value(0.0), 1) ? (28.0 + (i_43085 * 16.5)) : (332.0 - (i_43085 * 16.5))))}; call(G.clk_170, undefined, t89147, uint32_t(1)); }); double c2_43087 = std::cos(num(a2_43086)); double s2_43088 = std::sin(num(a2_43086));
(void)({ const Value t89148 = p_43082; ({ const Value t89149[] = {TX(5277), Value((truthy(Jmod(i_43085, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_43084) * 84.0) + (c2_43087 * 43.0))), Value((40.0 + (s2_43088 * 43.0))), Value(({ double t89150 = (num(m3_43084) * 84.0); (t89150 + (c2_43087 * (truthy(Jmod(i_43085, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_43088 * (truthy(Jmod(i_43085, 2.0)) ? 38.0 : 35.0))))}; invoke(t89148, NM(204), SITE(57773), t89149, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89151 = p_43082; ({ const Value t89152[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t89153 = p_43082; ({ const Value t89154[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t89153, NM(1028), SITE(57774), t89154, uint32_t(3)); }); })}; invoke(t89151, NM(215), SITE(57775), t89152, uint32_t(4)); }); });
(void)({ const Value t89155 = p_43082; ({ const Value t89156[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5597)}; invoke(t89155, NM(215), SITE(57776), t89156, uint32_t(4)); }); });
(void)({ const Value t89157 = p_43082; ({ const Value t89158[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5598), TX(5596)}; invoke(t89157, NM(661), SITE(57777), t89158, uint32_t(5)); }); });
(void)({ const Value t89159 = p_43082; ({ const Value t89160[] = {S37_43083, get(S37_43083, NM(1079), SITE(57778)), get(S37_43083, NM(260), SITE(57779)), Value(80.0), Value(6.0), TX(5599)}; invoke(t89159, NM(881), SITE(57780), t89160, uint32_t(6)); }); });
(void)({ const Value t89161 = p_43082; ({ const Value t89162[] = {S37_43083, Value(83.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5600), TX(5600), TX(5601)})})}; invoke(t89161, NM(2465), SITE(57781), t89162, uint32_t(3)); }); });
(void)({ const Value t89163 = p_43082; ({ const Value t89164[] = {S37_43083, Value(58.0), Value(15.0), TX(5600), made(SHAPE(1068), {({ Obj* t89165 = object(3); copyInto(t89165, G.SANS_191); t89165->put(NM(104), Value(0.16)); t89165->put(NM(2457), Value(0.14)); Value{t89165}; }), TX(4889)})}; invoke(t89163, NM(2466), SITE(57782), t89164, uint32_t(5)); }); });
(void)({ const Value t89166 = p_43082; ({ const Value t89167[] = {add(add(TX(5554), get(S37_43083, NM(2467), SITE(57783))), TX(4742)), Value(0.0), Value(22.0), Value(8.0), TX(5602), made(SHAPE(1003), {Value(1.0)})}; invoke(t89166, NM(570), SITE(57784), t89167, uint32_t(6)); }); });
(void)({ const Value t89168 = p_43082; ({ const Value t89169[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5603), TX(5604)}; invoke(t89168, NM(212), SITE(57785), t89169, uint32_t(7)); }); });
return undefined;
}
// back 6403
Value w6302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43378 = c[0]; Value S37_43379 = c[1]; 
(void)({ const Value t90211 = p_43378; ({ const Value t90212[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4914), TX(5183), Value(1.4)}; invoke(t90211, NM(250), SITE(58441), t90212, uint32_t(5)); }); });
(void)({ const Value t90213 = p_43378; ({ const Value t90214[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5801), TX(3569)}; invoke(t90213, NM(250), SITE(58442), t90214, uint32_t(4)); }); });
(void)({ const Value t90215[] = {Value(34.0), Value(function(w6303, "", 2, {p_43378, S37_43379, self}, 2))}; call(G.rowOf_200, undefined, t90215, uint32_t(2)); });
(void)({ const Value t90216[] = {Value(20.0), Value(function(w6304, "", 2, {p_43378, self}, 2))}; call(G.rowOf_200, undefined, t90216, uint32_t(2)); });
double n3_43380 = ({ Value t90217 = get(S37_43379, NM(260), SITE(58443)); (num(t90217) / num(get(S37_43379, NM(2485), SITE(58444)))); });
Value e_43381 = ({ const Value t90218 = p_43378; ({ const Value t90219[] = {S37_43379, Value((206.0 / n3_43380)), Value(10.0)}; invoke(t90218, NM(276), SITE(58445), t90219, uint32_t(3)); }); });
{ Value i_43386 = Value(0.0);
for (; less(i_43386, Value(n3_43380), 2); (void)(i_43386 = add(i_43386, e_43381))) {
{
double f3_43387 = (num(i_43386) / n3_43380); bool r_43388 = ({ double t90222 = ({ Value t90221 = i_43386; (num(t90221) * num(get(S37_43379, NM(2485), SITE(58446)))); }); less(Value(t90222), get(S37_43379, NM(1079), SITE(58447)), 3); });
(void)({ const Value t90223 = p_43378; ({ const Value t90224[] = {Value(({ double t90226 = ({ Value t90225 = i_43386; (num(t90225) * num(get(S37_43379, NM(2485), SITE(58448)))); }); (t90226 / num(get(S37_43379, NM(2467), SITE(58449)))); })), Value((num(({ const Value t90227 = self; ({ const Value t90228[] = {Value(f3_43387)}; invoke(t90227, NM(90), SITE(58450), t90228, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t90229 = self; ({ const Value t90230[] = {Value(f3_43387)}; invoke(t90229, NM(207), SITE(58451), t90230, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_43380))), (r_43388 ? TX(4955) : TX(5802)), ({ Obj* t90231 = object(2); copyInto(t90231, G.SQUARE_194); t90231->put(NM(2457), Value(0.2)); Value{t90231}; })}; invoke(t90223, NM(2464), SITE(58452), t90224, uint32_t(6)); }); });
}
} }
(void)({ const Value t90232 = p_43378; ({ const Value t90233[] = {add(TX(4902), get(S37_43379, NM(2467), SITE(58453))), Value((-88.0)), Value(78.0), Value(7.6), TX(5803)}; invoke(t90232, NM(570), SITE(58454), t90233, uint32_t(5)); }); });
return undefined;
}
// cell 6418
Value w6307(const Call& c) { (void)c; Value self = c.self;    Value p_43391 = c[0]; Value f3_43392 = c[1]; Value c2_43393 = c[2]; 
Value x_43394 = ({ const Value t90239 = self; ({ const Value t90240[] = {f3_43392}; invoke(t90239, NM(90), SITE(58459), t90240, uint32_t(1)); }); }); Value y_43395 = ({ const Value t90241 = self; ({ const Value t90242[] = {f3_43392}; invoke(t90241, NM(207), SITE(58460), t90242, uint32_t(1)); }); });
(void)({ const Value t90243 = p_43391; ({ const Value t90244[] = {listed({Value(((num(x_43394) - 2.6) + 4.0)), Value((num(y_43395) - 22.0)), add(add(x_43394, Value(2.4)), Value(4.0)), Value((num(y_43395) - 24.5)), Value((num(add(x_43394, Value(2.4))) - 4.0)), y_43395, Value(((num(x_43394) - 2.6) - 4.0)), add(y_43395, Value(2.5))})}; invoke(t90243, NM(210), SITE(58461), t90244, uint32_t(1)); }); });
(void)({ const Value t90245 = c2_43393; set(get(p_43391, NM(0), SITE(58462)), NM(49), t90245, SITE(58463)); t90245; });
(void)({ const Value t90246 = get(p_43391, NM(0), SITE(58464)); invoke(t90246, NM(143), SITE(58465), nullptr, uint32_t(0)); });
return undefined;
}
// list 9183
Value w6499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_44194 = c[0]; Value b_44195 = c[1]; 
Value out8_44196 = Value(array()); Value w_44197 = get(self, NM(30), SITE(59877));
if (((({ Value t92061 = get(self, NM(75), SITE(59878)); !equal(t92061, ({ 0.0; undefined; })); }) && less(a2_44194, get(self, NM(75), SITE(59879)), 3)) && less(b_44195, get(self, NM(76), SITE(59880)), 2))) {
{
for (Walk t92062(get(self, NM(168), SITE(59881))); t92062.next();) { Value q2_44201 = t92062.now();
if ((less(({ Value t92064 = get(q2_44201, NM(64), SITE(59882)); add(t92064, ({ const Value t92063[] = {q2_44201}; call(G.wide_329, undefined, t92063, uint32_t(1)); })); }), a2_44194, 1) && less(Value(({ Value t92066 = get(q2_44201, NM(64), SITE(59883)); (num(t92066) - num(({ const Value t92065[] = {q2_44201}; call(G.wide_329, undefined, t92065, uint32_t(1)); }))); })), b_44195, 0))) {
(void)({ const Value t92067 = out8_44196; ({ const Value t92068[] = {q2_44201}; invoke(t92067, NM(5), SITE(59884), t92068, uint32_t(1)); }); });
}
}
return out8_44196;
}
}
double a0_44198 = (num(a2_44194) - 3000.0); Value b0_44199 = add(b_44195, Value(3000.0)); Value l_44200 = Value(array());
{ double i_44202 = std::floor(((a0_44198 - 12000.0) / G.CELL3_324));
for (; ({ double t92071 = i_44202; (t92071 <= ({ Value t92070 = add(b0_44199, Value(12000.0)); (num(t92070) / G.CELL3_324); })); }); (i_44202 = (i_44202 + 1.0))) {
{
Value q2_44203 = ({ const Value t92072 = self; ({ const Value t92073[] = {Value(i_44202)}; invoke(t92072, NM(1581), SITE(59885), t92073, uint32_t(1)); }); });
if (truthy(({ const Value t92079 = ({ const Value t92076 = q2_44203; !truthy(t92076) ? t92076 : Value(less(({ Value t92075 = get(q2_44203, NM(64), SITE(59886)); add(t92075, ({ const Value t92074[] = {q2_44203}; call(G.wide_329, undefined, t92074, uint32_t(1)); })); }), Value(a0_44198), 1)); }); !truthy(t92079) ? t92079 : Value(less(Value(({ Value t92078 = get(q2_44203, NM(64), SITE(59887)); (num(t92078) - num(({ const Value t92077[] = {q2_44203}; call(G.wide_329, undefined, t92077, uint32_t(1)); }))); })), b0_44199, 0)); }))) {
(void)({ const Value t92080 = l_44200; ({ const Value t92081[] = {q2_44203}; invoke(t92080, NM(5), SITE(59888), t92081, uint32_t(1)); }); });
}
}
} }
for (Walk t92082(({ const Value t92083 = w_44197; ({ const Value t92084[] = {Value((a0_44198 - 700.0)), add(b0_44199, Value(700.0)), TX(165)}; invoke(t92083, NM(73), SITE(59889), t92084, uint32_t(3)); }); })); t92082.next();) { Value i_44204 = t92082.now();
if ((equal(get(i_44204, NM(149), SITE(59890)), TX(174)) && !truthy(get(get(w_44197, NM(63), SITE(59891)), NM(827), SITE(59892))))) {
{
Value q2_44205 = ({ const Value t92085 = self; ({ const Value t92086[] = {i_44204}; invoke(t92085, NM(2503), SITE(59893), t92086, uint32_t(1)); }); });
if (truthy(q2_44205)) {
(void)({ const Value t92087 = l_44200; ({ const Value t92088[] = {q2_44205}; invoke(t92087, NM(5), SITE(59894), t92088, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t92089 = l_44200; ({ const Value t92090[] = {Value(function(w6500, "", 2, {}, 2))}; invoke(t92089, NM(21), SITE(59895), t92090, uint32_t(1)); }); });
(void)({ const Value t92095 = ({ const Value t92093 = ({ const Value t92091 = l_44200; ({ const Value t92092[] = {Value(function(w6501, "", 2, {l_44200}, 2))}; invoke(t92091, NM(4), SITE(59896), t92092, uint32_t(1)); }); }); ({ const Value t92094[] = {Value(function(w6503, "", 2, {}, 2))}; invoke(t92093, NM(21), SITE(59897), t92094, uint32_t(1)); }); }); set(self, NM(168), t92095, SITE(59898)); t92095; });
(void)({ const double t92096 = a0_44198; set(self, NM(75), Value(t92096), SITE(59899)); t92096; });
(void)({ const Value t92097 = b0_44199; set(self, NM(76), t92097, SITE(59900)); t92097; });
return ({ const Value t92098 = self; ({ const Value t92099[] = {a2_44194, b_44195}; invoke(t92098, NM(73), SITE(59901), t92099, uint32_t(2)); }); });
}
// hallig 9778
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value K_44448 = c[0]; Value i_44449 = c[1]; Value T4_44450 = c[2]; 
const Value t92757 = T4_44450; needObject(t92757); Value r_44451 = get(t92757, NM(108), SITE(60352)); double m3_44452 = Jmax(num(get(T4_44450, NM(200), SITE(60353))), 0.3); Value y_44453 = ({ const Value t92758 = K_44448; ({ const Value t92759[] = {Value(0.0), get(i_44449, NM(88), SITE(60354))}; invoke(t92758, NM(269), SITE(60355), t92759, uint32_t(2)); }); }); Value P14_44454 = ({ const Value t92760[] = {K_44448, get(T4_44450, NM(90), SITE(60356)), y_44453, Value(m3_44452), get(T4_44450, NM(204), SITE(60357))}; call(G.pen_346, undefined, t92760, uint32_t(5)); });
(void)({ const double t92761 = 0.8; set(get(K_44448, NM(110), SITE(60358)), NM(144), Value(t92761), SITE(60359)); t92761; });
(void)({ const Value t92762 = P14_44454; ({ const Value t92763[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t92764 = K_44448; ({ const Value t92765[] = {({ const Value t92766 = K_44448; ({ const Value t92767[] = {get(i_44449, NM(88), SITE(60360)), ({ const Value t92768 = K_44448; ({ const Value t92769[] = {({ const Value t92770 = get(K_44448, NM(154), SITE(60361)); ({ const Value t92771[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t92770, NM(237), SITE(60362), t92771, uint32_t(1)); }); })}; invoke(t92768, NM(253), SITE(60363), t92769, uint32_t(1)); }); })}; invoke(t92766, NM(256), SITE(60364), t92767, uint32_t(2)); }); })}; invoke(t92764, NM(198), SITE(60365), t92765, uint32_t(1)); }); })}; invoke(t92762, NM(211), SITE(60366), t92763, uint32_t(2)); }); });
{ double e_44455 = 0.0;
for (; (e_44455 < 4.0); (e_44455 = (e_44455 + 1.0))) {
{
double a2_44456 = ((-23.0) + (e_44455 * 12.4)); double w_44457 = (8.0 + (3.0 * num(({ const Value t92773[] = {Value(e_44455)}; call(r_44451, undefined, t92773, uint32_t(1)); }))));
(void)({ const Value t92774 = P14_44454; ({ const Value t92775[] = {Value(a2_44456), Value(6.6), Value(w_44457), Value(4.0), ({ const Value t92776 = T4_44450; ({ const Value t92777[] = {(less(({ const Value t92778[] = {Value((e_44455 + 9.0))}; call(r_44451, undefined, t92778, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t92776, NM(206), SITE(60367), t92777, uint32_t(1)); }); })}; invoke(t92774, NM(212), SITE(60368), t92775, uint32_t(5)); }); });
(void)({ const Value t92779 = P14_44454; ({ const Value t92780[] = {listed({listed({Value((a2_44456 - 0.8)), Value(10.4)}), listed({Value((a2_44456 + 2.0)), Value(16.0)}), listed({Value(((a2_44456 + w_44457) - 2.0)), Value(16.0)}), listed({Value(((a2_44456 + w_44457) + 0.8)), Value(10.4)})}), ({ const Value t92781 = T4_44450; ({ const Value t92782[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t92781, NM(206), SITE(60369), t92782, uint32_t(1)); }); })}; invoke(t92779, NM(211), SITE(60370), t92780, uint32_t(2)); }); });
}
} }
(void)({ Value t92786 = get(K_44448, NM(110), SITE(60372)); ({ const Value t92785 = ({ const Value t92783 = T4_44450; ({ const Value t92784[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t92783, NM(206), SITE(60371), t92784, uint32_t(1)); }); }); set(t92786, NM(49), t92785, SITE(60373)); t92785; }); });
(void)({ const Value t92787 = get(K_44448, NM(110), SITE(60374)); invoke(t92787, NM(141), SITE(60375), nullptr, uint32_t(0)); });
(void)({ const Value t92788 = get(K_44448, NM(110), SITE(60376)); ({ const Value t92789[] = {({ const Value t92790 = P14_44454; ({ const Value t92791[] = {Value(30.0)}; invoke(t92790, NM(90), SITE(60377), t92791, uint32_t(1)); }); }), ({ const Value t92792 = P14_44454; ({ const Value t92793[] = {Value(9.6)}; invoke(t92792, NM(207), SITE(60378), t92793, uint32_t(1)); }); }), Value((3.6 * m3_44452)), Value(0.0), Value(G.TAU9_341)}; invoke(t92788, NM(158), SITE(60379), t92789, uint32_t(5)); }); });
(void)({ const Value t92794 = get(K_44448, NM(110), SITE(60380)); invoke(t92794, NM(143), SITE(60381), nullptr, uint32_t(0)); });
if (less(get(get(K_44448, NM(154), SITE(60382)), NM(189), SITE(60383)), Value(0.01), 1)) {
{
(void)({ Value t92798 = get(K_44448, NM(110), SITE(60385)); ({ const Value t92797 = ({ const Value t92795 = T4_44450; ({ const Value t92796[] = {Value(0.9)}; invoke(t92795, NM(190), SITE(60384), t92796, uint32_t(1)); }); }); set(t92798, NM(49), t92797, SITE(60386)); t92797; }); });
for (Walk t92799(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t92799.next();) { Value a2_44458 = t92799.now();
(void)({ const Value t92800 = get(K_44448, NM(110), SITE(60387)); ({ const Value t92801[] = {({ const Value t92802 = P14_44454; ({ const Value t92803[] = {a2_44458}; invoke(t92802, NM(90), SITE(60388), t92803, uint32_t(1)); }); }), ({ const Value t92804 = P14_44454; ({ const Value t92805[] = {Value(9.4)}; invoke(t92804, NM(207), SITE(60389), t92805, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t92800, NM(243), SITE(60390), t92801, uint32_t(4)); }); });
}
}
}
return undefined;
}
// r 9864
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44521 = c.fn->held_()[0]; Box* i_44556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_44560 = c[0]; 
return ({ const Value t93083[] = {get(get(K_44521, NM(101), SITE(60589)), NM(86), SITE(60590)), add(Value(1480.0), e_44560), i_44556->v}; call(G.hash_29, undefined, t93083, uint32_t(3)); });
}
// draw 10199
Value w6581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44714 = c[0]; Value r_44715 = c[1]; Value s2_44716 = c[2]; 
for (Walk t93303(listed({Value(9.0), Value(37.0)})); t93303.next();) { Value a2_44717 = t93303.now();
{
(void)({ const Value t93304 = P14_44714; ({ const Value t93305[] = {a2_44717, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_361}; invoke(t93304, NM(223), SITE(60730), t93305, uint32_t(5)); }); });
(void)({ const Value t93306[] = {P14_44714, a2_44717, Value(39.0), Value(6.4), Value(9.0), G.LEAD_366}; call(G.tri_371, undefined, t93306, uint32_t(6)); });
(void)({ const Value t93307[] = {P14_44714, add(a2_44717, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_44716, a2_44717), Value(0.2)}; call(G.win_372, undefined, t93307, uint32_t(9)); });
}
}
(void)({ const Value t93308 = P14_44714; ({ const Value t93309[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_361}; invoke(t93308, NM(212), SITE(60731), t93309, uint32_t(5)); }); });
(void)({ const Value t93310 = P14_44714; ({ const Value t93311[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_361}; invoke(t93310, NM(212), SITE(60732), t93311, uint32_t(5)); }); });
(void)({ const Value t93312[] = {P14_44714, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_44716}; call(G.win_372, undefined, t93312, uint32_t(8)); });
(void)({ const Value t93313 = P14_44714; ({ const Value t93314[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t93315 = P14_44714; ({ const Value t93316[] = {G.LEAD_366}; invoke(t93315, NM(217), SITE(60733), t93316, uint32_t(1)); }); })}; invoke(t93313, NM(211), SITE(60734), t93314, uint32_t(2)); }); });
(void)({ const Value t93317[] = {P14_44714, Value(26.0), Value(44.5)}; call(G.cross_373, undefined, t93317, uint32_t(3)); });
(void)({ const Value t93318[] = {P14_44714, Value(0.0), Value(17.0), Value(16.0), G.TUFF_361, G.LEAD_366, add(s2_44716, Value(1.0))}; call(G.apse_375, undefined, t93318, uint32_t(7)); });
(void)({ const Value t93319[] = {P14_44714, Value(35.0), Value(17.0), Value(16.0), G.TUFF_361, G.LEAD_366, add(s2_44716, Value(2.0))}; call(G.apse_375, undefined, t93319, uint32_t(7)); });
(void)({ const Value t93320 = P14_44714; ({ const Value t93321[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_361}; invoke(t93320, NM(223), SITE(60735), t93321, uint32_t(5)); }); });
(void)({ const Value t93322 = P14_44714; ({ const Value t93323[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t93324 = P14_44714; ({ const Value t93325[] = {G.LEAD_366}; invoke(t93324, NM(217), SITE(60736), t93325, uint32_t(1)); }); })}; invoke(t93322, NM(211), SITE(60737), t93323, uint32_t(2)); }); });
(void)({ const Value t93326[] = {P14_44714, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_44716, Value(3.0))}; call(G.win_372, undefined, t93326, uint32_t(8)); });
(void)({ const Value t93327 = P14_44714; ({ const Value t93328[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44714, NM(200), SITE(60738))))))}; invoke(t93327, NM(213), SITE(60739), t93328, uint32_t(3)); }); });
return undefined;
}
// h4 10669
Value f6616(double q3_44890, Value T4_44880, Box* e_44885) { Globals& G = *now_; 
return ({ const Value t93825[] = {get(T4_44880, NM(201), SITE(61006)), e_44885->v, Value((q3_44890 + 80.0))}; call(G.hash_29, undefined, t93825, uint32_t(3)); });
}
// wet 10702
Value w6626(const Call& c) { (void)c;     Value K_44918 = c[0]; 
return ({ const Value t93862 = get(({ Value t93860 = get(K_44918, NM(351), SITE(61047)); element(t93860, get(K_44918, NM(352), SITE(61048))); }), NM(400), SITE(61049)); truthy(t93862) ? t93862 : get(({ Value t93861 = get(K_44918, NM(351), SITE(61050)); element(t93861, get(K_44918, NM(354), SITE(61051))); }), NM(400), SITE(61052)); });
}
// people 10703
Value w6627(const Call& c) { (void)c;     Value K_44919 = c[0]; Value i_44920 = c[1]; Value z_44921 = c[2]; Value l_44922 = c[3]; 
if (less(get(get(K_44919, NM(154), SITE(61053)), NM(328), SITE(61054)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t93863(l_44922); t93863.next();) { const Value t93864 = listOf(t93863.now()); Value a2_44923 = element(t93864, 0.0); Value o_44924 = element(t93864, 1.0); Value t93865 = element(t93864, 2.0); if (t93865.undef()) t93865 = Value(0.0); Value e_44925 = t93865;
(void)({ const Value t93866 = K_44919; ({ const Value t93867[] = {add(get(i_44920, NM(64), SITE(61055)), a2_44923), z_44921, ({ Obj* t93868 = object(3); copyInto(t93868, ({ const Value t93869 = K_44919; ({ const Value t93870[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t93871 = get(i_44920, NM(86), SITE(61056)); add(t93871, Value((num(a2_44923) * 7.0))); }))) | i32(0.0))), e_44925))) & i32(4095.0)))}; invoke(t93869, NM(330), SITE(61057), t93870, uint32_t(1)); }); })); t93868->put(NM(96), Value((truthy(double(i32(num(a2_44923)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t93868, o_44924); Value{t93868}; })}; invoke(t93866, NM(107), SITE(61058), t93867, uint32_t(3)); }); });
}
return undefined;
}
// regions 11030
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value town2_45153 = c[0]; 
return made(SHAPE(1166), {made(SHAPE(1167), {TX(6031), Value(true), Value((G.LEVEL_391 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(40), Value((G.LEVEL_391 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1008), {Value(G.LEVEL_391)}), G.bank_395, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6032), Value(3.0)}), listed({TX(6033), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6035), Value(1.4)}), listed({TX(1807), Value(1.0)})}), Value(array()), listed({listed({TX(6036), Value(242.0), Value(246.0)}), listed({TX(6037), Value(130.0), Value(165.0)}), listed({TX(6038), Value(79.0), Value(80.0)}), listed({TX(6039), Value(120.0), Value(150.0)}), listed({TX(6037), Value(140.0), Value(170.0)}), listed({TX(6036), Value(242.0), Value(246.0)}), listed({TX(6038), Value(79.0), Value(80.0)}), listed({TX(6040), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_396, Value(0.0), Value(0.0), Value(0.0), Value(function(w6653, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6041), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(1793), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(1796), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(610), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(2495), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6044), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6045), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6046), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1059), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414}), listed({TX(6047), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414}), listed({TX(6048), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414})})}), ({ const Value t94517[] = {made(SHAPE(1168), {TX(6049), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(104), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6050), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6010), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6051), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6009), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6050), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1775), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6042), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6045), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6044), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2495), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6052), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6053), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6047), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6054), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6048), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1059), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2108), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(695), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_45153, undefined, t94517, uint32_t(1)); })});
}
// cairn 12669
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value K_45850 = c[0]; Value q2_45851 = c[1]; Value T4_45852 = c[2]; 
const Value t96652 = K_45850; needObject(t96652); Value c2_45853 = get(t96652, NM(110), SITE(63051)); const Value t96653 = T4_45852; needObject(t96653); Value x_45854 = get(t96653, NM(0), SITE(63052)); Value y_45855 = get(t96653, NM(33), SITE(63053)); Value m3_45856 = get(t96653, NM(200), SITE(63054));
(void)({ const Value t96654 = T4_45852; ({ const Value t96655[] = {x_45854, y_45855, Value(0.6)}; invoke(t96654, NM(289), SITE(63055), t96655, uint32_t(3)); }); });
(void)({ const Value t96656 = get(T4_45852, NM(205), SITE(63056)); set(c2_45853, NM(140), t96656, SITE(63057)); t96656; });
(void)({ const double t96657 = 0.8; set(c2_45853, NM(144), Value(t96657), SITE(63058)); t96657; });
{ double e_45857 = 0.0;
for (; (e_45857 < 5.0); (e_45857 = (e_45857 + 1.0))) {
{
(void)({ const Value t96661 = ({ const Value t96659 = T4_45852; ({ const Value t96660[] = {listed({Value((124.0 + (e_45857 * 6.0))), Value((122.0 + (e_45857 * 5.0))), Value(118.0)})}; invoke(t96659, NM(143), SITE(63059), t96660, uint32_t(1)); }); }); set(c2_45853, NM(49), t96661, SITE(63060)); t96661; });
(void)({ const Value t96662 = c2_45853; invoke(t96662, NM(141), SITE(63061), nullptr, uint32_t(0)); });
(void)({ const Value t96663 = c2_45853; ({ const Value t96664[] = {add(x_45854, Value((((num(({ const Value t96665 = T4_45852; ({ const Value t96666[] = {Value(e_45857)}; invoke(t96665, NM(108), SITE(63062), t96666, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_45856)))), Value((num(y_45855) - ((0.16 + (e_45857 * 0.27)) * num(m3_45856)))), Value(((0.62 - (e_45857 * 0.1)) * num(m3_45856))), Value((0.16 * num(m3_45856))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96663, NM(142), SITE(63063), t96664, uint32_t(7)); }); });
(void)({ const Value t96667 = c2_45853; invoke(t96667, NM(143), SITE(63064), nullptr, uint32_t(0)); });
(void)({ const Value t96668 = c2_45853; invoke(t96668, NM(145), SITE(63065), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kites 12750
Value w6763(const Call& c) { Globals& G = *now_; (void)c;     Value K_45902 = c[0]; Value q2_45903 = c[1]; Value T4_45904 = c[2]; 
const Value t96807 = K_45902; needObject(t96807); Value c2_45905 = get(t96807, NM(110), SITE(63182));
{ double j_45906 = 0.0;
for (; (j_45906 < 4.0); (j_45906 = (j_45906 + 1.0))) {
{
Value a2_45907 = ({ const Value t96809[] = {K_45902, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t96810 = T4_45904; ({ const Value t96811[] = {Value(j_45906)}; invoke(t96810, NM(108), SITE(63183), t96811, uint32_t(1)); }); }))))), Value((num(({ const Value t96812 = T4_45904; ({ const Value t96813[] = {Value((j_45906 + 4.0))}; invoke(t96812, NM(108), SITE(63184), t96813, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96809, uint32_t(5)); }); Value X_45908 = ({ Value t96814 = get(q2_45903, NM(64), SITE(63185)); add(t96814, get(a2_45907, NM(0), SITE(63186))); }); const Value t96817 = listOf(({ const Value t96815 = T4_45904; ({ const Value t96816[] = {X_45908}; invoke(t96815, NM(6), SITE(63187), t96816, uint32_t(1)); }); })); Value x_45909 = element(t96817, 0.0); Value y_45910 = element(t96817, 1.0); Value m3_45911 = get(T4_45904, NM(200), SITE(63188));
if ((less(x_45909, Value((-40.0)), 0) || less(x_45909, add(get(K_45902, NM(272), SITE(63189)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t96818 = K_45902; ({ const Value t96819[] = {X_45908, get(q2_45903, NM(88), SITE(63190)), ({ Obj* t96820 = object(3); copyInto(t96820, ({ const Value t96821 = K_45902; ({ const Value t96822[] = {({ Value t96823 = get(q2_45903, NM(92), SITE(63191)); add(t96823, Value(j_45906)); })}; invoke(t96821, NM(330), SITE(63192), t96822, uint32_t(1)); }); })); t96820->put(NM(96), get(a2_45907, NM(96), SITE(63193))); t96820->put(NM(95), TX(647)); Value{t96820}; })}; invoke(t96818, NM(107), SITE(63194), t96819, uint32_t(3)); }); });
Value kx2_45912 = add(x_45909, Value(((num(get(a2_45907, NM(96), SITE(63195))) * 9.0) * num(m3_45911)))); double ky2_45913 = (num(y_45910) - ((15.0 + (2.0 * std::sin(({ double t96824 = (num(get(K_45902, NM(105), SITE(63196))) * 0.8); (t96824 + j_45906); })))) * num(m3_45911))); double R3_45914 = Jmax(3.0, (3.6 * num(m3_45911)));
(void)({ const Value t96828 = ({ const Value t96825 = T4_45904; ({ const Value t96826[] = {({ Value t96827 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t96827, j_45906); })}; invoke(t96825, NM(143), SITE(63197), t96826, uint32_t(1)); }); }); set(c2_45905, NM(49), t96828, SITE(63198)); t96828; });
(void)({ const Value t96829 = c2_45905; invoke(t96829, NM(141), SITE(63199), nullptr, uint32_t(0)); });
(void)({ const Value t96830 = c2_45905; ({ const Value t96831[] = {Value((num(kx2_45912) - R3_45914)), Value((ky2_45913 + (R3_45914 * 0.5)))}; invoke(t96830, NM(148), SITE(63200), t96831, uint32_t(2)); }); });
(void)({ const Value t96832 = c2_45905; ({ const Value t96833[] = {kx2_45912, Value((ky2_45913 - R3_45914)), add(kx2_45912, Value(R3_45914)), Value((ky2_45913 + (R3_45914 * 0.5)))}; invoke(t96832, NM(329), SITE(63201), t96833, uint32_t(4)); }); });
(void)({ const Value t96834 = c2_45905; ({ const Value t96835[] = {kx2_45912, Value((ky2_45913 - (R3_45914 * 0.3))), Value((num(kx2_45912) - R3_45914)), Value((ky2_45913 + (R3_45914 * 0.5)))}; invoke(t96834, NM(329), SITE(63202), t96835, uint32_t(4)); }); });
(void)({ const Value t96836 = c2_45905; invoke(t96836, NM(143), SITE(63203), nullptr, uint32_t(0)); });
(void)({ const Value t96837 = get(T4_45904, NM(205), SITE(63204)); set(c2_45905, NM(140), t96837, SITE(63205)); t96837; });
(void)({ const double t96838 = 0.5; set(c2_45905, NM(144), Value(t96838), SITE(63206)); t96838; });
(void)({ const Value t96839 = c2_45905; invoke(t96839, NM(141), SITE(63207), nullptr, uint32_t(0)); });
(void)({ const Value t96840 = c2_45905; ({ const Value t96841[] = {Value((num(kx2_45912) - R3_45914)), Value((ky2_45913 + (R3_45914 * 0.5)))}; invoke(t96840, NM(148), SITE(63208), t96841, uint32_t(2)); }); });
(void)({ const Value t96842 = c2_45905; ({ const Value t96843[] = {x_45909, Value((num(y_45910) - num(m3_45911)))}; invoke(t96842, NM(147), SITE(63209), t96843, uint32_t(2)); }); });
(void)({ const Value t96844 = c2_45905; ({ const Value t96845[] = {add(kx2_45912, Value(R3_45914)), Value((ky2_45913 + (R3_45914 * 0.5)))}; invoke(t96844, NM(147), SITE(63210), t96845, uint32_t(2)); }); });
(void)({ const Value t96846 = c2_45905; invoke(t96846, NM(54), SITE(63211), nullptr, uint32_t(0)); });
(void)({ const double t96847 = 0.5; set(c2_45905, NM(163), Value(t96847), SITE(63212)); t96847; });
(void)({ const Value t96848 = c2_45905; invoke(t96848, NM(145), SITE(63213), nullptr, uint32_t(0)); });
(void)({ const Value t96849 = c2_45905; invoke(t96849, NM(61), SITE(63214), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// gasometer 13160
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value K_46019 = c[0]; Value i_46020 = c[1]; Value T4_46021 = c[2]; 
Value P14_46022 = f92(K_46019, T4_46021, made(SHAPE(1161), {Value(1.0)})); bool big3_46023 = less(({ const Value t97092 = T4_46021; ({ const Value t97093[] = {Value(1.0)}; invoke(t97092, NM(108), SITE(63374), t97093, uint32_t(1)); }); }), Value(0.6), 0); double w_46024 = (big3_46023 ? 68.0 : 45.0); double h4_46025 = (big3_46023 ? 112.0 : 66.0); Value q2_46026 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t97094 = P14_46022; ({ const Value t97095[] = {Value(((-w_46024) / 2.0)), Value(0.0), Value(w_46024), Value(h4_46025), q2_46026}; invoke(t97094, NM(223), SITE(63375), t97095, uint32_t(5)); }); });
(void)({ const Value t97096 = P14_46022; ({ const Value t97097[] = {listed({listed({Value(((-w_46024) / 2.0)), Value(h4_46025)}), listed({Value(((-w_46024) * 0.3)), Value((h4_46025 + (w_46024 * 0.07)))}), listed({Value((w_46024 * 0.3)), Value((h4_46025 + (w_46024 * 0.07)))}), listed({Value((w_46024 / 2.0)), Value(h4_46025)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t97096, NM(211), SITE(63376), t97097, uint32_t(2)); }); });
Value l_46027 = Value(array());
{ double e_46028 = 1.0;
for (; (e_46028 < 10.0); (e_46028 = (e_46028 + 1.0))) {
{
double a2_46029 = (((-std::cos(((e_46028 / 10.0) * M_PI))) * w_46024) / 2.0);
(void)({ const Value t97099 = l_46027; ({ const Value t97100[] = {listed({listed({Value(a2_46029), Value(0.0)}), listed({Value(a2_46029), Value(h4_46025)})})}; invoke(t97099, NM(5), SITE(63377), t97100, uint32_t(1)); }); });
}
} }
{ double e_46030 = 1.0;
for (; (e_46030 < 8.0); (e_46030 = (e_46030 + 1.0))) {
(void)({ const Value t97102 = l_46027; ({ const Value t97103[] = {listed({listed({Value(((-w_46024) / 2.0)), Value(((h4_46025 * e_46030) / 8.0))}), listed({Value((w_46024 / 2.0)), Value(((h4_46025 * e_46030) / 8.0))})})}; invoke(t97102, NM(5), SITE(63378), t97103, uint32_t(1)); }); });
} }
(void)({ const Value t97104 = P14_46022; ({ const Value t97105[] = {l_46027, ({ const Value t97106 = K_46019; ({ const Value t97107[] = {({ const Value t97108 = K_46019; ({ const Value t97109[] = {get(get(K_46019, NM(154), SITE(63379)), NM(63), SITE(63380)), G.BLACK2_276, Value(0.4)}; invoke(t97108, NM(199), SITE(63381), t97109, uint32_t(3)); }); }), Value(0.32)}; invoke(t97106, NM(198), SITE(63382), t97107, uint32_t(2)); }); }), Value(0.7)}; invoke(t97104, NM(213), SITE(63383), t97105, uint32_t(3)); }); });
(void)({ const Value t97110 = P14_46022; ({ const Value t97111[] = {Value(((w_46024 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_277}; invoke(t97110, NM(212), SITE(63384), t97111, uint32_t(5)); }); });
(void)({ const Value t97112 = P14_46022; ({ const Value t97113[] = {Value(((w_46024 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_46020, NM(86), SITE(63385))}; invoke(t97112, NM(222), SITE(63386), t97113, uint32_t(9)); }); });
{ double e_46031 = 0.0;
for (; (e_46031 < 9.0); (e_46031 = (e_46031 + 1.0))) {
(void)({ const Value t97115 = P14_46022; ({ const Value t97116[] = {Value((((e_46031 - 4.0) * w_46024) / 9.0)), Value((h4_46025 + (w_46024 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_46031 * 0.02)))}; invoke(t97115, NM(225), SITE(63387), t97116, uint32_t(6)); }); });
} }
(void)({ const Value t97117 = P14_46022; ({ const Value t97118[] = {Value(0.0), Value((h4_46025 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t97117, NM(225), SITE(63388), t97118, uint32_t(5)); }); });
return undefined;
}
// function 13912
Value w6824(const Call& c) { (void)c;   const double n3_46453 = num(c.fn->held_()[0]);  Value e_46461 = c[0]; 
return listed({listed({Value(((((-n3_46453) * 3.8) - 1.0) - (num(e_46461) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_46453) * 3.8) - 1.0) - (num(e_46461) * 3.4))), Value(1.2)})});
}
// pit 14347
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46704 = c[0]; Value X_46705 = c[1]; 
return ({ const Value t99311[] = {({ const Value t99312[] = {sd_46704, Value(1680.0), Value((num(X_46705) / 2900.0))}; call(G.noise_30, undefined, t99312, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t99311, uint32_t(3)); });
}
// function 15009
Value w6918(const Call& c) { Globals& G = *now_; (void)c;     Value __47082 = c[0]; Value e_47083 = c[1]; 
return ({ Value t100016 = G.TRADES_499; element(t100016, Jmod((num(e_47083) * 7.0), 15.0)); });
}
// cranes 15988
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value K_47389 = c[0]; Value q2_47390 = c[1]; Value T4_47391 = c[2]; 
Value doy_47392 = ({ const Value t100740[] = {K_47389}; call(G.doyOf_283, undefined, t100740, uint32_t(1)); });
double n3_47393 = (((less(doy_47392, Value(250.0), 1) && less(doy_47392, Value(320.0), 0)) || (less(doy_47392, Value(60.0), 1) && less(doy_47392, Value(95.0), 0))) ? 12.0 : 3.0); const Value t100741 = K_47389; needObject(t100741); Value c2_47394 = get(t100741, NM(110), SITE(65589));
{ double e_47395 = 0.0;
for (; (e_47395 < n3_47393); (e_47395 = (e_47395 + 1.0))) {
{
Value X_47396 = ({ Value t100746 = ({ Value t100743 = get(q2_47390, NM(64), SITE(65590)); add(t100743, Value(((e_47395 - (n3_47393 / 2.0)) * 3.0))); }); add(t100746, Value((2.0 * num(({ const Value t100744 = T4_47391; ({ const Value t100745[] = {Value(e_47395)}; invoke(t100744, NM(108), SITE(65591), t100745, uint32_t(1)); }); }))))); }); const Value t100749 = listOf(({ const Value t100747 = T4_47391; ({ const Value t100748[] = {X_47396}; invoke(t100747, NM(6), SITE(65592), t100748, uint32_t(1)); }); })); Value x_47397 = element(t100749, 0.0); Value y_47398 = element(t100749, 1.0); Value P14_47399 = ({ Value t100753 = ({ Obj* t100750 = object(3); copyInto(t100750, T4_47391); t100750->put(NM(0), x_47397); t100750->put(NM(33), y_47398); Value{t100750}; }); f92(K_47389, t100753, made(SHAPE(177), {Value((less(({ const Value t100751 = T4_47391; ({ const Value t100752[] = {Value((e_47395 + 20.0))}; invoke(t100751, NM(108), SITE(65593), t100752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_47400 = ((std::sin(({ double t100754 = (num(get(K_47389, NM(105), SITE(65594))) * 0.3); (t100754 + (e_47395 * 2.2)); })) > 0.2) && !(e_47395 == 1.0));
(void)({ const Value t100755 = P14_47399; ({ const Value t100756[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t100755, NM(213), SITE(65595), t100756, uint32_t(3)); }); });
(void)({ const Value t100757 = P14_47399; ({ const Value t100758[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t100757, NM(216), SITE(65596), t100758, uint32_t(5)); }); });
(void)({ const Value t100759 = P14_47399; ({ const Value t100760[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t100759, NM(211), SITE(65597), t100760, uint32_t(3)); }); });
(void)({ const Value t100761 = P14_47399; ({ const Value t100762[] = {listed({(eat_47400 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t100761, NM(213), SITE(65598), t100762, uint32_t(3)); }); });
(void)({ const Value t100763 = P14_47399; ({ const Value t100764[] = {Value((eat_47400 ? 0.62 : 0.43)), Value((eat_47400 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t100763, NM(215), SITE(65599), t100764, uint32_t(5)); }); });
}
} }
(void)({ c2_47394; undefined; });
return undefined;
}
// species 16595
Value w7043(const Call& c) { (void)c;     Value r_47701 = c[0]; 
return (less(r_47701, Value(0.6), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_47701, Value(0.82), 0) ? listed({TX(92), Value(12.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// mine 19985
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48416 = c[0]; Value t103438 = c[1]; if (t103438.undef()) t103438 = get(T4_48416, NM(447), SITE(67956)); Value q2_48417 = t103438; 
return made(SHAPE(75), {get(T4_48416, NM(64), SITE(67957)), Value((-num(({ const Value t103439[] = {q2_48417, get(T4_48416, NM(904), SITE(67958))}; call(G.oursAt_41, undefined, t103439, uint32_t(2)); })))), (truthy(get(T4_48416, NM(582), SITE(67961))) ? get(get(T4_48416, NM(582), SITE(67959)), NM(576), SITE(67960)) : Value(0.0)), Value(((num(get(T4_48416, NM(11), SITE(67962))) / 2.0) - 0.1)), Value((num(({ const Value t103440[] = {T4_48416}; call(G.halfOf_674, undefined, t103440, uint32_t(1)); })) - 0.02))});
}
// room 21046
Value w7325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48974 = c[0]; 
Value E2_48975 = get(self, NM(261), SITE(69495));
if (!truthy(E2_48975)) {
return Value((-9.0));
}
bool me_48976 = equal(o_48974, self); Value X_48977 = (me_48976 ? get(self, NM(64), SITE(69496)) : get(o_48974, NM(64), SITE(69497))); Value dir_48978 = (me_48976 ? Value(1.0) : get(o_48974, NM(96), SITE(69498))); double v_48979 = ((num(({ const Value t104946 = get(o_48974, NM(150), SITE(69499)); truthy(t104946) ? t104946 : Value(0.0); })) * num(dir_48978)) * 0.6);
double free4_48980 = 9.0;
{ double k_48982 = 0.0;
for (; (k_48982 < 4.0); (k_48982 = (k_48982 + 1.0))) {
(void)(free4_48980 = ({ double t104950 = free4_48980; Jmin(t104950, num(({ const Value t104948 = E2_48975; ({ const Value t104949[] = {add(X_48977, Value((k_48982 * v_48979))), dir_48978}; invoke(t104948, NM(1272), SITE(69500), t104949, uint32_t(2)); }); }))); }));
} }
Value q2_48981 = ({ const Value t104951 = get(self, NM(30), SITE(69501)); ({ const Value t104952[] = {X_48977}; invoke(t104951, NM(98), SITE(69502), t104952, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t104954 = ({ Value t104953 = add(Value(1.9), (less(dir_48978, Value(0.0), 1) ? get(q2_48981, NM(1288), SITE(69503)) : get(q2_48981, NM(312), SITE(69504)))); add(t104953, Value(free4_48980)); }); (num(t104954) - (equal(get(o_48974, NM(117), SITE(69506)), TX(1953)) ? 0.3 : (truthy(get(o_48974, NM(567), SITE(69505))) ? 1.27 : 0.95))); }))) / (me_48976 ? 2.4 : 3.7)));
}
// free 21709
Value w7345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49246 = c[0]; 
Value r_49247 = ({ const Value t105936 = self; ({ const Value t105937[] = {o_49246, Value(1.0), G.F2_691}; invoke(t105936, NM(70), SITE(70775), t105937, uint32_t(3)); }); });
return Value((less(get(r_49247, NM(336), SITE(70776)), Value(4.0), 1) && ({ Value t105939 = get(r_49247, NM(513), SITE(70777)); less(t105939, Value((6.0 + (Jmax(0.0, ({ Value t105938 = get(r_49247, NM(2629), SITE(70778)); (num(t105938) - num(get(o_49246, NM(150), SITE(70779)))); })) * 3.0))), 1); })));
}
// sneeze 22239
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value t_49373 = c[0]; 
Value a2_49374 = ({ const Value t106241[] = {t_49373, Value(0.1), Value(0.9)}; call(G.ease2_718, undefined, t106241, uint32_t(3)); }); double j_49375 = ({ Value t106244 = ({ const Value t106242[] = {t_49373, Value(1.0), Value(1.12)}; call(G.ease2_718, undefined, t106242, uint32_t(3)); }); (num(t106244) * (1.0 - num(({ const Value t106243[] = {t_49373, Value(1.3), Value(1.9)}; call(G.ease2_718, undefined, t106243, uint32_t(3)); })))); });
return made(SHAPE(1280), {Value(((((-0.12) * num(a2_49374)) * (1.0 - j_49375)) + (0.5 * j_49375))), ({ const Value t106245[] = {G.D2_721, listed({Value(0.13), Value(0.1)}), a2_49374}; call(G.mid2_720, undefined, t106245, uint32_t(3)); }), G.E_722, Value(((((-0.35) * num(a2_49374)) * (1.0 - j_49375)) + (0.5 * j_49375)))});
}
// trundle 22421
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value t_49497 = c[0]; 
return made(SHAPE(1287), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t106450[] = {Value((num(t_49497) * 6.0))}; call(G.sin2_708, undefined, t106450, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// steady 22423
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value t_49499 = c[0]; 
return made(SHAPE(1320), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t106451[] = {Value((num(t_49499) * 3.0))}; call(G.sin2_708, undefined, t106451, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// function 26465
Value w7578(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49924 = c.fn->held_()[0]; const Value X_49917 = c.fn->held_()[1]; const Value R3_49920 = c.fn->held_()[2];  Value d_49925 = c[0]; 
return Value(({ double t107206 = std::fabs(((({ Value t107205 = get(i_49924, NM(64), SITE(71566)); (num(t107205) - num(get(G.STOP_553, NM(80), SITE(71567)))); }) - num(d_49925)) - num(X_49917))); less(Value(t107206), add(R3_49920, Value(8.0)), 0); }));
}
// function 26512
Value w7587(const Call& c) { (void)c;     Value q2_49965 = c[0]; 
return ({ Arr* t107296 = array(3); t107296->push(element(q2_49965, 0.0)); t107296->push(Value((num(element(q2_49965, 1.0)) * 0.06))); spread(t107296, ({ const Value t107297 = q2_49965; ({ const Value t107298[] = {Value(2.0)}; invoke(t107297, NM(197), SITE(71619), t107298, uint32_t(1)); }); })); Value{t107296}; });
}
// begin 26958
static Sleeper g7650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50143 = c[0]; 
Value p_50144 = get(self, NM(584), SITE(72005)); Value N8_50145 = get(S37_50143, NM(919), SITE(72006)); Value k_50146 = ({ const Value t107736 = S37_50143; ({ const Value t107737[] = {({ Obj* t107738 = object(8); copyInto(t107738, ({ const Value t107739 = S37_50143; ({ const Value t107740[] = {({ const Value t107741 = S37_50143; ({ const Value t107742[] = {TX(897), TX(876), TX(662), TX(704)}; invoke(t107741, NM(899), SITE(72007), t107742, uint32_t(4)); }); })}; invoke(t107739, NM(889), SITE(72008), t107740, uint32_t(1)); }); })); t107738->put(NM(10), ({ 0.0; undefined; })); t107738->put(NM(125), ({ const Value t107743 = S37_50143; ({ const Value t107744[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t107743, NM(899), SITE(72009), t107744, uint32_t(3)); }); })); t107738->put(NM(642), Value(0.0)); t107738->put(NM(123), Value(0.0)); t107738->put(NM(129), Value(0.0)); t107738->put(NM(635), ({ const Value t107745 = S37_50143; ({ const Value t107746[] = {TX(701), TX(6243), TX(1218), TX(64)}; invoke(t107745, NM(899), SITE(72010), t107746, uint32_t(4)); }); })); t107738->put(NM(117), Value(1.0)); Value{t107738}; }), get(p_50144, NM(842), SITE(72011)), get(G.IN_911, NM(850), SITE(72012))}; invoke(t107736, NM(427), SITE(72013), t107737, uint32_t(3)); }); });
(void)({ const bool t107747 = true; set(k_50146, NM(410), Value(t107747), SITE(72014)); t107747; });
(void)({ const double t107748 = (-num(get(p_50144, NM(64), SITE(72015)))); set(k_50146, NM(96), Value(t107748), SITE(72016)); t107748; });
(void)({ const Value t107749 = k_50146; set(self, NM(2648), t107749, SITE(72017)); t107749; });
(void)({ const Value t107750 = S37_50143; ({ const Value t107751[] = {({ const Value t107752 = self; ({ const Value t107753[] = {S37_50143, k_50146}; invoke(t107752, NM(619), SITE(72018), t107753, uint32_t(2)); }); })}; invoke(t107750, NM(291), SITE(72019), t107751, uint32_t(1)); }); });
bool wide4_50147 = (({ Value t107754 = get(get(self, NM(2106), SITE(72020)), NM(76), SITE(72021)); (num(t107754) - num(get(get(self, NM(2106), SITE(72022)), NM(75), SITE(72023)))); }) > 12.5);

{ double i_50152 = 0.0; Value n3_50153 = (f7652(S37_50143) ? ({ const Value t107756 = S37_50143; ({ const Value t107757[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t107756, NM(899), SITE(72024), t107757, uint32_t(3)); }); }) : (wide4_50147 ? ({ const Value t107758 = S37_50143; ({ const Value t107759[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t107758, NM(899), SITE(72025), t107759, uint32_t(3)); }); }) : ({ const Value t107760 = S37_50143; ({ const Value t107761[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t107760, NM(899), SITE(72026), t107761, uint32_t(3)); }); })));
for (; less(Value(i_50152), n3_50153, 0); (i_50152 = (i_50152 + 1.0))) {
(void)({ const Value t107762 = S37_50143; ({ const Value t107763[] = {({ const Value t107764 = self; ({ const Value t107765[] = {S37_50143, Value(true), Value(i_50152)}; invoke(t107764, NM(890), SITE(72027), t107765, uint32_t(3)); }); })}; invoke(t107762, NM(291), SITE(72028), t107763, uint32_t(1)); }); });
} }
if (wide4_50147) {
(void)({ const Value t107766 = S37_50143; ({ const Value t107767[] = {({ const Value t107768 = self; ({ const Value t107769[] = {S37_50143}; invoke(t107768, NM(527), SITE(72029), t107769, uint32_t(1)); }); })}; invoke(t107766, NM(291), SITE(72030), t107767, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t107771 = S37_50143; ({ const Value t107772[] = {Value(({ Value t107775 = ({ const Value t107773 = S37_50143; ({ const Value t107774[] = {Value(40.0), Value(120.0)}; invoke(t107773, NM(97), SITE(72031), t107774, uint32_t(2)); }); }); (num(t107775) / std::sqrt(num(get(get(self, NM(852), SITE(72032)), NM(460), SITE(72033))))); }))}; invoke(t107771, NM(835), SITE(72034), t107772, uint32_t(1)); }); })});
if (truthy(({ const bool t107778 = (({ Value t107776 = f7653(S37_50143, k_50146); less(t107776, Value(f7651(wide4_50147, S37_50143)), 0); }) && !truthy(get(self, NM(2646), SITE(72035)))); !t107778 ? Value(t107778) : ({ const Value t107777 = get(self, NM(852), SITE(72036)); invoke(t107777, NM(2006), SITE(72037), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t107779 = S37_50143; ({ const Value t107780[] = {({ const Value t107781 = self; ({ const Value t107782[] = {S37_50143, Value(false)}; invoke(t107781, NM(890), SITE(72038), t107782, uint32_t(2)); }); })}; invoke(t107779, NM(291), SITE(72039), t107780, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// park 27752
Value w7691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_50276 = get(self, NM(92), SITE(72446)); Value land_50277 = get(get(get(self, NM(30), SITE(72447)), NM(63), SITE(72448)), NM(560), SITE(72449)); Value R3_50278 = ({ const Value t108354 = ({ Value t108353 = G.PARKED_935; element(t108353, get(get(get(self, NM(30), SITE(72450)), NM(63), SITE(72451)), NM(1), SITE(72452))); }); truthy(t108354) ? t108354 : get(G.PARKED_935, NM(516), SITE(72453)); }); Value c2_50279 = get(land_50277, NM(237), SITE(72454));
(void)({ const Value t108356 = self; Value t108355 = get(t108356, NM(919), SITE(72455)); if (!truthy(t108355)) { t108355 = made(SHAPE(390), {Value(0.0)}); set(t108356, NM(919), t108355, SITE(72456)); } t108355; });
for (Walk t108357(listed({listed({element(R3_50278, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_50278, 1.0), Value((-26.0)), Value(0.55)})})); t108357.next();) { const Value t108358 = listOf(t108357.now()); Value l_50280 = element(t108358, 0.0); Value at14_50281 = element(t108358, 1.0); Value odds_50282 = element(t108358, 2.0);
{
if (less(({ const Value t108359 = self; invoke(t108359, NM(108), SITE(72457), nullptr, uint32_t(0)); }), odds_50282, 1)) {
continue;
}
Value k_50283 = element(l_50280, double(i32(({ Value t108361 = ({ const Value t108360 = self; invoke(t108360, NM(108), SITE(72458), nullptr, uint32_t(0)); }); (num(t108361) * num(lengthOf(l_50280, SITE(72459)))); })) | i32(0.0))); Value rear2_50284 = (equal(k_50283, TX(2489)) ? ({ Value t108364 = G.HAULS_936; element(t108364, double(i32(({ Value t108363 = ({ const Value t108362 = self; invoke(t108362, NM(108), SITE(72460), nullptr, uint32_t(0)); }); (num(t108363) * num(lengthOf(G.HAULS_936, SITE(72461)))); })) | i32(0.0))); }) : TX(26)); Value len_50285 = get(f433(k_50283, rear2_50284), NM(11), SITE(72462)); Value g_50286 = made(SHAPE(1340), {TX(1508), get(G.YARD_862, NM(809), SITE(72463)), Value(0.0), Value((-2.0)), k_50283, rear2_50284, Value(1.0), len_50285, ({ Value t108365 = add(get(i_50276, NM(64), SITE(72464)), at14_50281); add(t108365, Value((less(at14_50281, Value(0.0), 1) ? ((num(len_50285) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_50279, double(i32(({ Value t108367 = ({ const Value t108366 = self; invoke(t108366, NM(108), SITE(72465), nullptr, uint32_t(0)); }); (num(t108367) * num(lengthOf(c2_50279, SITE(72466)))); })) | i32(0.0))), TX(2374), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t108368 = self; invoke(t108368, NM(108), SITE(72467), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t108369 = get(g_50286, NM(894), SITE(72468)); set(g_50286, NM(64), t108369, SITE(72469)); t108369; });
Value L2_50287 = (equal(Value(kindOf(get(land_50277, NM(1419), SITE(72473)))), TX(98)) ? ({ const Value t108370 = land_50277; ({ const Value t108371[] = {k_50283, get(self, NM(919), SITE(72470))}; invoke(t108370, NM(1419), SITE(72471), t108371, uint32_t(2)); }); }) : ({ Value t108373; t108373 = ({ const Value t108374 = get(land_50277, NM(1419), SITE(72472)); if (t108374.none()) goto L108372; element(t108374, k_50283); }); L108372: t108373; }));
if (truthy(({ const Value t108377 = L2_50287; !truthy(t108377) ? t108377 : Value(({ Value t108376 = ({ const Value t108375 = self; invoke(t108375, NM(108), SITE(72474), nullptr, uint32_t(0)); }); less(t108376, element(L2_50287, 1.0), 0); })); }))) {
(void)({ const Value t108380 = element(({ const Value t108378[] = {element(L2_50287, 0.0), ({ const Value t108379 = self; invoke(t108379, NM(108), SITE(72475), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108378, uint32_t(2)); }), 0.0); set(g_50286, NM(544), t108380, SITE(72476)); t108380; });
}
(void)({ const Value t108381 = get(self, NM(168), SITE(72477)); ({ const Value t108382[] = {g_50286}; invoke(t108381, NM(5), SITE(72478), t108382, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28421
static Sleeper g7740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50498 = c.fn->held_()[0]; const Value kind3_50497 = c.fn->held_()[1]; Value S37_50499 = c[0]; 
Value n3_50500 = (equal(Value(kindOf(get(o_50498, NM(97), SITE(73213)))), TX(98)) ? ({ const Value t109078 = o_50498; ({ const Value t109079[] = {S37_50499}; invoke(t109078, NM(97), SITE(73211), t109079, uint32_t(1)); }); }) : ({ const Value t109080 = get(o_50498, NM(97), SITE(73212)); truthy(t109080) ? t109080 : Value(1.0); })); Value s2_50501 = ({ const Value t109081 = S37_50499; ({ const Value t109082[] = {Value((-1.0)), Value(1.0)}; invoke(t109081, NM(899), SITE(73214), t109082, uint32_t(2)); }); }); const Value t109083 = listOf(get(S37_50499, NM(296), SITE(73215))); Value a2_50502 = element(t109083, 0.0); Value b_50503 = element(t109083, 1.0); Value l_50504 = Value(array());
{ double i_50508 = 0.0;
for (; less(Value(i_50508), n3_50500, 0); (i_50508 = (i_50508 + 1.0))) {
{
Value c2_50509 = ({ const Value t109085 = S37_50499; ({ const Value t109086[] = {(truthy(({ const Value t109089 = global(NM(136), SITE(73217)); ({ const Value t109090[] = {kind3_50497}; invoke(t109089, NM(1445), SITE(73218), t109090, uint32_t(1)); }); })) ? ({ const Value t109087 = S37_50499; ({ const Value t109088[] = {kind3_50497}; invoke(t109087, NM(899), SITE(73216), t109088, uint32_t(1)); }); }) : kind3_50497), null, ({ Obj* t109091 = object(5); t109091->put(NM(0), (less(s2_50501, Value(0.0), 1) ? Value(({ double t109094 = (num(a2_50502) - 1.0); (t109094 - ({ double t109093 = i_50508; (t109093 * num(({ const Value t109092 = get(o_50498, NM(275), SITE(73219)); truthy(t109092) ? t109092 : Value(1.2); }))); })); })) : ({ Value t109097 = add(b_50503, Value(1.0)); add(t109097, Value(({ double t109096 = i_50508; (t109096 * num(({ const Value t109095 = get(o_50498, NM(275), SITE(73220)); truthy(t109095) ? t109095 : Value(1.2); }))); }))); }))); t109091->put(NM(88), ({ Value t109100 = get(S37_50499, NM(88), SITE(73221)); add(t109100, ({ const Value t109098 = S37_50499; ({ const Value t109099[] = {Value((-0.25)), Value(0.25)}; invoke(t109098, NM(97), SITE(73222), t109099, uint32_t(2)); }); })); })); t109091->put(NM(117), Value(({ Value t109104 = ({ const Value t109101 = S37_50499; ({ const Value t109102[] = {Value(0.9), Value(1.1)}; invoke(t109101, NM(97), SITE(73223), t109102, uint32_t(2)); }); }); (num(t109104) * (truthy(({ const double t109103 = i_50508; !truthy(t109103) ? Value(t109103) : get(o_50498, NM(813), SITE(73224)); })) ? 0.6 : 1.0)); }))); copyInto(t109091, ({ const Value t109107 = get(o_50498, NM(156), SITE(73225)); !truthy(t109107) ? t109107 : made(SHAPE(489), {({ const Value t109105 = S37_50499; ({ const Value t109106[] = {get(o_50498, NM(156), SITE(73226))}; invoke(t109105, NM(899), SITE(73227), t109106, uint32_t(1)); }); })}); })); copyInto(t109091, ({ const Value t109108 = get(o_50498, NM(734), SITE(73228)); !truthy(t109108) ? t109108 : made(SHAPE(1346), {get(o_50498, NM(734), SITE(73229))}); })); Value{t109091}; })}; invoke(t109085, NM(901), SITE(73230), t109086, uint32_t(3)); }); });
(void)({ const Value t109109 = s2_50501; set(c2_50509, NM(96), t109109, SITE(73231)); t109109; });
(void)({ const Value t109110 = l_50504; ({ const Value t109111[] = {c2_50509}; invoke(t109110, NM(5), SITE(73232), t109111, uint32_t(1)); }); });
}
} }
Value v_50505 = ({ const Value t109112 = get(o_50498, NM(150), SITE(73233)); truthy(t109112) ? t109112 : Value(0.8); }); double gap3_50506 = ({ Value t109116 = ({ const Value t109113 = get(o_50498, NM(275), SITE(73234)); truthy(t109113) ? t109113 : Value(1.1); }); Jmax(num(t109116), ((2.0 * num(({ const Value t109114 = S37_50499; ({ const Value t109115[] = {element(l_50504, 0.0)}; invoke(t109114, NM(321), SITE(73235), t109115, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t109117 = l_50504; ({ const Value t109118[] = {Value(function(w7741, "", 2, {s2_50501, a2_50502, Value(gap3_50506), b_50503}, 2))}; invoke(t109117, NM(12), SITE(73236), t109118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109119 = S37_50499; ({ Arr* t109120 = array(1); spread(t109120, ({ const Value t109121 = l_50504; ({ const Value t109122[] = {Value(function(w7742, "", 2, {S37_50499, s2_50501, Value(gap3_50506), v_50505}, 2))}; invoke(t109121, NM(41), SITE(73237), t109122, uint32_t(1)); }); })); const Value t109120r = invoke(t109119, NM(240), SITE(73238), t109120->a, uint32_t(t109120->n)); keep(t109120); t109120r; }); })});
if (truthy(get(o_50498, NM(882), SITE(73239)))) {
(void)({ const Value t109123 = S37_50499; ({ const Value t109124[] = {({ const Value t109125 = S37_50499; ({ const Value t109126[] = {get(o_50498, NM(882), SITE(73240))}; invoke(t109125, NM(899), SITE(73241), t109126, uint32_t(1)); }); }), ({ const Value t109127 = get(o_50498, NM(883), SITE(73242)); truthy(t109127) ? t109127 : Value((-20.0)); }), element(l_50504, 0.0)}; invoke(t109123, NM(882), SITE(73243), t109124, uint32_t(3)); }); });
}
{ double r_50514 = 0.0;
for (; ({ double t109130 = r_50514; less(Value(t109130), ({ const Value t109129 = get(o_50498, NM(894), SITE(73244)); truthy(t109129) ? t109129 : Value(3.0); }), 0); }); (r_50514 = (r_50514 + 1.0))) {
{
(void)(co_await Each{({ const Value t109131 = S37_50499; ({ Arr* t109132 = array(1); spread(t109132, ({ const Value t109133 = l_50504; ({ const Value t109134[] = {Value(function(w7743, "", 1, {S37_50499, v_50505}, 2))}; invoke(t109133, NM(41), SITE(73245), t109134, uint32_t(1)); }); })); const Value t109132r = invoke(t109131, NM(240), SITE(73246), t109132->a, uint32_t(t109132->n)); keep(t109132); t109132r; }); })});
if (truthy(({ const bool t109135 = less(get(get(S37_50499, NM(919), SITE(73247)), NM(927), SITE(73248)), Value(0.5), 1); t109135 ? Value(t109135) : get(get(S37_50499, NM(919), SITE(73249)), NM(764), SITE(73250)); }))) {
{
if (truthy(get(o_50498, NM(882), SITE(73251)))) {
(void)({ const Value t109136 = S37_50499; ({ const Value t109137[] = {({ const Value t109138 = S37_50499; ({ const Value t109139[] = {get(o_50498, NM(882), SITE(73252))}; invoke(t109138, NM(899), SITE(73253), t109139, uint32_t(1)); }); }), ({ const Value t109140 = get(o_50498, NM(883), SITE(73254)); truthy(t109140) ? t109140 : Value((-18.0)); }), element(l_50504, 0.0)}; invoke(t109136, NM(882), SITE(73255), t109137, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_50507 = ({ const bool t109141 = less(get(get(S37_50499, NM(919), SITE(73256)), NM(927), SITE(73257)), Value(0.5), 1); t109141 ? Value(t109141) : get(get(S37_50499, NM(919), SITE(73258)), NM(764), SITE(73259)); });
(void)(co_await Each{({ const Value t109142 = S37_50499; ({ Arr* t109143 = array(1); spread(t109143, ({ const Value t109144 = l_50504; ({ const Value t109145[] = {Value(function(w7745, "", 2, {S37_50499, s2_50501, scared_50507, v_50505}, 2))}; invoke(t109144, NM(41), SITE(73260), t109145, uint32_t(1)); }); })); const Value t109143r = invoke(t109142, NM(240), SITE(73261), t109143->a, uint32_t(t109143->n)); keep(t109143); t109143r; }); })});
co_return undefined;
}
Value w7740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32645
static Sleeper g7810(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50683 = c[0]; 
Value a2_50684 = ({ const Value t109959 = S37_50683; ({ const Value t109960[] = {({ const Value t109961 = S37_50683; ({ const Value t109962[] = {TX(16), TX(662), TX(902), TX(661)}; invoke(t109961, NM(899), SITE(73855), t109962, uint32_t(4)); }); })}; invoke(t109959, NM(900), SITE(73856), t109960, uint32_t(1)); }); }); Value b_50685 = ({ const Value t109963 = S37_50683; ({ const Value t109964[] = {TX(1796), get(S37_50683, NM(0), SITE(73857)), add(get(S37_50683, NM(88), SITE(73858)), Value(0.1))}; invoke(t109963, NM(907), SITE(73859), t109964, uint32_t(3)); }); });
(void)({ const Value t109965 = TX(683); set(a2_50684, NM(10), t109965, SITE(73860)); t109965; });
(void)(co_await Each{({ const Value t109966 = a2_50684; ({ const Value t109967[] = {Value((num(get(S37_50683, NM(0), SITE(73861))) - 0.1)), get(S37_50683, NM(88), SITE(73862))}; invoke(t109966, NM(898), SITE(73863), t109967, uint32_t(2)); }); })});
(void)({ const double t109968 = 1.0; set(a2_50684, NM(96), Value(t109968), SITE(73864)); t109968; });
Value t_50686 = ({ const Value t109969 = S37_50683; ({ const Value t109970[] = {Value(25.0), Value(60.0)}; invoke(t109969, NM(97), SITE(73865), t109970, uint32_t(2)); }); });
(void)({ const Value t109971 = TX(856); set(a2_50684, NM(438), t109971, SITE(73866)); t109971; });
{ double u_50687 = 0.0;
for (; less(Value(u_50687), t_50686, 0); (void)(u_50687 = (u_50687 + 8.0))) {
{
(void)(co_await Each{({ const Value t109973 = a2_50684; ({ const Value t109974[] = {TX(1000), Value(0.8), made(SHAPE(98), {TX(683)})}; invoke(t109973, NM(902), SITE(73867), t109974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109975 = a2_50684; ({ const Value t109976[] = {TX(856), Value(7.0), made(SHAPE(98), {TX(683)})}; invoke(t109975, NM(902), SITE(73868), t109976, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t109977 = S37_50683; ({ const Value t109978[] = {Value(0.4)}; invoke(t109977, NM(584), SITE(73869), t109978, uint32_t(1)); }); }))) {
{
(void)({ const Value t109979 = a2_50684; ({ const Value t109980[] = {TX(997), Value((-26.0))}; invoke(t109979, NM(947), SITE(73870), t109980, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109981 = a2_50684; ({ const Value t109982[] = {TX(1001), ({ const Value t109983 = S37_50683; ({ const Value t109984[] = {Value(8.0), Value(20.0)}; invoke(t109983, NM(97), SITE(73871), t109984, uint32_t(2)); }); })}; invoke(t109981, NM(902), SITE(73872), t109982, uint32_t(2)); }); })});
(void)({ const Value t109985 = S37_50683; ({ const Value t109986[] = {TX(976), Value((-28.0)), a2_50684}; invoke(t109985, NM(882), SITE(73873), t109986, uint32_t(3)); }); });
}
}
(void)({ const double t109987 = 0.0; set(a2_50684, NM(438), Value(t109987), SITE(73874)); t109987; });
(void)({ const Value t109988 = TX(51); set(a2_50684, NM(95), t109988, SITE(73875)); t109988; });
(void)(co_await Each{({ const Value t109989 = a2_50684; ({ const Value t109990[] = {TX(720), Value(3.0)}; invoke(t109989, NM(902), SITE(73876), t109990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109991 = a2_50684; invoke(t109991, NM(904), SITE(73877), nullptr, uint32_t(0)); })});
(void)({ const bool t109992 = true; set(b_50685, NM(908), Value(t109992), SITE(73878)); t109992; });
co_return undefined;
}
Value w7810(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7810(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34528
Value w7928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51072 = c[0]; Value b_51073 = c[1]; 
return add(a2_51072, Value(({ double t112219 = (num(b_51073) - num(a2_51072)); (t112219 * num(({ const Value t112218 = self; invoke(t112218, NM(108), SITE(75526), nullptr, uint32_t(0)); }))); })));
}
// half 34620
Value w7938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51112 = c[0]; 
return element(f1416(a2_51112), 0.0);
}
// car 34665
static Sleeper g7948(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112451 = c[0]; if (t112451.undef()) t112451 = Value(object()); Value o_51139 = t112451; 
Value g_51140 = ({ const Value t112452 = get(get(self, NM(852), SITE(75702)), NM(1382), SITE(75703)); ({ const Value t112453[] = {({ Obj* t112454 = object(3); t112454->put(NM(479), Value(true)); t112454->put(NM(498), TX(1098)); copyInto(t112454, o_51139); Value{t112454}; })}; invoke(t112452, NM(2652), SITE(75704), t112453, uint32_t(1)); }); });
if (!truthy(g_51140)) {
co_return null;
}
(void)({ const Value t112455 = get(self, NM(1375), SITE(75705)); ({ const Value t112456[] = {g_51140}; invoke(t112455, NM(5), SITE(75706), t112456, uint32_t(1)); }); });
(void)({ const Value t112457 = self; set(g_51140, NM(2141), t112457, SITE(75707)); t112457; });
(void)(co_await Each{({ const Value t112458 = self; ({ const Value t112459[] = {Value(function(w7949, "", 0, {g_51140}, 2)), Value(75.0)}; invoke(t112458, NM(915), SITE(75708), t112459, uint32_t(2)); }); })});
if (less(get(g_51140, NM(104), SITE(75709)), Value(0.0), 0)) {
{
(void)({ const bool t112460 = false; set(g_51140, NM(479), Value(t112460), SITE(75710)); t112460; });
co_return null;
}
}
(void)(co_await Each{({ const Value t112461 = self; ({ const Value t112462[] = {Value(0.8)}; invoke(t112461, NM(835), SITE(75711), t112462, uint32_t(1)); }); })});
co_return ({ const Value t112463 = self; ({ const Value t112464[] = {g_51140}; invoke(t112463, NM(2672), SITE(75712), t112464, uint32_t(1)); }); });
}
Value w7948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 34993
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_51268 = ({ const Value t112944 = self; ({ const Value t112945[] = {Value(0.0), G.CALM_1038}; invoke(t112944, NM(899), SITE(76192), t112945, uint32_t(2)); }); });
if (!truthy(p_51268)) {
return undefined;
}
Value S37_51269 = ({ const Value t112946 = self; ({ const Value t112947[] = {p_51268, get(p_51268, NM(805), SITE(76193))}; invoke(t112946, NM(869), SITE(76194), t112947, uint32_t(2)); }); }); double T4_51270 = (6.0 + (40.0 * num(({ const Value t112948 = self; invoke(t112948, NM(1250), SITE(76195), nullptr, uint32_t(0)); }))));
{ try {
{ double t_51271 = 0.0;
for (; truthy(({ const bool t112953 = (t_51271 < T4_51270); !t112953 ? Value(t112953) : ({ const Value t112951 = get(self, NM(2675), SITE(76196)); ({ const Value t112952[] = {S37_51269}; invoke(t112951, NM(249), SITE(76197), t112952, uint32_t(1)); }); }); })); (void)(t_51271 = (t_51271 + 0.1))) {
{
(void)({ const Value t112954 = self; const Value t112956 = get(t112954, NM(104), SITE(76198)); const Value t112957 = add(t112956, Value(0.1)); set(t112954, NM(104), t112957, SITE(76199)); t112957; });
if (!truthy(({ const Value t112958 = S37_51269; ({ const Value t112959[] = {Value(0.1)}; invoke(t112958, NM(376), SITE(76200), t112959, uint32_t(1)); }); }))) {
(void)({ const Value t112960 = self; ({ const Value t112961[] = {S37_51269}; invoke(t112960, NM(65), SITE(76201), t112961, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t112949) { (void)t112949; Value e_51272 = t112949.v;
(void)({ const Value t112962 = self; ({ const Value t112963[] = {S37_51269}; invoke(t112962, NM(65), SITE(76202), t112963, uint32_t(1)); }); });
if (truthy(get(self, NM(2677), SITE(76203)))) {
throw Thrown{({ const Value t112964 = global(NM(2), SITE(76204)); ({ const Value t112965[] = {e_51272, made(SHAPE(1377), {get(p_51268, NM(1), SITE(76205))})}; invoke(t112964, NM(406), SITE(76206), t112965, uint32_t(2)); }); })};
}
} }
(void)({ const double t112966 = 0.0; set(get(self, NM(904), SITE(76207)), NM(7), Value(t112966), SITE(76208)); t112966; });
return undefined;
}
// clothes 35246
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_51485 = c[0]; Value a2_51486 = c[1]; 
return (!truthy(({ const Value t113475[] = {K_51485, a2_51486}; call(G.outside_1042, undefined, t113475, uint32_t(2)); })) ? null : (truthy(get(a2_51486, NM(926), SITE(76674))) ? ({ const Value t113473 = ({ const Value t113470[] = {({ Value t113471 = G.BEASTS_812; element(t113471, get(a2_51486, NM(926), SITE(76672))); })}; call(G.DRESS_897, undefined, t113470, uint32_t(1)); }); !truthy(t113473) ? t113473 : ({ const Value t113472[] = {get(a2_51486, NM(1), SITE(76673))}; call(G.coat_898, undefined, t113472, uint32_t(1)); }); }) : ({ const Value t113474[] = {K_51485, a2_51486}; call(G.outfit_900, undefined, t113474, uint32_t(2)); })));
}
// constructor 35773
Value w8139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52052 = c[0]; 
(void)({ const Value t114249 = w_52052; set(self, NM(30), t114249, SITE(77057)); t114249; });
(void)({ const Value t114250 = Value(array()); set(self, NM(168), t114250, SITE(77058)); t114250; });
(void)({ const double t114251 = 0.0; set(self, NM(97), Value(t114251), SITE(77059)); t114251; });
(void)({ const Value t114252 = Value(array()); set(self, NM(1252), t114252, SITE(77060)); t114252; });
(void)({ const double t114253 = 2.0; set(self, NM(835), Value(t114253), SITE(77061)); t114253; });
(void)({ const Value t114254 = Value(array()); set(self, NM(1319), t114254, SITE(77062)); t114254; });
return self;
}
// paintOf2 38676
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value i_52569 = c[0]; Value t115600 = c[1]; if (t115600.undef()) t115600 = Value(0.0); Value v_52570 = t115600; 
return (equal(Value(kindOf(v_52570)), TX(88)) ? (truthy(({ const Value t115608 = v_52570; ({ const Value t115609[] = {TX(4207)}; invoke(t115608, NM(331), SITE(78109), t115609, uint32_t(1)); }); })) ? ({ const Value t115604 = ({ Value t115603 = G.WILD3_1119; element(t115603, ({ const Value t115601 = v_52570; ({ const Value t115602[] = {Value(2.0)}; invoke(t115601, NM(197), SITE(78107), t115602, uint32_t(1)); }); })); }); truthy(t115604) ? t115604 : element(element(G.PAINTS_1116, i_52569), 0.0); }) : ({ const Value t115607 = ({ const Value t115605 = G.PLAIN3_1120; ({ const Value t115606[] = {Value(function(w8239, "", 1, {v_52570}, 2))}; invoke(t115605, NM(332), SITE(78108), t115606, uint32_t(1)); }); }); truthy(t115607) ? t115607 : made(SHAPE(1406), {TX(6442), v_52570, G.SILVER_1107, TX(6379)}); })) : ({ const Value t115616 = ({ Value t115611; t115611 = ({ const Value t115612 = element(G.PAINTS_1116, i_52569); if (t115612.none()) goto L115610; element(t115612, v_52570); }); L115610: t115611; }); truthy(t115616) ? t115616 : ({ Value t115614; t115614 = ({ const Value t115615 = element(G.PAINTS_1116, i_52569); if (t115615.none()) goto L115613; element(t115615, 0.0); }); L115613: t115614; }); }));
}
// Pen 43225
Value w8321(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1335;
}
// brick 43234
Value w8330(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1396;
}
// stand 43273
Value w8369(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1348;
}
// function 43743
Value w8475(const Call& c) { (void)c;     Value p_53221 = c[0]; Value q2_53222 = c[1]; 
return Value((num(p_53221) - num(q2_53222)));
}
// function 44378
Value w8534(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53779 = c.fn->held_()[0]; const double ca_53777 = num(c.fn->held_()[1]); const double sa_53778 = num(c.fn->held_()[2]); const Value s1_53780 = c.fn->held_()[3]; const Value ph_53774 = c.fn->held_()[4];  Value U2_53781 = c[0]; Value Z6_53782 = c[1]; Value lod_53783 = c[2]; 
double b_53784 = (0.5 * num(({ const Value t117630[] = {add(Value((num(U2_53781) * 0.05)), s0_53779), Value((num(Z6_53782) * 0.05))}; call(G.fb_1219, undefined, t117630, uint32_t(2)); }))); double x_53785 = ({ double t117631 = (num(U2_53781) * ca_53777); (t117631 + (num(Z6_53782) * sa_53778)); }); double y_53786 = (({ double t117632 = ((-num(U2_53781)) * sa_53778); (t117632 + (num(Z6_53782) * ca_53777)); }) + b_53784); Value m3_53787 = ({ const Value t117633[] = {add(Value((x_53785 * 0.05)), s0_53779), ({ Value t117634 = add(Value((y_53786 * 0.15)), s1_53780); add(t117634, Value((num(ph_53774) * 0.003))); })}; call(G.fb_1219, undefined, t117633, uint32_t(2)); }); Value n3_53788 = ({ const Value t117635[] = {add(Value((x_53785 * 0.07)), s1_53780), Value((y_53786 * 0.62))}; call(G.fb_1219, undefined, t117635, uint32_t(2)); }); Value f3_53789 = ({ const Value t117636[] = {Value((x_53785 * 0.16)), add(Value((y_53786 * 1.9)), s0_53779)}; call(G.fb_1219, undefined, t117636, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117637[] = {Value(({ double t117639 = (0.46 + (0.75 * num(m3_53787))); (t117639 + (({ double t117638 = (0.42 * num(n3_53788)); (t117638 + (0.26 * num(f3_53789))); }) * num(lod_53783))); }))}; call(G.clamp_25, undefined, t117637, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.25 * (1.0 - num(G.A_1221)))));
return undefined;
}
// function 46625
Value w8655(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_54380 = c.fn->held_()[0]; const Value h4_54379 = c.fn->held_()[1]; const Value X_54410 = c.fn->held_()[2]; const Value c2_54372 = c.fn->held_()[3]; const double side7_54390 = num(c.fn->held_()[4]); const Value P14_54377 = c.fn->held_()[5];   
Value f3_54411 = ({ const Value t119752[] = {st4_54380, Value((0.24 + (0.08 * num(({ const Value t119753[] = {add(Value(30.0), X_54410)}; call(h4_54379, undefined, t119753, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t119754[] = {add(Value(30.0), X_54410)}; call(h4_54379, undefined, t119754, uint32_t(1)); })))))}; call(G.ease_28, undefined, t119752, uint32_t(3)); });
(void)({ const Value t119755 = c2_54372; ({ const Value t119756[] = {Value(((side7_54390 * num(f3_54411)) * 1.5))}; invoke(t119755, NM(531), SITE(80636), t119756, uint32_t(1)); }); });
(void)({ const Value t119757 = c2_54372; ({ const Value t119758[] = {Value(0.0), Value((num(f3_54411) * 0.2))}; invoke(t119757, NM(165), SITE(80637), t119758, uint32_t(2)); }); });
(void)({ const Value t119759 = c2_54372; ({ const Value t119760[] = {Value((less(X_54410, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t119759, NM(137), SITE(80638), t119760, uint32_t(2)); }); });
(void)({ const Value t119761 = self; ({ const Value t119762[] = {c2_54372, ({ const Value t119763[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_54377, undefined, t119763, uint32_t(1)); }), Value(0.0)}; invoke(t119761, NM(517), SITE(80639), t119762, uint32_t(3)); }); });
return undefined;
}
// boxstand 48238
Value w8790(const Call& c) { (void)c;     Value p_55641 = c[0]; Value h4_55642 = c[1]; 
(void)({ const Value t122163 = p_55641; ({ const Value t122164[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_55642}), listed({Value((-0.17)), h4_55642})}), TX(6492)}; invoke(t122163, NM(584), SITE(82636), t122164, uint32_t(2)); }); });
(void)({ const Value t122165 = p_55641; ({ const Value t122166[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_55642) - 0.07))}), listed({Value((-0.1)), Value((num(h4_55642) - 0.07))})}), TX(6493), Value(0.0)}; invoke(t122165, NM(584), SITE(82637), t122166, uint32_t(3)); }); });
(void)({ const Value t122167 = p_55641; ({ const Value t122168[] = {Value((-0.19)), Value((num(h4_55642) - 0.025)), Value(0.38), Value(0.025), TX(204), Value(1.0), Value(0.008)}; invoke(t122167, NM(108), SITE(82638), t122168, uint32_t(7)); }); });
return undefined;
}
// can 48579
Value w8820(const Call& c) { (void)c;     Value p_55741 = c[0]; Value t122565 = c[1]; if (t122565.undef()) t122565 = TX(6545); Value c2_55742 = t122565; 
(void)({ const Value t122566 = p_55741; ({ const Value t122567[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_55742, Value(1.0), Value(0.01)}; invoke(t122566, NM(108), SITE(82849), t122567, uint32_t(7)); }); });
(void)({ const Value t122568 = p_55741; ({ const Value t122569[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1643), Value(0.0)}; invoke(t122568, NM(108), SITE(82850), t122569, uint32_t(6)); }); });
return undefined;
}
// function 48586
Value w8822(const Call& c) { (void)c;     Value p2_55746 = c[0]; 
return ({ const Value t122583 = p2_55746; ({ const Value t122584[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(6550), TX(6551)}; invoke(t122583, NM(108), SITE(82858), t122584, uint32_t(6)); }); });
}
// hex2 48864
Value w8869(const Call& c) { (void)c;     Value r_55879 = c[0]; Value t123017 = c[1]; if (t123017.undef()) t123017 = Value(6.0); Value n3_55880 = t123017; 
return ({ const Value t123018 = global(NM(136), SITE(83101)); ({ const Value t123019[] = {made(SHAPE(10), {n3_55880}), Value(function(w8870, "", 2, {n3_55880, r_55879}, 2))}; invoke(t123018, NM(80), SITE(83102), t123019, uint32_t(2)); }); });
}
// hung 49021
Value w8876(const Call& c) { (void)c;     Value p_55900 = c[0]; Value t123055 = c[1]; if (t123055.undef()) t123055 = Value(object()); Value s2_55901 = t123055; 
(void)({ const Value t123056 = p_55900; ({ const Value t123057[] = {Value(0.5), Value(0.1), Value(function(w8877, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t123056, NM(410), SITE(83116), t123057, uint32_t(6)); }); });
if (truthy(get(s2_55901, NM(2137), SITE(83117)))) {
(void)({ const Value t123058 = p_55900; ({ const Value t123059[] = {TX(6659), Value(0.0), TX(4145), Value(0.014)}; invoke(t123058, NM(766), SITE(83118), t123059, uint32_t(4)); }); });
}
(void)({ const Value t123060 = p_55900; ({ const Value t123061[] = {Value(0.0), Value(0.0), Value(function(w8878, "", 1, {s2_55901}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t123060, NM(410), SITE(83119), t123061, uint32_t(6)); }); });
return undefined;
}
// turn4 49028
Value f8880(Value f3_55913, Value p_55904, Value hx7_55909, Value hy2_55910, Value G15_55905, double a2_55911) { 
return ({ const Value t123070 = p_55904; ({ const Value t123071[] = {hx7_55909, Value((num(hy2_55910) - num(get(G15_55905, NM(108), SITE(83124))))), Value(function(w8881, "", 1, {hx7_55909, G15_55905, hy2_55910, f3_55913}, 2)), Value(a2_55911)}; invoke(t123070, NM(410), SITE(83125), t123071, uint32_t(4)); }); });
}
// alive 51021
Value w8994(const Call& c) { (void)c;     Value K_56393 = c[0]; Value P14_56394 = c[1]; Value f3_56395 = c[2]; 
if (truthy(get(K_56393, NM(479), SITE(83683)))) {
(void)({ const Value t123992 = get(K_56393, NM(479), SITE(83684)); ({ const Value t123993[] = {f3_56395}; invoke(t123992, NM(5), SITE(83685), t123993, uint32_t(1)); }); });
} else {
(void)({ const Value t123994[] = {K_56393, P14_56394}; call(f3_56395, undefined, t123994, uint32_t(2)); });
}
return undefined;
}
// function 51439
Value w9017(const Call& c) { (void)c;     Value i_56496 = c[0]; 
return Value((((!equal(get(i_56496, NM(149), SITE(83909)), TX(1757)) && !equal(get(i_56496, NM(149), SITE(83910)), TX(1760))) && !equal(get(i_56496, NM(149), SITE(83911)), TX(1769))) && !equal(get(i_56496, NM(149), SITE(83912)), TX(1761))));
}
// scale 51571
Value w9027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_56587 = c[0]; 
if (!equal(f3_56587, get(self, NM(166), SITE(84064)))) {
{
(void)({ const Value t124452 = f3_56587; set(self, NM(166), t124452, SITE(84065)); t124452; });
for (Walk t124453(get(self, NM(586), SITE(84066))); t124453.next();) { Value r_56588 = t124453.now();
(void)({ const Value t124454 = get(r_56588, NM(92), SITE(84067)); ({ const Value t124455[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t124454, NM(143), SITE(84068), t124455, uint32_t(1)); }); });
}
}
}
return undefined;
}
// X 57096
Value f9178(double u_57558, Value i_57548, double d_57550) { 
return add(get(i_57548, NM(64), SITE(85543)), Value((d_57550 * (((30.0 * std::sin((u_57558 * 13.0))) * (1.0 - (0.3 * u_57558))) + (26.0 * u_57558)))));
}
// regions3 57208
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value village_57621 = c[0]; 
return made(SHAPE(1496), {({ Obj* t127084 = object(15); copyInto(t127084, village_57621); t127084->put(NM(18), TX(6758)); t127084->put(NM(425), TX(6759)); t127084->put(NM(1488), Value(true)); t127084->put(NM(1768), G.shape5_1630); t127084->put(NM(636), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t127084->put(NM(62), Value(0.0)); t127084->put(NM(871), Value(0.3)); t127084->put(NM(1392), Value(0.0)); t127084->put(NM(1339), Value(0.02)); t127084->put(NM(402), Value(60.0)); t127084->put(NM(420), Value(6.0)); t127084->put(NM(436), listed({Value(1000.0), Value(1400.0)})); t127084->put(NM(434), listed({listed({TX(6756), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6757), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6760), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6761), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6762), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6756), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6757), Value(94.0), Value(94.5), Value(1.0)})})); t127084->put(NM(1114), listed({listed({TX(6763), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6764), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6765), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6766), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1651}), listed({TX(6767), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6768), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6769), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6770), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(6041), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(3379), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1650}), listed({TX(6046), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6771), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2113), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6772), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1650}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1793), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650})})); Value{t127084}; })});
}
// function 57276
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57697 = c[0]; Value p_57698 = c[1]; Value T4_57699 = c[2]; 
if (less(({ const Value t127156 = T4_57699; ({ const Value t127157[] = {Value(1.0)}; invoke(t127156, NM(108), SITE(85654), t127157, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t127158[] = {P14_57697, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_57698, NM(167), SITE(85655)))))), Value(double(i32(num(({ Value t127159 = get(p_57698, NM(92), SITE(85656)); add(t127159, get(T4_57699, NM(201), SITE(85657))); }))) & i32(15.0)))}; call(G.palm_1613, undefined, t127158, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_57698, NM(92), SITE(85658)))) & i32(1.0)))) {
(void)({ const Value t127160[] = {P14_57697, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_57698, NM(167), SITE(85659)))))), get(p_57698, NM(92), SITE(85660))}; call(G.cypress_1612, undefined, t127160, uint32_t(5)); });
} else {
{
double h4_57700 = (2.2 + (0.8 * num(get(p_57698, NM(167), SITE(85661))))); double w_57701 = (1.5 + (0.5 * num(get(p_57698, NM(167), SITE(85662)))));
(void)({ const Value t127161 = P14_57697; ({ const Value t127162[] = {Value(0.0), Value((-0.1)), Value(h4_57700), TX(79), get(p_57698, NM(92), SITE(85663))}; invoke(t127161, NM(229), SITE(85664), t127162, uint32_t(5)); }); });
bool day17_57702 = (less(get(get(P14_57697, NM(968), SITE(85665)), NM(252), SITE(85666)), Value(0.6), 0) && less(get(get(P14_57697, NM(968), SITE(85667)), NM(307), SITE(85668)), Value(0.3), 0));
if (day17_57702) {
{ double e_57703 = 0.0;
for (; (e_57703 < 11.0); (e_57703 = (e_57703 + 1.0))) {
{
Value u_57704 = ({ const Value t127164[] = {Value(e_57703), get(p_57698, NM(92), SITE(85669)), get(T4_57699, NM(201), SITE(85670))}; call(G.hash_29, undefined, t127164, uint32_t(3)); }); Value v_57705 = ({ const Value t127165[] = {Value(e_57703), get(p_57698, NM(92), SITE(85671)), add(get(T4_57699, NM(201), SITE(85672)), Value(1.0))}; call(G.hash_29, undefined, t127165, uint32_t(3)); }); double t_57706 = (num(u_57704) * G.TAU6_273);
(void)({ const Value t127166 = P14_57697; ({ const Value t127167[] = {Value((((std::cos(t_57706) * w_57701) * 0.55) * std::sqrt(num(v_57705)))), Value(((h4_57700 * 0.56) + (((std::sin(t_57706) * h4_57700) * 0.3) * std::sqrt(num(v_57705))))), Value((0.17 + (0.07 * num(u_57704)))), ({ Value t127168 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t127168, double(i32(num(get(T4_57699, NM(201), SITE(85673)))) & i32(1.0))); }), Value(false)}; invoke(t127166, NM(215), SITE(85674), t127167, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// share 57309
Value w9214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57718 = c.fn->held_()[0]; const Value sd_57727 = c.fn->held_()[1]; const Value n3_57719 = c.fn->held_()[2];  Value X_57731 = c[0]; Value zz_57732 = c[1]; 
Value o_57733 = ({ const Value t127325 = get(K_57718, NM(101), SITE(85761)); ({ const Value t127326[] = {X_57731, Value(function(w9215, "", 1, {}, 2))}; invoke(t127325, NM(274), SITE(85762), t127326, uint32_t(2)); }); });
return Value((less(o_57733, Value(0.5), 0) ? 0.0 : ({ double t127334 = ({ Value t127329 = ({ const Value t127327[] = {sd_57727, X_57731, zz_57732}; call(G.crag_1659, undefined, t127327, uint32_t(3)); }); (num(t127329) * num(({ const Value t127328[] = {o_57733, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t127328, uint32_t(3)); }))); }); (t127334 * num(({ const Value t127330[] = {({ const Value t127331[] = {({ const Value t127332[] = {sd_57727, add(Value(700.0), n3_57719), X_57731, zz_57732}; call(G.jags_1658, undefined, t127332, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t127331, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t127333[] = {o_57733, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127333, uint32_t(3)); }))))}; call(G.mix_26, undefined, t127330, uint32_t(3)); }))); })));
}
// out4 57839
Value w9266(const Call& c) { (void)c;     Value K_57884 = c[0]; 
return Value((less(get(get(K_57884, NM(154), SITE(85915)), NM(328), SITE(85916)), Value((-4.0)), 1) && less(get(get(K_57884, NM(102), SITE(85917)), NM(83), SITE(85918)), Value(0.3), 0)));
}
// open4 58321
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value e_58182 = c[0]; 
return ({ const Value t128161 = ({ const Value t128159[] = {e_58182}; call(G.warm6_1705, undefined, t128159, uint32_t(1)); }); !truthy(t128161) ? t128161 : ({ const Value t128160[] = {e_58182}; call(G.day3_1707, undefined, t128160, uint32_t(1)); }); });
}
// pen4 58753
Value w9357(const Call& c) { (void)c;     Value K_58280 = c[0]; Value x_58281 = c[1]; Value y_58282 = c[2]; Value m3_58283 = c[3]; Value ink_58284 = c[4]; Value t128399 = c[5]; if (t128399.undef()) t128399 = Value(1.0); Value dir_58285 = t128399; 
const Value t128400 = K_58280; needObject(t128400); Value c2_58286 = get(t128400, NM(110), SITE(86454)); Value X_58287 = Value(function(w9358, "X", 1, {x_58281, m3_58283, dir_58285}, 2)); Value Y_58288 = Value(function(w9359, "Y", 1, {y_58282, m3_58283}, 2));
return made(SHAPE(1520), {X_58287, Y_58288, m3_58283, ink_58284, dir_58285, Value(function(w9360, "area", 2, {c2_58286, X_58287, Y_58288, ink_58284, x_58281, m3_58283, dir_58285, y_58282}, 0)), Value(function(w9361, "lines", 3, {c2_58286, X_58287, Y_58288, ink_58284, x_58281, m3_58283, dir_58285, y_58282}, 0)), Value(function(w9362, "box", 6, {}, 0)), Value(function(w9363, "disc", 5, {c2_58286, X_58287, Y_58288, m3_58283, ink_58284, x_58281, dir_58285, y_58282}, 0)), Value(function(w9364, "text", 5, {m3_58283, K_58280, c2_58286, X_58287, Y_58288, x_58281, dir_58285, y_58282}, 0))});
}
// ranch 59646
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value K_58656 = c[0]; Value i_58657 = c[1]; Value T4_58658 = c[2]; 
const Value t129308 = T4_58658; needObject(t129308); Value r_58659 = get(t129308, NM(108), SITE(86956)); Value P14_58660 = ({ const Value t129309[] = {K_58656, get(T4_58658, NM(90), SITE(86957)), add(get(T4_58658, NM(33), SITE(86958)), Value(1.0)), get(T4_58658, NM(200), SITE(86959)), get(T4_58658, NM(204), SITE(86960))}; call(G.pen4_1730, undefined, t129309, uint32_t(5)); }); Value wood4_58661 = ({ const Value t129310 = T4_58658; ({ const Value t129311[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t129310, NM(206), SITE(86961), t129311, uint32_t(1)); }); }); Value roof4_58662 = ({ const Value t129312 = T4_58658; ({ const Value t129313[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t129312, NM(206), SITE(86962), t129313, uint32_t(1)); }); }); const Value t129314 = K_58656; needObject(t129314); Value c2_58663 = get(t129314, NM(110), SITE(86963)); Value wind_58664 = ({ const Value t129315[] = {get(get(K_58656, NM(102), SITE(86964)), NM(293), SITE(86965)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t129315, uint32_t(3)); });
(void)({ const double t129316 = 0.9; set(c2_58663, NM(144), Value(t129316), SITE(86966)); t129316; });
(void)({ const Value t129317 = P14_58660; ({ const Value t129318[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t129319 = T4_58658; ({ const Value t129320[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t129319, NM(206), SITE(86967), t129320, uint32_t(1)); }); })}; invoke(t129317, NM(212), SITE(86968), t129318, uint32_t(5)); }); });
(void)({ const Value t129321 = P14_58660; ({ const Value t129322[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_58662}; invoke(t129321, NM(211), SITE(86969), t129322, uint32_t(2)); }); });
(void)({ const Value t129323 = P14_58660; ({ const Value t129324[] = {({ const Value t129325 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t129326[] = {Value(function(w9421, "", 1, {}, 2))}; invoke(t129325, NM(41), SITE(86970), t129326, uint32_t(1)); }); }), wood4_58661, Value(Jmax(1.0, (0.16 * num(get(T4_58658, NM(200), SITE(86971))))))}; invoke(t129323, NM(213), SITE(86972), t129324, uint32_t(3)); }); });
for (Walk t129327(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t129327.next();) { const Value t129328 = listOf(t129327.now()); Value a2_58667 = element(t129328, 0.0); Value b_58668 = element(t129328, 1.0);
(void)({ const Value t129329 = P14_58660; ({ const Value t129330[] = {a2_58667, Value(0.9), b_58668, Value(1.1), ({ const Value t129331[] = {K_58656, ({ const Value t129332[] = {Value(double(i32(num(add(a2_58667, Value(40.0)))) | i32(0.0)))}; call(r_58659, undefined, t129332, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129331, uint32_t(2)); })}; invoke(t129329, NM(212), SITE(86973), t129330, uint32_t(5)); }); });
}
(void)({ const Value t129333 = P14_58660; ({ const Value t129334[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t129335 = T4_58658; ({ const Value t129336[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t129335, NM(206), SITE(86974), t129336, uint32_t(1)); }); })}; invoke(t129333, NM(212), SITE(86975), t129334, uint32_t(5)); }); });
(void)({ const Value t129337 = P14_58660; ({ const Value t129338[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t129339 = T4_58658; ({ const Value t129340[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t129339, NM(206), SITE(86976), t129340, uint32_t(1)); }); })}; invoke(t129337, NM(212), SITE(86977), t129338, uint32_t(5)); }); });
(void)({ const Value t129341 = P14_58660; ({ const Value t129342[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t129343 = T4_58658; ({ const Value t129344[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t129343, NM(206), SITE(86978), t129344, uint32_t(1)); }); })}; invoke(t129341, NM(212), SITE(86979), t129342, uint32_t(5)); }); });
(void)({ const Value t129345 = P14_58660; ({ const Value t129346[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t129347 = T4_58658; ({ const Value t129348[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t129347, NM(206), SITE(86980), t129348, uint32_t(1)); }); })}; invoke(t129345, NM(211), SITE(86981), t129346, uint32_t(2)); }); });
(void)({ const Value t129349 = P14_58660; ({ const Value t129350[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t129351 = T4_58658; ({ const Value t129352[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t129351, NM(206), SITE(86982), t129352, uint32_t(1)); }); })}; invoke(t129349, NM(212), SITE(86983), t129350, uint32_t(5)); }); });
(void)({ const Value t129353 = P14_58660; ({ const Value t129354[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t129355 = T4_58658; ({ const Value t129356[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t129355, NM(206), SITE(86984), t129356, uint32_t(1)); }); }), Value(0.9)}; invoke(t129353, NM(213), SITE(86985), t129354, uint32_t(3)); }); });
Value f3_58665 = Value(array());
for (Walk t129357(listed({Value(0.6), Value(1.2)})); t129357.next();) { Value b_58669 = t129357.now();
(void)({ const Value t129358 = f3_58665; ({ const Value t129359[] = {listed({listed({Value(20.0), b_58669}), listed({Value(44.0), b_58669})})}; invoke(t129358, NM(5), SITE(86986), t129359, uint32_t(1)); }); });
}
{ double a2_58670 = 20.0;
for (; (a2_58670 <= 44.0); (void)(a2_58670 = (a2_58670 + 3.0))) {
(void)({ const Value t129361 = f3_58665; ({ const Value t129362[] = {listed({listed({Value(a2_58670), Value(0.0)}), listed({Value(a2_58670), Value(1.5)})})}; invoke(t129361, NM(5), SITE(86987), t129362, uint32_t(1)); }); });
} }
(void)({ const Value t129363 = P14_58660; ({ const Value t129364[] = {f3_58665, wood4_58661, Value(1.0)}; invoke(t129363, NM(213), SITE(86988), t129364, uint32_t(3)); }); });
(void)({ const Value t129365 = P14_58660; ({ const Value t129366[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t129365, NM(213), SITE(86989), t129366, uint32_t(1)); }); });
{ double e_58671 = 0.0;
for (; (e_58671 < 10.0); (e_58671 = (e_58671 + 1.0))) {
{
Value t_58672 = ({ Value t129371 = ({ const Value t129368 = K_58656; ({ const Value t129369[] = {TX(6933), Value((num(wind_58664) * 0.34))}; invoke(t129368, NM(341), SITE(86990), t129369, uint32_t(2)); }); }); add(t129371, Value((({ double t129370 = e_58671; (t129370 * G.TAU33_1722); }) / 10.0))); });
(void)({ const Value t129372 = P14_58660; ({ const Value t129373[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_58672)) * 1.6))), Value((10.4 + (std::sin(num(t_58672)) * 1.7)))})})}), get(T4_58658, NM(204), SITE(86991)), Value(0.8)}; invoke(t129372, NM(213), SITE(86992), t129373, uint32_t(3)); }); });
}
} }
(void)({ const Value t129374 = P14_58660; ({ const Value t129375[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t129376 = T4_58658; ({ const Value t129377[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t129376, NM(206), SITE(86993), t129377, uint32_t(1)); }); })}; invoke(t129374, NM(211), SITE(86994), t129375, uint32_t(2)); }); });
(void)({ const Value t129378 = P14_58660; ({ const Value t129379[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t129380 = T4_58658; ({ const Value t129381[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t129380, NM(206), SITE(86995), t129381, uint32_t(1)); }); })}; invoke(t129378, NM(212), SITE(86996), t129379, uint32_t(5)); }); });
(void)({ const Value t129382 = P14_58660; ({ const Value t129383[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_58661, Value(Jmax(1.3, (0.3 * num(get(T4_58658, NM(200), SITE(86997))))))}; invoke(t129382, NM(213), SITE(86998), t129383, uint32_t(3)); }); });
if (less(get(T4_58658, NM(200), SITE(86999)), Value(2.0), 1)) {
{
(void)({ const Value t129384 = P14_58660; ({ const Value t129385[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t129386 = T4_58658; ({ const Value t129387[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t129386, NM(206), SITE(87000), t129387, uint32_t(1)); }); }), Value(false)}; invoke(t129384, NM(211), SITE(87001), t129385, uint32_t(3)); }); });
(void)({ const Value t129388 = P14_58660; ({ const Value t129389[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t129390 = T4_58658; ({ const Value t129391[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t129390, NM(206), SITE(87002), t129391, uint32_t(1)); }); }), Value(1.2)}; invoke(t129388, NM(213), SITE(87003), t129389, uint32_t(3)); }); });
}
}
{ Box* e_58673 = box(Value(0.0));
for (bool t129392 = false;; t129392 = true) { if (t129392) { e_58673 = box(e_58673->v); (e_58673->v = Value((num(e_58673->v) + 1.0)));
 } if (!less(e_58673->v, Value(3.0), 0)) break;
if (less(({ const Value t129393[] = {add(Value(60.0), e_58673->v)}; call(r_58659, undefined, t129393, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t129394[] = {K_58656, Value((1.0 - num(({ const Value t129395[] = {K_58656, ({ const Value t129396[] = {add(Value(64.0), e_58673->v)}; call(r_58659, undefined, t129396, uint32_t(1)); })}; call(G.night__1762, undefined, t129395, uint32_t(2)); })))), Value(function(w9422, "", 0, {K_58656, i_58657, Value(reinterpret_cast<uint64_t>(e_58673), 0), r_58659}, 2))}; call(G.shown_1763, undefined, t129394, uint32_t(3)); });
}
} }
(void)({ const Value t129397[] = {K_58656, i_58657, Value((num(get(i_58657, NM(88), SITE(87004))) - 3.0)), listed({listed({Value(3.0), TX(1274), TX(6934), Value(1.0)})})}; call(G.cars_1761, undefined, t129397, uint32_t(4)); });
return undefined;
}
// giant 59786
Value w9429(const Call& c) { Globals& G = *now_; (void)c;     Value K_58726 = c[0]; Value i_58727 = c[1]; Value T4_58728 = c[2]; 
const Value t129636 = T4_58728; needObject(t129636); Value r_58729 = get(t129636, NM(108), SITE(87146)); Value P14_58730 = ({ const Value t129637[] = {K_58726, get(T4_58728, NM(90), SITE(87147)), add(get(T4_58728, NM(33), SITE(87148)), Value(1.0)), Value((num(get(T4_58728, NM(200), SITE(87149))) * 1.02)), get(T4_58728, NM(204), SITE(87150))}; call(G.pen4_1730, undefined, t129637, uint32_t(5)); }); Value mat5_58731 = ({ const Value t129638[] = {K_58726}; call(G.near5_1728, undefined, t129638, uint32_t(1)); }); const Value t129639 = K_58726; needObject(t129639); Value c2_58732 = get(t129639, NM(110), SITE(87151)); Value sh3_58733 = ({ const Value t129640[] = {({ Value t129642 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t129642, double(i32((num(({ const Value t129641[] = {Value(1.0)}; call(r_58729, undefined, t129641, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_58731, undefined, t129640, uint32_t(1)); }); Value jean_58734 = ({ const Value t129643[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_58731, undefined, t129643, uint32_t(1)); }); Value skin3_58735 = ({ const Value t129644[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_58731, undefined, t129644, uint32_t(1)); }); Value tan_58736 = ({ const Value t129645[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_58731, undefined, t129645, uint32_t(1)); });
(void)({ const double t129646 = 1.0; set(c2_58732, NM(144), Value(t129646), SITE(87152)); t129646; });
(void)({ const Value t129647 = P14_58730; ({ const Value t129648[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t129649[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_58731, undefined, t129649, uint32_t(1)); })}; invoke(t129647, NM(212), SITE(87153), t129648, uint32_t(5)); }); });
(void)({ const Value t129650 = P14_58730; ({ const Value t129651[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_58734}; invoke(t129650, NM(211), SITE(87154), t129651, uint32_t(2)); }); });
(void)({ const Value t129652 = P14_58730; ({ const Value t129653[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_58733}; invoke(t129652, NM(211), SITE(87155), t129653, uint32_t(2)); }); });
(void)({ const Value t129654 = P14_58730; ({ const Value t129655[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t129656[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_58731, undefined, t129656, uint32_t(1)); })}; invoke(t129654, NM(212), SITE(87156), t129655, uint32_t(5)); }); });
(void)({ const Value t129657 = P14_58730; ({ const Value t129658[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_58733, Value(Jmax(2.0, (0.62 * num(get(T4_58728, NM(200), SITE(87157))))))}; invoke(t129657, NM(213), SITE(87158), t129658, uint32_t(3)); }); });
(void)({ const Value t129659 = P14_58730; ({ const Value t129660[] = {Value(0.0), Value(7.5), Value(0.68), skin3_58735, Value(true)}; invoke(t129659, NM(215), SITE(87159), t129660, uint32_t(5)); }); });
(void)({ const Value t129661 = P14_58730; ({ const Value t129662[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_58736}; invoke(t129661, NM(211), SITE(87160), t129662, uint32_t(2)); }); });
if (less(({ const Value t129663[] = {Value(2.0)}; call(r_58729, undefined, t129663, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t129664 = P14_58730; ({ const Value t129665[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t129666[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_58731, undefined, t129666, uint32_t(1)); }), Value(true)}; invoke(t129664, NM(215), SITE(87161), t129665, uint32_t(5)); }); });
(void)({ const Value t129667 = P14_58730; ({ const Value t129668[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t129669[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_58731, undefined, t129669, uint32_t(1)); }), Value(true)}; invoke(t129667, NM(215), SITE(87162), t129668, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t129670 = P14_58730; ({ const Value t129671[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t129672[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_58731, undefined, t129672, uint32_t(1)); })}; invoke(t129670, NM(211), SITE(87163), t129671, uint32_t(2)); }); });
(void)({ const Value t129673 = P14_58730; ({ const Value t129674[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t129675[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_58731, undefined, t129675, uint32_t(1)); })}; invoke(t129673, NM(211), SITE(87164), t129674, uint32_t(2)); }); });
}
}
if (less(get(T4_58728, NM(200), SITE(87165)), Value(4.0), 1)) {
{
(void)({ const Value t129676 = P14_58730; ({ const Value t129677[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t129678 = K_58726; ({ const Value t129679[] = {G.BLACK8_1725, Value(0.7)}; invoke(t129678, NM(198), SITE(87166), t129679, uint32_t(2)); }); }), Value(1.0)}; invoke(t129676, NM(213), SITE(87167), t129677, uint32_t(3)); }); });
}
}
(void)({ const Value t129680 = P14_58730; ({ const Value t129681[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t129682[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_58731, undefined, t129682, uint32_t(1)); })}; invoke(t129680, NM(212), SITE(87168), t129681, uint32_t(5)); }); });
(void)({ const Value t129683 = P14_58730; ({ const Value t129684[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t129685[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_58731, undefined, t129685, uint32_t(1)); })}; invoke(t129683, NM(211), SITE(87169), t129684, uint32_t(2)); }); });
(void)({ const Value t129686 = P14_58730; ({ const Value t129687[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t129688 = K_58726; ({ const Value t129689[] = {({ const Value t129690 = K_58726; ({ const Value t129691[] = {({ const Value t129692 = get(K_58726, NM(154), SITE(87170)); ({ const Value t129693[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t129692, NM(237), SITE(87171), t129693, uint32_t(1)); }); }), G.WARM8_1724, Value((0.8 * num(get(get(K_58726, NM(154), SITE(87172)), NM(189), SITE(87173)))))}; invoke(t129690, NM(199), SITE(87174), t129691, uint32_t(3)); }); })}; invoke(t129688, NM(198), SITE(87175), t129689, uint32_t(1)); }); })}; invoke(t129686, NM(212), SITE(87176), t129687, uint32_t(5)); }); });
(void)({ const Value t129694 = P14_58730; ({ const Value t129695[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t129696[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_58731, undefined, t129696, uint32_t(1)); })}; invoke(t129694, NM(212), SITE(87177), t129695, uint32_t(5)); }); });
(void)({ const Value t129697 = P14_58730; ({ const Value t129698[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t129699[] = {K_58726, Value(0.1)}; call(G.pane2_1729, undefined, t129699, uint32_t(2)); })}; invoke(t129697, NM(212), SITE(87178), t129698, uint32_t(5)); }); });
(void)({ const Value t129700[] = {K_58726, P14_58730, (less(({ const Value t129701[] = {Value(2.0)}; call(r_58729, undefined, t129701, uint32_t(1)); }), Value(0.5), 0) ? TX(6939) : TX(6940)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1727, NM(876), SITE(87179)), ({ const Value t129702[] = {K_58726, get(i_58727, NM(86), SITE(87180))}; call(G.flick_1734, undefined, t129702, uint32_t(2)); })}; call(G.neonText_1733, undefined, t129700, uint32_t(8)); });
(void)({ const Value t129703[] = {K_58726, Value((1.0 - num(({ const Value t129704[] = {K_58726, ({ const Value t129705[] = {Value(63.0)}; call(r_58729, undefined, t129705, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1762, undefined, t129704, uint32_t(4)); })))), Value(function(w9430, "", 0, {K_58726, i_58727}, 2))}; call(G.shown_1763, undefined, t129703, uint32_t(3)); });
return undefined;
}
// highland 60569
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value X_59244 = c[0]; Value z_59245 = c[1]; Value base9_59246 = c[2]; Value k_59247 = c[3]; Value sd_59248 = c[4]; 
double off3_59249 = Jmax(0.0, (num(z_59245) - 36.0)); Value R3_59250 = ({ const Value t131072[] = {sd_59248, add(Value(1430.0), k_59247), Value((num(X_59244) / ((num(z_59245) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t131072, uint32_t(3)); }); Value q2_59251 = ({ const Value t131073[] = {sd_59248, add(Value(1440.0), k_59247), Value((num(X_59244) / ((num(z_59245) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t131073, uint32_t(3)); });
if (less(z_59245, Value(1200.0), 0)) {
return Value(({ Value t131076 = ({ Value t131074 = add(base9_59246, Value((off3_59249 * (0.03 + (0.06 * num(R3_59250)))))); add(t131074, Value(((1.0 + (off3_59249 * 0.01)) * num(q2_59251)))); }); (num(t131076) - (2.0 * num(({ const Value t131075[] = {Value(off3_59249), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t131075, uint32_t(3)); })))); }));
}
return ({ Value t131077 = add(base9_59246, Value((less(z_59245, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_59250))) : (less(z_59245, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_59250))) : (420.0 + (330.0 * num(R3_59250))))))); add(t131077, Value((16.0 * num(q2_59251)))); });
}
// function 61370
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_59464 = c.fn->held_()[0];  Value K_59465 = c[0]; Value i_59466 = c[1]; Value T4_59467 = c[2]; 
if (!truthy(({ const Value t131385[] = {K_59465, i_59466}; call(G.wet3_1674, undefined, t131385, uint32_t(2)); }))) {
return ({ const Value t131386[] = {K_59465, i_59466, T4_59467}; call(f3_59464, undefined, t131386, uint32_t(3)); });
}
Value z_59468 = add(({ const Value t131387[] = {get(K_59465, NM(101), SITE(88292)), get(i_59466, NM(64), SITE(88293))}; call(G.far2_358, undefined, t131387, uint32_t(2)); }), Value(24.0));
if (less(z_59468, Value(200.0), 0)) {
return undefined;
}
double m3_59469 = ({ Value t131388 = get(K_59465, NM(166), SITE(88294)); (num(t131388) / num(add(z_59468, get(K_59465, NM(257), SITE(88295))))); });
(void)({ const Value t131389[] = {K_59465, ({ Obj* t131390 = object(2); copyInto(t131390, i_59466); t131390->put(NM(88), z_59468); Value{t131390}; }), ({ Obj* t131391 = object(5); copyInto(t131391, T4_59467); t131391->put(NM(90), ({ const Value t131392 = K_59465; ({ const Value t131393[] = {get(i_59466, NM(64), SITE(88296)), z_59468}; invoke(t131392, NM(268), SITE(88297), t131393, uint32_t(2)); }); })); t131391->put(NM(33), add(({ const Value t131394 = K_59465; ({ const Value t131395[] = {({ const Value t131396 = get(K_59465, NM(63), SITE(88298)); ({ const Value t131397[] = {get(i_59466, NM(64), SITE(88299)), z_59468}; invoke(t131396, NM(6), SITE(88300), t131397, uint32_t(2)); }); }), z_59468}; invoke(t131394, NM(269), SITE(88301), t131395, uint32_t(2)); }); }), Value(1.0))); t131391->put(NM(200), Value(m3_59469)); t131391->put(NM(206), ({ const Value t131398[] = {K_59465, z_59468}; call(G.near23_1663, undefined, t131398, uint32_t(2)); })); Value{t131391}; })}; call(f3_59464, undefined, t131389, uint32_t(3)); });
return undefined;
}
// haulroad 63547
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value K_60365 = c[0]; Value i_60366 = c[1]; Value T4_60367 = c[2]; 
Value P14_60368 = ({ const Value t133678[] = {K_60365, T4_60367, made(SHAPE(177), {Value((less(({ const Value t133679 = T4_60367; ({ const Value t133680[] = {Value(1.0)}; invoke(t133679, NM(108), SITE(89652), t133680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133678, uint32_t(3)); });
(void)({ const Value t133681 = P14_60368; ({ const Value t133682[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t133683 = K_60365; ({ const Value t133684[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t133683, NM(253), SITE(89653), t133684, uint32_t(2)); }); })}; invoke(t133681, NM(211), SITE(89654), t133682, uint32_t(2)); }); });
(void)({ const Value t133685 = P14_60368; ({ const Value t133686[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t133687 = K_60365; ({ const Value t133688[] = {({ const Value t133689 = get(K_60365, NM(154), SITE(89655)); ({ const Value t133690[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t133689, NM(237), SITE(89656), t133690, uint32_t(1)); }); }), Value(0.6)}; invoke(t133687, NM(198), SITE(89657), t133688, uint32_t(2)); }); }), Value(1.0)}; invoke(t133685, NM(213), SITE(89658), t133686, uint32_t(3)); }); });
{ double e_60369 = 0.0;
for (; (e_60369 < 2.0); (e_60369 = (e_60369 + 1.0))) {
{
double d_60370 = (truthy(e_60369) ? (-1.0) : 1.0); Value x_60371 = ({ const Value t133692[] = {K_60365, Value(250.0), Value(6.0), ({ const Value t133693 = T4_60367; ({ const Value t133694[] = {Value((3.0 + e_60369))}; invoke(t133693, NM(108), SITE(89659), t133694, uint32_t(1)); }); }), Value(d_60370)}; call(G.run_281, undefined, t133692, uint32_t(5)); });
if ((std::fabs(num(x_60371)) > 82.0)) {
continue;
}
double al_60372 = (1.0 - num(({ const Value t133695[] = {Value(std::fabs(num(x_60371))), Value(66.0), Value(82.0)}; call(G.ease_28, undefined, t133695, uint32_t(3)); })));
(void)({ const Value t133696 = get(K_60365, NM(110), SITE(89660)); const Value t133698 = get(t133696, NM(163), SITE(89661)); const double t133699 = (num(t133698) * al_60372); set(t133696, NM(163), Value(t133699), SITE(89662)); t133699; });
(void)({ double t133700 = (4.6 + (num(x_60371) * 0.012)); f2472(P14_60368, x_60371, t133700, d_60370, !truthy(e_60369)); });
(void)({ const Value t133701 = get(K_60365, NM(110), SITE(89663)); const Value t133703 = get(t133701, NM(163), SITE(89664)); const double t133704 = (num(t133703) / ({ const double t133705 = al_60372; truthy(t133705) ? t133705 : 1.0; })); set(t133701, NM(163), Value(t133704), SITE(89665)); t133704; });
}
} }
(void)({ const Value t133706 = P14_60368; ({ const Value t133707[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t133706, NM(212), SITE(89666), t133707, uint32_t(5)); }); });
(void)({ const Value t133708 = P14_60368; ({ const Value t133709[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t133708, NM(225), SITE(89667), t133709, uint32_t(4)); }); });
return undefined;
}
// function 64117
Value w9827(const Call& c) { (void)c;     Value a2_60766 = c[0]; 
return listed({listed({a2_60766, Value(0.3)}), listed({a2_60766, Value(2.2)})});
}
// function 64496
Value w9866(const Call& c) { (void)c;     Value a2_60981 = c[0]; 
return listed({listed({a2_60981, Value(0.0)}), listed({Value((num(a2_60981) - 0.1)), Value(1.3)})});
}
// oldadit 64773
Value w9901(const Call& c) { Globals& G = *now_; (void)c;     Value K_61154 = c[0]; Value q2_61155 = c[1]; Value T4_61156 = c[2]; 
Value P14_61157 = f92(K_61154, T4_61156, undefined);
(void)({ const Value t135635 = P14_61157; ({ const Value t135636[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t135637 = K_61154; ({ const Value t135638[] = {({ const Value t135639 = get(K_61154, NM(154), SITE(90884)); ({ const Value t135640[] = {({ const Value t135645 = ({ Value t135642; t135642 = ({ const Value t135644 = ({ Value t135643 = get(K_61154, NM(351), SITE(90885)); element(t135643, get(get(K_61154, NM(102), SITE(90886)), NM(355), SITE(90887))); }); if (t135644.none()) goto L135641; get(t135644, NM(315), SITE(90888)); }); L135641: t135642; }); truthy(t135645) ? t135645 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t135639, NM(237), SITE(90889), t135640, uint32_t(1)); }); }), Value(0.3)}; invoke(t135637, NM(253), SITE(90890), t135638, uint32_t(2)); }); })}; invoke(t135635, NM(211), SITE(90891), t135636, uint32_t(2)); }); });
(void)({ const Value t135646 = P14_61157; ({ const Value t135647[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t135646, NM(211), SITE(90892), t135647, uint32_t(2)); }); });
(void)({ const Value t135648 = P14_61157; ({ const Value t135649[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_61156, NM(200), SITE(90893))))))}; invoke(t135648, NM(213), SITE(90894), t135649, uint32_t(3)); }); });
(void)({ const Value t135650 = P14_61157; ({ const Value t135651[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_61156, NM(200), SITE(90895))))))}; invoke(t135650, NM(213), SITE(90896), t135651, uint32_t(3)); }); });
(void)({ const Value t135652[] = {P14_61157, TX(7383), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1911, undefined, t135652, uint32_t(6)); });
(void)({ const Value t135653 = P14_61157; ({ const Value t135654[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t135653, NM(211), SITE(90897), t135654, uint32_t(2)); }); });
if (((less(({ const Value t135655 = T4_61156; ({ const Value t135656[] = {Value(3.0)}; invoke(t135655, NM(108), SITE(90898), t135656, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_61154, NM(154), SITE(90899)), NM(328), SITE(90900)), Value(2.0), 0)) && less(get(get(K_61154, NM(154), SITE(90901)), NM(328), SITE(90902)), Value((-7.0)), 1))) {
{ double e_61158 = 0.0;
for (; (e_61158 < 5.0); (e_61158 = (e_61158 + 1.0))) {
{
double t_61159 = ({ double t135658 = (num(get(K_61154, NM(105), SITE(90903))) * 1.4); (t135658 + (e_61158 * 1.3)); }); double a2_61160 = (2.6 * std::sin(((t_61159 * 0.7) + e_61158))); double b_61161 = ((3.0 + (1.6 * std::sin(t_61159))) + (e_61158 * 0.5)); double f3_61162 = (0.2 * std::sin(({ double t135659 = (num(get(K_61154, NM(105), SITE(90904))) * 16.0); (t135659 + e_61158); })));
(void)({ const Value t135660 = P14_61157; ({ const Value t135661[] = {listed({listed({Value((a2_61160 - 0.32)), Value((b_61161 + f3_61162))}), listed({Value(a2_61160), Value(b_61161)}), listed({Value((a2_61160 + 0.32)), Value((b_61161 + f3_61162))}), listed({Value(a2_61160), Value((b_61161 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t135660, NM(211), SITE(90905), t135661, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// thorn 66594
Value w10055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137680[] = {Value(6.0), G.thorn_1964}; call(G.set5_1954, undefined, t137680, uint32_t(2)); });
}
// marula 66594
Value w10057(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137682[] = {Value(5.0), Value(function(w10058, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137682, uint32_t(2)); });
}
// each 66958
Value w10117(const Call& c) { (void)c;     Value j_62257 = c[0]; 
return made(SHAPE(1627), {Value(true), Value((truthy(j_62257) ? 0.5 : 1.0))});
}
// each 66962
Value w10119(const Call& c) { (void)c;     Value j_62261 = c[0]; Value r_62262 = c[1]; 
return made(SHAPE(1628), {Value(!(Jmod(num(j_62261), 5.0) == 0.0))});
}
// each 67035
Value w10137(const Call& c) { (void)c;     Value j_62334 = c[0]; 
return made(SHAPE(1636), {Value(equal(j_62334, Value(0.0)))});
}
// safaristop 67363
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_62585 = c[0]; Value q2_62586 = c[1]; Value T4_62587 = c[2]; 
(void)({ const Value t138911[] = {K_62585, q2_62586, made(SHAPE(1643), {TX(230), get(q2_62586, NM(64), SITE(92779)), Value(5.4), TX(1959)})}; call(G.van_2012, undefined, t138911, uint32_t(3)); });
Value P14_62588 = ({ const Value t138912[] = {K_62585, q2_62586, T4_62587}; call(G.straight2_1998, undefined, t138912, uint32_t(3)); });
{ double j_62589 = 0.0;
for (; (j_62589 < 3.0); (j_62589 = (j_62589 + 1.0))) {
{
Value a2_62590 = ({ Value t138914 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t138914, j_62589); }); Value up6_62591 = ({ Value t138915 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t138915, j_62589); });
(void)({ const Value t138916 = P14_62588; ({ const Value t138917[] = {listed({listed({Value((num(a2_62590) - 0.2)), Value((num(up6_62591) - 0.98))}), listed({Value((num(a2_62590) - 0.21)), Value((num(up6_62591) - 0.26))}), listed({Value((num(a2_62590) - 0.1)), Value((num(up6_62591) - 0.13))}), listed({add(a2_62590, Value(0.1)), Value((num(up6_62591) - 0.13))}), listed({add(a2_62590, Value(0.2)), Value((num(up6_62591) - 0.28))}), listed({add(a2_62590, Value(0.34)), Value((num(up6_62591) - 0.62))}), listed({add(a2_62590, Value(0.3)), Value((num(up6_62591) - 0.7))}), listed({add(a2_62590, Value(0.16)), Value((num(up6_62591) - 0.5))}), listed({add(a2_62590, Value(0.18)), Value((num(up6_62591) - 0.98))})}), ({ const Value t138918 = T4_62587; ({ const Value t138919[] = {({ Value t138921 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t138921, Jmod(double(i32(num(({ double t138920 = j_62589; add(Value(t138920), get(q2_62586, NM(92), SITE(92780))); }))) & i32(7.0)), 3.0)); })}; invoke(t138918, NM(143), SITE(92781), t138919, uint32_t(1)); }); })}; invoke(t138916, NM(211), SITE(92782), t138917, uint32_t(2)); }); });
(void)({ const Value t138922 = P14_62588; ({ const Value t138923[] = {a2_62590, ({ Value t138924 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t138924, j_62589); }), Value(0.13), ({ const Value t138925 = T4_62587; ({ const Value t138926[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t138925, NM(143), SITE(92783), t138926, uint32_t(1)); }); }), Value(true)}; invoke(t138922, NM(215), SITE(92784), t138923, uint32_t(5)); }); });
(void)({ const Value t138927 = P14_62588; ({ const Value t138928[] = {listed({listed({Value((num(a2_62590) - 0.2)), Value((2.36 - (j_62589 * 0.1)))}), listed({Value((num(a2_62590) - 0.12)), Value((2.48 - (j_62589 * 0.1)))}), listed({add(a2_62590, Value(0.12)), Value((2.48 - (j_62589 * 0.1)))}), listed({add(a2_62590, Value(0.2)), Value((2.36 - (j_62589 * 0.1)))})}), ({ const Value t138929 = T4_62587; ({ const Value t138930[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t138929, NM(143), SITE(92785), t138930, uint32_t(1)); }); })}; invoke(t138927, NM(211), SITE(92786), t138928, uint32_t(2)); }); });
}
} }
(void)({ const Value t138931 = K_62585; ({ const Value t138932[] = {add(get(q2_62586, NM(64), SITE(92787)), Value(3.6)), Value((num(get(q2_62586, NM(88), SITE(92788))) - 0.2)), ({ Obj* t138933 = object(6); copyInto(t138933, ({ const Value t138934 = K_62585; ({ const Value t138935[] = {get(q2_62586, NM(92), SITE(92789))}; invoke(t138934, NM(330), SITE(92790), t138935, uint32_t(1)); }); })); t138933->put(NM(112), TX(7502)); t138933->put(NM(113), TX(298)); t138933->put(NM(125), Value(2.0)); t138933->put(NM(126), TX(298)); t138933->put(NM(95), ((Jmod(num(get(K_62585, NM(105), SITE(92791))), 7.0) < 3.0) ? TX(949) : TX(51))); Value{t138933}; })}; invoke(t138931, NM(107), SITE(92792), t138932, uint32_t(3)); }); });
return undefined;
}
// K_ 68862
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63331 = c[0]; Value a2_63332 = c[1]; 
return ({ const Value t141122 = get(S37_63331, NM(968), SITE(94280)); ({ const Value t141123[] = {G.BLACK10_2039, a2_63332}; invoke(t141122, NM(198), SITE(94281), t141123, uint32_t(2)); }); });
}
// buyers 68914
Value w10329(const Call& c) { (void)c;     Value S37_63338 = c[0]; Value l_63339 = c[1]; 
return ({ const Value t141139 = S37_63338; ({ const Value t141140[] = {Value(function(w10330, "", 0, {l_63339, S37_63338}, 2))}; invoke(t141139, NM(1015), SITE(94289), t141140, uint32_t(1)); }); });
}
// mats 69238
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63494 = c[0]; 
const Value t141663 = S37_63494; needObject(t141663); Value P14_63495 = get(t141663, NM(614), SITE(94593)); Value mat5_63496 = get(t141663, NM(206), SITE(94594));
{ double e_63497 = 0.0;
for (; (e_63497 < 5.0); (e_63497 = (e_63497 + 1.0))) {
{
double x_63498 = ((-1.8) + (e_63497 * 0.5)); double h4_63499 = (1.5 + (0.3 * num(({ const Value t141665 = S37_63494; ({ const Value t141666[] = {Value((10.0 + e_63497))}; invoke(t141665, NM(108), SITE(94595), t141666, uint32_t(1)); }); }))));
(void)({ const Value t141667 = P14_63495; ({ const Value t141668[] = {listed({listed({Value((x_63498 - 0.17)), Value(0.0)}), listed({Value((x_63498 - 0.13)), Value(h4_63499)}), listed({Value((x_63498 + 0.15)), Value(h4_63499)}), listed({Value((x_63498 + 0.19)), Value(0.0)})}), ({ const Value t141669[] = {({ Value t141671 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t141671, Jmod(num(({ double t141670 = e_63497; add(Value(t141670), get(S37_63494, NM(92), SITE(94596))); })), 4.0)); })}; call(mat5_63496, undefined, t141669, uint32_t(1)); })}; invoke(t141667, NM(211), SITE(94597), t141668, uint32_t(2)); }); });
}
} }
(void)({ const Value t141672 = S37_63494; ({ const Value t141673[] = {Value(function(w10380, "", 0, {P14_63495, mat5_63496, S37_63494}, 2))}; invoke(t141672, NM(1015), SITE(94598), t141673, uint32_t(1)); }); });
(void)({ const Value t141674[] = {S37_63494, Value(0.4)}; call(G.seller_2055, undefined, t141674, uint32_t(2)); });
(void)({ const Value t141675[] = {S37_63494, listed({Value(3.0)})}; call(G.buyers_2056, undefined, t141675, uint32_t(2)); });
return undefined;
}
// function 71285
Value w10522(const Call& c) { (void)c;   const Value K_64489 = c.fn->held_()[0]; const Value q2_64490 = c.fn->held_()[1];  Value X_64498 = c[0]; 
return ({ const Value t144433 = get(K_64489, NM(63), SITE(96323)); ({ const Value t144434[] = {X_64498, get(q2_64490, NM(88), SITE(96324))}; invoke(t144433, NM(6), SITE(96325), t144434, uint32_t(2)); }); });
}
// basketboats 71564
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_64711 = c[0]; Value q2_64712 = c[1]; Value T4_64713 = c[2]; 
Value P14_64714 = ({ const Value t145013[] = {K_64711, get(T4_64713, NM(0), SITE(96759)), get(T4_64713, NM(33), SITE(96760)), get(T4_64713, NM(200), SITE(96761)), get(T4_64713, NM(205), SITE(96762))}; call(G.pen5_2078, undefined, t145013, uint32_t(5)); }); Value f3_64715 = get(T4_64713, NM(143), SITE(96763)); double n3_64716 = (3.0 + double(i32((num(({ const Value t145014 = T4_64713; ({ const Value t145015[] = {Value(1.0)}; invoke(t145014, NM(108), SITE(96764), t145015, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t145016 = 0.9; set(get(K_64711, NM(110), SITE(96765)), NM(144), Value(t145016), SITE(96766)); t145016; });
{ double j_64717 = 0.0;
for (; (j_64717 < n3_64716); (j_64717 = (j_64717 + 1.0))) {
{
double a2_64718 = ((j_64717 - (n3_64716 / 2.0)) * 2.6);
(void)({ const Value t145018 = P14_64714; ({ const Value t145019[] = {listed({listed({Value((a2_64718 - 1.05)), Value(0.0)}), listed({Value((a2_64718 - 1.0)), Value(0.82), Value(a2_64718), Value(0.85)}), listed({Value((a2_64718 + 1.0)), Value(0.82), Value((a2_64718 + 1.05)), Value(0.0)})}), ({ const Value t145020[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_64715, undefined, t145020, uint32_t(1)); })}; invoke(t145018, NM(461), SITE(96767), t145019, uint32_t(2)); }); });
if (less(get(T4_64713, NM(200), SITE(96768)), Value(3.4), 1)) {
for (Walk t145021(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t145021.next();) { Value u_64719 = t145021.now();
(void)({ const Value t145022 = P14_64714; ({ const Value t145023[] = {listed({listed({add(Value(a2_64718), u_64719), Value(0.02)}), listed({Value((a2_64718 + (num(u_64719) * 0.7))), Value(0.5), Value((a2_64718 + (num(u_64719) * 0.3))), Value(0.82)})}), null, ({ const Value t145024 = K_64711; ({ const Value t145025[] = {G.BLACK11_2070, Value(0.2)}; invoke(t145024, NM(198), SITE(96769), t145025, uint32_t(2)); }); })}; invoke(t145022, NM(461), SITE(96770), t145023, uint32_t(3)); }); });
}
}
}
} }
{
Value X_64720 = ({ Value t145026 = add(get(q2_64712, NM(64), SITE(96771)), Value(7.0)); add(t145026, Value((3.0 * std::sin((num(get(K_64711, NM(105), SITE(96772))) * 0.1))))); }); const Value t145028 = listOf(({ const Value t145027[] = {K_64711, X_64720, get(q2_64712, NM(88), SITE(96773))}; call(G.foot4_2120, undefined, t145027, uint32_t(3)); })); Value x_64721 = element(t145028, 0.0); Value y_64722 = element(t145028, 1.0); Value m3_64723 = element(t145028, 2.0); Value Q_64724 = ({ const Value t145029[] = {K_64711, x_64721, y_64722, m3_64723, get(T4_64713, NM(205), SITE(96774))}; call(G.pen5_2078, undefined, t145029, uint32_t(5)); });
(void)({ const Value t145030 = K_64711; ({ const Value t145031[] = {X_64720, get(q2_64712, NM(88), SITE(96775)), ({ Obj* t145032 = object(3); copyInto(t145032, ({ const Value t145033 = K_64711; ({ const Value t145034[] = {get(q2_64712, NM(92), SITE(96776))}; invoke(t145033, NM(330), SITE(96777), t145034, uint32_t(1)); }); })); t145032->put(NM(93), Value((num(get(K_64711, NM(105), SITE(96778))) * 2.4))); t145032->put(NM(96), Value(((std::cos((num(get(K_64711, NM(105), SITE(96779))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t145032}; })}; invoke(t145030, NM(107), SITE(96780), t145031, uint32_t(3)); }); });
(void)({ const Value t145035 = Q_64724; ({ const Value t145036[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t145037[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_64715, undefined, t145037, uint32_t(1)); })}; invoke(t145035, NM(461), SITE(96781), t145036, uint32_t(2)); }); });
}
return undefined;
}
// barber 71631
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_64762 = c[0]; Value q2_64763 = c[1]; Value T4_64764 = c[2]; 
Value P14_64765 = ({ const Value t145111[] = {K_64762, get(T4_64764, NM(0), SITE(96835)), get(T4_64764, NM(33), SITE(96836)), get(T4_64764, NM(200), SITE(96837)), get(T4_64764, NM(205), SITE(96838))}; call(G.pen5_2078, undefined, t145111, uint32_t(5)); }); Value f3_64766 = get(T4_64764, NM(143), SITE(96839));
(void)({ const Value t145112 = P14_64765; ({ const Value t145113[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t145114[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_64766, undefined, t145114, uint32_t(1)); })}; invoke(t145112, NM(212), SITE(96840), t145113, uint32_t(5)); }); });
(void)({ const Value t145115 = P14_64765; ({ const Value t145116[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t145117 = K_64762; ({ const Value t145118[] = {({ const Value t145119 = K_64762; ({ const Value t145120[] = {get(get(K_64762, NM(154), SITE(96841)), NM(246), SITE(96842)), G.WHITE12_2068, Value(0.3)}; invoke(t145119, NM(199), SITE(96843), t145120, uint32_t(3)); }); })}; invoke(t145117, NM(198), SITE(96844), t145118, uint32_t(1)); }); })}; invoke(t145115, NM(212), SITE(96845), t145116, uint32_t(5)); }); });
(void)({ const Value t145121[] = {K_64762, P14_64765, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t145122[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_64766, undefined, t145122, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t145121, uint32_t(6)); });
(void)({ const Value t145123 = P14_64765; ({ const Value t145124[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t145125[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_64766, undefined, t145125, uint32_t(1)); })}; invoke(t145123, NM(212), SITE(96846), t145124, uint32_t(5)); }); });
(void)({ const Value t145126 = K_64762; ({ const Value t145127[] = {get(q2_64763, NM(64), SITE(96847)), get(q2_64763, NM(88), SITE(96848)), ({ Obj* t145128 = object(4); copyInto(t145128, ({ const Value t145129 = K_64762; ({ const Value t145130[] = {get(q2_64763, NM(92), SITE(96849))}; invoke(t145129, NM(330), SITE(96850), t145130, uint32_t(1)); }); })); t145128->put(NM(95), TX(856)); t145128->put(NM(96), Value(1.0)); t145128->put(NM(112), TX(7599)); Value{t145128}; })}; invoke(t145126, NM(107), SITE(96851), t145127, uint32_t(3)); }); });
(void)({ const Value t145131 = K_64762; ({ const Value t145132[] = {Value((num(get(q2_64763, NM(64), SITE(96852))) - 0.62)), get(q2_64763, NM(88), SITE(96853)), ({ Obj* t145133 = object(3); copyInto(t145133, ({ const Value t145134 = K_64762; ({ const Value t145135[] = {add(get(q2_64763, NM(92), SITE(96854)), Value(1.0))}; invoke(t145134, NM(330), SITE(96855), t145135, uint32_t(1)); }); })); t145133->put(NM(95), TX(647)); t145133->put(NM(96), Value(1.0)); Value{t145133}; })}; invoke(t145131, NM(107), SITE(96856), t145132, uint32_t(3)); }); });
return undefined;
}
// teafactory 73057
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65220 = c[0]; Value i_65221 = c[1]; Value T4_65222 = c[2]; 
const Value t146488 = T4_65222; needObject(t146488); Value r_65223 = get(t146488, NM(108), SITE(97632)); Value P14_65224 = ({ const Value t146489[] = {K_65220, T4_65222}; call(G.P0_2148, undefined, t146489, uint32_t(2)); }); Value wall4_65225 = ({ const Value t146490 = T4_65222; ({ const Value t146491[] = {({ Value t146493 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t146493, double(i32((num(({ const Value t146492[] = {Value(1.0)}; call(r_65223, undefined, t146492, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t146490, NM(206), SITE(97633), t146491, uint32_t(1)); }); }); Value rim4_65226 = ({ const Value t146494 = T4_65222; ({ const Value t146495[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t146494, NM(206), SITE(97634), t146495, uint32_t(1)); }); }); const Value t146496 = K_65220; needObject(t146496); Value L2_65227 = get(t146496, NM(154), SITE(97635));
(void)({ const Value t146497 = P14_65224; ({ const Value t146498[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_65225}; invoke(t146497, NM(212), SITE(97636), t146498, uint32_t(5)); }); });
{ double y_65228 = 0.0;
for (; (y_65228 < 4.0); (y_65228 = (y_65228 + 1.0))) {
{
(void)({ const Value t146500 = P14_65224; ({ const Value t146501[] = {Value((-27.0)), Value(((3.2 * y_65228) + 3.1)), Value(54.0), Value(0.22), rim4_65226, Value(false)}; invoke(t146500, NM(212), SITE(97637), t146501, uint32_t(6)); }); });
{ double e_65229 = 0.0;
for (; (e_65229 < 17.0); (e_65229 = (e_65229 + 1.0))) {
(void)({ const Value t146503 = P14_65224; ({ const Value t146504[] = {Value(((-26.0) + (e_65229 * 3.1))), Value(((y_65228 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t146505[] = {K_65220, ({ const Value t146506[] = {get(i_65221, NM(86), SITE(97638)), Value(y_65228), Value(double(i32(e_65229) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t146506, uint32_t(3)); })}; call(G.pane3_2077, undefined, t146505, uint32_t(2)); }), Value(less(get(T4_65222, NM(200), SITE(97639)), Value(2.2), 1))}; invoke(t146503, NM(212), SITE(97640), t146504, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t146507 = P14_65224; ({ const Value t146508[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t146509 = T4_65222; ({ const Value t146510[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t146509, NM(206), SITE(97641), t146510, uint32_t(1)); }); })}; invoke(t146507, NM(211), SITE(97642), t146508, uint32_t(2)); }); });
(void)({ const Value t146511 = P14_65224; ({ const Value t146512[] = {({ const Value t146513 = global(NM(136), SITE(97643)); ({ const Value t146514[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10621, "", 2, {}, 2))}; invoke(t146513, NM(80), SITE(97644), t146514, uint32_t(2)); }); }), ({ const Value t146515[] = {K_65220, Value(0.14)}; call(G.shade5_2149, undefined, t146515, uint32_t(2)); }), Value(0.7)}; invoke(t146511, NM(213), SITE(97645), t146512, uint32_t(3)); }); });
(void)({ const Value t146516 = P14_65224; ({ const Value t146517[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t146518 = T4_65222; ({ const Value t146519[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t146518, NM(206), SITE(97646), t146519, uint32_t(1)); }); })}; invoke(t146516, NM(212), SITE(97647), t146517, uint32_t(5)); }); });
(void)({ const Value t146520 = P14_65224; ({ const Value t146521[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t146522 = T4_65222; ({ const Value t146523[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t146522, NM(206), SITE(97648), t146523, uint32_t(1)); }); })}; invoke(t146520, NM(211), SITE(97649), t146521, uint32_t(2)); }); });
(void)({ const Value t146524 = P14_65224; ({ const Value t146525[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t146526 = T4_65222; ({ const Value t146527[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t146526, NM(206), SITE(97650), t146527, uint32_t(1)); }); })}; invoke(t146524, NM(212), SITE(97651), t146525, uint32_t(5)); }); });
{ double e_65232 = 0.0;
for (; (e_65232 < 5.0); (e_65232 = (e_65232 + 1.0))) {
{
Value u_65233 = ({ Value t146529 = get(K_65220, NM(105), SITE(97652)); f47(t146529, 0.08, e_65232, Value(5.0), undefined); });
(void)({ Value t146537 = get(K_65220, NM(110), SITE(97653)); Value t146538 = ({ const Value t146530 = P14_65224; ({ const Value t146531[] = {Value((31.6 + ((6.0 * num(u_65233)) * num(u_65233))))}; invoke(t146530, NM(90), SITE(97654), t146531, uint32_t(1)); }); }); Value t146539 = ({ const Value t146532 = P14_65224; ({ const Value t146533[] = {Value((14.6 + (8.0 * num(u_65233))))}; invoke(t146532, NM(207), SITE(97655), t146533, uint32_t(1)); }); }); double t146540 = ({ double t146534 = (0.6 + (2.2 * num(u_65233))); (t146534 * num(get(T4_65222, NM(200), SITE(97656)))); }); Value t146541 = ({ const Value t146535 = K_65220; ({ const Value t146536[] = {get(L2_65227, NM(246), SITE(97657)), G.WHITE13_2144, Value(0.3)}; invoke(t146535, NM(199), SITE(97658), t146536, uint32_t(3)); }); }); double t146542 = (0.36 * (1.0 - num(u_65233))); f55(t146537, t146538, t146539, t146540, t146541, Value(t146542), Value(e_65232)); });
}
} }
(void)({ const Value t146543 = P14_65224; ({ const Value t146544[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_65226}; invoke(t146543, NM(212), SITE(97659), t146544, uint32_t(5)); }); });
(void)({ const Value t146545 = P14_65224; ({ const Value t146546[] = {TX(7610), Value(0.0), Value(14.35), Value(1.4), ({ const Value t146547 = K_65220; ({ const Value t146548[] = {G.WHITE13_2144, Value(0.94)}; invoke(t146547, NM(198), SITE(97660), t146548, uint32_t(2)); }); })}; invoke(t146545, NM(60), SITE(97661), t146546, uint32_t(5)); }); });
(void)({ const Value t146549 = K_65220; ({ const Value t146550[] = {made(SHAPE(1678), {TX(1981), get(i_65221, NM(86), SITE(97662)), Value((num(get(i_65221, NM(64), SITE(97663))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7571), TX(7573), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65221, NM(88), SITE(97664))) - 1.0)), Value(function(w10622, "", 1, {K_65220, i_65221}, 2))}; invoke(t146549, NM(1454), SITE(97665), t146550, uint32_t(3)); }); });
if (less(get(L2_65227, NM(189), SITE(97666)), Value(0.01), 1)) {
(void)({ const Value t146551[] = {K_65220, P14_65224, ({ const Value t146552 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t146553[] = {Value(function(w10623, "", 1, {}, 2))}; invoke(t146552, NM(41), SITE(97667), t146553, uint32_t(1)); }); }), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146551, uint32_t(6)); });
}
return undefined;
}
// function 73299
Value w10644(const Call& c) { (void)c;   Box* a2_65415 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_65417 = num(c.fn->held_()[1]); const double up6_65418 = num(c.fn->held_()[2]);  Value __65422 = c[0]; Value e_65423 = c[1]; 
return listed({listed({({ Value t147082 = add(a2_65415->v, Value(0.3)); add(t147082, Value(((num(e_65423) * (w_65417 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t147083 = add(a2_65415->v, Value(0.3)); add(t147083, Value(((num(e_65423) * (w_65417 - 0.6)) / 5.0))); }), Value(up6_65418)})});
}
// function 74143
Value w10704(const Call& c) { (void)c;   const Value raw_65868 = c.fn->held_()[0]; const Value j_65874 = c.fn->held_()[1];  Value q2_65875 = c[0]; 
return Value(less(({ const Value t148187[] = {j_65874}; call(raw_65868, undefined, t148187, uint32_t(1)); }), q2_65875, 0));
}
// bread 76675
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66814 = c[0]; 
const Value t150770 = S37_66814; needObject(t150770); Value P14_66815 = get(t150770, NM(614), SITE(100179)); Value mat5_66816 = get(t150770, NM(206), SITE(100180)); Value K_66817 = get(t150770, NM(968), SITE(100181)); Value q2_66818 = ({ Value t150771 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t150771, Jmod(num(get(S37_66814, NM(92), SITE(100182))), 3.0)); });
(void)({ const Value t150772[] = {S37_66814, Value(0.0), Value(1.7), q2_66818}; call(G.cart_2257, undefined, t150772, uint32_t(4)); });
(void)({ const Value t150773 = P14_66815; ({ const Value t150774[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t150775 = K_66817; ({ const Value t150776[] = {({ const Value t150777 = K_66817; ({ const Value t150778[] = {({ const Value t150779 = get(K_66817, NM(154), SITE(100183)); ({ const Value t150780[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t150779, NM(237), SITE(100184), t150780, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t150781 = (0.75 * num(get(S37_66814, NM(190), SITE(100185)))); (t150781 * num(get(S37_66814, NM(904), SITE(100186)))); }))}; invoke(t150777, NM(199), SITE(100187), t150778, uint32_t(3)); }); }), Value(0.75)}; invoke(t150775, NM(198), SITE(100188), t150776, uint32_t(2)); }); })}; invoke(t150773, NM(212), SITE(100189), t150774, uint32_t(5)); }); });
(void)({ const Value t150782 = P14_66815; ({ const Value t150783[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t150784[] = {q2_66818}; call(mat5_66816, undefined, t150784, uint32_t(1)); })}; invoke(t150782, NM(212), SITE(100190), t150783, uint32_t(5)); }); });
(void)({ const Value t150785 = P14_66815; ({ const Value t150786[] = {(truthy(get(S37_66814, NM(2855), SITE(100191))) ? TX(7649) : TX(7650)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t150787 = K_66817; ({ const Value t150788[] = {G.WHITE11_2038, Value(0.95)}; invoke(t150787, NM(198), SITE(100192), t150788, uint32_t(2)); }); })}; invoke(t150785, NM(60), SITE(100193), t150786, uint32_t(5)); }); });
(void)({ const Value t150789 = S37_66814; ({ const Value t150790[] = {Value(function(w10895, "", 0, {P14_66815, mat5_66816, S37_66814}, 2))}; invoke(t150789, NM(1015), SITE(100194), t150790, uint32_t(1)); }); });
(void)({ const Value t150791[] = {S37_66814, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2255, undefined, t150791, uint32_t(2)); });
(void)({ const Value t150792 = S37_66814; ({ const Value t150793[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t150792, NM(1526), SITE(100195), t150793, uint32_t(3)); }); });
return undefined;
}
// q2 78471
Value f11036(Value z_67336, Value x_67337, Value h4_67338, Value K_67322, Value i_67323) { 
return listed({({ const Value t151879 = K_67322; ({ const Value t151880[] = {add(get(i_67323, NM(64), SITE(100774)), x_67337), z_67336}; invoke(t151879, NM(268), SITE(100775), t151880, uint32_t(2)); }); }), ({ const Value t151881 = K_67322; ({ const Value t151882[] = {h4_67338, z_67336}; invoke(t151881, NM(269), SITE(100776), t151882, uint32_t(2)); }); })});
}
// oakgate 81485
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_68956 = c[0]; Value i_68957 = c[1]; Value T4_68958 = c[2]; 
Value P14_68959 = ({ const Value t156818[] = {K_68956, T4_68958}; call(G.P04_2379, undefined, t156818, uint32_t(2)); }); Value mat5_68960 = get(T4_68958, NM(206), SITE(103736)); Value br_68961 = ({ const Value t156819[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_68960, undefined, t156819, uint32_t(1)); }); Value w_68962 = ({ const Value t156820[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_68960, undefined, t156820, uint32_t(1)); });
for (Walk t156821(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t156821.next();) { const Value t156822 = listOf(t156821.now()); Value x_68963 = element(t156822, 0.0); Value z_68964 = element(t156822, 1.0); Value h4_68965 = element(t156822, 2.0);
{
Value zz_68966 = add(get(i_68957, NM(88), SITE(103737)), z_68964); Value Q_68967 = ({ const Value t156823[] = {K_68956, ({ const Value t156824 = K_68956; ({ const Value t156825[] = {add(get(i_68957, NM(64), SITE(103738)), x_68963), zz_68966}; invoke(t156824, NM(268), SITE(103739), t156825, uint32_t(2)); }); }), add(({ const Value t156826 = K_68956; ({ const Value t156827[] = {({ const Value t156828 = get(K_68956, NM(63), SITE(103740)); ({ const Value t156829[] = {add(get(i_68957, NM(64), SITE(103741)), x_68963), zz_68966}; invoke(t156828, NM(6), SITE(103742), t156829, uint32_t(2)); }); }), zz_68966}; invoke(t156826, NM(269), SITE(103743), t156827, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t156830 = get(K_68956, NM(166), SITE(103744)); (num(t156830) / num(add(zz_68966, get(K_68956, NM(257), SITE(103745))))); })), get(T4_68958, NM(204), SITE(103746))}; call(G.pen5_2078, undefined, t156823, uint32_t(5)); });
(void)({ double t156840 = double(i32(num(({ Value t156831 = get(i_68957, NM(86), SITE(103747)); add(t156831, Value((num(x_68963) * 3.0))); }))) | i32(0.0)); f2823(K_68956, Q_68967, Value(0.0), h4_68965, Value(t156840), ({ const Value t156832 = K_68956; ({ const Value t156833[] = {({ const Value t156834 = K_68956; ({ const Value t156835[] = {({ const Value t156836 = K_68956; ({ const Value t156837[] = {zz_68966, ({ const Value t156838 = get(K_68956, NM(154), SITE(103748)); ({ const Value t156839[] = {G.OAK_2376}; invoke(t156838, NM(237), SITE(103749), t156839, uint32_t(1)); }); })}; invoke(t156836, NM(256), SITE(103750), t156837, uint32_t(2)); }); }), get(get(K_68956, NM(154), SITE(103751)), NM(63), SITE(103752)), Value((0.3 * (1.0 - num(get(get(K_68956, NM(154), SITE(103753)), NM(231), SITE(103754))))))}; invoke(t156834, NM(199), SITE(103755), t156835, uint32_t(3)); }); })}; invoke(t156832, NM(198), SITE(103756), t156833, uint32_t(1)); }); }), TX(2034)); });
}
}
(void)({ const Value t156841 = P14_68959; ({ const Value t156842[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t156843[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_68960, undefined, t156843, uint32_t(1)); }), Value(false)}; invoke(t156841, NM(211), SITE(103757), t156842, uint32_t(3)); }); });
for (Walk t156844(listed({Value((-1.0)), Value(1.0)})); t156844.next();) { Value d_68968 = t156844.now();
{
(void)({ const Value t156845 = P14_68959; ({ const Value t156846[] = {listed({listed({Value((num(d_68968) * 4.6)), Value(0.0)}), listed({Value((num(d_68968) * 4.6)), Value(1.8)}), listed({Value((num(d_68968) * 9.0)), Value(1.7), Value((num(d_68968) * 13.0)), Value(1.0)}), listed({Value((num(d_68968) * 13.0)), Value(0.0)})}), br_68961}; invoke(t156845, NM(461), SITE(103758), t156846, uint32_t(2)); }); });
(void)({ const Value t156847 = P14_68959; ({ const Value t156848[] = {Value(((num(d_68968) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_68961}; invoke(t156847, NM(212), SITE(103759), t156848, uint32_t(5)); }); });
(void)({ const Value t156849 = P14_68959; ({ const Value t156850[] = {Value(((num(d_68968) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_68962}; invoke(t156849, NM(212), SITE(103760), t156850, uint32_t(5)); }); });
(void)({ const Value t156851 = P14_68959; ({ const Value t156852[] = {Value((num(d_68968) * 5.0)), Value(4.0), Value(0.42), w_68962}; invoke(t156851, NM(215), SITE(103761), t156852, uint32_t(4)); }); });
(void)({ const Value t156853 = P14_68959; ({ const Value t156854[] = {({ Arr* t156855 = array(4); t156855->push(listed({listed({Value((num(d_68968) * 4.1)), Value(0.2)}), listed({Value((num(d_68968) * 4.1)), Value(2.6)})})); t156855->push(listed({listed({Value((num(d_68968) * 4.1)), Value(2.6)}), listed({Value((num(d_68968) * 1.2)), Value(3.0)})})); t156855->push(listed({listed({Value((num(d_68968) * 4.1)), Value(0.4)}), listed({Value((num(d_68968) * 1.2)), Value(0.4)})})); spread(t156855, ({ const Value t156856 = global(NM(136), SITE(103762)); ({ const Value t156857[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11262, "", 2, {d_68968}, 2))}; invoke(t156856, NM(80), SITE(103763), t156857, uint32_t(2)); }); })); Value{t156855}; }), ({ const Value t156858[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_68960, undefined, t156858, uint32_t(1)); }), Value(1.1)}; invoke(t156853, NM(213), SITE(103764), t156854, uint32_t(3)); }); });
}
}
(void)({ const Value t156859 = P14_68959; ({ const Value t156860[] = {({ Value t156861 = listed({TX(7873), TX(7874), TX(7875), TX(7876)}); element(t156861, Jmod(num(get(i_68957, NM(86), SITE(103765))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_68962}; invoke(t156859, NM(60), SITE(103766), t156860, uint32_t(5)); }); });
(void)({ const Value t156862[] = {K_68956, P14_68959, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156862, uint32_t(6)); });
return undefined;
}
// function 82336
Value w11355(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69596 = c.fn->held_()[0]; const Value q2_69597 = c.fn->held_()[1]; const double dir_69599 = num(c.fn->held_()[2]); const Value u_69600 = c.fn->held_()[3]; const Value T4_69598 = c.fn->held_()[4];   
{ double e_69606 = 0.0;
for (; (e_69606 < 6.0); (e_69606 = (e_69606 + 1.0))) {
(void)({ const Value t158867 = K_69596; ({ const Value t158868[] = {({ Value t158870 = get(q2_69597, NM(64), SITE(104846)); add(t158870, Value((dir_69599 * ({ double t158869 = (num(u_69600) - (truthy(e_69606) ? 1.6 : 0.0)); (t158869 - (e_69606 * 0.8)); })))); }), ({ Value t158871 = get(q2_69597, NM(88), SITE(104847)); add(t158871, Value((Jmod(e_69606, 3.0) * 0.4))); }), ({ Obj* t158872 = object(4); copyInto(t158872, ({ const Value t158873 = K_69596; ({ const Value t158874[] = {({ Value t158875 = get(q2_69597, NM(92), SITE(104848)); add(t158875, Value(e_69606)); })}; invoke(t158873, NM(330), SITE(104849), t158874, uint32_t(1)); }); })); t158872->put(NM(96), Value(dir_69599)); t158872->put(NM(93), Value(({ double t158876 = (num(u_69600) * 4.0); (t158876 + e_69606); }))); copyInto(t158872, (truthy(e_69606) ? Value(object()) : made(SHAPE(159), {TX(7891), TX(7891)}))); Value{t158872}; })}; invoke(t158867, NM(107), SITE(104850), t158868, uint32_t(3)); }); });
} }
const Value t158879 = listOf(({ const Value t158877[] = {K_69596, ({ Value t158878 = get(q2_69597, NM(64), SITE(104851)); add(t158878, Value((dir_69599 * num(add(u_69600, Value(0.5)))))); }), get(q2_69597, NM(88), SITE(104852))}; call(G.foot4_2120, undefined, t158877, uint32_t(3)); })); Value x_69602 = element(t158879, 0.0); Value y_69603 = element(t158879, 1.0); Value m3_69604 = element(t158879, 2.0); Value P14_69605 = ({ const Value t158880[] = {K_69596, x_69602, y_69603, m3_69604, get(T4_69598, NM(205), SITE(104853)), Value(dir_69599)}; call(G.pen5_2078, undefined, t158880, uint32_t(6)); });
(void)({ const Value t158881 = P14_69605; ({ const Value t158882[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t158883 = K_69596; ({ const Value t158884[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t158883, NM(198), SITE(104854), t158884, uint32_t(1)); }); })}; invoke(t158881, NM(212), SITE(104855), t158882, uint32_t(5)); }); });
(void)({ const Value t158885 = P14_69605; ({ const Value t158886[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t158887 = T4_69598; ({ const Value t158888[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t158887, NM(143), SITE(104856), t158888, uint32_t(1)); }); }), Value(1.0)}; invoke(t158885, NM(213), SITE(104857), t158886, uint32_t(3)); }); });
(void)({ const Value t158889[] = {K_69596, ({ const Value t158890 = P14_69605; ({ const Value t158891[] = {Value(0.0)}; invoke(t158890, NM(90), SITE(104858), t158891, uint32_t(1)); }); }), ({ const Value t158892 = P14_69605; ({ const Value t158893[] = {Value(0.83)}; invoke(t158892, NM(207), SITE(104859), t158893, uint32_t(1)); }); }), Value((6.0 * num(m3_69604))), G.WARM15_2372, Value(0.6)}; call(G.glow2_2079, undefined, t158889, uint32_t(6)); });
return undefined;
}
// S9 82443
Value w11367(const Call& c) { (void)c;     Value w_69678 = c[0]; Value d_69679 = c[1]; Value h4_69680 = c[2]; Value m3_69681 = restArgs(c, 3); 
return made(SHAPE(1692), {listed({w_69678, d_69679, h4_69680}), Value(1.0), m3_69681});
}
// crystal 84565
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70341 = c[0]; Value w_70342 = c[1]; Value h4_70343 = c[2]; Value sd_70344 = c[3]; 
Value col_70345 = ({ Value t160220 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t160220, Jmod(num(sd_70344), 4.0)); }); double n3_70346 = (5.0 + Jmod(num(sd_70344), 4.0));
if (truthy(get(B12_70341, NM(97), SITE(105673)))) {
(void)({ const Value t160221 = B12_70341; ({ const Value t160222[] = {Value(0.0), Value((num(h4_70343) * 0.25)), Value((num(w_70342) * 0.75)), col_70345, Value(0.4)}; invoke(t160221, NM(288), SITE(105674), t160222, uint32_t(5)); }); });
}
{ Box* i_70347 = box(Value(0.0));
for (bool t160223 = false;; t160223 = true) { if (t160223) { i_70347 = box(i_70347->v); (i_70347->v = Value((num(i_70347->v) + 1.0)));
 } if (!less(i_70347->v, Value(n3_70346), 0)) break;
{
double a2_70349 = ((num(f11556(1.0, sd_70344, i_70347)) - 0.5) * 1.5); double H6_70350 = ((num(h4_70343) * (0.4 + (0.6 * num(f11556(2.0, sd_70344, i_70347))))) * (1.0 - (0.3 * std::fabs(a2_70349)))); double W8_70351 = (H6_70350 * (0.07 + (0.05 * num(f11556(3.0, sd_70344, i_70347))))); double x_70352 = (((num(f11556(4.0, sd_70344, i_70347)) - 0.5) * num(w_70342)) * 0.5); Value t_70353 = listed({Value((x_70352 + (std::sin(a2_70349) * H6_70350))), Value((std::cos(a2_70349) * H6_70350))}); Value u_70354 = listed({Value(((std::cos(a2_70349) * W8_70351) / 2.0)), Value((((-std::sin(a2_70349)) * W8_70351) / 2.0))}); Value up6_70355 = listed({Value(((std::sin(a2_70349) * W8_70351) * 0.9)), Value(((std::cos(a2_70349) * W8_70351) * 0.9))});
Value p_70356 = listed({listed({Value((x_70352 - num(element(u_70354, 0.0)))), Value((-0.6))}), listed({Value(({ Value t160224 = element(t_70353, 0.0); (num(t160224) - num(element(u_70354, 0.0))); })), Value(({ Value t160225 = element(t_70353, 1.0); (num(t160225) - num(element(u_70354, 1.0))); }))}), listed({({ Value t160226 = element(t_70353, 0.0); add(t160226, element(up6_70355, 0.0)); }), ({ Value t160227 = element(t_70353, 1.0); add(t160227, element(up6_70355, 1.0)); })}), listed({({ Value t160228 = element(t_70353, 0.0); add(t160228, element(u_70354, 0.0)); }), ({ Value t160229 = element(t_70353, 1.0); add(t160229, element(u_70354, 1.0)); })}), listed({add(Value(x_70352), element(u_70354, 0.0)), Value((-0.6))})}); Value g_70357 = ({ const Value t160230 = get(B12_70341, NM(110), SITE(105675)); ({ const Value t160231[] = {Value(x_70352), Value(0.0), element(t_70353, 0.0), element(t_70353, 1.0)}; invoke(t160230, NM(233), SITE(105676), t160231, uint32_t(4)); }); });
Value c0_70358 = (truthy(get(B12_70341, NM(97), SITE(105677))) ? ({ const Value t160232[] = {col_70345, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2518, undefined, t160232, uint32_t(3)); }) : ({ const Value t160233[] = {col_70345, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2518, undefined, t160233, uint32_t(3)); })); Value c1_70359 = (truthy(get(B12_70341, NM(97), SITE(105678))) ? ({ const Value t160234[] = {col_70345, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2518, undefined, t160234, uint32_t(3)); }) : ({ const Value t160235[] = {col_70345, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2518, undefined, t160235, uint32_t(3)); }));
(void)({ const Value t160236 = g_70357; ({ const Value t160237[] = {Value(0.0), ({ const Value t160238[] = {c0_70358, Value(0.95)}; call(G.css2_2517, undefined, t160238, uint32_t(2)); })}; invoke(t160236, NM(234), SITE(105679), t160237, uint32_t(2)); }); });
(void)({ const Value t160239 = g_70357; ({ const Value t160240[] = {Value(0.5), ({ const Value t160241[] = {({ const Value t160242[] = {c0_70358, c1_70359, Value(0.6)}; call(G.mixc2_2518, undefined, t160242, uint32_t(3)); }), Value(0.92)}; call(G.css2_2517, undefined, t160241, uint32_t(2)); })}; invoke(t160239, NM(234), SITE(105680), t160240, uint32_t(2)); }); });
(void)({ const Value t160243 = g_70357; ({ const Value t160244[] = {Value(1.0), ({ const Value t160245[] = {({ const Value t160246[] = {c1_70359, c0_70358, Value(0.35)}; call(G.mixc2_2518, undefined, t160246, uint32_t(3)); }), Value(0.95)}; call(G.css2_2517, undefined, t160245, uint32_t(2)); })}; invoke(t160243, NM(234), SITE(105681), t160244, uint32_t(2)); }); });
(void)({ const Value t160247 = B12_70341; ({ const Value t160248[] = {p_70356, g_70357, Value(0.0)}; invoke(t160247, NM(211), SITE(105682), t160248, uint32_t(3)); }); });
(void)({ const Value t160249 = B12_70341; ({ const Value t160250[] = {listed({listed({Value(x_70352), Value((-0.6))}), listed({element(t_70353, 0.0), element(t_70353, 1.0)}), listed({({ Value t160251 = element(t_70353, 0.0); add(t160251, element(up6_70355, 0.0)); }), ({ Value t160252 = element(t_70353, 1.0); add(t160252, element(up6_70355, 1.0)); })}), listed({({ Value t160253 = element(t_70353, 0.0); add(t160253, element(u_70354, 0.0)); }), ({ Value t160254 = element(t_70353, 1.0); add(t160254, element(u_70354, 1.0)); })}), listed({add(Value(x_70352), element(u_70354, 0.0)), Value((-0.6))})}), ({ const Value t160255[] = {(truthy(get(B12_70341, NM(97), SITE(105683))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2517, undefined, t160255, uint32_t(2)); }), Value(0.0)}; invoke(t160249, NM(211), SITE(105684), t160250, uint32_t(3)); }); });
(void)({ const Value t160256 = B12_70341; ({ const Value t160257[] = {listed({element(p_70356, 0.0), element(p_70356, 1.0), element(p_70356, 2.0), element(p_70356, 3.0), element(p_70356, 4.0)}), ({ const Value t160258[] = {({ const Value t160259[] = {col_70345, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2518, undefined, t160259, uint32_t(3)); }), Value(0.75)}; call(G.css2_2517, undefined, t160258, uint32_t(2)); })}; invoke(t160256, NM(204), SITE(105685), t160257, uint32_t(2)); }); });
(void)({ const Value t160260 = B12_70341; ({ const Value t160261[] = {listed({listed({Value(x_70352), Value(0.0)}), listed({element(t_70353, 0.0), element(t_70353, 1.0)}), element(p_70356, 2.0)}), ({ const Value t160262[] = {({ const Value t160263[] = {col_70345, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2518, undefined, t160263, uint32_t(3)); }), Value(0.5)}; call(G.css2_2517, undefined, t160262, uint32_t(2)); })}; invoke(t160260, NM(204), SITE(105686), t160261, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 84698
Value f11576(double i_70472, Value sd_70460, Value s2_70462) { Globals& G = *now_; 
return ({ const Value t160484[] = {add(sd_70460, Value((num(s2_70462) * 7.0))), Value(61.0), Value(i_70472)}; call(G.hash_29, undefined, t160484, uint32_t(3)); });
}
// ground 85493
Value w11678(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70864 = c.fn->held_()[0]; const Value d_70865 = c.fn->held_()[1];  Value X_70870 = c[0]; 
return Value((num(({ const Value t161421 = w_70864; ({ const Value t161422[] = {({ const Value t161423[] = {X_70870, get(d_70865, NM(64), SITE(106330)), get(d_70865, NM(65), SITE(106331))}; call(G.clamp_25, undefined, t161423, uint32_t(3)); })}; invoke(t161421, NM(344), SITE(106332), t161422, uint32_t(1)); }); })) - 0.35));
}
// vents 87639
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71061 = c[0]; 
(void)({ const Value t161758[] = {B12_71061, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161758, uint32_t(3)); });
for (Walk t161759(listed({Value((-4.4)), Value(0.6)})); t161759.next();) { Value x_71062 = t161759.now();
{
(void)({ const Value t161760 = B12_71061; ({ const Value t161761[] = {x_71062, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t161760, NM(212), SITE(106576), t161761, uint32_t(6)); }); });
{ double y_71063 = 1.85;
for (; (y_71063 < 4.1); (void)(y_71063 = (y_71063 + 0.26))) {
(void)({ const Value t161763 = B12_71061; ({ const Value t161764[] = {add(x_71062, Value(0.14)), Value(y_71063), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t161763, NM(212), SITE(106577), t161764, uint32_t(6)); }); });
} }
(void)({ const Value t161765[] = {B12_71061, x_71062, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2662, undefined, t161765, uint32_t(5)); });
}
}
(void)({ const Value t161766[] = {B12_71061, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2661, undefined, t161766, uint32_t(4)); });
(void)({ const Value t161767[] = {B12_71061, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2661, undefined, t161767, uint32_t(4)); });
(void)({ const Value t161768[] = {B12_71061, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161768, uint32_t(2)); });
return undefined;
}
// stage 87650
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71064 = c[0]; Value w_71065 = c[1]; Value h4_71066 = c[2]; Value sd_71067 = c[3]; 
(void)({ const Value t161769[] = {B12_71064, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161769, uint32_t(3)); });
(void)({ const Value t161770[] = {B12_71064, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2662, undefined, t161770, uint32_t(5)); });
(void)({ const Value t161771 = B12_71064; ({ const Value t161772[] = {add(TX(8027), Value((Jmod(num(sd_71067), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t161771, NM(60), SITE(106578), t161772, uint32_t(7)); }); });
(void)({ const Value t161773 = B12_71064; ({ const Value t161774[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t161773, NM(212), SITE(106579), t161774, uint32_t(6)); }); });
(void)({ const Value t161775[] = {B12_71064, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161775, uint32_t(2)); });
(void)({ const Value t161776[] = {B12_71064, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2661, undefined, t161776, uint32_t(4)); });
return undefined;
}
// watchers 88606
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_71400 = c[0]; Value i_71401 = c[1]; 
(void)({ const Value t162710 = K_71400; ({ const Value t162711[] = {made(SHAPE(472), {TX(2186), Value(Jmod(num(get(i_71401, NM(86), SITE(107097))), 90.0)), Value((num(get(i_71401, NM(64), SITE(107098))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8049), Value(0.0), Value(1.0), Value(true)}), get(i_71401, NM(88), SITE(107099)), Value(function(w11808, "", 1, {K_71400, i_71401}, 2))}; invoke(t162710, NM(1454), SITE(107100), t162711, uint32_t(3)); }); });
(void)({ const Value t162712[] = {K_71400, get(i_71401, NM(64), SITE(107101)), get(i_71401, NM(88), SITE(107102)), made(SHAPE(1784), {Value(1.0), element(G.HUE_2745, 0.0)})}; call(G.standing_2682, undefined, t162712, uint32_t(4)); });
(void)({ const Value t162713[] = {K_71400, add(get(i_71401, NM(64), SITE(107103)), Value(1.6)), get(i_71401, NM(88), SITE(107104)), made(SHAPE(1785), {Value(1.0), element(G.HUE_2745, 1.0), (truthy(Jmod(num(get(i_71401, NM(86), SITE(107105))), 3.0)) ? ({ 0.0; undefined; }) : TX(949))})}; call(G.standing_2682, undefined, t162713, uint32_t(4)); });
return undefined;
}
// picnic 88644
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_71418 = c[0]; Value q2_71419 = c[1]; Value T4_71420 = c[2]; 
Value P14_71421 = ({ const Value t162776[] = {K_71418, T4_71420}; call(G.small7_2737, undefined, t162776, uint32_t(2)); }); Value f3_71422 = get(T4_71420, NM(143), SITE(107155));
(void)({ const Value t162777 = P14_71421; ({ const Value t162778[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t162779[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_71422, undefined, t162779, uint32_t(1)); })}; invoke(t162777, NM(211), SITE(107156), t162778, uint32_t(2)); }); });
(void)({ const Value t162780 = P14_71421; ({ const Value t162781[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t162782[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_71422, undefined, t162782, uint32_t(1)); })}; invoke(t162780, NM(212), SITE(107157), t162781, uint32_t(5)); }); });
for (Walk t162783(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t162783.next();) { const Value t162784 = listOf(t162783.now()); Value x_71423 = element(t162784, 0.0); Value b_71424 = element(t162784, 1.0);
{
(void)({ const Value t162785 = P14_71421; ({ const Value t162786[] = {listed({listed({listed({Value((num(x_71423) - 0.4)), Value(0.0)}), listed({add(x_71423, Value(0.3)), Value(0.5)})}), listed({listed({add(x_71423, Value(0.4)), Value(0.0)}), listed({Value((num(x_71423) - 0.3)), Value(0.5)}), listed({Value((num(x_71423) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_71423) - 0.3)), Value(0.5)}), listed({add(x_71423, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t162785, NM(213), SITE(107158), t162786, uint32_t(3)); }); });
(void)({ const Value t162787[] = {K_71418, add(get(q2_71419, NM(64), SITE(107159)), x_71423), Value((num(get(q2_71419, NM(88), SITE(107160))) - 0.1)), made(SHAPE(1786), {Value(1.0), TX(856), Value(0.0), element(G.HUE_2745, b_71424)})}; call(G.who_2746, undefined, t162787, uint32_t(4)); });
}
}
return undefined;
}
// vine 88812
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_71463 = c[0]; Value P14_71464 = c[1]; Value x_71465 = c[2]; Value y_71466 = c[3]; Value l_71467 = c[4]; Value sd_71468 = c[5]; Value mat5_71469 = c[6]; 
const Value t162881 = K_71463; needObject(t162881); Value c2_71470 = get(t162881, NM(110), SITE(107206));
(void)({ const Value t162884 = ({ const Value t162882[] = {({ Value t162883 = G.LEAF4_2699; element(t162883, Jmod(num(sd_71468), 3.0)); })}; call(mat5_71469, undefined, t162882, uint32_t(1)); }); set(c2_71470, NM(49), t162884, SITE(107207)); t162884; });
(void)({ const Value t162885 = c2_71470; invoke(t162885, NM(141), SITE(107208), nullptr, uint32_t(0)); });
{ double e_71471 = 0.0;
for (; ({ double t162887 = e_71471; (t162887 < (num(l_71467) / 0.24)); }); (e_71471 = (e_71471 + 1.0))) {
{
Value u_71472 = add(x_71465, Value((0.12 * std::sin(num(add(Value((e_71471 * 1.3)), sd_71468)))))); double v_71473 = (num(y_71466) - (e_71471 * 0.24)); double r_71474 = (0.15 - (0.02 * double(i32(e_71471) & i32(1.0))));
(void)({ const Value t162888 = c2_71470; ({ const Value t162889[] = {({ Value t162892 = ({ const Value t162890 = P14_71464; ({ const Value t162891[] = {u_71472}; invoke(t162890, NM(90), SITE(107209), t162891, uint32_t(1)); }); }); add(t162892, Value((r_71474 * num(get(P14_71464, NM(200), SITE(107210)))))); }), ({ const Value t162893 = P14_71464; ({ const Value t162894[] = {Value(v_71473)}; invoke(t162893, NM(207), SITE(107211), t162894, uint32_t(1)); }); })}; invoke(t162888, NM(148), SITE(107212), t162889, uint32_t(2)); }); });
(void)({ const Value t162895 = c2_71470; ({ const Value t162896[] = {({ const Value t162897 = P14_71464; ({ const Value t162898[] = {u_71472}; invoke(t162897, NM(90), SITE(107213), t162898, uint32_t(1)); }); }), ({ const Value t162899 = P14_71464; ({ const Value t162900[] = {Value(v_71473)}; invoke(t162899, NM(207), SITE(107214), t162900, uint32_t(1)); }); }), Value((r_71474 * num(get(P14_71464, NM(200), SITE(107215))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t162895, NM(158), SITE(107216), t162896, uint32_t(5)); }); });
}
} }
(void)({ const Value t162901 = c2_71470; invoke(t162901, NM(143), SITE(107217), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 89444
Value w11864(const Call& c) { (void)c;     Value K_71708 = c[0]; 
return ({ Arr* t163584 = array(2); spread(t163584, f3187(K_71708)); spread(t163584, f3131(K_71708)); Value{t163584}; });
}
// function 93810
Value w12133(const Call& c) { (void)c;   const double dir_73217 = num(c.fn->held_()[0]);  Value __73222 = c[0]; Value e_73223 = c[1]; 
return f12131(Value((num(e_73223) / 12.0)), dir_73217);
}
// add7 94644
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value o_73750 = c[0]; 
for (Keys t168274(o_73750); t168274.next();) { Value k_73751 = t168274.now();
(void)({ const Value t168276 = G.BEASTS_812; const Value t168277 = k_73751; Value t168275 = element(t168276, t168277); if (!truthy(t168275)) { t168275 = ({ const Value t168278[] = {element(o_73750, k_73751)}; call(G.P28_2942, undefined, t168278, uint32_t(1)); }); put(t168276, t168277, t168275); } t168275; });
}
return undefined;
}
// tint 94663
Value w12202(const Call& c) { (void)c;   const Value f3_73759 = c.fn->held_()[0];  Value q2_73764 = c[0]; 
return (((equal(Value(kindOf(q2_73764)), TX(88)) && equal(element(q2_73764, 0.0), TX(1331))) && equal(lengthOf(q2_73764, SITE(110050)), Value(7.0))) ? ({ const Value t168300[] = {f12200(q2_73764)}; call(f3_73759, undefined, t168300, uint32_t(1)); }) : q2_73764);
}
// cats 94863
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_73897 = c[0]; Value q2_73898 = c[1]; Value T4_73899 = c[2]; 
double n3_73900 = (1.0 + double(i32((num(({ const Value t168665 = T4_73899; ({ const Value t168666[] = {Value(1.0)}; invoke(t168665, NM(108), SITE(110230), t168666, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C4_73901 = listed({TX(8142), TX(70), TX(2103), TX(6968), TX(8143)});
{ Box* e_73903 = box(Value(0.0));
for (bool t168667 = false;; t168667 = true) { if (t168667) { e_73903 = box(e_73903->v); (e_73903->v = Value((num(e_73903->v) + 1.0)));
 } if (!less(e_73903->v, Value(n3_73900), 0)) break;
{
bool w_73904 = less(({ const Value t168668 = T4_73899; ({ const Value t168669[] = {add(Value(3.0), e_73903->v)}; invoke(t168668, NM(108), SITE(110231), t168669, uint32_t(1)); }); }), Value(0.35), 0);
if (w_73904) {
(void)({ const Value t168670[] = {K_73897, get(q2_73898, NM(64), SITE(110232)), get(q2_73898, NM(88), SITE(110233)), ({ double t168671 = (num(get(q2_73898, NM(92), SITE(110234))) * 3.0); add(Value(t168671), e_73903->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12230, "", 3, {K_73897, q2_73898, C4_73901, Value(reinterpret_cast<uint64_t>(e_73903), 0)}, 2))}; call(G.goes_2910, undefined, t168670, uint32_t(8)); });
} else {
(void)({ const Value t168672 = K_73897; ({ const Value t168673[] = {TX(1260), ({ Value t168674 = get(q2_73898, NM(64), SITE(110235)); add(t168674, Value(((num(e_73903->v) - (n3_73900 / 2.0)) * 0.9))); }), get(q2_73898, NM(88), SITE(110236)), made(SHAPE(1529), {Value((less(({ const Value t168675 = T4_73899; ({ const Value t168676[] = {add(Value(6.0), e_73903->v)}; invoke(t168675, NM(108), SITE(110237), t168676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C4_73901, ({ const Value t168677[] = {({ Value t168678 = get(q2_73898, NM(92), SITE(110238)); add(t168678, e_73903->v); }), Value(5.0)}; call(G.mod2_2855, undefined, t168677, uint32_t(2)); }))})}; invoke(t168672, NM(926), SITE(110239), t168673, uint32_t(4)); }); });
}
}
} }
Value P14_73902 = ({ const Value t168679[] = {K_73897, T4_73899}; call(G.at7_2945, undefined, t168679, uint32_t(2)); });
(void)({ const Value t168680 = P14_73902; ({ const Value t168681[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t168683 = ({ const Value t168682[] = {K_73897}; call(G.near6_2075, undefined, t168682, uint32_t(1)); }); ({ const Value t168684[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t168683, undefined, t168684, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_73902, NM(200), SITE(110240))))))}; invoke(t168680, NM(213), SITE(110241), t168681, uint32_t(3)); }); });
return undefined;
}
// one7 95345
Value f12284(Value X_74270, Value d_74271, Value u_74272, Value K_74266, Value q2_74267, Value T4_74268) { Globals& G = *now_; 
Value P14_74273 = ({ const Value t169800[] = {K_74266, ({ const Value t169801 = K_74266; ({ const Value t169802[] = {X_74270, get(q2_74267, NM(88), SITE(110916))}; invoke(t169801, NM(268), SITE(110917), t169802, uint32_t(2)); }); }), ({ const Value t169803 = K_74266; ({ const Value t169804[] = {({ const Value t169805 = get(K_74266, NM(101), SITE(110918)); ({ const Value t169806[] = {X_74270}; invoke(t169805, NM(344), SITE(110919), t169806, uint32_t(1)); }); }), get(q2_74267, NM(88), SITE(110920))}; invoke(t169803, NM(269), SITE(110921), t169804, uint32_t(2)); }); }), get(T4_74268, NM(200), SITE(110922)), get(T4_74268, NM(205), SITE(110923)), d_74271}; call(G.pen6_2792, undefined, t169800, uint32_t(6)); }); Value f3_74274 = ({ const Value t169807[] = {K_74266}; call(G.near6_2075, undefined, t169807, uint32_t(1)); }); const Value t169808 = K_74266; needObject(t169808); Value c2_74275 = get(t169808, NM(110), SITE(110924));
(void)({ const double t169809 = 0.9; set(c2_74275, NM(144), Value(t169809), SITE(110925)); t169809; });
(void)({ const Value t169810 = P14_74273; ({ const Value t169811[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t169812[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_74274, undefined, t169812, uint32_t(1)); })}; invoke(t169810, NM(461), SITE(110926), t169811, uint32_t(2)); }); });
(void)({ const Value t169813 = P14_74273; ({ const Value t169814[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t169815[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_74274, undefined, t169815, uint32_t(1)); })}; invoke(t169813, NM(212), SITE(110927), t169814, uint32_t(5)); }); });
(void)({ const Value t169816 = get(K_74266, NM(110), SITE(110928)); invoke(t169816, NM(54), SITE(110929), nullptr, uint32_t(0)); });
(void)({ const Value t169817 = get(K_74266, NM(110), SITE(110930)); ({ const Value t169818[] = {Value(0.0), Value(((-0.5) * num(get(T4_74268, NM(200), SITE(110931)))))}; invoke(t169817, NM(165), SITE(110932), t169818, uint32_t(2)); }); });
(void)({ const Value t169819 = K_74266; ({ const Value t169820[] = {Value((num(X_74270) - (num(d_74271) * 0.62))), get(q2_74267, NM(88), SITE(110933)), ({ Obj* t169821 = object(5); copyInto(t169821, ({ const Value t169822 = K_74266; ({ const Value t169823[] = {get(q2_74267, NM(92), SITE(110934))}; invoke(t169822, NM(330), SITE(110935), t169823, uint32_t(1)); }); })); t169821->put(NM(112), ({ const Value t169824[] = {({ Value t169826 = G.SILK2_2947; element(t169826, ({ const Value t169825[] = {get(q2_74267, NM(92), SITE(110936)), Value(6.0)}; call(G.mod2_2855, undefined, t169825, uint32_t(2)); })); })}; call(G.hex5_2946, undefined, t169824, uint32_t(1)); })); t169821->put(NM(113), ({ const Value t169827[] = {({ Value t169829 = G.SILK2_2947; element(t169829, ({ const Value t169828[] = {get(q2_74267, NM(92), SITE(110937)), Value(6.0)}; call(G.mod2_2855, undefined, t169828, uint32_t(2)); })); })}; call(G.hex5_2946, undefined, t169827, uint32_t(1)); })); t169821->put(NM(95), TX(856)); t169821->put(NM(96), d_74271); Value{t169821}; })}; invoke(t169819, NM(107), SITE(110938), t169820, uint32_t(3)); }); });
(void)({ const Value t169830 = get(K_74266, NM(110), SITE(110939)); invoke(t169830, NM(61), SITE(110940), nullptr, uint32_t(0)); });
(void)({ const Value t169832 = ({ const Value t169831[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_74274, undefined, t169831, uint32_t(1)); }); set(c2_74275, NM(140), t169832, SITE(110941)); t169832; });
(void)({ const double t169833 = Jmax(1.2, (0.07 * num(get(P14_74273, NM(200), SITE(110942))))); set(c2_74275, NM(144), Value(t169833), SITE(110943)); t169833; });
(void)({ const Value t169834 = c2_74275; invoke(t169834, NM(141), SITE(110944), nullptr, uint32_t(0)); });
(void)({ const Value t169835 = c2_74275; ({ const Value t169836[] = {({ const Value t169837 = P14_74273; ({ const Value t169838[] = {Value((-0.85))}; invoke(t169837, NM(90), SITE(110945), t169838, uint32_t(1)); }); }), ({ const Value t169839 = P14_74273; ({ const Value t169840[] = {Value(0.55)}; invoke(t169839, NM(207), SITE(110946), t169840, uint32_t(1)); }); }), Value((0.55 * num(get(P14_74273, NM(200), SITE(110947))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t169835, NM(158), SITE(110948), t169836, uint32_t(5)); }); });
{ double e_74276 = 0.0;
for (; (e_74276 < 4.0); (e_74276 = (e_74276 + 1.0))) {
{
double a2_74277 = ({ double t169842 = ((num(u_74272) / 0.55) * num(d_74271)); (t169842 + ((e_74276 * M_PI) / 4.0)); });
(void)({ const Value t169843 = c2_74275; ({ const Value t169844[] = {({ Value t169847 = ({ const Value t169845 = P14_74273; ({ const Value t169846[] = {Value((-0.85))}; invoke(t169845, NM(90), SITE(110949), t169846, uint32_t(1)); }); }); add(t169847, Value(((std::cos(a2_74277) * 0.55) * num(get(P14_74273, NM(200), SITE(110950)))))); }), ({ Value t169850 = ({ const Value t169848 = P14_74273; ({ const Value t169849[] = {Value(0.55)}; invoke(t169848, NM(207), SITE(110951), t169849, uint32_t(1)); }); }); add(t169850, Value(((std::sin(a2_74277) * 0.55) * num(get(P14_74273, NM(200), SITE(110952)))))); })}; invoke(t169843, NM(148), SITE(110953), t169844, uint32_t(2)); }); });
(void)({ const Value t169851 = c2_74275; ({ const Value t169852[] = {Value(({ Value t169855 = ({ const Value t169853 = P14_74273; ({ const Value t169854[] = {Value((-0.85))}; invoke(t169853, NM(90), SITE(110954), t169854, uint32_t(1)); }); }); (num(t169855) - ((std::cos(a2_74277) * 0.55) * num(get(P14_74273, NM(200), SITE(110955))))); })), Value(({ Value t169858 = ({ const Value t169856 = P14_74273; ({ const Value t169857[] = {Value(0.55)}; invoke(t169856, NM(207), SITE(110956), t169857, uint32_t(1)); }); }); (num(t169858) - ((std::sin(a2_74277) * 0.55) * num(get(P14_74273, NM(200), SITE(110957))))); }))}; invoke(t169851, NM(147), SITE(110958), t169852, uint32_t(2)); }); });
}
} }
(void)({ const Value t169859 = c2_74275; invoke(t169859, NM(145), SITE(110959), nullptr, uint32_t(0)); });
(void)({ const Value t169860 = P14_74273; ({ const Value t169861[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t169862[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_74274, undefined, t169862, uint32_t(1)); }), Value(1.8)}; invoke(t169860, NM(213), SITE(110960), t169861, uint32_t(3)); }); });
(void)({ const Value t169863 = K_74266; ({ const Value t169864[] = {add(X_74270, Value((num(d_74271) * 1.2))), get(q2_74267, NM(88), SITE(110961)), ({ Obj* t169865 = object(8); copyInto(t169865, ({ const Value t169866 = K_74266; ({ const Value t169867[] = {add(get(q2_74267, NM(92), SITE(110962)), Value(1.0))}; invoke(t169866, NM(330), SITE(110963), t169867, uint32_t(1)); }); })); t169865->put(NM(112), TX(8197)); t169865->put(NM(113), TX(7329)); t169865->put(NM(125), Value(2.0)); t169865->put(NM(126), TX(8198)); t169865->put(NM(96), d_74271); t169865->put(NM(93), Value(((num(u_74272) / 0.9) * M_PI))); t169865->put(NM(311), Value(1.0)); Value{t169865}; })}; invoke(t169863, NM(107), SITE(110964), t169864, uint32_t(3)); }); });
return undefined;
}
Value w12284(const Call& c) { (void)c; const Value K_74266 = c.fn->held_()[0]; const Value q2_74267 = c.fn->held_()[1]; const Value T4_74268 = c.fn->held_()[2]; return Value(f12284(c[0], c[1], c[2], K_74266, q2_74267, T4_74268)); }
// boars 95569
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_74429 = c[0]; Value q2_74430 = c[1]; Value T4_74431 = c[2]; 
(void)({ const Value t170287[] = {K_74429, get(q2_74430, NM(64), SITE(111186)), get(q2_74430, NM(88), SITE(111187)), get(q2_74430, NM(92), SITE(111188)), Value(30.0), Value(0.9), Value(object()), Value(function(w12307, "", 3, {K_74429, q2_74430}, 2))}; call(G.goes_2910, undefined, t170287, uint32_t(8)); });
return undefined;
}
// softly2 96200
Value w12376(const Call& c) { (void)c;     Value z_74765 = c[0]; Value f3_74766 = c[1]; 
if (less(z_74765, Value(100.0), 0)) {
return ({ const Value t170954[] = {Value(0.0)}; call(f3_74766, undefined, t170954, uint32_t(1)); });
}
double r_74767 = Jmin((num(z_74765) * 0.42), 520.0);
return Value((num(({ Value t170965 = ({ Value t170963 = ({ Value t170961 = ({ Value t170959 = ({ Value t170957 = ({ const Value t170955[] = {Value((-r_74767))}; call(f3_74766, undefined, t170955, uint32_t(1)); }); add(t170957, ({ const Value t170956[] = {Value(((-r_74767) * 0.6))}; call(f3_74766, undefined, t170956, uint32_t(1)); })); }); add(t170959, ({ const Value t170958[] = {Value(((-r_74767) * 0.2))}; call(f3_74766, undefined, t170958, uint32_t(1)); })); }); add(t170961, ({ const Value t170960[] = {Value((r_74767 * 0.2))}; call(f3_74766, undefined, t170960, uint32_t(1)); })); }); add(t170963, ({ const Value t170962[] = {Value((r_74767 * 0.6))}; call(f3_74766, undefined, t170962, uint32_t(1)); })); }); add(t170965, ({ const Value t170964[] = {Value(r_74767)}; call(f3_74766, undefined, t170964, uint32_t(1)); })); })) / 6.0));
}
// species 96216
Value w12380(const Call& c) { (void)c;     Value r_74781 = c[0]; 
return (less(r_74781, Value(0.5), 0) ? listed({TX(2230), Value(8.0), Value(14.0)}) : (less(r_74781, Value(0.8), 0) ? listed({TX(2244), Value(8.0), Value(14.0)}) : listed({TX(2245), Value(8.0), Value(13.0)})));
}
// species 96282
Value w12382(const Call& c) { (void)c;     Value r_74785 = c[0]; 
return (less(r_74785, Value(0.3), 0) ? listed({TX(2314), Value(9.0), Value(17.0)}) : (less(r_74785, Value(0.5), 0) ? listed({TX(2244), Value(8.0), Value(14.0)}) : (less(r_74785, Value(0.66), 0) ? listed({TX(2340), Value(3.0), Value(5.0)}) : (less(r_74785, Value(0.84), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : listed({TX(8065), Value(7.0), Value(11.0)})))));
}
// HOME2 97702
Value w12461(const Call& c) { (void)c;     Value z_75061 = c[0]; Value i_75062 = c[1]; 
return Value((((num(i_75062) * 30.0) * num(z_75061)) / 600.0));
}
// constructor 97952
Value w12467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_75074 = c[0]; 
(void)({ const Value t171546 = scene3_75074; set(self, NM(110), t171546, SITE(111987)); t171546; });
(void)({ const Value t171547 = construct(global(NM(375), SITE(111988)), nullptr, uint32_t(0)); set(self, NM(200), t171547, SITE(111989)); t171547; });
return self;
}
// arc2 98075
Value f12490(double r_75211, Value g_75212, double j_75213, Value o_75151, Value R3_75208, double high4_75207) { 
double t_75214 = ((M_PI * j_75213) / 6.0);
return listed({add(o_75151, Value(((num(R3_75208) * r_75211) * std::cos(t_75214)))), Value(((num(g_75212) - 2.0) + (((high4_75207 + 2.0) * r_75211) * std::sin(t_75214))))});
}
// function 100030
Value w12606(const Call& c) { (void)c;   const Value s2_75909 = c.fn->held_()[0];  Value a2_75916 = c[0]; Value b_75917 = c[1]; 
return Value(({ double t173329 = std::fabs((num(get(a2_75916, NM(90), SITE(113055))) - num(s2_75909))); (t173329 - std::fabs((num(get(b_75917, NM(90), SITE(113056))) - num(s2_75909)))); }));
}
// asia 100277
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75981 = c[0]; 
return ({ Arr* t173365 = array(3); spread(t173365, (equal(get(R3_75981, NM(70), SITE(113082)), TX(1965)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t173365, (truthy(get(R3_75981, NM(1547), SITE(113083))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t173365, (truthy(get(R3_75981, NM(1548), SITE(113084))) ? G.FARS_3174 : Value(array()))); Value{t173365}; });
}
// P14 101248
Value f12864(Value e_77125, double r_77126, double u_77127, Value pt_77113, Value f3_77121, Value o_77122) { 
Value p_77128 = ({ const Value t175095[] = {f3_77121, add(o_77122, Value(((std::sin(num(e_77125)) * r_77126) * 0.5))), Value(u_77127)}; call(pt_77113, undefined, t175095, uint32_t(3)); }); double d_77129 = (std::cos(num(e_77125)) * r_77126);
return listed({({ Value t175096 = element(p_77128, 0.0); add(t175096, Value((num(get(f3_77121, NM(97), SITE(114179))) * d_77129))); }), element(p_77128, 1.0), Value(({ Value t175097 = element(p_77128, 2.0); (num(t175097) - (num(get(f3_77121, NM(110), SITE(114180))) * d_77129)); }))});
}
// function 101356
Value w12884(const Call& c) { (void)c;   Box* d_77250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_77251 = c[0]; 
(void)(d_77250->v = get(get(K_77251, NM(154), SITE(114298)), NM(189), SITE(114299)));
return Value(1.0);
}
// far4 101743
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77553 = c[0]; Value b_77554 = c[1]; 
return (truthy(({ const Value t175718 = a2_77553; !truthy(t175718) ? t175718 : b_77554; })) ? ({ Value t175717 = ({ Value t175714 = ({ const Value t175710[] = {Value(({ Value t175711 = element(a2_77553, 0.0); (num(t175711) - num(element(b_77554, 0.0))); }))}; call(G.abs10_3211, undefined, t175710, uint32_t(1)); }); add(t175714, ({ const Value t175712[] = {Value(({ Value t175713 = element(a2_77553, 1.0); (num(t175713) - num(element(b_77554, 1.0))); }))}; call(G.abs10_3211, undefined, t175712, uint32_t(1)); })); }); add(t175717, ({ const Value t175715[] = {Value(({ Value t175716 = element(a2_77553, 2.0); (num(t175716) - num(element(b_77554, 2.0))); }))}; call(G.abs10_3211, undefined, t175715, uint32_t(1)); })); }) : Value(60.0));
}
// function 104624
Value w13100(const Call& c) { (void)c;     Value i_78149 = c[0]; 
return Value(equal(get(i_78149, NM(9), SITE(115952)), TX(44)));
}
// function 104740
Value w13124(const Call& c) { (void)c;     Value v_78248 = c[0]; 
return Value((num(v_78248) * 1.04));
}
// function 104859
Value w13164(const Call& c) { (void)c;   const Value p_78347 = c.fn->held_()[0];  Value q2_78352 = c[0]; 
return Value((std::fabs(({ Value t177430 = get(q2_78352, NM(64), SITE(116199)); (num(t177430) - num(get(p_78347, NM(64), SITE(116200)))); })) < 45.0));
}
// S37 105092
Value f13216(double h0_78602, double h1_78603, Value col_78604, double off3_78605, double off1_78606, Value L2_78535, Value A3_78599, Value B12_78600, Value C4_78544, Value at14_78536, Value o_78577, Value side7_78556, Box* gb_78572, Value g_78570, Box* ga_78571, Value to_78573) { if (missing(off3_78605)) off3_78605 = 0.0; if (missing(off1_78606)) off1_78606 = off3_78605; 
return ({ const Value t177970 = L2_78535; ({ const Value t177971[] = {f13214(A3_78599, off3_78605, h0_78602, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573), f13214(B12_78600, off3_78605, h0_78602, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573), f13214(B12_78600, off1_78606, h1_78603, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573), f13214(A3_78599, off1_78606, h1_78603, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573), col_78604, Value(3.0)}; invoke(t177970, NM(1605), SITE(116593), t177971, uint32_t(6)); }); });
}
// function 105367
Value w13259(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0]; const bool shop2_78942 = truthy(c.fn->held_()[1]);  Value K_78951 = c[0]; 
(void)f777(K_78951, get(i_78906, NM(92), SITE(117462)), shop2_78942);
return undefined;
}
// livery 107888
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79832 = c[0]; Value s2_79833 = c[1]; Value t180593 = c[2]; if (t180593.undef()) t180593 = get(get(P14_79832, NM(94), SITE(119001)), NM(538), SITE(119002)); Value k_79834 = t180593; 
return ({ const Value t180594[] = {P14_79832, ({ const Value t180595[] = {s2_79833}; call(G.shell2_3418, undefined, t180595, uint32_t(1)); }), Value(function(w13441, "", 0, {k_79834, P14_79832}, 2))}; call(G.inside9_3420, undefined, t180594, uint32_t(3)); });
}
// function 107888
Value w13441(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79834 = c.fn->held_()[0]; const Value P14_79832 = c.fn->held_()[1];   
for (Walk t180596((equal(Value(kindOf(k_79834)), TX(88)) ? ({ const Value t180598 = element(G.LIV_3445, k_79834); truthy(t180598) ? t180598 : Value(array()); }) : k_79834)); t180596.next();) { const Value t180597 = listOf(t180596.now()); Value a2_79835 = element(t180597, 0.0); Value b_79836 = element(t180597, 1.0); Value col_79837 = element(t180597, 2.0);
(void)({ const Value t180599 = P14_79832; ({ const Value t180600[] = {({ const Value t180601[] = {Value((-110.0)), a2_79835, Value(110.0), b_79836}; call(G.bx_3413, undefined, t180601, uint32_t(4)); }), col_79837}; invoke(t180599, NM(166), SITE(119003), t180600, uint32_t(2)); }); });
}
return undefined;
}
// lid 108315
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79925 = c[0]; 
(void)({ const Value t180990 = P14_79925; ({ const Value t180991[] = {({ const Value t180992[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3413, undefined, t180992, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t180990, NM(166), SITE(119118), t180991, uint32_t(3)); }); });
(void)({ const Value t180993 = P14_79925; ({ const Value t180994[] = {({ const Value t180995[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3413, undefined, t180995, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t180993, NM(166), SITE(119119), t180994, uint32_t(3)); }); });
return undefined;
}
// nose 109416
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80106 = c[0]; 
(void)({ Value t182359 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4330(P14_80106, t182359, TX(32), made(SHAPE(1930), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t182361 = ({ const Value t182360[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3412, undefined, t182360, uint32_t(4)); }); f4310(P14_80106, t182361, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t182362 = P14_80106; ({ const Value t182363[] = {TX(1838), ({ const Value t182364[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3413, undefined, t182364, uint32_t(5)); })}; invoke(t182362, NM(225), SITE(119492), t182363, uint32_t(2)); }); });
(void)({ const Value t182365 = P14_80106; ({ const Value t182366[] = {({ const Value t182367[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3413, undefined, t182367, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182365, NM(168), SITE(119493), t182366, uint32_t(4)); }); });
(void)({ const Value t182368[] = {P14_80106, ({ const Value t182369[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3413, undefined, t182369, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3438, undefined, t182368, uint32_t(4)); });
(void)({ const Value t182370[] = {P14_80106, Value(34.0), Value(53.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t182370, uint32_t(6)); });
(void)({ const Value t182371[] = {P14_80106, Value(44.0)}; call(G.keip_3484, undefined, t182371, uint32_t(2)); });
return undefined;
}
// function 116951
Value w13976(const Call& c) { (void)c;   const Value p_81795 = c.fn->held_()[0]; const Value j_81802 = c.fn->held_()[1];  Value a2_81803 = c[0]; Value v_81804 = c[1]; Value m3_81805 = c[2]; 
return add(a2_81803, Value((num(v_81804) * num(element(p_81795, add(Value((num(m3_81805) * 2.0)), j_81802))))));
}
// pane6 116964
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81833 = c[0]; Value frame5_81834 = c[1]; Value glass3_81835 = c[2]; Value y02_81836 = c[3]; Value y12_81837 = c[4]; Value t194893 = c[5]; if (t194893.undef()) t194893 = Value(array()); Value heads2_81838 = t194893; 
(void)({ const Value t194894 = P14_81833; ({ const Value t194895[] = {frame5_81834, TX(1414)}; invoke(t194894, NM(166), SITE(123670), t194895, uint32_t(2)); }); });
(void)({ const Value t194896 = P14_81833; ({ const Value t194897[] = {glass3_81835, y02_81836, y12_81837, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t194896, NM(201), SITE(123671), t194897, uint32_t(4)); }); });
for (Walk t194898(heads2_81838); t194898.next();) { const Value t194899 = listOf(t194898.now()); Value x_81839 = element(t194899, 0.0); Value y_81840 = element(t194899, 1.0); Value w_81841 = element(t194899, 2.0); Value h4_81842 = element(t194899, 3.0);
(void)({ const Value t194900 = P14_81833; ({ const Value t194901[] = {({ const Value t194902[] = {x_81839, y_81840, w_81841, h4_81842, Value((Jmin(num(w_81841), num(h4_81842)) * 0.3))}; call(G.box7_3621, undefined, t194902, uint32_t(5)); }), TX(1414), Value(0.34)}; invoke(t194900, NM(76), SITE(123672), t194901, uint32_t(3)); }); });
}
return undefined;
}
// hull5 118501
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value p_82197 = c[0]; 
Value e_82198 = element(p_82197, (num(lengthOf(p_82197, SITE(124699))) - 1.0)); Value all6_82199 = ({ Arr* t197457 = array(2); spread(t197457, p_82197); spread(t197457, ({ const Value t197461 = ({ const Value t197460 = ({ const Value t197458 = p_82197; ({ const Value t197459[] = {Value(0.0), Value((-1.0))}; invoke(t197458, NM(197), SITE(124700), t197459, uint32_t(2)); }); }); invoke(t197460, NM(187), SITE(124701), nullptr, uint32_t(0)); }); ({ const Value t197462[] = {Value(function(w14045, "", 1, {}, 2))}; invoke(t197461, NM(41), SITE(124702), t197462, uint32_t(1)); }); })); Value{t197457}; });
if ((std::fabs(num(element(e_82198, 0.0))) > 0.01)) {
(void)({ const Value t197463 = all6_82199; ({ const Value t197464[] = {lengthOf(p_82197, SITE(124703)), Value(0.0), listed({Value((-num(element(e_82198, 0.0)))), element(e_82198, 1.0), element(e_82198, 2.0)})}; invoke(t197463, NM(292), SITE(124704), t197464, uint32_t(3)); }); });
}
Value s2_82200 = element(p_82197, 0.0);
return glue({TX(1625), element(s2_82200, 0.0), TX(25), element(s2_82200, 1.0), ({ const Value t197465[] = {all6_82199}; call(G.seg_3649, undefined, t197465, uint32_t(1)); }), TX(3439)});
}
// draw 124056
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83780 = c[0]; Value L2_83781 = c[1]; Value X_83782 = c[2]; 
(void)({ const Value t207582[] = {P14_83780, L2_83781, X_83782, made(SHAPE(1971), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3743, undefined, t207582, uint32_t(4)); });
return undefined;
}
// COLOUR 124366
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value i_83961 = c[0]; Value v_83962 = c[1]; 
Value p_83963 = ({ const Value t208040 = ({ const Value t208039[] = {i_83961, v_83962}; call(G.paintOf2_1121, undefined, t208039, uint32_t(2)); }); truthy(t208040) ? t208040 : Value(object()); });
return listed({({ const Value t208041[] = {(truthy(({ const Value t208042 = regex(TX(12862), ""); ({ const Value t208043[] = {({ const Value t208044 = get(p_83963, NM(110), SITE(128431)); truthy(t208044) ? t208044 : TX(26); })}; invoke(t208042, NM(196), SITE(128432), t208043, uint32_t(1)); }); })) ? get(p_83963, NM(110), SITE(128430)) : TX(12861))}; call(G.hex7_3747, undefined, t208041, uint32_t(1)); }), (truthy(get(p_83963, NM(38), SITE(128436))) ? ({ const Value t208045[] = {get(p_83963, NM(38), SITE(128433))}; call(G.hex7_3747, undefined, t208045, uint32_t(1)); }) : (truthy(get(p_83963, NM(477), SITE(128435))) ? ({ const Value t208046[] = {get(p_83963, NM(477), SITE(128434))}; call(G.hex7_3747, undefined, t208046, uint32_t(1)); }) : null))});
}
// home 124945
Value w14415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t208713; t208713 = ({ const Value t208714 = get(self, NM(117), SITE(129009)); if (t208714.none()) goto L208712; invoke(t208714, NM(3067), SITE(129010), nullptr, uint32_t(0)); }); L208712: t208713; });
(void)({ Value t208716; t208716 = ({ const Value t208717 = get(self, NM(616), SITE(129011)); if (t208717.none()) goto L208715; invoke(t208717, NM(3067), SITE(129012), nullptr, uint32_t(0)); }); L208715: t208716; });
(void)({ const Value t208719 = ({ const Value t208718 = null; set(self, NM(616), t208718, SITE(129013)); t208718; }); set(self, NM(117), t208719, SITE(129014)); t208719; });
(void)({ const Value t208721 = ({ const Value t208720[] = {made(SHAPE(1538), {get(self, NM(30), SITE(129015))}), Value(function(w14416, "", 0, {self}, 2))}; construct(G.Maker_3766, t208720, uint32_t(2)); }); set(self, NM(200), t208721, SITE(129016)); t208721; });
(void)({ const bool t208722 = true; set(get(self, NM(200), SITE(129017)), NM(74), Value(t208722), SITE(129018)); t208722; });
if (truthy(get(self, NM(1252), SITE(129019)))) {
{
(void)({ const Value t208723 = get(self, NM(200), SITE(129020)); ({ const Value t208724[] = {({ Obj* t208725 = object(2); copyInto(t208725, get(self, NM(1252), SITE(129021))); t208725->put(NM(2905), get(self, NM(1758), SITE(129022))); Value{t208725}; })}; invoke(t208723, NM(6), SITE(129023), t208724, uint32_t(1)); }); });
}
}
(void)({ const Value t208726 = get(self, NM(183), SITE(129024)); invoke(t208726, NM(161), SITE(129025), nullptr, uint32_t(0)); });
(void)({ const Value t208727 = get(self, NM(271), SITE(129026)); invoke(t208727, NM(161), SITE(129027), nullptr, uint32_t(0)); });
(void)({ const Value t208728 = get(self, NM(596), SITE(129028)); invoke(t208728, NM(161), SITE(129029), nullptr, uint32_t(0)); });
return undefined;
}
// function 125638
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value e_84690 = c[0]; 
return ({ Value t209726 = G.BOARD2_2677; element(t209726, get(e_84690, NM(117), SITE(129875))); });
}
// use 126333
Value w14532(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_85030 = c.fn->held_()[0]; const Value box10_85025 = c.fn->held_()[1]; const Value S37_85031 = c.fn->held_()[2];  Value kind3_85040 = c[0]; Value more7_85041 = c[1]; 
return ({ const Value t210625 = gl_85030; ({ const Value t210626[] = {kind3_85040, ({ Obj* t210627 = object(5); t210627->put(NM(212), box10_85025); t210627->put(NM(1071), S37_85031); t210627->put(NM(64), Value(0.0)); t210627->put(NM(429), get(self, NM(429), SITE(130626))); copyInto(t210627, more7_85041); Value{t210627}; })}; invoke(t210625, NM(573), SITE(130627), t210626, uint32_t(2)); }); });
}
// a2 127889
Value f14701(double f3_86003) { Globals& G = *now_; 
return ({ const Value t213175[] = {({ const Value t213176[] = {Value((-92.0)), Value(92.0), Value(f3_86003)}; call(G.mix10_3864, undefined, t213176, uint32_t(3)); })}; call(G.rad_3865, undefined, t213175, uint32_t(1)); });
}
// half5 128097
Value f14719(Value c2_86062) { 
return (truthy(get(c2_86062, NM(30), SITE(133035))) ? Value((num(get(c2_86062, NM(30), SITE(133033))) / 2.0)) : ({ const Value t213284 = get(c2_86062, NM(108), SITE(133034)); truthy(t213284) ? t213284 : Value(0.0); }));
}
// list2 128608
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86403 = c[0]; 
Value v_86404 = ({ const Value t214070 = G.kept12_3905; ({ const Value t214071[] = {s2_86403}; invoke(t214070, NM(159), SITE(133819), t214071, uint32_t(1)); }); });
if (!truthy(v_86404)) {
(void)({ const Value t214072 = G.kept12_3905; ({ const Value t214073[] = {s2_86403, (v_86404 = ({ const Value t214077 = ({ const Value t214075 = ({ const Value t214074 = s2_86403; invoke(t214074, NM(1037), SITE(133820), nullptr, uint32_t(0)); }); ({ const Value t214076[] = {regex(TX(1378), "")}; invoke(t214075, NM(45), SITE(133821), t214076, uint32_t(1)); }); }); ({ const Value t214078[] = {Value(function(w14772, "", 1, {}, 2))}; invoke(t214077, NM(41), SITE(133822), t214078, uint32_t(1)); }); }))}; invoke(t214072, NM(162), SITE(133823), t214073, uint32_t(2)); }); });
}
return v_86404;
}
// constructor 128635
Value w14777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_86431 = c[0]; Value O2_86432 = c[1]; Value s2_86433 = c[2]; Value q2_86434 = c[3]; 
(void)({ const Value t214119 = P14_86431; set(self, NM(614), t214119, SITE(133830)); t214119; });
(void)({ const Value t214120 = O2_86432; set(self, NM(3195), t214120, SITE(133831)); t214120; });
(void)({ const Value t214121 = s2_86433; set(self, NM(64), t214121, SITE(133832)); t214121; });
(void)({ const Value t214122 = q2_86434; set(self, NM(529), t214122, SITE(133833)); t214122; });
const Value t214123 = listOf(get(q2_86434, NM(65), SITE(133834))); Value ue_86435 = element(t214123, 0.0); Value ve_86436 = element(t214123, 1.0); const Value t214124 = listOf(get(q2_86434, NM(173), SITE(133835))); Value uf_86437 = element(t214124, 0.0); Value vf_86438 = element(t214124, 1.0);
(void)({ const Value t214125 = ue_86435; set(self, NM(3196), t214125, SITE(133836)); t214125; });
(void)({ const Value t214127 = ({ const Value t214126 = get(q2_86434, NM(1430), SITE(133837)); truthy(t214126) ? t214126 : Value(84.0); }); set(self, NM(30), t214127, SITE(133838)); t214127; });
(void)({ const double t214129 = (({ double t214128 = G.F4_3903; (t214128 * num(get(self, NM(30), SITE(133839)))); }) / num(ue_86435)); set(self, NM(88), Value(t214129), SITE(133840)); t214129; });
(void)({ const Value t214131 = listed({listed({uf_86437, vf_86438}), listed({ue_86435, ve_86436}), listed({({ const Value t214130 = get(q2_86434, NM(172), SITE(133841)); truthy(t214130) ? t214130 : Value(88.0); }), get(q2_86434, NM(636), SITE(133842))})}); set(self, NM(204), t214131, SITE(133843)); t214131; });
(void)({ const double t214134 = ({ Value t214133 = get(self, NM(88), SITE(133844)); (num(t214133) - (({ double t214132 = G.F4_3903; (t214132 * num(get(self, NM(30), SITE(133845)))); }) / 92.0)); }); set(self, NM(312), Value(t214134), SITE(133846)); t214134; });
(void)({ const Value t214136 = ({ const Value t214135 = get(q2_86434, NM(741), SITE(133847)); truthy(t214135) ? t214135 : glue({ue_86435, TX(25), ve_86436, TX(8692), add(ue_86435, Value(0.8)), TX(25), Value((num(ve_86436) - 2.4)), TX(190), add(ue_86435, Value(0.4)), TX(25), Value((num(ve_86436) - 11.0)), TX(190), Value((num(ue_86435) - 3.0)), TX(25), Value((num(ve_86436) - 20.0)), TX(190), Value((num(ue_86435) - 5.0)), TX(13022)}); }); set(self, NM(741), t214136, SITE(133848)); t214136; });
return self;
}
// door 128991
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86681 = c[0]; 
(void)({ const Value t214708 = D9_86681; ({ const Value t214709[] = {({ const Value t214710 = D9_86681; ({ const Value t214711[] = {Value(0.0), Value(60.0)}; invoke(t214710, NM(1150), SITE(134154), t214711, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.7), TX(1414), Value(0.46)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214708, NM(201), SITE(134155), t214709, uint32_t(2)); }); });
Value I2_86682 = TX(13046);
(void)({ const Value t214712 = D9_86681; ({ const Value t214713[] = {I2_86682, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t214712, NM(166), SITE(134156), t214713, uint32_t(2)); }); });
(void)({ const Value t214714 = D9_86681; ({ const Value t214715[] = {I2_86682, listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214714, NM(201), SITE(134157), t214715, uint32_t(2)); }); });
(void)({ const Value t214716 = D9_86681; ({ const Value t214717[] = {I2_86682, Value(0.5), TX(1414), Value(0.8)}; invoke(t214716, NM(313), SITE(134158), t214717, uint32_t(4)); }); });
(void)({ const Value t214718 = D9_86681; ({ const Value t214719[] = {TX(13047), Value(0.5), TX(1414), Value(0.7)}; invoke(t214718, NM(168), SITE(134159), t214719, uint32_t(4)); }); });
(void)({ const Value t214720 = D9_86681; ({ const Value t214721[] = {TX(13048), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t214720, NM(168), SITE(134160), t214721, uint32_t(4)); }); });
(void)({ const Value t214722 = D9_86681; ({ const Value t214723[] = {({ const Value t214724 = D9_86681; ({ const Value t214725[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t214724, NM(40), SITE(134161), t214725, uint32_t(3)); }); }), TX(2447), Value(1.0), Value(1.0)}; invoke(t214722, NM(166), SITE(134162), t214723, uint32_t(4)); }); });
(void)({ const Value t214726 = D9_86681; ({ const Value t214727[] = {TX(13049), Value(1.3), TX(2447), Value(1.0), Value(2.5)}; invoke(t214726, NM(168), SITE(134163), t214727, uint32_t(5)); }); });
(void)({ const Value t214728[] = {D9_86681, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3912, undefined, t214728, uint32_t(5)); });
(void)({ const Value t214729 = D9_86681; ({ const Value t214730[] = {TX(13050), Value(1.6), TX(1414), Value(1.0), Value(4.0)}; invoke(t214729, NM(168), SITE(134164), t214730, uint32_t(5)); }); });
(void)({ const Value t214731 = D9_86681; ({ const Value t214732[] = {({ const Value t214733 = D9_86681; ({ const Value t214734[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t214733, NM(212), SITE(134165), t214734, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t214731, NM(166), SITE(134166), t214732, uint32_t(2)); }); });
(void)({ const Value t214735 = D9_86681; ({ const Value t214736[] = {TX(13051), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t214735, NM(168), SITE(134167), t214736, uint32_t(4)); }); });
return undefined;
}
// crank3 129604
Value w14870(const Call& c) { (void)c;     Value D9_86808 = c[0]; Value b_86809 = c[1]; Value h4_86810 = c[2]; Value x_86811 = c[3]; Value y_86812 = c[4]; Value t215503 = c[5]; if (t215503.undef()) t215503 = TX(2466); Value col_86813 = t215503; Value t215504 = c[6]; if (t215504.undef()) t215504 = TX(1414); Value tip2_86814 = t215504; 
(void)({ const Value t215505 = D9_86808; ({ const Value t215506[] = {({ const Value t215507 = D9_86808; ({ const Value t215508[] = {b_86809, h4_86810, Value(2.4)}; invoke(t215507, NM(40), SITE(134530), t215508, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t215505, NM(166), SITE(134531), t215506, uint32_t(4)); }); });
(void)({ const Value t215509 = D9_86808; ({ const Value t215510[] = {({ const Value t215511 = D9_86808; ({ const Value t215512[] = {b_86809, h4_86810, Value(2.4)}; invoke(t215511, NM(40), SITE(134532), t215512, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t215509, NM(313), SITE(134533), t215510, uint32_t(5)); }); });
(void)({ const Value t215513 = D9_86808; ({ const Value t215514[] = {listed({listed({b_86809, h4_86810}), listed({add(b_86809, x_86811), add(h4_86810, y_86812)})}), Value(1.8), col_86813, Value(1.0), Value(3.0)}; invoke(t215513, NM(168), SITE(134534), t215514, uint32_t(5)); }); });
(void)({ const Value t215515 = D9_86808; ({ const Value t215516[] = {listed({listed({Value((num(b_86809) - 0.3)), h4_86810}), listed({Value((num(add(b_86809, x_86811)) - 0.3)), add(h4_86810, y_86812)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t215515, NM(168), SITE(134535), t215516, uint32_t(5)); }); });
(void)({ const Value t215517 = D9_86808; ({ const Value t215518[] = {({ const Value t215519 = D9_86808; ({ const Value t215520[] = {add(b_86809, x_86811), add(h4_86810, y_86812), Value(2.0)}; invoke(t215519, NM(40), SITE(134536), t215520, uint32_t(3)); }); }), tip2_86814, Value(1.0), Value(6.0)}; invoke(t215517, NM(166), SITE(134537), t215518, uint32_t(4)); }); });
(void)({ const Value t215521 = D9_86808; ({ const Value t215522[] = {({ const Value t215523 = D9_86808; ({ const Value t215524[] = {add(b_86809, x_86811), add(h4_86810, y_86812), Value(2.0)}; invoke(t215523, NM(40), SITE(134538), t215524, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t215521, NM(313), SITE(134539), t215522, uint32_t(5)); }); });
return undefined;
}
// clamp14 130325
Value w14906(const Call& c) { (void)c;     Value x_86928 = c[0]; Value t216340 = c[1]; if (t216340.undef()) t216340 = Value(0.0); Value a2_86929 = t216340; Value t216341 = c[2]; if (t216341.undef()) t216341 = Value(1.0); Value b_86930 = t216341; 
return (less(x_86928, a2_86929, 0) ? a2_86929 : (less(x_86928, b_86930, 1) ? b_86930 : x_86928));
}
// constructor 130987
Value w14972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216944 = Value(array()); set(self, NM(168), t216944, SITE(135501)); t216944; });
(void)({ const double t216945 = 0.0; set(self, NM(1256), Value(t216945), SITE(135502)); t216945; });
(void)({ const double t216946 = 0.0; set(self, NM(245), Value(t216946), SITE(135503)); t216946; });
(void)({ const double t216947 = 0.0; set(self, NM(835), Value(t216947), SITE(135504)); t216947; });
(void)({ const double t216948 = 0.0; set(self, NM(105), Value(t216948), SITE(135505)); t216948; });
(void)({ const double t216949 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(97), Value(t216949), SITE(135506)); t216949; });
return self;
}
// function 132373
Value w15086(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t218450 = get(self, NM(2304), SITE(136519)); const Value t218452 = get(t218450, NM(3255), SITE(136520)); const double t218453 = (num(t218452) - 0.35); set(t218450, NM(3255), Value(t218453), SITE(136521)); t218453; });
(void)({ const Value t218454 = get(self, NM(2304), SITE(136522)); const Value t218456 = get(t218454, NM(3256), SITE(136523)); const double t218457 = (num(t218456) - 0.3); set(t218454, NM(3256), Value(t218457), SITE(136524)); t218457; });
return undefined;
}
// at 134077
Value w15181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88567 = c[0]; Value q2_88568 = c[1]; Value x_88569 = c[2]; Value side7_88570 = c[3]; Value up6_88571 = c[4]; 
return ({ const Value t221098 = get(A3_88567, NM(1415), SITE(138946)); ({ const Value t221099[] = {add(get(q2_88568, NM(6), SITE(138947)), x_88569), add(({ const Value t221100 = get(q2_88568, NM(91), SITE(138948)); truthy(t221100) ? t221100 : Value(0.0); }), side7_88570), up6_88571}; invoke(t221098, NM(805), SITE(138949), t221099, uint32_t(3)); }); });
}
// function 135079
Value w15272(const Call& c) { (void)c;   const Value FIN_89110 = c.fn->held_()[0];  Value s2_89122 = c[0]; 
return Value(({ Value t222631 = element(s2_89122, 1.0); less(t222631, add(FIN_89110, Value(0.1)), 2); }));
}
// function 135490
Value w15348(const Call& c) { (void)c;   const Value t_89266 = c.fn->held_()[0]; const Value open10_89269 = c.fn->held_()[1];  const Value t223129 = listOf(c[0]); Value n3_89288 = element(t223129, 0.0); Value k_89289 = c[1]; 
return glue({TX(13480), k_89289, TX(4476), (equal(k_89289, ({ const Value t223130 = get(t_89266, NM(727), SITE(140979)); truthy(t223130) ? t223130 : Value(0.0); })) ? TX(2376) : TX(26)), TX(13474), (truthy(open10_89269) ? TX(26) : TX(13475)), TX(13481), n3_89288, TX(4477)});
}
// smile 135901
Value w15388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223454 = G.SMILE_4129; ({ const Value t223455[] = {({ const Value t223456[] = {get(self, NM(910), SITE(141358))}; call(G.bodyOf_160, undefined, t223456, uint32_t(1)); })}; invoke(t223454, NM(10), SITE(141359), t223455, uint32_t(1)); }); });
}
// doused 136201
Value w15404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89437 = get(self, NM(919), SITE(141641));
if (truthy(({ const Value t223789 = get(n3_89437, NM(2298), SITE(141642)); truthy(t223789) ? t223789 : Value((!truthy(get(n3_89437, NM(1187), SITE(141643))) && !truthy(get(get(n3_89437, NM(2234), SITE(141644)), NM(1187), SITE(141645))))); }))) {
return undefined;
}
(void)({ const bool t223790 = true; set(n3_89437, NM(2298), Value(t223790), SITE(141646)); t223790; });
(void)({ const bool t223791 = false; set(n3_89437, NM(1187), Value(t223791), SITE(141647)); t223791; });
(void)({ const Value t223792 = null; set(n3_89437, NM(3420), t223792, SITE(141648)); t223792; });
if ((less(get(self, NM(2035), SITE(141649)), Value(0.0), 1) && !truthy(get(n3_89437, NM(1950), SITE(141650))))) {
{
(void)({ const double t223793 = Jmin(num(get(self, NM(2035), SITE(141651))), 0.5); set(self, NM(2035), Value(t223793), SITE(141652)); t223793; });
(void)({ const double t223794 = Jmin(num(get(self, NM(1426), SITE(141653))), 3.0); set(self, NM(1426), Value(t223794), SITE(141654)); t223794; });
return ({ const Value t223795 = self; ({ const Value t223796[] = {Value(0.8), Value(3.0), listed({TX(13526), TX(13521)}), made(SHAPE(2135), {Value(0.15), Value(0.8)})}; invoke(t223795, NM(3404), SITE(141655), t223796, uint32_t(4)); }); });
}
}
double w_89438 = (truthy(({ const Value t223801 = ({ const Value t223797 = get(self, NM(1341), SITE(141656)); ({ const Value t223798[] = {Value(function(w15405, "", 1, {self}, 2))}; invoke(t223797, NM(8), SITE(141657), t223798, uint32_t(1)); }); }); truthy(t223801) ? t223801 : ({ const Value t223799 = get(self, NM(424), SITE(141658)); ({ const Value t223800[] = {Value(function(w15406, "", 1, {}, 2))}; invoke(t223799, NM(8), SITE(141659), t223800, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t223802 = self; ({ const Value t223803[] = {Value(0.2)}; invoke(t223802, NM(3152), SITE(141660), t223803, uint32_t(1)); }); });
(void)({ const Value t223806 = ({ const Value t223804 = get(self, NM(424), SITE(141661)); ({ const Value t223805[] = {Value(function(w15407, "", 1, {}, 2))}; invoke(t223804, NM(4), SITE(141662), t223805, uint32_t(1)); }); }); set(self, NM(424), t223806, SITE(141663)); t223806; });
(void)({ const Value t223807 = self; ({ const Value t223808[] = {Value(3.0), listed({TX(964), TX(964), TX(13534)}), made(SHAPE(2135), {Value(0.6), Value(w_89438)})}; invoke(t223807, NM(2613), SITE(141664), t223808, uint32_t(3)); }); });
(void)({ const Value t223809 = self; ({ const Value t223810[] = {Value((num(get(self, NM(1022), SITE(141665))) * 0.5)), Value(2.0), listed({TX(1210), TX(13520)}), made(SHAPE(2132), {Value((w_89438 + 2.0))})}; invoke(t223809, NM(3404), SITE(141666), t223810, uint32_t(4)); }); });
return undefined;
}
// function 136518
Value w15447(const Call& c) { (void)c;   const Value young_89571 = c.fn->held_()[0];  Value o_89583 = c[0]; 
return ({ const Value t224419[] = {element(o_89583, 0.0)}; call(young_89571, undefined, t224419, uint32_t(1)); });
}
// function 136913
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value e_89770 = c[0]; 
return Value(({ double t225316 = (equal(get(e_89770, NM(63), SITE(142939)), TX(11)) ? (num(({ const Value t225311[] = {e_89770, TX(13561), TX(13562), TX(13563)}; call(G.at11_4146, undefined, t225311, uint32_t(4)); })) * 0.5) : (num(({ const Value t225312 = e_89770; ({ const Value t225313[] = {TX(175)}; invoke(t225312, NM(6), SITE(142938), t225313, uint32_t(1)); }); })) * 0.5)); (t225316 * num(({ Value t225315 = ({ Value t225314 = get(e_89770, NM(231), SITE(142940)); add(t225314, get(e_89770, NM(3473), SITE(142941))); }); add(t225315, Value((0.3 * num(get(e_89770, NM(300), SITE(142942)))))); }))); }));
}
// function 136937
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value e_89791 = c[0]; 
return Value((({ Value t225461 = ({ const Value t225458[] = {e_89791, TX(13569), TX(1887), TX(13570), TX(13571)}; call(G.at11_4146, undefined, t225458, uint32_t(5)); }); (num(t225461) * num(({ const Value t225459 = e_89791; ({ const Value t225460[] = {Value(0.0), Value(5.0)}; invoke(t225459, NM(357), SITE(143008), t225460, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136961
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value e_89813 = c[0]; 
return Value((({ Value t225583 = ({ const Value t225580[] = {e_89813, TX(13578), TX(1887), TX(13579), TX(13580), TX(7724)}; call(G.at11_4146, undefined, t225580, uint32_t(6)); }); (num(t225583) * num(({ Value t225582 = ({ double t225581 = (0.7 * num(get(e_89813, NM(231), SITE(143069)))); add(Value(t225581), get(e_89813, NM(3473), SITE(143070))); }); add(t225582, Value((0.5 * num(get(e_89813, NM(300), SITE(143071)))))); }))); }) * 0.9));
}
// warm13 137067
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value e_89916 = c[0]; 
return ({ const Value t226317[] = {get(e_89916, NM(84), SITE(143411)), Value(25.0), Value(30.0)}; call(G.up3_4144, undefined, t226317, uint32_t(3)); });
}
// function 137095
Value w15702(const Call& c) { (void)c;     Value e_89935 = c[0]; 
return Value(1.0);
}
// function 137166
Value w15724(const Call& c) { (void)c;     Value e_89962 = c[0]; 
return Value((({ double t226456 = ({ Value t226453 = ({ const Value t226449 = e_89962; ({ const Value t226450[] = {TX(40), TX(13547)}; invoke(t226449, NM(6), SITE(143465), t226450, uint32_t(2)); }); }); (num(t226453) * num(({ const Value t226451 = e_89962; ({ const Value t226452[] = {Value(0.0), Value(5.0)}; invoke(t226451, NM(357), SITE(143466), t226452, uint32_t(2)); }); }))); }); (t226456 * num(({ const Value t226454 = e_89962; ({ const Value t226455[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t226454, NM(374), SITE(143467), t226455, uint32_t(3)); }); }))); }) * 1.2));
}
// function 137226
Value w15781(const Call& c) { (void)c;     Value e_90019 = c[0]; 
return Value(({ Value t226856 = ({ const Value t226852 = e_90019; ({ const Value t226853[] = {TX(1887)}; invoke(t226852, NM(6), SITE(143682), t226853, uint32_t(1)); }); }); (num(t226856) * num(({ Value t226855 = ({ Value t226854 = get(e_90019, NM(3473), SITE(143683)); add(t226854, get(e_90019, NM(300), SITE(143684))); }); add(t226855, Value((0.5 * num(get(e_90019, NM(231), SITE(143685)))))); }))); }));
}
// function 137282
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value e_90071 = c[0]; 
return Value(({ double t227219 = ({ double t227217 = ({ double t227214 = ({ Value t227212 = ({ const Value t227208 = e_90071; ({ const Value t227209[] = {Value(196.0), Value(280.0)}; invoke(t227208, NM(374), SITE(143886), t227209, uint32_t(2)); }); }); (num(t227212) * (0.5 + (0.5 * num(({ const Value t227210 = e_90071; ({ const Value t227211[] = {Value(51.0)}; invoke(t227210, NM(24), SITE(143887), t227211, uint32_t(1)); }); }))))); }); (t227214 * num(({ Value t227213 = get(e_90071, NM(3473), SITE(143888)); add(t227213, get(e_90071, NM(300), SITE(143889))); }))); }); (t227217 * num(({ const Value t227215 = e_90071; ({ const Value t227216[] = {TX(198), TX(1781), TX(13547), TX(13551), TX(40)}; invoke(t227215, NM(6), SITE(143890), t227216, uint32_t(5)); }); }))); }); (t227219 * num(({ const Value t227218[] = {get(e_90071, NM(84), SITE(143891)), Value(9.0), Value(14.0)}; call(G.up4_4166, undefined, t227218, uint32_t(3)); }))); }));
}
// function 138050
Value w15952(const Call& c) { (void)c;     Value r_90447 = c[0]; 
return ({ const Value t228705 = r_90447; invoke(t228705, NM(1197), SITE(145234), nullptr, uint32_t(0)); });
}
// dim9 140803
Value w16218(const Call& c) { (void)c;     Value c2_91650 = c[0]; Value f3_91651 = c[1]; 
return listed({Value((num(element(c2_91650, 0.0)) * num(f3_91651))), Value((num(element(c2_91650, 1.0)) * num(f3_91651))), Value((num(element(c2_91650, 2.0)) * num(f3_91651)))});
}
// blind 140894
Value w16232(const Call& c) { (void)c;      
return Value(false);
}
// past 141491
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92161 = c[0]; Value v_92162 = c[1]; Value dt_92163 = c[2]; Value d_92164 = c[3]; Value len_92165 = c[4]; Value things20_92166 = c[5]; Value kind3_92167 = c[6]; 
double pump_92168 = 0.0;
if (equal(kind3_92167, TX(17))) {
{
(void)(pump_92168 = 99.0);
{ double q2_92170 = 0.0;
for (; ({ double t233666 = q2_92170; less(Value(t233666), get(G.STOP_553, NM(854), SITE(149758)), 0); }); (q2_92170 = (q2_92170 + 1.0))) {
{
double e_92171 = (num(({ const Value t233667[] = {made(SHAPE(425), {Value((num(s2_92161) - num(d_92164)))}), Value(q2_92170)}; call(G.dockAt_555, undefined, t233667, uint32_t(2)); })) - num(s2_92161));
if (((e_92171 > (-0.6)) && (e_92171 < pump_92168))) {
(void)(pump_92168 = e_92171);
}
}
} }
}
} else {
(void)(pump_92168 = (-9.0));
}
Value x_92169 = ({ const Value t233668 = get(self, NM(2130), SITE(149759)); ({ const Value t233669[] = {made(SHAPE(2257), {s2_92161, v_92162, dt_92163, len_92165, d_92164, (truthy(get(self, NM(410), SITE(149760))) ? things20_92166 : Value(array())), Value(pump_92168), get(self, NM(410), SITE(149761))})}; invoke(t233668, NM(376), SITE(149762), t233669, uint32_t(1)); }); });
(void)({ const Value t233672 = ({ Value t233671 = get(self, NM(67), SITE(149763)); add(t233671, Value((num(x_92169) * num(({ const Value t233670[] = {d_92164}; call(G.beside_865, undefined, t233670, uint32_t(1)); }))))); }); set(self, NM(833), t233672, SITE(149764)); t233672; });
return undefined;
}
// draw 142403
Value w16391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92471 = c[0]; 
(void)({ const Value t234858 = get(self, NM(64), SITE(151197)); ({ const Value t234859[] = {Value(!truthy(({ const Value t234863 = get(self, NM(2268), SITE(151198)); !truthy(t234863) ? t234863 : ({ Value t234861; t234861 = ({ const Value t234862 = get(self, NM(1453), SITE(151199)); if (t234862.none()) goto L234860; get(t234862, NM(1656), SITE(151200)); }); L234860: t234861; }); })))}; invoke(t234858, NM(2310), SITE(151201), t234859, uint32_t(1)); }); });
{ Finally fin_234864([&] {
(void)({ const Value t234865 = get(self, NM(64), SITE(151202)); invoke(t234865, NM(65), SITE(151203), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t234866 = self; ({ const Value t234867[] = {t_92471}; invoke(t234866, NM(237), SITE(151204), t234867, uint32_t(1)); }); });
}
}
return undefined;
}
// function 142487
Value w16402(const Call& c) { (void)c;   const Value x_92473 = c.fn->held_()[0];  Value s2_92560 = c[0]; Value q2_92561 = c[1]; 
return add(add(s2_92560, f16401(q2_92561, x_92473)), Value(9.0));
}
// function 142488
Value w16403(const Call& c) { (void)c;   const Value x_92473 = c.fn->held_()[0];  Value q2_92562 = c[0]; 
return ({ double t235123 = (truthy(element(q2_92562, 3.0)) ? 16.0 : 0.0); add(Value(t235123), get(({ const Value t235121 = x_92473; ({ const Value t235122[] = {element(q2_92562, 1.0)}; invoke(t235121, NM(50), SITE(151556), t235122, uint32_t(1)); }); }), NM(51), SITE(151557))); });
}
// constructor 142622
Value w16419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_92607 = c[0]; Value may_92608 = c[1]; 
(void)({ const Value t235205 = steer2_92607; set(self, NM(2281), t235205, SITE(151607)); t235205; });
(void)({ const Value t235206 = may_92608; set(self, NM(1577), t235206, SITE(151608)); t235206; });
(void)({ const Value t235207 = TX(26); set(self, NM(499), t235207, SITE(151609)); t235207; });
(void)({ const bool t235208 = false; set(self, NM(81), Value(t235208), SITE(151610)); t235208; });
(void)({ const Value t235209 = self; invoke(t235209, NM(2905), SITE(151611), nullptr, uint32_t(0)); });
(void)({ const Value t235210 = Value(function(w16420, "", 0, {self}, 2)); set(self, NM(3629), t235210, SITE(151612)); t235210; });
(void)({ const Value t235211 = Value(function(w16421, "", 1, {self}, 2)); set(self, NM(1896), t235211, SITE(151613)); t235211; });
return self;
}
// step 142672
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_92613 = c[0]; Value now3_92614 = c[1]; 
double dt_92615 = (truthy(get(self, NM(104), SITE(151666))) ? Jmin(0.2, ((num(now3_92614) - num(get(self, NM(104), SITE(151665)))) / 1000.0)) : 0.0);
(void)({ const Value t235259 = now3_92614; set(self, NM(104), t235259, SITE(151667)); t235259; });

if (equal(get(self, NM(528), SITE(151668)), null)) {
{
(void)({ const double t235260 = f16426(raw_92613); set(self, NM(528), Value(t235260), SITE(151669)); t235260; });
(void)({ const Value t235261 = raw_92613; set(self, NM(150), t235261, SITE(151670)); t235261; });
}
}
(void)({ const Value t235262 = self; const Value t235264 = get(t235262, NM(150), SITE(151671)); const Value t235265 = add(t235264, Value(((num(raw_92613) - num(get(self, NM(150), SITE(151672)))) * (1.0 - std::exp(((-dt_92615) / 0.05)))))); set(t235262, NM(150), t235265, SITE(151673)); t235265; });
double d_92617 = ({ Value t235266 = get(self, NM(150), SITE(151674)); (num(t235266) - num(get(self, NM(528), SITE(151675)))); });
(void)({ const double t235267 = d_92617; set(self, NM(3184), Value(t235267), SITE(151676)); t235267; });
if ((std::fabs(d_92617) < G.BACK4_4294)) {
{
(void)({ const double t235268 = 0.0; set(self, NM(904), Value(t235268), SITE(151677)); t235268; });
(void)({ const double t235269 = f16426(add(get(self, NM(528), SITE(151678)), Value((d_92617 * (1.0 - std::exp(((-dt_92615) / 6.0))))))); set(self, NM(528), Value(t235269), SITE(151679)); t235269; });
}
}
if ((!truthy(get(self, NM(904), SITE(151680))) && (std::fabs(d_92617) > G.OUT3_4293))) {
{
(void)({ const double t235270 = Jsign(d_92617); set(self, NM(904), Value(t235270), SITE(151681)); t235270; });
if (truthy(({ const Value t235271 = self; invoke(t235271, NM(1577), SITE(151682), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235272 = self; ({ const Value t235273[] = {get(self, NM(904), SITE(151683))}; invoke(t235272, NM(2281), SITE(151684), t235273, uint32_t(1)); }); });
}
}
}
return undefined;
}
// constructor 142884
Value w16444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_92689 = c[0]; Value t235485 = c[1]; if (t235485.undef()) t235485 = Value(function(w16445, "get", 0, {}, 2)); Value get_92690 = t235485; 
(void)({ const Value t235486 = h4_92689; set(self, NM(167), t235486, SITE(151824)); t235486; });
(void)({ const Value t235487 = get_92690; set(self, NM(159), t235487, SITE(151825)); t235487; });
(void)({ const Value t235489 = ({ Obj* t235488 = object(1); copyInto(t235488, G.STD_4307); Value{t235488}; }); set(self, NM(41), t235489, SITE(151826)); t235489; });
(void)({ const Value t235490 = TX(1432); set(self, NM(367), t235490, SITE(151827)); t235490; });
(void)({ const double t235491 = 1.0; set(self, NM(461), Value(t235491), SITE(151828)); t235491; });
(void)({ const double t235492 = 0.06; set(self, NM(2029), Value(t235492), SITE(151829)); t235492; });
(void)({ const Value t235493 = Value(object()); set(self, NM(1181), t235493, SITE(151830)); t235493; });
(void)({ const Value t235494 = Value(object()); set(self, NM(150), t235494, SITE(151831)); t235494; });
(void)({ const Value t235495 = Value(object()); set(self, NM(438), t235495, SITE(151832)); t235495; });
(void)({ const Value t235496 = made(SHAPE(2290), {Value(true), Value(true)}); set(self, NM(3637), t235496, SITE(151833)); t235496; });
(void)({ const double t235497 = 0.0; set(self, NM(3638), Value(t235497), SITE(151834)); t235497; });
return self;
}
// name 142913
Value w16450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_92694 = c[0]; 
if (!truthy(code_92694)) {
return TX(26);
}
if (truthy(({ const Value t235520 = code_92694; ({ const Value t235521[] = {TX(25)}; invoke(t235520, NM(249), SITE(151855), t235521, uint32_t(1)); }); }))) {
return ({ const Value t235525 = ({ const Value t235523 = ({ const Value t235522[] = {code_92694}; call(G.codes_4305, undefined, t235522, uint32_t(1)); }); ({ const Value t235524[] = {Value(function(w16451, "", 1, {self}, 2))}; invoke(t235523, NM(41), SITE(151856), t235524, uint32_t(1)); }); }); ({ const Value t235526[] = {TX(13868)}; invoke(t235525, NM(42), SITE(151857), t235526, uint32_t(1)); }); });
}
if (equal(element(code_92694, 0.0), TX(562))) {
return ({ const Value t235533 = ({ Value t235530 = ({ const Value t235527 = self; invoke(t235527, NM(3644), SITE(151858), nullptr, uint32_t(0)); }); element(t235530, num(({ const Value t235528 = code_92694; ({ const Value t235529[] = {Value(1.0)}; invoke(t235528, NM(197), SITE(151859), t235529, uint32_t(1)); }); }))); }); truthy(t235533) ? t235533 : glue({TX(13869), Value((num(({ const Value t235531 = code_92694; ({ const Value t235532[] = {Value(1.0)}; invoke(t235531, NM(197), SITE(151860), t235532, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_92695 = num(element(code_92694, 1.0)); Value d_92696 = element(code_92694, 2.0);
return (truthy(element(listed({TX(13874), TX(13874), TX(13875), TX(13875)}), n3_92695)) ? glue({((n3_92695 < 2.0) ? TX(13870) : TX(13871)), TX(13872), (truthy(Jmod(n3_92695, 2.0)) ? (equal(d_92696, TX(1362)) ? TX(780) : TX(2568)) : (equal(d_92696, TX(1362)) ? TX(35) : TX(32)))}) : glue({TX(13873), Value((n3_92695 + 1.0)), d_92696}));
}
// function 142970
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value b_92725 = c[0]; 
return ({ const Value t235683 = get(b_92725, NM(3614), SITE(151997)); truthy(t235683) ? t235683 : Value(({ Value t235682 = get(b_92725, NM(475), SITE(151998)); less(t235682, Value(G.ON_4313), 1); })); });
}
// function 142977
Value w16464(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_92724 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_92728 = c[0]; Value i_92729 = c[1]; 
if ((!truthy(hit2_92724->v) && (std::fabs((num(v_92728) - num(element(get(get(self, NM(67), SITE(152005)), NM(75), SITE(152006)), i_92729)))) > 0.6))) {
(void)(hit2_92724->v = ({ Value t235688 = add(TX(1423), i_92729); add(t235688, (less(v_92728, element(get(get(self, NM(67), SITE(152007)), NM(75), SITE(152008)), i_92729), 1) ? TX(4436) : TX(1362))); }));
}
return undefined;
}
// function 142989
Value w16466(const Call& c) { (void)c;     Value i_92734 = c[0]; 
return Value(less(i_92734, Value(0.0), 3));
}
// shuffle 143821
Value w16506(const Call& c) { (void)c;     Value s2_92835 = c[0]; Value a2_92836 = c[1]; 
Value o_92837 = ({ Arr* t235941 = array(1); spread(t235941, a2_92836); Value{t235941}; });
{ double i_92838 = (num(lengthOf(o_92837, SITE(152215))) - 1.0);
for (; (i_92838 > 0.0); (i_92838 = (i_92838 - 1.0))) {
{
double j_92839 = std::floor(({ double t235943 = f4648(s2_92835); (t235943 * (i_92838 + 1.0)); }));
(void)({ const Value t235944 = listed({element(o_92837, j_92839), element(o_92837, i_92838)}); const Value t235945 = listOf(t235944); ({ const Value t235946 = element(t235945, 0.0); put(o_92837, Value(i_92838), t235946); t235946; }); ({ const Value t235947 = element(t235945, 1.0); put(o_92837, Value(j_92839), t235947); t235947; }); t235944; });
}
} }
return o_92837;
}
// expected 144147
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92951 = c[0]; Value t236127 = c[1]; if (t236127.undef()) t236127 = Value(2.0); Value dist_92952 = t236127; Value t236128 = c[2]; if (t236128.undef()) t236128 = TX(26); Value ground4_92953 = t236128; 
Value l_92954 = ({ const Value t236129[] = {car3_92951, dist_92952, ground4_92953}; call(G.lastRuns_4425, undefined, t236129, uint32_t(3)); });
if (truthy(ground4_92953)) {
return (truthy(lengthOf(l_92954, SITE(152346))) ? f16563(l_92954) : Value(({ Value t236132 = ({ const Value t236130[] = {car3_92951, dist_92952}; call(G.expected_4426, undefined, t236130, uint32_t(2)); }); (num(t236132) * num(({ const Value t236131[] = {get(car3_92951, NM(92), SITE(152345)), dist_92952, ground4_92953}; call(G.over19_4423, undefined, t236131, uint32_t(3)); }))); })));
}
if (less(lengthOf(l_92954, SITE(152347)), Value(2.0), 3)) {
return f16563(l_92954);
}
for (Walk t236133(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t236133.next();) { Value d_92960 = t236133.now();
if (!equal(d_92960, dist_92952)) {
{
Value o_92961 = ({ const Value t236134[] = {car3_92951, d_92960}; call(G.lastRuns_4425, undefined, t236134, uint32_t(2)); });
if (less(lengthOf(o_92961, SITE(152348)), Value(2.0), 3)) {
return Value((({ double t236138 = ({ Value t236136 = f16563(o_92961); (num(t236136) * num(element(get(({ Value t236135 = G.T3_4349; element(t236135, get(car3_92951, NM(92), SITE(152349))); }), NM(1811), SITE(152350)), dist_92952))); }); (t236138 / num(element(get(({ Value t236137 = G.T3_4349; element(t236137, get(car3_92951, NM(92), SITE(152351))); }), NM(1811), SITE(152352)), d_92960))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_92954, SITE(152353)))) {
return element(l_92954, 0.0);
}
double w_92956 = std::sin(({ double t236143 = ({ double t236141 = (num((equal(get(car3_92951, NM(1), SITE(152355)), TX(13893)) ? Value(7.0) : ({ const Value t236139 = get(car3_92951, NM(1), SITE(152354)); truthy(t236139) ? t236139 : Value(1.0); }))) * 12.9898); (t236141 + (num(lengthOf(({ const Value t236140[] = {car3_92951}; call(G.setting_4420, undefined, t236140, uint32_t(1)); }), SITE(152356))) * 4.1)); }); (t236143 + (num(({ const Value t236142 = get(car3_92951, NM(1848), SITE(152357)); truthy(t236142) ? t236142 : Value(1.0); })) * 31.0)); }));
return Value(({ double t236145 = f4665(car3_92951, dist_92952, undefined); (t236145 * (1.0 + ((0.01 + (0.02 * w_92956)) * (1.0 - (num(({ const Value t236144 = get(car3_92951, NM(1900), SITE(152358)); truthy(t236144) ? t236144 : Value(0.0); })) / 100.0))))); }));
}
// feelAt 144268
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93008 = c[0]; 
return ({ const Value t236233 = G.FEEL_4446; ({ const Value t236234[] = {Value(function(w16591, "", 1, {car3_93008}, 2))}; invoke(t236233, NM(3666), SITE(152414), t236234, uint32_t(1)); }); });
}
// function 145392
Value w16782(const Call& c) { (void)c;     Value x_93349 = c[0]; 
return Value(!truthy(get(x_93349, NM(1800), SITE(153314))));
}
// gapText 146204
Value w16839(const Call& c) { Globals& G = *now_; (void)c;     Value m3_93473 = c[0]; Value t_93474 = c[1]; Value e_93475 = c[2]; 
double v_93476 = (truthy(get(t_93474, NM(1907), SITE(153602))) ? (num(get(t_93474, NM(1907), SITE(153598))) / 3.6) : (truthy(get(t_93474, NM(1954), SITE(153601))) ? ({ double t237751 = (1.45 * num(({ Value t237750 = G.DISTM_4530; element(t237750, get(e_93475, NM(1320), SITE(153599))); }))); (t237751 / num(get(t_93474, NM(1954), SITE(153600)))); }) : 40.0)); double cm_93477 = Jround(((num(m3_93473) * v_93476) * 100.0));
return ((cm_93477 < 6.0) ? TX(14171) : ((cm_93477 < 100.0) ? glue({Value(cm_93477), TX(14172)}) : TX(14173)));
}
// function 146798
Value w16973(const Call& c) { (void)c;     Value x_93744 = c[0]; Value y_93745 = c[1]; 
return Value(({ Value t238935 = get(x_93744, NM(497), SITE(154849)); (num(t238935) - num(get(y_93745, NM(497), SITE(154850)))); }));
}
// f 146830
Value w16999(const Call& c) { (void)c;     Value v_93780 = c[0]; Value t239058 = c[1]; if (t239058.undef()) t239058 = Value(3.0); Value d_93781 = t239058; 
return (looseEqual(v_93780, null) ? TX(3189) : ({ const Value t239059 = v_93780; ({ const Value t239060[] = {d_93781}; invoke(t239059, NM(157), SITE(154985), t239060, uint32_t(1)); }); }));
}
// function 146881
Value w17011(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_93805 = c.fn->held_()[0];  Value l_93814 = c[0]; 
return Value(({ Value t239154 = ({ const Value t239153[] = {get(l_93814, NM(1), SITE(155110))}; call(G.landOf3_4461, undefined, t239153, uint32_t(1)); }); equal(t239154, get(get(run9_93805, NM(909), SITE(155111)), NM(63), SITE(155112))); }));
}
// function 148212
Value w17148(const Call& c) { (void)c;   const Value c2_94185 = c.fn->held_()[0];  Value p_94186 = c[0]; 
(void)({ const Value t240168 = p_94186; ({ const Value t240169[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_94185, NM(104), SITE(156289))), 2.4) < 1.8) ? TX(6646) : TX(6647)), Value(0.0)}; invoke(t240168, NM(94), SITE(156290), t240169, uint32_t(5)); }); });
double u_94187 = Jmod(num(get(c2_94185, NM(104), SITE(156291))), 21.0);
if ((u_94187 < 5.0)) {
{
(void)({ const Value t240170 = p_94186; ({ const Value t240171[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14688), Value(0.0)}; invoke(t240170, NM(108), SITE(156292), t240171, uint32_t(6)); }); });
}
}
if ((u_94187 < 9.0)) {
{ double n3_94188 = 0.0;
for (; (n3_94188 < 3.0); (n3_94188 = (n3_94188 + 1.0))) {
{
Value f3_94189 = ({ Value t240173 = get(c2_94185, NM(104), SITE(156293)); f47(t240173, 0.4, n3_94188, Value(3.0), undefined); });
(void)({ const Value t240174 = p_94186; ({ const Value t240175[] = {Value((0.14 + (0.02 * std::sin(({ double t240176 = (num(get(c2_94185, NM(104), SITE(156294))) * 2.0); (t240176 + n3_94188); }))))), Value((0.16 + (num(f3_94189) * 0.32))), Value((0.03 + (num(f3_94189) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_94189))))}; invoke(t240174, NM(288), SITE(156295), t240175, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// cat2 148749
Value w17254(const Call& c) { (void)c;     Value p_94366 = c[0]; Value t_94367 = c[1]; Value t240614 = c[2]; if (t240614.undef()) t240614 = Value(object()); Value s2_94368 = t240614; 
Value f3_94369 = TX(14744); Value d_94370 = TX(14745); double br_94371 = (std::sin((num(t_94367) * 1.7)) * 0.006); double ear_94372 = ((Jmod(num(t_94367), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_94368, NM(746), SITE(156623)))) {
{
(void)({ const Value t240615 = p_94366; ({ const Value t240616[] = {glue({TX(14746), Value((0.06 + (0.03 * std::sin((num(t_94367) * 1.6)))))}), Value(0.0), f3_94369, Value(0.035)}; invoke(t240615, NM(766), SITE(156624), t240616, uint32_t(4)); }); });
(void)({ const Value t240617 = p_94366; ({ const Value t240618[] = {TX(14747), f3_94369}; invoke(t240617, NM(766), SITE(156625), t240618, uint32_t(2)); }); });
(void)({ const Value t240619 = p_94366; ({ const Value t240620[] = {Value((-0.03)), Value(0.34), Value(function(w17255, "", 1, {t_94367, f3_94369, d_94370, Value(ear_94372)}, 2))}; invoke(t240619, NM(410), SITE(156626), t240620, uint32_t(3)); }); });
(void)({ const Value t240621 = p_94366; ({ const Value t240622[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14748), Value(0.0)}; invoke(t240621, NM(108), SITE(156627), t240622, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t240623 = p_94366; ({ const Value t240624[] = {glue({TX(14749), Value((0.2 + br_94371)), TX(3477), Value((0.25 + br_94371)), TX(14750)}), f3_94369}; invoke(t240623, NM(766), SITE(156628), t240624, uint32_t(2)); }); });
for (Walk t240625(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t240625.next();) { const Value t240626 = listOf(t240625.now()); Value a2_94374 = element(t240626, 0.0); Value b_94375 = element(t240626, 1.0);
(void)({ const Value t240627 = p_94366; ({ const Value t240628[] = {listed({listed({a2_94374, add(b_94375, Value(br_94371))}), listed({add(a2_94374, Value(0.015)), Value((num(b_94375) - 0.07))})}), d_94370, Value(0.014)}; invoke(t240627, NM(168), SITE(156629), t240628, uint32_t(3)); }); });
}
(void)({ const Value t240629 = p_94366; ({ const Value t240630[] = {glue({TX(14751), Value(((-0.02) + (truthy(get(s2_94368, NM(2109), SITE(156630))) ? (0.02 * std::sin((num(t_94367) * 9.0))) : 0.0))), TX(14752)}), Value(0.0), f3_94369, Value(0.045)}; invoke(t240629, NM(766), SITE(156631), t240630, uint32_t(4)); }); });
(void)({ const Value t240631 = p_94366; ({ const Value t240632[] = {TX(14753), Value(0.0), TX(14748), Value(0.045)}; invoke(t240631, NM(766), SITE(156632), t240632, uint32_t(4)); }); });
(void)({ const Value t240633 = p_94366; ({ const Value t240634[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_94368, NM(616), SITE(156633))) ? 0.07 : 0.0))), Value(function(w17256, "", 1, {t_94367, f3_94369, d_94370, s2_94368, Value(ear_94372)}, 2))}; invoke(t240633, NM(410), SITE(156634), t240634, uint32_t(3)); }); });
return undefined;
}
// function 149481
Value w17341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94630 = c[0]; 
return ({ const Value t241197[] = {p2_94630, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t241197, uint32_t(2)); });
}
// HALF 149620
Value w17392(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4732);
}
// function 151071
Value w17578(const Call& c) { (void)c;   const Value x_95102 = c.fn->held_()[0];  Value p_95106 = c[0]; 
return ({ const Value t242617 = p_95106; ({ const Value t242618[] = {Value((num(x_95102) - 0.56)), Value(0.0), Value(function(w17579, "", 1, {}, 2))}; invoke(t242617, NM(410), SITE(158130), t242618, uint32_t(3)); }); });
}
// key 151549
Value w17660(const Call& c) { (void)c;      
return TX(15070);
}
// function 153149
Value w17772(const Call& c) { (void)c;     Value l_95626 = c[0]; 
return listed({element(l_95626, 0.0), l_95626});
}
// function 153192
Value w17780(const Call& c) { (void)c;     Value c2_95639 = c[0]; 
const Value t243857 = c2_95639; needObject(t243857); Value P14_95640 = get(t243857, NM(614), SITE(158871)); Value a2_95641 = add(get(P14_95640, NM(108), SITE(158872)), Value(1.34)); double hole3_95642 = (num(get(P14_95640, NM(168), SITE(158873))) - 1.72); double z_95643 = 5.5;

return made(SHAPE(2455), {Value(13.0), Value(array()), Value(array()), Value(function(w17782, "view", 1, {P14_95640, Value(hole3_95642), a2_95641}, 2)), Value(function(w17783, "at", 1, {Value(hole3_95642), a2_95641}, 0))});
}
// at 153235
Value w17792(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95666 = c.fn->held_()[0]; const double hit2_95668 = num(c.fn->held_()[1]);  Value t_95669 = c[0]; 
Value m3_95670 = ({ const Value t243946 = w_95666; ({ const Value t243947[] = {t_95669}; invoke(t243946, NM(6), SITE(158938), t243947, uint32_t(1)); }); });
if (equal(get(m3_95670, NM(95), SITE(158939)), TX(15127))) {
(void)({ const Value t243949 = made(SHAPE(79), {listed({Value((0.32 - (0.24 * num((less(t_95669, Value(hit2_95668), 0) ? Value(Jmin(1.0, ((hit2_95668 - num(t_95669)) / 0.1))) : ({ const Value t243948[] = {Value(((num(t_95669) - hit2_95668) / 0.25))}; call(G.clamp41_4854, undefined, t243948, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_95669, Value(hit2_95668), 0) ? Jmin(1.0, ((hit2_95668 - num(t_95669)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_95670, NM(614), t243949, SITE(158940)); t243949; });
}
return made(SHAPE(2428), {m3_95670, made(SHAPE(2459), {Value((less(t_95669, Value(hit2_95668), 0) ? 0.08 : 1.0)), Value((less(t_95669, Value((hit2_95668 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_95669) - hit2_95668) - 0.4)))))})});
}
// function 153302
Value w17815(const Call& c) { (void)c;   const double x_95733 = num(c.fn->held_()[0]); const Value r_95722 = c.fn->held_()[1]; const Value G15_95721 = c.fn->held_()[2]; const Value a2_95723 = c.fn->held_()[3]; const Value c2_95719 = c.fn->held_()[4];  Value p_95735 = c[0]; 
(void)({ const Value t244076 = p_95735; ({ const Value t244077[] = {Value(x_95733), Value(0.0), Value(function(w17816, "", 1, {}, 2))}; invoke(t244076, NM(410), SITE(159049), t244077, uint32_t(3)); }); });
(void)({ const Value t244078 = p_95735; ({ const Value t244079[] = {Value(x_95733), r_95722, Value(function(w17817, "", 1, {G15_95721, Value(x_95733), a2_95723, r_95722, c2_95719}, 2))}; invoke(t244078, NM(410), SITE(159050), t244079, uint32_t(3)); }); });
return undefined;
}
// function 153728
Value w17926(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95995 = c.fn->held_()[0];  Value k_95998 = c[0]; 
return ({ const Value t244760 = ({ const Value t244758 = self; ({ const Value t244759[] = {k_95998}; invoke(t244758, NM(10), SITE(159611), t244759, uint32_t(1)); }); }); !truthy(t244760) ? t244760 : Value(!equal(k_95998, element(get(self, NM(1252), SITE(159612)), id_95995))); });
}
// rng7 155837
Value w18250(const Call& c) { (void)c;     Box* s2_96877 = box(c[0]); 
return Value(function(w18251, "", 0, {Value(reinterpret_cast<uint64_t>(s2_96877), 0)}, 2));
}
// function 156230
Value w18302(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_97157 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97158 = c[0]; 
Value A3_97159 = ({ Value t248149 = G.ART_1167; element(t248149, get(q2_97158, NM(92), SITE(162538))); }); double x_97160 = ({ Value t248150 = a2_97157->v; (num(t248150) - num(get(A3_97159, NM(514), SITE(162539)))); }); Value m3_97161 = ({ Value t248151 = a2_97157->v; add(t248151, Value((num(lengthOf(A3_97159, SITE(162540))) / 2.0))); });
(void)(a2_97157->v = ({ Value t248152 = a2_97157->v; add(t248152, add(lengthOf(A3_97159, SITE(162541)), Value(1.05))); }));
return ({ Obj* t248153 = object(4); copyInto(t248153, q2_97158); t248153->put(NM(0), Value(x_97160)); t248153->put(NM(200), m3_97161); t248153->put(NM(1369), A3_97159); Value{t248153}; });
}
// tone3 156322
Value f18322(Value q2_97232, Value G15_97218) { 
return glue({TX(2366), ({ const Value t248367 = q2_97232; ({ const Value t248368[] = {Value(function(w18323, "", 2, {G15_97218}, 2))}; invoke(t248367, NM(41), SITE(162671), t248368, uint32_t(1)); }); }), TX(76)});
}
// plant 157197
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249623 = self; needObject(t249623); Value x_97627 = get(t249623, NM(0), SITE(163812)); Value L2_97628 = get(t249623, NM(154), SITE(163813)); Value T4_97629 = get(t249623, NM(809), SITE(163814)); Value P14_97630 = get(L2_97628, NM(2523), SITE(163815)); Value r_97631 = get(L2_97628, NM(398), SITE(163816)); Value p_97632 = ({ const Value t249624[] = {x_97627, r_97631}; construct(G.Pen5_5021, t249624, uint32_t(2)); });
(void)({ const Value t249625 = p_97632; ({ const Value t249626[] = {Value(({ Value t249629 = ({ Value t249627 = get(P14_97630, NM(0), SITE(163817)); add(t249627, get(P14_97630, NM(30), SITE(163818))); }); (num(t249629) - (num(r_97631) * (({ Value t249628 = get(get(L2_97628, NM(2523), SITE(163819)), NM(30), SITE(163820)); less(t249628, Value((num(get(get(L2_97628, NM(2523), SITE(163821)), NM(167), SITE(163822))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t249631 = ({ Value t249630 = get(P14_97630, NM(33), SITE(163823)); add(t249630, get(P14_97630, NM(167), SITE(163824))); }); add(t249631, Value((num(r_97631) * 0.046))); }), Value(function(w18407, "", 1, {T4_97629}, 2))}; invoke(t249625, NM(6), SITE(163825), t249626, uint32_t(3)); }); });
return undefined;
}
// function 157338
Value w18427(const Call& c) { Globals& G = *now_; (void)c;   const Value e_97744 = c.fn->held_()[0];  Value p2_97746 = c[0]; 
return ({ const Value t249873[] = {p2_97746, made(SHAPE(2554), {Value(less(e_97744, Value(0.008), 0)), (less(e_97744, Value(0.008), 0) ? TX(15573) : TX(15308))})}; call(G.tractor_4987, undefined, t249873, uint32_t(2)); });
}
// function 158302
Value w18572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_98288 = c.fn->held_()[0]; const Value lit6_98289 = c.fn->held_()[1];  Value p2_98290 = c[0]; 
if (!truthy(b_98288)) {
(void)({ const Value t251198 = p2_98290; ({ const Value t251199[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t251198, NM(289), SITE(164887), t251199, uint32_t(4)); }); });
}
(void)({ const Value t251200[] = {p2_98290, Value(0.215), made(SHAPE(252), {Value(toStr(get(get(self, NM(766), SITE(164888)), NM(2974), SITE(164889))))})}; call(G.trophy_4947, undefined, t251200, uint32_t(3)); });
if (less(lit6_98289, Value(0.02), 1)) {
(void)({ const Value t251201 = p2_98290; ({ const Value t251202[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_98289)))}; invoke(t251201, NM(288), SITE(164890), t251202, uint32_t(5)); }); });
}
return undefined;
}
// fore 158420
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value p_98396 = c[0]; Value w_98397 = c[1]; Value h4_98398 = c[2]; Value t251348 = c[3]; if (t251348.undef()) t251348 = Value(object()); Value o_98399 = t251348; 
(void)({ const Value t251349[] = {p_98396, w_98397, h4_98398, TX(15727), TX(15728)}; call(G.night9_5114, undefined, t251349, uint32_t(5)); });
{ double i_98401 = 0.0;
for (; (i_98401 < 14.0); (i_98401 = (i_98401 + 1.0))) {
(void)({ const Value t251351 = p_98396; ({ const Value t251352[] = {Value(({ double t251354 = ((i_98401 * 0.9) - 0.2); (t251354 + (0.4 * num(({ const Value t251353[] = {Value(6.0), Value(i_98401)}; call(G.hash_29, undefined, t251353, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t251355[] = {Value(7.0), Value(i_98401)}; call(G.hash_29, undefined, t251355, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t251356[] = {Value(8.0), Value(i_98401)}; call(G.hash_29, undefined, t251356, uint32_t(2)); }))))), TX(15729), Value(0.0)}; invoke(t251351, NM(94), SITE(164944), t251352, uint32_t(5)); }); });
} }
Value a2_98400 = ({ const Value t251357 = get(o_98399, NM(337), SITE(164945)); !t251357.none() ? t251357 : Value(6.2); });
(void)({ const Value t251358 = p_98396; ({ const Value t251359[] = {a2_98400, Value(0.0), Value(((num(w_98397) - num(a2_98400)) + 0.2)), h4_98398, TX(14649), G.INK21_5095}; invoke(t251358, NM(108), SITE(164946), t251359, uint32_t(6)); }); });
(void)({ const Value t251360 = p_98396; ({ const Value t251361[] = {a2_98400, Value(0.0), Value(((num(w_98397) - num(a2_98400)) + 0.2)), Value(0.5), TX(15730), Value(0.0)}; invoke(t251360, NM(108), SITE(164947), t251361, uint32_t(6)); }); });
(void)({ const Value t251362 = p_98396; ({ const Value t251363[] = {add(a2_98400, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15731), G.INK21_5095}; invoke(t251362, NM(108), SITE(164948), t251363, uint32_t(6)); }); });
for (Walk t251364(listed({Value(0.6), Value(1.0), Value(1.4)})); t251364.next();) { Value y_98402 = t251364.now();
{
(void)({ const Value t251365 = p_98396; ({ const Value t251366[] = {add(a2_98400, Value(0.34)), y_98402, Value(2.82), Value(0.03), TX(3820), Value(0.0)}; invoke(t251365, NM(108), SITE(164949), t251366, uint32_t(6)); }); });
{ double i_98403 = 0.0;
for (; (i_98403 < 17.0); (i_98403 = (i_98403 + 1.0))) {
(void)({ const Value t251368 = p_98396; ({ const Value t251369[] = {({ Value t251370 = add(a2_98400, Value(0.38)); add(t251370, Value((i_98403 * 0.163))); }), add(y_98402, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t251371[] = {Value(double(i32((num(y_98402) * 9.0)) | i32(0.0))), Value(i_98403)}; call(G.hash_29, undefined, t251371, uint32_t(2)); }))))), ({ Value t251373 = listed({TX(15732), TX(15733), TX(14993), TX(15734), TX(3600), TX(15735)}); element(t251373, double(i32((num(({ const Value t251372[] = {Value(i_98403), Value(double(i32((num(y_98402) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t251372, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t251368, NM(108), SITE(164950), t251369, uint32_t(6)); }); });
} }
}
}
for (Walk t251374(listed({Value(1.0), Value(2.0)})); t251374.next();) { Value b_98404 = t251374.now();
(void)({ const Value t251375 = p_98396; ({ const Value t251376[] = {add(add(a2_98400, Value(0.3)), b_98404), Value(0.55), Value(0.05), Value(1.5), TX(15736), Value(0.0)}; invoke(t251375, NM(108), SITE(164951), t251376, uint32_t(6)); }); });
}
(void)({ const Value t251377 = p_98396; ({ const Value t251378[] = {add(a2_98400, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15737), G.INK21_5095}; invoke(t251377, NM(108), SITE(164952), t251378, uint32_t(6)); }); });
(void)({ const Value t251379 = p_98396; ({ const Value t251380[] = {add(a2_98400, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15738), Value(0.0)}; invoke(t251379, NM(108), SITE(164953), t251380, uint32_t(6)); }); });
(void)({ const Value t251381 = p_98396; ({ const Value t251382[] = {add(a2_98400, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15739), Value(0.0)}; invoke(t251381, NM(108), SITE(164954), t251382, uint32_t(6)); }); });
(void)({ const Value t251383 = p_98396; ({ const Value t251384[] = {TX(7272), add(a2_98400, Value(3.92)), Value(1.6), Value(0.16), TX(15308)}; invoke(t251383, NM(104), SITE(164955), t251384, uint32_t(5)); }); });
(void)({ const Value t251385[] = {p_98396, w_98397, TX(15740)}; call(G.tarmac2_5116, undefined, t251385, uint32_t(3)); });
for (Walk t251386(({ const Value t251387 = get(o_98399, NM(860), SITE(164956)); truthy(t251387) ? t251387 : listed({Value(2.05), Value(5.9)}); })); t251386.next();) { Value b_98405 = t251386.now();
{
(void)({ const Value t251388 = p_98396; ({ const Value t251389[] = {Value((num(b_98405) - 0.1)), Value((G.BACK5_5099 - 0.04)), Value(0.2), h4_98398, ({ const Value t251390 = p_98396; ({ const Value t251391[] = {Value((num(b_98405) - 0.1)), Value(0.0), add(b_98405, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15741)}), listed({Value(0.4), TX(15742)}), listed({Value(1.0), TX(15743)})}; invoke(t251390, NM(201), SITE(164957), t251391, uint32_t(7)); }); }), G.INK21_5095}; invoke(t251388, NM(108), SITE(164958), t251389, uint32_t(6)); }); });
(void)({ const Value t251392 = p_98396; ({ const Value t251393[] = {Value((num(b_98405) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15308), Value(0.0)}; invoke(t251392, NM(108), SITE(164959), t251393, uint32_t(6)); }); });
}
}
for (Walk t251394(({ const Value t251396 = get(o_98399, NM(857), SITE(164960)); truthy(t251396) ? t251396 : listed({listed({Value(3.0), Value(3.3)})}); })); t251394.next();) { const Value t251395 = listOf(t251394.now()); Value n3_98406 = element(t251395, 0.0); Value b_98407 = element(t251395, 1.0);
(void)({ const Value t251397[] = {p_98396, b_98407, n3_98406}; call(G.pumpAt_5118, undefined, t251397, uint32_t(3)); });
}
return undefined;
}
// count 159783
Value w18822(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_98998 = c.fn->held_()[0];  Value v_99004 = c[0]; 
Value b_99005 = ({ const Value t253108 = el2_98998; ({ const Value t253109[] = {TX(15993)}; invoke(t253108, NM(2264), SITE(165764), t253109, uint32_t(1)); }); });
if (truthy(b_99005)) {
{
(void)({ const Value t253111 = ({ const Value t253110[] = {v_99004}; call(G.___5141, undefined, t253110, uint32_t(1)); }); set(b_99005, NM(2205), t253111, SITE(165765)); t253111; });
(void)({ const Value t253112 = get(b_99005, NM(43), SITE(165766)); ({ const Value t253113[] = {TX(15994), Value(less(v_99004, Value(0.0), 0))}; invoke(t253112, NM(44), SITE(165767), t253113, uint32_t(2)); }); });
}
}
return undefined;
}
// click 159921
Value w18842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99035 = c[0]; 
Value b_99036 = ({ const Value t253296 = get(e_99035, NM(3357), SITE(165952)); ({ const Value t253297[] = {TX(13390)}; invoke(t253296, NM(3358), SITE(165953), t253297, uint32_t(1)); }); });
if (truthy(({ const Value t253301 = ({ const bool t253298 = !truthy(b_99036); t253298 ? Value(t253298) : get(b_99036, NM(2285), SITE(165954)); }); truthy(t253301) ? t253301 : Value(!truthy(({ const Value t253299 = get(self, NM(298), SITE(165955)); ({ const Value t253300[] = {b_99036}; invoke(t253299, NM(2240), SITE(165956), t253300, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_99037 = get(b_99036, NM(2256), SITE(165957));
if (!looseEqual(get(d_99037, NM(764), SITE(165958)), null)) {
{
if (!truthy(get(e_99035, NM(1068), SITE(165959)))) {
{
(void)({ Value t253303; t253303 = ({ const Value t253304 = get(G.Runs_4566, NM(919), SITE(165960)); if (t253304.none()) goto L253302; ({ const Value t253305[] = {Value(num(get(d_99037, NM(764), SITE(165961))))}; invoke(t253304, NM(2527), SITE(165962), t253305, uint32_t(1)); }); }); L253302: t253303; });
(void)({ const Value t253306[] = {Value(function(w18843, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1011), SITE(165963)), undefined, t253306, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_99037, NM(3828), SITE(165964)), null)) {
{
if (!truthy(get(e_99035, NM(1068), SITE(165965)))) {
{
(void)({ Value t253308; t253308 = ({ const Value t253309 = get(self, NM(3339), SITE(165966)); const Value t253310 = get(t253309, NM(3828), SITE(165967)); if (t253310.none()) goto L253307; ({ const Value t253311[] = {Value(true)}; call(t253310, t253309, t253311, uint32_t(1)); }); }); L253307: t253308; });
(void)({ const Value t253312[] = {Value(function(w18844, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1011), SITE(165968)), undefined, t253312, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_99036, get(get(self, NM(65), SITE(165969)), NM(212), SITE(165970)))) {
return ({ ({ const Value t253313 = get(self, NM(65), SITE(165971)); invoke(t253313, NM(1617), SITE(165972), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_99036, get(get(self, NM(919), SITE(165973)), NM(212), SITE(165974)))) {
return ({ ({ const Value t253314 = get(self, NM(919), SITE(165975)); invoke(t253314, NM(1617), SITE(165976), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_99036, get(get(self, NM(3823), SITE(165977)), NM(212), SITE(165978)))) {
{
if (truthy(({ const Value t253316 = ({ const Value t253315 = get(self, NM(3823), SITE(165979)); invoke(t253315, NM(1617), SITE(165980), nullptr, uint32_t(0)); }); truthy(t253316) ? t253316 : Value(!truthy(get(d_99037, NM(898), SITE(165981)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_99037, NM(398), SITE(165982)), null)) {
{
(void)({ const Value t253317 = get(self, NM(337), SITE(165983)); ({ const Value t253318[] = {get(d_99037, NM(398), SITE(165984))}; invoke(t253317, NM(911), SITE(165985), t253318, uint32_t(1)); }); });
return ({ const Value t253319 = self; ({ const Value t253320[] = {Value(true)}; invoke(t253319, NM(279), SITE(165986), t253320, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(489), SITE(165987)), null)) {
{
(void)({ const Value t253321 = self; invoke(t253321, NM(2006), SITE(165988), nullptr, uint32_t(0)); });
Value f3_99038 = (equal(get(d_99037, NM(489), SITE(165993)), TX(72)) ? ({ const Value t253322[] = {get(self, NM(64), SITE(165989)), element(get(self, NM(6), SITE(165990)), 1.0)}; call(G.walkRound_4963, undefined, t253322, uint32_t(2)); }) : ({ Value t253323 = get(self, NM(3831), SITE(165991)); element(t253323, num(get(d_99037, NM(489), SITE(165992)))); }));
if (truthy(({ const bool t253324 = equal(get(d_99037, NM(489), SITE(165994)), TX(72)); !t253324 ? Value(t253324) : f3_99038; }))) {
{
Value l_99039 = ({ const Value t253325 = get(get(self, NM(64), SITE(165995)), NM(1691), SITE(165996)); ({ const Value t253326[] = {Value(function(w18845, "", 1, {self}, 2))}; invoke(t253325, NM(332), SITE(165997), t253326, uint32_t(1)); }); });
if (truthy(l_99039)) {
{
(void)({ const Value t253331 = ({ const Value t253329 = ({ const Value t253327 = global(NM(2), SITE(165998)); ({ const Value t253328[] = {get(get(f3_99038, NM(766), SITE(165999)), NM(200), SITE(166000))}; invoke(t253327, NM(421), SITE(166001), t253328, uint32_t(1)); }); }); ({ const Value t253330[] = {Value(function(w18846, "", 1, {f3_99038}, 2))}; invoke(t253329, NM(4), SITE(166002), t253330, uint32_t(1)); }); }); set(l_99039, NM(3372), t253331, SITE(166003)); t253331; });
(void)({ const Value t253332 = self; invoke(t253332, NM(54), SITE(166004), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_99038)) {
(void)({ const Value t253333 = get(self, NM(489), SITE(166005)); ({ const Value t253334[] = {f3_99038, Value(function(w18847, "", 0, {self}, 2))}; invoke(t253333, NM(350), SITE(166006), t253334, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_99037, NM(898), SITE(166007)), null)) {
{
(void)({ const Value t253335 = e_99035; invoke(t253335, NM(3380), SITE(166008), nullptr, uint32_t(0)); });
return ({ const Value t253336 = self; ({ Arr* t253337 = array(1); spread(t253337, ({ const Value t253338 = global(NM(2348), SITE(166009)); ({ const Value t253339[] = {get(d_99037, NM(898), SITE(166010))}; invoke(t253338, NM(3349), SITE(166011), t253339, uint32_t(1)); }); })); const Value t253337r = invoke(t253336, NM(3826), SITE(166012), t253337->a, uint32_t(t253337->n)); keep(t253337); t253337r; }); });
}
}
if (!looseEqual(get(d_99037, NM(1776), SITE(166013)), null)) {
{
(void)({ Value t253342 = get(self, NM(1776), SITE(166016)); Value t253343 = get(d_99037, NM(1776), SITE(166017)); ({ const bool t253341 = !truthy(({ Value t253340 = get(self, NM(1776), SITE(166014)); element(t253340, get(d_99037, NM(1776), SITE(166015))); })); put(t253342, t253343, Value(t253341)); t253341; }); });
return ({ const Value t253344 = self; ({ const Value t253345[] = {Value(true)}; invoke(t253344, NM(279), SITE(166018), t253345, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(1956), SITE(166019)), null)) {
{
(void)({ const double t253347 = (Jround((num(({ Value t253346 = get(self, NM(1956), SITE(166020)); add(t253346, Value(num(get(d_99037, NM(1956), SITE(166021))))); })) * 100.0)) / 100.0); set(self, NM(1956), Value(t253347), SITE(166022)); t253347; });
return ({ const Value t253348 = self; ({ const Value t253349[] = {Value(true)}; invoke(t253348, NM(279), SITE(166023), t253349, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(162), SITE(166024)), null)) {
{
(void)({ const double t253350 = num(get(d_99037, NM(162), SITE(166025))); set(self, NM(1956), Value(t253350), SITE(166026)); t253350; });
return ({ const Value t253351 = self; ({ const Value t253352[] = {Value(true)}; invoke(t253351, NM(279), SITE(166027), t253352, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(1254), SITE(166028)), null)) {
{
if (!equal(get(self, NM(273), SITE(166029)), TX(4567))) {
{
(void)({ const Value t253353 = TX(4567); set(self, NM(273), t253353, SITE(166030)); t253353; });
return ({ const Value t253354 = self; ({ const Value t253355[] = {Value(true)}; invoke(t253354, NM(279), SITE(166031), t253355, uint32_t(1)); }); });
}
}
(void)({ Value t253357; t253357 = ({ const Value t253358 = get(self, NM(3339), SITE(166032)); const Value t253359 = get(t253358, NM(3832), SITE(166033)); if (t253359.none()) goto L253356; call(t253359, t253358, nullptr, uint32_t(0)); }); L253356: t253357; });
return ({ const Value t253360 = self; invoke(t253360, NM(350), SITE(166034), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_99037, NM(1896), SITE(166035)), null)) {
{
(void)({ const double t253361 = num(get(d_99037, NM(1896), SITE(166036))); set(self, NM(81), Value(t253361), SITE(166037)); t253361; });
Value l_99042 = ({ const Value t253362 = get(get(self, NM(64), SITE(166038)), NM(1691), SITE(166039)); ({ const Value t253363[] = {Value(function(w18848, "", 1, {self}, 2))}; invoke(t253362, NM(332), SITE(166040), t253363, uint32_t(1)); }); });
if (truthy(l_99042)) {
{
(void)({ const Value t253365 = ({ const Value t253364[] = {get(self, NM(64), SITE(166041)), TX(14536), get(l_99042, NM(1), SITE(166042))}; call(G.act2_6267, undefined, t253364, uint32_t(3)); }); set(self, NM(64), t253365, SITE(166043)); t253365; });
(void)({ const Value t253366 = self; invoke(t253366, NM(54), SITE(166044), nullptr, uint32_t(0)); });
}
}
Value own8_99043 = (truthy(l_99042) ? null : ({ const Value t253367 = get(get(self, NM(64), SITE(166045)), NM(1375), SITE(166046)); ({ const Value t253368[] = {Value(function(w18849, "", 1, {self}, 2))}; invoke(t253367, NM(332), SITE(166047), t253368, uint32_t(1)); }); }));
(void)({ Value t253370; t253370 = ({ const Value t253371 = get(self, NM(3339), SITE(166048)); const Value t253372 = get(t253371, NM(1896), SITE(166049)); if (t253372.none()) goto L253369; ({ const Value t253373[] = {({ Value t253375 = get(self, NM(64), SITE(166050)); f4782(t253375, ({ const Value t253374 = own8_99043; truthy(t253374) ? t253374 : get(l_99042, NM(910), SITE(166051)); })); }), (truthy(({ Value t253377; t253377 = ({ const Value t253378 = own8_99043; if (t253378.none()) goto L253376; get(t253378, NM(1855), SITE(166052)); }); L253376: t253377; })) ? Value(function(w18850, "", 0, {own8_99043, self}, 2)) : null)}; call(t253372, t253371, t253373, uint32_t(2)); }); }); L253369: t253370; });
return ({ const Value t253379 = self; ({ const Value t253380[] = {Value(true)}; invoke(t253379, NM(279), SITE(166053), t253380, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(208), SITE(166054)), null)) {
{
(void)({ Value t253382; t253382 = ({ const Value t253383 = get(self, NM(3339), SITE(166055)); const Value t253384 = get(t253383, NM(208), SITE(166056)); if (t253384.none()) goto L253381; ({ const Value t253385[] = {Value(num(get(d_99037, NM(208), SITE(166057))))}; call(t253384, t253383, t253385, uint32_t(1)); }); }); L253381: t253382; });
return ({ const Value t253386 = self; ({ const Value t253387[] = {Value(true)}; invoke(t253386, NM(279), SITE(166058), t253387, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(2191), SITE(166059)), null)) {
return ({ const Value t253388 = self; invoke(t253388, NM(2191), SITE(166060), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_99037, NM(1471), SITE(166061)), null)) {
{
Value a2_99046 = listed({TX(2152)});
if (truthy(get(self, NM(1956), SITE(166062)))) {
(void)({ const Value t253389 = a2_99046; ({ const Value t253390[] = {get(self, NM(1956), SITE(166063))}; invoke(t253389, NM(5), SITE(166064), t253390, uint32_t(1)); }); });
}
return ({ const Value t253391 = self; ({ const Value t253392[] = {a2_99046}; invoke(t253391, NM(902), SITE(166065), t253392, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99037, NM(97), SITE(166066)), null)) {
{
Value c2_99047 = ({ Value t253393 = get(self, NM(73), SITE(166067)); element(t253393, num(get(d_99037, NM(97), SITE(166068)))); });
if (!truthy(c2_99047)) {
return undefined;
}
if (truthy(get(c2_99047, NM(484), SITE(166069)))) {
return ({ const Value t253394 = self; ({ Arr* t253395 = array(1); spread(t253395, get(c2_99047, NM(484), SITE(166070))); const Value t253395r = invoke(t253394, NM(3826), SITE(166071), t253395->a, uint32_t(t253395->n)); keep(t253395); t253395r; }); });
}
if (!looseEqual(get(c2_99047, NM(391), SITE(166072)), null)) {
return ({ const Value t253396 = self; ({ const Value t253397[] = {c2_99047}; invoke(t253396, NM(904), SITE(166073), t253397, uint32_t(1)); }); });
}
Value key7_99048 = ({ const Value t253398 = global(NM(2348), SITE(166074)); ({ const Value t253399[] = {get(c2_99047, NM(902), SITE(166075))}; invoke(t253398, NM(2349), SITE(166076), t253399, uint32_t(1)); }); });
if (truthy(({ const Value t253401 = ({ Value t253400 = G.SURE_5144; element(t253400, element(get(c2_99047, NM(902), SITE(166077)), 0.0)); }); !truthy(t253401) ? t253401 : Value(!equal(get(self, NM(273), SITE(166078)), key7_99048)); }))) {
{
(void)({ const Value t253402 = key7_99048; set(self, NM(273), t253402, SITE(166079)); t253402; });
return ({ const Value t253403 = self; ({ const Value t253404[] = {Value(true)}; invoke(t253403, NM(279), SITE(166080), t253404, uint32_t(1)); }); });
}
}
return ({ const Value t253405 = self; ({ const Value t253406[] = {get(c2_99047, NM(902), SITE(166081))}; invoke(t253405, NM(902), SITE(166082), t253406, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160297
Value w18954(const Call& c) { (void)c;     Value l_99285 = c[0]; Value k_99286 = c[1]; 
return glue({TX(4432), add(k_99286, Value(1.0)), TX(4435), (equal(get(l_99285, NM(1000), SITE(166920)), TX(3115)) ? TX(14311) : TX(16183)), (truthy(get(l_99285, NM(1956), SITE(166923))) ? glue({TX(16184), ({ const Value t254176 = get(l_99285, NM(1956), SITE(166921)); ({ const Value t254177[] = {Value(2.0)}; invoke(t254176, NM(157), SITE(166922), t254177, uint32_t(1)); }); })}) : TX(26)), (less(get(l_99285, NM(1449), SITE(166924)), Value(0.0), 0) ? TX(16185) : TX(26)), TX(4435), (looseEqual(get(l_99285, NM(1954), SITE(166927)), null) ? TX(3189) : ({ const Value t254178 = get(l_99285, NM(1954), SITE(166925)); ({ const Value t254179[] = {Value(3.0)}; invoke(t254178, NM(157), SITE(166926), t254179, uint32_t(1)); }); })), TX(4438)});
}
// cycBox 161486
Value w19116(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(1000), SITE(167826)), TX(15)) ? f5686(TX(242), Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5175, NM(2217), SITE(167822)), NM(212), SITE(167823)), Value(0.0)) && less(get(get(G.S36_5175, NM(2217), SITE(167824)), NM(1355), SITE(167825)), Value(2.0), 0)) ? f5686(TX(1432), add(get(get(G.S36_5175, NM(2217), SITE(167818)), NM(1355), SITE(167819)), Value(1.0))) : ({ ({ const bool t255124 = equal(get(get(G.S36_5175, NM(2217), SITE(167820)), NM(212), SITE(167821)), Value(2.0)); !t255124 ? Value(t255124) : f5686(TX(1432), Value(0.0)); }); (({ const Value t255125[] = {TX(242), Value(3.0)}; call(G.flip3_5290, undefined, t255125, uint32_t(2)); })); })));
}
// function 161587
Value w19125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255153 = get(G.S36_5175, NM(910), SITE(167854)); !truthy(t255153) ? t255153 : f5689(); });
}
// display 161766
Value w19202(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255600[] = {made(SHAPE(2636), {({ Obj* t255601 = object(1); copyInto(t255601, G.DISPLAY_5172); Value{t255601}; }), ({ Obj* t255602 = object(2); copyInto(t255602, get(G.S36_5175, NM(2254), SITE(168278))); copyInto(t255602, ({ const Value t255603[] = {G.CONTROLS_5173, G.TOUCH_5338}; call(G.only_5339, undefined, t255603, uint32_t(2)); })); Value{t255602}; })})}; call(G.put4_5335, undefined, t255600, uint32_t(1)); });
(void)f5689();
return undefined;
}
// function 161843
Value w19231(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_99615 = c.fn->held_()[0]; const Value code_99614 = c.fn->held_()[1];  Value a2_99617 = c[0]; 
return ({ const bool t255909 = !equal(a2_99617, G.asking_5319); !t255909 ? Value(t255909) : ({ const Value t255907 = ({ const Value t255906[] = {element(m3_99615, a2_99617)}; call(G.codes_4305, undefined, t255906, uint32_t(1)); }); ({ const Value t255908[] = {code_99614}; invoke(t255907, NM(249), SITE(168536), t255908, uint32_t(1)); }); }); });
}
// function 162281
Value w19294(const Call& c) { Globals& G = *now_; (void)c;     Value e_99668 = c[0]; 
Value k_99669 = get(e_99668, NM(1239), SITE(168698));
if ((!truthy(({ const Value t256071 = G.held5_5356; ({ const Value t256072[] = {k_99669}; invoke(t256071, NM(476), SITE(168699), t256072, uint32_t(1)); }); })) || !truthy(get(G.S36_5175, NM(2230), SITE(168700))))) {
return undefined;
}
if ((equal(k_99669, TX(16722)) || equal(k_99669, TX(16718)))) {
(void)({ const Value t256073[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256073, uint32_t(1)); });
}
if ((equal(k_99669, TX(16723)) || equal(k_99669, TX(16719)))) {
(void)({ const Value t256074[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256074, uint32_t(1)); });
}
if ((equal(k_99669, TX(16724)) || equal(k_99669, TX(16721)))) {
(void)call(G.upUp_5229, undefined, nullptr, uint32_t(0));
}
if (equal(k_99669, TX(16740))) {
(void)({ const Value t256075[] = {Value(false)}; call(G.crank6_5267, undefined, t256075, uint32_t(1)); });
}
if (equal(k_99669, TX(16728))) {
(void)call(G.handUp_5239, undefined, nullptr, uint32_t(0));
}
if (equal(k_99669, TX(16729))) {
(void)({ const Value t256076[] = {Value(false)}; call(G.horn2_5244, undefined, t256076, uint32_t(1)); });
}
if (equal(k_99669, TX(16730))) {
(void)f5703();
}
if (equal(k_99669, TX(16731))) {
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
if (equal(k_99669, TX(16653))) {
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
}
if (equal(k_99669, TX(16726))) {
{
(void)({ const double t256077 = 0.0; set(G.S36_5175, NM(1845), Value(t256077), SITE(168701)); t256077; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lit 162352
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value l_99686 = c[0]; 
if (equal(G.sheet8_5305, TX(16331))) {
(void)({ const Value t256151 = ({ const Value t256149 = G.shEl_5307; ({ const Value t256150[] = {TX(16752)}; invoke(t256149, NM(2267), SITE(168746), t256150, uint32_t(1)); }); }); ({ const Value t256152[] = {Value(function(w19315, "", 1, {l_99686}, 2))}; invoke(t256151, NM(12), SITE(168747), t256152, uint32_t(1)); }); });
}
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)w14, "roadshape.js:74 function"},
{(const void*)f39, "townfolk.js:61 strider"},
{(const void*)f43, "townfolk.js:63 leg3"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)w181, "germanchurches.js:49 function"},
{(const void*)w237, "germanyland.js:82 function"},
{(const void*)w273, "road.js:66 trend"},
{(const void*)w543, "figure.js:195 rake"},
{(const void*)w583, "figure.js:198 trumpet"},
{(const void*)w625, "fauna.js:182 function"},
{(const void*)f739, "stationroom.js:83 empty"},
{(const void*)w748, "stationroom.js:98 function"},
{(const void*)f761, "roadstop.js:27 lanes"},
{(const void*)f789, "roadstop.js:72 price"}, {(const void*)w789, "roadstop.js:72 price"},
{(const void*)w812, "restplace.js:38 function"},
{(const void*)w825, "restplace.js:46 function"},
{(const void*)g978, "stationlocal.js:124 function"}, {(const void*)w978, "stationlocal.js:124 function"},
{(const void*)w1118, "stationwild.js:39 function"},
{(const void*)w1124, "stationwild.js:42 function"},
{(const void*)g1200, "stationrest.js:35 toilet"}, {(const void*)w1200, "stationrest.js:35 toilet"},
{(const void*)g1207, "stationrest.js:47 function"}, {(const void*)w1207, "stationrest.js:47 function"},
{(const void*)w1214, "stationrest.js:51 function"},
{(const void*)w1235, "stationrest.js:58 function"},
{(const void*)w1262, "stationrest.js:71 function"},
{(const void*)w1423, "stationway.js:28 function"},
{(const void*)f1426, "stationway.js:30 side7"},
{(const void*)f1448, "roadsky.js:54 col"}, {(const void*)w1448, "roadsky.js:54 col"},
{(const void*)w1572, "carart.js:1296 function"},
{(const void*)f1666, "skylight.js:9 above"},
{(const void*)f1812, "roadpaint.js:46 e1"}, {(const void*)w1812, "roadpaint.js:46 e1"},
{(const void*)f1833, "roadpaint.js:64 max13"},
{(const void*)w1835, "roadpaint.js:66 function"},
{(const void*)w1874, "roadpaint.js:93 function"},
{(const void*)f1882, "roadpaint.js:113 laneSign"},
{(const void*)f1886, "light.js:64 tab"},
{(const void*)f1909, "lightview.js:8 mistOf"},
{(const void*)f1915, "lightview.js:30 glint"},
{(const void*)f2033, "roadview.js:471 lives"}, {(const void*)w2033, "roadview.js:471 lives"},
{(const void*)f2048, "roadview.js:497 dim10"}, {(const void*)w2048, "roadview.js:497 dim10"},
{(const void*)f2054, "roadview.js:506 blinkOn"}, {(const void*)w2054, "roadview.js:506 blinkOn"},
{(const void*)w2086, "roadview.js:587 function"},
{(const void*)w2096, "roadview.js:597 function"},
{(const void*)f2107, "roadview.js:622 sign4"}, {(const void*)w2107, "roadview.js:622 sign4"},
{(const void*)f2112, "roadview.js:628 plate5"},
{(const void*)w2118, "roadview.js:642 function"},
{(const void*)w2123, "roadview.js:657 function"},
{(const void*)w2133, "roadview.js:662 function"},
{(const void*)f2141, "roadview.js:697 curb2"},
{(const void*)w2277, "roadview.js:769 function"},
{(const void*)f2401, "nevadaland.js:66 dumps"},
{(const void*)f2426, "nevadaland.js:127 r"}, {(const void*)w2426, "nevadaland.js:127 r"},
{(const void*)f2430, "nevadaland.js:130 podium"},
{(const void*)w2433, "nevadaland.js:136 function"},
{(const void*)w2438, "nevadaland.js:153 function"},
{(const void*)f2522, "africahouses.js:31 l"},
{(const void*)f2627, "asiaview.js:95 tower3"},
{(const void*)f2696, "asiaplaces.js:32 plume"},
{(const void*)f2740, "asiaplaces.js:129 top2"},
{(const void*)w2742, "asiaplaces.js:133 function"},
{(const void*)w2785, "africaplaces.js:104 function"},
{(const void*)f2800, "floridaview.js:65 shoals"},
{(const void*)w2806, "floridaview.js:81 function"},
{(const void*)w2913, "moonlock.js:40 function"},
{(const void*)w2940, "moontown.js:140 who"},
{(const void*)w3013, "mooncity.js:108 function"},
{(const void*)f3110, "mooncity.js:212 front6"},
{(const void*)f3144, "moonsky.js:10 bent"},
{(const void*)f3161, "moonsky.js:48 at14"},
{(const void*)f3174, "moonlockview.js:37 lockWalls"},
{(const void*)f3201, "moonlockview.js:107 folk"},
{(const void*)f3336, "japantokyo.js:55 skyline4"},
{(const void*)w3355, "japantokyo.js:100 function"},
{(const void*)f3358, "japantokyo.js:117 pencil_"}, {(const void*)w3358, "japantokyo.js:117 pencil_"},
{(const void*)w3376, "japantokyo.js:138 function"},
{(const void*)w3435, "japantokyo.js:223 function"},
{(const void*)f3511, "japansights.js:90 gasholder"}, {(const void*)w3511, "japansights.js:90 gasholder"},
{(const void*)f3648, "portal.js:54 lerp"},
{(const void*)w3843, "form3.js:114 function"},
{(const void*)f4007, "lines.js:7 X"},
{(const void*)f4032, "tokyo.js:35 far6"}, {(const void*)w4032, "tokyo.js:35 far6"},
{(const void*)w4280, "solid.js:121 function"},
{(const void*)f4479, "garage.js:4 studio"},
{(const void*)f4728, "career.js:431 sponsorOffers"}, {(const void*)w4728, "career.js:431 sponsorOffers"},
{(const void*)f4881, "shopcal.js:10 floor9"},
{(const void*)f4882, "shopcal.js:10 car3"},
{(const void*)w4889, "shopyard.js:7 function"},
{(const void*)w4976, "shopmarta.js:23 function"},
{(const void*)w5034, "shopollie.js:65 function"},
{(const void*)w5102, "shopdrive.js:32 function"},
{(const void*)f5401, "shoppaint.js:32 sheet9"}, {(const void*)w5401, "shoppaint.js:32 sheet9"},
{(const void*)w5575, "shopdeal.js:112 function"},
{(const void*)f5606, "shopbig.js:39 clock4"},
{(const void*)w6042, "dials2.js:168 max"},
{(const void*)w6055, "dials2.js:201 function"},
{(const void*)w6084, "dials2.js:280 live"},
{(const void*)w6112, "dials2.js:344 function"},
{(const void*)f6173, "dials.js:35 Y"},
{(const void*)w6199, "dials.js:81 hand"},
{(const void*)w6210, "dials.js:111 oilP"},
{(const void*)w6241, "dials.js:176 back"},
{(const void*)w6250, "dials.js:208 back"},
{(const void*)w6302, "dials.js:331 back"},
{(const void*)w6307, "dials.js:334 cell"},
{(const void*)w6499, "water.js:60 list"},
{(const void*)w6535, "germanyview.js:73 hallig"},
{(const void*)w6553, "germanyview.js:89 r"},
{(const void*)w6581, "germanchurches.js:20 draw"},
{(const void*)f6616, "germanydom.js:40 h4"},
{(const void*)w6626, "germanydom.js:51 wet"},
{(const void*)w6627, "germanydom.js:52 people"},
{(const void*)w6652, "germanydom.js:102 regions"},
{(const void*)w6756, "alpsview.js:156 cairn"},
{(const void*)w6763, "alpsview.js:163 kites"},
{(const void*)w6779, "germanysights.js:24 gasometer"},
{(const void*)w6824, "germanysights.js:112 function"},
{(const void*)w6859, "germanyland.js:7 pit"},
{(const void*)w6918, "germanyland.js:135 function"},
{(const void*)w6993, "germanylittles.js:65 cranes"},
{(const void*)w7043, "europe.js:39 species"},
{(const void*)w7227, "roadsolid.js:24 mine"},
{(const void*)w7325, "traffic.js:28 room"},
{(const void*)w7345, "traffic.js:144 free"},
{(const void*)w7379, "figure.js:27 sneeze"},
{(const void*)w7481, "figure.js:131 trundle"},
{(const void*)w7483, "figure.js:133 steady"},
{(const void*)w7578, "roadside.js:70 function"},
{(const void*)w7587, "roadside.js:87 function"},
{(const void*)g7650, "stationroom.js:45 begin"}, {(const void*)w7650, "stationroom.js:45 begin"},
{(const void*)w7691, "roadstop.js:123 park"},
{(const void*)g7740, "stationlocal.js:7 function"}, {(const void*)w7740, "stationlocal.js:7 function"},
{(const void*)g7810, "stationplays.js:76 function"}, {(const void*)w7810, "stationplays.js:76 function"},
{(const void*)w7928, "stationlife.js:73 n"},
{(const void*)w7938, "stationlife.js:91 half"},
{(const void*)g7948, "stationlife.js:104 car"}, {(const void*)w7948, "stationlife.js:104 car"},
{(const void*)w7999, "stationlife.js:161 before"},
{(const void*)w8062, "stationlife.js:226 clothes"},
{(const void*)w8139, "roadsky.js:31 constructor"},
{(const void*)w8238, "paint.js:91 paintOf2"},
{(const void*)w8321, "shopthings.js:1 Pen"},
{(const void*)w8330, "shopthings.js:1 brick"},
{(const void*)w8369, "shopthings.js:1 stand"},
{(const void*)w8475, "roadage.js:156 function"},
{(const void*)w8534, "cloudpaint.js:178 function"},
{(const void*)w8655, "wild.js:90 function"},
{(const void*)w8790, "shopthings.js:49 boxstand"},
{(const void*)w8820, "shopthings.js:105 can"},
{(const void*)w8822, "shopthings.js:106 function"},
{(const void*)w8869, "shopwrecks.js:6 hex2"},
{(const void*)w8876, "shopwrecks.js:62 hung"},
{(const void*)f8880, "shopwrecks.js:67 turn4"},
{(const void*)w8994, "stills.js:10 alive"},
{(const void*)w9017, "roadview.js:57 function"},
{(const void*)w9027, "roadview.js:90 scale"},
{(const void*)f9178, "alpsvillage.js:67 X"},
{(const void*)w9192, "alpsvillage.js:84 regions3"},
{(const void*)w9209, "alpsland.js:19 function"},
{(const void*)w9214, "alpsland.js:24 share"},
{(const void*)w9266, "alpslittles.js:4 out4"},
{(const void*)w9322, "alps.js:4 open4"},
{(const void*)w9357, "nevadaview.js:11 pen4"},
{(const void*)w9420, "nevadaview.js:202 ranch"},
{(const void*)w9429, "nevadaview.js:221 giant"},
{(const void*)w9526, "nevadaland.js:18 highland"},
{(const void*)w9585, "nevadaland.js:178 function"},
{(const void*)w9756, "nevadasights.js:139 haulroad"},
{(const void*)w9827, "nevadalittles.js:62 function"},
{(const void*)w9866, "nevadalittles.js:109 function"},
{(const void*)w9901, "nevadalittles.js:148 oldadit"},
{(const void*)w10055, "africaplants.js:32 thorn"},
{(const void*)w10057, "africaplants.js:32 marula"},
{(const void*)w10117, "africalittles.js:36 each"},
{(const void*)w10119, "africalittles.js:37 each"},
{(const void*)w10137, "africalittles.js:47 each"},
{(const void*)w10186, "africalittles.js:88 safaristop"},
{(const void*)w10326, "stalls.js:42 K_"},
{(const void*)w10329, "africamarket.js:6 buyers"},
{(const void*)w10379, "africamarket.js:44 mats"},
{(const void*)w10522, "asiaview.js:319 function"},
{(const void*)w10544, "asiaview.js:358 basketboats"},
{(const void*)w10549, "asiaview.js:365 barber"},
{(const void*)w10620, "asiaplaces.js:187 teafactory"},
{(const void*)w10644, "asiaplaces.js:208 function"},
{(const void*)w10704, "africaplaces.js:90 function"},
{(const void*)w10894, "asiabazaar.js:25 bread"},
{(const void*)f11036, "floridaview.js:138 q2"},
{(const void*)w11261, "floridaplaces.js:192 oakgate"},
{(const void*)w11355, "floridaplaces.js:282 function"},
{(const void*)w11367, "floridaplaces.js:300 S9"},
{(const void*)w11555, "moonstamp.js:78 crystal"},
{(const void*)f11576, "moontown.js:30 r"},
{(const void*)w11678, "mooncity.js:16 ground"},
{(const void*)w11750, "moonlockview.js:20 vents"},
{(const void*)w11751, "moonlockview.js:21 stage"},
{(const void*)w11807, "moonsights.js:46 watchers"},
{(const void*)w11812, "moonsights.js:56 picnic"},
{(const void*)w11821, "moonstation.js:16 vine"},
{(const void*)w11864, "dreamview.js:52 pieces"},
{(const void*)w12133, "japanplaces.js:39 function"},
{(const void*)w12198, "japanlittles.js:5 add7"},
{(const void*)w12202, "japanlittles.js:18 tint"},
{(const void*)w12229, "japanlittles.js:59 cats"},
{(const void*)f12284, "japanlittles.js:109 one7"}, {(const void*)w12284, "japanlittles.js:109 one7"},
{(const void*)w12306, "japanlittles.js:133 boars"},
{(const void*)w12376, "japan.js:30 softly2"},
{(const void*)w12380, "japan.js:39 species"},
{(const void*)w12382, "japan.js:47 species"},
{(const void*)w12461, "coarse.js:70 HOME2"},
{(const void*)w12467, "rails.js:9 constructor"},
{(const void*)f12490, "rails.js:42 arc2"},
{(const void*)w12606, "alive.js:9 function"},
{(const void*)w12620, "backs.js:8 asia"},
{(const void*)f12864, "moon.js:151 P14"},
{(const void*)w12884, "moon.js:168 function"},
{(const void*)w12941, "form3.js:11 far4"},
{(const void*)w13100, "scene.js:76 function"},
{(const void*)w13124, "scene.js:90 function"},
{(const void*)w13164, "scene.js:108 function"},
{(const void*)f13216, "scene.js:153 S37"},
{(const void*)w13259, "scene.js:214 function"},
{(const void*)w13440, "traffic.js:113 livery"},
{(const void*)w13441, "traffic.js:113 function"},
{(const void*)w13474, "traffic.js:185 lid"},
{(const void*)w13561, "traffic.js:317 nose"},
{(const void*)w13976, "street.js:5 function"},
{(const void*)w13982, "street.js:15 pane6"},
{(const void*)w14044, "icons.js:4 hull5"},
{(const void*)w14286, "hoods.js:68 draw"},
{(const void*)w14319, "ends.js:5 COLOUR"},
{(const void*)w14415, "mirror.js:16 home"},
{(const void*)w14496, "moonview.js:75 function"},
{(const void*)w14532, "sunmap.js:22 use"},
{(const void*)f14701, "clocks.js:117 a2"},
{(const void*)f14719, "clocks.js:211 half5"},
{(const void*)w14771, "room.js:10 list2"},
{(const void*)w14777, "room.js:17 constructor"},
{(const void*)w14829, "young.js:39 door"},
{(const void*)w14870, "icons.js:3 crank3"},
{(const void*)w14906, "cab.js:5 clamp14"},
{(const void*)w14972, "heat.js:8 constructor"},
{(const void*)w15086, "scene.js:395 function"},
{(const void*)w15181, "crash.js:82 at"},
{(const void*)w15272, "strip.js:81 function"},
{(const void*)w15348, "garage.js:57 function"},
{(const void*)w15388, "crowd.js:56 smile"},
{(const void*)w15404, "crowd.js:137 doused"},
{(const void*)w15447, "crowd.js:245 function"},
{(const void*)w15540, "surroundlife.js:61 function"},
{(const void*)w15561, "surroundlife.js:84 function"},
{(const void*)w15583, "surroundlife.js:107 function"},
{(const void*)w15684, "surroundlife.js:206 warm13"},
{(const void*)w15702, "surroundlife.js:210 function"},
{(const void*)w15724, "surround.js:45 function"},
{(const void*)w15781, "surround.js:104 function"},
{(const void*)w15833, "surround.js:160 function"},
{(const void*)w15952, "station.js:44 function"},
{(const void*)w16218, "venue.js:9 dim9"},
{(const void*)w16232, "venue.js:35 blind"},
{(const void*)w16311, "roaddock.js:51 past"},
{(const void*)w16391, "tour.js:155 draw"},
{(const void*)w16402, "tour.js:177 function"},
{(const void*)w16403, "tour.js:177 function"},
{(const void*)w16419, "tilt.js:10 constructor"},
{(const void*)w16425, "tilt.js:17 step"},
{(const void*)w16444, "pad.js:26 constructor"},
{(const void*)w16450, "pad.js:31 name"},
{(const void*)w16462, "pad.js:45 function"},
{(const void*)w16464, "pad.js:45 function"},
{(const void*)w16466, "pad.js:48 function"},
{(const void*)w16506, "career.js:21 shuffle"},
{(const void*)w16562, "career.js:228 expected"},
{(const void*)w16590, "career.js:295 feelAt"},
{(const void*)w16782, "career.js:575 function"},
{(const void*)w16839, "career.js:767 gapText"},
{(const void*)w16973, "career.js:964 function"},
{(const void*)w16999, "careerrun.js:7 f"},
{(const void*)w17011, "careerrun.js:32 function"},
{(const void*)w17148, "shopmarta.js:35 function"},
{(const void*)w17254, "shopollie.js:41 cat2"},
{(const void*)w17341, "shopollie.js:177 function"},
{(const void*)w17392, "shophome.js:1 HALF"},
{(const void*)w17578, "shophome.js:135 function"},
{(const void*)w17660, "shopshed.js:80 key"},
{(const void*)w17772, "shoplines.js:36 function"},
{(const void*)w17780, "shoplife.js:20 function"},
{(const void*)w17792, "shoplife.js:22 at"},
{(const void*)w17815, "shoplife.js:28 function"},
{(const void*)w17926, "shopvoice.js:53 function"},
{(const void*)w18250, "firstplaces.js:7 rng7"},
{(const void*)w18302, "firstplaces.js:101 function"},
{(const void*)f18322, "firstplaces.js:122 tone3"},
{(const void*)w18406, "firstevening.js:140 plant"},
{(const void*)w18427, "firstevening.js:166 function"},
{(const void*)w18572, "lastweek.js:92 function"},
{(const void*)w18591, "weekcard.js:38 fore"},
{(const void*)w18822, "careerview.js:70 count"},
{(const void*)w18842, "careerview.js:101 click"},
{(const void*)w18954, "careerview.js:231 function"},
{(const void*)w19116, "main.js:267 cycBox"},
{(const void*)w19125, "main.js:280 function"},
{(const void*)w19202, "main.js:350 display"},
{(const void*)w19231, "main.js:366 function"},
{(const void*)w19294, "main.js:428 function"},
{(const void*)w19314, "main.js:441 lit"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
