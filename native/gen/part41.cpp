#include "game.hpp"
// strider 7573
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
// r 7726
Value f53(Value n4_6823, Value i_6815) { Globals& G = *now_; 
return ({ const Value t467[] = {get(i_6815, NM(86), SITE(399)), n4_6823, Value(0.0)}; call(G.hash_29, undefined, t467, uint32_t(3)); });
}
Value w53(const Call& c) { (void)c; const Value i_6815 = c.fn->held_()[0]; return Value(f53(c[0], i_6815)); }
// tree 8516
Value w120(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value K_7171 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value mat5_7184 = c.fn->held_()[5]; const Value col_7190 = c.fn->held_()[6]; const Value mixc14_7176 = c.fn->held_()[7]; const Value ink_7183 = c.fn->held_()[8]; const Value L2_7177 = c.fn->held_()[9]; const Value css11_7175 = c.fn->held_()[10]; const Value x_7181 = c.fn->held_()[11]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7180 = c.fn->held_()[13]; const double y_7182 = num(c.fn->held_()[14]);  Value a2_7358 = c[0]; Value b_7359 = c[1]; Value h4_7360 = c[2]; Value t1180 = c[3]; if (t1180.undef()) t1180 = TX(72); Value kind3_7361 = t1180; Value t1181 = c[4]; if (t1181.undef()) t1181 = Value(1.0); Value n3_7362 = t1181; 
Value s2_7363 = ({ const Value t1184 = ({ const bool t1183 = ((num(h4_7360) * m3_7179) > 40.0); !t1183 ? Value(t1183) : ({ Value t1182 = get(K_7171, NM(247), SITE(771)); element(t1182, add(kind3_7361, TX(91))); }); }); truthy(t1184) ? t1184 : element(get(K_7171, NM(247), SITE(772)), kind3_7361); }); bool leafless_7364 = (less(get(K_7171, NM(248), SITE(773)), Value(0.5), 1) && !truthy(({ const Value t1185 = listed({TX(92), TX(93), TX(94), TX(79), TX(95), TX(96), TX(97)}); ({ const Value t1186[] = {kind3_7361}; invoke(t1185, NM(249), SITE(774), t1186, uint32_t(1)); }); })));
if (leafless_7364) {
{
Value l_7367 = ({ Value t1187 = get(get(K_7171, NM(247), SITE(775)), NM(248), SITE(776)); element(t1187, Jmod(num(n3_7362), 6.0)); });
(void)({ const Value t1188 = c2_7174; invoke(t1188, NM(141), SITE(777), nullptr, uint32_t(0)); });
for (Walk t1189(l_7367); t1189.next();) { const Value t1190 = listOf(t1189.now()); Value p_7368 = element(t1190, 0.0); Value q2_7369 = element(t1190, 1.0); Value e_7370 = element(t1190, 2.0); Value g_7371 = element(t1190, 3.0); Value deep4_7372 = element(t1190, 4.0);
if ((((num(h4_7360) * m3_7179) > 26.0) || less(deep4_7372, Value(1.0), 1))) {
{
(void)({ const Value t1191 = c2_7174; ({ const Value t1192[] = {f93(add(a2_7358, Value((num(p_7368) * num(h4_7360)))), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(b_7359, Value((num(q2_7369) * num(h4_7360)))), y_7182, m3_7179))}; invoke(t1191, NM(148), SITE(778), t1192, uint32_t(2)); }); });
(void)({ const Value t1193 = c2_7174; ({ const Value t1194[] = {f93(add(a2_7358, Value((num(e_7370) * num(h4_7360)))), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(b_7359, Value((num(g_7371) * num(h4_7360)))), y_7182, m3_7179))}; invoke(t1193, NM(147), SITE(779), t1194, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1196 = ({ const Value t1195[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7184, undefined, t1195, uint32_t(1)); }); set(c2_7174, NM(140), t1196, SITE(780)); t1196; });
(void)({ const Value t1198 = ({ const Value t1197[] = {Value(((num(h4_7360) * m3_7179) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_25, undefined, t1197, uint32_t(3)); }); set(c2_7174, NM(144), t1198, SITE(781)); t1198; });
(void)({ const Value t1199 = c2_7174; invoke(t1199, NM(145), SITE(782), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t1200 = c2_7174; invoke(t1200, NM(141), SITE(783), nullptr, uint32_t(0)); });
(void)({ const Value t1201 = K_7171; ({ const Value t1202[] = {c2_7174, element(s2_7363, Jmod(num(n3_7362), num(lengthOf(s2_7363, SITE(784))))), f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7359, y_7182, m3_7179)), Value((num(h4_7360) * m3_7179))}; invoke(t1201, NM(250), SITE(785), t1202, uint32_t(5)); }); });
(void)({ const Value t1209 = f95(({ const Value t1203 = K_7171; ({ const Value t1204[] = {({ const Value t1205[] = {((equal(kind3_7361, TX(92)) || equal(kind3_7361, TX(94))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1206 = element(made(SHAPE(18), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7361); truthy(t1206) ? t1206 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1208 = ({ double t1207 = (equal(kind3_7361, TX(96)) ? 0.0 : 1.0); (t1207 * num(get(K_7171, NM(252), SITE(786)))); }); (t1208 * ((equal(kind3_7361, TX(92)) || equal(kind3_7361, TX(94))) ? 0.0 : 0.7)); }))}; call(mixc14_7176, undefined, t1205, uint32_t(3)); }), Value(0.45)}; invoke(t1203, NM(253), SITE(787), t1204, uint32_t(2)); }); }), mat5_7184); set(c2_7174, NM(49), t1209, SITE(788)); t1209; });
(void)({ const Value t1210 = c2_7174; invoke(t1210, NM(143), SITE(789), nullptr, uint32_t(0)); });
(void)({ const Value t1211 = ink_7183; set(c2_7174, NM(140), t1211, SITE(790)); t1211; });
(void)({ const double t1212 = 0.7; set(c2_7174, NM(144), Value(t1212), SITE(791)); t1212; });
(void)({ const Value t1213 = c2_7174; invoke(t1213, NM(54), SITE(792), nullptr, uint32_t(0)); });
(void)({ const Value t1214 = c2_7174; const Value t1216 = get(t1214, NM(163), SITE(793)); const double t1217 = (num(t1216) * 0.5); set(t1214, NM(163), Value(t1217), SITE(794)); t1217; });
(void)({ const Value t1218 = c2_7174; invoke(t1218, NM(145), SITE(795), nullptr, uint32_t(0)); });
(void)({ const Value t1219 = c2_7174; invoke(t1219, NM(61), SITE(796), nullptr, uint32_t(0)); });
double T5_7365 = (num(h4_7360) * m3_7179); Value w_7366 = ({ const bool t1221 = (T5_7365 > 28.0); !t1221 ? Value(t1221) : ({ const Value t1220[] = {kind3_7361, element(s2_7363, Jmod(num(n3_7362), num(lengthOf(s2_7363, SITE(797)))))}; call(G.workOf_272, undefined, t1220, uint32_t(2)); }); });
if (truthy(w_7366)) {
{
double k_7373 = (less(get(L2_7177, NM(91), SITE(798)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7374 = ({ Value t1223 = ({ const Value t1222[] = {Value(((T5_7365 - 28.0) / 22.0))}; call(G.clamp_25, undefined, t1222, uint32_t(1)); }); (num(t1223) * (0.28 + (0.72 * num(get(L2_7177, NM(231), SITE(799)))))); }); Value sun_7375 = ({ const Value t1224[] = {Value((0.45 + (0.55 * ({ Value t1226 = get(L2_7177, NM(230), SITE(800)); Jmax(num(t1226), ({ const double t1225 = (0.7 * num(get(L2_7177, NM(254), SITE(801)))); truthy(t1225) ? t1225 : 0.0; })); }))))}; call(G.clamp_25, undefined, t1224, uint32_t(1)); });
(void)({ Value t1227 = get(w_7366, NM(189), SITE(802)); f121(t1227, G.BLACK2_276, (0.2 * A3_7374), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
(void)({ Value t1228 = element(get(w_7366, NM(190), SITE(803)), k_7373); Value t1229 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1228, t1229, ((0.13 * A3_7374) * num(sun_7375)), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
if ((T5_7365 > 72.0)) {
(void)({ Value t1230 = element(get(w_7366, NM(191), SITE(804)), k_7373); Value t1231 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1230, t1231, ((0.15 * A3_7374) * num(sun_7375)), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
}
if ((T5_7365 > 62.0)) {
(void)({ Value t1232 = get(w_7366, NM(193), SITE(805)); f121(t1232, G.BLACK2_276, (0.4 * A3_7374), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
}
}
}
if ((equal(kind3_7361, TX(72)) && (T5_7365 > 34.0))) {
{
(void)({ const Value t1234 = ({ const Value t1233[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7184, undefined, t1233, uint32_t(1)); }); set(c2_7174, NM(49), t1234, SITE(806)); t1234; });
(void)({ const Value t1235 = c2_7174; ({ const Value t1236[] = {Value((num(f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180)) - (0.016 * T5_7365))), Value((f94(b_7359, y_7182, m3_7179) - (0.24 * T5_7365))), Value((0.032 * T5_7365)), Value((0.24 * T5_7365))}; invoke(t1235, NM(243), SITE(807), t1236, uint32_t(4)); }); });
}
}
return undefined;
}
// function 9402
Value w150(const Call& c) { (void)c;   const Value c2_7660 = c.fn->held_()[0];  Value p_7719 = c[0]; Value i_7720 = c[1]; 
return ({ const Value t1969 = c2_7660; const Value t1970 = element(t1969, (truthy(i_7720) ? TX(89) : TX(90))); ({ const Value t1971[] = {element(p_7719, 2.0), element(p_7719, 3.0)}; call(t1970, t1969, t1971, uint32_t(2)); }); });
}
// owns 16940
Value f365(Value c2_9132, Value what_9133, Box* owners_8685, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
return ({ const Value t4864 = ({ const Value t4860 = G.MANY3_259; ({ const Value t4861[] = {what_9133}; invoke(t4860, NM(10), SITE(3088), t4861, uint32_t(1)); }); }); truthy(t4864) ? t4864 : Value(({ Value t4863 = ({ Value t4862 = get(c2_9132, NM(333), SITE(3089)); f363(t4862, f355(what_9133), owners_8685, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); }); equal(t4863, get(c2_9132, NM(92), SITE(3090))); })); });
}
// fuelStop 17545
Value w415(const Call& c) { Globals& G = *now_; (void)c;     Value world_9342 = c[0]; Value a2_9343 = c[1]; Value b_9344 = c[2]; Value dt_9345 = c[3]; Value t5073 = c[4]; if (t5073.undef()) t5073 = Value(object()); const Value t5074 = t5073; needObject(t5074); Value t5075 = get(t5074, NM(497), SITE(3267)); if (t5075.undef()) t5075 = Value(false); Value ask2_9346 = t5075; Value t5076 = get(t5074, NM(398), SITE(3268)); if (t5076.undef()) t5076 = Value(1000000000.0); Value room7_9347 = t5076; 
double v_9348 = (less(dt_9345, Value(0.0), 1) ? ((num(b_9344) - num(a2_9343)) / num(dt_9345)) : 0.0); Value hit2_9349 = ({ const Value t5079 = ({ const Value t5077 = world_9342; ({ const Value t5078[] = {Value((num(a2_9343) - num(get(G.FUEL_556, NM(498), SITE(3269))))), add(b_9344, get(G.FUEL_556, NM(359), SITE(3270))), TX(17)}; invoke(t5077, NM(73), SITE(3271), t5078, uint32_t(3)); }); }); ({ const Value t5080[] = {Value(function(w416, "", 1, {a2_9343}, 2))}; invoke(t5079, NM(332), SITE(3272), t5080, uint32_t(1)); }); });
if (!truthy(hit2_9349)) {
return made(SHAPE(66), {TX(196), Value(0.0), null, Value(0.0)});
}
double from3_9350 = ({ Value t5081 = get(hit2_9349, NM(64), SITE(3273)); (num(t5081) - num(get(G.FUEL_556, NM(498), SITE(3274)))); }); Value to_9351 = ({ Value t5082 = get(hit2_9349, NM(64), SITE(3275)); add(t5082, get(G.FUEL_556, NM(498), SITE(3276))); }); double left_9352 = (num(get(hit2_9349, NM(64), SITE(3277))) - num(b_9344)); bool still11_9353 = ((less(Value(std::fabs(v_9348)), get(G.FUEL_556, NM(502), SITE(3278)), 0) && less(b_9344, Value(from3_9350), 3)) && less(b_9344, to_9351, 2));
Value state4_9354 = (still11_9353 ? TX(197) : (less(b_9344, to_9351, 1) ? TX(196) : (less(b_9344, Value(from3_9350), 3) ? TX(3) : (less(Value(left_9352), get(G.FUEL_556, NM(350), SITE(3279)), 2) ? TX(198) : TX(199)))));
double litres_9355 = 0.0;
if (still11_9353) {
(void)(litres_9355 = (truthy(ask2_9346) ? (num(get(G.FUEL_556, NM(503), SITE(3280))) * num(dt_9345)) : 0.0));
} else {
if (truthy(({ const Value t5083 = ask2_9346; !truthy(t5083) ? t5083 : Value((v_9348 > 0.0)); }))) {
{
double part_9357 = Jmax(0.0, (Jmin(num(b_9344), num(to_9351)) - Jmax(num(a2_9343), from3_9350)));
(void)(litres_9355 = ((part_9357 / v_9348) * num(get(G.FUEL_556, NM(504), SITE(3281)))));
}
}
}
(void)(litres_9355 = Jmin(Jmax(0.0, num(room7_9347)), litres_9355));
return made(SHAPE(67), {state4_9354, Value(litres_9355), hit2_9349, Value(left_9352), Value(({ double t5084 = litres_9355; (t5084 * num(get(hit2_9349, NM(457), SITE(3282)))); })), Value(((v_9348 > 0.0) ? (Jmax(0.0, (num(to_9351) - num(b_9344))) / v_9348) : INFINITY))});
}
// inside3 17819
Value f424(Value c2_9442, Value o_9443, Value q2_9444, double m3_9445, Value T4_9446, Value open10_9447) { Globals& G = *now_; 
if (truthy(get(o_9443, NM(519), SITE(3459)))) {
return undefined;
}
Value look7_9448 = get(o_9443, NM(70), SITE(3460)); double id_9449 = double(i32(num(get(o_9443, NM(1), SITE(3461)))) | i32(0.0)); Value air_9450 = ({ const Value t5363 = G.OPEN2_582; ({ const Value t5364[] = {get(o_9443, NM(117), SITE(3462))}; invoke(t5363, NM(10), SITE(3463), t5364, uint32_t(1)); }); }); Value S37_9451 = get(q2_9444, NM(517), SITE(3464)); Value R3_9452 = ({ Value t5365 = G.RIDE_ALONG_581; element(t5365, get(o_9443, NM(117), SITE(3465))); }); Value al_9453 = get(c2_9442, NM(163), SITE(3466));
if (truthy(open10_9447)) {
{
if (!truthy(air_9450)) {
return undefined;
}
(void)({ Value t5367; t5367 = ({ const Value t5368 = R3_9452; if (t5368.none()) goto L5366; ({ const Value t5369[] = {Value(function(w425, "", 2, {Value(id_9449), c2_9442, T4_9446, look7_9448}, 2))}; invoke(t5368, NM(12), SITE(3467), t5369, uint32_t(1)); }); }); L5366: t5367; });
if (truthy(({ const Value t5371 = S37_9451; !truthy(t5371) ? t5371 : ({ const Value t5370 = get(q2_9444, NM(520), SITE(3468)); truthy(t5370) ? t5370 : Value(equal(get(o_9443, NM(117), SITE(3469)), TX(230))); }); }))) {
(void)({ Value t5372 = element(S37_9451, 0.0); Value t5373 = element(S37_9451, 1.0); f423(c2_9442, T4_9446, t5372, t5373, Value(id_9449), look7_9448, made(SHAPE(68), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5376 = ({ const Value t5375 = ({ const bool t5374 = (m3_9445 < 6.0); t5374 ? Value(t5374) : get(q2_9444, NM(520), SITE(3470)); }); truthy(t5375) ? t5375 : Value(equal(get(o_9443, NM(117), SITE(3471)), TX(230))); }); truthy(t5376) ? t5376 : Value(!truthy(get(q2_9444, NM(201), SITE(3472)))); }))) {
return undefined;
}
(void)({ const Value t5377 = c2_9442; invoke(t5377, NM(54), SITE(3473), nullptr, uint32_t(0)); });
(void)({ const Value t5378 = c2_9442; ({ const Value t5379[] = {get(q2_9444, NM(201), SITE(3474))}; invoke(t5378, NM(262), SITE(3475), t5379, uint32_t(1)); }); });
(void)({ const double t5380 = (num(al_9453) * 0.62); set(c2_9442, NM(163), Value(t5380), SITE(3476)); t5380; });
if (truthy(({ const Value t5381 = R3_9452; !truthy(t5381) ? t5381 : Value(!truthy(air_9450)); }))) {
(void)({ const Value t5382 = R3_9452; ({ const Value t5383[] = {Value(function(w426, "", 2, {Value(id_9449), c2_9442, T4_9446, look7_9448}, 2))}; invoke(t5382, NM(12), SITE(3477), t5383, uint32_t(1)); }); });
}
if (truthy(S37_9451)) {
{
if (less(({ const Value t5384[] = {Value(id_9449), Value(57.0)}; call(G.hash_29, undefined, t5384, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5385 = (num(element(S37_9451, 0.0)) - 0.06); double t5386 = (num(element(S37_9451, 1.0)) - 0.03); f423(c2_9442, T4_9446, Value(t5385), Value(t5386), Value((id_9449 + 977.0)), look7_9448, made(SHAPE(69), {Value(0.0)})); });
}
(void)({ Value t5387 = element(S37_9451, 0.0); Value t5388 = element(S37_9451, 1.0); f423(c2_9442, T4_9446, t5387, t5388, Value(id_9449), look7_9448, made(SHAPE(68), {Value(1.0)})); });
}
}
(void)({ const Value t5389 = c2_9442; invoke(t5389, NM(61), SITE(3478), nullptr, uint32_t(0)); });
return undefined;
}
// beacon 18415
Value f451(Value kind3_9656, Value time_9657, Value id_9658) { if (missing(id_9658)) id_9658 = Value(0.0); 
double t_9659 = ({ double t5848 = (num(time_9657) * (equal(kind3_9656, TX(289)) ? 2.3 : 2.0)); (t5848 + (num(id_9658) * 0.37)); });
return listed({Value(f452(0.0, t_9659)), Value(f452((equal(kind3_9656, TX(22)) ? 0.4 : 0.5), t_9659))});
}
// driver 19032
Value f463(Value o_9761, Value k_9762, Value T4_9763, Value rnd5_9764) { Globals& G = *now_; 
Value c2_9765 = ({ const Value t6161 = ({ const Value t6160 = element(G.CAN_632, k_9762); truthy(t6160) ? t6160 : ({ Value t6159 = G.CAN_632; element(t6159, get(o_9761, NM(117), SITE(4142))); }); }); truthy(t6161) ? t6161 : get(G.CAN_632, NM(566), SITE(4143)); }); Value heavy_9766 = ({ const Value t6162 = G.HEAVY_633; ({ const Value t6163[] = {k_9762}; invoke(t6162, NM(10), SITE(4144), t6163, uint32_t(1)); }); }); Value O2_9767 = (truthy(heavy_9766) ? get(T4_9763, NM(567), SITE(4145)) : get(T4_9763, NM(459), SITE(4146))); double q2_9768 = Jmax((-2.2), num(({ const Value t6164[] = {rnd5_9764}; call(G.bell_641, undefined, t6164, uint32_t(1)); })));
(void)({ const Value t6165 = element(c2_9765, 0.0); set(o_9761, NM(568), t6165, SITE(4147)); t6165; });
(void)({ const double t6166 = (num(element(c2_9765, 1.0)) / 3.6); set(o_9761, NM(38), Value(t6166), SITE(4148)); t6166; });
(void)({ const double t6172 = (num(({ const Value t6171 = ({ const Value t6170 = ({ Value t6168; t6168 = ({ const Value t6169 = get(T4_9763, NM(569), SITE(4149)); if (t6169.none()) goto L6167; element(t6169, k_9762); }); L6167: t6168; }); truthy(t6170) ? t6170 : element(G.CAP_634, k_9762); }); truthy(t6171) ? t6171 : Value((num(element(c2_9765, 1.0)) * 0.97)); })) / 3.6); set(o_9761, NM(570), Value(t6172), SITE(4150)); t6172; });
(void)({ const Value t6173 = heavy_9766; set(o_9761, NM(567), t6173, SITE(4151)); t6173; });
(void)({ const double t6176 = ({ Value t6175 = get(o_9761, NM(570), SITE(4152)); Jmin(num(t6175), (num(({ Value t6174 = element(c2_9765, 2.0); add(t6174, Value(((num(element(c2_9765, 3.0)) * ((q2_9768 > 0.0) ? 1.12 : 0.9)) * q2_9768))); })) / 3.6)); }); set(o_9761, NM(450), Value(t6176), SITE(4153)); t6176; });
if (truthy(({ const Value t6177 = get(T4_9763, NM(571), SITE(4154)); !truthy(t6177) ? t6177 : Value(!truthy(heavy_9766)); }))) {
(void)({ const double t6180 = ({ Value t6179 = get(o_9761, NM(450), SITE(4155)); Jmax(num(t6179), ({ Value t6178 = get(o_9761, NM(570), SITE(4156)); Jmin(num(t6178), (num(get(T4_9763, NM(571), SITE(4157))) / 3.6)); })); }); set(o_9761, NM(450), Value(t6180), SITE(4158)); t6180; });
}
(void)({ const Value t6185 = ({ const Value t6181[] = {({ Value t6184 = element(O2_9767, 0.0); add(t6184, Value(({ Value t6183 = element(O2_9767, 1.0); (num(t6183) * num(({ const Value t6182[] = {rnd5_9764}; call(G.bell_641, undefined, t6182, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9767, 2.0)}; call(G.clamp_25, undefined, t6181, uint32_t(3)); }); set(o_9761, NM(459), t6185, SITE(4159)); t6185; });
(void)({ const double t6187 = (truthy(heavy_9766) ? 1.0 : ({ double t6186 = (1.1 + Jmin(1.2, (num(get(o_9761, NM(568), SITE(4160))) / 220.0))); (t6186 + (0.3 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0))))); })); set(o_9761, NM(572), Value(t6187), SITE(4161)); t6187; });
(void)({ const double t6188 = (truthy(heavy_9766) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(573), Value(t6188), SITE(4162)); t6188; });
(void)({ const double t6189 = (truthy(heavy_9766) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(574), Value(t6189), SITE(4163)); t6189; });
(void)({ const double t6190 = (truthy(heavy_9766) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9764, undefined, nullptr, uint32_t(0)))))); set(o_9761, NM(275), Value(t6190), SITE(4164)); t6190; });
(void)({ const double t6191 = 4.6; set(o_9761, NM(91), Value(t6191), SITE(4165)); t6191; });
return o_9761;
}
// at14 22025
double f481(double k_9934, Value K_9845, Value row7_9848, double i0_9849, double j_9925, double side7_9881, double g_9862) { 
return ({ Value t6666 = get(K_9845, NM(587), SITE(4553)); (num(t6666) - (({ Value t6665 = ({ const Value t6663 = row7_9848; ({ const Value t6664[] = {Value(((i0_9849 + j_9925) + (side7_9881 * k_9934)))}; invoke(t6663, NM(6), SITE(4554), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_9845, NM(588), SITE(4555)))); }) * g_9862)); });
}
// basket 23086
Value w579(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4];   
(void)({ const Value t7577[] = {listed({listed({Value((num(x_10205) - 0.16)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.14)), Value((num(y_10206) - 0.14))}), listed({Value((num(x_10205) - 0.1)), Value((num(y_10206) - 0.14))})}), ({ const Value t7578[] = {TX(394)}; call(tint4_10197, undefined, t7578, uint32_t(1)); })}; call(area5_10200, undefined, t7577, uint32_t(2)); });
for (Walk t7579(listed({listed({Value((-0.08)), TX(395)}), listed({Value(0.02), TX(396)}), listed({Value(0.12), TX(397)})})); t7579.next();) { const Value t7580 = listOf(t7579.now()); Value a2_10248 = element(t7580, 0.0); Value q2_10249 = element(t7580, 1.0);
(void)({ const Value t7581[] = {add(x_10205, a2_10248), add(y_10206, Value(0.07)), Value(0.055), ({ const Value t7582[] = {q2_10249}; call(tint4_10197, undefined, t7582, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7581, uint32_t(5)); });
}
return undefined;
}
// function 25613
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10962 = c.fn->held_()[0]; Box* A3_10976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10957 = c.fn->held_()[2]; Box* c2_10952 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10960 = c.fn->held_()[4]; const Value close3_10963 = c.fn->held_()[5];   
if (truthy(fine_10962)) {
{
(void)({ Value t10716 = c2_10952->v; ({ const double t10715 = ({ Value t10714 = A3_10976->v; (num(t10714) * num(get(K_10957, NM(172), SITE(6827)))); }); set(t10716, NM(163), Value(t10715), SITE(6828)); t10715; }); });
(void)({ Value t10718 = c2_10952->v; ({ const Value t10717 = get(K_10957, NM(204), SITE(6829)); set(t10718, NM(140), t10717, SITE(6830)); t10717; }); });
(void)({ Value t10720 = c2_10952->v; ({ const double t10719 = (num(get(K_10957, NM(810), SITE(6831))) * 2.0); set(t10720, NM(144), Value(t10719), SITE(6832)); t10719; }); });
(void)({ const Value t10721 = c2_10952->v; ({ const Value t10722[] = {get(G.IG_804, NM(76), SITE(6833))}; invoke(t10721, NM(145), SITE(6834), t10722, uint32_t(1)); }); });
(void)({ Value t10724 = c2_10952->v; ({ const Value t10723 = A3_10976->v; set(t10724, NM(163), t10723, SITE(6835)); t10723; }); });
(void)({ Value t10727 = c2_10952->v; ({ const Value t10726 = ({ const Value t10725[] = {base9_10960, TX(582), Value(0.5)}; call(G.blend2_742, undefined, t10725, uint32_t(3)); }); set(t10727, NM(49), t10726, SITE(6836)); t10726; }); });
(void)({ const Value t10728 = c2_10952->v; ({ const Value t10729[] = {get(G.IG_804, NM(790), SITE(6837))}; invoke(t10728, NM(143), SITE(6838), t10729, uint32_t(1)); }); });
}
}
(void)({ const Value t10730 = base9_10960; set(c2_10952->v, NM(49), t10730, SITE(6839)); t10730; });
(void)({ const Value t10731 = c2_10952->v; ({ const Value t10732[] = {get(G.IG_804, NM(76), SITE(6840))}; invoke(t10731, NM(143), SITE(6841), t10732, uint32_t(1)); }); });
if (truthy(fine_10962)) {
{
(void)({ Value t10735 = c2_10952->v; ({ const Value t10734 = ({ const Value t10733[] = {base9_10960, TX(591), Value(0.5)}; call(G.blend2_742, undefined, t10733, uint32_t(3)); }); set(t10735, NM(49), t10734, SITE(6842)); t10734; }); });
(void)({ const Value t10736 = c2_10952->v; ({ const Value t10737[] = {get(G.IG_804, NM(817), SITE(6843))}; invoke(t10736, NM(143), SITE(6844), t10737, uint32_t(1)); }); });
(void)({ Value t10740 = c2_10952->v; ({ const Value t10739 = ({ const Value t10738[] = {base9_10960, TX(591), Value(0.24)}; call(G.blend2_742, undefined, t10738, uint32_t(3)); }); set(t10740, NM(49), t10739, SITE(6845)); t10739; }); });
(void)({ const Value t10741 = c2_10952->v; ({ const Value t10742[] = {get(G.IG_804, NM(818), SITE(6846))}; invoke(t10741, NM(143), SITE(6847), t10742, uint32_t(1)); }); });
Value g_11004 = ({ const Value t10743 = c2_10952->v; ({ const Value t10744[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10743, NM(233), SITE(6848), t10744, uint32_t(4)); }); });
(void)({ const Value t10745 = g_11004; ({ const Value t10746[] = {Value(0.0), TX(592)}; invoke(t10745, NM(234), SITE(6849), t10746, uint32_t(2)); }); });
(void)({ const Value t10747 = g_11004; ({ const Value t10748[] = {Value(0.35), TX(489)}; invoke(t10747, NM(234), SITE(6850), t10748, uint32_t(2)); }); });
(void)({ const Value t10749 = g_11004; ({ const Value t10750[] = {Value(1.0), TX(593)}; invoke(t10749, NM(234), SITE(6851), t10750, uint32_t(2)); }); });
(void)({ const Value t10751 = g_11004; set(c2_10952->v, NM(49), t10751, SITE(6852)); t10751; });
(void)({ const Value t10752 = c2_10952->v; ({ const Value t10753[] = {get(G.IG_804, NM(76), SITE(6853))}; invoke(t10752, NM(143), SITE(6854), t10753, uint32_t(1)); }); });
}
}
if (truthy(close3_10963)) {
{
(void)({ const Value t10754 = c2_10952->v; invoke(t10754, NM(141), SITE(6855), nullptr, uint32_t(0)); });
{ double i_11005 = 0.0;
for (; (i_11005 < 46.0); (i_11005 = (i_11005 + 1.0))) {
{
double X_11006 = (0.16 - (0.5 * num(({ const Value t10756[] = {Value(i_11005), Value(3.0)}; call(G.hash_29, undefined, t10756, uint32_t(2)); })))); Value Y_11007 = ({ const Value t10757[] = {Value(0.07), Value((num(({ const Value t10758[] = {G.TOP2_800, Value(X_11006)}; call(G.at2_802, undefined, t10758, uint32_t(2)); })) - 0.035)), ({ const Value t10759[] = {Value(i_11005), Value(4.0)}; call(G.hash_29, undefined, t10759, uint32_t(2)); })}; call(G.mix_26, undefined, t10757, uint32_t(3)); });
(void)({ const Value t10760 = c2_10952->v; ({ const Value t10761[] = {Value(X_11006), Y_11007}; invoke(t10760, NM(148), SITE(6856), t10761, uint32_t(2)); }); });
(void)({ const Value t10762 = c2_10952->v; ({ const Value t10763[] = {Value((X_11006 - 0.008)), Value((num(Y_11007) - 0.002))}; invoke(t10762, NM(147), SITE(6857), t10763, uint32_t(2)); }); });
}
} }
(void)({ const Value t10764 = K_10957; ({ const Value t10765[] = {TX(594), Value(0.008)}; invoke(t10764, NM(279), SITE(6858), t10765, uint32_t(2)); }); });
}
}
return undefined;
}
// run9 25734
Value f689(double off3_11058, double a2_11059, double b_11060, double x02_11061, double x12_11062, double lift6_11063, double f3_11037, double big3_11038) { Globals& G = *now_; 
double u_11064 = Jmod((Jmod((f3_11037 - off3_11058), 1.0) + 1.0), 1.0);
if (((u_11064 >= a2_11059) && (u_11064 < b_11060))) {
return listed({Value((num(({ const Value t10932[] = {Value(x02_11061), Value(x12_11062), Value(((u_11064 - a2_11059) / (b_11060 - a2_11059)))}; call(G.mix_26, undefined, t10932, uint32_t(3)); })) * big3_11038)), Value(0.0), Value(((u_11064 - a2_11059) / (b_11060 - a2_11059)))});
}
double v_11065 = (((u_11064 < a2_11059) ? ((u_11064 + 1.0) - b_11060) : (u_11064 - b_11060)) / ((1.0 - b_11060) + a2_11059)); double e_11066 = ((v_11065 * v_11065) * (3.0 - (2.0 * v_11065)));
return listed({Value((num(({ const Value t10933[] = {Value(x12_11062), Value(x02_11061), Value(e_11066)}; call(G.mix_26, undefined, t10933, uint32_t(3)); })) * big3_11038)), Value(((lift6_11063 * num(({ const Value t10934[] = {Value((v_11065 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10934, uint32_t(1)); }))) * big3_11038)), Value((1.0 - v_11065))});
}
// natural 26254
Value f699(Value o_11183, Value dry6_11184) { Globals& G = *now_; 
Value r_11185 = ({ const Value t11311[] = {element(o_11183, 0.0)}; call(G.lin_826, undefined, t11311, uint32_t(1)); }); Value g_11186 = ({ const Value t11312[] = {element(o_11183, 1.0)}; call(G.lin_826, undefined, t11312, uint32_t(1)); }); Value b_11187 = ({ const Value t11313[] = {element(o_11183, 2.0)}; call(G.lin_826, undefined, t11313, uint32_t(1)); }); double l_11188 = Jcbrt(({ double t11315 = ({ double t11314 = (0.4122214708 * num(r_11185)); (t11314 + (0.5363325363 * num(g_11186))); }); (t11315 + (0.0514459929 * num(b_11187))); })); double m3_11189 = Jcbrt(({ double t11317 = ({ double t11316 = (0.2119034982 * num(r_11185)); (t11316 + (0.6806995451 * num(g_11186))); }); (t11317 + (0.1073969566 * num(b_11187))); })); double s2_11190 = Jcbrt(({ double t11319 = ({ double t11318 = (0.0883024619 * num(r_11185)); (t11318 + (0.2817188376 * num(g_11186))); }); (t11319 + (0.6299787005 * num(b_11187))); }));
double L2_11191 = (((0.2104542553 * l_11188) + (0.793617785 * m3_11189)) - (0.0040720468 * s2_11190)); double A3_11192 = (((1.9779984951 * l_11188) - (2.428592205 * m3_11189)) + (0.4505937099 * s2_11190)); double B12_11193 = (((0.0259040371 * l_11188) + (0.7827717662 * m3_11189)) - (0.808675766 * s2_11190)); double C4_11194 = Jhypot(A3_11192, B12_11193);
if (((L2_11191 < 0.05) || (C4_11194 < 0.004))) {
return o_11183;
}
double h4_11195 = (std::atan2(B12_11193, A3_11192) / G.DEG_830);
if ((h4_11195 < 0.0)) {
(void)(h4_11195 = (h4_11195 + 360.0));
}
double green4_11196 = ({ Value t11322 = ({ const Value t11320[] = {Value(h4_11195), Value(102.0), Value(112.0)}; call(G.step_828, undefined, t11320, uint32_t(3)); }); (num(t11322) * (1.0 - num(({ const Value t11321[] = {Value(h4_11195), Value(152.0), Value(170.0)}; call(G.step_828, undefined, t11321, uint32_t(3)); })))); }); double wan_11197 = (truthy(dry6_11184) ? ({ Value t11325 = ({ const Value t11323[] = {Value(h4_11195), Value(66.0), Value(78.0)}; call(G.step_828, undefined, t11323, uint32_t(3)); }); (num(t11325) * (1.0 - num(({ const Value t11324[] = {Value(h4_11195), Value(102.0), Value(112.0)}; call(G.step_828, undefined, t11324, uint32_t(3)); })))); }) : 0.0);
if (((green4_11196 + wan_11197) < 0.002)) {
return o_11183;
}
double q2_11198 = (C4_11194 / L2_11191); double q22_11199 = ({ double t11328 = (q2_11198 + ((num(({ const Value t11326[] = {Value(q2_11198), Value(0.095), Value(0.42)}; call(G.knee_829, undefined, t11326, uint32_t(3)); })) - q2_11198) * green4_11196)); (t11328 + ((num(({ const Value t11327[] = {Value(q2_11198), Value(0.075), Value(0.45)}; call(G.knee_829, undefined, t11327, uint32_t(3)); })) - q2_11198) * wan_11197)); }); double h22_11200 = ((h4_11195 > 124.0) ? ({ double t11330 = h4_11195; (t11330 + (({ double t11329 = (124.0 + ((h4_11195 - 124.0) * 0.35)); (t11329 - h4_11195); }) * green4_11196)); }) : h4_11195); double a2_11201 = ((q22_11199 * L2_11191) * std::cos((h22_11200 * G.DEG_830))); double e_11202 = ((q22_11199 * L2_11191) * std::sin((h22_11200 * G.DEG_830)));
double l1_11203 = Jpow(((L2_11191 + (0.3963377774 * a2_11201)) + (0.2158037573 * e_11202)), 3.0); double m1_11204 = Jpow(((L2_11191 - (0.1055613458 * a2_11201)) - (0.0638541728 * e_11202)), 3.0); double s1_11205 = Jpow(((L2_11191 - (0.0894841775 * a2_11201)) - (1.291485548 * e_11202)), 3.0);
return listed({({ const Value t11331[] = {Value((((4.0767416621 * l1_11203) - (3.3077115913 * m1_11204)) + (0.2309699292 * s1_11205)))}; call(G.out2_827, undefined, t11331, uint32_t(1)); }), ({ const Value t11332[] = {Value(((((-1.2684380046) * l1_11203) + (2.6097574011 * m1_11204)) - (0.3413193965 * s1_11205)))}; call(G.out2_827, undefined, t11332, uint32_t(1)); }), ({ const Value t11333[] = {Value(((((-0.0041960863) * l1_11203) - (0.7034186147 * m1_11204)) + (1.707614701 * s1_11205)))}; call(G.out2_827, undefined, t11333, uint32_t(1)); })});
}
// function 27131
Value w740(const Call& c) { (void)c;   const Value c2_11370 = c.fn->held_()[0]; const Value G15_11383 = c.fn->held_()[1]; const double light4_11451 = num(c.fn->held_()[2]); const Value css11_11371 = c.fn->held_()[3]; const Value I2_11386 = c.fn->held_()[4]; const Value T4_11364 = c.fn->held_()[5]; const Value n3_11376 = c.fn->held_()[6];  Value l_11452 = c[0]; Value k_11453 = c[1]; 
if (!truthy(lengthOf(l_11452, SITE(7746)))) {
return undefined;
}
(void)({ const Value t12127 = c2_11370; invoke(t12127, NM(141), SITE(7747), nullptr, uint32_t(0)); });
for (Walk t12128(l_11452); t12128.next();) { Value e_11454 = t12128.now();
(void)({ const Value t12129 = c2_11370; ({ Arr* t12130 = array(1); spread(t12130, e_11454); const Value t12130r = invoke(t12129, NM(235), SITE(7748), t12130->a, uint32_t(t12130->n)); keep(t12130); t12130r; }); });
}
(void)({ const Value t12133 = f729(({ const Value t12131 = element(G15_11383, k_11453); ({ const Value t12132[] = {Value(function(w741, "", 1, {Value(light4_11451)}, 2))}; invoke(t12131, NM(41), SITE(7749), t12132, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(49), t12133, SITE(7750)); t12133; });
(void)({ const Value t12134 = c2_11370; invoke(t12134, NM(143), SITE(7751), nullptr, uint32_t(0)); });
(void)({ const double t12135 = 0.0; set(l_11452, NM(7), Value(t12135), SITE(7752)); t12135; });
return undefined;
}
// shopBack 27344
Value f753(Value K_11541, Value i_11542) { Globals& G = *now_; 
const Value t12198 = K_11541; needObject(t12198); Value c2_11543 = get(t12198, NM(110), SITE(7789)); Value world_11544 = get(t12198, NM(101), SITE(7790)); Value css11_11545 = get(t12198, NM(198), SITE(7791)); Value mixc14_11546 = get(t12198, NM(199), SITE(7792)); Value L2_11547 = get(t12198, NM(154), SITE(7793)); Value PX_11548 = get(t12198, NM(268), SITE(7794)); Value PY_11549 = get(t12198, NM(269), SITE(7795)); Value X02_11550 = get(t12198, NM(99), SITE(7796)); Value X12_11551 = get(t12198, NM(100), SITE(7797)); Value line8_11552 = get(t12198, NM(204), SITE(7798)); Value white2_11553 = get(t12198, NM(307), SITE(7799)); double a2_11554 = Jmax((({ Value t12199 = get(i_11542, NM(64), SITE(7800)); (num(t12199) - num(get(G.STOP_553, NM(80), SITE(7801)))); }) - 30.0), num(X02_11550)); double b_11555 = Jmin(num(add(({ Value t12200 = get(i_11542, NM(64), SITE(7802)); add(t12200, get(G.STOP_553, NM(80), SITE(7803))); }), Value(30.0))), num(X12_11551));
if ((b_11555 <= a2_11554)) {
return undefined;
}
Value XS_11556 = ({ const Value t12201 = K_11541; ({ const Value t12202[] = {Value(a2_11554), Value(b_11555), Value(3.0)}; invoke(t12201, NM(345), SITE(7804), t12202, uint32_t(3)); }); }); double n3_11557 = (num(lengthOf(XS_11556, SITE(7805))) - 1.0);
Value near13_11558 = Value(function(w754, "near13", 1, {i_11542}, 2)); Value far6_11559 = Value(function(w755, "far6", 1, {i_11542}, 2));
(void)f709(K_11541, i_11542, XS_11556);
Value tar5_11561 = ({ const Value t12203[] = {({ const Value t12204 = L2_11547; ({ const Value t12205[] = {({ const Value t12209 = ({ Value t12207; t12207 = ({ const Value t12208 = get(get(get(K_11541, NM(101), SITE(7806)), NM(63), SITE(7807)), NM(501), SITE(7808)); if (t12208.none()) goto L12206; get(t12208, NM(342), SITE(7809)); }); L12206: t12207; }); truthy(t12209) ? t12209 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12204, NM(237), SITE(7810), t12205, uint32_t(1)); }); }), get(get(K_11541, NM(154), SITE(7811)), NM(204), SITE(7812)), Value(0.08)}; call(mixc14_11546, undefined, t12203, uint32_t(3)); });
(void)({ const Value t12210 = c2_11543; invoke(t12210, NM(141), SITE(7813), nullptr, uint32_t(0)); });
(void)f756(near13_11558, undefined, n3_11557, XS_11556, c2_11543, PX_11548, PY_11549, world_11544);
(void)f756(far6_11559, Value(true), n3_11557, XS_11556, c2_11543, PX_11548, PY_11549, world_11544);
(void)({ const Value t12211 = c2_11543; invoke(t12211, NM(146), SITE(7814), nullptr, uint32_t(0)); });
(void)({ const Value t12216 = ({ const Value t12212[] = {(less(white2_11553, Value(0.3), 1) ? ({ const Value t12213[] = {tar5_11561, ({ const Value t12214 = L2_11547; ({ const Value t12215[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12214, NM(237), SITE(7815), t12215, uint32_t(1)); }); }), Value((0.25 * num(white2_11553)))}; call(mixc14_11546, undefined, t12213, uint32_t(3)); }) : tar5_11561)}; call(css11_11545, undefined, t12212, uint32_t(1)); }); set(c2_11543, NM(49), t12216, SITE(7816)); t12216; });
(void)({ const Value t12217 = c2_11543; invoke(t12217, NM(143), SITE(7817), nullptr, uint32_t(0)); });
if (less(get(get(K_11541, NM(102), SITE(7818)), NM(468), SITE(7819)), Value(0.05), 1)) {
{
(void)({ const Value t12220 = ({ const Value t12218[] = {({ const Value t12219[] = {get(L2_11547, NM(246), SITE(7820)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11546, undefined, t12219, uint32_t(3)); }), Value((0.24 * num(get(get(K_11541, NM(102), SITE(7821)), NM(468), SITE(7822)))))}; call(css11_11545, undefined, t12218, uint32_t(2)); }); set(c2_11543, NM(49), t12220, SITE(7823)); t12220; });
(void)({ const Value t12221 = c2_11543; invoke(t12221, NM(143), SITE(7824), nullptr, uint32_t(0)); });
}
}
Value mark_11562 = ({ const Value t12222[] = {get(L2_11547, NM(204), SITE(7825)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11546, undefined, t12222, uint32_t(3)); });
(void)f757(Value(function(w758, "", 1, {near13_11558, i_11542}, 2)), 0.75, 1.4, c2_11543, n3_11557, XS_11556, PX_11548, PY_11549, world_11544, css11_11545, mark_11562);
(void)f757(Value(function(w759, "", 1, {far6_11559, i_11542}, 2)), 0.45, 1.0, c2_11543, n3_11557, XS_11556, PX_11548, PY_11549, world_11544, css11_11545, mark_11562);
Value slab2_11564 = Value(function(w760, "slab2", 5, {X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545}, 2));
(void)({ double t12226 = (num(get(i_11542, NM(64), SITE(7826))) - 17.0); Value t12227 = add(get(i_11542, NM(64), SITE(7827)), Value(17.0)); f760(Value(t12226), t12227, Value(11.45), Value(23.9), ({ const Value t12223[] = {({ const Value t12224 = L2_11547; ({ const Value t12225[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12224, NM(237), SITE(7828), t12225, uint32_t(1)); }); }), get(L2_11547, NM(63), SITE(7829)), Value(0.1)}; call(mixc14_11546, undefined, t12223, uint32_t(3)); }), undefined, X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
if (less(get(L2_11547, NM(189), SITE(7830)), Value(0.01), 1)) {
{
(void)({ double t12228 = (num(get(i_11542, NM(64), SITE(7831))) - 19.0); Value t12229 = add(get(i_11542, NM(64), SITE(7832)), Value(19.0)); Value t12230 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12228), t12229, Value(13.9), Value(23.4), t12230, Value((0.2 * num(get(L2_11547, NM(189), SITE(7833))))), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
(void)({ double t12231 = (num(get(i_11542, NM(64), SITE(7834))) - 19.0); Value t12232 = add(get(i_11542, NM(64), SITE(7835)), Value(19.0)); Value t12233 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12231), t12232, Value(11.45), Value(13.9), t12233, Value((0.1 * num(get(L2_11547, NM(189), SITE(7836))))), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
}
}
(void)({ Value t12234 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f761(K_11541, i_11542, slab2_11564, mark_11562, t12234, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11587 = 0.0;
for (; ({ double t12236 = q2_11587; less(Value(t12236), get(G.STOP_553, NM(854), SITE(7837)), 0); }); (q2_11587 = (q2_11587 + 1.0))) {
{
Value X_11588 = ({ const Value t12237[] = {i_11542, Value(q2_11587)}; call(G.dockAt_555, undefined, t12237, uint32_t(2)); });
for (Walk t12238(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12238.next();) { const Value t12239 = listOf(t12238.now()); Value za_11589 = element(t12239, 0.0); Value zb_11590 = element(t12239, 1.0);
(void)({ double t12240 = (num(X_11588) - 2.7); f760(Value(t12240), add(X_11588, Value(2.7)), za_11589, zb_11590, mark_11562, Value(0.55), X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545); });
}
}
} }
return undefined;
}
Value w753(const Call& c) { (void)c;  return Value(f753(c[0], c[1])); }
// function 28114
Value w800(const Call& c) { (void)c;   const Value c2_11771 = c.fn->held_()[0];   
return ({ const Value t12753 = c2_11771; invoke(t12753, NM(143), SITE(8200), nullptr, uint32_t(0)); });
}
// function 28683
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12052 = c[0]; 
Value o_12053 = ({ const Value t13491 = S37_12052; ({ const Value t13492[] = {({ const Value t13493 = S37_12052; ({ const Value t13494[] = {TX(16), TX(711), TX(661)}; invoke(t13493, NM(899), SITE(8547), t13494, uint32_t(3)); }); }), TX(35)}; invoke(t13491, NM(900), SITE(8548), t13492, uint32_t(2)); }); }); Value g_12054 = ({ const Value t13495 = S37_12052; ({ const Value t13496[] = {TX(686), o_12053, made(SHAPE(178), {Value(false)})}; invoke(t13495, NM(901), SITE(8549), t13496, uint32_t(3)); }); }); Value k_12055 = ({ const Value t13497 = listed({Value(0.0), Value(1.0)}); ({ const Value t13498[] = {Value(function(w853, "", 1, {S37_12052, o_12053}, 2))}; invoke(t13497, NM(41), SITE(8550), t13498, uint32_t(1)); }); });
(void)({ const bool t13499 = true; set(g_12054, NM(903), Value(t13499), SITE(8551)); t13499; });
(void)({ const double t13500 = (num(get(o_12053, NM(0), SITE(8552))) - 0.95); set(g_12054, NM(0), Value(t13500), SITE(8553)); t13500; });
(void)({ const Value t13501 = S37_12052; ({ const Value t13502[] = {TX(686), Value((-18.0)), g_12054}; invoke(t13501, NM(882), SITE(8554), t13502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13503 = S37_12052; ({ Arr* t13504 = array(3); t13504->push(({ const Value t13505 = o_12053; ({ const Value t13506[] = {Value((num(get(S37_12052, NM(0), SITE(8555))) - 2.6)), add(get(S37_12052, NM(88), SITE(8556)), Value(0.25)), made(SHAPE(175), {Value(0.8)})}; invoke(t13505, NM(898), SITE(8557), t13506, uint32_t(3)); }); })); t13504->push(({ const Value t13507 = g_12054; ({ const Value t13508[] = {Value((num(get(S37_12052, NM(0), SITE(8558))) - 0.9)), get(S37_12052, NM(88), SITE(8559)), made(SHAPE(175), {Value(0.8)})}; invoke(t13507, NM(898), SITE(8560), t13508, uint32_t(3)); }); })); spread(t13504, ({ const Value t13509 = k_12055; ({ const Value t13510[] = {Value(function(w854, "", 2, {S37_12052}, 2))}; invoke(t13509, NM(41), SITE(8561), t13510, uint32_t(1)); }); })); const Value t13504r = invoke(t13503, NM(240), SITE(8562), t13504->a, uint32_t(t13504->n)); keep(t13504); t13504r; }); })});
(void)({ const double t13511 = 1.0; set(o_12053, NM(96), Value(t13511), SITE(8563)); t13511; });
(void)({ const Value t13512 = TX(752); set(o_12053, NM(438), t13512, SITE(8564)); t13512; });
(void)({ const Value t13513 = TX(752); set(o_12053, NM(95), t13513, SITE(8565)); t13513; });
(void)({ const double t13514 = 1.0; set(g_12054, NM(738), Value(t13514), SITE(8566)); t13514; });

(void)(co_await Each{({ const Value t13515 = S37_12052; ({ const Value t13516[] = {({ Value t13517 = element(k_12055, 0.0); f855(t13517, add(get(S37_12052, NM(0), SITE(8567)), Value(2.4)), S37_12052); }), ({ Value t13518 = element(k_12055, 1.0); f855(t13518, add(get(S37_12052, NM(0), SITE(8568)), Value(0.9)), S37_12052); }), ({ const Value t13519 = Value(function(w857, "", 0, {S37_12052, g_12054}, 0)); call(t13519, undefined, nullptr, uint32_t(0)); })}; invoke(t13515, NM(240), SITE(8569), t13516, uint32_t(3)); }); })});
(void)({ const double t13520 = 0.0; set(g_12054, NM(738), Value(t13520), SITE(8570)); t13520; });
(void)(co_await Each{({ const Value t13521 = o_12053; ({ const Value t13522[] = {TX(725), Value(1.4)}; invoke(t13521, NM(902), SITE(8571), t13522, uint32_t(2)); }); })});
(void)({ const double t13523 = 0.0; set(o_12053, NM(438), Value(t13523), SITE(8572)); t13523; });
(void)({ const Value t13524 = TX(51); set(o_12053, NM(95), t13524, SITE(8573)); t13524; });
(void)(co_await Each{({ const Value t13525 = S37_12052; ({ Arr* t13526 = array(2); t13526->push(({ const Value t13527 = o_12053; ({ const Value t13528[] = {Value(1.0), made(SHAPE(175), {Value(0.85)})}; invoke(t13527, NM(904), SITE(8574), t13528, uint32_t(2)); }); })); spread(t13526, ({ const Value t13530 = ({ Arr* t13529 = array(2); t13529->push(g_12054); spread(t13529, k_12055); Value{t13529}; }); ({ const Value t13531[] = {Value(function(w858, "", 2, {S37_12052}, 2))}; invoke(t13530, NM(41), SITE(8575), t13531, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(240), SITE(8576), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28955
Value w906(const Call& c) { (void)c;     Value a2_12165 = c[0]; 
return Value(({ const double t14122 = 0.0; set(a2_12165, NM(438), Value(t14122), SITE(8961)); t14122; }));
}
// n 29573
Value w1008(const Call& c) { (void)c;     Value S37_12372 = c[0]; 
return ({ const Value t15438 = S37_12372; ({ const Value t15439[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15438, NM(899), SITE(9890), t15439, uint32_t(3)); }); });
}
// function 29711
Value w1030(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];  Value a2_12419 = c[0]; Value i_12420 = c[1]; 
return ({ const Value t15776 = a2_12419; ({ const Value t15777[] = {({ Value t15778 = get(S37_12417, NM(0), SITE(10105)); add(t15778, Value((1.4 * (num(i_12420) - 1.0)))); }), ({ Value t15779 = get(S37_12417, NM(88), SITE(10106)); add(t15779, Value((0.06 * Jmod(num(i_12420), 2.0)))); })}; invoke(t15776, NM(898), SITE(10107), t15777, uint32_t(2)); }); });
}
// function 29940
Value w1067(const Call& c) { (void)c;   const Value S37_12493 = c.fn->held_()[0];  Value b_12496 = c[0]; Value i_12497 = c[1]; 
return ({ const Value t16327 = b_12496; ({ const Value t16328[] = {({ Value t16329 = add(get(S37_12493, NM(0), SITE(10427)), Value(1.5)); add(t16329, Value((num(i_12497) * 0.7))); }), get(S37_12493, NM(88), SITE(10428))}; invoke(t16327, NM(898), SITE(10429), t16328, uint32_t(2)); }); });
}
// function 31282
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12841 = c[0]; 
Value n3_12842 = ({ const Value t18996 = S37_12841; ({ const Value t18997[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18996, NM(899), SITE(12266), t18997, uint32_t(3)); }); }); Value l_12843 = ({ const Value t18998 = global(NM(136), SITE(12267)); ({ const Value t18999[] = {made(SHAPE(10), {n3_12842}), Value(function(w1214, "", 2, {S37_12841}, 2))}; invoke(t18998, NM(80), SITE(12268), t18999, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19000 = S37_12841; ({ Arr* t19001 = array(1); spread(t19001, ({ const Value t19002 = l_12843; ({ const Value t19003[] = {Value(function(w1215, "", 2, {l_12843, S37_12841}, 2))}; invoke(t19002, NM(41), SITE(12269), t19003, uint32_t(1)); }); })); const Value t19001r = invoke(t19000, NM(240), SITE(12270), t19001->a, uint32_t(t19001->n)); keep(t19001); t19001r; }); })});
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31367
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12876 = c[0]; 
Value a2_12877 = ({ const Value t19217 = S37_12876; ({ const Value t19218[] = {({ const Value t19219 = S37_12876; ({ const Value t19220[] = {TX(662), TX(679), TX(708), TX(876)}; invoke(t19219, NM(899), SITE(12400), t19220, uint32_t(4)); }); }), ({ const Value t19221 = S37_12876; ({ const Value t19222[] = {TX(35), TX(32)}; invoke(t19221, NM(899), SITE(12401), t19222, uint32_t(2)); }); })}; invoke(t19217, NM(900), SITE(12402), t19218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19223 = a2_12877; ({ const Value t19224[] = {get(S37_12876, NM(0), SITE(12403)), get(S37_12876, NM(88), SITE(12404))}; invoke(t19223, NM(898), SITE(12405), t19224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19225 = a2_12877; ({ const Value t19226[] = {TX(173), Value(1.6)}; invoke(t19225, NM(902), SITE(12406), t19226, uint32_t(2)); }); })});
Value b_12878 = ({ const Value t19227 = S37_12876; ({ const Value t19228[] = {TX(929), get(S37_12876, NM(0), SITE(12407)), add(get(S37_12876, NM(88), SITE(12408)), Value(0.1)), made(SHAPE(183), {({ const Value t19229 = S37_12876; ({ const Value t19230[] = {TX(1203), TX(1204), TX(1205)}; invoke(t19229, NM(899), SITE(12409), t19230, uint32_t(3)); }); })})}; invoke(t19227, NM(907), SITE(12410), t19228, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19231 = a2_12877; ({ const Value t19232[] = {TX(619), Value(3.0)}; invoke(t19231, NM(902), SITE(12411), t19232, uint32_t(2)); }); })});
Value t0_12879 = get(S37_12876, NM(104), SITE(12412)); Value T4_12880 = ({ const Value t19233 = S37_12876; ({ const Value t19234[] = {Value(35.0), Value(80.0)}; invoke(t19233, NM(97), SITE(12413), t19234, uint32_t(2)); }); });
while (less(Value((num(get(S37_12876, NM(104), SITE(12414))) - num(t0_12879))), T4_12880, 0)) {
{
(void)(co_await Each{({ const Value t19235 = a2_12877; ({ const Value t19236[] = {TX(1206), Value(8.0)}; invoke(t19235, NM(902), SITE(12415), t19236, uint32_t(2)); }); })});
if (truthy(({ const Value t19237 = S37_12876; ({ const Value t19238[] = {Value(0.6)}; invoke(t19237, NM(584), SITE(12416), t19238, uint32_t(1)); }); }))) {
(void)({ const Value t19239 = S37_12876; ({ const Value t19240[] = {TX(997), Value((-28.0)), a2_12877}; invoke(t19239, NM(882), SITE(12417), t19240, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19241 = a2_12877; ({ const Value t19242[] = {TX(619), Value(2.0)}; invoke(t19241, NM(902), SITE(12418), t19242, uint32_t(2)); }); })});
(void)({ const Value t19243 = a2_12877; ({ const Value t19244[] = {TX(1207), Value((-24.0))}; invoke(t19243, NM(947), SITE(12419), t19244, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19245 = a2_12877; ({ const Value t19246[] = {TX(720), Value(3.3)}; invoke(t19245, NM(902), SITE(12420), t19246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19247 = a2_12877; ({ const Value t19248[] = {TX(173), Value(1.6)}; invoke(t19247, NM(902), SITE(12421), t19248, uint32_t(2)); }); })});
(void)({ const bool t19249 = true; set(b_12878, NM(908), Value(t19249), SITE(12422)); t19249; });
(void)(co_await Each{({ const Value t19250 = a2_12877; invoke(t19250, NM(904), SITE(12423), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 31820
Value f1281(Value id_13041, double r_13042, Value o_13043, Value f3_13044, Value P14_13033) { 
return f1280(id_13041, r_13042, ({ Obj* t20164 = object(2); t20164->put(NM(6), TX(18)); copyInto(t20164, o_13043); Value{t20164}; }), f3_13044, P14_13033);
}
// pickup 32263
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13183 = c[0]; Value o_13184 = c[1]; Value p_13185 = c[2]; Value t21170 = c[3]; if (t21170.undef()) t21170 = ({ const Value t21171 = S37_13183; ({ const Value t21172[] = {Value(0.8)}; invoke(t21171, NM(584), SITE(13662), t21172, uint32_t(1)); }); }); Value polite_13186 = t21170; 
if (!truthy(polite_13186)) {
{
(void)(co_await Each{({ const Value t21173 = o_13184; ({ const Value t21174[] = {TX(50), Value(1.2), made(SHAPE(177), {Value((-num(get(o_13184, NM(96), SITE(13663)))))})}; invoke(t21173, NM(902), SITE(13664), t21174, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21175 = o_13184; ({ const Value t21176[] = {Value(({ Value t21177 = get(p_13185, NM(0), SITE(13665)); (num(t21177) - (0.3 * num(get(o_13184, NM(96), SITE(13666))))); })), add(get(p_13185, NM(88), SITE(13667)), Value(0.05))}; invoke(t21175, NM(898), SITE(13668), t21176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21178 = o_13184; ({ const Value t21179[] = {TX(779), Value(1.8), made(SHAPE(265), {TX(315), TX(360)})}; invoke(t21178, NM(902), SITE(13669), t21179, uint32_t(3)); }); })});
(void)({ const double t21180 = 0.0; set(p_13185, NM(915), Value(t21180), SITE(13670)); t21180; });
(void)({ const double t21181 = 1.0; set(o_13184, NM(127), Value(t21181), SITE(13671)); t21181; });
(void)({ const Value t21182 = TX(360); set(o_13184, NM(128), t21182, SITE(13672)); t21182; });
co_return Value(true);
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33856
Value w1388(const Call& c) { (void)c;     Value a2_13388 = c[0]; 
return Value(({ const double t22433 = 1.0; set(a2_13388, NM(96), Value(t22433), SITE(14491)); t22433; }));
}
// function 37997
Value w1486(const Call& c) { (void)c;     Value a2_13922 = c[0]; Value b_13923 = c[1]; 
return Value((num(a2_13922) - num(b_13923)));
}
// function 41940
Value w1588(const Call& c) { (void)c;     Value h4_14816 = c[0]; 
return h4_14816;
}
// glow3 41975
Value f1593(Value l_14828, Value low9_14829, Value ctx_14749, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { Globals& G = *now_; 
Value g_14830 = ({ const Value t25675 = ctx_14749; ({ const Value t25676[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25675, NM(233), SITE(16912), t25676, uint32_t(4)); }); }); double n3_14831 = (truthy(element(l_14828, 5.0)) ? 0.62 : (less(lum2_14770, Value(0.7), 1) ? 0.85 : (less(lum2_14770, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14832 = ({ const Value t25677[] = {element(l_14828, 3.0), element(l_14828, 4.0), Value(n3_14831)}; call(G.mix4_1170, undefined, t25677, uint32_t(3)); }); Value down5_14833 = ({ const Value t25678[] = {fill_14769, element(l_14828, 4.0), Value(n3_14831)}; call(G.mix4_1170, undefined, t25678, uint32_t(3)); }); double Y_14834 = (equal(element(l_14828, 3.0), fill_14769) ? 0.0 : (1.0 - ({ double t25680 = (num(({ const Value t25679 = get(d_14756, NM(1013), SITE(16913)); truthy(t25679) ? t25679 : Value((num(get(d_14756, NM(407), SITE(16914))) * 0.56)); })) - num(footL_14781)); (t25680 / (num(topL_14780) - num(footL_14781))); })));
for (Walk t25681(low9_14829); t25681.next();) { const Value t25682 = listOf(t25681.now()); Value t_14835 = element(t25682, 0.0); Value a3_14836 = element(t25682, 1.0);
(void)({ const Value t25683 = g_14830; ({ const Value t25684[] = {t_14835, glue({TX(75), ({ const Value t25687 = ({ const Value t25685 = (less(t_14835, Value(Y_14834), 0) ? up6_14832 : down5_14833); ({ const Value t25686[] = {regex(TX(1434), "gi")}; invoke(t25685, NM(1026), SITE(16915), t25686, uint32_t(1)); }); }); ({ const Value t25688[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t25687, NM(41), SITE(16916), t25688, uint32_t(1)); }); }), TX(25), a3_14836, TX(76)})}; invoke(t25683, NM(234), SITE(16917), t25684, uint32_t(2)); }); });
}
return g_14830;
}
// forget 46059
Value f1695() { Globals& G = *now_; 
for (Keys t28488(G.TOLD_1303); t28488.next();) { Value k_16071 = t28488.now();
(void)eraseAt(G.TOLD_1303, k_16071);
}
return undefined;
}
// weatherOn 47155
Value f1716(Value world_16160, Value here3_16161, Value L2_16162, Value time_16163, Value s2_16164) { Globals& G = *now_; 
Value W8_16165 = get(world_16160, NM(389), SITE(18707));
if ((!truthy(get(world_16160, NM(470), SITE(18708))) || !truthy(({ Value t28622; t28622 = ({ const Value t28623 = W8_16165; if (t28623.none()) goto L28621; get(t28623, NM(1252), SITE(18709)); }); L28621: t28622; })))) {
return null;
}
Value q2_16166 = ({ const Value t28624 = G.views_1323; ({ const Value t28625[] = {world_16160}; invoke(t28624, NM(159), SITE(18710), t28625, uint32_t(1)); }); });
if (!truthy(q2_16166)) {
(void)({ const Value t28626 = G.views_1323; ({ const Value t28627[] = {world_16160, (q2_16166 = ({ const Value t28628[] = {world_16160}; construct(G.View_1326, t28628, uint32_t(1)); }))}; invoke(t28626, NM(162), SITE(18711), t28627, uint32_t(2)); }); });
}
(void)({ const Value t28629 = q2_16166; ({ const Value t28630[] = {here3_16161, L2_16162, time_16163, s2_16164}; invoke(t28629, NM(1169), SITE(18712), t28630, uint32_t(4)); }); });
return q2_16166;
}
// function 49330
Value w1748(const Call& c) { Globals& G = *now_; (void)c;   const Value t_16344 = c.fn->held_()[0]; const Value sd_16312 = c.fn->held_()[1]; Box* e_16342 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_16346 = c[0]; 
return Value(({ double t29369 = (0.5 + (0.5 * num(t_16344))); (t29369 + (0.18 * num(({ const Value t29368[] = {sd_16312, Value((1014.0 + double(i32(num(e_16342->v)) & i32(7.0)))), Value((num(X_16346) / 6.0))}; call(G.noise_30, undefined, t29368, uint32_t(3)); })))); }));
}
// pave2 53111
Value f1975(Value t_18388, Box* X02_17846, Box* X12_17847, Box* along3_17920, Value world_17716, Box* frost_17801, Box* L2_17771, Box* FARS2_17841, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* smear_17812, Box* line8_17807, Box* snowy7_17800, Box* white2_17765, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double a2_18389 = ({ double t33835 = (num(X02_17846->v) - 12.0); Jmax(t33835, num(add(get(t_18388, NM(64), SITE(21801)), Value(60.0)))); }); double b_18390 = ({ Value t33836 = add(X12_17847->v, Value(12.0)); Jmin(num(t33836), (num(get(t_18388, NM(65), SITE(21802))) - 80.0)); });
if ((b_18390 <= a2_18389)) {
return undefined;
}
Value XS_18391 = f2055(Value(a2_18389), Value(b_18390), Value(5.0)); double n3_18392 = (num(lengthOf(XS_18391, SITE(21803))) - 1.0); double z0_18393 = 60.5; Value yd_18394 = ({ const Value t33840 = get(get(({ const Value t33837 = world_17716; ({ const Value t33838[] = {Value((num(({ Value t33839 = get(t_18388, NM(64), SITE(21804)); add(t33839, get(t_18388, NM(65), SITE(21805))); })) / 2.0))}; invoke(t33837, NM(66), SITE(21806), t33838, uint32_t(1)); }); }), NM(69), SITE(21807)), NM(1397), SITE(21808)); !t33840.none() ? t33840 : get(get(world_17716, NM(63), SITE(21809)), NM(1397), SITE(21810)); }); Value q2_18395 = f2170(({ const Value t33841 = L2_17771->v; ({ const Value t33842[] = {({ const Value t33843 = yd_18394; truthy(t33843) ? t33843 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t33841, NM(237), SITE(21811), t33842, uint32_t(1)); }); }), Value(0.7), snowy7_17800, white2_17765); Value z1_18396 = add(FARS2_17841->v, Value(0.4));
(void)({ const Value t33844 = c2_17714->v; invoke(t33844, NM(141), SITE(21812), nullptr, uint32_t(0)); });
{ double i_18397 = 0.0;
for (; (i_18397 <= n3_18392); (i_18397 = (i_18397 + 1.0))) {
{
Value X_18398 = element(XS_18391, i_18397);
(void)({ const Value t33846 = c2_17714->v; ({ const Value t33847[] = {f2154(X_18398, Value(z0_18393), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t33848 = world_17716; ({ const Value t33849[] = {X_18398}; invoke(t33848, NM(344), SITE(21813), t33849, uint32_t(1)); }); }), Value(z0_18393), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5))}; invoke(t33846, NM(147), SITE(21814), t33847, uint32_t(2)); }); });
}
} }
{ double i_18399 = n3_18392;
for (; (i_18399 >= 0.0); (i_18399 = (i_18399 - 1.0))) {
{
Value X_18400 = element(XS_18391, i_18399);
(void)({ const Value t33851 = c2_17714->v; ({ const Value t33852[] = {f2154(X_18400, z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33853 = world_17716; ({ const Value t33854[] = {X_18400}; invoke(t33853, NM(344), SITE(21815), t33854, uint32_t(1)); }); }), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t33851, NM(147), SITE(21816), t33852, uint32_t(2)); }); });
}
} }
(void)({ const Value t33855 = c2_17714->v; invoke(t33855, NM(146), SITE(21817), nullptr, uint32_t(0)); });
(void)({ Value t33859 = c2_17714->v; ({ const Value t33858 = ({ const Value t33856[] = {({ const Value t33857[] = {q2_18395, get(L2_17771->v, NM(63), SITE(21818)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21819))))))}; call(G.mixc_1468, undefined, t33857, uint32_t(3)); })}; call(G.css_1467, undefined, t33856, uint32_t(1)); }); set(t33859, NM(49), t33858, SITE(21820)); t33858; }); });
(void)({ const Value t33860[] = {Value(function(w1976, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33860, uint32_t(1)); });
if (truthy(yd_18394)) {
return undefined;
}
(void)({ const Value t33861 = c2_17714->v; invoke(t33861, NM(141), SITE(21821), nullptr, uint32_t(0)); });
{ double X_18401 = (std::ceil((a2_18389 / 3.0)) * 3.0);
for (; (X_18401 < b_18390); (void)(X_18401 = (X_18401 + 3.0))) {
{
(void)({ const Value t33863 = c2_17714->v; ({ const Value t33864[] = {f2154(Value(X_18401), Value(z0_18393), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t33865 = world_17716; ({ const Value t33866[] = {Value(X_18401)}; invoke(t33865, NM(344), SITE(21822), t33866, uint32_t(1)); }); }), Value(z0_18393), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5))}; invoke(t33863, NM(148), SITE(21823), t33864, uint32_t(2)); }); });
(void)({ const Value t33867 = c2_17714->v; ({ const Value t33868[] = {f2154(Value(X_18401), z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33869 = world_17716; ({ const Value t33870[] = {Value(X_18401)}; invoke(t33869, NM(344), SITE(21824), t33870, uint32_t(1)); }); }), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t33867, NM(147), SITE(21825), t33868, uint32_t(2)); }); });
}
} }
for (Walk t33871(listed({Value(52.0), Value(45.0), Value(40.0)})); t33871.next();) { Value z_18402 = t33871.now();
{ double i_18403 = 0.0;
for (; (i_18403 <= n3_18392); (i_18403 = (i_18403 + 1.0))) {
{
Value X_18404 = element(XS_18391, i_18403);
(void)({ const Value t33873 = c2_17714->v; const Value t33874 = element(t33873, (truthy(i_18403) ? TX(89) : TX(90))); ({ const Value t33875[] = {f2154(X_18404, z_18402, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33876 = world_17716; ({ const Value t33877[] = {X_18404}; invoke(t33876, NM(344), SITE(21826), t33877, uint32_t(1)); }); }), z_18402, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t33874, t33873, t33875, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33881 = c2_17714->v; ({ const Value t33880 = ({ const Value t33878[] = {G.BLACK7_1546, Value((0.13 * (1.0 - num(({ const Value t33879[] = {Value(((num(smear_17812->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33879, uint32_t(1)); })))))}; call(G.css_1467, undefined, t33878, uint32_t(2)); }); set(t33881, NM(140), t33880, SITE(21827)); t33880; }); });
(void)({ const double t33882 = 0.7; set(c2_17714->v, NM(144), Value(t33882), SITE(21828)); t33882; });
(void)({ const Value t33883 = c2_17714->v; invoke(t33883, NM(145), SITE(21829), nullptr, uint32_t(0)); });
(void)({ const Value t33884 = c2_17714->v; invoke(t33884, NM(141), SITE(21830), nullptr, uint32_t(0)); });
{ double i_18405 = 0.0;
for (; (i_18405 <= n3_18392); (i_18405 = (i_18405 + 1.0))) {
{
Value X_18406 = element(XS_18391, i_18405);
(void)({ const Value t33886 = c2_17714->v; const Value t33887 = element(t33886, (truthy(i_18405) ? TX(89) : TX(90))); ({ const Value t33888[] = {f2154(X_18406, z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t33889 = world_17716; ({ const Value t33890[] = {X_18406}; invoke(t33889, NM(344), SITE(21831), t33890, uint32_t(1)); }); }), Value(0.12)), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t33887, t33886, t33888, uint32_t(2)); }); });
}
} }
(void)({ Value t33894 = c2_17714->v; ({ const Value t33893 = ({ const Value t33891[] = {({ const Value t33892[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(21832)), Value(0.3)}; call(G.mixc_1468, undefined, t33892, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t33891, uint32_t(2)); }); set(t33894, NM(140), t33893, SITE(21833)); t33893; }); });
(void)({ const double t33895 = 1.2; set(c2_17714->v, NM(144), Value(t33895), SITE(21834)); t33895; });
(void)({ const Value t33896 = c2_17714->v; invoke(t33896, NM(145), SITE(21835), nullptr, uint32_t(0)); });
return undefined;
}
// W8 53526
double f2012(double y_18675) { 
return (3.4 - ((2.7 * y_18675) / 30.0));
}
// little 54091
Value f2034(Value q2_18880, Box* rests_17718, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
(void)(rests_17718->v = ({ const Value t35358 = get(q2_18880, NM(1368), SITE(22678)); truthy(t35358) ? t35358 : Value(0.0); }));
{ Finally fin_35359([&] {
(void)(rests_17718->v = Value(0.0));
});
{
(void)f2035(q2_18880, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, rests_17718, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
return undefined;
}
// function 54659
Value w2070(const Call& c) { (void)c;     Value q2_19136 = c[0]; 
return Value(less(element(q2_19136, 1.0), Value(1.0), 1));
}
// ride4 55213
Value f2120(Value o_19450, Value z_19451, Value H6_19452, Value world_17716, Box* f3_17735, Box* dz_17727, Box* PX_17750, Value box10_17715, Box* right_17749, Box* PY_17751, Box* vel_17723, Box* headlamp_17961, Box* glare_17786, Box* thick_17788, Box* c2_17714, Box* L2_17771, Box* time_17729, Box* own8_17722, Box* mo_17721, Box* veh_17959, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* need3_17779, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* land_17732, Value st4_17717, Box* v_17724, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* eye3_17743, Box* note2_17816, Box* rests_17718, Box* facing_17758, Box* w_17719) { Globals& G = *now_; if (missing(H6_19452)) H6_19452 = get(world_17716, NM(344), SITE(23609)); 
double m3_19453 = (num(f3_17735->v) / num(add(z_19451, dz_17727->v))); Value x_19454 = f2154(get(o_19450, NM(64), SITE(23610)), z_19451, carX_17745, s2_17737, f3_17735, dz_17727); double W8_19455 = (num(get(o_19450, NM(11), SITE(23611))) * m3_19453);
if ((less(x_19454, Value(({ Value t36937 = get(box10_17715, NM(0), SITE(23612)); (num(t36937) - (truthy(get(o_19450, NM(552), SITE(23613))) ? (9.0 * m3_19453) : W8_19455)); })), 0) || less(x_19454, add(right_17749->v, Value((truthy(get(o_19450, NM(552), SITE(23614))) ? (9.0 * m3_19453) : W8_19455))), 1))) {
return undefined;
}
double y_19456 = f2155(({ const Value t36938[] = {get(o_19450, NM(64), SITE(23615))}; call(H6_19452, undefined, t36938, uint32_t(1)); }), z_19451, yh_17747, H0_17744, f3_17735, dz_17727); double rel_19457 = ((std::fabs((num(vel_17723->v) - ({ Value t36939 = get(o_19450, NM(96), SITE(23616)); (num(t36939) * num(get(o_19450, NM(150), SITE(23617)))); }))) * 0.012) * m3_19453); double a2_19458 = (1.0 / (1.0 + (rel_19457 / 30.0))); Value beam2_19459 = ((f2164(o_19450) || (less(get(o_19450, NM(104), SITE(23618)), Value(2.0), 1) && !truthy(get(o_19450, NM(908), SITE(23619))))) ? Value(0.0) : f2165(o_19450, L2_17771, world_17716, need3_17779));
if (less(beam2_19459, Value(0.01), 1)) {
(void)({ Value t36944 = add(x_19454, Value(((({ Value t36940 = get(o_19450, NM(96), SITE(23620)); (num(t36940) * num(get(o_19450, NM(11), SITE(23621)))); }) * 0.48) * m3_19453))); Value t36945 = get(o_19450, NM(96), SITE(23622)); double t36946 = (({ double t36941 = (0.035 * (0.1 + (0.9 * num(glare_17786->v)))); (t36941 + (0.26 * num(thick_17788->v))); }) * num(beam2_19459)); f2135(t36944, Value(y_19456), Value(m3_19453), t36945, Value(t36946), Value(20.0), z_19451, ({ Value t36943 = get(o_19450, NM(64), SITE(23623)); add(t36943, Value((({ Value t36942 = get(o_19450, NM(96), SITE(23624)); (num(t36942) * num(get(o_19450, NM(11), SITE(23625)))); }) * 0.48))); }), H6_19452, world_17716, PY_17751, yh_17747, H0_17744, f3_17735, dz_17727, c2_17714); });
}
(void)f2115(x_19454, y_19456, W8_19455, z_19451, get(o_19450, NM(96), SITE(23626)), f3_17735, dz_17727, world_17716, L2_17771, bore_17778, SOFT7_17774, onGround_17777, s2_17737, carX_17745, PX_17750, PY_17751, c2_17714, yh_17747, H0_17744);
(void)({ Value t36951 = c2_17714->v; double t36952 = std::atan((({ Value t36949 = ({ const Value t36947[] = {add(get(o_19450, NM(64), SITE(23627)), Value(1.0))}; call(H6_19452, undefined, t36947, uint32_t(1)); }); (num(t36949) - num(({ const Value t36948[] = {Value((num(get(o_19450, NM(64), SITE(23628))) - 1.0))}; call(H6_19452, undefined, t36948, uint32_t(1)); }))); }) / 2.0)); Value t36953 = get(L2_17771->v, NM(189), SITE(23629)); f453(t36951, o_19450, x_19454, y_19456, m3_19453, t36952, t36953, time_17729->v, ((less(get(o_19450, NM(96), SITE(23630)), Value(0.0), 1) && less(get(o_19450, NM(64), SITE(23631)), own8_17722->v, 1)) && ({ Value t36950 = get(o_19450, NM(64), SITE(23632)); less(t36950, add(own8_17722->v, Value(50.0)), 0); }))); });
(void)({ Value t36955; t36955 = ({ const Value t36956 = mo_17721->v; if (t36956.none()) goto L36954; ({ const Value t36957[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19450, x_19454, Value(y_19456), Value(m3_19453), Value(less(beam2_19459, Value(0.3), 1))}; invoke(t36956, NM(1435), SITE(23633), t36957, uint32_t(6)); }); }); L36954: t36955; });
(void)({ Value t36959; t36959 = ({ const Value t36960 = get(world_17716, NM(63), SITE(23634)); const Value t36961 = get(t36960, NM(1436), SITE(23635)); if (t36961.none()) goto L36958; ({ const Value t36962[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19450, x_19454, Value(y_19456), Value(m3_19453), z_19451}; call(t36961, t36960, t36962, uint32_t(6)); }); }); L36958: t36959; });
if ((std::fabs(num(({ const Value t36963 = get(o_19450, NM(1173), SITE(23636)); truthy(t36963) ? t36963 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36964 = c2_17714->v; invoke(t36964, NM(54), SITE(23637), nullptr, uint32_t(0)); });
(void)({ Value t36965 = get(o_19450, NM(96), SITE(23638)); Value t36966 = get(o_19450, NM(1173), SITE(23639)); Value t36967 = get(o_19450, NM(150), SITE(23640)); f2119(t36965, t36966, t36967, x_19454, y_19456, get(o_19450, NM(11), SITE(23641)), c2_17714, eye3_17743); });
(void)f2122(o_19450, z_19451, H6_19452, Value(less(beam2_19459, Value(0.5), 1)), note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
(void)({ const Value t36968 = c2_17714->v; invoke(t36968, NM(61), SITE(23642), nullptr, uint32_t(0)); });
}
} else {
(void)f2122(o_19450, z_19451, H6_19452, Value(less(beam2_19459, Value(0.5), 1)), note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
if (less(beam2_19459, Value(0.01), 1)) {
(void)({ Value t36971 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t36972 = add(x_19454, Value(((({ Value t36969 = get(o_19450, NM(96), SITE(23643)); (num(t36969) * num(get(o_19450, NM(11), SITE(23644)))); }) * 0.47) * m3_19453))); Value t36973 = G.LAMP2_1545; f1913(t36971, t36972, (y_19456 - (0.66 * m3_19453)), (4.2 * m3_19453), t36973, ({ double t36970 = (0.8 * num(beam2_19459)); (t36970 * (0.2 + (0.8 * num(glare_17786->v)))); })); });
}
if ((rel_19457 > 7.0)) {
{
(void)({ Value t36981 = c2_17714->v; ({ const Value t36980 = ({ const Value t36974[] = {({ const Value t36975[] = {({ const Value t36976 = L2_17771->v; ({ const Value t36977[] = {({ const Value t36978[] = {({ const Value t36979 = get(o_19450, NM(237), SITE(23645)); truthy(t36979) ? t36979 : TX(1829); })}; call(G.hex3_1466, undefined, t36978, uint32_t(1)); })}; invoke(t36976, NM(237), SITE(23646), t36977, uint32_t(1)); }); }), get(L2_17771->v, NM(246), SITE(23647)), Value(0.35)}; call(G.mixc_1468, undefined, t36975, uint32_t(3)); }), Value((0.3 * (1.0 - a2_19458)))}; call(G.css_1467, undefined, t36974, uint32_t(2)); }); set(t36981, NM(140), t36980, SITE(23648)); t36980; }); });
(void)({ const double t36982 = 1.0; set(c2_17714->v, NM(144), Value(t36982), SITE(23649)); t36982; });
(void)({ const Value t36983 = c2_17714->v; invoke(t36983, NM(141), SITE(23650), nullptr, uint32_t(0)); });
for (Walk t36984(listed({Value(0.35), Value(0.8)})); t36984.next();) { Value e_19460 = t36984.now();
{
(void)({ const Value t36985 = c2_17714->v; ({ const Value t36986[] = {Value(((num(x_19454) - (W8_19455 / 2.0)) - rel_19457)), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36985, NM(148), SITE(23651), t36986, uint32_t(2)); }); });
(void)({ const Value t36987 = c2_17714->v; ({ const Value t36988[] = {Value((num(x_19454) - (W8_19455 / 2.0))), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36987, NM(147), SITE(23652), t36988, uint32_t(2)); }); });
(void)({ const Value t36989 = c2_17714->v; ({ const Value t36990[] = {add(x_19454, Value((W8_19455 / 2.0))), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36989, NM(148), SITE(23653), t36990, uint32_t(2)); }); });
(void)({ const Value t36991 = c2_17714->v; ({ const Value t36992[] = {add(add(x_19454, Value((W8_19455 / 2.0))), Value(rel_19457)), Value((y_19456 - (num(e_19460) * m3_19453)))}; invoke(t36991, NM(147), SITE(23654), t36992, uint32_t(2)); }); });
}
}
(void)({ const Value t36993 = c2_17714->v; invoke(t36993, NM(145), SITE(23655), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2120(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17717 = c.fn->held_()[33]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2120(c[0], c[1], c[2], world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, PY_17751, vel_17723, headlamp_17961, glare_17786, thick_17788, c2_17714, L2_17771, time_17729, own8_17722, mo_17721, veh_17959, carX_17745, s2_17737, yh_17747, H0_17744, need3_17779, bore_17778, SOFT7_17774, onGround_17777, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, near13_17854, clearOf_17861, kit__17818, eye3_17743, note2_17816, rests_17718, facing_17758, w_17719)); }
// function 51939
Value w2156(const Call& c) { Globals& G = *now_; (void)c;     Value d_19749 = c[0]; 
return Value((num(d_19749) - ({ double t37696 = G.TAU32_1532; (t37696 * Jround((num(d_19749) / G.TAU32_1532))); })));
}
// function 52600
Value w2226(const Call& c) { (void)c;   const Value R3_19962 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19959 = num(c.fn->held_()[4]);  Value k2_19989 = c[0]; 
return ({ Value t38024 = get(R3_19962, NM(439), SITE(24275)); element(t38024, ({ const Value t38022 = land_17732->v; ({ const Value t38023[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19989)}; invoke(t38022, NM(1363), SITE(24276), t38023, uint32_t(3)); }); })); });
}
// suburbWall 61362
Value f2455(Value K_21456) { Globals& G = *now_; 
double z_21457 = 92.0; double m3_21458 = ({ Value t40912 = get(K_21456, NM(166), SITE(26129)); (num(t40912) / num(add(Value(z_21457), get(K_21456, NM(257), SITE(26130))))); }); Value sd_21459 = get(get(K_21456, NM(101), SITE(26131)), NM(86), SITE(26132)); double G15_21460 = 23.0; Value xl_21461 = ({ const Value t40913 = K_21456; ({ const Value t40914[] = {get(K_21456, NM(64), SITE(26133)), Value(z_21457)}; invoke(t40913, NM(268), SITE(26134), t40914, uint32_t(2)); }); }); double a2_21462 = (std::floor((({ Value t40915 = get(K_21456, NM(64), SITE(26135)); (num(t40915) - ((num(xl_21461) - num(get(get(K_21456, NM(212), SITE(26136)), NM(0), SITE(26137)))) / m3_21458)); }) / G15_21460)) - 1.0); double b_21463 = std::ceil((num(({ Value t40916 = get(K_21456, NM(64), SITE(26138)); add(t40916, Value(((num(get(K_21456, NM(272), SITE(26139))) - num(xl_21461)) / m3_21458))); })) / G15_21460)); Value on13_21464 = ({ const Value t40917[] = {K_21456, TX(1923)}; call(G.share_1794, undefined, t40917, uint32_t(2)); });
{ Box* i_21465 = box(Value(a2_21462));
for (bool t40918 = false;; t40918 = true) { if (t40918) { i_21465 = box(i_21465->v); (i_21465->v = Value((num(i_21465->v) + 1.0)));
 } if (!less(i_21465->v, Value(b_21463), 2)) break;
{
double X_21466 = (num(i_21465->v) * G15_21460);
if (truthy(({ const bool t40926 = ((less(({ const Value t40919[] = {Value(X_21466)}; call(on13_21464, undefined, t40919, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t40920 = get(K_21456, NM(183), SITE(26140)); ({ const Value t40921[] = {Value(function(w2456, "", 1, {Value(X_21466), Value(G15_21460)}, 2))}; invoke(t40920, NM(8), SITE(26141), t40921, uint32_t(1)); }); }))) || !truthy(({ const Value t40922 = K_21456; ({ const Value t40923[] = {Value(X_21466), Value(40.0)}; invoke(t40922, NM(277), SITE(26142), t40923, uint32_t(2)); }); }))); t40926 ? Value(t40926) : ({ const Value t40924 = get(K_21456, NM(183), SITE(26143)); ({ const Value t40925[] = {Value(function(w2457, "", 1, {Value(X_21466), Value(G15_21460)}, 2))}; invoke(t40924, NM(8), SITE(26144), t40925, uint32_t(1)); }); }); }))) {
continue;
}
Value r_21467 = Value(function(w2458, "r", 1, {sd_21459, Value(reinterpret_cast<uint64_t>(i_21465), 0)}, 2)); Value P14_21468 = ({ const Value t40927 = global(NM(2), SITE(26145)); ({ const Value t40928[] = {f92(K_21456, made(SHAPE(31), {({ const Value t40929 = K_21456; ({ const Value t40930[] = {Value(X_21466), Value(z_21457)}; invoke(t40929, NM(268), SITE(26146), t40930, uint32_t(2)); }); }), add(({ const Value t40931 = K_21456; ({ const Value t40932[] = {({ const Value t40933 = get(K_21456, NM(63), SITE(26147)); ({ const Value t40934[] = {Value((X_21466 + (G15_21460 / 2.0))), Value(z_21457)}; invoke(t40933, NM(6), SITE(26148), t40934, uint32_t(2)); }); }), Value(z_21457)}; invoke(t40931, NM(269), SITE(26149), t40932, uint32_t(2)); }); }), Value(2.0)), Value(m3_21458), ({ const Value t40935[] = {K_21456, Value(z_21457)}; call(G.near23_1663, undefined, t40935, uint32_t(2)); }), ({ const Value t40936 = K_21456; ({ const Value t40937[] = {get(K_21456, NM(204), SITE(26150)), Value(0.5)}; invoke(t40936, NM(198), SITE(26151), t40937, uint32_t(2)); }); }), r_21467}), undefined), made(SHAPE(414), {K_21456})}; invoke(t40927, NM(406), SITE(26152), t40928, uint32_t(2)); }); });
if (less(f2458(Value(0.0), sd_21459, i_21465), Value(0.84), 0)) {
(void)({ double t40938 = double(i32(num(i_21465->v)) & i32(1023.0)); f2446(P14_21468, 19.0, t40938, less(f2458(Value(2.0), sd_21459, i_21465), Value(0.5), 0)); });
} else {
(void)({ const Value t40939[] = {P14_21468, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_21465->v)) & i32(15.0)))}; call(G.palm_1613, undefined, t40939, uint32_t(5)); });
}
(void)({ const Value t40940 = P14_21468; ({ const Value t40941[] = {Value((-0.5)), Value((-0.6)), Value((G15_21460 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t40940, NM(212), SITE(26153), t40941, uint32_t(5)); }); });
}
} }
return undefined;
}
// rondavel 66640
Value w2513(const Call& c) { Globals& G = *now_; (void)c;     Value K_21855 = c[0]; Value P14_21856 = c[1]; Value mat5_21857 = c[2]; Value s2_21858 = c[3]; Value t41789 = c[4]; if (t41789.undef()) t41789 = Value(object()); const Value t41790 = t41789; needObject(t41790); Value t41791 = get(t41790, NM(0), SITE(26713)); if (t41791.undef()) t41791 = Value(0.0); Value x_21859 = t41791; Value t41792 = get(t41790, NM(108), SITE(26714)); if (t41792.undef()) t41792 = Value(2.3); Value r_21860 = t41792; Value t41793 = get(t41790, NM(167), SITE(26715)); if (t41793.undef()) t41793 = Value(1.9); Value h4_21861 = t41793; Value t41794 = get(t41790, NM(317), SITE(26716)); if (t41794.undef()) t41794 = ({ Value t41796 = G.CLAY2_1990; element(t41796, double(i32((num(({ const Value t41795[] = {s2_21858, Value(1.0)}; call(G.hash_29, undefined, t41795, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21862 = t41794; Value t41797 = get(t41790, NM(1520), SITE(26717)); if (t41797.undef()) t41797 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21863 = t41797; Value t41798 = get(t41790, NM(190), SITE(26718)); if (t41798.undef()) t41798 = Value(0.0); Value lit6_21864 = t41798; 
Value H6_21866 = add(h4_21861, Value((num(r_21860) * (0.95 + (0.2 * num(f2514(2.0, s2_21858))))))); double e_21867 = (num(r_21860) * 1.24); double y_21868 = (num(h4_21861) - 0.16); Value rim4_21869 = Value(array()); Value sun_21870 = ({ const Value t41799 = get(get(K_21855, NM(154), SITE(26719)), NM(1521), SITE(26720)); truthy(t41799) ? t41799 : Value(1.0); }); Value band5_21871 = f2514(3.0, s2_21858);
(void)({ const Value t41800 = P14_21856; ({ const Value t41801[] = {listed({listed({Value((num(x_21859) - num(r_21860))), Value(0.0)}), listed({Value((num(x_21859) - num(r_21860))), h4_21861}), listed({add(x_21859, r_21860), h4_21861}), listed({add(x_21859, r_21860), Value(0.0)})}), ({ const Value t41802[] = {wall4_21862}; call(mat5_21857, undefined, t41802, uint32_t(1)); })}; invoke(t41800, NM(211), SITE(26721), t41801, uint32_t(2)); }); });
(void)({ const Value t41803 = P14_21856; ({ const Value t41804[] = {listed({listed({add(x_21859, Value((num(r_21860) * 0.3))), Value(0.0)}), listed({add(x_21859, Value((num(r_21860) * 0.3))), h4_21861}), listed({add(x_21859, r_21860), h4_21861}), listed({add(x_21859, r_21860), Value(0.0)})}), ({ const Value t41805 = K_21855; ({ const Value t41806[] = {G.BLACK9_1988, Value(0.13)}; invoke(t41805, NM(198), SITE(26722), t41806, uint32_t(2)); }); }), Value(false)}; invoke(t41803, NM(211), SITE(26723), t41804, uint32_t(3)); }); });
if (truthy(({ const Value t41807[] = {P14_21856}; call(G.all2_1993, undefined, t41807, uint32_t(1)); }))) {
{
if (less(band5_21871, Value(0.3), 0)) {
{
(void)({ const Value t41808 = P14_21856; ({ const Value t41809[] = {Value((num(x_21859) - num(r_21860))), Value(0.0), Value((num(r_21860) * 2.0)), Value(0.5), ({ const Value t41810[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21857, undefined, t41810, uint32_t(1)); }), Value(false)}; invoke(t41808, NM(212), SITE(26724), t41809, uint32_t(6)); }); });
}
} else {
if (less(band5_21871, Value(0.52), 0)) {
{
Value l_21873 = Value(array());
{ double i_21874 = 0.0;
for (; (i_21874 <= 10.0); (i_21874 = (i_21874 + 1.0))) {
(void)({ const Value t41812 = l_21873; ({ const Value t41813[] = {listed({Value(({ double t41815 = (num(x_21859) - num(r_21860)); (t41815 + (({ double t41814 = (num(r_21860) * 2.0); (t41814 * i_21874); }) / 10.0)); })), Value((truthy(double(i32(i_21874) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t41812, NM(5), SITE(26725), t41813, uint32_t(1)); }); });
} }
(void)({ const Value t41816 = P14_21856; ({ const Value t41817[] = {listed({l_21873}), ({ const Value t41818[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21857, undefined, t41818, uint32_t(1)); }), Value(1.4)}; invoke(t41816, NM(213), SITE(26726), t41817, uint32_t(3)); }); });
(void)({ const Value t41819 = P14_21856; ({ const Value t41820[] = {Value((num(x_21859) - num(r_21860))), Value(0.0), Value((num(r_21860) * 2.0)), Value(0.4), ({ const Value t41821[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21857, undefined, t41821, uint32_t(1)); }), Value(false)}; invoke(t41819, NM(212), SITE(26727), t41820, uint32_t(6)); }); });
}
} else {
if (less(band5_21871, Value(0.66), 0)) {
(void)({ const Value t41822 = P14_21856; ({ const Value t41823[] = {Value((num(x_21859) - num(r_21860))), Value((num(h4_21861) * 0.55)), Value((num(r_21860) * 2.0)), Value((num(h4_21861) * 0.45)), ({ const Value t41824[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21857, undefined, t41824, uint32_t(1)); }), Value(false)}; invoke(t41822, NM(212), SITE(26728), t41823, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t41825[] = {K_21855, P14_21856, Value((num(x_21859) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21861) - 0.14))), ({ const Value t41826[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21857, undefined, t41826, uint32_t(1)); }), add(s2_21858, Value(4.0)), lit6_21864, ({ const Value t41827[] = {P14_21856}; call(G.all2_1993, undefined, t41827, uint32_t(1)); })}; call(G.window2_1984, undefined, t41825, uint32_t(10)); });
if (truthy(({ const Value t41828[] = {P14_21856}; call(G.all2_1993, undefined, t41828, uint32_t(1)); }))) {
(void)({ const Value t41829[] = {K_21855, P14_21856, add(x_21859, Value((num(r_21860) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t41830[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21857, undefined, t41830, uint32_t(1)); }), add(s2_21858, Value(4.0)), lit6_21864}; call(G.window2_1984, undefined, t41829, uint32_t(9)); });
}
{ double i_21875 = 0.0;
for (; (i_21875 <= 12.0); (i_21875 = (i_21875 + 1.0))) {
(void)({ const Value t41832 = rim4_21869; ({ const Value t41833[] = {listed({Value(({ Value t41834 = add(x_21859, Value(e_21867)); (num(t41834) - (((2.0 * e_21867) * i_21875) / 12.0)); })), Value(({ double t41836 = (y_21868 - (truthy(double(i32(i_21875) & i32(1.0))) ? 0.16 : 0.0)); (t41836 - (0.1 * num(({ const Value t41835[] = {s2_21858, Value((20.0 + i_21875))}; call(G.hash_29, undefined, t41835, uint32_t(2)); })))); }))})}; invoke(t41832, NM(5), SITE(26729), t41833, uint32_t(1)); }); });
} }
(void)({ const Value t41837 = P14_21856; ({ const Value t41838[] = {({ Arr* t41839 = array(7); t41839->push(listed({Value((num(x_21859) - e_21867)), Value(y_21868)})); t41839->push(listed({Value((num(x_21859) - (e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))})); t41839->push(listed({Value((num(x_21859) - 0.16)), H6_21866})); t41839->push(listed({x_21859, add(H6_21866, Value(0.26))})); t41839->push(listed({add(x_21859, Value(0.16)), H6_21866})); t41839->push(listed({add(x_21859, Value((e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))})); spread(t41839, rim4_21869); Value{t41839}; }), ({ const Value t41840[] = {thatch_21863}; call(mat5_21857, undefined, t41840, uint32_t(1)); })}; invoke(t41837, NM(211), SITE(26730), t41838, uint32_t(2)); }); });
(void)({ const Value t41841 = P14_21856; ({ const Value t41842[] = {listed({listed({add(x_21859, Value((0.1 * num(sun_21870)))), H6_21866}), listed({add(x_21859, Value(0.16)), H6_21866}), listed({add(x_21859, Value((e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))}), listed({add(x_21859, Value(e_21867)), Value(y_21868)}), listed({add(x_21859, Value((e_21867 * 0.3))), Value((y_21868 - 0.1))})}), ({ const Value t41843 = K_21855; ({ const Value t41844[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41843, NM(198), SITE(26731), t41844, uint32_t(2)); }); }), Value(false)}; invoke(t41841, NM(211), SITE(26732), t41842, uint32_t(3)); }); });
if (truthy(({ const Value t41845[] = {P14_21856}; call(G.all2_1993, undefined, t41845, uint32_t(1)); }))) {
(void)({ const Value t41846 = P14_21856; ({ const Value t41847[] = {({ const Value t41848 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t41849[] = {Value(function(w2515, "", 1, {x_21859, H6_21866, Value(e_21867), Value(y_21868), h4_21861}, 2))}; invoke(t41848, NM(41), SITE(26733), t41849, uint32_t(1)); }); }), ({ const Value t41850 = K_21855; ({ const Value t41851[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41850, NM(198), SITE(26734), t41851, uint32_t(2)); }); }), Value(0.7)}; invoke(t41846, NM(213), SITE(26735), t41847, uint32_t(3)); }); });
}
return undefined;
}
// paint_ 68538
Value f2575(Value a3_22324, Value b_22325, Value dX_22300, Value c2_22302, Value X02_22299, Value M7_22298, Value PX_22306, Value A3_22296, Value K_22295, Value css11_22303, Value mixc14_22304, Value base9_22311, Value L2_22305, Value sd_22313, Value PY_22307, Value world_22308) { Globals& G = *now_; 
double n3_22326 = Jmax(2.0, std::ceil(((num(b_22325) - num(a3_22324)) / num(dX_22300))));
(void)({ const Value t42852 = c2_22302; invoke(t42852, NM(141), SITE(27373), nullptr, uint32_t(0)); });
{ double i_22327 = 0.0;
for (; (i_22327 <= n3_22326); (i_22327 = (i_22327 + 1.0))) {
{
Value X_22328 = ({ const Value t42854[] = {a3_22324, b_22325, Value((i_22327 / n3_22326))}; call(G.mix_26, undefined, t42854, uint32_t(3)); }); double k_22329 = double(i32(num(({ const Value t42855[] = {Value(((num(X_22328) - num(X02_22299)) / num(dX_22300))), Value(0.0), M7_22298}; call(G.clamp_25, undefined, t42855, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t42856 = c2_22302; ({ const Value t42857[] = {({ const Value t42858[] = {X_22328, element(A3_22296, k_22329)}; call(PX_22306, undefined, t42858, uint32_t(2)); }), f2574(X_22328, element(A3_22296, k_22329), PY_22307, world_22308)}; invoke(t42856, NM(147), SITE(27374), t42857, uint32_t(2)); }); });
}
} }
{ double i_22330 = n3_22326;
for (; (i_22330 >= 0.0); (i_22330 = (i_22330 - 1.0))) {
{
Value X_22331 = ({ const Value t42860[] = {a3_22324, b_22325, Value((i_22330 / n3_22326))}; call(G.mix_26, undefined, t42860, uint32_t(3)); });
(void)({ const Value t42861 = c2_22302; ({ const Value t42862[] = {({ const Value t42863[] = {X_22331, Value((truthy(get(K_22295, NM(1451), SITE(27375))) ? 24.6 : 24.6))}; call(PX_22306, undefined, t42863, uint32_t(2)); }), f2574(X_22331, Value(24.6), PY_22307, world_22308)}; invoke(t42861, NM(147), SITE(27376), t42862, uint32_t(2)); }); });
}
} }
(void)({ const Value t42864 = c2_22302; invoke(t42864, NM(146), SITE(27377), nullptr, uint32_t(0)); });
(void)({ const Value t42869 = ({ const Value t42865[] = {({ const Value t42866[] = {base9_22311, ({ const Value t42867 = L2_22305; ({ const Value t42868[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t42867, NM(237), SITE(27378), t42868, uint32_t(1)); }); }), Value(0.34)}; call(mixc14_22304, undefined, t42866, uint32_t(3)); })}; call(css11_22303, undefined, t42865, uint32_t(1)); }); set(c2_22302, NM(49), t42869, SITE(27379)); t42869; });
(void)({ const Value t42870 = c2_22302; invoke(t42870, NM(143), SITE(27380), nullptr, uint32_t(0)); });
for (Walk t42871(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t42871.next();) { Value z_22332 = t42871.now();
{
(void)({ const Value t42872 = c2_22302; invoke(t42872, NM(141), SITE(27381), nullptr, uint32_t(0)); });
{ double i_22333 = 0.0;
for (; (i_22333 <= n3_22326); (i_22333 = (i_22333 + 1.0))) {
{
Value X_22334 = ({ const Value t42874[] = {a3_22324, b_22325, Value((i_22333 / n3_22326))}; call(G.mix_26, undefined, t42874, uint32_t(3)); });
(void)({ const Value t42875 = c2_22302; ({ const Value t42876[] = {({ const Value t42877[] = {X_22334, add(z_22332, Value((0.25 * num(({ const Value t42878[] = {sd_22313, Value(1830.0), Value((num(X_22334) / 40.0))}; call(G.noise_30, undefined, t42878, uint32_t(3)); })))))}; call(PX_22306, undefined, t42877, uint32_t(2)); }), f2574(X_22334, z_22332, PY_22307, world_22308)}; invoke(t42875, NM(147), SITE(27382), t42876, uint32_t(2)); }); });
}
} }
(void)({ const Value t42881 = ({ const Value t42879[] = {({ const Value t42880[] = {base9_22311, G.BLACK9_1988, Value(0.3)}; call(mixc14_22304, undefined, t42880, uint32_t(3)); }), Value(0.3)}; call(css11_22303, undefined, t42879, uint32_t(2)); }); set(c2_22302, NM(140), t42881, SITE(27383)); t42881; });
(void)({ const double t42882 = (less(z_22332, Value(30.0), 0) ? 5.0 : 3.5); set(c2_22302, NM(144), Value(t42882), SITE(27384)); t42882; });
(void)({ const Value t42883 = c2_22302; invoke(t42883, NM(145), SITE(27385), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_22295, NM(349), SITE(27386))) * 8.0) < 9.0)) {
{
(void)({ const Value t42886 = ({ const Value t42884[] = {({ const Value t42885[] = {base9_22311, G.WHITE10_1986, Value(0.35)}; call(mixc14_22304, undefined, t42885, uint32_t(3)); }), Value(0.5)}; call(css11_22303, undefined, t42884, uint32_t(2)); }); set(c2_22302, NM(49), t42886, SITE(27387)); t42886; });
{ double X_22335 = (std::ceil((num(a3_22324) / 1.5)) * 1.5);
for (; less(Value(X_22335), b_22325, 0); (void)(X_22335 = (X_22335 + 1.5))) {
{
Value h4_22336 = ({ const Value t42888[] = {sd_22313, Value(1831.0), Value(Jround((X_22335 / 1.5)))}; call(G.hash_29, undefined, t42888, uint32_t(3)); }); double z_22337 = (25.0 + (11.0 * num(h4_22336)));
(void)({ const Value t42889 = c2_22302; ({ const Value t42890[] = {({ const Value t42891[] = {Value(X_22335), Value(z_22337)}; call(PX_22306, undefined, t42891, uint32_t(2)); }), Value((num(f2574(Value(X_22335), Value(z_22337), PY_22307, world_22308)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t42889, NM(243), SITE(27388), t42890, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 68796
Value w2581(const Call& c) { (void)c;   const Value area5_22406 = c.fn->held_()[0]; const Value P14_22402 = c.fn->held_()[1]; const double m3_22399 = num(c.fn->held_()[2]);  Value l_22411 = c[0]; Value f3_22412 = c[1]; Value t42971 = c[2]; if (t42971.undef()) t42971 = Value(true); Value s2_22413 = t42971; 
Value a2_22414 = Value(1000000000.0); Value b_22415 = Value((-1000000000.0)); Value c2_22416 = Value(1000000000.0); Value d_22417 = Value((-1000000000.0));
if (truthy(s2_22413)) {
for (Walk t42972(l_22411); t42972.next();) { Value p_22418 = t42972.now();
{
if (({ Value t42973 = element(p_22418, 0.0); less(t42973, a2_22414, 0); })) {
(void)(a2_22414 = element(p_22418, 0.0));
}
if (({ Value t42974 = element(p_22418, 0.0); less(t42974, b_22415, 1); })) {
(void)(b_22415 = element(p_22418, 0.0));
}
if (({ Value t42975 = element(p_22418, 1.0); less(t42975, c2_22416, 0); })) {
(void)(c2_22416 = element(p_22418, 1.0));
}
if (({ Value t42976 = element(p_22418, 1.0); less(t42976, d_22417, 1); })) {
(void)(d_22417 = element(p_22418, 1.0));
}
}
}
}
(void)({ const Value t42977 = area5_22406; ({ const Value t42978[] = {P14_22402, l_22411, f3_22412, ({ const Value t42982 = s2_22413; !truthy(t42982) ? t42982 : Value(((({ double t42981 = ({ Value t42979 = b_22415; (num(t42979) - num(a2_22414)); }); Jmax(t42981, ({ Value t42980 = d_22417; (num(t42980) - num(c2_22416)); })); }) * m3_22399) > 8.0)); })}; invoke(t42977, NM(280), SITE(27463), t42978, uint32_t(4)); }); });
return undefined;
}
// function 68897
Value w2596(const Call& c) { (void)c;   const double X_22534 = num(c.fn->held_()[0]); const Value o_22520 = c.fn->held_()[1]; const Value G15_22528 = c.fn->held_()[2];  Value q2_22546 = c[0]; 
return Value(((equal(get(q2_22546, NM(9), SITE(27587)), TX(165)) && less(get(q2_22546, NM(88), SITE(27588)), Value(70.0), 0)) && ({ double t43160 = std::fabs((X_22534 - num(get(q2_22546, NM(64), SITE(27589))))); less(Value(t43160), ({ Value t43159 = ({ const Value t43158 = get(o_22520, NM(275), SITE(27590)); !t43158.none() ? t43158 : Value(9.0); }); add(t43159, Value((num(G15_22528) / 2.0))); }), 0); })));
}
// mist2 70154
Value f2661(Value K_22974, Value n3_22975, Value z_22976, Value i0_22977, Value N8_22978, Value x02_22979, Value dx_22980, Value SP_22981, Value Y_22982, bool high4_22983) { Globals& G = *now_; 
const Value t44069 = K_22974; needObject(t44069); Value c2_22984 = get(t44069, NM(110), SITE(28125)); Value L2_22985 = get(t44069, NM(154), SITE(28126)); Value css11_22986 = get(t44069, NM(198), SITE(28127)); Value mixc14_22987 = get(t44069, NM(199), SITE(28128)); Value here3_22988 = get(t44069, NM(102), SITE(28129)); double t_22989 = Jmod((Jmod(num(get(get(K_22974, NM(103), SITE(28130)), NM(104), SITE(28131))), 24.0) + 24.0), 24.0); double dawn_22990 = ({ Value t44072 = ({ const Value t44070[] = {Value(t_22989), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t44070, uint32_t(3)); }); (num(t44072) * (1.0 - num(({ const Value t44071[] = {Value(t_22989), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t44071, uint32_t(3)); })))); }); Value sd_22991 = get(get(K_22974, NM(101), SITE(28132)), NM(86), SITE(28133)); double G15_22992 = (num(z_22976) * (high4_22983 ? 0.75 : 0.55)); double T4_22993 = (num(get(K_22974, NM(105), SITE(28134))) * (high4_22983 ? 3.0 : 0.8)); Value col_22994 = ({ const Value t44073[] = {({ const Value t44074[] = {get(L2_22985, NM(246), SITE(28135)), ({ const Value t44075[] = {get(L2_22985, NM(204), SITE(28136)), G.WHITE12_2068, Value((0.8 * num(get(L2_22985, NM(231), SITE(28137)))))}; call(mixc14_22987, undefined, t44075, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22985, NM(231), SITE(28138))))))}; call(mixc14_22987, undefined, t44074, uint32_t(3)); }), Value(1.0)}; call(css11_22986, undefined, t44073, uint32_t(2)); });
(void)({ const Value t44076 = col_22994; set(c2_22984, NM(49), t44076, SITE(28139)); t44076; });
(void)({ const Value t44077 = c2_22984; invoke(t44077, NM(54), SITE(28140), nullptr, uint32_t(0)); });
{ Box* i_22995 = box(Value((std::floor((((num(i0_22977) * num(dx_22980)) - T4_22993) / G15_22992)) - 1.0)));
for (bool t44078 = false;; t44078 = true) { if (t44078) { i_22995 = box(i_22995->v); (i_22995->v = Value((num(i_22995->v) + 1.0)));
 } if (!({ Value t44079 = i_22995->v; less(t44079, Value((std::ceil((((num(add(i0_22977, N8_22978)) * num(dx_22980)) - T4_22993) / G15_22992)) + 1.0)), 2); })) break;
{
double X_22997 = ((num(({ Value t44080 = i_22995->v; add(t44080, f2662(1.0, sd_22991, n3_22975, i_22995)); })) * G15_22992) + T4_22993); double a2_22998 = ({ double t44087 = ({ double t44086 = ({ Value t44084 = ({ const Value t44081 = get(K_22974, NM(101), SITE(28141)); ({ const Value t44082[] = {Value(X_22997), Value(function(w2663, "", 1, {}, 2))}; invoke(t44081, NM(274), SITE(28142), t44082, uint32_t(2)); }); }); (num(t44084) * ({ double t44083 = (((high4_22983 ? 0.3 : 0.08) + (0.62 * dawn_22990)) + (0.34 * num(get(here3_22988, NM(468), SITE(28143))))); (t44083 + (0.24 * num(get(here3_22988, NM(171), SITE(28144))))); })); }); (t44086 * ({ double t44085 = (0.4 + (0.6 * num(get(L2_22985, NM(231), SITE(28145))))); (t44085 + (0.2 * num(get(L2_22985, NM(299), SITE(28146))))); })); }); (t44087 - (num(f2662(0.0, sd_22991, n3_22975, i_22995)) * 0.55)); });
if ((a2_22998 < 0.04)) {
continue;
}
Value x_22999 = ({ const Value t44088 = K_22974; ({ const Value t44089[] = {Value(X_22997), z_22976}; invoke(t44088, NM(268), SITE(28147), t44089, uint32_t(2)); }); }); Value j_23000 = ({ const Value t44090[] = {Value(Jround(((num(x_22999) - num(x02_22979)) / num(SP_22981)))), Value(0.0), Value((num(N8_22978) - 1.0))}; call(G.clamp_25, undefined, t44090, uint32_t(3)); }); double foot7_23001 = ({ Value t44095 = get(K_22974, NM(266), SITE(28148)); Jmin(num(t44095), num(({ const Value t44091 = K_22974; ({ const Value t44092[] = {Value((num(({ const Value t44093 = get(K_22974, NM(101), SITE(28149)); ({ const Value t44094[] = {Value(X_22997)}; invoke(t44093, NM(344), SITE(28150), t44094, uint32_t(1)); }); })) - 1.0)), z_22976}; invoke(t44091, NM(269), SITE(28151), t44092, uint32_t(2)); }); }))); }); Value y_23002 = (high4_22983 ? ({ const Value t44096[] = {element(Y_22982, j_23000), Value(foot7_23001), Value((0.12 + (0.4 * num(f2662(2.0, sd_22991, n3_22975, i_22995)))))}; call(G.mix_26, undefined, t44096, uint32_t(3)); }) : ({ const Value t44097[] = {Value(foot7_23001), element(Y_22982, j_23000), Value((0.12 + (0.2 * num(f2662(2.0, sd_22991, n3_22975, i_22995)))))}; call(G.mix_26, undefined, t44097, uint32_t(3)); })); double w_23003 = ((46.0 + (90.0 * num(f2662(3.0, sd_22991, n3_22975, i_22995)))) * (high4_22983 ? 0.8 : 1.0)); double h4_23004 = ((high4_22983 ? 5.0 : 3.0) + (5.0 * num(f2662(4.0, sd_22991, n3_22975, i_22995))));
if (((less(x_22999, Value((num(get(get(K_22974, NM(212), SITE(28152)), NM(0), SITE(28153))) - w_23003)), 0) || less(x_22999, add(get(K_22974, NM(272), SITE(28154)), Value(w_23003)), 1)) || (high4_22983 && ((foot7_23001 - num(element(Y_22982, j_23000))) < 16.0)))) {
continue;
}
double A3_23005 = Jmin(0.5, a2_22998);
for (Walk t44098(listed({Value(1.0), Value(0.72), Value(0.46)})); t44098.next();) { Value q2_23008 = t44098.now();
{
(void)({ const double t44099 = (A3_23005 * 0.42); set(c2_22984, NM(163), Value(t44099), SITE(28155)); t44099; });
(void)({ const Value t44100 = c2_22984; invoke(t44100, NM(141), SITE(28156), nullptr, uint32_t(0)); });
(void)({ const Value t44101 = c2_22984; ({ const Value t44102[] = {Value((num(x_22999) - (w_23003 * num(q2_23008)))), y_23002}; invoke(t44101, NM(148), SITE(28157), t44102, uint32_t(2)); }); });
(void)({ const Value t44103 = c2_22984; ({ const Value t44104[] = {Value((num(x_22999) - ((w_23003 * 0.5) * num(q2_23008)))), Value((num(y_23002) - ({ double t44105 = (h4_23004 * num(q2_23008)); (t44105 * (1.1 + (0.5 * num(f2662(5.0, sd_22991, n3_22975, i_22995))))); }))), add(x_22999, Value(((w_23003 * 0.1) * num(q2_23008)))), Value((num(y_23002) - ({ double t44106 = (h4_23004 * num(q2_23008)); (t44106 * (0.7 + (0.7 * num(f2662(6.0, sd_22991, n3_22975, i_22995))))); }))), add(x_22999, Value((w_23003 * num(q2_23008)))), add(y_23002, Value((h4_23004 * 0.15)))}; invoke(t44103, NM(340), SITE(28158), t44104, uint32_t(6)); }); });
(void)({ const Value t44107 = c2_22984; ({ const Value t44108[] = {add(x_22999, Value(((w_23003 * 0.4) * num(q2_23008)))), add(y_23002, Value(((h4_23004 * 0.7) * num(q2_23008)))), Value((num(x_22999) - ((w_23003 * 0.5) * num(q2_23008)))), add(y_23002, Value(((h4_23004 * 0.6) * num(q2_23008)))), Value((num(x_22999) - (w_23003 * num(q2_23008)))), y_23002}; invoke(t44107, NM(340), SITE(28159), t44108, uint32_t(6)); }); });
(void)({ const Value t44109 = c2_22984; invoke(t44109, NM(143), SITE(28160), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t44110 = c2_22984; invoke(t44110, NM(61), SITE(28161), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 72192
Value f2702(Value q2_23413, Value css11_23409, Value mixc14_23408, Value tone3_23407, Value z_23391, Value L2_23406) { 
return ({ const Value t45056[] = {({ const Value t45057[] = {({ const Value t45058[] = {z_23391, ({ const Value t45059 = L2_23406; ({ const Value t45060[] = {q2_23413}; invoke(t45059, NM(237), SITE(28693), t45060, uint32_t(1)); }); })}; call(tone3_23407, undefined, t45058, uint32_t(2)); }), get(L2_23406, NM(63), SITE(28694)), Value((0.14 + (0.3 * (1.0 - num(get(L2_23406, NM(231), SITE(28695)))))))}; call(mixc14_23408, undefined, t45057, uint32_t(3)); })}; call(css11_23409, undefined, t45056, uint32_t(1)); });
}
Value w2702(const Call& c) { (void)c; const Value css11_23409 = c.fn->held_()[0]; const Value mixc14_23408 = c.fn->held_()[1]; const Value tone3_23407 = c.fn->held_()[2]; const Value z_23391 = c.fn->held_()[3]; const Value L2_23406 = c.fn->held_()[4]; return Value(f2702(c[0], css11_23409, mixc14_23408, tone3_23407, z_23391, L2_23406)); }
// railway 72627
Value f2739(Value K_23742, Value t_23743) { Globals& G = *now_; 
const Value t45829 = K_23742; needObject(t45829); Value c2_23744 = get(t45829, NM(110), SITE(29076)); Value L2_23745 = get(t45829, NM(154), SITE(29077)); Value css11_23746 = get(t45829, NM(198), SITE(29078)); Value world_23747 = get(t45829, NM(101), SITE(29079)); Value PX_23748 = get(t45829, NM(268), SITE(29080)); Value PY_23749 = get(t45829, NM(269), SITE(29081)); Value f3_23750 = get(t45829, NM(166), SITE(29082)); Value dz_23751 = get(t45829, NM(257), SITE(29083)); Value time_23752 = get(t45829, NM(105), SITE(29084)); double z_23753 = 57.0; double m3_23754 = (num(f3_23750) / num(add(Value(z_23753), dz_23751))); Value a2_23755 = add(get(t_23743, NM(64), SITE(29085)), Value(170.0)); double b_23756 = (num(get(t_23743, NM(65), SITE(29086))) - 190.0); double len_23757 = (b_23756 - num(a2_23755)); Value mat5_23758 = ({ const Value t45830[] = {K_23742}; call(G.near6_2075, undefined, t45830, uint32_t(1)); }); Value ink_23759 = ({ const Value t45831 = K_23742; ({ const Value t45832[] = {get(K_23742, NM(204), SITE(29087)), Value(0.7)}; invoke(t45831, NM(198), SITE(29088), t45832, uint32_t(2)); }); }); Value con_23760 = ({ const Value t45833[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23758, undefined, t45833, uint32_t(1)); }); Value dk_23761 = ({ const Value t45834[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23758, undefined, t45834, uint32_t(1)); }); double x02_23763 = Jmax(num(a2_23755), (num(get(K_23742, NM(99), SITE(29089))) - 40.0)); double x12_23764 = Jmin(b_23756, num(add(get(K_23742, NM(100), SITE(29090)), Value(40.0))));
if ((x12_23764 < x02_23763)) {
return undefined;
}
(void)({ const double t45835 = 0.9; set(c2_23744, NM(144), Value(t45835), SITE(29091)); t45835; });
{ double i_23772 = std::ceil(((x02_23763 - 30.0) / 30.0));
for (; (i_23772 <= ((x12_23764 + 30.0) / 30.0)); (i_23772 = (i_23772 + 1.0))) {
{
double X_23773 = (i_23772 * 30.0);
if ((less(Value(X_23773), a2_23755, 0) || (X_23773 > b_23756))) {
continue;
}
Value P14_23774 = ({ const Value t45837[] = {K_23742, ({ const Value t45838[] = {Value(X_23773), Value(z_23753)}; call(PX_23748, undefined, t45838, uint32_t(2)); }), add(({ const Value t45839[] = {({ const Value t45840 = world_23747; ({ const Value t45841[] = {Value(X_23773)}; invoke(t45840, NM(344), SITE(29092), t45841, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45839, uint32_t(2)); }), Value(1.0)), Value(m3_23754), ink_23759}; call(G.pen5_2078, undefined, t45837, uint32_t(5)); });
(void)({ const Value t45842 = P14_23774; ({ const Value t45843[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2170 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2170 - 1.6))}), listed({Value(2.6), Value((G.DECK_2170 - 1.6))}), listed({Value(0.8), Value((G.DECK_2170 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23760}; invoke(t45842, NM(211), SITE(29093), t45843, uint32_t(2)); }); });
if (less(({ const Value t45844[] = {get(world_23747, NM(86), SITE(29094)), Value(2470.0), Value(i_23772)}; call(G.hash_29, undefined, t45844, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45845 = P14_23774; ({ const Value t45846[] = {({ const Value t45847[] = {Value(double(i32(i_23772) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t45847, uint32_t(7)); }), ({ const Value t45848[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_23758, undefined, t45848, uint32_t(1)); }), Value(false)}; invoke(t45845, NM(211), SITE(29095), t45846, uint32_t(3)); }); });
}
}
} }
double n3_23765 = 4.0; double car3_23766 = 21.6; double cycle_23767 = (2.0 * ((len_23757 / 14.0) + 26.0)); double way2_23768 = ((len_23757 - 90.0) / 14.0);
for (Walk t45849(listed({Value(0.0), Value(1.0)})); t45849.next();) { Value k2_23775 = t45849.now();
{
double u_23776 = Jmod((Jmod(num(add(time_23752, Value(((num(k2_23775) * cycle_23767) * 0.47)))), cycle_23767) + cycle_23767), cycle_23767); double half5_23777 = (cycle_23767 / 2.0); double v_23778 = ((u_23776 < half5_23777) ? u_23776 : (u_23776 - half5_23777)); double dir_23779 = ((u_23776 < half5_23777) ? 1.0 : (-1.0)); Value p_23780 = ({ const Value t45850[] = {Value(v_23778), Value(13.0), Value((13.0 + way2_23768))}; call(G.ease_28, undefined, t45850, uint32_t(3)); }); Value X_23781 = ({ Value t45851 = add(a2_23755, Value(45.0)); add(t45851, Value((num(((dir_23779 > 0.0) ? p_23780 : Value((1.0 - num(p_23780))))) * (len_23757 - 90.0)))); }); Value q2_23782 = (truthy(k2_23775) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23783 = 0.0;
for (; (e_23783 < n3_23765); (e_23783 = (e_23783 + 1.0))) {
{
Value Xc_23784 = add(X_23781, Value(((dir_23779 * (1.5 - e_23783)) * (car3_23766 + 0.5)))); Value x_23785 = ({ const Value t45853[] = {Xc_23784, Value(z_23753)}; call(PX_23748, undefined, t45853, uint32_t(2)); });
if ((less(x_23785, Value((num(get(get(K_23742, NM(212), SITE(29096)), NM(0), SITE(29097))) - (car3_23766 * m3_23754))), 0) || less(x_23785, add(get(K_23742, NM(272), SITE(29098)), Value((car3_23766 * m3_23754))), 1))) {
continue;
}
Value P14_23786 = ({ const Value t45854[] = {K_23742, x_23785, Value(({ double t45855 = f2740(Xc_23784, PY_23749, world_23747, z_23753, m3_23754); (t45855 - ((0.5 + (num(k2_23775) * 0.2)) * m3_23754)); })), Value(m3_23754), ink_23759, Value(dir_23779)}; call(G.pen5_2078, undefined, t45854, uint32_t(6)); });
(void)({ const Value t45856 = P14_23786; ({ const Value t45857[] = {Value(((-car3_23766) / 2.0)), Value(0.3), Value(car3_23766), Value(3.1), ({ const Value t45858[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23758, undefined, t45858, uint32_t(1)); })}; invoke(t45856, NM(212), SITE(29099), t45857, uint32_t(5)); }); });
(void)({ const Value t45859 = P14_23786; ({ const Value t45860[] = {Value(((-car3_23766) / 2.0)), Value(0.5), Value(car3_23766), Value(0.5), ({ const Value t45861[] = {q2_23782}; call(mat5_23758, undefined, t45861, uint32_t(1)); }), Value(false)}; invoke(t45859, NM(212), SITE(29100), t45860, uint32_t(6)); }); });
if (!truthy(e_23783)) {
(void)({ const Value t45862 = P14_23786; ({ const Value t45863[] = {listed({listed({Value(((car3_23766 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23766 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23766 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23766 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t45864[] = {q2_23782}; call(mat5_23758, undefined, t45864, uint32_t(1)); })}; invoke(t45862, NM(211), SITE(29101), t45863, uint32_t(2)); }); });
}
Value w_23787 = ({ const Value t45865 = K_23742; ({ const Value t45866[] = {({ const Value t45867 = K_23742; ({ const Value t45868[] = {({ const Value t45869 = L2_23745; ({ const Value t45870[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t45869, NM(237), SITE(29102), t45870, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23745, NM(189), SITE(29103)))))}; invoke(t45867, NM(199), SITE(29104), t45868, uint32_t(3)); }); })}; invoke(t45865, NM(198), SITE(29105), t45866, uint32_t(1)); }); });
(void)({ const Value t45871 = c2_23744; invoke(t45871, NM(141), SITE(29106), nullptr, uint32_t(0)); });
{ double j_23788 = 0.0;
for (; (j_23788 < 7.0); (j_23788 = (j_23788 + 1.0))) {
(void)({ const Value t45873 = c2_23744; ({ const Value t45874[] = {Value((num(({ const Value t45875 = P14_23786; ({ const Value t45876[] = {Value(((((-car3_23766) / 2.0) + 1.0) + (j_23788 * 2.9)))}; invoke(t45875, NM(90), SITE(29107), t45876, uint32_t(1)); }); })) - ((dir_23779 < 0.0) ? (2.1 * m3_23754) : 0.0))), ({ const Value t45877 = P14_23786; ({ const Value t45878[] = {Value(2.8)}; invoke(t45877, NM(207), SITE(29108), t45878, uint32_t(1)); }); }), Value((2.1 * m3_23754)), Value((1.35 * m3_23754))}; invoke(t45873, NM(235), SITE(29109), t45874, uint32_t(4)); }); });
} }
(void)({ const Value t45879 = w_23787; set(c2_23744, NM(49), t45879, SITE(29110)); t45879; });
(void)({ const Value t45880 = c2_23744; invoke(t45880, NM(143), SITE(29111), nullptr, uint32_t(0)); });
if ((less(get(L2_23745, NM(189), SITE(29112)), Value(0.01), 1) && !truthy(e_23783))) {
(void)({ const Value t45881[] = {K_23742, ({ const Value t45882 = P14_23786; ({ const Value t45883[] = {Value((car3_23766 / 2.0))}; invoke(t45882, NM(90), SITE(29113), t45883, uint32_t(1)); }); }), ({ const Value t45884 = P14_23786; ({ const Value t45885[] = {Value(1.0)}; invoke(t45884, NM(207), SITE(29114), t45885, uint32_t(1)); }); }), Value((3.0 * m3_23754)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23745, NM(189), SITE(29115)))))}; call(G.glow2_2079, undefined, t45881, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t45886 = c2_23744; invoke(t45886, NM(141), SITE(29116), nullptr, uint32_t(0)); });
Value l_23769 = Value(array());
{ double X_23789 = x02_23763;
for (; (X_23789 < x12_23764); (void)(X_23789 = (X_23789 + 12.0))) {
(void)({ const Value t45888 = l_23769; ({ const Value t45889[] = {Value(X_23789)}; invoke(t45888, NM(5), SITE(29117), t45889, uint32_t(1)); }); });
} }
(void)({ const Value t45890 = l_23769; ({ const Value t45891[] = {Value(x12_23764)}; invoke(t45890, NM(5), SITE(29118), t45891, uint32_t(1)); }); });
(void)({ const Value t45892 = l_23769; ({ const Value t45893[] = {Value(function(w2741, "", 2, {c2_23744, PX_23748, Value(z_23753), Value(m3_23754), PY_23749, world_23747}, 2))}; invoke(t45892, NM(12), SITE(29119), t45893, uint32_t(1)); }); });
for (Walk t45894(({ const Value t45896 = ({ const Value t45895 = l_23769; invoke(t45895, NM(197), SITE(29120), nullptr, uint32_t(0)); }); invoke(t45896, NM(187), SITE(29121), nullptr, uint32_t(0)); })); t45894.next();) { Value X_23792 = t45894.now();
(void)({ const Value t45897 = c2_23744; ({ const Value t45898[] = {({ const Value t45899[] = {X_23792, Value(z_23753)}; call(PX_23748, undefined, t45899, uint32_t(2)); }), Value((f2740(X_23792, PY_23749, world_23747, z_23753, m3_23754) + (1.7 * m3_23754)))}; invoke(t45897, NM(147), SITE(29122), t45898, uint32_t(2)); }); });
}
(void)({ const Value t45900 = c2_23744; invoke(t45900, NM(146), SITE(29123), nullptr, uint32_t(0)); });
(void)({ const Value t45901 = con_23760; set(c2_23744, NM(49), t45901, SITE(29124)); t45901; });
(void)({ const Value t45902 = c2_23744; invoke(t45902, NM(143), SITE(29125), nullptr, uint32_t(0)); });
(void)({ const Value t45903 = ink_23759; set(c2_23744, NM(140), t45903, SITE(29126)); t45903; });
(void)({ const Value t45904 = c2_23744; invoke(t45904, NM(145), SITE(29127), nullptr, uint32_t(0)); });
(void)({ const Value t45905 = c2_23744; invoke(t45905, NM(141), SITE(29128), nullptr, uint32_t(0)); });
(void)({ const Value t45906 = l_23769; ({ const Value t45907[] = {Value(function(w2742, "", 2, {c2_23744, PX_23748, Value(z_23753), Value(m3_23754), PY_23749, world_23747}, 2))}; invoke(t45906, NM(12), SITE(29129), t45907, uint32_t(1)); }); });
(void)({ const Value t45909 = ({ const Value t45908[] = {K_23742, Value(0.3)}; call(G.shade5_2149, undefined, t45908, uint32_t(2)); }); set(c2_23744, NM(140), t45909, SITE(29130)); t45909; });
(void)({ const Value t45910 = c2_23744; invoke(t45910, NM(145), SITE(29131), nullptr, uint32_t(0)); });
double k_23770 = Jmax(2.0, (Jround((len_23757 / 1100.0)) + 1.0));
{ double i_23795 = 0.0;
for (; (i_23795 < k_23770); (i_23795 = (i_23795 + 1.0))) {
{
Value X_23796 = ({ Value t45913 = add(a2_23755, Value((G.STOPS_2171 / 2.0))); add(t45913, Value((({ double t45912 = (len_23757 - G.STOPS_2171); (t45912 * i_23795); }) / (k_23770 - 1.0)))); }); Value x_23797 = ({ const Value t45914[] = {X_23796, Value(z_23753)}; call(PX_23748, undefined, t45914, uint32_t(2)); }); double h4_23798 = (G.STOPS_2171 / 2.0);
if ((less(x_23797, Value((num(get(get(K_23742, NM(212), SITE(29132)), NM(0), SITE(29133))) - (h4_23798 * m3_23754))), 0) || less(x_23797, add(get(K_23742, NM(272), SITE(29134)), Value((h4_23798 * m3_23754))), 1))) {
continue;
}
Value P14_23799 = ({ const Value t45915[] = {K_23742, x_23797, ({ const Value t45916[] = {({ const Value t45917 = world_23747; ({ const Value t45918[] = {X_23796}; invoke(t45917, NM(344), SITE(29135), t45918, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45916, uint32_t(2)); }), Value(m3_23754), ink_23759}; call(G.pen5_2078, undefined, t45915, uint32_t(5)); }); double D9_23800 = G.DECK_2170;
(void)({ const Value t45919 = P14_23799; ({ const Value t45920[] = {Value((-h4_23798)), Value((D9_23800 - 1.8)), Value(G.STOPS_2171), Value(3.0), ({ const Value t45921[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23758, undefined, t45921, uint32_t(1)); })}; invoke(t45919, NM(212), SITE(29136), t45920, uint32_t(5)); }); });
(void)({ const Value t45922 = P14_23799; ({ const Value t45923[] = {listed({listed({Value(((-h4_23798) - 1.0)), Value((D9_23800 + 5.4))}), listed({Value(((-h4_23798) * 0.5)), Value((D9_23800 + 7.6)), Value(0.0), Value((D9_23800 + 7.6))}), listed({Value((h4_23798 * 0.5)), Value((D9_23800 + 7.6)), Value((h4_23798 + 1.0)), Value((D9_23800 + 5.4))}), listed({Value((h4_23798 * 0.5)), Value((D9_23800 + 6.7)), Value(0.0), Value((D9_23800 + 6.7))}), listed({Value(((-h4_23798) * 0.5)), Value((D9_23800 + 6.7)), Value(((-h4_23798) - 1.0)), Value((D9_23800 + 5.4))})}), ({ const Value t45924[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23758, undefined, t45924, uint32_t(1)); })}; invoke(t45922, NM(461), SITE(29137), t45923, uint32_t(2)); }); });
(void)({ const Value t45925 = P14_23799; ({ const Value t45926[] = {({ const Value t45927 = global(NM(136), SITE(29138)); ({ const Value t45928[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2743, "", 2, {Value(h4_23798), Value(D9_23800)}, 2))}; invoke(t45927, NM(80), SITE(29139), t45928, uint32_t(2)); }); }), ({ const Value t45929[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23758, undefined, t45929, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23754)))}; invoke(t45925, NM(213), SITE(29140), t45926, uint32_t(3)); }); });
(void)({ const Value t45930 = P14_23799; ({ const Value t45931[] = {Value((-6.0)), Value((D9_23800 - 0.9)), Value(12.0), Value(1.4), ({ const Value t45932[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23758, undefined, t45932, uint32_t(1)); })}; invoke(t45930, NM(212), SITE(29141), t45931, uint32_t(5)); }); });
(void)({ const Value t45933 = P14_23799; ({ const Value t45934[] = {({ Value t45936 = listed({TX(1999), TX(2000), TX(2001), TX(2002), TX(2003)}); element(t45936, Jmod(({ double t45935 = i_23795; (t45935 + std::floor((num(get(t_23743, NM(64), SITE(29142))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23800 - 0.62)), Value(0.85), ({ const Value t45937[] = {G.WHITE13_2144, Value(0.95)}; call(css11_23746, undefined, t45937, uint32_t(2)); })}; invoke(t45933, NM(60), SITE(29143), t45934, uint32_t(5)); }); });
for (Walk t45938(listed({Value((-1.0)), Value(1.0)})); t45938.next();) { Value d_23803 = t45938.now();
{
(void)({ const Value t45939 = P14_23799; ({ const Value t45940[] = {listed({listed({Value(((num(d_23803) * h4_23798) * 0.72)), Value((D9_23800 - 1.8))}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) + 2.4))), Value((D9_23800 - 1.8))}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23803) * ((h4_23798 * 0.72) - 12.4))), Value(0.0)})}), dk_23761}; invoke(t45939, NM(211), SITE(29144), t45940, uint32_t(2)); }); });
}
}
if (less(get(L2_23745, NM(189), SITE(29145)), Value(0.01), 1)) {
(void)({ const Value t45941[] = {K_23742, P14_23799, ({ const Value t45942 = global(NM(136), SITE(29146)); ({ const Value t45943[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2744, "", 2, {Value(h4_23798), Value(D9_23800)}, 2))}; invoke(t45942, NM(80), SITE(29147), t45943, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t45941, uint32_t(6)); });
}
{ double e_23806 = 0.0;
for (; (e_23806 < 5.0); (e_23806 = (e_23806 + 1.0))) {
if (less(({ const Value t45945[] = {Value(i_23795), Value(e_23806), Value(double(i32(num(get(t_23743, NM(64), SITE(29148)))) | i32(0.0)))}; call(G.hash_29, undefined, t45945, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t45946 = P14_23799; ({ const Value t45947[] = {listed({listed({listed({Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 1.2))}), listed({Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 2.4))})})}), ({ const Value t45948[] = {({ Value t45949 = G.FRUIT3_2130; element(t45949, e_23806); })}; call(mat5_23758, undefined, t45948, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23754)))}; invoke(t45946, NM(213), SITE(29149), t45947, uint32_t(3)); }); });
(void)({ const Value t45950 = P14_23799; ({ const Value t45951[] = {Value((((-h4_23798) + 8.0) + (e_23806 * 10.0))), Value((D9_23800 + 2.6)), Value(0.14), ({ const Value t45952[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23758, undefined, t45952, uint32_t(1)); }), Value(false)}; invoke(t45950, NM(215), SITE(29150), t45951, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 72660
Value w2741(const Call& c) { (void)c;   const Value c2_23744 = c.fn->held_()[0]; const Value PX_23748 = c.fn->held_()[1]; const double z_23753 = num(c.fn->held_()[2]); const double m3_23754 = num(c.fn->held_()[3]); const Value PY_23749 = c.fn->held_()[4]; const Value world_23747 = c.fn->held_()[5];  Value X_23790 = c[0]; Value i_23791 = c[1]; 
return ({ const Value t45957 = c2_23744; const Value t45958 = element(t45957, (truthy(i_23791) ? TX(89) : TX(90))); ({ const Value t45959[] = {({ const Value t45960[] = {X_23790, Value(z_23753)}; call(PX_23748, undefined, t45960, uint32_t(2)); }), Value((f2740(X_23790, PY_23749, world_23747, z_23753, m3_23754) - (1.1 * m3_23754)))}; call(t45958, t45957, t45959, uint32_t(2)); }); });
}
// street3 74224
Value f2782(Value K_24147, double G15_24148, Value draw4_24149, double free4_24150, Value rooms2_24151) { Globals& G = *now_; 
const Value t46658 = K_24147; needObject(t46658); Value world_24152 = get(t46658, NM(101), SITE(29521)); Value right_24153 = get(t46658, NM(272), SITE(29522)); Value box10_24154 = get(t46658, NM(212), SITE(29523)); Value PX_24155 = get(t46658, NM(268), SITE(29524)); Value PY_24156 = get(t46658, NM(269), SITE(29525)); Value f3_24157 = get(t46658, NM(166), SITE(29526)); Value dz_24158 = get(t46658, NM(257), SITE(29527)); Value s2_24159 = get(t46658, NM(64), SITE(29528)); Value around_24160 = get(t46658, NM(183), SITE(29529)); Value clearOf_24161 = get(t46658, NM(277), SITE(29530)); Value c2_24162 = get(t46658, NM(110), SITE(29531)); double z_24163 = 60.0; double m3_24164 = (num(f3_24157) / num(add(Value(z_24163), dz_24158))); double a2_24165 = (std::floor(((num(s2_24159) - ((({ Value t46660 = ({ const Value t46659[] = {s2_24159, Value(z_24163)}; call(PX_24155, undefined, t46659, uint32_t(2)); }); (num(t46660) - num(get(box10_24154, NM(0), SITE(29532)))); }) + 60.0) / m3_24164)) / G15_24148)) - 1.0); double b_24166 = std::ceil((num(add(s2_24159, Value((((num(right_24153) - num(({ const Value t46661[] = {s2_24159, Value(z_24163)}; call(PX_24155, undefined, t46661, uint32_t(2)); }))) + 40.0) / m3_24164)))) / G15_24148)); Value mat5_24167 = ({ const Value t46662[] = {K_24147}; call(G.near6_2075, undefined, t46662, uint32_t(1)); }); Value ink_24168 = ({ const Value t46663 = K_24147; ({ const Value t46664[] = {get(K_24147, NM(204), SITE(29533)), Value(0.7)}; invoke(t46663, NM(198), SITE(29534), t46664, uint32_t(2)); }); });
(void)({ const double t46665 = 0.9; set(c2_24162, NM(144), Value(t46665), SITE(29535)); t46665; });
(void)({ const Value t46666 = ink_24168; set(c2_24162, NM(140), t46666, SITE(29536)); t46666; });
{ Box* i_24169 = box(Value(a2_24165));
for (bool t46667 = false;; t46667 = true) { if (t46667) { i_24169 = box(i_24169->v); (i_24169->v = Value((num(i_24169->v) + 1.0)));
 } if (!less(i_24169->v, Value(b_24166), 2)) break;
{
double X_24170 = (num(i_24169->v) * G15_24148); Value r_24171 = Value(function(w2783, "r", 1, {world_24152, Value(reinterpret_cast<uint64_t>(i_24169), 0)}, 2)); Value t_24172 = ({ const Value t46668[] = {K_24147, Value(X_24170), Value((X_24170 + G15_24148))}; call(G.homeAt_212, undefined, t46668, uint32_t(3)); });
if (truthy(({ const bool t46672 = ((!truthy(t_24172) || less(f2783(Value(0.0), world_24152, i_24169), Value(free4_24150), 1)) || !truthy(({ const Value t46669[] = {Value((X_24170 + (G15_24148 / 2.0))), Value(((G15_24148 / 2.0) + 18.0))}; call(clearOf_24161, undefined, t46669, uint32_t(2)); }))); t46672 ? Value(t46672) : ({ const Value t46670 = around_24160; ({ const Value t46671[] = {Value(function(w2784, "", 1, {Value(X_24170), Value(G15_24148), rooms2_24151}, 2))}; invoke(t46670, NM(8), SITE(29537), t46671, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24173 = ({ const Value t46673[] = {Value(X_24170), Value(z_24163)}; call(PX_24155, undefined, t46673, uint32_t(2)); }); Value y_24174 = add(({ const Value t46674[] = {({ const Value t46675 = world_24152; ({ const Value t46676[] = {Value((X_24170 + (G15_24148 / 2.0)))}; invoke(t46675, NM(344), SITE(29538), t46676, uint32_t(1)); }); }), Value(z_24163)}; call(PY_24156, undefined, t46674, uint32_t(2)); }), Value(2.0));
(void)({ const Value t46677[] = {K_24147, ({ Value t46678 = get(draw4_24149, NM(18), SITE(29539)); add(t46678, i_24169->v); }), x_24173, y_24174, Value(m3_24164), listed({Value((-6.0)), Value(130.0), Value((G15_24148 + 8.0)), Value(2.0)}), Value(function(w2785, "", 2, {ink_24168, draw4_24149, r_24171, Value(reinterpret_cast<uint64_t>(i_24169), 0), Value(G15_24148), Value(X_24170)}, 2)), Value(function(w2786, "", 1, {x_24173, y_24174, Value(m3_24164), ink_24168}, 2))}; call(G.kept4_1523, undefined, t46677, uint32_t(8)); });
}
} }
return undefined;
}
// bayblock 80664
Value f2876(Value K_25037, Value P14_25038, Value r_25039, Value mat5_25040, Value i_25041, Value W8_25042, Value X_25043) { Globals& G = *now_; 
const Value t48342 = K_25037; needObject(t48342); Value L2_25044 = get(t48342, NM(154), SITE(30544)); Value walls2_25045 = ({ const Value t48346 = ({ const Value t48343[] = {get(K_25037, NM(101), SITE(30545)), ({ const Value t48345 = ({ const Value t48344[] = {K_25037, X_25043}; call(G.townAt_263, undefined, t48344, uint32_t(2)); }); truthy(t48345) ? t48345 : made(SHAPE(448), {Value(0.0), Value(100000.0)}); }), W8_25042, Value(2.0), Value(5.0)}; call(G.once_262, undefined, t48343, uint32_t(5)); }); ({ const Value t48347[] = {i_25041}; invoke(t48346, NM(334), SITE(30546), t48347, uint32_t(1)); }); }); Value u_25046 = (less(walls2_25045, Value(0.0), 3) ? Value(0.8) : ({ const Value t48348[] = {Value(1.0)}; call(r_25039, undefined, t48348, uint32_t(1)); })); double w_25047 = (num(W8_25042) - 2.6); bool big3_25048 = less(get(P14_25038, NM(200), SITE(30547)), Value(3.0), 1);
if (less(u_25046, Value(0.34), 0)) {
{
double fl_25053 = (15.0 + double(i32((num(({ const Value t48349[] = {Value(2.0)}; call(r_25039, undefined, t48349, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_25054 = 10.0; double h4_25055 = (fl_25053 * 3.2); Value wall4_25056 = ({ const Value t48350[] = {({ Value t48353 = G.PASTEL_2308; element(t48353, ({ Value t48352 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t48352, double(i32((num(({ const Value t48351[] = {Value(3.0)}; call(r_25039, undefined, t48351, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_25040, undefined, t48350, uint32_t(1)); }); Value pale2_25057 = ({ const Value t48354[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48354, uint32_t(1)); }); double a2_25058 = 1.6; double ww_25059 = (w_25047 - 3.2); double n3_25060 = (3.0 + double(i32((num(({ const Value t48355[] = {Value(4.0)}; call(r_25039, undefined, t48355, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2877(y02_25054, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_25038, w_25047, mat5_25040, K_25037, L2_25044, i_25041);
(void)({ const Value t48356 = P14_25038; ({ const Value t48357[] = {Value(a2_25058), Value(y02_25054), Value(ww_25059), Value(h4_25055), wall4_25056}; invoke(t48356, NM(212), SITE(30548), t48357, uint32_t(5)); }); });
(void)({ const Value t48358 = P14_25038; ({ const Value t48359[] = {listed({listed({Value((a2_25058 + (ww_25059 * 0.86))), Value(y02_25054)}), listed({Value((a2_25058 + (ww_25059 * 0.86))), Value((y02_25054 + h4_25055))}), listed({Value((a2_25058 + ww_25059)), Value((y02_25054 + h4_25055))}), listed({Value((a2_25058 + ww_25059)), Value(y02_25054)})}), ({ const Value t48360[] = {K_25037, Value(0.1)}; call(G.dark2_2381, undefined, t48360, uint32_t(2)); }), Value(false)}; invoke(t48358, NM(211), SITE(30549), t48359, uint32_t(3)); }); });
(void)({ const Value t48361[] = {K_25037, P14_25038, Value((a2_25058 + 0.5)), Value(y02_25054), Value((ww_25059 - 1.0)), Value(h4_25055), Value((n3_25060 * 2.0)), Value(fl_25053), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_25041)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2388, undefined, t48361, uint32_t(12)); });
if ((big3_25048 || (h4_25055 > 0.0))) {
{
Value l_25061 = Value(array());
{ double e_25062 = 1.0;
for (; (e_25062 <= fl_25053); (e_25062 = (e_25062 + 1.0))) {
for (Walk t48363((less(({ const Value t48364[] = {Value(5.0)}; call(r_25039, undefined, t48364, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t48363.next();) { Value k_25063 = t48363.now();
{
double len_25064 = (less(({ const Value t48365[] = {Value(5.0)}; call(r_25039, undefined, t48365, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t48366 = l_25061; ({ const Value t48367[] = {listed({listed({Value((a2_25058 + (ww_25059 * num(k_25063)))), Value(((y02_25054 + (e_25062 * 3.2)) - 2.9))}), listed({Value((a2_25058 + (ww_25059 * num(add(k_25063, Value(len_25064)))))), Value(((y02_25054 + (e_25062 * 3.2)) - 2.9))})})}; invoke(t48366, NM(5), SITE(30550), t48367, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48368 = P14_25038; ({ const Value t48369[] = {l_25061, pale2_25057, Value(Jmax(1.1, (0.55 * num(get(P14_25038, NM(200), SITE(30551))))))}; invoke(t48368, NM(213), SITE(30552), t48369, uint32_t(3)); }); });
}
}
(void)({ const Value t48370 = P14_25038; ({ const Value t48371[] = {Value((a2_25058 - 0.4)), Value((y02_25054 + h4_25055)), Value((ww_25059 + 0.8)), Value(0.9), pale2_25057}; invoke(t48370, NM(212), SITE(30553), t48371, uint32_t(5)); }); });
if (less(({ const Value t48372[] = {Value(6.0)}; call(r_25039, undefined, t48372, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48373 = P14_25038; ({ const Value t48374[] = {listed({listed({Value((a2_25058 + (ww_25059 * 0.3))), Value(((y02_25054 + h4_25055) + 0.9))}), listed({Value((a2_25058 + (ww_25059 * 0.3))), Value(((y02_25054 + h4_25055) + 6.0))}), listed({Value((a2_25058 + (ww_25059 * 0.62))), Value(((y02_25054 + h4_25055) + 8.0))}), listed({Value((a2_25058 + (ww_25059 * 0.7))), Value(((y02_25054 + h4_25055) + 0.9))})}), wall4_25056}; invoke(t48373, NM(211), SITE(30554), t48374, uint32_t(2)); }); });
} else {
(void)({ const Value t48375 = P14_25038; ({ const Value t48376[] = {listed({listed({Value(a2_25058), Value(((y02_25054 + h4_25055) + 0.9))}), listed({Value((a2_25058 + (ww_25059 * 0.5))), Value(((y02_25054 + h4_25055) + 8.0)), Value((a2_25058 + ww_25059)), Value(((y02_25054 + h4_25055) + 0.9))})}), pale2_25057}; invoke(t48375, NM(461), SITE(30555), t48376, uint32_t(2)); }); });
}
for (Walk t48377(listed({Value(0.12), Value(0.5), Value(0.88)})); t48377.next();) { Value e_25065 = t48377.now();
(void)({ Value t48384 = ({ const Value t48378[] = {K_25037, ({ const Value t48379 = P14_25038; ({ const Value t48380[] = {Value(0.0)}; invoke(t48379, NM(90), SITE(30556), t48380, uint32_t(1)); }); }), ({ const Value t48381 = P14_25038; ({ const Value t48382[] = {Value(y02_25054)}; invoke(t48381, NM(207), SITE(30557), t48382, uint32_t(1)); }); }), get(P14_25038, NM(200), SITE(30558)), get(P14_25038, NM(205), SITE(30559))}; call(G.pen5_2078, undefined, t48378, uint32_t(5)); }); double t48385 = (w_25047 * num(e_25065)); double t48386 = double(i32(num(add(i_25041, Value((num(e_25065) * 9.0))))) | i32(0.0)); f2823(K_25037, t48384, Value(t48385), Value(5.0), Value(t48386), ({ const Value t48383[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48383, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_25046, Value(0.56), 0)) {
{
double h4_25066 = (62.0 + (34.0 * num(({ const Value t48387[] = {Value(2.0)}; call(r_25039, undefined, t48387, uint32_t(1)); })))); Value col_25067 = ({ Value t48389 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t48389, double(i32((num(({ const Value t48388[] = {Value(3.0)}; call(r_25039, undefined, t48388, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_25068 = ({ Value t48392 = G.NEON3_2073; element(t48392, ({ Value t48391 = listed({TX(2049), TX(2050), TX(2051), TX(2052)}); element(t48391, double(i32((num(({ const Value t48390[] = {Value(4.0)}; call(r_25039, undefined, t48390, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_25069 = less(({ const Value t48393[] = {Value(5.0)}; call(r_25039, undefined, t48393, uint32_t(1)); }), Value(0.5), 0); double a2_25070 = 1.4; double b_25071 = (w_25047 - 1.4);
(void)({ const Value t48394 = P14_25038; ({ const Value t48395[] = {Value(0.0), Value(0.0), Value(w_25047), Value(6.0), ({ const Value t48396[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_25040, undefined, t48396, uint32_t(1)); })}; invoke(t48394, NM(212), SITE(30560), t48395, uint32_t(5)); }); });
(void)({ const Value t48397 = P14_25038; ({ const Value t48398[] = {Value(1.0), Value(0.1), Value((w_25047 - 2.0)), Value(4.6), ({ const Value t48399[] = {K_25037, Value(0.2)}; call(G.glass_2387, undefined, t48399, uint32_t(2)); })}; invoke(t48397, NM(212), SITE(30561), t48398, uint32_t(5)); }); });
(void)({ double t48402 = ((num(i_25041) * 3.0) + 1.0); f229(K_25037, P14_25038, Value(1.0), 0.1, (w_25047 - 2.0), 4.6, Value(t48402), ({ const Value t48400 = L2_25044; ({ const Value t48401[] = {Value(0.2), Value(0.7)}; invoke(t48400, NM(239), SITE(30562), t48401, uint32_t(2)); }); })); });
Value l_25072 = (form_25069 ? listed({listed({Value(a2_25070), Value(6.0)}), listed({Value(a2_25070), Value(h4_25066)}), listed({Value(b_25071), Value((h4_25066 + 9.0))}), listed({Value(b_25071), Value(6.0)})}) : listed({listed({Value(a2_25070), Value(6.0)}), listed({Value((a2_25070 + 1.0)), Value((h4_25066 * 0.6))}), listed({Value((a2_25070 + 2.6)), Value(h4_25066)}), listed({Value((b_25071 - 2.6)), Value(h4_25066)}), listed({Value((b_25071 - 1.0)), Value((h4_25066 * 0.6))}), listed({Value(b_25071), Value(6.0)})}));
(void)({ const Value t48403 = P14_25038; ({ const Value t48404[] = {l_25072, ({ const Value t48405[] = {col_25067}; call(mat5_25040, undefined, t48405, uint32_t(1)); })}; invoke(t48403, NM(211), SITE(30563), t48404, uint32_t(2)); }); });
(void)({ const Value t48406[] = {K_25037, P14_25038, Value((a2_25070 + 2.8)), Value(7.0), Value(((b_25071 - a2_25070) - 5.6)), Value((h4_25066 - 9.0)), Value(7.0), Value(double(i32((h4_25066 / 3.8)) | i32(0.0))), ({ const Value t48407 = K_25037; ({ const Value t48408[] = {col_25067, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t48407, NM(199), SITE(30564), t48408, uint32_t(3)); }); }), Value(double(i32(num(i_25041)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2388, undefined, t48406, uint32_t(12)); });
(void)({ const Value t48409 = P14_25038; ({ const Value t48410[] = {listed({listed({Value((b_25071 - (form_25069 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_25071 - (form_25069 ? 3.0 : 4.4))), Value((h4_25066 * 0.6))}), listed({Value((b_25071 - (form_25069 ? 3.0 : 5.6))), Value((h4_25066 + (form_25069 ? 7.4 : 0.0)))}), (form_25069 ? listed({Value(b_25071), Value((h4_25066 + 9.0))}) : listed({Value((b_25071 - 2.6)), Value(h4_25066)})), (form_25069 ? listed({Value(b_25071), Value((h4_25066 * 0.5))}) : listed({Value((b_25071 - 1.0)), Value((h4_25066 * 0.6))})), listed({Value(b_25071), Value(6.0)})}), ({ const Value t48411[] = {K_25037, Value(0.14)}; call(G.dark2_2381, undefined, t48411, uint32_t(2)); }), Value(false)}; invoke(t48409, NM(211), SITE(30565), t48410, uint32_t(3)); }); });
(void)({ const Value t48412[] = {K_25037, P14_25038, listed({(form_25069 ? listed({listed({Value(a2_25070), Value((h4_25066 + 0.4))}), listed({Value(b_25071), Value((h4_25066 + 9.4))})}) : listed({listed({Value((a2_25070 + 2.6)), Value((h4_25066 + 0.4))}), listed({Value((b_25071 - 2.6)), Value((h4_25066 + 0.4))})})), listed({listed({Value(a2_25070), Value(6.2)}), (form_25069 ? listed({Value(a2_25070), Value(h4_25066)}) : listed({Value((a2_25070 + 1.0)), Value((h4_25066 * 0.6))}))})}), q2_25068, Value(1.4), ({ const Value t48413 = L2_25044; ({ const Value t48414[] = {({ const Value t48415[] = {Value(6.0)}; call(r_25039, undefined, t48415, uint32_t(1)); }), Value(0.7)}; invoke(t48413, NM(239), SITE(30566), t48414, uint32_t(2)); }); })}; call(G.tube4_2080, undefined, t48412, uint32_t(6)); });
}
} else {
if (less(u_25046, Value(0.72), 0)) {
{
double fl_25073 = (5.0 + double(i32((num(({ const Value t48416[] = {Value(2.0)}; call(r_25039, undefined, t48416, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_25074 = ({ const Value t48417[] = {({ Value t48419 = G.PASTEL_2308; element(t48419, double(i32((num(({ const Value t48418[] = {Value(3.0)}; call(r_25039, undefined, t48418, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48417, uint32_t(1)); }); Value t2_25075 = ({ const Value t48420[] = {({ Value t48422 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t48422, double(i32((num(({ const Value t48421[] = {Value(4.0)}; call(r_25039, undefined, t48421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48420, uint32_t(1)); }); double h4_25076 = (4.0 + (fl_25073 * 3.1));
(void)({ const Value t48423 = P14_25038; ({ const Value t48424[] = {Value(0.0), Value(0.0), Value(w_25047), Value(h4_25076), wall4_25074}; invoke(t48423, NM(212), SITE(30567), t48424, uint32_t(5)); }); });
(void)({ const Value t48425 = P14_25038; ({ const Value t48426[] = {Value((w_25047 * 0.08)), Value(0.0), Value((w_25047 * 0.84)), Value(3.3), ({ const Value t48427[] = {K_25037, Value(0.25)}; call(G.glass_2387, undefined, t48427, uint32_t(2)); })}; invoke(t48425, NM(212), SITE(30568), t48426, uint32_t(5)); }); });
(void)({ double t48430 = ((num(i_25041) * 3.0) + 2.0); f229(K_25037, P14_25038, Value((w_25047 * 0.08)), 0.0, (w_25047 * 0.84), 3.3, Value(t48430), ({ const Value t48428 = L2_25044; ({ const Value t48429[] = {Value(0.25), Value(0.7)}; invoke(t48428, NM(239), SITE(30569), t48429, uint32_t(2)); }); })); });
{ double e_25077 = 0.0;
for (; (e_25077 < fl_25073); (e_25077 = (e_25077 + 1.0))) {
{
(void)({ const Value t48432 = P14_25038; ({ const Value t48433[] = {Value((w_25047 * 0.3)), Value((4.6 + (e_25077 * 3.1))), Value((w_25047 * 0.66)), Value(1.5), ({ const Value t48434[] = {K_25037, ({ const Value t48435[] = {i_25041, Value(e_25077), Value(1.0)}; call(G.hash_29, undefined, t48435, uint32_t(3)); })}; call(G.pane3_2077, undefined, t48434, uint32_t(2)); })}; invoke(t48432, NM(212), SITE(30570), t48433, uint32_t(5)); }); });
(void)({ const Value t48436 = P14_25038; ({ const Value t48437[] = {Value((w_25047 * 0.3)), Value((6.2 + (e_25077 * 3.1))), Value((w_25047 * 0.68)), Value(0.3), ({ const Value t48438[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48438, uint32_t(1)); }), Value(false)}; invoke(t48436, NM(212), SITE(30571), t48437, uint32_t(6)); }); });
}
} }
(void)({ const Value t48439 = P14_25038; ({ const Value t48440[] = {Value((w_25047 * 0.08)), Value(3.6), Value((w_25047 * 0.16)), Value((h4_25076 - 0.8)), t2_25075}; invoke(t48439, NM(212), SITE(30572), t48440, uint32_t(5)); }); });
if (big3_25048) {
{ double e_25078 = 0.0;
for (; (e_25078 < (fl_25073 * 3.0)); (e_25078 = (e_25078 + 1.0))) {
(void)({ const Value t48442 = P14_25038; ({ const Value t48443[] = {Value(((w_25047 * 0.12) + (Jmod(e_25078, 3.0) * 0.9))), Value((4.6 + (double(i32((e_25078 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t48444[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48444, uint32_t(1)); }), Value(false)}; invoke(t48442, NM(212), SITE(30573), t48443, uint32_t(6)); }); });
} }
}
(void)({ const Value t48445 = P14_25038; ({ const Value t48446[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_25047 * 0.2)), Value(4.5)}), listed({Value((w_25047 * 0.4)), Value(3.6)}), listed({Value((w_25047 * 0.6)), Value(4.5)}), listed({Value((w_25047 * 0.8)), Value(3.6)}), listed({Value((w_25047 + 0.4)), Value(4.3)})})}), ({ const Value t48447[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48447, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_25038, NM(200), SITE(30574))))))}; invoke(t48445, NM(213), SITE(30575), t48446, uint32_t(3)); }); });
(void)({ const Value t48448[] = {K_25037, P14_25038, ({ Value t48450 = listed({TX(2053), TX(2054), TX(2055), TX(2056)}); element(t48450, double(i32((num(({ const Value t48449[] = {Value(5.0)}; call(r_25039, undefined, t48449, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_25047 * 0.6)), Value((h4_25076 + 0.5)), Value(1.8), get(G.NEON3_2073, NM(1516), SITE(30576)), Value(1.0)}; call(G.neonText2_2081, undefined, t48448, uint32_t(8)); });
}
} else {
if (less(u_25046, Value(0.86), 0)) {
{
double h4_25079 = 17.0;
(void)f2877(h4_25079, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_25038, w_25047, mat5_25040, K_25037, L2_25044, i_25041);
double a2_25080 = 1.2; double b_25081 = (w_25047 - 2.4);
(void)({ const Value t48451 = P14_25038; ({ const Value t48452[] = {Value(a2_25080), Value(4.0), Value(b_25081), Value(12.0), ({ const Value t48453[] = {({ Value t48455 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t48455, double(i32((num(({ const Value t48454[] = {Value(2.0)}; call(r_25039, undefined, t48454, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48453, uint32_t(1)); })}; invoke(t48451, NM(212), SITE(30577), t48452, uint32_t(5)); }); });
if (less(walls2_25045, Value(0.0), 0)) {
{
Value q1_25082 = ({ const Value t48456[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_25040, undefined, t48456, uint32_t(1)); }); Value q2_25083 = ({ const Value t48457[] = {({ Value t48459 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t48459, double(i32((num(({ const Value t48458[] = {Value(4.0)}; call(r_25039, undefined, t48458, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25040, undefined, t48457, uint32_t(1)); }); double o_25084 = Jmod((Jmod(num(i_25041), 4.0) + 4.0), 4.0);
if ((o_25084 == 0.0)) {
{ double e_25085 = 0.0;
for (; (e_25085 < 5.0); (e_25085 = (e_25085 + 1.0))) {
(void)({ const Value t48461 = P14_25038; ({ const Value t48462[] = {({ const Value t48463 = listed({listed({Value((a2_25080 + (b_25081 * (0.02 + (e_25085 * 0.19))))), Value(4.0)}), listed({Value((a2_25080 + (b_25081 * (0.1 + (e_25085 * 0.19))))), Value(4.0)}), listed({Value((a2_25080 + (b_25081 * (0.24 + (e_25085 * 0.19))))), Value(16.0)}), listed({Value((a2_25080 + (b_25081 * (0.16 + (e_25085 * 0.19))))), Value(16.0)})}); ({ const Value t48464[] = {Value(function(w2878, "", 1, {Value(a2_25080), Value(b_25081)}, 2))}; invoke(t48463, NM(41), SITE(30578), t48464, uint32_t(1)); }); }), (truthy(double(i32(e_25085) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48461, NM(211), SITE(30579), t48462, uint32_t(3)); }); });
} }
} else {
if ((o_25084 == 1.0)) {
{ double e_25088 = 0.0;
for (; (e_25088 < 12.0); (e_25088 = (e_25088 + 1.0))) {
(void)({ const Value t48466 = P14_25038; ({ const Value t48467[] = {Value((a2_25080 + (b_25081 * (0.1 + (0.16 * Jmod(e_25088, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_25088 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t48468 = e_25088; (t48468 + double(i32((e_25088 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48466, NM(215), SITE(30580), t48467, uint32_t(5)); }); });
} }
} else {
if ((o_25084 == 2.0)) {
{ Box* v_25089 = box(Value(0.0));
for (bool t48469 = false;; t48469 = true) { if (t48469) { v_25089 = box(v_25089->v); (v_25089->v = Value((num(v_25089->v) + 1.0)));
 } if (!less(v_25089->v, Value(3.0), 0)) break;
(void)({ const Value t48470 = P14_25038; ({ const Value t48471[] = {listed({({ const Value t48472 = global(NM(136), SITE(30581)); ({ const Value t48473[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w2879, "", 2, {Value(a2_25080), Value(b_25081), Value(reinterpret_cast<uint64_t>(v_25089), 0)}, 2))}; invoke(t48472, NM(80), SITE(30582), t48473, uint32_t(2)); }); })}), (truthy(double(i32(num(v_25089->v)) & i32(1.0))) ? q1_25082 : q2_25083), Value(Jmax(1.6, (0.9 * num(get(P14_25038, NM(200), SITE(30583))))))}; invoke(t48470, NM(213), SITE(30584), t48471, uint32_t(3)); }); });
} }
} else {
{ double e_25092 = 0.0;
for (; (e_25092 < 7.0); (e_25092 = (e_25092 + 1.0))) {
(void)({ const Value t48475 = P14_25038; ({ const Value t48476[] = {listed({listed({Value((a2_25080 + ((b_25081 * e_25092) / 7.0))), Value(4.0)}), listed({Value((a2_25080 + ((b_25081 * (e_25092 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t48477[] = {Value((30.0 + e_25092))}; call(r_25039, undefined, t48477, uint32_t(1)); })))))}), listed({Value((a2_25080 + ((b_25081 * (e_25092 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_25092) & i32(1.0))) ? q1_25082 : q2_25083), Value(false)}; invoke(t48475, NM(211), SITE(30585), t48476, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_25045)) {
{
(void)({ const Value t48478 = P14_25038; ({ const Value t48479[] = {Value((a2_25080 + (b_25081 * 0.7))), Value(11.8), Value(2.6), ({ const Value t48480[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_25040, undefined, t48480, uint32_t(1)); }), Value(false)}; invoke(t48478, NM(215), SITE(30586), t48479, uint32_t(5)); }); });
{ double e_25093 = 0.0;
for (; (e_25093 < 5.0); (e_25093 = (e_25093 + 1.0))) {
(void)({ const Value t48482 = P14_25038; ({ const Value t48483[] = {listed({listed({Value((a2_25080 + (b_25081 * (0.06 + (0.17 * e_25093))))), Value(4.2)}), listed({Value((a2_25080 + (b_25081 * (0.1 + (0.17 * e_25093))))), Value((7.0 + (Jmod(e_25093, 2.0) * 2.0))), Value((a2_25080 + (b_25081 * (0.2 + (0.17 * e_25093))))), Value(4.2)})}), ({ const Value t48484[] = {({ Value t48485 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t48485, double(i32(e_25093) & i32(1.0))); })}; call(mat5_25040, undefined, t48484, uint32_t(1)); }), Value(false)}; invoke(t48482, NM(461), SITE(30587), t48483, uint32_t(3)); }); });
} }
(void)f2823(K_25037, P14_25038, Value((a2_25080 + 3.6)), Value(9.4), i_25041, ({ const Value t48486[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_25040, undefined, t48486, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t48487 = P14_25038; ({ const Value t48488[] = {listed({listed({Value((a2_25080 + 2.0)), Value(6.0)}), listed({Value((a2_25080 + 5.0)), Value(14.0), Value((a2_25080 + 9.0)), Value(10.0)}), listed({Value((a2_25080 + 13.0)), Value(6.0), Value((a2_25080 + 16.0)), Value(13.0)}), listed({Value((a2_25080 + 12.0)), Value(8.0), Value((a2_25080 + 9.0)), Value(8.0)}), listed({Value((a2_25080 + 5.0)), Value(9.0), Value((a2_25080 + 2.0)), Value(6.0)})}), ({ const Value t48489[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48489, uint32_t(1)); }), Value(false)}; invoke(t48487, NM(461), SITE(30588), t48488, uint32_t(3)); }); });
(void)({ const Value t48490 = P14_25038; ({ const Value t48491[] = {Value((a2_25080 + 16.0)), Value(13.0), Value(1.2), ({ const Value t48492[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48492, uint32_t(1)); }), Value(false)}; invoke(t48490, NM(215), SITE(30589), t48491, uint32_t(5)); }); });
(void)({ const Value t48493 = P14_25038; ({ const Value t48494[] = {listed({listed({Value((a2_25080 + 16.8)), Value(13.4)}), listed({Value((a2_25080 + 18.6)), Value(12.6)}), listed({Value((a2_25080 + 16.9)), Value(12.2)})}), ({ const Value t48495[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_25040, undefined, t48495, uint32_t(1)); }), Value(false)}; invoke(t48493, NM(211), SITE(30590), t48494, uint32_t(3)); }); });
(void)({ const Value t48496 = P14_25038; ({ const Value t48497[] = {listed({listed({listed({Value((a2_25080 + 8.0)), Value(7.8)}), listed({Value((a2_25080 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_25080 + 9.6)), Value(7.8)}), listed({Value((a2_25080 + 9.6)), Value(4.2)})})}), ({ const Value t48498[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25040, undefined, t48498, uint32_t(1)); }), Value(2.0)}; invoke(t48496, NM(213), SITE(30591), t48497, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t48499(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t48499.next();) { const Value t48500 = listOf(t48499.now()); Value e_25094 = element(t48500, 0.0); Value k_25095 = element(t48500, 1.0);
(void)({ double t48503 = (9.0 + (3.0 * num(({ const Value t48501[] = {add(Value(20.0), k_25095)}; call(r_25039, undefined, t48501, uint32_t(1)); })))); Value t48504 = add(Value((num(i_25041) * 3.0)), k_25095); Value t48505 = ({ const Value t48502[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48502, uint32_t(1)); }); f2823(K_25037, P14_25038, e_25094, Value(t48503), t48504, t48505, (equal(k_25095, Value(1.0)) ? TX(2033) : TX(2032))); });
}
for (Walk t48506(listed({Value(4.0), Value(12.6)})); t48506.next();) { Value a2_25096 = t48506.now();
{
Value q2_25097 = ({ const Value t48508 = ({ Value t48507 = G.SHADE_2311; element(t48507, double(i32(Jmod(double(i32(num(add(Value((num(i_25041) * 5.0)), a2_25096))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t48508) ? t48508 : element(G.SHADE_2311, 0.0); });
(void)({ const Value t48509 = P14_25038; ({ const Value t48510[] = {a2_25096, Value(0.5), Value(6.0), Value(2.5), ({ const Value t48511[] = {q2_25097}; call(mat5_25040, undefined, t48511, uint32_t(1)); })}; invoke(t48509, NM(212), SITE(30592), t48510, uint32_t(5)); }); });
(void)({ const Value t48512 = P14_25038; ({ const Value t48513[] = {add(a2_25096, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t48514 = K_25037; ({ const Value t48515[] = {({ const Value t48516 = K_25037; ({ const Value t48517[] = {({ const Value t48518 = L2_25044; ({ const Value t48519[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t48518, NM(237), SITE(30593), t48519, uint32_t(1)); }); }), G.WARM15_2372, Value((0.8 * num(get(L2_25044, NM(189), SITE(30594)))))}; invoke(t48516, NM(199), SITE(30595), t48517, uint32_t(3)); }); })}; invoke(t48514, NM(198), SITE(30596), t48515, uint32_t(1)); }); })}; invoke(t48512, NM(212), SITE(30597), t48513, uint32_t(5)); }); });
(void)({ const Value t48520 = P14_25038; ({ const Value t48521[] = {listed({listed({add(a2_25096, Value(0.8)), Value(2.4)}), listed({add(a2_25096, Value(0.5)), Value(3.0)}), listed({add(a2_25096, Value(4.6)), Value(3.0)}), listed({add(a2_25096, Value(4.4)), Value(2.4)})}), ({ const Value t48522[] = {G.CREAM3_2378}; call(mat5_25040, undefined, t48522, uint32_t(1)); })}; invoke(t48520, NM(211), SITE(30598), t48521, uint32_t(2)); }); });
for (Walk t48523(listed({Value(1.2), Value(4.8)})); t48523.next();) { Value x_25098 = t48523.now();
(void)({ const Value t48524 = P14_25038; ({ const Value t48525[] = {add(a2_25096, x_25098), Value(0.45), Value(0.45), ({ const Value t48526[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_25040, undefined, t48526, uint32_t(1)); })}; invoke(t48524, NM(215), SITE(30599), t48525, uint32_t(4)); }); });
}
(void)({ const Value t48527 = P14_25038; ({ const Value t48528[] = {({ Value t48529 = listed({TX(2057), TX(2058), TX(2059), TX(2060)}); element(t48529, double(i32(double(i32(num(add(i_25041, a2_25096))) | i32(0.0))) & i32(3.0))); }), add(a2_25096, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t48530[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25040, undefined, t48530, uint32_t(1)); })}; invoke(t48527, NM(60), SITE(30600), t48528, uint32_t(5)); }); });
if (less(get(get(K_25037, NM(103), SITE(30601)), NM(104), SITE(30602)), Value(9.0), 1)) {
(void)({ const Value t48531[] = {K_25037, add(add(X_25043, a2_25096), Value(2.6)), Value(double(i32(num(add(i_25041, a2_25096))) | i32(0.0))), made(SHAPE(177), {Value(1.0)})}; call(G.person2_2412, undefined, t48531, uint32_t(4)); });
}
}
}
(void)({ const Value t48532[] = {K_25037, P14_25038, ({ const Value t48533 = global(NM(136), SITE(30603)); ({ const Value t48534[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2880, "", 2, {}, 2))}; invoke(t48533, NM(80), SITE(30604), t48534, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(1.0)}; call(G.lampRow_2128, undefined, t48532, uint32_t(6)); });
}
}
}
}
}
if ((less(u_25046, Value(0.86), 0) && less(({ const Value t48535[] = {Value(9.0)}; call(r_25039, undefined, t48535, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t48538 = (8.0 + (3.0 * num(({ const Value t48536[] = {Value(10.0)}; call(r_25039, undefined, t48536, uint32_t(1)); })))); double t48539 = ((num(i_25041) * 5.0) + 1.0); f2823(K_25037, P14_25038, Value((w_25047 + 1.2)), Value(t48538), Value(t48539), ({ const Value t48537[] = {G.LEAF2_2375}; call(mat5_25040, undefined, t48537, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
Value w2876(const Call& c) { (void)c;  return Value(f2876(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// side7 86802
Value f3096(Value X_26598, double d_26599, double u_26600, Value l_26593, Value h4_26590, Value world_26583) { Globals& G = *now_; 
(void)({ const Value t52335 = l_26593; ({ const Value t52336[] = {listed({X_26598, Value((num(f3095(X_26598, world_26583)) - 2.0))})}; invoke(t52335, NM(5), SITE(32898), t52336, uint32_t(1)); }); });
(void)({ const Value t52337 = l_26593; ({ const Value t52338[] = {listed({X_26598, add(f3095(X_26598, world_26583), Value(6.2))})}; invoke(t52337, NM(5), SITE(32899), t52338, uint32_t(1)); }); });
{ double e_26601 = 0.0;
for (; (e_26601 <= 12.0); (e_26601 = (e_26601 + 1.0))) {
{
double H6_26602 = (6.2 + (e_26601 * 2.4));
(void)({ const Value t52340 = l_26593; ({ const Value t52341[] = {listed({add(X_26598, Value((d_26599 * ({ double t52343 = ((0.4 + (H6_26602 * 0.16)) + (1.3 * num(({ const Value t52342[] = {get(h4_26590, NM(86), SITE(32900)), Value((7700.0 + u_26600)), Value((H6_26602 / 5.0))}; call(G.noise_30, undefined, t52342, uint32_t(3)); })))); (t52343 - (truthy(e_26601) ? 0.0 : 0.4)); })))), add(f3095(X_26598, world_26583), Value(H6_26602))})}; invoke(t52340, NM(5), SITE(32901), t52341, uint32_t(1)); }); });
}
} }
return undefined;
}
// r 87201
Value f3153(Value i_26888, Value seed2_26879, Value k_26883, double n3_26884) { Globals& G = *now_; 
return ({ const Value t52927[] = {seed2_26879, add(Value((7900.0 + (num(k_26883) * 20.0))), i_26888), Value(n3_26884)}; call(G.hash_29, undefined, t52927, uint32_t(3)); });
}
Value w3153(const Call& c) { (void)c; const Value seed2_26879 = c.fn->held_()[0]; const Value k_26883 = c.fn->held_()[1]; const double n3_26884 = num(c.fn->held_()[2]); return Value(f3153(c[0], seed2_26879, k_26883, n3_26884)); }
// function 88090
Value w3192(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value w_27319 = c.fn->held_()[1];   
return f3204(K_27310, w_27319);
}
// canopy 89160
Value f3226(Value K_27546, Value B12_27547, Value look7_27548, Value P14_27549, Value x_27550, Value front6_27551) { Globals& G = *now_; 
Value n3_27552 = get(get(K_27546, NM(154), SITE(34167)), NM(189), SITE(34168)); const Value t54371 = K_27546; needObject(t54371); Value c2_27553 = get(t54371, NM(110), SITE(34169)); double N8_27554 = 9.0; Value arch4_27555 = ({ const Value t54372 = global(NM(136), SITE(34170)); ({ const Value t54373[] = {made(SHAPE(10), {Value(N8_27554)}), Value(function(w3227, "", 2, {Value(N8_27554), x_27550}, 2))}; invoke(t54372, NM(80), SITE(34171), t54373, uint32_t(2)); }); });
if (!truthy(front6_27551)) {
{
for (Walk t54374(listed({Value((-0.92)), Value(0.92)})); t54374.next();) { Value q2_27561 = t54374.now();
(void)f3228(q2_27561, B12_27547, x_27550, P14_27549);
}
return undefined;
}
}
for (Walk t54375(listed({Value((-1.0)), Value(1.0)})); t54375.next();) { Value q2_27562 = t54375.now();
(void)f3228(q2_27562, B12_27547, x_27550, P14_27549);
}
(void)({ const Value t54376[] = {B12_27547, P14_27549, arch4_27555, Value(0.36), Value(double(i32((num(x_27550) * 7.0)) | i32(0.0)))}; call(G.sacks_2717, undefined, t54376, uint32_t(5)); });
(void)({ const Value t54377 = B12_27547; ({ const Value t54378[] = {listed({arch4_27555}), Value(Jmax(1.4, (0.06 * num(get(B12_27547, NM(200), SITE(34172)))))), Value(1.0), ({ const Value t54379[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_27549, undefined, t54379, uint32_t(1)); })}; invoke(t54377, NM(213), SITE(34173), t54378, uint32_t(4)); }); });
if (less(n3_27552, Value(0.01), 1)) {
{
(void)({ const Value t54380 = c2_27553; invoke(t54380, NM(141), SITE(34174), nullptr, uint32_t(0)); });
(void)({ const Value t54381 = c2_27553; ({ const Value t54382[] = {({ const Value t54383 = B12_27547; ({ const Value t54384[] = {Value((num(x_27550) - 1.1))}; invoke(t54383, NM(90), SITE(34175), t54384, uint32_t(1)); }); }), ({ const Value t54385 = B12_27547; ({ const Value t54386[] = {Value(2.4), x_27550}; invoke(t54385, NM(207), SITE(34176), t54386, uint32_t(2)); }); })}; invoke(t54381, NM(148), SITE(34177), t54382, uint32_t(2)); }); });
(void)({ const Value t54387 = c2_27553; ({ const Value t54388[] = {({ const Value t54389 = B12_27547; ({ const Value t54390[] = {add(x_27550, Value(1.1))}; invoke(t54389, NM(90), SITE(34178), t54390, uint32_t(1)); }); }), ({ const Value t54391 = B12_27547; ({ const Value t54392[] = {Value(2.4), x_27550}; invoke(t54391, NM(207), SITE(34179), t54392, uint32_t(2)); }); })}; invoke(t54387, NM(147), SITE(34180), t54388, uint32_t(2)); }); });
(void)({ const Value t54395 = ({ const Value t54393 = K_27546; ({ const Value t54394[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_27552)))}; invoke(t54393, NM(198), SITE(34181), t54394, uint32_t(2)); }); }); set(c2_27553, NM(140), t54395, SITE(34182)); t54395; });
(void)({ const double t54396 = Jmax(1.4, (0.05 * num(get(B12_27547, NM(200), SITE(34183))))); set(c2_27553, NM(144), Value(t54396), SITE(34184)); t54396; });
(void)({ const Value t54397 = c2_27553; invoke(t54397, NM(145), SITE(34185), nullptr, uint32_t(0)); });
(void)({ const Value t54398[] = {K_27546, ({ const Value t54399 = B12_27547; ({ const Value t54400[] = {x_27550}; invoke(t54399, NM(90), SITE(34186), t54400, uint32_t(1)); }); }), ({ const Value t54401 = B12_27547; ({ const Value t54402[] = {Value(2.2), x_27550}; invoke(t54401, NM(207), SITE(34187), t54402, uint32_t(2)); }); }), Value((2.4 * num(get(B12_27547, NM(200), SITE(34188))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_27552)))}; call(G.glowAt_2716, undefined, t54398, uint32_t(6)); });
}
}
return undefined;
}
Value w3226(const Call& c) { (void)c;  return Value(f3226(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 91126
Value w3299(const Call& c) { (void)c;     Value q2_28131 = c[0]; 
return ({ const Value t55609 = get(q2_28131, NM(1533), SITE(34968)); truthy(t55609) ? t55609 : Value(0.0); });
}
// slimtower 91648
Value f3344(Value K_28499, double X_28500, double D9_28501) { Globals& G = *now_; if (missing(D9_28501)) D9_28501 = 2500.0; 
const Value t56289 = K_28499; needObject(t56289); Value L2_28502 = get(t56289, NM(154), SITE(35421)); Value mixc14_28503 = get(t56289, NM(199), SITE(35422)); Value css11_28504 = get(t56289, NM(198), SITE(35423)); Value tone3_28505 = get(t56289, NM(256), SITE(35424)); Value c2_28506 = get(t56289, NM(110), SITE(35425)); double m3_28507 = ({ Value t56290 = get(K_28499, NM(166), SITE(35426)); (num(t56290) / num(add(Value(D9_28501), get(K_28499, NM(257), SITE(35427))))); }); Value x_28508 = ({ const Value t56291 = K_28499; ({ const Value t56292[] = {Value(X_28500), Value(D9_28501)}; invoke(t56291, NM(268), SITE(35428), t56292, uint32_t(2)); }); });
if ((less(x_28508, Value((num(get(get(K_28499, NM(212), SITE(35429)), NM(0), SITE(35430))) - (60.0 * m3_28507))), 0) || less(x_28508, add(get(K_28499, NM(272), SITE(35431)), Value((60.0 * m3_28507))), 1))) {
return undefined;
}
Value n3_28509 = ({ const Value t56293[] = {K_28499}; call(G.eve3_2801, undefined, t56293, uint32_t(1)); }); Value P14_28510 = ({ const Value t56294[] = {K_28499, x_28508, ({ const Value t56295 = K_28499; ({ const Value t56296[] = {Value((num(({ const Value t56297 = get(K_28499, NM(101), SITE(35432)); ({ const Value t56298[] = {Value(X_28500)}; invoke(t56297, NM(344), SITE(35433), t56298, uint32_t(1)); }); })) - 4.0)), Value(D9_28501)}; invoke(t56295, NM(269), SITE(35434), t56296, uint32_t(2)); }); }), Value(m3_28507), TX(1433)}; call(G.pen6_2792, undefined, t56294, uint32_t(5)); }); double day17_28511 = double(i32(std::floor(num(({ Value t56299 = get(get(K_28499, NM(101), SITE(35435)), NM(327), SITE(35436)); add(t56299, Value((num(get(get(K_28499, NM(103), SITE(35437)), NM(104), SITE(35438))) / 24.0))); })))) & i32(1.0)); Value col_28512 = (truthy(day17_28511) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_28513 = ({ const Value t56300[] = {({ const Value t56301[] = {({ const Value t56302[] = {Value(D9_28501), ({ const Value t56303 = L2_28502; ({ const Value t56304[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t56303, NM(237), SITE(35439), t56304, uint32_t(1)); }); })}; call(tone3_28505, undefined, t56302, uint32_t(2)); }), get(L2_28502, NM(63), SITE(35440)), Value((0.34 * (1.0 - num(get(L2_28502, NM(231), SITE(35441))))))}; call(mixc14_28503, undefined, t56301, uint32_t(3)); }), col_28512, Value((0.62 * num(n3_28509)))}; call(mixc14_28503, undefined, t56300, uint32_t(3)); }); Value sx_28515 = get(get(get(K_28499, NM(295), SITE(35442)), NM(230), SITE(35443)), NM(301), SITE(35444)); Value l_28516 = Value(array());
if (less(n3_28509, Value(0.05), 1)) {
(void)({ const Value t56305[] = {K_28499, x_28508, ({ const Value t56306 = P14_28510; ({ const Value t56307[] = {Value(330.0)}; invoke(t56306, NM(207), SITE(35445), t56307, uint32_t(1)); }); }), Value((230.0 * m3_28507)), col_28512, Value((0.26 * num(n3_28509)))}; call(G.glow2_2079, undefined, t56305, uint32_t(6)); });
}
{ double h4_28521 = 0.0;
for (; (h4_28521 <= 497.0); (void)(h4_28521 = (h4_28521 + 41.4))) {
(void)({ const Value t56309 = l_28516; ({ const Value t56310[] = {listed({Value((-num(f3345(h4_28521)))), Value(h4_28521)})}; invoke(t56309, NM(5), SITE(35446), t56310, uint32_t(1)); }); });
} }
{ double h4_28522 = 497.0;
for (; (h4_28522 >= (-1.0)); (void)(h4_28522 = (h4_28522 - 41.4))) {
(void)({ const Value t56312 = l_28516; ({ const Value t56313[] = {listed({f3345(Jmax(0.0, h4_28522)), Value(h4_28522)})}; invoke(t56312, NM(5), SITE(35447), t56313, uint32_t(1)); }); });
} }
Value g_28517 = ({ const Value t56314 = c2_28506; ({ const Value t56315[] = {Value((num(x_28508) - (26.0 * m3_28507))), Value(0.0), add(x_28508, Value((26.0 * m3_28507))), Value(0.0)}; invoke(t56314, NM(233), SITE(35448), t56315, uint32_t(4)); }); }); double s2_28518 = std::sin((num(sx_28515) - (num(({ const Value t56316 = get(K_28499, NM(101), SITE(35449)); ({ const Value t56317[] = {get(K_28499, NM(64), SITE(35450))}; invoke(t56316, NM(390), SITE(35451), t56317, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t56318 = g_28517; ({ const Value t56319[] = {Value(((s2_28518 > 0.0) ? 1.0 : 0.0)), ({ const Value t56320[] = {({ const Value t56321[] = {body3_28513, G.WHITE23_2781, Value((0.24 * num(get(L2_28502, NM(231), SITE(35452)))))}; call(mixc14_28503, undefined, t56321, uint32_t(3)); })}; call(css11_28504, undefined, t56320, uint32_t(1)); })}; invoke(t56318, NM(234), SITE(35453), t56319, uint32_t(2)); }); });
(void)({ const Value t56322 = g_28517; ({ const Value t56323[] = {Value(((s2_28518 > 0.0) ? 0.0 : 1.0)), ({ const Value t56324[] = {({ const Value t56325[] = {body3_28513, get(L2_28502, NM(63), SITE(35454)), Value(0.34)}; call(mixc14_28503, undefined, t56325, uint32_t(3)); })}; call(css11_28504, undefined, t56324, uint32_t(1)); })}; invoke(t56322, NM(234), SITE(35455), t56323, uint32_t(2)); }); });
(void)({ const Value t56326 = P14_28510; ({ const Value t56327[] = {l_28516, g_28517, Value(false)}; invoke(t56326, NM(211), SITE(35456), t56327, uint32_t(3)); }); });
Value net4_28519 = Value(array());
{ double h4_28523 = 6.0;
for (; (h4_28523 < 490.0); (void)(h4_28523 = (h4_28523 + 24.0))) {
{
Value a2_28524 = f3345(h4_28523); Value b_28525 = f3345((h4_28523 + 24.0));
(void)({ const Value t56329 = net4_28519; ({ const Value t56330[] = {listed({listed({Value((-num(a2_28524))), Value(h4_28523)}), listed({Value((num(a2_28524) * 0.1)), Value((h4_28523 + 24.0))})}), listed({listed({Value(((-num(a2_28524)) * 0.1)), Value(h4_28523)}), listed({b_28525, Value((h4_28523 + 24.0))})}), listed({listed({a2_28524, Value(h4_28523)}), listed({Value(((-num(a2_28524)) * 0.1)), Value((h4_28523 + 24.0))})}), listed({listed({Value((num(a2_28524) * 0.1)), Value(h4_28523)}), listed({Value((-num(b_28525))), Value((h4_28523 + 24.0))})})}; invoke(t56329, NM(5), SITE(35457), t56330, uint32_t(4)); }); });
}
} }
(void)({ const Value t56331 = P14_28510; ({ const Value t56332[] = {net4_28519, ({ const Value t56333[] = {({ const Value t56334[] = {body3_28513, get(L2_28502, NM(63), SITE(35458)), Value(0.4)}; call(mixc14_28503, undefined, t56334, uint32_t(3)); }), Value(0.5)}; call(css11_28504, undefined, t56333, uint32_t(2)); }), Value(0.55)}; invoke(t56331, NM(213), SITE(35459), t56332, uint32_t(3)); }); });
(void)({ const Value t56335 = P14_28510; ({ const Value t56336[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t56337[] = {({ const Value t56338[] = {body3_28513, G.WHITE23_2781, Value((0.3 * num(get(L2_28502, NM(231), SITE(35460)))))}; call(mixc14_28503, undefined, t56338, uint32_t(3)); })}; call(css11_28504, undefined, t56337, uint32_t(1)); }), Value(false)}; invoke(t56335, NM(211), SITE(35461), t56336, uint32_t(3)); }); });
(void)({ const Value t56339 = P14_28510; ({ const Value t56340[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t56341[] = {({ const Value t56342[] = {body3_28513, G.WHITE23_2781, Value((0.3 * num(get(L2_28502, NM(231), SITE(35462)))))}; call(mixc14_28503, undefined, t56342, uint32_t(3)); })}; call(css11_28504, undefined, t56341, uint32_t(1)); }), Value(false)}; invoke(t56339, NM(211), SITE(35463), t56340, uint32_t(3)); }); });
(void)({ const Value t56343 = P14_28510; ({ const Value t56344[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t56345[] = {({ const Value t56346[] = {({ const Value t56347[] = {({ const Value t56348 = L2_28502; ({ const Value t56349[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t56348, NM(237), SITE(35464), t56349, uint32_t(1)); }); }), get(L2_28502, NM(246), SITE(35465)), Value(0.4)}; call(mixc14_28503, undefined, t56347, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_28509}; call(mixc14_28503, undefined, t56346, uint32_t(3)); })}; call(css11_28504, undefined, t56345, uint32_t(1)); }), Value(false)}; invoke(t56343, NM(212), SITE(35466), t56344, uint32_t(6)); }); });
(void)({ const Value t56350 = P14_28510; ({ const Value t56351[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t56352[] = {({ const Value t56353[] = {body3_28513, get(L2_28502, NM(63), SITE(35467)), Value(0.1)}; call(mixc14_28503, undefined, t56353, uint32_t(3)); })}; call(css11_28504, undefined, t56352, uint32_t(1)); }), Value(false)}; invoke(t56350, NM(211), SITE(35468), t56351, uint32_t(3)); }); });
if (less(n3_28509, Value(0.05), 1)) {
for (Walk t56354(listed({Value(634.0), Value(497.0)})); t56354.next();) { Value h4_28526 = t56354.now();
{
(void)({ const Value t56356 = ({ const Value t56355[] = {G.WHITE23_2781, Value((num(n3_28509) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_28499, NM(105), SITE(35469))) * 2.0)), 2.0)))))}; call(css11_28504, undefined, t56355, uint32_t(2)); }); set(c2_28506, NM(49), t56356, SITE(35470)); t56356; });
(void)({ const Value t56357 = c2_28506; ({ const Value t56358[] = {Value((num(x_28508) - 0.9)), Value((num(({ const Value t56359 = P14_28510; ({ const Value t56360[] = {h4_28526}; invoke(t56359, NM(207), SITE(35471), t56360, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t56357, NM(243), SITE(35472), t56358, uint32_t(4)); }); });
}
}
}
return undefined;
}
// line8 100094
Value f3749(double s0_31406, Value s1_31407, Value f3_31408, double w_31409, Value c2_31410, Value S03_31394, Value S110_31395, Value flat9_31392) { Globals& G = *now_; if (missing(w_31409)) w_31409 = 0.07; if (missing(c2_31410)) c2_31410 = G.WHITE25_3157; 
{ double s2_31411 = Jmax(s0_31406, num(S03_31394));
for (; (s2_31411 < (Jmin(num(s1_31407), num(S110_31395)) - 0.01)); (void)(s2_31411 = (s2_31411 + 5.0))) {
{
double e_31412 = Jmin(Jmin((s2_31411 + 5.0), num(s1_31407)), num(S110_31395)); Value o_31413 = ({ const Value t62605[] = {Value(s2_31411)}; call(f3_31408, undefined, t62605, uint32_t(1)); }); Value q2_31414 = ({ const Value t62606[] = {Value(e_31412)}; call(f3_31408, undefined, t62606, uint32_t(1)); });
if ((equal(o_31413, null) || equal(q2_31414, null))) {
continue;
}
(void)({ const Value t62607[] = {Value(s2_31411), Value(e_31412), Value((num(o_31413) - w_31409)), add(o_31413, Value(w_31409)), c2_31410, Value(0.03), Value(3.0), Value((num(q2_31414) - w_31409)), add(q2_31414, Value(w_31409))}; call(flat9_31392, undefined, t62607, uint32_t(9)); });
}
} }
return undefined;
}
// bf 102240
double f3803(Value y_31815, Box* B12_31787, Value o_31802, Value r4_31796, Value rise_31803, Value back4_31804) { Globals& G = *now_; 
return ({ double t63729 = (num(B12_31787->v) - num(o_31802)); (t63729 + (num(({ const Value t63728[] = {Value(((num(y_31815) - num(get(r4_31796, NM(611), SITE(39487)))) / num(rise_31803)))}; call(G.clamp_25, undefined, t63728, uint32_t(1)); })) * num(back4_31804))); });
}
Value w3803(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_31802 = c.fn->held_()[1]; const Value r4_31796 = c.fn->held_()[2]; const Value rise_31803 = c.fn->held_()[3]; const Value back4_31804 = c.fn->held_()[4]; return Value(f3803(c[0], B12_31787, o_31802, r4_31796, rise_31803, back4_31804)); }
// z 102349
Value f3837(Value q2_31975, Value b_31966) { 
return listed({element(q2_31975, 0.0), element(q2_31975, 1.0), ({ const Value t63877[] = {element(q2_31975, 1.0)}; call(b_31966, undefined, t63877, uint32_t(1)); })});
}
Value w3837(const Call& c) { (void)c; const Value b_31966 = c.fn->held_()[0]; return Value(f3837(c[0], b_31966)); }
// drawn 102475
double f3874(Value p_32118, Value q2_32119, double near24_32093, double near13_32092) { Globals& G = *now_; 
double n3_32120 = (truthy(({ const Value t64048 = get(p_32118, NM(200), SITE(39732)); !truthy(t64048) ? t64048 : get(q2_32119, NM(200), SITE(39733)); })) ? near24_32093 : near13_32092);
if (less(({ const Value t64049[] = {get(p_32118, NM(0), SITE(39734)), get(q2_32119, NM(0), SITE(39735))}; call(G.apartX_3242, undefined, t64049, uint32_t(2)); }), Value(n3_32120), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t64050 = get(p_32118, NM(64), SITE(39736)); !truthy(t64050) ? t64050 : Value(!truthy(get(q2_32119, NM(64), SITE(39737)))); }))) {
(void)({ const Value t64051 = listed({q2_32119, p_32118}); const Value t64052 = listOf(t64051); p_32118 = element(t64052, 0.0); q2_32119 = element(t64052, 1.0); t64051; });
}
double g_32121 = 1000000000.0;
for (Walk t64053(f3871(p_32118)); t64053.next();) { Value l_32122 = t64053.now();
if (truthy(get(q2_32119, NM(200), SITE(39738)))) {
{
for (Walk t64054(get(get(q2_32119, NM(200), SITE(39739)), NM(168), SITE(39740))); t64054.next();) { Value e_32123 = t64054.now();
(void)(g_32121 = ({ double t64056 = g_32121; Jmin(t64056, num(({ const Value t64055[] = {l_32122, e_32123}; call(G.apartX_3242, undefined, t64055, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t64057(listed({get(get(q2_32119, NM(64), SITE(39741)), NM(584), SITE(39742)), ({ Value t64059; t64059 = ({ const Value t64060 = get(get(q2_32119, NM(64), SITE(39743)), NM(217), SITE(39744)); if (t64060.none()) goto L64058; get(t64060, NM(584), SITE(39745)); }); L64058: t64059; }), ({ Value t64062; t64062 = ({ const Value t64063 = get(get(q2_32119, NM(64), SITE(39746)), NM(1150), SITE(39747)); if (t64063.none()) goto L64061; get(t64063, NM(584), SITE(39748)); }); L64061: t64062; })})); t64057.next();) { Value e_32124 = t64057.now();
if (truthy(e_32124)) {
(void)(g_32121 = ({ double t64065 = g_32121; Jmin(t64065, num(({ const Value t64064[] = {e_32124, l_32122}; call(G.beside3_3241, undefined, t64064, uint32_t(2)); }))); }));
}
}
}
}
return ((g_32121 > n3_32120) ? 9000000000.0 : g_32121);
}
// function 103621
Value w3968(const Call& c) { (void)c;   const Value seats2_32667 = c.fn->held_()[0]; const double a2_32651 = num(c.fn->held_()[1]); const Value b_32652 = c.fn->held_()[2]; const Value s2_32678 = c.fn->held_()[3]; const double ER_32662 = num(c.fn->held_()[4]); const Value low9_32682 = c.fn->held_()[5]; const Value sc_32646 = c.fn->held_()[6]; const Value S03_32650 = c.fn->held_()[7]; const Value cache2_32653 = c.fn->held_()[8]; const Value out8_32648 = c.fn->held_()[9];  const Value t65090 = listOf(c[0]); Value X_32696 = element(t65090, 0.0); Value d_32697 = element(t65090, 1.0); Value y_32698 = element(t65090, 2.0); Value who4_32699 = element(t65090, 3.0); Value die2_32700 = element(t65090, 4.0); Value h4_32701 = element(t65090, 5.0); Value sit2_32702 = element(t65090, 6.0); 
if (f3977(X_32696, a2_32651, b_32652)) {
(void)({ const Value t65091 = seats2_32667; ({ const Value t65092[] = {listed({({ Value t65094 = f3964(d_32697, s2_32678, ER_32662); f3975(X_32696, t65094, ({ Value t65093 = (truthy(sit2_32702) ? Value((num(y_32698) - 0.46)) : y_32698); add(t65093, f3965((less(d_32697, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_32696) / 8.0)) * 8.0)), Value((Jround((num(d_32697) / 4.0)) * 4.0))})), low9_32682, a2_32651, b_32652, sc_32646, s2_32678, S03_32650, cache2_32653, out8_32648, ER_32662)); }), out8_32648, cache2_32653, sc_32646, S03_32650); }), who4_32699, die2_32700, h4_32701})}; invoke(t65091, NM(5), SITE(40430), t65092, uint32_t(1)); }); });
}
return undefined;
}
// function 104185
Value w4045(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33227 = c.fn->held_()[0]; const Value id_33221 = c.fn->held_()[1];  const Value t65788 = listOf(c[0]); Value zr_33234 = element(t65788, 0.0); Value W8_33235 = element(t65788, 1.0); Value high4_33236 = element(t65788, 2.0); Value per_33237 = element(t65788, 3.0); Value t65789 = element(t65788, 4.0); if (t65789.undef()) t65789 = zr_33234; Value z_33238 = t65789; 
Value q2_33239 = Value(array());
{ Box* x_33240 = box(Value((std::ceil(((num(get(c2_33227, NM(78), SITE(40917))) / num(W8_33235)) - 0.5)) * num(W8_33235))));
for (bool t65790 = false;; t65790 = true) { if (t65790) { x_33240 = box(x_33240->v); (void)(x_33240->v = add(x_33240->v, W8_33235));
 } if (!({ Value t65792 = ({ Value t65791 = x_33240->v; add(t65791, Value((num(W8_33235) / 2.0))); }); less(t65792, get(c2_33227, NM(65), SITE(40918)), 2); })) break;
{
Value i_33241 = made(SHAPE(609), {zr_33234, z_33238, W8_33235, Value((-1.0)), element(G.DRAW2_3344, id_33221)});
(void)({ const Value t65793 = q2_33239; ({ const Value t65794[] = {made(SHAPE(610), {({ Value t65795 = x_33240->v; add(t65795, Value((num(W8_33235) / 2.0))); }), z_33238, listed({add(W8_33235, Value(1.0)), high4_33236, per_33237}), Value(function(w4046, "paint", 1, {i_33241, Value(reinterpret_cast<uint64_t>(x_33240), 0), W8_33235}, 2))})}; invoke(t65793, NM(5), SITE(40919), t65794, uint32_t(1)); }); });
}
} }
return q2_33239;
}
// function 104207
Value w4048(const Call& c) { (void)c;   const Value w_33249 = c.fn->held_()[0]; const Value name_33252 = c.fn->held_()[1];  Value p_33255 = c[0]; 
return ({ const Value t65840 = w_33249; ({ const Value t65841[] = {get(p_33255, NM(64), SITE(40970)), Value(function(w4049, "", 1, {name_33252}, 2))}; invoke(t65840, NM(274), SITE(40971), t65841, uint32_t(2)); }); });
}
// function 106543
Value w4126(const Call& c) { (void)c;     Value v_33718 = c[0]; 
return v_33718;
}
// function 106848
Value w4184(const Call& c) { (void)c;   const Value P05_33982 = c.fn->held_()[0];  Value a2_33993 = c[0]; Value i_33994 = c[1]; 
return Value(std::fabs((num(a2_33993) - num(element(P05_33982, i_33994)))));
}
// f3 106952
Value w4209(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34148 = c[0]; 
return ({ Value t67406 = element(p_34148, 0.0); f4186(t67406, element(p_34148, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// folk2 107881
Value f4323(Value P14_34713, Value x_34714, Value y_34715, double s2_34716, Value coat3_34717, Value skin3_34718, Value hair_34719, Value face4_34720) { Globals& G = *now_; if (missing(s2_34716)) s2_34716 = 1.0; if (missing(coat3_34717)) coat3_34717 = TX(2434); if (missing(skin3_34718)) skin3_34718 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_34719)) hair_34719 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_34720)) face4_34720 = Value(false); 
if (truthy(get(get(P14_34713, NM(94), SITE(42056)), NM(519), SITE(42057)))) {
return undefined;
}
Value d_34721 = glue({TX(1625), ({ const Value t67975[] = {Value((num(x_34714) - (22.0 * s2_34716)))}; call(G.N4_3410, undefined, t67975, uint32_t(1)); }), TX(25), ({ const Value t67976[] = {Value((num(y_34715) - (38.0 * s2_34716)))}; call(G.N4_3410, undefined, t67976, uint32_t(1)); }), TX(2442), ({ const Value t67977[] = {Value((num(x_34714) - (23.0 * s2_34716)))}; call(G.N4_3410, undefined, t67977, uint32_t(1)); }), TX(25), ({ const Value t67978[] = {Value((num(y_34715) - (20.0 * s2_34716)))}; call(G.N4_3410, undefined, t67978, uint32_t(1)); }), TX(190), ({ const Value t67979[] = {Value((num(x_34714) - (12.0 * s2_34716)))}; call(G.N4_3410, undefined, t67979, uint32_t(1)); }), TX(25), ({ const Value t67980[] = {Value((num(y_34715) - (16.0 * s2_34716)))}; call(G.N4_3410, undefined, t67980, uint32_t(1)); }), TX(190), x_34714, TX(25), ({ const Value t67981[] = {Value((num(y_34715) - (15.0 * s2_34716)))}; call(G.N4_3410, undefined, t67981, uint32_t(1)); }), TX(2442), ({ const Value t67982[] = {add(x_34714, Value((12.0 * s2_34716)))}; call(G.N4_3410, undefined, t67982, uint32_t(1)); }), TX(25), ({ const Value t67983[] = {Value((num(y_34715) - (16.0 * s2_34716)))}; call(G.N4_3410, undefined, t67983, uint32_t(1)); }), TX(190), ({ const Value t67984[] = {add(x_34714, Value((23.0 * s2_34716)))}; call(G.N4_3410, undefined, t67984, uint32_t(1)); }), TX(25), ({ const Value t67985[] = {Value((num(y_34715) - (20.0 * s2_34716)))}; call(G.N4_3410, undefined, t67985, uint32_t(1)); }), TX(190), ({ const Value t67986[] = {add(x_34714, Value((22.0 * s2_34716)))}; call(G.N4_3410, undefined, t67986, uint32_t(1)); }), TX(25), ({ const Value t67987[] = {Value((num(y_34715) - (38.0 * s2_34716)))}; call(G.N4_3410, undefined, t67987, uint32_t(1)); }), TX(2427)});
(void)({ const Value t67988 = P14_34713; ({ const Value t67989[] = {d_34721, coat3_34717}; invoke(t67988, NM(166), SITE(42058), t67989, uint32_t(2)); }); });
(void)({ const Value t67990 = P14_34713; ({ const Value t67991[] = {d_34721, Value((num(y_34715) - (38.0 * s2_34716))), Value((num(y_34715) - (14.0 * s2_34716))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t67990, NM(201), SITE(42059), t67991, uint32_t(4)); }); });
(void)({ const Value t67992 = P14_34713; ({ const Value t67993[] = {({ const Value t67994[] = {Value((num(x_34714) - (4.0 * s2_34716))), Value((num(y_34715) - (18.0 * s2_34716))), add(x_34714, Value((4.0 * s2_34716))), Value((num(y_34715) - (8.0 * s2_34716))), Value(2.0)}; call(G.bx_3413, undefined, t67994, uint32_t(5)); }), skin3_34718}; invoke(t67992, NM(166), SITE(42060), t67993, uint32_t(2)); }); });
(void)({ const Value t67995 = P14_34713; ({ const Value t67996[] = {({ const Value t67997[] = {x_34714, y_34715, Value((8.0 * s2_34716)), Value((10.6 * s2_34716))}; call(G.ov_3414, undefined, t67997, uint32_t(4)); }), (truthy(face4_34720) ? skin3_34718 : hair_34719)}; invoke(t67995, NM(166), SITE(42061), t67996, uint32_t(2)); }); });
if (truthy(face4_34720)) {
(void)({ const Value t67998 = P14_34713; ({ const Value t67999[] = {glue({TX(1625), ({ const Value t68000[] = {Value((num(x_34714) - (8.4 * s2_34716)))}; call(G.N4_3410, undefined, t68000, uint32_t(1)); }), TX(25), ({ const Value t68001[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t68001, uint32_t(1)); }), TX(2442), ({ const Value t68002[] = {Value((num(x_34714) - (9.0 * s2_34716)))}; call(G.N4_3410, undefined, t68002, uint32_t(1)); }), TX(25), ({ const Value t68003[] = {add(y_34715, Value((14.0 * s2_34716)))}; call(G.N4_3410, undefined, t68003, uint32_t(1)); }), TX(190), ({ const Value t68004[] = {add(x_34714, Value((9.0 * s2_34716)))}; call(G.N4_3410, undefined, t68004, uint32_t(1)); }), TX(25), ({ const Value t68005[] = {add(y_34715, Value((14.0 * s2_34716)))}; call(G.N4_3410, undefined, t68005, uint32_t(1)); }), TX(190), ({ const Value t68006[] = {add(x_34714, Value((8.4 * s2_34716)))}; call(G.N4_3410, undefined, t68006, uint32_t(1)); }), TX(25), ({ const Value t68007[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t68007, uint32_t(1)); }), TX(2442), ({ const Value t68008[] = {add(x_34714, Value((5.0 * s2_34716)))}; call(G.N4_3410, undefined, t68008, uint32_t(1)); }), TX(25), ({ const Value t68009[] = {add(y_34715, Value((6.0 * s2_34716)))}; call(G.N4_3410, undefined, t68009, uint32_t(1)); }), TX(190), ({ const Value t68010[] = {Value((num(x_34714) - (5.0 * s2_34716)))}; call(G.N4_3410, undefined, t68010, uint32_t(1)); }), TX(25), ({ const Value t68011[] = {add(y_34715, Value((6.0 * s2_34716)))}; call(G.N4_3410, undefined, t68011, uint32_t(1)); }), TX(190), ({ const Value t68012[] = {Value((num(x_34714) - (8.4 * s2_34716)))}; call(G.N4_3410, undefined, t68012, uint32_t(1)); }), TX(25), ({ const Value t68013[] = {add(y_34715, Value((1.0 * s2_34716)))}; call(G.N4_3410, undefined, t68013, uint32_t(1)); }), TX(2427)}), hair_34719}; invoke(t67998, NM(166), SITE(42062), t67999, uint32_t(2)); }); });
} else {
(void)({ const Value t68014 = P14_34713; ({ const Value t68015[] = {({ const Value t68016[] = {x_34714, Value((num(y_34715) - (8.6 * s2_34716))), Value((4.6 * s2_34716)), Value((3.0 * s2_34716))}; call(G.ov_3414, undefined, t68016, uint32_t(4)); }), skin3_34718}; invoke(t68014, NM(166), SITE(42063), t68015, uint32_t(2)); }); });
}
return undefined;
}
// at14 124596
Value w4373(const Call& c) { (void)c;   const Value x_34985 = c.fn->held_()[0]; const Value d_34986 = c.fn->held_()[1];  Value a2_34990 = c[0]; Value b_34991 = c[1]; Value t68920 = c[2]; if (t68920.undef()) t68920 = Value(1.0); Value k_34992 = t68920; 
return listed({Value((num(add(x_34985, Value(((num(d_34986) * ({ double t68921 = (num(a2_34990) * 0.87); (t68921 + (num(b_34991) * 0.5)); })) * 0.76)))) * num(k_34992))), Value((((-7.4) + (({ double t68922 = (num(b_34991) * 0.87); (t68922 - (num(a2_34990) * 0.5)); }) * 0.76)) * num(k_34992)))});
}
// function 124603
Value w4375(const Call& c) { (void)c;     Value q2_35003 = c[0]; 
return element(q2_35003, 0.0);
}
// function 125490
Value w4405(const Call& c) { (void)c;   const double X_35120 = num(c.fn->held_()[0]);  Value q2_35126 = c[0]; 
return Value((std::fabs((num(get(q2_35126, NM(64), SITE(42580))) - X_35120)) < 230.0));
}
// function 135701
Value w4489(const Call& c) { (void)c;   const Value q2_35725 = c.fn->held_()[0];  Value a2_35728 = c[0]; Value v_35729 = c[1]; Value i_35730 = c[2]; 
return add(a2_35728, Value((num(v_35729) * num(element(q2_35725, i_35730)))));
}
// echo 141528
Value f4518(Value world_35888, Value s2_35889) { Globals& G = *now_; 
Value room7_35890 = (truthy(get(get(world_35888, NM(63), SITE(43384)), NM(1790), SITE(43385))) ? ({ const Value t70512 = get(world_35888, NM(63), SITE(43382)); ({ const Value t70513[] = {world_35888, s2_35889}; invoke(t70512, NM(1790), SITE(43383), t70513, uint32_t(2)); }); }) : null);
if (equal(room7_35890, TX(26))) {
return G.none_4266;
}
if (truthy(room7_35890)) {
{
Value h4_35892 = (equal(room7_35890, TX(645)) ? null : ({ Value t70515; t70515 = ({ const Value t70520 = ({ const Value t70519 = ({ const Value t70516 = get(world_35888, NM(63), SITE(43386)); const Value t70517 = get(t70516, NM(1791), SITE(43387)); if (t70517.none()) goto L70514; ({ const Value t70518[] = {world_35888, s2_35889}; call(t70517, t70516, t70518, uint32_t(2)); }); }); if (t70519.none()) goto L70514; get(t70519, NM(1315), SITE(43388)); }); ({ const Value t70521[] = {Value(function(w4519, "", 1, {s2_35889}, 2))}; invoke(t70520, NM(332), SITE(43389), t70521, uint32_t(1)); }); }); L70514: t70515; })); Value q2_35893 = ({ const Value t70522 = element(G.HALL2_4265, room7_35890); truthy(t70522) ? t70522 : get(G.HALL2_4265, NM(368), SITE(43390)); });
return (truthy(h4_35892) ? listed({element(q2_35893, 3.0), element(q2_35893, 2.0), ({ const Value t70523[] = {({ const Value t70524 = get(h4_35892, NM(109), SITE(43391)); truthy(t70524) ? t70524 : element(q2_35893, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t70523, uint32_t(3)); }), ({ const Value t70525[] = {({ const Value t70526 = get(h4_35892, NM(407), SITE(43392)); truthy(t70526) ? t70526 : element(q2_35893, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t70525, uint32_t(3)); })}) : listed({Value(({ Value t70534 = element(q2_35893, 3.0); (num(t70534) * num((equal(room7_35890, TX(645)) ? ({ const Value t70527[] = {({ const Value t70533 = ({ Value t70529; t70529 = ({ const Value t70530 = get(world_35888, NM(63), SITE(43393)); const Value t70531 = get(t70530, NM(1792), SITE(43394)); if (t70531.none()) goto L70528; ({ const Value t70532[] = {world_35888, s2_35889}; call(t70531, t70530, t70532, uint32_t(2)); }); }); L70528: t70529; }); !t70533.none() ? t70533 : Value(1.0); })}; call(G.clamp_25, undefined, t70527, uint32_t(1)); }) : Value(1.0)))); })), element(q2_35893, 2.0), element(q2_35893, 0.0), element(q2_35893, 1.0)}));
}
}
Value best2_35891 = G.none_4266;
for (Walk t70535(({ const Value t70536 = world_35888; ({ const Value t70537[] = {Value((num(s2_35889) - 60.0)), add(s2_35889, Value(60.0))}; invoke(t70536, NM(73), SITE(43395), t70537, uint32_t(2)); }); })); t70535.next();) { Value i_35895 = t70535.now();
{
if ((!equal(get(i_35895, NM(9), SITE(43396)), TX(45)) && !equal(get(i_35895, NM(9), SITE(43397)), TX(46)))) {
continue;
}
bool open10_35896 = equal(get(i_35895, NM(9), SITE(43398)), TX(46)); double k_35897 = (({ Value t70540 = ({ const Value t70538[] = {Value((num(s2_35889) - num(get(i_35895, NM(64), SITE(43399)))))}; call(G.deep3_4267, undefined, t70538, uint32_t(1)); }); (num(t70540) * num(({ const Value t70539[] = {Value((num(get(i_35895, NM(65), SITE(43400))) - num(s2_35889)))}; call(G.deep3_4267, undefined, t70539, uint32_t(1)); }))); }) * (open10_35896 ? 0.4 : 1.0));
if (((k_35897 < 0.004) || less(Value(k_35897), element(best2_35891, 0.0), 2))) {
continue;
}
const Value t70545 = listOf(({ const Value t70544 = ({ Value t70543 = G.SIZE2_4264; element(t70543, get(({ const Value t70541 = world_35888; ({ const Value t70542[] = {get(i_35895, NM(64), SITE(43401))}; invoke(t70541, NM(6), SITE(43402), t70542, uint32_t(1)); }); }), NM(391), SITE(43403))); }); truthy(t70544) ? t70544 : get(G.SIZE2_4264, NM(451), SITE(43404)); })); Value w_35898 = element(t70545, 0.0); Value h4_35899 = element(t70545, 1.0);
(void)(best2_35891 = listed({Value(k_35897), (open10_35896 ? Value(0.7) : ({ const Value t70546[] = {Value(({ Value t70547 = get(i_35895, NM(65), SITE(43405)); (num(t70547) - num(get(i_35895, NM(64), SITE(43406)))); })), w_35898, h4_35899}; call(G.fades_4263, undefined, t70546, uint32_t(3)); })), w_35898, h4_35899}));
}
}
return best2_35891;
}
// rnd4 143824
double f4648(Value s2_36338) { 
(void)({ const double t71531 = double(i32(num(add(get(s2_36338, NM(108), SITE(44465)), Value(1831565813.0)))) | i32(0.0)); set(s2_36338, NM(108), Value(t71531), SITE(44466)); t71531; });
double t_36339 = ({ double t71533 = ({ Value t71532 = get(s2_36338, NM(108), SITE(44467)); double(i32(num(t71532)) ^ i32(double(u32(num(get(s2_36338, NM(108), SITE(44468)))) >> (u32(15.0) & 31)))); }); Jimul(t71533, double(i32(1.0) | i32(num(get(s2_36338, NM(108), SITE(44469)))))); });
(void)(t_36339 = ({ double t71537 = ({ double t71536 = t_36339; (t71536 + ({ double t71535 = ({ double t71534 = t_36339; double(i32(t71534) ^ i32(double(u32(t_36339) >> (u32(7.0) & 31)))); }); Jimul(t71535, double(i32(61.0) | i32(t_36339))); })); }); double(i32(t71537) ^ i32(t_36339)); }));
return (double(u32(({ double t71538 = t_36339; double(i32(t71538) ^ i32(double(u32(t_36339) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// newCareer 144024
Value w4657(const Call& c) { Globals& G = *now_; (void)c;     Value t71597 = c[0]; if (t71597.undef()) t71597 = Value(1.0); Value seed2_36360 = t71597; Value t71598 = c[1]; if (t71598.undef()) t71598 = Value(object()); const Value t71599 = t71598; needObject(t71599); Value t71600 = get(t71599, NM(401), SITE(44537)); if (t71600.undef()) t71600 = Value(2.0); Value level2_36361 = t71600; Value t71601 = get(t71599, NM(18), SITE(44538)); if (t71601.undef()) t71601 = TX(26); Value name_36362 = t71601; Value t71602 = get(t71599, NM(1169), SITE(44539)); if (t71602.undef()) t71602 = TX(2806); Value begin4_36363 = t71602; Value t71603 = get(t71599, NM(912), SITE(44540)); if (t71603.undef()) t71603 = ({ const Value t71604 = element(made(SHAPE(709), {Value(3600.0), Value(8000.0)}), begin4_36363); truthy(t71604) ? t71604 : Value(5000.0); }); Value start3_36364 = t71603; Value t71605 = get(t71599, NM(1800), SITE(44541)); if (t71605.undef()) t71605 = Value(5.0); Value fame_36365 = t71605; 
Value s2_36366 = made(SHAPE(710), {Value(G.VERSION_4326), seed2_36360, Value(double(i32((num(seed2_36360) * 2654435761.0)) | i32(0.0))), name_36362, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_36364, fame_36365, Value(25.0), level2_36361, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(711), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t71606(({ const Value t71608 = global(NM(2), SITE(44542)); ({ const Value t71609[] = {G.RIVALS_4387}; invoke(t71608, NM(3), SITE(44543), t71609, uint32_t(1)); }); })); t71606.next();) { const Value t71607 = listOf(t71606.now()); Value id_36370 = element(t71607, 0.0); Value r_36371 = element(t71607, 1.0);
(void)({ Value t71611 = get(s2_36366, NM(1877), SITE(44545)); ({ const Value t71610 = made(SHAPE(712), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_36371, NM(1918), SITE(44544)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t71611, id_36370, t71610); t71610; }); });
}
Value f3_36367 = ({ const Value t71612[] = {s2_36366, G.FIRST4_4390}; call(G.shuffle_4341, undefined, t71612, uint32_t(2)); }); Value l_36368 = ({ const Value t71613[] = {s2_36366, G.LAST_4391}; call(G.shuffle_4341, undefined, t71613, uint32_t(2)); });
Box* n3_36369 = box(Value(0.0));
for (Walk t71614(({ const Value t71615 = global(NM(2), SITE(44546)); ({ const Value t71616[] = {G.CLASSES_4370}; invoke(t71615, NM(421), SITE(44547), t71616, uint32_t(1)); }); })); t71614.next();) { Value c2_36372 = t71614.now();
(void)({ Value t71620 = get(s2_36366, NM(1871), SITE(44550)); ({ const Value t71619 = ({ const Value t71617 = global(NM(136), SITE(44548)); ({ const Value t71618[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w4658, "", 2, {c2_36372, Value(reinterpret_cast<uint64_t>(n3_36369), 0), f3_36367, l_36368, s2_36366}, 2))}; invoke(t71617, NM(80), SITE(44549), t71618, uint32_t(2)); }); }); put(t71620, c2_36372, t71619); t71619; }); });
}
(void)({ const Value t71623 = ({ const Value t71621 = global(NM(2), SITE(44551)); ({ const Value t71622[] = {G.CLASSES_4370}; invoke(t71621, NM(421), SITE(44552), t71622, uint32_t(1)); }); }); ({ const Value t71624[] = {Value(function(w4659, "", 1, {s2_36366}, 2))}; invoke(t71623, NM(12), SITE(44553), t71624, uint32_t(1)); }); });
(void)({ const Value t71625 = listed({f4710(s2_36366, Value(19.0), undefined), f4710(s2_36366, Value(14.0), undefined), f4710(s2_36366, Value(22.0), Value(0.2)), f4710(s2_36366, Value(9.0), Value(0.15)), f4710(s2_36366, Value(61.0), undefined)}); set(s2_36366, NM(1691), t71625, SITE(44554)); t71625; });
if (equal(begin4_36363, TX(2807))) {
{
Value c2_36378 = f4662(s2_36366, Value(19.0), Value(0.75));
(void)({ const Value t71626 = global(NM(2), SITE(44555)); ({ const Value t71627[] = {c2_36378, made(SHAPE(713), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(714), {TX(2808), Value(64.0)}), listed({made(SHAPE(667), {TX(753), Value(false)})})})}; invoke(t71626, NM(406), SITE(44556), t71627, uint32_t(2)); }); });
(void)({ const Value t71628 = get(s2_36366, NM(1375), SITE(44557)); ({ const Value t71629[] = {c2_36378}; invoke(t71628, NM(5), SITE(44558), t71629, uint32_t(1)); }); });
}
}
if (equal(begin4_36363, TX(2809))) {
(void)({ const Value t71630 = made(SHAPE(715), {Value(3400.0), Value(3000.0)}); set(s2_36366, NM(1887), t71630, SITE(44559)); t71630; });
}
(void)f4712(s2_36366);
(void)({ const Value t71631[] = {s2_36366, (equal(begin4_36363, TX(2807)) ? TX(2810) : (equal(begin4_36363, TX(2809)) ? TX(2811) : ({ const Value t71632[] = {s2_36366, TX(198), listed({TX(2812), TX(2813), TX(2814)})}; call(G.say2_4342, undefined, t71632, uint32_t(3)); })))}; call(G.note_4400, undefined, t71631, uint32_t(2)); });
return s2_36366;
}
// on13 144184
Value f4668(Value k_36425, Value mine5_36416, Value car3_36413, Value out8_36420) { 
if (truthy(({ const Value t71816 = mine5_36416; !truthy(t71816) ? t71816 : Value(!truthy(element(get(car3_36413, NM(1950), SITE(44700)), k_36425))); }))) {
(void)({ const Value t71817 = out8_36420; ({ const Value t71818[] = {k_36425}; invoke(t71817, NM(5), SITE(44701), t71818, uint32_t(1)); }); });
}
return undefined;
}
// function 144551
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0];  Value k_36591 = c[0]; 
return Value(({ Value t72415 = get(element(G.CARS4_4344, k_36591), NM(1874), SITE(45201)); less(t72415, Value((num(t_36583) - 1.0)), 3); }));
}
// function 144552
Value w4716(const Call& c) { (void)c;   Box* i_36590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_36592 = c[0]; 
return Value(({ Value t72416 = get(get(l_36592, NM(910), SITE(45202)), NM(92), SITE(45203)); equal(t72416, i_36590->v); }));
}
// function 145655
Value w4750(const Call& c) { Globals& G = *now_; (void)c;     Value i_36724 = c[0]; 
return ({ const Value t72780 = ({ Value t72778; t72778 = element(({ const Value t72779 = element(G.T3_4349, i_36724); if (t72779.none()) goto L72777; get(t72779, NM(1811), SITE(45522)); }), 2.0); L72777: t72778; }); !t72780.none() ? t72780 : Value(99.0); });
}
// settle2 145951
Value f4792(Value s0_36850, Value result_36851) { 
Value s2_36852 = ({ const Value t73293[] = {s0_36850}; call(global(NM(1902), SITE(46084)), undefined, t73293, uint32_t(1)); });
(void)f4793(s2_36852, result_36851);
return s2_36852;
}
// function 146607
Value w4869(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37049 = c.fn->held_()[0];  Value d_37097 = c[0]; 
return glue({TX(3407), ({ const Value t74453[] = {({ const Value t74454 = global(NM(39), SITE(47270)); ({ Arr* t74455 = array(1); spread(t74455, ({ const Value t74456[] = {car3_37049, d_37097}; call(G.lastRuns_4425, undefined, t74456, uint32_t(2)); })); const Value t74455r = invoke(t74454, NM(259), SITE(47271), t74455->a, uint32_t(t74455->n)); keep(t74455); t74455r; }); })}; call(G.sec4_4335, undefined, t74453, uint32_t(1)); }), TX(3408), element(listed({TX(3409), TX(3410), TX(26), TX(3045)}), d_37097), TX(2645)});
}
// function 147670
Value w4950(const Call& c) { (void)c;     Value p2_37387 = c[0]; 
{ double n3_37388 = 0.0;
for (; (n3_37388 < 11.0); (n3_37388 = (n3_37388 + 1.0))) {
{
double u_37389 = (n3_37388 * 0.62); double r_37390 = (0.075 - (n3_37388 * 0.006));
(void)({ const Value t75148 = p2_37387; ({ const Value t75149[] = {Value((std::cos(u_37389) * r_37390)), Value((std::sin(u_37389) * r_37390)), Value((0.022 - (n3_37388 * 0.0014))), TX(3617), TX(3618), Value(0.005)}; invoke(t75148, NM(94), SITE(47692), t75149, uint32_t(6)); }); });
}
} }
return undefined;
}
// down3 148472
Value f4983(Value c2_37544, Value what_37545) { Globals& G = *now_; 
const Value t75469 = c2_37544; needObject(t75469); Value G15_37546 = get(t75469, NM(404), SITE(47944)); Value up6_37547 = ({ const Value t75470[] = {G15_37546}; call(G.heightFor_4625, undefined, t75470, uint32_t(1)); }); Value X_37548 = ({ const Value t75471[] = {get(G15_37546, NM(212), SITE(47945)), Value((num(get(G15_37546, NM(110), SITE(47946))) - 1.1)), add(get(G15_37546, NM(110), SITE(47947)), Value(1.1))}; call(G.clamp34_4618, undefined, t75471, uint32_t(3)); }); double d_37549 = (({ Value t75472 = get(G15_37546, NM(212), SITE(47948)); less(t75472, get(G15_37546, NM(110), SITE(47949)), 1); }) ? (-1.0) : 1.0); double y02_37550 = (num(add(up6_37547, get(G15_37546, NM(508), SITE(47950)))) - 0.03); double y12_37551 = 0.19; Value x_37552 = add(X_37548, Value((d_37549 * 0.66))); bool clu_37553 = equal(what_37545, TX(2572)); double s2_37554 = (equal(what_37545, TX(2571)) ? 1.0 : 0.0);
return made(SHAPE(805), {what_37545, listed({add(X_37548, Value((d_37549 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t75473 = get(c2_37544, NM(1340), SITE(47951)); truthy(t75473) ? t75473 : get(c2_37544, NM(889), SITE(47952)); }), what_37545})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.92), TX(3678), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3677)})}), Value(function(w4984, "at", 1, {Value(y02_37550), Value(y12_37551), c2_37544, x_37552, Value(d_37549), X_37548, up6_37547, G15_37546, Value(clu_37553)}, 0))});
}
// function 151203
Value w5216(const Call& c) { Globals& G = *now_; (void)c;     Value i_38298 = c[0]; 
return listed({Value((std::cos(((num(i_38298) * num(G.TAU73_4771)) / 6.0)) * 0.007)), Value((std::sin(((num(i_38298) * num(G.TAU73_4771)) / 6.0)) * 0.007))});
}
// view 151827
Value w5260(const Call& c) { Globals& G = *now_; (void)c;   const double t1_38403 = num(c.fn->held_()[0]); const Value P14_38401 = c.fn->held_()[1];  Value t_38415 = c[0]; 
return (less(t_38415, Value(t1_38403), 0) ? listed({({ const Value t78000[] = {Value((num(get(P14_38401, NM(110), SITE(49243))) - 1.4)), Value((num(get(P14_38401, NM(110), SITE(49244))) - 0.3)), ({ const Value t78001[] = {t_38415, Value(2.0), Value(t1_38403)}; call(G.S19_4773, undefined, t78001, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78000, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_38401, NM(110), SITE(49245))) - 0.2)), Value(1.15), Value(1.35)}));
}
// found 151848
Value f5265(Value c2_38424, Value d_38425) { Globals& G = *now_; 
const Value t78031 = c2_38424; needObject(t78031); Value P14_38426 = get(t78031, NM(614), SITE(49269)); Value G15_38427 = get(t78031, NM(404), SITE(49270)); Value w_38428 = ({ const Value t78032[] = {G15_38427}; call(G.screen4_4791, undefined, t78032, uint32_t(1)); }); Value y_38429 = ({ const Value t78033[] = {TX(2726), add(get(get(get(P14_38426, NM(6), SITE(49271)), NM(2132), SITE(49272)), NM(0), SITE(49273)), Value(0.4)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78033, uint32_t(3)); }); bool v_38430 = equal(get(d_38425, NM(117), SITE(49274)), TX(4125)); Value X_38431 = (equal(get(d_38425, NM(117), SITE(49278)), TX(2500)) ? add(get(G15_38427, NM(512), SITE(49275)), Value(0.75)) : Value(({ Value t78034 = add(element(w_38428, 0.0), Value(0.62)); Jmax(num(t78034), num(add(get(get(G15_38427, NM(336), SITE(49276)), NM(0), SITE(49277)), Value(0.1)))); })));
(void)({ const Value t78039 = ({ const Value t78037 = ({ const Value t78035 = y_38429; ({ const Value t78036[] = {TX(664), Value(1.5), made(SHAPE(98), {TX(613)})}; invoke(t78035, NM(902), SITE(49279), t78036, uint32_t(3)); }); }); ({ const Value t78038[] = {X_38431, Value(1.0), made(SHAPE(98), {TX(613)})}; invoke(t78037, NM(898), SITE(49280), t78038, uint32_t(3)); }); }); ({ const Value t78040[] = {Value((-1.0))}; invoke(t78039, NM(625), SITE(49281), t78040, uint32_t(1)); }); });
Value t0_38432 = get(y_38429, NM(104), SITE(49282));
(void)({ const Value t78045 = ({ const Value t78043 = ({ const Value t78041 = y_38429; ({ const Value t78042[] = {TX(3827), Value(0.9)}; invoke(t78041, NM(902), SITE(49283), t78042, uint32_t(2)); }); }); ({ const Value t78044[] = {TX(915), Value(40.0)}; invoke(t78043, NM(902), SITE(49284), t78044, uint32_t(2)); }); }); invoke(t78045, NM(65), SITE(49285), nullptr, uint32_t(0)); });
Value c1_38433 = add(t0_38432, Value(2.0)); Value c22_38434 = add(c1_38433, Value(3.4)); Value c3_38435 = add(c22_38434, Value(2.8)); Value len_38436 = add(c3_38435, Value(3.0)); Value l_38437 = ({ Value t78046 = made(SHAPE(849), {listed({TX(4126), TX(4127), TX(26), TX(4128)}), listed({TX(4129), TX(4130), TX(4131), TX(4132)}), listed({TX(4133), TX(4134), TX(4135), TX(4128)}), listed({TX(4136), TX(4137), TX(4138), TX(4128)})}); element(t78046, get(d_38425, NM(117), SITE(49286))); }); double hx7_38438 = (num(X_38431) - 0.39); double hy2_38439 = 1.24;
return made(SHAPE(842), {len_38436, listed({c1_38433, c22_38434, c3_38435}), Value(function(w5266, "view", 1, {c1_38433, c3_38435, P14_38426, c22_38434, Value(hx7_38438), Value(hy2_38439), d_38425, G15_38427}, 2)), Value(array()), ({ Arr* t78047 = array(2); t78047->push(listed({add(t0_38432, Value(0.8)), TX(683)})); spread(t78047, (v_38430 ? Value(array()) : listed({listed({add(c3_38435, Value(0.04)), TX(976)})}))); Value{t78047}; }), Value(function(w5267, "at", 1, {y_38429, t0_38432, w_38428, c3_38435, Value(v_38430), d_38425, G15_38427, Value(hx7_38438), Value(hy2_38439), l_38437, c22_38434}, 0))});
}
// push 152146
Value f5354(Value t_38711, double hit2_38705) { Globals& G = *now_; 
return (less(t_38711, Value(hit2_38705), 0) ? Value(0.0) : ({ const Value t78458[] = {Value(((f5353(t_38711, hit2_38705) * 1.6) + 0.05))}; call(G.clamp38_4769, undefined, t78458, uint32_t(1)); }));
}
// function 152798
Value w5496(const Call& c) { (void)c;   const Value wx_39248 = c.fn->held_()[0]; const Value wy_39249 = c.fn->held_()[1]; const Value t_39251 = c.fn->held_()[2]; const Value wux_39254 = c.fn->held_()[3]; const Value arc2_39252 = c.fn->held_()[4]; const Value gx_39257 = c.fn->held_()[5];  Value p_39259 = c[0]; 
(void)({ const Value t79452 = p_39259; ({ const Value t79453[] = {Value((num(wx_39248) - 0.03)), Value((num(wy_39249) - 0.055)), Value(0.27), Value(0.1), (less(t_39251, Value(3.0), 0) ? TX(4273) : TX(4274)), Value(0.6), Value(0.01)}; invoke(t79452, NM(108), SITE(50192), t79453, uint32_t(7)); }); });
if (less(t_39251, Value(0.5), 1)) {
(void)({ const Value t79454 = p_39259; ({ const Value t79455[] = {listed({listed({Value((num(wx_39248) - 0.03)), add(wy_39249, Value(0.045))}), listed({wux_39254, add(wy_39249, Value(0.045))})}), (truthy(arc2_39252) ? TX(4275) : TX(4276)), Value(0.012)}; invoke(t79454, NM(168), SITE(50193), t79455, uint32_t(3)); }); });
}
if (less(t_39251, Value(3.4), 1)) {
(void)({ const Value t79456 = p_39259; ({ const Value t79457[] = {listed({listed({Value((num(wx_39248) - 0.03)), add(wy_39249, Value(0.045))}), listed({gx_39257, add(wy_39249, Value(0.045))})}), TX(1643), Value(0.014)}; invoke(t79456, NM(168), SITE(50194), t79457, uint32_t(3)); }); });
}
return undefined;
}
// at 152810
Value w5499(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39263 = c.fn->held_()[0]; const bool mix__39267 = truthy(c.fn->held_()[1]); const double mx_39266 = num(c.fn->held_()[2]); const Value d_39265 = c.fn->held_()[3]; const Value G15_39264 = c.fn->held_()[4];  Value t_39268 = c[0]; 
Value m3_39269 = ({ Value t79469 = get(c2_39263, NM(889), SITE(50204)); Value t79470 = ((mix__39267 && equal(get(c2_39263, NM(889), SITE(50205)), TX(2732))) ? listed({listed({Value(0.0), Value((mx_39266 + (num(d_39265) * 0.25))), TX(51), made(SHAPE(98), {TX(84)})})}) : listed({listed({Value(0.0), Value(mx_39266), TX(4109), made(SHAPE(98), {(mix__39267 ? TX(1116) : TX(4277))})}), listed({Value(2.2), Value(mx_39266), (mix__39267 ? TX(1100) : TX(978))}), listed({Value(3.1), Value(mx_39266), TX(3827)})})); f4980(t_39268, t79469, t79470, made(SHAPE(177), {Value((-num(d_39265)))})); });
if (equal(get(m3_39269, NM(95), SITE(50206)), TX(4109))) {
(void)({ double t79471 = (mx_39266 - (num(d_39265) * 0.5)); f4981(m3_39269, Value(t79471), get(G15_39264, NM(2074), SITE(50207)), undefined); });
}
if (equal(get(m3_39269, NM(10), SITE(50208)), TX(84))) {
{
(void)f4981(m3_39269, Value((mx_39266 - (num(d_39265) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(943), {made(SHAPE(944), {Value(({ Value t79474 = ({ const Value t79472[] = {t_39268, Value(0.06), Value(0.4)}; call(G.S21_4831, undefined, t79472, uint32_t(3)); }); (num(t79474) * (1.0 - num(({ const Value t79473[] = {t_39268, Value(3.3), Value(3.65)}; call(G.S21_4831, undefined, t79473, uint32_t(3)); })))); })), Value((mix__39267 ? (0.009 * std::sin((num(t_39268) * 74.0))) : 0.0)), Value(false)}), listed({m3_39269}), (((equal(get(c2_39263, NM(889), SITE(50209)), TX(2732)) && equal(get(G15_39264, NM(9), SITE(50210)), TX(2441))) && !truthy(get(G15_39264, NM(530), SITE(50211)))) ? listed({Value(function(w5500, "", 1, {}, 2))}) : Value(array())), ((mix__39267 && equal(get(c2_39263, NM(889), SITE(50214)), TX(2732))) ? listed({Value((mx_39266 + (num(d_39265) * 0.02))), Value(1.14), get(G15_39264, NM(1842), SITE(50212)), get(G15_39264, NM(2074), SITE(50213))}) : null)});
}
// rust 155113
Value f5537(Value p_39449, Value G15_39450, Value much2_39451) { Globals& G = *now_; 
Value q2_39452 = ({ const Value t79765[] = {({ const Value t79766[] = {get(G15_39450, NM(92), SITE(50381))}; call(G.bodyOf_160, undefined, t79766, uint32_t(1)); })}; call(G.archOf_1168, undefined, t79765, uint32_t(1)); }); Value cx_39453 = ({ Value t79771 = get(get(G15_39450, NM(513), SITE(50382)), NM(0), SITE(50383)); add(t79771, ({ const Value t79770 = ({ Value t79768; t79768 = ({ const Value t79769 = q2_39452; if (t79769.none()) goto L79767; get(t79769, NM(202), SITE(50384)); }); L79767: t79768; }); truthy(t79770) ? t79770 : Value(0.0); })); }); Value cy_39454 = ({ Value t79777 = ({ const Value t79772 = get(get(G15_39450, NM(513), SITE(50385)), NM(33), SITE(50386)); !t79772.none() ? t79772 : get(get(G15_39450, NM(513), SITE(50387)), NM(108), SITE(50388)); }); add(t79777, ({ const Value t79776 = ({ Value t79774; t79774 = ({ const Value t79775 = q2_39452; if (t79775.none()) goto L79773; get(t79775, NM(203), SITE(50389)); }); L79773: t79774; }); truthy(t79776) ? t79776 : Value(0.0); })); }); Value R3_39455 = ({ const Value t79781 = ({ Value t79779; t79779 = ({ const Value t79780 = q2_39452; if (t79780.none()) goto L79778; get(t79780, NM(108), SITE(50390)); }); L79778: t79779; }); truthy(t79781) ? t79781 : add(get(get(G15_39450, NM(513), SITE(50391)), NM(108), SITE(50392)), Value(0.05)); }); double n1_39456 = (2.0 + Jround((num(much2_39451) * 3.0))); Value x02_39457 = add(({ Value t79782 = get(get(G15_39450, NM(513), SITE(50393)), NM(0), SITE(50394)); add(t79782, get(get(G15_39450, NM(513), SITE(50395)), NM(108), SITE(50396))); }), Value(0.2)); double x12_39458 = (({ Value t79783 = get(get(G15_39450, NM(336), SITE(50397)), NM(0), SITE(50398)); (num(t79783) - num(get(get(G15_39450, NM(336), SITE(50399)), NM(108), SITE(50400)))); }) - 0.2); Value at14_39459 = (truthy(q2_39452) ? Value(function(w5538, "", 2, {cx_39453, cy_39454}, 2)) : Value(function(w5539, "", 2, {x02_39457, Value(x12_39458), G15_39450, R3_39455}, 2)));
{ Box* n3_39464 = box(Value(0.0));
for (bool t79784 = false;; t79784 = true) { if (t79784) { n3_39464 = box(n3_39464->v); (n3_39464->v = Value((num(n3_39464->v) + 1.0)));
 } if (!less(n3_39464->v, Value(n1_39456), 0)) break;
{
Value mid6_39465 = ({ Value t79785 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t79785, n3_39464->v); }); double half5_39466 = (0.09 + ({ double t79786 = (0.11 * num(much2_39451)); (t79786 * (1.0 - (0.13 * num(n3_39464->v)))); })); double deep4_39467 = ({ double t79787 = (0.022 + (0.034 * num(much2_39451))); (t79787 * (1.0 - (0.12 * num(n3_39464->v)))); }); double N8_39468 = 14.0;
(void)({ const Value t79788 = p_39449; ({ const Value t79789[] = {f5540(1.0, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4289), Value(0.0)}; invoke(t79788, NM(584), SITE(50401), t79789, uint32_t(3)); }); });
(void)({ const Value t79790 = p_39449; ({ const Value t79791[] = {f5540(0.66, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4290), Value(0.0)}; invoke(t79790, NM(584), SITE(50402), t79791, uint32_t(3)); }); });
(void)({ const Value t79792 = p_39449; ({ const Value t79793[] = {f5540(0.3, N8_39468, n3_39464, at14_39459, mid6_39465, half5_39466, R3_39455, deep4_39467), TX(4291), Value(0.0)}; invoke(t79792, NM(584), SITE(50403), t79793, uint32_t(3)); }); });
{ double m3_39476 = 0.0;
for (; (m3_39476 < 4.0); (m3_39476 = (m3_39476 + 1.0))) {
{
const Value t79797 = listOf(({ const Value t79795[] = {add(mid6_39465, Value((((m3_39476 - 1.5) * half5_39466) * 0.62))), add(R3_39455, Value((deep4_39467 * (1.25 + (0.5 * Jmod(num(({ double t79796 = (m3_39476 * 5.0); add(Value(t79796), n3_39464->v); })), 3.0))))))}; call(at14_39459, undefined, t79795, uint32_t(2)); })); Value x_39477 = element(t79797, 0.0); Value y_39478 = element(t79797, 1.0); double r_39479 = (0.005 + (0.0035 * Jmod(num(({ double t79798 = m3_39476; add(Value(t79798), n3_39464->v); })), 3.0)));
(void)({ const Value t79799 = p_39449; ({ const Value t79800[] = {x_39477, y_39478, Value(r_39479), TX(4292), Value(0.0)}; invoke(t79799, NM(94), SITE(50404), t79800, uint32_t(5)); }); });
(void)({ const Value t79801 = p_39449; ({ const Value t79802[] = {Value((num(x_39477) - (r_39479 * 0.25))), add(y_39478, Value((r_39479 * 0.3))), Value((r_39479 * 0.6)), TX(4293), Value(0.0)}; invoke(t79801, NM(94), SITE(50405), t79802, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 155325
Value w5556(const Call& c) { (void)c;   const Value P14_39543 = c.fn->held_()[0]; const double w_39560 = num(c.fn->held_()[1]);  Value p_39561 = c[0]; 
return ({ const Value t79997 = p_39561; ({ const Value t79998[] = {Value((num(get(P14_39543, NM(110), SITE(50589))) - 0.9)), Value(0.02), Value(function(w5557, "", 1, {Value(w_39560)}, 2))}; invoke(t79997, NM(410), SITE(50590), t79998, uint32_t(3)); }); });
}
// hand2 155347
Value f5559(Value a2_39565, Value b_39566, Value t_39567, Value t0_39568, Value what_39569) { Globals& G = *now_; 
Value u_39570 = ({ const Value t80014[] = {t_39567, t0_39568, add(t0_39568, Value(0.9))}; call(G.S24_4917, undefined, t80014, uint32_t(3)); }); Value x_39571 = ({ const Value t80015[] = {({ Value t80016 = get(a2_39565, NM(0), SITE(50597)); add(t80016, Value((0.4 * num(get(a2_39565, NM(96), SITE(50598)))))); }), ({ Value t80017 = get(b_39566, NM(0), SITE(50599)); add(t80017, Value((0.4 * num(get(b_39566, NM(96), SITE(50600)))))); }), u_39570}; call(G.mix30_4914, undefined, t80015, uint32_t(3)); });
for (Walk t80018(listed({listed({a2_39565, Value((less(t_39567, Value((num(t0_39568) - 0.5)), 1) && less(t_39567, add(t0_39568, Value(1.0)), 0)))}), listed({b_39566, Value((less(t_39567, Value((num(t0_39568) - 0.2)), 1) && less(t_39567, add(t0_39568, Value(1.5)), 0)))})})); t80018.next();) { const Value t80019 = listOf(t80018.now()); Value m3_39572 = element(t80019, 0.0); Value k_39573 = element(t80019, 1.0);
if (truthy(k_39573)) {
{
(void)({ const Value t80020 = TX(51); set(m3_39572, NM(95), t80020, SITE(50601)); t80020; });
(void)f4981(m3_39572, (((less(u_39570, Value(0.0), 1) && less(u_39570, Value(1.0), 0)) || equal(m3_39572, (less(u_39570, Value(0.5), 0) ? a2_39565 : b_39566))) ? x_39571 : ({ Value t80021 = get(m3_39572, NM(0), SITE(50602)); add(t80021, Value((0.4 * num(get(m3_39572, NM(96), SITE(50603)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_39567, Value((num(t0_39568) - 0.5)), 1) && less(t_39567, add(t0_39568, Value(1.4)), 0)) ? Value(function(w5560, "", 1, {x_39571, what_39569}, 2)) : null);
}
// function 155559
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39766 = c.fn->held_()[0]; const Value d_39765 = c.fn->held_()[1]; const Value t_39776 = c.fn->held_()[2]; const double A3_39771 = num(c.fn->held_()[3]);  Value p_39782 = c[0]; 
return ({ const Value t80324[] = {p_39782, get(P14_39766, NM(110), SITE(50836)), Value(1.3), d_39765, ({ const Value t80325[] = {t_39776, Value((A3_39771 + 0.3)), Value((A3_39771 + 1.7))}; call(G.S35_4943, undefined, t80325, uint32_t(3)); })}; call(G.ring4_4953, undefined, t80324, uint32_t(5)); });
}
// sitIn 162191
Value f5702() { Globals& G = *now_; 
if (!G.shut2_5187) {
return undefined;
}
(void)({ const Value t81393 = G.tour_5348; invoke(t81393, NM(77), SITE(51952), nullptr, uint32_t(0)); });
(void)(G.shut2_5187 = false);
(void)({ const Value t81394 = get(G.body2_5149, NM(43), SITE(51953)); ({ const Value t81395[] = {TX(52)}; invoke(t81394, NM(2272), SITE(51954), t81395, uint32_t(1)); }); });
return undefined;
}
// function 163015
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_40145 = num(c.fn->held_()[1]);   
return ({ const Value t82147 = G.strip3_5167; ({ const Value t82148[] = {t_40146->v, f5666(t_40146->v), Value(dt_40145)}; invoke(t82147, NM(279), SITE(52868), t82148, uint32_t(3)); }); });
}
// push 138
Value w5759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_40196 = c[0]; 
(void)({ const Value t82332 = get(self, NM(586), SITE(53023)); ({ const Value t82333[] = {({ Obj* t82334 = object(3); t82334->put(NM(92), Value(({ const Value t82335 = self; const Value t82337 = get(t82335, NM(97), SITE(53024)); const double t82338 = (num(t82337) + 1.0); set(t82335, NM(97), Value(t82338), SITE(53025)); t82338; }))); t82334->put(NM(104), ({ const Value t82339 = global(NM(491), SITE(53026)); invoke(t82339, NM(919), SITE(53027), nullptr, uint32_t(0)); })); copyInto(t82334, o_40196); Value{t82334}; })}; invoke(t82332, NM(5), SITE(53028), t82333, uint32_t(1)); }); });
if (({ Value t82340 = lengthOf(get(self, NM(586), SITE(53029)), SITE(53030)); less(t82340, Value(G.MOST_6), 1); })) {
(void)({ const Value t82341 = get(self, NM(586), SITE(53031)); ({ const Value t82342[] = {Value(0.0), Value(({ Value t82343 = lengthOf(get(self, NM(586), SITE(53032)), SITE(53033)); (num(t82343) - G.MOST_6); }))}; invoke(t82341, NM(292), SITE(53034), t82342, uint32_t(2)); }); });
}
return undefined;
}
// still 1688
Value w5917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_40968 = c[0]; 
return Value((equal(c2_40968, get(G.C_113, NM(59), SITE(54634))) ? (1.0 - ({ Value t84127 = get(G.EYE_147, NM(81), SITE(54632)); (num(t84127) * (truthy(get(G.low_140, NM(2255), SITE(54633))) ? 1.0 : 0.72)); })) : 1.0));
}
// function 1731
Value w5932(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_40994 = num(c.fn->held_()[0]); const double fs_40997 = num(c.fn->held_()[1]); const Value cw_40993 = c.fn->held_()[2]; const Value row7_40992 = c.fn->held_()[3]; const Value h4_40990 = c.fn->held_()[4]; const double L2_40991 = num(c.fn->held_()[5]); const Value w_40989 = c.fn->held_()[6]; const double y02_40995 = num(c.fn->held_()[7]);  Value b_41011 = c[0]; 
return ({ const Value t84214 = get(self, NM(110), SITE(54714)); ({ const Value t84215[] = {Value(function(w5933, "", 2, {Value(ch2_40994), b_41011, Value(fs_40997), cw_40993, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995)}, 2))}; invoke(t84214, NM(12), SITE(54715), t84215, uint32_t(1)); }); });
}
// push 1844
Value w5944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41090 = c[0]; Value idx_41091 = c[1]; Value still11_41092 = c[2]; 
double i_41093 = ({ double t84382 = ({ const Value t84378 = self; const double t84380 = num(get(t84378, NM(92), SITE(54858))); const double t84381 = (t84380 + 1.0); set(t84378, NM(92), Value(t84381), SITE(54859)); t84380; }); Jmod(t84382, num(get(self, NM(97), SITE(54860)))); });
for (Keys t84383(get(self, NM(2449), SITE(54861))); t84383.next();) { Value k_41094 = t84383.now();
(void)({ Value t84386 = element(get(self, NM(2449), SITE(54862)), k_41094); ({ const Value t84385 = (truthy(({ const Value t84384 = still11_41092; !truthy(t84384) ? t84384 : Value(equal(k_41094, TX(1346))); })) ? Value(0.0) : element(row7_41090, element(idx_41091, k_41094))); put(t84386, Value(i_41093), t84385); t84385; }); });
}
return undefined;
}
// live 2381
Value w6012(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value volt2_41250 = c.fn->held_()[3]; const Value SOFT7_41259 = c.fn->held_()[4];  Value p_41439 = c[0]; Value S37_41440 = c[1]; Value D9_41441 = c[2]; Value v_41442 = c[3]; 
Value t_41443 = get(v_41442, NM(104), SITE(55404));
double y_41444 = (12.0 - (76.0 * num(({ const Value t85185[] = {t_41443, D9_41441}; call(fuel2_41248, undefined, t85185, uint32_t(2)); }))));
(void)({ const Value t85186 = p_41439; ({ const Value t85187[] = {Value(81.0), Value((y_41444 - 1.4)), Value(12.0), Value(2.8), TX(4974)}; invoke(t85186, NM(235), SITE(55405), t85187, uint32_t(5)); }); });
(void)({ const Value t85188 = p_41439; ({ const Value t85189[] = {Value(114.0), Value((-34.0)), ({ const Value t85190[] = {Value(((-44.0) + (88.0 * num(({ const Value t85191[] = {({ const Value t85192[] = {t_41443}; call(volt2_41250, undefined, t85192, uint32_t(1)); })}; call(clamp51_41244, undefined, t85191, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85190, uint32_t(1)); }), TX(924), Value(25.0), Value(1.8), TX(4968), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85188, NM(527), SITE(55406), t85189, uint32_t(9)); }); });
(void)({ const Value t85193 = p_41439; ({ const Value t85194[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4975), ({ const Value t85195 = get(v_41442, NM(81), SITE(55407)); !truthy(t85195) ? t85195 : Value(!truthy(get(t_41443, NM(2211), SITE(55408)))); }), TX(4964)}; invoke(t85193, NM(225), SITE(55409), t85194, uint32_t(6)); }); });
(void)f5979(p_41439, get(v_41442, NM(879), SITE(55410)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4968), TX(4976), SOFT7_41259);
(void)({ const Value t85196 = p_41439; ({ const Value t85197[] = {get(v_41442, NM(2473), SITE(55411)), Value((-34.0)), Value(50.4), Value(7.0), TX(4973), made(SHAPE(1073), {Value(1.0), Value(40.0)})}; invoke(t85196, NM(60), SITE(55412), t85197, uint32_t(6)); }); });
(void)({ const Value t85198 = p_41439; ({ const Value t85199[] = {get(v_41442, NM(57), SITE(55413)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t85200 = v_41442; ({ const Value t85201[] = {TX(4966), TX(4977)}; invoke(t85200, NM(205), SITE(55414), t85201, uint32_t(2)); }); }), ({ Obj* t85202 = object(2); copyInto(t85202, SOFT7_41259); t85202->put(NM(2435), Value(18.0)); Value{t85202}; })}; invoke(t85198, NM(2464), SITE(55415), t85199, uint32_t(6)); }); });
(void)({ const Value t85203 = p_41439; ({ const Value t85204[] = {Value((-34.0)), Value((-14.0)), ({ const Value t85205 = p_41439; ({ const Value t85206[] = {S37_41440, get(v_41442, NM(28), SITE(55416))}; invoke(t85205, NM(1369), SITE(55417), t85206, uint32_t(2)); }); }), TX(924), Value(62.0), Value(2.8), TX(4978), Value(12.0)}; invoke(t85203, NM(527), SITE(55418), t85204, uint32_t(8)); }); });
(void)({ const Value t85207 = p_41439; ({ const Value t85208[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4972)}; invoke(t85207, NM(215), SITE(55419), t85208, uint32_t(4)); }); });
return undefined;
}
// function 2769
Value w6035(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41616 = c.fn->held_()[1]; const Value W8_41619 = c.fn->held_()[2];  const Value t85735 = listOf(c[0]); Value X_41628 = element(t85735, 0.0); Value y_41629 = element(t85735, 1.0); Value n3_41630 = element(t85735, 2.0); Value i_41631 = c[1]; 
{ double k_41632 = 0.0;
for (; (k_41632 <= 4.0); (k_41632 = (k_41632 + 1.0))) {
{
Value w_41633 = ({ const Value t85737[] = {Value(((-56.0) + (k_41632 * 28.0)))}; call(clk2_41242, undefined, t85737, uint32_t(1)); }); double c2_41634 = std::cos(num(w_41633)); double s2_41635 = std::sin(num(w_41633));
(void)({ const Value t85738 = p_41616; ({ const Value t85739[] = {((equal(i_41631, Value(1.0)) ? (k_41632 == 4.0) : (k_41632 == 0.0)) ? TX(5091) : W8_41619), Value((truthy(Jmod(k_41632, 2.0)) ? 1.0 : 2.0)), add(X_41628, Value((c2_41634 * 21.0))), add(add(y_41629, Value(8.0)), Value((s2_41635 * 21.0))), add(X_41628, Value((c2_41634 * 14.5))), add(add(y_41629, Value(8.0)), Value((s2_41635 * 14.5)))}; invoke(t85738, NM(204), SITE(55724), t85739, uint32_t(6)); }); });
}
} }
(void)({ const Value t85740 = p_41616; ({ const Value t85741[] = {n3_41630, X_41628, add(y_41629, Value(19.0)), Value(7.4), W8_41619, made(SHAPE(102), {Value(5.4)})}; invoke(t85740, NM(570), SITE(55725), t85741, uint32_t(6)); }); });
return undefined;
}
// max 4038
Value w6149(const Call& c) { (void)c;     Value r_42455 = c[0]; 
return Value((std::ceil(((num(r_42455) * 1.2) / 1000.0)) * 1000.0));
}
// engineOf 4148
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value i_42519 = c[0]; 
return (truthy(({ const bool t87844 = less(i_42519, Value((-10.0)), 0); !t87844 ? Value(t87844) : element(G.ROWS_159, i_42519); })) ? element(element(G.ROWS_159, i_42519), 1.0) : i_42519);
}
// mix2 4740
Value w6166(const Call& c) { (void)c;     Value a2_42530 = c[0]; Value b_42531 = c[1]; Value f3_42532 = c[2]; 
return add(a2_42530, Value(((num(b_42531) - num(a2_42530)) * num(f3_42532))));
}
// chrome 5011
Value w6188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42733 = c[0]; Value py2_42734 = c[1]; Value r_42735 = c[2]; 
Value g_42736 = ({ const Value t88146 = get(self, NM(0), SITE(57143)); ({ const Value t88147[] = {Value((num(px3_42733) - (num(r_42735) * 0.6))), Value((num(py2_42734) - num(r_42735))), add(px3_42733, Value((num(r_42735) * 0.6))), add(py2_42734, r_42735)}; invoke(t88146, NM(233), SITE(57144), t88147, uint32_t(4)); }); });
(void)({ const Value t88148 = listed({listed({Value(0.0), TX(2565)}), listed({Value(0.2), TX(5426)}), listed({Value(0.42), TX(5427)}), listed({Value(0.55), TX(5305)}), listed({Value(0.74), TX(5428)}), listed({Value(1.0), TX(5296)})}); ({ const Value t88149[] = {Value(function(w6189, "", 1, {g_42736}, 2))}; invoke(t88148, NM(12), SITE(57145), t88149, uint32_t(1)); }); });
return g_42736;
}
// doyOf 8577
Value w6453(const Call& c) { (void)c;     Value K_44033 = c[0]; 
return Value(Jmod(num(({ Value t91813 = get(get(K_44033, NM(101), SITE(59659)), NM(327), SITE(59660)); add(t91813, Value((num(get(get(K_44033, NM(103), SITE(59661)), NM(104), SITE(59662))) / 24.0))); })), 365.0));
}
// cell 9128
Value w6491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_44145 = c[0]; 
Value b_44146 = ({ const Value t91977 = get(self, NM(1590), SITE(59787)); ({ const Value t91978[] = {i_44145}; invoke(t91977, NM(159), SITE(59788), t91978, uint32_t(1)); }); });
if (({ Value t91979 = b_44146; !equal(t91979, ({ 0.0; undefined; })); })) {
return b_44146;
}
Value w_44147 = get(self, NM(30), SITE(59789)); Value sd_44148 = get(w_44147, NM(86), SITE(59790)); Value RG_44150 = get(get(w_44147, NM(63), SITE(59791)), NM(371), SITE(59792));
(void)(b_44146 = null);
{ double t_44152 = 0.0;
for (; ((t_44152 < 7.0) && !truthy(b_44146)); (t_44152 = (t_44152 + 1.0))) {
{
double s2_44153 = ({ Value t91983 = ({ Value t91982 = add(i_44145, Value(0.2)); add(t91982, Value((0.6 * num(({ const Value t91981[] = {sd_44148, Value((2620.0 + t_44152)), i_44145}; call(G.hash_29, undefined, t91981, uint32_t(3)); }))))); }); (num(t91983) * G.CELL3_324); }); const Value t91986 = listOf(({ const Value t91984 = w_44147; ({ const Value t91985[] = {Value(s2_44153)}; invoke(t91984, NM(379), SITE(59793), t91985, uint32_t(1)); }); })); Value ka_44154 = element(t91986, 0.0); Value kb_44155 = element(t91986, 1.0); Value u_44156 = element(t91986, 2.0); Value name_44157 = (less(u_44156, Value(0.5), 1) ? kb_44155 : ka_44154); Value T4_44158 = element(get(self, NM(938), SITE(59794)), name_44157);
if ((!truthy(T4_44158) || ({ Value t91987 = f6492(0.0, sd_44148, i_44145); less(t91987, element(T4_44158, 0.0), 1); }))) {
continue;
}
(void)(b_44146 = ({ const Value t91988 = self; ({ const Value t91989[] = {Value(s2_44153), element(T4_44158, (1.0 + ({ double t91992 = ({ double t91991 = std::floor(({ Value t91990 = f6492(1.0, sd_44148, i_44145); (num(t91990) * (num(lengthOf(T4_44158, SITE(59795))) - 1.0)); })); (t91991 + double(i32(t_44152) >> (u32(1.0) & 31))); }); Jmod(t91992, (num(lengthOf(T4_44158, SITE(59796))) - 1.0)); }))), name_44157, i_44145, Value(t_44152)}; invoke(t91988, NM(1010), SITE(59797), t91989, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1590), SITE(59798)), NM(160), SITE(59799)), Value(400.0), 1)) {
(void)({ const Value t91993 = get(self, NM(1590), SITE(59800)); invoke(t91993, NM(161), SITE(59801), nullptr, uint32_t(0)); });
}
(void)({ const Value t91994 = get(self, NM(1590), SITE(59802)); ({ const Value t91995[] = {i_44145, b_44146}; invoke(t91994, NM(162), SITE(59803), t91995, uint32_t(2)); }); });
return b_44146;
}
// pen 9516
Value w6516(const Call& c) { (void)c;     Value K_44268 = c[0]; Value x_44269 = c[1]; Value y_44270 = c[2]; Value m3_44271 = c[3]; Value ink_44272 = c[4]; Value t92225 = c[5]; if (t92225.undef()) t92225 = Value(1.0); Value dir_44273 = t92225; 
const Value t92226 = K_44268; needObject(t92226); Value c2_44274 = get(t92226, NM(110), SITE(60025)); Value X_44275 = Value(function(w6517, "X", 1, {x_44269, m3_44271, dir_44273}, 2)); Value Y_44276 = Value(function(w6518, "Y", 1, {y_44270, m3_44271}, 2));
return made(SHAPE(1151), {X_44275, Y_44276, Value(function(w6519, "area", 2, {c2_44274, X_44275, Y_44276, ink_44272, x_44269, m3_44271, dir_44273, y_44270}, 0)), Value(function(w6521, "lines", 3, {c2_44274, X_44275, Y_44276, x_44269, m3_44271, dir_44273, y_44270}, 0)), Value(function(w6523, "box", 6, {}, 0))});
}
// tri 10151
Value w6570(const Call& c) { (void)c;     Value P14_44658 = c[0]; Value a2_44659 = c[1]; Value b_44660 = c[2]; Value w_44661 = c[3]; Value h4_44662 = c[4]; Value q2_44663 = c[5]; Value t93188 = c[6]; if (t93188.undef()) t93188 = Value(0.5); Value ov3_44664 = t93188; 
return ({ const Value t93189 = P14_44658; ({ const Value t93190[] = {listed({listed({Value((num(a2_44659) - num(ov3_44664))), Value((num(b_44660) - 0.3))}), listed({add(a2_44659, Value((num(w_44661) / 2.0))), add(b_44660, h4_44662)}), listed({add(add(a2_44659, w_44661), ov3_44664), Value((num(b_44660) - 0.3))})}), ({ const Value t93191 = P14_44658; ({ const Value t93192[] = {q2_44663}; invoke(t93191, NM(217), SITE(60679), t93192, uint32_t(1)); }); })}; invoke(t93189, NM(211), SITE(60680), t93190, uint32_t(2)); }); });
}
// bastion 13780
Value w6816(const Call& c) { Globals& G = *now_; (void)c;     Value K_46378 = c[0]; Value i_46379 = c[1]; Value T4_46380 = c[2]; 
Value P14_46381 = f92(K_46378, T4_46380, made(SHAPE(1195), {Value((num(({ const Value t98194 = K_46378; ({ const Value t98195[] = {Value(0.9), get(T4_46380, NM(200), SITE(64031))}; invoke(t98194, NM(356), SITE(64032), t98195, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t98196 = T4_46380; ({ const Value t98197[] = {Value(1.0)}; invoke(t98196, NM(108), SITE(64033), t98197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_46382 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6817((-62.0), 26.0, 66.0, 3.0, P14_46381, rock3_46382, K_46378);
(void)f6817(54.0, 24.0, 58.0, 4.0, P14_46381, rock3_46382, K_46378);
(void)f6817(84.0, 18.0, 38.0, 6.0, P14_46381, rock3_46382, K_46378);
(void)({ const Value t98198 = P14_46381; ({ const Value t98199[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t98198, NM(212), SITE(64034), t98199, uint32_t(5)); }); });
{ double e_46395 = 0.0;
for (; (e_46395 < 6.0); (e_46395 = (e_46395 + 1.0))) {
{
double a2_46396 = ((-40.0) + (e_46395 * 13.4));
(void)({ const Value t98201 = P14_46381; ({ const Value t98202[] = {listed({listed({Value(a2_46396), Value(32.0)}), listed({Value(a2_46396), Value(35.0)}), listed({Value((a2_46396 + 2.0)), Value(38.6)}), listed({Value((a2_46396 + 4.5)), Value(39.6)}), listed({Value((a2_46396 + 7.0)), Value(38.6)}), listed({Value((a2_46396 + 9.0)), Value(35.0)}), listed({Value((a2_46396 + 9.0)), Value(32.0)})}), ({ const Value t98203 = K_46378; ({ const Value t98204[] = {({ const Value t98205 = K_46378; ({ const Value t98206[] = {({ const Value t98207 = K_46378; ({ const Value t98208[] = {get(i_46379, NM(88), SITE(64035))}; invoke(t98207, NM(256), SITE(64036), t98208, uint32_t(1)); }); }), get(get(K_46378, NM(154), SITE(64037)), NM(63), SITE(64038)), Value(0.55)}; invoke(t98205, NM(199), SITE(64039), t98206, uint32_t(3)); }); })}; invoke(t98203, NM(198), SITE(64040), t98204, uint32_t(1)); }); }), Value(false)}; invoke(t98201, NM(211), SITE(64041), t98202, uint32_t(3)); }); });
(void)({ const Value t98209 = P14_46381; ({ const Value t98210[] = {Value((a2_46396 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t98209, NM(212), SITE(64042), t98210, uint32_t(5)); }); });
}
} }
(void)({ const Value t98211 = P14_46381; ({ const Value t98212[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t98211, NM(212), SITE(64043), t98212, uint32_t(5)); }); });
(void)({ const Value t98213 = P14_46381; ({ const Value t98214[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t98213, NM(212), SITE(64044), t98214, uint32_t(5)); }); });
if (less(get(get(K_46378, NM(154), SITE(64045)), NM(328), SITE(64046)), Value((-2.0)), 1)) {
{ double e_46397 = 0.0;
for (; (e_46397 < 9.0); (e_46397 = (e_46397 + 1.0))) {
(void)({ const Value t98216 = P14_46381; ({ const Value t98217[] = {Value(({ double t98219 = ((-40.0) + (e_46397 * 9.0)); (t98219 + (4.0 * std::sin(({ double t98218 = (num(get(K_46378, NM(105), SITE(64047))) * 0.06); (t98218 + (e_46397 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t98220 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t98220, Jmod(e_46397, 3.0)); }), Value(false)}; invoke(t98216, NM(212), SITE(64048), t98217, uint32_t(6)); }); });
} }
}
(void)f6817((-34.0), 15.0, 27.0, 8.0, P14_46381, rock3_46382, K_46378);
(void)f6817(20.0, 13.0, 22.0, 9.0, P14_46381, rock3_46382, K_46378);
(void)f6817((-104.0), 28.0, 44.0, 11.0, P14_46381, rock3_46382, K_46378);
(void)f6817(116.0, 26.0, 40.0, 12.0, P14_46381, rock3_46382, K_46378);
(void)({ const Value t98221[] = {K_46378, P14_46381, Value(150.0), Value(17.0), get(i_46379, NM(86), SITE(64049))}; call(G.skirt_459, undefined, t98221, uint32_t(5)); });
return undefined;
}
// boathouses 13901
Value w6823(const Call& c) { Globals& G = *now_; (void)c;     Value K_46450 = c[0]; Value i_46451 = c[1]; Value T4_46452 = c[2]; 
Value R3_46453 = ({ const Value t98429[] = {K_46450}; call(G.river2_452, undefined, t98429, uint32_t(1)); });
if (!truthy(R3_46453)) {
return undefined;
}
double n3_46454 = (5.0 + double(i32((num(({ const Value t98430 = T4_46452; ({ const Value t98431[] = {Value(1.0)}; invoke(t98430, NM(108), SITE(64172), t98431, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_46455 = ({ const Value t98432 = K_46450; ({ const Value t98433[] = {get(R3_46453, NM(401), SITE(64173)), get(i_46451, NM(88), SITE(64174))}; invoke(t98432, NM(269), SITE(64175), t98433, uint32_t(2)); }); });
{ double e_46457 = 0.0;
for (; (e_46457 < n3_46454); (e_46457 = (e_46457 + 1.0))) {
{
Value P15_46458 = ({ Value t98436 = ({ Obj* t98435 = object(2); copyInto(t98435, T4_46452); t98435->put(NM(33), y_46455); Value{t98435}; }); f92(K_46450, t98436, made(SHAPE(884), {Value(((e_46457 - (n3_46454 / 2.0)) * 7.6))})); }); Value s2_46459 = ({ Value t98437 = get(i_46451, NM(86), SITE(64176)); add(t98437, Value(e_46457)); }); Value q2_46460 = ({ Value t98439 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t98439, double(i32((num(({ const Value t98438[] = {s2_46459, Value(1.0)}; call(G.hash_29, undefined, t98438, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_46461 = less(({ const Value t98440[] = {s2_46459, Value(2.0)}; call(G.hash_29, undefined, t98440, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t98441 = P15_46458; ({ const Value t98442[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_46458, NM(205), SITE(64177)), Value(1.0)}; invoke(t98441, NM(213), SITE(64178), t98442, uint32_t(3)); }); });
(void)({ const Value t98443 = P15_46458; ({ const Value t98444[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_46460, (reed3_46461 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t98443, NM(221), SITE(64179), t98444, uint32_t(8)); }); });
(void)({ const Value t98445 = P15_46458; ({ const Value t98446[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t98445, NM(212), SITE(64180), t98446, uint32_t(5)); }); });
(void)({ const Value t98447 = P15_46458; ({ const Value t98448[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t98447, NM(212), SITE(64181), t98448, uint32_t(6)); }); });
if (less(({ const Value t98449[] = {s2_46459, Value(3.0)}; call(G.hash_29, undefined, t98449, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t98450 = P15_46458; ({ const Value t98451[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_275, Value(0.7), ({ const Value t98452[] = {s2_46459, Value(4.0)}; call(G.hash_29, undefined, t98452, uint32_t(2)); })}; invoke(t98450, NM(225), SITE(64182), t98451, uint32_t(6)); }); });
}
}
} }
Value P14_46456 = f92(K_46450, ({ Obj* t98453 = object(2); copyInto(t98453, T4_46452); t98453->put(NM(33), y_46455); Value{t98453}; }), undefined);
(void)({ const Value t98454 = P14_46456; ({ const Value t98455[] = {Value((((-n3_46454) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t98454, NM(212), SITE(64183), t98455, uint32_t(5)); }); });
(void)({ const Value t98456 = P14_46456; ({ const Value t98457[] = {({ const Value t98458 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98459[] = {Value(function(w6824, "", 1, {Value(n3_46454)}, 2))}; invoke(t98458, NM(41), SITE(64184), t98459, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t98456, NM(213), SITE(64185), t98457, uint32_t(3)); }); });
(void)({ const Value t98460[] = {K_46450, P14_46456, Value(((-n3_46454) * 3.8)), Value((n3_46454 * 3.8)), Value(2.0)}; call(G.mirror_286, undefined, t98460, uint32_t(5)); });
return undefined;
}
// function 14314
Value w6852(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46668 = c.fn->held_()[0]; const Value T4_46670 = c.fn->held_()[1]; const Value g_46671 = c.fn->held_()[2]; const Value i_46669 = c.fn->held_()[3];   
return ({ const Value t99240[] = {f92(K_46668, T4_46670, made(SHAPE(1201), {Value((num(g_46671) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_46669, NM(86), SITE(64650))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_278}; call(G.kirk_465, undefined, t99240, uint32_t(4)); });
}
// calm2 19665
Value f7206(Value o_48307, double u_48297, double dv2_48294) { 
(void)({ const double t103157 = Jmax(num(get(o_48307, NM(570), SITE(67649))), (u_48297 + dv2_48294)); set(o_48307, NM(570), Value(t103157), SITE(67650)); t103157; });
return undefined;
}
Value w7206(const Call& c) { (void)c; const double u_48297 = num(c.fn->held_()[0]); const double dv2_48294 = num(c.fn->held_()[1]); return Value(f7206(c[0], u_48297, dv2_48294)); }
// function 19966
Value w7226(const Call& c) { (void)c;     Value e_48411 = c[0]; Value n3_48412 = c[1]; Value l_48413 = c[2]; 
Value off3_48414 = (truthy(n3_48412) ? element(get(element(l_48413, 0.0), NM(415), SITE(67955)), 0.0) : Value(0.0)); Value a2_48415 = add(off3_48414, get(e_48411, NM(512), SITE(67956))); Value b_48416 = add(off3_48414, get(e_48411, NM(513), SITE(67957)));
return made(SHAPE(1256), {Value((num(a2_48415) - num(b_48416))), Value((num(add(a2_48415, b_48416)) / 2.0))});
}
// road 20461
Value w7279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48691 = c[0]; Value v_48692 = c[1]; Value N8_48693 = c[2]; 
Value T4_48694 = get(self, NM(809), SITE(68511)); Value q2_48695 = get(T4_48694, NM(447), SITE(68512)); Value p_48696 = ((({ Value t104025 = get(T4_48694, NM(105), SITE(68514)); (num(t104025) - num(({ const Value t104024 = get(self, NM(6), SITE(68515)); !t104024.none() ? t104024 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(529), SITE(68513)) : null);
(void)({ const Value t104026 = get(T4_48694, NM(105), SITE(68516)); set(self, NM(6), t104026, SITE(68517)); t104026; });
(void)({ const Value t104027 = q2_48695; set(self, NM(529), t104027, SITE(68518)); t104027; });
if (truthy(({ const Value t104031 = ({ const Value t104029 = p_48696; !truthy(t104029) ? t104029 : Value((std::fabs(({ Value t104028 = get(q2_48695, NM(97), SITE(68519)); (num(t104028) - num(get(p_48696, NM(97), SITE(68520)))); })) > 0.000001)); }); !truthy(t104031) ? t104031 : Value((std::fabs(({ Value t104030 = get(q2_48695, NM(97), SITE(68521)); (num(t104030) - num(get(p_48696, NM(97), SITE(68522)))); })) < 0.9)); }))) {
{
double d2_48699 = ({ Value t104032 = get(q2_48695, NM(97), SITE(68523)); (num(t104032) - num(get(p_48696, NM(97), SITE(68524)))); });
if ((d2_48699 < 0.0)) {
{
Value f3_48700 = ({ const Value t104033[] = {Value((({ Value t104034 = get(T4_48694, NM(904), SITE(68525)); (num(t104034) - num(get(p_48696, NM(97), SITE(68526)))); }) + 1.0))}; call(G.clamp_25, undefined, t104033, uint32_t(1)); });
(void)({ const Value t104035 = T4_48694; const Value t104037 = get(t104035, NM(904), SITE(68527)); const Value t104038 = add(t104037, Value((d2_48699 * num(f3_48700)))); set(t104035, NM(904), t104038, SITE(68528)); t104038; });
}
} else {
if ((equal(get(self, NM(117), SITE(68529)), Value(0.0)) && !truthy(get(self, NM(362), SITE(68530))))) {
{
(void)({ const Value t104039 = null; set(self, NM(117), t104039, SITE(68531)); t104039; });
(void)({ const double t104040 = Jround((num(get(p_48696, NM(97), SITE(68532))) - 0.01)); set(self, NM(168), Value(t104040), SITE(68533)); t104040; });
}
}
}
}
}
if (!equal(N8_48693, get(self, NM(97), SITE(68534)))) {
{
if (((equal(get(self, NM(117), SITE(68535)), null) && ({ Value t104041 = get(self, NM(168), SITE(68536)); less(t104041, Value((num(N8_48693) - 1.0)), 1); })) && less(N8_48693, get(self, NM(97), SITE(68537)), 0))) {
(void)({ const double t104042 = (num(N8_48693) - 1.0); set(self, NM(168), Value(t104042), SITE(68538)); t104042; });
}
(void)({ const Value t104043 = N8_48693; set(self, NM(97), t104043, SITE(68539)); t104043; });
}
}
if ((equal(get(self, NM(117), SITE(68540)), null) && ({ Value t104044 = get(self, NM(168), SITE(68541)); less(t104044, Value((num(get(q2_48695, NM(97), SITE(68542))) - 0.5)), 1); }))) {
(void)({ const double t104045 = Jmax(0.0, (std::floor(num(add(get(q2_48695, NM(97), SITE(68543)), Value(0.02)))) - 1.0)); set(self, NM(168), Value(t104045), SITE(68544)); t104045; });
}
if (!equal(get(self, NM(117), SITE(68545)), null)) {
{
(void)({ const double t104049 = ({ Value t104048 = get(self, NM(117), SITE(68546)); Jmin(num(t104048), (num(({ const Value t104046 = self; ({ const Value t104047[] = {s2_48691, v_48692}; invoke(t104046, NM(1697), SITE(68547), t104047, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(117), Value(t104049), SITE(68548)); t104049; });
}
}
Value over21_48697 = get(self, NM(2606), SITE(68549)); Value d_48698 = (truthy(over21_48697) ? ({ const Value t104050 = self; ({ const Value t104051[] = {s2_48691, ({ const Value t104052 = self; ({ const Value t104053[] = {v_48692, Value(1.8)}; invoke(t104052, NM(377), SITE(68550), t104053, uint32_t(2)); }); })}; invoke(t104050, NM(485), SITE(68551), t104051, uint32_t(2)); }); }) : null);
(void)({ const Value t104054 = d_48698; set(self, NM(550), t104054, SITE(68552)); t104054; });
if (truthy(get(self, NM(362), SITE(68553)))) {
{
if ((equal(d_48698, null) || less(d_48698, ({ const Value t104055 = self; ({ const Value t104056[] = {v_48692}; invoke(t104055, NM(377), SITE(68554), t104056, uint32_t(1)); }); }), 1))) {
(void)({ const bool t104057 = false; set(self, NM(362), Value(t104057), SITE(68555)); t104057; });
} else {
if (equal(get(self, NM(117), SITE(68556)), null)) {
(void)({ const double t104058 = 0.0; set(self, NM(117), Value(t104058), SITE(68557)); t104058; });
}
}
}
} else {
if ((!equal(d_48698, null) && less(d_48698, ({ const Value t104059 = self; ({ const Value t104060[] = {v_48692}; invoke(t104059, NM(377), SITE(68558), t104060, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t104061 = get(T4_48694, NM(904), SITE(68559)); less(t104061, Value((num(get(q2_48695, NM(97), SITE(68560))) - 0.5)), 1); }) && less(d_48698, Value(Jmax(3.0, (num(v_48692) * 0.3))), 0))) {
{
(void)({ const bool t104062 = true; set(self, NM(362), Value(t104062), SITE(68561)); t104062; });
(void)({ const double t104064 = Jround(Jmax(0.0, ({ Value t104063 = get(T4_48694, NM(904), SITE(68562)); (num(t104063) - num(get(q2_48695, NM(97), SITE(68563)))); }))); set(self, NM(117), Value(t104064), SITE(68564)); t104064; });
}
} else {
if (!equal(get(self, NM(117), SITE(68565)), null)) {
{
(void)({ const Value t104065 = null; set(self, NM(117), t104065, SITE(68566)); t104065; });
(void)({ const double t104067 = Jmax(0.0, (Jmin(num(N8_48693), num(({ const Value t104066[] = {q2_48695, Value(1.0)}; call(G.lanesOf_44, undefined, t104066, uint32_t(2)); }))) - 1.0)); set(self, NM(168), Value(t104067), SITE(68567)); t104067; });
}
}
}
}
}
}
return undefined;
}
// function 20604
Value w7289(const Call& c) { (void)c;     Value __48776 = c[0]; Value i_48777 = c[1]; 
return Value((Jmod(num(i_48777), 3.0) < 2.0));
}
// want 21297
Value w7341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49094 = c[0]; Value v_49095 = c[1]; Value st4_49096 = c[2]; Value N8_49097 = c[3]; 
bool moto2_49098 = less(N8_49097, Value(1.0), 1);
(void)({ const double t105305 = 99.0; set(self, NM(2355), Value(t105305), SITE(69937)); t105305; });
(void)({ const Value t105306 = null; set(self, NM(2474), t105306, SITE(69938)); t105306; });
(void)({ const bool t105307 = false; set(self, NM(928), Value(t105307), SITE(69939)); t105307; });
if (truthy(get(st4_49096, NM(833), SITE(69940)))) {
return Value(0.0);
}
if (truthy(({ const Value t105311 = ({ const Value t105308 = get(get(self, NM(527), SITE(69941)), NM(81), SITE(69942)); !truthy(t105308) ? t105308 : get(get(self, NM(527), SITE(69943)), NM(2606), SITE(69944)); }); !truthy(t105311) ? t105311 : Value(!truthy(({ const Value t105309 = get(self, NM(504), SITE(69945)); ({ const Value t105310[] = {s2_49094}; invoke(t105309, NM(2634), SITE(69946), t105310, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t105312 = false; set(self, NM(91), Value(t105312), SITE(69947)); t105312; });
return ({ const Value t105313 = get(self, NM(527), SITE(69948)); ({ const Value t105314[] = {({ const Value t105315 = get(self, NM(2602), SITE(69949)); truthy(t105315) ? t105315 : Value(0.0); }), s2_49094, v_49095, N8_49097}; invoke(t105313, NM(2202), SITE(69950), t105314, uint32_t(4)); }); });
}
}
if (less(v_49095, Value((-0.3)), 0)) {
{
(void)({ const Value t105319 = ({ const bool t105318 = less(v_49095, Value((-5.0)), 1); !t105318 ? Value(t105318) : ({ const bool t105317 = less(v_49095, add(get(self, NM(1096), SITE(69951)), Value(0.002)), 1); t105317 ? Value(t105317) : ({ const Value t105316 = get(self, NM(91), SITE(69952)); !truthy(t105316) ? t105316 : Value(less(v_49095, Value((-1.5)), 1)); }); }); }); set(self, NM(91), t105319, SITE(69953)); t105319; });
if (!truthy(get(self, NM(91), SITE(69954)))) {
return ({ const Value t105320 = get(self, NM(527), SITE(69955)); ({ const Value t105321[] = {({ const Value t105322 = get(self, NM(2602), SITE(69956)); truthy(t105322) ? t105322 : Value(0.0); }), s2_49094, v_49095, N8_49097}; invoke(t105320, NM(2202), SITE(69957), t105321, uint32_t(4)); }); });
}
}
} else {
if ((less(v_49095, Value(6.0), 0) && (less(v_49095, Value((num(get(self, NM(1096), SITE(69958))) - 0.002)), 0) || less(v_49095, Value(0.5), 0)))) {
(void)({ const Value t105325 = ({ const bool t105324 = less(v_49095, Value(6.0), 0); !t105324 ? Value(t105324) : ({ const Value t105323 = get(self, NM(91), SITE(69959)); truthy(t105323) ? t105323 : Value(less(v_49095, Value(5.0), 0)); }); }); set(self, NM(91), t105325, SITE(69960)); t105325; });
} else {
if (less(v_49095, Value(3.5), 1)) {
(void)({ const bool t105326 = false; set(self, NM(91), Value(t105326), SITE(69961)); t105326; });
}
}
}
if (truthy(({ const Value t105329 = get(self, NM(91), SITE(69962)); !truthy(t105329) ? t105329 : Value(!truthy(({ const Value t105327 = get(self, NM(504), SITE(69963)); ({ const Value t105328[] = {s2_49094}; invoke(t105327, NM(2634), SITE(69964), t105328, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(904), SITE(69965)), Value(0.3), 1)) {
{
for (Walk t105330(get(self, NM(168), SITE(69966))); t105330.next();) { Value o_49105 = t105330.now();
if ((((less(get(o_49105, NM(96), SITE(69967)), Value(0.0), 1) && !truthy(get(o_49105, NM(502), SITE(69968)))) && less(get(o_49105, NM(6), SITE(69969)), Value(0.6), 0)) && ({ double t105333 = std::fabs((num(get(o_49105, NM(64), SITE(69970))) - num(s2_49094))); (t105333 < ({ double t105332 = ((num(({ Value t105331 = get(o_49105, NM(11), SITE(69971)); add(t105331, get(self, NM(11), SITE(69972))); })) / 2.0) + 2.0); (t105332 + (num(get(o_49105, NM(150), SITE(69973))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(904), SITE(69974)), Value((-0.35)), 0) && !truthy(({ const Value t105334 = get(self, NM(504), SITE(69975)); ({ const Value t105335[] = {s2_49094}; invoke(t105334, NM(2634), SITE(69976), t105335, uint32_t(1)); }); })))) {
{
for (Walk t105336(get(self, NM(168), SITE(69977))); t105336.next();) { Value o_49106 = t105336.now();
if (((less(get(o_49106, NM(96), SITE(69978)), Value(0.0), 1) && !truthy(get(o_49106, NM(502), SITE(69979)))) && (less(get(o_49106, NM(6), SITE(69980)), Value(0.5), 0) || equal(get(o_49106, NM(498), SITE(69981)), Value(0.0))))) {
{
double d_49107 = (num(get(o_49106, NM(64), SITE(69982))) - num(s2_49094)); double g_49108 = (std::fabs(d_49107) - (num(({ Value t105337 = get(o_49106, NM(11), SITE(69983)); add(t105337, get(self, NM(11), SITE(69984))); })) / 2.0));
if (((g_49108 < 3.0) || (((d_49107 < 0.0) && less(get(o_49106, NM(150), SITE(69985)), v_49095, 1)) && ((g_49108 / (num(get(o_49106, NM(150), SITE(69986))) - num(v_49095))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t105338 = get(get(self, NM(527), SITE(69987)), NM(81), SITE(69988)); truthy(t105338) ? t105338 : get(self, NM(913), SITE(69989)); }))) {
return ({ const Value t105339 = get(self, NM(527), SITE(69990)); ({ const Value t105340[] = {({ const Value t105341 = get(self, NM(2602), SITE(69991)); truthy(t105341) ? t105341 : Value(0.0); }), s2_49094, v_49095, N8_49097}; invoke(t105339, NM(2202), SITE(69992), t105340, uint32_t(4)); }); });
}
bool need3_49099 = false; bool slip3_49100 = less(get(self, NM(904), SITE(69993)), Value(0.6), 0); double t_49101 = 99.0; Value hit2_49102 = null;
for (Walk t105342(get(self, NM(168), SITE(69994))); t105342.next();) { Value o_49109 = t105342.now();
if ((((less(get(o_49109, NM(96), SITE(69995)), Value(0.0), 1) && !truthy(get(o_49109, NM(502), SITE(69996)))) && less(get(o_49109, NM(6), SITE(69997)), Value(0.7), 0)) && ((equal(get(o_49109, NM(498), SITE(69998)), Value(0.0)) || less(get(o_49109, NM(6), SITE(69999)), Value(0.3), 0)) || ((less(get(o_49109, NM(6), SITE(70000)), Value(0.62), 0) && ({ Value t105343 = get(o_49109, NM(64), SITE(70001)); less(t105343, Value((num(s2_49094) - 6.0)), 1); })) && ((num(get(o_49109, NM(64), SITE(70002))) - num(s2_49094)) < 14.0))))) {
{
double half5_49110 = (num(({ Value t105344 = get(o_49109, NM(11), SITE(70003)); add(t105344, get(self, NM(11), SITE(70004))); })) / 2.0); double gap3_49111 = ((num(get(o_49109, NM(64), SITE(70005))) - num(s2_49094)) - half5_49110); double rel_49112 = (num(v_49095) - num(get(o_49109, NM(150), SITE(70006))));
if ((gap3_49111 > 0.0)) {
{
if ((rel_49112 > 0.6)) {
{
double q2_49113 = (gap3_49111 / rel_49112);
if (less(Value((q2_49113 - 2.8)), get(self, NM(2355), SITE(70007)), 0)) {
(void)({ const double t105345 = Jmax(0.0, (q2_49113 - 2.8)); set(self, NM(2355), Value(t105345), SITE(70008)); t105345; });
}
if ((gap3_49111 < Jmax(13.0, (rel_49112 * ((less(get(self, NM(898), SITE(70009)), Value(0.0), 1) && !moto2_49098) ? 5.0 : 2.8))))) {
{
(void)(need3_49099 = true);
(void)(slip3_49100 = false);
if ((q2_49113 < t_49101)) {
{
(void)(t_49101 = q2_49113);
(void)(hit2_49102 = o_49109);
}
}
}
}
}
} else {
if ((((rel_49112 > 0.02) && (gap3_49111 < 2.5)) || (less(get(self, NM(904), SITE(70010)), Value(0.3), 1) && (gap3_49111 < (2.0 + (num(v_49095) * 0.05)))))) {
{
(void)(need3_49099 = true);
(void)(slip3_49100 = false);
}
}
}
}
} else {
if ((gap3_49111 > ((-2.0) * half5_49110))) {
{
if ((less(get(self, NM(904), SITE(70011)), Value(0.12), 1) || less(get(o_49109, NM(6), SITE(70012)), Value((-0.25)), 0))) {
{
(void)(need3_49099 = true);
(void)(t_49101 = 0.0);
(void)(hit2_49102 = o_49109);
}
}
}
} else {
if ((less(get(self, NM(904), SITE(70013)), Value(0.3), 1) && (gap3_49111 > ((((-2.0) * half5_49110) - 2.0) - (Jmax(0.0, num(v_49095)) * 0.08))))) {
(void)(need3_49099 = true);
}
}
}
}
}
}
if (truthy(({ const bool t105346 = !moto2_49098; t105346 ? Value(t105346) : get(self, NM(91), SITE(70014)); }))) {
(void)({ const bool t105347 = false; set(self, NM(37), Value(t105347), SITE(70015)); t105347; });
}
if (less(v_49095, Value(3.0), 1)) {
{
Value a2_49114 = ({ const Value t105348 = get(self, NM(812), SITE(70016)); ({ const Value t105349[] = {s2_49094, v_49095, N8_49097}; invoke(t105348, NM(935), SITE(70017), t105349, uint32_t(3)); }); });
if (!equal(a2_49114, null)) {
return a2_49114;
}
}
}
if ((!need3_49099 && !truthy(get(self, NM(37), SITE(70018))))) {
return Value(0.0);
}
if (truthy(({ const bool t105353 = (need3_49099 && slip3_49100); !t105353 ? Value(t105353) : ({ const bool t105352 = less(get(self, NM(904), SITE(70019)), Value(0.3), 1); t105352 ? Value(t105352) : ({ const Value t105351 = ({ const Value t105350 = hit2_49102; !truthy(t105350) ? t105350 : Value(less(get(hit2_49102, NM(6), SITE(70020)), Value((-0.25)), 0)); }); !truthy(t105351) ? t105351 : Value((t_49101 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t105354 = hit2_49102; !truthy(t105354) ? t105354 : Value(less(get(hit2_49102, NM(6), SITE(70021)), Value((-0.2)), 0)); }))) {
(void)({ Value t105357 = hit2_49102; ({ const double t105356 = Jmax(num(({ const Value t105355 = get(hit2_49102, NM(2130), SITE(70022)); truthy(t105355) ? t105355 : Value(0.0); })), 0.5); set(t105357, NM(2130), Value(t105356), SITE(70023)); t105356; }); });
}
return Value(0.42);
}
}
bool over21_49103 = less(get(self, NM(904), SITE(70024)), Value(0.75), 1);
bool block6_49104 = false;
for (Walk t105358(get(self, NM(168), SITE(70025))); t105358.next();) { Value q2_49115 = t105358.now();
if (((less(get(q2_49115, NM(96), SITE(70026)), Value(0.0), 1) && !truthy(get(q2_49115, NM(502), SITE(70027)))) && ((less(get(q2_49115, NM(6), SITE(70028)), Value(0.45), 1) && less(get(q2_49115, NM(6), SITE(70029)), Value(1.5), 0)) || equal(get(q2_49115, NM(498), SITE(70030)), Value(1.0))))) {
{
double d_49116 = (num(get(q2_49115, NM(64), SITE(70031))) - num(s2_49094)); double g_49117 = (std::fabs(d_49116) - (num(({ Value t105359 = get(q2_49115, NM(11), SITE(70032)); add(t105359, get(self, NM(11), SITE(70033))); })) / 2.0)); double dv2_49118 = ((d_49116 > 0.0) ? (num(v_49095) - num(get(q2_49115, NM(150), SITE(70034)))) : (num(get(q2_49115, NM(150), SITE(70035))) - num(v_49095)));
if ((over21_49103 ? ((d_49116 > 0.0) && ((g_49117 < 0.8) || ((dv2_49118 > 0.0) && ((g_49117 / dv2_49118) < 1.5)))) : ((g_49117 < 2.5) || ((dv2_49118 > 0.0) && ((g_49117 / dv2_49118) < ((d_49116 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_49104 = true);
}
}
}
}
if ((!moto2_49098 && !over21_49103)) {
{
for (Walk t105360(get(self, NM(168), SITE(70036))); t105360.next();) { Value q2_49119 = t105360.now();
if ((((((less(get(q2_49119, NM(96), SITE(70037)), Value(0.0), 0) && !truthy(get(q2_49119, NM(502), SITE(70038)))) && less(get(q2_49119, NM(150), SITE(70039)), Value(4.0), 0)) && less(get(q2_49119, NM(6), SITE(70040)), Value((-1.45)), 1)) && ({ Value t105361 = get(q2_49119, NM(64), SITE(70041)); less(t105361, Value((num(s2_49094) - 6.0)), 1); })) && ({ double t105362 = (num(get(q2_49119, NM(64), SITE(70042))) - num(s2_49094)); (t105362 < (40.0 + (num(v_49095) * 7.0))); }))) {
(void)(block6_49104 = true);
}
}
}
}
if (truthy(({ const Value t105364 = ({ const bool t105363 = (less(get(self, NM(894), SITE(70043)), Value(0.0), 1) && !moto2_49098); !t105363 ? Value(t105363) : hit2_49102; }); !truthy(t105364) ? t105364 : Value((t_49101 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_49098 && !over21_49103) && !block6_49104) && need3_49099) && less(get(self, NM(904), SITE(70044)), Value(0.3), 0)) && !less(get(self, NM(898), SITE(70045)), Value(0.0), 1)) && !truthy(({ const Value t105365 = get(self, NM(812), SITE(70046)); ({ const Value t105366[] = {s2_49094, v_49095, hit2_49102, Value(t_49101)}; invoke(t105365, NM(2635), SITE(70047), t105366, uint32_t(4)); }); })))) {
{
if ((t_49101 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t105368 = ({ const Value t105367 = hit2_49102; !truthy(t105367) ? t105367 : Value(less(get(self, NM(904), SITE(70048)), Value(0.6), 0)); }); !truthy(t105368) ? t105368 : Value((t_49101 < 1.7)); }))) {
{
(void)({ const bool t105369 = true; set(self, NM(928), Value(t105369), SITE(70049)); t105369; });
for (Walk t105370(get(self, NM(168), SITE(70050))); t105370.next();) { Value o_49120 = t105370.now();
if (((((((less(get(o_49120, NM(96), SITE(70051)), Value(0.0), 1) && !truthy(get(o_49120, NM(502), SITE(70052)))) && less(get(o_49120, NM(6), SITE(70053)), Value(0.45), 0)) && less(get(o_49120, NM(6), SITE(70054)), Value((-0.45)), 1)) && less(get(o_49120, NM(64), SITE(70055)), s2_49094, 1)) && less(v_49095, get(o_49120, NM(150), SITE(70056)), 1)) && (({ double t105373 = ({ double t105372 = (num(get(o_49120, NM(64), SITE(70057))) - num(s2_49094)); (t105372 - (num(({ Value t105371 = get(o_49120, NM(11), SITE(70058)); add(t105371, get(self, NM(11), SITE(70059))); })) / 2.0)); }); (t105373 / (num(v_49095) - num(get(o_49120, NM(150), SITE(70060))))); }) < 1.7))) {
{
(void)({ const double t105374 = (-0.5); set(o_49120, NM(1935), Value(t105374), SITE(70061)); t105374; });
(void)({ const double t105376 = Jmax(num(({ const Value t105375 = get(o_49120, NM(2575), SITE(70062)); truthy(t105375) ? t105375 : Value(0.0); })), 0.5); set(o_49120, NM(2575), Value(t105376), SITE(70063)); t105376; });
(void)({ const bool t105377 = true; set(o_49120, NM(1003), Value(t105377), SITE(70064)); t105377; });
}
}
}
}
}
if (!block6_49104) {
return ((less(N8_49097, Value(2.0), 1) && need3_49099) ? ({ const Value t105378 = self; ({ const Value t105379[] = {s2_49094, v_49095}; invoke(t105378, NM(2636), SITE(70065), t105379, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_49097, Value(2.0), 1) && less(get(self, NM(904), SITE(70066)), Value(1.4), 1))) {
return ({ const Value t105380 = self; ({ const Value t105381[] = {s2_49094, v_49095}; invoke(t105380, NM(2636), SITE(70067), t105381, uint32_t(2)); }); });
}
if (!need3_49099) {
{
if (over21_49103) {
(void)({ const bool t105382 = false; set(self, NM(37), Value(t105382), SITE(70068)); t105382; });
}
return Value(0.0);
}
}
if (((t_49101 > 1.15) && !over21_49103)) {
return Value(0.0);
}
if (over21_49103) {
(void)({ const bool t105383 = true; set(self, NM(928), Value(t105383), SITE(70069)); t105383; });
}
if (truthy(hit2_49102)) {
{
if (less(get(hit2_49102, NM(6), SITE(70070)), Value(0.45), 0)) {
(void)({ const double t105384 = 0.8; set(hit2_49102, NM(2130), Value(t105384), SITE(70071)); t105384; });
}
(void)({ const Value t105385 = hit2_49102; set(self, NM(2474), t105385, SITE(70072)); t105385; });
for (Walk t105386(get(self, NM(168), SITE(70073))); t105386.next();) { Value o_49121 = t105386.now();
if (((((((less(get(o_49121, NM(96), SITE(70074)), Value(0.0), 1) && !truthy(get(o_49121, NM(502), SITE(70075)))) && less(get(o_49121, NM(6), SITE(70076)), Value(0.45), 0)) && equal(get(o_49121, NM(498), SITE(70077)), Value(0.0))) && less(get(o_49121, NM(64), SITE(70078)), s2_49094, 1)) && less(v_49095, get(o_49121, NM(150), SITE(70079)), 1)) && (({ double t105389 = ({ double t105388 = (num(get(o_49121, NM(64), SITE(70080))) - num(s2_49094)); (t105388 - (num(({ Value t105387 = get(o_49121, NM(11), SITE(70081)); add(t105387, get(self, NM(11), SITE(70082))); })) / 2.0)); }); (t105389 / (num(v_49095) - num(get(o_49121, NM(150), SITE(70083))))); }) < 2.6))) {
(void)({ const double t105391 = Jmax(num(({ const Value t105390 = get(o_49121, NM(2130), SITE(70084)); truthy(t105390) ? t105390 : Value(0.0); })), 0.8); set(o_49121, NM(2130), Value(t105391), SITE(70085)); t105391; });
}
}
}
}
return Value(0.42);
}
// doze 22287
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value t_49401 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t106285[] = {Value((num(t_49401) * 1.3))}; call(G.sin2_708, undefined, t106285, uint32_t(1)); })))))});
}
// P5 25112
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49649 = c[0]; 
return (G.DOM4_787 ? ({ const Value t106690[] = {s2_49649}; construct(global(NM(348), SITE(71222)), t106690, uint32_t(1)); }) : s2_49649);
}
// open 26485
Value w7580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49935 = c[0]; Value side7_49936 = c[1]; 
for (Walk t107212(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t107212.next();) { Value d_49937 = t107212.now();
if (truthy(({ const Value t107213 = self; ({ const Value t107214[] = {Value(std::floor(({ Value t107215 = add(X_49935, d_49937); (num(t107215) / G.STEP3_835); }))), side7_49936}; invoke(t107213, NM(81), SITE(71574), t107214, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t107216 = self; ({ const Value t107217[] = {X_49935, side7_49936, Value(10.0)}; invoke(t107216, NM(362), SITE(71575), t107217, uint32_t(3)); }); })) || equal(({ const Value t107218 = self; ({ const Value t107219[] = {X_49935, side7_49936, Value(10.0)}; invoke(t107218, NM(362), SITE(71576), t107219, uint32_t(3)); }); }), TX(40))));
}
// DRESS 26779
Value w7620(const Call& c) { (void)c;     Value q__50069 = c[0]; 
return Value(!!truthy(({ const Value t107495 = ({ const Value t107494 = ({ const Value t107493 = q__50069; !truthy(t107493) ? t107493 : get(q__50069, NM(167), SITE(71771)); }); !truthy(t107494) ? t107494 : get(q__50069, NM(584), SITE(71772)); }); !truthy(t107495) ? t107495 : Value(less(get(q__50069, NM(407), SITE(71773)), Value(1.1), 0)); })));
}
// function 27005
Value w7658(const Call& c) { (void)c;   const Value busy3_50159 = c.fn->held_()[0]; const Value S37_50155 = c.fn->held_()[1]; const Value T4_50161 = c.fn->held_()[2];   
return ({ const Value t107836 = call(busy3_50159, undefined, nullptr, uint32_t(0)); truthy(t107836) ? t107836 : Value(less(get(S37_50155, NM(104), SITE(72091)), T4_50161, 1)); });
}
// flight 31800
Value w7795(const Call& c) { (void)c;     Value u0_50644 = c[0]; Value up1_50645 = c[1]; Value high4_50646 = c[2]; 
return Value(({ double t109765 = std::sqrt(((2.0 * num(high4_50646)) / 1.62)); (t109765 + std::sqrt(((2.0 * (num(add(high4_50646, u0_50644)) - num(up1_50645))) / 1.62))); }));
}
// snack 32289
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50655 = c[0]; 
Value L2_50656 = get(get(S37_50655, NM(919), SITE(73723)), NM(63), SITE(73724)); Value l_50657 = ({ Arr* t109780 = array(1); spread(t109780, G.FOOD_991); Value{t109780}; });
if (less(get(get(S37_50655, NM(919), SITE(73725)), NM(84), SITE(73726)), Value(10.0), 0)) {
(void)({ const Value t109781 = l_50657; ({ const Value t109782[] = {Value(4.0), Value(1.0)}; invoke(t109781, NM(292), SITE(73727), t109782, uint32_t(2)); }); });
}
if ((equal(L2_50656, TX(12)) || equal(L2_50656, TX(19)))) {
(void)({ const Value t109783 = l_50657; ({ const Value t109784[] = {listed({TX(673), TX(665)}), listed({TX(692), TX(664)})}; invoke(t109783, NM(5), SITE(73728), t109784, uint32_t(2)); }); });
}
if (equal(L2_50656, TX(60))) {
(void)({ const Value t109785 = l_50657; ({ const Value t109786[] = {listed({TX(822), TX(665)}), listed({TX(680), TX(665)}), listed({TX(830), TX(665)})}; invoke(t109785, NM(5), SITE(73729), t109786, uint32_t(3)); }); });
}
if (equal(L2_50656, TX(643))) {
(void)({ const Value t109787 = l_50657; ({ const Value t109788[] = {listed({TX(822), TX(665)}), listed({TX(536), TX(945)}), listed({TX(830), TX(665)})}; invoke(t109787, NM(5), SITE(73730), t109788, uint32_t(3)); }); });
}
if (equal(L2_50656, TX(41))) {
(void)({ const Value t109789 = l_50657; ({ const Value t109790[] = {listed({TX(680), TX(665)}), listed({TX(830), TX(665)})}; invoke(t109789, NM(5), SITE(73731), t109790, uint32_t(2)); }); });
}
if (equal(L2_50656, TX(10))) {
(void)({ const Value t109791 = l_50657; ({ const Value t109792[] = {listed({TX(536), TX(945)}), listed({TX(830), TX(665)})}; invoke(t109791, NM(5), SITE(73732), t109792, uint32_t(2)); }); });
}
return ({ const Value t109793 = S37_50655; ({ const Value t109794[] = {l_50657}; invoke(t109793, NM(899), SITE(73733), t109794, uint32_t(1)); }); });
}
// function 33093
static Sleeper g7841(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50785 = c[0]; 
Value a2_50786 = ({ const Value t110847 = S37_50785; ({ const Value t110848[] = {TX(662), TX(35)}; invoke(t110847, NM(900), SITE(74484), t110848, uint32_t(2)); }); }); Value b_50787 = ({ const Value t110849 = S37_50785; ({ const Value t110850[] = {TX(876), TX(35)}; invoke(t110849, NM(900), SITE(74485), t110850, uint32_t(2)); }); });
(void)({ const Value t110851 = b_50787; const Value t110853 = get(t110851, NM(0), SITE(74486)); const double t110854 = (num(t110853) - 1.0); set(t110851, NM(0), Value(t110854), SITE(74487)); t110854; });
(void)(co_await Each{({ const Value t110855 = S37_50785; ({ const Value t110856[] = {({ const Value t110857 = a2_50786; ({ const Value t110858[] = {Value((num(get(S37_50785, NM(0), SITE(74488))) - 0.6)), get(S37_50785, NM(88), SITE(74489))}; invoke(t110857, NM(898), SITE(74490), t110858, uint32_t(2)); }); }), ({ const Value t110859 = b_50787; ({ const Value t110860[] = {add(get(S37_50785, NM(0), SITE(74491)), Value(0.6)), get(S37_50785, NM(88), SITE(74492))}; invoke(t110859, NM(898), SITE(74493), t110860, uint32_t(2)); }); })}; invoke(t110855, NM(240), SITE(74494), t110856, uint32_t(2)); }); })});
(void)({ const double t110861 = 1.0; set(a2_50786, NM(96), Value(t110861), SITE(74495)); t110861; });
(void)({ const double t110862 = (-1.0); set(b_50787, NM(96), Value(t110862), SITE(74496)); t110862; });
(void)({ const Value t110863 = S37_50785; ({ const Value t110864[] = {TX(913), Value((-20.0)), a2_50786}; invoke(t110863, NM(882), SITE(74497), t110864, uint32_t(3)); }); });
{ double i_50788 = 0.0;
for (; (i_50788 < 4.0); (i_50788 = (i_50788 + 1.0))) {
(void)(co_await Each{({ const Value t110866 = S37_50785; ({ const Value t110867[] = {({ const Value t110868 = a2_50786; ({ const Value t110869[] = {(truthy(double(i32(i_50788) & i32(1.0))) ? TX(913) : TX(931)), ({ const Value t110870 = S37_50785; ({ const Value t110871[] = {Value(2.0), Value(4.0)}; invoke(t110870, NM(97), SITE(74498), t110871, uint32_t(2)); }); })}; invoke(t110868, NM(902), SITE(74499), t110869, uint32_t(2)); }); }), ({ const Value t110872 = b_50787; ({ const Value t110873[] = {(truthy(double(i32(i_50788) & i32(1.0))) ? TX(752) : TX(913)), ({ const Value t110874 = S37_50785; ({ const Value t110875[] = {Value(2.0), Value(4.0)}; invoke(t110874, NM(97), SITE(74500), t110875, uint32_t(2)); }); })}; invoke(t110872, NM(902), SITE(74501), t110873, uint32_t(2)); }); })}; invoke(t110866, NM(240), SITE(74502), t110867, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t110876 = S37_50785; ({ const Value t110877[] = {Value(0.6)}; invoke(t110876, NM(584), SITE(74503), t110877, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110878 = S37_50785; ({ const Value t110879[] = {({ const Value t110880 = a2_50786; ({ const Value t110881[] = {TX(782), Value(2.4)}; invoke(t110880, NM(902), SITE(74504), t110881, uint32_t(2)); }); }), ({ const Value t110882 = b_50787; ({ const Value t110883[] = {TX(931), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t110882, NM(902), SITE(74505), t110883, uint32_t(3)); }); })}; invoke(t110878, NM(240), SITE(74506), t110879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110884 = a2_50786; ({ const Value t110885[] = {Value((num(get(b_50787, NM(0), SITE(74507))) - 0.45)), get(S37_50785, NM(88), SITE(74508))}; invoke(t110884, NM(898), SITE(74509), t110885, uint32_t(2)); }); })});
(void)({ const double t110886 = (-1.0); set(b_50787, NM(96), Value(t110886), SITE(74510)); t110886; });
(void)(co_await Each{({ const Value t110887 = S37_50785; ({ const Value t110888[] = {({ const Value t110889 = a2_50786; ({ const Value t110890[] = {TX(1106), Value(3.5)}; invoke(t110889, NM(902), SITE(74511), t110890, uint32_t(2)); }); }), ({ const Value t110891 = b_50787; ({ const Value t110892[] = {TX(1106), Value(3.5)}; invoke(t110891, NM(902), SITE(74512), t110892, uint32_t(2)); }); })}; invoke(t110887, NM(240), SITE(74513), t110888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110893 = S37_50785; ({ const Value t110894[] = {({ const Value t110895 = a2_50786; ({ const Value t110896[] = {Value(1.0)}; invoke(t110895, NM(904), SITE(74514), t110896, uint32_t(1)); }); }), ({ const Value t110897 = b_50787; ({ const Value t110898[] = {Value(1.0)}; invoke(t110897, NM(904), SITE(74515), t110898, uint32_t(1)); }); })}; invoke(t110893, NM(240), SITE(74516), t110894, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t110899 = S37_50785; ({ const Value t110900[] = {({ const Value t110901 = b_50787; ({ const Value t110902[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t110901, NM(904), SITE(74517), t110902, uint32_t(2)); }); })}; invoke(t110899, NM(291), SITE(74518), t110900, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110903 = a2_50786; ({ const Value t110904[] = {TX(916), Value(2.0)}; invoke(t110903, NM(902), SITE(74519), t110904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110905 = a2_50786; ({ const Value t110906[] = {TX(752), Value(3.0)}; invoke(t110905, NM(902), SITE(74520), t110906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110907 = a2_50786; ({ const Value t110908[] = {Value(1.0), made(SHAPE(175), {Value(1.8)})}; invoke(t110907, NM(904), SITE(74521), t110908, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33177
Value w7852(const Call& c) { (void)c;     Value a2_50816 = c[0]; 
return ({ const Value t111072 = a2_50816; ({ const Value t111073[] = {Value(1.0)}; invoke(t111072, NM(904), SITE(74636), t111073, uint32_t(1)); }); });
}
// at14 35195
Value f8043(Value q2_51450, Box* x_51420, Value x12_51410, Box* z_51421, Value z1_51411) { Globals& G = *now_; 
return ({ Value t113367 = x_51420->v; add(t113367, Value(({ double t113366 = (num(x12_51410) - num(x_51420->v)); (t113366 * num(({ const Value t113363[] = {Value(({ double t113365 = (num(q2_51450) - num(z_51421->v)); (t113365 / ({ const double t113364 = (num(z1_51411) - num(z_51421->v)); truthy(t113364) ? t113364 : 0.000001; })); }))}; call(G.clamp5_1027, undefined, t113363, uint32_t(1)); }))); }))); });
}
// box 35305
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value m3_51494 = c.fn->held_()[3]; const Value line8_51495 = c.fn->held_()[4]; const Value x_51492 = c.fn->held_()[5]; const Value d_51497 = c.fn->held_()[6]; const Value y_51493 = c.fn->held_()[7];  Value u_51502 = c[0]; Value v_51503 = c[1]; Value w_51504 = c[2]; Value h4_51505 = c[3]; Value col_51506 = c[4]; Value t113488 = c[5]; if (t113488.undef()) t113488 = Value(true); Value ink_51507 = t113488; 
(void)({ const Value t113489 = c2_51496; invoke(t113489, NM(141), SITE(76683), nullptr, uint32_t(0)); });
(void)({ const Value t113490 = c2_51496; ({ const Value t113491[] = {({ const Value t113492[] = {f8066(u_51502, x_51492, m3_51494, d_51497), f8066(add(u_51502, w_51504), x_51492, m3_51494, d_51497)}; call(G.min8_1021, undefined, t113492, uint32_t(2)); }), Value(f8067(add(v_51503, h4_51505), y_51493, m3_51494)), Value((num(({ const Value t113493[] = {w_51504}; call(G.abs7_1023, undefined, t113493, uint32_t(1)); })) * num(m3_51494))), Value((num(h4_51505) * num(m3_51494)))}; invoke(t113490, NM(235), SITE(76684), t113491, uint32_t(4)); }); });
(void)({ const Value t113494 = col_51506; set(c2_51496, NM(49), t113494, SITE(76685)); t113494; });
(void)({ const Value t113495 = c2_51496; invoke(t113495, NM(143), SITE(76686), nullptr, uint32_t(0)); });
if (truthy(ink_51507)) {
{
(void)({ const Value t113496 = line8_51495; set(c2_51496, NM(140), t113496, SITE(76687)); t113496; });
(void)({ const double t113497 = 0.8; set(c2_51496, NM(144), Value(t113497), SITE(76688)); t113497; });
(void)({ const Value t113498 = c2_51496; invoke(t113498, NM(145), SITE(76689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 38586
Value w8228(const Call& c) { (void)c;     Value x_52516 = c[0]; Value w_52517 = c[1]; Value h4_52518 = c[2]; Value r_52519 = c[3]; 
(void)({ const Value t115494 = TX(6409); set(x_52516, NM(49), t115494, SITE(78050)); t115494; });
(void)({ const Value t115495 = x_52516; ({ const Value t115496[] = {Value(0.0), Value(0.0), w_52517, h4_52518}; invoke(t115495, NM(243), SITE(78051), t115496, uint32_t(4)); }); });
for (Walk t115497(listed({TX(6410), TX(6411), TX(6412)})); t115497.next();) { Value c2_52520 = t115497.now();
{ double i_52521 = 0.0;
for (; (i_52521 < 13.0); (i_52521 = (i_52521 + 1.0))) {
{
double X_52522 = (num(call(r_52519, undefined, nullptr, uint32_t(0))) * num(w_52517)); double Y_52523 = (num(call(r_52519, undefined, nullptr, uint32_t(0))) * num(h4_52518));
(void)({ const Value t115499 = c2_52520; set(x_52516, NM(49), t115499, SITE(78052)); t115499; });
(void)({ const Value t115500 = x_52516; invoke(t115500, NM(141), SITE(78053), nullptr, uint32_t(0)); });
{ double k_52524 = 0.0;
for (; (k_52524 <= 9.0); (k_52524 = (k_52524 + 1.0))) {
{
double a2_52525 = (k_52524 * 0.698); double R3_52526 = (num(h4_52518) * (0.1 + (0.16 * num(call(r_52519, undefined, nullptr, uint32_t(0))))));
if (truthy(k_52524)) { (void)({ const Value t115502 = x_52516; ({ const Value t115503[] = {Value((X_52522 + ((std::cos((a2_52525 - 0.35)) * R3_52526) * 2.6))), Value((Y_52523 + ((std::sin((a2_52525 - 0.35)) * R3_52526) * 1.1))), Value((X_52522 + ((std::cos(a2_52525) * R3_52526) * 1.8))), Value((Y_52523 + ((std::sin(a2_52525) * R3_52526) * 0.8)))}; invoke(t115502, NM(329), SITE(78054), t115503, uint32_t(4)); }); });
 } else { (void)({ const Value t115504 = x_52516; ({ const Value t115505[] = {Value((X_52522 + (R3_52526 * 1.8))), Value(Y_52523)}; invoke(t115504, NM(148), SITE(78055), t115505, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t115506 = x_52516; invoke(t115506, NM(143), SITE(78056), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 38875
Value w8255(const Call& c) { (void)c;     Value q2_52616 = c[0]; 
return ({ const Value t115729 = ({ const Value t115727 = q2_52616; ({ const Value t115728[] = {TX(25)}; invoke(t115727, NM(45), SITE(78159), t115728, uint32_t(1)); }); }); ({ const Value t115730[] = {global(NM(1024), SITE(78160))}; invoke(t115729, NM(41), SITE(78161), t115730, uint32_t(1)); }); });
}
// at14 41691
Value f8264(Value x_52678, Value y_52679, Value B12_52661, Value P14_52662) { 
(void)({ const double t115840 = Jmin(num(element(B12_52661, 0.0)), num(x_52678)); put(B12_52661, Value(0.0), Value(t115840)); t115840; });
(void)({ const double t115841 = Jmin(num(element(B12_52661, 1.0)), num(y_52679)); put(B12_52661, Value(1.0), Value(t115841)); t115841; });
(void)({ const double t115842 = Jmax(num(element(B12_52661, 2.0)), num(x_52678)); put(B12_52661, Value(2.0), Value(t115842)); t115842; });
(void)({ const double t115843 = Jmax(num(element(B12_52661, 3.0)), num(y_52679)); put(B12_52661, Value(3.0), Value(t115843)); t115843; });
if (less(lengthOf(P14_52662, SITE(78209)), Value(400.0), 0)) {
(void)({ const Value t115844 = P14_52662; ({ const Value t115845[] = {listed({x_52678, y_52679})}; invoke(t115844, NM(5), SITE(78210), t115845, uint32_t(1)); }); });
}
return undefined;
}
// tailAt 41910
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value i_52746 = c[0]; 
if (truthy(element(G.TAILS_1171, i_52746))) {
return element(G.TAILS_1171, i_52746);
}
Value best2_52747 = null;
for (Walk t115981(({ const Value t115982 = get(element(G.D3_1146, i_52746), NM(514), SITE(78311)); ({ const Value t115983[] = {TX(1377)}; invoke(t115982, NM(45), SITE(78312), t115983, uint32_t(1)); }); })); t115981.next();) { Value part_52748 = t115981.now();
{
Value b_52749 = ({ const Value t115990 = ({ const Value t115984 = regex(TX(6454), ""); ({ const Value t115985[] = {part_52748}; invoke(t115984, NM(196), SITE(78313), t115985, uint32_t(1)); }); }); !truthy(t115990) ? t115990 : ({ const Value t115988 = ({ const Value t115986 = part_52748; ({ const Value t115987[] = {regex(TX(6357), "g")}; invoke(t115986, NM(1026), SITE(78314), t115987, uint32_t(1)); }); }); ({ const Value t115989[] = {global(NM(1024), SITE(78315))}; invoke(t115988, NM(41), SITE(78316), t115989, uint32_t(1)); }); }); });
if (truthy(b_52749)) {
{
Value q2_52753 = listed({({ Value t115991 = element(b_52749, 0.0); add(t115991, Value((num(element(b_52749, 2.0)) / 2.0))); }), ({ Value t115992 = element(b_52749, 1.0); add(t115992, Value((num(element(b_52749, 3.0)) / 2.0))); })});
if ((!truthy(best2_52747) || ({ Value t115993 = element(q2_52753, 0.0); less(t115993, element(best2_52747, 0.0), 0); }))) {
(void)(best2_52747 = q2_52753);
}
continue;
}
}
Value n3_52750 = ({ const Value t115997 = ({ const Value t115996 = ({ const Value t115994 = part_52748; ({ const Value t115995[] = {regex(TX(1388), "g")}; invoke(t115994, NM(1026), SITE(78317), t115995, uint32_t(1)); }); }); truthy(t115996) ? t115996 : Value(array()); }); ({ const Value t115998[] = {Value(function(w8293, "", 1, {}, 2))}; invoke(t115997, NM(41), SITE(78318), t115998, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_52750, SITE(78319)))) {
continue;
}
double x_52751 = ({ Value t116001 = ({ const Value t115999 = n3_52750; ({ const Value t116000[] = {Value(function(w8294, "", 2, {}, 2)), Value(0.0)}; invoke(t115999, NM(478), SITE(78320), t116000, uint32_t(2)); }); }); (num(t116001) / num(lengthOf(n3_52750, SITE(78321)))); }); double y_52752 = ({ Value t116004 = ({ const Value t116002 = n3_52750; ({ const Value t116003[] = {Value(function(w8295, "", 2, {}, 2)), Value(0.0)}; invoke(t116002, NM(478), SITE(78322), t116003, uint32_t(2)); }); }); (num(t116004) / num(lengthOf(n3_52750, SITE(78323)))); });
if ((!truthy(best2_52747) || less(Value(x_52751), element(best2_52747, 0.0), 0))) {
(void)(best2_52747 = listed({Value(x_52751), Value(y_52752)}));
}
}
}
return ({ Value t116006 = G.TAILS_1171; ({ const Value t116005 = best2_52747; put(t116006, i_52746, t116005); t116005; }); });
}
// wallfan 43282
Value w8375(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1377;
}
// free4 43486
Value w8425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52950 = c[0]; Value b_52951 = c[1]; 
Value p_52952 = ({ const Value t116441 = self; ({ const Value t116442[] = {a2_52950}; invoke(t116441, NM(70), SITE(78593), t116442, uint32_t(1)); }); }); Value q2_52953 = ({ const Value t116443 = self; ({ const Value t116444[] = {b_52951}; invoke(t116443, NM(70), SITE(78594), t116444, uint32_t(1)); }); });
return (({ Value t116445 = get(p_52952, NM(179), SITE(78595)); equal(t116445, get(q2_52953, NM(179), SITE(78596))); }) ? p_52952 : null);
}
// function 43593
Value w8444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value j_52909 = c.fn->held_()[3]; const Value line8_52920 = c.fn->held_()[4]; const double wide4_53003 = num(c.fn->held_()[5]); const Value w_52911 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53054 = c[0]; 
double X02_53055 = (S03_52913 + ({ Value t116628 = ({ const Value t116627[] = {Value(0.0)}; call(h4_53054, undefined, t116627, uint32_t(1)); }); (num(t116628) * G.CELL7_1181); })); double l_53056 = (9.0 + (30.0 * Jpow(num(({ const Value t116629[] = {Value(1.0)}; call(h4_53054, undefined, t116629, uint32_t(1)); })), 1.3))); double c2_53057 = f8433(Value(X02_53055), ({ const Value t116630[] = {Value(2.0)}; call(h4_53054, undefined, t116630, uint32_t(1)); }), w_52911); double o0_53058 = (c2_53057 + (less(({ const Value t116634[] = {Value(3.0)}; call(h4_53054, undefined, t116634, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t116633 = (less(({ const Value t116631[] = {Value(4.0)}; call(h4_53054, undefined, t116631, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116633 * (1.0 + (0.25 * num(({ const Value t116632[] = {Value(5.0)}; call(h4_53054, undefined, t116632, uint32_t(1)); }))))); })));
if (!truthy(f8435(Value(X02_53055), Value((X02_53055 + l_53056)), free4_52921, N8_52914))) {
return undefined;
}
Value p_53059 = Value(array());
double o_53060 = o0_53058;
{ double s2_53061 = 0.0;
for (; (s2_53061 <= l_53056); (void)(s2_53061 = ({ double t116640 = s2_53061; (t116640 + (1.6 + (1.4 * num(({ const Value t116635 = self; ({ const Value t116636[] = {Value(202.0), ({ double t116637 = (num(j_52909) * 8.0); add(Value(t116637), lengthOf(p_53059, SITE(78631))); }), ({ const Value t116638[] = {Value((num(({ const Value t116639[] = {Value(6.0)}; call(h4_53054, undefined, t116639, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116638, uint32_t(1)); })}; invoke(t116635, NM(167), SITE(78632), t116636, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t116642 = p_53059; ({ const Value t116643[] = {listed({Value((X02_53055 + s2_53061)), Value(o_53060)})}; invoke(t116642, NM(5), SITE(78633), t116643, uint32_t(1)); }); });
(void)(o_53060 = (o0_53058 + ({ double t116650 = (num(({ const Value t116644 = self; ({ const Value t116645[] = {Value(203.0), ({ double t116646 = (num(j_52909) * 8.0); add(Value(t116646), lengthOf(p_53059, SITE(78634))); }), ({ const Value t116647[] = {Value((num(({ const Value t116648[] = {Value(6.0)}; call(h4_53054, undefined, t116648, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116647, uint32_t(1)); })}; invoke(t116644, NM(167), SITE(78635), t116645, uint32_t(3)); }); })) - 0.5); (t116650 * (less(({ const Value t116649[] = {Value(3.0)}; call(h4_53054, undefined, t116649, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8424(p_53059, Value(wide4_53003), Value(0.5), undefined, out8_52910);
return undefined;
}
// function 43627
Value w8453(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53084 = c.fn->held_()[0]; const Value someLane_53089 = c.fn->held_()[1]; const Value on13_53087 = c.fn->held_()[2]; const Value line8_53088 = c.fn->held_()[3];  Value h4_53090 = c[0]; 
Value X_53091 = add(S03_53084, Value(({ Value t116689 = ({ const Value t116688[] = {Value(0.0)}; call(h4_53090, undefined, t116688, uint32_t(1)); }); (num(t116689) * G.CELL7_1181); }))); double l_53092 = (9.0 + (22.0 * num(({ const Value t116690[] = {Value(1.0)}; call(h4_53090, undefined, t116690, uint32_t(1)); })))); Value c2_53093 = ({ const Value t116691[] = {X_53091, ({ const Value t116692[] = {Value(2.0)}; call(h4_53090, undefined, t116692, uint32_t(1)); })}; call(someLane_53089, undefined, t116691, uint32_t(2)); }); double k_53094 = ((num(({ const Value t116693[] = {Value(3.0)}; call(h4_53090, undefined, t116693, uint32_t(1)); })) - 0.5) * 1.5); double b_53095 = (less(({ const Value t116694[] = {Value(4.0)}; call(h4_53090, undefined, t116694, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t116695[] = {X_53091, add(X_53091, Value(l_53092))}; call(on13_53087, undefined, t116695, uint32_t(2)); }))) {
return undefined;
}
for (Walk t116696(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116696.next();) { Value u_53096 = t116696.now();
{
Value p_53097 = Value(array()); double e_53098 = (less(u_53096, Value(0.0), 1) ? (l_53092 * b_53095) : l_53092);
{ double i_53099 = 0.0;
for (; (i_53099 <= 5.0); (i_53099 = (i_53099 + 1.0))) {
{
Value s2_53100 = add(X_53091, Value(((e_53098 * i_53099) / 5.0))); Value q2_53101 = ({ const Value t116698 = get(self, NM(30), SITE(78643)); ({ const Value t116699[] = {s2_53100}; invoke(t116698, NM(98), SITE(78644), t116699, uint32_t(1)); }); });
(void)({ const Value t116700 = p_53097; ({ const Value t116701[] = {listed({s2_53100, ({ const Value t116702[] = {({ Value t116703 = add(c2_53093, u_53096); add(t116703, Value((k_53094 * Jpow((((i_53099 / 5.0) * e_53098) / l_53092), 2.0)))); }), Value((({ Value t116705 = ({ const Value t116704[] = {q2_53101}; call(G.nearOf_42, undefined, t116704, uint32_t(1)); }); (num(t116705) - G.OURS_33); }) + 0.2)), Value((({ Value t116707 = ({ const Value t116706[] = {q2_53101}; call(G.farOf_43, undefined, t116706, uint32_t(1)); }); (num(t116707) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t116702, uint32_t(3)); })})}; invoke(t116700, NM(5), SITE(78645), t116701, uint32_t(1)); }); });
}
} }
(void)({ const Value t116708[] = {p_53097, Value(0.19), Value(0.7), made(SHAPE(1430), {Value(1.0)})}; call(line8_53088, undefined, t116708, uint32_t(4)); });
}
}
return undefined;
}
// bite 43668
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53129 = c[0]; Value l_53130 = c[1]; Value d_53131 = c[2]; Value side7_53132 = c[3]; Value near13_53133 = c[4]; Value far6_53134 = c[5]; Value j_53135 = c[6]; Value u_53136 = c[7]; Value put5_53137 = c[8]; 
Value n3_53138 = ({ const Value t116754[] = {Value(3.0), ({ const Value t116755[] = {Value((num(l_53130) / 1.6))}; call(G.round5_1186, undefined, t116755, uint32_t(1)); })}; call(G.max9_1188, undefined, t116754, uint32_t(2)); }); Value out8_53139 = Value(array()); Value back4_53140 = Value(array()); Value id_53141 = ({ const Value t116756[] = {Value((num(u_53136) * 9999.0))}; call(G.floor4_1185, undefined, t116756, uint32_t(1)); });
{ double i_53142 = 0.0;
for (; less(Value(i_53142), n3_53138, 2); (i_53142 = (i_53142 + 1.0))) {
{
Value s2_53143 = add(X_53129, Value(((num(l_53130) * i_53142) / num(n3_53138)))); Value e_53144 = (less(side7_53132, Value(0.0), 1) ? Value((num(({ const Value t116758[] = {s2_53143}; call(near13_53133, undefined, t116758, uint32_t(1)); })) - 0.02)) : add(({ const Value t116759[] = {s2_53143}; call(far6_53134, undefined, t116759, uint32_t(1)); }), Value(0.02))); double k_53145 = ({ double t116763 = (Jpow(num(({ const Value t116760[] = {Value(((M_PI * i_53142) / num(n3_53138)))}; call(G.sin8_1190, undefined, t116760, uint32_t(1)); })), 0.6) * num(d_53131)); (t116763 * (0.55 + (0.8 * num(({ const Value t116761 = self; ({ const Value t116762[] = {Value(206.0), add(id_53141, j_53135), Value(i_53142)}; invoke(t116761, NM(167), SITE(78660), t116762, uint32_t(3)); }); }))))); });
(void)({ const Value t116764 = out8_53139; ({ const Value t116765[] = {listed({s2_53143, e_53144})}; invoke(t116764, NM(5), SITE(78661), t116765, uint32_t(1)); }); });
if (truthy(({ const double t116766 = i_53142; !truthy(t116766) ? Value(t116766) : Value(less(Value(i_53142), n3_53138, 0)); }))) {
(void)({ const Value t116767 = back4_53140; ({ const Value t116768[] = {listed({s2_53143, add(e_53144, Value((num(side7_53132) * k_53145)))})}; invoke(t116767, NM(954), SITE(78662), t116768, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t116769[] = {({ Arr* t116770 = array(2); spread(t116770, out8_53139); spread(t116770, back4_53140); Value{t116770}; })}; call(put5_53137, undefined, t116769, uint32_t(1)); });
return undefined;
}
// floods 45973
Value w8598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54141 = c[0]; Value b_54142 = c[1]; 
Value out8_54143 = Value(array()); double G15_54144 = 900.0; Value w_54145 = get(self, NM(101), SITE(79954));
if (less(get(get(self, NM(342), SITE(79955)), NM(220), SITE(79956)), Value(2.0), 0)) {
return out8_54143;
}
{ double i_54146 = (std::floor((num(a2_54141) / G15_54144)) - 1.0);
for (; ({ double t118884 = i_54146; (t118884 <= (std::floor((num(b_54142) / G15_54144)) + 1.0)); }); (i_54146 = (i_54146 + 1.0))) {
{
Box* d_54147 = box(({ const Value t118885 = get(self, NM(2722), SITE(79957)); ({ const Value t118886[] = {Value(i_54146)}; invoke(t118885, NM(159), SITE(79958), t118886, uint32_t(1)); }); }));
if (({ Value t118887 = d_54147->v; equal(t118887, ({ 0.0; undefined; })); })) {
{
(void)(d_54147->v = null);
Value lo_54152 = Value(1000000000.0); Value at14_54153 = Value(0.0);
{ double q2_54156 = 0.0;
for (; (q2_54156 <= G15_54144); (void)(q2_54156 = (q2_54156 + 30.0))) {
{
Value h4_54157 = ({ const Value t118889 = w_54145; ({ const Value t118890[] = {Value(({ double t118891 = (i_54146 * G15_54144); (t118891 + q2_54156); }))}; invoke(t118889, NM(344), SITE(79959), t118890, uint32_t(1)); }); });
if (less(h4_54157, lo_54152, 0)) {
{
(void)(lo_54152 = h4_54157);
(void)(at14_54153 = Value(({ double t118892 = (i_54146 * G15_54144); (t118892 + q2_54156); })));
}
}
}
} }
{ double e_54158 = 15.0;
for (; (e_54158 > 0.4); (void)(e_54158 = (e_54158 / 2.0))) {
for (Walk t118894(listed({Value(({ Value t118895 = at14_54153; (num(t118895) - e_54158); })), ({ Value t118896 = at14_54153; add(t118896, Value(e_54158)); })})); t118894.next();) { Value q2_54159 = t118894.now();
if (({ Value t118899 = ({ const Value t118897 = w_54145; ({ const Value t118898[] = {q2_54159}; invoke(t118897, NM(344), SITE(79960), t118898, uint32_t(1)); }); }); less(t118899, lo_54152, 0); })) {
{
(void)(lo_54152 = ({ const Value t118900 = w_54145; ({ const Value t118901[] = {q2_54159}; invoke(t118900, NM(344), SITE(79961), t118901, uint32_t(1)); }); }));
(void)(at14_54153 = q2_54159);
}
}
}
} }
Value p_54154 = ({ const Value t118902 = w_54145; ({ const Value t118903[] = {at14_54153, Value(12.0)}; invoke(t118902, NM(6), SITE(79962), t118903, uint32_t(2)); }); }); double slope2_54155 = ({ double t118909 = ({ Value t118908 = ({ const Value t118904 = w_54145; ({ const Value t118905[] = {Value((num(at14_54153) - 120.0))}; invoke(t118904, NM(344), SITE(79963), t118905, uint32_t(1)); }); }); Jmin(num(t118908), num(({ const Value t118906 = w_54145; ({ const Value t118907[] = {add(at14_54153, Value(120.0))}; invoke(t118906, NM(344), SITE(79964), t118907, uint32_t(1)); }); }))); }); (t118909 - num(lo_54152)); });
if ((((((((({ Value t118910 = at14_54153; less(t118910, Value(((i_54146 * G15_54144) + 30.0)), 1); }) && ({ Value t118911 = at14_54153; less(t118911, Value((((i_54146 * G15_54144) + G15_54144) - 30.0)), 0); })) && (slope2_54155 > 0.5)) && !truthy(get(p_54154, NM(432), SITE(79965)))) && !truthy(get(p_54154, NM(465), SITE(79966)))) && !truthy(get(p_54154, NM(79), SITE(79967)))) && !truthy(lengthOf(({ const Value t118912 = w_54145; ({ const Value t118913[] = {Value((num(at14_54153) - 160.0)), add(at14_54153, Value(160.0)), TX(17)}; invoke(t118912, NM(73), SITE(79968), t118913, uint32_t(3)); }); }), SITE(79969)))) && less(get(p_54154, NM(344), SITE(79970)), Value(1500.0), 0))) {
(void)(d_54147->v = made(SHAPE(1460), {at14_54153, lo_54152}));
}
if (less(get(get(self, NM(2722), SITE(79971)), NM(160), SITE(79972)), Value(60.0), 1)) {
(void)({ const Value t118914 = get(self, NM(2722), SITE(79973)); invoke(t118914, NM(161), SITE(79974), nullptr, uint32_t(0)); });
}
(void)({ const Value t118915 = get(self, NM(2722), SITE(79975)); ({ const Value t118916[] = {Value(i_54146), d_54147->v}; invoke(t118915, NM(162), SITE(79976), t118916, uint32_t(2)); }); });
}
}
if (!truthy(d_54147->v)) {
continue;
}
Value top2_54148 = ({ Value t118917 = get(d_54147->v, NM(1035), SITE(79977)); add(t118917, Value((num(get(get(self, NM(342), SITE(79978)), NM(220), SITE(79979))) / 100.0))); }); double l_54150 = f8599((-1.0), w_54145, d_54147, top2_54148); double r_54151 = f8599(1.0, w_54145, d_54147, top2_54148);
if (((less(add(get(d_54147->v, NM(64), SITE(79980)), Value(r_54151)), a2_54141, 1) && less(Value((num(get(d_54147->v, NM(64), SITE(79981))) - l_54150)), b_54142, 0)) && ((l_54150 + r_54151) > 6.0))) {
(void)({ const Value t118918 = out8_54143; ({ const Value t118919[] = {made(SHAPE(1461), {get(d_54147->v, NM(64), SITE(79982)), Value((num(get(d_54147->v, NM(64), SITE(79983))) - l_54150)), add(get(d_54147->v, NM(64), SITE(79984)), Value(r_54151)), top2_54148})}; invoke(t118918, NM(5), SITE(79985), t118919, uint32_t(1)); }); });
}
}
} }
return out8_54143;
}
// function 46636
Value w8656(const Call& c) { (void)c;   const Value P14_54378 = c.fn->held_()[0]; const Value c2_54373 = c.fn->held_()[1]; const double side7_54391 = num(c.fn->held_()[2]); const Value fallen_54390 = c.fn->held_()[3]; const Value st4_54381 = c.fn->held_()[4]; const bool white2_54388 = truthy(c.fn->held_()[5]); const Value snow2_54389 = c.fn->held_()[6];   
(void)({ const Value t119767 = ({ const Value t119766[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_54378, undefined, t119766, uint32_t(1)); }); set(c2_54373, NM(49), t119767, SITE(80642)); t119767; });
(void)({ const Value t119768 = c2_54373; invoke(t119768, NM(54), SITE(80643), nullptr, uint32_t(0)); });
(void)({ const Value t119769 = c2_54373; ({ const Value t119770[] = {Value(({ double t119771 = (side7_54391 * num(fallen_54390)); (t119771 * (less(st4_54381, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t119769, NM(531), SITE(80644), t119770, uint32_t(1)); }); });
(void)({ const Value t119772 = c2_54373; invoke(t119772, NM(141), SITE(80645), nullptr, uint32_t(0)); });
(void)({ const Value t119773 = c2_54373; ({ const Value t119774[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t119773, NM(235), SITE(80646), t119774, uint32_t(4)); }); });
(void)({ const Value t119775 = c2_54373; ({ const Value t119776[] = {Value(0.0), Value(0.66)}; invoke(t119775, NM(148), SITE(80647), t119776, uint32_t(2)); }); });
(void)({ const Value t119777 = c2_54373; ({ const Value t119778[] = {Value(0.0), Value(0.0)}; invoke(t119777, NM(147), SITE(80648), t119778, uint32_t(2)); }); });
(void)({ const Value t119779 = c2_54373; ({ const Value t119780[] = {Value((-0.3)), Value(0.0)}; invoke(t119779, NM(148), SITE(80649), t119780, uint32_t(2)); }); });
(void)({ const Value t119781 = c2_54373; ({ const Value t119782[] = {Value(0.3), Value(0.0)}; invoke(t119781, NM(147), SITE(80650), t119782, uint32_t(2)); }); });
(void)({ const Value t119783 = c2_54373; invoke(t119783, NM(143), SITE(80651), nullptr, uint32_t(0)); });
(void)({ const Value t119784 = c2_54373; invoke(t119784, NM(145), SITE(80652), nullptr, uint32_t(0)); });
(void)({ const Value t119785 = c2_54373; invoke(t119785, NM(61), SITE(80653), nullptr, uint32_t(0)); });
if (white2_54388) {
{
(void)({ const Value t119786 = snow2_54389; set(c2_54373, NM(49), t119786, SITE(80654)); t119786; });
(void)({ const Value t119787 = c2_54373; invoke(t119787, NM(141), SITE(80655), nullptr, uint32_t(0)); });
(void)({ const Value t119788 = c2_54373; ({ const Value t119789[] = {Value((-0.55)), Value(0.73)}; invoke(t119788, NM(148), SITE(80656), t119789, uint32_t(2)); }); });
(void)({ const Value t119790 = c2_54373; ({ const Value t119791[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t119790, NM(329), SITE(80657), t119791, uint32_t(4)); }); });
(void)({ const Value t119792 = c2_54373; invoke(t119792, NM(143), SITE(80658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// t 48168
Value w8780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_55504 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_55587 = c[0]; Value a2_55588 = c[1]; Value b_55589 = c[2]; Value size2_55590 = c[3]; Value col_55591 = c[4]; Value t122094 = c[5]; if (t122094.undef()) t122094 = TX(34); Value al_55592 = t122094; Value t122095 = c[6]; if (t122095.undef()) t122095 = Value(700.0); Value w_55593 = t122095; 
Value x_55594 = get(self, NM(0), SITE(82589)); double z_55595 = ({ double t122096 = (num(get(self, NM(117), SITE(82590))) * num(size2_55590)); (t122096 * num(get(_Pen_55504->v, NM(88), SITE(82591)))); });
if ((z_55595 < 2.2)) {
{
if ((z_55595 > 1.1)) {
{
double l_55596 = ((num(lengthOf(text2_55587, SITE(82592))) * num(size2_55590)) * 0.4);
(void)({ const Value t122097 = self; ({ const Value t122098[] = {(equal(al_55592, TX(35)) ? a2_55588 : Value((equal(al_55592, TX(32)) ? (num(a2_55588) - l_55596) : (num(a2_55588) - (l_55596 / 2.0))))), add(b_55589, Value((num(size2_55590) * 0.18))), Value(l_55596), Value((num(size2_55590) * 0.3)), col_55591, Value(0.0)}; invoke(t122097, NM(108), SITE(82593), t122098, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t122099 = x_55594; invoke(t122099, NM(54), SITE(82594), nullptr, uint32_t(0)); });
(void)({ const Value t122100 = x_55594; ({ const Value t122101[] = {a2_55588, b_55589}; invoke(t122100, NM(165), SITE(82595), t122101, uint32_t(2)); }); });
(void)({ const Value t122102 = x_55594; ({ const Value t122103[] = {Value((num(size2_55590) / 20.0)), Value(((-num(size2_55590)) / 20.0))}; invoke(t122102, NM(137), SITE(82596), t122103, uint32_t(2)); }); });
(void)({ const Value t122104 = glue({w_55593, TX(6486)}); set(x_55594, NM(48), t122104, SITE(82597)); t122104; });
(void)({ const Value t122105 = al_55592; set(x_55594, NM(52), t122105, SITE(82598)); t122105; });
(void)({ const Value t122106 = col_55591; set(x_55594, NM(49), t122106, SITE(82599)); t122106; });
(void)({ const Value t122107 = x_55594; ({ const Value t122108[] = {text2_55587, Value(0.0), Value(0.0)}; invoke(t122107, NM(53), SITE(82600), t122108, uint32_t(3)); }); });
(void)({ const Value t122109 = x_55594; invoke(t122109, NM(61), SITE(82601), nullptr, uint32_t(0)); });
return undefined;
}
// fires 48306
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value place8_55662 = c[0]; 
Value i_55663 = ({ const Value t122270[] = {place8_55662}; call(G.engineOf_161, undefined, t122270, uint32_t(1)); });
if (truthy(element(G.OWN5_1353, i_55663))) {
return element(G.OWN5_1353, i_55663);
}
const Value t122272 = listOf(({ const Value t122271 = element(G.ENGINES_1351, i_55663); truthy(t122271) ? t122271 : listed({Value(4.0), TX(1603)}); })); Value n3_55664 = element(t122272, 0.0); Value k_55665 = element(t122272, 1.0);
return ({ const Value t122274 = ({ Value t122273 = G.FIRES_1352; element(t122273, add(k_55665, n3_55664)); }); truthy(t122274) ? t122274 : TX(26); });
}
// doomed 49269
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56048 = c[0]; 
return Value(!!truthy(({ const Value t123370 = element(G.OUT2_1422, place8_56048); !truthy(t123370) ? t123370 : ({ Value t123369 = G.DOOM_1423; element(t123369, element(element(G.OUT2_1422, place8_56048), 0.0)); }); })));
}
// step 49750
Value w8936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56086 = c[0]; Value T4_56087 = c[1]; const Value t123429 = c[2]; needObject(t123429); Value own8_56088 = get(t123429, NM(74), SITE(83328)); Value vel_56089 = get(t123429, NM(1385), SITE(83329)); Value zMe_56090 = get(t123429, NM(1384), SITE(83330)); Value len_56091 = get(t123429, NM(11), SITE(83331)); Value off3_56092 = get(t123429, NM(833), SITE(83332)); Value white2_56093 = get(t123429, NM(307), SITE(83333)); Value t123430 = get(t123429, NM(1288), SITE(83334)); if (t123430.undef()) t123430 = Value(0.0); Value hard_56094 = t123430; 
Value t_56095 = get(K_56086, NM(105), SITE(83335)); double dt_56096 = (equal(get(self, NM(104), SITE(83337)), null) ? 0.0 : (num(t_56095) - num(get(self, NM(104), SITE(83336)))));
(void)({ const Value t123431 = t_56095; set(self, NM(104), t123431, SITE(83338)); t123431; });
if (((dt_56096 < 0.0) || (dt_56096 > 0.4))) {
{
(void)({ const double t123432 = 0.0; set(get(self, NM(168), SITE(83339)), NM(7), Value(t123432), SITE(83340)); t123432; });
(void)({ const Value t123433 = get(self, NM(2595), SITE(83341)); invoke(t123433, NM(161), SITE(83342), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_56096)) {
return undefined;
}
const Value t123434 = K_56086; needObject(t123434); Value world_56097 = get(t123434, NM(101), SITE(83343)); Value here3_56098 = get(t123434, NM(102), SITE(83344)); Value land_56099 = get(world_56097, NM(63), SITE(83345)); Value wet6_56100 = ({ const Value t123435 = get(here3_56098, NM(468), SITE(83346)); truthy(t123435) ? t123435 : Value(0.0); }); Value wind_56101 = ({ const Value t123440 = ({ const Value t123439 = ({ Value t123437; t123437 = ({ const Value t123438 = get(here3_56098, NM(245), SITE(83347)); if (t123438.none()) goto L123436; get(t123438, NM(879), SITE(83348)); }); L123436: t123437; }); !t123439.none() ? t123439 : get(here3_56098, NM(245), SITE(83349)); }); !t123440.none() ? t123440 : Value(0.0); });
bool air_56102 = !truthy(({ const Value t123443 = get(land_56099, NM(865), SITE(83350)); !truthy(t123443) ? t123443 : Value(!truthy(({ const Value t123441 = land_56099; ({ const Value t123442[] = {world_56097, own8_56088}; invoke(t123441, NM(865), SITE(83351), t123442, uint32_t(2)); }); }))); })); double G15_56103 = (air_56102 ? 9.81 : 1.62);
{ Value i_56105 = lengthOf(get(self, NM(168), SITE(83352)), SITE(83353));
for (; truthy(({ const double t123445 = num(i_56105); i_56105 = Value((t123445 - 1.0)); t123445; })); ) {
{
Value p_56106 = ({ Value t123446 = get(self, NM(168), SITE(83354)); element(t123446, i_56105); });
(void)({ const Value t123447 = p_56106; const Value t123449 = get(t123447, NM(104), SITE(83355)); const Value t123450 = add(t123449, Value(dt_56096)); set(t123447, NM(104), t123450, SITE(83356)); t123450; });
if (({ Value t123451 = get(p_56106, NM(104), SITE(83357)); less(t123451, get(p_56106, NM(65), SITE(83358)), 1); })) {
{
(void)({ Value t123455 = get(self, NM(168), SITE(83361)); Value t123456 = i_56105; ({ const Value t123454 = ({ const Value t123452 = get(self, NM(168), SITE(83359)); ({ const Value t123453[] = {Value((-1.0))}; invoke(t123452, NM(6), SITE(83360), t123453, uint32_t(1)); }); }); put(t123455, t123456, t123454); t123454; }); });
(void)({ const Value t123457 = get(self, NM(168), SITE(83362)); invoke(t123457, NM(188), SITE(83363), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_56106, NM(1288), SITE(83364)))) {
{
(void)({ const Value t123458 = p_56106; const Value t123460 = get(t123458, NM(33), SITE(83365)); const double t123461 = (num(t123460) - (G15_56103 * dt_56096)); set(t123458, NM(33), Value(t123461), SITE(83366)); t123461; });
if (air_56102) {
(void)({ const Value t123462 = p_56106; const Value t123464 = get(t123462, NM(0), SITE(83367)); const double t123465 = (num(t123464) * std::exp(((-dt_56096) * 0.7))); set(t123462, NM(0), Value(t123465), SITE(83368)); t123465; });
}
(void)({ const Value t123466 = p_56106; const Value t123468 = get(t123466, NM(90), SITE(83369)); const Value t123469 = add(t123468, Value((num(get(p_56106, NM(0), SITE(83370))) * dt_56096))); set(t123466, NM(90), t123469, SITE(83371)); t123469; });
(void)({ const Value t123470 = p_56106; const Value t123472 = get(t123470, NM(167), SITE(83372)); const Value t123473 = add(t123472, Value((num(get(p_56106, NM(33), SITE(83373))) * dt_56096))); set(t123470, NM(167), t123473, SITE(83374)); t123473; });
if (less(get(p_56106, NM(167), SITE(83375)), Value(0.0), 2)) {
{
(void)({ Value t123477 = get(self, NM(168), SITE(83378)); Value t123478 = i_56105; ({ const Value t123476 = ({ const Value t123474 = get(self, NM(168), SITE(83376)); ({ const Value t123475[] = {Value((-1.0))}; invoke(t123474, NM(6), SITE(83377), t123475, uint32_t(1)); }); }); put(t123477, t123478, t123476); t123476; }); });
(void)({ const Value t123479 = get(self, NM(168), SITE(83379)); invoke(t123479, NM(188), SITE(83380), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_56107 = std::exp(((-dt_56096) * 2.6)); double w_56108 = ({ double t123481 = (num(wind_56101) * 0.8); (t123481 * num(({ const Value t123480[] = {Value((num(get(p_56106, NM(167), SITE(83381))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp9_1440, undefined, t123480, uint32_t(3)); }))); });
(void)({ const double t123482 = (w_56108 + ((num(get(p_56106, NM(0), SITE(83382))) - w_56108) * e_56107)); set(p_56106, NM(0), Value(t123482), SITE(83383)); t123482; });
(void)({ const Value t123483 = p_56106; const Value t123485 = get(t123483, NM(33), SITE(83384)); const double t123486 = (num(t123485) * std::exp(((-dt_56096) * 2.2))); set(t123483, NM(33), Value(t123486), SITE(83385)); t123486; });
(void)({ const Value t123487 = p_56106; const Value t123489 = get(t123487, NM(90), SITE(83386)); const Value t123490 = add(t123489, Value((num(get(p_56106, NM(0), SITE(83387))) * dt_56096))); set(t123487, NM(90), t123490, SITE(83388)); t123490; });
(void)({ const Value t123491 = p_56106; const Value t123493 = get(t123491, NM(167), SITE(83389)); const Value t123494 = add(t123493, Value((num(get(p_56106, NM(33), SITE(83390))) * dt_56096))); set(t123491, NM(167), t123494, SITE(83391)); t123494; });
(void)({ const Value t123495 = p_56106; const Value t123497 = get(t123495, NM(108), SITE(83392)); const Value t123498 = add(t123497, Value(({ double t123499 = (dt_56096 * (0.95 + (0.8 * num(get(p_56106, NM(201), SITE(83393)))))); (t123499 * std::exp(((-num(get(p_56106, NM(104), SITE(83394)))) * 0.9))); }))); set(t123495, NM(108), t123498, SITE(83395)); t123498; });
}
}
}
} }
if (truthy(({ const Value t123500 = get(here3_56098, NM(432), SITE(83396)); !truthy(t123500) ? t123500 : Value(!truthy(white2_56093)); }))) {
return undefined;
}
Value cars6_56104 = ({ Arr* t123501 = array(2); spread(t123501, get(T4_56087, NM(168), SITE(83397))); t123501->push(null); Value{t123501}; });
for (Walk t123502(cars6_56104); t123502.next();) { Value o_56109 = t123502.now();
{
if (truthy(({ const Value t123505 = o_56109; !truthy(t123505) ? t123505 : ({ const Value t123504 = ({ const Value t123503 = get(o_56109, NM(502), SITE(83398)); truthy(t123503) ? t123503 : Value((std::fabs((num(get(o_56109, NM(64), SITE(83399))) - num(own8_56088))) > 70.0)); }); truthy(t123504) ? t123504 : Value(equal(get(o_56109, NM(117), SITE(83400)), TX(1953))); }); }))) {
continue;
}
Value v_56110 = (truthy(o_56109) ? Value(({ Value t123506 = get(o_56109, NM(150), SITE(83401)); (num(t123506) * num(get(o_56109, NM(96), SITE(83402)))); })) : vel_56089); double a2_56111 = std::fabs(num(v_56110));
if (!(a2_56111 >= 3.0)) {
continue;
}
Value s2_56112 = (truthy(o_56109) ? get(o_56109, NM(64), SITE(83403)) : own8_56088); double dir_56113 = Jsign(num(v_56110)); Value L2_56114 = (truthy(o_56109) ? ({ const Value t123507 = get(o_56109, NM(11), SITE(83404)); truthy(t123507) ? t123507 : Value(4.5); }) : len_56091); Value out8_56115 = (truthy(o_56109) ? ({ const Value t123508 = get(o_56109, NM(1272), SITE(83405)); truthy(t123508) ? t123508 : Value(0.0); }) : get(get(T4_56087, NM(812), SITE(83406)), NM(1272), SITE(83407))); Value z_56116 = (truthy(o_56109) ? ({ const Value t123509 = world_56097; ({ const Value t123510[] = {get(o_56109, NM(64), SITE(83408)), get(o_56109, NM(6), SITE(83409)), get(o_56109, NM(96), SITE(83410))}; invoke(t123509, NM(88), SITE(83411), t123510, uint32_t(3)); }); }) : zMe_56090); Value id_56117 = ({ const Value t123511 = o_56109; truthy(t123511) ? t123511 : self; }); Value made4_56118 = (truthy(({ Value t123515; t123515 = ({ const Value t123516 = get(world_56097, NM(1702), SITE(83413)); if (t123516.none()) goto L123514; get(t123516, NM(20), SITE(83414)); }); L123514: t123515; })) ? TX(5) : ({ const Value t123512 = world_56097; ({ const Value t123513[] = {s2_56112}; invoke(t123512, NM(20), SITE(83412), t123513, uint32_t(1)); }); })); bool two6_56119 = less(L2_56114, Value(2.6), 0); double side7_56120 = (truthy(({ const Value t123517 = o_56109; !truthy(t123517) ? t123517 : Value(less(get(o_56109, NM(96), SITE(83415)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_56121 = (a2_56111 * dt_56096); double rear2_56122 = (num(s2_56112) - ((dir_56113 * num(L2_56114)) * 0.32)); Value front6_56123 = add(s2_56112, Value(((dir_56113 * num(L2_56114)) * 0.28)));
if ((less(out8_56115, Value(0.08), 1) && (!truthy(off3_56092) || !truthy(o_56109)))) {
{
Value kind3_56124 = ({ const Value t123518[] = {world_56097, s2_56112, made(SHAPE(1482), {white2_56093, wet6_56100})}; call(G.verge2_5664, undefined, t123518, uint32_t(3)); }); Value col_56125 = ({ const Value t123519 = self; ({ const Value t123520[] = {K_56086, kind3_56124, s2_56112}; invoke(t123519, NM(237), SITE(83416), t123520, uint32_t(3)); }); });
(void)({ const Value t123521 = self; ({ const Value t123522[] = {id_56117, kind3_56124, Value(rear2_56122), add(z_56116, Value((side7_56120 * 0.8))), v_56110, Value(ds_56121), ({ const Value t123523[] = {Value((num(out8_56115) * 1.6))}; call(G.clamp9_1440, undefined, t123523, uint32_t(1)); }), col_56125, Value(dir_56113)}; invoke(t123521, NM(521), SITE(83417), t123522, uint32_t(9)); }); });
if (!two6_56119) {
(void)({ const Value t123524 = self; ({ const Value t123525[] = {(truthy(o_56109) ? get(o_56109, NM(1), SITE(83418)) : TX(1336)), kind3_56124, front6_56123, add(z_56116, Value((side7_56120 * 0.8))), v_56110, Value((ds_56121 * 0.5)), ({ const Value t123526[] = {Value((num(out8_56115) * 1.6))}; call(G.clamp9_1440, undefined, t123526, uint32_t(1)); }), col_56125, Value(dir_56113)}; invoke(t123524, NM(521), SITE(83419), t123525, uint32_t(9)); }); });
}
}
} else {
if ((equal(made4_56118, TX(5)) && !truthy(off3_56092))) {
{
Value Q_56126 = ({ const Value t123528 = ({ Value t123527 = G.DIRT_58; element(t123527, get(land_56099, NM(1), SITE(83420))); }); truthy(t123528) ? t123528 : made(SHAPE(1483), {Value(1.0)}); }); bool moon3_56127 = !air_56102; Value kind3_56128 = (moon3_56127 ? TX(1559) : (less(white2_56093, Value(0.3), 1) ? TX(1726) : (less(wet6_56100, Value(0.3), 1) ? TX(1727) : TX(1729)))); Value col_56129 = ((moon3_56127 || equal(kind3_56128, TX(1726))) ? ({ const Value t123529 = self; ({ const Value t123530[] = {K_56086, kind3_56128, s2_56112}; invoke(t123529, NM(237), SITE(83421), t123530, uint32_t(3)); }); }) : ({ const Value t123531 = self; ({ const Value t123532[] = {K_56086, s2_56112}; invoke(t123531, NM(1269), SITE(83422), t123532, uint32_t(2)); }); }));
(void)({ const Value t123533 = self; ({ const Value t123534[] = {id_56117, kind3_56128, Value(rear2_56122), z_56116, v_56110, Value(ds_56121), Value(({ double t123539 = (equal(kind3_56128, TX(1729)) ? (truthy(({ Value t123536; t123536 = ({ const Value t123537 = get(world_56097, NM(1702), SITE(83424)); if (t123537.none()) goto L123535; get(t123537, NM(20), SITE(83425)); }); L123535: t123536; })) ? 1.0 : (0.3 * num(get(Q_56126, NM(645), SITE(83423))))) : 0.24); (t123539 * (1.0 - (0.6 * num(({ const Value t123538[] = {wet6_56100}; call(G.clamp9_1440, undefined, t123538, uint32_t(1)); }))))); })), col_56129, Value(dir_56113)}; invoke(t123533, NM(521), SITE(83426), t123534, uint32_t(9)); }); });
}
}
}
if ((((((!truthy(o_56109) && less(wet6_56100, Value(0.3), 1)) && less(out8_56115, Value(0.08), 0)) && air_56102) && less(get(here3_56098, NM(84), SITE(83427)), Value((-1.0)), 1)) && less(white2_56093, Value(0.3), 0))) {
(void)({ const Value t123540 = self; ({ const Value t123541[] = {TX(2084), TX(756), Value(rear2_56122), z_56116, v_56110, Value(ds_56121), Value((0.75 * num(wet6_56100))), ({ const Value t123542 = K_56086; ({ const Value t123543[] = {get(get(K_56086, NM(154), SITE(83428)), NM(246), SITE(83429)), get(K_56086, NM(1004), SITE(83430)), Value(0.3)}; invoke(t123542, NM(199), SITE(83431), t123543, uint32_t(3)); }); }), Value(dir_56113)}; invoke(t123540, NM(521), SITE(83432), t123541, uint32_t(9)); }); });
}
if ((truthy(o_56109) ? ((less(get(o_56109, NM(1846), SITE(83433)), Value(0.0), 1) && less(get(o_56109, NM(150), SITE(83434)), Value(9.0), 1)) && less(get(o_56109, NM(515), SITE(83435)), Value(0.5), 1)) : ((std::fabs(num(get(T4_56087, NM(2604), SITE(83436)))) > 7.5) || (std::fabs(num(hard_56094)) > 8.2)))) {
{
if ((((less(out8_56115, Value(0.08), 0) && !equal(made4_56118, TX(5))) && less(wet6_56100, Value(0.3), 0)) && air_56102)) {
(void)({ const Value t123544 = self; ({ const Value t123545[] = {(truthy(o_56109) ? get(o_56109, NM(1), SITE(83437)) : TX(4777)), TX(753), Value(rear2_56122), z_56116, v_56110, Value(ds_56121), Value(0.28), ({ const Value t123546 = K_56086; ({ const Value t123547[] = {({ const Value t123548 = get(K_56086, NM(154), SITE(83438)); ({ const Value t123549[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t123548, NM(237), SITE(83439), t123549, uint32_t(1)); }); }), get(get(K_56086, NM(154), SITE(83440)), NM(246), SITE(83441)), Value(0.3)}; invoke(t123546, NM(199), SITE(83442), t123547, uint32_t(3)); }); }), Value(dir_56113)}; invoke(t123544, NM(521), SITE(83443), t123545, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// s8 50454
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value v_56262 = c[0]; 
if (less(v_56262, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_56262, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_56262, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_56262)));
}
double q2_56263 = (num(v_56262) * 4096.0); double i_56264 = double(i32(q2_56263) | i32(0.0));
return ({ Value t123725 = element(G.TO8_1476, i_56264); add(t123725, Value((({ Value t123724 = element(G.TO8_1476, (i_56264 + 1.0)); (num(t123724) - num(element(G.TO8_1476, i_56264))); }) * (q2_56263 - i_56264)))); });
}
// function 56910
Value w9161(const Call& c) { (void)c;     Value a2_57488 = c[0]; Value b_57489 = c[1]; 
return Value(({ Value t126671 = element(b_57489, 0.0); (num(t126671) - num(element(a2_57488, 0.0))); }));
}
// lookOf4 57448
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value w_57790 = c[0]; Value X_57791 = c[1]; 
Value c2_57792 = ({ const Value t127347 = w_57790; ({ const Value t127348[] = {X_57791}; invoke(t127347, NM(66), SITE(85778), t127348, uint32_t(1)); }); });
if (truthy(({ Value t127349 = G.LOOK6_1669; element(t127349, get(c2_57792, NM(68), SITE(85779))); }))) {
return ({ Value t127350 = G.LOOK6_1669; element(t127350, get(c2_57792, NM(68), SITE(85780))); });
}
Value a2_57793 = get(({ const Value t127353 = ({ const Value t127351 = w_57790; ({ const Value t127352[] = {Value((num(get(c2_57792, NM(78), SITE(85781))) - 1.0))}; invoke(t127351, NM(66), SITE(85782), t127352, uint32_t(1)); }); }); truthy(t127353) ? t127353 : Value(object()); }), NM(68), SITE(85783)); Value b_57794 = get(({ const Value t127356 = ({ const Value t127354 = w_57790; ({ const Value t127355[] = {add(get(c2_57792, NM(65), SITE(85784)), Value(1.0))}; invoke(t127354, NM(66), SITE(85785), t127355, uint32_t(1)); }); }); truthy(t127356) ? t127356 : Value(object()); }), NM(68), SITE(85786));
return ({ const Value t127358 = ({ const Value t127357 = element(G.BESIDE_1670, a2_57793); truthy(t127357) ? t127357 : element(G.BESIDE_1670, b_57794); }); truthy(t127358) ? t127358 : TX(1860); });
}
// function 58507
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value e_58210 = c[0]; 
return ({ const Value t128185 = ({ const Value t128184[] = {e_58210}; call(G.open4_1708, undefined, t128184, uint32_t(1)); }); !truthy(t128185) ? t128185 : Value(less(get(get(e_58210, NM(102), SITE(86318)), NM(344), SITE(86319)), Value(2150.0), 0)); });
}
// P24 58752
Value w9353(const Call& c) { (void)c;     Value t_58276 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_58276 : ({ const Value t128384[] = {t_58276}; construct(global(NM(348), SITE(86440)), t128384, uint32_t(1)); }));
}
// hogans 59837
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value K_58755 = c[0]; Value i_58756 = c[1]; Value T4_58757 = c[2]; 
const Value t129769 = T4_58757; needObject(t129769); Value r_58758 = get(t129769, NM(108), SITE(87229)); Value P14_58759 = ({ const Value t129770[] = {K_58755, get(T4_58757, NM(90), SITE(87230)), add(get(T4_58757, NM(33), SITE(87231)), Value(1.0)), get(T4_58757, NM(200), SITE(87232)), get(T4_58757, NM(204), SITE(87233))}; call(G.pen4_1730, undefined, t129770, uint32_t(5)); }); Value earth2_58760 = ({ const Value t129771 = T4_58757; ({ const Value t129772[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t129771, NM(206), SITE(87234), t129772, uint32_t(1)); }); }); Value wood4_58761 = ({ const Value t129773 = T4_58757; ({ const Value t129774[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t129773, NM(206), SITE(87235), t129774, uint32_t(1)); }); });
(void)({ const double t129775 = 0.9; set(get(K_58755, NM(110), SITE(87236)), NM(144), Value(t129775), SITE(87237)); t129775; });
for (Walk t129776(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t129776.next();) { const Value t129777 = listOf(t129776.now()); Value a2_58762 = element(t129777, 0.0); Value k_58763 = element(t129777, 1.0);
{
(void)({ const Value t129778 = P14_58759; ({ const Value t129779[] = {listed({listed({Value((num(a2_58762) - (3.4 * num(k_58763)))), Value(0.0)}), listed({Value((num(a2_58762) - (3.2 * num(k_58763)))), Value((2.1 * num(k_58763)))}), listed({add(a2_58762, Value((3.2 * num(k_58763)))), Value((2.1 * num(k_58763)))}), listed({add(a2_58762, Value((3.4 * num(k_58763)))), Value(0.0)})}), wood4_58761}; invoke(t129778, NM(211), SITE(87238), t129779, uint32_t(2)); }); });
(void)({ const Value t129780 = P14_58759; ({ const Value t129781[] = {({ const Value t129782 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t129783[] = {Value(function(w9436, "", 1, {a2_58762, k_58763}, 2))}; invoke(t129782, NM(41), SITE(87239), t129783, uint32_t(1)); }); }), ({ const Value t129784 = K_58755; ({ const Value t129785[] = {G.BLACK8_1725, Value(0.22)}; invoke(t129784, NM(198), SITE(87240), t129785, uint32_t(2)); }); }), Value(0.7)}; invoke(t129780, NM(213), SITE(87241), t129781, uint32_t(3)); }); });
(void)({ const Value t129786 = P14_58759; ({ const Value t129787[] = {listed({listed({Value((num(a2_58762) - (3.7 * num(k_58763)))), Value((2.0 * num(k_58763)))}), listed({Value((num(a2_58762) - (2.2 * num(k_58763)))), Value((3.4 * num(k_58763)))}), listed({a2_58762, Value((3.9 * num(k_58763)))}), listed({add(a2_58762, Value((2.2 * num(k_58763)))), Value((3.4 * num(k_58763)))}), listed({add(a2_58762, Value((3.7 * num(k_58763)))), Value((2.0 * num(k_58763)))})}), earth2_58760}; invoke(t129786, NM(211), SITE(87242), t129787, uint32_t(2)); }); });
(void)({ const Value t129788 = P14_58759; ({ const Value t129789[] = {add(a2_58762, Value((0.6 * num(k_58763)))), Value(0.0), Value((1.0 * num(k_58763))), Value((1.7 * num(k_58763))), ({ const Value t129790 = T4_58757; ({ const Value t129791[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t129790, NM(206), SITE(87243), t129791, uint32_t(1)); }); })}; invoke(t129788, NM(212), SITE(87244), t129789, uint32_t(5)); }); });
(void)({ const Value t129792 = P14_58759; ({ const Value t129793[] = {listed({listed({listed({Value((num(a2_58762) - 0.2)), Value((3.9 * num(k_58763)))}), listed({Value((num(a2_58762) - 0.2)), Value((4.7 * num(k_58763)))})})})}; invoke(t129792, NM(213), SITE(87245), t129793, uint32_t(1)); }); });
if ((less(({ const Value t129794[] = {Value(5.0)}; call(r_58758, undefined, t129794, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_58755, NM(102), SITE(87246)), NM(84), SITE(87247)), Value(16.0), 0))) {
{ double e_58765 = 0.0;
for (; (e_58765 < 4.0); (e_58765 = (e_58765 + 1.0))) {
{
Value u_58766 = ({ Value t129796 = get(K_58755, NM(105), SITE(87248)); f47(t129796, 0.12, e_58765, Value(4.0), undefined); });
(void)({ Value t129806 = get(K_58755, NM(110), SITE(87249)); Value t129807 = ({ const Value t129797 = P14_58759; ({ const Value t129798[] = {Value(({ double t129799 = (num(a2_58762) - 0.2); (t129799 + (num(u_58766) * 3.0)); }))}; invoke(t129797, NM(90), SITE(87250), t129798, uint32_t(1)); }); }); Value t129808 = ({ const Value t129800 = P14_58759; ({ const Value t129801[] = {Value(({ double t129802 = (4.8 * num(k_58763)); (t129802 + (num(u_58766) * 3.4)); }))}; invoke(t129800, NM(207), SITE(87251), t129801, uint32_t(1)); }); }); double t129809 = ({ double t129803 = (0.25 + (0.6 * num(u_58766))); (t129803 * num(get(P14_58759, NM(200), SITE(87252)))); }); Value t129810 = ({ const Value t129804 = K_58755; ({ const Value t129805[] = {get(get(K_58755, NM(154), SITE(87253)), NM(246), SITE(87254)), G.WHITE9_1723, Value(0.3)}; invoke(t129804, NM(199), SITE(87255), t129805, uint32_t(3)); }); }); f55(t129806, t129807, t129808, t129809, t129810, Value((0.44 * (1.0 - num(u_58766)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t129811 = P14_58759; ({ const Value t129812[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t129813 = T4_58757; ({ const Value t129814[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t129813, NM(206), SITE(87256), t129814, uint32_t(1)); }); })}; invoke(t129811, NM(212), SITE(87257), t129812, uint32_t(5)); }); });
(void)({ const Value t129815 = P14_58759; ({ const Value t129816[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t129817 = T4_58757; ({ const Value t129818[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t129817, NM(206), SITE(87258), t129818, uint32_t(1)); }); })}; invoke(t129815, NM(211), SITE(87259), t129816, uint32_t(2)); }); });
(void)({ const Value t129819 = P14_58759; ({ const Value t129820[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t129821[] = {K_58755, Value(0.1)}; call(G.pane2_1729, undefined, t129821, uint32_t(2)); })}; invoke(t129819, NM(212), SITE(87260), t129820, uint32_t(5)); }); });
(void)({ const Value t129822 = P14_58759; ({ const Value t129823[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t129824 = T4_58757; ({ const Value t129825[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t129824, NM(206), SITE(87261), t129825, uint32_t(1)); }); })}; invoke(t129822, NM(212), SITE(87262), t129823, uint32_t(5)); }); });
(void)({ const Value t129826 = P14_58759; ({ const Value t129827[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t129828[] = {K_58755, Value(0.4)}; call(G.pane2_1729, undefined, t129828, uint32_t(2)); })}; invoke(t129826, NM(212), SITE(87263), t129827, uint32_t(5)); }); });
(void)({ const Value t129829[] = {K_58755, i_58756, Value((num(get(i_58756, NM(88), SITE(87264))) - 3.0)), listed({listed({Value(24.0), TX(1274), TX(6941), Value((-1.0))})})}; call(G.cars_1761, undefined, t129829, uint32_t(4)); });
{ Box* e_58767 = box(Value(0.0));
for (bool t129830 = false;; t129830 = true) { if (t129830) { e_58767 = box(e_58767->v); (e_58767->v = Value((num(e_58767->v) + 1.0)));
 } if (!less(e_58767->v, Value(5.0), 0)) break;
(void)({ const Value t129831[] = {K_58755, Value((1.0 - num(({ const Value t129832[] = {K_58755, ({ const Value t129833[] = {add(Value(64.0), e_58767->v)}; call(r_58758, undefined, t129833, uint32_t(1)); })}; call(G.night__1762, undefined, t129832, uint32_t(2)); })))), Value(function(w9437, "", 0, {K_58755, i_58756, Value(reinterpret_cast<uint64_t>(e_58767), 0), r_58758}, 2))}; call(G.shown_1763, undefined, t129831, uint32_t(3)); });
} }
return undefined;
}
// function 59894
Value w9441(const Call& c) { (void)c;     Value a2_58793 = c[0]; 
return listed({listed({a2_58793, Value(0.0)}), listed({a2_58793, Value(6.0)})});
}
// cross 60134
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K_58996 = c[0]; Value q2_58997 = c[1]; Value T4_58998 = c[2]; 
Value P14_58999 = ({ const Value t130484[] = {K_58996, q2_58997, T4_58998}; call(G.straight_1767, undefined, t130484, uint32_t(3)); }); Value w_59000 = ({ const Value t130485 = T4_58998; ({ const Value t130486[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t130485, NM(143), SITE(87757), t130486, uint32_t(1)); }); });
(void)({ const Value t130487 = P14_58999; ({ const Value t130488[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_59000}; invoke(t130487, NM(212), SITE(87758), t130488, uint32_t(5)); }); });
(void)({ const Value t130489 = P14_58999; ({ const Value t130490[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_59000}; invoke(t130489, NM(212), SITE(87759), t130490, uint32_t(5)); }); });
for (Walk t130491(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t130491.next();) { const Value t130492 = listOf(t130491.now()); Value a2_59001 = element(t130492, 0.0); Value b_59002 = element(t130492, 1.0); Value col_59003 = element(t130492, 2.0);
(void)({ const Value t130493 = P14_58999; ({ const Value t130494[] = {a2_59001, b_59002, Value(0.07), ({ const Value t130495 = T4_58998; ({ const Value t130496[] = {col_59003}; invoke(t130495, NM(143), SITE(87760), t130496, uint32_t(1)); }); })}; invoke(t130493, NM(215), SITE(87761), t130494, uint32_t(4)); }); });
}
return undefined;
}
// hitch 60159
Value w9484(const Call& c) { (void)c;      
return undefined;
}
// function 60886
Value w9553(const Call& c) { (void)c;     Value R3_59355 = c[0]; 
return Value((truthy(get(R3_59355, NM(1139), SITE(88151))) ? 1.0 : 0.0));
}
// BANK4 61949
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59549 = c[0]; Value X_59550 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t131510[] = {sd_59549, Value(1988.0), Value((num(X_59550) / 700.0))}; call(G.noise_30, undefined, t131510, uint32_t(3)); })))));
}
// cliffhouse 62707
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_59882 = c[0]; Value i_59883 = c[1]; Value T4_59884 = c[2]; 
Value P14_59885 = ({ const Value t132224[] = {K_59882, T4_59884, made(SHAPE(1195), {({ const Value t132225 = K_59882; ({ const Value t132226[] = {Value(0.95), get(T4_59884, NM(200), SITE(88757))}; invoke(t132225, NM(356), SITE(88758), t132226, uint32_t(2)); }); }), Value((less(({ const Value t132227 = T4_59884; ({ const Value t132228[] = {Value(1.0)}; invoke(t132227, NM(108), SITE(88759), t132228, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132224, uint32_t(3)); }); Value s2_59886 = get(i_59883, NM(86), SITE(88760)); Value l_59887 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_59889 = 0.0;
for (; (e_59889 <= 10.0); (e_59889 = (e_59889 + 1.0))) {
(void)({ const Value t132230 = l_59887; ({ const Value t132231[] = {listed({Value(((-66.0) + (e_59889 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t132232[] = {s2_59886, Value(e_59889)}; call(G.hash_29, undefined, t132232, uint32_t(2)); })))))})}; invoke(t132230, NM(5), SITE(88761), t132231, uint32_t(1)); }); });
} }
(void)({ const Value t132233 = l_59887; ({ const Value t132234[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t132233, NM(5), SITE(88762), t132234, uint32_t(7)); }); });
(void)({ const Value t132235[] = {K_59882, P14_59885, l_59887, G.RED7_1881, Value(9.0), Value(0.28)}; call(G.beds_1891, undefined, t132235, uint32_t(6)); });
(void)({ const Value t132236 = P14_59885; ({ const Value t132237[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t132236, NM(211), SITE(88763), t132237, uint32_t(3)); }); });
Value st4_59888 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_59890 = 0.0;
for (; (e_59890 < 9.0); (e_59890 = (e_59890 + 1.0))) {
{
double a2_59891 = ((-40.0) + (e_59890 * 9.4)); double h4_59892 = (4.0 + (6.0 * num(({ const Value t132239[] = {s2_59886, Value(e_59890), Value(4.0)}; call(G.hash_29, undefined, t132239, uint32_t(3)); })))); double w_59893 = (6.0 + (2.6 * num(({ const Value t132240[] = {s2_59886, Value(e_59890), Value(5.0)}; call(G.hash_29, undefined, t132240, uint32_t(3)); }))));
if ((e_59890 == 3.0)) {
{
(void)({ const Value t132241 = P14_59885; ({ const Value t132242[] = {Value(a2_59891), Value(14.0), Value(6.0), Value(13.0), st4_59888, Value(5.0)}; invoke(t132241, NM(223), SITE(88764), t132242, uint32_t(6)); }); });
(void)({ const Value t132243 = P14_59885; ({ const Value t132244[] = {Value((a2_59891 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t132243, NM(222), SITE(88765), t132244, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t132245 = P14_59885; ({ const Value t132246[] = {Value(a2_59891), Value(14.0), Value(w_59893), Value(h4_59892), (truthy(double(i32(e_59890) & i32(1.0))) ? st4_59888 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t132245, NM(212), SITE(88766), t132246, uint32_t(5)); }); });
(void)({ const Value t132247 = P14_59885; ({ const Value t132248[] = {Value((a2_59891 + 1.4)), Value(15.4), Value(2.0), Value(((h4_59892 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t132247, NM(222), SITE(88767), t132248, uint32_t(10)); }); });
}
} }
(void)({ const Value t132249 = P14_59885; ({ const Value t132250[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t132249, NM(213), SITE(88768), t132250, uint32_t(3)); }); });
(void)({ const Value t132251 = P14_59885; ({ const Value t132252[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t132251, NM(220), SITE(88769), t132252, uint32_t(3)); }); });
return undefined;
}
// slottour 64099
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_60751 = c[0]; Value q2_60752 = c[1]; Value T4_60753 = c[2]; 
(void)({ const Value t134642[] = {K_60751, q2_60752, Value(0.0), TX(1274), Value(5.6), TX(7025)}; call(G.lying2_1910, undefined, t134642, uint32_t(6)); });
if (!truthy(({ const Value t134643[] = {K_60751}; call(G.out5_1902, undefined, t134643, uint32_t(1)); }))) {
return undefined;
}
{ double e_60754 = 0.0;
for (; (e_60754 < 6.0); (e_60754 = (e_60754 + 1.0))) {
(void)({ const Value t134645[] = {K_60751, q2_60752, Value((4.0 + (e_60754 * 0.95))), made(SHAPE(1565), {Value((truthy(e_60754) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_60754) & i32(1.0))) ? 2.0 : 1.0)), ((e_60754 == 2.0) ? TX(614) : ((e_60754 == 4.0) ? TX(62) : ({ 0.0; undefined; }))), Value(((e_60754 == 5.0) ? 0.7 : 1.0))}), Value(e_60754)}; call(G.one4_1905, undefined, t134645, uint32_t(5)); });
} }
return undefined;
}
// function 64136
Value w9830(const Call& c) { (void)c;   const Value K_60768 = c.fn->held_()[0]; const Value q2_60769 = c.fn->held_()[1];  Value X_60775 = c[0]; 
return ({ const Value t134693 = get(K_60768, NM(63), SITE(90323)); ({ const Value t134694[] = {X_60775, get(q2_60769, NM(88), SITE(90324))}; invoke(t134693, NM(6), SITE(90325), t134694, uint32_t(2)); }); });
}
// movieset 64176
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_60805 = c[0]; Value q2_60806 = c[1]; Value T4_60807 = c[2]; 
Value P14_60808 = f92(K_60805, T4_60807, undefined);
(void)({ const Value t134745 = P14_60808; ({ const Value t134746[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t134745, NM(213), SITE(90352), t134746, uint32_t(3)); }); });
double u_60809 = ((-3.6) + (1.8 * std::sin((num(get(K_60805, NM(105), SITE(90353))) * 0.25))));
(void)({ const Value t134747 = P14_60808; ({ const Value t134748[] = {Value((u_60809 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t134747, NM(212), SITE(90354), t134748, uint32_t(5)); }); });
(void)({ const Value t134749 = P14_60808; ({ const Value t134750[] = {listed({listed({listed({Value(u_60809), Value(0.4)}), listed({Value(u_60809), Value(1.3)})})}), get(P14_60808, NM(205), SITE(90355)), Value(1.4)}; invoke(t134749, NM(213), SITE(90356), t134750, uint32_t(3)); }); });
(void)({ const Value t134751 = P14_60808; ({ const Value t134752[] = {Value((u_60809 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t134751, NM(212), SITE(90357), t134752, uint32_t(5)); }); });
(void)({ const Value t134753 = P14_60808; ({ const Value t134754[] = {Value((u_60809 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t134753, NM(215), SITE(90358), t134754, uint32_t(4)); }); });
(void)({ const Value t134755 = P14_60808; ({ const Value t134756[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_60808, NM(205), SITE(90359)), Value(1.0)}; invoke(t134755, NM(213), SITE(90360), t134756, uint32_t(3)); }); });
(void)({ const Value t134757 = P14_60808; ({ const Value t134758[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t134757, NM(211), SITE(90361), t134758, uint32_t(2)); }); });
(void)({ const Value t134759 = P14_60808; ({ const Value t134760[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t134759, NM(212), SITE(90362), t134760, uint32_t(5)); }); });
(void)({ const Value t134761[] = {K_60805, q2_60806, Value((u_60809 - 0.8)), made(SHAPE(1545), {TX(615), Value(1.0), Value(1.0)})}; call(G.one4_1905, undefined, t134761, uint32_t(4)); });
(void)({ const Value t134762[] = {K_60805, q2_60806, Value((-7.4)), made(SHAPE(1545), {TX(856), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134762, uint32_t(5)); });
(void)({ const Value t134763[] = {K_60805, q2_60806, Value(4.4), made(SHAPE(1569), {TX(51), Value((-1.0)), Value(2.0), TX(7327), TX(971)}), Value(2.0)}; call(G.one4_1905, undefined, t134763, uint32_t(5)); });
(void)({ const Value t134764[] = {K_60805, q2_60806, Value(1.6), made(SHAPE(3), {TX(949), Value(1.0)}), Value(3.0)}; call(G.one4_1905, undefined, t134764, uint32_t(5)); });
(void)({ const Value t134765 = K_60805; ({ const Value t134766[] = {TX(1926), add(get(q2_60806, NM(64), SITE(90363)), Value(8.6)), get(q2_60806, NM(88), SITE(90364)), made(SHAPE(1570), {Value((-1.0)), TX(1147), TX(1929), Value((num(get(K_60805, NM(105), SITE(90365))) * 2.0))})}; invoke(t134765, NM(926), SITE(90366), t134766, uint32_t(4)); }); });
return undefined;
}
// neonyard 65483
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61625 = c[0]; Value i_61626 = c[1]; Value T4_61627 = c[2]; 
Value P14_61628 = ({ const Value t136906[] = {K_61625, T4_61627}; call(G.kit4_1921, undefined, t136906, uint32_t(2)); }); Value d_61629 = get(get(K_61625, NM(154), SITE(91663)), NM(189), SITE(91664));
(void)({ const Value t136907 = P14_61628; ({ const Value t136908[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t136907, NM(211), SITE(91665), t136908, uint32_t(3)); }); });

(void)f9972(TX(7412), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_61625, P14_61628, d_61629);
(void)f9972(TX(1875), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_61625, P14_61628, d_61629);
(void)({ const Value t136909 = P14_61628; ({ const Value t136910[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t136909, NM(213), SITE(91666), t136910, uint32_t(3)); }); });
(void)({ const Value t136911 = P14_61628; ({ const Value t136912[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t136911, NM(211), SITE(91667), t136912, uint32_t(2)); }); });
(void)({ const Value t136913[] = {K_61625, P14_61628, TX(7413), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1727, NM(1516), SITE(91668)), ({ const Value t136914[] = {K_61625, Value(3.0)}; call(G.flick_1734, undefined, t136914, uint32_t(2)); })}; call(G.word_1928, undefined, t136913, uint32_t(8)); });
Value st4_61631 = ({ const Value t136915[] = {Value(16.0), Value(function(w9973, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136915, uint32_t(2)); });
(void)({ const Value t136916 = P14_61628; ({ const Value t136917[] = {st4_61631, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t136916, NM(211), SITE(91669), t136917, uint32_t(2)); }); });
(void)({ const Value t136918[] = {K_61625, P14_61628, listed({st4_61631}), get(G.NEON2_1727, NM(876), SITE(91670)), Value(1.4)}; call(G.tube3_1732, undefined, t136918, uint32_t(5)); });
(void)f9972(TX(6544), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_61625, P14_61628, d_61629);
(void)({ const Value t136919 = P14_61628; ({ const Value t136920[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t136919, NM(211), SITE(91671), t136920, uint32_t(2)); }); });
(void)({ const Value t136921 = P14_61628; ({ const Value t136922[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t136921, NM(211), SITE(91672), t136922, uint32_t(2)); }); });
(void)({ const Value t136923[] = {K_61625, P14_61628, TX(1870), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1727, NM(1079), SITE(91673)), ({ const Value t136924[] = {K_61625, Value(9.0)}; call(G.flick_1734, undefined, t136924, uint32_t(2)); })}; call(G.word_1928, undefined, t136923, uint32_t(8)); });
(void)({ const Value t136925 = P14_61628; ({ const Value t136926[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t136925, NM(213), SITE(91674), t136926, uint32_t(3)); }); });
(void)({ const Value t136927 = P14_61628; ({ const Value t136928[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t136927, NM(211), SITE(91675), t136928, uint32_t(2)); }); });
{ double e_61643 = 0.0;
for (; (e_61643 < 8.0); (e_61643 = (e_61643 + 1.0))) {
(void)({ const Value t136930 = P14_61628; ({ const Value t136931[] = {Value((23.8 + (e_61643 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_61643 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t136932 = (num(get(K_61625, NM(105), SITE(91676))) * 2.6); (t136932 - e_61643); })))))}; invoke(t136930, NM(225), SITE(91677), t136931, uint32_t(5)); }); });
} }
(void)({ const Value t136933 = P14_61628; ({ const Value t136934[] = {({ Arr* t136935 = array(2); t136935->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t136935, ({ const Value t136936 = global(NM(136), SITE(91678)); ({ const Value t136937[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w9974, "", 2, {}, 2))}; invoke(t136936, NM(80), SITE(91679), t136937, uint32_t(2)); }); })); Value{t136935}; }), ({ const Value t136938 = K_61625; ({ const Value t136939[] = {get(get(K_61625, NM(154), SITE(91680)), NM(204), SITE(91681)), Value(0.4)}; invoke(t136938, NM(198), SITE(91682), t136939, uint32_t(2)); }); }), Value(0.8)}; invoke(t136933, NM(213), SITE(91683), t136934, uint32_t(3)); }); });
(void)({ const Value t136940[] = {K_61625, i_61626, Value((num(get(i_61626, NM(88), SITE(91684))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-4.6)), made(SHAPE(1208), {Value((-1.0)), TX(949)})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1924, undefined, t136940, uint32_t(4)); });
return undefined;
}
// craft 67234
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_62497 = c[0]; Value q2_62498 = c[1]; Value T4_62499 = c[2]; 
Value P14_62500 = ({ const Value t138547[] = {K_62497, q2_62498, T4_62499}; call(G.straight2_1998, undefined, t138547, uint32_t(3)); }); Value wood4_62501 = ({ const Value t138548 = T4_62499; ({ const Value t138549[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t138548, NM(143), SITE(92544), t138549, uint32_t(1)); }); });
(void)({ const Value t138550[] = {K_62497, P14_62500, Value(0.0), Value(4.4), Value(2.2), ({ const Value t138551 = T4_62499; ({ const Value t138552[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t138551, NM(143), SITE(92545), t138552, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138550, uint32_t(6)); });
(void)({ const Value t138553 = P14_62500; ({ const Value t138554[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_62501, Value(1.4)}; invoke(t138553, NM(213), SITE(92546), t138554, uint32_t(3)); }); });
{ double e_62502 = 0.0;
for (; (e_62502 < 6.0); (e_62502 = (e_62502 + 1.0))) {
{
double a2_62503 = ((-1.85) + (e_62502 * 0.66)); Value col_62504 = ({ const Value t138556 = T4_62499; ({ const Value t138557[] = {({ Value t138560 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t138560, double(i32((num(({ const Value t138558 = T4_62499; ({ const Value t138559[] = {Value((10.0 + e_62502))}; invoke(t138558, NM(108), SITE(92547), t138559, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t138556, NM(143), SITE(92548), t138557, uint32_t(1)); }); });
(void)({ const Value t138561 = P14_62500; ({ const Value t138562[] = {listed({listed({Value(a2_62503), Value(1.56)}), listed({Value(a2_62503), Value(0.86)}), listed({Value((a2_62503 + 0.5)), Value(0.88)}), listed({Value((a2_62503 + 0.5)), Value(1.58)})}), col_62504}; invoke(t138561, NM(211), SITE(92549), t138562, uint32_t(2)); }); });
(void)({ const Value t138563 = P14_62500; ({ const Value t138564[] = {listed({listed({listed({Value(a2_62503), Value(1.34)}), listed({Value((a2_62503 + 0.25)), Value(1.12)}), listed({Value((a2_62503 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_62503), Value(1.16)}), listed({Value((a2_62503 + 0.25)), Value(0.94)}), listed({Value((a2_62503 + 0.5)), Value(1.16)})})}), ({ const Value t138565 = K_62497; ({ const Value t138566[] = {G.BLACK9_1988, Value(0.4)}; invoke(t138565, NM(198), SITE(92550), t138566, uint32_t(2)); }); }), Value(0.9)}; invoke(t138563, NM(213), SITE(92551), t138564, uint32_t(3)); }); });
}
} }
{ double e_62505 = 0.0;
for (; (e_62505 < 5.0); (e_62505 = (e_62505 + 1.0))) {
{
double a2_62506 = ((-1.7) + (e_62505 * 0.8));
(void)({ const Value t138568 = P14_62500; ({ const Value t138569[] = {listed({listed({Value((a2_62506 - 0.2)), Value(0.0)}), listed({Value((a2_62506 - 0.28)), Value(0.2)}), listed({Value((a2_62506 - 0.12)), Value(0.42)}), listed({Value((a2_62506 + 0.12)), Value(0.42)}), listed({Value((a2_62506 + 0.28)), Value(0.2)}), listed({Value((a2_62506 + 0.2)), Value(0.0)})}), ({ const Value t138570 = T4_62499; ({ const Value t138571[] = {({ Value t138572 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t138572, Jmod(e_62505, 3.0)); })}; invoke(t138570, NM(143), SITE(92552), t138571, uint32_t(1)); }); })}; invoke(t138568, NM(211), SITE(92553), t138569, uint32_t(2)); }); });
}
} }
(void)({ Value t138573 = add(get(q2_62498, NM(64), SITE(92554)), Value(2.9)); Value t138574 = get(q2_62498, NM(88), SITE(92555)); Value t138575 = get(q2_62498, NM(92), SITE(92556)); f2530(K_62497, t138573, t138574, t138575, made(SHAPE(1165), {TX(856), TX(1034), Value((-1.0))})); });
if (less(({ const Value t138576 = T4_62499; ({ const Value t138577[] = {Value(4.0)}; invoke(t138576, NM(108), SITE(92557), t138577, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138578 = K_62497; ({ const Value t138579[] = {Value((num(get(q2_62498, NM(64), SITE(92558))) - 2.9)), Value((num(get(q2_62498, NM(88), SITE(92559))) - 0.4)), ({ Obj* t138580 = object(4); copyInto(t138580, ({ const Value t138581 = K_62497; ({ const Value t138582[] = {add(get(q2_62498, NM(92), SITE(92560)), Value(5.0))}; invoke(t138581, NM(330), SITE(92561), t138582, uint32_t(1)); }); })); t138580->put(NM(115), TX(1797)); t138580->put(NM(114), TX(7492)); t138580->put(NM(10), TX(614)); Value{t138580}; })}; invoke(t138578, NM(107), SITE(92562), t138579, uint32_t(3)); }); });
}
return undefined;
}
// function 67817
Value w10241(const Call& c) { (void)c;   const double x_62885 = num(c.fn->held_()[0]); const double R3_62886 = num(c.fn->held_()[1]);  Value q2_62890 = c[0]; 
return Value(less(element(q2_62890, 0.0), Value((x_62885 + (R3_62886 * 0.3))), 1));
}
// deadpan 68148
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value K_63088 = c[0]; Value i_63089 = c[1]; Value T4_63090 = c[2]; 
if (!truthy(({ const Value t140453[] = {K_63088, i_63089, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t140453, uint32_t(4)); }))) {
return undefined;
}
const Value t140454 = K_63088; needObject(t140454); Value c2_63091 = get(t140454, NM(110), SITE(93854));
(void)({ const Value t140455 = c2_63091; invoke(t140455, NM(141), SITE(93855), nullptr, uint32_t(0)); });
(void)({ const Value t140456 = c2_63091; ({ const Value t140457[] = {get(T4_63090, NM(90), SITE(93856)), add(get(T4_63090, NM(33), SITE(93857)), Value(1.0)), Value((46.0 * num(get(T4_63090, NM(200), SITE(93858))))), Value(Jmax(3.0, (1.3 * num(get(T4_63090, NM(200), SITE(93859)))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t140456, NM(142), SITE(93860), t140457, uint32_t(7)); }); });
(void)({ const Value t140460 = ({ const Value t140458 = T4_63090; ({ const Value t140459[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t140458, NM(206), SITE(93861), t140459, uint32_t(1)); }); }); set(c2_63091, NM(49), t140460, SITE(93862)); t140460; });
(void)({ const Value t140461 = c2_63091; invoke(t140461, NM(143), SITE(93863), nullptr, uint32_t(0)); });
{ Box* e_63092 = box(Value(0.0));
for (bool t140462 = false;; t140462 = true) { if (t140462) { e_63092 = box(e_63092->v); (e_63092->v = Value((num(e_63092->v) + 1.0)));
 } if (!less(e_63092->v, Value(7.0), 0)) break;
{
Value P14_63093 = ({ const Value t140463[] = {K_63088, i_63089, T4_63090, Value(({ double t140466 = ((-38.0) + (num(e_63092->v) * 12.0)); (t140466 + (8.0 * num(({ const Value t140464 = T4_63090; ({ const Value t140465[] = {e_63092->v}; invoke(t140464, NM(108), SITE(93864), t140465, uint32_t(1)); }); })))); }))}; call(G.at5_2018, undefined, t140463, uint32_t(4)); }); double h4_63095 = ({ double t140468 = (3.0 + ({ double t140467 = (4.4 * num(f10272(1.0, i_63089, e_63092))); (t140467 * num(f10272(1.0, i_63089, e_63092))); })); (t140468 + (1.2 * num(f10272(2.0, i_63089, e_63092)))); }); double d_63096 = (less(f10272(3.0, i_63089, e_63092), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_63097 = ({ const Value t140469 = T4_63090; ({ const Value t140470[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t140469, NM(206), SITE(93865), t140470, uint32_t(1)); }); }); double lean5_63098 = ((num(f10272(4.0, i_63089, e_63092)) - 0.5) * 1.5); Value l_63099 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_63098 * 0.3) + (0.2 * d_63096))), Value((h4_63095 * 0.4))}), listed({Value(((lean5_63098 * 0.8) - (0.2 * d_63096))), Value((h4_63095 * 0.74))}), listed({Value(lean5_63098), Value(h4_63095)})})});
{ double b_63101 = 0.0; double nb_63102 = (2.0 + double(i32((num(f10272(5.0, i_63089, e_63092)) * 4.0)) | i32(0.0)));
for (; (b_63101 < nb_63102); (b_63101 = (b_63101 + 1.0))) {
{
double o_63103 = (truthy(double(i32(b_63101) & i32(1.0))) ? (-d_63096) : d_63096); double y02_63104 = (h4_63095 * ({ double t140472 = (0.34 + (0.13 * b_63101)); (t140472 + (0.08 * num(f10272((10.0 + b_63101), i_63089, e_63092)))); })); double x02_63105 = (lean5_63098 * Jpow((y02_63104 / h4_63095), 1.3)); double r12_63106 = ({ double t140473 = (0.9 + (1.5 * num(f10272((20.0 + b_63101), i_63089, e_63092)))); (t140473 * (1.0 - (0.1 * b_63101))); }); double up6_63107 = (h4_63095 * (0.1 + (0.24 * num(f10272((30.0 + b_63101), i_63089, e_63092)))));
(void)({ const Value t140474 = l_63099; ({ const Value t140475[] = {listed({listed({Value(x02_63105), Value(y02_63104)}), listed({Value((x02_63105 + ((o_63103 * r12_63106) * 0.55))), Value((y02_63104 + (up6_63107 * 0.35)))}), listed({Value((x02_63105 + (o_63103 * r12_63106))), Value((y02_63104 + up6_63107))})})}; invoke(t140474, NM(5), SITE(93866), t140475, uint32_t(1)); }); });
if (less(f10272((40.0 + b_63101), i_63089, e_63092), Value(0.6), 0)) {
(void)({ const Value t140476 = l_63099; ({ const Value t140477[] = {listed({listed({Value((x02_63105 + ((o_63103 * r12_63106) * 0.55))), Value((y02_63104 + (up6_63107 * 0.35)))}), listed({Value((x02_63105 + ((o_63103 * r12_63106) * 1.35))), Value((y02_63104 + (up6_63107 * 0.45)))})})}; invoke(t140476, NM(5), SITE(93867), t140477, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140478 = P14_63093; ({ const Value t140479[] = {listed({element(l_63099, 0.0)}), w_63097, Value(Jmax(1.6, ({ double t140480 = (0.2 + (0.16 * num(f10272(6.0, i_63089, e_63092)))); (t140480 * num(get(P14_63093, NM(200), SITE(93868)))); })))}; invoke(t140478, NM(213), SITE(93869), t140479, uint32_t(3)); }); });
(void)({ const Value t140481 = P14_63093; ({ const Value t140482[] = {({ const Value t140483 = l_63099; ({ const Value t140484[] = {Value(1.0)}; invoke(t140483, NM(197), SITE(93870), t140484, uint32_t(1)); }); }), w_63097, Value(Jmax(1.1, (0.15 * num(get(P14_63093, NM(200), SITE(93871))))))}; invoke(t140481, NM(213), SITE(93872), t140482, uint32_t(3)); }); });
if (less(f10272(7.0, i_63089, e_63092), Value(0.3), 0)) {
(void)({ const Value t140485 = P14_63093; ({ const Value t140486[] = {listed({listed({listed({Value((2.2 * d_63096)), Value(0.15)}), listed({Value((4.6 * d_63096)), Value(0.3)}), listed({Value((5.4 * d_63096)), Value(0.9)})})}), w_63097, Value(Jmax(1.2, (0.2 * num(get(P14_63093, NM(200), SITE(93873))))))}; invoke(t140485, NM(213), SITE(93874), t140486, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t140487 = T4_63090; ({ const Value t140488[] = {Value(3.0)}; invoke(t140487, NM(108), SITE(93875), t140488, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t140489[] = {K_63088, ({ const Value t140490[] = {K_63088, get(i_63089, NM(86), SITE(93876)), Value(0.0)}; call(G.day10_1981, undefined, t140490, uint32_t(3)); }), Value(function(w10273, "", 0, {K_63088, i_63089}, 2))}; call(G.show_1983, undefined, t140489, uint32_t(3)); });
}
return undefined;
}
// grain 68968
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63368 = c[0]; 
const Value t141229 = S37_63368; needObject(t141229); Value P14_63369 = get(t141229, NM(614), SITE(94336)); Value mat5_63370 = get(t141229, NM(206), SITE(94337));
(void)({ const Value t141230[] = {S37_63368, Value(0.0), Value(4.0), Value(2.1), ({ const Value t141231 = S37_63368; ({ const Value t141232[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141231, NM(899), SITE(94338), t141232, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141230, uint32_t(5)); });
(void)({ const Value t141233 = S37_63368; ({ const Value t141234[] = {Value(function(w10341, "", 0, {S37_63368, P14_63369, mat5_63370}, 2))}; invoke(t141233, NM(1015), SITE(94339), t141234, uint32_t(1)); }); });
(void)({ const Value t141235[] = {S37_63368, Value((-0.4))}; call(G.seller_2055, undefined, t141235, uint32_t(2)); });
(void)({ const Value t141236[] = {S37_63368, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2056, undefined, t141236, uint32_t(2)); });
(void)({ const Value t141237 = S37_63368; ({ const Value t141238[] = {Value(0.2), Value(1.95)}; invoke(t141237, NM(1526), SITE(94340), t141238, uint32_t(2)); }); });
return undefined;
}
// function 69280
Value w10384(const Call& c) { (void)c;   const Value K_63510 = c.fn->held_()[0]; const Value S37_63507 = c.fn->held_()[1];   
(void)({ const Value t141728 = K_63510; ({ const Value t141729[] = {made(SHAPE(430), {TX(1953), add(get(S37_63507, NM(90), SITE(94624)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1954), Value(0.0), Value(1.0), Value(true)}), get(S37_63507, NM(88), SITE(94625)), get(get(K_63510, NM(101), SITE(94626)), NM(344), SITE(94627))}; invoke(t141728, NM(1454), SITE(94628), t141729, uint32_t(3)); }); });
(void)({ const Value t141730 = S37_63507; ({ const Value t141731[] = {Value(1.6), made(SHAPE(1671), {Value(0.2), TX(615), Value((-1.0))})}; invoke(t141730, NM(107), SITE(94629), t141731, uint32_t(2)); }); });
return undefined;
}
// many3 69557
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value l_63652 = c[0]; 
return ({ const Value t142044 = global(NM(2), SITE(94836)); ({ const Value t142045[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {({ const Value t142046 = l_63652; ({ const Value t142047[] = {G.turned_2087}; invoke(t142046, NM(41), SITE(94837), t142047, uint32_t(1)); }); })})}; invoke(t142044, NM(406), SITE(94838), t142045, uint32_t(2)); }); });
}
// palm 69718
Value w10438(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142237[] = {Value(8.0), ({ const Value t142238[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t142238, uint32_t(1)); })}; call(G.set6_2086, undefined, t142237, uint32_t(2)); });
}
// function 72885
Value w10603(const Call& c) { (void)c;   const double a2_65091 = num(c.fn->held_()[0]);  Value q2_65092 = c[0]; 
return listed({listed({add(Value(a2_65091), q2_65092), Value(3.9)}), listed({add(Value(a2_65091), q2_65092), Value(5.6)})});
}
// function 72952
Value w10609(const Call& c) { (void)c;     Value a2_65136 = c[0]; 
return listed({a2_65136, Value(4.4)});
}
// function 74503
Value w10728(const Call& c) { (void)c;     Value a2_66050 = c[0]; 
return listed({listed({a2_66050, Value(0.0)}), listed({a2_66050, Value(1.1)})});
}
// seaweed 74767
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_66246 = c[0]; Value i_66247 = c[1]; Value T4_66248 = c[2]; 
const Value t149400 = K_66246; needObject(t149400); Value c2_66249 = get(t149400, NM(110), SITE(99369));
{ double j_66250 = 0.0;
for (; (j_66250 < 4.0); (j_66250 = (j_66250 + 1.0))) {
{
Value z_66251 = ({ Value t149402 = get(i_66247, NM(88), SITE(99370)); add(t149402, Value((j_66250 * 9.0))); }); double m3_66252 = ({ Value t149403 = get(K_66246, NM(166), SITE(99371)); (num(t149403) / num(add(z_66251, get(K_66246, NM(257), SITE(99372))))); }); Value y_66253 = ({ const Value t149404 = K_66246; ({ const Value t149405[] = {Value(0.0), z_66251}; invoke(t149404, NM(269), SITE(99373), t149405, uint32_t(2)); }); });
(void)({ const Value t149406 = c2_66249; invoke(t149406, NM(141), SITE(99374), nullptr, uint32_t(0)); });
{ double e_66254 = (-14.0);
for (; (e_66254 <= 14.0); (e_66254 = (e_66254 + 1.0))) {
{
Value x_66255 = ({ const Value t149408 = K_66246; ({ const Value t149409[] = {({ Value t149411 = ({ Value t149410 = get(i_66247, NM(64), SITE(99375)); add(t149410, Value((e_66254 * 3.0))); }); add(t149411, Value((double(i32(j_66250) & i32(1.0)) * 1.5))); }), z_66251}; invoke(t149408, NM(268), SITE(99376), t149409, uint32_t(2)); }); });
(void)({ const Value t149412 = c2_66249; ({ const Value t149413[] = {x_66255, y_66253}; invoke(t149412, NM(148), SITE(99377), t149413, uint32_t(2)); }); });
(void)({ const Value t149414 = c2_66249; ({ const Value t149415[] = {x_66255, Value((num(y_66253) - (0.7 * m3_66252)))}; invoke(t149414, NM(147), SITE(99378), t149415, uint32_t(2)); }); });
}
} }
(void)({ const Value t149418 = ({ const Value t149416 = T4_66248; ({ const Value t149417[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t149416, NM(206), SITE(99379), t149417, uint32_t(1)); }); }); set(c2_66249, NM(140), t149418, SITE(99380)); t149418; });
(void)({ const double t149419 = Jmax(0.8, (0.08 * m3_66252)); set(c2_66249, NM(144), Value(t149419), SITE(99381)); t149419; });
(void)({ const Value t149420 = c2_66249; invoke(t149420, NM(145), SITE(99382), nullptr, uint32_t(0)); });
(void)({ const Value t149421 = c2_66249; invoke(t149421, NM(141), SITE(99383), nullptr, uint32_t(0)); });
(void)({ const Value t149422 = c2_66249; ({ const Value t149423[] = {({ const Value t149424 = K_66246; ({ const Value t149425[] = {Value((num(get(i_66247, NM(64), SITE(99384))) - 42.0)), z_66251}; invoke(t149424, NM(268), SITE(99385), t149425, uint32_t(2)); }); }), Value((num(y_66253) - (0.3 * m3_66252)))}; invoke(t149422, NM(148), SITE(99386), t149423, uint32_t(2)); }); });
(void)({ const Value t149426 = c2_66249; ({ const Value t149427[] = {({ const Value t149428 = K_66246; ({ const Value t149429[] = {add(get(i_66247, NM(64), SITE(99387)), Value(42.0)), z_66251}; invoke(t149428, NM(268), SITE(99388), t149429, uint32_t(2)); }); }), Value((num(y_66253) - (0.3 * m3_66252)))}; invoke(t149426, NM(147), SITE(99389), t149427, uint32_t(2)); }); });
(void)({ const Value t149432 = ({ const Value t149430 = T4_66248; ({ const Value t149431[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t149430, NM(206), SITE(99390), t149431, uint32_t(1)); }); }); set(c2_66249, NM(140), t149432, SITE(99391)); t149432; });
(void)({ const double t149433 = Jmax(1.0, (0.24 * m3_66252)); set(c2_66249, NM(144), Value(t149433), SITE(99392)); t149433; });
(void)({ const Value t149434 = c2_66249; invoke(t149434, NM(145), SITE(99393), nullptr, uint32_t(0)); });
if ((less(({ const Value t149435[] = {K_66246, ({ Value t149436 = get(i_66247, NM(86), SITE(99394)); add(t149436, Value(j_66250)); })}; call(G.day10_1981, undefined, t149435, uint32_t(2)); }), Value(0.4), 1) && (m3_66252 > 2.0))) {
{
double X_66256 = ({ double t149437 = (num(get(i_66247, NM(64), SITE(99395))) - 24.0); (t149437 + (j_66250 * 15.0)); }); Value q2_66257 = ({ const Value t149438 = T4_66248; ({ const Value t149439[] = {({ Value t149441 = G.STRONG_1989; element(t149441, Jmod(num(({ double t149440 = (j_66250 * 2.0); add(Value(t149440), get(i_66247, NM(86), SITE(99396))); })), 7.0)); })}; invoke(t149438, NM(206), SITE(99397), t149439, uint32_t(1)); }); }); Value P14_66258 = ({ const Value t149442[] = {K_66246, ({ const Value t149443 = K_66246; ({ const Value t149444[] = {Value(X_66256), z_66251}; invoke(t149443, NM(268), SITE(99398), t149444, uint32_t(2)); }); }), y_66253, Value(m3_66252), get(T4_66248, NM(204), SITE(99399)), Value((truthy(double(i32(j_66250) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t149442, uint32_t(6)); });
(void)({ const Value t149445 = P14_66258; ({ const Value t149446[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_66257}; invoke(t149445, NM(211), SITE(99400), t149446, uint32_t(2)); }); });
(void)({ const Value t149447 = P14_66258; ({ const Value t149448[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t149449 = T4_66248; ({ const Value t149450[] = {({ Value t149452 = G.STRONG_1989; element(t149452, Jmod(num(({ double t149451 = ((j_66250 * 2.0) + 3.0); add(Value(t149451), get(i_66247, NM(86), SITE(99401))); })), 7.0)); })}; invoke(t149449, NM(206), SITE(99402), t149450, uint32_t(1)); }); })}; invoke(t149447, NM(211), SITE(99403), t149448, uint32_t(2)); }); });
(void)({ const Value t149453 = P14_66258; ({ const Value t149454[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t149455 = T4_66248; ({ const Value t149456[] = {({ Value t149457 = G.STRONG_1989; element(t149457, Jmod((j_66250 + 5.0), 7.0)); })}; invoke(t149455, NM(206), SITE(99404), t149456, uint32_t(1)); }); })}; invoke(t149453, NM(215), SITE(99405), t149454, uint32_t(4)); }); });
(void)({ const Value t149458 = P14_66258; ({ const Value t149459[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t149460 = T4_66248; ({ const Value t149461[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t149460, NM(206), SITE(99406), t149461, uint32_t(1)); }); }), Value(1.2)}; invoke(t149458, NM(213), SITE(99407), t149459, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// herders 75009
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_66413 = c[0]; Value q2_66414 = c[1]; Value T4_66415 = c[2]; 
double dir_66416 = (less(({ const Value t149929 = T4_66415; ({ const Value t149930[] = {Value(1.0)}; invoke(t149929, NM(108), SITE(99693), t149930, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t149932 = listOf(({ const Value t149931[] = {K_66413, T4_66415, Value(0.8), Value(36.0)}; call(G.pace2_2214, undefined, t149931, uint32_t(4)); })); Value u_66417 = element(t149932, 0.0); Value a2_66418 = element(t149932, 1.0); double n3_66419 = (5.0 + double(i32((num(({ const Value t149933 = T4_66415; ({ const Value t149934[] = {Value(2.0)}; invoke(t149933, NM(108), SITE(99694), t149934, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t149935[] = {K_66413, a2_66418, Value(function(w10780, "", 0, {Value(n3_66419), K_66413, q2_66414, Value(dir_66416), u_66417}, 2))}; call(G.faded_2215, undefined, t149935, uint32_t(3)); });
return undefined;
}
// function 76694
Value w10897(const Call& c) { (void)c;   const Value S37_66821 = c.fn->held_()[0];   
(void)f2592(S37_66821, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2592(S37_66821, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 76861
Value w10922(const Call& c) { (void)c;   const Value f3_66901 = c.fn->held_()[0];  Value S37_66902 = c[0]; 
(void)({ const bool t151008 = true; set(S37_66902, NM(2855), Value(t151008), SITE(100337)); t151008; });
(void)({ const Value t151009[] = {S37_66902}; call(f3_66901, undefined, t151009, uint32_t(1)); });
return undefined;
}
// phsar 76895
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_66928 = c[0]; Value i_66929 = c[1]; Value T4_66930 = c[2]; 
Value P14_66931 = ({ const Value t151063[] = {K_66928, T4_66930, i_66929}; call(G.P03_2272, undefined, t151063, uint32_t(3)); }); Value mat5_66932 = ({ const Value t151064[] = {K_66928}; call(G.near6_2075, undefined, t151064, uint32_t(1)); }); const Value t151065 = K_66928; needObject(t151065); Value L2_66933 = get(t151065, NM(154), SITE(100365)); Value w_66934 = ({ const Value t151066[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_66932, undefined, t151066, uint32_t(1)); }); Value p_66935 = ({ const Value t151067[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_66932, undefined, t151067, uint32_t(1)); }); Value s2_66936 = ({ const Value t151068 = K_66928; ({ const Value t151069[] = {G.BLACK10_2039, Value(0.34)}; invoke(t151068, NM(198), SITE(100366), t151069, uint32_t(2)); }); });
(void)({ const Value t151070 = P14_66931; ({ const Value t151071[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_66934}; invoke(t151070, NM(212), SITE(100367), t151071, uint32_t(5)); }); });
(void)({ const Value t151072 = P14_66931; ({ const Value t151073[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_66935}; invoke(t151072, NM(212), SITE(100368), t151073, uint32_t(5)); }); });
{ double e_66938 = 0.0;
for (; (e_66938 < 20.0); (e_66938 = (e_66938 + 1.0))) {
{
double x_66939 = ((-30.8) + (e_66938 * 3.14));
if ((std::fabs((x_66939 + 1.0)) > 5.0)) {
{
(void)({ const Value t151075 = P14_66931; ({ const Value t151076[] = {Value(x_66939), Value(0.1), Value(2.2), Value(3.0), ({ const Value t151077 = K_66928; ({ const Value t151078[] = {({ const Value t151079 = K_66928; ({ const Value t151080[] = {({ const Value t151081 = L2_66933; ({ const Value t151082[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t151081, NM(237), SITE(100369), t151082, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L2_66933, NM(189), SITE(100370)))))}; invoke(t151079, NM(199), SITE(100371), t151080, uint32_t(3)); }); })}; invoke(t151077, NM(198), SITE(100372), t151078, uint32_t(1)); }); })}; invoke(t151075, NM(212), SITE(100373), t151076, uint32_t(5)); }); });
(void)({ const Value t151083 = P14_66931; ({ const Value t151084[] = {({ const Value t151085 = global(NM(136), SITE(100374)); ({ const Value t151086[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w10930, "", 2, {Value(x_66939)}, 2))}; invoke(t151085, NM(80), SITE(100375), t151086, uint32_t(2)); }); }), s2_66936, Value(1.0)}; invoke(t151083, NM(213), SITE(100376), t151084, uint32_t(3)); }); });
}
}
}
} }
Value y_66937 = Value(7.0);
for (Walk t151087(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t151087.next();) { const Value t151088 = listOf(t151087.now()); Value a2_66942 = element(t151088, 0.0); Value h4_66943 = element(t151088, 1.0);
{
(void)({ const Value t151089 = P14_66931; ({ const Value t151090[] = {Value((-num(a2_66942))), y_66937, Value((2.0 * num(a2_66942))), h4_66943, w_66934}; invoke(t151089, NM(212), SITE(100377), t151090, uint32_t(5)); }); });
(void)({ const Value t151091 = P14_66931; ({ const Value t151092[] = {Value(((-num(a2_66942)) - 0.3)), Value((num(add(y_66937, h4_66943)) - 0.45)), Value(((2.0 * num(a2_66942)) + 0.6)), Value(0.5), p_66935}; invoke(t151091, NM(212), SITE(100378), t151092, uint32_t(5)); }); });
{ double e_66944 = 0.0;
for (; ({ double t151094 = e_66944; (t151094 < (num(a2_66942) * 0.9)); }); (e_66944 = (e_66944 + 1.0))) {
{
double x_66945 = ({ double t151097 = ((-num(a2_66942)) + 1.0); (t151097 + ({ double t151096 = ({ double t151095 = e_66944; (t151095 * ((2.0 * num(a2_66942)) - 2.0)); }); (t151096 / (num(a2_66942) * 0.9)); })); });
(void)({ const Value t151098 = P14_66931; ({ const Value t151099[] = {Value((x_66945 - 0.32)), add(y_66937, Value(0.5)), Value(0.64), Value((num(h4_66943) - 1.2)), ({ const Value t151100 = K_66928; ({ const Value t151101[] = {({ const Value t151102 = K_66928; ({ const Value t151103[] = {({ const Value t151104 = L2_66933; ({ const Value t151105[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t151104, NM(237), SITE(100379), t151105, uint32_t(1)); }); }), G.WARM10_2037, Value((0.65 * num(get(L2_66933, NM(189), SITE(100380)))))}; invoke(t151102, NM(199), SITE(100381), t151103, uint32_t(3)); }); })}; invoke(t151100, NM(198), SITE(100382), t151101, uint32_t(1)); }); }), Value(false)}; invoke(t151098, NM(212), SITE(100383), t151099, uint32_t(6)); }); });
}
} }
(void)(y_66937 = add(y_66937, h4_66943));
}
}
(void)({ const Value t151106 = P14_66931; ({ const Value t151107[] = {listed({listed({Value((-3.0)), y_66937}), listed({Value((-2.8)), add(y_66937, Value(2.4)), Value(0.0), add(y_66937, Value(3.0))}), listed({Value(2.8), add(y_66937, Value(2.4)), Value(3.0), y_66937})}), w_66934}; invoke(t151106, NM(461), SITE(100384), t151107, uint32_t(2)); }); });
(void)({ const Value t151108 = P14_66931; ({ const Value t151109[] = {listed({listed({listed({Value(0.0), add(y_66937, Value(2.8))}), listed({Value(0.0), add(y_66937, Value(5.6))})})}), p_66935, Value(1.6)}; invoke(t151108, NM(213), SITE(100385), t151109, uint32_t(3)); }); });
(void)({ const Value t151110 = P14_66931; ({ const Value t151111[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_66935}; invoke(t151110, NM(461), SITE(100386), t151111, uint32_t(2)); }); });
(void)({ const Value t151112 = P14_66931; ({ const Value t151113[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t151114 = K_66928; ({ const Value t151115[] = {({ const Value t151116 = K_66928; ({ const Value t151117[] = {({ const Value t151118 = L2_66933; ({ const Value t151119[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t151118, NM(237), SITE(100387), t151119, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L2_66933, NM(189), SITE(100388)))))}; invoke(t151116, NM(199), SITE(100389), t151117, uint32_t(3)); }); })}; invoke(t151114, NM(198), SITE(100390), t151115, uint32_t(1)); }); })}; invoke(t151112, NM(461), SITE(100391), t151113, uint32_t(2)); }); });
(void)({ const Value t151120 = P14_66931; ({ const Value t151121[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t151122[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_66932, undefined, t151122, uint32_t(1)); })}; invoke(t151120, NM(212), SITE(100392), t151121, uint32_t(5)); }); });
(void)({ const Value t151123 = P14_66931; ({ const Value t151124[] = {TX(7656), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t151125 = K_66928; ({ const Value t151126[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t151125, NM(198), SITE(100393), t151126, uint32_t(1)); }); })}; invoke(t151123, NM(60), SITE(100394), t151124, uint32_t(5)); }); });
(void)({ const Value t151127 = P14_66931; ({ const Value t151128[] = {TX(7657), Value(2.4), Value(7.62), Value(0.8), ({ const Value t151129 = K_66928; ({ const Value t151130[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t151129, NM(198), SITE(100395), t151130, uint32_t(1)); }); })}; invoke(t151127, NM(60), SITE(100396), t151128, uint32_t(5)); }); });
if (less(get(L2_66933, NM(189), SITE(100397)), Value(0.02), 1)) {
{
(void)({ const Value t151131[] = {K_66928, ({ const Value t151132 = P14_66931; ({ const Value t151133[] = {Value(0.0)}; invoke(t151132, NM(90), SITE(100398), t151133, uint32_t(1)); }); }), ({ const Value t151134 = P14_66931; ({ const Value t151135[] = {Value(3.0)}; invoke(t151134, NM(207), SITE(100399), t151135, uint32_t(1)); }); }), Value((16.0 * num(get(T4_66930, NM(200), SITE(100400))))), G.WARM10_2037, Value((0.22 * num(get(L2_66933, NM(189), SITE(100401)))))}; call(G.glow2_2079, undefined, t151131, uint32_t(6)); });
(void)({ const Value t151136[] = {K_66928, P14_66931, ({ const Value t151137 = global(NM(136), SITE(100402)); ({ const Value t151138[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10931, "", 2, {}, 2))}; invoke(t151137, NM(80), SITE(100403), t151138, uint32_t(2)); }); }), G.WARM10_2037, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t151136, uint32_t(6)); });
}
}
{ double e_66948 = 0.0;
for (; (e_66948 < 9.0); (e_66948 = (e_66948 + 1.0))) {
{
double a2_66949 = ((-29.0) + (e_66948 * 6.4));
if ((std::fabs(a2_66949) < 6.0)) {
continue;
}
(void)({ const Value t151140 = P14_66931; ({ const Value t151141[] = {listed({listed({Value((a2_66949 - 2.4)), Value(2.3)}), listed({Value((a2_66949 - 1.8)), Value(3.0)}), listed({Value((a2_66949 + 1.8)), Value(3.0)}), listed({Value((a2_66949 + 2.4)), Value(2.3)})}), ({ const Value t151142[] = {({ Value t151144 = G.CLOTHS_2041; element(t151144, Jmod(num(({ double t151143 = (e_66948 * 3.0); add(Value(t151143), get(i_66929, NM(86), SITE(100404))); })), 10.0)); })}; call(mat5_66932, undefined, t151142, uint32_t(1)); })}; invoke(t151140, NM(211), SITE(100405), t151141, uint32_t(2)); }); });
(void)({ const Value t151145 = P14_66931; ({ const Value t151146[] = {Value((a2_66949 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t151147[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_66932, undefined, t151147, uint32_t(1)); })}; invoke(t151145, NM(212), SITE(100406), t151146, uint32_t(5)); }); });
{ double k_66950 = 0.0;
for (; (k_66950 < 4.0); (k_66950 = (k_66950 + 1.0))) {
(void)({ const Value t151149 = P14_66931; ({ const Value t151150[] = {Value(((a2_66949 - 1.5) + (k_66950 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t151151[] = {({ Value t151153 = G.FRUITS_2251; element(t151153, Jmod(({ double t151152 = k_66950; (t151152 + (e_66948 * 2.0)); }), 7.0)); })}; call(mat5_66932, undefined, t151151, uint32_t(1)); }), Value(false)}; invoke(t151149, NM(212), SITE(100407), t151150, uint32_t(6)); }); });
} }
if (less(({ const Value t151154[] = {get(i_66929, NM(86), SITE(100408)), Value(e_66948)}; call(G.hash_29, undefined, t151154, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t151155 = K_66928; ({ const Value t151156[] = {add(add(get(i_66929, NM(64), SITE(100409)), Value(a2_66949)), Value(0.4)), Value((num(get(i_66929, NM(88), SITE(100410))) - 0.6)), ({ Obj* t151157 = object(3); copyInto(t151157, ({ const Value t151158 = K_66928; ({ const Value t151159[] = {Value(double(i32(num(({ Value t151160 = get(i_66929, NM(86), SITE(100411)); add(t151160, Value(e_66948)); }))) & i32(4095.0)))}; invoke(t151158, NM(330), SITE(100412), t151159, uint32_t(1)); }); })); t151157->put(NM(96), Value((truthy(double(i32(e_66948) & i32(1.0))) ? 1.0 : (-1.0)))); t151157->put(NM(95), TX(51)); Value{t151157}; })}; invoke(t151155, NM(107), SITE(100413), t151156, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// delta 77070
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value X_67079 = c[0]; Value z_67080 = c[1]; Value base9_67081 = c[2]; Value k_67082 = c[3]; Value sd_67083 = c[4]; Value w_67084 = c[5]; 
Value q2_67085 = ({ const Value t151393[] = {sd_67083, add(Value(1440.0), k_67082), Value((num(X_67079) / ((num(z_67080) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t151393, uint32_t(3)); }); double up6_67086 = Jmax(0.0, (num(base9_67081) - 9.5)); double W8_67087 = (G.WATER2_2284 + up6_67086);
if (((up6_67086 > 1.0) && less(z_67080, Value(60.0), 1))) {
return Value(({ double t151394 = (num(base9_67081) - 2.0); (t151394 + (0.4 * num(q2_67085))); }));
}
if (less(z_67080, Value(60.0), 0)) {
return Value(({ double t151395 = Jmax((W8_67087 + 1.9), (num(base9_67081) - 1.6)); (t151395 + (0.3 * num(q2_67085))); }));
}
if (less(z_67080, Value(80.0), 0)) {
return Value(((W8_67087 + 1.7) + (0.4 * num(q2_67085))));
}
if (less(z_67080, Value(120.0), 0)) {
return Value((W8_67087 + (less(({ const Value t151396[] = {sd_67083, Value(1450.0), Value((num(X_67079) / 500.0))}; call(G.noise_30, undefined, t151396, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_67085))) : (-3.0))));
}
if (less(z_67080, Value(200.0), 0)) {
return Value((W8_67087 - 4.0));
}
if (less(z_67080, Value(300.0), 0)) {
return Value((less(({ const Value t151397[] = {w_67084, X_67079}; call(G.far2_358, undefined, t151397, uint32_t(2)); }), Value(262.0), 0) ? ((W8_67087 + 1.4) + (0.6 * num(q2_67085))) : (W8_67087 - 4.0)));
}
return Value(({ double t151399 = ((W8_67087 + 2.0) + (num(q2_67085) * 0.8)); (t151399 + ({ double t151398 = (Jmax(0.0, (num(z_67080) - 6000.0)) * 0.0014); (t151398 * num(add(Value(1.0), q2_67085))); })); }));
}
// w 78565
Value f11043(double y_67393, double H6_67388) { Globals& G = *now_; 
return ({ const Value t152055[] = {Value(3.4), Value(2.1), Value((y_67393 / H6_67388))}; call(G.mix_26, undefined, t152055, uint32_t(3)); });
}
// seaplane 78893
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value K_67639 = c[0]; Value i_67640 = c[1]; Value T4_67641 = c[2]; 
const Value t152780 = K_67639; needObject(t152780); Value c2_67642 = get(t152780, NM(110), SITE(101305)); Value time_67643 = get(t152780, NM(105), SITE(101306)); double t_67644 = (Jmod(num(add(time_67643, Value(Jmod(num(get(i_67640, NM(86), SITE(101307))), 124.0)))), 124.0) - 34.0); double a2_67645 = ({ double t152785 = ({ double t152783 = (1.0 - num(({ const Value t152781[] = {get(get(K_67639, NM(154), SITE(101308)), NM(189), SITE(101309)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t152781, uint32_t(3)); }))); (t152783 * num(({ const Value t152782[] = {Value(t_67644), Value((-34.0)), Value((-30.0))}; call(G.ease_28, undefined, t152782, uint32_t(3)); }))); }); (t152785 * (1.0 - num(({ const Value t152784[] = {Value(t_67644), Value(80.0), Value(84.0)}; call(G.ease_28, undefined, t152784, uint32_t(3)); })))); });
if ((a2_67645 < 0.02)) {
return undefined;
}
double X_67646 = ((t_67644 < 24.0) ? ((-620.0) + (26.0 * t_67644)) : ((4.0 + ((1.0 - std::exp(((-(t_67644 - 24.0)) / 7.0))) * 90.0)) + ((t_67644 > 48.0) ? (Jpow((t_67644 - 48.0), 2.0) * 1.5) : 0.0))); double h4_67647 = ((t_67644 < 20.0) ? (Jpow((20.0 - t_67644), 1.35) * 0.55) : ((t_67644 > 56.0) ? (Jpow((t_67644 - 56.0), 1.6) * 0.9) : 0.0)); Value z_67648 = get(i_67640, NM(88), SITE(101310)); double m3_67649 = ({ Value t152786 = get(K_67639, NM(166), SITE(101311)); (num(t152786) / num(add(z_67648, get(K_67639, NM(257), SITE(101312))))); }); Value P14_67650 = ({ const Value t152787[] = {K_67639, ({ const Value t152788 = K_67639; ({ const Value t152789[] = {add(get(i_67640, NM(64), SITE(101313)), Value(X_67646)), z_67648}; invoke(t152788, NM(268), SITE(101314), t152789, uint32_t(2)); }); }), ({ const Value t152790 = K_67639; ({ const Value t152791[] = {Value(h4_67647), z_67648}; invoke(t152790, NM(269), SITE(101315), t152791, uint32_t(2)); }); }), Value((m3_67649 * 1.3)), get(T4_67641, NM(204), SITE(101316))}; call(G.pen5_2078, undefined, t152787, uint32_t(5)); });
(void)({ const Value t152792 = c2_67642; invoke(t152792, NM(54), SITE(101317), nullptr, uint32_t(0)); });
(void)({ const double t152793 = a2_67645; set(c2_67642, NM(163), Value(t152793), SITE(101318)); t152793; });
(void)({ const double t152794 = 0.9; set(c2_67642, NM(144), Value(t152794), SITE(101319)); t152794; });
if (((h4_67647 < 0.3) && ((t_67644 < 34.0) || (t_67644 > 50.0)))) {
(void)({ const Value t152795 = P14_67650; ({ const Value t152796[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t152797 = K_67639; ({ const Value t152798[] = {G.WHITE15_2304, Value(0.6)}; invoke(t152797, NM(198), SITE(101320), t152798, uint32_t(2)); }); }), Value(false)}; invoke(t152795, NM(211), SITE(101321), t152796, uint32_t(3)); }); });
}
(void)({ const Value t152799 = P14_67650; ({ const Value t152800[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t152801 = T4_67641; ({ const Value t152802[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t152801, NM(206), SITE(101322), t152802, uint32_t(1)); }); })}; invoke(t152799, NM(461), SITE(101323), t152800, uint32_t(2)); }); });
(void)({ const Value t152803 = P14_67650; ({ const Value t152804[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t152805 = K_67639; ({ const Value t152806[] = {get(K_67639, NM(204), SITE(101324)), Value(0.8)}; invoke(t152805, NM(198), SITE(101325), t152806, uint32_t(2)); }); })}; invoke(t152803, NM(213), SITE(101326), t152804, uint32_t(2)); }); });
(void)({ const Value t152807 = P14_67650; ({ const Value t152808[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t152809 = T4_67641; ({ const Value t152810[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t152809, NM(206), SITE(101327), t152810, uint32_t(1)); }); })}; invoke(t152807, NM(461), SITE(101328), t152808, uint32_t(2)); }); });
(void)({ const Value t152811 = P14_67650; ({ const Value t152812[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t152813 = T4_67641; ({ const Value t152814[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t152813, NM(206), SITE(101329), t152814, uint32_t(1)); }); })}; invoke(t152811, NM(211), SITE(101330), t152812, uint32_t(2)); }); });
(void)({ const Value t152815 = P14_67650; ({ const Value t152816[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t152817 = K_67639; ({ const Value t152818[] = {({ const Value t152819 = K_67639; ({ const Value t152820[] = {({ const Value t152821 = get(K_67639, NM(154), SITE(101331)); ({ const Value t152822[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t152821, NM(237), SITE(101332), t152822, uint32_t(1)); }); }), get(get(K_67639, NM(154), SITE(101333)), NM(63), SITE(101334)), Value(0.2)}; invoke(t152819, NM(199), SITE(101335), t152820, uint32_t(3)); }); })}; invoke(t152817, NM(198), SITE(101336), t152818, uint32_t(1)); }); }), Value(false)}; invoke(t152815, NM(211), SITE(101337), t152816, uint32_t(3)); }); });
(void)({ const Value t152823 = P14_67650; ({ const Value t152824[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t152825 = K_67639; ({ const Value t152826[] = {get(K_67639, NM(204), SITE(101338)), Value(0.5)}; invoke(t152825, NM(198), SITE(101339), t152826, uint32_t(2)); }); }), Value(1.0)}; invoke(t152823, NM(213), SITE(101340), t152824, uint32_t(3)); }); });
(void)({ const Value t152827 = c2_67642; invoke(t152827, NM(61), SITE(101341), nullptr, uint32_t(0)); });
return undefined;
}
// lounger 79336
Value w11102(const Call& c) { (void)c;     Value P14_67903 = c[0]; Value a2_67904 = c[1]; Value col_67905 = c[2]; Value up6_67906 = c[3]; 
(void)({ const Value t153810 = P14_67903; ({ const Value t153811[] = {listed({listed({listed({Value((num(a2_67904) - 0.9)), Value(0.28)}), listed({add(a2_67904, Value(0.3)), Value(0.3)}), listed({add(a2_67904, Value(0.9)), Value((truthy(up6_67906) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_67904) - 0.7)), Value(0.0)}), listed({Value((num(a2_67904) - 0.7)), Value(0.28)})}), listed({listed({add(a2_67904, Value(0.3)), Value(0.0)}), listed({add(a2_67904, Value(0.3)), Value(0.3)})})}), col_67905, Value(Jmax(1.1, (0.1 * num(get(P14_67903, NM(200), SITE(101912))))))}; invoke(t153810, NM(213), SITE(101913), t153811, uint32_t(3)); }); });
return undefined;
}
// rows_ 80956
Value w11217(const Call& c) { (void)c;     Value P14_68609 = c[0]; Value a2_68610 = c[1]; Value b_68611 = c[2]; Value n3_68612 = c[3]; Value y02_68613 = c[4]; Value y12_68614 = c[5]; 
return ({ const Value t155631 = global(NM(136), SITE(103113)); ({ const Value t155632[] = {made(SHAPE(10), {add(n3_68612, Value(1.0))}), Value(function(w11218, "", 2, {a2_68610, b_68611, n3_68612, y02_68613, y12_68614}, 2))}; invoke(t155631, NM(80), SITE(103114), t155632, uint32_t(2)); }); });
}
// function 81226
Value w11244(const Call& c) { (void)c;     Value __68805 = c[0]; Value e_68806 = c[1]; 
return listed({listed({Value((19.0 - (num(e_68806) * 0.09))), Value((0.5 + (num(e_68806) * 0.5)))}), listed({Value((19.7 - (num(e_68806) * 0.09))), Value((0.5 + (num(e_68806) * 0.5)))})});
}
// edge5 81525
Value f11268(double k_69012, double e_69013, Value sd_68997, Value i_68987, double zn_68996, double zf_68995) { Globals& G = *now_; 
double g2_69014 = ((e_69013 / 48.0) * G.TAU42_2370); double q2_69015 = (k_69012 * (1.0 + (0.12 * num(({ const Value t157028[] = {sd_68997, Value((1780.0 + double(i32(num(get(i_68987, NM(86), SITE(103863)))) & i32(63.0)))), Value((((std::cos(g2_69014) * 1.6) + 5.0) + std::sin(g2_69014)))}; call(G.noise_30, undefined, t157028, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_69014) * 46.0) * q2_69015)), ({ const Value t157029[] = {Value(zn_68996), Value(zf_68995), ({ const Value t157030[] = {Value((0.5 + ((0.5 * std::sin(g2_69014)) * q2_69015))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t157030, uint32_t(3)); })}; call(G.mix_26, undefined, t157029, uint32_t(3)); })});
}
// function 81971
Value w11311(const Call& c) { (void)c;     Value __69321 = c[0]; Value e_69322 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_69322) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_69322) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_69322) * 0.5))), Value((-3.0))})});
}
// function 82296
Value w11351(const Call& c) { (void)c;     Value __69577 = c[0]; Value e_69578 = c[1]; 
return listed({Value(((-2.2) + (num(e_69578) * 0.2))), Value((truthy(double(i32(num(e_69578)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 82532
Value w11372(const Call& c) { (void)c;   const Value X_69696 = c.fn->held_()[0]; const Value e_69697 = c.fn->held_()[1];  Value q2_69698 = c[0]; 
return Value(((equal(get(q2_69698, NM(9), SITE(104975)), TX(40)) && less(X_69696, add(get(q2_69698, NM(64), SITE(104976)), e_69697), 1)) && less(X_69696, Value((num(get(q2_69698, NM(65), SITE(104977))) - num(e_69697))), 0)));
}
// key 82807
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69810 = c[0]; Value k_69811 = c[1]; Value X_69812 = c[2]; Value z_69813 = c[3]; Value share6_69814 = c[4]; 
return Value((num(({ Value t159397 = ({ const Value t159395[] = {sd_69810, add(k_69811, Value(200.0)), Value((num(X_69812) / ((num(z_69813) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t159395, uint32_t(3)); }); add(t159397, Value((0.35 * num(({ const Value t159396[] = {sd_69810, add(k_69811, Value(240.0)), Value((num(X_69812) / ((num(z_69813) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t159396, uint32_t(3)); }))))); })) - num(share6_69814)));
}
// roofing 84348
Value w11527(const Call& c) { (void)c;     Value B12_70174 = c[0]; Value w_70175 = c[1]; Value y_70176 = c[2]; Value sd_70177 = c[3]; 

(void)({ const Value t159910 = B12_70174; ({ const Value t159911[] = {Value(((-num(w_70175)) * 0.3)), y_70176, Value((num(w_70175) * 0.22)), Value((2.4 + (2.0 * num(f11528(1.0, sd_70177))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t159910, NM(212), SITE(105552), t159911, uint32_t(5)); }); });
(void)({ const Value t159912 = B12_70174; ({ const Value t159913[] = {Value((num(w_70175) * 0.06)), y_70176, Value((num(w_70175) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t159912, NM(212), SITE(105553), t159913, uint32_t(5)); }); });
(void)({ const Value t159914 = B12_70174; ({ const Value t159915[] = {listed({listed({Value(({ double t159916 = (num(w_70175) * 0.2); (t159916 * (num(f11528(2.0, sd_70177)) - 0.5)); })), y_70176}), listed({Value(({ double t159917 = (num(w_70175) * 0.2); (t159917 * (num(f11528(2.0, sd_70177)) - 0.5)); })), ({ Value t159918 = add(y_70176, Value(7.0)); add(t159918, Value((9.0 * num(f11528(3.0, sd_70177))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t159914, NM(204), SITE(105554), t159915, uint32_t(3)); }); });
if (less(f11528(4.0, sd_70177), Value(0.5), 0)) {
{
(void)({ const Value t159919 = B12_70174; ({ const Value t159920[] = {Value(((-num(w_70175)) * 0.46)), y_70176, Value((num(w_70175) * 0.92)), Value(2.4), sd_70177}; invoke(t159919, NM(25), SITE(105555), t159920, uint32_t(5)); }); });
}
}
return undefined;
}
// stack 84435
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70246 = c[0]; Value w_70247 = c[1]; Value h4_70248 = c[2]; Value sd_70249 = c[3]; 
double n3_70250 = Jmax(2.0, Jround((num(h4_70248) / 10.0))); double hh_70251 = (num(h4_70248) / n3_70250);
{ Box* i_70252 = box(Value(0.0));
for (bool t160045 = false;; t160045 = true) { if (t160045) { i_70252 = box(i_70252->v); (i_70252->v = Value((num(i_70252->v) + 1.0)));
 } if (!less(i_70252->v, Value(n3_70250), 0)) break;
{
double W8_70254 = (num(w_70247) * (0.66 + (0.3 * num(f11543(1.0, sd_70249, i_70252))))); double x_70255 = ({ double t160046 = (num(w_70247) - W8_70254); (t160046 * (num(f11543(2.0, sd_70249, i_70252)) - 0.5)); }); Value q2_70256 = ({ Value t160047 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2526, 4.0)}); element(t160047, double(i32((num(f11543(3.0, sd_70249, i_70252)) * 5.0)) | i32(0.0))); });
(void)({ const Value t160048 = B12_70246; ({ const Value t160049[] = {Value((x_70255 - (W8_70254 / 2.0))), Value((num(i_70252->v) * hh_70251)), Value(W8_70254), Value((hh_70251 - 0.7)), q2_70256}; invoke(t160048, NM(212), SITE(105605), t160049, uint32_t(5)); }); });
(void)({ const Value t160050 = B12_70246; ({ const Value t160051[] = {Value(((x_70255 - (W8_70254 / 2.0)) + 0.7)), Value(((x_70255 + (W8_70254 / 2.0)) - 0.7)), Value(((num(i_70252->v) * hh_70251) + 0.8)), Value(((num(add(i_70252->v, Value(1.0))) * hh_70251) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_70249, i_70252->v), Value(0.66)}; invoke(t160050, NM(1585), SITE(105606), t160051, uint32_t(10)); }); });
if (less(f11543(4.0, sd_70249, i_70252), Value(0.7), 0)) {
(void)({ const Value t160052 = B12_70246; ({ const Value t160053[] = {Value((x_70255 - (W8_70254 / 2.0))), Value(((num(add(i_70252->v, Value(1.0))) * hh_70251) - 0.8)), Value((W8_70254 * (0.4 + (0.6 * num(f11543(5.0, sd_70249, i_70252)))))), Value(1.5), add(sd_70249, i_70252->v)}; invoke(t160052, NM(25), SITE(105607), t160053, uint32_t(5)); }); });
}
if (less(f11543(6.0, sd_70249, i_70252), Value(0.3), 0)) {
(void)({ const Value t160054 = B12_70246; ({ const Value t160055[] = {Value((x_70255 + (W8_70254 * 0.2))), Value(((num(i_70252->v) * hh_70251) + 1.0)), Value((W8_70254 * 0.2)), Value((hh_70251 - 3.0)), ({ const Value t160056 = B12_70246; ({ const Value t160057[] = {G.ROSE_2521, Value(0.5), Value(0.3)}; invoke(t160056, NM(81), SITE(105608), t160057, uint32_t(3)); }); }), Value(0.0)}; invoke(t160054, NM(212), SITE(105609), t160055, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t160058[] = {B12_70246, Value((num(w_70247) * 0.5)), h4_70248, sd_70249}; call(G.roofing_2535, undefined, t160058, uint32_t(4)); });
return undefined;
}
// function 85002
Value w11609(const Call& c) { (void)c;     Value v_70629 = c[0]; 
return Value((num(v_70629) * 0.7));
}
// hold4 88556
double f11806(double a2_71379, double b_71380, double f3_71381, Value time_71368, Value i_71364) { Globals& G = *now_; 
double u_71382 = Jmod(num(add(time_71368, Value(Jmod(num(get(i_71364, NM(86), SITE(107098))), 60.0)))), f3_71381);
return ({ Value t162711 = ({ const Value t162709[] = {Value(u_71382), Value(0.0), Value(a2_71379)}; call(G.ease_28, undefined, t162709, uint32_t(3)); }); (num(t162711) * (1.0 - num(({ const Value t162710[] = {Value(u_71382), Value(b_71380), Value((b_71380 + a2_71379))}; call(G.ease_28, undefined, t162710, uint32_t(3)); })))); });
}
// relay 89816
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_71865 = c[0]; Value i_71866 = c[1]; Value T4_71867 = c[2]; 
Value P14_71868 = ({ const Value t164057[] = {K_71865, i_71866, T4_71867}; call(G.begin2_2736, undefined, t164057, uint32_t(3)); }); Value mat5_71869 = ({ const Value t164058[] = {K_71865, T4_71867}; call(G.matOf_2753, undefined, t164058, uint32_t(2)); });
(void)({ const Value t164059 = P14_71868; ({ const Value t164060[] = {f3262(P14_71868, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t164059, NM(213), SITE(107878), t164060, uint32_t(3)); }); });
for (Walk t164061(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t164061.next();) { const Value t164062 = listOf(t164061.now()); Value y_71870 = element(t164062, 0.0); Value a2_71871 = element(t164062, 1.0); Value R3_71872 = element(t164062, 2.0);
(void)({ double t164064 = (less(a2_71871, Value(1.0), 0) ? 2.0 : (-2.0)); f3260(K_71865, P14_71868, t164064, y_71870, R3_71872, a2_71871, ({ const Value t164063[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71869, undefined, t164063, uint32_t(1)); }), undefined); });
}
(void)({ const Value t164065[] = {K_71865, P14_71868, Value(0.0), Value(53.0)}; call(G.blinker_2754, undefined, t164065, uint32_t(4)); });
(void)({ const Value t164066 = P14_71868; ({ const Value t164067[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t164068[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_71869, undefined, t164068, uint32_t(1)); })}; invoke(t164066, NM(212), SITE(107879), t164067, uint32_t(5)); }); });
(void)({ const Value t164069 = P14_71868; ({ const Value t164070[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t164071[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_71869, undefined, t164071, uint32_t(1)); })}; invoke(t164069, NM(212), SITE(107880), t164070, uint32_t(5)); }); });
return undefined;
}
// N33 90230
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72092 = c[0]; Value k_72093 = c[1]; Value X_72094 = c[2]; Value a2_72095 = c[3]; Value b_72096 = c[4]; Value c2_72097 = c[5]; 
return Value(({ double t164620 = ({ double t164618 = (num(({ const Value t164616[] = {sd_72092, k_72093, Value((num(X_72094) / num(a2_72095)))}; call(G.noise_30, undefined, t164616, uint32_t(3)); })) * 0.6); (t164618 + (num(({ const Value t164617[] = {sd_72092, add(k_72093, Value(40.0)), Value((num(X_72094) / num(b_72096)))}; call(G.noise_30, undefined, t164617, uint32_t(3)); })) * 0.27)); }); (t164620 + (num(({ const Value t164619[] = {sd_72092, add(k_72093, Value(80.0)), Value((num(X_72094) / num(c2_72097)))}; call(G.noise_30, undefined, t164619, uint32_t(3)); })) * 0.13)); }));
}
// snow 90290
Value w11936(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 90727
Value w11991(const Call& c) { Globals& G = *now_; (void)c;   const Value o_72389 = c.fn->held_()[0];  Value K2_72390 = c[0]; Value P15_72391 = c[1]; 
return ({ Arr* t165126 = array(3); t165126->push(K2_72390); t165126->push(P15_72391); spread(t165126, o_72389); const Value t165126r = call(G.curtain_2816, undefined, t165126->a, uint32_t(t165126->n)); keep(t165126); t165126r; });
}
// function 90946
Value w12023(const Call& c) { (void)c;   const Value k_72579 = c.fn->held_()[0]; const Value RG_72570 = c.fn->held_()[1];  Value e_72580 = c[0]; 
return ({ const bool t165464 = equal(element(e_72580, 0.0), k_72579); !t165464 ? Value(t165464) : ({ Value t165462; t165462 = ({ const Value t165463 = element(RG_72570, k_72579); if (t165463.none()) goto L165461; get(t165463, NM(2890), SITE(108601)); }); L165461: t165462; }); });
}
// function 92925
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72982 = c.fn->held_()[0]; const double w_72984 = num(c.fn->held_()[1]); const Value K_72978 = c.fn->held_()[2];  Value q2_72987 = c[0]; Value e_72988 = c[1]; 
return ({ const Value t166049 = P14_72982; ({ const Value t166050[] = {Value(((w_72984 / 2.0) + 3.1)), Value((7.0 - (num(e_72988) * 0.54))), Value(2.6), Value(0.55), ({ const Value t166051[] = {K_72978, q2_72987, Value((0.3 + (0.7 * num(({ const Value t166052[] = {K_72978}; call(G.eve3_2801, undefined, t166052, uint32_t(1)); })))))}; call(G.lit4_2803, undefined, t166051, uint32_t(3)); }), Value(false)}; invoke(t166049, NM(212), SITE(108871), t166050, uint32_t(6)); }); });
}
// dam 93768
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_73182 = c[0]; Value i_73183 = c[1]; Value T4_73184 = c[2]; 
(void)({ const double t166615 = 0.9; set(get(K_73182, NM(110), SITE(109179)), NM(144), Value(t166615), SITE(109180)); t166615; });
Value P14_73185 = ({ const Value t166616[] = {K_73182, get(T4_73184, NM(90), SITE(109181)), add(get(T4_73184, NM(33), SITE(109182)), Value(1.0)), Value((num(get(T4_73184, NM(200), SITE(109183))) * 0.42)), get(T4_73184, NM(204), SITE(109184))}; call(G.pen6_2792, undefined, t166616, uint32_t(5)); }); Value q2_73186 = get(T4_73184, NM(206), SITE(109185));
(void)({ const Value t166617 = P14_73185; ({ const Value t166618[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t166619[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_73186, undefined, t166619, uint32_t(1)); })}; invoke(t166617, NM(211), SITE(109186), t166618, uint32_t(2)); }); });
(void)({ const Value t166620 = P14_73185; ({ const Value t166621[] = {({ const Value t166622 = global(NM(136), SITE(109187)); ({ const Value t166623[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12126, "", 2, {}, 2))}; invoke(t166622, NM(80), SITE(109188), t166623, uint32_t(2)); }); }), ({ const Value t166624[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_73186, undefined, t166624, uint32_t(1)); }), Value(0.8)}; invoke(t166620, NM(213), SITE(109189), t166621, uint32_t(3)); }); });
(void)({ const Value t166625 = P14_73185; ({ const Value t166626[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t166627[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_73186, undefined, t166627, uint32_t(1)); })}; invoke(t166625, NM(212), SITE(109190), t166626, uint32_t(5)); }); });
for (Walk t166628(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t166628.next();) { Value a2_73189 = t166628.now();
{
(void)({ const Value t166629 = P14_73185; ({ const Value t166630[] = {Value((num(a2_73189) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t166631[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_73186, undefined, t166631, uint32_t(1)); })}; invoke(t166629, NM(212), SITE(109191), t166630, uint32_t(5)); }); });
(void)({ const Value t166632 = P14_73185; ({ const Value t166633[] = {listed({listed({Value((num(a2_73189) - 5.0)), Value(60.0)}), listed({add(a2_73189, Value(5.0)), Value(60.0)}), listed({add(a2_73189, Value(7.0)), Value(0.0)}), listed({Value((num(a2_73189) - 7.0)), Value(0.0)})}), ({ const Value t166634 = K_73182; ({ const Value t166635[] = {({ const Value t166636 = K_73182; ({ const Value t166637[] = {get(i_73183, NM(88), SITE(109192)), ({ const Value t166638 = get(K_73182, NM(154), SITE(109193)); ({ const Value t166639[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t166638, NM(237), SITE(109194), t166639, uint32_t(1)); }); })}; invoke(t166636, NM(256), SITE(109195), t166637, uint32_t(2)); }); }), Value(0.8)}; invoke(t166634, NM(198), SITE(109196), t166635, uint32_t(2)); }); }), Value(false)}; invoke(t166632, NM(211), SITE(109197), t166633, uint32_t(3)); }); });
}
}
{ double e_73190 = 0.0;
for (; (e_73190 < 3.0); (e_73190 = (e_73190 + 1.0))) {
(void)({ const Value t166641 = P14_73185; ({ const Value t166642[] = {Value(((-23.0) + (e_73190 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t166643[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_73186, undefined, t166643, uint32_t(1)); })}; invoke(t166641, NM(212), SITE(109198), t166642, uint32_t(5)); }); });
} }
(void)({ const Value t166644[] = {K_73182, P14_73185, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_73183, NM(86), SITE(109199))}; call(G.steam_2850, undefined, t166644, uint32_t(8)); });
if (less(({ const Value t166645[] = {K_73182}; call(G.eve3_2801, undefined, t166645, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_73191 = 0.0;
for (; (e_73191 < 9.0); (e_73191 = (e_73191 + 1.0))) {
(void)({ const Value t166647 = T4_73184; ({ const Value t166648[] = {({ const Value t166649 = P14_73185; ({ const Value t166650[] = {Value(((-110.0) + (e_73191 * 27.0)))}; invoke(t166649, NM(90), SITE(109200), t166650, uint32_t(1)); }); }), ({ const Value t166651 = P14_73185; ({ const Value t166652[] = {Value(75.0)}; invoke(t166651, NM(207), SITE(109201), t166652, uint32_t(1)); }); }), Value(1.4)}; invoke(t166647, NM(190), SITE(109202), t166648, uint32_t(3)); }); });
} }
}
return undefined;
}
// ricework 94950
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value K_73966 = c[0]; Value q2_73967 = c[1]; Value T4_73968 = c[2]; 
const Value t168879 = listOf(({ const Value t168877[] = {({ const Value t168878[] = {K_73966}; call(G.dayOf2_2789, undefined, t168878, uint32_t(1)); })}; call(G.crop2_2795, undefined, t168877, uint32_t(1)); })); Value k_73969 = element(t168879, 0.0); double dir_73970 = (less(({ const Value t168880 = T4_73968; ({ const Value t168881[] = {Value(1.0)}; invoke(t168880, NM(108), SITE(110365), t168881, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168885 = listOf(({ const Value t168882[] = {get(K_73966, NM(105), SITE(110366)), Value(0.8), Value(44.0), Value((num(({ const Value t168883 = T4_73968; ({ const Value t168884[] = {Value(2.0)}; invoke(t168883, NM(108), SITE(110367), t168884, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_2852, undefined, t168882, uint32_t(5)); })); Value u_73971 = element(t168885, 0.0); Value a2_73972 = element(t168885, 1.0); Value X_73973 = ({ Value t168886 = get(q2_73967, NM(64), SITE(110368)); add(t168886, Value((dir_73970 * num(u_73971)))); }); Value P14_73974 = ({ const Value t168887[] = {K_73966, ({ const Value t168888 = K_73966; ({ const Value t168889[] = {X_73973, get(q2_73967, NM(88), SITE(110369))}; invoke(t168888, NM(268), SITE(110370), t168889, uint32_t(2)); }); }), add(({ const Value t168890 = K_73966; ({ const Value t168891[] = {({ const Value t168892 = get(K_73966, NM(63), SITE(110371)); ({ const Value t168893[] = {X_73973, get(q2_73967, NM(88), SITE(110372))}; invoke(t168892, NM(6), SITE(110373), t168893, uint32_t(2)); }); }), get(q2_73967, NM(88), SITE(110374))}; invoke(t168890, NM(269), SITE(110375), t168891, uint32_t(2)); }); }), Value(1.0)), get(T4_73968, NM(200), SITE(110376)), get(T4_73968, NM(205), SITE(110377)), Value(dir_73970)}; call(G.pen6_2792, undefined, t168887, uint32_t(6)); }); Value f3_73975 = ({ const Value t168894[] = {K_73966}; call(G.near6_2075, undefined, t168894, uint32_t(1)); }); Value g_73976 = get(get(K_73966, NM(110), SITE(110378)), NM(163), SITE(110379));
(void)({ const double t168895 = 0.9; set(get(K_73966, NM(110), SITE(110380)), NM(144), Value(t168895), SITE(110381)); t168895; });
if ((equal(k_73969, TX(20)) || (equal(k_73969, TX(1968)) && less(({ const Value t168896[] = {K_73966}; call(G.dayOf2_2789, undefined, t168896, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_73977 = 0.0;
for (; (j_73977 < 2.0); (j_73977 = (j_73977 + 1.0))) {
(void)({ const Value t168898 = K_73966; ({ const Value t168899[] = {({ Value t168900 = get(q2_73967, NM(64), SITE(110382)); add(t168900, Value((j_73977 * 3.0))); }), get(q2_73967, NM(88), SITE(110383)), ({ Obj* t168901 = object(7); copyInto(t168901, ({ const Value t168902 = K_73966; ({ const Value t168903[] = {({ Value t168904 = get(q2_73967, NM(92), SITE(110384)); add(t168904, Value(j_73977)); })}; invoke(t168902, NM(330), SITE(110385), t168903, uint32_t(1)); }); })); t168901->put(NM(125), Value(2.0)); t168901->put(NM(126), TX(8158)); t168901->put(NM(95), TX(615)); t168901->put(NM(105), Value(({ double t168905 = (num(get(K_73966, NM(105), SITE(110386))) * 0.3); (t168905 + j_73977); }))); t168901->put(NM(96), Value((truthy(j_73977) ? 1.0 : (-1.0)))); t168901->put(NM(113), TX(8159)); Value{t168901}; })}; invoke(t168898, NM(107), SITE(110387), t168899, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t168907 = get(K_73966, NM(110), SITE(110388)); ({ const double t168906 = (num(g_73976) * num(a2_73972)); set(t168907, NM(163), Value(t168906), SITE(110389)); t168906; }); });
if ((equal(k_73969, TX(47)) || equal(k_73969, TX(13)))) {
{
(void)({ const Value t168908 = P14_73974; ({ const Value t168909[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t168910[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_73975, undefined, t168910, uint32_t(1)); })}; invoke(t168908, NM(212), SITE(110390), t168909, uint32_t(5)); }); });
(void)({ const Value t168911 = P14_73974; ({ const Value t168912[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t168913[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_73975, undefined, t168913, uint32_t(1)); }), Value(1.4)}; invoke(t168911, NM(213), SITE(110391), t168912, uint32_t(3)); }); });
(void)({ const Value t168914 = P14_73974; ({ const Value t168915[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t168916[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_73975, undefined, t168916, uint32_t(1)); })}; invoke(t168914, NM(215), SITE(110392), t168915, uint32_t(4)); }); });
(void)({ const Value t168917 = P14_73974; ({ const Value t168918[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t168919[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_73975, undefined, t168919, uint32_t(1)); })}; invoke(t168917, NM(215), SITE(110393), t168918, uint32_t(4)); }); });
(void)({ const Value t168920 = P14_73974; ({ const Value t168921[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t168922[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_73975, undefined, t168922, uint32_t(1)); })}; invoke(t168920, NM(211), SITE(110394), t168921, uint32_t(2)); }); });
(void)({ const Value t168923 = get(K_73966, NM(110), SITE(110395)); invoke(t168923, NM(54), SITE(110396), nullptr, uint32_t(0)); });
(void)({ const Value t168924 = get(K_73966, NM(110), SITE(110397)); ({ const Value t168925[] = {Value(0.0), Value(((-0.5) * num(get(T4_73968, NM(200), SITE(110398)))))}; invoke(t168924, NM(165), SITE(110399), t168925, uint32_t(2)); }); });
(void)({ const Value t168926 = K_73966; ({ const Value t168927[] = {X_73973, get(q2_73967, NM(88), SITE(110400)), ({ Obj* t168928 = object(5); copyInto(t168928, ({ const Value t168929 = K_73966; ({ const Value t168930[] = {get(q2_73967, NM(92), SITE(110401))}; invoke(t168929, NM(330), SITE(110402), t168930, uint32_t(1)); }); })); t168928->put(NM(125), Value(2.0)); t168928->put(NM(126), TX(8158)); t168928->put(NM(95), TX(856)); t168928->put(NM(96), Value(dir_73970)); Value{t168928}; })}; invoke(t168926, NM(107), SITE(110403), t168927, uint32_t(3)); }); });
(void)({ const Value t168931 = get(K_73966, NM(110), SITE(110404)); invoke(t168931, NM(61), SITE(110405), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t168932 = P14_73974; ({ const Value t168933[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t168934[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_73975, undefined, t168934, uint32_t(1)); })}; invoke(t168932, NM(212), SITE(110406), t168933, uint32_t(5)); }); });
(void)({ const Value t168935 = P14_73974; ({ const Value t168936[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t168937[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_73975, undefined, t168937, uint32_t(1)); })}; invoke(t168935, NM(212), SITE(110407), t168936, uint32_t(5)); }); });
(void)({ const Value t168938 = P14_73974; ({ const Value t168939[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t168940[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_73975, undefined, t168940, uint32_t(1)); })}; invoke(t168938, NM(212), SITE(110408), t168939, uint32_t(5)); }); });
(void)({ const Value t168941 = P14_73974; ({ const Value t168942[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t168943[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_73975, undefined, t168943, uint32_t(1)); })}; invoke(t168941, NM(211), SITE(110409), t168942, uint32_t(2)); }); });
(void)({ const Value t168944 = P14_73974; ({ const Value t168945[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t168946[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_73975, undefined, t168946, uint32_t(1)); })}; invoke(t168944, NM(212), SITE(110410), t168945, uint32_t(5)); }); });
(void)({ const Value t168947 = P14_73974; ({ const Value t168948[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t168949[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_73975, undefined, t168949, uint32_t(1)); }), Value(2.0)}; invoke(t168947, NM(213), SITE(110411), t168948, uint32_t(3)); }); });
}
}
(void)({ const Value t168950 = g_73976; set(get(K_73966, NM(110), SITE(110412)), NM(163), t168950, SITE(110413)); t168950; });
return undefined;
}
// function 95931
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value K_74645 = c[0]; Value X_74646 = c[1]; 
double m3_74647 = ({ Value t170854 = get(K_74645, NM(166), SITE(111493)); (num(t170854) / num(add(Value(62.0), get(K_74645, NM(257), SITE(111494))))); }); Value P14_74648 = ({ const Value t170855[] = {K_74645, ({ const Value t170856 = K_74645; ({ const Value t170857[] = {X_74646, Value(62.0)}; invoke(t170856, NM(268), SITE(111495), t170857, uint32_t(2)); }); }), ({ const Value t170858 = K_74645; ({ const Value t170859[] = {({ const Value t170860 = get(K_74645, NM(101), SITE(111496)); ({ const Value t170861[] = {X_74646}; invoke(t170860, NM(344), SITE(111497), t170861, uint32_t(1)); }); }), Value(62.0)}; invoke(t170858, NM(269), SITE(111498), t170859, uint32_t(2)); }); }), Value(m3_74647)}; call(G.pen6_2792, undefined, t170855, uint32_t(4)); });
(void)({ const double t170862 = 0.9; set(get(K_74645, NM(110), SITE(111499)), NM(144), Value(t170862), SITE(111500)); t170862; });
(void)f3448(K_74645, P14_74648, 0.0, 28.0, made(SHAPE(554), {Value(1.0), TX(2298)}));
return undefined;
}
// function 97413
Value w12448(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75012 = c.fn->held_()[0]; const double n3_75014 = num(c.fn->held_()[1]); const double z_75013 = num(c.fn->held_()[2]); const Value q2_75011 = c.fn->held_()[3]; const double high4_75016 = num(c.fn->held_()[4]); const double k_75017 = num(c.fn->held_()[5]);  Value K_75020 = c[0]; 
(void)eraseName(c2_75012, NM(262));
Value land_75021 = get(K_75020, NM(63), SITE(111926)); Value keep4_75022 = get(land_75021, NM(878), SITE(111927)); Value slot_75023 = element(get(K_75020, NM(1351), SITE(111928)), n3_75014); double i0_75024 = Jround((num(get(K_75020, NM(64), SITE(111929))) / num(slot_75023))); Value id_75025 = ({ const Value t171469[] = {Value(512.0)}; construct(global(NM(1267), SITE(111930)), t171469, uint32_t(1)); }); Value v_75026 = ({ const Value t171471 = ({ const Value t171470[] = {Value(512.0)}; construct(global(NM(136), SITE(111931)), t171470, uint32_t(1)); }); ({ const Value t171472[] = {null}; invoke(t171471, NM(143), SITE(111932), t171472, uint32_t(1)); }); });
{ double i_75030 = (i0_75024 - 256.0);
for (; (i_75030 < (i0_75024 + 256.0)); (i_75030 = (i_75030 + 1.0))) {
(void)({ double t171475 = double(i32(i_75030) & i32(511.0)); ({ const double t171474 = i_75030; put(id_75025, Value(t171475), Value(t171474)); t171474; }); });
} }
Value H6_75027 = ({ const Value t171476 = land_75021; ({ const Value t171477[] = {get(K_75020, NM(64), SITE(111933)), Value(z_75013)}; invoke(t171476, NM(6), SITE(111934), t171477, uint32_t(2)); }); });
(void)({ const Value t171478 = made(SHAPE(382), {get(K_75020, NM(64), SITE(111935)), H6_75027, get(q2_75011, NM(18), SITE(111936)), Value(high4_75016), Value((num(add(get(q2_75011, NM(899), SITE(111937)), Value(0.5))) / 4.0)), get(q2_75011, NM(333), SITE(111938))}); put(v_75026, Value(double(i32(i0_75024) & i32(511.0))), t171478); t171478; });
(void)({ const Value t171481 = ({ const Value t171479 = get(K_75020, NM(598), SITE(111939)); ({ const Value t171480[] = {Value(function(w12449, "", 0, {id_75025, v_75026}, 2))}; invoke(t171479, NM(41), SITE(111940), t171480, uint32_t(1)); }); }); set(land_75021, NM(878), t171481, SITE(111941)); t171481; });
Value x_75028 = ({ const Value t171482 = K_75020; ({ const Value t171483[] = {get(K_75020, NM(64), SITE(111942)), Value(z_75013)}; invoke(t171482, NM(268), SITE(111943), t171483, uint32_t(2)); }); }); Value y_75029 = add(({ const Value t171484 = K_75020; ({ const Value t171485[] = {H6_75027, Value(z_75013)}; invoke(t171484, NM(269), SITE(111944), t171485, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t171486 = c2_75012; ({ const Value t171487[] = {Value(k_75017), Value(0.0), Value(0.0), Value(k_75017), Value(({ double t171488 = (G.TREE_3036 / 2.0); (t171488 - (num(x_75028) * k_75017)); })), Value(({ double t171489 = (G.TREE_3036 * 0.97); (t171489 - (num(y_75029) * k_75017)); }))}; invoke(t171486, NM(1020), SITE(111945), t171487, uint32_t(6)); }); });
{ Finally fin_171490([&] {
(void)({ const Value t171491 = keep4_75022; set(land_75021, NM(878), t171491, SITE(111946)); t171491; });
});
{
(void)({ const Value t171492 = K_75020; ({ const Value t171493[] = {Value(n3_75014), Value(z_75013)}; invoke(t171492, NM(871), SITE(111947), t171493, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// W8 98039
Value f12486(Value q2_75174, Value o_75152) { 
return listed({Value(Jmod(num(get(q2_75174, NM(64), SITE(112160))), 4000.0)), o_75152});
}
// dim3 98332
Value w12515(const Call& c) { (void)c;     Value c2_75419 = c[0]; Value k_75420 = c[1]; 
return listed({Value((num(element(c2_75419, 0.0)) * num(k_75420))), Value((num(element(c2_75419, 1.0)) * num(k_75420))), Value((num(element(c2_75419, 2.0)) * num(k_75420)))});
}
// mobile 99056
Value w12558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75640 = c[0]; Value d_75641 = c[1]; 
(void)({ const Value t172349 = self; ({ const Value t172350[] = {X_75640, d_75641}; invoke(t172349, NM(6), SITE(112507), t172350, uint32_t(2)); }); });
(void)({ const Value t172351 = self; ({ const Value t172352[] = {Value((num(X_75640) - 1.0)), add(X_75640, Value(1.0)), Value((num(d_75641) - 0.5)), add(d_75641, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3128, NM(1660), SITE(112508))}; invoke(t172351, NM(212), SITE(112509), t172352, uint32_t(7)); }); });
(void)({ const Value t172353 = self; ({ const Value t172354[] = {listed({X_75640}), Value((num(d_75641) - 0.53)), Value(0.32)}; invoke(t172353, NM(1414), SITE(112510), t172354, uint32_t(3)); }); });
(void)({ const Value t172355 = self; ({ const Value t172356[] = {Value((num(X_75640) - 0.06)), add(X_75640, Value(0.06)), Value((num(d_75641) - 0.06)), add(d_75641, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3128, NM(1667), SITE(112511))}; invoke(t172355, NM(212), SITE(112512), t172356, uint32_t(7)); }); });
for (Walk t172357(listed({Value(7.1), Value(7.7)})); t172357.next();) { Value y_75642 = t172357.now();
(void)({ const Value t172358 = self; ({ const Value t172359[] = {Value((num(X_75640) - 0.75)), add(X_75640, Value(0.75)), Value((num(d_75641) - 0.3)), Value((num(d_75641) - 0.08)), y_75642, add(y_75642, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172358, NM(212), SITE(112513), t172359, uint32_t(7)); }); });
}
(void)({ const Value t172360 = self; ({ const Value t172361[] = {X_75640, Value((num(d_75641) - 0.4)), Value(7.7), made(SHAPE(1848), {Value(4.0), ({ const Value t172362 = get(get(self, NM(1702), SITE(112514)), NM(1313), SITE(112515)); truthy(t172362) ? t172362 : Value(0.8); }), Value(3.4)})}; invoke(t172360, NM(225), SITE(112516), t172361, uint32_t(4)); }); });
return undefined;
}
// mixc6 100304
Value w12627(const Call& c) { (void)c;     Value a2_75990 = c[0]; Value b_75991 = c[1]; Value t_75992 = c[2]; 
return listed({({ Value t173389 = element(a2_75990, 0.0); add(t173389, Value((({ Value t173388 = element(b_75991, 0.0); (num(t173388) - num(element(a2_75990, 0.0))); }) * num(t_75992)))); }), ({ Value t173391 = element(a2_75990, 1.0); add(t173391, Value((({ Value t173390 = element(b_75991, 1.0); (num(t173390) - num(element(a2_75990, 1.0))); }) * num(t_75992)))); }), ({ Value t173393 = element(a2_75990, 2.0); add(t173393, Value((({ Value t173392 = element(b_75991, 2.0); (num(t173392) - num(element(a2_75990, 2.0))); }) * num(t_75992)))); })});
}
// function 100409
Value w12640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G15_76038 = c.fn->held_()[0]; const Value pick7_76037 = c.fn->held_()[1]; const Value K_76035 = c.fn->held_()[2]; const Value name_76036 = c.fn->held_()[3];  Value c2_76039 = c[0]; 
Box* see3_76043 = box();
Value l_76040 = element(G15_76038, Jmod(num(pick7_76037), num(lengthOf(G15_76038, SITE(113191))))); Value sh3_76041 = ({ const Value t173525 = get(l_76040, NM(528), SITE(113192)); truthy(t173525) ? t173525 : l_76040; });
Box* W8_76042 = box(Value(1.0));
see3_76043->v = Value(function(w12641, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_76043), 0), Value(reinterpret_cast<uint64_t>(W8_76042), 0)}, 2));
(void)f12641(sh3_76041, see3_76043, W8_76042);
(void)({ const Value t173526 = W8_76042->v; set(self, NM(271), t173526, SITE(113193)); t173526; });
double k_76044 = (({ double t173527 = G.CELL13_3181; (t173527 / num(W8_76042->v)); }) * 0.97);
(void)({ const Value t173528 = c2_76039; ({ const Value t173529[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173528, NM(1020), SITE(113194), t173529, uint32_t(6)); }); });
(void)({ const Value t173530 = c2_76039; invoke(t173530, NM(141), SITE(113195), nullptr, uint32_t(0)); });
(void)({ const Value t173531 = K_76035; ({ const Value t173532[] = {c2_76039, l_76040, Value((G.CELL13_3181 / 2.0)), Value((G.CELL13_3181 - 1.0)), Value(k_76044)}; invoke(t173531, NM(250), SITE(113196), t173532, uint32_t(5)); }); });
Value g_76045 = ({ const Value t173533 = c2_76039; ({ const Value t173534[] = {Value(0.0), Value(G.CELL13_3181), Value(0.0), Value((G.CELL13_3181 - k_76044))}; invoke(t173533, NM(233), SITE(113197), t173534, uint32_t(4)); }); });
(void)({ const Value t173535 = g_76045; ({ const Value t173536[] = {Value(0.0), TX(8253)}; invoke(t173535, NM(234), SITE(113198), t173536, uint32_t(2)); }); });
(void)({ const Value t173537 = g_76045; ({ const Value t173538[] = {Value(0.5), TX(8254)}; invoke(t173537, NM(234), SITE(113199), t173538, uint32_t(2)); }); });
(void)({ const Value t173539 = g_76045; ({ const Value t173540[] = {Value(1.0), TX(1347)}; invoke(t173539, NM(234), SITE(113200), t173540, uint32_t(2)); }); });
(void)({ const Value t173541 = g_76045; set(c2_76039, NM(49), t173541, SITE(113201)); t173541; });
(void)({ const Value t173542 = c2_76039; invoke(t173542, NM(143), SITE(113202), nullptr, uint32_t(0)); });
Value w_76046 = ({ const Value t173543[] = {name_76036, l_76040}; call(G.workOf_272, undefined, t173543, uint32_t(2)); });
if (truthy(w_76046)) {
{
(void)f12642(get(w_76046, NM(192), SITE(113203)), TX(8255), 1.0, c2_76039, k_76044);
(void)f12642(get(w_76046, NM(189), SITE(113204)), TX(8256), 0.5, c2_76039, k_76044);
(void)f12642(element(get(w_76046, NM(190), SITE(113205)), 1.0), TX(1347), 0.55, c2_76039, k_76044);
(void)f12642(element(get(w_76046, NM(191), SITE(113206)), 1.0), TX(1347), 0.5, c2_76039, k_76044);
}
}
if (!truthy(get(G15_76038, NM(248), SITE(113207)))) {
{
(void)({ const Value t173544 = TX(8257); set(c2_76039, NM(140), t173544, SITE(113208)); t173544; });
(void)({ const double t173545 = 1.0; set(c2_76039, NM(144), Value(t173545), SITE(113209)); t173545; });
(void)({ const Value t173546 = c2_76039; invoke(t173546, NM(145), SITE(113210), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// free4 100481
bool f12648(Value s2_76102, Value tun_76086, Value bri_76087) { 
return (!truthy(({ const Value t173733 = tun_76086; ({ const Value t173734[] = {Value(function(w12649, "", 1, {s2_76102}, 2))}; invoke(t173733, NM(8), SITE(113336), t173734, uint32_t(1)); }); })) && !truthy(({ const Value t173735 = bri_76087; ({ const Value t173736[] = {Value(function(w12650, "", 1, {s2_76102}, 2))}; invoke(t173735, NM(8), SITE(113337), t173736, uint32_t(1)); }); })));
}
// line8 100721
Value f12692(Value a2_76330, Value b_76331, Value every_76332, Value more7_76333) { if (missing(more7_76333)) more7_76333 = Value(array()); 
Value l_76334 = listed({a2_76330});
{ Value s2_76335 = Value((std::floor(((num(a2_76330) / num(every_76332)) + 1.001)) * num(every_76332)));
for (; ({ Value t174009 = s2_76335; less(t174009, Value((num(b_76331) - 0.01)), 0); }); (void)(s2_76335 = add(s2_76335, every_76332))) {
(void)({ const Value t174010 = l_76334; ({ const Value t174011[] = {s2_76335}; invoke(t174010, NM(5), SITE(113605), t174011, uint32_t(1)); }); });
} }
(void)({ const Value t174012 = l_76334; ({ const Value t174013[] = {b_76331}; invoke(t174012, NM(5), SITE(113606), t174013, uint32_t(1)); }); });
for (Walk t174014(more7_76333); t174014.next();) { Value m3_76336 = t174014.now();
if ((less(m3_76336, add(a2_76330, Value(0.3)), 1) && less(m3_76336, Value((num(b_76331) - 0.3)), 0))) {
(void)({ const Value t174015 = l_76334; ({ const Value t174016[] = {m3_76336}; invoke(t174015, NM(5), SITE(113607), t174016, uint32_t(1)); }); });
}
}
return ({ const Value t174019 = ({ const Value t174017 = l_76334; ({ const Value t174018[] = {Value(function(w12693, "", 2, {}, 2))}; invoke(t174017, NM(21), SITE(113608), t174018, uint32_t(1)); }); }); ({ const Value t174020[] = {Value(function(w12694, "", 3, {}, 2))}; invoke(t174019, NM(4), SITE(113609), t174020, uint32_t(1)); }); });
}
Value w12692(const Call& c) { (void)c;  return Value(f12692(c[0], c[1], c[2], c[3])); }
// function 100928
Value w12760(const Call& c) { (void)c;     Value f3_76629 = c[0]; 
return add(get(f3_76629, NM(1650), SITE(113818)), Value(0.5));
}
// function 101190
Value w12833(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0];  Value f3_77012 = c[0]; 
return Value((num(({ const Value t174979[] = {f3_77012}; call(o_77003, undefined, t174979, uint32_t(1)); })) - 0.7));
}
// function 104628
Value w13108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78157 = c.fn->held_()[0];  Value i_78158 = c[0]; 
return Value(({ double t177249 = std::fabs((num(s2_78157) - num(get(i_78158, NM(64), SITE(115967))))); less(Value(t177249), add(get(G.STOP_553, NM(80), SITE(115968)), Value(40.0)), 0); }));
}
// function 105219
Value w13239(const Call& c) { (void)c;   const Value X_78824 = c.fn->held_()[0]; const Value r_78825 = c.fn->held_()[1];  Value q2_78827 = c[0]; 
return Value((less(X_78824, Value((num(get(q2_78827, NM(64), SITE(116965))) - num(r_78825))), 1) && less(X_78824, add(get(q2_78827, NM(65), SITE(116966)), r_78825), 0)));
}
// function 105723
Value w13314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_79339 = c[0]; 
return ({ const Value t179209 = self; ({ const Value t179210[] = {k_79339}; invoke(t179209, NM(3011), SITE(117971), t179210, uint32_t(1)); }); });
}
// sheet9 105890
Value w13326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_79396 = c[0]; Value canvas2_79397 = c[1]; 
Value t_79398 = (less(lengthOf(l_79396, SITE(118304)), Value(1.0), 1) ? ({ const Value t179470 = l_79396; invoke(t179470, NM(208), SITE(118303), nullptr, uint32_t(0)); }) : null);
Value w_79399 = get(canvas2_79397, NM(51), SITE(118305)); Value h4_79400 = get(canvas2_79397, NM(344), SITE(118306));
if (((!truthy(t_79398) || !equal(get(t_79398, NM(3020), SITE(118307)), w_79399)) || !equal(get(t_79398, NM(3021), SITE(118308)), h4_79400))) {
{
if (truthy(t_79398)) {
(void)({ const Value t179471 = get(self, NM(286), SITE(118309)); ({ const Value t179472[] = {t_79398}; invoke(t179471, NM(908), SITE(118310), t179472, uint32_t(1)); }); });
}
(void)(t_79398 = ({ const Value t179473 = get(self, NM(286), SITE(118311)); ({ const Value t179474[] = {w_79399, h4_79400, Value(false)}; invoke(t179473, NM(1302), SITE(118312), t179474, uint32_t(3)); }); }));
(void)({ const Value t179475 = w_79399; set(t_79398, NM(3020), t179475, SITE(118313)); t179475; });
(void)({ const Value t179476 = h4_79400; set(t_79398, NM(3021), t179476, SITE(118314)); t179476; });
}
}
(void)({ const Value t179477 = l_79396; ({ const Value t179478[] = {t_79398}; invoke(t179477, NM(5), SITE(118315), t179478, uint32_t(1)); }); });
(void)({ const Value t179479 = get(self, NM(286), SITE(118316)); ({ const Value t179480[] = {t_79398, canvas2_79397, Value(0.0), Value(0.0), Value(false)}; invoke(t179479, NM(143), SITE(118317), t179480, uint32_t(5)); }); });
return get(t_79398, NM(1), SITE(118318));
}
// put3 107570
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value o_79803 = c[0]; 
return ({ const Value t180344 = global(NM(2), SITE(118934)); ({ const Value t180345[] = {G.KINDS7_3439, o_79803}; invoke(t180344, NM(406), SITE(118935), t180345, uint32_t(2)); }); });
}
// back 107698
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79816 = c[0]; 
(void)({ const Value t180425[] = {P14_79816, TX(8324)}; call(G.line5_3436, undefined, t180425, uint32_t(2)); });
(void)({ const Value t180426 = P14_79816; ({ const Value t180427[] = {({ const Value t180428[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3415, undefined, t180428, uint32_t(5)); }), TX(1406), Value(0.75)}; invoke(t180426, NM(166), SITE(118960), t180427, uint32_t(3)); }); });
(void)({ const Value t180429 = P14_79816; ({ const Value t180430[] = {({ const Value t180431[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3415, undefined, t180431, uint32_t(5)); }), TX(2434)}; invoke(t180429, NM(166), SITE(118961), t180430, uint32_t(2)); }); });
(void)({ const Value t180432 = P14_79816; ({ const Value t180433[] = {({ const Value t180434[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3413, undefined, t180434, uint32_t(5)); }), TX(8325)}; invoke(t180432, NM(76), SITE(118962), t180433, uint32_t(2)); }); });
(void)({ const Value t180435[] = {P14_79816, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8326), Value(true), Value(2.4), TX(8325)}; call(G.lam_6156, undefined, t180435, uint32_t(6)); });
(void)({ const Value t180436 = P14_79816; ({ const Value t180437[] = {TX(1411), ({ const Value t180438[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3413, undefined, t180438, uint32_t(5)); })}; invoke(t180436, NM(225), SITE(118963), t180437, uint32_t(2)); }); });
(void)({ const Value t180439 = P14_79816; ({ const Value t180440[] = {({ const Value t180441[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3413, undefined, t180441, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t180439, NM(166), SITE(118964), t180440, uint32_t(3)); }); });
return undefined;
}
// function 109107
Value w13531(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80064 = c.fn->held_()[0];   
for (Walk t182016(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t182016.next();) { Value x_80066 = t182016.now();
(void)({ const Value t182017 = P14_80064; ({ const Value t182018[] = {({ const Value t182019[] = {x_80066, Value(210.0), add(x_80066, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3413, undefined, t182019, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t182017, NM(166), SITE(119406), t182018, uint32_t(3)); }); });
}
return undefined;
}
// rear 113582
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80976 = c[0]; 
Value T4_80977 = ({ const Value t188093[] = {({ const Value t188094 = G.S1_3554; ({ const Value t188095[] = {Value(3.0)}; invoke(t188094, NM(197), SITE(121376), t188095, uint32_t(1)); }); }), TX(9209)}; call(G.hull4_3544, undefined, t188093, uint32_t(2)); }); Value Q_80978 = ({ const Value t188096[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3546, undefined, t188096, uint32_t(5)); });
(void)({ const Value t188097 = P14_80976; ({ const Value t188098[] = {({ const Value t188099[] = {G.S1_3554, TX(9210)}; call(G.hull4_3544, undefined, t188099, uint32_t(2)); }), TX(1414)}; invoke(t188097, NM(166), SITE(121377), t188098, uint32_t(2)); }); });
(void)({ const Value t188100 = P14_80976; ({ const Value t188101[] = {({ const Value t188102[] = {TX(9211)}; call(G.m_3543, undefined, t188102, uint32_t(1)); }), TX(2434)}; invoke(t188100, NM(166), SITE(121378), t188101, uint32_t(2)); }); });
(void)({ const Value t188103 = P14_80976; ({ const Value t188104[] = {({ const Value t188105[] = {TX(9212)}; call(G.m_3543, undefined, t188105, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188103, NM(166), SITE(121379), t188104, uint32_t(2)); }); });
(void)({ const Value t188106 = P14_80976; ({ const Value t188107[] = {({ const Value t188108[] = {TX(9212)}; call(G.m_3543, undefined, t188108, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t188106, NM(201), SITE(121380), t188107, uint32_t(4)); }); });
(void)({ const Value t188109 = P14_80976; ({ const Value t188110[] = {({ const Value t188111[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3545, undefined, t188111, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t188109, NM(166), SITE(121381), t188110, uint32_t(2)); }); });
(void)({ const Value t188112 = P14_80976; ({ const Value t188113[] = {({ const Value t188114[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3545, undefined, t188114, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t188112, NM(201), SITE(121382), t188113, uint32_t(4)); }); });
(void)({ const Value t188115 = P14_80976; ({ const Value t188116[] = {({ const Value t188117[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3545, undefined, t188117, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t188115, NM(168), SITE(121383), t188116, uint32_t(4)); }); });
{ double i_80982 = 0.0;
for (; (i_80982 < 10.0); (i_80982 = (i_80982 + 1.0))) {
(void)({ const Value t188119 = P14_80976; ({ const Value t188120[] = {({ const Value t188121[] = {Value((std::cos((i_80982 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_80982 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3545, undefined, t188121, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t188119, NM(166), SITE(121384), t188120, uint32_t(3)); }); });
} }
(void)({ const Value t188122 = P14_80976; ({ const Value t188123[] = {Q_80978, TX(2468)}; invoke(t188122, NM(76), SITE(121385), t188123, uint32_t(2)); }); });
(void)({ const Value t188124 = P14_80976; ({ const Value t188125[] = {Q_80978, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t188124, NM(1754), SITE(121386), t188125, uint32_t(4)); }); });
(void)({ const Value t188126 = P14_80976; ({ const Value t188127[] = {TX(9213), Value(0.4), TX(1414), Value(0.6)}; invoke(t188126, NM(1753), SITE(121387), t188127, uint32_t(4)); }); });
(void)({ const Value t188128 = P14_80976; ({ const Value t188129[] = {TX(9214), Value(0.4), TX(1414), Value(0.6)}; invoke(t188128, NM(1753), SITE(121388), t188129, uint32_t(4)); }); });
(void)({ const Value t188130 = P14_80976; ({ const Value t188131[] = {({ const Value t188132[] = {TX(9215)}; call(G.s_3542, undefined, t188132, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t188130, NM(76), SITE(121389), t188131, uint32_t(2)); }); });
(void)({ const Value t188133 = P14_80976; ({ const Value t188134[] = {TX(9216), Value(2.0), TX(2447), Value(1.0)}; invoke(t188133, NM(1753), SITE(121390), t188134, uint32_t(4)); }); });
(void)({ const Value t188135 = P14_80976; ({ const Value t188136[] = {TX(9217), Value(0.5), TX(1557), Value(0.45)}; invoke(t188135, NM(1753), SITE(121391), t188136, uint32_t(4)); }); });
(void)({ const Value t188137 = P14_80976; ({ const Value t188138[] = {TX(9218), Value(1.6), TX(2447), Value(1.0)}; invoke(t188137, NM(168), SITE(121392), t188138, uint32_t(4)); }); });
(void)({ const Value t188139 = P14_80976; ({ const Value t188140[] = {({ const Value t188141[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3546, undefined, t188141, uint32_t(5)); }), TX(1414)}; invoke(t188139, NM(76), SITE(121393), t188140, uint32_t(2)); }); });
(void)({ const Value t188142 = P14_80976; ({ const Value t188143[] = {TX(9219), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t188142, NM(1753), SITE(121394), t188143, uint32_t(4)); }); });
(void)({ const Value t188144 = P14_80976; ({ const Value t188145[] = {T4_80977}; invoke(t188144, NM(166), SITE(121395), t188145, uint32_t(1)); }); });
(void)({ const Value t188146[] = {P14_80976, T4_80977, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3547, undefined, t188146, uint32_t(6)); });
(void)({ const Value t188147 = P14_80976; ({ const Value t188148[] = {({ const Value t188149[] = {TX(9220)}; call(G.s_3542, undefined, t188149, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.5), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.04)})})}; invoke(t188147, NM(1754), SITE(121396), t188148, uint32_t(4)); }); });
(void)({ const Value t188150 = P14_80976; ({ const Value t188151[] = {({ const Value t188152[] = {TX(9221)}; call(G.s_3542, undefined, t188152, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188150, NM(1754), SITE(121397), t188151, uint32_t(4)); }); });
Value W8_80979 = ({ const Value t188153[] = {TX(9222)}; call(G.m_3543, undefined, t188153, uint32_t(1)); }); Value V3_80980 = ({ const Value t188154[] = {TX(9223)}; call(G.m_3543, undefined, t188154, uint32_t(1)); });
(void)({ const Value t188155 = P14_80976; ({ const Value t188156[] = {W8_80979, TX(1414)}; invoke(t188155, NM(166), SITE(121398), t188156, uint32_t(2)); }); });
(void)({ const Value t188157 = P14_80976; ({ const Value t188158[] = {V3_80980, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t188157, NM(201), SITE(121399), t188158, uint32_t(4)); }); });
(void)({ const Value t188159 = P14_80976; ({ const Value t188160[] = {W8_80979, Value(0.4), TX(2429), Value(0.7)}; invoke(t188159, NM(168), SITE(121400), t188160, uint32_t(4)); }); });
(void)({ const Value t188161 = P14_80976; ({ const Value t188162[] = {({ const Value t188163[] = {TX(9224)}; call(G.s_3542, undefined, t188163, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t188161, NM(168), SITE(121401), t188162, uint32_t(4)); }); });
(void)({ const Value t188164[] = {P14_80976, T4_80977, Value(103.0), Value(109.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t188164, uint32_t(6)); });
(void)({ const Value t188165[] = {P14_80976, T4_80977, Value(109.0), Value(113.0), TX(1406), Value(0.22)}; call(G.band3_3548, undefined, t188165, uint32_t(6)); });
Value L2_80981 = ({ const Value t188166[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3545, undefined, t188166, uint32_t(4)); });
(void)({ const Value t188167 = P14_80976; ({ const Value t188168[] = {L2_80981, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.35), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t188167, NM(201), SITE(121402), t188168, uint32_t(4)); }); });
(void)({ const Value t188169 = P14_80976; ({ const Value t188170[] = {L2_80981, Value(0.7), TX(1406), Value(0.8)}; invoke(t188169, NM(168), SITE(121403), t188170, uint32_t(4)); }); });
(void)({ const Value t188171 = P14_80976; ({ const Value t188172[] = {({ const Value t188173[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3545, undefined, t188173, uint32_t(4)); }), Value(0.4), TX(1345), Value(0.45)}; invoke(t188171, NM(168), SITE(121404), t188172, uint32_t(4)); }); });
(void)({ const Value t188174 = P14_80976; ({ const Value t188175[] = {({ const Value t188176[] = {TX(9225)}; call(G.m_3543, undefined, t188176, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t188174, NM(201), SITE(121405), t188175, uint32_t(4)); }); });
(void)({ const Value t188177 = P14_80976; ({ const Value t188178[] = {({ const Value t188179[] = {TX(9226)}; call(G.s_3542, undefined, t188179, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t188177, NM(168), SITE(121406), t188178, uint32_t(4)); }); });
if (!truthy(get(get(P14_80976, NM(94), SITE(121407)), NM(958), SITE(121408)))) {
{
Value C4_80983 = ({ const Value t188180[] = {TX(9227)}; call(G.m_3543, undefined, t188180, uint32_t(1)); });
(void)({ const Value t188181 = P14_80976; ({ const Value t188182[] = {C4_80983, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188181, NM(166), SITE(121409), t188182, uint32_t(2)); }); });
(void)({ const Value t188183 = P14_80976; ({ const Value t188184[] = {C4_80983, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t188183, NM(201), SITE(121410), t188184, uint32_t(4)); }); });
(void)({ const Value t188185 = P14_80976; ({ const Value t188186[] = {C4_80983, Value(0.4), TX(1414), Value(0.8)}; invoke(t188185, NM(168), SITE(121411), t188186, uint32_t(4)); }); });
(void)({ const Value t188187 = P14_80976; ({ const Value t188188[] = {({ const Value t188189[] = {TX(9228)}; call(G.s_3542, undefined, t188189, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188187, NM(168), SITE(121412), t188188, uint32_t(4)); }); });
(void)({ const Value t188190 = P14_80976; ({ const Value t188191[] = {({ const Value t188192[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3546, undefined, t188192, uint32_t(5)); }), TX(22)}; invoke(t188190, NM(166), SITE(121413), t188191, uint32_t(2)); }); });
(void)({ const Value t188193 = P14_80976; ({ const Value t188194[] = {({ const Value t188195[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3546, undefined, t188195, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t188193, NM(201), SITE(121414), t188194, uint32_t(4)); }); });
(void)({ const Value t188196 = P14_80976; ({ const Value t188197[] = {({ const Value t188198[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3545, undefined, t188198, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t188196, NM(168), SITE(121415), t188197, uint32_t(4)); }); });
}
}
(void)({ const Value t188199 = P14_80976; ({ const Value t188200[] = {({ const Value t188201[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3545, undefined, t188201, uint32_t(3)); }), TX(1413)}; invoke(t188199, NM(76), SITE(121416), t188200, uint32_t(2)); }); });
(void)({ const Value t188202 = P14_80976; ({ const Value t188203[] = {({ const Value t188204[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3545, undefined, t188204, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188202, NM(1753), SITE(121417), t188203, uint32_t(4)); }); });
(void)({ const Value t188205 = P14_80976; ({ const Value t188206[] = {TX(23), ({ const Value t188207[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3545, undefined, t188207, uint32_t(3)); })}; invoke(t188205, NM(225), SITE(121418), t188206, uint32_t(2)); }); });
(void)({ const Value t188208 = P14_80976; ({ const Value t188209[] = {({ const Value t188210[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3545, undefined, t188210, uint32_t(3)); }), Value(0.3), TX(8325), Value(0.9)}; invoke(t188208, NM(1753), SITE(121419), t188209, uint32_t(4)); }); });
return undefined;
}
// slats2 117009
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81867 = c[0]; Value x_81868 = c[1]; Value y_81869 = c[2]; Value w_81870 = c[3]; Value h4_81871 = c[4]; Value t194949 = c[5]; if (t194949.undef()) t194949 = Value(4.0); Value n3_81872 = t194949; Value t194950 = c[6]; if (t194950.undef()) t194950 = TX(2434); Value rim4_81873 = t194950; 
Value b_81874 = ({ const Value t194951[] = {x_81868, y_81869, w_81870, h4_81871, Value(1.0)}; call(G.box7_3621, undefined, t194951, uint32_t(5)); });
(void)({ const Value t194952 = P14_81867; ({ const Value t194953[] = {b_81874, TX(1414)}; invoke(t194952, NM(166), SITE(123690), t194953, uint32_t(2)); }); });
{ double i_81875 = 1.0;
for (; less(Value(i_81875), n3_81872, 2); (i_81875 = (i_81875 + 1.0))) {
(void)({ const Value t194955 = P14_81867; ({ const Value t194956[] = {glue({TX(1625), Value(((num(x_81868) - (num(w_81870) / 2.0)) + 1.0)), TX(25), Value(({ double t194958 = (num(y_81869) - (num(h4_81871) / 2.0)); (t194958 + ({ double t194957 = (i_81875 * num(h4_81871)); (t194957 / num(add(n3_81872, Value(1.0)))); })); })), TX(2430), Value((num(w_81870) - 2.0))}), Value(0.5), TX(2448), Value(0.5)}; invoke(t194955, NM(168), SITE(123691), t194956, uint32_t(4)); }); });
} }
(void)({ const Value t194959 = P14_81867; ({ const Value t194960[] = {glue({TX(1625), x_81868, TX(25), Value(((num(y_81869) - (num(h4_81871) / 2.0)) + 1.0)), TX(2431), Value((num(h4_81871) - 2.0))}), Value(0.5), TX(2448), Value(0.55)}; invoke(t194959, NM(168), SITE(123692), t194960, uint32_t(4)); }); });
(void)({ const Value t194961 = P14_81867; ({ const Value t194962[] = {b_81874, Value(0.6), rim4_81873, Value(0.9)}; invoke(t194961, NM(168), SITE(123693), t194962, uint32_t(4)); }); });
return undefined;
}
// rear 123000
Value w14216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83346 = c[0]; 
(void)({ const Value t205601 = P14_83346; ({ const Value t205602[] = {({ const Value t205603[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3572, undefined, t205603, uint32_t(4)); }), TX(1414)}; invoke(t205601, NM(166), SITE(127759), t205602, uint32_t(2)); }); });
(void)({ const Value t205604 = P14_83346; ({ const Value t205605[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t205604, NM(518), SITE(127760), t205605, uint32_t(3)); }); });
(void)({ const Value t205606[] = {P14_83346, ({ const Value t205607[] = {G.E54r_3709}; call(G.half2_3567, undefined, t205607, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3574, undefined, t205606, uint32_t(6)); });
Value T4_83347 = ({ const Value t205608[] = {TX(12573)}; call(G.half2_3567, undefined, t205608, uint32_t(1)); });
(void)({ const Value t205609 = P14_83346; ({ const Value t205610[] = {T4_83347, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205609, NM(166), SITE(127761), t205610, uint32_t(2)); }); });
(void)({ const Value t205611 = P14_83346; ({ const Value t205612[] = {T4_83347, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t205611, NM(201), SITE(127762), t205612, uint32_t(4)); }); });
(void)({ const Value t205613[] = {P14_83346, ({ const Value t205614[] = {TX(12574)}; call(G.half2_3567, undefined, t205614, uint32_t(1)); }), ({ const Value t205615[] = {TX(12575)}; call(G.half2_3567, undefined, t205615, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3576, undefined, t205613, uint32_t(5)); });
for (Walk t205616(listed({Value((-30.0)), Value(30.0)})); t205616.next();) { Value x_83351 = t205616.now();
(void)({ const Value t205617 = P14_83346; ({ const Value t205618[] = {({ const Value t205619[] = {glue({Value((num(x_83351) - 9.0)), TX(12576), Value((num(x_83351) - 8.0)), TX(12577), Value((num(x_83351) - 5.0)), TX(12578), add(x_83351, Value(5.0)), TX(12578), add(x_83351, Value(8.0)), TX(12577), add(x_83351, Value(9.0)), TX(12579)})}; call(G.shut_3569, undefined, t205619, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t205617, NM(76), SITE(127763), t205618, uint32_t(3)); }); });
}
for (Walk t205620(listed({Value(96.0), Value(101.0), Value(106.0)})); t205620.next();) { Value y_83352 = t205620.now();
(void)({ const Value t205621 = P14_83346; ({ const Value t205622[] = {({ const Value t205623[] = {glue({TX(8913), add(y_83352, Value(0.3)), TX(190), Value((66.0 - ((num(y_83352) - 80.0) * 0.74))), TX(25), y_83352})}; call(G.arch2_3568, undefined, t205623, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t205621, NM(168), SITE(127764), t205622, uint32_t(4)); }); });
}
Value H6_83348 = ({ const Value t205624[] = {TX(12580)}; call(G.half2_3567, undefined, t205624, uint32_t(1)); });
(void)({ const Value t205625 = P14_83346; ({ const Value t205626[] = {H6_83348, TX(1748)}; invoke(t205625, NM(166), SITE(127765), t205626, uint32_t(2)); }); });
(void)({ const Value t205627 = P14_83346; ({ const Value t205628[] = {({ const Value t205629[] = {TX(12581)}; call(G.half2_3567, undefined, t205629, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1436), Value(0.9)})})}; invoke(t205627, NM(201), SITE(127766), t205628, uint32_t(4)); }); });
(void)({ const Value t205630 = P14_83346; ({ const Value t205631[] = {H6_83348, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t205630, NM(201), SITE(127767), t205631, uint32_t(4)); }); });
Value W8_83349 = ({ const Value t205632[] = {TX(12582)}; call(G.half2_3567, undefined, t205632, uint32_t(1)); });
(void)({ const Value t205633 = P14_83346; ({ const Value t205634[] = {W8_83349}; invoke(t205633, NM(166), SITE(127768), t205634, uint32_t(1)); }); });
(void)({ const Value t205635 = P14_83346; ({ const Value t205636[] = {W8_83349, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.55), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(1.0)})})}; invoke(t205635, NM(201), SITE(127769), t205636, uint32_t(4)); }); });
(void)({ const Value t205637 = P14_83346; ({ const Value t205638[] = {({ const Value t205639[] = {TX(12583)}; call(G.half2_3567, undefined, t205639, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.85)}; invoke(t205637, NM(168), SITE(127770), t205638, uint32_t(4)); }); });
(void)({ const Value t205640 = P14_83346; ({ const Value t205641[] = {({ const Value t205642[] = {TX(12584)}; call(G.arch2_3568, undefined, t205642, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t205640, NM(168), SITE(127771), t205641, uint32_t(4)); }); });
Value B12_83350 = ({ const Value t205643[] = {TX(12585)}; call(G.half2_3567, undefined, t205643, uint32_t(1)); });
(void)({ const Value t205644 = P14_83346; ({ const Value t205645[] = {B12_83350, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t205644, NM(166), SITE(127772), t205645, uint32_t(2)); }); });
(void)({ const Value t205646 = P14_83346; ({ const Value t205647[] = {TX(148), ({ const Value t205648[] = {TX(12586)}; call(G.shut_3569, undefined, t205648, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t205646, NM(225), SITE(127773), t205647, uint32_t(3)); }); });
(void)({ const Value t205649 = P14_83346; ({ const Value t205650[] = {TX(148), ({ const Value t205651[] = {TX(12587)}; call(G.shut_3569, undefined, t205651, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t205649, NM(225), SITE(127774), t205650, uint32_t(3)); }); });
(void)({ const Value t205652 = P14_83346; ({ const Value t205653[] = {TX(23), ({ const Value t205654[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205654, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t205652, NM(225), SITE(127775), t205653, uint32_t(3)); }); });
(void)({ const Value t205655 = P14_83346; ({ const Value t205656[] = {TX(1838), ({ const Value t205657[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205657, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t205655, NM(225), SITE(127776), t205656, uint32_t(3)); }); });
(void)({ const Value t205658 = P14_83346; ({ const Value t205659[] = {TX(2459), ({ const Value t205660[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205660, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t205658, NM(225), SITE(127777), t205659, uint32_t(3)); }); });
(void)({ const Value t205661 = P14_83346; ({ const Value t205662[] = {({ const Value t205663[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205663, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t205661, NM(166), SITE(127778), t205662, uint32_t(2)); }); });
(void)({ const Value t205664 = P14_83346; ({ const Value t205665[] = {({ const Value t205666[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3572, undefined, t205666, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t205664, NM(168), SITE(127779), t205665, uint32_t(4)); }); });
for (Walk t205667(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t205667.next();) { Value x_83353 = t205667.now();
(void)({ const Value t205668 = P14_83346; ({ const Value t205669[] = {glue({TX(1625), x_83353, TX(12588)}), Value(0.6), TX(1414), Value(0.85)}; invoke(t205668, NM(1753), SITE(127780), t205669, uint32_t(4)); }); });
}
for (Walk t205670(listed({Value(71.0), Value(73.8), Value(76.6)})); t205670.next();) { Value y_83354 = t205670.now();
(void)({ const Value t205671 = P14_83346; ({ const Value t205672[] = {glue({TX(12589), y_83354, TX(12455)}), Value(0.22), TX(1414), Value(0.45)}; invoke(t205671, NM(1753), SITE(127781), t205672, uint32_t(4)); }); });
}
(void)({ const Value t205673 = P14_83346; ({ const Value t205674[] = {B12_83350, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1557), Value(0.0)}), listed({Value(0.62), TX(1557), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t205673, NM(201), SITE(127782), t205674, uint32_t(4)); }); });
(void)({ const Value t205675 = P14_83346; ({ const Value t205676[] = {({ const Value t205677[] = {TX(12590)}; call(G.half2_3567, undefined, t205677, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205675, NM(168), SITE(127783), t205676, uint32_t(4)); }); });
(void)({ const Value t205678 = P14_83346; ({ const Value t205679[] = {({ const Value t205680[] = {TX(12591)}; call(G.half2_3567, undefined, t205680, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t205678, NM(201), SITE(127784), t205679, uint32_t(4)); }); });
(void)({ const Value t205681 = P14_83346; ({ const Value t205682[] = {({ const Value t205683[] = {TX(12592)}; call(G.arch2_3568, undefined, t205683, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t205681, NM(168), SITE(127785), t205682, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_83346; ({ const Value t205685[] = {({ const Value t205686[] = {TX(12593)}; call(G.half2_3567, undefined, t205686, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t205684, NM(201), SITE(127786), t205685, uint32_t(4)); }); });
(void)({ const Value t205687 = P14_83346; ({ const Value t205688[] = {({ const Value t205689[] = {TX(12594)}; call(G.half2_3567, undefined, t205689, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t205687, NM(201), SITE(127787), t205688, uint32_t(4)); }); });
(void)({ const Value t205690 = P14_83346; ({ const Value t205691[] = {({ const Value t205692[] = {TX(12595)}; call(G.half2_3567, undefined, t205692, uint32_t(1)); }), TX(1414)}; invoke(t205690, NM(166), SITE(127788), t205691, uint32_t(2)); }); });
(void)({ const Value t205693 = P14_83346; ({ const Value t205694[] = {({ const Value t205695[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3572, undefined, t205695, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t205693, NM(201), SITE(127789), t205694, uint32_t(4)); }); });
(void)({ const Value t205696 = P14_83346; ({ const Value t205697[] = {({ const Value t205698[] = {TX(12596)}; call(G.arch2_3568, undefined, t205698, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205696, NM(168), SITE(127790), t205697, uint32_t(4)); }); });
(void)({ const Value t205699 = P14_83346; ({ const Value t205700[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t205699, NM(720), SITE(127791), t205700, uint32_t(4)); }); });
(void)({ const Value t205701 = P14_83346; ({ const Value t205702[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t205701, NM(547), SITE(127792), t205702, uint32_t(4)); }); });
(void)({ const Value t205703 = P14_83346; ({ const Value t205704[] = {({ const Value t205705[] = {TX(12597)}; call(G.run4_3570, undefined, t205705, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205703, NM(1753), SITE(127793), t205704, uint32_t(4)); }); });
return undefined;
}
// draw 123876
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83659 = c[0]; Value L2_83660 = c[1]; Value X_83661 = c[2]; 
const Value t207261 = listOf(({ const Value t207260[] = {P14_83659, L2_83660, X_83661, made(SHAPE(1962), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3732, undefined, t207260, uint32_t(4)); })); Value x_83662 = element(t207261, 0.0); Value y_83663 = element(t207261, 1.0);
(void)({ const Value t207262[] = {P14_83659, ({ const Value t207263[] = {Value((num(x_83662) * 0.72)), Value(0.0), Value((num(x_83662) * 0.22)), y_83663}; call(G.between4_3742, undefined, t207263, uint32_t(4)); }), Value(0.0), y_83663, Value(0.1)}; call(G.raise_3735, undefined, t207262, uint32_t(5)); });
(void)({ const Value t207264[] = {P14_83659, glue({TX(1625), ({ const Value t207265[] = {Value((num(x_83662) * 0.72))}; call(G.N5_3728, undefined, t207265, uint32_t(1)); }), TX(8304), ({ const Value t207266[] = {Value((num(x_83662) * 0.52))}; call(G.N5_3728, undefined, t207266, uint32_t(1)); }), TX(25), ({ const Value t207267[] = {Value((num(y_83663) * 0.4))}; call(G.N5_3728, undefined, t207267, uint32_t(1)); }), TX(2426), ({ const Value t207268[] = {Value((num(x_83662) * 0.22))}; call(G.N5_3728, undefined, t207268, uint32_t(1)); }), TX(25), ({ const Value t207269[] = {y_83663}; call(G.N5_3728, undefined, t207269, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3734, undefined, t207264, uint32_t(4)); });
(void)({ const Value t207270[] = {P14_83659, Value((num(x_83662) * 1.95)), Value((num(x_83662) * 1.8)), Value(0.0), add(L2_83660, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207270, uint32_t(8)); });
(void)({ const Value t207271[] = {P14_83659, glue({TX(1625), ({ const Value t207272[] = {Value((num(x_83662) * 1.62))}; call(G.N5_3728, undefined, t207272, uint32_t(1)); }), TX(8304), ({ const Value t207273[] = {Value((num(x_83662) * 1.32))}; call(G.N5_3728, undefined, t207273, uint32_t(1)); }), TX(25), ({ const Value t207274[] = {y_83663}; call(G.N5_3728, undefined, t207274, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3734, undefined, t207271, uint32_t(4)); });
return undefined;
}
// D9 123999
Value f14278(double m3_83743, double w_83744, Value L2_83738) { Globals& G = *now_; 
return glue({TX(1625), ({ const Value t207509[] = {Value((m3_83743 - w_83744))}; call(G.N5_3728, undefined, t207509, uint32_t(1)); }), TX(25), ({ const Value t207510[] = {Value((num(L2_83738) - 31.0))}; call(G.N5_3728, undefined, t207510, uint32_t(1)); }), TX(2426), ({ const Value t207511[] = {Value((m3_83743 + w_83744))}; call(G.N5_3728, undefined, t207511, uint32_t(1)); }), TX(25), ({ const Value t207512[] = {Value((num(L2_83738) - 31.0))}; call(G.N5_3728, undefined, t207512, uint32_t(1)); }), TX(8303), ({ const Value t207513[] = {Value((m3_83743 + w_83744))}; call(G.N5_3728, undefined, t207513, uint32_t(1)); }), TX(25), ({ const Value t207514[] = {Value((num(L2_83738) - 20.0))}; call(G.N5_3728, undefined, t207514, uint32_t(1)); }), TX(190), ({ const Value t207515[] = {Value(m3_83743)}; call(G.N5_3728, undefined, t207515, uint32_t(1)); }), TX(25), ({ const Value t207516[] = {Value((num(L2_83738) - 19.0))}; call(G.N5_3728, undefined, t207516, uint32_t(1)); }), TX(8303), ({ const Value t207517[] = {Value((m3_83743 - w_83744))}; call(G.N5_3728, undefined, t207517, uint32_t(1)); }), TX(25), ({ const Value t207518[] = {Value((num(L2_83738) - 20.0))}; call(G.N5_3728, undefined, t207518, uint32_t(1)); }), TX(190), ({ const Value t207519[] = {Value((m3_83743 - w_83744))}; call(G.N5_3728, undefined, t207519, uint32_t(1)); }), TX(25), ({ const Value t207520[] = {Value((num(L2_83738) - 31.0))}; call(G.N5_3728, undefined, t207520, uint32_t(1)); }), TX(2427)});
}
// draw 124114
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83816 = c[0]; Value L2_83817 = c[1]; Value X_83818 = c[2]; 
const Value t207683 = listOf(({ const Value t207682[] = {P14_83816, L2_83817, X_83818, made(SHAPE(1962), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207682, uint32_t(4)); })); Value x_83819 = element(t207683, 0.0); Value y_83820 = element(t207683, 1.0);
(void)({ const Value t207684[] = {P14_83816, ({ const Value t207685[] = {Value((num(x_83819) * 0.72)), Value(0.0), Value((num(x_83819) * 0.4)), Value((num(y_83820) - 2.0))}; call(G.between4_3742, undefined, t207685, uint32_t(4)); }), Value(0.0), y_83820, Value(0.1)}; call(G.raise_3735, undefined, t207684, uint32_t(5)); });
(void)({ const Value t207686[] = {P14_83816, ({ const Value t207687[] = {Value((num(x_83819) * 0.72)), Value(0.0), Value((num(x_83819) * 0.4)), Value((num(y_83820) - 2.0))}; call(G.two5_3740, undefined, t207687, uint32_t(4)); }), Value(0.42)}; call(G.fold_3734, undefined, t207686, uint32_t(3)); });
(void)({ const Value t207688 = P14_83816; ({ const Value t207689[] = {({ const Value t207690[] = {Value(((-num(x_83819)) * 0.74)), Value(1.0), Value((num(x_83819) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3737, undefined, t207690, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207688, NM(166), SITE(128392), t207689, uint32_t(3)); }); });
return undefined;
}
// draw 124201
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83874 = c[0]; Value L2_83875 = c[1]; Value X_83876 = c[2]; 
const Value t207850 = listOf(({ const Value t207849[] = {P14_83874, L2_83875, X_83876, made(SHAPE(1962), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3732, undefined, t207849, uint32_t(4)); })); Value x_83877 = element(t207850, 0.0); Value y_83878 = element(t207850, 1.0);
(void)({ const Value t207851[] = {P14_83874, ({ const Value t207852[] = {Value((num(x_83877) * 0.52)), Value(0.0), Value((num(x_83877) * 0.42)), Value((num(y_83878) - 3.0)), Value(4.0)}; call(G.between4_3742, undefined, t207852, uint32_t(5)); }), Value(0.0), y_83878, Value(0.1)}; call(G.raise_3735, undefined, t207851, uint32_t(5)); });
(void)({ const Value t207853[] = {P14_83874, ({ const Value t207854[] = {Value((num(x_83877) * 0.52)), Value(0.0), Value((num(x_83877) * 0.42)), Value((num(y_83878) - 3.0)), Value(4.0)}; call(G.two5_3740, undefined, t207854, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207853, uint32_t(4)); });
Value q2_83879 = ({ const Value t207855[] = {Value((num(L2_83875) - 40.0))}; call(X_83876, undefined, t207855, uint32_t(1)); });
(void)({ const Value t207856[] = {P14_83874, Value((num(({ const Value t207857[] = {Value(4.0)}; call(X_83876, undefined, t207857, uint32_t(1)); })) * 0.84)), Value((num(q2_83879) * 0.78)), Value(0.0), add(L2_83875, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207856, uint32_t(8)); });
(void)({ const Value t207858[] = {P14_83874, Value((num(q2_83879) * 0.5)), Value((num(q2_83879) * 0.84)), Value((num(L2_83875) - 56.0)), Value((num(L2_83875) - 28.0))}; call(G.lid4_3738, undefined, t207858, uint32_t(5)); });
return undefined;
}
// sub 124378
Value w14322(const Call& c) { (void)c;     Value a2_83972 = c[0]; Value b_83973 = c[1]; 
return ({ const Value t208062 = a2_83972; ({ const Value t208063[] = {Value(function(w14323, "", 2, {b_83973}, 2))}; invoke(t208062, NM(41), SITE(128447), t208063, uint32_t(1)); }); });
}
// weld 124417
Value w14331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_84001 = construct(global(NM(375), SITE(128481)), nullptr, uint32_t(0));
for (Walk t208118(get(self, NM(73), SITE(128482))); t208118.next();) { const Value t208119 = listOf(t208118.now()); Value p_84005 = element(t208119, 0.0); Value n3_84006 = element(t208119, 1.0);
{
Value k_84007 = f14332(p_84005); Value l_84008 = ({ const Value t208120 = m3_84001; ({ const Value t208121[] = {k_84007}; invoke(t208120, NM(159), SITE(128483), t208121, uint32_t(1)); }); });
if (!truthy(l_84008)) {
(void)({ const Value t208122 = m3_84001; ({ const Value t208123[] = {k_84007, listed({n3_84006})}; invoke(t208122, NM(162), SITE(128484), t208123, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t208124 = l_84008; ({ const Value t208125[] = {Value(function(w14334, "", 1, {n3_84006}, 2))}; invoke(t208124, NM(276), SITE(128485), t208125, uint32_t(1)); }); }))) {
(void)({ const Value t208126 = l_84008; ({ const Value t208127[] = {n3_84006}; invoke(t208126, NM(5), SITE(128486), t208127, uint32_t(1)); }); });
}
}
}
}
for (Walk t208128(get(self, NM(73), SITE(128487))); t208128.next();) { const Value t208129 = listOf(t208128.now()); Value p_84010 = element(t208129, 0.0); Value uv_84011 = element(t208129, 2.0); Value k_84012 = element(t208129, 3.0);
(void)({ const Value t208130 = get(self, NM(104), SITE(128488)); ({ const Value t208131[] = {p_84010, uv_84011, k_84012, Value(0.0), ({ const Value t208132[] = {({ const Value t208135 = ({ const Value t208133 = m3_84001; ({ const Value t208134[] = {f14332(p_84010)}; invoke(t208133, NM(159), SITE(128489), t208134, uint32_t(1)); }); }); ({ const Value t208136[] = {Value(function(w14335, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t208135, NM(478), SITE(128490), t208136, uint32_t(2)); }); })}; call(G.unit_3754, undefined, t208132, uint32_t(1)); })}; invoke(t208130, NM(427), SITE(128491), t208131, uint32_t(5)); }); });
}
(void)({ const double t208137 = 0.0; set(get(self, NM(73), SITE(128492)), NM(7), Value(t208137), SITE(128493)); t208137; });
return undefined;
}
// free 124699
Value w14387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_84237 = c[0]; 
if (truthy(m3_84237)) {
(void)({ const Value t208446 = get(self, NM(3057), SITE(128656)); ({ const Value t208447[] = {listed({TX(4377), get(m3_84237, NM(1), SITE(128657))})}; invoke(t208446, NM(5), SITE(128658), t208447, uint32_t(1)); }); });
}
return undefined;
}
// function 126647
Value w14563(const Call& c) { (void)c;     Box* s2_85246 = box(c[0]); 
return Value(function(w14564, "", 0, {Value(reinterpret_cast<uint64_t>(s2_85246), 0)}, 2));
}
// function 127064
Value w14606(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_85471 = c.fn->held_()[0]; const Value back4_85483 = c.fn->held_()[1];  Value q2_85550 = c[0]; 
return Value(({ Value t212280 = ({ Value t212279 = get(q2_85550, NM(64), SITE(132143)); add(t212279, Value(G.PIECE_3352)); }); less(t212280, Value(((num(s2_85471) - num(back4_85483)) - 4.0)), 1); }));
}
// function 127064
Value w14607(const Call& c) { (void)c;     Value a2_85551 = c[0]; Value b_85552 = c[1]; 
return Value(({ Value t212281 = get(b_85552, NM(64), SITE(132144)); (num(t212281) - num(get(a2_85551, NM(64), SITE(132145)))); }));
}
// mix10 127581
Value w14658(const Call& c) { (void)c;     Value a2_85821 = c[0]; Value b_85822 = c[1]; Value f3_85823 = c[2]; 
return add(a2_85821, Value(((num(b_85822) - num(a2_85821)) * num(f3_85823))));
}
// V 127616
Value w14674(const Call& c) { (void)c;     Value x_85845 = c[0]; Value y_85846 = c[1]; Value r_85847 = c[2]; Value o_85848 = c[3]; 
return ({ Obj* t212945 = object(5); t212945->put(NM(117), TX(4762)); t212945->put(NM(0), x_85845); t212945->put(NM(33), y_85846); t212945->put(NM(108), r_85847); copyInto(t212945, o_85848); Value{t212945}; });
}
// on 127997
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value p_86043 = c[0]; Value v_86044 = c[1]; 
Value I2_86045 = TX(12981);
(void)({ const Value t213240 = p_86043; ({ const Value t213241[] = {TX(197), Value((-7.2)), Value(0.0), Value(1.9), I2_86045}; invoke(t213240, NM(1481), SITE(132995), t213241, uint32_t(5)); }); });
(void)({ const Value t213242[] = {p_86043, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_86044, NM(420), SITE(132996)), I2_86045, TX(12982)}; call(G.bar_3886, undefined, t213242, uint32_t(8)); });
(void)({ const Value t213243 = p_86043; ({ const Value t213244[] = {TX(12941), Value(1.2), Value(0.0), Value(1.9), I2_86045}; invoke(t213243, NM(1481), SITE(132997), t213244, uint32_t(5)); }); });
(void)({ const Value t213245[] = {p_86043, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_86044, NM(1450), SITE(132998))) - 40.0) / 90.0)), (less(get(v_86044, NM(1450), SITE(132999)), Value(116.0), 1) ? TX(12983) : I2_86045), TX(12982)}; call(G.bar_3886, undefined, t213245, uint32_t(8)); });
return undefined;
}
// curve3 128620
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86411 = c[0]; Value shut3_86412 = c[1]; 
Value n3_86413 = lengthOf(a2_86411, SITE(133838));

Value d_86417 = glue({TX(1625), ({ const Value t214101[] = {element(element(a2_86411, 0.0), 0.0)}; call(G.R2_3904, undefined, t214101, uint32_t(1)); }), TX(25), ({ const Value t214102[] = {element(element(a2_86411, 0.0), 1.0)}; call(G.R2_3904, undefined, t214102, uint32_t(1)); })});
{ double i_86426 = 0.0;
for (; ({ double t214104 = i_86426; less(Value(t214104), (truthy(shut3_86412) ? n3_86413 : Value((num(n3_86413) - 1.0))), 0); }); (i_86426 = (i_86426 + 1.0))) {
{
Value p_86427 = f14774(i_86426, shut3_86412, a2_86411, n3_86413); Value q2_86428 = f14774((i_86426 + 1.0), shut3_86412, a2_86411, n3_86413); double l_86429 = (f14775(p_86427, q2_86428) / 3.0); Value s2_86430 = f14776(i_86426, shut3_86412, n3_86413, a2_86411); Value t_86431 = f14776((truthy(shut3_86412) ? Jmod((i_86426 + 1.0), num(n3_86413)) : (i_86426 + 1.0)), shut3_86412, n3_86413, a2_86411);
if ((!truthy(s2_86430) && !truthy(t_86431))) {
{
(void)(d_86417 = ({ Value t214107 = d_86417; add(t214107, glue({TX(2426), ({ const Value t214105[] = {element(q2_86428, 0.0)}; call(G.R2_3904, undefined, t214105, uint32_t(1)); }), TX(25), ({ const Value t214106[] = {element(q2_86428, 1.0)}; call(G.R2_3904, undefined, t214106, uint32_t(1)); })})); }));
continue;
}
}
Value c2_86432 = (truthy(s2_86430) ? listed({({ Value t214108 = element(p_86427, 0.0); add(t214108, Value((num(element(s2_86430, 0.0)) * l_86429))); }), ({ Value t214109 = element(p_86427, 1.0); add(t214109, Value((num(element(s2_86430, 1.0)) * l_86429))); })}) : listed({({ const Value t214110[] = {element(p_86427, 0.0), element(q2_86428, 0.0), Value((1.0 / 3.0))}; call(G.mix11_3906, undefined, t214110, uint32_t(3)); }), ({ const Value t214111[] = {element(p_86427, 1.0), element(q2_86428, 1.0), Value((1.0 / 3.0))}; call(G.mix11_3906, undefined, t214111, uint32_t(3)); })})); Value e_86433 = (truthy(t_86431) ? listed({Value(({ Value t214112 = element(q2_86428, 0.0); (num(t214112) - (num(element(t_86431, 0.0)) * l_86429)); })), Value(({ Value t214113 = element(q2_86428, 1.0); (num(t214113) - (num(element(t_86431, 1.0)) * l_86429)); }))}) : listed({({ const Value t214114[] = {element(q2_86428, 0.0), element(p_86427, 0.0), Value((1.0 / 3.0))}; call(G.mix11_3906, undefined, t214114, uint32_t(3)); }), ({ const Value t214115[] = {element(q2_86428, 1.0), element(p_86427, 1.0), Value((1.0 / 3.0))}; call(G.mix11_3906, undefined, t214115, uint32_t(3)); })}));
(void)(d_86417 = ({ Value t214122 = d_86417; add(t214122, glue({TX(2442), ({ const Value t214116[] = {element(c2_86432, 0.0)}; call(G.R2_3904, undefined, t214116, uint32_t(1)); }), TX(25), ({ const Value t214117[] = {element(c2_86432, 1.0)}; call(G.R2_3904, undefined, t214117, uint32_t(1)); }), TX(190), ({ const Value t214118[] = {element(e_86433, 0.0)}; call(G.R2_3904, undefined, t214118, uint32_t(1)); }), TX(25), ({ const Value t214119[] = {element(e_86433, 1.0)}; call(G.R2_3904, undefined, t214119, uint32_t(1)); }), TX(190), ({ const Value t214120[] = {element(q2_86428, 0.0)}; call(G.R2_3904, undefined, t214120, uint32_t(1)); }), TX(25), ({ const Value t214121[] = {element(q2_86428, 1.0)}; call(G.R2_3904, undefined, t214121, uint32_t(1)); })})); }));
}
} }
return ({ Value t214123 = d_86417; add(t214123, (truthy(shut3_86412) ? TX(2427) : TX(26))); });
}
// door 129628
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86820 = c[0]; 
(void)({ const Value t215539 = D9_86820; ({ const Value t215540[] = {TX(13160), Value(0.45), TX(1414), Value(0.75)}; invoke(t215539, NM(168), SITE(134549), t215540, uint32_t(4)); }); });
Value I2_86821 = TX(13161);
(void)({ const Value t215541 = D9_86820; ({ const Value t215542[] = {I2_86821, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t215541, NM(166), SITE(134550), t215542, uint32_t(2)); }); });
(void)({ const Value t215543 = D9_86820; ({ const Value t215544[] = {I2_86821, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t215543, NM(201), SITE(134551), t215544, uint32_t(2)); }); });
(void)({ const Value t215545 = D9_86820; ({ const Value t215546[] = {I2_86821, Value(0.4), TX(1414), Value(0.7)}; invoke(t215545, NM(313), SITE(134552), t215546, uint32_t(4)); }); });
(void)({ const Value t215547 = D9_86820; ({ const Value t215548[] = {({ const Value t215549 = D9_86820; ({ const Value t215550[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t215549, NM(212), SITE(134553), t215550, uint32_t(5)); }); }), TX(1414)}; invoke(t215547, NM(166), SITE(134554), t215548, uint32_t(2)); }); });
(void)({ const Value t215551 = D9_86820; ({ const Value t215552[] = {({ const Value t215553 = D9_86820; ({ const Value t215554[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t215553, NM(212), SITE(134555), t215554, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.3)}; invoke(t215551, NM(166), SITE(134556), t215552, uint32_t(4)); }); });
(void)({ const Value t215555 = D9_86820; ({ const Value t215556[] = {TX(13162), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t215555, NM(166), SITE(134557), t215556, uint32_t(4)); }); });
(void)({ const Value t215557 = D9_86820; ({ const Value t215558[] = {TX(13163), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t215557, NM(168), SITE(134558), t215558, uint32_t(5)); }); });
for (Walk t215559(listed({Value(13.0), Value(17.0)})); t215559.next();) { Value b_86822 = t215559.now();
(void)({ const Value t215560 = D9_86820; ({ const Value t215561[] = {({ const Value t215562 = D9_86820; ({ const Value t215563[] = {b_86822, Value(19.8), add(b_86822, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t215562, NM(212), SITE(134559), t215563, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t215560, NM(166), SITE(134560), t215561, uint32_t(4)); }); });
}
(void)({ const Value t215564[] = {D9_86820, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3921, undefined, t215564, uint32_t(4)); });
return undefined;
}
// ease8 130966
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value x_87173 = c[0]; Value a2_87174 = c[1]; Value b_87175 = c[2]; 
(void)(x_87173 = ({ const Value t216941[] = {Value(({ double t216942 = (num(x_87173) - num(a2_87174)); (t216942 / (num(b_87175) - num(a2_87174))); }))}; call(G.clamp17_3968, undefined, t216941, uint32_t(1)); }));
return Value(({ double t216944 = ({ Value t216943 = x_87173; (num(t216943) * num(x_87173)); }); (t216944 * (3.0 - (2.0 * num(x_87173)))); }));
}
// paper 130982
Value w14971(const Call& c) { (void)c;     Value c2_87184 = c[0]; Value w_87185 = c[1]; Value h4_87186 = c[2]; 
(void)(c2_87184 = ({ const Value t216952 = c2_87184; truthy(t216952) ? t216952 : ({ const Value t216950 = global(NM(31), SITE(135502)); ({ const Value t216951[] = {TX(310)}; invoke(t216950, NM(604), SITE(135503), t216951, uint32_t(1)); }); }); }));
if ((less(get(c2_87184, NM(51), SITE(135504)), w_87185, 0) || less(get(c2_87184, NM(344), SITE(135505)), h4_87186, 0))) {
{
(void)({ Value t216954 = c2_87184; ({ const double t216953 = Jmax(num(get(c2_87184, NM(51), SITE(135506))), num(w_87185)); set(t216954, NM(51), Value(t216953), SITE(135507)); t216953; }); });
(void)({ Value t216956 = c2_87184; ({ const double t216955 = Jmax(num(get(c2_87184, NM(344), SITE(135508))), num(h4_87186)); set(t216956, NM(344), Value(t216955), SITE(135509)); t216955; }); });
}
}
return c2_87184;
}
// script 131478
Value w15026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87416 = c[0]; 
(void)({ const Value t217420 = q2_87416; set(self, NM(529), t217420, SITE(135707)); t217420; });
(void)({ const double t217421 = (-1.0); set(self, NM(117), Value(t217421), SITE(135708)); t217421; });
(void)({ const Value t217422 = self; invoke(t217422, NM(474), SITE(135709), nullptr, uint32_t(0)); });
return undefined;
}
// end 134473
Value w15210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221573 = self; invoke(t221573, NM(741), SITE(139335), nullptr, uint32_t(0)); });
(void)({ Value t221575; t221575 = ({ const Value t221576 = get(self, NM(1369), SITE(139336)); if (t221576.none()) goto L221574; invoke(t221576, NM(65), SITE(139337), nullptr, uint32_t(0)); }); L221574: t221575; });
(void)({ const Value t221577 = null; set(self, NM(1369), t221577, SITE(139338)); t221577; });
(void)({ const double t221578 = 0.0; set(self, NM(117), Value(t221578), SITE(139339)); t221578; });
return undefined;
}
// function 134629
Value w15233(const Call& c) { (void)c;   const Value st4_88889 = c.fn->held_()[0];  Value q3_88911 = c[0]; 
return Value(((({ Value t221942 = get(q3_88911, NM(64), SITE(139758)); (num(t221942) - num(get(st4_88889, NM(64), SITE(139759)))); }) < 400.0) && (({ Value t221943 = get(q3_88911, NM(65), SITE(139760)); (num(t221943) - num(get(st4_88889, NM(64), SITE(139761)))); }) > (-40.0))));
}
// pre 135178
Value w15294(const Call& c) { (void)c;     Value id_89172 = c[0]; 
return (truthy(id_89172) ? glue({TX(13373), id_89172, TX(2645)}) : TX(13374));
}
// function 135479
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_89265 = c.fn->held_()[0]; const Value i_89263 = c.fn->held_()[1];  Value g_89277 = c[0]; 
return ({ Value t223120 = (truthy(get(g_89277, NM(520), SITE(140956))) ? glue({TX(13457), get(g_89277, NM(520), SITE(140955)), TX(13458)}) : TX(26)); add(t223120, ({ const Value t223118 = ({ const Value t223116 = get(g_89277, NM(1375), SITE(140957)); ({ const Value t223117[] = {Value(function(w15343, "", 1, {best2_89265, i_89263, self}, 2))}; invoke(t223116, NM(41), SITE(140958), t223117, uint32_t(1)); }); }); ({ const Value t223119[] = {TX(26)}; invoke(t223118, NM(42), SITE(140959), t223119, uint32_t(1)); }); })); });
}
// often 136479
Value w15429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89534 = c[0]; 
(void)({ const Value t224261 = ({ const Value t224259 = get(self, NM(3389), SITE(142061)); ({ const Value t224260[] = {Value(function(w15430, "", 1, {self}, 2))}; invoke(t224259, NM(4), SITE(142062), t224260, uint32_t(1)); }); }); set(self, NM(3389), t224261, SITE(142063)); t224261; });
return ({ const Value t224267 = ({ const Value t224262 = G.FEW3_4133; ({ const Value t224263[] = {Value(function(w15431, "", 1, {self}, 2))}; invoke(t224262, NM(8), SITE(142064), t224263, uint32_t(1)); }); }); truthy(t224267) ? t224267 : Value((({ Value t224266 = get(self, NM(104), SITE(142065)); (num(t224266) - num(({ const Value t224265 = ({ Value t224264 = get(self, NM(1939), SITE(142066)); element(t224264, get(c2_89534, NM(947), SITE(142067))); }); !t224265.none() ? t224265 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 136880
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value e_89737 = c[0]; 
return Value((({ Value t225034 = ({ const double t225031 = ({ Value t225029 = get(e_89737, NM(1599), SITE(142800)); (num(t225029) * double(less(get(e_89737, NM(167), SITE(142801)), Value(1000.0), 0))); }); truthy(t225031) ? Value(t225031) : ({ const Value t225030[] = {e_89737, TX(2006), TX(1856), TX(13549)}; call(G.at11_4146, undefined, t225030, uint32_t(4)); }); }); (num(t225034) * num(({ Value t225033 = ({ Value t225032 = get(e_89737, NM(231), SITE(142802)); add(t225032, get(e_89737, NM(3473), SITE(142803))); }); add(t225033, Value((0.3 * num(get(e_89737, NM(300), SITE(142804)))))); }))); }) * 0.7));
}
// function 136915
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value e_89771 = c[0]; 
return Value((({ Value t225316 = ({ const Value t225314[] = {e_89771, TX(15), TX(1890), TX(1906), TX(13560), TX(40), TX(1893)}; call(G.at11_4146, undefined, t225314, uint32_t(7)); }); (num(t225316) * num(({ Value t225315 = get(e_89771, NM(231), SITE(142943)); add(t225315, get(e_89771, NM(3473), SITE(142944))); }))); }) * 0.8));
}
// function 137015
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value e_89862 = c[0]; 
return Value(({ double t225966 = (({ double t225965 = ({ double t225962 = ({ double t225959 = ({ double t225957 = ({ double t225953 = ({ Value t225952 = ({ Value t225950 = ({ const Value t225946 = e_89862; ({ const Value t225947[] = {Value(1500.0)}; invoke(t225946, NM(183), SITE(143231), t225947, uint32_t(1)); }); }); add(t225950, Value((0.5 * num(({ const Value t225948 = e_89862; ({ const Value t225949[] = {TX(40)}; invoke(t225948, NM(6), SITE(143232), t225949, uint32_t(1)); }); }))))); }); (num(t225952) * (truthy(({ const Value t225951[] = {e_89862, TX(13561), TX(13555), TX(2039)}; call(G.at11_4146, undefined, t225951, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225953 * (((less(get(e_89862, NM(1826), SITE(143233)), Value(0.0), 1) || equal(get(e_89862, NM(63), SITE(143234)), TX(11))) || equal(get(e_89862, NM(63), SITE(143235)), TX(10))) ? 1.0 : 0.0)); }); (t225957 * num(({ Value t225956 = ({ const Value t225954[] = {e_89862, Value(9.0), Value(12.0)}; call(G.hours_4147, undefined, t225954, uint32_t(3)); }); add(t225956, ({ const Value t225955[] = {e_89862, Value(14.0), Value(19.0)}; call(G.hours_4147, undefined, t225955, uint32_t(3)); })); }))); }); (t225959 * num(({ const Value t225958[] = {get(e_89862, NM(84), SITE(143236)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225958, uint32_t(3)); }))); }); (t225962 * num((equal(get(e_89862, NM(63), SITE(143238)), TX(10)) ? Value(1.0) : ({ const Value t225960 = e_89862; ({ const Value t225961[] = {Value(98.0), Value(290.0)}; invoke(t225960, NM(374), SITE(143237), t225961, uint32_t(2)); }); })))); }); (t225965 * num(({ const Value t225963 = e_89862; ({ const Value t225964[] = {Value(3.0), Value(10.0)}; invoke(t225963, NM(357), SITE(143239), t225964, uint32_t(2)); }); }))); }) * 0.4); (t225966 * double(less(get(e_89862, NM(167), SITE(143240)), Value(1500.0), 0))); }));
}
// function 137034
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value e_89881 = c[0]; 
return Value((({ Value t226126 = ({ const Value t226121 = ({ const Value t226114 = e_89881; ({ const Value t226115[] = {TX(13606), Value(800.0)}; invoke(t226114, NM(2087), SITE(143305), t226115, uint32_t(2)); }); }); truthy(t226121) ? t226121 : Value((0.5 * num(({ const Value t226120 = ({ const Value t226116 = e_89881; ({ const Value t226117[] = {TX(7107), Value(800.0)}; invoke(t226116, NM(2087), SITE(143306), t226117, uint32_t(2)); }); }); truthy(t226120) ? t226120 : ({ const Value t226118 = e_89881; ({ const Value t226119[] = {TX(1004), Value(800.0)}; invoke(t226118, NM(2087), SITE(143307), t226119, uint32_t(2)); }); }); })))); }); (num(t226126) * num(({ Value t226125 = get(e_89881, NM(231), SITE(143308)); add(t226125, (equal(get(e_89881, NM(63), SITE(143311)), TX(643)) ? ({ Value t226124 = get(e_89881, NM(3473), SITE(143309)); add(t226124, Value(({ double t226123 = (0.7 * num(get(e_89881, NM(300), SITE(143310)))); (t226123 * num(({ const Value t226122[] = {e_89881, Value(18.0), Value(21.5)}; call(G.hours_4147, undefined, t226122, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 137165
Value w15719(const Call& c) { (void)c;     Value e_89960 = c[0]; 
return Value((({ double t226425 = ({ Value t226422 = ({ const Value t226418 = e_89960; ({ const Value t226419[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226418, NM(6), SITE(143455), t226419, uint32_t(4)); }); }); (num(t226422) * num(({ const Value t226420 = e_89960; ({ const Value t226421[] = {Value((-2.0)), Value(3.0)}; invoke(t226420, NM(357), SITE(143456), t226421, uint32_t(2)); }); }))); }); (t226425 * num(add(({ const Value t226423 = e_89960; ({ const Value t226424[] = {Value(20.0), Value(170.0)}; invoke(t226423, NM(374), SITE(143457), t226424, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// open 140893
Value w16228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91680 = c[0]; 
Value s2_91681 = get(self, NM(64), SITE(148832)); Value H6_91682 = ({ const Value t232716 = w_91680; ({ const Value t232717[] = {s2_91681}; invoke(t232716, NM(344), SITE(148833), t232717, uint32_t(1)); }); }); Value a2_91683 = ({ const Value t232718 = w_91680; ({ const Value t232719[] = {s2_91681}; invoke(t232718, NM(390), SITE(148834), t232719, uint32_t(1)); }); }); Value height_91684 = Value(function(w16229, "height", 1, {s2_91681, H6_91682, w_91680}, 2));
return ({ const Value t232720 = global(NM(2), SITE(148835)); ({ const Value t232721[] = {({ const Value t232722 = global(NM(2), SITE(148836)); ({ const Value t232723[] = {w_91680}; invoke(t232722, NM(1466), SITE(148837), t232723, uint32_t(1)); }); }), made(SHAPE(2243), {a2_91683, H6_91682, height_91684, Value(function(w16230, "heading", 0, {a2_91683}, 2)), Value(function(w16231, "lanes", 0, {}, 2)), Value(function(w16232, "blind", 0, {}, 2)), Value(function(w16233, "wires", 0, {}, 2)), null, null, Value(function(w16234, "list", 3, {w_91680}, 2)), Value(function(w16235, "at", 2, {w_91680, height_91684, a2_91683, s2_91681, H6_91682, self}, 2))})}; invoke(t232720, NM(406), SITE(148838), t232721, uint32_t(2)); }); });
}
// function 141220
Value w16279(const Call& c) { (void)c;     Value v_92005 = c[0]; 
return Value((num(v_92005) * 255.0));
}
// clamp25 141727
Value w16321(const Call& c) { (void)c;     Value x_92233 = c[0]; Value t233940 = c[1]; if (t233940.undef()) t233940 = Value(0.0); Value a2_92234 = t233940; Value t233941 = c[2]; if (t233941.undef()) t233941 = Value(1.0); Value b_92235 = t233941; 
return (less(x_92233, a2_92234, 0) ? a2_92234 : (less(x_92233, b_92235, 1) ? b_92235 : x_92233));
}
// goTo 141864
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_92282 = c[0]; 
Value g_92283 = ({ Value t234088; t234088 = ({ const Value t234090 = ({ Value t234089 = G.GO3_4283; element(t234089, get(get(self, NM(162), SITE(150145)), NM(63), SITE(150146))); }); if (t234090.none()) goto L234087; ({ const Value t234091[] = {Value(function(w16334, "", 1, {type_92282}, 2))}; invoke(t234090, NM(332), SITE(150147), t234091, uint32_t(1)); }); }); L234087: t234088; });
if (!truthy(g_92283)) {
return Value(false);
}
if (!truthy(get(self, NM(101), SITE(150148)))) {
(void)({ const Value t234092 = self; invoke(t234092, NM(350), SITE(150149), nullptr, uint32_t(0)); });
}
Value w_92284 = get(self, NM(101), SITE(150150)); Value s0_92285 = ({ const Value t234093 = w_92284; ({ const Value t234094[] = {type_92282, add(({ Value t234095 = get(self, NM(1716), SITE(150151)); add(t234095, element(g_92283, 2.0)); }), Value(6000.0))}; invoke(t234093, NM(381), SITE(150152), t234094, uint32_t(2)); }); });
if (looseEqual(s0_92285, null)) {
return Value(false);
}
double p_92286 = (num(s0_92285) - num(element(g_92283, 2.0)));
{ double q2_92288 = p_92286;
for (; ({ double t234097 = q2_92288; (t234097 > (p_92286 - 3000.0)); }); (void)(q2_92288 = (q2_92288 - 100.0))) {
if (((std::fabs(num(get(({ const Value t234098 = w_92284; ({ const Value t234099[] = {Value(q2_92288), Value(12.0)}; invoke(t234098, NM(6), SITE(150153), t234099, uint32_t(2)); }); }), NM(370), SITE(150154)))) < 0.035) && !truthy(({ const Value t234102 = ({ const Value t234100 = w_92284; ({ const Value t234101[] = {Value((q2_92288 - 200.0)), Value((q2_92288 + 300.0))}; invoke(t234100, NM(73), SITE(150155), t234101, uint32_t(2)); }); }); ({ const Value t234103[] = {Value(function(w16335, "", 1, {}, 2))}; invoke(t234102, NM(8), SITE(150156), t234103, uint32_t(1)); }); })))) {
{
(void)(p_92286 = q2_92288);
break;
}
}
} }
(void)({ const double t234104 = Jmax(1200.0, p_92286); set(self, NM(1716), Value(t234104), SITE(150157)); t234104; });
(void)({ const Value t234105 = self; ({ const Value t234106[] = {Value(true)}; invoke(t234105, NM(54), SITE(150158), t234106, uint32_t(1)); }); });
(void)({ const Value t234107 = null; set(self, NM(101), t234107, SITE(150159)); t234107; });
return element(g_92283, 1.0);
}
// layout3 142888
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value t235515 = c[0]; if (t235515.undef()) t235515 = Value(0.0); Value steer2_92688 = t235515; Value t235516 = c[1]; if (t235516.undef()) t235516 = Value(1.0); Value feet3_92689 = t235516; 
Value m3_92690 = element(G.STEERS_4310, steer2_92688); Value x_92691 = (equal(steer2_92688, Value(2.0)) ? TX(13858) : TX(13859));
return (equal(feet3_92689, Value(2.0)) ? ({ Obj* t235517 = object(10); copyInto(t235517, m3_92690); t235517->put(NM(1845), TX(13860)); t235517->put(NM(515), TX(13861)); t235517->put(NM(527), TX(13862)); t235517->put(NM(2489), TX(6177)); t235517->put(NM(26), add(x_92691, TX(1362))); t235517->put(NM(1616), add(x_92691, TX(4436))); t235517->put(NM(1562), TX(4557)); t235517->put(NM(764), TX(4553)); t235517->put(NM(2268), TX(4554)); Value{t235517}; }) : (equal(feet3_92689, Value(3.0)) ? ({ Obj* t235518 = object(9); copyInto(t235518, m3_92690); t235518->put(NM(1785), TX(4557)); t235518->put(NM(515), TX(13861)); t235518->put(NM(1845), TX(13860)); t235518->put(NM(527), TX(13863)); t235518->put(NM(1562), TX(6177)); t235518->put(NM(26), TX(13864)); t235518->put(NM(764), TX(4553)); t235518->put(NM(2268), TX(4554)); Value{t235518}; }) : m3_92690));
}
// find 142910
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_92696 = null;
for (Walk t235537(({ const Value t235538 = self; invoke(t235538, NM(159), SITE(151856), nullptr, uint32_t(0)); })); t235537.next();) { Value p_92697 = t235537.now();
if (truthy(({ const Value t235543 = ({ const Value t235540 = ({ const Value t235539 = p_92697; !truthy(t235539) ? t235539 : Value(!equal(get(p_92697, NM(3640), SITE(151857)), Value(false))); }); !truthy(t235540) ? t235540 : Value(less(lengthOf(get(p_92697, NM(2428), SITE(151858)), SITE(151859)), Value(6.0), 3)); }); !truthy(t235543) ? t235543 : Value((!truthy(best2_92696) || (({ Value t235541 = get(p_92697, NM(3641), SITE(151860)); less(t235541, get(best2_92696, NM(3641), SITE(151861)), 1); }) && (std::fabs(({ Value t235542 = get(p_92697, NM(3641), SITE(151862)); (num(t235542) - num(get(best2_92696, NM(3641), SITE(151863)))); })) > 4000.0)))); }))) {
(void)(best2_92696 = p_92697);
}
}
return best2_92696;
}
// function 142978
Value w16458(const Call& c) { (void)c;     Value b_92725 = c[0]; 
return get(b_92725, NM(3614), SITE(152009));
}
// shownPace 144577
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93057 = c[0]; Value i_93058 = c[1]; Value dist_93059 = c[2]; 
Value t_93060 = element(get(s2_93057, NM(303), SITE(152522)), i_93058);
return (truthy(t_93060) ? Value(({ double t236389 = (num(t_93060) * num(element(get(element(G.T3_4349, i_93058), NM(1811), SITE(152523)), dist_93059))); (t236389 / num(element(get(element(G.T3_4349, i_93058), NM(1811), SITE(152524)), 2.0))); })) : null);
}
// function 144674
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93089 = c[0]; 
return Value((less(get(get(c2_93089, NM(1664), SITE(152553)), NM(37), SITE(152554)), Value(40.0), 1) && equal(get(({ Value t236430 = G.CARS4_4344; element(t236430, get(c2_93089, NM(92), SITE(152555))); }), NM(9), SITE(152556)), TX(2441))));
}
// text 144693
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93120 = c[0]; 
return glue({TX(13958), ({ const Value t236480[] = {get(({ const Value t236481 = get(s2_93120, NM(1375), SITE(152606)); ({ const Value t236482[] = {Value(function(w16695, "", 1, {s2_93120}, 2))}; invoke(t236481, NM(332), SITE(152607), t236482, uint32_t(1)); }); }), NM(92), SITE(152608))}; call(G.ours2_4353, undefined, t236480, uint32_t(1)); }), TX(13959)});
}
// next 145560
Value w16796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93400 = c[0]; 
Value e_93401 = get(s2_93400, NM(1934), SITE(153477));
(void)({ const Value t237641[] = {Value(equal(({ Value t237643; t237643 = ({ const Value t237644 = e_93401; if (t237644.none()) goto L237642; get(t237644, NM(1717), SITE(153478)); }); L237642: t237643; }), TX(3110))), TX(14004)}; call(G.need2_4493, undefined, t237641, uint32_t(2)); });
(void)f4773(s2_93400);
return undefined;
}
// function 146672
Value w16886(const Call& c) { (void)c;     Value x_93567 = c[0]; 
return element(x_93567, 1.0);
}
// function 146751
Value w16922(const Call& c) { Globals& G = *now_; (void)c;     const Value t238517 = listOf(c[0]); Value n3_93659 = element(t238517, 0.0); Value v_93660 = element(t238517, 1.0); 
return listed({({ const Value t238518[] = {n3_93659}; call(G.cap2_4397, undefined, t238518, uint32_t(1)); }), ({ const Value t238519[] = {v_93660}; call(G.money_4333, undefined, t238519, uint32_t(1)); })});
}
// set7 147078
Value f17036(double k_93889, Value v_93890, Value host4_93886) { 
return ({ const Value t239435 = host4_93886; ({ const Value t239436[] = {TX(2576), made(SHAPE(993), {Value(k_93889), v_93890})}; invoke(t239435, NM(2207), SITE(155482), t239436, uint32_t(2)); }); });
}
// function 147164
Value w17051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_93952 = c.fn->held_()[0];   
return ({ const Value t239588 = get(self, NM(179), SITE(155697)); !truthy(t239588) ? t239588 : ({ const Value t239586 = host4_93952; ({ const Value t239587[] = {TX(1134), made(SHAPE(58), {Value(true)})}; invoke(t239586, NM(2207), SITE(155698), t239587, uint32_t(2)); }); }); });
}
// DEEP 147196
Value w17057(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4579);
}
// function 148289
Value w17165(const Call& c) { (void)c;     Value c2_94225 = c[0]; 
return ({ const Value t240292 = get(c2_94225, NM(584), SITE(156429)); ({ const Value t240293[] = {({ const Value t240294 = c2_94225; ({ const Value t240295[] = {add(get(get(get(get(c2_94225, NM(614), SITE(156430)), NM(6), SITE(156431)), NM(2943), SITE(156432)), NM(0), SITE(156433)), Value(0.52))}; invoke(t240294, NM(90), SITE(156434), t240295, uint32_t(1)); }); }), get(get(c2_94225, NM(2101), SITE(156435)), NM(67), SITE(156436)), Value(function(w17166, "", 1, {c2_94225}, 2))}; invoke(t240292, NM(6), SITE(156437), t240293, uint32_t(3)); }); });
}
// go 148376
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94268 = c[0]; Value t240361 = c[1]; if (t240361.undef()) t240361 = Value(1.15); Value v_94269 = t240361; Value t240362 = c[2]; if (t240362.undef()) t240362 = Value(object()); Value o_94270 = t240362; 
if ((std::fabs((num(x_94268) - num(get(self, NM(0), SITE(156476))))) > 0.03)) {
{
(void)({ const Value t240363 = get(self, NM(117), SITE(156477)); ({ const Value t240364[] = {listed({get(self, NM(104), SITE(156478)), get(self, NM(0), SITE(156479)), TX(51), o_94270})}; invoke(t240363, NM(5), SITE(156480), t240364, uint32_t(1)); }); });
(void)({ const Value t240365 = self; const Value t240367 = get(t240365, NM(104), SITE(156481)); const Value t240368 = add(t240367, Value((std::fabs((num(x_94268) - num(get(self, NM(0), SITE(156482))))) / num(v_94269)))); set(t240365, NM(104), t240368, SITE(156483)); t240368; });
(void)({ const Value t240369 = (truthy(get(o_94270, NM(513), SITE(156486))) ? get(self, NM(96), SITE(156484)) : Value(Jsign((num(x_94268) - num(get(self, NM(0), SITE(156485))))))); set(self, NM(96), t240369, SITE(156487)); t240369; });
(void)({ const Value t240370 = x_94268; set(self, NM(0), t240370, SITE(156488)); t240370; });
}
}
return self;
}
// DIM 148412
Value w17192(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4641;
}
// highFor 148550
Value w17234(const Call& c) { (void)c;     Value G15_94312 = c[0]; Value t240416 = c[1]; if (t240416.undef()) t240416 = get(G15_94312, NM(186), SITE(156524)); Value H6_94313 = t240416; 
return Value(Jmax(0.42, ({ Value t240417 = add(H6_94313, Value(0.27)); (num(t240417) - num(get(G15_94312, NM(508), SITE(156525)))); })));
}
// lathe 148633
Value w17242(const Call& c) { Globals& G = *now_; (void)c;     Value p_94324 = c[0]; Value t_94325 = c[1]; Value t240430 = c[2]; if (t240430.undef()) t240430 = Value(object()); Value s2_94326 = t240430; 
(void)({ const Value t240431 = p_94324; ({ const Value t240432[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t240431, NM(289), SITE(156542), t240432, uint32_t(3)); }); });
(void)({ const Value t240433 = p_94324; ({ const Value t240434[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t240435 = p_94324; ({ const Value t240436[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14698)}), listed({Value(1.0), TX(14699)})}; invoke(t240435, NM(201), SITE(156543), t240436, uint32_t(6)); }); })}; invoke(t240433, NM(108), SITE(156544), t240434, uint32_t(5)); }); });
(void)({ const Value t240437 = p_94324; ({ const Value t240438[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14700)}; invoke(t240437, NM(108), SITE(156545), t240438, uint32_t(5)); }); });
(void)({ const Value t240439 = p_94324; ({ const Value t240440[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14700)}; invoke(t240439, NM(108), SITE(156546), t240440, uint32_t(5)); }); });
(void)({ const Value t240441 = p_94324; ({ const Value t240442[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4647}; invoke(t240441, NM(94), SITE(156547), t240442, uint32_t(4)); }); });
(void)({ const Value t240443 = p_94324; ({ const Value t240444[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4647}; invoke(t240443, NM(94), SITE(156548), t240444, uint32_t(4)); }); });
(void)({ const Value t240445 = p_94324; ({ const Value t240446[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14701)}; invoke(t240445, NM(108), SITE(156549), t240446, uint32_t(5)); }); });
(void)({ const Value t240447 = p_94324; ({ const Value t240448[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14702)}; invoke(t240447, NM(108), SITE(156550), t240448, uint32_t(5)); }); });
for (Walk t240449(listed({Value(0.12), Value(0.9)})); t240449.next();) { Value a2_94330 = t240449.now();
(void)({ const Value t240450 = p_94324; ({ const Value t240451[] = {a2_94330, Value(0.735), Value(0.12), Value(0.07), TX(14703)}; invoke(t240450, NM(108), SITE(156551), t240451, uint32_t(5)); }); });
}
(void)({ const Value t240452 = p_94324; ({ const Value t240453[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14704)}; invoke(t240452, NM(108), SITE(156552), t240453, uint32_t(5)); }); });
(void)({ const Value t240454 = p_94324; ({ const Value t240455[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14705), Value(0.008)}; invoke(t240454, NM(168), SITE(156553), t240455, uint32_t(3)); }); });
(void)({ const Value t240456 = p_94324; ({ const Value t240457[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t240458 = p_94324; ({ const Value t240459[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14706)}), listed({Value(1.0), TX(14707)})}; invoke(t240458, NM(201), SITE(156554), t240459, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t240456, NM(108), SITE(156555), t240457, uint32_t(7)); }); });
(void)({ const Value t240460 = p_94324; ({ const Value t240461[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14708), Value(1.0), Value(0.02)}; invoke(t240460, NM(108), SITE(156556), t240461, uint32_t(7)); }); });
(void)({ const Value t240462 = p_94324; ({ const Value t240463[] = {TX(14709), Value(0.19), Value(0.99), Value(0.036), TX(6595)}; invoke(t240462, NM(104), SITE(156557), t240463, uint32_t(5)); }); });
(void)({ const Value t240464 = p_94324; ({ const Value t240465[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4634}; invoke(t240464, NM(94), SITE(156558), t240465, uint32_t(4)); }); });
(void)({ const Value t240466 = p_94324; ({ const Value t240467[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4634}; invoke(t240466, NM(94), SITE(156559), t240467, uint32_t(4)); }); });
double w_94327 = (truthy(get(s2_94326, NM(341), SITE(156560))) ? (num(t_94325) * 31.0) : 0.4); double r_94328 = 0.062;
(void)({ const Value t240468 = p_94324; ({ const Value t240469[] = {Value(0.36), Value((0.975 - r_94328)), Value(0.07), Value((2.0 * r_94328)), TX(5744), Value(1.0), Value(0.008)}; invoke(t240468, NM(108), SITE(156561), t240469, uint32_t(7)); }); });
{ double n3_94331 = 0.0;
for (; (n3_94331 < 3.0); (n3_94331 = (n3_94331 + 1.0))) {
{
double y_94332 = (0.975 + ((std::sin((w_94327 + (({ double t240471 = n3_94331; (t240471 * num(G.TAU70_4630)); }) / 3.0))) * r_94328) * 0.72));
if ((std::cos((w_94327 + (({ double t240472 = n3_94331; (t240472 * num(G.TAU70_4630)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t240473 = p_94324; ({ const Value t240474[] = {Value(0.425), Value((y_94332 - 0.012)), Value(0.03), Value(0.024), TX(6494)}; invoke(t240473, NM(108), SITE(156562), t240474, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t240475 = p_94324; ({ const Value t240476[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_94326, NM(341), SITE(156563))) ? TX(3973) : TX(14710)), Value(1.0)}; invoke(t240475, NM(108), SITE(156564), t240476, uint32_t(6)); }); });
if (truthy(get(s2_94326, NM(341), SITE(156565)))) {
(void)({ const Value t240477 = p_94324; ({ const Value t240478[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_94327))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_94327))))})}), TX(3815), Value(0.006)}; invoke(t240477, NM(168), SITE(156566), t240478, uint32_t(3)); }); });
}
double X_94329 = (truthy(get(s2_94326, NM(341), SITE(156567))) ? (0.56 - (0.1 * Jmod((num(t_94325) * 0.16), 1.0))) : 0.62);
(void)({ const Value t240479 = p_94324; ({ const Value t240480[] = {Value((X_94329 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14711)}; invoke(t240479, NM(108), SITE(156568), t240480, uint32_t(5)); }); });
(void)({ const Value t240481 = p_94324; ({ const Value t240482[] = {Value(X_94329), Value(0.905), Value(0.1), Value(0.07), TX(3725)}; invoke(t240481, NM(108), SITE(156569), t240482, uint32_t(5)); }); });
(void)({ const Value t240483 = p_94324; ({ const Value t240484[] = {listed({listed({Value(X_94329), Value(0.965)}), listed({Value((X_94329 - 0.035)), Value(0.968)})}), TX(3501), Value(0.016)}; invoke(t240483, NM(168), SITE(156570), t240484, uint32_t(3)); }); });
(void)({ const Value t240485 = p_94324; ({ const Value t240486[] = {Value(X_94329), Value(0.77), Value(0.15), Value(0.085), TX(14712)}; invoke(t240485, NM(108), SITE(156571), t240486, uint32_t(5)); }); });
(void)({ const Value t240487 = p_94324; ({ const Value t240488[] = {Value((X_94329 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4651, Value(0.01)}; invoke(t240487, NM(94), SITE(156572), t240488, uint32_t(6)); }); });
(void)({ const Value t240489 = p_94324; ({ const Value t240490[] = {Value((X_94329 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4651, Value(0.0)}; invoke(t240489, NM(94), SITE(156573), t240490, uint32_t(5)); }); });
(void)({ const Value t240491 = p_94324; ({ const Value t240492[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14713), Value(1.0), Value(0.02)}; invoke(t240491, NM(108), SITE(156574), t240492, uint32_t(7)); }); });
(void)({ const Value t240493 = p_94324; ({ const Value t240494[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4651}; invoke(t240493, NM(108), SITE(156575), t240494, uint32_t(5)); }); });
(void)({ const Value t240495 = p_94324; ({ const Value t240496[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4651, Value(0.01)}; invoke(t240495, NM(94), SITE(156576), t240496, uint32_t(6)); }); });
(void)({ const Value t240497 = p_94324; ({ const Value t240498[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3725), Value(0.016)}; invoke(t240497, NM(223), SITE(156577), t240498, uint32_t(3)); }); });
(void)({ const Value t240499 = p_94324; ({ const Value t240500[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4648}; invoke(t240499, NM(584), SITE(156578), t240500, uint32_t(2)); }); });
if (truthy(get(s2_94326, NM(341), SITE(156579)))) {
{
(void)({ const Value t240501 = p_94324; ({ const Value t240502[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t240501, NM(288), SITE(156580), t240502, uint32_t(6)); }); });
{ double n3_94333 = 0.0;
for (; (n3_94333 < 4.0); (n3_94333 = (n3_94333 + 1.0))) {
{
Value u_94334 = f47(t_94325, 1.3, n3_94333, Value(4.0), undefined);
(void)({ const Value t240504 = p_94324; ({ const Value t240505[] = {Value(((X_94329 - 0.03) + (num(u_94334) * 0.05))), Value((0.95 - (num(u_94334) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_94333) & i32(1.0))))), Value(n3_94333), Value((n3_94333 + 4.4)), TX(14714), Value(0.005)}; invoke(t240504, NM(158), SITE(156581), t240505, uint32_t(7)); }); });
}
} }
}
}
{ double n3_94335 = 0.0;
for (; (n3_94335 < 7.0); (n3_94335 = (n3_94335 + 1.0))) {
(void)({ const Value t240507 = p_94324; ({ const Value t240508[] = {Value((0.4 + (n3_94335 * 0.045))), Value(0.745), Value(0.013), Value(n3_94335), Value((n3_94335 + 4.0)), TX(14715), Value(0.004)}; invoke(t240507, NM(158), SITE(156582), t240508, uint32_t(7)); }); });
} }
return undefined;
}
// face3 148777
Value w17257(const Call& c) { Globals& G = *now_; (void)c;     Value p_94382 = c[0]; Value t_94383 = c[1]; Value f3_94384 = c[2]; Value d_94385 = c[3]; Value up6_94386 = c[4]; Value ear_94387 = c[5]; 
(void)({ const Value t240671 = p_94382; ({ const Value t240672[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_94387)}), listed({Value((-0.015)), Value(0.06)})}), f3_94384}; invoke(t240671, NM(584), SITE(156655), t240672, uint32_t(2)); }); });
(void)({ const Value t240673 = p_94382; ({ const Value t240674[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_94384}; invoke(t240673, NM(584), SITE(156656), t240674, uint32_t(2)); }); });
(void)({ const Value t240675 = p_94382; ({ const Value t240676[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_94384}; invoke(t240675, NM(599), SITE(156657), t240676, uint32_t(5)); }); });
(void)({ const Value t240677 = p_94382; ({ const Value t240678[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14747), Value(0.0)}; invoke(t240677, NM(599), SITE(156658), t240678, uint32_t(6)); }); });
(void)({ const Value t240679 = p_94382; ({ const Value t240680[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14753), Value(0.0)}; invoke(t240679, NM(584), SITE(156659), t240680, uint32_t(3)); }); });
for (Walk t240681(listed({Value((-0.03)), Value(0.03)})); t240681.next();) { Value a2_94388 = t240681.now();
if (truthy(({ const Value t240682 = up6_94386; !truthy(t240682) ? t240682 : Value((Jmod(num(t_94383), 4.7) > 0.14)); }))) { (void)({ const Value t240683 = p_94382; ({ const Value t240684[] = {a2_94388, Value(0.018), Value(0.011), Value(0.012), TX(14754), G.INK11_4634, Value(0.004)}; invoke(t240683, NM(599), SITE(156660), t240684, uint32_t(7)); }); });
 } else { (void)({ const Value t240685 = p_94382; ({ const Value t240686[] = {listed({listed({Value((num(a2_94388) - 0.012)), Value(0.017)}), listed({a2_94388, Value(0.013)}), listed({add(a2_94388, Value(0.012)), Value(0.017)})}), d_94385, Value(0.006)}; invoke(t240685, NM(168), SITE(156661), t240686, uint32_t(3)); }); });
 }
}
(void)({ const Value t240687 = p_94382; ({ const Value t240688[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_94385, Value(0.008)}; invoke(t240687, NM(168), SITE(156662), t240688, uint32_t(3)); }); });
return undefined;
}
// function 149225
Value w17298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94496 = c[0]; 
double a2_94497 = (truthy(get(get(c2_94496, NM(64), SITE(156866)), NM(3249), SITE(156867))) ? 0.5 : (num(get(c2_94496, NM(104), SITE(156865))) * 1.9)); double R3_94498 = 1.08; double Y_94499 = ({ Value t240973 = get(get(c2_94496, NM(2101), SITE(156868)), NM(67), SITE(156869)); (num(t240973) - ({ double t240972 = (G.HIGH5_4639 - 0.45); (t240972 * num(get(get(c2_94496, NM(2101), SITE(156870)), NM(117), SITE(156871)))); })); });
(void)({ const Value t240974 = get(c2_94496, NM(584), SITE(156872)); ({ const Value t240975[] = {({ const Value t240976 = c2_94496; ({ const Value t240977[] = {get(get(c2_94496, NM(614), SITE(156873)), NM(2052), SITE(156874))}; invoke(t240976, NM(90), SITE(156875), t240977, uint32_t(1)); }); }), Value(Y_94499), Value(function(w17299, "", 1, {Value(a2_94497), Value(R3_94498)}, 2))}; invoke(t240974, NM(6), SITE(156876), t240975, uint32_t(3)); }); });
return undefined;
}
// haul2 149425
Value w17331(const Call& c) { (void)c;     Value m3_94614 = c[0]; Value x_94615 = c[1]; Value t_94616 = c[2]; 
return ({ double t241191 = (1.42 + (0.24 * std::sin((num(t_94616) * 7.0)))); f4981(m3_94614, x_94615, Value(t241191), made(SHAPE(900), {Value(1.0), Value((-0.26))})); });
}
// function 149725
Value w17440(const Call& c) { (void)c;   const Value d_94738 = c.fn->held_()[0];  Value q2_94745 = c[0]; 
return Value((num(q2_94745) * (0.2 + (0.8 * num(d_94738)))));
}
// function 150206
Value w17477(const Call& c) { (void)c;     Value t_94851 = c[0]; 
return get(t_94851, NM(18), SITE(157591));
}
// function 150360
Value w17497(const Call& c) { (void)c;     Value p2_94904 = c[0]; 
(void)({ const Value t242052 = p2_94904; ({ const Value t242053[] = {TX(14920), TX(14921)}; invoke(t242052, NM(766), SITE(157703), t242053, uint32_t(2)); }); });
(void)({ const Value t242054 = p2_94904; ({ const Value t242055[] = {TX(14920), Value(0.0), TX(14922), Value(0.003)}; invoke(t242054, NM(766), SITE(157704), t242055, uint32_t(4)); }); });
return undefined;
}
// function 150768
Value w17512(const Call& c) { (void)c;   const Value q2_94951 = c.fn->held_()[0]; const Value c2_94950 = c.fn->held_()[1]; const Value d_94935 = c.fn->held_()[2];  Value p3_94952 = c[0]; 
return ({ const Value t242239 = p3_94952; ({ const Value t242240[] = {q2_94951, f17508(c2_94950, d_94935), Value(0.0)}; invoke(t242239, NM(766), SITE(157800), t242240, uint32_t(3)); }); });
}
// function 151145
Value w17597(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95161 = c.fn->held_()[0];  Value c2_95163 = c[0]; 
return (truthy(get(get(c2_95163, NM(614), SITE(158266)), NM(904), SITE(158267))) ? ({ const Value t242832 = get(G.STORIES2_4765, NM(3663), SITE(158265)); const Value t242833 = element(t242832, Value(1.0)); ({ const Value t242834[] = {c2_95163}; call(t242833, t242832, t242834, uint32_t(1)); }); }) : ({ const Value t242835[] = {c2_95163}; call(f3_95161, undefined, t242835, uint32_t(1)); }));
}
// function 151682
Value w17682(const Call& c) { (void)c;     Value a3_95403 = c[0]; Value b_95404 = c[1]; 
return (({ Value t243528 = element(b_95404, 0.0); less(t243528, element(a3_95403, 0.0), 1); }) ? b_95404 : a3_95403);
}
// mist4 152312
Value w17742(const Call& c) { (void)c;     Value q2_95536 = c[0]; Value col_95537 = c[1]; Value down5_95538 = c[2]; 
return Value(function(w17743, "", 3, {col_95537, q2_95536, down5_95538}, 2));
}
// arch3 152624
Value w17753(const Call& c) { Globals& G = *now_; (void)c;     Value G15_95583 = c[0]; 
Value d_95584 = ({ const Value t243829[] = {G15_95583}; call(G.side6_4838, undefined, t243829, uint32_t(1)); }); double post2_95585 = (truthy(get(G15_95583, NM(530), SITE(158853))) ? ({ double t243830 = (num(get(G15_95583, NM(1842), SITE(158849))) - 1.32); Jmin(t243830, (num(get(G15_95583, NM(514), SITE(158850))) - 0.14)); }) : ({ Value t243831 = add(get(G15_95583, NM(1842), SITE(158851)), Value(1.32)); Jmax(num(t243831), num(add(get(G15_95583, NM(512), SITE(158852)), Value(0.14)))); })); double out8_95586 = std::fabs((post2_95585 - num(get(G15_95583, NM(1842), SITE(158854)))));
return made(SHAPE(2453), {d_95584, Value(post2_95585), Value(out8_95586)});
}
// onlooker 152859
Value w17756(const Call& c) { (void)c;     Value t_95606 = c[0]; Value c2_95607 = c[1]; Value d_95608 = c[2]; Value t243848 = c[3]; if (t243848.undef()) t243848 = Value(({ Value t243849 = get(get(c2_95607, NM(404), SITE(158864)), NM(110), SITE(158865)); (num(t243849) - (num(d_95608) * 0.9)); })); Value x_95609 = t243848; 
return ({ Value t243850 = (equal(get(c2_95607, NM(889), SITE(158866)), TX(2732)) ? TX(934) : TX(3092)); Value t243851 = (less(t_95606, Value(7.1), 0) ? listed({listed({Value(0.0), x_95609, TX(931)})}) : listed({listed({Value(7.1), x_95609, TX(931)}), listed({Value(8.9), x_95609, TX(51), Value(object())}), listed({Value(9.6), Value((num(x_95609) - (num(d_95608) * 0.6))), TX(652)}), listed({Value(11.3), Value((num(x_95609) - (num(d_95608) * 0.6))), TX(964)})})); f4980(t_95606, t243850, t243851, made(SHAPE(829), {d_95608, Value(1.0)})); });
}
// where 153207
Value f17781(Value t_95650, double hole3_95647, Value a2_95646) { Globals& G = *now_; 
return ({ const Value t243892[] = {Value(hole3_95647), a2_95646, (less(t_95650, Value(4.0), 0) ? ({ const Value t243893[] = {Value((num(t_95650) / 4.0))}; call(G.clamp41_4854, undefined, t243893, uint32_t(1)); }) : Value((less(t_95650, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t243894[] = {Value(((num(t_95650) - 7.0) / 5.0))}; call(G.clamp41_4854, undefined, t243894, uint32_t(1)); }))))))}; call(G.mix28_4855, undefined, t243892, uint32_t(3)); });
}
// function 153564
Value w17901(const Call& c) { (void)c;     Value c2_95958 = c[0]; 
return get(c2_95958, NM(1252), SITE(159516));
}
// function 154084
Value w17964(const Call& c) { (void)c;     Value a2_96119 = c[0]; Value b2_96120 = c[1]; 
return Value((num(a2_96119) - num(b2_96120)));
}
// function 154810
Value w18067(const Call& c) { (void)c;   const Value S37_96374 = c.fn->held_()[0];  Value m4_96436 = c[0]; 
return ({ const bool t246467 = ({ Value t246463 = get(m4_96436, NM(889), SITE(161253)); equal(t246463, get(S37_96374, NM(889), SITE(161254))); }); t246467 ? Value(t246467) : ({ const bool t246466 = equal(get(S37_96374, NM(889), SITE(161255)), TX(3092)); !t246466 ? Value(t246466) : ({ const Value t246464 = regex(TX(15201), ""); ({ const Value t246465[] = {get(m4_96436, NM(889), SITE(161256))}; invoke(t246464, NM(196), SITE(161257), t246465, uint32_t(1)); }); }); }); });
}
// save 154957
Value w18095(const Call& c) { (void)c;   const Value app_96528 = c.fn->held_()[0];  Value m3_96531 = c[0]; 
return ({ const Value t246712 = get(app_96528, NM(1497), SITE(161513)); ({ const Value t246713[] = {TX(1126), m3_96531}; invoke(t246712, NM(162), SITE(161514), t246713, uint32_t(2)); }); });
}
// buy 155414
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value d_96742 = c[0]; 
return made(SHAPE(2447), {TX(15264), listed({({ const Value t247214[] = {d_96742, Value(function(w18186, "", 1, {d_96742}, 2)), Value(16.2)}; call(G.scene2_4930, undefined, t247214, uint32_t(3)); })})});
}
// on11 155437
Value w18191(const Call& c) { (void)c;     Value t_96753 = c[0]; Value a2_96754 = c[1]; Value b_96755 = c[2]; 
return Value((less(t_96753, a2_96754, 3) && less(t_96753, b_96755, 0)));
}
// function 155866
Value w18258(const Call& c) { (void)c;   const Value r_96903 = c.fn->held_()[0]; const Value col_96904 = c.fn->held_()[1]; const Value al_96905 = c.fn->held_()[2]; const Value n3_96906 = c.fn->held_()[3];  Value x_96907 = c[0]; Value k_96908 = c[1]; 
return f55(x_96907, Value(0.0), Value(0.0), (num(r_96903) * num(k_96908)), col_96904, al_96905, n3_96906);
}
// function 156315
Value w18318(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97212 = c.fn->held_()[0];  Value a2_97217 = c[0]; Value n3_97218 = c[1]; 
Value o_97219 = ({ const Value t248330 = G.lot3_5008; ({ const Value t248331[] = {c2_97212, n3_97218}; invoke(t248330, NM(81), SITE(162650), t248331, uint32_t(2)); }); });
return (less(o_97219, Value(0.01), 0) ? Value(array()) : listed({listed({a2_97217, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_97219)))}), listed({Value((num(a2_97217) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_97219)))}), listed({a2_97217, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_97219)))})}));
}
// way 156505
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97294 = c[0]; 
Value t_97295 = get(c2_97294, NM(104), SITE(162821)); Value A3_97296 = ({ Value t248627 = G.ART_1167; element(t248627, get(get(get(c2_97294, NM(766), SITE(162822)), NM(1887), SITE(162823)), NM(92), SITE(162824))); }); double wb_97297 = ({ Value t248628 = get(element(get(A3_97296, NM(557), SITE(162825)), 1.0), NM(0), SITE(162826)); (num(t248628) - num(get(element(get(A3_97296, NM(557), SITE(162827)), 0.0), NM(0), SITE(162828)))); }); double X12_97298 = ({ Value t248631 = ({ Value t248629 = add(get(G.TRUCK2_5015, NM(979), SITE(162829)), Value(wb_97297)); add(t248629, get(element(get(A3_97296, NM(557), SITE(162830)), 0.0), NM(0), SITE(162831))); }); (num(t248631) - (num(({ Value t248630 = get(A3_97296, NM(514), SITE(162832)); add(t248630, get(A3_97296, NM(512), SITE(162833))); })) / 2.0)); }); double X02_97299 = ((X12_97298 - (num(get(c2_97294, NM(150), SITE(162834))) / 2.0)) - 9.0); Value u_97300 = ({ const Value t248632[] = {Value(({ double t248634 = (num(t_97295) - G.COME_5010); (t248634 / ({ double t248633 = G.STOP2_5011; (t248633 - G.COME_5010); })); }))}; call(G.clamp46_4968, undefined, t248632, uint32_t(1)); }); Value v_97301 = ({ const Value t248635[] = {Value(({ double t248637 = (num(t_97295) - G.GO4_5013); (t248637 / ({ double t248636 = G.OFF2_5014; (t248636 - G.GO4_5013); })); }))}; call(G.clamp46_4968, undefined, t248635, uint32_t(1)); }); Value X_97302 = (less(t_97295, Value(G.GO4_5013), 0) ? ({ const Value t248638[] = {Value(X02_97299), Value(X12_97298), Value((1.0 - Jpow((1.0 - num(u_97300)), 2.3)))}; call(G.mix34_4969, undefined, t248638, uint32_t(3)); }) : Value((X12_97298 + ({ double t248639 = ((num(get(c2_97294, NM(150), SITE(162835))) / 2.0) + 6.0); (t248639 * Jpow(num(v_97301), 2.1)); })))); double lift6_97303 = ((0.34 * (1.0 - num(({ const Value t248640[] = {t_97295, Value((G.STOP2_5011 + 0.35)), Value(G.DOWN2_5012)}; call(G.st_4971, undefined, t248640, uint32_t(3)); })))) + 0.09); double arm3_97304 = ({ double t248642 = (lift6_97303 * (less(t_97295, Value(G.DOWN2_5012), 0) ? 1.0 : 1.0)); (t248642 + (0.12 * num(({ const Value t248641[] = {t_97295, Value((G.GO4_5013 - 0.5)), Value((G.GO4_5013 + 0.3))}; call(G.st_4971, undefined, t248641, uint32_t(3)); })))); });
return made(SHAPE(2541), {A3_97296, Value(wb_97297), X_97302, Value(X12_97298), Value(X02_97299), Value(arm3_97304), Value(Jmax(0.0, (lift6_97303 - 0.09))), Value(less(t_97295, Value(G.DOWN2_5012), 1)), Value((less(t_97295, Value(G.COME_5010), 1) && less(t_97295, Value((G.OFF2_5014 + 0.2)), 0)))});
}
// function 157419
Value w18446(const Call& c) { (void)c;   const double w_97776 = num(c.fn->held_()[0]); const double h4_97777 = num(c.fn->held_()[1]); const double mouth2_97780 = num(c.fn->held_()[2]); const double rot_97778 = num(c.fn->held_()[3]);  Value p_97809 = c[0]; 
return ({ const Value t250037 = p_97809; ({ const Value t250038[] = {Value(0.0), Value(0.0), Value(function(w18447, "", 1, {Value(w_97776), Value(h4_97777), Value(mouth2_97780)}, 2)), Value(rot_97778)}; invoke(t250037, NM(410), SITE(164067), t250038, uint32_t(4)); }); });
}
// function 157914
Value w18523(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98063 = num(c.fn->held_()[0]); const Value tip2_98062 = c.fn->held_()[1]; const double H6_98064 = num(c.fn->held_()[2]); const double r_98065 = num(c.fn->held_()[3]); const Value q2_98055 = c.fn->held_()[4]; const Value arm3_98056 = c.fn->held_()[5];  Value p2_98068 = c[0]; 
return ({ const Value t250670 = p2_98068; ({ const Value t250671[] = {Value(((-W8_98063) * num(tip2_98062))), Value(0.0), Value(function(w18524, "", 1, {Value(W8_98063), Value(H6_98064), Value(r_98065), q2_98055, tip2_98062, arm3_98056, self}, 2))}; invoke(t250670, NM(410), SITE(164527), t250671, uint32_t(3)); }); });
}
// constructor 158042
Value w18534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_98096 = c[0]; 
(void)({ const Value t250765[] = {app_98096, TX(15688), listed({TX(4267), TX(683), TX(4153), TX(4148), TX(974), TX(4374), TX(781), TX(4124)})}; superCall(self, c.fn, t250765, uint32_t(3), fresh); });
(void)({ const Value t250766 = get(self, NM(212), SITE(164609)); ({ const Value t250767[] = {TX(15489), TX(15689)}; invoke(t250766, NM(2249), SITE(164610), t250767, uint32_t(2)); }); });
return self;
}
// function 158187
Value w18555(const Call& c) { (void)c;   const Value t_98183 = c.fn->held_()[0]; const Value P14_98184 = c.fn->held_()[1];  Value q2_98221 = c[0]; 
return listed({Value(({ double t251112 = (num(t_98183) - num(get(P14_98184, NM(1187), SITE(164812)))); (t251112 - num(element(q2_98221, 0.0))); })), q2_98221});
}
// function 158312
Value w18570(const Call& c) { Globals& G = *now_; (void)c;   const Value u_98289 = c.fn->held_()[0];  const Value t251226 = listOf(c[0]); Value a2_98290 = element(t251226, 0.0); 
return Value((less(u_98289, a2_98290, 1) ? ({ Value t251229 = ({ const Value t251227[] = {Value((num(u_98289) - num(a2_98290))), Value(0.0), Value(0.14)}; call(G.st3_5052, undefined, t251227, uint32_t(3)); }); (num(t251229) * (1.0 - num(({ const Value t251228[] = {Value((num(u_98289) - num(a2_98290))), Value(0.3), Value(1.8)}; call(G.st3_5052, undefined, t251228, uint32_t(3)); })))); }) : 0.0));
}
// live 158703
Value w18622(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98528 = c.fn->held_()[0];  Value p_98529 = c[0]; Value t_98530 = c[1]; 
(void)({ const Value t251786[] = {p_98529, get(q2_98528, NM(3059), SITE(165123)), Value(7.7), Value((-1.0))}; call(G.auto_5109, undefined, t251786, uint32_t(4)); });
(void)({ const Value t251787[] = {p_98529, Value(4.6), TX(2726), made(SHAPE(2569), {t_98530, TX(664), TX(613), TX(1720)})}; call(G.man2_5105, undefined, t251787, uint32_t(4)); });
Value u_98531 = ({ const Value t251788[] = {t_98530, Value(3.2), Value(4.2)}; call(G.st3_5052, undefined, t251788, uint32_t(3)); });
(void)({ const Value t251789[] = {p_98529, Value(5.75), TX(3099), made(SHAPE(2570), {t_98530, Value((-1.0)), Value(0.0), TX(51), Value(0.0), made(SHAPE(1293), {(truthy(u_98531) ? listed({({ const Value t251790[] = {Value(0.12), Value(0.4), u_98531}; call(G.mix38_5097, undefined, t251790, uint32_t(3)); }), ({ const Value t251791[] = {Value((-0.2)), Value((-0.12)), u_98531}; call(G.mix38_5097, undefined, t251791, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t251792[] = {t_98530}; call(G.sin9_5100, undefined, t251792, uint32_t(1)); })))))})), (less(t_98530, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_98531)))), Value((0.05 * num(({ const Value t251793[] = {Value((num(t_98530) * 2.1))}; call(G.sin9_5100, undefined, t251793, uint32_t(1)); }))))})})}; call(G.man2_5105, undefined, t251789, uint32_t(4)); });
if (less(t_98530, Value(3.2), 0)) {
(void)({ const Value t251794[] = {p_98529, Value(5.46), Value(1.16), TX(3818)}; call(G.cup3_5115, undefined, t251794, uint32_t(4)); });
} else {
(void)({ const Value t251795 = p_98529; ({ const Value t251796[] = {Value((5.75 - num(({ const Value t251797[] = {Value(0.14), Value(0.47), u_98531}; call(G.mix38_5097, undefined, t251797, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_98531)))), Value(function(w18623, "", 1, {}, 2)), Value(0.12)}; invoke(t251795, NM(410), SITE(165124), t251796, uint32_t(4)); }); });
}
(void)({ const Value t251798[] = {p_98529, t_98530, Value(4.9), Value(1.26)}; call(G.steam2_5113, undefined, t251798, uint32_t(4)); });
return undefined;
}
// function 159189
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98742 = c[0]; 
(void)({ const Value t252315 = p2_98742; ({ const Value t252316[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(6537), G.INK21_5095, Value(0.01)}; invoke(t252315, NM(108), SITE(165343), t252316, uint32_t(7)); }); });
{ Box* i_98743 = box(Value(0.0));
for (bool t252317 = false;; t252317 = true) { if (t252317) { i_98743 = box(i_98743->v); (i_98743->v = Value((num(i_98743->v) + 1.0)));
 } if (!less(i_98743->v, Value(7.0), 0)) break;
(void)({ const Value t252318 = p2_98742; ({ const Value t252319[] = {Value((0.12 + (num(i_98743->v) * 0.15))), Value(0.16), Value(function(w18706, "", 1, {Value(reinterpret_cast<uint64_t>(i_98743), 0)}, 2)), Value(0.0)}; invoke(t252318, NM(410), SITE(165344), t252319, uint32_t(4)); }); });
} }
return undefined;
}
// function 159508
Value w18761(const Call& c) { (void)c;   const Value draw4_98862 = c.fn->held_()[0];  Value p3_98883 = c[0]; 
return ({ const Value t252791[] = {p3_98883}; call(draw4_98862, undefined, t252791, uint32_t(1)); });
}
// function 159573
Value w18776(const Call& c) { Globals& G = *now_; (void)c;   const double H6_98902 = num(c.fn->held_()[0]);  Value p3_98914 = c[0]; 
(void)({ const Value t252863 = p3_98914; ({ const Value t252864[] = {TX(15946), Value(0.078), Value((H6_98902 - 0.05)), Value(0.019), TX(15945)}; invoke(t252863, NM(104), SITE(165526), t252864, uint32_t(5)); }); });
(void)({ const Value t252865 = p3_98914; ({ const Value t252866[] = {Value(0.078), Value(0.245), Value(function(w18777, "", 1, {}, 2)), Value(0.12)}; invoke(t252865, NM(410), SITE(165527), t252866, uint32_t(4)); }); });
(void)({ const Value t252867[] = {p3_98914, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines2_5127, undefined, t252867, uint32_t(5)); });
(void)({ const Value t252868 = p3_98914; ({ const Value t252869[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15947), TX(15948), Value(0.0), Value(0.0025)}; invoke(t252868, NM(108), SITE(165528), t252869, uint32_t(8)); }); });
(void)({ const Value t252870 = p3_98914; ({ const Value t252871[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15949), Value(0.002)}; invoke(t252870, NM(584), SITE(165529), t252871, uint32_t(4)); }); });
(void)({ const Value t252872 = p3_98914; ({ const Value t252873[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15950), Value(0.002)}; invoke(t252872, NM(168), SITE(165530), t252873, uint32_t(3)); }); });
(void)({ const Value t252874 = p3_98914; ({ const Value t252875[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15950), Value(0.002)}; invoke(t252874, NM(168), SITE(165531), t252875, uint32_t(3)); }); });
(void)({ const Value t252876 = p3_98914; ({ const Value t252877[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15947), Value(0.0)}; invoke(t252876, NM(108), SITE(165532), t252877, uint32_t(6)); }); });
(void)({ const Value t252878 = p3_98914; ({ const Value t252879[] = {TX(15951), Value(0.285), Value(0.192), Value(0.026), TX(15952), TX(34), Value(500.0)}; invoke(t252878, NM(104), SITE(165533), t252879, uint32_t(7)); }); });
(void)({ const Value t252880[] = {p3_98914, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines2_5127, undefined, t252880, uint32_t(5)); });
(void)({ const Value t252881 = p3_98914; ({ const Value t252882[] = {TX(15953), Value(0.285), Value((H6_98902 - 0.05)), Value(0.024), TX(15945)}; invoke(t252881, NM(104), SITE(165534), t252882, uint32_t(5)); }); });
(void)({ const Value t252883 = p3_98914; ({ const Value t252884[] = {TX(15954), Value(0.463), Value((H6_98902 - 0.05)), Value(0.019), TX(15945)}; invoke(t252883, NM(104), SITE(165535), t252884, uint32_t(5)); }); });
(void)({ const Value t252885 = p3_98914; ({ const Value t252886[] = {TX(15955), Value(0.0), TX(15956), Value(0.004)}; invoke(t252885, NM(766), SITE(165536), t252886, uint32_t(4)); }); });
{ double i_98917 = 0.0;
for (; (i_98917 < 19.0); (i_98917 = (i_98917 + 1.0))) {
{
(void)({ const Value t252888 = p3_98914; ({ const Value t252889[] = {Value(0.42), Value((0.28 - (i_98917 * 0.0125))), Value(0.03), Value(0.0045), TX(15957), Value(0.0)}; invoke(t252888, NM(108), SITE(165537), t252889, uint32_t(6)); }); });
(void)({ const Value t252890 = p3_98914; ({ const Value t252891[] = {Value(0.462), Value((0.28 - (i_98917 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_98917, 2.0)) ? TX(15958) : TX(15959)), Value(0.0)}; invoke(t252890, NM(108), SITE(165538), t252891, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 159715
Value w18808(const Call& c) { (void)c;     Value __98991 = c[0]; Value n3_98992 = c[1]; 
return glue({Value(Jround((num(n3_98992) / 2.54))), TX(15979)});
}
// feel 160289
Value w18942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99262 = c[0]; 
Value n3_99263 = ({ const Value t254133[] = {made(SHAPE(736), {get(f3_99262, NM(150), SITE(166832))})}; call(G.feelAt_4447, undefined, t254133, uint32_t(1)); }); Value l_99264 = element(G.FEEL_4446, n3_99263); Value x_99265 = ({ Value t254134 = G.FEEL_4446; element(t254134, add(n3_99263, Value(1.0))); }); double up6_99266 = (looseEqual(get(f3_99262, NM(1181), SITE(166835)), null) ? 0.0 : ({ double t254135 = std::floor(num(get(f3_99262, NM(150), SITE(166833)))); (t254135 - std::floor(num(get(f3_99262, NM(1181), SITE(166834))))); }));
return glue({TX(16153), ((up6_99266 > 0.0) ? glue({TX(16154), Value(up6_99266), TX(16012)}) : TX(26)), TX(16155), Value(std::floor(num(get(f3_99262, NM(150), SITE(166836))))), TX(16156), ({ const Value t254136[] = {get(l_99264, NM(376), SITE(166837))}; call(G.h3_5140, undefined, t254136, uint32_t(1)); }), TX(16157), (looseEqual(get(f3_99262, NM(1181), SITE(166838)), null) ? TX(26) : TX(2692)), TX(16158), get(f3_99262, NM(150), SITE(166839)), TX(16159), (looseEqual(get(f3_99262, NM(1181), SITE(166841)), null) ? TX(26) : glue({TX(16160), get(f3_99262, NM(1181), SITE(166840)), TX(16159)})), ({ const Value t254141 = ({ const Value t254139 = ({ const Value t254137 = G.FEEL_4446; ({ const Value t254138[] = {Value(1.0)}; invoke(t254137, NM(197), SITE(166842), t254138, uint32_t(1)); }); }); ({ const Value t254140[] = {Value(function(w18943, "", 1, {}, 2))}; invoke(t254139, NM(41), SITE(166843), t254140, uint32_t(1)); }); }); ({ const Value t254142[] = {TX(26)}; invoke(t254141, NM(42), SITE(166844), t254142, uint32_t(1)); }); }), TX(16161), ({ const Value t254143[] = {get(l_99264, NM(1909), SITE(166845))}; call(G.h3_5140, undefined, t254143, uint32_t(1)); }), TX(4474), (truthy(x_99265) ? glue({TX(16162), get(x_99265, NM(6), SITE(166846)), TX(16163), ({ const Value t254144[] = {({ Value t254148 = ({ const Value t254145 = element(get(x_99265, NM(1909), SITE(166847)), 0.0); invoke(t254145, NM(1908), SITE(166848), nullptr, uint32_t(0)); }); add(t254148, ({ const Value t254146 = get(x_99265, NM(1909), SITE(166849)); ({ const Value t254147[] = {Value(1.0)}; invoke(t254146, NM(197), SITE(166850), t254147, uint32_t(1)); }); })); })}; call(G.h3_5140, undefined, t254144, uint32_t(1)); }), TX(4474)}) : TX(26)), TX(4426)});
}
// crowd3 160936
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value k_99396 = c[0]; Value v_99397 = c[1]; 
return ({ const Value t254785 = ({ const Value t254781 = ({ const bool t254780 = equal(get(G.S36_5175, NM(1000), SITE(167462)), TX(15)); !t254780 ? Value(t254780) : get(get(G.S36_5175, NM(2225), SITE(167463)), NM(1657), SITE(167464)); }); !truthy(t254781) ? t254781 : Value(!truthy(get(G.stand6_5158, NM(1802), SITE(167465)))); }); !truthy(t254785) ? t254785 : ({ const Value t254782 = G.host3_5156; ({ const Value t254783[] = {TX(2576), made(SHAPE(993), {k_99396, Value((num(v_99397) * num(({ Value t254784 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t254784, get(get(G.S36_5175, NM(2225), SITE(167466)), NM(1657), SITE(167467))); }))))})}; invoke(t254782, NM(2207), SITE(167468), t254783, uint32_t(2)); }); }); });
}
// pedals 161053
Value w19032(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5215 = ({ const Value t254819 = global(NM(1009), SITE(167510)); invoke(t254819, NM(919), SITE(167511), nullptr, uint32_t(0)); }));
(void)({ const Value t254820 = G.host3_5156; ({ const Value t254821[] = {TX(4386), made(SHAPE(999), {(truthy(({ Value t254823; t254823 = ({ const Value t254824 = G.aided_5214; if (t254824.none()) goto L254822; get(t254824, NM(77), SITE(167514)); }); L254822: t254823; })) ? get(G.aided_5214, NM(1785), SITE(167512)) : get(G.S36_5175, NM(1785), SITE(167513))), Value(({ Value t254829 = get(G.S36_5175, NM(515), SITE(167515)); Jmax(num(t254829), num(({ const Value t254828 = ({ Value t254826; t254826 = ({ const Value t254827 = G.aided_5214; if (t254827.none()) goto L254825; get(t254827, NM(515), SITE(167516)); }); L254825: t254826; }); truthy(t254828) ? t254828 : Value(0.0); }))); })), get(G.S36_5175, NM(1845), SITE(167517))})}; invoke(t254820, NM(2207), SITE(167518), t254821, uint32_t(2)); }); });
return undefined;
}
// driver 161663
Value w19146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16383), ({ const Value t255274 = ({ const Value t255272 = ({ const Value t255271 = G.drivers_4108; invoke(t255271, NM(73), SITE(167957), nullptr, uint32_t(0)); }); ({ const Value t255273[] = {Value(function(w19147, "", 1, {}, 2))}; invoke(t255272, NM(41), SITE(167958), t255273, uint32_t(1)); }); }); ({ const Value t255275[] = {TX(26)}; invoke(t255274, NM(42), SITE(167959), t255275, uint32_t(1)); }); }), TX(16384), (truthy(({ const Value t255278 = regex(TX(16387), ""); ({ const Value t255279[] = {get(get(G.drivers_4108, NM(919), SITE(167964)), NM(18), SITE(167965))}; invoke(t255278, NM(196), SITE(167966), t255279, uint32_t(1)); }); })) ? glue({TX(16385), ({ const Value t255276[] = {get(get(G.drivers_4108, NM(919), SITE(167960)), NM(18), SITE(167961))}; call(G.esc_5316, undefined, t255276, uint32_t(1)); }), TX(15971)}) : glue({TX(16386), ({ const Value t255277[] = {get(get(G.drivers_4108, NM(919), SITE(167962)), NM(18), SITE(167963))}; call(G.esc_5316, undefined, t255277, uint32_t(1)); }), TX(15971)})), TX(16388), (less(lengthOf(({ const Value t255280 = G.drivers_4108; invoke(t255280, NM(73), SITE(167967), nullptr, uint32_t(0)); }), SITE(167968)), Value(1.0), 1) ? glue({TX(16389), (truthy(G.sureD_5343) ? TX(16390) : TX(16391)), TX(4477)}) : TX(26)), TX(16392)});
}
// function 163112
Value w19380(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256403 = G.tour_5348; invoke(t256403, NM(488), SITE(168996), nullptr, uint32_t(0)); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f39, "townfolk.js:61 strider"},
{(const void*)f53, "trains.js:11 r"}, {(const void*)w53, "trains.js:11 r"},
{(const void*)w120, "germanykit.js:34 tree"},
{(const void*)w150, "waterface.js:36 function"},
{(const void*)f365, "road.js:52 owns"},
{(const void*)w415, "road.js:250 fuelStop"},
{(const void*)f424, "roadfine.js:48 inside3"},
{(const void*)f451, "roadcars.js:131 beacon"},
{(const void*)f463, "roaddrivers.js:72 driver"},
{(const void*)f481, "massif.js:33 at14"},
{(const void*)w579, "figure.js:197 basket"},
{(const void*)w685, "wildkin.js:100 function"},
{(const void*)f689, "wildkin.js:118 run9"},
{(const void*)f699, "nature.js:8 natural"},
{(const void*)w740, "stationroom.js:83 function"},
{(const void*)f753, "roadstop.js:14 shopBack"}, {(const void*)w753, "roadstop.js:14 shopBack"},
{(const void*)w800, "restplace.js:21 function"},
{(const void*)g852, "stationlocal.js:52 function"}, {(const void*)w852, "stationlocal.js:52 function"},
{(const void*)w906, "stationlocal.js:80 function"},
{(const void*)w1008, "stationlocal.js:141 n"},
{(const void*)w1030, "stationlocal.js:159 function"},
{(const void*)w1067, "stationwild.js:19 function"},
{(const void*)g1213, "stationrest.js:51 function"}, {(const void*)w1213, "stationrest.js:51 function"},
{(const void*)g1229, "stationrest.js:57 function"}, {(const void*)w1229, "stationrest.js:57 function"},
{(const void*)f1281, "stationmoonrest.js:13 R3"},
{(const void*)g1329, "stationplays.js:20 pickup"}, {(const void*)w1329, "stationplays.js:20 pickup"},
{(const void*)w1388, "stationmoon.js:30 function"},
{(const void*)w1486, "carforms.js:385 function"},
{(const void*)w1588, "carart.js:1336 function"},
{(const void*)f1593, "carart.js:1343 glow3"},
{(const void*)f1695, "weather.js:155 forget"},
{(const void*)f1716, "weatherview.js:24 weatherOn"},
{(const void*)w1748, "roadcut.js:19 function"},
{(const void*)f1975, "roadview.js:363 pave2"},
{(const void*)f2012, "roadview.js:424 W8"},
{(const void*)f2034, "roadview.js:473 little"},
{(const void*)w2070, "roadview.js:566 function"},
{(const void*)f2120, "roadview.js:646 ride4"}, {(const void*)w2120, "roadview.js:646 ride4"},
{(const void*)w2156, "roadview.js:157 function"},
{(const void*)w2226, "roadview.js:286 function"},
{(const void*)f2455, "nevadaland.js:177 suburbWall"},
{(const void*)w2513, "africahouses.js:15 rondavel"},
{(const void*)f2575, "africaview.js:140 paint_"},
{(const void*)w2581, "stalls.js:27 function"},
{(const void*)w2596, "stalls.js:53 function"},
{(const void*)f2661, "asiaview.js:145 mist2"},
{(const void*)f2702, "asiaplaces.js:51 mat5"}, {(const void*)w2702, "asiaplaces.js:51 mat5"},
{(const void*)f2739, "asiaplaces.js:128 railway"},
{(const void*)w2741, "asiaplaces.js:133 function"},
{(const void*)f2782, "africaplaces.js:102 street3"},
{(const void*)f2876, "floridaplaces.js:91 bayblock"}, {(const void*)w2876, "floridaplaces.js:91 bayblock"},
{(const void*)f3096, "mooncity.js:193 side7"},
{(const void*)f3153, "moonsky.js:24 r"}, {(const void*)w3153, "moonsky.js:24 r"},
{(const void*)w3192, "moonlockview.js:90 function"},
{(const void*)f3226, "moonrest.js:30 canopy"}, {(const void*)w3226, "moonrest.js:30 canopy"},
{(const void*)w3299, "japankit.js:154 function"},
{(const void*)f3344, "japantokyo.js:75 slimtower"},
{(const void*)f3749, "stop.js:15 line8"},
{(const void*)f3803, "form3.js:123 bf"}, {(const void*)w3803, "form3.js:123 bf"},
{(const void*)f3837, "form3.js:106 z"}, {(const void*)w3837, "form3.js:106 z"},
{(const void*)f3874, "form3.js:155 drawn"},
{(const void*)w3968, "meet.js:43 function"},
{(const void*)w4045, "skyline.js:14 function"},
{(const void*)w4048, "cliffs.js:7 function"},
{(const void*)w4126, "skin.js:37 function"},
{(const void*)w4184, "solid.js:49 function"},
{(const void*)w4209, "solid.js:64 f3"},
{(const void*)f4323, "traffic.js:110 folk2"},
{(const void*)w4373, "out.js:79 at14"},
{(const void*)w4375, "out.js:81 function"},
{(const void*)w4405, "moonview.js:39 function"},
{(const void*)w4489, "rival.js:14 function"},
{(const void*)f4518, "echo.js:9 echo"},
{(const void*)f4648, "career.js:19 rnd4"},
{(const void*)w4657, "career.js:166 newCareer"},
{(const void*)f4668, "career.js:239 on13"},
{(const void*)w4715, "career.js:388 function"},
{(const void*)w4716, "career.js:388 function"},
{(const void*)w4750, "career.js:632 function"},
{(const void*)f4792, "career.js:719 settle2"},
{(const void*)w4869, "career.js:866 function"},
{(const void*)w4950, "shoprudy.js:50 function"},
{(const void*)f4983, "shopunder.js:15 down3"},
{(const void*)w5216, "shopshed.js:17 function"},
{(const void*)w5260, "shopshed.js:164 view"},
{(const void*)f5265, "shopshed.js:169 found"},
{(const void*)f5354, "shopshed.js:268 push"},
{(const void*)w5496, "shopacts.js:133 function"},
{(const void*)w5499, "shopacts.js:139 at"},
{(const void*)f5537, "shopdeal.js:8 rust"},
{(const void*)w5556, "shopdeal.js:77 function"},
{(const void*)f5559, "shopdeal.js:84 hand2"},
{(const void*)w5616, "shopbig.js:54 function"},
{(const void*)f5702, "main.js:411 sitIn"},
{(const void*)w5721, "main.js:578 function"},
{(const void*)w5759, "report.js:25 push"},
{(const void*)w5917, "draw.js:153 still"},
{(const void*)w5932, "draw.js:165 function"},
{(const void*)w5944, "draw.js:191 push"},
{(const void*)w6012, "dials2.js:72 live"},
{(const void*)w6035, "dials2.js:150 function"},
{(const void*)w6149, "dials2.js:424 max"},
{(const void*)w6158, "swaps.js:8 engineOf"},
{(const void*)w6166, "dials.js:6 mix2"},
{(const void*)w6188, "dials.js:69 chrome"},
{(const void*)w6453, "germanykit.js:43 doyOf"},
{(const void*)w6491, "water.js:46 cell"},
{(const void*)w6516, "germanyview.js:6 pen"},
{(const void*)w6570, "germanchurches.js:6 tri"},
{(const void*)w6816, "germanysights.js:102 bastion"},
{(const void*)w6823, "germanysights.js:112 boathouses"},
{(const void*)w6852, "germanysights.js:177 function"},
{(const void*)f7206, "roadclose.js:54 calm2"}, {(const void*)w7206, "roadclose.js:54 calm2"},
{(const void*)w7226, "roadsolid.js:17 function"},
{(const void*)w7279, "roadhand.js:28 road"},
{(const void*)w7289, "roadhand.js:52 function"},
{(const void*)w7341, "traffic.js:80 want"},
{(const void*)w7396, "figure.js:45 doze"},
{(const void*)w7514, "wildkin.js:6 P5"},
{(const void*)w7580, "roadside.js:77 open"},
{(const void*)w7620, "moonsuit.js:16 DRESS"},
{(const void*)w7658, "stationroom.js:54 function"},
{(const void*)w7795, "stationmoonrest.js:10 flight"},
{(const void*)w7799, "stationplays.js:23 snack"},
{(const void*)g7841, "stationplays.js:97 function"}, {(const void*)w7841, "stationplays.js:97 function"},
{(const void*)w7852, "stationplays.js:101 function"},
{(const void*)f8043, "stationlife.js:206 at14"},
{(const void*)w8068, "stationlife.js:240 box"},
{(const void*)w8228, "paint.js:80 draw"},
{(const void*)w8255, "carpipes.js:18 function"},
{(const void*)f8264, "carart.js:1267 at14"},
{(const void*)w8292, "carart.js:1329 tailAt"},
{(const void*)w8375, "shopthings.js:1 wallfan"},
{(const void*)w8425, "roadage.js:90 free4"},
{(const void*)w8444, "roadage.js:117 function"},
{(const void*)w8453, "roadage.js:129 function"},
{(const void*)w8456, "roadage.js:136 bite"},
{(const void*)w8598, "weather.js:134 floods"},
{(const void*)w8656, "wild.js:91 function"},
{(const void*)w8780, "shopthings.js:34 t"},
{(const void*)w8798, "shopthings.js:68 fires"},
{(const void*)w8925, "outside.js:14 doomed"},
{(const void*)w8936, "roaddust.js:24 step"},
{(const void*)w8959, "light.js:16 s8"},
{(const void*)w9161, "alpsvillage.js:24 function"},
{(const void*)w9227, "alpsland.js:58 lookOf4"},
{(const void*)w9331, "alps.js:45 function"},
{(const void*)w9353, "nevadaview.js:6 P24"},
{(const void*)w9435, "nevadaview.js:229 hogans"},
{(const void*)w9441, "nevadaview.js:235 function"},
{(const void*)w9481, "nevadaview.js:281 cross"},
{(const void*)w9484, "nevadaview.js:285 hitch"},
{(const void*)w9553, "nevadaland.js:72 function"},
{(const void*)w9619, "nevadacanyon.js:28 BANK4"},
{(const void*)w9683, "nevadasights.js:53 cliffhouse"},
{(const void*)w9824, "nevadalittles.js:58 slottour"},
{(const void*)w9830, "nevadalittles.js:63 function"},
{(const void*)w9835, "nevadalittles.js:72 movieset"},
{(const void*)w9971, "nevadacity.js:77 neonyard"},
{(const void*)w10171, "africalittles.js:74 craft"},
{(const void*)w10241, "africaview.js:44 function"},
{(const void*)w10271, "africaview.js:70 deadpan"},
{(const void*)w10340, "africamarket.js:15 grain"},
{(const void*)w10384, "africamarket.js:47 function"},
{(const void*)w10421, "asiaview.js:33 many3"},
{(const void*)w10438, "asiaview.js:53 palm"},
{(const void*)w10603, "asiaplaces.js:168 function"},
{(const void*)w10609, "asiaplaces.js:172 function"},
{(const void*)w10728, "africaplaces.js:140 function"},
{(const void*)w10755, "africaplaces.js:170 seaweed"},
{(const void*)w10779, "africaplaces.js:203 herders"},
{(const void*)w10897, "asiabazaar.js:26 function"},
{(const void*)w10922, "asiabazaar.js:55 function"},
{(const void*)w10929, "asiabazaar.js:66 phsar"},
{(const void*)w10959, "asia.js:22 delta"},
{(const void*)f11043, "floridaview.js:147 w"},
{(const void*)w11070, "floridaview.js:178 seaplane"},
{(const void*)w11102, "floridaview.js:219 lounger"},
{(const void*)w11217, "floridaplaces.js:142 rows_"},
{(const void*)w11244, "floridaplaces.js:167 function"},
{(const void*)f11268, "floridaplaces.js:197 edge5"},
{(const void*)w11311, "floridaplaces.js:235 function"},
{(const void*)w11351, "floridaplaces.js:278 function"},
{(const void*)w11372, "floridacity.js:8 function"},
{(const void*)w11406, "florida.js:9 key"},
{(const void*)w11527, "moonstamp.js:50 roofing"},
{(const void*)w11542, "moonstamp.js:64 stack"},
{(const void*)w11609, "moontown.js:66 function"},
{(const void*)f11806, "moonsights.js:38 hold4"},
{(const void*)w11890, "dreamview.js:118 relay"},
{(const void*)w11926, "dream.js:6 N33"},
{(const void*)w11936, "dream.js:26 snow"},
{(const void*)w11991, "japankit.js:84 function"},
{(const void*)w12023, "japankit.js:121 function"},
{(const void*)w12101, "japansights.js:23 function"},
{(const void*)w12125, "japanplaces.js:35 dam"},
{(const void*)w12240, "japanlittles.js:67 ricework"},
{(const void*)w12344, "japanview.js:7 function"},
{(const void*)w12448, "stamps.js:50 function"},
{(const void*)f12486, "rails.js:30 W8"},
{(const void*)w12515, "portal.js:6 dim3"},
{(const void*)w12558, "sites.js:49 mobile"},
{(const void*)w12627, "close.js:5 mixc6"},
{(const void*)w12640, "close.js:19 function"},
{(const void*)f12648, "close.js:23 free4"},
{(const void*)f12692, "moon.js:49 line8"}, {(const void*)w12692, "moon.js:49 line8"},
{(const void*)w12760, "moon.js:100 function"},
{(const void*)w12833, "moon.js:145 function"},
{(const void*)w13108, "scene.js:77 function"},
{(const void*)w13239, "scene.js:189 function"},
{(const void*)w13314, "scene.js:281 function"},
{(const void*)w13326, "sky.js:20 sheet9"},
{(const void*)w13419, "traffic.js:65 put3"},
{(const void*)w13427, "traffic.js:87 back"},
{(const void*)w13531, "traffic.js:279 function"},
{(const void*)w13833, "eight.js:449 rear"},
{(const void*)w13986, "street.js:49 slats2"},
{(const void*)w14216, "cars2.js:396 rear"},
{(const void*)w14262, "hoods.js:32 draw"},
{(const void*)f14278, "hoods.js:57 D9"},
{(const void*)w14291, "hoods.js:75 draw"},
{(const void*)w14302, "hoods.js:89 draw"},
{(const void*)w14322, "out.js:6 sub"},
{(const void*)w14331, "out.js:17 weld"},
{(const void*)w14387, "maker.js:10 free"},
{(const void*)w14563, "fall.js:5 function"},
{(const void*)w14606, "view.js:49 function"},
{(const void*)w14607, "view.js:49 function"},
{(const void*)w14658, "clocks.js:6 mix10"},
{(const void*)w14674, "clocks.js:26 V"},
{(const void*)w14710, "clocks.js:164 on"},
{(const void*)w14773, "room.js:11 curve3"},
{(const void*)w14872, "icons.js:10 door"},
{(const void*)w14967, "heat.js:3 ease8"},
{(const void*)w14971, "heat.js:6 paper"},
{(const void*)w15026, "scene.js:159 script"},
{(const void*)w15210, "ride.js:13 end"},
{(const void*)w15233, "ride.js:61 function"},
{(const void*)w15294, "profile.js:4 pre"},
{(const void*)w15342, "garage.js:46 function"},
{(const void*)w15429, "crowd.js:227 often"},
{(const void*)w15504, "surroundlife.js:24 function"},
{(const void*)w15538, "surroundlife.js:59 function"},
{(const void*)w15629, "surroundlife.js:156 function"},
{(const void*)w15648, "surroundlife.js:175 function"},
{(const void*)w15719, "surround.js:40 function"},
{(const void*)w16228, "venue.js:33 open"},
{(const void*)w16279, "venue.js:107 function"},
{(const void*)w16321, "roadfeel.js:4 clamp25"},
{(const void*)w16333, "tour.js:24 goTo"},
{(const void*)w16441, "pad.js:20 layout3"},
{(const void*)w16446, "pad.js:27 find"},
{(const void*)w16458, "pad.js:41 function"},
{(const void*)w16618, "career.js:398 shownPace"},
{(const void*)w16635, "career.js:450 function"},
{(const void*)w16694, "career.js:466 text"},
{(const void*)w16796, "career.js:594 next"},
{(const void*)w16886, "career.js:897 function"},
{(const void*)w16922, "career.js:934 function"},
{(const void*)f17036, "careerrun.js:79 set7"},
{(const void*)w17051, "careerrun.js:108 function"},
{(const void*)w17057, "shoprudy.js:1 DEEP"},
{(const void*)w17165, "shopmarta.js:45 function"},
{(const void*)w17182, "shopway.js:23 go"},
{(const void*)w17192, "shopollie.js:1 DIM"},
{(const void*)w17234, "shopunder.js:43 highFor"},
{(const void*)w17242, "shopollie.js:23 lathe"},
{(const void*)w17257, "shopollie.js:45 face3"},
{(const void*)w17298, "shopollie.js:108 function"},
{(const void*)w17331, "shopollie.js:149 haul2"},
{(const void*)w17440, "shopdrive.js:26 function"},
{(const void*)w17477, "shophome.js:8 function"},
{(const void*)w17497, "shophome.js:33 function"},
{(const void*)w17512, "shophome.js:80 function"},
{(const void*)w17597, "shophome.js:144 function"},
{(const void*)w17682, "shopshed.js:101 function"},
{(const void*)w17742, "shoppaint.js:22 mist4"},
{(const void*)w17753, "shopacts.js:60 arch3"},
{(const void*)w17756, "shopacts.js:167 onlooker"},
{(const void*)f17781, "shoplife.js:20 where"},
{(const void*)w17901, "shoplife.js:57 function"},
{(const void*)w17964, "shopsound.js:36 function"},
{(const void*)w18067, "shop.js:98 function"},
{(const void*)w18095, "shopview.js:18 save"},
{(const void*)w18185, "shopdeal.js:106 buy"},
{(const void*)w18191, "shopbig.js:4 on11"},
{(const void*)w18258, "firstplaces.js:13 function"},
{(const void*)w18318, "firstplaces.js:119 function"},
{(const void*)w18334, "firstplaces.js:154 way"},
{(const void*)w18446, "firstevening.js:177 function"},
{(const void*)w18523, "tin.js:108 function"},
{(const void*)w18534, "lastweek.js:24 constructor"},
{(const void*)w18555, "lastweek.js:66 function"},
{(const void*)w18570, "lastweek.js:91 function"},
{(const void*)w18622, "weekcard.js:85 live"},
{(const void*)w18705, "weekcard.js:139 function"},
{(const void*)w18761, "weekcard.js:175 function"},
{(const void*)w18776, "weekcard.js:184 function"},
{(const void*)w18808, "careerview.js:12 function"},
{(const void*)w18942, "careerview.js:220 feel"},
{(const void*)w19025, "main.js:155 crowd3"},
{(const void*)w19032, "main.js:194 pedals"},
{(const void*)w19146, "main.js:303 driver"},
{(const void*)w19380, "main.js:589 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
