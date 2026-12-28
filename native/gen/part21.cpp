#include "game.hpp"
// pretzel 8375
Value w75(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_6520 = c.fn->held_()[0]; const Value c2_6517 = c.fn->held_()[1]; const Value x_6528 = c.fn->held_()[2]; const Value y_6529 = c.fn->held_()[3];   
(void)({ const Value t900 = ({ const Value t899[] = {TX(86)}; call(tint4_6520, undefined, t899, uint32_t(1)); }); set(c2_6517, NM(146), t900, SITE(615)); t900; });
(void)({ const double t901 = 0.035; set(c2_6517, NM(147), Value(t901), SITE(616)); t901; });
(void)({ const Value t902 = c2_6517; invoke(t902, NM(148), SITE(617), nullptr, uint32_t(0)); });
(void)({ const Value t903 = c2_6517; ({ const Value t904[] = {add(x_6528, Value(0.03)), add(y_6529, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU4_237)}; invoke(t903, NM(162), SITE(618), t904, uint32_t(5)); }); });
(void)({ const Value t905 = c2_6517; ({ const Value t906[] = {Value((num(x_6528) - 0.02)), add(y_6529, Value(0.03))}; invoke(t905, NM(149), SITE(619), t906, uint32_t(2)); }); });
(void)({ const Value t907 = c2_6517; ({ const Value t908[] = {add(x_6528, Value(0.08)), add(y_6529, Value(0.1))}; invoke(t907, NM(62), SITE(620), t908, uint32_t(2)); }); });
(void)({ const Value t909 = c2_6517; invoke(t909, NM(150), SITE(621), nullptr, uint32_t(0)); });
return undefined;
}
// bucket 8422
Value w87(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value o_6526 = c.fn->held_()[4]; const Value line8_6521 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
(void)({ const Value t957[] = {listed({listed({Value((num(x_6528) - 0.13)), Value((num(y_6529) - 0.1))}), listed({add(x_6528, Value(0.15)), Value((num(y_6529) - 0.1))}), listed({add(x_6528, Value(0.11)), Value((num(y_6529) - 0.38))}), listed({Value((num(x_6528) - 0.09)), Value((num(y_6529) - 0.38))})}), ({ const Value t958[] = {({ const Value t959 = get(o_6526, NM(159), SITE(632)); truthy(t959) ? t959 : TX(98); })}; call(tint4_6520, undefined, t958, uint32_t(1)); })}; call(area5_6523, undefined, t957, uint32_t(2)); });
(void)f63(listed({listed({Value((num(x_6528) - 0.13)), Value((num(y_6529) - 0.1))}), listed({x_6528, add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.15)), Value((num(y_6529) - 0.1))})}), 0.012, undefined, line8_6521, c2_6517, w_6518);
return undefined;
}
// strider 9130
Value f181(Value c2_6781, Value o_6782, double phase2_6783, bool back4_6784, bool stand7_6785) { Globals& G = *now_; 
Value k_6786 = ({ const Value t1669 = get(o_6782, NM(88), SITE(971)); truthy(t1669) ? t1669 : Value(1.0); }); Value ink_6787 = TX(46); double s2_6788 = (stand7_6785 ? 0.0 : std::sin(phase2_6783)); double co_6789 = (stand7_6785 ? 0.0 : std::cos(phase2_6783)); double hip_6790 = (0.88 - (0.02 * std::fabs(s2_6788))); double sh2_6791 = (hip_6790 + 0.52); Value L2_6792 = Value(array()); double sway_6796 = (0.018 * s2_6788); double fat_6797 = (1.0 + (num(({ const Value t1670 = get(o_6782, NM(134), SITE(972)); truthy(t1670) ? t1670 : Value(0.0); })) * 0.35));


double first3_6800 = (((s2_6788 > 0.0) == !back4_6784) ? (-1.0) : 1.0);
(void)f185(first3_6800, s2_6788, co_6789, back4_6784, o_6782, sway_6796, hip_6790, L2_6792);
(void)f185((-first3_6800), s2_6788, co_6789, back4_6784, o_6782, sway_6796, hip_6790, L2_6792);
if (back4_6784) {
{
(void)f186((-1.0), s2_6788, o_6782, fat_6797, sh2_6791, sway_6796, L2_6792);
(void)f186(1.0, s2_6788, o_6782, fat_6797, sh2_6791, sway_6796, L2_6792);
}
}
if (truthy(get(o_6782, NM(144), SITE(973)))) {
{
double w_6829 = (0.17 + (0.05 * num(get(o_6782, NM(144), SITE(974))))); double y_6830 = (hip_6790 - (0.74 * num(get(o_6782, NM(144), SITE(975)))));
(void)({ Value t1671 = listed({listed({Value((-0.14)), Value((hip_6790 + 0.06))}), listed({Value(0.14), Value((hip_6790 + 0.06))}), listed({Value((w_6829 + (0.03 * s2_6788))), Value(y_6830)}), listed({Value(((-w_6829) + (0.03 * s2_6788))), Value(y_6830)})}); f184(t1671, get(o_6782, NM(115), SITE(976)), L2_6792); });
}
}
(void)({ Value t1672 = listed({listed({Value((((-0.145) * fat_6797) + sway_6796)), Value((hip_6790 - 0.04))}), listed({Value(((0.145 * fat_6797) + sway_6796)), Value((hip_6790 - 0.04))}), listed({Value((0.2 * fat_6797)), Value((sh2_6791 - 0.03))}), listed({Value(0.1), Value((sh2_6791 + 0.045))}), listed({Value((-0.1)), Value((sh2_6791 + 0.045))}), listed({Value(((-0.2) * fat_6797)), Value((sh2_6791 - 0.03))})}); f184(t1672, get(o_6782, NM(116), SITE(977)), L2_6792); });
if (truthy(({ const bool t1673 = back4_6784; !t1673 ? Value(t1673) : get(o_6782, NM(137), SITE(978)); }))) {
(void)({ Value t1674 = listed({listed({Value((-0.15)), Value((sh2_6791 - 0.02))}), listed({Value(0.15), Value((sh2_6791 - 0.02))}), listed({Value(0.17), Value((hip_6790 + 0.1))}), listed({Value((-0.17)), Value((hip_6790 + 0.1))})}); f184(t1674, get(o_6782, NM(137), SITE(979)), L2_6792); });
}
if (truthy(({ const bool t1675 = !back4_6784; !t1675 ? Value(t1675) : get(o_6782, NM(137), SITE(980)); }))) {
for (Walk t1676(listed({Value((-1.0)), Value(1.0)})); t1676.next();) { Value d_6831 = t1676.now();
(void)({ Value t1677 = listed({listed({Value((num(d_6831) * 0.12)), Value(sh2_6791)}), listed({Value((num(d_6831) * 0.13)), Value((sh2_6791 - 0.3))})}); f182(t1677, 0.035, get(o_6782, NM(137), SITE(981)), L2_6792); });
}
}
Value hold4_6801 = null;
if (!back4_6784) {
{
(void)f186((-1.0), s2_6788, o_6782, fat_6797, sh2_6791, sway_6796, L2_6792);
(void)(hold4_6801 = f186(1.0, s2_6788, o_6782, fat_6797, sh2_6791, sway_6796, L2_6792));
}
}
double big3_6802 = (less(k_6786, Value(0.8), 0) ? 1.22 : 1.0); double hy2_6803 = (sh2_6791 + (0.22 * (less(k_6786, Value(0.8), 0) ? 1.1 : 1.0))); double R3_6804 = (0.105 * big3_6802); Value hair_6805 = ({ const Value t1678 = get(o_6782, NM(167), SITE(982)); truthy(t1678) ? t1678 : TX(62); });
if (truthy(({ const bool t1680 = !back4_6784; !t1680 ? Value(t1680) : ({ const Value t1679 = get(o_6782, NM(169), SITE(983)); truthy(t1679) ? t1679 : get(o_6782, NM(172), SITE(984)); }); }))) {
(void)({ double t1681 = (hy2_6803 - (R3_6804 * (truthy(get(o_6782, NM(169), SITE(985))) ? 0.55 : 0.2))); f183(Value(0.0), Value(t1681), (R3_6804 * 1.25), (R3_6804 * (truthy(get(o_6782, NM(169), SITE(986))) ? 1.7 : 1.3)), hair_6805, L2_6792); });
}
(void)({ Value t1682 = listed({listed({Value(0.0), Value((sh2_6791 + 0.02))}), listed({Value(0.0), Value((hy2_6803 - 0.05))})}); f182(t1682, 0.085, get(o_6782, NM(118), SITE(987)), L2_6792); });
(void)f183(Value(0.0), Value(hy2_6803), R3_6804, (R3_6804 * 1.2), get(o_6782, NM(118), SITE(988)), L2_6792);
if (back4_6784) {
{
(void)f183(Value(0.0), Value((hy2_6803 + (R3_6804 * 0.12))), (R3_6804 * 1.06), (R3_6804 * 1.18), hair_6805, L2_6792);
if (truthy(get(o_6782, NM(169), SITE(989)))) {
(void)f184(listed({listed({Value((-R3_6804)), Value(hy2_6803)}), listed({Value(R3_6804), Value(hy2_6803)}), listed({Value((R3_6804 * 0.8)), Value((hy2_6803 - (R3_6804 * 2.3)))}), listed({Value(((-R3_6804) * 0.8)), Value((hy2_6803 - (R3_6804 * 2.3)))})}), hair_6805, L2_6792);
}
if (truthy(get(o_6782, NM(172), SITE(990)))) {
(void)f183(Value(0.0), Value((hy2_6803 - (R3_6804 * 0.4))), (R3_6804 * 1.15), (R3_6804 * 1.1), hair_6805, L2_6792);
}
}
} else {
{
(void)f184(listed({listed({Value(((-R3_6804) * 1.08)), Value(hy2_6803)}), listed({Value(((-R3_6804) * 1.05)), Value((hy2_6803 + (R3_6804 * 0.85)))}), listed({Value(((-R3_6804) * 0.5)), Value((hy2_6803 + (R3_6804 * 1.36)))}), listed({Value((R3_6804 * 0.5)), Value((hy2_6803 + (R3_6804 * 1.36)))}), listed({Value((R3_6804 * 1.05)), Value((hy2_6803 + (R3_6804 * 0.85)))}), listed({Value((R3_6804 * 1.08)), Value(hy2_6803)}), listed({Value((R3_6804 * 0.8)), Value((hy2_6803 + (R3_6804 * 0.55)))}), listed({Value(((-R3_6804) * 0.8)), Value((hy2_6803 + (R3_6804 * 0.55)))})}), hair_6805, L2_6792);
if (truthy(get(o_6782, NM(175), SITE(991)))) {
(void)f184(listed({listed({Value(((-R3_6804) * 0.8)), Value((hy2_6803 - (R3_6804 * 0.25)))}), listed({Value((R3_6804 * 0.8)), Value((hy2_6803 - (R3_6804 * 0.25)))}), listed({Value((R3_6804 * 0.4)), Value((hy2_6803 - (R3_6804 * 1.25)))}), listed({Value(((-R3_6804) * 0.4)), Value((hy2_6803 - (R3_6804 * 1.25)))})}), hair_6805, L2_6792);
}
}
}
if (truthy(get(o_6782, NM(173), SITE(992)))) {
(void)f183(Value(0.0), Value((hy2_6803 + (R3_6804 * 1.35))), (R3_6804 * 0.45), (R3_6804 * 0.42), hair_6805, L2_6792);
}
if (equal(get(o_6782, NM(183), SITE(993)), Value(6.0))) {
(void)({ Value t1683 = listed({listed({Value(((-R3_6804) * 2.3)), Value((hy2_6803 + (R3_6804 * 0.5)))}), listed({Value((R3_6804 * 2.3)), Value((hy2_6803 + (R3_6804 * 0.5)))}), listed({Value(0.0), Value((hy2_6803 + (R3_6804 * 1.9)))})}); f184(t1683, get(o_6782, NM(168), SITE(994)), L2_6792); });
} else {
if (truthy(get(o_6782, NM(183), SITE(995)))) {
{
(void)({ Value t1684 = listed({listed({Value(((-R3_6804) * 1.12)), Value((hy2_6803 + (R3_6804 * 0.5)))}), listed({Value((R3_6804 * 1.12)), Value((hy2_6803 + (R3_6804 * 0.5)))}), listed({Value((R3_6804 * 0.85)), Value((hy2_6803 + (R3_6804 * 1.45)))}), listed({Value(((-R3_6804) * 0.85)), Value((hy2_6803 + (R3_6804 * 1.45)))})}); f184(t1684, get(o_6782, NM(168), SITE(996)), L2_6792); });
if (equal(get(o_6782, NM(183), SITE(997)), Value(2.0))) {
(void)({ Value t1685 = listed({listed({Value(((-R3_6804) * 1.8)), Value((hy2_6803 + (R3_6804 * 0.55)))}), listed({Value((R3_6804 * 1.8)), Value((hy2_6803 + (R3_6804 * 0.55)))})}); f182(t1685, 0.035, get(o_6782, NM(168), SITE(998)), L2_6792); });
}
if (equal(get(o_6782, NM(183), SITE(999)), Value(3.0))) {
(void)f183(Value(0.0), Value((hy2_6803 + (R3_6804 * 1.65))), (R3_6804 * 0.35), (R3_6804 * 0.35), TX(232), L2_6792);
}
if ((equal(get(o_6782, NM(183), SITE(1000)), Value(1.0)) && !back4_6784)) {
(void)({ Value t1686 = listed({listed({Value(((-R3_6804) * 0.8)), Value((hy2_6803 + (R3_6804 * 0.5)))}), listed({Value((R3_6804 * 0.8)), Value((hy2_6803 + (R3_6804 * 0.5)))})}); f182(t1686, 0.05, get(o_6782, NM(168), SITE(1001)), L2_6792); });
}
}
}
}
if (truthy(get(o_6782, NM(212), SITE(1002)))) {
{
double x_6832 = 0.12; double y_6833 = (hy2_6803 + 0.32);
(void)f182(listed({({ const Value t1687 = hold4_6801; truthy(t1687) ? t1687 : listed({Value(0.16), Value((sh2_6791 - 0.06))}); }), listed({Value(x_6832), Value((y_6833 + 0.2))})}), 0.02, TX(103), L2_6792);
(void)({ Value t1690 = ({ const Value t1688 = global(NM(319), SITE(1003)); ({ const Value t1689[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w187, "", 2, {Value(x_6832), Value(y_6833)}, 2))}; invoke(t1688, NM(320), SITE(1004), t1689, uint32_t(2)); }); }); f184(t1690, get(o_6782, NM(159), SITE(1005)), L2_6792); });
}
}
(void)({ const Value t1691 = c2_6781; invoke(t1691, NM(54), SITE(1006), nullptr, uint32_t(0)); });
(void)({ const Value t1692 = c2_6781; ({ const Value t1693[] = {k_6786, k_6786}; invoke(t1692, NM(122), SITE(1007), t1693, uint32_t(2)); }); });
(void)({ const Value t1695 = ({ const Value t1694 = TX(51); set(c2_6781, NM(125), t1694, SITE(1008)); t1694; }); set(c2_6781, NM(126), t1695, SITE(1009)); t1695; });
for (Walk t1696(L2_6792); t1696.next();) { const Value t1697 = listOf(t1696.now()); Value t_6837 = element(t1697, 0.0); Value p_6838 = element(t1697, 1.0); Value w_6839 = element(t1697, 2.0); Value col_6840 = element(t1697, 3.0);
for (Walk t1698(listed({Value(0.0), Value(1.0)})); t1698.next();) { Value pass2_6841 = t1698.now();
{
double g_6842 = (truthy(pass2_6841) ? 0.0 : 0.026);
(void)({ const Value t1700 = ({ const Value t1699 = (truthy(pass2_6841) ? col_6840 : ink_6787); set(c2_6781, NM(146), t1699, SITE(1010)); t1699; }); set(c2_6781, NM(49), t1700, SITE(1011)); t1700; });
(void)({ const Value t1701 = c2_6781; invoke(t1701, NM(148), SITE(1012), nullptr, uint32_t(0)); });
if (equal(t_6837, Value(1.0))) {
{
(void)({ const Value t1702 = c2_6781; ({ const Value t1703[] = {element(p_6838, 0.0), element(p_6838, 1.0), add(element(p_6838, 2.0), Value((g_6842 / 2.0))), add(element(p_6838, 3.0), Value((g_6842 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU6_285)}; invoke(t1702, NM(170), SITE(1013), t1703, uint32_t(7)); }); });
(void)({ const Value t1704 = c2_6781; invoke(t1704, NM(74), SITE(1014), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1705 = p_6838; ({ const Value t1706[] = {Value(function(w188, "", 2, {c2_6781}, 2))}; invoke(t1705, NM(12), SITE(1015), t1706, uint32_t(1)); }); });
if (equal(t_6837, Value(0.0))) {
{
(void)({ const Value t1707 = add(w_6839, Value(g_6842)); set(c2_6781, NM(147), t1707, SITE(1016)); t1707; });
(void)({ const Value t1708 = c2_6781; invoke(t1708, NM(150), SITE(1017), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1709 = c2_6781; invoke(t1709, NM(158), SITE(1018), nullptr, uint32_t(0)); });
(void)({ const Value t1710 = c2_6781; invoke(t1710, NM(74), SITE(1019), nullptr, uint32_t(0)); });
if (truthy(g_6842)) {
{
(void)({ const double t1711 = g_6842; set(c2_6781, NM(147), Value(t1711), SITE(1020)); t1711; });
(void)({ const Value t1712 = c2_6781; invoke(t1712, NM(150), SITE(1021), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t1713 = c2_6781; invoke(t1713, NM(61), SITE(1022), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 9982
Value w252(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7198 = c.fn->held_()[0]; const Value X_7206 = c.fn->held_()[1]; const Value Y_7207 = c.fn->held_()[2]; const Value c2_7195 = c.fn->held_()[3]; const Value css11_7196 = c.fn->held_()[4]; const Value x_7202 = c.fn->held_()[5]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7200 = num(c.fn->held_()[7]); const Value dir_7201 = c.fn->held_()[8]; const double y_7203 = num(c.fn->held_()[9]);  Value n3_7342 = c[0]; Value at11_7343 = c[1]; Value t2383 = c[2]; if (t2383.undef()) t2383 = Value(1.5); Value r_7344 = t2383; Value t2384 = c[3]; if (t2384.undef()) t2384 = G.WARM2_340; Value q2_7345 = t2384; Value t2385 = c[4]; if (t2385.undef()) t2385 = Value(0.4); Value p_7346 = t2385; 
Value v_7347 = ({ const Value t2386 = L2_7198; ({ const Value t2387[] = {p_7346, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t2386, NM(84), SITE(1402), t2387, uint32_t(4)); }); }); Value l_7348 = Value(array());
{ double k_7349 = 0.0;
for (; less(Value(k_7349), n3_7342, 0); (k_7349 = (k_7349 + 1.0))) {
{
const Value t2390 = listOf(({ const Value t2389[] = {Value(k_7349)}; call(at11_7343, undefined, t2389, uint32_t(1)); })); Value a2_7350 = element(t2390, 0.0); Value b_7351 = element(t2390, 1.0); Value al_7352 = element(t2390, 2.0); double e_7353 = Jround((num(({ const Value t2391[] = {Value((num(v_7347) * num(al_7352)))}; call(G.clamp_24, undefined, t2391, uint32_t(1)); })) * 20.0));
if (truthy(e_7353)) {
(void)({ const Value t2395 = ({ const Value t2393 = l_7348; const Value t2394 = Value(e_7353); Value t2392 = element(t2393, t2394); if (!truthy(t2392)) { t2392 = Value(array()); put(t2393, t2394, t2392); } t2392; }); ({ const Value t2396[] = {Value(({ Value t2397 = f229(a2_7350, x_7202, ox_7212, m3_7200, dir_7201); (num(t2397) - (num(r_7344) / 2.0)); })), Value(({ double t2398 = f230(b_7351, y_7203, m3_7200); (t2398 - (num(r_7344) / 2.0)); }))}; invoke(t2395, NM(5), SITE(1403), t2396, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t2399 = l_7348; ({ const Value t2400[] = {Value(function(w253, "", 2, {c2_7195, r_7344, css11_7196, q2_7345}, 2))}; invoke(t2399, NM(12), SITE(1404), t2400, uint32_t(1)); }); });
return undefined;
}
// function 10538
Value w280(const Call& c) { (void)c;   const Value c2_7641 = c.fn->held_()[0];  Value p_7700 = c[0]; Value i_7701 = c[1]; 
return ({ const Value t3159 = c2_7641; const Value t3160 = element(t3159, (truthy(i_7701) ? TX(56) : TX(57))); ({ const Value t3161[] = {element(p_7700, 2.0), element(p_7700, 3.0)}; call(t3160, t3159, t3161, uint32_t(2)); }); });
}
// function 10578
Value w284(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7719 = c.fn->held_()[0]; const Value b_7640 = c.fn->held_()[1]; const Value c2_7641 = c.fn->held_()[2];  Value p_7720 = c[0]; Value i_7721 = c[1]; 
Value y_7722 = ({ Value t3183 = ({ const Value t3180[] = {element(p_7720, 3.0), element(p_7720, 1.0), u_7719}; call(G.mix_25, undefined, t3180, uint32_t(3)); }); add(t3183, Value((1.2 * num(({ const Value t3181[] = {get(b_7640, NM(302), SITE(1954)), Value(3110.0), Value(({ Value t3182 = element(p_7720, 4.0); (num(t3182) / (num(get(b_7640, NM(346), SITE(1955))) * 0.3)); }))}; call(G.noise_29, undefined, t3181, uint32_t(3)); }))))); }); Value x_7723 = ({ const Value t3184[] = {element(p_7720, 2.0), element(p_7720, 0.0), u_7719}; call(G.mix_25, undefined, t3184, uint32_t(3)); });
(void)({ const Value t3185 = c2_7641; const Value t3186 = element(t3185, (truthy(i_7721) ? TX(56) : TX(57))); ({ const Value t3187[] = {x_7723, y_7722}; call(t3186, t3185, t3187, uint32_t(2)); }); });
return undefined;
}
// fronts2 16017
Value f373(Value K_8481) { Globals& G = *now_; 
(void)({ const Value t4864[] = {K_8481}; call(G.squares_441, undefined, t4864, uint32_t(1)); });
const Value t4865 = K_8481; needObject(t4865); Value world_8482 = get(t4865, NM(308), SITE(2987)); Value items_8483 = get(t4865, NM(346), SITE(2988)); Value f3_8484 = get(t4865, NM(101), SITE(2989)); Value dz_8485 = get(t4865, NM(409), SITE(2990)); double z_8486 = 60.0; double m3_8487 = (num(f3_8484) / num(add(Value(z_8486), dz_8485))); Value sd_8488 = get(world_8482, NM(296), SITE(2991)); double G14_8489 = 60.0; double a2_8490 = std::floor(((({ Value t4867 = get(K_8481, NM(283), SITE(2992)); (num(t4867) - (({ Value t4866 = get(K_8481, NM(283), SITE(2993)); (num(t4866) - num(get(K_8481, NM(306), SITE(2994)))); }) * 1.4)); }) - 40.0) / G14_8489)); double b_8491 = std::ceil((num(({ Value t4869 = get(K_8481, NM(283), SITE(2995)); add(t4869, Value((({ Value t4868 = get(K_8481, NM(307), SITE(2996)); (num(t4868) - num(get(K_8481, NM(283), SITE(2997)))); }) * 1.4))); })) / G14_8489));
{ Box* g_8492 = box(Value(a2_8490));
for (bool t4870 = false;; t4870 = true) { if (t4870) { g_8492 = box(g_8492->v); (g_8492->v = Value((num(g_8492->v) + 1.0)));
 } if (!less(g_8492->v, Value(b_8491), 2)) break;
{
double A3_8493 = (num(g_8492->v) * G14_8489); Value t_8494 = ({ const Value t4871 = items_8483; ({ const Value t4872[] = {Value(function(w374, "", 1, {Value(A3_8493), Value(G14_8489)}, 2))}; invoke(t4871, NM(469), SITE(2998), t4872, uint32_t(1)); }); });
if ((!truthy(t_8494) || !truthy(({ const Value t4873 = K_8481; ({ const Value t4874[] = {Value((A3_8493 + (G14_8489 / 2.0))), Value(46.0)}; invoke(t4873, NM(427), SITE(2999), t4874, uint32_t(2)); }); })))) {
continue;
}
double mid6_8495 = Jround(((num(({ Value t4875 = get(t_8494, NM(283), SITE(3000)); add(t4875, get(t_8494, NM(85), SITE(3001))); })) / 2.0) / G14_8489)); Value look7_8496 = ({ const Value t4876[] = {world_8482, Value((A3_8493 + (G14_8489 / 2.0))), g_8492->v}; call(G.lookOf_508, undefined, t4876, uint32_t(3)); }); bool dense_8498 = (((equal(look7_8496, TX(290)) || equal(look7_8496, TX(300))) || equal(look7_8496, TX(16))) || equal(look7_8496, TX(256))); bool heart_8499 = ((!equal(look7_8496, TX(290)) && !equal(look7_8496, TX(256))) && equal(g_8492->v, Value(mid6_8495)));
if (heart_8499) {
{
Value kind3_8504 = ({ const Value t4877[] = {world_8482, Value(function(w376, "", 1, {world_8482}, 2)), Value(A3_8493)}; call(G.heartOf_420, undefined, t4877, uint32_t(3)); }); Value tall_8505 = ({ const Value t4878 = listed({TX(301), TX(302), TX(303), TX(304), TX(305)}); ({ const Value t4879[] = {kind3_8504}; invoke(t4878, NM(401), SITE(3002), t4879, uint32_t(1)); }); }); double zc_8506 = (truthy(tall_8505) ? 130.0 : 96.0); double mc_8507 = (num(f3_8484) / num(add(Value(zc_8506), dz_8485))); double x_8508 = ({ Value t4882 = ({ const Value t4880 = K_8481; ({ const Value t4881[] = {Value((A3_8493 + 30.0)), Value(zc_8506)}; invoke(t4880, NM(419), SITE(3003), t4881, uint32_t(2)); }); }); (num(t4882) - ((num(get(element(G.CHURCH_409, kind3_8504), NM(32), SITE(3004))) / 2.0) * mc_8507)); });
if ((less(Value(x_8508), add(get(K_8481, NM(422), SITE(3005)), Value(40.0)), 0) && (x_8508 > ({ double t4883 = (num(get(get(K_8481, NM(259), SITE(3006)), NM(0), SITE(3007))) - 40.0); (t4883 - (num(add(get(element(G.CHURCH_409, kind3_8504), NM(32), SITE(3008)), Value(24.0))) * mc_8507)); })))) {
{
Value r_8511 = Value(function(w377, "r", 1, {sd_8488, Value(reinterpret_cast<uint64_t>(g_8492), 0)}, 2)); Value P14_8512 = f228(K_8481, made(SHAPE(33), {Value(x_8508), add(({ const Value t4884 = K_8481; ({ const Value t4885[] = {({ const Value t4886 = get(K_8481, NM(287), SITE(3009)); ({ const Value t4887[] = {Value((A3_8493 + 20.0)), Value(zc_8506)}; invoke(t4886, NM(6), SITE(3010), t4887, uint32_t(2)); }); }), Value(zc_8506)}; invoke(t4884, NM(420), SITE(3011), t4885, uint32_t(2)); }); }), Value(2.0)), Value(mc_8507), ({ const Value t4888[] = {K_8481}; call(G.near_375, undefined, t4888, uint32_t(1)); }), get(K_8481, NM(365), SITE(3012)), r_8511}), undefined);
(void)({ const Value t4889 = element(G.CHURCH_409, kind3_8504); ({ const Value t4890[] = {P14_8512, r_8511, Value(double(i32(num(g_8492->v)) & i32(1023.0)))}; invoke(t4889, NM(429), SITE(3013), t4890, uint32_t(3)); }); });
{
const Value t4891 = listOf(element(G.LIT2_521, kind3_8504)); Value x02_8514 = element(t4891, 0.0); Value x12_8515 = element(t4891, 1.0); Value up6_8516 = element(t4891, 2.0);
(void)({ const Value t4892 = P14_8512; ({ const Value t4893[] = {listed({listed({x02_8514, Value((-2.0))}), listed({x02_8514, up6_8516}), listed({x12_8515, up6_8516}), listed({x12_8515, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4892, NM(378), SITE(3014), t4893, uint32_t(3)); }); });
}
(void)({ const Value t4894 = P14_8512; ({ const Value t4895[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(51), Value(2.0)}; invoke(t4894, NM(387), SITE(3015), t4895, uint32_t(5)); }); });
(void)({ const Value t4896 = P14_8512; ({ const Value t4897[] = {add(get(element(G.CHURCH_409, kind3_8504), NM(32), SITE(3016)), Value(6.0)), Value(0.0), Value(12.0), TX(51), Value(4.0)}; invoke(t4896, NM(387), SITE(3017), t4897, uint32_t(5)); }); });
}
}
if ((({ Value t4900 = ({ const Value t4898 = K_8481; ({ const Value t4899[] = {Value((A3_8493 + 46.0)), Value(z_8486)}; invoke(t4898, NM(419), SITE(3018), t4899, uint32_t(2)); }); }); less(t4900, Value((num(get(get(K_8481, NM(259), SITE(3019)), NM(0), SITE(3020))) - 40.0)), 1); }) && equal(look7_8496, TX(16)))) {
(void)({ const Value t4901[] = {K_8481, Value((A3_8493 + 47.0)), Value(z_8486), f375(9.0, sd_8488, g_8492)}; call(G.fountain_522, undefined, t4901, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_8496, TX(16)) && ({ Value t4902 = g_8492->v; equal(t4902, Value((std::floor((num(add(get(t_8494, NM(283), SITE(3021)), Value(120.0))) / G14_8489)) + 1.0))); }))) {
{
(void)({ const Value t4903[] = {K_8481, Value((A3_8493 + 8.0)), Value(z_8486), Value(m3_8487), f375(2.0, sd_8488, g_8492)}; call(G.gate_523, undefined, t4903, uint32_t(5)); });
continue;
}
}
double at11_8500 = (A3_8493 + (dense_8498 ? 0.0 : (4.0 * num(f375(3.0, sd_8488, g_8492))))); Box* e_8501 = box(Value(0.0));
while ((at11_8500 < ((A3_8493 + G14_8489) - 8.0))) {
{
Value r_8517 = Value(function(w378, "r", 1, {sd_8488, Value(reinterpret_cast<uint64_t>(g_8492), 0), Value(reinterpret_cast<uint64_t>(e_8501), 0)}, 2)); Value range3_8518 = element(G.FLOORS_520, look7_8496); Value fl_8519 = ({ Value t4906 = element(range3_8518, 0.0); add(t4906, Value(double(i32(({ Value t4905 = f378(Value(1.0), sd_8488, g_8492, e_8501); (num(t4905) * (({ Value t4904 = element(range3_8518, 1.0); (num(t4904) - num(element(range3_8518, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_8520 = ({ double t4910 = ((A3_8493 + G14_8489) - at11_8500); Jmin(t4910, num(({ Value t4909 = (equal(look7_8496, TX(290)) ? Value(15.0) : (equal(look7_8496, TX(16)) ? Value(7.5) : (equal(look7_8496, TX(256)) ? element(({ Value t4907 = G.DOM__516; element(t4907, double(i32((num(f378(Value(14.0), sd_8488, g_8492, e_8501)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4909, Value(({ double t4908 = (equal(look7_8496, TX(290)) ? 6.0 : (equal(look7_8496, TX(256)) ? 3.0 : 5.0)); (t4908 * num(f378(Value(2.0), sd_8488, g_8492, e_8501))); }))); }))); }); double w_8521 = ((dense_8498 && ((((A3_8493 + G14_8489) - at11_8500) - w0_8520) < 3.0)) ? ((A3_8493 + G14_8489) - at11_8500) : w0_8520); Value x_8522 = ({ const Value t4911 = K_8481; ({ const Value t4912[] = {Value(at11_8500), Value(z_8486)}; invoke(t4911, NM(419), SITE(3022), t4912, uint32_t(2)); }); }); Value y_8523 = add(({ const Value t4913 = K_8481; ({ const Value t4914[] = {({ const Value t4915 = world_8482; ({ const Value t4916[] = {Value((at11_8500 + (w_8521 / 2.0)))}; invoke(t4915, NM(481), SITE(3023), t4916, uint32_t(1)); }); }), Value(z_8486)}; invoke(t4913, NM(420), SITE(3024), t4914, uint32_t(2)); }); }), Value(2.0));
if ((w_8521 < 6.2)) {
break;
}
(e_8501->v = Value((num(e_8501->v) + 1.0)));
double gap3_8524 = (dense_8498 ? (less(f378(Value(3.0), sd_8488, g_8492, e_8501), Value(0.07), 0) ? 7.0 : 0.0) : (less(f378(Value(3.0), sd_8488, g_8492, e_8501), Value(0.55), 0) ? (2.0 + (6.0 * num(f378(Value(4.0), sd_8488, g_8492, e_8501)))) : 0.0)); double here3_8525 = at11_8500;
(void)(at11_8500 = (at11_8500 + (w_8521 + gap3_8524)));
if ((less(x_8522, add(get(K_8481, NM(422), SITE(3025)), Value(10.0)), 1) || ({ Value t4917 = add(x_8522, Value((w_8521 * m3_8487))); less(t4917, Value((num(get(get(K_8481, NM(259), SITE(3026)), NM(0), SITE(3027))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_8498 && less(f378(Value(5.0), sd_8488, g_8492, e_8501), Value(0.1), 0))) {
continue;
}
Value seed2_8526 = add(Value(({ double t4918 = (num(g_8492->v) * 31.0); (t4918 + (num(e_8501->v) * 7.0)); })), sd_8488);
if (equal(look7_8496, TX(256))) {
{
Value kind3_8528 = element(({ Value t4919 = G.DOM__516; element(t4919, double(i32((num(f378(Value(14.0), sd_8488, g_8492, e_8501)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4920 = items_8483; ({ const Value t4921[] = {Value(function(w379, "", 1, {Value(here3_8525), Value(w_8521)}, 2))}; invoke(t4920, NM(8), SITE(3028), t4921, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_8528, TX(306))) {
{
(void)f286(K_8481, x_8522, y_8523, Value(m3_8487), made(SHAPE(36), {Value(((w_8521 > 11.0) ? 8.6 : w_8521)), Value(3.0), seed2_8526, ({ double t4922 = (num(g_8492->v) * 5.0); add(Value(t4922), e_8501->v); })}));
continue;
}
}
if ((equal(kind3_8528, TX(307)) || equal(kind3_8528, TX(308)))) {
{
Value P14_8530 = f228(K_8481, made(SHAPE(33), {x_8522, y_8523, Value(m3_8487), ({ const Value t4923[] = {K_8481}; call(G.near_375, undefined, t4923, uint32_t(1)); }), get(K_8481, NM(365), SITE(3029)), r_8517}), undefined);
if (equal(kind3_8528, TX(307))) {
{
(void)({ double t4924 = (13.0 + (6.0 * num(f378(Value(9.0), sd_8488, g_8492, e_8501)))); f322(P14_8530, 0.0, (w_8521 + 0.03), t4924, double(i32(num(seed2_8526)) & i32(1023.0)), Value(m3_8487), Value(true)); });
(void)f372(K_8481, P14_8530, w_8521, num(({ double t4925 = (num(g_8492->v) * 5.0); add(Value(t4925), e_8501->v); })), r_8517);
}
} else {
{
(void)({ double t4927 = (13.0 + (5.0 * num(f378(Value(9.0), sd_8488, g_8492, e_8501)))); Value t4928 = ({ Value t4926 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4926, double(i32((num(f378(Value(10.0), sd_8488, g_8492, e_8501)) * 6.0)) | i32(0.0))); }); f320(P14_8530, 0.0, (w_8521 + 0.03), t4927, t4928, double(i32(num(seed2_8526)) & i32(4095.0)), Value(m3_8487)); });
(void)f372(K_8481, P14_8530, w_8521, num(({ double t4929 = (num(g_8492->v) * 5.0); add(Value(t4929), e_8501->v); })), r_8517);
}
}
continue;
}
}
(void)f363(K_8481, x_8522, y_8523, m3_8487, made(SHAPE(37), {TX(290), Value((w_8521 + 0.03)), fl_8519, seed2_8526, ({ double t4930 = (num(g_8492->v) * 5.0); add(Value(t4930), e_8501->v); }), G.STREET_518, ({ Value t4931 = get(G.FORM_519, NM(504), SITE(3030)); element(t4931, double(i32((num(f378(Value(7.0), sd_8488, g_8492, e_8501)) * 4.0)) | i32(0.0))); }), Value(less(f378(Value(8.0), sd_8488, g_8492, e_8501), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_8496, TX(306)) || equal(look7_8496, TX(16))) || equal(look7_8496, TX(309))) || equal(look7_8496, TX(310))) && ({ Value t4932 = f378(Value(6.0), sd_8488, g_8492, e_8501); less(t4932, element(made(SHAPE(38), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_8496), 0); }))) {
{
(void)f286(K_8481, x_8522, y_8523, Value(m3_8487), made(SHAPE(39), {Value(((dense_8498 && (w_8521 < 10.5)) ? w_8521 : Jmin((w_8521 - 0.2), (6.6 + (4.0 * num(f378(Value(1.0), sd_8488, g_8492, e_8501))))))), Value(((equal(look7_8496, TX(16)) || less(f378(Value(16.0), sd_8488, g_8492, e_8501), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_8526, ({ double t4933 = (num(g_8492->v) * 5.0); add(Value(t4933), e_8501->v); }), Value(equal(look7_8496, TX(310)))}));
continue;
}
}
(void)f363(K_8481, x_8522, y_8523, m3_8487, made(SHAPE(40), {look7_8496, Value((w_8521 + (dense_8498 ? 0.03 : (-0.2)))), fl_8519, seed2_8526, ({ double t4934 = (num(g_8492->v) * 5.0); add(Value(t4934), e_8501->v); }), ({ Value t4936 = element(G.FORM_519, look7_8496); element(t4936, double(i32(({ Value t4935 = f378(Value(7.0), sd_8488, g_8492, e_8501); (num(t4935) * num(lengthOf(element(G.FORM_519, look7_8496), SITE(3031)))); })) | i32(0.0))); }), Value(({ Value t4938 = f378(Value(8.0), sd_8488, g_8492, e_8501); less(t4938, ({ const Value t4937 = element(made(SHAPE(41), {Value(0.62), Value(0.55), Value(0.5)}), look7_8496); truthy(t4937) ? t4937 : Value(0.36); }), 0); }))}));
if (((gap3_8524 > 3.0) && less(f378(Value(9.0), sd_8488, g_8492, e_8501), Value(0.7), 0))) {
{
Value P14_8531 = f228(K_8481, made(SHAPE(33), {x_8522, y_8523, Value(m3_8487), ({ const Value t4939[] = {K_8481}; call(G.near_375, undefined, t4939, uint32_t(1)); }), get(K_8481, NM(365), SITE(3032)), r_8517}), undefined);
(void)({ const Value t4940 = P14_8531; ({ const Value t4941[] = {Value((w_8521 + (gap3_8524 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f378(Value(1.0), sd_8488, g_8492, e_8501))))), TX(51), e_8501->v}; invoke(t4940, NM(387), SITE(3033), t4941, uint32_t(5)); }); });
}
}
(void)({ here3_8525; undefined; });
}
}
}
} }
return undefined;
}
Value w373(const Call& c) { (void)c;  return Value(f373(c[0])); }
// function 18152
Value w416(const Call& c) { (void)c;   const Value x2_8821 = c.fn->held_()[0]; const Value len_8820 = c.fn->held_()[1];  Value o_8822 = c[0]; 
return ({ const Value t5603 = get(o_8822, NM(551), SITE(3426)); !truthy(t5603) ? t5603 : Value(({ double t5602 = std::fabs((num(get(o_8822, NM(0), SITE(3427))) - num(x2_8821))); (t5602 < ((num(len_8820) / 2.0) + 120.0)); })); });
}
// function 18171
Value w422(const Call& c) { (void)c;   const Value was_8659 = c.fn->held_()[0];  Value q2_8841 = c[0]; 
return Value(!truthy(({ const Value t5613 = was_8659; ({ const Value t5614[] = {element(q2_8841, 0.0)}; invoke(t5613, NM(401), SITE(3433), t5614, uint32_t(1)); }); })));
}
// function 18270
Value w438(const Call& c) { (void)c;   const Value c2_8609 = c.fn->held_()[0]; const Value put5_8654 = c.fn->held_()[1]; const Value items_8651 = c.fn->held_()[2]; Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_8888 = c[0]; Value i_8889 = c[1]; 
if (truthy(({ const Value t5640 = i_8889; truthy(t5640) ? t5640 : Value(({ Value t5639 = get(f457(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541), NM(291), SITE(3450)); !equal(t5639, get(c2_8609, NM(291), SITE(3451))); })); }))) {
(void)({ Value t5642 = ({ Value t5641 = get(l_8888, NM(0), SITE(3452)); add(t5641, Value((truthy(i_8889) ? 0.0 : 20.0))); }); f404(TX(333), t5642, made(SHAPE(59), {get(l_8888, NM(321), SITE(3453))}), c2_8609, items_8651); });
}
return undefined;
}
// function 17884
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_8941 = c.fn->held_()[0]; const Value sum5_8942 = c.fn->held_()[1]; const Value out7_8943 = c.fn->held_()[2]; Box* s2_8944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_8939 = c.fn->held_()[4];  const Value t5737 = listOf(c[0]); Value type_8949 = element(t5737, 0.0); Value i_8950 = c[1]; 
double L2_8951 = ({ double t5738 = (num(element(raw_8941, i_8950)) / num(sum5_8942)); (t5738 * G.J2_561); });
(void)({ const Value t5739 = out7_8943; ({ const Value t5740[] = {made(SHAPE(62), {type_8949, s2_8944->v, Value(L2_8951), i_8950, j_8939})}; invoke(t5739, NM(5), SITE(3541), t5740, uint32_t(1)); }); });
(void)(s2_8944->v = add(s2_8944->v, Value(L2_8951)));
return undefined;
}
// lanesEach 18491
Value w524(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8588 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9158 = c[0]; 
return ({ const Value t6007[] = {f492(s2_9158, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544), Value(1.0)}; call(G.lanesOf_43, undefined, t6007, uint32_t(2)); });
}
// function 23915
Value w635(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9904 = c.fn->held_()[0]; const bool near11_9914 = truthy(c.fn->held_()[1]); const double px3_9908 = num(c.fn->held_()[2]); const bool blink2_9931 = truthy(c.fn->held_()[3]); Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_9925 = c.fn->held_()[5]; const Value hcol_9924 = c.fn->held_()[6]; const Value pat_9922 = c.fn->held_()[7]; const Value face4_9972 = c.fn->held_()[8]; const bool fine_9913 = truthy(c.fn->held_()[9]); const Value al_9936 = c.fn->held_()[10]; const Value line8_9917 = c.fn->held_()[11]; const double lw_9916 = num(c.fn->held_()[12]); const double hs_9963 = num(c.fn->held_()[13]); const Value id_9910 = c.fn->held_()[14]; const Value o_9903 = c.fn->held_()[15]; const Value pale2_9926 = c.fn->held_()[16]; const Value other2_9923 = c.fn->held_()[17]; const Value base9_9921 = c.fn->held_()[18]; const Value chew_9932 = c.fn->held_()[19]; const bool young_9909 = truthy(c.fn->held_()[20]); const Value suit2_9918 = c.fn->held_()[21]; const Value T4_9911 = c.fn->held_()[22]; const Value itch_9930 = c.fn->held_()[23]; const Value eat_9937 = c.fn->held_()[24]; const Value name_9899 = c.fn->held_()[25]; const Value given2_9920 = c.fn->held_()[26]; const double m3_9907 = num(c.fn->held_()[27]); const bool close3_9915 = truthy(c.fn->held_()[28]); const double flick22_9934 = num(c.fn->held_()[29]); const double flick3_9933 = num(c.fn->held_()[30]); const Value ha_9966 = c.fn->held_()[31]; const bool step3_9912 = truthy(c.fn->held_()[32]); const double ph_9938 = num(c.fn->held_()[33]);   
Value iris_10211 = (truthy(get(q2_9904, NM(780), SITE(5691))) ? TX(519) : (truthy(({ const Value t8711 = ({ const Value t8709 = ({ const Value t8708 = get(q2_9904, NM(763), SITE(5686)); !truthy(t8708) ? t8708 : Value(!truthy(get(q2_9904, NM(779), SITE(5687)))); }); !truthy(t8709) ? t8709 : Value(!truthy(get(q2_9904, NM(764), SITE(5688)))); }); truthy(t8711) ? t8711 : ({ const Value t8710 = get(q2_9904, NM(175), SITE(5689)); !truthy(t8710) ? t8710 : Value(!truthy(get(q2_9904, NM(764), SITE(5690)))); }); })) ? TX(520) : TX(521))); Value eyeAt_10212 = Value(function(w636, "eyeAt", 3, {Value(near11_9914), Value(px3_9908), Value(blink2_9931), Value(reinterpret_cast<uint64_t>(c2_9898), 0), ink_9925, hcol_9924, iris_10211, q2_9904}, 2)); bool wmark_10213 = (((((equal(pat_9922, TX(465)) || equal(pat_9922, TX(522))) || equal(pat_9922, TX(472))) || equal(pat_9922, TX(523))) || equal(pat_9922, TX(524))) || equal(pat_9922, TX(458))); Value white2_10214 = (wmark_10213 ? (less(element(({ const Value t8712[] = {hcol_9924}; call(G.rgb_723, undefined, t8712, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(525)) : Value(0.0));
if (truthy(face4_9972)) {
{
const Value t8713 = listOf(get(q2_9904, NM(117), SITE(5692))); Value a2_10218 = element(t8713, 0.0); Value b_10219 = element(t8713, 1.0); Value l_10220 = element(t8713, 2.0); Value dy_10221 = element(get(q2_9904, NM(781), SITE(5693)), 1.0);
(void)f607(true, q2_9904, young_9909, o_9903, near11_9914, m3_9907, c2_9898, close3_9915, face4_9972, id_9910);
(void)f607(false, q2_9904, young_9909, o_9903, near11_9914, m3_9907, c2_9898, close3_9915, face4_9972, id_9910);
Value E2_10222 = get(q2_9904, NM(773), SITE(5694));
for (Walk t8714(listed({Value((-1.0)), Value(1.0)})); t8714.next();) { Value sg_10225 = t8714.now();
{
bool flap_10226 = (equal(element(E2_10222, 5.0), TX(482)) || equal(element(E2_10222, 5.0), TX(483))); bool up6_10227 = (equal(element(E2_10222, 5.0), TX(484)) || equal(element(E2_10222, 5.0), TX(51)));
(void)f606(listed({Value(((num(sg_10225) * num(a2_10218)) * (up6_10227 ? 0.62 : 0.9))), Value((up6_10227 ? 0.13 : 0.075)), Value((num(element(E2_10222, 2.0)) * (up6_10227 ? 0.95 : 0.92))), element(E2_10222, 3.0), Value((up6_10227 ? 1.25 : (flap_10226 ? (-1.15) : (truthy(get(q2_9904, NM(756), SITE(5695))) ? 1.25 : (0.12 + (less(element(E2_10222, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10222, 5.0)}), false, sg_10225, undefined, hcol_9924, flick22_9934, flick3_9933, face4_9972, ha_9966, step3_9912, ph_9938, eat_9937, c2_9898, near11_9914, al_9936, line8_9917, lw_9916, hs_9963);
}
}
(void)({ const Value t8715 = c2_9898->v; invoke(t8715, NM(148), SITE(5696), nullptr, uint32_t(0)); });
(void)({ const Value t8716 = c2_9898->v; ({ const Value t8717[] = {Value(0.0), Value(0.15)}; invoke(t8716, NM(149), SITE(5697), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_9898->v; ({ const Value t8719[] = {Value((num(a2_10218) * 1.05)), Value(0.16), Value((num(a2_10218) * 1.25)), Value(0.04), Value((num(a2_10218) * 0.95)), Value((-0.06))}; invoke(t8718, NM(477), SITE(5698), t8719, uint32_t(6)); }); });
(void)({ const Value t8720 = c2_9898->v; ({ const Value t8721[] = {Value((num(a2_10218) * 0.75)), Value(((-num(l_10220)) * 0.4)), Value((num(b_10219) * 1.25)), Value(((-num(l_10220)) * 0.5)), Value((num(b_10219) * 1.15)), Value(((-num(l_10220)) * 0.68))}; invoke(t8720, NM(477), SITE(5699), t8721, uint32_t(6)); }); });
(void)({ const Value t8722 = c2_9898->v; ({ const Value t8723[] = {Value((num(b_10219) * 1.05)), Value(((-num(l_10220)) * 0.86)), Value((num(b_10219) * 0.5)), Value(((-num(l_10220)) * 0.88)), Value(0.0), Value(((-num(l_10220)) * 0.88))}; invoke(t8722, NM(477), SITE(5700), t8723, uint32_t(6)); }); });
(void)({ const Value t8724 = c2_9898->v; ({ const Value t8725[] = {Value(((-num(b_10219)) * 0.5)), Value(((-num(l_10220)) * 0.88)), Value(((-num(b_10219)) * 1.05)), Value(((-num(l_10220)) * 0.86)), Value(((-num(b_10219)) * 1.15)), Value(((-num(l_10220)) * 0.68))}; invoke(t8724, NM(477), SITE(5701), t8725, uint32_t(6)); }); });
(void)({ const Value t8726 = c2_9898->v; ({ const Value t8727[] = {Value(((-num(b_10219)) * 1.25)), Value(((-num(l_10220)) * 0.5)), Value(((-num(a2_10218)) * 0.75)), Value(((-num(l_10220)) * 0.4)), Value(((-num(a2_10218)) * 0.95)), Value((-0.06))}; invoke(t8726, NM(477), SITE(5702), t8727, uint32_t(6)); }); });
(void)({ const Value t8728 = c2_9898->v; ({ const Value t8729[] = {Value(((-num(a2_10218)) * 1.25)), Value(0.04), Value(((-num(a2_10218)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8728, NM(477), SITE(5703), t8729, uint32_t(6)); }); });
(void)({ const Value t8730 = c2_9898->v; invoke(t8730, NM(158), SITE(5704), nullptr, uint32_t(0)); });
if (fine_9913) {
{
(void)({ Value t8732 = c2_9898->v; ({ const double t8731 = (num(al_9936) * 0.72); set(t8732, NM(72), Value(t8731), SITE(5705)); t8731; }); });
(void)({ const Value t8733 = line8_9917; set(c2_9898->v, NM(146), t8733, SITE(5706)); t8733; });
(void)({ const double t8734 = ((lw_9916 * 2.0) / hs_9963); set(c2_9898->v, NM(147), Value(t8734), SITE(5707)); t8734; });
(void)({ const Value t8735 = c2_9898->v; invoke(t8735, NM(150), SITE(5708), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_9936; set(c2_9898->v, NM(72), t8736, SITE(5709)); t8736; });
}
}
(void)({ const Value t8737 = hcol_9924; set(c2_9898->v, NM(49), t8737, SITE(5710)); t8737; });
(void)({ const Value t8738 = c2_9898->v; invoke(t8738, NM(74), SITE(5711), nullptr, uint32_t(0)); });
(void)({ const Value t8739 = c2_9898->v; invoke(t8739, NM(54), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t8740 = c2_9898->v; invoke(t8740, NM(414), SITE(5713), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8743 = ({ const Value t8742 = get(q2_9904, NM(782), SITE(5714)); !truthy(t8742) ? t8742 : Value(less(({ const Value t8741[] = {id_9910, Value(45.0)}; call(G.hash_28, undefined, t8741, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8743) ? t8743 : white2_10214; }))) {
{
(void)({ const Value t8744 = c2_9898->v; invoke(t8744, NM(148), SITE(5715), nullptr, uint32_t(0)); });
(void)({ const Value t8745 = c2_9898->v; ({ const Value t8746[] = {Value((-0.02)), Value(0.16)}; invoke(t8745, NM(149), SITE(5716), t8746, uint32_t(2)); }); });
(void)({ const Value t8747 = c2_9898->v; ({ const Value t8748[] = {Value(0.02), Value(0.16)}; invoke(t8747, NM(62), SITE(5717), t8748, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_9898->v; ({ const Value t8750[] = {Value((num(b_10219) * 0.5)), Value(((-num(l_10220)) * 0.8))}; invoke(t8749, NM(62), SITE(5718), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_9898->v; ({ const Value t8752[] = {Value(((-num(b_10219)) * 0.5)), Value(((-num(l_10220)) * 0.8))}; invoke(t8751, NM(62), SITE(5719), t8752, uint32_t(2)); }); });
(void)({ const Value t8753 = c2_9898->v; invoke(t8753, NM(158), SITE(5720), nullptr, uint32_t(0)); });
(void)({ Value t8758 = c2_9898->v; ({ const Value t8757 = (truthy(({ const Value t8756 = white2_10214; !truthy(t8756) ? t8756 : get(o_9903, NM(91), SITE(5722)); })) ? ({ const Value t8754 = o_9903; ({ const Value t8755[] = {white2_10214}; invoke(t8754, NM(91), SITE(5721), t8755, uint32_t(1)); }); }) : pale2_9926); set(t8758, NM(49), t8757, SITE(5723)); t8757; }); });
(void)({ const Value t8759 = c2_9898->v; invoke(t8759, NM(74), SITE(5724), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8760 = get(q2_9904, NM(764), SITE(5725)); truthy(t8760) ? t8760 : get(q2_9904, NM(336), SITE(5726)); }))) {
{
(void)({ const Value t8761 = c2_9898->v; invoke(t8761, NM(148), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8762 = c2_9898->v; ({ const Value t8763[] = {Value(0.0), Value(((-num(l_10220)) * 0.74)), Value((num(b_10219) * 1.3)), Value((num(l_10220) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8762, NM(170), SITE(5728), t8763, uint32_t(7)); }); });
(void)({ Value t8767 = c2_9898->v; ({ const Value t8766 = (truthy(get(q2_9904, NM(336), SITE(5729))) ? pale2_9926 : (equal(pat_9922, TX(465)) ? ({ const Value t8764[] = {pale2_9926, TX(486), Value(0.5)}; call(G.blend2_725, undefined, t8764, uint32_t(3)); }) : ({ const Value t8765[] = {hcol_9924, TX(500), Value(0.55)}; call(G.blend2_725, undefined, t8765, uint32_t(3)); }))); set(t8767, NM(49), t8766, SITE(5730)); t8766; }); });
(void)({ const Value t8768 = c2_9898->v; invoke(t8768, NM(74), SITE(5731), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8769 = equal(pat_9922, TX(526)); t8769 ? Value(t8769) : get(q2_9904, NM(181), SITE(5732)); }))) {
{
(void)({ Value t8772 = c2_9898->v; ({ const Value t8771 = ({ const Value t8770[] = {hcol_9924, TX(459), Value(0.72)}; call(G.blend2_725, undefined, t8770, uint32_t(3)); }); set(t8772, NM(49), t8771, SITE(5733)); t8771; }); });
for (Walk t8773(listed({Value((-1.0)), Value(1.0)})); t8773.next();) { Value sg_10228 = t8773.now();
{
(void)({ const Value t8774 = c2_9898->v; invoke(t8774, NM(148), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = c2_9898->v; ({ const Value t8776[] = {Value(((num(sg_10228) * num(a2_10218)) * 0.5)), Value(0.1)}; invoke(t8775, NM(149), SITE(5735), t8776, uint32_t(2)); }); });
(void)({ const Value t8777 = c2_9898->v; ({ const Value t8778[] = {Value(((num(sg_10228) * num(a2_10218)) * 0.95)), Value(0.02)}; invoke(t8777, NM(62), SITE(5736), t8778, uint32_t(2)); }); });
(void)({ const Value t8779 = c2_9898->v; ({ const Value t8780[] = {Value(((num(sg_10228) * num(b_10219)) * 0.95)), Value(((-num(l_10220)) * 0.6))}; invoke(t8779, NM(62), SITE(5737), t8780, uint32_t(2)); }); });
(void)({ const Value t8781 = c2_9898->v; ({ const Value t8782[] = {Value(((num(sg_10228) * num(b_10219)) * 0.4)), Value(((-num(l_10220)) * 0.55))}; invoke(t8781, NM(62), SITE(5738), t8782, uint32_t(2)); }); });
(void)({ const Value t8783 = c2_9898->v; invoke(t8783, NM(158), SITE(5739), nullptr, uint32_t(0)); });
(void)({ const Value t8784 = c2_9898->v; invoke(t8784, NM(74), SITE(5740), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8786 = ((((equal(pat_9922, TX(473)) || equal(pat_9922, TX(474))) || equal(pat_9922, TX(527))) || equal(pat_9922, TX(475))) || equal(pat_9922, TX(528))); t8786 ? Value(t8786) : ({ const bool t8785 = equal(pat_9922, TX(509)); !t8785 ? Value(t8785) : get(q2_9904, NM(742), SITE(5741)); }); }))) {
{
(void)({ const Value t8787 = c2_9898->v; invoke(t8787, NM(148), SITE(5742), nullptr, uint32_t(0)); });
(void)({ const Value t8788 = c2_9898->v; ({ const Value t8789[] = {Value(0.0), Value(((-num(l_10220)) * 0.7)), Value((num(a2_10218) * 0.8)), Value((num(l_10220) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8788, NM(170), SITE(5743), t8789, uint32_t(7)); }); });
(void)({ const Value t8790 = other2_9923; set(c2_9898->v, NM(49), t8790, SITE(5744)); t8790; });
(void)({ const Value t8791 = c2_9898->v; invoke(t8791, NM(74), SITE(5745), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8793 = (equal(pat_9922, TX(475)) || equal(pat_9922, TX(529))); t8793 ? Value(t8793) : ({ const Value t8792 = get(q2_9904, NM(783), SITE(5746)); !truthy(t8792) ? t8792 : Value(equal(pat_9922, TX(26))); }); }))) {
{
(void)({ const Value t8794 = c2_9898->v; invoke(t8794, NM(148), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8795 = c2_9898->v; ({ const Value t8796[] = {Value(0.0), Value(-0.0), Value((num(a2_10218) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8795, NM(170), SITE(5748), t8796, uint32_t(7)); }); });
(void)({ Value t8799 = c2_9898->v; ({ const Value t8798 = ({ const Value t8797[] = {base9_9921, TX(459), Value(0.75)}; call(G.blend2_725, undefined, t8797, uint32_t(3)); }); set(t8799, NM(49), t8798, SITE(5749)); t8798; }); });
(void)({ const Value t8800 = c2_9898->v; invoke(t8800, NM(74), SITE(5750), nullptr, uint32_t(0)); });
if (equal(pat_9922, TX(529))) {
{
(void)({ const Value t8801 = c2_9898->v; invoke(t8801, NM(148), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = c2_9898->v; ({ const Value t8803[] = {Value(0.0), Value(((-num(l_10220)) * 0.55)), Value((num(b_10219) * 1.3)), Value((num(l_10220) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8802, NM(170), SITE(5752), t8803, uint32_t(7)); }); });
(void)({ const Value t8804 = c2_9898->v; invoke(t8804, NM(74), SITE(5753), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8805 = c2_9898->v; invoke(t8805, NM(61), SITE(5754), nullptr, uint32_t(0)); });
double ex_10223 = (num(a2_10218) * (truthy(get(q2_9904, NM(742), SITE(5755))) ? 0.5 : 0.82)); double ey_10224 = (truthy(get(q2_9904, NM(742), SITE(5756))) ? 0.02 : 0.025);
(void)({ const Value t8806[] = {Value((-ex_10223)), Value(ey_10224), Value((num(element(get(q2_9904, NM(781), SITE(5757)), 2.0)) * 1.05))}; call(eyeAt_10212, undefined, t8806, uint32_t(3)); });
(void)({ const Value t8807[] = {Value(ex_10223), Value(ey_10224), Value((num(element(get(q2_9904, NM(781), SITE(5758)), 2.0)) * 1.05))}; call(eyeAt_10212, undefined, t8807, uint32_t(3)); });
if (near11_9914) {
{
double ny_10229 = ({ double t8808 = (-num(l_10220)); (t8808 * (truthy(get(q2_9904, NM(742), SITE(5759))) ? 0.52 : 0.7)); });
(void)({ Value t8810 = c2_9898->v; ({ const Value t8809 = (truthy(get(q2_9904, NM(784), SITE(5760))) ? TX(530) : TX(500)); set(t8810, NM(49), t8809, SITE(5761)); t8809; }); });
if (truthy(({ const Value t8812 = ({ const Value t8811 = get(q2_9904, NM(779), SITE(5762)); truthy(t8811) ? t8811 : get(q2_9904, NM(784), SITE(5763)); }); truthy(t8812) ? t8812 : get(q2_9904, NM(742), SITE(5764)); }))) {
{
(void)({ const Value t8813 = c2_9898->v; invoke(t8813, NM(148), SITE(5765), nullptr, uint32_t(0)); });
(void)({ const Value t8814 = c2_9898->v; ({ const Value t8815[] = {Value(0.0), Value(ny_10229), Value((num(b_10219) * 0.42)), Value((num(b_10219) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8814, NM(170), SITE(5766), t8815, uint32_t(7)); }); });
(void)({ const Value t8816 = c2_9898->v; invoke(t8816, NM(74), SITE(5767), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_9904, NM(130), SITE(5768)))) {
{
(void)({ const Value t8817 = c2_9898->v; invoke(t8817, NM(148), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8818 = c2_9898->v; ({ const Value t8819[] = {Value(0.0), Value(ny_10229), Value((num(b_10219) * 0.8)), Value((num(b_10219) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8818, NM(170), SITE(5770), t8819, uint32_t(7)); }); });
(void)({ Value t8822 = c2_9898->v; ({ const Value t8821 = ({ const Value t8820[] = {base9_9921, TX(531), Value(0.5)}; call(G.blend2_725, undefined, t8820, uint32_t(3)); }); set(t8822, NM(49), t8821, SITE(5771)); t8821; }); });
(void)({ const Value t8823 = c2_9898->v; invoke(t8823, NM(74), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t8824 = TX(532); set(c2_9898->v, NM(49), t8824, SITE(5773)); t8824; });
}
}
for (Walk t8825(listed({Value((-1.0)), Value(1.0)})); t8825.next();) { Value sg_10231 = t8825.now();
{
(void)({ const Value t8826 = c2_9898->v; invoke(t8826, NM(148), SITE(5774), nullptr, uint32_t(0)); });
(void)({ const Value t8827 = c2_9898->v; ({ const Value t8828[] = {Value(((num(sg_10231) * num(b_10219)) * 0.42)), Value(ny_10229), Value((num(b_10219) * 0.17)), Value((num(b_10219) * 0.22)), Value((num(sg_10231) * 0.5)), Value(0.0), Value(G.TAU16_710)}; invoke(t8827, NM(170), SITE(5775), t8828, uint32_t(7)); }); });
(void)({ const Value t8829 = c2_9898->v; invoke(t8829, NM(74), SITE(5776), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8830 = c2_9898->v; invoke(t8830, NM(148), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8831 = c2_9898->v; ({ const Value t8832[] = {Value(0.0), Value((ny_10229 - (num(b_10219) * 0.3)))}; invoke(t8831, NM(149), SITE(5778), t8832, uint32_t(2)); }); });
(void)({ const Value t8833 = c2_9898->v; ({ const Value t8834[] = {Value(0.0), Value((ny_10229 - (num(b_10219) * 0.55)))}; invoke(t8833, NM(62), SITE(5779), t8834, uint32_t(2)); }); });
double w_10230 = (num(chew_9932) * 0.01);
(void)({ const Value t8835 = c2_9898->v; ({ const Value t8836[] = {Value((((-num(b_10219)) * 0.5) + w_10230)), Value((ny_10229 - (num(b_10219) * 0.8)))}; invoke(t8835, NM(149), SITE(5780), t8836, uint32_t(2)); }); });
(void)({ const Value t8837 = c2_9898->v; ({ const Value t8838[] = {Value(w_10230), Value((ny_10229 - (num(b_10219) * 0.52))), Value(((num(b_10219) * 0.5) + w_10230)), Value((ny_10229 - (num(b_10219) * 0.8)))}; invoke(t8837, NM(157), SITE(5781), t8838, uint32_t(4)); }); });
(void)({ const Value t8839 = TX(533); set(c2_9898->v, NM(146), t8839, SITE(5782)); t8839; });
(void)({ const double t8840 = 0.01; set(c2_9898->v, NM(147), Value(t8840), SITE(5783)); t8840; });
(void)({ const Value t8841 = c2_9898->v; invoke(t8841, NM(150), SITE(5784), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8842 = get(q2_9904, NM(175), SITE(5785)); !truthy(t8842) ? t8842 : Value(!young_9909); }))) {
{
(void)({ const Value t8843 = c2_9898->v; invoke(t8843, NM(148), SITE(5786), nullptr, uint32_t(0)); });
(void)({ const Value t8844 = c2_9898->v; ({ const Value t8845[] = {Value(((-num(b_10219)) * 0.5)), Value(((-num(l_10220)) * 0.84))}; invoke(t8844, NM(149), SITE(5787), t8845, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_9898->v; ({ const Value t8847[] = {Value(((-num(b_10219)) * 0.3)), Value(({ double t8848 = ((-num(l_10220)) * 0.84); (t8848 - (num(get(q2_9904, NM(175), SITE(5788))) * 0.8)); })), Value((num(b_10219) * 0.15)), Value(({ double t8849 = ((-num(l_10220)) * 0.84); (t8849 - num(get(q2_9904, NM(175), SITE(5789)))); }))}; invoke(t8846, NM(157), SITE(5790), t8847, uint32_t(4)); }); });
(void)({ const Value t8850 = c2_9898->v; ({ const Value t8851[] = {Value((num(b_10219) * 0.6)), Value(((-num(l_10220)) * 0.9)), Value((num(b_10219) * 0.5)), Value(((-num(l_10220)) * 0.84))}; invoke(t8850, NM(157), SITE(5791), t8851, uint32_t(4)); }); });
(void)({ const Value t8852 = c2_9898->v; invoke(t8852, NM(158), SITE(5792), nullptr, uint32_t(0)); });
(void)({ Value t8854 = c2_9898->v; ({ const Value t8853 = (truthy(get(q2_9904, NM(764), SITE(5793))) ? ink_9925 : pale2_9926); set(t8854, NM(49), t8853, SITE(5794)); t8853; }); });
(void)({ const Value t8855 = c2_9898->v; invoke(t8855, NM(74), SITE(5795), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9918)) {
{
(void)({ const Value t8856 = c2_9898->v; invoke(t8856, NM(148), SITE(5796), nullptr, uint32_t(0)); });
(void)({ const Value t8857 = c2_9898->v; ({ const Value t8858[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_710)}; invoke(t8857, NM(162), SITE(5797), t8858, uint32_t(5)); }); });
(void)({ const Value t8859 = TX(534); set(c2_9898->v, NM(49), t8859, SITE(5798)); t8859; });
(void)({ const Value t8860 = c2_9898->v; invoke(t8860, NM(74), SITE(5799), nullptr, uint32_t(0)); });
(void)({ const Value t8861 = TX(60); set(c2_9898->v, NM(146), t8861, SITE(5800)); t8861; });
(void)({ const double t8862 = 0.012; set(c2_9898->v, NM(147), Value(t8862), SITE(5801)); t8862; });
(void)({ const Value t8863 = c2_9898->v; invoke(t8863, NM(150), SITE(5802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t8865 = ({ const Value t8864 = get(q2_9904, NM(175), SITE(5803)); !truthy(t8864) ? t8864 : Value(!young_9909); }); !truthy(t8865) ? t8865 : Value(!truthy(get(q2_9904, NM(734), SITE(5804)))); }))) {
{
double s1_10232 = (0.02 * num(({ const Value t8866[] = {add(Value((num(T4_9911) * 1.9)), id_9910)}; call(G.sin3_711, undefined, t8866, uint32_t(1)); })));
(void)({ const Value t8867 = c2_9898->v; invoke(t8867, NM(148), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = c2_9898->v; ({ const Value t8869[] = {Value(0.13), Value((-0.09))}; invoke(t8868, NM(149), SITE(5806), t8869, uint32_t(2)); }); });
(void)({ const Value t8870 = c2_9898->v; ({ const Value t8871[] = {Value((0.13 + s1_10232)), Value(((-0.09) - (num(get(q2_9904, NM(175), SITE(5807))) * 0.7))), Value((0.19 + (s1_10232 * 2.0))), Value(((-0.1) - num(get(q2_9904, NM(175), SITE(5808)))))}; invoke(t8870, NM(157), SITE(5809), t8871, uint32_t(4)); }); });
(void)({ const Value t8872 = c2_9898->v; ({ const Value t8873[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t8872, NM(157), SITE(5810), t8873, uint32_t(4)); }); });
(void)({ const Value t8874 = c2_9898->v; invoke(t8874, NM(158), SITE(5811), nullptr, uint32_t(0)); });
(void)({ Value t8876 = c2_9898->v; ({ const Value t8875 = (truthy(get(q2_9904, NM(764), SITE(5812))) ? ink_9925 : pale2_9926); set(t8876, NM(49), t8875, SITE(5813)); t8875; }); });
(void)({ const Value t8877 = c2_9898->v; invoke(t8877, NM(74), SITE(5814), nullptr, uint32_t(0)); });
if (fine_9913) {
{
(void)({ Value t8879 = c2_9898->v; ({ const double t8878 = (num(al_9936) * 0.5); set(t8879, NM(72), Value(t8878), SITE(5815)); t8878; }); });
(void)({ const Value t8880 = line8_9917; set(c2_9898->v, NM(146), t8880, SITE(5816)); t8880; });
(void)({ const double t8881 = lw_9916; set(c2_9898->v, NM(147), Value(t8881), SITE(5817)); t8881; });
(void)({ const Value t8882 = c2_9898->v; invoke(t8882, NM(150), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8883 = al_9936; set(c2_9898->v, NM(72), t8883, SITE(5819)); t8883; });
}
}
}
}
if (truthy(({ const bool t8889 = near11_9914; !t8889 ? Value(t8889) : ({ const Value t8888 = chew_9932; truthy(t8888) ? t8888 : ({ const Value t8887 = ({ const Value t8885 = ({ const Value t8884 = get(q2_9904, NM(767), SITE(5820)); !truthy(t8884) ? t8884 : Value(!truthy(itch_9930)); }); !truthy(t8885) ? t8885 : Value(!truthy(eat_9937)); }); !truthy(t8887) ? t8887 : Value(less(({ const Value t8886[] = {T4_9911, id_9910, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_750, undefined, t8886, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10233 = (truthy(chew_9932) ? (0.012 + (0.012 * num(chew_9932))) : 0.035); const Value t8890 = listOf(get(q2_9904, NM(785), SITE(5821))); Value a2_10234 = element(t8890, 0.0); Value b_10235 = element(t8890, 1.0); Value d_10236 = element(t8890, 2.0); Value e_10237 = element(t8890, 3.0);
(void)({ const Value t8891 = c2_9898->v; invoke(t8891, NM(148), SITE(5822), nullptr, uint32_t(0)); });
(void)({ const Value t8892 = c2_9898->v; ({ const Value t8893[] = {d_10236, add(e_10237, Value(0.01))}; invoke(t8892, NM(149), SITE(5823), t8893, uint32_t(2)); }); });
(void)({ const Value t8894 = c2_9898->v; ({ const Value t8895[] = {Value((num(a2_10234) - 0.02)), Value(((num(b_10235) - 0.05) - j_10233)), Value((num(a2_10234) - 0.012)), Value((num(b_10235) - (j_10233 * 0.6)))}; invoke(t8894, NM(157), SITE(5824), t8895, uint32_t(4)); }); });
(void)({ const Value t8896 = c2_9898->v; ({ const Value t8897[] = {Value((num(a2_10234) - 0.02)), add(b_10235, Value(0.01))}; invoke(t8896, NM(62), SITE(5825), t8897, uint32_t(2)); }); });
(void)({ const Value t8898 = c2_9898->v; invoke(t8898, NM(158), SITE(5826), nullptr, uint32_t(0)); });
(void)({ Value t8901 = c2_9898->v; ({ const Value t8900 = ({ const Value t8899[] = {hcol_9924, TX(485), Value(0.16)}; call(G.blend2_725, undefined, t8899, uint32_t(3)); }); set(t8901, NM(49), t8900, SITE(5827)); t8900; }); });
(void)({ const Value t8902 = c2_9898->v; invoke(t8902, NM(74), SITE(5828), nullptr, uint32_t(0)); });
if (!truthy(chew_9932)) {
{
(void)({ const Value t8903 = c2_9898->v; invoke(t8903, NM(148), SITE(5829), nullptr, uint32_t(0)); });
(void)({ const Value t8904 = c2_9898->v; ({ const Value t8905[] = {Value((num(a2_10234) - 0.06)), Value(({ double t8907 = (num(b_10235) - 0.045); (t8907 - (0.008 * num(({ const Value t8906[] = {Value((num(T4_9911) * 16.0))}; call(G.sin3_711, undefined, t8906, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_710)}; invoke(t8904, NM(170), SITE(5830), t8905, uint32_t(7)); }); });
(void)({ const Value t8908 = TX(535); set(c2_9898->v, NM(49), t8908, SITE(5831)); t8908; });
(void)({ const Value t8909 = c2_9898->v; invoke(t8909, NM(74), SITE(5832), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8910[] = {c2_9898->v, glue({TX(536), name_9899, TX(502), hcol_9924, TX(502), base9_9921, TX(502), other2_9923, TX(502), pat_9922, TX(502), ({ const Value t8911 = white2_10214; truthy(t8911) ? t8911 : TX(26); }), TX(502), Value(fine_9913), Value(near11_9914), TX(502), Value((truthy(given2_9920) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f628(Value(function(w637, "", 0, {hcol_9924, Value(reinterpret_cast<uint64_t>(c2_9898), 0), q2_9904, Value(fine_9913), white2_10214, o_9903, pat_9922, other2_9923, pale2_9926, base9_9921, Value(near11_9914), suit2_9918}, 2)), c2_9898)}; call(G.still3_731, undefined, t8910, uint32_t(4)); });
(void)({ Arr* t8912 = array(1); spread(t8912, get(q2_9904, NM(781), SITE(5833))); const Value t8912r = call(eyeAt_10212, undefined, t8912->a, uint32_t(t8912->n)); keep(t8912); t8912r; });
if (near11_9914) {
{
const Value t8913 = listOf(get(q2_9904, NM(646), SITE(5834))); Value nx_10250 = element(t8913, 0.0); Value ny_10251 = element(t8913, 1.0); double n3_10252 = 0.014;
(void)({ Value t8916 = c2_9898->v; ({ const Value t8915 = (truthy(get(q2_9904, NM(784), SITE(5836))) ? TX(530) : (truthy(get(q2_9904, NM(130), SITE(5835))) ? ({ const Value t8914[] = {base9_9921, TX(531), Value(0.5)}; call(G.blend2_725, undefined, t8914, uint32_t(3)); }) : TX(537))); set(t8916, NM(49), t8915, SITE(5837)); t8915; }); });
(void)({ const Value t8917 = c2_9898->v; invoke(t8917, NM(148), SITE(5838), nullptr, uint32_t(0)); });
if (truthy(get(q2_9904, NM(130), SITE(5839)))) {
{
(void)({ const Value t8918 = c2_9898->v; ({ const Value t8919[] = {add(nx_10250, Value(0.015)), Value((num(ny_10251) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_710)}; invoke(t8918, NM(170), SITE(5840), t8919, uint32_t(7)); }); });
(void)({ const Value t8920 = c2_9898->v; invoke(t8920, NM(74), SITE(5841), nullptr, uint32_t(0)); });
(void)({ const Value t8921 = c2_9898->v; invoke(t8921, NM(148), SITE(5842), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = TX(532); set(c2_9898->v, NM(49), t8922, SITE(5843)); t8922; });
(void)({ const Value t8923 = c2_9898->v; ({ const Value t8924[] = {add(nx_10250, Value(0.02)), add(ny_10251, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8923, NM(170), SITE(5844), t8924, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t8926 = ({ const Value t8925 = get(q2_9904, NM(779), SITE(5845)); truthy(t8925) ? t8925 : get(q2_9904, NM(784), SITE(5846)); }); truthy(t8926) ? t8926 : get(q2_9904, NM(742), SITE(5847)); }))) {
(void)({ const Value t8927 = c2_9898->v; ({ const Value t8928[] = {Value((num(nx_10250) - 0.004)), ny_10251, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8927, NM(170), SITE(5848), t8928, uint32_t(7)); }); });
} else {
(void)({ const Value t8929 = c2_9898->v; ({ const Value t8930[] = {Value((num(nx_10250) - 0.012)), ny_10251, Value((n3_10252 * 1.3)), Value((n3_10252 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_710)}; invoke(t8929, NM(170), SITE(5849), t8930, uint32_t(7)); }); });
}
}
(void)({ const Value t8931 = c2_9898->v; invoke(t8931, NM(74), SITE(5850), nullptr, uint32_t(0)); });
const Value t8932 = listOf(get(q2_9904, NM(785), SITE(5851))); Value a2_10253 = element(t8932, 0.0); Value b_10254 = element(t8932, 1.0); Value d_10255 = element(t8932, 2.0); Value e_10256 = element(t8932, 3.0);
(void)({ const Value t8933 = c2_9898->v; invoke(t8933, NM(148), SITE(5852), nullptr, uint32_t(0)); });
(void)({ const Value t8934 = c2_9898->v; ({ const Value t8935[] = {a2_10253, b_10254}; invoke(t8934, NM(149), SITE(5853), t8935, uint32_t(2)); }); });
(void)({ const Value t8936 = c2_9898->v; ({ const Value t8937[] = {Value((num(add(a2_10253, d_10255)) / 2.0)), Value(({ double t8938 = (num(b_10254) - 0.012); (t8938 - (0.01 * num(chew_9932))); })), d_10255, e_10256}; invoke(t8936, NM(157), SITE(5854), t8937, uint32_t(4)); }); });
(void)({ const Value t8939 = TX(538); set(c2_9898->v, NM(146), t8939, SITE(5855)); t8939; });
(void)({ Value t8942 = c2_9898->v; ({ const Value t8941 = ({ const Value t8940[] = {Value(0.008), Value((0.6 / m3_9907))}; call(G.max3_714, undefined, t8940, uint32_t(2)); }); set(t8942, NM(147), t8941, SITE(5856)); t8941; }); });
(void)({ const Value t8943 = c2_9898->v; invoke(t8943, NM(150), SITE(5857), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8944 = get(q2_9904, NM(780), SITE(5858)); !truthy(t8944) ? t8944 : Value(close3_9915); }))) {
{
(void)({ const Value t8945 = c2_9898->v; invoke(t8945, NM(148), SITE(5859), nullptr, uint32_t(0)); });
for (Walk t8946(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t8946.next();) { Value e2_10257 = t8946.now();
{
(void)({ const Value t8947 = c2_9898->v; ({ const Value t8948[] = {Value(0.2), Value((0.0 + (num(e2_10257) * 0.4)))}; invoke(t8947, NM(149), SITE(5860), t8948, uint32_t(2)); }); });
(void)({ const Value t8949 = c2_9898->v; ({ const Value t8950[] = {Value(0.34), e2_10257}; invoke(t8949, NM(62), SITE(5861), t8950, uint32_t(2)); }); });
}
}
(void)({ const Value t8951 = TX(539); set(c2_9898->v, NM(146), t8951, SITE(5862)); t8951; });
(void)({ const double t8952 = 0.005; set(c2_9898->v, NM(147), Value(t8952), SITE(5863)); t8952; });
(void)({ const Value t8953 = c2_9898->v; invoke(t8953, NM(150), SITE(5864), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8954 = get(q2_9904, NM(786), SITE(5865)); !truthy(t8954) ? t8954 : Value(near11_9914); }))) {
{
(void)({ const Value t8955 = c2_9898->v; invoke(t8955, NM(148), SITE(5866), nullptr, uint32_t(0)); });
(void)({ const Value t8956 = c2_9898->v; ({ const Value t8957[] = {Value(0.27), Value((-0.08))}; invoke(t8956, NM(149), SITE(5867), t8957, uint32_t(2)); }); });
(void)({ const Value t8958 = c2_9898->v; ({ const Value t8959[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t8958, NM(157), SITE(5868), t8959, uint32_t(4)); }); });
(void)({ const Value t8960 = TX(540); set(c2_9898->v, NM(146), t8960, SITE(5869)); t8960; });
(void)({ const double t8961 = 0.02; set(c2_9898->v, NM(147), Value(t8961), SITE(5870)); t8961; });
(void)({ const Value t8962 = c2_9898->v; invoke(t8962, NM(150), SITE(5871), nullptr, uint32_t(0)); });
}
}
(void)f607(false, q2_9904, young_9909, o_9903, near11_9914, m3_9907, c2_9898, close3_9915, face4_9972, id_9910);
if (truthy(get(q2_9904, NM(773), SITE(5872)))) {
(void)({ Value t8963 = get(q2_9904, NM(773), SITE(5873)); f606(t8963, false, Value(1.0), ((equal(pat_9922, TX(524)) || (equal(pat_9922, TX(541)) && !equal(element(get(q2_9904, NM(773), SITE(5874)), 5.0), TX(484)))) ? other2_9923 : (equal(pat_9922, TX(465)) ? hcol_9924 : hcol_9924)), hcol_9924, flick22_9934, flick3_9933, face4_9972, ha_9966, step3_9912, ph_9938, eat_9937, c2_9898, near11_9914, al_9936, line8_9917, lw_9916, hs_9963); });
}
if (truthy(({ const Value t8965 = ({ const Value t8964 = get(q2_9904, NM(756), SITE(5875)); !truthy(t8964) ? t8964 : Value(fine_9913); }); !truthy(t8965) ? t8965 : Value(!truthy(suit2_9918)); }))) {
{
(void)({ const Value t8966 = c2_9898->v; invoke(t8966, NM(148), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t8967 = c2_9898->v; ({ const Value t8968[] = {Value((-0.03)), Value(0.12)}; invoke(t8967, NM(149), SITE(5877), t8968, uint32_t(2)); }); });
(void)({ const Value t8969 = c2_9898->v; ({ const Value t8970[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t8969, NM(157), SITE(5878), t8970, uint32_t(4)); }); });
(void)({ const Value t8971 = c2_9898->v; ({ const Value t8972[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t8971, NM(157), SITE(5879), t8972, uint32_t(4)); }); });
(void)({ const Value t8973 = c2_9898->v; invoke(t8973, NM(158), SITE(5880), nullptr, uint32_t(0)); });
(void)({ Value t8976 = c2_9898->v; ({ const Value t8975 = (equal(pat_9922, TX(479)) ? other2_9923 : ({ const Value t8974[] = {base9_9921, TX(478), Value((equal(pat_9922, TX(464)) ? 0.15 : 0.72))}; call(G.blend2_725, undefined, t8974, uint32_t(3)); })); set(t8976, NM(49), t8975, SITE(5881)); t8975; }); });
(void)({ const Value t8977 = c2_9898->v; invoke(t8977, NM(74), SITE(5882), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9918)) {
{
(void)({ const Value t8978 = c2_9898->v; invoke(t8978, NM(148), SITE(5883), nullptr, uint32_t(0)); });
(void)({ const Value t8979 = c2_9898->v; ({ const Value t8980[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_710)}; invoke(t8979, NM(162), SITE(5884), t8980, uint32_t(5)); }); });
(void)({ const Value t8981 = TX(534); set(c2_9898->v, NM(49), t8981, SITE(5885)); t8981; });
(void)({ const Value t8982 = c2_9898->v; invoke(t8982, NM(74), SITE(5886), nullptr, uint32_t(0)); });
(void)({ const Value t8983 = TX(60); set(c2_9898->v, NM(146), t8983, SITE(5887)); t8983; });
(void)({ Value t8986 = c2_9898->v; ({ const Value t8985 = ({ const Value t8984[] = {Value(0.012), Value((0.8 / m3_9907))}; call(G.max3_714, undefined, t8984, uint32_t(2)); }); set(t8986, NM(147), t8985, SITE(5888)); t8985; }); });
(void)({ const Value t8987 = c2_9898->v; invoke(t8987, NM(150), SITE(5889), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ const Value t8988 = c2_9898->v; invoke(t8988, NM(148), SITE(5890), nullptr, uint32_t(0)); });
(void)({ const Value t8989 = c2_9898->v; ({ const Value t8990[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t8989, NM(162), SITE(5891), t8990, uint32_t(5)); }); });
(void)({ const Value t8991 = TX(61); set(c2_9898->v, NM(146), t8991, SITE(5892)); t8991; });
(void)({ const Value t8992 = c2_9898->v; invoke(t8992, NM(150), SITE(5893), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// iguana 25272
Value f669(Value c2_10571_p, Value x_10572, Value y_10573, Value m0_10574, Value o_10575) { Globals& G = *now_; Box* c2_10571 = box(c2_10571_p); 
(void)call(G.iguanaReady_788, undefined, nullptr, uint32_t(0));
Value K_10576 = f651(c2_10571->v, x_10572, y_10573, m0_10574, o_10575); const Value t10397 = K_10576; needObject(t10397); Value id_10577 = get(t10397, NM(1), SITE(6682)); Value T4_10578 = get(t10397, NM(807), SITE(6683)); Value base9_10579 = get(t10397, NM(808), SITE(6684)); Value near11_10580 = get(t10397, NM(346), SITE(6685)); Value fine_10581 = get(t10397, NM(810), SITE(6686)); Value close3_10582 = get(t10397, NM(811), SITE(6687)); Value al_10583 = get(t10397, NM(397), SITE(6688)); Value eat_10584 = get(t10397, NM(737), SITE(6689)); bool go4_10585 = ({ Value t10398 = get(o_10575, NM(93), SITE(6690)); !equal(t10398, ({ 0.0; undefined; })); }); double ph_10586 = (go4_10585 ? ({ Value t10399 = get(o_10575, NM(93), SITE(6691)); (num(t10399) / G.TAU17_762); }) : 0.0); Value bob_10587 = (truthy(({ const Value t10402 = ({ const Value t10401 = near11_10580; !truthy(t10401) ? t10401 : Value(!go4_10585); }); !truthy(t10402) ? t10402 : Value(!truthy(eat_10584)); })) ? ({ const Value t10400[] = {T4_10578, id_10577, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_750, undefined, t10400, uint32_t(8)); }) : Value(0.0)); double flap_10588 = ({ double t10403 = (0.35 + (0.65 * num(bob_10587))); (t10403 * (1.0 - (0.8 * num(eat_10584)))); }); Value dark4_10589 = ({ const Value t10404[] = {base9_10579, TX(603), Value(0.55)}; call(G.blend2_725, undefined, t10404, uint32_t(3)); }); Value pale2_10590 = ({ const Value t10405[] = {base9_10579, TX(604), Value(0.45)}; call(G.blend2_725, undefined, t10405, uint32_t(3)); }); double up6_10591 = (go4_10585 ? (0.012 * num(({ const Value t10406[] = {({ const Value t10407[] = {Value((ph_10586 * G.TAU17_762))}; call(G.sin4_763, undefined, t10407, uint32_t(1)); })}; call(G.abs3_767, undefined, t10406, uint32_t(1)); }))) : 0.0);

(void)f670(1.0, go4_10585, ph_10586, c2_10571, fine_10581, K_10576, base9_10579);
if (truthy(up6_10591)) {
(void)({ const Value t10408 = c2_10571->v; ({ const Value t10409[] = {Value(0.0), Value(up6_10591)}; invoke(t10408, NM(120), SITE(6692), t10409, uint32_t(2)); }); });
}
Value N8_10593 = listed({({ const Value t10410[] = {Value(0.245), Value(0.275), eat_10584}; call(G.mix_25, undefined, t10410, uint32_t(3)); }), ({ const Value t10411[] = {Value(0.262), Value(0.175), eat_10584}; call(G.mix_25, undefined, t10411, uint32_t(3)); })}); double turn4_10594 = ({ double t10417 = ({ double t10414 = (0.1 - (0.5 * num(eat_10584))); (t10414 + ({ double t10413 = (0.16 * num(bob_10587)); (t10413 * num(({ const Value t10412[] = {Value((num(T4_10578) * 7.5))}; call(G.sin4_763, undefined, t10412, uint32_t(1)); }))); })); }); (t10417 - (truthy(eat_10584) ? (0.08 * num(({ const Value t10415[] = {({ const Value t10416[] = {Value((num(T4_10578) * 5.0))}; call(G.sin4_763, undefined, t10416, uint32_t(1)); })}; call(G.abs3_767, undefined, t10415, uint32_t(1)); }))) : 0.0)); });
Box* A3_10595 = box(al_10583);

(void)({ Value t10418 = add(TX(587), get(K_10576, NM(92), SITE(6693))); Value t10419 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f672(t10418, t10419, Value(function(w674, "", 0, {fine_10581, Value(reinterpret_cast<uint64_t>(A3_10595), 0), K_10576, Value(reinterpret_cast<uint64_t>(c2_10571), 0), base9_10579, close3_10582}, 2)), c2_10571, base9_10579, fine_10581, near11_10580, close3_10582, al_10583, A3_10595, K_10576); });
Value chin_10598 = f675(0.135, (-0.036), N8_10593, turn4_10594); Value thr_10599 = f675((-0.02), (-0.05), N8_10593, turn4_10594);
(void)({ const Value t10420 = c2_10571->v; invoke(t10420, NM(148), SITE(6694), nullptr, uint32_t(0)); });
(void)({ Value t10422 = c2_10571->v; Value t10423 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10421[] = {Value(0.225), Value(0.17), eat_10584}; call(G.mix_25, undefined, t10421, uint32_t(3)); })}), f675((-0.005), 0.0, N8_10593, turn4_10594)}); f598(t10422, t10423, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10424 = K_10576; ({ const Value t10425[] = {base9_10579}; invoke(t10424, NM(74), SITE(6695), t10425, uint32_t(1)); }); });
(void)({ const Value t10426 = c2_10571->v; invoke(t10426, NM(148), SITE(6696), nullptr, uint32_t(0)); });
(void)({ const Value t10427 = c2_10571->v; ({ const Value t10428[] = {element(chin_10598, 0.0), element(chin_10598, 1.0)}; invoke(t10427, NM(149), SITE(6697), t10428, uint32_t(2)); }); });
(void)({ const Value t10429 = c2_10571->v; ({ const Value t10430[] = {add(element(chin_10598, 0.0), Value(0.01)), ({ const Value t10431[] = {Value(0.03), Value(((num(element(chin_10598, 1.0)) - 0.06) - (0.05 * flap_10588)))}; call(G.max4_765, undefined, t10431, uint32_t(2)); }), Value((num(element(chin_10598, 0.0)) - 0.045)), ({ const Value t10432[] = {Value(0.012), Value(((num(element(chin_10598, 1.0)) - 0.075) - (0.085 * flap_10588)))}; call(G.max4_765, undefined, t10432, uint32_t(2)); })}; invoke(t10429, NM(157), SITE(6698), t10430, uint32_t(4)); }); });
(void)({ const Value t10433 = c2_10571->v; ({ const Value t10434[] = {Value((num(element(thr_10599, 0.0)) - 0.01)), ({ const Value t10435[] = {Value(0.02), Value(((num(element(thr_10599, 1.0)) - 0.05) - (0.05 * flap_10588)))}; call(G.max4_765, undefined, t10435, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10433, NM(157), SITE(6699), t10434, uint32_t(4)); }); });
(void)({ const Value t10436 = c2_10571->v; ({ const Value t10437[] = {element(thr_10599, 0.0), add(element(thr_10599, 1.0), Value(0.02))}; invoke(t10436, NM(62), SITE(6700), t10437, uint32_t(2)); }); });
(void)({ const Value t10438 = c2_10571->v; invoke(t10438, NM(158), SITE(6701), nullptr, uint32_t(0)); });
(void)({ const Value t10439 = K_10576; invoke(t10439, NM(450), SITE(6702), nullptr, uint32_t(0)); });
(void)({ const Value t10440 = K_10576; ({ const Value t10441[] = {({ const Value t10442[] = {base9_10579, TX(605), Value(0.3)}; call(G.blend2_725, undefined, t10442, uint32_t(3)); })}; invoke(t10440, NM(74), SITE(6703), t10441, uint32_t(1)); }); });
if (truthy(near11_10580)) {
{
(void)({ const Value t10443 = c2_10571->v; invoke(t10443, NM(148), SITE(6704), nullptr, uint32_t(0)); });
for (Walk t10444(listed({Value(0.2), Value(0.42), Value(0.64)})); t10444.next();) { Value k_10629 = t10444.now();
{
double X_10630 = ({ Value t10445 = add(element(chin_10598, 0.0), Value(0.004)); (num(t10445) - (0.02 * num(k_10629))); }); double Y_10631 = ({ Value t10446 = element(chin_10598, 1.0); (num(t10446) - ((0.09 + (0.1 * flap_10588)) * num(k_10629))); });
(void)({ const Value t10447 = c2_10571->v; ({ const Value t10448[] = {Value(X_10630), Value(Y_10631)}; invoke(t10447, NM(149), SITE(6705), t10448, uint32_t(2)); }); });
(void)({ const Value t10449 = c2_10571->v; ({ const Value t10450[] = {Value((X_10630 + 0.02)), Value((Y_10631 - 0.012))}; invoke(t10449, NM(62), SITE(6706), t10450, uint32_t(2)); }); });
(void)({ const Value t10451 = c2_10571->v; ({ const Value t10452[] = {Value((X_10630 - 0.003)), Value((Y_10631 - 0.02))}; invoke(t10451, NM(62), SITE(6707), t10452, uint32_t(2)); }); });
}
}
(void)({ const Value t10453 = K_10576; ({ const Value t10454[] = {({ const Value t10455[] = {base9_10579, TX(606), Value(0.4)}; call(G.blend2_725, undefined, t10455, uint32_t(3)); })}; invoke(t10453, NM(74), SITE(6708), t10454, uint32_t(1)); }); });
}
}
if (truthy(fine_10581)) {
{
Value a2_10632 = f675(0.035, 0.08, N8_10593, turn4_10594); Value b_10633 = listed({Value(0.14), Value(0.296)}); double n3_10634 = 8.0;
(void)({ const Value t10456 = c2_10571->v; invoke(t10456, NM(148), SITE(6709), nullptr, uint32_t(0)); });
{ double i_10635 = 0.0;
for (; (i_10635 <= n3_10634); (i_10635 = (i_10635 + 1.0))) {
{
double u_10636 = (i_10635 / n3_10634); Value X_10637 = ({ const Value t10458[] = {element(a2_10632, 0.0), element(b_10633, 0.0), Value(u_10636)}; call(G.mix_25, undefined, t10458, uint32_t(3)); }); Value Y_10638 = ({ Value t10461 = ({ const Value t10459[] = {element(a2_10632, 1.0), element(b_10633, 1.0), Value(u_10636)}; call(G.mix_25, undefined, t10459, uint32_t(3)); }); add(t10461, Value((0.012 * num(({ const Value t10460[] = {Value((u_10636 * num(G.PI5_768)))}; call(G.sin4_763, undefined, t10460, uint32_t(1)); }))))); }); double h4_10639 = (0.034 + (0.03 * u_10636));
(void)({ const Value t10462 = c2_10571->v; ({ const Value t10463[] = {add(X_10637, Value(0.012)), Value((num(Y_10638) - 0.012))}; invoke(t10462, NM(149), SITE(6710), t10463, uint32_t(2)); }); });
(void)({ const Value t10464 = c2_10571->v; ({ const Value t10465[] = {add(X_10637, Value(0.002)), add(Y_10638, Value((h4_10639 * 0.6))), Value((num(X_10637) - (h4_10639 * 0.6))), add(Y_10638, Value(h4_10639))}; invoke(t10464, NM(157), SITE(6711), t10465, uint32_t(4)); }); });
(void)({ const Value t10466 = c2_10571->v; ({ const Value t10467[] = {Value((num(X_10637) - 0.012)), add(Y_10638, Value((h4_10639 * 0.3))), Value((num(X_10637) - 0.012)), Value((num(Y_10638) - 0.012))}; invoke(t10466, NM(157), SITE(6712), t10467, uint32_t(4)); }); });
}
} }
(void)({ const Value t10468 = K_10576; ({ const Value t10469[] = {({ const Value t10470[] = {base9_10579, TX(607), Value(0.5)}; call(G.blend2_725, undefined, t10470, uint32_t(3)); })}; invoke(t10468, NM(74), SITE(6713), t10469, uint32_t(1)); }); });
}
}
(void)({ const Value t10471 = c2_10571->v; invoke(t10471, NM(54), SITE(6714), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_10571->v; ({ const Value t10473[] = {element(N8_10593, 0.0), element(N8_10593, 1.0)}; invoke(t10472, NM(120), SITE(6715), t10473, uint32_t(2)); }); });
(void)({ const Value t10474 = c2_10571->v; ({ const Value t10475[] = {Value(turn4_10594)}; invoke(t10474, NM(124), SITE(6716), t10475, uint32_t(1)); }); });
if (truthy(fine_10581)) {
{
(void)({ Value t10477 = c2_10571->v; ({ const double t10476 = (num(al_10583) * num(get(K_10576, NM(334), SITE(6717)))); set(t10477, NM(72), Value(t10476), SITE(6718)); t10476; }); });
(void)({ Value t10479 = c2_10571->v; ({ const Value t10478 = get(K_10576, NM(92), SITE(6719)); set(t10479, NM(146), t10478, SITE(6720)); t10478; }); });
(void)({ Value t10481 = c2_10571->v; ({ const double t10480 = (num(get(K_10576, NM(809), SITE(6721))) * 2.0); set(t10481, NM(147), Value(t10480), SITE(6722)); t10480; }); });
(void)({ const Value t10482 = c2_10571->v; ({ const Value t10483[] = {get(G.IG_787, NM(103), SITE(6723))}; invoke(t10482, NM(150), SITE(6724), t10483, uint32_t(1)); }); });
(void)({ const Value t10484 = al_10583; set(c2_10571->v, NM(72), t10484, SITE(6725)); t10484; });
}
}
Value hc_10600 = ({ const Value t10485[] = {base9_10579, TX(608), Value(0.12)}; call(G.blend2_725, undefined, t10485, uint32_t(3)); });
(void)({ const Value t10486 = hc_10600; set(c2_10571->v, NM(49), t10486, SITE(6726)); t10486; });
(void)({ const Value t10487 = c2_10571->v; ({ const Value t10488[] = {get(G.IG_787, NM(103), SITE(6727))}; invoke(t10487, NM(74), SITE(6728), t10488, uint32_t(1)); }); });
(void)({ const Value t10489 = c2_10571->v; invoke(t10489, NM(148), SITE(6729), nullptr, uint32_t(0)); });
(void)({ const Value t10490 = c2_10571->v; ({ const Value t10491[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_762)}; invoke(t10490, NM(170), SITE(6730), t10491, uint32_t(7)); }); });
(void)({ const Value t10492 = K_10576; ({ const Value t10493[] = {base9_10579}; invoke(t10492, NM(74), SITE(6731), t10493, uint32_t(1)); }); });
if (truthy(near11_10580)) {
{
(void)({ const Value t10494 = c2_10571->v; invoke(t10494, NM(148), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10495[] = {c2_10571->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_772, undefined, t10495, uint32_t(2)); });
(void)({ const Value t10496 = K_10576; ({ const Value t10497[] = {({ const Value t10498[] = {hc_10600, TX(609), Value(0.16)}; call(G.blend2_725, undefined, t10498, uint32_t(3)); })}; invoke(t10496, NM(74), SITE(6733), t10497, uint32_t(1)); }); });
(void)({ const Value t10499 = c2_10571->v; invoke(t10499, NM(148), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10500 = c2_10571->v; ({ const Value t10501[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_762)}; invoke(t10500, NM(162), SITE(6735), t10501, uint32_t(5)); }); });
(void)({ const Value t10502 = K_10576; ({ const Value t10503[] = {pale2_10590}; invoke(t10502, NM(74), SITE(6736), t10503, uint32_t(1)); }); });
(void)({ const Value t10504 = K_10576; ({ const Value t10505[] = {TX(610), get(K_10576, NM(809), SITE(6737))}; invoke(t10504, NM(429), SITE(6738), t10505, uint32_t(2)); }); });
(void)({ const Value t10506 = c2_10571->v; invoke(t10506, NM(148), SITE(6739), nullptr, uint32_t(0)); });
(void)({ const Value t10507 = c2_10571->v; ({ const Value t10508[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_762)}; invoke(t10507, NM(170), SITE(6740), t10508, uint32_t(7)); }); });
(void)({ const Value t10509 = K_10576; ({ const Value t10510[] = {dark4_10589}; invoke(t10509, NM(74), SITE(6741), t10510, uint32_t(1)); }); });
(void)({ const Value t10511 = c2_10571->v; invoke(t10511, NM(148), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10512 = c2_10571->v; ({ const Value t10513[] = {Value(0.205), Value(((-0.006) - (truthy(eat_10584) ? (0.004 * num(({ const Value t10514[] = {Value((num(T4_10578) * 9.0))}; call(G.sin4_763, undefined, t10514, uint32_t(1)); }))) : 0.0)))}; invoke(t10512, NM(149), SITE(6743), t10513, uint32_t(2)); }); });
(void)({ const Value t10515 = c2_10571->v; ({ const Value t10516[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10515, NM(157), SITE(6744), t10516, uint32_t(4)); }); });
(void)({ const Value t10517 = K_10576; ({ const Value t10518[] = {TX(611), Value(0.006)}; invoke(t10517, NM(429), SITE(6745), t10518, uint32_t(2)); }); });
(void)({ const Value t10519 = c2_10571->v; invoke(t10519, NM(148), SITE(6746), nullptr, uint32_t(0)); });
(void)({ const Value t10520 = c2_10571->v; ({ const Value t10521[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_762)}; invoke(t10520, NM(162), SITE(6747), t10521, uint32_t(5)); }); });
(void)({ const Value t10522 = K_10576; ({ const Value t10523[] = {TX(612)}; invoke(t10522, NM(74), SITE(6748), t10523, uint32_t(1)); }); });
(void)({ const Value t10524 = c2_10571->v; invoke(t10524, NM(148), SITE(6749), nullptr, uint32_t(0)); });
(void)({ const Value t10525 = c2_10571->v; ({ const Value t10526[] = {Value(0.09), Value(0.058)}; invoke(t10525, NM(149), SITE(6750), t10526, uint32_t(2)); }); });
(void)({ const Value t10527 = c2_10571->v; ({ const Value t10528[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10527, NM(157), SITE(6751), t10528, uint32_t(4)); }); });
(void)({ const Value t10529 = K_10576; ({ const Value t10530[] = {dark4_10589, Value(0.008)}; invoke(t10529, NM(429), SITE(6752), t10530, uint32_t(2)); }); });
}
}
(void)({ const Value t10531 = K_10576; ({ const Value t10532[] = {Value(0.114), Value(0.04), Value(0.0125), TX(613)}; invoke(t10531, NM(781), SITE(6753), t10532, uint32_t(4)); }); });
(void)({ const Value t10533 = c2_10571->v; invoke(t10533, NM(61), SITE(6754), nullptr, uint32_t(0)); });
if (truthy(up6_10591)) {
(void)({ const Value t10534 = c2_10571->v; ({ const Value t10535[] = {Value(0.0), Value((-up6_10591))}; invoke(t10534, NM(120), SITE(6755), t10535, uint32_t(2)); }); });
}
(void)f670(0.0, go4_10585, ph_10586, c2_10571, fine_10581, K_10576, base9_10579);
if (truthy(fine_10581)) {
{
(void)({ const Value t10536 = c2_10571->v; invoke(t10536, NM(148), SITE(6756), nullptr, uint32_t(0)); });
(void)({ Value t10537 = c2_10571->v; Value t10538 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f598(t10537, t10538, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10539 = c2_10571->v; invoke(t10539, NM(61), SITE(6757), nullptr, uint32_t(0)); });
return undefined;
}
Value w669(const Call& c) { (void)c;  return Value(f669(c[0], c[1], c[2], c[3], c[4])); }
// play 28327
Value f836(Value a2_11640, Value home2_11641, Value S37_11632) { 
return ({ const Value t13366 = Value(function(w837, "", 0, {S37_11632, a2_11640, home2_11641}, 0)); call(t13366, undefined, nullptr, uint32_t(0)); });
}
// function 28327
static Sleeper g837(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11632 = c.fn->held_()[0]; const Value a2_11640 = c.fn->held_()[1]; const Value home2_11641 = c.fn->held_()[2];  
{ double i_11642 = 0.0;
for (; ({ double t13370 = i_11642; less(Value(t13370), ({ const Value t13368 = S37_11632; ({ const Value t13369[] = {Value(4.0), Value(6.0)}; invoke(t13368, NM(896), SITE(8503), t13369, uint32_t(2)); }); }), 0); }); (i_11642 = (i_11642 + 1.0))) {
{
(void)(co_await Each{({ const Value t13371 = S37_11632; ({ const Value t13372[] = {({ const Value t13373 = S37_11632; ({ const Value t13374[] = {Value(0.4), Value(2.6)}; invoke(t13373, NM(304), SITE(8504), t13374, uint32_t(2)); }); })}; invoke(t13371, NM(831), SITE(8505), t13372, uint32_t(1)); }); })});
Value n3_11643 = ({ const Value t13375 = S37_11632; ({ const Value t13376[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13375, NM(896), SITE(8506), t13376, uint32_t(3)); }); });
{ double e_11644 = 0.0;
for (; less(Value(e_11644), n3_11643, 0); (e_11644 = (e_11644 + 1.0))) {
(void)(co_await Each{({ const Value t13378[] = {S37_11632, a2_11640, Value(({ double t13383 = (num(home2_11641) - 0.3); Jmax(t13383, ({ Value t13382 = add(home2_11641, Value(0.45)); Jmin(num(t13382), num(({ Value t13381 = get(a2_11640, NM(0), SITE(8507)); add(t13381, ({ const Value t13379 = S37_11632; ({ const Value t13380[] = {Value((-0.5)), Value(0.5)}; invoke(t13379, NM(304), SITE(8508), t13380, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13384 = S37_11632; ({ const Value t13385[] = {Value(0.16), Value(0.42)}; invoke(t13384, NM(304), SITE(8509), t13385, uint32_t(2)); }); })}; call(G.hop_5325, undefined, t13378, uint32_t(5)); })});
} }
if (truthy(({ const Value t13386 = S37_11632; ({ const Value t13387[] = {Value(0.4)}; invoke(t13386, NM(702), SITE(8510), t13387, uint32_t(1)); }); }))) {
{
(void)({ const double t13388 = 1.0; set(a2_11640, NM(737), Value(t13388), SITE(8511)); t13388; });
(void)(co_await Each{({ const Value t13389 = S37_11632; ({ const Value t13390[] = {({ const Value t13391 = S37_11632; ({ const Value t13392[] = {Value(1.0), Value(2.0)}; invoke(t13391, NM(304), SITE(8512), t13392, uint32_t(2)); }); })}; invoke(t13389, NM(831), SITE(8513), t13390, uint32_t(1)); }); })});
(void)({ const double t13393 = 0.0; set(a2_11640, NM(737), Value(t13393), SITE(8514)); t13393; });
}
}
if (truthy(({ const Value t13394 = S37_11632; ({ const Value t13395[] = {Value(0.35)}; invoke(t13394, NM(702), SITE(8515), t13395, uint32_t(1)); }); }))) {
(void)({ const Value t13396 = S37_11632; ({ const Value t13397[] = {TX(707), Value((-24.0)), a2_11640, Value(0.0)}; invoke(t13396, NM(879), SITE(8516), t13397, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30298
static Sleeper g1120(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12257 = c[0]; 
Value s2_12258 = ({ const Value t17646 = S37_12257; ({ const Value t17647[] = {Value((-1.0)), Value(1.0)}; invoke(t17646, NM(896), SITE(11388), t17647, uint32_t(2)); }); }); Value l_12259 = ({ const Value t17648[] = {S37_12257, listed({TX(695), TX(695)}), Value(2.0), (less(s2_12258, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_946, undefined, t17648, uint32_t(4)); });
(void)(co_await Each{({ const Value t17649 = S37_12257; ({ Arr* t17650 = array(1); spread(t17650, ({ const Value t17651 = l_12259; ({ const Value t17652[] = {Value(function(w1121, "", 2, {S37_12257, s2_12258}, 2))}; invoke(t17651, NM(41), SITE(11389), t17652, uint32_t(1)); }); })); const Value t17650r = invoke(t17649, NM(396), SITE(11390), t17650->a, uint32_t(t17650->n)); keep(t17650); t17650r; }); })});
(void)({ const Value t17653 = TX(688); set(element(l_12259, 0.0), NM(10), t17653, SITE(11391)); t17653; });
Value h4_12260 = ({ const Value t17654 = S37_12257; ({ const Value t17655[] = {TX(1108), null, made(SHAPE(187), {(less(s2_12258, Value(0.0), 1) ? Value((num(element(get(S37_12257, NM(433), SITE(11392)), 0.0)) - 2.0)) : add(element(get(S37_12257, NM(433), SITE(11393)), 1.0), Value(2.0))), get(S37_12257, NM(298), SITE(11394))})}; invoke(t17654, NM(898), SITE(11395), t17655, uint32_t(3)); }); }); Value g_12261 = ({ const Value t17660 = ({ const Value t17656 = S37_12257; ({ const Value t17657[] = {Value(0.5)}; invoke(t17656, NM(702), SITE(11396), t17657, uint32_t(1)); }); }); !truthy(t17660) ? t17660 : ({ const Value t17658 = S37_12257; ({ const Value t17659[] = {TX(1108), null, made(SHAPE(187), {(less(s2_12258, Value(0.0), 1) ? Value((num(element(get(S37_12257, NM(433), SITE(11397)), 0.0)) - 5.0)) : add(element(get(S37_12257, NM(433), SITE(11398)), 1.0), Value(5.0))), Value((num(get(S37_12257, NM(298), SITE(11399))) - 0.2))})}; invoke(t17658, NM(898), SITE(11400), t17659, uint32_t(3)); }); }); });
(void)({ const Value t17661 = S37_12257; ({ const Value t17662[] = {TX(1108), Value((-8.0)), h4_12260}; invoke(t17661, NM(879), SITE(11401), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_12257; ({ const Value t17664[] = {({ const Value t17665 = element(l_12259, 0.0); ({ const Value t17666[] = {TX(687), Value(3.0), made(SHAPE(94), {TX(688)})}; invoke(t17665, NM(899), SITE(11402), t17666, uint32_t(3)); }); })}; invoke(t17663, NM(86), SITE(11403), t17664, uint32_t(1)); }); });
if (truthy(g_12261)) {
(void)({ const Value t17667 = S37_12257; ({ const Value t17668[] = {({ const Value t17669 = g_12261; ({ const Value t17670[] = {Value(({ Value t17671 = get(S37_12257, NM(0), SITE(11404)); (num(t17671) - (num(s2_12258) * 3.4)); })), Value((num(get(S37_12257, NM(298), SITE(11405))) - 0.2)), made(SHAPE(171), {Value(2.4)})}; invoke(t17669, NM(895), SITE(11406), t17670, uint32_t(3)); }); })}; invoke(t17667, NM(86), SITE(11407), t17668, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17672 = h4_12260; ({ const Value t17673[] = {Value(({ Value t17674 = get(S37_12257, NM(0), SITE(11408)); (num(t17674) - (num(s2_12258) * 2.0)); })), get(S37_12257, NM(298), SITE(11409)), made(SHAPE(171), {Value(3.0)})}; invoke(t17672, NM(895), SITE(11410), t17673, uint32_t(3)); }); })});
(void)({ const Value t17675 = S37_12257; ({ const Value t17676[] = {TX(997), Value((-8.0)), element(l_12259, 0.0)}; invoke(t17675, NM(879), SITE(11411), t17676, uint32_t(3)); }); });
(void)({ Value t17678 = element(l_12259, 0.0); ({ const Value t17677 = ({ 0.0; undefined; }); set(t17678, NM(10), t17677, SITE(11412)); t17677; }); });
Value b_12262 = ({ const Value t17679 = S37_12257; ({ const Value t17680[] = {TX(58), Value(({ Value t17681 = get(S37_12257, NM(0), SITE(11413)); (num(t17681) - (num(s2_12258) * 0.4)); })), get(S37_12257, NM(298), SITE(11414))}; invoke(t17679, NM(904), SITE(11415), t17680, uint32_t(3)); }); });
(void)({ const Value t17682 = S37_12257; ({ const Value t17683[] = {({ const Value t17684 = S37_12257; ({ Arr* t17685 = array(1); spread(t17685, ({ const Value t17686 = l_12259; ({ const Value t17687[] = {Value(function(w1122, "", 1, {S37_12257, s2_12258}, 2))}; invoke(t17686, NM(41), SITE(11416), t17687, uint32_t(1)); }); })); const Value t17685r = invoke(t17684, NM(396), SITE(11417), t17685->a, uint32_t(t17685->n)); keep(t17685); t17685r; }); })}; invoke(t17682, NM(86), SITE(11418), t17683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17688 = h4_12260; ({ const Value t17689[] = {Value(({ Value t17690 = get(S37_12257, NM(0), SITE(11419)); (num(t17690) - (num(s2_12258) * 0.8)); })), get(S37_12257, NM(298), SITE(11420)), made(SHAPE(171), {Value(1.4)})}; invoke(t17688, NM(895), SITE(11421), t17689, uint32_t(3)); }); })});
(void)({ const double t17691 = 1.0; set(h4_12260, NM(737), Value(t17691), SITE(11422)); t17691; });
(void)({ const Value t17692 = S37_12257; ({ const Value t17693[] = {TX(1156), Value((-12.0)), h4_12260}; invoke(t17692, NM(879), SITE(11423), t17693, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17694 = S37_12257; ({ const Value t17695[] = {({ const Value t17696 = S37_12257; ({ const Value t17697[] = {Value(6.0), Value(10.0)}; invoke(t17696, NM(304), SITE(11424), t17697, uint32_t(2)); }); })}; invoke(t17694, NM(831), SITE(11425), t17695, uint32_t(1)); }); })});
(void)({ const double t17698 = 0.0; set(h4_12260, NM(737), Value(t17698), SITE(11426)); t17698; });
(void)({ const bool t17699 = true; set(b_12262, NM(905), Value(t17699), SITE(11427)); t17699; });
(void)({ const Value t17700 = S37_12257; ({ const Value t17701[] = {TX(1108), Value((-8.0)), h4_12260}; invoke(t17700, NM(879), SITE(11428), t17701, uint32_t(3)); }); });
Value m3_12263 = ({ const Value t17702 = S37_12257; ({ const Value t17703[] = {TX(918), (less(s2_12258, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17702, NM(897), SITE(11429), t17703, uint32_t(2)); }); });
(void)({ const Value t17704 = TX(641); set(m3_12263, NM(10), t17704, SITE(11430)); t17704; });
(void)(co_await Each{({ const Value t17705 = m3_12263; ({ const Value t17706[] = {({ Value t17707 = get(S37_12257, NM(0), SITE(11431)); add(t17707, Value((num(s2_12258) * 2.4))); }), get(S37_12257, NM(298), SITE(11432))}; invoke(t17705, NM(895), SITE(11433), t17706, uint32_t(2)); }); })});
(void)({ const Value t17708 = S37_12257; ({ const Value t17709[] = {TX(1064), Value((-10.0)), m3_12263}; invoke(t17708, NM(879), SITE(11434), t17709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17710 = m3_12263; ({ const Value t17711[] = {TX(801), Value(1.6), made(SHAPE(173), {Value((-num(s2_12258)))})}; invoke(t17710, NM(899), SITE(11435), t17711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17712 = S37_12257; ({ const Value t17713[] = {({ const Value t17714 = m3_12263; ({ const Value t17715[] = {TX(642), Value(3.0), made(SHAPE(173), {Value((-num(s2_12258)))})}; invoke(t17714, NM(899), SITE(11436), t17715, uint32_t(3)); }); }), ({ const Value t17716 = Value(function(w1123, "", 0, {h4_12260, s2_12258, S37_12257}, 0)); call(t17716, undefined, nullptr, uint32_t(0)); }), (truthy(g_12261) ? ({ const Value t17717 = Value(function(w1124, "", 0, {g_12261, s2_12258, S37_12257}, 0)); call(t17717, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17718 = S37_12257; ({ const Value t17719[] = {Value(0.0)}; invoke(t17718, NM(831), SITE(11437), t17719, uint32_t(1)); }); }))}; invoke(t17712, NM(396), SITE(11438), t17713, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17720 = m3_12263; ({ const Value t17721[] = {TX(693), Value(3.0)}; invoke(t17720, NM(899), SITE(11439), t17721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17722 = m3_12263; ({ const Value t17723[] = {s2_12258}; invoke(t17722, NM(901), SITE(11440), t17723, uint32_t(1)); }); })});
co_return undefined;
}
Value w1120(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1120(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31127
Value w1228(const Call& c) { (void)c;   const Value b_12501 = c.fn->held_()[0];  Value a2_12507 = c[0]; Value i_12508 = c[1]; 
(void)({ Value t19354 = element(b_12501, i_12508); ({ const Value t19353 = ({ Value t19352 = get(a2_12507, NM(0), SITE(12517)); add(t19352, Value((num(get(a2_12507, NM(121), SITE(12518))) * 0.5))); }); set(t19354, NM(0), t19353, SITE(12519)); t19353; }); });
(void)({ Value t19356 = element(b_12501, i_12508); ({ const Value t19355 = get(a2_12507, NM(121), SITE(12520)); set(t19356, NM(121), t19355, SITE(12521)); t19355; }); });
return undefined;
}
// poo 31886
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12759 = c[0]; Value d_12760 = c[1]; Value t20978 = c[2]; if (t20978.undef()) t20978 = Value(1.0); Value big3_12761 = t20978; 
(void)({ const bool t20979 = true; set(d_12760, NM(900), Value(t20979), SITE(13567)); t20979; });
(void)({ const double t20980 = 1.0; set(d_12760, NM(738), Value(t20980), SITE(13568)); t20980; });
(void)(co_await Each{({ const Value t20981 = S37_12759; ({ const Value t20982[] = {({ const Value t20983 = S37_12759; ({ const Value t20984[] = {Value(3.0), Value(5.5)}; invoke(t20983, NM(304), SITE(13569), t20984, uint32_t(2)); }); })}; invoke(t20981, NM(831), SITE(13570), t20982, uint32_t(1)); }); })});
Value p_12762 = ({ const Value t20985 = S37_12759; ({ const Value t20986[] = {TX(5), Value(({ Value t20987 = get(d_12760, NM(0), SITE(13571)); (num(t20987) - ((num(get(d_12760, NM(121), SITE(13572))) * 0.28) * num(big3_12761))); })), add(get(d_12760, NM(298), SITE(13573)), Value(0.05)), Value(150.0), made(SHAPE(186), {big3_12761})}; invoke(t20985, NM(910), SITE(13574), t20986, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20988 = S37_12759; ({ const Value t20989[] = {Value(1.0)}; invoke(t20988, NM(831), SITE(13575), t20989, uint32_t(1)); }); })});
(void)({ const double t20990 = 0.0; set(d_12760, NM(738), Value(t20990), SITE(13576)); t20990; });
(void)(co_await Each{({ const Value t20991 = d_12760; ({ const Value t20992[] = {({ Value t20993 = get(d_12760, NM(0), SITE(13577)); add(t20993, Value((num(get(d_12760, NM(121), SITE(13578))) * 0.5))); })}; invoke(t20991, NM(895), SITE(13579), t20992, uint32_t(1)); }); })});
(void)({ const bool t20994 = false; set(d_12760, NM(900), Value(t20994), SITE(13580)); t20994; });
co_return p_12762;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33272
Value w1332(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12880 = c.fn->held_()[0];  Value a2_12883 = c[0]; Value i_12884 = c[1]; 
return ({ const Value t21718 = a2_12883; ({ const Value t21719[] = {Value(({ Value t21720 = get(S37_12880, NM(0), SITE(14041)); (num(t21720) - (truthy(i_12884) ? ((-0.4) - (num(i_12884) * 0.8)) : 1.6)); })), get(S37_12880, NM(298), SITE(14042)), G.slow2_971}; invoke(t21718, NM(895), SITE(14043), t21719, uint32_t(3)); }); });
}
// function 33665
Value w1401(const Call& c) { (void)c;   const Value P14_13026 = c.fn->held_()[0]; const Value l_13028 = c.fn->held_()[1];  Value x_13042 = c[0]; Value q2_13043 = c[1]; 
if (less(f1400(add(Value(50.0), q2_13043), P14_13026), Value(0.16), 3)) {
(void)({ Value t22536 = add(x_13042, Value((1.6 * (num(f1400(add(Value(80.0), q2_13043), P14_13026)) - 0.5)))); f1399(TX(394), t22536, Value((27.2 - (1.2 * num(f1400(add(Value(90.0), q2_13043), P14_13026))))), 0.22, 0.2, undefined, l_13028); });
}
return undefined;
}
// function 41121
Value w1523(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_14043 = c.fn->held_()[0]; const Value r12_14040 = c.fn->held_()[1]; const Value p_14030 = c.fn->held_()[2]; const Value q2_14031 = c.fn->held_()[3]; const Value r0_14039 = c.fn->held_()[4];  Value A3_14078 = c[0]; Value i_14079 = c[1]; 
Value B8_14080 = element(L2_14043, ({ Value t24748 = add(i_14079, Value(1.0)); Jmod(num(t24748), num(lengthOf(L2_14043, SITE(16281)))); }));
const Value t24749 = listOf(f1520(A3_14078, 1.0, r0_14039, r12_14040)); Value a0_14081 = element(t24749, 0.0); Value a1_14082 = element(t24749, 1.0); const Value t24750 = listOf(f1520(B8_14080, (-1.0), r0_14039, r12_14040)); Value b0_14083 = element(t24750, 0.0); Value b1_14084 = element(t24750, 1.0); Value am_14085 = f1521(A3_14078, 1.0); Value bm_14086 = f1521(B8_14080, (-1.0));
if (truthy(({ const Value t24751 = am_14085; !truthy(t24751) ? t24751 : bm_14086; }))) {
{
double t2_14103 = ({ Value t24752 = am_14085; f1522(t24752, a1_14082, bm_14086, b1_14084); });
if (((t2_14103 > 0.0) && (t2_14103 < 0.95))) {
{
(void)(a0_14081 = am_14085);
(void)(b0_14083 = bm_14086);
(void)(am_14085 = (bm_14086 = null));
}
}
}
}
Value ea_14087 = ({ const Value t24753 = am_14085; truthy(t24753) ? t24753 : a1_14082; }); Value eb_14088 = ({ const Value t24754 = bm_14086; truthy(t24754) ? t24754 : b1_14084; }); double ux_14089 = ({ Value t24755 = element(ea_14087, 0.0); (num(t24755) - num(element(a0_14081, 0.0))); }); double uy_14090 = ({ Value t24756 = element(ea_14087, 1.0); (num(t24756) - num(element(a0_14081, 1.0))); }); double t_14091 = ({ Value t24757 = a0_14081; f1522(t24757, ea_14087, b0_14083, eb_14088); }); bool one7_14092 = ((t_14091 > 0.0) && (t_14091 < 0.95));
if (one7_14092) {
(void)(a0_14081 = (b0_14083 = listed({add(element(a0_14081, 0.0), Value((ux_14089 * t_14091))), add(element(a0_14081, 1.0), Value((uy_14090 * t_14091)))})));
}
double w_14093 = ({ double t24760 = ({ Value t24758 = element(b1_14084, 0.0); (num(t24758) - num(element(a1_14082, 0.0))); }); Jhypot(t24760, ({ Value t24759 = element(b1_14084, 1.0); (num(t24759) - num(element(a1_14082, 1.0))); })); }); double c2_14094 = Jmin(0.09, (w_14093 * 0.22));
Value p0_14096 = ({ Value t24762 = a0_14081; f1524(t24762, ({ const Value t24761 = am_14085; truthy(t24761) ? t24761 : a1_14082; }), c2_14094); }); Value p1_14097 = f1524(a1_14082, ({ const Value t24763 = am_14085; truthy(t24763) ? t24763 : a0_14081; }), c2_14094); Value p2_14098 = f1524(b1_14084, ({ const Value t24764 = bm_14086; truthy(t24764) ? t24764 : b0_14083; }), c2_14094); Value p3_14099 = ({ Value t24766 = b0_14083; f1524(t24766, ({ const Value t24765 = bm_14086; truthy(t24765) ? t24765 : b1_14084; }), c2_14094); }); double g0_14100 = ({ double t24768 = ({ Value t24767 = element(a1_14082, 1.0); std::atan2(num(t24767), num(element(a1_14082, 0.0))); }); (t24768 + (c2_14094 / num(r12_14040))); }); double g1_14101 = ({ double t24770 = ({ Value t24769 = element(b1_14084, 1.0); std::atan2(num(t24769), num(element(b1_14084, 0.0))); }); (t24770 - (c2_14094 / num(r12_14040))); });
(void)({ const Value t24771 = p_14030; ({ Arr* t24772 = array(1); spread(t24772, p0_14096); const Value t24772r = invoke(t24771, NM(149), SITE(16282), t24772->a, uint32_t(t24772->n)); keep(t24772); t24772r; }); });
if (truthy(am_14085)) {
{
(void)({ const Value t24773 = p_14030; ({ Arr* t24774 = array(1); spread(t24774, ({ Value t24775 = am_14085; f1524(t24775, a0_14081, (c2_14094 * 0.5)); })); const Value t24774r = invoke(t24773, NM(62), SITE(16283), t24774->a, uint32_t(t24774->n)); keep(t24774); t24774r; }); });
(void)({ const Value t24776 = p_14030; ({ Arr* t24777 = array(2); spread(t24777, am_14085); spread(t24777, f1524(am_14085, a1_14082, (c2_14094 * 0.5))); const Value t24777r = invoke(t24776, NM(157), SITE(16284), t24777->a, uint32_t(t24777->n)); keep(t24777); t24777r; }); });
}
}
(void)({ const Value t24778 = p_14030; ({ Arr* t24779 = array(1); spread(t24779, p1_14097); const Value t24779r = invoke(t24778, NM(62), SITE(16285), t24779->a, uint32_t(t24779->n)); keep(t24779); t24779r; }); });
(void)({ const Value t24780 = p_14030; ({ Arr* t24781 = array(3); spread(t24781, a1_14082); t24781->push(Value((num(r12_14040) * std::cos(g0_14100)))); t24781->push(Value((num(r12_14040) * std::sin(g0_14100)))); const Value t24781r = invoke(t24780, NM(157), SITE(16286), t24781->a, uint32_t(t24781->n)); keep(t24781); t24781r; }); });
double d_14102 = (g1_14101 - g0_14100);
while ((d_14102 < 0.0)) {
(void)(d_14102 = ({ double t24782 = d_14102; (t24782 + G.TAU22_1114); }));
}
if ((d_14102 < 2.0)) {
(void)({ const Value t24783 = p_14030; ({ const Value t24784[] = {Value(0.0), Value(0.0), r12_14040, Value(g0_14100), Value((g0_14100 + d_14102))}; invoke(t24783, NM(162), SITE(16287), t24784, uint32_t(5)); }); });
}
(void)({ const Value t24785 = p_14030; ({ Arr* t24786 = array(2); spread(t24786, b1_14084); spread(t24786, p2_14098); const Value t24786r = invoke(t24785, NM(157), SITE(16288), t24786->a, uint32_t(t24786->n)); keep(t24786); t24786r; }); });
if (truthy(bm_14086)) {
{
(void)({ const Value t24787 = p_14030; ({ Arr* t24788 = array(1); spread(t24788, f1524(bm_14086, b1_14084, (c2_14094 * 0.5))); const Value t24788r = invoke(t24787, NM(62), SITE(16289), t24788->a, uint32_t(t24788->n)); keep(t24788); t24788r; }); });
(void)({ const Value t24789 = p_14030; ({ Arr* t24790 = array(2); spread(t24790, bm_14086); spread(t24790, ({ Value t24791 = bm_14086; f1524(t24791, b0_14083, (c2_14094 * 0.5)); })); const Value t24790r = invoke(t24789, NM(157), SITE(16290), t24790->a, uint32_t(t24790->n)); keep(t24790); t24790r; }); });
}
}
(void)({ const Value t24792 = p_14030; ({ Arr* t24793 = array(1); spread(t24793, p3_14099); const Value t24793r = invoke(t24792, NM(62), SITE(16291), t24793->a, uint32_t(t24793->n)); keep(t24793); t24793r; }); });
if (one7_14092) {
(void)({ const Value t24794 = p_14030; ({ Arr* t24795 = array(2); spread(t24795, a0_14081); spread(t24795, p0_14096); const Value t24795r = invoke(t24794, NM(157), SITE(16292), t24795->a, uint32_t(t24795->n)); keep(t24795); t24795r; }); });
} else {
{
Value k_14109 = ({ Value t24796 = b0_14083; f1524(t24796, a0_14081, c2_14094); }); Value h4_14110 = ({ Value t24797 = a0_14081; f1524(t24797, b0_14083, c2_14094); });
(void)({ const Value t24798 = p_14030; ({ Arr* t24799 = array(2); spread(t24799, b0_14083); spread(t24799, k_14109); const Value t24799r = invoke(t24798, NM(157), SITE(16293), t24799->a, uint32_t(t24799->n)); keep(t24799); t24799r; }); });
(void)({ const Value t24800 = p_14030; ({ Arr* t24801 = array(1); spread(t24801, h4_14110); const Value t24801r = invoke(t24800, NM(62), SITE(16294), t24801->a, uint32_t(t24801->n)); keep(t24801); t24801r; }); });
(void)({ const Value t24802 = p_14030; ({ Arr* t24803 = array(2); spread(t24803, a0_14081); spread(t24803, p0_14096); const Value t24803r = invoke(t24802, NM(157), SITE(16295), t24803->a, uint32_t(t24803->n)); keep(t24803); t24803r; }); });
}
}
(void)({ const Value t24804 = p_14030; invoke(t24804, NM(158), SITE(16296), nullptr, uint32_t(0)); });
if ((less(lengthOf(L2_14043, SITE(16297)), Value(14.0), 2) || (Jmod(num(i_14079), 2.0) == 0.0))) {
{
(void)({ const Value t24805 = q2_14031; ({ Arr* t24806 = array(1); spread(t24806, f1519(A3_14078, Value(0.15), Value(0.0))); const Value t24806r = invoke(t24805, NM(149), SITE(16298), t24806->a, uint32_t(t24806->n)); keep(t24806); t24806r; }); });
(void)({ const Value t24807 = q2_14031; ({ Arr* t24808 = array(1); spread(t24808, f1519(A3_14078, Value(0.95), get(A3_14078, NM(109), SITE(16299)))); const Value t24808r = invoke(t24807, NM(62), SITE(16300), t24808->a, uint32_t(t24808->n)); keep(t24808); t24808r; }); });
}
}
return undefined;
}
// closePath 41189
Value w1533(const Call& c) { (void)c;   const Value o_14140 = c.fn->held_()[0];   
return ({ const Value t24908 = o_14140; invoke(t24908, NM(158), SITE(16354), nullptr, uint32_t(0)); });
}
// lay2 41637
Value f1582(Value m3_14431, double f3_14432, Value ctx_14329, Value base9_14357, Value o_14334, Value P14_14346, Value sun_14351, Value lum2_14350) { Globals& G = *now_; 
(void)({ const Value t25552 = ctx_14329; invoke(t25552, NM(54), SITE(16855), nullptr, uint32_t(0)); });
(void)({ const Value t25553 = TX(1502); set(ctx_14329, NM(1085), t25553, SITE(16856)); t25553; });
(void)({ const Value t25554 = ctx_14329; ({ const Value t25555[] = {Value(1.0), Value((-1.0))}; invoke(t25554, NM(122), SITE(16857), t25555, uint32_t(2)); }); });
(void)({ const double t25556 = (num(base9_14357) * f3_14432); set(ctx_14329, NM(72), Value(t25556), SITE(16858)); t25556; });
(void)({ const Value t25557 = ctx_14329; ({ const Value t25558[] = {(truthy(({ const Value t25561 = get(o_14334, NM(1012), SITE(16862)); !truthy(t25561) ? t25561 : Value(!truthy(get(P14_14346, NM(1084), SITE(16863)))); })) ? ({ const Value t25559[] = {get(m3_14431, NM(82), SITE(16859)), ({ const Value t25560[] = {get(P14_14346, NM(127), SITE(16860)), TX(1503), Value(0.86)}; call(G.mix5_1145, undefined, t25560, uint32_t(3)); })}; call(G.tinted_1131, undefined, t25559, uint32_t(2)); }) : get(m3_14431, NM(82), SITE(16861))), get(m3_14431, NM(0), SITE(16864)), Value((-num(get(m3_14431, NM(33), SITE(16865))))), get(m3_14431, NM(32), SITE(16866)), get(m3_14431, NM(103), SITE(16867))}; invoke(t25557, NM(329), SITE(16868), t25558, uint32_t(5)); }); });
(void)({ const double t25565 = ({ double t25564 = ({ double t25563 = (num(base9_14357) * f3_14432); (t25563 * Jmin(1.0, (num(({ const Value t25562[] = {sun_14351}; call(G.lumOf_1153, undefined, t25562, uint32_t(1)); })) * 1.05))); }); (t25564 * (truthy(get(P14_14346, NM(1084), SITE(16869))) ? 0.45 : 1.0)); }); set(ctx_14329, NM(72), Value(t25565), SITE(16870)); t25565; });
(void)({ const Value t25566 = ctx_14329; ({ const Value t25567[] = {(truthy(({ const Value t25572 = ({ const Value t25571 = ({ const Value t25570 = get(o_14334, NM(1012), SITE(16874)); !truthy(t25570) ? t25570 : Value(less(lum2_14350, Value(0.06), 3)); }); !truthy(t25571) ? t25571 : Value(less(lum2_14350, Value(0.8), 0)); }); !truthy(t25572) ? t25572 : Value(!truthy(get(P14_14346, NM(1019), SITE(16875)))); })) ? ({ const Value t25568[] = {get(m3_14431, NM(77), SITE(16871)), ({ const Value t25569[] = {get(P14_14346, NM(127), SITE(16872))}; call(G.vivid_1151, undefined, t25569, uint32_t(1)); })}; call(G.tinted_1131, undefined, t25568, uint32_t(2)); }) : get(m3_14431, NM(77), SITE(16873))), get(m3_14431, NM(0), SITE(16876)), Value((-num(get(m3_14431, NM(33), SITE(16877))))), get(m3_14431, NM(32), SITE(16878)), get(m3_14431, NM(103), SITE(16879))}; invoke(t25566, NM(329), SITE(16880), t25567, uint32_t(5)); }); });
if (truthy(get(m3_14431, NM(1004), SITE(16881)))) {
(void)({ const Value t25573 = ctx_14329; ({ const Value t25574[] = {get(m3_14431, NM(1004), SITE(16882)), get(m3_14431, NM(0), SITE(16883)), Value((-num(get(m3_14431, NM(33), SITE(16884))))), get(m3_14431, NM(32), SITE(16885)), get(m3_14431, NM(103), SITE(16886))}; invoke(t25573, NM(329), SITE(16887), t25574, uint32_t(5)); }); });
}
(void)({ const Value t25575 = ctx_14329; invoke(t25575, NM(61), SITE(16888), nullptr, uint32_t(0)); });
return undefined;
}
// function 42259
Value w1608(const Call& c) { (void)c;   const Value g_14606 = c.fn->held_()[0]; const Value S37_14604 = c.fn->held_()[1]; const Value tone3_14347 = c.fn->held_()[2];  Value h4_14607 = c[0]; Value n3_14608 = c[1]; 
return ({ const Value t26370 = g_14606; ({ const Value t26371[] = {Value((num(n3_14608) / (num(lengthOf(S37_14604, SITE(17494))) - 1.0))), ({ const Value t26372[] = {h4_14607}; call(tone3_14347, undefined, t26372, uint32_t(1)); })}; invoke(t26370, NM(68), SITE(17495), t26371, uint32_t(2)); }); });
}
// lay2 43068
Value f1657(Value run10_14950, Value c2_14738) { 
if (less(lengthOf(run10_14950, SITE(17946)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t27202 = run10_14950; ({ const Value t27203[] = {Value(function(w1658, "", 2, {c2_14738}, 2))}; invoke(t27202, NM(12), SITE(17947), t27203, uint32_t(1)); }); });
{ Value i_14955 = lengthOf(run10_14950, SITE(17948));
for (; truthy(({ const double t27205 = num(i_14955); i_14955 = Value((t27205 - 1.0)); t27205; })); ) {
(void)({ const Value t27206 = c2_14738; ({ const Value t27207[] = {element(element(run10_14950, i_14955), 0.0), ({ Value t27208 = element(element(run10_14950, i_14955), 1.0); add(t27208, Value((0.25 * num(element(element(run10_14950, i_14955), 2.0))))); })}; invoke(t27206, NM(62), SITE(17949), t27207, uint32_t(2)); }); });
} }
(void)({ const Value t27209 = c2_14738; invoke(t27209, NM(158), SITE(17950), nullptr, uint32_t(0)); });
return undefined;
}
// surface 43923
Value f1677(Value K_15123, Value R3_15124) { Globals& G = *now_; 
const Value t27435 = K_15123; needObject(t27435); Value c2_15125 = get(t27435, NM(127), SITE(18120)); Value PX_15126 = get(t27435, NM(419), SITE(18121)); Value PY_15127 = get(t27435, NM(420), SITE(18122)); Value world_15128 = get(t27435, NM(308), SITE(18123)); Value css11_15129 = get(t27435, NM(359), SITE(18124)); Value mixc12_15130 = get(t27435, NM(360), SITE(18125)); Value L2_15131 = get(t27435, NM(97), SITE(18126)); Value smear_15132 = get(t27435, NM(486), SITE(18127)); Value WHITE30_15133 = get(t27435, NM(1001), SITE(18128)); Value BLACK22_15134 = get(t27435, NM(1002), SITE(18129)); Value H5_15135 = get(world_15128, NM(481), SITE(18130)); Value X02_15136 = get(R3_15124, NM(306), SITE(18131)); Value X12_15137 = get(R3_15124, NM(307), SITE(18132)); Value calm2_15138 = ({ const Value t27436[] = {Value((1.0 - (num(smear_15132) / 2.4)))}; call(G.clamp9_1196, undefined, t27436, uint32_t(1)); }); double shown3_15139 = (1.0 - (0.75 * num(({ const Value t27437[] = {Value(((num(({ const Value t27438 = get(K_15123, NM(445), SITE(18133)); truthy(t27438) ? t27438 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp9_1196, undefined, t27437, uint32_t(1)); })))); Value wet6_15140 = ({ const Value t27439[] = {({ const Value t27440 = get(get(K_15123, NM(309), SITE(18134)), NM(603), SITE(18135)); truthy(t27440) ? t27440 : Value(0.0); })}; call(G.clamp9_1196, undefined, t27439, uint32_t(1)); }); Value A3_15141 = ({ const Value t27441[] = {world_15128}; call(G.ageOf_1193, undefined, t27441, uint32_t(1)); }); Value near11_15142 = Value(function(w1678, "near11", 1, {world_15128}, 2)); Value far6_15143 = Value(function(w1679, "far6", 1, {world_15128}, 2)); Value all6_15145 = made(SHAPE(303), {Value(array()), Value(array())});
Value parts3_15146 = ({ const Value t27442 = A3_15141; ({ const Value t27443[] = {X02_15136, X12_15137}; invoke(t27442, NM(466), SITE(18136), t27443, uint32_t(2)); }); }); Value solid__15147 = ({ const Value t27444 = parts3_15146; ({ const Value t27445[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t27444, NM(4), SITE(18137), t27445, uint32_t(1)); }); });
for (Walk t27446(solid__15147); t27446.next();) { const Value t27447 = t27446.now(); needObject(t27447); Value a2_15155 = get(t27447, NM(80), SITE(18138)); Value b_15156 = get(t27447, NM(343), SITE(18139)); Value k_15157 = get(t27447, NM(88), SITE(18140));
if (({ Value t27451 = get(k_15157, NM(341), SITE(18141)); !equal(t27451, ({ Value t27449; t27449 = ({ const Value t27450 = get(G.R0_1203, NM(88), SITE(18142)); if (t27450.none()) goto L27448; get(t27450, NM(341), SITE(18143)); }); L27448: t27449; })); })) {
{
(void)({ const Value t27452 = c2_15125; invoke(t27452, NM(148), SITE(18144), nullptr, uint32_t(0)); });
(void)({ const Value t27453[] = {K_15123, R3_15124, a2_15155, b_15156, Value(function(w1683, "", 1, {near11_15142, world_15128}, 2)), Value(function(w1684, "", 1, {far6_15143, world_15128}, 2))}; call(G.piece_1201, undefined, t27453, uint32_t(6)); });
(void)({ const Value t27455 = ({ const Value t27454[] = {f1680(get(k_15157, NM(91), SITE(18145)), K_15123)}; call(css11_15129, undefined, t27454, uint32_t(1)); }); set(c2_15125, NM(49), t27455, SITE(18146)); t27455; });
(void)({ const Value t27456 = c2_15125; invoke(t27456, NM(74), SITE(18147), nullptr, uint32_t(0)); });
}
}
}
for (Walk t27457(({ const Value t27458 = world_15128; ({ const Value t27459[] = {X02_15136, X12_15137}; invoke(t27458, NM(519), SITE(18148), t27459, uint32_t(2)); }); })); t27457.next();) { Value t_15160 = t27457.now();
if (equal(get(t_15160, NM(20), SITE(18149)), TX(5))) {
(void)({ double t27460 = Jmax(num(X02_15136), num(get(t_15160, NM(80), SITE(18150)))); f1700(K_15123, R3_15124, t_15160, t27460, Jmin(num(X12_15137), num(get(t_15160, NM(343), SITE(18151))))); });
}
}
if ((shown3_15139 > 0.05)) {
{

Value fade_15162 = construct(global(NM(511), SITE(18152)), nullptr, uint32_t(0));
for (Walk t27461(({ const Value t27462 = A3_15141; ({ const Value t27463[] = {X02_15136, X12_15137}; invoke(t27462, NM(1119), SITE(18153), t27463, uint32_t(2)); }); })); t27461.next();) { Value q2_15181 = t27461.now();
if (({ Value t27464 = get(q2_15181, NM(1120), SITE(18154)); equal(t27464, ({ 0.0; undefined; })); })) {
{
(void)f1687(listed({q2_15181}), q2_15181, c2_15125, K_15123, R3_15124, PX_15126, css11_15129, shown3_15139, parts3_15146);
if (truthy(get(q2_15181, NM(599), SITE(18155)))) {
(void)({ const Value t27465 = get(all6_15145, NM(702), SITE(18156)); ({ const Value t27466[] = {listed({listed({get(q2_15181, NM(80), SITE(18157)), ({ const Value t27467 = q2_15181; ({ const Value t27468[] = {get(q2_15181, NM(80), SITE(18158))}; invoke(t27467, NM(1121), SITE(18159), t27468, uint32_t(1)); }); })}), listed({get(q2_15181, NM(343), SITE(18160)), ({ const Value t27469 = q2_15181; ({ const Value t27470[] = {get(q2_15181, NM(343), SITE(18161))}; invoke(t27469, NM(1121), SITE(18162), t27470, uint32_t(1)); }); })})})}; invoke(t27465, NM(5), SITE(18163), t27466, uint32_t(1)); }); });
}
}
} else {
{
Value k_15182 = get(q2_15181, NM(6), SITE(18164));
if (!truthy(({ const Value t27471 = fade_15162; ({ const Value t27472[] = {k_15182}; invoke(t27471, NM(10), SITE(18165), t27472, uint32_t(1)); }); }))) {
(void)({ const Value t27473 = fade_15162; ({ const Value t27474[] = {k_15182, Value(array())}; invoke(t27473, NM(328), SITE(18166), t27474, uint32_t(2)); }); });
}
(void)({ const Value t27477 = ({ const Value t27475 = fade_15162; ({ const Value t27476[] = {k_15182}; invoke(t27475, NM(325), SITE(18167), t27476, uint32_t(1)); }); }); ({ const Value t27478[] = {q2_15181}; invoke(t27477, NM(5), SITE(18168), t27478, uint32_t(1)); }); });
}
}
}
for (Walk t27479(({ const Value t27480 = fade_15162; invoke(t27480, NM(1122), SITE(18169), nullptr, uint32_t(0)); })); t27479.next();) { Value l_15183 = t27479.now();
(void)f1687(l_15183, element(l_15183, 0.0), c2_15125, K_15123, R3_15124, PX_15126, css11_15129, shown3_15139, parts3_15146);
}
for (Walk t27481(solid__15147); t27481.next();) { const Value t27482 = t27481.now(); needObject(t27482); Value a2_15184 = get(t27482, NM(80), SITE(18170)); Value b_15185 = get(t27482, NM(343), SITE(18171)); Value k_15186 = get(t27482, NM(88), SITE(18172));
if ((equal(get(k_15186, NM(20), SITE(18173)), TX(9)) && less(b_15185, a2_15184, 1))) {
(void)f1698(K_15123, R3_15124, a2_15184, b_15185, calm2_15138, near11_15142, far6_15143);
}
}
Value by2_15164 = construct(global(NM(511), SITE(18174)), nullptr, uint32_t(0)); Value lines2_15165 = construct(global(NM(511), SITE(18175)), nullptr, uint32_t(0)); double sm_15166 = (num(smear_15132) * 0.35); Value thin2_15167 = ({ const Value t27483[] = {Value((1.0 - (num(smear_15132) / 7.0))), Value(0.25)}; call(G.clamp9_1196, undefined, t27483, uint32_t(2)); });
{ double j_15187 = std::floor(({ double t27485 = (num(X02_15136) - 80.0); (t27485 / G.CELL7_1168); }));
for (; less(Value(({ double t27486 = j_15187; (t27486 * G.CELL7_1168); })), X12_15137, 0); (j_15187 = (j_15187 + 1.0))) {
for (Walk t27487(({ const Value t27488 = A3_15141; ({ const Value t27489[] = {Value(j_15187)}; invoke(t27488, NM(989), SITE(18176), t27489, uint32_t(1)); }); })); t27487.next();) { Value m3_15188 = t27487.now();
{
if (truthy(({ const Value t27493 = ({ const Value t27491 = get(m3_15188, NM(1123), SITE(18177)); truthy(t27491) ? t27491 : Value(({ Value t27490 = get(m3_15188, NM(343), SITE(18178)); less(t27490, Value((num(X02_15136) - 1.0)), 0); })); }); truthy(t27493) ? t27493 : Value(({ Value t27492 = get(m3_15188, NM(80), SITE(18179)); less(t27492, add(X12_15137, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_15188, NM(89), SITE(18180)), TX(1604))) {
{
Value a2_15189 = (truthy(get(m3_15188, NM(583), SITE(18183))) ? calm2_15138 : (truthy(get(m3_15188, NM(326), SITE(18182))) ? ({ const Value t27494[] = {Value((1.15 - (num(smear_15132) / ((2.2 * num(get(m3_15188, NM(326), SITE(18181)))) + 0.8))))}; call(G.clamp9_1196, undefined, t27494, uint32_t(1)); }) : thin2_15167));
if (less(a2_15189, Value(0.06), 0)) {
continue;
}
Value k_15190 = f1685(get(m3_15188, NM(80), SITE(18184)), parts3_15146); Value key7_15191 = ({ Value t27498 = add(({ Value t27497 = add(get(k_15190, NM(341), SITE(18185)), TX(502)); add(t27497, ({ const Value t27495 = get(m3_15188, NM(101), SITE(18186)); ({ const Value t27496[] = {Value(function(w1689, "", 1, {}, 2))}; invoke(t27495, NM(41), SITE(18187), t27496, uint32_t(1)); }); })); }), TX(502)); add(t27498, Value(Jround((num(a2_15189) * 6.0)))); });
Value g_15192 = ({ const Value t27499 = by2_15164; ({ const Value t27500[] = {key7_15191}; invoke(t27499, NM(325), SITE(18188), t27500, uint32_t(1)); }); });
if (!truthy(g_15192)) {
(void)({ const Value t27501 = by2_15164; ({ const Value t27502[] = {key7_15191, (g_15192 = (equal(get(k_15190, NM(9), SITE(18194)), TX(5)) ? made(SHAPE(304), {(less(element(get(m3_15188, NM(101), SITE(18189)), 0.0), Value(1.0), 0) ? BLACK22_15134 : WHITE30_15133), Value(({ double t27503 = (num(a2_15189) * std::fabs((1.0 - num(element(get(m3_15188, NM(101), SITE(18190)), 0.0))))); (t27503 * (less(element(get(m3_15188, NM(101), SITE(18191)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(304), {f1680(({ const Value t27504 = get(k_15190, NM(91), SITE(18192)); ({ const Value t27505[] = {Value(function(w1690, "", 2, {m3_15188}, 2))}; invoke(t27504, NM(41), SITE(18193), t27505, uint32_t(1)); }); }), K_15123), a2_15189, Value(array())})))}; invoke(t27501, NM(328), SITE(18195), t27502, uint32_t(2)); }); });
}
(void)({ const Value t27506 = get(g_15192, NM(330), SITE(18196)); ({ const Value t27507[] = {m3_15188}; invoke(t27506, NM(5), SITE(18197), t27507, uint32_t(1)); }); });
if (truthy(({ const bool t27508 = (less(get(m3_15188, NM(353), SITE(18198)), Value(0.5), 1) && !truthy(get(m3_15188, NM(169), SITE(18199)))); t27508 ? Value(t27508) : get(m3_15188, NM(169), SITE(18200)); }))) {
(void)({ const Value t27509 = get(all6_15145, NM(659), SITE(18201)); ({ const Value t27510[] = {m3_15188}; invoke(t27509, NM(5), SITE(18202), t27510, uint32_t(1)); }); });
}
}
} else {
{
Value a2_15196 = (truthy(get(m3_15188, NM(583), SITE(18203))) ? calm2_15138 : ({ const Value t27511[] = {Value((1.1 - (num(smear_15132) / 9.0)))}; call(G.clamp9_1196, undefined, t27511, uint32_t(1)); }));
if (less(a2_15196, Value(0.06), 0)) {
continue;
}
double px3_15197 = (({ Value t27512 = get(m3_15188, NM(32), SITE(18204)); (num(t27512) * num(get(K_15123, NM(101), SITE(18205)))); }) / 32.0); double wide3_15198 = ({ double t27513 = (truthy(get(m3_15188, NM(583), SITE(18206))) ? 0.95 : 0.7); Jmax(t27513, (truthy(get(m3_15188, NM(583), SITE(18207))) ? px3_15197 : (px3_15197 * 0.32))); }); Value key7_15199 = ({ Value t27514 = add(add(add(Value(Jround((num(element(get(m3_15188, NM(101), SITE(18208)), 0.0)) * 12.0))), TX(502)), Value(Jround((wide3_15198 * 4.0)))), TX(502)); add(t27514, Value(Jround((num(a2_15196) * 8.0)))); });
Value g_15200 = ({ const Value t27515 = lines2_15165; ({ const Value t27516[] = {key7_15199}; invoke(t27515, NM(325), SITE(18209), t27516, uint32_t(1)); }); });
if (!truthy(g_15200)) {
(void)({ const Value t27517 = lines2_15165; ({ const Value t27518[] = {key7_15199, (g_15200 = made(SHAPE(305), {element(get(m3_15188, NM(101), SITE(18210)), 0.0), Value(wide3_15198), Value((num(a2_15196) * Jmin(1.0, (truthy(get(m3_15188, NM(583), SITE(18211))) ? 1.0 : (0.45 + (px3_15197 * 0.32)))))), Value(array())}))}; invoke(t27517, NM(328), SITE(18212), t27518, uint32_t(2)); }); });
}
(void)({ const Value t27519 = get(g_15200, NM(330), SITE(18213)); ({ const Value t27520[] = {m3_15188}; invoke(t27519, NM(5), SITE(18214), t27520, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t27521(({ const Value t27522 = by2_15164; invoke(t27522, NM(1122), SITE(18215), nullptr, uint32_t(0)); })); t27521.next();) { Value g_15208 = t27521.now();
{
(void)({ const Value t27523 = c2_15125; invoke(t27523, NM(148), SITE(18216), nullptr, uint32_t(0)); });
for (Walk t27524(get(g_15208, NM(330), SITE(18217))); t27524.next();) { Value m3_15209 = t27524.now();
{
(void)f1691(m3_15209, sm_15166, c2_15125, PX_15126, PY_15127, H5_15135);
(void)({ const Value t27525 = c2_15125; invoke(t27525, NM(158), SITE(18218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27527 = ({ const Value t27526[] = {get(g_15208, NM(127), SITE(18219)), Value((num(get(g_15208, NM(80), SITE(18220))) * shown3_15139))}; call(css11_15129, undefined, t27526, uint32_t(2)); }); set(c2_15125, NM(49), t27527, SITE(18221)); t27527; });
(void)({ const Value t27528 = c2_15125; invoke(t27528, NM(74), SITE(18222), nullptr, uint32_t(0)); });
if (less(wet6_15140, Value(0.2), 1)) {
{
(void)({ const Value t27529 = c2_15125; invoke(t27529, NM(148), SITE(18223), nullptr, uint32_t(0)); });
bool any2_15210 = false;
for (Walk t27530(get(g_15208, NM(330), SITE(18224))); t27530.next();) { Value m3_15211 = t27530.now();
if (truthy(get(m3_15211, NM(565), SITE(18225)))) {
{
(void)f1691(m3_15211, sm_15166, c2_15125, PX_15126, PY_15127, H5_15135);
(void)({ const Value t27531 = c2_15125; invoke(t27531, NM(158), SITE(18226), nullptr, uint32_t(0)); });
(void)(any2_15210 = true);
}
}
}
if (any2_15210) {
{
(void)({ const Value t27535 = ({ const Value t27532[] = {({ const Value t27533[] = {get(L2_15131, NM(399), SITE(18227)), WHITE30_15133, Value(0.1)}; call(mixc12_15130, undefined, t27533, uint32_t(3)); }), Value((({ double t27534 = (0.2 * num(wet6_15140)); (t27534 * num(get(g_15208, NM(80), SITE(18228)))); }) * shown3_15139))}; call(css11_15129, undefined, t27532, uint32_t(2)); }); set(c2_15125, NM(49), t27535, SITE(18229)); t27535; });
(void)({ const Value t27536 = c2_15125; invoke(t27536, NM(74), SITE(18230), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t27538 = less(calm2_15138, Value(0.12), 1); !t27538 ? Value(t27538) : ({ const Value t27537 = lengthOf(get(all6_15145, NM(702), SITE(18231)), SITE(18232)); truthy(t27537) ? t27537 : lengthOf(get(all6_15145, NM(659), SITE(18233)), SITE(18234)); }); }))) {
{
(void)({ const Value t27539 = c2_15125; invoke(t27539, NM(148), SITE(18235), nullptr, uint32_t(0)); });
for (Walk t27540(get(all6_15145, NM(702), SITE(18236))); t27540.next();) { Value p_15212 = t27540.now();
for (Walk t27541(({ const Value t27544 = p_15212; invoke(t27544, NM(3), SITE(18237), nullptr, uint32_t(0)); })); t27541.next();) { const Value t27542 = listOf(t27541.now()); Value i_15213 = element(t27542, 0.0); const Value t27543 = listOf(element(t27542, 1.0)); Value X_15214 = element(t27543, 0.0); Value o_15215 = element(t27543, 1.0);
(void)({ const Value t27545 = c2_15125; const Value t27546 = element(t27545, (truthy(i_15213) ? TX(56) : TX(57))); ({ const Value t27547[] = {({ const Value t27548[] = {X_15214, add(Value(G.OURS_32), o_15215)}; call(PX_15126, undefined, t27548, uint32_t(2)); }), f1682(X_15214, o_15215, PY_15127, H5_15135)}; call(t27546, t27545, t27547, uint32_t(2)); }); });
}
}
for (Walk t27549(get(all6_15145, NM(659), SITE(18238))); t27549.next();) { Value m3_15216 = t27549.now();
{
(void)f1691(m3_15216, sm_15166, c2_15125, PX_15126, PY_15127, H5_15135);
(void)({ const Value t27550 = c2_15125; invoke(t27550, NM(158), SITE(18239), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27552 = ({ const Value t27551[] = {BLACK22_15134, Value(((0.3 * num(calm2_15138)) * shown3_15139))}; call(css11_15129, undefined, t27551, uint32_t(2)); }); set(c2_15125, NM(146), t27552, SITE(18240)); t27552; });
(void)({ const double t27553 = 0.8; set(c2_15125, NM(147), Value(t27553), SITE(18241)); t27553; });
(void)({ const Value t27554 = c2_15125; invoke(t27554, NM(150), SITE(18242), nullptr, uint32_t(0)); });
}
}
for (Walk t27555(({ const Value t27556 = lines2_15165; invoke(t27556, NM(1122), SITE(18243), nullptr, uint32_t(0)); })); t27555.next();) { Value g_15217 = t27555.now();
{
(void)({ const Value t27557 = c2_15125; invoke(t27557, NM(148), SITE(18244), nullptr, uint32_t(0)); });
for (Walk t27558(get(g_15217, NM(330), SITE(18245))); t27558.next();) { Value m3_15218 = t27558.now();
(void)f1691(m3_15218, MISSING, c2_15125, PX_15126, PY_15127, H5_15135);
}
(void)({ const Value t27562 = ({ const Value t27559[] = {(less(get(g_15217, NM(101), SITE(18248)), Value(1.0), 1) ? ({ const Value t27560[] = {get(L2_15131, NM(92), SITE(18246)), WHITE30_15133, Value((0.4 * num(get(L2_15131, NM(389), SITE(18247)))))}; call(mixc12_15130, undefined, t27560, uint32_t(3)); }) : BLACK22_15134), Value((({ double t27561 = (std::fabs((1.0 - num(get(g_15217, NM(101), SITE(18249))))) * 0.85); (t27561 * num(get(g_15217, NM(80), SITE(18250)))); }) * shown3_15139))}; call(css11_15129, undefined, t27559, uint32_t(2)); }); set(c2_15125, NM(146), t27562, SITE(18251)); t27562; });
(void)({ const Value t27563 = get(g_15217, NM(32), SITE(18252)); set(c2_15125, NM(147), t27563, SITE(18253)); t27563; });
(void)({ const Value t27564 = c2_15125; invoke(t27564, NM(150), SITE(18254), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_15124, NM(311), SITE(18255))) || less(calm2_15138, Value(2.0), 0))) {
for (Walk t27565(solid__15147); t27565.next();) { const Value t27566 = t27565.now(); needObject(t27566); Value a2_15219 = get(t27566, NM(80), SITE(18256)); Value b_15220 = get(t27566, NM(343), SITE(18257)); Value k_15221 = get(t27566, NM(88), SITE(18258));
{
Value Q_15222 = ({ const Value t27567 = world_15128; ({ const Value t27568[] = {Value((num(add(a2_15219, b_15220)) / 2.0))}; invoke(t27567, NM(305), SITE(18259), t27568, uint32_t(1)); }); }); double n3_15223 = std::floor(num(add(get(Q_15222, NM(304), SITE(18260)), Value(0.02)))); double m3_15224 = std::floor(num(add(get(Q_15222, NM(361), SITE(18261)), Value(0.02)))); bool pale2_15225 = (equal(get(k_15221, NM(9), SITE(18262)), TX(9)) || equal(get(k_15221, NM(9), SITE(18263)), TX(1605)));
if (less(get(k_15221, NM(650), SITE(18264)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t27569 = c2_15125; invoke(t27569, NM(148), SITE(18265), nullptr, uint32_t(0)); });
{ double l_15229 = 0.0;
for (; (l_15229 < (n3_15223 + m3_15224)); (l_15229 = (l_15229 + 1.0))) {
for (Walk t27571(listed({Value((-G.TRACK_59)), Value(G.TRACK_59)})); t27571.next();) { Value e_15230 = t27571.now();
{
Value z_15231 = f1693(l_15229, n3_15223, world_15128);
(void)({ const Value t27572[] = {K_15123, R3_15124, a2_15219, b_15220, Value(function(w1696, "", 1, {z_15231, e_15230}, 2)), Value(function(w1697, "", 1, {z_15231, e_15230}, 2))}; call(G.piece_1201, undefined, t27572, uint32_t(6)); });
}
}
} }
(void)({ const Value t27574 = ({ const Value t27573[] = {(pale2_15225 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_15134), Value((((pale2_15225 ? 0.11 : 0.085) * num(get(k_15221, NM(650), SITE(18266)))) * shown3_15139))}; call(css11_15129, undefined, t27573, uint32_t(2)); }); set(c2_15125, NM(49), t27574, SITE(18267)); t27574; });
(void)({ const Value t27575 = c2_15125; invoke(t27575, NM(74), SITE(18268), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// zw 44249
double f1757(Value q2_15492) { 
return (({ double t28004 = f1744(q2_15492); (t28004 + f1745(q2_15492)); }) / 2.0);
}
Value w1757(const Call& c) { (void)c;  return Value(f1757(c[0])); }
// r 51353
Value f1936(double n3_17870, Value world_17169, Box* i_17854) { Globals& G = *now_; 
return ({ const Value t33361[] = {get(world_17169, NM(296), SITE(21592)), Value((940.0 + n3_17870)), i_17854->v}; call(G.hash_28, undefined, t33361, uint32_t(3)); });
}
// put5 51610
Value f1957(Value pick7_18022, Value col_18023, double al_18024, double from3_18025, Box* c2_17167, Value l_17993, Value name_17994, Box* WX_17221, Value line_2_18003, Value move__18002) { Globals& G = *now_; if (missing(from3_18025)) from3_18025 = 0.0; 
if ((al_18024 < 0.02)) {
return undefined;
}
bool any2_18026 = false;
(void)({ const Value t33752 = c2_17167->v; invoke(t33752, NM(148), SITE(21847), nullptr, uint32_t(0)); });
{ double i_18027 = 0.0;
for (; ({ double t33754 = i_18027; less(Value(t33754), lengthOf(l_17993, SITE(21848)), 0); }); (void)(i_18027 = (i_18027 + 5.0))) {
{
Value T5_18028 = element(l_17993, (i_18027 + 3.0));
if (less(T5_18028, Value((28.0 + from3_18025)), 0)) {
continue;
}
Value w2_18029 = ({ const Value t33755[] = {name_17994, element(l_17993, i_18027)}; call(G.workOf_337, undefined, t33755, uint32_t(2)); });
if (!truthy(w2_18029)) {
return undefined;
}
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33756 = WX_17221->v; ({ const Value t33757[] = {element(l_17993, (i_18027 + 1.0)), element(l_17993, (i_18027 + 4.0)), name_17994}; invoke(t33756, NM(553), SITE(21849), t33757, uint32_t(3)); }); }));
}
for (Walk t33758(({ const Value t33759[] = {w2_18029}; call(pick7_18022, undefined, t33759, uint32_t(1)); })); t33758.next();) { Value q2_18030 = t33758.now();
{
Value X_18031 = element(l_17993, (i_18027 + 1.0)); Value Y2_18032 = element(l_17993, (i_18027 + 2.0));
(void)(any2_18026 = true);
if (equal(get(c2_17167->v, NM(75), SITE(21850)), Value(true))) {
{
(void)({ const Value t33760 = c2_17167->v; ({ const Value t33761[] = {q2_18030, X_18031, Y2_18032, T5_18028, Value(1.0), G.BEND_1446}; invoke(t33760, NM(1319), SITE(21851), t33761, uint32_t(6)); }); });
continue;
}
}
{ double e_18033 = 0.0;
for (; ({ double t33763 = e_18033; less(Value(t33763), lengthOf(q2_18030, SITE(21852)), 0); }); (e_18033 = (e_18033 + 1.0))) {
{
Value y_18034 = element(element(q2_18030, e_18033), 1.0); Value x_18035 = add(X_18031, Value((num(({ Value t33764 = element(element(q2_18030, e_18033), 0.0); add(t33764, Value(((num(G.BEND_1446) * num(y_18034)) * num(y_18034)))); })) * num(T5_18028))));
if (truthy(e_18033)) { (void)({ const Value t33765 = line_2_18003; ({ const Value t33766[] = {c2_17167->v, x_18035, Value((num(Y2_18032) - (num(y_18034) * num(T5_18028))))}; invoke(t33765, NM(63), SITE(21853), t33766, uint32_t(3)); }); });
 } else { (void)({ const Value t33767 = move__18002; ({ const Value t33768[] = {c2_17167->v, x_18035, Value((num(Y2_18032) - (num(y_18034) * num(T5_18028))))}; invoke(t33767, NM(63), SITE(21854), t33768, uint32_t(3)); }); });
 }
}
} }
(void)(any2_18026 = true);
}
}
}
} }
if (any2_18026) {
{
(void)({ Value t33772 = c2_17167->v; ({ const Value t33771 = ({ const Value t33769[] = {col_18023, ({ const Value t33770[] = {Value(al_18024)}; call(G.clamp_24, undefined, t33770, uint32_t(1)); })}; call(G.css_1335, undefined, t33769, uint32_t(2)); }); set(t33772, NM(49), t33771, SITE(21855)); t33771; }); });
(void)({ const Value t33773[] = {Value(function(w1958, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t33773, uint32_t(1)); });
}
}
return undefined;
}
// mat5 51752
Value f1974(Value q2_18141, Value a2_18142, Box* tone3_17260, Value i_18122, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; if (missing(a2_18142)) a2_18142 = Value(1.0); 
return ({ const Value t34522[] = {({ const Value t34523[] = {({ Value t34526 = get(i_18122, NM(298), SITE(22291)); f2124(t34526, ({ const Value t34524 = L2_17220->v; ({ const Value t34525[] = {q2_18141}; invoke(t34524, NM(393), SITE(22292), t34525, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); }), get(L2_17220->v, NM(287), SITE(22293)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(22294))))))}; call(G.mixc_1336, undefined, t34523, uint32_t(3)); }), a2_18142}; call(G.css_1335, undefined, t34522, uint32_t(2)); });
}
Value w1974(const Call& c) { (void)c; Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18122 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1974(c[0], c[1], tone3_17260, i_18122, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); }
// function 51752
Value w1975(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18122 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18143 = c[0]; 
return ({ const Value t34527[] = {({ const Value t34528[] = {({ Value t34531 = get(i_18122, NM(298), SITE(22295)); f2124(t34531, ({ const Value t34529 = L2_17220->v; ({ const Value t34530[] = {q2_18143}; invoke(t34529, NM(493), SITE(22296), t34530, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191); }), get(L2_17220->v, NM(287), SITE(22297)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(22298))))))}; call(G.mixc_1336, undefined, t34528, uint32_t(3)); })}; call(G.css_1335, undefined, t34527, uint32_t(1)); });
}
// track3 52927
Value f2037(Value q2_18621, Value world_17169, Box* land_17185, Box* PX_17199, Box* PY_17200, Box* L2_17220, Box* ground4_17253, Box* c2_17167, Box* frost_17250, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; 
double z0_18622 = (num(f2147(get(q2_18621, NM(283), SITE(22856)), world_17169)) - 0.02); Value z1_18623 = add(get(q2_18621, NM(298), SITE(22857)), Value(1.5));
Value col_18625 = ({ const Value t35510[] = {({ const Value t35511 = L2_17220->v; ({ const Value t35512[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t35511, NM(393), SITE(22858), t35512, uint32_t(1)); }); }), ground4_17253->v, Value(0.45)}; call(G.mixc_1336, undefined, t35510, uint32_t(3)); });
(void)f2039((-1.0), (-0.32), 0.85, c2_17167, z0_18622, z1_18623, frost_17250, col_18625, q2_18621, world_17169, land_17185, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214);
(void)f2039(0.32, 1.0, 0.85, c2_17167, z0_18622, z1_18623, frost_17250, col_18625, q2_18621, world_17169, land_17185, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214);
(void)f2039((-0.32), 0.32, 0.4, c2_17167, z0_18622, z1_18623, frost_17250, col_18625, q2_18621, world_17169, land_17185, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, snowy7_17249, white2_17214);
return undefined;
}
// function 50800
Value w2174(const Call& c) { (void)c;   const Value R3_19354 = c.fn->held_()[0]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19348 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19351 = num(c.fn->held_()[4]);  Value k2_19381 = c[0]; 
return ({ Value t37226 = get(R3_19354, NM(575), SITE(23871)); element(t37226, ({ const Value t37224 = land_17185->v; ({ const Value t37225[] = {n3_19348->v, f3_17188->v, add(Value(i0_19351), k2_19381)}; invoke(t37224, NM(1353), SITE(23872), t37225, uint32_t(3)); }); })); });
}
// RZ 52637
Value f2180(double i_19422, Value z_19423) { 
return (equal(Value(kindOf(z_19423)), TX(1608)) ? z_19423 : element(z_19423, i_19422));
}
// rect 54179
Value w2239(const Call& c) { (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1]; Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_19776 = c[0]; Value y_19777 = c[1]; Value w_19778 = c[2]; Value h4_19779 = c[3]; 
(void)(cur_19704->v = null);
for (Walk t37749(listed({listed({x_19776, y_19777}), listed({add(x_19776, w_19778), y_19777}), listed({add(x_19776, w_19778), add(y_19777, h4_19779)}), listed({x_19776, add(y_19777, h4_19779)})})); t37749.next();) { const Value t37750 = listOf(t37749.now()); Value e_19780 = element(t37750, 0.0); Value g_19781 = element(t37750, 1.0);
(void)f2227(self, e_19780, g_19781, undefined, cur_19704, subs_19703, M6_19702);
}
(void)(cur_19704->v = null);
(void)({ const Value t37751 = get(own8_19701, NM(391), SITE(24277)); ({ const Value t37752[] = {self, x_19776, y_19777, w_19778, h4_19779}; invoke(t37751, NM(63), SITE(24278), t37752, uint32_t(5)); }); });
return undefined;
}
// r 56520
Value f2343(double n3_20617, Value sd_20558, Value q2_20611, Box* e_20612) { Globals& G = *now_; 
return ({ const Value t39225[] = {sd_20558, Value((1930.0 + n3_20617)), element(q2_20611, 3.0), e_20612->v}; call(G.hash_28, undefined, t39225, uint32_t(4)); });
}
// mist2 56531
Value f2344(Value K_20618, Value n3_20619, Value z_20620, Value i0_20621, Value N8_20622, Value x02_20623, Value dx_20624, Value SP_20625, Value Y_20626, bool high4_20627) { Globals& G = *now_; 
const Value t39226 = K_20618; needObject(t39226); Value c2_20628 = get(t39226, NM(127), SITE(25021)); Value L2_20629 = get(t39226, NM(97), SITE(25022)); Value css11_20630 = get(t39226, NM(359), SITE(25023)); Value mixc12_20631 = get(t39226, NM(360), SITE(25024)); Value here3_20632 = get(t39226, NM(309), SITE(25025)); double t_20633 = Jmod((Jmod(num(get(get(K_20618, NM(310), SITE(25026)), NM(89), SITE(25027))), 24.0) + 24.0), 24.0); double dawn_20634 = ({ Value t39229 = ({ const Value t39227[] = {Value(t_20633), Value(3.5), Value(5.6)}; call(G.ease_27, undefined, t39227, uint32_t(3)); }); (num(t39229) * (1.0 - num(({ const Value t39228[] = {Value(t_20633), Value(7.4), Value(10.0)}; call(G.ease_27, undefined, t39228, uint32_t(3)); })))); }); Value sd_20635 = get(get(K_20618, NM(308), SITE(25028)), NM(296), SITE(25029)); double G14_20636 = (num(z_20620) * (high4_20627 ? 0.75 : 0.55)); double T4_20637 = (num(get(K_20618, NM(90), SITE(25030))) * (high4_20627 ? 3.0 : 0.8)); Value col_20638 = ({ const Value t39230[] = {({ const Value t39231[] = {get(L2_20629, NM(399), SITE(25031)), ({ const Value t39232[] = {get(L2_20629, NM(92), SITE(25032)), G.WHITE11_1556, Value((0.8 * num(get(L2_20629, NM(389), SITE(25033)))))}; call(mixc12_20631, undefined, t39232, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_20629, NM(389), SITE(25034))))))}; call(mixc12_20631, undefined, t39231, uint32_t(3)); }), Value(1.0)}; call(css11_20630, undefined, t39230, uint32_t(2)); });
(void)({ const Value t39233 = col_20638; set(c2_20628, NM(49), t39233, SITE(25035)); t39233; });
(void)({ const Value t39234 = c2_20628; invoke(t39234, NM(54), SITE(25036), nullptr, uint32_t(0)); });
{ Box* i_20639 = box(Value((std::floor((((num(i0_20621) * num(dx_20624)) - T4_20637) / G14_20636)) - 1.0)));
for (bool t39235 = false;; t39235 = true) { if (t39235) { i_20639 = box(i_20639->v); (i_20639->v = Value((num(i_20639->v) + 1.0)));
 } if (!({ Value t39236 = i_20639->v; less(t39236, Value((std::ceil((((num(add(i0_20621, N8_20622)) * num(dx_20624)) - T4_20637) / G14_20636)) + 1.0)), 2); })) break;
{
double X_20641 = ((num(({ Value t39237 = i_20639->v; add(t39237, f2345(1.0, sd_20635, n3_20619, i_20639)); })) * G14_20636) + T4_20637); double a2_20642 = ({ double t39244 = ({ double t39243 = ({ Value t39241 = ({ const Value t39238 = get(K_20618, NM(308), SITE(25037)); ({ const Value t39239[] = {Value(X_20641), Value(function(w2346, "", 1, {}, 2))}; invoke(t39238, NM(424), SITE(25038), t39239, uint32_t(2)); }); }); (num(t39241) * ({ double t39240 = (((high4_20627 ? 0.3 : 0.08) + (0.62 * dawn_20634)) + (0.34 * num(get(here3_20632, NM(603), SITE(25039))))); (t39240 + (0.24 * num(get(here3_20632, NM(333), SITE(25040))))); })); }); (t39243 * ({ double t39242 = (0.4 + (0.6 * num(get(L2_20629, NM(389), SITE(25041))))); (t39242 + (0.2 * num(get(L2_20629, NM(436), SITE(25042))))); })); }); (t39244 - (num(f2345(0.0, sd_20635, n3_20619, i_20639)) * 0.55)); });
if ((a2_20642 < 0.04)) {
continue;
}
Value x_20643 = ({ const Value t39245 = K_20618; ({ const Value t39246[] = {Value(X_20641), z_20620}; invoke(t39245, NM(419), SITE(25043), t39246, uint32_t(2)); }); }); Value j_20644 = ({ const Value t39247[] = {Value(Jround(((num(x_20643) - num(x02_20623)) / num(SP_20625)))), Value(0.0), Value((num(N8_20622) - 1.0))}; call(G.clamp_24, undefined, t39247, uint32_t(3)); }); double foot7_20645 = ({ Value t39252 = get(K_20618, NM(417), SITE(25044)); Jmin(num(t39252), num(({ const Value t39248 = K_20618; ({ const Value t39249[] = {Value((num(({ const Value t39250 = get(K_20618, NM(308), SITE(25045)); ({ const Value t39251[] = {Value(X_20641)}; invoke(t39250, NM(481), SITE(25046), t39251, uint32_t(1)); }); })) - 1.0)), z_20620}; invoke(t39248, NM(420), SITE(25047), t39249, uint32_t(2)); }); }))); }); Value y_20646 = (high4_20627 ? ({ const Value t39253[] = {element(Y_20626, j_20644), Value(foot7_20645), Value((0.12 + (0.4 * num(f2345(2.0, sd_20635, n3_20619, i_20639)))))}; call(G.mix_25, undefined, t39253, uint32_t(3)); }) : ({ const Value t39254[] = {Value(foot7_20645), element(Y_20626, j_20644), Value((0.12 + (0.2 * num(f2345(2.0, sd_20635, n3_20619, i_20639)))))}; call(G.mix_25, undefined, t39254, uint32_t(3)); })); double w_20647 = ((46.0 + (90.0 * num(f2345(3.0, sd_20635, n3_20619, i_20639)))) * (high4_20627 ? 0.8 : 1.0)); double h4_20648 = ((high4_20627 ? 5.0 : 3.0) + (5.0 * num(f2345(4.0, sd_20635, n3_20619, i_20639))));
if (((less(x_20643, Value((num(get(get(K_20618, NM(259), SITE(25048)), NM(0), SITE(25049))) - w_20647)), 0) || less(x_20643, add(get(K_20618, NM(422), SITE(25050)), Value(w_20647)), 1)) || (high4_20627 && ((foot7_20645 - num(element(Y_20626, j_20644))) < 16.0)))) {
continue;
}
double A3_20649 = Jmin(0.5, a2_20642);
for (Walk t39255(listed({Value(1.0), Value(0.72), Value(0.46)})); t39255.next();) { Value q2_20652 = t39255.now();
{
(void)({ const double t39256 = (A3_20649 * 0.42); set(c2_20628, NM(72), Value(t39256), SITE(25051)); t39256; });
(void)({ const Value t39257 = c2_20628; invoke(t39257, NM(148), SITE(25052), nullptr, uint32_t(0)); });
(void)({ const Value t39258 = c2_20628; ({ const Value t39259[] = {Value((num(x_20643) - (w_20647 * num(q2_20652)))), y_20646}; invoke(t39258, NM(149), SITE(25053), t39259, uint32_t(2)); }); });
(void)({ const Value t39260 = c2_20628; ({ const Value t39261[] = {Value((num(x_20643) - ((w_20647 * 0.5) * num(q2_20652)))), Value((num(y_20646) - ({ double t39262 = (h4_20648 * num(q2_20652)); (t39262 * (1.1 + (0.5 * num(f2345(5.0, sd_20635, n3_20619, i_20639))))); }))), add(x_20643, Value(((w_20647 * 0.1) * num(q2_20652)))), Value((num(y_20646) - ({ double t39263 = (h4_20648 * num(q2_20652)); (t39263 * (0.7 + (0.7 * num(f2345(6.0, sd_20635, n3_20619, i_20639))))); }))), add(x_20643, Value((w_20647 * num(q2_20652)))), add(y_20646, Value((h4_20648 * 0.15)))}; invoke(t39260, NM(477), SITE(25054), t39261, uint32_t(6)); }); });
(void)({ const Value t39264 = c2_20628; ({ const Value t39265[] = {add(x_20643, Value(((w_20647 * 0.4) * num(q2_20652)))), add(y_20646, Value(((h4_20648 * 0.7) * num(q2_20652)))), Value((num(x_20643) - ((w_20647 * 0.5) * num(q2_20652)))), add(y_20646, Value(((h4_20648 * 0.6) * num(q2_20652)))), Value((num(x_20643) - (w_20647 * num(q2_20652)))), y_20646}; invoke(t39264, NM(477), SITE(25055), t39265, uint32_t(6)); }); });
(void)({ const Value t39266 = c2_20628; invoke(t39266, NM(74), SITE(25056), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t39267 = c2_20628; invoke(t39267, NM(61), SITE(25057), nullptr, uint32_t(0)); });
return undefined;
}
// function 56573
Value w2349(const Call& c) { (void)c;   const Value c2_20662 = c.fn->held_()[0];  Value p_20687 = c[0]; Value i_20688 = c[1]; 
return ({ const Value t39368 = c2_20662; const Value t39369 = element(t39368, (truthy(i_20688) ? TX(56) : TX(57))); ({ const Value t39370[] = {element(p_20687, 0.0), element(p_20687, 1.0)}; call(t39369, t39368, t39370, uint32_t(2)); }); });
}
// function 59824
Value w2464(const Call& c) { (void)c;     Value v_21711 = c[0]; 
return Value((num(v_21711) * 0.74));
}
// sunLamps 62691
Value f2604(Value K_22651, Value Q_22652, double z_22653, double cell3_22654, Value day17_22655, double len_22656) { Globals& G = *now_; if (missing(len_22656)) len_22656 = 0.56; 
if (truthy(get(K_22651, NM(1539), SITE(27798)))) {
return undefined;
}
const Value t43954 = listOf(({ const Value t43953[] = {K_22651, Value(z_22653), Value(cell3_22654)}; call(G.span4_1859, undefined, t43953, uint32_t(3)); })); Value x02_22657 = element(t43954, 0.0); Value x12_22658 = element(t43954, 1.0); const Value t43955 = K_22651; needObject(t43955); Value c2_22659 = get(t43955, NM(127), SITE(27799)); Value col_22660 = ({ const Value t43956 = K_22651; ({ const Value t43957[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_22655}; invoke(t43956, NM(360), SITE(27800), t43957, uint32_t(3)); }); }); double a2_22661 = (0.25 + (0.75 * num(day17_22655)));
{ double i_22662 = std::floor((num(x02_22657) / cell3_22654));
for (; ({ double t43959 = i_22662; (t43959 <= std::ceil((num(x12_22658) / cell3_22654))); }); (i_22662 = (i_22662 + 1.0))) {
{
double X_22663 = (i_22662 * cell3_22654); double R3_22664 = (({ Value t43966 = ({ const Value t43960 = Q_22652; ({ const Value t43961[] = {Value(X_22663), Value(z_22653)}; invoke(t43960, NM(375), SITE(27801), t43961, uint32_t(2)); }); }); Value t43967 = ({ const Value t43962 = Q_22652; ({ const Value t43963[] = {Value((X_22663 + (cell3_22654 * len_22656))), Value(z_22653)}; invoke(t43962, NM(375), SITE(27802), t43963, uint32_t(2)); }); }); Jmin(Jmin(num(t43966), num(t43967)), num(({ const Value t43964 = Q_22652; ({ const Value t43965[] = {Value((X_22663 + ((cell3_22654 * len_22656) / 2.0))), Value(z_22653)}; invoke(t43964, NM(375), SITE(27803), t43965, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_22664 < 30.0)) {
continue;
}
Value xa_22665 = ({ const Value t43968 = K_22651; ({ const Value t43969[] = {Value(X_22663), Value(z_22653)}; invoke(t43968, NM(419), SITE(27804), t43969, uint32_t(2)); }); }); Value xb_22666 = ({ const Value t43970 = K_22651; ({ const Value t43971[] = {Value((X_22663 + (cell3_22654 * len_22656))), Value(z_22653)}; invoke(t43970, NM(419), SITE(27805), t43971, uint32_t(2)); }); }); Value y_22667 = ({ const Value t43972 = K_22651; ({ const Value t43973[] = {add(({ const Value t43974 = Q_22652; ({ const Value t43975[] = {Value(X_22663)}; invoke(t43974, NM(479), SITE(27806), t43975, uint32_t(1)); }); }), Value(R3_22664)), Value(z_22653)}; invoke(t43972, NM(420), SITE(27807), t43973, uint32_t(2)); }); }); double h4_22668 = Jmax(1.4, ({ double t43976 = (3.0 * num(get(K_22651, NM(101), SITE(27808)))); (t43976 / num(add(Value(z_22653), get(K_22651, NM(409), SITE(27809))))); }));
if (less(y_22667, Value((num(get(get(K_22651, NM(259), SITE(27810)), NM(33), SITE(27811))) - 60.0)), 0)) {
continue;
}
double r_22669 = (26.0 + (9000.0 / (z_22653 + 90.0))); Value g_22670 = ({ const Value t43977 = c2_22659; ({ const Value t43978[] = {Value(0.0), Value((num(y_22667) - (r_22669 * 0.3))), Value(0.0), add(y_22667, Value(r_22669))}; invoke(t43977, NM(66), SITE(27812), t43978, uint32_t(4)); }); });
(void)({ const Value t43979 = g_22670; ({ const Value t43980[] = {Value(0.0), ({ const Value t43981 = K_22651; ({ const Value t43982[] = {col_22660, Value(0.0)}; invoke(t43981, NM(359), SITE(27813), t43982, uint32_t(2)); }); })}; invoke(t43979, NM(68), SITE(27814), t43980, uint32_t(2)); }); });
(void)({ const Value t43983 = g_22670; ({ const Value t43984[] = {Value(0.24), ({ const Value t43985 = K_22651; ({ const Value t43986[] = {col_22660, Value((0.34 * a2_22661))}; invoke(t43985, NM(359), SITE(27815), t43986, uint32_t(2)); }); })}; invoke(t43983, NM(68), SITE(27816), t43984, uint32_t(2)); }); });
(void)({ const Value t43987 = g_22670; ({ const Value t43988[] = {Value(1.0), ({ const Value t43989 = K_22651; ({ const Value t43990[] = {col_22660, Value(0.0)}; invoke(t43989, NM(359), SITE(27817), t43990, uint32_t(2)); }); })}; invoke(t43987, NM(68), SITE(27818), t43988, uint32_t(2)); }); });
(void)({ const Value t43991 = g_22670; set(c2_22659, NM(49), t43991, SITE(27819)); t43991; });
(void)({ const Value t43992 = c2_22659; invoke(t43992, NM(148), SITE(27820), nullptr, uint32_t(0)); });
(void)({ const Value t43993 = c2_22659; ({ const Value t43994[] = {xa_22665, Value((num(y_22667) - (r_22669 * 0.3)))}; invoke(t43993, NM(149), SITE(27821), t43994, uint32_t(2)); }); });
(void)({ const Value t43995 = c2_22659; ({ const Value t43996[] = {xb_22666, Value((num(y_22667) - (r_22669 * 0.3)))}; invoke(t43995, NM(62), SITE(27822), t43996, uint32_t(2)); }); });
(void)({ const Value t43997 = c2_22659; ({ const Value t43998[] = {add(xb_22666, Value((r_22669 * 0.5))), add(y_22667, Value(r_22669))}; invoke(t43997, NM(62), SITE(27823), t43998, uint32_t(2)); }); });
(void)({ const Value t43999 = c2_22659; ({ const Value t44000[] = {Value((num(xa_22665) - (r_22669 * 0.5))), add(y_22667, Value(r_22669))}; invoke(t43999, NM(62), SITE(27824), t44000, uint32_t(2)); }); });
(void)({ const Value t44001 = c2_22659; invoke(t44001, NM(74), SITE(27825), nullptr, uint32_t(0)); });
(void)({ const Value t44006 = ({ const Value t44002 = K_22651; ({ const Value t44003[] = {({ const Value t44004 = K_22651; ({ const Value t44005[] = {col_22660, G.WHITE14_1856, Value(0.5)}; invoke(t44004, NM(360), SITE(27826), t44005, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_22655))))}; invoke(t44002, NM(359), SITE(27827), t44003, uint32_t(2)); }); }); set(c2_22659, NM(49), t44006, SITE(27828)); t44006; });
(void)({ const Value t44007 = c2_22659; ({ const Value t44008[] = {xa_22665, Value((num(y_22667) - (h4_22668 / 2.0))), Value((num(xb_22666) - num(xa_22665))), Value(h4_22668)}; invoke(t44007, NM(73), SITE(27829), t44008, uint32_t(4)); }); });
}
} }
return undefined;
}
// leg3 65592
Value f2828(Value q2_24138, Value B8_24125, Value x_24128, Value P14_24127) { 
(void)({ const Value t47390 = B8_24125; ({ const Value t47391[] = {listed({listed({listed({add(x_24128, Value((num(q2_24138) * 1.78))), Value(0.0)}), listed({add(x_24128, Value((num(q2_24138) * 1.8))), Value(1.5)}), listed({add(x_24128, Value((num(q2_24138) * 1.5))), Value(2.3)})}), listed({listed({add(x_24128, Value((num(q2_24138) * 1.8))), Value(1.5)}), listed({add(x_24128, Value((num(q2_24138) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B8_24125, NM(361), SITE(29974)))))), Value(1.0), ({ const Value t47392[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_24127, undefined, t47392, uint32_t(1)); })}; invoke(t47390, NM(372), SITE(29975), t47391, uint32_t(4)); }); });
(void)({ const Value t47393 = B8_24125; ({ const Value t47394[] = {Value((num(add(x_24128, Value((num(q2_24138) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t47395[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_24127, undefined, t47395, uint32_t(1)); })}; invoke(t47393, NM(391), SITE(29976), t47394, uint32_t(5)); }); });
return undefined;
}
// function 65850
Value w2847(const Call& c) { (void)c;   const double X_24318 = num(c.fn->held_()[0]);  Value i2_24321 = c[0]; 
return Value((equal(get(i2_24321, NM(9), SITE(30234)), TX(17)) && (std::fabs((X_24318 - num(get(i2_24321, NM(283), SITE(30235))))) < 130.0)));
}
// Hs 65970
double f2857(double u_24392, Value R3_24380, Value h4_24386) { 
return (((num(R3_24380) * num(h4_24386)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_24392 * u_24392)))));
}
// function 66553
Value w2878(const Call& c) { (void)c;   const double i_24501 = num(c.fn->held_()[0]); const Value K_24497 = c.fn->held_()[1];  Value q2_24516 = c[0]; 
return Value((!equal(q2_24516, Value(f2876((i_24501 - 1.0), K_24497))) && !equal(q2_24516, Value(f2876((i_24501 + 1.0), K_24497)))));
}
// function 69101
Value w2986(const Call& c) { (void)c;     Value v_25195 = c[0]; 
return element(v_25195, 1.0);
}
// mould 69495
Value f3059(Value i_25549, Value what_25550) { Globals& G = *now_; 
Value c2_25551 = get(i_25549, NM(1599), SITE(32251)); Value H5_25552 = ({ const Value t50363[] = {what_25550}; call(G.hintOf_2118, undefined, t50363, uint32_t(1)); });
if (truthy(get(H5_25552, NM(106), SITE(32252)))) {
return null;
}
if (!truthy(get(i_25549, NM(498), SITE(32253)))) {
{
Value f3_25553 = ({ const Value t50367 = get(c2_25551, NM(498), SITE(32254)); truthy(t50367) ? t50367 : ({ const Value t50365 = ({ const Value t50364[] = {what_25550}; call(G.read3_2117, undefined, t50364, uint32_t(1)); }); ({ const Value t50366[] = {c2_25551}; call(t50365, undefined, t50366, uint32_t(1)); }); }); });
if (!truthy(f3_25553)) {
return null;
}
(void)({ const Value t50369 = ({ const Value t50368 = get(i_25549, NM(537), SITE(32255)); !t50368.none() ? t50368 : Value(9.0); }); set(f3_25553, NM(537), t50369, SITE(32256)); t50369; });
(void)({ const Value t50370 = f3_25553; set(i_25549, NM(498), t50370, SITE(32257)); t50370; });
if (truthy(get(c2_25551, NM(498), SITE(32258)))) {
(void)({ const Value t50371[] = {f3_25553, c2_25551}; call(G.recolour_2116, undefined, t50371, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t50372[] = {get(i_25549, NM(498), SITE(32259)), c2_25551}; call(G.recolour_2116, undefined, t50372, uint32_t(2)); });
if (({ Value t50373 = get(i_25549, NM(537), SITE(32260)); less(t50373, get(get(i_25549, NM(498), SITE(32261)), NM(537), SITE(32262)), 1); })) {
{
(void)({ Value t50377 = get(i_25549, NM(498), SITE(32265)); ({ const Value t50376 = ({ Value t50374 = get(c2_25551, NM(1180), SITE(32263)); Value t50375 = get(i_25549, NM(498), SITE(32264)); f3050(t50374, c2_25551, t50375, G.sheet3_2114, H5_25552); }); set(t50377, NM(1387), t50376, SITE(32266)); t50376; }); });
(void)({ Value t50379 = get(i_25549, NM(498), SITE(32268)); ({ const Value t50378 = get(i_25549, NM(537), SITE(32267)); set(t50379, NM(537), t50378, SITE(32269)); t50378; }); });
}
}
}
}
return get(i_25549, NM(498), SITE(32270));
}
// function 71909
Value w3172(const Call& c) { (void)c;   const double x02_26268 = num(c.fn->held_()[0]); const double x12_26269 = num(c.fn->held_()[1]); const double L2_26267 = num(c.fn->held_()[2]);  Value i_26282 = c[0]; 
return Value(((equal(get(i_26282, NM(9), SITE(32905)), TX(17)) || equal(get(i_26282, NM(9), SITE(32906)), TX(18))) && (std::fabs((num(get(i_26282, NM(283), SITE(32907))) - ((x02_26268 + x12_26269) / 2.0))) < ((L2_26267 / 2.0) + 140.0))));
}
// function 74237
Value w3203(const Call& c) { (void)c;     Value q2_26457 = c[0]; 
return Value(equal(get(q2_26457, NM(9), SITE(33176)), TX(253)));
}
// ok2 75923
bool f3238(double X_26699, Value K_26662) { 
return less(({ const Value t52304 = get(K_26662, NM(308), SITE(33482)); ({ const Value t52305[] = {Value(X_26699), Value(function(w3239, "", 1, {}, 2))}; invoke(t52304, NM(424), SITE(33483), t52305, uint32_t(2)); }); }), Value(0.5), 1);
}
// rail 82608
Value f3396(Value K_27783) { Globals& G = *now_; 
double z_27784 = 98.0; double m3_27786 = ({ Value t54604 = get(K_27783, NM(101), SITE(34848)); (num(t54604) / num(add(Value(z_27784), get(K_27783, NM(409), SITE(34849))))); }); Value xl_27787 = ({ const Value t54605 = K_27783; ({ const Value t54606[] = {get(K_27783, NM(283), SITE(34850)), Value(z_27784)}; invoke(t54605, NM(419), SITE(34851), t54606, uint32_t(2)); }); }); double Xa_27788 = ({ Value t54607 = get(K_27783, NM(283), SITE(34852)); (num(t54607) - (((num(xl_27787) - num(get(get(K_27783, NM(259), SITE(34853)), NM(0), SITE(34854)))) + 20.0) / m3_27786)); }); Value Xb_27789 = ({ Value t54608 = get(K_27783, NM(283), SITE(34855)); add(t54608, Value(((num(add(get(K_27783, NM(422), SITE(34856)), Value(20.0))) - num(xl_27787)) / m3_27786))); });
Value t_27790 = ({ const Value t54609 = get(K_27783, NM(346), SITE(34857)); ({ const Value t54610[] = {Value(function(w3398, "", 1, {Value(Xa_27788), Xb_27789}, 2))}; invoke(t54609, NM(469), SITE(34858), t54610, uint32_t(1)); }); });
if ((!truthy(t_27790) || !truthy(f3397((num(({ Value t54611 = get(t_27790, NM(283), SITE(34859)); add(t54611, get(t_27790, NM(85), SITE(34860))); })) / 2.0), K_27783)))) {
return undefined;
}
double a2_27791 = Jmax(Xa_27788, num(add(get(t_27790, NM(283), SITE(34861)), Value(260.0)))); double b_27792 = Jmin(num(Xb_27789), (num(get(t_27790, NM(85), SITE(34862))) - 260.0));
if ((b_27792 <= a2_27791)) {
return undefined;
}
Value hid_27793 = Value(function(w3399, "hid", 1, {K_27783}, 2)); Value P14_27795 = f228(K_27783, made(SHAPE(33), {({ const Value t54612 = K_27783; ({ const Value t54613[] = {get(K_27783, NM(283), SITE(34863)), Value(z_27784)}; invoke(t54612, NM(419), SITE(34864), t54613, uint32_t(2)); }); }), ({ const Value t54614 = K_27783; ({ const Value t54615[] = {({ const Value t54616 = get(K_27783, NM(308), SITE(34865)); ({ const Value t54617[] = {get(K_27783, NM(283), SITE(34866))}; invoke(t54616, NM(481), SITE(34867), t54617, uint32_t(1)); }); }), Value(z_27784)}; invoke(t54614, NM(420), SITE(34868), t54615, uint32_t(2)); }); }), Value(m3_27786), ({ const Value t54618[] = {K_27783, Value(z_27784)}; call(G.near23_2307, undefined, t54618, uint32_t(2)); }), ({ const Value t54619 = K_27783; ({ const Value t54620[] = {get(K_27783, NM(92), SITE(34869)), Value(0.5)}; invoke(t54619, NM(359), SITE(34870), t54620, uint32_t(2)); }); }), Value(function(w3402, "r", 0, {}, 2))}), undefined); Value q2_27796 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_27793; undefined; });
double n3_27798 = std::ceil(((b_27792 - a2_27791) / 10.0)); Value l_27799 = ({ const Value t54621[] = {Value(n3_27798), Value(function(w3404, "", 1, {Value(a2_27791), Value(b_27792)}, 2))}; call(G.ring_2562, undefined, t54621, uint32_t(2)); });
{ double X_27809 = (std::ceil((a2_27791 / 32.0)) * 32.0);
for (; (X_27809 < b_27792); (void)(X_27809 = (X_27809 + 32.0))) {
(void)({ const Value t54623 = P14_27795; ({ const Value t54624[] = {listed({listed({Value((({ double t54625 = X_27809; (t54625 - num(get(K_27783, NM(283), SITE(34871)))); }) - 0.55)), Value((f3403(Value(X_27809), K_27783) - 2.0))}), listed({Value((({ double t54626 = X_27809; (t54626 - num(get(K_27783, NM(283), SITE(34872)))); }) - 0.55)), Value((({ double t54627 = f3403(Value(X_27809), K_27783); (t54627 + f3401(Value(X_27809), K_27783)); }) - 1.2))}), listed({Value((({ double t54628 = X_27809; (t54628 - num(get(K_27783, NM(283), SITE(34873)))); }) + 0.55)), Value((({ double t54629 = f3403(Value(X_27809), K_27783); (t54629 + f3401(Value(X_27809), K_27783)); }) - 1.2))}), listed({Value((({ double t54630 = X_27809; (t54630 - num(get(K_27783, NM(283), SITE(34874)))); }) + 0.55)), Value((f3403(Value(X_27809), K_27783) - 2.0))})}), q2_27796}; invoke(t54623, NM(129), SITE(34875), t54624, uint32_t(2)); }); });
} }
(void)({ const Value t54631 = P14_27795; ({ const Value t54632[] = {({ Arr* t54633 = array(2); spread(t54633, ({ const Value t54634 = l_27799; ({ const Value t54635[] = {Value(function(w3405, "", 1, {K_27783}, 2))}; invoke(t54634, NM(41), SITE(34876), t54635, uint32_t(1)); }); })); spread(t54633, ({ const Value t54638 = ({ const Value t54637 = ({ const Value t54636 = l_27799; invoke(t54636, NM(358), SITE(34877), nullptr, uint32_t(0)); }); invoke(t54637, NM(160), SITE(34878), nullptr, uint32_t(0)); }); ({ const Value t54639[] = {Value(function(w3406, "", 1, {K_27783}, 2))}; invoke(t54638, NM(41), SITE(34879), t54639, uint32_t(1)); }); })); Value{t54633}; }), q2_27796}; invoke(t54631, NM(129), SITE(34880), t54632, uint32_t(2)); }); });
for (Walk t54640(listed({listed({add(get(t_27790, NM(283), SITE(34881)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_27790, NM(85), SITE(34882))) - 260.0)), Value((-1.0))})})); t54640.next();) { const Value t54641 = listOf(t54640.now()); Value X_27812 = element(t54641, 0.0); Value d_27813 = element(t54641, 1.0);
if ((less(X_27812, Value((Xa_27788 - 30.0)), 1) && less(X_27812, add(Xb_27789, Value(30.0)), 0))) {
{
double x_27814 = ({ double t54642 = (num(X_27812) - num(get(K_27783, NM(283), SITE(34883)))); (t54642 + (less(d_27813, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_27815 = f3403(X_27812, K_27783);
(void)({ const Value t54643 = P14_27795; ({ const Value t54644[] = {Value(x_27814), Value((y_27815 - 2.0)), Value(18.0), Value((f3401(X_27812, K_27783) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t54643, NM(259), SITE(34884), t54644, uint32_t(5)); }); });
(void)({ const Value t54645 = P14_27795; ({ const Value t54646[] = {Value((x_27814 - 1.0)), Value(((y_27815 + f3401(X_27812, K_27783)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t54645, NM(259), SITE(34885), t54646, uint32_t(5)); }); });
(void)({ const Value t54647 = P14_27795; ({ const Value t54648[] = {listed({listed({listed({Value((x_27814 + 1.0)), Value(((y_27815 + f3401(X_27812, K_27783)) - 1.6))}), listed({Value((x_27814 + 1.0)), Value(((y_27815 + f3401(X_27812, K_27783)) + 2.8))})}), listed({listed({Value((x_27814 + 17.0)), Value(((y_27815 + f3401(X_27812, K_27783)) - 1.6))}), listed({Value((x_27814 + 17.0)), Value(((y_27815 + f3401(X_27812, K_27783)) + 2.8))})})}), get(P14_27795, NM(365), SITE(34886)), Value(1.2)}; invoke(t54647, NM(372), SITE(34887), t54648, uint32_t(3)); }); });
(void)({ const Value t54649 = P14_27795; ({ const Value t54650[] = {Value((x_27814 + 1.4)), Value((y_27815 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(532), {Value(0.8)})}; invoke(t54649, NM(380), SITE(34888), t54650, uint32_t(10)); }); });
}
}
}
double c2_27800 = (num(({ Value t54651 = get(t_27790, NM(283), SITE(34889)); add(t54651, get(t_27790, NM(85), SITE(34890))); })) / 2.0); double way2_27801 = (({ Value t54652 = get(t_27790, NM(85), SITE(34891)); (num(t54652) - num(get(t_27790, NM(283), SITE(34892)))); }) + 500.0);
for (Walk t54653(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t54653.next();) { const Value t54654 = listOf(t54653.now()); Value dir_27816 = element(t54654, 0.0); Value ph_27817 = element(t54654, 1.0);
{
Value X_27818 = add(Value(c2_27800), ({ const Value t54655[] = {K_27783, Value(way2_27801), Value(14.0), ph_27817, dir_27816}; call(G.run_346, undefined, t54655, uint32_t(5)); }));
if (((less(X_27818, Value((a2_27791 - 30.0)), 0) || less(X_27818, Value((b_27792 + 30.0)), 1)) || ({ double t54657 = std::fabs((num(X_27818) - c2_27800)); (t54657 > ((({ Value t54656 = get(t_27790, NM(85), SITE(34893)); (num(t54656) - num(get(t_27790, NM(283), SITE(34894)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_27819 = 0.0;
for (; (e_27819 < 4.0); (e_27819 = (e_27819 + 1.0))) {
{
double x_27820 = ({ double t54659 = (num(X_27818) - num(get(K_27783, NM(283), SITE(34895)))); (t54659 + ((e_27819 - 1.5) * 9.6)); }); double y_27821 = (({ double t54660 = f3403(X_27818, K_27783); (t54660 + f3401(X_27818, K_27783)); }) - 0.9); double w_27822 = 9.2;
(void)({ const Value t54661 = P14_27795; ({ const Value t54662[] = {listed({listed({Value((x_27820 - (w_27822 / 2.0))), Value(y_27821)}), listed({Value(((x_27820 - (w_27822 / 2.0)) - ((less(dir_27816, Value(0.0), 0) && !truthy(e_27819)) ? 1.6 : 0.0))), Value((y_27821 + 1.6))}), listed({Value((x_27820 - (w_27822 / 2.0))), Value((y_27821 + 3.7))}), listed({Value((x_27820 + (w_27822 / 2.0))), Value((y_27821 + 3.7))}), listed({Value(((x_27820 + (w_27822 / 2.0)) + ((less(dir_27816, Value(0.0), 1) && (e_27819 == 3.0)) ? 1.6 : 0.0))), Value((y_27821 + 1.6))}), listed({Value((x_27820 + (w_27822 / 2.0))), Value(y_27821)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t54661, NM(129), SITE(34896), t54662, uint32_t(2)); }); });
(void)({ const Value t54663 = P14_27795; ({ const Value t54664[] = {Value(((x_27820 - (w_27822 / 2.0)) + 0.5)), Value((y_27821 + 1.7)), Value((w_27822 - 1.0)), Value(1.3), ({ const Value t54665 = K_27783; ({ const Value t54666[] = {({ const Value t54667 = K_27783; ({ const Value t54668[] = {({ const Value t54669 = get(K_27783, NM(97), SITE(34897)); ({ const Value t54670[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t54669, NM(393), SITE(34898), t54670, uint32_t(1)); }); }), G.WARM2_340, Value((0.85 * num(({ const Value t54671 = get(K_27783, NM(97), SITE(34899)); ({ const Value t54672[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t54671, NM(84), SITE(34900), t54672, uint32_t(4)); }); }))))}; invoke(t54667, NM(360), SITE(34901), t54668, uint32_t(3)); }); })}; invoke(t54665, NM(359), SITE(34902), t54666, uint32_t(1)); }); }), Value(false)}; invoke(t54663, NM(259), SITE(34903), t54664, uint32_t(6)); }); });
(void)({ const Value t54673 = P14_27795; ({ const Value t54674[] = {Value((x_27820 - (w_27822 / 2.0))), Value((y_27821 + 0.7)), Value(w_27822), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t54673, NM(259), SITE(34904), t54674, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 84971
Value w3449(const Call& c) { (void)c;   const double X_28096 = num(c.fn->held_()[0]);  Value q2_28101 = c[0]; 
return Value(((equal(get(q2_28101, NM(9), SITE(35276)), TX(253)) && less(Value(X_28096), add(get(q2_28101, NM(283), SITE(35277)), Value(120.0)), 1)) && (X_28096 < (num(get(q2_28101, NM(85), SITE(35278))) - 140.0))));
}
// grav 85183
bool f3468(Value X_28287, Value world_28277, Value K_28264) { 
Value q2_28288 = ({ const Value t55745 = world_28277; ({ const Value t55746[] = {X_28287, get(get(K_28264, NM(310), SITE(35584)), NM(89), SITE(35585))}; invoke(t55745, NM(6), SITE(35586), t55746, uint32_t(2)); }); });
return equal(get(q2_28288, NM(598), SITE(35587)), TX(332));
}
// function 86612
Value w3551(const Call& c) { Globals& G = *now_; (void)c;   const double i_28925 = num(c.fn->held_()[0]);  Value K2_28985 = c[0]; Value P15_28986 = c[1]; 
const Value t57141 = K2_28985; needObject(t57141); Value c3_28987 = get(t57141, NM(127), SITE(36370)); Value L3_28988 = get(t57141, NM(97), SITE(36371)); Value time_28989 = get(t57141, NM(90), SITE(36372)); double T4_28990 = ((num(time_28989) / 6.0) + i_28925); double k_28991 = Jmod((Jmod(std::floor(T4_28990), 3.0) + 3.0), 3.0); double v_28992 = (T4_28990 - std::floor(T4_28990)); Value q2_28993 = ({ Value t57142 = G.NEON2_1561; element(t57142, element(G.COLS2_1562, Jmod(double(i32(i_28925) & i32(255.0)), 7.0))); }); Value q22_28994 = ({ Value t57143 = G.NEON2_1561; element(t57143, element(G.COLS2_1562, Jmod(double(i32((i_28925 + 2.0)) & i32(255.0)), 7.0))); }); double on13_28995 = (0.4 + (0.6 * num(get(L3_28988, NM(79), SITE(36373)))));
(void)({ const Value t57144 = c3_28987; invoke(t57144, NM(54), SITE(36374), nullptr, uint32_t(0)); });
(void)({ const Value t57145 = c3_28987; invoke(t57145, NM(148), SITE(36375), nullptr, uint32_t(0)); });
(void)({ const Value t57146 = c3_28987; ({ const Value t57147[] = {({ const Value t57148 = P15_28986; ({ const Value t57149[] = {Value(0.9)}; invoke(t57148, NM(300), SITE(36376), t57149, uint32_t(1)); }); }), ({ const Value t57150 = P15_28986; ({ const Value t57151[] = {Value(18.7)}; invoke(t57150, NM(367), SITE(36377), t57151, uint32_t(1)); }); }), Value((9.8 * num(get(P15_28986, NM(361), SITE(36378))))), Value((12.4 * num(get(P15_28986, NM(361), SITE(36379)))))}; invoke(t57146, NM(391), SITE(36380), t57147, uint32_t(4)); }); });
(void)({ const Value t57152 = c3_28987; invoke(t57152, NM(414), SITE(36381), nullptr, uint32_t(0)); });
(void)({ const Value t57153 = P15_28986; ({ const Value t57154[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t57155 = K2_28985; ({ const Value t57156[] = {({ const Value t57157 = K2_28985; ({ const Value t57158[] = {G.BLACK16_2702, q2_28993, Value((0.3 * on13_28995))}; invoke(t57157, NM(360), SITE(36382), t57158, uint32_t(3)); }); })}; invoke(t57155, NM(359), SITE(36383), t57156, uint32_t(1)); }); }), Value(false)}; invoke(t57153, NM(259), SITE(36384), t57154, uint32_t(6)); }); });
if ((k_28991 == 0.0)) {
{ double e_28996 = 0.0;
for (; (e_28996 < 7.0); (e_28996 = (e_28996 + 1.0))) {
(void)({ const Value t57160 = P15_28986; ({ const Value t57161[] = {Value((1.6 + (e_28996 * 1.4))), Value((6.3 + Jmod(((v_28992 * 14.0) + (e_28996 * 5.3)), 14.0))), Value(0.8), ({ const Value t57162 = K2_28985; ({ const Value t57163[] = {(truthy(double(i32(e_28996) & i32(1.0))) ? q2_28993 : q22_28994), Value((0.8 * on13_28995))}; invoke(t57162, NM(359), SITE(36385), t57163, uint32_t(2)); }); }), Value(false)}; invoke(t57160, NM(130), SITE(36386), t57161, uint32_t(5)); }); });
} }
} else {
if ((k_28991 == 1.0)) {
{ double e_28997 = 0.0;
for (; (e_28997 < 5.0); (e_28997 = (e_28997 + 1.0))) {
(void)({ const Value t57165 = P15_28986; ({ const Value t57166[] = {listed({listed({Value((((-6.0) + (v_28992 * 8.0)) + (e_28997 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28992 * 8.0)) + (e_28997 * 4.0))), Value(18.7)}), listed({Value(((v_28992 * 8.0) + (e_28997 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28992 * 8.0)) + (e_28997 * 4.0))), Value(6.3)})}), ({ const Value t57167 = K2_28985; ({ const Value t57168[] = {q22_28994, Value((0.5 * on13_28995))}; invoke(t57167, NM(359), SITE(36387), t57168, uint32_t(2)); }); }), Value(false)}; invoke(t57165, NM(129), SITE(36388), t57166, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t57169 = P15_28986; ({ const Value t57170[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28992))), null, Value(true)}; invoke(t57169, NM(130), SITE(36389), t57170, uint32_t(5)); }); });
(void)({ const Value t57171 = P15_28986; ({ const Value t57172[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28992) - 1.0))))), ({ const Value t57173 = K2_28985; ({ const Value t57174[] = {q2_28993, Value((0.8 * on13_28995))}; invoke(t57173, NM(359), SITE(36390), t57174, uint32_t(2)); }); }), Value(false)}; invoke(t57171, NM(130), SITE(36391), t57172, uint32_t(5)); }); });
(void)({ const Value t57175 = P15_28986; ({ const Value t57176[] = {TX(2103), Value(5.8), Value(11.4), Value(2.4), ({ const Value t57177 = K2_28985; ({ const Value t57178[] = {G.WHITE24_2700, Value(on13_28995)}; invoke(t57177, NM(359), SITE(36392), t57178, uint32_t(2)); }); })}; invoke(t57175, NM(60), SITE(36393), t57176, uint32_t(5)); }); });
}
}
}
(void)({ const Value t57179 = c3_28987; invoke(t57179, NM(61), SITE(36394), nullptr, uint32_t(0)); });
(void)({ const Value t57180[] = {K2_28985, ({ const Value t57181 = P15_28986; ({ const Value t57182[] = {Value(5.8)}; invoke(t57181, NM(300), SITE(36395), t57182, uint32_t(1)); }); }), ({ const Value t57183 = P15_28986; ({ const Value t57184[] = {Value(12.4)}; invoke(t57183, NM(367), SITE(36396), t57184, uint32_t(1)); }); }), Value((11.0 * num(get(P15_28986, NM(361), SITE(36397))))), q2_28993, Value((0.3 * num(get(L3_28988, NM(79), SITE(36398)))))}; call(G.glow_1567, undefined, t57180, uint32_t(6)); });
return undefined;
}
// pools2 92373
Value f3635(Value K_29754, Value n3_29755, Value z_29756, Value i0_29757, Value N8_29758, Value dx_29759) { Globals& G = *now_; 
const Value t58675 = K_29754; needObject(t58675); Value c2_29760 = get(t58675, NM(127), SITE(37274)); Value css11_29761 = get(t58675, NM(359), SITE(37275)); Value mixc12_29762 = get(t58675, NM(360), SITE(37276)); Value L2_29763 = get(t58675, NM(97), SITE(37277)); Value world_29764 = get(t58675, NM(308), SITE(37278)); Value PX_29765 = get(t58675, NM(419), SITE(37279)); Value PY_29766 = get(t58675, NM(420), SITE(37280)); Value land_29767 = get(t58675, NM(287), SITE(37281)); Value f3_29768 = get(t58675, NM(101), SITE(37282)); Value dz_29769 = get(t58675, NM(409), SITE(37283)); Value G14_29770 = element(G.POOLS_2900, z_29756); double m3_29771 = (num(f3_29768) / num(add(z_29756, dz_29769))); double a2_29772 = (std::floor(((num(i0_29757) * num(dx_29759)) / num(G14_29770))) - 1.0); double b_29773 = (std::ceil(((num(add(i0_29757, N8_29758)) * num(dx_29759)) / num(G14_29770))) + 1.0); Value water5_29774 = (truthy(get(L2_29763, NM(432), SITE(37287))) ? ({ const Value t58676[] = {get(L2_29763, NM(399), SITE(37284)), get(L2_29763, NM(38), SITE(37285)), Value(0.3)}; call(mixc12_29762, undefined, t58676, uint32_t(3)); }) : get(L2_29763, NM(399), SITE(37286)));
{ Box* i_29775 = box(Value(a2_29772));
for (bool t58677 = false;; t58677 = true) { if (t58677) { i_29775 = box(i_29775->v); (i_29775->v = Value((num(i_29775->v) + 1.0)));
 } if (!less(i_29775->v, Value(b_29773), 2)) break;
{

if (less(f3636(0.0, world_29764, n3_29755, i_29775), Value(0.5), 1)) {
continue;
}
double X_29777 = (num(({ Value t58678 = i_29775->v; add(t58678, f3636(1.0, world_29764, n3_29755, i_29775)); })) * num(G14_29770));
if ((less(({ const Value t58679[] = {K_29754, Value(X_29777), TX(2135)}; call(G.share4_2896, undefined, t58679, uint32_t(3)); }), Value(0.8), 0) || (({ Value t58684 = ({ const Value t58680 = land_29767; ({ const Value t58681[] = {Value(X_29777), z_29756}; invoke(t58680, NM(6), SITE(37288), t58681, uint32_t(2)); }); }); Jmin(num(t58684), num(({ const Value t58682 = land_29767; ({ const Value t58683[] = {Value(X_29777), Value((num(z_29756) * 0.8))}; invoke(t58682, NM(6), SITE(37289), t58683, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29778 = ({ const Value t58685[] = {({ Value t58688 = get(element(get(land_29767, NM(704), SITE(37290)), n3_29755), NM(103), SITE(37291)); element(t58688, ({ const Value t58686 = land_29767; ({ const Value t58687[] = {n3_29755, f3_29768, Value(Jround((X_29777 / num(dx_29759))))}; invoke(t58686, NM(1353), SITE(37292), t58687, uint32_t(3)); }); })); }), z_29756}; call(PY_29766, undefined, t58685, uint32_t(2)); }); double deep4_29779 = ({ Value t58691 = ({ const Value t58689[] = {Value(0.0), Value((num(z_29756) * 0.72))}; call(PY_29766, undefined, t58689, uint32_t(2)); }); (num(t58691) - num(({ const Value t58690[] = {Value(0.0), z_29756}; call(PY_29766, undefined, t58690, uint32_t(2)); }))); }); double w_29780 = ((num(G14_29770) * (0.22 + (0.3 * num(f3636(2.0, world_29764, n3_29755, i_29775))))) * m3_29771); double h4_29781 = Jmin((deep4_29779 * 0.34), (w_29780 * 0.12)); Value x_29782 = ({ const Value t58692[] = {Value(X_29777), z_29756}; call(PX_29765, undefined, t58692, uint32_t(2)); }); Value Y02_29783 = add(y_29778, Value((deep4_29779 * (0.3 + (0.35 * num(f3636(3.0, world_29764, n3_29755, i_29775)))))));
(void)({ const Value t58693 = c2_29760; invoke(t58693, NM(148), SITE(37293), nullptr, uint32_t(0)); });
(void)({ const Value t58694 = c2_29760; ({ const Value t58695[] = {x_29782, Y02_29783, Value(w_29780), Value(h4_29781), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58694, NM(170), SITE(37294), t58695, uint32_t(7)); }); });
(void)({ const Value t58696 = c2_29760; ({ const Value t58697[] = {add(x_29782, Value((w_29780 * (0.5 - num(f3636(4.0, world_29764, n3_29755, i_29775)))))), add(Y02_29783, Value((h4_29781 * 0.5))), Value((w_29780 * 0.62)), Value((h4_29781 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58696, NM(170), SITE(37295), t58697, uint32_t(7)); }); });
(void)({ const Value t58704 = ({ const Value t58698[] = {({ const Value t58699[] = {({ const Value t58700 = K_29754; ({ const Value t58701[] = {z_29756, ({ const Value t58702 = L2_29763; ({ const Value t58703[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t58702, NM(393), SITE(37296), t58703, uint32_t(1)); }); })}; invoke(t58700, NM(408), SITE(37297), t58701, uint32_t(2)); }); }), water5_29774, Value(0.35)}; call(mixc12_29762, undefined, t58699, uint32_t(3)); })}; call(css11_29761, undefined, t58698, uint32_t(1)); }); set(c2_29760, NM(49), t58704, SITE(37298)); t58704; });
(void)({ const Value t58705 = c2_29760; invoke(t58705, NM(74), SITE(37299), nullptr, uint32_t(0)); });
(void)({ const Value t58706 = c2_29760; invoke(t58706, NM(148), SITE(37300), nullptr, uint32_t(0)); });
(void)({ const Value t58707 = c2_29760; ({ const Value t58708[] = {x_29782, add(Y02_29783, Value((h4_29781 * 0.22))), Value((w_29780 * 0.95)), Value((h4_29781 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58707, NM(170), SITE(37301), t58708, uint32_t(7)); }); });
(void)({ const Value t58711 = ({ const Value t58709[] = {({ const Value t58710[] = {water5_29774, get(L2_29763, NM(287), SITE(37302)), Value(0.16)}; call(mixc12_29762, undefined, t58710, uint32_t(3)); })}; call(css11_29761, undefined, t58709, uint32_t(1)); }); set(c2_29760, NM(49), t58711, SITE(37303)); t58711; });
(void)({ const Value t58712 = c2_29760; invoke(t58712, NM(74), SITE(37304), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 94091
Value w3667(const Call& c) { (void)c;   const double a2_29998 = num(c.fn->held_()[0]); const double w_29999 = num(c.fn->held_()[1]); const double top2_29997 = num(c.fn->held_()[2]);  Value e_30031 = c[0]; 
return listed({listed({Value(((a2_29998 + 1.0) + ((num(e_30031) * (w_29999 - 4.0)) / 4.0))), Value((top2_29997 + 0.3))}), listed({Value(((a2_29998 + 1.0) + ((num(e_30031) * (w_29999 - 4.0)) / 4.0))), Value((top2_29997 + 1.1))})});
}
// function 98917
Value w3790(const Call& c) { (void)c;   const Value a2_31183 = c.fn->held_()[0];  Value __31184 = c[0]; Value e_31185 = c[1]; 
return listed({listed({Value(({ double t62460 = (num(a2_31183) - 15.0); (t62460 + (num(e_31185) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62461 = (num(a2_31183) - 15.0); (t62461 + (num(e_31185) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_31185) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 102850
Value w3842(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31509 = c.fn->held_()[0]; const double k_31512 = num(c.fn->held_()[1]);  Value e_31514 = c[0]; Value j_31515 = c[1]; 
return ({ const Value t63189[] = {e_31514, element(get(r_31509, NM(702), SITE(39503)), j_31515), Value(k_31512)}; call(G.mix_25, undefined, t63189, uint32_t(3)); });
}
// f3 103421
Value w3954(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// X 103443
Value f3959(Value a2_32171, Value b_32172, Value W6_32053, Value E2_31837, Value len_31848) { Globals& G = *now_; 
return f3940(({ Value t64490 = f3937(a2_32171, E2_31837); (num(t64490) * num(({ const Value t64488[] = {get(E2_31837, NM(560), SITE(40202)), ({ const Value t64489[] = {Value((num(b_32172) / num(len_31848)))}; call(G.clamp_24, undefined, t64489, uint32_t(1)); })}; call(G.line4_3197, undefined, t64488, uint32_t(2)); }))); }), a2_32171, b_32172, E2_31837);
}
// function 104584
Value w4074(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32718 = c.fn->held_()[0]; const Value P14_32715 = c.fn->held_()[1]; const Value v_32716 = c.fn->held_()[2]; const Value k_32720 = c.fn->held_()[3]; const Value side7_32717 = c.fn->held_()[4];   
if (!equal(get(o_32718, NM(649), SITE(40507)), Value(0.0))) {
(void)({ const Value t65163[] = {P14_32715, ({ const Value t65164 = get(o_32718, NM(0), SITE(40508)); !t65164.none() ? t65164 : Value((num(element(v_32716, 1.0)) * 0.5)); }), add(element(v_32716, 0.0), Value(9.0)), k_32720, Value(0.3)}; call(G.seat_3215, undefined, t65163, uint32_t(5)); });
}
(void)({ double t65170 = ({ double t65167 = (-num(({ const Value t65165[] = {P14_32715, made(SHAPE(596), {side7_32717})}; call(G.drv_3216, undefined, t65165, uint32_t(2)); }))); (t65167 * num(({ const Value t65166 = get(o_32718, NM(0), SITE(40509)); !t65166.none() ? t65166 : Value((num(element(v_32716, 1.0)) * 0.5)); }))); }); f4042(P14_32715, Value(t65170), ({ const Value t65169 = get(o_32718, NM(33), SITE(40510)); !t65169.none() ? t65169 : ({ const Value t65168[] = {element(v_32716, 0.0), element(v_32716, 2.0), Value(0.5)}; call(G.I_3202, undefined, t65168, uint32_t(3)); }); }), k_32720, 0.6); });
return undefined;
}
// at11 108794
Value f4110(double i_32927, Value shut3_32921, Value p_32920, Value n3_32922) { 
return (truthy(shut3_32921) ? element(p_32920, Jmod(num(add(Value(i_32927), n3_32922)), num(n3_32922))) : element(p_32920, i_32927));
}
// untilStop 132090
Value f4217(Value ghost2_33669, Value finish2_33670, Value end_33671) { 
Value n3_33672 = ({ const Value t67529 = ghost2_33669; ({ const Value t67530[] = {Value(function(w4218, "", 1, {finish2_33670}, 2))}; invoke(t67529, NM(614), SITE(41733), t67530, uint32_t(1)); }); });
if (less(n3_33672, Value(0.0), 0)) {
(void)(n3_33672 = Value((num(lengthOf(ghost2_33669, SITE(41734))) - 1.0)));
}
Value pos_33673 = ({ const Value t67531 = ghost2_33669; ({ const Value t67532[] = {Value(0.0), add(n3_33672, Value(1.0))}; invoke(t67531, NM(358), SITE(41735), t67532, uint32_t(2)); }); });
Value p_33674 = element(pos_33673, n3_33672); double v_33675 = (({ Value t67533 = element(pos_33673, n3_33672); (num(t67533) - num(element(pos_33673, Jmax(0.0, (num(n3_33672) - 1.0))))); }) * 10.0);
double dec_33676 = Jmax(6.9, ({ double t67536 = ({ double t67534 = v_33675; (t67534 * v_33675); }); (t67536 / (2.0 * Jmax(5.0, ({ double t67535 = (num(end_33671) - 12.0); (t67535 - num(p_33674)); })))); }));
while (((v_33675 > 0.0) && less(lengthOf(pos_33673, SITE(41736)), Value(2400.0), 0))) {
{
(void)(v_33675 = Jmax(0.0, (v_33675 - (dec_33676 * 0.1))));
(void)(p_33674 = ({ Value t67537 = p_33674; add(t67537, Value((v_33675 * 0.1))); }));
(void)({ const Value t67538 = pos_33673; ({ const Value t67539[] = {p_33674}; invoke(t67538, NM(5), SITE(41737), t67539, uint32_t(1)); }); });
}
}
return pos_33673;
}
// programme 135447
Value f4223(Value songs_33715, Value lines2_33716, Value rnd5_33717) { Globals& G = *now_; if (missing(rnd5_33717)) rnd5_33717 = get(global(NM(39), SITE(41756)), NM(1283), SITE(41757)); 

Value l_33719 = null;
{ double i_33734 = 0.0;
for (; ((i_33734 < 200.0) && !truthy(l_33719)); (i_33734 = (i_33734 + 1.0))) {
(void)(l_33719 = f4224(songs_33715, rnd5_33717));
} }
(void)({ Value t67570 = l_33719; if (t67570.none()) { t67570 = ({ const Value t67571[] = {songs_33715, rnd5_33717}; call(G.mix15_4024, undefined, t67571, uint32_t(2)); }); l_33719 = t67570; } t67570; });
if (!truthy(lengthOf(lines2_33716, SITE(41758)))) {
return l_33719;
}
Value blocks3_33720 = Value(array());
{ Box* n3_33735 = box(lengthOf(l_33719, SITE(41759)));
for (bool t67572 = false;; t67572 = true) { if (t67572) { n3_33735 = box(n3_33735->v);  } if (!less(n3_33735->v, Value(0.0), 1)) break;
{
Value g_33736 = ({ const Value t67573 = listed({Value(3.0), Value(4.0)}); ({ const Value t67574[] = {Value(function(w4228, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33735), 0)}, 2))}; invoke(t67573, NM(4), SITE(41760), t67574, uint32_t(1)); }); }); Value k_33737 = (truthy(lengthOf(g_33736, SITE(41762))) ? element(g_33736, double(i32(({ Value t67575 = call(rnd5_33717, undefined, nullptr, uint32_t(0)); (num(t67575) * num(lengthOf(g_33736, SITE(41761)))); })) | i32(0.0))) : n3_33735->v);
(void)({ const Value t67576 = blocks3_33720; ({ const Value t67577[] = {({ const Value t67578 = l_33719; ({ const Value t67579[] = {Value(0.0), k_33737}; invoke(t67578, NM(87), SITE(41763), t67579, uint32_t(2)); }); })}; invoke(t67576, NM(5), SITE(41764), t67577, uint32_t(1)); }); });
(void)(n3_33735->v = Value((num(n3_33735->v) - num(k_33737))));
}
} }
double far6_33721 = Jmin(3.0, (num(lengthOf(lines2_33716, SITE(41765))) - 1.0)); Value said_33722 = Value(array());
{ double i_33739 = 0.0;
for (; ({ double t67581 = i_33739; less(Value(t67581), lengthOf(blocks3_33720, SITE(41766)), 0); }); (i_33739 = (i_33739 + 1.0))) {
{
Value near11_33740 = ({ Arr* t67582 = array(2); spread(t67582, ({ const Value t67583 = said_33722; ({ const Value t67584[] = {Value((-far6_33721))}; invoke(t67583, NM(358), SITE(41767), t67584, uint32_t(1)); }); })); spread(t67582, (({ double t67588 = (i_33739 + far6_33721); less(Value(t67588), lengthOf(blocks3_33720, SITE(41770)), 3); }) ? ({ const Value t67585 = said_33722; ({ const Value t67586[] = {Value(0.0), Value((({ double t67587 = (i_33739 + far6_33721); (t67587 - num(lengthOf(blocks3_33720, SITE(41768)))); }) + 1.0))}; invoke(t67585, NM(358), SITE(41769), t67586, uint32_t(2)); }); }) : Value(array()))); Value{t67582}; }); Value f3_33742 = ({ const Value t67592 = ({ const Value t67590 = ({ const Value t67589[] = {lines2_33716, rnd5_33717}; call(G.mix15_4024, undefined, t67589, uint32_t(2)); }); ({ const Value t67591[] = {Value(function(w4231, "", 1, {Value(far6_33721), near11_33740}, 2))}; invoke(t67590, NM(4), SITE(41771), t67591, uint32_t(1)); }); }); ({ const Value t67593[] = {Value(function(w4232, "", 2, {said_33722}, 2))}; invoke(t67592, NM(21), SITE(41772), t67593, uint32_t(1)); }); });
(void)({ const Value t67594 = said_33722; ({ const Value t67595[] = {({ const Value t67597 = element(f3_33742, 0.0); !t67597.none() ? t67597 : element(lines2_33716, ({ double t67596 = i_33739; Jmod(t67596, num(lengthOf(lines2_33716, SITE(41773)))); })); })}; invoke(t67594, NM(5), SITE(41774), t67595, uint32_t(1)); }); });
}
} }
return ({ const Value t67598 = blocks3_33720; ({ const Value t67599[] = {Value(function(w4233, "", 2, {said_33722}, 2))}; invoke(t67598, NM(588), SITE(41775), t67599, uint32_t(1)); }); });
}
// function 139414
Value w4268(const Call& c) { (void)c;   const Value s2_33960 = c.fn->held_()[0];  Value id_33982 = c[0]; 
return Value(less(get(element(get(s2_33960, NM(1841), SITE(42269)), id_33982), NM(330), SITE(42270)), Value(0.0), 1));
}
// function 139197
Value w4331(const Call& c) { (void)c;     Value x_34144 = c[0]; 
return Value(!equal(x_34144, TX(2570)));
}
// function 139600
Value w4372(const Call& c) { (void)c;     Value d_34231 = c[0]; 
return ({ const Value t68793 = get(d_34231, NM(1288), SITE(43005)); truthy(t68793) ? t68793 : Value(0.3); });
}
// function 140077
Value w4422(const Call& c) { (void)c;     Value x_34435 = c[0]; 
return element(x_34435, 0.0);
}
// put5 143737
Value f4680(Value id_35341, Value x_35342, double y_35343, Value on13_35344, Value more7_35345, Value W6_35332) { Globals& G = *now_; 
const Value t72477 = listOf(({ const Value t72476 = ({ const Value t72475 = ({ Value t72468; t72468 = ({ const Value t72469 = more7_35345; if (t72469.none()) goto L72467; get(t72469, NM(326), SITE(46274)); }); L72467: t72468; }); truthy(t72475) ? t72475 : ({ Value t72474 = G.SIZE4_4381; element(t72474, ({ const Value t72473 = ({ Value t72471; t72471 = ({ const Value t72472 = more7_35345; if (t72472.none()) goto L72470; get(t72472, NM(2026), SITE(46275)); }); L72470: t72471; }); truthy(t72473) ? t72473 : id_35341; })); }); }); truthy(t72476) ? t72476 : listed({Value(0.3), Value(0.3)}); })); Value w_35346 = element(t72477, 0.0); Value h4_35347 = element(t72477, 1.0);
(void)({ const Value t72478 = W6_35332; ({ const Value t72479[] = {({ Obj* t72480 = object(7); t72480->put(NM(1), id_35341); t72480->put(NM(0), x_35342); t72480->put(NM(33), Value(y_35343)); t72480->put(NM(32), w_35346); t72480->put(NM(103), h4_35347); t72480->put(NM(84), on13_35344); copyInto(t72480, more7_35345); Value{t72480}; })}; invoke(t72478, NM(5), SITE(46276), t72479, uint32_t(1)); }); });
return undefined;
}
// function 144737
Value w4778(const Call& c) { (void)c;   const Value p2_35672 = c.fn->held_()[0]; const double h4_35659 = num(c.fn->held_()[1]); const Value t_35661 = c.fn->held_()[2]; const Value d_35662 = c.fn->held_()[3];  const Value t73247 = listOf(c[0]); Value a2_35678 = element(t73247, 0.0); Value c2_35679 = element(t73247, 1.0); Value n3_35680 = c[1]; 
return ({ const Value t73248 = p2_35672; ({ const Value t73249[] = {a2_35678, Value((h4_35659 * 0.47)), Value(function(w4779, "", 1, {n3_35680, c2_35679, d_35662}, 2)), Value((std::sin(num(add(Value((num(t_35661) * 1.3)), n3_35680))) * 0.1))}; invoke(t73248, NM(546), SITE(46689), t73249, uint32_t(4)); }); });
}
// function 145021
Value w4800(const Call& c) { (void)c;   const Value X_35736 = c.fn->held_()[0]; const Value y_35744 = c.fn->held_()[1]; const Value G14_35734 = c.fn->held_()[2]; const double down5_35743 = num(c.fn->held_()[3]); const Value show3_35745 = c.fn->held_()[4]; const Value hx7_35749 = c.fn->held_()[5]; const double dir_35740 = num(c.fn->held_()[6]); const Value hy2_35750 = c.fn->held_()[7]; const bool clu_35741 = truthy(c.fn->held_()[8]); const bool fresh4_35747 = truthy(c.fn->held_()[9]); const double nose_35746 = num(c.fn->held_()[10]); const Value t_35742 = c.fn->held_()[11];  Value p_35751 = c[0]; 
(void)({ const Value t73359 = p_35751; ({ const Value t73360[] = {X_35736, Value(0.0), Value(function(w4801, "", 1, {y_35744}, 2))}; invoke(t73359, NM(546), SITE(46770), t73360, uint32_t(3)); }); });
(void)({ const Value t73361 = p_35751; ({ const Value t73362[] = {X_35736, y_35744, Value(function(w4802, "", 1, {G14_35734, Value(down5_35743)}, 2)), Value(0.0), get(G14_35734, NM(2038), SITE(46771)), Value(1.0)}; invoke(t73361, NM(546), SITE(46772), t73362, uint32_t(6)); }); });
if (truthy(show3_35745)) {
(void)({ const Value t73363 = p_35751; ({ const Value t73364[] = {add(hx7_35749, Value((dir_35740 * 0.04))), add(hy2_35750, Value(0.02)), Value(function(w4803, "", 1, {Value(clu_35741), Value(fresh4_35747)}, 2)), Value((clu_35741 ? 0.0 : (0.25 * dir_35740))), Value((clu_35741 ? 1.15 : 0.9))}; invoke(t73363, NM(546), SITE(46773), t73364, uint32_t(5)); }); });
}
if (truthy(({ const Value t73366 = ({ const Value t73365 = show3_35745; !truthy(t73365) ? t73365 : Value((nose_35746 > 0.5)); }); !truthy(t73366) ? t73366 : Value(!clu_35741); }))) {
{ double n3_35755 = 0.0;
for (; (n3_35755 < 3.0); (n3_35755 = (n3_35755 + 1.0))) {
(void)({ const Value t73368 = p_35751; ({ const Value t73369[] = {listed({listed({add(hx7_35749, Value((dir_35740 * (0.02 + (n3_35755 * 0.03))))), add(hy2_35750, Value(0.06))}), listed({add(hx7_35749, Value((dir_35740 * (0.03 + (n3_35755 * 0.03))))), ({ Value t73371 = add(hy2_35750, Value(0.1)); add(t73371, Value((0.02 * std::sin(({ double t73370 = (num(t_35742) * 6.0); (t73370 + n3_35755); }))))); })})}), TX(3793), Value(0.006)}; invoke(t73368, NM(330), SITE(46774), t73369, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 145592
Value w4852(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p3_35948 = c[0]; 
return ({ const Value t74053[] = {p3_35948, Value(0.16), ({ const Value t74054[] = {TX(3754)}; call(dim6_35837, undefined, t74054, uint32_t(1)); })}; call(G.spanner_3736, undefined, t74053, uint32_t(3)); });
}
// function 146097
Value w4862(const Call& c) { (void)c;     Value p3_36020 = c[0]; 
return Value(0.0);
}
// function 146196
Value w4878(const Call& c) { (void)c;     Value p2_36049 = c[0]; 
(void)({ const Value t74383 = p2_36049; ({ const Value t74384[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(2474), Value(0.0)}; invoke(t74383, NM(313), SITE(47299), t74384, uint32_t(6)); }); });
(void)({ const Value t74385 = p2_36049; ({ const Value t74386[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3828), Value(1.0), Value(0.004)}; invoke(t74385, NM(313), SITE(47300), t74386, uint32_t(7)); }); });
(void)({ const Value t74387 = p2_36049; ({ const Value t74388[] = {TX(3955), Value(0.05), Value(0.055), Value(0.06), TX(3956)}; invoke(t74387, NM(89), SITE(47301), t74388, uint32_t(5)); }); });
(void)({ const Value t74389 = p2_36049; ({ const Value t74390[] = {TX(3957), Value(0.05), Value(0.015), Value(0.04), TX(3956)}; invoke(t74389, NM(89), SITE(47302), t74390, uint32_t(5)); }); });
return undefined;
}
// function 147395
Value w4969(const Call& c) { (void)c;   const Value X_36260 = c.fn->held_()[0];  Value p_36267 = c[0]; 
return ({ const Value t75101 = p_36267; ({ const Value t75102[] = {X_36260, Value(0.19), Value(function(w4970, "", 1, {}, 2))}; invoke(t75101, NM(546), SITE(47645), t75102, uint32_t(3)); }); });
}
// x 147427
double f4976(double t_36286, double run9_36278, double t1_36277) { Globals& G = *now_; 
return ((-run9_36278) * ({ double t75146 = (1.0 - (num(({ const Value t75144[] = {Value(t_36286), Value(0.0), Value(t1_36277)}; call(G.S19_4556, undefined, t75144, uint32_t(3)); })) * 0.25)); (t75146 - (0.75 * num(({ const Value t75145[] = {Value((t_36286 / t1_36277))}; call(G.clamp37_4552, undefined, t75145, uint32_t(1)); })))); }));
}
// function 147654
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36470 = c.fn->held_()[0]; const Value G14_36460 = c.fn->held_()[1]; const double x02_36465 = num(c.fn->held_()[2]); const double f3_36471 = num(c.fn->held_()[3]); const bool run9_36469 = truthy(c.fn->held_()[4]); const Value t_36468 = c.fn->held_()[5]; const double j_36474 = num(c.fn->held_()[6]);  Value p_36477 = c[0]; 
if (less(u_36470, Value(1.0), 0)) {
(void)({ const Value t75400 = p_36477; ({ const Value t75401[] = {({ const Value t75402[] = {Value((num(get(G14_36460, NM(171), SITE(47874))) - 0.2)), Value(x02_36465), Value(f3_36471)}; call(G.mix24_4551, undefined, t75402, uint32_t(3)); }), Value((num(({ const Value t75403[] = {Value(0.39), Value(0.0), Value(f3_36471)}; call(G.mix24_4551, undefined, t75403, uint32_t(3)); })) - 0.03)), Value(function(w5033, "", 1, {Value(run9_36469), t_36468}, 2)), Value(0.035)}; invoke(t75400, NM(546), SITE(47875), t75401, uint32_t(4)); }); });
} else {
(void)({ const Value t75404[] = {p_36477, Value(x02_36465), made(SHAPE(825), {Value(run9_36469), t_36468}), Value((j_36474 * 0.6))}; call(G.dropped_4583, undefined, t75404, uint32_t(4)); });
}
return undefined;
}
// x 147757
double f5070(Value t_36584, double hit2_36579) { Globals& G = *now_; 
return (less(t_36584, Value(hit2_36579), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36584) / hit2_36579)), 1.15)) : ({ double t75604 = (0.32 * (1.0 - std::exp(((-(num(t_36584) - hit2_36579)) * 6.0)))); (t75604 - (0.22 * num(({ const Value t75603[] = {t_36584, Value((hit2_36579 + 0.3)), Value((hit2_36579 + 1.4))}; call(G.S19_4556, undefined, t75603, uint32_t(3)); })))); }));
}
// at 147852
Value w5099(const Call& c) { (void)c;   const Value v_36659 = c.fn->held_()[0]; const Value z_36666 = c.fn->held_()[1]; const Value y_36667 = c.fn->held_()[2]; const Value d_36656 = c.fn->held_()[3]; const double c22_36664 = num(c.fn->held_()[4]); const Value G14_36658 = c.fn->held_()[5]; const Value m3_36661 = c.fn->held_()[6]; const Value X_36662 = c.fn->held_()[7];  Value t_36669 = c[0]; 
Value run9_36670 = ({ const Value t75761 = v_36659; !truthy(t75761) ? t75761 : Value(less(t_36669, Value(9.1), 1)); }); Value a2_36671 = ({ const Value t75762 = z_36666; ({ const Value t75763[] = {t_36669}; invoke(t75762, NM(6), SITE(48133), t75763, uint32_t(1)); }); }); Value b_36672 = ({ const Value t75764 = y_36667; ({ const Value t75765[] = {t_36669}; invoke(t75764, NM(6), SITE(48134), t75765, uint32_t(1)); }); });
if ((equal(get(d_36656, NM(88), SITE(48135)), TX(1298)) && less(t_36669, Value(c22_36664), 1))) {
(void)({ const Value t75766 = TX(687); set(a2_36671, NM(94), t75766, SITE(48136)); t75766; });
(void)({ const Value t75767 = made(SHAPE(3), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_36671, NM(99), t75767, SITE(48137)); t75767; });
}
return made(SHAPE(845), {made(SHAPE(846), {Value((truthy(run9_36670) ? (0.013 * std::sin((num(t_36669) * 41.0))) : 0.0)), run9_36670, Value(0.0), Value((truthy(v_36659) ? 0.0 : (-0.012)))}), listed({a2_36671, b_36672}), listed({Value(function(w5100, "", 1, {d_36656, G14_36658, v_36659, m3_36661, t_36669, run9_36670, Value(c22_36664), X_36662}, 2))}), Value(function(w5106, "fx", 2, {run9_36670, G14_36658, t_36669}, 2))});
}
// hoisting 148239
Value f5172(Value c2_36977, Value G14_36978, Value y_36979, double dx_36980, double pump_36981) { Globals& G = *now_; 
const Value t76356 = ({ const Value t76355[] = {G14_36978}; call(G.arch2_4623, undefined, t76355, uint32_t(1)); }); needObject(t76356); Value d_36982 = get(t76356, NM(285), SITE(48491)); Value post2_36983 = get(t76356, NM(858), SITE(48492)); Value out7_36984 = get(t76356, NM(901), SITE(48493)); Value hook_36985 = add(add(y_36979, get(G14_36978, NM(349), SITE(48494))), Value(0.2)); double arm3_36986 = std::asin(num(({ const Value t76357[] = {Value(((num(add(hook_36985, Value(0.1))) - 1.42) / Jmax(num(out7_36984), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp39_4611, undefined, t76357, uint32_t(3)); }))); double L2_36987 = ((num(out7_36984) / std::cos(arm3_36986)) - 0.2); Value X_36988 = add(post2_36983, Value((num(d_36982) * dx_36980)));
return made(SHAPE(884), {X_36988, d_36982, Value(function(w5173, "draw", 2, {X_36988, Value(arm3_36986), Value(L2_36987), Value(pump_36981), y_36979, G14_36978, d_36982, out7_36984}, 2)), Value((num(X_36988) - (num(d_36982) * num(out7_36984))))});
}
// at 148339
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37080 = c.fn->held_()[0]; const Value mx_37083 = c.fn->held_()[1]; const Value d_37082 = c.fn->held_()[2]; const Value y_37085 = c.fn->held_()[3]; const bool gas_37084 = truthy(c.fn->held_()[4]);  Value t_37086 = c[0]; 
Value put5_37087 = ({ const Value t76526[] = {t_37086, Value(0.9), Value(1.6)}; call(G.S21_4614, undefined, t76526, uint32_t(3)); }); Value m3_37088 = ({ Value t76527 = get(c2_37080, NM(886), SITE(48585)); Value t76528 = listed({listed({Value(0.0), mx_37083, TX(3792)}), listed({Value(1.65), mx_37083, TX(1121), made(SHAPE(94), {TX(3642)})}), listed({Value(3.2), mx_37083, (equal(get(c2_37080, NM(886), SITE(48586)), TX(2705)) ? TX(827) : TX(3792))})}); f4697(t_37086, t76527, t76528, made(SHAPE(173), {Value((-num(d_37082)))})); }); Value hx7_37089 = ({ const Value t76529[] = {Value((num(mx_37083) - (num(d_37082) * 0.4))), Value((num(mx_37083) - (num(d_37082) * 0.54))), put5_37087}; call(G.mix26_4610, undefined, t76529, uint32_t(3)); }); Value hy2_37090 = ({ const Value t76530[] = {Value(1.34), Value((num(y_37085) - 0.12)), put5_37087}; call(G.mix26_4610, undefined, t76530, uint32_t(3)); });
if (less(t_37086, Value(1.65), 0)) {
(void)f4698(m3_37088, hx7_37089, hy2_37090, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37086, Value(3.2), 0)) {
{
(void)({ const Value t76531 = made(SHAPE(889), {Value(0.6)}); set(m3_37088, NM(99), t76531, SITE(48587)); t76531; });
(void)({ double t76533 = (num(mx_37083) - (num(d_37082) * 0.5)); f4698(m3_37088, Value(t76533), add(y_37085, Value((0.03 * num(({ const Value t76532[] = {t_37086, Value(1.72)}; call(G.swing2_4391, undefined, t76532, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76536 = ({ const Value t76534[] = {t_37086, Value(0.06), Value(0.42)}; call(G.S21_4614, undefined, t76534, uint32_t(3)); }); (num(t76536) * (1.0 - num(({ const Value t76535[] = {t_37086, Value(3.5), Value(3.85)}; call(G.S21_4614, undefined, t76535, uint32_t(3)); })))); }))}), listed({m3_37088}), listed({Value(function(w5203, "", 1, {t_37086, hx7_37089, hy2_37090, Value(gas_37084)}, 2))})});
}
// fx 151117
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37586 = c.fn->held_()[0]; const Value shots_37582 = c.fn->held_()[1];  Value x_37611 = c[0]; Value V3_37612 = c[1]; 
return ({ const Value t77428[] = {x_37611, V3_37612, t_37586, shots_37582}; call(G.flash3_4733, undefined, t77428, uint32_t(4)); });
}
// function 151189
Value w5339(const Call& c) { (void)c;   const Value t_37650 = c.fn->held_()[0];  Value p3_37672 = c[0]; 
{ double n3_37673 = 0.0;
for (; (n3_37673 < 3.0); (n3_37673 = (n3_37673 + 1.0))) {
{
Value f3_37674 = f22(t_37650, 0.5, n3_37673, Value(3.0), undefined);
(void)({ const Value t77502 = p3_37672; ({ const Value t77503[] = {Value((0.03 * std::sin(({ double t77504 = (num(f3_37674) * 7.0); (t77504 + n3_37673); })))), Value((0.95 + (num(f3_37674) * 0.3))), Value((0.02 + (0.03 * num(f3_37674)))), glue({TX(4329), Value((0.3 * (1.0 - num(f3_37674)))), TX(43)}), Value(0.0)}; invoke(t77502, NM(133), SITE(49288), t77503, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 246
Value w5484(const Call& c) { (void)c;     Value v_38103 = c[0]; 
return Value(less(v_38103, Value(21.5), 1));
}
// function 256
Value w5489(const Call& c) { (void)c;     Value q2_38114 = c[0]; 
return ({ const Value t79658 = global(NM(2312), SITE(51639)); ({ const Value t79659[] = {q2_38114}; invoke(t79658, NM(2313), SITE(51640), t79659, uint32_t(1)); }); });
}
// S 412
Value w5511(const Call& c) { (void)c;     Value t_38172 = c[0]; 
return Value(({ double t79804 = (num(t_38172) * num(t_38172)); (t79804 * (3.0 - (2.0 * num(t_38172)))); }));
}
// function 1553
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38742 = c.fn->held_()[0];  Value c2_38743 = c[0]; 
return Value(!truthy(({ const Value t81079 = ({ const bool t81075 = equal(element(c2_38743, 0.0), TX(4690)); !t81075 ? Value(t81075) : ({ const Value t81073 = G.DRY_90; ({ const Value t81074[] = {get(car3_38742, NM(302), SITE(52886))}; invoke(t81073, NM(10), SITE(52887), t81074, uint32_t(1)); }); }); }); truthy(t81079) ? t81079 : ({ const bool t81078 = equal(element(c2_38743, 0.0), TX(4692)); !t81078 ? Value(t81078) : ({ const Value t81076 = G.AIR_89; ({ const Value t81077[] = {get(car3_38742, NM(302), SITE(52888))}; invoke(t81076, NM(10), SITE(52889), t81077, uint32_t(1)); }); }); }); })));
}
// function 1711
Value w5643(const Call& c) { (void)c;   const double dot2_38860 = num(c.fn->held_()[0]); const double minus_38861 = num(c.fn->held_()[1]); const double n3_38859 = num(c.fn->held_()[2]);  Value a2_38869 = c[0]; Value c2_38870 = c[1]; 
return add(a2_38869, Value((equal(c2_38870, TX(2621)) ? dot2_38860 : (equal(c2_38870, TX(1384)) ? minus_38861 : n3_38859))));
}
// X 1937
Value w5673(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_39024 = c.fn->held_()[0];  Value r_39032 = c[0]; 
return Value(((num(r_39032) / num(get(self, NM(2416), SITE(53380)))) * num(w_39024)));
}
// back 2082
Value w5700(const Call& c) { (void)c;   const Value DIN3_39113 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value figured_39129 = c.fn->held_()[2]; const Value LEAN0_39120 = c.fn->held_()[3];  Value p_39186 = c[0]; Value S37_39187 = c[1]; Value D9_39188 = c[2]; 
Value x_39189 = get(p_39186, NM(0), SITE(53515));
(void)({ const Value t81829 = p_39186; ({ const Value t81830[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4782), TX(357), Value(1.4)}; invoke(t81829, NM(402), SITE(53516), t81830, uint32_t(5)); }); });
(void)({ const Value t81831 = p_39186; ({ const Value t81832[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t81833 = p_39186; ({ const Value t81834[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4783), TX(4784), TX(4785), TX(4786)}; invoke(t81833, NM(1040), SITE(53517), t81834, uint32_t(8)); }); })}; invoke(t81831, NM(259), SITE(53518), t81832, uint32_t(6)); }); });
(void)({ const Value t81835 = x_39189; invoke(t81835, NM(54), SITE(53519), nullptr, uint32_t(0)); });
(void)({ const Value t81836 = x_39189; invoke(t81836, NM(414), SITE(53520), nullptr, uint32_t(0)); });
{ double i_39190 = 0.0;
for (; (i_39190 < 90.0); (i_39190 = (i_39190 + 1.0))) {
(void)({ const Value t81838 = p_39186; ({ const Value t81839[] = {(truthy(Jmod(i_39190, 3.0)) ? TX(179) : TX(1490)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_39190 * 2.05))), Value(143.0), Value(((-90.0) + (i_39190 * 2.05)))}; invoke(t81838, NM(92), SITE(53521), t81839, uint32_t(6)); }); });
} }
(void)({ const Value t81840 = x_39189; invoke(t81840, NM(61), SITE(53522), nullptr, uint32_t(0)); });
for (Walk t81841(listed({Value((-69.0)), Value(69.0)})); t81841.next();) { Value m3_39191 = t81841.now();
{
(void)({ const Value t81842 = p_39186; ({ const Value t81843[] = {m3_39191, Value(27.0), Value(68.0), TX(4787)}; invoke(t81842, NM(130), SITE(53523), t81843, uint32_t(4)); }); });
(void)({ const Value t81844 = p_39186; ({ const Value t81845[] = {m3_39191, Value(27.0), Value(66.8), Value(2.6), ({ const Value t81846 = p_39186; ({ const Value t81847[] = {m3_39191, Value(27.0), Value(67.0)}; invoke(t81846, NM(1025), SITE(53524), t81847, uint32_t(3)); }); })}; invoke(t81844, NM(450), SITE(53525), t81845, uint32_t(5)); }); });
(void)({ const Value t81848 = p_39186; ({ const Value t81849[] = {m3_39191, Value(27.0), Value(63.5), TX(2458), TX(4262)}; invoke(t81848, NM(196), SITE(53526), t81849, uint32_t(5)); }); });
}
}
(void)({ const Value t81850 = p_39186; ({ const Value t81851[] = {S37_39187, Value(61.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4788), TX(4788), TX(4789)}), TX(4790)})}; invoke(t81850, NM(2430), SITE(53527), t81851, uint32_t(3)); }); });
(void)({ const Value t81852 = p_39186; ({ const Value t81853[] = {S37_39187, get(S37_39187, NM(278), SITE(53528)), get(S37_39187, NM(412), SITE(53529)), Value(61.6), Value(2.4), TX(4790)}; invoke(t81852, NM(878), SITE(53530), t81853, uint32_t(6)); }); });
(void)({ const Value t81854 = p_39186; ({ const Value t81855[] = {S37_39187, Value(42.0), Value(12.5), TX(4788), made(SHAPE(1021), {DIN3_39113, TX(4791)})}; invoke(t81854, NM(2431), SITE(53531), t81855, uint32_t(5)); }); });
(void)({ const Value t81856 = p_39186; ({ const Value t81857[] = {TX(4792), Value((-69.0)), Value(46.0), Value(8.0), TX(4793)}; invoke(t81856, NM(696), SITE(53532), t81857, uint32_t(5)); }); });
(void)({ const Value t81858 = p_39186; ({ const Value t81859[] = {add(TX(4794), get(S37_39187, NM(2432), SITE(53533))), Value((-69.0)), Value(12.0), Value(7.0), TX(4793)}; invoke(t81858, NM(696), SITE(53534), t81859, uint32_t(5)); }); });
(void)f5698(p_39186, 69.0, 27.0, 65.0, f5692(D9_39188), undefined, figured_39129, LEAN0_39120, U2_39112);
(void)({ const Value t81860 = p_39186; ({ const Value t81861[] = {get(U2_39112, NM(304), SITE(53535)), Value(69.0), Value(46.0), Value(8.0), TX(4793)}; invoke(t81860, NM(696), SITE(53536), t81861, uint32_t(5)); }); });
for (Walk t81862(({ const Value t81864 = listed({TX(4751), TX(3546), TX(4752)}); invoke(t81864, NM(3), SITE(53537), nullptr, uint32_t(0)); })); t81862.next();) { const Value t81863 = listOf(t81862.now()); Value i_39192 = element(t81863, 0.0); Value n3_39193 = element(t81863, 1.0);
{
double X_39194 = ((num(i_39192) - 1.0) * 60.0);
(void)({ const Value t81865 = p_39186; ({ const Value t81866[] = {Value(X_39194), Value((-65.0)), Value(22.0), TX(4787)}; invoke(t81865, NM(130), SITE(53538), t81866, uint32_t(4)); }); });
(void)({ const Value t81867 = p_39186; ({ const Value t81868[] = {Value(X_39194), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39193, TX(4795), Value(1.4), TX(4788), Value(7.4), Value(0.5), (truthy(i_39192) ? TX(4790) : null)})}; invoke(t81867, NM(1148), SITE(53539), t81868, uint32_t(6)); }); });
}
}
return undefined;
}
// Y 4719
double f5885(double i_40446, double T4_40434, Value q2_40441, double ih_40433, Value jit_40424, Value py2_40411, Box* h4_40412) { 
return ({ double t85041 = (T4_40434 + (num(element(q2_40441, ((i_40446 * 2.0) + 1.0))) * ih_40433)); (t85041 + (truthy(jit_40424) ? ({ double t85040 = (std::cos(num(add(Value((i_40446 * 5.1)), py2_40411))) * num(jit_40424)); (t85040 * num(h4_40412->v)); }) : 0.0)); });
}
// num2 5158
Value w5931(const Call& c) { (void)c;     Value p_40765 = c[0]; Value s2_40766 = c[1]; Value x_40767 = c[2]; Value y_40768 = c[3]; Value h4_40769 = c[4]; Value c2_40770 = c[5]; Value t85561 = c[6]; if (t85561.undef()) t85561 = Value(0.0); Value fit3_40771 = t85561; Value t85562 = c[7]; if (t85562.undef()) t85562 = Value(object()); Value o_40772 = t85562; 
return ({ const Value t85563 = p_40765; ({ const Value t85564[] = {Value(toStr(s2_40766)), x_40767, y_40768, h4_40769, c2_40770, ({ Obj* t85565 = object(3); t85565->put(NM(32), Value(600.0)); t85565->put(NM(2399), fit3_40771); copyInto(t85565, o_40772); Value{t85565}; })}; invoke(t85563, NM(60), SITE(55743), t85564, uint32_t(6)); }); });
}
// function 5285
Value w5941(const Call& c) { (void)c;     Value q2_40812 = c[0]; Value i_40813 = c[1]; 
return Value((num(q2_40812) * (truthy(double(i32(num(i_40813)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5847
Value w5980(const Call& c) { Globals& G = *now_; (void)c;     Value p_41041 = c[0]; Value S37_41042 = c[1]; Value D9_41043 = c[2]; Value v_41044 = c[3]; 
(void)({ const Value t86663 = p_41041; ({ const Value t86664[] = {get(v_41044, NM(57), SITE(56409)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t86665 = v_41044; ({ const Value t86666[] = {TX(5273), TX(5636)}; invoke(t86665, NM(365), SITE(56410), t86666, uint32_t(2)); }); }), ({ Obj* t86667 = object(2); copyInto(t86667, G.SANS_186); t86667->put(NM(2399), Value(17.0)); Value{t86667}; })}; invoke(t86663, NM(2429), SITE(56411), t86664, uint32_t(6)); }); });
(void)({ const Value t86668 = p_41041; ({ const Value t86669[] = {get(v_41044, NM(876), SITE(56412)), Value((-21.0)), Value(49.8), Value(11.5), TX(5273), ({ Obj* t86670 = object(2); copyInto(t86670, G.SANS_186); t86670->put(NM(2399), Value(34.0)); Value{t86670}; })}; invoke(t86668, NM(2429), SITE(56413), t86669, uint32_t(6)); }); });
(void)({ const Value t86671 = p_41041; ({ const Value t86672[] = {get(v_41044, NM(2438), SITE(56414)), Value((-21.0)), Value(60.0), Value(6.0), TX(5634), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86671, NM(60), SITE(56415), t86672, uint32_t(6)); }); });
(void)({ const Value t86673 = p_41041; ({ const Value t86674[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86675[] = {get(v_41044, NM(89), SITE(56416))}; call(G.oilP_174, undefined, t86675, uint32_t(1)); }), TX(4968)}; invoke(t86673, NM(2435), SITE(56417), t86674, uint32_t(7)); }); });
(void)({ const Value t86676 = p_41041; ({ const Value t86677[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86678[] = {get(v_41044, NM(89), SITE(56418))}; call(G.water_176, undefined, t86678, uint32_t(1)); }), TX(4968)}; invoke(t86676, NM(2435), SITE(56419), t86677, uint32_t(7)); }); });
(void)({ const Value t86679 = p_41041; ({ const Value t86680[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86681[] = {get(v_41044, NM(89), SITE(56420)), D9_41043}; call(G.fuel_177, undefined, t86681, uint32_t(2)); }), TX(4968)}; invoke(t86679, NM(2435), SITE(56421), t86680, uint32_t(7)); }); });
(void)({ const Value t86682 = p_41041; ({ const Value t86683[] = {Value((-36.0)), Value(0.0), ({ const Value t86684 = p_41041; ({ const Value t86685[] = {S37_41042, get(v_41044, NM(28), SITE(56422))}; invoke(t86684, NM(1361), SITE(56423), t86685, uint32_t(2)); }); }), TX(4826), Value(66.0), Value(5.4), TX(5637), Value(16.0)}; invoke(t86682, NM(657), SITE(56424), t86683, uint32_t(8)); }); });
(void)({ const Value t86686 = p_41041; ({ const Value t86687[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5301)}; invoke(t86686, NM(130), SITE(56425), t86687, uint32_t(4)); }); });
(void)({ const Value t86688 = p_41041; ({ const Value t86689[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5146)}; invoke(t86688, NM(450), SITE(56426), t86689, uint32_t(5)); }); });
return undefined;
}
// pos 6681
Value w6066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41427 = c[0]; Value r_41428 = c[1]; 
Value f3_41429 = ({ const Value t87831[] = {Value((num(r_41428) / num(get(S37_41427, NM(412), SITE(57162)))))}; call(G.clamp3_164, undefined, t87831, uint32_t(1)); });
return listed({({ const Value t87832 = self; ({ const Value t87833[] = {f3_41429}; invoke(t87832, NM(300), SITE(57163), t87833, uint32_t(1)); }); }), Value((num(({ const Value t87834 = self; ({ const Value t87835[] = {f3_41429}; invoke(t87834, NM(807), SITE(57164), t87835, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// sing 7800
Value w6211(const Call& c) { Globals& G = *now_; (void)c;     Value t_41900 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t88961[] = {Value((num(t_41900) * 1.5))}; call(G.sin_238, undefined, t88961, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t88962[] = {Value(((num(t_41900) * 1.5) + 0.9))}; call(G.sin_238, undefined, t88962, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t88963[] = {Value((num(t_41900) * 2.0))}; call(G.sin_238, undefined, t88963, uint32_t(1)); })))))});
}
// wai 7841
Value w6243(const Call& c) { Globals& G = *now_; (void)c;     Value t_41929 = c[0]; 
return made(SHAPE(1129), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t89001[] = {t_41929, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_249, undefined, t89001, uint32_t(4)); })))), Value((0.1 * num(({ const Value t89002[] = {t_41929, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_249, undefined, t89002, uint32_t(4)); }))))});
}
// function 10980
Value w6406(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42566 = c.fn->held_()[0]; const double up6_42559 = num(c.fn->held_()[1]);  Value q2_42568 = c[0]; Value e_42569 = c[1]; 
return ({ const Value t90311[] = {element(n3_42566, e_42569), q2_42568, Value(up6_42559)}; call(G.mix_25, undefined, t90311, uint32_t(3)); });
}
// function 11025
Value w6421(const Call& c) { (void)c;   const Value c2_42590 = c.fn->held_()[0];   
return ({ const Value t90519 = c2_42590; invoke(t90519, NM(74), SITE(58974), nullptr, uint32_t(0)); });
}
// warm 12168
Value w6512(const Call& c) { (void)c;     Value e_43211 = c[0]; 
return Value(less(get(e_43211, NM(1332), SITE(59824)), Value(0.4), 1));
}
// regions 12169
Value w6513(const Call& c) { Globals& G = *now_; (void)c;     Value town2_43212 = c[0]; 
return made(SHAPE(1166), {made(SHAPE(1167), {TX(5999), Value(true), Value((G.LEVEL_421 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(253), Value((G.LEVEL_421 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(961), {Value(G.LEVEL_421)}), G.bank_425, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6000), Value(3.0)}), listed({TX(6001), Value(2.0)}), listed({TX(6002), Value(1.6)}), listed({TX(6003), Value(1.4)}), listed({TX(1707), Value(1.0)})}), Value(array()), listed({listed({TX(6004), Value(242.0), Value(246.0)}), listed({TX(6005), Value(130.0), Value(165.0)}), listed({TX(6006), Value(79.0), Value(80.0)}), listed({TX(6007), Value(120.0), Value(150.0)}), listed({TX(6005), Value(140.0), Value(170.0)}), listed({TX(6004), Value(242.0), Value(246.0)}), listed({TX(6006), Value(79.0), Value(80.0)}), listed({TX(6008), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_426, Value(0.0), Value(0.0), Value(0.0), Value(function(w6514, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6009), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_443}), listed({TX(1693), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_443}), listed({TX(1696), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(635), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_443}), listed({TX(6010), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1691), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6011), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_443}), listed({TX(2365), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6012), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6013), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6014), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1080), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_444}), listed({TX(6015), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_443}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_444}), listed({TX(6016), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_444})})}), ({ const Value t91932[] = {made(SHAPE(1168), {TX(6017), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(256), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6018), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5978), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6019), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(5977), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6018), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1675), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6010), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6012), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1691), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6014), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6011), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6020), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6021), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6015), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6022), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6016), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1080), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1876), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(716), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_43212, undefined, t91932, uint32_t(1)); })});
}
// H5 12634
Value f6542(Value X_43365, Value i_43349, Value K_43348, Value z_43356, Value deck3_43362) { Globals& G = *now_; 
double q2_43366 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_43365) - num(get(i_43349, NM(283), SITE(60142))))) - 75.0)) / 150.0)));
return ({ const Value t92345[] = {add(({ const Value t92346 = get(K_43348, NM(287), SITE(60143)); ({ const Value t92347[] = {X_43365, z_43356}; invoke(t92346, NM(6), SITE(60144), t92347, uint32_t(2)); }); }), Value(1.0)), deck3_43362, Value(((q2_43366 * q2_43366) * (3.0 - (2.0 * q2_43366))))}; call(G.mix_25, undefined, t92345, uint32_t(3)); });
}
// function 13569
Value w6604(const Call& c) { (void)c;   const Value K_43800 = c.fn->held_()[0]; const Value q2_43801 = c.fn->held_()[1]; const Value P14_43803 = c.fn->held_()[2]; const Value T4_43802 = c.fn->held_()[3];  Value k_43804 = c[0]; Value j_43805 = c[1]; 
return ({ const Value t93628 = K_43800; ({ const Value t93629[] = {made(SHAPE(534), {k_43804, Value((num(({ Value t93630 = get(q2_43801, NM(283), SITE(61080)); add(t93630, Value((num(j_43805) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_43803, Jmod(num(add(j_43805, Value(double(i32(num(get(q2_43801, NM(302), SITE(61081)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_43801, NM(298), SITE(61082)), get(T4_43802, NM(1415), SITE(61083))}; invoke(t93628, NM(1450), SITE(61084), t93629, uint32_t(3)); }); });
}
// function 15092
Value w6694(const Call& c) { (void)c;   const double W6_44608 = num(c.fn->held_()[0]);  Value __44611 = c[0]; Value e_44612 = c[1]; 
return listed({listed({Value(((-W6_44608) + (num(e_44612) * 8.7))), Value(0.0)}), listed({Value(((-W6_44608) + (num(e_44612) * 8.7))), Value(10.4)})});
}
// shed 15637
Value w6743(const Call& c) { (void)c;     Value P14_44981 = c[0]; Value r_44982 = c[1]; Value s2_44983 = c[2]; 
double w_44984 = (60.0 + (50.0 * num(({ const Value t97174[] = {Value(2.0)}; call(r_44982, undefined, t97174, uint32_t(1)); })))); Value q2_44985 = ({ Value t97176 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t97176, double(i32((num(({ const Value t97175[] = {Value(3.0)}; call(r_44982, undefined, t97175, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t97177 = P14_44981; ({ const Value t97178[] = {Value(((-w_44984) / 2.0)), Value((-1.0)), Value(w_44984), Value(10.0), Value(2.4), q2_44985, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t97177, NM(169), SITE(63314), t97178, uint32_t(8)); }); });
(void)({ const Value t97179 = P14_44981; ({ const Value t97180[] = {Value((((-w_44984) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_44984 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_44983, made(SHAPE(1200), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t97179, NM(380), SITE(63315), t97180, uint32_t(10)); }); });
if (less(({ const Value t97181[] = {Value(4.0)}; call(r_44982, undefined, t97181, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t97182 = P14_44981; ({ const Value t97183[] = {Value(((w_44984 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t97182, NM(381), SITE(63316), t97183, uint32_t(6)); }); });
}
return undefined;
}
// q2 16666
Value f6827(Value u_45273, Value K_45265) { Globals& G = *now_; 
return ({ const Value t97669 = K_45265; ({ const Value t97670[] = {({ const Value t97671 = K_45265; ({ const Value t97672[] = {({ const Value t97673 = get(K_45265, NM(97), SITE(63659)); ({ const Value t97674[] = {u_45273}; invoke(t97673, NM(393), SITE(63660), t97674, uint32_t(1)); }); }), G.WARM2_340, Value((0.5 * num(({ const Value t97675 = get(K_45265, NM(97), SITE(63661)); ({ const Value t97676[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97675, NM(84), SITE(63662), t97676, uint32_t(4)); }); }))))}; invoke(t97671, NM(360), SITE(63663), t97672, uint32_t(3)); }); }), Value(0.75)}; invoke(t97669, NM(359), SITE(63664), t97670, uint32_t(2)); }); });
}
// farmshop 17021
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value K_45467 = c[0]; Value q2_45468 = c[1]; Value T4_45469 = c[2]; 
Value P14_45470 = f228(K_45467, T4_45469, undefined);
(void)({ const Value t98200 = P14_45470; ({ const Value t98201[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_344, Value(0.5)}; invoke(t98200, NM(379), SITE(63980), t98201, uint32_t(8)); }); });
(void)({ const Value t98202 = P14_45470; ({ const Value t98203[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t98202, NM(259), SITE(63981), t98203, uint32_t(5)); }); });
(void)({ const Value t98204 = P14_45470; ({ const Value t98205[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_45468, NM(302), SITE(63982))}; invoke(t98204, NM(380), SITE(63983), t98205, uint32_t(9)); }); });
(void)({ const Value t98206 = P14_45470; ({ const Value t98207[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_45468, NM(302), SITE(63984)), Value(1.0))}; invoke(t98206, NM(380), SITE(63985), t98207, uint32_t(9)); }); });
(void)({ const Value t98208 = P14_45470; ({ const Value t98209[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t98208, NM(259), SITE(63986), t98209, uint32_t(5)); }); });
(void)({ const Value t98210 = P14_45470; ({ const Value t98211[] = {TX(6112), Value(0.0), Value(3.17), Value(0.56)}; invoke(t98210, NM(60), SITE(63987), t98211, uint32_t(4)); }); });
bool fall2_45471 = (less(({ const Value t98212[] = {K_45467}; call(G.doyOf_348, undefined, t98212, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t98213[] = {K_45467}; call(G.doyOf_348, undefined, t98213, uint32_t(1)); }), Value(325.0), 0));
{ double e_45472 = 0.0;
for (; (e_45472 < 5.0); (e_45472 = (e_45472 + 1.0))) {
if (fall2_45471) {
(void)({ const Value t98215 = P14_45470; ({ const Value t98216[] = {Value((3.7 + (e_45472 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t98217 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t98217, double(i32(e_45472) & i32(1.0))); })}; invoke(t98215, NM(374), SITE(63988), t98216, uint32_t(5)); }); });
} else {
if ((e_45472 < 3.0)) {
{
(void)({ const Value t98218 = P14_45470; ({ const Value t98219[] = {Value((3.4 + (e_45472 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t98218, NM(259), SITE(63989), t98219, uint32_t(5)); }); });
(void)({ const Value t98220[] = {({ Obj* t98221 = object(2); copyInto(t98221, P14_45470); t98221->put(NM(130), Value(function(w6857, "disc", 5, {P14_45470}, 2))); Value{t98221}; }), Value((3.52 + (e_45472 * 1.15))), Value(0.78), Value(6.0), ({ Value t98222 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t98222, e_45472); }), Value(0.11)}; call(G.heap_548, undefined, t98220, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t98223 = P14_45470; ({ const Value t98224[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t98223, NM(129), SITE(63990), t98224, uint32_t(2)); }); });
(void)({ const Value t98225 = P14_45470; ({ const Value t98226[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_45470, NM(365), SITE(63991)), Value(0.9)}; invoke(t98225, NM(372), SITE(63992), t98226, uint32_t(3)); }); });
if (truthy(({ const Value t98227[] = {K_45467}; call(G.out_539, undefined, t98227, uint32_t(1)); }))) {
{
(void)({ const Value t98228[] = {K_45467, q2_45468, Value(2.2), made(SHAPE(177), {Value((-1.0)), TX(638)})}; call(G.one2_541, undefined, t98228, uint32_t(4)); });
if (less(({ const Value t98229 = T4_45469; ({ const Value t98230[] = {Value(3.0)}; invoke(t98229, NM(313), SITE(63993), t98230, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t98231[] = {K_45467, q2_45468, Value((-4.8)), made(SHAPE(173), {Value(1.0)}), Value(2.0)}; call(G.one2_541, undefined, t98231, uint32_t(5)); });
}
}
}
return undefined;
}
// function 18948
Value w6934(const Call& c) { Globals& G = *now_; (void)c;     Value i_45823 = c[0]; 
double row7_45824 = Jmod(num(i_45823), 6.0); double y_45825 = (1.36 + (row7_45824 * 0.36)); double a2_45826 = ({ double t99094 = (less(i_45823, Value(6.0), 0) ? (-11.75) : (-5.05)); (t99094 + (0.3 * num(({ const Value t99093[] = {i_45823, Value(61.0)}; call(G.hash_28, undefined, t99093, uint32_t(2)); })))); }); double b_45827 = ({ double t99096 = (less(i_45823, Value(6.0), 0) ? (-5.75) : 1.05); (t99096 - (0.35 * num(({ const Value t99095[] = {i_45823, Value(62.0)}; call(G.hash_28, undefined, t99095, uint32_t(2)); })))); });
return glue({TX(2295), ({ const Value t99097 = Value(a2_45826); ({ const Value t99098[] = {Value(2.0)}; invoke(t99097, NM(81), SITE(64515), t99098, uint32_t(1)); }); }), TX(335), ({ const Value t99099 = Value((y_45825 + 0.02)); ({ const Value t99100[] = {Value(2.0)}; invoke(t99099, NM(81), SITE(64516), t99100, uint32_t(1)); }); }), TX(1528), ({ const Value t99101 = Value((a2_45826 - 0.06)); ({ const Value t99102[] = {Value(2.0)}; invoke(t99101, NM(81), SITE(64517), t99102, uint32_t(1)); }); }), TX(335), ({ const Value t99103 = Value((y_45825 + 0.18)); ({ const Value t99104[] = {Value(2.0)}; invoke(t99103, NM(81), SITE(64518), t99104, uint32_t(1)); }); }), TX(335), ({ const Value t99105 = Value(a2_45826); ({ const Value t99106[] = {Value(2.0)}; invoke(t99105, NM(81), SITE(64519), t99106, uint32_t(1)); }); }), TX(335), ({ const Value t99107 = Value((y_45825 + 0.35)); ({ const Value t99108[] = {Value(2.0)}; invoke(t99107, NM(81), SITE(64520), t99108, uint32_t(1)); }); }), TX(2004), ({ const Value t99109 = Value(b_45827); ({ const Value t99110[] = {Value(2.0)}; invoke(t99109, NM(81), SITE(64521), t99110, uint32_t(1)); }); }), TX(335), ({ const Value t99111 = Value((y_45825 + 0.32)); ({ const Value t99112[] = {Value(2.0)}; invoke(t99111, NM(81), SITE(64522), t99112, uint32_t(1)); }); }), TX(1528), ({ const Value t99113 = Value((b_45827 + 0.05)); ({ const Value t99114[] = {Value(2.0)}; invoke(t99113, NM(81), SITE(64523), t99114, uint32_t(1)); }); }), TX(335), ({ const Value t99115 = Value((y_45825 + 0.18)); ({ const Value t99116[] = {Value(2.0)}; invoke(t99115, NM(81), SITE(64524), t99116, uint32_t(1)); }); }), TX(335), ({ const Value t99117 = Value(b_45827); ({ const Value t99118[] = {Value(2.0)}; invoke(t99117, NM(81), SITE(64525), t99118, uint32_t(1)); }); }), TX(335), ({ const Value t99119 = Value((y_45825 + 0.04)); ({ const Value t99120[] = {Value(2.0)}; invoke(t99119, NM(81), SITE(64526), t99120, uint32_t(1)); }); }), TX(3404)});
}
// drop2 20424
Value w7040(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_46218 = c.fn->held_()[0]; const Value t_46215 = c.fn->held_()[1];  Value o_46224 = c[0]; 
(void)({ const Value t100239 = get(self, NM(37), SITE(65632)); ({ const Value t100240[] = {made(SHAPE(1246), {({ const Value t100241 = M6_46218; ({ const Value t100242[] = {o_46224}; invoke(t100241, NM(325), SITE(65633), t100242, uint32_t(1)); }); }), t_46215, Value(3.0)})}; invoke(t100239, NM(5), SITE(65634), t100240, uint32_t(1)); }); });
(void)({ const Value t100243 = M6_46218; ({ const Value t100244[] = {o_46224}; invoke(t100243, NM(611), SITE(65635), t100244, uint32_t(1)); }); });
return undefined;
}
// step 20879
Value w7082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46442 = c[0]; Value s2_46443 = c[1]; Value v_46444 = c[2]; Value R3_46445 = c[3]; Value back4_46446 = c[4]; 
Value T4_46447 = get(self, NM(807), SITE(66245)); Value l_46448 = get(self, NM(330), SITE(66246));
if (!truthy(lengthOf(l_46448, SITE(66247)))) {
return undefined;
}
{ double i_46449 = (num(lengthOf(l_46448, SITE(66248))) - 1.0);
for (; (i_46449 >= 0.0); (i_46449 = (i_46449 - 1.0))) {
{
Value o_46450 = element(l_46448, i_46449);
if ((({ const Value t100763 = o_46450; const Value t100765 = get(t100763, NM(2270), SITE(66249)); const double t100766 = (num(t100765) - num(dt_46442)); set(t100763, NM(2270), Value(t100766), SITE(66250)); t100766; }) <= 0.0)) {
{
(void)({ const double t100767 = 0.4; set(o_46450, NM(2270), Value(t100767), SITE(66251)); t100767; });
(void)({ const Value t100770 = ({ const Value t100768 = T4_46447; ({ const Value t100769[] = {o_46450, get(o_46450, NM(283), SITE(66252))}; invoke(t100768, NM(2564), SITE(66253), t100769, uint32_t(2)); }); }); set(o_46450, NM(2169), t100770, SITE(66254)); t100770; });
}
}
(void)({ const Value t100771 = o_46450; const Value t100773 = get(t100771, NM(321), SITE(66255)); const Value t100774 = add(t100773, ({ const Value t100775[] = {Value(({ Value t100776 = get(o_46450, NM(2169), SITE(66256)); (num(t100776) - num(get(o_46450, NM(321), SITE(66257)))); })), Value(((-2.4) * num(dt_46442))), Value((0.9 * num(dt_46442)))}; call(G.clamp_24, undefined, t100775, uint32_t(3)); })); set(t100771, NM(321), t100774, SITE(66258)); t100774; });
(void)({ const Value t100777 = o_46450; const Value t100779 = get(t100777, NM(283), SITE(66259)); const Value t100780 = add(t100779, Value((num(get(o_46450, NM(321), SITE(66260))) * num(dt_46442)))); set(t100777, NM(283), t100780, SITE(66261)); t100780; });
(void)({ const Value t100781 = o_46450; const Value t100783 = get(t100781, NM(652), SITE(66262)); const Value t100784 = add(t100783, Value((num(get(o_46450, NM(321), SITE(66263))) * num(dt_46442)))); set(t100781, NM(652), t100784, SITE(66264)); t100784; });
(void)({ const Value t100785 = o_46450; const Value t100787 = get(t100785, NM(1151), SITE(66265)); const Value t100788 = add(t100787, dt_46442); set(t100785, NM(1151), t100788, SITE(66266)); t100788; });
double d_46451 = (num(get(o_46450, NM(283), SITE(66267))) - num(s2_46443));
if ((std::fabs(d_46451) > G.REACH_674)) {
{
(void)({ const Value t100789 = l_46448; ({ const Value t100790[] = {Value(i_46449), Value(1.0)}; invoke(t100789, NM(87), SITE(66268), t100790, uint32_t(2)); }); });
continue;
}
}
double dv2_46452 = (num(get(o_46450, NM(321), SITE(66269))) - num(v_46444)); bool ahead2_46453 = (d_46451 > 0.0); double edge5_46454 = (ahead2_46453 ? ({ Value t100792 = add(R3_46445, Value(20.0)); Jmax(num(t100792), (num(({ const Value t100791 = get(o_46450, NM(449), SITE(66270)); truthy(t100791) ? t100791 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_46446) - 6.0), ((dv2_46452 > 14.0) ? (40.0 + (dv2_46452 * 9.0)) : 0.0))));
if ((ahead2_46453 ? (d_46451 > edge5_46454) : (d_46451 < edge5_46454))) {
continue;
}
Value q2_46455 = ({ const Value t100793 = get(T4_46447, NM(32), SITE(66271)); ({ const Value t100794[] = {get(o_46450, NM(283), SITE(66272))}; invoke(t100793, NM(305), SITE(66273), t100794, uint32_t(1)); }); });
(void)({ const Value t100795 = q2_46455; set(o_46450, NM(659), t100795, SITE(66274)); t100795; });
(void)({ const Value t100797 = ({ const Value t100796[] = {q2_46455, Value(1.0)}; call(G.lanesOf_43, undefined, t100796, uint32_t(2)); }); set(o_46450, NM(2565), t100797, SITE(66275)); t100797; });
(void)({ const double t100798 = 0.0; set(o_46450, NM(632), Value(t100798), SITE(66276)); t100798; });
(void)({ const Value t100802 = ({ const Value t100801 = ({ const Value t100799 = T4_46447; ({ const Value t100800[] = {o_46450, Value(0.0), q2_46455}; invoke(t100799, NM(562), SITE(66277), t100800, uint32_t(3)); }); }); set(o_46450, NM(618), t100801, SITE(66278)); t100801; }); set(o_46450, NM(6), t100802, SITE(66279)); t100802; });
(void)({ const Value t100805 = ({ const Value t100803 = T4_46447; ({ const Value t100804[] = {o_46450, get(o_46450, NM(283), SITE(66280))}; invoke(t100803, NM(2564), SITE(66281), t100804, uint32_t(2)); }); }); set(o_46450, NM(2169), t100805, SITE(66282)); t100805; });
(void)({ const double t100807 = ({ Value t100806 = get(o_46450, NM(321), SITE(66283)); Jmin(num(t100806), num(get(o_46450, NM(2169), SITE(66284)))); }); set(o_46450, NM(321), Value(t100807), SITE(66285)); t100807; });
if (!truthy(({ const Value t100808 = T4_46447; ({ const Value t100809[] = {o_46450}; invoke(t100808, NM(2566), SITE(66286), t100809, uint32_t(1)); }); }))) {
{
(void)({ const double t100810 = 1.0; set(o_46450, NM(632), Value(t100810), SITE(66287)); t100810; });
if ((less(get(o_46450, NM(2565), SITE(66288)), Value(2.0), 0) || ({ ({ const Value t100814 = ({ const Value t100813 = ({ const Value t100811 = T4_46447; ({ const Value t100812[] = {o_46450, Value(1.0), q2_46455}; invoke(t100811, NM(562), SITE(66289), t100812, uint32_t(3)); }); }); set(o_46450, NM(618), t100813, SITE(66290)); t100813; }); set(o_46450, NM(6), t100814, SITE(66291)); t100814; }); (!truthy(({ const Value t100815 = T4_46447; ({ const Value t100816[] = {o_46450}; invoke(t100815, NM(2566), SITE(66292), t100816, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t100817 = add(add(s2_46443, Value(edge5_46454)), Value((ahead2_46453 ? 1.0 : (-1.0)))); set(o_46450, NM(283), t100817, SITE(66293)); t100817; });
continue;
}
}
}
}
if ((!ahead2_46453 && (dv2_46452 > 14.0))) {
(void)({ const double t100819 = Jmax(num(({ const Value t100818 = get(o_46450, NM(449), SITE(66294)); truthy(t100818) ? t100818 : Value(0.0); })), (90.0 + (dv2_46452 * 9.0))); set(o_46450, NM(449), Value(t100819), SITE(66295)); t100819; });
}
(void)({ const Value t100820 = global(NM(2), SITE(66296)); ({ const Value t100821[] = {o_46450, made(SHAPE(1256), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_46450, NM(2565), SITE(66297))) - 1.0)), Value(false)})}; invoke(t100820, NM(542), SITE(66298), t100821, uint32_t(2)); }); });
(void)({ const Value t100822 = l_46448; ({ const Value t100823[] = {Value(i_46449), Value(1.0)}; invoke(t100822, NM(87), SITE(66299), t100823, uint32_t(2)); }); });
(void)({ const Value t100824 = get(T4_46447, NM(330), SITE(66300)); ({ const Value t100825[] = {o_46450}; invoke(t100824, NM(5), SITE(66301), t100825, uint32_t(1)); }); });
(void)({ Value t100827 = get(self, NM(2563), SITE(66303)); ({ const double t100826 = Jmin(6.0, num(add(element(get(self, NM(2563), SITE(66302)), (ahead2_46453 ? 0.0 : 1.0)), Value(1.0)))); put(t100827, Value((ahead2_46453 ? 0.0 : 1.0)), Value(t100826)); t100826; }); });
({ const Value t100828 = self; const Value t100830 = get(t100828, NM(107), SITE(66304)); const double t100831 = (num(t100830) + 1.0); set(t100828, NM(107), Value(t100831), SITE(66305)); t100831; });
}
} }
return undefined;
}
// y 21157
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46615 = c[0]; Value t101152 = c[1]; if (t101152.undef()) t101152 = get(get(self, NM(807), SITE(66579)), NM(583), SITE(66580)); Value q2_46616 = t101152; 
return Value(({ Value t101154 = ({ const Value t101153[] = {q2_46616, out7_46615}; call(G.oursAt_40, undefined, t101153, uint32_t(2)); }); (num(t101154) / G.LANE_31); }));
}
// waits 21424
Value w7137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46752 = c[0]; Value t_46753 = c[1]; 
return ({ const bool t101484 = (less(t_46753, ({ const Value t101479 = self; ({ const Value t101480[] = {o_46752}; invoke(t101479, NM(1520), SITE(66917), t101480, uint32_t(1)); }); }), 1) && less(t_46753, Value(13.0), 0)); !t101484 ? Value(t101484) : ({ const Value t101482 = o_46752; Value t101481 = get(t101482, NM(2578), SITE(66918)); if (t101481.none()) { t101481 = Value(less(({ const Value t101483 = get(self, NM(807), SITE(66920)); invoke(t101483, NM(1282), SITE(66921), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t101482, NM(2578), t101481, SITE(66919)); } t101481; }); });
}
// jump 21534
Value w7147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46815 = c[0]; Value v_46816 = c[1]; Value N8_46817 = c[2]; Value t_46818 = c[3]; Value me_46819 = c[4]; Value rel_46820 = c[5]; 
Value T4_46821 = get(self, NM(807), SITE(67134));
if (({ Value t101678 = get(o_46815, NM(2580), SITE(67135)); less(t101678, get(T4_46821, NM(90), SITE(67136)), 1); })) {
return undefined;
}
Value nerve_46822 = ({ const Value t101679 = self; ({ const Value t101680[] = {o_46815}; invoke(t101679, NM(2579), SITE(67137), t101680, uint32_t(1)); }); }); double g_46823 = Jmax(0.0, ({ double t101683 = ({ Value t101681 = get(o_46815, NM(283), SITE(67138)); (num(t101681) - num(get(T4_46821, NM(283), SITE(67139)))); }); (t101683 - (num(({ Value t101682 = get(o_46815, NM(11), SITE(67140)); add(t101682, get(T4_46821, NM(11), SITE(67141))); })) / 2.0)); })); double W6_46824 = Jmin(9.0, num(add(add(t_46818, Value((num(add(({ Value t101684 = get(o_46815, NM(11), SITE(67142)); add(t101684, get(T4_46821, NM(11), SITE(67143))); }), Value(6.0))) / Jmax(2.0, num(rel_46820))))), Value(1.0)))); double lazy_46825 = ((equal(N8_46817, Value(1.0)) && !truthy(({ const Value t101685 = self; ({ const Value t101686[] = {({ Value t101687 = get(T4_46821, NM(283), SITE(67144)); add(t101687, Value((num(v_46816) * 1.5))); })}; invoke(t101685, NM(59), SITE(67145), t101686, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_46820, Value(5.0), 0) && less(t_46818, add(Value(0.8), nerve_46822), 0)) && ({ Value t101688 = get(o_46815, NM(736), SITE(67146)); equal(t101688, ({ 0.0; undefined; })); }))) {
(void)({ const bool t101690 = less(({ const Value t101689 = T4_46821; invoke(t101689, NM(1282), SITE(67147), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_46815, NM(736), Value(t101690), SITE(67148)); t101690; });
}
if (truthy(({ const Value t101697 = ({ const Value t101692 = ({ const bool t101691 = less(rel_46820, Value(5.0), 0); !t101691 ? Value(t101691) : get(o_46815, NM(736), SITE(67149)); }); !truthy(t101692) ? t101692 : Value(less(t_46818, add(Value(0.8), nerve_46822), 0)); }); !truthy(t101697) ? t101697 : Value(less(get(({ const Value t101693 = T4_46821; ({ const Value t101694[] = {o_46815, get(o_46815, NM(6), SITE(67150)), ({ const Value t101696 = self; Value t101695 = get(t101696, NM(313), SITE(67151)); if (!truthy(t101695)) { t101695 = Value(object()); set(t101696, NM(313), t101695, SITE(67152)); } t101695; })}; invoke(t101693, NM(494), SITE(67153), t101694, uint32_t(3)); }); }), NM(473), SITE(67154)), Value(26.0), 1)); }))) {
{
(void)({ const Value t101698 = add(get(T4_46821, NM(90), SITE(67155)), Value(2.4)); set(o_46815, NM(2580), t101698, SITE(67156)); t101698; });
(void)({ const double t101699 = 2.4; set(o_46815, NM(2572), Value(t101699), SITE(67157)); t101699; });
({ const Value t101700 = get(self, NM(2147), SITE(67158)); const Value t101702 = get(t101700, NM(2572), SITE(67159)); const double t101703 = (num(t101702) + 1.0); set(t101700, NM(2572), Value(t101703), SITE(67160)); t101703; });
(void)({ const Value t101704 = self; ({ const Value t101705[] = {o_46815, Value(G.DOUBLE_644), TX(6174)}; invoke(t101704, NM(1980), SITE(67161), t101705, uint32_t(3)); }); });
return undefined;
}
}
Value r_46826 = ({ const Value t101706 = self; ({ const Value t101707[] = {o_46815, t_46818, me_46819, Value(W6_46824)}; invoke(t101706, NM(1212), SITE(67162), t101707, uint32_t(4)); }); });
if (truthy(r_46826)) {
{
if (((({ Value t101708 = get(r_46826, NM(2568), SITE(67163)); less(t101708, add(nerve_46822, Value(lazy_46825)), 1); }) && (g_46823 > 1.6)) || less(get(r_46826, NM(831), SITE(67164)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101709 = add(get(T4_46821, NM(90), SITE(67165)), Value(1.6)); set(o_46815, NM(2580), t101709, SITE(67166)); t101709; });
Value why_46827 = (truthy(get(r_46826, NM(829), SITE(67172))) ? TX(6177) : (truthy(get(r_46826, NM(2569), SITE(67171))) ? TX(2595) : (truthy(({ const Value t101710[] = {get(r_46826, NM(298), SITE(67167)), ({ const Value t101711 = get(T4_46821, NM(32), SITE(67168)); ({ const Value t101712[] = {get(o_46815, NM(283), SITE(67169))}; invoke(t101711, NM(305), SITE(67170), t101712, uint32_t(1)); }); })}; call(G.S__687, undefined, t101710, uint32_t(2)); })) ? TX(1894) : TX(961))));
(void)({ const Value t101713 = self; ({ const Value t101714[] = {o_46815, r_46826, t_46818, why_46827, Value((equal(why_46827, TX(961)) ? (less(({ const Value t101715 = T4_46821; invoke(t101715, NM(1282), SITE(67173), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT_642 : G.DOUBLE_644) : G.LONG_643))}; invoke(t101713, NM(2582), SITE(67174), t101714, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_46818, add(Value(1.35), nerve_46822), 1)) {
return undefined;
}
(void)({ const Value t101716 = add(get(T4_46821, NM(90), SITE(67175)), Value(2.4)); set(o_46815, NM(2580), t101716, SITE(67176)); t101716; });
if (((((!truthy(get(T4_46821, NM(910), SITE(67177))) && less(rel_46820, Value(5.0), 1)) && (std::fabs(({ Value t101719 = get(o_46815, NM(6), SITE(67178)); (num(t101719) - num(({ const Value t101717 = self; ({ const Value t101718[] = {get(self, NM(632), SITE(67179))}; invoke(t101717, NM(33), SITE(67180), t101718, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_46815, NM(6), SITE(67181)), Value(0.5), 0)) && less(get(T4_46821, NM(901), SITE(67182)), Value(0.6), 0))) {
return ({ const Value t101720 = self; ({ const Value t101721[] = {o_46815, rel_46820, Value(g_46823)}; invoke(t101720, NM(1350), SITE(67183), t101721, uint32_t(3)); }); });
}
(void)({ const double t101722 = 2.6; set(o_46815, NM(2572), Value(t101722), SITE(67184)); t101722; });
({ const Value t101723 = get(self, NM(2147), SITE(67185)); const Value t101725 = get(t101723, NM(2572), SITE(67186)); const double t101726 = (num(t101725) + 1.0); set(t101723, NM(2572), Value(t101726), SITE(67187)); t101726; });
(void)({ const Value t101727 = self; ({ const Value t101728[] = {o_46815, Value(G.LONG_643), TX(6174)}; invoke(t101727, NM(1980), SITE(67188), t101728, uint32_t(3)); }); });
return undefined;
}
// fits 21846
Value w7169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46955 = c[0]; 
for (Walk t102210(get(self, NM(330), SITE(67682))); t102210.next();) { Value q2_46956 = t102210.now();
if ((((({ Value t102211 = get(q2_46956, NM(121), SITE(67683)); equal(t102211, get(o_46955, NM(121), SITE(67684))); }) && !truthy(get(q2_46956, NM(636), SITE(67685)))) && ((std::fabs(({ Value t102212 = get(q2_46956, NM(6), SITE(67686)); (num(t102212) - num(get(o_46955, NM(6), SITE(67687)))); })) < 0.7) || (std::fabs(({ Value t102214 = ({ const Value t102213 = get(q2_46956, NM(618), SITE(67688)); !t102213.none() ? t102213 : get(q2_46956, NM(6), SITE(67689)); }); (num(t102214) - num(get(o_46955, NM(6), SITE(67690)))); })) < 0.3))) && !truthy(({ const Value t102216 = get(q2_46956, NM(137), SITE(67691)); !truthy(t102216) ? t102216 : Value(({ Value t102215 = get(q2_46956, NM(137), SITE(67692)); equal(t102215, get(o_46955, NM(137), SITE(67693))); })); })))) {
{
double d_46957 = ({ double t102218 = ({ Value t102217 = get(q2_46956, NM(283), SITE(67694)); (num(t102217) - num(get(o_46955, NM(283), SITE(67695)))); }); (t102218 * num(get(o_46955, NM(121), SITE(67696)))); }); double g_46958 = (std::fabs(d_46957) - (num(({ Value t102219 = get(q2_46956, NM(11), SITE(67697)); add(t102219, get(o_46955, NM(11), SITE(67698))); })) / 2.0)); double dv2_46959 = ((d_46957 > 0.0) ? ({ Value t102220 = get(o_46955, NM(321), SITE(67699)); (num(t102220) - num(get(q2_46956, NM(321), SITE(67700)))); }) : ({ Value t102221 = get(q2_46956, NM(321), SITE(67701)); (num(t102221) - num(get(o_46955, NM(321), SITE(67702)))); }));
if ((g_46958 < ((9.0 + (0.5 * ({ Value t102222 = get(o_46955, NM(321), SITE(67703)); Jmin(num(t102222), num(get(q2_46956, NM(321), SITE(67704)))); }))) + ((dv2_46959 > 0.0) ? ((dv2_46959 * dv2_46959) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// smooth 22947
Value w7201(const Call& c) { (void)c;     Value l_47281 = c[0]; Value t103324 = c[1]; if (t103324.undef()) t103324 = Value(0.5); Value k_47282 = t103324; 
Value s2_47283 = glue({TX(2295), element(element(l_47281, 0.0), 0.0), TX(335), element(element(l_47281, 0.0), 1.0)});
Value n3_47284 = lengthOf(l_47281, SITE(69171));
{ double i_47287 = 0.0;
for (; less(Value(i_47287), n3_47284, 0); (i_47287 = (i_47287 + 1.0))) {
{
Value p_47288 = element(l_47281, Jmod((num(add(Value(i_47287), n3_47284)) - 1.0), num(n3_47284))); Value a2_47289 = element(l_47281, i_47287); Value b_47290 = element(l_47281, Jmod((i_47287 + 1.0), num(n3_47284))); Value q2_47291 = element(l_47281, Jmod((i_47287 + 2.0), num(n3_47284))); double t_47292 = (num(k_47282) / 3.0);
(void)(s2_47283 = ({ Value t103334 = s2_47283; add(t103334, glue({TX(943), Value(f7202(({ Value t103327 = element(a2_47289, 0.0); add(t103327, Value((({ Value t103326 = element(b_47290, 0.0); (num(t103326) - num(element(p_47288, 0.0))); }) * t_47292))); }))), TX(335), Value(f7202(({ Value t103329 = element(a2_47289, 1.0); add(t103329, Value((({ Value t103328 = element(b_47290, 1.0); (num(t103328) - num(element(p_47288, 1.0))); }) * t_47292))); }))), TX(335), Value(f7202(Value(({ Value t103331 = element(b_47290, 0.0); (num(t103331) - (({ Value t103330 = element(q2_47291, 0.0); (num(t103330) - num(element(a2_47289, 0.0))); }) * t_47292)); })))), TX(335), Value(f7202(Value(({ Value t103333 = element(b_47290, 1.0); (num(t103333) - (({ Value t103332 = element(q2_47291, 1.0); (num(t103332) - num(element(a2_47289, 1.0))); }) * t_47292)); })))), TX(335), Value(f7202(element(b_47290, 0.0))), TX(335), Value(f7202(element(b_47290, 1.0)))})); }));
}
} }
return add(s2_47283, TX(3404));
}
// wet 26001
Value w7261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47549 = c[0]; Value side7_47550 = c[1]; 
if (less(side7_47550, Value(0.0), 1)) {
return Value(false);
}
Value w_47551 = get(self, NM(32), SITE(69412)); Value l_47552 = get(self, NM(287), SITE(69413)); const Value t103765 = listOf(({ const Value t103763 = w_47551; ({ const Value t103764[] = {X_47549}; invoke(t103763, NM(515), SITE(69414), t103764, uint32_t(1)); }); })); Value a2_47553 = element(t103765, 0.0); Value b_47554 = element(t103765, 1.0); Value t_47555 = element(t103765, 2.0); Value A3_47556 = element(get(l_47552, NM(487), SITE(69415)), a2_47553); Value B8_47557 = element(get(l_47552, NM(487), SITE(69416)), b_47554); Value h4_47558 = ({ const Value t103766 = l_47552; ({ const Value t103767[] = {X_47549, Value(54.0)}; invoke(t103766, NM(6), SITE(69417), t103767, uint32_t(2)); }); }); Value rv_47559 = ({ const Value t103768 = get(A3_47556, NM(536), SITE(69418)); truthy(t103768) ? t103768 : get(B8_47557, NM(536), SITE(69419)); });
return Value(!!truthy(({ const Value t103777 = ({ const Value t103771 = ({ const Value t103769 = rv_47559; !truthy(t103769) ? t103769 : Value(less(h4_47558, get(rv_47559, NM(537), SITE(69420)), 0)); }); truthy(t103771) ? t103771 : Value((less(({ double t103770 = (truthy(get(A3_47556, NM(575), SITE(69421))) ? (1.0 - num(t_47555)) : 0.0); add(Value(t103770), (truthy(get(B8_47557, NM(575), SITE(69422))) ? t_47555 : Value(0.0))); }), Value(0.4), 1) && less(h4_47558, Value(0.2), 0))); }); truthy(t103777) ? t103777 : ({ Value t103773; t103773 = ({ const Value t103774 = get(l_47552, NM(447), SITE(69423)); const Value t103775 = get(t103774, NM(603), SITE(69424)); if (t103775.none()) goto L103772; ({ const Value t103776[] = {X_47549, Value(54.0)}; call(t103775, t103774, t103776, uint32_t(2)); }); }); L103772: t103773; }); })));
}
// slope 26218
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value d_47743 = c[0]; Value u_47744 = c[1]; 
return Value(std::atan(({ Value t104175 = ({ const Value t104173[] = {add(d_47743, Value(0.5)), u_47744}; call(G.lat_844, undefined, t104173, uint32_t(2)); }); (num(t104175) - num(({ const Value t104174[] = {Value((num(d_47743) - 0.5)), u_47744}; call(G.lat_844, undefined, t104174, uint32_t(2)); }))); })));
}
// bodyOf2 26344
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value o_47771 = c[0]; Value mid6_47772 = c[1]; 
return ({ const Value t104214[] = {get(o_47771, NM(283), SITE(69713)), ({ const Value t104215[] = {Value((num(get(o_47771, NM(283), SITE(69714))) - num(mid6_47772))), ({ const Value t104216 = get(o_47771, NM(829), SITE(69715)); !t104216.none() ? t104216 : get(o_47771, NM(827), SITE(69716)); })}; call(G.lat_844, undefined, t104215, uint32_t(2)); }), get(o_47771, NM(11), SITE(69717)), ({ const Value t104217[] = {o_47771}; call(G.width_850, undefined, t104217, uint32_t(1)); }), ({ Value t104221 = ({ const Value t104218 = get(o_47771, NM(828), SITE(69718)); truthy(t104218) ? t104218 : Value(0.0); }); add(t104221, ({ const Value t104219[] = {Value((num(get(o_47771, NM(283), SITE(69719))) - num(mid6_47772))), ({ const Value t104220 = get(o_47771, NM(829), SITE(69720)); !t104220.none() ? t104220 : get(o_47771, NM(827), SITE(69721)); })}; call(G.slope_848, undefined, t104219, uint32_t(2)); })); })}; call(G.box3_851, undefined, t104214, uint32_t(5)); });
}
// function 26375
Value w7319(const Call& c) { (void)c;     Value a2_47803 = c[0]; Value b_47804 = c[1]; 
return Value(({ Value t104286 = element(b_47804, 1.0); (num(t104286) - num(element(a2_47803, 1.0))); }));
}
// clamp01 26389
Value w7320(const Call& c) { Globals& G = *now_; (void)c;     Value x_47805 = c[0]; 
return ({ const Value t104287[] = {Value(0.0), ({ const Value t104288[] = {Value(1.0), x_47805}; call(G.min5_834, undefined, t104288, uint32_t(2)); })}; call(G.max5_835, undefined, t104287, uint32_t(2)); });
}
// others 27390
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(302), SITE(70451))) ? ({ const Value t105134 = get(self, NM(330), SITE(70449)); ({ const Value t105135[] = {Value(function(w7390, "", 1, {}, 2))}; invoke(t105134, NM(4), SITE(70450), t105135, uint32_t(1)); }); }) : Value(array()));
}
// function 32249
static Sleeper g7507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48406 = c[0]; 
Value a2_48407 = ({ const Value t106698 = S37_48406; ({ const Value t106699[] = {TX(918), TX(698)}; invoke(t106698, NM(897), SITE(71833), t106699, uint32_t(2)); }); }); Value b_48408 = ({ const Value t106700 = S37_48406; ({ const Value t106701[] = {TX(993), Value((num(get(S37_48406, NM(0), SITE(71834))) - 0.8)), get(S37_48406, NM(298), SITE(71835))}; invoke(t106700, NM(904), SITE(71836), t106701, uint32_t(3)); }); });
(void)({ const Value t106702 = get(S37_48406, NM(298), SITE(71837)); set(a2_48407, NM(298), t106702, SITE(71838)); t106702; });
{ double i_48409 = 0.0;
for (; (i_48409 < 5.0); (i_48409 = (i_48409 + 1.0))) {
{
(void)(co_await Each{({ const Value t106704 = a2_48407; ({ const Value t106705[] = {Value((num(({ Value t106706 = get(S37_48406, NM(0), SITE(71839)); add(t106706, Value((i_48409 * 0.5))); })) - 1.0)), get(S37_48406, NM(298), SITE(71840)), made(SHAPE(171), {Value(0.6)})}; invoke(t106704, NM(895), SITE(71841), t106705, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106707 = a2_48407; ({ const Value t106708[] = {TX(703), ({ const Value t106709 = S37_48406; ({ const Value t106710[] = {Value(3.0), Value(6.0)}; invoke(t106709, NM(304), SITE(71842), t106710, uint32_t(2)); }); }), made(SHAPE(200), {TX(718), Value(1.0)})}; invoke(t106707, NM(899), SITE(71843), t106708, uint32_t(3)); }); })});
if (truthy(({ const Value t106711 = S37_48406; ({ const Value t106712[] = {Value(0.4)}; invoke(t106711, NM(702), SITE(71844), t106712, uint32_t(1)); }); }))) {
(void)({ const Value t106713 = S37_48406; ({ const Value t106714[] = {TX(718), Value((-24.0)), a2_48407}; invoke(t106713, NM(879), SITE(71845), t106714, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t106715 = a2_48407; ({ const Value t106716[] = {TX(773), Value(2.5)}; invoke(t106715, NM(899), SITE(71846), t106716, uint32_t(2)); }); })});
(void)({ const bool t106717 = true; set(b_48408, NM(905), Value(t106717), SITE(71847)); t106717; });
(void)(co_await Each{({ const Value t106718 = a2_48407; invoke(t106718, NM(562), SITE(71848), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 33732
Value w7598(const Call& c) { (void)c;     Value a2_48675 = c[0]; Value b_48676 = c[1]; 
return Value(({ Value t108636 = get(a2_48675, NM(131), SITE(73206)); equal(t108636, get(b_48676, NM(131), SITE(73207))); }));
}
// home 34062
static Sleeper g7619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_48769 = c[0]; 
Value P14_48770 = get(get(self, NM(848), SITE(73450)), NM(906), SITE(73451)); Value R3_48771 = get(get(self, NM(848), SITE(73452)), NM(534), SITE(73453));
(void)(co_await Each{({ const Value t108893 = self; ({ const Value t108894[] = {({ const Value t108895 = get(P14_48770, NM(835), SITE(73454)); !t108895.none() ? t108895 : Value(0.0); }), get(G.Z2_1004, NM(454), SITE(73455)), o_48769}; invoke(t108893, NM(895), SITE(73456), t108894, uint32_t(3)); }); })});
if (truthy(R3_48771)) {
{
(void)({ const Value t108896 = get(self, NM(131), SITE(73457)); ({ const Value t108897[] = {TX(1147), Value((-22.0)), self}; invoke(t108896, NM(879), SITE(73458), t108897, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108898 = self; ({ const Value t108899[] = {get(get(R3_48771, NM(702), SITE(73459)), NM(840), SITE(73460)), add(get(G.IN_888, NM(107), SITE(73461)), Value(0.1)), ({ Obj* t108900 = object(2); copyInto(t108900, o_48769); t108900->put(NM(546), Value(true)); Value{t108900}; })}; invoke(t108898, NM(895), SITE(73462), t108899, uint32_t(3)); }); })});
}
}
(void)({ const bool t108901 = true; set(self, NM(905), Value(t108901), SITE(73463)); t108901; });
co_return undefined;
}
Value w7619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34660
Value w7704(const Call& c) { (void)c;     Value S37_49021 = c[0]; 
return Value(less(get(get(S37_49021, NM(866), SITE(74262)), NM(313), SITE(74263)), Value(1.0), 1));
}
// function 34852
Value w7752(const Call& c) { (void)c;   const Value P14_49191 = c.fn->held_()[0]; const Value a2_49190 = c.fn->held_()[1];  Value K_49192 = c[0]; 
Value X_49193 = ({ Value t110172 = get(P14_49191, NM(283), SITE(74607)); add(t110172, get(a2_49190, NM(0), SITE(74608))); }); double m3_49194 = ({ Value t110174 = get(K_49192, NM(101), SITE(74609)); (num(t110174) / num(({ Value t110173 = get(a2_49190, NM(298), SITE(74610)); add(t110173, get(K_49192, NM(409), SITE(74611))); }))); });
return listed({get(a2_49190, NM(298), SITE(74612)), Value(function(w7753, "", 0, {K_49192, a2_49190, X_49193, Value(m3_49194)}, 2))});
}
// flash 35305
Value w7826(const Call& c) { Globals& G = *now_; (void)c;     Value K_49679 = c[0]; Value a2_49680 = c[1]; Value x_49681 = c[2]; Value y_49682 = c[3]; Value m3_49683 = c[4]; 
double u_49684 = ({ Value t110896 = get(a2_49680, NM(89), SITE(75005)); Jmod(num(t110896), num(({ const Value t110895 = get(a2_49680, NM(426), SITE(75006)); truthy(t110895) ? t110895 : Value(1.1); }))); });
if ((u_49684 < 0.09)) {
{
Value P14_49685 = ({ const Value t110897[] = {K_49679, a2_49680, x_49681, y_49682, m3_49683}; call(G.pen2_1020, undefined, t110897, uint32_t(5)); });
(void)({ const Value t110898 = P14_49685; ({ const Value t110899[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t110900 = K_49679; ({ const Value t110901[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t110900, NM(359), SITE(75007), t110901, uint32_t(2)); }); }), Value(false)}; invoke(t110898, NM(130), SITE(75008), t110899, uint32_t(5)); }); });
}
}
return undefined;
}
// bubble 35325
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value K_49702 = c[0]; Value a2_49703 = c[1]; Value x_49704 = c[2]; Value y_49705 = c[3]; Value m3_49706 = c[4]; 
Value P14_49707 = ({ const Value t110923[] = {K_49702, a2_49703, x_49704, y_49705, m3_49706}; call(G.pen2_1020, undefined, t110923, uint32_t(5)); });
{ double i_49708 = 0.0;
for (; (i_49708 < 9.0); (i_49708 = (i_49708 + 1.0))) {
{
Value u_49709 = ({ Value t110925 = get(K_49702, NM(90), SITE(75021)); f22(t110925, 0.22, i_49708, Value(9.0), undefined); });
(void)({ const Value t110926 = get(K_49702, NM(127), SITE(75022)); invoke(t110926, NM(148), SITE(75023), nullptr, uint32_t(0)); });
(void)({ const Value t110927 = get(K_49702, NM(127), SITE(75024)); ({ const Value t110928[] = {({ const Value t110929 = P14_49707; ({ const Value t110930[] = {Value(({ double t110932 = (0.4 + (num(u_49709) * 1.8)); (t110932 + (0.2 * std::sin(({ double t110931 = (num(u_49709) * 7.0); (t110931 + i_49708); })))); }))}; invoke(t110929, NM(300), SITE(75025), t110930, uint32_t(1)); }); }), ({ const Value t110933 = P14_49707; ({ const Value t110934[] = {Value((1.1 + (num(u_49709) * 1.3)))}; invoke(t110933, NM(367), SITE(75026), t110934, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_49708, 3.0))) * num(m3_49706))), Value(0.0), Value(G.TAU19_1001)}; invoke(t110927, NM(162), SITE(75027), t110928, uint32_t(5)); }); });
(void)({ Value t110938 = get(K_49702, NM(127), SITE(75029)); ({ const Value t110937 = ({ const Value t110935 = K_49702; ({ const Value t110936[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_49709))))}; invoke(t110935, NM(359), SITE(75028), t110936, uint32_t(2)); }); }); set(t110938, NM(146), t110937, SITE(75030)); t110937; }); });
(void)({ const double t110939 = 1.0; set(get(K_49702, NM(127), SITE(75031)), NM(147), Value(t110939), SITE(75032)); t110939; });
(void)({ const Value t110940 = get(K_49702, NM(127), SITE(75033)); invoke(t110940, NM(150), SITE(75034), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// nums 38509
Value w7955(const Call& c) { (void)c;     Value t_50347 = c[0]; 
return ({ const Value t112511 = ({ const Value t112510 = ({ const Value t112508 = t_50347; ({ const Value t112509[] = {regex(TX(1410), "g")}; invoke(t112508, NM(1023), SITE(76176), t112509, uint32_t(1)); }); }); truthy(t112510) ? t112510 : Value(array()); }); ({ const Value t112512[] = {Value(function(w7956, "", 1, {}, 2))}; invoke(t112511, NM(41), SITE(76177), t112512, uint32_t(1)); }); });
}
// tone3 43641
Value f8078(Value u_50843, bool fresh4_50785, Value D9_50787) { 
return ((fresh4_50785 || less(u_50843, Value(0.62), 0)) ? add(D9_50787, Value(({ double t113499 = ((1.0 - num(D9_50787)) * 0.7); (t113499 * (num(u_50843) / 0.62)); }))) : Value((less(u_50843, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_50843) - 0.62))) : (1.07 + (0.35 * (num(u_50843) - 0.8))))));
}
// function 43658
Value w8082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value area5_50773 = c.fn->held_()[3]; const Value w_50765 = c.fn->held_()[4]; const Value free4_50775 = c.fn->held_()[5]; const Value N8_50768 = c.fn->held_()[6]; const bool fresh4_50785 = truthy(c.fn->held_()[7]); const Value D9_50787 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50860 = c[0]; 
bool wide4_50861 = ({ Value t113524 = ({ const Value t113523[] = {Value(0.0)}; call(h4_50860, undefined, t113523, uint32_t(1)); }); less(t113524, Value((equal(get(self, NM(1), SITE(76858)), TX(666)) ? 0.5 : 0.32)), 0); }); double l_50862 = (wide4_50861 ? (4.0 + (16.0 * Jpow(num(({ const Value t113525[] = {Value(1.0)}; call(h4_50860, undefined, t113525, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t113526[] = {Value(1.0)}; call(h4_50860, undefined, t113526, uint32_t(1)); })), 1.5)))); double X_50863 = (S03_50767 + ({ Value t113528 = ({ const Value t113527[] = {Value(2.0)}; call(h4_50860, undefined, t113527, uint32_t(1)); }); (num(t113528) * G.CELL7_1168); })); double c2_50864 = f8077(Value(X_50863), ({ const Value t113529[] = {Value(3.0)}; call(h4_50860, undefined, t113529, uint32_t(1)); }), w_50765);
if (!truthy(f8079(Value((X_50863 - 3.0)), Value(((X_50863 + l_50862) + 3.0)), free4_50775, N8_50768))) {
return undefined;
}
double u_50865 = (wide4_50861 ? 1.72 : (0.45 + (0.5 * num(({ const Value t113530[] = {Value(4.0)}; call(h4_50860, undefined, t113530, uint32_t(1)); }))))); double o_50866 = (wide4_50861 ? c2_50864 : (c2_50864 + ({ double t113534 = ({ double t113532 = (less(({ const Value t113531[] = {Value(5.0)}; call(h4_50860, undefined, t113531, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113532 * G.TRACK_59); }); (t113534 * (0.7 + (0.5 * num(({ const Value t113533[] = {Value(6.0)}; call(h4_50860, undefined, t113533, uint32_t(1)); }))))); }))); Value f3_50867 = f8078(({ const Value t113535[] = {Value(7.0)}; call(h4_50860, undefined, t113535, uint32_t(1)); }), fresh4_50785, D9_50787); double k_50868 = ({ double t113537 = (num(({ const Value t113536[] = {Value(8.0)}; call(h4_50860, undefined, t113536, uint32_t(1)); })) - 0.5); (t113537 * ((equal(get(self, NM(1), SITE(76859)), TX(666)) || equal(get(self, NM(1), SITE(76860)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t113541 = listed({listed({Value(X_50863), Value((o_50866 - u_50865))}), listed({Value((X_50863 + l_50862)), Value(((o_50866 - u_50865) + (k_50868 * 0.2)))}), listed({Value(((X_50863 + l_50862) + k_50868)), Value((o_50866 + u_50865))}), listed({Value((X_50863 + k_50868)), Value(((o_50866 + u_50865) - (k_50868 * 0.3)))})}); f8067(t113541, f3_50867, made(SHAPE(1383), {Value(((less(f3_50867, Value(0.8), 0) && less(({ const Value t113538[] = {Value(11.0)}; call(h4_50860, undefined, t113538, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t113539[] = {Value(9.0)}; call(h4_50860, undefined, t113539, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_50864 == 0.0) && less(f3_50867, Value(1.0), 0)) && (l_50862 > 2.0)) && less(({ const Value t113540[] = {Value(10.0)}; call(h4_50860, undefined, t113540, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out7_50764); });
return undefined;
}
// function 44658
Value w8145(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_51212 = c.fn->held_()[0]; const Value ox_51224 = c.fn->held_()[1]; const Value oy_51225 = c.fn->held_()[2]; const Value foot7_51217 = c.fn->held_()[3]; const Value torn_51219 = c.fn->held_()[4]; const Value crisp_51218 = c.fn->held_()[5]; const Value base9_51222 = c.fn->held_()[6]; const Value hazy2_51223 = c.fn->held_()[7]; const Value Z5_51213 = c.fn->held_()[8]; const Value dark4_51220 = c.fn->held_()[9]; const Value high4_51221 = c.fn->held_()[10]; const Value C3_51214 = c.fn->held_()[11];  Value x_51226 = c[0]; Value y_51227 = c[1]; Value o_51228 = c[2]; 
Value s2_51229 = element(S37_51212, o_51228);
if (less(s2_51229, Value((-0.075)), 0)) {
{
(void)(G.A_1221 = (G.H2_1222 = (G.O_1223 = Value(0.0))));
(void)(G.F__1224 = Value(0.0));
return undefined;
}
}
(void)(G.F__1224 = ({ const Value t114089[] = {s2_51229, Value((-0.012)), Value(0.035)}; call(G.ease_27, undefined, t114089, uint32_t(3)); }));
Value g_51230 = ({ const Value t114090[] = {add(Value((num(x_51226) * 0.95)), ox_51224), add(Value((num(y_51227) * 0.95)), oy_51225)}; call(G.wo_1220, undefined, t114090, uint32_t(2)); }); Value f3_51231 = ({ const Value t114091[] = {add(Value((num(x_51226) * 1.3)), ox_51224), add(Value((num(y_51227) * 1.3)), oy_51225)}; call(G.fb_1219, undefined, t114091, uint32_t(2)); }); Value f22_51232 = ({ const Value t114092[] = {add(Value((num(x_51226) * 4.3)), oy_51225), add(Value((num(y_51227) * 4.3)), ox_51224)}; call(G.fb_1219, undefined, t114092, uint32_t(2)); }); Value f32_51233 = ({ const Value t114093[] = {add(Value((num(x_51226) * 9.1)), ox_51224), add(Value((num(y_51227) * 9.1)), oy_51225)}; call(G.fb_1219, undefined, t114093, uint32_t(2)); }); double low9_51234 = (1.0 - num(({ const Value t114094[] = {y_51227, foot7_51217, add(foot7_51217, Value(0.22))}; call(G.ease_27, undefined, t114094, uint32_t(3)); }))); Value t_51235 = ({ const Value t114095[] = {add(torn_51219, Value((0.5 * low9_51234)))}; call(G.clamp_24, undefined, t114095, uint32_t(1)); }); double q2_51236 = (num(({ Value t114098 = ({ Value t114097 = ({ Value t114096 = add(s2_51229, Value((0.012 * (num(g_51230) - 0.52)))); add(t114096, Value(((0.012 + (0.022 * num(t_51235))) * num(f22_51232)))); }); add(t114097, Value(((0.008 + (0.008 * num(t_51235))) * num(f32_51233)))); }); add(t114098, Value((num(torn_51219) * ((0.05 * num(f3_51231)) - 0.012)))); })) - (0.01 * low9_51234)); double e_51237 = ({ double t114099 = ((0.022 + (0.035 * (1.0 - num(crisp_51218)))) + (0.055 * low9_51234)); (t114099 + (0.045 * num(torn_51219))); });
(void)(G.A_1221 = Value(({ double t114113 = ({ double t114110 = ({ Value t114106 = ({ const Value t114100[] = {Value(q2_51236), Value((-0.004)), Value(e_51237)}; call(G.ease_27, undefined, t114100, uint32_t(3)); }); Jmax(num(t114106), ({ double t114105 = (0.42 * num(({ const Value t114101[] = {({ Value t114102 = add(s2_51229, Value((0.03 * num(f3_51231)))); add(t114102, Value((0.034 * num(f22_51232)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_27, undefined, t114101, uint32_t(3)); }))); (t114105 * num(({ const Value t114103[] = {({ Value t114104 = add(Value(0.55), f3_51231); add(t114104, Value((0.8 * num(f22_51232)))); })}; call(G.clamp_24, undefined, t114103, uint32_t(1)); }))); })); }); (t114110 * num(({ const Value t114107[] = {y_51227, Value(({ double t114108 = (num(foot7_51217) - 0.016); (t114108 + (num(base9_51222) * num(f3_51231))); })), ({ Value t114109 = add(foot7_51217, Value(0.03)); add(t114109, Value((num(base9_51222) * num(add(Value(1.4), f3_51231))))); })}; call(G.ease_27, undefined, t114107, uint32_t(3)); }))); }); (t114113 * num(({ const Value t114111[] = {Value((1.0 - num(hazy2_51223))), Value(1.0), ({ const Value t114112[] = {y_51227, foot7_51217, add(foot7_51217, Value(0.3))}; call(G.ease_27, undefined, t114112, uint32_t(3)); })}; call(G.mix_25, undefined, t114111, uint32_t(3)); }))); })));
(void)(G.H2_1222 = ({ Value t114115 = ({ Value t114114 = element(Z5_51213, o_51228); add(t114114, Value((0.004 * num(g_51230)))); }); add(t114115, Value((0.01 * num(f3_51231)))); }));
(void)(G.O_1223 = ({ const Value t114116[] = {({ Value t114122 = ({ Value t114121 = ({ Value t114120 = ({ double t114119 = (num(dark4_51220) * (1.0 - num(({ const Value t114117[] = {y_51227, foot7_51217, add(foot7_51217, high4_51221)}; call(G.ease_27, undefined, t114117, uint32_t(3)); })))); add(Value(t114119), ({ const Value t114118[] = {element(C3_51214, o_51228)}; call(G.clamp_24, undefined, t114118, uint32_t(1)); })); }); add(t114120, Value((0.5 * Jmin(0.0, num(element(C3_51214, o_51228)))))); }); add(t114121, Value((0.05 * (1.0 - num(g_51230))))); }); add(t114122, Value((0.1 * num(f3_51231)))); })}; call(G.clamp_24, undefined, t114116, uint32_t(1)); }));
return undefined;
}
// rad 45074
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51713 = c[0]; Value ph_51714 = c[1]; Value r_51715 = c[2]; 
Value a2_51716 = ({ const Value t114740[] = {Value((-0.3)), Value(0.3)}; call(r_51715, undefined, t114740, uint32_t(2)); }); double ca_51717 = std::cos(num(a2_51716)); double sa_51718 = std::sin(num(a2_51716)); Value k_51719 = ({ const Value t114741[] = {Value(1.6), Value(2.4)}; call(r_51715, undefined, t114741, uint32_t(2)); }); Value s0_51720 = ({ const Value t114742[] = {s2_51713, Value(7.0)}; call(G.hash_28, undefined, t114742, uint32_t(2)); }); Value s1_51721 = ({ const Value t114743[] = {s2_51713, Value(8.0)}; call(G.hash_28, undefined, t114743, uint32_t(2)); }); double feather2_51722 = ({ Value t114745 = ({ const Value t114744[] = {Value(0.6), Value(1.3)}; call(r_51715, undefined, t114744, uint32_t(2)); }); (num(t114745) * (less(call(r_51715, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8190, "", 3, {s0_51720, s1_51721, Value(sa_51718), Value(ca_51717), k_51719, s2_51713, ph_51714, Value(feather2_51722)}, 2));
}
// make6 45710
Value w8216(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_51829 = c.fn->held_()[0]; const Value cw_51830 = c.fn->held_()[1]; const Value ch2_51831 = c.fn->held_()[2]; const Value seed2_51832 = c.fn->held_()[3]; const Value p_51833 = c.fn->held_()[4];  Value key8_51840 = c[0]; Value ph_51841 = c[1]; 
Value q3_51842 = made(SHAPE(1407), {key8_51840, kind3_51829, cw_51830, ch2_51831, seed2_51832, p_51833, null, null, ph_51841, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t115010 = G.LOOK5_1270; element(t115010, element(G.KIN2_1271, kind3_51829)); })});
(void)({ const Value t115011 = get(self, NM(555), SITE(77258)); ({ const Value t115012[] = {key8_51840, q3_51842}; invoke(t115011, NM(328), SITE(77259), t115012, uint32_t(2)); }); });
return q3_51842;
}
// flood 48211
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52880 = c[0]; Value R3_52881 = c[1]; 
const Value t118157 = K_52880; needObject(t118157); Value c2_52882 = get(t118157, NM(127), SITE(80024)); Value css11_52883 = get(t118157, NM(359), SITE(80025)); Value mixc12_52884 = get(t118157, NM(360), SITE(80026)); Value L2_52885 = get(t118157, NM(97), SITE(80027)); Value PX_52886 = get(t118157, NM(419), SITE(80028)); Value PY_52887 = get(t118157, NM(420), SITE(80029)); Value world_52888 = get(t118157, NM(308), SITE(80030)); Value f3_52889 = get(t118157, NM(101), SITE(80031)); Value dz_52890 = get(t118157, NM(409), SITE(80032)); Value WHITE30_52891 = get(t118157, NM(1001), SITE(80033)); Value time_52892 = get(t118157, NM(90), SITE(80034)); Value l_52893 = ({ const Value t118160 = ({ const Value t118158 = get(self, NM(746), SITE(80035)); ({ const Value t118159[] = {Value((num(get(K_52880, NM(306), SITE(80036))) - 90.0)), add(get(K_52880, NM(307), SITE(80037)), Value(90.0))}; invoke(t118158, NM(2703), SITE(80038), t118159, uint32_t(2)); }); }); set(self, NM(2366), t118160, SITE(80039)); t118160; });
if (!truthy(lengthOf(l_52893, SITE(80040)))) {
return undefined;
}
for (Walk t118161(l_52893); t118161.next();) { Value q2_52894 = t118161.now();
{
if ((({ Value t118162 = get(q2_52894, NM(618), SITE(80041)); less(t118162, get(K_52880, NM(306), SITE(80042)), 0); }) || ({ Value t118163 = get(q2_52894, NM(320), SITE(80043)); less(t118163, get(K_52880, NM(307), SITE(80044)), 1); }))) {
continue;
}
Value back4_52895 = add(get(R3_52881, NM(1367), SITE(80045)), Value(9.0)); double low9_52896 = 23.0; Value y02_52897 = ({ const Value t118164[] = {get(q2_52894, NM(38), SITE(80046)), back4_52895}; call(PY_52887, undefined, t118164, uint32_t(2)); }); Value y12_52898 = ({ const Value t118165[] = {get(q2_52894, NM(38), SITE(80047)), Value(low9_52896)}; call(PY_52887, undefined, t118165, uint32_t(2)); }); Value g_52899 = ({ const Value t118166 = c2_52882; ({ const Value t118167[] = {Value(0.0), y02_52897, Value(0.0), y12_52898}; invoke(t118166, NM(66), SITE(80048), t118167, uint32_t(4)); }); }); Value mud_52900 = ({ const Value t118168[] = {({ const Value t118169 = L2_52885; ({ const Value t118170[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118169, NM(393), SITE(80049), t118170, uint32_t(1)); }); }), get(L2_52885, NM(399), SITE(80050)), Value(0.3)}; call(mixc12_52884, undefined, t118168, uint32_t(3)); });
(void)({ const Value t118171 = g_52899; ({ const Value t118172[] = {Value(0.0), ({ const Value t118173[] = {({ const Value t118174[] = {get(L2_52885, NM(399), SITE(80051)), WHITE30_52891, Value((0.12 * num(get(L2_52885, NM(389), SITE(80052)))))}; call(mixc12_52884, undefined, t118174, uint32_t(3)); }), Value(0.95)}; call(css11_52883, undefined, t118173, uint32_t(2)); })}; invoke(t118171, NM(68), SITE(80053), t118172, uint32_t(2)); }); });
(void)({ const Value t118175 = g_52899; ({ const Value t118176[] = {Value(0.45), ({ const Value t118177[] = {({ const Value t118178[] = {mud_52900, get(L2_52885, NM(399), SITE(80054)), Value(0.45)}; call(mixc12_52884, undefined, t118178, uint32_t(3)); }), Value(0.94)}; call(css11_52883, undefined, t118177, uint32_t(2)); })}; invoke(t118175, NM(68), SITE(80055), t118176, uint32_t(2)); }); });
(void)({ const Value t118179 = g_52899; ({ const Value t118180[] = {Value(0.66), ({ const Value t118181[] = {mud_52900, Value(0.88)}; call(css11_52883, undefined, t118181, uint32_t(2)); })}; invoke(t118179, NM(68), SITE(80056), t118180, uint32_t(2)); }); });
(void)({ const Value t118182 = g_52899; ({ const Value t118183[] = {Value(1.0), ({ const Value t118184[] = {mud_52900, Value(0.0)}; call(css11_52883, undefined, t118184, uint32_t(2)); })}; invoke(t118182, NM(68), SITE(80057), t118183, uint32_t(2)); }); });
Value a2_52901 = get(q2_52894, NM(320), SITE(80058)); Value b_52902 = get(q2_52894, NM(618), SITE(80059)); double e_52903 = 5.0;
(void)({ const Value t118185 = c2_52882; invoke(t118185, NM(148), SITE(80060), nullptr, uint32_t(0)); });
(void)({ const Value t118186 = c2_52882; ({ const Value t118187[] = {({ const Value t118188[] = {a2_52901, Value(32.0)}; call(PX_52886, undefined, t118188, uint32_t(2)); }), ({ const Value t118189[] = {get(q2_52894, NM(38), SITE(80061)), Value(32.0)}; call(PY_52887, undefined, t118189, uint32_t(2)); })}; invoke(t118186, NM(149), SITE(80062), t118187, uint32_t(2)); }); });
(void)({ const Value t118190 = c2_52882; ({ const Value t118191[] = {({ const Value t118192[] = {add(a2_52901, Value(e_52903)), back4_52895}; call(PX_52886, undefined, t118192, uint32_t(2)); }), y02_52897, ({ const Value t118193[] = {add(a2_52901, Value((e_52903 * 3.0))), back4_52895}; call(PX_52886, undefined, t118193, uint32_t(2)); }), y02_52897}; invoke(t118190, NM(157), SITE(80063), t118191, uint32_t(4)); }); });
(void)({ const Value t118194 = c2_52882; ({ const Value t118195[] = {({ const Value t118196[] = {Value((num(b_52902) - (e_52903 * 3.0))), back4_52895}; call(PX_52886, undefined, t118196, uint32_t(2)); }), y02_52897}; invoke(t118194, NM(62), SITE(80064), t118195, uint32_t(2)); }); });
(void)({ const Value t118197 = c2_52882; ({ const Value t118198[] = {({ const Value t118199[] = {Value((num(b_52902) - e_52903)), back4_52895}; call(PX_52886, undefined, t118199, uint32_t(2)); }), y02_52897, ({ const Value t118200[] = {b_52902, Value(32.0)}; call(PX_52886, undefined, t118200, uint32_t(2)); }), ({ const Value t118201[] = {get(q2_52894, NM(38), SITE(80065)), Value(32.0)}; call(PY_52887, undefined, t118201, uint32_t(2)); })}; invoke(t118197, NM(157), SITE(80066), t118198, uint32_t(4)); }); });
(void)({ const Value t118202 = c2_52882; ({ const Value t118203[] = {({ const Value t118204[] = {Value((num(b_52902) - e_52903)), Value(low9_52896)}; call(PX_52886, undefined, t118204, uint32_t(2)); }), y12_52898, ({ const Value t118205[] = {Value((num(b_52902) - (e_52903 * 3.0))), Value(low9_52896)}; call(PX_52886, undefined, t118205, uint32_t(2)); }), y12_52898}; invoke(t118202, NM(157), SITE(80067), t118203, uint32_t(4)); }); });
(void)({ const Value t118206 = c2_52882; ({ const Value t118207[] = {({ const Value t118208[] = {add(a2_52901, Value((e_52903 * 3.0))), Value(low9_52896)}; call(PX_52886, undefined, t118208, uint32_t(2)); }), y12_52898}; invoke(t118206, NM(62), SITE(80068), t118207, uint32_t(2)); }); });
(void)({ const Value t118209 = c2_52882; ({ const Value t118210[] = {({ const Value t118211[] = {add(a2_52901, Value(e_52903)), Value(low9_52896)}; call(PX_52886, undefined, t118211, uint32_t(2)); }), y12_52898, ({ const Value t118212[] = {a2_52901, Value(32.0)}; call(PX_52886, undefined, t118212, uint32_t(2)); }), ({ const Value t118213[] = {get(q2_52894, NM(38), SITE(80069)), Value(32.0)}; call(PY_52887, undefined, t118213, uint32_t(2)); })}; invoke(t118209, NM(157), SITE(80070), t118210, uint32_t(4)); }); });
(void)({ const Value t118214 = g_52899; set(c2_52882, NM(49), t118214, SITE(80071)); t118214; });
(void)({ const Value t118215 = c2_52882; invoke(t118215, NM(74), SITE(80072), nullptr, uint32_t(0)); });
(void)({ const Value t118216 = c2_52882; invoke(t118216, NM(148), SITE(80073), nullptr, uint32_t(0)); });
{ double i_52904 = 0.0;
for (; (i_52904 < 26.0); (i_52904 = (i_52904 + 1.0))) {
{
Value z_52905 = ({ const Value t118218[] = {Value((low9_52896 + 1.0)), Value((num(back4_52895) - 1.0)), ({ const Value t118219[] = {Value(5.0), Value(i_52904)}; call(G.hash_28, undefined, t118219, uint32_t(2)); })}; call(G.mix_25, undefined, t118218, uint32_t(3)); }); Value X_52906 = ({ Value t118223 = ({ const Value t118220[] = {add(a2_52901, Value(6.0)), Value((num(b_52902) - 6.0)), ({ const Value t118221[] = {Value(6.0), Value(i_52904)}; call(G.hash_28, undefined, t118221, uint32_t(2)); })}; call(G.mix_25, undefined, t118220, uint32_t(3)); }); add(t118223, Value((std::sin(({ double t118222 = (num(time_52892) * 0.7); (t118222 + i_52904); })) * 0.8))); }); double w_52907 = ({ double t118225 = ((0.5 + (1.4 * num(({ const Value t118224[] = {Value(7.0), Value(i_52904)}; call(G.hash_28, undefined, t118224, uint32_t(2)); })))) * num(f3_52889)); (t118225 / num(add(z_52905, dz_52890))); }); Value x_52908 = ({ const Value t118226[] = {X_52906, z_52905}; call(PX_52886, undefined, t118226, uint32_t(2)); }); Value y_52909 = ({ const Value t118227[] = {get(q2_52894, NM(38), SITE(80074)), z_52905}; call(PY_52887, undefined, t118227, uint32_t(2)); });
(void)({ const Value t118228 = c2_52882; ({ const Value t118229[] = {Value((num(x_52908) - w_52907)), y_52909}; invoke(t118228, NM(149), SITE(80075), t118229, uint32_t(2)); }); });
(void)({ const Value t118230 = c2_52882; ({ const Value t118231[] = {x_52908, Value((num(y_52909) - 0.9)), add(x_52908, Value(w_52907)), y_52909}; invoke(t118230, NM(157), SITE(80076), t118231, uint32_t(4)); }); });
}
} }
(void)({ const Value t118234 = ({ const Value t118232[] = {({ const Value t118233[] = {get(L2_52885, NM(399), SITE(80077)), WHITE30_52891, Value(0.5)}; call(mixc12_52884, undefined, t118233, uint32_t(3)); }), Value(0.4)}; call(css11_52883, undefined, t118232, uint32_t(2)); }); set(c2_52882, NM(146), t118234, SITE(80078)); t118234; });
(void)({ const double t118235 = 0.8; set(c2_52882, NM(147), Value(t118235), SITE(80079)); t118235; });
(void)({ const Value t118236 = c2_52882; invoke(t118236, NM(150), SITE(80080), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// curve 48746
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value X_53475 = c[0]; Value Y_53476 = c[1]; Value x_53477 = c[2]; 
Value i_53478 = ({ const Value t119120[] = {X_53475, x_53477, G.W4_1350}; call(G.near4_1349, undefined, t119120, uint32_t(3)); }); Value n3_53479 = lengthOf(element(Y_53476, 0.0), SITE(80780)); Value out7_53480 = ({ const Value t119122 = ({ const Value t119121[] = {n3_53479}; construct(global(NM(319), SITE(80781)), t119121, uint32_t(1)); }); ({ const Value t119123[] = {Value(0.0)}; invoke(t119122, NM(74), SITE(80782), t119123, uint32_t(1)); }); });
{ double k_53481 = 0.0;
for (; (k_53481 < 4.0); (k_53481 = (k_53481 + 1.0))) {
{
Value w_53482 = ({ Value t119125 = G.W4_1350; element(t119125, k_53481); }); double j_53483 = ({ double t119126 = (num(i_53478) - 1.0); (t119126 + k_53481); });
if (truthy(w_53482)) {
{ double e_53484 = 0.0;
for (; less(Value(e_53484), n3_53479, 0); (e_53484 = (e_53484 + 1.0))) {
(void)({ const Value t119128 = out7_53480; const Value t119129 = Value(e_53484); const Value t119130 = element(t119128, t119129); const Value t119131 = add(t119130, Value((num(w_53482) * num(({ Value t119132 = element(Y_53476, j_53483); element(t119132, e_53484); }))))); put(t119128, t119129, t119131); t119131; });
} }
}
}
} }
return out7_53480;
}
// driver2 49108
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53524 = c[0]; Value r_53525 = c[1]; Value t119205 = c[2]; if (t119205.undef()) t119205 = Value(0.0); Value need3_53526 = t119205; 
return Value(({ Value t119208 = ({ const Value t119206[] = {get(L2_53524, NM(465), SITE(80790)), Value((num(r_53525) * num(r_53525))), Value(3.6), Value((-2.6))}; call(G.lampAt_1371, undefined, t119206, uint32_t(4)); }); Jmax(num(t119208), num(({ const Value t119207[] = {need3_53526}; call(G.clamp_24, undefined, t119207, uint32_t(1)); }))); }));
}
// A_ 54759
Value w8584(const Call& c) { (void)c;     Value K_54250 = c[0]; Value X_54251 = c[1]; 
return ({ const Value t120770 = get(K_54250, NM(308), SITE(81984)); ({ const Value t120771[] = {X_54251}; invoke(t120770, NM(481), SITE(81985), t120771, uint32_t(1)); }); });
}
// sh2 55259
Value f8636(Value c3_54545, double k_54546) { 
return ({ const Value t121287 = c3_54545; ({ const Value t121288[] = {Value(function(w8637, "", 1, {Value(k_54546)}, 2))}; invoke(t121287, NM(41), SITE(82362), t121288, uint32_t(1)); }); });
}
// paint 55537
Value w8653(const Call& c) { (void)c;   const Value K_54634 = c.fn->held_()[0]; const Value B8_54662 = c.fn->held_()[1]; const Value kind3_54651 = c.fn->held_()[2]; const Value v_54646 = c.fn->held_()[3]; const Value o_54654 = c.fn->held_()[4];   
(void)({ const double t121395 = 1.0; set(get(K_54634, NM(127), SITE(82441)), NM(72), Value(t121395), SITE(82442)); t121395; });
if (truthy(B8_54662)) { (void)({ const Value t121396 = K_54634; ({ const Value t121397[] = {kind3_54651, get(K_54634, NM(283), SITE(82443)), get(v_54646, NM(298), SITE(82444)), o_54654}; invoke(t121396, NM(923), SITE(82445), t121397, uint32_t(4)); }); });
 } else { (void)({ const Value t121398 = K_54634; ({ const Value t121399[] = {get(K_54634, NM(283), SITE(82446)), get(v_54646, NM(298), SITE(82447)), o_54654}; invoke(t121398, NM(312), SITE(82448), t121399, uint32_t(3)); }); });
 }
return undefined;
}
// turned 55926
Value w8690(const Call& c) { (void)c;     Value l_54822 = c[0]; 
double a2_54823 = 0.0;
{ double i_54824 = 0.0;
for (; ({ double t121617 = i_54824; less(Value(t121617), lengthOf(l_54822, SITE(82581)), 0); }); (i_54824 = (i_54824 + 1.0))) {
{
Value p_54825 = element(l_54822, i_54824); Value q2_54826 = element(l_54822, ({ double t121618 = (i_54824 + 1.0); Jmod(t121618, num(lengthOf(l_54822, SITE(82582)))); }));
(void)(a2_54823 = ({ double t121622 = a2_54823; (t121622 + ({ double t121621 = ({ Value t121619 = element(p_54825, 0.0); (num(t121619) * num(element(q2_54826, 1.0))); }); (t121621 - ({ Value t121620 = element(q2_54826, 0.0); (num(t121620) * num(element(p_54825, 1.0))); })); })); }));
}
} }
return ((a2_54823 < 0.0) ? ({ const Value t121624 = ({ const Value t121623 = l_54822; invoke(t121623, NM(358), SITE(82583), nullptr, uint32_t(0)); }); invoke(t121624, NM(160), SITE(82584), nullptr, uint32_t(0)); }) : l_54822);
}
// liondance 58035
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value K_55955 = c[0]; Value q2_55956 = c[1]; Value T4_55957 = c[2]; 
Value P14_55958 = ({ const Value t124756[] = {K_55955, get(T4_55957, NM(0), SITE(84641)), get(T4_55957, NM(33), SITE(84642)), get(T4_55957, NM(361), SITE(84643)), get(T4_55957, NM(365), SITE(84644))}; call(G.pen3_1566, undefined, t124756, uint32_t(5)); }); Value f3_55959 = get(T4_55957, NM(74), SITE(84645)); Value t_55960 = get(K_55955, NM(90), SITE(84646)); double hop2_55961 = (std::fabs(std::sin((num(t_55960) * 2.4))) * 0.3); Value red_55962 = ({ const Value t124757[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_55959, undefined, t124757, uint32_t(1)); }); Value gold_55963 = ({ const Value t124758[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_55959, undefined, t124758, uint32_t(1)); });
for (Walk t124759(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t124759.next();) { Value a2_55965 = t124759.now();
(void)({ const Value t124760 = P14_55958; ({ const Value t124761[] = {listed({listed({listed({a2_55965, Value(0.85)}), listed({add(a2_55965, Value((0.12 * std::sin(({ double t124762 = (num(t_55960) * 7.0); (t124762 + (num(a2_55965) * 5.0)); }))))), Value(0.0)})})}), gold_55963, Value(Jmax(2.0, (0.16 * num(get(T4_55957, NM(361), SITE(84647))))))}; invoke(t124760, NM(372), SITE(84648), t124761, uint32_t(3)); }); });
}
(void)({ const Value t124763 = P14_55958; ({ const Value t124764[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_55961 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_55961)), Value(0.9), Value((1.5 + hop2_55961))}), listed({Value(0.9), Value((0.8 + hop2_55961))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_55962}; invoke(t124763, NM(596), SITE(84649), t124764, uint32_t(2)); }); });
(void)({ const Value t124765 = P14_55958; ({ const Value t124766[] = {({ const Value t124767 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t124768[] = {Value(function(w8822, "", 1, {Value(hop2_55961)}, 2))}; invoke(t124767, NM(41), SITE(84650), t124768, uint32_t(1)); }); }), gold_55963, Value(1.4)}; invoke(t124765, NM(372), SITE(84651), t124766, uint32_t(3)); }); });
Value h4_55964 = ({ const Value t124769[] = {K_55955, ({ const Value t124770 = P14_55958; ({ const Value t124771[] = {Value(1.15)}; invoke(t124770, NM(300), SITE(84652), t124771, uint32_t(1)); }); }), ({ const Value t124772 = P14_55958; ({ const Value t124773[] = {Value((1.3 + hop2_55961))}; invoke(t124772, NM(367), SITE(84653), t124773, uint32_t(1)); }); }), get(T4_55957, NM(361), SITE(84654)), get(T4_55957, NM(365), SITE(84655))}; call(G.pen3_1566, undefined, t124769, uint32_t(5)); });
(void)({ const Value t124774 = h4_55964; ({ const Value t124775[] = {Value(0.0), Value(0.15), Value(0.52), red_55962, Value(true)}; invoke(t124774, NM(130), SITE(84656), t124775, uint32_t(5)); }); });
(void)({ const Value t124776 = h4_55964; ({ const Value t124777[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t124778[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_55959, undefined, t124778, uint32_t(1)); }), Value(true)}; invoke(t124776, NM(130), SITE(84657), t124777, uint32_t(5)); }); });
(void)({ const Value t124779 = h4_55964; ({ const Value t124780[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t124781[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_55959, undefined, t124781, uint32_t(1)); })}; invoke(t124779, NM(130), SITE(84658), t124780, uint32_t(4)); }); });
(void)({ const Value t124782 = h4_55964; ({ const Value t124783[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_55960) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_55963}; invoke(t124782, NM(129), SITE(84659), t124783, uint32_t(2)); }); });
(void)({ const Value t124784 = h4_55964; ({ const Value t124785[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_55963, Value(1.6)}; invoke(t124784, NM(372), SITE(84660), t124785, uint32_t(3)); }); });
(void)({ const Value t124786 = K_55955; ({ const Value t124787[] = {add(get(q2_55956, NM(283), SITE(84661)), Value(3.4)), get(q2_55956, NM(298), SITE(84662)), ({ Obj* t124788 = object(3); copyInto(t124788, ({ const Value t124789 = K_55955; ({ const Value t124790[] = {get(q2_55956, NM(302), SITE(84663))}; invoke(t124789, NM(466), SITE(84664), t124790, uint32_t(1)); }); })); t124788->put(NM(94), TX(640)); t124788->put(NM(121), Value(1.0)); Value{t124788}; })}; invoke(t124786, NM(312), SITE(84665), t124787, uint32_t(3)); }); });
(void)({ const Value t124791 = P14_55958; ({ const Value t124792[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_55962}; invoke(t124791, NM(259), SITE(84666), t124792, uint32_t(5)); }); });
{ double e_55967 = 0.0;
for (; (e_55967 < 6.0); (e_55967 = (e_55967 + 1.0))) {
(void)({ const Value t124794 = K_55955; ({ const Value t124795[] = {Value(({ double t124796 = (num(get(q2_55956, NM(283), SITE(84667))) - 3.0); (t124796 - (e_55967 * 0.7)); })), add(get(q2_55956, NM(298), SITE(84668)), Value(0.3)), ({ Obj* t124797 = object(4); copyInto(t124797, ({ const Value t124798 = K_55955; ({ const Value t124799[] = {({ Value t124800 = get(q2_55956, NM(302), SITE(84669)); add(t124800, Value(e_55967)); })}; invoke(t124798, NM(466), SITE(84670), t124799, uint32_t(1)); }); })); t124797->put(NM(88), Value(((Jmod(e_55967, 3.0) == 2.0) ? 0.64 : 1.0))); t124797->put(NM(121), Value(1.0)); t124797->put(NM(94), (truthy(double(i32(e_55967) & i32(1.0))) ? TX(970) : TX(208))); Value{t124797}; })}; invoke(t124794, NM(312), SITE(84671), t124795, uint32_t(3)); }); });
} }
return undefined;
}
// cicada 58460
Value w8861(const Call& c) { (void)c;     Value d_56070 = c[0]; 
return Value((less(d_56070, Value(194.0), 1) && less(d_56070, Value(250.0), 0)));
}
// torii 58618
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value K_56221 = c[0]; Value P14_56222 = c[1]; Value x_56223 = c[2]; Value h4_56224 = c[3]; Value t125346 = c[4]; if (t125346.undef()) t125346 = G.VERM_1637; Value q2_56225 = t125346; Value t125347 = c[5]; if (t125347.undef()) t125347 = Value(object()); Value o_56226 = t125347; 
Value f3_56227 = ({ const Value t125349 = get(o_56226, NM(74), SITE(84985)); truthy(t125349) ? t125349 : ({ const Value t125348[] = {K_56221}; call(G.near6_1563, undefined, t125348, uint32_t(1)); }); }); Value col_56228 = ({ const Value t125350[] = {q2_56225}; call(f3_56227, undefined, t125350, uint32_t(1)); }); Value dk_56229 = ({ const Value t125351[] = {((equal(get(o_56226, NM(335), SITE(84987)), Value(1.0)) || !truthy(get(o_56226, NM(335), SITE(84988)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_56226, NM(335), SITE(84986)))}; call(f3_56227, undefined, t125351, uint32_t(1)); }); double s2_56230 = (num(h4_56224) * 0.36); double w_56231 = (num(h4_56224) * 0.042); double W6_56232 = (num(h4_56224) * 0.66); double y_56233 = (num(h4_56224) * 0.9); Value P210_56234 = P14_56222;

(void)({ const Value t125352 = P14_56222; ({ const Value t125353[] = {Value(({ double t125354 = (num(x_56223) - s2_56230); (t125354 - (num(h4_56224) * 0.1)); })), Value((num(h4_56224) * 0.7)), Value(((s2_56230 + (num(h4_56224) * 0.1)) * 2.0)), Value((num(h4_56224) * 0.056)), col_56228}; invoke(t125352, NM(259), SITE(84989), t125353, uint32_t(5)); }); });
(void)f8885((-1.0), P210_56234, x_56223, s2_56230, w_56231, y_56233, col_56228);
(void)f8885(1.0, P210_56234, x_56223, s2_56230, w_56231, y_56233, col_56228);
(void)({ const Value t125355 = P14_56222; ({ const Value t125356[] = {Value((num(x_56223) - (num(h4_56224) * 0.03))), Value((num(h4_56224) * 0.75)), Value((num(h4_56224) * 0.06)), Value((num(h4_56224) * 0.14)), col_56228}; invoke(t125355, NM(259), SITE(84990), t125356, uint32_t(5)); }); });
(void)({ const Value t125357 = P14_56222; ({ const Value t125358[] = {Value((num(x_56223) - (W6_56232 * 0.9))), Value((num(h4_56224) * 0.88)), Value((W6_56232 * 1.8)), Value((num(h4_56224) * 0.046)), col_56228}; invoke(t125357, NM(259), SITE(84991), t125358, uint32_t(5)); }); });
(void)({ const Value t125359 = P14_56222; ({ const Value t125360[] = {listed({listed({Value((num(x_56223) - W6_56232)), Value(({ double t125361 = (num(h4_56224) * 0.965); (t125361 + (num(h4_56224) * 0.03)); }))}), listed({Value((num(x_56223) - (W6_56232 * 0.5))), Value((num(h4_56224) * 0.925)), x_56223, Value((num(h4_56224) * 0.925))}), listed({add(x_56223, Value((W6_56232 * 0.5))), Value((num(h4_56224) * 0.925)), add(x_56223, Value(W6_56232)), Value(({ double t125362 = (num(h4_56224) * 0.965); (t125362 + (num(h4_56224) * 0.03)); }))}), listed({add(x_56223, Value((W6_56232 * 1.02))), Value(({ double t125363 = (num(h4_56224) * 1.02); (t125363 + (num(h4_56224) * 0.02)); }))}), listed({add(x_56223, Value((W6_56232 * 0.5))), Value((num(h4_56224) * 0.985)), x_56223, Value((num(h4_56224) * 0.985))}), listed({Value((num(x_56223) - (W6_56232 * 0.5))), Value((num(h4_56224) * 0.985)), Value((num(x_56223) - (W6_56232 * 1.02))), Value(({ double t125364 = (num(h4_56224) * 1.02); (t125364 + (num(h4_56224) * 0.02)); }))})}), (truthy(get(o_56226, NM(867), SITE(84992))) ? col_56228 : dk_56229)}; invoke(t125359, NM(596), SITE(84993), t125360, uint32_t(2)); }); });
if (!truthy(get(o_56226, NM(867), SITE(84994)))) {
for (Walk t125365(listed({Value((-1.0)), Value(1.0)})); t125365.next();) { Value d_56237 = t125365.now();
(void)({ const Value t125366 = P14_56222; ({ const Value t125367[] = {Value((num(add(x_56223, Value((num(d_56237) * s2_56230)))) - (w_56231 * 1.15))), Value(0.0), Value((w_56231 * 2.3)), Value((num(h4_56224) * 0.075)), dk_56229}; invoke(t125366, NM(259), SITE(84995), t125367, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t125368 = get(o_56226, NM(18), SITE(84996)); !truthy(t125368) ? t125368 : Value(((num(h4_56224) * num(get(P14_56222, NM(361), SITE(84997)))) > 34.0)); }))) {
{
(void)({ const Value t125369 = P14_56222; ({ const Value t125370[] = {Value((num(x_56223) - (num(h4_56224) * 0.055))), Value((num(h4_56224) * 0.745)), Value((num(h4_56224) * 0.11)), Value((num(h4_56224) * 0.15)), ({ const Value t125371[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_56227, undefined, t125371, uint32_t(1)); })}; invoke(t125369, NM(259), SITE(84998), t125370, uint32_t(5)); }); });
(void)({ const Value t125372[] = {K_56221, P14_56222, get(o_56226, NM(18), SITE(84999)), x_56223, Value((num(h4_56224) * 0.89)), Value((num(h4_56224) * 0.065)), ({ const Value t125373 = K_56221; ({ const Value t125374[] = {({ const Value t125375 = get(K_56221, NM(97), SITE(85000)); ({ const Value t125376[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t125375, NM(393), SITE(85001), t125376, uint32_t(1)); }); })}; invoke(t125373, NM(359), SITE(85002), t125374, uint32_t(1)); }); })}; call(G.down_1651, undefined, t125372, uint32_t(7)); });
}
}
if (truthy(get(o_56226, NM(1632), SITE(85003)))) {
(void)({ const Value t125377[] = {K_56221, P14_56222, Value((num(x_56223) - s2_56230)), add(x_56223, Value(s2_56230)), Value((num(h4_56224) * 0.7)), Value((num(h4_56224) * 0.06))}; call(G.rope_1664, undefined, t125377, uint32_t(6)); });
}
return undefined;
}
// fadeAt 59267
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value u_56486 = c[0]; Value a2_56487 = c[1]; Value b_56488 = c[2]; Value r_56489 = c[3]; 
return Value(({ Value t125841 = ({ const Value t125839[] = {Value(((num(u_56486) - num(a2_56487)) / num(r_56489)))}; call(G.clamp_24, undefined, t125839, uint32_t(1)); }); (num(t125841) * num(({ const Value t125840[] = {Value(((num(b_56488) - num(u_56486)) / num(r_56489)))}; call(G.clamp_24, undefined, t125840, uint32_t(1)); }))); }));
}
// function 60694
Value w9008(const Call& c) { (void)c;   const Value s2_56830 = c.fn->held_()[0];  Value i_56831 = c[0]; 
return Value((less(s2_56830, Value((num(get(i_56831, NM(283), SITE(85569))) - 6.0)), 1) && less(s2_56830, add(get(i_56831, NM(85), SITE(85570)), Value(6.0)), 0)));
}
// at11 60707
Value f9013(Value d_56859, double f3_56860, Value sc_56811, Value s2_56843, Value out7_56812, Box* p_56855, Value side7_56841, Value D9_56813) { Globals& G = *now_; 
(void)({ Value t126465 = p_56855->v; if (!truthy(t126465)) { t126465 = ({ const Value t126466 = sc_56811; ({ const Value t126467[] = {s2_56843, out7_56812}; invoke(t126466, NM(368), SITE(85582), t126467, uint32_t(2)); }); }); p_56855->v = t126465; } t126465; });
if ((less(side7_56841, Value(0.0), 1) && less(get(p_56855->v, NM(1601), SITE(85583)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_56861 = add(s2_56843, Value(f3_56860)); Value h4_56862 = f9010(p_56855->v, side7_56841, d_56859, sc_56811, D9_56813);
if ((less(side7_56841, Value(0.0), 0) && !equal(({ const Value t126468 = sc_56811; ({ const Value t126469[] = {X_56861, add(add(Value(30.0), get(p_56855->v, NM(1482), SITE(85584))), d_56859), h4_56862}; invoke(t126468, NM(1447), SITE(85585), t126469, uint32_t(3)); }); }), null))) {
return null;
}
Value o_56863 = ({ const Value t126470[] = {p_56855->v, Value((num(side7_56841) * num(add((less(side7_56841, Value(0.0), 0) ? get(p_56855->v, NM(1482), SITE(85586)) : get(p_56855->v, NM(1601), SITE(85587))), d_56859))))}; call(G.bow2_1486, undefined, t126470, uint32_t(2)); });
return listed({({ Value t126472 = ({ Value t126471 = get(p_56855->v, NM(0), SITE(85588)); add(t126471, Value((num(get(p_56855->v, NM(127), SITE(85589))) * num(o_56863)))); }); add(t126472, Value((num(get(p_56855->v, NM(304), SITE(85590))) * f3_56860))); }), Value(((num(h4_56862) - num(get(out7_56812, NM(33), SITE(85591)))) - 0.03)), Value(({ Value t126474 = ({ Value t126473 = get(p_56855->v, NM(298), SITE(85592)); add(t126473, Value((num(get(p_56855->v, NM(304), SITE(85593))) * num(o_56863)))); }); (num(t126474) - (num(get(p_56855->v, NM(127), SITE(85594))) * f3_56860)); })), d_56859});
}
// line 61250
Value w9069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_57091 = c[0]; Value v_57092 = c[1]; Value t126773 = c[2]; if (t126773.undef()) t126773 = Value(0.0); Value w_57093 = t126773; Value t126774 = c[3]; if (t126774.undef()) t126774 = Value(1.0); Value a2_57094 = t126774; 
(void)({ const Value t126775 = self; ({ const Value t126776[] = {l_57091}; invoke(t126775, NM(371), SITE(85834), t126776, uint32_t(1)); }); });
if (truthy(v_57092)) {
(void)({ Value t126782 = get(self, NM(127), SITE(85838)); ({ const Value t126781 = (!truthy(({ const Value t126779 = global(NM(319), SITE(85836)); ({ const Value t126780[] = {v_57092}; invoke(t126779, NM(1661), SITE(85837), t126780, uint32_t(1)); }); })) ? v_57092 : ({ const Value t126777 = self; ({ const Value t126778[] = {v_57092, a2_57094}; invoke(t126777, NM(659), SITE(85835), t126778, uint32_t(2)); }); })); set(t126782, NM(146), t126781, SITE(85839)); t126781; }); });
} else {
(void)({ const Value t126783 = self; ({ const Value t126784[] = {(equal(a2_57094, Value(1.0)) ? Value(0.34) : a2_57094)}; invoke(t126783, NM(365), SITE(85840), t126784, uint32_t(1)); }); });
}
(void)({ Value t126786 = get(self, NM(127), SITE(85842)); ({ const double t126785 = Jmax(num(w_57093), (0.8 * num(get(self, NM(1724), SITE(85841))))); set(t126786, NM(147), Value(t126785), SITE(85843)); t126785; }); });
(void)({ const Value t126787 = get(self, NM(127), SITE(85844)); invoke(t126787, NM(150), SITE(85845), nullptr, uint32_t(0)); });
return undefined;
}
// stack 61491
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57237 = c[0]; Value w_57238 = c[1]; Value h4_57239 = c[2]; Value sd_57240 = c[3]; 
double n3_57241 = Jmax(2.0, Jround((num(h4_57239) / 10.0))); double hh_57242 = (num(h4_57239) / n3_57241);
{ Box* i_57243 = box(Value(0.0));
for (bool t127036 = false;; t127036 = true) { if (t127036) { i_57243 = box(i_57243->v); (i_57243->v = Value((num(i_57243->v) + 1.0)));
 } if (!less(i_57243->v, Value(n3_57241), 0)) break;
{
double W6_57245 = (num(w_57238) * (0.66 + (0.3 * num(f9095(1.0, sd_57240, i_57243))))); double x_57246 = ({ double t127037 = (num(w_57238) - W6_57245); (t127037 * (num(f9095(2.0, sd_57240, i_57243)) - 0.5)); }); Value q2_57247 = ({ Value t127038 = listed({element(G.STONE3_1809, 0.0), element(G.STONE3_1809, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_1809, 4.0)}); element(t127038, double(i32((num(f9095(3.0, sd_57240, i_57243)) * 5.0)) | i32(0.0))); });
(void)({ const Value t127039 = B8_57237; ({ const Value t127040[] = {Value((x_57246 - (W6_57245 / 2.0))), Value((num(i_57243->v) * hh_57242)), Value(W6_57245), Value((hh_57242 - 0.7)), q2_57247}; invoke(t127039, NM(259), SITE(85960), t127040, uint32_t(5)); }); });
(void)({ const Value t127041 = B8_57237; ({ const Value t127042[] = {Value(((x_57246 - (W6_57245 / 2.0)) + 0.7)), Value(((x_57246 + (W6_57245 / 2.0)) - 0.7)), Value(((num(i_57243->v) * hh_57242) + 0.8)), Value(((num(add(i_57243->v, Value(1.0))) * hh_57242) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_57240, i_57243->v), Value(0.66)}; invoke(t127041, NM(1550), SITE(85961), t127042, uint32_t(10)); }); });
if (less(f9095(4.0, sd_57240, i_57243), Value(0.7), 0)) {
(void)({ const Value t127043 = B8_57237; ({ const Value t127044[] = {Value((x_57246 - (W6_57245 / 2.0))), Value(((num(add(i_57243->v, Value(1.0))) * hh_57242) - 0.8)), Value((W6_57245 * (0.4 + (0.6 * num(f9095(5.0, sd_57240, i_57243)))))), Value(1.5), add(sd_57240, i_57243->v)}; invoke(t127043, NM(25), SITE(85962), t127044, uint32_t(5)); }); });
}
if (less(f9095(6.0, sd_57240, i_57243), Value(0.3), 0)) {
(void)({ const Value t127045 = B8_57237; ({ const Value t127046[] = {Value((x_57246 + (W6_57245 * 0.2))), Value(((num(i_57243->v) * hh_57242) + 1.0)), Value((W6_57245 * 0.2)), Value((hh_57242 - 3.0)), ({ const Value t127047 = B8_57237; ({ const Value t127048[] = {G.ROSE_1804, Value(0.5), Value(0.3)}; invoke(t127047, NM(84), SITE(85963), t127048, uint32_t(3)); }); }), Value(0.0)}; invoke(t127045, NM(259), SITE(85964), t127046, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t127049[] = {B8_57237, Value((num(w_57238) * 0.5)), h4_57239, sd_57240}; call(G.roofing_1818, undefined, t127049, uint32_t(4)); });
return undefined;
}
// r 61525
Value f9099(double i_57270, Value sd_57264) { Globals& G = *now_; 
return ({ const Value t127104[] = {sd_57264, Value(8.0), Value(i_57270)}; call(G.hash_28, undefined, t127104, uint32_t(3)); });
}
// crates 62038
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57601 = c[0]; Value w_57602 = c[1]; Value h4_57603 = c[2]; Value sd_57604 = c[3]; 
{ double i_57605 = 0.0;
for (; (i_57605 < 5.0); (i_57605 = (i_57605 + 1.0))) {
{
double x_57606 = ({ double t127844 = ((-1.4) + (Jmod(i_57605, 3.0) * 0.95)); (t127844 + ((i_57605 > 2.0) ? 0.45 : 0.0)); }); double y_57607 = ((i_57605 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t127845 = B8_57601; ({ const Value t127846[] = {Value(x_57606), Value(y_57607), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t127845, NM(259), SITE(86279), t127846, uint32_t(5)); }); });
{ double k_57608 = 0.0;
for (; (k_57608 < 4.0); (k_57608 = (k_57608 + 1.0))) {
(void)({ const Value t127848 = B8_57601; ({ const Value t127849[] = {Value(((x_57606 + 0.14) + (k_57608 * 0.2))), Value((y_57607 + 0.52)), Value(0.12), ({ const Value t127850[] = {B8_57601, ({ Value t127851 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t127851, double(i32(num(add(Value(i_57605), sd_57604))) & i32(3.0))); }), Value(0.8)}; call(G.dim2_1828, undefined, t127850, uint32_t(3)); })}; invoke(t127848, NM(130), SITE(86280), t127849, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// pickItem 62404
Value w9205(const Call& c) { (void)c;     Value sq_57795 = c[0]; Value r_57796 = c[1]; 
Value l_57797 = ({ const Value t128340 = get(sq_57795, NM(555), SITE(86630)); ({ const Value t128341[] = {Value(function(w9206, "", 1, {}, 2))}; invoke(t128340, NM(4), SITE(86631), t128341, uint32_t(1)); }); });
double q2_57798 = (num(r_57796) * num(({ const Value t128342 = l_57797; ({ const Value t128343[] = {Value(function(w9207, "", 2, {}, 2)), Value(0.0)}; invoke(t128342, NM(613), SITE(86632), t128343, uint32_t(2)); }); })));
for (Walk t128344(l_57797); t128344.next();) { Value e_57802 = t128344.now();
if (((q2_57798 = ({ double t128345 = q2_57798; (t128345 - num(element(e_57802, 1.0))); })) < 0.0)) {
return element(e_57802, 0.0);
}
}
return element(element(l_57797, 0.0), 0.0);
}
// KIOSK 62943
Value w9240(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57885 = c[0]; Value w_57886 = c[1]; Value h4_57887 = c[2]; Value sd_57888 = c[3]; 
Value q2_57889 = ({ Value t128441 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t128441, Jmod(num(sd_57888), 3.0)); });
(void)({ const Value t128442 = B8_57885; ({ const Value t128443[] = {Value(((-num(w_57886)) / 2.0)), Value(0.0), w_57886, Value(1.1), q2_57889}; invoke(t128442, NM(259), SITE(86717), t128443, uint32_t(5)); }); });
(void)({ const Value t128444 = B8_57885; ({ const Value t128445[] = {Value((((-num(w_57886)) / 2.0) + 0.1)), Value(1.1), Value((num(w_57886) - 0.2)), Value(1.2), ({ const Value t128446 = B8_57885; ({ const Value t128447[] = {G.WARM9_1802, Value(0.95), Value(0.4)}; invoke(t128446, NM(84), SITE(86718), t128447, uint32_t(3)); }); }), Value(0.5)}; invoke(t128444, NM(259), SITE(86719), t128445, uint32_t(6)); }); });
(void)({ const Value t128448 = B8_57885; ({ const Value t128449[] = {listed({listed({Value((((-num(w_57886)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_57886)) / 2.0)), Value(2.9)}), listed({Value((num(w_57886) / 2.0)), Value(2.9)}), listed({Value(((num(w_57886) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_1809, 2.0)}; invoke(t128448, NM(129), SITE(86720), t128449, uint32_t(2)); }); });
{ double i_57890 = 0.0;
for (; (i_57890 < 6.0); (i_57890 = (i_57890 + 1.0))) {
(void)({ const Value t128451 = B8_57885; ({ const Value t128452[] = {Value(({ double t128454 = (((-num(w_57886)) / 2.0) + 0.4); (t128454 + (({ double t128453 = i_57890; (t128453 * (num(w_57886) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t128455 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t128455, double(i32(num(add(Value(i_57890), sd_57888))) & i32(3.0))); })}; invoke(t128451, NM(130), SITE(86721), t128452, uint32_t(4)); }); });
} }
(void)({ const Value t128456 = B8_57885; ({ const Value t128457[] = {({ Value t128458 = listed({TX(6623), TX(6624), TX(6215)}); element(t128458, Jmod(num(sd_57888), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B8_57885, NM(304), SITE(86722))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t128456, NM(60), SITE(86723), t128457, uint32_t(5)); }); });
return undefined;
}
// look 63228
Value w9250(const Call& c) { (void)c;     Value id_57925 = c[0]; 
return ({ Obj* t128560 = object(8); copyInto(t128560, f2611(id_57925)); t128560->put(NM(88), Value(1.0)); t128560->put(NM(145), (truthy(Jmod(num(id_57925), 2.0)) ? TX(1344) : TX(6625))); t128560->put(NM(144), Value(0.0)); t128560->put(NM(115), (truthy(Jmod(num(id_57925), 2.0)) ? TX(6626) : TX(6627))); t128560->put(NM(183), Value(4.0)); t128560->put(NM(168), (truthy(Jmod(num(id_57925), 3.0)) ? TX(1953) : TX(6628))); t128560->put(NM(156), Value(0.0)); Value{t128560}; });
}
// function 65274
Value w9332(const Call& c) { (void)c;     Value v_58297 = c[0]; 
return Value((num(v_58297) * 0.84));
}
// r 66825
Value f9456(double n3_59001, Value sd_58994, Box* i_58995) { Globals& G = *now_; 
return ({ const Value t131474[] = {sd_58994, add(Value(20.0), i_58995->v), Value(n3_59001)}; call(G.hash_28, undefined, t131474, uint32_t(3)); });
}
// sum2 66892
Value w9460(const Call& c) { (void)c;     Value q2_59026 = c[0]; 
return Value(Jmod(Jround(num(get(q2_59026, NM(80), SITE(88570)))), 1000.0));
}
// function 66995
Value w9462(const Call& c) { (void)c;   const Value v_59027 = c.fn->held_()[0];  Value i_59028 = c[0]; 
return ({ const Value t131527[] = {({ const Value t131528 = v_59027; ({ const Value t131529[] = {i_59028, add(i_59028, Value(2.0))}; invoke(t131528, NM(358), SITE(88573), t131529, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(88572)), undefined, t131527, uint32_t(2)); });
}
// function 67336
Value w9482(const Call& c) { Globals& G = *now_; (void)c;   const Value w_59085 = c.fn->held_()[0];  Value c2_59088 = c[0]; 
return f2915(({ const Value t131620[] = {c2_59088, null, Value(3.0), Value(20.0), get(w_59085, NM(300), SITE(88615)), get(w_59085, NM(298), SITE(88616))}; call(G.FAKE_2051, undefined, t131620, uint32_t(6)); }), w_59085);
}
// function 67339
Value w9484(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59089 = c.fn->held_()[0]; const Value B8_59090 = c.fn->held_()[1];  Value c2_59091 = c[0]; 
Value K_59092 = ({ const Value t131622[] = {c2_59091, null, add(Value(3.0), i_59089), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2051, undefined, t131622, uint32_t(6)); }); double k_59093 = (1.0 - (0.5 * num(get(B8_59090, NM(304), SITE(88617)))));
(void)({ Value t131624 = get(K_59092, NM(97), SITE(88618)); ({ const Value t131623 = Value(function(w9485, "", 1, {Value(k_59093), B8_59090}, 2)); set(t131624, NM(393), t131623, SITE(88619)); t131623; }); });
(void)f2614(K_59092, Value(0.0), Value(1.0), ({ Obj* t131625 = object(6); copyInto(t131625, f2611(Value(((311.0 * num(i_59089)) + 17.0)))); copyInto(t131625, ((Jmod(num(i_59089), 5.0) == 4.0) ? made(SHAPE(496), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t131625->put(NM(121), Value((truthy(double(i32(num(i_59089)) & i32(1.0))) ? 1.0 : (-1.0)))); t131625->put(NM(94), ({ Value t131626 = listed({TX(215), TX(217), TX(216), TX(215), TX(217), TX(773)}); element(t131626, Jmod(num(i_59089), 6.0)); })); t131625->put(NM(1), Value(Jmod((num(i_59089) * 7.0), 97.0))); t131625->put(NM(1033), Value((0.25 + (0.1 * num(get(B8_59090, NM(304), SITE(88620))))))); Value{t131625}; }), 0.0);
return undefined;
}
// function 67826
Value w9604(const Call& c) { Globals& G = *now_; (void)c;   const Value d_59626 = c.fn->held_()[0];  Value side7_59669 = c[0]; Value s2_59670 = c[1]; Value z_59671 = c[2]; 
double h4_59672 = f9602(s2_59670, d_59626); Value c2_59673 = (less(side7_59669, Value(0.0), 0) ? get(d_59626, NM(1567), SITE(89147)) : Value((63.7 - num(get(d_59626, NM(1567), SITE(89148))))));
return ({ const Value t132550[] = {z_59671, Value((num(c2_59673) - h4_59672)), add(c2_59673, Value(h4_59672))}; call(G.clamp_24, undefined, t132550, uint32_t(3)); });
}
// function 67944
Value w9633(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_59827 = c.fn->held_()[0]; const Value flat9_59828 = c.fn->held_()[1]; const Value X2_59826 = c.fn->held_()[2];  Value K_59829 = c[0]; 
(void)({ const Value t132711 = get(get(K_59829, NM(97), SITE(89263)), NM(79), SITE(89264)); set(self, NM(79), t132711, SITE(89265)); t132711; });
(void)f2777(({ Obj* t132712 = object(2); copyInto(t132712, K_59829); t132712->put(NM(308), ({ Obj* t132713 = object(2); copyInto(t132713, get(K_59829, NM(308), SITE(89266))); t132713->put(NM(481), Value(function(w9634, "height", 0, {g_59827}, 2))); Value{t132713}; })); Value{t132712}; }), flat9_59828, X2_59826, 50.0);
return undefined;
}
// P14 68077
Value f9694(double e_60077, double r_60078, Value pt_60073, Value f3_60074, Value o_60075, Value wd_60067) { 
Value p_60079 = ({ const Value t132985[] = {f3_60074, add(o_60075, Value(((std::sin(e_60077) * r_60078) * 34.0))), Value((-0.18))}; call(pt_60073, undefined, t132985, uint32_t(3)); }); double d_60080 = (((std::cos(e_60077) * r_60078) * num(wd_60067)) * 0.8);
return listed({({ Value t132986 = element(p_60079, 0.0); add(t132986, Value((num(get(f3_60074, NM(304), SITE(89442))) * d_60080))); }), element(p_60079, 1.0), Value(({ Value t132987 = element(p_60079, 2.0); (num(t132987) - (num(get(f3_60074, NM(127), SITE(89443))) * d_60080)); }))});
}
// add9 71291
Value f9973(Value o_61406, Value out7_61389) { 
return ({ const Value t135652 = get(out7_61389, NM(555), SITE(91672)); ({ const Value t135653[] = {o_61406}; invoke(t135652, NM(5), SITE(91673), t135653, uint32_t(1)); }); });
}
// S37 71435
Value w9997(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61478 = c.fn->held_()[0]; const Value out7_61479 = c.fn->held_()[1];  Value c5_61524 = c[0]; 
return ({ const Value t136008 = self; ({ const Value t136009[] = {Value((num(get(get(i_61478, NM(302), SITE(92168)), NM(283), SITE(92169))) - num(c5_61524))), out7_61479}; invoke(t136008, NM(368), SITE(92170), t136009, uint32_t(2)); }); });
}
// step 72442
Value w10116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62367 = c[0]; Value K_62368 = c[1]; Value st4_62369 = c[2]; 
Value w_62370 = get(A3_62367, NM(32), SITE(93473)); Value land_62371 = get(K_62368, NM(287), SITE(93474)); Value L2_62372 = get(K_62368, NM(97), SITE(93475)); Value here3_62373 = get(K_62368, NM(309), SITE(93476)); Value s2_62374 = get(st4_62369, NM(283), SITE(93477)); Value off3_62375 = ({ const Value t137568 = get(st4_62369, NM(829), SITE(93478)); truthy(t137568) ? t137568 : Value(0.0); }); Value v_62376 = ({ const Value t137569[] = {({ const Value t137570 = get(st4_62369, NM(321), SITE(93479)); truthy(t137570) ? t137570 : Value(0.0); })}; call(G.abs11_2228, undefined, t137569, uint32_t(1)); }); Value i_62377 = ({ Value t137572; t137572 = ({ const Value t137573 = get(st4_62369, NM(556), SITE(93480)); if (t137573.none()) goto L137571; get(t137573, NM(635), SITE(93481)); }); L137571: t137572; }); Value at11_62378 = (truthy(({ const Value t137575 = i_62377; !truthy(t137575) ? t137575 : Value(less(({ const Value t137574[] = {Value((num(get(i_62377, NM(283), SITE(93482))) - num(s2_62374)))}; call(G.abs11_2228, undefined, t137574, uint32_t(1)); }), Value(300.0), 0)); })) ? i_62377 : null); bool stand7_62379 = ((!!truthy(at11_62378) && less(v_62376, Value(0.3), 0)) && less(off3_62375, Value(9.0), 1)); Value len_62380 = ({ const Value t137576 = get(st4_62369, NM(11), SITE(93483)); truthy(t137576) ? t137576 : Value(4.5); }); bool rest5_62381 = equal(({ Value t137578; t137578 = ({ const Value t137579 = at11_62378; if (t137579.none()) goto L137577; get(t137579, NM(9), SITE(93484)); }); L137577: t137578; }), TX(18));
if (!truthy(get(land_62371, NM(848), SITE(93485)))) {
return undefined;
}
bool air_62382 = (!!truthy(at11_62378) && !!truthy(({ Value t137581; t137581 = ({ const Value t137582 = get(w_62370, NM(287), SITE(93486)); const Value t137583 = get(t137582, NM(862), SITE(93487)); if (t137583.none()) goto L137580; ({ const Value t137584[] = {w_62370, get(at11_62378, NM(283), SITE(93488))}; call(t137583, t137582, t137584, uint32_t(2)); }); }); L137580: t137581; })));
if (truthy(({ const Value t137589 = at11_62378; !truthy(t137589) ? t137589 : Value(({ Value t137588 = ({ Value t137586; t137586 = ({ const Value t137587 = get(self, NM(803), SITE(93489)); if (t137587.none()) goto L137585; get(t137587, NM(283), SITE(93490)); }); L137585: t137586; }); !equal(t137588, get(at11_62378, NM(283), SITE(93491))); })); }))) {
(void)({ const Value t137593 = made(SHAPE(359), {get(at11_62378, NM(283), SITE(93492)), (rest5_62381 ? TX(18) : TX(17)), get(at11_62378, NM(296), SITE(93493)), (rest5_62381 ? get(G.WC_921, NM(835), SITE(93494)) : ({ const Value t137590[] = {w_62370, at11_62378}; call(G.doorOf_909, undefined, t137590, uint32_t(2)); })), (rest5_62381 ? null : ({ const Value t137591[] = {w_62370, at11_62378}; call(G.roomOf_903, undefined, t137591, uint32_t(2)); })), ({ const Value t137592[] = {get(get(w_62370, NM(287), SITE(93495)), NM(1), SITE(93496)), at11_62378, Value(true)}; call(G.roofTop_908, undefined, t137592, uint32_t(3)); })}); set(self, NM(803), t137593, SITE(93497)); t137593; });
}
(void)({ const Value t137594 = get(land_62371, NM(848), SITE(93498)); ({ const Value t137595[] = {made(SHAPE(358), {({ 0.0; undefined; }), Value(0.0), ({ const Value t137596 = get(st4_62369, NM(90), SITE(93499)); truthy(t137596) ? t137596 : Value(0.0); }), v_62376, Value(stand7_62379), listed({Value((-30.0)), Value(30.0)}), ({ const Value t137597 = at11_62378; !truthy(t137597) ? t137597 : get(self, NM(803), SITE(93500)); }), (truthy(({ const Value t137598 = at11_62378; !truthy(t137598) ? t137598 : Value(less(off3_62375, Value(9.0), 1)); })) ? made(SHAPE(360), {Value((num(s2_62374) - num(get(at11_62378, NM(283), SITE(93501))))), Value((30.0 - num(off3_62375))), len_62380}) : null), made(SHAPE(361), {get(get(w_62370, NM(287), SITE(93502)), NM(1), SITE(93503)), Value(air_62382), (air_62382 ? Value(21.0) : get(here3_62373, NM(294), SITE(93504))), (less(get(here3_62373, NM(370), SITE(93506)), Value(0.1), 1) ? Value(0.0) : get(here3_62373, NM(293), SITE(93505))), Value((less(get(here3_62373, NM(370), SITE(93507)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_62368, NM(445), SITE(93508)), get(L2_62372, NM(79), SITE(93509)), Value(Jmod(num(({ const Value t137599 = get(st4_62369, NM(89), SITE(93510)); !t137599.none() ? t137599 : Value(13.0); })), 24.0)), ({ const Value t137604 = ({ const Value t137603 = ({ Value t137601; t137601 = ({ const Value t137602 = get(here3_62373, NM(398), SITE(93511)); if (t137602.none()) goto L137600; get(t137602, NM(876), SITE(93512)); }); L137600: t137601; }); !t137603.none() ? t137603 : get(here3_62373, NM(398), SITE(93513)); }); !t137604.none() ? t137604 : Value(3.0); }), ({ const Value t137605 = get(here3_62373, NM(1178), SITE(93514)); truthy(t137605) ? t137605 : Value(0.0); }), get(K_62368, NM(446), SITE(93515)), ({ const Value t137606 = get(st4_62369, NM(924), SITE(93516)); truthy(t137606) ? t137606 : Value(0.0); }), Value(!!truthy(get(st4_62369, NM(763), SITE(93517)))), get(L2_62372, NM(388), SITE(93518))})})}; invoke(t137594, NM(512), SITE(93519), t137595, uint32_t(1)); }); });
(void)({ const Value t137607 = at11_62378; set(self, NM(6), t137607, SITE(93520)); t137607; });
(void)({ const bool t137608 = stand7_62379; set(self, NM(309), Value(t137608), SITE(93521)); t137608; });
return undefined;
}
// function 73190
Value w10165(const Call& c) { (void)c;     const Value t138682 = listOf(c[0]); Value x_62789 = element(t138682, 0.0); Value y_62790 = element(t138682, 1.0); 
return listed({x_62789, y_62790});
}
// apres 73893
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63210 = c[0]; Value i_63211 = c[1]; Value T4_63212 = c[2]; 
Value P14_63213 = f228(K_63210, T4_63212, undefined); Value sd_63214 = get(i_63211, NM(296), SITE(94932));
(void)({ Value t139827 = ({ const Value t139823 = P14_63213; ({ const Value t139824[] = {Value((-19.0))}; invoke(t139823, NM(300), SITE(94933), t139824, uint32_t(1)); }); }); Value t139828 = ({ const Value t139825 = P14_63213; ({ const Value t139826[] = {Value(0.0)}; invoke(t139825, NM(367), SITE(94934), t139826, uint32_t(1)); }); }); Value t139829 = get(P14_63213, NM(361), SITE(94935)); f327(K_63210, t139827, t139828, t139829, made(SHAPE(516), {Value(15.0), Value(1.0), sd_63214, Value(true)})); });
(void)({ const Value t139830 = P14_63213; ({ const Value t139831[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t139830, NM(259), SITE(94936), t139831, uint32_t(5)); }); });
(void)({ const Value t139832 = P14_63213; ({ const Value t139833[] = {(truthy(({ const Value t139834[] = {K_63210}; call(G.snowy_2272, undefined, t139834, uint32_t(1)); })) ? TX(6714) : TX(6715)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t139832, NM(60), SITE(94937), t139833, uint32_t(5)); }); });
(void)({ const Value t139835 = P14_63213; ({ const Value t139836[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t139835, NM(259), SITE(94938), t139836, uint32_t(5)); }); });
(void)({ const Value t139837 = P14_63213; ({ const Value t139838[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_2266}; invoke(t139837, NM(129), SITE(94939), t139838, uint32_t(2)); }); });
(void)({ const Value t139839 = P14_63213; ({ const Value t139840[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_63213, NM(365), SITE(94940)), Value(1.0)}; invoke(t139839, NM(372), SITE(94941), t139840, uint32_t(3)); }); });
(void)({ const Value t139841 = P14_63213; ({ const Value t139842[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t139841, NM(372), SITE(94942), t139842, uint32_t(3)); }); });
(void)({ const Value t139843 = P14_63213; ({ const Value t139844[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t139843, NM(259), SITE(94943), t139844, uint32_t(5)); }); });
(void)({ const Value t139845 = P14_63213; ({ const Value t139846[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t139845, NM(259), SITE(94944), t139846, uint32_t(5)); }); });
{ double e_63215 = 0.0;
for (; (e_63215 <= 12.0); (e_63215 = (e_63215 + 1.0))) {
(void)({ const Value t139848 = P14_63213; ({ const Value t139849[] = {Value((1.8 + (e_63215 * 1.2))), Value(2.45), Value(2.0), ({ Value t139850 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t139850, Jmod(e_63215, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t139848, NM(383), SITE(94945), t139849, uint32_t(6)); }); });
} }
(void)({ const Value t139851 = P14_63213; ({ const Value t139852[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM2_340, Value(0.42), Value(0.3)}; invoke(t139851, NM(385), SITE(94946), t139852, uint32_t(6)); }); });
(void)({ const Value t139853 = P14_63213; ({ const Value t139854[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM2_340, Value(0.3), Value(0.3)}; invoke(t139853, NM(385), SITE(94947), t139854, uint32_t(6)); }); });
if ((less(get(get(K_63210, NM(309), SITE(94948)), NM(293), SITE(94949)), Value(0.5), 0) && less(get(K_63210, NM(292), SITE(94950)), Value(9.5), 1))) {
{
double busy3_63216 = (truthy(({ const Value t139855[] = {K_63210}; call(G.snowy_2272, undefined, t139855, uint32_t(1)); })) ? ((less(get(K_63210, NM(292), SITE(94951)), Value(14.5), 1) && less(get(K_63210, NM(292), SITE(94952)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_63217 = 0.0;
for (; (e_63217 < busy3_63216); (e_63217 = (e_63217 + 1.0))) {
(void)({ const Value t139857 = K_63210; ({ const Value t139858[] = {Value(({ double t139861 = ({ double t139859 = (num(get(i_63211, NM(283), SITE(94953))) - 2.0); (t139859 + (e_63217 * 1.45)); }); (t139861 + (0.5 * num(({ const Value t139860[] = {sd_63214, Value(e_63217)}; call(G.hash_28, undefined, t139860, uint32_t(2)); })))); })), Value(({ double t139862 = (num(get(i_63211, NM(298), SITE(94954))) - 1.4); (t139862 - (Jmod(e_63217, 3.0) * 0.7)); })), ({ Obj* t139863 = object(7); copyInto(t139863, ({ const Value t139864 = K_63210; ({ const Value t139865[] = {Value(double(i32(num(add(sd_63214, Value((e_63217 * 5.0))))) & i32(4095.0)))}; invoke(t139864, NM(466), SITE(94955), t139865, uint32_t(1)); }); })); t139863->put(NM(121), Value((truthy(double(i32(e_63217) & i32(1.0))) ? 1.0 : (-1.0)))); t139863->put(NM(94), (truthy(({ const Value t139868 = ({ const Value t139866[] = {K_63210}; call(G.snowy_2272, undefined, t139866, uint32_t(1)); }); !truthy(t139868) ? t139868 : Value((std::sin(({ double t139867 = (num(get(K_63210, NM(90), SITE(94956))) * 3.4); (t139867 + (e_63217 * 1.7)); })) > 0.55)); })) ? TX(970) : ((Jmod(e_63217, 4.0) == 2.0) ? TX(877) : TX(208)))); t139863->put(NM(649), TX(1055)); t139863->put(NM(10), (truthy(double(i32(e_63217) & i32(1.0))) ? TX(638) : ({ 0.0; undefined; }))); t139863->put(NM(183), Value((truthy(({ const Value t139869[] = {K_63210}; call(G.snowy_2272, undefined, t139869, uint32_t(1)); })) ? 3.0 : 0.0))); t139863->put(NM(168), ({ Value t139870 = G.CAPS_2268; element(t139870, Jmod(e_63217, 6.0)); })); Value{t139863}; })}; invoke(t139857, NM(312), SITE(94957), t139858, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t139871[] = {K_63210}; call(G.snowy_2272, undefined, t139871, uint32_t(1)); }))) {
(void)({ const Value t139872 = P14_63213; ({ const Value t139873[] = {({ const Value t139874 = global(NM(319), SITE(94958)); ({ const Value t139875[] = {made(SHAPE(14), {Value(16.0)}), Value(function(w10237, "", 2, {}, 2))}; invoke(t139874, NM(320), SITE(94959), t139875, uint32_t(2)); }); }), ({ Value t139876 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t139876, double(i32(num(sd_63214)) & i32(1.0))); }), Value(1.1)}; invoke(t139872, NM(372), SITE(94960), t139873, uint32_t(3)); }); });
}
return undefined;
}
// snowy3 74585
Value w10321(const Call& c) { (void)c;     Value K_63510 = c[0]; 
return Value(less(get(K_63510, NM(445), SITE(95296)), Value(0.4), 1));
}
// roped 74893
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value K_63700 = c[0]; Value q2_63701 = c[1]; Value T4_63702 = c[2]; 
if (!truthy(({ const Value t140760[] = {K_63700}; call(G.out3_2338, undefined, t140760, uint32_t(1)); }))) {
return undefined;
}
Value g_63703 = ({ const Value t140761[] = {K_63700, Value(60.0), Value(0.8), Value((num(({ const Value t140762 = T4_63702; ({ const Value t140763[] = {Value(1.0)}; invoke(t140762, NM(313), SITE(95522), t140763, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140761, uint32_t(4)); }); Value P14_63704 = f228(K_63700, T4_63702, undefined); Value l_63705 = Value(array());
{ double e_63707 = 0.0;
for (; (e_63707 < 5.0); (e_63707 = (e_63707 + 1.0))) {
{
double X_63708 = ({ Value t140767 = ({ Value t140765 = get(q2_63701, NM(283), SITE(95523)); add(t140765, get(g_63703, NM(0), SITE(95524))); }); (num(t140767) - (({ Value t140766 = get(g_63703, NM(121), SITE(95525)); (num(t140766) * e_63707); }) * 2.6)); }); const Value t140770 = listOf(({ const Value t140768 = T4_63702; ({ const Value t140769[] = {Value(X_63708)}; invoke(t140768, NM(6), SITE(95526), t140769, uint32_t(1)); }); })); Value x_63709 = element(t140770, 0.0); Value y_63710 = element(t140770, 1.0);
(void)({ const Value t140771 = K_63700; ({ const Value t140772[] = {Value(X_63708), get(q2_63701, NM(298), SITE(95527)), ({ Obj* t140773 = object(6); copyInto(t140773, ({ const Value t140774 = K_63700; ({ const Value t140775[] = {({ Value t140776 = get(q2_63701, NM(302), SITE(95528)); add(t140776, Value(e_63707)); })}; invoke(t140774, NM(466), SITE(95529), t140775, uint32_t(1)); }); })); t140773->put(NM(93), Value(({ double t140777 = (num(get(g_63703, NM(1212), SITE(95530))) * 4.4); (t140777 + e_63707); }))); t140773->put(NM(121), get(g_63703, NM(121), SITE(95531))); t140773->put(NM(10), TX(228)); t140773->put(NM(183), Value(1.0)); t140773->put(NM(168), ({ Value t140778 = listed({TX(6854), TX(6855), TX(6856)}); element(t140778, Jmod(e_63707, 3.0)); })); Value{t140773}; })}; invoke(t140771, NM(312), SITE(95532), t140772, uint32_t(3)); }); });
(void)({ const Value t140779 = l_63705; ({ const Value t140780[] = {listed({x_63709, Value((num(y_63710) - (0.95 * num(get(T4_63702, NM(361), SITE(95533))))))})}; invoke(t140779, NM(5), SITE(95534), t140780, uint32_t(1)); }); });
}
} }
const Value t140781 = K_63700; needObject(t140781); Value c2_63706 = get(t140781, NM(127), SITE(95535));
(void)({ const Value t140782 = c2_63706; invoke(t140782, NM(148), SITE(95536), nullptr, uint32_t(0)); });
(void)({ const Value t140783 = l_63705; ({ const Value t140784[] = {Value(function(w10356, "", 2, {l_63705, c2_63706, T4_63702}, 2))}; invoke(t140783, NM(12), SITE(95537), t140784, uint32_t(1)); }); });
(void)({ const Value t140787 = ({ const Value t140785 = T4_63702; ({ const Value t140786[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t140785, NM(74), SITE(95538), t140786, uint32_t(1)); }); }); set(c2_63706, NM(146), t140787, SITE(95539)); t140787; });
(void)({ const double t140788 = 1.0; set(c2_63706, NM(147), Value(t140788), SITE(95540)); t140788; });
(void)({ const Value t140789 = c2_63706; invoke(t140789, NM(150), SITE(95541), nullptr, uint32_t(0)); });
(void)({ P14_63704; undefined; });
return undefined;
}
// icerink 74986
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value K_63758 = c[0]; Value q2_63759 = c[1]; Value T4_63760 = c[2]; 
if (!truthy(({ const Value t140877[] = {K_63758}; call(G.snowy3_2340, undefined, t140877, uint32_t(1)); }))) {
return undefined;
}
Value P14_63761 = f228(K_63758, T4_63760, undefined); const Value t140878 = K_63758; needObject(t140878); Value c2_63762 = get(t140878, NM(127), SITE(95600)); Value css11_63763 = get(t140878, NM(359), SITE(95601));
(void)({ const Value t140879 = P14_63761; ({ const Value t140880[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t140881[] = {({ const Value t140882 = K_63758; ({ const Value t140883[] = {get(get(K_63758, NM(97), SITE(95602)), NM(399), SITE(95603)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_63758, NM(97), SITE(95604)), NM(389), SITE(95605))))))}; invoke(t140882, NM(360), SITE(95606), t140883, uint32_t(3)); }); })}; call(css11_63763, undefined, t140881, uint32_t(1)); })}; invoke(t140879, NM(259), SITE(95607), t140880, uint32_t(5)); }); });
(void)({ const Value t140884 = P14_63761; ({ const Value t140885[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t140884, NM(372), SITE(95608), t140885, uint32_t(3)); }); });
{ double e_63764 = 0.0;
for (; (e_63764 < 6.0); (e_63764 = (e_63764 + 1.0))) {
{
Value g_63765 = ({ const Value t140887[] = {K_63758, Value(9.4), add(Value(2.2), ({ const Value t140888 = T4_63760; ({ const Value t140889[] = {Value(e_63764)}; invoke(t140888, NM(313), SITE(95609), t140889, uint32_t(1)); }); })), Value((num(({ const Value t140890 = T4_63760; ({ const Value t140891[] = {Value((e_63764 + 9.0))}; invoke(t140890, NM(313), SITE(95610), t140891, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140887, uint32_t(4)); });
(void)({ const Value t140892 = K_63758; ({ const Value t140893[] = {({ Value t140894 = get(q2_63759, NM(283), SITE(95611)); add(t140894, get(g_63765, NM(0), SITE(95612))); }), get(q2_63759, NM(298), SITE(95613)), ({ Obj* t140895 = object(6); copyInto(t140895, ({ const Value t140896 = K_63758; ({ const Value t140897[] = {({ Value t140898 = get(q2_63759, NM(302), SITE(95614)); add(t140898, Value(e_63764)); })}; invoke(t140896, NM(466), SITE(95615), t140897, uint32_t(1)); }); })); t140895->put(NM(93), Value((std::sin(({ double t140899 = (num(get(K_63758, NM(90), SITE(95616))) * 2.0); (t140899 + e_63764); })) * 0.8))); t140895->put(NM(121), get(g_63765, NM(121), SITE(95617))); t140895->put(NM(183), Value(3.0)); t140895->put(NM(168), ({ Value t140900 = listed({TX(6085), TX(6836), TX(6125)}); element(t140900, Jmod(e_63764, 3.0)); })); t140895->put(NM(88), Value(((Jmod(e_63764, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t140895}; })}; invoke(t140892, NM(312), SITE(95618), t140893, uint32_t(3)); }); });
}
} }
{ double e_63766 = 0.0;
for (; (e_63766 <= 22.0); (e_63766 = (e_63766 + 1.0))) {
(void)({ const Value t140902 = P14_63761; ({ const Value t140903[] = {Value(((-11.0) + e_63766)), Value((3.6 - (0.4 * Jpow(std::sin((((e_63766 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_63766, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t140902, NM(383), SITE(95619), t140903, uint32_t(6)); }); });
} }
(void)({ c2_63762; undefined; });
return undefined;
}
// drivein 76442
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_64312 = c[0]; Value i_64313 = c[1]; Value T4_64314 = c[2]; 
const Value t142350 = T4_64314; needObject(t142350); Value r_64315 = get(t142350, NM(313), SITE(96436)); const Value t142351 = K_64312; needObject(t142351); Value c2_64316 = get(t142351, NM(127), SITE(96437)); Value css11_64317 = get(t142351, NM(359), SITE(96438)); Value L2_64318 = get(t142351, NM(97), SITE(96439)); Value time_64319 = get(t142351, NM(90), SITE(96440)); Value P14_64320 = ({ const Value t142352[] = {K_64312, get(T4_64314, NM(300), SITE(96441)), add(get(T4_64314, NM(33), SITE(96442)), Value(1.0)), get(T4_64314, NM(361), SITE(96443)), get(T4_64314, NM(92), SITE(96444))}; call(G.pen5_2369, undefined, t142352, uint32_t(5)); }); double W6_64321 = 24.0; double H5_64322 = 11.0; double b_64323 = 5.0; double on13_64324 = ({ Value t142354 = ({ const Value t142353[] = {get(L2_64318, NM(79), SITE(96445)), Value(0.5), Value(0.8)}; call(G.ease_27, undefined, t142353, uint32_t(3)); }); (num(t142354) * (less(get(get(K_64312, NM(309), SITE(96446)), NM(293), SITE(96447)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t142355 = 0.9; set(c2_64316, NM(147), Value(t142355), SITE(96448)); t142355; });
(void)({ const Value t142356 = P14_64320; ({ const Value t142357[] = {({ const Value t142360 = ({ const Value t142358 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t142359[] = {Value(function(w10473, "", 1, {Value(b_64323)}, 2))}; invoke(t142358, NM(41), SITE(96449), t142359, uint32_t(1)); }); }); ({ const Value t142361[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_64323)})}), listed({listed({Value(5.0), Value(b_64323)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t142360, NM(503), SITE(96450), t142361, uint32_t(1)); }); }), get(T4_64314, NM(92), SITE(96451)), Value(1.0)}; invoke(t142356, NM(372), SITE(96452), t142357, uint32_t(3)); }); });
(void)({ const Value t142362 = P14_64320; ({ const Value t142363[] = {Value(((-W6_64321) / 2.0)), Value(b_64323), Value(W6_64321), Value(H5_64322), (truthy(on13_64324) ? ({ const Value t142364[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_64317, undefined, t142364, uint32_t(1)); }) : ({ const Value t142365 = T4_64314; ({ const Value t142366[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t142365, NM(366), SITE(96453), t142366, uint32_t(1)); }); }))}; invoke(t142362, NM(259), SITE(96454), t142363, uint32_t(5)); }); });
if ((on13_64324 > 0.05)) {
{
(void)({ const Value t142367 = c2_64316; invoke(t142367, NM(54), SITE(96455), nullptr, uint32_t(0)); });
(void)({ const Value t142368 = c2_64316; invoke(t142368, NM(148), SITE(96456), nullptr, uint32_t(0)); });
(void)({ const Value t142369 = c2_64316; ({ const Value t142370[] = {add(({ const Value t142371 = P14_64320; ({ const Value t142372[] = {Value(((-W6_64321) / 2.0))}; invoke(t142371, NM(300), SITE(96457), t142372, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t142373 = P14_64320; ({ const Value t142374[] = {Value((b_64323 + H5_64322))}; invoke(t142373, NM(367), SITE(96458), t142374, uint32_t(1)); }); }), Value(1.0)), Value(((W6_64321 * num(get(T4_64314, NM(361), SITE(96459)))) - 2.0)), Value(((H5_64322 * num(get(T4_64314, NM(361), SITE(96460)))) - 2.0))}; invoke(t142369, NM(391), SITE(96461), t142370, uint32_t(4)); }); });
(void)({ const Value t142375 = c2_64316; invoke(t142375, NM(414), SITE(96462), nullptr, uint32_t(0)); });
Value n3_64326 = ({ double t142376 = std::floor((num(time_64319) / 7.0)); add(Value(t142376), get(i_64313, NM(296), SITE(96463))); }); double k_64327 = Jmod(num(n3_64326), 4.0); double u_64328 = Jmod((num(time_64319) / 7.0), 1.0); Value g_64329 = ({ const Value t142377 = c2_64316; ({ const Value t142378[] = {Value(0.0), ({ const Value t142379 = P14_64320; ({ const Value t142380[] = {Value((b_64323 + H5_64322))}; invoke(t142379, NM(367), SITE(96464), t142380, uint32_t(1)); }); }), Value(0.0), ({ const Value t142381 = P14_64320; ({ const Value t142382[] = {Value(b_64323)}; invoke(t142381, NM(367), SITE(96465), t142382, uint32_t(1)); }); })}; invoke(t142377, NM(66), SITE(96466), t142378, uint32_t(4)); }); }); Value col_64330 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_64327);
(void)({ const Value t142383 = g_64329; ({ const Value t142384[] = {Value(0.0), ({ const Value t142385[] = {element(col_64330, 0.0), Value(on13_64324)}; call(css11_64317, undefined, t142385, uint32_t(2)); })}; invoke(t142383, NM(68), SITE(96467), t142384, uint32_t(2)); }); });
(void)({ const Value t142386 = g_64329; ({ const Value t142387[] = {Value(1.0), ({ const Value t142388[] = {element(col_64330, 1.0), Value(on13_64324)}; call(css11_64317, undefined, t142388, uint32_t(2)); })}; invoke(t142386, NM(68), SITE(96468), t142387, uint32_t(2)); }); });
(void)({ const Value t142389 = g_64329; set(c2_64316, NM(49), t142389, SITE(96469)); t142389; });
(void)({ const Value t142390 = c2_64316; ({ const Value t142391[] = {({ const Value t142392 = P14_64320; ({ const Value t142393[] = {Value((-12.0))}; invoke(t142392, NM(300), SITE(96470), t142393, uint32_t(1)); }); }), ({ const Value t142394 = P14_64320; ({ const Value t142395[] = {Value((b_64323 + H5_64322))}; invoke(t142394, NM(367), SITE(96471), t142395, uint32_t(1)); }); }), Value((W6_64321 * num(get(T4_64314, NM(361), SITE(96472))))), Value((H5_64322 * num(get(T4_64314, NM(361), SITE(96473)))))}; invoke(t142390, NM(73), SITE(96474), t142391, uint32_t(4)); }); });
Value B8_64331 = ({ const Value t142396[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_64317, undefined, t142396, uint32_t(2)); });
if ((k_64327 == 0.0)) {
{
(void)({ const Value t142397 = P14_64320; ({ const Value t142398[] = {listed({listed({Value((-12.0)), Value(b_64323)}), listed({Value((-12.0)), Value((b_64323 + 3.0))}), listed({Value((-6.0)), Value((b_64323 + 5.5))}), listed({Value((-3.0)), Value((b_64323 + 3.0))}), listed({Value(2.0), Value((b_64323 + 6.4))}), listed({Value(6.0), Value((b_64323 + 3.0))}), listed({Value(12.0), Value((b_64323 + 4.4))}), listed({Value(12.0), Value(b_64323)})}), B8_64331, Value(false)}; invoke(t142397, NM(129), SITE(96475), t142398, uint32_t(3)); }); });
(void)({ const Value t142399 = P14_64320; ({ const Value t142400[] = {Value(4.0), Value((b_64323 + 8.0)), Value(1.2), ({ const Value t142401[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_64324)}; call(css11_64317, undefined, t142401, uint32_t(2)); })}; invoke(t142399, NM(130), SITE(96476), t142400, uint32_t(4)); }); });
}
} else {
if ((k_64327 == 1.0)) {
{
(void)({ const Value t142402 = P14_64320; ({ const Value t142403[] = {Value(((-3.4) + u_64328)), Value((b_64323 + 6.0)), Value(1.7), B8_64331}; invoke(t142402, NM(130), SITE(96477), t142403, uint32_t(4)); }); });
(void)({ const Value t142404 = P14_64320; ({ const Value t142405[] = {Value((2.6 - u_64328)), Value((b_64323 + 5.6)), Value(1.6), B8_64331}; invoke(t142404, NM(130), SITE(96478), t142405, uint32_t(4)); }); });
(void)({ const Value t142406 = P14_64320; ({ const Value t142407[] = {listed({listed({Value(((-6.0) + u_64328)), Value(b_64323)}), listed({Value(((-5.0) + u_64328)), Value((b_64323 + 4.4))}), listed({Value(((-1.6) + u_64328)), Value((b_64323 + 4.4))}), listed({Value(((-1.0) + u_64328)), Value(b_64323)})}), B8_64331, Value(false)}; invoke(t142406, NM(129), SITE(96479), t142407, uint32_t(3)); }); });
(void)({ const Value t142408 = P14_64320; ({ const Value t142409[] = {listed({listed({Value((0.6 - u_64328)), Value(b_64323)}), listed({Value((1.2 - u_64328)), Value((b_64323 + 4.0))}), listed({Value((4.4 - u_64328)), Value((b_64323 + 4.0))}), listed({Value((5.4 - u_64328)), Value(b_64323)})}), B8_64331, Value(false)}; invoke(t142408, NM(129), SITE(96480), t142409, uint32_t(3)); }); });
}
} else {
if ((k_64327 == 2.0)) {
{
(void)({ const Value t142410 = B8_64331; set(c2_64316, NM(49), t142410, SITE(96481)); t142410; });
(void)({ const Value t142411 = c2_64316; ({ const Value t142412[] = {({ const Value t142413 = P14_64320; ({ const Value t142414[] = {Value((-12.0))}; invoke(t142413, NM(300), SITE(96482), t142414, uint32_t(1)); }); }), ({ const Value t142415 = P14_64320; ({ const Value t142416[] = {Value((b_64323 + 2.0))}; invoke(t142415, NM(367), SITE(96483), t142416, uint32_t(1)); }); }), Value((W6_64321 * num(get(T4_64314, NM(361), SITE(96484))))), Value((2.0 * num(get(T4_64314, NM(361), SITE(96485)))))}; invoke(t142411, NM(73), SITE(96486), t142412, uint32_t(4)); }); });
(void)({ Value t142421 = ({ const Value t142417 = P14_64320; ({ const Value t142418[] = {Value(((-9.0) + (17.0 * u_64328)))}; invoke(t142417, NM(300), SITE(96487), t142418, uint32_t(1)); }); }); Value t142422 = ({ const Value t142419 = P14_64320; ({ const Value t142420[] = {Value((b_64323 + 1.8))}; invoke(t142419, NM(367), SITE(96488), t142420, uint32_t(1)); }); }); double t142423 = (2.2 * num(get(T4_64314, NM(361), SITE(96489)))); f683(c2_64316, TX(988), t142421, t142422, Value(t142423), made(SHAPE(1649), {Value(1.0), Value((num(time_64319) * 9.0)), B8_64331, B8_64331})); });
(void)({ const Value t142424 = P14_64320; ({ const Value t142425[] = {Value(((-8.9) + (17.0 * u_64328))), Value((b_64323 + 7.4)), Value(0.6), B8_64331}; invoke(t142424, NM(130), SITE(96490), t142425, uint32_t(4)); }); });
(void)({ const Value t142426 = P14_64320; ({ const Value t142427[] = {listed({listed({Value(((-9.5) + (17.0 * u_64328))), Value((b_64323 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_64328))), Value((b_64323 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_64328))), Value((b_64323 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_64328))), Value((b_64323 + 5.0))})}), B8_64331, Value(false)}; invoke(t142426, NM(129), SITE(96491), t142427, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t142428 = P14_64320; ({ const Value t142429[] = {listed({listed({Value(((-3.0) + (2.0 * u_64328))), Value((b_64323 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_64328))), Value((b_64323 + 8.4))}), listed({Value((1.0 + (2.0 * u_64328))), Value((b_64323 + 8.4))}), listed({Value((3.0 + (2.0 * u_64328))), Value((b_64323 + 7.0))}), listed({Value((1.0 + (2.0 * u_64328))), Value((b_64323 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_64328))), Value((b_64323 + 6.4))})}), B8_64331, Value(false)}; invoke(t142428, NM(129), SITE(96492), t142429, uint32_t(3)); }); });
(void)({ const Value t142430 = P14_64320; ({ const Value t142431[] = {listed({listed({Value(((-1.0) + (2.0 * u_64328))), Value((b_64323 + 6.4))}), listed({Value((1.0 + (2.0 * u_64328))), Value((b_64323 + 6.4))}), listed({Value((3.0 + (2.0 * u_64328))), Value(b_64323)}), listed({Value(((-3.0) + (2.0 * u_64328))), Value(b_64323)})}), ({ const Value t142432[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_64317, undefined, t142432, uint32_t(2)); }), Value(false)}; invoke(t142430, NM(129), SITE(96493), t142431, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t142433 = c2_64316; invoke(t142433, NM(61), SITE(96494), nullptr, uint32_t(0)); });
(void)({ const Value t142434[] = {K_64312, get(T4_64314, NM(300), SITE(96495)), ({ const Value t142435 = P14_64320; ({ const Value t142436[] = {Value(b_64323)}; invoke(t142435, NM(367), SITE(96496), t142436, uint32_t(1)); }); }), Value((26.0 * num(get(T4_64314, NM(361), SITE(96497))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_64324) * (0.8 + (0.2 * num(({ const Value t142437[] = {Value(4.0), Value(1.0), Value((num(time_64319) * 5.0))}; call(G.noise_29, undefined, t142437, uint32_t(3)); }))))))}; call(G.glow2_2370, undefined, t142434, uint32_t(6)); });
}
}
if ((on13_64324 > 0.3)) {
{
{ double e_64332 = 0.0;
for (; (e_64332 < 7.0); (e_64332 = (e_64332 + 1.0))) {
if (less(({ const Value t142439[] = {Value((20.0 + e_64332))}; call(r_64315, undefined, t142439, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_64333 = ({ double t142440 = (num(get(i_64313, NM(283), SITE(96498))) - 22.0); (t142440 + (e_64332 * 7.0)); });
(void)({ const Value t142441 = K_64312; ({ const Value t142442[] = {made(SHAPE(1183), {({ Value t142444 = listed({TX(1762), TX(1297), TX(1763), TX(1761), TX(6056)}); element(t142444, double(i32((num(({ const Value t142443[] = {Value((30.0 + e_64332))}; call(r_64315, undefined, t142443, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_64333), Value(((e_64332 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t142446 = listed({TX(2070), TX(2067), TX(95), TX(6615)}); element(t142446, double(i32((num(({ const Value t142445[] = {Value((40.0 + e_64332))}; call(r_64315, undefined, t142445, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_64313, NM(298), SITE(96499))) - 9.0)), Value(function(w10474, "", 1, {K_64312, i_64313}, 2))}; invoke(t142441, NM(1450), SITE(96500), t142442, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t142447 = P14_64320; ({ const Value t142448[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t142449 = T4_64314; ({ const Value t142450[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t142449, NM(366), SITE(96501), t142450, uint32_t(1)); }); })}; invoke(t142447, NM(259), SITE(96502), t142448, uint32_t(5)); }); });
(void)({ const Value t142451 = P14_64320; ({ const Value t142452[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t142453 = T4_64314; ({ const Value t142454[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t142453, NM(366), SITE(96503), t142454, uint32_t(1)); }); })}; invoke(t142451, NM(259), SITE(96504), t142452, uint32_t(5)); }); });
(void)({ const Value t142455[] = {K_64312, P14_64320, TX(6894), Value(17.15), Value(5.6), Value(1.6), get(G.NEON3_2366, NM(873), SITE(96505)), ({ const Value t142456[] = {K_64312, get(i_64313, NM(296), SITE(96506))}; call(G.flick_2373, undefined, t142456, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t142455, uint32_t(8)); });
return undefined;
}
// freight 76608
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64405 = c[0]; Value i_64406 = c[1]; Value T4_64407 = c[2]; 
const Value t142775 = K_64405; needObject(t142775); Value c2_64408 = get(t142775, NM(127), SITE(96725)); Value css11_64409 = get(t142775, NM(359), SITE(96726)); Value L2_64410 = get(t142775, NM(97), SITE(96727)); const Value t142776 = T4_64407; needObject(t142776); Value r_64411 = get(t142776, NM(313), SITE(96728)); const Value t142777 = f189(i_64406, get(K_64405, NM(90), SITE(96729))); needObject(t142777); Value X02_64412 = get(t142777, NM(0), SITE(96730)); Value dir_64413 = get(t142777, NM(121), SITE(96731)); Value n3_64414 = get(t142777, NM(304), SITE(96732)); Value span6_64415 = get(t142777, NM(322), SITE(96733)); double engines_64416 = (2.0 + double(i32((num(({ const Value t142778[] = {Value(5.0)}; call(r_64411, undefined, t142778, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_64417 = 20.4; Value z_64418 = get(i_64406, NM(298), SITE(96734)); double m3_64419 = ({ Value t142779 = get(K_64405, NM(101), SITE(96735)); (num(t142779) / num(add(z_64418, get(K_64405, NM(409), SITE(96736))))); }); Value kind3_64420 = (less(({ const Value t142781[] = {Value(6.0)}; call(r_64411, undefined, t142781, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t142780[] = {Value(6.0)}; call(r_64411, undefined, t142780, uint32_t(1)); }), Value(0.8), 0) ? TX(6472) : TX(6473))); double W6_64421 = (L1_64417 * m3_64419);
double first3_64422 = (std::floor(((less(dir_64413, Value(0.0), 1) ? (num(X02_64412) - num(({ Value t142785 = get(K_64405, NM(283), SITE(96737)); add(t142785, Value((({ Value t142784 = get(K_64405, NM(422), SITE(96738)); (num(t142784) - num(({ const Value t142782 = K_64405; ({ const Value t142783[] = {get(K_64405, NM(283), SITE(96739)), z_64418}; invoke(t142782, NM(419), SITE(96740), t142783, uint32_t(2)); }); }))); }) / m3_64419))); }))) : (({ Value t142789 = get(K_64405, NM(283), SITE(96741)); (num(t142789) - (({ Value t142788 = ({ const Value t142786 = K_64405; ({ const Value t142787[] = {get(K_64405, NM(283), SITE(96742)), z_64418}; invoke(t142786, NM(419), SITE(96743), t142787, uint32_t(2)); }); }); (num(t142788) - num(get(get(K_64405, NM(259), SITE(96744)), NM(0), SITE(96745)))); }) / m3_64419)); }) - num(X02_64412))) / (L1_64417 + 0.8))) - 2.0);
(void)(first3_64422 = Jmax(0.0, first3_64422));
(void)({ const double t142790 = 0.7; set(c2_64408, NM(147), Value(t142790), SITE(96746)); t142790; });
Value cont_64423 = ({ const Value t142791 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t142792[] = {Value(function(w10490, "", 1, {T4_64407}, 2))}; invoke(t142791, NM(41), SITE(96747), t142792, uint32_t(1)); }); }); Value steel_64424 = ({ const Value t142793 = T4_64407; ({ const Value t142794[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t142793, NM(366), SITE(96748), t142794, uint32_t(1)); }); });
{ double j_64426 = first3_64422;
for (; less(Value(j_64426), n3_64414, 0); (j_64426 = (j_64426 + 1.0))) {
{
double wx_64427 = (num(X02_64412) - ((num(dir_64413) * j_64426) * (L1_64417 + 0.8))); Value x_64428 = ({ const Value t142796 = K_64405; ({ const Value t142797[] = {Value(wx_64427), z_64418}; invoke(t142796, NM(419), SITE(96749), t142797, uint32_t(2)); }); });
if ((less(dir_64413, Value(0.0), 1) ? less(x_64428, Value((num(get(get(K_64405, NM(259), SITE(96750)), NM(0), SITE(96751))) - W6_64421)), 0) : less(x_64428, add(get(K_64405, NM(422), SITE(96752)), Value(W6_64421)), 1))) {
break;
}
if ((less(dir_64413, Value(0.0), 1) ? less(x_64428, add(get(K_64405, NM(422), SITE(96753)), Value(W6_64421)), 1) : less(x_64428, Value((num(get(get(K_64405, NM(259), SITE(96754)), NM(0), SITE(96755))) - W6_64421)), 0))) {
continue;
}
if (({ double t142798 = std::fabs((wx_64427 - num(get(i_64406, NM(283), SITE(96756))))); (t142798 > ((num(span6_64415) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t142800 = (1.0 - num(({ const Value t142799[] = {Value(std::fabs((wx_64427 - num(get(i_64406, NM(283), SITE(96757)))))), Value(((num(span6_64415) / 2.0) - 460.0)), Value(((num(span6_64415) / 2.0) - 60.0))}; call(G.ease_27, undefined, t142799, uint32_t(3)); }))); set(c2_64408, NM(72), Value(t142800), SITE(96758)); t142800; });
double y_64429 = (num(({ const Value t142801 = K_64405; ({ const Value t142802[] = {({ const Value t142803 = get(K_64405, NM(287), SITE(96759)); ({ const Value t142804[] = {Value(wx_64427), z_64418}; invoke(t142803, NM(6), SITE(96760), t142804, uint32_t(2)); }); }), z_64418}; invoke(t142801, NM(420), SITE(96761), t142802, uint32_t(2)); }); })) - (0.5 * m3_64419)); Value P14_64430 = ({ const Value t142805[] = {K_64405, x_64428, Value(y_64429), Value(m3_64419), get(T4_64407, NM(92), SITE(96762)), dir_64413}; call(G.pen5_2369, undefined, t142805, uint32_t(6)); }); double h4_64431 = (L1_64417 / 2.0);
if ((j_64426 < engines_64416)) {
{
(void)({ const Value t142806 = P14_64430; ({ const Value t142807[] = {Value((-h4_64431)), Value(0.5), Value(L1_64417), Value(0.9), steel_64424}; invoke(t142806, NM(259), SITE(96763), t142807, uint32_t(5)); }); });
(void)({ const Value t142808 = P14_64430; ({ const Value t142809[] = {listed({listed({Value((-h4_64431)), Value(1.4)}), listed({Value((-h4_64431)), Value(4.0)}), listed({Value((h4_64431 - 4.6)), Value(4.0)}), listed({Value((h4_64431 - 4.4)), Value(4.5)}), listed({Value((h4_64431 - 2.0)), Value(4.5)}), listed({Value((h4_64431 - 1.6)), Value(3.0)}), listed({Value((h4_64431 - 0.2)), Value(2.7)}), listed({Value((h4_64431 - 0.2)), Value(1.4)})}), ({ const Value t142810 = T4_64407; ({ const Value t142811[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t142810, NM(366), SITE(96764), t142811, uint32_t(1)); }); })}; invoke(t142808, NM(129), SITE(96765), t142809, uint32_t(2)); }); });
(void)({ const Value t142812 = P14_64430; ({ const Value t142813[] = {Value((-h4_64431)), Value(1.4), Value((L1_64417 - 0.2)), Value(0.7), ({ const Value t142814 = T4_64407; ({ const Value t142815[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t142814, NM(366), SITE(96766), t142815, uint32_t(1)); }); }), Value(false)}; invoke(t142812, NM(259), SITE(96767), t142813, uint32_t(6)); }); });
(void)({ const Value t142816 = P14_64430; ({ const Value t142817[] = {Value((h4_64431 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t142818[] = {G.BLACK13_2364, Value(0.7)}; call(css11_64409, undefined, t142818, uint32_t(2)); }), Value(false)}; invoke(t142816, NM(259), SITE(96768), t142817, uint32_t(6)); }); });
if ((m3_64419 > 1.0)) {
(void)({ const Value t142819 = P14_64430; ({ const Value t142820[] = {listed({listed({listed({Value(((-h4_64431) + 1.0)), Value(3.5)}), listed({Value((h4_64431 - 5.4)), Value(3.5)})})}), ({ const Value t142821[] = {G.BLACK13_2364, Value(0.3)}; call(css11_64409, undefined, t142821, uint32_t(2)); }), Value(0.7)}; invoke(t142819, NM(372), SITE(96769), t142820, uint32_t(3)); }); });
}
if (!truthy(j_64426)) {
{
(void)({ const Value t142823 = ({ const Value t142822[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_64410, NM(79), SITE(96770))))))}; call(css11_64409, undefined, t142822, uint32_t(2)); }); set(c2_64408, NM(49), t142823, SITE(96771)); t142823; });
(void)({ const Value t142824 = c2_64408; ({ const Value t142825[] = {Value((num(({ const Value t142826 = P14_64430; ({ const Value t142827[] = {Value((h4_64431 - 0.9))}; invoke(t142826, NM(300), SITE(96772), t142827, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t142828 = P14_64430; ({ const Value t142829[] = {Value(3.2)}; invoke(t142828, NM(367), SITE(96773), t142829, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t142824, NM(73), SITE(96774), t142825, uint32_t(4)); }); });
if (less(get(L2_64410, NM(79), SITE(96775)), Value(0.01), 1)) {
(void)({ const Value t142830[] = {K_64405, ({ const Value t142831 = P14_64430; ({ const Value t142832[] = {Value(h4_64431)}; invoke(t142831, NM(300), SITE(96776), t142832, uint32_t(1)); }); }), ({ const Value t142833 = P14_64430; ({ const Value t142834[] = {Value(3.0)}; invoke(t142833, NM(367), SITE(96777), t142834, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_64410, NM(79), SITE(96778)))))}; call(G.glow2_2370, undefined, t142830, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_64420, TX(3901)) || (Jmod(j_64426, 9.0) < 3.0))) {
{
(void)({ const Value t142835 = P14_64430; ({ const Value t142836[] = {Value((-h4_64431)), Value(0.5), Value(L1_64417), Value(0.5), steel_64424, Value(false)}; invoke(t142835, NM(259), SITE(96779), t142836, uint32_t(6)); }); });
Value a2_64432 = ({ const Value t142837[] = {Value((10.0 + j_64426))}; call(r_64411, undefined, t142837, uint32_t(1)); }); bool one7_64433 = less(a2_64432, Value(0.16), 0);
(void)({ const Value t142838 = P14_64430; ({ const Value t142839[] = {Value(((-h4_64431) + 0.7)), Value(0.8), Value((L1_64417 - 1.4)), Value(2.6), element(cont_64423, double(i32((num(({ const Value t142840[] = {Value((20.0 + j_64426))}; call(r_64411, undefined, t142840, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t142838, NM(259), SITE(96780), t142839, uint32_t(5)); }); });
if (!one7_64433) {
(void)({ const Value t142841 = P14_64430; ({ const Value t142842[] = {Value((((-h4_64431) + 0.7) + (less(a2_64432, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_64417 - 1.4) - (less(a2_64432, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_64423, double(i32((num(({ const Value t142843[] = {Value((60.0 + j_64426))}; call(r_64411, undefined, t142843, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t142841, NM(259), SITE(96781), t142842, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_64420, TX(6472))) {
{
(void)({ const Value t142844 = P14_64430; ({ const Value t142845[] = {Value((-h4_64431)), Value(0.5), Value(L1_64417), Value(0.5), steel_64424, Value(false)}; invoke(t142844, NM(259), SITE(96782), t142845, uint32_t(6)); }); });
(void)({ const Value t142846 = P14_64430; ({ const Value t142847[] = {listed({listed({Value(((-h4_64431) + 1.0)), Value(1.4)}), listed({Value(((-h4_64431) + 1.0)), Value(3.6)}), listed({Value(((-h4_64431) + 2.0)), Value(4.1)}), listed({Value((h4_64431 - 2.0)), Value(4.1)}), listed({Value((h4_64431 - 1.0)), Value(3.6)}), listed({Value((h4_64431 - 1.0)), Value(1.4)}), listed({Value((h4_64431 - 2.0)), Value(1.0)}), listed({Value(((-h4_64431) + 2.0)), Value(1.0)})}), element(cont_64423, (truthy(Jmod(j_64426, 5.0)) ? 6.0 : 4.0))}; invoke(t142846, NM(129), SITE(96783), t142847, uint32_t(2)); }); });
(void)({ const Value t142848 = P14_64430; ({ const Value t142849[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_64424, Value(false)}; invoke(t142848, NM(259), SITE(96784), t142849, uint32_t(6)); }); });
}
} else {
(void)({ const Value t142850 = P14_64430; ({ const Value t142851[] = {listed({listed({Value(((-h4_64431) + 0.4)), Value(4.3)}), listed({Value((h4_64431 - 0.4)), Value(4.3)}), listed({Value((h4_64431 - 0.4)), Value(2.0)}), listed({Value((h4_64431 - 3.0)), Value(0.8)}), listed({Value(((-h4_64431) + 3.0)), Value(0.8)}), listed({Value(((-h4_64431) + 0.4)), Value(2.0)})}), element(cont_64423, (truthy(Jmod(j_64426, 4.0)) ? 4.0 : 5.0))}; invoke(t142850, NM(129), SITE(96785), t142851, uint32_t(2)); }); });
}
}
}
(void)({ const Value t142852 = steel_64424; set(c2_64408, NM(49), t142852, SITE(96786)); t142852; });
(void)({ const Value t142853 = c2_64408; ({ const Value t142854[] = {Value((num(({ const Value t142855 = P14_64430; ({ const Value t142856[] = {Value(0.0)}; invoke(t142855, NM(300), SITE(96787), t142856, uint32_t(1)); }); })) - (0.42 * W6_64421))), Value((y_64429 - (0.5 * m3_64419))), Value((0.14 * W6_64421)), Value((0.7 * m3_64419))}; invoke(t142853, NM(73), SITE(96788), t142854, uint32_t(4)); }); });
(void)({ const Value t142857 = c2_64408; ({ const Value t142858[] = {add(({ const Value t142859 = P14_64430; ({ const Value t142860[] = {Value(0.0)}; invoke(t142859, NM(300), SITE(96789), t142860, uint32_t(1)); }); }), Value((0.28 * W6_64421))), Value((y_64429 - (0.5 * m3_64419))), Value((0.14 * W6_64421)), Value((0.7 * m3_64419))}; invoke(t142857, NM(73), SITE(96790), t142858, uint32_t(4)); }); });
}
} }
(void)({ const double t142861 = 1.0; set(c2_64408, NM(72), Value(t142861), SITE(96791)); t142861; });
return undefined;
}
// devil 76888
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_64646 = c[0]; Value q2_64647 = c[1]; Value T4_64648 = c[2]; 
const Value t143432 = K_64646; needObject(t143432); Value c2_64649 = get(t143432, NM(127), SITE(97209)); double u_64650 = Jmod(num(({ double t143435 = (num(get(K_64646, NM(90), SITE(97210))) * 0.035); add(Value(t143435), ({ const Value t143433 = T4_64648; ({ const Value t143434[] = {Value(1.0)}; invoke(t143433, NM(313), SITE(97211), t143434, uint32_t(1)); }); })); })), 1.0); Value X_64651 = add(get(q2_64647, NM(283), SITE(97212)), Value(((u_64650 - 0.5) * 260.0))); const Value t143438 = listOf(({ const Value t143436 = T4_64648; ({ const Value t143437[] = {X_64651}; invoke(t143436, NM(6), SITE(97213), t143437, uint32_t(1)); }); })); Value x_64652 = element(t143438, 0.0); Value y_64653 = element(t143438, 1.0); double life_64654 = ({ Value t143441 = ({ const Value t143439[] = {Value(u_64650), Value(0.0), Value(0.15)}; call(G.ease_27, undefined, t143439, uint32_t(3)); }); (num(t143441) * (1.0 - num(({ const Value t143440[] = {Value(u_64650), Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t143440, uint32_t(3)); })))); }); double H5_64655 = ({ double t143444 = (26.0 + (40.0 * num(({ const Value t143442 = T4_64648; ({ const Value t143443[] = {Value(2.0)}; invoke(t143442, NM(313), SITE(97214), t143443, uint32_t(1)); }); })))); (t143444 * num(get(T4_64648, NM(361), SITE(97215)))); }); Value dust2_64656 = ({ const Value t143445 = K_64646; ({ const Value t143446[] = {({ const Value t143447 = K_64646; ({ const Value t143448[] = {get(q2_64647, NM(298), SITE(97216)), ({ const Value t143449 = get(K_64646, NM(97), SITE(97217)); ({ const Value t143450[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t143449, NM(393), SITE(97218), t143450, uint32_t(1)); }); })}; invoke(t143447, NM(408), SITE(97219), t143448, uint32_t(2)); }); }), get(get(K_64646, NM(97), SITE(97220)), NM(399), SITE(97221)), Value(0.22)}; invoke(t143445, NM(360), SITE(97222), t143446, uint32_t(3)); }); }); double n3_64657 = 26.0;
{ double j_64658 = 0.0;
for (; (j_64658 < n3_64657); (j_64658 = (j_64658 + 1.0))) {
{
double v_64659 = (j_64658 / n3_64657); double w_64660 = ({ double t143453 = ((1.6 + ((9.0 * v_64659) * v_64659)) + (1.2 * std::sin(({ double t143452 = (j_64658 * 1.7); (t143452 + (num(get(K_64646, NM(90), SITE(97223))) * 3.0)); })))); (t143453 * num(get(T4_64648, NM(361), SITE(97224)))); }); double sway_64661 = ({ double t143455 = (({ double t143454 = (std::sin(((num(get(K_64646, NM(90), SITE(97225))) * 0.7) + (v_64659 * 3.2))) * 5.0); (t143454 * num(get(T4_64648, NM(361), SITE(97226)))); }) * v_64659); (t143455 + (((v_64659 * v_64659) * 9.0) * num(get(T4_64648, NM(361), SITE(97227))))); }); double a2_64662 = ({ double t143456 = (num(get(K_64646, NM(90), SITE(97228))) * 6.0); (t143456 - (j_64658 * 0.8)); });
(void)({ const Value t143459 = ({ const Value t143457 = K_64646; ({ const Value t143458[] = {dust2_64656, Value(((0.3 * life_64654) * (1.0 - (v_64659 * 0.72))))}; invoke(t143457, NM(359), SITE(97229), t143458, uint32_t(2)); }); }); set(c2_64649, NM(49), t143459, SITE(97230)); t143459; });
(void)({ const Value t143460 = c2_64649; invoke(t143460, NM(148), SITE(97231), nullptr, uint32_t(0)); });
(void)({ const Value t143461 = c2_64649; ({ const Value t143462[] = {add(add(x_64652, Value(sway_64661)), Value(((std::cos(a2_64662) * w_64660) * 0.28))), Value((num(y_64653) - (v_64659 * H5_64655))), Value(w_64660), Value(Jmax(1.4, ((H5_64655 / n3_64657) * 1.2))), Value((0.1 * std::sin(a2_64662))), Value(0.0), Value(G.TAU46_2361)}; invoke(t143461, NM(170), SITE(97232), t143462, uint32_t(7)); }); });
(void)({ const Value t143463 = c2_64649; invoke(t143463, NM(74), SITE(97233), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t143466 = ({ const Value t143464 = K_64646; ({ const Value t143465[] = {dust2_64656, Value((0.3 * life_64654))}; invoke(t143464, NM(359), SITE(97234), t143465, uint32_t(2)); }); }); set(c2_64649, NM(49), t143466, SITE(97235)); t143466; });
(void)({ const Value t143467 = c2_64649; invoke(t143467, NM(148), SITE(97236), nullptr, uint32_t(0)); });
(void)({ const Value t143468 = c2_64649; ({ const Value t143469[] = {x_64652, y_64653, Value((7.0 * num(get(T4_64648, NM(361), SITE(97237))))), Value((1.7 * num(get(T4_64648, NM(361), SITE(97238))))), Value(0.0), Value(0.0), Value(G.TAU46_2361)}; invoke(t143468, NM(170), SITE(97239), t143469, uint32_t(7)); }); });
(void)({ const Value t143470 = c2_64649; invoke(t143470, NM(74), SITE(97240), nullptr, uint32_t(0)); });
return undefined;
}
// function 77025
Value w10546(const Call& c) { (void)c;   const Value k_64738 = c.fn->held_()[0];  Value q2_64744 = c[0]; 
return Value(equal(q2_64744, k_64738));
}
// mat5 77206
Value f10557(Value q2_64779, Value K_64767, Value T4_64770) { 
return ({ const Value t143827 = K_64767; ({ const Value t143828[] = {({ const Value t143829 = T4_64770; ({ const Value t143830[] = {q2_64779}; invoke(t143829, NM(99), SITE(97471), t143830, uint32_t(1)); }); })}; invoke(t143827, NM(359), SITE(97472), t143828, uint32_t(1)); }); });
}
// function 78650
Value w10668(const Call& c) { (void)c;   const Value K_65160 = c.fn->held_()[0]; const Value k_65161 = c.fn->held_()[1];  Value X_65162 = c[0]; 
return ({ const Value t144334 = get(K_65160, NM(308), SITE(97719)); ({ const Value t144335[] = {X_65162, Value(function(w10669, "", 1, {k_65161}, 2))}; invoke(t144334, NM(424), SITE(97720), t144335, uint32_t(2)); }); });
}
// species 78870
Value w10676(const Call& c) { (void)c;     Value r_65177 = c[0]; 
return (less(r_65177, Value(0.55), 0) ? listed({TX(7006), Value(0.8), Value(2.0)}) : (less(r_65177, Value(0.8), 0) ? listed({TX(7187), Value(7.0), Value(12.0)}) : listed({TX(7007), Value(0.8), Value(1.8)})));
}
// y 79531
double f10736(double a2_65565) { 
return ((22.0 + (13.0 * std::sin((a2_65565 * 0.09)))) + (6.0 * std::sin((a2_65565 * 0.21))));
}
// hangars 80045
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_65837 = c[0]; Value i_65838 = c[1]; Value T4_65839 = c[2]; 
Value P14_65840 = ({ const Value t146172[] = {K_65837, T4_65839, made(SHAPE(1196), {({ const Value t146173 = K_65837; ({ const Value t146174[] = {Value(0.9), get(T4_65839, NM(361), SITE(98856))}; invoke(t146173, NM(492), SITE(98857), t146174, uint32_t(2)); }); }), Value((less(({ const Value t146175 = T4_65839; ({ const Value t146176[] = {Value(1.0)}; invoke(t146175, NM(313), SITE(98858), t146176, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146172, uint32_t(3)); });
{ double e_65841 = 0.0;
for (; (e_65841 < 3.0); (e_65841 = (e_65841 + 1.0))) {
{
double a2_65842 = ((-78.0) + (e_65841 * 50.0)); Value q2_65843 = ({ Value t146178 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t146178, e_65841); }); Value l_65844 = listed({listed({Value(a2_65842), Value((-3.0))}), listed({Value(a2_65842), Value(7.0)})});
{ double k_65845 = 0.0;
for (; (k_65845 <= 10.0); (k_65845 = (k_65845 + 1.0))) {
(void)({ const Value t146180 = l_65844; ({ const Value t146181[] = {listed({Value((a2_65842 + ((44.0 * k_65845) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_65845) / 10.0)))))})}; invoke(t146180, NM(5), SITE(98859), t146181, uint32_t(1)); }); });
} }
(void)({ const Value t146182 = l_65844; ({ const Value t146183[] = {listed({Value((a2_65842 + 44.0)), Value((-3.0))})}; invoke(t146182, NM(5), SITE(98860), t146183, uint32_t(1)); }); });
(void)({ const Value t146184 = P14_65840; ({ const Value t146185[] = {l_65844, q2_65843}; invoke(t146184, NM(129), SITE(98861), t146185, uint32_t(2)); }); });
(void)({ const Value t146186 = P14_65840; ({ const Value t146187[] = {Value((a2_65842 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t146188 = e_65841; (t146188 == Jmod(num(get(i_65838, NM(296), SITE(98862))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t146186, NM(259), SITE(98863), t146187, uint32_t(5)); }); });
if (({ double t146189 = e_65841; !(t146189 == Jmod(num(get(i_65838, NM(296), SITE(98864))), 3.0)); })) {
(void)({ const Value t146190 = P14_65840; ({ const Value t146191[] = {({ const Value t146192 = global(NM(319), SITE(98865)); ({ const Value t146193[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w10780, "", 2, {Value(a2_65842)}, 2))}; invoke(t146192, NM(320), SITE(98866), t146193, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t146190, NM(372), SITE(98867), t146191, uint32_t(3)); }); });
} else {
{
(void)({ const Value t146194[] = {P14_65840, Value((a2_65842 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2526, undefined, t146194, uint32_t(4)); });
(void)({ const Value t146195 = P14_65840; ({ const Value t146196[] = {Value((a2_65842 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t146195, NM(385), SITE(98868), t146196, uint32_t(5)); }); });
}
}
(void)({ const Value t146197 = P14_65840; ({ const Value t146198[] = {({ Value t146199 = listed({TX(4313), TX(5230), TX(7246)}); element(t146199, e_65841); }), Value((a2_65842 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t146197, NM(60), SITE(98869), t146198, uint32_t(5)); }); });
(void)({ const Value t146200 = P14_65840; ({ const Value t146201[] = {Value((a2_65842 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t146200, NM(383), SITE(98870), t146201, uint32_t(4)); }); });
}
} }
(void)({ const Value t146202 = P14_65840; ({ const Value t146203[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t146202, NM(259), SITE(98871), t146203, uint32_t(5)); }); });
(void)({ const Value t146204 = P14_65840; ({ const Value t146205[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_65838, NM(296), SITE(98872))}; invoke(t146204, NM(380), SITE(98873), t146205, uint32_t(9)); }); });
return undefined;
}
// loghill 80309
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value K_66002 = c[0]; Value i_66003 = c[1]; Value T4_66004 = c[2]; 
Value P14_66005 = ({ const Value t146658[] = {K_66002, T4_66004, made(SHAPE(173), {Value((less(({ const Value t146659 = T4_66004; ({ const Value t146660[] = {Value(1.0)}; invoke(t146659, NM(313), SITE(99110), t146660, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146658, uint32_t(3)); }); Value s2_66006 = get(i_66003, NM(296), SITE(99111));
(void)({ const Value t146661 = P14_66005; ({ const Value t146662[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t146663 = K_66002; ({ const Value t146664[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t146663, NM(405), SITE(99112), t146664, uint32_t(2)); }); })}; invoke(t146661, NM(129), SITE(99113), t146662, uint32_t(2)); }); });
(void)({ const Value t146665 = P14_66005; ({ const Value t146666[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t146665, NM(129), SITE(99114), t146666, uint32_t(3)); }); });
{ double e_66007 = 0.0;
for (; (e_66007 < 13.0); (e_66007 = (e_66007 + 1.0))) {
{
double a2_66008 = ({ double t146669 = ((-26.0) + (e_66007 * 4.4)); (t146669 + (2.0 * num(({ const Value t146668[] = {s2_66006, Value(e_66007)}; call(G.hash_28, undefined, t146668, uint32_t(2)); })))); }); double b_66009 = ((6.4 - (std::fabs(a2_66008) * 0.19)) * num(({ const Value t146670[] = {s2_66006, Value(e_66007), Value(1.0)}; call(G.hash_28, undefined, t146670, uint32_t(3)); }))); double len_66010 = (2.0 + (5.0 * num(({ const Value t146671[] = {s2_66006, Value(e_66007), Value(2.0)}; call(G.hash_28, undefined, t146671, uint32_t(3)); })))); double t_66011 = (0.7 + (0.5 * num(({ const Value t146672[] = {s2_66006, Value(e_66007), Value(3.0)}; call(G.hash_28, undefined, t146672, uint32_t(3)); })))); double u_66012 = (0.3 * (num(({ const Value t146673[] = {s2_66006, Value(e_66007), Value(4.0)}; call(G.hash_28, undefined, t146673, uint32_t(3)); })) - 0.5));
(void)({ const Value t146674 = P14_66005; ({ const Value t146675[] = {Value(a2_66008), Value((b_66009 + (t_66011 / 2.0))), Value((a2_66008 + len_66010)), Value(((b_66009 + (t_66011 / 2.0)) + (u_66012 * len_66010))), Value(t_66011), ({ Value t146676 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t146676, Jmod(e_66007, 3.0)); })}; invoke(t146674, NM(373), SITE(99115), t146675, uint32_t(6)); }); });
(void)({ const Value t146677 = P14_66005; ({ const Value t146678[] = {Value(a2_66008), Value((b_66009 + (t_66011 / 2.0))), Value((t_66011 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t146677, NM(130), SITE(99116), t146678, uint32_t(4)); }); });
(void)({ const Value t146679 = P14_66005; ({ const Value t146680[] = {Value(a2_66008), Value((b_66009 + (t_66011 / 2.0))), Value((t_66011 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t146679, NM(130), SITE(99117), t146680, uint32_t(5)); }); });
}
} }
(void)({ const Value t146681[] = {K_66002, i_66003, Value((num(get(i_66003, NM(298), SITE(99118))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(200), {TX(639), Value(1.0)})})})}; call(G.people3_2517, undefined, t146681, uint32_t(4)); });
return undefined;
}
// function 81015
Value w10892(const Call& c) { (void)c;   const Value d_66481 = c.fn->held_()[0];  const Value t147797 = listOf(c[0]); Value a2_66482 = element(t147797, 0.0); Value b_66483 = element(t147797, 1.0); 
return listed({Value((num(a2_66482) * num(d_66481))), b_66483});
}
// boattrailer 81139
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_66550 = c[0]; Value q2_66551 = c[1]; Value T4_66552 = c[2]; 
Value P14_66553 = f228(K_66550, T4_66552, undefined);
(void)({ const Value t147983[] = {K_66550, q2_66551, Value(3.6), TX(1763), Value(4.9), ({ Value t147984 = G.PAINT2_2541; element(t147984, Jmod((std::fabs(num(get(q2_66551, NM(302), SITE(99979)))) + 2.0), 7.0)); })}; call(G.lying_2542, undefined, t147983, uint32_t(6)); });
(void)({ const Value t147985 = P14_66553; ({ const Value t147986[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_66553, NM(365), SITE(99980)), Value(1.6)}; invoke(t147985, NM(372), SITE(99981), t147986, uint32_t(3)); }); });
(void)({ const Value t147987 = P14_66553; ({ const Value t147988[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147987, NM(130), SITE(99982), t147988, uint32_t(4)); }); });
(void)({ const Value t147989 = P14_66553; ({ const Value t147990[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t147989, NM(129), SITE(99983), t147990, uint32_t(2)); }); });
(void)({ const Value t147991 = P14_66553; ({ const Value t147992[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_66552, NM(361), SITE(99984))))))}; invoke(t147991, NM(372), SITE(99985), t147992, uint32_t(3)); }); });
(void)({ const Value t147993 = P14_66553; ({ const Value t147994[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t147993, NM(129), SITE(99986), t147994, uint32_t(2)); }); });
if (truthy(({ const Value t147995[] = {K_66550}; call(G.out4_2534, undefined, t147995, uint32_t(1)); }))) {
(void)({ const Value t147996[] = {K_66550, q2_66551, Value(6.8), made(SHAPE(177), {Value((-1.0)), TX(638)})}; call(G.one4_2537, undefined, t147996, uint32_t(4)); });
}
return undefined;
}
// rvbreak 81695
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_66913 = c[0]; Value q2_66914 = c[1]; Value T4_66915 = c[2]; 
Value P14_66916 = f228(K_66913, T4_66915, undefined);
(void)({ const Value t148912 = T4_66915; ({ const Value t148913[] = {get(T4_66915, NM(0), SITE(100553)), get(T4_66915, NM(33), SITE(100554)), Value(5.4)}; invoke(t148912, NM(82), SITE(100555), t148913, uint32_t(3)); }); });
(void)({ const Value t148914 = P14_66916; ({ const Value t148915[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t148914, NM(129), SITE(100556), t148915, uint32_t(2)); }); });
(void)({ const Value t148916 = P14_66916; ({ const Value t148917[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t148918 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t148918, Jmod(std::fabs(num(get(q2_66914, NM(302), SITE(100557)))), 3.0)); }), Value(false)}; invoke(t148916, NM(129), SITE(100558), t148917, uint32_t(3)); }); });
(void)({ const Value t148919 = P14_66916; ({ const Value t148920[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_66914, NM(302), SITE(100559)), made(SHAPE(435), {Value(1.0)})}; invoke(t148919, NM(380), SITE(100560), t148920, uint32_t(10)); }); });
(void)({ const Value t148921 = P14_66916; ({ const Value t148922[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t148921, NM(129), SITE(100561), t148922, uint32_t(2)); }); });
for (Walk t148923(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t148923.next();) { Value a2_66917 = t148923.now();
{
(void)({ const Value t148924 = P14_66916; ({ const Value t148925[] = {a2_66917, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t148924, NM(130), SITE(100562), t148925, uint32_t(4)); }); });
(void)({ const Value t148926 = P14_66916; ({ const Value t148927[] = {a2_66917, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t148926, NM(130), SITE(100563), t148927, uint32_t(4)); }); });
}
}
(void)({ const Value t148928 = P14_66916; ({ const Value t148929[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t148928, NM(129), SITE(100564), t148929, uint32_t(2)); }); });
if (less(get(get(K_66913, NM(309), SITE(100565)), NM(293), SITE(100566)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t148930[] = {K_66913, q2_66914, Value((-3.6)), made(SHAPE(7), {TX(877), Value(1.0)})}; call(G.one4_2537, undefined, t148930, uint32_t(4)); });
(void)({ const Value t148931[] = {K_66913, q2_66914, Value((-1.6)), made(SHAPE(1628), {TX(877), Value((-1.0)), TX(638)}), Value(1.0)}; call(G.one4_2537, undefined, t148931, uint32_t(5)); });
(void)({ const Value t148932 = K_66913; ({ const Value t148933[] = {TX(527), add(get(q2_66914, NM(283), SITE(100567)), Value(0.6)), Value((num(get(q2_66914, NM(298), SITE(100568))) - 0.5)), made(SHAPE(1727), {Value((-1.0)), Value(0.6), TX(1028), Value((num(get(K_66913, NM(90), SITE(100569))) * 8.0))})}; invoke(t148932, NM(923), SITE(100570), t148933, uint32_t(4)); }); });
return undefined;
}
// boardgame 83967
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_68142 = c[0]; Value q2_68143 = c[1]; Value T4_68144 = c[2]; 
Value P14_68145 = ({ const Value t151570[] = {K_68142, q2_68143, T4_68144}; call(G.straight2_2630, undefined, t151570, uint32_t(3)); });
(void)({ const Value t151571 = K_68142; ({ const Value t151572[] = {Value((num(get(q2_68143, NM(283), SITE(102054))) - 0.8)), get(q2_68143, NM(298), SITE(102055)), ({ Obj* t151573 = object(4); copyInto(t151573, ({ const Value t151574 = K_68142; ({ const Value t151575[] = {get(q2_68143, NM(302), SITE(102056))}; invoke(t151574, NM(466), SITE(102057), t151575, uint32_t(1)); }); })); t151573->put(NM(94), TX(877)); t151573->put(NM(649), TX(939)); t151573->put(NM(121), Value(1.0)); Value{t151573}; })}; invoke(t151571, NM(312), SITE(102058), t151572, uint32_t(3)); }); });
(void)({ const Value t151576 = K_68142; ({ const Value t151577[] = {add(get(q2_68143, NM(283), SITE(102059)), Value(0.9)), get(q2_68143, NM(298), SITE(102060)), ({ Obj* t151578 = object(6); copyInto(t151578, ({ const Value t151579 = K_68142; ({ const Value t151580[] = {add(get(q2_68143, NM(302), SITE(102061)), Value(1.0))}; invoke(t151579, NM(466), SITE(102062), t151580, uint32_t(1)); }); })); t151578->put(NM(94), TX(877)); t151578->put(NM(649), TX(939)); t151578->put(NM(121), Value((-1.0))); t151578->put(NM(183), Value(2.0)); t151578->put(NM(168), TX(753)); Value{t151578}; })}; invoke(t151576, NM(312), SITE(102063), t151577, uint32_t(3)); }); });
(void)({ const Value t151581 = P14_68145; ({ const Value t151582[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t151583 = T4_68144; ({ const Value t151584[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t151583, NM(74), SITE(102064), t151584, uint32_t(1)); }); })}; invoke(t151581, NM(259), SITE(102065), t151582, uint32_t(5)); }); });
(void)({ const Value t151585 = P14_68145; ({ const Value t151586[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_68144, NM(365), SITE(102066)), Value(1.6)}; invoke(t151585, NM(372), SITE(102067), t151586, uint32_t(3)); }); });
{ double e_68146 = 0.0;
for (; (e_68146 < 4.0); (e_68146 = (e_68146 + 1.0))) {
(void)({ const Value t151588 = P14_68145; ({ const Value t151589[] = {Value(((-0.28) + (e_68146 * 0.2))), Value(0.63), Value(0.035), ({ const Value t151590 = T4_68144; ({ const Value t151591[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t151590, NM(74), SITE(102068), t151591, uint32_t(1)); }); })}; invoke(t151588, NM(130), SITE(102069), t151589, uint32_t(4)); }); });
} }
{ double j_68147 = 0.0;
for (; (j_68147 < 2.0); (j_68147 = (j_68147 + 1.0))) {
(void)({ const Value t151593 = K_68142; ({ const Value t151594[] = {Value(({ double t151595 = (num(get(q2_68143, NM(283), SITE(102070))) - 0.4); (t151595 + (j_68147 * 1.0)); })), add(get(q2_68143, NM(298), SITE(102071)), Value(0.8)), ({ Obj* t151596 = object(1); copyInto(t151596, ({ const Value t151597 = K_68142; ({ const Value t151598[] = {({ Value t151599 = add(get(q2_68143, NM(302), SITE(102072)), Value(2.0)); add(t151599, Value(j_68147)); })}; invoke(t151597, NM(466), SITE(102073), t151598, uint32_t(1)); }); })); Value{t151596}; })}; invoke(t151593, NM(312), SITE(102074), t151594, uint32_t(3)); }); });
} }
return undefined;
}
// craft 85788
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69034 = c[0]; 
const Value t154327 = S37_69034; needObject(t154327); Value P14_69035 = get(t154327, NM(99), SITE(103883)); Value mat5_69036 = get(t154327, NM(366), SITE(103884)); Value r_69037 = get(t154327, NM(313), SITE(103885));
(void)({ const Value t154328[] = {S37_69034, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp2_5739, undefined, t154328, uint32_t(5)); });
(void)({ const Value t154329 = S37_69034; ({ const Value t154330[] = {Value(function(w11409, "", 0, {S37_69034, P14_69035, mat5_69036}, 2))}; invoke(t154329, NM(1012), SITE(103886), t154330, uint32_t(1)); }); });
(void)({ const Value t154331[] = {S37_69034, Value(0.5)}; call(G.seller_2687, undefined, t154331, uint32_t(2)); });
(void)({ const Value t154332[] = {S37_69034, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2688, undefined, t154332, uint32_t(2)); });
(void)({ r_69037; undefined; });
return undefined;
}
// brickshrines 87179
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_69570 = c[0]; Value i_69571 = c[1]; Value T4_69572 = c[2]; 
const Value t155928 = T4_69572; needObject(t155928); Value r_69573 = get(t155928, NM(313), SITE(104777)); Value P14_69574 = ({ const Value t155929[] = {K_69570, T4_69572, Value((less(({ const Value t155930[] = {Value(1.0)}; call(r_69573, undefined, t155930, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2704, undefined, t155929, uint32_t(4)); }); double n3_69575 = (3.0 + double(i32((num(({ const Value t155931[] = {Value(2.0)}; call(r_69573, undefined, t155931, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69576 = (n3_69575 - 1.0);
for (; (e_69576 >= 0.0); (e_69576 = (e_69576 - 1.0))) {
(void)({ double t155940 = ({ double t155934 = ((e_69576 - ((n3_69575 - 1.0) / 2.0)) * 10.5); (t155934 + (2.0 * num(({ const Value t155933[] = {Value((3.0 + e_69576))}; call(r_69573, undefined, t155933, uint32_t(1)); })))); }); double t155941 = ((e_69576 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155935[] = {Value(10.0)}; call(r_69573, undefined, t155935, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155936[] = {Value((11.0 + e_69576))}; call(r_69573, undefined, t155936, uint32_t(1)); }))))); Value t155942 = ((e_69576 == 1.0) ? Value((less(({ const Value t155937[] = {Value(12.0)}; call(r_69573, undefined, t155937, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155939 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155939, Jmod(num(({ double t155938 = e_69576; add(Value(t155938), get(i_69571, NM(296), SITE(104778))); })), 5.0)); })); Value t155943 = get(T4_69572, NM(366), SITE(104779)); f3513(K_69570, P14_69574, t155940, Value(t155941), t155942, t155943, r_69573, (20.0 + (e_69576 * 3.0)), true); });
} }
if (((less(get(T4_69572, NM(361), SITE(104780)), Value(3.0), 1) && less(get(get(K_69570, NM(97), SITE(104781)), NM(79), SITE(104782)), Value(0.7), 0)) && less(({ const Value t155944[] = {Value(5.0)}; call(r_69573, undefined, t155944, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69577 = ({ Value t155945 = get(i_69571, NM(283), SITE(104783)); add(t155945, Value((num(get(P14_69574, NM(121), SITE(104784))) * 16.0))); });
(void)({ const Value t155946 = K_69570; ({ const Value t155947[] = {X_69577, Value((num(get(i_69571, NM(298), SITE(104785))) - 1.5)), ({ Obj* t155948 = object(3); copyInto(t155948, ({ const Value t155949 = K_69570; ({ const Value t155950[] = {get(i_69571, NM(296), SITE(104786))}; invoke(t155949, NM(466), SITE(104787), t155950, uint32_t(1)); }); })); t155948->put(NM(121), Value((-num(get(P14_69574, NM(121), SITE(104788)))))); t155948->put(NM(10), TX(639)); Value{t155948}; })}; invoke(t155946, NM(312), SITE(104789), t155947, uint32_t(3)); }); });
(void)({ const Value t155951[] = {K_69570, add(X_69577, Value(3.0)), Value((num(get(i_69571, NM(298), SITE(104790))) - 1.5)), Value(double(i32(num(get(i_69571, NM(296), SITE(104791)))) & i32(7.0)))}; call(G.scoot_1623, undefined, t155951, uint32_t(4)); });
}
}
return undefined;
}
// w 88441
double f11586(double y_70257) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70257 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157771[] = {Value(y_70257), Value(74.0), Value(100.0)}; call(G.ease_27, undefined, t157771, uint32_t(3)); }))));
}
// function 88642
Value w11609(const Call& c) { (void)c;   const Value K_70403 = c.fn->held_()[0]; const Value i_70404 = c.fn->held_()[1];   
{ double e_70414 = 0.0;
for (; (e_70414 < 10.0); (e_70414 = (e_70414 + 1.0))) {
(void)({ double t158235 = ({ double t158231 = ({ double t158229 = (num(get(i_70404, NM(283), SITE(106131))) - 28.0); (t158229 + (e_70414 * 6.0)); }); (t158231 + (1.6 * std::sin(({ double t158230 = (num(get(K_70403, NM(90), SITE(106132))) * 0.13); (t158230 + (e_70414 * 2.0)); })))); }); double t158236 = (num(get(i_70404, NM(298), SITE(106133))) - 1.6); Value t158237 = ({ Value t158232 = get(i_70404, NM(296), SITE(106134)); add(t158232, Value(e_70414)); }); double t158238 = ((std::cos(({ double t158233 = (num(get(K_70403, NM(90), SITE(106135))) * 0.13); (t158233 + (e_70414 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3612(K_70403, Value(t158235), Value(t158236), t158237, Value(t158238), (truthy(Jmod(e_70414, 3.0)) ? Value(({ double t158234 = (num(get(K_70403, NM(90), SITE(106136))) * 2.2); (t158234 + e_70414); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t158239 = K_70403; ({ const Value t158240[] = {TX(7431), add(get(i_70404, NM(283), SITE(106137)), Value(33.0)), Value((num(get(i_70404, NM(298), SITE(106138))) - 1.0)), made(SHAPE(1798), {Value((-1.0)), get(K_70403, NM(90), SITE(106139)), TX(7519)})}; invoke(t158239, NM(923), SITE(106140), t158240, uint32_t(4)); }); });
(void)({ const Value t158241 = K_70403; ({ const Value t158242[] = {TX(7431), add(get(i_70404, NM(283), SITE(106141)), Value(35.6)), Value((num(get(i_70404, NM(298), SITE(106142))) - 0.6)), made(SHAPE(1799), {Value(1.0), add(get(K_70403, NM(90), SITE(106143)), Value(2.0)), TX(7520), Value(0.8)})}; invoke(t158241, NM(923), SITE(106144), t158242, uint32_t(4)); }); });
return undefined;
}
// function 88738
Value w11618(const Call& c) { (void)c;   const Value r_70484 = c.fn->held_()[0]; Box* e_70487 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70489 = c[0]; 
return ({ const Value t158497[] = {add(a2_70489, Value((num(e_70487->v) * 7.0)))}; call(r_70484, undefined, t158497, uint32_t(1)); });
}
// woolmules 89221
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_70831 = c[0]; Value q2_70832 = c[1]; Value T4_70833 = c[2]; 
double dir_70834 = (less(({ const Value t159537 = T4_70833; ({ const Value t159538[] = {Value(1.0)}; invoke(t159537, NM(313), SITE(106979), t159538, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159540 = listOf(({ const Value t159539[] = {K_70831, T4_70833, Value(0.9), Value(36.0)}; call(G.pace2_2770, undefined, t159539, uint32_t(4)); })); Value u_70835 = element(t159540, 0.0); Value a2_70836 = element(t159540, 1.0); Value f3_70837 = get(T4_70833, NM(74), SITE(106980));
(void)({ const Value t159541[] = {K_70831, a2_70836, Value(function(w11670, "", 0, {K_70831, q2_70832, Value(dir_70834), u_70835, T4_70833, f3_70837}, 2))}; call(G.faded_2771, undefined, t159541, uint32_t(3)); });
return undefined;
}
// species 90368
Value w11734(const Call& c) { (void)c;     Value r_71019 = c[0]; 
return (less(r_71019, Value(0.66), 0) ? listed({TX(2137), Value(8.0), Value(16.0)}) : (less(r_71019, Value(0.8), 0) ? listed({TX(2083), Value(7.0), Value(12.0)}) : (less(r_71019, Value(0.92), 0) ? listed({TX(7543), Value(2.4), Value(4.2)}) : listed({TX(236), Value(1.0), Value(2.4)}))));
}
// function 90585
Value w11747(const Call& c) { (void)c;   const Value S37_71041 = c.fn->held_()[0];  Value x_71043 = c[0]; Value e_71044 = c[1]; 
if (less(({ const Value t159795 = S37_71041; ({ const Value t159796[] = {add(Value(80.0), e_71044)}; invoke(t159795, NM(313), SITE(107077), t159796, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159797 = S37_71041; ({ const Value t159798[] = {x_71043, made(SHAPE(1811), {Value((1.0 + (0.3 * num(e_71044)))), Value((less(({ const Value t159799 = S37_71041; ({ const Value t159800[] = {add(Value(84.0), e_71044)}; invoke(t159799, NM(313), SITE(107078), t159800, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159801 = S37_71041; ({ const Value t159802[] = {add(Value(88.0), e_71044)}; invoke(t159801, NM(313), SITE(107079), t159802, uint32_t(1)); }); }), Value(0.8), 1) ? TX(216) : TX(208)), (less(({ const Value t159803 = S37_71041; ({ const Value t159804[] = {add(Value(92.0), e_71044)}; invoke(t159803, NM(313), SITE(107080), t159804, uint32_t(1)); }); }), Value(0.3), 0) ? TX(58) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71044)}; invoke(t159797, NM(312), SITE(107081), t159798, uint32_t(3)); }); });
}
return undefined;
}
// room4 90805
Value w11782(const Call& c) { (void)c;     Value K_71146 = c[0]; Value X_71147 = c[1]; Value w_71148 = c[2]; 
return ({ const Value t160172 = ({ const Value t160168 = K_71146; ({ const Value t160169[] = {X_71147, add(Value(9.0), w_71148)}; invoke(t160168, NM(427), SITE(107304), t160169, uint32_t(2)); }); }); !truthy(t160172) ? t160172 : Value(!truthy(({ const Value t160170 = get(K_71146, NM(346), SITE(107305)); ({ const Value t160171[] = {Value(function(w11783, "", 1, {X_71147, w_71148}, 2))}; invoke(t160170, NM(8), SITE(107306), t160171, uint32_t(1)); }); }))); });
}
// biglobster 92871
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value K_71888 = c[0]; Value i_71889 = c[1]; Value T4_71890 = c[2]; 
Value P14_71891 = ({ const Value t161849[] = {K_71888, i_71889, T4_71890}; call(G.begin2_2871, undefined, t161849, uint32_t(3)); }); Value mat5_71892 = ({ const Value t161850[] = {K_71888}; call(G.near6_1563, undefined, t161850, uint32_t(1)); }); Value red_71893 = ({ const Value t161851[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_71892, undefined, t161851, uint32_t(1)); }); Value dk_71894 = ({ const Value t161852[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_71892, undefined, t161852, uint32_t(1)); }); const Value t161853 = K_71888; needObject(t161853); Value L2_71895 = get(t161853, NM(97), SITE(108237));
(void)({ const Value t161854 = P14_71891; ({ const Value t161855[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161856[] = {element(G.PASTEL_2864, 2.0)}; call(mat5_71892, undefined, t161856, uint32_t(1)); })}; invoke(t161854, NM(259), SITE(108238), t161855, uint32_t(5)); }); });
(void)({ const Value t161857 = P14_71891; ({ const Value t161858[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161859[] = {element(G.TIN3_2869, 0.0)}; call(mat5_71892, undefined, t161859, uint32_t(1)); })}; invoke(t161857, NM(129), SITE(108239), t161858, uint32_t(2)); }); });
(void)({ const Value t161860 = P14_71891; ({ const Value t161861[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161862[] = {K_71888, Value(0.2)}; call(G.pane2_1565, undefined, t161862, uint32_t(2)); })}; invoke(t161860, NM(259), SITE(108240), t161861, uint32_t(5)); }); });
(void)({ const Value t161863 = P14_71891; ({ const Value t161864[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161865[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_71892, undefined, t161865, uint32_t(1)); })}; invoke(t161863, NM(259), SITE(108241), t161864, uint32_t(5)); }); });
(void)({ const Value t161866 = P14_71891; ({ const Value t161867[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161868[] = {K_71888, Value(0.6)}; call(G.pane2_1565, undefined, t161868, uint32_t(2)); })}; invoke(t161866, NM(259), SITE(108242), t161867, uint32_t(5)); }); });
(void)({ const Value t161869 = P14_71891; ({ const Value t161870[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161871[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_71892, undefined, t161871, uint32_t(1)); })}; invoke(t161869, NM(259), SITE(108243), t161870, uint32_t(5)); }); });
(void)({ const Value t161872 = P14_71891; ({ const Value t161873[] = {TX(7655), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161874 = K_71888; ({ const Value t161875[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161874, NM(359), SITE(108244), t161875, uint32_t(1)); }); })}; invoke(t161872, NM(60), SITE(108245), t161873, uint32_t(5)); }); });
(void)({ const Value t161876 = P14_71891; ({ const Value t161877[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161878[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_71892, undefined, t161878, uint32_t(1)); })}; invoke(t161876, NM(259), SITE(108246), t161877, uint32_t(5)); }); });
(void)({ const Value t161879 = P14_71891; ({ const Value t161880[] = {({ const Value t161881 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161882[] = {Value(function(w11936, "", 1, {}, 2))}; invoke(t161881, NM(588), SITE(108247), t161882, uint32_t(1)); }); }), dk_71894, Value(Jmax(1.4, (0.2 * num(get(P14_71891, NM(361), SITE(108248))))))}; invoke(t161879, NM(372), SITE(108249), t161880, uint32_t(3)); }); });
(void)({ const Value t161883 = P14_71891; ({ const Value t161884[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_71893}; invoke(t161883, NM(596), SITE(108250), t161884, uint32_t(2)); }); });
(void)({ const Value t161885 = P14_71891; ({ const Value t161886[] = {({ const Value t161887 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161888[] = {Value(function(w11937, "", 1, {}, 2))}; invoke(t161887, NM(41), SITE(108251), t161888, uint32_t(1)); }); }), ({ const Value t161889 = K_71888; ({ const Value t161890[] = {G.BLACK18_2862, Value(0.35)}; invoke(t161889, NM(359), SITE(108252), t161890, uint32_t(2)); }); }), Value(1.0)}; invoke(t161885, NM(372), SITE(108253), t161886, uint32_t(3)); }); });
(void)({ const Value t161891 = P14_71891; ({ const Value t161892[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_71893}; invoke(t161891, NM(129), SITE(108254), t161892, uint32_t(2)); }); });
(void)({ const Value t161893 = P14_71891; ({ const Value t161894[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_71893}; invoke(t161893, NM(129), SITE(108255), t161894, uint32_t(2)); }); });
(void)({ const Value t161895 = P14_71891; ({ const Value t161896[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_71894, Value(1.2)}; invoke(t161895, NM(372), SITE(108256), t161896, uint32_t(3)); }); });
(void)({ const Value t161897 = P14_71891; ({ const Value t161898[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_71893}; invoke(t161897, NM(129), SITE(108257), t161898, uint32_t(2)); }); });
(void)({ const Value t161899 = P14_71891; ({ const Value t161900[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161901 = K_71888; ({ const Value t161902[] = {G.BLACK18_2862, Value(0.3)}; invoke(t161901, NM(359), SITE(108258), t161902, uint32_t(2)); }); }), Value(0.8)}; invoke(t161899, NM(372), SITE(108259), t161900, uint32_t(3)); }); });
(void)({ const Value t161903 = P14_71891; ({ const Value t161904[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161905 = K_71888; ({ const Value t161906[] = {G.BLACK18_2862}; invoke(t161905, NM(359), SITE(108260), t161906, uint32_t(1)); }); }), Value(false)}; invoke(t161903, NM(130), SITE(108261), t161904, uint32_t(5)); }); });
for (Walk t161907(listed({Value((-13.0)), Value(22.0)})); t161907.next();) { Value x_71898 = t161907.now();
(void)({ double t161909 = double(i32(num(add(get(i_71889, NM(296), SITE(108262)), x_71898))) | i32(0.0)); f3641(K_71888, P14_71891, x_71898, Value(8.4), Value(t161909), ({ const Value t161908[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_71892, undefined, t161908, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161910[] = {K_71888, P14_71891, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_2861, Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t161910, uint32_t(6)); });
if (less(get(L2_71895, NM(79), SITE(108263)), Value(0.6), 0)) {
(void)({ const Value t161911 = K_71888; ({ const Value t161912[] = {Value((num(get(i_71889, NM(283), SITE(108264))) - 3.0)), Value((num(get(i_71889, NM(298), SITE(108265))) - 2.4)), ({ Obj* t161913 = object(3); copyInto(t161913, ({ const Value t161914 = K_71888; ({ const Value t161915[] = {get(i_71889, NM(296), SITE(108266))}; invoke(t161914, NM(466), SITE(108267), t161915, uint32_t(1)); }); })); t161913->put(NM(10), TX(639)); t161913->put(NM(121), Value(1.0)); Value{t161913}; })}; invoke(t161911, NM(312), SITE(108268), t161912, uint32_t(3)); }); });
}
return undefined;
}
// ranch 93132
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_72043 = c[0]; Value i_72044 = c[1]; Value T4_72045 = c[2]; 
const Value t162560 = T4_72045; needObject(t162560); Value r_72046 = get(t162560, NM(313), SITE(108673)); Value P14_72047 = ({ const Value t162561[] = {K_72043, i_72044, T4_72045}; call(G.begin2_2871, undefined, t162561, uint32_t(3)); }); Value q2_72048 = ({ const Value t162562 = T4_72045; ({ const Value t162563[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162562, NM(366), SITE(108674), t162563, uint32_t(1)); }); });
(void)({ const Value t162564 = P14_72047; ({ const Value t162565[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162566 = T4_72045; ({ const Value t162567[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162566, NM(366), SITE(108675), t162567, uint32_t(1)); }); })}; invoke(t162564, NM(259), SITE(108676), t162565, uint32_t(5)); }); });
(void)({ const Value t162568 = P14_72047; ({ const Value t162569[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162570 = T4_72045; ({ const Value t162571[] = {element(G.TIN3_2869, 1.0)}; invoke(t162570, NM(366), SITE(108677), t162571, uint32_t(1)); }); })}; invoke(t162568, NM(129), SITE(108678), t162569, uint32_t(2)); }); });
(void)({ const Value t162572 = P14_72047; ({ const Value t162573[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162574 = T4_72045; ({ const Value t162575[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162574, NM(366), SITE(108679), t162575, uint32_t(1)); }); })}; invoke(t162572, NM(259), SITE(108680), t162573, uint32_t(5)); }); });
(void)({ const Value t162576 = P14_72047; ({ const Value t162577[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72048, Value(1.0)}; invoke(t162576, NM(372), SITE(108681), t162577, uint32_t(3)); }); });
(void)({ const Value t162578 = P14_72047; ({ const Value t162579[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72048}; invoke(t162578, NM(259), SITE(108682), t162579, uint32_t(5)); }); });
(void)({ const Value t162580 = P14_72047; ({ const Value t162581[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162582 = T4_72045; ({ const Value t162583[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162582, NM(366), SITE(108683), t162583, uint32_t(1)); }); })}; invoke(t162580, NM(129), SITE(108684), t162581, uint32_t(2)); }); });
(void)({ const Value t162584 = P14_72047; ({ const Value t162585[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162586[] = {K_72043, ({ const Value t162587[] = {Value(1.0)}; call(r_72046, undefined, t162587, uint32_t(1)); })}; call(G.pane2_1565, undefined, t162586, uint32_t(2)); })}; invoke(t162584, NM(259), SITE(108685), t162585, uint32_t(5)); }); });
(void)({ const Value t162588 = P14_72047; ({ const Value t162589[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162590[] = {K_72043, ({ const Value t162591[] = {Value(2.0)}; call(r_72046, undefined, t162591, uint32_t(1)); })}; call(G.pane2_1565, undefined, t162590, uint32_t(2)); })}; invoke(t162588, NM(259), SITE(108686), t162589, uint32_t(5)); }); });
(void)({ const Value t162592 = P14_72047; ({ const Value t162593[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162594 = T4_72045; ({ const Value t162595[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162594, NM(366), SITE(108687), t162595, uint32_t(1)); }); })}; invoke(t162592, NM(259), SITE(108688), t162593, uint32_t(5)); }); });
Value l_72049 = Value(array());
{ double x_72050 = (-34.0);
for (; (x_72050 <= 34.0); (void)(x_72050 = (x_72050 + 3.4))) {
(void)({ const Value t162597 = l_72049; ({ const Value t162598[] = {listed({listed({Value(x_72050), Value((-1.4))}), listed({Value(x_72050), Value(0.1)})})}; invoke(t162597, NM(5), SITE(108689), t162598, uint32_t(1)); }); });
} }
for (Walk t162599(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162599.next();) { Value y_72051 = t162599.now();
(void)({ const Value t162600 = l_72049; ({ const Value t162601[] = {listed({listed({Value((-34.0)), y_72051}), listed({Value(34.0), y_72051})})}; invoke(t162600, NM(5), SITE(108690), t162601, uint32_t(1)); }); });
}
(void)({ const Value t162602 = P14_72047; ({ const Value t162603[] = {l_72049, q2_72048, Value(1.2)}; invoke(t162602, NM(372), SITE(108691), t162603, uint32_t(3)); }); });
if (less(get(get(K_72043, NM(97), SITE(108692)), NM(79), SITE(108693)), Value(0.7), 0)) {
{ double e_72052 = 0.0;
for (; (e_72052 < 4.0); (e_72052 = (e_72052 + 1.0))) {
(void)({ const Value t162605 = K_72043; ({ const Value t162606[] = {TX(988), Value(({ double t162609 = ({ double t162607 = (num(get(i_72044, NM(283), SITE(108694))) - 26.0); (t162607 + (e_72052 * 14.0)); }); (t162609 + (2.0 * std::sin(({ double t162608 = (num(get(K_72043, NM(90), SITE(108695))) * 0.05); (t162608 + e_72052); })))); })), Value((num(get(i_72044, NM(298), SITE(108696))) - 3.0)), made(SHAPE(1648), {Value((less(({ const Value t162610[] = {Value((10.0 + e_72052))}; call(r_72046, undefined, t162610, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162611 = (num(get(K_72043, NM(90), SITE(108697))) * 0.2); (t162611 + (e_72052 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162612 = listed({TX(6891), TX(6892), TX(6893), TX(7670)}); element(t162612, e_72052); }), TX(585), Value(({ double t162613 = (num(get(K_72043, NM(90), SITE(108698))) * 1.3); (t162613 + e_72052); }))})}; invoke(t162605, NM(923), SITE(108699), t162606, uint32_t(4)); }); });
} }
}
(void)({ Value t162616 = get(i_72044, NM(296), SITE(108700)); f3641(K_72043, P14_72047, Value(25.0), Value(12.0), t162616, ({ const Value t162614 = T4_72045; ({ const Value t162615[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t162614, NM(366), SITE(108701), t162615, uint32_t(1)); }); }), TX(2139)); });
return undefined;
}
// roosters 93919
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_72649 = c[0]; Value q2_72650 = c[1]; Value T4_72651 = c[2]; 
Value f3_72652 = get(T4_72651, NM(74), SITE(109824));
{ double j_72653 = 0.0;
for (; (j_72653 < 5.0); (j_72653 = (j_72653 + 1.0))) {
{
Value X_72654 = ({ Value t164344 = ({ Value t164342 = get(q2_72650, NM(283), SITE(109825)); add(t164342, Value(((num(({ const Value t164340 = T4_72651; ({ const Value t164341[] = {Value(j_72653)}; invoke(t164340, NM(313), SITE(109826), t164341, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t164344, Value((0.4 * std::sin(({ double t164343 = (num(get(K_72649, NM(90), SITE(109827))) * 0.7); (t164343 + (j_72653 * 2.0)); }))))); }); const Value t164346 = listOf(({ const Value t164345[] = {K_72649, X_72654, get(q2_72650, NM(298), SITE(109828))}; call(G.foot3_1608, undefined, t164345, uint32_t(3)); })); Value x_72655 = element(t164346, 0.0); Value y_72656 = element(t164346, 1.0); Value m3_72657 = element(t164346, 2.0); Value P14_72658 = ({ const Value t164347[] = {K_72649, x_72655, y_72656, m3_72657, get(T4_72651, NM(365), SITE(109829)), Value((less(({ const Value t164348 = T4_72651; ({ const Value t164349[] = {Value((10.0 + j_72653))}; invoke(t164348, NM(313), SITE(109830), t164349, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t164347, uint32_t(6)); }); double k_72659 = (truthy(j_72653) ? 0.8 : 1.15); double peck_72660 = (truthy(({ const double t164351 = j_72653; !truthy(t164351) ? Value(t164351) : Value((std::sin(({ double t164350 = (num(get(K_72649, NM(90), SITE(109831))) * 2.2); (t164350 + j_72653); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t164352 = P14_72658; ({ const Value t164353[] = {listed({f12038(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72659), f12038(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72659)}), ({ const Value t164354[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72652, undefined, t164354, uint32_t(1)); }), Value(1.0)}; invoke(t164352, NM(372), SITE(109832), t164353, uint32_t(3)); }); });
(void)({ const Value t164355 = P14_72658; ({ const Value t164356[] = {f12038(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72660))}), listed({Value(0.26), Value((0.54 - peck_72660))}), listed({Value(0.36), Value((0.48 - peck_72660))}), listed({Value(0.28), Value((0.6 - peck_72660))}), listed({Value(0.14), Value((0.62 - peck_72660)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72659), ({ const Value t164357[] = {(truthy(j_72653) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72652, undefined, t164357, uint32_t(1)); }), Value(less(m3_72657, Value(5.0), 1))}; invoke(t164355, NM(596), SITE(109833), t164356, uint32_t(3)); }); });
if (!truthy(j_72653)) {
(void)({ const Value t164358 = P14_72658; ({ const Value t164359[] = {f12038(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72659), ({ const Value t164360[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72652, undefined, t164360, uint32_t(1)); })}; invoke(t164358, NM(596), SITE(109834), t164359, uint32_t(2)); }); });
}
(void)({ const Value t164361 = P14_72658; ({ const Value t164362[] = {listed({f12038(listed({listed({Value(0.2), Value((0.62 - peck_72660))}), listed({Value(0.28), Value((0.66 - peck_72660))})}), k_72659)}), ({ const Value t164363[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72652, undefined, t164363, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72657))))}; invoke(t164361, NM(372), SITE(109835), t164362, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabin 94979
Value w12087(const Call& c) { Globals& G = *now_; (void)c;     Value K_72880 = c[0]; Value P14_72881 = c[1]; Value a2_72882 = c[2]; Value y_72883 = c[3]; Value w_72884 = c[4]; Value h4_72885 = c[5]; Value wall4_72886 = c[6]; Value roof4_72887 = c[7]; Value i_72888 = c[8]; Value t164841 = c[9]; if (t164841.undef()) t164841 = Value(object()); Value o_72889 = t164841; 
(void)({ const Value t164842 = P14_72881; ({ const Value t164843[] = {a2_72882, y_72883, w_72884, h4_72885, wall4_72886}; invoke(t164842, NM(259), SITE(110119), t164843, uint32_t(5)); }); });
if (truthy(get(o_72889, NM(132), SITE(110120)))) {
(void)({ const Value t164844 = P14_72881; ({ const Value t164845[] = {listed({listed({Value((num(a2_72882) - 0.6)), Value((num(add(y_72883, h4_72885)) - 0.1))}), listed({add(a2_72882, Value((num(w_72884) * 0.24))), ({ Value t164846 = add(y_72883, h4_72885); add(t164846, get(o_72889, NM(132), SITE(110121))); })}), listed({add(a2_72882, Value((num(w_72884) * 0.76))), ({ Value t164847 = add(y_72883, h4_72885); add(t164847, get(o_72889, NM(132), SITE(110122))); })}), listed({add(add(a2_72882, w_72884), Value(0.6)), Value((num(add(y_72883, h4_72885)) - 0.1))})}), roof4_72887}; invoke(t164844, NM(129), SITE(110123), t164845, uint32_t(2)); }); });
} else {
(void)({ const Value t164848 = P14_72881; ({ const Value t164849[] = {listed({listed({Value((num(a2_72882) - 0.6)), Value((num(add(y_72883, h4_72885)) - 0.1))}), listed({add(a2_72882, Value((num(w_72884) / 2.0))), ({ Value t164851 = add(y_72883, h4_72885); add(t164851, ({ const Value t164850 = get(o_72889, NM(104), SITE(110124)); truthy(t164850) ? t164850 : Value(2.4); })); })}), listed({add(add(a2_72882, w_72884), Value(0.6)), Value((num(add(y_72883, h4_72885)) - 0.1))})}), roof4_72887}; invoke(t164848, NM(129), SITE(110125), t164849, uint32_t(2)); }); });
}
{ double e_72890 = 0.0;
for (; ({ double t164854 = e_72890; less(Value(t164854), ({ const Value t164853 = get(o_72889, NM(304), SITE(110126)); truthy(t164853) ? t164853 : Value(2.0); }), 0); }); (e_72890 = (e_72890 + 1.0))) {
(void)({ const Value t164855 = P14_72881; ({ const Value t164856[] = {Value((num(add(a2_72882, Value(({ double t164858 = (num(w_72884) * (e_72890 + 0.5)); (t164858 / num(({ const Value t164857 = get(o_72889, NM(304), SITE(110127)); truthy(t164857) ? t164857 : Value(2.0); }))); })))) - 0.6)), add(y_72883, Value((num(h4_72885) * 0.32))), Value(1.2), Value((num(h4_72885) * 0.42)), ({ const Value t164859[] = {K_72880, ({ const Value t164860[] = {i_72888, Value(e_72890), Value(double(i32((num(a2_72882) * 3.0)) | i32(0.0)))}; call(G.hash_28, undefined, t164860, uint32_t(3)); })}; call(G.pane2_1565, undefined, t164859, uint32_t(2)); })}; invoke(t164855, NM(259), SITE(110128), t164856, uint32_t(5)); }); });
} }
return undefined;
}
// function 95176
Value w12107(const Call& c) { (void)c;     Value __73038 = c[0]; Value e_73039 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73039) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73039) * 1.46))), Value(5.7)})});
}
// function 95231
Value w12112(const Call& c) { (void)c;     Value __73069 = c[0]; Value e_73070 = c[1]; 
return listed({Value(((-11.0) + (num(e_73070) * 1.8))), Value(3.3)});
}
// w 95652
Value f12145(double y_73358, double H5_73356) { Globals& G = *now_; 
return ({ const Value t166418[] = {Value(4.4), Value(1.7), Value((y_73358 / H5_73356))}; call(G.mix_25, undefined, t166418, uint32_t(3)); });
}
// function 97401
Value w12316(const Call& c) { (void)c;     Value e_74161 = c[0]; 
return Value(less(get(e_74161, NM(79), SITE(112212)), Value(0.9), 0));
}
// shoji 97976
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value K_74256 = c[0]; Value P14_74257 = c[1]; Value a2_74258 = c[2]; Value b_74259 = c[3]; Value w_74260 = c[4]; Value h4_74261 = c[5]; Value n3_74262 = c[6]; Value s2_74263 = c[7]; Value wood4_74264 = c[8]; 
Value on13_74265 = ({ const Value t168811[] = {K_74256, ({ const Value t168812[] = {s2_74263, Value(3.0)}; call(G.hash_28, undefined, t168812, uint32_t(2)); }), Value(0.35)}; call(G.windows2_1653, undefined, t168811, uint32_t(3)); });
(void)({ const Value t168813 = P14_74257; ({ const Value t168814[] = {a2_74258, b_74259, w_74260, h4_74261, ({ const Value t168815 = K_74256; ({ const Value t168816[] = {({ const Value t168817 = K_74256; ({ const Value t168818[] = {({ const Value t168819 = get(K_74256, NM(97), SITE(112275)); ({ const Value t168820[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t168819, NM(393), SITE(112276), t168820, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_74265)))}; invoke(t168817, NM(360), SITE(112277), t168818, uint32_t(3)); }); })}; invoke(t168815, NM(359), SITE(112278), t168816, uint32_t(1)); }); })}; invoke(t168813, NM(259), SITE(112279), t168814, uint32_t(5)); }); });
if (less(get(P14_74257, NM(361), SITE(112280)), Value(2.4), 0)) {
return undefined;
}
Value l_74266 = Value(array());
{ double e_74267 = 0.0;
for (; less(Value(e_74267), n3_74262, 2); (e_74267 = (e_74267 + 1.0))) {
(void)({ const Value t168822 = l_74266; ({ const Value t168823[] = {listed({listed({add(a2_74258, Value(((num(w_74260) * e_74267) / num(n3_74262)))), b_74259}), listed({add(a2_74258, Value(((num(w_74260) * e_74267) / num(n3_74262)))), add(b_74259, h4_74261)})})}; invoke(t168822, NM(5), SITE(112281), t168823, uint32_t(1)); }); });
} }
{ double e_74268 = 1.0;
for (; (e_74268 < 3.0); (e_74268 = (e_74268 + 1.0))) {
(void)({ const Value t168825 = l_74266; ({ const Value t168826[] = {listed({listed({a2_74258, add(b_74259, Value(((num(h4_74261) * e_74268) / 3.0)))}), listed({add(a2_74258, w_74260), add(b_74259, Value(((num(h4_74261) * e_74268) / 3.0)))})})}; invoke(t168825, NM(5), SITE(112282), t168826, uint32_t(1)); }); });
} }
(void)({ const Value t168827 = P14_74257; ({ const Value t168828[] = {l_74266, wood4_74264, Value(Jmax(0.7, (0.06 * num(get(P14_74257, NM(361), SITE(112283))))))}; invoke(t168827, NM(372), SITE(112284), t168828, uint32_t(3)); }); });
if (less(on13_74265, Value(0.1), 1)) {
(void)({ const Value t168829[] = {K_74256, P14_74257, a2_74258, b_74259, w_74260, h4_74261, G.WARM8_1633, Value((0.22 * num(on13_74265)))}; call(G.halo3_1657, undefined, t168829, uint32_t(8)); });
}
return undefined;
}
// walkers 100543
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K_75519 = c[0]; Value q2_75520 = c[1]; Value T4_75521 = c[2]; 
double n3_75522 = (2.0 + double(i32((num(({ const Value t172279 = T4_75521; ({ const Value t172280[] = {Value(3.0)}; invoke(t172279, NM(313), SITE(114111), t172280, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75523 = 0.0;
for (; (j_75523 < n3_75522); (j_75523 = (j_75523 + 1.0))) {
{
double s2_75524 = ({ double t172282 = (num(get(q2_75520, NM(302), SITE(114112))) * 5.0); (t172282 + j_75523); }); double dir_75525 = (less(({ const Value t172283[] = {Value(s2_75524), Value(1.0)}; call(G.hash_28, undefined, t172283, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t172287 = listOf(({ const Value t172284[] = {get(K_75519, NM(90), SITE(114113)), Value((0.95 + (0.35 * num(({ const Value t172285[] = {Value(s2_75524), Value(2.0)}; call(G.hash_28, undefined, t172285, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t172286[] = {Value(s2_75524), Value(3.0)}; call(G.hash_28, undefined, t172286, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_1703, undefined, t172284, uint32_t(5)); })); Value u_75526 = element(t172287, 0.0); Value a2_75527 = element(t172287, 1.0); Value g_75528 = get(get(K_75519, NM(127), SITE(114114)), NM(72), SITE(114115));
if (less(a2_75527, Value(0.02), 0)) {
continue;
}
(void)({ Value t172289 = get(K_75519, NM(127), SITE(114116)); ({ const double t172288 = (num(g_75528) * num(a2_75527)); set(t172289, NM(72), Value(t172288), SITE(114117)); t172288; }); });
(void)({ const Value t172290 = K_75519; ({ const Value t172291[] = {({ Value t172292 = get(q2_75520, NM(283), SITE(114118)); add(t172292, Value((dir_75525 * num(u_75526)))); }), Value((num(({ Value t172294 = get(q2_75520, NM(298), SITE(114119)); add(t172294, Value((0.5 * num(({ const Value t172293[] = {Value(s2_75524), Value(4.0)}; call(G.hash_28, undefined, t172293, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t172295 = object(4); copyInto(t172295, ({ const Value t172296 = K_75519; ({ const Value t172297[] = {Value(s2_75524)}; invoke(t172296, NM(466), SITE(114120), t172297, uint32_t(1)); }); })); t172295->put(NM(121), Value(dir_75525)); t172295->put(NM(93), ({ const Value t172298[] = {u_75526}; call(G.step2_3097, undefined, t172298, uint32_t(1)); })); t172295->put(NM(10), element(listed({({ 0.0; undefined; }), TX(228), ({ 0.0; undefined; }), TX(638)}), double(i32(s2_75524) & i32(3.0)))); Value{t172295}; })}; invoke(t172290, NM(312), SITE(114121), t172291, uint32_t(3)); }); });
(void)({ const Value t172299 = g_75528; set(get(K_75519, NM(127), SITE(114122)), NM(72), t172299, SITE(114123)); t172299; });
}
} }
return undefined;
}
// netpile 100901
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_75785 = c[0]; Value q2_75786 = c[1]; Value T4_75787 = c[2]; 
Value P14_75788 = ({ const Value t173103[] = {K_75785, T4_75787}; call(G.at7_3092, undefined, t173103, uint32_t(2)); }); Value f3_75789 = ({ const Value t173104[] = {K_75785}; call(G.near6_1563, undefined, t173104, uint32_t(1)); });
(void)({ const Value t173105 = T4_75787; ({ const Value t173106[] = {get(T4_75787, NM(0), SITE(114623)), get(T4_75787, NM(33), SITE(114624)), Value(1.6)}; invoke(t173105, NM(82), SITE(114625), t173106, uint32_t(3)); }); });
(void)({ const Value t173107 = P14_75788; ({ const Value t173108[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t173109[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_75789, undefined, t173109, uint32_t(1)); })}; invoke(t173107, NM(596), SITE(114626), t173108, uint32_t(2)); }); });
(void)({ const Value t173110 = P14_75788; ({ const Value t173111[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t173112[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_75789, undefined, t173112, uint32_t(1)); }), Value(0.8)}; invoke(t173110, NM(372), SITE(114627), t173111, uint32_t(3)); }); });
{ double e_75790 = 0.0;
for (; (e_75790 < 5.0); (e_75790 = (e_75790 + 1.0))) {
(void)({ const Value t173114 = P14_75788; ({ const Value t173115[] = {Value(((-1.0) + (e_75790 * 0.5))), Value((0.5 + (0.2 * double(i32(e_75790) & i32(1.0))))), Value(0.13), ({ const Value t173116[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_75789, undefined, t173116, uint32_t(1)); }), Value(false)}; invoke(t173114, NM(130), SITE(114628), t173115, uint32_t(5)); }); });
} }
{ double e_75791 = 0.0;
for (; (e_75791 < 3.0); (e_75791 = (e_75791 + 1.0))) {
(void)({ const Value t173118 = P14_75788; ({ const Value t173119[] = {Value((1.8 + (e_75791 * 0.1))), Value((e_75791 * 0.3)), Value(0.8), Value(0.28), ({ const Value t173120[] = {({ Value t173121 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t173121, e_75791); })}; call(f3_75789, undefined, t173120, uint32_t(1)); })}; invoke(t173118, NM(259), SITE(114629), t173119, uint32_t(5)); }); });
} }
(void)({ const Value t173122 = P14_75788; ({ const Value t173123[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t173124[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_75789, undefined, t173124, uint32_t(1)); })}; invoke(t173122, NM(130), SITE(114630), t173123, uint32_t(4)); }); });
return undefined;
}
// function 102756
Value w12721(const Call& c) { (void)c;   const double W6_76463 = num(c.fn->held_()[0]); const double H5_76464 = num(c.fn->held_()[1]);  Value e2_76471 = c[0]; 
(void)({ const double t174701 = W6_76463; set(e2_76471, NM(51), Value(t174701), SITE(115715)); t174701; });
(void)({ const double t174702 = H5_76464; set(e2_76471, NM(481), Value(t174702), SITE(115716)); t174702; });
return ({ const Value t174703 = e2_76471; ({ const Value t174704[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t174703, NM(722), SITE(115717), t174704, uint32_t(2)); }); });
}
// function 103797
Value w12753(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76595 = c.fn->held_()[0]; const Value o_76596 = c.fn->held_()[1];  Value q2_76597 = c[0]; Value i_76598 = c[1]; 
if (((!truthy(element(q2_76597, 2.0)) || !truthy(i_76598)) || equal(i_76598, Value((num(lengthOf(p_76595, SITE(115763))) - 1.0))))) {
return ({ const Value t174838 = o_76596; ({ const Value t174839[] = {listed({element(q2_76597, 0.0), element(q2_76597, 1.0)})}; invoke(t174838, NM(5), SITE(115764), t174839, uint32_t(1)); }); });
}
Value a2_76600 = f12754(element(p_76595, (num(i_76598) - 1.0)), q2_76597); Value b_76601 = f12754(element(p_76595, add(i_76598, Value(1.0))), q2_76597);
if ((equal(i_76598, Value((num(lengthOf(p_76595, SITE(115765))) - 2.0))) && !truthy(element(element(p_76595, add(i_76598, Value(1.0))), 0.0)))) {
{
Value h4_76605 = element(element(p_76595, add(i_76598, Value(1.0))), 1.0);
{ double t_76608 = 0.0;
for (; (t_76608 < 1.01); (void)(t_76608 = (t_76608 + 0.2))) {
(void)({ const Value t174841 = o_76596; ({ const Value t174842[] = {listed({({ const Value t174843[] = {Value(({ double t174850 = ({ double t174847 = ({ Value t174844 = element(a2_76600, 0.0); (num(t174844) * Jpow((1.0 - t_76608), 2.0)); }); (t174847 + ({ double t174846 = ({ double t174845 = (2.0 * num(element(q2_76597, 0.0))); (t174845 * t_76608); }); (t174846 * (1.0 - t_76608)); })); }); (t174850 + ({ double t174849 = ({ Value t174848 = element(b_76601, 0.0); (num(t174848) * t_76608); }); (t174849 * t_76608); })); }))}; call(G.N4_3201, undefined, t174843, uint32_t(1)); }), ({ const Value t174851[] = {Value(({ double t174858 = ({ double t174855 = ({ Value t174852 = element(a2_76600, 1.0); (num(t174852) * Jpow((1.0 - t_76608), 2.0)); }); (t174855 + ({ double t174854 = ({ double t174853 = (2.0 * num(element(q2_76597, 1.0))); (t174853 * t_76608); }); (t174854 * (1.0 - t_76608)); })); }); (t174858 + ({ double t174857 = ({ Value t174856 = element(b_76601, 1.0); (num(t174856) * t_76608); }); (t174857 * t_76608); })); }))}; call(G.N4_3201, undefined, t174851, uint32_t(1)); })})}; invoke(t174841, NM(5), SITE(115766), t174842, uint32_t(1)); }); });
} }
const Value t174859 = listOf(element(o_76596, (num(lengthOf(o_76596, SITE(115767))) - 1.0))); Value x_76606 = element(t174859, 0.0); Value y_76607 = element(t174859, 1.0);
for (Walk t174860(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t174860.next();) { Value t_76609 = t174860.now();
(void)({ const Value t174861 = o_76596; ({ const Value t174862[] = {listed({({ const Value t174863[] = {Value((num(x_76606) * num(t_76609)))}; call(G.N4_3201, undefined, t174863, uint32_t(1)); }), ({ const Value t174864[] = {Value((num(h4_76605) - (((num(h4_76605) - num(y_76607)) * num(t_76609)) * num(t_76609))))}; call(G.N4_3201, undefined, t174864, uint32_t(1)); })})}; invoke(t174861, NM(5), SITE(115768), t174862, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_76610 = 0.0;
for (; (t_76610 < 1.01); (void)(t_76610 = (t_76610 + 0.2))) {
(void)({ const Value t174866 = o_76596; ({ const Value t174867[] = {listed({({ const Value t174868[] = {Value(({ double t174875 = ({ double t174872 = ({ Value t174869 = element(a2_76600, 0.0); (num(t174869) * Jpow((1.0 - t_76610), 2.0)); }); (t174872 + ({ double t174871 = ({ double t174870 = (2.0 * num(element(q2_76597, 0.0))); (t174870 * t_76610); }); (t174871 * (1.0 - t_76610)); })); }); (t174875 + ({ double t174874 = ({ Value t174873 = element(b_76601, 0.0); (num(t174873) * t_76610); }); (t174874 * t_76610); })); }))}; call(G.N4_3201, undefined, t174868, uint32_t(1)); }), ({ const Value t174876[] = {Value(({ double t174883 = ({ double t174880 = ({ Value t174877 = element(a2_76600, 1.0); (num(t174877) * Jpow((1.0 - t_76610), 2.0)); }); (t174880 + ({ double t174879 = ({ double t174878 = (2.0 * num(element(q2_76597, 1.0))); (t174878 * t_76610); }); (t174879 * (1.0 - t_76610)); })); }); (t174883 + ({ double t174882 = ({ Value t174881 = element(b_76601, 1.0); (num(t174881) * t_76610); }); (t174882 * t_76610); })); }))}; call(G.N4_3201, undefined, t174876, uint32_t(1)); })})}; invoke(t174866, NM(5), SITE(115769), t174867, uint32_t(1)); }); });
} }
return undefined;
}
// nose 104043
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76669 = c[0]; 
Value d_76670 = ({ const Value t174989[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3204, undefined, t174989, uint32_t(5)); });
(void)({ const Value t174990[] = {P14_76669, d_76670, Value(50.0), Value(72.0)}; call(G.hole2_3229, undefined, t174990, uint32_t(4)); });
(void)({ const Value t174991[] = {P14_76669, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2318), Value(0.5)}; call(G.slats_3228, undefined, t174991, uint32_t(8)); });
(void)({ const Value t174992 = P14_76669; ({ const Value t174993[] = {d_76670, Value(1.0), TX(1434), Value(0.8)}; invoke(t174992, NM(330), SITE(115812), t174993, uint32_t(4)); }); });
(void)f4052(P14_76669, TX(318), Value(58.0), 61.0, 8.4, TX(1434), undefined);
(void)({ const Value t174994 = P14_76669; ({ const Value t174995[] = {TX(1738), ({ const Value t174996[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3204, undefined, t174996, uint32_t(5)); })}; invoke(t174994, NM(383), SITE(115813), t174995, uint32_t(2)); }); });
(void)({ const Value t174997 = P14_76669; ({ const Value t174998[] = {({ const Value t174999[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3204, undefined, t174999, uint32_t(4)); }), TX(2304)}; invoke(t174997, NM(343), SITE(115814), t174998, uint32_t(2)); }); });
return undefined;
}
// nose 104470
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76731 = c[0]; 
(void)({ Value t175375 = ({ const Value t175374[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3203, undefined, t175374, uint32_t(4)); }); f4053(P14_76731, t175375, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175376 = P14_76731; ({ const Value t175377[] = {TX(1738), ({ const Value t175378[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3203, undefined, t175378, uint32_t(4)); })}; invoke(t175376, NM(383), SITE(115925), t175377, uint32_t(2)); }); });
Value d_76732 = ({ const Value t175379[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175379, uint32_t(7)); });
(void)({ const Value t175380[] = {P14_76731, d_76732, Value(62.0), Value(77.0)}; call(G.hole2_3229, undefined, t175380, uint32_t(4)); });
(void)({ const Value t175381[] = {P14_76731, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2336), Value(0.55), Value(0.9)}; call(G.slats_3228, undefined, t175381, uint32_t(9)); });
(void)({ const Value t175382 = P14_76731; ({ const Value t175383[] = {d_76732, Value(1.4), TX(1434), Value(0.8)}; invoke(t175382, NM(330), SITE(115926), t175383, uint32_t(4)); }); });
(void)({ const Value t175384[] = {P14_76731, ({ const Value t175385[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_3206, undefined, t175385, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3229, undefined, t175384, uint32_t(4)); });
(void)({ const Value t175386 = P14_76731; ({ const Value t175387[] = {({ const Value t175388[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3204, undefined, t175388, uint32_t(5)); }), TX(2304)}; invoke(t175386, NM(101), SITE(115927), t175387, uint32_t(2)); }); });
(void)({ const Value t175389 = P14_76731; ({ const Value t175390[] = {({ const Value t175391[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3204, undefined, t175391, uint32_t(5)); }), TX(2304)}; invoke(t175389, NM(343), SITE(115928), t175390, uint32_t(2)); }); });
(void)({ const Value t175392 = P14_76731; ({ const Value t175393[] = {({ const Value t175394[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3204, undefined, t175394, uint32_t(5)); }), TX(2304)}; invoke(t175392, NM(101), SITE(115929), t175393, uint32_t(2)); }); });
(void)({ const Value t175395 = P14_76731; ({ const Value t175396[] = {({ const Value t175397[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3204, undefined, t175397, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t175395, NM(1711), SITE(115930), t175396, uint32_t(4)); }); });
(void)({ const Value t175398 = P14_76731; ({ const Value t175399[] = {({ const Value t175400[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3205, undefined, t175400, uint32_t(4)); }), TX(2336), Value(0.85)}; invoke(t175398, NM(343), SITE(115931), t175399, uint32_t(3)); }); });
(void)({ const Value t175401 = P14_76731; ({ const Value t175402[] = {TX(8078), Value(1.4), TX(2304), Value(1.0)}; invoke(t175401, NM(1710), SITE(115932), t175402, uint32_t(4)); }); });
return undefined;
}
// back 106198
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77036 = c[0]; 
(void)f4086(P14_77036, 1.0);
(void)({ const Value t177294[] = {P14_77036, Value(100.0), Value(125.0)}; call(G.deck2_3288, undefined, t177294, uint32_t(3)); });
for (Walk t177295(listed({Value(58.0)})); t177295.next();) { Value x_77037 = t177295.now();
{
Value r_77038 = ({ const Value t177296[] = {listed({Value((num(x_77037) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_77037, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_77037, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_77037) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3203, undefined, t177296, uint32_t(4)); });
(void)({ const Value t177297 = P14_77036; ({ const Value t177298[] = {r_77038, Value(5.0), TX(2304), Value(1.0)}; invoke(t177297, NM(1710), SITE(116455), t177298, uint32_t(4)); }); });
{ double y_77039 = 128.0;
for (; (y_77039 < 194.0); (void)(y_77039 = (y_77039 + 11.0))) {
(void)({ const Value t177300 = P14_77036; ({ const Value t177301[] = {glue({TX(2295), Value((num(x_77037) - 31.0)), TX(25), Value(y_77039), TX(2296), add(x_77037, Value(31.0)), TX(25), Value(y_77039)}), Value(3.4), TX(2304), Value(1.0)}; invoke(t177300, NM(1710), SITE(116456), t177301, uint32_t(4)); }); });
} }
(void)({ const Value t177302 = P14_77036; ({ const Value t177303[] = {r_77038, Value(0.8), TX(2318), Value(0.5)}; invoke(t177302, NM(1710), SITE(116457), t177303, uint32_t(4)); }); });
}
}
(void)({ const Value t177304 = P14_77036; ({ const Value t177305[] = {({ const Value t177306[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3204, undefined, t177306, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t177304, NM(343), SITE(116458), t177305, uint32_t(2)); }); });
{ double i_77040 = 0.0;
for (; (i_77040 < 4.0); (i_77040 = (i_77040 + 1.0))) {
(void)({ const Value t177308 = P14_77036; ({ const Value t177309[] = {({ const Value t177310[] = {listed({Value(110.0), Value((130.0 + (i_77040 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_77040 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_77040 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_77040 * 13.0)))})}; call(G.pp_3203, undefined, t177310, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t177308, NM(343), SITE(116459), t177309, uint32_t(2)); }); });
} }
(void)f4077(P14_77036, 104.0, made(SHAPE(1876), {Value(0.0)}));
return undefined;
}
// function 108812
Value w13138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_77539 = c.fn->held_()[0];   
Value p_77540 = ({ const Value t180173[] = {t_77539}; call(G.pts2_3332, undefined, t180173, uint32_t(1)); }); Value q2_77541 = ({ const Value t180177 = ({ const Value t180176 = ({ const Value t180174 = p_77540; ({ const Value t180175[] = {Value(function(w13139, "", 1, {}, 2))}; invoke(t180174, NM(4), SITE(117378), t180175, uint32_t(1)); }); }); invoke(t180176, NM(160), SITE(117379), nullptr, uint32_t(0)); }); ({ const Value t180178[] = {Value(function(w13140, "", 1, {}, 2))}; invoke(t180177, NM(41), SITE(117380), t180178, uint32_t(1)); }); });
return f4109(({ Arr* t180179 = array(2); spread(t180179, p_77540); spread(t180179, q2_77541); Value{t180179}; }), Value(true));
}
// el 114994
Value w13402(const Call& c) { (void)c;     Value x_79092 = c[0]; Value y_79093 = c[1]; Value a2_79094 = c[2]; Value t192199 = c[3]; if (t192199.undef()) t192199 = a2_79094; Value b_79095 = t192199; 
return glue({TX(2295), Value((num(x_79092) - num(a2_79094))), TX(25), y_79093, TX(8026), a2_79094, TX(25), b_79095, TX(6190), Value((2.0 * num(a2_79094))), TX(8027), a2_79094, TX(25), b_79095, TX(6190), Value(((-2.0) * num(a2_79094))), TX(8028)});
}
// bonnet 116532
Value w13467(const Call& c) { (void)c;     Value P14_79479 = c[0]; 
(void)({ const Value t194880 = P14_79479; ({ const Value t194881[] = {TX(11248), TX(1435)}; invoke(t194880, NM(101), SITE(122643), t194881, uint32_t(2)); }); });
Value d_79480 = TX(11249);
(void)({ const Value t194882 = P14_79479; ({ const Value t194883[] = {d_79480, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.5), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t194882, NM(362), SITE(122644), t194883, uint32_t(4)); }); });
(void)({ const Value t194884 = P14_79479; ({ const Value t194885[] = {d_79480, Value(0.35), TX(2299), Value(0.5)}; invoke(t194884, NM(330), SITE(122645), t194885, uint32_t(4)); }); });
(void)({ const Value t194886 = P14_79479; ({ const Value t194887[] = {TX(11250), TX(1435)}; invoke(t194886, NM(101), SITE(122646), t194887, uint32_t(2)); }); });
(void)({ const Value t194888 = P14_79479; ({ const Value t194889[] = {TX(11251), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t194888, NM(330), SITE(122647), t194889, uint32_t(4)); }); });
return undefined;
}
// bonnet 117178
Value w13495(const Call& c) { (void)c;     Value P14_79668 = c[0]; 
Value N8_79669 = TX(11490);
(void)({ const Value t195978 = P14_79668; ({ const Value t195979[] = {N8_79669, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t195978, NM(362), SITE(123074), t195979, uint32_t(4)); }); });
(void)({ const Value t195980 = P14_79668; ({ const Value t195981[] = {TX(11491), Value(0.4), TX(2299), Value(0.6)}; invoke(t195980, NM(330), SITE(123075), t195981, uint32_t(4)); }); });
Value H5_79670 = TX(11492);
(void)({ const Value t195982 = P14_79668; ({ const Value t195983[] = {H5_79670, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1457)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t195982, NM(362), SITE(123076), t195983, uint32_t(4)); }); });
(void)({ const Value t195984 = P14_79668; ({ const Value t195985[] = {TX(11493), Value(0.35), TX(2299), Value(0.4)}; invoke(t195984, NM(330), SITE(123077), t195985, uint32_t(4)); }); });
(void)({ const Value t195986 = P14_79668; ({ const Value t195987[] = {TX(11494), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t195986, NM(101), SITE(123078), t195987, uint32_t(2)); }); });
{ double x_79671 = 16.0;
for (; (x_79671 < 37.0); (void)(x_79671 = (x_79671 + 1.6))) {
(void)({ const Value t195989 = P14_79668; ({ const Value t195990[] = {glue({TX(2295), Value(x_79671), TX(11495), Value((26.0 + ((x_79671 - 26.0) * 0.8))), TX(11496)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t195989, NM(330), SITE(123079), t195990, uint32_t(4)); }); });
} }
(void)({ const Value t195991 = P14_79668; ({ const Value t195992[] = {TX(11497), TX(1435), Value(0.85)}; invoke(t195991, NM(101), SITE(123080), t195992, uint32_t(3)); }); });
(void)({ const Value t195993 = P14_79668; ({ const Value t195994[] = {TX(11498), Value(0.9), TX(1435), Value(0.95)}; invoke(t195993, NM(330), SITE(123081), t195994, uint32_t(4)); }); });
return undefined;
}
// draw 120503
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80613 = c[0]; Value L2_80614 = c[1]; Value X_80615 = c[2]; 
const Value t202211 = listOf(({ const Value t202210[] = {P14_80613, L2_80614, X_80615, made(SHAPE(1903), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3525, undefined, t202210, uint32_t(4)); })); Value x_80616 = element(t202211, 0.0); Value y_80617 = element(t202211, 1.0);
for (Walk t202212(listed({Value(0.24)})); t202212.next();) { Value s2_80618 = t202212.now();
{
(void)({ const Value t202213[] = {P14_80613, Value((num(x_80616) * num(add(s2_80618, Value(0.32))))), Value((num(x_80616) * num(add(s2_80618, Value(0.26))))), Value((num(y_80617) * 0.22)), Value((num(y_80617) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1910), {Value(8.0)})}; call(G.swell_3522, undefined, t202213, uint32_t(8)); });
(void)({ const Value t202214[] = {P14_80613, Value((num(x_80616) * num(s2_80618))), Value((num(x_80616) * num(add(s2_80618, Value(0.02))))), Value((num(y_80617) * 0.22)), Value((num(y_80617) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1910), {Value(8.0)})}; call(G.swell_3522, undefined, t202214, uint32_t(8)); });
if (!truthy(get(get(P14_80613, NM(133), SITE(125275)), NM(498), SITE(125276)))) {
(void)({ const Value t202215 = P14_80613; ({ const Value t202216[] = {glue({TX(2295), ({ const Value t202217[] = {Value((num(x_80616) * num(s2_80618)))}; call(G.N5_3521, undefined, t202217, uint32_t(1)); }), TX(25), ({ const Value t202218[] = {Value((num(y_80617) * 0.22))}; call(G.N5_3521, undefined, t202218, uint32_t(1)); }), TX(2296), ({ const Value t202219[] = {Value((num(x_80616) * num(add(s2_80618, Value(0.32)))))}; call(G.N5_3521, undefined, t202219, uint32_t(1)); }), TX(25), ({ const Value t202220[] = {Value((num(y_80617) * 0.22))}; call(G.N5_3521, undefined, t202220, uint32_t(1)); }), TX(2296), ({ const Value t202221[] = {Value((num(x_80616) * num(add(s2_80618, Value(0.26)))))}; call(G.N5_3521, undefined, t202221, uint32_t(1)); }), TX(25), ({ const Value t202222[] = {Value((num(y_80617) - 10.0))}; call(G.N5_3521, undefined, t202222, uint32_t(1)); }), TX(2296), ({ const Value t202223[] = {Value((num(x_80616) * num(add(s2_80618, Value(0.02)))))}; call(G.N5_3521, undefined, t202223, uint32_t(1)); }), TX(25), ({ const Value t202224[] = {Value((num(y_80617) - 10.0))}; call(G.N5_3521, undefined, t202224, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.16)}; invoke(t202215, NM(343), SITE(125277), t202216, uint32_t(3)); }); });
}
(void)({ const Value t202225[] = {P14_80613, glue({TX(2295), ({ const Value t202226[] = {Value((num(x_80616) * num(add(s2_80618, Value(0.32)))))}; call(G.N5_3521, undefined, t202226, uint32_t(1)); }), TX(25), ({ const Value t202227[] = {Value((num(y_80617) * 0.22))}; call(G.N5_3521, undefined, t202227, uint32_t(1)); }), TX(2296), ({ const Value t202228[] = {Value((num(x_80616) * num(add(s2_80618, Value(0.26)))))}; call(G.N5_3521, undefined, t202228, uint32_t(1)); }), TX(25), ({ const Value t202229[] = {Value((num(y_80617) - 10.0))}; call(G.N5_3521, undefined, t202229, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3527, undefined, t202225, uint32_t(3)); });
}
}
(void)({ const Value t202230[] = {P14_80613, Value(0.0), Value(0.0), Value(0.0), add(L2_80614, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing_3523, undefined, t202230, uint32_t(7)); });
if (!truthy(get(get(P14_80613, NM(133), SITE(125278)), NM(498), SITE(125279)))) {
(void)({ const Value t202231 = P14_80613; ({ const Value t202232[] = {glue({TX(12597), ({ const Value t202233[] = {add(y_80617, Value(4.0))}; call(G.N5_3521, undefined, t202233, uint32_t(1)); })}), Value(1.6), TX(1578), Value(0.28)}; invoke(t202231, NM(330), SITE(125280), t202232, uint32_t(4)); }); });
}
return undefined;
}
// D9 120533
Value f13632(double m3_80635, double w_80636, Value L2_80630) { Globals& G = *now_; 
return glue({TX(2295), ({ const Value t202283[] = {Value((m3_80635 - w_80636))}; call(G.N5_3521, undefined, t202283, uint32_t(1)); }), TX(25), ({ const Value t202284[] = {Value((num(L2_80630) - 31.0))}; call(G.N5_3521, undefined, t202284, uint32_t(1)); }), TX(2296), ({ const Value t202285[] = {Value((m3_80635 + w_80636))}; call(G.N5_3521, undefined, t202285, uint32_t(1)); }), TX(25), ({ const Value t202286[] = {Value((num(L2_80630) - 31.0))}; call(G.N5_3521, undefined, t202286, uint32_t(1)); }), TX(8021), ({ const Value t202287[] = {Value((m3_80635 + w_80636))}; call(G.N5_3521, undefined, t202287, uint32_t(1)); }), TX(25), ({ const Value t202288[] = {Value((num(L2_80630) - 20.0))}; call(G.N5_3521, undefined, t202288, uint32_t(1)); }), TX(335), ({ const Value t202289[] = {Value(m3_80635)}; call(G.N5_3521, undefined, t202289, uint32_t(1)); }), TX(25), ({ const Value t202290[] = {Value((num(L2_80630) - 19.0))}; call(G.N5_3521, undefined, t202290, uint32_t(1)); }), TX(8021), ({ const Value t202291[] = {Value((m3_80635 - w_80636))}; call(G.N5_3521, undefined, t202291, uint32_t(1)); }), TX(25), ({ const Value t202292[] = {Value((num(L2_80630) - 20.0))}; call(G.N5_3521, undefined, t202292, uint32_t(1)); }), TX(335), ({ const Value t202293[] = {Value((m3_80635 - w_80636))}; call(G.N5_3521, undefined, t202293, uint32_t(1)); }), TX(25), ({ const Value t202294[] = {Value((num(L2_80630) - 31.0))}; call(G.N5_3521, undefined, t202294, uint32_t(1)); }), TX(2297)});
}
// trip 123321
Value w13930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_82138 = ({ Value t206352 = get(self, NM(1212), SITE(128700)); (num(t206352) * num(get(G.U_106, NM(88), SITE(128701)))); });
return ((w_82138 < 1000.0) ? ({ const Value t206353 = Value(w_82138); ({ const Value t206354[] = {Value(1.0)}; invoke(t206353, NM(81), SITE(128702), t206354, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_82138)))));
}
// door 124648
Value w14060(const Call& c) { (void)c;     Value D9_82786 = c[0]; Value P14_82787 = c[1]; 
const Value t208320 = D9_82786; needObject(t208320); Value O2_82788 = get(t208320, NM(3140), SITE(129999));
Value B8_82789 = ({ const Value t208321 = D9_82786; ({ const Value t208322[] = {TX(12870)}; invoke(t208321, NM(702), SITE(130000), t208322, uint32_t(1)); }); });
(void)({ const Value t208323 = O2_82788; ({ const Value t208324[] = {B8_82789, TX(1457)}; invoke(t208323, NM(101), SITE(130001), t208324, uint32_t(2)); }); });
(void)({ const Value t208325 = O2_82788; ({ const Value t208326[] = {B8_82789, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t208325, NM(362), SITE(130002), t208326, uint32_t(4)); }); });
(void)({ const Value t208327 = O2_82788; ({ const Value t208328[] = {B8_82789, Value(0.3), TX(1435), Value(0.7)}; invoke(t208327, NM(330), SITE(130003), t208328, uint32_t(4)); }); });
(void)({ const Value t208329 = D9_82786; ({ const Value t208330[] = {made(SHAPE(1972), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1071), TX(1457), Value(0.84), TX(1457)})}; invoke(t208329, NM(1076), SITE(130004), t208330, uint32_t(1)); }); });
(void)({ const Value t208331 = P14_82787; ({ const Value t208332[] = {({ const Value t208333 = D9_82786; ({ const Value t208334[] = {TX(12871), Value(false)}; invoke(t208333, NM(702), SITE(130005), t208334, uint32_t(2)); }); }), Value(0.4), TX(1435), Value(0.5)}; invoke(t208331, NM(330), SITE(130006), t208332, uint32_t(4)); }); });
(void)({ const Value t208335 = P14_82787; ({ const Value t208336[] = {({ const Value t208337 = D9_82786; ({ const Value t208338[] = {TX(12872), Value(false)}; invoke(t208337, NM(702), SITE(130007), t208338, uint32_t(2)); }); }), Value(0.35), TX(1435), Value(0.45)}; invoke(t208335, NM(330), SITE(130008), t208336, uint32_t(4)); }); });
for (Walk t208339(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t208339.next();) { const Value t208340 = listOf(t208339.now()); Value u_82791 = element(t208340, 0.0); Value v_82792 = element(t208340, 1.0);
(void)({ const Value t208341 = P14_82787; ({ const Value t208342[] = {({ const Value t208343 = D9_82786; ({ const Value t208344[] = {({ const Value t208347 = ({ const Value t208345 = D9_82786; ({ const Value t208346[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t208345, NM(40), SITE(130009), t208346, uint32_t(3)); }); }); ({ const Value t208348[] = {Value(function(w14061, "", 1, {u_82791, v_82792}, 2))}; invoke(t208347, NM(41), SITE(130010), t208348, uint32_t(1)); }); })}; invoke(t208343, NM(702), SITE(130011), t208344, uint32_t(1)); }); }), TX(2336), Value(0.8)}; invoke(t208341, NM(101), SITE(130012), t208342, uint32_t(3)); }); });
}
Value C3_82790 = ({ const Value t208349 = D9_82786; ({ const Value t208350[] = {TX(12873)}; invoke(t208349, NM(702), SITE(130013), t208350, uint32_t(1)); }); });
(void)({ const Value t208351 = P14_82787; ({ const Value t208352[] = {C3_82790, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t208351, NM(101), SITE(130014), t208352, uint32_t(2)); }); });
(void)({ const Value t208353 = P14_82787; ({ const Value t208354[] = {C3_82790, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.5), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t208353, NM(362), SITE(130015), t208354, uint32_t(4)); }); });
(void)({ const Value t208355 = P14_82787; ({ const Value t208356[] = {C3_82790, Value(0.4), TX(1435), Value(0.8)}; invoke(t208355, NM(330), SITE(130016), t208356, uint32_t(4)); }); });
(void)({ const Value t208357 = P14_82787; ({ const Value t208358[] = {({ const Value t208359 = D9_82786; ({ const Value t208360[] = {TX(12874), Value(false)}; invoke(t208359, NM(702), SITE(130017), t208360, uint32_t(2)); }); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t208357, NM(330), SITE(130018), t208358, uint32_t(4)); }); });
(void)({ const Value t208361 = P14_82787; ({ const Value t208362[] = {({ const Value t208363 = D9_82786; ({ const Value t208364[] = {TX(12875), Value(false)}; invoke(t208363, NM(702), SITE(130019), t208364, uint32_t(2)); }); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t208361, NM(330), SITE(130020), t208362, uint32_t(4)); }); });
return undefined;
}
// door 124898
Value w14078(const Call& c) { (void)c;     Value D9_82847 = c[0]; 
(void)({ const Value t208641 = D9_82847; ({ const Value t208642[] = {TX(12905), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t208641, NM(101), SITE(130150), t208642, uint32_t(2)); }); });
(void)({ const Value t208643 = D9_82847; ({ const Value t208644[] = {TX(12906), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t208643, NM(330), SITE(130151), t208644, uint32_t(4)); }); });
(void)({ const Value t208645 = D9_82847; ({ const Value t208646[] = {TX(12905), Value(0.35), TX(1435), Value(0.8)}; invoke(t208645, NM(450), SITE(130152), t208646, uint32_t(4)); }); });
(void)({ const Value t208647 = D9_82847; ({ const Value t208648[] = {({ const Value t208649 = D9_82847; ({ const Value t208650[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t208649, NM(259), SITE(130153), t208650, uint32_t(5)); }); }), TX(1435)}; invoke(t208647, NM(101), SITE(130154), t208648, uint32_t(2)); }); });
(void)({ const Value t208651 = D9_82847; ({ const Value t208652[] = {TX(12907), TX(1434), Value(0.85), Value(1.6)}; invoke(t208651, NM(101), SITE(130155), t208652, uint32_t(4)); }); });
(void)({ const Value t208653 = D9_82847; ({ const Value t208654[] = {TX(12908), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208653, NM(101), SITE(130156), t208654, uint32_t(4)); }); });
(void)({ const Value t208655 = D9_82847; ({ const Value t208656[] = {TX(12909), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t208655, NM(330), SITE(130157), t208656, uint32_t(5)); }); });
(void)({ const Value t208657 = D9_82847; ({ const Value t208658[] = {TX(12910), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t208657, NM(101), SITE(130158), t208658, uint32_t(4)); }); });
(void)({ const Value t208659 = D9_82847; ({ const Value t208660[] = {TX(12911), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t208659, NM(330), SITE(130159), t208660, uint32_t(5)); }); });
return undefined;
}
// lights 125483
Value w14117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82957 = c[0]; Value L2_82958 = c[1]; Value a2_82959 = restArgs(c, 2); 
(void)({ const Value t209306 = a2_82959; set(self, NM(251), t209306, SITE(130497)); t209306; });
return undefined;
}
// pat 127777
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value o_83901 = c[0]; Value u_83902 = c[1]; 
(void)({ const Value t211512[] = {o_83901, Value(G.STAND2_3823), Value(3.0), Value(14.0), TX(1863), TX(2563)}; call(G.pose2_3839, undefined, t211512, uint32_t(6)); });
(void)({ const double t211513 = 0.36; put(o_83901, Value(11.0), Value(t211513)); t211513; });
(void)({ const double t211515 = ((-0.12) + ({ double t211514 = (0.06 * std::fabs(std::sin(((num(u_83902) * G.TAU60_3798) * 1.3)))); (t211514 * (less(u_83902, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_83901, Value(12.0), Value(t211515)); t211515; });
return undefined;
}
// function 127828
Value w14444(const Call& c) { (void)c;   const Value h4_83919 = c.fn->held_()[0];  Value n3_83920 = c[0]; 
return ({ const Value t211579[] = {({ const Value t211580 = h4_83919; ({ const Value t211581[] = {n3_83920, add(n3_83920, Value(2.0))}; invoke(t211580, NM(358), SITE(131885), t211581, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(131884)), undefined, t211579, uint32_t(2)); });
}
// T4 129656
Value f14549(Value p_84668, Value ox_84650, Value k_84652, Value y_84651, Box* m3_84661) { 
Value X_84669 = add(ox_84650, Value((num(element(p_84668, 0.0)) * num(k_84652)))); double Y_84670 = (num(y_84651) - (num(element(p_84668, 1.0)) * num(k_84652)));
return listed({({ double t214154 = ({ double t214153 = (num(element(m3_84661->v, 0.0)) * num(X_84669)); (t214153 + (num(element(m3_84661->v, 2.0)) * Y_84670)); }); add(Value(t214154), element(m3_84661->v, 4.0)); }), ({ double t214156 = ({ double t214155 = (num(element(m3_84661->v, 1.0)) * num(X_84669)); (t214155 + (num(element(m3_84661->v, 3.0)) * Y_84670)); }); add(Value(t214156), element(m3_84661->v, 5.0)); })});
}
Value w14549(const Call& c) { (void)c; const Value ox_84650 = c.fn->held_()[0]; const Value k_84652 = c.fn->held_()[1]; const Value y_84651 = c.fn->held_()[2]; Box* m3_84661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f14549(c[0], ox_84650, k_84652, y_84651, m3_84661)); }
// hex10 130101
Value w14582(const Call& c) { (void)c;     Value s2_84875 = c[0]; 
Value q2_84876 = ({ const Value t214712 = regex(TX(12609), "i"); ({ const Value t214713[] = {({ const Value t214714 = s2_84875; truthy(t214714) ? t214714 : TX(26); })}; invoke(t214712, NM(3019), SITE(134578), t214713, uint32_t(1)); }); });
return (truthy(q2_84876) ? ({ const Value t214715 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t214716[] = {Value(function(w14583, "", 1, {q2_84876}, 2))}; invoke(t214715, NM(41), SITE(134579), t214716, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// ground 130351
Value w14598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84989 = c[0]; Value L2_84990 = c[1]; Value k_84991 = c[2]; Value u_84992 = c[3]; 
Value m3_84993 = get(self, NM(361), SITE(134970)); Value C3_84994 = get(self, NM(127), SITE(134971)); Value v_84995 = get(self, NM(876), SITE(134972)); double ca_84996 = std::cos(num(get(m3_84993, NM(80), SITE(134973)))); double sa_84997 = std::sin(num(get(m3_84993, NM(80), SITE(134974)))); double slip3_84998 = std::fabs(({ double t215091 = ((-num(get(m3_84993, NM(2364), SITE(134975)))) * sa_84997); (t215091 + (num(get(m3_84993, NM(3249), SITE(134976))) * ca_84996)); })); Value hot3_84999 = (equal(k_84991, TX(4580)) ? ({ const Value t215092[] = {Value((num(v_84995) / 14.0))}; call(G.clamp19_3882, undefined, t215092, uint32_t(1)); }) : ({ const Value t215093[] = {Value((slip3_84998 / 6.0))}; call(G.clamp19_3882, undefined, t215093, uint32_t(1)); }));
if (less(hot3_84999, Value(0.06), 1)) {
{
{ Value i_85000 = ({ const Value t215095 = L2_84990; ({ const Value t215096[] = {Value(3.0), Value((55.0 * num(hot3_84999))), dt_84989}; invoke(t215095, NM(2597), SITE(134977), t215096, uint32_t(3)); }); });
for (; truthy(({ const double t215097 = num(i_85000); i_85000 = Value((t215097 - 1.0)); t215097; })); ) {
(void)({ const Value t215098 = L2_84990; ({ const Value t215099[] = {Value(0.0), ({ Value t215100 = get(m3_84993, NM(0), SITE(134978)); add(t215100, Value((num((truthy(double(i32(num(i_85000)) & i32(1.0))) ? get(C3_84994, NM(473), SITE(134979)) : get(C3_84994, NM(660), SITE(134980)))) * ca_84996))); }), Value(0.06), Value((num(get(m3_84993, NM(2364), SITE(134981))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t215101[] = {({ double t215102 = (num(u_84992) * 50.0); add(Value(t215102), i_85000); })}; call(G.rand_3888, undefined, t215101, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_84999))))}; invoke(t215098, NM(771), SITE(134982), t215099, uint32_t(7)); }); });
} }
}
}
for (Walk t215103(({ const Value t215105 = listed({get(C3_84994, NM(473), SITE(134983)), get(C3_84994, NM(660), SITE(134984))}); invoke(t215105, NM(3), SITE(134985), nullptr, uint32_t(0)); })); t215103.next();) { const Value t215104 = listOf(t215103.now()); Value j_85001 = element(t215104, 0.0); Value d_85002 = element(t215104, 1.0);
for (Walk t215106(listed({Value((-1.0)), Value(1.0)})); t215106.next();) { Value s2_85003 = t215106.now();
{
double o_85004 = ((num(s2_85003) * num(get(C3_84994, NM(32), SITE(134986)))) * 0.42); double X_85005 = (num(({ Value t215107 = get(m3_84993, NM(0), SITE(134987)); add(t215107, Value((num(d_85002) * ca_84996))); })) - (o_85004 * sa_84997)); Value Z5_85006 = add(({ Value t215108 = get(m3_84993, NM(298), SITE(134988)); add(t215108, Value((num(d_85002) * sa_84997))); }), Value((o_85004 * ca_84996))); double n3_85007 = ({ double t215109 = (num(j_85001) * 2.0); (t215109 + (less(s2_85003, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_85008 = element(({ const Value t215111 = self; Value t215110 = get(t215111, NM(1284), SITE(134989)); if (!truthy(t215110)) { t215110 = Value(array()); set(t215111, NM(1284), t215110, SITE(134990)); } t215110; }), n3_85007); Value on13_85009 = ({ const bool t215114 = less(hot3_84999, Value(0.1), 1); t215114 ? Value(t215114) : ({ const Value t215113 = ({ const bool t215112 = equal(k_84991, TX(6246)); !t215112 ? Value(t215112) : j_85001; }); !truthy(t215113) ? t215113 : Value(less(s2_85003, Value(0.0), 1)); }); });
if (truthy(({ const Value t215117 = ({ const Value t215115 = on13_85009; !truthy(t215115) ? t215115 : was_85008; }); !truthy(t215117) ? t215117 : Value((({ double t215116 = (X_85005 - num(element(was_85008, 0.0))); Jhypot(t215116, (num(Z5_85006) - num(element(was_85008, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3246), SITE(134991)), SITE(134992)), Value(700.0), 0)) {
(void)({ const Value t215118 = get(self, NM(3246), SITE(134993)); ({ const Value t215119[] = {listed({element(was_85008, 0.0), element(was_85008, 1.0), Value(X_85005), Z5_85006, Value((equal(k_84991, TX(6246)) ? 0.7 : (0.35 + (0.5 * num(hot3_84999))))), Value((equal(k_84991, TX(6246)) ? 2.0 : 0.0))})}; invoke(t215118, NM(5), SITE(134994), t215119, uint32_t(1)); }); });
}
(void)({ Value t215121 = get(self, NM(1284), SITE(134995)); ({ const Value t215120 = listed({Value(X_85005), Z5_85006}); put(t215121, Value(n3_85007), t215120); t215120; }); });
}
} else {
if ((!truthy(on13_85009) || !truthy(was_85008))) {
(void)({ Value t215123 = get(self, NM(1284), SITE(134996)); ({ const Value t215122 = listed({Value(X_85005), Z5_85006}); put(t215123, Value(n3_85007), t215122); t215122; }); });
}
}
}
}
}
if (truthy(({ const Value t215124 = get(self, NM(3252), SITE(134997)); !truthy(t215124) ? t215124 : Value(less(v_84995, Value(3.0), 1)); }))) {
{ Value i_85010 = ({ const Value t215126 = L2_84990; ({ const Value t215127[] = {Value(1.0), Value((80.0 * num(({ const Value t215128[] = {Value((num(v_84995) / 20.0))}; call(G.clamp19_3882, undefined, t215128, uint32_t(1)); })))), dt_84989}; invoke(t215126, NM(2597), SITE(134998), t215127, uint32_t(3)); }); });
for (; truthy(({ const double t215129 = num(i_85010); i_85010 = Value((t215129 - 1.0)); t215129; })); ) {
(void)({ const Value t215130 = L2_84990; ({ const Value t215131[] = {element(get(self, NM(1296), SITE(134999)), 0.0), Value((0.3 + (0.4 * num(({ const Value t215132[] = {({ double t215133 = (num(u_84992) * 60.0); add(Value(t215133), i_85010); })}; call(G.rand_3888, undefined, t215132, uint32_t(1)); }))))), Value(({ Value t215135 = get(m3_84993, NM(2364), SITE(135000)); (num(t215135) * (0.5 + (0.4 * num(({ const Value t215134[] = {add(u_84992, i_85010)}; call(G.rand_3888, undefined, t215134, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t215136[] = {({ double t215137 = (num(u_84992) * 20.0); add(Value(t215137), i_85010); })}; call(G.rand_3888, undefined, t215136, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t215138[] = {i_85010}; call(G.rand_3888, undefined, t215138, uint32_t(1)); })))))}; invoke(t215130, NM(2854), SITE(135001), t215131, uint32_t(5)); }); });
} }
}
if (equal(k_84991, TX(1121))) {
{ Value i_85011 = ({ const Value t215140 = L2_84990; ({ const Value t215141[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_84992)) * 0.32)))), dt_84989}; invoke(t215140, NM(2597), SITE(135002), t215141, uint32_t(3)); }); });
for (; truthy(({ const double t215142 = num(i_85011); i_85011 = Value((t215142 - 1.0)); t215142; })); ) {
(void)({ const Value t215143 = L2_84990; ({ const Value t215144[] = {Value((less(({ const Value t215145[] = {({ double t215146 = (num(u_84992) * 70.0); add(Value(t215146), i_85011); })}; call(G.rand_3888, undefined, t215145, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t215147 = get(m3_84993, NM(0), SITE(135003)); add(t215147, get(C3_84994, NM(1805), SITE(135004))); }), Value((num(get(C3_84994, NM(103), SITE(135005))) * 0.5)), Value((num(v_84995) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t215143, NM(771), SITE(135006), t215144, uint32_t(7)); }); });
} }
}
if ((equal(k_84991, TX(13275)) || equal(k_84991, TX(6246)))) {
{ Value i_85012 = ({ const Value t215149 = L2_84990; ({ const Value t215150[] = {Value(1.0), Value((num(({ const Value t215151[] = {Value((num(v_84995) / 20.0))}; call(G.clamp19_3882, undefined, t215151, uint32_t(1)); })) * 70.0)), dt_84989}; invoke(t215149, NM(2597), SITE(135007), t215150, uint32_t(3)); }); });
for (; truthy(({ const double t215152 = num(i_85012); i_85012 = Value((t215152 - 1.0)); t215152; })); ) {
(void)({ const Value t215153 = L2_84990; ({ const Value t215154[] = {({ Value t215155 = get(m3_84993, NM(0), SITE(135008)); add(t215155, (equal(k_84991, TX(6246)) ? get(C3_84994, NM(660), SITE(135009)) : Value(0.0))); }), Value(0.03), Value((num(v_84995) * (0.5 + (0.4 * num(({ const Value t215156[] = {({ double t215157 = (num(u_84992) * 40.0); add(Value(t215157), i_85012); })}; call(G.rand_3888, undefined, t215156, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t215158[] = {({ double t215159 = (num(u_84992) * 17.0); add(Value(t215159), i_85012); })}; call(G.rand_3888, undefined, t215158, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t215160[] = {i_85012}; call(G.rand_3888, undefined, t215160, uint32_t(1)); })))))}; invoke(t215153, NM(2854), SITE(135010), t215154, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 130578
Value w14613(const Call& c) { (void)c;   const double r_85218 = num(c.fn->held_()[0]);  Value k_85220 = c[0]; 
return Value((num(k_85220) * r_85218));
}
// function 130669
Value w14619(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W6_85301 = num(c.fn->held_()[0]); const double H5_85302 = num(c.fn->held_()[1]); const double m3_85300 = num(c.fn->held_()[2]); const Value f3_85299 = c.fn->held_()[3]; const Value time_85297 = c.fn->held_()[4];  Value c2_85303 = c[0]; 
return ({ double t215706 = (num(({ const Value t215703 = get(get(self, NM(623), SITE(135466)), NM(398), SITE(135467)); truthy(t215703) ? t215703 : Value(0.0); })) * 0.2); f3115(c2_85303, Value((W6_85301 / 2.0)), (H5_85302 - 4.0), Value(m3_85300), f3_85299, time_85297, t215706, 0.0, ({ const Value t215705 = ({ const Value t215704 = get(get(self, NM(623), SITE(135468)), NM(321), SITE(135469)); !t215704.none() ? t215704 : get(self, NM(876), SITE(135470)); }); !t215705.none() ? t215705 : Value(0.0); })); });
}
// right 130949
Value w14646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t215873; t215873 = ({ const Value t215876 = ({ const Value t215875 = ({ Value t215874 = G.ENDS_3539; element(t215874, get(self, NM(907), SITE(135658))); }); if (t215875.none()) goto L215872; get(t215875, NM(3149), SITE(135659)); }); if (t215876.none()) goto L215872; get(t215876, NM(301), SITE(135660)); }); L215872: t215873; }), TX(32)));
}
// dot2 131453
Value f14684(Value m3_85609, Value y_85610, Value c2_85611, Value big3_85612, Value x_85586, double P14_85594, Value FIN_85590, Value end_85589, double W6_85595) { 
double p_85613 = f14681(m3_85609, P14_85594, FIN_85590, end_85589, W6_85595);
(void)({ const Value t216767 = c2_85611; set(x_85586, NM(49), t216767, SITE(136643)); t216767; });
(void)({ const Value t216768 = x_85586; ({ const Value t216769[] = {Value(f14681(Value(0.0), P14_85594, FIN_85590, end_85589, W6_85595)), Value((num(y_85610) - (truthy(big3_85612) ? 0.5 : 0.0))), Value((p_85613 - f14681(Value(0.0), P14_85594, FIN_85590, end_85589, W6_85595))), Value((truthy(big3_85612) ? 3.0 : 2.0))}; invoke(t216768, NM(73), SITE(136644), t216769, uint32_t(4)); }); });
double q2_85614 = (truthy(big3_85612) ? 1.35 : 1.1);
(void)({ const Value t216770 = x_85586; invoke(t216770, NM(148), SITE(136645), nullptr, uint32_t(0)); });
(void)({ const Value t216771 = x_85586; ({ const Value t216772[] = {Value((p_85613 + (6.0 * q2_85614))), add(y_85610, Value(0.7))}; invoke(t216771, NM(149), SITE(136646), t216772, uint32_t(2)); }); });
(void)({ const Value t216773 = x_85586; ({ const Value t216774[] = {Value((p_85613 - (5.0 * q2_85614))), Value((num(add(y_85610, Value(0.7))) - (4.5 * q2_85614)))}; invoke(t216773, NM(62), SITE(136647), t216774, uint32_t(2)); }); });
(void)({ const Value t216775 = x_85586; ({ const Value t216776[] = {Value((p_85613 - (5.0 * q2_85614))), add(add(y_85610, Value(0.7)), Value((4.5 * q2_85614)))}; invoke(t216775, NM(62), SITE(136648), t216776, uint32_t(2)); }); });
(void)({ const Value t216777 = x_85586; invoke(t216777, NM(74), SITE(136649), nullptr, uint32_t(0)); });
return undefined;
}
// function 131488
Value w14693(const Call& c) { (void)c;     Value c2_85633 = c[0]; 
return Value(equal(get(get(c2_85633, NM(1183), SITE(136674)), NM(3287), SITE(136675)), Value(10.0)));
}
// n3 131948
Value f14771(Value m3_85808, bool ft_85801) { 
return (ft_85801 ? add(({ const Value t217380 = Value((num(m3_85808) * 3.2808)); ({ const Value t217381[] = {Value(1.0)}; invoke(t217380, NM(81), SITE(137269), t217381, uint32_t(1)); }); }), TX(1721)) : add(({ const Value t217382 = m3_85808; ({ const Value t217383[] = {Value(2.0)}; invoke(t217382, NM(81), SITE(137270), t217383, uint32_t(1)); }); }), TX(1613)));
}
// constructor 132184
Value w14791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_85861 = c[0]; Value t217487 = c[1]; if (t217487.undef()) t217487 = Value(object()); const Value t217488 = t217487; needObject(t217488); Value t217489 = get(t217488, NM(1283), SITE(137417)); if (t217489.undef()) t217489 = get(global(NM(39), SITE(137418)), NM(1283), SITE(137419)); Value random_85862 = t217489; Value t217490 = get(t217488, NM(1802), SITE(137420)); if (t217490.undef()) t217490 = null; Value log_85863 = t217490; 
(void)({ const Value t217491 = host4_85861; set(self, NM(103), t217491, SITE(137421)); t217491; });
(void)({ const Value t217492 = random_85862; set(self, NM(1282), t217492, SITE(137422)); t217492; });
(void)({ const Value t217493 = log_85863; set(self, NM(1802), t217493, SITE(137423)); t217493; });
(void)({ const Value t217494 = Value(array()); set(self, NM(3326), t217494, SITE(137424)); t217494; });
(void)({ const Value t217495 = Value(object()); set(self, NM(1752), t217495, SITE(137425)); t217495; });
(void)({ const Value t217496 = construct(global(NM(511), SITE(137426)), nullptr, uint32_t(0)); set(self, NM(2741), t217496, SITE(137427)); t217496; });
(void)({ const Value t217497 = Value(object()); set(self, NM(657), t217497, SITE(137428)); t217497; });
(void)({ const double t217498 = 0.7; set(self, NM(2188), Value(t217498), SITE(137429)); t217498; });
(void)({ const double t217499 = 0.6; set(self, NM(3327), Value(t217499), SITE(137430)); t217499; });
(void)({ const double t217500 = 0.5; set(self, NM(1019), Value(t217500), SITE(137431)); t217500; });
(void)({ const Value t217501 = TX(2984); set(self, NM(997), t217501, SITE(137432)); t217501; });
(void)({ const double t217502 = 0.0; set(self, NM(3328), Value(t217502), SITE(137433)); t217502; });
(void)({ const double t217503 = 0.0; set(self, NM(907), Value(t217503), SITE(137434)); t217503; });
(void)({ const double t217504 = 402.0; set(self, NM(1609), Value(t217504), SITE(137435)); t217504; });
(void)({ const double t217505 = 0.0; set(self, NM(239), Value(t217505), SITE(137436)); t217505; });
(void)({ const double t217506 = 0.0; set(self, NM(89), Value(t217506), SITE(137437)); t217506; });
(void)({ const double t217507 = 0.0; set(self, NM(100), Value(t217507), SITE(137438)); t217507; });
(void)({ const Value t217508 = Value(object()); set(self, NM(2675), t217508, SITE(137439)); t217508; });
(void)({ const Value t217509 = Value(object()); set(self, NM(574), t217509, SITE(137440)); t217509; });
(void)({ const Value t217510 = Value(object()); set(self, NM(3329), t217510, SITE(137441)); t217510; });
(void)({ const Value t217511 = Value(array()); set(self, NM(3330), t217511, SITE(137442)); t217511; });
(void)({ const Value t217512 = Value(object()); set(self, NM(649), t217512, SITE(137443)); t217512; });
(void)({ const Value t217513 = Value(object()); set(self, NM(1904), t217513, SITE(137444)); t217513; });
(void)({ const Value t217514 = Value(object()); set(self, NM(605), t217514, SITE(137445)); t217514; });
(void)({ const Value t217515 = Value(array()); set(self, NM(1331), t217515, SITE(137446)); t217515; });
(void)({ const Value t217516 = Value(array()); set(self, NM(560), t217516, SITE(137447)); t217516; });
(void)({ const double t217517 = 0.2; set(self, NM(3331), Value(t217517), SITE(137448)); t217517; });
(void)({ const double t217518 = 0.0; set(self, NM(3332), Value(t217518), SITE(137449)); t217518; });
(void)({ const double t217519 = 0.0; set(self, NM(1999), Value(t217519), SITE(137450)); t217519; });
(void)({ const double t217520 = 0.0; set(self, NM(3333), Value(t217520), SITE(137451)); t217520; });
(void)({ const Value t217521 = made(SHAPE(2060), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2884), t217521, SITE(137452)); t217521; });
(void)({ const Value t217522 = self; invoke(t217522, NM(1321), SITE(137453), nullptr, uint32_t(0)); });
(void)({ const double t217523 = 6.0; set(self, NM(3338), Value(t217523), SITE(137454)); t217523; });
return self;
}
// again 132429
Value w14804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217737 = self; invoke(t217737, NM(1321), SITE(137632), nullptr, uint32_t(0)); });
(void)({ const double t217738 = 0.0; set(self, NM(1999), Value(t217738), SITE(137633)); t217738; });
(void)({ const double t217739 = 0.0; set(self, NM(3332), Value(t217739), SITE(137634)); t217739; });
(void)({ const Value t217742 = ({ const Value t217740 = get(self, NM(560), SITE(137635)); ({ const Value t217741[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t217740, NM(4), SITE(137636), t217741, uint32_t(1)); }); }); set(self, NM(560), t217742, SITE(137637)); t217742; });
double one7_85887 = 0.0;
for (Walk t217743(({ Arr* t217744 = array(1); spread(t217744, get(self, NM(1331), SITE(137638))); Value{t217744}; })); t217743.next();) { Value v_85889 = t217743.now();
if ((({ Value t217745 = get(v_85889, NM(618), SITE(137639)); (num(t217745) - num(get(self, NM(89), SITE(137640)))); }) > 2.5)) {
(void)({ const Value t217746 = self; ({ const Value t217747[] = {v_85889, Value((truthy(({ const double t217748 = one7_85887; one7_85887 = (t217748 + 1.0); t217748; })) ? 0.9 : 2.5))}; invoke(t217746, NM(890), SITE(137641), t217747, uint32_t(2)); }); });
}
}
return undefined;
}
// worry 132548
Value w14811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85911 = get(self, NM(916), SITE(137762));
if (truthy(({ const Value t217887 = ({ const Value t217886 = ({ const bool t217884 = (looseEqual(get(n3_85911, NM(3361), SITE(137763)), null) || !truthy(get(n3_85911, NM(1219), SITE(137764)))); t217884 ? Value(t217884) : get(n3_85911, NM(1915), SITE(137765)); }); truthy(t217886) ? t217886 : Value(({ Value t217885 = get(self, NM(89), SITE(137766)); less(t217885, get(n3_85911, NM(3361), SITE(137767)), 0); })); }); truthy(t217887) ? t217887 : Value(less(get(n3_85911, NM(3362), SITE(137768)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t217888 = n3_85911; const Value t217890 = get(t217888, NM(3362), SITE(137769)); const double t217891 = (num(t217890) + 1.0); set(t217888, NM(3362), Value(t217891), SITE(137770)); t217891; });
(void)({ const Value t217894 = ({ Value t217893 = add(get(self, NM(89), SITE(137771)), Value(5.0)); add(t217893, Value((5.0 * num(({ const Value t217892 = self; invoke(t217892, NM(1282), SITE(137772), nullptr, uint32_t(0)); }))))); }); set(n3_85911, NM(3361), t217894, SITE(137773)); t217894; });
if (({ Value t217896 = ({ const Value t217895 = self; invoke(t217895, NM(1282), SITE(137774), nullptr, uint32_t(0)); }); less(t217896, Value((0.35 + (0.5 * num(get(self, NM(3327), SITE(137775)))))), 0); })) {
(void)({ const Value t217897 = self; ({ const Value t217898[] = {Value(3.0), listed({TX(13464), TX(13465), TX(13460)}), made(SHAPE(2062), {Value(0.25)})}; invoke(t217897, NM(866), SITE(137776), t217898, uint32_t(3)); }); });
}
return undefined;
}
// function 133252
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_86229 = c[0]; 
return Value((({ double t219308 = ({ double t219305 = ({ Value t219303 = ({ const Value t219300 = e_86229; ({ const Value t219301[] = {TX(13493), TX(329)}; invoke(t219300, NM(6), SITE(139017), t219301, uint32_t(2)); }); }); (num(t219303) * (truthy(({ const Value t219302[] = {e_86229, TX(13494), TX(13495)}; call(G.at9_3969, undefined, t219302, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t219305 * num(({ Value t219304 = get(e_86229, NM(437), SITE(139018)); add(t219304, Value((0.3 * num(get(e_86229, NM(3414), SITE(139019)))))); }))); }); (t219308 * num(add(Value(0.35), ({ const Value t219306 = e_86229; ({ const Value t219307[] = {Value(20.0), Value(160.0)}; invoke(t219306, NM(510), SITE(139020), t219307, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133365
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value e_86333 = c[0]; 
return Value((({ Value t220042 = ({ double t220036 = (0.6 * num(({ const Value t220020 = e_86333; ({ const Value t220021[] = {TX(253)}; invoke(t220020, NM(6), SITE(139352), t220021, uint32_t(1)); }); }))); add(Value(t220036), ({ const Value t220035 = ({ const Value t220032 = ({ const Value t220029 = ({ const Value t220026 = ({ const Value t220022 = e_86333; ({ const Value t220023[] = {TX(13536), Value(1400.0)}; invoke(t220022, NM(2053), SITE(139353), t220023, uint32_t(2)); }); }); truthy(t220026) ? t220026 : ({ const Value t220024 = e_86333; ({ const Value t220025[] = {TX(13537), Value(1400.0)}; invoke(t220024, NM(2053), SITE(139354), t220025, uint32_t(2)); }); }); }); truthy(t220029) ? t220029 : ({ const Value t220027 = e_86333; ({ const Value t220028[] = {TX(13538), Value(900.0)}; invoke(t220027, NM(2053), SITE(139355), t220028, uint32_t(2)); }); }); }); truthy(t220032) ? t220032 : ({ const Value t220030 = e_86333; ({ const Value t220031[] = {TX(13535), Value(1500.0)}; invoke(t220030, NM(2053), SITE(139356), t220031, uint32_t(2)); }); }); }); truthy(t220035) ? t220035 : ({ const Value t220033 = e_86333; ({ const Value t220034[] = {TX(7194), Value(900.0)}; invoke(t220033, NM(2053), SITE(139357), t220034, uint32_t(2)); }); }); })); }); (num(t220042) * ({ Value t220041 = ({ const Value t220037[] = {e_86333}; call(G.work_3972, undefined, t220037, uint32_t(1)); }); Jmax(num(t220041), ({ double t220040 = (0.5 * num(({ const Value t220038[] = {e_86333}; call(G.week_3971, undefined, t220038, uint32_t(1)); }))); (t220040 * num(({ const Value t220039[] = {e_86333, Value(5.5), Value(7.2)}; call(G.hours_3970, undefined, t220039, uint32_t(3)); }))); })); })); }) * 0.4));
}
// old2 133949
Value w15304(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86691 = c.fn->held_()[0];  Value k2_86707 = c[0]; 
return Value((num(t_86691) - num(({ const Value t222125 = ({ const Value t222123 = get(self, NM(2675), SITE(140710)); ({ const Value t222124[] = {k2_86707}; invoke(t222123, NM(325), SITE(140711), t222124, uint32_t(1)); }); }); !t222125.none() ? t222125 : Value((-1000000000.0)); }))));
}
// function 134022
Value w15316(const Call& c) { (void)c;   const Value v_86748 = c.fn->held_()[0];  Value r_86752 = c[0]; 
return Value(equal(get(r_86752, NM(321), SITE(140809)), v_86748));
}
// clock 134038
Value w15319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86755 = c[0]; 
Value e_86756 = get(self, NM(284), SITE(140816)); Value h4_86757 = get(o_86755, NM(292), SITE(140817));
if ((looseEqual(h4_86757, null) || !(equal(get(e_86756, NM(287), SITE(140818)), TX(12)) || equal(get(e_86756, NM(287), SITE(140819)), TX(19))))) {
return undefined;
}
double q2_86758 = std::floor(((num(h4_86757) * 4.0) + 0.000001));
if ((equal(get(self, NM(1522), SITE(140820)), null) || (std::fabs((q2_86758 - num(get(self, NM(1522), SITE(140821))))) > 1.0))) {
{
(void)({ const double t222244 = q2_86758; set(self, NM(1522), Value(t222244), SITE(140822)); t222244; });
return undefined;
}
}
if (equal(Value(q2_86758), get(self, NM(1522), SITE(140823)))) {
return undefined;
}
(void)({ const double t222245 = q2_86758; set(self, NM(1522), Value(t222245), SITE(140824)); t222245; });
if (truthy(({ const Value t222250 = ({ const bool t222247 = ({ Value t222246 = get(self, NM(89), SITE(140825)); less(t222246, get(self, NM(1309), SITE(140826)), 0); }); t222247 ? Value(t222247) : get(e_86756, NM(569), SITE(140827)); }); truthy(t222250) ? t222250 : Value(!truthy(lengthOf(({ const Value t222248 = self; ({ const Value t222249[] = {TX(4341)}; invoke(t222248, NM(3443), SITE(140828), t222249, uint32_t(1)); }); }), SITE(140829)))); }))) {
return undefined;
}
Value C3_86759 = element(({ const Value t222253 = ({ const Value t222251 = get(self, NM(1394), SITE(140830)); ({ const Value t222252[] = {Value(function(w15320, "", 1, {self}, 2))}; invoke(t222251, NM(4), SITE(140831), t222252, uint32_t(1)); }); }); ({ const Value t222254[] = {Value(function(w15321, "", 2, {self}, 2))}; invoke(t222253, NM(21), SITE(140832), t222254, uint32_t(1)); }); }), 0.0);
if (!truthy(C3_86759)) {
return undefined;
}
double H5_86760 = Jmod((Jmod(std::floor((q2_86758 / 4.0)), 24.0) + 24.0), 24.0); double n3_86761 = Jmod((Jmod(q2_86758, 4.0) + 4.0), 4.0); bool sleep_86762 = (((H5_86760 >= 22.0) || (H5_86760 < 6.0)) && less(({ const Value t222255[] = {get(C3_86759, NM(296), SITE(140833)), Value(41.0)}; call(G.hash_28, undefined, t222255, uint32_t(2)); }), Value(0.55), 0));
if (sleep_86762) {
return undefined;
}
double pitch_86763 = (0.86 + (0.3 * num(({ const Value t222256[] = {get(C3_86759, NM(296), SITE(140834)), Value(40.0)}; call(G.hash_28, undefined, t222256, uint32_t(2)); })))); double hour_86764 = (truthy(n3_86761) ? 0.0 : ({ const double t222257 = Jmod(H5_86760, 12.0); truthy(t222257) ? t222257 : 12.0; })); double small9_86765 = ({ const double t222259 = n3_86761; truthy(t222259) ? t222259 : (less(({ const Value t222258[] = {get(C3_86759, NM(296), SITE(140835)), Value(42.0)}; call(G.hash_28, undefined, t222258, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring5_86766 = Value(function(w15322, "ring5", 4, {C3_86759, self}, 2)); Value own8_86767 = Value(function(w15324, "own8", 2, {C3_86759, self}, 2)); Value low9_86768 = ({ const Value t222260[] = {TX(4341), Value(46.0)}; call(own8_86767, undefined, t222260, uint32_t(2)); }); Value high4_86769 = ({ const Value t222262 = ({ const Value t222261[] = {TX(13557), Value(47.0)}; call(own8_86767, undefined, t222261, uint32_t(2)); }); truthy(t222262) ? t222262 : low9_86768; });
double w_86770 = 0.4;
{ double i_86784 = 0.0;
for (; (i_86784 < small9_86765); (i_86784 = (i_86784 + 1.0)), (void)(w_86770 = (w_86770 + 1.55))) {
(void)({ const Value t222264[] = {high4_86769, Value(w_86770), Value((pitch_86763 * 1.12)), Value(106.0)}; call(ring5_86766, undefined, t222264, uint32_t(4)); });
} }
if (truthy(small9_86765)) {
(void)(w_86770 = (w_86770 + 1.3));
}
double beat2_86771 = (2.1 + (0.7 * num(({ const Value t222265[] = {get(C3_86759, NM(296), SITE(140836)), Value(43.0)}; call(G.hash_28, undefined, t222265, uint32_t(2)); }))));
{ double i_86785 = 0.0;
for (; (i_86785 < hour_86764); (i_86785 = (i_86785 + 1.0)), (void)(w_86770 = ({ double t222267 = w_86770; (t222267 + (beat2_86771 + (0.02 * num(({ const Value t222266 = self; invoke(t222266, NM(1282), SITE(140837), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t222269[] = {low9_86768, Value(w_86770), Value(pitch_86763), Value(111.0)}; call(ring5_86766, undefined, t222269, uint32_t(4)); });
} }
(void)({ Value t222271; t222271 = ({ const Value t222272 = self; const Value t222273 = get(t222272, NM(1802), SITE(140838)); if (t222273.none()) goto L222270; ({ const Value t222274[] = {made(SHAPE(2093), {get(self, NM(89), SITE(140839)), Value(hour_86764), Value(small9_86765), h4_86757})}; call(t222273, t222272, t222274, uint32_t(1)); }); }); L222270: t222271; });
Value P14_86772 = ({ const Value t222275 = self; ({ const Value t222276[] = {TX(13558)}; invoke(t222275, NM(3443), SITE(140840), t222276, uint32_t(1)); }); }); Value feast_86773 = ({ const bool t222280 = !truthy(n3_86761); !t222280 ? Value(t222280) : ({ const bool t222279 = (((H5_86760 == 18.0) || (H5_86760 == 12.0)) && less(({ const Value t222277[] = {get(C3_86759, NM(296), SITE(140841)), Value(44.0)}; call(G.hash_28, undefined, t222277, uint32_t(2)); }), Value(0.75), 0)); t222279 ? Value(t222279) : ({ const Value t222278 = get(e_86756, NM(3416), SITE(140842)); !truthy(t222278) ? t222278 : Value((H5_86760 == 10.0)); }); }); });
if (truthy(({ const Value t222281 = lengthOf(P14_86772, SITE(140843)); !truthy(t222281) ? t222281 : feast_86773; }))) {
{
(void)(w_86770 = (w_86770 + 4.0));
{ double i_86786 = 0.0;
for (; (i_86786 < 3.0); (i_86786 = (i_86786 + 1.0))) {
{
Value k_86787 = element(P14_86772, ({ double t222285 = double(i32(({ Value t222284 = ({ const Value t222283[] = {get(C3_86759, NM(296), SITE(140844)), Value(45.0)}; call(G.hash_28, undefined, t222283, uint32_t(2)); }); (num(t222284) * num(lengthOf(P14_86772, SITE(140845)))); })) | i32(0.0)); Jmod(t222285, num(lengthOf(P14_86772, SITE(140846)))); }));
(void)({ const Value t222286[] = {k_86787, Value(w_86770), Value(pitch_86763), Value(108.0)}; call(ring5_86766, undefined, t222286, uint32_t(4)); });
(void)(w_86770 = ({ double t222289 = w_86770; (t222289 + ((num(({ const Value t222287 = get(self, NM(133), SITE(140847)); ({ const Value t222288[] = {k_86787}; invoke(t222287, NM(169), SITE(140848), t222288, uint32_t(1)); }); })) / pitch_86763) - 1.6)); }));
}
} }
}
}
(void)({ const Value t222291 = add(({ Value t222290 = get(self, NM(89), SITE(140849)); add(t222290, Value(w_86770)); }), Value(45.0)); set(self, NM(1309), t222291, SITE(140850)); t222291; });
return undefined;
}
// play 134376
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86905 = c[0]; 
return ({ const Value t222757 = self; ({ const Value t222758[] = {q2_86905}; invoke(t222757, NM(63), SITE(141323), t222758, uint32_t(1)); }); });
}
// stop 134376
Value w15354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86906 = c[0]; Value s2_86907 = c[1]; 
return ({ const Value t222759 = self; ({ const Value t222760[] = {v_86906, s2_86907}; invoke(t222759, NM(890), SITE(141324), t222760, uint32_t(2)); }); });
}
// plan 136195
Value w15574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87735 = c[0]; Value h4_87736 = c[1]; 
Value A3_87737 = ({ Value t225426 = G.ART_1142; element(t225426, get(self, NM(302), SITE(143916))); }); Value v_87738 = get(self, NM(321), SITE(143917)); Value len_87739 = lengthOf(A3_87737, SITE(143918)); double k_87740 = ({ double t225429 = (num(w_87735) / num(({ Value t225427 = add(len_87739, Value(G.LEFT2_4042)); add(t225427, Value(G.RIGHT2_4043)); }))); double t225430 = ({ double t225428 = (num(h4_87736) * 0.43); (t225428 / num(get(A3_87737, NM(481), SITE(143919)))); }); Jmin(Jmin(t225429, t225430), (num(h4_87736) * 0.3)); }); double g_87741 = Jround((num(h4_87736) - num(({ const Value t225431[] = {Value((0.96 * k_87740)), Value((num(h4_87736) * 0.15)), Value((num(h4_87736) * 0.27))}; call(G.clamp22_4038, undefined, t225431, uint32_t(3)); })))); double rest5_87742 = (num(w_87735) - (k_87740 * num(({ Value t225432 = add(len_87739, Value(G.LEFT2_4042)); add(t225432, Value(G.RIGHT2_4043)); }))));
(void)({ const double t225433 = k_87740; set(v_87738, NM(88), Value(t225433), SITE(143920)); t225433; });
(void)({ const double t225434 = g_87741; set(v_87738, NM(33), Value(t225434), SITE(143921)); t225434; });
(void)({ const Value t225435 = w_87735; set(v_87738, NM(32), t225435, SITE(143922)); t225435; });
(void)({ const Value t225436 = h4_87736; set(v_87738, NM(103), t225436, SITE(143923)); t225436; });
(void)({ const double t225438 = ({ double t225437 = ((G.LEFT2_4042 * k_87740) + (rest5_87742 * 0.47)); (t225437 - (num(get(A3_87737, NM(171), SITE(143924))) * k_87740)); }); set(self, NM(1036), Value(t225438), SITE(143925)); t225438; });
(void)({ const double t225439 = (rest5_87742 / k_87740); set(self, NM(3516), Value(t225439), SITE(143926)); t225439; });
(void)({ const double t225440 = (g_87741 - (0.3 * k_87740)); set(self, NM(107), Value(t225440), SITE(143927)); t225440; });
(void)({ const double t225441 = (g_87741 - (0.2 * k_87740)); set(self, NM(808), Value(t225441), SITE(143928)); t225441; });
Value sw_87743 = ({ const Value t225442[] = {Value((num(w_87735) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4038, undefined, t225442, uint32_t(3)); });
double y02_87744 = Jmax(15.0, (num(h4_87736) * 0.1)); Value sh2_87745 = ({ const Value t225443[] = {Value((((g_87741 - (num(get(A3_87737, NM(481), SITE(143929))) * k_87740)) - 7.0) - y02_87744)), Value(38.0), Value((num(sw_87743) * 0.46))}; call(G.clamp22_4038, undefined, t225443, uint32_t(3)); });
Value E2_87746 = ({ Value t225445; t225445 = ({ const Value t225446 = get(A3_87737, NM(1027), SITE(143930)); if (t225446.none()) goto L225444; element(t225446, 0.0); }); L225444: t225445; }); double hose2_87747 = (truthy(({ const Value t225453 = ({ const Value t225451 = ({ const Value t225450 = E2_87746; !truthy(t225450) ? t225450 : Value(!equal(get(get(self, NM(2108), SITE(143935)), NM(9), SITE(143936)), TX(6681))); }); !truthy(t225451) ? t225451 : Value(less(get(E2_87746, NM(33), SITE(143937)), Value(1.6), 2)); }); !truthy(t225453) ? t225453 : Value(({ Value t225452 = get(E2_87746, NM(0), SITE(143938)); less(t225452, add(get(A3_87737, NM(171), SITE(143939)), Value(0.5)), 2); })); })) ? (num(({ const Value t225447 = get(self, NM(321), SITE(143931)); ({ const Value t225448[] = {Value(({ Value t225449 = get(E2_87746, NM(0), SITE(143932)); Jmin(num(t225449), num(get(A3_87737, NM(171), SITE(143933)))); }))}; invoke(t225447, NM(300), SITE(143934), t225448, uint32_t(1)); }); })) - (0.7 * k_87740)) : 0.0);
if (truthy(hose2_87747)) {
(void)(sw_87743 = ({ const Value t225454[] = {Value((num(add(({ const Value t225455 = get(self, NM(321), SITE(143940)); ({ const Value t225456[] = {get(A3_87737, NM(646), SITE(143941))}; invoke(t225455, NM(300), SITE(143942), t225456, uint32_t(1)); }); }), Value((1.95 * k_87740)))) - hose2_87747)), Value(Jmin(130.0, num(sw_87743))), sw_87743}; call(G.clamp22_4038, undefined, t225454, uint32_t(3)); }));
}
(void)({ const Value t225462 = listed({({ const Value t225457[] = {Value(Jmax(({ Value t225461 = ({ const Value t225458 = get(self, NM(321), SITE(143943)); ({ const Value t225459[] = {Value((num(({ Value t225460 = get(A3_87737, NM(171), SITE(143944)); add(t225460, get(A3_87737, NM(646), SITE(143945))); })) / 2.0))}; invoke(t225458, NM(300), SITE(143946), t225459, uint32_t(1)); }); }); (num(t225461) - (num(sw_87743) / 2.0)); }), hose2_87747)), Value(8.0), Value(((num(w_87735) - num(sw_87743)) - 8.0))}; call(G.clamp22_4038, undefined, t225457, uint32_t(3)); }), Value(y02_87744), sw_87743, sh2_87745}); set(self, NM(454), t225462, SITE(143947)); t225462; });
return undefined;
}
// front 137313
Value w15644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88319 = c[0]; Value Y_88320 = c[1]; Value k_88321 = c[2]; Value len_88322 = c[3]; Value t227059 = c[4]; if (t227059.undef()) t227059 = Value(0.0); Value lamps3_88323 = t227059; 
Value K_88324 = get(self, NM(965), SITE(145181));
if (!truthy(K_88324)) {
return undefined;
}
(void)({ const Value t227060 = self; invoke(t227060, NM(78), SITE(145182), nullptr, uint32_t(0)); });
(void)({ const Value t227061 = get(self, NM(433), SITE(145183)); ({ const Value t227062[] = {K_88324, made(SHAPE(2179), {X_88319, Y_88320, k_88321, len_88322, lamps3_88323, Value(array()), Value(function(w15645, "laneZ", 0, {}, 2))})}; invoke(t227061, NM(473), SITE(145184), t227062, uint32_t(2)); }); });
return undefined;
}
// three 137987
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(328), SITE(146014)), NM(2236), SITE(146015))) && !truthy(get(self, NM(3275), SITE(146016)))));
}
// forNew 139814
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value i_89045 = c[0]; 
return ({ const Value t229299 = ({ const Value t229298 = element(G.CARS3_4135, i_89045); !truthy(t229298) ? t229298 : Value(!truthy(({ const Value t229296 = listed({TX(2795), TX(1172)}); ({ const Value t229297[] = {get(element(G.CARS3_4135, i_89045), NM(9), SITE(147679))}; invoke(t229296, NM(401), SITE(147680), t229297, uint32_t(1)); }); }))); }); !truthy(t229299) ? t229299 : Value(less(get(element(G.CARS3_4135, i_89045), NM(1838), SITE(147681)), Value(3.0), 2)); });
}
// function 139861
Value w15894(const Call& c) { (void)c;   const Value id_89073 = c.fn->held_()[0];  Value c2_89074 = c[0]; 
return Value(({ Value t229348 = get(c2_89074, NM(1), SITE(147737)); equal(t229348, Value(num(id_89073))); }));
}
// function 139865
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value k_89079 = c[0]; 
return glue({({ const Value t229355 = get(element(G.GEAR_4219, k_89079), NM(18), SITE(147741)); invoke(t229355, NM(1872), SITE(147742), nullptr, uint32_t(0)); }), TX(335), ({ const Value t229356[] = {get(element(G.GEAR_4219, k_89079), NM(593), SITE(147743))}; call(G.money_4124, undefined, t229356, uint32_t(1)); })});
}
// hornAt 139956
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89108 = c[0]; 
return ({ const Value t229401 = ({ const Value t229399 = G.HORNS2_4227; ({ const Value t229400[] = {Value(function(w15910, "", 1, {n3_89108}, 2))}; invoke(t229399, NM(469), SITE(147765), t229400, uint32_t(1)); }); }); truthy(t229401) ? t229401 : null; });
}
// title 140375
Value w16006(const Call& c) { (void)c;      
return TX(13868);
}
// function 141090
Value w16107(const Call& c) { (void)c;     Value x_89455 = c[0]; 
return Value(!truthy(get(x_89455, NM(1763), SITE(148679))));
}
// kms 142281
Value w16178(const Call& c) { (void)c;     Value v_89610 = c[0]; 
return glue({({ const Value t230980 = Value((less(v_89610, Value(20.0), 0) ? (Jround((num(v_89610) * 10.0)) / 10.0) : Jround(num(v_89610)))); ({ const Value t230981[] = {TX(1720)}; invoke(t230980, NM(1432), SITE(149030), t230981, uint32_t(1)); }); }), TX(1716)});
}
// function 142410
Value w16256(const Call& c) { (void)c;     Value x_89776 = c[0]; 
return get(x_89776, NM(101), SITE(149924));
}
// function 142429
Value w16275(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89759 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1]; const Value m3_89803 = c.fn->held_()[2];  Value h4_89804 = c[0]; 
Value q2_89805 = ({ const Value t231916[] = {s2_89759, c2_89762, h4_89804}; call(G.mixJob_4289, undefined, t231916, uint32_t(3)); });
return ({ const Value t231917[] = {glue({({ const Value t231918[] = {m3_89803}; call(G.cap2_4188, undefined, t231918, uint32_t(1)); }), TX(3258), (equal(h4_89804, TX(2701)) ? TX(14402) : element(({ const Value t231919 = get(element(G.HANDS_4159, h4_89804), NM(18), SITE(150004)); ({ const Value t231920[] = {TX(335)}; invoke(t231919, NM(45), SITE(150005), t231920, uint32_t(1)); }); }), 0.0))}), listed({TX(4247), get(c2_89762, NM(1), SITE(150006)), m3_89803, h4_89804}), made(SHAPE(642), {get(q2_89805, NM(639), SITE(150007)), Value((equal(h4_89804, TX(2701)) ? 1.0 : 0.0)), ({ const Value t231922 = glue({(equal(m3_89803, TX(13808)) ? glue({TX(2648), ({ const Value t231921[] = {Value((f4384(c2_89762, undefined, undefined) * 0.006))}; call(G.sec4_4126, undefined, t231921, uint32_t(1)); }), TX(14403)}) : TX(14404)), TX(335), (equal(h4_89804, TX(2701)) ? (truthy(get(c2_89762, NM(1812), SITE(150009))) ? TX(14405) : glue({TX(14406), Value(Jround((num(get(q2_89805, NM(893), SITE(150008))) * 100.0))), TX(14407)})) : TX(26))}); invoke(t231922, NM(1034), SITE(150010), nullptr, uint32_t(0)); }), (truthy(({ const Value t231928[] = {s2_89759, c2_89762}; call(G.ready5_4215, undefined, t231928, uint32_t(2)); })) ? (truthy(({ const Value t231927 = ({ const bool t231926 = equal(({ Value t231924; t231924 = ({ const Value t231925 = get(c2_89762, NM(688), SITE(150011)); if (t231925.none()) goto L231923; get(t231925, NM(88), SITE(150012)); }); L231923: t231924; }), m3_89803); !t231926 ? Value(t231926) : get(get(c2_89762, NM(688), SITE(150013)), NM(1228), SITE(150014)); }); !truthy(t231927) ? t231927 : get(get(c2_89762, NM(688), SITE(150015)), NM(2201), SITE(150016)); })) ? TX(13964) : TX(26)) : TX(2862))})}; call(G.ch_4333, undefined, t231917, uint32_t(3)); });
}
// function 142468
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     const Value t232123 = listOf(c[0]); Value k_89858 = element(t232123, 0.0); Value m3_89859 = element(t232123, 1.0); 
const Value t232126 = listOf(({ const Value t232124 = k_89858; ({ const Value t232125[] = {TX(2621)}; invoke(t232124, NM(45), SITE(150246), t232125, uint32_t(1)); }); })); Value i_89860 = element(t232126, 0.0); Value d_89861 = element(t232126, 1.0);
return glue({({ const Value t232127[] = {Value(num(i_89860))}; call(G.carName_4141, undefined, t232127, uint32_t(1)); }), TX(2677), (equal(d_89861, TX(1419)) ? TX(3200) : TX(3201)), TX(2677), ({ const Value t232128[] = {get(m3_89859, NM(1919), SITE(150247)), Value(3.0)}; call(G.sec4_4126, undefined, t232128, uint32_t(2)); })});
}
// fuel 142670
Value w16349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89955 = c[0]; 
return Value(({ Value t232451 = get(({ const Value t232446[] = {get(({ Value t232447 = get(get(self, NM(3282), SITE(150636)), NM(1371), SITE(150637)); element(t232447, get(get(r_89955, NM(907), SITE(150638)), NM(302), SITE(150639))); }), NM(1183), SITE(150640))}; call(G.tankOf_111, undefined, t232446, uint32_t(1)); }), NM(412), SITE(150641)); Jmin(num(t232451), num(({ const Value t232450 = get(get(r_89955, NM(907), SITE(150642)), NM(556), SITE(150643)); !t232450.none() ? t232450 : Value((num(get(({ const Value t232448[] = {get(({ Value t232449 = get(get(self, NM(3282), SITE(150644)), NM(1371), SITE(150645)); element(t232449, get(get(r_89955, NM(907), SITE(150646)), NM(302), SITE(150647))); }), NM(1183), SITE(150648))}; call(G.tankOf_111, undefined, t232448, uint32_t(1)); }), NM(412), SITE(150649))) * 0.35)); }))); }));
}
// still 143452
Value w16436(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6025;
}
// function 143612
Value w16450(const Call& c) { (void)c;   const Value n3_90171 = c.fn->held_()[0]; const Value p_90178 = c.fn->held_()[1]; const Value paper2_90172 = c.fn->held_()[2];  Value w_90208 = c[0]; Value i_90209 = c[1]; 
if (less(n3_90171, Value((0.5 + (0.2 * num(i_90209)))), 0)) {
return undefined;
}
Value r_90210 = add(get(w_90208, NM(313), SITE(151395)), Value(0.025));
(void)({ const Value t233094 = p_90178; ({ const Value t233095[] = {get(w_90208, NM(0), SITE(151396)), get(w_90208, NM(313), SITE(151397)), Value(function(w16451, "", 1, {r_90210, i_90209, w_90208, paper2_90172}, 2))}; invoke(t233094, NM(546), SITE(151398), t233095, uint32_t(3)); }); });
return undefined;
}
// function 143855
Value w16469(const Call& c) { (void)c;     Value c2_90277 = c[0]; 
return ({ const Value t233259 = get(c2_90277, NM(702), SITE(151545)); ({ const Value t233260[] = {({ const Value t233261 = c2_90277; ({ const Value t233262[] = {add(get(get(get(get(c2_90277, NM(99), SITE(151546)), NM(6), SITE(151547)), NM(2147), SITE(151548)), NM(0), SITE(151549)), Value(0.72))}; invoke(t233261, NM(300), SITE(151550), t233262, uint32_t(1)); }); }), Value(({ Value t233263 = get(get(c2_90277, NM(2067), SITE(151551)), NM(808), SITE(151552)); (num(t233263) - (1.45 * num(get(get(c2_90277, NM(2067), SITE(151553)), NM(88), SITE(151554))))); })), Value(function(w16470, "", 1, {c2_90277}, 2))}; invoke(t233259, NM(6), SITE(151555), t233260, uint32_t(3)); }); });
}
// lifting 143918
Value w16485(const Call& c) { (void)c;     Value p_90307 = c[0]; Value G14_90308 = c[1]; Value up6_90309 = c[2]; Value near11_90310 = c[3]; 
return f4676(p_90307, G14_90308, up6_90309, near11_90310);
}
// host 144037
Value w16524(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4421;
}
// function 144066
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90374 = c[0]; 
(void)({ const Value t233436 = p2_90374; ({ const Value t233437[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t233436, NM(82), SITE(151736), t233437, uint32_t(3)); }); });
(void)({ const Value t233438[] = {p2_90374}; call(G.creeper_3717, undefined, t233438, uint32_t(1)); });
return undefined;
}
// function 144690
Value w16586(const Call& c) { (void)c;   const Value c2_90507 = c.fn->held_()[0]; const Value near11_90503 = c.fn->held_()[1]; const Value R3_90508 = c.fn->held_()[2]; const double deck3_90506 = num(c.fn->held_()[3]);  Value p_90509 = c[0]; 
return ({ const Value t233834 = p_90509; ({ const Value t233835[] = {c2_90507, Value(0.0), Value(function(w16587, "", 1, {near11_90503, R3_90508, Value(deck3_90506)}, 2))}; invoke(t233834, NM(546), SITE(151943), t233835, uint32_t(3)); }); });
}
// css9 144724
Value w16595(const Call& c) { (void)c;     Value c2_90530 = c[0]; Value t233893 = c[1]; if (t233893.undef()) t233893 = Value(1.0); Value a2_90531 = t233893; 
return glue({TX(42), element(c2_90530, 0.0), TX(25), element(c2_90530, 1.0), TX(25), element(c2_90530, 2.0), TX(25), a2_90531, TX(43)});
}
// function 144807
Value w16604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90556 = c.fn->held_()[0];  Value m3_90557 = c[0]; Value n3_90558 = c[1]; 
Value o_90559 = ({ const Value t233965 = ({ Value t233964 = get(c2_90556, NM(283), SITE(152037)); element(t233964, add(TX(1348), n3_90558)); }); !t233965.none() ? t233965 : Value(1.0); }); double a2_90560 = ({ double t233970 = (0.012 * std::sin(({ double t233966 = (num(get(c2_90556, NM(89), SITE(152038))) * 0.9); (t233966 + (num(n3_90558) * 2.0)); }))); (t233970 + (({ Value t233969 = ({ const Value t233968 = ({ Value t233967 = get(c2_90556, NM(283), SITE(152039)); element(t233967, add(TX(2796), n3_90558)); }); truthy(t233968) ? t233968 : Value(0.0); }); (num(t233969) * std::sin((num(get(c2_90556, NM(89), SITE(152040))) * 5.0))); }) * 0.3)); });
(void)({ const Value t233971 = get(c2_90556, NM(702), SITE(152041)); ({ const Value t233972[] = {({ const Value t233973 = c2_90556; ({ const Value t233974[] = {m3_90557}; invoke(t233973, NM(300), SITE(152042), t233974, uint32_t(1)); }); }), Value(({ Value t233976 = get(get(c2_90556, NM(2067), SITE(152043)), NM(808), SITE(152044)); (num(t233976) - ({ double t233975 = (G.HIGH5_4422 - 0.1); (t233975 * num(get(get(c2_90556, NM(2067), SITE(152045)), NM(88), SITE(152046)))); })); })), Value(function(w16605, "", 1, {o_90559, Value(a2_90560)}, 2))}; invoke(t233971, NM(6), SITE(152047), t233972, uint32_t(3)); }); });
return undefined;
}
// at 145159
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90749 = c.fn->held_()[0]; const Value t0_90750 = c.fn->held_()[1]; const double x_90748 = num(c.fn->held_()[2]);  Value t_90751 = c[0]; 
return made(SHAPE(2341), {({ const Value t234400 = w_90749; ({ const Value t234401[] = {t_90751}; invoke(t234400, NM(6), SITE(152398), t234401, uint32_t(1)); }); }), made(SHAPE(2347), {Value((less(t_90751, add(t0_90750, Value(1.6)), 0) && less(t_90751, Value(0.1), 1)))}), (truthy(({ const Value t234402[] = {t_90751, t0_90750, add(t0_90750, Value(2.0))}; call(G.on4_4420, undefined, t234402, uint32_t(3)); })) ? listed({Value(function(w16678, "", 1, {Value(x_90748)}, 2))}) : Value(array()))});
}
// function 145181
Value w16684(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90767 = c[0]; 
const Value t234445 = c2_90767; needObject(t234445); Value P14_90768 = get(t234445, NM(99), SITE(152430)); Value w_90769 = ({ const Value t234446[] = {TX(2706), get(P14_90768, NM(562), SITE(152431))}; construct(G.Way2_4397, t234446, uint32_t(2)); });
(void)({ const Value t234455 = ({ const Value t234453 = ({ const Value t234451 = ({ const Value t234449 = ({ const Value t234447 = w_90769; ({ const Value t234448[] = {Value(1.0)}; invoke(t234447, NM(117), SITE(152432), t234448, uint32_t(1)); }); }); ({ const Value t234450[] = {TX(208), Value(3.4), made(SHAPE(2348), {made(SHAPE(1104), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3648)})}; invoke(t234449, NM(899), SITE(152433), t234450, uint32_t(3)); }); }); ({ const Value t234452[] = {TX(4075), Value(2.4), made(SHAPE(793), {made(SHAPE(2349), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t234451, NM(899), SITE(152434), t234452, uint32_t(3)); }); }); ({ const Value t234454[] = {TX(827), Value(1.6)}; invoke(t234453, NM(899), SITE(152435), t234454, uint32_t(2)); }); }); invoke(t234455, NM(85), SITE(152436), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90769, NM(89), SITE(152437)), listed({listed({Value(4.0), TX(2706), TX(14740)})}), ({ const Value t234456 = G.RING_4475; ({ const Value t234457[] = {Value(function(w16685, "", 1, {}, 2))}; invoke(t234456, NM(41), SITE(152438), t234457, uint32_t(1)); }); }), Value(function(w16686, "at", 1, {w_90769, P14_90768}, 2))});
}
// function 146767
Value w16925(const Call& c) { (void)c;      
return Value(1.0);
}
// key 147101
Value w16969(const Call& c) { (void)c;      
return TX(14965);
}
// where 150103
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92331 = c[0]; 
return (truthy(({ Value t238811; t238811 = ({ const Value t238812 = get(self, NM(321), SITE(155797)); if (t238812.none()) goto L238810; get(t238812, NM(2031), SITE(155798)); }); L238810: t238811; })) ? Value((1.0 - num(({ const Value t238808 = q2_92331; !t238808.none() ? t238808 : Value(0.5); })))) : ({ const Value t238809 = q2_92331; !t238809.none() ? t238809 : Value(0.5); }));
}
// function 150526
Value w17406(const Call& c) { (void)c;     Value p2_92597 = c[0]; 
for (Walk t239700(listed({Value(0.03), Value(0.022), Value(0.014)})); t239700.next();) { Value r_92598 = t239700.now();
(void)({ const Value t239701 = p2_92597; ({ const Value t239702[] = {Value(0.0), Value(0.0), Value((num(r_92598) * 0.72)), r_92598, Value(0.0), TX(15119), Value(0.006)}; invoke(t239701, NM(284), SITE(156693), t239702, uint32_t(7)); }); });
}
return undefined;
}
// function 151065
Value w17513(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_92843 = c.fn->held_()[0];  Value p2_92846 = c[0]; 
return ({ const Value t240291[] = {p2_92846, h4_92843}; call(G.lid5_4729, undefined, t240291, uint32_t(2)); });
}
// go 151298
Value w17540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240432 = null; set(self, NM(100), t240432, SITE(157335)); t240432; });
(void)({ const double t240433 = 1.0; set(self, NM(834), Value(t240433), SITE(157336)); t240433; });
(void)({ Value t240435; t240435 = ({ const Value t240436 = get(self, NM(3371), SITE(157337)); const Value t240437 = get(t240436, NM(834), SITE(157338)); if (t240437.none()) goto L240434; call(t240437, t240436, nullptr, uint32_t(0)); }); L240434: t240435; });
return undefined;
}
// function 151931
Value w17638(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93298 = c.fn->held_()[0]; const Value p_93297 = c.fn->held_()[1];  Value a2_93308 = c[0]; Value n3_93309 = c[1]; 
Value o_93310 = ({ const Value t241424 = G.lot3_4791; ({ const Value t241425[] = {c2_93298, n3_93309}; invoke(t241424, NM(84), SITE(157901), t241425, uint32_t(2)); }); });
for (Walk t241426(listed({Value((-1.0)), Value(1.0)})); t241426.next();) { Value s2_93311 = t241426.now();
{
(void)({ const Value t241427 = p_93297; ({ const Value t241428[] = {listed({listed({add(a2_93308, Value((num(s2_93311) * 0.44))), Value(4.69)}), listed({add(a2_93308, Value((num(s2_93311) * 0.93))), Value(4.61)}), listed({add(a2_93308, Value((num(s2_93311) * 0.92))), Value(4.57)}), listed({add(a2_93308, Value((num(s2_93311) * 0.46))), Value(4.64)})}), (less(o_93310, Value(0.3), 1) ? TX(15324) : TX(2404)), Value(0.0)}; invoke(t241427, NM(702), SITE(157902), t241428, uint32_t(3)); }); });
if (less(o_93310, Value(0.01), 1)) {
(void)({ const Value t241429 = p_93297; ({ const Value t241430[] = {add(a2_93308, Value((num(s2_93311) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_93310)))}; invoke(t241429, NM(78), SITE(157903), t241430, uint32_t(5)); }); });
}
}
}
if (less(o_93310, Value(0.01), 1)) {
{
(void)({ const Value t241431 = p_93297; ({ const Value t241432[] = {a2_93308, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_93310))), Value(2.3)}; invoke(t241431, NM(78), SITE(157904), t241432, uint32_t(6)); }); });
(void)({ const Value t241433 = p_93297; ({ const Value t241434[] = {Value((0.35 * num(o_93310))), Value(function(w17639, "", 1, {a2_93308}, 2))}; invoke(t241433, NM(961), SITE(157905), t241434, uint32_t(2)); }); });
}
}
return undefined;
}
// function 152542
Value w17711(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_93549 = c.fn->held_()[0]; const Value b_93550 = c.fn->held_()[1];  Value p2_93558 = c[0]; 
return ({ const Value t242248 = q2_93549; ({ const Value t242249[] = {p2_93558, b_93550, get(self, NM(285), SITE(158599))}; invoke(t242248, NM(808), SITE(158600), t242249, uint32_t(3)); }); });
}
// function 153027
Value w17764(const Call& c) { (void)c;   const double w_93853 = num(c.fn->held_()[0]); const double h4_93854 = num(c.fn->held_()[1]); const double mouth_93857 = num(c.fn->held_()[2]); const double rot_93855 = num(c.fn->held_()[3]);  Value p_93886 = c[0]; 
return ({ const Value t243079 = p_93886; ({ const Value t243080[] = {Value(0.0), Value(0.0), Value(function(w17765, "", 1, {Value(w_93853), Value(h4_93854), Value(mouth_93857)}, 2)), Value(rot_93855)}; invoke(t243079, NM(546), SITE(159287), t243080, uint32_t(4)); }); });
}
// function 153126
Value w17790(const Call& c) { (void)c;   const Value keep4_93969 = c.fn->held_()[0];  Value q2_93975 = c[0]; 
return Value(!truthy(({ const Value t243203 = keep4_93969; ({ const Value t243204[] = {q2_93975}; invoke(t243203, NM(10), SITE(159345), t243204, uint32_t(1)); }); })));
}
// function 153531
Value w17845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94151 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_94152 = c[0]; 
return ({ const Value t243774 = self; ({ const Value t243775[] = {p6_94152, i_94151->v}; invoke(t243774, NM(795), SITE(159801), t243775, uint32_t(2)); }); });
}
// function 153707
Value w17859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_94194 = c.fn->held_()[0];  Value p2_94195 = c[0]; 
(void)({ const Value t243913 = p2_94195; ({ const Value t243914[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15609), G.INK20_4856, Value(0.006)}; invoke(t243913, NM(313), SITE(159902), t243914, uint32_t(7)); }); });
(void)({ const Value t243915 = p2_94195; ({ const Value t243916[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15460), G.INK20_4856, Value(0.006)}; invoke(t243915, NM(313), SITE(159903), t243916, uint32_t(7)); }); });
(void)({ const Value t243917 = self; ({ const Value t243918[] = {p2_94195, TX(15461), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15462), Value(700.0)}; invoke(t243917, NM(60), SITE(159904), t243918, uint32_t(8)); }); });
(void)({ const Value t243919 = p2_94195; ({ const Value t243920[] = {Value(0.5), Value(1.4), Value(0.016), TX(13028), G.INK20_4856, Value(0.006)}; invoke(t243919, NM(133), SITE(159905), t243920, uint32_t(6)); }); });
double W6_94196 = (0.92 / 4.0); double H5_94197 = (1.06 / 5.0);
{ double n3_94198 = 0.0;
for (; ({ double t243922 = n3_94198; (t243922 < G.WEEKS2_4868); }); (n3_94198 = (n3_94198 + 1.0))) {
{
double u_94199 = (0.04 + (Jmod(n3_94198, 4.0) * W6_94196)); double v_94200 = (1.1 - ((double(i32((n3_94198 / 4.0)) | i32(0.0)) + 1.0) * H5_94197));
if (truthy(({ const Value t243923 = raced_94194; ({ const Value t243924[] = {Value((n3_94198 + 1.0))}; invoke(t243923, NM(10), SITE(159906), t243924, uint32_t(1)); }); }))) {
(void)({ const Value t243925 = p2_94195; ({ const Value t243926[] = {Value(u_94199), Value(v_94200), Value(W6_94196), Value(H5_94197), TX(15610), Value(0.0)}; invoke(t243925, NM(313), SITE(159907), t243926, uint32_t(6)); }); });
}
(void)({ const Value t243927 = p2_94195; ({ const Value t243928[] = {Value(u_94199), Value(v_94200), Value(W6_94196), Value(H5_94197), Value(0.0), TX(15463), Value(0.0), Value(0.007)}; invoke(t243927, NM(313), SITE(159908), t243928, uint32_t(8)); }); });
(void)({ const Value t243929 = p2_94195; ({ const Value t243930[] = {Value(toStr(Value((n3_94198 + 1.0)))), Value((u_94199 + (W6_94196 / 2.0))), Value(((v_94200 + (H5_94197 * 0.5)) - 0.042)), Value(0.118), TX(15464)}; invoke(t243929, NM(89), SITE(159909), t243930, uint32_t(5)); }); });
}
} }
return undefined;
}
// shine 153918
Value w17887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94366 = c[0]; 
return (less(u_94366, Value(0.0), 0) ? Value(0.0) : ({ const Value t244269 = global(NM(39), SITE(160125)); ({ Arr* t244270 = array(2); t244270->push(Value(0.0)); spread(t244270, ({ const Value t244271 = G.FIRE_4874; ({ const Value t244272[] = {Value(function(w17888, "", 1, {u_94366}, 2))}; invoke(t244271, NM(41), SITE(160126), t244272, uint32_t(1)); }); })); const Value t244270r = invoke(t244269, NM(412), SITE(160127), t244270->a, uint32_t(t244270->n)); keep(t244270); t244270r; }); }));
}
// walk3 153967
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value p_94381 = c[0]; Value t_94382 = c[1]; Value who4_94383 = c[2]; Value way2_94384 = c[3]; Value t244295 = c[4]; if (t244295.undef()) t244295 = Value(object()); Value o_94385 = t244295; 
double i_94386 = 0.0;
while ((({ double t244296 = i_94386; (t244296 < (num(lengthOf(way2_94384, SITE(160139))) - 2.0)); }) && less(element(element(way2_94384, (i_94386 + 1.0)), 0.0), t_94382, 2))) {
(i_94386 = (i_94386 + 1.0));
}
const Value t244297 = listOf(listed({element(way2_94384, i_94386), element(way2_94384, (i_94386 + 1.0))})); Value a2_94387 = element(t244297, 0.0); Value b_94388 = element(t244297, 1.0); Value u_94389 = ({ const Value t244298[] = {Value(({ double t244300 = (num(t_94382) - num(element(a2_94387, 0.0))); (t244300 / Jmax(0.001, ({ Value t244299 = element(b_94388, 0.0); (num(t244299) - num(element(a2_94387, 0.0))); }))); }))}; call(G.clamp49_4879, undefined, t244298, uint32_t(1)); }); Value x_94390 = ({ const Value t244301[] = {element(a2_94387, 1.0), element(b_94388, 1.0), u_94389}; call(G.mix37_4880, undefined, t244301, uint32_t(3)); }); bool on13_94391 = ((less(u_94389, Value(0.0), 1) && less(u_94389, Value(1.0), 0)) && (std::fabs(({ Value t244302 = element(a2_94387, 1.0); (num(t244302) - num(element(b_94388, 1.0))); })) > 0.05)); Value dir_94392 = ((((std::fabs(({ Value t244305 = element(a2_94387, 1.0); (num(t244305) - num(element(b_94388, 1.0))); })) > 0.05) && (on13_94391 || less(u_94389, Value(1.0), 3))) && !truthy(({ const bool t244306 = less(u_94389, Value(1.0), 3); !t244306 ? Value(t244306) : get(o_94385, NM(121), SITE(160141)); }))) ? Value(Jsign(({ Value t244303 = element(b_94388, 1.0); (num(t244303) - num(element(a2_94387, 1.0))); }))) : ({ const Value t244304 = get(o_94385, NM(121), SITE(160140)); truthy(t244304) ? t244304 : Value(1.0); }));
(void)({ const Value t244307[] = {p_94381, x_94390, who4_94383, ({ Obj* t244308 = object(4); t244308->put(NM(89), t_94382); copyInto(t244308, o_94385); t244308->put(NM(121), dir_94392); copyInto(t244308, (on13_94391 ? made(SHAPE(2482), {Value(((num(x_94390) * 4.8) * num(dir_94392))), Value((truthy(get(o_94385, NM(10), SITE(160142))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t244308}; })}; call(G.man2_4888, undefined, t244307, uint32_t(4)); });
return x_94390;
}
// back 154622
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value p_94743 = c[0]; 
return ({ const Value t245146[] = {p_94743, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_4904, undefined, t245146, uint32_t(4)); });
}
// live 154635
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value p_94751 = c[0]; Value t_94752 = c[1]; 
(void)({ const Value t245165[] = {p_94751, made(SHAPE(2441), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_4892, undefined, t245165, uint32_t(4)); });
(void)({ const Value t245166[] = {p_94751, Value(2.0), TX(4135), made(SHAPE(2502), {t_94752, Value((less(t_94752, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_94752, Value(2.0), 0) ? TX(670) : (less(t_94752, Value(4.4), 0) ? TX(693) : TX(827)))})}; call(G.man2_4888, undefined, t245166, uint32_t(4)); });
return undefined;
}
// function 154656
Value w18003(const Call& c) { (void)c;     Value p4_94762 = c[0]; 
return ({ const Value t245198 = p4_94762; ({ const Value t245199[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(13003), Value(0.0)}; invoke(t245198, NM(702), SITE(160510), t245199, uint32_t(3)); }); });
}
// function 154690
Value w18008(const Call& c) { (void)c;     Value p2_94774 = c[0]; 
(void)({ const Value t245230 = p2_94774; ({ const Value t245231[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4844)}; invoke(t245230, NM(133), SITE(160517), t245231, uint32_t(4)); }); });
(void)({ const Value t245232 = p2_94774; ({ const Value t245233[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(13004), Value(0.035)}; invoke(t245232, NM(381), SITE(160518), t245233, uint32_t(3)); }); });
(void)({ const Value t245234 = p2_94774; ({ const Value t245235[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(13004)}; invoke(t245234, NM(313), SITE(160519), t245235, uint32_t(5)); }); });
(void)({ const Value t245236 = p2_94774; ({ const Value t245237[] = {Value((-0.3)), Value(0.03), Value(function(w18009, "", 1, {}, 2))}; invoke(t245236, NM(546), SITE(160520), t245237, uint32_t(3)); }); });
return undefined;
}
// function 154881
Value w18042(const Call& c) { (void)c;     Value p2_94851 = c[0]; 
return ({ const Value t245480 = p2_94851; ({ const Value t245481[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15800), Value(0.06)}; invoke(t245480, NM(330), SITE(160606), t245481, uint32_t(3)); }); });
}
// X 155283
Value w18111(const Call& c) { (void)c;   const Value P14_95035 = c.fn->held_()[0]; const double M6_95024 = num(c.fn->held_()[1]);  Value a2_95036 = c[0]; 
return Value(((num(a2_95036) - num(get(P14_95035, NM(37), SITE(160878)))) * M6_95024));
}
// began 155662
Value w18174(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(283), SITE(161381)), NM(1899), SITE(161382)))) {
(void)({ const bool t246542 = true; set(get(get(self, NM(283), SITE(161383)), NM(1899), SITE(161384)), NM(1116), Value(t246542), SITE(161385)); t246542; });
}
(void)({ const Value t246543 = self; invoke(t246543, NM(54), SITE(161386), nullptr, uint32_t(0)); });
return undefined;
}
// home 155802
Value w18214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95229 = c[0]; 
Value s2_95230 = get(self, NM(283), SITE(161729)); Value now3_95231 = f4560(s2_95230); Value car3_95232 = get(now3_95231, NM(907), SITE(161730)); Value q2_95233 = get(self, NM(3762), SITE(161731)); Value out7_95234 = listed({(truthy(({ const Value t246835 = q2_95233; !truthy(t246835) ? t246835 : Value(({ Value t246834 = get(q2_95233, NM(1789), SITE(161735)); equal(t246834, get(s2_95230, NM(1789), SITE(161736))); })); })) ? ({ const Value t246832 = self; ({ const Value t246833[] = {get(q2_95233, NM(341), SITE(161732)), get(q2_95233, NM(1914), SITE(161733)), listed({TX(2793)})}; invoke(t246832, NM(845), SITE(161734), t246833, uint32_t(3)); }); }) : TX(26)), ({ const Value t246836 = self; invoke(t246836, NM(1941), SITE(161737), nullptr, uint32_t(0)); })});
for (Walk t246837(get(now3_95231, NM(2017), SITE(161738))); t246837.next();) { Value g_95235 = t246837.now();
if (equal(get(g_95235, NM(9), SITE(161739)), TX(877))) {
(void)({ const Value t246838 = out7_95234; ({ const Value t246839[] = {Value((less(lengthOf(get(g_95235, NM(60), SITE(161740)), SITE(161741)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(15980), ({ const Value t246840 = self; ({ const Value t246841[] = {g_95235}; invoke(t246840, NM(3767), SITE(161742), t246841, uint32_t(1)); }); }), TX(15956), ({ const Value t246842[] = {get(g_95235, NM(1829), SITE(161743))}; call(G.h3_4923, undefined, t246842, uint32_t(1)); }), TX(15981), ({ const Value t246843[] = {get(g_95235, NM(60), SITE(161744))}; call(G.h3_4923, undefined, t246843, uint32_t(1)); }), TX(15982), ({ const Value t246846 = ({ const Value t246844 = get(g_95235, NM(1843), SITE(161745)); ({ const Value t246845[] = {Value(function(w18215, "", 1, {self}, 2))}; invoke(t246844, NM(41), SITE(161746), t246845, uint32_t(1)); }); }); ({ const Value t246847[] = {TX(26)}; invoke(t246846, NM(42), SITE(161747), t246847, uint32_t(1)); }); }), TX(15926)})}; invoke(t246838, NM(87), SITE(161748), t246839, uint32_t(3)); }); });
}
}
if (truthy(car3_95232)) {
(void)({ const Value t246848 = out7_95234; ({ const Value t246849[] = {glue({TX(15983), get(car3_95232, NM(1), SITE(161749)), TX(15984), ({ const Value t246850[] = {({ const Value t246851[] = {get(car3_95232, NM(302), SITE(161750))}; call(G.ours2_4144, undefined, t246851, uint32_t(1)); })}; call(G.h3_4923, undefined, t246850, uint32_t(1)); }), TX(14548), ({ const Value t246852[] = {made(SHAPE(2441), {get(car3_95232, NM(302), SITE(161751)), ({ const Value t246853[] = {car3_95232}; call(G.coatOf_4204, undefined, t246853, uint32_t(1)); })})}; call(G.pic_4916, undefined, t246852, uint32_t(1)); }), TX(15405), ({ const Value t246854[] = {get(now3_95231, NM(633), SITE(161752))}; call(G.h3_4923, undefined, t246854, uint32_t(1)); }), (truthy(({ const Value t246860 = ({ const Value t246858 = get(car3_95232, NM(1842), SITE(161754)); truthy(t246858) ? t246858 : Value(looseEqual(get(car3_95232, NM(1863), SITE(161755)), null)); }); truthy(t246860) ? t246860 : Value(!truthy(({ const Value t246859[] = {get(car3_95232, NM(302), SITE(161756))}; call(G.roadable_4201, undefined, t246859, uint32_t(1)); }))); })) ? TX(26) : glue({TX(335), ({ const Value t246855[] = {get(({ Value t246857 = G.FEEL_4234; element(t246857, ({ const Value t246856[] = {car3_95232}; call(G.feelAt_4235, undefined, t246856, uint32_t(1)); })); }), NM(18), SITE(161753))}; call(G.h3_4923, undefined, t246855, uint32_t(1)); }), TX(2621)})), TX(4413), ({ const Value t246861[] = {car3_95232}; call(G.bars4_4929, undefined, t246861, uint32_t(1)); }), TX(4396)})}; invoke(t246848, NM(5), SITE(161757), t246849, uint32_t(1)); }); });
} else {
(void)({ const Value t246862 = out7_95234; ({ const Value t246863[] = {glue({TX(15985), (truthy(lengthOf(get(s2_95230, NM(1371), SITE(161758)), SITE(161759))) ? TX(15986) : TX(15987)), TX(15988)})}; invoke(t246862, NM(5), SITE(161760), t246863, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_95230, NM(1371), SITE(161761)), SITE(161762)), Value(1.0), 1)) {
(void)({ const Value t246864 = out7_95234; ({ const Value t246865[] = {glue({TX(15989), ({ const Value t246870 = ({ const Value t246868 = ({ const Value t246866 = get(s2_95230, NM(1371), SITE(161763)); ({ const Value t246867[] = {Value(function(w18216, "", 1, {car3_95232}, 2))}; invoke(t246866, NM(4), SITE(161764), t246867, uint32_t(1)); }); }); ({ const Value t246869[] = {Value(function(w18217, "", 1, {}, 2))}; invoke(t246868, NM(41), SITE(161765), t246869, uint32_t(1)); }); }); ({ const Value t246871[] = {TX(26)}; invoke(t246870, NM(42), SITE(161766), t246871, uint32_t(1)); }); }), TX(4392)})}; invoke(t246864, NM(5), SITE(161767), t246865, uint32_t(1)); }); });
}
for (Walk t246872(get(now3_95231, NM(2017), SITE(161768))); t246872.next();) { Value g_95239 = t246872.now();
if (!equal(get(g_95239, NM(9), SITE(161769)), TX(877))) {
(void)({ const Value t246873 = out7_95234; ({ const Value t246874[] = {({ const Value t246875 = self; ({ const Value t246876[] = {TX(3644), get(g_95239, NM(1829), SITE(161770)), TX(26), TX(14125), Value(function(w18218, "", 0, {g_95239, self}, 2))}; invoke(t246875, NM(3768), SITE(161771), t246876, uint32_t(5)); }); })}; invoke(t246873, NM(5), SITE(161772), t246874, uint32_t(1)); }); });
}
}
for (Walk t246877(get(now3_95231, NM(2018), SITE(161773))); t246877.next();) { Value d_95241 = t246877.now();
{
Value x_95242 = get(d_95241, NM(1908), SITE(161774));
if (truthy(get(d_95241, NM(834), SITE(161775)))) {
continue;
}
Value rows2_95243 = (truthy(x_95242) ? listed({({ Obj* t246878 = object(2); copyInto(t246878, x_95242); t246878->put(NM(1844), glue({get(d_95241, NM(18), SITE(161776)), TX(2585), get(x_95242, NM(1844), SITE(161777))})); Value{t246878}; })}) : Value(array()));
(void)({ const Value t246879 = out7_95234; ({ const Value t246880[] = {glue({TX(15968), ({ const Value t246883 = ({ const Value t246881 = rows2_95243; ({ const Value t246882[] = {Value(function(w18220, "", 1, {self}, 2))}; invoke(t246881, NM(41), SITE(161778), t246882, uint32_t(1)); }); }); ({ const Value t246884[] = {TX(26)}; invoke(t246883, NM(42), SITE(161779), t246884, uint32_t(1)); }); }), (truthy(lengthOf(get(d_95241, NM(1559), SITE(161797)), SITE(161798))) ? ({ Value t246892 = (truthy(({ Value t246889 = get(self, NM(1738), SITE(161783)); element(t246889, get(d_95241, NM(18), SITE(161784))); })) ? ({ const Value t246887 = ({ const Value t246885 = get(d_95241, NM(1559), SITE(161780)); ({ const Value t246886[] = {Value(function(w18221, "", 1, {self}, 2))}; invoke(t246885, NM(41), SITE(161781), t246886, uint32_t(1)); }); }); ({ const Value t246888[] = {TX(26)}; invoke(t246887, NM(42), SITE(161782), t246888, uint32_t(1)); }); }) : TX(26)); add(t246892, glue({TX(15969), get(d_95241, NM(18), SITE(161785)), TX(15990), (truthy(x_95242) ? (truthy(({ Value t246890 = get(self, NM(1738), SITE(161789)); element(t246890, get(d_95241, NM(18), SITE(161790))); })) ? TX(15991) : glue({lengthOf(get(d_95241, NM(1559), SITE(161786)), SITE(161787)), TX(15992), get(d_95241, NM(18), SITE(161788))})) : glue({get(d_95241, NM(18), SITE(161791)), TX(2585), get(d_95241, NM(1922), SITE(161792))})), TX(15993), (truthy(({ Value t246891 = get(self, NM(1738), SITE(161793)); element(t246891, get(d_95241, NM(18), SITE(161794))); })) ? TX(4406) : TX(4405)), TX(15994)})); }) : (truthy(x_95242) ? TX(26) : glue({TX(15995), get(d_95241, NM(18), SITE(161795)), TX(2585), ({ const Value t246893[] = {get(d_95241, NM(1922), SITE(161796))}; call(G.h3_4923, undefined, t246893, uint32_t(1)); }), TX(4446)}))), TX(4392)})}; invoke(t246879, NM(5), SITE(161799), t246880, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_95231, NM(1202), SITE(161800)), SITE(161801)))) {
(void)({ const Value t246894 = out7_95234; ({ const Value t246895[] = {glue({TX(15968), ({ const Value t246898 = ({ const Value t246896 = get(now3_95231, NM(1202), SITE(161802)); ({ const Value t246897[] = {Value(function(w18222, "", 1, {self}, 2))}; invoke(t246896, NM(41), SITE(161803), t246897, uint32_t(1)); }); }); ({ const Value t246899[] = {TX(26)}; invoke(t246898, NM(42), SITE(161804), t246899, uint32_t(1)); }); }), TX(4392)})}; invoke(t246894, NM(5), SITE(161805), t246895, uint32_t(1)); }); });
}
for (Walk t246900(get(now3_95231, NM(2019), SITE(161806))); t246900.next();) { Value p_95247 = t246900.now();
(void)({ const Value t246901 = out7_95234; ({ const Value t246902[] = {glue({TX(15996), ({ const Value t246903[] = {get(p_95247, NM(1752), SITE(161807))}; call(G.h3_4923, undefined, t246903, uint32_t(1)); }), TX(15997), ({ const Value t246904[] = {get(p_95247, NM(60), SITE(161808))}; call(G.h3_4923, undefined, t246904, uint32_t(1)); }), TX(2582), get(p_95247, NM(916), SITE(161809)), TX(2564), get(p_95247, NM(1344), SITE(161810)), TX(14140), get(p_95247, NM(846), SITE(161811)), TX(14541)})}; invoke(t246901, NM(5), SITE(161812), t246902, uint32_t(1)); }); });
}
(void)({ const Value t246905 = out7_95234; ({ const Value t246906[] = {glue({TX(15998), ({ const Value t246909 = ({ const Value t246907 = get(now3_95231, NM(2021), SITE(161813)); ({ const Value t246908[] = {Value(function(w18223, "", 1, {}, 2))}; invoke(t246907, NM(41), SITE(161814), t246908, uint32_t(1)); }); }); ({ const Value t246910[] = {TX(26)}; invoke(t246909, NM(42), SITE(161815), t246910, uint32_t(1)); }); }), TX(4392)})}; invoke(t246905, NM(5), SITE(161816), t246906, uint32_t(1)); }); });
if (truthy(({ const bool t246912 = !truthy(({ const Value t246911[] = {s2_95230, TX(2713)}; call(G.hint_6011, undefined, t246911, uint32_t(2)); })); !t246912 ? Value(t246912) : lengthOf(get(s2_95230, NM(1901), SITE(161817)), SITE(161818)); }))) {
(void)({ const Value t246913 = out7_95234; ({ const Value t246914[] = {glue({TX(15999), ({ const Value t246915[] = {get(({ const Value t246916 = get(s2_95230, NM(1901), SITE(161819)); ({ const Value t246917[] = {Value((-1.0))}; invoke(t246916, NM(6), SITE(161820), t246917, uint32_t(1)); }); }), NM(89), SITE(161821))}; call(G.h3_4923, undefined, t246915, uint32_t(1)); }), TX(4446)})}; invoke(t246913, NM(5), SITE(161822), t246914, uint32_t(1)); }); });
}
return made(SHAPE(2545), {glue({TX(16000), get(s2_95230, NM(1789), SITE(161823)), TX(2564), Value(G.WEEKS_4118)}), glue({TX(3314), get(s2_95230, NM(510), SITE(161824))}), ({ const Value t246918 = out7_95234; ({ const Value t246919[] = {TX(26)}; invoke(t246918, NM(42), SITE(161825), t246919, uint32_t(1)); }); }), ({ Value t246926 = ({ const Value t246920 = self; ({ const Value t246921[] = {get(now3_95231, NM(1852), SITE(161826)), get(get(now3_95231, NM(1852), SITE(161827)), NM(1148), SITE(161828))}; invoke(t246920, NM(1852), SITE(161829), t246921, uint32_t(2)); }); }); add(t246926, (truthy(get(now3_95231, NM(2020), SITE(161839))) ? glue({TX(16001), Value((num(({ const Value t246922 = get(self, NM(303), SITE(161830)); ({ const Value t246923[] = {get(now3_95231, NM(2020), SITE(161831))}; invoke(t246922, NM(5), SITE(161832), t246923, uint32_t(1)); }); })) - 1.0)), TX(4409), ({ const Value t246924[] = {get(get(now3_95231, NM(2020), SITE(161833)), NM(1844), SITE(161834))}; call(G.h3_4923, undefined, t246924, uint32_t(1)); }), (truthy(get(get(now3_95231, NM(2020), SITE(161837)), NM(1148), SITE(161838))) ? glue({TX(15923), ({ const Value t246925[] = {get(get(now3_95231, NM(2020), SITE(161835)), NM(1148), SITE(161836))}; call(G.h3_4923, undefined, t246925, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(4396)}) : TX(26))); })});
}
// function 155840
Value w18239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95282 = c[0]; 
return glue({TX(16001), Value((num(({ const Value t247088 = get(self, NM(303), SITE(161973)); ({ const Value t247089[] = {c2_95282}; invoke(t247088, NM(5), SITE(161974), t247089, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95282, NM(829), SITE(161975))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247090[] = {get(c2_95282, NM(1844), SITE(161976))}; call(G.h3_4923, undefined, t247090, uint32_t(1)); }), (truthy(({ const Value t247092[] = {c2_95282}; call(G.sum4_4926, undefined, t247092, uint32_t(1)); })) ? glue({TX(15923), ({ const Value t247091[] = {c2_95282}; call(G.sum4_4926, undefined, t247091, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(4396)});
}
// line 155866
Value w18248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95295 = c[0]; 
Value r_95296 = get(v_95295, NM(100), SITE(161991)); Value t_95297 = get(r_95296, NM(1968), SITE(161992)); Value me_95298 = get(get(r_95296, NM(907), SITE(161993)), NM(302), SITE(161994)); Value side7_95299 = Value(function(w18249, "side7", 5, {r_95296}, 2));
double lead_95300 = (truthy(t_95297) ? ({ Value t247108 = get(get(r_95296, NM(831), SITE(161995)), NM(1926), SITE(161996)); (num(t247108) - num(get(get(r_95296, NM(831), SITE(161997)), NM(1968), SITE(161998)))); }) : 0.0);
bool help_95302 = (!truthy(t_95297) && !truthy(({ const Value t247109 = self; invoke(t247109, NM(1763), SITE(161999), nullptr, uint32_t(0)); })));
return made(SHAPE(2545), {(truthy(t_95297) ? TX(14253) : (help_95302 ? TX(16025) : TX(14269))), get(get(get(self, NM(283), SITE(162000)), NM(1899), SITE(162001)), NM(18), SITE(162002)), glue({(help_95302 ? TX(26) : ({ const Value t247110 = self; invoke(t247110, NM(1941), SITE(162003), nullptr, uint32_t(0)); })), (truthy(t_95297) ? glue({TX(16026), ({ const Value t247111[] = {get(r_95296, NM(907), SITE(162004)), TX(2811), get(r_95296, NM(1921), SITE(162005)), ((lead_95300 > 0.0) ? glue({TX(16027), ({ const Value t247112 = Value(lead_95300); ({ const Value t247113[] = {Value(2.0)}; invoke(t247112, NM(81), SITE(162006), t247113, uint32_t(1)); }); }), TX(16028)}) : ((lead_95300 < 0.0) ? glue({TX(16029), ({ const Value t247114 = Value((-lead_95300)); ({ const Value t247115[] = {Value(2.0)}; invoke(t247114, NM(81), SITE(162007), t247115, uint32_t(1)); }); }), TX(16030)}) : TX(16031))), get(get(r_95296, NM(907), SITE(162008)), NM(18), SITE(162009))}; call(side7_95299, undefined, t247111, uint32_t(5)); }), ({ const Value t247116[] = {made(SHAPE(2547), {get(t_95297, NM(302), SITE(162010)), get(t_95297, NM(18), SITE(162011))}), get(t_95297, NM(18), SITE(162012)), get(t_95297, NM(1921), SITE(162013)), ({ Value t247117 = get(get(r_95296, NM(831), SITE(162014)), NM(1968), SITE(162015)); f18250(t247117, get(get(r_95296, NM(831), SITE(162016)), NM(1926), SITE(162017)), lead_95300); }), ({ const Value t247118[] = {get(t_95297, NM(302), SITE(162018))}; call(G.carName_4141, undefined, t247118, uint32_t(1)); })}; call(side7_95299, undefined, t247116, uint32_t(5)); }), TX(4392)}) : (help_95302 ? glue({TX(16032), ({ const Value t247119[] = {get(r_95296, NM(907), SITE(162019))}; call(G.pic_4916, undefined, t247119, uint32_t(1)); }), TX(4392), ({ const Value t247120 = self; ({ const Value t247121[] = {r_95296}; invoke(t247120, NM(719), SITE(162020), t247121, uint32_t(1)); }); }), TX(15999), ({ const Value t247122[] = {({ const Value t247123[] = {get(self, NM(283), SITE(162021)), r_95296}; call(G.briefing_4329, undefined, t247123, uint32_t(2)); })}; call(G.h3_4923, undefined, t247122, uint32_t(1)); }), TX(16014)}) : glue({TX(16033), ({ const Value t247124[] = {get(r_95296, NM(907), SITE(162022))}; call(G.pic_4916, undefined, t247124, uint32_t(1)); }), TX(4392)}))), (help_95302 ? TX(26) : glue({TX(15999), ({ const Value t247125[] = {({ const Value t247126[] = {get(self, NM(283), SITE(162023)), r_95296}; call(G.briefing_4329, undefined, t247126, uint32_t(2)); })}; call(G.h3_4923, undefined, t247125, uint32_t(1)); }), TX(4446)})), (truthy(t_95297) ? ({ const Value t247127 = self; invoke(t247127, NM(2248), SITE(162024), nullptr, uint32_t(0)); }) : TX(26))}), TX(16034)});
}
// function 155946
Value w18291(const Call& c) { (void)c;     Value f3_95400 = c[0]; 
return Value(!equal(element(f3_95400, 0.0), TX(3361)));
}
// function 156886
Value w18388(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248005 = G.host3_4939; ({ const Value t248006[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248005, NM(2174), SITE(162866), t248006, uint32_t(2)); }); });
}
// flip3 157052
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value k_95537 = c[0]; Value t248154 = c[1]; if (t248154.undef()) t248154 = Value(2.0); Value n3_95538 = t248154; 
return f5402(k_95537, Value(Jmod(num(add(element(get(G.S36_4958, NM(2184), SITE(163018)), k_95537), Value(1.0))), num(n3_95538))));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w75, "figure.js:192 pretzel"},
{(const void*)w87, "figure.js:193 bucket"},
{(const void*)f181, "townfolk.js:61 strider"},
{(const void*)w252, "germanykit.js:31 lamps"},
{(const void*)w280, "waterface.js:36 function"},
{(const void*)w284, "waterface.js:43 function"},
{(const void*)f373, "germanyland.js:135 fronts2"}, {(const void*)w373, "germanyland.js:135 fronts2"},
{(const void*)w416, "road.js:135 function"},
{(const void*)w422, "road.js:138 function"},
{(const void*)w438, "road.js:157 function"},
{(const void*)w453, "road.js:28 function"},
{(const void*)w524, "road.js:211 lanesEach"},
{(const void*)w635, "fauna.js:221 function"},
{(const void*)f669, "wildkin.js:94 iguana"}, {(const void*)w669, "wildkin.js:94 iguana"},
{(const void*)f836, "stationlocal.js:53 play"},
{(const void*)g837, "stationlocal.js:53 function"}, {(const void*)w837, "stationlocal.js:53 function"},
{(const void*)g1120, "stationwild.js:54 function"}, {(const void*)w1120, "stationwild.js:54 function"},
{(const void*)w1228, "stationrest.js:63 function"},
{(const void*)g1309, "stationplays.js:19 poo"}, {(const void*)w1309, "stationplays.js:19 poo"},
{(const void*)w1332, "stationmoon.js:16 function"},
{(const void*)w1401, "stationway.js:22 function"},
{(const void*)w1523, "carart.js:1221 function"},
{(const void*)w1533, "carart.js:1235 closePath"},
{(const void*)f1582, "carart.js:1349 lay2"},
{(const void*)w1608, "carart.js:1411 function"},
{(const void*)f1657, "roadcut.js:48 lay2"},
{(const void*)f1677, "roadpaint.js:15 surface"},
{(const void*)f1757, "roadpaint.js:84 zw"}, {(const void*)w1757, "roadpaint.js:84 zw"},
{(const void*)f1936, "roadview.js:358 r"},
{(const void*)f1957, "roadview.js:404 put5"},
{(const void*)f1974, "roadview.js:421 mat5"}, {(const void*)w1974, "roadview.js:421 mat5"},
{(const void*)w1975, "roadview.js:421 function"},
{(const void*)f2037, "roadview.js:568 track3"},
{(const void*)w2174, "roadview.js:278 function"},
{(const void*)f2180, "roadview.js:519 RZ"},
{(const void*)w2239, "mould.js:18 rect"},
{(const void*)f2343, "asiaview.js:142 r"},
{(const void*)f2344, "asiaview.js:145 mist2"},
{(const void*)w2349, "asiaview.js:155 function"},
{(const void*)w2464, "japantokyo.js:134 function"},
{(const void*)f2604, "mooncity.js:48 sunLamps"},
{(const void*)f2828, "moonrest.js:31 leg3"},
{(const void*)w2847, "dreamview.js:49 function"},
{(const void*)f2857, "dreamview.js:87 Hs"},
{(const void*)w2878, "dreamview.js:172 function"},
{(const void*)w2986, "form3.js:137 function"},
{(const void*)f3059, "houses.js:11 mould"},
{(const void*)w3172, "moonview.js:30 function"},
{(const void*)w3203, "alpsland.js:65 function"},
{(const void*)f3238, "nevadaview.js:113 ok2"},
{(const void*)f3396, "nevadacity.js:159 rail"},
{(const void*)w3449, "africaview.js:97 function"},
{(const void*)f3468, "africaview.js:139 grav"},
{(const void*)w3551, "asiaplaces.js:120 function"},
{(const void*)f3635, "floridaview.js:106 pools2"},
{(const void*)w3667, "floridaview.js:329 function"},
{(const void*)w3790, "japansights.js:90 function"},
{(const void*)w3842, "skin.js:15 function"},
{(const void*)w3954, "solid.js:64 f3"},
{(const void*)f3959, "solid.js:65 X"},
{(const void*)w4074, "traffic.js:156 function"},
{(const void*)f4110, "eight.js:6 at11"},
{(const void*)f4217, "rival.js:22 untilStop"},
{(const void*)f4223, "radio.js:21 programme"},
{(const void*)w4268, "builder.js:90 function"},
{(const void*)w4331, "builder.js:46 function"},
{(const void*)w4372, "career.js:71 function"},
{(const void*)w4422, "career.js:345 function"},
{(const void*)f4680, "shopmarta.js:10 put5"},
{(const void*)w4778, "shopollie.js:92 function"},
{(const void*)w4800, "shopollie.js:144 function"},
{(const void*)w4852, "shopdrive.js:48 function"},
{(const void*)w4862, "shophome.js:48 function"},
{(const void*)w4878, "shophome.js:56 function"},
{(const void*)w4969, "shopshed.js:145 function"},
{(const void*)f4976, "shopshed.js:163 x"},
{(const void*)w5032, "shopshed.js:233 function"},
{(const void*)f5070, "shopshed.js:268 x"},
{(const void*)w5099, "shopshed.js:294 at"},
{(const void*)f5172, "shopacts.js:61 hoisting"},
{(const void*)w5202, "shopacts.js:103 at"},
{(const void*)w5322, "shopbig.js:34 fx"},
{(const void*)w5339, "shopbig.js:54 function"},
{(const void*)w5484, "report.js:42 function"},
{(const void*)w5489, "report.js:46 function"},
{(const void*)w5511, "noise.js:2 S"},
{(const void*)w5607, "draw.js:99 function"},
{(const void*)w5643, "draw.js:162 function"},
{(const void*)w5673, "draw.js:225 X"},
{(const void*)w5700, "dials2.js:17 back"},
{(const void*)f5885, "dials.js:35 Y"},
{(const void*)w5931, "dials.js:124 num2"},
{(const void*)w5941, "dials.js:150 function"},
{(const void*)w5980, "dials.js:256 live"},
{(const void*)w6066, "dials.js:380 pos"},
{(const void*)w6211, "figure.js:65 sing"},
{(const void*)w6243, "figure.js:97 wai"},
{(const void*)w6406, "germanyview.js:86 function"},
{(const void*)w6421, "germanyview.js:93 function"},
{(const void*)w6512, "germanydom.js:101 warm"},
{(const void*)w6513, "germanydom.js:102 regions"},
{(const void*)f6542, "alpsview.js:51 H5"},
{(const void*)w6604, "alpsview.js:143 function"},
{(const void*)w6694, "germanysights.js:133 function"},
{(const void*)w6743, "germanyland.js:43 shed"},
{(const void*)f6827, "germanylittles.js:12 q2"},
{(const void*)w6856, "germanylittles.js:71 farmshop"},
{(const void*)w6934, "roadcars.js:10 function"},
{(const void*)w7040, "roadfast.js:81 drop2"},
{(const void*)w7082, "roadknown.js:12 step"},
{(const void*)w7115, "roadhand.js:14 y"},
{(const void*)w7137, "roadhand.js:63 waits"},
{(const void*)w7147, "roadhand.js:88 jump"},
{(const void*)w7169, "traffic.js:39 fits"},
{(const void*)w7201, "fauna.js:13 smooth"},
{(const void*)w7261, "roadside.js:31 wet"},
{(const void*)w7304, "roadyard.js:15 slope"},
{(const void*)w7312, "roadyard.js:54 bodyOf2"},
{(const void*)w7319, "roadyard.js:66 function"},
{(const void*)w7320, "roadyard.js:72 clamp01"},
{(const void*)w7389, "roadstop.js:119 others"},
{(const void*)g7507, "stationplays.js:74 function"}, {(const void*)w7507, "stationplays.js:74 function"},
{(const void*)w7598, "stationway.js:34 own3"},
{(const void*)g7619, "stationlife.js:55 home"}, {(const void*)w7619, "stationlife.js:55 home"},
{(const void*)w7704, "stationlife.js:166 function"},
{(const void*)w7752, "stationlife.js:213 function"},
{(const void*)w7826, "stationlife.js:260 flash"},
{(const void*)w7829, "stationlife.js:260 bubble"},
{(const void*)w7955, "carpipes.js:18 nums"},
{(const void*)f8078, "roadage.js:100 tone3"},
{(const void*)w8082, "roadage.js:107 function"},
{(const void*)w8145, "cloudpaint.js:64 function"},
{(const void*)w8189, "cloudpaint.js:180 rad"},
{(const void*)w8216, "clouds.js:130 make6"},
{(const void*)w8386, "weatherview.js:96 flood"},
{(const void*)w8423, "light.js:27 curve"},
{(const void*)w8439, "light.js:146 driver2"},
{(const void*)w8584, "herd.js:36 A_"},
{(const void*)f8636, "rails.js:68 sh2"},
{(const void*)w8653, "alive.js:16 paint"},
{(const void*)w8690, "asiaview.js:33 turned"},
{(const void*)w8821, "asiaview.js:369 liondance"},
{(const void*)w8861, "japankit.js:17 cicada"},
{(const void*)w8884, "japankit.js:73 torii"},
{(const void*)w8926, "japankit.js:185 fadeAt"},
{(const void*)w9008, "close.js:23 function"},
{(const void*)f9013, "close.js:27 at11"},
{(const void*)w9069, "moonstamp.js:17 line"},
{(const void*)w9094, "moonstamp.js:64 stack"},
{(const void*)f9099, "moonstamp.js:68 r"},
{(const void*)w9158, "moontown.js:64 crates"},
{(const void*)w9205, "moontown.js:134 pickItem"},
{(const void*)w9240, "mooncity.js:86 KIOSK"},
{(const void*)w9250, "mooncity.js:123 look"},
{(const void*)w9332, "moonstation.js:23 function"},
{(const void*)f9456, "moonlockview.js:28 r"},
{(const void*)w9460, "moonlockview.js:35 sum2"},
{(const void*)w9462, "moonlockview.js:60 function"},
{(const void*)w9482, "moonlockview.js:123 function"},
{(const void*)w9484, "moonlockview.js:125 function"},
{(const void*)w9604, "moon.js:116 function"},
{(const void*)w9633, "moon.js:138 function"},
{(const void*)f9694, "moon.js:154 P14"},
{(const void*)f9973, "scene.js:152 add9"},
{(const void*)w9997, "scene.js:175 S37"},
{(const void*)w10116, "yard.js:8 step"},
{(const void*)w10165, "alpssights.js:65 function"},
{(const void*)w10236, "alpsvillage.js:72 apres"},
{(const void*)w10321, "alpslittles.js:4 snowy3"},
{(const void*)w10355, "alpslittles.js:58 roped"},
{(const void*)w10365, "alpslittles.js:75 icerink"},
{(const void*)w10472, "nevadaview.js:213 drivein"},
{(const void*)w10489, "nevadaview.js:235 freight"},
{(const void*)w10534, "nevadaview.js:287 devil"},
{(const void*)w10546, "nevadaview.js:309 function"},
{(const void*)f10557, "nevadaview.js:341 mat5"},
{(const void*)w10668, "nevadacanyon.js:29 function"},
{(const void*)w10676, "nevadathird.js:10 species"},
{(const void*)f10736, "nevadasights.js:68 y"},
{(const void*)w10779, "nevadasights.js:123 hangars"},
{(const void*)w10805, "nevadasights.js:150 loghill"},
{(const void*)w10892, "nevadalittles.js:93 function"},
{(const void*)w10904, "nevadalittles.js:106 boattrailer"},
{(const void*)w10971, "nevadalittles.js:186 rvbreak"},
{(const void*)w11222, "africalittles.js:82 boardgame"},
{(const void*)w11408, "africamarket.js:35 craft"},
{(const void*)w11498, "asiaplaces.js:195 brickshrines"},
{(const void*)f11586, "africaplaces.js:130 w"},
{(const void*)w11609, "africaplaces.js:152 function"},
{(const void*)w11618, "africaplaces.js:162 function"},
{(const void*)w11669, "africaplaces.js:229 woolmules"},
{(const void*)w11734, "africa.js:161 species"},
{(const void*)w11747, "asiabazaar.js:9 function"},
{(const void*)w11782, "asiabazaar.js:40 room4"},
{(const void*)w11935, "floridaview.js:173 biglobster"},
{(const void*)w11958, "floridaview.js:197 ranch"},
{(const void*)w12037, "floridaview.js:290 roosters"},
{(const void*)w12087, "floridaplaces.js:141 cabin"},
{(const void*)w12107, "floridaplaces.js:161 function"},
{(const void*)w12112, "floridaplaces.js:165 function"},
{(const void*)f12145, "floridaplaces.js:206 w"},
{(const void*)w12316, "florida.js:84 function"},
{(const void*)w12349, "japantowns.js:6 shoji"},
{(const void*)w12526, "japanlittles.js:83 walkers"},
{(const void*)w12565, "japanlittles.js:121 netpile"},
{(const void*)w12721, "pen.js:31 function"},
{(const void*)w12753, "traffic.js:14 function"},
{(const void*)w12771, "traffic.js:75 nose"},
{(const void*)w12803, "traffic.js:137 nose"},
{(const void*)w12938, "traffic.js:371 back"},
{(const void*)w13138, "eight.js:13 function"},
{(const void*)w13402, "icons.js:7 el"},
{(const void*)w13467, "icons.js:640 bonnet"},
{(const void*)w13495, "cars3.js:142 bonnet"},
{(const void*)w13628, "hoods.js:52 draw"},
{(const void*)f13632, "hoods.js:57 D9"},
{(const void*)w13930, "clocks.js:230 trip"},
{(const void*)w14060, "eight.js:83 door"},
{(const void*)w14078, "icons.js:54 door"},
{(const void*)w14117, "cab.js:18 lights"},
{(const void*)w14437, "scene.js:148 pat"},
{(const void*)w14444, "scene.js:156 function"},
{(const void*)f14549, "scene.js:589 T4"}, {(const void*)w14549, "scene.js:589 T4"},
{(const void*)w14582, "crash.js:9 hex10"},
{(const void*)w14598, "crash.js:58 ground"},
{(const void*)w14613, "crash.js:104 function"},
{(const void*)w14619, "crash.js:120 function"},
{(const void*)w14646, "ride.js:43 right"},
{(const void*)f14684, "strip.js:82 dot2"},
{(const void*)w14693, "order.js:4 function"},
{(const void*)f14771, "garage.js:77 n3"},
{(const void*)w14791, "crowd.js:32 constructor"},
{(const void*)w14804, "crowd.js:99 again"},
{(const void*)w14811, "crowd.js:132 worry"},
{(const void*)w14932, "surroundlife.js:45 function"},
{(const void*)w15036, "surroundlife.js:155 function"},
{(const void*)w15304, "surround.js:231 old2"},
{(const void*)w15316, "surround.js:246 function"},
{(const void*)w15319, "surround.js:250 clock"},
{(const void*)w15353, "station.js:37 play"},
{(const void*)w15354, "station.js:37 stop"},
{(const void*)w15574, "stage.js:75 plan"},
{(const void*)w15644, "venue.js:73 front"},
{(const void*)w15696, "tour.js:48 three"},
{(const void*)w15878, "career.js:203 forNew"},
{(const void*)w15894, "career.js:229 function"},
{(const void*)w15896, "career.js:234 function"},
{(const void*)w15909, "career.js:279 hornAt"},
{(const void*)w16006, "career.js:459 title"},
{(const void*)w16107, "career.js:571 function"},
{(const void*)w16178, "career.js:863 kms"},
{(const void*)w16256, "career.js:920 function"},
{(const void*)w16275, "career.js:930 function"},
{(const void*)w16306, "career.js:950 function"},
{(const void*)w16349, "careerrun.js:66 fuel"},
{(const void*)w16436, "shopmarta.js:1 still"},
{(const void*)w16450, "shopcar.js:35 function"},
{(const void*)w16469, "shopmarta.js:37 function"},
{(const void*)w16485, "shopmarta.js:48 lifting"},
{(const void*)w16524, "shopollie.js:1 host"},
{(const void*)w16545, "shopunder.js:8 function"},
{(const void*)w16586, "shopollie.js:84 function"},
{(const void*)w16595, "shopollie.js:87 css9"},
{(const void*)w16604, "shopollie.js:103 function"},
{(const void*)w16677, "shopollie.js:182 at"},
{(const void*)w16684, "shopollie.js:184 function"},
{(const void*)w16925, "shophome.js:146 function"},
{(const void*)w16969, "shopshed.js:66 key"},
{(const void*)w17324, "shop.js:45 where"},
{(const void*)w17406, "shop.js:116 function"},
{(const void*)w17513, "shopbig.js:8 function"},
{(const void*)w17540, "shopfilm.js:26 go"},
{(const void*)w17638, "firstplaces.js:121 function"},
{(const void*)w17711, "firstevening.js:95 function"},
{(const void*)w17764, "firstevening.js:177 function"},
{(const void*)w17790, "tin.js:16 function"},
{(const void*)w17845, "tin.js:109 function"},
{(const void*)w17859, "lastweek.js:41 function"},
{(const void*)w17887, "lastweek.js:91 shine"},
{(const void*)w17893, "weekcard.js:26 walk3"},
{(const void*)w17994, "weekcard.js:119 back"},
{(const void*)w17998, "weekcard.js:121 live"},
{(const void*)w18003, "weekcard.js:124 function"},
{(const void*)w18008, "weekcard.js:128 function"},
{(const void*)w18042, "weekcard.js:149 function"},
{(const void*)w18111, "weekcard.js:202 X"},
{(const void*)w18174, "careerview.js:122 began"},
{(const void*)w18214, "careerview.js:168 home"},
{(const void*)w18239, "careerview.js:188 function"},
{(const void*)w18248, "careerview.js:197 line"},
{(const void*)w18291, "careerview.js:244 function"},
{(const void*)w18388, "main.js:231 function"},
{(const void*)w18426, "main.js:257 flip3"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
