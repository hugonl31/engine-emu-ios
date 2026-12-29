#include "game.hpp"
// dressed 7534
Value f36(Value land_6710, Value n3_6711, Value q2_6712) { Globals& G = *now_; if (missing(q2_6712)) q2_6712 = Value(object()); 
Value P14_6713 = ({ const Value t339 = get(land_6710, NM(111), SITE(276)); truthy(t339) ? t339 : Value(object()); }); bool hot3_6716 = less(({ const Value t340 = get(q2_6712, NM(84), SITE(277)); !t340.none() ? t340 : Value(15.0); }), Value(21.0), 1); bool cold3_6717 = less(({ const Value t341 = get(q2_6712, NM(84), SITE(278)); !t341.none() ? t341 : Value(15.0); }), Value(8.0), 0); bool she_6718 = (Jmod(num(n3_6711), 2.0) == 1.0); bool kid3_6719 = (Jmod(num(n3_6711), 8.0) == 7.0); bool old3_6720 = (Jmod(num(n3_6711), 8.0) == 4.0);
Value o_6721 = made(SHAPE(9), {f38((kid3_6719 ? G.BRIGHT_232 : ({ const Value t342 = get(P14_6713, NM(119), SITE(279)); truthy(t342) ? t342 : G.TOP_228; })), 1.0, n3_6711, land_6710), f38(({ const Value t343 = get(P14_6713, NM(113), SITE(280)); truthy(t343) ? t343 : G.LEGS_229; }), 2.0, n3_6711, land_6710), (old3_6720 ? TX(53) : f38(({ const Value t344 = get(P14_6713, NM(114), SITE(281)); truthy(t344) ? t344 : G.HAIR_230; }), 3.0, n3_6711, land_6710)), f38(({ const Value t345 = get(P14_6713, NM(115), SITE(282)); truthy(t345) ? t345 : G.SKIN_231; }), 4.0, n3_6711, land_6710), f38(listed({TX(54), TX(55), TX(56)}), 5.0, n3_6711, land_6710), Value((kid3_6719 ? 0.66 : ((she_6718 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f37(6.0, n3_6711, land_6710))))))), Value(she_6718)});
if (she_6718) {
{
(void)({ const double t346 = 1.0; put(o_6721, (less(f37(7.0, n3_6711, land_6710), Value(0.4), 0) ? TX(57) : (less(f37(7.0, n3_6711, land_6710), Value(0.7), 0) ? TX(58) : TX(59))), Value(t346)); t346; });
if ((({ Value t347 = f37(8.0, n3_6711, land_6710); less(t347, Value((equal(get(land_6710, NM(1), SITE(283)), TX(41)) ? 0.75 : 0.4)), 0); }) && !kid3_6719)) {
{
(void)({ const double t348 = (0.6 + (0.35 * num(f37(9.0, n3_6711, land_6710)))); set(o_6721, NM(120), Value(t348), SITE(284)); t348; });
(void)({ const Value t349 = ((equal(get(land_6710, NM(1), SITE(286)), TX(41)) || hot3_6716) ? f38(G.BRIGHT_232, 10.0, n3_6711, land_6710) : get(o_6721, NM(113), SITE(285))); set(o_6721, NM(113), t349, SITE(287)); t349; });
}
}
}
} else {
if ((less(f37(7.0, n3_6711, land_6710), Value(0.2), 0) && !kid3_6719)) {
(void)({ const double t350 = 1.0; set(o_6721, NM(121), Value(t350), SITE(288)); t350; });
}
}
if ((hot3_6716 && !old3_6720)) {
{
(void)({ const double t351 = 1.0; set(o_6721, NM(122), Value(t351), SITE(289)); t351; });
if ((!truthy(get(o_6721, NM(120), SITE(290))) && less(f37(11.0, n3_6711, land_6710), Value(0.45), 0))) {
(void)({ const double t352 = 1.0; set(o_6721, NM(123), Value(t352), SITE(291)); t352; });
}
}
}
if (cold3_6717) {
{
(void)({ const double t353 = 0.25; set(o_6721, NM(124), Value(t353), SITE(292)); t353; });
if (less(f37(12.0, n3_6711, land_6710), Value(0.6), 0)) {
{
(void)({ const double t354 = 3.0; set(o_6721, NM(125), Value(t354), SITE(293)); t354; });
(void)({ const Value t355 = f38(G.BRIGHT_232, 13.0, n3_6711, land_6710); set(o_6721, NM(126), t355, SITE(294)); t355; });
}
}
}
} else {
if (less(f37(12.0, n3_6711, land_6710), Value(0.22), 0)) {
{
(void)({ const double t356 = ((equal(get(land_6710, NM(1), SITE(295)), TX(60)) && less(f37(14.0, n3_6711, land_6710), Value(0.5), 0)) ? 6.0 : (less(f37(14.0, n3_6711, land_6710), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6721, NM(125), Value(t356), SITE(296)); t356; });
(void)({ const Value t357 = (equal(get(o_6721, NM(125), SITE(297)), Value(6.0)) ? TX(61) : f38(G.BRIGHT_232, 13.0, n3_6711, land_6710)); set(o_6721, NM(126), t357, SITE(298)); t357; });
}
}
}
if ((less(f37(15.0, n3_6711, land_6710), Value(0.3), 0) && !kid3_6719)) {
{
(void)({ const double t358 = 1.0; set(o_6721, NM(127), Value(t358), SITE(299)); t358; });
(void)({ const Value t359 = f38(G.TOP_228, 16.0, n3_6711, land_6710); set(o_6721, NM(128), t359, SITE(300)); t359; });
}
}
if (less(f37(17.0, n3_6711, land_6710), Value(0.22), 0)) {
{
(void)({ const Value t360 = f38(G.TOP_228, 18.0, n3_6711, land_6710); set(o_6721, NM(129), t360, SITE(301)); t360; });
(void)({ const Value t361 = TX(62); set(o_6721, NM(10), t361, SITE(302)); t361; });
}
}
if ((less(({ const Value t362 = get(q2_6712, NM(83), SITE(303)); truthy(t362) ? t362 : Value(0.0); }), Value(0.25), 1) && less(f37(19.0, n3_6711, land_6710), Value(0.62), 0))) {
{
(void)({ const double t363 = 1.0; set(o_6721, NM(130), Value(t363), SITE(304)); t363; });
(void)({ const Value t364 = TX(63); set(o_6721, NM(10), t364, SITE(305)); t364; });
(void)({ const Value t365 = f38(listed({TX(64), TX(65), TX(66), TX(67), TX(68)}), 20.0, n3_6711, land_6710); set(o_6721, NM(131), t365, SITE(306)); t365; });
}
}
return o_6721;
}
// function 10388
Value w181(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7950 = c.fn->held_()[0]; const Value dom_7961 = c.fn->held_()[1]; const Value c2_7958 = c.fn->held_()[2];  Value a2_7974 = c[0]; Value b_7975 = c[1]; 
return Value(({ Value t2396 = f179(1.0, ({ const Value t2392 = G.NAMES2_380; ({ const Value t2393[] = {a2_7974}; invoke(t2392, NM(334), SITE(1589), t2393, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958); (num(t2396) - num(f179(1.0, ({ const Value t2394 = G.NAMES2_380; ({ const Value t2395[] = {b_7975}; invoke(t2394, NM(334), SITE(1590), t2395, uint32_t(1)); }); }), world_7950, dom_7961, c2_7958))); }));
}
// function 10577
Value w187(const Call& c) { (void)c;     Value q2_8027 = c[0]; 
return Value(less(element(q2_8027, 1.0), Value(10.0), 0));
}
// trend 16961
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value Ha_8731 = c.fn->held_()[1]; const Value Hb_8732 = c.fn->held_()[2]; const double bulge_8804 = num(c.fn->held_()[3]);  Value x2_8805 = c[0]; 
double u_8806 = (num(x2_8805) / num(L2_8730));
return add(({ const Value t4489[] = {Ha_8731, Hb_8732, ({ const Value t4490[] = {Value(u_8806)}; call(G.S_27, undefined, t4490, uint32_t(1)); })}; call(G.mix_26, undefined, t4489, uint32_t(3)); }), Value((((bulge_8804 * u_8806) * (1.0 - u_8806)) * 2.0)));
}
// rake 22960
Value w543(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7437 = listed({listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.5))}), listed({add(x_10205, Value(0.2)), Value(0.05)})}); f516(t7437, 0.028, ({ const Value t7436[] = {TX(357)}; call(tint4_10197, undefined, t7436, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7439 = listed({listed({add(x_10205, Value(0.08)), Value(0.04)}), listed({add(x_10205, Value(0.34)), Value(0.04)})}); f516(t7439, 0.04, ({ const Value t7438[] = {TX(71)}; call(tint4_10197, undefined, t7438, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// trumpet 23110
Value w583(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7617 = listed({listed({add(element(S37_10202, 0.0), Value(0.14)), add(element(S37_10202, 1.0), Value(0.16))}), listed({add(element(S37_10202, 0.0), Value(0.55)), add(element(S37_10202, 1.0), Value(0.14))})}); f516(t7617, 0.035, ({ const Value t7616[] = {TX(405)}; call(tint4_10197, undefined, t7616, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7618[] = {listed({listed({add(element(S37_10202, 0.0), Value(0.52)), add(element(S37_10202, 1.0), Value(0.15))}), listed({add(element(S37_10202, 0.0), Value(0.66)), add(element(S37_10202, 1.0), Value(0.23))}), listed({add(element(S37_10202, 0.0), Value(0.66)), add(element(S37_10202, 1.0), Value(0.05))})}), ({ const Value t7619[] = {TX(405)}; call(tint4_10197, undefined, t7619, uint32_t(1)); })}; call(area5_10200, undefined, t7618, uint32_t(2)); });
return undefined;
}
// drawRoom 27075
Value w725(const Call& c) { Globals& G = *now_; (void)c;     Value K_11362 = c[0]; Value B12_11363 = c[1]; Value T4_11364 = c[2]; Value R3_11365 = c[3]; const Value t11650 = c[4]; needObject(t11650); Value t11651 = get(t11650, NM(86), SITE(7478)); if (t11651.undef()) t11651 = Value(1.0); Value seed2_11366 = t11651; Value t11652 = get(t11650, NM(768), SITE(7479)); if (t11652.undef()) t11652 = null; Value live3_11367 = t11652; Value t11653 = get(t11650, NM(111), SITE(7480)); if (t11653.undef()) t11653 = Value(array()); Value people8_11368 = t11653; Value box10_11369 = get(t11650, NM(212), SITE(7481)); 
const Value t11654 = K_11362; needObject(t11654); Value c2_11370 = get(t11654, NM(110), SITE(7482)); Value css11_11371 = get(t11654, NM(198), SITE(7483)); Value mixc14_11372 = get(t11654, NM(199), SITE(7484)); Value L2_11373 = get(t11654, NM(154), SITE(7485)); Value p_11374 = f718(R3_11365, seed2_11366); Value land_11375 = get(get(get(K_11362, NM(101), SITE(7486)), NM(63), SITE(7487)), NM(1), SITE(7488)); Value n3_11376 = ({ const Value t11655[] = {get(L2_11373, NM(189), SITE(7489)), ({ const Value t11656 = get(R3_11365, NM(190), SITE(7490)); truthy(t11656) ? t11656 : Value(0.0); })}; call(G.max6_903, undefined, t11655, uint32_t(2)); }); Value q2_11377 = ({ const Value t11657[] = {get(B12_11363, NM(200), SITE(7491)), Value(9.0), Value(13.5)}; call(G.ease3_910, undefined, t11657, uint32_t(3)); }); Value W8_11378 = get(R3_11365, NM(239), SITE(7492)); const Value t11658 = listOf(get(R3_11365, NM(839), SITE(7493))); Value dx_11379 = element(t11658, 0.0); Value dw_11380 = element(t11658, 1.0); Value dh_11381 = element(t11658, 2.0); Value t11659 = element(t11658, 3.0); if (t11659.undef()) t11659 = TX(633); Value kind3_11382 = t11659; Value G15_11383 = ({ const Value t11660 = element(G.GOODS_914, land_11375); truthy(t11660) ? t11660 : get(G.GOODS_914, NM(516), SITE(7494)); }); Value r_11384 = Value(function(w726, "r", 0, {seed2_11366}, 2)); Value al_11385 = get(c2_11370, NM(163), SITE(7495));
Value I2_11386 = Value(function(w727, "I2", 1, {T4_11364, n3_11376}, 2)); Value wall4_11388 = ({ const Value t11661 = get(R3_11365, NM(317), SITE(7496)); truthy(t11661) ? t11661 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_11389 = ({ const Value t11662 = get(R3_11365, NM(596), SITE(7497)); truthy(t11662) ? t11662 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_11376, Value(0.03), 1)) {
{
Value S37_11398 = ({ const Value t11663[] = {Value(22.6)}; call(box10_11369, undefined, t11663, uint32_t(1)); });
for (Walk t11664(({ Arr* t11666 = array(2); spread(t11666, W8_11378); t11666->push(listed({dx_11379, Value(0.0), dw_11380})); Value{t11666}; })); t11664.next();) { const Value t11665 = listOf(t11664.now()); Value x_11399 = element(t11665, 0.0); Value w_11400 = element(t11665, 2.0);
{
Value g_11401 = ({ const Value t11667 = c2_11370; ({ const Value t11668[] = {Value(0.0), ({ const Value t11669 = B12_11363; ({ const Value t11670[] = {Value(0.0), x_11399}; invoke(t11669, NM(207), SITE(7498), t11670, uint32_t(2)); }); }), Value(0.0), ({ const Value t11671 = S37_11398; ({ const Value t11672[] = {Value(0.0), x_11399}; invoke(t11671, NM(207), SITE(7499), t11672, uint32_t(2)); }); })}; invoke(t11667, NM(233), SITE(7500), t11668, uint32_t(4)); }); });
(void)({ const Value t11673 = g_11401; ({ const Value t11674[] = {Value(0.0), glue({TX(634), Value((0.42 * num(n3_11376))), TX(76)})}; invoke(t11673, NM(234), SITE(7501), t11674, uint32_t(2)); }); });
(void)({ const Value t11675 = g_11401; ({ const Value t11676[] = {Value(1.0), TX(635)}; invoke(t11675, NM(234), SITE(7502), t11676, uint32_t(2)); }); });
(void)({ const Value t11677 = g_11401; set(c2_11370, NM(49), t11677, SITE(7503)); t11677; });
(void)({ const Value t11678 = c2_11370; invoke(t11678, NM(141), SITE(7504), nullptr, uint32_t(0)); });
(void)({ const Value t11679 = c2_11370; ({ const Value t11680[] = {({ const Value t11681 = B12_11363; ({ const Value t11682[] = {x_11399}; invoke(t11681, NM(90), SITE(7505), t11682, uint32_t(1)); }); }), ({ const Value t11683 = B12_11363; ({ const Value t11684[] = {Value(0.0), x_11399}; invoke(t11683, NM(207), SITE(7506), t11684, uint32_t(2)); }); })}; invoke(t11679, NM(148), SITE(7507), t11680, uint32_t(2)); }); });
(void)({ const Value t11685 = c2_11370; ({ const Value t11686[] = {({ const Value t11687 = B12_11363; ({ const Value t11688[] = {add(x_11399, w_11400)}; invoke(t11687, NM(90), SITE(7508), t11688, uint32_t(1)); }); }), ({ const Value t11689 = B12_11363; ({ const Value t11690[] = {Value(0.0), add(x_11399, w_11400)}; invoke(t11689, NM(207), SITE(7509), t11690, uint32_t(2)); }); })}; invoke(t11685, NM(147), SITE(7510), t11686, uint32_t(2)); }); });
(void)({ const Value t11691 = c2_11370; ({ const Value t11692[] = {({ const Value t11693 = S37_11398; ({ const Value t11694[] = {add(add(x_11399, w_11400), Value(0.5))}; invoke(t11693, NM(90), SITE(7511), t11694, uint32_t(1)); }); }), ({ const Value t11695 = S37_11398; ({ const Value t11696[] = {Value(0.0), add(x_11399, w_11400)}; invoke(t11695, NM(207), SITE(7512), t11696, uint32_t(2)); }); })}; invoke(t11691, NM(147), SITE(7513), t11692, uint32_t(2)); }); });
(void)({ const Value t11697 = c2_11370; ({ const Value t11698[] = {({ const Value t11699 = S37_11398; ({ const Value t11700[] = {Value((num(x_11399) - 0.5))}; invoke(t11699, NM(90), SITE(7514), t11700, uint32_t(1)); }); }), ({ const Value t11701 = S37_11398; ({ const Value t11702[] = {Value(0.0), x_11399}; invoke(t11701, NM(207), SITE(7515), t11702, uint32_t(2)); }); })}; invoke(t11697, NM(147), SITE(7516), t11698, uint32_t(2)); }); });
(void)({ const Value t11703 = c2_11370; invoke(t11703, NM(143), SITE(7517), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11704(({ Arr* t11706 = array(2); spread(t11706, W8_11378); t11706->push(listed({dx_11379, Value(0.0), dw_11380, dh_11381})); Value{t11706}; })); t11704.next();) { const Value t11705 = listOf(t11704.now()); Value x_11402 = element(t11705, 0.0); Value y_11403 = element(t11705, 1.0); Value w_11404 = element(t11705, 2.0); Value h4_11405 = element(t11705, 3.0);
{
(void)({ const Value t11707 = B12_11363; ({ const Value t11708[] = {x_11402, y_11403, w_11404, h4_11405, ({ const Value t11709 = T4_11364; ({ const Value t11710[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11709, NM(614), SITE(7518), t11710, uint32_t(1)); }); }), Value(false)}; invoke(t11707, NM(235), SITE(7519), t11708, uint32_t(6)); }); });
(void)({ const Value t11711 = B12_11363; ({ const Value t11712[] = {x_11402, y_11403, w_11404, h4_11405, ({ const Value t11713 = T4_11364; ({ const Value t11714[] = {Value(0.95)}; invoke(t11713, NM(288), SITE(7520), t11714, uint32_t(1)); }); }), Value(false)}; invoke(t11711, NM(235), SITE(7521), t11712, uint32_t(6)); }); });
}
}
if (less(q2_11377, Value(0.01), 1)) {
{
(void)({ const Value t11715 = c2_11370; invoke(t11715, NM(54), SITE(7522), nullptr, uint32_t(0)); });
(void)({ const Value t11716 = c2_11370; invoke(t11716, NM(141), SITE(7523), nullptr, uint32_t(0)); });
for (Walk t11717(({ Arr* t11719 = array(2); spread(t11719, W8_11378); t11719->push(listed({dx_11379, Value(0.0), dw_11380, dh_11381})); Value{t11719}; })); t11717.next();) { const Value t11718 = listOf(t11717.now()); Value x_11422 = element(t11718, 0.0); Value y_11423 = element(t11718, 1.0); Value w_11424 = element(t11718, 2.0); Value h4_11425 = element(t11718, 3.0);
(void)({ const Value t11720 = c2_11370; ({ const Value t11721[] = {({ const Value t11722 = B12_11363; ({ const Value t11723[] = {x_11422}; invoke(t11722, NM(90), SITE(7524), t11723, uint32_t(1)); }); }), ({ const Value t11724 = B12_11363; ({ const Value t11725[] = {add(y_11423, h4_11425), x_11422}; invoke(t11724, NM(207), SITE(7525), t11725, uint32_t(2)); }); }), Value((num(w_11424) * num(get(B12_11363, NM(200), SITE(7526))))), Value((num(h4_11425) * num(get(B12_11363, NM(200), SITE(7527)))))}; invoke(t11720, NM(235), SITE(7528), t11721, uint32_t(4)); }); });
}
(void)({ const Value t11726 = c2_11370; invoke(t11726, NM(262), SITE(7529), nullptr, uint32_t(0)); });
(void)({ const double t11727 = (num(al_11385) * num(q2_11377)); set(c2_11370, NM(163), Value(t11727), SITE(7530)); t11727; });
Value Z6_11406 = ({ const Value t11728[] = {get(G.IN_911, NM(317), SITE(7531))}; call(box10_11369, undefined, t11728, uint32_t(1)); }); Value S37_11407 = ({ const Value t11729[] = {Value((num(get(G.IN_911, NM(317), SITE(7532))) - 0.25))}; call(box10_11369, undefined, t11729, uint32_t(1)); }); Value H6_11408 = get(R3_11365, NM(167), SITE(7533)); Value a2_11409 = get(R3_11365, NM(75), SITE(7534)); Value b_11410 = get(R3_11365, NM(76), SITE(7535));
(void)({ Value t11730 = listed({listed({Z6_11406, a2_11409, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, H6_11408}), listed({Z6_11406, a2_11409, H6_11408})}); f730(t11730, f729(wall4_11388, undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11732 = listed({listed({B12_11363, a2_11409, Value(0.0)}), listed({B12_11363, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, a2_11409, Value(0.0)})}); f730(t11732, f729(({ const Value t11731 = get(R3_11365, NM(402), SITE(7536)); truthy(t11731) ? t11731 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11735 = listed({listed({B12_11363, a2_11409, H6_11408}), listed({B12_11363, b_11410, H6_11408}), listed({Z6_11406, b_11410, H6_11408}), listed({Z6_11406, a2_11409, H6_11408})}); f730(t11735, f729(({ const Value t11733 = wall4_11388; ({ const Value t11734[] = {Value(function(w732, "", 1, {}, 2))}; invoke(t11733, NM(41), SITE(7537), t11734, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11738 = listed({listed({B12_11363, a2_11409, Value(0.0)}), listed({Z6_11406, a2_11409, Value(0.0)}), listed({Z6_11406, a2_11409, H6_11408}), listed({B12_11363, a2_11409, H6_11408})}); f730(t11738, f729(({ const Value t11736 = wall4_11388; ({ const Value t11737[] = {Value(function(w733, "", 1, {}, 2))}; invoke(t11736, NM(41), SITE(7538), t11737, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11741 = listed({listed({B12_11363, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, H6_11408}), listed({B12_11363, b_11410, H6_11408})}); f730(t11741, f729(({ const Value t11739 = wall4_11388; ({ const Value t11740[] = {Value(function(w734, "", 1, {}, 2))}; invoke(t11739, NM(41), SITE(7539), t11740, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
if (equal(get(R3_11365, NM(845), SITE(7540)), TX(636))) {
(void)({ const Value t11742 = Z6_11406; ({ const Value t11743[] = {({ const Value t11744 = global(NM(136), SITE(7541)); ({ const Value t11745[] = {made(SHAPE(10), {Value(std::floor(((num(b_11410) - num(a2_11409)) / 1.4)))}), Value(function(w735, "", 2, {a2_11409, H6_11408}, 2))}; invoke(t11744, NM(80), SITE(7542), t11745, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11742, NM(213), SITE(7543), t11743, uint32_t(3)); }); });
} else {
if (equal(get(R3_11365, NM(845), SITE(7544)), TX(80))) {
{
{ Value x_11437 = a2_11409; Box* e_11438 = box(Value(0.0));
for (bool t11746 = false;; t11746 = true) { if (t11746) { e_11438 = box(e_11438->v); (void)(x_11437 = add(x_11437, Value(0.8)));
(e_11438->v = Value((num(e_11438->v) + 1.0)));
 } if (!less(x_11437, b_11410, 0)) break;
(void)({ const Value t11747 = Z6_11406; ({ const Value t11748[] = {x_11437, Value(0.0), Value(0.78), H6_11408, f729(({ const Value t11749 = wall4_11388; ({ const Value t11750[] = {Value(function(w736, "", 1, {r_11384, Value(reinterpret_cast<uint64_t>(e_11438), 0)}, 2))}; invoke(t11749, NM(41), SITE(7545), t11750, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11747, NM(235), SITE(7546), t11748, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_11365, NM(845), SITE(7547)), TX(20))) {
{ double e_11440 = 0.0;
for (; (e_11440 < 3.0); (e_11440 = (e_11440 + 1.0))) {
{
(void)({ const Value t11752 = c2_11370; invoke(t11752, NM(141), SITE(7548), nullptr, uint32_t(0)); });
{ Value x_11441 = add(a2_11409, Value((e_11440 * 0.13))); double i_11442 = 0.0;
for (; less(x_11441, b_11410, 0); (void)(x_11441 = add(x_11441, Value(0.42))), (i_11442 = (i_11442 + 1.0))) {
{
double g_11443 = ({ double t11755 = (0.12 + (0.1 * num(({ const Value t11754[] = {Value(71.0), Value(i_11442), Value(e_11440)}; call(r_11384, undefined, t11754, uint32_t(3)); })))); (t11755 * num(get(Z6_11406, NM(200), SITE(7549)))); }); double y_11444 = ({ double t11757 = (num(H6_11408) - 0.1); (t11757 - (0.42 * num(({ const Value t11756[] = {Value(72.0), Value(i_11442), Value(e_11440)}; call(r_11384, undefined, t11756, uint32_t(3)); })))); });
(void)({ const Value t11758 = c2_11370; ({ const Value t11759[] = {add(({ const Value t11760 = Z6_11406; ({ const Value t11761[] = {x_11441}; invoke(t11760, NM(90), SITE(7550), t11761, uint32_t(1)); }); }), Value(g_11443)), ({ const Value t11762 = Z6_11406; ({ const Value t11763[] = {Value(y_11444), x_11441}; invoke(t11762, NM(207), SITE(7551), t11763, uint32_t(2)); }); })}; invoke(t11758, NM(148), SITE(7552), t11759, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11370; ({ const Value t11765[] = {({ const Value t11766 = Z6_11406; ({ const Value t11767[] = {x_11441}; invoke(t11766, NM(90), SITE(7553), t11767, uint32_t(1)); }); }), ({ const Value t11768 = Z6_11406; ({ const Value t11769[] = {Value(y_11444), x_11441}; invoke(t11768, NM(207), SITE(7554), t11769, uint32_t(2)); }); }), Value(g_11443), Value(0.0), Value(7.0)}; invoke(t11764, NM(158), SITE(7555), t11765, uint32_t(5)); }); });
}
} }
(void)({ const Value t11771 = f729(({ Value t11770 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11770, e_11440); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(49), t11771, SITE(7556)); t11771; });
(void)({ const Value t11772 = c2_11370; invoke(t11772, NM(143), SITE(7557), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_11412 = ({ const Value t11773 = G15_11383; ({ const Value t11774[] = {Value(function(w737, "", 0, {}, 2))}; invoke(t11773, NM(41), SITE(7558), t11774, uint32_t(1)); }); });

for (Walk t11775(get(p_11374, NM(843), SITE(7559))); t11775.next();) { Value u_11471 = t11775.now();
{
const Value t11776 = u_11471; needObject(t11776); Value x_11472 = get(t11776, NM(0), SITE(7560)); Value w_11473 = get(t11776, NM(30), SITE(7561)); Value k_11474 = get(t11776, NM(117), SITE(7562));
if (equal(k_11474, TX(632))) {
{
(void)({ const Value t11777 = S37_11407; ({ const Value t11778[] = {Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f729(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11777, NM(235), SITE(7563), t11778, uint32_t(5)); }); });
(void)({ const Value t11779 = S37_11407; ({ const Value t11780[] = {Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f729(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11779, NM(235), SITE(7564), t11780, uint32_t(6)); }); });
(void)({ const Value t11781 = S37_11407; ({ const Value t11782[] = {add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f729(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11781, NM(215), SITE(7565), t11782, uint32_t(4)); }); });
}
} else {
if (equal(k_11474, TX(629))) {
{
(void)({ const Value t11783 = S37_11407; ({ const Value t11784[] = {x_11472, Value(0.0), w_11473, Value(2.15), f729(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11783, NM(235), SITE(7566), t11784, uint32_t(5)); }); });
(void)({ const Value t11785 = S37_11407; ({ const Value t11786[] = {add(x_11472, Value(0.05)), Value(0.22), Value((num(w_11473) - 0.1)), Value(1.66), ({ const Value t11787[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_11376))))}; call(css11_11371, undefined, t11787, uint32_t(2)); }), Value(false)}; invoke(t11785, NM(235), SITE(7567), t11786, uint32_t(6)); }); });
(void)({ Value t11788 = add(x_11472, Value(0.05)); double t11789 = (num(w_11473) - 0.1); f742(S37_11407, t11788, 0.24, t11789, 1.62, 5.0, add(get(u_11471, NM(97), SITE(7568)), Value(40.0)), Value(1.0), r_11384, heap5_11412); });
(void)f739(1.12, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t11790 = S37_11407; ({ const Value t11791[] = {x_11472, Value(1.9), w_11473, Value(0.25), f729(get(T4_11364, NM(846), SITE(7569)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11790, NM(235), SITE(7570), t11791, uint32_t(6)); }); });
(void)({ const Value t11792 = S37_11407; ({ const Value t11793[] = {listed({listed({listed({add(x_11472, Value((num(w_11473) / 2.0))), Value(0.2)}), listed({add(x_11472, Value((num(w_11473) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11792, NM(213), SITE(7571), t11793, uint32_t(3)); }); });
(void)({ const Value t11794 = glue({TX(637), Value((0.1 + (0.1 * num(n3_11376)))), TX(76)}); set(c2_11370, NM(49), t11794, SITE(7572)); t11794; });
(void)({ const Value t11795 = c2_11370; ({ const Value t11796[] = {({ const Value t11797 = S37_11407; ({ const Value t11798[] = {x_11472}; invoke(t11797, NM(90), SITE(7573), t11798, uint32_t(1)); }); }), ({ const Value t11799 = S37_11407; ({ const Value t11800[] = {Value(2.1), x_11472}; invoke(t11799, NM(207), SITE(7574), t11800, uint32_t(2)); }); }), Value((num(w_11473) * num(get(S37_11407, NM(200), SITE(7575))))), Value((2.1 * num(get(S37_11407, NM(200), SITE(7576)))))}; invoke(t11795, NM(243), SITE(7577), t11796, uint32_t(4)); }); });
}
} else {
if (equal(k_11474, TX(630))) {
{
(void)({ const Value t11801 = S37_11407; ({ const Value t11802[] = {x_11472, Value(0.0), w_11473, Value(0.9), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11801, NM(235), SITE(7578), t11802, uint32_t(5)); }); });
(void)({ const Value t11803 = S37_11407; ({ const Value t11804[] = {add(x_11472, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f729(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11803, NM(235), SITE(7579), t11804, uint32_t(5)); }); });
(void)({ const Value t11805 = S37_11407; ({ const Value t11806[] = {add(x_11472, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11807[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_11371, undefined, t11807, uint32_t(2)); }), Value(false)}; invoke(t11805, NM(235), SITE(7580), t11806, uint32_t(6)); }); });
(void)({ const Value t11808 = S37_11407; ({ const Value t11809[] = {add(x_11472, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f729(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11808, NM(235), SITE(7581), t11809, uint32_t(6)); }); });
{ double e_11475 = 0.0;
for (; (e_11475 < 4.0); (e_11475 = (e_11475 + 1.0))) {
(void)({ const Value t11811 = S37_11407; ({ const Value t11812[] = {({ Value t11813 = add(x_11472, Value(0.78)); add(t11813, Value((double(i32(e_11475) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_11475) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f729(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11811, NM(235), SITE(7582), t11812, uint32_t(6)); }); });
} }
(void)({ const Value t11814 = S37_11407; ({ const Value t11815[] = {add(x_11472, Value(0.05)), Value(1.6), Value((num(w_11473) - 0.1)), Value(0.4), f729(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11814, NM(235), SITE(7583), t11815, uint32_t(5)); }); });
(void)({ const Value t11816 = S37_11407; ({ const Value t11817[] = {((equal(land_11375, TX(12)) || equal(land_11375, TX(19))) ? TX(638) : (equal(land_11375, TX(60)) ? ({ const Value t11823 = ({ Value t11819; t11819 = ({ const Value t11820 = get(get(get(K_11362, NM(101), SITE(7584)), NM(63), SITE(7585)), NM(847), SITE(7586)); if (t11820.none()) goto L11818; element(t11820, get(({ const Value t11821 = get(K_11362, NM(101), SITE(7587)); ({ const Value t11822[] = {get(K_11362, NM(64), SITE(7588))}; invoke(t11821, NM(66), SITE(7589), t11822, uint32_t(1)); }); }), NM(68), SITE(7590))); }); L11818: t11819; }); truthy(t11823) ? t11823 : TX(639); }) : (truthy(({ Value t11825; t11825 = ({ const Value t11826 = get(get(get(K_11362, NM(101), SITE(7591)), NM(63), SITE(7592)), NM(848), SITE(7593)); if (t11826.none()) goto L11824; element(t11826, get(({ const Value t11827 = get(K_11362, NM(101), SITE(7594)); ({ const Value t11828[] = {get(K_11362, NM(64), SITE(7595))}; invoke(t11827, NM(66), SITE(7596), t11828, uint32_t(1)); }); }), NM(68), SITE(7597))); }); L11824: t11825; })) ? TX(640) : (equal(land_11375, TX(643)) ? TX(641) : TX(642))))), add(x_11472, Value((num(w_11473) / 2.0))), Value(1.7), Value(0.26), TX(644), Value(700.0), TX(34)}; invoke(t11816, NM(60), SITE(7598), t11817, uint32_t(7)); }); });
if (less(get(S37_11407, NM(200), SITE(7599)), Value(12.0), 1)) {
{
(void)({ const Value t11829 = c2_11370; invoke(t11829, NM(54), SITE(7600), nullptr, uint32_t(0)); });
{ double e_11476 = 0.0;
for (; (e_11476 < 3.0); (e_11476 = (e_11476 + 1.0))) {
{
Value t_11477 = ({ Value t11831 = get(K_11362, NM(105), SITE(7601)); f47(t11831, 0.4, e_11476, Value(3.0), undefined); });
(void)({ const double t11833 = ({ double t11832 = ((num(al_11385) * num(q2_11377)) * 0.3); (t11832 * (1.0 - num(t_11477))); }); set(c2_11370, NM(163), Value(t11833), SITE(7602)); t11833; });
(void)({ const Value t11834 = S37_11407; ({ const Value t11835[] = {({ Value t11838 = add(x_11472, Value(0.33)); add(t11838, Value((0.05 * num(({ const Value t11836[] = {Value(({ double t11837 = (num(t_11477) * 7.0); (t11837 + e_11476); }))}; call(G.sin6_905, undefined, t11836, uint32_t(1)); }))))); }), Value((1.05 + (num(t_11477) * 0.5))), Value((0.05 + (0.06 * num(t_11477)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11834, NM(215), SITE(7603), t11835, uint32_t(4)); }); });
}
} }
(void)({ const Value t11839 = c2_11370; invoke(t11839, NM(61), SITE(7604), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_11474, TX(631))) {
{
(void)({ const Value t11840 = S37_11407; ({ const Value t11841[] = {add(x_11472, Value(0.05)), Value(0.0), Value((num(w_11473) - 0.1)), Value(1.75), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11840, NM(235), SITE(7605), t11841, uint32_t(5)); }); });
{ double e_11478 = 0.0;
for (; (e_11478 < 4.0); (e_11478 = (e_11478 + 1.0))) {
{ double g_11479 = 0.0;
for (; (g_11479 < 4.0); (g_11479 = (g_11479 + 1.0))) {
(void)({ const Value t11844 = S37_11407; ({ const Value t11845[] = {({ Value t11847 = add(x_11472, Value(0.1)); add(t11847, Value((({ double t11846 = g_11479; (t11846 * (num(w_11473) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_11478 * 0.38))), Value((((num(w_11473) - 0.2) / 4.0) - 0.03)), Value(0.3), f729((less(({ const Value t11849[] = {get(u_11471, NM(97), SITE(7607)), Value(e_11478), Value(g_11479)}; call(r_11384, undefined, t11849, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G15_11383, double(i32((num(({ const Value t11848[] = {Value(e_11478), Value(g_11479), get(u_11471, NM(97), SITE(7606))}; call(r_11384, undefined, t11848, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11844, NM(235), SITE(7608), t11845, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_11480 = equal(k_11474, TX(628)); double y02_11481 = (till2_11480 ? 1.05 : 0.08); double h4_11482 = (till2_11480 ? 1.1 : 1.95);
(void)({ const Value t11850 = S37_11407; ({ const Value t11851[] = {x_11472, Value((till2_11480 ? 0.0 : 0.0)), w_11473, Value((till2_11480 ? 0.95 : 2.06)), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11850, NM(235), SITE(7609), t11851, uint32_t(5)); }); });
if (till2_11480) {
(void)({ const Value t11852 = S37_11407; ({ const Value t11853[] = {x_11472, Value(1.0), w_11473, Value(1.2), f729(({ const Value t11854 = wood4_11389; ({ const Value t11855[] = {Value(function(w743, "", 1, {}, 2))}; invoke(t11854, NM(41), SITE(7610), t11855, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11852, NM(235), SITE(7611), t11853, uint32_t(6)); }); });
}
(void)({ Value t11856 = add(x_11472, Value(0.03)); double t11857 = (num(w_11473) - 0.06); f742(S37_11407, t11856, y02_11481, t11857, h4_11482, (till2_11480 ? 4.0 : 5.0), add(get(u_11471, NM(97), SITE(7612)), Value(20.0)), Value(till2_11480), r_11384, heap5_11412); });
(void)f739(MISSING, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t11858 = S37_11407; ({ const Value t11859[] = {({ const Value t11862 = ({ const Value t11860 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11861[] = {Value(0.0), Value((till2_11480 ? 4.0 : 5.0))}; invoke(t11860, NM(197), SITE(7613), t11861, uint32_t(2)); }); }); ({ const Value t11863[] = {Value(function(w744, "", 1, {x_11472, Value(y02_11481), Value(h4_11482), Value(till2_11480), w_11473}, 2))}; invoke(t11862, NM(41), SITE(7614), t11863, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11858, NM(213), SITE(7615), t11859, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_11416 = ({ const Value t11864[] = {Value((num(H6_11408) - 0.28)), Value(2.5)}; call(G.min6_902, undefined, t11864, uint32_t(2)); }); Value cx_11417 = ({ Value t11865 = get(p_11374, NM(840), SITE(7616)); add(t11865, Value((num(get(p_11374, NM(64), SITE(7617))) * 0.4))); }); Value Q_11418 = listed({({ const Value t11866 = Z6_11406; ({ const Value t11867[] = {cx_11417}; invoke(t11866, NM(90), SITE(7618), t11867, uint32_t(1)); }); }), ({ const Value t11868 = Z6_11406; ({ const Value t11869[] = {high4_11416, cx_11417}; invoke(t11868, NM(207), SITE(7619), t11869, uint32_t(2)); }); })}); double hr_11419 = Jmod(num(get(get(K_11362, NM(103), SITE(7620)), NM(104), SITE(7621))), 24.0);
if (less(H6_11408, Value(2.55), 1)) {
{
(void)({ const Value t11870 = Z6_11406; ({ const Value t11871[] = {cx_11417, high4_11416, Value(0.2), f729(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11870, NM(215), SITE(7622), t11871, uint32_t(4)); }); });
(void)({ const Value t11872 = f729(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(140), t11872, SITE(7623)); t11872; });
(void)({ const Value t11874 = ({ const Value t11873[] = {Value(0.8), Value((0.035 * num(get(Z6_11406, NM(200), SITE(7624)))))}; call(G.max6_903, undefined, t11873, uint32_t(2)); }); set(c2_11370, NM(144), t11874, SITE(7625)); t11874; });
(void)({ const Value t11875 = c2_11370; invoke(t11875, NM(141), SITE(7626), nullptr, uint32_t(0)); });
for (Walk t11876(listed({listed({Value((hr_11419 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_11419, 1.0)), Value(0.155)})})); t11876.next();) { const Value t11877 = listOf(t11876.now()); Value ang_11485 = element(t11877, 0.0); Value l_11486 = element(t11877, 1.0);
{
(void)({ const Value t11878 = c2_11370; ({ Arr* t11879 = array(1); spread(t11879, Q_11418); const Value t11879r = invoke(t11878, NM(148), SITE(7627), t11879->a, uint32_t(t11879->n)); keep(t11879); t11879r; }); });
(void)({ const Value t11880 = c2_11370; ({ const Value t11881[] = {({ Value t11885 = element(Q_11418, 0.0); add(t11885, Value(({ double t11884 = (num(({ const Value t11882[] = {Value(({ double t11883 = (num(ang_11485) * 2.0); (t11883 * num(G.PI6_908)); }))}; call(G.sin6_905, undefined, t11882, uint32_t(1)); })) * num(l_11486)); (t11884 * num(get(Z6_11406, NM(200), SITE(7628)))); }))); }), Value(({ Value t11889 = element(Q_11418, 1.0); (num(t11889) - ({ double t11888 = (num(({ const Value t11886[] = {Value(({ double t11887 = (num(ang_11485) * 2.0); (t11887 * num(G.PI6_908)); }))}; call(G.cos6_906, undefined, t11886, uint32_t(1)); })) * num(l_11486)); (t11888 * num(get(Z6_11406, NM(200), SITE(7629)))); })); }))}; invoke(t11880, NM(147), SITE(7630), t11881, uint32_t(2)); }); });
}
}
(void)({ const Value t11890 = c2_11370; invoke(t11890, NM(145), SITE(7631), nullptr, uint32_t(0)); });
}
}
if (less(H6_11408, Value(2.7), 1)) {
{
Value tx_11487 = ({ Value t11891 = get(p_11374, NM(842), SITE(7632)); add(t11891, Value((num(get(p_11374, NM(64), SITE(7633))) * 0.2))); }); double f3_11488 = double(i32((num(get(K_11362, NM(105), SITE(7634))) * 0.7)) | i32(0.0));
(void)({ const Value t11892 = S37_11407; ({ const Value t11893[] = {Value((num(tx_11487) - 0.5)), Value((num(H6_11408) - 0.8)), Value(1.0), Value(0.58), f729(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11892, NM(235), SITE(7635), t11893, uint32_t(5)); }); });
(void)({ const Value t11894 = S37_11407; ({ const Value t11895[] = {Value((num(tx_11487) - 0.45)), Value((num(H6_11408) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11896[] = {({ const Value t11899 = ({ Value t11898 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11898, double(i32((num(({ const Value t11897[] = {Value(f3_11488)}; call(G.hash2_912, undefined, t11897, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11900[] = {Value(function(w745, "", 1, {Value(f3_11488)}, 2))}; invoke(t11899, NM(41), SITE(7636), t11900, uint32_t(1)); }); }), Value(1.0)}; call(css11_11371, undefined, t11896, uint32_t(2)); }), Value(false)}; invoke(t11894, NM(235), SITE(7637), t11895, uint32_t(6)); }); });
}
}
for (Walk t11901(listed({Value(26.2), Value(27.7)})); t11901.next();) { Value z_11490 = t11901.now();
{
Value V3_11491 = ({ const Value t11902[] = {z_11490}; call(box10_11369, undefined, t11902, uint32_t(1)); }); Value m3_11492 = ({ const Value t11903[] = {Value(2.0), Value(Jround(((num(b_11410) - num(a2_11409)) / 3.0)))}; call(G.max6_903, undefined, t11903, uint32_t(2)); });
{ double e_11493 = 0.0;
for (; less(Value(e_11493), m3_11492, 0); (e_11493 = (e_11493 + 1.0))) {
{
Value x_11494 = add(a2_11409, Value((({ double t11905 = (e_11493 + 0.5); (t11905 * (num(b_11410) - num(a2_11409))); }) / num(m3_11492))));
(void)({ const Value t11906 = V3_11491; ({ const Value t11907[] = {Value((num(x_11494) - 0.6)), Value((num(H6_11408) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11908[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_11376))))}; call(css11_11371, undefined, t11908, uint32_t(2)); }), Value(false)}; invoke(t11906, NM(235), SITE(7638), t11907, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11911 = less(H6_11408, Value(2.6), 1); !t11911 ? Value(t11911) : ({ const Value t11909 = listed({TX(60), TX(41), TX(10), TX(11)}); ({ const Value t11910[] = {land_11375}; invoke(t11909, NM(249), SITE(7639), t11910, uint32_t(1)); }); }); }))) {
{
Value V3_11495 = ({ const Value t11912[] = {Value(27.1)}; call(box10_11369, undefined, t11912, uint32_t(1)); }); Value x_11496 = (truthy(get(p_11374, NM(404), SITE(7643))) ? Value((num(({ Value t11913 = element(get(p_11374, NM(404), SITE(7640)), 0.0); add(t11913, element(get(p_11374, NM(404), SITE(7641)), 1.0)); })) / 2.0)) : get(p_11374, NM(840), SITE(7642))); double l_11497 = (0.75 * num(({ const Value t11914[] = {({ const Value t11915[] = {Value((num(get(K_11362, NM(105), SITE(7644))) * 5.0))}; call(G.cos6_906, undefined, t11915, uint32_t(1)); })}; call(G.abs5_904, undefined, t11914, uint32_t(1)); })));
(void)({ const Value t11916 = V3_11495; ({ const Value t11917[] = {Value((num(x_11496) - 0.02)), Value((num(H6_11408) - 0.34)), Value(0.04), Value(0.34), f729(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11916, NM(235), SITE(7645), t11917, uint32_t(6)); }); });
(void)({ const Value t11918 = V3_11495; ({ const Value t11919[] = {Value((num(x_11496) - l_11497)), Value((num(H6_11408) - 0.38)), Value((2.0 * l_11497)), Value(0.05), f729(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11918, NM(235), SITE(7646), t11919, uint32_t(6)); }); });
}
}
Value row7_11420 = Value(array());
if (truthy(get(p_11374, NM(404), SITE(7647)))) {
(void)({ const Value t11920 = row7_11420; ({ const Value t11921[] = {listed({get(G.IN_911, NM(849), SITE(7648)), Value(function(w746, "", 0, {box10_11369, p_11374, T4_11364, css11_11371, I2_11386, n3_11376, r_11384, heap5_11412, c2_11370, G15_11383}, 2))})}; invoke(t11920, NM(5), SITE(7649), t11921, uint32_t(1)); }); });
}
(void)({ const Value t11922 = row7_11420; ({ const Value t11923[] = {listed({add(get(G.IN_911, NM(850), SITE(7650)), Value(0.02)), Value(function(w748, "", 0, {box10_11369, p_11374, wood4_11389, T4_11364, css11_11371, n3_11376, G15_11383, seed2_11366, land_11375, K_11362, I2_11386}, 2))})}; invoke(t11922, NM(5), SITE(7651), t11923, uint32_t(1)); }); });
if (!looseEqual(get(p_11374, NM(809), SITE(7652)), null)) {
(void)({ const Value t11924 = row7_11420; ({ const Value t11925[] = {listed({add(get(G.IN_911, NM(336), SITE(7653)), Value(0.32)), Value(function(w749, "", 0, {box10_11369, p_11374, css11_11371, I2_11386, T4_11364, n3_11376}, 2))}), listed({add(get(G.IN_911, NM(336), SITE(7654)), Value(0.28)), Value(function(w750, "", 0, {box10_11369, p_11374, css11_11371, I2_11386, T4_11364, n3_11376}, 2))})}; invoke(t11924, NM(5), SITE(7655), t11925, uint32_t(2)); }); });
}
Value kit5_11421 = ({ Obj* t11926 = object(2); copyInto(t11926, K_11362); t11926->put(NM(851), I2_11386); Value{t11926}; });
for (Walk t11927(people8_11368); t11927.next();) { Value f3_11512 = t11927.now();
{
Value g_11513 = ({ const Value t11928[] = {kit5_11421}; call(f3_11512, undefined, t11928, uint32_t(1)); });
if (truthy(g_11513)) {
(void)({ const Value t11929 = row7_11420; ({ const Value t11930[] = {g_11513}; invoke(t11929, NM(5), SITE(7656), t11930, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11931 = row7_11420; ({ const Value t11932[] = {Value(function(w751, "", 2, {}, 2))}; invoke(t11931, NM(21), SITE(7657), t11932, uint32_t(1)); }); });
for (Walk t11933(row7_11420); t11933.next();) { Value e_11516 = t11933.now();
(void)({ const Value t11934 = e_11516; const Value t11935 = element(t11934, Value(1.0)); call(t11935, t11934, nullptr, uint32_t(0)); });
}
if (less(n3_11376, Value(0.9), 0)) {
{
(void)({ const double t11937 = (({ double t11936 = (num(al_11385) * num(q2_11377)); (t11936 * (1.0 - num(n3_11376))); }) * 0.13); set(c2_11370, NM(163), Value(t11937), SITE(7658)); t11937; });
(void)({ const Value t11940 = ({ const Value t11938[] = {({ const Value t11939[] = {get(L2_11373, NM(246), SITE(7659)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc14_11372, undefined, t11939, uint32_t(3)); })}; call(css11_11371, undefined, t11938, uint32_t(1)); }); set(c2_11370, NM(49), t11940, SITE(7660)); t11940; });
for (Walk t11941(W8_11378); t11941.next();) { const Value t11942 = listOf(t11941.now()); Value x_11517 = element(t11942, 0.0); Value y_11518 = element(t11942, 1.0); Value w_11519 = element(t11942, 2.0); Value h4_11520 = element(t11942, 3.0);
{
(void)({ const Value t11943 = c2_11370; invoke(t11943, NM(141), SITE(7661), nullptr, uint32_t(0)); });
{ double e_11521 = 0.15;
for (; less(Value(e_11521), w_11519, 0); (void)(e_11521 = (e_11521 + 2.6))) {
{
(void)({ const Value t11945 = c2_11370; ({ const Value t11946[] = {({ const Value t11947 = B12_11363; ({ const Value t11948[] = {add(x_11517, Value(e_11521))}; invoke(t11947, NM(90), SITE(7662), t11948, uint32_t(1)); }); }), ({ const Value t11949 = B12_11363; ({ const Value t11950[] = {y_11518, x_11517}; invoke(t11949, NM(207), SITE(7663), t11950, uint32_t(2)); }); })}; invoke(t11945, NM(148), SITE(7664), t11946, uint32_t(2)); }); });
(void)({ const Value t11951 = c2_11370; ({ const Value t11952[] = {({ const Value t11953 = B12_11363; ({ const Value t11954[] = {add(add(x_11517, Value(e_11521)), Value(0.7))}; invoke(t11953, NM(90), SITE(7665), t11954, uint32_t(1)); }); }), ({ const Value t11955 = B12_11363; ({ const Value t11956[] = {y_11518, x_11517}; invoke(t11955, NM(207), SITE(7666), t11956, uint32_t(2)); }); })}; invoke(t11951, NM(147), SITE(7667), t11952, uint32_t(2)); }); });
(void)({ const Value t11957 = c2_11370; ({ const Value t11958[] = {({ const Value t11959 = B12_11363; ({ const Value t11960[] = {({ Value t11961 = add(add(x_11517, Value(e_11521)), Value(0.7)); add(t11961, Value((num(h4_11520) * 0.4))); })}; invoke(t11959, NM(90), SITE(7668), t11960, uint32_t(1)); }); }), ({ const Value t11962 = B12_11363; ({ const Value t11963[] = {add(y_11518, h4_11520), x_11517}; invoke(t11962, NM(207), SITE(7669), t11963, uint32_t(2)); }); })}; invoke(t11957, NM(147), SITE(7670), t11958, uint32_t(2)); }); });
(void)({ const Value t11964 = c2_11370; ({ const Value t11965[] = {({ const Value t11966 = B12_11363; ({ const Value t11967[] = {({ Value t11968 = add(x_11517, Value(e_11521)); add(t11968, Value((num(h4_11520) * 0.4))); })}; invoke(t11966, NM(90), SITE(7671), t11967, uint32_t(1)); }); }), ({ const Value t11969 = B12_11363; ({ const Value t11970[] = {add(y_11518, h4_11520), x_11517}; invoke(t11969, NM(207), SITE(7672), t11970, uint32_t(2)); }); })}; invoke(t11964, NM(147), SITE(7673), t11965, uint32_t(2)); }); });
}
} }
(void)({ const Value t11971 = c2_11370; invoke(t11971, NM(143), SITE(7674), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11972 = c2_11370; invoke(t11972, NM(61), SITE(7675), nullptr, uint32_t(0)); });
}
}
for (Walk t11973(({ const Value t11978 = W8_11378; invoke(t11978, NM(3), SITE(7676), nullptr, uint32_t(0)); })); t11973.next();) { const Value t11974 = listOf(t11973.now()); Value i_11522 = element(t11974, 0.0); const Value t11975 = listOf(element(t11974, 1.0)); Value x_11523 = element(t11975, 0.0); Value y_11524 = element(t11975, 1.0); Value w_11525 = element(t11975, 2.0); Value h4_11526 = element(t11975, 3.0); Value t11976 = element(t11975, 4.0); if (t11976.undef()) t11976 = ({ const Value t11977[] = {Value(1.0), Value(Jround((num(w_11525) / 2.1)))}; call(G.max6_903, undefined, t11977, uint32_t(2)); }); Value m3_11527 = t11976;
{
(void)({ const Value t11979 = B12_11363; ({ const Value t11980[] = {x_11523, y_11524, w_11525, h4_11526, null}; invoke(t11979, NM(235), SITE(7677), t11980, uint32_t(5)); }); });
(void)({ const Value t11981 = B12_11363; ({ const Value t11982[] = {({ const Value t11983 = global(NM(136), SITE(7678)); ({ const Value t11984[] = {made(SHAPE(10), {Value((num(m3_11527) - 1.0))}), Value(function(w752, "", 2, {x_11523, w_11525, m3_11527, y_11524, h4_11526}, 2))}; invoke(t11983, NM(80), SITE(7679), t11984, uint32_t(2)); }); }), ({ const Value t11985[] = {Value(1.0), Value((0.05 * num(get(B12_11363, NM(200), SITE(7680)))))}; call(G.max6_903, undefined, t11985, uint32_t(2)); }), Value(0.85)}; invoke(t11981, NM(213), SITE(7681), t11982, uint32_t(3)); }); });
if ((less(q2_11377, Value(0.3), 1) && less(({ const Value t11986[] = {i_11522, Value(60.0)}; call(r_11384, undefined, t11986, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11530 = add(add(x_11523, Value(((double(i32((num(({ const Value t11987[] = {i_11522, Value(61.0)}; call(r_11384, undefined, t11987, uint32_t(2)); })) * num(m3_11527))) | i32(0.0)) * num(w_11525)) / num(m3_11527)))), Value(0.1));
(void)({ const Value t11988 = B12_11363; ({ const Value t11989[] = {s2_11530, add(y_11524, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11990 = T4_11364; ({ const Value t11991[] = {(less(({ const Value t11992[] = {i_11522, Value(62.0)}; call(r_11384, undefined, t11992, uint32_t(2)); }), Value(0.5), 0) ? get(T4_11364, NM(846), SITE(7682)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11990, NM(614), SITE(7683), t11991, uint32_t(1)); }); })}; invoke(t11988, NM(235), SITE(7684), t11989, uint32_t(5)); }); });
(void)({ const Value t11993 = B12_11363; ({ const Value t11994[] = {add(s2_11530, Value(0.08)), add(y_11524, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11995 = T4_11364; ({ const Value t11996[] = {element(G15_11383, double(i32((num(({ const Value t11997[] = {i_11522, Value(63.0)}; call(r_11384, undefined, t11997, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11995, NM(614), SITE(7685), t11996, uint32_t(1)); }); }), Value(false)}; invoke(t11993, NM(235), SITE(7686), t11994, uint32_t(6)); }); });
}
}
}
}
Value o_11390 = ({ const Value t12001 = ({ Value t11999; t11999 = ({ const Value t12000 = live3_11367; if (t12000.none()) goto L11998; get(t12000, NM(350), SITE(7687)); }); L11998: t11999; }); truthy(t12001) ? t12001 : Value(0.0); });
if (equal(kind3_11382, TX(633))) {
{
double w_11531 = (num(dw_11380) / 2.0);
for (Walk t12002(listed({Value((-1.0)), Value(1.0)})); t12002.next();) { Value s2_11532 = t12002.now();
{
Value x_11533 = ({ Value t12003 = add(dx_11379, Value((less(s2_11532, Value(0.0), 1) ? w_11531 : 0.0))); add(t12003, Value((((num(s2_11532) * num(o_11390)) * w_11531) * 0.86))); });
(void)({ const Value t12004 = B12_11363; ({ const Value t12005[] = {x_11533, Value(0.0), Value(w_11531), dh_11381, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12004, NM(235), SITE(7688), t12005, uint32_t(7)); }); });
(void)({ const Value t12006 = B12_11363; ({ const Value t12007[] = {listed({listed({listed({add(x_11533, Value((less(s2_11532, Value(0.0), 0) ? (w_11531 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11533, Value((less(s2_11532, Value(0.0), 0) ? (w_11531 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12006, NM(213), SITE(7689), t12007, uint32_t(3)); }); });
}
}
(void)({ const Value t12008 = B12_11363; ({ const Value t12009[] = {Value((num(dx_11379) - 0.06)), dh_11381, add(dw_11380, Value(0.12)), Value(0.14), ({ const Value t12010 = T4_11364; ({ const Value t12011[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12010, NM(614), SITE(7690), t12011, uint32_t(1)); }); })}; invoke(t12008, NM(235), SITE(7691), t12009, uint32_t(5)); }); });
}
} else {
if (equal(kind3_11382, TX(645))) {
{
(void)({ const Value t12012 = c2_11370; invoke(t12012, NM(54), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t12013 = al_11385; set(c2_11370, NM(163), t12013, SITE(7693)); t12013; });
(void)({ const Value t12014 = c2_11370; invoke(t12014, NM(141), SITE(7694), nullptr, uint32_t(0)); });
(void)({ const Value t12015 = c2_11370; ({ const Value t12016[] = {({ const Value t12017 = B12_11363; ({ const Value t12018[] = {dx_11379}; invoke(t12017, NM(90), SITE(7695), t12018, uint32_t(1)); }); }), ({ const Value t12019 = B12_11363; ({ const Value t12020[] = {dh_11381, dx_11379}; invoke(t12019, NM(207), SITE(7696), t12020, uint32_t(2)); }); }), Value((num(dw_11380) * num(get(B12_11363, NM(200), SITE(7697))))), Value((num(dh_11381) * num(get(B12_11363, NM(200), SITE(7698)))))}; invoke(t12015, NM(235), SITE(7699), t12016, uint32_t(4)); }); });
(void)({ const Value t12021 = c2_11370; invoke(t12021, NM(262), SITE(7700), nullptr, uint32_t(0)); });
(void)({ const Value t12022 = B12_11363; ({ const Value t12023[] = {dx_11379, Value(0.0), dw_11380, dh_11381, f729(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12022, NM(235), SITE(7701), t12023, uint32_t(5)); }); });
(void)({ const Value t12024 = B12_11363; ({ const Value t12025[] = {add(dx_11379, Value(0.3)), Value(0.06), Value((num(dw_11380) - 0.6)), Value((num(dh_11381) - 0.34)), f729(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12024, NM(235), SITE(7702), t12025, uint32_t(5)); }); });
(void)({ const Value t12026 = B12_11363; ({ const Value t12027[] = {add(dx_11379, Value((num(dw_11380) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12028[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_11371, undefined, t12028, uint32_t(2)); })}; invoke(t12026, NM(215), SITE(7703), t12027, uint32_t(4)); }); });
(void)({ const Value t12029 = B12_11363; ({ const Value t12030[] = {dx_11379, Value(0.0), dw_11380, Value(0.07), f729(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12029, NM(235), SITE(7704), t12030, uint32_t(6)); }); });
(void)({ const Value t12031 = B12_11363; ({ const Value t12032[] = {dx_11379, Value((num(dh_11381) - 0.12)), dw_11380, Value(0.08), ({ const Value t12033[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_11371, undefined, t12033, uint32_t(2)); }), Value(false)}; invoke(t12031, NM(235), SITE(7705), t12032, uint32_t(6)); }); });
if (less(o_11390, Value(0.004), 1)) {
for (Walk t12034(({ const Value t12040 = ({ Value t12036; t12036 = ({ const Value t12038 = ({ const Value t12037 = live3_11367; if (t12037.none()) goto L12035; get(t12037, NM(852), SITE(7706)); }); if (t12038.none()) goto L12035; const Value t12039 = get(t12038, NM(853), SITE(7707)); if (t12039.none()) goto L12035; call(t12039, t12038, nullptr, uint32_t(0)); }); L12035: t12036; }); truthy(t12040) ? t12040 : Value(array()); })); t12034.next();) { Value f3_11535 = t12034.now();
(void)({ const Value t12043 = ({ const Value t12041[] = {({ Obj* t12042 = object(2); copyInto(t12042, K_11362); t12042->put(NM(851), I2_11386); Value{t12042}; })}; call(f3_11535, undefined, t12041, uint32_t(1)); }); const Value t12044 = element(t12043, Value(1.0)); call(t12044, t12043, nullptr, uint32_t(0)); });
}
}
double w_11534 = (num(dw_11380) / 2.0);
for (Walk t12045(listed({Value((-1.0)), Value(1.0)})); t12045.next();) { Value s2_11536 = t12045.now();
{
Value x_11537 = ({ Value t12047 = add(dx_11379, Value((less(s2_11536, Value(0.0), 1) ? w_11534 : 0.0))); add(t12047, Value(((num(s2_11536) * num(({ const Value t12046[] = {o_11390, Value(0.0), Value(1.0)}; call(G.ease3_910, undefined, t12046, uint32_t(3)); }))) * w_11534))); });
(void)({ const Value t12048 = B12_11363; ({ const Value t12049[] = {x_11537, Value(0.0), Value(w_11534), dh_11381, ({ const Value t12050 = T4_11364; ({ const Value t12051[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12050, NM(614), SITE(7708), t12051, uint32_t(1)); }); })}; invoke(t12048, NM(235), SITE(7709), t12049, uint32_t(5)); }); });
(void)({ const Value t12052 = B12_11363; ({ const Value t12053[] = {x_11537, Value(1.0), Value(w_11534), Value(0.16), ({ const Value t12054[] = {({ const Value t12055 = T4_11364; ({ const Value t12056[] = {get(T4_11364, NM(846), SITE(7710))}; invoke(t12055, NM(614), SITE(7711), t12056, uint32_t(1)); }); })}; call(css11_11371, undefined, t12054, uint32_t(1)); }), Value(false)}; invoke(t12052, NM(235), SITE(7712), t12053, uint32_t(6)); }); });
(void)({ const Value t12057 = B12_11363; ({ const Value t12058[] = {listed({listed({listed({add(x_11537, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11537, Value(w_11534))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11537, Value(w_11534))) - 0.1)), Value((num(dh_11381) - 0.14))}), listed({add(x_11537, Value(0.1)), Value((num(dh_11381) - 0.14))}), listed({add(x_11537, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12057, NM(213), SITE(7713), t12058, uint32_t(3)); }); });
(void)({ const Value t12059 = B12_11363; ({ const Value t12060[] = {add(x_11537, Value((w_11534 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12061 = T4_11364; ({ const Value t12062[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12061, NM(614), SITE(7714), t12062, uint32_t(1)); }); })}; invoke(t12059, NM(215), SITE(7715), t12060, uint32_t(4)); }); });
(void)({ const Value t12063 = B12_11363; ({ const Value t12064[] = {add(x_11537, Value((w_11534 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12065[] = {({ const Value t12066[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_11376}; call(mixc14_11372, undefined, t12066, uint32_t(3)); }), Value(0.95)}; call(css11_11371, undefined, t12065, uint32_t(2)); })}; invoke(t12063, NM(215), SITE(7716), t12064, uint32_t(4)); }); });
}
}
(void)({ const Value t12067 = c2_11370; invoke(t12067, NM(61), SITE(7717), nullptr, uint32_t(0)); });
(void)({ const Value t12068 = B12_11363; ({ const Value t12069[] = {Value((num(dx_11379) - 0.06)), dh_11381, add(dw_11380, Value(0.12)), Value(0.1), ({ const Value t12070 = T4_11364; ({ const Value t12071[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12070, NM(614), SITE(7718), t12071, uint32_t(1)); }); })}; invoke(t12068, NM(235), SITE(7719), t12069, uint32_t(5)); }); });
}
} else {
{
double w_11538 = (num(dw_11380) * (1.0 - (0.8 * num(({ const Value t12072[] = {o_11390, Value(0.0), Value(1.0)}; call(G.ease3_910, undefined, t12072, uint32_t(3)); }))))); Value D22_11539 = ({ const Value t12073 = get(R3_11365, NM(830), SITE(7720)); truthy(t12073) ? t12073 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11540 = ({ const Value t12074 = T4_11364; ({ const Value t12075[] = {D22_11539}; invoke(t12074, NM(614), SITE(7721), t12075, uint32_t(1)); }); });
(void)({ const Value t12076 = B12_11363; ({ const Value t12077[] = {listed({listed({dx_11379, Value(0.0)}), listed({add(dx_11379, Value(w_11538)), Value((0.1 * num(o_11390)))}), listed({add(dx_11379, Value(w_11538)), Value((num(dh_11381) - (0.1 * num(o_11390))))}), listed({dx_11379, dh_11381})}), null}; invoke(t12076, NM(250), SITE(7722), t12077, uint32_t(2)); }); });
(void)({ const Value t12078 = B12_11363; ({ const Value t12079[] = {dx_11379, Value(0.0), Value(w_11538), Value(0.7), f3_11540}; invoke(t12078, NM(235), SITE(7723), t12079, uint32_t(5)); }); });
(void)({ const Value t12080 = B12_11363; ({ const Value t12081[] = {dx_11379, Value((num(dh_11381) - 0.16)), Value(w_11538), Value(0.16), f3_11540, Value(false)}; invoke(t12080, NM(235), SITE(7724), t12081, uint32_t(6)); }); });
(void)({ const Value t12082 = B12_11363; ({ const Value t12083[] = {dx_11379, Value(0.0), Value((w_11538 * 0.13)), dh_11381, f3_11540, Value(false)}; invoke(t12082, NM(235), SITE(7725), t12083, uint32_t(6)); }); });
(void)({ const Value t12084 = B12_11363; ({ const Value t12085[] = {add(dx_11379, Value((w_11538 * 0.87))), Value(0.0), Value((w_11538 * 0.13)), dh_11381, f3_11540, Value(false)}; invoke(t12084, NM(235), SITE(7726), t12085, uint32_t(6)); }); });
(void)({ const Value t12086 = B12_11363; ({ const Value t12087[] = {add(dx_11379, Value((w_11538 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12088 = T4_11364; ({ const Value t12089[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12088, NM(614), SITE(7727), t12089, uint32_t(1)); }); })}; invoke(t12086, NM(215), SITE(7728), t12087, uint32_t(4)); }); });
(void)({ const Value t12090 = B12_11363; ({ const Value t12091[] = {Value((num(dx_11379) - 0.07)), Value(0.0), Value(0.07), dh_11381, f3_11540, Value(false)}; invoke(t12090, NM(235), SITE(7729), t12091, uint32_t(6)); }); });
(void)({ const Value t12092 = B12_11363; ({ const Value t12093[] = {add(dx_11379, dw_11380), Value(0.0), Value(0.07), dh_11381, f3_11540, Value(false)}; invoke(t12092, NM(235), SITE(7730), t12093, uint32_t(6)); }); });
}
}
}
return undefined;
}
// empty 27131
Value f739(double light4_11451, Value heap5_11412, Value c2_11370, Value G15_11383, Value css11_11371, Value I2_11386, Value T4_11364, Value n3_11376) { if (missing(light4_11451)) light4_11451 = 1.0; 
return ({ const Value t12125 = heap5_11412; ({ const Value t12126[] = {Value(function(w740, "", 2, {c2_11370, G15_11383, Value(light4_11451), css11_11371, I2_11386, T4_11364, n3_11376}, 2))}; invoke(t12125, NM(12), SITE(7745), t12126, uint32_t(1)); }); });
}
// function 28367
Value w841(const Call& c) { (void)c;     Value v_11989 = c[0]; 
return Value((num(v_11989) * 0.7));
}
// function 28852
Value w880(const Call& c) { (void)c;     Value a2_12120 = c[0]; 
return Value(({ const double t13898 = (-1.0); set(a2_12120, NM(96), Value(t13898), SITE(8818)); t13898; }));
}
// function 28962
static Sleeper g911(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12169 = c[0]; 
Value o_12170 = ({ const Value t14129 = S37_12169; ({ const Value t14130[] = {TX(749), TX(35)}; invoke(t14129, NM(900), SITE(8966), t14130, uint32_t(2)); }); }); Value h4_12171 = ({ const Value t14131 = S37_12169; ({ const Value t14132[] = {TX(967), o_12170, made(SHAPE(189), {({ const Value t14133 = S37_12169; ({ const Value t14134[] = {TX(968), TX(969), TX(970)}; invoke(t14133, NM(899), SITE(8967), t14134, uint32_t(3)); }); }), TX(971)})}; invoke(t14131, NM(901), SITE(8968), t14132, uint32_t(3)); }); });
(void)({ const double t14135 = (-1.6); set(h4_12171, NM(918), Value(t14135), SITE(8969)); t14135; });
(void)(co_await Each{({ const Value t14136 = o_12170; ({ const Value t14137[] = {add(get(S37_12169, NM(0), SITE(8970)), Value(1.8)), get(S37_12169, NM(88), SITE(8971)), made(SHAPE(175), {Value(1.0)})}; invoke(t14136, NM(898), SITE(8972), t14137, uint32_t(3)); }); })});
(void)({ const double t14138 = (-1.0); set(o_12170, NM(96), Value(t14138), SITE(8973)); t14138; });
Value b_12172 = ({ const Value t14139 = S37_12169; ({ const Value t14140[] = {TX(972), add(get(S37_12169, NM(0), SITE(8974)), Value(0.9)), Value((num(get(S37_12169, NM(88), SITE(8975))) - 0.05))}; invoke(t14139, NM(907), SITE(8976), t14140, uint32_t(3)); }); });
(void)({ const Value t14141 = S37_12169; ({ const Value t14142[] = {TX(973), Value((-22.0)), b_12172}; invoke(t14141, NM(882), SITE(8977), t14142, uint32_t(3)); }); });
(void)({ const bool t14143 = true; set(h4_12171, NM(903), Value(t14143), SITE(8978)); t14143; });
(void)(co_await Each{({ const Value t14144 = h4_12171; ({ const Value t14145[] = {Value((num(get(S37_12169, NM(0), SITE(8979))) - 0.35)), Value((num(get(S37_12169, NM(88), SITE(8980))) - 0.08)), made(SHAPE(175), {Value(0.7)})}; invoke(t14144, NM(898), SITE(8981), t14145, uint32_t(3)); }); })});
(void)({ const double t14146 = 1.0; set(h4_12171, NM(96), Value(t14146), SITE(8982)); t14146; });
(void)({ const double t14147 = 1.0; set(h4_12171, NM(738), Value(t14147), SITE(8983)); t14147; });
(void)(co_await Each{({ const Value t14148 = o_12170; ({ const Value t14149[] = {TX(752), ({ const Value t14150 = S37_12169; ({ const Value t14151[] = {Value(8.0), Value(14.0)}; invoke(t14150, NM(97), SITE(8984), t14151, uint32_t(2)); }); })}; invoke(t14148, NM(902), SITE(8985), t14149, uint32_t(2)); }); })});
if (truthy(({ const Value t14152 = S37_12169; ({ const Value t14153[] = {Value(0.6)}; invoke(t14152, NM(584), SITE(8986), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12169; ({ const Value t14155[] = {TX(967), Value((-14.0)), h4_12171}; invoke(t14154, NM(882), SITE(8987), t14155, uint32_t(3)); }); });
}
(void)({ const double t14156 = 0.0; set(h4_12171, NM(738), Value(t14156), SITE(8988)); t14156; });
if (truthy(({ const Value t14157 = S37_12169; ({ const Value t14158[] = {Value(0.5)}; invoke(t14157, NM(584), SITE(8989), t14158, uint32_t(1)); }); }))) {
{
Value p_12173 = ({ const Value t14159 = S37_12169; ({ const Value t14160[] = {TX(5), Value((num(get(h4_12171, NM(0), SITE(8990))) - 1.0)), get(S37_12169, NM(88), SITE(8991)), Value(160.0), made(SHAPE(190), {Value(2.2)})}; invoke(t14159, NM(913), SITE(8992), t14160, uint32_t(5)); }); });
(void)({ p_12173; undefined; });
(void)({ const Value t14161 = S37_12169; ({ const Value t14162[] = {TX(974), Value((-26.0)), h4_12171}; invoke(t14161, NM(882), SITE(8993), t14162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14163 = o_12170; ({ const Value t14164[] = {TX(782), Value(2.0)}; invoke(t14163, NM(902), SITE(8994), t14164, uint32_t(2)); }); })});
}
}
(void)({ const bool t14165 = true; set(b_12172, NM(908), Value(t14165), SITE(8995)); t14165; });
(void)({ const bool t14166 = false; set(h4_12171, NM(903), Value(t14166), SITE(8996)); t14166; });
(void)(co_await Each{({ const Value t14167 = o_12170; ({ const Value t14168[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t14167, NM(904), SITE(8997), t14168, uint32_t(2)); }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29207
Value w946(const Call& c) { (void)c;     Value q2_12245 = c[0]; 
return Value(({ const bool t14636 = true; set(q2_12245, NM(908), Value(t14636), SITE(9318)); t14636; }));
}
// function 30054
Value w1082(const Call& c) { (void)c;     Value b_12533 = c[0]; 
return ({ const Value t16580 = b_12533; ({ const Value t16581[] = {TX(721), Value(2.0)}; invoke(t16580, NM(902), SITE(10601), t16581, uint32_t(2)); }); });
}
// function 31283
Value w1214(const Call& c) { (void)c;   const Value S37_12841 = c.fn->held_()[0];  Value __12844 = c[0]; Value i_12845 = c[1]; 
Value a2_12846 = ({ const Value t19004 = S37_12841; ({ const Value t19005[] = {({ const Value t19006 = S37_12841; ({ const Value t19007[] = {TX(876), TX(661), TX(711), TX(876), TX(708)}; invoke(t19006, NM(899), SITE(12271), t19007, uint32_t(5)); }); }), TX(35)}; invoke(t19004, NM(900), SITE(12272), t19005, uint32_t(2)); }); });
(void)({ const Value t19008 = a2_12846; const Value t19010 = get(t19008, NM(0), SITE(12273)); const double t19011 = (num(t19010) - num(i_12845)); set(t19008, NM(0), Value(t19011), SITE(12274)); t19011; });
return a2_12846;
}
// function 31563
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12949 = c[0]; 
Value a2_12950 = ({ const Value t19652 = S37_12949; ({ const Value t19653[] = {({ const Value t19654 = S37_12949; ({ const Value t19655[] = {TX(16), TX(661), TX(876)}; invoke(t19654, NM(899), SITE(12686), t19655, uint32_t(3)); }); }), ({ const Value t19656 = S37_12949; ({ const Value t19657[] = {TX(35), TX(32)}; invoke(t19656, NM(899), SITE(12687), t19657, uint32_t(2)); }); })}; invoke(t19652, NM(900), SITE(12688), t19653, uint32_t(2)); }); });
(void)({ const Value t19658 = ({ 0.0; undefined; }); set(a2_12950, NM(10), t19658, SITE(12689)); t19658; });
(void)({ const Value t19659 = TX(1218); set(a2_12950, NM(635), t19659, SITE(12690)); t19659; });
(void)(co_await Each{({ const Value t19660 = a2_12950; ({ const Value t19661[] = {get(S37_12949, NM(0), SITE(12691)), get(S37_12949, NM(88), SITE(12692))}; invoke(t19660, NM(898), SITE(12693), t19661, uint32_t(2)); }); })});
Value e_12951 = ({ const Value t19662 = S37_12949; ({ const Value t19663[] = {TX(1219), add(get(S37_12949, NM(0), SITE(12694)), Value(0.75)), Value((num(get(S37_12949, NM(88), SITE(12695))) - 0.04)), made(SHAPE(252), {TX(26)})}; invoke(t19662, NM(907), SITE(12696), t19663, uint32_t(4)); }); }); Value s2_12952 = ({ const Value t19664 = S37_12949; ({ const Value t19665[] = {TX(1034), get(S37_12949, NM(0), SITE(12697)), add(get(S37_12949, NM(88), SITE(12698)), Value(0.03))}; invoke(t19664, NM(907), SITE(12699), t19665, uint32_t(3)); }); });
(void)({ const double t19666 = 1.0; set(a2_12950, NM(96), Value(t19666), SITE(12700)); t19666; });
(void)({ const Value t19667 = TX(856); set(a2_12950, NM(438), t19667, SITE(12701)); t19667; });
Value o_12953 = (truthy(({ const Value t19670 = S37_12949; ({ const Value t19671[] = {Value(0.6)}; invoke(t19670, NM(584), SITE(12703), t19671, uint32_t(1)); }); })) ? ({ const Value t19668 = S37_12949; ({ const Value t19669[] = {TX(674), TX(35)}; invoke(t19668, NM(900), SITE(12702), t19669, uint32_t(2)); }); }) : null);
if (truthy(o_12953)) {
(void)({ const Value t19672 = S37_12949; ({ const Value t19673[] = {({ const Value t19674 = Value(function(w1256, "", 0, {S37_12949, o_12953}, 0)); call(t19674, undefined, nullptr, uint32_t(0)); })}; invoke(t19672, NM(291), SITE(12704), t19673, uint32_t(1)); }); });
}
{ double i_12954 = 0.0;
for (; (i_12954 < 6.0); (i_12954 = (i_12954 + 1.0))) {
{
(void)(co_await Each{({ const Value t19676 = a2_12950; ({ const Value t19677[] = {TX(1000), ({ const Value t19678 = S37_12949; ({ const Value t19679[] = {Value(5.0), Value(8.0)}; invoke(t19678, NM(97), SITE(12705), t19679, uint32_t(2)); }); }), made(SHAPE(98), {TX(924)})}; invoke(t19676, NM(902), SITE(12706), t19677, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19680 = a2_12950; ({ const Value t19681[] = {TX(856), ({ const Value t19682 = S37_12949; ({ const Value t19683[] = {Value(2.0), Value(4.0)}; invoke(t19682, NM(97), SITE(12707), t19683, uint32_t(2)); }); })}; invoke(t19680, NM(902), SITE(12708), t19681, uint32_t(2)); }); })});
}
} }
(void)({ const double t19684 = 0.0; set(a2_12950, NM(438), Value(t19684), SITE(12709)); t19684; });
(void)(co_await Each{({ const Value t19685 = a2_12950; ({ const Value t19686[] = {TX(752), Value(3.0)}; invoke(t19685, NM(902), SITE(12710), t19686, uint32_t(2)); }); })});
(void)({ const bool t19688 = ({ const bool t19687 = true; set(s2_12952, NM(908), Value(t19687), SITE(12711)); t19687; }); set(e_12951, NM(908), Value(t19688), SITE(12712)); t19688; });
(void)(co_await Each{({ const Value t19689 = a2_12950; invoke(t19689, NM(904), SITE(12713), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31682
Value w1262(const Call& c) { (void)c;   const Value S37_12977 = c.fn->held_()[0];  Value __12981 = c[0]; Value i_12982 = c[1]; 
Value a2_12983 = ({ const Value t19935 = S37_12977; ({ const Value t19936[] = {({ const Value t19937 = S37_12977; ({ const Value t19938[] = {TX(16), TX(661), TX(876), TX(662)}; invoke(t19937, NM(899), SITE(12885), t19938, uint32_t(4)); }); }), TX(35)}; invoke(t19935, NM(900), SITE(12886), t19936, uint32_t(2)); }); });
(void)({ const Value t19939 = a2_12983; const Value t19941 = get(t19939, NM(0), SITE(12887)); const double t19942 = (num(t19941) - (num(i_12982) * 0.8)); set(t19939, NM(0), Value(t19942), SITE(12888)); t19942; });
(void)({ const Value t19943 = TX(1224); set(a2_12983, NM(112), t19943, SITE(12889)); t19943; });
(void)({ const double t19945 = ({ double t19944 = (num(get(S37_12977, NM(0), SITE(12890))) - 1.8); (t19944 + (num(i_12982) * 0.85)); }); set(a2_12983, NM(484), Value(t19945), SITE(12891)); t19945; });
return a2_12983;
}
// function 32027
Value w1298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13102 = c[0]; Value i_13103 = c[1]; 
return ({ const Value t20634 = a2_13102; ({ const Value t20635[] = {Value(({ double t20636 = G.BOARD_947; (t20636 + (truthy(i_13103) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_980}; invoke(t20634, NM(898), SITE(13324), t20635, uint32_t(3)); }); });
}
// O2 33583
Value f1344(Value id_13275, double r_13276, Value o_13277, Value f3_13278, Value P14_13270, Value MO_13271) { 
return ({ const Value t21721[] = {id_13275, Value(r_13276), ({ Obj* t21722 = object(5); t21722->put(NM(880), MO_13271); t21722->put(NM(299), Value(1.0)); t21722->put(NM(897), Value(1.0)); t21722->put(NM(468), Value(true)); copyInto(t21722, o_13277); Value{t21722}; }), f3_13278}; call(P14_13270, undefined, t21721, uint32_t(4)); });
}
// col 35854
Value f1448(Value o_13658, Value css11_13646, Value mixc14_13647, Value L2_13648, double air_13654) { 
return ({ const Value t23218[] = {({ const Value t23219[] = {({ const Value t23220[] = {({ const Value t23221 = L2_13648; ({ const Value t23222[] = {o_13658}; invoke(t23221, NM(237), SITE(15132), t23222, uint32_t(1)); }); }), get(L2_13648, NM(246), SITE(15133)), Value((air_13654 * 0.8))}; call(mixc14_13647, undefined, t23220, uint32_t(3)); }), get(L2_13648, NM(63), SITE(15134)), Value((0.35 * num(get(L2_13648, NM(189), SITE(15135)))))}; call(mixc14_13647, undefined, t23219, uint32_t(3)); })}; call(css11_13646, undefined, t23218, uint32_t(1)); });
}
Value w1448(const Call& c) { (void)c; const Value css11_13646 = c.fn->held_()[0]; const Value mixc14_13647 = c.fn->held_()[1]; const Value L2_13648 = c.fn->held_()[2]; const double air_13654 = num(c.fn->held_()[3]); return Value(f1448(c[0], css11_13646, mixc14_13647, L2_13648, air_13654)); }
// anvil 44088
Value w1657(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15337 = c[0]; Value W8_15338 = c[1]; Value seed2_15339 = c[2]; Value ph_15340 = c[3]; Value p_15341 = c[4]; const Value t27212 = c[5]; needObject(t27212); Value cx_15342 = get(t27212, NM(0), SITE(17911)); Value wa_15343 = get(t27212, NM(1116), SITE(17912)); Value k_15344 = get(t27212, NM(117), SITE(17913)); Value foot7_15345 = get(t27212, NM(173), SITE(17914)); 
Value r_15346 = ({ const Value t27213[] = {seed2_15339, Value(32.0)}; call(G.dice3_1225, undefined, t27213, uint32_t(2)); }); Value age2_15347 = ({ const Value t27217 = ({ Value t27215; t27215 = ({ const Value t27216 = p_15341; if (t27216.none()) goto L27214; get(t27216, NM(1117), SITE(17915)); }); L27214: t27215; }); !t27217.none() ? t27217 : Value(1.0); }); Value s1_15348 = ({ const Value t27218[] = {seed2_15339, Value(21.0)}; call(G.hash_29, undefined, t27218, uint32_t(2)); }); Value s2_15349 = ({ const Value t27219[] = {seed2_15339, Value(22.0)}; call(G.hash_29, undefined, t27219, uint32_t(2)); }); Value ice_15350 = ({ const Value t27220[] = {age2_15347, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t27220, uint32_t(3)); }); Value gone2_15351 = ({ const Value t27221[] = {age2_15347, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t27221, uint32_t(3)); }); double al_15352 = ({ double t27223 = (num(cx_15342) - (num(W8_15338) * 0.05)); Jmin(t27223, (num(W8_15338) * num(({ const Value t27222[] = {Value(0.4), Value(0.54)}; call(r_15346, undefined, t27222, uint32_t(2)); })))); }); double ar_15353 = ({ double t27225 = ((num(W8_15338) * 0.94) - num(cx_15342)); Jmin(t27225, (num(wa_15343) * num(({ const Value t27224[] = {Value(1.5), Value(2.1)}; call(r_15346, undefined, t27224, uint32_t(2)); })))); }); Value top0_15354 = ({ const Value t27226[] = {Value(0.885), Value(0.915)}; call(r_15346, undefined, t27226, uint32_t(2)); }); double dome3_15355 = ({ Value t27228 = ({ const Value t27227[] = {Value(0.018), Value(0.05)}; call(r_15346, undefined, t27227, uint32_t(2)); }); (num(t27228) * (1.0 - num(gone2_15351))); }); Value droop_15356 = ({ const Value t27229[] = {Value(0.02), Value(0.06)}; call(r_15346, undefined, t27229, uint32_t(2)); }); Value thin2_15357 = ({ const Value t27230[] = {Value(0.03), Value(0.05)}; call(r_15346, undefined, t27230, uint32_t(2)); }); double rain2_15358 = ({ Value t27235 = ({ const Value t27234 = ({ Value t27232; t27232 = ({ const Value t27233 = p_15341; if (t27233.none()) goto L27231; get(t27233, NM(83), SITE(17916)); }); L27231: t27232; }); !t27234.none() ? t27234 : Value(1.0); }); (num(t27235) * (1.0 - (0.5 * num(gone2_15351)))); }); double rx_15359 = (num(cx_15342) - (num(wa_15343) * num(({ const Value t27236[] = {Value(0.1), Value(0.5)}; call(r_15346, undefined, t27236, uint32_t(2)); })))); double rw_15360 = (num(wa_15343) * num(({ const Value t27237[] = {Value(0.6), Value(0.95)}; call(r_15346, undefined, t27237, uint32_t(2)); })));
return Value(function(w1658, "", 3, {body3_15337, cx_15342, Value(ar_15353), Value(al_15352), ice_15350, s1_15348, s2_15349, k_15344, gone2_15351, ph_15340, wa_15343, top0_15354, Value(dome3_15355), thin2_15357, droop_15356, foot7_15345, Value(rain2_15358), Value(rx_15359), Value(rw_15360)}, 2));
}
// function 45351
Value w1679(const Call& c) { (void)c;   const Value a2_15789 = c.fn->held_()[0];  Value q2_15828 = c[0]; 
return Value((equal(get(q2_15828, NM(9), SITE(18378)), TX(1574)) && less(get(a2_15789, NM(1156), SITE(18379)), Value(0.015), 1)));
}
// function 49326
Value w1744(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0];  Value X_16339 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29360[] = {sd_16312, Value(1011.0), Value((num(X_16339) / 5.0))}; call(G.noise_30, undefined, t29360, uint32_t(3)); })))));
}
// stones 49625
Value f1779(Value p_16622, Value x_16623, Value y_16624, Value k_16625, double top2_16626, Value c2_16522) { Globals& G = *now_; 
double N8_16627 = (1.0 + double(i32((num(get(p_16622, NM(333), SITE(19191))) * 3.0)) | i32(0.0)));
{ double e_16628 = 0.0;
for (; (e_16628 < N8_16627); (e_16628 = (e_16628 + 1.0))) {
{
double r_16629 = ((0.14 + (0.34 * Jpow(num(({ const Value t29636[] = {get(p_16622, NM(92), SITE(19192)), Value((41.0 + e_16628))}; call(G.hash_29, undefined, t29636, uint32_t(2)); })), 2.0))) * num(k_16625)); Value X_16630 = add(x_16623, Value((((num(({ const Value t29637[] = {get(p_16622, NM(92), SITE(19193)), Value((44.0 + e_16628))}; call(G.hash_29, undefined, t29637, uint32_t(2)); })) - 0.5) * 2.4) * num(k_16625)))); Value Y_16631 = add(y_16624, Value((((num(({ const Value t29638[] = {get(p_16622, NM(92), SITE(19194)), Value((47.0 + e_16628))}; call(G.hash_29, undefined, t29638, uint32_t(2)); })) - 0.5) * 0.5) * num(k_16625))));
if ((r_16629 < 0.7)) {
continue;
}
if (truthy(top2_16626)) {
{
(void)({ const Value t29639 = c2_16522; ({ const Value t29640[] = {Value((num(X_16630) - (r_16629 * 0.8))), Value((num(Y_16631) - (r_16629 * 0.5)))}; invoke(t29639, NM(148), SITE(19195), t29640, uint32_t(2)); }); });
(void)({ const Value t29641 = c2_16522; ({ const Value t29642[] = {Value((num(X_16630) - (r_16629 * 0.25))), Value((num(Y_16631) - (r_16629 * 1.02)))}; invoke(t29641, NM(147), SITE(19196), t29642, uint32_t(2)); }); });
(void)({ const Value t29643 = c2_16522; ({ const Value t29644[] = {add(X_16630, Value((r_16629 * 0.55))), Value((num(Y_16631) - (r_16629 * 0.86)))}; invoke(t29643, NM(147), SITE(19197), t29644, uint32_t(2)); }); });
(void)({ const Value t29645 = c2_16522; ({ const Value t29646[] = {add(X_16630, Value((r_16629 * 0.75))), Value((num(Y_16631) - (r_16629 * 0.5)))}; invoke(t29645, NM(147), SITE(19198), t29646, uint32_t(2)); }); });
(void)({ const Value t29647 = c2_16522; invoke(t29647, NM(146), SITE(19199), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29648 = c2_16522; ({ const Value t29649[] = {Value((num(X_16630) - r_16629)), Y_16631}; invoke(t29648, NM(148), SITE(19200), t29649, uint32_t(2)); }); });
(void)({ const Value t29650 = c2_16522; ({ const Value t29651[] = {Value((num(X_16630) - (r_16629 * 0.85))), Value((num(Y_16631) - (r_16629 * 0.6)))}; invoke(t29650, NM(147), SITE(19201), t29651, uint32_t(2)); }); });
(void)({ const Value t29652 = c2_16522; ({ const Value t29653[] = {Value((num(X_16630) - (r_16629 * 0.25))), Value((num(Y_16631) - (r_16629 * 1.05)))}; invoke(t29652, NM(147), SITE(19202), t29653, uint32_t(2)); }); });
(void)({ const Value t29654 = c2_16522; ({ const Value t29655[] = {add(X_16630, Value((r_16629 * 0.6))), Value((num(Y_16631) - (r_16629 * 0.9)))}; invoke(t29654, NM(147), SITE(19203), t29655, uint32_t(2)); }); });
(void)({ const Value t29656 = c2_16522; ({ const Value t29657[] = {add(X_16630, Value((r_16629 * 1.05))), Value((num(Y_16631) - (r_16629 * 0.3)))}; invoke(t29656, NM(147), SITE(19204), t29657, uint32_t(2)); }); });
(void)({ const Value t29658 = c2_16522; ({ const Value t29659[] = {add(X_16630, Value((r_16629 * 0.95))), add(Y_16631, Value((r_16629 * 0.05)))}; invoke(t29658, NM(147), SITE(19205), t29659, uint32_t(2)); }); });
(void)({ const Value t29660 = c2_16522; invoke(t29660, NM(146), SITE(19206), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// e1 50035
Value f1812(Value X_16842, Value world_16817, Value noise3_16826, Value sd_16830, Value calm2_16836) { Globals& G = *now_; 
return ({ Value t30052 = ({ Value t30050 = add(({ const Value t30046[] = {({ const Value t30047 = world_16817; ({ const Value t30048[] = {X_16842}; invoke(t30047, NM(98), SITE(19522), t30048, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t30046, uint32_t(1)); }), Value(0.3)); add(t30050, Value((0.6 * num(({ const Value t30049[] = {sd_16830, Value(1743.0), Value((num(X_16842) / 8.0))}; call(noise3_16826, undefined, t30049, uint32_t(3)); }))))); }); add(t30052, Value(((0.3 * num(({ const Value t30051[] = {sd_16830, Value(1744.0), Value((num(X_16842) / 2.1))}; call(noise3_16826, undefined, t30051, uint32_t(3)); }))) * num(calm2_16836)))); });
}
Value w1812(const Call& c) { (void)c; const Value world_16817 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2]; const Value calm2_16836 = c.fn->held_()[3]; return Value(f1812(c[0], world_16817, noise3_16826, sd_16830, calm2_16836)); }
// function 50291
Value w1874(const Call& c) { (void)c;   const Value c2_17073 = c.fn->held_()[0]; const Value PX_17074 = c.fn->held_()[1]; const double X_17082 = num(c.fn->held_()[2]); const double z_17083 = num(c.fn->held_()[3]); const Value PY_17075 = c.fn->held_()[4]; const Value H6_17079 = c.fn->held_()[5];  const Value t30316 = listOf(c[0]); Value a2_17085 = element(t30316, 0.0); Value b_17086 = element(t30316, 1.0); Value k_17087 = c[1]; 
return ({ const Value t30317 = c2_17073; const Value t30318 = element(t30317, (truthy(k_17087) ? TX(89) : TX(90))); ({ const Value t30319[] = {({ const Value t30320[] = {add(Value(X_17082), a2_17085), add(Value(z_17083), b_17086)}; call(PX_17074, undefined, t30320, uint32_t(2)); }), ({ const Value t30321[] = {({ const Value t30322[] = {add(Value(X_17082), a2_17085)}; call(H6_17079, undefined, t30322, uint32_t(1)); }), add(Value(z_17083), b_17086)}; call(PY_17075, undefined, t30321, uint32_t(2)); })}; call(t30318, t30317, t30319, uint32_t(2)); }); });
}
// ocean 52364
bool f1939(Value world_17716, Box* s2_17737, Box* L2_17771, Box* here3_17742, Box* c2_17714, Box* yh_17747, Box* bot_17748, Value box10_17715, Box* w_17719, Box* sunEl_17754, Box* right_17749, Box* k_17734, Box* pale2_17806, Box* view10_17752, Box* f3_17735, Value st4_17717, Box* sky2_17753, Box* PX_17750, Box* PY_17751, Box* dz_17727, Box* time_17729, Box* WX_17772, Box* H0_17744, Box* carX_17745) { Globals& G = *now_; 
const Value t33100 = listOf(({ const Value t33098 = world_17716; ({ const Value t33099[] = {s2_17737->v}; invoke(t33098, NM(379), SITE(21400), t33099, uint32_t(1)); }); })); Value a2_18110 = element(t33100, 0.0); Value b_18111 = element(t33100, 1.0); Value t_18112 = element(t33100, 2.0);
Value W__18113 = get(get(world_17716, NM(63), SITE(21401)), NM(309), SITE(21402));
Value deep5_18114 = ({ const Value t33101[] = {get(L2_17771->v, NM(63), SITE(21403)), (truthy(W__18113) ? ({ const Value t33102[] = {({ const Value t33104 = ({ const Value t33103 = element(W__18113, a2_18110); truthy(t33103) ? t33103 : element(W__18113, b_18111); }); truthy(t33104) ? t33104 : element(W__18113, TX(26)); }), ({ const Value t33106 = ({ const Value t33105 = element(W__18113, b_18111); truthy(t33105) ? t33105 : element(W__18113, a2_18110); }); truthy(t33106) ? t33106 : element(W__18113, TX(26)); }), t_18112}; call(G.mixc_1468, undefined, t33102, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33107 = get(L2_17771->v, NM(231), SITE(21404)); (num(t33107) * (0.9 - (0.45 * num(get(here3_17742->v, NM(171), SITE(21405)))))); }))}; call(G.mixc_1468, undefined, t33101, uint32_t(3)); });
{
Value a__18122 = ({ Value t33109; t33109 = ({ const Value t33111 = get(({ const Value t33110[] = {world_17716}; call(G.heavenOf_1281, undefined, t33110, uint32_t(1)); }), NM(69), SITE(21406)); if (t33111.none()) goto L33108; get(t33111, NM(75), SITE(21407)); }); L33108: t33109; }); double shut3_18123 = (truthy(a__18122) ? ({ Value t33114 = ({ const Value t33112[] = {get(here3_17742->v, NM(171), SITE(21408)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33112, uint32_t(3)); }); (num(t33114) * (1.0 - num(({ const Value t33113[] = {a__18122}; call(G.openOf_1252, undefined, t33113, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18123 > 0.02)) {
(void)(deep5_18114 = ({ const Value t33115[] = {deep5_18114, ({ const Value t33116[] = {get(L2_17771->v, NM(63), SITE(21409)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17771->v, NM(231), SITE(21410)))))}; call(G.mixc_1468, undefined, t33116, uint32_t(3)); }), Value((0.72 * shut3_18123))}; call(G.mixc_1468, undefined, t33115, uint32_t(3)); }));
}
}
Value g_18115 = ({ const Value t33117 = c2_17714->v; ({ const Value t33118[] = {Value(0.0), yh_17747->v, Value(0.0), bot_17748->v}; invoke(t33117, NM(233), SITE(21411), t33118, uint32_t(4)); }); });
(void)({ const Value t33119 = g_18115; ({ const Value t33120[] = {Value(0.0), ({ const Value t33121[] = {({ const Value t33122[] = {({ const Value t33123[] = {get(L2_17771->v, NM(246), SITE(21412)), get(L2_17771->v, NM(38), SITE(21413)), Value(0.3)}; call(G.mixc_1468, undefined, t33123, uint32_t(3)); }), deep5_18114, Value((0.3 * num(get(L2_17771->v, NM(231), SITE(21414)))))}; call(G.mixc_1468, undefined, t33122, uint32_t(3)); })}; call(G.css_1467, undefined, t33121, uint32_t(1)); })}; invoke(t33119, NM(234), SITE(21415), t33120, uint32_t(2)); }); });
(void)({ const Value t33124 = g_18115; ({ const Value t33125[] = {Value(0.3), ({ const Value t33126[] = {({ const Value t33127[] = {get(L2_17771->v, NM(38), SITE(21416)), deep5_18114, Value((0.35 + (0.5 * num(get(L2_17771->v, NM(231), SITE(21417))))))}; call(G.mixc_1468, undefined, t33127, uint32_t(3)); })}; call(G.css_1467, undefined, t33126, uint32_t(1)); })}; invoke(t33124, NM(234), SITE(21418), t33125, uint32_t(2)); }); });
(void)({ const Value t33128 = g_18115; ({ const Value t33129[] = {Value(1.0), ({ const Value t33130[] = {({ const Value t33131[] = {({ const Value t33132[] = {get(L2_17771->v, NM(63), SITE(21419)), deep5_18114, get(L2_17771->v, NM(231), SITE(21420))}; call(G.mixc_1468, undefined, t33132, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(21421)), Value(0.35)}; call(G.mixc_1468, undefined, t33131, uint32_t(3)); })}; call(G.css_1467, undefined, t33130, uint32_t(1)); })}; invoke(t33128, NM(234), SITE(21422), t33129, uint32_t(2)); }); });
(void)({ const Value t33133 = g_18115; set(c2_17714->v, NM(49), t33133, SITE(21423)); t33133; });
(void)({ const Value t33134 = c2_17714->v; ({ const Value t33135[] = {get(box10_17715, NM(0), SITE(21424)), yh_17747->v, w_17719->v, Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33134, NM(243), SITE(21425), t33135, uint32_t(4)); }); });
{
double q2_18124 = (0.74 * (1.0 - (0.6 * num(({ const Value t33136[] = {sunEl_17754->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t33136, uint32_t(3)); }))))); Value g2_18125 = ({ const Value t33137 = c2_17714->v; ({ const Value t33138[] = {get(box10_17715, NM(0), SITE(21426)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t33137, NM(233), SITE(21427), t33138, uint32_t(4)); }); });
{ double i_18127 = 0.0;
for (; (i_18127 <= 4.0); (i_18127 = (i_18127 + 1.0))) {
(void)({ const Value t33140 = g2_18125; ({ const Value t33141[] = {Value((i_18127 / 4.0)), ({ const Value t33142[] = {({ const Value t33143[] = {({ const Value t33144 = L2_17771->v; ({ const Value t33145[] = {Value((i_18127 / 4.0))}; invoke(t33144, NM(324), SITE(21428), t33145, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21429)), Value((0.3 - (0.16 * num(get(L2_17771->v, NM(594), SITE(21430))))))}; call(G.mixc_1468, undefined, t33143, uint32_t(3)); }), Value((q2_18124 + (0.2 * num(get(L2_17771->v, NM(594), SITE(21431))))))}; call(G.css_1467, undefined, t33142, uint32_t(2)); })}; invoke(t33140, NM(234), SITE(21432), t33141, uint32_t(2)); }); });
} }
(void)({ const Value t33146 = g2_18125; set(c2_17714->v, NM(49), t33146, SITE(21433)); t33146; });
double deepY_18126 = Jmin(num(bot_17748->v), num(add(yh_17747->v, Value(((26.0 * num(k_17734->v)) / 14.0)))));
(void)({ const double t33147 = 0.127; set(c2_17714->v, NM(163), Value(t33147), SITE(21434)); t33147; });
{ double e_18128 = 1.0;
for (; (e_18128 < 13.0); (e_18128 = (e_18128 + 1.0))) {
(void)({ const Value t33149 = c2_17714->v; ({ const Value t33150[] = {get(box10_17715, NM(0), SITE(21435)), yh_17747->v, w_17719->v, Value(((({ double t33151 = (deepY_18126 - num(yh_17747->v)); (t33151 * e_18128); }) / 12.0) * 1.15))}; invoke(t33149, NM(243), SITE(21436), t33150, uint32_t(4)); }); });
} }
(void)({ const double t33152 = 1.0; set(c2_17714->v, NM(163), Value(t33152), SITE(21437)); t33152; });
}
(void)({ Value t33155 = c2_17714->v; ({ const Value t33154 = ({ const Value t33153[] = {pale2_17806->v, Value(0.5)}; call(G.css_1467, undefined, t33153, uint32_t(2)); }); set(t33155, NM(49), t33154, SITE(21438)); t33154; }); });
(void)({ const Value t33156 = c2_17714->v; ({ const Value t33157[] = {get(box10_17715, NM(0), SITE(21439)), Value((num(yh_17747->v) - 0.4)), w_17719->v, Value(0.8)}; invoke(t33156, NM(243), SITE(21440), t33157, uint32_t(4)); }); });
const Value t33160 = listOf(({ Value t33159 = get(sky2_17753->v, NM(230), SITE(21441)); f1940(t33159, (0.8 * num(({ const Value t33158[] = {sunEl_17754->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t33158, uint32_t(3)); }))), view10_17752, box10_17715, w_17719, f3_17735, st4_17717, here3_17742); })); Value gx_18117 = element(t33160, 0.0); Value on13_18118 = element(t33160, 1.0); const Value t33165 = listOf(({ Value t33164 = get(sky2_17753->v, NM(299), SITE(21442)); f1940(t33164, ({ double t33163 = ({ Value t33161 = get(get(sky2_17753->v, NM(299), SITE(21443)), NM(190), SITE(21444)); (num(t33161) * num(get(L2_17771->v, NM(300), SITE(21445)))); }); (t33163 * num(({ const Value t33162[] = {get(get(sky2_17753->v, NM(299), SITE(21446)), NM(298), SITE(21447)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t33162, uint32_t(3)); }))); }), view10_17752, box10_17715, w_17719, f3_17735, st4_17717, here3_17742); })); Value gm_18119 = element(t33165, 0.0); Value om_18120 = element(t33165, 1.0); Value wave_18121 = ({ const Value t33166[] = {get(L2_17771->v, NM(204), SITE(21448)), G.WHITE8_1543, Value((0.25 + (0.3 * num(get(L2_17771->v, NM(231), SITE(21449))))))}; call(G.mixc_1468, undefined, t33166, uint32_t(3)); });
if (((num(on13_18118) * num(get(L2_17771->v, NM(594), SITE(21450)))) > 0.02)) {
{
double R3_18132 = (num(w_17719->v) * 0.16); Value g3_18133 = ({ const Value t33167 = c2_17714->v; ({ const Value t33168[] = {Value((num(gx_18117) - R3_18132)), Value(0.0), add(gx_18117, Value(R3_18132)), Value(0.0)}; invoke(t33167, NM(233), SITE(21451), t33168, uint32_t(4)); }); });
for (Walk t33169(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33169.next();) { const Value t33170 = listOf(t33169.now()); Value u_18134 = element(t33170, 0.0); Value q2_18135 = element(t33170, 1.0);
(void)({ const Value t33171 = g3_18133; ({ const Value t33172[] = {u_18134, ({ const Value t33173[] = {({ const Value t33174[] = {get(L2_17771->v, NM(215), SITE(21452)), G.WHITE8_1543, Value(0.2)}; call(G.mixc_1468, undefined, t33174, uint32_t(3)); }), Value(({ double t33175 = ((0.55 * num(q2_18135)) * num(on13_18118)); (t33175 * num(get(L2_17771->v, NM(594), SITE(21453)))); }))}; call(G.css_1467, undefined, t33173, uint32_t(2)); })}; invoke(t33171, NM(234), SITE(21454), t33172, uint32_t(2)); }); });
}
(void)({ const Value t33176 = g3_18133; set(c2_17714->v, NM(49), t33176, SITE(21455)); t33176; });
(void)({ const Value t33177 = c2_17714->v; ({ const Value t33178[] = {Value((num(gx_18117) - R3_18132)), yh_17747->v, Value((2.0 * R3_18132)), Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33177, NM(243), SITE(21456), t33178, uint32_t(4)); }); });
}
}
(void)({ Value t33180 = made(SHAPE(375), {c2_17714->v, box10_17715, right_17749->v, yh_17747->v}); f1669(t33180, ({ const Value t33179[] = {world_17716}; call(G.heavenOf_1281, undefined, t33179, uint32_t(1)); }), bot_17748->v); });
{
Value K_18136 = made(SHAPE(376), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, PX_17750->v, PY_17751->v, box10_17715, right_17749->v, s2_17737->v, f3_17735->v, dz_17727->v, time_17729->v, here3_17742->v, st4_17717, sky2_17753->v, view10_17752->v, sunEl_17754->v, world_17716}); double r_18137 = Jmax(0.14, num(({ const Value t33181[] = {K_18136}; call(G.roughOf_336, undefined, t33181, uint32_t(1)); })));
(void)({ const Value t33182 = c2_17714->v; invoke(t33182, NM(141), SITE(21457), nullptr, uint32_t(0)); });
(void)({ const Value t33183 = c2_17714->v; ({ const Value t33184[] = {get(box10_17715, NM(0), SITE(21458)), yh_17747->v, w_17719->v, Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33183, NM(235), SITE(21459), t33184, uint32_t(4)); }); });
(void)f144(K_18136, 0.8);
(void)({ const Value t33185[] = {K_18136, made(SHAPE(377), {(truthy(WX_17772->v) ? ({ const Value t33186 = get(WX_17772->v, NM(360), SITE(21460)); truthy(t33186) ? t33186 : Value(0.0); }) : Value(0.0)), ({ const Value t33187[] = {Value(({ double t33188 = (num(H0_17744->v) * num(f3_17735->v)); (t33188 / Jmax(4.0, (num(bot_17748->v) - num(yh_17747->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t33187, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_18137), (truthy(W__18113) ? ({ const Value t33191 = ({ const Value t33190 = ({ const Value t33189 = element(W__18113, a2_18110); truthy(t33189) ? t33189 : element(W__18113, b_18111); }); truthy(t33190) ? t33190 : element(W__18113, TX(26)); }); truthy(t33191) ? t33191 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5453, undefined, t33185, uint32_t(2)); });
}
if ((less(get(L2_17771->v, NM(189), SITE(21461)), Value(0.95), 0) && less(get(here3_17742->v, NM(171), SITE(21462)), Value(0.97), 0))) {
{ double i_18138 = 0.0;
for (; (i_18138 < 2.0); (i_18138 = (i_18138 + 1.0))) {
{
double z_18139 = (900.0 + (1500.0 * num(({ const Value t33193[] = {get(world_17716, NM(86), SITE(21463)), Value(870.0), Value(i_18138)}; call(G.hash_29, undefined, t33193, uint32_t(3)); })))); double gap3_18140 = (z_18139 * 1.9); double sway_18141 = (60.0 + (0.35 * gap3_18140));
{ double n3_18142 = std::floor((((num(s2_17737->v) - (({ double t33195 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21464)))) + 30.0); (t33195 * num(add(Value(z_18139), dz_17727->v))); }) / num(f3_17735->v))) - sway_18141) / gap3_18140));
for (; ({ double t33197 = n3_18142; (t33197 <= std::ceil((num(add(add(s2_17737->v, Value((({ double t33196 = ((num(right_17749->v) - num(carX_17745->v)) + 30.0); (t33196 * num(add(Value(z_18139), dz_17727->v))); }) / num(f3_17735->v)))), Value(sway_18141))) / gap3_18140))); }); (n3_18142 = (n3_18142 + 1.0))) {
{
Value X_18143 = f2154(Value(({ double t33201 = (({ double t33199 = n3_18142; (t33199 + ((num(({ const Value t33198[] = {get(world_17716, NM(86), SITE(21465)), Value((871.0 + i_18138)), Value(n3_18142)}; call(G.hash_29, undefined, t33198, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_18140); (t33201 + (std::sin(({ double t33200 = (num(time_17729->v) * 0.02); (t33200 + i_18138); })) * 60.0)); })), Value(z_18139), carX_17745, s2_17737, f3_17735, dz_17727); double y_18144 = num(add(yh_17747->v, Value(({ double t33202 = (num(H0_17744->v) * num(f3_17735->v)); (t33202 / num(add(Value(z_18139), dz_17727->v))); })))); double q2_18145 = Jmax(4.5, ({ double t33203 = (11.0 * num(f3_17735->v)); (t33203 / num(add(Value(z_18139), dz_17727->v))); }));
if ((less(({ const Value t33204[] = {get(world_17716, NM(86), SITE(21466)), Value((873.0 + i_18138)), Value(n3_18142)}; call(G.hash_29, undefined, t33204, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_18144), bot_17748->v, 1))) {
continue;
}
double sail_18146 = ({ double t33207 = (0.9 * (1.0 - num(({ const Value t33205[] = {get(L2_17771->v, NM(189), SITE(21467)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33205, uint32_t(3)); })))); (t33207 * (1.0 - num(({ const Value t33206[] = {get(here3_17742->v, NM(171), SITE(21468)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t33206, uint32_t(3)); })))); });
(void)({ Value t33213 = c2_17714->v; ({ const Value t33212 = ({ const Value t33208[] = {({ const Value t33209[] = {({ const Value t33210 = L2_17771->v; ({ const Value t33211[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33210, NM(190), SITE(21469), t33211, uint32_t(1)); }); }), G.WHITE8_1543, Value((0.3 * num(get(L2_17771->v, NM(231), SITE(21470)))))}; call(G.mixc_1468, undefined, t33209, uint32_t(3)); }), Value(sail_18146)}; call(G.css_1467, undefined, t33208, uint32_t(2)); }); set(t33213, NM(49), t33212, SITE(21471)); t33212; }); });
(void)({ const Value t33214 = c2_17714->v; invoke(t33214, NM(141), SITE(21472), nullptr, uint32_t(0)); });
(void)({ const Value t33215 = c2_17714->v; ({ const Value t33216[] = {X_18143, Value((y_18144 - 1.0))}; invoke(t33215, NM(148), SITE(21473), t33216, uint32_t(2)); }); });
(void)({ const Value t33217 = c2_17714->v; ({ const Value t33218[] = {X_18143, Value((y_18144 - (q2_18145 * 1.5)))}; invoke(t33217, NM(147), SITE(21474), t33218, uint32_t(2)); }); });
(void)({ const Value t33219 = c2_17714->v; ({ const Value t33220[] = {add(X_18143, Value((q2_18145 * 0.62))), Value((y_18144 - 1.0))}; invoke(t33219, NM(147), SITE(21475), t33220, uint32_t(2)); }); });
(void)({ const Value t33221 = c2_17714->v; ({ const Value t33222[] = {Value((num(X_18143) - 0.8)), Value((y_18144 - 1.0))}; invoke(t33221, NM(148), SITE(21476), t33222, uint32_t(2)); }); });
(void)({ const Value t33223 = c2_17714->v; ({ const Value t33224[] = {Value((num(X_18143) - 0.8)), Value((y_18144 - (q2_18145 * 1.2)))}; invoke(t33223, NM(147), SITE(21477), t33224, uint32_t(2)); }); });
(void)({ const Value t33225 = c2_17714->v; ({ const Value t33226[] = {Value((num(X_18143) - (q2_18145 * 0.4))), Value((y_18144 - 1.0))}; invoke(t33225, NM(147), SITE(21478), t33226, uint32_t(2)); }); });
(void)({ const Value t33227 = c2_17714->v; invoke(t33227, NM(143), SITE(21479), nullptr, uint32_t(0)); });
(void)({ Value t33230 = c2_17714->v; ({ const Value t33229 = ({ const Value t33228[] = {get(L2_17771->v, NM(63), SITE(21480)), Value((sail_18146 / 0.9))}; call(G.css_1467, undefined, t33228, uint32_t(2)); }); set(t33230, NM(49), t33229, SITE(21481)); t33229; }); });
(void)({ const Value t33231 = c2_17714->v; ({ const Value t33232[] = {Value((num(X_18143) - (q2_18145 * 0.5))), Value((y_18144 - 1.0)), Value((q2_18145 * 1.15)), Value(1.3)}; invoke(t33231, NM(243), SITE(21482), t33232, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// end 53017
Value f1968(double q2_18346, Value b_18338, double lean5_18339, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
Value z_18347 = element(G.Z3_1537, q2_18346); double X_18348 = ({ double t33709 = (num(({ Value t33708 = get(b_18338, NM(64), SITE(21722)); add(t33708, get(b_18338, NM(65), SITE(21723))); })) / 2.0); (t33709 + (num(z_18347) * lean5_18339)); });
return (({ Value t33715 = ({ const Value t33713 = land_17732->v; ({ const Value t33714[] = {Value(X_18348), z_18347}; invoke(t33713, NM(278), SITE(21726), t33714, uint32_t(2)); }); }); less(t33715, Value((num(get(b_18338, NM(430), SITE(21727))) * 0.45)), 0); }) ? null : listed({f2154(Value(X_18348), z_18347, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(({ const Value t33710 = land_17732->v; ({ const Value t33711[] = {Value(X_18348), z_18347, Value((700.0 + q2_18346))}; invoke(t33710, NM(344), SITE(21724), t33711, uint32_t(3)); }); }), 0.0), Value(0.5)), z_18347, yh_17747, H0_17744, f3_17735, dz_17727)), Value(({ double t33712 = ((8.0 * num((truthy(WX_17772->v) ? get(WX_17772->v, NM(1395), SITE(21725)) : Value(1.0)))) * num(f3_17735->v)); (t33712 / num(add(z_18347, dz_17727->v))); }))}));
}
// function 53467
Value w2006(const Call& c) { (void)c;     Value w2_18618 = c[0]; 
return get(w2_18618, NM(193), SITE(22158));
}
// function 55192
Value w2118(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19439 = c[0]; Value i_19440 = c[1]; 
return (truthy(i_19440) ? ({ const Value t36923 = c2_17714->v; ({ Arr* t36924 = array(1); spread(t36924, q2_19439); const Value t36924r = invoke(t36923, NM(147), SITE(23603), t36924->a, uint32_t(t36924->n)); keep(t36924); t36924r; }); }) : ({ const Value t36925 = c2_17714->v; ({ Arr* t36926 = array(1); spread(t36926, q2_19439); const Value t36926r = invoke(t36925, NM(148), SITE(23604), t36926->a, uint32_t(t36926->n)); keep(t36926); t36926r; }); }));
}
// function 55296
Value w2133(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19478 = c.fn->held_()[1]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_19515 = c[0]; 
return f2154(X_19515, z_19478, carX_17745, s2_17737, f3_17735, dz_17727);
}
// zOf2 55512
double f2149(double e_19621, double z0_19582) { 
return ((e_19621 < 5.0) ? (z0_19582 - (e_19621 * 1.45)) : ((z0_19582 - 5.8) * Jpow(0.88, (e_19621 - 4.0))));
}
// relief 59115
Value f2334(Value K_20620, Value n3_20621, Value z_20622, Value i0_20623, Value N8_20624, Value x02_20625, Value SP_20626, Value Y_20627) { Globals& G = *now_; 
const Value t39162 = K_20620; needObject(t39162); Value c2_20628 = get(t39162, NM(110), SITE(25116)); Value css11_20629 = get(t39162, NM(198), SITE(25117)); Value mixc14_20630 = get(t39162, NM(199), SITE(25118)); Value L2_20631 = get(t39162, NM(154), SITE(25119)); Value sd_20632 = get(get(K_20620, NM(101), SITE(25120)), NM(86), SITE(25121)); Value sun_20633 = ({ const Value t39163[] = {K_20620}; call(G.sunSide_1756, undefined, t39163, uint32_t(1)); }); double side7_20634 = (-num(sun_20633)); Value g_20635 = ({ const Value t39164[] = {K_20620}; call(G.dusk_1757, undefined, t39164, uint32_t(1)); }); Value air_20636 = ({ const Value t39165 = K_20620; ({ const Value t39166[] = {z_20622}; invoke(t39165, NM(264), SITE(25122), t39166, uint32_t(1)); }); }); double hard_20637 = ({ double t39170 = ({ double t39168 = ({ double t39167 = (0.3 + (0.7 * num(get(L2_20631, NM(230), SITE(25123))))); (t39167 * (0.35 + (0.65 * num(get(L2_20631, NM(231), SITE(25124)))))); }); double t39169 = (0.75 * num(g_20635)); Jmax(Jmax(t39168, t39169), (0.5 * num(get(L2_20631, NM(231), SITE(25125))))); }); (t39170 * (1.0 - (0.55 * num(air_20636)))); }); Value Rw_20638 = element(get(get(K_20620, NM(63), SITE(25126)), NM(586), SITE(25127)), n3_20621); Value feet3_20639 = construct(global(NM(375), SITE(25128)), nullptr, uint32_t(0)); Value dark4_20642 = ({ const Value t39171[] = {({ const Value t39172[] = {get(L2_20631, NM(63), SITE(25129)), get(L2_20631, NM(38), SITE(25130)), Value(0.4)}; call(mixc14_20630, undefined, t39172, uint32_t(3)); }), get(L2_20631, NM(246), SITE(25131)), Value((num(air_20636) * 0.6))}; call(mixc14_20630, undefined, t39171, uint32_t(3)); }); Value S37_20643 = Value(array()); Value G15_20644 = Value(array());
if ((hard_20637 < 0.05)) {
return undefined;
}
if (less(g_20635, Value(0.02), 1)) {
{
(void)({ const Value t39173 = c2_20628; invoke(t39173, NM(141), SITE(25132), nullptr, uint32_t(0)); });
{ double i_20651 = (num(N8_20624) - 1.0);
for (; (i_20651 >= 0.0); (i_20651 = (i_20651 - 1.0))) {
(void)({ const Value t39175 = c2_20628; ({ const Value t39176[] = {add(x02_20625, Value((i_20651 * num(SP_20626)))), Value(({ Value t39177 = element(Y_20627, i_20651); Jmax(num(t39177), num(f2336(Value(i_20651), i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622))); }))}; invoke(t39175, NM(147), SITE(25133), t39176, uint32_t(2)); }); });
} }
{ double i_20652 = 0.0;
for (; less(Value(i_20652), N8_20624, 0); (i_20652 = (i_20652 + 1.0))) {
(void)({ const Value t39179 = c2_20628; ({ const Value t39180[] = {add(x02_20625, Value((i_20652 * num(SP_20626)))), element(Y_20627, i_20652)}; invoke(t39179, NM(147), SITE(25134), t39180, uint32_t(2)); }); });
} }
(void)({ const Value t39181 = c2_20628; invoke(t39181, NM(146), SITE(25135), nullptr, uint32_t(0)); });
(void)({ const Value t39184 = ({ const Value t39182[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t39183 = (0.42 * num(g_20635)); (t39183 * (1.0 - (0.4 * num(air_20636)))); }))}; call(css11_20629, undefined, t39182, uint32_t(2)); }); set(c2_20628, NM(49), t39184, SITE(25136)); t39184; });
(void)({ const Value t39185 = c2_20628; invoke(t39185, NM(143), SITE(25137), nullptr, uint32_t(0)); });
}
}
{ double i_20653 = 2.0;
for (; ({ double t39187 = i_20653; (t39187 < (num(N8_20624) - 2.0)); }); (i_20653 = (i_20653 + 1.0))) {
{
if ((({ Value t39188 = f2336(Value(i_20653), i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); (num(t39188) - num(element(Y_20627, i_20653))); }) < 7.0)) {
continue;
}
if ((((({ Value t39189 = element(Y_20627, i_20653); less(t39189, element(Y_20627, (i_20653 - 1.0)), 0); }) && ({ Value t39190 = element(Y_20627, i_20653); less(t39190, element(Y_20627, (i_20653 + 1.0)), 2); })) && ({ Value t39191 = element(Y_20627, i_20653); less(t39191, Value((num(element(Y_20627, (i_20653 - 2.0))) - 0.5)), 0); })) && ({ Value t39192 = element(Y_20627, i_20653); less(t39192, Value((num(element(Y_20627, (i_20653 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t39193 = S37_20643; ({ const Value t39194[] = {Value(i_20653)}; invoke(t39193, NM(5), SITE(25138), t39194, uint32_t(1)); }); });
} else {
if (less(({ const Value t39195[] = {sd_20632, add(Value(1740.0), n3_20621), add(i0_20623, Value(i_20653))}; call(G.hash_29, undefined, t39195, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t39196 = G15_20644; ({ const Value t39197[] = {Value(i_20653)}; invoke(t39196, NM(5), SITE(25139), t39197, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t39198 = c2_20628; invoke(t39198, NM(141), SITE(25140), nullptr, uint32_t(0)); });
for (Walk t39199(S37_20643); t39199.next();) { Value i_20654 = t39199.now();
{
Value x_20655 = add(x02_20625, Value((num(i_20654) * num(SP_20626)))); Value foot7_20656 = f2336(i_20654, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); double len_20657 = (num(foot7_20656) - num(element(Y_20627, i_20654))); Value j_20658 = add(i0_20623, i_20654); double lean5_20659 = ((side7_20634 * len_20657) * (0.1 + (0.3 * num(({ const Value t39200[] = {sd_20632, add(Value(1741.0), n3_20621), j_20658}; call(G.hash_29, undefined, t39200, uint32_t(3)); })))));
Value e_20660 = i_20654;
(void)({ const Value t39201 = c2_20628; ({ const Value t39202[] = {x_20655, element(Y_20627, i_20654)}; invoke(t39201, NM(148), SITE(25141), t39202, uint32_t(2)); }); });
while ((((less(add(e_20660, Value(side7_20634)), Value(0.0), 1) && ({ Value t39203 = add(e_20660, Value(side7_20634)); less(t39203, Value((num(N8_20624) - 1.0)), 0); })) && (std::fabs((num(e_20660) - num(i_20654))) < 14.0)) && ({ Value t39204 = element(Y_20627, add(e_20660, Value(side7_20634))); less(t39204, Value((num(element(Y_20627, e_20660)) - 1.0)), 3); }))) {
{
(void)(e_20660 = add(e_20660, Value(side7_20634)));
(void)({ const Value t39205 = c2_20628; ({ const Value t39206[] = {add(x02_20625, Value((num(e_20660) * num(SP_20626)))), element(Y_20627, e_20660)}; invoke(t39205, NM(147), SITE(25142), t39206, uint32_t(2)); }); });
}
}
Value xe_20661 = add(x02_20625, Value((num(e_20660) * num(SP_20626))));
(void)({ const Value t39207 = c2_20628; ({ const Value t39208[] = {add(xe_20661, Value((side7_20634 * 3.0))), ({ const Value t39209[] = {element(Y_20627, e_20660), foot7_20656, Value(0.55)}; call(G.mix_26, undefined, t39209, uint32_t(3)); })}; invoke(t39207, NM(147), SITE(25143), t39208, uint32_t(2)); }); });
{ double q2_20662 = 1.0;
for (; (q2_20662 < 6.0); (q2_20662 = (q2_20662 + 1.0))) {
(void)({ const Value t39211 = c2_20628; ({ const Value t39212[] = {({ const Value t39213[] = {xe_20661, add(x_20655, Value(lean5_20659)), Value((q2_20662 / 6.0))}; call(G.mix_26, undefined, t39213, uint32_t(3)); }), Value((num(foot7_20656) - (len_20657 * (truthy(double(i32(q2_20662) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t39214[] = {sd_20632, Value((1743.0 + q2_20662)), j_20658}; call(G.hash_29, undefined, t39214, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t39215[] = {sd_20632, Value((1743.0 + q2_20662)), j_20658}; call(G.hash_29, undefined, t39215, uint32_t(3)); }))))))))}; invoke(t39211, NM(147), SITE(25144), t39212, uint32_t(2)); }); });
} }
{ double q2_20663 = 5.0;
for (; (q2_20663 > 0.0); (q2_20663 = (q2_20663 - 1.0))) {
{
double u_20664 = (q2_20663 / 5.0);
(void)({ const Value t39217 = c2_20628; ({ const Value t39218[] = {({ Value t39219 = add(x_20655, Value((lean5_20659 * u_20664))); add(t39219, Value(((side7_20634 * (truthy(double(i32(q2_20663) & i32(1.0))) ? 0.07 : (-0.05))) * len_20657))); }), ({ Value t39221 = element(Y_20627, i_20654); add(t39221, Value(((len_20657 * u_20664) * (0.86 + (0.1 * num(({ const Value t39220[] = {sd_20632, Value((1742.0 + q2_20663)), j_20658}; call(G.hash_29, undefined, t39220, uint32_t(3)); }))))))); })}; invoke(t39217, NM(147), SITE(25145), t39218, uint32_t(2)); }); });
}
} }
(void)({ const Value t39222 = c2_20628; invoke(t39222, NM(146), SITE(25146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39224 = ({ const Value t39223[] = {dark4_20642, Value((0.56 * hard_20637))}; call(css11_20629, undefined, t39223, uint32_t(2)); }); set(c2_20628, NM(49), t39224, SITE(25147)); t39224; });
(void)({ const Value t39225 = c2_20628; invoke(t39225, NM(143), SITE(25148), nullptr, uint32_t(0)); });
(void)({ const Value t39226 = c2_20628; invoke(t39226, NM(141), SITE(25149), nullptr, uint32_t(0)); });
for (Walk t39227(G15_20644); t39227.next();) { Value i_20665 = t39227.now();
{
Value x_20666 = add(add(x02_20625, Value((num(i_20665) * num(SP_20626)))), Value(2.0)); Value foot7_20667 = f2336(i_20665, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); Value j_20668 = add(i0_20623, i_20665); double len_20669 = ({ double t39229 = (num(foot7_20667) - num(element(Y_20627, i_20665))); (t39229 * (0.3 + (0.4 * num(({ const Value t39228[] = {sd_20632, add(Value(1751.0), n3_20621), j_20668}; call(G.hash_29, undefined, t39228, uint32_t(3)); }))))); }); double w_20670 = (1.4 + (len_20669 * 0.1)); double d_20671 = (((num(({ const Value t39230[] = {sd_20632, add(Value(1752.0), n3_20621), j_20668}; call(G.hash_29, undefined, t39230, uint32_t(3)); })) - 0.5) * len_20669) * 0.4); Value y_20672 = ({ Value t39231 = element(Y_20627, i_20665); add(t39231, Value(((num(foot7_20667) - num(element(Y_20627, i_20665))) * 0.1))); });
(void)({ const Value t39232 = c2_20628; ({ const Value t39233[] = {x_20666, y_20672}; invoke(t39232, NM(148), SITE(25150), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_20628; ({ const Value t39235[] = {add(add(x_20666, Value((d_20671 * 0.5))), Value((w_20670 * side7_20634))), add(y_20672, Value((len_20669 * 0.5)))}; invoke(t39234, NM(147), SITE(25151), t39235, uint32_t(2)); }); });
(void)({ const Value t39236 = c2_20628; ({ const Value t39237[] = {add(add(x_20666, Value(d_20671)), Value(((w_20670 * side7_20634) * 0.6))), add(y_20672, Value(len_20669))}; invoke(t39236, NM(147), SITE(25152), t39237, uint32_t(2)); }); });
(void)({ const Value t39238 = c2_20628; ({ const Value t39239[] = {add(x_20666, Value((d_20671 * 0.5))), add(y_20672, Value((len_20669 * 0.55)))}; invoke(t39238, NM(147), SITE(25153), t39239, uint32_t(2)); }); });
(void)({ const Value t39240 = c2_20628; invoke(t39240, NM(146), SITE(25154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39242 = ({ const Value t39241[] = {dark4_20642, Value((0.38 * hard_20637))}; call(css11_20629, undefined, t39241, uint32_t(2)); }); set(c2_20628, NM(49), t39242, SITE(25155)); t39242; });
(void)({ const Value t39243 = c2_20628; invoke(t39243, NM(143), SITE(25156), nullptr, uint32_t(0)); });
(void)({ const Value t39244 = c2_20628; invoke(t39244, NM(141), SITE(25157), nullptr, uint32_t(0)); });
for (Walk t39245(G15_20644); t39245.next();) { Value i_20673 = t39245.now();
{
Value j_20674 = add(i0_20623, i_20673); Value h4_20675 = ({ const Value t39246[] = {sd_20632, add(Value(1753.0), n3_20621), j_20674}; call(G.hash_29, undefined, t39246, uint32_t(3)); }); Value foot7_20676 = f2336(i_20673, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622);
if (less(h4_20675, Value(0.5), 1)) {
continue;
}
double x_20677 = (num(add(x02_20625, Value((num(i_20673) * num(SP_20626))))) - 3.0); Value y_20678 = ({ Value t39248 = element(Y_20627, i_20673); add(t39248, Value(({ double t39247 = (num(foot7_20676) - num(element(Y_20627, i_20673))); (t39247 * (0.24 + (0.4 * num(h4_20675)))); }))); }); double l_20679 = (5.0 + (12.0 * num(h4_20675)));
(void)({ const Value t39249 = c2_20628; ({ const Value t39250[] = {Value(x_20677), y_20678}; invoke(t39249, NM(148), SITE(25158), t39250, uint32_t(2)); }); });
(void)({ const Value t39251 = c2_20628; ({ const Value t39252[] = {Value((x_20677 + l_20679)), add(y_20678, Value((l_20679 * 0.3)))}; invoke(t39251, NM(147), SITE(25159), t39252, uint32_t(2)); }); });
(void)({ const Value t39253 = c2_20628; ({ const Value t39254[] = {Value((x_20677 + (l_20679 * 0.7))), add(y_20678, Value((l_20679 * 0.5)))}; invoke(t39253, NM(147), SITE(25160), t39254, uint32_t(2)); }); });
(void)({ const Value t39255 = c2_20628; invoke(t39255, NM(146), SITE(25161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39260 = ({ const Value t39256[] = {({ const Value t39257[] = {get(L2_20631, NM(246), SITE(25162)), ({ const Value t39258 = L2_20631; ({ const Value t39259[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t39258, NM(237), SITE(25163), t39259, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_20636))))}; call(mixc14_20630, undefined, t39257, uint32_t(3)); }), Value((0.24 * hard_20637))}; call(css11_20629, undefined, t39256, uint32_t(2)); }); set(c2_20628, NM(49), t39260, SITE(25164)); t39260; });
(void)({ const Value t39261 = c2_20628; invoke(t39261, NM(143), SITE(25165), nullptr, uint32_t(0)); });
return undefined;
}
// block 60302
Value f2362(Value sd_20830, double b_20831) { Globals& G = *now_; 
Value key7_20832 = add(add(sd_20830, TX(190)), Value(b_20831));
if (truthy(({ const Value t39554 = G.blocks2_1779; ({ const Value t39555[] = {key7_20832}; invoke(t39554, NM(10), SITE(25373), t39555, uint32_t(1)); }); }))) {
return ({ const Value t39556 = G.blocks2_1779; ({ const Value t39557[] = {key7_20832}; invoke(t39556, NM(159), SITE(25374), t39557, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1779, NM(160), SITE(25375)), Value(60.0), 1)) {
(void)({ const Value t39558 = G.blocks2_1779; invoke(t39558, NM(161), SITE(25376), nullptr, uint32_t(0)); });
}
Value l_20834 = Value(array()); double e_20835 = double(i32((num(f2363(17.0, sd_20830, b_20831)) * 3.0)) | i32(0.0));
(void)({ const double t39559 = (less(f2363(16.0, sd_20830, b_20831), Value(0.5), 0) ? 0.0 : 1.0); put(l_20834, Value(0.0), Value(t39559)); t39559; });
(void)({ const double t39560 = (1.0 - num(element(l_20834, 0.0))); put(l_20834, Value(1.0), Value(t39560)); t39560; });
(void)({ const double t39561 = (2.0 + e_20835); put(l_20834, Value(14.0), Value(t39561)); t39561; });
(void)({ const double t39562 = (2.0 + Jmod(((e_20835 + 1.0) + double(i32((num(f2363(18.0, sd_20830, b_20831)) * 2.0)) | i32(0.0))), 3.0)); put(l_20834, Value(15.0), Value(t39562)); t39562; });
{ Box* i_20837 = box(Value(2.0));
for (bool t39563 = false;; t39563 = true) { if (t39563) { i_20837 = box(i_20837->v); (i_20837->v = Value((num(i_20837->v) + 1.0)));
 } if (!less(i_20837->v, Value(14.0), 0)) break;
{
Value k_20838 = Value(0.0);
{ double n3_20839 = 0.0;
for (; (n3_20839 < 12.0); (n3_20839 = (n3_20839 + 1.0))) {
{
(void)(k_20838 = ({ Value t39566 = G.SHARE_1778; element(t39566, double(i32((num(f2363(({ double t39565 = (num(i_20837->v) * 1.0); (t39565 + (n3_20839 * 3.1)); }), sd_20830, b_20831)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t39567 = k_20838; !equal(t39567, element(l_20834, (num(i_20837->v) - 1.0))); }) && ({ Value t39568 = k_20838; !equal(t39568, element(l_20834, (num(i_20837->v) - 2.0))); })) && ({ Value t39569 = k_20838; !equal(t39569, element(l_20834, add(i_20837->v, Value(1.0)))); })) && ({ Value t39570 = k_20838; !equal(t39570, element(l_20834, add(i_20837->v, Value(2.0)))); }))) {
break;
}
(void)(k_20838 = ({ const Value t39573 = ({ const Value t39571 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t39572[] = {Value(function(w2364, "", 1, {l_20834, Value(reinterpret_cast<uint64_t>(i_20837), 0)}, 2))}; invoke(t39571, NM(332), SITE(25377), t39572, uint32_t(1)); }); }); !t39573.none() ? t39573 : Value(6.0); }));
}
} }
(void)({ Value t39575 = i_20837->v; ({ const Value t39574 = k_20838; put(l_20834, t39575, t39574); t39574; }); });
}
} }
(void)({ const Value t39576 = G.blocks2_1779; ({ const Value t39577[] = {key7_20832, l_20834}; invoke(t39576, NM(162), SITE(25378), t39577, uint32_t(2)); }); });
return l_20834;
}
// shop2 60360
Value f2373(double a2_20902, double w_20903, double u_20904, Value P14_20871, Value K_20870, Value L2_20875, Value r_20872, bool all6_20882) { Globals& G = *now_; 
(void)({ const Value t39867 = P14_20871; ({ const Value t39868[] = {Value(a2_20902), Value(0.7), Value(w_20903), Value(1.7), ({ const Value t39869 = K_20870; ({ const Value t39870[] = {({ const Value t39871 = K_20870; ({ const Value t39872[] = {({ const Value t39873 = L2_20875; ({ const Value t39874[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t39873, NM(237), SITE(25522), t39874, uint32_t(1)); }); }), G.WARM8_1724, Value(({ double t39876 = (less(({ const Value t39875[] = {Value(u_20904)}; call(r_20872, undefined, t39875, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t39876 * num(get(L2_20875, NM(189), SITE(25523)))); }))}; invoke(t39871, NM(199), SITE(25524), t39872, uint32_t(3)); }); })}; invoke(t39869, NM(198), SITE(25525), t39870, uint32_t(1)); }); })}; invoke(t39867, NM(212), SITE(25526), t39868, uint32_t(5)); }); });
if (all6_20882) {
(void)({ const Value t39877 = P14_20871; ({ const Value t39878[] = {listed({listed({listed({Value((a2_20902 + (w_20903 / 2.0))), Value(0.7)}), listed({Value((a2_20902 + (w_20903 / 2.0))), Value(2.4)})})}), ({ const Value t39879 = K_20870; ({ const Value t39880[] = {G.BLACK8_1725, Value(0.35)}; invoke(t39879, NM(198), SITE(25527), t39880, uint32_t(2)); }); }), Value(0.7)}; invoke(t39877, NM(213), SITE(25528), t39878, uint32_t(3)); }); });
}
return undefined;
}
// r 61104
Value f2426(Value n3_21323, Value sd_21291, Value zr_21289, Box* g_21315) { Globals& G = *now_; 
return ({ const Value t40498[] = {sd_21291, add(add(Value(1840.0), n3_21323), zr_21289), g_21315->v}; call(G.hash_29, undefined, t40498, uint32_t(3)); });
}
Value w2426(const Call& c) { (void)c; const Value sd_21291 = c.fn->held_()[0]; const Value zr_21289 = c.fn->held_()[1]; Box* g_21315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2426(c[0], sd_21291, zr_21289, g_21315)); }
// function 62018
Value w2464(const Call& c) { (void)c;     Value q2_21534 = c[0]; Value e_21535 = c[1]; 
return e_21535;
}
// X 63804
Value f2473(Value l_21629, Value x_21623, double d_21625, double y_21624) { 
return ({ const Value t41252 = l_21629; ({ const Value t41253[] = {Value(function(w2474, "", 1, {x_21623, Value(d_21625), Value(y_21624)}, 2))}; invoke(t41252, NM(41), SITE(26351), t41253, uint32_t(1)); }); });
}
// on13 65942
double f2501(double X_21820, Value K_21801) { 
return (equal(get(({ const Value t41743 = get(K_21801, NM(101), SITE(26677)); ({ const Value t41744[] = {Value(X_21820)}; invoke(t41743, NM(66), SITE(26678), t41744, uint32_t(1)); }); }), NM(68), SITE(26679)), TX(15)) ? 1.0 : 0.0);
}
// out8 69833
Value f2630(Value c2_22711, Value l_22719) { 
(void)({ const Value t43609 = c2_22711; invoke(t43609, NM(141), SITE(27845), nullptr, uint32_t(0)); });
(void)({ const Value t43610 = l_22719; ({ const Value t43611[] = {Value(function(w2631, "", 2, {c2_22711}, 2))}; invoke(t43610, NM(12), SITE(27846), t43611, uint32_t(1)); }); });
(void)({ const Value t43612 = c2_22711; invoke(t43612, NM(146), SITE(27847), nullptr, uint32_t(0)); });
return undefined;
}
// function 72668
Value w2742(const Call& c) { (void)c;   const Value c2_23744 = c.fn->held_()[0]; const Value PX_23748 = c.fn->held_()[1]; const double z_23753 = num(c.fn->held_()[2]); const double m3_23754 = num(c.fn->held_()[3]); const Value PY_23749 = c.fn->held_()[4]; const Value world_23747 = c.fn->held_()[5];  Value X_23793 = c[0]; Value i_23794 = c[1]; 
return ({ const Value t45961 = c2_23744; const Value t45962 = element(t45961, (truthy(i_23794) ? TX(89) : TX(90))); ({ const Value t45963[] = {({ const Value t45964[] = {X_23793, Value(z_23753)}; call(PX_23748, undefined, t45964, uint32_t(2)); }), Value((f2740(X_23793, PY_23749, world_23747, z_23753, m3_23754) + (0.35 * m3_23754)))}; call(t45962, t45961, t45963, uint32_t(2)); }); });
}
// pick7 74120
double f2773(Value u_24080, Value i_24066) { 
return ({ double t46460 = (double(i32((num(u_24080) * 2.0)) | i32(0.0)) * 2.0); (t46460 + double(i32(num(i_24066)) & i32(1.0))); });
}
// function 74232
Value w2785(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_24168 = c.fn->held_()[0]; const Value draw4_24149 = c.fn->held_()[1]; const Value r_24171 = c.fn->held_()[2]; Box* i_24169 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G15_24148 = num(c.fn->held_()[4]); const double X_24170 = num(c.fn->held_()[5]);  Value K2_24177 = c[0]; Value P14_24178 = c[1]; 
(void)({ const double t46682 = 0.9; set(get(K2_24177, NM(110), SITE(29545)), NM(144), Value(t46682), SITE(29546)); t46682; });
(void)({ const Value t46683 = ink_24168; set(get(K2_24177, NM(110), SITE(29547)), NM(140), t46683, SITE(29548)); t46683; });
(void)({ const Value t46684[] = {K2_24177, P14_24178, r_24171, ({ const Value t46685[] = {K2_24177}; call(G.near6_2075, undefined, t46685, uint32_t(1)); }), i_24169->v, Value(G15_24148), Value(X_24170)}; call(draw4_24149, undefined, t46684, uint32_t(7)); });
return undefined;
}
// function 78209
Value w2806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24324 = c.fn->held_()[0]; const Value css11_24325 = c.fn->held_()[1]; const Value mixc14_24326 = c.fn->held_()[2];  Value l_24370 = c[0]; Value k_24371 = c[1]; 
if (!truthy(lengthOf(l_24370, SITE(29774)))) {
return undefined;
}
(void)({ const Value t47099 = c2_24324; invoke(t47099, NM(141), SITE(29775), nullptr, uint32_t(0)); });
{ double e_24372 = 0.0;
for (; ({ double t47101 = e_24372; less(Value(t47101), lengthOf(l_24370, SITE(29776)), 0); }); (void)(e_24372 = (e_24372 + 2.0))) {
(void)({ const Value t47102 = c2_24324; ({ const Value t47103[] = {element(l_24370, e_24372), element(l_24370, (e_24372 + 1.0)), Value(1.1), Value(1.1)}; invoke(t47102, NM(235), SITE(29777), t47103, uint32_t(4)); }); });
} }
(void)({ const Value t47106 = ({ const Value t47104[] = {({ const Value t47105[] = {G.WARM14_2305, G.WHITE15_2304, Value(0.2)}; call(mixc14_24326, undefined, t47105, uint32_t(3)); }), Value(((0.85 * num(add(k_24371, Value(1.0)))) / 3.0))}; call(css11_24325, undefined, t47104, uint32_t(2)); }); set(c2_24324, NM(49), t47106, SITE(29778)); t47106; });
(void)({ const Value t47107 = c2_24324; invoke(t47107, NM(143), SITE(29779), nullptr, uint32_t(0)); });
return undefined;
}
// function 83825
Value w2914(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(31261)), nullptr, uint32_t(0));
}
// function 85583
Value w2965(const Call& c) { (void)c;   const Value c2_25755 = c.fn->held_()[0];   
return ({ const Value t50202 = c2_25755; invoke(t50202, NM(143), SITE(31631), nullptr, uint32_t(0)); });
}
// frame 85590
Value f2966(Value K_25761, Value Q_25762, Value z_25763, Value col_25764, Value lit6_25765) { Globals& G = *now_; 
if (truthy(get(K_25761, NM(1574), SITE(31632)))) {
return undefined;
}
const Value t50203 = K_25761; needObject(t50203); Value c2_25766 = get(t50203, NM(110), SITE(31633)); Value f3_25767 = get(t50203, NM(166), SITE(31634)); Value dz_25768 = get(t50203, NM(257), SITE(31635)); Value PX_25769 = get(t50203, NM(268), SITE(31636)); Value PY_25770 = get(t50203, NM(269), SITE(31637)); Value box10_25771 = get(t50203, NM(212), SITE(31638)); Value right_25772 = get(t50203, NM(272), SITE(31639)); double dx_25773 = ((7.0 * num(z_25763)) / num(f3_25767)); double i0_25774 = (std::floor((num(element(({ const Value t50204[] = {K_25761, z_25763}; call(G.span3_2576, undefined, t50204, uint32_t(2)); }), 0.0)) / dx_25773)) - 1.0); double n3_25775 = (std::ceil(({ double t50206 = (num(right_25772) - num(get(box10_25771, NM(0), SITE(31640)))); (t50206 / ({ double t50205 = (7.0 * num(z_25763)); (t50205 / num(add(z_25763, dz_25768))); })); })) + 3.0); double top2_25776 = (num(get(box10_25771, NM(33), SITE(31641))) - 6.0); Value ys_25777 = Value(array());
bool any2_25778 = false;
{ double i_25783 = 0.0;
for (; (i_25783 < n3_25775); (i_25783 = (i_25783 + 1.0))) {
{
double X_25784 = ((i0_25774 + i_25783) * dx_25773); Value y_25785 = ({ const Value t50208[] = {({ Value t50213 = ({ const Value t50209 = Q_25762; ({ const Value t50210[] = {Value(X_25784)}; invoke(t50209, NM(342), SITE(31642), t50210, uint32_t(1)); }); }); add(t50213, ({ const Value t50211 = Q_25762; ({ const Value t50212[] = {Value(X_25784), z_25763}; invoke(t50211, NM(217), SITE(31643), t50212, uint32_t(2)); }); })); }), z_25763}; call(PY_25770, undefined, t50208, uint32_t(2)); });
(void)({ const Value t50214 = ys_25777; ({ const Value t50215[] = {Value(Jmax(top2_25776, num(y_25785)))}; invoke(t50214, NM(5), SITE(31644), t50215, uint32_t(1)); }); });
if (less(y_25785, Value(top2_25776), 1)) {
(void)(any2_25778 = true);
}
}
} }
if (!any2_25778) {
return undefined;
}
Value bottom2_25780 = add(get(K_25761, NM(266), SITE(31645)), Value(4.0));

(void)({ const Value t50216 = c2_25766; invoke(t50216, NM(141), SITE(31646), nullptr, uint32_t(0)); });
(void)f2968(0.0, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50217 = c2_25766; ({ const Value t50218[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50217, NM(147), SITE(31647), t50218, uint32_t(2)); }); });
(void)({ const Value t50219 = c2_25766; ({ const Value t50220[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50219, NM(147), SITE(31648), t50220, uint32_t(2)); }); });
(void)({ const Value t50221 = c2_25766; invoke(t50221, NM(146), SITE(31649), nullptr, uint32_t(0)); });
(void)({ const Value t50224 = ({ const Value t50222 = K_25761; ({ const Value t50223[] = {lit6_25765}; invoke(t50222, NM(198), SITE(31650), t50223, uint32_t(1)); }); }); set(c2_25766, NM(49), t50224, SITE(31651)); t50224; });
(void)({ const Value t50225 = c2_25766; invoke(t50225, NM(143), SITE(31652), nullptr, uint32_t(0)); });
double d_25782 = (3.0 + (900.0 / num(add(z_25763, Value(60.0)))));
(void)({ const Value t50226 = c2_25766; invoke(t50226, NM(141), SITE(31653), nullptr, uint32_t(0)); });
(void)f2968(d_25782, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50227 = c2_25766; ({ const Value t50228[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50227, NM(147), SITE(31654), t50228, uint32_t(2)); }); });
(void)({ const Value t50229 = c2_25766; ({ const Value t50230[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50229, NM(147), SITE(31655), t50230, uint32_t(2)); }); });
(void)({ const Value t50231 = c2_25766; invoke(t50231, NM(146), SITE(31656), nullptr, uint32_t(0)); });
(void)({ const Value t50234 = ({ const Value t50232 = K_25761; ({ const Value t50233[] = {col_25764}; invoke(t50232, NM(198), SITE(31657), t50233, uint32_t(1)); }); }); set(c2_25766, NM(49), t50234, SITE(31658)); t50234; });
(void)({ const Value t50235 = c2_25766; invoke(t50235, NM(143), SITE(31659), nullptr, uint32_t(0)); });
(void)({ const Value t50236 = c2_25766; invoke(t50236, NM(141), SITE(31660), nullptr, uint32_t(0)); });
(void)f2968((d_25782 * 2.6), n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50237 = c2_25766; ({ const Value t50238[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50237, NM(147), SITE(31661), t50238, uint32_t(2)); }); });
(void)({ const Value t50239 = c2_25766; ({ const Value t50240[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50239, NM(147), SITE(31662), t50240, uint32_t(2)); }); });
(void)({ const Value t50241 = c2_25766; invoke(t50241, NM(146), SITE(31663), nullptr, uint32_t(0)); });
(void)({ const Value t50246 = ({ const Value t50242 = K_25761; ({ const Value t50243[] = {({ const Value t50244 = K_25761; ({ const Value t50245[] = {col_25764, G.BLACK16_2574, Value(0.22)}; invoke(t50244, NM(199), SITE(31664), t50245, uint32_t(3)); }); })}; invoke(t50242, NM(198), SITE(31665), t50243, uint32_t(1)); }); }); set(c2_25766, NM(49), t50246, SITE(31666)); t50246; });
(void)({ const Value t50247 = c2_25766; invoke(t50247, NM(143), SITE(31667), nullptr, uint32_t(0)); });
(void)({ const Value t50248 = c2_25766; invoke(t50248, NM(141), SITE(31668), nullptr, uint32_t(0)); });
(void)f2968(0.0, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50253 = ({ const Value t50249 = K_25761; ({ const Value t50250[] = {({ const Value t50251 = K_25761; ({ const Value t50252[] = {lit6_25765, G.WHITE18_2573, Value(0.3)}; invoke(t50251, NM(199), SITE(31669), t50252, uint32_t(3)); }); }), Value(0.5)}; invoke(t50249, NM(198), SITE(31670), t50250, uint32_t(2)); }); }); set(c2_25766, NM(140), t50253, SITE(31671)); t50253; });
(void)({ const double t50254 = 0.9; set(c2_25766, NM(144), Value(t50254), SITE(31672)); t50254; });
(void)({ const Value t50255 = c2_25766; invoke(t50255, NM(145), SITE(31673), nullptr, uint32_t(0)); });
return undefined;
}
// F6 86405
Value f3064(double z_26340, Value q2_26341, double u_26342, Value mixc14_26320, Value fog_26332, Value L2_26318) { 
return ({ const Value t51712[] = {f3063(q2_26341, mixc14_26320, L2_26318), fog_26332, Value(u_26342)}; call(mixc14_26320, undefined, t51712, uint32_t(3)); });
}
// front6 86972
bool f3110(Value p_26707, Value K_26678, double Zc_26689, Value G15_26688) { 
return (({ double t52695 = ({ double t52692 = ({ Value t52690 = element(p_26707, 3.0); (num(t52690) * ({ Value t52689 = get(K_26678, NM(64), SITE(33134)); (num(t52689) - num(element(p_26707, 0.0))); })); }); (t52692 + ({ Value t52691 = element(p_26707, 4.0); (num(t52691) * (Zc_26689 - num(element(p_26707, 1.0)))); })); }); (t52695 + ({ Value t52694 = element(p_26707, 5.0); (num(t52694) * ({ double t52693 = (num(get(K_26678, NM(588), SITE(33135))) - num(G15_26688)); (t52693 - num(element(p_26707, 2.0))); })); })); }) > 0.0);
}
// bent 87154
Value f3144(double v_26858, double d_26859, double g_26860) { Globals& G = *now_; if (missing(g_26860)) g_26860 = 0.0; 
Value sun_26861 = ({ const Value t52856[] = {Value((-5.2)), ({ const Value t52857[] = {Value(2.4), Value(17.0), Value(g_26860)}; call(G.mix_26, undefined, t52857, uint32_t(3)); }), Value(d_26859)}; call(G.mix_26, undefined, t52856, uint32_t(3)); });
return made(SHAPE(492), {Value(function(w3145, "before", 1, {sun_26861, Value(v_26858)}, 2)), Value(function(w3146, "after", 2, {Value(v_26858), Value(d_26859)}, 0))});
}
// after 87158
Value w3146(const Call& c) { Globals& G = *now_; (void)c;   const double v_26858 = num(c.fn->held_()[0]); const double d_26859 = num(c.fn->held_()[1]);  Value L2_26863 = c[0]; Value q2_26864 = c[1]; 
(void)({ const double t52864 = 1.0; set(L2_26863, NM(1332), Value(t52864), SITE(33276)); t52864; });
{
double up6_26867 = (num(({ const Value t52865[] = {get(q2_26864, NM(1602), SITE(33277)), Value((-0.9)), Value(1.0)}; call(G.ease_28, undefined, t52865, uint32_t(3)); })) * (1.0 - v_26858)); double e_26868 = ({ double t52866 = Jmax(num(get(q2_26864, NM(1602), SITE(33278))), 2.6); (t52866 * G.RAD8_2622); }); double len_26869 = Jmin(16.0, (1.0 / std::tan(e_26868)));
(void)({ const Value t52869 = made(SHAPE(335), {Value(((-std::sin(num(({ const Value t52867 = get(q2_26864, NM(301), SITE(33279)); !t52867.none() ? t52867 : Value(1.4); })))) * len_26869)), Value(((-std::cos(num(({ const Value t52868 = get(q2_26864, NM(301), SITE(33280)); !t52868.none() ? t52868 : Value(1.4); })))) * len_26869)), Value(len_26869), Value(0.95)}); set(L2_26863, NM(1016), t52869, SITE(33281)); t52869; });
(void)({ const double t52870 = up6_26867; set(L2_26863, NM(254), Value(t52870), SITE(33282)); t52870; });
(void)({ const double t52872 = (up6_26867 * (1.0 - num(({ const Value t52871[] = {get(q2_26864, NM(1602), SITE(33283)), Value(6.0), Value(46.0)}; call(G.ease_28, undefined, t52871, uint32_t(3)); })))); set(L2_26863, NM(429), Value(t52872), SITE(33284)); t52872; });
}
Value T4_26865 = get(L2_26863, NM(1302), SITE(33285));
{ double r_26870 = 0.0;
for (; ({ double t52874 = r_26870; less(Value(t52874), get(L2_26863, NM(1304), SITE(33286)), 0); }); (r_26870 = (r_26870 + 1.0))) {
{
Value c2_26871 = ({ const Value t52875[] = {Value(((1.0 - ({ double t52876 = r_26870; (t52876 / (num(get(L2_26863, NM(1304), SITE(33287))) - 1.0)); })) * 0.48))}; call(G.space_2626, undefined, t52875, uint32_t(1)); });
{ double k_26872 = 0.0;
for (; ({ double t52878 = k_26872; less(Value(t52878), get(L2_26863, NM(1303), SITE(33288)), 0); }); (k_26872 = (k_26872 + 1.0))) {
{
double o_26873 = (({ double t52880 = ({ double t52879 = r_26870; (t52879 * num(get(L2_26863, NM(1303), SITE(33289)))); }); (t52880 + k_26872); }) * 4.0);
(void)({ const Value t52881 = element(c2_26871, 0.0); put(T4_26865, Value(o_26873), t52881); t52881; });
(void)({ const Value t52882 = element(c2_26871, 1.0); put(T4_26865, Value((o_26873 + 1.0)), t52882); t52882; });
(void)({ const Value t52883 = element(c2_26871, 2.0); put(T4_26865, Value((o_26873 + 2.0)), t52883); t52883; });
}
} }
}
} }
(void)({ const Value t52885 = ({ const Value t52884[] = {Value(0.005)}; call(G.space_2626, undefined, t52884, uint32_t(1)); }); set(L2_26863, NM(246), t52885, SITE(33290)); t52885; });
(void)({ const Value t52887 = ({ const Value t52886[] = {Value(0.37)}; call(G.space_2626, undefined, t52886, uint32_t(1)); }); set(L2_26863, NM(38), t52887, SITE(33291)); t52887; });
(void)({ const Value t52889 = ({ const Value t52888[] = {Value(1.0)}; call(G.space_2626, undefined, t52888, uint32_t(1)); }); set(L2_26863, NM(459), t52889, SITE(33292)); t52889; });
(void)({ const Value t52890 = Value(function(w3147, "", 0, {}, 2)); set(L2_26863, NM(324), t52890, SITE(33293)); t52890; });
(void)({ const Value t52891 = Value(function(w3148, "", 2, {}, 2)); set(L2_26863, NM(295), t52891, SITE(33294)); t52891; });
Value cl_26866 = get(L2_26863, NM(171), SITE(33295));
(void)({ const Value t52892 = Value(function(w3149, "", 3, {cl_26866}, 2)); set(L2_26863, NM(171), t52892, SITE(33296)); t52892; });
(void)({ const double t52893 = 0.0; set(L2_26863, NM(594), Value(t52893), SITE(33297)); t52893; });
(void)({ const double t52894 = 0.0; set(L2_26863, NM(1307), Value(t52894), SITE(33298)); t52894; });
(void)({ const Value t52896 = ({ const Value t52895[] = {Value(0.01)}; call(G.space_2626, undefined, t52895, uint32_t(1)); }); set(L2_26863, NM(312), t52896, SITE(33299)); t52896; });
if (truthy(get(L2_26863, NM(1306), SITE(33300)))) {
(void)({ const Value t52897 = Value(function(w3151, "", 0, {}, 2)); set(L2_26863, NM(1306), t52897, SITE(33301)); t52897; });
}
(void)({ const Value t52898 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L2_26863, NM(215), t52898, SITE(33302)); t52898; });
(void)({ const Value t52900 = ({ const Value t52899[] = {get(L2_26863, NM(63), SITE(33303)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L2_26863, NM(231), SITE(33304))))) * (1.0 - v_26858)))}; call(G.mixc_1468, undefined, t52899, uint32_t(3)); }); set(L2_26863, NM(63), t52900, SITE(33305)); t52900; });
if ((v_26858 > 0.0)) {
(void)({ const Value t52902 = ({ const Value t52901[] = {get(L2_26863, NM(63), SITE(33306)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_26858) * (1.0 - d_26859)))}; call(G.mixc_1468, undefined, t52901, uint32_t(3)); }); set(L2_26863, NM(63), t52902, SITE(33307)); t52902; });
}
(void)({ const Value t52903 = L2_26863; const Value t52905 = get(t52903, NM(192), SITE(33308)); const double t52906 = (num(t52905) * 0.4); set(t52903, NM(192), Value(t52906), SITE(33309)); t52906; });
(void)({ const Value t52907 = L2_26863; const Value t52909 = get(t52907, NM(230), SITE(33310)); const double t52910 = (num(t52909) * (1.0 - v_26858)); set(t52907, NM(230), Value(t52910), SITE(33311)); t52910; });
(void)({ const Value t52911 = listed({Value(0.0), Value(0.0)}); set(L2_26863, NM(1187), t52911, SITE(33312)); t52911; });
return undefined;
}
// at14 87319
Value f3161(double y02_26969, double wide4_26970, double a3_26971, Value col_26972, double streak2_26973, double v_26960, double u_26959, Box* R3_26962, Box* G15_26963, Box* B12_26964) { Globals& G = *now_; 
double q2_26974 = ((v_26960 - y02_26969) / wide4_26970);
double k_26975 = ((a3_26971 * std::exp(((-q2_26974) * q2_26974))) * (1.0 + (streak2_26973 * num(({ const Value t53091[] = {Value(77.0), Value(3.0), Value((q2_26974 * 3.1)), Value((u_26959 * 1.3))}; call(G.noise_30, undefined, t53091, uint32_t(4)); })))));
(void)(R3_26962->v = ({ Value t53092 = R3_26962->v; add(t53092, Value((num(element(col_26972, 0.0)) * k_26975))); }));
(void)(G15_26963->v = ({ Value t53093 = G15_26963->v; add(t53093, Value((num(element(col_26972, 1.0)) * k_26975))); }));
(void)(B12_26964->v = ({ Value t53094 = B12_26964->v; add(t53094, Value((num(element(col_26972, 2.0)) * k_26975))); }));
return undefined;
}
// folk 88198
Value f3201(Value q2_27393, double i_27394) { 
(void)({ const Value t54011 = q2_27393; Value t54010 = get(t54011, NM(107), SITE(33937)); if (!truthy(t54010)) { t54010 = Value(array()); set(t54011, NM(107), t54010, SITE(33938)); } t54010; });
return ({ const Value t54013 = get(q2_27393, NM(107), SITE(33939)); const Value t54014 = Value(i_27394); Value t54012 = element(t54013, t54014); if (!truthy(t54012)) { t54012 = ({ const Value t54015 = Value(function(w3202, "", 0, {q2_27393, Value(i_27394)}, 2)); call(t54015, undefined, nullptr, uint32_t(0)); }); put(t54013, t54014, t54012); } t54012; });
}
// trail2 89456
Value f3250(Value K_27753, Value o_27754, Value x_27755, Value y_27756, Value m3_27757) { Globals& G = *now_; 
double v_27758 = std::fabs(num(({ const Value t54803 = get(o_27754, NM(150), SITE(34455)); truthy(t54803) ? t54803 : Value(0.0); })));
if (truthy(({ const Value t54805 = ({ const bool t54804 = (v_27758 < 4.0); t54804 ? Value(t54804) : get(o_27754, NM(833), SITE(34456)); }); truthy(t54805) ? t54805 : get(K_27753, NM(106), SITE(34457)); }))) {
return undefined;
}
Value X_27759 = get(o_27754, NM(64), SITE(34458)); Value roof4_27760 = ({ const Value t54806[] = {get(K_27753, NM(101), SITE(34459)), X_27759}; call(G.roofOver_2504, undefined, t54806, uint32_t(2)); });
if (truthy(({ const Value t54816 = ({ const Value t54813 = ({ const Value t54809 = roof4_27760; truthy(t54809) ? t54809 : ({ const Value t54807 = G.FLOATS_2688; ({ const Value t54808[] = {get(o_27754, NM(117), SITE(34460))}; invoke(t54807, NM(10), SITE(34461), t54808, uint32_t(1)); }); }); }); truthy(t54813) ? t54813 : get(({ Value t54812 = get(K_27753, NM(351), SITE(34462)); element(t54812, get(({ const Value t54810 = get(K_27753, NM(101), SITE(34463)); ({ const Value t54811[] = {X_27759}; invoke(t54810, NM(66), SITE(34464), t54811, uint32_t(1)); }); }), NM(68), SITE(34465))); }), NM(79), SITE(34466)); }); truthy(t54816) ? t54816 : ({ const Value t54814 = get(K_27753, NM(183), SITE(34467)); ({ const Value t54815[] = {Value(function(w3251, "", 1, {X_27759}, 2))}; invoke(t54814, NM(8), SITE(34468), t54815, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t54817 = K_27753; needObject(t54817); Value c2_27761 = get(t54817, NM(110), SITE(34469)); Value L2_27762 = get(t54817, NM(154), SITE(34470)); Value css11_27763 = get(t54817, NM(198), SITE(34471)); Value mixc14_27764 = get(t54817, NM(199), SITE(34472)); Value time_27765 = get(t54817, NM(105), SITE(34473)); Value len_27766 = ({ const Value t54818 = get(o_27754, NM(11), SITE(34474)); truthy(t54818) ? t54818 : Value(4.5); }); Value d_27767 = ({ const Value t54819 = get(o_27754, NM(96), SITE(34475)); truthy(t54819) ? t54819 : Value(1.0); }); double much2_27768 = ({ Value t54822 = ({ const Value t54820[] = {Value((v_27758 / 32.0))}; call(G.clamp_25, undefined, t54820, uint32_t(1)); }); (num(t54822) * (0.55 + (0.45 * num(({ const Value t54821[] = {get(get(K_27753, NM(101), SITE(34476)), NM(86), SITE(34477)), Value(3600.0), Value((num(X_27759) / 90.0))}; call(G.noise_30, undefined, t54821, uint32_t(3)); }))))); }); Value col_27769 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27770 = (Jsign(num(({ const Value t54823 = get(o_27754, NM(150), SITE(34478)); truthy(t54823) ? t54823 : Value(1.0); }))) * num(d_27767)); Value H6_27771 = get(get(K_27753, NM(101), SITE(34479)), NM(344), SITE(34480)); bool own8_27772 = !!truthy(get(o_27754, NM(74), SITE(34481))); Value l_27773 = ({ const Value t54824[] = {get(K_27753, NM(101), SITE(34482)), (own8_27772 ? TX(1341) : ({ const Value t54825 = get(o_27754, NM(1), SITE(34483)); !t54825.none() ? t54825 : Value(5.0); })), Value((num(X_27759) - ((dir_27770 * num(len_27766)) * 0.36))), Value((dir_27770 * v_27758)), time_27765, made(SHAPE(512), {Value((own8_27772 ? 90.0 : 36.0)), Value((own8_27772 ? 40.0 : 22.0)), Value(function(w3252, "much", 1, {Value(v_27758), K_27753}, 2)), Value(function(w3253, "r", 2, {o_27754}, 2))})}; call(G.fly2_5852, undefined, t54824, uint32_t(6)); }); Value y02_27774 = ({ const Value t54826[] = {X_27759}; call(H6_27771, undefined, t54826, uint32_t(1)); });
(void)({ const Value t54827 = c2_27761; invoke(t54827, NM(141), SITE(34484), nullptr, uint32_t(0)); });
for (Walk t54828(l_27773); t54828.next();) { Value g_27779 = t54828.now();
{
const Value t54830 = listOf(({ const Value t54829[] = {g_27779, time_27765}; call(G.place3_2474, undefined, t54829, uint32_t(2)); })); Value gx_27780 = element(t54830, 0.0); Value gh_27781 = element(t54830, 1.0); double e_27782 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27779, NM(599), SITE(34485))))) * num(m3_27757)));
(void)({ const Value t54831 = c2_27761; ({ const Value t54832[] = {Value((num(add(x_27755, Value(((num(gx_27780) - num(X_27759)) * num(m3_27757))))) - (e_27782 / 2.0))), Value(((num(y_27756) - ((num(add(({ const Value t54833[] = {gx_27780}; call(H6_27771, undefined, t54833, uint32_t(1)); }), gh_27781)) - num(y02_27774)) * num(m3_27757))) - (e_27782 / 2.0))), Value((e_27782 * 1.3)), Value(e_27782)}; invoke(t54831, NM(235), SITE(34486), t54832, uint32_t(4)); }); });
}
}
(void)({ const Value t54838 = ({ const Value t54834[] = {({ const Value t54835[] = {({ const Value t54836 = L2_27762; ({ const Value t54837[] = {col_27769}; invoke(t54836, NM(237), SITE(34487), t54837, uint32_t(1)); }); }), G.WHITE22_2726, Value(0.1)}; call(mixc14_27764, undefined, t54835, uint32_t(3)); }), Value(0.8)}; call(css11_27763, undefined, t54834, uint32_t(2)); }); set(c2_27761, NM(49), t54838, SITE(34488)); t54838; });
(void)({ const Value t54839 = c2_27761; invoke(t54839, NM(143), SITE(34489), nullptr, uint32_t(0)); });
return undefined;
}
Value w3250(const Call& c) { (void)c;  return Value(f3250(c[0], c[1], c[2], c[3], c[4])); }
// function 91882
Value w3367(const Call& c) { (void)c;     Value v_28700 = c[0]; 
return Value((num(v_28700) * 0.74));
}
// function 92468
Value w3435(const Call& c) { (void)c;   const Value PX_29123 = c.fn->held_()[0]; const Value K_29119 = c.fn->held_()[1];  const Value t58005 = listOf(c[0]); Value X_29133 = element(t58005, 0.0); 
Value x_29134 = ({ const Value t58006[] = {X_29133, Value(40.0)}; call(PX_29123, undefined, t58006, uint32_t(2)); });
return Value((less(x_29134, Value((num(get(get(K_29119, NM(212), SITE(36192)), NM(0), SITE(36193))) - 60.0)), 1) && less(x_29134, add(get(K_29119, NM(272), SITE(36194)), Value(60.0)), 0)));
}
// function 94603
Value w3535(const Call& c) { (void)c;     Value r_29912 = c[0]; 
return ({ const Value t60287 = get(r_29912, NM(1637), SITE(37281)); truthy(t60287) ? t60287 : Value(0.0); });
}
// function 97606
Value w3590(const Call& c) { (void)c;     Value q2_30302 = c[0]; 
return ({ const Value t60956 = ({ const Value t60955 = ({ const Value t60954 = get(q2_30302, NM(1532), SITE(37605)); truthy(t60954) ? t60954 : get(q2_30302, NM(1531), SITE(37606)); }); truthy(t60955) ? t60955 : get(q2_30302, NM(1273), SITE(37607)); }); truthy(t60956) ? t60956 : Value(0.0); });
}
// pier 98601
Value f3661(Value sc_30853, Value L2_30854, Value F6_30855, Value R3_30856, Value b_30857, Value s2_30858, double deep4_30859, Value out8_30860) { Globals& G = *now_; 
Value p_30861 = ({ const Value t61717[] = {s2_30858}; call(F6_30855, undefined, t61717, uint32_t(1)); }); double bed3_30862 = num(({ const Value t61718 = global(NM(39), SITE(37979)); ({ Arr* t61719 = array(1); spread(t61719, ({ const Value t61720 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61721[] = {Value(function(w3662, "", 1, {p_30861, sc_30853, s2_30858}, 2))}; invoke(t61720, NM(41), SITE(37980), t61721, uint32_t(1)); }); })); const Value t61719r = invoke(t61718, NM(259), SITE(37981), t61719->a, uint32_t(t61719->n)); keep(t61719); t61719r; }); })); Value sea_30863 = (truthy(get(b_30857, NM(350), SITE(37983))) ? Value(0.0) : ({ const Value t61722 = sc_30853; ({ const Value t61723[] = {s2_30858, Value(40.0), Value(bed3_30862)}; invoke(t61722, NM(1450), SITE(37982), t61723, uint32_t(3)); }); })); double low9_30864 = (equal(sea_30863, null) ? bed3_30862 : Jmax(bed3_30862, num(sea_30863))); Value H6_30865 = get(p_30861, NM(186), SITE(37984)); double l_30866 = ((-num(get(p_30861, NM(1646), SITE(37985)))) + 0.9); double r_30867 = (num(get(p_30861, NM(1650), SITE(37986))) - 0.9); double W8_30868 = (r_30867 - l_30866); double tall_30869 = ((num(H6_30865) - low9_30864) - deep4_30859); bool wide4_30870 = (W8_30868 > 12.0); double one7_30871 = (wide4_30870 ? 1.5 : (W8_30868 * 0.62)); Value X_30872 = (wide4_30870 ? ({ Arr* t61724 = array(3); t61724->push(Value((l_30866 + 1.6))); spread(t61724, ((W8_30868 > 20.0) ? listed({Value(((l_30866 + r_30867) / 2.0))}) : Value(array()))); t61724->push(Value((r_30867 - 1.6))); Value{t61724}; }) : listed({Value(((l_30866 + r_30867) / 2.0))})); Value T4_30873 = ({ const Value t61725[] = {Value((tall_30869 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp_25, undefined, t61725, uint32_t(3)); }); double grow3_30874 = (1.0 + (num(({ const Value t61726[] = {Value((tall_30869 / 90.0))}; call(G.clamp_25, undefined, t61726, uint32_t(1)); })) * 0.5));

double foot7_30877 = ((low9_30864 - num(H6_30865)) - 3.0);
for (Walk t61727(X_30872); t61727.next();) { Value x_30904 = t61727.now();
(void)({ double t61728 = (num(x_30904) - (one7_30871 / 2.0)); Value t61729 = add(x_30904, Value((one7_30871 / 2.0))); f3664(t61728, t61729, foot7_30877, ((-deep4_30859) - (wide4_30870 ? 1.1 : 0.9)), T4_30873, G.CONCRETE2_3105, grow3_30874, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
}
(void)({ Value t61730 = add(T4_30873, Value(0.4)); f3664((l_30866 + (wide4_30870 ? 0.2 : (W8_30868 * 0.06))), Value((r_30867 - (wide4_30870 ? 0.2 : (W8_30868 * 0.06)))), ((-deep4_30859) - (wide4_30870 ? 1.1 : 0.9)), (-deep4_30859), t61730, G.CONCRETE2_3105, MISSING, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
if (!equal(sea_30863, null)) {
for (Walk t61731(X_30872); t61731.next();) { Value x_30905 = t61731.now();
{
double y_30906 = (low9_30864 - num(H6_30865));
(void)({ double t61732 = ((num(x_30905) - (one7_30871 / 2.0)) - 0.8); Value t61733 = add(add(x_30905, Value((one7_30871 / 2.0))), Value(0.8)); Value t61734 = add(T4_30873, Value(1.8)); f3664(t61732, t61733, (y_30906 - 1.0), (y_30906 + 0.7), t61734, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_30855, s2_30858, R3_30856, H6_30865, out8_30860, L2_30854); });
}
}
}
return undefined;
}
// function 100016
Value w3745(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_31383 = c.fn->held_()[0];   
return ({ const Value t62476[] = {element(get(m3_31383, NM(166), SITE(38368)), 0.0)}; call(G.seamOn_3149, undefined, t62476, uint32_t(1)); });
}
// steps2 101952
Value f3777(Value s2_31667) { Globals& G = *now_; 
if (truthy(({ const Value t63258 = ({ const Value t63257 = get(s2_31667, NM(1681), SITE(39028)); !truthy(t63257) ? t63257 : Value(equal(get(s2_31667, NM(9), SITE(39029)), TX(2377))); }); !truthy(t63258) ? t63258 : Value(less(get(s2_31667, NM(840), SITE(39030)), Value(3.0), 1)); }))) {
{
double m4_31678 = (num(({ Value t63259 = get(s2_31667, NM(304), SITE(39031)); add(t63259, get(s2_31667, NM(610), SITE(39032))); })) / 2.0); Value a3_31679 = add(get(s2_31667, NM(304), SITE(39033)), Value(0.06)); double b2_31680 = (num(get(s2_31667, NM(610), SITE(39034))) - 0.06);
double y2_31681 = (num(get(s2_31667, NM(612), SITE(39035))) - 0.5);
for (Walk t63260(get(s2_31667, NM(584), SITE(39036))); t63260.next();) { const Value t63261 = listOf(t63260.now()); Value x_31683 = element(t63261, 0.0); Value v_31684 = element(t63261, 1.0);
{
double e_31685 = ({ double t63262 = (num(x_31683) - num(a3_31679)); Jmin(t63262, (b2_31680 - num(x_31683))); });
if (((e_31685 > 0.3) && (e_31685 < ((m4_31678 - num(a3_31679)) - 0.2)))) {
(void)(y2_31681 = ({ double t63266 = y2_31681; Jmin(t63266, num(({ Value t63265 = get(s2_31667, NM(611), SITE(39037)); add(t63265, Value((({ double t63264 = Jmax(0.1, ({ double t63263 = (num(v_31684) - 0.12); (t63263 - num(get(s2_31667, NM(611), SITE(39038)))); })); (t63264 * (m4_31678 - num(a3_31679))); }) / e_31685))); }))); }));
}
}
}
if (({ double t63267 = y2_31681; less(Value(t63267), add(get(s2_31667, NM(611), SITE(39039)), Value(0.5)), 0); })) {
return null;
}
Value D10_31682 = get(s2_31667, NM(840), SITE(39040));
(void)({ const double t63268 = 0.45; set(s2_31667, NM(840), Value(t63268), SITE(39041)); t63268; });
(void)({ const double t63269 = 1.0; set(s2_31667, NM(320), Value(t63269), SITE(39042)); t63269; });
return ({ Obj* t63270 = object(15); copyInto(t63270, s2_31667); t63270->put(NM(584), listed({listed({a3_31679, get(s2_31667, NM(611), SITE(39043))}), listed({Value(b2_31680), get(s2_31667, NM(611), SITE(39044))}), listed({Value(m4_31678), Value(y2_31681)})})); t63270->put(NM(304), a3_31679); t63270->put(NM(610), Value(b2_31680)); t63270->put(NM(612), Value(y2_31681)); t63270->put(NM(167), Value(({ double t63271 = y2_31681; (t63271 - num(get(s2_31667, NM(611), SITE(39045)))); }))); t63270->put(NM(38), Value(0.0)); t63270->put(NM(429), Value((b2_31680 - num(a3_31679)))); t63270->put(NM(76), add(get(s2_31667, NM(76), SITE(39046)), Value(0.3))); t63270->put(NM(840), Value((num(D10_31682) - 0.3))); t63270->put(NM(97), Value((num(get(s2_31667, NM(97), SITE(39047))) - 0.5))); t63270->put(NM(1683), Value(1.0)); t63270->put(NM(320), Value(0.0)); t63270->put(NM(1681), Value(0.0)); t63270->put(NM(222), Value(array())); Value{t63270}; });
}
}
if (truthy(({ const Value t63280 = ({ const Value t63279 = ({ const Value t63278 = ({ const Value t63277 = ({ const Value t63276 = ({ const Value t63274 = ({ const Value t63273 = ({ const bool t63272 = !equal(get(s2_31667, NM(9), SITE(39048)), TX(2377)); t63272 ? Value(t63272) : get(s2_31667, NM(217), SITE(39049)); }); truthy(t63273) ? t63273 : get(s2_31667, NM(1150), SITE(39050)); }); truthy(t63274) ? t63274 : Value(equal(get(s2_31667, NM(1678), SITE(39051)), TX(2375))); }); truthy(t63276) ? t63276 : Value(({ Value t63275 = get(s2_31667, NM(38), SITE(39052)); less(t63275, Value((0.5 * num(get(s2_31667, NM(429), SITE(39053))))), 1); })); }); truthy(t63277) ? t63277 : Value(less(lengthOf(get(s2_31667, NM(584), SITE(39054)), SITE(39055)), Value(8.0), 0)); }); truthy(t63278) ? t63278 : Value(less(get(s2_31667, NM(30), SITE(39056)), Value(3.0), 0)); }); truthy(t63279) ? t63279 : Value(less(get(s2_31667, NM(30), SITE(39057)), Value(30.0), 1)); }); truthy(t63280) ? t63280 : Value(less(get(s2_31667, NM(840), SITE(39058)), Value(3.0), 0)); }))) {
return null;
}
Value p_31668 = ({ const Value t63281[] = {get(s2_31667, NM(584), SITE(39059))}; call(G.ccw_3226, undefined, t63281, uint32_t(1)); });
double n3_31669 = 0.0;
{ double i_31686 = 0.0;
for (; ({ double t63283 = i_31686; less(Value(t63283), lengthOf(p_31668, SITE(39060)), 0); }); (i_31686 = (i_31686 + 1.0))) {
{
Value a3_31687 = element(p_31668, i_31686); Value b2_31688 = element(p_31668, ({ double t63284 = (i_31686 + 1.0); Jmod(t63284, num(lengthOf(p_31668, SITE(39061)))); }));
if (((less(({ const Value t63285[] = {Value(({ Value t63286 = element(a3_31687, 1.0); (num(t63286) - num(element(b2_31688, 1.0))); }))}; call(G.abs10_3211, undefined, t63285, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t63287[] = {Value(({ Value t63288 = element(a3_31687, 0.0); (num(t63288) - num(element(b2_31688, 0.0))); }))}; call(G.abs10_3211, undefined, t63287, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t63289 = element(a3_31687, 1.0); less(t63289, add(get(s2_31667, NM(611), SITE(39062)), Value(0.1)), 1); }))) {
(n3_31669 = (n3_31669 + 1.0));
}
}
} }
if ((n3_31669 < 4.0)) {
return null;
}
double ya_31670 = (-1000000000.0); double yb_31671 = (-1000000000.0);
for (Walk t63290(p_31668); t63290.next();) { Value q2_31689 = t63290.now();
{
if (less(({ const Value t63291[] = {Value(({ Value t63292 = element(q2_31689, 0.0); (num(t63292) - num(get(s2_31667, NM(304), SITE(39063)))); }))}; call(G.abs10_3211, undefined, t63291, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_31670 = ({ double t63293 = ya_31670; Jmax(t63293, num(element(q2_31689, 1.0))); }));
}
if (less(({ const Value t63294[] = {Value(({ Value t63295 = element(q2_31689, 0.0); (num(t63295) - num(get(s2_31667, NM(610), SITE(39064)))); }))}; call(G.abs10_3211, undefined, t63294, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_31671 = ({ double t63296 = yb_31671; Jmax(t63296, num(element(q2_31689, 1.0))); }));
}
}
}
double y_31672 = (({ double t63297 = ya_31670; Jmin(t63297, yb_31671); }) - 0.25); double m3_31673 = (num(({ Value t63298 = get(s2_31667, NM(304), SITE(39065)); add(t63298, get(s2_31667, NM(610), SITE(39066))); })) / 2.0); Value a2_31674 = add(get(s2_31667, NM(304), SITE(39067)), Value(0.06)); double b_31675 = (num(get(s2_31667, NM(610), SITE(39068))) - 0.06);
if ((less(Value(y_31672), add(get(s2_31667, NM(611), SITE(39069)), Value(0.05)), 0) || (y_31672 > (num(get(s2_31667, NM(612), SITE(39070))) - 1.0)))) {
return null;
}
Value D9_31676 = get(s2_31667, NM(840), SITE(39071));
(void)({ const double t63299 = 0.5; set(s2_31667, NM(840), Value(t63299), SITE(39072)); t63299; });
(void)({ const double t63300 = 1.0; set(s2_31667, NM(320), Value(t63300), SITE(39073)); t63300; });
Value h4_31677 = ({ Obj* t63301 = object(10); copyInto(t63301, s2_31667); t63301->put(NM(584), listed({listed({a2_31674, get(s2_31667, NM(611), SITE(39074))}), listed({Value(b_31675), get(s2_31667, NM(611), SITE(39075))}), listed({Value(b_31675), Value(y_31672)}), listed({Value(m3_31673), Value((num(get(s2_31667, NM(612), SITE(39076))) - 0.55))}), listed({a2_31674, Value(y_31672)})})); t63301->put(NM(304), a2_31674); t63301->put(NM(610), Value(b_31675)); t63301->put(NM(612), Value((num(get(s2_31667, NM(612), SITE(39077))) - 0.55))); t63301->put(NM(76), add(get(s2_31667, NM(76), SITE(39078)), Value(0.3))); t63301->put(NM(840), Value((num(D9_31676) - 0.3))); t63301->put(NM(97), Value((num(get(s2_31667, NM(97), SITE(39079))) - 0.5))); t63301->put(NM(1683), Value(1.0)); t63301->put(NM(320), Value(0.0)); Value{t63301}; });
return h4_31677;
}
// function 101991
Value w3784(const Call& c) { (void)c;   const Value l_31690 = c.fn->held_()[0];  Value i_31705 = c[0]; 
return Value(equal(get(element(l_31690, i_31705), NM(9), SITE(39093)), TX(2377)));
}
// function 103624
Value w3969(const Call& c) { (void)c;   const Value out8_32648 = c.fn->held_()[0]; Box* n3_32679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_32678 = c.fn->held_()[2]; const double a2_32651 = num(c.fn->held_()[3]); const Value b_32652 = c.fn->held_()[4]; const double ER_32662 = num(c.fn->held_()[5]); const Value cache2_32653 = c.fn->held_()[6]; const Value sc_32646 = c.fn->held_()[7]; const Value S03_32650 = c.fn->held_()[8];  Value e_32703 = c[0]; Value i_32704 = c[1]; 
if ((f3977(get(e_32703, NM(90), SITE(40431)), a2_32651, b_32652) && (!truthy(get(e_32703, NM(1114), SITE(40432))) || (Jmod(num(i_32704), 2.0) == 0.0)))) {
(void)({ const Value t65095 = get(out8_32648, NM(226), SITE(40433)); ({ const Value t65096[] = {({ Obj* t65097 = object(6); t65097->put(NM(584), ({ Value t65098 = get(e_32703, NM(90), SITE(40434)); Value t65099 = f3964(get(e_32703, NM(766), SITE(40435)), s2_32678, ER_32662); f3975(t65098, t65099, get(e_32703, NM(33), SITE(40436)), out8_32648, cache2_32653, sc_32646, S03_32650); })); t65097->put(NM(108), get(e_32703, NM(108), SITE(40437))); t65097->put(NM(110), get(e_32703, NM(110), SITE(40438))); t65097->put(NM(75), get(e_32703, NM(75), SITE(40439))); t65097->put(NM(179), add(Value((num(n3_32679->v) * 2.0)), s2_32678)); copyInto(t65097, (truthy(get(e_32703, NM(1649), SITE(40443))) ? made(SHAPE(599), {({ Value t65101 = get(e_32703, NM(90), SITE(40440)); f3975(t65101, f3964(Value(({ Value t65100 = get(e_32703, NM(766), SITE(40441)); (num(t65100) - num(get(e_32703, NM(1649), SITE(40442)))); })), s2_32678, ER_32662), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650); })}) : Value(object()))); Value{t65097}; })}; invoke(t65095, NM(5), SITE(40444), t65096, uint32_t(1)); }); });
}
return undefined;
}
// barrier 103736
Value f3985(Value A3_32833, Value st4_32834) { Globals& G = *now_; 
Value m3_32835 = get(get(A3_32833, NM(30), SITE(40476)), NM(71), SITE(40477)); Value E2_32836 = get(m3_32835, NM(65), SITE(40478)); Value H6_32837 = ({ const Value t65170 = A3_32833; Value t65169 = get(t65170, NM(1707), SITE(40479)); if (!truthy(t65169)) { t65169 = ({ const Value t65171[] = {Value(900.0)}; construct(G.Heap_3373, t65171, uint32_t(1)); }); set(t65170, NM(1707), t65169, SITE(40480)); } t65169; }); Value W8_32838 = get(st4_32834, NM(1422), SITE(40481)); Value c2_32839 = ({ Value t65173; t65173 = ({ const Value t65174 = W8_32838; if (t65174.none()) goto L65172; get(t65174, NM(1063), SITE(40482)); }); L65172: t65173; }); Value was_32840 = ({ const Value t65175 = get(A3_32833, NM(1708), SITE(40483)); truthy(t65175) ? t65175 : TX(26); }); Value key7_32841 = (truthy(c2_32839) ? ({ const Value t65176 = get(W8_32838, NM(104), SITE(40484)); ({ const Value t65177[] = {Value(3.0)}; invoke(t65176, NM(157), SITE(40485), t65177, uint32_t(1)); }); }) : TX(2419));
if ((({ Value t65178 = add(get(m3_32835, NM(64), SITE(40486)), E2_32836); (num(t65178) - num(get(st4_32834, NM(64), SITE(40487)))); }) > 1500.0)) {
{
(void)({ const Value t65179 = null; set(A3_32833, NM(1709), t65179, SITE(40488)); t65179; });
return undefined;
}
}
Value p_32842 = ({ const Value t65180 = get(A3_32833, NM(1415), SITE(40489)); ({ const Value t65181[] = {add(get(m3_32835, NM(64), SITE(40490)), E2_32836), Value(object())}; invoke(t65180, NM(6), SITE(40491), t65181, uint32_t(2)); }); }); Value e_32843 = get(A3_32833, NM(783), SITE(40492)); double ca_32844 = std::cos(num(get(p_32842, NM(75), SITE(40493)))); double sa_32845 = std::sin(num(get(p_32842, NM(75), SITE(40494))));
if (!equal(was_32840, key7_32841)) {
{
(void)({ const Value t65182 = key7_32841; set(A3_32833, NM(1708), t65182, SITE(40495)); t65182; });
(void)({ const double t65183 = 0.0; set(H6_32837, NM(97), Value(t65183), SITE(40496)); t65183; });
Value mid6_32846 = ({ const Value t65187 = ({ Value t65185; t65185 = get(({ const Value t65186 = W8_32838; if (t65186.none()) goto L65184; get(t65186, NM(584), SITE(40497)); }), NM(91), SITE(40498)); L65184: t65185; }); truthy(t65187) ? t65187 : Value(0.0); }); Value give_32847 = (truthy(c2_32839) ? ({ const Value t65188[] = {c2_32839, get(W8_32838, NM(104), SITE(40499))}; call(G.wallAt_3287, undefined, t65188, uint32_t(2)); }) : Value(0.0)); double soft9_32848 = (truthy(c2_32839) ? Jmax(num(give_32847), (({ Value t65189 = get(c2_32839, NM(240), SITE(40500)); Jmin(num(t65189), num(get(c2_32839, NM(202), SITE(40501)))); }) + 0.1)) : 0.0);

{ double i_32870 = 0.0;
for (; (i_32870 < 44.0); (i_32870 = (i_32870 + 1.0))) {
{
double o_32871 = ({ double t65191 = G.EL_3294; (t65191 + (i_32870 * 0.235)); }); Value q2_32872 = (truthy(double(i32(double(i32(i_32870) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED14_3313 : G.WHITE26_3314);
(void)f3989(0.0, 0.0, Value(o_32871), Value((o_32871 + 0.235)), 0.0, 1.15, q2_32872, give_32847, undefined, H6_32837, mid6_32846, ca_32844, sa_32845);
(void)({ Value t65193 = f3987(G.WHITE26_3314, 0.8); f3989(0.0, 0.8, Value(o_32871), Value((o_32871 + 0.235)), 1.15, 1.15, t65193, give_32847, Value(({ double t65192 = (num(give_32847) * 0.6); Jmax(t65192, (num(give_32847) - 0.55)); })), H6_32837, mid6_32846, ca_32844, sa_32845); });
}
} }
{ double r_32873 = 0.0;
for (; (r_32873 < 3.0); (r_32873 = (r_32873 + 1.0))) {
{ double i_32874 = 0.0;
for (; (i_32874 < 17.0); (i_32874 = (i_32874 + 1.0))) {
{
double o_32875 = ({ double t65196 = (G.EL_3294 + 0.05); (t65196 + (i_32874 * 0.605)); }); double lean5_32876 = (truthy(c2_32839) ? ((0.05 * std::sin(({ double t65197 = (i_32874 * 3.1); (t65197 + (r_32873 * 2.3)); }))) * Jmin(1.0, soft9_32848)) : 0.0); double d_32877 = Jmin((soft9_32848 + 0.45), num(add(give_32847, Value(0.55))));
for (Walk t65198(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t65198.next();) { const Value t65199 = listOf(t65198.now()); Value a2_32878 = element(t65199, 0.0); Value b_32879 = element(t65199, 1.0); Value k_32880 = element(t65199, 2.0);
(void)({ Value t65202 = add(Value(o_32875), a2_32878); Value t65203 = add(Value(o_32875), b_32879); double t65204 = ((r_32873 * 0.27) + 0.01); double t65205 = ((r_32873 * 0.27) + 0.25); Value t65206 = ({ Value t65201 = G.DARK7_3312; f3987(t65201, (num(k_32880) * (1.0 + (0.12 * double(i32(({ double t65200 = i_32874; (t65200 + r_32873); })) & i32(1.0)))))); }); f3989((-0.7), (-0.7), t65202, t65203, t65204, t65205, t65206, Value((truthy(c2_32839) ? (d_32877 + lean5_32876) : 0.0)), undefined, H6_32837, mid6_32846, ca_32844, sa_32845); });
}
}
} }
} }
{ double i_32881 = 0.0;
for (; (i_32881 < 17.0); (i_32881 = (i_32881 + 1.0))) {
(void)({ double t65210 = ({ double t65208 = (G.EL_3294 + 0.05); (t65208 + (i_32881 * 0.605)); }); double t65211 = ({ double t65209 = (G.EL_3294 + 0.59); (t65209 + (i_32881 * 0.605)); }); Value t65212 = f3987(G.DARK7_3312, 1.3); f3989((-0.7), 0.0, Value(t65210), Value(t65211), 0.8, 0.8, t65212, Value((truthy(c2_32839) ? Jmin((soft9_32848 + 0.45), num(add(give_32847, Value(0.55)))) : 0.0)), give_32847, H6_32837, mid6_32846, ca_32844, sa_32845); });
} }
}
}
(void)({ const Value t65213 = get(A3_32833, NM(286), SITE(40502)); ({ const Value t65214[] = {TX(1745)}; invoke(t65213, NM(573), SITE(40503), t65214, uint32_t(1)); }); });
(void)({ const Value t65215 = p_32842; set(A3_32833, NM(1709), t65215, SITE(40504)); t65215; });
(void)({ const Value t65216 = get(A3_32833, NM(286), SITE(40505)); ({ const Value t65217[] = {TX(2420), Value(1.0)}; invoke(t65216, NM(162), SITE(40506), t65217, uint32_t(2)); }); });
(void)f3991(A3_32833);
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1])); }
// function 103853
Value w3997(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_32923 = c.fn->held_()[0];  Value v_32948 = c[0]; 
return ({ const Value t65394[] = {add(v_32948, Value((0.25 * num(({ const Value t65395 = get(get(get(A3_32923, NM(968), SITE(40630)), NM(154), SITE(40631)), NM(189), SITE(40632)); truthy(t65395) ? t65395 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t65394, uint32_t(3)); });
}
// function 106366
Value w4092(const Call& c) { (void)c;     Value q2_33487 = c[0]; 
return Value(less(q2_33487, Value(0.0), 2));
}
// add10 106452
Value f4114(double i_33610, Value w_33611, Value d_33612, Value n3_33613, Value p_33614, Value more7_33615, double least_33616, Value one7_33530, Value D9_33518) { if (missing(more7_33615)) more7_33615 = one7_33530; if (missing(least_33616)) least_33616 = 0.16; 
if ((less(w_33611, Value(0.01), 0) || less(element(D9_33518, (i_33610 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_33617 = (f4102(Value(i_33610), p_33614, Value(least_33616), D9_33518) * num(w_33611));
if ((k_33617 < 0.01)) {
return undefined;
}
double x_33618 = (num(element(element(d_33612, 0.0), n3_33613)) * k_33617); double y_33619 = (num(element(element(d_33612, 1.0), n3_33613)) * k_33617); double z_33620 = (num(element(element(d_33612, 2.0), n3_33613)) * k_33617);
{ double e_33621 = 0.0;
for (; ({ double t66323 = e_33621; less(Value(t66323), lengthOf(more7_33615, SITE(41214)), 0); }); (e_33621 = (e_33621 + 1.0))) {
{
Value o_33622 = add(Value(i_33610), element(more7_33615, e_33621));
(void)({ const Value t66324 = D9_33518; const Value t66325 = o_33622; const Value t66326 = element(t66324, t66325); const Value t66327 = add(t66326, Value(x_33618)); put(t66324, t66325, t66327); t66327; });
(void)({ const Value t66328 = D9_33518; const Value t66329 = add(o_33622, Value(1.0)); const Value t66330 = element(t66328, t66329); const Value t66331 = add(t66330, Value(y_33619)); put(t66328, t66329, t66331); t66331; });
(void)({ const Value t66332 = D9_33518; const Value t66333 = add(o_33622, Value(2.0)); const Value t66334 = element(t66332, t66333); const Value t66335 = add(t66334, Value(z_33620)); put(t66332, t66333, t66335); t66335; });
}
} }
return undefined;
}
// big3 106477
bool f4116(Value n3_33646, Value d_33626) { 
return (({ double t66336 = std::fabs(num(element(element(d_33626, 0.0), n3_33646))); double t66337 = std::fabs(num(element(element(d_33626, 1.0), n3_33646))); Jmax(Jmax(t66336, t66337), std::fabs(num(element(element(d_33626, 2.0), n3_33646)))); }) > 1.5);
}
// plan 106974
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_33818 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value z_34163 = c[0]; 
return ({ const Value t67413[] = {get(E2_33818, NM(424), SITE(41807)), Value((num(z_34163) / num(len_33829)))}; call(G.line4_3406, undefined, t67413, uint32_t(2)); });
}
// function 107269
Value w4280(const Call& c) { (void)c;   const Value m4_34537 = c.fn->held_()[0]; const Value rim4_34526 = c.fn->held_()[1]; const Value L2_34538 = c.fn->held_()[2]; const Value s2_34536 = c.fn->held_()[3];  const Value t67628 = listOf(c[0]); Value a2_34550 = element(t67628, 0.0); Value b_34551 = element(t67628, 1.0); 
return f4278(({ Arr* t67629 = array(2); spread(t67629, element(L2_34538, b_34551)); t67629->push(a2_34550); const Value t67629r = call(rim4_34526, undefined, t67629->a, uint32_t(t67629->n)); keep(t67629); t67629r; }), s2_34536);
}
// function 107410
Value w4301(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value q2_34635 = c[0]; 
return ({ Arr* t67732 = array(2); spread(t67732, q2_34635); t67732->push(add(r_34629, Value(1.5))); Value{t67732}; });
}
// big 108103
Value f4324(Value q2_34722) { Globals& G = *now_; 
Value s2_34723 = get(q2_34722, NM(64), SITE(42064)); double w_34724 = num(({ const Value t68017 = global(NM(39), SITE(42065)); ({ Arr* t68018 = array(1); spread(t68018, ({ const Value t68019 = s2_34723; ({ const Value t68020[] = {Value(function(w4325, "", 1, {}, 2))}; invoke(t68019, NM(41), SITE(42066), t68020, uint32_t(1)); }); })); const Value t68018r = invoke(t68017, NM(260), SITE(42067), t68018->a, uint32_t(t68018->n)); keep(t68018); t68018r; }); })); Value h4_34725 = element(element(s2_34723, (num(lengthOf(s2_34723, SITE(42068))) - 1.0)), 1.0); Value low9_34726 = element(element(s2_34723, 0.0), 1.0);
return ({ Obj* t68021 = object(10); t68021->put(NM(30), ({ const Value t68022 = get(q2_34722, NM(30), SITE(42069)); truthy(t68022) ? t68022 : Value(Jround((2.0 * w_34724))); })); t68021->put(NM(167), ({ const Value t68023 = get(q2_34722, NM(167), SITE(42070)); truthy(t68023) ? t68023 : h4_34725; })); t68021->put(NM(636), get(q2_34722, NM(636), SITE(42071))); t68021->put(NM(1738), s2_34723); t68021->put(NM(424), ({ const Value t68024 = get(q2_34722, NM(424), SITE(42072)); truthy(t68024) ? t68024 : G.VAN_3434; })); t68021->put(NM(904), ({ const Value t68025[] = {({ const Value t68028 = get(q2_34722, NM(904), SITE(42073)); truthy(t68028) ? t68028 : add((truthy(get(q2_34722, NM(1740), SITE(42077))) ? ({ Value t68027 = ({ Value t68026 = element(get(q2_34722, NM(1740), SITE(42074)), 0.0); add(t68026, element(get(q2_34722, NM(1740), SITE(42075)), 2.0)); }); add(t68027, element(get(q2_34722, NM(1740), SITE(42076)), 4.0)); }) : Value(w_34724)), Value(1.0)); })}; call(G.N4_3410, undefined, t68025, uint32_t(1)); })); copyInto(t68021, (truthy(get(q2_34722, NM(616), SITE(42078))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t68021, ({ const Value t68029 = get(q2_34722, NM(1594), SITE(42079)); truthy(t68029) ? t68029 : Value(object()); })); t68021->put(NM(530), Value(function(w4326, "rear", 1, {q2_34722, low9_34726, s2_34723}, 0))); t68021->put(NM(336), Value(function(w4328, "front", 1, {q2_34722, low9_34726, s2_34723}, 0))); Value{t68021}; });
}
// prop 131868
Value f4445(Value c2_35492, Value a2_35493, Value k_35494) { Globals& G = *now_; 
bool left_35495 = (equal(get(a2_35493, NM(10), SITE(42925)), TX(2534)) || equal(get(a2_35493, NM(10), SITE(42926)), TX(1395))); Value x_35496 = (left_35495 ? get(a2_35493, NM(1122), SITE(42927)) : get(a2_35493, NM(1774), SITE(42928))); Value y_35497 = (left_35495 ? get(a2_35493, NM(1123), SITE(42929)) : get(a2_35493, NM(581), SITE(42930))); double d_35498 = ((G.Fc_4032 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t69707 = (less(k_35494, Value(14.0), 0) ? 1.0 : 1.2); set(c2_35492, NM(144), Value(t69707), SITE(42931)); t69707; });
(void)({ const Value t69708 = get(get(a2_35493, NM(70), SITE(42932)), NM(204), SITE(42933)); set(c2_35492, NM(140), t69708, SITE(42934)); t69708; });
(void)({ const Value t69711 = ({ const Value t69710 = ({ Value t69709 = made(SHAPE(649), {TX(355), TX(355), get(get(a2_35493, NM(70), SITE(42935)), NM(125), SITE(42936)), TX(2539), TX(2540), TX(2541), TX(2542)}); element(t69709, get(a2_35493, NM(10), SITE(42937))); }); truthy(t69710) ? t69710 : TX(2543); }); set(c2_35492, NM(49), t69711, SITE(42938)); t69711; });
(void)({ const Value t69712 = c2_35492; invoke(t69712, NM(141), SITE(42939), nullptr, uint32_t(0)); });
if (equal(get(a2_35493, NM(10), SITE(42940)), TX(613))) {
{
(void)({ const Value t69713 = c2_35492; ({ const Value t69714[] = {Value((num(x_35496) - (0.045 * num(k_35494)))), Value((num(y_35497) - (0.1 * num(k_35494)))), Value((0.09 * num(k_35494))), Value((0.11 * num(k_35494)))}; invoke(t69713, NM(235), SITE(42941), t69714, uint32_t(4)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42942)), TX(2544))) {
(void)({ double t69715 = (num(y_35497) - (0.04 * num(k_35494))); f4444(c2_35492, x_35496, t69715, (0.12 * num(k_35494)), 0.3); });
}
if (equal(get(a2_35493, NM(10), SITE(42943)), TX(684))) {
{
double w_35499 = (0.28 * num(k_35494)); double h4_35500 = (0.33 * num(k_35494)); Value t_35501 = add(y_35497, Value((0.05 * num(k_35494))));
(void)({ const Value t69716 = c2_35492; ({ const Value t69717[] = {Value((num(x_35496) - (w_35499 * 0.5))), t_35501, Value(w_35499), Value(h4_35500)}; invoke(t69716, NM(235), SITE(42944), t69717, uint32_t(4)); }); });
(void)({ const Value t69718 = c2_35492; ({ const Value t69719[] = {Value((num(x_35496) - (w_35499 * 0.28))), t_35501}; invoke(t69718, NM(148), SITE(42945), t69719, uint32_t(2)); }); });
(void)({ const Value t69720 = c2_35492; ({ const Value t69721[] = {Value((num(x_35496) - (w_35499 * 0.2))), y_35497}; invoke(t69720, NM(147), SITE(42946), t69721, uint32_t(2)); }); });
(void)({ const Value t69722 = c2_35492; ({ const Value t69723[] = {add(x_35496, Value((w_35499 * 0.2))), y_35497}; invoke(t69722, NM(147), SITE(42947), t69723, uint32_t(2)); }); });
(void)({ const Value t69724 = c2_35492; ({ const Value t69725[] = {add(x_35496, Value((w_35499 * 0.28))), t_35501}; invoke(t69724, NM(147), SITE(42948), t69725, uint32_t(2)); }); });
(void)({ const Value t69726 = c2_35492; ({ const Value t69727[] = {Value((num(x_35496) - (w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.22)))}; invoke(t69726, NM(148), SITE(42949), t69727, uint32_t(2)); }); });
(void)({ const Value t69728 = c2_35492; ({ const Value t69729[] = {add(x_35496, Value((w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.8)))}; invoke(t69728, NM(147), SITE(42950), t69729, uint32_t(2)); }); });
(void)({ const Value t69730 = c2_35492; ({ const Value t69731[] = {add(x_35496, Value((w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.22)))}; invoke(t69730, NM(148), SITE(42951), t69731, uint32_t(2)); }); });
(void)({ const Value t69732 = c2_35492; ({ const Value t69733[] = {Value((num(x_35496) - (w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.8)))}; invoke(t69732, NM(147), SITE(42952), t69733, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42953)), TX(2534))) {
{
(void)({ const Value t69734 = c2_35492; ({ const Value t69735[] = {x_35496, add(y_35497, Value((0.11 * num(k_35494)))), Value((0.145 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69734, NM(158), SITE(42954), t69735, uint32_t(5)); }); });
(void)({ const Value t69736 = c2_35492; ({ const Value t69737[] = {add(x_35496, Value(((d_35498 * 0.02) * num(k_35494)))), add(y_35497, Value((0.06 * num(k_35494))))}; invoke(t69736, NM(148), SITE(42955), t69737, uint32_t(2)); }); });
(void)({ const Value t69738 = c2_35492; ({ const Value t69739[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.07 * num(k_35494))))}; invoke(t69738, NM(147), SITE(42956), t69739, uint32_t(2)); }); });
(void)({ const Value t69740 = c2_35492; ({ const Value t69741[] = {add(x_35496, Value(((d_35498 * 0.02) * num(k_35494)))), add(y_35497, Value((0.15 * num(k_35494))))}; invoke(t69740, NM(148), SITE(42957), t69741, uint32_t(2)); }); });
(void)({ const Value t69742 = c2_35492; ({ const Value t69743[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.14 * num(k_35494))))}; invoke(t69742, NM(147), SITE(42958), t69743, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42959)), TX(1395))) {
{
(void)({ const Value t69744 = c2_35492; ({ const Value t69745[] = {x_35496, add(y_35497, Value((0.15 * num(k_35494)))), Value((0.19 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69744, NM(158), SITE(42960), t69745, uint32_t(5)); }); });
(void)({ const Value t69746 = c2_35492; ({ const Value t69747[] = {add(x_35496, Value((0.06 * num(k_35494)))), add(y_35497, Value((0.15 * num(k_35494))))}; invoke(t69746, NM(148), SITE(42961), t69747, uint32_t(2)); }); });
(void)({ const Value t69748 = c2_35492; ({ const Value t69749[] = {x_35496, add(y_35497, Value((0.15 * num(k_35494)))), Value((0.06 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69748, NM(158), SITE(42962), t69749, uint32_t(5)); }); });
{ double n3_35502 = 0.0;
for (; (n3_35502 < 5.0); (n3_35502 = (n3_35502 + 1.0))) {
{
double e_35503 = ((({ double t69751 = n3_35502; (t69751 * G.TAU61_3977); }) / 5.0) + 0.3);
(void)({ const Value t69752 = c2_35492; ({ const Value t69753[] = {add(x_35496, Value(((std::cos(e_35503) * 0.06) * num(k_35494)))), add(y_35497, Value(((0.15 + (std::sin(e_35503) * 0.06)) * num(k_35494))))}; invoke(t69752, NM(148), SITE(42963), t69753, uint32_t(2)); }); });
(void)({ const Value t69754 = c2_35492; ({ const Value t69755[] = {add(x_35496, Value(((std::cos(e_35503) * 0.17) * num(k_35494)))), add(y_35497, Value(((0.15 + (std::sin(e_35503) * 0.17)) * num(k_35494))))}; invoke(t69754, NM(147), SITE(42964), t69755, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_35493, NM(10), SITE(42965)), TX(2545))) {
{
double X_35504 = (num(x_35496) - ((d_35498 * 0.22) * num(k_35494)));
(void)({ const Value t69756 = c2_35492; ({ const Value t69757[] = {Value((X_35504 - (0.08 * num(k_35494)))), Value((num(y_35497) - (0.02 * num(k_35494)))), Value((0.16 * num(k_35494))), Value((0.44 * num(k_35494))), Value((0.05 * num(k_35494)))}; invoke(t69756, NM(1486), SITE(42966), t69757, uint32_t(5)); }); });
(void)({ const Value t69758 = c2_35492; ({ const Value t69759[] = {Value(X_35504), Value((num(y_35497) - (0.02 * num(k_35494))))}; invoke(t69758, NM(148), SITE(42967), t69759, uint32_t(2)); }); });
(void)({ const Value t69760 = c2_35492; ({ const Value t69761[] = {Value(X_35504), Value((num(y_35497) - (0.08 * num(k_35494))))}; invoke(t69760, NM(147), SITE(42968), t69761, uint32_t(2)); }); });
(void)({ const Value t69762 = c2_35492; ({ const Value t69763[] = {Value((X_35504 + ((d_35498 * 0.1) * num(k_35494)))), Value((num(y_35497) - (0.16 * num(k_35494)))), add(x_35496, Value(((d_35498 * 0.06) * num(k_35494)))), Value((num(y_35497) - (0.02 * num(k_35494))))}; invoke(t69762, NM(329), SITE(42969), t69763, uint32_t(4)); }); });
(void)({ const Value t69764 = c2_35492; ({ const Value t69765[] = {add(x_35496, Value(((d_35498 * 0.22) * num(k_35494)))), Value((num(y_35497) - (0.01 * num(k_35494))))}; invoke(t69764, NM(147), SITE(42970), t69765, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42971)), TX(616))) {
{
(void)({ const Value t69766 = c2_35492; ({ const Value t69767[] = {Value((num(x_35496) - ((d_35498 * 0.3) * num(k_35494)))), Value((num(y_35497) - (0.42 * num(k_35494))))}; invoke(t69766, NM(148), SITE(42972), t69767, uint32_t(2)); }); });
(void)({ const Value t69768 = c2_35492; ({ const Value t69769[] = {add(x_35496, Value(((d_35498 * 0.34) * num(k_35494)))), add(y_35497, Value((0.5 * num(k_35494))))}; invoke(t69768, NM(147), SITE(42973), t69769, uint32_t(2)); }); });
(void)({ const Value t69770 = c2_35492; ({ const Value t69771[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.55 * num(k_35494))))}; invoke(t69770, NM(148), SITE(42974), t69771, uint32_t(2)); }); });
(void)({ const Value t69772 = c2_35492; ({ const Value t69773[] = {add(x_35496, Value(((d_35498 * 0.54) * num(k_35494)))), add(y_35497, Value((0.55 * num(k_35494))))}; invoke(t69772, NM(147), SITE(42975), t69773, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42976)), TX(49))) {
(void)({ const Value t69774 = c2_35492; ({ const Value t69775[] = {Value((num(x_35496) - (0.025 * num(k_35494)))), Value((num(y_35497) - (0.08 * num(k_35494)))), Value((0.05 * num(k_35494))), Value((0.14 * num(k_35494)))}; invoke(t69774, NM(235), SITE(42977), t69775, uint32_t(4)); }); });
}
if (!equal(get(a2_35493, NM(10), SITE(42978)), TX(616))) {
(void)({ const Value t69776 = c2_35492; invoke(t69776, NM(143), SITE(42979), nullptr, uint32_t(0)); });
}
(void)({ const Value t69777 = c2_35492; invoke(t69777, NM(145), SITE(42980), nullptr, uint32_t(0)); });
return undefined;
}
// function 135145
Value w4471(const Call& c) { (void)c;   const Value k_35646 = c.fn->held_()[0];  Value a2_35647 = c[0]; Value b_35648 = c[1]; 
return Value(({ const double t70055 = ({ Value t70053 = element(a2_35647, k_35646); (num(t70053) - num(element(b_35648, k_35646))); }); truthy(t70055) ? t70055 : ({ Value t70054 = get(a2_35647, NM(1779), SITE(43113)); (num(t70054) - num(get(b_35648, NM(1779), SITE(43114)))); }); }));
}
// function 140768
Value w4514(const Call& c) { (void)c;   const Value own8_35867 = c.fn->held_()[0]; const double top2_35854 = num(c.fn->held_()[1]);  Value p2_35868 = c[0]; Value w_35869 = c[1]; 
return Value(Jmin(num(own8_35867), (num(w_35869) * top2_35854)));
}
// function 144555
Value w4719(const Call& c) { Globals& G = *now_; (void)c;     Value x_36595 = c[0]; Value y_36596 = c[1]; 
return Value(({ Value t72419 = get(element(G.CARS4_4344, x_36595), NM(1914), SITE(45209)); (num(t72419) - num(get(element(G.CARS4_4344, y_36596), NM(1914), SITE(45210)))); }));
}
// sponsorOffers 144630
Value f4728(Value s2_36629) { Globals& G = *now_; 
double k_36630 = (1.0 + (num(get(s2_36629, NM(18), SITE(45272))) / 28.0)); Value list4_36631 = ({ const Value t72494[] = {s2_36629, ({ const Value t72495 = G.SPONSORS_4393; ({ const Value t72496[] = {Value(function(w4729, "", 1, {s2_36629}, 2))}; invoke(t72495, NM(4), SITE(45273), t72496, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72494, uint32_t(2)); }); Value easy2_36632 = ({ const Value t72497[] = {s2_36629, listed({TX(2958), TX(2959), TX(2960)})}; call(G.pick4_4338, undefined, t72497, uint32_t(2)); }); Value hard_36633 = ({ const Value t72498[] = {s2_36629, listed({TX(2961), TX(1393), TX(2962), TX(2963)})}; call(G.pick4_4338, undefined, t72498, uint32_t(2)); });
if (less(lengthOf(list4_36631, SITE(45274)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4731(element(list4_36631, 0.0), easy2_36632, 150.0, s2_36629, k_36630), ({ Value t72499 = element(list4_36631, 1.0); f4731(t72499, hard_36633, (equal(hard_36633, TX(1393)) ? 420.0 : 330.0), s2_36629, k_36630); })});
}
Value w4728(const Call& c) { (void)c;  return Value(f4728(c[0])); }
// function 145690
Value w4754(const Call& c) { (void)c;   const Value s2_36727 = c.fn->held_()[0];  Value g_36733 = c[0]; 
return ({ const bool t72821 = !equal(g_36733, TX(3031)); t72821 ? Value(t72821) : ({ const Value t72819 = get(s2_36727, NM(1375), SITE(45553)); ({ const Value t72820[] = {Value(function(w4755, "", 1, {}, 2))}; invoke(t72819, NM(8), SITE(45554), t72820, uint32_t(1)); }); }); });
}
// function 146298
Value w4807(const Call& c) { (void)c;     Value x_36950 = c[0]; 
return ({ const Value t73890 = regex(TX(3262), ""); ({ const Value t73891[] = {x_36950}; invoke(t73890, NM(196), SITE(46729), t73891, uint32_t(1)); }); });
}
// function 146621
Value w4873(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37100 = c.fn->held_()[0];  Value c2_37104 = c[0]; 
return ({ const Value t74487[] = {s2_37100, c2_37104}; call(G.ready6_4427, undefined, t74487, uint32_t(2)); });
}
// car3 147217
Value f4882(Value more7_37145, Value p2_37132, Value i_37119, double at14_37134, double g_37135, double S37_37123, Value coat3_37120, Value A3_37122) { if (missing(more7_37145)) more7_37145 = Value(object()); 
return ({ const Value t74685 = p2_37132; ({ const Value t74686[] = {i_37119, Value(at14_37134), Value(g_37135), Value(S37_37123), ({ Obj* t74687 = object(3); t74687->put(NM(1002), coat3_37120); t74687->put(NM(1068), Value((((({ Value t74688 = get(p2_37132, NM(117), SITE(47435)); (num(t74688) * num(lengthOf(A3_37122, SITE(47436)))); }) * S37_37123) > 90.0) ? 2.0 : 1.0))); copyInto(t74687, more7_37145); Value{t74687}; })}; invoke(t74685, NM(910), SITE(47437), t74686, uint32_t(5)); }); });
}
// function 148902
Value w5034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37736 = c[0]; 
(void)({ const Value t75841 = p2_37736; ({ const Value t75842[] = {TX(3735), TX(3736)}; invoke(t75841, NM(766), SITE(48141), t75842, uint32_t(2)); }); });
(void)({ const Value t75843 = p2_37736; ({ const Value t75844[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3737), G.BRASS_4647, Value(0.008)}; invoke(t75843, NM(108), SITE(48142), t75844, uint32_t(7)); }); });
(void)({ const Value t75845 = p2_37736; ({ const Value t75846[] = {({ const Value t75847 = global(NM(136), SITE(48143)); ({ const Value t75848[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w5035, "", 2, {}, 2))}; invoke(t75847, NM(80), SITE(48144), t75848, uint32_t(2)); }); }), TX(3738)}; invoke(t75845, NM(584), SITE(48145), t75846, uint32_t(2)); }); });
(void)({ const Value t75849 = p2_37736; ({ const Value t75850[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4647}; invoke(t75849, NM(94), SITE(48146), t75850, uint32_t(4)); }); });
(void)({ const Value t75851 = p2_37736; ({ const Value t75852[] = {Value(0.21), Value(0.51), Value(0.158), TX(3739)}; invoke(t75851, NM(94), SITE(48147), t75852, uint32_t(4)); }); });
return undefined;
}
// box9 149400
Value f5081(Value c2_37858, Value what_37859) { Globals& G = *now_; 
const Value t76189 = c2_37858; needObject(t76189); Value G15_37860 = get(t76189, NM(404), SITE(48322)); double up6_37861 = 1.62; Value X_37862 = ({ const Value t76190[] = {get(G15_37860, NM(212), SITE(48323)), Value((num(get(G15_37860, NM(110), SITE(48324))) - 1.3)), add(get(G15_37860, NM(110), SITE(48325)), Value(1.3))}; call(G.clamp35_4631, undefined, t76190, uint32_t(3)); }); double y02_37863 = (num(add(Value(up6_37861), get(G15_37860, NM(508), SITE(48326)))) - 0.03); double y12_37864 = 1.0; Value mx_37865 = add(X_37862, Value((({ Value t76191 = get(G15_37860, NM(212), SITE(48327)); less(t76191, get(G15_37860, NM(110), SITE(48328)), 1); }) ? (-0.62) : 0.62))); double dir_37866 = Jsign((num(X_37862) - num(mx_37865))); bool clu_37867 = equal(what_37859, TX(2572));
return made(SHAPE(805), {what_37859, listed({X_37862, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2731), what_37859})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.86), TX(3678), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(197)}), listed({Value(3.92), TX(197)}), listed({Value(4.27), TX(3677)})}), Value(function(w5082, "at", 1, {Value(y02_37863), Value(y12_37864), mx_37865, Value(dir_37866), X_37862, Value(up6_37861), G15_37860, Value(clu_37867)}, 0))});
}
// at 152058
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38611 = c.fn->held_()[0]; const Value P14_38610 = c.fn->held_()[1]; const double t0_38613 = num(c.fn->held_()[2]); const Value d_38609 = c.fn->held_()[3]; const double x02_38614 = num(c.fn->held_()[4]);  Value t_38621 = c[0]; 
double dx_38622 = f5319(t_38621); Value m3_38623 = ({ Value t78281 = listed({listed({Value(0.0), get(G15_38611, NM(110), SITE(49455)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G15_38611, NM(110), SITE(49456))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G15_38611, NM(514), SITE(49457))) - 0.3)), TX(916), made(SHAPE(874), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G15_38611, NM(514), SITE(49458))) - 0.3)), TX(978), made(SHAPE(874), {Value(1.0), Value((-1.0))})})}); f4980(t_38621, TX(2726), t78281, Value(object())); }); Value h4_38624 = ({ Value t78282 = listed({listed({Value(0.0), add(get(P14_38610, NM(272), SITE(49459)), Value(0.5)), TX(51)}), listed({Value(4.6), add(get(P14_38610, NM(272), SITE(49460)), Value(0.5)), TX(51)}), listed({Value(7.6), add(get(G15_38611, NM(512), SITE(49461)), Value(0.5)), TX(752)})}); f4980(t_38621, TX(4084), t78282, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(875), {made(SHAPE(876), {Value(dx_38622), Value(less(t_38621, Value(5.0), 0)), Value((dx_38622 / num(get(get(G15_38611, NM(336), SITE(49462)), NM(108), SITE(49463))))), Value((dx_38622 / num(get(get(G15_38611, NM(336), SITE(49464)), NM(108), SITE(49465))))), Value(0.0), Value(true), ({ const Value t78283[] = {Value(0.035), Value(G.UP_4797), ({ const Value t78284[] = {t_38621, Value(t0_38613), Value((t0_38613 + 0.25))}; call(G.S19_4773, undefined, t78284, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78283, uint32_t(3)); }), Value((less(t_38621, Value(t0_38613), 0) ? (0.012 * std::sin((num(t_38621) * 40.0))) : 0.0))}), ({ const Value t78285 = listed({(truthy(get(m3_38623, NM(908), SITE(49466))) ? null : m3_38623), h4_38624}); ({ const Value t78286[] = {global(NM(481), SITE(49467))}; invoke(t78285, NM(4), SITE(49468), t78286, uint32_t(1)); }); }), (less(t_38621, Value(t0_38613), 0) ? listed({({ const Value t78287[] = {d_38609, G15_38611, Value(0.035), Value(dx_38622), Value(0.0), made(SHAPE(872), {Value(1.0), t_38621})}; call(G.ghost_4798, undefined, t78287, uint32_t(6)); })}) : listed({({ const Value t78288[] = {d_38609, G15_38611, Value(G.UP_4797), Value(dx_38622), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t78288, uint32_t(6)); })})), (less(t_38621, Value(t0_38613), 0) ? Value(array()) : listed({Value(function(w5323, "", 1, {t_38621, Value(t0_38613), Value(x02_38614), G15_38611}, 2))})), Value(function(w5325, "fx", 2, {t_38621, Value(t0_38613), Value(x02_38614), G15_38611}, 2))});
}
// filmOf 152267
Value f5390(Value a2_38807, Value s2_38808, Value n3_38809, Value coat3_38810) { Globals& G = *now_; 
Value d0_38811 = ({ Value t78650; t78650 = ({ const Value t78651 = get(s2_38808, NM(1852), SITE(49720)); if (t78651.none()) goto L78649; get(t78651, NM(1855), SITE(49721)); }); L78649: t78650; }); Value d1_38812 = ({ Value t78653; t78653 = ({ const Value t78654 = get(n3_38809, NM(1852), SITE(49722)); if (t78654.none()) goto L78652; get(t78654, NM(1855), SITE(49723)); }); L78652: t78653; }); Value k_38813 = ({ const Value t78661 = ({ Value t78656; t78656 = ({ const Value t78657 = d1_38812; if (t78657.none()) goto L78655; get(t78657, NM(117), SITE(49724)); }); L78655: t78656; }); truthy(t78661) ? t78661 : ({ Value t78659; t78659 = ({ const Value t78660 = d0_38811; if (t78660.none()) goto L78658; get(t78660, NM(117), SITE(49725)); }); L78658: t78659; }); }); Value c2_38814 = ({ const Value t78666 = ({ const Value t78662 = get(n3_38809, NM(1375), SITE(49726)); ({ const Value t78663[] = {Value(function(w5391, "", 1, {d1_38812, d0_38811}, 2))}; invoke(t78662, NM(332), SITE(49727), t78663, uint32_t(1)); }); }); truthy(t78666) ? t78666 : ({ const Value t78664 = get(s2_38808, NM(1375), SITE(49728)); ({ const Value t78665[] = {Value(function(w5392, "", 1, {d1_38812, d0_38811}, 2))}; invoke(t78664, NM(332), SITE(49729), t78665, uint32_t(1)); }); }); }); Value was_38815 = ({ const Value t78667 = get(s2_38808, NM(1375), SITE(49730)); ({ const Value t78668[] = {Value(function(w5393, "", 1, {c2_38814}, 2))}; invoke(t78667, NM(332), SITE(49731), t78668, uint32_t(1)); }); }); Value base9_38816 = ({ const Value t78671 = c2_38814; !truthy(t78671) ? t78671 : made(SHAPE(894), {k_38813, get(c2_38814, NM(92), SITE(49732)), ({ const Value t78669[] = {c2_38814}; call(coat3_38810, undefined, t78669, uint32_t(1)); }), get(n3_38809, NM(1826), SITE(49733)), ({ double t78670 = ((num(get(n3_38809, NM(374), SITE(49734))) - 1.0) * 20.0); add(Value(t78670), get(n3_38809, NM(1826), SITE(49735))); })}); });
if (!truthy(k_38813)) {
return null;
}
if ((equal(({ Value t78673; t78673 = ({ const Value t78674 = get(n3_38809, NM(746), SITE(49736)); if (t78674.none()) goto L78672; get(t78674, NM(117), SITE(49737)); }); L78672: t78673; }), TX(2611)) && !equal(({ Value t78676; t78676 = ({ const Value t78677 = get(s2_38808, NM(746), SITE(49738)); if (t78677.none()) goto L78675; get(t78677, NM(117), SITE(49739)); }); L78675: t78676; }), TX(2611)))) {
return made(SHAPE(895), {TX(3679), base9_38816});
}
if ((equal(({ Value t78679; t78679 = ({ const Value t78680 = get(s2_38808, NM(746), SITE(49740)); if (t78680.none()) goto L78678; get(t78680, NM(117), SITE(49741)); }); L78678: t78679; }), TX(2611)) && equal(({ Value t78682; t78682 = ({ const Value t78683 = d1_38812; if (t78683.none()) goto L78681; get(t78683, NM(1471), SITE(49742)); }); L78681: t78682; }), TX(2627)))) {
return (truthy(({ const Value t78684[] = {made(SHAPE(143), {k_38813})}; call(G.kin2_4777, undefined, t78684, uint32_t(1)); })) ? made(SHAPE(895), {TX(2627), base9_38816}) : null);
}
if ((equal(({ Value t78686; t78686 = ({ const Value t78687 = get(n3_38809, NM(746), SITE(49743)); if (t78687.none()) goto L78685; get(t78687, NM(117), SITE(49744)); }); L78685: t78686; }), TX(2613)) && !equal(({ Value t78689; t78689 = ({ const Value t78690 = get(s2_38808, NM(746), SITE(49745)); if (t78690.none()) goto L78688; get(t78690, NM(117), SITE(49746)); }); L78688: t78689; }), TX(2613)))) {
return made(SHAPE(895), {TX(4201), base9_38816});
}
if (truthy(({ const Value t78699 = ({ const Value t78698 = ({ const Value t78697 = ({ Value t78692; t78692 = ({ const Value t78693 = c2_38814; if (t78693.none()) goto L78691; get(t78693, NM(1855), SITE(49747)); }); L78691: t78692; }); !truthy(t78697) ? t78697 : ({ Value t78695; t78695 = ({ const Value t78696 = was_38815; if (t78696.none()) goto L78694; get(t78696, NM(1855), SITE(49748)); }); L78694: t78695; }); }); !truthy(t78698) ? t78698 : get(was_38815, NM(904), SITE(49749)); }); !truthy(t78699) ? t78699 : Value(!truthy(get(c2_38814, NM(904), SITE(49750)))); }))) {
return made(SHAPE(895), {TX(4202), base9_38816});
}
if ((equal(({ Value t78701; t78701 = ({ const Value t78702 = d0_38811; if (t78702.none()) goto L78700; get(t78702, NM(1471), SITE(49751)); }); L78700: t78701; }), TX(652)) && equal(({ Value t78704; t78704 = ({ const Value t78705 = d1_38812; if (t78705.none()) goto L78703; get(t78705, NM(1471), SITE(49752)); }); L78703: t78704; }), TX(2597)))) {
return made(SHAPE(895), {TX(2597), ({ Obj* t78706 = object(2); copyInto(t78706, base9_38816); t78706->put(NM(2138), (equal(a2_38807, TX(4203)) ? TX(2631) : (equal(a2_38807, TX(2577)) ? TX(2577) : (truthy(({ const Value t78707 = listed({TX(2752), TX(171)}); ({ const Value t78708[] = {a2_38807}; invoke(t78707, NM(249), SITE(49753), t78708, uint32_t(1)); }); })) ? TX(2752) : (equal(a2_38807, TX(2819)) ? TX(15) : TX(2631)))))); Value{t78706}; })});
}
if ((equal(({ Value t78710; t78710 = ({ const Value t78711 = get(n3_38809, NM(746), SITE(49754)); if (t78711.none()) goto L78709; get(t78711, NM(117), SITE(49755)); }); L78709: t78710; }), TX(2626)) && !equal(({ Value t78713; t78713 = ({ const Value t78714 = get(s2_38808, NM(746), SITE(49756)); if (t78714.none()) goto L78712; get(t78714, NM(117), SITE(49757)); }); L78712: t78713; }), TX(2626)))) {
return made(SHAPE(895), {TX(4204), base9_38816});
}
if (truthy(({ const Value t78716 = ({ const Value t78715 = d0_38811; !truthy(t78715) ? t78715 : Value(!truthy(d1_38812)); }); !truthy(t78716) ? t78716 : Value(equal(get(d0_38811, NM(1471), SITE(49758)), TX(2597))); }))) {
return made(SHAPE(895), {TX(4205), base9_38816});
}
return null;
}
// seeded2 153661
Value f5532(double s2_39438_p) { Box* s2_39438 = box(Value(s2_39438_p)); 
return Value(function(w5533, "", 0, {Value(reinterpret_cast<uint64_t>(s2_39438), 0)}, 2));
}
// clock4 155512
Value f5606(Value c2_39739, Value d_39740) { 
const Value t80287 = c2_39739; needObject(t80287); Value P14_39741 = get(t80287, NM(614), SITE(50806)); double L2_39742 = ({ Value t80288 = get(P14_39741, NM(272), SITE(50807)); (num(t80288) - num(get(P14_39741, NM(37), SITE(50808)))); }); Value m3_39743 = add(add(get(P14_39741, NM(37), SITE(50809)), Value((L2_39742 * 0.56))), Value(0.45)); double len_39744 = 5.0; double run9_39745 = 3.1;
return made(SHAPE(980), {Value(len_39744), Value(1.0), listed({m3_39743, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_39745), TX(4340), Value(1.0)})}), Value(function(w5607, "at", 1, {Value(run9_39745), d_39740}, 2))});
}
// function 161088
Value w5680(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_40009 = c.fn->held_()[1]; const Value key7_40010 = c.fn->held_()[2]; const Value set7_40012 = c.fn->held_()[3];  Value e_40018 = c[0]; 
if (({ Value t81075 = get(e_40018, NM(2252), SITE(51620)); equal(t81075, id_40011->v); })) {
(void)f5678(e_40018, el2_40009, key7_40010, set7_40012);
}
return undefined;
}
// createElement 11
Value w5728(const Call& c) { (void)c;   const Value el2_40162 = c.fn->held_()[0]; const Value no_40161 = c.fn->held_()[1];  Value k_40163 = c[0]; 
return (equal(k_40163, TX(310)) ? ({ const Value t82173[] = {Value(1.0), Value(1.0)}; construct(global(NM(2321), SITE(52883)), t82173, uint32_t(2)); }) : f5725(no_40161));
}
// function 223
Value w5765(const Call& c) { (void)c;     const Value t82471 = listOf(c[0]); Value k_40222 = element(t82471, 0.0); Value v_40223 = element(t82471, 1.0); 
return add(k_40222, Value(Jround(num(v_40223))));
}
// function 1606
Value w5905(const Call& c) { (void)c;     Value i_40919 = c[0]; 
return get(i_40919, NM(110), SITE(54556));
}
// draw 1618
Value w5909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40925 = c[0]; Value dt_40926 = c[1]; 
Value x_40927 = ({ const Value t84054 = get(self, NM(64), SITE(54561)); invoke(t84054, NM(1169), SITE(54562), nullptr, uint32_t(0)); });
if ((!truthy(x_40927) || !truthy(get(self, NM(201), SITE(54563))))) {
return undefined;
}
if (truthy(({ const Value t84055 = get(get(self, NM(64), SITE(54564)), NM(2260), SITE(54565)); truthy(t84055) ? t84055 : Value(!truthy(get(self, NM(584), SITE(54566)))); }))) {
(void)({ const Value t84057 = ({ const Value t84056 = self; invoke(t84056, NM(424), SITE(54567), nullptr, uint32_t(0)); }); set(self, NM(584), t84057, SITE(54568)); t84057; });
}
const Value t84058 = get(self, NM(584), SITE(54569)); needObject(t84058); Value cw_40928 = get(t84058, NM(594), SITE(54570)); Value row7_40929 = get(t84058, NM(1363), SITE(54571)); Value out8_40930 = get(t84058, NM(904), SITE(54572)); double pad2_40931 = 8.0; bool tight2_40932 = less(row7_40929, Value(27.0), 0); Value big3_40933 = (tight2_40932 ? ({ const Value t84059[] = {Value((num(row7_40929) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_117, undefined, t84059, uint32_t(3)); }) : Value(17.0)); Value small9_40934 = (tight2_40932 ? ({ const Value t84060[] = {Value((num(row7_40929) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_117, undefined, t84060, uint32_t(3)); }) : Value(12.5)); double foot7_40935 = (tight2_40932 ? 4.0 : 6.0); double base9_40936 = (foot7_40935 + (tight2_40932 ? 3.5 : 5.0));
(void)({ const Value t84061 = get(self, NM(64), SITE(54573)); ({ const Value t84062[] = {Value(function(w5910, "", 1, {out8_40930, cw_40928, Value(pad2_40931), row7_40929, Value(base9_40936), small9_40934, Value(foot7_40935)}, 2))}; invoke(t84061, NM(2443), SITE(54574), t84062, uint32_t(1)); }); });
for (Walk t84063(out8_40930); t84063.next();) { Value i_40943 = t84063.now();
if (truthy(get(i_40943, NM(110), SITE(54575)))) {
{
const Value t84064 = listOf(get(i_40943, NM(110), SITE(54576))); Value k_40944 = element(t84064, 0.0); Value unit3_40945 = element(t84064, 2.0); Value dec_40946 = element(t84064, 3.0); Value top2_40947 = element(t84064, 4.0); Value warn_40948 = element(t84064, 5.0); Value alarm_40949 = element(t84064, 6.0); Value t84065 = element(t84064, 7.0); if (t84065.undef()) t84065 = Value(0.0); Value low9_40950 = t84065; Value t84066 = element(t84064, 8.0); if (t84066.undef()) t84066 = Value(1.0); Value mul_40951 = t84066; Value t84067 = element(t84064, 9.0); if (t84067.undef()) t84067 = Value(0.0); Value plus2_40952 = t84067; Value v_40953 = add(Value((num(({ const Value t84068 = element(t_40925, k_40944); !t84068.none() ? t84068 : Value(0.0); })) * num(mul_40951))), plus2_40952); double px3_40954 = ((num(get(i_40943, NM(156), SITE(54577))) * num(cw_40928)) + pad2_40931); double W8_40955 = (num(cw_40928) - (pad2_40931 * 2.0)); double y_40956 = (num(add(get(i_40943, NM(33), SITE(54578)), row7_40929)) - foot7_40935); double p_40958 = f5911(v_40953, low9_40950, top2_40947, W8_40955); double z_40959 = f5911((less(Value(0.0), low9_40950, 1) ? Value(0.0) : low9_40950), low9_40950, top2_40947, W8_40955);
Value c2_40960 = ({ const Value t84069[] = {k_40944, v_40953, warn_40948, alarm_40949}; call(G.worry_152, undefined, t84069, uint32_t(4)); });
Value pk_40961 = ({ const Value t84070 = element(get(self, NM(2442), SITE(54579)), k_40944); !t84070.none() ? t84070 : Value(p_40958); });
(void)(pk_40961 = (less(Value(p_40958), pk_40961, 1) ? Value(p_40958) : ({ Value t84072 = pk_40961; add(t84072, Value(({ double t84071 = (p_40958 - num(pk_40961)); (t84071 * Jmin(1.0, (num(dt_40926) * 0.7))); }))); })));
(void)({ Value t84074 = get(self, NM(2442), SITE(54580)); ({ const Value t84073 = pk_40961; put(t84074, k_40944, t84073); t84073; }); });
(void)({ const Value t84075 = c2_40960; set(x_40927, NM(49), t84075, SITE(54581)); t84075; });
(void)({ const Value t84076 = x_40927; ({ const Value t84077[] = {Value((px3_40954 + Jmin(p_40958, z_40959))), Value(y_40956), Value(std::fabs((p_40958 - z_40959))), Value(2.0)}; invoke(t84076, NM(243), SITE(54582), t84077, uint32_t(4)); }); });
(void)({ const Value t84078 = get(G.C_113, NM(218), SITE(54583)); set(x_40927, NM(49), t84078, SITE(54584)); t84078; });
(void)({ const Value t84079 = x_40927; ({ const Value t84080[] = {Value((num(add(Value(px3_40954), pk_40961)) - 0.5)), Value((y_40956 - (tight2_40932 ? 1.0 : 2.0))), Value(1.0), Value((tight2_40932 ? 4.0 : 5.0))}; invoke(t84079, NM(243), SITE(54585), t84080, uint32_t(4)); }); });
(void)({ const Value t84081 = get(G.C_113, NM(60), SITE(54586)); set(x_40927, NM(49), t84081, SITE(54587)); t84081; });
(void)({ const Value t84082 = x_40927; ({ const Value t84083[] = {Value(((px3_40954 + p_40958) - 1.0)), Value((y_40956 - (tight2_40932 ? 2.0 : 3.0))), Value(2.0), Value((tight2_40932 ? 5.0 : 7.0))}; invoke(t84082, NM(243), SITE(54588), t84083, uint32_t(4)); }); });
(void)({ const Value t84085 = ({ const Value t84084[] = {Value(Jmin(11.0, num(small9_40934)))}; call(G.F_114, undefined, t84084, uint32_t(1)); }); set(x_40927, NM(48), t84085, SITE(54589)); t84085; });
Value uw_40962 = get(({ const Value t84086 = x_40927; ({ const Value t84087[] = {unit3_40945}; invoke(t84086, NM(50), SITE(54590), t84087, uint32_t(1)); }); }), NM(51), SITE(54591));
(void)({ Value t84092 = ({ const Value t84088[] = {({ const Value t84089 = get(self, NM(737), SITE(54592)); ({ const Value t84090[] = {k_40944, v_40953, Value((num(top2_40947) - num(low9_40950))), dec_40946}; invoke(t84089, NM(6), SITE(54593), t84090, uint32_t(4)); }); }), dec_40946}; call(G.fix_115, undefined, t84088, uint32_t(2)); }); double t84093 = (((px3_40954 + W8_40955) - num(uw_40962)) - 4.0); Value t84094 = ({ const Value t84091[] = {big3_40933, Value(600.0)}; call(G.F_114, undefined, t84091, uint32_t(2)); }); f19(x_40927, t84092, Value(t84093), Value((y_40956 - (tight2_40932 ? 3.5 : 5.0))), t84094, (equal(c2_40960, get(G.C_113, NM(59), SITE(54595))) ? get(G.C_113, NM(60), SITE(54594)) : c2_40960), undefined); });
}
}
}
return undefined;
}
// setCar 1699
Value w5920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_40974 = c[0]; 
(void)({ const Value t84134 = get(self, NM(737), SITE(54644)); invoke(t84134, NM(161), SITE(54645), nullptr, uint32_t(0)); });
Value all6_40975 = ({ const Value t84135 = global(NM(2), SITE(54646)); ({ const Value t84136[] = {({ const Value t84140 = ({ const Value t84138 = ({ const Value t84137[] = {car3_40974}; call(G.channels_136, undefined, t84137, uint32_t(1)); }); ({ const Value t84139[] = {Value(function(w5921, "", 1, {}, 2))}; invoke(t84138, NM(452), SITE(54647), t84139, uint32_t(1)); }); }); ({ const Value t84141[] = {Value(function(w5922, "", 1, {}, 2))}; invoke(t84140, NM(41), SITE(54648), t84141, uint32_t(1)); }); })}; invoke(t84135, NM(1065), SITE(54649), t84136, uint32_t(1)); }); });
Value want_40976 = ({ const Value t84144 = get(self, NM(2202), SITE(54650)); truthy(t84144) ? t84144 : ({ const Value t84142 = G.SIDE_STD_150; ({ const Value t84143[] = {Value(function(w5923, "", 1, {car3_40974}, 2))}; invoke(t84142, NM(41), SITE(54651), t84143, uint32_t(1)); }); }); });
(void)(want_40976 = ({ const Value t84146 = ({ Arr* t84145 = array(1); spread(t84145, want_40976); Value{t84145}; }); ({ const Value t84147[] = {Value(function(w5924, "", 2, {}, 2))}; invoke(t84146, NM(21), SITE(54652), t84147, uint32_t(1)); }); }));
(void)({ const Value t84154 = ({ const Value t84152 = ({ const Value t84150 = ({ const Value t84148 = want_40976; ({ const Value t84149[] = {Value(function(w5925, "", 1, {car3_40974, all6_40975}, 2))}; invoke(t84148, NM(41), SITE(54653), t84149, uint32_t(1)); }); }); ({ const Value t84151[] = {global(NM(481), SITE(54654))}; invoke(t84150, NM(4), SITE(54655), t84151, uint32_t(1)); }); }); ({ const Value t84153[] = {Value(0.0), Value(8.0)}; invoke(t84152, NM(197), SITE(54656), t84153, uint32_t(2)); }); }); set(self, NM(110), t84154, SITE(54657)); t84154; });
(void)({ const Value t84158 = ({ const Value t84155[] = {({ const Value t84156 = get(self, NM(110), SITE(54658)); ({ const Value t84157[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t84156, NM(41), SITE(54659), t84157, uint32_t(1)); }); })}; construct(global(NM(433), SITE(54660)), t84155, uint32_t(1)); }); set(self, NM(421), t84158, SITE(54661)); t84158; });
(void)({ const bool t84159 = true; set(get(self, NM(64), SITE(54662)), NM(2260), Value(t84159), SITE(54663)); t84159; });
return undefined;
}
// function 2165
Value w5995(const Call& c) { (void)c;   const Value p_41350 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1];  const Value t84874 = listOf(c[0]); Value n3_41357 = element(t84874, 0.0); Value s2_41358 = element(t84874, 1.0); Value f3_41359 = element(t84874, 2.0); Value c2_41360 = element(t84874, 3.0); Value i_41361 = c[1]; 
double y_41362 = ((-53.0) + (num(i_41361) * 21.5));
(void)({ const Value t84875 = p_41350; ({ const Value t84876[] = {n3_41357, Value(60.0), Value(y_41362), Value(8.0), TX(4870), made(SHAPE(1074), {TX(35), Value(40.0), Value(1.0)})}; invoke(t84875, NM(60), SITE(55231), t84876, uint32_t(6)); }); });
(void)({ const Value t84877 = p_41350; ({ const Value t84878[] = {s2_41358, Value(138.0), Value(y_41362), Value(9.6), TX(4871), made(SHAPE(1075), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t84877, NM(60), SITE(55232), t84878, uint32_t(6)); }); });
(void)({ const Value t84879 = p_41350; ({ const Value t84880[] = {Value(60.0), Value((y_41362 + 6.0)), Value(78.0), Value(6.0), TX(4872)}; invoke(t84879, NM(235), SITE(55233), t84880, uint32_t(5)); }); });
(void)({ const Value t84881 = p_41350; ({ const Value t84882[] = {Value(60.0), Value((y_41362 + 6.0)), Value((78.0 * num(({ const Value t84883[] = {f3_41359}; call(clamp51_41244, undefined, t84883, uint32_t(1)); })))), Value(6.0), c2_41360}; invoke(t84881, NM(235), SITE(55234), t84882, uint32_t(5)); }); });
return undefined;
}
// function 3011
Value w6055(const Call& c) { (void)c;   const Value p_41764 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value W8_41770 = c.fn->held_()[2];  const Value t86102 = listOf(c[0]); Value X_41774 = element(t86102, 0.0); Value f3_41775 = element(t86102, 1.0); Value q2_41776 = element(t86102, 2.0); Value d_41777 = element(t86102, 3.0); 
return ({ const Value t86103 = p_41764; ({ const Value t86104[] = {Value((num(X_41774) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t86105[] = {f3_41775}; call(clamp51_41244, undefined, t86105, uint32_t(1)); })))), Value(5.0), ((less(d_41777, Value(0.0), 0) ? less(f3_41775, q2_41776, 0) : less(f3_41775, q2_41776, 1)) ? TX(5156) : W8_41770)}; invoke(t86103, NM(235), SITE(55945), t86104, uint32_t(5)); }); });
}
// clamp3 4738
Value w6164(const Call& c) { (void)c;     Value x_42526 = c[0]; Value t87859 = c[1]; if (t87859.undef()) t87859 = Value(0.0); Value a2_42527 = t87859; Value t87860 = c[2]; if (t87860.undef()) t87860 = Value(1.0); Value b_42528 = t87860; 
return (less(x_42526, a2_42527, 0) ? a2_42527 : (less(x_42526, b_42528, 1) ? b_42528 : x_42526));
}
// at 6208
Value w6287(const Call& c) { (void)c;     Value f3_43291 = c[0]; Value m3_43292 = c[1]; 
double u_43293 = Jmin(1.0, (num(f3_43291) / 0.34)); double w_43294 = Jmax(0.0, ((num(f3_43291) - 0.34) / 0.66));
return listed({Value((num(m3_43292) * ((36.0 + (u_43293 * 12.0)) + (w_43294 * 66.0)))), Value(((60.0 - (u_43293 * 62.0)) - (w_43294 * 46.0)))});
}
// cell 6418
Value w6307(const Call& c) { (void)c; Value self = c.self;    Value p_43391 = c[0]; Value f3_43392 = c[1]; Value c2_43393 = c[2]; 
Value x_43394 = ({ const Value t90241 = self; ({ const Value t90242[] = {f3_43392}; invoke(t90241, NM(90), SITE(58460), t90242, uint32_t(1)); }); }); Value y_43395 = ({ const Value t90243 = self; ({ const Value t90244[] = {f3_43392}; invoke(t90243, NM(207), SITE(58461), t90244, uint32_t(1)); }); });
(void)({ const Value t90245 = p_43391; ({ const Value t90246[] = {listed({Value(((num(x_43394) - 2.6) + 4.0)), Value((num(y_43395) - 22.0)), add(add(x_43394, Value(2.4)), Value(4.0)), Value((num(y_43395) - 24.5)), Value((num(add(x_43394, Value(2.4))) - 4.0)), y_43395, Value(((num(x_43394) - 2.6) - 4.0)), add(y_43395, Value(2.5))})}; invoke(t90245, NM(210), SITE(58462), t90246, uint32_t(1)); }); });
(void)({ const Value t90247 = c2_43393; set(get(p_43391, NM(0), SITE(58463)), NM(49), t90247, SITE(58464)); t90247; });
(void)({ const Value t90248 = get(p_43391, NM(0), SITE(58465)); invoke(t90248, NM(143), SITE(58466), nullptr, uint32_t(0)); });
return undefined;
}
// T 6606
Value w6326(const Call& c) { Globals& G = *now_; (void)c;     Value f3_43473 = c[0]; 
return Value(({ double t90514 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t90513 = Jmin(1.0, (num(f3_43473) * 1.12)); (t90513 * G.PI_167); }) / 2.0)), 1.6))); (t90514 + ((10.0 * Jmax(0.0, (num(f3_43473) - 0.86))) * 7.0)); }));
}
// marks 7225
Value w6397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_43786 = c[0]; Value D9_43787 = c[1]; Value S37_43788 = c[2]; Value t_43789 = c[3]; Value o_43790 = c[4]; Value rpm_43791 = c[5]; Value on13_43792 = c[6]; 
Value x_43793 = get(p_43786, NM(0), SITE(59337)); double size2_43795 = Jmax(6.4, (5.4 / num(get(p_43786, NM(117), SITE(59338)))));
if (truthy(({ const Value t91443 = ({ const Value t91441 = on13_43792; !truthy(t91441) ? t91441 : Value(({ Value t91440 = get(self, NM(399), SITE(59339)); less(t91440, Value((num(get(S37_43788, NM(1079), SITE(59340))) * 0.08)), 1); })); }); !truthy(t91443) ? t91443 : Value(({ double t91442 = (num(get(self, NM(399), SITE(59341))) - num(rpm_43791)); (t91442 > (num(get(S37_43788, NM(260), SITE(59342))) * 0.004)); })); }))) {
{
Value q2_43801 = f6398(Value(({ Value t91444 = get(self, NM(399), SITE(59343)); Jmin(num(t91444), num(get(S37_43788, NM(260), SITE(59344)))); })), D9_43787, S37_43788, rpm_43791, p_43786);
if (truthy(q2_43801)) {
{
if (truthy(({ const Value t91445 = get(D9_43787, NM(2463), SITE(59345)); !truthy(t91445) ? t91445 : Value(!truthy(get(D9_43787, NM(1716), SITE(59346)))); }))) {
{
Value a2_43802 = ({ const Value t91446 = p_43786; ({ const Value t91447[] = {S37_43788, get(self, NM(399), SITE(59347))}; invoke(t91446, NM(1369), SITE(59348), t91447, uint32_t(2)); }); });
(void)({ const Value t91448 = p_43786; ({ const Value t91449[] = {get(S37_43788, NM(0), SITE(59349)), get(S37_43788, NM(33), SITE(59350)), a2_43802, TX(924), Value((num(get(S37_43788, NM(108), SITE(59351))) * 0.8)), Value(1.8), get(D9_43787, NM(2463), SITE(59352)), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t91448, NM(527), SITE(59353), t91449, uint32_t(9)); }); });
}
} else {
(void)({ const Value t91450 = p_43786; ({ const Value t91451[] = {({ const Value t91452 = get(D9_43787, NM(399), SITE(59354)); truthy(t91452) ? t91452 : TX(5969); }), Value(2.2), element(q2_43801, 0.0), element(q2_43801, 1.0), ({ Value t91453 = element(q2_43801, 0.0); add(t91453, Value((num(element(q2_43801, 2.0)) * size2_43795))); }), ({ Value t91454 = element(q2_43801, 1.0); add(t91454, Value((num(element(q2_43801, 3.0)) * size2_43795))); })}; invoke(t91450, NM(204), SITE(59355), t91451, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_43790, NM(241), SITE(59356)), Value(false)) && less(get(t_43789, NM(2289), SITE(59357)), Value(0.0), 1)) && ({ Value t91455 = get(t_43789, NM(2289), SITE(59358)); less(t91455, get(S37_43788, NM(260), SITE(59359)), 0); }))) {
{
Value q2_43803 = f6398(get(t_43789, NM(2289), SITE(59360)), D9_43787, S37_43788, rpm_43791, p_43786);
if (truthy(q2_43803)) {
{
const Value t91456 = listOf(q2_43803); Value a2_43804 = element(t91456, 0.0); Value b_43805 = element(t91456, 1.0); Value c2_43806 = element(t91456, 2.0); Value s2_43807 = element(t91456, 3.0);
(void)({ const Value t91457 = x_43793; invoke(t91457, NM(141), SITE(59361), nullptr, uint32_t(0)); });
(void)({ const Value t91458 = x_43793; ({ const Value t91459[] = {a2_43804, b_43805}; invoke(t91458, NM(148), SITE(59362), t91459, uint32_t(2)); }); });
(void)({ const Value t91460 = x_43793; ({ const Value t91461[] = {Value(({ Value t91462 = add(a2_43804, Value(((num(c2_43806) * size2_43795) * 1.5))); (num(t91462) - ((num(s2_43807) * size2_43795) * 0.85)); })), ({ Value t91463 = add(b_43805, Value(((num(s2_43807) * size2_43795) * 1.5))); add(t91463, Value(((num(c2_43806) * size2_43795) * 0.85))); })}; invoke(t91460, NM(147), SITE(59363), t91461, uint32_t(2)); }); });
(void)({ const Value t91464 = x_43793; ({ const Value t91465[] = {({ Value t91466 = add(a2_43804, Value(((num(c2_43806) * size2_43795) * 1.5))); add(t91466, Value(((num(s2_43807) * size2_43795) * 0.85))); }), Value(({ Value t91467 = add(b_43805, Value(((num(s2_43807) * size2_43795) * 1.5))); (num(t91467) - ((num(c2_43806) * size2_43795) * 0.85)); }))}; invoke(t91464, NM(147), SITE(59364), t91465, uint32_t(2)); }); });
(void)({ const Value t91468 = x_43793; invoke(t91468, NM(146), SITE(59365), nullptr, uint32_t(0)); });
(void)({ const Value t91469 = TX(72); set(x_43793, NM(138), t91469, SITE(59366)); t91469; });
(void)({ const Value t91471 = ({ const Value t91470 = get(D9_43787, NM(236), SITE(59367)); truthy(t91470) ? t91470 : TX(1516); }); set(x_43793, NM(140), t91471, SITE(59368)); t91471; });
(void)({ const double t91472 = 2.6; set(x_43793, NM(144), Value(t91472), SITE(59369)); t91472; });
(void)({ const Value t91473 = x_43793; invoke(t91473, NM(145), SITE(59370), nullptr, uint32_t(0)); });
(void)({ const Value t91475 = ({ const Value t91474 = get(D9_43787, NM(1943), SITE(59371)); truthy(t91474) ? t91474 : TX(5970); }); set(x_43793, NM(49), t91475, SITE(59372)); t91475; });
(void)({ const Value t91476 = x_43793; invoke(t91476, NM(143), SITE(59373), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// n 7717
Value w6423(const Call& c) { (void)c;     Value r_43916 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t91685[] = {Value(4.0)}; call(r_43916, undefined, t91685, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// closePath 8907
Value w6472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91921 = get(G.P_287, NM(146), SITE(59730)); ({ const Value t91922[] = {self}; invoke(t91921, NM(280), SITE(59731), t91922, uint32_t(1)); }); });
return undefined;
}
// rotate 8931
Value w6477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44111 = c[0]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91931 = get(G.P_287, NM(531), SITE(59740)); ({ const Value t91932[] = {self, a2_44111}; invoke(t91931, NM(280), SITE(59741), t91932, uint32_t(2)); }); });
return undefined;
}
// function 9879
Value w6558(const Call& c) { (void)c;     Value q3_44596 = c[0]; 
return Value((truthy(get(q3_44596, NM(1648), SITE(60605))) ? 1.0 : 0.0));
}
// function 9928
Value w6561(const Call& c) { (void)c;     Value q2_44611 = c[0]; 
return element(q2_44611, 1.0);
}
// hives 10111
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value K_44632 = c[0]; Value q2_44633 = c[1]; Value T4_44634 = c[2]; 
double n3_44635 = (5.0 + double(i32((num(({ const Value t93133 = T4_44634; ({ const Value t93134[] = {Value(1.0)}; invoke(t93133, NM(108), SITE(60638), t93134, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_44636 = 0.0;
for (; (e_44636 < n3_44635); (e_44636 = (e_44636 + 1.0))) {
{
const Value t93139 = listOf(({ const Value t93136 = T4_44634; ({ const Value t93137[] = {({ Value t93138 = get(T4_44634, NM(90), SITE(60639)); add(t93138, Value(((e_44636 - (n3_44635 / 2.0)) * 1.05))); })}; invoke(t93136, NM(6), SITE(60640), t93137, uint32_t(1)); }); })); Value x_44637 = element(t93139, 0.0); Value y_44638 = element(t93139, 1.0); Value m3_44639 = get(T4_44634, NM(200), SITE(60641)); Value P14_44640 = ({ const Value t93140[] = {K_44632, x_44637, y_44638, m3_44639, get(T4_44634, NM(205), SITE(60642))}; call(G.pen_346, undefined, t93140, uint32_t(5)); });
(void)({ const double t93141 = 0.9; set(get(K_44632, NM(110), SITE(60643)), NM(144), Value(t93141), SITE(60644)); t93141; });
(void)({ const Value t93142 = P14_44640; ({ const Value t93143[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t93144 = T4_44634; ({ const Value t93145[] = {({ Value t93147 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t93147, double(i32((num(({ const Value t93146[] = {get(q2_44633, NM(92), SITE(60645)), Value(e_44636)}; call(G.hash_29, undefined, t93146, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t93144, NM(143), SITE(60646), t93145, uint32_t(1)); }); })}; invoke(t93142, NM(212), SITE(60647), t93143, uint32_t(5)); }); });
(void)({ const Value t93148 = P14_44640; ({ const Value t93149[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t93150 = T4_44634; ({ const Value t93151[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t93150, NM(143), SITE(60648), t93151, uint32_t(1)); }); })}; invoke(t93148, NM(212), SITE(60649), t93149, uint32_t(5)); }); });
}
} }
return undefined;
}
// people 10706
Value w6627(const Call& c) { (void)c;     Value K_44920 = c[0]; Value i_44921 = c[1]; Value z_44922 = c[2]; Value l_44923 = c[3]; 
if (less(get(get(K_44920, NM(154), SITE(61055)), NM(328), SITE(61056)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t93865(l_44923); t93865.next();) { const Value t93866 = listOf(t93865.now()); Value a2_44924 = element(t93866, 0.0); Value o_44925 = element(t93866, 1.0); Value t93867 = element(t93866, 2.0); if (t93867.undef()) t93867 = Value(0.0); Value e_44926 = t93867;
(void)({ const Value t93868 = K_44920; ({ const Value t93869[] = {add(get(i_44921, NM(64), SITE(61057)), a2_44924), z_44922, ({ Obj* t93870 = object(3); copyInto(t93870, ({ const Value t93871 = K_44920; ({ const Value t93872[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t93873 = get(i_44921, NM(86), SITE(61058)); add(t93873, Value((num(a2_44924) * 7.0))); }))) | i32(0.0))), e_44926))) & i32(4095.0)))}; invoke(t93871, NM(330), SITE(61059), t93872, uint32_t(1)); }); })); t93870->put(NM(96), Value((truthy(double(i32(num(a2_44924)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t93870, o_44925); Value{t93870}; })}; invoke(t93868, NM(107), SITE(61060), t93869, uint32_t(3)); }); });
}
return undefined;
}
// marmots 12029
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value K_45567 = c[0]; Value q2_45568 = c[1]; Value T4_45569 = c[2]; 
const Value t95522 = K_45567; needObject(t95522); Value c2_45570 = get(t95522, NM(110), SITE(62175)); bool shy_45571 = ((std::fabs(({ Value t95523 = get(q2_45568, NM(64), SITE(62176)); (num(t95523) - num(get(K_45567, NM(64), SITE(62177)))); })) < 46.0) && less(get(K_45567, NM(150), SITE(62178)), Value(2.0), 1)); Value col_45572 = TX(371);
(void)({ const Value t95524 = T4_45569; ({ const Value t95525[] = {get(T4_45569, NM(0), SITE(62179)), get(T4_45569, NM(33), SITE(62180)), Value(1.0)}; invoke(t95524, NM(289), SITE(62181), t95525, uint32_t(3)); }); });
(void)({ const Value t95528 = ({ const Value t95526 = T4_45569; ({ const Value t95527[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t95526, NM(143), SITE(62182), t95527, uint32_t(1)); }); }); set(c2_45570, NM(49), t95528, SITE(62183)); t95528; });
(void)({ const Value t95529 = c2_45570; invoke(t95529, NM(141), SITE(62184), nullptr, uint32_t(0)); });
(void)({ const Value t95530 = c2_45570; ({ const Value t95531[] = {get(T4_45569, NM(0), SITE(62185)), get(T4_45569, NM(33), SITE(62186)), Value((1.2 * num(get(T4_45569, NM(200), SITE(62187))))), Value((0.32 * num(get(T4_45569, NM(200), SITE(62188))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t95530, NM(142), SITE(62189), t95531, uint32_t(7)); }); });
(void)({ const Value t95532 = c2_45570; invoke(t95532, NM(143), SITE(62190), nullptr, uint32_t(0)); });
Value u_45573 = ({ const Value t95533[] = {Value(((46.0 - std::fabs(({ Value t95534 = get(q2_45568, NM(64), SITE(62191)); (num(t95534) - num(get(K_45567, NM(64), SITE(62192)))); }))) / 26.0))}; call(G.clamp_25, undefined, t95533, uint32_t(1)); });
{ double j_45574 = 0.0;
for (; (j_45574 < 4.0); (j_45574 = (j_45574 + 1.0))) {
{
double a2_45575 = ({ double t95538 = ((num(({ const Value t95536 = T4_45569; ({ const Value t95537[] = {Value((1.0 + j_45574))}; invoke(t95536, NM(108), SITE(62193), t95537, uint32_t(1)); }); })) - 0.5) * 9.0); (t95538 + ((j_45574 - 1.5) * 1.6)); }); double x_45576 = (shy_45571 ? (a2_45575 * (1.0 - num(u_45573))) : (a2_45575 + (truthy(j_45574) ? 0.0 : 0.0)));
if ((shy_45571 && less(u_45573, Value(0.94), 1))) {
continue;
}
bool run9_45577 = (shy_45571 && less(u_45573, Value(0.03), 1));
(void)({ const Value t95539 = K_45567; ({ const Value t95540[] = {((!run9_45577 && ((j_45574 == 0.0) || less(({ const Value t95541[] = {get(q2_45568, NM(92), SITE(62194)), Value(j_45574), Value(double(i32((num(get(K_45567, NM(105), SITE(62195))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t95541, uint32_t(3)); }), Value(0.3), 0))) ? TX(6070) : TX(731)), add(get(q2_45568, NM(64), SITE(62196)), Value(x_45576)), get(q2_45568, NM(88), SITE(62197)), made(SHAPE(1175), {Value((shy_45571 ? (-Jsign(a2_45575)) : (less(({ const Value t95542[] = {get(q2_45568, NM(92), SITE(62198)), Value(j_45574)}; call(G.hash_29, undefined, t95542, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_45572, (run9_45577 ? Value(({ double t95543 = (num(get(K_45567, NM(64), SITE(62199))) * 3.0); (t95543 + j_45574); })) : ({ 0.0; undefined; }))})}; invoke(t95539, NM(926), SITE(62200), t95540, uint32_t(4)); }); });
}
} }
return undefined;
}
// h4 14070
double f6833(Value x_46543, double D9_46539, double W8_46540) { 
return ((D9_46539 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_46543)) - W8_46540)) / 130.0) * (D9_46539 + 0.6)));
}
// house7 14201
Value w6843(const Call& c) { (void)c;   const Value K_46599 = c.fn->held_()[0]; const Value T4_46601 = c.fn->held_()[1]; const double m3_46603 = num(c.fn->held_()[2]); const Value i_46600 = c.fn->held_()[3];  const Value t98975 = listOf(c[0]); Value a2_46615 = element(t98975, 0.0); Value up6_46616 = element(t98975, 1.0); Value e_46617 = element(t98975, 2.0); 
return ({ const Value t98976 = get(get(K_46599, NM(101), SITE(64499)), NM(63), SITE(64500)); ({ const Value t98977[] = {K_46599, ({ Value t98978 = get(T4_46601, NM(90), SITE(64501)); add(t98978, Value((num(a2_46615) * m3_46603))); }), Value((({ Value t98979 = get(T4_46601, NM(33), SITE(64502)); (num(t98979) - (num(up6_46616) * m3_46603)); }) + 1.0)), Value((m3_46603 * (0.94 + (0.12 * num(({ const Value t98980 = T4_46601; ({ const Value t98981[] = {Value(3.0), e_46617}; invoke(t98980, NM(108), SITE(64503), t98981, uint32_t(2)); }); })))))), made(SHAPE(379), {({ Value t98982 = get(i_46600, NM(86), SITE(64504)); add(t98982, Value((num(e_46617) * 7.0))); }), Value((21.0 + Jmod(num(e_46617), 3.0))), get(i_46600, NM(88), SITE(64505)), get(i_46600, NM(64), SITE(64506)), ({ const Value t98983 = get(K_46599, NM(154), SITE(64507)); ({ const Value t98984[] = {({ const Value t98985 = T4_46601; ({ const Value t98986[] = {Value(4.0), e_46617}; invoke(t98985, NM(108), SITE(64508), t98986, uint32_t(2)); }); }), ({ const Value t98987 = T4_46601; ({ const Value t98988[] = {Value(5.0), e_46617}; invoke(t98987, NM(108), SITE(64509), t98988, uint32_t(2)); }); })}; invoke(t98983, NM(239), SITE(64510), t98984, uint32_t(2)); }); }), Value((less(({ const Value t98989 = T4_46601; ({ const Value t98990[] = {Value(6.0), e_46617}; invoke(t98989, NM(108), SITE(64511), t98990, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_46616)))})}; invoke(t98976, NM(1396), SITE(64512), t98977, uint32_t(5)); }); });
}
// over3 14711
Value w6899(const Call& c) { (void)c;     Value first3_46990 = c[0]; 
return Value(function(w6900, "", 9, {first3_46990}, 2));
}
// function 15185
Value w6933(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47143 = c.fn->held_()[0];  Value K_47144 = c[0]; Value i_47145 = c[1]; Value T4_47146 = c[2]; 
if ((!truthy(({ const Value t100192[] = {K_47144}; call(G.dug_509, undefined, t100192, uint32_t(1)); })) || less(({ const Value t100193[] = {K_47144, i_47145}; call(G.inPit_508, undefined, t100193, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t100194 = G.sights2_460; const Value t100195 = element(t100194, k_47143); ({ const Value t100196[] = {K_47144, i_47145, T4_47146}; call(t100195, t100194, t100196, uint32_t(3)); }); });
} else {
if (less(({ const Value t100197[] = {K_47144, i_47145}; call(G.inPit_508, undefined, t100197, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t100198 = G.sights2_460; ({ Arr* t100199 = array(2); t100199->push(K_47144); spread(t100199, ({ const Value t100200[] = {K_47144, i_47145, T4_47146, Value((520.0 + (90.0 * num(({ const Value t100201 = T4_47146; ({ const Value t100202[] = {Value(40.0)}; invoke(t100201, NM(108), SITE(65241), t100202, uint32_t(1)); }); })))))}; call(G.move_506, undefined, t100200, uint32_t(4)); })); const Value t100199r = invoke(t100198, NM(2518), SITE(65242), t100199->a, uint32_t(t100199->n)); keep(t100199); t100199r; }); });
}
}
return undefined;
}
// function 15393
Value w6950(const Call& c) { (void)c;     Value e_47163 = c[0]; 
return Value((less(get(e_47163, NM(308), SITE(65257)), Value(250.0), 1) && less(get(e_47163, NM(308), SITE(65258)), Value(285.0), 0)));
}
// beergarden 15905
Value w6985(const Call& c) { Globals& G = *now_; (void)c;     Value K_47338 = c[0]; Value q2_47339 = c[1]; Value T4_47340 = c[2]; 
Value P14_47341 = f92(K_47338, T4_47340, undefined);
(void)({ const Value t100607 = P14_47341; ({ const Value t100608[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(72), Value(2.0)}; invoke(t100607, NM(229), SITE(65515), t100608, uint32_t(5)); }); });
(void)({ const Value t100609 = P14_47341; ({ const Value t100610[] = {Value(9.4), Value(0.0), Value(10.5), TX(72), Value(4.0)}; invoke(t100609, NM(229), SITE(65516), t100610, uint32_t(5)); }); });
{ double e_47342 = 0.0;
for (; (e_47342 < 4.0); (e_47342 = (e_47342 + 1.0))) {
(void)({ const Value t100612[] = {P14_47341, Value(((-6.6) + (e_47342 * 3.6))), Value(2.2)}; call(G.table_527, undefined, t100612, uint32_t(3)); });
} }
if ((!truthy(({ const Value t100613[] = {K_47338}; call(G.warm2_522, undefined, t100613, uint32_t(1)); })) || less(get(get(K_47338, NM(102), SITE(65517)), NM(83), SITE(65518)), Value(0.2), 1))) {
return undefined;
}
for (Walk t100614(listed({Value((-3.6)), Value(3.6)})); t100614.next();) { Value a2_47343 = t100614.now();
(void)({ const Value t100615[] = {P14_47341, a2_47343, Value(2.9), Value(1.7), ({ Value t100616 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t100616, (less(a2_47343, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_526, undefined, t100615, uint32_t(5)); });
}
if (less(get(get(K_47338, NM(154), SITE(65519)), NM(328), SITE(65520)), Value((-9.0)), 1)) {
{
{ double e_47345 = 0.0;
for (; (e_47345 < 8.0); (e_47345 = (e_47345 + 1.0))) {
if (less(({ const Value t100618 = T4_47340; ({ const Value t100619[] = {Value((e_47345 + 3.0))}; invoke(t100618, NM(108), SITE(65521), t100619, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t100620[] = {K_47338, q2_47339, Value(((-7.0) + (e_47345 * 1.85))), made(SHAPE(1215), {TX(856), Value((truthy(double(i32(e_47345) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_47345, 3.0) == 0.0) ? TX(613) : ({ 0.0; undefined; })), Value(((e_47345 == 4.0) ? 2.0 : 0.0)), TX(6135)}), Value(e_47345)}; call(G.one2_523, undefined, t100620, uint32_t(5)); });
}
} }
Value g_47344 = ({ const Value t100621[] = {K_47338, Value(6.0), Value(0.9), ({ const Value t100622 = T4_47340; ({ const Value t100623[] = {Value(1.0)}; invoke(t100622, NM(108), SITE(65522), t100623, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t100621, uint32_t(4)); });
(void)({ const Value t100624 = K_47338; ({ const Value t100625[] = {({ Value t100626 = get(q2_47339, NM(64), SITE(65523)); add(t100626, get(g_47344, NM(0), SITE(65524))); }), get(q2_47339, NM(88), SITE(65525)), made(SHAPE(1216), {TX(345), TX(6136), TX(74), TX(613), Value((num(get(g_47344, NM(1180), SITE(65526))) * 4.4)), get(g_47344, NM(96), SITE(65527))})}; invoke(t100624, NM(107), SITE(65528), t100625, uint32_t(3)); }); });
{ double e_47346 = 0.0;
for (; (e_47346 < 4.0); (e_47346 = (e_47346 + 1.0))) {
(void)({ const Value t100628 = P14_47341; ({ const Value t100629[] = {Value(((-6.0) + (e_47346 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t100628, NM(216), SITE(65529), t100629, uint32_t(6)); }); });
} }
}
}
{ double e_47347 = 0.0;
for (; (e_47347 <= 16.0); (e_47347 = (e_47347 + 1.0))) {
(void)({ const Value t100631 = P14_47341; ({ const Value t100632[] = {Value(((-8.0) + e_47347)), Value((3.7 + (0.5 * std::cos((e_47347 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t100631, NM(225), SITE(65530), t100632, uint32_t(6)); }); });
} }
return undefined;
}
// lanterns 16334
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value K_47596 = c[0]; Value q2_47597 = c[1]; Value T4_47598 = c[2]; 
Value doy_47599 = ({ const Value t101365[] = {K_47596}; call(G.doyOf_283, undefined, t101365, uint32_t(1)); }); bool nov_47600 = (less(doy_47599, Value(304.0), 1) && less(doy_47599, Value(322.0), 0)); Value g_47601 = ({ const Value t101366[] = {K_47596, Value(60.0), Value(0.8), Value((num(({ const Value t101367 = T4_47598; ({ const Value t101368[] = {Value(1.0)}; invoke(t101367, NM(108), SITE(65989), t101368, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101366, uint32_t(4)); });
if ((!nov_47600 && !truthy(({ const Value t101369[] = {K_47596}; call(G.out_521, undefined, t101369, uint32_t(1)); })))) {
return undefined;
}
if ((nov_47600 && less(get(get(K_47596, NM(154), SITE(65990)), NM(328), SITE(65991)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_47602 = f92(K_47596, ({ Obj* t101370 = object(3); copyInto(t101370, T4_47598); t101370->put(NM(0), element(({ const Value t101371 = T4_47598; ({ const Value t101372[] = {({ Value t101373 = get(q2_47597, NM(64), SITE(65992)); add(t101373, get(g_47601, NM(0), SITE(65993))); })}; invoke(t101371, NM(6), SITE(65994), t101372, uint32_t(1)); }); }), 0.0)); t101370->put(NM(33), element(({ const Value t101374 = T4_47598; ({ const Value t101375[] = {({ Value t101376 = get(q2_47597, NM(64), SITE(65995)); add(t101376, get(g_47601, NM(0), SITE(65996))); })}; invoke(t101374, NM(6), SITE(65997), t101375, uint32_t(1)); }); }), 1.0)); Value{t101370}; }), undefined);
{ double e_47603 = 0.0;
for (; (e_47603 < 8.0); (e_47603 = (e_47603 + 1.0))) {
{
double a2_47604 = (({ double t101378 = (-num(get(g_47601, NM(96), SITE(65998)))); (t101378 * e_47603); }) * 1.05);
(void)({ const Value t101379 = K_47596; ({ const Value t101380[] = {add(({ Value t101381 = get(q2_47597, NM(64), SITE(65999)); add(t101381, get(g_47601, NM(0), SITE(66000))); }), Value(a2_47604)), get(q2_47597, NM(88), SITE(66001)), ((Jmod(e_47603, 4.0) == 0.0) ? ({ Obj* t101382 = object(3); copyInto(t101382, ({ const Value t101383 = K_47596; ({ const Value t101384[] = {({ Value t101385 = get(q2_47597, NM(92), SITE(66002)); add(t101385, Value(e_47603)); })}; invoke(t101383, NM(330), SITE(66003), t101384, uint32_t(1)); }); })); t101382->put(NM(93), Value(({ double t101386 = (num(get(g_47601, NM(1180), SITE(66004))) * 4.4); (t101386 + e_47603); }))); t101382->put(NM(96), get(g_47601, NM(96), SITE(66005))); Value{t101382}; }) : ({ const Value t101387[] = {K_47596, ({ Value t101388 = get(q2_47597, NM(92), SITE(66006)); add(t101388, Value(e_47603)); }), made(SHAPE(1225), {Value(({ double t101389 = (num(get(g_47601, NM(1180), SITE(66007))) * 6.0); (t101389 + e_47603); })), get(g_47601, NM(96), SITE(66008)), (nov_47600 ? ({ 0.0; undefined; }) : TX(62)), ({ Value t101390 = listed({TX(6074), TX(951), TX(6127)}); element(t101390, Jmod(e_47603, 3.0)); }), Value((nov_47600 ? 3.0 : 1.0)), ({ Value t101391 = listed({TX(6156), TX(231), TX(6157)}); element(t101391, Jmod(e_47603, 3.0)); })})}; call(G.kids_284, undefined, t101387, uint32_t(3)); }))}; invoke(t101379, NM(107), SITE(66009), t101380, uint32_t(3)); }); });
if (truthy(({ const bool t101392 = nov_47600; !t101392 ? Value(t101392) : Value(Jmod(e_47603, 4.0)); }))) {
{
double lx2_47605 = (a2_47604 + (num(get(g_47601, NM(96), SITE(66010))) * 0.5));
(void)({ const Value t101393 = P14_47602; ({ const Value t101394[] = {listed({listed({listed({Value((lx2_47605 - (num(get(g_47601, NM(96), SITE(66011))) * 0.2))), Value(0.9)}), listed({Value(lx2_47605), Value(1.25)}), listed({Value(lx2_47605), Value(1.0)})})}), get(P14_47602, NM(205), SITE(66012)), Value(0.7)}; invoke(t101393, NM(213), SITE(66013), t101394, uint32_t(3)); }); });
{
Value q1_47606 = ({ Value t101395 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t101395, Jmod(e_47603, 3.0)); }); Value on13_47607 = ({ const Value t101396 = get(K_47596, NM(154), SITE(66014)); ({ const Value t101397[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t101396, NM(81), SITE(66015), t101397, uint32_t(4)); }); });
(void)({ const Value t101398 = P14_47602; ({ const Value t101399[] = {Value(lx2_47605), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t101398, NM(227), SITE(66016), t101399, uint32_t(6)); }); });
(void)({ const Value t101400 = P14_47602; ({ const Value t101401[] = {Value(lx2_47605), Value(0.85), Value(0.17), (less(on13_47607, Value(0.02), 1) ? ({ const Value t101402 = K_47596; ({ const Value t101403[] = {({ const Value t101404 = K_47596; ({ const Value t101405[] = {({ const Value t101406 = get(K_47596, NM(154), SITE(66017)); ({ const Value t101407[] = {q1_47606}; invoke(t101406, NM(237), SITE(66018), t101407, uint32_t(1)); }); }), ({ const Value t101408 = K_47596; ({ const Value t101409[] = {q1_47606, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t101408, NM(199), SITE(66019), t101409, uint32_t(3)); }); }), on13_47607}; invoke(t101404, NM(199), SITE(66020), t101405, uint32_t(3)); }); })}; invoke(t101402, NM(198), SITE(66021), t101403, uint32_t(1)); }); }) : q1_47606), Value(false)}; invoke(t101400, NM(215), SITE(66022), t101401, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 19441
Value w7184(const Call& c) { (void)c;   const Value T4_48168 = c.fn->held_()[0];  Value a2_48179 = c[0]; Value b_48180 = c[1]; 
return Value(({ double t102848 = f7181(a2_48179, T4_48168); (t102848 - f7181(b_48180, T4_48168)); }));
}
// mine 19988
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value T4_48417 = c[0]; Value t103440 = c[1]; if (t103440.undef()) t103440 = get(T4_48417, NM(447), SITE(67958)); Value q2_48418 = t103440; 
return made(SHAPE(75), {get(T4_48417, NM(64), SITE(67959)), Value((-num(({ const Value t103441[] = {q2_48418, get(T4_48417, NM(904), SITE(67960))}; call(G.oursAt_41, undefined, t103441, uint32_t(2)); })))), (truthy(get(T4_48417, NM(582), SITE(67963))) ? get(get(T4_48417, NM(582), SITE(67961)), NM(576), SITE(67962)) : Value(0.0)), Value(((num(get(T4_48417, NM(11), SITE(67964))) / 2.0) - 0.1)), Value((num(({ const Value t103442[] = {T4_48417}; call(G.halfOf_674, undefined, t103442, uint32_t(1)); })) - 0.02))});
}
// pick0 21040
Value w7320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48967 = c[0]; 
Value M7_48968 = get(get(self, NM(809), SITE(69472)), NM(562), SITE(69473)); Value k_48969 = get(({ Value t104925 = get(get(get(self, NM(30), SITE(69474)), NM(63), SITE(69475)), NM(371), SITE(69476)); element(t104925, get(p_48967, NM(355), SITE(69477))); }), NM(562), SITE(69478)); Value l_48970 = element(M7_48968, (truthy(({ const Value t104928 = get(p_48967, NM(79), SITE(69482)); truthy(t104928) ? t104928 : Value(equal(get(p_48967, NM(391), SITE(69483)), TX(40))); })) ? TX(40) : (truthy(({ const Value t104927 = ({ const Value t104926 = k_48969; !truthy(t104926) ? t104926 : element(M7_48968, k_48969); }); !truthy(t104927) ? t104927 : Value(!equal(get(p_48967, NM(391), SITE(69481)), TX(167))); })) ? k_48969 : (truthy(element(M7_48968, get(p_48967, NM(391), SITE(69480)))) ? get(p_48967, NM(391), SITE(69479)) : TX(4)))));
return ({ const Value t104929[] = {(truthy(({ const Value t104932 = l_48970; ({ const Value t104933[] = {Value(function(w7321, "", 1, {}, 2))}; invoke(t104932, NM(8), SITE(69485), t104933, uint32_t(1)); }); })) ? ({ const Value t104930 = l_48970; ({ const Value t104931[] = {Value(function(w7322, "", 1, {self}, 2))}; invoke(t104930, NM(4), SITE(69484), t104931, uint32_t(1)); }); }) : l_48970), ({ const Value t104934 = self; invoke(t104934, NM(1250), SITE(69486), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104929, uint32_t(2)); });
}
// free 21712
Value w7345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49247 = c[0]; 
Value r_49248 = ({ const Value t105938 = self; ({ const Value t105939[] = {o_49247, Value(1.0), G.F2_691}; invoke(t105938, NM(70), SITE(70777), t105939, uint32_t(3)); }); });
return Value((less(get(r_49248, NM(336), SITE(70778)), Value(4.0), 1) && ({ Value t105941 = get(r_49248, NM(513), SITE(70779)); less(t105941, Value((6.0 + (Jmax(0.0, ({ Value t105940 = get(r_49248, NM(2629), SITE(70780)); (num(t105940) - num(get(o_49247, NM(150), SITE(70781)))); })) * 3.0))), 1); })));
}
// sneeze 22242
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value t_49374 = c[0]; 
Value a2_49375 = ({ const Value t106243[] = {t_49374, Value(0.1), Value(0.9)}; call(G.ease2_718, undefined, t106243, uint32_t(3)); }); double j_49376 = ({ Value t106246 = ({ const Value t106244[] = {t_49374, Value(1.0), Value(1.12)}; call(G.ease2_718, undefined, t106244, uint32_t(3)); }); (num(t106246) * (1.0 - num(({ const Value t106245[] = {t_49374, Value(1.3), Value(1.9)}; call(G.ease2_718, undefined, t106245, uint32_t(3)); })))); });
return made(SHAPE(1280), {Value(((((-0.12) * num(a2_49375)) * (1.0 - j_49376)) + (0.5 * j_49376))), ({ const Value t106247[] = {G.D2_721, listed({Value(0.13), Value(0.1)}), a2_49375}; call(G.mid2_720, undefined, t106247, uint32_t(3)); }), G.E_722, Value(((((-0.35) * num(a2_49375)) * (1.0 - j_49376)) + (0.5 * j_49376)))});
}
// head 22351
Value w7433(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(597), {listed({Value(0.08), Value(0.36)}), G.E_722, Value(0.0)});
}
// ready 25229
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49688 = c[0]; 
if (!truthy(get(q2_49688, NM(1196), SITE(71241)))) {
{
(void)({ const double t106745 = 1.0; set(q2_49688, NM(1196), Value(t106745), SITE(71242)); t106745; });
(void)({ const Value t106749 = ({ const Value t106746[] = {(truthy(get(q2_49688, NM(758), SITE(71245))) ? ({ const Value t106747[] = {get(q2_49688, NM(746), SITE(71243)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_791, undefined, t106747, uint32_t(5)); }) : ({ const Value t106748[] = {get(q2_49688, NM(746), SITE(71244)), Value(0.55)}; call(G.smooth_743, undefined, t106748, uint32_t(2)); }))}; call(G.P5_788, undefined, t106746, uint32_t(1)); }); set(q2_49688, NM(575), t106749, SITE(71246)); t106749; });
(void)({ const Value t106753 = ({ const Value t106750[] = {(truthy(get(q2_49688, NM(758), SITE(71249))) ? ({ const Value t106751[] = {get(q2_49688, NM(93), SITE(71247)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_791, undefined, t106751, uint32_t(5)); }) : ({ const Value t106752[] = {get(q2_49688, NM(93), SITE(71248)), Value(0.55)}; call(G.smooth_743, undefined, t106752, uint32_t(2)); }))}; call(G.P5_788, undefined, t106750, uint32_t(1)); }); set(q2_49688, NM(747), t106753, SITE(71250)); t106753; });
(void)({ const Value t106756 = ({ const Value t106754[] = {({ const Value t106755[] = {get(q2_49688, NM(2639), SITE(71251)), Value(0.55)}; call(G.smooth_743, undefined, t106755, uint32_t(2)); })}; call(G.P5_788, undefined, t106754, uint32_t(1)); }); set(q2_49688, NM(186), t106756, SITE(71252)); t106756; });
(void)({ const Value t106758 = ({ const Value t106757[] = {get(q2_49688, NM(625), SITE(71253))}; call(G.P5_788, undefined, t106757, uint32_t(1)); }); set(q2_49688, NM(255), t106758, SITE(71254)); t106758; });
(void)({ const Value t106761 = ({ const Value t106760 = get(q2_49688, NM(758), SITE(71255)); !truthy(t106760) ? t106760 : ({ const Value t106759[] = {G.RUFF_797}; call(G.P5_788, undefined, t106759, uint32_t(1)); }); }); set(q2_49688, NM(69), t106761, SITE(71256)); t106761; });
}
}
return q2_49688;
}
// eye 25982
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49768 = c[0]; Value e_49769 = c[1]; Value m3_49770 = c[2]; Value o_49771 = c[3]; 
const Value t106904 = listOf(e_49769); Value X_49772 = element(t106904, 0.0); Value Y_49773 = element(t106904, 1.0); Value r_49774 = element(t106904, 2.0); Value T4_49775 = ({ Value t106907 = ({ const Value t106905 = get(o_49771, NM(105), SITE(71335)); truthy(t106905) ? t106905 : Value(0.0); }); add(t106907, Value((num(({ const Value t106906 = get(o_49771, NM(1), SITE(71336)); truthy(t106906) ? t106906 : Value(0.0); })) * 1.7))); }); double R3_49776 = Jmax(num(r_49774), (0.55 / num(m3_49770)));
(void)({ const Value t106908 = c2_49768; invoke(t106908, NM(141), SITE(71337), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_49775), 4.3) < 0.13)) {
{
(void)({ const Value t106909 = c2_49768; ({ const Value t106910[] = {Value((num(X_49772) - R3_49776)), Y_49773}; invoke(t106909, NM(148), SITE(71338), t106910, uint32_t(2)); }); });
(void)({ const Value t106911 = c2_49768; ({ const Value t106912[] = {add(X_49772, Value(R3_49776)), Y_49773}; invoke(t106911, NM(147), SITE(71339), t106912, uint32_t(2)); }); });
(void)({ const Value t106913 = TX(6237); set(c2_49768, NM(140), t106913, SITE(71340)); t106913; });
(void)({ const double t106914 = (R3_49776 * 0.6); set(c2_49768, NM(144), Value(t106914), SITE(71341)); t106914; });
(void)({ const Value t106915 = c2_49768; invoke(t106915, NM(145), SITE(71342), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t106916 = c2_49768; ({ const Value t106917[] = {X_49772, Y_49773, Value(R3_49776), Value(0.0), Value(G.TAU17_809)}; invoke(t106916, NM(158), SITE(71343), t106917, uint32_t(5)); }); });
(void)({ const Value t106918 = TX(6237); set(c2_49768, NM(49), t106918, SITE(71344)); t106918; });
(void)({ const Value t106919 = c2_49768; invoke(t106919, NM(143), SITE(71345), nullptr, uint32_t(0)); });
if (((num(r_49774) * num(m3_49770)) > 1.1)) {
{
(void)({ const Value t106920 = c2_49768; invoke(t106920, NM(141), SITE(71346), nullptr, uint32_t(0)); });
(void)({ const Value t106921 = c2_49768; ({ const Value t106922[] = {add(X_49772, Value((num(r_49774) * 0.3))), add(Y_49773, Value((num(r_49774) * 0.35))), Value((num(r_49774) * 0.3)), Value(0.0), Value(G.TAU17_809)}; invoke(t106921, NM(158), SITE(71347), t106922, uint32_t(5)); }); });
(void)({ const Value t106923 = TX(517); set(c2_49768, NM(49), t106923, SITE(71348)); t106923; });
(void)({ const Value t106924 = c2_49768; invoke(t106924, NM(143), SITE(71349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26468
Value w7578(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49925 = c.fn->held_()[0]; const Value X_49918 = c.fn->held_()[1]; const Value R3_49921 = c.fn->held_()[2];  Value d_49926 = c[0]; 
return Value(({ double t107208 = std::fabs(((({ Value t107207 = get(i_49925, NM(64), SITE(71568)); (num(t107207) - num(get(G.STOP_553, NM(80), SITE(71569)))); }) - num(d_49926)) - num(X_49918))); less(Value(t107208), add(R3_49921, Value(8.0)), 0); }));
}
// function 26781
Value w7623(const Call& c) { (void)c;   const Value v_50071 = c.fn->held_()[0];  Value i_50072 = c[0]; 
return ({ const Value t107504[] = {({ const Value t107505 = v_50071; ({ const Value t107506[] = {i_50072, add(i_50072, Value(2.0))}; invoke(t107505, NM(197), SITE(71777), t107506, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(71776)), undefined, t107504, uint32_t(2)); });
}
// function 26857
Value w7639(const Call& c) { (void)c;     Value a2_50108 = c[0]; 
return ({ const bool t107586 = !truthy(get(a2_50108, NM(908), SITE(71856))); !t107586 ? Value(t107586) : lengthOf(get(get(a2_50108, NM(575), SITE(71857)), NM(1473), SITE(71858)), SITE(71859)); });
}
// park 27755
Value w7691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_50277 = get(self, NM(92), SITE(72448)); Value land_50278 = get(get(get(self, NM(30), SITE(72449)), NM(63), SITE(72450)), NM(560), SITE(72451)); Value R3_50279 = ({ const Value t108356 = ({ Value t108355 = G.PARKED_935; element(t108355, get(get(get(self, NM(30), SITE(72452)), NM(63), SITE(72453)), NM(1), SITE(72454))); }); truthy(t108356) ? t108356 : get(G.PARKED_935, NM(516), SITE(72455)); }); Value c2_50280 = get(land_50278, NM(237), SITE(72456));
(void)({ const Value t108358 = self; Value t108357 = get(t108358, NM(919), SITE(72457)); if (!truthy(t108357)) { t108357 = made(SHAPE(390), {Value(0.0)}); set(t108358, NM(919), t108357, SITE(72458)); } t108357; });
for (Walk t108359(listed({listed({element(R3_50279, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_50279, 1.0), Value((-26.0)), Value(0.55)})})); t108359.next();) { const Value t108360 = listOf(t108359.now()); Value l_50281 = element(t108360, 0.0); Value at14_50282 = element(t108360, 1.0); Value odds_50283 = element(t108360, 2.0);
{
if (less(({ const Value t108361 = self; invoke(t108361, NM(108), SITE(72459), nullptr, uint32_t(0)); }), odds_50283, 1)) {
continue;
}
Value k_50284 = element(l_50281, double(i32(({ Value t108363 = ({ const Value t108362 = self; invoke(t108362, NM(108), SITE(72460), nullptr, uint32_t(0)); }); (num(t108363) * num(lengthOf(l_50281, SITE(72461)))); })) | i32(0.0))); Value rear2_50285 = (equal(k_50284, TX(2489)) ? ({ Value t108366 = G.HAULS_936; element(t108366, double(i32(({ Value t108365 = ({ const Value t108364 = self; invoke(t108364, NM(108), SITE(72462), nullptr, uint32_t(0)); }); (num(t108365) * num(lengthOf(G.HAULS_936, SITE(72463)))); })) | i32(0.0))); }) : TX(26)); Value len_50286 = get(f433(k_50284, rear2_50285), NM(11), SITE(72464)); Value g_50287 = made(SHAPE(1340), {TX(1508), get(G.YARD_862, NM(809), SITE(72465)), Value(0.0), Value((-2.0)), k_50284, rear2_50285, Value(1.0), len_50286, ({ Value t108367 = add(get(i_50277, NM(64), SITE(72466)), at14_50282); add(t108367, Value((less(at14_50282, Value(0.0), 1) ? ((num(len_50286) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_50280, double(i32(({ Value t108369 = ({ const Value t108368 = self; invoke(t108368, NM(108), SITE(72467), nullptr, uint32_t(0)); }); (num(t108369) * num(lengthOf(c2_50280, SITE(72468)))); })) | i32(0.0))), TX(2374), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t108370 = self; invoke(t108370, NM(108), SITE(72469), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t108371 = get(g_50287, NM(894), SITE(72470)); set(g_50287, NM(64), t108371, SITE(72471)); t108371; });
Value L2_50288 = (equal(Value(kindOf(get(land_50278, NM(1419), SITE(72475)))), TX(98)) ? ({ const Value t108372 = land_50278; ({ const Value t108373[] = {k_50284, get(self, NM(919), SITE(72472))}; invoke(t108372, NM(1419), SITE(72473), t108373, uint32_t(2)); }); }) : ({ Value t108375; t108375 = ({ const Value t108376 = get(land_50278, NM(1419), SITE(72474)); if (t108376.none()) goto L108374; element(t108376, k_50284); }); L108374: t108375; }));
if (truthy(({ const Value t108379 = L2_50288; !truthy(t108379) ? t108379 : Value(({ Value t108378 = ({ const Value t108377 = self; invoke(t108377, NM(108), SITE(72476), nullptr, uint32_t(0)); }); less(t108378, element(L2_50288, 1.0), 0); })); }))) {
(void)({ const Value t108382 = element(({ const Value t108380[] = {element(L2_50288, 0.0), ({ const Value t108381 = self; invoke(t108381, NM(108), SITE(72477), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108380, uint32_t(2)); }), 0.0); set(g_50287, NM(544), t108382, SITE(72478)); t108382; });
}
(void)({ const Value t108383 = get(self, NM(168), SITE(72479)); ({ const Value t108384[] = {g_50287}; invoke(t108383, NM(5), SITE(72480), t108384, uint32_t(1)); }); });
}
}
return undefined;
}
// function 31159
Value w7787(const Call& c) { (void)c;     Value a2_50629 = c[0]; 
(void)({ const double t109738 = 0.0; set(a2_50629, NM(438), Value(t109738), SITE(73682)); t109738; });
(void)({ const Value t109739 = TX(51); set(a2_50629, NM(95), t109739, SITE(73683)); t109739; });
return undefined;
}
// clothes 35249
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_51486 = c[0]; Value a2_51487 = c[1]; 
return (!truthy(({ const Value t113477[] = {K_51486, a2_51487}; call(G.outside_1042, undefined, t113477, uint32_t(2)); })) ? null : (truthy(get(a2_51487, NM(926), SITE(76676))) ? ({ const Value t113475 = ({ const Value t113472[] = {({ Value t113473 = G.BEASTS_812; element(t113473, get(a2_51487, NM(926), SITE(76674))); })}; call(G.DRESS_897, undefined, t113472, uint32_t(1)); }); !truthy(t113475) ? t113475 : ({ const Value t113474[] = {get(a2_51487, NM(1), SITE(76675))}; call(G.coat_898, undefined, t113474, uint32_t(1)); }); }) : ({ const Value t113476[] = {K_51486, a2_51487}; call(G.outfit_900, undefined, t113476, uint32_t(2)); })));
}
// ladder 35526
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value K_51816 = c[0]; Value a2_51817 = c[1]; Value x_51818 = c[2]; Value y_51819 = c[3]; Value m3_51820 = c[4]; Value t_51821 = c[5]; 
Value P14_51822 = ({ const Value t113855[] = {K_51816, a2_51817, x_51818, y_51819, m3_51820}; call(G.pen2_1045, undefined, t113855, uint32_t(5)); }); Value q2_51823 = ({ const Value t113856[] = {TX(1048)}; call(t_51821, undefined, t113856, uint32_t(1)); });
(void)({ const Value t113857 = P14_51822; ({ const Value t113858[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_51823, Value(0.05)}; invoke(t113857, NM(204), SITE(76841), t113858, uint32_t(3)); }); });
(void)({ const Value t113859 = P14_51822; ({ const Value t113860[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_51823, Value(0.05)}; invoke(t113859, NM(204), SITE(76842), t113860, uint32_t(3)); }); });
{ double i_51824 = 1.0;
for (; (i_51824 < 10.0); (i_51824 = (i_51824 + 1.0))) {
(void)({ const Value t113862 = P14_51822; ({ const Value t113863[] = {listed({listed({Value(((-0.5) + (i_51824 * 0.06))), Value((i_51824 * 0.32))}), listed({Value(((-0.2) + (i_51824 * 0.055))), Value((i_51824 * 0.32))})}), q2_51823}; invoke(t113862, NM(204), SITE(76843), t113863, uint32_t(2)); }); });
} }
return undefined;
}
// constructor 35776
Value w8139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52053 = c[0]; 
(void)({ const Value t114251 = w_52053; set(self, NM(30), t114251, SITE(77059)); t114251; });
(void)({ const Value t114252 = Value(array()); set(self, NM(168), t114252, SITE(77060)); t114252; });
(void)({ const double t114253 = 0.0; set(self, NM(97), Value(t114253), SITE(77061)); t114253; });
(void)({ const Value t114254 = Value(array()); set(self, NM(1252), t114254, SITE(77062)); t114254; });
(void)({ const double t114255 = 2.0; set(self, NM(835), Value(t114255), SITE(77063)); t114255; });
(void)({ const Value t114256 = Value(array()); set(self, NM(1319), t114256, SITE(77064)); t114256; });
return self;
}
// word 37095
Value w8189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52331 = c[0]; Value far6_52332 = c[1]; 
for (Walk t115187(({ const Value t115188 = get(self, NM(768), SITE(77862)); invoke(t115188, NM(1277), SITE(77863), nullptr, uint32_t(0)); })); t115187.next();) { Value g_52333 = t115187.now();
{
double d_52334 = (({ Value t115189 = get(g_52333, NM(64), SITE(77864)); (num(t115189) - num(get(g_52333, NM(321), SITE(77865)))); }) - num(s2_52331));
if (((d_52334 < (((-num(get(g_52333, NM(321), SITE(77866)))) * 2.0) - 6.0)) || less(Value(d_52334), get(self, NM(184), SITE(77867)), 1))) {
continue;
}
Value N8_52335 = get(get(g_52333, NM(968), SITE(77868)), NM(18), SITE(77869)); Value one7_52336 = get(get(g_52333, NM(968), SITE(77870)), NM(831), SITE(77871));
if ((!truthy(get(g_52333, NM(85), SITE(77872))) && !truthy(get(g_52333, NM(1638), SITE(77873))))) {
{
if (truthy(({ const Value t115190 = get(g_52333, NM(450), SITE(77874)); truthy(t115190) ? t115190 : Value(less(get(g_52333, NM(104), SITE(77875)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t115192 = get(g_52333, NM(450), SITE(77876)); truthy(t115192) ? t115192 : ({ const bool t115191 = !truthy(get(g_52333, NM(85), SITE(77877))); !t115191 ? Value(t115191) : get(g_52333, NM(1984), SITE(77878)); }); }))) {
return (((d_52334 > (-4.0)) && (d_52334 < 60.0)) ? listed({TX(6365), TX(2630)}) : null);
}
if ((d_52334 < 45.0)) {
return ((std::fabs(num(get(self, NM(150), SITE(77881)))) < 2.0) ? listed({(truthy(get(g_52333, NM(1003), SITE(77879))) ? glue({N8_52335, TX(190), (truthy(one7_52336) ? TX(6366) : TX(6367)), TX(6368)}) : glue({N8_52335, TX(6369)})), TX(2630)}) : listed({glue({TX(6370), ({ const Value t115193 = N8_52335; invoke(t115193, NM(1908), SITE(77880), nullptr, uint32_t(0)); }), TX(6371)}), TX(2598)}));
}
return listed({glue({N8_52335, TX(6372), ({ const Value t115194[] = {Value(d_52334)}; call(far6_52332, undefined, t115194, uint32_t(1)); })}), ((d_52334 < ({ double t115196 = (std::fabs(num(get(self, NM(150), SITE(77882)))) * 5.0); (t115196 + (({ Value t115195 = get(self, NM(150), SITE(77883)); (num(t115195) * num(get(self, NM(150), SITE(77884)))); }) / 9.0)); })) ? TX(2598) : TX(4605))});
}
}
return null;
}
// function 38553
Value w8224(const Call& c) { (void)c;   const Value g_52491 = c.fn->held_()[0];  const Value t115452 = listOf(c[0]); Value c2_52492 = element(t115452, 0.0); Value p_52493 = element(t115452, 1.0); 
return ({ const Value t115453 = g_52491; ({ const Value t115454[] = {p_52493, c2_52492}; invoke(t115453, NM(234), SITE(78031), t115454, uint32_t(2)); }); });
}
// TAU 43230
Value w8323(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU27_1327);
}
// basket 43231
Value w8324(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1384;
}
// silencer 43274
Value w8367(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1359;
}
// turbo 43280
Value w8373(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1358;
}
// function 46598
Value w8654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_54373 = c.fn->held_()[0]; const double blow3_54384 = num(c.fn->held_()[1]); const Value wh_54387 = c.fn->held_()[2]; const Value q2_54377 = c.fn->held_()[3]; const Value L2_54375 = c.fn->held_()[4]; const Value h4_54380 = c.fn->held_()[5]; const Value time_54376 = c.fn->held_()[6]; const Value P14_54378 = c.fn->held_()[7]; const Value K_54369 = c.fn->held_()[8]; const Value st4_54381 = c.fn->held_()[9];   
(void)({ const Value t119711 = c2_54373; invoke(t119711, NM(141), SITE(80619), nullptr, uint32_t(0)); });
(void)({ const Value t119712 = c2_54373; ({ const Value t119713[] = {Value((-3.0)), Value(0.0)}; invoke(t119712, NM(148), SITE(80620), t119713, uint32_t(2)); }); });
(void)({ const Value t119714 = c2_54373; ({ const Value t119715[] = {Value((-3.0)), Value(1.95)}; invoke(t119714, NM(147), SITE(80621), t119715, uint32_t(2)); }); });
(void)({ const Value t119716 = c2_54373; ({ const Value t119717[] = {Value(3.0), Value(0.0)}; invoke(t119716, NM(148), SITE(80622), t119717, uint32_t(2)); }); });
(void)({ const Value t119718 = c2_54373; ({ const Value t119719[] = {Value(3.0), Value(1.95)}; invoke(t119718, NM(147), SITE(80623), t119719, uint32_t(2)); }); });
(void)({ const Value t119720 = c2_54373; ({ const Value t119721[] = {Value((-3.0)), Value(1.9)}; invoke(t119720, NM(148), SITE(80624), t119721, uint32_t(2)); }); });
(void)({ const Value t119722 = c2_54373; ({ const Value t119723[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_54384)))), Value(3.0), Value(1.9)}; invoke(t119722, NM(329), SITE(80625), t119723, uint32_t(4)); }); });
(void)({ const Value t119724 = c2_54373; invoke(t119724, NM(145), SITE(80626), nullptr, uint32_t(0)); });
double hung3_54402 = ({ double t119728 = ({ double t119727 = (1.0 - num(wh_54387)); (t119727 * (1.0 - ({ Value t119726 = ({ const Value t119725[] = {get(q2_54377, NM(83), SITE(80627)), Value(0.15), Value(0.35)}; call(G.ease_28, undefined, t119725, uint32_t(3)); }); (num(t119726) * f8652(0.1, 0.25, undefined, st4_54381)); }))); }); (t119728 * f8652(0.6, 0.9, get(L2_54375, NM(189), SITE(80628)), st4_54381)); });
if ((hung3_54402 < 0.02)) {
return undefined;
}
double n3_54403 = 5.0; double last3_54404 = double(i32((num(({ const Value t119729[] = {Value(3.0)}; call(h4_54380, undefined, t119729, uint32_t(1)); })) * n3_54403)) | i32(0.0));
{ double j_54405 = 0.0;
for (; (j_54405 < n3_54403); (j_54405 = (j_54405 + 1.0))) {
{
Value k_54406 = ((j_54405 == last3_54404) ? Value(3.0) : ({ Value t119733 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t119733, Jmod(({ double t119732 = j_54405; (t119732 + double(i32((num(({ const Value t119731[] = {Value(9.0)}; call(h4_54380, undefined, t119731, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_54407 = ((j_54405 == last3_54404) ? 1.4 : (0.3 + (0.5 * num(({ const Value t119734[] = {Value((20.0 + j_54405))}; call(h4_54380, undefined, t119734, uint32_t(1)); })))));
double a__54408 = (hung3_54402 * f8652((gone2_54407 - 0.05), gone2_54407, undefined, st4_54381));
if ((a__54408 < 0.02)) {
continue;
}
double X_54409 = ((-2.2) + (j_54405 * 1.1));
(void)({ const Value t119735 = c2_54373; invoke(t119735, NM(54), SITE(80629), nullptr, uint32_t(0)); });
(void)({ const double t119736 = a__54408; set(c2_54373, NM(163), Value(t119736), SITE(80630)); t119736; });
(void)({ const Value t119737 = c2_54373; ({ const Value t119738[] = {Value(X_54409), Value((1.76 + (0.02 * Jpow((j_54405 - 2.0), 2.0))))}; invoke(t119737, NM(165), SITE(80631), t119738, uint32_t(2)); }); });
double a2_54410 = ({ double t119741 = (blow3_54384 * (1.25 + (0.2 * std::sin(({ double t119739 = (num(time_54376) * 5.0); (t119739 + j_54405); }))))); (t119741 + (0.06 * std::sin(({ double t119740 = (num(time_54376) * 1.3); (t119740 + j_54405); })))); });
(void)({ const Value t119742 = c2_54373; ({ const Value t119743[] = {({ const Value t119744[] = {Value(a2_54410), Value((-1.7)), Value(1.7)}; call(G.clamp_25, undefined, t119744, uint32_t(3)); })}; invoke(t119742, NM(531), SITE(80632), t119743, uint32_t(1)); }); });
(void)({ const Value t119745 = c2_54373; ({ const Value t119746[] = {Value((equal(k_54406, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t119745, NM(137), SITE(80633), t119746, uint32_t(2)); }); });
(void)({ const Value t119747 = self; ({ const Value t119748[] = {c2_54373, P14_54378, k_54406, Value((std::sin(num(({ Value t119751 = (truthy(get(K_54369, NM(341), SITE(80635))) ? ({ const Value t119749 = K_54369; ({ const Value t119750[] = {TX(6477), Value((3.0 + (8.0 * std::fabs(blow3_54384))))}; invoke(t119749, NM(341), SITE(80634), t119750, uint32_t(2)); }); }) : Value((num(time_54376) * 5.0))); add(t119751, Value((j_54405 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_54384))))), Value((std::sin(({ double t119752 = (num(time_54376) * 4.4); (t119752 + j_54405); })) * std::fabs(blow3_54384)))}; invoke(t119747, NM(2743), SITE(80636), t119748, uint32_t(5)); }); });
(void)({ const Value t119753 = c2_54373; invoke(t119753, NM(61), SITE(80637), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boxstand 48241
Value w8790(const Call& c) { (void)c;     Value p_55642 = c[0]; Value h4_55643 = c[1]; 
(void)({ const Value t122165 = p_55642; ({ const Value t122166[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_55643}), listed({Value((-0.17)), h4_55643})}), TX(6492)}; invoke(t122165, NM(584), SITE(82638), t122166, uint32_t(2)); }); });
(void)({ const Value t122167 = p_55642; ({ const Value t122168[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_55643) - 0.07))}), listed({Value((-0.1)), Value((num(h4_55643) - 0.07))})}), TX(6493), Value(0.0)}; invoke(t122167, NM(584), SITE(82639), t122168, uint32_t(3)); }); });
(void)({ const Value t122169 = p_55642; ({ const Value t122170[] = {Value((-0.19)), Value((num(h4_55643) - 0.025)), Value(0.38), Value(0.025), TX(204), Value(1.0), Value(0.008)}; invoke(t122169, NM(108), SITE(82640), t122170, uint32_t(7)); }); });
return undefined;
}
// can 48582
Value w8820(const Call& c) { (void)c;     Value p_55742 = c[0]; Value t122567 = c[1]; if (t122567.undef()) t122567 = TX(6545); Value c2_55743 = t122567; 
(void)({ const Value t122568 = p_55742; ({ const Value t122569[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_55743, Value(1.0), Value(0.01)}; invoke(t122568, NM(108), SITE(82851), t122569, uint32_t(7)); }); });
(void)({ const Value t122570 = p_55742; ({ const Value t122571[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1643), Value(0.0)}; invoke(t122570, NM(108), SITE(82852), t122571, uint32_t(6)); }); });
return undefined;
}
// bolts 48868
Value w8871(const Call& c) { (void)c;     Value p_55884 = c[0]; Value l_55885 = c[1]; Value r_55886 = c[2]; 
return ({ const Value t123022 = l_55885; ({ const Value t123023[] = {Value(function(w8872, "", 2, {p_55884, r_55886}, 2))}; invoke(t123022, NM(12), SITE(83105), t123023, uint32_t(1)); }); });
}
// hung 49024
Value w8876(const Call& c) { (void)c;     Value p_55901 = c[0]; Value t123057 = c[1]; if (t123057.undef()) t123057 = Value(object()); Value s2_55902 = t123057; 
(void)({ const Value t123058 = p_55901; ({ const Value t123059[] = {Value(0.5), Value(0.1), Value(function(w8877, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t123058, NM(410), SITE(83118), t123059, uint32_t(6)); }); });
if (truthy(get(s2_55902, NM(2137), SITE(83119)))) {
(void)({ const Value t123060 = p_55901; ({ const Value t123061[] = {TX(6659), Value(0.0), TX(4145), Value(0.014)}; invoke(t123060, NM(766), SITE(83120), t123061, uint32_t(4)); }); });
}
(void)({ const Value t123062 = p_55901; ({ const Value t123063[] = {Value(0.0), Value(0.0), Value(function(w8878, "", 1, {s2_55902}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t123062, NM(410), SITE(83121), t123063, uint32_t(6)); }); });
return undefined;
}
// at14 49234
Value f8917(double y_56035, Value x_56030, Value push_56031, double y12_56033, Value near13_56032) { Globals& G = *now_; 
return ({ Value t123344 = add(x_56030, Value((num(push_56031) * Jpow(std::sin((M_PI * num(({ const Value t123343[] = {Value((y_56035 / y12_56033))}; call(G.clamp8_1398, undefined, t123343, uint32_t(1)); })))), 0.7)))); add(t123344, Value((truthy(near13_56032) ? (-0.05) : 0.12))); });
}
// clamp10 49853
Value w8943(const Call& c) { (void)c;     Value x_56175 = c[0]; Value t123624 = c[1]; if (t123624.undef()) t123624 = Value(0.0); Value a2_56176 = t123624; Value t123625 = c[2]; if (t123625.undef()) t123625 = Value(1.0); Value b_56177 = t123625; 
return (less(x_56175, a2_56176, 0) ? a2_56176 : (less(x_56175, b_56177, 1) ? b_56177 : x_56175));
}
// alive 51024
Value w8994(const Call& c) { (void)c;     Value K_56394 = c[0]; Value P14_56395 = c[1]; Value f3_56396 = c[2]; 
if (truthy(get(K_56394, NM(479), SITE(83685)))) {
(void)({ const Value t123994 = get(K_56394, NM(479), SITE(83686)); ({ const Value t123995[] = {f3_56396}; invoke(t123994, NM(5), SITE(83687), t123995, uint32_t(1)); }); });
} else {
(void)({ const Value t123996[] = {K_56394, P14_56395}; call(f3_56396, undefined, t123996, uint32_t(2)); });
}
return undefined;
}
// scale 51574
Value w9027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_56588 = c[0]; 
if (!equal(f3_56588, get(self, NM(166), SITE(84066)))) {
{
(void)({ const Value t124454 = f3_56588; set(self, NM(166), t124454, SITE(84067)); t124454; });
for (Walk t124455(get(self, NM(586), SITE(84068))); t124455.next();) { Value r_56589 = t124455.now();
(void)({ const Value t124456 = get(r_56589, NM(92), SITE(84069)); ({ const Value t124457[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t124456, NM(143), SITE(84070), t124457, uint32_t(1)); }); });
}
}
}
return undefined;
}
// malga 56405
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value K_57122 = c[0]; Value i_57123 = c[1]; Value T4_57124 = c[2]; 
Value P14_57125 = f92(K_57122, T4_57124, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t125635 = T4_57124; ({ const Value t125636[] = {Value(1.0)}; invoke(t125635, NM(108), SITE(84713), t125636, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_57126 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t125637 = P14_57125; ({ const Value t125638[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1606, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t125637, NM(133), SITE(84714), t125638, uint32_t(9)); }); });
(void)({ const Value t125639 = P14_57125; ({ const Value t125640[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_57126, Value(false)}; invoke(t125639, NM(212), SITE(84715), t125640, uint32_t(6)); }); });
(void)({ const Value t125641 = P14_57125; ({ const Value t125642[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_57123, NM(86), SITE(84716))}; invoke(t125641, NM(222), SITE(84717), t125642, uint32_t(9)); }); });
(void)({ const Value t125643 = P14_57125; ({ const Value t125644[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t125643, NM(133), SITE(84718), t125644, uint32_t(9)); }); });
(void)({ const Value t125645 = P14_57125; ({ const Value t125646[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_57126}; invoke(t125645, NM(212), SITE(84719), t125646, uint32_t(5)); }); });
(void)({ const Value t125647 = P14_57125; ({ const Value t125648[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_57123, NM(86), SITE(84720)), Value(1.0))}; invoke(t125647, NM(222), SITE(84721), t125648, uint32_t(9)); }); });
(void)({ const Value t125649 = P14_57125; ({ const Value t125650[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_57123, NM(86), SITE(84722)), Value(2.0))}; invoke(t125649, NM(222), SITE(84723), t125650, uint32_t(9)); }); });
(void)({ const Value t125651 = P14_57125; ({ const Value t125652[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t125651, NM(212), SITE(84724), t125652, uint32_t(5)); }); });
(void)({ const Value t125653 = P14_57125; ({ const Value t125654[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t125653, NM(212), SITE(84725), t125654, uint32_t(5)); }); });
(void)({ const Value t125655 = P14_57125; ({ const Value t125656[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t125655, NM(228), SITE(84726), t125656, uint32_t(7)); }); });
(void)({ const Value t125657 = P14_57125; ({ const Value t125658[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_57125, NM(205), SITE(84727)), Value(0.9)}; invoke(t125657, NM(213), SITE(84728), t125658, uint32_t(3)); }); });
(void)({ const Value t125659 = P14_57125; ({ const Value t125660[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t125659, NM(211), SITE(84729), t125660, uint32_t(3)); }); });
{ double e_57127 = 0.0;
for (; (e_57127 < 4.0); (e_57127 = (e_57127 + 1.0))) {
(void)({ const Value t125662 = P14_57125; ({ const Value t125663[] = {Value(((-5.0) + (e_57127 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t125662, NM(212), SITE(84730), t125663, uint32_t(6)); }); });
} }
if (less(get(K_57122, NM(307), SITE(84731)), Value(0.3), 0)) {
(void)({ Value t125665; t125665 = ({ const Value t125666 = K_57122; const Value t125667 = get(t125666, NM(1429), SITE(84732)); if (t125667.none()) goto L125664; ({ const Value t125668[] = {({ Obj* t125669 = object(3); copyInto(t125669, i_57123); t125669->put(NM(88), get(i_57123, NM(88), SITE(84733))); t125669->put(NM(108), get(T4_57124, NM(108), SITE(84734))); Value{t125669}; }), TX(6060), made(SHAPE(916), {Value(5.0)})}; call(t125667, t125666, t125668, uint32_t(3)); }); }); L125664: t125665; });
}
return undefined;
}
// function 57237
Value w9199(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_57636 = c.fn->held_()[0]; const Value soft9_57639 = c.fn->held_()[1]; const Value low9_57637 = c.fn->held_()[2]; const Value more7_57638 = c.fn->held_()[3];  Value X_57640 = c[0]; Value z_57641 = c[1]; Value base9_57642 = c[2]; Value k_57643 = c[3]; Value sd_57644 = c[4]; Value w_57645 = c[5]; 
Value B12_57646 = ({ const Value t127097[] = {w_57645, X_57640}; call(G.far2_358, undefined, t127097, uint32_t(2)); }); double R3_57647 = (0.5 + (0.5 * num(({ const Value t127098[] = {sd_57644, add(Value(1430.0), k_57643), Value((num(X_57640) / ((num(z_57641) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t127098, uint32_t(3)); })))); Value q2_57648 = ({ const Value t127099[] = {sd_57644, add(Value(1440.0), k_57643), Value((num(X_57640) / ((num(z_57641) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t127099, uint32_t(3)); });
if (less(z_57641, Value(62.0), 0)) {
return Value(({ Value t127101 = add(V3_57636, Value(1.6)); Jmax(num(t127101), ({ double t127100 = (num(base9_57642) - 1.4); (t127100 + (0.3 * num(q2_57648))); })); }));
}
if (less(z_57641, Value(78.0), 0)) {
return Value((less(B12_57646, Value(90.0), 0) ? ({ Value t127102 = add(V3_57636, Value(1.4)); Jmax(num(t127102), (num(base9_57642) - 2.0)); }) : ({ Value t127103 = add(V3_57636, Value(0.9)); Jmax(num(t127103), (num(base9_57642) - 3.4)); })));
}
double d_57649 = Jmax(0.0, ((num(z_57641) - Jmax(70.0, num(B12_57646))) - 20.0)); Value up6_57650 = ({ Value t127108 = ({ Value t127107 = ({ const Value t127104[] = {Value((num(base9_57642) - 1.5)), add(V3_57636, Value(3.0)), ({ const Value t127105[] = {B12_57646, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t127105, uint32_t(3)); })}; call(G.mix_26, undefined, t127104, uint32_t(3)); }); add(t127107, Value(({ double t127106 = (1.0 - std::exp(((-d_57649) / num(soft9_57639)))); (t127106 * num(add(low9_57637, Value((num(more7_57638) * R3_57647))))); }))); }); add(t127108, Value(((2.0 + (num(z_57641) * 0.003)) * num(q2_57648)))); });
return ({ const Value t127109[] = {Value((num(V3_57636) - 3.0)), up6_57650, ({ const Value t127110[] = {Value((num(z_57641) - num(B12_57646))), Value(((-12.0) - (num(z_57641) * 0.05))), Value((8.0 + (num(z_57641) * 0.05)))}; call(G.ease_28, undefined, t127110, uint32_t(3)); })}; call(G.mix_26, undefined, t127109, uint32_t(3)); });
}
// strip 57292
Value w9210(const Call& c) { (void)c;     Value K_57708 = c[0]; Value l_57709 = c[1]; Value T4_57710 = c[2]; 
const Value t127171 = K_57708; needObject(t127171); Value c2_57711 = get(t127171, NM(110), SITE(85677)); double h4_57712 = (1.9 * num(get(T4_57710, NM(200), SITE(85678)))); double full_57713 = (1.0 - (0.8 * num(get(K_57708, NM(248), SITE(85679)))));
(void)({ const Value t127172 = c2_57711; invoke(t127172, NM(141), SITE(85680), nullptr, uint32_t(0)); });
(void)({ const Value t127173 = l_57709; ({ const Value t127174[] = {Value(function(w9211, "", 2, {c2_57711, Value(h4_57712), Value(full_57713)}, 2))}; invoke(t127173, NM(12), SITE(85681), t127174, uint32_t(1)); }); });
for (Walk t127175(({ const Value t127177 = ({ const Value t127176 = l_57709; invoke(t127176, NM(197), SITE(85682), nullptr, uint32_t(0)); }); invoke(t127177, NM(187), SITE(85683), nullptr, uint32_t(0)); })); t127175.next();) { Value p_57716 = t127175.now();
(void)({ const Value t127178 = c2_57711; ({ const Value t127179[] = {get(p_57716, NM(0), SITE(85684)), Value((num(get(p_57716, NM(33), SITE(85685))) - (0.25 * h4_57712)))}; invoke(t127178, NM(147), SITE(85686), t127179, uint32_t(2)); }); });
}
(void)({ const Value t127180 = c2_57711; invoke(t127180, NM(146), SITE(85687), nullptr, uint32_t(0)); });
(void)({ const Value t127193 = ({ const Value t127181 = K_57708; ({ const Value t127182[] = {({ const Value t127183 = K_57708; ({ const Value t127184[] = {get(T4_57710, NM(88), SITE(85688)), ({ const Value t127185 = K_57708; ({ const Value t127186[] = {({ const Value t127187 = get(K_57708, NM(154), SITE(85689)); ({ const Value t127188[] = {({ const Value t127189 = K_57708; ({ const Value t127190[] = {({ Value t127192 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t127192, ({ double t127191 = Jmod(num(get(T4_57710, NM(201), SITE(85690))), 3.0); (t127191 + ((Jmod(num(get(T4_57710, NM(201), SITE(85691))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_57708, NM(252), SITE(85692))}; invoke(t127189, NM(199), SITE(85693), t127190, uint32_t(3)); }); })}; invoke(t127187, NM(237), SITE(85694), t127188, uint32_t(1)); }); }), Value(0.5)}; invoke(t127185, NM(253), SITE(85695), t127186, uint32_t(2)); }); })}; invoke(t127183, NM(256), SITE(85696), t127184, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_57713)))}; invoke(t127181, NM(198), SITE(85697), t127182, uint32_t(2)); }); }); set(c2_57711, NM(49), t127193, SITE(85698)); t127193; });
(void)({ const Value t127194 = c2_57711; invoke(t127194, NM(143), SITE(85699), nullptr, uint32_t(0)); });
(void)({ const Value t127195 = c2_57711; invoke(t127195, NM(141), SITE(85700), nullptr, uint32_t(0)); });
for (Walk t127196(l_57709); t127196.next();) { Value p_57717 = t127196.now();
{
(void)({ const Value t127197 = c2_57711; ({ const Value t127198[] = {get(p_57717, NM(0), SITE(85701)), get(p_57717, NM(33), SITE(85702))}; invoke(t127197, NM(148), SITE(85703), t127198, uint32_t(2)); }); });
(void)({ const Value t127199 = c2_57711; ({ const Value t127200[] = {get(p_57717, NM(0), SITE(85704)), Value((num(get(p_57717, NM(33), SITE(85705))) - h4_57712))}; invoke(t127199, NM(147), SITE(85706), t127200, uint32_t(2)); }); });
}
}
(void)({ const Value t127203 = ({ const Value t127201 = T4_57710; ({ const Value t127202[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t127201, NM(143), SITE(85707), t127202, uint32_t(1)); }); }); set(c2_57711, NM(140), t127203, SITE(85708)); t127203; });
(void)({ const double t127204 = 0.7; set(c2_57711, NM(144), Value(t127204), SITE(85709)); t127204; });
(void)({ const Value t127205 = c2_57711; invoke(t127205, NM(145), SITE(85710), nullptr, uint32_t(0)); });
return undefined;
}
// pen4 58756
Value w9357(const Call& c) { (void)c;     Value K_58281 = c[0]; Value x_58282 = c[1]; Value y_58283 = c[2]; Value m3_58284 = c[3]; Value ink_58285 = c[4]; Value t128401 = c[5]; if (t128401.undef()) t128401 = Value(1.0); Value dir_58286 = t128401; 
const Value t128402 = K_58281; needObject(t128402); Value c2_58287 = get(t128402, NM(110), SITE(86456)); Value X_58288 = Value(function(w9358, "X", 1, {x_58282, m3_58284, dir_58286}, 2)); Value Y_58289 = Value(function(w9359, "Y", 1, {y_58283, m3_58284}, 2));
return made(SHAPE(1520), {X_58288, Y_58289, m3_58284, ink_58285, dir_58286, Value(function(w9360, "area", 2, {c2_58287, X_58288, Y_58289, ink_58285, x_58282, m3_58284, dir_58286, y_58283}, 0)), Value(function(w9361, "lines", 3, {c2_58287, X_58288, Y_58289, ink_58285, x_58282, m3_58284, dir_58286, y_58283}, 0)), Value(function(w9362, "box", 6, {}, 0)), Value(function(w9363, "disc", 5, {c2_58287, X_58288, Y_58289, m3_58284, ink_58285, x_58282, dir_58286, y_58283}, 0)), Value(function(w9364, "text", 5, {m3_58284, K_58281, c2_58287, X_58288, Y_58289, x_58282, dir_58286, y_58283}, 0))});
}
// pinyon 58944
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58446 = c[0]; 
double lean5_58447 = ((num(({ const Value t128635[] = {s2_58446, Value(1.0)}; call(G.hash_29, undefined, t128635, uint32_t(2)); })) - 0.5) * 0.12); Value m3_58448 = listed({({ const Value t128636[] = {Value(0.0), Value(0.0), Value(lean5_58447), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1738, undefined, t128636, uint32_t(6)); })}); double n3_58449 = 11.0;
{ double i_58451 = 0.0;
for (; (i_58451 < n3_58449); (i_58451 = (i_58451 + 1.0))) {
{
Value a2_58452 = add(Value((i_58451 * 2.4)), s2_58446); double q2_58453 = std::sqrt(((i_58451 + 0.4) / n3_58449)); double x_58454 = (lean5_58447 + ((std::cos(num(a2_58452)) * 0.34) * q2_58453)); double y_58455 = (0.56 + ((std::sin(num(a2_58452)) * 0.33) * q2_58453));
(void)({ const Value t128638 = m3_58448; ({ const Value t128639[] = {({ const Value t128640[] = {Value(({ double t128641 = (num(s2_58446) * 5.0); (t128641 + i_58451); })), Value(x_58454), Value(y_58455), Value((0.15 + (0.07 * num(({ const Value t128642[] = {s2_58446, Value(i_58451), Value(3.0)}; call(G.hash_29, undefined, t128642, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1745, undefined, t128640, uint32_t(5)); })}; invoke(t128638, NM(5), SITE(86560), t128639, uint32_t(1)); }); });
}
} }
(void)({ const Value t128643 = m3_58448; ({ const Value t128644[] = {({ const Value t128645[] = {s2_58446, Value(lean5_58447), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1745, undefined, t128645, uint32_t(5)); })}; invoke(t128643, NM(5), SITE(86561), t128644, uint32_t(1)); }); });
Value g_58450 = ({ const Value t128646[] = {m3_58448}; call(G.many_1736, undefined, t128646, uint32_t(1)); });
(void)({ const Value t128648 = listed({({ const Value t128647[] = {Value(0.0), Value(0.0), Value((lean5_58447 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1738, undefined, t128647, uint32_t(6)); })}); set(g_58450, NM(596), t128648, SITE(86562)); t128648; });
return g_58450;
}
// X 59967
Value f9452(double b_58865, Value a2_58853) { 
return add(a2_58853, Value(b_58865));
}
// shield 60140
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K_59004 = c[0]; Value q2_59005 = c[1]; Value T4_59006 = c[2]; 
Value P14_59007 = ({ const Value t130497[] = {K_59004, q2_59005, T4_59006}; call(G.straight_1767, undefined, t130497, uint32_t(3)); });
(void)({ const Value t130498[] = {K_59004, P14_59007, Value(0.0), Value(2.2)}; call(G.post_1773, undefined, t130498, uint32_t(4)); });
Value l_59008 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t130499 = P14_59007; ({ const Value t130500[] = {l_59008, ({ const Value t130501 = T4_59006; ({ const Value t130502[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130501, NM(143), SITE(87762), t130502, uint32_t(1)); }); })}; invoke(t130499, NM(211), SITE(87763), t130500, uint32_t(2)); }); });
(void)({ const Value t130503 = P14_59007; ({ const Value t130504[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t130505 = K_59004; ({ const Value t130506[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130505, NM(198), SITE(87764), t130506, uint32_t(2)); }); }), Value(1.0)}; invoke(t130503, NM(213), SITE(87765), t130504, uint32_t(3)); }); });
(void)({ const Value t130507 = P14_59007; ({ const Value t130508[] = {TX(7010), Value(0.0), Value(2.24), Value(0.56), ({ const Value t130509 = K_59004; ({ const Value t130510[] = {G.BLACK8_1725, Value(0.92)}; invoke(t130509, NM(198), SITE(87766), t130510, uint32_t(2)); }); })}; invoke(t130507, NM(60), SITE(87767), t130508, uint32_t(5)); }); });
return undefined;
}
// function 62446
Value w9658(const Call& c) { (void)c;   const Value R3_59699 = c.fn->held_()[0];  Value p_59706 = c[0]; 
return ({ Arr* t131748 = array(1); spread(t131748, p_59706); const Value t131748r = call(R3_59699, undefined, t131748->a, uint32_t(t131748->n)); keep(t131748); t131748r; });
}
// hangars 63376
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value K_60256 = c[0]; Value i_60257 = c[1]; Value T4_60258 = c[2]; 
Value P14_60259 = ({ const Value t133365[] = {K_60256, T4_60258, made(SHAPE(1195), {({ const Value t133366 = K_60256; ({ const Value t133367[] = {Value(0.9), get(T4_60258, NM(200), SITE(89491))}; invoke(t133366, NM(356), SITE(89492), t133367, uint32_t(2)); }); }), Value((less(({ const Value t133368 = T4_60258; ({ const Value t133369[] = {Value(1.0)}; invoke(t133368, NM(108), SITE(89493), t133369, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133365, uint32_t(3)); });
{ double e_60260 = 0.0;
for (; (e_60260 < 3.0); (e_60260 = (e_60260 + 1.0))) {
{
double a2_60261 = ((-78.0) + (e_60260 * 50.0)); Value q2_60262 = ({ Value t133371 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t133371, e_60260); }); Value l_60263 = listed({listed({Value(a2_60261), Value((-3.0))}), listed({Value(a2_60261), Value(7.0)})});
{ double k_60264 = 0.0;
for (; (k_60264 <= 10.0); (k_60264 = (k_60264 + 1.0))) {
(void)({ const Value t133373 = l_60263; ({ const Value t133374[] = {listed({Value((a2_60261 + ((44.0 * k_60264) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_60264) / 10.0)))))})}; invoke(t133373, NM(5), SITE(89494), t133374, uint32_t(1)); }); });
} }
(void)({ const Value t133375 = l_60263; ({ const Value t133376[] = {listed({Value((a2_60261 + 44.0)), Value((-3.0))})}; invoke(t133375, NM(5), SITE(89495), t133376, uint32_t(1)); }); });
(void)({ const Value t133377 = P14_60259; ({ const Value t133378[] = {l_60263, q2_60262}; invoke(t133377, NM(211), SITE(89496), t133378, uint32_t(2)); }); });
(void)({ const Value t133379 = P14_60259; ({ const Value t133380[] = {Value((a2_60261 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t133381 = e_60260; (t133381 == Jmod(num(get(i_60257, NM(86), SITE(89497))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t133379, NM(212), SITE(89498), t133380, uint32_t(5)); }); });
if (({ double t133382 = e_60260; !(t133382 == Jmod(num(get(i_60257, NM(86), SITE(89499))), 3.0)); })) {
(void)({ const Value t133383 = P14_60259; ({ const Value t133384[] = {({ const Value t133385 = global(NM(136), SITE(89500)); ({ const Value t133386[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9739, "", 2, {Value(a2_60261)}, 2))}; invoke(t133385, NM(80), SITE(89501), t133386, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t133383, NM(213), SITE(89502), t133384, uint32_t(3)); }); });
} else {
{
(void)({ const Value t133387[] = {P14_60259, Value((a2_60261 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1894, undefined, t133387, uint32_t(4)); });
(void)({ const Value t133388 = P14_60259; ({ const Value t133389[] = {Value((a2_60261 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t133388, NM(227), SITE(89503), t133389, uint32_t(5)); }); });
}
}
(void)({ const Value t133390 = P14_60259; ({ const Value t133391[] = {({ Value t133392 = listed({TX(4346), TX(5271), TX(7298)}); element(t133392, e_60260); }), Value((a2_60261 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t133390, NM(60), SITE(89504), t133391, uint32_t(5)); }); });
(void)({ const Value t133393 = P14_60259; ({ const Value t133394[] = {Value((a2_60261 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t133393, NM(225), SITE(89505), t133394, uint32_t(4)); }); });
}
} }
(void)({ const Value t133395 = P14_60259; ({ const Value t133396[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t133395, NM(212), SITE(89506), t133396, uint32_t(5)); }); });
(void)({ const Value t133397 = P14_60259; ({ const Value t133398[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_60257, NM(86), SITE(89507))}; invoke(t133397, NM(222), SITE(89508), t133398, uint32_t(9)); }); });
return undefined;
}
// function 63469
Value w9746(const Call& c) { (void)c;     Value a2_60310 = c[0]; 
return listed({listed({Value((num(a2_60310) - 18.0)), Value((53.0 - ((num(a2_60310) - 10.0) * 0.3)))}), listed({a2_60310, Value((-6.0))})});
}
// function 63622
Value w9762(const Call& c) { (void)c;   const Value K_60406 = c.fn->held_()[0]; const Value i_60407 = c.fn->held_()[1];  Value X_60414 = c[0]; 
return ({ const Value t133824 = get(K_60406, NM(63), SITE(89728)); ({ const Value t133825[] = {X_60414, Value((num(get(i_60407, NM(88), SITE(89729))) - 1.0))}; invoke(t133824, NM(6), SITE(89730), t133825, uint32_t(2)); }); });
}
// walkers 63938
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K_60659 = c[0]; Value q2_60660 = c[1]; Value n3_60661 = c[2]; Value wide4_60662 = c[3]; Value t134395 = c[4]; if (t134395.undef()) t134395 = Value(object()); Value o_60663 = t134395; 
{ Box* e_60664 = box(Value(0.0));
for (bool t134396 = false;; t134396 = true) { if (t134396) { e_60664 = box(e_60664->v); (e_60664->v = Value((num(e_60664->v) + 1.0)));
 } if (!less(e_60664->v, n3_60661, 0)) break;
(void)({ const Value t134397 = K_60659; ({ const Value t134398[] = {({ Obj* t134399 = object(3); copyInto(t134399, q2_60660); t134399->put(NM(64), ({ Value t134401 = get(q2_60660, NM(64), SITE(90120)); add(t134401, Value((({ Value t134400 = e_60664->v; (num(t134400) - ((num(n3_60661) - 1.0) / 2.0)); }) * num(wide4_60662)))); })); t134399->put(NM(108), Value(function(w9808, "r", 1, {q2_60660, Value(reinterpret_cast<uint64_t>(e_60664), 0)}, 2))); Value{t134399}; }), Value((6.0 + (9.0 * num(({ const Value t134402[] = {get(q2_60660, NM(92), SITE(90121)), e_60664->v, Value(3.0)}; call(G.hash_29, undefined, t134402, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t134403[] = {get(q2_60660, NM(92), SITE(90122)), e_60664->v, Value(4.0)}; call(G.hash_29, undefined, t134403, uint32_t(3)); }))))), ({ Obj* t134404 = object(2); copyInto(t134404, ({ const Value t134405 = K_60659; ({ const Value t134406[] = {({ double t134407 = (num(get(q2_60660, NM(92), SITE(90123))) * 5.0); add(Value(t134407), e_60664->v); })}; invoke(t134405, NM(330), SITE(90124), t134406, uint32_t(1)); }); })); copyInto(t134404, o_60663); Value{t134404}; }), (truthy(({ const bool t134408 = equal(e_60664->v, Value(0.0)); !t134408 ? Value(t134408) : get(o_60663, NM(1980), SITE(90125)); })) ? TX(502) : Value(0.0)), (less(({ const Value t134412[] = {get(q2_60660, NM(92), SITE(90128)), e_60664->v, Value(5.0)}; call(G.hash_29, undefined, t134412, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t134409 = K_60659; ({ const Value t134410[] = {add(({ double t134411 = (num(get(q2_60660, NM(92), SITE(90126))) * 5.0); add(Value(t134411), e_60664->v); }), Value(30.0))}; invoke(t134409, NM(330), SITE(90127), t134410, uint32_t(1)); }); }) : Value(0.0))}; invoke(t134397, NM(1456), SITE(90129), t134398, uint32_t(6)); }); });
} }
return undefined;
}
// newlyweds 64249
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K_60847 = c[0]; Value q2_60848 = c[1]; Value T4_60849 = c[2]; 
if (less(get(get(K_60847, NM(102), SITE(90419)), NM(83), SITE(90420)), Value(0.4), 1)) {
return undefined;
}
Value P14_60850 = f92(K_60847, T4_60849, undefined);
(void)({ const Value t134838[] = {K_60847, q2_60848, Value((-0.5)), made(SHAPE(1573), {Value(1.0), TX(7022), TX(7022)})}; call(G.one4_1905, undefined, t134838, uint32_t(4)); });
(void)({ const Value t134839[] = {K_60847, q2_60848, Value(0.5), made(SHAPE(1574), {Value((-1.0)), TX(7330), TX(7330), TX(372)}), Value(1.0)}; call(G.one4_1905, undefined, t134839, uint32_t(5)); });
(void)({ const Value t134840 = P14_60850; ({ const Value t134841[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t134840, NM(211), SITE(90421), t134841, uint32_t(2)); }); });
(void)({ const Value t134842 = P14_60850; ({ const Value t134843[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t134844 = K_60847; ({ const Value t134845[] = {({ const Value t134846 = get(K_60847, NM(154), SITE(90422)); ({ const Value t134847[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t134846, NM(237), SITE(90423), t134847, uint32_t(1)); }); }), Value(0.6)}; invoke(t134844, NM(198), SITE(90424), t134845, uint32_t(2)); }); }), Value(false)}; invoke(t134842, NM(211), SITE(90425), t134843, uint32_t(3)); }); });
(void)({ const Value t134848[] = {K_60847, q2_60848, Value(2.0), made(SHAPE(1575), {Value((-1.0)), TX(347), TX(347), TX(7331), TX(615)}), Value(2.0)}; call(G.one4_1905, undefined, t134848, uint32_t(5)); });
{ double e_60851 = 0.0;
for (; (e_60851 < 3.0); (e_60851 = (e_60851 + 1.0))) {
(void)({ const Value t134850[] = {K_60847, q2_60848, Value(((-2.4) - (e_60851 * 0.9))), made(SHAPE(1510), {Value(1.0), (truthy(e_60851) ? TX(949) : TX(51)), (truthy(e_60851) ? ({ 0.0; undefined; }) : TX(614))}), Value((3.0 + e_60851))}; call(G.one4_1905, undefined, t134850, uint32_t(5)); });
} }
if (truthy(({ const Value t134851[] = {K_60847}; call(G.day7_1904, undefined, t134851, uint32_t(1)); }))) {
{ double e_60852 = 0.0;
for (; (e_60852 < 12.0); (e_60852 = (e_60852 + 1.0))) {
{
Value u_60853 = ({ Value t134853 = get(K_60847, NM(105), SITE(90426)); f47(t134853, 0.4, e_60852, Value(12.0), undefined); });
(void)({ const Value t134854 = P14_60850; ({ const Value t134855[] = {Value(((-1.4) + (2.8 * num(({ const Value t134856[] = {Value(e_60852), Value(5.0)}; call(G.hash_29, undefined, t134856, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_60853)))), Value(0.04), ({ Value t134857 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t134857, double(i32(e_60852) & i32(1.0))); }), Value(false)}; invoke(t134854, NM(215), SITE(90427), t134855, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// flyfisher 64556
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K_61023 = c[0]; Value q2_61024 = c[1]; Value T4_61025 = c[2]; 
Value P14_61026 = f92(K_61023, T4_61025, undefined); double u_61027 = std::sin((num(get(K_61023, NM(105), SITE(90715))) * 1.6)); Value l_61028 = Value(array());
(void)({ const Value t135327[] = {K_61023, P14_61026, Value((-7.0)), Value(7.0), get(q2_61024, NM(92), SITE(90716))}; call(G.creek_1908, undefined, t135327, uint32_t(5)); });
(void)({ const Value t135328[] = {K_61023, q2_61024, Value(0.0), made(SHAPE(1569), {TX(615), Value(1.0), Value(2.0), TX(298), TX(7354)})}; call(G.one4_1905, undefined, t135328, uint32_t(4)); });
(void)({ const Value t135329 = P14_61026; ({ const Value t135330[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_61027))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t135329, NM(213), SITE(90717), t135330, uint32_t(3)); }); });
{ double e_61029 = 0.0;
for (; (e_61029 <= 10.0); (e_61029 = (e_61029 + 1.0))) {
(void)({ const Value t135332 = l_61028; ({ const Value t135333[] = {listed({Value(((1.0 + (0.5 * u_61027)) + ((e_61029 * 0.55) * ((u_61027 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t135334 = (3.4 + ((0.7 * std::sin((e_61029 * 0.5))) * u_61027)); (t135334 - (e_61029 * 0.02)); }))})}; invoke(t135332, NM(5), SITE(90718), t135333, uint32_t(1)); }); });
} }
(void)({ const Value t135335 = P14_61026; ({ const Value t135336[] = {listed({l_61028}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t135335, NM(213), SITE(90719), t135336, uint32_t(3)); }); });
return undefined;
}
// function 64610
Value w9881(const Call& c) { (void)c;     Value a2_61062 = c[0]; 
return listed({listed({a2_61062, Value(0.0)}), listed({a2_61062, Value(0.96)})});
}
// function 65346
Value w9956(const Call& c) { (void)c;     Value u_61527 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_61527)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_61527))))))});
}
// elephants 66947
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62238 = c[0]; Value q2_62239 = c[1]; Value T4_62240 = c[2]; 
Value n3_62241 = ({ const Value t137913[] = {T4_62240, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t137913, uint32_t(4)); }); Value l_62242 = ({ const Value t137914 = global(NM(136), SITE(92154)); ({ const Value t137915[] = {made(SHAPE(10), {n3_62241}), Value(function(w10110, "", 2, {}, 2))}; invoke(t137914, NM(80), SITE(92155), t137915, uint32_t(2)); }); });
if (less(({ const Value t137916 = T4_62240; ({ const Value t137917[] = {Value(3.0)}; invoke(t137916, NM(108), SITE(92156), t137917, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2529(K_62238, q2_62239, T4_62240, l_62242, n3_62241, 6.2, 1.2, 130.0, made(SHAPE(1618), {Value(function(w10111, "each", 1, {K_62238, l_62242, T4_62240}, 2))}));
} else {
(void)({ double t137918 = (6.0 * num(n3_62241)); f2527(K_62238, q2_62239, T4_62240, l_62242, n3_62241, t137918, made(SHAPE(1619), {Value(1.6), Value(0.0), Value(function(w10112, "each", 1, {K_62238}, 2))})); });
}
if (less(({ const Value t137919 = T4_62240; ({ const Value t137920[] = {Value(5.0)}; invoke(t137919, NM(108), SITE(92157), t137920, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_62247 = 0.0;
for (; (j_62247 < 3.0); (j_62247 = (j_62247 + 1.0))) {
(void)({ const Value t137922 = K_62238; ({ const Value t137923[] = {TX(861), Value(({ double t137924 = (num(get(q2_62239, NM(64), SITE(92158))) - 8.0); (t137924 + (j_62247 * 1.4)); })), Value((num(get(q2_62239, NM(88), SITE(92159))) - 2.0)), made(SHAPE(1620), {Value(1.0), Value(0.7)})}; invoke(t137922, NM(926), SITE(92160), t137923, uint32_t(4)); }); });
} }
}
return undefined;
}
// rhinos 67040
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_62336 = c[0]; Value q2_62337 = c[1]; Value T4_62338 = c[2]; 
(void)({ Value t138077 = ({ const Value t138076[] = {T4_62338, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138076, uint32_t(4)); }); f2527(K_62336, q2_62337, T4_62338, TX(7471), t138077, 11.0, made(SHAPE(1626), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 67438
Value w10196(const Call& c) { (void)c;   const Value T4_62652 = c.fn->held_()[0];  Value o_62655 = c[0]; 
return ({ const Value t139069 = T4_62652; ({ const Value t139070[] = {o_62655}; invoke(t139069, NM(143), SITE(92872), t139070, uint32_t(1)); }); });
}
// arm3 67599
Value f10214(double x_62754, double y_62755, Value a2_62756, double L2_62757, double t_62758, double d_62759, Value P14_62747, Value bark2_62750, Value T4_62746, Value ends4_62752) { 
double X_62760 = (x_62754 + (std::sin(num(a2_62756)) * L2_62757)); double Y_62761 = (y_62755 + (std::cos(num(a2_62756)) * L2_62757));
(void)({ const Value t139304 = P14_62747; ({ const Value t139305[] = {listed({listed({Value((x_62754 - t_62758)), Value((y_62755 - 0.2))}), listed({Value((x_62754 + t_62758)), Value((y_62755 - 0.2))}), listed({Value((X_62760 + (t_62758 * 0.45))), Value(Y_62761)}), listed({Value((X_62760 - (t_62758 * 0.45))), Value(Y_62761)})}), bark2_62750, Value(false)}; invoke(t139304, NM(211), SITE(93031), t139305, uint32_t(3)); }); });
(void)({ const Value t139306 = P14_62747; ({ const Value t139307[] = {listed({listed({listed({Value((x_62754 - t_62758)), Value(y_62755)}), listed({Value((X_62760 - (t_62758 * 0.45))), Value(Y_62761)})}), listed({listed({Value((x_62754 + t_62758)), Value(y_62755)}), listed({Value((X_62760 + (t_62758 * 0.45))), Value(Y_62761)})})}), get(T4_62746, NM(204), SITE(93032)), Value(0.7)}; invoke(t139306, NM(213), SITE(93033), t139307, uint32_t(3)); }); });
(void)({ const Value t139308 = ends4_62752; ({ const Value t139309[] = {listed({Value(X_62760), Value(Y_62761)})}; invoke(t139308, NM(5), SITE(93034), t139309, uint32_t(1)); }); });
if (truthy(d_62759)) {
for (Walk t139310(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139310.next();) { Value e_62762 = t139310.now();
(void)f10214(X_62760, (Y_62761 - 0.05), Value(({ double t139313 = (num(a2_62756) * 0.7); (t139313 + (num(e_62762) * (0.55 + (0.2 * num(({ const Value t139311 = T4_62746; ({ const Value t139312[] = {lengthOf(ends4_62752, SITE(93035))}; invoke(t139311, NM(108), SITE(93036), t139312, uint32_t(1)); }); })))))); })), (L2_62757 * 0.56), (t_62758 * 0.46), (d_62759 - 1.0), P14_62747, bark2_62750, T4_62746, ends4_62752);
}
}
return undefined;
}
// roof 71942
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_64830 = c[0]; Value i_64831 = c[1]; Value B12_64832 = c[2]; Value T4_64833 = c[3]; Value box10_64834 = c[4]; 
Value P14_64835 = ({ const Value t145348[] = {K_64830, ({ const Value t145349 = B12_64832; ({ const Value t145350[] = {Value(0.0)}; invoke(t145349, NM(90), SITE(97000), t145350, uint32_t(1)); }); }), ({ const Value t145351 = B12_64832; ({ const Value t145352[] = {Value(0.0)}; invoke(t145351, NM(207), SITE(97001), t145352, uint32_t(1)); }); }), get(B12_64832, NM(200), SITE(97002)), get(T4_64833, NM(205), SITE(97003))}; call(G.pen5_2078, undefined, t145348, uint32_t(5)); }); Value F6_64836 = ({ const Value t145353[] = {Value(22.0)}; call(box10_64834, undefined, t145353, uint32_t(1)); }); double y_64837 = 4.9; const Value t145354 = K_64830; needObject(t145354); Value c2_64839 = get(t145354, NM(110), SITE(97004)); Value L2_64840 = get(t145354, NM(154), SITE(97005)); Value acc_64841 = ({ const Value t145355 = K_64830; ({ const Value t145356[] = {({ const Value t145357 = T4_64833; ({ const Value t145358[] = {get(T4_64833, NM(846), SITE(97006))}; invoke(t145357, NM(614), SITE(97007), t145358, uint32_t(1)); }); })}; invoke(t145355, NM(198), SITE(97008), t145356, uint32_t(1)); }); });
for (Walk t145359(listed({Value((-11.5)), Value(11.5)})); t145359.next();) { Value a2_64843 = t145359.now();
(void)({ const Value t145360 = P14_64835; ({ const Value t145361[] = {Value((num(a2_64843) - 0.3)), Value(0.0), Value(0.6), Value(y_64837), f10565(listed({Value(206.0), Value(202.0), Value(190.0)}), K_64830, T4_64833)}; invoke(t145360, NM(212), SITE(97009), t145361, uint32_t(5)); }); });
}
(void)({ const Value t145362 = c2_64839; invoke(t145362, NM(141), SITE(97010), nullptr, uint32_t(0)); });
(void)({ const Value t145363 = c2_64839; ({ const Value t145364[] = {({ const Value t145365 = B12_64832; ({ const Value t145366[] = {Value((-13.0))}; invoke(t145365, NM(90), SITE(97011), t145366, uint32_t(1)); }); }), ({ const Value t145367 = B12_64832; ({ const Value t145368[] = {Value(y_64837)}; invoke(t145367, NM(207), SITE(97012), t145368, uint32_t(1)); }); })}; invoke(t145363, NM(148), SITE(97013), t145364, uint32_t(2)); }); });
(void)({ const Value t145369 = c2_64839; ({ const Value t145370[] = {({ const Value t145371 = B12_64832; ({ const Value t145372[] = {Value(13.0)}; invoke(t145371, NM(90), SITE(97014), t145372, uint32_t(1)); }); }), ({ const Value t145373 = B12_64832; ({ const Value t145374[] = {Value(y_64837)}; invoke(t145373, NM(207), SITE(97015), t145374, uint32_t(1)); }); })}; invoke(t145369, NM(147), SITE(97016), t145370, uint32_t(2)); }); });
(void)({ const Value t145375 = c2_64839; ({ const Value t145376[] = {({ const Value t145377 = F6_64836; ({ const Value t145378[] = {Value(13.0)}; invoke(t145377, NM(90), SITE(97017), t145378, uint32_t(1)); }); }), ({ const Value t145379 = F6_64836; ({ const Value t145380[] = {Value(y_64837)}; invoke(t145379, NM(207), SITE(97018), t145380, uint32_t(1)); }); })}; invoke(t145375, NM(147), SITE(97019), t145376, uint32_t(2)); }); });
(void)({ const Value t145381 = c2_64839; ({ const Value t145382[] = {({ const Value t145383 = F6_64836; ({ const Value t145384[] = {Value((-13.0))}; invoke(t145383, NM(90), SITE(97020), t145384, uint32_t(1)); }); }), ({ const Value t145385 = F6_64836; ({ const Value t145386[] = {Value(y_64837)}; invoke(t145385, NM(207), SITE(97021), t145386, uint32_t(1)); }); })}; invoke(t145381, NM(147), SITE(97022), t145382, uint32_t(2)); }); });
(void)({ const Value t145387 = c2_64839; invoke(t145387, NM(146), SITE(97023), nullptr, uint32_t(0)); });
(void)({ const Value t145394 = ({ const Value t145388 = K_64830; ({ const Value t145389[] = {({ const Value t145390 = K_64830; ({ const Value t145391[] = {({ const Value t145392 = T4_64833; ({ const Value t145393[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t145392, NM(614), SITE(97024), t145393, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L2_64840, NM(189), SITE(97025)))))}; invoke(t145390, NM(199), SITE(97026), t145391, uint32_t(3)); }); })}; invoke(t145388, NM(198), SITE(97027), t145389, uint32_t(1)); }); }); set(c2_64839, NM(49), t145394, SITE(97028)); t145394; });
(void)({ const Value t145395 = c2_64839; invoke(t145395, NM(143), SITE(97029), nullptr, uint32_t(0)); });
(void)({ const Value t145396 = P14_64835; ({ const Value t145397[] = {Value((-13.6)), Value((y_64837 - 0.1)), Value(27.2), Value(1.3), f10565(listed({Value(226.0), Value(222.0), Value(208.0)}), K_64830, T4_64833)}; invoke(t145396, NM(212), SITE(97030), t145397, uint32_t(5)); }); });
(void)({ const Value t145398 = P14_64835; ({ const Value t145399[] = {Value((-13.6)), Value((y_64837 + 0.1)), Value(27.2), Value(0.5), acc_64841, Value(false)}; invoke(t145398, NM(212), SITE(97031), t145399, uint32_t(6)); }); });
(void)({ const Value t145400 = P14_64835; ({ const Value t145401[] = {({ const Value t145407 = ({ Value t145403; t145403 = ({ const Value t145404 = get(get(get(K_64830, NM(101), SITE(97032)), NM(63), SITE(97033)), NM(2849), SITE(97034)); if (t145404.none()) goto L145402; element(t145404, get(({ const Value t145405 = get(K_64830, NM(101), SITE(97035)); ({ const Value t145406[] = {get(i_64831, NM(64), SITE(97036))}; invoke(t145405, NM(66), SITE(97037), t145406, uint32_t(1)); }); }), NM(68), SITE(97038))); }); L145402: t145403; }); truthy(t145407) ? t145407 : TX(7601); }), Value(0.0), Value((y_64837 + (truthy(({ Value t145409; t145409 = ({ const Value t145410 = get(get(get(K_64830, NM(101), SITE(97039)), NM(63), SITE(97040)), NM(2849), SITE(97041)); if (t145410.none()) goto L145408; element(t145410, get(({ const Value t145411 = get(K_64830, NM(101), SITE(97042)); ({ const Value t145412[] = {get(i_64831, NM(64), SITE(97043))}; invoke(t145411, NM(66), SITE(97044), t145412, uint32_t(1)); }); }), NM(68), SITE(97045))); }); L145408: t145409; })) ? 0.22 : 0.16))), Value((truthy(({ Value t145414; t145414 = ({ const Value t145415 = get(get(get(K_64830, NM(101), SITE(97046)), NM(63), SITE(97047)), NM(2849), SITE(97048)); if (t145415.none()) goto L145413; element(t145415, get(({ const Value t145416 = get(K_64830, NM(101), SITE(97049)); ({ const Value t145417[] = {get(i_64831, NM(64), SITE(97050))}; invoke(t145416, NM(66), SITE(97051), t145417, uint32_t(1)); }); }), NM(68), SITE(97052))); }); L145413: t145414; })) ? 0.4 : 0.62)), ({ const Value t145418 = K_64830; ({ const Value t145419[] = {G.WHITE12_2068, Value(0.96)}; invoke(t145418, NM(198), SITE(97053), t145419, uint32_t(2)); }); })}; invoke(t145400, NM(60), SITE(97054), t145401, uint32_t(5)); }); });
(void)({ const Value t145420[] = {K_64830, P14_64835, listed({listed({listed({Value((-13.6)), Value((y_64837 + 1.22))}), listed({Value(13.6), Value((y_64837 + 1.22))})})}), ({ Value t145422 = G.NEON3_2073; element(t145422, ({ Value t145421 = listed({TX(20), TX(22), TX(2050)}); element(t145421, Jmod(num(get(i_64831, NM(86), SITE(97055))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2080, undefined, t145420, uint32_t(5)); });
if (less(get(L2_64840, NM(189), SITE(97056)), Value(0.01), 1)) {
{
(void)({ const Value t145426 = ({ const Value t145423 = K_64830; ({ const Value t145424[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t145425[] = {get(L2_64840, NM(189), SITE(97057)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t145425, uint32_t(3)); }))))}; invoke(t145423, NM(198), SITE(97058), t145424, uint32_t(2)); }); }); set(c2_64839, NM(49), t145426, SITE(97059)); t145426; });
{ double e_64844 = (-10.0);
for (; (e_64844 <= 10.0); (void)(e_64844 = (e_64844 + 4.0))) {
(void)({ const Value t145428 = c2_64839; ({ const Value t145429[] = {({ const Value t145430 = B12_64832; ({ const Value t145431[] = {Value(e_64844)}; invoke(t145430, NM(90), SITE(97060), t145431, uint32_t(1)); }); }), ({ const Value t145432 = B12_64832; ({ const Value t145433[] = {Value((y_64837 - 0.16))}; invoke(t145432, NM(207), SITE(97061), t145433, uint32_t(1)); }); }), Value((1.8 * num(get(B12_64832, NM(200), SITE(97062))))), Value(1.7)}; invoke(t145428, NM(243), SITE(97063), t145429, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// posthall 72926
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65118 = c[0]; Value i_65119 = c[1]; Value T4_65120 = c[2]; 
Value P14_65121 = ({ const Value t146155[] = {K_65118, i_65119, T4_65120}; call(G.PT_2150, undefined, t146155, uint32_t(3)); }); const Value t146156 = T4_65120; needObject(t146156); Value r_65122 = get(t146156, NM(108), SITE(97468)); Value wall4_65123 = ({ const Value t146157 = T4_65120; ({ const Value t146158[] = {({ Value t146160 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t146160, double(i32((num(({ const Value t146159[] = {Value(1.0)}; call(r_65122, undefined, t146159, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146157, NM(206), SITE(97469), t146158, uint32_t(1)); }); }); Value pale2_65124 = ({ const Value t146161 = T4_65120; ({ const Value t146162[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t146161, NM(206), SITE(97470), t146162, uint32_t(1)); }); }); Value roof4_65125 = ({ const Value t146163 = T4_65120; ({ const Value t146164[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t146163, NM(206), SITE(97471), t146164, uint32_t(1)); }); }); Value sh3_65126 = ({ const Value t146165 = T4_65120; ({ const Value t146166[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t146165, NM(206), SITE(97472), t146166, uint32_t(1)); }); });
(void)({ const Value t146167 = P14_65121; ({ const Value t146168[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t146169 = T4_65120; ({ const Value t146170[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t146169, NM(206), SITE(97473), t146170, uint32_t(1)); }); })}; invoke(t146167, NM(212), SITE(97474), t146168, uint32_t(5)); }); });
(void)({ const Value t146171 = P14_65121; ({ const Value t146172[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_65123}; invoke(t146171, NM(212), SITE(97475), t146172, uint32_t(5)); }); });
(void)({ const Value t146173 = P14_65121; ({ const Value t146174[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_65123}; invoke(t146173, NM(212), SITE(97476), t146174, uint32_t(5)); }); });
(void)({ const Value t146175 = P14_65121; ({ const Value t146176[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_65125}; invoke(t146175, NM(211), SITE(97477), t146176, uint32_t(2)); }); });
(void)({ const Value t146177 = P14_65121; ({ const Value t146178[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_65125}; invoke(t146177, NM(211), SITE(97478), t146178, uint32_t(2)); }); });
(void)({ const Value t146179 = P14_65121; ({ const Value t146180[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_65123}; invoke(t146179, NM(461), SITE(97479), t146180, uint32_t(2)); }); });
(void)({ const Value t146181 = P14_65121; ({ const Value t146182[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_65124}; invoke(t146181, NM(212), SITE(97480), t146182, uint32_t(5)); }); });
(void)({ const Value t146183 = P14_65121; ({ const Value t146184[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_65124, Value(false)}; invoke(t146183, NM(212), SITE(97481), t146184, uint32_t(6)); }); });

for (Walk t146185(listed({Value((-1.0)), Value(1.0)})); t146185.next();) { Value d_65134 = t146185.now();
{ double e_65135 = 0.0;
for (; (e_65135 < 5.0); (e_65135 = (e_65135 + 1.0))) {
{
(void)({ double t146189 = (num(d_65134) * (8.0 + (e_65135 * 3.0))); f10608(t146189, 1.6, 0.85, 2.6, ({ const Value t146187[] = {Value(({ double t146188 = (10.0 + e_65135); (t146188 + (less(d_65134, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_65122, undefined, t146187, uint32_t(1)); }), P14_65121, K_65118, sh3_65126, pale2_65124); });
(void)({ double t146192 = (num(d_65134) * (8.0 + (e_65135 * 3.0))); f10608(t146192, 5.5, 0.85, 2.7, ({ const Value t146190[] = {Value(({ double t146191 = (20.0 + e_65135); (t146191 + (less(d_65134, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_65122, undefined, t146190, uint32_t(1)); }), P14_65121, K_65118, sh3_65126, pale2_65124); });
}
} }
}
(void)({ const Value t146193 = P14_65121; ({ const Value t146194[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t146195 = K_65118; ({ const Value t146196[] = {({ const Value t146197 = K_65118; ({ const Value t146198[] = {({ const Value t146199 = get(K_65118, NM(154), SITE(97482)); ({ const Value t146200[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t146199, NM(237), SITE(97483), t146200, uint32_t(1)); }); }), G.WARM12_2145, Value((0.7 * num(get(get(K_65118, NM(154), SITE(97484)), NM(189), SITE(97485)))))}; invoke(t146197, NM(199), SITE(97486), t146198, uint32_t(3)); }); })}; invoke(t146195, NM(198), SITE(97487), t146196, uint32_t(1)); }); })}; invoke(t146193, NM(461), SITE(97488), t146194, uint32_t(2)); }); });
(void)f10608((-3.8), 6.0, 0.8, 2.8, ({ const Value t146201[] = {Value(31.0)}; call(r_65122, undefined, t146201, uint32_t(1)); }), P14_65121, K_65118, sh3_65126, pale2_65124);
(void)f10608(3.8, 6.0, 0.8, 2.8, ({ const Value t146202[] = {Value(32.0)}; call(r_65122, undefined, t146202, uint32_t(1)); }), P14_65121, K_65118, sh3_65126, pale2_65124);
(void)({ const Value t146203 = P14_65121; ({ const Value t146204[] = {Value(0.0), Value(9.3), Value(1.25), pale2_65124}; invoke(t146203, NM(215), SITE(97489), t146204, uint32_t(4)); }); });
double h4_65128 = Jmod(num(get(get(K_65118, NM(103), SITE(97490)), NM(104), SITE(97491))), 12.0);
(void)({ const Value t146205 = P14_65121; ({ const Value t146206[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_65128 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_65128 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_65128, 1.0) * G.TAU39_2143)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_65128, 1.0) * G.TAU39_2143)) * 0.95)))})})}), get(T4_65120, NM(204), SITE(97492)), Value(1.1)}; invoke(t146205, NM(213), SITE(97493), t146206, uint32_t(3)); }); });
(void)({ const Value t146207[] = {K_65118, P14_65121, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t146208 = T4_65120; ({ const Value t146209[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t146208, NM(206), SITE(97494), t146209, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t146207, uint32_t(6)); });
(void)({ const Value t146210[] = {K_65118, P14_65121, Value(26.0), Value(11.0), Value(5.0), ({ const Value t146211 = T4_65120; ({ const Value t146212[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t146211, NM(206), SITE(97495), t146212, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t146210, uint32_t(6)); });
if (less(get(get(K_65118, NM(154), SITE(97496)), NM(189), SITE(97497)), Value(0.01), 1)) {
(void)({ const Value t146213[] = {K_65118, P14_65121, ({ const Value t146214 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t146215[] = {Value(function(w10609, "", 1, {}, 2))}; invoke(t146214, NM(41), SITE(97498), t146215, uint32_t(1)); }); }), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146213, uint32_t(6)); });
}
return undefined;
}
// function 73302
Value w10644(const Call& c) { (void)c;   Box* a2_65416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_65418 = num(c.fn->held_()[1]); const double up6_65419 = num(c.fn->held_()[2]);  Value __65423 = c[0]; Value e_65424 = c[1]; 
return listed({listed({({ Value t147084 = add(a2_65416->v, Value(0.3)); add(t147084, Value(((num(e_65424) * (w_65418 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t147085 = add(a2_65416->v, Value(0.3)); add(t147085, Value(((num(e_65424) * (w_65418 - 0.6)) / 5.0))); }), Value(up6_65419)})});
}
// sulphur 73477
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65540 = c[0]; Value q2_65541 = c[1]; Value T4_65542 = c[2]; 
double n3_65543 = (2.0 + double(i32((num(({ const Value t147427 = T4_65542; ({ const Value t147428[] = {Value(1.0)}; invoke(t147427, NM(108), SITE(98207), t147428, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_65544 = (less(({ const Value t147429 = T4_65542; ({ const Value t147430[] = {Value(2.0)}; invoke(t147429, NM(108), SITE(98208), t147430, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65545 = (Jmod((Jmod(({ double t147433 = (num(get(K_65540, NM(105), SITE(98209))) * 0.9); (t147433 + (num(({ const Value t147431 = T4_65542; ({ const Value t147432[] = {Value(3.0)}; invoke(t147431, NM(108), SITE(98210), t147432, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_65546 = 0.0;
for (; (j_65546 < n3_65543); (j_65546 = (j_65546 + 1.0))) {
{
Value X_65547 = ({ Value t147435 = get(q2_65541, NM(64), SITE(98211)); add(t147435, Value((dir_65544 * (u_65545 - (j_65546 * 3.6))))); }); Value a2_65548 = get(get(K_65540, NM(110), SITE(98212)), NM(163), SITE(98213));
(void)({ Value t147438 = get(K_65540, NM(110), SITE(98214)); ({ const double t147437 = (num(a2_65548) * num(({ const Value t147436[] = {Value(std::fabs(u_65545)), Value(32.0), Value(27.0)}; call(G.ease_28, undefined, t147436, uint32_t(3)); }))); set(t147438, NM(163), Value(t147437), SITE(98215)); t147437; }); });
(void)({ const Value t147439 = K_65540; ({ const Value t147440[] = {X_65547, get(q2_65541, NM(88), SITE(98216)), ({ Obj* t147441 = object(3); copyInto(t147441, ({ const Value t147442 = K_65540; ({ const Value t147443[] = {({ Value t147444 = get(q2_65541, NM(92), SITE(98217)); add(t147444, Value(j_65546)); })}; invoke(t147442, NM(330), SITE(98218), t147443, uint32_t(1)); }); })); t147441->put(NM(93), Value(((u_65545 * 4.0) + j_65546))); t147441->put(NM(96), Value(dir_65544)); Value{t147441}; })}; invoke(t147439, NM(107), SITE(98219), t147440, uint32_t(3)); }); });
const Value t147446 = listOf(({ const Value t147445[] = {K_65540, X_65547, get(q2_65541, NM(88), SITE(98220))}; call(G.foot4_2120, undefined, t147445, uint32_t(3)); })); Value x_65549 = element(t147446, 0.0); Value y_65550 = element(t147446, 1.0); Value m3_65551 = element(t147446, 2.0); Value P14_65552 = ({ const Value t147447[] = {K_65540, x_65549, y_65550, m3_65551, get(T4_65542, NM(205), SITE(98221)), Value(dir_65544)}; call(G.pen5_2078, undefined, t147447, uint32_t(6)); }); double b_65553 = (0.05 * std::sin(((u_65545 * 8.0) + j_65546)));
if (less(m3_65551, Value(3.0), 1)) {
{
(void)({ const Value t147448 = P14_65552; ({ const Value t147449[] = {listed({listed({Value((-1.0)), Value((1.3 + b_65553))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_65553))})}), null, ({ const Value t147450 = T4_65542; ({ const Value t147451[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t147450, NM(143), SITE(98222), t147451, uint32_t(1)); }); })}; invoke(t147448, NM(461), SITE(98223), t147449, uint32_t(3)); }); });
for (Walk t147452(listed({Value((-1.0)), Value(1.0)})); t147452.next();) { Value d_65554 = t147452.now();
{
(void)({ const Value t147453 = P14_65552; ({ const Value t147454[] = {listed({listed({listed({d_65554, Value((1.3 + b_65553))}), listed({Value((num(d_65554) - 0.24)), Value((0.6 + b_65553))})}), listed({listed({d_65554, Value((1.3 + b_65553))}), listed({add(d_65554, Value(0.24)), Value((0.6 + b_65553))})})}), get(T4_65542, NM(205), SITE(98224)), Value(0.7)}; invoke(t147453, NM(213), SITE(98225), t147454, uint32_t(3)); }); });
(void)({ const Value t147455 = P14_65552; ({ const Value t147456[] = {listed({listed({Value((num(d_65554) - 0.3)), Value((0.62 + b_65553))}), listed({Value((num(d_65554) - 0.22)), Value((0.24 + b_65553))}), listed({add(d_65554, Value(0.22)), Value((0.24 + b_65553))}), listed({add(d_65554, Value(0.3)), Value((0.62 + b_65553))})}), ({ const Value t147457 = T4_65542; ({ const Value t147458[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t147457, NM(143), SITE(98226), t147458, uint32_t(1)); }); })}; invoke(t147455, NM(211), SITE(98227), t147456, uint32_t(2)); }); });
(void)({ const Value t147459 = P14_65552; ({ const Value t147460[] = {({ const Value t147461[] = {add(get(q2_65541, NM(92), SITE(98228)), d_65554), d_65554, Value((0.74 + b_65553)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t147461, uint32_t(7)); }), ({ const Value t147462 = T4_65542; ({ const Value t147463[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t147462, NM(143), SITE(98229), t147463, uint32_t(1)); }); })}; invoke(t147459, NM(211), SITE(98230), t147460, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t147464 = a2_65548; set(get(K_65540, NM(110), SITE(98231)), NM(163), t147464, SITE(98232)); t147464; });
}
} }
return undefined;
}
// dragonboat 73742
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65730 = c[0]; Value q2_65731 = c[1]; Value T4_65732 = c[2]; 
Value river4_65733 = ({ const Value t147995 = ({ Value t147992; t147992 = ({ const Value t147994 = get(({ Value t147993 = get(K_65730, NM(351), SITE(98591)); element(t147993, get(K_65730, NM(352), SITE(98592))); }), NM(400), SITE(98593)); if (t147994.none()) goto L147991; get(t147994, NM(401), SITE(98594)); }); L147991: t147992; }); truthy(t147995) ? t147995 : Value(0.0); }); Value z_65734 = get(q2_65731, NM(88), SITE(98595)); double dir_65735 = (less(({ const Value t147996 = T4_65732; ({ const Value t147997[] = {Value(1.0)}; invoke(t147996, NM(108), SITE(98596), t147997, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65736 = (Jmod((Jmod(({ double t148000 = (num(get(K_65730, NM(105), SITE(98597))) * 3.4); (t148000 + (num(({ const Value t147998 = T4_65732; ({ const Value t147999[] = {Value(2.0)}; invoke(t147998, NM(108), SITE(98598), t147999, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_65737 = ({ Value t148001 = get(K_65730, NM(166), SITE(98599)); (num(t148001) / num(add(z_65734, get(K_65730, NM(257), SITE(98600))))); }); Value P14_65738 = ({ const Value t148002[] = {K_65730, ({ const Value t148003 = K_65730; ({ const Value t148004[] = {add(get(q2_65731, NM(64), SITE(98601)), Value((dir_65735 * u_65736))), z_65734}; invoke(t148003, NM(268), SITE(98602), t148004, uint32_t(2)); }); }), ({ const Value t148005 = K_65730; ({ const Value t148006[] = {river4_65733, z_65734}; invoke(t148005, NM(269), SITE(98603), t148006, uint32_t(2)); }); }), Value(m3_65737), get(T4_65732, NM(205), SITE(98604)), Value(dir_65735)}; call(G.pen5_2078, undefined, t148002, uint32_t(6)); }); Value f3_65739 = get(T4_65732, NM(143), SITE(98605)); double b_65740 = (num(get(K_65730, NM(105), SITE(98606))) * 5.4); const Value t148007 = K_65730; needObject(t148007); Value c2_65741 = get(t148007, NM(110), SITE(98607)); Value a2_65742 = get(c2_65741, NM(163), SITE(98608));
(void)({ const double t148009 = (num(a2_65742) * num(({ const Value t148008[] = {Value(std::fabs(u_65736)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t148008, uint32_t(3)); }))); set(c2_65741, NM(163), Value(t148009), SITE(98609)); t148009; });
(void)({ const double t148010 = 0.9; set(c2_65741, NM(144), Value(t148010), SITE(98610)); t148010; });
(void)({ const Value t148011[] = {K_65730, ({ const Value t148012 = P14_65738; ({ const Value t148013[] = {Value(0.0)}; invoke(t148012, NM(90), SITE(98611), t148013, uint32_t(1)); }); }), ({ const Value t148014 = P14_65738; ({ const Value t148015[] = {Value(0.0)}; invoke(t148014, NM(207), SITE(98612), t148015, uint32_t(1)); }); }), Value((19.0 * m3_65737)), Value((0.8 * m3_65737))}; call(G.mirrorOf_2125, undefined, t148011, uint32_t(5)); });
(void)({ const Value t148016 = P14_65738; ({ const Value t148017[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t148018[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_65739, undefined, t148018, uint32_t(1)); })}; invoke(t148016, NM(461), SITE(98613), t148017, uint32_t(2)); }); });
(void)({ const Value t148019 = P14_65738; ({ const Value t148020[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t148021[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_65739, undefined, t148021, uint32_t(1)); }), Value(1.2)}; invoke(t148019, NM(213), SITE(98614), t148020, uint32_t(3)); }); });
(void)({ const Value t148022 = P14_65738; ({ const Value t148023[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t148024[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_65739, undefined, t148024, uint32_t(1)); })}; invoke(t148022, NM(461), SITE(98615), t148023, uint32_t(2)); }); });
(void)({ const Value t148025 = P14_65738; ({ const Value t148026[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t148027[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_65739, undefined, t148027, uint32_t(1)); }), Value(1.4)}; invoke(t148025, NM(213), SITE(98616), t148026, uint32_t(3)); }); });
(void)({ const Value t148028 = P14_65738; ({ const Value t148029[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t148030[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_65739, undefined, t148030, uint32_t(1)); }), Value(false)}; invoke(t148028, NM(215), SITE(98617), t148029, uint32_t(5)); }); });
{ double e_65743 = 0.0;
for (; (e_65743 < 9.0); (e_65743 = (e_65743 + 1.0))) {
{
double x_65744 = ((-6.4) + (e_65743 * 1.45)); double s2_65745 = (std::sin(b_65740) * 0.3);
(void)({ const Value t148032 = P14_65738; ({ const Value t148033[] = {listed({listed({Value((x_65744 - 0.2)), Value(0.5)}), listed({Value(((x_65744 - 0.08) + (s2_65745 * 0.5))), Value(1.24)}), listed({Value(((x_65744 + 0.22) + (s2_65745 * 0.5))), Value(1.24)}), listed({Value((x_65744 + 0.22)), Value(0.5)})}), ({ const Value t148034[] = {(truthy(double(i32(e_65743) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_65739, undefined, t148034, uint32_t(1)); }), Value(false)}; invoke(t148032, NM(211), SITE(98618), t148033, uint32_t(3)); }); });
(void)({ const Value t148035 = P14_65738; ({ const Value t148036[] = {Value(((x_65744 + 0.1) + (s2_65745 * 0.6))), Value(1.42), Value(0.13), ({ const Value t148037[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65739, undefined, t148037, uint32_t(1)); }), Value(false)}; invoke(t148035, NM(215), SITE(98619), t148036, uint32_t(5)); }); });
(void)({ const Value t148038 = P14_65738; ({ const Value t148039[] = {listed({listed({listed({Value(((x_65744 + 0.2) + (s2_65745 * 0.5))), Value(1.1)}), listed({Value(((x_65744 + 0.5) + (s2_65745 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_65740))))))})})}), get(T4_65732, NM(205), SITE(98620)), Value(1.0)}; invoke(t148038, NM(213), SITE(98621), t148039, uint32_t(3)); }); });
}
} }
(void)({ const Value t148040 = a2_65742; set(c2_65741, NM(163), t148040, SITE(98622)); t148040; });
return undefined;
}
// species 76185
Value w10860(const Call& c) { (void)c;     Value r_66734 = c[0]; 
return (less(r_66734, Value(0.7), 0) ? listed({TX(7622), Value(8.0), Value(14.0)}) : listed({TX(1963), Value(4.0), Value(7.0)}));
}
// function 76552
Value w10876(const Call& c) { (void)c;   const Value l_66761 = c.fn->held_()[0]; const Value S37_66760 = c.fn->held_()[1];   
return ({ const Value t150564 = l_66761; ({ const Value t150565[] = {Value(function(w10877, "", 2, {S37_66760}, 2))}; invoke(t150564, NM(12), SITE(100065), t150565, uint32_t(1)); }); });
}
// function 77080
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value e_67088 = c[0]; 
return ({ const Value t151401 = ({ const Value t151400[] = {e_67088}; call(G.early_2282, undefined, t151400, uint32_t(1)); }); !truthy(t151401) ? t151401 : Value(less(get(get(e_67088, NM(102), SITE(100498)), NM(83), SITE(100499)), Value(0.3), 0)); });
}
// pier 78473
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value K_67323 = c[0]; Value i_67324 = c[1]; Value T4_67325 = c[2]; 
const Value t151761 = K_67323; needObject(t151761); Value c2_67326 = get(t151761, NM(110), SITE(100707)); Value css11_67327 = get(t151761, NM(198), SITE(100708)); Value L2_67328 = get(t151761, NM(154), SITE(100709)); Value ink_67330 = get(T4_67325, NM(204), SITE(100710));
(void)({ const double t151762 = 0.9; set(c2_67326, NM(144), Value(t151762), SITE(100711)); t151762; });
(void)({ const Value t151763 = ink_67330; set(c2_67326, NM(140), t151763, SITE(100712)); t151763; });
Value Z6_67332 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_67333 = 5.2;
{ double e_67341 = (num(lengthOf(Z6_67332, SITE(100713))) - 1.0);
for (; (e_67341 >= 0.0); (e_67341 = (e_67341 - 1.0))) {
{
Value z_67342 = element(Z6_67332, e_67341); double m3_67343 = ({ Value t151765 = get(K_67323, NM(166), SITE(100714)); (num(t151765) / num(add(z_67342, get(K_67323, NM(257), SITE(100715))))); });
(void)({ const Value t151766 = c2_67326; invoke(t151766, NM(141), SITE(100716), nullptr, uint32_t(0)); });
for (Walk t151767(listed({Value((-2.6)), Value(2.6)})); t151767.next();) { Value x_67344 = t151767.now();
{
const Value t151768 = listOf(f11036(z_67342, x_67344, Value(D9_67333), K_67323, i_67324)); Value px3_67345 = element(t151768, 0.0); Value py2_67346 = element(t151768, 1.0); const Value t151769 = listOf(f11036(z_67342, x_67344, Value((less(z_67342, Value(112.0), 0) ? 0.8 : 0.0)), K_67323, i_67324)); Value y02_67347 = element(t151769, 1.0);
(void)({ const Value t151770 = c2_67326; ({ const Value t151771[] = {Value((num(px3_67345) - (0.22 * m3_67343))), py2_67346, Value((0.44 * m3_67343)), Value((num(y02_67347) - num(py2_67346)))}; invoke(t151770, NM(235), SITE(100717), t151771, uint32_t(4)); }); });
}
}
(void)({ const Value t151772 = f11037(z_67342, css11_67327, K_67323, L2_67328); set(c2_67326, NM(49), t151772, SITE(100718)); t151772; });
(void)({ const Value t151773 = c2_67326; invoke(t151773, NM(143), SITE(100719), nullptr, uint32_t(0)); });
(void)({ const Value t151774 = c2_67326; invoke(t151774, NM(145), SITE(100720), nullptr, uint32_t(0)); });
(void)({ const Value t151775 = c2_67326; invoke(t151775, NM(141), SITE(100721), nullptr, uint32_t(0)); });
for (Walk t151776(listed({Value((-1.0)), Value(1.0)})); t151776.next();) { Value d_67348 = t151776.now();
{
(void)({ const Value t151777 = c2_67326; ({ Arr* t151778 = array(1); spread(t151778, f11036(z_67342, Value(((-2.6) * num(d_67348))), Value(1.6), K_67323, i_67324)); const Value t151778r = invoke(t151777, NM(148), SITE(100722), t151778->a, uint32_t(t151778->n)); keep(t151778); t151778r; }); });
(void)({ const Value t151779 = c2_67326; ({ Arr* t151780 = array(1); spread(t151780, f11036(z_67342, Value((2.6 * num(d_67348))), Value((D9_67333 - 0.8)), K_67323, i_67324)); const Value t151780r = invoke(t151779, NM(147), SITE(100723), t151780->a, uint32_t(t151780->n)); keep(t151780); t151780r; }); });
}
}
(void)({ const Value t151781 = c2_67326; invoke(t151781, NM(145), SITE(100724), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t151782 = c2_67326; invoke(t151782, NM(141), SITE(100725), nullptr, uint32_t(0)); });
(void)({ const Value t151783 = c2_67326; ({ Arr* t151784 = array(1); spread(t151784, f11036(element(Z6_67332, 0.0), Value((-3.0)), Value(D9_67333), K_67323, i_67324)); const Value t151784r = invoke(t151783, NM(148), SITE(100726), t151784->a, uint32_t(t151784->n)); keep(t151784); t151784r; }); });
(void)({ const Value t151785 = c2_67326; ({ Arr* t151786 = array(1); spread(t151786, f11036(Value(330.0), Value((-3.0)), Value(D9_67333), K_67323, i_67324)); const Value t151786r = invoke(t151785, NM(147), SITE(100727), t151786->a, uint32_t(t151786->n)); keep(t151786); t151786r; }); });
(void)({ const Value t151787 = c2_67326; ({ Arr* t151788 = array(1); spread(t151788, f11036(Value(330.0), Value(3.0), Value(D9_67333), K_67323, i_67324)); const Value t151788r = invoke(t151787, NM(147), SITE(100728), t151788->a, uint32_t(t151788->n)); keep(t151788); t151788r; }); });
(void)({ const Value t151789 = c2_67326; ({ Arr* t151790 = array(1); spread(t151790, f11036(element(Z6_67332, 0.0), Value(3.0), Value(D9_67333), K_67323, i_67324)); const Value t151790r = invoke(t151789, NM(147), SITE(100729), t151790->a, uint32_t(t151790->n)); keep(t151790); t151790r; }); });
(void)({ const Value t151791 = c2_67326; invoke(t151791, NM(146), SITE(100730), nullptr, uint32_t(0)); });
(void)({ const Value t151792 = f11037(Value(110.0), css11_67327, K_67323, L2_67328); set(c2_67326, NM(49), t151792, SITE(100731)); t151792; });
(void)({ const Value t151793 = c2_67326; invoke(t151793, NM(143), SITE(100732), nullptr, uint32_t(0)); });
(void)({ const Value t151794 = c2_67326; invoke(t151794, NM(145), SITE(100733), nullptr, uint32_t(0)); });
(void)({ const Value t151795 = c2_67326; invoke(t151795, NM(141), SITE(100734), nullptr, uint32_t(0)); });
for (Walk t151796(listed({Value((-3.0)), Value(3.0)})); t151796.next();) { Value x_67349 = t151796.now();
for (Walk t151797(listed({Value(0.55), Value(1.1)})); t151797.next();) { Value h4_67350 = t151797.now();
{
(void)({ const Value t151798 = c2_67326; ({ Arr* t151799 = array(1); spread(t151799, ({ Value t151800 = element(Z6_67332, 0.0); f11036(t151800, x_67349, add(Value(D9_67333), h4_67350), K_67323, i_67324); })); const Value t151799r = invoke(t151798, NM(148), SITE(100735), t151799->a, uint32_t(t151799->n)); keep(t151799); t151799r; }); });
(void)({ const Value t151801 = c2_67326; ({ Arr* t151802 = array(1); spread(t151802, f11036(Value(330.0), x_67349, add(Value(D9_67333), h4_67350), K_67323, i_67324)); const Value t151802r = invoke(t151801, NM(147), SITE(100736), t151802->a, uint32_t(t151802->n)); keep(t151802); t151802r; }); });
}
}
}
for (Walk t151803(Z6_67332); t151803.next();) { Value z_67351 = t151803.now();
for (Walk t151804(listed({Value((-3.0)), Value(3.0)})); t151804.next();) { Value x_67352 = t151804.now();
{
(void)({ const Value t151805 = c2_67326; ({ Arr* t151806 = array(1); spread(t151806, f11036(z_67351, x_67352, Value(D9_67333), K_67323, i_67324)); const Value t151806r = invoke(t151805, NM(148), SITE(100737), t151806->a, uint32_t(t151806->n)); keep(t151806); t151806r; }); });
(void)({ const Value t151807 = c2_67326; ({ Arr* t151808 = array(1); spread(t151808, f11036(z_67351, x_67352, Value((D9_67333 + 1.1)), K_67323, i_67324)); const Value t151808r = invoke(t151807, NM(147), SITE(100738), t151808->a, uint32_t(t151808->n)); keep(t151808); t151808r; }); });
}
}
}
(void)({ const Value t151809 = c2_67326; invoke(t151809, NM(145), SITE(100739), nullptr, uint32_t(0)); });
Value E2_67334 = ({ const Value t151810[] = {K_67323, ({ const Value t151811 = K_67323; ({ const Value t151812[] = {get(i_67324, NM(64), SITE(100740)), Value(330.0)}; invoke(t151811, NM(268), SITE(100741), t151812, uint32_t(2)); }); }), ({ const Value t151813 = K_67323; ({ const Value t151814[] = {Value(D9_67333), Value(330.0)}; invoke(t151813, NM(269), SITE(100742), t151814, uint32_t(2)); }); }), Value(({ Value t151815 = get(K_67323, NM(166), SITE(100743)); (num(t151815) / num(add(Value(330.0), get(K_67323, NM(257), SITE(100744))))); })), ink_67330}; call(G.pen5_2078, undefined, t151810, uint32_t(5)); }); Value mat5_67335 = get(T4_67325, NM(206), SITE(100745));
(void)({ const Value t151816 = E2_67334; ({ const Value t151817[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t151818[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_67335, undefined, t151818, uint32_t(1)); })}; invoke(t151816, NM(212), SITE(100746), t151817, uint32_t(5)); }); });
(void)({ const Value t151819 = E2_67334; ({ const Value t151820[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t151821[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_67335, undefined, t151821, uint32_t(1)); })}; invoke(t151819, NM(212), SITE(100747), t151820, uint32_t(5)); }); });
(void)({ const Value t151822 = E2_67334; ({ const Value t151823[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t151824[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_67335, undefined, t151824, uint32_t(1)); })}; invoke(t151822, NM(211), SITE(100748), t151823, uint32_t(2)); }); });
(void)({ const Value t151825 = E2_67334; ({ const Value t151826[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t151827[] = {K_67323, ({ const Value t151828 = T4_67325; ({ const Value t151829[] = {Value(2.0)}; invoke(t151828, NM(108), SITE(100749), t151829, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t151827, uint32_t(2)); })}; invoke(t151825, NM(212), SITE(100750), t151826, uint32_t(5)); }); });
(void)({ const Value t151830 = E2_67334; ({ const Value t151831[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t151832[] = {K_67323, ({ const Value t151833 = T4_67325; ({ const Value t151834[] = {Value(3.0)}; invoke(t151833, NM(108), SITE(100751), t151834, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t151832, uint32_t(2)); })}; invoke(t151830, NM(212), SITE(100752), t151831, uint32_t(5)); }); });
{ double e_67353 = 3.0;
for (; (e_67353 >= 0.0); (e_67353 = (e_67353 - 1.0))) {
{
double z_67354 = (104.0 + (40.0 * e_67353)); double m3_67355 = ({ Value t151836 = get(K_67323, NM(166), SITE(100753)); (num(t151836) / num(add(Value(z_67354), get(K_67323, NM(257), SITE(100754))))); }); const Value t151837 = listOf(f11036(Value(z_67354), Value(2.3), Value(D9_67333), K_67323, i_67324)); Value x_67356 = element(t151837, 0.0); Value y_67357 = element(t151837, 1.0);
if ((less(({ const Value t151838 = T4_67325; ({ const Value t151839[] = {Value((20.0 + e_67353))}; invoke(t151838, NM(108), SITE(100755), t151839, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_67328, NM(189), SITE(100756)), Value(0.9), 0))) {
{
Value Q_67358 = ({ const Value t151840[] = {K_67323, x_67356, y_67357, Value(m3_67355), ink_67330}; call(G.pen5_2078, undefined, t151840, uint32_t(5)); });
(void)({ const Value t151841 = Q_67358; ({ const Value t151842[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t151843[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_67335, undefined, t151843, uint32_t(1)); }), Value(false)}; invoke(t151841, NM(212), SITE(100757), t151842, uint32_t(6)); }); });
(void)({ const Value t151844 = Q_67358; ({ const Value t151845[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t151846[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_67335, undefined, t151846, uint32_t(1)); }), Value(false)}; invoke(t151844, NM(215), SITE(100758), t151845, uint32_t(5)); }); });
(void)({ const Value t151847 = Q_67358; ({ const Value t151848[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t151849[] = {({ Value t151851 = G.SHADE_2311; element(t151851, Jmod(num(({ Value t151850 = get(i_67324, NM(86), SITE(100759)); add(t151850, Value(e_67353)); })), 6.0)); })}; call(mat5_67335, undefined, t151849, uint32_t(1)); }), Value(false)}; invoke(t151847, NM(212), SITE(100760), t151848, uint32_t(6)); }); });
(void)({ const Value t151852 = Q_67358; ({ const Value t151853[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_67333))})})}), ({ const Value t151854[] = {get(K_67323, NM(204), SITE(100761)), Value(0.5)}; call(css11_67327, undefined, t151854, uint32_t(2)); }), Value(0.7)}; invoke(t151852, NM(213), SITE(100762), t151853, uint32_t(3)); }); });
}
}
}
} }
Value F6_67336 = ({ const Value t151855[] = {K_67323, ({ const Value t151856 = K_67323; ({ const Value t151857[] = {get(i_67324, NM(64), SITE(100763)), Value(96.0)}; invoke(t151856, NM(268), SITE(100764), t151857, uint32_t(2)); }); }), ({ const Value t151858 = K_67323; ({ const Value t151859[] = {Value(D9_67333), Value(96.0)}; invoke(t151858, NM(269), SITE(100765), t151859, uint32_t(2)); }); }), Value(({ Value t151860 = get(K_67323, NM(166), SITE(100766)); (num(t151860) / num(add(Value(96.0), get(K_67323, NM(257), SITE(100767))))); })), ink_67330}; call(G.pen5_2078, undefined, t151855, uint32_t(5)); });
(void)({ const Value t151861 = F6_67336; ({ const Value t151862[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t151863[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_67335, undefined, t151863, uint32_t(1)); })}; invoke(t151861, NM(212), SITE(100768), t151862, uint32_t(5)); }); });
(void)({ const Value t151864 = F6_67336; ({ const Value t151865[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t151866[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_67335, undefined, t151866, uint32_t(1)); }), Value(1.6)}; invoke(t151864, NM(213), SITE(100769), t151865, uint32_t(3)); }); });
(void)({ const Value t151867 = F6_67336; ({ const Value t151868[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t151869[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_67335, undefined, t151869, uint32_t(1)); })}; invoke(t151867, NM(212), SITE(100770), t151868, uint32_t(5)); }); });
(void)({ const Value t151870 = F6_67336; ({ const Value t151871[] = {({ Value t151872 = listed({TX(7744), TX(7745), TX(7746)}); element(t151872, Jmod(num(get(i_67324, NM(86), SITE(100771))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t151873[] = {G.WHITE15_2304, Value(0.95)}; call(css11_67327, undefined, t151873, uint32_t(2)); })}; invoke(t151870, NM(60), SITE(100772), t151871, uint32_t(5)); }); });
(void)({ const Value t151874[] = {K_67323, F6_67336, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t151874, uint32_t(4)); });
{ double e_67359 = 1.0;
for (; ({ double t151876 = e_67359; less(Value(t151876), lengthOf(Z6_67332, SITE(100773)), 0); }); (void)(e_67359 = (e_67359 + 2.0))) {
{
double m3_67360 = ({ Value t151878 = get(K_67323, NM(166), SITE(100774)); (num(t151878) / num(({ Value t151877 = element(Z6_67332, e_67359); add(t151877, get(K_67323, NM(257), SITE(100775))); }))); }); const Value t151879 = listOf(f11036(element(Z6_67332, e_67359), Value((-3.0)), Value((D9_67333 + 3.0)), K_67323, i_67324)); Value x_67361 = element(t151879, 0.0); Value y_67362 = element(t151879, 1.0);
(void)({ const Value t151880[] = {K_67323, made(SHAPE(1714), {Value(m3_67360), Value(function(w11038, "X", 0, {x_67361}, 2)), Value(function(w11039, "Y", 0, {y_67362}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t151880, uint32_t(4)); });
}
} }
return undefined;
}
// keydeer 79617
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_68145 = c[0]; Value q2_68146 = c[1]; Value T4_68147 = c[2]; 
double n3_68148 = (1.0 + double(i32((num(({ const Value t154424 = T4_68147; ({ const Value t154425[] = {Value(1.0)}; invoke(t154424, NM(108), SITE(102340), t154425, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68150 = 0.0;
for (; (j_68150 < n3_68148); (j_68150 = (j_68150 + 1.0))) {
(void)({ const Value t154427 = K_68145; ({ const Value t154428[] = {TX(1809), ({ Value t154429 = get(q2_68146, NM(64), SITE(102341)); add(t154429, Value((j_68150 * 1.8))); }), ({ Value t154430 = get(q2_68146, NM(88), SITE(102342)); add(t154430, Value((0.4 * j_68150))); }), made(SHAPE(1722), {Value((less(({ const Value t154431 = T4_68147; ({ const Value t154432[] = {Value((4.0 + j_68150))}; invoke(t154431, NM(108), SITE(102343), t154432, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154433 = (num(get(K_68145, NM(105), SITE(102344))) * 0.3); (t154433 + (j_68150 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(7817), Value(({ double t154434 = (num(get(K_68145, NM(105), SITE(102345))) * 2.0); (t154434 + j_68150); }))})}; invoke(t154427, NM(926), SITE(102346), t154428, uint32_t(4)); }); });
} }
Value P14_68149 = ({ const Value t154435[] = {K_68145, T4_68147}; call(G.small5_2316, undefined, t154435, uint32_t(2)); });
(void)({ const Value t154436 = P14_68149; ({ const Value t154437[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t154438 = T4_68147; ({ const Value t154439[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154438, NM(143), SITE(102347), t154439, uint32_t(1)); }); }), Value(1.6)}; invoke(t154436, NM(213), SITE(102348), t154437, uint32_t(3)); }); });
(void)({ const Value t154440 = P14_68149; ({ const Value t154441[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t154442 = T4_68147; ({ const Value t154443[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t154442, NM(143), SITE(102349), t154443, uint32_t(1)); }); })}; invoke(t154440, NM(211), SITE(102350), t154441, uint32_t(2)); }); });
(void)({ const Value t154444 = P14_68149; ({ const Value t154445[] = {TX(7818), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t154446 = K_68145; ({ const Value t154447[] = {G.BLACK14_2306}; invoke(t154446, NM(198), SITE(102351), t154447, uint32_t(1)); }); })}; invoke(t154444, NM(60), SITE(102352), t154445, uint32_t(5)); }); });
return undefined;
}
// towngate 81266
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68824 = c[0]; Value i_68825 = c[1]; Value T4_68826 = c[2]; 
Value P14_68827 = ({ const Value t156353[] = {K_68824, i_68825, T4_68826}; call(G.PT3_2380, undefined, t156353, uint32_t(3)); }); Value mat5_68828 = ({ const Value t156354[] = {K_68824}; call(G.near6_2075, undefined, t156354, uint32_t(1)); }); Value st4_68829 = ({ const Value t156355[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_68828, undefined, t156355, uint32_t(1)); });
for (Walk t156356(listed({Value((-1.0)), Value(1.0)})); t156356.next();) { Value d_68830 = t156356.now();
{
(void)({ const Value t156357 = P14_68827; ({ const Value t156358[] = {Value((less(d_68830, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_68829}; invoke(t156357, NM(212), SITE(103507), t156358, uint32_t(5)); }); });
double x_68831 = (num(d_68830) * 3.4);
(void)({ const Value t156359 = P14_68827; ({ const Value t156360[] = {Value((x_68831 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_68829}; invoke(t156359, NM(212), SITE(103508), t156360, uint32_t(5)); }); });
(void)({ const Value t156361 = P14_68827; ({ const Value t156362[] = {Value((x_68831 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_68829}; invoke(t156361, NM(212), SITE(103509), t156362, uint32_t(5)); }); });
(void)({ const Value t156363 = P14_68827; ({ const Value t156364[] = {Value((x_68831 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_68829}; invoke(t156363, NM(212), SITE(103510), t156364, uint32_t(5)); }); });
(void)({ const Value t156365 = P14_68827; ({ const Value t156366[] = {listed({listed({Value((x_68831 - 1.4)), Value(6.3)}), listed({Value(x_68831), Value(8.2)}), listed({Value((x_68831 + 1.4)), Value(6.3)})}), st4_68829}; invoke(t156365, NM(211), SITE(103511), t156366, uint32_t(2)); }); });
(void)({ const Value t156367 = P14_68827; ({ const Value t156368[] = {Value(x_68831), Value(8.7), Value(0.55), st4_68829}; invoke(t156367, NM(215), SITE(103512), t156368, uint32_t(4)); }); });
(void)({ const Value t156369 = P14_68827; ({ const Value t156370[] = {listed({listed({Value((x_68831 - 0.3)), Value(9.1)}), listed({Value((x_68831 - 0.2)), Value(9.6)}), listed({Value(x_68831), Value(9.3)}), listed({Value((x_68831 + 0.2)), Value(9.6)}), listed({Value((x_68831 + 0.3)), Value(9.1)})}), st4_68829}; invoke(t156369, NM(211), SITE(103513), t156370, uint32_t(2)); }); });
(void)({ const Value t156371 = P14_68827; ({ const Value t156372[] = {Value((less(d_68830, Value(0.0), 1) ? (x_68831 + 0.5) : (x_68831 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t156373[] = {K_68824, Value(0.1)}; call(G.dark2_2381, undefined, t156373, uint32_t(2)); }), Value(false)}; invoke(t156371, NM(212), SITE(103514), t156372, uint32_t(6)); }); });
}
}
for (Walk t156374(listed({Value((-14.0)), Value(13.6)})); t156374.next();) { Value x_68832 = t156374.now();
(void)({ double t156376 = double(i32(num(add(get(i_68825, NM(86), SITE(103515)), x_68832))) & i32(1023.0)); f2823(K_68824, P14_68827, x_68832, Value(8.0), Value(t156376), ({ const Value t156375[] = {G.LEAF2_2375}; call(mat5_68828, undefined, t156375, uint32_t(1)); }), TX(2043)); });
}
(void)({ Value t156378 = get(i_68825, NM(86), SITE(103516)); f2823(K_68824, P14_68827, Value(19.0), Value(10.0), t156378, ({ const Value t156377[] = {G.OAK_2376}; call(mat5_68828, undefined, t156377, uint32_t(1)); }), TX(2034)); });
(void)({ const Value t156379[] = {K_68824, P14_68827, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156379, uint32_t(6)); });
return undefined;
}
// poolhotel 82724
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_69778 = c[0]; Value i_69779 = c[1]; Value T4_69780 = c[2]; 
Value P14_69781 = ({ const Value t159311[] = {K_69778, get(T4_69780, NM(90), SITE(105108)), add(({ const Value t159312 = K_69778; ({ const Value t159313[] = {({ const Value t159314 = get(K_69778, NM(101), SITE(105109)); ({ const Value t159315[] = {get(i_69779, NM(64), SITE(105110))}; invoke(t159314, NM(344), SITE(105111), t159315, uint32_t(1)); }); }), get(i_69779, NM(88), SITE(105112))}; invoke(t159312, NM(269), SITE(105113), t159313, uint32_t(2)); }); }), Value(1.0)), get(T4_69780, NM(200), SITE(105114)), get(T4_69780, NM(204), SITE(105115))}; call(G.pen5_2078, undefined, t159311, uint32_t(5)); }); Value mat5_69782 = ({ const Value t159316[] = {K_69778}; call(G.near6_2075, undefined, t159316, uint32_t(1)); }); const Value t159317 = K_69778; needObject(t159317); Value L2_69783 = get(t159317, NM(154), SITE(105116)); double w_69784 = 52.0; double a2_69785 = (-26.0); Value wall4_69786 = ({ const Value t159318[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_69782, undefined, t159318, uint32_t(1)); });
(void)({ const double t159319 = 0.9; set(get(K_69778, NM(110), SITE(105117)), NM(144), Value(t159319), SITE(105118)); t159319; });
(void)({ const Value t159320 = P14_69781; ({ const Value t159321[] = {listed({listed({Value(a2_69785), Value(0.0)}), listed({Value(a2_69785), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_69785 + w_69784)), Value(30.0)}), listed({Value((a2_69785 + w_69784)), Value(0.0)})}), wall4_69786}; invoke(t159320, NM(461), SITE(105119), t159321, uint32_t(2)); }); });
{ double f3_69787 = 0.0;
for (; (f3_69787 < 8.0); (f3_69787 = (f3_69787 + 1.0))) {
{
double y_69788 = (5.0 + (f3_69787 * 3.2));
(void)({ const Value t159323 = P14_69781; ({ const Value t159324[] = {listed({listed({Value((a2_69785 + 1.0)), Value(y_69788)}), listed({Value((a2_69785 + 1.0)), Value((y_69788 + 1.7))}), listed({Value(0.0), Value(((y_69788 + 1.7) + ((0.4 * f3_69787) / 2.0))), Value(((a2_69785 + w_69784) - 1.0)), Value((y_69788 + 1.7))}), listed({Value(((a2_69785 + w_69784) - 1.0)), Value(y_69788)}), listed({Value(0.0), Value((y_69788 + ((0.4 * f3_69787) / 2.0))), Value((a2_69785 + 1.0)), Value(y_69788)})}), ({ const Value t159325 = K_69778; ({ const Value t159326[] = {({ const Value t159327 = K_69778; ({ const Value t159328[] = {({ const Value t159329 = L2_69783; ({ const Value t159330[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t159329, NM(237), SITE(105120), t159330, uint32_t(1)); }); }), get(L2_69783, NM(246), SITE(105121)), Value(0.2)}; invoke(t159327, NM(199), SITE(105122), t159328, uint32_t(3)); }); })}; invoke(t159325, NM(198), SITE(105123), t159326, uint32_t(1)); }); }), Value(false)}; invoke(t159323, NM(461), SITE(105124), t159324, uint32_t(3)); }); });
if (less(get(L2_69783, NM(189), SITE(105125)), Value(0.01), 1)) {
{ double e_69789 = 0.0;
for (; (e_69789 < 16.0); (e_69789 = (e_69789 + 1.0))) {
{
Value on13_69790 = ({ const Value t159332 = L2_69783; ({ const Value t159333[] = {({ const Value t159334[] = {get(i_69779, NM(86), SITE(105126)), Value(f3_69787), Value(e_69789)}; call(G.hash_29, undefined, t159334, uint32_t(3)); }), ({ const Value t159335[] = {get(i_69779, NM(86), SITE(105127)), Value(e_69789), Value((f3_69787 + 9.0))}; call(G.hash_29, undefined, t159335, uint32_t(3)); })}; invoke(t159332, NM(239), SITE(105128), t159333, uint32_t(2)); }); });
if (less(on13_69790, Value(0.03), 1)) {
(void)({ const Value t159336 = P14_69781; ({ const Value t159337[] = {Value(((a2_69785 + 2.0) + (e_69789 * 3.1))), Value(((y_69788 + 0.1) + ({ double t159338 = (0.2 * f3_69787); (t159338 * (1.0 - (std::fabs((e_69789 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t159339 = K_69778; ({ const Value t159340[] = {G.WARM16_2430, Value((0.84 * num(on13_69790)))}; invoke(t159339, NM(198), SITE(105129), t159340, uint32_t(2)); }); }), Value(false)}; invoke(t159336, NM(212), SITE(105130), t159337, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t159341 = P14_69781; ({ const Value t159342[] = {({ const Value t159343 = global(NM(136), SITE(105131)); ({ const Value t159344[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11396, "", 2, {Value(a2_69785)}, 2))}; invoke(t159343, NM(80), SITE(105132), t159344, uint32_t(2)); }); }), wall4_69786, Value(1.4)}; invoke(t159341, NM(213), SITE(105133), t159342, uint32_t(3)); }); });
(void)({ const Value t159345 = P14_69781; ({ const Value t159346[] = {Value((a2_69785 - 2.0)), Value(0.0), Value((w_69784 + 4.0)), Value(3.6), ({ const Value t159347[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_69782, undefined, t159347, uint32_t(1)); })}; invoke(t159345, NM(212), SITE(105134), t159346, uint32_t(5)); }); });
(void)({ const Value t159348 = P14_69781; ({ const Value t159349[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t159350 = K_69778; ({ const Value t159351[] = {({ const Value t159352 = K_69778; ({ const Value t159353[] = {({ const Value t159354 = L2_69783; ({ const Value t159355[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t159354, NM(237), SITE(105135), t159355, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t159356 = L2_69783; ({ const Value t159357[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159356, NM(81), SITE(105136), t159357, uint32_t(4)); }); }))))}; invoke(t159352, NM(199), SITE(105137), t159353, uint32_t(3)); }); })}; invoke(t159350, NM(198), SITE(105138), t159351, uint32_t(1)); }); })}; invoke(t159348, NM(212), SITE(105139), t159349, uint32_t(5)); }); });
(void)({ Value t159360 = get(i_69779, NM(86), SITE(105140)); f229(K_69778, P14_69781, Value((-9.0)), 0.0, 18.0, 3.2, t159360, ({ const Value t159358 = L2_69783; ({ const Value t159359[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159358, NM(81), SITE(105141), t159359, uint32_t(4)); }); })); });
(void)({ const Value t159361[] = {K_69778, P14_69781, TX(7897), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2073, NM(786), SITE(105142)), Value(1.0)}; call(G.neonText2_2081, undefined, t159361, uint32_t(8)); });
for (Walk t159362(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t159362.next();) { Value x_69793 = t159362.now();
(void)({ double t159364 = (10.0 + double(i32(num(x_69793)) & i32(3.0))); Value t159365 = add(x_69793, Value(40.0)); f2823(K_69778, P14_69781, x_69793, Value(t159364), t159365, ({ const Value t159363[] = {G.LEAF3_2431}; call(mat5_69782, undefined, t159363, uint32_t(1)); }), TX(2033)); });
}
(void)({ const Value t159366 = P14_69781; ({ const Value t159367[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t159368[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_69782, undefined, t159368, uint32_t(1)); })}; invoke(t159366, NM(212), SITE(105143), t159367, uint32_t(5)); }); });
(void)({ const Value t159369 = P14_69781; ({ const Value t159370[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t159371[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_69782, undefined, t159371, uint32_t(1)); }), Value(false)}; invoke(t159369, NM(212), SITE(105144), t159370, uint32_t(6)); }); });
(void)({ const Value t159372 = P14_69781; ({ const Value t159373[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t159374[] = {G.CREAM4_2432}; call(mat5_69782, undefined, t159374, uint32_t(1)); }), Value(1.6)}; invoke(t159372, NM(213), SITE(105145), t159373, uint32_t(3)); }); });
if (truthy(({ const Value t159375[] = {K_69778}; call(G.fair2_2444, undefined, t159375, uint32_t(1)); }))) {
{ double e_69794 = 0.0;
for (; (e_69794 < 4.0); (e_69794 = (e_69794 + 1.0))) {
{
(void)({ const Value t159377[] = {P14_69781, Value((13.0 + (e_69794 * 3.4))), ({ const Value t159378[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_69782, undefined, t159378, uint32_t(1)); }), Value(double(i32(e_69794) & i32(1.0)))}; call(G.lounger_2351, undefined, t159377, uint32_t(4)); });
(void)({ const Value t159379[] = {K_69778, P14_69781, Value((14.4 + (e_69794 * 3.4))), Value(2.3), ({ const Value t159380[] = {({ Value t159381 = G.SHADE_2311; element(t159381, e_69794); })}; call(mat5_69782, undefined, t159380, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2352, undefined, t159379, uint32_t(6)); });
}
} }
}
return undefined;
}
// day14 82752
Value w11397(const Call& c) { (void)c;     Value e_69795 = c[0]; 
return Value(less(get(e_69795, NM(189), SITE(105146)), Value(0.6), 0));
}
// function 83057
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value e_69859 = c[0]; 
return ({ const Value t159434 = ({ const Value t159433[] = {e_69859}; call(G.fair3_2456, undefined, t159433, uint32_t(1)); }); !truthy(t159434) ? t159434 : Value((less(get(e_69859, NM(308), SITE(105175)), Value(290.0), 1) || less(get(e_69859, NM(308), SITE(105176)), Value(150.0), 0))); });
}
// slide 84922
Value w11597(const Call& c) { (void)c;     Value B12_70589 = c[0]; 
(void)({ const Value t160758 = B12_70589; ({ const Value t160759[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t160758, NM(204), SITE(105883), t160759, uint32_t(3)); }); });
(void)({ const Value t160760 = B12_70589; ({ const Value t160761[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t160760, NM(204), SITE(105884), t160761, uint32_t(3)); }); });
{ double y_70590 = 0.4;
for (; (y_70590 < 3.4); (void)(y_70590 = (y_70590 + 0.36))) {
(void)({ const Value t160763 = B12_70589; ({ const Value t160764[] = {listed({listed({Value((-2.0)), Value(y_70590)}), listed({Value((-1.2)), Value(y_70590)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t160763, NM(204), SITE(105885), t160764, uint32_t(3)); }); });
} }
(void)({ const Value t160765 = B12_70589; ({ const Value t160766[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t160765, NM(212), SITE(105886), t160766, uint32_t(5)); }); });
(void)({ const Value t160767 = B12_70589; ({ const Value t160768[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t160767, NM(211), SITE(105887), t160768, uint32_t(2)); }); });
(void)({ const Value t160769 = B12_70589; ({ const Value t160770[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t160769, NM(204), SITE(105888), t160770, uint32_t(3)); }); });
(void)({ const Value t160771 = B12_70589; ({ const Value t160772[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t160771, NM(204), SITE(105889), t160772, uint32_t(3)); }); });
return undefined;
}
// flow 85462
Value w11661(const Call& c) { (void)c;     Value t_70823 = c[0]; Value v_70824 = c[1]; Value len_70825 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_70823) * num(v_70824)), num(len_70825))), len_70825)), num(len_70825)));
}
// ground 85496
Value w11678(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70865 = c.fn->held_()[0]; const Value d_70866 = c.fn->held_()[1];  Value X_70871 = c[0]; 
return Value((num(({ const Value t161423 = w_70865; ({ const Value t161424[] = {({ const Value t161425[] = {X_70871, get(d_70866, NM(64), SITE(106332)), get(d_70866, NM(65), SITE(106333))}; call(G.clamp_25, undefined, t161425, uint32_t(3)); })}; invoke(t161423, NM(344), SITE(106334), t161424, uint32_t(1)); }); })) - 0.35));
}
// watchers 88609
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_71401 = c[0]; Value i_71402 = c[1]; 
(void)({ const Value t162712 = K_71401; ({ const Value t162713[] = {made(SHAPE(472), {TX(2186), Value(Jmod(num(get(i_71402, NM(86), SITE(107099))), 90.0)), Value((num(get(i_71402, NM(64), SITE(107100))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8049), Value(0.0), Value(1.0), Value(true)}), get(i_71402, NM(88), SITE(107101)), Value(function(w11808, "", 1, {K_71401, i_71402}, 2))}; invoke(t162712, NM(1454), SITE(107102), t162713, uint32_t(3)); }); });
(void)({ const Value t162714[] = {K_71401, get(i_71402, NM(64), SITE(107103)), get(i_71402, NM(88), SITE(107104)), made(SHAPE(1784), {Value(1.0), element(G.HUE_2745, 0.0)})}; call(G.standing_2682, undefined, t162714, uint32_t(4)); });
(void)({ const Value t162715[] = {K_71401, add(get(i_71402, NM(64), SITE(107105)), Value(1.6)), get(i_71402, NM(88), SITE(107106)), made(SHAPE(1785), {Value(1.0), element(G.HUE_2745, 1.0), (truthy(Jmod(num(get(i_71402, NM(86), SITE(107107))), 3.0)) ? ({ 0.0; undefined; }) : TX(949))})}; call(G.standing_2682, undefined, t162715, uint32_t(4)); });
return undefined;
}
// function 89244
Value w11851(const Call& c) { (void)c;   const Value s2_71670 = c.fn->held_()[0];  Value q2_71673 = c[0]; 
return Value((less(s2_71670, Value((num(get(q2_71673, NM(75), SITE(107561))) - 210.0)), 1) && less(s2_71670, add(get(q2_71673, NM(76), SITE(107562)), Value(300.0)), 0)));
}
// pts 89896
Value w11898(const Call& c) { (void)c;     Value sd_71936 = c[0]; Value n3_71937 = c[1]; Value k_71938 = c[2]; 
return ({ const Value t164216 = global(NM(136), SITE(107957)); ({ const Value t164217[] = {made(SHAPE(10), {n3_71937}), Value(function(w11899, "", 2, {n3_71937, sd_71936, k_71938}, 2))}; invoke(t164216, NM(80), SITE(107958), t164217, uint32_t(2)); }); });
}
// highland 90244
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value X_72112 = c[0]; Value z_72113 = c[1]; Value base9_72114 = c[2]; Value k_72115 = c[3]; Value sd_72116 = c[4]; 
double u_72117 = ({ double t164645 = ({ double t164643 = (num(({ const Value t164641[] = {sd_72116, k_72115, Value((num(X_72112) / ((num(z_72113) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t164641, uint32_t(3)); })) * 0.74); (t164643 + (num(({ const Value t164642[] = {sd_72116, add(k_72115, Value(40.0)), Value((num(X_72112) / ((num(z_72113) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t164642, uint32_t(3)); })) * 0.24)); }); (t164645 + (0.03 * num(({ const Value t164644[] = {sd_72116, add(k_72115, Value(80.0)), Value((num(X_72112) / ((num(z_72113) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t164644, uint32_t(3)); })))); });
return Value(({ double t164654 = ({ double t164649 = (num(base9_72114) - 0.5); (t164649 - ({ double t164648 = (5.0 * num(({ const Value t164646[] = {z_72113, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t164646, uint32_t(3)); }))); (t164648 * (1.0 - num(({ const Value t164647[] = {z_72113, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t164647, uint32_t(3)); })))); })); }); (t164654 + (({ Value t164653 = ({ const Value t164650[] = {z_72113}; call(G.upTo_2769, undefined, t164650, uint32_t(1)); }); (num(t164653) * num(({ const Value t164651[] = {({ const Value t164652[] = {Value(u_72117), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t164652, uint32_t(3)); })}; call(G.S11_2766, undefined, t164651, uint32_t(1)); }))); }) * 0.95)); }));
}
// mod2 91343
Value w12030(const Call& c) { (void)c;     Value a2_72620 = c[0]; Value n3_72621 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_72620), num(n3_72621))), n3_72621)), num(n3_72621)));
}
// fishmarket 94113
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_73440 = c[0]; Value i_73441 = c[1]; Value T4_73442 = c[2]; 
Value P14_73443 = ({ const Value t167401[] = {K_73440, T4_73442}; call(G.at6_2906, undefined, t167401, uint32_t(2)); }); Value f3_73444 = ({ const Value t167402[] = {K_73440}; call(G.near6_2075, undefined, t167402, uint32_t(1)); }); Value s2_73445 = get(i_73441, NM(86), SITE(109592)); Value t_73446 = ({ const Value t167403[] = {K_73440}; call(G.hourOf_2790, undefined, t167403, uint32_t(1)); });
(void)({ const Value t167404 = P14_73443; ({ const Value t167405[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t167406[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_73444, undefined, t167406, uint32_t(1)); })}; invoke(t167404, NM(212), SITE(109593), t167405, uint32_t(5)); }); });
(void)({ const Value t167407 = P14_73443; ({ const Value t167408[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t167409 = K_73440; ({ const Value t167410[] = {({ const Value t167411 = K_73440; ({ const Value t167412[] = {({ const Value t167413 = get(K_73440, NM(154), SITE(109594)); ({ const Value t167414[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t167413, NM(237), SITE(109595), t167414, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t167415[] = {K_73440}; call(G.eve3_2801, undefined, t167415, uint32_t(1)); }))))}; invoke(t167411, NM(199), SITE(109596), t167412, uint32_t(3)); }); })}; invoke(t167409, NM(198), SITE(109597), t167410, uint32_t(1)); }); })}; invoke(t167407, NM(212), SITE(109598), t167408, uint32_t(5)); }); });
(void)({ const Value t167416 = P14_73443; ({ const Value t167417[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t167418[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_73444, undefined, t167418, uint32_t(1)); })}; invoke(t167416, NM(211), SITE(109599), t167417, uint32_t(2)); }); });
(void)({ const Value t167419 = P14_73443; ({ const Value t167420[] = {TX(8116), Value(0.0), Value(4.25), Value(1.05), ({ const Value t167421[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_73444, undefined, t167421, uint32_t(1)); })}; invoke(t167419, NM(60), SITE(109600), t167420, uint32_t(5)); }); });
{ double e_73447 = 0.0;
for (; (e_73447 < 14.0); (e_73447 = (e_73447 + 1.0))) {
{
double a2_73448 = ((-13.0) + (e_73447 * 1.9));
(void)({ const Value t167423 = P14_73443; ({ const Value t167424[] = {Value(a2_73448), Value(0.0), Value(1.5), Value(0.5), ({ const Value t167425[] = {({ Value t167426 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167426, double(i32(e_73447) & i32(1.0))); })}; call(f3_73444, undefined, t167425, uint32_t(1)); })}; invoke(t167423, NM(212), SITE(109601), t167424, uint32_t(5)); }); });
(void)({ const Value t167427 = P14_73443; ({ const Value t167428[] = {listed({listed({listed({Value((a2_73448 + 0.2)), Value(0.55)}), listed({Value((a2_73448 + 1.2)), Value(0.6)})})}), ({ const Value t167429[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_73444, undefined, t167429, uint32_t(1)); }), Value(1.6)}; invoke(t167427, NM(213), SITE(109602), t167428, uint32_t(3)); }); });
}
} }
if ((less(t_73446, Value(3.0), 1) && less(t_73446, Value(13.0), 0))) {
(void)({ const Value t167430[] = {K_73440, get(i_73441, NM(64), SITE(109603)), Value((num(get(i_73441, NM(88), SITE(109604))) - 0.6)), Value(5.0), s2_73445, Value(22.0), made(SHAPE(1819), {Value(1.0), TX(8117), TX(7578)})}; call(G.crowd_2908, undefined, t167430, uint32_t(7)); });
}
(void)({ const Value t167431[] = {K_73440, add(get(i_73441, NM(64), SITE(109605)), Value(19.0)), Value((num(get(i_73441, NM(88), SITE(109606))) - 2.0)), TX(2330), Value((-1.0)), s2_73445}; call(G.park3_2909, undefined, t167431, uint32_t(6)); });
{ double e_73449 = 0.0;
for (; (e_73449 < 4.0); (e_73449 = (e_73449 + 1.0))) {
(void)G.goes_2910;
} }
(void)({ const Value t167433[] = {K_73440, P14_73443, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8118), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2807, undefined, t167433, uint32_t(9)); });
return undefined;
}
// rim 94442
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value P14_73666 = c[1]; Value a2_73667 = c[2]; Value b_73668 = c[3]; Value y_73669 = c[4]; Value seed2_73670 = c[5]; Value n3_73671 = c[6]; 
Value f3_73672 = ({ const Value t168125[] = {K_73665}; call(G.near6_2075, undefined, t168125, uint32_t(1)); });
{ Box* e_73673 = box(Value(0.0));
for (bool t168126 = false;; t168126 = true) { if (t168126) { e_73673 = box(e_73673->v); (e_73673->v = Value((num(e_73673->v) + 1.0)));
 } if (!less(e_73673->v, n3_73671, 0)) break;
{
double w_73674 = ({ double t168128 = ((num(b_73668) - num(a2_73667)) / num(n3_73671)); (t168128 * (0.42 + (0.22 * num(({ const Value t168127[] = {seed2_73670, e_73673->v, Value(11.0)}; call(G.hash_29, undefined, t168127, uint32_t(3)); }))))); });
Value x_73675 = add(a2_73667, Value((({ double t168129 = (num(b_73668) - num(a2_73667)); (t168129 * num(add(e_73673->v, Value(0.5)))); }) / num(n3_73671)))); double h4_73676 = (0.34 + (0.2 * num(({ const Value t168130[] = {seed2_73670, e_73673->v, Value(12.0)}; call(G.hash_29, undefined, t168130, uint32_t(3)); }))));
(void)({ const Value t168131 = P14_73666; ({ const Value t168132[] = {({ const Value t168133 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t168134[] = {Value(function(w12186, "", 2, {x_73675, Value(w_73674), seed2_73670, Value(reinterpret_cast<uint64_t>(e_73673), 0), y_73669, Value(h4_73676)}, 2))}; invoke(t168133, NM(41), SITE(109946), t168134, uint32_t(1)); }); }), ({ const Value t168135[] = {(truthy(({ const bool t168137 = less(get(K_73665, NM(307), SITE(109947)), Value(0.4), 1); !t168137 ? Value(t168137) : Value(double(i32(num(e_73673->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t168136 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t168136, Jmod(num(e_73673->v), 3.0)); }))}; call(f3_73672, undefined, t168135, uint32_t(1)); })}; invoke(t168131, NM(211), SITE(109948), t168132, uint32_t(2)); }); });
}
} }
return undefined;
}
// add7 94647
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value o_73751 = c[0]; 
for (Keys t168276(o_73751); t168276.next();) { Value k_73752 = t168276.now();
(void)({ const Value t168278 = G.BEASTS_812; const Value t168279 = k_73752; Value t168277 = element(t168278, t168279); if (!truthy(t168277)) { t168277 = ({ const Value t168280[] = {element(o_73751, k_73752)}; call(G.P28_2942, undefined, t168280, uint32_t(1)); }); put(t168278, t168279, t168277); } t168277; });
}
return undefined;
}
// boars 95572
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_74430 = c[0]; Value q2_74431 = c[1]; Value T4_74432 = c[2]; 
(void)({ const Value t170289[] = {K_74430, get(q2_74431, NM(64), SITE(111188)), get(q2_74431, NM(88), SITE(111189)), get(q2_74431, NM(92), SITE(111190)), Value(30.0), Value(0.9), Value(object()), Value(function(w12307, "", 3, {K_74430, q2_74431}, 2))}; call(G.goes_2910, undefined, t170289, uint32_t(8)); });
return undefined;
}
// steamvent 95637
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K_74487 = c[0]; Value q2_74488 = c[1]; Value T4_74489 = c[2]; 
Value P14_74490 = ({ const Value t170412[] = {K_74487, T4_74489}; call(G.at7_2945, undefined, t170412, uint32_t(2)); }); Value f3_74491 = ({ const Value t170413[] = {K_74487}; call(G.near6_2075, undefined, t170413, uint32_t(1)); });
(void)({ const Value t170414 = T4_74489; ({ const Value t170415[] = {get(T4_74489, NM(0), SITE(111247)), get(T4_74489, NM(33), SITE(111248)), Value(0.8)}; invoke(t170414, NM(289), SITE(111249), t170415, uint32_t(3)); }); });
(void)({ const Value t170416 = P14_74490; ({ const Value t170417[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t170418[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_74491, undefined, t170418, uint32_t(1)); })}; invoke(t170416, NM(212), SITE(111250), t170417, uint32_t(5)); }); });
(void)({ const Value t170419 = P14_74490; ({ const Value t170420[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t170421[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_74491, undefined, t170421, uint32_t(1)); }), Value(2.2)}; invoke(t170419, NM(213), SITE(111251), t170420, uint32_t(3)); }); });
{ double e_74492 = 0.0;
for (; (e_74492 < 3.0); (e_74492 = (e_74492 + 1.0))) {
(void)({ const Value t170423 = P14_74490; ({ const Value t170424[] = {Value(((-0.6) + (e_74492 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t170425[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_74491, undefined, t170425, uint32_t(1)); }), Value(false)}; invoke(t170423, NM(212), SITE(111252), t170424, uint32_t(6)); }); });
} }
(void)({ const Value t170426[] = {K_74487, P14_74490, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_74488, NM(92), SITE(111253))}; call(G.steam_2850, undefined, t170426, uint32_t(8)); });
return undefined;
}
// shovellers 95682
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K_74523 = c[0]; Value q2_74524 = c[1]; Value T4_74525 = c[2]; 
Value P14_74526 = ({ const Value t170522[] = {K_74523, T4_74525}; call(G.at7_2945, undefined, t170522, uint32_t(2)); }); Value w_74527 = ({ const Value t170523 = K_74523; ({ const Value t170524[] = {({ const Value t170525 = K_74523; ({ const Value t170526[] = {({ const Value t170527 = get(K_74523, NM(154), SITE(111311)); ({ const Value t170528[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170527, NM(237), SITE(111312), t170528, uint32_t(1)); }); }), get(get(K_74523, NM(154), SITE(111313)), NM(63), SITE(111314)), Value(0.1)}; invoke(t170525, NM(199), SITE(111315), t170526, uint32_t(3)); }); })}; invoke(t170523, NM(198), SITE(111316), t170524, uint32_t(1)); }); }); Value f3_74528 = ({ const Value t170529[] = {K_74523}; call(G.near6_2075, undefined, t170529, uint32_t(1)); });
(void)({ const Value t170530 = P14_74526; ({ const Value t170531[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_74527}; invoke(t170530, NM(461), SITE(111317), t170531, uint32_t(2)); }); });
{ double j_74529 = 0.0;
for (; (j_74529 < 2.0); (j_74529 = (j_74529 + 1.0))) {
{
(void)({ const Value t170533 = K_74523; ({ const Value t170534[] = {({ Value t170535 = get(q2_74524, NM(64), SITE(111318)); add(t170535, Value((j_74529 * (-1.8)))); }), get(q2_74524, NM(88), SITE(111319)), ({ Obj* t170536 = object(6); copyInto(t170536, ({ const Value t170537 = K_74523; ({ const Value t170538[] = {({ Value t170539 = get(q2_74524, NM(92), SITE(111320)); add(t170539, Value(j_74529)); })}; invoke(t170537, NM(330), SITE(111321), t170538, uint32_t(1)); }); })); t170536->put(NM(95), TX(615)); t170536->put(NM(105), Value(({ double t170540 = (num(get(K_74523, NM(105), SITE(111322))) * 0.5); (t170540 + (j_74529 * 1.6)); }))); t170536->put(NM(96), Value(1.0)); t170536->put(NM(125), Value(3.0)); t170536->put(NM(126), ({ Value t170541 = listed({TX(8157), TX(8219)}); element(t170541, j_74529); })); Value{t170536}; })}; invoke(t170533, NM(107), SITE(111323), t170534, uint32_t(3)); }); });
(void)({ const Value t170542 = P14_74526; ({ const Value t170543[] = {listed({listed({listed({Value(((j_74529 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_74529 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t170544[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_74528, undefined, t170544, uint32_t(1)); }), Value(1.3)}; invoke(t170542, NM(213), SITE(111324), t170543, uint32_t(3)); }); });
(void)({ const Value t170545 = P14_74526; ({ const Value t170546[] = {Value(((j_74529 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t170547[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_74528, undefined, t170547, uint32_t(1)); })}; invoke(t170545, NM(212), SITE(111325), t170546, uint32_t(5)); }); });
}
} }
return undefined;
}
// softly2 96203
Value w12376(const Call& c) { (void)c;     Value z_74766 = c[0]; Value f3_74767 = c[1]; 
if (less(z_74766, Value(100.0), 0)) {
return ({ const Value t170956[] = {Value(0.0)}; call(f3_74767, undefined, t170956, uint32_t(1)); });
}
double r_74768 = Jmin((num(z_74766) * 0.42), 520.0);
return Value((num(({ Value t170967 = ({ Value t170965 = ({ Value t170963 = ({ Value t170961 = ({ Value t170959 = ({ const Value t170957[] = {Value((-r_74768))}; call(f3_74767, undefined, t170957, uint32_t(1)); }); add(t170959, ({ const Value t170958[] = {Value(((-r_74768) * 0.6))}; call(f3_74767, undefined, t170958, uint32_t(1)); })); }); add(t170961, ({ const Value t170960[] = {Value(((-r_74768) * 0.2))}; call(f3_74767, undefined, t170960, uint32_t(1)); })); }); add(t170963, ({ const Value t170962[] = {Value((r_74768 * 0.2))}; call(f3_74767, undefined, t170962, uint32_t(1)); })); }); add(t170965, ({ const Value t170964[] = {Value((r_74768 * 0.6))}; call(f3_74767, undefined, t170964, uint32_t(1)); })); }); add(t170967, ({ const Value t170966[] = {Value(r_74768)}; call(f3_74767, undefined, t170966, uint32_t(1)); })); })) / 6.0));
}
// species 96327
Value w12384(const Call& c) { (void)c;     Value r_74788 = c[0]; 
return (less(r_74788, Value(0.55), 0) ? listed({TX(2238), Value(5.0), Value(9.0)}) : (less(r_74788, Value(0.8), 0) ? listed({TX(2245), Value(6.0), Value(10.0)}) : listed({TX(2297), Value(5.0), Value(7.0)})));
}
// function 98354
Value w12521(const Call& c) { (void)c;   const Value X_75435 = c.fn->held_()[0];  Value t_75436 = c[0]; 
return Value((less(X_75435, Value((num(get(t_75436, NM(64), SITE(112307))) - 32.0)), 1) && less(X_75435, add(get(t_75436, NM(65), SITE(112308)), Value(32.0)), 0)));
}
// flag 99036
Value w12555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75622 = c[0]; Value d_75623 = c[1]; Value h4_75624 = c[2]; Value c2_75625 = c[3]; Value t172320 = c[4]; if (t172320.undef()) t172320 = c2_75625; Value c22_75626 = t172320; 
(void)({ const Value t172321 = self; ({ const Value t172322[] = {X_75622, d_75623}; invoke(t172321, NM(6), SITE(112493), t172322, uint32_t(2)); }); });
(void)({ const Value t172323 = self; ({ const Value t172324[] = {X_75622, d_75623, Value(0.0), h4_75624, Value(0.07), get(G.C2_3128, NM(1667), SITE(112494))}; invoke(t172323, NM(440), SITE(112495), t172324, uint32_t(6)); }); });
{ double i_75627 = 0.0;
for (; (i_75627 < 3.0); (i_75627 = (i_75627 + 1.0))) {
(void)({ const Value t172326 = self; ({ const Value t172327[] = {listed({listed({add(X_75622, Value((i_75627 * 0.55))), Value(({ double t172328 = (num(h4_75624) - 1.0); (t172328 + (0.06 * double(i32(i_75627) & i32(1.0)))); })), d_75623}), listed({add(X_75622, Value(((i_75627 + 1.0) * 0.55))), Value(({ double t172329 = (num(h4_75624) - 1.0); (t172329 + (0.06 * double(i32((i_75627 + 1.0)) & i32(1.0)))); })), d_75623}), listed({add(X_75622, Value(((i_75627 + 1.0) * 0.55))), Value(({ double t172330 = (num(h4_75624) - 0.05); (t172330 + (0.06 * double(i32((i_75627 + 1.0)) & i32(1.0)))); })), d_75623}), listed({add(X_75622, Value((i_75627 * 0.55))), Value(({ double t172331 = (num(h4_75624) - 0.05); (t172331 + (0.06 * double(i32(i_75627) & i32(1.0)))); })), d_75623})}), ({ const Value t172332[] = {((i_75627 == 1.0) ? c22_75626 : c2_75625), Value((1.0 - (0.06 * i_75627)))}; call(G.dim5_3127, undefined, t172332, uint32_t(2)); })}; invoke(t172326, NM(625), SITE(112496), t172327, uint32_t(2)); }); });
} }
return undefined;
}
// asia 100280
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75982 = c[0]; 
return ({ Arr* t173367 = array(3); spread(t173367, (equal(get(R3_75982, NM(70), SITE(113084)), TX(1965)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t173367, (truthy(get(R3_75982, NM(1547), SITE(113085))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t173367, (truthy(get(R3_75982, NM(1548), SITE(113086))) ? G.FARS_3174 : Value(array()))); Value{t173367}; });
}
// function 100923
Value w12755(const Call& c) { (void)c;     Value f3_76624 = c[0]; 
return Value((-num(get(f3_76624, NM(1646), SITE(113813)))));
}
// P14 101251
Value f12864(Value e_77126, double r_77127, double u_77128, Value pt_77114, Value f3_77122, Value o_77123) { 
Value p_77129 = ({ const Value t175097[] = {f3_77122, add(o_77123, Value(((std::sin(num(e_77126)) * r_77127) * 0.5))), Value(u_77128)}; call(pt_77114, undefined, t175097, uint32_t(3)); }); double d_77130 = (std::cos(num(e_77126)) * r_77127);
return listed({({ Value t175098 = element(p_77129, 0.0); add(t175098, Value((num(get(f3_77122, NM(97), SITE(114181))) * d_77130))); }), element(p_77129, 1.0), Value(({ Value t175099 = element(p_77129, 2.0); (num(t175099) - (num(get(f3_77122, NM(110), SITE(114182))) * d_77130)); }))});
}
// here3 101673
bool f12928(Value s2_77482, double a2_77452, double b_77453) { 
return (less(s2_77482, Value(a2_77452), 3) && less(s2_77482, Value(b_77453), 0));
}
// far4 101746
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77554 = c[0]; Value b_77555 = c[1]; 
return (truthy(({ const Value t175720 = a2_77554; !truthy(t175720) ? t175720 : b_77555; })) ? ({ Value t175719 = ({ Value t175716 = ({ const Value t175712[] = {Value(({ Value t175713 = element(a2_77554, 0.0); (num(t175713) - num(element(b_77555, 0.0))); }))}; call(G.abs10_3211, undefined, t175712, uint32_t(1)); }); add(t175716, ({ const Value t175714[] = {Value(({ Value t175715 = element(a2_77554, 1.0); (num(t175715) - num(element(b_77555, 1.0))); }))}; call(G.abs10_3211, undefined, t175714, uint32_t(1)); })); }); add(t175719, ({ const Value t175717[] = {Value(({ Value t175718 = element(a2_77554, 2.0); (num(t175718) - num(element(b_77555, 2.0))); }))}; call(G.abs10_3211, undefined, t175717, uint32_t(1)); })); }) : Value(60.0));
}
// ccw 102107
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value p_77585 = c[0]; 
return (less(({ const Value t175785[] = {p_77585}; call(G.area4_3212, undefined, t175785, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t175784 = ({ const Value t175783 = p_77585; invoke(t175783, NM(197), SITE(114838), nullptr, uint32_t(0)); }); invoke(t175784, NM(187), SITE(114839), nullptr, uint32_t(0)); }) : p_77585);
}
// half 102142
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value p_77591 = c[0]; Value a2_77592 = c[1]; Value b_77593 = c[2]; Value keep4_77594 = c[3]; 
Value out8_77595 = Value(array());
{ double i_77598 = 0.0; double j_77599 = (num(lengthOf(p_77591, SITE(114843))) - 1.0);
for (; ({ double t175799 = i_77598; less(Value(t175799), lengthOf(p_77591, SITE(114844)), 0); }); (void)(j_77599 = ({ const double t175797 = i_77598; i_77598 = (t175797 + 1.0); t175797; }))) {
{
double e_77600 = f12953(element(p_77591, j_77599), b_77593, a2_77592, keep4_77594); double f3_77601 = f12953(element(p_77591, i_77598), b_77593, a2_77592, keep4_77594);
if (!((e_77600 >= 0.0) == (f3_77601 >= 0.0))) {
{
double t_77602 = (e_77600 / (e_77600 - f3_77601));
(void)({ const Value t175800 = out8_77595; ({ const Value t175801[] = {listed({({ const Value t175802[] = {element(element(p_77591, j_77599), 0.0), element(element(p_77591, i_77598), 0.0), Value(t_77602)}; call(G.mix_26, undefined, t175802, uint32_t(3)); }), ({ const Value t175803[] = {element(element(p_77591, j_77599), 1.0), element(element(p_77591, i_77598), 1.0), Value(t_77602)}; call(G.mix_26, undefined, t175803, uint32_t(3)); })})}; invoke(t175800, NM(5), SITE(114845), t175801, uint32_t(1)); }); });
}
}
if ((f3_77601 >= 0.0)) {
(void)({ const Value t175804 = out8_77595; ({ const Value t175805[] = {element(p_77591, i_77598)}; invoke(t175804, NM(5), SITE(114846), t175805, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out8_77595, SITE(114847)), Value(2.0), 1) && less(({ const Value t175806[] = {({ const Value t175807[] = {out8_77595}; call(G.area4_3212, undefined, t175807, uint32_t(1)); })}; call(G.abs10_3211, undefined, t175806, uint32_t(1)); }), Value(0.001), 1)) ? out8_77595 : null);
}
// function 103717
Value w13028(const Call& c) { (void)c;   const Value m3_77833 = c.fn->held_()[0]; const Value a2_77834 = c.fn->held_()[1]; const Value b_77835 = c.fn->held_()[2];  Value q2_77839 = c[0]; 
return Value((less(({ Value t176360 = get(m3_77833, NM(64), SITE(115157)); add(t176360, element(q2_77839, 0.0)); }), a2_77834, 3) && less(({ Value t176361 = get(m3_77833, NM(64), SITE(115158)); add(t176361, element(q2_77839, 0.0)); }), b_77835, 0)));
}
// wall 104531
Value w13081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77995 = c[0]; 
if (truthy(({ const Value t176720 = get(self, NM(299), SITE(115483)); truthy(t176720) ? t176720 : get(get(self, NM(30), SITE(115484)), NM(71), SITE(115485)); }))) {
return Value(0.0);
}
Value l_77996 = get(self, NM(2505), SITE(115486));
if (((!truthy(l_77996) || less(X_77995, get(l_77996, NM(75), SITE(115487)), 0)) || less(X_77995, get(l_77996, NM(76), SITE(115488)), 1))) {
{
double a2_77997 = (num(X_77995) - 400.0); Value b_77998 = add(X_77995, Value(1600.0));
(void)(l_77996 = ({ const Value t176723 = made(SHAPE(1881), {Value(a2_77997), b_77998, ({ const Value t176721 = get(self, NM(63), SITE(115489)); ({ const Value t176722[] = {Value(a2_77997), b_77998}; invoke(t176721, NM(1339), SITE(115490), t176722, uint32_t(2)); }); })}); set(self, NM(2505), t176723, SITE(115491)); t176723; }));
}
}
for (Walk t176724(get(l_77996, NM(168), SITE(115492))); t176724.next();) { Value q2_77999 = t176724.now();
if ((less(X_77995, get(q2_77999, NM(75), SITE(115493)), 1) && less(X_77995, get(q2_77999, NM(76), SITE(115494)), 0))) {
return Value((({ double t176729 = ({ Value t176727 = get(q2_77999, NM(407), SITE(115495)); (num(t176727) * num(({ const Value t176725[] = {Value(({ double t176726 = (num(X_77995) - num(get(q2_77999, NM(75), SITE(115496)))); Jmin(t176726, (num(get(q2_77999, NM(76), SITE(115497))) - num(X_77995))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t176725, uint32_t(3)); }))); }); (t176729 * (1.0 + (0.22 * num(({ const Value t176728[] = {get(get(self, NM(30), SITE(115498)), NM(86), SITE(115499)), Value(985.0), Value((num(X_77995) / 7.0))}; call(G.noise_30, undefined, t176728, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 104889
Value w13171(const Call& c) { (void)c;     Value a2_78369 = c[0]; Value b_78370 = c[1]; 
return Value(({ Value t177467 = element(b_78370, 0.0); (num(t177467) - num(element(a2_78369, 0.0))); }));
}
// S37 105095
Value f13216(double h0_78603, double h1_78604, Value col_78605, double off3_78606, double off1_78607, Value L2_78536, Value A3_78600, Value B12_78601, Value C4_78545, Value at14_78537, Value o_78578, Value side7_78557, Box* gb_78573, Value g_78571, Box* ga_78572, Value to_78574) { if (missing(off3_78606)) off3_78606 = 0.0; if (missing(off1_78607)) off1_78607 = off3_78606; 
return ({ const Value t177972 = L2_78536; ({ const Value t177973[] = {f13214(A3_78600, off3_78606, h0_78603, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574), f13214(B12_78601, off3_78606, h0_78603, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574), f13214(B12_78601, off1_78607, h1_78604, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574), f13214(A3_78600, off1_78607, h1_78604, C4_78545, at14_78537, o_78578, side7_78557, gb_78573, g_78571, ga_78572, to_78574), col_78605, Value(3.0)}; invoke(t177972, NM(1605), SITE(116595), t177973, uint32_t(6)); }); });
}
// lifeOf 105811
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value p_79366 = c[0]; 
return Value(({ Value t179357 = ({ const Value t179355[] = {Value((num(p_79366) / 0.16))}; call(G.soft7_3385, undefined, t179355, uint32_t(1)); }); (num(t179357) * num(({ const Value t179356[] = {Value(((1.0 - num(p_79366)) / 0.2))}; call(G.soft7_3385, undefined, t179356, uint32_t(1)); }))); }));
}
// soft8 106320
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value t_79632 = c[0]; 
(void)(t_79632 = ({ const Value t180096[] = {t_79632}; call(G.clamp_25, undefined, t180096, uint32_t(1)); }));
return Value((1.0 - ({ double t180098 = ({ Value t180097 = t_79632; (num(t180097) * num(t_79632)); }); (t180098 * (3.0 - (2.0 * num(t_79632)))); })));
}
// livery 107892
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79835 = c[0]; Value s2_79836 = c[1]; Value t180605 = c[2]; if (t180605.undef()) t180605 = get(get(P14_79835, NM(94), SITE(119010)), NM(538), SITE(119011)); Value k_79837 = t180605; 
return ({ const Value t180606[] = {P14_79835, ({ const Value t180607[] = {s2_79836}; call(G.shell2_3418, undefined, t180607, uint32_t(1)); }), Value(function(w13441, "", 0, {k_79837, P14_79835}, 2))}; call(G.inside9_3420, undefined, t180606, uint32_t(3)); });
}
// function 107892
Value w13441(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79837 = c.fn->held_()[0]; const Value P14_79835 = c.fn->held_()[1];   
for (Walk t180608((equal(Value(kindOf(k_79837)), TX(88)) ? ({ const Value t180610 = element(G.LIV_3445, k_79837); truthy(t180610) ? t180610 : Value(array()); }) : k_79837)); t180608.next();) { const Value t180609 = listOf(t180608.now()); Value a2_79838 = element(t180609, 0.0); Value b_79839 = element(t180609, 1.0); Value col_79840 = element(t180609, 2.0);
(void)({ const Value t180611 = P14_79835; ({ const Value t180612[] = {({ const Value t180613[] = {Value((-110.0)), a2_79838, Value(110.0), b_79839}; call(G.bx_3413, undefined, t180613, uint32_t(4)); }), col_79840}; invoke(t180611, NM(166), SITE(119012), t180612, uint32_t(2)); }); });
}
return undefined;
}
// lid 108319
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79928 = c[0]; 
(void)({ const Value t181002 = P14_79928; ({ const Value t181003[] = {({ const Value t181004[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3413, undefined, t181004, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181002, NM(166), SITE(119127), t181003, uint32_t(3)); }); });
(void)({ const Value t181005 = P14_79928; ({ const Value t181006[] = {({ const Value t181007[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3413, undefined, t181007, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t181005, NM(166), SITE(119128), t181006, uint32_t(3)); }); });
return undefined;
}
// ustape 110359
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80279 = c[0]; Value x_80280 = c[1]; Value y02_80281 = c[2]; Value y12_80282 = c[3]; 
{ double q2_80283 = 0.0;
for (; ({ double t183199 = q2_80283; (t183199 < (num(x_80280) - 14.0)); }); (void)(q2_80283 = (q2_80283 + 30.0))) {
{
(void)({ const Value t183200 = P14_80279; ({ const Value t183201[] = {({ const Value t183202[] = {Value(({ double t183203 = q2_80283; (t183203 + (truthy(q2_80283) ? 0.0 : 1.0)); })), y02_80281, Value((q2_80283 + 15.0)), add(y02_80281, Value(5.0))}; call(G.bx_3413, undefined, t183202, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t183200, NM(76), SITE(119755), t183201, uint32_t(2)); }); });
(void)({ const Value t183204 = P14_80279; ({ const Value t183205[] = {({ const Value t183206[] = {Value((q2_80283 + 15.0)), y02_80281, Value(Jmin((q2_80283 + 30.0), num(x_80280))), add(y02_80281, Value(5.0))}; call(G.bx_3413, undefined, t183206, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t183204, NM(76), SITE(119756), t183205, uint32_t(2)); }); });
}
} }
(void)({ const Value t183207 = P14_80279; ({ const Value t183208[] = {({ const Value t183209[] = {Value((num(x_80280) - 26.0)), Value((num(y12_80282) - 5.0)), x_80280, y12_80282}; call(G.bx_3413, undefined, t183209, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t183207, NM(76), SITE(119757), t183208, uint32_t(3)); }); });
(void)({ const Value t183210 = P14_80279; ({ const Value t183211[] = {({ const Value t183212[] = {Value((num(x_80280) - 5.0)), Value((num(y12_80282) - 28.0)), x_80280, Value((num(y12_80282) - 5.0))}; call(G.bx_3413, undefined, t183212, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t183210, NM(76), SITE(119758), t183211, uint32_t(3)); }); });
return undefined;
}
// first 111334
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80480 = c[0]; Value back4_80481 = c[1]; 
Value r_80482 = ({ const Value t184430[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3412, undefined, t184430, uint32_t(6)); });
(void)({ const Value t184431 = P14_80480; ({ const Value t184432[] = {({ const Value t184433[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3412, undefined, t184433, uint32_t(4)); }), (truthy(back4_80481) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t184431, NM(166), SITE(120162), t184432, uint32_t(3)); }); });
if (truthy(back4_80481)) {
{
(void)({ const Value t184434 = P14_80480; ({ const Value t184435[] = {({ const Value t184436[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3413, undefined, t184436, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t184434, NM(166), SITE(120163), t184435, uint32_t(2)); }); });
(void)({ const Value t184437 = P14_80480; ({ const Value t184438[] = {({ const Value t184439[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3413, undefined, t184439, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t184437, NM(201), SITE(120164), t184438, uint32_t(4)); }); });
(void)({ const Value t184440[] = {P14_80480, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3526, undefined, t184440, uint32_t(2)); });
(void)({ const Value t184441 = P14_80480; ({ const Value t184442[] = {({ const Value t184443[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3412, undefined, t184443, uint32_t(4)); }), TX(2479)}; invoke(t184441, NM(166), SITE(120165), t184442, uint32_t(2)); }); });
(void)({ const Value t184444 = P14_80480; ({ const Value t184445[] = {({ const Value t184446[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3412, undefined, t184446, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t184444, NM(201), SITE(120166), t184445, uint32_t(4)); }); });
{ double x_80483 = 0.0;
for (; (x_80483 < 60.0); (void)(x_80483 = (x_80483 + 12.0))) {
(void)({ const Value t184448 = P14_80480; ({ const Value t184449[] = {glue({TX(1625), Value(x_80483), TX(8581), Value(x_80483), TX(8582)}), Value(0.6), TX(1414), Value(0.4)}; invoke(t184448, NM(1753), SITE(120167), t184449, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t184450 = P14_80480; ({ const Value t184451[] = {({ const Value t184452[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3413, undefined, t184452, uint32_t(5)); }), TX(1413)}; invoke(t184450, NM(76), SITE(120168), t184451, uint32_t(2)); }); });
(void)({ const Value t184453 = P14_80480; ({ const Value t184454[] = {TX(8583), Value(0.9), TX(1414), Value(0.45)}; invoke(t184453, NM(1753), SITE(120169), t184454, uint32_t(4)); }); });
(void)({ const Value t184455 = P14_80480; ({ const Value t184456[] = {r_80482, TX(1436)}; invoke(t184455, NM(166), SITE(120170), t184456, uint32_t(2)); }); });
(void)({ const Value t184457 = P14_80480; ({ const Value t184458[] = {r_80482, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184457, NM(201), SITE(120171), t184458, uint32_t(4)); }); });
(void)({ const Value t184459 = P14_80480; ({ const Value t184460[] = {r_80482, Value(0.6), TX(2429), Value(0.7)}; invoke(t184459, NM(168), SITE(120172), t184460, uint32_t(4)); }); });
{ double x_80484 = 0.0;
for (; (x_80484 < 62.0); (void)(x_80484 = (x_80484 + 9.0))) {
(void)({ const Value t184462 = P14_80480; ({ const Value t184463[] = {glue({TX(1625), Value(x_80484), TX(8584), Value((x_80484 + 4.5)), TX(8585), Value((((x_80484 + 9.0) > 63.0) ? 63.0 : (x_80484 + 9.0))), TX(8586)}), Value(1.2), TX(2479), Value(1.0)}; invoke(t184462, NM(1753), SITE(120173), t184463, uint32_t(4)); }); });
} }
(void)({ const Value t184464 = P14_80480; ({ const Value t184465[] = {({ const Value t184466[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3413, undefined, t184466, uint32_t(5)); }), TX(2479)}; invoke(t184464, NM(166), SITE(120174), t184465, uint32_t(2)); }); });
(void)({ const Value t184467 = P14_80480; ({ const Value t184468[] = {({ const Value t184469[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3413, undefined, t184469, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t184467, NM(166), SITE(120175), t184468, uint32_t(2)); }); });
(void)({ const Value t184470 = P14_80480; ({ const Value t184471[] = {({ const Value t184472[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3413, undefined, t184472, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t184470, NM(166), SITE(120176), t184471, uint32_t(3)); }); });
if (!truthy(back4_80481)) {
(void)({ const Value t184473[] = {P14_80480, Value(24.0), Value(12.0)}; call(G.tyre_3514, undefined, t184473, uint32_t(3)); });
}
return undefined;
}
// nose 111369
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80488 = c[0]; 
Value v_80489 = ({ const Value t184499[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3415, undefined, t184499, uint32_t(7)); });
(void)({ const Value t184500[] = {P14_80488, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3526, undefined, t184500, uint32_t(3)); });
if (!truthy(get(get(P14_80488, NM(94), SITE(120185)), NM(519), SITE(120186)))) {
{
(void)({ Value t184501 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t184502 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4323(P14_80488, Value(0.0), Value(152.0), 0.95, t184501, t184502, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t184503 = P14_80488; ({ const Value t184504[] = {v_80489, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3423, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t184503, NM(201), SITE(120187), t184504, uint32_t(4)); }); });
(void)({ const Value t184505 = P14_80488; ({ const Value t184506[] = {v_80489, Value(2.6), TX(2434), Value(1.0)}; invoke(t184505, NM(168), SITE(120188), t184506, uint32_t(4)); }); });
(void)({ const Value t184507 = P14_80488; ({ const Value t184508[] = {v_80489, Value(0.8), TX(1413), Value(0.8)}; invoke(t184507, NM(168), SITE(120189), t184508, uint32_t(4)); }); });
(void)({ const Value t184509 = P14_80488; ({ const Value t184510[] = {TX(8588), Value(1.1), TX(1414), Value(0.95)}; invoke(t184509, NM(168), SITE(120190), t184510, uint32_t(4)); }); });
Value f3_80490 = ({ const Value t184511[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3412, undefined, t184511, uint32_t(6)); });
(void)({ const Value t184512 = P14_80488; ({ const Value t184513[] = {({ const Value t184514[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3412, undefined, t184514, uint32_t(4)); }), TX(1414), Value(0.34)}; invoke(t184512, NM(166), SITE(120191), t184513, uint32_t(3)); }); });
(void)({ const Value t184515 = P14_80488; ({ const Value t184516[] = {f3_80490, TX(1436)}; invoke(t184515, NM(166), SITE(120192), t184516, uint32_t(2)); }); });
(void)({ const Value t184517 = P14_80488; ({ const Value t184518[] = {f3_80490, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184517, NM(201), SITE(120193), t184518, uint32_t(4)); }); });
(void)({ const Value t184519 = P14_80488; ({ const Value t184520[] = {f3_80490, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.25), G.SH_3421, Value(0.0)}), listed({Value(0.75), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.3)})})}; invoke(t184519, NM(1752), SITE(120194), t184520, uint32_t(4)); }); });
(void)({ const Value t184521 = P14_80488; ({ const Value t184522[] = {f3_80490, Value(0.6), TX(2429), Value(0.7)}; invoke(t184521, NM(168), SITE(120195), t184522, uint32_t(4)); }); });
(void)({ const Value t184523 = P14_80488; ({ const Value t184524[] = {({ const Value t184525[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3415, undefined, t184525, uint32_t(5)); }), TX(2479)}; invoke(t184523, NM(166), SITE(120196), t184524, uint32_t(2)); }); });
(void)({ const Value t184526 = P14_80488; ({ const Value t184527[] = {TX(8589), Value(3.0), TX(2447), Value(1.0)}; invoke(t184526, NM(168), SITE(120197), t184527, uint32_t(4)); }); });
Value m3_80491 = TX(8590);
(void)({ const Value t184528 = P14_80488; ({ const Value t184529[] = {m3_80491, TX(1436)}; invoke(t184528, NM(166), SITE(120198), t184529, uint32_t(2)); }); });
(void)({ const Value t184530 = P14_80488; ({ const Value t184531[] = {m3_80491, Value(0.5), TX(2429), Value(0.7)}; invoke(t184530, NM(168), SITE(120199), t184531, uint32_t(4)); }); });
(void)({ const Value t184532 = P14_80488; ({ const Value t184533[] = {({ const Value t184534[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3414, undefined, t184534, uint32_t(3)); }), TX(1413)}; invoke(t184532, NM(166), SITE(120200), t184533, uint32_t(2)); }); });
(void)({ const Value t184535 = P14_80488; ({ const Value t184536[] = {TX(173), glue({TX(8591)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t184535, NM(225), SITE(120201), t184536, uint32_t(3)); }); });
(void)({ const Value t184537 = P14_80488; ({ const Value t184538[] = {({ const Value t184539[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3414, undefined, t184539, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t184537, NM(168), SITE(120202), t184538, uint32_t(4)); }); });
(void)({ const Value t184540 = P14_80488; ({ const Value t184541[] = {TX(1838), ({ const Value t184542[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3414, undefined, t184542, uint32_t(3)); })}; invoke(t184540, NM(225), SITE(120203), t184541, uint32_t(2)); }); });
(void)({ const Value t184543 = P14_80488; ({ const Value t184544[] = {({ const Value t184545[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3414, undefined, t184545, uint32_t(3)); }), Value(1.0), TX(1413), Value(0.9)}; invoke(t184543, NM(1753), SITE(120204), t184544, uint32_t(4)); }); });
(void)({ const Value t184546 = P14_80488; ({ const Value t184547[] = {TX(8592), Value(1.8), TX(1413), Value(1.0)}; invoke(t184546, NM(1753), SITE(120205), t184547, uint32_t(4)); }); });
(void)({ const Value t184548 = P14_80488; ({ const Value t184549[] = {({ const Value t184550[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t184550, uint32_t(5)); }), TX(2434)}; invoke(t184548, NM(76), SITE(120206), t184549, uint32_t(2)); }); });
return undefined;
}
// back 112180
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80640 = c[0]; 
(void)({ const Value t185375 = P14_80640; ({ const Value t185376[] = {({ const Value t185377[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3413, undefined, t185377, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.6)}; invoke(t185375, NM(168), SITE(120455), t185376, uint32_t(4)); }); });
(void)({ const Value t185378[] = {P14_80640, ({ const Value t185379[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3413, undefined, t185379, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3456, undefined, t185378, uint32_t(5)); });
(void)({ const Value t185380 = P14_80640; ({ const Value t185381[] = {({ const Value t185382[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185382, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t185380, NM(166), SITE(120456), t185381, uint32_t(2)); }); });
(void)({ const Value t185383 = P14_80640; ({ const Value t185384[] = {({ const Value t185385[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3414, undefined, t185385, uint32_t(4)); }), TX(2448)}; invoke(t185383, NM(166), SITE(120457), t185384, uint32_t(2)); }); });
(void)({ const Value t185386 = P14_80640; ({ const Value t185387[] = {({ const Value t185388[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3414, undefined, t185388, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185386, NM(201), SITE(120458), t185387, uint32_t(4)); }); });
(void)({ const Value t185389 = P14_80640; ({ const Value t185390[] = {({ const Value t185391[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3413, undefined, t185391, uint32_t(4)); }), TX(1414)}; invoke(t185389, NM(166), SITE(120459), t185390, uint32_t(2)); }); });
(void)({ const Value t185392[] = {P14_80640, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3476, undefined, t185392, uint32_t(6)); });
(void)({ const Value t185393[] = {P14_80640, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3476, undefined, t185393, uint32_t(6)); });
(void)({ const Value t185394[] = {P14_80640, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3535, undefined, t185394, uint32_t(5)); });
(void)({ const Value t185395[] = {P14_80640, Value(108.0), Value(82.0)}; call(G.moontail_3533, undefined, t185395, uint32_t(3)); });
return undefined;
}
// rear 113789
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81022 = c[0]; 
Value B12_81023 = ({ const Value t188526[] = {G.S52_3555, TX(9274)}; call(G.hull4_3544, undefined, t188526, uint32_t(2)); });
(void)({ const Value t188527 = P14_81022; ({ const Value t188528[] = {({ const Value t188529[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3546, undefined, t188529, uint32_t(5)); }), TX(1406)}; invoke(t188527, NM(76), SITE(121532), t188528, uint32_t(2)); }); });
(void)({ const Value t188530 = P14_81022; ({ const Value t188531[] = {({ const Value t188532[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3545, undefined, t188532, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t188530, NM(166), SITE(121533), t188531, uint32_t(2)); }); });
(void)({ const Value t188533 = P14_81022; ({ const Value t188534[] = {B12_81023}; invoke(t188533, NM(166), SITE(121534), t188534, uint32_t(1)); }); });
(void)({ const Value t188535[] = {P14_81022, B12_81023, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3547, undefined, t188535, uint32_t(6)); });
(void)({ const Value t188536 = P14_81022; ({ const Value t188537[] = {({ const Value t188538[] = {TX(9275)}; call(G.s_3542, undefined, t188538, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188536, NM(1754), SITE(121535), t188537, uint32_t(4)); }); });
(void)({ const Value t188539 = P14_81022; ({ const Value t188540[] = {({ const Value t188541[] = {TX(9276)}; call(G.s_3542, undefined, t188541, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.5), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.04)})})}; invoke(t188539, NM(1754), SITE(121536), t188540, uint32_t(4)); }); });
(void)({ const Value t188542 = P14_81022; ({ const Value t188543[] = {({ const Value t188544[] = {TX(9277)}; call(G.m_3543, undefined, t188544, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188542, NM(201), SITE(121537), t188543, uint32_t(4)); }); });
(void)({ const Value t188545 = P14_81022; ({ const Value t188546[] = {({ const Value t188547[] = {TX(9278)}; call(G.s_3542, undefined, t188547, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t188545, NM(1753), SITE(121538), t188546, uint32_t(4)); }); });
(void)({ const Value t188548 = P14_81022; ({ const Value t188549[] = {({ const Value t188550[] = {TX(9279)}; call(G.s_3542, undefined, t188550, uint32_t(1)); })}; invoke(t188548, NM(76), SITE(121539), t188549, uint32_t(1)); }); });
(void)({ const Value t188551 = P14_81022; ({ const Value t188552[] = {({ const Value t188553[] = {TX(9279)}; call(G.s_3542, undefined, t188553, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t188551, NM(1754), SITE(121540), t188552, uint32_t(4)); }); });
(void)({ const Value t188554 = P14_81022; ({ const Value t188555[] = {({ const Value t188556[] = {TX(9279)}; call(G.s_3542, undefined, t188556, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188554, NM(1753), SITE(121541), t188555, uint32_t(4)); }); });
(void)({ const Value t188557 = P14_81022; ({ const Value t188558[] = {({ const Value t188559[] = {TX(9280)}; call(G.s_3542, undefined, t188559, uint32_t(1)); })}; invoke(t188557, NM(76), SITE(121542), t188558, uint32_t(1)); }); });
(void)({ const Value t188560 = P14_81022; ({ const Value t188561[] = {({ const Value t188562[] = {TX(9280)}; call(G.s_3542, undefined, t188562, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t188560, NM(1753), SITE(121543), t188561, uint32_t(4)); }); });
(void)({ const Value t188563 = P14_81022; ({ const Value t188564[] = {TX(9281), Value(0.8), TX(1406), Value(1.0)}; invoke(t188563, NM(1753), SITE(121544), t188564, uint32_t(4)); }); });
(void)({ const Value t188565 = P14_81022; ({ const Value t188566[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t188565, NM(720), SITE(121545), t188566, uint32_t(4)); }); });
(void)({ const Value t188567 = P14_81022; ({ const Value t188568[] = {({ const Value t188569[] = {TX(9282)}; call(G.m_3543, undefined, t188569, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188567, NM(166), SITE(121546), t188568, uint32_t(2)); }); });
(void)({ const Value t188570 = P14_81022; ({ const Value t188571[] = {({ const Value t188572[] = {TX(9282)}; call(G.m_3543, undefined, t188572, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188570, NM(201), SITE(121547), t188571, uint32_t(4)); }); });
for (Walk t188573(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t188573.next();) { const Value t188574 = listOf(t188573.now()); Value a2_81027 = element(t188574, 0.0); Value b_81028 = element(t188574, 1.0); Value c2_81029 = element(t188574, 2.0); Value d_81030 = element(t188574, 3.0); Value w_81031 = element(t188574, 4.0);
{
(void)({ const Value t188575 = P14_81022; ({ const Value t188576[] = {glue({TX(1625), a2_81027, TX(25), b_81028, TX(2426), c2_81029, TX(25), d_81030}), w_81031, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t188575, NM(1753), SITE(121548), t188576, uint32_t(4)); }); });
(void)({ const Value t188577 = P14_81022; ({ const Value t188578[] = {glue({TX(1625), a2_81027, TX(25), add(b_81028, Value((num(w_81031) * 0.25))), TX(2426), c2_81029, TX(25), add(d_81030, Value((num(w_81031) * 0.25)))}), Value((num(w_81031) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188577, NM(1753), SITE(121549), t188578, uint32_t(4)); }); });
}
}
(void)({ const Value t188579 = P14_81022; ({ const Value t188580[] = {({ const Value t188581[] = {TX(9283)}; call(G.m_3543, undefined, t188581, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188579, NM(166), SITE(121550), t188580, uint32_t(2)); }); });
(void)({ const Value t188582 = P14_81022; ({ const Value t188583[] = {({ const Value t188584[] = {TX(9284)}; call(G.m_3543, undefined, t188584, uint32_t(1)); }), TX(1414)}; invoke(t188582, NM(166), SITE(121551), t188583, uint32_t(2)); }); });
(void)({ const Value t188585 = P14_81022; ({ const Value t188586[] = {({ const Value t188587[] = {TX(9285)}; call(G.s_3542, undefined, t188587, uint32_t(1)); }), TX(1414)}; invoke(t188585, NM(76), SITE(121552), t188586, uint32_t(2)); }); });
for (Walk t188588(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t188588.next();) { const Value t188589 = listOf(t188588.now()); Value x_81032 = element(t188589, 0.0); Value y_81033 = element(t188589, 1.0);
{
(void)({ const Value t188590 = P14_81022; ({ const Value t188591[] = {glue({TX(1625), x_81032, TX(9286), x_81032, TX(25), y_81033}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t188590, NM(1753), SITE(121553), t188591, uint32_t(4)); }); });
}
}
(void)({ const Value t188592 = P14_81022; ({ const Value t188593[] = {({ const Value t188594[] = {TX(9287)}; call(G.s_3542, undefined, t188594, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t188592, NM(168), SITE(121554), t188593, uint32_t(4)); }); });
(void)({ const Value t188595 = P14_81022; ({ const Value t188596[] = {({ const Value t188597[] = {TX(9288)}; call(G.m_3543, undefined, t188597, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t188595, NM(166), SITE(121555), t188596, uint32_t(2)); }); });
(void)({ const Value t188598 = P14_81022; ({ const Value t188599[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t188598, NM(518), SITE(121556), t188599, uint32_t(3)); }); });
(void)({ const Value t188600 = P14_81022; ({ const Value t188601[] = {({ const Value t188602[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188602, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t188600, NM(1754), SITE(121557), t188601, uint32_t(4)); }); });
(void)({ const Value t188603 = P14_81022; ({ const Value t188604[] = {({ const Value t188605[] = {TX(9289)}; call(G.m_3543, undefined, t188605, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188603, NM(166), SITE(121558), t188604, uint32_t(2)); }); });
(void)({ const Value t188606 = P14_81022; ({ const Value t188607[] = {({ const Value t188608[] = {TX(9289)}; call(G.m_3543, undefined, t188608, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t188606, NM(201), SITE(121559), t188607, uint32_t(4)); }); });
Value E2_81024 = ({ const Value t188609[] = {TX(9290)}; call(G.s_3542, undefined, t188609, uint32_t(1)); }); Value F6_81025 = ({ const Value t188610[] = {TX(9291)}; call(G.m_3543, undefined, t188610, uint32_t(1)); }); Value G15_81026 = ({ const Value t188611[] = {TX(9292)}; call(G.m_3543, undefined, t188611, uint32_t(1)); });
if (!truthy(get(get(P14_81022, NM(94), SITE(121560)), NM(958), SITE(121561)))) {
{
(void)({ const Value t188612 = P14_81022; ({ const Value t188613[] = {G15_81026, TX(1557)}; invoke(t188612, NM(166), SITE(121562), t188613, uint32_t(2)); }); });
(void)({ const Value t188614 = P14_81022; ({ const Value t188615[] = {G15_81026, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.22)})})}; invoke(t188614, NM(201), SITE(121563), t188615, uint32_t(4)); }); });
(void)({ const Value t188616 = P14_81022; ({ const Value t188617[] = {({ const Value t188618[] = {TX(9293)}; call(G.m_3543, undefined, t188618, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188616, NM(166), SITE(121564), t188617, uint32_t(2)); }); });
(void)({ const Value t188619 = P14_81022; ({ const Value t188620[] = {F6_81025, TX(1557)}; invoke(t188619, NM(166), SITE(121565), t188620, uint32_t(2)); }); });
(void)({ const Value t188621 = P14_81022; ({ const Value t188622[] = {F6_81025, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1414), Value(0.02)})})}; invoke(t188621, NM(201), SITE(121566), t188622, uint32_t(4)); }); });
(void)({ const Value t188623 = P14_81022; ({ const Value t188624[] = {TX(9294), Value(0.4), TX(2429), Value(0.6)}; invoke(t188623, NM(168), SITE(121567), t188624, uint32_t(4)); }); });
(void)({ const Value t188625 = P14_81022; ({ const Value t188626[] = {E2_81024}; invoke(t188625, NM(76), SITE(121568), t188626, uint32_t(1)); }); });
(void)({ const Value t188627 = P14_81022; ({ const Value t188628[] = {E2_81024, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188627, NM(1754), SITE(121569), t188628, uint32_t(4)); }); });
(void)({ const Value t188629 = P14_81022; ({ const Value t188630[] = {E2_81024, Value(0.3), TX(2429), Value(0.7)}; invoke(t188629, NM(1753), SITE(121570), t188630, uint32_t(4)); }); });
}
}
(void)({ const Value t188631 = P14_81022; ({ const Value t188632[] = {({ const Value t188633[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3546, undefined, t188633, uint32_t(5)); }), TX(1414)}; invoke(t188631, NM(166), SITE(121571), t188632, uint32_t(2)); }); });
(void)({ const Value t188634 = P14_81022; ({ const Value t188635[] = {TX(1411), ({ const Value t188636[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188636, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t188634, NM(225), SITE(121572), t188635, uint32_t(3)); }); });
{ double y_81034 = 47.2;
for (; (y_81034 < 51.0); (void)(y_81034 = (y_81034 + 1.1))) {
{ double x_81035 = (-4.0);
for (; (x_81035 < 4.2); (void)(x_81035 = (x_81035 + 1.1))) {
(void)({ const Value t188639 = P14_81022; ({ const Value t188640[] = {({ const Value t188641[] = {Value(x_81035), Value(y_81034), Value(0.32)}; call(G.ring3_3545, undefined, t188641, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t188639, NM(166), SITE(121573), t188640, uint32_t(3)); }); });
} }
} }
(void)({ const Value t188642 = P14_81022; ({ const Value t188643[] = {({ const Value t188644[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3546, undefined, t188644, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t188642, NM(166), SITE(121574), t188643, uint32_t(2)); }); });
return undefined;
}
// draw 115615
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81563 = c[0]; 
Value c2_81564 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_81565 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t192270[] = {P14_81563, Value(4.0)}; call(G.stalks_3581, undefined, t192270, uint32_t(2)); });
for (Walk t192271(listed({Value((-1.0)), Value(1.0)})); t192271.next();) { Value k_81568 = t192271.now();
{
(void)({ const Value t192272[] = {P14_81563, listed({listed({Value((num(k_81568) * 5.0)), Value((-1.2))}), listed({Value((num(k_81568) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_81564}; call(G.spoke2_3579, undefined, t192272, uint32_t(5)); });
(void)({ const Value t192273[] = {P14_81563, listed({listed({Value((num(k_81568) * 9.4)), Value((-3.6))}), listed({Value((num(k_81568) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_81565}; call(G.spoke2_3579, undefined, t192273, uint32_t(5)); });
}
}
(void)({ const Value t192274[] = {P14_81563, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_81564}; call(G.spoke2_3579, undefined, t192274, uint32_t(5)); });
(void)({ const Value t192275[] = {P14_81563, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_81565}; call(G.spoke2_3579, undefined, t192275, uint32_t(5)); });
(void)({ const Value t192276[] = {P14_81563, Value(18.6), Value(3.2), c2_81564}; call(G.rim2_3578, undefined, t192276, uint32_t(4)); });
Value h4_81566 = ({ const Value t192277[] = {TX(9962)}; call(G.shut_3569, undefined, t192277, uint32_t(1)); });
(void)({ const Value t192278 = P14_81563; ({ const Value t192279[] = {h4_81566, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t192278, NM(201), SITE(122804), t192279, uint32_t(4)); }); });
(void)({ const Value t192280 = P14_81563; ({ const Value t192281[] = {h4_81566, Value(0.4), TX(1414), Value(0.7)}; invoke(t192280, NM(168), SITE(122805), t192281, uint32_t(4)); }); });
Value q2_81567 = ({ const Value t192282[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t192282, uint32_t(5)); });
(void)({ const Value t192283 = P14_81563; ({ const Value t192284[] = {q2_81567, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t192283, NM(166), SITE(122806), t192284, uint32_t(2)); }); });
(void)({ const Value t192285 = P14_81563; ({ const Value t192286[] = {q2_81567, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t192285, NM(168), SITE(122807), t192286, uint32_t(4)); }); });
return undefined;
}
// hull5 118505
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value p_82200 = c[0]; 
Value e_82201 = element(p_82200, (num(lengthOf(p_82200, SITE(124708))) - 1.0)); Value all6_82202 = ({ Arr* t197469 = array(2); spread(t197469, p_82200); spread(t197469, ({ const Value t197473 = ({ const Value t197472 = ({ const Value t197470 = p_82200; ({ const Value t197471[] = {Value(0.0), Value((-1.0))}; invoke(t197470, NM(197), SITE(124709), t197471, uint32_t(2)); }); }); invoke(t197472, NM(187), SITE(124710), nullptr, uint32_t(0)); }); ({ const Value t197474[] = {Value(function(w14045, "", 1, {}, 2))}; invoke(t197473, NM(41), SITE(124711), t197474, uint32_t(1)); }); })); Value{t197469}; });
if ((std::fabs(num(element(e_82201, 0.0))) > 0.01)) {
(void)({ const Value t197475 = all6_82202; ({ const Value t197476[] = {lengthOf(p_82200, SITE(124712)), Value(0.0), listed({Value((-num(element(e_82201, 0.0)))), element(e_82201, 1.0), element(e_82201, 2.0)})}; invoke(t197475, NM(292), SITE(124713), t197476, uint32_t(3)); }); });
}
Value s2_82203 = element(p_82200, 0.0);
return glue({TX(1625), element(s2_82203, 0.0), TX(25), element(s2_82203, 1.0), ({ const Value t197477[] = {all6_82202}; call(G.seg_3649, undefined, t197477, uint32_t(1)); }), TX(3439)});
}
// mirror8 118578
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82287 = c[0]; Value x_82288 = c[1]; Value y_82289 = c[2]; Value t197608 = c[3]; if (t197608.undef()) t197608 = Value(25.0); Value w_82290 = t197608; Value t197609 = c[4]; if (t197609.undef()) t197609 = Value(6.4); Value h4_82291 = t197609; 
(void)(y_82289 = add(y_82289, Value(7.0)));
(void)({ const Value t197610 = P14_82287; ({ const Value t197611[] = {({ const Value t197612[] = {x_82288, y_82289, w_82290, h4_82291, Value(2.4)}; call(G.rr_3652, undefined, t197612, uint32_t(5)); }), TX(1414)}; invoke(t197610, NM(166), SITE(124764), t197611, uint32_t(2)); }); });
(void)({ const Value t197613 = P14_82287; ({ const Value t197614[] = {({ const Value t197615[] = {add(x_82288, Value(1.0)), add(y_82289, Value(1.0)), Value((num(w_82290) - 2.0)), Value((num(h4_82291) - 2.0)), Value(1.8)}; call(G.rr_3652, undefined, t197615, uint32_t(5)); }), y_82289, add(y_82289, h4_82291), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t197613, NM(201), SITE(124765), t197614, uint32_t(4)); }); });
(void)({ const Value t197616 = P14_82287; ({ const Value t197617[] = {glue({TX(1625), Value((num(add(x_82288, Value((num(w_82290) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_82289, h4_82291)) - 0.5)), TX(11007)}), TX(1414)}; invoke(t197616, NM(166), SITE(124766), t197617, uint32_t(2)); }); });
return undefined;
}
// draw 123933
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83695 = c[0]; Value L2_83696 = c[1]; Value X_83697 = c[2]; 
const Value t207362 = listOf(({ const Value t207361[] = {P14_83695, L2_83696, X_83697, made(SHAPE(1962), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207361, uint32_t(4)); })); Value x_83698 = element(t207362, 0.0); Value y_83699 = element(t207362, 1.0);
(void)({ const Value t207363[] = {P14_83695, ({ const Value t207364[] = {Value((num(x_83698) * 0.84)), Value(0.0), Value((num(x_83698) * 0.52)), Value((num(y_83699) - 4.0))}; call(G.between4_3742, undefined, t207364, uint32_t(4)); }), Value(0.0), y_83699, Value(0.08)}; call(G.raise_3735, undefined, t207363, uint32_t(5)); });
(void)({ const Value t207365[] = {P14_83695, ({ const Value t207366[] = {Value((num(x_83698) * 0.84)), Value(0.0), Value((num(x_83698) * 0.52)), Value((num(y_83699) - 4.0))}; call(G.two5_3740, undefined, t207366, uint32_t(4)); }), Value(0.32)}; call(G.fold_3734, undefined, t207365, uint32_t(3)); });
(void)({ const Value t207367[] = {P14_83695, Value(19.0), Value(17.0), Value((num(L2_83696) * 0.36)), Value((num(L2_83696) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1967), {Value(26.0), Value(5.0)})}; call(G.swell_3729, undefined, t207367, uint32_t(8)); });
Value q2_83700 = ({ const Value t207368[] = {Value((num(L2_83696) - 24.0))}; call(X_83697, undefined, t207368, uint32_t(1)); });
(void)({ const Value t207369[] = {P14_83695, Value((num(q2_83700) * 0.56)), Value((num(q2_83700) * 0.9)), Value((num(L2_83696) - 34.0)), Value((num(L2_83696) - 13.0))}; call(G.lid4_3738, undefined, t207369, uint32_t(5)); });
return undefined;
}
// COLOUR 124370
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value i_83964 = c[0]; Value v_83965 = c[1]; 
Value p_83966 = ({ const Value t208052 = ({ const Value t208051[] = {i_83964, v_83965}; call(G.paintOf2_1121, undefined, t208051, uint32_t(2)); }); truthy(t208052) ? t208052 : Value(object()); });
return listed({({ const Value t208053[] = {(truthy(({ const Value t208054 = regex(TX(12862), ""); ({ const Value t208055[] = {({ const Value t208056 = get(p_83966, NM(110), SITE(128440)); truthy(t208056) ? t208056 : TX(26); })}; invoke(t208054, NM(196), SITE(128441), t208055, uint32_t(1)); }); })) ? get(p_83966, NM(110), SITE(128439)) : TX(12861))}; call(G.hex7_3747, undefined, t208053, uint32_t(1)); }), (truthy(get(p_83966, NM(38), SITE(128445))) ? ({ const Value t208057[] = {get(p_83966, NM(38), SITE(128442))}; call(G.hex7_3747, undefined, t208057, uint32_t(1)); }) : (truthy(get(p_83966, NM(477), SITE(128444))) ? ({ const Value t208058[] = {get(p_83966, NM(477), SITE(128443))}; call(G.hex7_3747, undefined, t208058, uint32_t(1)); }) : null))});
}
// turn4 124489
Value f14362(double a3_84119, Value b2_84120, Value z_84121, Value d_84112, double C4_84113, double S37_84114) { 
return listed({Value((num(d_84112) * ((26.0 + (a3_84119 * C4_84113)) + (num(b2_84120) * S37_84114)))), Value(((101.0 - (a3_84119 * S37_84114)) + (num(b2_84120) * C4_84113))), z_84121});
}
// light 125548
Value w14485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_84620 = c[0]; Value K_84621 = c[1]; Value st4_84622 = c[2]; Value s2_84623 = c[3]; 
Value t_84624 = ({ const Value t209497 = ({ const Value t209495 = self; ({ const Value t209496[] = {s2_84623}; invoke(t209495, NM(432), SITE(129697), t209496, uint32_t(1)); }); }); set(self, NM(104), t209497, SITE(129698)); t209497; }); Value day17_84625 = ({ const Value t209498[] = {Value(Jmod((Jmod(num(get(st4_84622, NM(104), SITE(129699))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t209498, uint32_t(1)); });
if (!truthy(t_84624)) {
return undefined;
}
(void)({ const Value t209501 = ({ const Value t209499 = self; ({ const Value t209500[] = {t_84624, st4_84622}; invoke(t209499, NM(1271), SITE(129700), t209500, uint32_t(2)); }); }); set(sh3_84620, NM(3076), t209501, SITE(129701)); t209501; });
(void)({ const Value t209502 = day17_84625; set(sh3_84620, NM(3077), t209502, SITE(129702)); t209502; });
Value inn_84626 = ({ const Value t209503[] = {get(self, NM(30), SITE(129703)), s2_84623}; call(G.underAt_2501, undefined, t209503, uint32_t(2)); });
if (!truthy(inn_84626)) {
return undefined;
}
Value H6_84627 = get(t_84624, NM(1315), SITE(129704));
Value a2_84628 = element(H6_84627, 0.0); Value b_84629 = element(H6_84627, 0.0); Value k_84630 = Value(0.0);
{ double i_84633 = 0.0;
for (; ({ double t209505 = i_84633; less(Value(t209505), lengthOf(H6_84627, SITE(129705)), 0); }); (i_84633 = (i_84633 + 1.0))) {
{
if (less(s2_84623, get(element(H6_84627, i_84633), NM(75), SITE(129706)), 3)) {
{
(void)(a2_84628 = (b_84629 = element(H6_84627, i_84633)));
(void)(k_84630 = Value(0.0));
if (truthy(({ const bool t209506 = less(s2_84623, get(element(H6_84627, i_84633), NM(76), SITE(129707)), 1); !t209506 ? Value(t209506) : element(H6_84627, (i_84633 + 1.0)); }))) {
{
(void)(b_84629 = element(H6_84627, (i_84633 + 1.0)));
(void)(k_84630 = ({ const Value t209507[] = {s2_84623, get(element(H6_84627, i_84633), NM(76), SITE(129708)), Value((num(get(element(H6_84627, (i_84633 + 1.0)), NM(75), SITE(129709))) - 60.0))}; call(G.ease_28, undefined, t209507, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_84631 = ({ const Value t209511 = ({ const Value t209508[] = {({ const Value t209509[] = {get(a2_84628, NM(9), SITE(129710)), day17_84625}; call(G.fogAt_3198, undefined, t209509, uint32_t(2)); }), ({ const Value t209510[] = {get(b_84629, NM(9), SITE(129711)), day17_84625}; call(G.fogAt_3198, undefined, t209510, uint32_t(2)); }), k_84630}; call(G.mixc10_3794, undefined, t209508, uint32_t(3)); }); ({ const Value t209512[] = {Value(function(w14486, "", 1, {}, 2))}; invoke(t209511, NM(41), SITE(129712), t209512, uint32_t(1)); }); }); double thick_84632 = ({ Value t209515 = ({ const Value t209513[] = {s2_84623, get(t_84624, NM(64), SITE(129713)), add(get(t_84624, NM(64), SITE(129714)), Value(30.0))}; call(G.ease_28, undefined, t209513, uint32_t(3)); }); (num(t209515) * num(({ const Value t209514[] = {Value((num(get(t_84624, NM(65), SITE(129715))) - num(s2_84623))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t209514, uint32_t(3)); }))); });
(void)({ const Value t209517 = ({ Arr* t209516 = array(2); spread(t209516, f3_84631); t209516->push(Value((5600.0 / Jmax(0.02, thick_84632)))); Value{t209516}; }); set(sh3_84620, NM(343), t209517, SITE(129716)); t209517; });
(void)({ const Value t209519 = ({ Arr* t209518 = array(2); spread(t209518, f3_84631); t209518->push(Value(0.0)); Value{t209518}; }); set(sh3_84620, NM(3078), t209519, SITE(129717)); t209519; });
(void)({ const Value t209520 = f3_84631; set(sh3_84620, NM(295), t209520, SITE(129718)); t209520; });
(void)({ const Value t209521 = listed({element(get(sh3_84620, NM(288), SITE(129719)), 0.0), element(get(sh3_84620, NM(288), SITE(129720)), 1.0), Value(0.0), Value(0.0)}); set(sh3_84620, NM(288), t209521, SITE(129721)); t209521; });
return undefined;
}
// use 126337
Value w14532(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_85033 = c.fn->held_()[0]; const Value box10_85028 = c.fn->held_()[1]; const Value S37_85034 = c.fn->held_()[2];  Value kind3_85043 = c[0]; Value more7_85044 = c[1]; 
return ({ const Value t210637 = gl_85033; ({ const Value t210638[] = {kind3_85043, ({ Obj* t210639 = object(5); t210639->put(NM(212), box10_85028); t210639->put(NM(1071), S37_85034); t210639->put(NM(64), Value(0.0)); t210639->put(NM(429), get(self, NM(429), SITE(130635))); copyInto(t210639, more7_85044); Value{t210639}; })}; invoke(t210637, NM(573), SITE(130636), t210638, uint32_t(2)); }); });
}
// function 126539
Value w14549(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_85139 = c.fn->held_()[0]; const bool still11_85138 = truthy(c.fn->held_()[1]); const Value o_85133 = c.fn->held_()[2]; const Value t_85106 = c.fn->held_()[3]; const Value i_85132 = c.fn->held_()[4]; const Value l_85107 = c.fn->held_()[5]; const Value s2_85103 = c.fn->held_()[6]; const Value H6_85109 = c.fn->held_()[7]; const Value lie2_85140 = c.fn->held_()[8]; const Value w_85105 = c.fn->held_()[9];  Value p_85141 = c[0]; Value n3_85142 = c[1]; 
Value q2_85143 = ({ const Value t211021 = element(st4_85139, n3_85142); truthy(t211021) ? t211021 : element(st4_85139, 0.0); }); Value X_85144 = (still11_85138 ? get(o_85133, NM(64), SITE(130987)) : ({ Value t211022 = get(q2_85143, NM(90), SITE(130988)); add(t211022, (truthy(get(o_85133, NM(1377), SITE(130990))) ? Value(0.0) : get(p_85141, NM(528), SITE(130989)))); })); Value at14_85145 = ({ const Value t211023 = t_85106; ({ const Value t211024[] = {X_85144, Value(object())}; invoke(t211023, NM(6), SITE(130991), t211024, uint32_t(2)); }); }); Value y_85146 = (still11_85138 ? get(o_85133, NM(833), SITE(130992)) : ({ const Value t211025[] = {Value((num(X_85144) - num(get(i_85132, NM(64), SITE(130993))))), get(o_85133, NM(833), SITE(130994))}; call(G.lat_867, undefined, t211025, uint32_t(2)); }));
(void)({ const Value t211026 = l_85107; ({ const Value t211027[] = {made(SHAPE(2013), {o_85133, p_85141, n3_85142, Value((num(X_85144) - num(s2_85103))), ({ Value t211028 = get(at14_85145, NM(0), SITE(130995)); add(t211028, Value((std::cos(num(get(at14_85145, NM(75), SITE(130996)))) * num(y_85146)))); }), (still11_85138 ? f14543(get(o_85133, NM(64), SITE(130997)), w_85105) : ({ Value t211030 = get(q2_85143, NM(167), SITE(130998)); add(t211030, Value(({ double t211029 = (num(X_85144) - num(get(q2_85143, NM(90), SITE(130999)))); (t211029 * std::tan(num(get(q2_85143, NM(75), SITE(131000))))); }))); })), ({ Value t211031 = get(at14_85145, NM(88), SITE(131001)); add(t211031, Value((std::sin(num(get(at14_85145, NM(75), SITE(131002)))) * num(y_85146)))); }), ({ Value t211033 = add(get(at14_85145, NM(75), SITE(131003)), lie2_85140); add(t211033, ({ const Value t211032 = get(o_85133, NM(576), SITE(131004)); truthy(t211032) ? t211032 : Value(0.0); })); }), (still11_85138 ? Value(0.0) : get(q2_85143, NM(75), SITE(131005))), Value(0.0)})}; invoke(t211026, NM(5), SITE(131006), t211027, uint32_t(1)); }); });
return undefined;
}
// on 127876
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value p_85989 = c[0]; Value v_85990 = c[1]; Value t_85991 = c[2]; 
double f3_85992 = ({ Value t213153 = get(v_85990, NM(28), SITE(132927)); (num(t213153) / num(get(v_85990, NM(260), SITE(132928)))); }); double R3_85993 = ({ Value t213154 = get(v_85990, NM(1079), SITE(132929)); (num(t213154) / num(get(v_85990, NM(260), SITE(132930)))); });
for (Walk t213155(listed({Value((-1.0)), Value(1.0)})); t213155.next();) { Value m3_85994 = t213155.now();
{ double i_85995 = 0.0;
for (; (i_85995 < 16.0); (i_85995 = (i_85995 + 1.0))) {
{
double g_85996 = ((i_85995 + 0.5) / 16.0); double y_85997 = (7.6 - (i_85995 * 0.92)); double x02_85998 = (num(m3_85994) * (6.6 + (std::sin((g_85996 * 2.6)) * 3.4))); double w_85999 = 2.1;
(void)({ const Value t213157 = p_85989; ({ const Value t213158[] = {Value((less(m3_85994, Value(0.0), 1) ? x02_85998 : (x02_85998 - w_85999))), Value(y_85997), Value(w_85999), Value(0.68), ((g_85996 < f3_85992) ? ((g_85996 >= R3_85993) ? TX(5161) : TX(12970)) : ((g_85996 >= R3_85993) ? TX(12971) : TX(12972)))}; invoke(t213157, NM(235), SITE(132931), t213158, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t213159 = p_85989; ({ const Value t213160[] = {get(v_85990, NM(57), SITE(132932)), Value(0.0), Value((-4.0)), Value(5.0), TX(12973), made(SHAPE(1042), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t213159, NM(2415), SITE(132933), t213160, uint32_t(6)); }); });
(void)({ const Value t213161 = p_85989; ({ const Value t213162[] = {get(v_85990, NM(879), SITE(132934)), Value(0.0), Value(2.9), Value(4.0), TX(259), G.DIN2_3871}; invoke(t213161, NM(2415), SITE(132935), t213162, uint32_t(6)); }); });
(void)({ const Value t213163 = p_85989; ({ const Value t213164[] = {get(G.U_107, NM(97), SITE(132936)), Value(0.0), Value(6.4), Value(1.15), TX(12963)}; invoke(t213163, NM(3092), SITE(132937), t213164, uint32_t(5)); }); });
return undefined;
}
// chief 128112
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value i_86082 = c[0]; Value C4_86083 = c[1]; 
Value dial_86084 = ({ const Value t213310 = ({ Value t213308; t213308 = ({ const Value t213309 = C4_86083; if (t213309.none()) goto L213307; get(t213309, NM(1956), SITE(133047)); }); L213307: t213308; }); truthy(t213310) ? t213310 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L2_86085 = ({ const Value t213311[] = {i_86082}; call(G.norm2_3894, undefined, t213311, uint32_t(1)); }); Value on13_86086 = ({ const Value t213312 = L2_86085; ({ const Value t213313[] = {Value(function(w14724, "", 1, {}, 2))}; invoke(t213312, NM(480), SITE(133048), t213313, uint32_t(1)); }); });
if ((less(on13_86086, Value(0.0), 3) && !equal(get(element(L2_86085, on13_86086), NM(1889), SITE(133049)), TX(4762)))) {
{
Value c3_86090 = element(L2_86085, on13_86086);
return made(SHAPE(2035), {(truthy(get(c3_86090, NM(518), SITE(133054))) ? ({ Value t213314 = get(get(C4_86083, NM(518), SITE(133050)), NM(0), SITE(133051)); add(t213314, get(c3_86090, NM(0), SITE(133052))); }) : get(c3_86090, NM(0), SITE(133053))), (truthy(get(c3_86090, NM(518), SITE(133059))) ? ({ Value t213315 = get(get(C4_86083, NM(518), SITE(133055)), NM(33), SITE(133056)); add(t213315, get(c3_86090, NM(33), SITE(133057))); }) : get(c3_86090, NM(33), SITE(133058))), Value((({ double t213317 = (truthy(get(c3_86090, NM(518), SITE(133061))) ? 99.0 : (num(get(c3_86090, NM(30), SITE(133060))) / 2.0)); Jmin(t213317, ({ Value t213316 = get(c3_86090, NM(167), SITE(133062)); (num(t213316) * (truthy(get(c3_86090, NM(518), SITE(133063))) ? 1.5 : (equal(i_86082, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_86090, NM(3112), SITE(133064))) ? Value((-1.0)) : on13_86086), get(c3_86090, NM(518), SITE(133065)), Value(1.0)});
}
}
Box* n3_86087 = box(({ const Value t213318 = L2_86085; ({ const Value t213319[] = {Value(function(w14725, "", 1, {}, 2))}; invoke(t213318, NM(480), SITE(133066), t213319, uint32_t(1)); }); }));
if (less(n3_86087->v, Value(0.0), 0)) {
{
Box* best2_86092 = box(Value(INFINITY));
(void)({ const Value t213320 = L2_86085; ({ const Value t213321[] = {Value(function(w14726, "", 2, {dial_86084, Value(reinterpret_cast<uint64_t>(best2_86092), 0), Value(reinterpret_cast<uint64_t>(n3_86087), 0)}, 2))}; invoke(t213320, NM(12), SITE(133067), t213321, uint32_t(1)); }); });
}
}
Value c2_86088 = element(L2_86085, n3_86087->v);
return (!truthy(c2_86088) ? made(SHAPE(2036), {element(dial_86084, 0.0), element(dial_86084, 1.0), element(dial_86084, 2.0), Value((-1.0))}) : made(SHAPE(2037), {(truthy(get(c2_86088, NM(1889), SITE(133069))) ? get(c2_86088, NM(0), SITE(133068)) : element(dial_86084, 0.0)), (truthy(get(c2_86088, NM(1889), SITE(133071))) ? get(c2_86088, NM(33), SITE(133070)) : element(dial_86084, 1.0)), (truthy(get(c2_86088, NM(1889), SITE(133074))) ? Value(({ Value t213323 = get(c2_86088, NM(108), SITE(133072)); Jmax(num(t213323), ({ Value t213322 = element(dial_86084, 2.0); Jmin(num(t213322), (num(get(c2_86088, NM(108), SITE(133073))) * 1.1)); })); })) : element(dial_86084, 2.0)), n3_86087->v, get(c2_86088, NM(518), SITE(133075))}));
}
// write 128323
Value w14746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86184 = c[0]; Value s2_86185 = c[1]; Value x_86186 = c[2]; Value y_86187 = c[3]; Value h4_86188 = c[4]; Value col_86189 = c[5]; Value st4_86190 = c[6]; 
if (({ double t213586 = (num(h4_86188) * num(get(p_86184, NM(3175), SITE(133332)))); (t213586 < (G.LEAST_3869 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t213587 = regex(TX(13000), ""); ({ const Value t213588[] = {s2_86185}; invoke(t213587, NM(196), SITE(133333), t213588, uint32_t(1)); }); }))) {
(void)({ const Value t213589 = p_86184; ({ const Value t213590[] = {s2_86185, x_86186, y_86187, h4_86188, col_86189, st4_86190}; invoke(t213589, NM(2464), SITE(133334), t213590, uint32_t(6)); }); });
} else {
(void)({ const Value t213591 = p_86184; ({ const Value t213592[] = {s2_86185, x_86186, y_86187, h4_86188, col_86189}; invoke(t213591, NM(3092), SITE(133335), t213592, uint32_t(5)); }); });
}
(void)({ const Value t213593 = get(self, NM(1179), SITE(133336)); ({ const Value t213594[] = {listed({get(self, NM(6), SITE(133337)), s2_86185, x_86186, y_86187, Value((num(h4_86188) * num(get(p_86184, NM(3175), SITE(133338)))))})}; invoke(t213593, NM(5), SITE(133339), t213594, uint32_t(1)); }); });
return Value(true);
}
// list2 128612
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86406 = c[0]; 
Value v_86407 = ({ const Value t214083 = G.kept12_3905; ({ const Value t214084[] = {s2_86406}; invoke(t214083, NM(159), SITE(133828), t214084, uint32_t(1)); }); });
if (!truthy(v_86407)) {
(void)({ const Value t214085 = G.kept12_3905; ({ const Value t214086[] = {s2_86406, (v_86407 = ({ const Value t214090 = ({ const Value t214088 = ({ const Value t214087 = s2_86406; invoke(t214087, NM(1037), SITE(133829), nullptr, uint32_t(0)); }); ({ const Value t214089[] = {regex(TX(1378), "")}; invoke(t214088, NM(45), SITE(133830), t214089, uint32_t(1)); }); }); ({ const Value t214091[] = {Value(function(w14772, "", 1, {}, 2))}; invoke(t214090, NM(41), SITE(133831), t214091, uint32_t(1)); }); }))}; invoke(t214085, NM(162), SITE(133832), t214086, uint32_t(2)); }); });
}
return v_86407;
}
// ln 128754
Value w14811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_86592 = c[0]; 
return ({ const Value t214421[] = {({ const Value t214422 = a2_86592; ({ const Value t214423[] = {Value(function(w14812, "", 1, {self}, 2))}; invoke(t214422, NM(41), SITE(133988), t214423, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3908, undefined, t214421, uint32_t(2)); });
}
// SOFT5 130979
Value w14970(const Call& c) { (void)c;     Value v_87183 = c[0]; 
return Value((less(v_87183, Value(0.35), 0) ? ((num(v_87183) / 0.35) * 0.9) : (less(v_87183, Value(0.9), 0) ? (0.9 + (((num(v_87183) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_87183)) * 10.0))));
}
// constructor 130991
Value w14972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216957 = Value(array()); set(self, NM(168), t216957, SITE(135510)); t216957; });
(void)({ const double t216958 = 0.0; set(self, NM(1256), Value(t216958), SITE(135511)); t216958; });
(void)({ const double t216959 = 0.0; set(self, NM(245), Value(t216959), SITE(135512)); t216959; });
(void)({ const double t216960 = 0.0; set(self, NM(835), Value(t216960), SITE(135513)); t216960; });
(void)({ const double t216961 = 0.0; set(self, NM(105), Value(t216961), SITE(135514)); t216961; });
(void)({ const double t216962 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(97), Value(t216962), SITE(135515)); t216962; });
return self;
}
// function 132377
Value w15086(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t218463 = get(self, NM(2304), SITE(136528)); const Value t218465 = get(t218463, NM(3255), SITE(136529)); const double t218466 = (num(t218465) - 0.35); set(t218463, NM(3255), Value(t218466), SITE(136530)); t218466; });
(void)({ const Value t218467 = get(self, NM(2304), SITE(136531)); const Value t218469 = get(t218467, NM(3256), SITE(136532)); const double t218470 = (num(t218469) - 0.3); set(t218467, NM(3256), Value(t218470), SITE(136533)); t218470; });
return undefined;
}
// at 134081
Value w15181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88570 = c[0]; Value q2_88571 = c[1]; Value x_88572 = c[2]; Value side7_88573 = c[3]; Value up6_88574 = c[4]; 
return ({ const Value t221111 = get(A3_88570, NM(1415), SITE(138955)); ({ const Value t221112[] = {add(get(q2_88571, NM(6), SITE(138956)), x_88572), add(({ const Value t221113 = get(q2_88571, NM(91), SITE(138957)); truthy(t221113) ? t221113 : Value(0.0); }), side7_88573), up6_88574}; invoke(t221111, NM(805), SITE(138958), t221112, uint32_t(3)); }); });
}
// level 134547
Value w15220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88839 = c[0]; Value box10_88840 = c[1]; Value q2_88841 = c[2]; 
if (!truthy(get(q2_88841, NM(1326), SITE(139428)))) {
return get(q2_88841, NM(246), SITE(139429));
}
if (({ Value t221642 = get(box10_88840, NM(167), SITE(139430)); less(t221642, Value((num(get(box10_88840, NM(30), SITE(139431))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_88842 = ({ const Value t221643 = get(q2_88841, NM(173), SITE(139432)); !t221643.none() ? t221643 : Value(6.0); }); Value C4_88843 = ({ const bool t221647 = equal(get(q2_88841, NM(1326), SITE(139433)), Value(2.0)); !t221647 ? Value(t221647) : ({ Value t221645; t221645 = ({ const Value t221646 = element(G.ENDS_3746, i_88839); if (t221646.none()) goto L221644; get(t221646, NM(3204), SITE(139434)); }); L221644: t221645; }); }); Value D9_88844 = ({ Value t221649; t221649 = ({ const Value t221650 = C4_88843; if (t221650.none()) goto L221648; get(t221650, NM(1956), SITE(139435)); }); L221648: t221649; });
if (truthy(({ const Value t221651 = C4_88843; !truthy(t221651) ? t221651 : Value(!truthy(D9_88844)); }))) {
return ({ 0.0; undefined; });
}
double y_88845 = (truthy(C4_88843) ? ({ double t221659 = ({ double t221655 = (num(get(box10_88840, NM(167), SITE(139436))) - num(foot7_88842)); (t221655 - ({ double t221654 = ({ double t221652 = (num(element(D9_88844, 2.0)) * 1.16); (t221652 - num(element(D9_88844, 1.0))); }); (t221654 * num(({ const Value t221653[] = {box10_88840}; call(G.scaleOf_4076, undefined, t221653, uint32_t(1)); }))); })); }); Jmin(t221659, (-num(({ const Value t221656 = G.Cab_3948; ({ const Value t221657[] = {i_88839, box10_88840, ({ const Value t221658[] = {box10_88840}; call(G.scaleOf_4076, undefined, t221658, uint32_t(1)); }), made(SHAPE(2090), {Value(function(w15221, "floor", 2, {foot7_88842, box10_88840}, 2))})}; invoke(t221656, NM(3326), SITE(139437), t221657, uint32_t(4)); }); })))); }) : ({ double t221660 = (num(get(box10_88840, NM(167), SITE(139438))) - num(foot7_88842)); (t221660 - (0.29 * num(get(box10_88840, NM(30), SITE(139439))))); }));
Value low9_88846 = ({ const Value t221661[] = {Value((y_88845 / num(get(box10_88840, NM(167), SITE(139440))))), Value((truthy(C4_88843) ? 0.26 : 0.4)), Value((truthy(C4_88843) ? 0.64 : (truthy(({ const Value t221662[] = {i_88839}; call(G.lensOf_3964, undefined, t221662, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4074, undefined, t221661, uint32_t(3)); });
double up6_88847 = ({ double t221664 = ({ Value t221663 = get(self, NM(360), SITE(139441)); (num(t221663) * num(get(self, NM(360), SITE(139442)))); }); (t221664 * (3.0 - (2.0 * num(get(self, NM(360), SITE(139443)))))); }); double high4_88848 = Jmin(num(low9_88846), G.HIGH3_4078);
if (truthy(({ const Value t221667 = ({ const Value t221666 = C4_88843; !truthy(t221666) ? t221666 : ({ const Value t221665 = get(q2_88841, NM(450), SITE(139444)); truthy(t221665) ? t221665 : Value(less(get(self, NM(360), SITE(139445)), Value(0.0), 1)); }); }); !truthy(t221667) ? t221667 : Value(less(Value(high4_88848), low9_88846, 0)); }))) {
(void)({ const Value t221668 = listed({Value((high4_88848 * num(get(box10_88840, NM(167), SITE(139446))))), Value((num(low9_88846) * num(get(box10_88840, NM(167), SITE(139447)))))}); set(self, NM(151), t221668, SITE(139448)); t221668; });
}
return (truthy(C4_88843) ? add(low9_88846, Value(((high4_88848 - num(low9_88846)) * up6_88847))) : low9_88846);
}
// function 135494
Value w15348(const Call& c) { (void)c;   const Value t_89269 = c.fn->held_()[0]; const Value open10_89272 = c.fn->held_()[1];  const Value t223142 = listOf(c[0]); Value n3_89291 = element(t223142, 0.0); Value k_89292 = c[1]; 
return glue({TX(13480), k_89292, TX(4476), (equal(k_89292, ({ const Value t223143 = get(t_89269, NM(727), SITE(140988)); truthy(t223143) ? t223143 : Value(0.0); })) ? TX(2376) : TX(26)), TX(13474), (truthy(open10_89272) ? TX(26) : TX(13475)), TX(13481), n3_89291, TX(4477)});
}
// pulledUp 136280
Value w15413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_89458 = c[0]; 
Value n3_89459 = get(self, NM(919), SITE(141771));
if (truthy(get(n3_89459, NM(836), SITE(141772)))) {
return undefined;
}
if ((less(left_89458, Value(8.0), 0) && !truthy(get(n3_89459, NM(3423), SITE(141773))))) {
{
(void)({ const bool t223919 = true; set(n3_89459, NM(3423), Value(t223919), SITE(141774)); t223919; });
if (less(left_89458, Value(3.0), 0)) {
(void)({ const Value t223920 = self; ({ const Value t223921[] = {Value(2.0), TX(13534), made(SHAPE(2130), {Value(0.7)})}; invoke(t223920, NM(2613), SITE(141775), t223921, uint32_t(3)); }); });
} else {
(void)({ const Value t223922 = self; ({ const Value t223923[] = {Value(0.8), Value(2.0), listed({TX(13534), TX(721), TX(13521)}), made(SHAPE(2130), {Value(0.5)})}; invoke(t223922, NM(3404), SITE(141776), t223923, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t223925 = ({ const Value t223924 = get(n3_89459, NM(933), SITE(141777)); truthy(t223924) ? t223924 : get(n3_89459, NM(1857), SITE(141778)); }); !truthy(t223925) ? t223925 : Value(!truthy(get(n3_89459, NM(1187), SITE(141779)))); }))) {
return ({ const Value t223926 = self; invoke(t223926, NM(3414), SITE(141780), nullptr, uint32_t(0)); });
}
(void)({ const Value t223927 = self; ({ const Value t223928[] = {Value(0.25), Value(1.0), listed({TX(964), TX(1210)}), made(SHAPE(2135), {Value(0.15), Value(0.6)})}; invoke(t223927, NM(3404), SITE(141781), t223928, uint32_t(4)); }); });
return undefined;
}
// mix 136793
Value w15481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89686 = c[0]; Value dt_89687 = c[1]; 
if ((!truthy(({ const Value t224799 = self; invoke(t224799, NM(3438), SITE(142638), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(167), SITE(142639)), NM(3433), SITE(142640)), NM(499), SITE(142641)), TX(13545)))) {
return undefined;
}
(void)({ const Value t224800 = self; invoke(t224800, NM(3263), SITE(142642), nullptr, uint32_t(0)); });
Value here3_89688 = ({ const Value t224801 = self; invoke(t224801, NM(102), SITE(142643), nullptr, uint32_t(0)); }); Value S37_89689 = get(self, NM(3387), SITE(142644)); Value c2_89690 = get(self, NM(3433), SITE(142645)); Value a2_89691 = get(c2_89690, NM(3434), SITE(142646));
double x_89692 = (Jmax(0.0, (std::fabs((num(({ const Value t224802 = get(t_89686, NM(1716), SITE(142647)); truthy(t224802) ? t224802 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_89693 = Jmax(0.42, (1.0 / (1.0 + (x_89692 * x_89692)))); double loud_89694 = (truthy(get(t_89686, NM(2211), SITE(142651))) ? ({ Value t224809 = ({ const Value t224803[] = {Value(({ Value t224806 = ({ const Value t224804 = get(t_89686, NM(28), SITE(142648)); truthy(t224804) ? t224804 : Value(0.0); }); (num(t224806) / num(({ const Value t224805 = get(t_89686, NM(1783), SITE(142649)); truthy(t224805) ? t224805 : Value(7000.0); }))); }))}; call(G.lim2_4138, undefined, t224803, uint32_t(1)); }); (num(t224809) * (0.3 + (0.7 * num(({ const Value t224807[] = {({ const Value t224808 = get(t_89686, NM(2397), SITE(142650)); truthy(t224808) ? t224808 : Value(0.0); })}; call(G.lim2_4138, undefined, t224807, uint32_t(1)); }))))); }) : 0.0); bool talk3_89695 = less(({ const Value t224810 = get(t_89686, NM(2225), SITE(142652)); truthy(t224810) ? t224810 : Value(0.0); }), Value(0.0), 1); double open10_89696 = (equal(get(self, NM(703), SITE(142653)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t224812 = add(({ const Value t224811 = get(self, NM(358), SITE(142654)); truthy(t224811) ? t224811 : Value(0.0); }), dt_89687); set(self, NM(358), t224812, SITE(142655)); t224812; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t224813 = 0.0; set(self, NM(358), Value(t224813), SITE(142656)); t224813; });
(void)({ const double t224815 = (num(({ const Value t224814 = get(self, NM(388), SITE(142657)); !t224814.none() ? t224814 : Value(0.0); })) - 0.05); set(self, NM(388), Value(t224815), SITE(142658)); t224815; });
if (less(get(self, NM(388), SITE(142659)), Value(0.0), 2)) {
{
(void)({ const double t224816 = (1.5 + (3.0 * chance())); set(self, NM(388), Value(t224816), SITE(142660)); t224816; });
(void)({ const double t224817 = ((chance() * 2.0) - 1.0); set(self, NM(3470), Value(t224817), SITE(142661)); t224817; });
}
}
(void)({ const Value t224823 = ({ Value t224822 = ({ const Value t224818 = get(self, NM(1237), SITE(142662)); truthy(t224818) ? t224818 : Value(0.0); }); add(t224822, Value((({ Value t224821 = ({ const Value t224819 = get(self, NM(3470), SITE(142663)); truthy(t224819) ? t224819 : Value(0.0); }); (num(t224821) - num(({ const Value t224820 = get(self, NM(1237), SITE(142664)); truthy(t224820) ? t224820 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1237), t224823, SITE(142665)); t224823; });
Value w_89697 = get(self, NM(1237), SITE(142666));
(void)({ const Value t224824 = get(get(self, NM(904), SITE(142667)), NM(603), SITE(142668)); ({ const Value t224825[] = {Value(({ double t224827 = (((((num(get(self, NM(2221), SITE(142669))) * open10_89696) * (0.35 + (0.65 * near13_89693))) * (talk3_89695 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_89694))) * 1.4); (t224827 * num(({ const Value t224826[] = {Value((2.6 * num(w_89697)))}; call(G.db_4139, undefined, t224826, uint32_t(1)); }))); })), a2_89691, Value(0.12)}; invoke(t224824, NM(3436), SITE(142670), t224825, uint32_t(3)); }); });
(void)({ const Value t224828 = get(get(self, NM(256), SITE(142671)), NM(3454), SITE(142672)); ({ const Value t224829[] = {Value(({ double t224830 = ((equal(get(self, NM(703), SITE(142673)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_89693))); (t224830 * (1.0 + (0.3 * num(w_89697)))); })), a2_89691, Value(0.15)}; invoke(t224828, NM(3436), SITE(142674), t224829, uint32_t(3)); }); });
Value kind3_89698 = (truthy(here3_89688) ? element(listed({TX(26), TX(1003), TX(13546), TX(62)}), S37_89689) : TX(26));
if (truthy(({ const bool t224838 = !equal(({ const Value t224834 = ({ Value t224832; t224832 = ({ const Value t224833 = get(self, NM(545), SITE(142675)); if (t224833.none()) goto L224831; get(t224833, NM(9), SITE(142676)); }); L224831: t224832; }); truthy(t224834) ? t224834 : TX(26); }), kind3_89698); t224838 ? Value(t224838) : ({ Value t224836; t224836 = ({ const Value t224837 = get(self, NM(545), SITE(142677)); if (t224837.none()) goto L224835; get(t224837, NM(2029), SITE(142678)); }); L224835: t224836; }); }))) {
{
if (truthy(get(self, NM(545), SITE(142679)))) {
{
(void)({ const Value t224839 = self; ({ const Value t224840[] = {get(self, NM(545), SITE(142680)), Value(0.0), Value(2.0), Value(true)}; invoke(t224839, NM(964), SITE(142681), t224840, uint32_t(4)); }); });
if (truthy(get(get(self, NM(545), SITE(142682)), NM(2029), SITE(142683)))) {
(void)({ const Value t224841 = add(get(self, NM(104), SITE(142684)), Value(20.0)); set(self, NM(3471), t224841, SITE(142685)); t224841; });
}
(void)({ const Value t224842 = null; set(self, NM(545), t224842, SITE(142686)); t224842; });
}
}
if (truthy(({ const Value t224846 = ({ const Value t224843 = kind3_89698; !truthy(t224843) ? t224843 : Value(!truthy(get(self, NM(3014), SITE(142687)))); }); !truthy(t224846) ? t224846 : Value(({ Value t224845 = get(self, NM(104), SITE(142688)); less(t224845, ({ const Value t224844 = get(self, NM(3471), SITE(142689)); truthy(t224844) ? t224844 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t224847 = true; set(self, NM(3014), Value(t224847), SITE(142690)); t224847; });
(void)({ const Value t224850 = ({ const Value t224848 = self; ({ const Value t224849[] = {kind3_89698}; invoke(t224848, NM(917), SITE(142691), t224849, uint32_t(1)); }); }); ({ const Value t224851[] = {Value(function(w15482, "", 1, {self}, 2))}; invoke(t224850, NM(1200), SITE(142692), t224851, uint32_t(1)); }); });
}
}
}
}
Value want_89699 = ({ const Value t224852 = self; invoke(t224852, NM(261), SITE(142693), nullptr, uint32_t(0)); });
if (truthy(({ Value t224854; t224854 = ({ const Value t224855 = get(self, NM(545), SITE(142694)); if (t224855.none()) goto L224853; get(t224855, NM(603), SITE(142695)); }); L224853: t224854; }))) {
(void)({ const Value t224856 = get(get(get(self, NM(545), SITE(142696)), NM(603), SITE(142697)), NM(603), SITE(142698)); ({ const Value t224857[] = {get(want_89699, NM(545), SITE(142699)), a2_89691, Value((less(get(self, NM(2035), SITE(142701)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3391), SITE(142700))) ? 0.5 : 0.6)))}; invoke(t224856, NM(3436), SITE(142702), t224857, uint32_t(3)); }); });
}
for (Keys t224858(G.LAYER_4140); t224858.next();) { Value k_89701 = t224858.now();
{
Value L2_89702 = ({ const Value t224860 = get(self, NM(470), SITE(142703)); const Value t224861 = k_89701; Value t224859 = element(t224860, t224861); if (!truthy(t224859)) { t224859 = made(SHAPE(2151), {null, Value(0.0), Value((-99.0))}); put(t224860, t224861, t224859); } t224859; }); Value up6_89703 = element(want_89699, k_89701); Value soon2_89704 = ({ const bool t224866 = less(up6_89703, Value(0.003), 1); t224866 ? Value(t224866) : ({ const Value t224865 = here3_89688; !truthy(t224865) ? t224865 : ({ const Value t224862 = G.LAYER_4140; const Value t224863 = element(t224862, k_89701); ({ const Value t224864[] = {self}; call(t224863, t224862, t224864, uint32_t(1)); }); }); }); });
if (truthy(({ Value t224868; t224868 = ({ const Value t224869 = get(L2_89702, NM(76), SITE(142704)); if (t224869.none()) goto L224867; get(t224869, NM(2029), SITE(142705)); }); L224867: t224868; }))) {
{
(void)({ const Value t224870 = null; set(L2_89702, NM(76), t224870, SITE(142706)); t224870; });
(void)({ const Value t224871 = add(get(self, NM(104), SITE(142707)), Value(20.0)); set(L2_89702, NM(1537), t224871, SITE(142708)); t224871; });
}
}
if (truthy(({ const Value t224875 = ({ const Value t224873 = ({ const Value t224872 = soon2_89704; !truthy(t224872) ? t224872 : Value(!truthy(get(L2_89702, NM(76), SITE(142709)))); }); !truthy(t224873) ? t224873 : Value(!truthy(get(L2_89702, NM(903), SITE(142710)))); }); !truthy(t224875) ? t224875 : Value(({ Value t224874 = get(self, NM(104), SITE(142711)); less(t224874, get(L2_89702, NM(1537), SITE(142712)), 1); })); }))) {
{
(void)({ const bool t224876 = true; set(L2_89702, NM(903), Value(t224876), SITE(142713)); t224876; });
(void)({ const Value t224879 = ({ const Value t224877 = self; ({ const Value t224878[] = {k_89701}; invoke(t224877, NM(917), SITE(142714), t224878, uint32_t(1)); }); }); ({ const Value t224880[] = {Value(function(w15483, "", 1, {L2_89702, self}, 2))}; invoke(t224879, NM(1200), SITE(142715), t224880, uint32_t(1)); }); });
}
}
if (truthy(({ Value t224882; t224882 = ({ const Value t224883 = get(L2_89702, NM(76), SITE(142716)); if (t224883.none()) goto L224881; get(t224883, NM(603), SITE(142717)); }); L224881: t224882; }))) {
{
(void)({ const Value t224884 = get(get(get(L2_89702, NM(76), SITE(142718)), NM(603), SITE(142719)), NM(603), SITE(142720)); ({ const Value t224885[] = {up6_89703, a2_89691, Value(0.5)}; invoke(t224884, NM(3436), SITE(142721), t224885, uint32_t(3)); }); });
if (truthy(soon2_89704)) {
(void)({ const Value t224886 = get(self, NM(104), SITE(142722)); set(L2_89702, NM(6), t224886, SITE(142723)); t224886; });
} else {
if ((({ Value t224887 = get(self, NM(104), SITE(142724)); (num(t224887) - num(get(L2_89702, NM(6), SITE(142725)))); }) > 25.0)) {
{
(void)({ const Value t224888 = self; ({ const Value t224889[] = {get(L2_89702, NM(76), SITE(142726)), Value(0.0), Value(0.5), Value(true)}; invoke(t224888, NM(964), SITE(142727), t224889, uint32_t(4)); }); });
(void)({ const Value t224890 = null; set(L2_89702, NM(76), t224890, SITE(142728)); t224890; });
}
}
}
}
}
}
}
return undefined;
}
// function 136917
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value e_89773 = c[0]; 
return Value(({ double t225329 = (equal(get(e_89773, NM(63), SITE(142948)), TX(11)) ? (num(({ const Value t225324[] = {e_89773, TX(13561), TX(13562), TX(13563)}; call(G.at11_4146, undefined, t225324, uint32_t(4)); })) * 0.5) : (num(({ const Value t225325 = e_89773; ({ const Value t225326[] = {TX(175)}; invoke(t225325, NM(6), SITE(142947), t225326, uint32_t(1)); }); })) * 0.5)); (t225329 * num(({ Value t225328 = ({ Value t225327 = get(e_89773, NM(231), SITE(142949)); add(t225327, get(e_89773, NM(3473), SITE(142950))); }); add(t225328, Value((0.3 * num(get(e_89773, NM(300), SITE(142951)))))); }))); }));
}
// function 136943
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value e_89796 = c[0]; 
return Value((({ Value t225482 = ({ const Value t225479[] = {e_89796, TX(1887), TX(7508), TX(168), TX(13572)}; call(G.at11_4146, undefined, t225479, uint32_t(5)); }); (num(t225482) * num(({ const Value t225480 = e_89796; ({ const Value t225481[] = {Value((-2.0)), Value(3.0)}; invoke(t225480, NM(357), SITE(143021), t225481, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136965
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value e_89816 = c[0]; 
return Value((({ Value t225596 = ({ const Value t225593[] = {e_89816, TX(13578), TX(1887), TX(13579), TX(13580), TX(7724)}; call(G.at11_4146, undefined, t225593, uint32_t(6)); }); (num(t225596) * num(({ Value t225595 = ({ double t225594 = (0.7 * num(get(e_89816, NM(231), SITE(143078)))); add(Value(t225594), get(e_89816, NM(3473), SITE(143079))); }); add(t225595, Value((0.5 * num(get(e_89816, NM(300), SITE(143080)))))); }))); }) * 0.9));
}
// function 137170
Value w15724(const Call& c) { (void)c;     Value e_89965 = c[0]; 
return Value((({ double t226469 = ({ Value t226466 = ({ const Value t226462 = e_89965; ({ const Value t226463[] = {TX(40), TX(13547)}; invoke(t226462, NM(6), SITE(143474), t226463, uint32_t(2)); }); }); (num(t226466) * num(({ const Value t226464 = e_89965; ({ const Value t226465[] = {Value(0.0), Value(5.0)}; invoke(t226464, NM(357), SITE(143475), t226465, uint32_t(2)); }); }))); }); (t226469 * num(({ const Value t226467 = e_89965; ({ const Value t226468[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t226467, NM(374), SITE(143476), t226468, uint32_t(3)); }); }))); }) * 1.2));
}
// function 137230
Value w15781(const Call& c) { (void)c;     Value e_90022 = c[0]; 
return Value(({ Value t226869 = ({ const Value t226865 = e_90022; ({ const Value t226866[] = {TX(1887)}; invoke(t226865, NM(6), SITE(143691), t226866, uint32_t(1)); }); }); (num(t226869) * num(({ Value t226868 = ({ Value t226867 = get(e_90022, NM(3473), SITE(143692)); add(t226867, get(e_90022, NM(300), SITE(143693))); }); add(t226868, Value((0.5 * num(get(e_90022, NM(231), SITE(143694)))))); }))); }));
}
// function 137286
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value e_90074 = c[0]; 
return Value(({ double t227232 = ({ double t227230 = ({ double t227227 = ({ Value t227225 = ({ const Value t227221 = e_90074; ({ const Value t227222[] = {Value(196.0), Value(280.0)}; invoke(t227221, NM(374), SITE(143895), t227222, uint32_t(2)); }); }); (num(t227225) * (0.5 + (0.5 * num(({ const Value t227223 = e_90074; ({ const Value t227224[] = {Value(51.0)}; invoke(t227223, NM(24), SITE(143896), t227224, uint32_t(1)); }); }))))); }); (t227227 * num(({ Value t227226 = get(e_90074, NM(3473), SITE(143897)); add(t227226, get(e_90074, NM(300), SITE(143898))); }))); }); (t227230 * num(({ const Value t227228 = e_90074; ({ const Value t227229[] = {TX(198), TX(1781), TX(13547), TX(13551), TX(40)}; invoke(t227228, NM(6), SITE(143899), t227229, uint32_t(5)); }); }))); }); (t227232 * num(({ const Value t227231[] = {get(e_90074, NM(84), SITE(143900)), Value(9.0), Value(14.0)}; call(G.up4_4166, undefined, t227231, uint32_t(3)); }))); }));
}
// tend 139325
Value w16079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_90992 = c[0]; Value came_90993 = c[1]; 
if (truthy(({ const Value t230588 = want_90992; !truthy(t230588) ? t230588 : get(get(self, NM(162), SITE(147060)), NM(2225), SITE(147061)); }))) {
{
(void)({ const double t230589 = 0.0; set(self, NM(908), Value(t230589), SITE(147062)); t230589; });
if (truthy(({ const Value t230590 = get(self, NM(1577), SITE(147063)); !truthy(t230590) ? t230590 : Value(!truthy(get(self, NM(2230), SITE(147064)))); }))) {
(void)({ const Value t230592 = ({ const Value t230591 = self; invoke(t230591, NM(544), SITE(147065), nullptr, uint32_t(0)); }); ({ const Value t230593[] = {came_90993}; invoke(t230592, NM(1200), SITE(147066), t230593, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2230), SITE(147067)))) {
return undefined;
}
Value t_90994 = ({ const Value t230594 = global(NM(1009), SITE(147068)); invoke(t230594, NM(919), SITE(147069), nullptr, uint32_t(0)); });
(void)({ const Value t230596 = self; Value t230595 = get(t230596, NM(908), SITE(147070)); if (!truthy(t230595)) { t230595 = t_90994; set(t230596, NM(908), t230595, SITE(147071)); } t230595; });
if (((num(t_90994) - num(get(self, NM(908), SITE(147072)))) > 60000.0)) {
(void)({ const Value t230597 = self; invoke(t230597, NM(893), SITE(147073), nullptr, uint32_t(0)); });
}
return undefined;
}
// paint 140673
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91615 = c[0]; Value light4_91616 = c[1]; 
Value x_91617 = ({ const Value t232427 = get(self, NM(64), SITE(148560)); invoke(t232427, NM(1169), SITE(148561), nullptr, uint32_t(0)); });
if ((!truthy(x_91617) || ({ Value t232428 = get(self, NM(92), SITE(148562)); equal(t232428, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t232429 = get(self, NM(64), SITE(148563)); needObject(t232429); Value w_91618 = get(t232429, NM(30), SITE(148564)); Value h4_91619 = get(t232429, NM(167), SITE(148565)); Value v_91620 = get(self, NM(150), SITE(148566));
(void)({ const Value t232430 = self; ({ const Value t232431[] = {w_91618, h4_91619}; invoke(t232430, NM(424), SITE(148567), t232431, uint32_t(2)); }); });
Value s2_91621 = get(self, NM(64), SITE(148568)); Value F6_91622 = (equal(get(x_91617, NM(286), SITE(148570)), Value(true)) ? get(x_91617, NM(255), SITE(148569)) : null); double PW2_91623 = Jround(({ Value t232432 = get(s2_91621, NM(30), SITE(148571)); (num(t232432) * num(get(s2_91621, NM(766), SITE(148572)))); })); double PH2_91624 = Jround(({ Value t232433 = get(s2_91621, NM(167), SITE(148573)); (num(t232433) * num(get(s2_91621, NM(766), SITE(148574)))); })); Value fresh4_91625 = ({ const Value t232436 = ({ const Value t232435 = ({ const Value t232434 = get(s2_91621, NM(2260), SITE(148575)); truthy(t232434) ? t232434 : Value(!truthy(get(self, NM(2768), SITE(148576)))); }); truthy(t232435) ? t232435 : Value(!equal(get(get(self, NM(2768), SITE(148577)), NM(51), SITE(148578)), Value(PW2_91623))); }); truthy(t232436) ? t232436 : Value(!equal(get(get(self, NM(2768), SITE(148579)), NM(344), SITE(148580)), Value(PH2_91624))); });
if (truthy(fresh4_91625)) {
{
(void)({ const bool t232437 = false; set(s2_91621, NM(2260), Value(t232437), SITE(148581)); t232437; });
(void)({ const Value t232440 = ({ const Value t232438 = global(NM(31), SITE(148582)); ({ const Value t232439[] = {TX(310)}; invoke(t232438, NM(604), SITE(148583), t232439, uint32_t(1)); }); }); set(self, NM(2768), t232440, SITE(148584)); t232440; });
(void)({ const double t232441 = PW2_91623; set(get(self, NM(2768), SITE(148585)), NM(51), Value(t232441), SITE(148586)); t232441; });
(void)({ const double t232442 = PH2_91624; set(get(self, NM(2768), SITE(148587)), NM(344), Value(t232442), SITE(148588)); t232442; });
Value b_91631 = ({ const Value t232443 = get(self, NM(2768), SITE(148589)); ({ const Value t232444[] = {TX(311)}; invoke(t232443, NM(605), SITE(148590), t232444, uint32_t(1)); }); });
(void)({ const Value t232445 = b_91631; ({ const Value t232446[] = {get(s2_91621, NM(766), SITE(148591)), Value(0.0), Value(0.0), get(s2_91621, NM(766), SITE(148592)), Value(0.0), Value(0.0)}; invoke(t232445, NM(1020), SITE(148593), t232446, uint32_t(6)); }); });
(void)({ const Value t232447 = self; ({ const Value t232448[] = {b_91631, w_91618, h4_91619}; invoke(t232447, NM(398), SITE(148594), t232448, uint32_t(3)); }); });
(void)({ const double t232449 = 0.0; set(self, NM(2555), Value(t232449), SITE(148595)); t232449; });
}
}
if (truthy(({ const bool t232456 = (({ Value t232450 = get(self, NM(105), SITE(148596)); less(t232450, get(self, NM(2555), SITE(148597)), 3); }) || ({ Value t232451 = get(self, NM(2555), SITE(148598)); less(t232451, add(get(self, NM(105), SITE(148599)), Value(1.0)), 1); })); t232456 ? Value(t232456) : ({ const Value t232455 = F6_91622; !truthy(t232455) ? t232455 : Value(({ Value t232454 = ({ const Value t232452 = get(F6_91622, NM(1302), SITE(148600)); ({ const Value t232453[] = {get(self, NM(2768), SITE(148601))}; invoke(t232452, NM(159), SITE(148602), t232453, uint32_t(1)); }); }); !equal(t232454, get(self, NM(2233), SITE(148603))); })); }); }))) {
{
(void)({ const Value t232457 = add(get(self, NM(105), SITE(148604)), Value(0.08)); set(self, NM(2555), t232457, SITE(148605)); t232457; });
if (truthy(F6_91622)) {
(void)({ const Value t232458 = self; ({ const Value t232459[] = {F6_91622, t_91615}; invoke(t232458, NM(2523), SITE(148606), t232459, uint32_t(2)); }); });
} else {
(void)({ const Value t232460 = self; ({ Arr* t232461 = array(3); t232461->push(({ const Value t232462 = get(self, NM(2768), SITE(148607)); ({ const Value t232463[] = {TX(311)}; invoke(t232462, NM(605), SITE(148608), t232463, uint32_t(1)); }); })); t232461->push(t_91615); spread(t232461, get(self, NM(317), SITE(148609))); const Value t232461r = invoke(t232460, NM(1881), SITE(148610), t232461->a, uint32_t(t232461->n)); keep(t232461); t232461r; }); });
}
}
}
(void)({ const Value t232464 = x_91617; invoke(t232464, NM(54), SITE(148611), nullptr, uint32_t(0)); });
(void)({ const Value t232465 = x_91617; ({ const Value t232466[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232465, NM(1020), SITE(148612), t232466, uint32_t(6)); }); });
(void)({ const Value t232467 = x_91617; ({ const Value t232468[] = {get(self, NM(2768), SITE(148613)), Value(0.0), Value(0.0)}; invoke(t232467, NM(164), SITE(148614), t232468, uint32_t(3)); }); });
(void)({ const Value t232469 = x_91617; invoke(t232469, NM(61), SITE(148615), nullptr, uint32_t(0)); });
(void)({ const Value t232470 = self; ({ const Value t232471[] = {x_91617}; invoke(t232470, NM(2490), SITE(148616), t232471, uint32_t(1)); }); });
(void)({ const Value t232472 = self; ({ const Value t232473[] = {x_91617}; invoke(t232472, NM(3577), SITE(148617), t232473, uint32_t(1)); }); });
Value A3_91626 = ({ Value t232474 = G.ART_1167; element(t232474, get(self, NM(92), SITE(148618))); }); Value X_91627 = get(v_91620, NM(90), SITE(148619)); bool bike_91628 = equal(get(get(self, NM(2141), SITE(148620)), NM(9), SITE(148621)), TX(1216)); Value whirl_91629 = ({ const Value t232475[] = {Value(((num(get(self, NM(879), SITE(148622))) - 12.0) / 20.0))}; call(G.clamp22_4218, undefined, t232475, uint32_t(1)); });
(void)({ Value t232479 = ({ const Value t232476[] = {Value((num(({ Value t232477 = get(A3_91626, NM(514), SITE(148623)); add(t232477, get(A3_91626, NM(512), SITE(148624))); })) / 2.0))}; call(X_91627, undefined, t232476, uint32_t(1)); }); double t232480 = (num(get(v_91620, NM(33), SITE(148625))) - 1.0); double t232481 = ({ double t232478 = (num(lengthOf(A3_91626, SITE(148626))) * 0.55); (t232478 * num(get(v_91620, NM(117), SITE(148627)))); }); double t232482 = (0.13 * num(get(v_91620, NM(117), SITE(148628)))); f1710(x_91617, t232479, Value(t232480), Value(t232481), Value(t232482), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t232483 = self; ({ const Value t232484[] = {x_91617}; invoke(t232483, NM(402), SITE(148629), t232484, uint32_t(1)); }); });
(void)({ const Value t232485 = self; ({ const Value t232486[] = {x_91617, t_91615}; invoke(t232485, NM(3578), SITE(148630), t232486, uint32_t(2)); }); });
(void)({ const Value t232487 = self; ({ const Value t232488[] = {x_91617, Value(true)}; invoke(t232487, NM(675), SITE(148631), t232488, uint32_t(2)); }); });
(void)({ const Value t232489 = self; ({ const Value t232490[] = {x_91617}; invoke(t232489, NM(3579), SITE(148632), t232490, uint32_t(1)); }); });
Value sc_91630 = get(self, NM(2141), SITE(148633));
(void)({ const Value t232491 = sc_91630; ({ const Value t232492[] = {x_91617, v_91620}; invoke(t232491, NM(1367), SITE(148634), t232492, uint32_t(2)); }); });
if (less(get(sc_91630, NM(401), SITE(148635)), Value(1.0), 1)) {
(void)({ const Value t232493 = sc_91630; ({ const Value t232494[] = {x_91617, ({ const Value t232495[] = {get(sc_91630, NM(304), SITE(148636))}; call(X_91627, undefined, t232495, uint32_t(1)); }), get(v_91620, NM(33), SITE(148637)), get(v_91620, NM(117), SITE(148638)), get(self, NM(2768), SITE(148639))}; invoke(t232493, NM(488), SITE(148640), t232494, uint32_t(5)); }); });
}
(void)({ const Value t232496 = sc_91630; ({ const Value t232497[] = {x_91617, v_91620, made(SHAPE(2240), {light4_91616, whirl_91629, Value(0.0)})}; invoke(t232496, NM(910), SITE(148641), t232497, uint32_t(3)); }); });
(void)({ const Value t232498 = sc_91630; ({ const Value t232499[] = {x_91617, v_91620}; invoke(t232498, NM(336), SITE(148642), t232499, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1638), SITE(148643)), NM(2443), SITE(148644)))) {
(void)({ const Value t232500 = self; ({ const Value t232501[] = {x_91617}; invoke(t232500, NM(1906), SITE(148645), t232501, uint32_t(1)); }); });
}
(void)({ const Value t232502 = self; ({ const Value t232503[] = {x_91617, Value(false)}; invoke(t232502, NM(675), SITE(148646), t232503, uint32_t(2)); }); });
if ((bike_91628 || equal(get(sc_91630, NM(9), SITE(148647)), TX(8280)))) {
for (Walk t232504(listed({({ const Value t232505 = get(A3_91626, NM(557), SITE(148648)); ({ const Value t232506[] = {Value((-1.0))}; invoke(t232505, NM(6), SITE(148649), t232506, uint32_t(1)); }); })})); t232504.next();) { Value a2_91632 = t232504.now();
for (Walk t232507(listed({Value((-1.0)), Value(1.0)})); t232507.next();) { Value d_91633 = t232507.now();
{
Value q2_91634 = ({ const Value t232508[] = {({ Value t232510 = ({ Value t232509 = get(a2_91632, NM(0), SITE(148650)); add(t232509, (bike_91628 ? Value(0.0) : get(sc_91630, NM(304), SITE(148651)))); }); add(t232510, Value(((num(d_91633) * num(get(a2_91632, NM(108), SITE(148652)))) * 0.82))); })}; call(X_91627, undefined, t232508, uint32_t(1)); }); double s3_91635 = (0.2 * num(get(v_91620, NM(117), SITE(148653))));
(void)({ const Value t232511 = (bike_91628 ? TX(3659) : TX(13705)); set(x_91617, NM(49), t232511, SITE(148654)); t232511; });
(void)({ const Value t232512 = G.INK8_4221; set(x_91617, NM(140), t232512, SITE(148655)); t232512; });
(void)({ const double t232513 = 0.9; set(x_91617, NM(144), Value(t232513), SITE(148656)); t232513; });
(void)({ const Value t232514 = x_91617; invoke(t232514, NM(141), SITE(148657), nullptr, uint32_t(0)); });
(void)({ const Value t232515 = x_91617; ({ const Value t232516[] = {Value((num(q2_91634) - ({ double t232517 = (num(d_91633) * 0.02); (t232517 * num(get(v_91620, NM(117), SITE(148658)))); }))), get(v_91620, NM(33), SITE(148659))}; invoke(t232515, NM(148), SITE(148660), t232516, uint32_t(2)); }); });
(void)({ const Value t232518 = x_91617; ({ const Value t232519[] = {add(q2_91634, Value((num(d_91633) * s3_91635))), get(v_91620, NM(33), SITE(148661))}; invoke(t232518, NM(147), SITE(148662), t232519, uint32_t(2)); }); });
(void)({ const Value t232520 = x_91617; ({ const Value t232521[] = {add(q2_91634, Value((num(d_91633) * s3_91635))), Value(({ Value t232522 = get(v_91620, NM(33), SITE(148663)); (num(t232522) - (0.05 * num(get(v_91620, NM(117), SITE(148664))))); }))}; invoke(t232520, NM(147), SITE(148665), t232521, uint32_t(2)); }); });
(void)({ const Value t232523 = x_91617; ({ const Value t232524[] = {add(q2_91634, Value(({ double t232525 = (num(d_91633) * 0.06); (t232525 * num(get(v_91620, NM(117), SITE(148666)))); }))), Value(({ Value t232526 = get(v_91620, NM(33), SITE(148667)); (num(t232526) - (0.17 * num(get(v_91620, NM(117), SITE(148668))))); }))}; invoke(t232523, NM(147), SITE(148669), t232524, uint32_t(2)); }); });
(void)({ const Value t232527 = x_91617; invoke(t232527, NM(146), SITE(148670), nullptr, uint32_t(0)); });
(void)({ const Value t232528 = x_91617; invoke(t232528, NM(143), SITE(148671), nullptr, uint32_t(0)); });
(void)({ const Value t232529 = x_91617; invoke(t232529, NM(145), SITE(148672), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t232530 = self; ({ const Value t232531[] = {x_91617}; invoke(t232530, NM(3580), SITE(148673), t232531, uint32_t(1)); }); });
(void)({ const Value t232532 = self; ({ const Value t232533[] = {x_91617, w_91618}; invoke(t232532, NM(1991), SITE(148674), t232533, uint32_t(2)); }); });
return undefined;
}
// step 140820
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_91656 = c[0]; Value t232565 = c[1]; if (t232565.undef()) t232565 = Value(object()); const Value t232566 = t232565; needObject(t232566); Value t232567 = get(t232566, NM(1150), SITE(148690)); if (t232567.undef()) t232567 = Value(true); Value strip4_91657 = t232567; Value t232568 = get(t232566, NM(2191), SITE(148691)); if (t232568.undef()) t232568 = Value(false); Value race_91658 = t232568; Value t232569 = get(t232566, NM(2207), SITE(148692)); if (t232569.undef()) t232569 = null; Value send2_91659 = t232569; Value t232570 = get(t232566, NM(1716), SITE(148693)); if (t232570.undef()) t232570 = Value(0.0); Value pos_91660 = t232570; Value t232571 = get(t232566, NM(150), SITE(148694)); if (t232571.undef()) t232571 = Value(0.0); Value v_91661 = t232571; 
(void)({ const Value t232572 = strip4_91657; set(self, NM(1150), t232572, SITE(148695)); t232572; });
(void)({ const Value t232573 = pos_91660; set(self, NM(6), t232573, SITE(148696)); t232573; });
(void)({ const Value t232574 = v_91661; set(self, NM(879), t232574, SITE(148697)); t232574; });
Value T4_91662 = get(self, NM(3332), SITE(148698));
(void)({ const Value t232575 = T4_91662; invoke(t232575, NM(350), SITE(148699), nullptr, uint32_t(0)); });
Value w_91663 = get(T4_91662, NM(101), SITE(148700));
(void)({ const Value t232576 = self; const Value t232578 = get(t232576, NM(105), SITE(148701)); const Value t232579 = add(t232578, dt_91656); set(t232576, NM(105), t232579, SITE(148702)); t232579; });
Value rate_91664 = ({ Value t232580 = get(get(T4_91662, NM(162), SITE(148703)), NM(460), SITE(148704)); f1708(w_91663, t232580, get(T4_91662, NM(82), SITE(148705))); });
(void)({ const Value t232582 = ({ const Value t232581[] = {get(T4_91662, NM(82), SITE(148706)), rate_91664, dt_91656}; call(G.clock2_552, undefined, t232581, uint32_t(3)); }); set(T4_91662, NM(82), t232582, SITE(148707)); t232582; });
if ((!equal(get(self, NM(101), SITE(148708)), w_91663) || (std::fabs(({ Value t232583 = get(self, NM(80), SITE(148709)); (num(t232583) - num(get(T4_91662, NM(1716), SITE(148710)))); })) > 500.0))) {
{
(void)({ const Value t232584 = w_91663; set(self, NM(101), t232584, SITE(148711)); t232584; });
(void)({ const Value t232585 = get(T4_91662, NM(1716), SITE(148712)); set(self, NM(80), t232585, SITE(148713)); t232585; });
(void)({ const Value t232588 = ({ const Value t232586 = self; ({ const Value t232587[] = {w_91663, get(T4_91662, NM(1716), SITE(148714))}; invoke(t232586, NM(2721), SITE(148715), t232587, uint32_t(2)); }); }); set(self, NM(64), t232588, SITE(148716)); t232588; });
(void)({ const Value t232591 = ({ const Value t232589 = self; ({ const Value t232590[] = {w_91663}; invoke(t232589, NM(350), SITE(148717), t232590, uint32_t(1)); }); }); set(self, NM(618), t232591, SITE(148718)); t232591; });
(void)({ const Value t232593 = ({ const Value t232592[] = {get(self, NM(618), SITE(148719))}; construct(G.View_1326, t232592, uint32_t(1)); }); set(self, NM(296), t232593, SITE(148720)); t232593; });
}
}
Value o_91665 = ({ const Value t232594 = get(T4_91662, NM(2140), SITE(148721)); ({ const Value t232595[] = {dt_91656, made(SHAPE(2241), {get(self, NM(64), SITE(148722)), Value(0.0), get(T4_91662, NM(82), SITE(148723)), rate_91664})}; invoke(t232594, NM(376), SITE(148724), t232595, uint32_t(2)); }); });
(void)({ const Value t232600 = ({ const bool t232599 = !truthy(get(self, NM(2026), SITE(148725))); !t232599 ? Value(t232599) : ({ const bool t232598 = !!truthy(race_91658); t232598 ? Value(t232598) : ({ const Value t232596 = G.FAIR_4246; ({ const Value t232597[] = {get(get(T4_91662, NM(2140), SITE(148726)), NM(2711), SITE(148727))}; invoke(t232596, NM(249), SITE(148728), t232597, uint32_t(1)); }); }); }); }); set(self, NM(1142), t232600, SITE(148729)); t232600; });
Value h4_91666 = ({ const Value t232602 = ({ Obj* t232601 = object(4); copyInto(t232601, o_91665); t232601->put(NM(344), Value(0.0)); t232601->put(NM(370), Value(0.0)); t232601->put(NM(432), null); Value{t232601}; }); set(self, NM(102), t232602, SITE(148730)); t232602; });
if (truthy(get(self, NM(1142), SITE(148731)))) {
{
(void)({ const double t232617 = ({ const double t232616 = ({ const double t232615 = ({ const double t232614 = ({ const double t232613 = ({ const double t232612 = ({ const double t232611 = ({ const double t232610 = ({ const double t232609 = ({ const double t232608 = ({ const double t232607 = ({ const double t232606 = ({ const double t232605 = ({ const double t232604 = ({ const double t232603 = 0.0; set(h4_91666, NM(429), Value(t232603), SITE(148732)); t232603; }); set(h4_91666, NM(645), Value(t232604), SITE(148733)); t232604; }); set(h4_91666, NM(2707), Value(t232605), SITE(148734)); t232605; }); set(h4_91666, NM(2727), Value(t232606), SITE(148735)); t232606; }); set(h4_91666, NM(220), Value(t232607), SITE(148736)); t232607; }); set(h4_91666, NM(1649), Value(t232608), SITE(148737)); t232608; }); set(h4_91666, NM(489), Value(t232609), SITE(148738)); t232609; }); set(h4_91666, NM(468), Value(t232610), SITE(148739)); t232610; }); set(h4_91666, NM(1786), Value(t232611), SITE(148740)); t232611; }); set(h4_91666, NM(1162), Value(t232612), SITE(148741)); t232612; }); set(h4_91666, NM(1328), Value(t232613), SITE(148742)); t232613; }); set(h4_91666, NM(1145), Value(t232614), SITE(148743)); t232614; }); set(h4_91666, NM(175), Value(t232615), SITE(148744)); t232615; }); set(h4_91666, NM(1236), Value(t232616), SITE(148745)); t232616; }); set(h4_91666, NM(83), Value(t232617), SITE(148746)); t232617; });
(void)({ const double t232618 = Jmin(num(get(h4_91666, NM(1128), SITE(148747))), 0.25); set(h4_91666, NM(1128), Value(t232618), SITE(148748)); t232618; });
(void)({ const double t232620 = Jmin(num(({ const Value t232619 = get(h4_91666, NM(1161), SITE(148749)); truthy(t232619) ? t232619 : Value(0.0); })), 0.25); set(h4_91666, NM(1161), Value(t232620), SITE(148750)); t232620; });
(void)({ const Value t232622 = ({ const Value t232621[] = {get(h4_91666, NM(245), SITE(148751)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t232621, uint32_t(3)); }); set(h4_91666, NM(245), t232622, SITE(148752)); t232622; });
(void)({ const double t232623 = 0.0; set(h4_91666, NM(91), Value(t232623), SITE(148753)); t232623; });
(void)({ const double t232624 = Jmin(num(get(h4_91666, NM(293), SITE(148754))), 4.0); set(h4_91666, NM(293), Value(t232624), SITE(148755)); t232624; });
(void)({ const double t232625 = 0.0; set(h4_91666, NM(1237), Value(t232625), SITE(148756)); t232625; });
(void)({ const double t232626 = Jmax(num(get(h4_91666, NM(169), SITE(148757))), 2500.0); set(h4_91666, NM(169), Value(t232626), SITE(148758)); t232626; });
}
}
if (truthy(get(self, NM(2026), SITE(148759)))) {
{
(void)({ const double t232627 = Jmin(Jmax(num(get(h4_91666, NM(83), SITE(148760))), 0.16), 0.3); set(h4_91666, NM(83), Value(t232627), SITE(148761)); t232627; });
(void)({ const double t232640 = ({ const double t232639 = ({ const double t232638 = ({ const double t232637 = ({ const double t232636 = ({ const double t232635 = ({ const double t232634 = ({ const double t232633 = ({ const double t232632 = ({ const double t232631 = ({ const double t232630 = ({ const double t232629 = ({ const double t232628 = 0.0; set(h4_91666, NM(1649), Value(t232628), SITE(148762)); t232628; }); set(h4_91666, NM(1237), Value(t232629), SITE(148763)); t232629; }); set(h4_91666, NM(91), Value(t232630), SITE(148764)); t232630; }); set(h4_91666, NM(429), Value(t232631), SITE(148765)); t232631; }); set(h4_91666, NM(2707), Value(t232632), SITE(148766)); t232632; }); set(h4_91666, NM(2727), Value(t232633), SITE(148767)); t232633; }); set(h4_91666, NM(220), Value(t232634), SITE(148768)); t232634; }); set(h4_91666, NM(1162), Value(t232635), SITE(148769)); t232635; }); set(h4_91666, NM(1328), Value(t232636), SITE(148770)); t232636; }); set(h4_91666, NM(1145), Value(t232637), SITE(148771)); t232637; }); set(h4_91666, NM(175), Value(t232638), SITE(148772)); t232638; }); set(h4_91666, NM(1236), Value(t232639), SITE(148773)); t232639; }); set(h4_91666, NM(868), Value(t232640), SITE(148774)); t232640; });
(void)({ const double t232642 = ({ const double t232641 = G.FILM_4233; set(h4_91666, NM(489), Value(t232641), SITE(148775)); t232641; }); set(h4_91666, NM(1786), Value(t232642), SITE(148776)); t232642; });
(void)({ const double t232643 = 0.85; set(h4_91666, NM(468), Value(t232643), SITE(148777)); t232643; });
(void)({ const Value t232645 = ({ const Value t232644[] = {get(h4_91666, NM(245), SITE(148778)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t232644, uint32_t(3)); }); set(h4_91666, NM(245), t232645, SITE(148779)); t232645; });
(void)({ const double t232646 = Jmin(num(get(h4_91666, NM(293), SITE(148780))), 4.0); set(h4_91666, NM(293), Value(t232646), SITE(148781)); t232646; });
(void)({ const double t232647 = Jmax(num(get(h4_91666, NM(169), SITE(148782))), 2500.0); set(h4_91666, NM(169), Value(t232647), SITE(148783)); t232647; });
}
}
double aim2_91667 = ({ Value t232658 = ({ const Value t232648[] = {Value(({ double t232655 = ({ double t232653 = ({ double t232652 = ({ double t232651 = (1.0 - (0.75 * num(({ const Value t232649[] = {get(h4_91666, NM(83), SITE(148784)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t232649, uint32_t(3)); })))); (t232651 - (0.5 * num(({ const Value t232650[] = {get(h4_91666, NM(1162), SITE(148785)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t232650, uint32_t(3)); })))); }); (t232652 - (0.4 * num(get(h4_91666, NM(1236), SITE(148786))))); }); (t232653 - (0.5 * num(get(h4_91666, NM(175), SITE(148787))))); }); (t232655 - (0.35 * num(({ const Value t232654[] = {Value((-num(get(h4_91666, NM(84), SITE(148788))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t232654, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t232648, uint32_t(1)); }); (num(t232658) * num(({ const Value t232656[] = {Value(1.0), Value(0.8), ({ const Value t232657[] = {get(h4_91666, NM(1128), SITE(148789)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t232657, uint32_t(3)); })}; call(G.mix_26, undefined, t232656, uint32_t(3)); }))); });
(void)({ const Value t232659 = self; const Value t232661 = get(t232659, NM(2650), SITE(148790)); const Value t232662 = add(t232661, Value(({ double t232663 = (Jmax(0.05, aim2_91667) - num(get(self, NM(2650), SITE(148791)))); (t232663 * (1.0 - std::exp(((-num(dt_91656)) / 20.0)))); }))); set(t232659, NM(2650), t232662, SITE(148792)); t232662; });
if (truthy(({ const Value t232668 = send2_91659; !truthy(t232668) ? t232668 : Value((Jmod(({ const Value t232664 = self; const double t232666 = num(get(t232664, NM(97), SITE(148793))); const double t232667 = (t232666 + 1.0); set(t232664, NM(97), Value(t232667), SITE(148794)); t232666; }), 10.0) == 0.0)); }))) {
(void)({ const Value t232669 = self; ({ const Value t232670[] = {send2_91659, strip4_91657}; invoke(t232669, NM(2015), SITE(148795), t232670, uint32_t(2)); }); });
}
return h4_91666;
}
// go4 142120
Value f16366(Value a2_92338, Value b_92339, double T4_92340, Value dt_92330) { 
double d_92341 = (num(b_92339) - num(a2_92338));
return ((std::fabs(d_92341) < 0.001) ? b_92339 : add(a2_92338, Value((d_92341 * (1.0 - std::exp(((-num(dt_92330)) / T4_92340)))))));
}
// draw 142416
Value w16391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92476 = c[0]; 
(void)({ const Value t234892 = get(self, NM(64), SITE(151216)); ({ const Value t234893[] = {Value(!truthy(({ const Value t234897 = get(self, NM(2268), SITE(151217)); !truthy(t234897) ? t234897 : ({ Value t234895; t234895 = ({ const Value t234896 = get(self, NM(1453), SITE(151218)); if (t234896.none()) goto L234894; get(t234896, NM(1656), SITE(151219)); }); L234894: t234895; }); })))}; invoke(t234892, NM(2310), SITE(151220), t234893, uint32_t(1)); }); });
{ Finally fin_234898([&] {
(void)({ const Value t234899 = get(self, NM(64), SITE(151221)); invoke(t234899, NM(65), SITE(151222), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t234900 = self; ({ const Value t234901[] = {t_92476}; invoke(t234900, NM(237), SITE(151223), t234901, uint32_t(1)); }); });
}
}
return undefined;
}
// X 142437
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_92532 = c.fn->held_()[0]; const double half5_92537 = num(c.fn->held_()[1]); const Value k_92534 = c.fn->held_()[2];  Value m4_92542 = c[0]; 
return add(px3_92532, Value((({ Value t235127 = add(Value(half5_92537), m4_92542); (num(t235127) - num(get(self, NM(1716), SITE(151556)))); }) * num(k_92534))));
}
// constructor 142635
Value w16419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_92612 = c[0]; Value may_92613 = c[1]; 
(void)({ const Value t235239 = steer2_92612; set(self, NM(2281), t235239, SITE(151626)); t235239; });
(void)({ const Value t235240 = may_92613; set(self, NM(1577), t235240, SITE(151627)); t235240; });
(void)({ const Value t235241 = TX(26); set(self, NM(499), t235241, SITE(151628)); t235241; });
(void)({ const bool t235242 = false; set(self, NM(81), Value(t235242), SITE(151629)); t235242; });
(void)({ const Value t235243 = self; invoke(t235243, NM(2905), SITE(151630), nullptr, uint32_t(0)); });
(void)({ const Value t235244 = Value(function(w16420, "", 0, {self}, 2)); set(self, NM(3629), t235244, SITE(151631)); t235244; });
(void)({ const Value t235245 = Value(function(w16421, "", 1, {self}, 2)); set(self, NM(1896), t235245, SITE(151632)); t235245; });
return self;
}
// function 142990
Value w16464(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_92729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_92733 = c[0]; Value i_92734 = c[1]; 
if ((!truthy(hit2_92729->v) && (std::fabs((num(v_92733) - num(element(get(get(self, NM(67), SITE(152024)), NM(75), SITE(152025)), i_92734)))) > 0.6))) {
(void)(hit2_92729->v = ({ Value t235722 = add(TX(1423), i_92734); add(t235722, (less(v_92733, element(get(get(self, NM(67), SITE(152026)), NM(75), SITE(152027)), i_92734), 1) ? TX(4436) : TX(1362))); }));
}
return undefined;
}
// shuffle 143834
Value w16506(const Call& c) { (void)c;     Value s2_92840 = c[0]; Value a2_92841 = c[1]; 
Value o_92842 = ({ Arr* t235975 = array(1); spread(t235975, a2_92841); Value{t235975}; });
{ double i_92843 = (num(lengthOf(o_92842, SITE(152234))) - 1.0);
for (; (i_92843 > 0.0); (i_92843 = (i_92843 - 1.0))) {
{
double j_92844 = std::floor(({ double t235977 = f4648(s2_92840); (t235977 * (i_92843 + 1.0)); }));
(void)({ const Value t235978 = listed({element(o_92842, j_92844), element(o_92842, i_92843)}); const Value t235979 = listOf(t235978); ({ const Value t235980 = element(t235979, 0.0); put(o_92842, Value(i_92843), t235980); t235980; }); ({ const Value t235981 = element(t235979, 1.0); put(o_92842, Value(j_92844), t235981); t235981; }); t235978; });
}
} }
return o_92842;
}
// roadable 144108
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value i_92920 = c[0]; 
return Value((!!truthy(element(G.CARS4_4344, i_92920)) && !truthy(({ const Value t236090 = listed({TX(2819), TX(1149)}); ({ const Value t236091[] = {get(element(G.CARS4_4344, i_92920), NM(9), SITE(152309))}; invoke(t236090, NM(249), SITE(152310), t236091, uint32_t(1)); }); }))));
}
// function 144237
Value w16580(const Call& c) { (void)c;     Value x_92996 = c[0]; Value y_92997 = c[1]; 
return Value((num(y_92997) - num(x_92996)));
}
// few 144612
Value w16621(const Call& c) { (void)c;     Value s2_93065 = c[0]; Value t236392 = c[1]; if (t236392.undef()) t236392 = Value(4.0); Value n3_93066 = t236392; 
return made(SHAPE(2309), {TX(2961), n3_93066, glue({TX(13909), n3_93066, TX(13910)})});
}
// title 144676
Value w16642(const Call& c) { (void)c;      
return TX(13923);
}
// function 144689
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93111 = c.fn->held_()[0];  Value c2_93112 = c[0]; 
return ({ const Value t236466 = ({ const Value t236465[] = {s2_93111, c2_93112}; call(G.fit_4485, undefined, t236465, uint32_t(2)); }); !truthy(t236466) ? t236466 : Value(!truthy(get(c2_93112, NM(1846), SITE(152585)))); });
}
// spray 144902
Value w16736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93192 = c[0]; Value id_93193 = c[1]; Value v_93194 = c[2]; 
(void)({ const Value t236664[] = {s2_93192}; call(G.free2_4494, undefined, t236664, uint32_t(1)); });
Value c2_93195 = ({ const Value t236665[] = {s2_93192, id_93193}; call(G.own7_4430, undefined, t236665, uint32_t(2)); });
(void)({ const Value t236666[] = {({ const Value t236670 = ({ const Value t236667 = c2_93195; !truthy(t236667) ? t236667 : Value(!truthy(get(c2_93195, NM(1841), SITE(152759)))); }); !truthy(t236670) ? t236670 : Value(({ Value t236669 = get(c2_93195, NM(904), SITE(152760)); less(t236669, ({ const Value t236668[] = {s2_93192}; call(G.stamp2_4429, undefined, t236668, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236666, uint32_t(2)); });
(void)({ const Value t236671[] = {(equal(Value(kindOf(v_93194)), TX(1736)) ? element(({ Value t236672 = G.PAINTS_1116; element(t236672, get(c2_93195, NM(92), SITE(152761))); }), v_93194) : (truthy(({ const Value t236678 = v_93194; ({ const Value t236679[] = {TX(4207)}; invoke(t236678, NM(331), SITE(152764), t236679, uint32_t(1)); }); })) ? ({ Value t236675 = G.WILD3_1119; element(t236675, ({ const Value t236673 = v_93194; ({ const Value t236674[] = {Value(2.0)}; invoke(t236673, NM(197), SITE(152762), t236674, uint32_t(1)); }); })); }) : ({ const Value t236676 = G.PLAIN3_1120; ({ const Value t236677[] = {Value(function(w16737, "", 1, {v_93194}, 2))}; invoke(t236676, NM(8), SITE(152763), t236677, uint32_t(1)); }); }))), TX(13981)}; call(G.need2_4493, undefined, t236671, uint32_t(2)); });
(void)({ const Value t236680[] = {Value(!equal(v_93194, ({ const Value t236681[] = {c2_93195}; call(G.coatOf_4413, undefined, t236681, uint32_t(1)); }))), TX(13982)}; call(G.need2_4493, undefined, t236680, uint32_t(2)); });
Value p_93196 = ({ const Value t236682[] = {get(c2_93195, NM(92), SITE(152765)), v_93194}; call(G.sprayPrice_4414, undefined, t236682, uint32_t(2)); }); Value n3_93197 = get(({ const Value t236683[] = {get(c2_93195, NM(92), SITE(152766)), v_93194}; call(G.paintOf2_1121, undefined, t236683, uint32_t(2)); }), NM(97), SITE(152767));
(void)({ const Value t236684[] = {s2_93192, p_93196}; call(G.cash_4496, undefined, t236684, uint32_t(2)); });
(void)f4660(s2_93192, Value((-num(p_93196))), TX(3928));
(void)({ const Value t236685 = v_93194; set(c2_93195, NM(1002), t236685, SITE(152768)); t236685; });
(void)({ const Value t236686[] = {s2_93192, TX(13983), get(c2_93195, NM(92), SITE(152769)), n3_93197, listed({TX(3928), TX(4209)}), Value(6.0), Value(false)}; call(G.show2_4490, undefined, t236686, uint32_t(7)); });
(void)({ const Value t236687[] = {s2_93192, (truthy(({ const bool t236694 = equal(Value(kindOf(v_93194)), TX(88)); !t236694 ? Value(t236694) : ({ const Value t236692 = v_93194; ({ const Value t236693[] = {TX(4207)}; invoke(t236692, NM(331), SITE(152773), t236693, uint32_t(1)); }); }); })) ? glue({({ const Value t236688[] = {get(c2_93195, NM(92), SITE(152770))}; call(G.The_4355, undefined, t236688, uint32_t(1)); }), TX(13984), n3_93197, TX(13985)}) : glue({({ const Value t236689[] = {get(c2_93195, NM(92), SITE(152771))}; call(G.The_4355, undefined, t236689, uint32_t(1)); }), TX(13986), ({ const Value t236690 = n3_93197; invoke(t236690, NM(1908), SITE(152772), nullptr, uint32_t(0)); }), TX(13987), ({ const Value t236691[] = {p_93196}; call(G.money_4333, undefined, t236691, uint32_t(1)); }), TX(13988)}))}; call(G.note_4400, undefined, t236687, uint32_t(2)); });
return undefined;
}
// premiumOf 145644
Value w16822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93439 = c[0]; Value car3_93440 = c[1]; 
return ({ const Value t237723[] = {Value(Jmax(35.0, ({ double t237724 = (f4664(car3_93440) * 0.006); (t237724 * Jpow(1.45, num(get(s2_93439, NM(1927), SITE(153559))))); })))}; call(G.round52_4334, undefined, t237723, uint32_t(1)); });
}
// gapText 146217
Value w16839(const Call& c) { Globals& G = *now_; (void)c;     Value m3_93478 = c[0]; Value t_93479 = c[1]; Value e_93480 = c[2]; 
double v_93481 = (truthy(get(t_93479, NM(1907), SITE(153621))) ? (num(get(t_93479, NM(1907), SITE(153617))) / 3.6) : (truthy(get(t_93479, NM(1954), SITE(153620))) ? ({ double t237785 = (1.45 * num(({ Value t237784 = G.DISTM_4530; element(t237784, get(e_93480, NM(1320), SITE(153618))); }))); (t237785 / num(get(t_93479, NM(1954), SITE(153619)))); }) : 40.0)); double cm_93482 = Jround(((num(m3_93478) * v_93481) * 100.0));
return ((cm_93482 < 6.0) ? TX(14170) : ((cm_93482 < 100.0) ? glue({Value(cm_93482), TX(14171)}) : TX(14172)));
}
// inside 148023
Value w17134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94138 = c[0]; Value v_94139 = c[1]; Value k_94140 = c[2]; Value s2_94141 = c[3]; 
Value d_94142 = get(({ Value t240073 = G.ART_1167; element(t240073, get(self, NM(92), SITE(156194))); }), NM(236), SITE(156195)); Value a2_94143 = ({ Value t240074 = G.ART_1167; element(t240074, get(self, NM(92), SITE(156196))); });
if (!truthy(d_94142)) {
return undefined;
}
(void)({ const Value t240075 = x_94138; invoke(t240075, NM(54), SITE(156197), nullptr, uint32_t(0)); });
(void)({ const Value t240076 = x_94138; ({ const Value t240077[] = {({ const Value t240078 = v_94139; ({ const Value t240079[] = {get(get(self, NM(1127), SITE(156198)), NM(304), SITE(156199))}; invoke(t240078, NM(90), SITE(156200), t240079, uint32_t(1)); }); }), get(v_94139, NM(33), SITE(156201))}; invoke(t240076, NM(165), SITE(156202), t240077, uint32_t(2)); }); });
(void)({ const Value t240080 = x_94138; ({ const Value t240081[] = {Value((num(k_94140) / 100.0)), Value(((-num(k_94140)) / 100.0))}; invoke(t240080, NM(137), SITE(156203), t240081, uint32_t(2)); }); });
Value q2_94144 = ({ const Value t240082[] = {({ Value t240084; t240084 = ({ const Value t240086 = ({ const Value t240085[] = {get(self, NM(92), SITE(156204))}; call(G.panes2_1169, undefined, t240085, uint32_t(1)); }); if (t240086.none()) goto L240083; get(t240086, NM(210), SITE(156205)); }); L240083: t240084; })}; construct(global(NM(348), SITE(156206)), t240082, uint32_t(1)); }); Value lf_94145 = get(get(self, NM(1127), SITE(156207)), NM(830), SITE(156208));
if (truthy(({ const Value t240091 = ({ const Value t240090 = get(s2_94141, NM(839), SITE(156209)); !truthy(t240090) ? t240090 : ({ Value t240088; t240088 = ({ const Value t240089 = lf_94145; if (t240089.none()) goto L240087; get(t240089, NM(168), SITE(156210)); }); L240087: t240088; }); }); !truthy(t240091) ? t240091 : get(lf_94145, NM(108), SITE(156211)); }))) {
(void)({ const Value t240092 = q2_94144; ({ const Value t240093[] = {({ const Value t240094[] = {add(add(TX(1625), ({ const Value t240100 = ({ const Value t240098 = ({ Arr* t240095 = array(2); spread(t240095, get(lf_94145, NM(168), SITE(156212))); spread(t240095, ({ const Value t240097 = ({ Arr* t240096 = array(1); spread(t240096, get(lf_94145, NM(108), SITE(156213))); Value{t240096}; }); invoke(t240097, NM(187), SITE(156214), nullptr, uint32_t(0)); })); Value{t240095}; }); ({ const Value t240099[] = {Value(function(w17135, "", 1, {}, 2))}; invoke(t240098, NM(41), SITE(156215), t240099, uint32_t(1)); }); }); ({ const Value t240101[] = {TX(1878)}; invoke(t240100, NM(42), SITE(156216), t240101, uint32_t(1)); }); })), TX(3439))}; construct(global(NM(348), SITE(156217)), t240094, uint32_t(1)); })}; invoke(t240092, NM(2522), SITE(156218), t240093, uint32_t(1)); }); });
}
(void)({ const Value t240102 = x_94138; invoke(t240102, NM(54), SITE(156219), nullptr, uint32_t(0)); });
(void)({ const Value t240103 = x_94138; ({ const Value t240104[] = {q2_94144}; invoke(t240103, NM(262), SITE(156220), t240104, uint32_t(1)); }); });
double sx_94146 = ({ double t240112 = ((num(get(get(a2_94143, NM(517), SITE(156221)), NM(0), SITE(156222))) * 100.0) - 42.0); Jmax(t240112, (truthy(({ Value t240110; t240110 = ({ const Value t240111 = lf_94145; if (t240111.none()) goto L240109; get(t240111, NM(168), SITE(156227)); }); L240109: t240110; })) ? ((num(({ const Value t240105 = global(NM(39), SITE(156223)); ({ Arr* t240106 = array(1); spread(t240106, ({ const Value t240107 = get(lf_94145, NM(168), SITE(156224)); ({ const Value t240108[] = {Value(function(w17137, "", 1, {}, 2))}; invoke(t240107, NM(41), SITE(156225), t240108, uint32_t(1)); }); })); const Value t240106r = invoke(t240105, NM(259), SITE(156226), t240106->a, uint32_t(t240106->n)); keep(t240106); t240106r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_94147 = (num(get(a2_94143, NM(344), SITE(156228))) * 100.0); Value g_94148 = ({ const Value t240113 = get(s2_94141, NM(288), SITE(156229)); truthy(t240113) ? t240113 : Value(0.0); }); Value dk_94149 = (less(g_94148, Value(0.3), 1) ? TX(1495) : null);
if (less(g_94148, Value(0.01), 1)) {
{
(void)({ const Value t240114 = glue({TX(14680), Value((0.55 * num(g_94148))), TX(76)}); set(x_94138, NM(49), t240114, SITE(156230)); t240114; });
(void)({ const Value t240115 = x_94138; ({ const Value t240116[] = {Value((sx_94146 - 200.0)), Value(0.0), Value(420.0), Value((hi_94147 + 20.0))}; invoke(t240115, NM(243), SITE(156231), t240116, uint32_t(4)); }); });
Value G15_94153 = ({ const Value t240117 = x_94138; ({ const Value t240118[] = {Value((sx_94146 + 6.0)), Value((hi_94147 * 0.66)), Value(0.0), Value((sx_94146 + 6.0)), Value((hi_94147 * 0.66)), Value(95.0)}; invoke(t240117, NM(244), SITE(156232), t240118, uint32_t(6)); }); });
(void)({ const Value t240119 = G15_94153; ({ const Value t240120[] = {Value(0.0), glue({TX(1512), g_94148, TX(76)})}; invoke(t240119, NM(234), SITE(156233), t240120, uint32_t(2)); }); });
(void)({ const Value t240121 = G15_94153; ({ const Value t240122[] = {Value(0.25), glue({TX(14681), Value((0.8 * num(g_94148))), TX(76)})}; invoke(t240121, NM(234), SITE(156234), t240122, uint32_t(2)); }); });
(void)({ const Value t240123 = G15_94153; ({ const Value t240124[] = {Value(1.0), TX(14682)}; invoke(t240123, NM(234), SITE(156235), t240124, uint32_t(2)); }); });
(void)({ const Value t240125 = G15_94153; set(x_94138, NM(49), t240125, SITE(156236)); t240125; });
(void)({ const Value t240126 = x_94138; ({ const Value t240127[] = {Value((sx_94146 - 120.0)), Value(0.0), Value(260.0), Value((hi_94147 + 20.0))}; invoke(t240126, NM(243), SITE(156237), t240127, uint32_t(4)); }); });
}
}
if (truthy(get(s2_94141, NM(550), SITE(156238)))) {
{
(void)({ const Value t240128 = TX(72); set(x_94138, NM(139), t240128, SITE(156239)); t240128; });

Value u_94155 = (equal(get(s2_94141, NM(550), SITE(156241)), Value(true)) ? Value(1.0) : get(s2_94141, NM(550), SITE(156240)));
(void)({ Value t240130 = listed({listed({Value(sx_94146), Value(30.0)}), listed({Value((sx_94146 + 3.0)), Value((hi_94147 - 11.0))})}); f17138(t240130, ({ const Value t240129[] = {Value((num(u_94155) * 2.0))}; call(G.clamp31_4589, undefined, t240129, uint32_t(1)); }), dk_94149, x_94138); });
(void)({ Value t240132 = listed({listed({Value((sx_94146 + 2.0)), Value((hi_94147 - 14.0))}), listed({Value((sx_94146 - 62.0)), Value((hi_94147 * 0.5))})}); f17138(t240132, ({ const Value t240131[] = {Value(((num(u_94155) * 2.0) - 1.0))}; call(G.clamp31_4589, undefined, t240131, uint32_t(1)); }), dk_94149, x_94138); });
if (truthy(get(s2_94141, NM(1952), SITE(156242)))) {
{
(void)({ Value t240134 = listed({listed({Value((sx_94146 + 3.0)), Value((hi_94147 - 11.0))}), listed({Value((sx_94146 + 78.0)), Value((hi_94147 - 13.0))})}); f17138(t240134, ({ const Value t240133[] = {Value(((num(u_94155) * 2.0) - 0.6))}; call(G.clamp31_4589, undefined, t240133, uint32_t(1)); }), dk_94149, x_94138); });
(void)({ Value t240136 = listed({listed({Value((sx_94146 + 78.0)), Value((hi_94147 - 13.0))}), listed({Value((sx_94146 + 128.0)), Value((hi_94147 * 0.62))})}); f17138(t240136, ({ const Value t240135[] = {Value(((num(u_94155) * 2.0) - 1.0))}; call(G.clamp31_4589, undefined, t240135, uint32_t(1)); }), dk_94149, x_94138); });
}
}
}
}
(void)({ const Value t240137 = x_94138; invoke(t240137, NM(61), SITE(156243), nullptr, uint32_t(0)); });
(void)({ const Value t240138 = x_94138; invoke(t240138, NM(61), SITE(156244), nullptr, uint32_t(0)); });
return undefined;
}
// function 149165
Value w17280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94455 = c[0]; 
Value d_94456 = ({ const Value t240857[] = {({ const Value t240858 = get(get(c2_94455, NM(64), SITE(156755)), NM(82), SITE(156756)); !t240858.none() ? t240858 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t240857, uint32_t(1)); });
if (truthy(({ const bool t240859 = less(d_94456, Value(0.5), 0); t240859 ? Value(t240859) : get(get(c2_94455, NM(64), SITE(156757)), NM(468), SITE(156758)); }))) {
return undefined;
}
Value x_94457 = get(c2_94455, NM(0), SITE(156759)); Value w_94458 = get(get(get(c2_94455, NM(614), SITE(156760)), NM(6), SITE(156761)), NM(3730), SITE(156762)); Value a2_94459 = ({ const Value t240860 = c2_94455; ({ const Value t240861[] = {add(get(w_94458, NM(0), SITE(156763)), Value(0.1))}; invoke(t240860, NM(90), SITE(156764), t240861, uint32_t(1)); }); }); Value b_94460 = ({ const Value t240862 = c2_94455; ({ const Value t240863[] = {({ Value t240864 = get(w_94458, NM(0), SITE(156765)); add(t240864, get(w_94458, NM(30), SITE(156766))); })}; invoke(t240862, NM(90), SITE(156767), t240863, uint32_t(1)); }); }); double Y_94461 = ({ Value t240867 = get(get(c2_94455, NM(2101), SITE(156768)), NM(67), SITE(156769)); (num(t240867) - ({ Value t240866 = ({ Value t240865 = get(w_94458, NM(33), SITE(156770)); add(t240865, get(w_94458, NM(167), SITE(156771))); }); (num(t240866) * num(get(get(c2_94455, NM(2101), SITE(156772)), NM(117), SITE(156773)))); })); }); Value k_94462 = get(get(c2_94455, NM(2101), SITE(156774)), NM(117), SITE(156775));
(void)({ const Value t240868 = glue({TX(14790), Value((0.12 * num(d_94456))), TX(76)}); set(x_94457, NM(49), t240868, SITE(156776)); t240868; });
(void)({ const Value t240869 = x_94457; invoke(t240869, NM(141), SITE(156777), nullptr, uint32_t(0)); });
(void)({ const Value t240870 = x_94457; ({ const Value t240871[] = {a2_94459, Value(Y_94461)}; invoke(t240870, NM(148), SITE(156778), t240871, uint32_t(2)); }); });
(void)({ const Value t240872 = x_94457; ({ const Value t240873[] = {b_94460, Value(Y_94461)}; invoke(t240872, NM(147), SITE(156779), t240873, uint32_t(2)); }); });
(void)({ const Value t240874 = x_94457; ({ const Value t240875[] = {add(b_94460, Value((1.7 * num(k_94462)))), get(get(c2_94455, NM(2101), SITE(156780)), NM(33), SITE(156781))}; invoke(t240874, NM(147), SITE(156782), t240875, uint32_t(2)); }); });
(void)({ const Value t240876 = x_94457; ({ const Value t240877[] = {add(a2_94459, Value((1.2 * num(k_94462)))), get(get(c2_94455, NM(2101), SITE(156783)), NM(33), SITE(156784))}; invoke(t240876, NM(147), SITE(156785), t240877, uint32_t(2)); }); });
(void)({ const Value t240878 = x_94457; invoke(t240878, NM(146), SITE(156786), nullptr, uint32_t(0)); });
(void)({ const Value t240879 = x_94457; invoke(t240879, NM(143), SITE(156787), nullptr, uint32_t(0)); });
{ double n3_94463 = 0.0;
for (; (n3_94463 < 18.0); (n3_94463 = (n3_94463 + 1.0))) {
{
const Value t240882 = listOf(({ Value t240881 = get(c2_94455, NM(104), SITE(156788)); f48(t240881, Value(0.02), Value(n3_94463), Value(11.0)); })); Value u_94464 = element(t240882, 0.0); Value r_94465 = element(t240882, 1.0);
(void)({ const Value t240883 = glue({TX(14651), Value((0.6 * std::sin((num(u_94464) * M_PI)))), TX(76)}); set(x_94457, NM(49), t240883, SITE(156789)); t240883; });
(void)({ const Value t240884 = x_94457; ({ const Value t240885[] = {({ Value t240889 = ({ const Value t240886[] = {a2_94459, add(b_94460, Value((1.3 * num(k_94462)))), ({ const Value t240887[] = {Value(1.0)}; call(r_94465, undefined, t240887, uint32_t(1)); })}; call(G.mix22_4632, undefined, t240886, uint32_t(3)); }); add(t240889, Value(((std::sin(({ double t240888 = (num(get(c2_94455, NM(104), SITE(156790))) * 0.3); (t240888 + n3_94463); })) * 0.06) * num(k_94462)))); }), ({ const Value t240890[] = {Value(Y_94461), get(get(c2_94455, NM(2101), SITE(156791)), NM(33), SITE(156792)), u_94464}; call(G.mix22_4632, undefined, t240890, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t240884, NM(243), SITE(156793), t240885, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 149183
Value w17281(const Call& c) { (void)c;     Value c2_94466 = c[0]; 
return ({ const Value t240891 = c2_94466; ({ const Value t240892[] = {TX(3688), Value(function(w17282, "", 1, {c2_94466}, 2))}; invoke(t240891, NM(2107), SITE(156794), t240892, uint32_t(2)); }); });
}
// function 149243
Value w17303(const Call& c) { (void)c;   const Value c2_94511 = c.fn->held_()[0];  Value p_94512 = c[0]; 
return ({ const Value t240995 = p_94512; ({ const Value t240996[] = {Value(0.36), Value(0.685), Value(function(w17304, "", 1, {c2_94511}, 2))}; invoke(t240995, NM(410), SITE(156887), t240996, uint32_t(3)); }); });
}
// function 149562
Value w17362(const Call& c) { (void)c;     Value q2_94682 = c[0]; Value n3_94683 = c[1]; 
return listed({q2_94682, TX(14818), Value((truthy(double(i32(num(n3_94683)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 150791
Value w17517(const Call& c) { (void)c;   const Value f3_94963 = c.fn->held_()[0];  Value c2_94964 = c[0]; 
if (truthy(get(get(c2_94964, NM(614), SITE(157806)), NM(904), SITE(157807)))) {
(void)({ const Value t242250[] = {c2_94964}; call(f3_94963, undefined, t242250, uint32_t(1)); });
}
return undefined;
}
// S19 151167
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value t_95170 = c[0]; Value a2_95171 = c[1]; Value b_95172 = c[2]; 
return ({ const Value t242847[] = {Value(({ double t242848 = (num(t_95170) - num(a2_95171)); (t242848 / (num(b_95172) - num(a2_95171))); }))}; call(G.ease17_4770, undefined, t242847, uint32_t(1)); });
}
// lift 151170
Value w17615(const Call& c) { (void)c;      
return undefined;
}
// kin2 151173
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value d_95177 = c[0]; 
return Value(equal(get(({ Value t242849 = G.DOOMED_164; element(t242849, get(d_95177, NM(117), SITE(158276))); }), NM(1484), SITE(158277)), TX(2639)));
}
// function 151405
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95241 = c[0]; 
(void)({ const Value t243108 = p3_95241; ({ const Value t243109[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t243108, NM(289), SITE(158405), t243109, uint32_t(3)); }); });
{ double n3_95242 = 0.0;
for (; (n3_95242 < 3.0); (n3_95242 = (n3_95242 + 1.0))) {
{
(void)({ const Value t243111 = p3_95241; ({ const Value t243112[] = {Value((-0.3)), Value((n3_95242 * 0.22)), Value(0.6), Value(0.21), TX(1692), G.INK14_4772, Value(0.08)}; invoke(t243111, NM(108), SITE(158406), t243112, uint32_t(7)); }); });
(void)({ const Value t243113 = p3_95241; ({ const Value t243114[] = {Value((-0.3)), Value(((n3_95242 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_95242) & i32(1.0))) ? TX(5116) : TX(4188)), Value(0.0)}; invoke(t243113, NM(108), SITE(158407), t243114, uint32_t(6)); }); });
(void)({ const Value t243115 = p3_95241; ({ const Value t243116[] = {Value((-0.13)), Value(((n3_95242 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_95242) & i32(1.0))) ? TX(4188) : TX(5116)), Value(0.0)}; invoke(t243115, NM(108), SITE(158408), t243116, uint32_t(6)); }); });
}
} }
(void)({ const Value t243117 = p3_95241; ({ const Value t243118[] = {TX(15046), Value(0.0), TX(1692), Value(0.05)}; invoke(t243117, NM(766), SITE(158409), t243118, uint32_t(4)); }); });
return undefined;
}
// function 153205
Value w17780(const Call& c) { (void)c;     Value c2_95644 = c[0]; 
const Value t243891 = c2_95644; needObject(t243891); Value P14_95645 = get(t243891, NM(614), SITE(158890)); Value a2_95646 = add(get(P14_95645, NM(108), SITE(158891)), Value(1.34)); double hole3_95647 = (num(get(P14_95645, NM(168), SITE(158892))) - 1.72); double z_95648 = 5.5;

return made(SHAPE(2455), {Value(13.0), Value(array()), Value(array()), Value(function(w17782, "view", 1, {P14_95645, Value(hole3_95647), a2_95646}, 2)), Value(function(w17783, "at", 1, {Value(hole3_95647), a2_95646}, 0))});
}
// at 153248
Value w17792(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95671 = c.fn->held_()[0]; const double hit2_95673 = num(c.fn->held_()[1]);  Value t_95674 = c[0]; 
Value m3_95675 = ({ const Value t243980 = w_95671; ({ const Value t243981[] = {t_95674}; invoke(t243980, NM(6), SITE(158957), t243981, uint32_t(1)); }); });
if (equal(get(m3_95675, NM(95), SITE(158958)), TX(15126))) {
(void)({ const Value t243983 = made(SHAPE(79), {listed({Value((0.32 - (0.24 * num((less(t_95674, Value(hit2_95673), 0) ? Value(Jmin(1.0, ((hit2_95673 - num(t_95674)) / 0.1))) : ({ const Value t243982[] = {Value(((num(t_95674) - hit2_95673) / 0.25))}; call(G.clamp41_4854, undefined, t243982, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_95674, Value(hit2_95673), 0) ? Jmin(1.0, ((hit2_95673 - num(t_95674)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_95675, NM(614), t243983, SITE(158959)); t243983; });
}
return made(SHAPE(2428), {m3_95675, made(SHAPE(2459), {Value((less(t_95674, Value(hit2_95673), 0) ? 0.08 : 1.0)), Value((less(t_95674, Value((hit2_95673 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_95674) - hit2_95673) - 0.4)))))})});
}
// function 153315
Value w17815(const Call& c) { (void)c;   const double x_95738 = num(c.fn->held_()[0]); const Value r_95727 = c.fn->held_()[1]; const Value G15_95726 = c.fn->held_()[2]; const Value a2_95728 = c.fn->held_()[3]; const Value c2_95724 = c.fn->held_()[4];  Value p_95740 = c[0]; 
(void)({ const Value t244110 = p_95740; ({ const Value t244111[] = {Value(x_95738), Value(0.0), Value(function(w17816, "", 1, {}, 2))}; invoke(t244110, NM(410), SITE(159068), t244111, uint32_t(3)); }); });
(void)({ const Value t244112 = p_95740; ({ const Value t244113[] = {Value(x_95738), r_95727, Value(function(w17817, "", 1, {G15_95726, Value(x_95738), a2_95728, r_95727, c2_95724}, 2))}; invoke(t244112, NM(410), SITE(159069), t244113, uint32_t(3)); }); });
return undefined;
}
// function 153561
Value w17898(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153589
Value w17910(const Call& c) { (void)c;   Box* s2_95968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_95968->v = Value(Jmod((num(s2_95968->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// constructor 153668
Value w17915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244674 = c[0]; if (t244674.undef()) t244674 = ({ const Value t244675[] = {TX(13673), TX(12880)}; construct(global(NM(3064), SITE(159520)), t244675, uint32_t(2)); }); Value base9_95977 = t244674; Value t244676 = c[1]; if (t244676.undef()) t244676 = get(global(NM(39), SITE(159521)), NM(1251), SITE(159522)); Value rnd5_95978 = t244676; 
(void)({ const Value t244677 = base9_95977; set(self, NM(67), t244677, SITE(159523)); t244677; });
(void)({ const Value t244678 = rnd5_95978; set(self, NM(1250), t244678, SITE(159524)); t244678; });
(void)({ const double t244679 = 1.0; set(self, NM(401), Value(t244679), SITE(159525)); t244679; });
(void)({ const double t244680 = 1.0; set(self, NM(2221), Value(t244680), SITE(159526)); t244680; });
(void)({ const Value t244681 = Value(array()); set(self, NM(3765), t244681, SITE(159527)); t244681; });
(void)({ const Value t244682 = Value(object()); set(self, NM(903), t244682, SITE(159528)); t244682; });
(void)({ const Value t244683 = construct(global(NM(375), SITE(159529)), nullptr, uint32_t(0)); set(self, NM(81), t244683, SITE(159530)); t244683; });
(void)({ const Value t244684 = Value(object()); set(self, NM(1252), t244684, SITE(159531)); t244684; });
(void)({ const Value t244685 = Value(object()); set(self, NM(1565), t244685, SITE(159532)); t244685; });
(void)({ const double t244686 = 0.0; set(self, NM(1537), Value(t244686), SITE(159533)); t244686; });
return self;
}
// gain 153689
Value w17917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t244700 = ({ double t244699 = Jpow(num(get(self, NM(401), SITE(159547))), 1.5); (t244699 * num(get(self, NM(2221), SITE(159548)))); }); (t244700 * G.LEVEL7_4870); }));
}
// see2 155299
Value w18171(const Call& c) { (void)c;     Value G15_96717 = c[0]; Value m3_96718 = c[1]; Value t_96719 = c[2]; Value u_96720 = c[3]; 
return made(SHAPE(2523), {listed({Value(function(w18172, "", 1, {G15_96717, m3_96718, u_96720}, 2))}), listed({Value(function(w18173, "", 1, {G15_96717, m3_96718, t_96719}, 2))})});
}
// over 156196
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value p_97114 = c[0]; Value c2_97115 = c[1]; 
Value L2_97116 = ({ const Value t248112 = G.barn_5004; ({ const Value t248113[] = {c2_97115}; invoke(t248112, NM(241), SITE(162526), t248113, uint32_t(1)); }); }); const Value t248114 = c2_97115; needObject(t248114); Value t_97117 = get(t248114, NM(104), SITE(162527)); Value T4_97118 = get(t248114, NM(809), SITE(162528));
(void)({ const Value t248115 = p_97114; ({ const Value t248116[] = {listed({listed({Value(0.7), Value(G.DH_4998)}), listed({Value(0.7), Value(2.62)})}), TX(12992), Value(0.02)}; invoke(t248115, NM(223), SITE(162529), t248116, uint32_t(3)); }); });
(void)({ const Value t248117 = p_97114; ({ const Value t248118[] = {TX(15385), TX(15386)}; invoke(t248117, NM(766), SITE(162530), t248118, uint32_t(2)); }); });
(void)({ const Value t248119 = p_97114; ({ const Value t248120[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_97116, Value(0.5), 1) ? TX(15387) : TX(15388)), Value(0.0)}; invoke(t248119, NM(94), SITE(162531), t248120, uint32_t(5)); }); });
if (less(L2_97116, Value(0.02), 1)) {
{
(void)({ const Value t248121 = p_97114; ({ const Value t248122[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_4976, Value((0.6 * num(L2_97116)))}; invoke(t248121, NM(288), SITE(162532), t248122, uint32_t(5)); }); });
(void)({ const Value t248123 = p_97114; ({ const Value t248124[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_4976, Value((0.12 * num(L2_97116)))}; invoke(t248123, NM(288), SITE(162533), t248124, uint32_t(5)); }); });
}
}
if (truthy(get(c2_97115, NM(81), SITE(162534)))) {
{
(void)({ const Value t248125 = p_97114; ({ const Value t248126[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_4977, Value(0.75)}; invoke(t248125, NM(288), SITE(162535), t248126, uint32_t(5)); }); });
(void)({ const Value t248127 = p_97114; ({ const Value t248128[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_4977, Value(0.22), Value(0.5)}; invoke(t248127, NM(288), SITE(162536), t248128, uint32_t(6)); }); });
(void)({ const Value t248129 = p_97114; ({ const Value t248130[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t248129, NM(288), SITE(162537), t248130, uint32_t(5)); }); });
}
}
double dust2_97120 = ((num(t_97117) - G.PULL_4992) - 0.2);
if (((dust2_97120 > 0.0) && (dust2_97120 < 4.0))) {
{ double n3_97127 = 0.0;
for (; (n3_97127 < 16.0); (n3_97127 = (n3_97127 + 1.0))) {
{
double b_97128 = (n3_97127 * 0.07); double a2_97129 = (dust2_97120 - b_97128); double l_97130 = (1.6 + (num(({ const Value t248132[] = {Value(5.0), Value(n3_97127)}; call(G.hash_29, undefined, t248132, uint32_t(2)); })) * 1.2));
if (((a2_97129 <= 0.0) || (a2_97129 > l_97130))) {
continue;
}
double q2_97131 = (a2_97129 / l_97130); double X_97132 = ((2.9 - (n3_97127 * 0.24)) - (a2_97129 * 0.22)); double Y_97133 = ((1.25 - (0.4 * num(({ const Value t248133[] = {Value(6.0), Value(n3_97127)}; call(G.hash_29, undefined, t248133, uint32_t(2)); })))) + (0.22 * a2_97129));
(void)({ const Value t248134[] = {p_97114, Value(X_97132), Value(Y_97133), Value((0.12 + (0.3 * std::sqrt(q2_97131)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_97131)) * Jmin(1.0, (a2_97129 * 6.0)))), Value(n3_97127)}; call(G.smoke4_4981, undefined, t248134, uint32_t(7)); });
}
} }
}
Value ex_97121 = ({ const Value t248136 = element(get(({ Value t248135 = G.ART_1167; element(t248135, get(get(get(c2_97115, NM(766), SITE(162538)), NM(1922), SITE(162539)), NM(92), SITE(162540))); }), NM(1030), SITE(162541)), 0.0); truthy(t248136) ? t248136 : made(SHAPE(73), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t248137 = G.TRY2_4994; ({ const Value t248138[] = {Value(function(w18298, "", 2, {t_97117, ex_97121, p_97114}, 2))}; invoke(t248137, NM(12), SITE(162542), t248138, uint32_t(1)); }); });
Value r_97123 = get(c2_97115, NM(3808), SITE(162543));
if (!looseEqual(r_97123, null)) {
{
{ double n3_97151 = 0.0;
for (; (n3_97151 < 26.0); (n3_97151 = (n3_97151 + 1.0))) {
(void)({ Value t248141 = add(r_97123, Value((n3_97151 * 0.028))); double t248142 = (n3_97151 + 40.0); Value t248143 = (truthy(Jmod(n3_97151, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f18296(t248141, t248142, 1.25, t248143, 0.8, add(Value(3.6), ({ const Value t248140[] = {Value(3.0), Value(n3_97151)}; call(G.hash_29, undefined, t248140, uint32_t(2)); })), t_97117, ex_97121, p_97114); });
} }
{ double n3_97152 = 0.0;
for (; (n3_97152 < 30.0); (n3_97152 = (n3_97152 + 1.0))) {
(void)({ Value t248147 = ({ Value t248145 = add(r_97123, Value(0.35)); add(t248145, Value((n3_97152 * 0.085))); }); double t248148 = (n3_97152 + 80.0); Value t248149 = listed({Value(168.0), Value(162.0), Value(150.0)}); f18296(t248147, t248148, 1.5, t248149, 0.5, Value((4.2 + (1.4 * num(({ const Value t248146[] = {Value(4.0), Value(n3_97152)}; call(G.hash_29, undefined, t248146, uint32_t(2)); }))))), t_97117, ex_97121, p_97114); });
} }
}
}
if (truthy(({ const Value t248151 = get(c2_97115, NM(311), SITE(162544)); !truthy(t248151) ? t248151 : Value(less(({ const Value t248150 = get(c2_97115, NM(2033), SITE(162545)); truthy(t248150) ? t248150 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_97153 = 0.0;
for (; (n3_97153 < 9.0); (n3_97153 = (n3_97153 + 1.0))) {
{
const Value t248153 = listOf(f48(T4_97118, Value(0.42), Value(n3_97153), Value(3.0))); Value q2_97154 = element(t248153, 0.0); Value f3_97155 = element(t248153, 1.0); double X_97156 = ({ double t248154 = (num(get(ex_97121, NM(0), SITE(162546))) - 0.05); (t248154 - (1.1 * Jpow(num(q2_97154), 0.7))); }); Value Y_97157 = ({ Value t248157 = ({ Value t248155 = get(ex_97121, NM(33), SITE(162547)); add(t248155, Value((0.35 * num(q2_97154)))); }); add(t248157, Value((0.06 * (num(({ const Value t248156[] = {Value(1.0)}; call(f3_97155, undefined, t248156, uint32_t(1)); })) - 0.5)))); }); double g_97158 = f18295(X_97156, Y_97157);
(void)({ const Value t248158[] = {p_97114, Value(X_97156), Y_97157, Value((0.04 + (0.2 * num(q2_97154)))), ({ const Value t248159 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t248160[] = {Value(function(w18299, "", 1, {Value(g_97158)}, 2))}; invoke(t248159, NM(41), SITE(162548), t248160, uint32_t(1)); }); }), Value(({ double t248163 = ({ double t248162 = (0.2 * (1.0 - num(q2_97154))); (t248162 * Jmin(1.0, ((num(({ const Value t248161 = get(c2_97115, NM(2033), SITE(162549)); truthy(t248161) ? t248161 : Value(0.0); })) - 2.0) / 2.0))); }); (t248163 * Jmin(1.0, (num(q2_97154) * 8.0))); })), Value(n3_97153)}; call(G.smoke4_4981, undefined, t248158, uint32_t(7)); });
}
} }
}
double say5_97124 = ((num(t_97117) - G.START3_4995) - 3.2);
if (((say5_97124 > 0.0) && (say5_97124 < 4.4))) {
(void)({ const Value t248164[] = {p_97114, Value(1.36), Value(1.62), Value(function(w18300, "", 1, {Value(say5_97124), c2_97115}, 2))}; call(G.px2_4978, undefined, t248164, uint32_t(4)); });
}
return undefined;
}
// function 156243
Value w18302(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_97162 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97163 = c[0]; 
Value A3_97164 = ({ Value t248183 = G.ART_1167; element(t248183, get(q2_97163, NM(92), SITE(162557))); }); double x_97165 = ({ Value t248184 = a2_97162->v; (num(t248184) - num(get(A3_97164, NM(514), SITE(162558)))); }); Value m3_97166 = ({ Value t248185 = a2_97162->v; add(t248185, Value((num(lengthOf(A3_97164, SITE(162559))) / 2.0))); });
(void)(a2_97162->v = ({ Value t248186 = a2_97162->v; add(t248186, add(lengthOf(A3_97164, SITE(162560)), Value(1.05))); }));
return ({ Obj* t248187 = object(4); copyInto(t248187, q2_97163); t248187->put(NM(0), Value(x_97165)); t248187->put(NM(200), m3_97166); t248187->put(NM(1369), A3_97164); Value{t248187}; });
}
// layout 156854
Value w18384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97426 = c[0]; Value h4_97427 = c[1]; 
(void)({ const Value t249096 = w_97426; set(self, NM(30), t249096, SITE(163243)); t249096; });
(void)({ const Value t249097 = h4_97427; set(self, NM(167), t249097, SITE(163244)); t249097; });
(void)({ const Value t249098 = global(NM(1093), SITE(163245)); set(self, NM(2341), t249098, SITE(163246)); t249098; });
double d_97428 = ({ const double t249100 = Jmin(2.0, num(({ const Value t249099 = global(NM(1093), SITE(163247)); truthy(t249099) ? t249099 : Value(1.0); }))); set(self, NM(3815), Value(t249100), SITE(163248)); t249100; });
(void)({ Value t249102 = get(self, NM(110), SITE(163249)); ({ const double t249101 = Jround((num(w_97426) * d_97428)); set(t249102, NM(51), Value(t249101), SITE(163250)); t249101; }); });
(void)({ Value t249104 = get(self, NM(110), SITE(163251)); ({ const double t249103 = Jround((num(h4_97427) * d_97428)); set(t249104, NM(344), Value(t249103), SITE(163252)); t249103; }); });
bool low9_97429 = ({ const bool t249105 = less(w_97426, Value((num(h4_97427) * 1.15)), 1); set(self, NM(429), Value(t249105), SITE(163253)); t249105; }); bool big3_97430 = ({ const bool t249106 = (less(w_97426, Value(1000.0), 1) && less(h4_97427, Value(620.0), 1)); set(self, NM(356), Value(t249106), SITE(163254)); t249106; }); double col_97431 = (num(w_97426) / 3.0); Value L2_97432 = ({ const Value t249107 = Value(object()); set(self, NM(154), t249107, SITE(163255)); t249107; });
double foot7_97433 = (low9_97429 ? (big3_97430 ? 56.0 : 34.0) : 88.0); double lab2_97434 = (low9_97429 ? 0.0 : 48.0);
(void)({ const double t249108 = (low9_97429 ? Jmin(((col_97431 * 0.34) / 0.16), (num(h4_97427) * 1.42)) : Jmin(((col_97431 * 0.75) / 0.16), (num(h4_97427) * 0.95))); set(L2_97432, NM(117), Value(t249108), SITE(163256)); t249108; });
double thing2_97435 = ({ double t249109 = (0.2 * G.F5_5028); (t249109 * num(get(L2_97432, NM(117), SITE(163257)))); });
(void)({ const double t249110 = ((((num(h4_97427) - foot7_97433) - lab2_97434) - (low9_97429 ? 8.0 : 4.0)) - (thing2_97435 / 2.0)); set(L2_97432, NM(1038), Value(t249110), SITE(163258)); t249110; });
(void)({ const double t249111 = (num(get(L2_97432, NM(1038), SITE(163259))) - (thing2_97435 / 2.0)); set(L2_97432, NM(38), Value(t249111), SITE(163260)); t249111; });
(void)({ const double t249112 = (low9_97429 ? (0.075 * num(get(L2_97432, NM(117), SITE(163261)))) : (0.118 * num(get(L2_97432, NM(117), SITE(163262))))); set(L2_97432, NM(881), Value(t249112), SITE(163263)); t249112; });
(void)({ const double t249114 = Jround((({ Value t249113 = get(L2_97432, NM(38), SITE(163264)); (num(t249113) - num(get(L2_97432, NM(881), SITE(163265)))); }) - (low9_97429 ? 6.0 : 12.0))); set(L2_97432, NM(809), Value(t249114), SITE(163266)); t249114; });
if (!low9_97429) {
(void)({ const double t249116 = ({ Value t249115 = get(L2_97432, NM(809), SITE(163267)); Jmin(num(t249115), Jround((num(h4_97427) * 0.63))); }); set(L2_97432, NM(809), Value(t249116), SITE(163268)); t249116; });
}
(void)({ const Value t249119 = ({ const Value t249117 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t249118[] = {Value(function(w18385, "", 1, {Value(low9_97429), Value(col_97431), Value(big3_97430)}, 2))}; invoke(t249117, NM(41), SITE(163269), t249118, uint32_t(1)); }); }); set(L2_97432, NM(1039), t249119, SITE(163270)); t249119; });
if (low9_97429) {
{
double x_97437 = Jmax(226.0, (num(w_97426) * 0.235));
(void)({ const Value t249120 = made(SHAPE(1833), {Value(x_97437), Value((big3_97430 ? 34.0 : 14.0)), Value(((num(w_97426) - x_97437) - (big3_97430 ? 44.0 : 20.0))), Value((num(get(L2_97432, NM(809), SITE(163271))) - (big3_97430 ? 90.0 : 34.0)))}); set(L2_97432, NM(2523), t249120, SITE(163272)); t249120; });
double cw_97438 = Jmin(Jmin((big3_97430 ? 190.0 : 118.0), ((num(get(L2_97432, NM(809), SITE(163273))) - 78.0) / 1.42)), (x_97437 - 40.0));
(void)({ const Value t249121 = made(SHAPE(2548), {Value((big3_97430 ? 24.0 : 18.0)), Value(58.0), Value(cw_97438)}); set(L2_97432, NM(1101), t249121, SITE(163274)); t249121; });
(void)({ const Value t249122 = made(SHAPE(2549), {Value(Jmin((x_97437 - (big3_97430 ? 60.0 : 40.0)), (((18.0 + cw_97438) + (((x_97437 - 18.0) - cw_97438) / 2.0)) - 4.0))), Value((58.0 + (cw_97438 * 0.32))), Value(Jmin(26.0, (((x_97437 - cw_97438) - 40.0) / 2.3)))}); set(L2_97432, NM(2490), t249122, SITE(163275)); t249122; });
(void)({ const Value t249123 = made(SHAPE(2549), {Value((num(w_97426) * 0.5)), Value((big3_97430 ? 86.0 : 44.0)), Value((big3_97430 ? 74.0 : 50.0))}); set(L2_97432, NM(225), t249123, SITE(163276)); t249123; });
}
} else {
{
double pw_97439 = (num(w_97426) * 0.63); double ph_97440 = ({ double t249125 = (num(get(L2_97432, NM(809), SITE(163277))) * 0.56); Jmax(t249125, (({ Value t249124 = get(L2_97432, NM(809), SITE(163278)); (num(t249124) - Jmax(116.0, (num(get(L2_97432, NM(809), SITE(163279))) * 0.3))); }) - 30.0)); }); double y_97441 = ((num(get(L2_97432, NM(809), SITE(163280))) - 32.0) - ph_97440);
(void)({ const Value t249126 = made(SHAPE(1833), {Value(16.0), Value(y_97441), Value(pw_97439), Value(ph_97440)}); set(L2_97432, NM(2523), t249126, SITE(163281)); t249126; });
double cw_97442 = (((num(w_97426) - pw_97439) - 16.0) - 30.0);
(void)({ const Value t249127 = made(SHAPE(2548), {Value(((num(w_97426) - cw_97442) - 10.0)), Value((y_97441 + Jmax(0.0, ((ph_97440 * 0.5) - (cw_97442 * 0.5))))), Value(cw_97442)}); set(L2_97432, NM(1101), t249127, SITE(163282)); t249127; });
(void)({ const Value t249128 = made(SHAPE(2549), {Value(((num(w_97426) - 10.0) - (cw_97442 / 2.0))), Value(((y_97441 + Jmax(0.0, ((ph_97440 * 0.5) - (cw_97442 * 0.5)))) - (cw_97442 * 0.62))), Value((cw_97442 * 0.36))}); set(L2_97432, NM(2490), t249128, SITE(163283)); t249128; });
(void)({ const Value t249129 = made(SHAPE(2549), {Value((num(w_97426) * 0.57)), Value(Jmin((y_97441 - 14.0), (y_97441 * 0.8))), Value(Jmin(56.0, (num(w_97426) * 0.12)))}); set(L2_97432, NM(225), t249129, SITE(163284)); t249129; });
}
}
(void)({ const double t249130 = (low9_97429 ? (num(get(get(L2_97432, NM(2523), SITE(163285)), NM(167), SITE(163286))) / 1.05) : (num(get(get(L2_97432, NM(2523), SITE(163287)), NM(30), SITE(163288))) / 1.12)); set(L2_97432, NM(398), Value(t249130), SITE(163289)); t249130; });
(void)({ const double t249131 = (low9_97429 ? 1.0 : ((num(w_97426) / num(get(get(L2_97432, NM(2523), SITE(163290)), NM(30), SITE(163291)))) * 1.03)); set(L2_97432, NM(5), Value(t249131), SITE(163292)); t249131; });
(void)({ const double t249133 = (low9_97429 ? (num(get(get(L2_97432, NM(2523), SITE(163293)), NM(167), SITE(163294))) / 4.85) : ({ double t249132 = (num(w_97426) / 7.4); Jmin(t249132, ((num(get(L2_97432, NM(809), SITE(163295))) - 16.0) / 6.9)); })); set(L2_97432, NM(3816), Value(t249133), SITE(163296)); t249133; });
(void)({ const double t249135 = ({ Value t249134 = (low9_97429 ? get(get(L2_97432, NM(2523), SITE(163297)), NM(30), SITE(163298)) : w_97426); (num(t249134) / num(get(L2_97432, NM(3816), SITE(163299)))); }); set(L2_97432, NM(150), Value(t249135), SITE(163300)); t249135; });
(void)({ const double t249136 = (low9_97429 ? 0.85 : 1.35); set(L2_97432, NM(3132), Value(t249136), SITE(163301)); t249136; });
(void)({ const double t249137 = (low9_97429 ? 1.0 : 0.74); set(L2_97432, NM(312), Value(t249137), SITE(163302)); t249137; });
(void)({ const double t249138 = (low9_97429 ? 0.5 : 0.8); set(L2_97432, NM(620), Value(t249138), SITE(163303)); t249138; });
(void)({ const double t249143 = ({ Value t249142 = ({ Value t249139 = get(get(L2_97432, NM(2523), SITE(163304)), NM(33), SITE(163305)); add(t249139, get(get(L2_97432, NM(2523), SITE(163306)), NM(167), SITE(163307))); }); (num(t249142) - ({ double t249141 = ({ Value t249140 = add(get(L2_97432, NM(3132), SITE(163308)), Value(1.6)); (num(t249140) * num(get(L2_97432, NM(3816), SITE(163309)))); }); (t249141 * num(get(L2_97432, NM(312), SITE(163310)))); })); }); set(L2_97432, NM(2440), Value(t249143), SITE(163311)); t249143; });
(void)({ const Value t249144 = Value(object()); set(self, NM(3809), t249144, SITE(163312)); t249144; });
(void)({ const Value t249145 = get(get(self, NM(212), SITE(163313)), NM(43), SITE(163314)); ({ const Value t249146[] = {TX(173), Value(low9_97429)}; invoke(t249145, NM(44), SITE(163315), t249146, uint32_t(2)); }); });
(void)({ const Value t249147 = get(get(self, NM(212), SITE(163316)), NM(43), SITE(163317)); ({ const Value t249148[] = {TX(3036), Value(big3_97430)}; invoke(t249147, NM(44), SITE(163318), t249148, uint32_t(2)); }); });
(void)({ Value t249150 = get(get(self, NM(1991), SITE(163319)), NM(46), SITE(163320)); ({ const Value t249149 = add(Value(foot7_97433), TX(31)); set(t249150, NM(344), t249149, SITE(163321)); t249149; }); });
(void)({ const Value t249151 = listed({TX(2807), TX(2806), TX(2809)}); ({ const Value t249152[] = {Value(function(w18386, "", 2, {L2_97432, Value(low9_97429), Value(col_97431), h4_97427, Value(foot7_97433), self}, 2))}; invoke(t249151, NM(12), SITE(163322), t249152, uint32_t(1)); }); });
return undefined;
}
// function 157351
Value w18426(const Call& c) { (void)c;   const Value e_97749 = c.fn->held_()[0]; const Value q2_97747 = c.fn->held_()[1];  Value p_97750 = c[0]; 
return ({ const Value t249905 = p_97750; ({ const Value t249906[] = {Value((-0.078)), Value((-0.045)), Value(function(w18427, "", 1, {e_97749}, 2)), Value((0.1 - (0.05 * num(q2_97747)))), Value(0.0262)}; invoke(t249905, NM(410), SITE(164014), t249906, uint32_t(5)); }); });
}
// function 157452
Value w18457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_97834 = num(c.fn->held_()[0]); const double h4_97835 = num(c.fn->held_()[1]); const Value u_97832 = c.fn->held_()[2];  Value p_97869 = c[0]; 
(void)({ const Value t250105 = p_97869; ({ const Value t250106[] = {TX(15604), Value((((-w_97834) / 2.0) + 0.012)), Value(((h4_97835 / 2.0) - 0.036)), Value(0.036), TX(15605), TX(35)}; invoke(t250105, NM(104), SITE(164099), t250106, uint32_t(6)); }); });
(void)({ const Value t250107 = p_97869; ({ const Value t250108[] = {listed({listed({Value((((-w_97834) / 2.0) + 0.012)), Value(((h4_97835 / 2.0) - 0.043))}), listed({Value(((w_97834 / 2.0) - 0.012)), Value(((h4_97835 / 2.0) - 0.043))})}), TX(15406), Value(0.003)}; invoke(t250107, NM(168), SITE(164100), t250108, uint32_t(3)); }); });
(void)({ const Value t250109 = p_97869; ({ const Value t250110[] = {TX(15606), Value((((-w_97834) / 2.0) + 0.012)), Value(((h4_97835 / 2.0) - 0.065)), Value(0.0168), TX(15607), TX(35), Value(600.0)}; invoke(t250109, NM(104), SITE(164101), t250110, uint32_t(7)); }); });
{ double i_97870 = 0.0;
for (; (i_97870 < 6.0); (i_97870 = (i_97870 + 1.0))) {
(void)({ const Value t250112 = p_97869; ({ const Value t250113[] = {listed({listed({Value((((-w_97834) / 2.0) + 0.012)), Value((((h4_97835 / 2.0) - 0.078) - (i_97870 * 0.0105)))}), listed({Value((((w_97834 / 2.0) - 0.014) - (0.03 * num(({ const Value t250114[] = {Value(3.0), Value(i_97870)}; call(G.hash_29, undefined, t250114, uint32_t(2)); }))))), Value((((h4_97835 / 2.0) - 0.078) - (i_97870 * 0.0105)))})}), TX(15608), Value(0.0024)}; invoke(t250112, NM(168), SITE(164102), t250113, uint32_t(3)); }); });
} }
(void)({ const Value t250115 = p_97869; ({ const Value t250116[] = {listed({listed({Value((((-w_97834) / 2.0) + 0.02)), Value((((-h4_97835) / 2.0) + 0.024))}), listed({Value(((w_97834 / 2.0) - 0.02)), Value((((-h4_97835) / 2.0) + 0.024))})}), TX(15607), Value(0.0016)}; invoke(t250115, NM(168), SITE(164103), t250116, uint32_t(3)); }); });
(void)({ const Value t250117 = p_97869; ({ const Value t250118[] = {listed({listed({Value((((-w_97834) / 2.0) + 0.01)), Value((((-h4_97835) / 2.0) + 0.024))}), listed({Value((((-w_97834) / 2.0) + 0.016)), Value((((-h4_97835) / 2.0) + 0.034))})}), TX(15406), Value(0.002)}; invoke(t250117, NM(168), SITE(164104), t250118, uint32_t(3)); }); });
(void)({ const Value t250119 = p_97869; ({ const Value t250120[] = {listed({listed({Value((((-w_97834) / 2.0) + 0.016)), Value((((-h4_97835) / 2.0) + 0.024))}), listed({Value((((-w_97834) / 2.0) + 0.01)), Value((((-h4_97835) / 2.0) + 0.034))})}), TX(15406), Value(0.002)}; invoke(t250119, NM(168), SITE(164105), t250120, uint32_t(3)); }); });
(void)({ const Value t250121 = p_97869; ({ const Value t250122[] = {Value(0.004), Value((((-h4_97835) / 2.0) + 0.03)), Value(function(w18458, "", 1, {u_97832, self}, 2))}; invoke(t250121, NM(410), SITE(164106), t250122, uint32_t(3)); }); });
return undefined;
}
// function 157912
Value w18521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_98066 = c[0]; 
return Value(({ Value t250667 = element(e2_98066, 0.0); less(t250667, get(self, NM(104), SITE(164525)), 2); }));
}
// function 158315
Value w18572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_98293 = c.fn->held_()[0]; const Value lit6_98294 = c.fn->held_()[1];  Value p2_98295 = c[0]; 
if (!truthy(b_98293)) {
(void)({ const Value t251232 = p2_98295; ({ const Value t251233[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t251232, NM(289), SITE(164906), t251233, uint32_t(4)); }); });
}
(void)({ const Value t251234[] = {p2_98295, Value(0.215), made(SHAPE(252), {Value(toStr(get(get(self, NM(766), SITE(164907)), NM(2974), SITE(164908))))})}; call(G.trophy_4947, undefined, t251234, uint32_t(3)); });
if (less(lit6_98294, Value(0.02), 1)) {
(void)({ const Value t251235 = p2_98295; ({ const Value t251236[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_98294)))}; invoke(t251235, NM(288), SITE(164909), t251236, uint32_t(5)); }); });
}
return undefined;
}
// back 159380
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value p_98825 = c[0]; Value w_98826 = c[1]; Value h4_98827 = c[2]; 
(void)({ const Value t252588 = p_98825; ({ const Value t252589[] = {Value((-0.1)), Value(0.0), add(w_98826, Value(0.2)), add(h4_98827, Value(0.1)), TX(15502), Value(0.0)}; invoke(t252588, NM(108), SITE(165426), t252589, uint32_t(6)); }); });
{ double a2_98828 = 0.0;
for (; less(Value(a2_98828), w_98826, 0); (void)(a2_98828 = (a2_98828 + 0.3))) {
(void)({ const Value t252591 = p_98825; ({ const Value t252592[] = {Value(a2_98828), Value(0.0), Value(0.14), h4_98827, TX(15614), Value(0.0)}; invoke(t252591, NM(108), SITE(165427), t252592, uint32_t(6)); }); });
} }
(void)({ const Value t252593 = p_98825; ({ const Value t252594[] = {Value((-0.1)), Value(0.0), add(w_98826, Value(0.2)), Value(0.7), TX(15914), Value(0.0)}; invoke(t252593, NM(108), SITE(165428), t252594, uint32_t(6)); }); });
(void)({ const Value t252595 = p_98825; ({ const Value t252596[] = {Value((-0.1)), Value(0.7), add(w_98826, Value(0.2)), Value(0.03), TX(15915), Value(0.0)}; invoke(t252595, NM(108), SITE(165429), t252596, uint32_t(6)); }); });
(void)({ const Value t252597 = p_98825; ({ const Value t252598[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15510)}; invoke(t252597, NM(108), SITE(165430), t252598, uint32_t(5)); }); });
(void)({ const Value t252599 = p_98825; ({ const Value t252600[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t252601 = p_98825; ({ const Value t252602[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15916)}), listed({Value(1.0), TX(15917)})}; invoke(t252601, NM(201), SITE(165431), t252602, uint32_t(6)); }); }), G.INK21_5095}; invoke(t252599, NM(108), SITE(165432), t252600, uint32_t(6)); }); });
for (Walk t252603(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t252603.next();) { const Value t252604 = listOf(t252603.now()); Value a2_98829 = element(t252604, 0.0); Value z_98830 = element(t252604, 1.0);
{
(void)({ const Value t252605 = p_98825; ({ const Value t252606[] = {a2_98829, Value(1.07), Value(0.4), Value((num(z_98830) * 0.6)), TX(15918), Value(0.0)}; invoke(t252605, NM(108), SITE(165433), t252606, uint32_t(6)); }); });
(void)({ const Value t252607 = p_98825; ({ const Value t252608[] = {listed({listed({Value((num(a2_98829) - 0.04)), Value((1.07 + (num(z_98830) * 0.6)))}), listed({add(a2_98829, Value(0.2)), add(Value(1.07), z_98830)}), listed({add(a2_98829, Value(0.44)), Value((1.07 + (num(z_98830) * 0.6)))})}), TX(15919), Value(0.0)}; invoke(t252607, NM(584), SITE(165434), t252608, uint32_t(3)); }); });
(void)({ const Value t252609 = p_98825; ({ const Value t252610[] = {add(a2_98829, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3854), Value(0.0)}; invoke(t252609, NM(108), SITE(165435), t252610, uint32_t(6)); }); });
}
}
(void)({ const Value t252611 = p_98825; ({ const Value t252612[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15510), G.INK21_5095}; invoke(t252611, NM(108), SITE(165436), t252612, uint32_t(6)); }); });
(void)({ const Value t252613 = p_98825; ({ const Value t252614[] = {TX(15920), TX(3818), G.INK21_5095, Value(0.008)}; invoke(t252613, NM(766), SITE(165437), t252614, uint32_t(4)); }); });
(void)({ const Value t252615 = p_98825; ({ const Value t252616[] = {TX(15921), TX(3818), G.INK21_5095, Value(0.008)}; invoke(t252615, NM(766), SITE(165438), t252616, uint32_t(4)); }); });
(void)({ const Value t252617 = p_98825; ({ const Value t252618[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15744)}; invoke(t252617, NM(108), SITE(165439), t252618, uint32_t(5)); }); });
for (Walk t252619(listed({listed({Value(4.4), TX(3818)}), listed({Value(4.62), TX(3600)}), listed({Value(4.84), TX(3575)}), listed({Value(5.06), TX(4027)})})); t252619.next();) { const Value t252620 = listOf(t252619.now()); Value a2_98831 = element(t252620, 0.0); Value c2_98832 = element(t252620, 1.0);
(void)({ const Value t252621 = p_98825; ({ const Value t252622[] = {a2_98831, Value(1.45), Value(function(w18743, "", 1, {c2_98832}, 2))}; invoke(t252621, NM(410), SITE(165440), t252622, uint32_t(3)); }); });
}
(void)({ const Value t252623 = p_98825; ({ const Value t252624[] = {Value(0.35), Value(1.05), Value(function(w18744, "", 1, {}, 2))}; invoke(t252623, NM(410), SITE(165441), t252624, uint32_t(3)); }); });
return undefined;
}
// count 159796
Value w18822(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_99003 = c.fn->held_()[0];  Value v_99009 = c[0]; 
Value b_99010 = ({ const Value t253142 = el2_99003; ({ const Value t253143[] = {TX(15992)}; invoke(t253142, NM(2264), SITE(165783), t253143, uint32_t(1)); }); });
if (truthy(b_99010)) {
{
(void)({ const Value t253145 = ({ const Value t253144[] = {v_99009}; call(G.___5141, undefined, t253144, uint32_t(1)); }); set(b_99010, NM(2205), t253145, SITE(165784)); t253145; });
(void)({ const Value t253146 = get(b_99010, NM(43), SITE(165785)); ({ const Value t253147[] = {TX(15993), Value(less(v_99009, Value(0.0), 0))}; invoke(t253146, NM(44), SITE(165786), t253147, uint32_t(2)); }); });
}
}
return undefined;
}
// function 160192
Value w18892(const Call& c) { (void)c;     Value q2_99148 = c[0]; 
return Value(equal(get(get(q2_99148, NM(910), SITE(166500)), NM(92), SITE(166501)), Value(9.0)));
}
// function 160310
Value w18954(const Call& c) { (void)c;     Value l_99290 = c[0]; Value k_99291 = c[1]; 
return glue({TX(4432), add(k_99291, Value(1.0)), TX(4435), (equal(get(l_99290, NM(1000), SITE(166939)), TX(3115)) ? TX(14310) : TX(16182)), (truthy(get(l_99290, NM(1956), SITE(166942))) ? glue({TX(16183), ({ const Value t254210 = get(l_99290, NM(1956), SITE(166940)); ({ const Value t254211[] = {Value(2.0)}; invoke(t254210, NM(157), SITE(166941), t254211, uint32_t(1)); }); })}) : TX(26)), (less(get(l_99290, NM(1449), SITE(166943)), Value(0.0), 0) ? TX(16184) : TX(26)), TX(4435), (looseEqual(get(l_99290, NM(1954), SITE(166946)), null) ? TX(3189) : ({ const Value t254212 = get(l_99290, NM(1954), SITE(166944)); ({ const Value t254213[] = {Value(3.0)}; invoke(t254212, NM(157), SITE(166945), t254213, uint32_t(1)); }); })), TX(4438)});
}
// function 160590
Value w19002(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254528 = G.fresh3_5191; invoke(t254528, NM(497), SITE(167271), nullptr, uint32_t(0)); });
}
// cycBox 161499
Value w19116(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(1000), SITE(167845)), TX(15)) ? f5686(TX(242), Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5175, NM(2217), SITE(167841)), NM(212), SITE(167842)), Value(0.0)) && less(get(get(G.S36_5175, NM(2217), SITE(167843)), NM(1355), SITE(167844)), Value(2.0), 0)) ? f5686(TX(1432), add(get(get(G.S36_5175, NM(2217), SITE(167837)), NM(1355), SITE(167838)), Value(1.0))) : ({ ({ const bool t255158 = equal(get(get(G.S36_5175, NM(2217), SITE(167839)), NM(212), SITE(167840)), Value(2.0)); !t255158 ? Value(t255158) : f5686(TX(1432), Value(0.0)); }); (({ const Value t255159[] = {TX(242), Value(3.0)}; call(G.flip3_5290, undefined, t255159, uint32_t(2)); })); })));
}
// rules 161756
Value w19198(const Call& c) { Globals& G = *now_; (void)c;      
return f5687(get(G.S36_5175, NM(401), SITE(168287)), Value(true));
}
// display 161779
Value w19202(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255634[] = {made(SHAPE(2636), {({ Obj* t255635 = object(1); copyInto(t255635, G.DISPLAY_5172); Value{t255635}; }), ({ Obj* t255636 = object(2); copyInto(t255636, get(G.S36_5175, NM(2254), SITE(168297))); copyInto(t255636, ({ const Value t255637[] = {G.CONTROLS_5173, G.TOUCH_5338}; call(G.only_5339, undefined, t255637, uint32_t(2)); })); Value{t255636}; })})}; call(G.put4_5335, undefined, t255634, uint32_t(1)); });
(void)f5689();
return undefined;
}
// function 161801
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value k_99602 = c[0]; 
return Value(({ Value t255696 = element(get(G.S36_5175, NM(2225), SITE(168346)), k_99602); equal(t255696, element(G.TALKS_5174, k_99602)); }));
}
// function 161856
Value w19231(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_99620 = c.fn->held_()[0]; const Value code_99619 = c.fn->held_()[1];  Value a2_99622 = c[0]; 
return ({ const bool t255943 = !equal(a2_99622, G.asking_5319); !t255943 ? Value(t255943) : ({ const Value t255941 = ({ const Value t255940[] = {element(m3_99620, a2_99622)}; call(G.codes_4305, undefined, t255940, uint32_t(1)); }); ({ const Value t255942[] = {code_99619}; invoke(t255941, NM(249), SITE(168555), t255942, uint32_t(1)); }); }); });
}
// function 161857
Value w19232(const Call& c) { (void)c;   const Value code_99619 = c.fn->held_()[0];  Value c2_99623 = c[0]; 
return Value(!equal(c2_99623, code_99619));
}
// lit 162365
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value l_99691 = c[0]; 
if (equal(G.sheet8_5305, TX(16330))) {
(void)({ const Value t256185 = ({ const Value t256183 = G.shEl_5307; ({ const Value t256184[] = {TX(16751)}; invoke(t256183, NM(2267), SITE(168765), t256184, uint32_t(1)); }); }); ({ const Value t256186[] = {Value(function(w19315, "", 1, {l_99691}, 2))}; invoke(t256185, NM(12), SITE(168766), t256186, uint32_t(1)); }); });
}
return undefined;
}
// function 162406
Value w19339(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256215[] = {G.againT_5366}; call(global(NM(1195), SITE(168788)), undefined, t256215, uint32_t(1)); });
}
// function 162571
Value w19358(const Call& c) { Globals& G = *now_; (void)c;     Value v_99712 = c[0]; Value ix_99713 = c[1]; Value nr_99714 = c[2]; 
if ((Jmod(num(nr_99714), 2.0) == 0.0)) {
(void)({ const Value t256281 = G.traces_5164; ({ const Value t256282[] = {v_99712, ix_99713, Value(equal(get(G.S36_5175, NM(1000), SITE(168837)), TX(2185)))}; invoke(t256281, NM(5), SITE(168838), t256282, uint32_t(3)); }); });
}
Value t_99715 = element(v_99712, get(ix_99713, NM(104), SITE(168839))); Value k_99716 = element(v_99712, get(ix_99713, NM(1777), SITE(168840))); double goal_99717 = (less(get(G.U_107, NM(117), SITE(168841)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_99715, get(G.trip2_5383, NM(104), SITE(168842)), 0)) {
(void)({ const double t256283 = 0.0; set(G.trip2_5383, NM(1119), Value(t256283), SITE(168843)); t256283; });
}
if (less(k_99716, Value(1.0), 0)) {
{
(void)({ const double t256284 = 0.0; set(G.trip2_5383, NM(1119), Value(t256284), SITE(168844)); t256284; });
(void)({ const double t256285 = 0.0; set(G.trip2_5383, NM(38), Value(t256285), SITE(168845)); t256285; });
}
} else {
{
if (!truthy(get(G.trip2_5383, NM(1119), SITE(168846)))) {
{
(void)({ const Value t256286 = t_99715; set(G.trip2_5383, NM(1119), t256286, SITE(168847)); t256286; });
(void)({ const Value t256287 = null; set(G.trip2_5383, NM(919), t256287, SITE(168848)); t256287; });
}
}
if ((looseEqual(get(G.trip2_5383, NM(919), SITE(168849)), null) && less(k_99716, Value(goal_99717), 3))) {
(void)({ Value t256293 = G.trip2_5383; ({ const double t256292 = ({ Value t256291 = (less(get(G.trip2_5383, NM(117), SITE(168854)), Value(goal_99717), 0) ? ({ Value t256290 = get(G.trip2_5383, NM(104), SITE(168850)); add(t256290, Value(({ double t256289 = ({ double t256288 = (num(t_99715) - num(get(G.trip2_5383, NM(104), SITE(168851)))); (t256288 * (goal_99717 - num(get(G.trip2_5383, NM(117), SITE(168852))))); }); (t256289 / Jmax(0.001, (num(k_99716) - num(get(G.trip2_5383, NM(117), SITE(168853)))))); }))); }) : t_99715); (num(t256291) - num(get(G.trip2_5383, NM(1119), SITE(168855)))); }); set(t256293, NM(919), Value(t256292), SITE(168856)); t256292; }); });
}
(void)({ Value t256295 = G.trip2_5383; ({ const double t256294 = Jmax(num(get(G.trip2_5383, NM(38), SITE(168857))), num(k_99716)); set(t256295, NM(38), Value(t256294), SITE(168858)); t256294; }); });
}
}
(void)({ const Value t256296 = t_99715; set(G.trip2_5383, NM(104), t256296, SITE(168859)); t256296; });
(void)({ const Value t256297 = k_99716; set(G.trip2_5383, NM(117), t256297, SITE(168860)); t256297; });
return undefined;
}
// onmessage 163213
static Sleeper g19390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_99758 = c[0]; 
Value d_99759 = get(e_99758, NM(607), SITE(169055)); double id_99760 = (G.job2_5408 = (G.job2_5408 + 1.0)); Value rpm_99761 = ({ const Value t256465[] = {get(d_99759, NM(1782), SITE(169056)), get(d_99759, NM(1783), SITE(169057)), get(get(d_99759, NM(2018), SITE(169058)), NM(2193), SITE(169059))}; call(G.dynoGrid_109, undefined, t256465, uint32_t(3)); });
(void)({ const Value t256466[] = {get(d_99759, NM(92), SITE(169061)), get(get(d_99759, NM(2018), SITE(169062)), NM(1840), SITE(169063)), get(get(d_99759, NM(2018), SITE(169064)), NM(2193), SITE(169065))}; call(global(NM(3874), SITE(169060)), undefined, t256466, uint32_t(3)); });
Value out8_99762 = made(SHAPE(2648), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_99763 = 0.0;
for (; ({ double t256468 = k_99763; less(Value(t256468), lengthOf(rpm_99761, SITE(169066)), 0); }); (k_99763 = (k_99763 + 1.0))) {
{
Value p_99764 = ({ const Value t256469[] = {element(rpm_99761, k_99763), Value((truthy(k_99763) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3875), SITE(169067)), undefined, t256469, uint32_t(3)); });
(void)({ const Value t256470 = get(out8_99762, NM(28), SITE(169068)); ({ const Value t256471[] = {Value(Jround(num(element(rpm_99761, k_99763))))}; invoke(t256470, NM(5), SITE(169069), t256471, uint32_t(1)); }); });
(void)({ const Value t256472 = get(out8_99762, NM(29), SITE(169070)); ({ const Value t256473[] = {element(p_99764, 0.0)}; invoke(t256472, NM(5), SITE(169071), t256473, uint32_t(1)); }); });
(void)({ const Value t256474 = get(out8_99762, NM(1840), SITE(169072)); ({ const Value t256475[] = {element(p_99764, 1.0)}; invoke(t256474, NM(5), SITE(169073), t256475, uint32_t(1)); }); });
(void)({ const Value t256476 = get(out8_99762, NM(2197), SITE(169074)); ({ const Value t256477[] = {element(p_99764, 2.0)}; invoke(t256476, NM(5), SITE(169075), t256477, uint32_t(1)); }); });
(void)({ const Value t256478[] = {made(SHAPE(2649), {get(d_99759, NM(179), SITE(169077)), get(d_99759, NM(92), SITE(169078)), out8_99762, Value(({ double t256479 = k_99763; (t256479 == (num(lengthOf(rpm_99761, SITE(169079))) - 1.0)); }))})}; call(global(NM(2335), SITE(169076)), undefined, t256478, uint32_t(1)); });
(void)(co_await Wait{({ const Value t256480[] = {Value(function(w19391, "", 1, {}, 2))}; construct(global(NM(2773), SITE(169080)), t256480, uint32_t(1)); })});
if (!(id_99760 == G.job2_5408)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w19390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f36, "townfolk.js:53 dressed"},
{(const void*)w181, "germanchurches.js:49 function"},
{(const void*)w187, "germanydom.js:26 function"},
{(const void*)w273, "road.js:66 trend"},
{(const void*)w543, "figure.js:195 rake"},
{(const void*)w583, "figure.js:198 trumpet"},
{(const void*)w725, "stationroom.js:70 drawRoom"},
{(const void*)f739, "stationroom.js:83 empty"},
{(const void*)w841, "restplace.js:77 function"},
{(const void*)w880, "stationlocal.js:64 function"},
{(const void*)g911, "stationlocal.js:83 function"}, {(const void*)w911, "stationlocal.js:83 function"},
{(const void*)w946, "stationlocal.js:109 function"},
{(const void*)w1082, "stationwild.js:24 function"},
{(const void*)w1214, "stationrest.js:51 function"},
{(const void*)g1255, "stationrest.js:66 function"}, {(const void*)w1255, "stationrest.js:66 function"},
{(const void*)w1262, "stationrest.js:71 function"},
{(const void*)w1298, "stationmoonrest.js:32 function"},
{(const void*)f1344, "stationmoon.js:11 O2"},
{(const void*)f1448, "roadsky.js:54 col"}, {(const void*)w1448, "roadsky.js:54 col"},
{(const void*)w1657, "cloudpaint.js:98 anvil"},
{(const void*)w1679, "clouds.js:193 function"},
{(const void*)w1744, "roadcut.js:18 function"},
{(const void*)f1779, "groundwork.js:21 stones"},
{(const void*)f1812, "roadpaint.js:46 e1"}, {(const void*)w1812, "roadpaint.js:46 e1"},
{(const void*)w1874, "roadpaint.js:93 function"},
{(const void*)f1939, "roadview.js:240 ocean"},
{(const void*)f1968, "roadview.js:352 end"},
{(const void*)w2006, "roadview.js:414 function"},
{(const void*)w2118, "roadview.js:642 function"},
{(const void*)w2133, "roadview.js:662 function"},
{(const void*)f2149, "roadview.js:709 zOf2"},
{(const void*)f2334, "nevadaview.js:101 relief"},
{(const void*)f2362, "nevadaview.js:307 block"},
{(const void*)f2373, "nevadaview.js:319 shop2"},
{(const void*)f2426, "nevadaland.js:127 r"}, {(const void*)w2426, "nevadaland.js:127 r"},
{(const void*)w2464, "nevadacanyon.js:42 function"},
{(const void*)f2473, "nevadasights.js:168 X"},
{(const void*)f2501, "nevadacity.js:160 on13"},
{(const void*)f2630, "asiaview.js:98 out8"},
{(const void*)w2742, "asiaplaces.js:133 function"},
{(const void*)f2773, "africaplaces.js:86 pick7"},
{(const void*)w2785, "africaplaces.js:104 function"},
{(const void*)w2806, "floridaview.js:81 function"},
{(const void*)w2914, "moonlock.js:42 function"},
{(const void*)w2965, "mooncity.js:42 function"},
{(const void*)f2966, "mooncity.js:45 frame"},
{(const void*)f3064, "mooncity.js:147 F6"},
{(const void*)f3110, "mooncity.js:212 front6"},
{(const void*)f3144, "moonsky.js:10 bent"},
{(const void*)w3146, "moonsky.js:12 after"},
{(const void*)f3161, "moonsky.js:48 at14"},
{(const void*)f3201, "moonlockview.js:107 folk"},
{(const void*)f3250, "dreamview.js:54 trail2"}, {(const void*)w3250, "dreamview.js:54 trail2"},
{(const void*)w3367, "japantokyo.js:134 function"},
{(const void*)w3435, "japantokyo.js:223 function"},
{(const void*)w3535, "japanroad.js:24 function"},
{(const void*)w3590, "coarse.js:40 function"},
{(const void*)f3661, "bridges.js:29 pier"},
{(const void*)w3745, "mend.js:26 function"},
{(const void*)f3777, "form3.js:54 steps2"},
{(const void*)w3784, "form3.js:63 function"},
{(const void*)w3969, "meet.js:44 function"},
{(const void*)f3985, "meet.js:68 barrier"}, {(const void*)w3985, "meet.js:68 barrier"},
{(const void*)w3997, "meet.js:90 function"},
{(const void*)w4092, "skin.js:15 function"},
{(const void*)f4114, "skin.js:26 add10"},
{(const void*)f4116, "skin.js:28 big3"},
{(const void*)w4215, "solid.js:67 plan"},
{(const void*)w4280, "solid.js:121 function"},
{(const void*)w4301, "traffic.js:27 function"},
{(const void*)f4324, "traffic.js:150 big"},
{(const void*)f4445, "scene.js:237 prop"},
{(const void*)w4471, "order.js:10 function"},
{(const void*)w4514, "ground.js:23 function"},
{(const void*)w4719, "career.js:390 function"},
{(const void*)f4728, "career.js:431 sponsorOffers"}, {(const void*)w4728, "career.js:431 sponsorOffers"},
{(const void*)w4754, "career.js:645 function"},
{(const void*)w4807, "career.js:786 function"},
{(const void*)w4873, "career.js:872 function"},
{(const void*)f4882, "shopcal.js:10 car3"},
{(const void*)w5034, "shopollie.js:65 function"},
{(const void*)f5081, "shopollie.js:139 box9"},
{(const void*)w5322, "shopshed.js:238 at"},
{(const void*)f5390, "shopshed.js:300 filmOf"},
{(const void*)f5532, "shopvoice.js:30 seeded2"},
{(const void*)f5606, "shopbig.js:39 clock4"},
{(const void*)w5680, "main.js:200 function"},
{(const void*)w5728, "shim.js:2 createElement"},
{(const void*)w5765, "report.js:37 function"},
{(const void*)w5905, "draw.js:119 function"},
{(const void*)w5909, "draw.js:125 draw"},
{(const void*)w5920, "draw.js:160 setCar"},
{(const void*)w5995, "dials2.js:31 function"},
{(const void*)w6055, "dials2.js:201 function"},
{(const void*)w6164, "dials.js:6 clamp3"},
{(const void*)w6287, "dials.js:297 at"},
{(const void*)w6307, "dials.js:334 cell"},
{(const void*)w6326, "dials.js:360 T"},
{(const void*)w6397, "dials.js:464 marks"},
{(const void*)w6423, "trains.js:7 n"},
{(const void*)w6472, "form.js:42 closePath"},
{(const void*)w6477, "form.js:43 rotate"},
{(const void*)w6558, "germanyview.js:92 function"},
{(const void*)w6561, "germanyview.js:99 function"},
{(const void*)w6566, "germanyview.js:127 hives"},
{(const void*)w6627, "germanydom.js:52 people"},
{(const void*)w6725, "alpsview.js:125 marmots"},
{(const void*)f6833, "germanysights.js:131 h4"},
{(const void*)w6843, "germanysights.js:151 house7"},
{(const void*)w6899, "germanyland.js:63 over3"},
{(const void*)w6933, "germanyland.js:169 function"},
{(const void*)w6950, "germanyregions.js:34 function"},
{(const void*)w6985, "germanylittles.js:50 beergarden"},
{(const void*)w7021, "germanylittles.js:107 lanterns"},
{(const void*)w7184, "roadfast.js:82 function"},
{(const void*)w7227, "roadsolid.js:24 mine"},
{(const void*)w7320, "traffic.js:24 pick0"},
{(const void*)w7345, "traffic.js:144 free"},
{(const void*)w7379, "figure.js:27 sneeze"},
{(const void*)w7433, "figure.js:82 head"},
{(const void*)w7521, "wildkin.js:30 ready"},
{(const void*)w7544, "roadbeasts.js:41 eye"},
{(const void*)w7578, "roadside.js:70 function"},
{(const void*)w7623, "moonsuit.js:18 function"},
{(const void*)w7639, "stationroom.js:24 function"},
{(const void*)w7691, "roadstop.js:123 park"},
{(const void*)w7787, "stationrest.js:32 function"},
{(const void*)w8062, "stationlife.js:226 clothes"},
{(const void*)w8110, "stationlife.js:256 ladder"},
{(const void*)w8139, "roadsky.js:31 constructor"},
{(const void*)w8189, "roadherd.js:58 word"},
{(const void*)w8224, "paint.js:77 function"},
{(const void*)w8323, "shopthings.js:1 TAU"},
{(const void*)w8324, "shopthings.js:1 basket"},
{(const void*)w8367, "shopthings.js:1 silencer"},
{(const void*)w8373, "shopthings.js:1 turbo"},
{(const void*)w8654, "wild.js:88 function"},
{(const void*)w8790, "shopthings.js:49 boxstand"},
{(const void*)w8820, "shopthings.js:105 can"},
{(const void*)w8871, "shopwrecks.js:8 bolts"},
{(const void*)w8876, "shopwrecks.js:62 hung"},
{(const void*)f8917, "shopwrecks.js:116 at14"},
{(const void*)w8943, "roadpaint.js:6 clamp10"},
{(const void*)w8994, "stills.js:10 alive"},
{(const void*)w9027, "roadview.js:90 scale"},
{(const void*)w9107, "alpssights.js:57 malga"},
{(const void*)w9199, "alpsland.js:10 function"},
{(const void*)w9210, "alpsland.js:20 strip"},
{(const void*)w9357, "nevadaview.js:11 pen4"},
{(const void*)w9384, "nevadaview.js:40 pinyon"},
{(const void*)f9452, "nevadaview.js:254 X"},
{(const void*)w9482, "nevadaview.js:282 shield"},
{(const void*)w9658, "nevadasights.js:22 function"},
{(const void*)w9738, "nevadasights.js:123 hangars"},
{(const void*)w9746, "nevadasights.js:130 function"},
{(const void*)w9762, "nevadasights.js:146 function"},
{(const void*)w9807, "nevadalittles.js:27 walkers"},
{(const void*)w9842, "nevadalittles.js:82 newlyweds"},
{(const void*)w9874, "nevadalittles.js:120 flyfisher"},
{(const void*)w9881, "nevadalittles.js:127 function"},
{(const void*)w9956, "nevadacity.js:51 function"},
{(const void*)w10109, "africalittles.js:33 elephants"},
{(const void*)w10138, "africalittles.js:47 rhinos"},
{(const void*)w10196, "africalittles.js:98 function"},
{(const void*)f10214, "africaview.js:19 arm3"},
{(const void*)w10564, "asiaview.js:420 roof"},
{(const void*)w10607, "asiaplaces.js:172 posthall"},
{(const void*)w10644, "asiaplaces.js:208 function"},
{(const void*)w10658, "asiaplaces.js:227 sulphur"},
{(const void*)w10677, "asiaplaces.js:254 dragonboat"},
{(const void*)w10860, "africa.js:142 species"},
{(const void*)w10876, "asiabazaar.js:9 function"},
{(const void*)w10960, "asia.js:24 function"},
{(const void*)w11035, "floridaview.js:137 pier"},
{(const void*)w11132, "floridaview.js:250 keydeer"},
{(const void*)w11246, "floridaplaces.js:172 towngate"},
{(const void*)w11395, "floridacity.js:52 poolhotel"},
{(const void*)w11397, "floridacity.js:57 day14"},
{(const void*)w11425, "florida.js:51 function"},
{(const void*)w11597, "moontown.js:56 slide"},
{(const void*)w11661, "mooncity.js:8 flow"},
{(const void*)w11678, "mooncity.js:16 ground"},
{(const void*)w11807, "moonsights.js:46 watchers"},
{(const void*)w11851, "moonrest.js:48 function"},
{(const void*)w11898, "dreamview.js:128 pts"},
{(const void*)w11930, "dream.js:12 highland"},
{(const void*)w12030, "japantokyo.js:7 mod2"},
{(const void*)w12156, "japanplaces.js:64 fishmarket"},
{(const void*)w12185, "japanplaces.js:97 rim"},
{(const void*)w12198, "japanlittles.js:5 add7"},
{(const void*)w12306, "japanlittles.js:133 boars"},
{(const void*)w12316, "japanlittles.js:143 steamvent"},
{(const void*)w12322, "japanlittles.js:148 shovellers"},
{(const void*)w12376, "japan.js:30 softly2"},
{(const void*)w12384, "japan.js:55 species"},
{(const void*)w12521, "portal.js:10 function"},
{(const void*)w12555, "sites.js:45 flag"},
{(const void*)w12620, "backs.js:8 asia"},
{(const void*)w12755, "moon.js:100 function"},
{(const void*)f12864, "moon.js:151 P14"},
{(const void*)f12928, "moon.js:226 here3"},
{(const void*)w12941, "form3.js:11 far4"},
{(const void*)w12950, "form3.js:82 ccw"},
{(const void*)w12952, "form3.js:84 half"},
{(const void*)w13028, "meet.js:64 function"},
{(const void*)w13081, "scene.js:48 wall"},
{(const void*)w13171, "scene.js:112 function"},
{(const void*)f13216, "scene.js:153 S37"},
{(const void*)w13320, "sky.js:7 lifeOf"},
{(const void*)w13376, "skin.js:6 soft8"},
{(const void*)w13440, "traffic.js:113 livery"},
{(const void*)w13441, "traffic.js:113 function"},
{(const void*)w13474, "traffic.js:185 lid"},
{(const void*)w13624, "traffic.js:443 ustape"},
{(const void*)w13696, "traffic.js:571 first"},
{(const void*)w13698, "traffic.js:575 nose"},
{(const void*)w13766, "traffic.js:667 back"},
{(const void*)w13839, "eight.js:517 rear"},
{(const void*)w13925, "young.js:373 draw"},
{(const void*)w14044, "icons.js:4 hull5"},
{(const void*)w14062, "icons.js:30 mirror8"},
{(const void*)w14269, "hoods.js:44 draw"},
{(const void*)w14319, "ends.js:5 COLOUR"},
{(const void*)f14362, "out.js:45 turn4"},
{(const void*)w14485, "moonview.js:53 light"},
{(const void*)w14532, "sunmap.js:22 use"},
{(const void*)w14549, "others.js:38 function"},
{(const void*)w14699, "clocks.js:108 on"},
{(const void*)w14723, "clocks.js:216 chief"},
{(const void*)w14746, "clocks.js:257 write"},
{(const void*)w14771, "room.js:10 list2"},
{(const void*)w14811, "room.js:52 ln"},
{(const void*)w14970, "heat.js:5 SOFT5"},
{(const void*)w14972, "heat.js:8 constructor"},
{(const void*)w15086, "scene.js:395 function"},
{(const void*)w15181, "crash.js:82 at"},
{(const void*)w15220, "ride.js:30 level"},
{(const void*)w15348, "garage.js:57 function"},
{(const void*)w15413, "crowd.js:157 pulledUp"},
{(const void*)w15481, "crowd.js:302 mix"},
{(const void*)w15540, "surroundlife.js:61 function"},
{(const void*)w15563, "surroundlife.js:86 function"},
{(const void*)w15583, "surroundlife.js:107 function"},
{(const void*)w15724, "surround.js:45 function"},
{(const void*)w15781, "surround.js:104 function"},
{(const void*)w15833, "surround.js:160 function"},
{(const void*)w16079, "announcer.js:22 tend"},
{(const void*)w16208, "stage.js:167 paint"},
{(const void*)w16220, "venue.js:13 step"},
{(const void*)f16366, "tour.js:72 go4"},
{(const void*)w16391, "tour.js:155 draw"},
{(const void*)w16394, "tour.js:162 X"},
{(const void*)w16419, "tilt.js:10 constructor"},
{(const void*)w16464, "pad.js:45 function"},
{(const void*)w16506, "career.js:21 shuffle"},
{(const void*)w16545, "career.js:198 roadable"},
{(const void*)w16580, "career.js:270 function"},
{(const void*)w16621, "career.js:424 few"},
{(const void*)w16642, "career.js:452 title"},
{(const void*)w16677, "career.js:462 function"},
{(const void*)w16736, "career.js:524 spray"},
{(const void*)w16822, "career.js:627 premiumOf"},
{(const void*)w16839, "career.js:767 gapText"},
{(const void*)w17134, "shopcar.js:39 inside"},
{(const void*)w17280, "shopollie.js:101 function"},
{(const void*)w17281, "shopollie.js:102 function"},
{(const void*)w17303, "shopollie.js:109 function"},
{(const void*)w17362, "shopollie.js:183 function"},
{(const void*)w17517, "shophome.js:85 function"},
{(const void*)w17610, "shopshed.js:5 S19"},
{(const void*)w17615, "shopshed.js:5 lift"},
{(const void*)w17618, "shopshed.js:6 kin2"},
{(const void*)w17636, "shopshed.js:52 function"},
{(const void*)w17780, "shoplife.js:20 function"},
{(const void*)w17792, "shoplife.js:22 at"},
{(const void*)w17815, "shoplife.js:28 function"},
{(const void*)w17898, "shoplife.js:57 function"},
{(const void*)w17910, "shoplife.js:70 function"},
{(const void*)w17915, "shopvoice.js:32 constructor"},
{(const void*)w17917, "shopvoice.js:34 gain"},
{(const void*)w18171, "shopdeal.js:60 see2"},
{(const void*)w18294, "firstplaces.js:87 over"},
{(const void*)w18302, "firstplaces.js:101 function"},
{(const void*)w18384, "firstevening.js:77 layout"},
{(const void*)w18426, "firstevening.js:166 function"},
{(const void*)w18457, "firstevening.js:184 function"},
{(const void*)w18521, "tin.js:107 function"},
{(const void*)w18572, "lastweek.js:92 function"},
{(const void*)w18742, "weekcard.js:166 back"},
{(const void*)w18822, "careerview.js:70 count"},
{(const void*)w18892, "careerview.js:165 function"},
{(const void*)w18954, "careerview.js:231 function"},
{(const void*)w19002, "main.js:80 function"},
{(const void*)w19116, "main.js:267 cycBox"},
{(const void*)w19198, "main.js:347 rules"},
{(const void*)w19202, "main.js:350 display"},
{(const void*)w19217, "main.js:353 function"},
{(const void*)w19231, "main.js:366 function"},
{(const void*)w19232, "main.js:366 function"},
{(const void*)w19314, "main.js:441 lit"},
{(const void*)w19339, "main.js:443 function"},
{(const void*)w19358, "main.js:473 function"},
{(const void*)g19390, "dyno.worker.js:4 onmessage"}, {(const void*)w19390, "dyno.worker.js:4 onmessage"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
