#include "game.hpp"
// strider 10123
Value f54(Value c2_7991, Value o_7992, double phase2_7993, bool back5_7994, bool stand8_7995) { Globals& G = *now_; 
Value k_7996 = ({ const Value t600 = get(o_7992, NM(87), SITE(476)); truthy(t600) ? t600 : Value(1.0); }); Value ink2_7997 = TX(102); double s2_7998 = (stand8_7995 ? 0.0 : std::sin(phase2_7993)); double co_7999 = (stand8_7995 ? 0.0 : std::cos(phase2_7993)); double hip_8000 = (0.88 - (0.02 * std::fabs(s2_7998))); double sh3_8001 = (hip_8000 + 0.52); Value L3_8002 = Value(array()); double sway2_8006 = (0.018 * s2_7998); double fat_8007 = (1.0 + (num(({ const Value t601 = get(o_7992, NM(172), SITE(477)); truthy(t601) ? t601 : Value(0.0); })) * 0.35));


double first3_8010 = (((s2_7998 > 0.0) == !back5_7994) ? (-1.0) : 1.0);
(void)f58(first3_8010, s2_7998, co_7999, back5_7994, o_7992, sway2_8006, hip_8000, L3_8002);
(void)f58((-first3_8010), s2_7998, co_7999, back5_7994, o_7992, sway2_8006, hip_8000, L3_8002);
if (back5_7994) {
{
(void)f59((-1.0), s2_7998, o_7992, fat_8007, sh3_8001, sway2_8006, L3_8002);
(void)f59(1.0, s2_7998, o_7992, fat_8007, sh3_8001, sway2_8006, L3_8002);
}
}
if (truthy(get(o_7992, NM(104), SITE(478)))) {
{
double w_8039 = (0.17 + (0.05 * num(get(o_7992, NM(104), SITE(479))))); double y_8040 = (hip_8000 - (0.74 * num(get(o_7992, NM(104), SITE(480)))));
(void)({ Value t602 = listed({listed({Value((-0.14)), Value((hip_8000 + 0.06))}), listed({Value(0.14), Value((hip_8000 + 0.06))}), listed({Value((w_8039 + (0.03 * s2_7998))), Value(y_8040)}), listed({Value(((-w_8039) + (0.03 * s2_7998))), Value(y_8040)})}); f57(t602, get(o_7992, NM(107), SITE(481)), L3_8002); });
}
}
(void)({ Value t603 = listed({listed({Value((((-0.145) * fat_8007) + sway2_8006)), Value((hip_8000 - 0.04))}), listed({Value(((0.145 * fat_8007) + sway2_8006)), Value((hip_8000 - 0.04))}), listed({Value((0.2 * fat_8007)), Value((sh3_8001 - 0.03))}), listed({Value(0.1), Value((sh3_8001 + 0.045))}), listed({Value((-0.1)), Value((sh3_8001 + 0.045))}), listed({Value(((-0.2) * fat_8007)), Value((sh3_8001 - 0.03))})}); f57(t603, get(o_7992, NM(101), SITE(482)), L3_8002); });
if (truthy(({ const bool t604 = back5_7994; !t604 ? Value(t604) : get(o_7992, NM(175), SITE(483)); }))) {
(void)({ Value t605 = listed({listed({Value((-0.15)), Value((sh3_8001 - 0.02))}), listed({Value(0.15), Value((sh3_8001 - 0.02))}), listed({Value(0.17), Value((hip_8000 + 0.1))}), listed({Value((-0.17)), Value((hip_8000 + 0.1))})}); f57(t605, get(o_7992, NM(175), SITE(484)), L3_8002); });
}
if (truthy(({ const bool t606 = !back5_7994; !t606 ? Value(t606) : get(o_7992, NM(175), SITE(485)); }))) {
for (Walk t607(listed({Value((-1.0)), Value(1.0)})); t607.next();) { Value d_8041 = t607.now();
(void)({ Value t608 = listed({listed({Value((num(d_8041) * 0.12)), Value(sh3_8001)}), listed({Value((num(d_8041) * 0.13)), Value((sh3_8001 - 0.3))})}); f55(t608, 0.035, get(o_7992, NM(175), SITE(486)), L3_8002); });
}
}
Value hold4_8011 = null;
if (!back5_7994) {
{
(void)f59((-1.0), s2_7998, o_7992, fat_8007, sh3_8001, sway2_8006, L3_8002);
(void)(hold4_8011 = f59(1.0, s2_7998, o_7992, fat_8007, sh3_8001, sway2_8006, L3_8002));
}
}
double big4_8012 = (less(k_7996, Value(0.8), 0) ? 1.22 : 1.0); double hy2_8013 = (sh3_8001 + (0.22 * (less(k_7996, Value(0.8), 0) ? 1.1 : 1.0))); double R5_8014 = (0.105 * big4_8012); Value hair_8015 = ({ const Value t609 = get(o_7992, NM(169), SITE(487)); truthy(t609) ? t609 : TX(106); });
if (truthy(({ const bool t611 = !back5_7994; !t611 ? Value(t611) : ({ const Value t610 = get(o_7992, NM(105), SITE(488)); truthy(t610) ? t610 : get(o_7992, NM(179), SITE(489)); }); }))) {
(void)({ double t612 = (hy2_8013 - (R5_8014 * (truthy(get(o_7992, NM(105), SITE(490))) ? 0.55 : 0.2))); f56(Value(0.0), Value(t612), (R5_8014 * 1.25), (R5_8014 * (truthy(get(o_7992, NM(105), SITE(491))) ? 1.7 : 1.3)), hair_8015, L3_8002); });
}
(void)({ Value t613 = listed({listed({Value(0.0), Value((sh3_8001 + 0.02))}), listed({Value(0.0), Value((hy2_8013 - 0.05))})}); f55(t613, 0.085, get(o_7992, NM(99), SITE(492)), L3_8002); });
(void)f56(Value(0.0), Value(hy2_8013), R5_8014, (R5_8014 * 1.2), get(o_7992, NM(99), SITE(493)), L3_8002);
if (back5_7994) {
{
(void)f56(Value(0.0), Value((hy2_8013 + (R5_8014 * 0.12))), (R5_8014 * 1.06), (R5_8014 * 1.18), hair_8015, L3_8002);
if (truthy(get(o_7992, NM(105), SITE(494)))) {
(void)f57(listed({listed({Value((-R5_8014)), Value(hy2_8013)}), listed({Value(R5_8014), Value(hy2_8013)}), listed({Value((R5_8014 * 0.8)), Value((hy2_8013 - (R5_8014 * 2.3)))}), listed({Value(((-R5_8014) * 0.8)), Value((hy2_8013 - (R5_8014 * 2.3)))})}), hair_8015, L3_8002);
}
if (truthy(get(o_7992, NM(179), SITE(495)))) {
(void)f56(Value(0.0), Value((hy2_8013 - (R5_8014 * 0.4))), (R5_8014 * 1.15), (R5_8014 * 1.1), hair_8015, L3_8002);
}
}
} else {
{
(void)f57(listed({listed({Value(((-R5_8014) * 1.08)), Value(hy2_8013)}), listed({Value(((-R5_8014) * 1.05)), Value((hy2_8013 + (R5_8014 * 0.85)))}), listed({Value(((-R5_8014) * 0.5)), Value((hy2_8013 + (R5_8014 * 1.36)))}), listed({Value((R5_8014 * 0.5)), Value((hy2_8013 + (R5_8014 * 1.36)))}), listed({Value((R5_8014 * 1.05)), Value((hy2_8013 + (R5_8014 * 0.85)))}), listed({Value((R5_8014 * 1.08)), Value(hy2_8013)}), listed({Value((R5_8014 * 0.8)), Value((hy2_8013 + (R5_8014 * 0.55)))}), listed({Value(((-R5_8014) * 0.8)), Value((hy2_8013 + (R5_8014 * 0.55)))})}), hair_8015, L3_8002);
if (truthy(get(o_7992, NM(171), SITE(496)))) {
(void)f57(listed({listed({Value(((-R5_8014) * 0.8)), Value((hy2_8013 - (R5_8014 * 0.25)))}), listed({Value((R5_8014 * 0.8)), Value((hy2_8013 - (R5_8014 * 0.25)))}), listed({Value((R5_8014 * 0.4)), Value((hy2_8013 - (R5_8014 * 1.25)))}), listed({Value(((-R5_8014) * 0.4)), Value((hy2_8013 - (R5_8014 * 1.25)))})}), hair_8015, L3_8002);
}
}
}
if (truthy(get(o_7992, NM(180), SITE(497)))) {
(void)f56(Value(0.0), Value((hy2_8013 + (R5_8014 * 1.35))), (R5_8014 * 0.45), (R5_8014 * 0.42), hair_8015, L3_8002);
}
if (equal(get(o_7992, NM(113), SITE(498)), Value(6.0))) {
(void)({ Value t614 = listed({listed({Value(((-R5_8014) * 2.3)), Value((hy2_8013 + (R5_8014 * 0.5)))}), listed({Value((R5_8014 * 2.3)), Value((hy2_8013 + (R5_8014 * 0.5)))}), listed({Value(0.0), Value((hy2_8013 + (R5_8014 * 1.9)))})}); f57(t614, get(o_7992, NM(114), SITE(499)), L3_8002); });
} else {
if (truthy(get(o_7992, NM(113), SITE(500)))) {
{
(void)({ Value t615 = listed({listed({Value(((-R5_8014) * 1.12)), Value((hy2_8013 + (R5_8014 * 0.5)))}), listed({Value((R5_8014 * 1.12)), Value((hy2_8013 + (R5_8014 * 0.5)))}), listed({Value((R5_8014 * 0.85)), Value((hy2_8013 + (R5_8014 * 1.45)))}), listed({Value(((-R5_8014) * 0.85)), Value((hy2_8013 + (R5_8014 * 1.45)))})}); f57(t615, get(o_7992, NM(114), SITE(501)), L3_8002); });
if (equal(get(o_7992, NM(113), SITE(502)), Value(2.0))) {
(void)({ Value t616 = listed({listed({Value(((-R5_8014) * 1.8)), Value((hy2_8013 + (R5_8014 * 0.55)))}), listed({Value((R5_8014 * 1.8)), Value((hy2_8013 + (R5_8014 * 0.55)))})}); f55(t616, 0.035, get(o_7992, NM(114), SITE(503)), L3_8002); });
}
if (equal(get(o_7992, NM(113), SITE(504)), Value(3.0))) {
(void)f56(Value(0.0), Value((hy2_8013 + (R5_8014 * 1.65))), (R5_8014 * 0.35), (R5_8014 * 0.35), TX(107), L3_8002);
}
if ((equal(get(o_7992, NM(113), SITE(505)), Value(1.0)) && !back5_7994)) {
(void)({ Value t617 = listed({listed({Value(((-R5_8014) * 0.8)), Value((hy2_8013 + (R5_8014 * 0.5)))}), listed({Value((R5_8014 * 0.8)), Value((hy2_8013 + (R5_8014 * 0.5)))})}); f55(t617, 0.05, get(o_7992, NM(114), SITE(506)), L3_8002); });
}
}
}
}
if (truthy(get(o_7992, NM(176), SITE(507)))) {
{
double x_8042 = 0.12; double y_8043 = (hy2_8013 + 0.32);
(void)f55(listed({({ const Value t618 = hold4_8011; truthy(t618) ? t618 : listed({Value(0.16), Value((sh3_8001 - 0.06))}); }), listed({Value(x_8042), Value((y_8043 + 0.2))})}), 0.02, TX(108), L3_8002);
(void)({ Value t621 = ({ const Value t619 = global(NM(181), SITE(508)); ({ const Value t620[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w60, "", 2, {Value(x_8042), Value(y_8043)}, 2))}; invoke(t619, NM(139), SITE(509), t620, uint32_t(2)); }); }); f57(t621, get(o_7992, NM(177), SITE(510)), L3_8002); });
}
}
(void)({ const Value t622 = c2_7991; invoke(t622, NM(35), SITE(511), nullptr, uint32_t(0)); });
(void)({ const Value t623 = c2_7991; ({ const Value t624[] = {k_7996, k_7996}; invoke(t623, NM(182), SITE(512), t624, uint32_t(2)); }); });
(void)({ const Value t626 = ({ const Value t625 = TX(109); set(c2_7991, NM(183), t625, SITE(513)); t625; }); set(c2_7991, NM(184), t626, SITE(514)); t626; });
for (Walk t627(L3_8002); t627.next();) { const Value t628 = listOf(t627.now()); Value t_8047 = element(t628, 0.0); Value p_8048 = element(t628, 1.0); Value w_8049 = element(t628, 2.0); Value col_8050 = element(t628, 3.0);
for (Walk t629(listed({Value(0.0), Value(1.0)})); t629.next();) { Value pass2_8051 = t629.now();
{
double g_8052 = (truthy(pass2_8051) ? 0.0 : 0.026);
(void)({ const Value t631 = ({ const Value t630 = (truthy(pass2_8051) ? col_8050 : ink2_7997); set(c2_7991, NM(185), t630, SITE(515)); t630; }); set(c2_7991, NM(27), t631, SITE(516)); t631; });
(void)({ const Value t632 = c2_7991; invoke(t632, NM(186), SITE(517), nullptr, uint32_t(0)); });
if (equal(t_8047, Value(1.0))) {
{
(void)({ const Value t633 = c2_7991; ({ const Value t634[] = {element(p_8048, 0.0), element(p_8048, 1.0), add(element(p_8048, 2.0), Value((g_8052 / 2.0))), add(element(p_8048, 3.0), Value((g_8052 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_399)}; invoke(t633, NM(187), SITE(518), t634, uint32_t(7)); }); });
(void)({ const Value t635 = c2_7991; invoke(t635, NM(188), SITE(519), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t636 = p_8048; ({ const Value t637[] = {Value(function(w61, "", 2, {c2_7991}, 2))}; invoke(t636, NM(21), SITE(520), t637, uint32_t(1)); }); });
if (equal(t_8047, Value(0.0))) {
{
(void)({ const Value t638 = add(w_8049, Value(g_8052)); set(c2_7991, NM(189), t638, SITE(521)); t638; });
(void)({ const Value t639 = c2_7991; invoke(t639, NM(190), SITE(522), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t640 = c2_7991; invoke(t640, NM(191), SITE(523), nullptr, uint32_t(0)); });
(void)({ const Value t641 = c2_7991; invoke(t641, NM(188), SITE(524), nullptr, uint32_t(0)); });
if (truthy(g_8052)) {
{
(void)({ const double t642 = g_8052; set(c2_7991, NM(189), Value(t642), SITE(525)); t642; });
(void)({ const Value t643 = c2_7991; invoke(t643, NM(190), SITE(526), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t644 = c2_7991; invoke(t644, NM(40), SITE(527), nullptr, uint32_t(0)); });
return undefined;
}
// disc 10124
Value f56(Value x_8019, Value y_8020, double rx_8021, double ry_8022, Value col_8023, Value L3_8002) { 
return ({ const Value t647 = L3_8002; ({ const Value t648[] = {listed({Value(1.0), listed({x_8019, y_8020, Value(rx_8021), Value(ry_8022)}), Value(0.0), col_8023})}; invoke(t647, NM(2), SITE(529), t648, uint32_t(1)); }); });
}
// lineTo 11055
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value own9_8467 = c.fn->held_()[0]; Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8524 = c[0]; Value y_8525 = c[1]; 
(void)f117(self, x_8524, y_8525, undefined, cur_8470, subs_8469, M7_8468);
(void)({ const Value t1251 = get(own9_8467, NM(192), SITE(869)); ({ const Value t1252[] = {self, x_8524, y_8525}; invoke(t1251, NM(242), SITE(870), t1252, uint32_t(3)); }); });
return undefined;
}
// long 11270
Value w157(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8691 = c[0]; Value b_8692 = c[1]; Value w_8693 = c[2]; Value h4_8694 = c[3]; Value rise_8695 = c[4]; Value wall5_8696 = c[5]; Value roof5_8697 = c[6]; Value t1460 = c[7]; if (t1460.undef()) t1460 = Value(0.0); Value hip_8698 = t1460; Value t1461 = c[8]; if (t1461.undef()) t1461 = Value(0.5); Value ov4_8699 = t1461; 
(void)({ const Value t1462 = P16_8623->v; ({ const Value t1463[] = {a2_8691, b_8692, w_8693, h4_8694, wall5_8696}; invoke(t1462, NM(84), SITE(984), t1463, uint32_t(5)); }); });
(void)({ const Value t1464 = P16_8623->v; ({ const Value t1465[] = {listed({listed({Value((num(a2_8691) - num(ov4_8699))), Value((num(add(b_8692, h4_8694)) - 0.2))}), listed({add(Value((num(a2_8691) - (num(ov4_8699) * 0.4))), hip_8698), add(add(b_8692, h4_8694), rise_8695)}), listed({Value((num(({ Value t1466 = add(a2_8691, w_8693); add(t1466, Value((num(ov4_8699) * 0.4))); })) - num(hip_8698))), add(add(b_8692, h4_8694), rise_8695)}), listed({add(add(a2_8691, w_8693), ov4_8699), Value((num(add(b_8692, h4_8694)) - 0.2))})}), ({ const Value t1467 = P16_8623->v; ({ const Value t1468[] = {roof5_8697}; invoke(t1467, NM(284), SITE(985), t1468, uint32_t(1)); }); })}; invoke(t1464, NM(280), SITE(986), t1465, uint32_t(2)); }); });
return undefined;
}
// vines 12910
Value f220(Value K_9334, Value q2_9335, Value T5_9336) { Globals& G = *now_; 
const Value t2687 = K_9334; needObject(t2687); Value c2_9337 = get(t2687, NM(167), SITE(1786)); Value L3_9338 = get(t2687, NM(198), SITE(1787)); Value css12_9339 = get(t2687, NM(268), SITE(1788)); Value mixc17_9340 = get(t2687, NM(269), SITE(1789)); const Value t2688 = T5_9336; needObject(t2688); Value m3_9341 = get(t2688, NM(270), SITE(1790)); Value X_9342 = get(t2688, NM(122), SITE(1791)); Value z_9343 = get(t2688, NM(146), SITE(1792)); Value r_9344 = get(t2688, NM(165), SITE(1793)); double doy_9345 = Jmod(num(({ Value t2689 = get(get(K_9334, NM(157), SITE(1794)), NM(382), SITE(1795)); add(t2689, Value((num(get(get(K_9334, NM(159), SITE(1796)), NM(160), SITE(1797))) / 24.0))); })), 365.0); Value leaf4_9346 = ({ const Value t2694 = ({ const Value t2691 = ({ const Value t2690[] = {Value(doy_9345)}; call(G.VINES_558, undefined, t2690, uint32_t(1)); }); ({ const Value t2692[] = {Value(double(i32((num(({ const Value t2693[] = {Value(1.0)}; call(r_9344, undefined, t2693, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2691, undefined, t2692, uint32_t(1)); }); }); ({ const Value t2695[] = {Value(function(w221, "", 2, {}, 2))}; invoke(t2694, NM(16), SITE(1798), t2695, uint32_t(1)); }); }); double n3_9347 = (14.0 + double(i32((num(({ const Value t2696[] = {Value(2.0)}; call(r_9344, undefined, t2696, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9348 = ((doy_9345 < 118.0) || (doy_9345 > 322.0)); bool pick6_9349 = ((((doy_9345 > 262.0) && (doy_9345 < 296.0)) && less(get(get(K_9334, NM(198), SITE(1799)), NM(383), SITE(1800)), Value((-0.5)), 1)) && less(get(get(K_9334, NM(158), SITE(1801)), NM(141), SITE(1802)), Value(0.2), 0));
for (Walk t2697(listed({Value(3.0), Value(0.0)})); t2697.next();) { Value d_9352 = t2697.now();
{

(void)({ const Value t2698 = c2_9337; invoke(t2698, NM(186), SITE(1803), nullptr, uint32_t(0)); });
{ double e_9359 = 0.0;
for (; (e_9359 <= n3_9347); (e_9359 = (e_9359 + 1.0))) {
{
double a2_9360 = ((e_9359 - (n3_9347 / 2.0)) * 1.9);
(void)({ const Value t2700 = c2_9337; ({ const Value t2701[] = {f223(a2_9360, T5_9336, X_9342), Value(f222(a2_9360, T5_9336, X_9342, d_9352, m3_9341))}; invoke(t2700, NM(193), SITE(1804), t2701, uint32_t(2)); }); });
(void)({ const Value t2702 = c2_9337; ({ const Value t2703[] = {f223(a2_9360, T5_9336, X_9342), Value(({ double t2704 = f222(a2_9360, T5_9336, X_9342, d_9352, m3_9341); (t2704 - (1.9 * num(m3_9341))); }))}; invoke(t2702, NM(192), SITE(1805), t2703, uint32_t(2)); }); });
}
} }
(void)({ const Value t2707 = ({ const Value t2705 = T5_9336; ({ const Value t2706[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2705, NM(188), SITE(1806), t2706, uint32_t(1)); }); }); set(c2_9337, NM(185), t2707, SITE(1807)); t2707; });
(void)({ const double t2708 = Jmax(0.8, (0.09 * num(m3_9341))); set(c2_9337, NM(189), Value(t2708), SITE(1808)); t2708; });
(void)({ const Value t2709 = c2_9337; invoke(t2709, NM(190), SITE(1809), nullptr, uint32_t(0)); });
(void)({ const Value t2710 = c2_9337; invoke(t2710, NM(186), SITE(1810), nullptr, uint32_t(0)); });
{ double e_9361 = 0.0;
for (; (e_9361 < (n3_9347 * 2.0)); (e_9361 = (e_9361 + 1.0))) {
{
double a2_9362 = ((((e_9361 / 2.0) - (n3_9347 / 2.0)) + 0.25) * 1.9); double u_9363 = (0.16 * (num(({ const Value t2712[] = {Value(e_9361), get(q2_9335, NM(148), SITE(1811)), d_9352}; call(G.hash_260, undefined, t2712, uint32_t(3)); })) - 0.5));
(void)({ const Value t2713 = c2_9337; ({ const Value t2714[] = {f223(a2_9362, T5_9336, X_9342), Value(f222(a2_9362, T5_9336, X_9342, d_9352, m3_9341))}; invoke(t2713, NM(193), SITE(1812), t2714, uint32_t(2)); }); });
(void)({ const Value t2715 = c2_9337; ({ const Value t2716[] = {f223((a2_9362 + (u_9363 * 2.0)), T5_9336, X_9342), Value(({ double t2717 = f222(a2_9362, T5_9336, X_9342, d_9352, m3_9341); (t2717 - (0.4 * num(m3_9341))); })), f223((a2_9362 + u_9363), T5_9336, X_9342), Value(({ double t2718 = f222(a2_9362, T5_9336, X_9342, d_9352, m3_9341); (t2718 - (0.85 * num(m3_9341))); }))}; invoke(t2715, NM(248), SITE(1813), t2716, uint32_t(4)); }); });
}
} }
(void)({ const Value t2721 = ({ const Value t2719 = T5_9336; ({ const Value t2720[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2719, NM(188), SITE(1814), t2720, uint32_t(1)); }); }); set(c2_9337, NM(185), t2721, SITE(1815)); t2721; });
(void)({ const double t2722 = Jmax(0.7, (0.06 * num(m3_9341))); set(c2_9337, NM(189), Value(t2722), SITE(1816)); t2722; });
(void)({ const Value t2723 = c2_9337; invoke(t2723, NM(190), SITE(1817), nullptr, uint32_t(0)); });
(void)({ const Value t2724 = c2_9337; invoke(t2724, NM(186), SITE(1818), nullptr, uint32_t(0)); });
double a0_9355 = (((-n3_9347) / 2.0) * 1.9); double a1_9356 = ((n3_9347 / 2.0) * 1.9);
if (bare6_9348) {
{
{ double a2_9364 = a0_9355;
for (; (a2_9364 < a1_9356); (void)(a2_9364 = (a2_9364 + 0.63))) {
{
(void)({ const Value t2726 = c2_9337; ({ const Value t2727[] = {f223(a2_9364, T5_9336, X_9342), Value(({ double t2728 = f222(a2_9364, T5_9336, X_9342, d_9352, m3_9341); (t2728 - (0.8 * num(m3_9341))); }))}; invoke(t2726, NM(193), SITE(1819), t2727, uint32_t(2)); }); });
(void)({ const Value t2729 = c2_9337; ({ const Value t2730[] = {({ Value t2731 = f223(a2_9364, T5_9336, X_9342); add(t2731, Value((0.2 * num(m3_9341)))); }), Value(({ double t2732 = f222(a2_9364, T5_9336, X_9342, d_9352, m3_9341); (t2732 - (1.3 * num(m3_9341))); })), ({ Value t2734 = f223(a2_9364, T5_9336, X_9342); add(t2734, Value(((num(({ const Value t2733[] = {Value(double(i32((a2_9364 * 9.0)) | i32(0.0))), d_9352}; call(G.hash_260, undefined, t2733, uint32_t(2)); })) - 0.3) * num(m3_9341)))); }), Value(({ double t2735 = f222(a2_9364, T5_9336, X_9342, d_9352, m3_9341); (t2735 - (1.75 * num(m3_9341))); }))}; invoke(t2729, NM(248), SITE(1820), t2730, uint32_t(4)); }); });
}
} }
(void)({ const Value t2738 = ({ const Value t2736 = T5_9336; ({ const Value t2737[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2736, NM(188), SITE(1821), t2737, uint32_t(1)); }); }); set(c2_9337, NM(185), t2738, SITE(1822)); t2738; });
(void)({ const double t2739 = 0.8; set(c2_9337, NM(189), Value(t2739), SITE(1823)); t2739; });
(void)({ const Value t2740 = c2_9337; invoke(t2740, NM(190), SITE(1824), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9365 = 0.0;
for (; (e_9365 < n3_9347); (e_9365 = (e_9365 + 1.0))) {
{
double s2_9366 = ({ double t2743 = ({ double t2742 = (num(get(q2_9335, NM(148), SITE(1825))) * 40.0); (t2742 + e_9365); }); (t2743 + (num(d_9352) * 7.0)); }); double a2_9367 = ({ double t2745 = (((e_9365 - (n3_9347 / 2.0)) + 0.5) * 1.9); (t2745 + (0.3 * (num(({ const Value t2744[] = {Value(s2_9366), Value(1.0)}; call(G.hash_260, undefined, t2744, uint32_t(2)); })) - 0.5))); }); double w_9368 = (1.12 + (0.3 * num(({ const Value t2746[] = {Value(s2_9366), Value(2.0)}; call(G.hash_260, undefined, t2746, uint32_t(2)); })))); Value X02_9369 = f223(a2_9367, T5_9336, X_9342); double Y02_9370 = f222(a2_9367, T5_9336, X_9342, d_9352, m3_9341); double up6_9371 = (1.65 + (0.35 * num(({ const Value t2747[] = {Value(s2_9366), Value(3.0)}; call(G.hash_260, undefined, t2747, uint32_t(2)); })))); double lo_9372 = (0.42 + (0.2 * num(({ const Value t2748[] = {Value(s2_9366), Value(4.0)}; call(G.hash_260, undefined, t2748, uint32_t(2)); }))));
{ double v_9373 = 0.0;
for (; (v_9373 <= 11.0); (v_9373 = (v_9373 + 1.0))) {
{
double u_9374 = ({ double t2750 = (v_9373 / 11.0); (t2750 * G.TAU10_545); }); double r4_9375 = (0.88 + (0.26 * num(({ const Value t2751[] = {Value(s2_9366), Value(Jmod(v_9373, 11.0)), Value(5.0)}; call(G.hash_260, undefined, t2751, uint32_t(3)); }))));
(void)({ const Value t2752 = c2_9337; const Value t2753 = element(t2752, (truthy(v_9373) ? TX(134) : TX(135))); ({ const Value t2754[] = {add(X02_9369, Value((((std::cos(u_9374) * w_9368) * r4_9375) * num(m3_9341)))), Value((Y02_9370 - ((((up6_9371 + lo_9372) / 2.0) + (((std::sin(u_9374) * (up6_9371 - lo_9372)) / 2.0) * r4_9375)) * num(m3_9341))))}; call(t2753, t2752, t2754, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2765 = ({ const Value t2755[] = {({ const Value t2756[] = {({ const Value t2757 = K_9334; ({ const Value t2758[] = {z_9343, ({ const Value t2759 = K_9334; ({ const Value t2760[] = {({ const Value t2761 = L3_9338; ({ const Value t2762[] = {({ const Value t2763 = leaf4_9346; ({ const Value t2764[] = {Value(function(w224, "", 1, {d_9352}, 2))}; invoke(t2763, NM(16), SITE(1826), t2764, uint32_t(1)); }); })}; invoke(t2761, NM(302), SITE(1827), t2762, uint32_t(1)); }); })}; invoke(t2759, NM(315), SITE(1828), t2760, uint32_t(1)); }); })}; invoke(t2757, NM(318), SITE(1829), t2758, uint32_t(2)); }); }), get(L3_9338, NM(79), SITE(1830)), Value((0.35 * num(get(L3_9338, NM(230), SITE(1831)))))}; call(mixc17_9340, undefined, t2756, uint32_t(3)); })}; call(css12_9339, undefined, t2755, uint32_t(1)); }); set(c2_9337, NM(27), t2765, SITE(1832)); t2765; });
(void)({ const Value t2766 = c2_9337; invoke(t2766, NM(188), SITE(1833), nullptr, uint32_t(0)); });
if (!truthy(d_9352)) {
for (Walk t2767(listed({listed({G.BLACK4_548, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2767.next();) { const Value t2768 = listOf(t2767.now()); Value w__9377 = element(t2768, 0.0); Value k_9378 = element(t2768, 1.0);
{
(void)({ const Value t2769 = c2_9337; invoke(t2769, NM(186), SITE(1834), nullptr, uint32_t(0)); });
{ double e_9379 = 0.0;
for (; (e_9379 < (n3_9347 * 4.0)); (e_9379 = (e_9379 + 1.0))) {
{
double a2_9380 = ({ double t2772 = (((e_9379 / 4.0) - (n3_9347 / 2.0)) * 1.9); (t2772 + (0.3 * num(({ const Value t2771[] = {get(q2_9335, NM(148), SITE(1835)), Value(e_9379), Value((num(k_9378) * 90.0))}; call(G.hash_260, undefined, t2771, uint32_t(3)); })))); }); double b_9381 = ({ double t2774 = (equal(w__9377, G.BLACK4_548) ? 0.55 : 0.95); (t2774 + (0.8 * num(({ const Value t2773[] = {get(q2_9335, NM(148), SITE(1836)), Value(e_9379), Value((8.0 + (num(k_9378) * 10.0)))}; call(G.hash_260, undefined, t2773, uint32_t(3)); })))); }); double s2_9382 = ((0.12 + (0.1 * num(({ const Value t2775[] = {Value(e_9379), get(q2_9335, NM(148), SITE(1837))}; call(G.hash_260, undefined, t2775, uint32_t(2)); })))) * num(m3_9341));
(void)({ const Value t2776 = c2_9337; ({ const Value t2777[] = {Value((num(f223(a2_9380, T5_9336, X_9342)) - s2_9382)), Value(({ double t2778 = f222(a2_9380, T5_9336, X_9342, d_9352, m3_9341); (t2778 - (b_9381 * num(m3_9341))); }))}; invoke(t2776, NM(193), SITE(1838), t2777, uint32_t(2)); }); });
(void)({ const Value t2779 = c2_9337; ({ const Value t2780[] = {f223(a2_9380, T5_9336, X_9342), Value((({ double t2781 = f222(a2_9380, T5_9336, X_9342, d_9352, m3_9341); (t2781 - (b_9381 * num(m3_9341))); }) - (s2_9382 * 1.2))), add(f223(a2_9380, T5_9336, X_9342), Value(s2_9382)), Value((({ double t2782 = f222(a2_9380, T5_9336, X_9342, d_9352, m3_9341); (t2782 - (b_9381 * num(m3_9341))); }) + (s2_9382 * 0.1)))}; invoke(t2779, NM(248), SITE(1839), t2780, uint32_t(4)); }); });
}
} }
(void)({ const Value t2789 = ({ const Value t2783[] = {({ const Value t2784[] = {({ const Value t2785 = K_9334; ({ const Value t2786[] = {z_9343, ({ const Value t2787 = L3_9338; ({ const Value t2788[] = {leaf4_9346}; invoke(t2787, NM(302), SITE(1840), t2788, uint32_t(1)); }); })}; invoke(t2785, NM(318), SITE(1841), t2786, uint32_t(2)); }); }), w__9377, Value(0.5)}; call(mixc17_9340, undefined, t2784, uint32_t(3)); }), Value((num(k_9378) * 1.6))}; call(css12_9339, undefined, t2783, uint32_t(2)); }); set(c2_9337, NM(185), t2789, SITE(1842)); t2789; });
(void)({ const double t2790 = Jmax(0.8, (0.05 * num(m3_9341))); set(c2_9337, NM(189), Value(t2790), SITE(1843)); t2790; });
(void)({ const Value t2791 = c2_9337; invoke(t2791, NM(190), SITE(1844), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2792 = d_9352; !truthy(t2792) ? t2792 : Value(pick6_9349); }))) {
{ double e_9383 = 0.0;
for (; (e_9383 < 3.0); (e_9383 = (e_9383 + 1.0))) {
(void)({ const Value t2794 = K_9334; ({ const Value t2795[] = {Value(({ double t2798 = ({ double t2796 = (num(X_9342) - 8.0); (t2796 + (e_9383 * 6.5)); }); (t2798 + (num(({ const Value t2797[] = {Value((4.0 + e_9383))}; call(r_9344, undefined, t2797, uint32_t(1)); })) * 2.0)); })), z_9343, ({ Obj* t2799 = object(4); copyInto(t2799, ({ const Value t2800 = K_9334; ({ const Value t2801[] = {Value(({ double t2802 = (num(get(q2_9335, NM(148), SITE(1845))) * 5.0); (t2802 + e_9383); }))}; invoke(t2800, NM(384), SITE(1846), t2801, uint32_t(1)); }); })); t2799->put(NM(151), TX(88)); t2799->put(NM(152), Value((truthy(double(i32(e_9383) & i32(1.0))) ? 1.0 : (-1.0)))); t2799->put(NM(58), ((e_9383 == 1.0) ? TX(99) : ({ 0.0; undefined; }))); Value{t2799}; })}; invoke(t2794, NM(164), SITE(1847), t2795, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 13442
Value w236(const Call& c) { (void)c;     Value q2_9462 = c[0]; 
return Value(less(element(q2_9462, 1.0), Value(10.0), 0));
}
// mast 13881
Value f243(Value K_9500, Value P16_9501, Value a2_9502, double H6_9503, double on13_9504) { 
(void)({ const Value t3026 = P16_9501; ({ const Value t3027[] = {listed({listed({Value((num(a2_9502) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9502) - 1.6)), Value(H6_9503)})}), listed({listed({add(a2_9502, Value(2.6)), Value((-1.0))}), listed({add(a2_9502, Value(1.6)), Value(H6_9503)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P16_9501, NM(270), SITE(1970))))))}; invoke(t3026, NM(291), SITE(1971), t3027, uint32_t(5)); }); });
(void)({ const Value t3028 = P16_9501; ({ const Value t3029[] = {listed({listed({listed({Value((num(a2_9502) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9502) - 1.6)), Value(H6_9503)})}), listed({listed({add(a2_9502, Value(2.6)), Value((-1.0))}), listed({add(a2_9502, Value(1.6)), Value(H6_9503)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P16_9501, NM(270), SITE(1972))))))}; invoke(t3028, NM(281), SITE(1973), t3029, uint32_t(3)); }); });
(void)({ const Value t3030 = P16_9501; ({ const Value t3031[] = {Value((num(a2_9502) - 5.0)), Value(H6_9503), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3030, NM(84), SITE(1974), t3031, uint32_t(5)); }); });
if ((on13_9504 > 0.02)) {
{
(void)({ const Value t3032 = P16_9501; ({ const Value t3033[] = {Value((num(a2_9502) - 4.6)), Value((H6_9503 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3034 = K_9500; ({ const Value t3035[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9504))}; invoke(t3034, NM(268), SITE(1975), t3035, uint32_t(2)); }); }), Value(false)}; invoke(t3032, NM(84), SITE(1976), t3033, uint32_t(6)); }); });
Value c2_9505 = get(K_9500, NM(167), SITE(1977)); double r_9506 = (26.0 * num(get(P16_9501, NM(270), SITE(1978)))); Value x_9507 = ({ const Value t3036 = P16_9501; ({ const Value t3037[] = {a2_9502}; invoke(t3036, NM(122), SITE(1979), t3037, uint32_t(1)); }); }); Value y_9508 = ({ const Value t3038 = P16_9501; ({ const Value t3039[] = {Value((H6_9503 + 2.5))}; invoke(t3038, NM(276), SITE(1980), t3039, uint32_t(1)); }); }); Value g_9509 = ({ const Value t3040 = c2_9505; ({ const Value t3041[] = {x_9507, y_9508, Value(0.0), x_9507, y_9508, Value(r_9506)}; invoke(t3040, NM(44), SITE(1981), t3041, uint32_t(6)); }); });
(void)({ const Value t3042 = g_9509; ({ const Value t3043[] = {Value(0.0), ({ const Value t3044 = K_9500; ({ const Value t3045[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9504))}; invoke(t3044, NM(268), SITE(1982), t3045, uint32_t(2)); }); })}; invoke(t3042, NM(45), SITE(1983), t3043, uint32_t(2)); }); });
(void)({ const Value t3046 = g_9509; ({ const Value t3047[] = {Value(0.25), ({ const Value t3048 = K_9500; ({ const Value t3049[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9504))}; invoke(t3048, NM(268), SITE(1984), t3049, uint32_t(2)); }); })}; invoke(t3046, NM(45), SITE(1985), t3047, uint32_t(2)); }); });
(void)({ const Value t3050 = g_9509; ({ const Value t3051[] = {Value(0.6), ({ const Value t3052 = K_9500; ({ const Value t3053[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9504))}; invoke(t3052, NM(268), SITE(1986), t3053, uint32_t(2)); }); })}; invoke(t3050, NM(45), SITE(1987), t3051, uint32_t(2)); }); });
(void)({ const Value t3054 = g_9509; ({ const Value t3055[] = {Value(1.0), ({ const Value t3056 = K_9500; ({ const Value t3057[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3056, NM(268), SITE(1988), t3057, uint32_t(2)); }); })}; invoke(t3054, NM(45), SITE(1989), t3055, uint32_t(2)); }); });
(void)({ const Value t3058 = g_9509; set(c2_9505, NM(27), t3058, SITE(1990)); t3058; });
(void)({ const Value t3059 = c2_9505; ({ const Value t3060[] = {Value((num(x_9507) - r_9506)), Value((num(y_9508) - r_9506)), Value((2.0 * r_9506)), Value((2.0 * r_9506))}; invoke(t3059, NM(46), SITE(1991), t3060, uint32_t(4)); }); });
}
}
return undefined;
}
// line9 15371
Value f265(double u0_9677, double u1_9678, Value up6_9679, Value c2_9654, Value X_9658, double d_9661, double W9_9663, Value m3_9657, Value y_9659, double H6_9664, Value i_9651) { 
{ double e_9680 = 0.0;
for (; (e_9680 <= 26.0); (e_9680 = (e_9680 + 1.0))) {
{
double u_9681 = (u0_9677 + (((u1_9678 - u0_9677) * e_9680) / 26.0));
(void)({ const Value t3668 = c2_9654; ({ const Value t3669[] = {add(X_9658, Value((((d_9661 * W9_9663) * u_9681) * num(m3_9657)))), Value((num(y_9659) - (num(({ double t3671 = f264(u_9681, H6_9664, i_9651); add(Value(t3671), ({ const Value t3670[] = {Value(u_9681)}; call(up6_9679, undefined, t3670, uint32_t(1)); })); })) * num(m3_9657))))}; invoke(t3668, NM(192), SITE(2382), t3669, uint32_t(2)); }); });
}
} }
return undefined;
}
// fronts 16309
Value f270(Value K_9717) { Globals& G = *now_; 
const Value t3683 = K_9717; needObject(t3683); Value c2_9718 = get(t3683, NM(167), SITE(2388)); Value world_9719 = get(t3683, NM(157), SITE(2389)); Value items_9720 = get(t3683, NM(224), SITE(2390)); Value s2_9721 = get(t3683, NM(78), SITE(2391)); Value f3_9722 = get(t3683, NM(208), SITE(2392)); Value dz_9723 = get(t3683, NM(319), SITE(2393)); double z_9724 = 60.0; double m3_9725 = (num(f3_9722) / num(add(Value(z_9724), dz_9723))); double G17_9726 = 15.5; double a2_9727 = std::floor((((num(s2_9721) - ((num(s2_9721) - num(get(K_9717, NM(155), SITE(2394)))) * 1.3)) - 30.0) / G17_9726)); double b_9728 = std::ceil((num(add(s2_9721, Value(((num(get(K_9717, NM(156), SITE(2395))) - num(s2_9721)) * 1.3)))) / G17_9726));
{ Box* i_9729 = box(Value(a2_9727));
for (bool t3684 = false;; t3684 = true) { if (t3684) { i_9729 = box(i_9729->v); (i_9729->v = Value((num(i_9729->v) + 1.0)));
 } if (!less(i_9729->v, Value(b_9728), 2)) break;
{
double X_9730 = (num(i_9729->v) * G17_9726); Value t_9732 = ({ const Value t3685[] = {K_9717, Value(X_9730)}; call(G.homeAt_393, undefined, t3685, uint32_t(2)); });
if ((!truthy(t_9732) || !truthy(({ const Value t3686 = K_9717; ({ const Value t3687[] = {Value((X_9730 + 7.0)), Value(22.0)}; invoke(t3686, NM(337), SITE(2396), t3687, uint32_t(2)); }); })))) {
continue;
}
Value x_9733 = ({ const Value t3688 = K_9717; ({ const Value t3689[] = {Value(X_9730), Value(z_9724)}; invoke(t3688, NM(328), SITE(2397), t3689, uint32_t(2)); }); }); Value y_9734 = add(({ const Value t3690 = K_9717; ({ const Value t3691[] = {({ const Value t3692 = world_9719; ({ const Value t3693[] = {Value((X_9730 + 6.0))}; invoke(t3692, NM(42), SITE(2398), t3693, uint32_t(1)); }); }), Value(z_9724)}; invoke(t3690, NM(329), SITE(2399), t3691, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9733, add(get(K_9717, NM(332), SITE(2400)), Value(10.0)), 1) || less(x_9733, Value((num(get(get(K_9717, NM(84), SITE(2401)), NM(7), SITE(2402))) - (24.0 * m3_9725))), 0))) {
continue;
}
double mid5_9735 = Jround(((num(({ Value t3694 = get(t_9732, NM(78), SITE(2403)); add(t3694, get(t_9732, NM(76), SITE(2404))); })) / 2.0) / G17_9726));
if (((equal(i_9729->v, Value(mid5_9735)) || equal(i_9729->v, Value((mid5_9735 + 1.0)))) || less(f271(0.0, world_9719, i_9729), Value(0.12), 0))) {
continue;
}
bool inn_9736 = less(f271(1.0, world_9719, i_9729), Value(0.16), 0); double w_9737 = (inn_9736 ? 14.4 : (9.0 + (5.0 * num(f271(2.0, world_9719, i_9729))))); double fl_9738 = (inn_9736 ? 2.0 : (1.0 + (less(f271(3.0, world_9719, i_9729), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f251(K_9717, x_9733, y_9734, Value(m3_9725), made(SHAPE(36), {Value(w_9737), Value(fl_9738), ({ Value t3695 = get(world_9719, NM(144), SITE(2405)); add(t3695, Value((num(i_9729->v) * 13.0))); }), Value(less(f271(4.0, world_9719, i_9729), Value(0.62), 0)), Value((inn_9736 || less(f271(5.0, world_9719, i_9729), Value(0.25), 0)))}));
if ((inn_9736 || less(f271(5.0, world_9719, i_9729), Value(0.25), 0))) {
{
double j_9740 = Jmod((Jmod(num(i_9729->v), 6.0) + 6.0), 6.0); double half6_9741 = (less(f271(6.0, world_9719, i_9729), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9742 = (inn_9736 ? element(listed({TX(175), TX(176), TX(177), TX(178), TX(179), TX(180), TX(181), TX(182), TX(183), TX(184), TX(185), TX(186)}), (j_9740 + half6_9741)) : element(listed({TX(187), TX(188), TX(189), TX(190), TX(191), TX(192), TX(193), TX(194), TX(195), TX(196), TX(197), TX(198)}), (j_9740 + half6_9741)));
(void)({ const Value t3698 = ({ const Value t3696 = K_9717; ({ const Value t3697[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9725)))), Value(700.0)}; invoke(t3696, NM(317), SITE(2406), t3697, uint32_t(2)); }); }); set(c2_9718, NM(26), t3698, SITE(2407)); t3698; });
Value W9_9743 = add(get(({ const Value t3699 = c2_9718; ({ const Value t3700[] = {n3_9742}; invoke(t3699, NM(28), SITE(2408), t3700, uint32_t(1)); }); }), NM(29), SITE(2409)), Value(6.0)); double h4_9744 = (1.25 * m3_9725);
(void)({ const Value t3705 = ({ const Value t3701 = K_9717; ({ const Value t3702[] = {({ const Value t3703 = get(K_9717, NM(198), SITE(2410)); ({ const Value t3704[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3703, NM(302), SITE(2411), t3704, uint32_t(1)); }); })}; invoke(t3701, NM(268), SITE(2412), t3702, uint32_t(1)); }); }); set(c2_9718, NM(27), t3705, SITE(2413)); t3705; });
(void)({ const Value t3706 = c2_9718; ({ const Value t3707[] = {Value(({ Value t3708 = add(x_9733, Value(((w_9737 / 2.0) * m3_9725))); (num(t3708) - (num(W9_9743) / 2.0)); })), Value((num(y_9734) - (3.4 * m3_9725))), W9_9743, Value(h4_9744)}; invoke(t3706, NM(46), SITE(2414), t3707, uint32_t(4)); }); });
(void)({ const Value t3712 = ({ const Value t3709 = K_9717; ({ const Value t3710[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3711 = (0.55 + (0.4 * num(get(get(K_9717, NM(198), SITE(2415)), NM(298), SITE(2416))))); (t3711 + (0.3 * num(get(get(K_9717, NM(198), SITE(2417)), NM(230), SITE(2418))))); }))}; invoke(t3709, NM(268), SITE(2419), t3710, uint32_t(2)); }); }); set(c2_9718, NM(27), t3712, SITE(2420)); t3712; });
(void)({ const Value t3713 = TX(11); set(c2_9718, NM(31), t3713, SITE(2421)); t3713; });
(void)({ const Value t3714 = c2_9718; ({ const Value t3715[] = {n3_9742, add(x_9733, Value(((w_9737 / 2.0) * m3_9725))), Value((num(y_9734) - (2.42 * m3_9725)))}; invoke(t3714, NM(33), SITE(2422), t3715, uint32_t(3)); }); });
(void)({ const Value t3716 = TX(13); set(c2_9718, NM(31), t3716, SITE(2423)); t3716; });
}
}
if (((less(get(get(K_9717, NM(198), SITE(2424)), NM(230), SITE(2425)), Value(0.01), 1) && less(get(K_9717, NM(363), SITE(2426)), Value(0.5), 1)) && less(f271(7.0, world_9719, i_9729), Value(0.6), 0))) {
{
{ double e_9745 = 0.0;
for (; (e_9745 <= 12.0); (e_9745 = (e_9745 + 1.0))) {
{
(void)({ const Value t3722 = ({ const Value t3718 = K_9717; ({ const Value t3719[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3720 = get(K_9717, NM(198), SITE(2427)); ({ const Value t3721[] = {f271(22.0, world_9719, i_9729), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3720, NM(81), SITE(2428), t3721, uint32_t(4)); }); }))))}; invoke(t3718, NM(268), SITE(2429), t3719, uint32_t(2)); }); }); set(c2_9718, NM(27), t3722, SITE(2430)); t3722; });
(void)({ const Value t3723 = c2_9718; ({ const Value t3724[] = {add(x_9733, Value((((w_9737 * m3_9725) * e_9745) / 12.0))), Value((num(y_9734) - ((3.1 + (0.3 * std::sin((e_9745 * 1.05)))) * m3_9725))), Value(1.3), Value(1.3)}; invoke(t3723, NM(46), SITE(2431), t3724, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0])); }
// function 18433
Value w306(const Call& c) { (void)c;   const double a2_10028 = num(c.fn->held_()[0]); const double g0_9978 = num(c.fn->held_()[1]); Box* f3_10027 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9979 = num(c.fn->held_()[3]);  Value e_10029 = c[0]; 
return listed({listed({Value(((a2_10028 + 0.1) + (num(e_10029) * 0.457))), Value(((g0_9978 + ((num(f3_10027->v) - 1.0) * f0_9979)) + 0.2))}), listed({Value(((a2_10028 + 0.1) + (num(e_10029) * 0.457))), Value(((g0_9978 + ((num(f3_10027->v) - 1.0) * f0_9979)) + 1.15))})});
}
// function 18465
Value w309(const Call& c) { (void)c;     Value v_10059 = c[0]; 
return Value((num(v_10059) * 0.85));
}
// function 20652
Value w351(const Call& c) { (void)c;   const Value high4_10240 = c.fn->held_()[0]; Box* a2_10410 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_10238 = c.fn->held_()[2]; const double m3_10229 = num(c.fn->held_()[3]); const Value X_10227 = c.fn->held_()[4]; const Value E2_10235 = c.fn->held_()[5]; const Value H6_10233 = c.fn->held_()[6]; const Value G17_10234 = c.fn->held_()[7];  Value u_10412 = c[0]; 
return Value(std::fabs(num(element(f338(add(a2_10410->v, u_10412), humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 1.0))));
}
// function 20792
Value w380(const Call& c) { (void)c;   const Value base10_10267 = c.fn->held_()[0]; const Value cuts2_10270 = c.fn->held_()[1];  Value x2_10494 = c[0]; 
Value v_10495 = ({ const Value t5260 = base10_10267; truthy(t5260) ? t5260 : Value(999.0); });
for (Walk t5261(cuts2_10270); t5261.next();) { const Value t5262 = listOf(t5261.now()); Value a2_10496 = element(t5262, 0.0); Value q2_10497 = element(t5262, 1.0); Value b_10498 = element(t5262, 2.0);
if ((less(x2_10494, a2_10496, 3) && less(x2_10494, b_10498, 0))) {
(void)(v_10495 = Value(Jmin(num(v_10495), num(q2_10497))));
}
}
return (equal(v_10495, Value(999.0)) ? Value(0.0) : v_10495);
}
// function 20441
Value w420(const Call& c) { (void)c;   Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10628 = c[0]; 
return f394(c2_10628, TX(225), REG_10143);
}
// at15 21503
Value f502(double i_11050, double j_11051, double N8_11046, double M7_11047, Value m3_11048) { Globals& G = *now_; 
double a2_11052 = (((i_11050 / N8_11046) * 2.0) * M_PI); double b_11053 = (((j_11051 / M7_11047) - 0.5) * M_PI); double r_11054 = (truthy(Jmod(j_11051, M7_11047)) ? (0.9 + (0.16 * num(({ const Value t5959[] = {add(m3_11048, Value(3.0)), Value(Jmod(i_11050, N8_11046)), Value(j_11051)}; call(G.hash_260, undefined, t5959, uint32_t(3)); })))) : 1.0); double x_11055 = (std::cos(b_11053) * std::cos(a2_11052)); double z_11056 = (std::cos(b_11053) * std::sin(a2_11052)); double y_11057 = std::sin(b_11053);
return made(SHAPE(80), {listed({Value((num(m3_11048) * (27.0 + ((17.0 * r_11054) * x_11055)))), Value((107.0 + ((33.0 * y_11057) * (truthy(Jmod(j_11051, M7_11047)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r_11054) * z_11056)))}), ({ const Value t5960[] = {listed({Value(((num(m3_11048) * x_11055) / 15.0)), Value((y_11057 / 35.0)), Value((z_11056 / 41.0))})}; call(G.n1_892, undefined, t5960, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_11056) * (std::fabs(x_11055) + 0.5)) / 1.5)) + ((x_11055 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_11057)))})});
}
// meet2 25945
double f581(Value P16_11785, Value Q6_11786, Value U2_11787, Value V5_11788) { 
double ux_11789 = ({ Value t7269 = element(Q6_11786, 0.0); (num(t7269) - num(element(P16_11785, 0.0))); }); double uy_11790 = ({ Value t7270 = element(Q6_11786, 1.0); (num(t7270) - num(element(P16_11785, 1.0))); }); double vx_11791 = ({ Value t7271 = element(V5_11788, 0.0); (num(t7271) - num(element(U2_11787, 0.0))); }); double vy_11792 = ({ Value t7272 = element(V5_11788, 1.0); (num(t7272) - num(element(U2_11787, 1.0))); });
return (({ double t7275 = (({ Value t7273 = element(U2_11787, 0.0); (num(t7273) - num(element(P16_11785, 0.0))); }) * vy_11792); (t7275 - (({ Value t7274 = element(U2_11787, 1.0); (num(t7274) - num(element(P16_11785, 1.0))); }) * vx_11791)); }) / ((ux_11789 * vy_11792) - (uy_11790 * vx_11791)));
}
// seg2 26935
Value f662(double r0_12277, double r12_12278, double e_12279, Value h4_12280, double v_12281, Value ctx_12044, Value tone3_12062, Value base10_12072) { if (missing(v_12281)) v_12281 = 1.0; 
(void)({ const Value t8868 = ctx_12044; invoke(t8868, NM(186), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = ctx_12044; ({ const Value t8870[] = {Value(0.0), Value(0.0), Value(r12_12278), Value((-e_12279)), Value(e_12279)}; invoke(t8869, NM(202), SITE(5822), t8870, uint32_t(5)); }); });
(void)({ const Value t8871 = ctx_12044; ({ const Value t8872[] = {Value(0.0), Value(0.0), Value(r0_12277), Value((e_12279 * 0.94)), Value(((-e_12279) * 0.94)), Value(true)}; invoke(t8871, NM(202), SITE(5823), t8872, uint32_t(6)); }); });
(void)({ const Value t8873 = ctx_12044; invoke(t8873, NM(191), SITE(5824), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = ({ const Value t8874[] = {h4_12280}; call(tone3_12062, undefined, t8874, uint32_t(1)); }); set(ctx_12044, NM(27), t8875, SITE(5825)); t8875; });
(void)({ const double t8876 = (num(base10_12072) * v_12281); set(ctx_12044, NM(30), Value(t8876), SITE(5826)); t8876; });
(void)({ const Value t8877 = ctx_12044; invoke(t8877, NM(188), SITE(5827), nullptr, uint32_t(0)); });
return undefined;
}
// head 33622
Value f794(Value K_13333, Value o_13334, double R5_13335, Value skin3_13336, Value tint4_13337) { Globals& G = *now_; 
const Value t11487 = K_13333; needObject(t11487); Value c2_13338 = get(t11487, NM(167), SITE(7831)); Value w_13339 = get(t11487, NM(4), SITE(7832)); Value line9_13340 = get(t11487, NM(49), SITE(7833)); Value disc_13341 = get(t11487, NM(267), SITE(7834)); Value area5_13342 = get(t11487, NM(280), SITE(7835)); Value hair_13343 = ({ const Value t11489 = ({ const Value t11488 = get(o_13334, NM(804), SITE(7836)); truthy(t11488) ? t11488 : tint4_13337; }); ({ const Value t11490[] = {({ const Value t11491 = get(o_13334, NM(169), SITE(7837)); truthy(t11491) ? t11491 : TX(106); })}; call(t11489, undefined, t11490, uint32_t(1)); }); }); Value hc_13344 = ({ const Value t11492[] = {({ const Value t11493 = get(o_13334, NM(114), SITE(7838)); truthy(t11493) ? t11493 : TX(667); })}; call(tint4_13337, undefined, t11492, uint32_t(1)); });
if (truthy(get(o_13334, NM(105), SITE(7839)))) {
{
(void)({ const Value t11494 = hair_13343; set(c2_13338, NM(27), t11494, SITE(7840)); t11494; });
(void)({ const Value t11495 = c2_13338; invoke(t11495, NM(186), SITE(7841), nullptr, uint32_t(0)); });
(void)({ const Value t11496 = c2_13338; ({ const Value t11497[] = {Value(((-R5_13335) * 0.55)), Value(((-R5_13335) * 0.75)), Value((R5_13335 * 0.62)), Value((R5_13335 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11496, NM(187), SITE(7842), t11497, uint32_t(7)); }); });
(void)({ const Value t11498 = c2_13338; invoke(t11498, NM(188), SITE(7843), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(669), SITE(7844)))) {
{
(void)({ const Value t11499 = hair_13343; set(c2_13338, NM(185), t11499, SITE(7845)); t11499; });
(void)({ const double t11500 = (R5_13335 * 0.5); set(c2_13338, NM(189), Value(t11500), SITE(7846)); t11500; });
(void)({ const Value t11501 = c2_13338; invoke(t11501, NM(186), SITE(7847), nullptr, uint32_t(0)); });
(void)({ const Value t11502 = c2_13338; ({ const Value t11503[] = {Value(((-R5_13335) * 0.8)), Value((R5_13335 * 0.3))}; invoke(t11502, NM(193), SITE(7848), t11503, uint32_t(2)); }); });
(void)({ const Value t11504 = c2_13338; ({ const Value t11505[] = {Value(((-R5_13335) * 1.9)), Value(0.0), Value(((-R5_13335) * 1.5)), Value(((-R5_13335) * 1.2))}; invoke(t11504, NM(248), SITE(7849), t11505, uint32_t(4)); }); });
(void)({ const Value t11506 = c2_13338; invoke(t11506, NM(190), SITE(7850), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(179), SITE(7851)))) {
{
(void)({ const Value t11507 = hair_13343; set(c2_13338, NM(27), t11507, SITE(7852)); t11507; });
(void)({ const Value t11508 = c2_13338; invoke(t11508, NM(186), SITE(7853), nullptr, uint32_t(0)); });
(void)({ const Value t11509 = c2_13338; ({ const Value t11510[] = {Value(((-R5_13335) * 0.5)), Value(((-R5_13335) * 0.32)), Value((R5_13335 * 0.66)), Value((R5_13335 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11509, NM(187), SITE(7854), t11510, uint32_t(7)); }); });
(void)({ const Value t11511 = c2_13338; invoke(t11511, NM(188), SITE(7855), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(180), SITE(7856)))) {
(void)({ const Value t11512[] = {Value(((-R5_13335) * 0.9)), Value((R5_13335 * 0.7)), Value((R5_13335 * 0.5)), hair_13343, Value(false)}; call(disc_13341, undefined, t11512, uint32_t(5)); });
}
bool near13_13345 = less(w_13339, Value((1.0 / G.NEAR3_1229)), 0); bool open11_13346 = (((!truthy(get(o_13334, NM(821), SITE(7857))) && !truthy(get(o_13334, NM(822), SITE(7858)))) && !truthy(get(o_13334, NM(823), SITE(7859)))) && !truthy(get(o_13334, NM(824), SITE(7860))));
if ((near13_13345 && open11_13346)) {
{
(void)({ const Value t11513 = c2_13338; invoke(t11513, NM(186), SITE(7861), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_13338; ({ const Value t11515[] = {Value((R5_13335 * 0.9)), Value((R5_13335 * 0.12))}; invoke(t11514, NM(193), SITE(7862), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_13338; ({ const Value t11517[] = {Value((R5_13335 * 1.12)), Value(((-R5_13335) * 0.1)), Value((R5_13335 * 1.17)), Value(((-R5_13335) * 0.24))}; invoke(t11516, NM(248), SITE(7863), t11517, uint32_t(4)); }); });
(void)({ const Value t11518 = c2_13338; ({ const Value t11519[] = {Value((R5_13335 * 1.1)), Value(((-R5_13335) * 0.36)), Value((R5_13335 * 0.9)), Value(((-R5_13335) * 0.34))}; invoke(t11518, NM(248), SITE(7864), t11519, uint32_t(4)); }); });
(void)({ const Value t11520 = skin3_13336; set(c2_13338, NM(27), t11520, SITE(7865)); t11520; });
(void)({ const Value t11521 = c2_13338; invoke(t11521, NM(188), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t11522 = line9_13340; set(c2_13338, NM(185), t11522, SITE(7867)); t11522; });
(void)({ const double t11523 = (0.8 * num(w_13339)); set(c2_13338, NM(189), Value(t11523), SITE(7868)); t11523; });
(void)({ const Value t11524 = c2_13338; invoke(t11524, NM(190), SITE(7869), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11525[] = {Value(0.0), Value(0.0), Value(R5_13335), skin3_13336}; call(disc_13341, undefined, t11525, uint32_t(4)); });
if ((near13_13345 && open11_13346)) {
{
(void)({ const Value t11526 = c2_13338; invoke(t11526, NM(186), SITE(7870), nullptr, uint32_t(0)); });
(void)({ const Value t11527 = c2_13338; ({ const Value t11528[] = {Value((R5_13335 * 0.92)), Value((R5_13335 * 0.02))}; invoke(t11527, NM(193), SITE(7871), t11528, uint32_t(2)); }); });
(void)({ const Value t11529 = c2_13338; ({ const Value t11530[] = {Value((R5_13335 * 0.92)), Value(((-R5_13335) * 0.3))}; invoke(t11529, NM(192), SITE(7872), t11530, uint32_t(2)); }); });
(void)({ const Value t11531 = skin3_13336; set(c2_13338, NM(185), t11531, SITE(7873)); t11531; });
(void)({ const double t11532 = (R5_13335 * 0.16); set(c2_13338, NM(189), Value(t11532), SITE(7874)); t11532; });
(void)({ const Value t11533 = c2_13338; invoke(t11533, NM(190), SITE(7875), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13334, NM(825), SITE(7876)))) {
{
(void)({ const Value t11534 = hair_13343; set(c2_13338, NM(27), t11534, SITE(7877)); t11534; });
(void)({ const Value t11535 = c2_13338; invoke(t11535, NM(186), SITE(7878), nullptr, uint32_t(0)); });
(void)({ const Value t11536 = c2_13338; ({ const Value t11537[] = {Value((-0.01)), Value(0.01), Value((R5_13335 * 1.07)), Value(0.35), ({ Value t11541 = G.PI3_1216; add(t11541, Value((truthy(({ const Value t11540 = ({ const Value t11539 = ({ const Value t11538 = get(o_13334, NM(105), SITE(7879)); truthy(t11538) ? t11538 : get(o_13334, NM(180), SITE(7880)); }); truthy(t11539) ? t11539 : get(o_13334, NM(669), SITE(7881)); }); truthy(t11540) ? t11540 : get(o_13334, NM(179), SITE(7882)); })) ? 0.75 : 0.55))); })}; invoke(t11536, NM(202), SITE(7883), t11537, uint32_t(5)); }); });
(void)({ const Value t11542 = c2_13338; invoke(t11542, NM(188), SITE(7884), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11543 = hair_13343; set(c2_13338, NM(185), t11543, SITE(7885)); t11543; });
(void)({ const double t11544 = (R5_13335 * 0.3); set(c2_13338, NM(189), Value(t11544), SITE(7886)); t11544; });
(void)({ const Value t11545 = c2_13338; invoke(t11545, NM(186), SITE(7887), nullptr, uint32_t(0)); });
(void)({ const Value t11546 = c2_13338; ({ const Value t11547[] = {Value(0.0), Value(0.0), Value((R5_13335 * 0.92)), Value((num(G.PI3_1216) * 0.8)), Value((num(G.PI3_1216) * 1.2))}; invoke(t11546, NM(202), SITE(7888), t11547, uint32_t(5)); }); });
(void)({ const Value t11548 = c2_13338; invoke(t11548, NM(190), SITE(7889), nullptr, uint32_t(0)); });
}
}
if ((near13_13345 && open11_13346)) {
{
double y_13348 = (truthy(get(o_13334, NM(113), SITE(7890))) ? (-0.13) : 0.06); Value dark5_13349 = TX(675); bool shut3_13350 = (Jmod(num(add(get(K_13333, NM(161), SITE(7891)), Value((R5_13335 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_13334, NM(105), SITE(7892))) && !truthy(get(o_13334, NM(179), SITE(7893)))) && !equal(get(o_13334, NM(113), SITE(7894)), Value(8.0)))) {
{
(void)({ const Value t11549 = c2_13338; invoke(t11549, NM(186), SITE(7895), nullptr, uint32_t(0)); });
(void)({ const Value t11550 = c2_13338; ({ const Value t11551[] = {Value(((-R5_13335) * 0.1)), Value(((-R5_13335) * 0.2)), Value((R5_13335 * 0.14)), Value((R5_13335 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1210)}; invoke(t11550, NM(187), SITE(7896), t11551, uint32_t(7)); }); });
(void)({ const Value t11552 = skin3_13336; set(c2_13338, NM(27), t11552, SITE(7897)); t11552; });
(void)({ const Value t11553 = c2_13338; invoke(t11553, NM(188), SITE(7898), nullptr, uint32_t(0)); });
(void)({ const Value t11554 = line9_13340; set(c2_13338, NM(185), t11554, SITE(7899)); t11554; });
(void)({ const double t11555 = (0.8 * num(w_13339)); set(c2_13338, NM(189), Value(t11555), SITE(7900)); t11555; });
(void)({ const Value t11556 = c2_13338; invoke(t11556, NM(190), SITE(7901), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13334, NM(826), SITE(7902)))) {
{
if (!shut3_13350) {
{
(void)({ const Value t11557 = c2_13338; invoke(t11557, NM(186), SITE(7903), nullptr, uint32_t(0)); });
(void)({ const Value t11558 = c2_13338; ({ const Value t11559[] = {Value((R5_13335 * 0.64)), Value((R5_13335 * y_13348)), Value((R5_13335 * 0.13)), Value((R5_13335 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11558, NM(187), SITE(7904), t11559, uint32_t(7)); }); });
(void)({ const Value t11561 = ({ const Value t11560[] = {TX(676)}; call(tint4_13337, undefined, t11560, uint32_t(1)); }); set(c2_13338, NM(27), t11561, SITE(7905)); t11561; });
(void)({ const Value t11562 = c2_13338; invoke(t11562, NM(188), SITE(7906), nullptr, uint32_t(0)); });
(void)({ const Value t11563 = c2_13338; invoke(t11563, NM(186), SITE(7907), nullptr, uint32_t(0)); });
(void)({ const Value t11564 = c2_13338; ({ const Value t11565[] = {Value((R5_13335 * 0.69)), Value((R5_13335 * y_13348)), Value((R5_13335 * 0.07)), Value(0.0), Value(G.TAU16_1210)}; invoke(t11564, NM(202), SITE(7908), t11565, uint32_t(5)); }); });
(void)({ const Value t11566 = TX(677); set(c2_13338, NM(27), t11566, SITE(7909)); t11566; });
(void)({ const Value t11567 = c2_13338; invoke(t11567, NM(188), SITE(7910), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11568 = c2_13338; invoke(t11568, NM(186), SITE(7911), nullptr, uint32_t(0)); });
(void)({ const Value t11569 = c2_13338; ({ const Value t11570[] = {Value((R5_13335 * 0.5)), Value((R5_13335 * (y_13348 + (shut3_13350 ? 0.0 : 0.09))))}; invoke(t11569, NM(193), SITE(7912), t11570, uint32_t(2)); }); });
(void)({ const Value t11571 = c2_13338; ({ const Value t11572[] = {Value((R5_13335 * 0.64)), Value((R5_13335 * (y_13348 + (shut3_13350 ? (-0.03) : 0.13)))), Value((R5_13335 * 0.8)), Value((R5_13335 * (y_13348 + (shut3_13350 ? 0.0 : 0.06))))}; invoke(t11571, NM(248), SITE(7913), t11572, uint32_t(4)); }); });
(void)({ const Value t11573 = dark5_13349; set(c2_13338, NM(185), t11573, SITE(7914)); t11573; });
(void)({ const double t11574 = (R5_13335 * 0.045); set(c2_13338, NM(189), Value(t11574), SITE(7915)); t11574; });
(void)({ const Value t11575 = c2_13338; invoke(t11575, NM(190), SITE(7916), nullptr, uint32_t(0)); });
(void)({ const Value t11576 = c2_13338; invoke(t11576, NM(186), SITE(7917), nullptr, uint32_t(0)); });
(void)({ const Value t11577 = c2_13338; ({ const Value t11578[] = {Value((R5_13335 * 0.46)), Value((R5_13335 * (y_13348 + 0.24)))}; invoke(t11577, NM(193), SITE(7918), t11578, uint32_t(2)); }); });
(void)({ const Value t11579 = c2_13338; ({ const Value t11580[] = {Value((R5_13335 * 0.64)), Value((R5_13335 * (y_13348 + 0.33))), Value((R5_13335 * 0.84)), Value((R5_13335 * (y_13348 + 0.24)))}; invoke(t11579, NM(248), SITE(7919), t11580, uint32_t(4)); }); });
(void)({ const Value t11581 = hair_13343; set(c2_13338, NM(185), t11581, SITE(7920)); t11581; });
(void)({ const double t11582 = (R5_13335 * 0.08); set(c2_13338, NM(189), Value(t11582), SITE(7921)); t11582; });
(void)({ const Value t11583 = c2_13338; invoke(t11583, NM(190), SITE(7922), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13334, NM(171), SITE(7923)))) {
{
(void)({ const Value t11584 = c2_13338; invoke(t11584, NM(186), SITE(7924), nullptr, uint32_t(0)); });
(void)({ const Value t11585 = c2_13338; ({ const Value t11586[] = {Value((R5_13335 * 0.56)), Value(((-R5_13335) * 0.55))}; invoke(t11585, NM(193), SITE(7925), t11586, uint32_t(2)); }); });
(void)({ const Value t11587 = c2_13338; ({ const Value t11588[] = {Value((R5_13335 * 0.7)), Value(((-R5_13335) * 0.59)), Value((R5_13335 * 0.82)), Value(((-R5_13335) * 0.53))}; invoke(t11587, NM(248), SITE(7926), t11588, uint32_t(4)); }); });
(void)({ const Value t11589 = dark5_13349; set(c2_13338, NM(185), t11589, SITE(7927)); t11589; });
(void)({ const double t11590 = (R5_13335 * 0.055); set(c2_13338, NM(189), Value(t11590), SITE(7928)); t11590; });
(void)({ const Value t11591 = c2_13338; invoke(t11591, NM(190), SITE(7929), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_13334, NM(171), SITE(7930)))) {
{
(void)({ const Value t11592 = hair_13343; set(c2_13338, NM(27), t11592, SITE(7931)); t11592; });
(void)({ const Value t11593 = c2_13338; invoke(t11593, NM(186), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const Value t11594 = c2_13338; ({ const Value t11595[] = {Value((R5_13335 * 0.1)), Value(((-R5_13335) * 0.1)), Value((R5_13335 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t11594, NM(202), SITE(7933), t11595, uint32_t(5)); }); });
(void)({ const Value t11596 = c2_13338; invoke(t11596, NM(188), SITE(7934), nullptr, uint32_t(0)); });
if (less(get(o_13334, NM(171), SITE(7935)), Value(1.0), 1)) {
(void)({ const Value t11597[] = {listed({listed({Value((R5_13335 * 0.9)), Value(((-R5_13335) * 0.4))}), listed({Value((R5_13335 * 0.5)), Value(((-R5_13335) * 2.4))}), listed({Value(((-R5_13335) * 0.1)), Value(((-R5_13335) * 0.9))})}), hair_13343, Value(false)}; call(area5_13342, undefined, t11597, uint32_t(3)); });
}
}
}
if (truthy(get(o_13334, NM(826), SITE(7936)))) {
{
(void)({ const Value t11598 = TX(678); set(c2_13338, NM(185), t11598, SITE(7937)); t11598; });
(void)({ const double t11599 = (R5_13335 * 0.34); set(c2_13338, NM(189), Value(t11599), SITE(7938)); t11599; });
(void)({ const Value t11600 = c2_13338; invoke(t11600, NM(186), SITE(7939), nullptr, uint32_t(0)); });
(void)({ const Value t11601 = c2_13338; ({ const Value t11602[] = {Value((R5_13335 * 0.25)), Value((R5_13335 * 0.18))}; invoke(t11601, NM(193), SITE(7940), t11602, uint32_t(2)); }); });
(void)({ const Value t11603 = c2_13338; ({ const Value t11604[] = {Value((R5_13335 * 0.95)), Value((R5_13335 * 0.18))}; invoke(t11603, NM(192), SITE(7941), t11604, uint32_t(2)); }); });
(void)({ const Value t11605 = c2_13338; invoke(t11605, NM(190), SITE(7942), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(827), SITE(7943)))) {
{
(void)({ const Value t11606 = hair_13343; set(c2_13338, NM(185), t11606, SITE(7944)); t11606; });
(void)({ const double t11607 = (R5_13335 * 0.3); set(c2_13338, NM(189), Value(t11607), SITE(7945)); t11607; });
(void)({ const Value t11608 = c2_13338; invoke(t11608, NM(186), SITE(7946), nullptr, uint32_t(0)); });
(void)({ const Value t11609 = c2_13338; ({ const Value t11610[] = {Value((R5_13335 * 0.5)), Value(((-R5_13335) * 0.35))}; invoke(t11609, NM(193), SITE(7947), t11610, uint32_t(2)); }); });
(void)({ const Value t11611 = c2_13338; ({ const Value t11612[] = {Value((R5_13335 * 1.05)), Value(((-R5_13335) * 0.42))}; invoke(t11611, NM(192), SITE(7948), t11612, uint32_t(2)); }); });
(void)({ const Value t11613 = c2_13338; invoke(t11613, NM(190), SITE(7949), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(822), SITE(7950)))) {
{
(void)({ const Value t11615 = ({ const Value t11614[] = {TX(679)}; call(tint4_13337, undefined, t11614, uint32_t(1)); }); set(c2_13338, NM(27), t11615, SITE(7951)); t11615; });
(void)({ const Value t11616 = line9_13340; set(c2_13338, NM(185), t11616, SITE(7952)); t11616; });
(void)({ const double t11617 = (0.7 * num(w_13339)); set(c2_13338, NM(189), Value(t11617), SITE(7953)); t11617; });
(void)({ const Value t11618 = c2_13338; invoke(t11618, NM(186), SITE(7954), nullptr, uint32_t(0)); });
(void)({ const Value t11619 = c2_13338; ({ const Value t11620[] = {Value(((-R5_13335) * 0.2)), Value((R5_13335 * 1.2))}; invoke(t11619, NM(193), SITE(7955), t11620, uint32_t(2)); }); });
(void)({ const Value t11621 = c2_13338; ({ const Value t11622[] = {Value((R5_13335 * 0.9)), Value((R5_13335 * 1.05))}; invoke(t11621, NM(192), SITE(7956), t11622, uint32_t(2)); }); });
(void)({ const Value t11623 = c2_13338; ({ const Value t11624[] = {Value((R5_13335 * 1.35)), Value(((-R5_13335) * 0.2))}; invoke(t11623, NM(192), SITE(7957), t11624, uint32_t(2)); }); });
(void)({ const Value t11625 = c2_13338; ({ const Value t11626[] = {Value((R5_13335 * 0.8)), Value(((-R5_13335) * 1.45))}; invoke(t11625, NM(192), SITE(7958), t11626, uint32_t(2)); }); });
(void)({ const Value t11627 = c2_13338; ({ const Value t11628[] = {Value(((-R5_13335) * 0.1)), Value(((-R5_13335) * 0.8))}; invoke(t11627, NM(192), SITE(7959), t11628, uint32_t(2)); }); });
(void)({ const Value t11629 = c2_13338; invoke(t11629, NM(191), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t11630 = c2_13338; invoke(t11630, NM(188), SITE(7961), nullptr, uint32_t(0)); });
(void)({ const Value t11631 = c2_13338; invoke(t11631, NM(190), SITE(7962), nullptr, uint32_t(0)); });
(void)({ const Value t11632 = TX(680); set(c2_13338, NM(27), t11632, SITE(7963)); t11632; });
(void)({ const Value t11633 = c2_13338; ({ const Value t11634[] = {Value((R5_13335 * 0.82)), Value((R5_13335 * 0.05)), Value((R5_13335 * 0.36)), Value((R5_13335 * 0.5))}; invoke(t11633, NM(46), SITE(7964), t11634, uint32_t(4)); }); });
}
}
if (truthy(get(o_13334, NM(824), SITE(7965)))) {
{
(void)({ const Value t11635[] = {listed({listed({Value((R5_13335 * 0.55)), Value((R5_13335 * 0.12))}), listed({Value((R5_13335 * 1.12)), Value(((-R5_13335) * 0.1))}), listed({Value((R5_13335 * 1.2)), Value(((-R5_13335) * 0.42))}), listed({Value((R5_13335 * 0.5)), Value(((-R5_13335) * 0.82))})}), ({ const Value t11636[] = {TX(681)}; call(tint4_13337, undefined, t11636, uint32_t(1)); })}; call(area5_13342, undefined, t11635, uint32_t(2)); });
(void)({ const Value t11638 = ({ const Value t11637[] = {TX(682)}; call(tint4_13337, undefined, t11637, uint32_t(1)); }); set(c2_13338, NM(185), t11638, SITE(7966)); t11638; });
(void)({ const double t11639 = (0.8 * num(w_13339)); set(c2_13338, NM(189), Value(t11639), SITE(7967)); t11639; });
(void)({ const Value t11640 = c2_13338; invoke(t11640, NM(186), SITE(7968), nullptr, uint32_t(0)); });
(void)({ const Value t11641 = c2_13338; ({ const Value t11642[] = {Value((R5_13335 * 0.5)), Value(((-R5_13335) * 0.3))}; invoke(t11641, NM(193), SITE(7969), t11642, uint32_t(2)); }); });
(void)({ const Value t11643 = c2_13338; ({ const Value t11644[] = {Value(((-R5_13335) * 0.85)), Value((R5_13335 * 0.1))}; invoke(t11643, NM(192), SITE(7970), t11644, uint32_t(2)); }); });
(void)({ const Value t11645 = c2_13338; invoke(t11645, NM(190), SITE(7971), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13334, NM(823), SITE(7972)))) {
{
(void)({ const Value t11646[] = {listed({listed({Value((R5_13335 * 0.5)), Value((R5_13335 * 0.1))}), listed({Value((R5_13335 * 1.05)), Value((R5_13335 * 0.02))}), listed({Value((R5_13335 * 1.25)), Value(((-R5_13335) * 0.5))}), listed({Value((R5_13335 * 0.4)), Value(((-R5_13335) * 0.9))})}), ({ const Value t11647[] = {TX(683)}; call(tint4_13337, undefined, t11647, uint32_t(1)); })}; call(area5_13342, undefined, t11646, uint32_t(2)); });
(void)({ const Value t11648[] = {Value((R5_13335 * 0.72)), Value(((-R5_13335) * 0.5)), Value((R5_13335 * 0.36)), ({ const Value t11649[] = {TX(684)}; call(tint4_13337, undefined, t11649, uint32_t(1)); })}; call(disc_13341, undefined, t11648, uint32_t(4)); });
(void)({ const Value t11650[] = {Value((R5_13335 * 0.72)), Value(((-R5_13335) * 0.5)), Value((R5_13335 * 0.17)), ({ const Value t11651[] = {TX(685)}; call(tint4_13337, undefined, t11651, uint32_t(1)); }), Value(false)}; call(disc_13341, undefined, t11650, uint32_t(5)); });
}
}
if (truthy(get(o_13334, NM(821), SITE(7973)))) {
{
(void)({ const Value t11652 = TX(686); set(c2_13338, NM(27), t11652, SITE(7974)); t11652; });
(void)({ const Value t11653 = c2_13338; invoke(t11653, NM(186), SITE(7975), nullptr, uint32_t(0)); });
(void)({ const Value t11654 = c2_13338; ({ const Value t11655[] = {Value(0.0), Value(0.0), Value((R5_13335 * 1.1)), Value(0.0), Value(G.TAU16_1210)}; invoke(t11654, NM(202), SITE(7976), t11655, uint32_t(5)); }); });
(void)({ const Value t11656 = c2_13338; invoke(t11656, NM(188), SITE(7977), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = skin3_13336; set(c2_13338, NM(27), t11657, SITE(7978)); t11657; });
(void)({ const Value t11658 = c2_13338; ({ const Value t11659[] = {Value((R5_13335 * 0.3)), Value((R5_13335 * 0.05)), Value((R5_13335 * 0.8)), Value((R5_13335 * 0.35))}; invoke(t11658, NM(46), SITE(7979), t11659, uint32_t(4)); }); });
}
}
if (truthy(get(o_13334, NM(828), SITE(7980)))) {
{
bool u_13351 = less(get(o_13334, NM(828), SITE(7981)), Value(1.0), 1);
(void)({ const Value t11660 = TX(687); set(c2_13338, NM(185), t11660, SITE(7982)); t11660; });
(void)({ const Value t11662 = ({ const Value t11661[] = {Value((R5_13335 * 0.22)), Value((1.1 * num(w_13339)))}; call(G.max2_1214, undefined, t11661, uint32_t(2)); }); set(c2_13338, NM(189), t11662, SITE(7983)); t11662; });
(void)({ const Value t11663 = c2_13338; invoke(t11663, NM(186), SITE(7984), nullptr, uint32_t(0)); });
if (u_13351) {
(void)({ const Value t11664 = c2_13338; ({ const Value t11665[] = {Value(0.0), Value(0.0), Value((R5_13335 * 1.14)), Value(0.25), Value((num(G.PI3_1216) * 0.97))}; invoke(t11664, NM(202), SITE(7985), t11665, uint32_t(5)); }); });
} else {
(void)({ const Value t11666 = c2_13338; ({ const Value t11667[] = {Value((R5_13335 * 0.05)), Value(((-R5_13335) * 1.35)), Value((R5_13335 * 0.75)), Value((num(G.PI3_1216) * 0.95)), Value((G.TAU16_1210 * 0.99))}; invoke(t11666, NM(202), SITE(7986), t11667, uint32_t(5)); }); });
}
(void)({ const Value t11668 = c2_13338; invoke(t11668, NM(190), SITE(7987), nullptr, uint32_t(0)); });
(void)({ const Value t11669[] = {Value((u_13351 ? ((-R5_13335) * 0.22) : ((-R5_13335) * 0.55))), Value((u_13351 ? ((-R5_13335) * 0.06) : ((-R5_13335) * 1.45))), Value((R5_13335 * 0.36)), TX(687)}; call(disc_13341, undefined, t11669, uint32_t(4)); });
}
}
Value H6_13347 = get(o_13334, NM(113), SITE(7988));
if (!truthy(H6_13347)) {
return undefined;
}
(void)({ const Value t11670 = hc_13344; set(c2_13338, NM(27), t11670, SITE(7989)); t11670; });
(void)({ const Value t11671 = line9_13340; set(c2_13338, NM(185), t11671, SITE(7990)); t11671; });
(void)({ const double t11672 = (0.7 * num(w_13339)); set(c2_13338, NM(189), Value(t11672), SITE(7991)); t11672; });
(void)({ const Value t11673 = c2_13338; invoke(t11673, NM(186), SITE(7992), nullptr, uint32_t(0)); });
if ((equal(H6_13347, Value(5.0)) || equal(H6_13347, Value(9.0)))) {
{
double W9_13352 = (equal(H6_13347, Value(9.0)) ? 3.1 : 2.05); double T5_13353 = (equal(H6_13347, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t11674 = c2_13338; ({ const Value t11675[] = {Value(((-R5_13335) * W9_13352)), Value((R5_13335 * 0.75))}; invoke(t11674, NM(193), SITE(7993), t11675, uint32_t(2)); }); });
(void)({ const Value t11676 = c2_13338; ({ const Value t11677[] = {Value(((-R5_13335) * 1.2)), Value((R5_13335 * 0.35)), Value(0.0), Value((R5_13335 * 0.4))}; invoke(t11676, NM(248), SITE(7994), t11677, uint32_t(4)); }); });
(void)({ const Value t11678 = c2_13338; ({ const Value t11679[] = {Value((R5_13335 * 1.2)), Value((R5_13335 * 0.35)), Value((R5_13335 * W9_13352)), Value((R5_13335 * 0.75))}; invoke(t11678, NM(248), SITE(7995), t11679, uint32_t(4)); }); });
(void)({ const Value t11680 = c2_13338; ({ const Value t11681[] = {Value((R5_13335 * 1.2)), Value((R5_13335 * 0.7)), Value((R5_13335 * 0.8)), Value((R5_13335 * 0.75))}; invoke(t11680, NM(248), SITE(7996), t11681, uint32_t(4)); }); });
(void)({ const Value t11682 = c2_13338; ({ const Value t11683[] = {Value((R5_13335 * 0.55)), Value((R5_13335 * T5_13353))}; invoke(t11682, NM(192), SITE(7997), t11683, uint32_t(2)); }); });
(void)({ const Value t11684 = c2_13338; ({ const Value t11685[] = {Value(0.0), Value((R5_13335 * (T5_13353 - 0.25))), Value(((-R5_13335) * 0.55)), Value((R5_13335 * T5_13353))}; invoke(t11684, NM(248), SITE(7998), t11685, uint32_t(4)); }); });
(void)({ const Value t11686 = c2_13338; ({ const Value t11687[] = {Value(((-R5_13335) * 0.8)), Value((R5_13335 * 0.75))}; invoke(t11686, NM(192), SITE(7999), t11687, uint32_t(2)); }); });
(void)({ const Value t11688 = c2_13338; invoke(t11688, NM(191), SITE(8000), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13347, Value(6.0))) {
{
(void)({ const Value t11689 = c2_13338; ({ const Value t11690[] = {Value(((-R5_13335) * 2.0)), Value((R5_13335 * 0.2))}; invoke(t11689, NM(193), SITE(8001), t11690, uint32_t(2)); }); });
(void)({ const Value t11691 = c2_13338; ({ const Value t11692[] = {Value(0.0), Value((R5_13335 * 1.75))}; invoke(t11691, NM(192), SITE(8002), t11692, uint32_t(2)); }); });
(void)({ const Value t11693 = c2_13338; ({ const Value t11694[] = {Value((R5_13335 * 2.0)), Value((R5_13335 * 0.2))}; invoke(t11693, NM(192), SITE(8003), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_13338; invoke(t11695, NM(191), SITE(8004), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13347, Value(7.0))) {
{
(void)({ const Value t11696 = c2_13338; ({ const Value t11697[] = {Value(0.0), Value((R5_13335 * 0.7)), Value((R5_13335 * 1.25)), Value((R5_13335 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11696, NM(187), SITE(8005), t11697, uint32_t(7)); }); });
}
} else {
if (equal(H6_13347, Value(8.0))) {
{
(void)({ const Value t11698 = c2_13338; ({ const Value t11699[] = {Value((-0.01)), Value(0.01), Value((R5_13335 * 1.13)), Value(0.3), add(G.PI3_1216, Value(1.1))}; invoke(t11698, NM(202), SITE(8006), t11699, uint32_t(5)); }); });
(void)({ const Value t11700 = c2_13338; ({ const Value t11701[] = {Value(((-R5_13335) * 0.9)), Value(((-R5_13335) * 1.5))}; invoke(t11700, NM(192), SITE(8007), t11701, uint32_t(2)); }); });
(void)({ const Value t11702 = c2_13338; invoke(t11702, NM(191), SITE(8008), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13347, Value(4.0))) {
{
(void)({ const Value t11703 = c2_13338; ({ const Value t11704[] = {Value(0.0), Value((R5_13335 * 0.1)), Value((R5_13335 * 1.25)), Value((-0.35)), add(G.PI3_1216, Value(0.3))}; invoke(t11703, NM(202), SITE(8009), t11704, uint32_t(5)); }); });
(void)({ const Value t11705 = c2_13338; invoke(t11705, NM(191), SITE(8010), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t11706 = c2_13338; ({ const Value t11707[] = {Value(0.0), Value(0.02), Value((R5_13335 * 1.08)), Value(0.0), G.PI3_1216}; invoke(t11706, NM(202), SITE(8011), t11707, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t11708 = c2_13338; invoke(t11708, NM(188), SITE(8012), nullptr, uint32_t(0)); });
if (equal(H6_13347, Value(2.0))) {
(void)({ const Value t11709 = c2_13338; ({ const Value t11710[] = {Value(((-R5_13335) * 1.8)), Value(0.02), Value((R5_13335 * 3.6)), Value(0.035)}; invoke(t11709, NM(46), SITE(8013), t11710, uint32_t(4)); }); });
}
if (equal(H6_13347, Value(1.0))) {
(void)({ const Value t11711 = c2_13338; ({ const Value t11712[] = {Value(0.0), Value(0.02), Value((R5_13335 * 1.8)), Value(0.03)}; invoke(t11711, NM(46), SITE(8014), t11712, uint32_t(4)); }); });
}
if (equal(H6_13347, Value(3.0))) {
{
(void)({ const Value t11713 = c2_13338; invoke(t11713, NM(186), SITE(8015), nullptr, uint32_t(0)); });
(void)({ const Value t11714 = c2_13338; ({ const Value t11715[] = {Value(0.0), Value((R5_13335 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1210)}; invoke(t11714, NM(202), SITE(8016), t11715, uint32_t(5)); }); });
(void)({ const Value t11716 = c2_13338; invoke(t11716, NM(188), SITE(8017), nullptr, uint32_t(0)); });
}
}
if ((less(H6_13347, Value(3.0), 1) && less(w_13339, Value(0.12), 0))) {
(void)({ const Value t11717 = c2_13338; invoke(t11717, NM(190), SITE(8018), nullptr, uint32_t(0)); });
}
if ((near13_13345 && equal(H6_13347, Value(3.0)))) {
{
(void)({ const Value t11718 = c2_13338; invoke(t11718, NM(186), SITE(8019), nullptr, uint32_t(0)); });
(void)({ const Value t11719 = c2_13338; ({ const Value t11720[] = {Value(0.0), Value(0.02), Value((R5_13335 * 1.08)), Value(0.0), G.PI3_1216}; invoke(t11719, NM(202), SITE(8020), t11720, uint32_t(5)); }); });
(void)({ const Value t11721 = c2_13338; invoke(t11721, NM(191), SITE(8021), nullptr, uint32_t(0)); });
(void)({ const Value t11722 = c2_13338; invoke(t11722, NM(190), SITE(8022), nullptr, uint32_t(0)); });
(void)({ const Value t11723 = c2_13338; ({ const Value t11724[] = {Value(((-R5_13335) * 1.14)), Value(((-R5_13335) * 0.06)), Value((R5_13335 * 2.28)), Value((R5_13335 * 0.34))}; invoke(t11723, NM(46), SITE(8023), t11724, uint32_t(4)); }); });
(void)({ const Value t11725 = c2_13338; ({ const Value t11726[] = {Value(((-R5_13335) * 1.14)), Value(((-R5_13335) * 0.06)), Value((R5_13335 * 2.28)), Value((R5_13335 * 0.34))}; invoke(t11725, NM(394), SITE(8024), t11726, uint32_t(4)); }); });
}
}
return undefined;
}
// broom 33982
Value w825(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t11895 = listed({listed({Value((num(x_13370) - 0.06)), add(y_13371, Value(0.5))}), listed({add(x_13370, Value(0.16)), Value(0.06)})}); f797(t11895, 0.03, ({ const Value t11894[] = {TX(717)}; call(tint4_13362, undefined, t11894, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t11896[] = {listed({listed({add(x_13370, Value(0.1)), Value(0.12)}), listed({add(x_13370, Value(0.2)), Value(0.12)}), listed({add(x_13370, Value(0.3)), Value(0.0)}), listed({add(x_13370, Value(0.06)), Value(0.0)})}), ({ const Value t11897[] = {TX(718)}; call(tint4_13362, undefined, t11897, uint32_t(1)); })}; call(area5_13365, undefined, t11896, uint32_t(2)); });
return undefined;
}
// gun 34146
Value w870(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value it_13372 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6]; const Value area5_13365 = c.fn->held_()[7];   
(void)({ Value t12092 = listed({listed({Value((num(x_13370) - 0.01)), Value((num(y_13371) - 0.1))}), listed({add(x_13370, Value(0.02)), add(y_13371, Value(0.01))})}); f797(t12092, 0.045, ({ const Value t12091[] = {TX(102)}; call(tint4_13362, undefined, t12091, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)f796(Value((num(x_13370) - 0.04)), y_13371, 0.17, 0.085, it_13372, undefined, area5_13365);
(void)({ Value t12094 = listed({listed({add(x_13370, Value(0.13)), add(y_13371, Value(0.042))}), listed({add(x_13370, Value(0.2)), add(y_13371, Value(0.042))})}); f797(t12094, 0.03, ({ const Value t12093[] = {TX(742)}; call(tint4_13362, undefined, t12093, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// function 34997
Value w920(const Call& c) { (void)c;   const Value face5_13525 = c.fn->held_()[0]; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13457 = c.fn->held_()[2];   
if (!truthy(face5_13525)) {
(void)({ const Value t13146 = c2_13451->v; ({ const Value t13147[] = {get(q2_13457, NM(227), SITE(8674))}; invoke(t13146, NM(190), SITE(8675), t13147, uint32_t(1)); }); });
}
return undefined;
}
// price 39162
Value f1093(Value K_15038, Value i_15039, Value B13_15040, Value T5_15041, Value x_15042) { 
(void)({ const Value t17337 = B13_15040; ({ const Value t17338[] = {Value((num(x_15042) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17339 = T5_15041; ({ const Value t17340[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17339, NM(797), SITE(11316), t17340, uint32_t(1)); }); })}; invoke(t17337, NM(250), SITE(11317), t17338, uint32_t(5)); }); });
(void)({ const Value t17341 = B13_15040; ({ const Value t17342[] = {add(x_15042, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17343 = T5_15041; ({ const Value t17344[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17343, NM(797), SITE(11318), t17344, uint32_t(1)); }); })}; invoke(t17341, NM(250), SITE(11319), t17342, uint32_t(5)); }); });
(void)({ const Value t17345 = B13_15040; ({ const Value t17346[] = {Value((num(x_15042) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t17347 = T5_15041; ({ const Value t17348[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t17347, NM(797), SITE(11320), t17348, uint32_t(1)); }); })}; invoke(t17345, NM(250), SITE(11321), t17346, uint32_t(5)); }); });
(void)({ const Value t17349 = B13_15040; ({ const Value t17350[] = {Value((num(x_15042) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t17351 = K_15038; ({ const Value t17352[] = {({ const Value t17353 = T5_15041; ({ const Value t17354[] = {get(T5_15041, NM(1014), SITE(11322))}; invoke(t17353, NM(797), SITE(11323), t17354, uint32_t(1)); }); })}; invoke(t17351, NM(268), SITE(11324), t17352, uint32_t(1)); }); }), Value(false)}; invoke(t17349, NM(250), SITE(11325), t17350, uint32_t(6)); }); });
bool m3_15043 = equal(get(get(K_15038, NM(159), SITE(11326)), NM(1012), SITE(11327)), TX(999)); Value l_15044 = listed({get(i_15039, NM(513), SITE(11328)), add(get(i_15039, NM(513), SITE(11329)), Value(0.09)), Value((num(get(i_15039, NM(513), SITE(11330))) - 0.08))});
(void)({ const Value t17355 = l_15044; ({ const Value t17356[] = {Value(function(w1094, "", 2, {B13_15040, K_15038, i_15039, Value(m3_15043), x_15042}, 2))}; invoke(t17355, NM(21), SITE(11331), t17356, uint32_t(1)); }); });
return undefined;
}
Value w1093(const Call& c) { (void)c;  return Value(f1093(c[0], c[1], c[2], c[3], c[4])); }
// function 39804
Value w1120(const Call& c) { (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value x_15170 = c.fn->held_()[2];  Value K2_15172 = c[0]; Value B13_15173 = c[1]; 
return (truthy(get(look7_15140, NM(1043), SITE(11520))) ? ({ const Value t17610 = look7_15140; ({ const Value t17611[] = {K2_15172, B13_15173, look7_15140, P16_15141, x_15170, Value(0.0)}; invoke(t17610, NM(1043), SITE(11519), t17611, uint32_t(6)); }); }) : f1148(B13_15173, look7_15140, P16_15141, x_15170, 0.0));
}
// function 40447
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15418 = c[0]; 
Value l_15419 = ({ const Value t18589[] = {S37_15418, listed({TX(1293), TX(1059), TX(1013), TX(1062)}), Value(3.0)}; call(G.group2_1494, undefined, t18589, uint32_t(3)); }); Value b_15420 = ({ const Value t18590 = S37_15418; ({ const Value t18591[] = {TX(1294), get(S37_15418, NM(7), SITE(12031)), Value((num(get(S37_15418, NM(146), SITE(12032))) - 0.1))}; invoke(t18590, NM(688), SITE(12033), t18591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18592 = S37_15418; ({ Arr* t18593 = array(1); spread(t18593, ({ const Value t18594 = l_15419; ({ const Value t18595[] = {Value(function(w1181, "", 2, {S37_15418}, 2))}; invoke(t18594, NM(16), SITE(12034), t18595, uint32_t(1)); }); })); const Value t18593r = invoke(t18592, NM(305), SITE(12035), t18593->a, uint32_t(t18593->n)); keep(t18593); t18593r; }); })});
double at15_15421 = 0.0;
{ double i_15424 = 0.0;
for (; (i_15424 < 9.0); (i_15424 = (i_15424 + 1.0))) {
{
double to2_15425 = Jmod(({ double t18599 = (at15_15421 + 1.0); (t18599 + (truthy(({ const Value t18597 = S37_15418; ({ const Value t18598[] = {Value(0.5)}; invoke(t18597, NM(259), SITE(12036), t18598, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_15426 = element(l_15419, at15_15421); Value q2_15427 = element(l_15419, to2_15425);
(void)(co_await Each{({ const Value t18600 = p_15426; ({ const Value t18601[] = {({ Value t18603 = get(b_15420, NM(7), SITE(12037)); add(t18603, Value((({ Value t18602 = get(q2_15427, NM(7), SITE(12038)); less(t18602, get(p_15426, NM(7), SITE(12039)), 1); }) ? (-0.4) : 0.4))); }), get(S37_15418, NM(146), SITE(12040)), made(SHAPE(240), {Value(true)})}; invoke(t18600, NM(1065), SITE(12041), t18601, uint32_t(3)); }); })});
(void)({ const double t18605 = (({ Value t18604 = get(q2_15427, NM(7), SITE(12042)); less(t18604, get(p_15426, NM(7), SITE(12043)), 1); }) ? 1.0 : (-1.0)); set(p_15426, NM(152), Value(t18605), SITE(12044)); t18605; });
(void)({ const Value t18606 = S37_15418; ({ const Value t18607[] = {TX(1294), Value((-20.0)), p_15426}; invoke(t18606, NM(1051), SITE(12045), t18607, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18608 = p_15426; ({ const Value t18609[] = {TX(1106), Value(0.5)}; invoke(t18608, NM(1069), SITE(12046), t18609, uint32_t(2)); }); })});
Value x02_15428 = get(b_15420, NM(7), SITE(12047));
double t_15429 = 0.0;
while ((t_15429 < 1.0)) {
{
(void)(t_15429 = ({ double t18610 = t_15429; (t18610 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t18613 = add(x02_15428, Value(({ double t18612 = (({ Value t18611 = get(q2_15427, NM(7), SITE(12048)); (num(t18611) - (less(get(q2_15427, NM(7), SITE(12049)), x02_15428, 1) ? 0.4 : (-0.4))); }) - num(x02_15428)); (t18612 * Jmin(1.0, t_15429)); }))); set(b_15420, NM(7), t18613, SITE(12050)); t18613; });
(void)({ const double t18618 = Jmax(0.0, ({ double t18617 = ({ double t18616 = (num(({ const Value t18614 = S37_15418; ({ const Value t18615[] = {Value(0.9), Value(1.0)}; invoke(t18614, NM(153), SITE(12051), t18615, uint32_t(2)); }); })) * 2.2); (t18616 * t_15429); }); (t18617 * (1.0 - t_15429)); })); set(b_15420, NM(668), Value(t18618), SITE(12052)); t18618; });
}
}
(void)({ const double t18619 = 0.0; set(b_15420, NM(668), Value(t18619), SITE(12053)); t18619; });
(void)(at15_15421 = to2_15425);
if (truthy(({ const Value t18620 = S37_15418; ({ const Value t18621[] = {Value(0.12)}; invoke(t18620, NM(259), SITE(12054), t18621, uint32_t(1)); }); }))) {
{
(void)({ const Value t18622 = S37_15418; ({ const Value t18623[] = {TX(1130), Value((-18.0)), q2_15427}; invoke(t18622, NM(1051), SITE(12055), t18623, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18624 = q2_15427; ({ const Value t18625[] = {TX(1130), Value(2.0)}; invoke(t18624, NM(1069), SITE(12056), t18625, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t18626 = true; set(b_15420, NM(1073), Value(t18626), SITE(12057)); t18626; });
(void)(co_await Each{({ const Value t18627 = S37_15418; ({ Arr* t18628 = array(1); spread(t18628, ({ const Value t18629 = l_15419; ({ const Value t18630[] = {Value(function(w1182, "", 1, {}, 2))}; invoke(t18629, NM(16), SITE(12058), t18630, uint32_t(1)); }); })); const Value t18628r = invoke(t18627, NM(305), SITE(12059), t18628->a, uint32_t(t18628->n)); keep(t18628); t18628r; }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40566
Value w1208(const Call& c) { (void)c;   const Value L3_15469 = c.fn->held_()[0];  Value a2_15474 = c[0]; Value i_15475 = c[1]; 
return ({ const Value t18876 = element(element(L3_15469, i_15475), 0.0); set(a2_15474, NM(58), t18876, SITE(12217)); t18876; });
}
// function 41126
static Sleeper g1303(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15664 = c[0]; 
Value l_15665 = ({ const Value t20026[] = {S37_15664, Value(function(w1304, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_1494, undefined, t20026, uint32_t(5)); }); Value d_15666 = ({ const Value t20027 = S37_15664; ({ const Value t20028[] = {({ Obj* t20029 = object(2); copyInto(t20029, ({ const Value t20030 = S37_15664; ({ const Value t20031[] = {TX(1013)}; invoke(t20030, NM(700), SITE(13036), t20031, uint32_t(1)); }); })); t20029->put(NM(101), TX(1054)); Value{t20029}; }), TX(9)}; invoke(t20027, NM(1067), SITE(13037), t20028, uint32_t(2)); }); });
(void)({ const Value t20032 = TX(998); set(d_15666, NM(58), t20032, SITE(13038)); t20032; });
(void)(co_await Each{({ const Value t20033 = S37_15664; ({ Arr* t20034 = array(2); t20034->push(({ const Value t20035 = d_15666; ({ const Value t20036[] = {add(get(S37_15664, NM(7), SITE(13039)), Value(2.6)), get(S37_15664, NM(146), SITE(13040))}; invoke(t20035, NM(1065), SITE(13041), t20036, uint32_t(2)); }); })); spread(t20034, ({ const Value t20037 = l_15665; ({ const Value t20038[] = {Value(function(w1305, "", 2, {S37_15664}, 2))}; invoke(t20037, NM(16), SITE(13042), t20038, uint32_t(1)); }); })); const Value t20034r = invoke(t20033, NM(305), SITE(13043), t20034->a, uint32_t(t20034->n)); keep(t20034); t20034r; }); })});
Value t_15667 = ({ const Value t20039 = S37_15664; ({ const Value t20040[] = {TX(1392), get(d_15666, NM(7), SITE(13044)), add(get(d_15666, NM(146), SITE(13045)), Value(0.05))}; invoke(t20039, NM(688), SITE(13046), t20040, uint32_t(3)); }); });
(void)({ const double t20041 = (-1.0); set(d_15666, NM(152), Value(t20041), SITE(13047)); t20041; });
(void)({ const Value t20043 = ({ const Value t20042 = TX(998); set(d_15666, NM(151), t20042, SITE(13048)); t20042; }); set(d_15666, NM(492), t20043, SITE(13049)); t20043; });
Value o_15668 = ({ const Value t20044 = S37_15664; ({ const Value t20045[] = {TX(1210), d_15666, Value((-12.0))}; invoke(t20044, NM(1082), SITE(13050), t20045, uint32_t(3)); }); });
{ Box* i_15672 = box(Value(0.0));
for (bool t20046 = false;; t20046 = true) { if (t20046) { i_15672 = box(i_15672->v); (i_15672->v = Value((num(i_15672->v) + 1.0)));
 } if (!less(i_15672->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t20047 = S37_15664; ({ Arr* t20048 = array(1); spread(t20048, ({ const Value t20049 = l_15665; ({ const Value t20050[] = {Value(function(w1306, "", 1, {Value(reinterpret_cast<uint64_t>(i_15672), 0)}, 2))}; invoke(t20049, NM(16), SITE(13051), t20050, uint32_t(1)); }); })); const Value t20048r = invoke(t20047, NM(305), SITE(13052), t20048->a, uint32_t(t20048->n)); keep(t20048); t20048r; }); })});
} }
(void)call(o_15668, undefined, nullptr, uint32_t(0));
(void)({ const double t20051 = 0.0; set(d_15666, NM(492), Value(t20051), SITE(13053)); t20051; });
(void)({ const Value t20052 = TX(88); set(d_15666, NM(151), t20052, SITE(13054)); t20052; });
(void)({ const bool t20053 = true; set(t_15667, NM(1073), Value(t20053), SITE(13055)); t20053; });
(void)({ const Value t20054 = S37_15664; ({ const Value t20055[] = {TX(1130), Value((-16.0)), element(l_15665, 1.0)}; invoke(t20054, NM(1051), SITE(13056), t20055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20056 = S37_15664; ({ Arr* t20057 = array(1); spread(t20057, ({ const Value t20058 = l_15665; ({ const Value t20059[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20058, NM(16), SITE(13057), t20059, uint32_t(1)); }); })); const Value t20057r = invoke(t20056, NM(305), SITE(13058), t20057->a, uint32_t(t20057->n)); keep(t20057); t20057r; }); })});
(void)(co_await Each{({ const Value t20060 = S37_15664; ({ Arr* t20061 = array(2); t20061->push(({ const Value t20062 = d_15666; ({ const Value t20063[] = {Value(1.0)}; invoke(t20062, NM(585), SITE(13059), t20063, uint32_t(1)); }); })); spread(t20061, ({ const Value t20064 = l_15665; ({ const Value t20065[] = {Value(function(w1308, "", 1, {}, 2))}; invoke(t20064, NM(16), SITE(13060), t20065, uint32_t(1)); }); })); const Value t20061r = invoke(t20060, NM(305), SITE(13061), t20061->a, uint32_t(t20061->n)); keep(t20061); t20061r; }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41143
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15676 = c[0]; 
Value s2_15677 = ({ const Value t20080 = S37_15676; ({ const Value t20081[] = {TX(13), TX(9)}; invoke(t20080, NM(1066), SITE(13070), t20081, uint32_t(2)); }); }); Value a2_15678 = ({ const Value t20082 = S37_15676; ({ const Value t20083[] = {TX(1236), s2_15677}; invoke(t20082, NM(1067), SITE(13071), t20083, uint32_t(2)); }); });
(void)({ const Value t20084 = TX(1216); set(a2_15678, NM(58), t20084, SITE(13072)); t20084; });
(void)({ const Value t20086 = ({ const Value t20085 = TX(371); set(a2_15678, NM(151), t20085, SITE(13073)); t20085; }); set(a2_15678, NM(492), t20086, SITE(13074)); t20086; });
(void)({ const Value t20089 = ({ const Value t20087 = S37_15676; ({ const Value t20088[] = {TX(778), TX(1054), TX(1393)}; invoke(t20087, NM(1066), SITE(13075), t20088, uint32_t(3)); }); }); set(a2_15678, NM(177), t20089, SITE(13076)); t20089; });
(void)(co_await Each{({ const Value t20090 = a2_15678; ({ const Value t20091[] = {get(S37_15676, NM(7), SITE(13077)), get(S37_15676, NM(146), SITE(13078)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t20090, NM(1065), SITE(13079), t20091, uint32_t(3)); }); })});
if (truthy(({ const Value t20092 = S37_15676; ({ const Value t20093[] = {Value(0.5)}; invoke(t20092, NM(259), SITE(13080), t20093, uint32_t(1)); }); }))) {
{
Value b_15679 = ({ const Value t20094 = S37_15676; ({ const Value t20095[] = {TX(1236), (equal(s2_15677, TX(13)) ? TX(9) : TX(13))}; invoke(t20094, NM(1067), SITE(13081), t20095, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20096 = b_15679; ({ const Value t20097[] = {({ Value t20098 = get(S37_15676, NM(7), SITE(13082)); add(t20098, Value((num(get(a2_15678, NM(152), SITE(13083))) * 1.1))); }), get(S37_15676, NM(146), SITE(13084))}; invoke(t20096, NM(1065), SITE(13085), t20097, uint32_t(2)); }); })});
(void)({ const double t20099 = (-num(get(a2_15678, NM(152), SITE(13086)))); set(b_15679, NM(152), Value(t20099), SITE(13087)); t20099; });
(void)(co_await Each{({ const Value t20100 = S37_15676; ({ const Value t20101[] = {({ const Value t20102 = a2_15678; ({ const Value t20103[] = {TX(371), Value(6.0)}; invoke(t20102, NM(1069), SITE(13088), t20103, uint32_t(2)); }); }), ({ const Value t20104 = b_15679; ({ const Value t20105[] = {TX(85), Value(6.0)}; invoke(t20104, NM(1069), SITE(13089), t20105, uint32_t(2)); }); })}; invoke(t20100, NM(305), SITE(13090), t20101, uint32_t(2)); }); })});
(void)({ const Value t20106 = S37_15676; ({ const Value t20107[] = {TX(1383), Value((-20.0)), b_15679}; invoke(t20106, NM(1051), SITE(13091), t20107, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20108 = b_15679; ({ const Value t20109[] = {TX(1073), Value(2.0)}; invoke(t20108, NM(1069), SITE(13092), t20109, uint32_t(2)); }); })});
(void)({ const Value t20110 = S37_15676; ({ const Value t20111[] = {({ const Value t20112 = b_15679; invoke(t20112, NM(585), SITE(13093), nullptr, uint32_t(0)); })}; invoke(t20110, NM(348), SITE(13094), t20111, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20113 = a2_15678; ({ const Value t20114[] = {Value((equal(s2_15677, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t20113, NM(585), SITE(13095), t20114, uint32_t(2)); }); })});
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 41437
static Sleeper g1353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15774 = c[0]; Value t20705 = c[1]; if (t20705.undef()) t20705 = Value(2.0); Value n3_15775 = t20705; 
{ Box* i_15776 = box(Value(0.0));
for (bool t20706 = false;; t20706 = true) { if (t20706) { i_15776 = box(i_15776->v); (i_15776->v = Value((num(i_15776->v) + 1.0)));
 } if (!less(i_15776->v, n3_15775, 0)) break;
(void)({ const Value t20707 = S37_15774; ({ const Value t20708[] = {({ const Value t20709 = Value(function(w1354, "", 0, {S37_15774, Value(reinterpret_cast<uint64_t>(i_15776), 0)}, 0)); call(t20709, undefined, nullptr, uint32_t(0)); })}; invoke(t20707, NM(348), SITE(13476), t20708, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41907
Value w1417(const Call& c) { (void)c;     Value a2_15929 = c[0]; 
return Value(({ const double t21961 = 1.0; set(a2_15929, NM(821), Value(t21961), SITE(14299)); t21961; }));
}
// function 42111
static Sleeper g1437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15966 = c[0]; 
Value v_15967 = (co_await Each{({ const Value t22191 = S37_15966; ({ const Value t22192[] = {made(SHAPE(277), {TX(1456)})}; invoke(t22191, NM(1075), SITE(14483), t22192, uint32_t(1)); }); })});
if (!truthy(v_15967)) {
co_return undefined;
}
Value a2_15968 = ({ const Value t22193 = v_15967; ({ const Value t22194[] = {({ const Value t22195 = S37_15966; ({ const Value t22196[] = {TX(1059), TX(1013), TX(1485)}; invoke(t22195, NM(1066), SITE(14484), t22196, uint32_t(3)); }); })}; invoke(t22193, NM(585), SITE(14485), t22194, uint32_t(1)); }); });
(void)({ const double t22197 = 0.0; set(a2_15968, NM(821), Value(t22197), SITE(14486)); t22197; });
(void)(co_await Each{({ const Value t22198 = a2_15968; ({ const Value t22199[] = {add(get(v_15967, NM(657), SITE(14487)), Value(0.5)), get(v_15967, NM(123), SITE(14488))}; invoke(t22198, NM(1065), SITE(14489), t22199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22200 = a2_15968; ({ const Value t22201[] = {TX(125), Value(13.0), made(SHAPE(257), {TX(1430), Value((-1.0))})}; invoke(t22200, NM(1069), SITE(14490), t22201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22202 = a2_15968; ({ const Value t22203[] = {TX(87), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22202, NM(1069), SITE(14491), t22203, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22204 = a2_15968; ({ const Value t22205[] = {TX(87), Value(1.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t22204, NM(1069), SITE(14492), t22205, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22206 = v_15967; ({ const Value t22207[] = {a2_15968}; invoke(t22206, NM(1076), SITE(14493), t22207, uint32_t(1)); }); })});
(void)({ const Value t22208 = v_15967; invoke(t22208, NM(1077), SITE(14494), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22209 = S37_15966; ({ const Value t22210[] = {Value(1.0)}; invoke(t22209, NM(1004), SITE(14495), t22210, uint32_t(1)); }); })});
(void)({ const Value t22211 = v_15967; invoke(t22211, NM(1099), SITE(14496), nullptr, uint32_t(0)); });
Value b_15969 = ({ const Value t22212 = S37_15966; ({ const Value t22213[] = {TX(1257), TX(268)}; invoke(t22212, NM(1067), SITE(14497), t22213, uint32_t(2)); }); });
(void)({ const Value t22214 = S37_15966; ({ const Value t22215[] = {TX(1401), Value((-8.0)), b_15969}; invoke(t22214, NM(1051), SITE(14498), t22215, uint32_t(3)); }); });
(void)({ const Value t22216 = TX(969); set(b_15969, NM(58), t22216, SITE(14499)); t22216; });
(void)(co_await Each{({ const Value t22217 = b_15969; ({ const Value t22218[] = {add(({ const Value t22219[] = {S37_15966}; call(G.door_1496, undefined, t22219, uint32_t(1)); }), Value(6.0)), get(G.Z_1512, NM(1100), SITE(14500)), made(SHAPE(240), {Value(true)})}; invoke(t22217, NM(1065), SITE(14501), t22218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22220 = b_15969; ({ const Value t22221[] = {TX(1273), Value(3.4)}; invoke(t22220, NM(1069), SITE(14502), t22221, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22222 = b_15969; ({ const Value t22223[] = {TX(1389), Value(3.0)}; invoke(t22222, NM(1069), SITE(14503), t22223, uint32_t(2)); }); })});
if (truthy(({ const Value t22224 = S37_15966; ({ const Value t22225[] = {Value(0.5)}; invoke(t22224, NM(259), SITE(14504), t22225, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22226 = b_15969; ({ const Value t22227[] = {TX(1270), Value(4.0), made(SHAPE(140), {TX(1033)})}; invoke(t22226, NM(1069), SITE(14505), t22227, uint32_t(3)); }); })});
Value c2_15970 = (co_await Each{({ const Value t22228[] = {S37_15966, Value((num(({ const Value t22229[] = {S37_15966}; call(G.door_1496, undefined, t22229, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6637, undefined, t22228, uint32_t(3)); })});
if (truthy(c2_15970)) {
{
(void)({ const double t22230 = (-1.0); set(b_15969, NM(152), Value(t22230), SITE(14506)); t22230; });
(void)(co_await Each{({ const Value t22231 = b_15969; ({ const Value t22232[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22231, NM(1069), SITE(14507), t22232, uint32_t(3)); }); })});
(void)({ const Value t22233 = S37_15966; ({ const Value t22234[] = {TX(1079), Value((-10.0)), c2_15970}; invoke(t22233, NM(1051), SITE(14508), t22234, uint32_t(3)); }); });
(void)({ const Value t22235 = c2_15970; invoke(t22235, NM(1099), SITE(14509), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22236 = b_15969; ({ const Value t22237[] = {TX(1155), Value(2.0)}; invoke(t22236, NM(1069), SITE(14510), t22237, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t22238 = b_15969; invoke(t22238, NM(481), SITE(14511), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42958
static Sleeper g1531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16190 = c[0]; 
Value a2_16191 = ({ const Value t23877 = S37_16190; ({ const Value t23878[] = {({ const Value t23879 = S37_16190; ({ const Value t23880[] = {TX(1293), TX(40), TX(1013), TX(1062)}; invoke(t23879, NM(1066), SITE(15602), t23880, uint32_t(4)); }); }), TX(13)}; invoke(t23877, NM(1067), SITE(15603), t23878, uint32_t(2)); }); }); Value b_16192 = (truthy(({ const Value t23885 = S37_16190; ({ const Value t23886[] = {Value(0.5)}; invoke(t23885, NM(259), SITE(15606), t23886, uint32_t(1)); }); })) ? ({ const Value t23881 = S37_16190; ({ const Value t23882[] = {({ const Value t23883 = S37_16190; ({ const Value t23884[] = {TX(1236), TX(1013)}; invoke(t23883, NM(1066), SITE(15604), t23884, uint32_t(2)); }); }), TX(13)}; invoke(t23881, NM(1067), SITE(15605), t23882, uint32_t(2)); }); }) : null);
if (truthy(b_16192)) {
(void)({ const Value t23887 = S37_16190; ({ const Value t23888[] = {({ const Value t23889 = b_16192; ({ const Value t23890[] = {Value((G.SCOPE_1471 - 1.6)), Value(27.0)}; invoke(t23889, NM(1065), SITE(15607), t23890, uint32_t(2)); }); })}; invoke(t23887, NM(348), SITE(15608), t23888, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23891 = a2_16191; ({ const Value t23892[] = {Value((G.SCOPE_1471 - 0.55)), Value(27.35)}; invoke(t23891, NM(1065), SITE(15609), t23892, uint32_t(2)); }); })});
(void)({ const double t23893 = 1.0; set(a2_16191, NM(152), Value(t23893), SITE(15610)); t23893; });
if (less(get(a2_16191, NM(87), SITE(15611)), Value(0.8), 0)) {
(void)({ const double t23894 = 0.0; set(a2_16191, NM(668), Value(t23894), SITE(15612)); t23894; });
}
(void)({ const Value t23895 = S37_16190; ({ const Value t23896[] = {TX(1300), Value((-28.0)), a2_16191}; invoke(t23895, NM(1051), SITE(15613), t23896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23897 = a2_16191; ({ const Value t23898[] = {TX(1023), Value(1.0)}; invoke(t23897, NM(1069), SITE(15614), t23898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23899 = a2_16191; ({ const Value t23900[] = {TX(1309), ({ const Value t23901 = S37_16190; ({ const Value t23902[] = {Value(9.0), Value(18.0)}; invoke(t23901, NM(153), SITE(15615), t23902, uint32_t(2)); }); })}; invoke(t23899, NM(1069), SITE(15616), t23900, uint32_t(2)); }); })});
if (truthy(b_16192)) {
{
(void)({ const double t23903 = 1.0; set(b_16192, NM(152), Value(t23903), SITE(15617)); t23903; });
(void)(co_await Each{({ const Value t23904 = S37_16190; ({ const Value t23905[] = {({ const Value t23906 = a2_16191; ({ const Value t23907[] = {TX(817), Value(2.4)}; invoke(t23906, NM(1069), SITE(15618), t23907, uint32_t(2)); }); }), ({ const Value t23908 = b_16192; ({ const Value t23909[] = {TX(1308), Value(1.6)}; invoke(t23908, NM(1069), SITE(15619), t23909, uint32_t(2)); }); })}; invoke(t23904, NM(305), SITE(15620), t23905, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23910 = S37_16190; ({ Arr* t23911 = array(2); t23911->push(({ const Value t23912 = a2_16191; ({ const Value t23913[] = {Value((-1.0))}; invoke(t23912, NM(585), SITE(15621), t23913, uint32_t(1)); }); })); spread(t23911, (truthy(b_16192) ? listed({({ const Value t23914 = b_16192; ({ const Value t23915[] = {Value((-1.0))}; invoke(t23914, NM(585), SITE(15622), t23915, uint32_t(1)); }); })}) : Value(array()))); const Value t23911r = invoke(t23910, NM(305), SITE(15623), t23911->a, uint32_t(t23911->n)); keep(t23911); t23911r; }); })});
co_return undefined;
}
Value w1531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42973
static Sleeper g1532(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16193 = c[0]; 
Value l_16194 = listed({({ const Value t23916 = S37_16193; ({ const Value t23917[] = {({ const Value t23918 = S37_16193; ({ const Value t23919[] = {TX(1013), TX(40), TX(1236)}; invoke(t23918, NM(1066), SITE(15624), t23919, uint32_t(3)); }); }), ({ const Value t23920 = S37_16193; ({ const Value t23921[] = {TX(13), TX(9)}; invoke(t23920, NM(1066), SITE(15625), t23921, uint32_t(2)); }); })}; invoke(t23916, NM(1067), SITE(15626), t23917, uint32_t(2)); }); }), ({ const Value t23922 = S37_16193; ({ const Value t23923[] = {({ const Value t23924 = S37_16193; ({ const Value t23925[] = {TX(1236), TX(1012), TX(1059)}; invoke(t23924, NM(1066), SITE(15627), t23925, uint32_t(3)); }); }), TX(13)}; invoke(t23922, NM(1067), SITE(15628), t23923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23926 = S37_16193; ({ const Value t23927[] = {({ const Value t23928 = element(l_16194, 0.0); ({ const Value t23929[] = {Value((num(get(S37_16193, NM(7), SITE(15629))) - 0.4)), get(S37_16193, NM(146), SITE(15630))}; invoke(t23928, NM(1065), SITE(15631), t23929, uint32_t(2)); }); }), ({ const Value t23930 = element(l_16194, 1.0); ({ const Value t23931[] = {add(get(S37_16193, NM(7), SITE(15632)), Value(0.5)), get(S37_16193, NM(146), SITE(15633))}; invoke(t23930, NM(1065), SITE(15634), t23931, uint32_t(2)); }); })}; invoke(t23926, NM(305), SITE(15635), t23927, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23932 = S37_16193; ({ const Value t23933[] = {({ const Value t23934 = element(l_16194, 0.0); ({ const Value t23935[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23934, NM(1069), SITE(15636), t23935, uint32_t(3)); }); }), ({ const Value t23936 = element(l_16194, 1.0); ({ const Value t23937[] = {TX(1103), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23936, NM(1069), SITE(15637), t23937, uint32_t(3)); }); })}; invoke(t23932, NM(305), SITE(15638), t23933, uint32_t(2)); }); })});
(void)({ const Value t23938 = S37_16193; ({ const Value t23939[] = {TX(1559), Value((-26.0)), element(l_16194, 1.0), Value(1.0)}; invoke(t23938, NM(1051), SITE(15639), t23939, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23940 = S37_16193; ({ const Value t23941[] = {({ const Value t23942 = element(l_16194, 0.0); ({ const Value t23943[] = {TX(1072), Value(3.4)}; invoke(t23942, NM(1069), SITE(15640), t23943, uint32_t(2)); }); }), ({ const Value t23944 = element(l_16194, 1.0); ({ const Value t23945[] = {TX(963), Value(4.0), made(SHAPE(140), {TX(967)})}; invoke(t23944, NM(1069), SITE(15641), t23945, uint32_t(3)); }); })}; invoke(t23940, NM(305), SITE(15642), t23941, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23946[] = {S37_16193, element(l_16194, 0.0), element(l_16194, 1.0), ({ const Value t23947 = S37_16193; ({ const Value t23948[] = {Value(8.0), Value(20.0)}; invoke(t23947, NM(153), SITE(15643), t23948, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t23946, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23949 = S37_16193; ({ Arr* t23950 = array(1); spread(t23950, ({ const Value t23951 = l_16194; ({ const Value t23952[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t23951, NM(16), SITE(15644), t23952, uint32_t(1)); }); })); const Value t23950r = invoke(t23949, NM(305), SITE(15645), t23950->a, uint32_t(t23950->n)); keep(t23950); t23950r; }); })});
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43645
Value w1606(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16429 = c[0]; 
return ({ const Value t25383 = a2_16429; ({ const Value t25384[] = {Value((-1.0)), G.slow2_1506}; invoke(t25383, NM(585), SITE(16577), t25384, uint32_t(2)); }); });
}
// B13 45234
Value f1653(Value id_16611, double r_16612, Value o_16613, Value f3_16614, Value P16_16598, Value MO_16599) { 
return ({ const Value t26488[] = {id_16611, Value(r_16612), ({ Obj* t26489 = object(4); t26489->put(NM(1049), MO_16599); t26489->put(NM(356), Value(1.0)); t26489->put(NM(525), Value(true)); copyInto(t26489, o_16613); Value{t26489}; }), f3_16614}; call(P16_16598, undefined, t26488, uint32_t(4)); });
}
// function 45363
static Sleeper g1678(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_16671 = c.fn->held_()[0]; const Value a2_16668 = c.fn->held_()[1]; const Value b_16669 = c.fn->held_()[2];  
while (!truthy(get(g_16671, NM(1073), SITE(17560)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t26894 = (num(({ Value t26893 = get(a2_16668, NM(7), SITE(17561)); add(t26893, get(b_16669, NM(7), SITE(17562))); })) / 2.0); set(g_16671, NM(7), Value(t26894), SITE(17563)); t26894; });
(void)({ const bool t26895 = false; set(g_16671, NM(1096), Value(t26895), SITE(17564)); t26895; });
}
}
co_return undefined;
}
Value w1678(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1678(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45446
static Sleeper g1689(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16692 = c[0]; 
Value r_16693 = ({ const Value t27031 = S37_16692; ({ const Value t27032[] = {TX(1623), Value((num(element(get(S37_16692, NM(353), SITE(17652)), 0.0)) - 2.0)), get(S37_16692, NM(146), SITE(17653)), made(SHAPE(231), {Value(1.0)})}; invoke(t27031, NM(688), SITE(17654), t27032, uint32_t(4)); }); }); Value a2_16694 = ({ const Value t27033 = S37_16692; ({ const Value t27034[] = {TX(1025), TX(9)}; invoke(t27033, NM(1067), SITE(17655), t27034, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27035 = S37_16692; ({ const Value t27036[] = {({ const Value t27037 = S37_16692; ({ const Value t27038[] = {r_16693, Value((num(get(S37_16692, NM(7), SITE(17656))) - 0.6)), Value(1.4)}; invoke(t27037, NM(1113), SITE(17657), t27038, uint32_t(3)); }); }), ({ const Value t27039 = a2_16694; ({ const Value t27040[] = {add(get(S37_16692, NM(7), SITE(17658)), Value(0.4)), get(S37_16692, NM(146), SITE(17659))}; invoke(t27039, NM(1065), SITE(17660), t27040, uint32_t(2)); }); })}; invoke(t27035, NM(305), SITE(17661), t27036, uint32_t(2)); }); })});
(void)({ const double t27041 = (-1.0); set(a2_16694, NM(152), Value(t27041), SITE(17662)); t27041; });
(void)(co_await Each{({ const Value t27042 = a2_16694; ({ const Value t27043[] = {TX(1128), Value(1.6)}; invoke(t27042, NM(1069), SITE(17663), t27043, uint32_t(2)); }); })});
(void)({ const Value t27044 = TX(78); set(a2_16694, NM(58), t27044, SITE(17664)); t27044; });
(void)(co_await Each{({ const Value t27045 = a2_16694; ({ const Value t27046[] = {TX(230), Value(2.4)}; invoke(t27045, NM(1069), SITE(17665), t27046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27047 = a2_16694; ({ const Value t27048[] = {({ const Value t27049 = S37_16692; ({ const Value t27050[] = {TX(1155), TX(1308), TX(1258)}; invoke(t27049, NM(1066), SITE(17666), t27050, uint32_t(3)); }); }), Value(1.6)}; invoke(t27047, NM(1069), SITE(17667), t27048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27051 = S37_16692; ({ const Value t27052[] = {({ const Value t27053 = S37_16692; ({ const Value t27054[] = {r_16693, Value((num(element(get(S37_16692, NM(353), SITE(17668)), 0.0)) - 3.0)), Value(1.4)}; invoke(t27053, NM(1113), SITE(17669), t27054, uint32_t(3)); }); }), ({ const Value t27055 = a2_16694; ({ const Value t27056[] = {Value(1.0), made(SHAPE(236), {Value(true)})}; invoke(t27055, NM(585), SITE(17670), t27056, uint32_t(2)); }); })}; invoke(t27051, NM(305), SITE(17671), t27052, uint32_t(2)); }); })});
(void)({ const bool t27057 = true; set(r_16693, NM(1073), Value(t27057), SITE(17672)); t27057; });
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48424
Value w1773(const Call& c) { (void)c;   const Value C6_17018 = c.fn->held_()[0]; const Value c2_17009 = c.fn->held_()[1]; const Value q2_17015 = c.fn->held_()[2];   
(void)({ const Value t28238 = get(C6_17018, NM(208), SITE(18646)); set(c2_17009, NM(27), t28238, SITE(18647)); t28238; });
(void)({ const Value t28239 = c2_17009; ({ const Value t28240[] = {get(q2_17015, NM(135), SITE(18648))}; invoke(t28239, NM(188), SITE(18649), t28240, uint32_t(1)); }); });
return undefined;
}
// list5 55599
Value f1906(double gap3_18586, double k_18587, double share9_18588, Value fn_18589, Value a2_18467, Value b_18468, Value sd_18476, Value top3_18469, Value q2_18453) { Globals& G = *now_; 
{ double i_18590 = std::floor((num(a2_18467) / gap3_18586));
for (; ({ double t31191 = i_18590; (t31191 < (num(b_18468) / gap3_18586)); }); (i_18590 = (i_18590 + 1.0))) {
if (less(({ const Value t31192[] = {sd_18476, Value(k_18587), Value(i_18590)}; call(G.hash_260, undefined, t31192, uint32_t(3)); }), Value(share9_18588), 0)) {
{
double X_18591 = (num(({ double t31194 = i_18590; add(Value(t31194), ({ const Value t31193[] = {sd_18476, Value((k_18587 + 1.0)), Value(i_18590)}; call(G.hash_260, undefined, t31193, uint32_t(3)); })); })) * gap3_18586); Value t_18592 = ({ const Value t31195[] = {Value(X_18591)}; call(top3_18469, undefined, t31195, uint32_t(1)); });
if (((less(Value(X_18591), add(get(q2_18453, NM(134), SITE(20291)), Value(1.0)), 1) && (X_18591 < (num(get(q2_18453, NM(135), SITE(20292))) - 1.0))) && less(t_18592, Value(1.0), 1))) {
(void)({ const Value t31196[] = {Value(X_18591), t_18592, Value(i_18590)}; call(fn_18589, undefined, t31196, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 56165
Value w1947(const Call& c) { (void)c;   const Value m3_18909 = c.fn->held_()[0];  Value v_18915 = c[0]; Value i_18916 = c[1]; 
return Value(((num(v_18915) * Jround((num(element(get(m3_18909, NM(208), SITE(20705)), i_18916)) * 24.0))) / 24.0));
}
// function 56264
Value w1956(const Call& c) { (void)c;   const Value z_18969 = c.fn->held_()[0]; const Value e_18968 = c.fn->held_()[1];  Value X_18970 = c[0]; 
return Value((num(add(({ const Value t31744[] = {X_18970}; call(z_18969, undefined, t31744, uint32_t(1)); }), e_18968)) - 0.3));
}
// function 59276
Value w2111(const Call& c) { (void)c;   const double lit7_20392 = num(c.fn->held_()[0]);  Value v2_20452 = c[0]; 
return Value(((num(v2_20452) * lit7_20392) * 0.72));
}
// function 60282
Value w2209(const Call& c) { (void)c;   const bool pole2_21175 = truthy(c.fn->held_()[0]);  Value q2_21187 = c[0]; 
return ({ const Value t36990 = q2_21187; !truthy(t36990) ? t36990 : Value(equal(get(q2_21187, NM(494), SITE(23736)), Value(pole2_21175))); });
}
// zf 61502
Value f2274(Value X_21691, Value world_19937) { Globals& G = *now_; 
Value q2_21692 = ({ const Value t38576 = world_19937; ({ const Value t38577[] = {X_21691}; invoke(t38576, NM(154), SITE(24665), t38577, uint32_t(1)); }); });
return ({ Value t38580 = ({ const Value t38578[] = {q2_21692}; call(G.farOf_275, undefined, t38578, uint32_t(1)); }); add(t38580, ({ const Value t38579[] = {q2_21692, Value((-1.0))}; call(G.railOff_1348, undefined, t38579, uint32_t(2)); })); });
}
Value w2274(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; return Value(f2274(c[0], world_19937)); }
// get 58389
Value w2394(const Call& c) { (void)c;   Box* moves_22406 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22406->v = Value(true));
return time_19950->v;
}
// lay4 62647
Value f2479(Value q2_22855, Value dir_22819, double up6_22837, double lean5_22838, Value x_22826, double y_22827) { 
(void)({ const Value t40877 = q2_22855; ({ const Value t40878[] = {dir_22819, Value(up6_22837), Value(lean5_22838), Value(1.0), x_22826, Value(y_22827)}; invoke(t40877, NM(1538), SITE(26069), t40878, uint32_t(6)); }); });
(void)({ const bool t40879 = true; set(q2_22855, NM(1195), Value(t40879), SITE(26070)); t40879; });
return undefined;
}
// G17 62900
double f2508(double i_23003, double D10_22893, Value H6_22898, double i0_22895, double R5_22894) { 
return (({ Value t41188 = f2486((i_23003 + 1.0), H6_22898, i0_22895, R5_22894); (num(t41188) - num(f2486((i_23003 - 1.0), H6_22898, i0_22895, R5_22894))); }) / (2.0 * D10_22893));
}
// function 66320
Value w2586(const Call& c) { (void)c;   const Value c2_23455 = c.fn->held_()[0];  Value p_23480 = c[0]; Value i_23481 = c[1]; 
return ({ const Value t42194 = c2_23455; const Value t42195 = element(t42194, (truthy(i_23481) ? TX(134) : TX(135))); ({ const Value t42196[] = {element(p_23480, 0.0), element(p_23480, 1.0)}; call(t42195, t42194, t42196, uint32_t(2)); }); });
}
// camping 74584
Value f2770(Value K_24774, Value X_24775, Value z_24776, Value i_24777, Value T5_24778) { Globals& G = *now_; 
Value P16_24779 = ({ const Value t45005[] = {K_24774, X_24775, z_24776}; call(G.spot_2449, undefined, t45005, uint32_t(3)); }); Value Q6_24780 = Value(function(w2771, "Q6", 1, {K_24774, X_24775, z_24776}, 2)); Value wood4_24781 = ({ const Value t45006 = T5_24778; ({ const Value t45007[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t45006, NM(188), SITE(28686), t45007, uint32_t(1)); }); }); bool big4_24782 = less(({ const Value t45008[] = {i_24777, Value(5.0)}; call(G.hash_260, undefined, t45008, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t45009 = add(X_24775, Value(9.0)); Value t45010 = add(z_24776, Value(1.5)); f2758(K_24774, TX(2068), t45009, t45010, Value(7.0), i_24777, Value(function(w2772, "", 1, {T5_24778}, 2)), undefined, undefined); });
(void)({ const Value t45011 = K_24774; ({ const Value t45012[] = {made(SHAPE(462), {(big4_24782 ? TX(2069) : TX(2070)), X_24775, Value(1.0), Value(0.0), Value(5.2), (big4_24782 ? TX(711) : TX(2071)), Value(0.0), Value(1.0), Value(true)}), z_24776, Value(function(w2773, "", 1, {z_24776, K_24774}, 2))}; invoke(t45011, NM(1515), SITE(28687), t45012, uint32_t(3)); }); });
(void)({ const Value t45013 = P16_24779; ({ const Value t45014[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t45015 = T5_24778; ({ const Value t45016[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t45015, NM(188), SITE(28688), t45016, uint32_t(1)); }); })}; invoke(t45013, NM(280), SITE(28689), t45014, uint32_t(2)); }); });
(void)({ const Value t45017 = P16_24779; ({ const Value t45018[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24781, Value(1.3)}; invoke(t45017, NM(281), SITE(28690), t45018, uint32_t(3)); }); });
for (Walk t45019(listed({Value((-3.9)), Value((-2.9))})); t45019.next();) { Value a2_24787 = t45019.now();
(void)({ const Value t45020 = P16_24779; ({ const Value t45021[] = {listed({listed({listed({Value((num(a2_24787) - 0.25)), Value(0.0)}), listed({add(a2_24787, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24787) - 0.3)), Value(0.5)}), listed({Value((num(a2_24787) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24787, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24787) - 0.22)), Value(0.46)})})}), get(T5_24778, NM(274), SITE(28691)), Value(1.1)}; invoke(t45020, NM(281), SITE(28692), t45021, uint32_t(3)); }); });
}
Value nite_24783 = ({ const Value t45022[] = {K_24774, i_24777}; call(G.lamp4_2439, undefined, t45022, uint32_t(2)); });
(void)({ const Value t45023[] = {K_24774, nite_24783, Value(function(w2774, "", 0, {K_24774, P16_24779, X_24775, z_24776, i_24777}, 2))}; call(G.show_2440, undefined, t45023, uint32_t(3)); });
(void)({ const Value t45024[] = {K_24774, Value((1.0 - num(nite_24783))), Value(function(w2775, "", 0, {K_24774, X_24775, z_24776, i_24777}, 2))}; call(G.show_2440, undefined, t45024, uint32_t(3)); });
(void)({ Q6_24780; undefined; });
return undefined;
}
// P16 75599
Value f2805(Value l_25018, Value c2_24989, Value x_25008, double m3_25009, Value PY_25001, Value base10_25010, double z_25004) { 
(void)({ const Value t45619 = l_25018; ({ const Value t45620[] = {Value(function(w2806, "", 2, {c2_24989, x_25008, Value(m3_25009), PY_25001, base10_25010, Value(z_25004)}, 2))}; invoke(t45619, NM(21), SITE(29052), t45620, uint32_t(1)); }); });
return undefined;
}
// bazaar 76427
Value f2833(Value K_25256, Value P16_25257, Value r_25258, Value mat5_25259, Value i_25260, Value W9_25261, Value X_25262, Value kind3_25263) { Globals& G = *now_; if (missing(kind3_25263)) kind3_25263 = TX(2078); 
const Value t45967 = K_25256; needObject(t45967); Value L3_25264 = get(t45967, NM(198), SITE(29307)); Value w_25265 = add(W9_25261, Value(0.03)); Value u_25266 = ({ const Value t45968[] = {Value(1.0)}; call(r_25258, undefined, t45968, uint32_t(1)); }); Value q2_25267 = ({ Value t45970 = G.STRONG_2446; element(t45970, double(i32((num(({ const Value t45969[] = {Value(2.0)}; call(r_25258, undefined, t45969, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_25268 = ({ Value t45974 = G.STRONG_2446; element(t45974, Jmod(({ double t45973 = (double(i32((num(({ const Value t45971[] = {Value(2.0)}; call(r_25258, undefined, t45971, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t45973 + double(i32((num(({ const Value t45972[] = {Value(3.0)}; call(r_25258, undefined, t45972, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_25269 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_25270 = less(get(P16_25257, NM(270), SITE(29308)), Value(4.0), 1); Value name_25272 = ({ const Value t45975[] = {({ const Value t45977 = ({ const Value t45976[] = {get(K_25256, NM(157), SITE(29309)), X_25262, TX(2074)}; call(G.wordAt_362, undefined, t45976, uint32_t(3)); }); truthy(t45977) ? t45977 : listed({TX(2075)}); }), i_25260}; call(G.pickOf_364, undefined, t45975, uint32_t(2)); });
(void)({ const Value t45978 = P16_25257; ({ const Value t45979[] = {Value(0.0), Value(0.0), w_25265, Value(0.16), ({ const Value t45980[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_25259, undefined, t45980, uint32_t(1)); })}; invoke(t45978, NM(84), SITE(29310), t45979, uint32_t(5)); }); });
if (less(u_25266, Value(0.4), 0)) {
{
double H6_25289 = (6.8 + (0.5 * num(({ const Value t45981[] = {Value(4.0)}; call(r_25258, undefined, t45981, uint32_t(1)); })))); double n3_25290 = 2.0;
(void)({ const Value t45982 = P16_25257; ({ const Value t45983[] = {Value(0.0), Value(0.1), w_25265, Value(H6_25289), ({ const Value t45984[] = {q2_25267}; call(mat5_25259, undefined, t45984, uint32_t(1)); })}; invoke(t45982, NM(84), SITE(29311), t45983, uint32_t(5)); }); });
(void)({ const Value t45985 = P16_25257; ({ const Value t45986[] = {Value(0.0), Value(0.1), w_25265, Value(0.9), ({ const Value t45987[] = {q22_25268}; call(mat5_25259, undefined, t45987, uint32_t(1)); }), Value(false)}; invoke(t45985, NM(84), SITE(29312), t45986, uint32_t(6)); }); });
{ double e_25291 = 0.0;
for (; (e_25291 < n3_25290); (e_25291 = (e_25291 + 1.0))) {
(void)({ double t45989 = ((num(w_25265) * (e_25291 + 0.16)) / n3_25290); double t45990 = ((num(w_25265) / n3_25290) * 0.7); f2836(t45989, t45990, 2.4, e_25291, P16_25257, K_25256, L3_25264, r_25258, big4_25270, mat5_25259, q22_25268, i_25260); });
} }
(void)({ const Value t45991 = P16_25257; ({ const Value t45992[] = {Value((-0.4)), Value(3.05), add(w_25265, Value(0.8)), Value(0.28), ({ const Value t45993[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_25259, undefined, t45993, uint32_t(1)); })}; invoke(t45991, NM(84), SITE(29313), t45992, uint32_t(5)); }); });
(void)({ const Value t45994 = P16_25257; ({ const Value t45995[] = {({ const Value t45996 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t45997[] = {Value(function(w2839, "", 1, {w_25265}, 2))}; invoke(t45996, NM(16), SITE(29314), t45997, uint32_t(1)); }); }), ({ const Value t45998[] = {pale2_25269}; call(mat5_25259, undefined, t45998, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P16_25257, NM(270), SITE(29315))))))}; invoke(t45994, NM(281), SITE(29316), t45995, uint32_t(3)); }); });
(void)({ const Value t45999 = P16_25257; ({ const Value t46000[] = {Value(0.2), Value(3.42), Value((num(w_25265) - 0.4)), Value(0.92), ({ const Value t46001[] = {pale2_25269}; call(mat5_25259, undefined, t46001, uint32_t(1)); })}; invoke(t45999, NM(84), SITE(29317), t46000, uint32_t(5)); }); });
(void)({ double t46002 = (num(w_25265) / 2.0); f2835(name_25272, t46002, 3.62, 0.62, pale2_25269, (num(w_25265) * 0.9), P16_25257, K_25256, L3_25264); });
if (big4_25270) {
(void)({ const Value t46003 = P16_25257; ({ const Value t46004[] = {({ Arr* t46005 = array(2); t46005->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_25265, Value(0.3)), Value(4.5)})})); spread(t46005, ({ const Value t46006 = global(NM(181), SITE(29318)); ({ const Value t46007[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w2840, "", 2, {w_25265}, 2))}; invoke(t46006, NM(139), SITE(29319), t46007, uint32_t(2)); }); })); Value{t46005}; }), ({ const Value t46008 = K_25256; ({ const Value t46009[] = {({ const Value t46010 = L3_25264; ({ const Value t46011[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t46010, NM(302), SITE(29320), t46011, uint32_t(1)); }); }), Value(0.55)}; invoke(t46008, NM(268), SITE(29321), t46009, uint32_t(2)); }); }), Value(0.9)}; invoke(t46003, NM(281), SITE(29322), t46004, uint32_t(3)); }); });
}
{ double e_25295 = 0.0;
for (; (e_25295 < 3.0); (e_25295 = (e_25295 + 1.0))) {
{
double a2_25296 = (num(w_25265) * (0.1 + (0.3 * e_25295)));
(void)({ const Value t46013 = P16_25257; ({ const Value t46014[] = {Value(a2_25296), Value(4.75), Value(1.1), Value(1.25), ({ const Value t46015[] = {K_25256, ({ const Value t46016[] = {Value((12.0 + e_25295))}; call(r_25258, undefined, t46016, uint32_t(1)); })}; call(G.pane2_2183, undefined, t46015, uint32_t(2)); })}; invoke(t46013, NM(84), SITE(29323), t46014, uint32_t(5)); }); });
if (big4_25270) {
(void)({ const Value t46017 = P16_25257; ({ const Value t46018[] = {listed({listed({listed({Value((a2_25296 + 0.55)), Value(4.75)}), listed({Value((a2_25296 + 0.55)), Value(6.0)})})}), ({ const Value t46019[] = {pale2_25269}; call(mat5_25259, undefined, t46019, uint32_t(1)); }), Value(0.9)}; invoke(t46017, NM(281), SITE(29324), t46018, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46020 = P16_25257; ({ const Value t46021[] = {listed({listed({Value((-0.2)), Value(H6_25289)}), listed({Value((-0.2)), Value((H6_25289 + 0.5))}), listed({Value((num(w_25265) * 0.3)), Value((H6_25289 + 0.5))}), listed({Value((num(w_25265) * 0.35)), Value((H6_25289 + 1.1))}), listed({Value((num(w_25265) * 0.65)), Value((H6_25289 + 1.1))}), listed({Value((num(w_25265) * 0.7)), Value((H6_25289 + 0.5))}), listed({add(w_25265, Value(0.2)), Value((H6_25289 + 0.5))}), listed({add(w_25265, Value(0.2)), Value(H6_25289)})}), ({ const Value t46022[] = {q22_25268}; call(mat5_25259, undefined, t46022, uint32_t(1)); })}; invoke(t46020, NM(280), SITE(29325), t46021, uint32_t(2)); }); });
if (big4_25270) {
(void)({ const Value t46023 = P16_25257; ({ const Value t46024[] = {glue({Value((1950.0 + double(i32((num(({ const Value t46025[] = {Value(6.0)}; call(r_25258, undefined, t46025, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_25265) / 2.0)), Value((H6_25289 + 0.4)), Value(0.5), ({ const Value t46026 = K_25256; ({ const Value t46027[] = {(f2834(q22_25268) ? G.WHITE12_2493 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t46026, NM(268), SITE(29326), t46027, uint32_t(2)); }); })}; invoke(t46023, NM(39), SITE(29327), t46024, uint32_t(5)); }); });
}
}
} else {
if (less(u_25266, Value(0.72), 0)) {
{
double H6_25297 = 4.3;
(void)({ const Value t46028 = P16_25257; ({ const Value t46029[] = {Value(0.0), Value(0.1), w_25265, Value(H6_25297), ({ const Value t46030[] = {q2_25267}; call(mat5_25259, undefined, t46030, uint32_t(1)); })}; invoke(t46028, NM(84), SITE(29328), t46029, uint32_t(5)); }); });
{ double e_25298 = 0.0;
for (; (e_25298 < 2.0); (e_25298 = (e_25298 + 1.0))) {
{
(void)({ double t46032 = ((num(w_25265) * (e_25298 + 0.16)) / 2.0); double t46033 = ((num(w_25265) / 2.0) * 0.68); f2836(t46032, t46033, 2.2, e_25298, P16_25257, K_25256, L3_25264, r_25258, big4_25270, mat5_25259, q22_25268, i_25260); });
}
} }
(void)({ const Value t46034 = P16_25257; ({ const Value t46035[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_25265, Value(3.3)}), listed({add(w_25265, Value(0.5)), Value(2.7)})}), ({ const Value t46036[] = {({ Value t46038 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t46038, double(i32((num(({ const Value t46037[] = {Value(5.0)}; call(r_25258, undefined, t46037, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25259, undefined, t46036, uint32_t(1)); })}; invoke(t46034, NM(280), SITE(29329), t46035, uint32_t(2)); }); });
if (big4_25270) {
(void)({ const Value t46039 = P16_25257; ({ const Value t46040[] = {({ const Value t46041 = global(NM(181), SITE(29330)); ({ const Value t46042[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w2841, "", 2, {w_25265}, 2))}; invoke(t46041, NM(139), SITE(29331), t46042, uint32_t(2)); }); }), ({ const Value t46043 = K_25256; ({ const Value t46044[] = {G.BLACK10_2494, Value(0.14)}; invoke(t46043, NM(268), SITE(29332), t46044, uint32_t(2)); }); }), Value(0.7)}; invoke(t46039, NM(281), SITE(29333), t46040, uint32_t(3)); }); });
}
(void)({ const Value t46045 = P16_25257; ({ const Value t46046[] = {({ const Value t46047 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t46048[] = {Value(function(w2842, "", 1, {w_25265}, 2))}; invoke(t46047, NM(16), SITE(29334), t46048, uint32_t(1)); }); }), ({ const Value t46049[] = {mat5_25259}; call(G.S_wood_2518, undefined, t46049, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P16_25257, NM(270), SITE(29335))))))}; invoke(t46045, NM(281), SITE(29336), t46046, uint32_t(3)); }); });
(void)({ const Value t46050 = P16_25257; ({ const Value t46051[] = {Value((-0.1)), Value(3.3), add(w_25265, Value(0.2)), Value(1.4), ({ const Value t46052[] = {q22_25268}; call(mat5_25259, undefined, t46052, uint32_t(1)); })}; invoke(t46050, NM(84), SITE(29337), t46051, uint32_t(5)); }); });
(void)({ double t46053 = (num(w_25265) / 2.0); f2835(name_25272, t46053, 3.62, 0.8, q22_25268, (num(w_25265) * 0.92), P16_25257, K_25256, L3_25264); });
}
} else {
if (less(u_25266, Value(0.86), 0)) {
{
double H6_25302 = 3.4;
(void)({ const Value t46054 = P16_25257; ({ const Value t46055[] = {Value(0.0), Value(0.1), w_25265, Value(H6_25302), ({ const Value t46056[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_25259, undefined, t46056, uint32_t(1)); })}; invoke(t46054, NM(84), SITE(29338), t46055, uint32_t(5)); }); });
(void)({ double t46057 = (num(w_25265) * 0.1); f2836(t46057, (num(w_25265) * 0.34), 2.3, 0.0, P16_25257, K_25256, L3_25264, r_25258, big4_25270, mat5_25259, q22_25268, i_25260); });
(void)({ double t46058 = (num(w_25265) * 0.56); f2836(t46058, (num(w_25265) * 0.34), 2.3, 1.0, P16_25257, K_25256, L3_25264, r_25258, big4_25270, mat5_25259, q22_25268, i_25260); });
(void)({ const Value t46059 = P16_25257; ({ const Value t46060[] = {Value((-0.2)), Value(H6_25302), add(w_25265, Value(0.4)), Value(0.3), ({ const Value t46061[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_25259, undefined, t46061, uint32_t(1)); })}; invoke(t46059, NM(84), SITE(29339), t46060, uint32_t(5)); }); });
(void)({ const Value t46062 = P16_25257; ({ const Value t46063[] = {({ const Value t46064 = global(NM(181), SITE(29340)); ({ const Value t46065[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2843, "", 2, {w_25265, Value(H6_25302)}, 2))}; invoke(t46064, NM(139), SITE(29341), t46065, uint32_t(2)); }); }), ({ const Value t46066[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_25259, undefined, t46066, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P16_25257, NM(270), SITE(29342))))))}; invoke(t46062, NM(281), SITE(29343), t46063, uint32_t(3)); }); });
if (big4_25270) {
(void)({ const Value t46067 = P16_25257; ({ const Value t46068[] = {({ const Value t46069 = global(NM(181), SITE(29344)); ({ const Value t46070[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2844, "", 2, {w_25265, Value(H6_25302)}, 2))}; invoke(t46069, NM(139), SITE(29345), t46070, uint32_t(2)); }); }), ({ const Value t46071 = K_25256; ({ const Value t46072[] = {({ const Value t46073 = L3_25264; ({ const Value t46074[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t46073, NM(302), SITE(29346), t46074, uint32_t(1)); }); }), Value(0.7)}; invoke(t46071, NM(268), SITE(29347), t46072, uint32_t(2)); }); }), Value(0.8)}; invoke(t46067, NM(281), SITE(29348), t46068, uint32_t(3)); }); });
}
{ double e_25307 = 0.0;
for (; (e_25307 < 3.0); (e_25307 = (e_25307 + 1.0))) {
(void)({ const Value t46076 = P16_25257; ({ const Value t46077[] = {Value(({ double t46078 = (num(w_25265) * 0.08); (t46078 + (e_25307 * 1.3)); })), Value((H6_25302 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_25307))), ({ const Value t46079[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_25259, undefined, t46079, uint32_t(1)); })}; invoke(t46076, NM(84), SITE(29349), t46077, uint32_t(5)); }); });
} }
(void)({ const Value t46080 = P16_25257; ({ const Value t46081[] = {Value((num(w_25265) * 0.2)), Value(2.7), Value((num(w_25265) * 0.6)), Value(0.6), ({ const Value t46082[] = {pale2_25269}; call(mat5_25259, undefined, t46082, uint32_t(1)); })}; invoke(t46080, NM(84), SITE(29350), t46081, uint32_t(5)); }); });
(void)({ double t46083 = (num(w_25265) / 2.0); f2835(name_25272, t46083, 2.84, 0.42, pale2_25269, (num(w_25265) * 0.56), P16_25257, K_25256, L3_25264); });
}
} else {
{
(void)({ Value t46088 = (less(({ const Value t46084[] = {Value(7.0)}; call(r_25258, undefined, t46084, uint32_t(1)); }), Value(0.5), 0) ? TX(2077) : TX(2076)); Value t46089 = add(X_25262, Value((num(w_25265) / 2.0))); double t46090 = (7.0 + (2.4 * num(({ const Value t46085[] = {Value(8.0)}; call(r_25258, undefined, t46085, uint32_t(1)); })))); Value t46091 = ({ 0.0; undefined; }); f2758(K_25256, t46088, t46089, Value(60.4), Value(t46090), i_25260, mat5_25259, t46091, ({ const Value t46086 = P16_25257; ({ const Value t46087[] = {Value(0.0)}; invoke(t46086, NM(276), SITE(29351), t46087, uint32_t(1)); }); })); });
(void)({ const Value t46092[] = {K_25256, ({ const Value t46093[] = {K_25256, i_25260, Value((-2.0))}; call(G.day10_2438, undefined, t46093, uint32_t(3)); }), Value(function(w2845, "", 0, {K_25256, X_25262, i_25260}, 2))}; call(G.show_2440, undefined, t46092, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2833(const Call& c) { (void)c;  return Value(f2833(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 76431
Value w2837(const Call& c) { (void)c;     Value v_25286 = c[0]; 
return Value((num(v_25286) * 0.8));
}
// r 78825
Value f2917(double n3_25874, double id_25865) { Globals& G = *now_; 
return ({ const Value t47406[] = {Value(id_25865), Value(n3_25874), Value(91.0)}; call(G.hash_260, undefined, t47406, uint32_t(3)); });
}
// function 87209
Value w3078(const Call& c) { (void)c;   const double X_27399 = num(c.fn->held_()[0]); const double G17_27393 = num(c.fn->held_()[1]); const Value wide4_27390 = c.fn->held_()[2];  Value q2_27403 = c[0]; 
return Value(((equal(get(q2_27403, NM(57), SITE(31895)), TX(222)) && less(get(q2_27403, NM(146), SITE(31896)), Value(90.0), 0)) && ({ double t50495 = std::fabs(((X_27399 + (G17_27393 / 2.0)) - num(get(q2_27403, NM(78), SITE(31897))))); less(Value(t50495), add(({ const Value t50494 = element(wide4_27390, get(q2_27403, NM(124), SITE(31898))); truthy(t50494) ? t50494 : Value(12.0); }), Value((G17_27393 * 0.4))), 0); })));
}
// band7 88090
Value f3132(double h0_27923, double h1_27924, Value q2_27925, Value st4_27926, Value c2_27917, Value go4_27916, Value PX_27899, double z_27907, double m3_27908, Value K_27897, Value PY_27900, Value world_27906) { 
(void)({ const Value t51732 = c2_27917; invoke(t51732, NM(186), SITE(32442), nullptr, uint32_t(0)); });
(void)({ const Value t51733 = go4_27916; ({ const Value t51734[] = {Value(function(w3133, "", 2, {c2_27917, PX_27899, Value(z_27907), Value(h1_27924), Value(m3_27908), PY_27900, world_27906}, 2))}; invoke(t51733, NM(21), SITE(32443), t51734, uint32_t(1)); }); });
for (Walk t51735(({ const Value t51737 = ({ const Value t51736 = go4_27916; invoke(t51736, NM(237), SITE(32444), nullptr, uint32_t(0)); }); invoke(t51737, NM(228), SITE(32445), nullptr, uint32_t(0)); })); t51735.next();) { Value X_27929 = t51735.now();
(void)({ const Value t51738 = c2_27917; ({ const Value t51739[] = {({ const Value t51740[] = {X_27929, Value(z_27907)}; call(PX_27899, undefined, t51740, uint32_t(2)); }), Value((num(f3131(X_27929, PY_27900, world_27906, z_27907)) - (h0_27923 * m3_27908)))}; invoke(t51738, NM(192), SITE(32446), t51739, uint32_t(2)); }); });
}
(void)({ const Value t51741 = c2_27917; invoke(t51741, NM(191), SITE(32447), nullptr, uint32_t(0)); });
(void)({ const Value t51742 = q2_27925; set(c2_27917, NM(27), t51742, SITE(32448)); t51742; });
(void)({ const Value t51743 = c2_27917; invoke(t51743, NM(188), SITE(32449), nullptr, uint32_t(0)); });
if (truthy(st4_27926)) {
{
(void)({ const Value t51746 = ({ const Value t51744 = K_27897; ({ const Value t51745[] = {get(K_27897, NM(49), SITE(32450)), Value(0.7)}; invoke(t51744, NM(268), SITE(32451), t51745, uint32_t(2)); }); }); set(c2_27917, NM(185), t51746, SITE(32452)); t51746; });
(void)({ const Value t51747 = c2_27917; invoke(t51747, NM(190), SITE(32453), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// make6 91510
Value f3175(double n3_28265, double W9_28262, double H6_28263, Value q2_28259, Value lo_28255, Value paint4_28258) { Globals& G = *now_; 
Value el2_28266 = ({ const Value t52620 = global(NM(5), SITE(33052)); ({ const Value t52621[] = {TX(19)}; invoke(t52620, NM(41), SITE(33053), t52621, uint32_t(1)); }); });
(void)({ const double t52622 = W9_28262; set(el2_28266, NM(29), Value(t52622), SITE(33054)); t52622; });
(void)({ const double t52623 = H6_28263; set(el2_28266, NM(42), Value(t52623), SITE(33055)); t52623; });
Value c2_28267 = ({ const Value t52624 = el2_28266; ({ const Value t52625[] = {TX(20)}; invoke(t52624, NM(43), SITE(33056), t52625, uint32_t(1)); }); });
if (!truthy(c2_28267)) {
return null;
}
(void)({ const Value t52626 = c2_28267; ({ const Value t52627[] = {q2_28259, Value(0.0), Value(0.0), Value((-num(q2_28259))), Value((W9_28262 / 2.0)), Value(((H6_28263 - 1.0) + (num(lo_28255) * num(q2_28259))))}; invoke(t52626, NM(572), SITE(33057), t52627, uint32_t(6)); }); });
(void)({ const Value t52628[] = {({ const Value t52629[] = {c2_28267, Value(n3_28265), Value(({ double t52630 = (1.0 / num(q2_28259)); (t52630 * num(call(G.dpr_2995, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2991, t52629, uint32_t(3)); })}; call(paint4_28258, undefined, t52628, uint32_t(1)); });
return el2_28266;
}
// y 93973
Value f3331(Value X_29276, Value K_29262, Value Q6_29263, double z_29264) { 
return ({ const Value t55109 = K_29262; ({ const Value t55110[] = {add(({ const Value t55111 = Q6_29263; ({ const Value t55112[] = {X_29276}; invoke(t55111, NM(397), SITE(34563), t55112, uint32_t(1)); }); }), Value(0.4)), Value(z_29264)}; invoke(t55109, NM(329), SITE(34564), t55110, uint32_t(2)); }); });
}
// function 95523
Value w3457(const Call& c) { Globals& G = *now_; (void)c;   const Value w_30195 = c.fn->held_()[0]; const Value time_30200 = c.fn->held_()[1]; const Value q2_30196 = c.fn->held_()[2]; const Value S37_30197 = c.fn->held_()[3]; const Value i_30198 = c.fn->held_()[4]; const Value k_30199 = c.fn->held_()[5];  Value c2_30201 = c[0]; 
return ({ Value t57001 = ({ const Value t56999[] = {c2_30201, w_30195, Value((std::floor((num(time_30200) * 10.0)) / 10.0))}; call(G.FAKE_3134, undefined, t56999, uint32_t(3)); }); Value t57002 = element(get(S37_30197, NM(259), SITE(35746)), i_30198); f3418(t57001, q2_30196, S37_30197, i_30198, k_30199, Value(0.0), Value(0.0), Value(0.0), 20.0, t57002, (truthy(get(q2_30196, NM(123), SITE(35748))) ? ({ const Value t57000[] = {element(get(S37_30197, NM(259), SITE(35747)), i_30198)}; call(G.tone_3115, undefined, t57000, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// dress4 96680
Value f3494(Value K_30507, Value o_30508, Value z_30509, Value H6_30510) { 
(void)f3458(K_30507, o_30508, z_30509, H6_30510);
if ((equal(get(o_30508, NM(87), SITE(36180)), TX(2289)) && !truthy(get(o_30508, NM(724), SITE(36181))))) {
{
double id2_30514 = ((std::fabs(num(({ const Value t57651 = get(o_30508, NM(50), SITE(36182)); truthy(t57651) ? t57651 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57656 = ({ Value t57653 = get(o_30508, NM(78), SITE(36183)); (num(t57653) - (0.52 * num(({ const Value t57652 = get(o_30508, NM(152), SITE(36184)); truthy(t57652) ? t57652 : Value(1.0); })))); }); f3220(K_30507, Value(t57656), z_30509, ({ Obj* t57654 = object(8); copyInto(t57654, f3217(Value(id2_30514))); t57654->put(NM(87), Value(0.97)); t57654->put(NM(151), TX(2290)); t57654->put(NM(152), ({ const Value t57655 = get(o_30508, NM(152), SITE(36185)); truthy(t57655) ? t57655 : Value(1.0); })); t57654->put(NM(173), Value(0.0)); t57654->put(NM(175), Value(0.0)); t57654->put(NM(104), Value(0.0)); t57654->put(NM(50), Value(Jmod(id2_30514, 97.0))); Value{t57654}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30508, NM(87), SITE(36186)), TX(2291))) {
return undefined;
}
double id_30511 = Jmod(std::fabs(num(({ const Value t57657 = get(o_30508, NM(50), SITE(36187)); truthy(t57657) ? t57657 : Value(0.0); }))), 97.0);
Value d_30512 = ({ const Value t57658 = get(o_30508, NM(152), SITE(36188)); truthy(t57658) ? t57658 : Value(1.0); }); double m3_30513 = ({ Value t57659 = get(K_30507, NM(208), SITE(36189)); (num(t57659) / num(add(z_30509, get(K_30507, NM(319), SITE(36190))))); });
if (!truthy(get(o_30508, NM(724), SITE(36191)))) {
for (Walk t57660(listed({Value((-0.42)), Value(0.4)})); t57660.next();) { Value x_30515 = t57660.now();
{
if ((less(x_30515, Value(0.0), 1) && (Jmod(id_30511, 3.0) == 0.0))) {
continue;
}
Value X_30516 = ({ Value t57661 = get(o_30508, NM(78), SITE(36192)); add(t57661, Value((num(d_30512) * (num(x_30515) - 0.1)))); });
(void)({ Value t57669 = ({ const Value t57662 = K_30507; ({ const Value t57663[] = {X_30516, z_30509}; invoke(t57662, NM(328), SITE(36193), t57663, uint32_t(2)); }); }); Value t57670 = ({ const Value t57664 = K_30507; ({ const Value t57665[] = {({ const Value t57666[] = {X_30516}; call(H6_30510, undefined, t57666, uint32_t(1)); }), z_30509}; invoke(t57664, NM(329), SITE(36194), t57665, uint32_t(2)); }); }); f3470(K_30507, t57669, t57670, m3_30513, made(SHAPE(544), {Value(({ double t57668 = (num(({ const Value t57667 = get(o_30508, NM(50), SITE(36195)); truthy(t57667) ? t57667 : Value(0.0); })) * 3.0); (t57668 + (less(x_30515, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30512, TX(2290), Value(0.5)})); });
}
}
}
(void)f2545(K_30507, o_30508, z_30509, H6_30510, 0.0, Value(function(w3495, "", 2, {K_30507, o_30508}, 2)));
return undefined;
}
Value w3494(const Call& c) { (void)c;  return Value(f3494(c[0], c[1], c[2], c[3])); }
// function 98209
Value w3530(const Call& c) { (void)c;   const Value c2_30692 = c.fn->held_()[0]; const Value x_30703 = c.fn->held_()[1]; const double u_30704 = num(c.fn->held_()[2]); const Value far7_30699 = c.fn->held_()[3]; const Value base10_30707 = c.fn->held_()[4];  Value r_30741 = c[0]; Value i_30742 = c[1]; 
return ({ const Value t58215 = c2_30692; const Value t58216 = element(t58215, (truthy(i_30742) ? TX(134) : TX(135))); ({ const Value t58217[] = {add(x_30703, Value((num(r_30741) * u_30704))), Value((f3526((f3527(r_30741, far7_30699) - 380.0), base10_30707, u_30704) - 0.3))}; call(t58216, t58215, t58217, uint32_t(2)); }); });
}
// plan3 98732
Value f3570(Value K_31080, Value rows4_31081, Value key7_31082, Value before2_31083, Value twins_31084) { Globals& G = *now_; 
const Value t58803 = K_31080; needObject(t58803); Value world_31085 = get(t58803, NM(157), SITE(36880)); Value sd_31086 = get(world_31085, NM(144), SITE(36881)); double L0_31087 = (num(get(get(K_31080, NM(84), SITE(36882)), NM(7), SITE(36883))) - 80.0); double nb_31088 = std::ceil(({ double t58804 = (num(add(get(K_31080, NM(332), SITE(36884)), Value(160.0))) - L0_31087); (t58804 / G.BIN2_3334); })); Value hide_31089 = ({ const Value t58808 = before2_31083; truthy(t58808) ? t58808 : ({ const Value t58806 = ({ const Value t58805[] = {Value(nb_31088)}; construct(global(NM(544), SITE(36885)), t58805, uint32_t(1)); }); ({ const Value t58807[] = {Value(100000.0)}; invoke(t58806, NM(188), SITE(36886), t58807, uint32_t(1)); }); }); }); Value out10_31090 = Value(object());
if ((!truthy(before2_31083) && equal(get(G.NOTE_3321, NM(157), SITE(36887)), world_31085))) {
for (Walk t58809(get(G.NOTE_3321, NM(210), SITE(36888))); t58809.next();) { const Value t58810 = listOf(t58809.now()); Value X_31101 = element(t58810, 0.0); Value w_31102 = element(t58810, 1.0); Value top3_31103 = element(t58810, 2.0); Value Z6_31104 = element(t58810, 3.0);
(void)({ Value t58819 = ({ const Value t58811 = K_31080; ({ const Value t58812[] = {X_31101, Z6_31104}; invoke(t58811, NM(328), SITE(36889), t58812, uint32_t(2)); }); }); Value t58820 = ({ const Value t58813 = K_31080; ({ const Value t58814[] = {add(X_31101, w_31102), Z6_31104}; invoke(t58813, NM(328), SITE(36890), t58814, uint32_t(2)); }); }); f3571(t58819, t58820, add(({ const Value t58815 = K_31080; ({ const Value t58816[] = {add(({ const Value t58817 = world_31085; ({ const Value t58818[] = {X_31101}; invoke(t58817, NM(42), SITE(36891), t58818, uint32_t(1)); }); }), top3_31103), Z6_31104}; invoke(t58815, NM(329), SITE(36892), t58816, uint32_t(2)); }); }), Value(2.0)), L0_31087, nb_31088, hide_31089); });
}
}
for (Walk t58821(rows4_31081); t58821.next();) { Value z_31105 = t58821.now();
{
Value l_31106 = ({ const Value t58822 = Value(array()); put(out10_31090, z_31105, t58822); t58822; }); Value G17_31107 = element(G.GRID_3333, z_31105); double m3_31108 = ({ Value t58823 = get(K_31080, NM(208), SITE(36893)); (num(t58823) / num(add(z_31105, get(K_31080, NM(319), SITE(36894))))); });
{ Box* i_31109 = box(Value((std::floor((({ Value t58828 = get(K_31080, NM(78), SITE(36895)); (num(t58828) - ((({ Value t58827 = ({ const Value t58825 = K_31080; ({ const Value t58826[] = {get(K_31080, NM(78), SITE(36896)), z_31105}; invoke(t58825, NM(328), SITE(36897), t58826, uint32_t(2)); }); }); (num(t58827) - num(get(get(K_31080, NM(84), SITE(36898)), NM(7), SITE(36899)))); }) + 60.0) / m3_31108)); }) / num(G17_31107))) - 1.0)));
for (bool t58824 = false;; t58824 = true) { if (t58824) { i_31109 = box(i_31109->v); (i_31109->v = Value((num(i_31109->v) + 1.0)));
 } if (!({ Value t58833 = i_31109->v; less(t58833, Value(std::ceil((num(({ Value t58832 = get(K_31080, NM(78), SITE(36900)); add(t58832, Value((({ Value t58831 = add(get(K_31080, NM(332), SITE(36901)), Value(60.0)); (num(t58831) - num(({ const Value t58829 = K_31080; ({ const Value t58830[] = {get(K_31080, NM(78), SITE(36902)), z_31105}; invoke(t58829, NM(328), SITE(36903), t58830, uint32_t(2)); }); }))); }) / m3_31108))); })) / num(G17_31107)))), 2); })) break;
{
Value r_31110 = Value(function(w3573, "r", 1, {sd_31086, z_31105, Value(reinterpret_cast<uint64_t>(i_31109), 0)}, 2)); double X_31111 = (num(({ Value t58834 = i_31109->v; add(t58834, Value((0.16 * num(f3573(Value(20.0), sd_31086, z_31105, i_31109))))); })) * num(G17_31107)); Value on13_31112 = ({ const Value t58835 = world_31085; ({ const Value t58836[] = {Value(X_31111), Value(function(w3574, "", 1, {key7_31082}, 2))}; invoke(t58835, NM(334), SITE(36904), t58836, uint32_t(2)); }); });
if (((less(on13_31112, Value(0.1), 0) || less(f3573(Value(0.0), sd_31086, z_31105, i_31109), Value(0.93), 1)) || (less(({ const Value t58837 = world_31085; ({ const Value t58838[] = {Value(X_31111), Value(function(w3575, "", 1, {}, 2))}; invoke(t58837, NM(334), SITE(36905), t58838, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58839 = get(K_31080, NM(79), SITE(36906)); ({ const Value t58840[] = {Value((X_31111 + 8.0)), z_31105}; invoke(t58839, NM(54), SITE(36907), t58840, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_31105, Value(260.0)) && (equal(get(get(({ const Value t58841 = world_31085; ({ const Value t58842[] = {Value(X_31111)}; invoke(t58841, NM(126), SITE(36908), t58842, uint32_t(1)); }); }), NM(129), SITE(36909)), NM(130), SITE(36910)), TX(2296)) || equal(get(get(({ const Value t58843 = world_31085; ({ const Value t58844[] = {Value(X_31111)}; invoke(t58843, NM(126), SITE(36911), t58844, uint32_t(1)); }); }), NM(129), SITE(36912)), NM(130), SITE(36913)), TX(2007))))) {
continue;
}
double cl_31113 = (equal(key7_31082, TX(2295)) ? (0.34 + (0.8 * num(({ const Value t58845[] = {({ const Value t58846[] = {sd_31086, add(Value(4390.0), z_31105), Value((X_31111 / 520.0))}; call(G.noise_261, undefined, t58846, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_259, undefined, t58845, uint32_t(3)); })))) : 1.0); Value ch2_31114 = ({ const Value t58847 = world_31085; ({ const Value t58848[] = {Value(X_31111)}; invoke(t58847, NM(126), SITE(36914), t58848, uint32_t(1)); }); }); Value lk_31115 = get(get(ch2_31114, NM(129), SITE(36915)), NM(130), SITE(36916)); double mid5_31116 = (num(({ Value t58849 = get(ch2_31114, NM(137), SITE(36917)); add(t58849, get(ch2_31114, NM(76), SITE(36918))); })) / 2.0); double gap3_31117 = (truthy(get(get(ch2_31114, NM(129), SITE(36919)), NM(1675), SITE(36920))) ? (22.0 + (num(z_31105) * 0.13)) : 0.0);
if (truthy(({ const Value t58851 = ({ const double t58850 = gap3_31117; !truthy(t58850) ? Value(t58850) : Value((std::fabs(((X_31111 + (num(G17_31107) / 2.0)) - mid5_31116)) < gap3_31117)); }); !truthy(t58851) ? t58851 : Value(less(z_31105, Value(1000.0), 0)); }))) {
continue;
}
double big4_31118 = (((equal(lk_31115, TX(2297)) || equal(lk_31115, TX(2298))) || equal(lk_31115, TX(2002))) ? 0.5 : ((equal(lk_31115, TX(2007)) || equal(lk_31115, TX(2296))) ? 1.0 : 1.15)); double tall2_31119 = Jpow(num(f3573(Value(1.0), sd_31086, z_31105, i_31109)), 2.0); double h4_31120 = ({ double t58852 = Jmax(9.0, ((((less(z_31105, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3573(Value(2.0), sd_31086, z_31105, i_31109)))) + (100.0 * tall2_31119)) : (less(z_31105, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3573(Value(2.0), sd_31086, z_31105, i_31109)))) + (170.0 * tall2_31119)) : ((50.0 + (70.0 * num(f3573(Value(2.0), sd_31086, z_31105, i_31109)))) + (190.0 * tall2_31119)))) * big4_31118) * cl_31113) * Jmin(1.25, num(on13_31112)))); (t58852 * (equal(lk_31115, TX(2002)) ? 0.5 : 1.0)); }); double w_31121 = ({ double t58853 = (num(G17_31107) * 0.96); Jmin(t58853, ((h4_31120 > 90.0) ? (26.0 + (16.0 * num(f3573(Value(3.0), sd_31086, z_31105, i_31109)))) : (15.0 + (22.0 * num(f3573(Value(3.0), sd_31086, z_31105, i_31109)))))); }); Value x_31122 = ({ const Value t58854 = K_31080; ({ const Value t58855[] = {Value(X_31111), z_31105}; invoke(t58854, NM(328), SITE(36921), t58855, uint32_t(2)); }); }); double W9_31123 = (w_31121 * m3_31108); double H6_31124 = (h4_31120 * m3_31108);
if ((less(x_31122, add(get(K_31080, NM(332), SITE(36922)), Value(60.0)), 1) || ({ Value t58856 = add(x_31122, Value(W9_31123)); less(t58856, Value((num(get(get(K_31080, NM(84), SITE(36923)), NM(7), SITE(36924))) - 60.0)), 0); }))) {
continue;
}
Value y_31125 = add(({ const Value t58857 = K_31080; ({ const Value t58858[] = {({ const Value t58859 = get(K_31080, NM(79), SITE(36925)); ({ const Value t58860[] = {({ const Value t58861[] = {Value((X_31111 + (w_31121 / 2.0))), Value(({ Value t58865 = get(K_31080, NM(78), SITE(36926)); (num(t58865) - (({ Value t58864 = ({ const Value t58862 = K_31080; ({ const Value t58863[] = {get(K_31080, NM(78), SITE(36927)), z_31105}; invoke(t58862, NM(328), SITE(36928), t58863, uint32_t(2)); }); }); (num(t58864) - num(get(get(K_31080, NM(84), SITE(36929)), NM(7), SITE(36930)))); }) / m3_31108)); })), ({ Value t58869 = get(K_31080, NM(78), SITE(36931)); add(t58869, Value((({ Value t58868 = get(K_31080, NM(332), SITE(36932)); (num(t58868) - num(({ const Value t58866 = K_31080; ({ const Value t58867[] = {get(K_31080, NM(78), SITE(36933)), z_31105}; invoke(t58866, NM(328), SITE(36934), t58867, uint32_t(2)); }); }))); }) / m3_31108))); })}; call(G.clamp4_256, undefined, t58861, uint32_t(3)); }), z_31105}; invoke(t58859, NM(54), SITE(36935), t58860, uint32_t(2)); }); }), z_31105}; invoke(t58857, NM(329), SITE(36936), t58858, uint32_t(2)); }); }), Value(3.0)); double t_31126 = (num(y_31125) - H6_31124); bool glass3_31127 = ((h4_31120 > 70.0) ? less(f3573(Value(4.0), sd_31086, z_31105, i_31109), Value(0.72), 0) : less(f3573(Value(4.0), sd_31086, z_31105, i_31109), Value(0.16), 0)); double u_31128 = double(i32((num(f3573(Value(5.0), sd_31086, z_31105, i_31109)) * 7.0)) | i32(0.0)); Value kind3_31129 = (glass3_31127 ? TX(2299) : (less(f3573(Value(6.0), sd_31086, z_31105, i_31109), Value(0.4), 0) ? TX(2300) : (less(f3573(Value(6.0), sd_31086, z_31105, i_31109), Value(0.7), 0) ? TX(2301) : TX(2302)))); double cw_31130 = ((glass3_31127 ? 3.0 : (equal(kind3_31129, TX(2302)) ? 6.4 : 3.2)) * m3_31108); double cr_31131 = ((glass3_31127 ? 4.0 : 3.2) * m3_31108);
double D10_31132 = (less(z_31105, Value(600.0), 0) ? Jmin(w_31121, 20.0) : 0.0); Value lx2_31133 = ({ const Value t58870 = K_31080; ({ const Value t58871[] = {Value(X_31111), add(z_31105, Value(D10_31132))}; invoke(t58870, NM(328), SITE(36937), t58871, uint32_t(2)); }); }); Value rx_31134 = ({ const Value t58872 = K_31080; ({ const Value t58873[] = {Value((X_31111 + w_31121)), add(z_31105, Value(D10_31132))}; invoke(t58872, NM(328), SITE(36938), t58873, uint32_t(2)); }); }); Value twin_31135 = (truthy(({ const Value t58877 = ({ const bool t58876 = equal(z_31105, Value(900.0)); !t58876 ? Value(t58876) : twins_31084; }); !truthy(t58877) ? t58877 : Value(!truthy(get(K_31080, NM(420), SITE(36940)))); })) ? ({ const Value t58874 = twins_31084; ({ const Value t58875[] = {Value(function(w3576, "", 1, {Value(reinterpret_cast<uint64_t>(i_31109), 0), Value(W9_31123)}, 2))}; invoke(t58874, NM(386), SITE(36939), t58875, uint32_t(1)); }); }) : null); double low9_31136 = ({ Value t58879 = f3572((Jmin(num(x_31122), num(lx2_31133)) - 1.0), (Jmax(num(add(x_31122, Value(W9_31123))), num(rx_31134)) + 1.0), K_31080, L0_31087, nb_31088, hide_31089); Jmin(num(t58879), num((truthy(twin_31135) ? ({ const Value t58878[] = {twin_31135, Value(m3_31108)}; call(G.roofOf_3335, undefined, t58878, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58881 = (low9_31136 <= (t_31126 - (18.0 * m3_31108))); t58881 ? Value(t58881) : ({ const Value t58880 = twin_31135; !truthy(t58880) ? t58880 : Value((low9_31136 <= t_31126)); }); }))) {
continue;
}
Value form2_31137 = ((h4_31120 > 80.0) ? f3573(Value(7.0), sd_31086, z_31105, i_31109) : Value(1.0));
(void)({ const Value t58882 = l_31106; ({ const Value t58883[] = {made(SHAPE(552), {r_31110, i_31109->v, Value(X_31111), lk_31115, Value(w_31121), Value(h4_31120), x_31122, Value(W9_31123), Value(H6_31124), y_31125, Value(t_31126), Value(glass3_31127), Value(u_31128), kind3_31129, Value(cw_31130), Value(cr_31131), form2_31137, Value(Jmin(num(y_31125), (low9_31136 + 1.0)))})}; invoke(t58882, NM(2), SITE(36941), t58883, uint32_t(1)); }); });
}
} }
for (Walk t58884(l_31106); t58884.next();) { Value q2_31142 = t58884.now();
(void)({ Value t58887 = get(q2_31142, NM(7), SITE(36942)); Value t58888 = ({ Value t58885 = get(q2_31142, NM(7), SITE(36943)); add(t58885, get(q2_31142, NM(927), SITE(36944))); }); f3571(t58887, t58888, ({ const Value t58886[] = {q2_31142, Value(m3_31108)}; call(G.roofOf_3335, undefined, t58886, uint32_t(2)); }), L0_31087, nb_31088, hide_31089); });
}
}
}
return made(SHAPE(553), {out10_31090, hide_31089});
}
// skyline4 98762
Value f3577(Value K_31143, Value z_31144, Value i0_31145, Value N8_31146, Value x02_31147, Value dx_31148, Value SP_31149, Value Y_31150, Value key7_31151) { Globals& G = *now_; if (missing(key7_31151)) key7_31151 = TX(1884); 
const Value t58902 = K_31143; needObject(t58902); Value c2_31152 = get(t58902, NM(167), SITE(36949)); Value L3_31153 = get(t58902, NM(198), SITE(36950)); Value css12_31154 = get(t58902, NM(268), SITE(36951)); Value mixc17_31155 = get(t58902, NM(269), SITE(36952)); Value tone3_31156 = get(t58902, NM(318), SITE(36953)); Value world_31157 = get(t58902, NM(157), SITE(36954)); Value G17_31158 = element(G.GRID_3333, z_31144);
if (!truthy(G17_31158)) {
return undefined;
}
Value sd_31159 = get(world_31157, NM(144), SITE(36955)); double m3_31160 = ({ Value t58903 = get(K_31143, NM(208), SITE(36956)); (num(t58903) / num(add(z_31144, get(K_31143, NM(319), SITE(36957))))); }); Value air_31161 = ({ const Value t58904 = K_31143; ({ const Value t58905[] = {z_31144}; invoke(t58904, NM(324), SITE(36958), t58905, uint32_t(1)); }); }); double dim15_31162 = (0.06 + (0.5 * (1.0 - num(get(L3_31153, NM(298), SITE(36959)))))); double k_31163 = Jmax(0.35, (1.0 - num(air_31161))); double sun_31164 = std::sin(({ Value t58908 = get(get(get(K_31143, NM(352), SITE(36960)), NM(297), SITE(36961)), NM(358), SITE(36962)); (num(t58908) - (num(({ const Value t58906 = world_31157; ({ const Value t58907[] = {get(K_31143, NM(78), SITE(36963))}; invoke(t58906, NM(443), SITE(36964), t58907, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_31165 = ({ const Value t58909[] = {get(L3_31153, NM(297), SITE(36965)), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t58909, uint32_t(3)); });
double top3_31166 = (num(get(K_31143, NM(779), SITE(36966))) - 300.0); Value gl_31167 = ({ const Value t58910 = G.GLASS8_3332; ({ const Value t58911[] = {Value(function(w3578, "", 1, {c2_31152, Value(top3_31166), K_31143, mixc17_31155, tone3_31156, z_31144, L3_31153, Value(dim15_31162), css12_31154}, 2))}; invoke(t58910, NM(16), SITE(36967), t58911, uint32_t(1)); }); }); Value wall5_31168 = ({ const Value t58912 = G.BODY2_3331; ({ const Value t58913[] = {Value(function(w3579, "", 1, {css12_31154, mixc17_31155, tone3_31156, z_31144, L3_31153, Value(dim15_31162)}, 2))}; invoke(t58912, NM(16), SITE(36968), t58913, uint32_t(1)); }); }); Value side7_31169 = ({ const Value t58914 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58915[] = {Value(function(w3580, "", 1, {css12_31154, mixc17_31155, tone3_31156, z_31144, L3_31153, Value(dim15_31162), shone_31165, Value(sun_31164)}, 2))}; invoke(t58914, NM(16), SITE(36969), t58915, uint32_t(1)); }); }); Value dark5_31170 = ({ const Value t58916[] = {({ const Value t58917[] = {({ const Value t58918[] = {z_31144, ({ const Value t58919 = L3_31153; ({ const Value t58920[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58919, NM(302), SITE(36970), t58920, uint32_t(1)); }); })}; call(tone3_31156, undefined, t58918, uint32_t(2)); }), get(L3_31153, NM(79), SITE(36971)), Value((dim15_31162 + 0.1))}; call(mixc17_31155, undefined, t58917, uint32_t(3)); })}; call(css12_31154, undefined, t58916, uint32_t(1)); }); Value beacon3_31171 = Value(array());
for (Walk t58921(({ const Value t58923 = element(f3569(K_31143, key7_31151), z_31144); truthy(t58923) ? t58923 : Value(array()); })); t58921.next();) { const Value t58922 = t58921.now(); needObject(t58922); Value r_31179 = get(t58922, NM(165), SITE(36972)); Value i_31180 = get(t58922, NM(148), SITE(36973)); Value X_31181 = get(t58922, NM(122), SITE(36974)); Value lk_31182 = get(t58922, NM(1676), SITE(36975)); Value w_31183 = get(t58922, NM(4), SITE(36976)); Value h4_31184 = get(t58922, NM(209), SITE(36977)); Value x_31185 = get(t58922, NM(7), SITE(36978)); Value W9_31186 = get(t58922, NM(927), SITE(36979)); Value H6_31187 = get(t58922, NM(227), SITE(36980)); Value y_31188 = get(t58922, NM(8), SITE(36981)); Value t_31189 = get(t58922, NM(160), SITE(36982)); Value glass3_31190 = get(t58922, NM(301), SITE(36983)); Value u_31191 = get(t58922, NM(573), SITE(36984)); Value kind3_31192 = get(t58922, NM(57), SITE(36985)); Value cw_31193 = get(t58922, NM(786), SITE(36986)); Value cr_31194 = get(t58922, NM(1677), SITE(36987)); Value form2_31195 = get(t58922, NM(414), SITE(36988)); Value low9_31196 = get(t58922, NM(484), SITE(36989));
{
if ((less(z_31144, Value(600.0), 0) && !truthy(get(get(K_31143, NM(159), SITE(36990)), NM(1382), SITE(36991))))) {
{
double D10_31202 = Jmin(num(w_31183), 20.0); Value l_31203 = (({ Value t58928 = add(x_31185, W9_31186); less(t58928, ({ const Value t58926 = K_31143; ({ const Value t58927[] = {get(K_31143, NM(78), SITE(36994)), z_31144}; invoke(t58926, NM(328), SITE(36995), t58927, uint32_t(2)); }); }), 0); }) ? add(x_31185, W9_31186) : (less(x_31185, ({ const Value t58924 = K_31143; ({ const Value t58925[] = {get(K_31143, NM(78), SITE(36992)), z_31144}; invoke(t58924, NM(328), SITE(36993), t58925, uint32_t(2)); }); }), 1) ? x_31185 : null));
if (!equal(l_31203, null)) {
{
Value x2_31204 = ({ const Value t58929 = K_31143; ({ const Value t58930[] = {add(X_31181, (equal(l_31203, x_31185) ? Value(0.0) : w_31183)), add(z_31144, Value(D10_31202))}; invoke(t58929, NM(328), SITE(36996), t58930, uint32_t(2)); }); }); double q2_31205 = ({ Value t58932 = add(z_31144, get(K_31143, NM(319), SITE(36997))); (num(t58932) / num(({ Value t58931 = add(z_31144, Value(D10_31202)); add(t58931, get(K_31143, NM(319), SITE(36998))); }))); }); Value y2_31206 = ({ Value t58933 = get(K_31143, NM(779), SITE(36999)); add(t58933, Value(((num(t_31189) - num(get(K_31143, NM(779), SITE(37000)))) * q2_31205))); });
(void)({ const Value t58934 = c2_31152; invoke(t58934, NM(186), SITE(37001), nullptr, uint32_t(0)); });
(void)({ const Value t58935 = c2_31152; ({ const Value t58936[] = {l_31203, t_31189}; invoke(t58935, NM(193), SITE(37002), t58936, uint32_t(2)); }); });
(void)({ const Value t58937 = c2_31152; ({ const Value t58938[] = {x2_31204, y2_31206}; invoke(t58937, NM(192), SITE(37003), t58938, uint32_t(2)); }); });
(void)({ const Value t58939 = c2_31152; ({ const Value t58940[] = {x2_31204, Value(Jmin(num(y_31188), num(add(low9_31196, Value(2.0)))))}; invoke(t58939, NM(192), SITE(37004), t58940, uint32_t(2)); }); });
(void)({ const Value t58941 = c2_31152; ({ const Value t58942[] = {l_31203, Value(Jmin(num(y_31188), num(add(low9_31196, Value(2.0)))))}; invoke(t58941, NM(192), SITE(37005), t58942, uint32_t(2)); }); });
(void)({ const Value t58943 = c2_31152; invoke(t58943, NM(191), SITE(37006), nullptr, uint32_t(0)); });
(void)({ const Value t58944 = element(element(side7_31169, (equal(l_31203, x_31185) ? 0.0 : 1.0)), u_31191); set(c2_31152, NM(27), t58944, SITE(37007)); t58944; });
(void)({ const Value t58945[] = {Value(Jmin(num(l_31203), num(x2_31204))), Value(Jmin(num(t_31189), num(y2_31206))), Value(Jmax(num(l_31203), num(x2_31204))), y_31188, Value(function(w3582, "", 0, {c2_31152}, 2))}; call(G.partOf_524, undefined, t58945, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58946 = (truthy(glass3_31190) ? element(gl_31167, Jmod(num(u_31191), 4.0)) : element(wall5_31168, u_31191)); set(c2_31152, NM(27), t58946, SITE(37008)); t58946; });
(void)({ const Value t58947 = c2_31152; invoke(t58947, NM(186), SITE(37009), nullptr, uint32_t(0)); });
Value a2_31197 = x_31185; Value b_31198 = W9_31186; Value tt_31199 = t_31189;
double foot8_31200 = Jmin(num(y_31188), num(add(low9_31196, Value(2.0)))); double Hs_31201 = (foot8_31200 - num(t_31189));
if (less(form2_31195, Value(0.2), 0)) {
{
(void)({ const Value t58948 = c2_31152; ({ const Value t58949[] = {x_31185, Value(foot8_31200)}; invoke(t58948, NM(193), SITE(37010), t58949, uint32_t(2)); }); });
(void)({ const Value t58950 = c2_31152; ({ const Value t58951[] = {x_31185, add(t_31189, Value((10.0 * m3_31160)))}; invoke(t58950, NM(192), SITE(37011), t58951, uint32_t(2)); }); });
(void)({ const Value t58952 = c2_31152; ({ const Value t58953[] = {add(x_31185, Value((num(W9_31186) * 0.4))), t_31189}; invoke(t58952, NM(192), SITE(37012), t58953, uint32_t(2)); }); });
(void)({ const Value t58954 = c2_31152; ({ const Value t58955[] = {add(x_31185, W9_31186), t_31189}; invoke(t58954, NM(192), SITE(37013), t58955, uint32_t(2)); }); });
(void)({ const Value t58956 = c2_31152; ({ const Value t58957[] = {add(x_31185, W9_31186), Value(foot8_31200)}; invoke(t58956, NM(192), SITE(37014), t58957, uint32_t(2)); }); });
(void)({ const Value t58958 = c2_31152; invoke(t58958, NM(191), SITE(37015), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_31195, Value(0.42), 0)) {
{
(void)({ const Value t58959 = c2_31152; ({ const Value t58960[] = {x_31185, add(t_31189, Value((num(H6_31187) * 0.3))), W9_31186, Value(Jmax(0.0, (Hs_31201 - (num(H6_31187) * 0.3))))}; invoke(t58959, NM(250), SITE(37016), t58960, uint32_t(4)); }); });
(void)({ const Value t58961 = c2_31152; ({ const Value t58962[] = {add(x_31185, Value((num(W9_31186) * 0.14))), t_31189, Value((num(W9_31186) * 0.72)), Value((num(H6_31187) * 0.32))}; invoke(t58961, NM(250), SITE(37017), t58962, uint32_t(4)); }); });
}
} else {
if (less(form2_31195, Value(0.56), 0)) {
{
double R5_31207 = (num(W9_31186) * 0.3);
(void)({ const Value t58963 = c2_31152; ({ const Value t58964[] = {x_31185, Value(foot8_31200)}; invoke(t58963, NM(193), SITE(37018), t58964, uint32_t(2)); }); });
(void)({ const Value t58965 = c2_31152; ({ const Value t58966[] = {x_31185, add(t_31189, Value(R5_31207))}; invoke(t58965, NM(192), SITE(37019), t58966, uint32_t(2)); }); });
(void)({ const Value t58967 = c2_31152; ({ const Value t58968[] = {x_31185, t_31189, add(x_31185, Value(R5_31207)), t_31189}; invoke(t58967, NM(248), SITE(37020), t58968, uint32_t(4)); }); });
(void)({ const Value t58969 = c2_31152; ({ const Value t58970[] = {Value((num(add(x_31185, W9_31186)) - R5_31207)), t_31189}; invoke(t58969, NM(192), SITE(37021), t58970, uint32_t(2)); }); });
(void)({ const Value t58971 = c2_31152; ({ const Value t58972[] = {add(x_31185, W9_31186), t_31189, add(x_31185, W9_31186), add(t_31189, Value(R5_31207))}; invoke(t58971, NM(248), SITE(37022), t58972, uint32_t(4)); }); });
(void)({ const Value t58973 = c2_31152; ({ const Value t58974[] = {add(x_31185, W9_31186), Value(foot8_31200)}; invoke(t58973, NM(192), SITE(37023), t58974, uint32_t(2)); }); });
(void)({ const Value t58975 = c2_31152; invoke(t58975, NM(191), SITE(37024), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t58976 = c2_31152; ({ const Value t58977[] = {x_31185, t_31189, W9_31186, Value(Jmax(1.0, Hs_31201))}; invoke(t58976, NM(250), SITE(37025), t58977, uint32_t(4)); }); });
}
}
}
if ((less(z_31144, Value(400.0), 1) || less(get(L3_31153, NM(230), SITE(37026)), Value(0.6), 1))) {
(void)({ const Value t58978[] = {Value(function(w3583, "", 0, {c2_31152}, 2))}; call(G.plain_525, undefined, t58978, uint32_t(1)); });
} else {
(void)({ const Value t58979[] = {x_31185, t_31189, add(x_31185, W9_31186), y_31188, Value(function(w3584, "", 0, {c2_31152}, 2))}; call(G.partOf_524, undefined, t58979, uint32_t(5)); });
}
if ((less(form2_31195, Value(0.42), 0) && less(form2_31195, Value(0.2), 3))) {
{
(void)(a2_31197 = add(x_31185, Value((num(W9_31186) * 0.14))));
(void)(b_31198 = Value((num(W9_31186) * 0.72)));
(void)(tt_31199 = t_31189);
}
}
(void)({ const Value t58980[] = {K_31143, kind3_31192, a2_31197, add(tt_31199, Value((2.0 * m3_31160))), b_31198, Value((({ double t58981 = (num(low9_31196) - num(tt_31199)); Jmin(t58981, (num(H6_31187) * ((less(form2_31195, Value(0.42), 0) && less(form2_31195, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_31160))), cw_31193, cr_31194, Value(({ double t58982 = ((truthy(glass3_31190) ? 0.85 : 0.75) * k_31163); (t58982 * (0.12 + (0.88 * num(get(L3_31153, NM(298), SITE(37027)))))); })), i_31180}; call(G.cover2_3327, undefined, t58980, uint32_t(10)); });
if ((less(form2_31195, Value(0.42), 0) && less(form2_31195, Value(0.2), 3))) {
(void)({ const Value t58983[] = {K_31143, kind3_31192, x_31185, add(t_31189, Value((num(H6_31187) * 0.3))), W9_31186, Value(({ double t58985 = ({ double t58984 = (num(low9_31196) - num(t_31189)); (t58984 - (num(H6_31187) * 0.3)); }); Jmin(t58985, (num(H6_31187) * 0.7)); })), cw_31193, cr_31194, Value(((0.8 * k_31163) * (0.12 + (0.88 * num(get(L3_31153, NM(298), SITE(37028))))))), add(i_31180, Value(1.0))}; call(G.cover2_3327, undefined, t58983, uint32_t(10)); });
}
(void)({ const Value t58986[] = {K_31143, a2_31197, add(tt_31199, Value((3.0 * m3_31160))), b_31198, Value(((num(low9_31196) - num(tt_31199)) - (3.0 * m3_31160))), cw_31193, cr_31194, add(Value((num(i_31180) * 7.0)), z_31144), Value((k_31163 * (truthy(glass3_31190) ? 0.9 : 0.8)))}; call(G.nightly_3330, undefined, t58986, uint32_t(9)); });
if ((m3_31160 > 0.8)) {
{
Value q2_31208 = ({ const Value t58987[] = {Value(8.0)}; call(r_31179, undefined, t58987, uint32_t(1)); });
if (less(q2_31208, Value(0.5), 0)) {
{
(void)({ const Value t58988 = dark5_31170; set(c2_31152, NM(27), t58988, SITE(37029)); t58988; });
(void)({ const Value t58989 = c2_31152; ({ const Value t58990[] = {add(x_31185, Value((num(W9_31186) * (0.2 + (0.3 * num(({ const Value t58991[] = {Value(9.0)}; call(r_31179, undefined, t58991, uint32_t(1)); }))))))), Value((num(t_31189) - (3.0 * m3_31160))), Value((num(W9_31186) * 0.3)), Value(((3.0 * m3_31160) + 0.5))}; invoke(t58989, NM(46), SITE(37030), t58990, uint32_t(4)); }); });
}
} else {
if ((less(q2_31208, Value(0.62), 0) && less(h4_31184, Value(60.0), 1))) {
{
(void)({ const Value t58992 = c2_31152; invoke(t58992, NM(186), SITE(37031), nullptr, uint32_t(0)); });
(void)({ const Value t58993 = c2_31152; ({ const Value t58994[] = {add(x_31185, Value((num(W9_31186) * 0.5))), t_31189}; invoke(t58993, NM(193), SITE(37032), t58994, uint32_t(2)); }); });
(void)({ const Value t58995 = c2_31152; ({ const Value t58996[] = {add(x_31185, Value((num(W9_31186) * 0.5))), Value((num(t_31189) - (13.0 * m3_31160)))}; invoke(t58995, NM(192), SITE(37033), t58996, uint32_t(2)); }); });
(void)({ const Value t58997 = c2_31152; ({ const Value t58998[] = {Value((num(add(x_31185, Value((num(W9_31186) * 0.5)))) - (4.0 * m3_31160))), Value((num(t_31189) - (10.0 * m3_31160)))}; invoke(t58997, NM(193), SITE(37034), t58998, uint32_t(2)); }); });
(void)({ const Value t58999 = c2_31152; ({ const Value t59000[] = {add(add(x_31185, Value((num(W9_31186) * 0.5))), Value((13.0 * m3_31160))), Value((num(t_31189) - (17.0 * m3_31160)))}; invoke(t58999, NM(192), SITE(37035), t59000, uint32_t(2)); }); });
(void)({ const Value t59006 = ({ const Value t59001[] = {({ const Value t59002[] = {({ const Value t59003[] = {z_31144, ({ const Value t59004 = L3_31153; ({ const Value t59005[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t59004, NM(302), SITE(37036), t59005, uint32_t(1)); }); })}; call(tone3_31156, undefined, t59003, uint32_t(2)); }), get(L3_31153, NM(79), SITE(37037)), Value(dim15_31162)}; call(mixc17_31155, undefined, t59002, uint32_t(3)); })}; call(css12_31154, undefined, t59001, uint32_t(1)); }); set(c2_31152, NM(185), t59006, SITE(37038)); t59006; });
(void)({ const double t59007 = Jmax(0.8, (0.5 * m3_31160)); set(c2_31152, NM(189), Value(t59007), SITE(37039)); t59007; });
(void)({ const Value t59008 = c2_31152; invoke(t59008, NM(190), SITE(37040), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_31184, Value(60.0), 0) && ({ Value t59010 = ({ const Value t59009[] = {Value(10.0)}; call(r_31179, undefined, t59009, uint32_t(1)); }); less(t59010, Value((equal(lk_31182, TX(2007)) ? 0.7 : 0.34)), 0); })) && (m3_31160 > 1.5))) {
{
Value col_31209 = ({ const Value t59011[] = {({ const Value t59012 = G.BAND_3248; ({ const Value t59013[] = {Value(0.0), Value(8.0)}; invoke(t59012, NM(237), SITE(37041), t59013, uint32_t(2)); }); }), ({ const Value t59014[] = {Value(11.0)}; call(r_31179, undefined, t59014, uint32_t(1)); })}; call(G.pickOf3_3316, undefined, t59011, uint32_t(2)); }); Value P16_31210 = ({ const Value t59015[] = {K_31143, x_31185, t_31189, Value(m3_31160)}; call(G.pen6_3252, undefined, t59015, uint32_t(4)); });
(void)({ const Value t59016[] = {K_31143, P16_31210, Value((num(w_31183) * 0.12)), Value(0.8), Value((num(w_31183) * 0.76)), Value(4.6), ({ const Value t59017[] = {({ Arr* t59018 = array(5); spread(t59018, get(G.WORD_3258, NM(1678), SITE(37042))); spread(t59018, ({ const Value t59019 = get(G.WORD_3258, NM(1679), SITE(37043)); ({ const Value t59020[] = {Value(0.0), Value(1.0)}; invoke(t59019, NM(237), SITE(37044), t59020, uint32_t(2)); }); })); t59018->push(TX(2303)); t59018->push(TX(2304)); t59018->push(TX(2305)); Value{t59018}; }), ({ const Value t59021[] = {Value(12.0)}; call(r_31179, undefined, t59021, uint32_t(1)); })}; call(G.pickOf3_3316, undefined, t59017, uint32_t(2)); }), (less(({ const Value t59022[] = {Value(13.0)}; call(r_31179, undefined, t59022, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_31209), made(SHAPE(554), {({ const Value t59023[] = {K_31143}; call(G.signOn_3317, undefined, t59023, uint32_t(1)); }), (less(({ const Value t59024[] = {Value(13.0)}; call(r_31179, undefined, t59024, uint32_t(1)); }), Value(0.4), 0) ? col_31209 : null), Value(false)})}; call(G.plate4_3267, undefined, t59016, uint32_t(9)); });
}
}
}
}
if ((less(h4_31184, Value(62.0), 1) && less(({ const Value t59025[] = {K_31143}; call(G.eve3_3261, undefined, t59025, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t59026 = beacon3_31171; ({ const Value t59027[] = {add(x_31185, Value((num(W9_31186) * 0.06))), t_31189, add(x_31185, Value((num(W9_31186) * 0.94))), t_31189}; invoke(t59026, NM(2), SITE(37045), t59027, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_31171, SITE(37046)))) {
{
double a2_31211 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_31143, NM(161), SITE(37047))) * 2.1)), z_31144))), 2.0))); Value q2_31212 = ({ const Value t59028[] = {Value((1.5 * m3_31160)), Value(0.7), Value(2.2)}; call(G.clamp4_256, undefined, t59028, uint32_t(3)); });
(void)({ const Value t59029 = c2_31152; invoke(t59029, NM(186), SITE(37048), nullptr, uint32_t(0)); });
{ double i_31213 = 0.0;
for (; ({ double t59031 = i_31213; less(Value(t59031), lengthOf(beacon3_31171, SITE(37049)), 0); }); (void)(i_31213 = (i_31213 + 2.0))) {
(void)({ const Value t59032 = c2_31152; ({ const Value t59033[] = {Value(({ Value t59034 = element(beacon3_31171, i_31213); (num(t59034) - (num(q2_31212) / 2.0)); })), Value((num(element(beacon3_31171, (i_31213 + 1.0))) - num(q2_31212))), q2_31212, q2_31212}; invoke(t59032, NM(250), SITE(37050), t59033, uint32_t(4)); }); });
} }
(void)({ const Value t59037 = ({ const Value t59035[] = {G.RED16_3245, Value((num(({ const Value t59036[] = {K_31143}; call(G.eve3_3261, undefined, t59036, uint32_t(1)); })) * a2_31211))}; call(css12_31154, undefined, t59035, uint32_t(2)); }); set(c2_31152, NM(27), t59037, SITE(37051)); t59037; });
(void)({ const Value t59038 = c2_31152; invoke(t59038, NM(188), SITE(37052), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// townhouse_ 99302
Value f3628(Value K_31527, Value P16_31528, Value a2_31529, Value w_31530, Value s2_31531, Value X_31532) { Globals& G = *now_; 
const Value t59985 = K_31527; needObject(t59985); Value L3_31533 = get(t59985, NM(198), SITE(37448)); Value f3_31534 = ({ const Value t59986[] = {K_31527}; call(G.near6_2529, undefined, t59986, uint32_t(1)); }); double fl_31536 = (2.0 + (less(f3629(1.0, s2_31531), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31537 = 2.85; double top3_31538 = (fl_31536 * h4_31537); Value ti_31539 = ({ Value t59987 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t59987, double(i32((num(f3629(2.0, s2_31531)) * 6.0)) | i32(0.0))); }); Value tile_31540 = ({ const Value t59988[] = {({ Value t59989 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t59989, double(i32((num(f3629(3.0, s2_31531)) * 3.0)) | i32(0.0))); })}; call(f3_31534, undefined, t59988, uint32_t(1)); });
(void)({ const Value t59990[] = {K_31527, P16_31528, X_31532, add(a2_31529, Value(0.25)), Value((num(w_31530) - 0.5)), Value(top3_31538), Value(G.FZ_3314), Value(8.0), ({ const Value t59991[] = {({ const Value t59992 = ti_31539; ({ const Value t59993[] = {Value(function(w3630, "", 1, {}, 2))}; invoke(t59992, NM(16), SITE(37449), t59993, uint32_t(1)); }); })}; call(f3_31534, undefined, t59991, uint32_t(1)); })}; call(G.flank2_3322, undefined, t59990, uint32_t(9)); });
(void)({ const Value t59994 = P16_31528; ({ const Value t59995[] = {add(a2_31529, Value(0.25)), Value(0.0), Value((num(w_31530) - 0.5)), Value(top3_31538), ({ const Value t59996[] = {ti_31539}; call(f3_31534, undefined, t59996, uint32_t(1)); })}; invoke(t59994, NM(84), SITE(37450), t59995, uint32_t(5)); }); });
if (less(f3629(4.0, s2_31531), Value(0.5), 0)) {
(void)({ const Value t59997 = P16_31528; ({ const Value t59998[] = {add(a2_31529, Value(0.25)), Value(0.0), Value((num(w_31530) - 0.5)), Value(h4_31537), ({ const Value t59999[] = {({ const Value t60000 = ti_31539; ({ const Value t60001[] = {Value(function(w3631, "", 1, {}, 2))}; invoke(t60000, NM(16), SITE(37451), t60001, uint32_t(1)); }); })}; call(f3_31534, undefined, t59999, uint32_t(1)); })}; invoke(t59997, NM(84), SITE(37452), t59998, uint32_t(5)); }); });
}
(void)({ const Value t60002[] = {K_31527, P16_31528, add(a2_31529, Value(0.6)), Value(h4_31537), Value((num(w_31530) - 1.2)), Value(((fl_31536 - 1.0) * h4_31537)), Value(2.0), Value((fl_31536 - 1.0)), s2_31531, made(SHAPE(558), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3268, undefined, t60002, uint32_t(10)); });
(void)({ const Value t60003 = P16_31528; ({ const Value t60004[] = {add(a2_31529, Value((num(w_31530) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t60005[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31534, undefined, t60005, uint32_t(1)); })}; invoke(t60003, NM(84), SITE(37453), t60004, uint32_t(5)); }); });
(void)({ const Value t60006 = P16_31528; ({ const Value t60007[] = {add(add(a2_31529, Value((num(w_31530) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t60008[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31534, undefined, t60008, uint32_t(1)); })}; invoke(t60006, NM(84), SITE(37454), t60007, uint32_t(5)); }); });
(void)({ const Value t60009 = P16_31528; ({ const Value t60010[] = {add(a2_31529, Value(0.5)), Value(0.0), Value((num(w_31530) * 0.42)), Value(2.2), ({ const Value t60011[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31534, undefined, t60011, uint32_t(1)); })}; invoke(t60009, NM(84), SITE(37455), t60010, uint32_t(5)); }); });
double y_31541 = (h4_31537 + 0.2);
if (less(f3629(5.0, s2_31531), Value(0.7), 0)) {
{
(void)({ const Value t60012 = P16_31528; ({ const Value t60013[] = {add(a2_31529, Value(0.5)), Value(y_31541), Value((num(w_31530) - 1.0)), Value(0.85), ({ const Value t60014[] = {({ const Value t60015 = ti_31539; ({ const Value t60016[] = {Value(function(w3632, "", 1, {}, 2))}; invoke(t60015, NM(16), SITE(37456), t60016, uint32_t(1)); }); })}; call(f3_31534, undefined, t60014, uint32_t(1)); })}; invoke(t60012, NM(84), SITE(37457), t60013, uint32_t(5)); }); });
if (((less(get(get(K_31527, NM(158), SITE(37458)), NM(141), SITE(37459)), Value(0.05), 0) && less(get(L3_31533, NM(298), SITE(37460)), Value(0.4), 1)) && less(f3629(6.0, s2_31531), Value(0.7), 0))) {
{
{ double e_31546 = 0.0;
for (; (e_31546 < 5.0); (e_31546 = (e_31546 + 1.0))) {
if (less(({ const Value t60018[] = {s2_31531, Value(e_31546), Value(8.0)}; call(G.hash_260, undefined, t60018, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t60019 = P16_31528; ({ const Value t60020[] = {({ Value t60022 = add(a2_31529, Value(0.8)); add(t60022, Value((({ double t60021 = e_31546; (t60021 * (num(w_31530) - 1.8)); }) / 5.0))); }), Value((y_31541 + 0.55)), Value(0.5), Value(0.9), ({ const Value t60023[] = {({ Value t60025 = G.BAND_3248; element(t60025, double(i32((num(({ const Value t60024[] = {s2_31531, Value(e_31546), Value(9.0)}; call(G.hash_260, undefined, t60024, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31534, undefined, t60023, uint32_t(1)); }), Value(false)}; invoke(t60019, NM(84), SITE(37461), t60020, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3629(7.0, s2_31531), Value(0.7), 0)) {
(void)({ const Value t60026[] = {K_31527, P16_31528, add(a2_31529, Value((num(w_31530) / 2.0))), Value((num(w_31530) - 0.5)), Value(top3_31538), Value(1.7), tile_31540, made(SHAPE(566), {(less(f3629(8.0, s2_31531), Value(0.5), 0) ? TX(208) : TX(213)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3270, undefined, t60026, uint32_t(8)); });
} else {
(void)({ const Value t60027 = P16_31528; ({ const Value t60028[] = {add(a2_31529, Value(0.15)), Value(top3_31538), Value((num(w_31530) - 0.3)), Value(0.6), ({ const Value t60029[] = {({ const Value t60030 = ti_31539; ({ const Value t60031[] = {Value(function(w3633, "", 1, {}, 2))}; invoke(t60030, NM(16), SITE(37462), t60031, uint32_t(1)); }); })}; call(f3_31534, undefined, t60029, uint32_t(1)); })}; invoke(t60027, NM(84), SITE(37463), t60028, uint32_t(5)); }); });
}
if (less(({ const Value t60032[] = {K_31527}; call(G.eve3_3261, undefined, t60032, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60033[] = {K_31527, P16_31528, listed({listed({add(add(a2_31529, Value((num(w_31530) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3242, ({ const Value t60034[] = {K_31527, f3629(9.0, s2_31531), Value(0.3)}; call(G.windows2_3262, undefined, t60034, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2588, undefined, t60033, uint32_t(6)); });
}
return undefined;
}
Value w3628(const Call& c) { (void)c;  return Value(f3628(c[0], c[1], c[2], c[3], c[4], c[5])); }
// g 99655
Value f3671(Value X_31830, Value world_31806) { 
return add(({ const Value t60763 = world_31806; ({ const Value t60764[] = {X_31830}; invoke(t60763, NM(42), SITE(37815), t60764, uint32_t(1)); }); }), Value(0.12));
}
// function 104873
Value w3819(const Call& c) { (void)c;   const double M7_32971 = num(c.fn->held_()[0]); const double wide4_32963 = num(c.fn->held_()[1]); const Value k_32981 = c.fn->held_()[2]; const Value e_32982 = c.fn->held_()[3]; const double h4_32962 = num(c.fn->held_()[4]); const Value u_32980 = c.fn->held_()[5]; const Value put7_32966 = c.fn->held_()[6]; const Value q2_32967 = c.fn->held_()[7]; const Value side7_32961 = c.fn->held_()[8]; const double d0_32968 = num(c.fn->held_()[9]); const Value y02_32969 = c.fn->held_()[10]; const double lean5_32972 = num(c.fn->held_()[11]); const Value seed2_32964 = c.fn->held_()[12];  Value __32983 = c[0]; Value i_32984 = c[1]; 
double a2_32985 = ((num(i_32984) / M7_32971) * 6.2832); double b_32986 = ({ double t63719 = ((wide4_32963 / 2.0) * num(k_32981)); (t63719 * (0.8 + (0.4 * ({ double t63718 = (0.6 * num(f3817(Value(5.0), i_32984, seed2_32964))); (t63718 + (0.4 * num(f3817(add(Value(6.0), e_32982), i_32984, seed2_32964)))); })))); }); double y_32987 = (h4_32962 * num(add(u_32980, Value((truthy(({ const Value t63721 = e_32982; !truthy(t63721) ? t63721 : Value(less(e_32982, Value(5.0), 0)); })) ? ({ double t63720 = (less(e_32982, Value(2.0), 1) ? 0.15 : 0.1); (t63720 * (num(f3817(add(Value(12.0), e_32982), i_32984, seed2_32964)) - 0.5)); }) : 0.0)))));
return ({ const Value t63722[] = {q2_32967, Value(((num(side7_32961) * num(add((less(side7_32961, Value(0.0), 0) ? get(q2_32967, NM(1700), SITE(39248)) : get(q2_32967, NM(1701), SITE(39249))), Value(d0_32968)))) + (b_32986 * std::sin(a2_32985)))), Value(((num(y02_32969) - (truthy(e_32982) ? 0.0 : 6.0)) + y_32987)), Value(((b_32986 * std::cos(a2_32985)) + (((lean5_32972 * num(u_32980)) * wide4_32963) * 0.5)))}; call(put7_32966, undefined, t63722, uint32_t(4)); });
}
// e 104914
Value f3829(Value y_33053, Value d_33054, Value p_33048, double q2_33051, Value out10_33038) { Globals& G = *now_; 
Value v_33055 = ({ const Value t63832[] = {p_33048, add(Value(q2_33051), d_33054)}; call(G.bow2_3494, undefined, t63832, uint32_t(2)); });
return listed({({ Value t63833 = get(p_33048, NM(7), SITE(39330)); add(t63833, Value((num(get(p_33048, NM(167), SITE(39331))) * num(v_33055)))); }), Value((num(y_33053) - num(get(out10_33038, NM(8), SITE(39332))))), ({ Value t63834 = get(p_33048, NM(146), SITE(39333)); add(t63834, Value((num(get(p_33048, NM(153), SITE(39334))) * num(v_33055)))); })});
}
Value w3829(const Call& c) { (void)c; const Value p_33048 = c.fn->held_()[0]; const double q2_33051 = num(c.fn->held_()[1]); const Value out10_33038 = c.fn->held_()[2]; return Value(f3829(c[0], c[1], p_33048, q2_33051, out10_33038)); }
// wall5 107228
Value f4078(Value p_34850, Value e_34851) { 
return (less(e_34851, Value(0.0), 0) ? Value(((-num(get(p_34850, NM(1700), SITE(41470)))) - 1.0)) : add(get(p_34850, NM(1701), SITE(41471)), Value(1.0)));
}
// frameOf 107803
double f4129(Value time_35297, Value die2_35298, Value cheer_35299) { 
double t_35300 = ({ double t67362 = (num(time_35297) * (0.45 + (0.5 * num(die2_35298)))); (t67362 + (num(die2_35298) * 37.0)); }); double k_35301 = std::floor(t_35300); double r_35302 = Jmod(std::fabs((std::sin(((k_35301 * 12.9898) + (num(die2_35298) * 78.233))) * 43758.5453)), 1.0);
if ((r_35302 > (0.1 + (0.86 * num(cheer_35299))))) {
return 0.0;
}
double q2_35303 = Jmod((r_35302 * 7.3), 1.0);
return ((q2_35303 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67363 = (num(time_35297) * (3.2 + (2.2 * num(die2_35298)))); (t67363 + (num(die2_35298) * 9.0)); })), 2.0)));
}
// layout2 109726
Value f4136(Value site_35347, Value n3_35348, Value s2_35349, Value finish2_35350, double three_35351) { Globals& G = *now_; if (missing(three_35351)) three_35351 = 0.0; 
Value K_35352 = ({ const Value t67524[] = {n3_35348, s2_35349, site_35347}; construct(G.Kit_3697, t67524, uint32_t(3)); });
(void)({ const double t67525 = three_35351; set(K_35352, NM(1762), Value(t67525), SITE(41681)); t67525; });
Value X_35353 = get(K_35352, NM(122), SITE(41682)); double near13_35354 = (less(X_35353, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67526[] = {Value((num(X_35353) / Jmax(230.0, (num(finish2_35350) * 0.7))))}; call(G.clamp4_256, undefined, t67526, uint32_t(1)); })), 0.8))));
(void)({ const Value t67527 = finish2_35350; set(K_35352, NM(317), t67527, SITE(41683)); t67527; });
if (less(n3_35348, Value((-2.0)), 0)) {
return K_35352;
}
if (truthy(get(site_35347, NM(1763), SITE(41684)))) {
{
if (less(X_35353, add(finish2_35350, Value(40.0)), 0)) {
(void)({ const Value t67528 = site_35347; ({ const Value t67529[] = {K_35352, X_35353, ({ const Value t67530[] = {Value(near13_35354)}; call(G.clamp4_256, undefined, t67530, uint32_t(1)); }), s2_35349}; invoke(t67528, NM(483), SITE(41685), t67529, uint32_t(4)); }); });
}
return K_35352;
}
}
if (less(X_35353, add(finish2_35350, Value((truthy(get(site_35347, NM(284), SITE(41686))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67531 = K_35352; ({ const Value t67532[] = {add(X_35353, Value(12.0)), Value(0.0)}; invoke(t67531, NM(54), SITE(41687), t67532, uint32_t(2)); }); });
Value up6_35355 = ({ const Value t67533 = site_35347; ({ const Value t67534[] = {X_35353}; invoke(t67533, NM(668), SITE(41688), t67534, uint32_t(1)); }); });
(void)({ const bool t67535 = equal(up6_35355, TX(2495)); set(K_35352, NM(404), Value(t67535), SITE(41689)); t67535; });
(void)({ const Value t67536 = G.FENCE_3700; const Value t67537 = element(t67536, up6_35355); ({ const Value t67538[] = {K_35352, Value((num(X_35353) - 4.0)), add(X_35353, Value(30.0))}; call(t67537, t67536, t67538, uint32_t(3)); }); });
(void)({ const Value t67539 = K_35352; ({ const Value t67540[] = {X_35353, Value(1.0)}; invoke(t67539, NM(54), SITE(41690), t67540, uint32_t(2)); }); });
if ((less(X_35353, Value((truthy(get(site_35347, NM(284), SITE(41691))) ? (-90.0) : (-40.0))), 1) && less(X_35353, add(finish2_35350, Value((truthy(get(site_35347, NM(284), SITE(41692))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67541 = site_35347; ({ const Value t67542[] = {K_35352, X_35353, ({ const Value t67543[] = {Value((near13_35354 * (less(X_35353, add(finish2_35350, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_256, undefined, t67543, uint32_t(1)); }), s2_35349}; invoke(t67541, NM(483), SITE(41693), t67542, uint32_t(4)); }); });
}
}
}
return K_35352;
}
// function 109972
Value w4174(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35594 = c[0]; Value X_35595 = c[1]; Value h4_35596 = c[2]; 
for (Walk t67848(listed({listed({L3_35361, Value(0.0)}), listed({R5_35362, Value(1.0)})})); t67848.next();) { const Value t67849 = listOf(t67848.now()); Value e_35597 = element(t67849, 0.0); Value j_35598 = element(t67849, 1.0);
if (less(({ const Value t67850[] = {j_35598}; call(h4_35596, undefined, t67850, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35599 = ({ double t67852 = (0.5 + (1.5 * num(({ const Value t67851[] = {j_35598, Value(1.0)}; call(h4_35596, undefined, t67851, uint32_t(2)); })))); (t67852 * (less(e_35597, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35600 = (5.0 + (9.0 * num(({ const Value t67853[] = {j_35598, Value(2.0)}; call(h4_35596, undefined, t67853, uint32_t(2)); }))));
for (Walk t67854(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67854.next();) { const Value t67855 = listOf(t67854.now()); Value k_35601 = element(t67855, 0.0); Value q3_35602 = element(t67855, 1.0);
(void)({ const Value t67856 = out10_35360; ({ const Value t67857[] = {made(SHAPE(615), {listed({listed({X_35595, e_35597}), listed({add(X_35595, Value((l_35600 * num(k_35601)))), e_35597}), listed({add(X_35595, Value(((l_35600 * num(k_35601)) * 0.7))), add(e_35597, Value(((w_35599 * num(k_35601)) * 0.8)))}), listed({add(X_35595, Value(((l_35600 * num(k_35601)) * 0.35))), add(e_35597, Value((w_35599 * num(k_35601))))})}), ({ const Value t67858[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35602))))}; call(G.dim8_3688, undefined, t67858, uint32_t(2)); })})}; invoke(t67856, NM(2), SITE(41737), t67857, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67859[] = {Value(5.0)}; call(h4_35596, undefined, t67859, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67862 = ((-5.0) + (6.0 * num(({ const Value t67860[] = {Value(6.0)}; call(h4_35596, undefined, t67860, uint32_t(1)); })))); double t67863 = (3.0 + (3.0 * num(({ const Value t67861[] = {Value(7.0)}; call(h4_35596, undefined, t67861, uint32_t(1)); })))); f4138(X_35595, Value(t67862), t67863, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_35360); });
}
return undefined;
}
// verge5 110451
Value f4234(double s2_36065, Value i_36036, Value sc_36034, Value out10_36038) { Globals& G = *now_; 
double d_36066 = (s2_36065 - num(get(i_36036, NM(78), SITE(42095)))); Value a3_36067 = add(f4231(Value(s2_36065), sc_36034, out10_36038), Value(0.55)); double b_36068 = (({ Value t68529 = ({ const Value t68528[] = {Value(d_36066)}; call(G.slip_837, undefined, t68528, uint32_t(1)); }); (num(t68529) * num(get(G.YARD_1367, NM(571), SITE(42096)))); }) - 1.75);
return listed({a3_36067, Value(Jmax(num(a3_36067), b_36068))});
}
// function 112572
Value w4279(const Call& c) { (void)c;     Value s2_36455 = c[0]; Value i_36456 = c[1]; 
return i_36456;
}
// function 112790
Value w4300(const Call& c) { (void)c;     Value q2_36529 = c[0]; 
return get(q2_36529, NM(260), SITE(43120));
}
// function 113858
Value w4472(const Call& c) { (void)c;   const Value c2_37503 = c.fn->held_()[0];  Value q2_37519 = c[0]; Value i_37520 = c[1]; 
return ({ const Value t71157 = c2_37503; const Value t71158 = element(t71157, (truthy(i_37520) ? TX(134) : TX(135))); ({ const Value t71159[] = {element(q2_37519, 0.0), element(q2_37519, 1.0)}; call(t71158, t71157, t71159, uint32_t(2)); }); });
}
// sc 114397
double f4493(Value d_37673) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_37673) - 0.7))));
}
// P16 115051
Value f4555(Value e_38068, double i_38069, Value A3_38053, double X_38058) { Globals& G = *now_; 
return ({ const Value t72221 = get(A3_38053, NM(1474), SITE(44977)); ({ const Value t72222[] = {Value(X_38058), add(Value(G.MID2_3916), e_38068), ({ const Value t72223[] = {Value(i_38069)}; call(G.ROW5_3912, undefined, t72223, uint32_t(1)); })}; invoke(t72221, NM(978), SITE(44978), t72222, uint32_t(3)); }); });
}
// up6 115297
Value f4592(Value p_38261, double h4_38262) { 
return listed({element(p_38261, 0.0), add(element(p_38261, 1.0), Value(h4_38262)), element(p_38261, 2.0)});
}
// rear 118923
Value w4738(const Call& c) { (void)c;   const Value box10_39089 = c.fn->held_()[0]; const Value glass3_39093 = c.fn->held_()[1]; const double h4_39087 = num(c.fn->held_()[2]); const double W9_39090 = num(c.fn->held_()[3]); const double low9_39094 = num(c.fn->held_()[4]); const Value sec7_39091 = c.fn->held_()[5];  Value P16_39100 = c[0]; 
(void)({ const Value t73656 = P16_39100; ({ const Value t73657[] = {f4733(undefined, sec7_39091)}; invoke(t73656, NM(208), SITE(45908), t73657, uint32_t(1)); }); });
if (!truthy(box10_39089)) {
{
(void)({ const Value t73658 = P16_39100; ({ const Value t73659[] = {glass3_39093, TX(260)}; invoke(t73658, NM(208), SITE(45909), t73659, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73660 = P16_39100; ({ const Value t73661[] = {glue({TX(2592), Value((h4_39087 - 6.0))}), Value(0.8), TX(2593), Value(0.7)}; invoke(t73660, NM(210), SITE(45910), t73661, uint32_t(4)); }); });
}
(void)({ const Value t73662 = P16_39100; ({ const Value t73663[] = {TX(47), glue({TX(278), Value((W9_39090 * 0.72)), TX(1), Value((low9_39094 * 0.62)), TX(2594), Value((W9_39090 * 0.2)), TX(2595), Value((low9_39094 * 0.16)), TX(2594), Value(((-W9_39090) * 0.2)), TX(280)})}; invoke(t73662, NM(292), SITE(45911), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = P16_39100; ({ const Value t73665[] = {glue({TX(278), Value(((-W9_39090) * 0.9)), TX(1), Value((low9_39094 * 0.34)), TX(2594), Value((W9_39090 * 1.8)), TX(2595), Value((low9_39094 * 0.12)), TX(2594), Value(((-W9_39090) * 1.8)), TX(280)}), TX(373)}; invoke(t73664, NM(208), SITE(45912), t73665, uint32_t(2)); }); });
(void)({ const Value t73666 = P16_39100; ({ const Value t73667[] = {Value(0.0), Value((low9_39094 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73666, NM(635), SITE(45913), t73667, uint32_t(4)); }); });
(void)({ const Value t73668 = P16_39100; ({ const Value t73669[] = {glue({TX(278), Value(((-W9_39090) * 0.8)), TX(2596), Value((W9_39090 * 1.6)), TX(2597), Value(((-W9_39090) * 1.6)), TX(280)}), TX(2598)}; invoke(t73668, NM(208), SITE(45914), t73669, uint32_t(2)); }); });
return undefined;
}
// uR 119186
Value f4770(Value x_39322, Value y_39323, Value r_39324, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112) { 
return listed({Value((((tw_39120 / 2.0) + (num(x_39322) * kE_39122)) / S37_39110)), Value((({ double t74669 = (((sideY_39119 + (num(r_39324) * th2_39121)) + th2_39121) - 2.0); (t74669 - (num(y_39323) * kE_39122)); }) / TT_39112))});
}
// X_ 119297
Value f4801(Value y_39480, Value z_39481, Value W9_39349, Value E2_39104, Value len2_39116) { Globals& G = *now_; 
return f4780(({ Value t74848 = f4774(y_39480, E2_39104); (num(t74848) * num(({ const Value t74847[] = {get(E2_39104, NM(479), SITE(46547)), Value((num(z_39481) / num(len2_39116)))}; call(G.line4_4037, undefined, t74847, uint32_t(2)); }))); }), y_39480, z_39481, E2_39104);
}
Value w4801(const Call& c) { (void)c; const Value W9_39349 = c.fn->held_()[0]; const Value E2_39104 = c.fn->held_()[1]; const Value len2_39116 = c.fn->held_()[2]; return Value(f4801(c[0], c[1], W9_39349, E2_39104, len2_39116)); }
// function 119333
Value w4808(const Call& c) { (void)c;     Value q2_39518 = c[0]; 
return element(get(q2_39518, NM(259), SITE(46572)), 2.0);
}
// U2 119437
Value f4837(Value p_39634, Value r_39622, double tw_39120, double kE_39122, double S37_39110, double sideY_39119, double th2_39121, double TT_39112) { 
return ({ Value t74993 = (truthy(r_39622) ? Value((-num(element(p_39634, 0.0)))) : element(p_39634, 0.0)); f4770(t74993, element(p_39634, 1.0), r_39622, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// function 119456
Value w4839(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_39116 = c.fn->held_()[0]; const Value E2_39104 = c.fn->held_()[1]; const Value wheelsF_39131 = c.fn->held_()[2]; const Value wheels2_39130 = c.fn->held_()[3]; const Value w_39114 = c.fn->held_()[4]; const Value skin3_39374 = c.fn->held_()[5]; const Value X__39373 = c.fn->held_()[6]; const Value big4_39107 = c.fn->held_()[7]; const Value feet4_39127 = c.fn->held_()[8]; const Value put7_39156 = c.fn->held_()[9]; const Value W9_39349 = c.fn->held_()[10]; const Value V5_39155 = c.fn->held_()[11]; const double kS_39118 = num(c.fn->held_()[12]); const double S37_39110 = num(c.fn->held_()[13]); const double sideY_39119 = num(c.fn->held_()[14]); const double TT_39112 = num(c.fn->held_()[15]);  Value a2_39651 = c[0]; 
bool rear2_39652 = ({ Value t74995 = get(a2_39651, NM(7), SITE(46615)); less(t74995, Value((num(len2_39116) / 2.0)), 0); }); Value pl_39653 = ({ const Value t74996[] = {get(E2_39104, NM(479), SITE(46616)), Value((num(get(a2_39651, NM(7), SITE(46617))) / num(len2_39116)))}; call(G.line4_4037, undefined, t74996, uint32_t(2)); }); bool out10_39654 = less(pl_39653, Value(0.8), 0); Value from3_39655 = (truthy(({ const bool t74997 = !rear2_39652; !t74997 ? Value(t74997) : lengthOf(wheelsF_39131, SITE(46618)); })) ? wheelsF_39131 : wheels2_39130); double near13_39656 = num(({ const Value t74998 = global(NM(14), SITE(46619)); ({ Arr* t74999 = array(1); spread(t74999, ({ const Value t75000 = from3_39655; ({ const Value t75001[] = {Value(function(w4840, "", 1, {a2_39651}, 2))}; invoke(t75000, NM(16), SITE(46620), t75001, uint32_t(1)); }); })); const Value t74999r = invoke(t74998, NM(257), SITE(46621), t74999->a, uint32_t(t74999->n)); keep(t74999); t74999r; }); })); Value all6_39657 = ({ const Value t75002 = from3_39655; ({ const Value t75003[] = {Value(function(w4841, "", 1, {a2_39651, Value(near13_39656)}, 2))}; invoke(t75002, NM(53), SITE(46622), t75003, uint32_t(1)); }); }); Value one9_39658 = ({ const Value t75006 = ({ const Value t75004 = all6_39657; ({ const Value t75005[] = {Value(function(w4842, "", 2, {}, 2)), null}; invoke(t75004, NM(475), SITE(46623), t75005, uint32_t(2)); }); }); truthy(t75006) ? t75006 : listed({Value(((num(w_39114) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t75007((truthy(({ const bool t75008 = (out10_39654 && rear2_39652); !t75008 ? Value(t75008) : lengthOf(all6_39657, SITE(46624)); })) ? all6_39657 : listed({one9_39658}))); t75007.next();) { Value wr_39663 = t75007.now();
{
Value tyre2_39664 = element(wr_39663, 2.0); double o_39665 = ({ double t75012 = (({ double t75010 = ((num(w_39114) / 2.0) - 1.5); Jmin(t75010, num(({ Value t75009 = element(wr_39663, 0.0); add(t75009, Value((num(element(wr_39663, 2.0)) / 2.0))); }))); }) * num((out10_39654 ? Value(1.0) : pl_39653))); Jmax(t75012, (truthy(skin3_39374) ? (num(({ double t75011 = (num(get(a2_39651, NM(165), SITE(46625))) * 1.3); f4801(Value(t75011), get(a2_39651, NM(7), SITE(46626)), W9_39349, E2_39104, len2_39116); })) - 1.5) : 0.0)); }); Value r_39666 = get(a2_39651, NM(165), SITE(46627)); double G17_39667 = (truthy(({ const Value t75013 = big4_39107; !truthy(t75013) ? t75013 : Value(out10_39654); })) ? 40.0 : 14.0);
(void)({ const Value t75014 = feet4_39127; ({ const Value t75015[] = {listed({Value((({ Value t75016 = get(a2_39651, NM(7), SITE(46628)); (num(t75016) - (num(len2_39116) / 2.0)); }) / 100.0)), Value(((o_39665 - (num(tyre2_39664) / 2.0)) / 100.0)), Value((num(tyre2_39664) / 100.0))})}; invoke(t75014, NM(2), SITE(46629), t75015, uint32_t(1)); }); });
for (Walk t75017(listed({Value(1.0), Value((-1.0))})); t75017.next();) { Value sx_39668 = t75017.now();
{ double e_39669 = 0.0;
for (; (e_39669 < G17_39667); (e_39669 = (e_39669 + 1.0))) {
{
double A3_39670 = (((e_39669 / G17_39667) * 2.0) * M_PI); double B13_39671 = ((((e_39669 + 1.0) / G17_39667) * 2.0) * M_PI); Value q2_39673 = listed({f4843(A3_39670, o_39665, sx_39668, r_39666, a2_39651), f4843(B13_39671, o_39665, sx_39668, r_39666, a2_39651), f4843(B13_39671, (o_39665 - num(tyre2_39664)), sx_39668, r_39666, a2_39651), f4843(A3_39670, (o_39665 - num(tyre2_39664)), sx_39668, r_39666, a2_39651)}); Value l_39675 = listed({listed({element(q2_39673, 0.0), f4844(A3_39670)}), listed({element(q2_39673, 1.0), f4844(B13_39671)}), listed({element(q2_39673, 2.0), f4844(B13_39671)}), listed({element(q2_39673, 0.0), f4844(A3_39670)}), listed({element(q2_39673, 2.0), f4844(B13_39671)}), listed({element(q2_39673, 3.0), f4844(A3_39670)})});
for (Walk t75019(l_39675); t75019.next();) { const Value t75020 = listOf(t75019.now()); Value p_39679 = element(t75020, 0.0); Value nn_39680 = element(t75020, 1.0);
(void)f4771(p_39679, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_39680, V5_39155, len2_39116);
}
for (Walk t75021(listed({f4843(A3_39670, o_39665, sx_39668, r_39666, a2_39651), f4843(B13_39671, o_39665, sx_39668, r_39666, a2_39651), listed({Value((num(sx_39668) * o_39665)), r_39666, get(a2_39651, NM(7), SITE(46630))})})); t75021.next();) { Value p_39681 = t75021.now();
(void)({ Value t75023 = ({ Value t75022 = element(p_39681, 2.0); f4769(t75022, element(p_39681, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); }); f4771(p_39681, t75023, Value(0.0), Value(0.0), listed({sx_39668, Value(0.0), Value(0.0)}), V5_39155, len2_39116); });
}
for (Walk t75024(listed({f4843(A3_39670, (o_39665 - num(tyre2_39664)), sx_39668, r_39666, a2_39651), f4843(B13_39671, (o_39665 - num(tyre2_39664)), sx_39668, r_39666, a2_39651), listed({Value((num(sx_39668) * (o_39665 - num(tyre2_39664)))), r_39666, get(a2_39651, NM(7), SITE(46631))})})); t75024.next();) { Value p_39682 = t75024.now();
(void)({ Value t75025 = listed({Value(0.0), Value(0.0)}); f4771(p_39682, t75025, Value(4.0), Value(0.0), listed({Value((-num(sx_39668))), Value(0.0), Value(0.0)}), V5_39155, len2_39116); });
}
}
} }
}
}
}
return undefined;
}
// function 137589
Value w4989(const Call& c) { Globals& G = *now_; (void)c;     Value e_40539 = c[0]; 
return Value(!truthy(({ const Value t76497 = G.SPECIAL_4422; ({ const Value t76498[] = {element(e_40539, 1.0)}; invoke(t76497, NM(58), SITE(47324), t76498, uint32_t(1)); }); })));
}
// withShort 148958
Value f5124(Value c2_41587) { 
if (truthy(({ const Value t78636 = ({ const bool t78635 = !truthy(get(c2_41587, NM(1377), SITE(48765))); t78635 ? Value(t78635) : element(get(c2_41587, NM(1377), SITE(48766)), 5.0); }); truthy(t78636) ? t78636 : Value(!truthy(get(c2_41587, NM(1127), SITE(48767)))); }))) {
return c2_41587;
}
Value g_41588 = get(c2_41587, NM(1127), SITE(48768)); double M7_41589 = 100.584; double et_41591 = ({ double t78637 = f5125(M7_41589, g_41588); (t78637 - f5125(0.305, g_41588)); });
if (!(et_41591 > 0.0)) {
return c2_41587;
}
(void)({ Value t78646 = get(c2_41587, NM(1377), SITE(48774)); ({ const Value t78645 = made(SHAPE(723), {Value(num(({ const Value t78638 = Value(et_41591); ({ const Value t78639[] = {Value(3.0)}; invoke(t78638, NM(201), SITE(48769), t78639, uint32_t(1)); }); }))), Value(num(({ const Value t78641 = Value(((((M7_41589 + 6.0) - (M7_41589 - 14.0)) / ({ double t78640 = f5125((M7_41589 + 6.0), g_41588); (t78640 - f5125((M7_41589 - 14.0), g_41588)); })) * 3.6)); ({ const Value t78642[] = {Value(1.0)}; invoke(t78641, NM(201), SITE(48770), t78642, uint32_t(1)); }); }))), Value(num(({ const Value t78643 = Value((num(get(element(get(c2_41587, NM(1377), SITE(48771)), 0.0), NM(1358), SITE(48772))) * 0.55)); ({ const Value t78644[] = {Value(2.0)}; invoke(t78643, NM(201), SITE(48773), t78644, uint32_t(1)); }); }))), Value(200.0)}); put(t78646, Value(5.0), t78645); t78645; }); });
return c2_41587;
}
Value w5124(const Call& c) { (void)c;  return Value(f5124(c[0])); }
// fell 158612
Value f5177(Value s2_41933, Value c2_41934, Value where_41935, Box* stamp3_41825, Box* note2_41818) { Globals& G = *now_; 
Value D10_41936 = ({ Value t79146 = G.DOOMED_123; element(t79146, get(c2_41934, NM(2011), SITE(49168))); });
(void)({ const double t79147 = 0.0; put(c2_41934, get(D10_41936, NM(538), SITE(49169)), Value(t79147)); t79147; });
Value d_41937 = get(get(s2_41933, NM(2008), SITE(49170)), NM(2011), SITE(49171));
if (truthy(d_41937)) {
(void)({ const Value t79148 = global(NM(51), SITE(49172)); ({ const Value t79149[] = {d_41937, made(SHAPE(740), {TX(2840), add(({ const Value t79150[] = {s2_41933}; call(stamp3_41825->v, undefined, t79150, uint32_t(1)); }), Value(1.0))})}; invoke(t79148, NM(459), SITE(49173), t79149, uint32_t(2)); }); });
}
(void)({ const Value t79151[] = {s2_41933, ({ const Value t79152 = element(get(D10_41936, NM(1723), SITE(49174)), where_41935); truthy(t79152) ? t79152 : get(get(D10_41936, NM(1723), SITE(49175)), NM(444), SITE(49176)); }), TX(2841)}; call(note2_41818->v, undefined, t79151, uint32_t(3)); });
return get(D10_41936, NM(2012), SITE(49177));
}
Value w5177(const Call& c) { (void)c; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5177(c[0], c[1], c[2], stamp3_41825, note2_41818)); }
// function 158745
Value w5194(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41991 = c[0]; 
return get(element(G.KITS_122, k2_41991), NM(65), SITE(49379));
}
// late3 158722
Value f5272(Value s2_42196, Value answer3_41886, Box* stamp3_41825, Box* note2_41818, Box* a2_41839, Box* own9_41826, Box* cash3_41820, Box* pay2_41819, Box* worth3_41852, Box* bodily_41873, Box* show4_41854, Box* money2_41845, Box* between6_41829, Box* known5_41823, Box* OWNED2_41872, Box* makeCar2_41840, Box* pick6_41830, Box* carName2_41835, Box* low9_41844, Box* FAULTS2_41815) { 
Value q2_42197 = get(s2_42196, NM(598), SITE(49946));
if (truthy(({ const Value t79938 = q2_42197; !truthy(t79938) ? t79938 : ({ const Value t79936 = get(q2_42197, NM(87), SITE(49947)); ({ const Value t79937[] = {TX(3033)}; invoke(t79936, NM(385), SITE(49948), t79937, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79939 = null; set(s2_42196, NM(598), t79939, SITE(49949)); t79939; });
(void)f5182(s2_42196, q2_42197, Value((equal(get(q2_42197, NM(87), SITE(49950)), TX(2869)) ? 1.0 : 0.0)), stamp3_41825, note2_41818, a2_41839, own9_41826, cash3_41820, pay2_41819, worth3_41852, bodily_41873, show4_41854, money2_41845, between6_41829, known5_41823, OWNED2_41872, makeCar2_41840, pick6_41830, carName2_41835, low9_41844, FAULTS2_41815);
}
}
return undefined;
}
Value w5272(const Call& c) { (void)c; const Value answer3_41886 = c.fn->held_()[0]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41839 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41852 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41854 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41829 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_41823 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41840 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick6_41830 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41835 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41844 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5272(c[0], answer3_41886, stamp3_41825, note2_41818, a2_41839, own9_41826, cash3_41820, pay2_41819, worth3_41852, bodily_41873, show4_41854, money2_41845, between6_41829, known5_41823, OWNED2_41872, makeCar2_41840, pick6_41830, carName2_41835, low9_41844, FAULTS2_41815)); }
// decide 160385
Value w5348(const Call& c) { (void)c;     Value me_42461 = c[0]; Value you_42462 = c[1]; Value t80575 = c[2]; if (t80575.undef()) t80575 = Value(object()); const Value t80576 = t80575; needObject(t80576); Value t80577 = get(t80576, NM(2133), SITE(50549)); if (t80577.undef()) t80577 = Value(false); Value bracket_42463 = t80577; Value t80578 = get(t80576, NM(1072), SITE(50550)); if (t80578.undef()) t80578 = Value(0.0); Value lead_42464 = t80578; Value t80579 = get(t80576, NM(576), SITE(50551)); if (t80579.undef()) t80579 = Value(false); Value soft9_42465 = t80579; 
double w_42466 = (truthy(bracket_42463) ? ({ Value t80580 = get(me_42461, NM(2134), SITE(50552)); Jmax(num(t80580), num(get(you_42462, NM(2134), SITE(50553)))); }) : 0.0); double wa_42467 = (truthy(bracket_42463) ? (w_42466 - num(get(me_42461, NM(2134), SITE(50554)))) : Jmax(0.0, (-num(lead_42464)))); double wb_42468 = (truthy(bracket_42463) ? (w_42466 - num(get(you_42462, NM(2134), SITE(50555)))) : Jmax(0.0, num(lead_42464)));
if ((less(get(me_42461, NM(1510), SITE(50556)), Value(0.0), 0) || less(get(you_42462, NM(1510), SITE(50557)), Value(0.0), 0))) {
{
if ((less(get(me_42461, NM(1510), SITE(50558)), Value(0.0), 0) && less(get(you_42462, NM(1510), SITE(50559)), Value(0.0), 0))) {
return (({ Value t80583 = get(me_42461, NM(1510), SITE(50564)); less(t80583, get(you_42462, NM(1510), SITE(50565)), 1); }) ? f5350(true, TX(3122), ({ Value t80581 = get(me_42461, NM(1510), SITE(50560)); (num(t80581) - num(get(you_42462, NM(1510), SITE(50561)))); })) : f5350(false, TX(3122), ({ Value t80582 = get(me_42461, NM(1510), SITE(50562)); (num(t80582) - num(get(you_42462, NM(1510), SITE(50563)))); })));
}
return ({ bool t80585 = less(get(you_42462, NM(1510), SITE(50566)), Value(0.0), 0); f5350(t80585, TX(46), ({ Value t80584 = get(me_42461, NM(1510), SITE(50567)); Jmin(num(t80584), num(get(you_42462, NM(1510), SITE(50568)))); })); });
}
}
if (truthy(({ const Value t80586 = f5349(me_42461); truthy(t80586) ? t80586 : f5349(you_42462); }))) {
return f5350(!truthy(f5349(me_42461)), TX(3045), MISSING);
}
double gap3_42471 = ({ Value t80589 = ({ Value t80587 = add(Value(wb_42468), get(you_42462, NM(1510), SITE(50569))); add(t80587, get(you_42462, NM(2132), SITE(50570))); }); (num(t80589) - num(({ Value t80588 = add(Value(wa_42467), get(me_42461, NM(1510), SITE(50571))); add(t80588, get(me_42461, NM(2132), SITE(50572))); }))); });
if (truthy(({ const Value t80590 = bracket_42463; !truthy(t80590) ? t80590 : Value(!truthy(soft9_42465)); }))) {
{
double ba_42476 = ({ Value t80591 = get(me_42461, NM(2134), SITE(50573)); (num(t80591) - num(get(me_42461, NM(2132), SITE(50574)))); }); double bb_42477 = ({ Value t80592 = get(you_42462, NM(2134), SITE(50575)); (num(t80592) - num(get(you_42462, NM(2132), SITE(50576)))); });
if (((ba_42476 > 0.000001) && (bb_42477 > 0.000001))) {
return f5350((ba_42476 < bb_42477), TX(3123), (ba_42476 - bb_42477));
}
if ((ba_42476 > 0.000001)) {
return f5350(false, TX(3124), ba_42476);
}
if ((bb_42477 > 0.000001)) {
return f5350(true, TX(3124), bb_42477);
}
}
}
return f5350((gap3_42471 > 0.0), TX(857), gap3_42471);
}
// sky2 163600
Value f5580(Value a2_43245, Value b_43246, Value p2_43236, double x02_43230, double y02_43231, double W9_43228, double H6_43229) { 
return ({ const Value t83746 = p2_43236; ({ const Value t83747[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), ({ const Value t83748 = p2_43236; ({ const Value t83749[] = {Value(0.0), Value(y02_43231), Value(0.0), Value((y02_43231 + H6_43229)), listed({Value(0.0), b_43246}), listed({Value(1.0), a2_43245})}; invoke(t83748, NM(271), SITE(53581), t83749, uint32_t(6)); }); }), Value(0.0)}; invoke(t83746, NM(165), SITE(53582), t83747, uint32_t(6)); }); });
}
// wreck 163822
Value w5597(const Call& c) { Globals& G = *now_; (void)c;     Value p_43345 = c[0]; Value x_43346 = c[1]; Value y_43347 = c[2]; Value k_43348 = c[3]; const Value t83900 = listOf(c[4]); Value i_43349 = element(t83900, 0.0); Value coat3_43350 = element(t83900, 1.0); Value u_43351 = element(t83900, 2.0); Value hollow_43352 = c[5]; 
Value A3_43353 = element(G.ART_990, i_43349); Value n3_43354 = lengthOf(get(A3_43353, NM(592), SITE(53656)), SITE(53657)); Value off3_43355 = (less(u_43351, Value(0.25), 1) ? (less(u_43351, Value(0.5), 1) ? ({ const Value t83901 = get(A3_43353, NM(592), SITE(53658)); ({ const Value t83902[] = {Value(function(w5598, "", 2, {}, 2))}; invoke(t83901, NM(16), SITE(53659), t83902, uint32_t(1)); }); }) : listed({Value((num(n3_43354) - 1.0))})) : null);
(void)({ const Value t83903 = p_43345; ({ const Value t83904[] = {i_43349, x_43346, y_43347, k_43348, made(SHAPE(879), {coat3_43350, Value(1.0), off3_43355, hollow_43352})}; invoke(t83903, NM(1075), SITE(53660), t83904, uint32_t(5)); }); });
if (truthy(off3_43355)) {
for (Walk t83905(off3_43355); t83905.next();) { Value q2_43358 = t83905.now();
(void)({ const Value t83906 = p_43345; ({ const Value t83907[] = {Value((num(add(x_43346, Value((num(get(element(get(A3_43353, NM(592), SITE(53661)), q2_43358), NM(7), SITE(53662))) * num(k_43348))))) - 0.02)), y_43347, Value(0.04), Value(((num(get(element(get(A3_43353, NM(592), SITE(53663)), q2_43358), NM(8), SITE(53664))) * num(k_43348)) * 0.8)), TX(3862), Value(0.0)}; invoke(t83906, NM(165), SITE(53665), t83907, uint32_t(6)); }); });
}
}
if (less(u_43351, Value(0.75), 1)) {
(void)({ const Value t83908 = p_43345; ({ const Value t83909[] = {add(x_43346, Value((0.1 * num(k_43348)))), add(y_43347, Value((0.3 * num(k_43348)))), Value((0.5 * num(k_43348))), Value((0.5 * num(k_43348))), TX(3863), Value(0.0)}; invoke(t83908, NM(165), SITE(53666), t83909, uint32_t(6)); }); });
}
return undefined;
}
// function 163952
Value w5613(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p5_43425 = c[0]; 
return f5578(p5_43425, get(s2_43380, NM(2252), SITE(53757)), undefined);
}
// function 163994
Value w5627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43445 = c[0]; 
return ({ const Value t84109[] = {p2_43445}; call(G.bench_1815, undefined, t84109, uint32_t(1)); });
}
// function 164903
Value w5697(const Call& c) { (void)c;   const Value c2_43683 = c.fn->held_()[0];  const Value t84604 = listOf(c[0]); Value t_43694 = element(t84604, 0.0); Value q2_43695 = element(t84604, 2.0); 
return listed({t_43694, ({ const Value t84605 = get(c2_43683, NM(1398), SITE(54131)); truthy(t84605) ? t84605 : get(c2_43683, NM(700), SITE(54132)); }), q2_43695});
}
// function 165217
Value w5724(const Call& c) { (void)c;   const Value w_43784 = c.fn->held_()[0]; const Value k_43781 = c.fn->held_()[1]; const Value X_43782 = c.fn->held_()[2]; const Value P16_43779 = c.fn->held_()[3];  Value p2_43808 = c[0]; 
double L3_43809 = (num(w_43784) / num(k_43781));
(void)({ const Value t84861 = p2_43808; ({ const Value t84862[] = {Value(0.0), Value(0.0), Value(L3_43809), Value(0.2), TX(4060)}; invoke(t84861, NM(165), SITE(54266), t84862, uint32_t(5)); }); });
(void)({ const Value t84863 = p2_43808; ({ const Value t84864[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43809), Value(0.02)})}), TX(4061), Value(0.012)}; invoke(t84863, NM(210), SITE(54267), t84864, uint32_t(3)); }); });
{ double a2_43810 = (Jmod((num(({ const Value t84866[] = {get(P16_43779, NM(167), SITE(54268))}; call(X_43782, undefined, t84866, uint32_t(1)); })) / num(k_43781)), 1.5) - 1.5);
for (; (a2_43810 < L3_43809); (void)(a2_43810 = (a2_43810 + 1.5))) {
{
(void)({ const Value t84867 = p2_43808; ({ const Value t84868[] = {Value((a2_43810 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4062)}; invoke(t84867, NM(165), SITE(54269), t84868, uint32_t(5)); }); });
(void)({ const Value t84869 = p2_43808; ({ const Value t84870[] = {listed({listed({Value((a2_43810 + 0.16)), Value((-0.4))}), listed({Value((a2_43810 + 0.52)), Value(0.02)})}), TX(4062), Value(0.07)}; invoke(t84869, NM(210), SITE(54270), t84870, uint32_t(3)); }); });
(void)({ const Value t84871 = p2_43808; ({ const Value t84872[] = {listed({listed({Value((a2_43810 + 0.02)), Value((-0.4))}), listed({Value((a2_43810 - 0.34)), Value(0.02)})}), TX(4062), Value(0.07)}; invoke(t84871, NM(210), SITE(54271), t84872, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165353
Value w5743(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43866 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43865 = c.fn->held_()[1];  Value r_43867 = c[0]; Value n3_43868 = c[1]; 
bool last4_43869 = equal(n3_43868, Value(6.0));
(void)(a2_43866->v = add(a2_43866->v, r_43867));
if (!last4_43869) {
{
{ double q3_43870 = 0.0;
for (; ({ double t85024 = q3_43870; (t85024 < (12.0 + (num(n3_43868) * 3.0))); }); (q3_43870 = (q3_43870 + 1.0))) {
(void)({ const Value t85025 = p2_43865; ({ const Value t85026[] = {a2_43866->v, Value(0.27), Value(function(w5744, "", 1, {r_43867}, 2)), Value(({ double t85028 = ({ double t85027 = q3_43870; (t85027 * num(G.TAU71_5419)); }); (t85028 / (12.0 + (num(n3_43868) * 3.0))); }))}; invoke(t85025, NM(463), SITE(54345), t85026, uint32_t(4)); }); });
} }
(void)({ const Value t85029 = p2_43865; ({ const Value t85030[] = {a2_43866->v, Value(0.27), r_43867, TX(1800), G.INK11_5423, Value(0.008)}; invoke(t85029, NM(150), SITE(54346), t85030, uint32_t(6)); }); });
(void)({ const Value t85031 = p2_43865; ({ const Value t85032[] = {a2_43866->v, Value(0.27), Value((num(r_43867) * 0.62)), TX(1729), Value(0.0)}; invoke(t85031, NM(150), SITE(54347), t85032, uint32_t(5)); }); });
}
}
(void)({ const Value t85033 = p2_43865; ({ const Value t85034[] = {a2_43866->v, Value(0.27), Value(0.012), TX(4084)}; invoke(t85033, NM(150), SITE(54348), t85034, uint32_t(4)); }); });
(void)({ const Value t85035 = p2_43865; ({ const Value t85036[] = {element(listed({TX(4116), TX(4117), TX(4118), TX(4119), TX(4120), TX(4121), TX(4122)}), n3_43868), a2_43866->v, Value(0.055), Value(0.042), TX(4123)}; invoke(t85035, NM(160), SITE(54349), t85036, uint32_t(5)); }); });
if (last4_43869) {
{
(void)({ const Value t85037 = p2_43865; ({ const Value t85038[] = {a2_43866->v, Value(0.27), r_43867, Value(0.0), TX(4124), Value(0.006)}; invoke(t85037, NM(150), SITE(54350), t85038, uint32_t(6)); }); });
(void)({ const Value t85039 = p2_43865; ({ const Value t85040[] = {TX(4125), a2_43866->v, Value(0.3), Value(0.036), TX(4126)}; invoke(t85039, NM(160), SITE(54351), t85040, uint32_t(5)); }); });
(void)({ const Value t85041 = p2_43865; ({ const Value t85042[] = {TX(4127), a2_43866->v, Value(0.24), Value(0.036), TX(4126)}; invoke(t85041, NM(160), SITE(54352), t85042, uint32_t(5)); }); });
}
}
(void)(a2_43866->v = ({ Value t85043 = a2_43866->v; add(t85043, add(r_43867, Value(0.012))); }));
return undefined;
}
// function 166269
Value w5823(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p3_44152 = c[0]; 
(void)({ const Value t85784 = p3_44152; ({ const Value t85785[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85786[] = {TX(4220)}; call(dim15_44067, undefined, t85786, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85784, NM(165), SITE(54748), t85785, uint32_t(7)); }); });
(void)({ const Value t85787 = p3_44152; ({ const Value t85788[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85789[] = {TX(4221)}; call(dim15_44067, undefined, t85789, uint32_t(1)); })}; invoke(t85787, NM(165), SITE(54749), t85788, uint32_t(5)); }); });
return undefined;
}
// function 166318
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44167 = c[0]; 
(void)({ const Value t85877 = p2_44167; ({ const Value t85878[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85879[] = {TX(3919)}; call(dim15_44067, undefined, t85879, uint32_t(1)); }), Value(0.04)}; invoke(t85877, NM(210), SITE(54778), t85878, uint32_t(3)); }); });
(void)({ const Value t85880 = p2_44167; ({ const Value t85881[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85882[] = {TX(3919)}; call(dim15_44067, undefined, t85882, uint32_t(1)); }), Value(0.04)}; invoke(t85880, NM(210), SITE(54779), t85881, uint32_t(3)); }); });
(void)({ const Value t85883 = p2_44167; ({ const Value t85884[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85885[] = {TX(4239)}; call(dim15_44067, undefined, t85885, uint32_t(1)); }), G.INK12_5491, Value(0.02)}; invoke(t85883, NM(165), SITE(54780), t85884, uint32_t(7)); }); });
(void)({ const Value t85886 = p2_44167; ({ const Value t85887[] = {TX(4240), Value(0.4), Value(1.06), Value(0.1), TX(4241)}; invoke(t85886, NM(160), SITE(54781), t85887, uint32_t(5)); }); });
(void)({ const Value t85888 = p2_44167; ({ const Value t85889[] = {TX(4242), Value(0.4), Value(0.9), Value(0.07), TX(4241)}; invoke(t85888, NM(160), SITE(54782), t85889, uint32_t(5)); }); });
(void)({ const Value t85890 = p2_44167; ({ const Value t85891[] = {TX(4243), Value(0.4), Value(0.77), Value(0.07), TX(4241)}; invoke(t85890, NM(160), SITE(54783), t85891, uint32_t(5)); }); });
(void)({ const Value t85892 = p2_44167; ({ const Value t85893[] = {TX(4244), Value(0.4), Value(0.64), Value(0.07), TX(4193)}; invoke(t85892, NM(160), SITE(54784), t85893, uint32_t(5)); }); });
return undefined;
}
// hot3 168390
double f5996(Value t_44650, double dies_44645) { Globals& G = *now_; 
return ({ double t87247 = (0.9 * num(({ const Value t87245[] = {t_44650, Value(2.6), Value(dies_44645)}; call(G.S19_5562, undefined, t87245, uint32_t(3)); }))); (t87247 * (1.0 - (0.75 * num(({ const Value t87246[] = {t_44650, Value(dies_44645), Value((dies_44645 + 5.0))}; call(G.S19_5562, undefined, t87246, uint32_t(3)); }))))); });
}
// view 168498
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const double half__44779 = num(c.fn->held_()[0]); const Value P16_44775 = c.fn->held_()[1];  Value t_44783 = c[0]; 
return (less(t_44783, Value(half__44779), 0) ? listed({({ const Value t87464[] = {Value((num(get(P16_44775, NM(167), SITE(55705))) - 0.5)), Value((num(get(P16_44775, NM(167), SITE(55706))) - 0.3)), ({ const Value t87465[] = {t_44783, Value(1.0), Value(4.0)}; call(G.S19_5562, undefined, t87465, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87464, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P16_44775, NM(167), SITE(55707)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 168571
Value w6069(const Call& c) { (void)c;   const Value P16_44836 = c.fn->held_()[0];  Value p_44861 = c[0]; 
(void)({ const Value t87589 = p_44861; ({ const Value t87590[] = {glue({TX(278), Value((num(get(P16_44836, NM(12), SITE(55790))) - 0.2)), TX(4513), Value((num(get(P16_44836, NM(167), SITE(55791))) - 2.7)), TX(4514), Value((num(get(P16_44836, NM(167), SITE(55792))) - 1.9)), TX(4515), get(P16_44836, NM(167), SITE(55793)), TX(4516), add(get(P16_44836, NM(332), SITE(55794)), Value(1.0)), TX(4517), Value((num(get(P16_44836, NM(12), SITE(55795))) - 0.2)), TX(3780)}), TX(4518), Value(0.0)}; invoke(t87589, NM(253), SITE(55796), t87590, uint32_t(3)); }); });
return undefined;
}
// function 168805
Value w6115(const Call& c) { (void)c;   const double l_45059 = num(c.fn->held_()[0]); const double W9_45061 = num(c.fn->held_()[1]); const Value high4_45051 = c.fn->held_()[2]; const double r_45060 = num(c.fn->held_()[3]); const Value V5_45046 = c.fn->held_()[4]; const Value G17_45050 = c.fn->held_()[5]; const Value k_45056 = c.fn->held_()[6]; const Value wx_45052 = c.fn->held_()[7];  Value p2_45062 = c[0]; 
(void)({ const Value t87974 = p2_45062; ({ const Value t87975[] = {Value(l_45059), Value(0.42), Value(W9_45061), Value((num(high4_45051) - 0.42)), ({ const Value t87976 = p2_45062; ({ const Value t87977[] = {Value(0.0), Value(0.42), Value(0.0), high4_45051, listed({Value(0.0), TX(1765)}), listed({Value(0.5), TX(1760)}), listed({Value(1.0), TX(515)})}; invoke(t87976, NM(271), SITE(56063), t87977, uint32_t(7)); }); }), Value(0.0)}; invoke(t87974, NM(165), SITE(56064), t87975, uint32_t(6)); }); });
{ double a2_45066 = (std::ceil((l_45059 / 1.15)) * 1.15);
for (; (a2_45066 < r_45060); (void)(a2_45066 = (a2_45066 + 1.15))) {
{
(void)({ const Value t87979 = p2_45062; ({ const Value t87980[] = {listed({listed({Value(a2_45066), Value(0.42)}), listed({Value(a2_45066), high4_45051})}), TX(4563), Value(0.012)}; invoke(t87979, NM(210), SITE(56065), t87980, uint32_t(3)); }); });
(void)({ const Value t87981 = p2_45062; ({ const Value t87982[] = {listed({listed({Value((a2_45066 + 0.014)), Value(0.42)}), listed({Value((a2_45066 + 0.014)), high4_45051})}), TX(1752), Value(0.008)}; invoke(t87981, NM(210), SITE(56066), t87982, uint32_t(3)); }); });
}
} }
(void)({ const Value t87983 = p2_45062; ({ const Value t87984[] = {Value(l_45059), Value(0.0), Value(W9_45061), Value(0.42), ({ const Value t87985 = p2_45062; ({ const Value t87986[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4564)}), listed({Value(1.0), TX(4565)})}; invoke(t87985, NM(271), SITE(56067), t87986, uint32_t(6)); }); }), Value(0.0)}; invoke(t87983, NM(165), SITE(56068), t87984, uint32_t(6)); }); });
(void)({ const Value t87987 = p2_45062; ({ const Value t87988[] = {listed({listed({Value(l_45059), Value(0.42)}), listed({Value(r_45060), Value(0.42)})}), TX(4358), Value(0.014)}; invoke(t87987, NM(210), SITE(56069), t87988, uint32_t(3)); }); });
double u_45063 = 2.3;
{ double a2_45067 = (std::floor((l_45059 / u_45063)) * u_45063);
for (; (a2_45067 < r_45060); (void)(a2_45067 = (a2_45067 + u_45063))) {
{
(void)({ const Value t87990 = p2_45062; ({ const Value t87991[] = {Value((a2_45067 + 0.08)), Value((num(high4_45051) - 0.62)), Value((u_45063 - 0.16)), Value(0.44), TX(4566), Value(1.0), Value(0.02)}; invoke(t87990, NM(165), SITE(56070), t87991, uint32_t(7)); }); });
for (Walk t87992(listed({Value(0.1), Value(0.2), Value(0.3)})); t87992.next();) { Value q2_45068 = t87992.now();
(void)({ const Value t87993 = p2_45062; ({ const Value t87994[] = {Value((a2_45067 + 0.16)), add(add(Value((num(high4_45051) - 0.62)), q2_45068), Value(0.01)), Value((u_45063 - 0.32)), Value(0.035), TX(400), Value(0.0), Value(0.017)}; invoke(t87993, NM(165), SITE(56071), t87994, uint32_t(7)); }); });
}
(void)({ const Value t87995 = p2_45062; ({ const Value t87996[] = {Value((a2_45067 + 0.08)), Value((num(high4_45051) - 0.62)), Value((u_45063 - 0.16)), Value(0.44), null, TX(4567), Value(0.02), Value(0.02)}; invoke(t87995, NM(165), SITE(56072), t87996, uint32_t(8)); }); });
}
} }
(void)({ const Value t87997 = p2_45062; ({ const Value t87998[] = {Value(l_45059), Value((num(high4_45051) - 0.12)), Value(W9_45061), Value(0.12), TX(4568), Value(1.0)}; invoke(t87997, NM(165), SITE(56073), t87998, uint32_t(6)); }); });
{ double a2_45069 = (std::floor((l_45059 / 0.6)) * 0.6);
for (; (a2_45069 < r_45060); (void)(a2_45069 = (a2_45069 + 0.6))) {
(void)({ const Value t88000 = p2_45062; ({ const Value t88001[] = {listed({listed({Value(a2_45069), Value((num(high4_45051) - 0.12))}), listed({Value(a2_45069), high4_45051})}), TX(4569), Value(0.012)}; invoke(t88000, NM(210), SITE(56074), t88001, uint32_t(3)); }); });
} }
(void)({ const Value t88002 = p2_45062; ({ const Value t88003[] = {Value(l_45059), high4_45051, Value(W9_45061), Value(3.0), TX(1733), Value(1.0)}; invoke(t88002, NM(165), SITE(56075), t88003, uint32_t(6)); }); });
(void)({ const Value t88004 = p2_45062; ({ const Value t88005[] = {Value(l_45059), add(high4_45051, Value(0.16)), Value(W9_45061), Value(0.03), TX(716), Value(0.0)}; invoke(t88004, NM(165), SITE(56076), t88005, uint32_t(6)); }); });
Value mid5_45064 = (({ Value t88006 = get(V5_45046, NM(617), SITE(56078)); equal(t88006, ({ 0.0; undefined; })); }) ? get(G17_45050, NM(167), SITE(56077)) : Value((l_45059 + (W9_45061 / 2.0)))); double s2_45065 = 0.3;
if (({ Value t88007 = add(high4_45051, Value(0.95)); less(t88007, Value(((num(get(V5_45046, NM(8), SITE(56079))) / num(k_45056)) + 0.1)), 0); })) {
{
(void)({ const Value t88008 = p2_45062; ({ const Value t88009[] = {Value((num(mid5_45064) - 1.35)), add(high4_45051, Value(0.3)), Value(2.7), Value(0.46), TX(4241), Value(1.0), Value(0.02)}; invoke(t88008, NM(165), SITE(56080), t88009, uint32_t(7)); }); });
(void)({ const Value t88010 = p2_45062; ({ const Value t88011[] = {TX(4570), mid5_45064, add(high4_45051, Value(0.43)), Value(s2_45065), TX(3768)}; invoke(t88010, NM(160), SITE(56081), t88011, uint32_t(5)); }); });
}
}
(void)({ const Value t88012 = p2_45062; ({ const Value t88013[] = {Value((num(wx_45052) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1740), Value(1.0), Value(0.03)}; invoke(t88012, NM(165), SITE(56082), t88013, uint32_t(7)); }); });
(void)({ const Value t88014 = p2_45062; ({ const Value t88015[] = {wx_45052, Value(1.12), Value(0.8), Value(0.82), TX(4571), Value(0.0)}; invoke(t88014, NM(165), SITE(56083), t88015, uint32_t(6)); }); });
(void)({ const Value t88016 = p2_45062; ({ const Value t88017[] = {wx_45052, Value(1.12), Value(0.8), Value(0.82), Value(function(w6116, "", 1, {wx_45052}, 2))}; invoke(t88016, NM(322), SITE(56084), t88017, uint32_t(5)); }); });
return undefined;
}
// function 168902
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45099 = c.fn->held_()[0]; const Value hx7_45085 = c.fn->held_()[1]; const Value hy2_45086 = c.fn->held_()[2]; const Value G17_45081 = c.fn->held_()[3]; const bool off3_45100 = truthy(c.fn->held_()[4]); const Value ox_45103 = c.fn->held_()[5]; const Value oy_45105 = c.fn->held_()[6]; const Value r_45087 = c.fn->held_()[7]; const Value n3_45082 = c.fn->held_()[8]; const Value c2_45080 = c.fn->held_()[9]; const Value nx_45107 = c.fn->held_()[10]; const Value ny_45108 = c.fn->held_()[11]; const double wait_45090 = num(c.fn->held_()[12]);  Value p_45116 = c[0]; 
if (less(t_45099, Value(0.95), 0)) {
(void)({ const Value t88093[] = {p_45116, hx7_45085, hy2_45086, t_45099, Value(0.054), Value(equal(get(G17_45081, NM(57), SITE(56114)), TX(1572)))}; call(G.nuts_5626, undefined, t88093, uint32_t(6)); });
}
if (off3_45100) {
{
if (less(ox_45103, add(hx7_45085, Value(5.0)), 0)) {
{
if (less(oy_45105, add(r_45087, Value(0.02)), 0)) {
(void)({ const Value t88094 = p_45116; ({ const Value t88095[] = {ox_45103, Value(0.0), Value(function(w6124, "", 1, {}, 2))}; invoke(t88094, NM(463), SITE(56115), t88095, uint32_t(3)); }); });
}
(void)({ const Value t88096 = p_45116; ({ const Value t88097[] = {ox_45103, oy_45105, Value(function(w6125, "", 1, {G17_45081, n3_45082, ox_45103, hx7_45085, r_45087, c2_45080}, 2))}; invoke(t88096, NM(463), SITE(56116), t88097, uint32_t(3)); }); });
}
}
}
}
if (less(t_45099, Value(2.98), 0)) {
{
(void)({ const Value t88098 = p_45116; ({ const Value t88099[] = {nx_45107, Value(0.0), Value(function(w6126, "", 1, {t_45099}, 2))}; invoke(t88098, NM(463), SITE(56117), t88099, uint32_t(3)); }); });
(void)({ const Value t88100 = p_45116; ({ const Value t88101[] = {nx_45107, ny_45108, Value(function(w6127, "", 1, {G17_45081, n3_45082, nx_45107, Value(wait_45090), r_45087, c2_45080}, 2))}; invoke(t88100, NM(463), SITE(56118), t88101, uint32_t(3)); }); });
}
}
return undefined;
}
// worn3 171542
Value f6241(Value p_45584, Value G17_45585, Value m3_45586, Value t_45587) { Globals& G = *now_; 
Value L3_45588 = get(G17_45585, NM(1002), SITE(56559)); Value A3_45589 = ({ Value t88883 = G.ART_990; element(t88883, get(G17_45585, NM(148), SITE(56560))); }); Value gl_45590 = get(A3_45589, NM(301), SITE(56561)); double low9_45591 = num((truthy(({ const Value t88894 = gl_45590; !truthy(t88894) ? t88894 : L3_45588; })) ? ({ const Value t88884 = global(NM(14), SITE(56562)); ({ Arr* t88885 = array(1); spread(t88885, ({ const Value t88892 = ({ const Value t88890 = ({ const Value t88888 = (truthy(({ const Value t88886 = global(NM(181), SITE(56563)); ({ const Value t88887[] = {gl_45590}; invoke(t88886, NM(1506), SITE(56564), t88887, uint32_t(1)); }); })) ? gl_45590 : listed({gl_45590})); ({ const Value t88889[] = {Value(function(w6242, "", 1, {}, 2))}; invoke(t88888, NM(506), SITE(56565), t88889, uint32_t(1)); }); }); ({ const Value t88891[] = {Value(function(w6244, "", 1, {L3_45588}, 2))}; invoke(t88890, NM(53), SITE(56566), t88891, uint32_t(1)); }); }); ({ const Value t88893[] = {Value(function(w6245, "", 1, {}, 2))}; invoke(t88892, NM(16), SITE(56567), t88893, uint32_t(1)); }); })); const Value t88885r = invoke(t88884, NM(257), SITE(56568), t88885->a, uint32_t(t88885->n)); keep(t88885); t88885r; }); }) : Value(0.0)));
if (truthy(({ const Value t88900 = ({ const Value t88899 = ({ const Value t88898 = get(m3_45586, NM(666), SITE(56569)); !truthy(t88898) ? t88898 : ({ Value t88896; t88896 = ({ const Value t88897 = L3_45588; if (t88897.none()) goto L88895; get(t88897, NM(210), SITE(56570)); }); L88895: t88896; }); }); !truthy(t88899) ? t88899 : get(L3_45588, NM(165), SITE(56571)); }); !truthy(t88900) ? t88900 : get(G17_45585, NM(1075), SITE(56572)); }))) {
{
double y12_45596 = Jmin((low9_45591 - 0.03), (num(get(G17_45585, NM(460), SITE(56573))) * 0.66)); double y02_45598 = num(add(({ const Value t88901 = global(NM(14), SITE(56574)); ({ Arr* t88902 = array(1); spread(t88902, ({ const Value t88903 = listed({get(L3_45588, NM(210), SITE(56575)), get(L3_45588, NM(165), SITE(56576))}); ({ const Value t88904[] = {Value(function(w6248, "", 1, {}, 2))}; invoke(t88903, NM(16), SITE(56577), t88904, uint32_t(1)); }); })); const Value t88902r = invoke(t88901, NM(256), SITE(56578), t88902->a, uint32_t(t88902->n)); keep(t88902); t88902r; }); }), Value(0.015))); double N8_45599 = 8.0; Value a2_45600 = Value(array()); Value b_45601 = Value(array());
{ double n3_45610 = 0.0;
for (; (n3_45610 <= N8_45599); (n3_45610 = (n3_45610 + 1.0))) {
{
Value y_45611 = ({ const Value t88906[] = {Value(y02_45598), Value(y12_45596), Value((n3_45610 / N8_45599))}; call(G.mix30_5703, undefined, t88906, uint32_t(3)); });
(void)({ const Value t88907 = a2_45600; ({ const Value t88908[] = {listed({add(f6246(get(L3_45588, NM(210), SITE(56579)), y_45611), Value(0.012)), y_45611})}; invoke(t88907, NM(2), SITE(56580), t88908, uint32_t(1)); }); });
(void)({ const Value t88909 = b_45601; ({ const Value t88910[] = {listed({Value((num(f6246(get(L3_45588, NM(165), SITE(56581)), y_45611)) - 0.012)), y_45611})}; invoke(t88909, NM(1119), SITE(56582), t88910, uint32_t(1)); }); });
}
} }
(void)({ const Value t88911 = p_45584; ({ const Value t88912[] = {({ Arr* t88913 = array(2); spread(t88913, a2_45600); spread(t88913, b_45601); Value{t88913}; }), glue({TX(4628), Value((0.045 + (0.075 * num(get(m3_45586, NM(666), SITE(56583)))))), TX(22)}), Value(0.0)}; invoke(t88911, NM(259), SITE(56584), t88912, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88914 = get(m3_45586, NM(2342), SITE(56585)); !truthy(t88914) ? t88914 : get(G17_45585, NM(1075), SITE(56586)); }))) {
(void)f6237(p_45584, G17_45585, get(m3_45586, NM(2342), SITE(56587)));
}
if (truthy(({ const Value t88915 = get(m3_45586, NM(1430), SITE(56588)); !truthy(t88915) ? t88915 : get(G17_45585, NM(1075), SITE(56589)); }))) {
{
Value a2_45612 = add(({ Value t88916 = get(get(G17_45585, NM(657), SITE(56590)), NM(7), SITE(56591)); add(t88916, get(get(G17_45585, NM(657), SITE(56592)), NM(165), SITE(56593))); }), Value(0.1)); double b_45613 = (({ Value t88917 = get(get(G17_45585, NM(392), SITE(56594)), NM(7), SITE(56595)); (num(t88917) - num(get(get(G17_45585, NM(392), SITE(56596)), NM(165), SITE(56597)))); }) - 0.1); Value y_45614 = get(G17_45585, NM(717), SITE(56598));
(void)({ const Value t88918 = p_45584; ({ const Value t88919[] = {a2_45612, Value((num(y_45614) - 0.045)), Value((b_45613 - num(a2_45612))), Value(0.05), TX(4629), Value(0.0)}; invoke(t88918, NM(165), SITE(56599), t88919, uint32_t(6)); }); });
(void)({ const Value t88920 = p_45584; ({ const Value t88921[] = {listed({listed({add(a2_45612, Value(0.06)), Value((num(y_45614) - 0.008))}), listed({Value((b_45613 - 0.1)), Value((num(y_45614) - 0.008))})}), TX(4630), Value(0.008)}; invoke(t88920, NM(210), SITE(56600), t88921, uint32_t(3)); }); });
{ double n3_45615 = 0.0;
for (; (n3_45615 < 6.0); (n3_45615 = (n3_45615 + 1.0))) {
{
Value x_45616 = ({ const Value t88923[] = {add(a2_45612, Value(0.1)), Value((b_45613 - 0.1)), Value((n3_45615 / 5.0))}; call(G.mix30_5703, undefined, t88923, uint32_t(3)); }); double d_45617 = (0.018 + (Jmod((n3_45615 * 7.0), 5.0) * 0.008));
(void)({ const Value t88924 = p_45584; ({ const Value t88925[] = {listed({listed({x_45616, Value((num(y_45614) - 0.04))}), listed({x_45616, Value(((num(y_45614) - 0.045) - d_45617))})}), TX(4629), Value(0.013)}; invoke(t88924, NM(210), SITE(56601), t88925, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88926 = get(m3_45586, NM(1511), SITE(56602)); !truthy(t88926) ? t88926 : Value(!equal(get(G17_45585, NM(57), SITE(56603)), TX(1572))); }))) {
{
(void)({ const Value t88927 = p_45584; ({ const Value t88928[] = {glue({TX(278), Value((num(get(G17_45585, NM(720), SITE(56604))) - 0.44)), TX(249), add(get(G17_45585, NM(717), SITE(56605)), Value(0.12)), TX(479), Value((num(get(G17_45585, NM(720), SITE(56606))) - 0.42)), TX(249), get(G17_45585, NM(717), SITE(56607)), TX(249), Value((num(get(G17_45585, NM(720), SITE(56608))) - 0.45)), TX(249), Value((num(get(G17_45585, NM(717), SITE(56609))) - 0.06)), TX(1990), Value((num(get(G17_45585, NM(720), SITE(56610))) - 0.4)), TX(249), Value((num(get(G17_45585, NM(717), SITE(56611))) - 0.06)), TX(479), Value((num(get(G17_45585, NM(720), SITE(56612))) - 0.39)), TX(249), get(G17_45585, NM(717), SITE(56613)), TX(249), Value((num(get(G17_45585, NM(720), SITE(56614))) - 0.41)), TX(249), add(get(G17_45585, NM(717), SITE(56615)), Value(0.12)), TX(3780)}), TX(4631), Value(0.0)}; invoke(t88927, NM(253), SITE(56616), t88928, uint32_t(3)); }); });
double f3_45618 = Jmod((num(t_45587) * 0.23), 1.0);
if ((f3_45618 < 0.3)) {
(void)({ const Value t88929 = p_45584; ({ const Value t88930[] = {Value((num(get(G17_45585, NM(720), SITE(56617))) - 0.42)), ({ const Value t88931[] = {Value((num(get(G17_45585, NM(717), SITE(56618))) - 0.07)), Value(0.02), Value(Jpow((f3_45618 / 0.3), 2.0))}; call(G.mix30_5703, undefined, t88931, uint32_t(3)); }), Value(0.008), TX(4632), Value(0.0)}; invoke(t88929, NM(150), SITE(56619), t88930, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_45586, NM(2343), SITE(56620)))) {
{
Value e_45619 = ({ const Value t88932[] = {G17_45585}; call(G.pipe5_5709, undefined, t88932, uint32_t(1)); });
(void)({ const Value t88933 = p_45584; ({ const Value t88934[] = {Value((num(get(e_45619, NM(7), SITE(56621))) - 0.02)), get(e_45619, NM(8), SITE(56622)), Value(0.018), Value(0.034), TX(4633), Value(0.0)}; invoke(t88933, NM(252), SITE(56623), t88934, uint32_t(6)); }); });
(void)({ const Value t88935 = p_45584; ({ const Value t88936[] = {glue({TX(278), Value((num(get(e_45619, NM(7), SITE(56624))) - 0.02)), TX(249), add(get(e_45619, NM(8), SITE(56625)), Value(0.03)), TX(479), add(get(e_45619, NM(7), SITE(56626)), Value(0.16)), TX(249), add(get(e_45619, NM(8), SITE(56627)), Value(0.16)), TX(249), add(get(e_45619, NM(7), SITE(56628)), Value(0.3)), TX(249), add(get(e_45619, NM(8), SITE(56629)), Value(0.06)), TX(1990), add(get(e_45619, NM(7), SITE(56630)), Value(0.3)), TX(249), Value((num(get(e_45619, NM(8), SITE(56631))) - 0.02)), TX(3780)}), TX(4634), Value(0.0)}; invoke(t88935, NM(253), SITE(56632), t88936, uint32_t(3)); }); });
(void)({ const Value t88937 = p_45584; ({ const Value t88938[] = {listed({listed({Value((num(get(e_45619, NM(7), SITE(56633))) - 0.02)), Value((num(get(e_45619, NM(8), SITE(56634))) - 0.034))}), listed({Value((num(get(e_45619, NM(7), SITE(56635))) - 0.025)), Value((num(get(e_45619, NM(8), SITE(56636))) - 0.058))})}), TX(4635), Value(0.012)}; invoke(t88937, NM(210), SITE(56637), t88938, uint32_t(3)); }); });
(void)({ const Value t88939 = p_45584; ({ const Value t88940[] = {Value((num(get(e_45619, NM(7), SITE(56638))) - 0.012)), add(get(e_45619, NM(8), SITE(56639)), Value(0.008)), Value(0.007), TX(4636), Value(0.0)}; invoke(t88939, NM(150), SITE(56640), t88940, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180621
Value w6407(const Call& c) { (void)c;   Box* id_46249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46247 = c.fn->held_()[1]; Box* box10_46250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_46248 = c.fn->held_()[3]; const Value set8_46251 = c.fn->held_()[4];  Value e_46261 = c[0]; 
(void)({ const Value t90528 = e_46261; invoke(t90528, NM(2426), SITE(58073), nullptr, uint32_t(0)); });
(void)(id_46249->v = get(e_46261, NM(2427), SITE(58074)));
(void)(box10_46250->v = Value(({ Value t90530 = get(e_46261, NM(2423), SITE(58075)); less(t90530, get(({ const Value t90529 = el2_46247; invoke(t90529, NM(11), SITE(58076), nullptr, uint32_t(0)); }), NM(1951), SITE(58077)), 0); })));
{ try {
(void)({ const Value t90532 = el2_46247; ({ const Value t90533[] = {id_46249->v}; invoke(t90532, NM(2428), SITE(58078), t90533, uint32_t(1)); }); });
}
 catch (Thrown& t90531) { (void)t90531; 
} }
(void)f6406(e_46261, el2_46247, key7_46248, box10_46250, set8_46251);
return undefined;
}
// group 751
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value w_46721 = c[0]; Value h4_46722 = c[1]; Value plate6_46723 = c[2]; 
if (truthy(get(G.upright_62, NM(2431), SITE(60415)))) {
{
(void)(h4_46722 = Value(Jmax(num(h4_46722), 60.0)));
double d2_46727 = Jmax(40.0, (truthy(plate6_46723) ? (num(w_46721) * 0.32) : Jmin(104.0, (num(w_46721) * 0.32)))); double side7_46728 = (((num(w_46721) / 2.0) - (d2_46727 / 2.0)) - 8.0);
return made(SHAPE(1135), {Value(1.0), Value(d2_46727), Value((num(h4_46722) - 16.0)), Value((num(w_46721) / 2.0)), Value(({ double t92720 = (num(h4_46722) - 2.0); (t92720 - ((num(h4_46722) - 16.0) / 2.0)); })), Value(side7_46728), Value((((num(w_46721) / 2.0) + (d2_46727 / 2.0)) + 10.0))});
}
}
Value room8_46724 = (less(get(G.HUD_66, NM(451), SITE(60417)), Value(0.0), 1) ? Value(Jmin(num(w_46721), num(get(G.HUD_66, NM(451), SITE(60416))))) : w_46721); bool tight2_46725 = less(room8_46724, Value(200.0), 0); Value d_46726 = (tight2_46725 ? ({ const Value t92721[] = {Value((num(room8_46724) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t92721, uint32_t(3)); }) : (truthy(plate6_46723) ? ({ const Value t92722[] = {Value((num(room8_46724) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t92722, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1136), {Value(0.0), Value(tight2_46725), d_46726, Value(Jmin(num(d_46726), 96.0)), Value(((num(d_46726) / 2.0) + 1.0)), Value(((num(h4_46722) - 17.0) - (Jmin(num(d_46726), 96.0) / 2.0))), add(d_46726, Value(9.0)), room8_46724});
}
// function 920
Value w6605(const Call& c) { (void)c;   const Value car3_46844 = c.fn->held_()[0];  Value k_46849 = c[0]; 
return ((equal(k_46849, TX(5157)) && less(({ Value t92991; t92991 = ({ const Value t92992 = get(car3_46844, NM(2197), SITE(60611)); if (t92992.none()) goto L92990; get(t92992, NM(2131), SITE(60612)); }); L92990: t92991; }), Value(0.0), 1)) ? TX(1153) : (truthy(({ const bool t92989 = equal(k_46849, TX(308)); !t92989 ? Value(t92989) : get(car3_46844, NM(1483), SITE(60610)); })) ? TX(5131) : k_46849));
}
// function 1710
Value w6711(const Call& c) { (void)c;   const Value p_47419 = c.fn->held_()[0];  Value n3_47423 = c[0]; Value i_47424 = c[1]; 
double x_47425 = ((-99.0) + (num(i_47424) * 66.0));
(void)({ const Value t94153 = p_47419; ({ const Value t94154[] = {Value((x_47425 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(582), TX(5370)}; invoke(t94153, NM(84), SITE(61585), t94154, uint32_t(7)); }); });
(void)({ const Value t94155 = p_47419; ({ const Value t94156[] = {n3_47423, Value(x_47425), Value(66.0), Value(7.0), TX(5377), made(SHAPE(1177), {Value(5.6), Value(44.0)})}; invoke(t94155, NM(118), SITE(61586), t94156, uint32_t(6)); }); });
{ double k_47426 = 0.0;
for (; (k_47426 <= 5.0); (k_47426 = (k_47426 + 1.0))) {
(void)({ const Value t94158 = p_47419; ({ const Value t94159[] = {((less(i_47424, Value(3.0), 0) && (k_47426 > 3.0)) ? TX(5372) : TX(5373)), Value(1.3), Value(((x_47425 - 20.0) + (k_47426 * 8.0))), Value(81.0), Value(((x_47425 - 20.0) + (k_47426 * 8.0))), Value((truthy(Jmod(k_47426, 5.0)) ? 77.5 : 75.0))}; invoke(t94158, NM(49), SITE(61587), t94159, uint32_t(6)); }); });
} }
return undefined;
}
// live 2361
Value w6756(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value SANS3_47242 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_47750 = c[0]; Value S37_47751 = c[1]; Value D10_47752 = c[2]; Value v_47753 = c[3]; 
Value t_47754 = get(v_47753, NM(160), SITE(62117)); Value N8_47755 = TX(5591); Value hub2_47756 = TX(1813);
(void)({ const Value t95074 = listed({({ const Value t95072[] = {t_47754, D10_47752}; call(fuel2_47234, undefined, t95072, uint32_t(2)); }), ({ const Value t95073[] = {t_47754}; call(water5_47233, undefined, t95073, uint32_t(1)); })}); ({ const Value t95075[] = {Value(function(w6757, "", 2, {p_47750, clk2_47228, clamp54_47230, N8_47755, hub2_47756, self}, 2))}; invoke(t95074, NM(21), SITE(62118), t95075, uint32_t(1)); }); });
(void)({ const Value t95081 = listed({listed({TX(5581), ({ const Value t95076 = get(v_47753, NM(81), SITE(62119)); !truthy(t95076) ? t95076 : Value(!truthy(get(t_47754, NM(2393), SITE(62120)))); })}), listed({TX(5581), ({ const Value t95079 = ({ const Value t95077 = get(v_47753, NM(81), SITE(62121)); !truthy(t95077) ? t95077 : get(t_47754, NM(2393), SITE(62122)); }); !truthy(t95079) ? t95079 : Value(less(({ const Value t95078 = get(t_47754, NM(2543), SITE(62123)); truthy(t95078) ? t95078 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95080 = get(v_47753, NM(81), SITE(62124)); !truthy(t95080) ? t95080 : Value(!!truthy(get(t_47754, NM(2544), SITE(62125)))); })}), listed({TX(5581), Value(!!truthy(get(t_47754, NM(685), SITE(62126))))})}); ({ const Value t95082[] = {Value(function(w6758, "", 2, {p_47750}, 2))}; invoke(t95081, NM(21), SITE(62127), t95082, uint32_t(1)); }); });
(void)f6681(p_47750, get(v_47753, NM(1048), SITE(62128)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t95083 = p_47750; ({ const Value t95084[] = {get(v_47753, NM(38), SITE(62129)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t95085 = v_47753; ({ const Value t95086[] = {TX(5584), TX(5592)}; invoke(t95085, NM(274), SITE(62130), t95086, uint32_t(2)); }); }), ({ Obj* t95087 = object(2); copyInto(t95087, SANS3_47242); t95087->put(NM(2435), Value(14.0)); Value{t95087}; })}; invoke(t95083, NM(2584), SITE(62131), t95084, uint32_t(6)); }); });
for (Walk t95088(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t95090[] = {Value(((-128.0) + (256.0 * num(f6686(v_47753, f6682(D10_47752, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95090, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t95091 = p_47750; ({ const Value t95092[] = {S37_47751, get(v_47753, NM(0), SITE(62132))}; invoke(t95091, NM(1428), SITE(62133), t95092, uint32_t(2)); }); })})})); t95088.next();) { const Value t95089 = listOf(t95088.now()); Value X_47764 = element(t95089, 0.0); Value y_47765 = element(t95089, 1.0); Value L3_47766 = element(t95089, 2.0); Value w_47767 = element(t95089, 3.0);
{
(void)({ const Value t95093 = p_47750; ({ const Value t95094[] = {X_47764, y_47765, w_47767, TX(5315), L3_47766, Value(3.0), N8_47755, Value(0.0)}; invoke(t95093, NM(685), SITE(62134), t95094, uint32_t(8)); }); });
(void)({ const Value t95095 = p_47750; ({ const Value t95096[] = {X_47764, y_47765, Value(9.0), hub2_47756}; invoke(t95095, NM(267), SITE(62135), t95096, uint32_t(4)); }); });
(void)({ const Value t95097 = p_47750; ({ const Value t95098[] = {X_47764, y_47765, Value(9.0), Value(0.9), TX(5593)}; invoke(t95097, NM(48), SITE(62136), t95098, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2624
Value w6778(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value clk2_47228 = c.fn->held_()[3]; const Value U2_47239 = c.fn->held_()[4];  Value p_47909 = c[0]; Value S37_47910 = c[1]; Value D10_47911 = c[2]; Value v_47912 = c[3]; 
Value t_47913 = get(v_47912, NM(160), SITE(62358)); Value I2_47914 = TX(5667); Value O2_47915 = TX(5668); const Value t95479 = listOf(get(self, NM(927), SITE(62359))); Value X_47916 = element(t95479, 0.0); Value Y_47917 = element(t95479, 1.0); Value q2_47918 = TX(5669);
(void)({ const Value t95480 = p_47909; ({ const Value t95481[] = {TX(5239), Value((-80.0)), Value((num(Y_47917) - 7.4)), Value(6.2), I2_47914, made(SHAPE(1194), {Value(1.0), Value(700.0)})}; invoke(t95480, NM(39), SITE(62360), t95481, uint32_t(6)); }); });
(void)({ const Value t95482 = p_47909; ({ const Value t95483[] = {TX(5240), Value(80.0), Value((num(Y_47917) - 7.4)), Value(6.2), I2_47914, made(SHAPE(1194), {Value(1.0), Value(700.0)})}; invoke(t95482, NM(39), SITE(62361), t95483, uint32_t(6)); }); });
for (Walk t95484(listed({listed({Value((-92.0)), ({ const Value t95486[] = {t_47913, D10_47911}; call(fuel2_47234, undefined, t95486, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t95487[] = {({ const Value t95488[] = {t_47913}; call(water5_47233, undefined, t95488, uint32_t(1)); })}; call(clamp54_47230, undefined, t95487, uint32_t(1)); })})})); t95484.next();) { const Value t95485 = listOf(t95484.now()); Value x_47922 = element(t95485, 0.0); Value f3_47923 = element(t95485, 1.0);
{ double i_47924 = 0.0;
for (; (i_47924 < 9.0); (i_47924 = (i_47924 + 1.0))) {
(void)({ const Value t95490 = p_47909; ({ const Value t95491[] = {add(x_47922, Value((i_47924 * 5.8))), Value((num(Y_47917) - 1.4)), Value(4.4), Value(8.0), (({ double t95493 = i_47924; (t95493 < Jround((num(({ const Value t95492[] = {f3_47923}; call(clamp54_47230, undefined, t95492, uint32_t(1)); })) * 9.0))); }) ? I2_47914 : q2_47918)}; invoke(t95490, NM(250), SITE(62362), t95491, uint32_t(5)); }); });
} }
}
(void)({ const Value t95494 = p_47909; ({ const Value t95495[] = {get(v_47912, NM(1048), SITE(62363)), Value((-13.0)), Y_47917, Value(15.0), I2_47914, O2_47915, made(SHAPE(1170), {Value(3.0), Value(36.0)})}; invoke(t95494, NM(2591), SITE(62364), t95495, uint32_t(7)); }); });
(void)({ const Value t95496 = p_47909; ({ const Value t95497[] = {get(v_47912, NM(38), SITE(62365)), Value(20.0), Y_47917, Value(15.0), ({ const Value t95498 = v_47912; ({ const Value t95499[] = {I2_47914, TX(5670)}; invoke(t95498, NM(274), SITE(62366), t95499, uint32_t(2)); }); }), O2_47915, made(SHAPE(1169), {Value(14.0)})}; invoke(t95496, NM(2591), SITE(62367), t95497, uint32_t(7)); }); });
(void)({ const Value t95505 = listed({listed({TX(5581), ({ const Value t95500 = get(v_47912, NM(81), SITE(62368)); !truthy(t95500) ? t95500 : Value(!truthy(get(t_47913, NM(2393), SITE(62369)))); })}), listed({TX(5581), ({ const Value t95503 = ({ const Value t95501 = get(v_47912, NM(81), SITE(62370)); !truthy(t95501) ? t95501 : get(t_47913, NM(2393), SITE(62371)); }); !truthy(t95503) ? t95503 : Value(less(({ const Value t95502 = get(t_47913, NM(2543), SITE(62372)); truthy(t95502) ? t95502 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95504 = get(v_47912, NM(81), SITE(62373)); !truthy(t95504) ? t95504 : Value(!!truthy(get(t_47913, NM(2544), SITE(62374)))); })})}); ({ const Value t95506[] = {Value(function(w6779, "", 2, {p_47909}, 2))}; invoke(t95505, NM(21), SITE(62375), t95506, uint32_t(1)); }); });
(void)({ const Value t95507 = p_47909; ({ const Value t95508[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(725)}; invoke(t95507, NM(267), SITE(62376), t95508, uint32_t(4)); }); });
(void)({ const Value t95509 = p_47909; ({ const Value t95510[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_47912, NM(277), SITE(62377))) ? TX(5337) : TX(5671))}; invoke(t95509, NM(267), SITE(62378), t95510, uint32_t(4)); }); });
const Value t95511 = listOf(get(self, NM(129), SITE(62379))); Value a2_47919 = element(t95511, 0.0); Value b_47920 = element(t95511, 1.0); Value r_47921 = element(t95511, 2.0);
if (truthy(({ const Value t95512 = get(v_47912, NM(2546), SITE(62380)); !truthy(t95512) ? t95512 : Value(!truthy(get(p_47909, NM(2183), SITE(62381)))); }))) {
{
(void)({ const Value t95513 = p_47909; ({ const Value t95514[] = {Value((num(a2_47919) - 19.0)), add(b_47920, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5665), TX(5666)}; invoke(t95513, NM(84), SITE(62382), t95514, uint32_t(7)); }); });
(void)({ const Value t95515 = p_47909; ({ const Value t95516[] = {get(v_47912, NM(1048), SITE(62383)), a2_47919, add(b_47920, Value(43.5)), Value(11.0), I2_47914, O2_47915, made(SHAPE(1170), {Value(3.0), Value(32.0)})}; invoke(t95515, NM(2591), SITE(62384), t95516, uint32_t(7)); }); });
}
}
for (Walk t95517(listed({listed({a2_47919, ({ const Value t95519[] = {Value(((-134.0) + (268.0 * num(f6686(v_47912, Value(280.0), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95519, uint32_t(1)); }), Value((num(r_47921) - 5.0))}), listed({Value((-76.0)), ({ const Value t95520 = p_47909; ({ const Value t95521[] = {S37_47910, get(v_47912, NM(0), SITE(62385))}; invoke(t95520, NM(1428), SITE(62386), t95521, uint32_t(2)); }); }), Value(59.0)})})); t95517.next();) { const Value t95518 = listOf(t95517.now()); Value x_47928 = element(t95518, 0.0); Value w_47929 = element(t95518, 1.0); Value n3_47930 = element(t95518, 2.0);
{
(void)({ const Value t95522 = p_47909; ({ const Value t95523[] = {x_47928, Value((-12.0)), w_47929, TX(5286), n3_47930, Value(3.8), TX(5672), Value(12.0)}; invoke(t95522, NM(685), SITE(62387), t95523, uint32_t(8)); }); });
(void)({ const Value t95524 = p_47909; ({ const Value t95525[] = {x_47928, Value((-12.0)), Value(8.6), TX(5288)}; invoke(t95524, NM(267), SITE(62388), t95525, uint32_t(4)); }); });
(void)({ const Value t95526 = p_47909; ({ const Value t95527[] = {x_47928, Value((-12.0)), Value(8.6), Value(0.8), TX(5673)}; invoke(t95526, NM(48), SITE(62389), t95527, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3072
Value w6816(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3556
Value w6863(const Call& c) { (void)c;   const Value clamp54_47230 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value W0_47253 = c.fn->held_()[2]; const Value SOFT9_47246 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value TOP13_47250 = c.fn->held_()[5]; const Value bodyOf3_47240 = c.fn->held_()[6]; const Value U2_47239 = c.fn->held_()[7];  Value p_48524 = c[0]; Value S37_48525 = c[1]; Value D10_48526 = c[2]; Value v_48527 = c[3]; 
Value t_48528 = get(v_48527, NM(160), SITE(63190)); Value f3_48529 = ({ const Value t96932[] = {({ const Value t96933[] = {t_48528, D10_48526}; call(fuel2_47234, undefined, t96933, uint32_t(2)); })}; call(clamp54_47230, undefined, t96932, uint32_t(1)); }); Value R5_48530 = TX(5423);
(void)({ const Value t96934 = p_48524; ({ const Value t96935[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_48529)))), Value(5.8), Value((68.0 * num(f3_48529))), TX(5868)}; invoke(t96934, NM(250), SITE(63191), t96935, uint32_t(5)); }); });
(void)({ const Value t96936 = p_48524; ({ const Value t96937[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_48529)))), Value(5.8), Value(1.6), TX(5869)}; invoke(t96936, NM(250), SITE(63192), t96937, uint32_t(5)); }); });
(void)({ const Value t96938 = p_48524; ({ const Value t96939[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5870), ({ const Value t96940 = get(v_48527, NM(81), SITE(63193)); !truthy(t96940) ? t96940 : Value(!truthy(get(t_48528, NM(2393), SITE(63194)))); }), TX(5861)}; invoke(t96938, NM(292), SITE(63195), t96939, uint32_t(6)); }); });
(void)f6681(p_48524, get(v_48527, NM(1048), SITE(63196)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96941 = p_48524; ({ const Value t96942[] = {get(v_48527, NM(38), SITE(63197)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t96943 = v_48527; ({ const Value t96944[] = {W0_47253, TX(5871)}; invoke(t96943, NM(274), SITE(63198), t96944, uint32_t(2)); }); }), ({ Obj* t96945 = object(2); copyInto(t96945, SOFT9_47246); t96945->put(NM(2435), Value(18.0)); Value{t96945}; })}; invoke(t96941, NM(2584), SITE(63199), t96942, uint32_t(6)); }); });
for (Walk t96946(listed({listed({Value((-64.0)), ({ const Value t96948[] = {Value(((-132.0) + (264.0 * num(f6686(v_48527, f6683(D10_48526, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96948, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t96949 = p_48524; ({ const Value t96950[] = {S37_48525, get(v_48527, NM(0), SITE(63200))}; invoke(t96949, NM(1428), SITE(63201), t96950, uint32_t(2)); }); }), Value(46.0)})})); t96946.next();) { const Value t96947 = listOf(t96946.now()); Value x_48531 = element(t96947, 0.0); Value w_48532 = element(t96947, 1.0); Value L3_48533 = element(t96947, 2.0);
{
(void)({ const Value t96951 = p_48524; ({ const Value t96952[] = {x_48531, Value(8.0), w_48532, TX(5286), L3_48533, Value(4.4), R5_48530, Value(12.0)}; invoke(t96951, NM(685), SITE(63202), t96952, uint32_t(8)); }); });
(void)({ const Value t96953 = p_48524; ({ const Value t96954[] = {x_48531, Value(8.0), Value(7.4), TX(5525)}; invoke(t96953, NM(267), SITE(63203), t96954, uint32_t(4)); }); });
(void)({ const Value t96955 = p_48524; ({ const Value t96956[] = {x_48531, Value(8.0), Value(7.4), Value(1.0), TX(5871)}; invoke(t96955, NM(48), SITE(63204), t96956, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4356
Value w6892(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48680 = c.fn->held_()[1]; const Value py2_48681 = c.fn->held_()[2]; const Value h4_48682 = c.fn->held_()[3]; const Value on13_48683 = c.fn->held_()[4]; const Value o_48685 = c.fn->held_()[5];   
return ({ const Value t97227 = self; ({ const Value t97228[] = {s2_48679->v, px3_48680, py2_48681, h4_48682, on13_48683, null, ({ Obj* t97229 = object(2); copyInto(t97229, o_48685); t97229->put(NM(2605), Value(1.0)); Value{t97229}; })}; invoke(t97227, NM(2591), SITE(63382), t97228, uint32_t(7)); }); });
}
// live 5338
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value p_49271 = c[0]; Value S37_49272 = c[1]; Value D10_49273 = c[2]; Value v_49274 = c[3]; 
Value x_49275 = get(p_49271, NM(7), SITE(64272));
(void)({ const Value t98595 = x_49275; invoke(t98595, NM(35), SITE(64273), nullptr, uint32_t(0)); });
(void)({ const Value t98596 = x_49275; invoke(t98596, NM(186), SITE(64274), nullptr, uint32_t(0)); });
(void)({ const Value t98597 = x_49275; ({ const Value t98598[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t98597, NM(250), SITE(64275), t98598, uint32_t(4)); }); });
(void)({ const Value t98599 = x_49275; ({ const Value t98600[] = {Value(91.0), Value((-8.0))}; invoke(t98599, NM(193), SITE(64276), t98600, uint32_t(2)); }); });
(void)({ const Value t98601 = x_49275; ({ const Value t98602[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98601, NM(202), SITE(64277), t98602, uint32_t(6)); }); });
(void)({ const Value t98603 = x_49275; ({ const Value t98604[] = {TX(302)}; invoke(t98603, NM(322), SITE(64278), t98604, uint32_t(1)); }); });
(void)({ const Value t98605 = p_49271; ({ const Value t98606[] = {Value(84.0), Value(40.0), ({ const Value t98607[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t98608[] = {Value(({ Value t98609 = get(v_49274, NM(1909), SITE(64279)); (num(t98609) / num(get(get(D10_49273, NM(1075), SITE(64280)), NM(2383), SITE(64281)))); }))}; call(G.clamp2_128, undefined, t98608, uint32_t(1)); }))))))}; call(G.clk_129, undefined, t98607, uint32_t(1)); }), TX(5286), Value(40.0), Value(4.4), TX(6058), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98605, NM(685), SITE(64282), t98606, uint32_t(9)); }); });
(void)({ const Value t98610 = p_49271; ({ const Value t98611[] = {Value((-84.0)), Value(40.0), ({ const Value t98612[] = {Value((200.0 + (132.0 * num(({ const Value t98613[] = {get(v_49274, NM(160), SITE(64283)), D10_49273}; call(G.fuel_149, undefined, t98613, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98612, uint32_t(1)); }), TX(5286), Value(40.0), Value(4.4), TX(6058), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98610, NM(685), SITE(64284), t98611, uint32_t(9)); }); });
(void)({ const Value t98614 = x_49275; invoke(t98614, NM(40), SITE(64285), nullptr, uint32_t(0)); });
(void)({ const Value t98615 = p_49271; ({ const Value t98616[] = {Value(43.0), Value(57.0), Value(4.6), TX(6052), get(v_49274, NM(277), SITE(64286)), TX(6059)}; invoke(t98615, NM(292), SITE(64287), t98616, uint32_t(6)); }); });
(void)({ const Value t98617 = p_49271; ({ const Value t98618[] = {get(v_49274, NM(38), SITE(64288)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t98619 = v_49274; ({ const Value t98620[] = {TX(5375), TX(6060)}; invoke(t98619, NM(274), SITE(64289), t98620, uint32_t(2)); }); }), TX(6061), made(SHAPE(1169), {Value(18.0)})}; invoke(t98617, NM(2591), SITE(64290), t98618, uint32_t(7)); }); });
(void)({ const Value t98621 = p_49271; ({ const Value t98622[] = {get(v_49274, NM(1048), SITE(64291)), Value(13.0), Value(52.0), Value(13.5), TX(5375), TX(6061), made(SHAPE(1170), {Value(3.0), Value(34.0)})}; invoke(t98621, NM(2591), SITE(64292), t98622, uint32_t(7)); }); });
(void)({ const Value t98623 = p_49271; ({ const Value t98624[] = {get(v_49274, NM(2592), SITE(64293)), Value(13.0), Value(64.0), Value(6.4), TX(6062), made(SHAPE(1171), {Value(1.0), Value(34.0)})}; invoke(t98623, NM(39), SITE(64294), t98624, uint32_t(6)); }); });
(void)({ const Value t98625 = p_49271; ({ const Value t98626[] = {Value(0.0), Value((-8.0)), ({ const Value t98627 = p_49271; ({ const Value t98628[] = {S37_49272, get(v_49274, NM(0), SITE(64295))}; invoke(t98627, NM(1428), SITE(64296), t98628, uint32_t(2)); }); }), TX(5286), Value(78.0), Value(5.4), TX(6063), Value(0.0)}; invoke(t98625, NM(685), SITE(64297), t98626, uint32_t(8)); }); });
(void)({ const Value t98629 = p_49271; ({ const Value t98630[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6064)}; invoke(t98629, NM(267), SITE(64298), t98630, uint32_t(4)); }); });
(void)({ const Value t98631 = p_49271; ({ const Value t98632[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6065)}; invoke(t98631, NM(48), SITE(64299), t98632, uint32_t(5)); }); });
return undefined;
}
// v 7350
Value w7197(const Call& c) { Globals& G = *now_; (void)c;     Value t_50254 = c[0]; 
return Value((truthy(get(t_50254, NM(2393), SITE(66511))) ? 13.9 : (truthy(({ const Value t101466[] = {t_50254}; call(G.lit_230, undefined, t101466, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// function 7834
Value w7239(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_50449 = c.fn->held_()[0];  Value c2_50450 = c[0]; 
return ({ Obj* t101789 = object(5); copyInto(t101789, ({ Value t101790 = G.KIND_197; element(t101790, get(c2_50450, NM(87), SITE(66770))); })); copyInto(t101789, look7_50449); copyInto(t101789, c2_50450); t101789->put(NM(276), Value((-num(get(c2_50450, NM(8), SITE(66771)))))); t101789->put(NM(710), ({ const Value t101791 = get(c2_50450, NM(710), SITE(66772)); truthy(t101791) ? t101791 : listed({Value(0.0), Value(0.0)}); })); Value{t101789}; });
}
// function 8483
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t102877 = self; ({ const Value t102878[] = {TX(6547)}; invoke(t102877, NM(2115), SITE(67849), t102878, uint32_t(1)); }); });
}
// function 9590
Value w7452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51516 = c.fn->held_()[0]; const Value k_51514 = c.fn->held_()[1];  Value q2_51517 = c[0]; Value i_51518 = c[1]; 
return add(q2_51517, Value(((({ Value t104259 = element(c2_51516, i_51518); (num(t104259) * num(element(G.LAMPS_322, i_51518))); }) - num(q2_51517)) * num(k_51514))));
}
// mm 9715
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_51548 = c[0]; 
return ({ const Value t104291[] = {Value((Jround((num(p_51548) * 17.4)) * 100.0)), TX(1)}; call(G.dots_358, undefined, t104291, uint32_t(2)); });
}
// n 10266
Value w7510(const Call& c) { (void)c;     Value r_51652 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t104447[] = {Value(4.0)}; call(r_51652, undefined, t104447, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// draw 13229
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52560 = c[0]; Value r_52561 = c[1]; Value s2_52562 = c[2]; 
Value q2_52563 = (less(({ const Value t106392[] = {Value(1.0)}; call(r_52561, undefined, t106392, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_569 : G.SAND_566);
(void)({ const Value t106393 = P16_52560; ({ const Value t106394[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_52563}; invoke(t106393, NM(84), SITE(70415), t106394, uint32_t(5)); }); });
(void)({ const Value t106395 = P16_52560; ({ const Value t106396[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t106397 = P16_52560; ({ const Value t106398[] = {G.TILE2_573}; invoke(t106397, NM(284), SITE(70416), t106398, uint32_t(1)); }); })}; invoke(t106395, NM(280), SITE(70417), t106396, uint32_t(2)); }); });
(void)({ const Value t106399[] = {P16_52560, ({ const Value t106400 = global(NM(181), SITE(70418)); ({ const Value t106401[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7690, "", 2, {}, 2))}; invoke(t106400, NM(139), SITE(70419), t106401, uint32_t(2)); }); }), G.DARK2_582}; call(G.gothic_581, undefined, t106399, uint32_t(3)); });
(void)({ const Value t106402[] = {P16_52560, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_52562, Value(0.3)}; call(G.win_576, undefined, t106402, uint32_t(9)); });
(void)({ const Value t106403 = P16_52560; ({ const Value t106404[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_52563}; invoke(t106403, NM(280), SITE(70420), t106404, uint32_t(2)); }); });
(void)({ const Value t106405 = P16_52560; ({ const Value t106406[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t106407 = P16_52560; ({ const Value t106408[] = {G.TILE2_573}; invoke(t106407, NM(284), SITE(70421), t106408, uint32_t(1)); }); })}; invoke(t106405, NM(280), SITE(70422), t106406, uint32_t(2)); }); });
(void)({ const Value t106409 = P16_52560; ({ const Value t106410[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106409, NM(84), SITE(70423), t106410, uint32_t(5)); }); });
(void)({ const Value t106411 = P16_52560; ({ const Value t106412[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t106411, NM(84), SITE(70424), t106412, uint32_t(5)); }); });
(void)({ const Value t106413[] = {P16_52560, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_572, Value(0.3)}; call(G.tri_575, undefined, t106413, uint32_t(7)); });
(void)({ const Value t106414[] = {P16_52560, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_577, undefined, t106414, uint32_t(4)); });
return undefined;
}
// archbridge 13633
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value K_52762 = c[0]; Value i_52763 = c[1]; Value T5_52764 = c[2]; 
Value R5_52765 = ({ const Value t106842[] = {K_52762}; call(G.wet_611, undefined, t106842, uint32_t(1)); });
if ((!truthy(R5_52765) || ({ Value t106845 = ({ const Value t106843 = get(K_52762, NM(79), SITE(70726)); ({ const Value t106844[] = {get(i_52763, NM(78), SITE(70727)), Value(150.0)}; invoke(t106843, NM(54), SITE(70728), t106844, uint32_t(2)); }); }); less(t106845, get(R5_52765, NM(454), SITE(70729)), 1); }))) {
return undefined;
}
const Value t106846 = K_52762; needObject(t106846); Value c2_52766 = get(t106846, NM(167), SITE(70730)); Value L3_52767 = get(t106846, NM(198), SITE(70731)); Value B13_52768 = add(({ const Value t106847[] = {get(K_52762, NM(157), SITE(70732)), get(i_52763, NM(78), SITE(70733))}; call(G.far2_562, undefined, t106847, uint32_t(2)); }), Value(6.0)); double z0_52769 = 80.0; double wide4_52770 = 24.0; Value H6_52771 = add(get(R5_52765, NM(454), SITE(70734)), Value(12.0)); Value mat5_52772 = ({ const Value t106848[] = {K_52762, Value(130.0)}; call(G.matAt_598, undefined, t106848, uint32_t(2)); }); Value steel_52773 = ({ const Value t106849[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_52772, undefined, t106849, uint32_t(1)); }); Value dark5_52774 = ({ const Value t106850[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_52772, undefined, t106850, uint32_t(1)); }); Value stone3_52775 = ({ const Value t106851[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_52772, undefined, t106851, uint32_t(1)); }); Value deckq_52776 = ({ const Value t106852[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_52772, undefined, t106852, uint32_t(1)); }); double x02_52779 = (num(get(i_52763, NM(78), SITE(70735))) - (wide4_52770 / 2.0)); Value x12_52780 = add(get(i_52763, NM(78), SITE(70736)), Value((wide4_52770 / 2.0)));
if ((({ double t106854 = ({ Value t106853 = element(f7738(x12_52780, H6_52771, Value(z0_52769), K_52762), 0.0); Jmax(num(t106853), num(element(f7738(x12_52780, H6_52771, B13_52768, K_52762), 0.0))); }); (t106854 < (num(get(get(K_52762, NM(84), SITE(70737)), NM(7), SITE(70738))) - 60.0)); }) || ({ double t106856 = ({ Value t106855 = element(f7738(Value(x02_52779), H6_52771, Value(z0_52769), K_52762), 0.0); Jmin(num(t106855), num(element(f7738(Value(x02_52779), H6_52771, B13_52768, K_52762), 0.0))); }); less(Value(t106856), add(get(K_52762, NM(332), SITE(70739)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_52781 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_52783 = 14.0;
Value near__52785 = (({ Value t106861 = ({ const Value t106857 = K_52762; ({ const Value t106858[] = {get(i_52763, NM(78), SITE(70740)), Value(130.0)}; invoke(t106857, NM(328), SITE(70741), t106858, uint32_t(2)); }); }); less(t106861, ({ const Value t106859 = K_52762; ({ const Value t106860[] = {get(K_52762, NM(78), SITE(70742)), Value(130.0)}; invoke(t106859, NM(328), SITE(70743), t106860, uint32_t(2)); }); }), 1); }) ? Value(x02_52779) : x12_52780); Value far_2_52786 = (equal(near__52785, Value(x02_52779)) ? x12_52780 : Value(x02_52779));
for (Walk t106862(listed({element(cut3_52781, 2.0), element(cut3_52781, 1.0)})); t106862.next();) { Value u_52813 = t106862.now();
{
Value z_52814 = f7741(u_52813, z0_52769, B13_52768);
(void)f7739(listed({({ double t106863 = (num(get(R5_52765, NM(454), SITE(70744))) - 1.0); f7738(Value((x02_52779 - 2.0)), Value(t106863), add(z_52814, Value(4.0)), K_52762); }), ({ double t106864 = (num(H6_52771) - 2.0); f7738(Value((x02_52779 - 2.0)), Value(t106864), add(z_52814, Value(4.0)), K_52762); }), ({ Value t106865 = add(x12_52780, Value(2.0)); double t106866 = (num(H6_52771) - 2.0); f7738(t106865, Value(t106866), add(z_52814, Value(4.0)), K_52762); }), ({ Value t106867 = add(x12_52780, Value(2.0)); double t106868 = (num(get(R5_52765, NM(454), SITE(70745))) - 1.0); f7738(t106867, Value(t106868), add(z_52814, Value(4.0)), K_52762); })}), stone3_52775, undefined, c2_52766, K_52762);
(void)({ Value t106874 = listed({({ double t106869 = (num(get(R5_52765, NM(454), SITE(70746))) - 1.0); f7738(near__52785, Value(t106869), Value((num(z_52814) - 4.0)), K_52762); }), ({ double t106870 = (num(H6_52771) - 2.0); f7738(near__52785, Value(t106870), Value((num(z_52814) - 4.0)), K_52762); }), ({ double t106871 = (num(H6_52771) - 2.0); f7738(near__52785, Value(t106871), add(z_52814, Value(4.0)), K_52762); }), ({ double t106872 = (num(get(R5_52765, NM(454), SITE(70747))) - 1.0); f7738(near__52785, Value(t106872), add(z_52814, Value(4.0)), K_52762); })}); f7739(t106874, ({ const Value t106873[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_52772, undefined, t106873, uint32_t(1)); }), undefined, c2_52766, K_52762); });
(void)f7739(listed({({ double t106875 = (num(get(R5_52765, NM(454), SITE(70748))) - 1.0); f7738(Value((x02_52779 - 2.0)), Value(t106875), Value((num(z_52814) - 4.0)), K_52762); }), ({ double t106876 = (num(H6_52771) - 2.0); f7738(Value((x02_52779 - 2.0)), Value(t106876), Value((num(z_52814) - 4.0)), K_52762); }), ({ Value t106877 = add(x12_52780, Value(2.0)); double t106878 = (num(H6_52771) - 2.0); f7738(t106877, Value(t106878), Value((num(z_52814) - 4.0)), K_52762); }), ({ Value t106879 = add(x12_52780, Value(2.0)); double t106880 = (num(get(R5_52765, NM(454), SITE(70749))) - 1.0); f7738(t106879, Value(t106880), Value((num(z_52814) - 4.0)), K_52762); })}), stone3_52775, undefined, c2_52766, K_52762);
}
}
(void)f7742(far_2_52786, dark5_52774, 1.0, cut3_52781, N8_52783, H6_52771, c2_52766, z0_52769, B13_52768, K_52762);
(void)({ Value t106883 = listed({f7738(Value(x02_52779), Value((num(H6_52771) - 2.0)), Value(z0_52769), K_52762), f7738(Value(x02_52779), Value((num(H6_52771) - 2.0)), B13_52768, K_52762), f7738(x12_52780, Value((num(H6_52771) - 2.0)), B13_52768, K_52762), f7738(x12_52780, Value((num(H6_52771) - 2.0)), Value(z0_52769), K_52762)}); f7739(t106883, ({ const Value t106881 = K_52762; ({ const Value t106882[] = {G.BLACK2_480, Value(0.35)}; invoke(t106881, NM(268), SITE(70750), t106882, uint32_t(2)); }); }), Value(false), c2_52766, K_52762); });
(void)f7739(listed({f7738(near__52785, Value((num(H6_52771) - 2.2)), Value(z0_52769), K_52762), f7738(near__52785, Value((num(H6_52771) - 2.2)), B13_52768, K_52762), f7738(near__52785, H6_52771, B13_52768, K_52762), f7738(near__52785, H6_52771, Value(z0_52769), K_52762)}), deckq_52776, undefined, c2_52766, K_52762);
{
double len2_52815 = 70.0; double way3_52816 = ((num(B13_52768) - z0_52769) + (len2_52815 * 2.0)); double t_52817 = Jmod(num(({ double t106884 = (num(get(K_52762, NM(161), SITE(70751))) * 9.0); add(Value(t106884), get(i_52763, NM(144), SITE(70752))); })), (way3_52816 * 2.0)); double dir_52818 = ((t_52817 < way3_52816) ? 1.0 : (-1.0)); double a2_52819 = ((dir_52818 > 0.0) ? ((z0_52769 - len2_52815) + t_52817) : (num(add(B13_52768, Value(len2_52815))) - (t_52817 - way3_52816))); Value za_52820 = ({ const Value t106885[] = {Value(a2_52819), Value(z0_52769), B13_52768}; call(G.clamp4_256, undefined, t106885, uint32_t(3)); }); Value zb_52821 = ({ const Value t106886[] = {Value((a2_52819 + len2_52815)), Value(z0_52769), B13_52768}; call(G.clamp4_256, undefined, t106886, uint32_t(3)); }); Value X_52822 = get(i_52763, NM(78), SITE(70753));
if (((num(zb_52821) - num(za_52820)) > 2.0)) {
{
(void)({ Value t106888 = listed({f7738(X_52822, H6_52771, za_52820, K_52762), f7738(X_52822, add(H6_52771, Value(3.7)), za_52820, K_52762), f7738(X_52822, add(H6_52771, Value(3.7)), zb_52821, K_52762), f7738(X_52822, H6_52771, zb_52821, K_52762)}); f7739(t106888, ({ const Value t106887[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_52772, undefined, t106887, uint32_t(1)); }), undefined, c2_52766, K_52762); });
Value w_52823 = Value(array());
{ Value z_52824 = add(za_52820, Value(3.0));
for (; ({ Value t106890 = z_52824; less(t106890, Value((num(zb_52821) - 3.0)), 0); }); (void)(z_52824 = add(z_52824, Value(6.0)))) {
(void)({ const Value t106891 = w_52823; ({ const Value t106892[] = {listed({({ Value t106893 = add(H6_52771, Value(1.7)); f7738(X_52822, t106893, z_52824, K_52762); }), ({ Value t106894 = add(H6_52771, Value(2.9)); f7738(X_52822, t106894, z_52824, K_52762); }), ({ Value t106895 = add(H6_52771, Value(2.9)); f7738(X_52822, t106895, add(z_52824, Value(4.0)), K_52762); }), ({ Value t106896 = add(H6_52771, Value(1.7)); f7738(X_52822, t106896, add(z_52824, Value(4.0)), K_52762); })})}; invoke(t106891, NM(2), SITE(70754), t106892, uint32_t(1)); }); });
} }
for (Walk t106897(w_52823); t106897.next();) { Value q2_52825 = t106897.now();
(void)f7739(q2_52825, ({ const Value t106898 = K_52762; ({ const Value t106899[] = {({ const Value t106900 = K_52762; ({ const Value t106901[] = {({ const Value t106902 = L3_52767; ({ const Value t106903[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t106902, NM(302), SITE(70755), t106903, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t106904 = L3_52767; ({ const Value t106905[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106904, NM(81), SITE(70756), t106905, uint32_t(4)); }); }))))}; invoke(t106900, NM(269), SITE(70757), t106901, uint32_t(3)); }); })}; invoke(t106898, NM(268), SITE(70758), t106899, uint32_t(1)); }); }), Value(false), c2_52766, K_52762);
}
}
}
}
(void)f7742(near__52785, steel_52773, 1.4, cut3_52781, N8_52783, H6_52771, c2_52766, z0_52769, B13_52768, K_52762);
if (less(get(L3_52767, NM(230), SITE(70759)), Value(0.02), 1)) {
{ double e_52826 = 0.0;
for (; (e_52826 <= 24.0); (e_52826 = (e_52826 + 1.0))) {
{
Value z_52827 = f7741(Value((e_52826 / 24.0)), z0_52769, B13_52768); const Value t106907 = listOf(f7738(near__52785, add(H6_52771, Value(1.4)), z_52827, K_52762)); Value x_52828 = element(t106907, 0.0); Value y_52829 = element(t106907, 1.0); Value r_52830 = ({ const Value t106908[] = {Value(((70.0 / num(z_52827)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t106908, uint32_t(3)); });
(void)({ const Value t106913 = ({ const Value t106909 = K_52762; ({ const Value t106910[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t106911 = L3_52767; ({ const Value t106912[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106911, NM(81), SITE(70760), t106912, uint32_t(4)); }); }))))}; invoke(t106909, NM(268), SITE(70761), t106910, uint32_t(2)); }); }); set(c2_52766, NM(27), t106913, SITE(70762)); t106913; });
(void)({ const Value t106914 = c2_52766; ({ const Value t106915[] = {Value((num(x_52828) - (num(r_52830) / 2.0))), Value((num(y_52829) - (num(r_52830) / 2.0))), r_52830, r_52830}; invoke(t106914, NM(46), SITE(70763), t106915, uint32_t(4)); }); });
}
} }
}
double zr_52787 = (z0_52769 - 3.0);
(void)({ Value t106917 = listed({f7738(Value(x02_52779), H6_52771, Value(zr_52787), K_52762), f7738(Value((x02_52779 - 96.0)), add(get(R5_52765, NM(454), SITE(70764)), Value(4.0)), Value(zr_52787), K_52762), f7738(Value((x02_52779 - 96.0)), Value((num(get(R5_52765, NM(454), SITE(70765))) - 1.0)), Value(zr_52787), K_52762), f7738(Value(x02_52779), Value((num(get(R5_52765, NM(454), SITE(70766))) - 1.0)), Value(zr_52787), K_52762)}); f7739(t106917, ({ const Value t106916[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_52772, undefined, t106916, uint32_t(1)); }), undefined, c2_52766, K_52762); });
for (Walk t106918(listed({x12_52780, Value(x02_52779)})); t106918.next();) { Value X_52831 = t106918.now();
{
Value P16_52832 = f140(K_52762, made(SHAPE(38), {({ const Value t106919 = K_52762; ({ const Value t106920[] = {X_52831, Value((z0_52769 - 2.0))}; invoke(t106919, NM(328), SITE(70767), t106920, uint32_t(2)); }); }), ({ const Value t106921 = K_52762; ({ const Value t106922[] = {H6_52771, Value((z0_52769 - 2.0))}; invoke(t106921, NM(329), SITE(70768), t106922, uint32_t(2)); }); }), Value(({ Value t106923 = get(K_52762, NM(208), SITE(70769)); (num(t106923) / num(add(Value((z0_52769 - 2.0)), get(K_52762, NM(319), SITE(70770))))); })), mat5_52772, ({ const Value t106924 = K_52762; ({ const Value t106925[] = {get(K_52762, NM(49), SITE(70771)), Value(0.6)}; invoke(t106924, NM(268), SITE(70772), t106925, uint32_t(2)); }); }), get(T5_52764, NM(165), SITE(70773))}), undefined);
(void)({ const Value t106926 = P16_52832; ({ const Value t106927[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t106926, NM(84), SITE(70774), t106927, uint32_t(5)); }); });
(void)({ const Value t106928 = P16_52832; ({ const Value t106929[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t106930 = P16_52832; ({ const Value t106931[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t106930, NM(284), SITE(70775), t106931, uint32_t(1)); }); })}; invoke(t106928, NM(280), SITE(70776), t106929, uint32_t(2)); }); });
(void)({ const Value t106932 = P16_52832; ({ const Value t106933[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_52763, NM(144), SITE(70777)))) & i32(511.0))), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106932, NM(289), SITE(70778), t106933, uint32_t(10)); }); });
}
}
{
Value l_52833 = Value(array());
{ double e_52834 = 0.0;
for (; (e_52834 < 7.0); (e_52834 = (e_52834 + 1.0))) {
{
double a2_52835 = ((x02_52779 - 12.0) - (e_52834 * 11.0)); double h4_52836 = (num(({ const Value t106935[] = {H6_52771, add(get(R5_52765, NM(454), SITE(70779)), Value(4.0)), Value((((e_52834 * 11.0) + 9.0) / 93.0))}; call(G.mix3_257, undefined, t106935, uint32_t(3)); })) - 2.4); Value f0_52837 = ({ const Value t106936 = get(K_52762, NM(79), SITE(70780)); ({ const Value t106937[] = {Value(a2_52835), Value(zr_52787)}; invoke(t106936, NM(54), SITE(70781), t106937, uint32_t(2)); }); });
if (((h4_52836 - num(f0_52837)) > 2.6)) {
(void)({ const Value t106938 = l_52833; ({ const Value t106939[] = {listed({Value(a2_52835), f0_52837, Value(h4_52836)})}; invoke(t106938, NM(2), SITE(70782), t106939, uint32_t(1)); }); });
}
}
} }
for (Walk t106940(l_52833); t106940.next();) { const Value t106941 = listOf(t106940.now()); Value a2_52838 = element(t106941, 0.0); Value f0_52839 = element(t106941, 1.0); Value h4_52840 = element(t106941, 2.0);
{
(void)({ const Value t106942 = c2_52766; invoke(t106942, NM(186), SITE(70783), nullptr, uint32_t(0)); });
(void)({ const Value t106943 = c2_52766; ({ Arr* t106944 = array(1); spread(t106944, f7738(Value((num(a2_52838) - 3.4)), f0_52839, Value(zr_52787), K_52762)); const Value t106944r = invoke(t106943, NM(193), SITE(70784), t106944->a, uint32_t(t106944->n)); keep(t106944); t106944r; }); });
(void)({ const Value t106945 = c2_52766; ({ Arr* t106946 = array(1); spread(t106946, ({ double t106947 = (num(a2_52838) - 3.4); f7738(Value(t106947), Value((num(add(f0_52839, h4_52840)) / 2.0)), Value(zr_52787), K_52762); })); const Value t106946r = invoke(t106945, NM(192), SITE(70785), t106946->a, uint32_t(t106946->n)); keep(t106946); t106946r; }); });
(void)({ const Value t106948 = c2_52766; ({ Arr* t106949 = array(2); spread(t106949, f7738(Value((num(a2_52838) - 3.0)), h4_52840, Value(zr_52787), K_52762)); spread(t106949, f7738(a2_52838, h4_52840, Value(zr_52787), K_52762)); const Value t106949r = invoke(t106948, NM(248), SITE(70786), t106949->a, uint32_t(t106949->n)); keep(t106949); t106949r; }); });
(void)({ const Value t106950 = c2_52766; ({ Arr* t106951 = array(2); spread(t106951, f7738(add(a2_52838, Value(3.0)), h4_52840, Value(zr_52787), K_52762)); spread(t106951, ({ Value t106952 = add(a2_52838, Value(3.4)); f7738(t106952, Value((num(add(f0_52839, h4_52840)) / 2.0)), Value(zr_52787), K_52762); })); const Value t106951r = invoke(t106950, NM(248), SITE(70787), t106951->a, uint32_t(t106951->n)); keep(t106951); t106951r; }); });
(void)({ const Value t106953 = c2_52766; ({ Arr* t106954 = array(1); spread(t106954, f7738(add(a2_52838, Value(3.4)), f0_52839, Value(zr_52787), K_52762)); const Value t106954r = invoke(t106953, NM(192), SITE(70788), t106954->a, uint32_t(t106954->n)); keep(t106954); t106954r; }); });
(void)({ const Value t106955 = c2_52766; invoke(t106955, NM(191), SITE(70789), nullptr, uint32_t(0)); });
(void)({ const Value t106957 = ({ const Value t106956[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_52772, undefined, t106956, uint32_t(1)); }); set(c2_52766, NM(27), t106957, SITE(70790)); t106957; });
(void)({ const Value t106958 = c2_52766; invoke(t106958, NM(188), SITE(70791), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// topSide 14083
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53006 = c[0]; Value i_53007 = c[1]; 
Value k_53008 = ({ const Value t107494[] = {land2_53006, i_53007}; call(G.kindOf_660, undefined, t107494, uint32_t(2)); }); Value S37_53009 = element(G.SLABS_625, k_53008);
return (truthy(S37_53009) ? Value(function(w7794, "", 0, {S37_53009}, 2)) : (equal(k_53008, TX(163)) ? Value(function(w7795, "", 1, {}, 2)) : (equal(k_53008, TX(162)) ? Value(function(w7796, "", 1, {}, 2)) : (equal(k_53008, TX(167)) ? Value(function(w7797, "", 0, {}, 2)) : (equal(k_53008, TX(157)) ? Value(function(w7798, "", 0, {}, 2)) : (equal(k_53008, TX(166)) ? Value(function(w7799, "", 0, {}, 2)) : null))))));
}
// woodpile 15568
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value K_53803 = c[0]; Value q2_53804 = c[1]; Value T5_53805 = c[2]; 
const Value t109600 = K_53803; needObject(t109600); Value c2_53806 = get(t109600, NM(167), SITE(72543)); const Value t109601 = T5_53805; needObject(t109601); Value x_53807 = get(t109601, NM(7), SITE(72544)); Value y_53808 = get(t109601, NM(8), SITE(72545)); Value m3_53809 = get(t109601, NM(270), SITE(72546)); Value fill_53810 = get(t109601, NM(188), SITE(72547)); Value ink2_53811 = get(t109601, NM(274), SITE(72548)); double w_53812 = (3.0 + (2.4 * num(({ const Value t109602 = T5_53805; ({ const Value t109603[] = {Value(1.0)}; invoke(t109602, NM(165), SITE(72549), t109603, uint32_t(1)); }); }))));
(void)({ const Value t109604 = T5_53805; ({ const Value t109605[] = {x_53807, y_53808, Value((w_53812 * 0.55))}; invoke(t109604, NM(346), SITE(72550), t109605, uint32_t(3)); }); });
(void)({ const Value t109607 = ({ const Value t109606[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_53810, undefined, t109606, uint32_t(1)); }); set(c2_53806, NM(27), t109607, SITE(72551)); t109607; });
(void)({ const Value t109608 = c2_53806; invoke(t109608, NM(186), SITE(72552), nullptr, uint32_t(0)); });
(void)({ const Value t109609 = c2_53806; ({ const Value t109610[] = {Value((num(x_53807) - ((w_53812 / 2.0) * num(m3_53809)))), y_53808}; invoke(t109609, NM(193), SITE(72553), t109610, uint32_t(2)); }); });
(void)({ const Value t109611 = c2_53806; ({ const Value t109612[] = {Value((num(x_53807) - ((w_53812 / 2.0) * num(m3_53809)))), Value((num(y_53808) - (1.52 * num(m3_53809))))}; invoke(t109611, NM(192), SITE(72554), t109612, uint32_t(2)); }); });
(void)({ const Value t109613 = c2_53806; ({ const Value t109614[] = {add(x_53807, Value(((w_53812 / 2.0) * num(m3_53809)))), Value((num(y_53808) - (1.7 * num(m3_53809))))}; invoke(t109613, NM(192), SITE(72555), t109614, uint32_t(2)); }); });
(void)({ const Value t109615 = c2_53806; ({ const Value t109616[] = {add(x_53807, Value(((w_53812 / 2.0) * num(m3_53809)))), y_53808}; invoke(t109615, NM(192), SITE(72556), t109616, uint32_t(2)); }); });
(void)({ const Value t109617 = c2_53806; invoke(t109617, NM(188), SITE(72557), nullptr, uint32_t(0)); });
(void)({ const Value t109619 = ({ const Value t109618[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_53810, undefined, t109618, uint32_t(1)); }); set(c2_53806, NM(27), t109619, SITE(72558)); t109619; });
(void)({ const Value t109620 = ink2_53811; set(c2_53806, NM(185), t109620, SITE(72559)); t109620; });
(void)({ const double t109621 = 0.5; set(c2_53806, NM(189), Value(t109621), SITE(72560)); t109621; });
{ double b_53813 = 0.0;
for (; (b_53813 < 5.0); (b_53813 = (b_53813 + 1.0))) {
{ double e_53814 = 0.0;
for (; (e_53814 < ((w_53812 / 0.3) - 1.35)); (e_53814 = (e_53814 + 1.0))) {
{
(void)({ const Value t109624 = c2_53806; invoke(t109624, NM(186), SITE(72561), nullptr, uint32_t(0)); });
(void)({ const Value t109625 = c2_53806; ({ const Value t109626[] = {add(x_53807, Value((({ double t109627 = ((((-w_53812) / 2.0) + 0.17) + (e_53814 * 0.3)); (t109627 + (double(i32(b_53813) & i32(1.0)) * 0.12)); }) * num(m3_53809)))), Value((num(y_53808) - ((0.16 + (b_53813 * 0.28)) * num(m3_53809)))), Value((0.13 * num(m3_53809))), Value(0.0), Value(G.TAU11_695)}; invoke(t109625, NM(202), SITE(72562), t109626, uint32_t(5)); }); });
(void)({ const Value t109628 = c2_53806; invoke(t109628, NM(188), SITE(72563), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109630 = ({ const Value t109629[] = {(less(get(K_53803, NM(363), SITE(72564)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_53810, undefined, t109629, uint32_t(1)); }); set(c2_53806, NM(27), t109630, SITE(72565)); t109630; });
(void)({ const Value t109631 = c2_53806; invoke(t109631, NM(186), SITE(72566), nullptr, uint32_t(0)); });
(void)({ const Value t109632 = c2_53806; ({ const Value t109633[] = {Value((num(x_53807) - (((w_53812 / 2.0) + 0.3) * num(m3_53809)))), Value((num(y_53808) - (1.5 * num(m3_53809))))}; invoke(t109632, NM(193), SITE(72567), t109633, uint32_t(2)); }); });
(void)({ const Value t109634 = c2_53806; ({ const Value t109635[] = {add(x_53807, Value((((w_53812 / 2.0) + 0.3) * num(m3_53809)))), Value((num(y_53808) - (1.7 * num(m3_53809))))}; invoke(t109634, NM(192), SITE(72568), t109635, uint32_t(2)); }); });
(void)({ const Value t109636 = c2_53806; ({ const Value t109637[] = {add(x_53807, Value((((w_53812 / 2.0) + 0.3) * num(m3_53809)))), Value((num(y_53808) - (1.86 * num(m3_53809))))}; invoke(t109636, NM(192), SITE(72569), t109637, uint32_t(2)); }); });
(void)({ const Value t109638 = c2_53806; ({ const Value t109639[] = {Value((num(x_53807) - (((w_53812 / 2.0) + 0.3) * num(m3_53809)))), Value((num(y_53808) - (1.68 * num(m3_53809))))}; invoke(t109638, NM(192), SITE(72570), t109639, uint32_t(2)); }); });
(void)({ const Value t109640 = c2_53806; invoke(t109640, NM(191), SITE(72571), nullptr, uint32_t(0)); });
(void)({ const Value t109641 = c2_53806; invoke(t109641, NM(188), SITE(72572), nullptr, uint32_t(0)); });
(void)({ const double t109642 = 0.8; set(c2_53806, NM(189), Value(t109642), SITE(72573)); t109642; });
(void)({ const Value t109643 = c2_53806; invoke(t109643, NM(190), SITE(72574), nullptr, uint32_t(0)); });
return undefined;
}
// function 17664
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K_54812 = c[0]; Value i_54813 = c[1]; Value T5_54814 = c[2]; 
Value g_54815 = ({ const Value t112927 = K_54812; ({ const Value t112928[] = {Value(0.5), get(T5_54814, NM(270), SITE(74777))}; invoke(t112927, NM(34), SITE(74778), t112928, uint32_t(2)); }); }); double m3_54816 = (num(get(T5_54814, NM(270), SITE(74779))) * num(g_54815)); double n3_54817 = (9.0 + double(i32((num(({ const Value t112929 = T5_54814; ({ const Value t112930[] = {Value(1.0)}; invoke(t112929, NM(165), SITE(74780), t112930, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_54818 = ({ const Value t112931[] = {K_54812, i_54813}; call(G.regionAt_739, undefined, t112931, uint32_t(2)); }); Value l_54819 = Value(array());
{ double e_54823 = 0.0;
for (; (e_54823 < n3_54817); (e_54823 = (e_54823 + 1.0))) {
{
double back5_54824 = double(i32(e_54823) & i32(1.0)); double a2_54825 = ({ double t112935 = ((e_54823 - (n3_54817 / 2.0)) * 10.5); (t112935 + (4.0 * (num(({ const Value t112933 = T5_54814; ({ const Value t112934[] = {Value(2.0), Value(e_54823)}; invoke(t112933, NM(165), SITE(74781), t112934, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_54824) && (a2_54825 > (-14.0))) && (a2_54825 < 24.0))) {
continue;
}
(void)({ const Value t112936 = l_54819; ({ const Value t112937[] = {listed({Value(a2_54825), Value((truthy(back5_54824) ? 3.4 : 0.0)), Value(e_54823)})}; invoke(t112936, NM(2), SITE(74782), t112937, uint32_t(1)); }); });
}
} }
(void)({ const Value t112938 = l_54819; ({ const Value t112939[] = {Value(function(w8058, "", 2, {}, 2))}; invoke(t112938, NM(68), SITE(74783), t112939, uint32_t(1)); }); });
Value P16_54820 = f140(K_54812, T5_54814, made(SHAPE(850), {g_54815})); Value P1_54821 = f140(K_54812, T5_54814, made(SHAPE(1326), {g_54815, Value(1.6)})); Value house7_54822 = Value(function(w8059, "house7", 1, {K_54812, T5_54814, Value(m3_54816), i_54813}, 2));
(void)({ const Value t112940 = P16_54820; ({ const Value t112941[] = {listed({listed({Value((((-n3_54817) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_54817) * 5.6)), Value(3.6)}), listed({Value((n3_54817 * 5.6)), Value(3.6)}), listed({Value(((n3_54817 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_54814, NM(1330), SITE(74784)), Value(false)}; invoke(t112940, NM(280), SITE(74785), t112941, uint32_t(3)); }); });
(void)({ const Value t112942 = P16_54820; ({ const Value t112943[] = {Value((((-n3_54817) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(109), Value(Jmod(num(get(i_54813, NM(144), SITE(74786))), 5.0))}; invoke(t112942, NM(296), SITE(74787), t112943, uint32_t(5)); }); });
for (Walk t112944(l_54819); t112944.next();) { Value q2_54831 = t112944.now();
if (truthy(element(q2_54831, 1.0))) {
(void)({ const Value t112945[] = {q2_54831}; call(house7_54822, undefined, t112945, uint32_t(1)); });
}
}
{ double e_54832 = 0.0;
for (; (e_54832 < 3.0); (e_54832 = (e_54832 + 1.0))) {
(void)({ const Value t112947 = P16_54820; ({ const Value t112948[] = {Value(({ double t112951 = (((-n3_54817) * 4.0) + ((e_54832 * n3_54817) * 3.7)); (t112951 + (6.0 * num(({ const Value t112949 = T5_54814; ({ const Value t112950[] = {Value(7.0), Value(e_54832)}; invoke(t112949, NM(165), SITE(74788), t112950, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t112952 = T5_54814; ({ const Value t112953[] = {Value(8.0), Value(e_54832)}; invoke(t112952, NM(165), SITE(74789), t112953, uint32_t(2)); }); }))))), TX(109), Value(({ double t112954 = e_54832; (t112954 + Jmod(num(get(i_54813, NM(144), SITE(74790))), 4.0)); }))}; invoke(t112947, NM(296), SITE(74791), t112948, uint32_t(5)); }); });
} }
(void)({ const Value t112955 = P1_54821; ({ const Value t112956[] = {Value((-6.0)), Value(function(w8060, "", 0, {P1_54821, i_54813, type_54818}, 2))}; invoke(t112955, NM(277), SITE(74792), t112956, uint32_t(2)); }); });
for (Walk t112957(l_54819); t112957.next();) { Value q2_54833 = t112957.now();
if (!truthy(element(q2_54833, 1.0))) {
(void)({ const Value t112958[] = {q2_54833}; call(house7_54822, undefined, t112958, uint32_t(1)); });
}
}
(void)({ const Value t112959 = P16_54820; ({ const Value t112960[] = {Value(((n3_54817 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(109), Value(3.0)}; invoke(t112959, NM(296), SITE(74793), t112960, uint32_t(5)); }); });
return undefined;
}
// panes 18214
Value w8128(const Call& c) { (void)c;     Value c2_55252 = c[0]; Value walls2_55253 = c[1]; Value X_55254 = c[2]; Value Y_55255 = c[3]; Value m3_55256 = c[4]; Value dim15_55257 = c[5]; Value t113963 = c[6]; if (t113963.undef()) t113963 = Value(true); Value barns_55258 = t113963; 
Value pane10_55259 = Value(array()); Value gate3_55260 = Value(array());
(void)({ const Value t113964 = walls2_55253; ({ const Value t113965[] = {Value(function(w8129, "", 2, {barns_55258, gate3_55260, pane10_55259}, 2))}; invoke(t113964, NM(21), SITE(75383), t113965, uint32_t(1)); }); });
for (Walk t113966(listed({listed({pane10_55259, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_55260, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t113966.next();) { const Value t113967 = listOf(t113966.now()); Value l_55272 = element(t113967, 0.0); Value q2_55273 = element(t113967, 1.0);
{
(void)({ const Value t113968 = c2_55252; invoke(t113968, NM(186), SITE(75384), nullptr, uint32_t(0)); });
for (Walk t113969(l_55272); t113969.next();) { const Value t113970 = listOf(t113969.now()); Value a2_55274 = element(t113970, 0.0); Value b_55275 = element(t113970, 1.0); Value w_55276 = element(t113970, 2.0); Value H6_55277 = element(t113970, 3.0);
(void)({ const Value t113971 = c2_55252; ({ const Value t113972[] = {({ const Value t113973[] = {a2_55274}; call(X_55254, undefined, t113973, uint32_t(1)); }), ({ const Value t113974[] = {add(b_55275, H6_55277)}; call(Y_55255, undefined, t113974, uint32_t(1)); }), Value((num(w_55276) * num(m3_55256))), Value((num(H6_55277) * num(m3_55256)))}; invoke(t113971, NM(250), SITE(75385), t113972, uint32_t(4)); }); });
}
(void)({ const Value t113976 = ({ const Value t113975[] = {q2_55273}; call(dim15_55257, undefined, t113975, uint32_t(1)); }); set(c2_55252, NM(27), t113976, SITE(75386)); t113976; });
(void)({ const Value t113977 = c2_55252; invoke(t113977, NM(188), SITE(75387), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ropes 19495
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value K_55613 = c[0]; Value q2_55614 = c[1]; Value T5_55615 = c[2]; 
if (!truthy(({ const Value t114737[] = {K_55613}; call(G.out_800, undefined, t114737, uint32_t(1)); }))) {
return undefined;
}
Value g_55616 = ({ const Value t114738[] = {K_55613, Value(70.0), Value(1.15), Value((num(({ const Value t114739 = T5_55615; ({ const Value t114740[] = {Value(1.0)}; invoke(t114739, NM(165), SITE(75896), t114740, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t114738, uint32_t(4)); });
{ double e_55617 = 0.0;
for (; (e_55617 < 2.0); (e_55617 = (e_55617 + 1.0))) {
(void)({ const Value t114742 = K_55613; ({ const Value t114743[] = {Value(({ Value t114746 = ({ Value t114744 = get(q2_55614, NM(78), SITE(75897)); add(t114744, get(g_55616, NM(7), SITE(75898))); }); (num(t114746) - (({ Value t114745 = get(g_55616, NM(152), SITE(75899)); (num(t114745) * e_55617); }) * 1.4)); })), get(q2_55614, NM(146), SITE(75900)), ({ Obj* t114747 = object(7); copyInto(t114747, ({ const Value t114748 = K_55613; ({ const Value t114749[] = {({ Value t114750 = get(q2_55614, NM(148), SITE(75901)); add(t114750, Value(e_55617)); })}; invoke(t114748, NM(384), SITE(75902), t114749, uint32_t(1)); }); })); t114747->put(NM(149), Value(({ double t114751 = (num(get(g_55616, NM(120), SITE(75903))) * 4.4); (t114751 + e_55617); }))); t114747->put(NM(152), get(g_55616, NM(152), SITE(75904))); t114747->put(NM(58), TX(99)); t114747->put(NM(175), ({ Value t114752 = listed({TX(6707), TX(1310)}); element(t114752, e_55617); })); t114747->put(NM(113), Value(4.0)); t114747->put(NM(114), ({ Value t114753 = listed({TX(6755), TX(6685)}); element(t114753, e_55617); })); Value{t114747}; })}; invoke(t114742, NM(164), SITE(75905), t114743, uint32_t(3)); }); });
} }
return undefined;
}
// scots 20014
Value w8262(const Call& c) { (void)c;     Value set8_55922 = c[0]; Value h4_55923 = c[1]; 
return ({ const Value t115633[] = {Value(6.0), Value(function(w8263, "", 1, {h4_55923}, 2))}; call(set8_55922, undefined, t115633, uint32_t(2)); });
}
// ease2 22424
Value w8351(const Call& c) { (void)c;     Value v_56212 = c[0]; 
(void)(v_56212 = (less(v_56212, Value(0.0), 0) ? Value(0.0) : (less(v_56212, Value(1.0), 1) ? Value(1.0) : v_56212)));
return Value(({ double t116050 = ({ Value t116049 = v_56212; (num(t116049) * num(v_56212)); }); (t116050 * (3.0 - (2.0 * num(v_56212)))); }));
}
// make3 25929
Value w8407(const Call& c) { (void)c;     Value s2_56481 = c[0]; Value ax2_56482 = c[1]; Value voids_56483 = c[2]; 
if (!truthy(s2_56481)) {
return null;
}
Value p_56484 = construct(global(NM(402), SITE(76827)), nullptr, uint32_t(0));
for (Walk t116560((truthy(({ const Value t116561 = global(NM(181), SITE(76828)); ({ const Value t116562[] = {s2_56481}; invoke(t116561, NM(1506), SITE(76829), t116562, uint32_t(1)); }); })) ? s2_56481 : listed({s2_56481}))); t116560.next();) { Value q2_56485 = t116560.now();
(void)f564(p_56484, q2_56485, ax2_56482, voids_56483);
}
return p_56484;
}
// on13 26418
Value f8464(double u_56640, Value L3_56628) { 
double j_56641 = ((u_56640 < 0.5) ? 0.0 : 1.0); double v_56642 = ((u_56640 * 2.0) - j_56641);
return listed({({ Value t116908 = element(element(L3_56628, j_56641), 0.0); add(t116908, Value((({ Value t116907 = element(element(L3_56628, (j_56641 + 1.0)), 0.0); (num(t116907) - num(element(element(L3_56628, j_56641), 0.0))); }) * v_56642))); }), ({ Value t116910 = element(element(L3_56628, j_56641), 1.0); add(t116910, Value((({ Value t116909 = element(element(L3_56628, (j_56641 + 1.0)), 1.0); (num(t116909) - num(element(element(L3_56628, j_56641), 1.0))); }) * v_56642))); })});
}
// function 26425
Value w8467(const Call& c) { (void)c;     Value z_56650 = c[0]; 
return ({ const Value t116918 = z_56650; ({ const Value t116919[] = {Value(2.0)}; invoke(t116918, NM(201), SITE(77042), t116919, uint32_t(1)); }); });
}
// car 29433
Value w8560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56923 = c[0]; 
Value art2_56924 = ({ Value t117594; t117594 = ({ const Value t117595 = get(get(self, NM(566), SITE(77638)), NM(1436), SITE(77639)); if (t117595.none()) goto L117593; get(t117595, NM(1440), SITE(77640)); }); L117593: t117594; });
Value l_56925 = ({ const Value t117596 = get(q2_56923, NM(1434), SITE(77641)); ({ const Value t117597[] = {Value(function(w8561, "", 1, {art2_56924}, 2))}; invoke(t117596, NM(53), SITE(77642), t117597, uint32_t(1)); }); });
return ({ const Value t117598[] = {(truthy(lengthOf(l_56925, SITE(77644))) ? l_56925 : get(q2_56923, NM(1434), SITE(77643))), ({ const Value t117599 = self; invoke(t117599, NM(1308), SITE(77645), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t117598, uint32_t(2)); });
}
// partner 33209
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value t_58668 = c[0]; 
double b_58669 = (num(t_58668) * 3.4);
return made(SHAPE(1459), {Value((0.08 * num(({ const Value t122672[] = {Value(b_58669)}; call(G.sin2_1211, undefined, t122672, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t122673[] = {Value(0.0), ({ const Value t122674[] = {Value(b_58669)}; call(G.sin2_1211, undefined, t122674, uint32_t(1)); })}; call(G.max2_1214, undefined, t122673, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t122675[] = {Value(0.0), Value((-num(({ const Value t122676[] = {Value(b_58669)}; call(G.sin2_1211, undefined, t122676, uint32_t(1)); }))))}; call(G.max2_1214, undefined, t122675, uint32_t(2)); }))))})})});
}
// tug 33246
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value t_58695 = c[0]; 
return made(SHAPE(1467), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t122728[] = {Value((num(t_58695) * 6.0))}; call(G.sin2_1211, undefined, t122728, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// function 36973
Value w9018(const Call& c) { (void)c;   const double X_58994 = num(c.fn->held_()[0]); const double Y_58995 = num(c.fn->held_()[1]);  Value p_58999 = c[0]; 
return Value(({ double t123231 = (num(element(p_58999, 0.0)) - X_58994); Jhypot(t123231, (num(element(p_58999, 1.0)) - Y_58995)); }));
}
// need 37725
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59285 = c[0]; Value t123778 = c[1]; if (t123778.undef()) t123778 = Value(1.8); Value wid_59286 = t123778; 
Value k_59287 = add(add(Value(Jround((num(len2_59285) * 5.0))), TX(249)), wid_59286);
Value n3_59288 = ({ const Value t123779 = G.need__1389; ({ const Value t123780[] = {k_59287}; invoke(t123779, NM(203), SITE(83659), t123780, uint32_t(1)); }); });
if (({ Value t123781 = n3_59288; equal(t123781, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_59288 = Value(0.3));
for (; less(n3_59288, Value(6.0), 0); (void)(n3_59288 = add(n3_59288, Value(0.1)))) {
if (!truthy(get(({ Value t123785 = made(SHAPE(1492), {Value(0.0), get(G.STOP_832, NM(710), SITE(83660)), Value(0.0), len2_59285, Value(0.0), wid_59286}); Value t123786 = get(G.YARD_1367, NM(1009), SITE(83661)); f998(t123785, t123786, Value(0.0), listed({made(SHAPE(1491), {({ const Value t123783[] = {add(({ double t123784 = (num(len2_59285) / 2.0); add(Value(t123784), n3_59288); }), Value(2.2)), get(G.STOP_832, NM(710), SITE(83662)), Value(4.4), Value(1.8)}; call(G.box3_1379, undefined, t123783, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1005), SITE(83663)))) {
break;
}
} }
(void)({ const Value t123787 = G.need__1389; ({ const Value t123788[] = {k_59287, n3_59288}; invoke(t123787, NM(206), SITE(83664), t123788, uint32_t(2)); }); });
}
}
return n3_59288;
}
// begin 38003
static Sleeper g9130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59405 = c[0]; 
Value p_59406 = get(self, NM(259), SITE(83987)); Value N8_59407 = get(S37_59405, NM(581), SITE(83988)); Value k_59408 = ({ const Value t124116 = S37_59405; ({ const Value t124117[] = {({ Obj* t124118 = object(8); copyInto(t124118, ({ const Value t124119 = S37_59405; ({ const Value t124120[] = {({ const Value t124121 = S37_59405; ({ const Value t124122[] = {TX(1257), TX(1236), TX(1013), TX(1055)}; invoke(t124121, NM(1066), SITE(83989), t124122, uint32_t(4)); }); })}; invoke(t124119, NM(700), SITE(83990), t124120, uint32_t(1)); }); })); t124118->put(NM(58), ({ 0.0; undefined; })); t124118->put(NM(113), ({ const Value t124123 = S37_59405; ({ const Value t124124[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124123, NM(1066), SITE(83991), t124124, uint32_t(3)); }); })); t124118->put(NM(826), Value(0.0)); t124118->put(NM(103), Value(0.0)); t124118->put(NM(175), Value(0.0)); t124118->put(NM(814), ({ const Value t124125 = S37_59405; ({ const Value t124126[] = {TX(1052), TX(6962), TX(1574), TX(101)}; invoke(t124125, NM(1066), SITE(83992), t124126, uint32_t(4)); }); })); t124118->put(NM(87), Value(1.0)); Value{t124118}; }), get(p_59406, NM(1011), SITE(83993)), get(G.IN_1416, NM(1016), SITE(83994))}; invoke(t124116, NM(482), SITE(83995), t124117, uint32_t(3)); }); });
(void)({ const bool t124127 = true; set(k_59408, NM(463), Value(t124127), SITE(83996)); t124127; });
(void)({ const double t124128 = (-num(get(p_59406, NM(78), SITE(83997)))); set(k_59408, NM(152), Value(t124128), SITE(83998)); t124128; });
(void)({ const Value t124129 = k_59408; set(self, NM(2904), t124129, SITE(83999)); t124129; });
(void)({ const Value t124130 = S37_59405; ({ const Value t124131[] = {({ const Value t124132 = self; ({ const Value t124133[] = {S37_59405, k_59408}; invoke(t124132, NM(677), SITE(84000), t124133, uint32_t(2)); }); })}; invoke(t124130, NM(348), SITE(84001), t124131, uint32_t(1)); }); });
bool wide4_59409 = (({ Value t124134 = get(get(self, NM(2287), SITE(84002)), NM(135), SITE(84003)); (num(t124134) - num(get(get(self, NM(2287), SITE(84004)), NM(134), SITE(84005)))); }) > 12.5);

{ double i_59414 = 0.0; Value n3_59415 = (f9132(S37_59405) ? ({ const Value t124136 = S37_59405; ({ const Value t124137[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124136, NM(1066), SITE(84006), t124137, uint32_t(3)); }); }) : (wide4_59409 ? ({ const Value t124138 = S37_59405; ({ const Value t124139[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t124138, NM(1066), SITE(84007), t124139, uint32_t(3)); }); }) : ({ const Value t124140 = S37_59405; ({ const Value t124141[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t124140, NM(1066), SITE(84008), t124141, uint32_t(3)); }); })));
for (; less(Value(i_59414), n3_59415, 0); (i_59414 = (i_59414 + 1.0))) {
(void)({ const Value t124142 = S37_59405; ({ const Value t124143[] = {({ const Value t124144 = self; ({ const Value t124145[] = {S37_59405, Value(true), Value(i_59414)}; invoke(t124144, NM(1057), SITE(84009), t124145, uint32_t(3)); }); })}; invoke(t124142, NM(348), SITE(84010), t124143, uint32_t(1)); }); });
} }
if (wide4_59409) {
(void)({ const Value t124146 = S37_59405; ({ const Value t124147[] = {({ const Value t124148 = self; ({ const Value t124149[] = {S37_59405}; invoke(t124148, NM(685), SITE(84011), t124149, uint32_t(1)); }); })}; invoke(t124146, NM(348), SITE(84012), t124147, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124151 = S37_59405; ({ const Value t124152[] = {Value(({ Value t124155 = ({ const Value t124153 = S37_59405; ({ const Value t124154[] = {Value(40.0), Value(120.0)}; invoke(t124153, NM(153), SITE(84013), t124154, uint32_t(2)); }); }); (num(t124155) / std::sqrt(num(get(get(self, NM(1018), SITE(84014)), NM(517), SITE(84015))))); }))}; invoke(t124151, NM(1004), SITE(84016), t124152, uint32_t(1)); }); })});
if (truthy(({ const bool t124158 = (({ Value t124156 = f9133(S37_59405, k_59408); less(t124156, Value(f9131(wide4_59409, S37_59405)), 0); }) && !truthy(get(self, NM(2902), SITE(84017)))); !t124158 ? Value(t124158) : ({ const Value t124157 = get(self, NM(1018), SITE(84018)); invoke(t124157, NM(2183), SITE(84019), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t124159 = S37_59405; ({ const Value t124160[] = {({ const Value t124161 = self; ({ const Value t124162[] = {S37_59405, Value(false)}; invoke(t124161, NM(1057), SITE(84020), t124162, uint32_t(2)); }); })}; invoke(t124159, NM(348), SITE(84021), t124160, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w9130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38479
Value w9152(const Call& c) { (void)c;   const Value k_59510 = c.fn->held_()[0];  Value v_59511 = c[0]; 
return Value((num(v_59511) * num(k_59510)));
}
// front 39188
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59754 = c[0]; Value T5_59755 = c[1]; Value L3_59756 = c[2]; 
for (Walk t125259(L3_59756); t125259.next();) { const Value t125260 = listOf(t125259.now()); Value k_59757 = element(t125260, 0.0); Value x_59758 = element(t125260, 1.0);
{
if (equal(k_59757, TX(1708))) {
{
(void)({ const Value t125261 = B13_59754; ({ const Value t125262[] = {x_59758, Value(0.0), Value(1.3), Value(1.9), ({ const Value t125263 = T5_59755; ({ const Value t125264[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t125263, NM(797), SITE(84586), t125264, uint32_t(1)); }); })}; invoke(t125261, NM(250), SITE(84587), t125262, uint32_t(5)); }); });
(void)({ const Value t125265 = B13_59754; ({ const Value t125266[] = {add(x_59758, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t125267 = T5_59755; ({ const Value t125268[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t125267, NM(797), SITE(84588), t125268, uint32_t(1)); }); }), Value(false)}; invoke(t125265, NM(250), SITE(84589), t125266, uint32_t(6)); }); });
(void)({ const Value t125269 = B13_59754; ({ const Value t125270[] = {TX(6971), add(x_59758, Value(0.65)), Value(1.48), Value(0.3), TX(6985), Value(700.0), TX(11)}; invoke(t125269, NM(39), SITE(84590), t125270, uint32_t(7)); }); });
}
} else {
if (equal(k_59757, TX(4897))) {
{
(void)({ const Value t125271 = B13_59754; ({ const Value t125272[] = {x_59758, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t125271, NM(250), SITE(84591), t125272, uint32_t(5)); }); });
{ double e_59759 = 0.0;
for (; (e_59759 < 2.0); (e_59759 = (e_59759 + 1.0))) {
{ double q2_59760 = 0.0;
for (; (q2_59760 < 4.0); (q2_59760 = (q2_59760 + 1.0))) {
(void)({ const Value t125275 = B13_59754; ({ const Value t125276[] = {({ Value t125277 = add(x_59758, Value(0.08)); add(t125277, Value((q2_59760 * 0.35))); }), Value((0.06 + (e_59759 * 0.58))), Value(0.28), Value(0.46), ({ const Value t125278 = T5_59755; ({ const Value t125279[] = {(truthy(e_59759) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t125278, NM(797), SITE(84592), t125279, uint32_t(1)); }); }), Value(false)}; invoke(t125275, NM(250), SITE(84593), t125276, uint32_t(6)); }); });
} }
} }
(void)({ const Value t125280 = B13_59754; ({ const Value t125281[] = {listed({listed({listed({x_59758, Value(0.6)}), listed({add(x_59758, Value(1.5)), Value(0.6)})})})}; invoke(t125280, NM(281), SITE(84594), t125281, uint32_t(1)); }); });
}
} else {
if (equal(k_59757, TX(983))) {
{
(void)({ const Value t125282 = B13_59754; ({ const Value t125283[] = {x_59758, Value(0.0), Value(0.8), Value(1.25), ({ const Value t125284 = T5_59755; ({ const Value t125285[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t125284, NM(797), SITE(84595), t125285, uint32_t(1)); }); })}; invoke(t125282, NM(250), SITE(84596), t125283, uint32_t(5)); }); });
{ double e_59761 = 0.0;
for (; (e_59761 < 3.0); (e_59761 = (e_59761 + 1.0))) {
(void)({ const Value t125287 = B13_59754; ({ const Value t125288[] = {add(x_59758, Value(0.08)), Value((0.18 + (e_59761 * 0.36))), Value(0.64), Value(0.28), ({ const Value t125289 = T5_59755; ({ const Value t125290[] = {(truthy(double(i32(e_59761) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t125289, NM(797), SITE(84597), t125290, uint32_t(1)); }); }), Value(false)}; invoke(t125287, NM(250), SITE(84598), t125288, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_59757, TX(6986))) {
{
(void)({ const Value t125291 = B13_59754; ({ const Value t125292[] = {x_59758, Value(0.0), Value(0.6), Value(0.38), ({ const Value t125293 = T5_59755; ({ const Value t125294[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t125293, NM(797), SITE(84599), t125294, uint32_t(1)); }); })}; invoke(t125291, NM(250), SITE(84600), t125292, uint32_t(5)); }); });
{ double q2_59762 = 0.0;
for (; (q2_59762 < 5.0); (q2_59762 = (q2_59762 + 1.0))) {
(void)({ const Value t125296 = B13_59754; ({ const Value t125297[] = {({ Value t125298 = add(x_59758, Value(0.05)); add(t125298, Value((q2_59762 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_59762) & i32(1.0))))), Value(0.1), ({ const Value t125299 = T5_59755; ({ const Value t125300[] = {(truthy(Jmod(q2_59762, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t125301 = T5_59755; ({ const Value t125302[] = {Value(80.0)}; invoke(t125301, NM(165), SITE(84601), t125302, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t125299, NM(797), SITE(84602), t125300, uint32_t(1)); }); })}; invoke(t125296, NM(267), SITE(84603), t125297, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_59757, TX(1630))) {
{
(void)({ const Value t125303 = B13_59754; ({ const Value t125304[] = {x_59758, Value(0.0), Value(0.42), Value(0.85), ({ const Value t125305 = T5_59755; ({ const Value t125306[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t125305, NM(797), SITE(84604), t125306, uint32_t(1)); }); })}; invoke(t125303, NM(250), SITE(84605), t125304, uint32_t(5)); }); });
(void)({ const Value t125307 = B13_59754; ({ const Value t125308[] = {Value((num(x_59758) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t125309 = T5_59755; ({ const Value t125310[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t125309, NM(797), SITE(84606), t125310, uint32_t(1)); }); })}; invoke(t125307, NM(250), SITE(84607), t125308, uint32_t(5)); }); });
}
} else {
if (equal(k_59757, TX(6987))) {
{
(void)({ const Value t125311 = B13_59754; ({ const Value t125312[] = {x_59758, Value(0.0), Value(0.95), Value(1.85), ({ const Value t125313 = T5_59755; ({ const Value t125314[] = {get(T5_59755, NM(1014), SITE(84608))}; invoke(t125313, NM(797), SITE(84609), t125314, uint32_t(1)); }); })}; invoke(t125311, NM(250), SITE(84610), t125312, uint32_t(5)); }); });
(void)({ const Value t125315 = B13_59754; ({ const Value t125316[] = {add(x_59758, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t125317 = T5_59755; ({ const Value t125318[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t125317, NM(797), SITE(84611), t125318, uint32_t(1)); }); }), Value(false)}; invoke(t125315, NM(250), SITE(84612), t125316, uint32_t(6)); }); });
{ double e_59763 = 0.0;
for (; (e_59763 < 3.0); (e_59763 = (e_59763 + 1.0))) {
{ double q2_59764 = 0.0;
for (; (q2_59764 < 3.0); (q2_59764 = (q2_59764 + 1.0))) {
(void)({ const Value t125321 = B13_59754; ({ const Value t125322[] = {({ Value t125323 = add(x_59758, Value(0.14)); add(t125323, Value((q2_59764 * 0.17))); }), Value((0.64 + (e_59763 * 0.33))), Value(0.11), Value(0.22), ({ const Value t125324 = T5_59755; ({ const Value t125325[] = {({ Value t125327 = G.GOODS2_1444; element(t125327, Jmod(({ double t125326 = (e_59763 * 3.0); (t125326 + q2_59764); }), 7.0)); })}; invoke(t125324, NM(797), SITE(84613), t125325, uint32_t(1)); }); }), Value(false)}; invoke(t125321, NM(250), SITE(84614), t125322, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 40035
static Sleeper g9263(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_60040 = c.fn->held_()[0]; const Value o_60042 = c.fn->held_()[1]; const Value list5_60041 = c.fn->held_()[2]; Value S37_60043 = c[0]; 
Value a2_60044 = ({ const Value t126268 = S37_60043; ({ const Value t126269[] = {(equal(Value(kindOf(who3_60040)), TX(143)) ? ({ const Value t126270[] = {S37_60043}; call(who3_60040, undefined, t126270, uint32_t(1)); }) : (truthy(({ const Value t126273 = global(NM(181), SITE(85538)); ({ const Value t126274[] = {who3_60040}; invoke(t126273, NM(1506), SITE(85539), t126274, uint32_t(1)); }); })) ? ({ const Value t126271 = S37_60043; ({ const Value t126272[] = {who3_60040}; invoke(t126271, NM(1066), SITE(85537), t126272, uint32_t(1)); }); }) : who3_60040)), get(o_60042, NM(139), SITE(85540))}; invoke(t126268, NM(1067), SITE(85541), t126269, uint32_t(2)); }); });
if (truthy(get(o_60042, NM(58), SITE(85542)))) {
(void)({ const Value t126277 = (equal(Value(kindOf(get(o_60042, NM(58), SITE(85545)))), TX(143)) ? ({ const Value t126275 = o_60042; ({ const Value t126276[] = {S37_60043}; invoke(t126275, NM(58), SITE(85543), t126276, uint32_t(1)); }); }) : get(o_60042, NM(58), SITE(85544))); set(a2_60044, NM(58), t126277, SITE(85546)); t126277; });
}
Value t_60045 = ({ const Value t126285 = get(o_60042, NM(688), SITE(85547)); !truthy(t126285) ? t126285 : ({ const Value t126278 = S37_60043; ({ const Value t126279[] = {element(get(o_60042, NM(688), SITE(85548)), 0.0), ({ Value t126281 = get(S37_60043, NM(7), SITE(85549)); add(t126281, ({ const Value t126280 = element(get(o_60042, NM(688), SITE(85550)), 1.0); !t126280.none() ? t126280 : Value(0.8); })); }), ({ Value t126283 = get(S37_60043, NM(146), SITE(85551)); add(t126283, ({ const Value t126282 = element(get(o_60042, NM(688), SITE(85552)), 2.0); !t126282.none() ? t126282 : Value((-0.05)); })); }), ({ const Value t126284 = element(get(o_60042, NM(688), SITE(85553)), 3.0); truthy(t126284) ? t126284 : Value(object()); })}; invoke(t126278, NM(688), SITE(85554), t126279, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t126286 = a2_60044; ({ const Value t126287[] = {get(S37_60043, NM(7), SITE(85555)), get(S37_60043, NM(146), SITE(85556)), get(o_60042, NM(1065), SITE(85557))}; invoke(t126286, NM(1065), SITE(85558), t126287, uint32_t(3)); }); })});
for (Walk t126288(list5_60041); t126288.next();) { const Value t126289 = listOf(t126288.now()); Value pose3_60046 = element(t126289, 0.0); Value p_60047 = element(t126289, 1.0); Value q2_60048 = element(t126289, 2.0); Value t126290 = element(t126289, 3.0); if (t126290.undef()) t126290 = Value(object()); Value m3_60049 = t126290;
{
if (truthy(({ const Value t126293 = get(m3_60049, NM(1063), SITE(85559)); !truthy(t126293) ? t126293 : Value(!truthy(({ const Value t126291 = S37_60043; ({ const Value t126292[] = {get(m3_60049, NM(1063), SITE(85560))}; invoke(t126291, NM(259), SITE(85561), t126292, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t126294 = m3_60049; needObject(t126294); Value snd_60050 = get(t126294, NM(1051), SITE(85562)); Value t126295 = get(t126294, NM(1052), SITE(85563)); if (t126295.undef()) t126295 = Value((-20.0)); Value dB_60051 = t126295; Value chance_60052 = get(t126294, NM(1063), SITE(85564)); Value rest5_60053 = restOf(t126294, {NM(1051), NM(1052), NM(1063)});
if (truthy(snd_60050)) {
(void)({ const Value t126296 = S37_60043; ({ const Value t126297[] = {snd_60050, dB_60051, a2_60044, Value(0.3)}; invoke(t126296, NM(1051), SITE(85565), t126297, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t126298 = a2_60044; ({ const Value t126299[] = {pose3_60046, ({ const Value t126300 = S37_60043; ({ const Value t126301[] = {p_60047, q2_60048}; invoke(t126300, NM(153), SITE(85566), t126301, uint32_t(2)); }); }), ({ Obj* t126302 = object(2); copyInto(t126302, ((isIn(TX(6990), rest5_60053) || !truthy(get(o_60042, NM(58), SITE(85568)))) ? Value(object()) : made(SHAPE(140), {get(a2_60044, NM(58), SITE(85567))}))); copyInto(t126302, rest5_60053); Value{t126302}; })}; invoke(t126298, NM(1069), SITE(85569), t126299, uint32_t(3)); }); })});
}
}
if (truthy(t_60045)) {
(void)({ const bool t126303 = true; set(t_60045, NM(1073), Value(t126303), SITE(85570)); t126303; });
}
if (truthy(get(o_60042, NM(1060), SITE(85571)))) {
(void)({ const Value t126304 = ({ 0.0; undefined; }); set(a2_60044, NM(58), t126304, SITE(85572)); t126304; });
}
(void)(co_await Each{({ const Value t126305 = a2_60044; ({ const Value t126306[] = {({ const Value t126307 = get(o_60042, NM(80), SITE(85573)); truthy(t126307) ? t126307 : Value(0.0); }), get(o_60042, NM(1065), SITE(85574))}; invoke(t126305, NM(585), SITE(85575), t126306, uint32_t(2)); }); })});
co_return undefined;
}
Value w9263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46236
Value w9460(const Call& c) { (void)c;   const Value k_60652 = c.fn->held_()[0];  Value n3_60653 = c[0]; 
double v_60654 = (std::sin(({ double t129610 = (num(n3_60653) * 91.7); (t129610 + (num(k_60652) * 1000.0)); })) * 43758.5453);
return Value((v_60654 - std::floor(v_60654)));
}
// spot 46753
Value w9549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60900 = c[0]; 
if ((({ Value t130435 = get(p_60900, NM(1109), SITE(88802)); !equal(t130435, ({ 0.0; undefined; })); }) && !(({ Value t130436 = get(p_60900, NM(1109), SITE(88803)); less(t130436, add(element(get(self, NM(353), SITE(88804)), 0.0), Value(1.0)), 1); }) && ({ Value t130437 = get(p_60900, NM(1109), SITE(88805)); less(t130437, Value((num(element(get(self, NM(353), SITE(88806)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_60900, NM(1050), SITE(88807)), TX(1002))) {
{
Value F7_60915 = ({ const Value t130439 = ({ const Value t130438 = get(self, NM(1585), SITE(88808)); truthy(t130438) ? t130438 : Value(array()); }); ({ const Value t130440[] = {Value(function(w9550, "", 1, {self}, 2))}; invoke(t130439, NM(53), SITE(88809), t130440, uint32_t(1)); }); });
return (({ Value t130441 = lengthOf(F7_60915, SITE(88811)); less(t130441, Value((truthy(get(self, NM(1801), SITE(88812))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1549), {get(element(F7_60915, 0.0), NM(7), SITE(88810)), Value(25.2), Value(0.0), TX(1002)}) : null);
}
}
Box* zn_60901 = box((truthy(({ const Value t130446 = global(NM(181), SITE(88818)); ({ const Value t130447[] = {get(p_60900, NM(1050), SITE(88819))}; invoke(t130446, NM(1506), SITE(88820), t130447, uint32_t(1)); }); })) ? ({ Value t130444 = get(p_60900, NM(1050), SITE(88813)); element(t130444, double(i32(({ Value t130443 = ({ const Value t130442 = self; invoke(t130442, NM(1308), SITE(88814), nullptr, uint32_t(0)); }); (num(t130443) * num(lengthOf(get(p_60900, NM(1050), SITE(88815)), SITE(88816)))); })) | i32(0.0))); }) : ({ const Value t130445 = get(p_60900, NM(1050), SITE(88817)); truthy(t130445) ? t130445 : TX(89); })));
Value w_60902 = ({ const Value t130448 = get(p_60900, NM(4), SITE(88821)); truthy(t130448) ? t130448 : Value(2.4); });
if ((((equal(zn_60901->v, TX(365)) && !equal(get(get(self, NM(1074), SITE(88822)), NM(57), SITE(88823)), TX(42))) && ({ Value t130449 = element(get(self, NM(353), SITE(88824)), 0.0); less(t130449, Value(((-12.0) - num(w_60902))), 1); })) && ({ Value t130450 = element(get(self, NM(353), SITE(88825)), 1.0); less(t130450, add(Value(18.0), w_60902), 0); }))) {
(void)(zn_60901->v = TX(1010));
}
if (equal(zn_60901->v, TX(1019))) {
(void)(zn_60901->v = TX(1010));
}
Value z_60903 = ((equal(zn_60901->v, TX(1039)) && equal(get(get(self, NM(1074), SITE(88827)), NM(57), SITE(88828)), TX(42))) ? Value(22.9) : ({ const Value t130452 = ({ Value t130451 = G.Z2_1557; element(t130451, zn_60901->v); }); !t130452.none() ? t130452 : get(G.Z2_1557, NM(149), SITE(88826)); })); Value E2_60904 = get(self, NM(957), SITE(88829)); double near13_60905 = (truthy(E2_60904) ? ({ Value t130453 = add(z_60903, get(E2_60904, NM(319), SITE(88830))); (num(t130453) / num(add(Value(21.5), get(E2_60904, NM(319), SITE(88831))))); }) : 1.0); const Value t130456 = listOf(({ const Value t130454 = get(self, NM(353), SITE(88832)); ({ const Value t130455[] = {Value(function(w9551, "", 1, {E2_60904, Value(near13_60905)}, 2))}; invoke(t130454, NM(16), SITE(88833), t130455, uint32_t(1)); }); })); Value a2_60906 = element(t130456, 0.0); Value b_60907 = element(t130456, 1.0); Value P16_60908 = get(self, NM(1074), SITE(88834)); Value R5_60909 = (equal(get(P16_60908, NM(57), SITE(88835)), TX(42)) ? made(SHAPE(1550), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1551), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t130458 = listOf(({ const Value t130457 = element(R5_60909, zn_60901->v); truthy(t130457) ? t130457 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_60910 = element(t130458, 0.0); Value hi_60911 = element(t130458, 1.0); Value A3_60912 = ({ const Value t130459[] = {lo_60910, add(add(a2_60906, Value((num(w_60902) / 2.0))), Value(0.6))}; call(G.max8_1550, undefined, t130459, uint32_t(2)); }); Value B13_60913 = ({ const Value t130460[] = {hi_60911, Value(((num(b_60907) - (num(w_60902) / 2.0)) - 0.6))}; call(G.min8_1549, undefined, t130460, uint32_t(2)); });
if (less(B13_60913, A3_60912, 0)) {
return (truthy(get(p_60900, NM(1053), SITE(88836))) ? made(SHAPE(1549), {({ const Value t130461[] = {Value((num(add(a2_60906, b_60907)) / 2.0)), lo_60910, hi_60911}; call(G.clamp7_1555, undefined, t130461, uint32_t(3)); }), z_60903, Value(0.0), zn_60901->v}) : null);
}
Value best2_60914 = null;
{ double n3_60918 = 0.0;
for (; (n3_60918 < 48.0); (n3_60918 = (n3_60918 + 1.0))) {
{
Value x_60919 = add(A3_60912, Value(({ double t130464 = (num(B13_60913) - num(A3_60912)); (t130464 * num(({ const Value t130463 = self; invoke(t130463, NM(1308), SITE(88837), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_60901->v, TX(365)) && !equal(get(P16_60908, NM(57), SITE(88838)), TX(42))) && less(x_60919, Value((-11.0)), 1)) && less(x_60919, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t130469 = ({ const bool t130465 = equal(zn_60901->v, TX(1019)); !t130465 ? Value(t130465) : get(self, NM(997), SITE(88839)); }); !truthy(t130469) ? t130469 : Value(({ Value t130468 = ({ const Value t130466[] = {Value((num(x_60919) - num(get(get(self, NM(997), SITE(88840)), NM(7), SITE(88841)))))}; call(G.abs7_1551, undefined, t130466, uint32_t(1)); }); less(t130468, Value(({ double t130467 = (num(get(get(self, NM(997), SITE(88842)), NM(59), SITE(88843))) / 2.0); (t130467 + (num(w_60902) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_60901->v, TX(1426)) || equal(zn_60901->v, TX(89))) && ({ Value t130472 = ({ const Value t130470[] = {Value((num(x_60919) - num(({ const Value t130471 = get(P16_60908, NM(1008), SITE(88844)); !t130471.none() ? t130471 : Value(99.0); }))))}; call(G.abs7_1551, undefined, t130470, uint32_t(1)); }); less(t130472, Value(((num(w_60902) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t130473 = get(self, NM(2932), SITE(88845)); ({ const Value t130474[] = {Value(function(w9552, "", 1, {Value(reinterpret_cast<uint64_t>(zn_60901), 0), x_60919, w_60902}, 2))}; invoke(t130473, NM(56), SITE(88846), t130474, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t130475 = self; ({ const Value t130476[] = {x_60919, z_60903, w_60902, Value((n3_60918 > 43.0))}; invoke(t130475, NM(2938), SITE(88847), t130476, uint32_t(4)); }); }))) {
continue;
}
Value cover3_60920 = ({ const Value t130477 = self; ({ const Value t130478[] = {x_60919, z_60903, Value(((equal(get(p_60900, NM(165), SITE(88848)), Value(0.0)) && less(w_60902, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t130477, NM(2939), SITE(88849), t130478, uint32_t(3)); }); });
if (less(cover3_60920, Value(0.05), 1)) {
{
if ((!truthy(best2_60914) || less(cover3_60920, get(best2_60914, NM(998), SITE(88850)), 0))) {
(void)(best2_60914 = made(SHAPE(1552), {x_60919, z_60903, w_60902, zn_60901->v, cover3_60920}));
}
continue;
}
}
return made(SHAPE(1549), {x_60919, z_60903, w_60902, zn_60901->v});
}
} }
if (truthy(best2_60914)) {
return best2_60914;
}
return (truthy(get(p_60900, NM(1053), SITE(88852))) ? made(SHAPE(1549), {add(A3_60912, Value(({ double t130480 = (num(B13_60913) - num(A3_60912)); (t130480 * num(({ const Value t130479 = self; invoke(t130479, NM(1308), SITE(88851), nullptr, uint32_t(0)); }))); }))), z_60903, Value(0.0), zn_60901->v}) : null);
}
// boxjack 49028
Value w9749(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1811;
}
// wheel 49076
Value w9797(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1791;
}
// function 49267
Value w9838(const Call& c) { (void)c;   const Value o_62039 = c.fn->held_()[0];   
return add(o_62039, Value(0.3));
}
// drip2 49448
Value w9874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_62056 = num(c.fn->held_()[0]); const Value pit3_62071 = c.fn->held_()[1]; const bool slabs2_62075 = truthy(c.fn->held_()[2]);  Value X_62254 = c[0]; Value o_62255 = c[1]; Value u_62256 = c[2]; Value i_62257 = c[3]; 
if (((less(X_62254, Value(S03_62056), 0) || less(X_62254, Value((S03_62056 + G.CELL7_1613)), 3)) || !truthy(get(({ const Value t133210 = self; ({ const Value t133211[] = {X_62254}; invoke(t133210, NM(130), SITE(90690), t133211, uint32_t(1)); }); }), NM(1629), SITE(90691))))) {
return undefined;
}
Value h4_62258 = Value(function(w9875, "h4", 1, {X_62254, i_62257, self}, 2)); double r_62259 = (0.16 + (0.15 * num(({ const Value t133212[] = {Value(1.0)}; call(h4_62258, undefined, t133212, uint32_t(1)); }))));
if (less(({ const Value t133213[] = {Value(0.0)}; call(h4_62258, undefined, t133213, uint32_t(1)); }), u_62256, 0)) {
(void)({ const Value t133214[] = {Value(2.0), add(X_62254, Value((1.2 * (num(({ const Value t133215[] = {Value(2.0)}; call(h4_62258, undefined, t133215, uint32_t(1)); })) - 0.5)))), add(o_62255, Value(((num(({ const Value t133216[] = {Value(3.0)}; call(h4_62258, undefined, t133216, uint32_t(1)); })) - 0.5) * 0.34))), f9856(h4_62258, r_62259, (1.5 + (1.4 * num(({ const Value t133217[] = {Value(4.0)}; call(h4_62258, undefined, t133217, uint32_t(1)); }))))), made(SHAPE(1574), {Value(((slabs2_62075 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t133218[] = {Value(5.0)}; call(h4_62258, undefined, t133218, uint32_t(1)); }))))))})}; call(pit3_62071, undefined, t133214, uint32_t(5)); });
}
return undefined;
}
// turn 51598
Value w10019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63274 = c[0]; Value seconds_63275 = c[1]; 
(void)({ const double t134940 = 0.0; set(self, NM(2972), Value(t134940), SITE(91535)); t134940; });
if (equal(name_63274, get(self, NM(581), SITE(91536)))) {
{
if ((!truthy(seconds_63275) && less(get(self, NM(573), SITE(91537)), Value(1.0), 0))) {
{
(void)({ const double t134941 = 1.0; set(self, NM(573), Value(t134941), SITE(91538)); t134941; });
(void)({ const bool t134942 = true; set(self, NM(1316), Value(t134942), SITE(91539)); t134942; });
}
}
return undefined;
}
}
Value from3_63276 = get(self, NM(581), SITE(91540));
(void)({ const Value t134943 = from3_63276; set(self, NM(1238), t134943, SITE(91541)); t134943; });
(void)({ const Value t134944 = name_63274; set(self, NM(581), t134944, SITE(91542)); t134944; });
(void)({ const double t134945 = (truthy(seconds_63275) ? 0.0 : 1.0); set(self, NM(573), Value(t134945), SITE(91543)); t134945; });
(void)({ const Value t134947 = ({ const Value t134946 = seconds_63275; truthy(t134946) ? t134946 : Value(1.0); }); set(self, NM(195), t134947, SITE(91544)); t134947; });
(void)({ const double t134948 = 0.0; set(self, NM(1176), Value(t134948), SITE(91545)); t134948; });
(void)({ const double t134950 = (truthy(seconds_63275) ? ({ Value t134949 = get(self, NM(1093), SITE(91546)); Jmax(num(t134949), (less(seconds_63275, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1093), Value(t134950), SITE(91547)); t134950; });
if (!truthy(seconds_63275)) {
(void)({ const bool t134951 = true; set(self, NM(1316), Value(t134951), SITE(91548)); t134951; });
}
return undefined;
}
// l 54277
Value w10225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64890 = c[0]; Value s2_64891 = c[1]; Value w_64892 = c[2]; 
Value x_64893 = get(self, NM(7), SITE(94878));
(void)({ const Value t138954 = x_64893; invoke(t138954, NM(186), SITE(94879), nullptr, uint32_t(0)); });
(void)({ const Value t138955 = q2_64890; ({ const Value t138956[] = {Value(function(w10226, "", 2, {x_64893}, 2))}; invoke(t138955, NM(21), SITE(94880), t138956, uint32_t(1)); }); });
(void)({ const Value t138957 = self; ({ const Value t138958[] = {s2_64891, w_64892}; invoke(t138957, NM(274), SITE(94881), t138958, uint32_t(2)); }); });
return undefined;
}
// function 54844
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65134 = c[0]; 
{ double n3_65135 = 0.0;
for (; (n3_65135 < 4.0); (n3_65135 = (n3_65135 + 1.0))) {
(void)({ const Value t139639 = p2_65134; ({ const Value t139640[] = {Value(0.0), Value(0.0), Value(function(w10285, "", 1, {}, 2)), Value((({ double t139641 = n3_65135; (t139641 * G.TAU29_1775); }) / 4.0))}; invoke(t139639, NM(463), SITE(95268), t139640, uint32_t(4)); }); });
} }
return undefined;
}
// function 54886
Value w10293(const Call& c) { (void)c;   const Value p_65158 = c.fn->held_()[0];  const Value t139711 = listOf(c[0]); Value a2_65160 = element(t139711, 0.0); Value w_65161 = element(t139711, 1.0); Value h4_65162 = element(t139711, 2.0); Value c2_65163 = element(t139711, 3.0); Value t_65164 = element(t139711, 4.0); 
(void)({ const Value t139712 = p_65158; ({ const Value t139713[] = {a2_65160, Value(0.0), w_65161, h4_65162, ({ const Value t139714 = p_65158; ({ const Value t139715[] = {a2_65160, Value(0.0), add(a2_65160, w_65161), Value(0.0), listed({Value(0.0), TX(5268)}), listed({Value(0.3), c2_65163}), listed({Value(1.0), TX(4590)})}; invoke(t139714, NM(271), SITE(95306), t139715, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t139712, NM(165), SITE(95307), t139713, uint32_t(7)); }); });
if (truthy(t_65164)) {
{
(void)({ const Value t139716 = p_65158; ({ const Value t139717[] = {add(a2_65160, Value(0.008)), Value((num(h4_65162) * 0.3)), Value((num(w_65161) - 0.016)), Value((num(h4_65162) * 0.36)), TX(3940), Value(0.0)}; invoke(t139716, NM(165), SITE(95308), t139717, uint32_t(6)); }); });
(void)({ const Value t139718 = p_65158; ({ const Value t139719[] = {t_65164, add(a2_65160, Value((num(w_65161) / 2.0))), Value((num(h4_65162) * 0.38)), Value((num(h4_65162) * 0.22)), TX(4084)}; invoke(t139718, NM(160), SITE(95309), t139719, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54991
Value w10310(const Call& c) { (void)c;     Value p2_65221 = c[0]; 
return ({ const Value t139894 = p2_65221; ({ const Value t139895[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7310), Value(1.0), Value(0.01)}; invoke(t139894, NM(165), SITE(95413), t139895, uint32_t(7)); }); });
}
// bears 55734
Value w10383(const Call& c) { (void)c;     Value R5_65407 = c[0]; 
return (truthy(get(R5_65407, NM(1312), SITE(95633))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R5_65407, NM(514), SITE(95632))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R5_65407, NM(1465), SITE(95631))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R5_65407, NM(1451), SITE(95630))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// pieces 56036
Value w10406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65554 = c[0]; 
if (!truthy(lengthOf(get(self, NM(210), SITE(95866)), SITE(95867)))) {
return Value(array());
}
const Value t140594 = K_65554; needObject(t140594); Value box10_65555 = get(t140594, NM(84), SITE(95868)); Value right_65556 = get(t140594, NM(332), SITE(95869)); Value PX_65557 = get(t140594, NM(328), SITE(95870)); Value PY_65558 = get(t140594, NM(329), SITE(95871)); Value world_65559 = get(t140594, NM(157), SITE(95872)); Value f3_65560 = get(t140594, NM(208), SITE(95873)); Value dz_65561 = get(t140594, NM(319), SITE(95874)); Value css12_65562 = get(t140594, NM(268), SITE(95875)); Value mixc17_65563 = get(t140594, NM(269), SITE(95876)); Value L3_65564 = get(t140594, NM(198), SITE(95877)); Value c2_65565 = get(t140594, NM(167), SITE(95878)); Value WHITE34_65566 = get(t140594, NM(1165), SITE(95879)); Value BLACK22_65567 = get(t140594, NM(1166), SITE(95880)); Value H6_65568 = get(world_65559, NM(42), SITE(95881)); Value rows4_65569 = construct(global(NM(428), SITE(95882)), nullptr, uint32_t(0));
for (Walk t140595(get(self, NM(210), SITE(95883))); t140595.next();) { Value p_65570 = t140595.now();
{
double k_65571 = Jround((num(get(p_65570, NM(146), SITE(95884))) / 1.2));
(void)({ const Value t140603 = ({ const Value t140602 = ({ const Value t140596 = rows4_65569; ({ const Value t140597[] = {Value(k_65571)}; invoke(t140596, NM(203), SITE(95885), t140597, uint32_t(1)); }); }); truthy(t140602) ? t140602 : ({ const Value t140600 = ({ const Value t140598 = rows4_65569; ({ const Value t140599[] = {Value(k_65571), Value(array())}; invoke(t140598, NM(206), SITE(95886), t140599, uint32_t(2)); }); }); ({ const Value t140601[] = {Value(k_65571)}; invoke(t140600, NM(203), SITE(95887), t140601, uint32_t(1)); }); }); }); ({ const Value t140604[] = {p_65570}; invoke(t140603, NM(2), SITE(95888), t140604, uint32_t(1)); }); });
}
}
return ({ const Value t140606 = ({ Arr* t140605 = array(1); spread(t140605, rows4_65569); Value{t140605}; }); ({ const Value t140607[] = {Value(function(w10407, "", 1, {f3_65560, dz_65561, PX_65557, PY_65558, H6_65568, box10_65555, right_65556, c2_65565, css12_65562, mixc17_65563, K_65554, L3_65564, WHITE34_65566, BLACK22_65567}, 2))}; invoke(t140606, NM(16), SITE(95889), t140607, uint32_t(1)); }); });
}
// brink 57800
Value w10484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65970 = c[0]; Value z_65971 = c[1]; 
if (less(z_65971, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_65972 = get(self, NM(4), SITE(96333)); Value RG_65973 = get(self, NM(405), SITE(96334)); Value c2_65974 = ({ const Value t141390 = w_65972; ({ const Value t141391[] = {X_65970}; invoke(t141390, NM(126), SITE(96335), t141391, uint32_t(1)); }); }); double left_65975 = (num(X_65970) - num(get(c2_65974, NM(137), SITE(96336)))); double right_65976 = (num(get(c2_65974, NM(76), SITE(96337))) - num(X_65970)); bool own9_65977 = !!truthy(get(element(RG_65973, get(c2_65974, NM(128), SITE(96338))), NM(166), SITE(96339)));
if ((Jmin(left_65975, right_65976) > 2400.0)) {
return Value((own9_65977 ? 10000.0 : 0.0));
}
bool l_65978 = (left_65975 < right_65976); double d_65979 = (l_65978 ? left_65975 : right_65976); Value o_65980 = ({ const Value t141392 = w_65972; ({ const Value t141393[] = {(l_65978 ? Value((num(get(c2_65974, NM(137), SITE(96340))) - 1.0)) : add(get(c2_65974, NM(76), SITE(96341)), Value(1.0)))}; invoke(t141392, NM(126), SITE(96342), t141393, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_65973, get(o_65980, NM(128), SITE(96343))), NM(166), SITE(96344))) == own9_65977)) {
return Value((own9_65977 ? 10000.0 : 0.0));
}
double id_65981 = Jround(num((l_65978 ? get(c2_65974, NM(137), SITE(96345)) : get(c2_65974, NM(76), SITE(96346))))); Value sd_65982 = get(w_65972, NM(144), SITE(96347)); double e_65983 = ({ double t141400 = ({ double t141397 = (((own9_65977 ? d_65979 : (-d_65979)) - 46.0) - (26.0 * num(({ const Value t141394[] = {sd_65982, Value(1700.0), Value((id_65981 + (num(z_65971) / 60.0)))}; call(G.noise_261, undefined, t141394, uint32_t(3)); })))); (t141397 - ({ double t141396 = (num(z_65971) * 0.3); (t141396 * num(({ const Value t141395[] = {sd_65982, Value(1701.0), Value((id_65981 + (std::log(num(z_65971)) * 2.3)))}; call(G.noise_261, undefined, t141395, uint32_t(3)); }))); })); }); (t141400 - ({ double t141399 = Jmin(9.0, (num(z_65971) * 0.06)); (t141399 * num(({ const Value t141398[] = {sd_65982, Value(1702.0), Value((num(X_65970) / (3.0 + (num(z_65971) * 0.04))))}; call(G.noise_261, undefined, t141398, uint32_t(3)); }))); })); });
return Value(((e_65983 <= 0.0) ? 0.0 : ({ double t141402 = Jmax(500.0, (num(z_65971) * 1.6)); (t141402 * num(({ const Value t141401[] = {Value(e_65983), Value(0.0), Value((40.0 + (num(z_65971) * 0.1)))}; call(G.ease_259, undefined, t141401, uint32_t(3)); }))); })));
}
// firBig 58046
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66150 = c[0]; 
Value l_66151 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R5_66152 = Value(array()); double n3_66153 = (8.0 + double(i32((num(({ const Value t141776[] = {s2_66150, Value(1.0)}; call(G.hash_260, undefined, t141776, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_66154 = (0.17 + (0.06 * num(({ const Value t141777[] = {s2_66150, Value(2.0)}; call(G.hash_260, undefined, t141777, uint32_t(2)); }))));
(void)({ const Value t141778 = Value(array()); set(l_66151, NM(278), t141778, SITE(96625)); t141778; });
{ double i_66160 = 0.0;
for (; (i_66160 < n3_66153); (i_66160 = (i_66160 + 1.0))) {
{
const Value t141780 = listOf(f10508(i_66160, 3.0, n3_66153, w_66154, s2_66150)); Value q2_66161 = element(t141780, 0.0); Value y_66162 = element(t141780, 1.0); double g_66163 = (0.93 / n3_66153);
(void)({ const Value t141781 = l_66151; ({ const Value t141782[] = {listed({Value(((-num(q2_66161)) * 0.9)), add(y_66162, Value(0.012))}), listed({Value((-num(q2_66161))), Value((num(y_66162) - 0.006))}), listed({Value(((-num(q2_66161)) * 0.62)), add(y_66162, Value((g_66163 * 0.34)))}), listed({Value(((-num(q2_66161)) * 0.44)), add(y_66162, Value((g_66163 * 0.62)))})}; invoke(t141781, NM(2), SITE(96626), t141782, uint32_t(4)); }); });
if (truthy(i_66160)) {
(void)({ const Value t141783 = get(l_66151, NM(278), SITE(96627)); ({ const Value t141784[] = {listed({listed({Value(((-num(q2_66161)) * 0.98)), add(y_66162, Value(0.002))}), listed({Value(((-num(q2_66161)) * 0.6)), add(y_66162, Value((g_66163 * 0.36)))}), listed({Value(((-num(q2_66161)) * 0.12)), add(y_66162, Value((g_66163 * 0.5)))}), listed({Value(((-num(q2_66161)) * 0.3)), add(y_66162, Value((g_66163 * 0.16)))})})}; invoke(t141783, NM(2), SITE(96628), t141784, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141785 = l_66151; ({ const Value t141786[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141785, NM(2), SITE(96629), t141786, uint32_t(1)); }); });
{ double i_66164 = (n3_66153 - 1.0);
for (; (i_66164 >= 0.0); (i_66164 = (i_66164 - 1.0))) {
{
const Value t141788 = listOf(f10508(i_66164, 4.0, n3_66153, w_66154, s2_66150)); Value q2_66165 = element(t141788, 0.0); Value y_66166 = element(t141788, 1.0); double g_66167 = (0.93 / n3_66153);
(void)({ const Value t141789 = l_66151; ({ const Value t141790[] = {listed({Value((num(q2_66165) * 0.44)), add(y_66166, Value((g_66167 * 0.62)))}), listed({Value((num(q2_66165) * 0.62)), add(y_66166, Value((g_66167 * 0.34)))}), listed({q2_66165, Value((num(y_66166) - 0.006))}), listed({Value((num(q2_66165) * 0.9)), add(y_66166, Value(0.012))})}; invoke(t141789, NM(2), SITE(96630), t141790, uint32_t(4)); }); });
if (truthy(i_66164)) {
(void)({ const Value t141791 = get(l_66151, NM(278), SITE(96631)); ({ const Value t141792[] = {listed({listed({Value((num(q2_66165) * 0.98)), add(y_66166, Value(0.002))}), listed({Value((num(q2_66165) * 0.6)), add(y_66166, Value((g_66167 * 0.36)))}), listed({Value((num(q2_66165) * 0.06)), add(y_66166, Value((g_66167 * 0.5)))}), listed({Value((num(q2_66165) * 0.34)), add(y_66166, Value((g_66167 * 0.16)))})})}; invoke(t141791, NM(2), SITE(96632), t141792, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141793 = l_66151; ({ const Value t141794[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t141793, NM(2), SITE(96633), t141794, uint32_t(2)); }); });
(void)({ const Value t141795 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_66151, NM(236), t141795, SITE(96634)); t141795; });
(void)({ R5_66152; undefined; });
return l_66151;
}
// palewall 63347
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_66622 = c[0]; Value i_66623 = c[1]; Value T5_66624 = c[2]; 
Value g_66625 = ({ const Value t142845 = K_66622; ({ const Value t142846[] = {Value(0.3), get(T5_66624, NM(270), SITE(97205)), Value(3.2)}; invoke(t142845, NM(34), SITE(97206), t142846, uint32_t(3)); }); }); Value P16_66626 = f140(K_66622, T5_66624, made(SHAPE(1333), {g_66625, Value((less(({ const Value t142847 = T5_66624; ({ const Value t142848[] = {Value(1.0)}; invoke(t142847, NM(165), SITE(97207), t142848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_66627 = get(i_66623, NM(144), SITE(97208)); Value l_66628 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_66631 = 0.0;
for (; (e_66631 <= 34.0); (e_66631 = (e_66631 + 1.0))) {
{
double u_66632 = (e_66631 / 34.0);
(void)({ const Value t142850 = l_66628; ({ const Value t142851[] = {listed({Value(((-440.0) + (880.0 * u_66632))), Value(({ double t142854 = ((66.0 + (78.0 * Jpow(std::sin((u_66632 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t142852[] = {h4_66627, Value((60.0 + double(i32(e_66631) >> (u32(1.0) & 31))))}; call(G.hash_260, undefined, t142852, uint32_t(2)); }))))); (t142854 + (16.0 * num(({ const Value t142853[] = {h4_66627, Value((90.0 + e_66631))}; call(G.hash_260, undefined, t142853, uint32_t(2)); })))); }))})}; invoke(t142850, NM(2), SITE(97209), t142851, uint32_t(1)); }); });
}
} }
(void)({ const Value t142855 = l_66628; ({ const Value t142856[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t142855, NM(2), SITE(97210), t142856, uint32_t(2)); }); });
(void)({ const Value t142857 = P16_66626; ({ const Value t142858[] = {l_66628, ({ const Value t142859 = K_66622; ({ const Value t142860[] = {({ const Value t142861 = G.PALE2_2056; ({ const Value t142862[] = {Value(function(w10581, "", 1, {}, 2))}; invoke(t142861, NM(16), SITE(97211), t142862, uint32_t(1)); }); }), Value(0.22)}; invoke(t142859, NM(315), SITE(97212), t142860, uint32_t(2)); }); })}; invoke(t142857, NM(280), SITE(97213), t142858, uint32_t(2)); }); });
Value v_66629 = Value(array());
{ double e_66634 = 0.0;
for (; (e_66634 < 24.0); (e_66634 = (e_66634 + 1.0))) {
{
double a3_66635 = ({ double t142865 = ((-410.0) + (e_66634 * 35.0)); (t142865 + (16.0 * num(({ const Value t142864[] = {h4_66627, Value((130.0 + e_66634))}; call(G.hash_260, undefined, t142864, uint32_t(2)); })))); }); double y_66636 = (30.0 + (60.0 * num(({ const Value t142866[] = {h4_66627, Value((160.0 + e_66634))}; call(G.hash_260, undefined, t142866, uint32_t(2)); }))));
(void)({ const Value t142867 = v_66629; ({ const Value t142868[] = {listed({listed({Value(a3_66635), Value(y_66636)}), listed({Value((a3_66635 + 3.0)), Value(((y_66636 + 26.0) + (26.0 * num(({ const Value t142869[] = {h4_66627, Value((190.0 + e_66634))}; call(G.hash_260, undefined, t142869, uint32_t(2)); })))))})})}; invoke(t142867, NM(2), SITE(97214), t142868, uint32_t(1)); }); });
}
} }
(void)({ const Value t142870 = P16_66626; ({ const Value t142871[] = {v_66629, ({ const Value t142872 = K_66622; ({ const Value t142873[] = {G.BLACK2_480, Value(0.2)}; invoke(t142872, NM(268), SITE(97215), t142873, uint32_t(2)); }); }), Value(0.8)}; invoke(t142870, NM(281), SITE(97216), t142871, uint32_t(3)); }); });
double a2_66630 = (-400.0);
{ double e_66637 = 0.0;
for (; ((a2_66630 < 380.0) && (e_66637 < 9.0)); (e_66637 = (e_66637 + 1.0))) {
{
double u_66638 = ((a2_66630 + 420.0) / 840.0); double w_66639 = (70.0 + (130.0 * Jpow(num(({ const Value t142875 = T5_66624; ({ const Value t142876[] = {Value(7.0), Value(e_66637)}; invoke(t142875, NM(165), SITE(97217), t142876, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t142877[] = {K_66622, P16_66626, Value((a2_66630 + (w_66639 / 2.0))), Value(w_66639), Value(((96.0 + (104.0 * std::sin((u_66638 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t142878 = T5_66624; ({ const Value t142879[] = {Value(8.0), Value(e_66637)}; invoke(t142878, NM(165), SITE(97218), t142879, uint32_t(2)); }); })))))), add(h4_66627, Value((e_66637 * 3.0)))}; call(G.tower2_2066, undefined, t142877, uint32_t(6)); });
(void)(a2_66630 = ({ double t142882 = a2_66630; (t142882 + (((w_66639 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t142880 = T5_66624; ({ const Value t142881[] = {Value(6.0), Value(e_66637)}; invoke(t142880, NM(165), SITE(97219), t142881, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t142883[] = {K_66622, P16_66626, Value(500.0), Value(40.0), add(h4_66627, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2067, undefined, t142883, uint32_t(6)); });
return undefined;
}
// function 63354
Value w10581(const Call& c) { (void)c;     Value v2_66633 = c[0]; 
return Value((num(v2_66633) * 0.93));
}
// ocotillo 65968
Value w10872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145971[] = {Value(5.0), G.ocotillo_2195}; call(G.set4_2189, undefined, t145971, uint32_t(2)); });
}
// cowboy 66966
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_68394 = c[0]; Value s2_68395 = c[1]; 
return ({ Obj* t147378 = object(3); copyInto(t147378, ({ const Value t147379 = K_68394; ({ const Value t147380[] = {s2_68395}; invoke(t147379, NM(384), SITE(99990), t147380, uint32_t(1)); }); })); t147378->put(NM(113), Value(2.0)); t147378->put(NM(114), ({ Value t147381 = G.HATS2_2222; element(t147381, Jmod(num(s2_68395), 4.0)); })); Value{t147378}; });
}
// tortoise 67063
Value w10953(const Call& c) { (void)c;     Value K_68493 = c[0]; Value q2_68494 = c[1]; Value T5_68495 = c[2]; 
Value X_68496 = ({ Value t147605 = get(q2_68494, NM(78), SITE(100158)); add(t147605, Value((2.4 * std::sin(({ double t147604 = (num(get(K_68493, NM(161), SITE(100159))) * 0.02); (t147604 + (num(({ const Value t147602 = T5_68495; ({ const Value t147603[] = {Value(1.0)}; invoke(t147602, NM(165), SITE(100160), t147603, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t147606 = K_68493; ({ const Value t147607[] = {TX(1369), X_68496, get(q2_68494, NM(146), SITE(100161)), made(SHAPE(1672), {Value(((std::cos(({ double t147610 = (num(get(K_68493, NM(161), SITE(100162))) * 0.02); (t147610 + (num(({ const Value t147608 = T5_68495; ({ const Value t147609[] = {Value(1.0)}; invoke(t147608, NM(165), SITE(100163), t147609, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_68493, NM(161), SITE(100164))) * 1.4)), TX(7652)})}; invoke(t147606, NM(1090), SITE(100165), t147607, uint32_t(4)); }); });
return undefined;
}
// rooms 68050
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value K_68961 = c[0]; Value P16_68962 = c[1]; Value a2_68963 = c[2]; Value b_68964 = c[3]; Value w_68965 = c[4]; Value h4_68966 = c[5]; Value s2_68967 = c[6]; 
if (less(get(get(K_68961, NM(198), SITE(100756)), NM(230), SITE(100757)), Value(0.02), 0)) {
return undefined;
}
Value nx_68968 = ({ const Value t148650[] = {Value(Jround((num(w_68965) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_256, undefined, t148650, uint32_t(3)); }); Value ny_68969 = ({ const Value t148651[] = {Value(Jround((num(h4_68966) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_256, undefined, t148651, uint32_t(3)); });
(void)({ const Value t148652 = P16_68962; ({ const Value t148653[] = {add(a2_68963, Value(1.4)), add(b_68964, Value(2.0)), nx_68968, ny_68969, Value(((num(w_68965) - 2.0) / num(nx_68968))), Value(((num(h4_68966) - 2.0) / num(ny_68969))), Value(Jmax(1.4, ((num(w_68965) / num(nx_68968)) * 0.5))), Value(Jmax(1.4, ((num(h4_68966) / num(ny_68969)) * 0.4))), s2_68967, made(SHAPE(1294), {Value(0.6)})}; invoke(t148652, NM(289), SITE(100758), t148653, uint32_t(10)); }); });
return undefined;
}
// function 68164
Value w11052(const Call& c) { (void)c;   const Value busy3_68984 = c.fn->held_()[0];  Value q2_68995 = c[0]; Value i_68996 = c[1]; Value a2_68997 = c[2]; 
return Value((!truthy(({ const Value t148704 = busy3_68984; ({ const Value t148705[] = {Value(function(w11053, "", 1, {q2_68995}, 2))}; invoke(t148704, NM(56), SITE(100798), t148705, uint32_t(1)); }); })) && (!truthy(i_68996) || (({ Value t148706 = get(q2_68995, NM(78), SITE(100799)); (num(t148706) - num(get(element(a2_68997, (num(i_68996) - 1.0)), NM(78), SITE(100800)))); }) > 200.0))));
}
// night 68462
Value w11073(const Call& c) { (void)c;     Value e_69052 = c[0]; 
return Value(less(get(e_69052, NM(230), SITE(100891)), Value(0.75), 1));
}
// warm8 68465
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value e_69055 = c[0]; 
return ({ const Value t148803 = ({ const Value t148802[] = {e_69055}; call(G.dry_2297, undefined, t148802, uint32_t(1)); }); !truthy(t148803) ? t148803 : Value(less(get(get(e_69055, NM(158), SITE(100895)), NM(142), SITE(100896)), Value(14.0), 1)); });
}
// only2 68470
Value w11081(const Call& c) { (void)c;     Value l_69068 = c[0]; Value k_69069 = restArgs(c, 1); 
return ({ const Value t148829 = l_69068; ({ const Value t148830[] = {Value(function(w11082, "", 1, {k_69069}, 2))}; invoke(t148829, NM(53), SITE(100927), t148830, uint32_t(1)); }); });
}
// megachurch 70079
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K_69639 = c[0]; Value i_69640 = c[1]; Value T5_69641 = c[2]; 
(void)({ const Value t150140[] = {K_69639, i_69640, Value(function(w11196, "", 0, {K_69639, T5_69641, i_69640}, 2))}; call(G.rooted_2345, undefined, t150140, uint32_t(3)); });
(void)({ const Value t150141[] = {K_69639, i_69640, Value(Jmax(53.0, (num(get(i_69640, NM(146), SITE(101667))) - 5.0))), ({ const Value t150142 = global(NM(181), SITE(101668)); ({ const Value t150143[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11198, "", 2, {i_69640}, 2))}; invoke(t150142, NM(139), SITE(101669), t150143, uint32_t(2)); }); })}; call(G.cars2_2343, undefined, t150141, uint32_t(4)); });
return undefined;
}
// fire 71016
Value w11296(const Call& c) { (void)c;     Value K_70247 = c[0]; Value P16_70248 = c[1]; Value a2_70249 = c[2]; Value b_70250 = c[3]; Value t151796 = c[4]; if (t151796.undef()) t151796 = Value(1.0); Value k_70251 = t151796; 
(void)({ const Value t151797 = P16_70248; ({ const Value t151798[] = {listed({listed({listed({Value((num(a2_70249) - (0.5 * num(k_70251)))), b_70250}), listed({add(a2_70249, Value((0.5 * num(k_70251)))), add(b_70250, Value((0.2 * num(k_70251))))})}), listed({listed({add(a2_70249, Value((0.5 * num(k_70251)))), b_70250}), listed({Value((num(a2_70249) - (0.5 * num(k_70251)))), add(b_70250, Value((0.2 * num(k_70251))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t151797, NM(281), SITE(102696), t151798, uint32_t(3)); }); });
if (less(get(get(K_70247, NM(158), SITE(102697)), NM(141), SITE(102698)), Value(0.4), 1)) {
return undefined;
}
double f3_70252 = (num(get(K_70247, NM(161), SITE(102699))) * 7.0);
(void)({ const Value t151799 = P16_70248; ({ const Value t151800[] = {a2_70249, add(b_70250, Value(0.5)), Value((4.5 * num(k_70251))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_70247, NM(198), SITE(102700)), NM(230), SITE(102701)))))) * (1.0 + (0.1 * std::sin(f3_70252)))))}; invoke(t151799, NM(294), SITE(102702), t151800, uint32_t(5)); }); });
(void)({ const Value t151801 = P16_70248; ({ const Value t151802[] = {listed({listed({Value((num(a2_70249) - (0.36 * num(k_70251)))), add(b_70250, Value(0.1))}), listed({Value((num(a2_70249) - (0.18 * num(k_70251)))), add(b_70250, Value(((0.7 + (0.1 * std::sin(f3_70252))) * num(k_70251))))}), listed({a2_70249, add(b_70250, Value(((0.45 + (0.1 * std::sin((f3_70252 * 1.3)))) * num(k_70251))))}), listed({add(a2_70249, Value((0.12 * num(k_70251)))), add(b_70250, Value(((0.95 + (0.14 * std::sin((f3_70252 * 0.8)))) * num(k_70251))))}), listed({add(a2_70249, Value((0.36 * num(k_70251)))), add(b_70250, Value(0.1))})}), ({ const Value t151803 = K_70247; ({ const Value t151804[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t151803, NM(268), SITE(102703), t151804, uint32_t(2)); }); }), Value(false)}; invoke(t151801, NM(280), SITE(102704), t151802, uint32_t(3)); }); });
(void)({ const Value t151805 = P16_70248; ({ const Value t151806[] = {a2_70249, add(b_70250, Value((1.1 * num(k_70251)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t151805, NM(295), SITE(102705), t151806, uint32_t(7)); }); });
return undefined;
}
// r 71035
Value w11299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70261 = c.fn->held_()[0]; Box* e_70265 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_70266 = c[0]; 
return ({ const Value t151844[] = {get(q2_70261, NM(148), SITE(102726)), e_70265->v, add(k_70266, Value(40.0))}; call(G.hash_260, undefined, t151844, uint32_t(3)); });
}
// r 72100
Value w11419(const Call& c) { (void)c;   const Value d_70922 = c.fn->held_()[0];   
return Value((less(d_70922, Value(0.0), 1) ? 0.0 : 0.9));
}
// irontower 72414
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_71117 = c[0]; Value i_71118 = c[1]; Value T5_71119 = c[2]; 
Value P16_71120 = ({ const Value t153974[] = {K_71117, T5_71119}; call(G.kit4_2378, undefined, t153974, uint32_t(2)); }); Value d_71121 = get(get(K_71117, NM(198), SITE(104059)), NM(230), SITE(104060)); Value q2_71122 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_71123 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t153975 = P16_71120; ({ const Value t153976[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_71123}; invoke(t153975, NM(84), SITE(104061), t153976, uint32_t(5)); }); });
(void)({ const Value t153977 = P16_71120; ({ const Value t153978[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_71123}; invoke(t153977, NM(84), SITE(104062), t153978, uint32_t(5)); }); });
(void)({ const Value t153979 = P16_71120; ({ const Value t153980[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_71118, NM(144), SITE(104063))}; invoke(t153979, NM(289), SITE(104064), t153980, uint32_t(9)); }); });
(void)({ const Value t153981 = P16_71120; ({ const Value t153982[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t153983 = P16_71120; ({ const Value t153984[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t153983, NM(284), SITE(104065), t153984, uint32_t(1)); }); })}; invoke(t153981, NM(280), SITE(104066), t153982, uint32_t(2)); }); });
(void)({ const Value t153985 = P16_71120; ({ const Value t153986[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_71118, NM(144), SITE(104067)), Value(3.0))}; invoke(t153985, NM(289), SITE(104068), t153986, uint32_t(9)); }); });
(void)({ const Value t153987[] = {K_71117, P16_71120, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2383, undefined, t153987, uint32_t(5)); });
(void)({ const Value t153988 = P16_71120; ({ const Value t153989[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_71123}; invoke(t153988, NM(84), SITE(104069), t153989, uint32_t(5)); }); });
(void)({ const Value t153990 = P16_71120; ({ const Value t153991[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_71118, NM(144), SITE(104070)), Value(5.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t153990, NM(289), SITE(104071), t153991, uint32_t(10)); }); });

(void)f11449((-1.0), P16_71120, K_71117, i_71118, q2_71122);
(void)f11449(1.0, P16_71120, K_71117, i_71118, q2_71122);
(void)({ const Value t153992 = P16_71120; ({ const Value t153993[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_71122}; invoke(t153992, NM(84), SITE(104072), t153993, uint32_t(5)); }); });
(void)({ const Value t153994 = P16_71120; ({ const Value t153995[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_71122}; invoke(t153994, NM(84), SITE(104073), t153995, uint32_t(5)); }); });
{
Value o_71135 = ({ const Value t153996[] = {Value(14.0), Value(function(w11452, "", 1, {}, 2))}; call(G.ring_2387, undefined, t153996, uint32_t(2)); }); Value n3_71136 = ({ const Value t153997 = o_71135; ({ const Value t153998[] = {Value(function(w11453, "", 1, {}, 2))}; invoke(t153997, NM(16), SITE(104074), t153998, uint32_t(1)); }); });
(void)({ const Value t153999 = P16_71120; ({ const Value t154000[] = {({ Arr* t154001 = array(2); spread(t154001, o_71135); spread(t154001, ({ const Value t154003 = ({ const Value t154002 = n3_71136; invoke(t154002, NM(237), SITE(104075), nullptr, uint32_t(0)); }); invoke(t154003, NM(228), SITE(104076), nullptr, uint32_t(0)); })); Value{t154001}; }), ({ const Value t154004 = K_71117; ({ const Value t154005[] = {({ const Value t154006 = K_71117; ({ const Value t154007[] = {({ const Value t154008 = K_71117; ({ const Value t154009[] = {get(i_71118, NM(146), SITE(104077)), ({ const Value t154010 = get(K_71117, NM(198), SITE(104078)); ({ const Value t154011[] = {q2_71122}; invoke(t154010, NM(302), SITE(104079), t154011, uint32_t(1)); }); })}; invoke(t154008, NM(318), SITE(104080), t154009, uint32_t(2)); }); }), get(get(K_71117, NM(198), SITE(104081)), NM(79), SITE(104082)), Value(0.3)}; invoke(t154006, NM(269), SITE(104083), t154007, uint32_t(3)); }); }), Value(0.4)}; invoke(t154004, NM(268), SITE(104084), t154005, uint32_t(2)); }); }), Value(false)}; invoke(t153999, NM(280), SITE(104085), t154000, uint32_t(3)); }); });
(void)({ const Value t154012 = P16_71120; ({ const Value t154013[] = {o_71135, n3_71136, Value(18.0), q2_71122, Value(1.0)}; invoke(t154012, NM(291), SITE(104086), t154013, uint32_t(5)); }); });
}
(void)({ const Value t154014 = P16_71120; ({ const Value t154015[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_71122}; invoke(t154014, NM(84), SITE(104087), t154015, uint32_t(5)); }); });
(void)({ const Value t154016 = P16_71120; ({ const Value t154017[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_71122, Value(1.6)}; invoke(t154016, NM(281), SITE(104088), t154017, uint32_t(3)); }); });
(void)f11446(P16_71120, q2_71122);
if (less(d_71121, Value(0.02), 1)) {
{
(void)({ const Value t154018[] = {K_71117, P16_71120, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2383, undefined, t154018, uint32_t(5)); });
double u_71140 = (Jmod(num(get(K_71117, NM(161), SITE(104089))), 60.0) / 60.0);
{ double e_71141 = 0.0;
for (; (e_71141 < 34.0); (e_71141 = (e_71141 + 1.0))) {
{
double y_71142 = (160.0 * num(({ const Value t154020[] = {Value(e_71141), Value(3.0)}; call(G.hash_260, undefined, t154020, uint32_t(2)); }))); double v_71143 = std::sin(({ double t154023 = ({ Value t154022 = get(K_71117, NM(161), SITE(104090)); (num(t154022) * (2.0 + (2.0 * num(({ const Value t154021[] = {Value(e_71141), Value(5.0)}; call(G.hash_260, undefined, t154021, uint32_t(2)); }))))); }); (t154023 + (e_71141 * 2.1)); }));
if (((u_71140 < 0.5) && (v_71143 > 0.2))) {
(void)({ const Value t154024 = P16_71120; ({ const Value t154025[] = {Value(({ double t154027 = ((num(({ const Value t154026[] = {Value(e_71141), Value(4.0)}; call(G.hash_260, undefined, t154026, uint32_t(2)); })) - 0.5) * 2.0); (t154027 * num(f11448(y_71142))); })), Value(y_71142), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t154030 = ((v_71143 - 0.2) * num(({ const Value t154028[] = {Value(u_71140), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t154028, uint32_t(3)); }))); (t154030 * (1.0 - num(({ const Value t154029[] = {Value(u_71140), Value(0.42), Value(0.5)}; call(G.ease_259, undefined, t154029, uint32_t(3)); })))); }))}; invoke(t154024, NM(292), SITE(104091), t154025, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t154031 = P16_71120; ({ const Value t154032[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t154031, NM(292), SITE(104092), t154032, uint32_t(5)); }); });
(void)({ const Value t154033 = P16_71120; ({ const Value t154034[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t154033, NM(294), SITE(104093), t154034, uint32_t(5)); }); });
}
}
(void)({ const Value t154035 = P16_71120; ({ const Value t154036[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_71123}; invoke(t154035, NM(84), SITE(104094), t154036, uint32_t(5)); }); });
(void)({ const Value t154037 = P16_71120; ({ const Value t154038[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_71123}; invoke(t154037, NM(84), SITE(104095), t154038, uint32_t(5)); }); });
(void)({ const Value t154039 = P16_71120; ({ const Value t154040[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_71123}; invoke(t154039, NM(84), SITE(104096), t154040, uint32_t(5)); }); });
(void)({ const Value t154041 = P16_71120; ({ const Value t154042[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_71123, Value(false)}; invoke(t154041, NM(280), SITE(104097), t154042, uint32_t(3)); }); });
(void)({ const Value t154043 = P16_71120; ({ const Value t154044[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t154043, NM(84), SITE(104098), t154044, uint32_t(5)); }); });
(void)({ const Value t154045[] = {K_71117, P16_71120, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2383, undefined, t154045, uint32_t(5)); });
for (Walk t154046(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t154046.next();) { Value a2_71144 = t154046.now();
(void)({ const Value t154047[] = {P16_71120, a2_71144, Value(0.0), Value(10.0), Value(double(i32(num(a2_71144)) & i32(15.0)))}; call(G.palm2_2062, undefined, t154047, uint32_t(5)); });
}
return undefined;
}
// big4 72582
Value f11463(Value t_71233, double a2_71234, double b_71235, double h4_71236, Value q2_71237, double on13_71238, double tilt2_71239, Value K_71226, Value P16_71229, Value d_71230) { Globals& G = *now_; if (missing(tilt2_71239)) tilt2_71239 = 0.0; 
Value c2_71240 = get(K_71226, NM(167), SITE(104281));
(void)({ const Value t154372 = c2_71240; invoke(t154372, NM(35), SITE(104282), nullptr, uint32_t(0)); });
(void)({ const Value t154373 = c2_71240; ({ const Value t154374[] = {({ const Value t154375 = P16_71229; ({ const Value t154376[] = {Value(a2_71234)}; invoke(t154375, NM(122), SITE(104283), t154376, uint32_t(1)); }); }), ({ const Value t154377 = P16_71229; ({ const Value t154378[] = {Value(b_71235)}; invoke(t154377, NM(276), SITE(104284), t154378, uint32_t(1)); }); })}; invoke(t154373, NM(207), SITE(104285), t154374, uint32_t(2)); }); });
(void)({ const Value t154379 = c2_71240; ({ const Value t154380[] = {Value(tilt2_71239)}; invoke(t154379, NM(654), SITE(104286), t154380, uint32_t(1)); }); });
(void)({ const Value t154383 = ({ const Value t154381 = K_71226; ({ const Value t154382[] = {Value((h4_71236 * num(get(P16_71229, NM(270), SITE(104287))))), Value(700.0)}; invoke(t154381, NM(317), SITE(104288), t154382, uint32_t(2)); }); }); set(c2_71240, NM(26), t154383, SITE(104289)); t154383; });
(void)({ const Value t154384 = TX(11); set(c2_71240, NM(31), t154384, SITE(104290)); t154384; });
(void)({ const Value t154385 = TX(109); set(c2_71240, NM(183), t154385, SITE(104291)); t154385; });
(void)({ const Value t154388 = ({ const Value t154386 = P16_71229; ({ const Value t154387[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t154386, NM(200), SITE(104292), t154387, uint32_t(1)); }); }); set(c2_71240, NM(185), t154388, SITE(104293)); t154388; });
(void)({ const double t154389 = Jmax(2.0, (0.3 * num(get(P16_71229, NM(270), SITE(104294))))); set(c2_71240, NM(189), Value(t154389), SITE(104295)); t154389; });
(void)({ const Value t154390 = c2_71240; ({ const Value t154391[] = {t_71233, Value(0.0), Value(0.0)}; invoke(t154390, NM(1806), SITE(104296), t154391, uint32_t(3)); }); });
(void)({ const Value t154400 = ({ const Value t154392 = K_71226; ({ const Value t154393[] = {({ const Value t154394 = K_71226; ({ const Value t154395[] = {({ const Value t154396 = get(K_71226, NM(198), SITE(104297)); ({ const Value t154397[] = {q2_71237}; invoke(t154396, NM(302), SITE(104298), t154397, uint32_t(1)); }); }), ({ const Value t154398 = K_71226; ({ const Value t154399[] = {q2_71237, G.WHITE2_478, Value(0.4)}; invoke(t154398, NM(269), SITE(104299), t154399, uint32_t(3)); }); }), Value((num(d_71230) * on13_71238))}; invoke(t154394, NM(269), SITE(104300), t154395, uint32_t(3)); }); })}; invoke(t154392, NM(268), SITE(104301), t154393, uint32_t(1)); }); }); set(c2_71240, NM(27), t154400, SITE(104302)); t154400; });
(void)({ const Value t154401 = c2_71240; ({ const Value t154402[] = {t_71233, Value(0.0), Value(0.0)}; invoke(t154401, NM(33), SITE(104303), t154402, uint32_t(3)); }); });
(void)({ const Value t154403 = c2_71240; invoke(t154403, NM(40), SITE(104304), nullptr, uint32_t(0)); });
if (truthy(on13_71238)) {
(void)({ const Value t154404 = P16_71229; ({ const Value t154405[] = {Value(a2_71234), Value((b_71235 + (h4_71236 * 0.4))), Value((h4_71236 * 1.4)), q2_71237, Value(0.3)}; invoke(t154404, NM(294), SITE(104305), t154405, uint32_t(5)); }); });
}
return undefined;
}
// h4 72756
Value f11479(double q2_71351, Value i_71327, Box* e_71347, Value z_71333) { Globals& G = *now_; 
return ({ const Value t154692[] = {get(i_71327, NM(144), SITE(104474)), e_71347->v, add(add(Value(q2_71351), z_71333), Value(40.0))}; call(G.hash_260, undefined, t154692, uint32_t(3)); });
}
// photo 74487
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K_72201 = c[0]; Value q2_72202 = c[1]; Value T5_72203 = c[2]; 
(void)({ const Value t156378[] = {K_72201, q2_72202, made(SHAPE(1802), {({ Value t156381 = listed({TX(2148), TX(2070), TX(1399), TX(2055)}); element(t156381, double(i32((num(({ const Value t156379 = T5_72203; ({ const Value t156380[] = {Value(1.0)}; invoke(t156379, NM(165), SITE(105398), t156380, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_72202, NM(78), SITE(105399))) - 5.0)), Value(5.0), ({ Value t156384 = listed({TX(8153), TX(2071), TX(8144)}); element(t156384, double(i32((num(({ const Value t156382 = T5_72203; ({ const Value t156383[] = {Value(2.0)}; invoke(t156382, NM(165), SITE(105400), t156383, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2469, undefined, t156378, uint32_t(3)); });
{ double j_72204 = 0.0;
for (; ({ double t156388 = j_72204; (t156388 < (2.0 + double(i32((num(({ const Value t156386 = T5_72203; ({ const Value t156387[] = {Value(3.0)}; invoke(t156386, NM(165), SITE(105401), t156387, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_72204 = (j_72204 + 1.0))) {
(void)({ const Value t156389 = K_72201; ({ const Value t156390[] = {({ Value t156391 = get(q2_72202, NM(78), SITE(105402)); add(t156391, Value((j_72204 * 1.4))); }), ({ Value t156392 = get(q2_72202, NM(146), SITE(105403)); add(t156392, Value((0.3 * j_72204))); }), ({ Obj* t156393 = object(6); copyInto(t156393, ({ const Value t156394 = K_72201; ({ const Value t156395[] = {({ Value t156396 = get(q2_72202, NM(148), SITE(105404)); add(t156396, Value(j_72204)); })}; invoke(t156394, NM(384), SITE(105405), t156395, uint32_t(1)); }); })); t156393->put(NM(113), Value((less(({ const Value t156397 = T5_72203; ({ const Value t156398[] = {Value((6.0 + j_72204))}; invoke(t156397, NM(165), SITE(105406), t156398, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t156393->put(NM(114), TX(2073)); t156393->put(NM(151), ((j_72204 == 1.0) ? TX(1308) : TX(88))); t156393->put(NM(58), (truthy(j_72204) ? ({ 0.0; undefined; }) : TX(967))); t156393->put(NM(152), Value((truthy(j_72204) ? (-1.0) : 1.0))); Value{t156393}; })}; invoke(t156389, NM(164), SITE(105407), t156390, uint32_t(3)); }); });
} }
return undefined;
}
// streetAll 75906
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value land2_72932 = c[0]; Value t158567 = c[1]; if (t158567.undef()) t158567 = TX(2); Value own9_72933 = t158567; 
(void)(own9_72933 = ({ const Value t158568 = own9_72933; ({ const Value t158569[] = {TX(249)}; invoke(t158568, NM(20), SITE(106892), t158569, uint32_t(1)); }); }));
for (Walk t158570(({ const Value t158572 = global(NM(51), SITE(106893)); ({ const Value t158573[] = {get(land2_72932, NM(1402), SITE(106894))}; invoke(t158572, NM(52), SITE(106895), t158573, uint32_t(1)); }); })); t158570.next();) { const Value t158571 = listOf(t158570.now()); Value k_72934 = element(t158571, 0.0); Value f3_72935 = element(t158571, 1.0);
{
Value b_72936 = ({ Value t158575; t158575 = ({ const Value t158576 = get(land2_72932, NM(1121), SITE(106896)); if (t158576.none()) goto L158574; element(t158576, k_72934); }); L158574: t158575; }); Value w_72937 = ({ const Value t158581 = ({ Value t158578; t158578 = ({ const Value t158580 = ({ const Value t158579 = b_72936; if (t158579.none()) goto L158577; get(t158579, NM(204), SITE(106897)); }); if (t158580.none()) goto L158577; element(t158580, 0.0); }); L158577: t158578; }); truthy(t158581) ? t158581 : Value(0.0); }); Value heap5_72938 = ({ const Value t158587 = ({ const Value t158584 = ({ const Value t158583 = ({ const Value t158582 = b_72936; !truthy(t158582) ? t158582 : Value(less(w_72937, Value(7.0), 1)); }); !truthy(t158583) ? t158583 : Value(less(w_72937, Value(130.0), 0)); }); !truthy(t158584) ? t158584 : Value(!equal(get(b_72936, NM(54), SITE(106898)), Value((-1.0)))); }); !truthy(t158587) ? t158587 : Value(!truthy(({ const Value t158585 = own9_72933; ({ const Value t158586[] = {k_72934}; invoke(t158585, NM(311), SITE(106899), t158586, uint32_t(1)); }); }))); });
(void)({ Value t158598 = get(land2_72932, NM(1402), SITE(106902)); ({ const Value t158597 = ({ const Value t158588[] = {f3_72935, ({ const Value t158593 = ({ Value t158590; t158590 = ({ const Value t158591 = b_72936; if (t158591.none()) goto L158589; get(t158591, NM(215), SITE(106900)); }); L158589: t158590; }); truthy(t158593) ? t158593 : Value(((num(({ const Value t158592 = w_72937; truthy(t158592) ? t158592 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t158595; t158595 = ({ const Value t158596 = b_72936; if (t158596.none()) goto L158594; get(t158596, NM(454), SITE(106901)); }); L158594: t158595; }))), Value(function(w11816, "", 0, {heap5_72938, land2_72932, k_72934}, 2))}; call(G.onStreet_2498, undefined, t158588, uint32_t(4)); }); put(t158598, k_72934, t158597); t158597; }); });
}
}
return undefined;
}
// function 76503
Value w11885(const Call& c) { (void)c;   const Value K_73135 = c.fn->held_()[0]; const Value z_73139 = c.fn->held_()[1];  Value X_73152 = c[0]; 
return ({ const Value t159301 = get(K_73135, NM(79), SITE(107307)); ({ const Value t159302[] = {X_73152, Value((num(z_73139) - 1.4))}; invoke(t159301, NM(54), SITE(107308), t159302, uint32_t(2)); }); });
}
// function 76674
Value w11912(const Call& c) { (void)c;   const Value f3_73260 = c.fn->held_()[0];  Value __73261 = c[0]; Value i_73262 = c[1]; 
return ({ const Value t159540[] = {add(i_73262, Value(1.0))}; call(f3_73260, undefined, t159540, uint32_t(1)); });
}
// sheen 76925
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73462 = c[0]; 
const Value t159859 = K_73462; needObject(t159859); Value c2_73463 = get(t159859, NM(167), SITE(107543)); Value L3_73464 = get(t159859, NM(198), SITE(107544)); Value css12_73465 = get(t159859, NM(268), SITE(107545)); Value mixc17_73466 = get(t159859, NM(269), SITE(107546));
if (truthy(get(K_73462, NM(3106), SITE(107547)))) {
return get(K_73462, NM(3106), SITE(107548));
}
double w_73467 = ({ Value t159860 = get(K_73462, NM(332), SITE(107549)); (num(t159860) - num(get(get(K_73462, NM(84), SITE(107550)), NM(7), SITE(107551)))); }); Value o_73468 = (less(get(get(get(K_73462, NM(352), SITE(107560)), NM(297), SITE(107561)), NM(355), SITE(107562)), Value((-0.03)), 1) ? get(get(K_73462, NM(352), SITE(107552)), NM(297), SITE(107553)) : ((less(get(get(get(K_73462, NM(352), SITE(107556)), NM(356), SITE(107557)), NM(355), SITE(107558)), Value(0.0), 1) && less(get(L3_73464, NM(357), SITE(107559)), Value(0.4), 1)) ? get(get(K_73462, NM(352), SITE(107554)), NM(356), SITE(107555)) : null)); Value base10_73469 = ({ const Value t159861[] = {({ const Value t159862[] = {get(L3_73464, NM(308), SITE(107563)), get(L3_73464, NM(13), SITE(107564)), Value(0.3)}; call(mixc17_73466, undefined, t159862, uint32_t(3)); }), ({ const Value t159863 = L3_73464; ({ const Value t159864[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t159863, NM(302), SITE(107565), t159864, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_73466, undefined, t159861, uint32_t(3)); });
double d_73470 = (truthy(o_73468) ? ({ Value t159867 = get(o_73468, NM(358), SITE(107566)); (num(t159867) - (num(({ const Value t159865 = get(K_73462, NM(157), SITE(107567)); ({ const Value t159866[] = {get(K_73462, NM(78), SITE(107568))}; invoke(t159865, NM(443), SITE(107569), t159866, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_73470 = ({ double t159870 = d_73470; (t159870 - ({ double t159869 = G.TAU40_2521; (t159869 * Jround(({ double t159868 = d_73470; (t159868 / G.TAU40_2521); }))); })); }));
if ((std::fabs(d_73470) > 1.2)) {
return ({ const Value t159872 = ({ const Value t159871[] = {base10_73469}; call(css12_73465, undefined, t159871, uint32_t(1)); }); set(K_73462, NM(3106), t159872, SITE(107570)); t159872; });
}
Value x_73471 = ({ Value t159875 = add(get(get(K_73462, NM(84), SITE(107571)), NM(7), SITE(107572)), Value((w_73467 / 2.0))); add(t159875, Value(({ Value t159874 = get(K_73462, NM(208), SITE(107573)); (num(t159874) * std::tan(num(({ const Value t159873[] = {Value(d_73470), Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t159873, uint32_t(3)); })))); }))); }); Value g_73472 = ({ const Value t159876 = c2_73463; ({ const Value t159877[] = {Value((num(x_73471) - 170.0)), Value(0.0), add(x_73471, Value(170.0)), Value(0.0)}; invoke(t159876, NM(300), SITE(107574), t159877, uint32_t(4)); }); }); double a2_73473 = ({ double t159878 = (1.0 - (0.9 * num(get(get(K_73462, NM(158), SITE(107575)), NM(213), SITE(107576))))); (t159878 * (equal(o_73468, get(get(K_73462, NM(352), SITE(107579)), NM(297), SITE(107580))) ? (0.3 + (0.6 * num(get(L3_73464, NM(1358), SITE(107577))))) : (0.4 * num(get(o_73468, NM(231), SITE(107578)))))); }); Value hot3_73474 = (equal(o_73468, get(get(K_73462, NM(352), SITE(107583)), NM(297), SITE(107584))) ? ({ const Value t159879[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_73464, NM(245), SITE(107581)), get(L3_73464, NM(1358), SITE(107582))}; call(mixc17_73466, undefined, t159879, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t159880 = g_73472; ({ const Value t159881[] = {Value(0.0), ({ const Value t159882[] = {base10_73469}; call(css12_73465, undefined, t159882, uint32_t(1)); })}; invoke(t159880, NM(45), SITE(107585), t159881, uint32_t(2)); }); });
(void)({ const Value t159883 = g_73472; ({ const Value t159884[] = {Value(0.36), ({ const Value t159885[] = {({ const Value t159886[] = {base10_73469, hot3_73474, Value((a2_73473 * 0.3))}; call(mixc17_73466, undefined, t159886, uint32_t(3)); })}; call(css12_73465, undefined, t159885, uint32_t(1)); })}; invoke(t159883, NM(45), SITE(107586), t159884, uint32_t(2)); }); });
(void)({ const Value t159887 = g_73472; ({ const Value t159888[] = {Value(0.5), ({ const Value t159889[] = {({ const Value t159890[] = {base10_73469, hot3_73474, Value(a2_73473)}; call(mixc17_73466, undefined, t159890, uint32_t(3)); })}; call(css12_73465, undefined, t159889, uint32_t(1)); })}; invoke(t159887, NM(45), SITE(107587), t159888, uint32_t(2)); }); });
(void)({ const Value t159891 = g_73472; ({ const Value t159892[] = {Value(0.64), ({ const Value t159893[] = {({ const Value t159894[] = {base10_73469, hot3_73474, Value((a2_73473 * 0.3))}; call(mixc17_73466, undefined, t159894, uint32_t(3)); })}; call(css12_73465, undefined, t159893, uint32_t(1)); })}; invoke(t159891, NM(45), SITE(107588), t159892, uint32_t(2)); }); });
(void)({ const Value t159895 = g_73472; ({ const Value t159896[] = {Value(1.0), ({ const Value t159897[] = {base10_73469}; call(css12_73465, undefined, t159897, uint32_t(1)); })}; invoke(t159895, NM(45), SITE(107589), t159896, uint32_t(2)); }); });
return ({ const Value t159898 = g_73472; set(K_73462, NM(3106), t159898, SITE(107590)); t159898; });
}
// elephant 78592
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_74304 = c[0]; Value q2_74305 = c[1]; Value T5_74306 = c[2]; 
double dir_74307 = (less(({ const Value t162375 = T5_74306; ({ const Value t162376[] = {Value(1.0)}; invoke(t162375, NM(165), SITE(109237), t162376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74308 = (Jmod(({ double t162379 = (num(get(K_74304, NM(161), SITE(109238))) * 0.9); (t162379 + (num(({ const Value t162377 = T5_74306; ({ const Value t162378[] = {Value(2.0)}; invoke(t162377, NM(165), SITE(109239), t162378, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_74309 = add(get(q2_74305, NM(78), SITE(109240)), Value((dir_74307 * u_74308))); const Value t162381 = listOf(({ const Value t162380[] = {K_74304, X_74309, get(q2_74305, NM(146), SITE(109241))}; call(G.foot4_2579, undefined, t162380, uint32_t(3)); })); Value x_74310 = element(t162381, 0.0); Value y_74311 = element(t162381, 1.0); Value m3_74312 = element(t162381, 2.0); Value P16_74313 = ({ const Value t162382[] = {K_74304, x_74310, y_74311, m3_74312, get(T5_74306, NM(274), SITE(109242)), Value(dir_74307)}; call(G.pen5_2532, undefined, t162382, uint32_t(6)); }); Value f3_74314 = get(T5_74306, NM(188), SITE(109243));
(void)({ const Value t162383 = K_74304; ({ const Value t162384[] = {TX(1499), X_74309, get(q2_74305, NM(146), SITE(109244)), made(SHAPE(1843), {Value(dir_74307), Value((u_74308 * 1.1)), Value((0.1 * std::sin((num(get(K_74304, NM(161), SITE(109245))) * 0.4)))), TX(8235), TX(8236), Value((num(get(K_74304, NM(161), SITE(109246))) * 0.9)), TX(8237)})}; invoke(t162383, NM(1090), SITE(109247), t162384, uint32_t(4)); }); });
(void)({ const Value t162385 = P16_74313; ({ const Value t162386[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t162387[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_74314, undefined, t162387, uint32_t(1)); })}; invoke(t162385, NM(84), SITE(109248), t162386, uint32_t(5)); }); });
{ double e_74315 = 0.0;
for (; (e_74315 < 5.0); (e_74315 = (e_74315 + 1.0))) {
(void)({ const Value t162389 = P16_74313; ({ const Value t162390[] = {listed({listed({Value(((-1.1) + (e_74315 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_74315 * 0.26))), Value(3.5), Value(((-0.8) + (e_74315 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_74315 * 0.26))), Value(3.1)})}), ({ const Value t162391[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_74314, undefined, t162391, uint32_t(1)); })}; invoke(t162389, NM(518), SITE(109249), t162390, uint32_t(2)); }); });
} }
(void)({ const Value t162392 = P16_74313; ({ const Value t162393[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t162394[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_74314, undefined, t162394, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_74312))))}; invoke(t162392, NM(281), SITE(109250), t162393, uint32_t(3)); }); });
(void)({ const Value t162395 = P16_74313; ({ const Value t162396[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t162397[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74314, undefined, t162397, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_74312))))}; invoke(t162395, NM(281), SITE(109251), t162396, uint32_t(3)); }); });
(void)({ const Value t162398 = P16_74313; ({ const Value t162399[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t162400[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_74314, undefined, t162400, uint32_t(1)); })}; invoke(t162398, NM(280), SITE(109252), t162399, uint32_t(2)); }); });
(void)({ const Value t162401 = P16_74313; ({ const Value t162402[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t162403[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74314, undefined, t162403, uint32_t(1)); })}; invoke(t162401, NM(267), SITE(109253), t162402, uint32_t(4)); }); });
(void)({ const Value t162404[] = {K_74304, ({ const Value t162405 = P16_74313; ({ const Value t162406[] = {Value(0.86)}; invoke(t162405, NM(122), SITE(109254), t162406, uint32_t(1)); }); }), y_74311, m3_74312, Value(3.44), Value(0.26)}; call(G.cone4_2577, undefined, t162404, uint32_t(6)); });
return undefined;
}
// basketwomen 78681
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_74377 = c[0]; Value q2_74378 = c[1]; Value T5_74379 = c[2]; 
bool java_74380 = equal(({ const Value t162554[] = {get(K_74377, NM(157), SITE(109389)), get(q2_74378, NM(78), SITE(109390))}; call(G.peopleAt_357, undefined, t162554, uint32_t(2)); }), TX(1188)); double n3_74381 = (2.0 + double(i32((num(({ const Value t162555 = T5_74379; ({ const Value t162556[] = {Value(1.0)}; invoke(t162555, NM(165), SITE(109391), t162556, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74382 = (less(({ const Value t162557 = T5_74379; ({ const Value t162558[] = {Value(2.0)}; invoke(t162557, NM(165), SITE(109392), t162558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74383 = (Jmod(num(({ Value t162561 = get(K_74377, NM(161), SITE(109393)); add(t162561, Value((num(({ const Value t162559 = T5_74379; ({ const Value t162560[] = {Value(3.0)}; invoke(t162559, NM(165), SITE(109394), t162560, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_74384 = 0.0;
for (; (j_74384 < n3_74381); (j_74384 = (j_74384 + 1.0))) {
{
Value X_74385 = ({ Value t162563 = get(q2_74378, NM(78), SITE(109395)); add(t162563, Value((dir_74382 * (u_74383 - (j_74384 * 1.7))))); }); double k_74386 = ((j_74384 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t162564 = K_74377; ({ const Value t162565[] = {X_74385, get(q2_74378, NM(146), SITE(109396)), ({ Obj* t162566 = object(6); copyInto(t162566, ({ const Value t162567 = K_74377; ({ const Value t162568[] = {({ Value t162569 = get(q2_74378, NM(148), SITE(109397)); add(t162569, Value(j_74384)); })}; invoke(t162567, NM(384), SITE(109398), t162568, uint32_t(1)); }); })); t162566->put(NM(101), ({ Value t162570 = (java_74380 ? listed({TX(8244), TX(8245), TX(8246)}) : listed({TX(8247), TX(8248), TX(8249)})); element(t162570, Jmod(j_74384, 3.0)); })); t162566->put(NM(107), TX(8250)); t162566->put(NM(149), Value(((u_74383 * 4.0) + j_74384))); t162566->put(NM(152), Value(dir_74382)); t162566->put(NM(87), Value(k_74386)); Value{t162566}; })}; invoke(t162564, NM(164), SITE(109399), t162565, uint32_t(3)); }); });
const Value t162572 = listOf(({ const Value t162571[] = {K_74377, X_74385, get(q2_74378, NM(146), SITE(109400))}; call(G.foot4_2579, undefined, t162571, uint32_t(3)); })); Value x_74387 = element(t162572, 0.0); Value y_74388 = element(t162572, 1.0); Value m3_74389 = element(t162572, 2.0); Value P16_74390 = ({ const Value t162573[] = {K_74377, x_74387, y_74388, Value((num(m3_74389) * k_74386)), get(T5_74379, NM(274), SITE(109401)), Value(dir_74382)}; call(G.pen5_2532, undefined, t162573, uint32_t(6)); }); Value f3_74391 = get(T5_74379, NM(188), SITE(109402));
if (less(m3_74389, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162574 = P16_74390; ({ const Value t162575[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t162576[] = {(java_74380 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_74391, undefined, t162576, uint32_t(1)); })}; invoke(t162574, NM(280), SITE(109403), t162575, uint32_t(2)); }); });
if (!java_74380) {
(void)({ const Value t162577 = P16_74390; ({ const Value t162578[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t162579[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_74391, undefined, t162579, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_74389))))}; invoke(t162577, NM(281), SITE(109404), t162578, uint32_t(3)); }); });
}
(void)({ const Value t162580 = P16_74390; ({ const Value t162581[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t162582[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74391, undefined, t162582, uint32_t(1)); })}; invoke(t162580, NM(280), SITE(109405), t162581, uint32_t(2)); }); });
(void)({ const Value t162583 = P16_74390; ({ const Value t162584[] = {({ const Value t162585[] = {({ Value t162586 = get(q2_74378, NM(148), SITE(109406)); add(t162586, Value(j_74384)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t162585, uint32_t(7)); }), ({ const Value t162587[] = {(truthy(double(i32(j_74384) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_74391, undefined, t162587, uint32_t(1)); })}; invoke(t162583, NM(280), SITE(109407), t162584, uint32_t(2)); }); });
(void)({ const Value t162588 = P16_74390; ({ const Value t162589[] = {(java_74380 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t162590[] = {(java_74380 ? ({ Value t162591 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t162591, Jmod(j_74384, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_74391, undefined, t162590, uint32_t(1)); })}; invoke(t162588, NM(280), SITE(109408), t162589, uint32_t(2)); }); });
}
} }
return undefined;
}
// flats 81036
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value X_75531 = c[0]; Value z_75532 = c[1]; Value base10_75533 = c[2]; Value k_75534 = c[3]; Value sd_75535 = c[4]; 
Value n3_75536 = ({ const Value t165767[] = {sd_75535, k_75534, X_75531, z_75532}; call(G.roll_2653, undefined, t165767, uint32_t(4)); }); double off3_75537 = Jmax(0.0, (num(z_75532) - 45.0));
return ({ Value t165772 = add(base10_75533, Value(((num(({ const Value t165768[] = {Value(off3_75537), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t165768, uint32_t(3)); })) * 1.1) * num(n3_75536)))); add(t165772, Value((less(z_75532, Value(5000.0), 1) ? ({ double t165771 = (less(z_75532, Value(20000.0), 1) ? 190.0 : 80.0); (t165771 * num(({ const Value t165769[] = {({ const Value t165770[] = {sd_75535, add(k_75534, Value(160.0)), Value((num(X_75531) / 16000.0))}; call(G.noise_261, undefined, t165770, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t165769, uint32_t(3)); }))); }) : 0.0))); });
}
// granaries 81904
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_75894 = c[0]; Value i_75895 = c[1]; Value T5_75896 = c[2]; 
const Value t166840 = T5_75896; needObject(t166840); Value r_75897 = get(t166840, NM(165), SITE(111914)); Value P16_75898 = ({ const Value t166841[] = {K_75894, T5_75896, ({ const Value t166842[] = {T5_75896}; call(G.flip_2649, undefined, t166842, uint32_t(1)); })}; call(G.P02_2646, undefined, t166841, uint32_t(3)); }); Value hat4_75899 = ({ const Value t166843 = T5_75896; ({ const Value t166844[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t166843, NM(275), SITE(111915), t166844, uint32_t(1)); }); });
{ Box* e_75900 = box(Value(0.0));
for (bool t166845 = false;; t166845 = true) { if (t166845) { e_75900 = box(e_75900->v); (e_75900->v = Value((num(e_75900->v) + 1.0)));
 } if (!less(e_75900->v, Value(4.0), 0)) break;
{
Value Q6_75901 = ({ const Value t166846[] = {K_75894, ({ const Value t166847 = P16_75898; ({ const Value t166848[] = {Value(((-26.0) + (num(e_75900->v) * 17.0)))}; invoke(t166847, NM(122), SITE(111916), t166848, uint32_t(1)); }); }), ({ const Value t166849 = P16_75898; ({ const Value t166850[] = {Value(0.0)}; invoke(t166849, NM(276), SITE(111917), t166850, uint32_t(1)); }); }), get(T5_75896, NM(270), SITE(111918)), get(T5_75896, NM(49), SITE(111919))}; call(G.pen5_2532, undefined, t166846, uint32_t(5)); });
(void)({ Value t166855 = get(T5_75896, NM(275), SITE(111920)); Value t166856 = Value(function(w12261, "", 1, {r_75897, Value(reinterpret_cast<uint64_t>(e_75900), 0)}, 2)); double t166857 = (7.0 + (2.0 * num(({ const Value t166851[] = {e_75900->v}; call(r_75897, undefined, t166851, uint32_t(1)); })))); Value t166858 = add(Value(3.0), ({ const Value t166852[] = {add(e_75900->v, Value(5.0))}; call(r_75897, undefined, t166852, uint32_t(1)); })); f3005(K_75894, Q6_75901, t166855, t166856, Value(t166857), t166858, ({ Value t166854 = G.MUD_2663; element(t166854, double(i32((num(({ const Value t166853[] = {add(e_75900->v, Value(10.0))}; call(r_75897, undefined, t166853, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_75903 = 0.0;
for (; (e_75903 < 8.0); (e_75903 = (e_75903 + 1.0))) {
{
double a2_75904 = ({ double t166861 = ((-30.0) + (e_75903 * 8.4)); (t166861 + (2.0 * num(({ const Value t166860[] = {Value((e_75903 + 20.0))}; call(r_75897, undefined, t166860, uint32_t(1)); })))); }); double h4_75905 = (2.6 + (1.4 * num(({ const Value t166862[] = {Value((e_75903 + 30.0))}; call(r_75897, undefined, t166862, uint32_t(1)); })))); double w_75906 = (1.3 + (0.3 * num(({ const Value t166863[] = {Value((e_75903 + 40.0))}; call(r_75897, undefined, t166863, uint32_t(1)); }))));
(void)({ const Value t166864 = P16_75898; ({ const Value t166865[] = {listed({listed({listed({Value((a2_75904 - (w_75906 * 0.7))), Value(0.0)}), listed({Value((a2_75904 - (w_75906 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_75904 + (w_75906 * 0.7))), Value(0.0)}), listed({Value((a2_75904 + (w_75906 * 0.7))), Value(0.5)})})}), ({ const Value t166866 = T5_75896; ({ const Value t166867[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t166866, NM(275), SITE(111921), t166867, uint32_t(1)); }); }), Value(1.6)}; invoke(t166864, NM(281), SITE(111922), t166865, uint32_t(3)); }); });
(void)({ const Value t166868 = P16_75898; ({ const Value t166869[] = {listed({listed({Value((a2_75904 - w_75906)), Value(0.4)}), listed({Value((a2_75904 - (w_75906 * 1.15))), Value((h4_75905 * 0.7)), Value((a2_75904 - (w_75906 * 0.8))), Value(h4_75905)}), listed({Value((a2_75904 + (w_75906 * 0.8))), Value(h4_75905)}), listed({Value((a2_75904 + (w_75906 * 1.15))), Value((h4_75905 * 0.7)), Value((a2_75904 + w_75906)), Value(0.4)})}), ({ const Value t166870 = T5_75896; ({ const Value t166871[] = {({ Value t166873 = G.MUD_2663; element(t166873, double(i32((num(({ const Value t166872[] = {Value((e_75903 + 50.0))}; call(r_75897, undefined, t166872, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t166870, NM(275), SITE(111923), t166871, uint32_t(1)); }); })}; invoke(t166868, NM(518), SITE(111924), t166869, uint32_t(2)); }); });
(void)({ const Value t166874 = P16_75898; ({ const Value t166875[] = {listed({listed({Value((a2_75904 - (w_75906 * 1.3))), Value((h4_75905 - 0.3))}), listed({Value(a2_75904), Value((h4_75905 + 2.1))}), listed({Value((a2_75904 + (w_75906 * 1.3))), Value((h4_75905 - 0.3))})}), hat4_75899}; invoke(t166874, NM(280), SITE(111925), t166875, uint32_t(2)); }); });
(void)({ const Value t166876 = P16_75898; ({ const Value t166877[] = {Value((a2_75904 - 0.25)), Value((h4_75905 * 0.6)), Value(0.5), Value(0.5), ({ const Value t166878[] = {K_75894, Value(0.5)}; call(G.shade6_2648, undefined, t166878, uint32_t(2)); })}; invoke(t166876, NM(84), SITE(111926), t166877, uint32_t(5)); }); });
}
} }
(void)({ Value t166880 = ({ Value t166879 = get(i_75895, NM(78), SITE(111927)); add(t166879, Value((num(get(P16_75898, NM(152), SITE(111928))) * 36.0))); }); Value t166881 = add(get(i_75895, NM(146), SITE(111929)), Value(1.0)); double t166882 = double(i32(num(get(i_75895, NM(144), SITE(111930)))) & i32(7.0)); f2758(K_75894, TX(100), t166880, t166881, Value(8.0), Value(t166882), get(T5_75896, NM(275), SITE(111931)), undefined, undefined); });
(void)({ const Value t166883[] = {K_75894, ({ const Value t166884[] = {K_75894, get(i_75895, NM(144), SITE(111932))}; call(G.day10_2438, undefined, t166884, uint32_t(2)); }), Value(function(w12262, "", 0, {K_75894, i_75895}, 2))}; call(G.show_2440, undefined, t166883, uint32_t(3)); });
return undefined;
}
// caravan 82250
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value K_76135 = c[0]; Value q2_76136 = c[1]; Value T5_76137 = c[2]; 
double dir_76138 = (less(({ const Value t167638 = T5_76137; ({ const Value t167639[] = {Value(1.0)}; invoke(t167638, NM(165), SITE(112420), t167639, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167641 = listOf(({ const Value t167640[] = {K_76135, T5_76137, Value(0.9), Value(36.0)}; call(G.pace2_2674, undefined, t167640, uint32_t(4)); })); Value u_76139 = element(t167641, 0.0); Value a2_76140 = element(t167641, 1.0); double n3_76141 = (3.0 + double(i32((num(({ const Value t167642 = T5_76137; ({ const Value t167643[] = {Value(2.0)}; invoke(t167642, NM(165), SITE(112421), t167643, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_76142 = get(T5_76137, NM(188), SITE(112422));
(void)({ const Value t167644[] = {K_76135, a2_76140, Value(function(w12299, "", 0, {K_76135, q2_76136, Value(dir_76138), u_76139, Value(n3_76141), T5_76137, f3_76142}, 2))}; call(G.faded_2675, undefined, t167644, uint32_t(3)); });
return undefined;
}
// condo 85666
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K_77004 = c[0]; Value i_77005 = c[1]; Value T5_77006 = c[2]; 
const Value t169348 = T5_77006; needObject(t169348); Value r_77007 = get(t169348, NM(165), SITE(113364)); Value P16_77008 = ({ const Value t169349[] = {K_77004, i_77005, T5_77006}; call(G.begin_2777, undefined, t169349, uint32_t(3)); }); Value mat5_77009 = ({ const Value t169350[] = {K_77004}; call(G.near6_2529, undefined, t169350, uint32_t(1)); }); double fl_77010 = (7.0 + double(i32((num(({ const Value t169351[] = {Value(1.0)}; call(r_77007, undefined, t169351, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_77011 = 3.2; double w_77012 = (24.0 + (12.0 * num(({ const Value t169352[] = {Value(2.0)}; call(r_77007, undefined, t169352, uint32_t(1)); })))); Value wall5_77013 = ({ const Value t169353[] = {({ Value t169355 = G.PASTEL_2770; element(t169355, double(i32((num(({ const Value t169354[] = {Value(3.0)}; call(r_77007, undefined, t169354, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_77009, undefined, t169353, uint32_t(1)); }); Value band7_77014 = ({ const Value t169356[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_77009, undefined, t169356, uint32_t(1)); }); double top3_77015 = (4.0 + (fl_77010 * H6_77011)); double a2_77016 = ((-w_77012) / 2.0);
(void)({ const Value t169357 = P16_77008; ({ const Value t169358[] = {Value(a2_77016), Value(0.0), Value(w_77012), Value(top3_77015), wall5_77013}; invoke(t169357, NM(84), SITE(113365), t169358, uint32_t(5)); }); });
(void)({ const Value t169359 = P16_77008; ({ const Value t169360[] = {Value((a2_77016 - 1.0)), Value(0.0), Value((w_77012 + 2.0)), Value(3.6), ({ const Value t169361[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_77009, undefined, t169361, uint32_t(1)); })}; invoke(t169359, NM(84), SITE(113366), t169360, uint32_t(5)); }); });
(void)({ const Value t169362 = P16_77008; ({ const Value t169363[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t169364 = K_77004; ({ const Value t169365[] = {({ const Value t169366 = K_77004; ({ const Value t169367[] = {({ const Value t169368 = get(K_77004, NM(198), SITE(113367)); ({ const Value t169369[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t169368, NM(302), SITE(113368), t169369, uint32_t(1)); }); }), G.WARM17_2767, Value((0.75 * num(get(get(K_77004, NM(198), SITE(113369)), NM(230), SITE(113370)))))}; invoke(t169366, NM(269), SITE(113371), t169367, uint32_t(3)); }); })}; invoke(t169364, NM(268), SITE(113372), t169365, uint32_t(1)); }); })}; invoke(t169362, NM(84), SITE(113373), t169363, uint32_t(5)); }); });
{ double e_77017 = 0.0;
for (; (e_77017 < fl_77010); (e_77017 = (e_77017 + 1.0))) {
{
double y_77018 = (4.0 + (e_77017 * H6_77011));
{ double q2_77019 = 0.0;
for (; (q2_77019 < 4.0); (q2_77019 = (q2_77019 + 1.0))) {
{
double x_77020 = ((a2_77016 + 1.0) + ((q2_77019 * (w_77012 - 2.0)) / 4.0)); double W9_77021 = (((w_77012 - 2.0) / 4.0) - 1.0);
(void)({ const Value t169372 = P16_77008; ({ const Value t169373[] = {Value(x_77020), Value((y_77018 + 0.1)), Value(W9_77021), Value(2.3), ({ const Value t169374[] = {K_77004, ({ const Value t169375[] = {get(i_77005, NM(144), SITE(113374)), Value(e_77017), Value(q2_77019)}; call(G.hash_260, undefined, t169375, uint32_t(3)); })}; call(G.pane3_2531, undefined, t169374, uint32_t(2)); }), Value(false)}; invoke(t169372, NM(84), SITE(113375), t169373, uint32_t(6)); }); });
}
} }
(void)({ const Value t169376 = P16_77008; ({ const Value t169377[] = {Value((a2_77016 - 0.8)), Value((y_77018 - 0.16)), Value((w_77012 + 1.6)), Value(0.3), band7_77014}; invoke(t169376, NM(84), SITE(113376), t169377, uint32_t(5)); }); });
if (less(get(P16_77008, NM(270), SITE(113377)), Value(3.0), 1)) {
(void)({ const Value t169378 = P16_77008; ({ const Value t169379[] = {listed({listed({listed({Value((a2_77016 - 0.7)), Value((y_77018 + 0.9))}), listed({Value(((a2_77016 + w_77012) + 0.7)), Value((y_77018 + 0.9))})})}), ({ const Value t169380 = K_77004; ({ const Value t169381[] = {get(K_77004, NM(49), SITE(113378)), Value(0.5)}; invoke(t169380, NM(268), SITE(113379), t169381, uint32_t(2)); }); }), Value(0.7)}; invoke(t169378, NM(281), SITE(113380), t169379, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t169382 = P16_77008; ({ const Value t169383[] = {Value((a2_77016 + (w_77012 * 0.3))), Value(top3_77015), Value((w_77012 * 0.4)), Value(3.4), wall5_77013}; invoke(t169382, NM(84), SITE(113381), t169383, uint32_t(5)); }); });
(void)({ const Value t169384 = P16_77008; ({ const Value t169385[] = {Value((a2_77016 - 0.5)), Value((top3_77015 - 0.1)), Value((w_77012 + 1.0)), Value(0.7), band7_77014}; invoke(t169384, NM(84), SITE(113382), t169385, uint32_t(5)); }); });
if (less(({ const Value t169386[] = {Value(4.0)}; call(r_77007, undefined, t169386, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t169387[] = {K_77004, P16_77008, ({ Value t169388 = listed({TX(8426), TX(8427), TX(8428), TX(8429)}); element(t169388, Jmod(num(get(i_77005, NM(144), SITE(113383))), 4.0)); }), Value(0.0), Value((top3_77015 + 1.0)), Value(1.5), ({ const Value t169389 = K_77004; ({ const Value t169390[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t169392 = G.NEON3_2527; element(t169392, ({ Value t169391 = G.TUBES_2772; element(t169391, Jmod(num(get(i_77005, NM(144), SITE(113384))), 7.0)); })); }), get(get(K_77004, NM(198), SITE(113385)), NM(230), SITE(113386))}; invoke(t169389, NM(269), SITE(113387), t169390, uint32_t(3)); }); })}; call(G.neonText2_2535, undefined, t169387, uint32_t(7)); });
}
(void)({ const Value t169393[] = {K_77004, P16_77008, listed({listed({Value(a2_77016), Value((top3_77015 + 0.6))}), listed({Value((a2_77016 + w_77012)), Value((top3_77015 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2588, undefined, t169393, uint32_t(4)); });
for (Walk t169394(listed({listed({Value((a2_77016 - 5.0)), Value(9.0)}), listed({Value((a2_77016 - 2.4)), Value(7.4)}), listed({Value(((a2_77016 + w_77012) + 3.0)), Value(8.6)})})); t169394.next();) { const Value t169395 = listOf(t169394.now()); Value x_77022 = element(t169395, 0.0); Value h4_77023 = element(t169395, 1.0);
(void)({ double t169397 = double(i32(num(add(get(i_77005, NM(144), SITE(113388)), x_77022))) | i32(0.0)); f3062(K_77004, P16_77008, x_77022, h4_77023, Value(t169397), ({ const Value t169396[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77009, undefined, t169396, uint32_t(1)); }), undefined); });
}
return undefined;
}
// panther 86985
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value K_77972 = c[0]; Value q2_77973 = c[1]; Value T5_77974 = c[2]; 
const Value t172437 = listOf(({ const Value t172433[] = {({ Value t172436 = get(K_77972, NM(161), SITE(115263)); add(t172436, Value((60.0 * num(({ const Value t172434 = T5_77974; ({ const Value t172435[] = {Value(1.0)}; invoke(t172434, NM(165), SITE(115264), t172435, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2810, undefined, t172433, uint32_t(3)); })); Value at15_77975 = element(t172437, 0.0); Value dir_77976 = element(t172437, 1.0);
(void)({ const Value t172438 = K_77972; ({ const Value t172439[] = {TX(8521), add(get(q2_77973, NM(78), SITE(115265)), at15_77975), get(q2_77973, NM(146), SITE(115266)), made(SHAPE(1885), {dir_77976, Value((num(get(K_77972, NM(161), SITE(115267))) * 5.0)), TX(8522), Value(0.2)})}; invoke(t172438, NM(1090), SITE(115268), t172439, uint32_t(4)); }); });
return undefined;
}
// springs 87620
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value X_78273 = c[0]; Value z_78274 = c[1]; Value base10_78275 = c[2]; Value k_78276 = c[3]; Value sd_78277 = c[4]; 
double up6_78278 = Jmax(0.0, (num(base10_78275) - 5.5)); Value n3_78279 = ({ const Value t173200[] = {sd_78277, k_78276, X_78273, z_78274}; call(G.roll3_2852, undefined, t173200, uint32_t(4)); });
if (less(z_78274, Value(58.0), 0)) {
return Value(((G.RUN2_2867 + up6_78278) + 0.45));
}
if (less(z_78274, Value(82.0), 0)) {
return Value(((G.RUN2_2867 + up6_78278) - 1.6));
}
return Value(({ double t173204 = ({ double t173203 = ({ double t173202 = ((G.RUN2_2867 + up6_78278) + 1.1); (t173202 + ({ double t173201 = (Jmin((num(z_78274) - 82.0), 900.0) * 0.008); (t173201 * num(add(Value(1.0), n3_78279))); })); }); (t173203 + (1.2 * num(n3_78279))); }); (t173204 + (less(z_78274, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_78279))) : 0.0)); }));
}
// function 88328
Value w12751(const Call& c) { (void)c;   const double X_78426 = num(c.fn->held_()[0]);  Value __78436 = c[0]; Value e_78437 = c[1]; 
return listed({listed({Value((X_78426 - 0.9)), Value((num(e_78437) * 3.0))}), listed({Value((X_78426 + 0.9)), Value(((num(e_78437) * 3.0) + 3.0))})});
}
// function 88354
Value w12755(const Call& c) { (void)c;     Value __78454 = c[0]; Value e_78455 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_78455) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_78455) * 1.46))), Value(5.7)})});
}
// wallart 88414
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K_78488 = c[0]; Value i_78489 = c[1]; Value T5_78490 = c[2]; 
Value P16_78491 = ({ const Value t173843[] = {K_78488, i_78489, T5_78490}; call(G.PT3_2842, undefined, t173843, uint32_t(3)); }); Value mat5_78492 = ({ const Value t173844[] = {K_78488}; call(G.near6_2529, undefined, t173844, uint32_t(1)); }); double k_78493 = Jmod(num(get(i_78489, NM(144), SITE(116114))), 3.0); Value bg_78494 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_78493);
(void)({ const Value t173845 = P16_78491; ({ const Value t173846[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t173847[] = {bg_78494}; call(mat5_78492, undefined, t173847, uint32_t(1)); })}; invoke(t173845, NM(84), SITE(116115), t173846, uint32_t(5)); }); });
(void)({ const Value t173848 = P16_78491; ({ const Value t173849[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t173850[] = {G.CREAM5_2840}; call(mat5_78492, undefined, t173850, uint32_t(1)); })}; invoke(t173848, NM(84), SITE(116116), t173849, uint32_t(5)); }); });

(void)({ const Value t173851 = P16_78491; ({ Arr* t173852 = array(2); t173852->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t173852, f12762(({ const Value t173853 = K_78488; ({ const Value t173854[] = {bg_78494, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t173853, NM(269), SITE(116117), t173854, uint32_t(3)); }); }), false, mat5_78492)); const Value t173852r = invoke(t173851, NM(280), SITE(116118), t173852->a, uint32_t(t173852->n)); keep(t173852); t173852r; }); });
(void)({ const Value t173855 = P16_78491; ({ Arr* t173856 = array(4); t173856->push(Value(12.0)); t173856->push(Value(4.6)); t173856->push(Value(1.7)); spread(t173856, f12762(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_78492)); const Value t173856r = invoke(t173855, NM(267), SITE(116119), t173856->a, uint32_t(t173856->n)); keep(t173856); t173856r; }); });
for (Walk t173857(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t173857.next();) { const Value t173858 = listOf(t173857.now()); Value x_78498 = element(t173858, 0.0); Value h4_78499 = element(t173858, 1.0);
(void)({ double t173860 = double(i32(num(add(get(i_78489, NM(144), SITE(116120)), x_78498))) & i32(1023.0)); f3062(K_78488, P16_78491, x_78498, h4_78499, Value(t173860), ({ const Value t173859[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_78492, undefined, t173859, uint32_t(1)); }), undefined); });
}
(void)({ const Value t173861 = P16_78491; ({ Arr* t173862 = array(4); t173862->push(Value((-4.4))); t173862->push(Value(5.2)); t173862->push(Value(1.0)); spread(t173862, f12762(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_78492)); const Value t173862r = invoke(t173861, NM(267), SITE(116121), t173862->a, uint32_t(t173862->n)); keep(t173862); t173862r; }); });
(void)({ const Value t173863 = P16_78491; ({ Arr* t173864 = array(2); t173864->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t173864, f12762(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_78492)); const Value t173864r = invoke(t173863, NM(280), SITE(116122), t173864->a, uint32_t(t173864->n)); keep(t173864); t173864r; }); });
(void)({ const Value t173865 = P16_78491; ({ Arr* t173866 = array(2); t173866->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t173866, f12762(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_78492)); const Value t173866r = invoke(t173865, NM(280), SITE(116123), t173866->a, uint32_t(t173866->n)); keep(t173866); t173866r; }); });
(void)({ const Value t173867 = P16_78491; ({ Arr* t173868 = array(2); t173868->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t173868, f12762(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_78492)); const Value t173868r = invoke(t173867, NM(280), SITE(116124), t173868->a, uint32_t(t173868->n)); keep(t173868); t173868r; }); });
(void)({ const Value t173869 = P16_78491; ({ const Value t173870[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t173871[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_78492, undefined, t173871, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P16_78491, NM(270), SITE(116125))))))}; invoke(t173869, NM(281), SITE(116126), t173870, uint32_t(3)); }); });
{ double e_78500 = 0.0;
for (; (e_78500 < 3.0); (e_78500 = (e_78500 + 1.0))) {
{
double x_78501 = (5.0 + (e_78500 * 2.3)); double y_78502 = (1.2 + (double(i32(e_78500) & i32(1.0)) * 0.8));
(void)({ const Value t173873 = P16_78491; ({ Arr* t173874 = array(2); t173874->push(listed({listed({Value((x_78501 - 1.0)), Value(y_78502)}), listed({Value(x_78501), Value((y_78502 + 0.9)), Value((x_78501 + 1.0)), Value(y_78502)}), listed({Value(x_78501), Value((y_78502 - 0.7)), Value((x_78501 - 1.0)), Value(y_78502)})})); spread(t173874, f12762(({ Value t173875 = G.LOUD_2875; element(t173875, Jmod((e_78500 + k_78493), 8.0)); }), false, mat5_78492)); const Value t173874r = invoke(t173873, NM(518), SITE(116127), t173874->a, uint32_t(t173874->n)); keep(t173874); t173874r; }); });
(void)({ const Value t173876 = P16_78491; ({ Arr* t173877 = array(2); t173877->push(listed({listed({Value((x_78501 - 0.9)), Value(y_78502)}), listed({Value((x_78501 - 1.6)), Value((y_78502 + 0.5))}), listed({Value((x_78501 - 1.6)), Value((y_78502 - 0.4))})})); spread(t173877, f12762(({ Value t173878 = G.LOUD_2875; element(t173878, Jmod((e_78500 + k_78493), 8.0)); }), false, mat5_78492)); const Value t173877r = invoke(t173876, NM(280), SITE(116128), t173877->a, uint32_t(t173877->n)); keep(t173877); t173877r; }); });
}
} }
if (truthy(({ const Value t173879[] = {K_78488}; call(G.day13_2846, undefined, t173879, uint32_t(1)); }))) {
{
(void)({ const Value t173880 = P16_78491; ({ const Value t173881[] = {({ Arr* t173882 = array(3); t173882->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t173882->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t173882, ({ const Value t173883 = global(NM(181), SITE(116129)); ({ const Value t173884[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12763, "", 2, {}, 2))}; invoke(t173883, NM(139), SITE(116130), t173884, uint32_t(2)); }); })); Value{t173882}; }), ({ const Value t173885[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_78492, undefined, t173885, uint32_t(1)); }), Value(1.2)}; invoke(t173880, NM(281), SITE(116131), t173881, uint32_t(3)); }); });
(void)({ const Value t173886[] = {K_78488, P16_78491, Value(18.8), Value(3.2), ({ const Value t173887[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_78492, undefined, t173887, uint32_t(1)); }), ({ const Value t173888[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78492, undefined, t173888, uint32_t(1)); }), Value(0.0)}; call(G.body_2851, undefined, t173886, uint32_t(7)); });
}
}
(void)({ const Value t173889 = P16_78491; ({ const Value t173890[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t173891[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_78492, undefined, t173891, uint32_t(1)); }), Value(false)}; invoke(t173889, NM(84), SITE(116132), t173890, uint32_t(6)); }); });
return undefined;
}
// oakcamp 88804
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K_78751 = c[0]; Value i_78752 = c[1]; Value T5_78753 = c[2]; 
Value P16_78754 = ({ const Value t174718[] = {K_78751, T5_78753}; call(G.P04_2841, undefined, t174718, uint32_t(2)); }); const Value t174719 = T5_78753; needObject(t174719); Value mat5_78755 = get(t174719, NM(275), SITE(116560)); Value r_78756 = get(t174719, NM(165), SITE(116561));
for (Walk t174720(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t174720.next();) { const Value t174721 = listOf(t174720.now()); Value x_78758 = element(t174721, 0.0); Value h4_78759 = element(t174721, 1.0);
(void)({ double t174723 = double(i32(num(add(get(i_78752, NM(144), SITE(116562)), x_78758))) & i32(1023.0)); f3062(K_78751, P16_78754, x_78758, h4_78759, Value(t174723), ({ const Value t174722[] = {G.OAK_2838}; call(mat5_78755, undefined, t174722, uint32_t(1)); }), TX(2142)); });
}
(void)({ const Value t174724 = P16_78754; ({ const Value t174725[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t174726[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_78755, undefined, t174726, uint32_t(1)); })}; invoke(t174724, NM(518), SITE(116563), t174725, uint32_t(2)); }); });
for (Walk t174727(listed({Value((-15.6)), Value((-11.0))})); t174727.next();) { Value x_78760 = t174727.now();
(void)({ const Value t174728 = P16_78754; ({ const Value t174729[] = {x_78760, Value(1.6), Value(2.0), Value(0.9), ({ const Value t174730[] = {K_78751, ({ const Value t174731[] = {add(x_78760, Value(20.0))}; call(r_78756, undefined, t174731, uint32_t(1)); })}; call(G.pane3_2531, undefined, t174730, uint32_t(2)); })}; invoke(t174728, NM(84), SITE(116564), t174729, uint32_t(5)); }); });
}
(void)({ const Value t174732 = P16_78754; ({ const Value t174733[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t174734[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_78755, undefined, t174734, uint32_t(1)); })}; invoke(t174732, NM(84), SITE(116565), t174733, uint32_t(5)); }); });
(void)({ const Value t174735 = P16_78754; ({ const Value t174736[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t174737[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78755, undefined, t174737, uint32_t(1)); })}; invoke(t174735, NM(267), SITE(116566), t174736, uint32_t(4)); }); });
(void)({ const Value t174738 = P16_78754; ({ const Value t174739[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t174740[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78755, undefined, t174740, uint32_t(1)); })}; invoke(t174738, NM(280), SITE(116567), t174739, uint32_t(2)); }); });
for (Walk t174741(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t174741.next();) { const Value t174742 = listOf(t174741.now()); Value x_78761 = element(t174742, 0.0); Value q2_78762 = element(t174742, 1.0);
{
(void)({ const Value t174743 = P16_78754; ({ const Value t174744[] = {listed({listed({Value((num(x_78761) - 2.2)), Value(0.0)}), listed({Value((num(x_78761) - 1.6)), Value(1.8), x_78761, Value(2.0)}), listed({add(x_78761, Value(1.6)), Value(1.8), add(x_78761, Value(2.2)), Value(0.0)})}), ({ const Value t174745[] = {q2_78762}; call(mat5_78755, undefined, t174745, uint32_t(1)); })}; invoke(t174743, NM(518), SITE(116568), t174744, uint32_t(2)); }); });
(void)({ const Value t174746 = P16_78754; ({ const Value t174747[] = {listed({listed({Value((num(x_78761) - 0.6)), Value(0.0)}), listed({x_78761, Value(1.5)}), listed({add(x_78761, Value(0.6)), Value(0.0)})}), ({ const Value t174748[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_78755, undefined, t174748, uint32_t(1)); })}; invoke(t174746, NM(280), SITE(116569), t174747, uint32_t(2)); }); });
if ((less(get(get(K_78751, NM(198), SITE(116570)), NM(230), SITE(116571)), Value(0.02), 1) && less(({ const Value t174749[] = {x_78761}; call(r_78756, undefined, t174749, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t174750[] = {K_78751, ({ const Value t174751 = P16_78754; ({ const Value t174752[] = {x_78761}; invoke(t174751, NM(122), SITE(116572), t174752, uint32_t(1)); }); }), ({ const Value t174753 = P16_78754; ({ const Value t174754[] = {Value(0.9)}; invoke(t174753, NM(276), SITE(116573), t174754, uint32_t(1)); }); }), Value((2.6 * num(get(P16_78754, NM(270), SITE(116574))))), G.WARM18_2834, Value((0.4 * num(get(get(K_78751, NM(198), SITE(116575)), NM(230), SITE(116576)))))}; call(G.glow3_2533, undefined, t174750, uint32_t(6)); });
}
}
}
(void)({ const Value t174755 = P16_78754; ({ const Value t174756[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t174757[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_78755, undefined, t174757, uint32_t(1)); })}; invoke(t174755, NM(280), SITE(116577), t174756, uint32_t(2)); }); });
Value n3_78757 = get(get(K_78751, NM(198), SITE(116578)), NM(230), SITE(116579));
if (less(n3_78757, Value(0.1), 1)) {
{
{ double e_78763 = 0.0;
for (; (e_78763 < 5.0); (e_78763 = (e_78763 + 1.0))) {
{
double h4_78764 = (1.0 + (0.5 * std::sin(({ double t174759 = (num(get(K_78751, NM(161), SITE(116580))) * 9.0); (t174759 + (e_78763 * 2.0)); }))));
(void)({ const Value t174760 = P16_78754; ({ const Value t174761[] = {listed({listed({Value(((-1.4) + (e_78763 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_78763 * 0.4))), Value(h4_78764)}), listed({Value(((-0.9) + (e_78763 * 0.4))), Value(0.0)})}), ({ const Value t174762 = K_78751; ({ const Value t174763[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_78763))), Value(80.0)}), Value(0.9)}; invoke(t174762, NM(268), SITE(116581), t174763, uint32_t(2)); }); }), Value(false)}; invoke(t174760, NM(280), SITE(116582), t174761, uint32_t(3)); }); });
}
} }
(void)({ const Value t174764[] = {K_78751, ({ const Value t174765 = P16_78754; ({ const Value t174766[] = {Value((-0.4))}; invoke(t174765, NM(122), SITE(116583), t174766, uint32_t(1)); }); }), ({ const Value t174767 = P16_78754; ({ const Value t174768[] = {Value(0.7)}; invoke(t174767, NM(276), SITE(116584), t174768, uint32_t(1)); }); }), Value((7.0 * num(get(P16_78754, NM(270), SITE(116585))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_78757)))}; call(G.glow3_2533, undefined, t174764, uint32_t(6)); });
}
}
{ double e_78765 = 0.0;
for (; (e_78765 < 4.0); (e_78765 = (e_78765 + 1.0))) {
(void)({ const Value t174770 = K_78751; ({ const Value t174771[] = {Value(({ double t174773 = ({ double t174772 = (num(get(i_78752, NM(78), SITE(116586))) - 4.0); (t174772 + (e_78765 * 2.4)); }); (t174773 + ((e_78765 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_78752, NM(146), SITE(116587))) - 1.0)), ({ Obj* t174774 = object(5); copyInto(t174774, ({ const Value t174775 = K_78751; ({ const Value t174776[] = {({ Value t174777 = get(i_78752, NM(144), SITE(116588)); add(t174777, Value(e_78765)); })}; invoke(t174775, NM(384), SITE(116589), t174776, uint32_t(1)); }); })); t174774->put(NM(151), TX(1214)); t174774->put(NM(722), TX(2072)); t174774->put(NM(152), Value(((e_78765 > 1.0) ? (-1.0) : 1.0))); t174774->put(NM(58), ((e_78765 == 1.0) ? TX(966) : ({ 0.0; undefined; }))); Value{t174774}; })}; invoke(t174770, NM(164), SITE(116590), t174771, uint32_t(3)); }); });
} }
return undefined;
}
// function 88831
Value w12795(const Call& c) { (void)c;   const double H6_78772 = num(c.fn->held_()[0]);  Value __78777 = c[0]; Value e_78778 = c[1]; 
return listed({listed({f12793((num(e_78778) * 5.0), H6_78772), Value((num(e_78778) * 5.0))}), listed({Value((-num(f12793(((num(e_78778) * 5.0) + 5.0), H6_78772)))), Value(((num(e_78778) * 5.0) + 5.0))})});
}
// species 90755
Value w12975(const Call& c) { (void)c;     Value r_79588 = c[0]; 
return (less(r_79588, Value(0.6), 0) ? listed({TX(2151), Value(6.0), Value(11.0)}) : (less(r_79588, Value(0.8), 0) ? listed({TX(2141), Value(10.0), Value(15.0)}) : listed({TX(2142), Value(7.0), Value(11.0)})));
}
// r 91593
Value f13054(double i_79901, Value sd_79896) { Globals& G = *now_; 
return ({ const Value t177589[] = {sd_79896, Value(2.0), Value(i_79901)}; call(G.hash_260, undefined, t177589, uint32_t(3)); });
}
// pong 92438
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80453 = c[0]; 
(void)({ const Value t178832 = E2_80453; ({ const Value t178833[] = {TX(8705), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t178832, NM(482), SITE(118833), t178833, uint32_t(5)); }); });
if (less(get(E2_80453, NM(1070), SITE(118834)), Value(0.25), 0)) {
return undefined;
}
double T5_80454 = 1.1; Value b_80455 = ({ const Value t178834[] = {get(E2_80453, NM(160), SITE(118835)), Value(T5_80454)}; call(G.flight2_3023, undefined, t178834, uint32_t(2)); }); double l_80456 = double(i32(num(get(b_80455, NM(153), SITE(118836)))) & i32(1.0)); Value u_80457 = (truthy(l_80456) ? Value((1.0 - num(get(b_80455, NM(573), SITE(118837))))) : get(b_80455, NM(573), SITE(118838)));
(void)({ const Value t178835 = E2_80453; ({ const Value t178836[] = {Value(1.0), Value((-1.9)), made(SHAPE(1921), {TX(4018), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t178835, NM(700), SITE(118839), t178836, uint32_t(3)); }); });
(void)({ const Value t178837 = E2_80453; ({ const Value t178838[] = {Value(2.0), Value(1.9), made(SHAPE(1921), {TX(4018), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t178837, NM(700), SITE(118840), t178838, uint32_t(3)); }); });
(void)({ const Value t178839[] = {E2_80453, ({ const Value t178840[] = {Value((-1.5)), Value(1.5), u_80457}; call(G.mix3_257, undefined, t178840, uint32_t(3)); }), add(Value(0.95), get(b_80455, NM(209), SITE(118841))), G.WHITE18_3001, Value(0.045)}; call(G.ball3_3026, undefined, t178839, uint32_t(5)); });
return undefined;
}
// domePlace 92711
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value w_80564 = c[0]; Value d_80565 = c[1]; 
return ({ const Value t179043[] = {w_80564, add(TX(265), Value(Jround(num(get(d_80565, NM(78), SITE(118991)))))), Value(function(w13194, "", 0, {d_80565, w_80564}, 2))}; call(G.remember_3044, undefined, t179043, uint32_t(3)); });
}
// r 94986
Value f13279(double n3_80824, Value sd_80817, Box* i_80818) { Globals& G = *now_; 
return ({ const Value t179602[] = {sd_80817, add(Value(20.0), i_80818->v), Value(n3_80824)}; call(G.hash_260, undefined, t179602, uint32_t(3)); });
}
// begin2 96440
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K_81374 = c[0]; Value i_81375 = c[1]; Value T5_81376 = c[2]; 
(void)({ const double t181172 = 0.9; set(get(K_81374, NM(167), SITE(120232)), NM(189), Value(t181172), SITE(120233)); t181172; });
return ({ const Value t181173[] = {K_81374, get(T5_81376, NM(122), SITE(120234)), add(get(T5_81376, NM(8), SITE(120235)), Value(1.0)), get(T5_81376, NM(270), SITE(120236)), get(T5_81376, NM(49), SITE(120237))}; call(G.pen5_2532, undefined, t181173, uint32_t(5)); });
}
// function 99261
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82500 = c.fn->held_()[0]; const Value P16_82501 = c.fn->held_()[1]; const Value G17_82504 = c.fn->held_()[2]; const double n3_82506 = num(c.fn->held_()[3]); const Value X_82505 = c.fn->held_()[4]; const Value r_82502 = c.fn->held_()[5];   
return ({ const Value t183400[] = {K_82500, P16_82501, Value((num(G17_82504) * 0.48)), Value((num(G17_82504) * 0.52)), Value((n3_82506 + 2.0)), X_82505, made(SHAPE(1965), {Value((7.0 + double(i32((num(({ const Value t183401[] = {Value(4.0)}; call(r_82502, undefined, t183401, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3339, undefined, t183400, uint32_t(7)); });
}
// salarymen 102372
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K_83826 = c[0]; Value q2_83827 = c[1]; Value T5_83828 = c[2]; 
bool eve6_83829 = less(({ const Value t186934[] = {K_83826}; call(G.hourOf_3250, undefined, t186934, uint32_t(1)); }), Value(18.0), 1); double n3_83830 = 3.0;
{ double j_83831 = 0.0;
for (; (j_83831 < n3_83830); (j_83831 = (j_83831 + 1.0))) {
{
double s2_83832 = ({ double t186936 = (num(get(q2_83827, NM(148), SITE(123298))) * 5.0); (t186936 + j_83831); }); double dir_83833 = (less(({ const Value t186937 = T5_83828; ({ const Value t186938[] = {Value(1.0)}; invoke(t186937, NM(165), SITE(123299), t186938, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186943 = listOf(({ const Value t186939[] = {get(K_83826, NM(161), SITE(123300)), Value((eve6_83829 ? 1.0 : 1.5)), Value(50.0), Value(({ double t186942 = (num(({ const Value t186940 = T5_83828; ({ const Value t186941[] = {Value(2.0)}; invoke(t186940, NM(165), SITE(123301), t186941, uint32_t(1)); }); })) * 50.0); (t186942 + (j_83831 * (eve6_83829 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3312, undefined, t186939, uint32_t(5)); })); Value u_83834 = element(t186943, 0.0); Value a2_83835 = element(t186943, 1.0); Value g_83836 = get(get(K_83826, NM(167), SITE(123302)), NM(30), SITE(123303));
if (less(a2_83835, Value(0.02), 0)) {
continue;
}
(void)({ Value t186945 = get(K_83826, NM(167), SITE(123304)); ({ const double t186944 = (num(g_83836) * num(a2_83835)); set(t186945, NM(30), Value(t186944), SITE(123305)); t186944; }); });
Value X_83837 = ({ Value t186946 = get(q2_83827, NM(78), SITE(123306)); add(t186946, Value((dir_83833 * num(u_83834)))); });
(void)({ const Value t186947 = K_83826; ({ const Value t186948[] = {X_83837, ({ Value t186949 = get(q2_83827, NM(146), SITE(123307)); add(t186949, Value((0.2 * j_83831))); }), ({ Obj* t186950 = object(5); copyInto(t186950, ({ const Value t186951 = K_83826; ({ const Value t186952[] = {Value(s2_83832)}; invoke(t186951, NM(384), SITE(123308), t186952, uint32_t(1)); }); })); t186950->put(NM(101), ({ Value t186953 = listed({TX(8857), TX(8858), TX(8859)}); element(t186953, j_83831); })); t186950->put(NM(107), ({ Value t186954 = listed({TX(8857), TX(8858), TX(8859)}); element(t186954, j_83831); })); t186950->put(NM(152), Value(dir_83833)); t186950->put(NM(149), ({ Value t186956 = ({ const Value t186955[] = {u_83834}; call(G.step3_3412, undefined, t186955, uint32_t(1)); }); add(t186956, Value(j_83831)); })); Value{t186950}; })}; invoke(t186947, NM(164), SITE(123309), t186948, uint32_t(3)); }); });
Value P16_83838 = ({ const Value t186957[] = {K_83826, ({ const Value t186958 = K_83826; ({ const Value t186959[] = {X_83837, get(q2_83827, NM(146), SITE(123310))}; invoke(t186958, NM(328), SITE(123311), t186959, uint32_t(2)); }); }), ({ const Value t186960 = K_83826; ({ const Value t186961[] = {({ const Value t186962 = get(K_83826, NM(157), SITE(123312)); ({ const Value t186963[] = {X_83837}; invoke(t186962, NM(42), SITE(123313), t186963, uint32_t(1)); }); }), get(q2_83827, NM(146), SITE(123314))}; invoke(t186960, NM(329), SITE(123315), t186961, uint32_t(2)); }); }), get(T5_83828, NM(270), SITE(123316)), null, Value(dir_83833)}; call(G.pen6_3252, undefined, t186957, uint32_t(6)); });
(void)({ const Value t186964 = P16_83838; ({ const Value t186965[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t186967 = ({ const Value t186966[] = {K_83826}; call(G.near6_2529, undefined, t186966, uint32_t(1)); }); ({ const Value t186968[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t186967, undefined, t186968, uint32_t(1)); }); }), Value(false)}; invoke(t186964, NM(84), SITE(123317), t186965, uint32_t(6)); }); });
(void)({ const Value t186969 = g_83836; set(get(K_83826, NM(167), SITE(123318)), NM(30), t186969, SITE(123319)); t186969; });
}
} }
return undefined;
}
// get 104255
Value w13939(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_84608 = c[0]; 
Value q2_84609 = ({ const Value t188888 = get(self, NM(2583), SITE(124368)); ({ const Value t188889[] = {j_84608}; invoke(t188888, NM(203), SITE(124369), t188889, uint32_t(1)); }); });
if (!truthy(q2_84609)) {
{
(void)(q2_84609 = listed({Value(0.0), Value(0.0)}));
double m3_84610 = (num(j_84608) * 10.0);
if (less(Value((m3_84610 + 260.0)), get(self, NM(153), SITE(124370)), 1)) {
(void)({ const Value t188890 = self; ({ const Value t188891[] = {Value((m3_84610 + 300.0))}; invoke(t188890, NM(1459), SITE(124371), t188891, uint32_t(1)); }); });
}
if (less(Value((m3_84610 - 240.0)), get(self, NM(270), SITE(124372)), 2)) {
(void)({ const Value t188892 = self; ({ const Value t188893[] = {Value((m3_84610 - 300.0))}; invoke(t188892, NM(657), SITE(124373), t188893, uint32_t(1)); }); });
}
{ double e_84611 = (-240.0);
for (; (e_84611 <= 240.0); (void)(e_84611 = (e_84611 + 2.0))) {
{
double k_84612 = ({ Value t188897 = ({ Value t188896 = get(self, NM(1133), SITE(124374)); element(t188896, ({ Value t188895 = add(get(self, NM(150), SITE(124375)), Value(m3_84610)); add(t188895, Value(e_84611)); })); }); (num(t188897) * (1.0 - (std::fabs(e_84611) / 270.0))); });
(void)({ Value t188899 = q2_84609; ({ const double t188898 = Jmax(num(element(q2_84609, 0.0)), (-k_84612)); put(t188899, Value(0.0), Value(t188898)); t188898; }); });
(void)({ Value t188901 = q2_84609; ({ const double t188900 = Jmax(num(element(q2_84609, 1.0)), k_84612); put(t188901, Value(1.0), Value(t188900)); t188900; }); });
}
} }
if (less(get(get(self, NM(2583), SITE(124376)), NM(204), SITE(124377)), Value(4000.0), 1)) {
(void)({ const Value t188902 = get(self, NM(2583), SITE(124378)); invoke(t188902, NM(205), SITE(124379), nullptr, uint32_t(0)); });
}
(void)({ const Value t188903 = get(self, NM(2583), SITE(124380)); ({ const Value t188904[] = {j_84608, q2_84609}; invoke(t188903, NM(206), SITE(124381), t188904, uint32_t(2)); }); });
}
}
return q2_84609;
}
// noon2 104482
Value w13973(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_84700 = c.fn->held_()[0]; const Value at15_84666 = c.fn->held_()[1]; Box* notes_84674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_84695 = c.fn->held_()[3]; Box* m3_84671 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_84696 = num(c.fn->held_()[5]); const double TW_84690 = num(c.fn->held_()[6]); const double kx2_84692 = num(c.fn->held_()[7]); const double oy_84697 = num(c.fn->held_()[8]); const double TH2_84691 = num(c.fn->held_()[9]); const double ky2_84693 = num(c.fn->held_()[10]); Box* form2_84701 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_84767 = get(self, NM(140), SITE(124594));
(void)({ const double t189129 = 12.5; set(self, NM(140), Value(t189129), SITE(124595)); t189129; });
{ Finally fin_189130([&] {
(void)({ const Value t189131 = h5_84767; set(self, NM(140), t189131, SITE(124596)); t189131; });
});
{
(void)call(go4_84700, undefined, nullptr, uint32_t(0));
(void)(form2_84701->v = ({ const Value t189132 = at15_84666; ({ const Value t189133[] = {made(SHAPE(1997), {notes_84674->v, out10_84695, m3_84671->v, Value(((-ox_84696) / num(m3_84671->v))), Value((((TW_84690 / kx2_84692) - ox_84696) / num(m3_84671->v))), Value((oy_84697 / num(m3_84671->v))), Value(((oy_84697 - (TH2_84691 / ky2_84693)) / num(m3_84671->v)))})}; invoke(t189132, NM(1316), SITE(124597), t189133, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 104633
Value w13989(const Call& c) { (void)c;   const Value id_84833 = c.fn->held_()[0]; const Value v_84834 = c.fn->held_()[1];   
return made(SHAPE(362), {id_84833, v_84834});
}
// mixc5 104781
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84879 = c[0]; Value b_84880 = c[1]; Value t_84881 = c[2]; 
return listed({({ const Value t189341[] = {element(a2_84879, 0.0), element(b_84880, 0.0), t_84881}; call(G.mix3_257, undefined, t189341, uint32_t(3)); }), ({ const Value t189342[] = {element(a2_84879, 1.0), element(b_84880, 1.0), t_84881}; call(G.mix3_257, undefined, t189342, uint32_t(3)); }), ({ const Value t189343[] = {element(a2_84879, 2.0), element(b_84880, 2.0), t_84881}; call(G.mix3_257, undefined, t189343, uint32_t(3)); })});
}
// around 106331
Value w14106(const Call& c) { (void)c;     Value x02_85431 = c[0]; Value x12_85432 = c[1]; Value o0_85433 = c[2]; Value o1_85434 = c[3]; Value y_85435 = c[4]; 
return made(SHAPE(103), {listed({listed({x02_85431, o0_85433}), listed({x12_85432, o0_85433}), listed({x12_85432, o1_85434}), listed({x02_85431, o1_85434})}), y_85435});
}
// function 106508
Value w14112(const Call& c) { (void)c;   const Value at15_85444 = c.fn->held_()[0];  const Value t190158 = listOf(c[0]); Value x_85447 = element(t190158, 0.0); Value y_85448 = element(t190158, 1.0); Value dx_85449 = element(t190158, 2.0); Value dy_85450 = element(t190158, 3.0); Value r0_85451 = element(t190158, 4.0); Value r12_85452 = element(t190158, 5.0); Value col_85453 = element(t190158, 6.0); Value a2_85454 = element(t190158, 7.0); 
return ({ Arr* t190159 = array(6); spread(t190159, ({ const Value t190160[] = {x_85447, y_85448}; call(at15_85444, undefined, t190160, uint32_t(2)); })); spread(t190159, ({ const Value t190161[] = {add(x_85447, dx_85449), add(y_85448, dy_85450)}; call(at15_85444, undefined, t190161, uint32_t(2)); })); t190159->push(r0_85451); t190159->push(r12_85452); t190159->push(col_85453); t190159->push(a2_85454); Value{t190159}; });
}
// styleOf 107086
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value w_85831 = c[0]; Value t_85832 = c[1]; 
Value id_85833 = get(get(w_85831, NM(79), SITE(125558)), NM(50), SITE(125559)); bool big4_85834 = less(get(({ const Value t190650 = w_85831; ({ const Value t190651[] = {get(t_85832, NM(78), SITE(125560))}; invoke(t190650, NM(154), SITE(125561), t190651, uint32_t(1)); }); }), NM(539), SITE(125562)), Value(0.5), 1);
return (equal(id_85833, TX(164)) ? get(G.BUILD2_3657, NM(1351), SITE(125563)) : (equal(id_85833, TX(35)) ? get(G.BUILD2_3657, NM(3180), SITE(125564)) : (equal(id_85833, TX(80)) ? get(G.BUILD2_3657, NM(2897), SITE(125565)) : (equal(id_85833, TX(97)) ? get(G.BUILD2_3657, NM(3181), SITE(125566)) : (big4_85834 ? get(G.BUILD2_3657, NM(3181), SITE(125567)) : (equal(id_85833, TX(43)) ? (less(({ const Value t190652[] = {get(w_85831, NM(144), SITE(125570)), Value(1210.0), Value(double(i32(num(get(t_85832, NM(78), SITE(125571)))) | i32(0.0)))}; call(G.hash_260, undefined, t190652, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3657, NM(3086), SITE(125568)) : get(G.BUILD2_3657, NM(3181), SITE(125569))) : (less(({ const Value t190653[] = {get(w_85831, NM(144), SITE(125574)), Value(1210.0), Value(double(i32(num(get(t_85832, NM(78), SITE(125575)))) | i32(0.0)))}; call(G.hash_260, undefined, t190653, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3657, NM(2736), SITE(125572)) : get(G.BUILD2_3657, NM(3181), SITE(125573)))))))));
}
// man 107918
Value w14197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85930 = c[0]; Value d_85931 = c[1]; Value t190758 = c[2]; if (t190758.undef()) t190758 = Value(0.38); Value y_85932 = t190758; Value t190759 = c[3]; if (t190759.undef()) t190759 = Value(0.0); Value sit2_85933 = t190759; Value t190760 = c[4]; if (t190760.undef()) t190760 = Value((-1.0)); Value who3_85934 = t190760; 
double n3_85935 = double(i32(({ Value t190762 = ({ const Value t190761 = self; invoke(t190761, NM(165), SITE(125630), nullptr, uint32_t(0)); }); (num(t190762) * G.FANS_3667); })) | i32(0.0));
(void)({ const Value t190763 = get(self, NM(164), SITE(125631)); ({ const Value t190764[] = {listed({X_85930, d_85931, y_85932, (less(who3_85934, Value(0.0), 0) ? Value(n3_85935) : who3_85934), ({ const Value t190765 = self; invoke(t190765, NM(165), SITE(125632), nullptr, uint32_t(0)); }), ({ const Value t190766 = self; invoke(t190766, NM(165), SITE(125633), nullptr, uint32_t(0)); }), sit2_85933})}; invoke(t190763, NM(2), SITE(125634), t190764, uint32_t(1)); }); });
return undefined;
}
// function 108152
Value w14223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_86121 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86122 = restArgs(c, 0); 
return ({ Arr* t191153 = array(3); t191153->push(i_86121->v); t191153->push(Value((670.0 + (less(get(self, NM(78), SITE(125839)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t191153, q2_86122); const Value t191153r = call(G.hash_260, undefined, t191153->a, uint32_t(t191153->n)); keep(t191153); t191153r; });
}
// bags 108695
Value w14280(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value a2_86487 = c.fn->held_()[1]; const Value b_86488 = c.fn->held_()[2]; const Value g_86489 = c.fn->held_()[3]; const Value S37_86492 = c.fn->held_()[4];  Value A3_86558 = c[0]; Value B13_86559 = c[1]; 
return f14269(A3_86558, B13_86559, 0.66, Value(function(w14281, "", 3, {K_86486}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// function 111555
Value w14536(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87888 = c.fn->held_()[0];  Value i_87889 = c[0]; 
return Value(({ double t195011 = std::fabs((num(get(i_87889, NM(78), SITE(127923))) - num(s2_87888))); less(Value(t195011), add(get(G.STOP_832, NM(139), SITE(127924)), Value(30.0)), 0); }));
}
// half6 111557
double f14538(Value s2_87897, Value d_87857) { 
return std::sqrt(Jmax(0.0, ({ double t195012 = Jpow((num(get(d_87857, NM(129), SITE(127929))) - 3.0), 2.0); (t195012 - Jpow((num(s2_87897) - num(get(d_87857, NM(617), SITE(127930)))), 2.0)); })));
}
// sub2 111572
Value f14542(Value p_87914, Value q2_87915) { 
return listed({Value(({ Value t195022 = element(p_87914, 0.0); (num(t195022) - num(element(q2_87915, 0.0))); })), Value(({ Value t195023 = element(p_87914, 1.0); (num(t195023) - num(element(q2_87915, 1.0))); })), Value(({ Value t195024 = element(p_87914, 2.0); (num(t195024) - num(element(q2_87915, 2.0))); }))});
}
// function 113832
Value w14780(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_88877 = c.fn->held_()[0]; const Value Q6_88876 = c.fn->held_()[1]; const Value dt_88871 = c.fn->held_()[2];  Value i_88884 = c[0]; 
return ({ const Value t196392[] = {element(get(P16_88877, NM(252), SITE(129095)), i_88884), element(get(Q6_88876, NM(252), SITE(129096)), i_88884), Value(f14779(11.0, dt_88871))}; call(G.mix8_3851, undefined, t196392, uint32_t(3)); });
}
// constructor 115784
Value w14858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89177 = c[0]; Value world_89178 = c[1]; Value track3_89179 = c[2]; Value stamps_89180 = c[3]; Value s2_89181 = c[4]; 
(void)({ const Value t197151 = made(SHAPE(2066), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1641), t197151, SITE(129594)); t197151; });
(void)({ const Value t197152 = gl_89177; set(self, NM(344), t197152, SITE(129595)); t197152; });
(void)({ const Value t197153 = world_89178; set(self, NM(4), t197153, SITE(129596)); t197153; });
(void)({ const Value t197154 = track3_89179; set(self, NM(160), t197154, SITE(129597)); t197154; });
(void)({ const Value t197155 = stamps_89180; set(self, NM(159), t197155, SITE(129598)); t197155; });
(void)({ const Value t197156 = stamps_89180; ({ const Value t197157[] = {s2_89181, Value(function(w14859, "", 1, {stamps_89180}, 2))}; invoke(t197156, NM(1842), SITE(129599), t197157, uint32_t(2)); }); });
(void)({ const Value t197159 = ({ const Value t197158 = get(stamps_89180, NM(79), SITE(129600)); set(self, NM(3177), t197158, SITE(129601)); t197158; }); set(self, NM(79), t197159, SITE(129602)); t197159; });
(void)({ const Value t197160 = get(get(self, NM(79), SITE(129603)), NM(123), SITE(129604)); set(self, NM(123), t197160, SITE(129605)); t197160; });
(void)({ const Value t197161 = get(world_89178, NM(382), SITE(129606)); set(self, NM(364), t197161, SITE(129607)); t197161; });
(void)({ const double t197162 = 9000000000.0; set(self, NM(118), Value(t197162), SITE(129608)); t197162; });
(void)({ const Value t197163 = construct(global(NM(428), SITE(129609)), nullptr, uint32_t(0)); set(self, NM(224), t197163, SITE(129610)); t197163; });
(void)({ const Value t197164 = construct(global(NM(428), SITE(129611)), nullptr, uint32_t(0)); set(self, NM(331), t197164, SITE(129612)); t197164; });
(void)({ const Value t197165 = construct(global(NM(428), SITE(129613)), nullptr, uint32_t(0)); set(self, NM(788), t197165, SITE(129614)); t197165; });
(void)({ const Value t197166 = Value(array()); set(self, NM(1821), t197166, SITE(129615)); t197166; });
(void)({ const double t197167 = 0.0; set(self, NM(363), Value(t197167), SITE(129616)); t197167; });
(void)({ const double t197168 = 0.0; set(self, NM(67), Value(t197168), SITE(129617)); t197168; });
(void)({ const Value t197169 = construct(global(NM(428), SITE(129618)), nullptr, uint32_t(0)); set(self, NM(489), t197169, SITE(129619)); t197169; });
(void)({ const Value t197172 = (truthy(({ const Value t197171 = get(world_89178, NM(131), SITE(129620)); truthy(t197171) ? t197171 : Value(equal(get(get(world_89178, NM(79), SITE(129621)), NM(50), SITE(129622)), TX(82))); })) ? null : ({ const Value t197170[] = {self}; construct(G.Rails_3637, t197170, uint32_t(1)); })); set(self, NM(629), t197172, SITE(129623)); t197172; });
(void)({ const Value t197176 = ({ const Value t197174 = stamps_89180; Value t197173 = get(t197174, NM(984), SITE(129624)); if (!truthy(t197173)) { t197173 = ({ const Value t197175[] = {gl_89177, stamps_89180}; construct(G.Close2_3782, t197175, uint32_t(2)); }); set(t197174, NM(984), t197173, SITE(129625)); } t197173; }); set(self, NM(984), t197176, SITE(129626)); t197176; });
(void)({ const Value t197180 = ((equal(get(get(world_89178, NM(79), SITE(129629)), NM(50), SITE(129630)), TX(82)) && !truthy(get(world_89178, NM(131), SITE(129631)))) ? ({ const Value t197178 = stamps_89180; Value t197177 = get(t197178, NM(356), SITE(129627)); if (!truthy(t197177)) { t197177 = ({ const Value t197179[] = {gl_89177, world_89178, stamps_89180}; construct(G.Moon_3803, t197179, uint32_t(3)); }); set(t197178, NM(356), t197177, SITE(129628)); } t197177; }) : null); set(self, NM(356), t197180, SITE(129632)); t197180; });
if (truthy(get(world_89178, NM(131), SITE(129633)))) {
{
Value who3_89183 = ({ const Value t197184 = ({ Value t197182; t197182 = ({ const Value t197183 = get(world_89178, NM(1812), SITE(129634)); if (t197183.none()) goto L197181; get(t197183, NM(164), SITE(129635)); }); L197181: t197182; }); truthy(t197184) ? t197184 : null; });
if (truthy(({ const Value t197185 = get(stamps_89180, NM(3249), SITE(129636)); !truthy(t197185) ? t197185 : Value(!equal(get(stamps_89180, NM(3250), SITE(129637)), who3_89183)); }))) {
{
(void)({ const Value t197186 = gl_89177; ({ const Value t197187[] = {get(stamps_89180, NM(3249), SITE(129638))}; invoke(t197186, NM(1073), SITE(129639), t197187, uint32_t(1)); }); });
(void)({ const Value t197188 = null; set(stamps_89180, NM(3249), t197188, SITE(129640)); t197188; });
}
}
(void)({ const Value t197189 = who3_89183; set(stamps_89180, NM(3250), t197189, SITE(129641)); t197189; });
(void)({ const Value t197193 = ({ const Value t197191 = stamps_89180; Value t197190 = get(t197191, NM(3249), SITE(129642)); if (!truthy(t197190)) { t197190 = ({ const Value t197192 = Value(function(w14860, "", 0, {who3_89183, gl_89177}, 2)); call(t197192, undefined, nullptr, uint32_t(0)); }); set(t197191, NM(3249), t197190, SITE(129643)); } t197190; }); set(self, NM(3249), t197193, SITE(129644)); t197193; });
}
}
return self;
}
// g 115963
double f14883(Value v_89264) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_89264)) * 1.7)), 0.8));
}
// rises 115998
Value w14887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89300 = c[0]; Value side7_89301 = c[1]; Value o_89302 = c[2]; 
Value v_89303 = ({ const Value t197482 = self; ({ const Value t197483[] = {i_89300, side7_89301, o_89302}; invoke(t197482, NM(2147), SITE(129873), t197483, uint32_t(3)); }); });
if (equal(element(v_89303, 4.0), null)) {
{
Value a2_89304 = ({ const Value t197484 = self; ({ const Value t197485[] = {Value((num(i_89300) - 1.0)), side7_89301, o_89302}; invoke(t197484, NM(2147), SITE(129874), t197485, uint32_t(3)); }); }); Value b_89305 = ({ const Value t197486 = self; ({ const Value t197487[] = {add(i_89300, Value(1.0)), side7_89301, o_89302}; invoke(t197486, NM(2147), SITE(129875), t197487, uint32_t(3)); }); });
(void)({ const double t197497 = ({ double t197496 = std::fabs(({ Value t197492 = ({ const Value t197488 = self; ({ const Value t197489[] = {add(i_89300, Value(1.0)), side7_89301, o_89302}; invoke(t197488, NM(62), SITE(129876), t197489, uint32_t(3)); }); }); (num(t197492) - num(({ const Value t197490 = self; ({ const Value t197491[] = {Value((num(i_89300) - 1.0)), side7_89301, o_89302}; invoke(t197490, NM(62), SITE(129877), t197491, uint32_t(3)); }); }))); })); (t197496 / Jmax(20.0, ({ double t197495 = ({ Value t197493 = element(b_89305, 1.0); (num(t197493) - num(element(a2_89304, 1.0))); }); Jhypot(t197495, ({ Value t197494 = element(b_89305, 2.0); (num(t197494) - num(element(a2_89304, 2.0))); })); }))); }); put(v_89303, Value(4.0), Value(t197497)); t197497; });
}
}
return element(v_89303, 4.0);
}
// function 117036
Value w15067(const Call& c) { (void)c;     Value i_90282 = c[0]; 
return Value(equal(get(i_90282, NM(57), SITE(131584)), TX(83)));
}
// S37 117063
Value f15074(double h0_90304, double h1_90305, Value col_90306, double off3_90307, double off1_90308, Value L3_90236, Value A3_90301, Value B13_90302, Value C6_90245, Value at15_90237, Value o_90278, Value side7_90257, Box* gb_90273, Value g_90271, Box* ga_90272, Value to2_90274) { if (missing(off3_90307)) off3_90307 = 0.0; if (missing(off1_90308)) off1_90308 = off3_90307; 
return ({ const Value t199521 = L3_90236; ({ const Value t199522[] = {f15071(A3_90301, off3_90307, Value(h0_90304), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(B13_90302, off3_90307, Value(h0_90304), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(B13_90302, off1_90308, Value(h1_90305), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(A3_90301, off1_90308, Value(h1_90305), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), col_90306, Value(3.0)}; invoke(t199521, NM(1665), SITE(131616), t199522, uint32_t(6)); }); });
}
// function 117263
Value w15107(const Call& c) { (void)c;   const double X_90584 = num(c.fn->held_()[0]);  Value q2_90585 = c[0]; 
return Value((less(Value(X_90584), get(q2_90585, NM(78), SITE(132072)), 1) && less(Value(X_90584), get(q2_90585, NM(76), SITE(132073)), 0)));
}
// function 117420
Value w15128(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value K_90703 = c[0]; 
(void)f1079(K_90703, get(i_90660, NM(148), SITE(132738)), 0.0, undefined, undefined);
return undefined;
}
// land2 117727
Value w15157(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_90914 = c.fn->held_()[0]; const Value sg_90917 = c.fn->held_()[1];  Value X_90933 = c[0]; Value o_90934 = c[1]; 
Value p_90935 = ({ const Value t200799 = self; ({ const Value t200800[] = {X_90933, out10_90914}; invoke(t200799, NM(200), SITE(133094), t200800, uint32_t(2)); }); });
return (({ double t200803 = (num(o_90934) * num(sg_90917)); less(Value(t200803), add((less(sg_90917, Value(0.0), 0) ? get(p_90935, NM(1700), SITE(133097)) : get(p_90935, NM(1701), SITE(133098))), Value(1.0)), 0); }) ? get(p_90935, NM(227), SITE(133095)) : ({ const Value t200801 = self; ({ const Value t200802[] = {p_90935, sg_90917, Value(std::fabs(num(o_90934))), X_90933}; invoke(t200801, NM(1206), SITE(133096), t200802, uint32_t(4)); }); }));
}
// foot8 117734
Value f15162(Value X_90949, Value o_90950, double dx_90951, Value dy_90952, Value F7_90918, Value land2_90924) { 
double r_90953 = 0.0; Value h4_90954 = F7_90918;
{ double e_90955 = 0.0;
for (; (e_90955 < 3.0); (e_90955 = (e_90955 + 1.0))) {
{
(void)(h4_90954 = Value(({ double t200824 = (num(F7_90918) - 0.05); Jmin(t200824, num(({ const Value t200823[] = {add(X_90949, Value((dx_90951 * r_90953))), add(o_90950, Value((num(dy_90952) * r_90953)))}; call(land2_90924, undefined, t200823, uint32_t(2)); }))); })));
(void)(r_90953 = f15156(Jmax(0.0, (num(F7_90918) - num(h4_90954)))));
}
} }
return listed({add(X_90949, Value((dx_90951 * r_90953))), add(o_90950, Value((num(dy_90952) * r_90953))), Value((num(h4_90954) - 0.15))});
}
// u 117825
Value f15173(double m3_91068, Value c2_91056) { Globals& G = *now_; 
return ({ const Value t201008[] = {Value(({ double t201010 = (m3_91068 - num(get(c2_91056, NM(260), SITE(133261)))); (t201010 / ({ Value t201009 = get(c2_91056, NM(261), SITE(133262)); (num(t201009) - num(get(c2_91056, NM(260), SITE(133263)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t201008, uint32_t(3)); });
}
// u 117845
double f15177(Value m3_91108, Value c2_91097) { 
return ({ double t201087 = (num(m3_91108) - num(get(c2_91097, NM(260), SITE(133341)))); (t201087 / ({ Value t201086 = get(c2_91097, NM(261), SITE(133342)); (num(t201086) - num(get(c2_91097, NM(260), SITE(133343)))); })); });
}
Value w15177(const Call& c) { (void)c; const Value c2_91097 = c.fn->held_()[0]; return Value(f15177(c[0], c2_91097)); }
// function 120286
Value w15323(const Call& c) { (void)c;   const Value P16_91718 = c.fn->held_()[0]; const Value s2_91719 = c.fn->held_()[1];   
return f4924(P16_91718, Value((num(s2_91719) * 34.0)), Value(107.0), 1.0, TX(2598), undefined, undefined, undefined);
}
// lid 120925
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91857 = c[0]; 
(void)({ const Value t203282 = P16_91857; ({ const Value t203283[] = {({ const Value t203284[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_4043, undefined, t203284, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t203282, NM(208), SITE(134735), t203283, uint32_t(3)); }); });
(void)({ const Value t203285 = P16_91857; ({ const Value t203286[] = {({ const Value t203287[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_4043, undefined, t203287, uint32_t(4)); }), TX(2649), Value(0.5)}; invoke(t203285, NM(208), SITE(134736), t203286, uint32_t(3)); }); });
(void)({ const Value t203288 = P16_91857; ({ const Value t203289[] = {({ const Value t203290[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx2_4044, undefined, t203290, uint32_t(4)); }), TX(2598), Value(0.75)}; invoke(t203288, NM(208), SITE(134737), t203289, uint32_t(3)); }); });
return undefined;
}
// back 121092
Value w15381(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91879 = c[0]; 
(void)({ const Value t203529 = P16_91879; ({ const Value t203530[] = {({ const Value t203531[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx2_4044, undefined, t203531, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.4)}; invoke(t203529, NM(210), SITE(134808), t203530, uint32_t(4)); }); });
(void)({ const Value t203532[] = {P16_91879, Value((-30.0)), Value(176.0), Value(40.0), TX(2620)}; call(G.spare_4090, undefined, t203532, uint32_t(5)); });
(void)({ const Value t203533[] = {P16_91879, ({ const Value t203534[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx2_4044, undefined, t203534, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_4087, undefined, t203533, uint32_t(5)); });
(void)({ const Value t203535 = P16_91879; ({ const Value t203536[] = {({ const Value t203537[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx2_4044, undefined, t203537, uint32_t(4)); }), TX(2649), Value(0.55)}; invoke(t203535, NM(208), SITE(134809), t203536, uint32_t(3)); }); });
(void)({ const Value t203538[] = {P16_91879, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_4088, undefined, t203538, uint32_t(6)); });
(void)({ const Value t203539 = P16_91879; ({ const Value t203540[] = {({ const Value t203541[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4044, undefined, t203541, uint32_t(5)); }), TX(2598)}; invoke(t203539, NM(208), SITE(134810), t203540, uint32_t(2)); }); });
(void)({ const Value t203542 = P16_91879; ({ const Value t203543[] = {({ const Value t203544[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4044, undefined, t203544, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t203542, NM(271), SITE(134811), t203543, uint32_t(4)); }); });
(void)({ const Value t203545[] = {P16_91879, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9119), Value(false), Value(1.2), TX(2598)}; call(G.lam_7275, undefined, t203545, uint32_t(6)); });
(void)({ const Value t203546 = P16_91879; ({ const Value t203547[] = {({ const Value t203548[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx2_4044, undefined, t203548, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203546, NM(135), SITE(134812), t203547, uint32_t(2)); }); });
(void)({ const Value t203549[] = {P16_91879, Value(73.0), TX(2614)}; call(G.plate5_7279, undefined, t203549, uint32_t(3)); });
(void)({ const Value t203550 = P16_91879; ({ const Value t203551[] = {({ const Value t203552[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx2_4044, undefined, t203552, uint32_t(5)); }), TX(46)}; invoke(t203550, NM(135), SITE(134813), t203551, uint32_t(2)); }); });
(void)({ const Value t203553[] = {P16_91879, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_4059, undefined, t203553, uint32_t(4)); });
return undefined;
}
// back 121292
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91901 = c[0]; 
(void)({ const Value t203729 = P16_91901; ({ const Value t203730[] = {({ const Value t203731[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx2_4044, undefined, t203731, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.5)}; invoke(t203729, NM(210), SITE(134859), t203730, uint32_t(4)); }); });
(void)({ const Value t203732[] = {P16_91901, ({ const Value t203733[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx2_4044, undefined, t203733, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_4087, undefined, t203732, uint32_t(5)); });
(void)({ const Value t203734 = P16_91901; ({ const Value t203735[] = {({ const Value t203736[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx2_4044, undefined, t203736, uint32_t(5)); }), TX(281), Value(0.14)}; invoke(t203734, NM(208), SITE(134860), t203735, uint32_t(3)); }); });
for (Walk t203737(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t203737.next();) { const Value t203738 = listOf(t203737.now()); Value x_91902 = element(t203738, 0.0); Value c2_91903 = element(t203738, 1.0);
{
(void)({ const Value t203739 = P16_91901; ({ const Value t203740[] = {({ const Value t203741[] = {listed({x_91902, Value(112.0), Value(0.0)}), listed({add(x_91902, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_91902) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_4043, undefined, t203741, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203739, NM(208), SITE(134861), t203740, uint32_t(2)); }); });
(void)({ const Value t203742 = P16_91901; ({ const Value t203743[] = {({ const Value t203744[] = {x_91902, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov2_4045, undefined, t203744, uint32_t(4)); }), c2_91903}; invoke(t203742, NM(208), SITE(134862), t203743, uint32_t(2)); }); });
}
}
(void)({ const Value t203745[] = {P16_91901, Value(40.0), Value(58.0), TX(380), Value(98.0), Value(88.0)}; call(G.bump2_7278, undefined, t203745, uint32_t(6)); });
(void)({ const Value t203746[] = {P16_91901, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9132), Value(true), Value(1.4), TX(2598)}; call(G.lam_7275, undefined, t203746, uint32_t(6)); });
(void)({ const Value t203747 = P16_91901; ({ const Value t203748[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203747, NM(635), SITE(134863), t203748, uint32_t(4)); }); });
(void)({ const Value t203749 = P16_91901; ({ const Value t203750[] = {({ const Value t203751[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx2_4044, undefined, t203751, uint32_t(5)); }), TX(46)}; invoke(t203749, NM(135), SITE(134864), t203750, uint32_t(2)); }); });
(void)({ const Value t203752 = P16_91901; ({ const Value t203753[] = {({ const Value t203754[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx2_4044, undefined, t203754, uint32_t(5)); }), TX(2598)}; invoke(t203752, NM(208), SITE(134865), t203753, uint32_t(2)); }); });
(void)({ const Value t203755[] = {P16_91901, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203755, uint32_t(4)); });
return undefined;
}
// nose 121748
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91982 = c[0]; 
(void)f4913(P16_91982, TX(9160), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t204327 = P16_91982; ({ const Value t204328[] = {TX(1954), TX(9161)}; invoke(t204327, NM(292), SITE(135033), t204328, uint32_t(2)); }); });
(void)({ const Value t204329[] = {P16_91982, ({ const Value t204330[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_4046, undefined, t204330, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_4069, undefined, t204329, uint32_t(4)); });
(void)({ const Value t204331[] = {P16_91982, ({ const Value t204332[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_4046, undefined, t204332, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4069, undefined, t204331, uint32_t(4)); });
(void)({ const Value t204333[] = {P16_91982, Value(51.0)}; call(G.keip_4115, undefined, t204333, uint32_t(2)); });
(void)({ const Value t204334 = P16_91982; ({ const Value t204335[] = {({ const Value t204336[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov2_4045, undefined, t204336, uint32_t(4)); }), TX(260)}; invoke(t204334, NM(135), SITE(135034), t204335, uint32_t(2)); }); });
(void)f4923(P16_91982, 57.0, 37.0, 2.8);
return undefined;
}
// first 122055
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92036 = c[0]; 
(void)({ const Value t204558 = P16_92036; ({ const Value t204559[] = {TX(9172), Value(2.6), TX(2636), Value(1.0)}; invoke(t204558, NM(210), SITE(135088), t204559, uint32_t(4)); }); });
(void)({ const Value t204560 = P16_92036; ({ const Value t204561[] = {TX(9173), Value(1.6), TX(2636), Value(1.0)}; invoke(t204560, NM(210), SITE(135089), t204561, uint32_t(4)); }); });
(void)({ const Value t204562 = P16_92036; ({ const Value t204563[] = {({ const Value t204564[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx2_4044, undefined, t204564, uint32_t(4)); }), TX(2598)}; invoke(t204562, NM(135), SITE(135090), t204563, uint32_t(2)); }); });
return undefined;
}
// first 122151
Value w15466(const Call& c) { (void)c;     Value P16_92050 = c[0]; Value back5_92051 = c[1]; 
if (!truthy(back5_92051)) {
return undefined;
}
Value a2_92052 = TX(9179);
(void)({ const Value t204680 = P16_92050; ({ const Value t204681[] = {a2_92052, TX(404)}; invoke(t204680, NM(208), SITE(135128), t204681, uint32_t(2)); }); });
(void)({ const Value t204682 = P16_92050; ({ const Value t204683[] = {a2_92052, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t204682, NM(271), SITE(135129), t204683, uint32_t(4)); }); });
(void)({ const Value t204684 = P16_92050; ({ const Value t204685[] = {a2_92052, Value(0.6), TX(2593), Value(0.6)}; invoke(t204684, NM(210), SITE(135130), t204685, uint32_t(4)); }); });
(void)({ const Value t204686 = P16_92050; ({ const Value t204687[] = {TX(9180), Value(4.0), TX(2619), Value(1.0)}; invoke(t204686, NM(210), SITE(135131), t204687, uint32_t(4)); }); });
return undefined;
}
// nose 122940
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92201 = c[0]; 
{ double x_92202 = 14.0;
for (; (x_92202 < 116.0); (void)(x_92202 = (x_92202 + 25.0))) {
(void)({ const Value t205389 = P16_92201; ({ const Value t205390[] = {glue({TX(278), Value(x_92202), TX(9223), ({ const Value t205391[] = {Value((x_92202 * 1.07))}; call(G.N4_4041, undefined, t205391, uint32_t(1)); }), TX(9224)}), Value(3.0), TX(373), Value(0.8)}; invoke(t205389, NM(574), SITE(135353), t205390, uint32_t(4)); }); });
} }
(void)({ const Value t205392 = P16_92201; ({ const Value t205393[] = {({ const Value t205394[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4044, undefined, t205394, uint32_t(5)); }), TX(307)}; invoke(t205392, NM(208), SITE(135354), t205393, uint32_t(2)); }); });
return undefined;
}
// nose 123167
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92244 = c[0]; 
(void)({ Value t205665 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4931(P16_92244, t205665, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
(void)({ const Value t205666 = P16_92244; ({ const Value t205667[] = {TX(9239), Value(1.4), TX(260), Value(0.9)}; invoke(t205666, NM(210), SITE(135438), t205667, uint32_t(4)); }); });
(void)({ const Value t205668 = P16_92244; ({ const Value t205669[] = {({ const Value t205670[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx2_4044, undefined, t205670, uint32_t(5)); }), TX(260)}; invoke(t205668, NM(135), SITE(135439), t205669, uint32_t(2)); }); });
(void)({ const Value t205671 = P16_92244; ({ const Value t205672[] = {({ const Value t205673[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx2_4044, undefined, t205673, uint32_t(5)); }), TX(1698), Value(0.8)}; invoke(t205671, NM(135), SITE(135440), t205672, uint32_t(3)); }); });
(void)f4955(P16_92244);
(void)f4954(P16_92244, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t205674 = P16_92244; ({ const Value t205675[] = {({ const Value t205676[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx2_4044, undefined, t205676, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205674, NM(208), SITE(135441), t205675, uint32_t(2)); }); });
(void)({ const Value t205677 = P16_92244; ({ const Value t205678[] = {({ const Value t205679[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx2_4044, undefined, t205679, uint32_t(5)); }), TX(404)}; invoke(t205677, NM(135), SITE(135442), t205678, uint32_t(2)); }); });
Value h4_92245 = ({ const Value t205680[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_4043, undefined, t205680, uint32_t(6)); });
(void)({ const Value t205681 = P16_92244; ({ const Value t205682[] = {h4_92245, TX(404)}; invoke(t205681, NM(208), SITE(135443), t205682, uint32_t(2)); }); });
(void)({ const Value t205683 = P16_92244; ({ const Value t205684[] = {h4_92245, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.4), G.SH_4052, Value(0.0)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t205683, NM(271), SITE(135444), t205684, uint32_t(4)); }); });
(void)({ const Value t205685 = P16_92244; ({ const Value t205686[] = {h4_92245, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.2), G.SH_4052, Value(0.0)}), listed({Value(0.8), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.4)})})}; invoke(t205685, NM(1870), SITE(135445), t205686, uint32_t(4)); }); });
(void)({ const Value t205687 = P16_92244; ({ const Value t205688[] = {h4_92245, Value(0.6), TX(2593), Value(0.7)}; invoke(t205687, NM(210), SITE(135446), t205688, uint32_t(4)); }); });
Value g_92246 = ({ const Value t205689[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_4046, undefined, t205689, uint32_t(5)); });
(void)({ const Value t205690[] = {P16_92244, g_92246, Value(82.0), Value(144.0)}; call(G.hole2_4069, undefined, t205690, uint32_t(4)); });
(void)({ const Value t205691[] = {P16_92244, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2620), Value(0.6), Value(0.9)}; call(G.slats_4068, undefined, t205691, uint32_t(9)); });
(void)({ const Value t205692 = P16_92244; ({ const Value t205693[] = {g_92246, Value(0.7), TX(260), Value(0.7)}; invoke(t205692, NM(210), SITE(135447), t205693, uint32_t(4)); }); });
(void)f4913(P16_92244, ({ const Value t205694[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_4043, undefined, t205694, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t205695 = P16_92244; ({ const Value t205696[] = {TX(1954), ({ const Value t205697[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx2_4044, undefined, t205697, uint32_t(5)); })}; invoke(t205695, NM(292), SITE(135448), t205696, uint32_t(2)); }); });
Value w_92247 = ({ const Value t205698[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx2_4044, undefined, t205698, uint32_t(5)); });
(void)({ const Value t205699 = P16_92244; ({ const Value t205700[] = {w_92247, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205699, NM(208), SITE(135449), t205700, uint32_t(2)); }); });
{ double x_92248 = (-24.0);
for (; (x_92248 < 30.0); (void)(x_92248 = (x_92248 + 8.0))) {
(void)({ const Value t205702 = P16_92244; ({ const Value t205703[] = {glue({TX(278), Value(x_92248), TX(9240), Value(x_92248), TX(9241)}), Value(0.9), TX(260), Value(0.6)}; invoke(t205702, NM(210), SITE(135450), t205703, uint32_t(4)); }); });
} }
(void)({ const Value t205704 = P16_92244; ({ const Value t205705[] = {w_92247, Value(0.6), TX(260), Value(0.7)}; invoke(t205704, NM(210), SITE(135451), t205705, uint32_t(4)); }); });
(void)({ const Value t205706 = P16_92244; ({ const Value t205707[] = {({ const Value t205708[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx2_4044, undefined, t205708, uint32_t(5)); }), TX(2598)}; invoke(t205706, NM(208), SITE(135452), t205707, uint32_t(2)); }); });
(void)({ const Value t205709 = P16_92244; ({ const Value t205710[] = {({ const Value t205711[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx2_4044, undefined, t205711, uint32_t(5)); }), TX(2620)}; invoke(t205709, NM(208), SITE(135453), t205710, uint32_t(2)); }); });
(void)({ const Value t205712[] = {P16_92244, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_4089, undefined, t205712, uint32_t(7)); });
return undefined;
}
// face 123220
Value w15545(const Call& c) { (void)c;     Value P16_92253 = c[0]; 
(void)({ const Value t205725 = P16_92253; ({ const Value t205726[] = {TX(9244), TX(2649), Value(0.92)}; invoke(t205725, NM(208), SITE(135459), t205726, uint32_t(3)); }); });
(void)({ const Value t205727 = P16_92253; ({ const Value t205728[] = {TX(9245), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205727, NM(208), SITE(135460), t205728, uint32_t(3)); }); });
return undefined;
}
// back 124015
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92420 = c[0]; 
(void)({ const Value t206812[] = {P16_92420, ({ const Value t206813[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4046, undefined, t206813, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_4087, undefined, t206812, uint32_t(5)); });
(void)({ const Value t206814 = P16_92420; ({ const Value t206815[] = {({ const Value t206816[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_4046, undefined, t206816, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t206814, NM(208), SITE(135891), t206815, uint32_t(2)); }); });
(void)({ const Value t206817[] = {P16_92420, TX(47), ({ const Value t206818[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx2_4044, undefined, t206818, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206817, uint32_t(3)); });
(void)({ const Value t206819[] = {P16_92420, TX(1954), ({ const Value t206820[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx2_4044, undefined, t206820, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206819, uint32_t(3)); });
(void)({ const Value t206821 = P16_92420; ({ const Value t206822[] = {TX(379), ({ const Value t206823[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx2_4044, undefined, t206823, uint32_t(5)); })}; invoke(t206821, NM(292), SITE(135892), t206822, uint32_t(2)); }); });
(void)({ const Value t206824[] = {P16_92420, Value(25.0), Value(48.0), TX(2620), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7278, undefined, t206824, uint32_t(7)); });
(void)({ const Value t206825 = P16_92420; ({ const Value t206826[] = {({ const Value t206827[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_4046, undefined, t206827, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.7)}; invoke(t206825, NM(210), SITE(135893), t206826, uint32_t(4)); }); });
(void)({ const Value t206828 = P16_92420; ({ const Value t206829[] = {({ const Value t206830[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx2_4044, undefined, t206830, uint32_t(5)); }), TX(2649)}; invoke(t206828, NM(208), SITE(135894), t206829, uint32_t(2)); }); });
(void)({ const Value t206831 = P16_92420; ({ const Value t206832[] = {({ const Value t206833[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx2_4044, undefined, t206833, uint32_t(5)); }), TX(1698), Value(0.6)}; invoke(t206831, NM(135), SITE(135895), t206832, uint32_t(3)); }); });
(void)({ const Value t206834 = P16_92420; ({ const Value t206835[] = {TX(2612), ({ const Value t206836[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx2_4044, undefined, t206836, uint32_t(5)); })}; invoke(t206834, NM(292), SITE(135896), t206835, uint32_t(2)); }); });
return undefined;
}
// nose 124408
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92496 = c[0]; 
(void)({ const Value t207215[] = {P16_92496, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4168, undefined, t207215, uint32_t(5)); });
(void)({ Value t207216 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4931(P16_92496, t207216, made(SHAPE(702), {Value(0.0), Value(3.6)})); });
Value d_92497 = ({ const Value t207217[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_4046, undefined, t207217, uint32_t(5)); });
(void)({ const Value t207218 = P16_92496; ({ const Value t207219[] = {d_92497, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207218, NM(208), SITE(136005), t207219, uint32_t(2)); }); });
(void)({ const Value t207220[] = {P16_92496, TX(230), ({ const Value t207221[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx2_4044, undefined, t207221, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207220, uint32_t(3)); });
(void)({ const Value t207222[] = {P16_92496, TX(1954), ({ const Value t207223[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx2_4044, undefined, t207223, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207222, uint32_t(3)); });
(void)({ const Value t207224[] = {P16_92496, Value(66.0), Value(96.0), TX(2620), Value(125.0), Value(118.0)}; call(G.bump2_7278, undefined, t207224, uint32_t(6)); });
(void)({ const Value t207225 = P16_92496; ({ const Value t207226[] = {({ const Value t207227[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx2_4044, undefined, t207227, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t207225, NM(208), SITE(136006), t207226, uint32_t(3)); }); });
(void)({ const Value t207228 = P16_92496; ({ const Value t207229[] = {({ const Value t207230[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx2_4044, undefined, t207230, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t207228, NM(208), SITE(136007), t207229, uint32_t(3)); }); });
return undefined;
}
// back 124630
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92536 = c[0]; 
Value e_92537 = ({ const Value t207443[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4045, undefined, t207443, uint32_t(4)); });
(void)({ const Value t207444 = P16_92536; ({ const Value t207445[] = {e_92537, Value(0.9), TX(2593), Value(0.6)}; invoke(t207444, NM(210), SITE(136068), t207445, uint32_t(4)); }); });
(void)({ const Value t207446 = P16_92536; ({ const Value t207447[] = {e_92537, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.45), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t207446, NM(271), SITE(136069), t207447, uint32_t(4)); }); });
(void)({ const Value t207448[] = {P16_92536, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_4088, undefined, t207448, uint32_t(6)); });
Value m3_92538 = ({ const Value t207449[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx2_4044, undefined, t207449, uint32_t(5)); });
(void)({ const Value t207450 = P16_92536; ({ const Value t207451[] = {m3_92538, TX(2619)}; invoke(t207450, NM(208), SITE(136070), t207451, uint32_t(2)); }); });
(void)({ const Value t207452 = P16_92536; ({ const Value t207453[] = {m3_92538, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t207452, NM(271), SITE(136071), t207453, uint32_t(4)); }); });
(void)({ const Value t207454 = P16_92536; ({ const Value t207455[] = {m3_92538, Value(0.7), TX(260), Value(0.7)}; invoke(t207454, NM(210), SITE(136072), t207455, uint32_t(4)); }); });
for (Walk t207456(listed({Value((-17.0)), Value(17.0)})); t207456.next();) { Value x_92539 = t207456.now();
{
(void)({ const Value t207457 = P16_92536; ({ const Value t207458[] = {({ const Value t207459[] = {x_92539, Value(140.0), Value(11.0)}; call(G.ov2_4045, undefined, t207459, uint32_t(3)); }), TX(2620)}; invoke(t207457, NM(208), SITE(136073), t207458, uint32_t(2)); }); });
(void)({ const Value t207460 = P16_92536; ({ const Value t207461[] = {({ const Value t207462[] = {x_92539, Value(140.0), Value(11.0)}; call(G.ov2_4045, undefined, t207462, uint32_t(3)); }), Value(1.4), TX(260), Value(0.7)}; invoke(t207460, NM(210), SITE(136074), t207461, uint32_t(4)); }); });
(void)({ const Value t207463 = P16_92536; ({ const Value t207464[] = {({ const Value t207465[] = {x_92539, Value(140.0), Value(4.0)}; call(G.ov2_4045, undefined, t207465, uint32_t(3)); }), TX(260)}; invoke(t207463, NM(208), SITE(136075), t207464, uint32_t(2)); }); });
}
}
(void)({ const Value t207466[] = {P16_92536, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4168, undefined, t207466, uint32_t(5)); });
(void)({ const Value t207467[] = {P16_92536, Value(112.0), Value(84.0)}; call(G.moontail_4166, undefined, t207467, uint32_t(3)); });
(void)({ const Value t207468 = P16_92536; ({ const Value t207469[] = {TX(379), ({ const Value t207470[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx2_4044, undefined, t207470, uint32_t(5)); })}; invoke(t207468, NM(292), SITE(136076), t207469, uint32_t(2)); }); });
return undefined;
}
// bonnet 125914
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92850 = c[0]; 
Value d_92851 = ({ const Value t209961[] = {TX(9900)}; call(G.s_4175, undefined, t209961, uint32_t(1)); });
(void)({ const Value t209962 = P16_92850; ({ const Value t209963[] = {d_92851}; invoke(t209962, NM(208), SITE(136927), t209963, uint32_t(1)); }); });
(void)({ const Value t209964 = P16_92850; ({ const Value t209965[] = {d_92851, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t209964, NM(271), SITE(136928), t209965, uint32_t(4)); }); });
(void)({ const Value t209966 = P16_92850; ({ const Value t209967[] = {({ const Value t209968[] = {TX(9901)}; call(G.s_4175, undefined, t209968, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t209966, NM(210), SITE(136929), t209967, uint32_t(4)); }); });
return undefined;
}
// ov3 126969
Value w15751(const Call& c) { (void)c;     Value x_93154 = c[0]; Value y_93155 = c[1]; Value a2_93156 = c[2]; Value t212057 = c[3]; if (t212057.undef()) t212057 = a2_93156; Value b_93157 = t212057; 
return glue({TX(278), Value((num(x_93154) - num(a2_93156))), TX(1), y_93155, TX(9028), a2_93156, TX(1), b_93157, TX(2682), Value((2.0 * num(a2_93156))), TX(9029), a2_93156, TX(1), b_93157, TX(2682), Value(((-2.0) * num(a2_93156))), TX(6790)});
}
// front 128733
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93566 = c[0]; 
(void)({ const Value t215724 = P16_93566; ({ const Value t215725[] = {({ const Value t215726[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4205, undefined, t215726, uint32_t(5)); }), TX(260)}; invoke(t215724, NM(135), SITE(138879), t215725, uint32_t(2)); }); });
(void)({ const Value t215727 = P16_93566; ({ const Value t215728[] = {TX(10937), Value(0.4), TX(380), Value(0.6)}; invoke(t215727, NM(574), SITE(138880), t215728, uint32_t(4)); }); });
(void)({ const Value t215729 = P16_93566; ({ const Value t215730[] = {({ const Value t215731[] = {TX(10938)}; call(G.shut_4202, undefined, t215731, uint32_t(1)); }), TX(380)}; invoke(t215729, NM(208), SITE(138881), t215730, uint32_t(2)); }); });
(void)({ const Value t215732 = P16_93566; ({ const Value t215733[] = {({ const Value t215734[] = {TX(10938)}; call(G.shut_4202, undefined, t215734, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t215732, NM(271), SITE(138882), t215733, uint32_t(4)); }); });
(void)({ const Value t215735 = P16_93566; ({ const Value t215736[] = {({ const Value t215737[] = {TX(10939)}; call(G.half2_4200, undefined, t215737, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215735, NM(208), SITE(138883), t215736, uint32_t(2)); }); });
(void)({ const Value t215738 = P16_93566; ({ const Value t215739[] = {({ const Value t215740[] = {TX(10940)}; call(G.shut_4202, undefined, t215740, uint32_t(1)); }), TX(380)}; invoke(t215738, NM(208), SITE(138884), t215739, uint32_t(2)); }); });
(void)({ const Value t215741 = P16_93566; ({ const Value t215742[] = {({ const Value t215743[] = {TX(10940)}; call(G.shut_4202, undefined, t215743, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215741, NM(271), SITE(138885), t215742, uint32_t(4)); }); });
(void)({ const Value t215744[] = {P16_93566, ({ const Value t215745[] = {TX(10941)}; call(G.half2_4200, undefined, t215745, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4219, undefined, t215744, uint32_t(4)); });
(void)({ const Value t215746 = P16_93566; ({ const Value t215747[] = {TX(10942), Value(0.5), TX(260), Value(0.6)}; invoke(t215746, NM(210), SITE(138886), t215747, uint32_t(4)); }); });
(void)({ const Value t215748[] = {P16_93566, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4218, undefined, t215748, uint32_t(2)); });
(void)({ const Value t215749[] = {P16_93566, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215749, uint32_t(3)); });
(void)({ const Value t215750[] = {P16_93566, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t215750, uint32_t(2)); });
(void)({ const Value t215751[] = {P16_93566, Value(143.0), Value(1.0)}; call(G.hat3_4221, undefined, t215751, uint32_t(3)); });
{ double y_93570 = 46.0;
for (; (y_93570 < 68.0); (void)(y_93570 = (y_93570 + 2.4))) {
(void)({ const Value t215753 = P16_93566; ({ const Value t215754[] = {glue({TX(10943), ({ const Value t215755[] = {Value(y_93570)}; call(G.R_4196, undefined, t215755, uint32_t(1)); }), TX(10944)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t215753, NM(210), SITE(138887), t215754, uint32_t(4)); }); });
} }
(void)({ const Value t215756 = P16_93566; ({ const Value t215757[] = {({ const Value t215758[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4205, undefined, t215758, uint32_t(5)); }), TX(380)}; invoke(t215756, NM(208), SITE(138888), t215757, uint32_t(2)); }); });
(void)({ const Value t215759 = P16_93566; ({ const Value t215760[] = {({ const Value t215761[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4205, undefined, t215761, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t215759, NM(271), SITE(138889), t215760, uint32_t(4)); }); });
(void)({ const Value t215762 = P16_93566; ({ const Value t215763[] = {TX(10945), Value(2.4), TX(260), Value(1.0)}; invoke(t215762, NM(574), SITE(138890), t215763, uint32_t(4)); }); });
Value t_93567 = ({ const Value t215764[] = {TX(10946)}; call(G.half2_4200, undefined, t215764, uint32_t(1)); });
(void)({ const Value t215765 = P16_93566; ({ const Value t215766[] = {t_93567}; invoke(t215765, NM(208), SITE(138891), t215766, uint32_t(1)); }); });
(void)({ const Value t215767 = P16_93566; ({ const Value t215768[] = {t_93567, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(404), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t215767, NM(271), SITE(138892), t215768, uint32_t(4)); }); });
(void)({ const Value t215769 = P16_93566; ({ const Value t215770[] = {t_93567, Value(0.4), TX(2593), Value(0.7)}; invoke(t215769, NM(210), SITE(138893), t215770, uint32_t(4)); }); });
(void)({ const Value t215771[] = {P16_93566, ({ const Value t215772[] = {TX(10947)}; call(G.run4_4203, undefined, t215772, uint32_t(1)); }), Value(2.5), TX(380)}; call(G.tube6_4226, undefined, t215771, uint32_t(4)); });
(void)({ const Value t215773 = P16_93566; ({ const Value t215774[] = {TX(10915), Value(0.9), TX(380), Value(1.0)}; invoke(t215773, NM(574), SITE(138894), t215774, uint32_t(4)); }); });
(void)({ const Value t215775 = P16_93566; ({ const Value t215776[] = {({ const Value t215777[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4204, undefined, t215777, uint32_t(4)); }), TX(380)}; invoke(t215775, NM(135), SITE(138895), t215776, uint32_t(2)); }); });
(void)({ const Value t215778 = P16_93566; ({ const Value t215779[] = {({ const Value t215780[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4204, undefined, t215780, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215778, NM(1871), SITE(138896), t215779, uint32_t(4)); }); });
(void)({ const Value t215781[] = {P16_93566, TX(10948), Value(3.8), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t215781, uint32_t(5)); });
(void)({ const Value t215782[] = {P16_93566, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215782, uint32_t(3)); });
(void)({ const Value t215783[] = {P16_93566, Value(32.0), Value(13.0)}; call(G.tread_4225, undefined, t215783, uint32_t(3)); });
(void)({ const Value t215784 = P16_93566; ({ const Value t215785[] = {TX(10949), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215784, NM(574), SITE(138897), t215785, uint32_t(4)); }); });
Value g_93568 = ({ const Value t215786[] = {TX(10950)}; call(G.half2_4200, undefined, t215786, uint32_t(1)); });
(void)({ const Value t215787 = P16_93566; ({ const Value t215788[] = {({ const Value t215789[] = {TX(10951)}; call(G.shut_4202, undefined, t215789, uint32_t(1)); }), TX(373)}; invoke(t215787, NM(135), SITE(138898), t215788, uint32_t(2)); }); });
(void)({ const Value t215790 = P16_93566; ({ const Value t215791[] = {g_93568}; invoke(t215790, NM(208), SITE(138899), t215791, uint32_t(1)); }); });
(void)({ const Value t215792 = P16_93566; ({ const Value t215793[] = {g_93568, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.9)})})}; invoke(t215792, NM(271), SITE(138900), t215793, uint32_t(4)); }); });
(void)({ const Value t215794 = P16_93566; ({ const Value t215795[] = {g_93568, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.25), TX(1867), Value(0.0)}), listed({Value(0.45), TX(307), Value(0.4)}), listed({Value(0.6), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t215794, NM(1870), SITE(138901), t215795, uint32_t(4)); }); });
(void)({ const Value t215796 = P16_93566; ({ const Value t215797[] = {g_93568, Value(0.4), TX(2593), Value(0.8)}; invoke(t215796, NM(210), SITE(138902), t215797, uint32_t(4)); }); });
(void)({ const Value t215798 = P16_93566; ({ const Value t215799[] = {({ const Value t215800[] = {TX(10952)}; call(G.run4_4203, undefined, t215800, uint32_t(1)); }), Value(0.8), TX(380), Value(1.0)}; invoke(t215798, NM(574), SITE(138903), t215799, uint32_t(4)); }); });
for (Walk t215801(listed({listed({TX(10953), Value(5.0)}), listed({TX(10954), Value(6.8)})})); t215801.next();) { const Value t215802 = listOf(t215801.now()); Value d_93571 = element(t215802, 0.0); Value w_93572 = element(t215802, 1.0);
{
(void)({ const Value t215803 = P16_93566; ({ const Value t215804[] = {d_93571, add(w_93572, Value(0.5)), TX(260), Value(0.6)}; invoke(t215803, NM(574), SITE(138904), t215804, uint32_t(4)); }); });
(void)({ const Value t215805 = P16_93566; ({ const Value t215806[] = {d_93571, w_93572, TX(2619), Value(1.0)}; invoke(t215805, NM(574), SITE(138905), t215806, uint32_t(4)); }); });
(void)({ const Value t215807 = P16_93566; ({ const Value t215808[] = {d_93571, Value((num(w_93572) * 0.5)), TX(380), Value(1.0)}; invoke(t215807, NM(574), SITE(138906), t215808, uint32_t(4)); }); });
(void)({ const Value t215809 = P16_93566; ({ const Value t215810[] = {d_93571, Value((num(w_93572) * 0.16)), TX(281), Value(0.8)}; invoke(t215809, NM(574), SITE(138907), t215810, uint32_t(4)); }); });
}
}
(void)({ const Value t215811 = P16_93566; ({ const Value t215812[] = {({ const Value t215813[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4204, undefined, t215813, uint32_t(3)); }), TX(380)}; invoke(t215811, NM(135), SITE(138908), t215812, uint32_t(2)); }); });
(void)({ const Value t215814 = P16_93566; ({ const Value t215815[] = {({ const Value t215816[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4204, undefined, t215816, uint32_t(3)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215814, NM(574), SITE(138909), t215815, uint32_t(4)); }); });
(void)({ const Value t215817 = P16_93566; ({ const Value t215818[] = {({ const Value t215819[] = {TX(10955)}; call(G.run4_4203, undefined, t215819, uint32_t(1)); }), Value(1.8), TX(380), Value(1.0)}; invoke(t215817, NM(574), SITE(138910), t215818, uint32_t(4)); }); });

(void)f15831(18.4, 83.4, 6.2, TX(9024), listed({Value(150.0), Value(158.0), Value(162.0)}), P16_93566);
(void)f15831(25.6, 77.6, 3.6, TX(1954), listed({Value(206.0), Value(120.0), Value(40.0)}), P16_93566);
(void)({ const Value t215820 = P16_93566; ({ const Value t215821[] = {({ const Value t215822[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4204, undefined, t215822, uint32_t(3)); }), TX(380)}; invoke(t215820, NM(208), SITE(138911), t215821, uint32_t(2)); }); });
(void)({ const Value t215823 = P16_93566; ({ const Value t215824[] = {({ const Value t215825[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4204, undefined, t215825, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t215823, NM(271), SITE(138912), t215824, uint32_t(4)); }); });
(void)({ const Value t215826 = P16_93566; ({ const Value t215827[] = {({ const Value t215828[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4204, undefined, t215828, uint32_t(3)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215826, NM(210), SITE(138913), t215827, uint32_t(4)); }); });
(void)({ const Value t215829 = P16_93566; ({ const Value t215830[] = {TX(230), glue({TX(10956)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t215829, NM(292), SITE(138914), t215830, uint32_t(3)); }); });
(void)({ const Value t215831 = P16_93566; ({ const Value t215832[] = {({ const Value t215833[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov3_4204, undefined, t215833, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215831, NM(271), SITE(138915), t215832, uint32_t(4)); }); });
for (Walk t215834(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t215834.next();) { Value x_93579 = t215834.now();
(void)({ const Value t215835 = P16_93566; ({ const Value t215836[] = {glue({TX(278), x_93579, TX(1), ({ const Value t215837[] = {Value((93.4 - std::sqrt((74.0 - (num(x_93579) * num(x_93579))))))}; call(G.R_4196, undefined, t215837, uint32_t(1)); }), TX(9784), ({ const Value t215838[] = {Value((93.4 + std::sqrt((74.0 - (num(x_93579) * num(x_93579))))))}; call(G.R_4196, undefined, t215838, uint32_t(1)); })}), Value(0.25), TX(2598), Value(0.4)}; invoke(t215835, NM(210), SITE(138916), t215836, uint32_t(4)); }); });
}
return undefined;
}
// c2 128779
Value f15831(double x_93573, double y_93574, double r_93575, Value k_93576, Value l_93577, Value P16_93566) { Globals& G = *now_; 
Value m3_93578 = (truthy(x_93573) ? TX(264) : TX(347));
(void)({ const Value t215839 = P16_93566; const Value t215840 = element(t215839, m3_93578); ({ const Value t215841[] = {({ const Value t215842[] = {Value(x_93573), Value(y_93574), Value(r_93575)}; call(G.ov3_4204, undefined, t215842, uint32_t(3)); }), TX(380)}; call(t215840, t215839, t215841, uint32_t(2)); }); });
(void)({ const Value t215843 = P16_93566; const Value t215844 = element(t215843, (truthy(x_93573) ? TX(10957) : TX(308))); ({ const Value t215845[] = {({ const Value t215846[] = {Value(x_93573), Value(y_93574), Value(r_93575)}; call(G.ov3_4204, undefined, t215846, uint32_t(3)); }), Value((y_93574 - r_93575)), Value((y_93574 + r_93575)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; call(t215844, t215843, t215845, uint32_t(4)); }); });
(void)({ const Value t215847 = P16_93566; const Value t215848 = element(t215847, (truthy(x_93573) ? TX(9027) : TX(2467))); ({ const Value t215849[] = {({ const Value t215850[] = {Value(x_93573), Value(y_93574), Value(r_93575)}; call(G.ov3_4204, undefined, t215850, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; call(t215848, t215847, t215849, uint32_t(4)); }); });
(void)({ const Value t215851 = P16_93566; ({ const Value t215852[] = {k_93576, ({ const Value t215853[] = {Value(x_93573), Value(y_93574), Value((r_93575 * 0.82))}; call(G.ov3_4204, undefined, t215853, uint32_t(3)); }), l_93577}; invoke(t215851, NM(292), SITE(138917), t215852, uint32_t(3)); }); });
return undefined;
}
// rear 129396
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93759 = c[0]; 
Value D10_93760 = ({ const Value t216873[] = {G.B92_4261}; call(G.sym_4251, undefined, t216873, uint32_t(1)); });
(void)({ const Value t216874 = P16_93759; ({ const Value t216875[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t216874, NM(723), SITE(139260), t216875, uint32_t(3)); }); });
(void)({ const Value t216876[] = {P16_93759, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4257, undefined, t216876, uint32_t(4)); });
(void)({ const Value t216877 = P16_93759; ({ const Value t216878[] = {D10_93760}; invoke(t216877, NM(208), SITE(139261), t216878, uint32_t(1)); }); });
(void)({ const Value t216879[] = {P16_93759, D10_93760, Value(84.7), Value(21.0), Value(142.5)}; call(G.round13_4255, undefined, t216879, uint32_t(5)); });
(void)({ const Value t216880[] = {P16_93759, D10_93760, Value(57.0), Value(61.0), Value(65.5), TX(307), Value(0.6)}; call(G.band6_4256, undefined, t216880, uint32_t(7)); });
(void)({ const Value t216881[] = {P16_93759, D10_93760, Value(41.0), Value(47.0), Value(57.0), TX(373), Value(0.34)}; call(G.band6_4256, undefined, t216881, uint32_t(7)); });
(void)({ const Value t216882[] = {P16_93759, D10_93760, Value(35.5), Value(40.0), Value(40.8), TX(307), Value(0.4)}; call(G.band6_4256, undefined, t216882, uint32_t(7)); });
(void)({ const Value t216883[] = {P16_93759, TX(11126), TX(11127), Value(97.0), Value(127.0)}; call(G.pane7_4258, undefined, t216883, uint32_t(5)); });
(void)({ const Value t216884 = P16_93759; ({ const Value t216885[] = {TX(11128), TX(260), Value(0.55)}; invoke(t216884, NM(208), SITE(139262), t216885, uint32_t(3)); }); });
Value S37_93761 = TX(11129);
(void)({ const Value t216886 = P16_93759; ({ const Value t216887[] = {S37_93761}; invoke(t216886, NM(208), SITE(139263), t216887, uint32_t(1)); }); });
(void)({ const Value t216888 = P16_93759; ({ const Value t216889[] = {S37_93761, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.45), TX(373), Value(0.3)}), listed({Value(0.75), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t216888, NM(271), SITE(139264), t216889, uint32_t(4)); }); });
(void)({ const Value t216890 = P16_93759; ({ const Value t216891[] = {TX(11130), Value(0.5), TX(2593), Value(0.75)}; invoke(t216890, NM(210), SITE(139265), t216891, uint32_t(4)); }); });
(void)({ const Value t216892 = P16_93759; ({ const Value t216893[] = {TX(11131), Value(0.35), TX(2593), Value(0.35)}; invoke(t216892, NM(210), SITE(139266), t216893, uint32_t(4)); }); });
(void)({ const Value t216894 = P16_93759; ({ const Value t216895[] = {({ const Value t216896[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4254, undefined, t216896, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t216894, NM(208), SITE(139267), t216895, uint32_t(3)); }); });
(void)({ const Value t216897 = P16_93759; ({ const Value t216898[] = {TX(379), ({ const Value t216899[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4254, undefined, t216899, uint32_t(5)); })}; invoke(t216897, NM(292), SITE(139268), t216898, uint32_t(2)); }); });
(void)({ const Value t216900 = P16_93759; ({ const Value t216901[] = {TX(11132), Value(0.9), TX(260), Value(1.0)}; invoke(t216900, NM(210), SITE(139269), t216901, uint32_t(4)); }); });
(void)({ const Value t216902 = P16_93759; ({ const Value t216903[] = {TX(11133), Value(0.7), TX(260), Value(0.9)}; invoke(t216902, NM(210), SITE(139270), t216903, uint32_t(4)); }); });
(void)({ const Value t216904 = P16_93759; ({ const Value t216905[] = {({ const Value t216906[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4253, undefined, t216906, uint32_t(3)); }), TX(260)}; invoke(t216904, NM(208), SITE(139271), t216905, uint32_t(2)); }); });
(void)({ const Value t216907 = P16_93759; ({ const Value t216908[] = {TX(11134), Value(0.55), TX(2593), Value(0.85)}; invoke(t216907, NM(574), SITE(139272), t216908, uint32_t(4)); }); });
(void)({ const Value t216909 = P16_93759; ({ const Value t216910[] = {TX(11135), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t216909, NM(1871), SITE(139273), t216910, uint32_t(4)); }); });
Value H6_93762 = ({ const Value t216911[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4254, undefined, t216911, uint32_t(5)); });
(void)({ const Value t216912 = P16_93759; ({ const Value t216913[] = {H6_93762}; invoke(t216912, NM(208), SITE(139274), t216913, uint32_t(1)); }); });
(void)({ const Value t216914 = P16_93759; ({ const Value t216915[] = {H6_93762, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(373), Value(0.55)}), listed({Value(0.5), TX(404), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216914, NM(271), SITE(139275), t216915, uint32_t(4)); }); });
(void)({ const Value t216916 = P16_93759; ({ const Value t216917[] = {TX(11136), Value(0.5), TX(2593), Value(0.7)}; invoke(t216916, NM(210), SITE(139276), t216917, uint32_t(4)); }); });
(void)({ const Value t216918 = P16_93759; ({ const Value t216919[] = {H6_93762, Value(0.35), TX(2593), Value(0.4)}; invoke(t216918, NM(210), SITE(139277), t216919, uint32_t(4)); }); });
(void)({ const Value t216920 = P16_93759; ({ const Value t216921[] = {({ const Value t216922[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4253, undefined, t216922, uint32_t(3)); }), TX(2593)}; invoke(t216920, NM(208), SITE(139278), t216921, uint32_t(2)); }); });
(void)({ const Value t216923 = P16_93759; ({ const Value t216924[] = {({ const Value t216925[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4254, undefined, t216925, uint32_t(5)); }), TX(260)}; invoke(t216923, NM(208), SITE(139279), t216924, uint32_t(2)); }); });
(void)({ const Value t216926 = P16_93759; ({ const Value t216927[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t216926, NM(635), SITE(139280), t216927, uint32_t(4)); }); });
Value L3_93763 = TX(11137);
(void)({ const Value t216928 = P16_93759; ({ const Value t216929[] = {L3_93763, TX(260)}; invoke(t216928, NM(135), SITE(139281), t216929, uint32_t(2)); }); });
(void)({ const Value t216930 = P16_93759; ({ const Value t216931[] = {TX(47), L3_93763, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216930, NM(292), SITE(139282), t216931, uint32_t(3)); }); });
(void)({ const Value t216932 = P16_93759; ({ const Value t216933[] = {L3_93763, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(0.3), TX(260), Value(0.0)}), listed({Value(0.62), TX(260), Value(0.22)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t216932, NM(1871), SITE(139283), t216933, uint32_t(4)); }); });
(void)({ const Value t216934 = P16_93759; ({ const Value t216935[] = {TX(1954), TX(11138), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t216934, NM(292), SITE(139284), t216935, uint32_t(3)); }); });
(void)({ const Value t216936 = P16_93759; ({ const Value t216937[] = {({ const Value t216938[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4253, undefined, t216938, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t216936, NM(135), SITE(139285), t216937, uint32_t(2)); }); });
(void)({ const Value t216939 = P16_93759; ({ const Value t216940[] = {TX(2612), ({ const Value t216941[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4253, undefined, t216941, uint32_t(3)); })}; invoke(t216939, NM(292), SITE(139286), t216940, uint32_t(2)); }); });
for (Walk t216942(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t216942.next();) { Value y_93764 = t216942.now();
(void)({ const Value t216943 = P16_93759; ({ const Value t216944[] = {glue({TX(11139), y_93764, TX(11140), y_93764}), Value(0.35), TX(2620), Value(0.6)}; invoke(t216943, NM(574), SITE(139287), t216944, uint32_t(4)); }); });
}
(void)({ const Value t216945 = P16_93759; ({ const Value t216946[] = {TX(11141), Value(0.3), TX(260), Value(0.5)}; invoke(t216945, NM(574), SITE(139288), t216946, uint32_t(4)); }); });
(void)({ const Value t216947 = P16_93759; ({ const Value t216948[] = {L3_93763, Value(0.5), TX(2593), Value(0.8)}; invoke(t216947, NM(574), SITE(139289), t216948, uint32_t(4)); }); });
(void)({ const Value t216949 = P16_93759; ({ const Value t216950[] = {TX(11142), Value(0.5), TX(2593), Value(0.8)}; invoke(t216949, NM(574), SITE(139290), t216950, uint32_t(4)); }); });
(void)({ const Value t216951 = P16_93759; ({ const Value t216952[] = {TX(11143), Value(0.5), TX(2593), Value(0.7)}; invoke(t216951, NM(210), SITE(139291), t216952, uint32_t(4)); }); });
(void)({ const Value t216953 = P16_93759; ({ const Value t216954[] = {TX(11144), Value(0.45), TX(2593), Value(0.4)}; invoke(t216953, NM(210), SITE(139292), t216954, uint32_t(4)); }); });
(void)({ const Value t216955 = P16_93759; ({ const Value t216956[] = {TX(11145), TX(260)}; invoke(t216955, NM(208), SITE(139293), t216956, uint32_t(2)); }); });
(void)({ const Value t216957 = P16_93759; ({ const Value t216958[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t216957, NM(901), SITE(139294), t216958, uint32_t(5)); }); });
(void)({ const Value t216959 = P16_93759; ({ const Value t216960[] = {TX(11146), Value(0.5), TX(2593), Value(0.6)}; invoke(t216959, NM(574), SITE(139295), t216960, uint32_t(4)); }); });
return undefined;
}
// rear 130670
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93997 = c[0]; 
Value D10_93998 = ({ const Value t219009[] = {G.B23_4277}; call(G.sym_4251, undefined, t219009, uint32_t(1)); }); Value T5_93999 = (truthy(get(get(P16_93997, NM(150), SITE(140127)), NM(615), SITE(140128))) ? TX(2649) : TX(404));
(void)({ const Value t219010 = P16_93997; ({ const Value t219011[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t219010, NM(723), SITE(140129), t219011, uint32_t(3)); }); });
(void)({ const Value t219012 = P16_93997; ({ const Value t219013[] = {TX(11626), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t219012, NM(208), SITE(140130), t219013, uint32_t(2)); }); });
(void)({ const Value t219014 = P16_93997; ({ const Value t219015[] = {TX(11627), Value(0.5), TX(2620), Value(0.7)}; invoke(t219014, NM(210), SITE(140131), t219015, uint32_t(4)); }); });
(void)({ const Value t219016 = P16_93997; ({ const Value t219017[] = {D10_93998, T5_93999}; invoke(t219016, NM(208), SITE(140132), t219017, uint32_t(2)); }); });
(void)f15911(D10_93998, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P16_93997);
(void)({ const Value t219018 = P16_93997; ({ const Value t219019[] = {TX(11628), TX(260), Value(0.6)}; invoke(t219018, NM(208), SITE(140133), t219019, uint32_t(3)); }); });
(void)({ const Value t219020 = P16_93997; ({ const Value t219021[] = {TX(11629), TX(404)}; invoke(t219020, NM(135), SITE(140134), t219021, uint32_t(2)); }); });
(void)({ const Value t219022 = P16_93997; ({ const Value t219023[] = {TX(11629), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t219022, NM(1871), SITE(140135), t219023, uint32_t(4)); }); });
(void)({ const Value t219024 = P16_93997; ({ const Value t219025[] = {TX(11630), Value(0.4), TX(260), Value(0.4)}; invoke(t219024, NM(574), SITE(140136), t219025, uint32_t(4)); }); });
Value C6_94001 = TX(11631);
(void)({ const Value t219026 = P16_93997; ({ const Value t219027[] = {C6_94001, TX(404)}; invoke(t219026, NM(135), SITE(140137), t219027, uint32_t(2)); }); });
(void)({ const Value t219028 = P16_93997; ({ const Value t219029[] = {TX(11632), T5_93999}; invoke(t219028, NM(135), SITE(140138), t219029, uint32_t(2)); }); });
(void)({ const Value t219030 = P16_93997; ({ const Value t219031[] = {C6_94001, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t219030, NM(1871), SITE(140139), t219031, uint32_t(4)); }); });
(void)({ const Value t219032 = P16_93997; ({ const Value t219033[] = {TX(11633), TX(260)}; invoke(t219032, NM(135), SITE(140140), t219033, uint32_t(2)); }); });
{ double i_94009 = 0.0;
for (; (i_94009 < 4.0); (i_94009 = (i_94009 + 1.0))) {
(void)({ const Value t219035 = P16_93997; ({ const Value t219036[] = {glue({TX(278), Value((62.6 - i_94009)), TX(1), Value((55.6 - (i_94009 * 7.0))), TX(11634)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219035, NM(574), SITE(140141), t219036, uint32_t(4)); }); });
} }
(void)({ const Value t219037 = P16_93997; ({ const Value t219038[] = {C6_94001, Value(0.4), TX(2593), Value(0.7)}; invoke(t219037, NM(574), SITE(140142), t219038, uint32_t(4)); }); });
Value O2_94002 = TX(11635);
(void)({ const Value t219039 = P16_93997; ({ const Value t219040[] = {O2_94002, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t219039, NM(208), SITE(140143), t219040, uint32_t(2)); }); });
(void)({ const Value t219041 = P16_93997; ({ const Value t219042[] = {O2_94002, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2620), Value(0.16)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t219041, NM(271), SITE(140144), t219042, uint32_t(4)); }); });
(void)({ const Value t219043 = P16_93997; ({ const Value t219044[] = {TX(11636), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t219043, NM(208), SITE(140145), t219044, uint32_t(2)); }); });
(void)({ const Value t219045 = P16_93997; ({ const Value t219046[] = {({ const Value t219047[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4253, undefined, t219047, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t219045, NM(208), SITE(140146), t219046, uint32_t(2)); }); });
(void)({ const Value t219048 = P16_93997; ({ const Value t219049[] = {({ const Value t219050[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4253, undefined, t219050, uint32_t(3)); }), Value(0.5), TX(260), Value(0.7)}; invoke(t219048, NM(210), SITE(140147), t219049, uint32_t(4)); }); });
(void)({ const Value t219051 = P16_93997; ({ const Value t219052[] = {({ const Value t219053[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4253, undefined, t219053, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t219051, NM(208), SITE(140148), t219052, uint32_t(2)); }); });
(void)({ const Value t219054 = P16_93997; ({ const Value t219055[] = {TX(11637), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t219054, NM(574), SITE(140149), t219055, uint32_t(4)); }); });
(void)({ const Value t219056 = P16_93997; ({ const Value t219057[] = {TX(11638), Value(0.4), TX(2636), Value(0.6)}; invoke(t219056, NM(574), SITE(140150), t219057, uint32_t(4)); }); });
(void)({ const Value t219058 = P16_93997; ({ const Value t219059[] = {TX(11639), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t219058, NM(574), SITE(140151), t219059, uint32_t(4)); }); });
(void)({ const Value t219060 = P16_93997; ({ const Value t219061[] = {TX(11640), TX(2636)}; invoke(t219060, NM(208), SITE(140152), t219061, uint32_t(2)); }); });
(void)({ const Value t219062 = P16_93997; ({ const Value t219063[] = {TX(11641), Value(0.4), TX(2593), Value(0.7)}; invoke(t219062, NM(210), SITE(140153), t219063, uint32_t(4)); }); });
(void)({ const Value t219064 = P16_93997; ({ const Value t219065[] = {({ const Value t219066[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4254, undefined, t219066, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219064, NM(135), SITE(140154), t219065, uint32_t(2)); }); });
(void)({ const Value t219067 = P16_93997; ({ const Value t219068[] = {TX(1954), ({ const Value t219069[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4254, undefined, t219069, uint32_t(5)); })}; invoke(t219067, NM(292), SITE(140155), t219068, uint32_t(2)); }); });
(void)({ const Value t219070 = P16_93997; ({ const Value t219071[] = {({ const Value t219072[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4254, undefined, t219072, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219070, NM(135), SITE(140156), t219071, uint32_t(2)); }); });
(void)({ const Value t219073 = P16_93997; ({ const Value t219074[] = {TX(47), ({ const Value t219075[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4254, undefined, t219075, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t219073, NM(292), SITE(140157), t219074, uint32_t(3)); }); });
(void)({ const Value t219076 = P16_93997; ({ const Value t219077[] = {({ const Value t219078[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4254, undefined, t219078, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219076, NM(208), SITE(140158), t219077, uint32_t(2)); }); });
(void)({ const Value t219079 = P16_93997; ({ const Value t219080[] = {TX(379), ({ const Value t219081[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4254, undefined, t219081, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t219079, NM(292), SITE(140159), t219080, uint32_t(3)); }); });
if (!truthy(get(get(P16_93997, NM(150), SITE(140160)), NM(1123), SITE(140161)))) {
{
(void)({ const Value t219082 = P16_93997; ({ const Value t219083[] = {TX(11642), Value(1.6), TX(260), Value(1.0)}; invoke(t219082, NM(574), SITE(140162), t219083, uint32_t(4)); }); });
(void)({ const Value t219084 = P16_93997; ({ const Value t219085[] = {TX(11643), Value(0.35), TX(2620), Value(0.8)}; invoke(t219084, NM(574), SITE(140163), t219085, uint32_t(4)); }); });
Value W9_94010 = TX(11644);
(void)({ const Value t219086 = P16_93997; ({ const Value t219087[] = {W9_94010, TX(404)}; invoke(t219086, NM(208), SITE(140164), t219087, uint32_t(2)); }); });
(void)({ const Value t219088 = P16_93997; ({ const Value t219089[] = {W9_94010, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(373), Value(0.85)}), listed({Value(0.45), TX(373), Value(0.3)}), listed({Value(0.8), TX(404), Value(0.0)}), listed({Value(0.9), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.9)})})}; invoke(t219088, NM(271), SITE(140165), t219089, uint32_t(4)); }); });
(void)({ const Value t219090 = P16_93997; ({ const Value t219091[] = {W9_94010, Value(0.4), TX(2593), Value(0.7)}; invoke(t219090, NM(210), SITE(140166), t219091, uint32_t(4)); }); });
(void)({ const Value t219092 = P16_93997; ({ const Value t219093[] = {TX(11645), Value(0.4), TX(2593), Value(0.4)}; invoke(t219092, NM(210), SITE(140167), t219093, uint32_t(4)); }); });
for (Walk t219094(listed({Value(1.0), Value((-1.0))})); t219094.next();) { Value s2_94011 = t219094.now();
{
(void)({ const Value t219095 = P16_93997; ({ const Value t219096[] = {glue({TX(278), Value((num(s2_94011) * 90.6)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11647), Value((num(s2_94011) * 90.6)), TX(11648)}), TX(404)}; invoke(t219095, NM(208), SITE(140168), t219096, uint32_t(2)); }); });
(void)({ const Value t219097 = P16_93997; ({ const Value t219098[] = {glue({TX(278), Value((num(s2_94011) * 90.6)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11647), Value((num(s2_94011) * 90.6)), TX(11648)}), TX(373), Value(0.3)}; invoke(t219097, NM(208), SITE(140169), t219098, uint32_t(3)); }); });
(void)({ const Value t219099 = P16_93997; ({ const Value t219100[] = {glue({TX(278), Value((num(s2_94011) * 90.6)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11646), Value((num(s2_94011) * 93.0)), TX(11647), Value((num(s2_94011) * 90.6)), TX(11648)}), Value(0.35), TX(2593), Value(0.7)}; invoke(t219099, NM(210), SITE(140170), t219100, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t219101 = P16_93997; ({ const Value t219102[] = {TX(11649), TX(404)}; invoke(t219101, NM(135), SITE(140171), t219102, uint32_t(2)); }); });
(void)({ const Value t219103 = P16_93997; ({ const Value t219104[] = {TX(11650), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219103, NM(135), SITE(140172), t219104, uint32_t(2)); }); });
return undefined;
}
// draw 136295
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95582 = c[0]; Value L3_95583 = c[1]; Value X_95584 = c[2]; 
const Value t229118 = listOf(({ const Value t229117[] = {P16_95582, L3_95583, X_95584, made(SHAPE(2155), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4374, undefined, t229117, uint32_t(4)); })); Value x_95585 = element(t229118, 0.0); Value y_95586 = element(t229118, 1.0);
(void)({ const Value t229119[] = {P16_95582, ({ const Value t229120[] = {Value((num(x_95585) * 0.74)), Value(0.0), Value((num(x_95585) * 0.3)), y_95586}; call(G.between4_4385, undefined, t229120, uint32_t(4)); }), Value(0.0), y_95586, Value(0.1)}; call(G.raise_4377, undefined, t229119, uint32_t(5)); });
(void)({ const Value t229121[] = {P16_95582, ({ const Value t229122[] = {Value((num(x_95585) * 0.74)), Value(0.0), Value((num(x_95585) * 0.3)), y_95586}; call(G.two7_4383, undefined, t229122, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4376, undefined, t229121, uint32_t(4)); });
(void)({ const Value t229123[] = {P16_95582, ({ const Value t229124[] = {Value((num(x_95585) * 1.34)), Value(0.0), Value((num(x_95585) * 1.22)), Value((num(y_95586) - 8.0)), Value(3.0)}; call(G.two7_4383, undefined, t229124, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4376, undefined, t229123, uint32_t(4)); });
(void)({ const Value t229125[] = {P16_95582, Value((num(x_95585) * 1.62)), Value((num(x_95585) * 1.6)), Value(0.0), add(L3_95583, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229125, uint32_t(8)); });
(void)({ const Value t229126 = P16_95582; ({ const Value t229127[] = {glue({TX(278), ({ const Value t229128[] = {Value((num(x_95585) * 0.3))}; call(G.N5_4370, undefined, t229128, uint32_t(1)); }), TX(1), ({ const Value t229129[] = {add(y_95586, Value(11.0))}; call(G.N5_4370, undefined, t229129, uint32_t(1)); }), TX(259), ({ const Value t229130[] = {Value((num(x_95585) * 0.92))}; call(G.N5_4370, undefined, t229130, uint32_t(1)); }), TX(1), ({ const Value t229131[] = {add(y_95586, Value(5.0))}; call(G.N5_4370, undefined, t229131, uint32_t(1)); }), TX(259), ({ const Value t229132[] = {Value((num(x_95585) * 0.86))}; call(G.N5_4370, undefined, t229132, uint32_t(1)); }), TX(1), ({ const Value t229133[] = {add(y_95586, Value(9.0))}; call(G.N5_4370, undefined, t229133, uint32_t(1)); }), TX(259), ({ const Value t229134[] = {Value((num(x_95585) * 0.34))}; call(G.N5_4370, undefined, t229134, uint32_t(1)); }), TX(1), ({ const Value t229135[] = {add(y_95586, Value(15.0))}; call(G.N5_4370, undefined, t229135, uint32_t(1)); }), TX(280)}), TX(260), Value(0.9)}; invoke(t229126, NM(135), SITE(143913), t229127, uint32_t(3)); }); });
return undefined;
}
// draw 136413
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95659 = c[0]; Value L3_95660 = c[1]; Value X_95661 = c[2]; 
const Value t229308 = listOf(({ const Value t229307[] = {P16_95659, L3_95660, X_95661, made(SHAPE(2155), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4374, undefined, t229307, uint32_t(4)); })); Value x_95662 = element(t229308, 0.0); Value y_95663 = element(t229308, 1.0);
(void)({ const Value t229309[] = {P16_95659, ({ const Value t229310[] = {Value((num(x_95662) * 0.66)), Value(0.0), Value((num(x_95662) * 0.44)), y_95663}; call(G.between4_4385, undefined, t229310, uint32_t(4)); }), Value(0.0), y_95663, Value(0.07)}; call(G.raise_4377, undefined, t229309, uint32_t(5)); });
(void)({ const Value t229311[] = {P16_95659, ({ const Value t229312[] = {Value((num(x_95662) * 0.66)), Value(0.0), Value((num(x_95662) * 0.44)), y_95663}; call(G.two7_4383, undefined, t229312, uint32_t(4)); }), Value(0.36)}; call(G.fold_4376, undefined, t229311, uint32_t(3)); });
(void)({ const Value t229313[] = {P16_95659, Value((num(x_95662) * 0.34)), Value((num(L3_95660) * 0.38))}; call(G.jets_4382, undefined, t229313, uint32_t(3)); });
return undefined;
}
// draw 136544
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95749 = c[0]; Value L3_95750 = c[1]; Value X_95751 = c[2]; 
const Value t229503 = listOf(({ const Value t229502[] = {P16_95749, L3_95750, X_95751, made(SHAPE(2155), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4374, undefined, t229502, uint32_t(4)); })); Value x_95752 = element(t229503, 0.0); Value y_95753 = element(t229503, 1.0);
(void)({ const Value t229504[] = {P16_95749, ({ const Value t229505[] = {Value((num(x_95752) * 1.1)), Value(0.0), Value((num(x_95752) * 0.92)), y_95753, Value(3.0)}; call(G.between4_4385, undefined, t229505, uint32_t(5)); }), Value(0.0), y_95753, Value(0.07)}; call(G.raise_4377, undefined, t229504, uint32_t(5)); });
(void)({ const Value t229506[] = {P16_95749, ({ const Value t229507[] = {Value((num(x_95752) * 1.4)), Value(0.0), Value((num(x_95752) * 1.34)), y_95753, Value(5.0)}; call(G.two7_4383, undefined, t229507, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4376, undefined, t229506, uint32_t(4)); });
(void)({ const Value t229508[] = {P16_95749, Value((num(x_95752) * 1.42)), Value((num(x_95752) * 1.4)), Value(0.0), add(L3_95750, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2151), {Value(5.0)})}; call(G.wing2_4372, undefined, t229508, uint32_t(8)); });
(void)({ const Value t229509[] = {P16_95749, Value((num(x_95752) * 0.62)), Value((num(x_95752) * 0.42)), Value(0.0), Value((num(L3_95750) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1574), {Value(14.0)})}; call(G.swell_4371, undefined, t229509, uint32_t(8)); });
Value D10_95754 = glue({TX(278), ({ const Value t229510[] = {Value(((-num(x_95752)) * 0.6))}; call(G.N5_4370, undefined, t229510, uint32_t(1)); }), TX(13513), ({ const Value t229511[] = {Value(((-num(x_95752)) * 0.445))}; call(G.N5_4370, undefined, t229511, uint32_t(1)); }), TX(1), ({ const Value t229512[] = {Value((num(L3_95750) * 0.258))}; call(G.N5_4370, undefined, t229512, uint32_t(1)); }), TX(279), ({ const Value t229513[] = {Value(((-num(x_95752)) * 0.42))}; call(G.N5_4370, undefined, t229513, uint32_t(1)); }), TX(1), ({ const Value t229514[] = {Value((num(L3_95750) * 0.3))}; call(G.N5_4370, undefined, t229514, uint32_t(1)); }), TX(249), ({ const Value t229515[] = {Value(((-num(x_95752)) * 0.34))}; call(G.N5_4370, undefined, t229515, uint32_t(1)); }), TX(1), ({ const Value t229516[] = {Value((num(L3_95750) * 0.305))}; call(G.N5_4370, undefined, t229516, uint32_t(1)); }), TX(2617), ({ const Value t229517[] = {Value((num(L3_95750) * 0.324))}; call(G.N5_4370, undefined, t229517, uint32_t(1)); }), TX(249), ({ const Value t229518[] = {Value((num(x_95752) * 0.34))}; call(G.N5_4370, undefined, t229518, uint32_t(1)); }), TX(1), ({ const Value t229519[] = {Value((num(L3_95750) * 0.305))}; call(G.N5_4370, undefined, t229519, uint32_t(1)); }), TX(279), ({ const Value t229520[] = {Value((num(x_95752) * 0.42))}; call(G.N5_4370, undefined, t229520, uint32_t(1)); }), TX(1), ({ const Value t229521[] = {Value((num(L3_95750) * 0.3))}; call(G.N5_4370, undefined, t229521, uint32_t(1)); }), TX(249), ({ const Value t229522[] = {Value((num(x_95752) * 0.445))}; call(G.N5_4370, undefined, t229522, uint32_t(1)); }), TX(1), ({ const Value t229523[] = {Value((num(L3_95750) * 0.258))}; call(G.N5_4370, undefined, t229523, uint32_t(1)); }), TX(259), ({ const Value t229524[] = {Value((num(x_95752) * 0.6))}; call(G.N5_4370, undefined, t229524, uint32_t(1)); }), TX(13514)});
(void)({ const Value t229525 = P16_95749; ({ const Value t229526[] = {add(D10_95754, TX(280)), Value(3.0), Value((num(L3_95750) * 0.32)), listed({listed({Value(0.0), TX(260), Value(0.85)}), listed({Value(0.35), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.04)})})}; invoke(t229525, NM(271), SITE(143957), t229526, uint32_t(4)); }); });
(void)({ const Value t229527 = P16_95749; ({ const Value t229528[] = {D10_95754, Value(0.4), TX(260), Value(0.34)}; invoke(t229527, NM(210), SITE(143958), t229528, uint32_t(4)); }); });
return undefined;
}
// function 136849
Value w16240(const Call& c) { (void)c;     Value v_95962 = c[0]; 
return Value((-num(v_95962)));
}
// function 136879
Value w16248(const Call& c) { (void)c;   const Value s2_96002 = c.fn->held_()[0];  Value v_96004 = c[0]; 
return Value((num(v_96004) * num(s2_96002)));
}
// run9 137847
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_96456 = c.fn->held_()[0]; const Value s2_96443 = c.fn->held_()[1]; const Value T5_96447 = c.fn->held_()[2]; const Value side7_96455 = c.fn->held_()[3]; const Value w_96440 = c.fn->held_()[4]; const Value E2_96448 = c.fn->held_()[5]; const Value hall5_96452 = c.fn->held_()[6];  Value S37_96460 = c[0]; Value z_96461 = c[1]; Value H6_96462 = c[2]; Value X_96463 = c[3]; Value d_96464 = c[4]; Value j_96465 = c[5]; Value off3_96466 = c[6]; Value a0_96467 = c[7]; Value b0_96468 = c[8]; 
{ double e_96469 = 0.0;
for (; ({ double t231173 = e_96469; less(Value(t231173), get(S37_96460, NM(153), SITE(145207)), 0); }); (e_96469 = (e_96469 + 1.0))) {
{
double C6_96470 = (num(X_96463) - ({ double t231174 = (num(d_96464) * e_96469); (t231174 * num(get(S37_96460, NM(196), SITE(145208)))); })); double x02_96471 = (C6_96470 - (num(get(S37_96460, NM(59), SITE(145209))) / 2.0)); double x12_96472 = (C6_96470 + (num(get(S37_96460, NM(59), SITE(145210))) / 2.0));
if ((less(Value(x02_96471), a0_96467, 0) || less(Value(x12_96472), b0_96468, 1))) {
continue;
}
Value f3_96473 = ({ const Value t231175 = Q6_96456; ({ const Value t231176[] = {Value((less(d_96464, Value(0.0), 1) ? x12_96472 : x02_96471))}; invoke(t231175, NM(78), SITE(145211), t231176, uint32_t(1)); }); }); Value r_96474 = ({ const Value t231177 = Q6_96456; ({ const Value t231178[] = {Value((less(d_96464, Value(0.0), 1) ? x02_96471 : x12_96472))}; invoke(t231177, NM(78), SITE(145212), t231178, uint32_t(1)); }); });
if (((Jmax(num(f3_96473), num(r_96474)) < (num(s2_96443) - 30.0)) || less(Value(Jmin(num(f3_96473), num(r_96474))), add(s2_96443, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t231179 = self; ({ const Value t231180[] = {S37_96460, f16374(f3_96473, T5_96447, side7_96455, z_96461, w_96440, off3_96466, E2_96448, H6_96462), f16374(r_96474, T5_96447, side7_96455, z_96461, w_96440, off3_96466, E2_96448, H6_96462), Value(e_96469), j_96465, Value((truthy(hall5_96452) ? 8.0 : 0.0))}; invoke(t231179, NM(2746), SITE(145213), t231180, uint32_t(6)); }); });
}
} }
return undefined;
}
// sheet 138028
Value w16397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1361), SITE(145373)))) {
return get(self, NM(1361), SITE(145374));
}
Value c2_96605 = ({ const Value t231397 = ({ const Value t231395 = ({ const Value t231393 = global(NM(5), SITE(145375)); ({ const Value t231394[] = {TX(19)}; invoke(t231393, NM(41), SITE(145376), t231394, uint32_t(1)); }); }); ({ const Value t231396[] = {TX(20)}; invoke(t231395, NM(43), SITE(145377), t231396, uint32_t(1)); }); }); set(self, NM(167), t231397, SITE(145378)); t231397; });
(void)({ const Value t231400 = ({ const Value t231398 = get(self, NM(344), SITE(145379)); ({ const Value t231399[] = {Value(1024.0), Value(1024.0)}; invoke(t231398, NM(1361), SITE(145380), t231399, uint32_t(2)); }); }); set(self, NM(1361), t231400, SITE(145381)); t231400; });
for (Walk t231401(listed({Value(0.0), Value(1.0)})); t231401.next();) { Value inner2_96606 = t231401.now();
{
(void)({ const double t231402 = 512.0; set(get(c2_96605, NM(1537), SITE(145382)), NM(29), Value(t231402), SITE(145383)); t231402; });
(void)({ const double t231403 = 280.0; set(get(c2_96605, NM(1537), SITE(145384)), NM(42), Value(t231403), SITE(145385)); t231403; });
(void)({ const Value t231404 = c2_96605; ({ const Value t231405[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t231404, NM(572), SITE(145386), t231405, uint32_t(6)); }); });
(void)f3452(({ const Value t231406[] = {c2_96605, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2991, t231406, uint32_t(3)); }), 10.3, 5.6, inner2_96606);
(void)({ const Value t231407 = get(self, NM(344), SITE(145387)); ({ const Value t231408[] = {get(self, NM(1361), SITE(145388)), get(c2_96605, NM(1537), SITE(145389)), Value((num(inner2_96606) * 512.0)), Value(744.0), Value(false)}; invoke(t231407, NM(188), SITE(145390), t231408, uint32_t(5)); }); });
}
}
(void)({ const Value t231409 = get(self, NM(344), SITE(145391)); ({ const Value t231410[] = {get(self, NM(1361), SITE(145392))}; invoke(t231409, NM(3174), SITE(145393), t231410, uint32_t(1)); }); });
return get(self, NM(1361), SITE(145394));
}
// at 138043
Value w16398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96607 = c[0]; Value o_96608 = c[1]; Value h4_96609 = c[2]; 
Value A3_96610 = get(self, NM(1428), SITE(145395)); Value p_96611 = ({ const Value t231411 = get(A3_96610, NM(1474), SITE(145396)); ({ const Value t231412[] = {s2_96607, ({ const Value t231414 = self; Value t231413 = get(t231414, NM(3370), SITE(145397)); if (!truthy(t231413)) { t231413 = Value(object()); set(t231414, NM(3370), t231413, SITE(145398)); } t231413; })}; invoke(t231411, NM(54), SITE(145399), t231412, uint32_t(2)); }); }); Value e_96612 = get(A3_96610, NM(957), SITE(145400));
return listed({Value(({ Value t231416 = ({ Value t231415 = get(p_96611, NM(7), SITE(145401)); add(t231415, Value((std::cos(num(get(p_96611, NM(134), SITE(145402)))) * num(o_96608)))); }); (num(t231416) - num(element(e_96612, 0.0))); })), Value(({ Value t231417 = add(get(p_96611, NM(8), SITE(145403)), h4_96609); (num(t231417) - num(element(e_96612, 1.0))); })), Value(({ Value t231419 = ({ Value t231418 = get(p_96611, NM(146), SITE(145404)); add(t231418, Value((std::sin(num(get(p_96611, NM(134), SITE(145405)))) * num(o_96608)))); }); (num(t231419) - num(element(e_96612, 2.0))); }))});
}
// function 140469
Value w16565(const Call& c) { (void)c;   const Value rift0_97735 = c.fn->held_()[0];  Value v2_97761 = c[0]; Value i_97762 = c[1]; 
return Value((num(v2_97761) - ({ Value t234853 = element(rift0_97735, i_97762); (num(t234853) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97762))); })));
}
// function 141371
Value w16675(const Call& c) { (void)c;     const Value t236092 = listOf(c[0]); Value u_98374 = element(t236092, 0.0); Value v_98375 = element(t236092, 1.0); Value c2_98376 = element(t236092, 2.0); 
return listed({Value((num(u_98374) - 4.6)), v_98375, c2_98376});
}
// sail 141412
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98423 = c[0]; Value b_98424 = c[1]; Value t236182 = c[2]; if (t236182.undef()) t236182 = TX(2598); Value col_98425 = t236182; 
const Value t236184 = listOf(({ const Value t236183 = get(get(self, NM(730), SITE(149368)), NM(331), SITE(149369)); truthy(t236183) ? t236183 : listed({Value(9.0)}); })); Value wf_98426 = element(t236184, 0.0); double u_98427 = (num(add(element(get(get(self, NM(730), SITE(149370)), NM(215), SITE(149371)), 0.0), wf_98426)) - 0.5); Value fr_98428 = (truthy(get(get(self, NM(730), SITE(149374)), NM(303), SITE(149375))) ? element(get(get(self, NM(730), SITE(149372)), NM(303), SITE(149373)), 0.0) : Value(0.0)); double t_98429 = (num(b_98424) / ({ Value t236185 = element(get(get(self, NM(730), SITE(149376)), NM(13), SITE(149377)), 1.0); (num(t236185) - num(element(get(get(self, NM(730), SITE(149378)), NM(215), SITE(149379)), 1.0))); })); Value e_98430 = ({ const Value t236186 = self; ({ const Value t236187[] = {Value(t_98429), Value(1.0)}; invoke(t236186, NM(1006), SITE(149380), t236187, uint32_t(2)); }); }); Value q2_98431 = listed({listed({Value((num(add(Value(u_98427), fr_98428)) - 4.0)), Value((num(({ const Value t236188 = self; ({ const Value t236189[] = {Value((num(add(Value(u_98427), fr_98428)) - 4.0))}; invoke(t236188, NM(13), SITE(149381), t236189, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_98427), fr_98428), a2_98423), Value((num(({ const Value t236190 = self; ({ const Value t236191[] = {add(add(Value(u_98427), fr_98428), a2_98423)}; invoke(t236190, NM(13), SITE(149382), t236191, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_98430, 0.0), fr_98428), Value(0.3)), element(e_98430, 1.0), Value(true)}), listed({Value((num(add(element(e_98430, 0.0), fr_98428)) - 4.0)), element(e_98430, 1.0), Value(true)})}); Value d_98432 = ({ const Value t236192 = self; ({ const Value t236193[] = {q2_98431}; invoke(t236192, NM(259), SITE(149383), t236193, uint32_t(1)); }); });
(void)({ const Value t236194 = get(self, NM(797), SITE(149384)); ({ const Value t236195[] = {d_98432, col_98425}; invoke(t236194, NM(208), SITE(149385), t236195, uint32_t(2)); }); });
(void)({ const Value t236196 = get(self, NM(797), SITE(149386)); ({ const Value t236197[] = {d_98432, Value((num(get(self, NM(78), SITE(149387))) * u_98427)), Value(({ Value t236198 = get(self, NM(78), SITE(149388)); (num(t236198) * num(add(Value(u_98427), a2_98423))); })), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t236196, NM(1870), SITE(149389), t236197, uint32_t(4)); }); });
(void)({ const Value t236199 = get(self, NM(797), SITE(149390)); ({ const Value t236200[] = {d_98432, Value(0.35), TX(260), Value(0.8)}; invoke(t236199, NM(210), SITE(149391), t236200, uint32_t(4)); }); });
return undefined;
}
// function 142828
Value w16775(const Call& c) { (void)c;   Box* u_98747 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t237987 = listOf(c[0]); Value a2_98748 = element(t237987, 0.0); Value b_98749 = element(t237987, 1.0); 
return listed({add(u_98747->v, a2_98748), add(Value(((-28.0) - ((num(u_98747->v) - 46.0) * 0.12))), b_98749)});
}
// function 143973
Value w16874(const Call& c) { (void)c;     Value p_99220 = c[0]; 
return ({ const Value t239164 = ({ const Value t239162 = p_99220; ({ const Value t239163[] = {TX(1)}; invoke(t239162, NM(20), SITE(151295), t239163, uint32_t(1)); }); }); ({ const Value t239165[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t239164, NM(16), SITE(151296), t239165, uint32_t(1)); }); });
}
// sip 144139
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value o_99283 = c[0]; Value u_99284 = c[1]; 
double s2_99285 = ({ Value t239284 = ({ const Value t239282[] = {Value(((Jmod(num(u_99284), 6.0) - 2.0) * 2.0))}; call(G.ease9_4668, undefined, t239282, uint32_t(1)); }); (num(t239284) * (1.0 - num(({ const Value t239283[] = {Value(((Jmod(num(u_99284), 6.0) - 3.6) * 2.0))}; call(G.ease9_4668, undefined, t239283, uint32_t(1)); })))); });
(void)({ const Value t239285[] = {o_99283, Value(G.STAND2_4685), Value((2.0 - (4.0 * s2_99285))), Value((4.0 - (16.0 * s2_99285))), TX(1103), TX(2203)}; call(G.pose2_4701, undefined, t239285, uint32_t(6)); });
(void)({ const Value t239287 = ({ const Value t239286[] = {Value(0.24), Value(0.13), Value(s2_99285)}; call(G.mix13_4667, undefined, t239286, uint32_t(3)); }); put(o_99283, Value(11.0), t239287); t239287; });
(void)({ const Value t239289 = ({ const Value t239288[] = {Value((-0.3)), Value(0.06), Value(s2_99285)}; call(G.mix13_4667, undefined, t239288, uint32_t(3)); }); put(o_99283, Value(12.0), t239289); t239289; });
return undefined;
}
// can 144186
Value w16904(const Call& c) { Globals& G = *now_; (void)c;     Value o_99302 = c[0]; Value u_99303 = c[1]; 
(void)({ const Value t239333[] = {o_99302, Value(G.STAND2_4685), Value(3.0), Value(16.0), TX(2203), TX(1269)}; call(G.pose2_4701, undefined, t239333, uint32_t(6)); });
(void)({ const Value t239334 = o_99302; const Value t239335 = Value(12.0); const Value t239336 = element(t239334, t239335); const Value t239337 = add(t239336, Value((0.04 * std::sin(((num(u_99303) * G.TAU62_4661) * 2.4))))); put(t239334, t239335, t239337); t239337; });
return undefined;
}
// next 144273
Value w16914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239438 = get(self, NM(150), SITE(151329)); ({ const Value t239439[] = {get(self, NM(78), SITE(151330))}; invoke(t239438, NM(206), SITE(151331), t239439, uint32_t(1)); }); });
(void)({ const Value t239440 = get(self, NM(7), SITE(151332)); set(self, NM(260), t239440, SITE(151333)); t239440; });
(void)({ const Value t239441 = get(self, NM(804), SITE(151334)); set(self, NM(3520), t239441, SITE(151335)); t239441; });
({ const Value t239442 = self; const Value t239444 = get(t239442, NM(87), SITE(151336)); const double t239445 = (num(t239444) + 1.0); set(t239442, NM(87), Value(t239445), SITE(151337)); t239445; });
(void)({ const double t239446 = 0.0; set(self, NM(160), Value(t239446), SITE(151338)); t239446; });
Value p_99330 = ({ const Value t239448 = ({ Value t239447 = get(self, NM(730), SITE(151339)); element(t239447, get(self, NM(87), SITE(151340))); }); set(self, NM(259), t239448, SITE(151341)); t239448; });
if (truthy(({ const Value t239449 = p_99330; !truthy(t239449) ? t239449 : Value(equal(get(p_99330, NM(1065), SITE(151342)), TX(89))); }))) {
(void)({ const Value t239450 = self; ({ const Value t239451[] = {p_99330}; invoke(t239450, NM(479), SITE(151343), t239451, uint32_t(1)); }); });
}
return undefined;
}
// fy 144450
Value w16922(const Call& c) { Globals& G = *now_; (void)c;     Value y_99391 = c[0]; 
return Value(({ double t239620 = G.Fy_4710; (t239620 - (num(y_99391) * num(G.Fk_4711))); }));
}
// stroll 144716
Value w16924(const Call& c) { (void)c;     Value by3_99394 = c[0]; 
return made(SHAPE(2259), {TX(89), by3_99394});
}
// mix14 146589
Value w17054(const Call& c) { (void)c;     Value a2_100331 = c[0]; Value b_100332 = c[1]; Value f3_100333 = c[2]; 
return add(a2_100331, Value(((num(b_100332) - num(a2_100331)) * num(f3_100333))));
}
// clear 146622
Value w17061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242668 = global(NM(51), SITE(154117)); ({ const Value t242669[] = {get(self, NM(259), SITE(154118)), G.REST2_4747}; invoke(t242668, NM(459), SITE(154119), t242669, uint32_t(2)); }); });
(void)({ const double t242670 = (-1.0); set(self, NM(160), Value(t242670), SITE(154120)); t242670; });
(void)({ const Value t242671 = TX(2); set(self, NM(57), t242671, SITE(154121)); t242671; });
(void)({ const bool t242672 = false; set(self, NM(516), Value(t242672), SITE(154122)); t242672; });
(void)({ const double t242673 = 0.0; set(get(self, NM(3599), SITE(154123)), NM(55), Value(t242673), SITE(154124)); t242673; });
(void)({ const double t242675 = ({ const double t242674 = 0.0; set(self, NM(709), Value(t242674), SITE(154125)); t242674; }); set(self, NM(1244), Value(t242675), SITE(154126)); t242675; });
(void)({ const Value t242678 = ({ const Value t242677 = ({ const Value t242676 = null; set(self, NM(644), t242676, SITE(154127)); t242676; }); set(self, NM(270), t242677, SITE(154128)); t242677; }); set(self, NM(133), t242678, SITE(154129)); t242678; });
(void)({ const Value t242679 = null; set(self, NM(1366), t242679, SITE(154130)); t242679; });
(void)({ const bool t242682 = ({ const bool t242681 = ({ const bool t242680 = false; set(self, NM(922), Value(t242680), SITE(154131)); t242680; }); set(self, NM(3600), Value(t242681), SITE(154132)); t242681; }); set(self, NM(3601), Value(t242682), SITE(154133)); t242682; });
(void)({ const Value t242683 = ({ 0.0; undefined; }); set(self, NM(215), t242683, SITE(154134)); t242683; });
(void)({ const Value t242684 = null; set(self, NM(1314), t242684, SITE(154135)); t242684; });
return undefined;
}
// blaze 147162
Value w17093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100757 = c[0]; Value q2_100758 = c[1]; Value time_100759 = c[2]; Value in__100760 = c[3]; 
Value f3_100761 = get(self, NM(1244), SITE(154971));
if (less(f3_100761, Value(0.02), 0)) {
return undefined;
}
double m3_100762 = 70.0; double W9_100763 = 256.0; double H6_100764 = 256.0;
(void)({ const Value t243621 = self; ({ const Value t243622[] = {A3_100757, TX(13924), Value(W9_100763), Value(H6_100764), Value(m3_100762), Value(function(w17094, "", 1, {Value(W9_100763), Value(H6_100764), Value(m3_100762), f3_100761, time_100759, self}, 2)), ({ const Value t243623 = self; ({ const Value t243624[] = {A3_100757, q2_100758, ({ const Value t243625 = self; invoke(t243625, NM(1919), SITE(154972), nullptr, uint32_t(0)); }), get(get(self, NM(259), SITE(154973)), NM(123), SITE(154974)), Value((({ Value t243630 = get(get(self, NM(167), SITE(154975)), NM(209), SITE(154976)); (num(t243630) * (0.52 - (0.2 * num(({ const Value t243629 = ({ Value t243627; t243627 = ({ const Value t243628 = get(get(self, NM(543), SITE(154977)), NM(2062), SITE(154978)); if (t243628.none()) goto L243626; get(t243628, NM(2976), SITE(154979)); }); L243626: t243627; }); truthy(t243629) ? t243629 : Value(0.0); }))))); }) - (4.0 / m3_100762)))}; invoke(t243623, NM(54), SITE(154980), t243624, uint32_t(5)); }); }), null, ({ const Value t243631 = in__100760; truthy(t243631) ? t243631 : Value(true); })}; invoke(t243621, NM(1732), SITE(154981), t243622, uint32_t(9)); }); });
return undefined;
}
// function 149592
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value v_101573 = c[0]; 
return ({ const Value t246580 = get(v_101573, NM(235), SITE(157973)); !truthy(t246580) ? t246580 : Value(!truthy(({ const Value t246578 = G.SAD_4835; ({ const Value t246579[] = {get(v_101573, NM(2173), SITE(157974))}; invoke(t246578, NM(58), SITE(157975), t246579, uint32_t(1)); }); }))); });
}
// function 150480
Value w17640(const Call& c) { (void)c;     Value e_102073 = c[0]; 
return Value(({ double t249061 = ({ double t249060 = ({ Value t249057 = ({ const Value t249053 = e_102073; ({ const Value t249054[] = {TX(1951), TX(1899), TX(14167)}; invoke(t249053, NM(54), SITE(159646), t249054, uint32_t(3)); }); }); (num(t249057) * num(({ const Value t249055 = e_102073; ({ const Value t249056[] = {Value((-6.0)), Value(0.0)}; invoke(t249055, NM(410), SITE(159647), t249056, uint32_t(2)); }); }))); }); (t249060 * num(({ const Value t249058 = e_102073; ({ const Value t249059[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t249058, NM(427), SITE(159648), t249059, uint32_t(3)); }); }))); }); (t249061 * (truthy(get(e_102073, NM(1796), SITE(159649))) ? 0.5 : 1.2)); }));
}
// function 150488
Value w17648(const Call& c) { (void)c;     Value e_102081 = c[0]; 
return Value((({ double t249131 = ({ Value t249128 = ({ const Value t249124 = e_102081; ({ const Value t249125[] = {TX(79), TX(14163)}; invoke(t249124, NM(54), SITE(159679), t249125, uint32_t(2)); }); }); (num(t249128) * num(({ const Value t249126 = e_102081; ({ const Value t249127[] = {Value(0.0), Value(5.0)}; invoke(t249126, NM(410), SITE(159680), t249127, uint32_t(2)); }); }))); }); (t249131 * num(({ const Value t249129 = e_102081; ({ const Value t249130[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t249129, NM(427), SITE(159681), t249130, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150495
Value w17655(const Call& c) { (void)c;     Value e_102088 = c[0]; 
return Value((({ Value t249177 = ({ const Value t249173 = e_102088; ({ const Value t249174[] = {TX(205)}; invoke(t249173, NM(54), SITE(159701), t249174, uint32_t(1)); }); }); (num(t249177) * num(({ const Value t249175 = e_102088; ({ const Value t249176[] = {Value((-5.0)), Value(0.0)}; invoke(t249175, NM(410), SITE(159702), t249176, uint32_t(2)); }); }))); }) * 1.3));
}
// function 150506
Value w17666(const Call& c) { (void)c;     Value e_102099 = c[0]; 
return Value((({ double t249269 = ({ double t249266 = ({ double t249263 = ({ double t249262 = (equal(get(e_102099, NM(79), SITE(159751)), TX(43)) ? 1.0 : double(equal(get(e_102099, NM(409), SITE(159750)), TX(225)))); (t249262 * num(({ const Value t249260 = e_102099; ({ const Value t249261[] = {TX(14168), TX(1899)}; invoke(t249260, NM(54), SITE(159752), t249261, uint32_t(2)); }); }))); }); (t249263 * double(less(get(e_102099, NM(209), SITE(159753)), Value(2350.0), 0))); }); (t249266 * num(({ const Value t249264 = e_102099; ({ const Value t249265[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t249264, NM(427), SITE(159754), t249265, uint32_t(3)); }); }))); }); (t249269 * num(add(({ const Value t249267 = e_102099; ({ const Value t249268[] = {Value((-6.0)), Value(0.0)}; invoke(t249267, NM(410), SITE(159755), t249268, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 150610
Value w17777(const Call& c) { Globals& G = *now_; (void)c;     Value e_102210 = c[0]; 
return Value(({ double t250039 = ({ double t250036 = ({ Value t250033 = ({ const Value t250030 = e_102210; ({ const Value t250031[] = {Value(140.0), Value(280.0)}; invoke(t250030, NM(427), SITE(160180), t250031, uint32_t(2)); }); }); (num(t250033) * num(({ const Value t250032[] = {get(e_102210, NM(142), SITE(160181)), Value(24.0), Value(30.0)}; call(G.up4_4869, undefined, t250032, uint32_t(3)); }))); }); (t250036 * num(({ const Value t250034 = e_102210; ({ const Value t250035[] = {Value(6.0), Value(20.0)}; invoke(t250034, NM(410), SITE(160182), t250035, uint32_t(2)); }); }))); }); (t250039 * num(({ const Value t250037 = e_102210; ({ const Value t250038[] = {TX(2139), TX(14175), TX(79)}; invoke(t250037, NM(54), SITE(160183), t250038, uint32_t(3)); }); }))); }));
}
// function 150939
Value w17824(const Call& c) { (void)c;   const Value r_102333 = c.fn->held_()[0];  Value q2_102358 = c[0]; 
return Value(({ Value t250697 = get(q2_102358, NM(194), SITE(160795)); equal(t250697, get(r_102333, NM(194), SITE(160796))); }));
}
// function 151710
Value w17911(const Call& c) { (void)c;   const Value late3_102702 = c.fn->held_()[0];  Value k2_102717 = c[0]; 
return Value(!truthy(({ const Value t251976 = late3_102702; ({ const Value t251977[] = {k2_102717}; invoke(t251976, NM(311), SITE(161981), t251977, uint32_t(1)); }); })));
}
// drop 151820
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102760 = c[0]; Value t252122 = c[1]; if (t252122.undef()) t252122 = Value(0.3); Value s2_102761 = t252122; 
Value i_102762 = ({ const Value t252123 = get(self, NM(1399), SITE(162143)); ({ const Value t252124[] = {v_102760}; invoke(t252123, NM(388), SITE(162144), t252124, uint32_t(1)); }); });
if (less(i_102762, Value(0.0), 3)) {
(void)({ const Value t252125 = get(self, NM(1399), SITE(162145)); ({ const Value t252126[] = {i_102762, Value(1.0)}; invoke(t252125, NM(349), SITE(162146), t252126, uint32_t(2)); }); });
}
(void)({ const bool t252127 = true; set(v_102760, NM(2212), Value(t252127), SITE(162147)); t252127; });
if (truthy(get(v_102760, NM(793), SITE(162148)))) {
{ try {
Value a2_102763 = get(get(self, NM(2072), SITE(162149)), NM(3736), SITE(162150));
(void)({ const Value t252129 = get(get(v_102760, NM(793), SITE(162151)), NM(793), SITE(162152)); ({ const Value t252130[] = {a2_102763}; invoke(t252129, NM(3737), SITE(162153), t252130, uint32_t(1)); }); });
(void)({ const Value t252131 = get(get(v_102760, NM(793), SITE(162154)), NM(793), SITE(162155)); ({ const Value t252132[] = {Value(0.0), a2_102763, Value((num(s2_102761) / 4.0))}; invoke(t252131, NM(3738), SITE(162156), t252132, uint32_t(3)); }); });
(void)({ const Value t252133 = get(v_102760, NM(996), SITE(162157)); ({ const Value t252134[] = {add(a2_102763, Value((num(s2_102761) * 1.3)))}; invoke(t252133, NM(1088), SITE(162158), t252134, uint32_t(1)); }); });
}
 catch (Thrown& t252128) { (void)t252128; 
} }
}
return undefined;
}
// function 152813
Value w18041(const Call& c) { (void)c;   const Value n3_103220 = c.fn->held_()[0];  Value e_103221 = c[0]; 
return ({ const Value t253629 = global(NM(2354), SITE(163540)); ({ const Value t253630[] = {TX(14279), n3_103220, e_103221}; invoke(t253629, NM(32), SITE(163541), t253630, uint32_t(3)); }); });
}
// lanes 154402
Value w18211(const Call& c) { (void)c;      
return Value(0.0);
}
// onto 154520
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104030 = c[0]; 
const Value t256133 = get(self, NM(1133), SITE(165657)); needObject(t256133); Value L3_104031 = get(t256133, NM(198), SITE(165658)); Value site_104032 = get(t256133, NM(1812), SITE(165659)); double g_104033 = (0.3 * num(({ const Value t256134 = get(L3_104031, NM(786), SITE(165660)); truthy(t256134) ? t256134 : Value(0.0); }))); double e_104034 = ({ double t256142 = ({ double t256139 = (truthy(({ Value t256136; t256136 = ({ const Value t256137 = site_104032; if (t256137.none()) goto L256135; get(t256137, NM(284), SITE(165661)); }); L256135: t256136; })) ? 0.3 : 1.05); (t256139 * num(({ const Value t256138[] = {get(L3_104031, NM(230), SITE(165662)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256138, uint32_t(3)); }))); }); (t256142 * (1.4 - (num(({ Value t256141 = ({ Value t256140 = element(q2_104030, 0.0); add(t256140, element(q2_104030, 1.0)); }); add(t256141, element(q2_104030, 2.0)); })) / 765.0))); }); Value day17_104035 = ({ const Value t256145 = ({ const Value t256143 = L3_104031; ({ const Value t256144[] = {q2_104030}; invoke(t256143, NM(302), SITE(165663), t256144, uint32_t(1)); }); }); ({ const Value t256146[] = {Value(function(w18229, "", 2, {Value(g_104033), L3_104031, q2_104030}, 2))}; invoke(t256145, NM(16), SITE(165664), t256146, uint32_t(1)); }); });
return ({ const Value t256147 = day17_104035; ({ const Value t256148[] = {Value(function(w18230, "", 2, {q2_104030, Value(e_104034)}, 2))}; invoke(t256147, NM(16), SITE(165665), t256148, uint32_t(1)); }); });
}
// stands 154572
Value w18235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_104080 = c[0]; Value finish2_104081 = c[1]; Value k_104082 = c[2]; 
(void)({ const Value t256239 = finish2_104081; set(self, NM(1667), t256239, SITE(165746)); t256239; });
if (({ Value t256240 = get(get(self, NM(1133), SITE(165747)), NM(1812), SITE(165748)); !equal(t256240, get(G.SITES_3703, NM(481), SITE(165749))); })) {
return ({ const Value t256241 = self; ({ const Value t256242[] = {y_104080, finish2_104081, Value((num(k_104082) * 0.62))}; invoke(t256241, NM(1074), SITE(165750), t256242, uint32_t(3)); }); });
}
const Value t256243 = get(self, NM(1133), SITE(165751)); needObject(t256243); Value c2_104083 = get(t256243, NM(167), SITE(165752)); Value box10_104084 = get(t256243, NM(84), SITE(165753)); Value right_104085 = get(t256243, NM(332), SITE(165754)); Value L3_104086 = get(t256243, NM(198), SITE(165755)); Value here3_104087 = get(t256243, NM(158), SITE(165756)); Value s2_104088 = get(t256243, NM(78), SITE(165757)); Value line9_104089 = get(t256243, NM(49), SITE(165758)); Value lit7_104090 = get(t256243, NM(231), SITE(165759)); double m3_104091 = (num(k_104082) * 0.62); Value X_104092 = Value(function(w18236, "X", 1, {box10_104084, s2_104088, Value(m3_104091)}, 2)); double W9_104093 = 25.0; double hazy2_104094 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_104087, NM(211), SITE(165760)))))); Value tone3_104095 = Value(function(w18237, "tone3", 1, {L3_104086, lit7_104090, Value(hazy2_104094)}, 2)); double rows4_104096 = 5.0; double step4_104097 = (0.62 * m3_104091); double n0_104098 = (std::floor(({ double t256244 = (num(s2_104088) - (num(get(box10_104084, NM(4), SITE(165761))) / m3_104091)); (t256244 / G.G11_3687); })) - 1.0); double n12_104099 = (std::ceil(({ Value t256245 = add(s2_104088, Value((num(get(box10_104084, NM(4), SITE(165762))) / m3_104091))); (num(t256245) / G.G11_3687); })) + 1.0); Value now4_104100 = get(self, NM(161), SITE(165763)); Value wetish_104101 = ({ const Value t256246[] = {get(here3_104087, NM(141), SITE(165764)), Value(0.05), Value(0.25)}; call(G.ease_259, undefined, t256246, uint32_t(3)); }); Value folk3_104102 = Value(array()); Value heads2_104103 = construct(global(NM(428), SITE(165765)), nullptr, uint32_t(0));
Value late3_104105 = null;
{ double n3_104115 = n0_104098;
for (; (n3_104115 <= n12_104099); (n3_104115 = (n3_104115 + 1.0))) {
{
double a2_104116 = (({ double t256248 = n3_104115; (t256248 * G.G11_3687); }) + 4.0);
if (((a2_104116 < (-34.0)) || less(Value(a2_104116), add(finish2_104081, Value(60.0)), 1))) {
continue;
}
Value x_104117 = f18236(Value(a2_104116), box10_104084, s2_104088, m3_104091); double w_104118 = (W9_104093 * m3_104091);
if ((less(x_104117, add(right_104085, Value(20.0)), 1) || ({ Value t256249 = add(x_104117, Value(w_104118)); less(t256249, Value((num(get(box10_104084, NM(7), SITE(165766))) - 20.0)), 0); }))) {
continue;
}
if ((n3_104115 == 1.0)) {
{
(void)(late3_104105 = ({ const Value t256250 = self; ({ const Value t256251[] = {Value(1.0), finish2_104081}; invoke(t256250, NM(1851), SITE(165767), t256251, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t256252 = f18237(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(27), t256252, SITE(165768)); t256252; });
(void)({ const Value t256253 = c2_104083; invoke(t256253, NM(186), SITE(165769), nullptr, uint32_t(0)); });
(void)({ const Value t256254 = c2_104083; ({ const Value t256255[] = {x_104117, y_104080}; invoke(t256254, NM(193), SITE(165770), t256255, uint32_t(2)); }); });
(void)({ const Value t256256 = c2_104083; ({ const Value t256257[] = {x_104117, Value((num(y_104080) - step4_104097))}; invoke(t256256, NM(192), SITE(165771), t256257, uint32_t(2)); }); });
(void)({ const Value t256258 = c2_104083; ({ const Value t256259[] = {add(x_104117, Value(step4_104097)), Value((num(y_104080) - (rows4_104096 * step4_104097)))}; invoke(t256258, NM(192), SITE(165772), t256259, uint32_t(2)); }); });
(void)({ const Value t256260 = c2_104083; ({ const Value t256261[] = {Value((num(add(x_104117, Value(w_104118))) - step4_104097)), Value((num(y_104080) - (rows4_104096 * step4_104097)))}; invoke(t256260, NM(192), SITE(165773), t256261, uint32_t(2)); }); });
(void)({ const Value t256262 = c2_104083; ({ const Value t256263[] = {add(x_104117, Value(w_104118)), Value((num(y_104080) - step4_104097))}; invoke(t256262, NM(192), SITE(165774), t256263, uint32_t(2)); }); });
(void)({ const Value t256264 = c2_104083; ({ const Value t256265[] = {add(x_104117, Value(w_104118)), y_104080}; invoke(t256264, NM(192), SITE(165775), t256265, uint32_t(2)); }); });
(void)({ const Value t256266 = c2_104083; invoke(t256266, NM(188), SITE(165776), nullptr, uint32_t(0)); });
(void)({ const Value t256267 = f18237(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(185), t256267, SITE(165777)); t256267; });
(void)({ const double t256268 = 0.7; set(c2_104083, NM(189), Value(t256268), SITE(165778)); t256268; });
(void)({ const Value t256269 = c2_104083; invoke(t256269, NM(186), SITE(165779), nullptr, uint32_t(0)); });
{ double r_104119 = 1.0;
for (; (r_104119 <= rows4_104096); (r_104119 = (r_104119 + 1.0))) {
{
(void)({ const Value t256271 = c2_104083; ({ const Value t256272[] = {add(x_104117, Value(((r_104119 * 0.2) * step4_104097))), Value((num(y_104080) - (r_104119 * step4_104097)))}; invoke(t256271, NM(193), SITE(165780), t256272, uint32_t(2)); }); });
(void)({ const Value t256273 = c2_104083; ({ const Value t256274[] = {Value(({ Value t256275 = add(x_104117, Value(w_104118)); (num(t256275) - ((r_104119 * 0.2) * step4_104097)); })), Value((num(y_104080) - (r_104119 * step4_104097)))}; invoke(t256273, NM(192), SITE(165781), t256274, uint32_t(2)); }); });
}
} }
(void)({ const Value t256276 = c2_104083; invoke(t256276, NM(190), SITE(165782), nullptr, uint32_t(0)); });
{ double r_104120 = 0.0;
for (; (r_104120 < rows4_104096); (r_104120 = (r_104120 + 1.0))) {
{ double i_104121 = 0.0;
for (; (i_104121 < 30.0); (i_104121 = (i_104121 + 1.0))) {
{
Value h4_104122 = ({ const Value t256279[] = {Value(n3_104115), Value(r_104120), Value(i_104121)}; call(G.hash_260, undefined, t256279, uint32_t(3)); }); double full_104123 = (1.0 - (0.45 * num(({ const Value t256280[] = {Value((std::fabs((a2_104116 - (num(finish2_104081) * 0.15))) / num(finish2_104081)))}; call(G.clamp4_256, undefined, t256280, uint32_t(1)); })))); Value a__104124 = ({ const Value t256281[] = {Value(((num(get(self, NM(2906), SITE(165783))) * full_104123) - num(h4_104122))), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256281, uint32_t(3)); });
if (less(a__104124, Value(0.02), 2)) {
continue;
}
Value px3_104125 = ({ Value t256284 = add(x_104117, Value((step4_104097 * (0.5 + (0.2 * r_104120))))); add(t256284, Value(((({ double t256283 = (i_104121 + 0.25); (t256283 + (0.5 * num(({ const Value t256282[] = {Value(n3_104115), Value(r_104120), Value(i_104121), Value(1.0)}; call(G.hash_260, undefined, t256282, uint32_t(4)); })))); }) * (w_104118 - (2.0 * step4_104097))) / 30.0))); }); double py2_104126 = (num(y_104080) - ((r_104120 + 1.0) * step4_104097)); Value die2_104127 = ({ const Value t256285[] = {Value(n3_104115), Value(i_104121), Value(r_104120), Value(2.0)}; call(G.hash_260, undefined, t256285, uint32_t(4)); }); double up6_104128 = (({ double t256289 = (std::fabs(std::sin(({ double t256286 = (num(now4_104100) * (3.0 + (2.0 * num(h4_104122)))); (t256286 + i_104121); }))) * 0.1); (t256289 * num(({ const Value t256287[] = {({ const Value t256288 = get(self, NM(684), SITE(165784)); truthy(t256288) ? t256288 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256287, uint32_t(3)); }))); }) * m3_104091);
(void)({ const Value t256290 = folk3_104102; ({ const Value t256291[] = {listed({Value(r_104120), px3_104125, Value((py2_104126 - up6_104128)), a__104124, Value(double(i32(({ Value t256293 = ({ const Value t256292[] = {Value(n3_104115), Value(i_104121), Value(r_104120), Value(5.0)}; call(G.hash_260, undefined, t256292, uint32_t(4)); }); (num(t256293) * G.FANS_3667); })) | i32(0.0))), die2_104127})}; invoke(t256290, NM(2), SITE(165785), t256291, uint32_t(1)); }); });
double o_104129 = (num(({ const Value t256294[] = {Value(({ double t256296 = (0.6 * num(wetish_104101)); (t256296 - num(({ const Value t256295[] = {Value(n3_104115), Value(i_104121), Value(r_104120), Value(3.0)}; call(G.hash_260, undefined, t256295, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t256294, uint32_t(3)); })) * num(a__104124));
if ((o_104129 > 0.05)) {
(void)({ Value t256299 = add(TX(2476), f18237(({ Value t256298 = G.BROLLY_4944; element(t256298, double(i32((num(({ const Value t256297[] = {Value(n3_104115), Value(i_104121), Value(r_104120), Value(4.0)}; call(G.hash_260, undefined, t256297, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_104086, lit7_104090, hazy2_104094)); f18238(t256299, listed({px3_104125, Value((py2_104126 - up6_104128)), Value(o_104129)}), heads2_104103); });
}
}
} }
} }
}
} }
double hw_104106 = Jmax(1.4, (0.42 * m3_104091)); double hh_104107 = (1.5 * m3_104091);
if (truthy(lengthOf(folk3_104102, SITE(165786)))) {
{
Value q__104130 = Value(function(w18239, "q_", 1, {}, 2)); Value g_104131 = ({ const Value t256304 = listed({({ const Value t256300 = L3_104086; ({ const Value t256301[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t256300, NM(302), SITE(165787), t256301, uint32_t(1)); }); }), ({ const Value t256302 = L3_104086; ({ const Value t256303[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t256302, NM(302), SITE(165788), t256303, uint32_t(1)); }); }), get(L3_104086, NM(308), SITE(165789))}); ({ const Value t256305[] = {Value(function(w18240, "", 1, {q__104130}, 2))}; invoke(t256304, NM(16), SITE(165790), t256305, uint32_t(1)); }); }); double hz_104132 = (Jround((num(({ const Value t256306[] = {Value((hazy2_104094 + 0.06))}; call(G.clamp4_256, undefined, t256306, uint32_t(1)); })) * 20.0)) / 20.0); double li_104133 = (Jround((num(lit7_104090) * 10.0)) / 10.0); double w_104134 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_104091) * num(({ const Value t256307 = get(global(NM(2261), SITE(165791)), NM(698), SITE(165792)); truthy(t256307) ? t256307 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_104135 = ({ Value t256310 = Value(function(w18241, "", 1, {L3_104086, Value(li_104133), Value(hz_104132)}, 2)); f4130(t256310, ({ const Value t256308 = global(NM(2670), SITE(165793)); ({ const Value t256309[] = {listed({Value(w_104134), g_104131, Value(hz_104132), Value(li_104133)})}; invoke(t256308, NM(2671), SITE(165794), t256309, uint32_t(1)); }); }), w_104134, undefined); }); double W1_104136 = (1.1 * m3_104091); double H1_104137 = (2.2 * m3_104091);
(void)({ const Value t256311 = Value(function(w18242, "", 4, {c2_104083, I2_104135, Value(w_104134), now4_104100, Value(W1_104136), Value(H1_104137), self}, 2)); set(self, NM(767), t256311, SITE(165795)); t256311; });
(void)({ const Value t256312 = folk3_104102; ({ const Value t256313[] = {Value(function(w18243, "", 2, {}, 2))}; invoke(t256312, NM(68), SITE(165796), t256313, uint32_t(1)); }); });
for (Walk t256314(folk3_104102); t256314.next();) { const Value t256315 = listOf(t256314.now()); Value px3_104147 = element(t256315, 1.0); Value py2_104148 = element(t256315, 2.0); Value a__104149 = element(t256315, 3.0); Value k__104150 = element(t256315, 4.0); Value die2_104151 = element(t256315, 5.0);
(void)({ const Value t256316 = c2_104083; ({ const Value t256317[] = {I2_104135, Value((num(k__104150) * w_104134)), Value(((f4129(now4_104100, die2_104151, ({ const Value t256318 = get(self, NM(684), SITE(165797)); truthy(t256318) ? t256318 : Value(0.0); })) * 2.0) * w_104134)), Value(w_104134), Value((2.0 * w_104134)), Value((num(px3_104147) - ((W1_104136 / 2.0) * num(a__104149)))), Value(({ Value t256319 = add(py2_104148, Value((0.55 * m3_104091))); (num(t256319) - (H1_104137 * num(a__104149))); })), Value((W1_104136 * num(a__104149))), Value((H1_104137 * num(a__104149)))}; invoke(t256316, NM(47), SITE(165798), t256317, uint32_t(9)); }); });
}
}
}
for (Walk t256320(heads2_104103); t256320.next();) { const Value t256321 = listOf(t256320.now()); Value col_104152 = element(t256321, 0.0); Value l_104153 = element(t256321, 1.0);
if (equal(element(col_104152, 0.0), TX(2476))) {
{
(void)({ const Value t256324 = ({ const Value t256322 = col_104152; ({ const Value t256323[] = {Value(1.0)}; invoke(t256322, NM(237), SITE(165799), t256323, uint32_t(1)); }); }); set(c2_104083, NM(27), t256324, SITE(165800)); t256324; });
(void)({ const Value t256325 = c2_104083; invoke(t256325, NM(186), SITE(165801), nullptr, uint32_t(0)); });
for (Walk t256326(l_104153); t256326.next();) { const Value t256327 = listOf(t256326.now()); Value px3_104154 = element(t256327, 0.0); Value py2_104155 = element(t256327, 1.0); Value o_104156 = element(t256327, 2.0);
{
double q2_104157 = ((hw_104106 * 0.95) * num(o_104156));
(void)({ const Value t256328 = c2_104083; ({ const Value t256329[] = {Value((num(px3_104154) - q2_104157)), Value((num(py2_104155) - (hh_104107 * 1.05)))}; invoke(t256328, NM(193), SITE(165802), t256329, uint32_t(2)); }); });
(void)({ const Value t256330 = c2_104083; ({ const Value t256331[] = {px3_104154, Value((num(py2_104155) - (hh_104107 * 1.9))), add(px3_104154, Value(q2_104157)), Value((num(py2_104155) - (hh_104107 * 1.05)))}; invoke(t256330, NM(248), SITE(165803), t256331, uint32_t(4)); }); });
}
}
(void)({ const Value t256332 = c2_104083; invoke(t256332, NM(188), SITE(165804), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_104105)) {
{
Value men_104158 = (truthy(get(self, NM(700), SITE(165807))) ? Value(array()) : ({ const Value t256333 = get(late3_104105, NM(164), SITE(165805)); invoke(t256333, NM(237), SITE(165806), nullptr, uint32_t(0)); }));
for (Walk t256334(get(late3_104105, NM(210), SITE(165808))); t256334.next();) { Value f3_104163 = t256334.now();
{
if (truthy(({ const Value t256336 = get(self, NM(700), SITE(165809)); !truthy(t256336) ? t256336 : Value(({ Value t256335 = element(element(get(f3_104163, NM(259), SITE(165810)), 0.0), 0.0); less(t256335, Value(G.STALL_3706), 1); })); }))) {
continue;
}
while (truthy(({ const Value t256338 = lengthOf(men_104158, SITE(165811)); !truthy(t256338) ? t256338 : Value(({ Value t256337 = element(element(men_104158, 0.0), 1.0); less(t256337, get(f3_104163, NM(253), SITE(165812)), 1); })); }))) {
{
const Value t256340 = listOf(({ const Value t256339 = men_104158; invoke(t256339, NM(277), SITE(165813), nullptr, uint32_t(0)); })); Value mx_104164 = element(t256340, 0.0); Value my_104165 = element(t256340, 2.0); Value who3_104166 = element(t256340, 3.0); Value die2_104167 = element(t256340, 4.0);
(void)({ Value t256342; t256342 = ({ const Value t256343 = self; const Value t256344 = get(t256343, NM(767), SITE(165814)); if (t256344.none()) goto L256341; ({ const Value t256345[] = {f18236(mx_104164, box10_104084, s2_104088, m3_104091), Value((num(y_104080) - (num(my_104165) * m3_104091))), who3_104166, die2_104167}; call(t256344, t256343, t256345, uint32_t(4)); }); }); L256341: t256342; });
}
}
(void)({ const Value t256346 = (equal(get(f3_104163, NM(87), SITE(165817)), Value(2.0)) ? f18245(get(f3_104163, NM(167), SITE(165815)), L3_104086, lit7_104090, hazy2_104094) : f18244(get(f3_104163, NM(167), SITE(165816)), tone3_104095, L3_104086, lit7_104090, hazy2_104094)); set(c2_104083, NM(27), t256346, SITE(165818)); t256346; });
(void)({ const Value t256347 = c2_104083; invoke(t256347, NM(186), SITE(165819), nullptr, uint32_t(0)); });
if (truthy(get(f3_104163, NM(150), SITE(165820)))) {
{
double r_104168 = (({ Value t256348 = element(element(get(f3_104163, NM(259), SITE(165821)), 1.0), 0.0); (num(t256348) - num(element(element(get(f3_104163, NM(259), SITE(165822)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t256349 = c2_104083; ({ const Value t256350[] = {f18236(add(element(element(get(f3_104163, NM(259), SITE(165823)), 0.0), 0.0), Value(r_104168)), box10_104084, s2_104088, m3_104091), Value((num(y_104080) - (num(add(element(element(get(f3_104163, NM(259), SITE(165824)), 0.0), 1.0), Value(r_104168))) * m3_104091))), Value(Jmax(0.3, (r_104168 * m3_104091))), Value(0.0), Value(G.TAU66_4938)}; invoke(t256349, NM(202), SITE(165825), t256350, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256351 = get(f3_104163, NM(259), SITE(165826)); ({ const Value t256352[] = {Value(function(w18246, "", 2, {c2_104083, X_104092, y_104080, Value(m3_104091), box10_104084, s2_104088}, 2))}; invoke(t256351, NM(21), SITE(165827), t256352, uint32_t(1)); }); });
}
(void)({ const Value t256353 = c2_104083; invoke(t256353, NM(188), SITE(165828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256354 = f18237(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(27), t256354, SITE(165829)); t256354; });
for (Walk t256355(({ const Value t256356[] = {get(get(self, NM(3630), SITE(165830)), NM(140), SITE(165831))}; call(G.hands_3709, undefined, t256356, uint32_t(1)); })); t256355.next();) { Value q2_104172 = t256355.now();
{
(void)({ const Value t256357 = c2_104083; invoke(t256357, NM(186), SITE(165832), nullptr, uint32_t(0)); });
(void)({ const Value t256358 = q2_104172; ({ const Value t256359[] = {Value(function(w18247, "", 2, {X_104092, y_104080, Value(m3_104091), c2_104083, box10_104084, s2_104088}, 2))}; invoke(t256358, NM(21), SITE(165833), t256359, uint32_t(1)); }); });
(void)({ const Value t256360 = c2_104083; invoke(t256360, NM(188), SITE(165834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t256362 = ({ const Value t256361[] = {line9_104089, Value((0.75 * (1.0 - hazy2_104094)))}; call(G.css2_1915, undefined, t256361, uint32_t(2)); }); set(c2_104083, NM(185), t256362, SITE(165835)); t256362; });
(void)({ const double t256363 = 1.0; set(c2_104083, NM(189), Value(t256363), SITE(165836)); t256363; });
double T5_104108 = Jmin((7.5 * m3_104091), ((num(y_104080) - num(get(box10_104084, NM(8), SITE(165837)))) * 0.82));
(void)({ const Value t256364 = Value(array()); set(self, NM(3889), t256364, SITE(165838)); t256364; });
(void)({ const Value t256365 = c2_104083; invoke(t256365, NM(186), SITE(165839), nullptr, uint32_t(0)); });
{ double n3_104178 = n0_104098;
for (; (n3_104178 <= n12_104099); (n3_104178 = (n3_104178 + 1.0))) {
{
Value x_104179 = f18236(Value((({ double t256367 = n3_104178; (t256367 * G.G11_3687); }) + 1.5)), box10_104084, s2_104088, m3_104091);
if (((((({ double t256368 = n3_104178; (t256368 * G.G11_3687); }) < (-34.0)) || ({ double t256370 = ({ double t256369 = n3_104178; (t256369 * G.G11_3687); }); less(Value(t256370), add(finish2_104081, Value(170.0)), 1); })) || less(x_104179, Value((num(get(box10_104084, NM(7), SITE(165840))) - 40.0)), 0)) || less(x_104179, add(right_104085, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t256371 = c2_104083; ({ const Value t256372[] = {x_104179, y_104080}; invoke(t256371, NM(193), SITE(165841), t256372, uint32_t(2)); }); });
(void)({ const Value t256373 = c2_104083; ({ const Value t256374[] = {x_104179, Value((num(y_104080) - T5_104108))}; invoke(t256373, NM(192), SITE(165842), t256374, uint32_t(2)); }); });
(void)({ const Value t256375 = c2_104083; ({ const Value t256376[] = {Value((num(x_104179) - 4.0)), Value((num(y_104080) - T5_104108))}; invoke(t256375, NM(193), SITE(165843), t256376, uint32_t(2)); }); });
(void)({ const Value t256377 = c2_104083; ({ const Value t256378[] = {add(x_104179, Value(4.0)), Value((num(y_104080) - T5_104108))}; invoke(t256377, NM(192), SITE(165844), t256378, uint32_t(2)); }); });
(void)({ const Value t256379 = get(self, NM(3889), SITE(165845)); ({ const Value t256380[] = {listed({x_104179, Value((num(y_104080) - T5_104108))})}; invoke(t256379, NM(2), SITE(165846), t256380, uint32_t(1)); }); });
}
} }
(void)({ const Value t256381 = c2_104083; invoke(t256381, NM(190), SITE(165847), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(700), SITE(165848)))) {
(void)({ Value t256382 = made(SHAPE(2467), {X_104092, Value(m3_104091), y_104080, Value((num(y_104080) - num(get(get(self, NM(1133), SITE(165849)), NM(779), SITE(165850))))), tone3_104095, get(box10_104084, NM(7), SITE(165851)), right_104085}); f4489(c2_104083, t256382, finish2_104081, get(self, NM(700), SITE(165852))); });
}
(void)({ const Value t256383 = f18237(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(27), t256383, SITE(165853)); t256383; });
(void)({ const Value t256384 = c2_104083; ({ const Value t256385[] = {get(box10_104084, NM(7), SITE(165854)), Value((num(y_104080) - (0.5 * m3_104091))), get(box10_104084, NM(4), SITE(165855)), Value((0.5 * m3_104091))}; invoke(t256384, NM(46), SITE(165856), t256385, uint32_t(4)); }); });
(void)({ const Value t256387 = ({ const Value t256386[] = {get(get(self, NM(1133), SITE(165857)), NM(36), SITE(165858)), Value(0.3)}; call(G.css2_1915, undefined, t256386, uint32_t(2)); }); set(c2_104083, NM(27), t256387, SITE(165859)); t256387; });
(void)({ const Value t256388 = c2_104083; ({ const Value t256389[] = {get(box10_104084, NM(7), SITE(165860)), Value((num(y_104080) - (0.5 * m3_104091))), get(box10_104084, NM(4), SITE(165861)), Value(1.0)}; invoke(t256388, NM(46), SITE(165862), t256389, uint32_t(4)); }); });
if ((std::fabs((num(finish2_104081) - 400.0)) < 0.5)) {
{
Value x_104180 = f18236(add(finish2_104081, Value(2.336)), box10_104084, s2_104088, m3_104091);
if ((less(x_104180, Value((num(get(box10_104084, NM(7), SITE(165863))) - 20.0)), 1) && less(x_104180, add(right_104085, Value(20.0)), 0))) {
{
(void)({ const Value t256390 = f18237(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(27), t256390, SITE(165864)); t256390; });
for (Walk t256391(listed({Value((-0.22)), Value(0.22)})); t256391.next();) { Value e_104181 = t256391.now();
for (Walk t256392(listed({Value(0.16), Value(0.36)})); t256392.next();) { Value v_104182 = t256392.now();
{
(void)({ const Value t256393 = c2_104083; invoke(t256393, NM(186), SITE(165865), nullptr, uint32_t(0)); });
(void)({ const Value t256394 = c2_104083; ({ const Value t256395[] = {add(x_104180, Value((num(e_104181) * m3_104091))), Value((num(y_104080) - (num(v_104182) * m3_104091))), Value(Jmax(1.0, (0.06 * m3_104091))), Value(0.0), Value(G.TAU66_4938)}; invoke(t256394, NM(202), SITE(165866), t256395, uint32_t(5)); }); });
(void)({ const Value t256396 = c2_104083; invoke(t256396, NM(188), SITE(165867), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t256397 = f18237(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(185), t256397, SITE(165868)); t256397; });
(void)({ const double t256398 = Jmax(1.0, (0.05 * m3_104091)); set(c2_104083, NM(189), Value(t256398), SITE(165869)); t256398; });
for (Walk t256399(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t256399.next();) { const Value t256400 = listOf(t256399.now()); Value a2_104183 = element(t256400, 0.0); Value v_104184 = element(t256400, 1.0);
{
(void)({ const Value t256401 = c2_104083; invoke(t256401, NM(186), SITE(165870), nullptr, uint32_t(0)); });
(void)({ const Value t256402 = c2_104083; ({ const Value t256403[] = {add(x_104180, Value((0.75 * m3_104091))), y_104080}; invoke(t256402, NM(193), SITE(165871), t256403, uint32_t(2)); }); });
(void)({ const Value t256404 = c2_104083; ({ const Value t256405[] = {add(x_104180, Value((num(add(Value(0.75), a2_104183)) * m3_104091))), Value((num(y_104080) - (num(v_104184) * m3_104091)))}; invoke(t256404, NM(192), SITE(165872), t256405, uint32_t(2)); }); });
(void)({ const Value t256406 = c2_104083; invoke(t256406, NM(190), SITE(165873), nullptr, uint32_t(0)); });
(void)({ const Value t256407 = f18237(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_104086, lit7_104090, hazy2_104094); set(c2_104083, NM(27), t256407, SITE(165874)); t256407; });
(void)({ const Value t256408 = c2_104083; invoke(t256408, NM(186), SITE(165875), nullptr, uint32_t(0)); });
(void)({ const Value t256409 = c2_104083; ({ const Value t256410[] = {add(x_104180, Value((num(add(Value(0.75), a2_104183)) * m3_104091))), Value((num(y_104080) - (num(v_104184) * m3_104091))), Value(Jmax(1.2, (0.07 * m3_104091))), Value(0.0), Value(G.TAU66_4938)}; invoke(t256409, NM(202), SITE(165876), t256410, uint32_t(5)); }); });
(void)({ const Value t256411 = c2_104083; invoke(t256411, NM(188), SITE(165877), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// sc 154724
double f18255(Value d_104241, Value m3_104203) { Globals& G = *now_; 
return ({ double t256658 = (num(m3_104203) * G.Z02_4946); (t256658 / num(add(Value(G.Z02_4946), d_104241))); });
}
Value w18255(const Call& c) { (void)c; const Value m3_104203 = c.fn->held_()[0]; return Value(f18255(c[0], m3_104203)); }
// clamp27 155780
Value w18355(const Call& c) { (void)c;     Value x_104806 = c[0]; Value t257952 = c[1]; if (t257952.undef()) t257952 = Value(0.0); Value a2_104807 = t257952; Value t257953 = c[2]; if (t257953.undef()) t257953 = Value(1.0); Value b_104808 = t257953; 
return (less(x_104806, a2_104807, 0) ? a2_104807 : (less(x_104806, b_104808, 1) ? b_104808 : x_104806));
}
// lefty 156075
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1762), SITE(167757))) && !!truthy(get(self, NM(157), SITE(167758)))) && equal(get(get(get(self, NM(157), SITE(167759)), NM(79), SITE(167760)), NM(123), SITE(167761)), TX(13))) && !truthy(get(get(self, NM(157), SITE(167762)), NM(131), SITE(167763)))));
}
// note2 156338
Value w18411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104969 = c[0]; Value long4_104970 = c[1]; 
(void)({ const Value t258787 = made(SHAPE(2505), {k_104969, get(self, NM(161), SITE(168325)), long4_104970}); set(self, NM(119), t258787, SITE(168326)); t258787; });
return undefined;
}
// floor 156561
Value w18436(const Call& c) { (void)c;   const Value f3_105067 = c.fn->held_()[0];   
return Value((truthy(get(f3_105067, NM(2052), SITE(169540))) ? 0.797 : 0.715));
}
// function 156565
Value w18439(const Call& c) { (void)c;   const Value C6_105159 = c.fn->held_()[0];  Value g2_105166 = c[0]; 
return Value(({ Value t259683 = element(g2_105166, 0.0); equal(t259683, get(C6_105159, NM(128), SITE(169544))); }));
}
// lies3 156889
Value f18483(Value L3_105316) { 
return ({ const Value t259881 = L3_105316; ({ const Value t259882[] = {Value(function(w18484, "", 1, {}, 2))}; invoke(t259881, NM(16), SITE(169661), t259882, uint32_t(1)); }); });
}
// mark 157406
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260356 = get(self, NM(975), SITE(170061)); ({ const Value t260357[] = {Value(function(w18537, "", 2, {self}, 2))}; invoke(t260356, NM(21), SITE(170062), t260357, uint32_t(1)); }); });
(void)({ const Value t260360 = get(({ const Value t260358 = get(self, NM(355), SITE(170063)); ({ const Value t260359[] = {TX(14502)}; invoke(t260358, NM(2439), SITE(170064), t260359, uint32_t(1)); }); }), NM(18), SITE(170065)); ({ const Value t260361[] = {TX(3901), Value(({ Value t260362 = get(self, NM(1987), SITE(170066)); equal(t260362, Value((G.PAGES_5011 - 1.0))); }))}; invoke(t260360, NM(19), SITE(170067), t260361, uint32_t(2)); }); });
(void)({ const Value t260363 = self; invoke(t260363, NM(1232), SITE(170068), nullptr, uint32_t(0)); });
return undefined;
}
// lines 158945
Value w18660(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14713)}), listed({TX(3254), TX(14714), TX(14715)}), listed({TX(14627), TX(14716), TX(14717)}), listed({TX(3254), TX(14718), TX(14719)}), listed({TX(2973), TX(14720), TX(14721)}), listed({TX(3254), TX(14722), TX(6511)}), listed({TX(2), TX(14723)}), listed({TX(3254), TX(14724), TX(14725)}), listed({TX(3254), TX(14726), TX(14715)})});
}
// ask 159032
Value w18685(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13604), TX(14806), TX(14807)}), listed({TX(8155), TX(14808), TX(14809)})})});
}
// ask 159083
Value w18700(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(365), TX(14871), TX(14872)}), listed({TX(1002), TX(14873), TX(14874)})})});
}
// ask 159265
Value w18759(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15098), listed({listed({TX(3044), TX(15099), glue({({ const Value t261401[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261401, uint32_t(1)); }), TX(2888)})}), listed({TX(2574), TX(14895), TX(15100)})})});
}
// log 159286
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value x_106004 = c[0]; Value k_106005 = c[1]; 
return (equal(k_106005, TX(15111)) ? glue({TX(15123), G.FOOT3_5050, TX(15124)}) : TX(15125));
}
// with 159292
Value w18772(const Call& c) { (void)c;      
return made(SHAPE(2528), {TX(15127)});
}
// out7 159724
Value w18892(const Call& c) { (void)c;     Value x_106126 = c[0]; Value id_106127 = c[1]; 
return Value(({ Value t261505 = ({ const Value t261504 = ({ Value t261502; t261502 = ({ const Value t261503 = element(get(get(x_106126, NM(78), SITE(171287)), NM(2031), SITE(171288)), id_106127); if (t261503.none()) goto L261501; get(t261503, NM(585), SITE(171289)); }); L261501: t261502; }); truthy(t261504) ? t261504 : Value(0.0); }); less(t261505, get(x_106126, NM(1382), SITE(171290)), 1); }));
}
// function 159730
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value x_106134 = c[0]; 
return ({ const Value t261520 = ({ const Value t261518[] = {x_106134}; call(G.told2_5053, undefined, t261518, uint32_t(1)); }); truthy(t261520) ? t261520 : ({ const Value t261519[] = {x_106134}; call(G.open8_5067, undefined, t261519, uint32_t(1)); }); });
}
// over20 160324
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value i_106293 = c[0]; Value dist_106294 = c[1]; Value ground5_106295 = c[2]; 
return (truthy(({ const Value t261751 = ({ const Value t261747 = ground5_106295; !truthy(t261747) ? t261747 : Value(!equal(ground5_106295, TX(3764))); }); !truthy(t261751) ? t261751 : ({ Value t261749; t261749 = ({ const Value t261750 = element(G.T4_5094, i_106293); if (t261750.none()) goto L261748; get(t261750, NM(1127), SITE(171449)); }); L261748: t261749; }); })) ? ({ const Value t261745[] = {get(element(G.T4_5094, i_106293), NM(1127), SITE(171448)), (equal(ground5_106295, TX(14349)) ? TX(39) : ground5_106295), element(G.METRES_5177, dist_106294), made(SHAPE(2544), {(less(i_106293, Value(0.0), 0) ? ({ const Value t261746[] = {i_106293}; call(G.bodyOf_119, undefined, t261746, uint32_t(1)); }) : i_106293), Value(equal(ground5_106295, TX(14349)))})}; call(G.longer_7353, undefined, t261745, uint32_t(4)); }) : Value(1.0));
}
// function 160354
Value w19002(const Call& c) { (void)c;     Value q2_106337 = c[0]; 
return Value(!truthy(get(q2_106337, NM(153), SITE(171501))));
}
// beats 160416
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106356 = c[0]; Value x_106357 = c[1]; Value y_106358 = c[2]; Value bracket_106359 = c[3]; 
return (truthy(get(({ const Value t261869[] = {({ const Value t261870[] = {s2_106356, x_106357, Value(2.0), made(SHAPE(2545), {bracket_106359})}; call(G.theirRun_7383, undefined, t261870, uint32_t(4)); }), ({ const Value t261871[] = {s2_106356, y_106358, Value(2.0), made(SHAPE(2545), {bracket_106359})}; call(G.theirRun_7383, undefined, t261871, uint32_t(4)); }), made(SHAPE(2545), {bracket_106359})}; call(G.decide_7382, undefined, t261869, uint32_t(3)); }), NM(304), SITE(171529))) ? x_106357 : y_106358);
}
// function 160447
Value w19019(const Call& c) { (void)c;     const Value t261884 = listOf(c[0]); Value n3_106369 = element(t261884, 0.0); Value name_106370 = element(t261884, 1.0); Value note2_106371 = element(t261884, 2.0); Value price2_106372 = element(t261884, 3.0); Value joke_106373 = element(t261884, 4.0); Value too_106374 = element(t261884, 5.0); 
return made(SHAPE(2546), {n3_106369, name_106370, note2_106371, price2_106372, Value(!!truthy(joke_106373)), listed({TX(2613), too_106374}), Value(true)});
}
// jobsNow 160522
Value w19051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106421 = c[0]; 
Value j_106422 = (truthy(({ const Value t262015[] = {s2_106421, Value(Jmin(0.75, ({ double t262017 = (0.36 + (num(get(s2_106421, NM(65), SITE(171612))) / 400.0)); (t262017 + (0.03 * num(({ const Value t262016 = get(s2_106421, NM(2156), SITE(171613)); truthy(t262016) ? t262016 : Value(0.0); })))); })))}; call(G.hit_5085, undefined, t262015, uint32_t(2)); })) ? f5362(s2_106421, undefined) : null);
return (truthy(j_106422) ? listed({j_106422}) : Value(array()));
}
// function 160727
Value w19061(const Call& c) { (void)c;     Value q2_106432 = c[0]; 
return Value(less(get(q2_106432, NM(8), SITE(171633)), Value(2000.0), 0));
}
// function 160728
Value w19069(const Call& c) { (void)c;     Value q2_106440 = c[0]; 
return Value(equal(get(q2_106440, NM(87), SITE(171645)), TX(1632)));
}
// ok 160900
Value w19102(const Call& c) { (void)c;     Value s2_106488 = c[0]; 
return Value((less(get(s2_106488, NM(65), SITE(171714)), Value(15.0), 1) && (Jmod(num(get(s2_106488, NM(1983), SITE(171715))), 2.0) == 0.0)));
}
// ok 160923
Value w19168(const Call& c) { (void)c;      
return Value(true);
}
// evening 161033
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106539 = c[0]; Value t262209 = c[1]; if (t262209.undef()) t262209 = Value(1.0); Value n3_106540 = t262209; 
(void)({ const Value t262210[] = {Value(less(get(s2_106539, NM(2038), SITE(171793)), n3_106540, 3)), TX(3012)}; call(G.need2_5265, undefined, t262210, uint32_t(2)); });
(void)({ const Value t262211 = s2_106539; const Value t262213 = get(t262211, NM(2038), SITE(171794)); const double t262214 = (num(t262213) - num(n3_106540)); set(t262211, NM(2038), Value(t262214), SITE(171795)); t262214; });
(void)({ const Value t262215 = G.TALE_5345; ({ const Value t262216[] = {s2_106539}; invoke(t262215, NM(2049), SITE(171796), t262216, uint32_t(1)); }); });
return undefined;
}
// function 161646
Value w19248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106764 = c[0]; 
return ({ const Value t263230 = ({ const Value t263227[] = {s2_106736, c3_106764}; call(G.fit2_5257, undefined, t263227, uint32_t(2)); }); !truthy(t263230) ? t263230 : ({ const Value t263228 = get(c3_106764, NM(1994), SITE(172525)); ({ const Value t263229[] = {Value(function(w19249, "", 1, {}, 2))}; invoke(t263228, NM(56), SITE(172526), t263229, uint32_t(1)); }); }); });
}
// nth 162509
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106915 = c[0]; 
return ({ const Value t263569 = element(G.NTH_5311, n3_106915); truthy(t263569) ? t263569 : add(n3_106915, (((Jmod(num(n3_106915), 100.0) > 10.0) && (Jmod(num(n3_106915), 100.0) < 14.0)) ? TX(1168) : ({ const Value t263568 = ({ Value t263567 = listed({TX(1168), TX(1009), TX(15912), TX(15913)}); element(t263567, Jmod(num(n3_106915), 10.0)); }); truthy(t263568) ? t263568 : TX(1168); }))); });
}
// one9 163144
Value f19455(Value v_107194, Value n3_107195, Value c2_107191, Value now4_107192, Value s2_107189) { Globals& G = *now_; 
return ({ const Value t264820[] = {n3_107195, listed({TX(1107), get(c2_107191, NM(50), SITE(174115)), v_107194}), made(SHAPE(2622), {({ const Value t264821[] = {get(c2_107191, NM(148), SITE(174116)), v_107194}; call(G.sprayPrice_5169, undefined, t264821, uint32_t(2)); }), v_107194, (equal(v_107194, now4_107192) ? TX(15690) : (truthy(({ const Value t264824 = get(c2_107191, NM(1997), SITE(174117)); truthy(t264824) ? t264824 : Value(({ Value t264823 = get(c2_107191, NM(585), SITE(174118)); less(t264823, ({ const Value t264822[] = {s2_107189}; call(G.stamp2_5192, undefined, t264822, uint32_t(1)); }), 1); })); })) ? TX(2898) : TX(2)))})}; call(G.ch_5335, undefined, t264820, uint32_t(3)); });
}
// function 163220
Value w19508(const Call& c) { (void)c;     Value c2_107281 = c[0]; 
return glue({TX(13988), ({ const Value t265098 = c2_107281; ({ const Value t265099[] = {Value(0.0)}; invoke(t265098, NM(178), SITE(174407), t265099, uint32_t(1)); }); }), TX(340)});
}
// function 164145
Value w19597(const Call& c) { (void)c;   const Value c2_107498 = c.fn->held_()[0];  Value p_107499 = c[0]; 
return ({ const Value t265750 = p_107499; ({ const Value t265751[] = {Value(0.21), Value(0.24), Value(function(w19598, "", 1, {c2_107498}, 2))}; invoke(t265750, NM(463), SITE(175241), t265751, uint32_t(3)); }); });
}
// function 164593
Value w19649(const Call& c) { (void)c;     Value c2_107674 = c[0]; 
return ({ const Value t266218 = c2_107674; ({ const Value t266219[] = {TX(3870), Value(function(w19650, "", 1, {c2_107674}, 2))}; invoke(t266218, NM(2288), SITE(175677), t266219, uint32_t(2)); }); });
}
// HIGH 164798
Value w19701(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5428);
}
// star2 165093
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value p_107844 = c[0]; Value t266602 = c[1]; if (t266602.undef()) t266602 = Value(0.0); Value a2_107845 = t266602; 
double R5_107846 = 0.55;
(void)({ const Value t266603 = p_107844; ({ const Value t266604[] = {Value(0.0), Value(0.0), Value(0.3), TX(558)}; invoke(t266603, NM(150), SITE(176015), t266604, uint32_t(4)); }); });
{ double n3_107847 = 0.0;
for (; (n3_107847 < 9.0); (n3_107847 = (n3_107847 + 1.0))) {
(void)({ const Value t266606 = p_107844; ({ const Value t266607[] = {Value(0.0), Value(0.0), Value(function(w19754, "", 1, {Value(R5_107846)}, 2)), add(Value((({ double t266608 = n3_107847; (t266608 * num(G.TAU71_5419)); }) / 9.0)), a2_107845)}; invoke(t266606, NM(463), SITE(176016), t266607, uint32_t(4)); }); });
} }
(void)({ const Value t266609 = p_107844; ({ const Value t266610[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t266611 = p_107844; ({ const Value t266612[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7161)}), listed({Value(0.5), TX(6197)}), listed({Value(1.0), TX(1746)})}; invoke(t266611, NM(271), SITE(176017), t266612, uint32_t(7)); }); })}; invoke(t266609, NM(150), SITE(176018), t266610, uint32_t(4)); }); });
{ double n3_107851 = 0.0;
for (; (n3_107851 < 9.0); (n3_107851 = (n3_107851 + 1.0))) {
(void)({ const Value t266614 = p_107844; ({ const Value t266615[] = {Value((std::cos((({ double t266616 = n3_107851; (t266616 * num(G.TAU71_5419)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t266617 = n3_107851; (t266617 * num(G.TAU71_5419)); }) / 9.0)) * 0.16)), Value(0.011), TX(7166), Value(0.0)}; invoke(t266614, NM(150), SITE(176019), t266615, uint32_t(5)); }); });
} }
(void)({ const Value t266618 = p_107844; ({ const Value t266619[] = {Value(0.0), Value(0.0), Value(0.09), TX(1730)}; invoke(t266618, NM(150), SITE(176020), t266619, uint32_t(4)); }); });
(void)({ const Value t266620 = p_107844; ({ const Value t266621[] = {Value(0.0), Value(0.0), Value(0.035), TX(7157)}; invoke(t266620, NM(150), SITE(176021), t266621, uint32_t(4)); }); });
return undefined;
}
// function 165480
Value w19779(const Call& c) { (void)c;   const Value up6_107932 = c.fn->held_()[0]; const Value deck4_107934 = c.fn->held_()[1]; const Value G17_107931 = c.fn->held_()[2];  Value p2_107936 = c[0]; 
Value h4_107937 = ({ double t266875 = (num(up6_107932) - num(deck4_107934)); add(Value(t266875), get(G17_107931, NM(717), SITE(176153))); });
(void)({ const Value t266876 = p2_107936; ({ const Value t266877[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16575)}; invoke(t266876, NM(165), SITE(176154), t266877, uint32_t(5)); }); });
(void)({ const Value t266878 = p2_107936; ({ const Value t266879[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_107937) * 0.55)), TX(4064)}; invoke(t266878, NM(165), SITE(176155), t266879, uint32_t(5)); }); });
(void)({ const Value t266880 = p2_107936; ({ const Value t266881[] = {Value((-0.02)), Value((num(h4_107937) * 0.5)), Value(0.04), Value(((num(h4_107937) * 0.5) - 0.03)), TX(16576)}; invoke(t266880, NM(165), SITE(176156), t266881, uint32_t(5)); }); });
(void)({ const Value t266882 = p2_107936; ({ const Value t266883[] = {Value((-0.06)), Value((num(h4_107937) - 0.035)), Value(0.12), Value(0.035), TX(445)}; invoke(t266882, NM(165), SITE(176157), t266883, uint32_t(5)); }); });
return undefined;
}
// at 165995
Value w19886(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108214 = c.fn->held_()[0]; const Value t0_108215 = c.fn->held_()[1];  Value t_108216 = c[0]; 
return made(SHAPE(2673), {({ const Value t267579 = w_108214; ({ const Value t267580[] = {t_108216}; invoke(t267579, NM(54), SITE(176710), t267580, uint32_t(1)); }); }), made(SHAPE(2674), {TX(4034), ({ const Value t267581[] = {t_108216, add(t0_108215, Value(0.6)), add(t0_108215, Value(5.0))}; call(G.on4_5426, undefined, t267581, uint32_t(3)); })})});
}
// css11 166067
Value w19940(const Call& c) { (void)c;     Value c2_108227 = c[0]; Value t267587 = c[1]; if (t267587.undef()) t267587 = Value(1.0); Value a2_108228 = t267587; 
return glue({TX(112), element(c2_108227, 0.0), TX(1), element(c2_108227, 1.0), TX(1), element(c2_108227, 2.0), TX(1), a2_108228, TX(22)});
}
// function 166781
Value w20008(const Call& c) { (void)c;   Box* n3_108407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108408 = c[0]; 
return ({ const Value t268163 = p2_108408; ({ const Value t268164[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_108407->v)) & i32(1.0))) ? TX(16715) : TX(4064)), Value(0.017)}; invoke(t268163, NM(210), SITE(177149), t268164, uint32_t(3)); }); });
}
// function 167218
Value w20038(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108490 = c.fn->held_()[0];  Value p_108491 = c[0]; 
return ({ const Value t268359[] = {p_108491, get(c2_108490, NM(160), SITE(177279)), made(SHAPE(1051), {get(get(c2_108490, NM(78), SITE(177280)), NM(4068), SITE(177281))})}; call(G.cold2_5529, undefined, t268359, uint32_t(3)); });
}
// function 167759
Value w20136(const Call& c) { (void)c;   const bool truck3_108700 = truthy(c.fn->held_()[0]); const Value shop2_108688 = c.fn->held_()[1];  Value p2_108727 = c[0]; 
(void)({ const Value t269091 = p2_108727; ({ const Value t269092[] = {Value(1.18), Value(0.0), Value(function(w20137, "", 1, {Value(truck3_108700), shop2_108688}, 2))}; invoke(t269091, NM(463), SITE(177786), t269092, uint32_t(3)); }); });
if (equal(get(get(shop2_108688, NM(730), SITE(177787)), NM(2011), SITE(177788)), TX(2672))) {
{
(void)({ const Value t269093 = p2_108727; ({ const Value t269094[] = {Value((-2.05)), Value(0.0), Value(function(w20140, "", 1, {}, 2))}; invoke(t269093, NM(463), SITE(177789), t269094, uint32_t(3)); }); });
(void)({ const Value t269095 = p2_108727; ({ const Value t269096[] = {Value((-1.62)), Value(0.0), Value(function(w20141, "", 1, {}, 2))}; invoke(t269095, NM(463), SITE(177790), t269096, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_108688, NM(730), SITE(177791)), NM(2011), SITE(177792)), TX(4475))) {
(void)({ const Value t269097 = p2_108727; ({ const Value t269098[] = {Value((-1.95)), Value(0.0), Value(function(w20142, "", 1, {}, 2))}; invoke(t269097, NM(463), SITE(177793), t269098, uint32_t(3)); }); });
} else {
if (!truck3_108700) {
(void)({ const Value t269099 = p2_108727; ({ const Value t269100[] = {Value((-1.95)), Value(0.0), Value(function(w20143, "", 1, {}, 2))}; invoke(t269099, NM(463), SITE(177794), t269100, uint32_t(3)); }); });
}
}
}
return undefined;
}
// plan 167945
Value w20166(const Call& c) { (void)c;     Value i_108811 = c[0]; Value wide4_108812 = c[1]; Value G17_108813 = c[2]; 
return made(SHAPE(1632), {Value(array()), Value(object()), get(G17_108813, NM(167), SITE(177949)), Value((num(get(G17_108813, NM(167), SITE(177950))) - 2.2)), add(get(G17_108813, NM(167), SITE(177951)), Value(2.2)), Value((num(get(G17_108813, NM(167), SITE(177952))) - 2.6)), Value((num(get(G17_108813, NM(167), SITE(177953))) - 1.35))});
}
// function 168066
Value w20192(const Call& c) { (void)c;     Value a3_108903 = c[0]; Value b_108904 = c[1]; 
return (({ Value t269571 = element(b_108904, 0.0); less(t269571, element(a3_108903, 0.0), 1); }) ? b_108904 : a3_108903);
}
// view 168085
Value w20197(const Call& c) { Globals& G = *now_; (void)c;   const double a2_108915 = num(c.fn->held_()[0]);  Value t_108921 = c[0]; 
return listed({Value((a2_108915 + 0.9)), Value(1.15), ({ const Value t269609[] = {Value(1.35), Value(1.6), ({ const Value t269610[] = {t_108921, Value(0.0), Value(5.0)}; call(G.S19_5562, undefined, t269610, uint32_t(3)); })}; call(G.mix25_5557, undefined, t269609, uint32_t(3)); })});
}
// standBack 169239
Value w20262(const Call& c) { (void)c;     Value t_109096 = c[0]; Value c2_109097 = c[1]; Value far7_109098 = c[2]; Value d_109099 = c[3]; 
Value from3_109100 = add(far7_109098, Value((num(d_109099) * 0.55))); Value to2_109101 = add(far7_109098, Value((num(d_109099) * 1.35)));
return ({ Value t269888 = get(c2_109097, NM(700), SITE(178275)); Value t269889 = listed({listed({Value(8.7), from3_109100, TX(4166)}), listed({Value(9.0), from3_109100, TX(365), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), to2_109101, TX(365)}), listed({Value(10.7), to2_109101, TX(365)}), listed({Value(11.4), to2_109101, (equal(get(c2_109097, NM(700), SITE(178276)), TX(2971)) ? TX(1130) : TX(1290))})}); f5680(t_109096, t269888, t269889, made(SHAPE(231), {Value((-num(d_109099)))})); });
}
// function 169646
Value w20305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109190 = c[0]; 
return ({ const Value t270048[] = {p2_109190}; call(G.creeper_1798, undefined, t270048, uint32_t(1)); });
}
// function 169732
Value w20338(const Call& c) { (void)c;   const Value t_109272 = c.fn->held_()[0]; const Value t0_109270 = c.fn->held_()[1]; const double x_109268 = num(c.fn->held_()[2]);  Value p_109273 = c[0]; 
double u_109274 = std::fabs(std::sin(((num(t_109272) - num(t0_109270)) * 3.4)));
(void)({ const Value t270242 = p_109273; ({ const Value t270243[] = {listed({listed({Value((x_109268 + 0.14)), Value(1.9)}), listed({Value((x_109268 + 0.22)), Value((2.55 + (0.12 * u_109274)))})}), TX(2718), Value(0.028)}; invoke(t270242, NM(290), SITE(178560), t270243, uint32_t(3)); }); });
(void)({ const Value t270244 = p_109273; ({ const Value t270245[] = {listed({listed({Value((x_109268 + 0.14)), Value((2.55 + (0.12 * u_109274)))}), listed({Value((x_109268 + 0.32)), Value((2.55 + (0.12 * u_109274)))}), listed({Value((x_109268 + 0.3)), Value((2.72 + (0.12 * u_109274)))}), listed({Value((x_109268 + 0.16)), Value((2.72 + (0.12 * u_109274)))})}), TX(16926)}; invoke(t270244, NM(259), SITE(178561), t270245, uint32_t(2)); }); });
return undefined;
}
// at 169852
Value w20370(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109375 = c.fn->held_()[0]; const double x_109374 = num(c.fn->held_()[1]); const double d_109373 = num(c.fn->held_()[2]); const Value G17_109372 = c.fn->held_()[3]; const Value t0_109376 = c.fn->held_()[4];  Value t_109377 = c[0]; 
Value m3_109378 = ({ const Value t270553 = w_109375; ({ const Value t270554[] = {t_109377}; invoke(t270553, NM(54), SITE(178800), t270554, uint32_t(1)); }); });
if (equal(get(m3_109378, NM(151), SITE(178801)), TX(4445))) {
(void)f5681(m3_109378, Value((x_109374 - (d_109373 * 0.5))), get(G17_109372, NM(2259), SITE(178802)), undefined);
}
return made(SHAPE(2715), {m3_109378, made(SHAPE(2725), {Value(({ Value t270557 = ({ const Value t270555[] = {t_109377, Value(0.2), Value(0.8)}; call(G.S23_5647, undefined, t270555, uint32_t(3)); }); (num(t270557) * (1.0 - num(({ const Value t270556[] = {t_109377, Value((num(get(w_109375, NM(160), SITE(178803))) - 1.4)), Value((num(get(w_109375, NM(160), SITE(178804))) - 0.7))}; call(G.S23_5647, undefined, t270556, uint32_t(3)); })))); })), Value((truthy(({ const Value t270558[] = {t_109377, Value((num(t0_109376) - 0.5)), add(t0_109376, Value(4.0))}; call(G.on9_5648, undefined, t270558, uint32_t(3)); })) ? (0.005 * std::sin((num(t_109377) * 77.0))) : 0.0))})});
}
// function 169936
Value w20396(const Call& c) { (void)c;      
return Value(1.0);
}
// state 171022
Value w20545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_109819 = ({ const Value t272111 = ({ Value t272108; t272108 = ({ const Value t272109 = get(self, NM(2269), SITE(180306)); const Value t272110 = get(t272109, NM(581), SITE(180307)); if (t272110.none()) goto L272107; call(t272110, t272109, nullptr, uint32_t(0)); }); L272107: t272108; }); truthy(t272111) ? t272111 : construct(global(NM(545), SITE(180308)), nullptr, uint32_t(0)); }); Value q2_109820 = get(self, NM(730), SITE(180309)); Value v_109821 = get(self, NM(194), SITE(180310)); Value w_109822 = get(self, NM(625), SITE(180311)); Value r_109823 = get(v_109821, NM(1472), SITE(180312)); Value t_109824 = get(self, NM(160), SITE(180313)); Value touch2_109825 = Value(function(w20546, "touch2", 1, {t_109824, self}, 2)); Value s2_109826 = ({ Obj* t272112 = object(8); t272112->put(NM(160), t_109824); t272112->put(NM(2301), d_109819); t272112->put(NM(140), ({ Value t272115 = ({ const Value t272113 = d_109819; invoke(t272113, NM(1306), SITE(180314), nullptr, uint32_t(0)); }); add(t272115, Value((num(({ const Value t272114 = d_109819; invoke(t272114, NM(1307), SITE(180315), nullptr, uint32_t(0)); })) / 60.0))); })); t272112->put(NM(525), ({ const Value t272116[] = {({ const Value t272117 = get(q2_109820, NM(1382), SITE(180316)); truthy(t272117) ? t272117 : Value(1.0); }), get(q2_109820, NM(1983), SITE(180317))}; call(G.wetOf_5656, undefined, t272116, uint32_t(2)); })); t272112->put(NM(1387), ({ const Value t272118[] = {get(q2_109820, NM(1983), SITE(180318))}; call(G.season4_5655, undefined, t272118, uint32_t(1)); })); t272112->put(NM(153), get(v_109821, NM(153), SITE(180319))); t272112->put(NM(2251), get(v_109821, NM(2251), SITE(180320))); copyInto(t272112, w_109822); Value{t272112}; });
if (truthy(({ Value t272119 = G.PLACE5_5603; element(t272119, get(self, NM(451), SITE(180321))); }))) {
(void)({ const Value t272120 = global(NM(51), SITE(180322)); ({ const Value t272121[] = {s2_109826, ({ Value t272123; t272123 = ({ const Value t272125 = ({ Value t272124 = G.PLACE5_5603; element(t272124, get(self, NM(451), SITE(180323))); }); const Value t272126 = get(t272125, NM(554), SITE(180324)); if (t272126.none()) goto L272122; ({ const Value t272127[] = {self, s2_109826, r_109823, touch2_109825, Value(function(w20547, "", 1, {self}, 2))}; call(t272126, t272125, t272127, uint32_t(5)); }); }); L272122: t272123; })}; invoke(t272120, NM(459), SITE(180325), t272121, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(451), SITE(180326)), TX(2971))) {
(void)({ const Value t272128 = global(NM(51), SITE(180327)); ({ const Value t272129[] = {s2_109826, made(SHAPE(2750), {({ const Value t272130[] = {get(q2_109820, NM(148), SITE(180328))}; call(G.fires_1802, undefined, t272130, uint32_t(1)); }), Value(equal(r_109823, TX(3874))), (equal(r_109823, TX(16968)) ? TX(1001) : null), Value(equal(r_109823, TX(2081))), (equal(r_109823, TX(16969)) ? get(q2_109820, NM(2253), SITE(180329)) : null), (equal(r_109823, TX(16971)) ? TX(16970) : get(w_109822, NM(84), SITE(180330))), (equal(r_109823, TX(16972)) ? ({ Obj* t272131 = object(2); copyInto(t272131, get(q2_109820, NM(491), SITE(180331))); t272131->put(NM(160), Value(14.0)); Value{t272131}; }) : null), ({ Obj* t272132 = object(4); t272132->put(NM(134), get(q2_109820, NM(148), SITE(180332))); t272132->put(NM(2948), get(q2_109820, NM(1163), SITE(180333))); t272132->put(NM(135), Value((equal(get(q2_109820, NM(148), SITE(180334)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t272132, (truthy(({ const bool t272133 = equal(r_109823, TX(16973)); !t272133 ? Value(t272133) : get(q2_109820, NM(1314), SITE(180336)); })) ? made(SHAPE(2751), {get(q2_109820, NM(1314), SITE(180335))}) : Value(0.0))); Value{t272132}; }), Value(equal(r_109823, TX(16974))), Value(equal(r_109823, TX(16974))), Value(equal(r_109823, TX(16975))), Value((less(({ const Value t272134[] = {TX(3881)}; call(touch2_109825, undefined, t272134, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t272135[] = {TX(3881)}; call(touch2_109825, undefined, t272135, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t272136[] = {TX(3881)}; call(touch2_109825, undefined, t272136, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t272137[] = {TX(3877)}; call(touch2_109825, undefined, t272137, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t272141 = ({ Value t272139; t272139 = ({ const Value t272140 = get(get(self, NM(1366), SITE(180337)), NM(2403), SITE(180338)); if (t272140.none()) goto L272138; get(t272140, NM(153), SITE(180339)); }); L272138: t272139; }); truthy(t272141) ? t272141 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t272146 = ({ Value t272144; t272144 = ({ const Value t272145 = get(get(self, NM(1366), SITE(180340)), NM(4104), SITE(180341)); if (t272145.none()) goto L272143; get(t272145, NM(153), SITE(180342)); }); L272143: t272144; }); truthy(t272146) ? t272146 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t272142[] = {TX(16976)}; call(touch2_109825, undefined, t272142, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_109824) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t272150 = ({ Value t272148; t272148 = ({ const Value t272149 = get(get(self, NM(1366), SITE(180343)), NM(4105), SITE(180344)); if (t272149.none()) goto L272147; get(t272149, NM(153), SITE(180345)); }); L272147: t272148; }); truthy(t272150) ? t272150 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t272151[] = {TX(16965)}; call(touch2_109825, undefined, t272151, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t272155 = ({ Value t272153; t272153 = ({ const Value t272154 = get(get(self, NM(1366), SITE(180346)), NM(1586), SITE(180347)); if (t272154.none()) goto L272152; get(t272154, NM(153), SITE(180348)); }); L272152: t272153; }); truthy(t272155) ? t272155 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t272156[] = {TX(3864)}; call(touch2_109825, undefined, t272156, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2837), SITE(180349)), (({ Value t272162 = ({ Value t272159; t272159 = ({ const Value t272160 = get(get(self, NM(2696), SITE(180357)), NM(516), SITE(180358)); if (t272160.none()) goto L272158; get(t272160, NM(1382), SITE(180359)); }); L272158: t272159; }); equal(t272162, ({ const Value t272161 = get(q2_109820, NM(1382), SITE(180360)); truthy(t272161) ? t272161 : Value(0.0); })); }) ? get(({ const Value t272157[] = {get(get(get(self, NM(2696), SITE(180350)), NM(516), SITE(180351)), NM(148), SITE(180352)), get(get(get(self, NM(2696), SITE(180353)), NM(516), SITE(180354)), NM(1163), SITE(180355))}; call(G.paintOf_938, undefined, t272157, uint32_t(2)); }), NM(167), SITE(180356)) : null)})}; invoke(t272128, NM(459), SITE(180361), t272129, uint32_t(2)); }); });
} else {
(void)({ const Value t272163 = global(NM(51), SITE(180362)); ({ const Value t272164[] = {s2_109826, made(SHAPE(2752), {(equal(r_109823, TX(16977)) ? get(q2_109820, NM(1314), SITE(180363)) : null), Value((equal(r_109823, TX(16978)) ? 1.0 : 0.0)), (equal(r_109823, TX(16979)) ? Value(1.0) : get(w_109822, NM(1900), SITE(180364))), Value(equal(r_109823, TX(3867))), Value(equal(r_109823, TX(1155))), Value(equal(r_109823, TX(6725))), Value(equal(r_109823, TX(16980))), Value(equal(r_109823, TX(16981))), Value(equal(r_109823, TX(16980))), Value(equal(r_109823, TX(16981))), Value(!truthy(double(i32(num(({ const Value t272168 = ({ Value t272166; t272166 = ({ const Value t272167 = get(get(self, NM(1366), SITE(180365)), NM(2403), SITE(180366)); if (t272167.none()) goto L272165; get(t272167, NM(153), SITE(180367)); }); L272165: t272166; }); truthy(t272168) ? t272168 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t272169[] = {TX(1260)}; call(touch2_109825, undefined, t272169, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t272171; t272171 = ({ const Value t272172 = get(self, NM(3166), SITE(180368)); if (t272172.none()) goto L272170; ({ const Value t272173[] = {Value(function(w20548, "", 1, {}, 2))}; invoke(t272172, NM(56), SITE(180369), t272173, uint32_t(1)); }); }); L272170: t272171; })) ? 0.06 : 0.0))})}; invoke(t272163, NM(459), SITE(180370), t272164, uint32_t(2)); }); });
}
}
return s2_109826;
}
// draw 171032
Value w20549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_109831 = ({ Value t272179; t272179 = ({ const Value t272180 = get(self, NM(78), SITE(180376)); if (t272180.none()) goto L272178; invoke(t272180, NM(1227), SITE(180377), nullptr, uint32_t(0)); }); L272178: t272179; });
if ((!truthy(x_109831) || !truthy(get(self, NM(451), SITE(180378))))) {
return undefined;
}
(void)({ const Value t272181 = self; ({ const Value t272182[] = {x_109831, get(get(self, NM(78), SITE(180379)), NM(4), SITE(180380)), get(get(self, NM(78), SITE(180381)), NM(209), SITE(180382)), get(get(self, NM(78), SITE(180383)), NM(253), SITE(180384))}; invoke(t272181, NM(302), SITE(180385), t272182, uint32_t(4)); }); });
return undefined;
}
// function 171415
Value w20629(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_110074 = c.fn->held_()[0]; const Value next3_110072 = c.fn->held_()[1]; const Value id_110073 = c.fn->held_()[2]; const Value act5_110075 = c.fn->held_()[3]; const Value o_110076 = c.fn->held_()[4];   
(void)({ const Value t272926 = self; ({ const Value t272927[] = {room8_110074}; invoke(t272926, NM(1076), SITE(181102), t272927, uint32_t(1)); }); });
(void)({ Value t272930 = get(self, NM(393), SITE(181109)); ({ const Value t272929 = (truthy(({ const Value t272928 = get(get(self, NM(393), SITE(181105)), NM(220), SITE(181106)); !truthy(t272928) ? t272928 : Value(equal(get(get(self, NM(393), SITE(181107)), NM(451), SITE(181108)), room8_110074)); })) ? get(get(self, NM(393), SITE(181103)), NM(220), SITE(181104)) : null); set(t272930, NM(220), t272929, SITE(181110)); t272929; }); });
if (!truthy(({ const Value t272931 = self; ({ const Value t272932[] = {next3_110072, id_110073, Value(true)}; invoke(t272931, NM(482), SITE(181111), t272932, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t272933 = get(self, NM(393), SITE(181112)); invoke(t272933, NM(339), SITE(181113), nullptr, uint32_t(0)); });
Value c2_110077 = ({ const Value t272934 = get(next3_110072, NM(1434), SITE(181114)); ({ const Value t272935[] = {Value(function(w20630, "", 1, {id_110073}, 2))}; invoke(t272934, NM(386), SITE(181115), t272935, uint32_t(1)); }); }); bool stays2_110078 = (!!truthy(c2_110077) && ({ Value t272938 = get(c2_110077, NM(585), SITE(181116)); less(t272938, ({ double t272937 = ({ double t272936 = (num(get(next3_110072, NM(427), SITE(181117))) - 1.0); (t272936 * G.WEEKS_5072); }); add(Value(t272937), get(next3_110072, NM(1983), SITE(181118))); }), 1); }));
(void)({ const Value t272939 = get(self, NM(393), SITE(181119)); ({ const Value t272940[] = {act5_110075, ({ Obj* t272941 = object(3); copyInto(t272941, o_110076); t272941->put(NM(4096), Value(stays2_110078)); t272941->put(NM(1007), Value(function(w20631, "done", 0, {self}, 2))); Value{t272941}; })}; invoke(t272939, NM(2057), SITE(181120), t272940, uint32_t(2)); }); });
(void)({ const Value t272942 = self; invoke(t272942, NM(2034), SITE(181121), nullptr, uint32_t(0)); });
return undefined;
}
// frame 171464
Value w20640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110106 = c[0]; 
Value s2_110107 = get(self, NM(393), SITE(181197)); Value n3_110108 = ({ const Value t273035 = ({ Value t273032; t273032 = ({ const Value t273033 = get(self, NM(3637), SITE(181198)); const Value t273034 = get(t273033, NM(2437), SITE(181199)); if (t273034.none()) goto L273031; call(t273034, t273033, nullptr, uint32_t(0)); }); L273031: t273032; }); !t273035.none() ? t273035 : Value(2.0); });
if (truthy(({ const Value t273041 = ({ const bool t273036 = !truthy(get(get(self, NM(84), SITE(181200)), NM(1935), SITE(181201))); t273036 ? Value(t273036) : get(global(NM(5), SITE(181202)), NM(1096), SITE(181203)); }); truthy(t273041) ? t273041 : ({ Value t273038; t273038 = ({ const Value t273039 = get(self, NM(3637), SITE(181204)); const Value t273040 = get(t273039, NM(2939), SITE(181205)); if (t273040.none()) goto L273037; call(t273040, t273039, nullptr, uint32_t(0)); }); L273037: t273038; }); }))) {
return undefined;
}
(void)({ const Value t273042 = get(self, NM(1051), SITE(181206)); ({ const Value t273043[] = {get(s2_110107, NM(451), SITE(181207))}; invoke(t273042, NM(404), SITE(181208), t273043, uint32_t(1)); }); });
if (!equal(n3_110108, get(s2_110107, NM(2437), SITE(181209)))) {
{
(void)({ const Value t273044 = n3_110108; set(s2_110107, NM(2437), t273044, SITE(181210)); t273044; });
(void)({ const bool t273045 = true; set(self, NM(1316), Value(t273045), SITE(181211)); t273045; });
}
}
if (!truthy(n3_110108)) {
{
Value at15_110110 = ({ const Value t273046 = listed({get(get(self, NM(167), SITE(181212)), NM(3626), SITE(181213)), get(get(self, NM(167), SITE(181214)), NM(3672), SITE(181215))}); invoke(t273046, NM(17), SITE(181216), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1316), SITE(181217))) && equal(at15_110110, get(self, NM(204), SITE(181218))))) {
return undefined;
}
(void)({ const Value t273047 = at15_110110; set(self, NM(204), t273047, SITE(181219)); t273047; });
(void)({ const Value t273048 = s2_110107; ({ const Value t273049[] = {Value(0.000001)}; invoke(t273048, NM(429), SITE(181220), t273049, uint32_t(1)); }); });
(void)({ const Value t273050 = s2_110107; invoke(t273050, NM(3430), SITE(181221), nullptr, uint32_t(0)); });
(void)({ const Value t273051 = s2_110107; invoke(t273051, NM(339), SITE(181222), nullptr, uint32_t(0)); });
(void)({ const bool t273052 = false; set(self, NM(1316), Value(t273052), SITE(181223)); t273052; });
return undefined;
}
}
Value wait_110109 = ({ const Value t273054 = add(({ const Value t273053 = get(self, NM(1004), SITE(181224)); truthy(t273053) ? t273053 : Value(0.0); }), dt_110106); set(self, NM(1004), t273054, SITE(181225)); t273054; });
if ((!truthy(get(self, NM(1316), SITE(181226))) && less(wait_110109, Value((truthy(({ const Value t273057 = ({ const Value t273056 = ({ const Value t273055 = get(s2_110107, NM(367), SITE(181227)); truthy(t273055) ? t273055 : get(s2_110107, NM(2192), SITE(181228)); }); truthy(t273056) ? t273056 : get(s2_110107, NM(2119), SITE(181229)); }); truthy(t273057) ? t273057 : Value(!truthy(get(get(s2_110107, NM(1383), SITE(181230)), NM(557), SITE(181231)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t273058 = 0.0; set(self, NM(1004), Value(t273058), SITE(181232)); t273058; });
(void)({ const bool t273059 = false; set(self, NM(1316), Value(t273059), SITE(181233)); t273059; });
(void)({ const Value t273060 = s2_110107; ({ const Value t273061[] = {wait_110109}; invoke(t273060, NM(429), SITE(181234), t273061, uint32_t(1)); }); });
(void)({ const Value t273062 = s2_110107; invoke(t273062, NM(339), SITE(181235), nullptr, uint32_t(0)); });
if (({ bool t273065 = !!truthy(get(s2_110107, NM(367), SITE(181236))); !equal(Value(t273065), ({ const Value t273063 = get(get(self, NM(84), SITE(181237)), NM(18), SITE(181238)); ({ const Value t273064[] = {TX(17011)}; invoke(t273063, NM(2416), SITE(181239), t273064, uint32_t(1)); }); })); })) {
(void)({ const Value t273066 = self; invoke(t273066, NM(2034), SITE(181240), nullptr, uint32_t(0)); });
}
return undefined;
}
// haggle 171796
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value d_110238 = c[0]; 
return made(SHAPE(2692), {({ Value t273262 = made(SHAPE(1049), {TX(17045), TX(17046), TX(17047), TX(17048)}); element(t273262, get(d_110238, NM(76), SITE(181400))); }), listed({({ const Value t273263[] = {d_110238, Value(function(w20691, "", 1, {d_110238}, 2)), Value(15.6)}; call(G.scene2_5719, undefined, t273263, uint32_t(3)); })})});
}
// play 172015
Value w20722(const Call& c) { (void)c;   const Value d_110323 = c.fn->held_()[0];  Value c2_110324 = c[0]; 
return f6284(c2_110324, d_110323);
}
// smoke4 172262
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value p_110409 = c[0]; Value a2_110410 = c[1]; Value b_110411 = c[2]; Value r_110412 = c[3]; Value col_110413 = c[4]; Value al_110414 = c[5]; Value n3_110415 = c[6]; 
return ({ const Value t273736[] = {p_110409, a2_110410, b_110411, Value(function(w20767, "", 2, {r_110412, col_110413, al_110414, n3_110415}, 2))}; call(G.px2_5769, undefined, t273736, uint32_t(4)); });
}
// curve5 173009
Value w20863(const Call& c) { (void)c;     Value f3_110870 = c[0]; 
return ({ const Value t274825 = global(NM(181), SITE(182366)); ({ const Value t274826[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20864, "", 2, {f3_110870}, 2))}; invoke(t274825, NM(139), SITE(182367), t274826, uint32_t(2)); }); });
}
// function 173577
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value __111120 = c[0]; Value i_111121 = c[1]; 
return listed({({ const Value t275739[] = {Value(1.0), i_111121}; call(G.hash_260, undefined, t275739, uint32_t(2)); }), ({ const Value t275740[] = {Value(2.0), i_111121}; call(G.hash_260, undefined, t275740, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t275741[] = {Value(3.0), i_111121}; call(G.hash_260, undefined, t275741, uint32_t(2)); })), 2.4))))});
}
// function 173919
Value w20976(const Call& c) { (void)c;     Value k_111400 = c[0]; 
return listed({k_111400, listed({TX(17392), TX(17393)})});
}
// put 174172
Value w21007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111485 = c[0]; 
Value say6_111486 = glue({(truthy(lengthOf(get(d_111485, NM(2127), SITE(183800)), SITE(183801))) ? add(({ const Value t276470 = ({ const Value t276468 = get(d_111485, NM(2127), SITE(183797)); ({ const Value t276469[] = {Value(function(w21008, "", 1, {d_111485}, 2))}; invoke(t276468, NM(16), SITE(183798), t276469, uint32_t(1)); }); }); ({ const Value t276471[] = {TX(64)}; invoke(t276470, NM(17), SITE(183799), t276471, uint32_t(1)); }); }), TX(2849)) : TX(2)), TX(17412), ({ const Value t276472 = d_111485; ({ const Value t276473[] = {get(d_111485, NM(581), SITE(183802))}; invoke(t276472, NM(1968), SITE(183803), t276473, uint32_t(1)); }); })});
(void)({ const Value t276474 = get(self, NM(84), SITE(183804)); ({ const Value t276475[] = {TX(69), say6_111486}; invoke(t276474, NM(90), SITE(183805), t276475, uint32_t(2)); }); });
if (({ Value t276479 = ({ Value t276477; t276477 = ({ const Value t276478 = get(self, NM(253), SITE(183806)); if (t276478.none()) goto L276476; get(t276478, NM(220), SITE(183807)); }); L276476: t276477; }); equal(t276479, get(d_111485, NM(220), SITE(183808))); })) {
{
(void)({ const Value t276480 = d_111485; set(self, NM(253), t276480, SITE(183809)); t276480; });
(void)({ const Value t276481 = self; invoke(t276481, NM(1890), SITE(183810), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t276482 = self; ({ const Value t276483[] = {d_111485, ({ Value t276485 = get(d_111485, NM(139), SITE(183811)); f6337(t276485, ({ const Value t276484[] = {get(d_111485, NM(2127), SITE(183812))}; call(G.slipsOf_5859, undefined, t276484, uint32_t(1)); })); }), lengthOf(get(d_111485, NM(2127), SITE(183813)), SITE(183814))}; invoke(t276482, NM(1227), SITE(183815), t276483, uint32_t(3)); }); });
return undefined;
}
// draw 176141
Value w21311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(127), SITE(185174)))) {
(void)({ const Value t279160 = self; invoke(t279160, NM(4128), SITE(185175), nullptr, uint32_t(0)); });
}
Value E2_112503 = get(self, NM(458), SITE(185176)); Value x_112504 = get(self, NM(7), SITE(185177)); Value t_112505 = ({ const Value t279161 = self; invoke(t279161, NM(581), SITE(185178), nullptr, uint32_t(0)); }); Value p_112506 = ({ const Value t279162[] = {x_112504, get(self, NM(1341), SITE(185179))}; construct(G.Pen8_5885, t279162, uint32_t(2)); }); Value at15_112507 = Value(function(w21312, "at15", 1, {p_112506, self}, 2));
(void)({ const Value t279163 = x_112504; ({ const Value t279164[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t279163, NM(572), SITE(185180), t279164, uint32_t(6)); }); });
(void)({ const Value t279165 = x_112504; ({ const Value t279166[] = {get(self, NM(127), SITE(185181)), Value(0.0), Value(0.0)}; invoke(t279165, NM(47), SITE(185182), t279166, uint32_t(3)); }); });
(void)({ const Value t279167[] = {Value(function(w21313, "", 1, {E2_112503, t_112505}, 2))}; call(at15_112507, undefined, t279167, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(797), SITE(185183)), NM(685), SITE(185184)), SITE(185185)))) {
(void)({ const Value t279168[] = {Value(function(w21314, "", 1, {self}, 2))}; call(at15_112507, undefined, t279168, uint32_t(1)); });
}
if (truthy(get(E2_112503, NM(879), SITE(185186)))) {
(void)({ const Value t279169 = self; ({ const Value t279170[] = {get(self, NM(247), SITE(185187)), ({ const Value t279171 = E2_112503; ({ const Value t279172[] = {t_112505}; invoke(t279171, NM(879), SITE(185188), t279172, uint32_t(1)); }); })}; invoke(t279169, NM(292), SITE(185189), t279170, uint32_t(2)); }); });
}
(void)({ const Value t279173 = TX(1965); set(x_112504, NM(243), t279173, SITE(185190)); t279173; });
(void)({ const Value t279174 = x_112504; ({ const Value t279175[] = {get(self, NM(247), SITE(185191)), Value(0.0), Value(0.0)}; invoke(t279174, NM(47), SITE(185192), t279175, uint32_t(3)); }); });
(void)({ const Value t279176 = TX(128); set(x_112504, NM(243), t279176, SITE(185193)); t279176; });
if (truthy(get(E2_112503, NM(516), SITE(185194)))) {
(void)({ const Value t279177[] = {Value(function(w21315, "", 1, {E2_112503, t_112505}, 2))}; call(at15_112507, undefined, t279177, uint32_t(1)); });
}
return undefined;
}
// function 178195
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113514 = c[0]; 
(void)({ const Value t281805 = p3_113514; ({ const Value t281806[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17092), G.INK22_5942, Value(0.003)}; invoke(t281805, NM(259), SITE(186394), t281806, uint32_t(4)); }); });
(void)({ const Value t281807 = p3_113514; ({ const Value t281808[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1764), Value(0.012)}; invoke(t281807, NM(290), SITE(186395), t281808, uint32_t(3)); }); });
return undefined;
}
// function 178379
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value p_113627 = c[0]; Value w_113628 = c[1]; Value h4_113629 = c[2]; 
(void)({ const Value t282084[] = {p_113627, w_113628, h4_113629, TX(17856), TX(18250)}; call(G.night10_5906, undefined, t282084, uint32_t(5)); });
(void)({ const Value t282085 = p_113627; ({ const Value t282086[] = {Value(0.13), Value(((num(h4_113629) / 2.0) - 0.15)), Value(function(w21681, "", 1, {}, 2)), Value(0.03)}; invoke(t282085, NM(463), SITE(186528), t282086, uint32_t(4)); }); });
return undefined;
}
// draw 178710
Value w21745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(127), SITE(186847)))) {
(void)({ const Value t282572 = self; invoke(t282572, NM(4128), SITE(186848), nullptr, uint32_t(0)); });
}
Value E2_113829 = get(self, NM(458), SITE(186849)); Value x_113830 = get(self, NM(7), SITE(186850)); Value t_113831 = get(self, NM(160), SITE(186851)); Value p_113832 = ({ const Value t282573[] = {x_113830, get(self, NM(1341), SITE(186852))}; construct(G.Pen9_5940, t282573, uint32_t(2)); }); Value at15_113833 = Value(function(w21746, "at15", 1, {p_113832, self}, 2));
(void)({ const Value t282574 = x_113830; ({ const Value t282575[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t282574, NM(572), SITE(186853), t282575, uint32_t(6)); }); });
(void)({ const Value t282576 = TX(128); set(x_113830, NM(243), t282576, SITE(186854)); t282576; });
(void)({ const double t282577 = 1.0; set(x_113830, NM(30), Value(t282577), SITE(186855)); t282577; });
(void)({ const Value t282578 = x_113830; ({ const Value t282579[] = {get(self, NM(127), SITE(186856)), Value(0.0), Value(0.0)}; invoke(t282578, NM(47), SITE(186857), t282579, uint32_t(3)); }); });
(void)({ const Value t282580[] = {Value(function(w21747, "", 1, {E2_113829, t_113831, self}, 2))}; call(at15_113833, undefined, t282580, uint32_t(1)); });
(void)({ const Value t282581 = TX(1965); set(x_113830, NM(243), t282581, SITE(186858)); t282581; });
(void)({ const Value t282582 = x_113830; ({ const Value t282583[] = {get(self, NM(247), SITE(186859)), Value(0.0), Value(0.0)}; invoke(t282582, NM(47), SITE(186860), t282583, uint32_t(3)); }); });
(void)({ const Value t282584 = TX(128); set(x_113830, NM(243), t282584, SITE(186861)); t282584; });
if (truthy(get(E2_113829, NM(516), SITE(186862)))) {
(void)({ const Value t282585[] = {Value(function(w21748, "", 1, {E2_113829, t_113831, self}, 2))}; call(at15_113833, undefined, t282585, uint32_t(1)); });
}
return undefined;
}
// function 179052
Value w21798(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_113922 = c[0]; 
(void)({ const Value t283041 = ({ const Value t283039 = self; ({ const Value t283040[] = {id_113922}; invoke(t283039, NM(3728), SITE(187345), t283040, uint32_t(1)); }); }); set(self, NM(78), t283041, SITE(187346)); t283041; });
(void)({ const Value t283042 = self; invoke(t283042, NM(35), SITE(187347), nullptr, uint32_t(0)); });
(void)({ const Value t283043 = self; ({ const Value t283044[] = {TX(2979)}; invoke(t283043, NM(4148), SITE(187348), t283044, uint32_t(1)); }); });
return undefined;
}
// function 179081
Value w21807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_113917 = c.fn->held_()[0];   
return ({ const bool t283069 = !truthy(get(el2_113917, NM(1096), SITE(187371))); !t283069 ? Value(t283069) : ({ const Value t283068 = self; invoke(t283068, NM(3956), SITE(187372), nullptr, uint32_t(0)); }); });
}
// back 179136
Value w21815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(543), SITE(187442)), NM(81), SITE(187443)))) {
{
(void)({ const Value t283134 = get(self, NM(543), SITE(187444)); invoke(t283134, NM(984), SITE(187445), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2411), SITE(187446)), NM(81), SITE(187447)))) {
return ({ const Value t283135 = get(self, NM(2411), SITE(187448)); invoke(t283135, NM(657), SITE(187449), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283137 = !truthy(get(self, NM(78), SITE(187450))); !t283137 ? Value(t283137) : ({ const Value t283136 = get(self, NM(4147), SITE(187451)); invoke(t283136, NM(4151), SITE(187452), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_113940 = ({ const Value t283138 = get(self, NM(355), SITE(187453)); ({ const Value t283139[] = {TX(18355)}; invoke(t283138, NM(2439), SITE(187454), t283139, uint32_t(1)); }); });
(void)({ Value t283141; t283141 = ({ const Value t283142 = b_113940; if (t283142.none()) goto L283140; invoke(t283142, NM(4149), SITE(187455), nullptr, uint32_t(0)); }); L283140: t283141; });
return Value(!!truthy(b_113940));
}
// row 179461
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114043 = c[0]; 
double n3_114044 = (num(({ const Value t283667 = get(self, NM(75), SITE(188068)); ({ const Value t283668[] = {c2_114043}; invoke(t283667, NM(2), SITE(188069), t283668, uint32_t(1)); }); })) - 1.0); Value sure3_114045 = ({ const Value t283672 = get(c2_114043, NM(1069), SITE(188070)); !truthy(t283672) ? t283672 : Value(({ Value t283671 = get(self, NM(333), SITE(188071)); equal(t283671, ({ const Value t283669 = global(NM(2670), SITE(188072)); ({ const Value t283670[] = {get(c2_114043, NM(1069), SITE(188073))}; invoke(t283669, NM(2671), SITE(188074), t283670, uint32_t(1)); }); })); })); }); Value t_114046 = ({ const Value t283674 = listed({({ const Value t283673[] = {c2_114043}; call(G.sum4_6021, undefined, t283673, uint32_t(1)); }), (truthy(get(c2_114043, NM(2038), SITE(188077))) ? glue({get(c2_114043, NM(2038), SITE(188075)), TX(3035), (less(get(c2_114043, NM(2038), SITE(188076)), Value(1.0), 1) ? TX(389) : TX(2))}) : TX(2))}); ({ const Value t283675[] = {global(NM(536), SITE(188078))}; invoke(t283674, NM(53), SITE(188079), t283675, uint32_t(1)); }); });
if (!looseEqual(get(c2_114043, NM(942), SITE(188080)), null)) {
return glue({TX(18392), ({ const Value t283676 = self; ({ const Value t283677[] = {({ Obj* t283678 = object(2); copyInto(t283678, c2_114043); t283678->put(NM(942), null); Value{t283678}; })}; invoke(t283676, NM(1420), SITE(188081), t283677, uint32_t(1)); }); }), TX(18393), get(c2_114043, NM(942), SITE(188082)), TX(18394)});
}
return glue({TX(18395), (truthy(sure3_114045) ? TX(14717) : TX(2)), TX(18396), Value(n3_114044), TX(14081), (truthy(get(c2_114043, NM(710), SITE(188083))) ? TX(14082) : TX(2)), TX(18397), (truthy(sure3_114045) ? TX(18398) : ({ const Value t283679[] = {get(c2_114043, NM(2034), SITE(188084))}; call(G.h3_6018, undefined, t283679, uint32_t(1)); })), TX(17274), (truthy(element(t_114046, 0.0)) ? ({ const Value t283680[] = {element(t_114046, 0.0)}; call(G.h3_6018, undefined, t283680, uint32_t(1)); }) : TX(2)), (truthy(element(t_114046, 1.0)) ? glue({TX(4860), element(t_114046, 1.0), TX(54)}) : TX(2)), (truthy(get(c2_114043, NM(80), SITE(188085))) ? TX(18399) : TX(2)), TX(17275), (truthy(({ const Value t283683 = get(c2_114043, NM(710), SITE(188088)); truthy(t283683) ? t283683 : get(c2_114043, NM(512), SITE(188089)); })) ? glue({TX(18325), ({ const Value t283681[] = {({ const Value t283682 = get(c2_114043, NM(710), SITE(188086)); truthy(t283682) ? t283682 : get(c2_114043, NM(512), SITE(188087)); })}; call(G.h3_6018, undefined, t283681, uint32_t(1)); }), TX(18313)}) : TX(2)), TX(4922)});
}
// function 180049
Value w22028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284795 = G.fresh3_6077; invoke(t284795, NM(551), SITE(189190), nullptr, uint32_t(0)); });
}
// paced 180168
Value w22044(const Call& c) { (void)c;     Value g_114398 = c[0]; Value k_114399 = c[1]; 
return (equal(k_114399, Value(1.0)) ? g_114398 : ({ const Value t284835 = global(NM(181), SITE(189236)); ({ const Value t284836[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_114398, SITE(189237))) - 1.0) / num(k_114399))) + 1.0))}), Value(function(w22045, "", 2, {g_114398, k_114399}, 2))}; invoke(t284835, NM(139), SITE(189238), t284836, uint32_t(2)); }); }));
}
// crowd3 180431
Value w22054(const Call& c) { Globals& G = *now_; (void)c;     Value k_114424 = c[0]; Value v_114425 = c[1]; 
return ({ const Value t285073 = ({ const Value t285069 = ({ const bool t285068 = equal(get(G.S36_6058, NM(1161), SITE(189403)), TX(39)); !t285068 ? Value(t285068) : get(get(G.S36_6058, NM(2359), SITE(189404)), NM(1750), SITE(189405)); }); !truthy(t285069) ? t285069 : Value(!truthy(get(G.stand7_6041, NM(1960), SITE(189406)))); }); !truthy(t285073) ? t285073 : ({ const Value t285070 = G.host3_6039; ({ const Value t285071[] = {TX(66), made(SHAPE(1096), {k_114424, Value((num(v_114425) * num(({ Value t285072 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t285072, get(get(G.S36_6058, NM(2359), SITE(189407)), NM(1750), SITE(189408))); }))))})}; invoke(t285070, NM(2389), SITE(189409), t285071, uint32_t(2)); }); }); });
}
// function 181244
Value w22172(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_114539 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_114540 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_114541 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114542 = c[0]; 
(void)(x02_114539->v = get(e_114542, NM(2422), SITE(190018)));
(void)(y02_114540->v = get(e_114542, NM(2423), SITE(190019)));
(void)(t0_114541->v = ({ const Value t285680[] = {e_114542}; call(G.fingerTime_46, undefined, t285680, uint32_t(1)); }));
return undefined;
}
// noCruise 181395
Value w22188(const Call& c) { Globals& G = *now_; (void)c;     Value t_114561 = c[0]; 
return (truthy(get(get(G.S36_6058, NM(1075), SITE(190141)), NM(688), SITE(190142))) ? TX(2) : (!less(get(t_114561, NM(2393), SITE(190140)), Value(0.0), 1) ? TX(18737) : ((less(get(t_114561, NM(38), SITE(190137)), Value(0.0), 0) || (equal(get(t_114561, NM(38), SITE(190138)), Value(0.0)) && !truthy(get(t_114561, NM(2458), SITE(190139))))) ? TX(18738) : ((Jround(num(get(t_114561, NM(1909), SITE(190136)))) < 20.0) ? glue({TX(18739), Value(std::ceil((20.0 * num(get(G.U_21, NM(87), SITE(190133)))))), TX(249), get(G.U_21, NM(153), SITE(190134)), TX(18740)}) : (less(get(G.S36_6058, NM(670), SITE(190135)), Value(0.02), 1) ? TX(18741) : TX(2))))));
}
// function 182036
Value w22376(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286968 = G.pa_6040; ({ const Value t286969[] = {Value(2.0), TX(18637)}; invoke(t286968, NM(1111), SITE(191104), t286969, uint32_t(2)); }); });
}
// tell 182420
Value w22435(const Call& c) { (void)c;     Value g_114869 = c[0]; 
return f6435(g_114869, undefined, undefined);
}
// function 182515
Value w22448(const Call& c) { (void)c;     Value e_114878 = c[0]; 
return ({ const Value t287187 = e_114878; ({ const Value t287188[] = {TX(19228)}; invoke(t287187, NM(2431), SITE(191299), t287188, uint32_t(1)); }); });
}
// pressed 182838
Value w22516(const Call& c) { Globals& G = *now_; (void)c;     Value t_114938 = c[0]; 
Value now4_114939 = ({ const Value t287402 = global(NM(580), SITE(191466)); invoke(t287402, NM(581), SITE(191467), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_6058, NM(1161), SITE(191468)), TX(39)) && !G.shut2_6073) && less(get(t_114938, NM(2393), SITE(191469)), Value(0.0), 1)) && !equal(get(t_114938, NM(38), SITE(191470)), Value(0.0))) && !truthy(get(t_114938, NM(2458), SITE(191471)))) && less(get(G.S36_6058, NM(1945), SITE(191472)), Value(0.3), 1)) && less(get(G.S36_6058, NM(2001), SITE(191473)), Value(0.8), 1)) && (std::fabs(num(get(t_114938, NM(1909), SITE(191474)))) < 1.0))) {
(void)(G.footAt_6395 = now4_114939);
}
return Value(((num(now4_114939) - num(G.footAt_6395)) > 1800.0));
}
// function 183466
Value w22531(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287504 = get(G.S36_6058, NM(1075), SITE(191618)); !truthy(t287504) ? t287504 : Value(!truthy(get(global(NM(5), SITE(191619)), NM(1096), SITE(191620)))); }))) {
(void)({ const Value t287505 = G.pad2_6376; ({ const Value t287506[] = {Value(0.008)}; invoke(t287505, NM(4201), SITE(191621), t287506, uint32_t(1)); }); });
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f54, "townfolk.js:65 strider"},
{(const void*)f56, "townfolk.js:66 disc"},
{(const void*)w124, "mould.js:34 lineTo"},
{(const void*)w157, "germanykit.js:22 long"},
{(const void*)f220, "germanyview.js:119 vines"},
{(const void*)w236, "germanydom.js:26 function"},
{(const void*)f243, "germanydom.js:98 mast"},
{(const void*)f265, "alpsview.js:115 line9"},
{(const void*)f270, "alpsview.js:175 fronts"}, {(const void*)w270, "alpsview.js:175 fronts"},
{(const void*)w306, "germanyland.js:128 function"},
{(const void*)w309, "germanyland.js:130 function"},
{(const void*)w351, "road.js:129 function"},
{(const void*)w380, "road.js:159 function"},
{(const void*)w420, "road.js:43 function"},
{(const void*)f502, "loads.js:48 at15"},
{(const void*)f581, "carart.js:1221 meet2"},
{(const void*)f662, "carart.js:1420 seg2"},
{(const void*)f794, "figure.js:184 head"},
{(const void*)w825, "figure.js:210 broom"},
{(const void*)w870, "figure.js:214 gun"},
{(const void*)w920, "fauna.js:195 function"},
{(const void*)f1093, "roadstop.js:73 price"}, {(const void*)w1093, "roadstop.js:73 price"},
{(const void*)w1120, "restplace.js:43 function"},
{(const void*)g1180, "stationlocal.js:62 function"}, {(const void*)w1180, "stationlocal.js:62 function"},
{(const void*)w1208, "stationlocal.js:81 function"},
{(const void*)g1303, "stationlocal.js:139 function"}, {(const void*)w1303, "stationlocal.js:139 function"},
{(const void*)g1309, "stationlocal.js:140 function"}, {(const void*)w1309, "stationlocal.js:140 function"},
{(const void*)g1353, "stationwild.js:10 panic"}, {(const void*)w1353, "stationwild.js:10 panic"},
{(const void*)w1417, "stationwild.js:39 function"},
{(const void*)g1437, "stationwild.js:49 function"}, {(const void*)w1437, "stationwild.js:49 function"},
{(const void*)g1531, "stationrest.js:55 function"}, {(const void*)w1531, "stationrest.js:55 function"},
{(const void*)g1532, "stationrest.js:56 function"}, {(const void*)w1532, "stationrest.js:56 function"},
{(const void*)w1606, "stationmoonrest.js:32 function"},
{(const void*)f1653, "stationmoon.js:11 B13"},
{(const void*)g1678, "stationmoon.js:21 function"}, {(const void*)w1678, "stationmoon.js:21 function"},
{(const void*)g1689, "stationmoon.js:27 function"}, {(const void*)w1689, "stationmoon.js:27 function"},
{(const void*)w1773, "africabeasts.js:107 function"},
{(const void*)f1906, "roadcut.js:35 list5"},
{(const void*)w1947, "roadpaint.js:27 function"},
{(const void*)w1956, "roadpaint.js:38 function"},
{(const void*)w2111, "roadview.js:368 function"},
{(const void*)w2209, "roadview.js:514 function"},
{(const void*)f2274, "roadview.js:668 zf"}, {(const void*)w2274, "roadview.js:668 zf"},
{(const void*)w2394, "roadview.js:215 get"},
{(const void*)f2479, "roadview.js:840 lay4"},
{(const void*)f2508, "roadview.js:896 G17"},
{(const void*)w2586, "nevadaview.js:133 function"},
{(const void*)f2770, "africalittles.js:105 camping"},
{(const void*)f2805, "africaview.js:134 P16"},
{(const void*)f2833, "africamarket.js:62 bazaar"}, {(const void*)w2833, "africamarket.js:62 bazaar"},
{(const void*)w2837, "africamarket.js:63 function"},
{(const void*)f2917, "asiaview.js:382 r"},
{(const void*)w3078, "floridaview.js:317 function"},
{(const void*)f3132, "floridaplaces.js:128 band7"},
{(const void*)f3175, "moonstamp.js:38 make6"},
{(const void*)f3331, "mooncity.js:186 y"},
{(const void*)w3457, "moonlockview.js:131 function"},
{(const void*)f3494, "dreamview.js:76 dress4"}, {(const void*)w3494, "dreamview.js:76 dress4"},
{(const void*)w3530, "japankit.js:130 function"},
{(const void*)f3570, "japantokyo.js:46 plan3"},
{(const void*)f3577, "japantokyo.js:56 skyline4"},
{(const void*)f3628, "japantokyo.js:161 townhouse_"}, {(const void*)w3628, "japantokyo.js:161 townhouse_"},
{(const void*)f3671, "japantokyo.js:217 g"},
{(const void*)w3819, "coarse.js:51 function"},
{(const void*)f3829, "coarse.js:68 e"}, {(const void*)w3829, "coarse.js:68 e"},
{(const void*)f4078, "borewall.js:7 wall5"},
{(const void*)f4129, "fans.js:65 frameOf"},
{(const void*)f4136, "sites.js:300 layout2"},
{(const void*)w4174, "sites.js:348 function"},
{(const void*)f4234, "stop.js:20 verge5"},
{(const void*)w4279, "form3.js:69 function"},
{(const void*)w4300, "form3.js:102 function"},
{(const void*)w4472, "lineup.js:42 function"},
{(const void*)f4493, "storypeople.js:36 sc"},
{(const void*)f4555, "meet.js:93 P16"},
{(const void*)f4592, "lines.js:17 up6"},
{(const void*)w4738, "solid.js:24 rear"},
{(const void*)f4770, "solid.js:57 uR"},
{(const void*)f4801, "solid.js:73 X_"}, {(const void*)w4801, "solid.js:73 X_"},
{(const void*)w4808, "solid.js:76 function"},
{(const void*)f4837, "solid.js:88 U2"},
{(const void*)w4839, "solid.js:94 function"},
{(const void*)w4989, "rows.js:10 function"},
{(const void*)f5124, "ground.js:33 withShort"}, {(const void*)w5124, "ground.js:33 withShort"},
{(const void*)f5177, "builder.js:62 fell"}, {(const void*)w5177, "builder.js:62 fell"},
{(const void*)w5194, "builder.js:105 function"},
{(const void*)f5272, "builder.js:93 late3"}, {(const void*)w5272, "builder.js:93 late3"},
{(const void*)w5348, "career.js:265 decide"},
{(const void*)f5580, "shopcal.js:10 sky2"},
{(const void*)w5597, "shopyard.js:29 wreck"},
{(const void*)w5613, "shoprudy.js:31 function"},
{(const void*)w5627, "shoprudy.js:39 function"},
{(const void*)w5697, "shopunder.js:33 function"},
{(const void*)w5724, "shopollie.js:56 function"},
{(const void*)w5743, "shopollie.js:69 function"},
{(const void*)w5823, "shopdrive.js:42 function"},
{(const void*)w5827, "shopdrive.js:48 function"},
{(const void*)f5996, "shopshed.js:215 hot3"},
{(const void*)w6040, "shopshed.js:259 view"},
{(const void*)w6069, "shopshed.js:280 function"},
{(const void*)w6115, "shoppaint.js:58 function"},
{(const void*)w6123, "shopacts.js:23 function"},
{(const void*)f6241, "shopdeal.js:25 worn3"},
{(const void*)w6407, "main.js:215 function"},
{(const void*)w6574, "draw.js:199 group"},
{(const void*)w6605, "draw.js:247 function"},
{(const void*)w6711, "dials2.js:63 function"},
{(const void*)w6756, "dials2.js:193 live"},
{(const void*)w6778, "dials2.js:252 live"},
{(const void*)w6816, "dials2.js:344 max"},
{(const void*)w6863, "dials2.js:449 live"},
{(const void*)w6892, "dials.js:58 function"},
{(const void*)w6999, "dials.js:252 live"},
{(const void*)w7197, "clocks.js:22 v"},
{(const void*)w7239, "clocks.js:204 function"},
{(const void*)w7334, "report.js:18 function"},
{(const void*)w7452, "shelter.js:18 function"},
{(const void*)w7468, "peoples.js:19 mm"},
{(const void*)w7510, "trains.js:6 n"},
{(const void*)w7689, "germanchurches.js:40 draw"},
{(const void*)w7737, "germanydom.js:65 archbridge"},
{(const void*)w7793, "pumproofs.js:40 topSide"},
{(const void*)w7943, "alpsview.js:135 woodpile"},
{(const void*)w8057, "germanysights.js:149 function"},
{(const void*)w8128, "germanyland.js:77 panes"},
{(const void*)w8214, "germanylittles.js:61 ropes"},
{(const void*)w8262, "europe.js:24 scots"},
{(const void*)w8351, "carforms.js:381 ease2"},
{(const void*)w8407, "carart.js:1213 make3"},
{(const void*)f8464, "carart.js:1343 on13"},
{(const void*)w8467, "carart.js:1344 function"},
{(const void*)w8560, "roadfast.js:24 car"},
{(const void*)w8885, "figure.js:58 partner"},
{(const void*)w8907, "figure.js:80 tug"},
{(const void*)w9018, "roadbeasts.js:31 function"},
{(const void*)w9088, "roadyard.js:49 need"},
{(const void*)g9130, "stationroom.js:45 begin"}, {(const void*)w9130, "stationroom.js:45 begin"},
{(const void*)w9152, "stationkinds.js:44 function"},
{(const void*)w9194, "roadstop.js:80 front"},
{(const void*)g9263, "stationlocal.js:6 function"}, {(const void*)w9263, "stationlocal.js:6 function"},
{(const void*)w9460, "stationlife.js:80 function"},
{(const void*)w9549, "stationlife.js:183 spot"},
{(const void*)w9749, "shopthings.js:1 boxjack"},
{(const void*)w9797, "shopthings.js:1 wheel"},
{(const void*)w9838, "roadage.js:81 function"},
{(const void*)w9874, "roadage.js:130 drip2"},
{(const void*)w10019, "weather.js:73 turn"},
{(const void*)w10225, "shopthings.js:26 l"},
{(const void*)w10284, "shopthings.js:114 function"},
{(const void*)w10293, "shopthings.js:119 function"},
{(const void*)w10310, "shopthings.js:134 function"},
{(const void*)w10383, "groundwork.js:6 bears"},
{(const void*)w10406, "roaddust.js:55 pieces"},
{(const void*)w10484, "roadview.js:75 brink"},
{(const void*)w10507, "roadview.js:135 firBig"},
{(const void*)w10580, "alpssights.js:55 palewall"},
{(const void*)w10581, "alpssights.js:55 function"},
{(const void*)w10872, "nevadaview.js:42 ocotillo"},
{(const void*)w10932, "nevadaview.js:250 cowboy"},
{(const void*)w10953, "nevadaview.js:272 tortoise"},
{(const void*)w11046, "nevadaland.js:104 rooms"},
{(const void*)w11052, "nevadaland.js:125 function"},
{(const void*)w11073, "nevadaregions.js:6 night"},
{(const void*)w11076, "nevadaregions.js:6 warm8"},
{(const void*)w11081, "nevadaregions.js:8 only2"},
{(const void*)w11195, "nevadasights.js:81 megachurch"},
{(const void*)w11296, "nevadalittles.js:25 fire"},
{(const void*)w11299, "nevadalittles.js:27 r"},
{(const void*)w11419, "nevadalittles.js:181 r"},
{(const void*)w11445, "nevadacity.js:47 irontower"},
{(const void*)f11463, "nevadacity.js:78 big4"},
{(const void*)f11479, "nevadacity.js:110 h4"},
{(const void*)w11680, "africalittles.js:92 photo"},
{(const void*)w11815, "stalls.js:24 streetAll"},
{(const void*)w11885, "africamarket.js:78 function"},
{(const void*)w11912, "asiaview.js:33 function"},
{(const void*)w11958, "asiaview.js:85 sheen"},
{(const void*)w12045, "asiaview.js:347 elephant"},
{(const void*)w12053, "asiaview.js:361 basketwomen"},
{(const void*)w12212, "africaplaces.js:28 flats"},
{(const void*)w12260, "africaplaces.js:166 granaries"},
{(const void*)w12298, "africaplaces.js:213 caravan"},
{(const void*)w12554, "floridaview.js:133 condo"},
{(const void*)w12672, "floridaview.js:275 panther"},
{(const void*)w12729, "floridaplaces.js:40 springs"},
{(const void*)w12751, "floridaplaces.js:158 function"},
{(const void*)w12755, "floridaplaces.js:161 function"},
{(const void*)w12761, "floridaplaces.js:167 wallart"},
{(const void*)w12791, "floridaplaces.js:204 oakcamp"},
{(const void*)w12795, "floridaplaces.js:206 function"},
{(const void*)w12975, "florida.js:103 species"},
{(const void*)f13054, "moonstamp.js:56 r"},
{(const void*)w13159, "moontown.js:106 pong"},
{(const void*)w13193, "mooncity.js:16 domePlace"},
{(const void*)f13279, "moonlockview.js:28 r"},
{(const void*)w13373, "dreamview.js:8 begin2"},
{(const void*)w13587, "japantokyo.js:154 function"},
{(const void*)w13783, "japanlittles.js:84 salarymen"},
{(const void*)w13939, "track.js:33 get"},
{(const void*)w13973, "stamps.js:32 noon2"},
{(const void*)w13989, "stamps.js:57 function"},
{(const void*)w14004, "coarse.js:6 mixc5"},
{(const void*)w14106, "roofs.js:130 around"},
{(const void*)w14112, "steam.js:4 function"},
{(const void*)w14173, "portal.js:28 styleOf"},
{(const void*)w14197, "sites.js:35 man"},
{(const void*)w14223, "sites.js:69 function"},
{(const void*)w14280, "sites.js:143 bags"},
{(const void*)w14536, "moon.js:126 function"},
{(const void*)f14538, "moon.js:127 half6"},
{(const void*)f14542, "moon.js:130 sub2"},
{(const void*)w14780, "lineup.js:35 function"},
{(const void*)w14858, "scene.js:39 constructor"},
{(const void*)f14883, "scene.js:69 g"},
{(const void*)w14887, "scene.js:80 rises"},
{(const void*)w15067, "scene.js:284 function"},
{(const void*)f15074, "scene.js:286 S37"},
{(const void*)w15107, "scene.js:334 function"},
{(const void*)w15128, "scene.js:357 function"},
{(const void*)w15157, "scene.js:407 land2"},
{(const void*)f15162, "scene.js:408 foot8"},
{(const void*)f15173, "scene.js:429 u"},
{(const void*)f15177, "scene.js:436 u"}, {(const void*)w15177, "scene.js:436 u"},
{(const void*)w15323, "traffic.js:104 function"},
{(const void*)w15372, "traffic.js:215 lid"},
{(const void*)w15381, "traffic.js:230 back"},
{(const void*)w15397, "traffic.js:258 back"},
{(const void*)w15435, "traffic.js:308 nose"},
{(const void*)w15457, "traffic.js:359 first"},
{(const void*)w15466, "traffic.js:369 first"},
{(const void*)w15523, "traffic.js:470 nose"},
{(const void*)w15542, "traffic.js:504 nose"},
{(const void*)w15545, "traffic.js:508 face"},
{(const void*)w15590, "traffic.js:601 back"},
{(const void*)w15626, "traffic.js:651 nose"},
{(const void*)w15649, "traffic.js:671 back"},
{(const void*)w15708, "eight.js:423 bonnet"},
{(const void*)w15751, "young.js:14 ov3"},
{(const void*)w15830, "young.js:621 front"},
{(const void*)f15831, "young.js:632 c2"},
{(const void*)w15865, "street.js:53 rear"},
{(const void*)w15910, "street.js:484 rear"},
{(const void*)w16156, "hoods.js:38 draw"},
{(const void*)w16171, "hoods.js:62 draw"},
{(const void*)w16187, "hoods.js:83 draw"},
{(const void*)w16240, "out.js:22 function"},
{(const void*)w16248, "out.js:31 function"},
{(const void*)w16373, "moonview.js:11 run9"},
{(const void*)w16397, "moonview.js:66 sheet"},
{(const void*)w16398, "moonview.js:70 at"},
{(const void*)w16565, "view.js:53 function"},
{(const void*)w16675, "room.js:45 function"},
{(const void*)w16687, "room.js:60 sail"},
{(const void*)w16775, "cars2.js:40 function"},
{(const void*)w16874, "scene.js:87 function"},
{(const void*)w16897, "scene.js:139 sip"},
{(const void*)w16904, "scene.js:146 can"},
{(const void*)w16914, "scene.js:160 next"},
{(const void*)w16922, "scene.js:199 fy"},
{(const void*)w16924, "scene.js:250 stroll"},
{(const void*)w17054, "crash.js:9 mix14"},
{(const void*)w17061, "crash.js:14 clear"},
{(const void*)w17093, "crash.js:120 blaze"},
{(const void*)w17336, "crowd.js:154 function"},
{(const void*)w17640, "surround.js:37 function"},
{(const void*)w17648, "surround.js:45 function"},
{(const void*)w17655, "surround.js:52 function"},
{(const void*)w17666, "surround.js:63 function"},
{(const void*)w17777, "surround.js:166 function"},
{(const void*)w17824, "surround.js:235 function"},
{(const void*)w17911, "station.js:127 function"},
{(const void*)w17925, "station.js:147 drop"},
{(const void*)w18041, "announcer.js:67 function"},
{(const void*)w18211, "venue.js:54 lanes"},
{(const void*)w18228, "venue.js:87 onto"},
{(const void*)w18235, "venue.js:103 stands"},
{(const void*)f18255, "venue.js:121 sc"}, {(const void*)w18255, "venue.js:121 sc"},
{(const void*)w18355, "tour.js:18 clamp27"},
{(const void*)w18391, "tour.js:70 lefty"},
{(const void*)w18411, "tour.js:118 note2"},
{(const void*)w18436, "tour.js:189 floor"},
{(const void*)w18439, "tour.js:190 function"},
{(const void*)f18483, "tour.js:262 lies3"},
{(const void*)w18536, "hello.js:41 mark"},
{(const void*)w18660, "story.js:87 lines"},
{(const void*)w18685, "story.js:132 ask"},
{(const void*)w18700, "story.js:160 ask"},
{(const void*)w18759, "story.js:268 ask"},
{(const void*)w18770, "story.js:280 log"},
{(const void*)w18772, "story.js:285 with"},
{(const void*)w18892, "story.js:502 out7"},
{(const void*)w18899, "story.js:509 function"},
{(const void*)w18984, "career.js:234 over20"},
{(const void*)w19002, "career.js:245 function"},
{(const void*)w19014, "career.js:285 beats"},
{(const void*)w19019, "career.js:297 function"},
{(const void*)w19051, "career.js:348 jobsNow"},
{(const void*)w19061, "career.js:407 function"},
{(const void*)w19069, "career.js:408 function"},
{(const void*)w19102, "career.js:488 ok"},
{(const void*)w19168, "career.js:503 ok"},
{(const void*)w19174, "career.js:545 evening"},
{(const void*)w19248, "career.js:613 function"},
{(const void*)w19316, "career.js:819 nth"},
{(const void*)f19455, "career.js:1035 one9"},
{(const void*)w19508, "careerrun.js:7 function"},
{(const void*)w19597, "shoprudy.js:67 function"},
{(const void*)w19649, "shopmarta.js:32 function"},
{(const void*)w19701, "shopollie.js:1 HIGH"},
{(const void*)w19753, "shopollie.js:33 star2"},
{(const void*)w19779, "shopollie.js:85 function"},
{(const void*)w19886, "shopollie.js:188 at"},
{(const void*)w19940, "shopdrive.js:6 css11"},
{(const void*)w20008, "shophome.js:36 function"},
{(const void*)w20038, "shophome.js:93 function"},
{(const void*)w20136, "shopshed.js:52 function"},
{(const void*)w20166, "shopshed.js:80 plan"},
{(const void*)w20192, "shopshed.js:101 function"},
{(const void*)w20197, "shopshed.js:109 view"},
{(const void*)w20262, "shopacts.js:166 standBack"},
{(const void*)w20305, "shoplife.js:23 function"},
{(const void*)w20338, "shoplife.js:32 function"},
{(const void*)w20370, "shoplife.js:43 at"},
{(const void*)w20396, "shoplife.js:55 function"},
{(const void*)w20545, "shop.js:71 state"},
{(const void*)w20549, "shop.js:77 draw"},
{(const void*)w20629, "shopview.js:40 function"},
{(const void*)w20640, "shopview.js:53 frame"},
{(const void*)w20690, "shopdeal.js:105 haggle"},
{(const void*)w20722, "shopbig.js:65 play"},
{(const void*)w20766, "firstplaces.js:13 smoke4"},
{(const void*)w20863, "firstevening.js:29 curve5"},
{(const void*)w20915, "firstevening.js:138 function"},
{(const void*)w20976, "tin.js:12 function"},
{(const void*)w21007, "tin.js:70 put"},
{(const void*)w21311, "weekcard.js:213 draw"},
{(const void*)w21645, "storyart.js:204 function"},
{(const void*)w21680, "storyart.js:216 function"},
{(const void*)w21745, "storyart.js:266 draw"},
{(const void*)w21798, "careerview.js:71 function"},
{(const void*)w21807, "careerview.js:71 function"},
{(const void*)w21815, "careerview.js:81 back"},
{(const void*)w21864, "careerview.js:152 row"},
{(const void*)w22028, "main.js:85 function"},
{(const void*)w22044, "main.js:111 paced"},
{(const void*)w22054, "main.js:161 crowd3"},
{(const void*)w22172, "main.js:301 function"},
{(const void*)w22188, "main.js:324 noCruise"},
{(const void*)w22376, "main.js:478 function"},
{(const void*)w22435, "main.js:529 tell"},
{(const void*)w22448, "main.js:544 function"},
{(const void*)w22516, "main.js:598 pressed"},
{(const void*)w22531, "main.js:723 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
