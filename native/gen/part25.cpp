#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8543 = c.fn->held_()[0];  Value v_8546 = c[0]; Value i_8547 = c[1]; 
return ({ const Value t41 = get(B14_8543, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8547), add(v_8546, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// lug 14885
Value f138(Value P15_9532, double x_9533, double r4_9534, double w_9535, Value small11_9536) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9532; ({ const Value t1810[] = {Value(x_9533), Value(r4_9534), Value(w_9535)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9537 = ({ const Value t1811[] = {Value((x_9533 - (w_9535 / 2.0))), Value(0.0), Value((x_9533 + (w_9535 / 2.0))), Value((2.0 * r4_9534)), Value((w_9535 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9532; ({ const Value t1813[] = {d_9537, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9538 = (truthy(small11_9536) ? 9.0 : 11.0);
{ double i_9539 = 0.0;
for (; (i_9539 < n3_9538); (i_9539 = (i_9539 + 1.0))) {
{
Value y_9540 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9534) - 8.0)), Value((i_9539 / (n3_9538 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9541 = (std::cos((((num(y_9540) / r4_9534) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9532; ({ const Value t1817[] = {glue({TX(89), Value(((x_9533 - (w_9535 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9540) - (k_9541 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9533 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9540, Value(k_9541))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9532; ({ const Value t1821[] = {glue({TX(89), Value(((x_9533 + (w_9535 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9540) - (k_9541 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9533 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9540, Value(k_9541)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9532; ({ const Value t1825[] = {d_9537, Value(0.0), Value((2.0 * r4_9534)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// brush 16200
Value f147(Value P15_9585) { Globals& G = *now_; 
double x_9586 = 82.0;
{ double i_9587 = 0.0;
for (; (i_9587 < 15.0); (i_9587 = (i_9587 + 1.0))) {
{
double a2_9588 = (((i_9587 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9585; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9586 + (a2_9588 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9586 + (a2_9588 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9588) * a2_9588)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9587) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9585; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9586), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9585; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9586), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 23894
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10690 = c.fn->held_()[0];  Value l_10701 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10701}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10690}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// h4 37980
Value f401(Value e_11440, Value n3_11429, Value land2_11428) { Globals& G = *now_; 
return ({ const Value t6110[] = {add(Value(5300.0), e_11440), n3_11429, ({ double t6113 = (num(lengthOf(get(land2_11428, NM(80), SITE(3766)), SITE(3767))) * 7.0); add(Value(t6113), ({ const Value t6111 = get(land2_11428, NM(80), SITE(3768)); ({ const Value t6112[] = {Value(1.0)}; invoke(t6111, NM(513), SITE(3769), t6112, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t6110, uint32_t(3)); });
}
Value w401(const Call& c) { (void)c; const Value n3_11429 = c.fn->held_()[0]; const Value land2_11428 = c.fn->held_()[1]; return Value(f401(c[0], n3_11429, land2_11428)); }
// lie 39217
Value f434(Value D11_11657, Value ground8_11658, Value X_11659, Value H7_11660, Value z_11661, double T6_11662, Value prof_11663, double near14_11664, double reach9_11665, Value memo2_11666, double k_11667, double soft9_11668, double foot8_11669) { Globals& G = *now_; if (missing(reach9_11665)) reach9_11665 = 1000000000.0; if (missing(memo2_11666)) memo2_11666 = Value(object()); if (missing(k_11667)) k_11667 = 1.0; if (missing(soft9_11668)) soft9_11668 = 0.0; if (missing(foot8_11669)) foot8_11669 = 0.0; 
double ex_11670 = (num(get(D11_11657, NM(7), SITE(3995))) * T6_11662); double ez_11671 = (num(get(D11_11657, NM(493), SITE(3996))) * T6_11662);
double tl_11672 = 1.0;
if (less(add(z_11661, Value(ez_11671)), Value(near14_11664), 0)) {
(void)(tl_11672 = Jmax(0.02, ((num(z_11661) - near14_11664) / (-ez_11671))));
}
if (((std::fabs(ez_11671) * tl_11672) > reach9_11665)) {
(void)(tl_11672 = (reach9_11665 / std::fabs(ez_11671)));
}
if ((({ Value t6396 = get(memo2_11666, NM(221), SITE(3997)); !equal(t6396, get(D11_11657, NM(221), SITE(3998))); }) || (std::fabs(({ Value t6397 = get(memo2_11666, NM(538), SITE(3999)); (num(t6397) - tl_11672); })) > 0.08))) {
{
(void)({ const Value t6398 = get(D11_11657, NM(221), SITE(4000)); set(memo2_11666, NM(221), t6398, SITE(4001)); t6398; });
(void)({ const double t6399 = tl_11672; set(memo2_11666, NM(538), Value(t6399), SITE(4002)); t6399; });
(void)({ const Value t6401 = ({ const Value t6400[] = {add(X_11659, Value(((ex_11670 * tl_11672) / 2.0))), add(z_11661, Value(((ez_11671 * tl_11672) / 2.0)))}; call(ground8_11658, undefined, t6400, uint32_t(2)); }); set(memo2_11666, NM(60), t6401, SITE(4003)); t6401; });
(void)({ const Value t6403 = ({ const Value t6402[] = {add(X_11659, Value((ex_11670 * tl_11672))), add(z_11661, Value((ez_11671 * tl_11672)))}; call(ground8_11658, undefined, t6402, uint32_t(2)); }); set(memo2_11666, NM(129), t6403, SITE(4004)); t6403; });
}
}
double t0_11673 = tl_11672; double ray_11674 = (T6_11662 * Jhypot(1.0, num(get(D11_11657, NM(117), SITE(4005)))));
(void)(tl_11672 = Jmax(0.05, ({ double t6405 = tl_11672; (t6405 + Jmax((-0.3), ({ double t6404 = f435(tl_11672, foot8_11669, soft9_11668, ray_11674); (t6404 / Jmax(0.3, (num(get(D11_11657, NM(117), SITE(4006))) * T6_11662))); }))); })));
if ((less(add(z_11661, Value((ez_11671 * tl_11672))), Value(near14_11664), 0) && (ez_11671 < 0.0))) {
(void)(tl_11672 = Jmax(0.02, ((num(z_11661) - near14_11664) / (-ez_11671))));
}
Value L5_11677 = Value(array()); Value R6_11678 = Value(array());
double last4_11679 = 0.0;
{ double i_11683 = 0.0;
for (; ({ double t6407 = i_11683; less(Value(t6407), lengthOf(G.LEVELS_1127, SITE(4007)), 0); }); (i_11683 = (i_11683 + 1.0))) {
{
double u_11684 = ({ Value t6409 = ({ Value t6408 = G.LEVELS_1127; element(t6408, i_11683); }); Jmin(num(t6409), tl_11672); }); double w_11685 = Jmax(0.0, ({ double t6410 = ((num(element(prof_11663, i_11683)) * T6_11662) * k_11667); (t6410 + f435(u_11684, foot8_11669, soft9_11668, ray_11674)); })); Value y_11686 = f436(u_11684, t0_11673, H7_11660, memo2_11666);
(void)({ const Value t6411 = L5_11677; ({ const Value t6412[] = {Value(({ Value t6413 = add(X_11659, Value((ex_11670 * u_11684))); (num(t6413) - (num(get(D11_11657, NM(536), SITE(4008))) * w_11685)); })), y_11686, Value(Jmax(near14_11664, ({ Value t6414 = add(z_11661, Value((ez_11671 * u_11684))); (num(t6414) - (num(get(D11_11657, NM(537), SITE(4009))) * w_11685)); })))}; invoke(t6411, NM(2), SITE(4010), t6412, uint32_t(3)); }); });
(void)({ const Value t6415 = R6_11678; ({ const Value t6416[] = {({ Value t6417 = add(X_11659, Value((ex_11670 * u_11684))); add(t6417, Value((num(get(D11_11657, NM(536), SITE(4011))) * w_11685))); }), y_11686, Value(Jmax(near14_11664, num(({ Value t6418 = add(z_11661, Value((ez_11671 * u_11684))); add(t6418, Value((num(get(D11_11657, NM(537), SITE(4012))) * w_11685))); }))))}; invoke(t6415, NM(2), SITE(4013), t6416, uint32_t(3)); }); });
(void)(last4_11679 = u_11684);
if (({ Value t6420 = ({ Value t6419 = G.LEVELS_1127; element(t6419, i_11683); }); less(t6420, Value(tl_11672), 3); })) {
break;
}
}
} }
if (({ double t6421 = last4_11679; (t6421 < tl_11672); })) {
(void)({ const Value t6422 = L5_11677; ({ const Value t6423[] = {add(X_11659, Value((ex_11670 * tl_11672))), f436(tl_11672, t0_11673, H7_11660, memo2_11666), add(z_11661, Value((ez_11671 * tl_11672)))}; invoke(t6422, NM(2), SITE(4014), t6423, uint32_t(3)); }); });
}
{ double i_11687 = (num(lengthOf(R6_11678, SITE(4015))) - 3.0);
for (; (i_11687 >= 0.0); (void)(i_11687 = (i_11687 - 3.0))) {
(void)({ const Value t6425 = L5_11677; ({ const Value t6426[] = {element(R6_11678, i_11687), element(R6_11678, (i_11687 + 1.0)), element(R6_11678, (i_11687 + 2.0))}; invoke(t6425, NM(2), SITE(4016), t6426, uint32_t(3)); }); });
} }
(void)({ const Value t6427 = add(z_11661, Value(Jmin(0.0, (ez_11671 * tl_11672)))); set(L5_11677, NM(101), t6427, SITE(4017)); t6427; });
return L5_11677;
}
// dimBox 39688
Value w491(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11971 = c[0]; Value b_11972 = c[1]; Value w_11973 = c[2]; Value h4_11974 = c[3]; Value t6792 = c[4]; if (t6792.undef()) t6792 = Value(0.2); Value q2_11975 = t6792; 
(void)({ const Value t6793 = P15_11926->v; ({ const Value t6794[] = {listed({listed({a2_11971, b_11972}), listed({add(a2_11971, w_11973), b_11972}), listed({add(a2_11971, w_11973), add(b_11972, h4_11974)}), listed({a2_11971, add(b_11972, h4_11974)})}), q2_11975}; invoke(t6793, NM(215), SITE(4249), t6794, uint32_t(2)); }); });
return undefined;
}
// hut2 46313
Value f622(Value K2_13176, Value x_13177, Value y_13178, Value m3_13179, Value o_13180) { Globals& G = *now_; 
if (truthy(({ const Value t9344 = ({ const Value t9339 = get(({ Value t9337 = get(K2_13176, NM(646), SITE(5798)); element(t9337, get(K2_13176, NM(647), SITE(5799))); }), NM(648), SITE(5800)); truthy(t9339) ? t9339 : get(({ Value t9338 = get(K2_13176, NM(646), SITE(5801)); element(t9338, get(K2_13176, NM(649), SITE(5802))); }), NM(648), SITE(5803)); }); !truthy(t9344) ? t9344 : Value((({ Value t9343 = ({ const Value t9340[] = {get(get(K2_13176, NM(500), SITE(5804)), NM(492), SITE(5805)), get(o_13180, NM(477), SITE(5806))}; call(G.pit_1387, undefined, t9340, uint32_t(2)); }); (num(t9343) * num(({ const Value t9341 = get(K2_13176, NM(500), SITE(5807)); ({ const Value t9342[] = {get(o_13180, NM(477), SITE(5808)), Value(function(w623, "", 1, {}, 2))}; invoke(t9341, NM(267), SITE(5809), t9342, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t9345 = K2_13176; needObject(t9345); Value c2_13181 = get(t9345, NM(186), SITE(5810)); Value css12_13182 = get(t9345, NM(555), SITE(5811)); Value mixc18_13183 = get(t9345, NM(556), SITE(5812)); Value L5_13184 = get(t9345, NM(207), SITE(5813)); Value sd_13185 = get(get(K2_13176, NM(500), SITE(5814)), NM(492), SITE(5815)); Value type_13187 = get(({ const Value t9346 = get(K2_13176, NM(500), SITE(5816)); ({ const Value t9347[] = {get(o_13180, NM(477), SITE(5817)), Value(12.0)}; invoke(t9346, NM(81), SITE(5818), t9347, uint32_t(2)); }); }), NM(650), SITE(5819));
if ((equal(type_13187, TX(600)) && (less(({ const Value t9348 = get(K2_13176, NM(104), SITE(5820)); ({ const Value t9349[] = {get(o_13180, NM(477), SITE(5821)), get(o_13180, NM(493), SITE(5822))}; invoke(t9348, NM(81), SITE(5823), t9349, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_13180, NM(493), SITE(5824)), Value(150.0), 1) && less(({ const Value t9350 = get(K2_13176, NM(104), SITE(5825)); ({ const Value t9351[] = {get(o_13180, NM(477), SITE(5826))}; invoke(t9350, NM(90), SITE(5827), t9351, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_13188 = ({ const Value t9352 = element(G.FARM_1405, type_13187); !t9352.none() ? t9352 : Value(0.0); });
if (less(f624(1.0, sd_13185, o_13180), Value(0.14), 0)) {
(void)(k_13188 = ({ Value t9353 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t9353, k_13188); }));
}
Value dim15_13189 = Value(function(w625, "dim15", 1, {css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184}, 2)); Value X_13191 = Value(function(w627, "X", 1, {x_13177, m3_13179}, 2)); Value Yb_13192 = Value(function(w628, "Yb", 1, {y_13178, m3_13179}, 2)); Value ink2_13193 = ({ const Value t9354[] = {({ const Value t9355[] = {get(K2_13176, NM(49), SITE(5828)), get(L5_13184, NM(579), SITE(5829)), ({ const Value t9356 = K2_13176; ({ const Value t9357[] = {get(o_13180, NM(493), SITE(5830))}; invoke(t9356, NM(589), SITE(5831), t9357, uint32_t(1)); }); })}; call(mixc18_13183, undefined, t9355, uint32_t(3)); }), Value((less(get(o_13180, NM(493), SITE(5832)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_13182, undefined, t9354, uint32_t(2)); });
(void)({ const Value t9358 = ink2_13193; set(c2_13181, NM(289), t9358, SITE(5833)); t9358; });
(void)({ const double t9359 = 0.7; set(c2_13181, NM(290), Value(t9359), SITE(5834)); t9359; });
Value walls2_13195 = Value(array()); double w_13198 = (9.0 + (5.0 * num(f624(2.0, sd_13185, o_13180)))); Value TI_13199 = ({ Value t9360 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t9360, double(i32((num(f624(3.0, sd_13185, o_13180)) * 3.0)) | i32(0.0))); });
double W9_13200 = w_13198;
if (equal(k_13188, Value(0.0))) {
{
if (less(f624(4.0, sd_13185, o_13180), Value(0.5), 0)) {
(void)({ double t9362 = (W9_13200 = (w_13198 + 4.0)); Value t9363 = ({ Value t9361 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t9361, double(i32((num(f624(5.0, sd_13185, o_13180)) * 3.0)) | i32(0.0))); }); f630(0.0, t9362, 5.0, 4.6, t9363, TI_13199, (less(f624(6.0, sd_13185, o_13180), Value(0.5), 0) ? 2.4 : 0.0), walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
} else {
(void)f631(0.0, w_13198, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_13199, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178);
}
if (truthy(get(o_13180, NM(34), SITE(5835)))) {
(void)({ double t9364 = (W9_13200 + 3.0); f630(t9364, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_13199, MISSING, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
}
} else {
if (equal(k_13188, Value(1.0))) {
{
(void)f631(0.0, w_13198, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_13199, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178);
if (less(m3_13179, Value(0.9), 1)) {
{
(void)({ const Value t9365 = c2_13181; invoke(t9365, NM(119), SITE(5836), nullptr, uint32_t(0)); });
for (Walk t9366(listed({Value(2.8), Value(5.4)})); t9366.next();) { Value b_13223 = t9366.now();
{
(void)({ const Value t9367 = c2_13181; ({ const Value t9368[] = {f627(Value(0.0), x_13177, m3_13179), Value(f628(b_13223, y_13178, m3_13179))}; invoke(t9367, NM(326), SITE(5837), t9368, uint32_t(2)); }); });
(void)({ const Value t9369 = c2_13181; ({ const Value t9370[] = {f627(Value(w_13198), x_13177, m3_13179), Value(f628(b_13223, y_13178, m3_13179))}; invoke(t9369, NM(276), SITE(5838), t9370, uint32_t(2)); }); });
}
}
{ double e_13224 = 0.0;
for (; (e_13224 <= 4.0); (e_13224 = (e_13224 + 1.0))) {
{
(void)({ const Value t9372 = c2_13181; ({ const Value t9373[] = {f627(Value(((w_13198 * e_13224) / 4.0)), x_13177, m3_13179), Value(f628(Value(2.8), y_13178, m3_13179))}; invoke(t9372, NM(326), SITE(5839), t9373, uint32_t(2)); }); });
(void)({ const Value t9374 = c2_13181; ({ const Value t9375[] = {f627(Value(((w_13198 * e_13224) / 4.0)), x_13177, m3_13179), Value(f628(Value(5.4), y_13178, m3_13179))}; invoke(t9374, NM(276), SITE(5840), t9375, uint32_t(2)); }); });
}
} }
(void)({ const Value t9376 = f625(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184); set(c2_13181, NM(289), t9376, SITE(5841)); t9376; });
(void)({ const double t9377 = 0.8; set(c2_13181, NM(290), Value(t9377), SITE(5842)); t9377; });
(void)({ const Value t9378 = c2_13181; invoke(t9378, NM(291), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t9379 = ink2_13193; set(c2_13181, NM(289), t9379, SITE(5844)); t9379; });
}
}
if (truthy(get(o_13180, NM(34), SITE(5845)))) {
(void)f630((w_13198 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_13199, 1.0, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178);
}
}
} else {
if (equal(k_13188, Value(2.0))) {
{
(void)({ Value t9380 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_13200 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f629(t9380, f625(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9381 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f629(t9381, f625(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9382 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f629(t9382, f626(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_13176, dim15_13189, css12_13182, mixc18_13183, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
} else {
if (equal(k_13188, Value(3.0))) {
{
(void)({ double t9383 = (W9_13200 = (w_13198 + 7.0)); Value t9384 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t9385 = (less(f624(4.0, sd_13185, o_13180), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_13199); f630(0.0, t9383, 2.9, 6.2, t9384, t9385, (less(f624(5.0, sd_13185, o_13180), Value(0.6), 0) ? 3.0 : 0.0), walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
if (truthy(get(o_13180, NM(34), SITE(5846)))) {
(void)({ double t9386 = (W9_13200 + 4.0); Value t9387 = listed({Value(140.0), Value(80.0), Value(64.0)}); f630(t9386, 17.0, 3.4, 6.6, t9387, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
}
} else {
if (equal(k_13188, Value(4.0))) {
{
(void)({ Value t9388 = listed({Value(218.0), Value(210.0), Value(192.0)}); f631(0.0, (w_13198 * 0.9), 6.4, 5.0, t9388, G.SLATE_1160, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
if (truthy(get(o_13180, NM(34), SITE(5847)))) {
(void)({ Value t9389 = listed({Value(200.0), Value(188.0), Value(166.0)}); f630(w_13198, 10.0, 5.0, 4.0, t9389, G.SLATE_1160, 1.0, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
}
} else {
if (equal(k_13188, Value(5.0))) {
{
(void)({ double t9390 = (W9_13200 = (w_13198 + 3.0)); Value t9391 = listed({Value(226.0), Value(220.0), Value(204.0)}); f631(0.0, t9390, 5.8, 3.0, t9391, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9392 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_13200 / 2.0)), Value(8.4)}), listed({Value(W9_13200), Value(5.8)}), listed({Value(W9_13200), Value(3.2)})}); f629(t9392, f625(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
if (truthy(get(o_13180, NM(34), SITE(5848)))) {
{
(void)({ double t9393 = W9_13200; Value t9394 = listed({Value(112.0), Value(82.0), Value(60.0)}); f630(t9393, 15.0, 5.0, 3.4, t9394, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
}
}
} else {
if (equal(k_13188, Value(6.0))) {
{
double n3_13225 = (truthy(get(o_13180, NM(34), SITE(5849))) ? 4.0 : 2.0);
{ double e_13226 = 0.0;
for (; (e_13226 < n3_13225); (e_13226 = (e_13226 + 1.0))) {
(void)({ double t9398 = (e_13226 * 9.4); f630(t9398, 8.6, 5.4, 3.6, ({ Value t9397 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t9397, Jmod(double(i32(({ double t9396 = (num(f624(4.0, sd_13185, o_13180)) * 3.0); (t9396 + e_13226); })) | i32(0.0)), 3.0)); }), TI_13199, 0.6, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
} }
(void)(W9_13200 = (n3_13225 * 9.4));
}
} else {
if (equal(k_13188, Value(7.0))) {
{
(void)f631(0.0, w_13198, 5.4, 5.4, ({ Value t9399 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t9399, double(i32((num(f624(5.0, sd_13185, o_13180)) * 3.0)) | i32(0.0))); }), TI_13199, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178);
if (truthy(get(o_13180, NM(34), SITE(5850)))) {
(void)f630((w_13198 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_13199, MISSING, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178);
}
}
} else {
if (equal(k_13188, Value(8.0))) {
{
(void)({ double t9400 = (W9_13200 = (w_13198 + 3.0)); Value t9401 = listed({Value(150.0), Value(132.0), Value(112.0)}); f630(0.0, t9400, 5.4, 5.0, t9401, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9402 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_13200), Value(2.6)}), listed({Value(W9_13200), Value(0.0)})}); f629(t9402, f625(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
}
} else {
{
(void)({ double t9403 = (W9_13200 = (w_13198 + 3.0)); Value t9404 = listed({Value(228.0), Value(226.0), Value(218.0)}); f630(0.0, t9403, 6.4, 3.6, t9404, (less(f624(4.0, sd_13185, o_13180), Value(0.5), 0) ? TI_13199 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_13195, dim15_13189, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184, c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9405 = listed({listed({Value((W9_13200 * 0.34)), Value(0.0)}), listed({Value((W9_13200 * 0.34)), Value(7.4)}), listed({Value((W9_13200 * 0.5)), Value(9.6)}), listed({Value((W9_13200 * 0.66)), Value(7.4)}), listed({Value((W9_13200 * 0.66)), Value(0.0)})}); f629(t9405, f625(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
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
if (equal(k_13188, Value(2.0))) {
(void)({ const Value t9406 = walls2_13195; ({ const Value t9407[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t9406, NM(2), SITE(5851), t9407, uint32_t(1)); }); });
}
if (less(m3_13179, Value(0.6), 1)) {
(void)({ const Value t9408[] = {c2_13181, walls2_13195, X_13191, Yb_13192, m3_13179, dim15_13189, Value(!equal(k_13188, Value(6.0)))}; call(G.panes2_1406, undefined, t9408, uint32_t(7)); });
}
if (less(get(o_13180, NM(66), SITE(5852)), Value(0.01), 1)) {
{
Value s2_13227 = ({ const Value t9409[] = {Value((1.5 * num(m3_13179))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t9409, uint32_t(3)); });
(void)({ const Value t9411 = ({ const Value t9410[] = {G.WARM4_1157, get(o_13180, NM(66), SITE(5853))}; call(css12_13182, undefined, t9410, uint32_t(2)); }); set(c2_13181, NM(27), t9411, SITE(5854)); t9411; });
(void)({ const Value t9412 = c2_13181; ({ const Value t9413[] = {f627(Value((W9_13200 * 0.2)), x_13177, m3_13179), Value(f628(Value(2.6), y_13178, m3_13179)), s2_13227, Value((num(s2_13227) * 1.1))}; invoke(t9412, NM(46), SITE(5855), t9413, uint32_t(4)); }); });
if (less(f624(8.0, sd_13185, o_13180), Value(0.6), 0)) {
(void)({ const Value t9414 = c2_13181; ({ const Value t9415[] = {f627(Value((W9_13200 * 0.62)), x_13177, m3_13179), Value(f628(Value(2.6), y_13178, m3_13179)), s2_13227, Value((num(s2_13227) * 1.1))}; invoke(t9414, NM(46), SITE(5856), t9415, uint32_t(4)); }); });
}
if (less(f624(9.0, sd_13185, o_13180), Value(0.3), 0)) {
(void)({ const Value t9416 = c2_13181; ({ const Value t9417[] = {f627(Value((W9_13200 * 0.4)), x_13177, m3_13179), Value(f628(Value(5.0), y_13178, m3_13179)), s2_13227, s2_13227}; invoke(t9416, NM(46), SITE(5857), t9417, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w622(const Call& c) { (void)c;  return Value(f622(c[0], c[1], c[2], c[3], c[4])); }
// least 48451
Value f654(Value a2_13424, Value b_13425, Value calm2_13403) { Globals& G = *now_; 
return ({ const Value t9865 = calm2_13403; ({ const Value t9866[] = {Value(function(w655, "", 2, {a2_13424, b_13425}, 2)), Value(G.SMALLEST_1460)}; invoke(t9865, NM(132), SITE(6136), t9866, uint32_t(2)); }); });
}
// free4 48962
Value f731(Value x_13835, double r4_13836, Value out10_13822, Value was_13830, Value what_13824) { 
return ({ const Value t10657 = ({ const bool t10654 = (less(x_13835, Value(4000.0), 1) && less(x_13835, Value((num(get(out10_13822, NM(207), SITE(6609))) - 4000.0)), 0)); !t10654 ? Value(t10654) : ({ const Value t10652 = was_13830; ({ const Value t10653[] = {Value(function(w732, "", 1, {x_13835}, 2))}; invoke(t10652, NM(597), SITE(6610), t10653, uint32_t(1)); }); }); }); !truthy(t10657) ? t10657 : Value(!truthy(({ const Value t10655 = get(out10_13822, NM(663), SITE(6611)); ({ const Value t10656[] = {Value(function(w733, "", 1, {x_13835, what_13824, Value(r4_13836)}, 2))}; invoke(t10655, NM(73), SITE(6612), t10656, uint32_t(1)); }); }))); });
}
// ride2 49465
Value f836(Value o_14276, Value to2_14277, double acc_14278, double top3_14279, Value kind3_14280, Value dt_14281) { Globals& G = *now_; 
if (({ Value t11185 = get(o_14276, NM(787), SITE(7040)); equal(t11185, ({ 0.0; undefined; })); })) {
(void)({ const double t11187 = ({ const double t11186 = 0.0; set(o_14276, NM(278), Value(t11186), SITE(7041)); t11186; }); set(o_14276, NM(787), Value(t11187), SITE(7042)); t11187; });
}
(void)({ const Value t11189 = o_14276; Value t11188 = get(t11189, NM(788), SITE(7043)); if (t11188.none()) { t11188 = Value(0.0); set(t11189, NM(788), t11188, SITE(7044)); } t11188; });
if (!less(dt_14281, Value(0.0), 1)) {
return undefined;
}
{
double most2_14290 = (0.13 * num(({ const Value t11190 = get(o_14276, NM(296), SITE(7045)); !t11190.none() ? t11190 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11191 = get(o_14276, NM(786), SITE(7046)); truthy(t11191) ? t11191 : Value(0.0); }))) > most2_14290)) {
{
(void)({ const double t11192 = (Jsign(num(get(o_14276, NM(786), SITE(7047)))) * most2_14290); set(o_14276, NM(786), Value(t11192), SITE(7048)); t11192; });
(void)({ const Value t11193 = null; set(o_14276, NM(747), t11193, SITE(7049)); t11193; });
}
}
}
Value C7_14282 = get(o_14276, NM(747), SITE(7050));
if (truthy(({ const Value t11200 = ({ const Value t11198 = ({ const Value t11197 = ({ const Value t11194 = C7_14282; !truthy(t11194) ? t11194 : Value(!truthy(get(C7_14282, NM(485), SITE(7051)))); }); !truthy(t11197) ? t11197 : Value((({ Value t11196 = get(C7_14282, NM(789), SITE(7052)); (num(t11196) * num(({ const Value t11195 = get(o_14276, NM(786), SITE(7053)); truthy(t11195) ? t11195 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11198) ? t11198 : Value((std::fabs(num(get(C7_14282, NM(789), SITE(7054)))) > 0.0001)); }); !truthy(t11200) ? t11200 : Value((std::fabs(({ Value t11199 = get(C7_14282, NM(7), SITE(7055)); (num(t11199) - num(get(o_14276, NM(81), SITE(7056)))); })) > 1e-7)); }))) {
(void)({ const double t11201 = 0.4; set(o_14276, NM(656), Value(t11201), SITE(7057)); t11201; });
} else {
if (less(get(o_14276, NM(656), SITE(7058)), Value(0.0), 1)) {
(void)({ const Value t11202 = o_14276; const Value t11204 = get(t11202, NM(656), SITE(7059)); const double t11205 = (num(t11204) - num(dt_14281)); set(t11202, NM(656), Value(t11205), SITE(7060)); t11205; });
}
}
if (less(get(o_14276, NM(656), SITE(7061)), Value(0.0), 1)) {
(void)(to2_14277 = ({ 0.0; undefined; }));
}
bool free4_14283 = ({ Value t11206 = to2_14277; equal(t11206, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11221 = ({ const Value t11218 = ({ const Value t11216 = ({ const Value t11212 = ({ const Value t11210 = ({ const Value t11208 = ({ const bool t11207 = !truthy(C7_14282); t11207 ? Value(t11207) : get(C7_14282, NM(485), SITE(7062)); }); truthy(t11208) ? t11208 : Value(!equal(get(C7_14282, NM(735), SITE(7063)), Value(free4_14283))); }); truthy(t11210) ? t11210 : Value((!free4_14283 && (std::fabs(({ Value t11209 = get(C7_14282, NM(428), SITE(7064)); (num(t11209) - num(to2_14277)); })) > 0.004))); }); truthy(t11212) ? t11212 : Value(({ Value t11211 = kind3_14280; less(t11211, get(C7_14282, NM(83), SITE(7065)), 1); })); }); truthy(t11216) ? t11216 : Value(((!free4_14283 && (({ Value t11213 = get(C7_14282, NM(790), SITE(7066)); (num(t11213) - num(get(C7_14282, NM(174), SITE(7067)))); }) > 0.5)) && (({ double t11214 = top3_14279; (t11214 > (num(get(C7_14282, NM(13), SITE(7068))) * 1.25)); }) || ({ double t11215 = acc_14278; (t11215 > (num(get(C7_14282, NM(791), SITE(7069))) * 1.25)); })))); }); truthy(t11218) ? t11218 : Value((std::fabs(({ Value t11217 = get(C7_14282, NM(7), SITE(7070)); (num(t11217) - num(get(o_14276, NM(81), SITE(7071)))); })) > 0.000001)); }); truthy(t11221) ? t11221 : Value((std::fabs(({ Value t11220 = get(C7_14282, NM(789), SITE(7072)); (num(t11220) - num(({ const Value t11219 = get(o_14276, NM(786), SITE(7073)); truthy(t11219) ? t11219 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14291 = (free4_14283 ? ({ Value t11223 = get(o_14276, NM(81), SITE(7074)); add(t11223, Value((num(({ const Value t11222 = get(o_14276, NM(786), SITE(7075)); truthy(t11222) ? t11222 : Value(0.0); })) * 0.4))); }) : to2_14277); double d_14292 = ({ double t11224 = (num(goal_14291) - num(get(o_14276, NM(81), SITE(7076)))); (t11224 * G.LANE2_1520); });
if (((((std::fabs(d_14292) < 0.004) && (std::fabs(num(({ const Value t11225 = get(o_14276, NM(786), SITE(7077)); truthy(t11225) ? t11225 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14276, NM(787), SITE(7078)))) < 0.002)) && (std::fabs(num(get(o_14276, NM(278), SITE(7079)))) < 0.01))) {
{
(void)({ const Value t11226 = goal_14291; set(o_14276, NM(81), t11226, SITE(7080)); t11226; });
(void)({ const double t11230 = ({ const double t11229 = ({ const double t11228 = ({ const double t11227 = 0.0; set(o_14276, NM(788), Value(t11227), SITE(7081)); t11227; }); set(o_14276, NM(278), Value(t11228), SITE(7082)); t11228; }); set(o_14276, NM(787), Value(t11229), SITE(7083)); t11229; }); set(o_14276, NM(786), Value(t11230), SITE(7084)); t11230; });
(void)({ const Value t11231 = null; set(o_14276, NM(747), t11231, SITE(7085)); t11231; });
return undefined;
}
}
if (truthy(({ const Value t11233 = C7_14282; !truthy(t11233) ? t11233 : Value(({ Value t11232 = get(C7_14282, NM(83), SITE(7086)); less(t11232, kind3_14280, 1); })); }))) {
{
(void)(kind3_14280 = get(C7_14282, NM(83), SITE(7087)));
(void)(acc_14278 = ({ double t11234 = acc_14278; Jmax(t11234, num(get(C7_14282, NM(791), SITE(7088)))); }));
(void)(top3_14279 = ({ double t11235 = top3_14279; Jmax(t11235, num(get(C7_14282, NM(13), SITE(7089)))); }));
}
}
(void)(C7_14282 = ({ const Value t11238 = ({ double t11236 = acc_14278; double t11237 = top3_14279; f835(o_14276, d_14292, Value(t11236), t11237, kind3_14280); }); set(o_14276, NM(747), t11238, SITE(7090)); t11238; }));
(void)({ Value t11240 = C7_14282; ({ const double t11239 = acc_14278; set(t11240, NM(791), Value(t11239), SITE(7091)); t11239; }); });
(void)({ Value t11242 = C7_14282; ({ const double t11241 = top3_14279; set(t11242, NM(13), Value(t11241), SITE(7092)); t11241; }); });
(void)({ Value t11244 = C7_14282; ({ const Value t11243 = to2_14277; set(t11244, NM(428), t11243, SITE(7093)); t11243; }); });
(void)({ const Value t11245 = goal_14291; set(C7_14282, NM(792), t11245, SITE(7094)); t11245; });
(void)({ const bool t11246 = free4_14283; set(C7_14282, NM(735), Value(t11246), SITE(7095)); t11246; });
(void)({ Value t11248 = C7_14282; ({ const Value t11247 = kind3_14280; set(t11248, NM(83), t11247, SITE(7096)); t11247; }); });
(void)({ Value t11250 = C7_14282; ({ const Value t11249 = get(o_14276, NM(81), SITE(7097)); set(t11250, NM(321), t11249, SITE(7098)); t11249; }); });
(void)({ const double t11251 = 0.0; set(C7_14282, NM(174), Value(t11251), SITE(7099)); t11251; });
}
}
Value p0_14284 = get(o_14276, NM(787), SITE(7100)); Value w0_14285 = ({ const Value t11252 = get(o_14276, NM(788), SITE(7101)); truthy(t11252) ? t11252 : Value(0.0); }); Value x02_14286 = get(o_14276, NM(81), SITE(7102)); Value v0_14287 = ({ const Value t11253 = get(o_14276, NM(786), SITE(7103)); truthy(t11253) ? t11253 : Value(0.0); });
(void)({ const Value t11254 = C7_14282; const Value t11256 = get(t11254, NM(174), SITE(7104)); const Value t11257 = add(t11256, dt_14281); set(t11254, NM(174), t11257, SITE(7105)); t11257; });
if (({ Value t11258 = get(C7_14282, NM(174), SITE(7106)); less(t11258, get(C7_14282, NM(790), SITE(7107)), 3); })) {
{
(void)({ const Value t11259 = get(C7_14282, NM(792), SITE(7108)); set(o_14276, NM(81), t11259, SITE(7109)); t11259; });
(void)({ const double t11262 = ({ const double t11261 = ({ const double t11260 = 0.0; set(o_14276, NM(278), Value(t11260), SITE(7110)); t11260; }); set(o_14276, NM(787), Value(t11261), SITE(7111)); t11261; }); set(o_14276, NM(786), Value(t11262), SITE(7112)); t11262; });
}
} else {
{
const Value t11265 = listOf(({ const Value t11263[] = {C7_14282, Value(({ Value t11264 = get(C7_14282, NM(174), SITE(7113)); (num(t11264) / num(get(C7_14282, NM(790), SITE(7114)))); }))}; call(G.at4_1531, undefined, t11263, uint32_t(2)); })); Value x_14293 = element(t11265, 0.0); Value v_14294 = element(t11265, 1.0); Value a2_14295 = element(t11265, 2.0); Value j_14296 = element(t11265, 3.0);
(void)({ const Value t11267 = ({ Value t11266 = get(C7_14282, NM(321), SITE(7115)); add(t11266, Value((num(x_14293) / G.LANE2_1520))); }); set(o_14276, NM(81), t11267, SITE(7116)); t11267; });
(void)({ const double t11268 = (num(v_14294) / G.LANE2_1520); set(o_14276, NM(786), Value(t11268), SITE(7117)); t11268; });
(void)({ const double t11269 = std::atan((num(a2_14295) / G.G3_1519)); set(o_14276, NM(787), Value(t11269), SITE(7118)); t11269; });
(void)({ const Value t11271 = ({ const Value t11270[] = {a2_14295, j_14296}; call(G.tipOf_1532, undefined, t11270, uint32_t(2)); }); set(o_14276, NM(278), t11271, SITE(7119)); t11271; });
}
}
double w_14288 = ((num(get(o_14276, NM(787), SITE(7120))) - num(p0_14284)) / num(dt_14281)); Value k_14289 = ({ const Value t11272[] = {({ const Value t11273[] = {Value(w_14288), Value((num(w0_14285) - (G.HAND2_1526 * num(dt_14281)))), add(w0_14285, Value((G.HAND2_1526 * num(dt_14281))))}; call(G.clamp4_264, undefined, t11273, uint32_t(3)); }), Value((-G.MAX_1525)), Value(G.MAX_1525)}; call(G.clamp4_264, undefined, t11272, uint32_t(3)); });
(void)({ const Value t11274 = k_14289; set(o_14276, NM(788), t11274, SITE(7121)); t11274; });
if ((std::fabs((num(k_14289) - w_14288)) > 0.02)) {
{
(void)({ const Value t11275 = k_14289; set(o_14276, NM(278), t11275, SITE(7122)); t11275; });
(void)({ const Value t11276 = add(p0_14284, Value((num(k_14289) * num(dt_14281)))); set(o_14276, NM(787), t11276, SITE(7123)); t11276; });
(void)({ const Value t11279 = add(v0_14287, Value((({ double t11278 = ({ double t11277 = G.G3_1519; (t11277 * std::tan(num(get(o_14276, NM(787), SITE(7124))))); }); (t11278 / G.LANE2_1520); }) * num(dt_14281)))); set(o_14276, NM(786), t11279, SITE(7125)); t11279; });
(void)({ const Value t11280 = add(x02_14286, Value(((num(add(v0_14287, get(o_14276, NM(786), SITE(7126)))) / 2.0) * num(dt_14281)))); set(o_14276, NM(81), t11280, SITE(7127)); t11280; });
(void)({ const bool t11281 = true; set(C7_14282, NM(485), Value(t11281), SITE(7128)); t11281; });
return undefined;
}
}
(void)({ Value t11283 = C7_14282; ({ const Value t11282 = get(o_14276, NM(81), SITE(7129)); set(t11283, NM(7), t11282, SITE(7130)); t11282; }); });
(void)({ Value t11285 = C7_14282; ({ const Value t11284 = get(o_14276, NM(786), SITE(7131)); set(t11285, NM(789), t11284, SITE(7132)); t11284; }); });
return undefined;
}
// bone0 56920
Value f944(Value p_15271, double T6_15272, Value col_15273, Value c2_15185, double w_15192) { Globals& G = *now_; 
(void)({ const Value t13462 = c2_15185; invoke(t13462, NM(119), SITE(8781), nullptr, uint32_t(0)); });
(void)({ const Value t13463 = p_15271; ({ const Value t13464[] = {Value(function(w945, "", 2, {c2_15185}, 2))}; invoke(t13463, NM(21), SITE(8782), t13464, uint32_t(1)); }); });
(void)({ const Value t13465 = col_15273; set(c2_15185, NM(289), t13465, SITE(8783)); t13465; });
(void)({ const Value t13467 = ({ const Value t13466[] = {Value(T6_15272), Value((0.8 * w_15192))}; call(G.max3_1845, undefined, t13466, uint32_t(2)); }); set(c2_15185, NM(290), t13467, SITE(8784)); t13467; });
(void)({ const Value t13468 = c2_15185; invoke(t13468, NM(291), SITE(8785), nullptr, uint32_t(0)); });
return undefined;
}
// area6 56927
Value f946(Value p_15276, Value col_15277, Value ink2_15278, Value c2_15185, bool big4_15198, Value line10_15195, double w_15192, Value got_15212) { if (missing(ink2_15278)) ink2_15278 = Value(true); 
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13472 = c2_15185; invoke(t13472, NM(119), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13473 = p_15276; ({ const Value t13474[] = {Value(function(w947, "", 2, {c2_15185}, 2))}; invoke(t13473, NM(21), SITE(8787), t13474, uint32_t(1)); }); });
(void)({ const Value t13475 = c2_15185; invoke(t13475, NM(277), SITE(8788), nullptr, uint32_t(0)); });
(void)({ const Value t13476 = col_15277; set(c2_15185, NM(27), t13476, SITE(8789)); t13476; });
(void)({ const Value t13477 = c2_15185; invoke(t13477, NM(204), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13478 = ink2_15278; !truthy(t13478) ? t13478 : Value(big4_15198); }))) {
{
(void)({ const Value t13479 = line10_15195; set(c2_15185, NM(289), t13479, SITE(8791)); t13479; });
(void)({ const double t13480 = (0.8 * w_15192); set(c2_15185, NM(290), Value(t13480), SITE(8792)); t13480; });
(void)({ const Value t13481 = c2_15185; invoke(t13481, NM(291), SITE(8793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w946(const Call& c) { (void)c; const Value c2_15185 = c.fn->held_()[0]; const bool big4_15198 = truthy(c.fn->held_()[1]); const Value line10_15195 = c.fn->held_()[2]; const double w_15192 = num(c.fn->held_()[3]); const Value got_15212 = c.fn->held_()[4]; return Value(f946(c[0], c[1], c[2], c2_15185, big4_15198, line10_15195, w_15192, got_15212)); }
// function 57349
Value w968(const Call& c) { (void)c;   const Value q2_15385 = c.fn->held_()[0]; const Value c2_15350 = c.fn->held_()[1]; const Value X_15383 = c.fn->held_()[2]; const double Y_15384 = num(c.fn->held_()[3]);  const Value t13877 = listOf(c[0]); Value a2_15386 = element(t13877, 0.0); Value b_15387 = element(t13877, 1.0); Value i_15388 = c[1]; 
Value n3_15389 = element(q2_15385, ({ Value t13878 = add(i_15388, Value(1.0)); Jmod(num(t13878), num(lengthOf(q2_15385, SITE(9087)))); }));
if (!truthy(i_15388)) {
(void)({ const Value t13879 = c2_15350; ({ const Value t13880[] = {add(X_15383, Value((num(add(a2_15386, element(n3_15389, 0.0))) / 2.0))), Value((Y_15384 + (num(add(b_15387, element(n3_15389, 1.0))) / 2.0)))}; invoke(t13879, NM(326), SITE(9088), t13880, uint32_t(2)); }); });
} else {
(void)({ const Value t13881 = c2_15350; ({ const Value t13882[] = {add(X_15383, a2_15386), add(Value(Y_15384), b_15387), add(X_15383, Value((num(add(a2_15386, element(n3_15389, 0.0))) / 2.0))), Value((Y_15384 + (num(add(b_15387, element(n3_15389, 1.0))) / 2.0)))}; invoke(t13881, NM(327), SITE(9089), t13882, uint32_t(4)); }); });
}
return undefined;
}
// fish 57540
Value w1015(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15350 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4];   
(void)({ const Value t14083 = c2_15350; invoke(t14083, NM(119), SITE(9132), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_15350; ({ const Value t14085[] = {add(x_15361, Value(0.02)), Value((num(y_15362) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14084, NM(324), SITE(9133), t14085, uint32_t(7)); }); });
(void)({ const Value t14087 = ({ const Value t14086[] = {TX(848)}; call(tint4_15353, undefined, t14086, uint32_t(1)); }); set(c2_15350, NM(27), t14087, SITE(9134)); t14087; });
(void)({ const Value t14088 = c2_15350; invoke(t14088, NM(204), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t14089[] = {listed({listed({Value((num(x_15361) - 0.05)), Value((num(y_15362) - 0.5))}), listed({add(x_15361, Value(0.09)), Value((num(y_15362) - 0.5))}), listed({add(x_15361, Value(0.02)), Value((num(y_15362) - 0.38))})}), ({ const Value t14090[] = {TX(848)}; call(tint4_15353, undefined, t14090, uint32_t(1)); })}; call(area6_15356, undefined, t14089, uint32_t(2)); });
return undefined;
}
// sack 57678
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15350 = c.fn->held_()[0]; const Value S44_15358 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value w_15351 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4];   
(void)({ const Value t14271 = c2_15350; invoke(t14271, NM(119), SITE(9146), nullptr, uint32_t(0)); });
(void)({ const Value t14272 = c2_15350; ({ const Value t14273[] = {Value((num(element(S44_15358, 0.0)) - 0.2)), add(element(S44_15358, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1841)}; invoke(t14272, NM(324), SITE(9147), t14273, uint32_t(7)); }); });
(void)({ const Value t14275 = ({ const Value t14274[] = {TX(889)}; call(tint4_15353, undefined, t14274, uint32_t(1)); }); set(c2_15350, NM(27), t14275, SITE(9148)); t14275; });
(void)({ const Value t14276 = c2_15350; invoke(t14276, NM(204), SITE(9149), nullptr, uint32_t(0)); });
if (less(w_15351, Value(0.11), 0)) {
{
(void)({ const Value t14277 = line10_15354; set(c2_15350, NM(289), t14277, SITE(9150)); t14277; });
(void)({ const double t14278 = (0.8 * num(w_15351)); set(c2_15350, NM(290), Value(t14278), SITE(9151)); t14278; });
(void)({ const Value t14279 = c2_15350; invoke(t14279, NM(291), SITE(9152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tameLeaves 60792
Value f1153(Value t_16374) { 
for (Keys t17904(t_16374); t17904.next();) { Value k_16375 = t17904.now();
(void)({ const Value t17905 = f1151(element(t_16374, k_16375), false); put(t_16374, k_16375, t17905); t17905; });
}
return t_16374;
}
// F6 60859
Value f1160(Value s2_16417, Value C7_16408, Value sc_16396, Value out10_16398) { 
Value p_16418 = ({ const Value t18016 = C7_16408; ({ const Value t18017[] = {s2_16417}; invoke(t18016, NM(75), SITE(11400), t18017, uint32_t(1)); }); });
if (!truthy(p_16418)) {
(void)({ const Value t18018 = C7_16408; ({ const Value t18019[] = {s2_16417, (p_16418 = ({ const Value t18020 = sc_16396; ({ const Value t18021[] = {s2_16417, out10_16398}; invoke(t18020, NM(178), SITE(11401), t18021, uint32_t(2)); }); }))}; invoke(t18018, NM(76), SITE(11402), t18019, uint32_t(2)); }); });
}
return p_16418;
}
// function 62523
Value w1222(const Call& c) { (void)c;   const Value d_16808 = c.fn->held_()[0];  const Value t18999 = listOf(c[0]); Value V5_16809 = element(t18999, 0.0); Value x_16810 = element(t18999, 1.0); Value y_16811 = element(t18999, 2.0); 
return listed({({ const Value t19000 = V5_16809; ({ const Value t19001[] = {x_16810}; invoke(t19000, NM(477), SITE(12039), t19001, uint32_t(1)); }); }), ({ const Value t19002 = V5_16809; ({ const Value t19003[] = {add(y_16811, d_16808)}; invoke(t19002, NM(560), SITE(12040), t19003, uint32_t(1)); }); })});
}
// shopFront 62806
Value f1265(Value K2_17050, Value i_17051, Value me_17052, Value live3_17053) { Globals& G = *now_; 
const Value t19367 = K2_17050; needObject(t19367); Value c2_17054 = get(t19367, NM(186), SITE(12269)); Value world_17055 = get(t19367, NM(500), SITE(12270)); Value css12_17056 = get(t19367, NM(555), SITE(12271)); Value mixc18_17057 = get(t19367, NM(556), SITE(12272)); Value L5_17058 = get(t19367, NM(207), SITE(12273)); Value PX_17059 = get(t19367, NM(592), SITE(12274)); Value dz_17060 = get(t19367, NM(587), SITE(12275)); Value line10_17061 = get(t19367, NM(49), SITE(12276)); Value ink2_17062 = ({ const Value t19368[] = {({ const Value t19369[] = {line10_17061, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17057, undefined, t19369, uint32_t(3)); }), Value(0.9)}; call(css12_17056, undefined, t19368, uint32_t(2)); }); Value out10_17063 = Value(array());
(void)({ PX_17059; undefined; });
Value box11_17064 = f1249(K2_17050, i_17051, ink2_17062, undefined);
Value look7_17065 = ({ const Value t19370 = get(get(world_17055, NM(104), SITE(12277)), NM(779), SITE(12278)); truthy(t19370) ? t19370 : Value(object()); }); Value own9_17066 = ({ const Value t19375 = ({ const Value t19374 = ({ Value t19372 = G.LOOK4_2107; element(t19372, ({ const Value t19371[] = {get(get(world_17055, NM(104), SITE(12279)), NM(80), SITE(12280)), i_17051}; call(G.kindOf2_1303, undefined, t19371, uint32_t(2)); })); }); truthy(t19374) ? t19374 : ({ Value t19373 = G.LOOK4_2107; element(t19373, get(i_17051, NM(256), SITE(12281))); }); }); truthy(t19375) ? t19375 : get(G.LOOK4_2107, NM(779), SITE(12282)); }); Value P15_17067 = Value(function(w1266, "P15", 1, {mixc18_17057, L5_17058}, 2)); Value T6_17068 = made(SHAPE(176), {P15_17067, ink2_17062, Value(function(w1267, "glow", 0, {css12_17056, L5_17058}, 2)), get(L5_17058, NM(65), SITE(12283)), Value(function(w1268, "r", 1, {i_17051}, 2)), ({ const Value t19376[] = {get(K2_17050, NM(500), SITE(12284)), i_17051, ({ const Value t19377 = get(look7_17065, NM(1096), SITE(12285)); truthy(t19377) ? t19377 : G.ACCENT_2094; })}; call(G.accentOf_1313, undefined, t19376, uint32_t(3)); })});
(void)({ const Value t19378 = live3_17053; set(T6_17068, NM(1015), t19378, SITE(12286)); t19378; });
(void)({ const Value t19379 = Value(function(w1269, "", 1, {world_17055, i_17051, K2_17050, T6_17068, live3_17053, box11_17064}, 2)); set(T6_17068, NM(673), t19379, SITE(12287)); t19379; });
{
Value B14_17075 = ({ const Value t19380[] = {get(G.AT2_2089, NM(636), SITE(12288))}; call(box11_17064, undefined, t19380, uint32_t(1)); });
if (truthy(({ const Value t19381 = B14_17075; ({ Arr* t19382 = array(1); spread(t19382, (equal(({ const Value t19383[] = {get(get(world_17055, NM(104), SITE(12289)), NM(80), SITE(12290)), i_17051}; call(G.kindOf2_1303, undefined, t19383, uint32_t(2)); }), TX(561)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19382r = invoke(t19381, NM(1095), SITE(12291), t19382->a, uint32_t(t19382->n)); keep(t19382); t19382r; }); }))) {
(void)({ const Value t19384 = out10_17063; ({ const Value t19385[] = {listed({get(G.AT2_2089, NM(636), SITE(12292)), Value(function(w1270, "", 0, {world_17055, i_17051, look7_17065, own9_17066, K2_17050, B14_17075, T6_17068}, 2))})}; invoke(t19384, NM(2), SITE(12293), t19385, uint32_t(1)); }); });
}
}
{
Value B14_17076 = ({ const Value t19386[] = {get(G.AT2_2089, NM(1097), SITE(12294))}; call(box11_17064, undefined, t19386, uint32_t(1)); });
if (truthy(({ const Value t19387 = B14_17076; ({ const Value t19388[] = {Value((-19.0)), Value(19.0)}; invoke(t19387, NM(1095), SITE(12295), t19388, uint32_t(2)); }); }))) {
(void)({ const Value t19389 = out10_17063; ({ const Value t19390[] = {listed({get(G.AT2_2089, NM(1097), SITE(12296)), Value(function(w1271, "", 0, {K2_17050, i_17051, B14_17076, T6_17068, look7_17065, me_17052}, 2))})}; invoke(t19389, NM(2), SITE(12297), t19390, uint32_t(1)); }); });
}
}
{
double z_17077 = 26.3; Value B14_17078 = ({ const Value t19391[] = {Value(z_17077)}; call(box11_17064, undefined, t19391, uint32_t(1)); }); double x_17079 = (-58.0);
if (truthy(({ const Value t19392 = B14_17078; ({ const Value t19393[] = {Value((x_17079 - 3.0)), Value((x_17079 + 3.0))}; invoke(t19392, NM(1095), SITE(12298), t19393, uint32_t(2)); }); }))) {
(void)({ const Value t19394 = out10_17063; ({ const Value t19395[] = {listed({Value(z_17077), Value(function(w1272, "", 0, {look7_17065, K2_17050, i_17051, B14_17078, T6_17068, Value(x_17079)}, 2))})}; invoke(t19394, NM(2), SITE(12299), t19395, uint32_t(1)); }); });
}
}
{
Value B14_17080 = ({ const Value t19396[] = {get(G.AT2_2089, NM(565), SITE(12300))}; call(box11_17064, undefined, t19396, uint32_t(1)); });
if (truthy(({ const Value t19397 = B14_17080; ({ const Value t19398[] = {Value((-20.0)), Value(20.0)}; invoke(t19397, NM(1095), SITE(12301), t19398, uint32_t(2)); }); }))) {
(void)({ const Value t19399 = out10_17063; ({ const Value t19400[] = {listed({get(G.AT2_2089, NM(565), SITE(12302)), Value(function(w1273, "", 0, {world_17055, i_17051, K2_17050, T6_17068, box11_17064, look7_17065, own9_17066, B14_17080}, 2))})}; invoke(t19399, NM(2), SITE(12303), t19400, uint32_t(1)); }); });
}
}
return out10_17063;
}
// function 63541
Value w1298(const Call& c) { (void)c;   const Value draw5_17232 = c.fn->held_()[0];  Value K3_17237 = c[0]; Value B15_17238 = c[1]; 
return ({ const Value t19806[] = {K3_17237, B15_17238}; call(draw5_17232, undefined, t19806, uint32_t(2)); });
}
// function 63590
Value w1317(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17215 = c.fn->held_()[0]; const Value look7_17213 = c.fn->held_()[1]; const Value kinds4_17220 = c.fn->held_()[2]; const Value K2_17201 = c.fn->held_()[3]; const Value i_17202 = c.fn->held_()[4]; const Value box11_17211 = c.fn->held_()[5]; const Value out10_17212 = c.fn->held_()[6]; const Value c2_17203 = c.fn->held_()[7]; const Value ink2_17210 = c.fn->held_()[8];  Value x_17273 = c[0]; Value q2_17274 = c[1]; 
if (({ Value t19904 = f1293(add(Value(50.0), q2_17274), i_17202); less(t19904, ({ const Value t19903 = get(look7_17213, NM(802), SITE(12639)); truthy(t19903) ? t19903 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19906 = listOf(element(kinds4_17220, double(i32(({ Value t19905 = f1293(add(Value(60.0), q2_17274), i_17202); (num(t19905) * num(lengthOf(kinds4_17220, SITE(12640)))); })) | i32(0.0)))); Value name_17275 = element(t19906, 0.0); Value lo_17276 = element(t19906, 1.0); Value hi_17277 = element(t19906, 2.0); Value h4_17278 = ({ const Value t19907[] = {({ const Value t19908[] = {lo_17276, hi_17277, f1293(add(Value(70.0), q2_17274), i_17202)}; call(G.mix3_265, undefined, t19908, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19907, uint32_t(3)); }); Value X_17279 = add(x_17273, Value((1.6 * (num(f1293(add(Value(80.0), q2_17274), i_17202)) - 0.5)))); double z_17280 = (27.2 - (1.2 * num(f1293(add(Value(90.0), q2_17274), i_17202))));
double e_17281 = (num(h4_17278) * num(({ const Value t19909[] = {get(K2_17201, NM(580), SITE(12641)), name_17275}; call(G.reach4_2134, undefined, t19909, uint32_t(2)); })));
(void)({ Value t19910 = add(TX(691), q2_17274); double t19911 = (num(X_17279) - e_17281); Value t19912 = add(X_17279, Value(e_17281)); double t19913 = (num(h4_17278) * 1.25); f1296(t19910, Value(z_17280), t19911, t19912, t19913, Value(function(w1318, "", 2, {name_17275, X_17279, h4_17278, q2_17274, i_17202}, 2)), MISSING, box11_17211, out10_17212, c2_17203, K2_17201, i_17202, ink2_17210); });
return undefined;
}
// function 64142
static Sleeper g1357(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17474 = c[0]; 
const Value t20683 = listOf(({ const Value t20682[] = {S44_17474, listed({TX(1119), TX(1126), TX(53)}), Value(2.0)}; call(G.group2_2145, undefined, t20682, uint32_t(3)); })); Value a2_17475 = element(t20683, 0.0); Value b_17476 = element(t20683, 1.0);
(void)(co_await Each{({ const Value t20684 = S44_17474; ({ const Value t20685[] = {({ const Value t20686 = a2_17475; ({ const Value t20687[] = {add(get(S44_17474, NM(7), SITE(13031)), Value(0.5)), get(S44_17474, NM(493), SITE(13032))}; invoke(t20686, NM(1131), SITE(13033), t20687, uint32_t(2)); }); }), ({ const Value t20688 = b_17476; ({ const Value t20689[] = {Value((num(get(S44_17474, NM(7), SITE(13034))) - 0.5)), get(S44_17474, NM(493), SITE(13035))}; invoke(t20688, NM(1131), SITE(13036), t20689, uint32_t(2)); }); })}; invoke(t20684, NM(292), SITE(13037), t20685, uint32_t(2)); }); })});
(void)({ const double t20690 = (-1.0); set(a2_17475, NM(370), Value(t20690), SITE(13038)); t20690; });
(void)({ const double t20691 = 1.0; set(b_17476, NM(370), Value(t20691), SITE(13039)); t20691; });
(void)({ const Value t20692 = S44_17474; ({ const Value t20693[] = {TX(1386), Value((-20.0)), a2_17475}; invoke(t20692, NM(1117), SITE(13040), t20693, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20694 = S44_17474; ({ const Value t20695[] = {({ const Value t20696 = a2_17475; ({ const Value t20697[] = {TX(1390), Value(1.0), made(SHAPE(182), {TX(1148)})}; invoke(t20696, NM(1135), SITE(13041), t20697, uint32_t(3)); }); }), ({ const Value t20698 = b_17476; ({ const Value t20699[] = {TX(1390), Value(1.0), made(SHAPE(182), {TX(1148)})}; invoke(t20698, NM(1135), SITE(13042), t20699, uint32_t(3)); }); })}; invoke(t20694, NM(292), SITE(13043), t20695, uint32_t(2)); }); })});
{ double i_17477 = 0.0;
for (; (i_17477 < 4.0); (i_17477 = (i_17477 + 1.0))) {
{
(void)(co_await Each{({ const Value t20701 = S44_17474; ({ const Value t20702[] = {({ const Value t20703 = a2_17475; ({ const Value t20704[] = {(truthy(double(i32(i_17477) & i32(1.0))) ? TX(1179) : TX(1121)), ({ const Value t20705 = S44_17474; ({ const Value t20706[] = {Value(3.0), Value(6.0)}; invoke(t20705, NM(126), SITE(13044), t20706, uint32_t(2)); }); }), made(SHAPE(182), {TX(1148)})}; invoke(t20703, NM(1135), SITE(13045), t20704, uint32_t(3)); }); }), ({ const Value t20707 = b_17476; ({ const Value t20708[] = {(truthy(double(i32(i_17477) & i32(1.0))) ? TX(1121) : TX(497)), ({ const Value t20709 = S44_17474; ({ const Value t20710[] = {Value(3.0), Value(6.0)}; invoke(t20709, NM(126), SITE(13046), t20710, uint32_t(2)); }); }), made(SHAPE(182), {TX(1148)})}; invoke(t20707, NM(1135), SITE(13047), t20708, uint32_t(3)); }); })}; invoke(t20701, NM(292), SITE(13048), t20702, uint32_t(2)); }); })});
if (truthy(({ const Value t20711 = S44_17474; ({ const Value t20712[] = {Value(0.4)}; invoke(t20711, NM(124), SITE(13049), t20712, uint32_t(1)); }); }))) {
(void)({ const Value t20713 = S44_17474; ({ const Value t20714[] = {TX(1180), Value((-20.0)), a2_17475}; invoke(t20713, NM(1117), SITE(13050), t20714, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20715 = a2_17475; ({ const Value t20716[] = {TX(1121), Value(3.0), made(SHAPE(182), {TX(1148)})}; invoke(t20715, NM(1135), SITE(13051), t20716, uint32_t(3)); }); })});
(void)({ const Value t20717 = S44_17474; ({ const Value t20718[] = {TX(1391), Value((-20.0)), a2_17475}; invoke(t20717, NM(1117), SITE(13052), t20718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20719 = S44_17474; ({ const Value t20720[] = {({ const Value t20721 = a2_17475; ({ const Value t20722[] = {Value(1.0)}; invoke(t20721, NM(143), SITE(13053), t20722, uint32_t(1)); }); }), ({ const Value t20723 = b_17476; ({ const Value t20724[] = {Value((-1.0))}; invoke(t20723, NM(143), SITE(13054), t20724, uint32_t(1)); }); })}; invoke(t20719, NM(292), SITE(13055), t20720, uint32_t(2)); }); })});
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64180
Value w1361(const Call& c) { (void)c;   const Value l_17484 = c.fn->held_()[0];  Value a2_17487 = c[0]; Value i_17488 = c[1]; 
return Value(({ const double t20798 = (less(i_17488, Value((num(lengthOf(l_17484, SITE(13110))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17487, NM(370), Value(t20798), SITE(13111)); t20798; }));
}
// function 64439
Value w1418(const Call& c) { (void)c;   const Value S44_17591 = c.fn->held_()[0];  Value b_17597 = c[0]; 
return ({ const Value t21363 = b_17597; ({ const Value t21364[] = {({ const Value t21365 = S44_17591; ({ const Value t21366[] = {TX(1236), TX(1428), TX(1071)}; invoke(t21365, NM(1132), SITE(13480), t21366, uint32_t(3)); }); }), Value(7.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t21363, NM(1135), SITE(13481), t21364, uint32_t(3)); }); });
}
// function 65444
static Sleeper g1574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17932 = c[0]; 
Value r4_17933 = ({ const Value t23572 = S44_17932; ({ const Value t23573[] = {TX(1368), TX(13)}; invoke(t23572, NM(1133), SITE(14967), t23573, uint32_t(2)); }); }); Value c2_17934 = ({ const Value t23574 = S44_17932; ({ const Value t23575[] = {TX(1165), TX(13)}; invoke(t23574, NM(1133), SITE(14968), t23575, uint32_t(2)); }); }); Value s2_17935 = ({ const Value t23576 = S44_17932; ({ const Value t23577[] = {TX(1342), TX(13)}; invoke(t23576, NM(1133), SITE(14969), t23577, uint32_t(2)); }); });
(void)({ const Value t23578 = TX(1075); set(c2_17934, NM(84), t23578, SITE(14970)); t23578; });
(void)({ const Value t23579 = c2_17934; const Value t23581 = get(t23579, NM(7), SITE(14971)); const Value t23582 = add(t23581, Value(1.0)); set(t23579, NM(7), t23582, SITE(14972)); t23582; });
(void)(co_await Each{({ const Value t23583 = S44_17932; ({ const Value t23584[] = {({ const Value t23585 = r4_17933; ({ const Value t23586[] = {Value((num(get(S44_17932, NM(7), SITE(14973))) - 1.2)), get(S44_17932, NM(493), SITE(14974))}; invoke(t23585, NM(1131), SITE(14975), t23586, uint32_t(2)); }); }), ({ const Value t23587 = c2_17934; ({ const Value t23588[] = {add(get(S44_17932, NM(7), SITE(14976)), Value(1.2)), get(S44_17932, NM(493), SITE(14977))}; invoke(t23587, NM(1131), SITE(14978), t23588, uint32_t(2)); }); }), ({ const Value t23589 = s2_17935; ({ const Value t23590[] = {add(get(S44_17932, NM(7), SITE(14979)), Value(2.1)), get(S44_17932, NM(493), SITE(14980))}; invoke(t23589, NM(1131), SITE(14981), t23590, uint32_t(2)); }); })}; invoke(t23583, NM(292), SITE(14982), t23584, uint32_t(3)); }); })});
(void)({ const double t23591 = 1.0; set(r4_17933, NM(370), Value(t23591), SITE(14983)); t23591; });
(void)({ const double t23593 = ({ const double t23592 = (-1.0); set(s2_17935, NM(370), Value(t23592), SITE(14984)); t23592; }); set(c2_17934, NM(370), Value(t23593), SITE(14985)); t23593; });
{ double i_17936 = 0.0;
for (; (i_17936 < 3.0); (i_17936 = (i_17936 + 1.0))) {
{
(void)({ const Value t23595 = S44_17932; ({ const Value t23596[] = {({ const Value t23597 = c2_17934; ({ const Value t23598[] = {TX(1071), Value(9.0), made(SHAPE(182), {TX(1075)})}; invoke(t23597, NM(1135), SITE(14986), t23598, uint32_t(3)); }); })}; invoke(t23595, NM(453), SITE(14987), t23596, uint32_t(1)); }); });
(void)({ const Value t23599 = S44_17932; ({ const Value t23600[] = {({ const Value t23601 = s2_17935; ({ const Value t23602[] = {TX(1375), Value(9.0)}; invoke(t23601, NM(1135), SITE(14988), t23602, uint32_t(2)); }); })}; invoke(t23599, NM(453), SITE(14989), t23600, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23603 = r4_17933; ({ const Value t23604[] = {TX(1184), Value(6.0), made(SHAPE(182), {TX(1448)})}; invoke(t23603, NM(1135), SITE(14990), t23604, uint32_t(3)); }); })});
if ((i_17936 < 2.0)) {
{
Value p_17937 = ({ const Value t23605 = S44_17932; ({ const Value t23606[] = {TX(1131), ({ const Value t23607 = S44_17932; ({ const Value t23608[] = {TX(13), TX(9)}; invoke(t23607, NM(1132), SITE(14991), t23608, uint32_t(2)); }); })}; invoke(t23605, NM(1133), SITE(14992), t23606, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23609 = p_17937; ({ const Value t23610[] = {add(get(S44_17932, NM(7), SITE(14993)), Value(0.1)), get(S44_17932, NM(493), SITE(14994)), made(SHAPE(271), {Value(1.8)})}; invoke(t23609, NM(1131), SITE(14995), t23610, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23611 = p_17937; ({ const Value t23612[] = {TX(1413), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23611, NM(1135), SITE(14996), t23612, uint32_t(3)); }); })});
(void)({ const Value t23613 = S44_17932; ({ const Value t23614[] = {TX(1506), Value((-16.0)), r4_17933}; invoke(t23613, NM(1117), SITE(14997), t23614, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23615 = S44_17932; ({ const Value t23616[] = {({ const Value t23617 = r4_17933; ({ const Value t23618[] = {TX(1379), Value(2.4)}; invoke(t23617, NM(1135), SITE(14998), t23618, uint32_t(2)); }); }), ({ const Value t23619 = c2_17934; ({ const Value t23620[] = {TX(1382), Value(2.0)}; invoke(t23619, NM(1135), SITE(14999), t23620, uint32_t(2)); }); })}; invoke(t23615, NM(292), SITE(15000), t23616, uint32_t(2)); }); })});
(void)({ const Value t23621 = S44_17932; ({ const Value t23622[] = {({ const Value t23623 = p_17937; invoke(t23623, NM(143), SITE(15001), nullptr, uint32_t(0)); })}; invoke(t23621, NM(453), SITE(15002), t23622, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23624 = S44_17932; ({ const Value t23625[] = {({ const Value t23626 = r4_17933; ({ const Value t23627[] = {TX(1261), Value(2.0)}; invoke(t23626, NM(1135), SITE(15003), t23627, uint32_t(2)); }); }), ({ const Value t23628 = c2_17934; ({ const Value t23629[] = {TX(1261), Value(2.0)}; invoke(t23628, NM(1135), SITE(15004), t23629, uint32_t(2)); }); }), ({ const Value t23630 = s2_17935; ({ const Value t23631[] = {TX(1428), Value(2.0)}; invoke(t23630, NM(1135), SITE(15005), t23631, uint32_t(2)); }); })}; invoke(t23624, NM(292), SITE(15006), t23625, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23632 = S44_17932; ({ const Value t23633[] = {({ const Value t23634 = r4_17933; ({ const Value t23635[] = {Value((-1.0))}; invoke(t23634, NM(143), SITE(15007), t23635, uint32_t(1)); }); }), ({ const Value t23636 = c2_17934; ({ const Value t23637[] = {Value(1.0)}; invoke(t23636, NM(143), SITE(15008), t23637, uint32_t(1)); }); }), ({ const Value t23638 = s2_17935; ({ const Value t23639[] = {Value(1.0)}; invoke(t23638, NM(143), SITE(15009), t23639, uint32_t(1)); }); })}; invoke(t23632, NM(292), SITE(15010), t23633, uint32_t(3)); }); })});
co_return undefined;
}
Value w1574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65655
Value w1602(const Call& c) { (void)c;   const Value S44_17987 = c.fn->held_()[0]; const Value D11_17989 = c.fn->held_()[1];  Value a2_18005 = c[0]; Value i_18006 = c[1]; 
return ({ const Value t24180 = Value(function(w1603, "", 0, {S44_17987, i_18006, a2_18005, D11_17989}, 0)); call(t24180, undefined, nullptr, uint32_t(0)); });
}
// function 65787
Value w1618(const Call& c) { (void)c;   const Value a2_18026 = c.fn->held_()[0];  Value q2_18031 = c[0]; 
return Value(!equal(q2_18031, a2_18026));
}
// function 65807
static Sleeper g1619(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18026 = c.fn->held_()[0]; const Value c2_18030 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24322 = a2_18026; ({ const Value t24323[] = {Value((num(get(c2_18030, NM(7), SITE(15501))) - 0.6)), get(c2_18030, NM(271), SITE(15502))}; invoke(t24322, NM(1131), SITE(15503), t24323, uint32_t(2)); }); })});
(void)({ const bool t24324 = true; set(a2_18026, NM(1139), Value(t24324), SITE(15504)); t24324; });
co_return undefined;
}
Value w1619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67088
static Sleeper g1758(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18385 = c.fn->held_()[0]; const Value g_18389 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26980 = S44_18385; ({ const Value t26981[] = {Value(1.5)}; invoke(t26980, NM(1074), SITE(17277), t26981, uint32_t(1)); }); })});
(void)({ const double t26982 = (-num(get(g_18389, NM(370), SITE(17278)))); set(g_18389, NM(370), Value(t26982), SITE(17279)); t26982; });
(void)({ const double t26983 = 1.0; set(g_18389, NM(256), Value(t26983), SITE(17280)); t26983; });
(void)(co_await Each{({ const Value t26984 = S44_18385; ({ const Value t26985[] = {Value(2.0)}; invoke(t26984, NM(1074), SITE(17281), t26985, uint32_t(1)); }); })});
(void)({ const Value t26986 = ({ 0.0; undefined; }); set(g_18389, NM(256), t26986, SITE(17282)); t26986; });
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67328
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18482 = c[0]; 
Value r4_18483 = ({ const Value t27455 = S44_18482; ({ const Value t27456[] = {TX(1727), Value((num(element(get(S44_18482, NM(603), SITE(17578)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(355), {Value(1.0), TX(1728)})}; invoke(t27455, NM(411), SITE(17579), t27456, uint32_t(4)); }); });
for (Walk t27457(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27457.next();) { Value x_18484 = t27457.now();
{
if ((less(x_18484, element(get(S44_18482, NM(603), SITE(17580)), 0.0), 0) || less(x_18484, element(get(S44_18482, NM(603), SITE(17581)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27458 = S44_18482; ({ const Value t27459[] = {r4_18483, Value((num(x_18484) - 0.3)), Value(0.9)}; invoke(t27458, NM(1179), SITE(17582), t27459, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27460 = S44_18482; ({ const Value t27461[] = {Value(1.4)}; invoke(t27460, NM(1074), SITE(17583), t27461, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27462 = S44_18482; ({ const Value t27463[] = {r4_18483, add(x_18484, Value(0.3)), Value(0.4)}; invoke(t27462, NM(1179), SITE(17584), t27463, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27464 = S44_18482; ({ const Value t27465[] = {Value(2.2)}; invoke(t27464, NM(1074), SITE(17585), t27465, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27466 = S44_18482; ({ const Value t27467[] = {r4_18483, Value((G.BIN_2121 + 0.2)), Value(0.9)}; invoke(t27466, NM(1179), SITE(17586), t27467, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27468 = S44_18482; ({ const Value t27469[] = {Value(2.6)}; invoke(t27468, NM(1074), SITE(17587), t27469, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27470 = S44_18482; ({ const Value t27471[] = {r4_18483, add(element(get(S44_18482, NM(603), SITE(17588)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27470, NM(1179), SITE(17589), t27471, uint32_t(3)); }); })});
(void)({ const bool t27472 = true; set(r4_18483, NM(1139), Value(t27472), SITE(17590)); t27472; });
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67416
Value w1793(const Call& c) { (void)c;     Value a2_18510 = c[0]; 
return ({ const Value t27711 = ({ 0.0; undefined; }); set(a2_18510, NM(84), t27711, SITE(17723)); t27711; });
}
// function 69057
static Sleeper g1852(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18727 = c[0]; 
const Value t28932 = listOf(({ const Value t28931[] = {S44_18727, TX(1119), Value(2.0)}; call(G.group5_2176, undefined, t28931, uint32_t(3)); })); Value a2_18728 = element(t28932, 0.0); Value b_18729 = element(t28932, 1.0); Value g_18730 = ({ const Value t28933 = S44_18727; ({ const Value t28934[] = {TX(1210), add(get(S44_18727, NM(7), SITE(18520)), Value(0.4)), get(S44_18727, NM(493), SITE(18521)), made(SHAPE(8), {Value(0.9)})}; invoke(t28933, NM(411), SITE(18522), t28934, uint32_t(4)); }); });
(void)({ const bool t28935 = true; set(g_18730, NM(1162), Value(t28935), SITE(18523)); t28935; });
(void)(co_await Each{({ const Value t28936 = S44_18727; ({ const Value t28937[] = {({ const Value t28938 = a2_18728; ({ const Value t28939[] = {add(get(S44_18727, NM(7), SITE(18524)), Value(0.2)), get(S44_18727, NM(493), SITE(18525)), G.slow3_2175}; invoke(t28938, NM(1131), SITE(18526), t28939, uint32_t(3)); }); }), ({ const Value t28940 = b_18729; ({ const Value t28941[] = {Value((num(get(S44_18727, NM(7), SITE(18527))) - 1.0)), get(S44_18727, NM(493), SITE(18528)), G.slow3_2175}; invoke(t28940, NM(1131), SITE(18529), t28941, uint32_t(3)); }); })}; invoke(t28936, NM(292), SITE(18530), t28937, uint32_t(2)); }); })});
(void)({ const bool t28942 = false; set(g_18730, NM(1162), Value(t28942), SITE(18531)); t28942; });
(void)(co_await Each{({ const Value t28943 = a2_18728; ({ const Value t28944[] = {TX(1382), Value(1.2)}; invoke(t28943, NM(1135), SITE(18532), t28944, uint32_t(2)); }); })});
(void)({ const double t28945 = 1.0; set(b_18729, NM(370), Value(t28945), SITE(18533)); t28945; });
(void)(co_await Each{({ const Value t28946 = S44_18727; ({ const Value t28947[] = {({ const Value t28948 = a2_18728; ({ const Value t28949[] = {TX(286), Value(2.0)}; invoke(t28948, NM(1135), SITE(18534), t28949, uint32_t(2)); }); }), ({ const Value t28950 = b_18729; ({ const Value t28951[] = {Value((num(get(S44_18727, NM(7), SITE(18535))) - 0.45)), get(S44_18727, NM(493), SITE(18536)), made(SHAPE(282), {Value(true)})}; invoke(t28950, NM(1131), SITE(18537), t28951, uint32_t(3)); }); })}; invoke(t28946, NM(292), SITE(18538), t28947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28952 = S44_18727; ({ const Value t28953[] = {({ const Value t28954 = a2_18728; ({ const Value t28955[] = {TX(499), Value(6.0)}; invoke(t28954, NM(1135), SITE(18539), t28955, uint32_t(2)); }); }), ({ const Value t28956 = b_18729; ({ const Value t28957[] = {TX(1235), Value(6.0)}; invoke(t28956, NM(1135), SITE(18540), t28957, uint32_t(2)); }); })}; invoke(t28952, NM(292), SITE(18541), t28953, uint32_t(2)); }); })});
(void)({ const bool t28958 = true; set(g_18730, NM(1139), Value(t28958), SITE(18542)); t28958; });
(void)(co_await Each{({ const Value t28959 = S44_18727; ({ const Value t28960[] = {({ const Value t28961 = a2_18728; ({ const Value t28962[] = {TX(1129), Value(2.0)}; invoke(t28961, NM(1135), SITE(18543), t28962, uint32_t(2)); }); }), ({ const Value t28963 = b_18729; ({ const Value t28964[] = {TX(1209), Value(2.0)}; invoke(t28963, NM(1135), SITE(18544), t28964, uint32_t(2)); }); })}; invoke(t28959, NM(292), SITE(18545), t28960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28965 = S44_18727; ({ const Value t28966[] = {({ const Value t28967 = a2_18728; ({ const Value t28968[] = {TX(1564), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t28967, NM(1135), SITE(18546), t28968, uint32_t(3)); }); }), ({ const Value t28969 = b_18729; ({ const Value t28970[] = {TX(1564), Value(2.0)}; invoke(t28969, NM(1135), SITE(18547), t28970, uint32_t(2)); }); })}; invoke(t28965, NM(292), SITE(18548), t28966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28971 = S44_18727; ({ const Value t28972[] = {({ const Value t28973 = a2_18728; ({ const Value t28974[] = {G.slow3_2175}; invoke(t28973, NM(715), SITE(18549), t28974, uint32_t(1)); }); }), ({ const Value t28975 = b_18729; ({ const Value t28976[] = {G.slow3_2175}; invoke(t28975, NM(715), SITE(18550), t28976, uint32_t(1)); }); })}; invoke(t28971, NM(292), SITE(18551), t28972, uint32_t(2)); }); })});
co_return undefined;
}
Value w1852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69099
Value w1858(const Call& c) { (void)c;     Value a2_18739 = c[0]; 
return ({ const Value t29042 = a2_18739; ({ const Value t29043[] = {TX(1129), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29042, NM(1135), SITE(18593), t29043, uint32_t(3)); }); });
}
// function 69164
Value w1869(const Call& c) { (void)c;   const Value S44_18751 = c.fn->held_()[0]; const Value p_18757 = c.fn->held_()[1];  Value a2_18758 = c[0]; Value i_18759 = c[1]; 
return ({ const Value t29188 = Value(function(w1870, "", 0, {S44_18751, i_18759, a2_18758, p_18757}, 0)); call(t29188, undefined, nullptr, uint32_t(0)); });
}
// function 69317
Value w1896(const Call& c) { (void)c;     Value a2_18828 = c[0]; 
return ({ const Value t29567 = a2_18828; ({ const Value t29568[] = {Value((-1.0))}; invoke(t29567, NM(143), SITE(18952), t29568, uint32_t(1)); }); });
}
// function 79456
Value w2118(const Call& c) { (void)c;   const Value c2_20876 = c.fn->held_()[0];  Value p_20971 = c[0]; Value x_20972 = c[1]; Value y_20973 = c[2]; Value k_20974 = c[3]; 
if (equal(get(p_20971, NM(152), SITE(21736)), TX(1949))) {
(void)f2117(p_20971, x_20972, y_20973, k_20974, ((-0.08) * num(k_20974)), 1.06, c2_20876);
}
return undefined;
}
// function 80043
Value w2153(const Call& c) { (void)c;   const Value R6_21163 = c.fn->held_()[0]; const Value a2_21164 = c.fn->held_()[1]; const Value b_21165 = c.fn->held_()[2];  Value i_21178 = c[0]; 
Value X_21179 = ({ Value t34250 = get(R6_21163, NM(498), SITE(22058)); add(t34250, Value((num(i_21178) * num(get(R6_21163, NM(1418), SITE(22059)))))); });
return Value((less(X_21179, a2_21164, 3) && less(X_21179, b_21165, 2)));
}
// e1 80063
Value f2156(Value X_21217, Value world_21192, Value noise4_21201, Value sd_21205, Value calm2_21211) { Globals& G = *now_; 
return ({ Value t34366 = ({ Value t34364 = add(({ const Value t34360[] = {({ const Value t34361 = world_21192; ({ const Value t34362[] = {X_21217}; invoke(t34361, NM(497), SITE(22122), t34362, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34360, uint32_t(1)); }), Value(0.3)); add(t34364, Value((0.6 * num(({ const Value t34363[] = {sd_21205, Value(1743.0), Value((num(X_21217) / 8.0))}; call(noise4_21201, undefined, t34363, uint32_t(3)); }))))); }); add(t34366, Value(((0.3 * num(({ const Value t34365[] = {sd_21205, Value(1744.0), Value((num(X_21217) / 2.1))}; call(noise4_21201, undefined, t34365, uint32_t(3)); }))) * num(calm2_21211)))); });
}
Value w2156(const Call& c) { (void)c; const Value world_21192 = c.fn->held_()[0]; const Value noise4_21201 = c.fn->held_()[1]; const Value sd_21205 = c.fn->held_()[2]; const Value calm2_21211 = c.fn->held_()[3]; return Value(f2156(c[0], world_21192, noise4_21201, sd_21205, calm2_21211)); }
// put7 80882
Value f2251(Value o_21832, Value M7_21833, double grey2_21679, Value land2_21703, Value dusty2_21681, Value share__21688) { Globals& G = *now_; 
double g_21834 = (num(({ Value t35462 = ({ Value t35461 = element(o_21832, 0.0); add(t35461, element(o_21832, 1.0)); }); add(t35462, element(o_21832, 2.0)); })) / 3.0); double r4_21835 = ({ Value t35464 = ({ const Value t35463[] = {element(o_21832, 0.0), Value(g_21834), Value(grey2_21679)}; call(G.mix3_265, undefined, t35463, uint32_t(3)); }); (num(t35464) * num(element(M7_21833, 0.0))); }); double e_21836 = ({ Value t35466 = ({ const Value t35465[] = {element(o_21832, 1.0), Value(g_21834), Value(grey2_21679)}; call(G.mix3_265, undefined, t35465, uint32_t(3)); }); (num(t35466) * num(element(M7_21833, 1.0))); }); double b_21837 = ({ Value t35468 = ({ const Value t35467[] = {element(o_21832, 2.0), Value(g_21834), Value(grey2_21679)}; call(G.mix3_265, undefined, t35467, uint32_t(3)); }); (num(t35468) * num(element(M7_21833, 2.0))); });
return listed({({ const Value t35469[] = {element(land2_21703, 0.0), (truthy(dusty2_21681) ? ({ const Value t35470[] = {Value(r4_21835), Value((g_21834 * 0.8)), Value((num(dusty2_21681) * 0.5))}; call(G.mix3_265, undefined, t35470, uint32_t(3)); }) : Value(r4_21835)), share__21688}; call(G.mix3_265, undefined, t35469, uint32_t(3)); }), ({ const Value t35471[] = {element(land2_21703, 1.0), (truthy(dusty2_21681) ? ({ const Value t35472[] = {Value(e_21836), Value((g_21834 * 0.62)), Value((num(dusty2_21681) * 0.5))}; call(G.mix3_265, undefined, t35472, uint32_t(3)); }) : Value(e_21836)), share__21688}; call(G.mix3_265, undefined, t35471, uint32_t(3)); }), ({ const Value t35473[] = {element(land2_21703, 2.0), (truthy(dusty2_21681) ? ({ const Value t35474[] = {Value(b_21837), Value((g_21834 * 0.4)), Value((num(dusty2_21681) * 0.5))}; call(G.mix3_265, undefined, t35474, uint32_t(3)); }) : Value(b_21837)), share__21688}; call(G.mix3_265, undefined, t35473, uint32_t(3)); })});
}
// function 80888
Value w2254(const Call& c) { (void)c;   const Value M22_21702 = c.fn->held_()[0]; const double grey2_21679 = num(c.fn->held_()[1]); const Value land2_21703 = c.fn->held_()[2]; const Value dusty2_21681 = c.fn->held_()[3]; const Value share__21688 = c.fn->held_()[4];  Value o_21840 = c[0]; 
return f2251(o_21840, M22_21702, grey2_21679, land2_21703, dusty2_21681, share__21688);
}
// function 84327
Value w2420(const Call& c) { (void)c;     Value w2_23530 = c[0]; 
return get(w2_23530, NM(65), SITE(25268));
}
// r4 84424
Value f2432(Value n3_23621, Value a2_23622, Value i_23604) { Globals& G = *now_; if (missing(a2_23622)) a2_23622 = Value(0.0); 
return ({ const Value t40535[] = {get(i_23604, NM(492), SITE(25706)), n3_23621, a2_23622}; call(G.hash_268, undefined, t40535, uint32_t(3)); });
}
Value w2432(const Call& c) { (void)c; const Value i_23604 = c.fn->held_()[0]; return Value(f2432(c[0], c[1], i_23604)); }
// lit 86582
Value w2576(const Call& c) { (void)c;   Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24674 = c[0]; Value n3_24675 = c[1]; 
return ({ Value t43144 = ({ const Value t43138 = L5_22183->v; ({ const Value t43139[] = {v2_24674}; invoke(t43138, NM(193), SITE(27255), t43139, uint32_t(1)); }); }); Value t43145 = add(TX(1788), ({ const Value t43142 = ({ const Value t43140 = v2_24674; ({ const Value t43141[] = {Value(function(w2577, "", 1, {}, 2))}; invoke(t43140, NM(16), SITE(27256), t43141, uint32_t(1)); }); }); ({ const Value t43143[] = {TX(2)}; invoke(t43142, NM(17), SITE(27257), t43143, uint32_t(1)); }); })); f2636(t43144, t43145, (num(n3_24675) / 32.0)); });
}
// part3 82139
Value f2593(Value q2_24767, Box* RG_22139, Box* ra_22178, Box* rt_22180, Box* rb_22179) { 
return ({ double t43203 = (truthy(element(element(RG_22139->v, ra_22178->v), q2_24767)) ? (1.0 - num(rt_22180->v)) : 0.0); add(Value(t43203), (truthy(element(element(RG_22139->v, rb_22179->v), q2_24767)) ? rt_22180->v : Value(0.0))); });
}
// function 82140
Value w2594(const Call& c) { Globals& G = *now_; (void)c;     Value d_24768 = c[0]; 
return Value((num(d_24768) - ({ double t43204 = G.TAU35_2629; (t43204 * Jround((num(d_24768) / G.TAU35_2629))); })));
}
// dry6 82146
Value f2606(Value q2_24785, Value world_22127, Box* bare6_22174, Box* doy_22172, Box* here3_22153) { Globals& G = *now_; 
return (truthy(get(get(world_22127, NM(104), SITE(27292)), NM(1064), SITE(27293))) ? q2_24785 : ({ const Value t43227[] = {get(get(world_22127, NM(104), SITE(27289)), NM(80), SITE(27290)), ({ const Value t43228[] = {q2_24785, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22174->v) * 0.3))}; call(G.mixc3_2567, undefined, t43228, uint32_t(3)); }), doy_22172->v, get(here3_22153->v, NM(42), SITE(27291))}; call(G.straw2_1510, undefined, t43227, uint32_t(4)); }));
}
Value w2606(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2606(c[0], world_22127, bare6_22174, doy_22172, here3_22153)); }
// standing5 82805
Value f2664(double n3_24993, Value z_24994, Value x02_24995, double N8_24996, bool deep5_24997, Value front7_24998, Box* c2_22125, Box* Y_22293, Box* SP_22228, Box* bot_22159, Box* ROW8_22188, Value st6_22128, Value trees4_22335, Value world_22127, Box* RG_22139, Box* ra_22178, Box* rb_22179, Value fronts14_22329, Box* f3_22146, Box* dz_22138, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Box* smear_22227, Box* WX_22184, Box* land2_22143, Box* blocked_22283, Box* PX_22161, Box* PY_22162, Box* bare6_22174, Box* GOLDS_22212, Box* L5_22183, Box* SUN2_22185, Box* SOFT11_22186, Box* onGround_22189, Box* seaNow_22251, Box* CASTS_22187, Box* LEAFS2_22211, Box* doy_22172, Box* autumn2_22173, Box* tone3_22226, Box* frost_22216, Box* ground8_22219, Box* mo_22132, Box* airy2_22224, Box* sunD_22166, Box* white2_22177, Box* line10_22222, Box* yh_22158, Box* H0_22155, Box* tunnels_22279, Box* stations_22280, Box* here3_22153, Box* snowy7_22215, Box* behind6_22168, Box* sunX_22167, Box* w_22130, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* k_22145, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* sunEl_22165, Box* snow2_22175, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* dry6_22217, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
(void)({ const Value t43561 = Value(function(w2665, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), x02_24995, Value(reinterpret_cast<uint64_t>(Y_22293), 0), Value(N8_24996), Value(reinterpret_cast<uint64_t>(SP_22228), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0)}, 2)); set(ROW8_22188->v, NM(13), t43561, SITE(27504)); t43561; });
if (deep5_24997) {
} else {
if (truthy(element(G.SLOT_2676, n3_24993))) {
{
if (!less(z_24994, get(st6_22128, NM(484), SITE(27505)), 0)) {
(void)f2398(Value(n3_24993), z_24994, f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, WX_22184, land2_22143, world_22127, RG_22139, blocked_22283, st6_22128, PX_22161, PY_22162, bot_22159, bare6_22174, GOLDS_22212, L5_22183, SUN2_22185, SOFT11_22186, onGround_22189, seaNow_22251, CASTS_22187, LEAFS2_22211, doy_22172, autumn2_22173, c2_22125, tone3_22226, frost_22216, ground8_22219, mo_22132, airy2_22224, sunD_22166, white2_22177, line10_22222, yh_22158, H0_22155, ROW8_22188, tunnels_22279, stations_22280, here3_22153, snowy7_22215, behind6_22168, sunX_22167, w_22130);
}
if (truthy(({ const Value t43562 = front7_24998; !truthy(t43562) ? t43562 : get(get(world_22127, NM(104), SITE(27506)), NM(1110), SITE(27507)); }))) {
(void)call(front7_24998, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2386(Value(n3_24993), z_24994, CASTS_22187, c2_22125, ROW8_22188, smear_22227, f3_22146, dz_22138, L5_22183, SUN2_22185, SOFT11_22186, carX_22156, s2_22148, yh_22158, H0_22155);
}
}
if (equal(z_24994, Value(150.0))) {
(void)f2425(150.0, false, world_22127, s2_22148, right2_22160, carX_22156, dz_22138, f3_22146, box11_22126, tone3_22226, L5_22183, airy2_22224, smear_22227, st6_22128, PX_22161, RG_22139, land2_22143, PY_22162, c2_22125, ground8_22219, here3_22153, yh_22158, H0_22155);
}
if (equal(z_24994, Value(68.0))) {
{
(void)f2425(59.0, true, world_22127, s2_22148, right2_22160, carX_22156, dz_22138, f3_22146, box11_22126, tone3_22226, L5_22183, airy2_22224, smear_22227, st6_22128, PX_22161, RG_22139, land2_22143, PY_22162, c2_22125, ground8_22219, here3_22153, yh_22158, H0_22155);
if (truthy(({ const Value t43563 = get(element(RG_22139->v, ra_22178->v), NM(487), SITE(27508)); truthy(t43563) ? t43563 : get(element(RG_22139->v, rb_22179->v), NM(487), SITE(27509)); }))) {
{
if (truthy(get(get(world_22127, NM(104), SITE(27510)), NM(1487), SITE(27511)))) { (void)({ const Value t43564 = get(world_22127, NM(104), SITE(27512)); ({ const Value t43565[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)}; invoke(t43564, NM(1487), SITE(27513), t43565, uint32_t(1)); }); });
 } else { (void)f2384(f3_22146, dz_22138, s2_22148, carX_22156, box11_22126, right2_22160, smear_22227, world_22127, near14_22277, clearOf_22284, PX_22161, PY_22162, line10_22222, c2_22125, L5_22183, hour_22201, win3_22205, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, kit__22233);
 }
}
}
}
}
return undefined;
}
// function 86315
Value w2703(const Call& c) { (void)c;     Value a2_25214 = c[0]; Value b_25215 = c[1]; 
return Value(({ Value t43685 = element(b_25215, 0.0); (num(t43685) - num(element(a2_25214, 0.0))); }));
}
// function 86969
Value w2741(const Call& c) { (void)c;   const Value m4_25436 = c.fn->held_()[0]; const double half6_25433 = num(c.fn->held_()[1]);  Value q2_25437 = c[0]; 
return Value((std::fabs((num(q2_25437) - num(m4_25436))) < (half6_25433 + 9.0)));
}
// function 88570
Value w2765(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25555 = c.fn->held_()[0];  Value t_25568 = c[0]; 
return ({ const Value t44515[] = {world_25555, Value((num(({ Value t44516 = get(t_25568, NM(103), SITE(28228)); add(t44516, get(t_25568, NM(101), SITE(28229))); })) / 2.0))}; call(G.lookOf4_2776, undefined, t44515, uint32_t(2)); });
}
// tiles3 92473
Value f2915(double a2_26571, double b_26572, double W9_26573, double h4_26574, double e_26575, Value P15_26558, Value t_26564) { 
(void)({ const Value t46552 = P15_26558; ({ const Value t46553[] = {listed({listed({Value((a2_26571 - 0.5)), Value(b_26572)}), listed({Value((a2_26571 + e_26575)), Value((b_26572 + h4_26574))}), listed({Value(((a2_26571 + W9_26573) - e_26575)), Value((b_26572 + h4_26574))}), listed({Value(((a2_26571 + W9_26573) + 0.5)), Value(b_26572)})}), ({ const Value t46554 = P15_26558; ({ const Value t46555[] = {t_26564}; invoke(t46554, NM(565), SITE(29442), t46555, uint32_t(1)); }); })}; invoke(t46552, NM(562), SITE(29443), t46553, uint32_t(2)); }); });
if ((less(get(P15_26558, NM(302), SITE(29444)), Value(5.0), 1) && !truthy(get(P15_26558, NM(561), SITE(29445))))) {
(void)({ const Value t46556 = P15_26558; ({ const Value t46557[] = {({ const Value t46558 = global(NM(122), SITE(29446)); ({ const Value t46559[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2916, "", 2, {Value(a2_26571), Value(e_26575), Value(b_26572), Value(h4_26574), Value(W9_26573)}, 2))}; invoke(t46558, NM(123), SITE(29447), t46559, uint32_t(2)); }); }), ({ const Value t46560 = t_26564; ({ const Value t46561[] = {Value(function(w2917, "", 1, {}, 2))}; invoke(t46560, NM(16), SITE(29448), t46561, uint32_t(1)); }); }), Value(0.7)}; invoke(t46556, NM(210), SITE(29449), t46557, uint32_t(3)); }); });
}
return undefined;
}
// function 92475
Value w2917(const Call& c) { (void)c;     Value v_26578 = c[0]; 
return Value((num(v_26578) * 0.8));
}
// mat5 100726
Value f3088(Value q2_27821, Value K2_27804, Value z_27811) { 
return ({ const Value t49232 = K2_27804; ({ const Value t49233[] = {({ const Value t49234 = K2_27804; ({ const Value t49235[] = {({ const Value t49236 = K2_27804; ({ const Value t49237[] = {z_27811, ({ const Value t49238 = get(K2_27804, NM(207), SITE(31065)); ({ const Value t49239[] = {q2_27821}; invoke(t49238, NM(193), SITE(31066), t49239, uint32_t(1)); }); })}; invoke(t49236, NM(372), SITE(31067), t49237, uint32_t(2)); }); }), get(get(K2_27804, NM(207), SITE(31068)), NM(104), SITE(31069)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27804, NM(207), SITE(31070)), NM(576), SITE(31071)))))))}; invoke(t49234, NM(556), SITE(31072), t49235, uint32_t(3)); }); })}; invoke(t49232, NM(555), SITE(31073), t49233, uint32_t(1)); }); });
}
Value w3088(const Call& c) { (void)c; const Value K2_27804 = c.fn->held_()[0]; const Value z_27811 = c.fn->held_()[1]; return Value(f3088(c[0], K2_27804, z_27811)); }
// function 111456
Value w3314(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29887 = c.fn->held_()[0]; const double id_29891 = num(c.fn->held_()[1]); const Value L5_29890 = c.fn->held_()[2]; const Value z_29888 = c.fn->held_()[3]; const Value K2_29886 = c.fn->held_()[4];  Value c2_29909 = c[0]; Value dim15_29910 = c[1]; Value put7_29911 = c[2]; 
if (equal(get(o_29887, NM(152), SITE(33555)), TX(2244))) {
(void)({ const Value t53616[] = {G.SWOOSH_3477, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29891, 3.0)), Value(false)}; call(put7_29911, undefined, t53616, uint32_t(3)); });
} else {
if (equal(get(o_29887, NM(152), SITE(33556)), TX(1162))) {
{
(void)({ const Value t53617[] = {G.CONE_3479, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29911, undefined, t53617, uint32_t(2)); });
(void)({ const Value t53618 = c2_29909; invoke(t53618, NM(119), SITE(33557), nullptr, uint32_t(0)); });
(void)({ const Value t53619 = c2_29909; ({ const Value t53620[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3421)}; invoke(t53619, NM(275), SITE(33558), t53620, uint32_t(5)); }); });
(void)({ const Value t53622 = ({ const Value t53621[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29910, undefined, t53621, uint32_t(1)); }); set(c2_29909, NM(27), t53622, SITE(33559)); t53622; });
(void)({ const Value t53623 = c2_29909; invoke(t53623, NM(204), SITE(33560), nullptr, uint32_t(0)); });
(void)({ const Value t53624 = c2_29909; invoke(t53624, NM(291), SITE(33561), nullptr, uint32_t(0)); });
(void)({ const Value t53625[] = {G.AWNING_3478, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29911, undefined, t53625, uint32_t(2)); });
}
}
}
if ((less(get(L5_29890, NM(65), SITE(33562)), Value(0.01), 1) && equal(get(o_29887, NM(152), SITE(33563)), TX(2245)))) {
{
double px3_29912 = ({ double t53626 = (1.6 * num(add(z_29888, get(K2_29886, NM(587), SITE(33564))))); (t53626 / num(get(K2_29886, NM(116), SITE(33565)))); });
(void)({ const Value t53629 = ({ const Value t53627 = K2_29886; ({ const Value t53628[] = {G.WARM18_3423, Value((0.9 * num(get(L5_29890, NM(65), SITE(33566)))))}; invoke(t53627, NM(555), SITE(33567), t53628, uint32_t(2)); }); }); set(c2_29909, NM(27), t53629, SITE(33568)); t53629; });
{ double x_29913 = (-4.0);
for (; (x_29913 <= 4.0); (void)(x_29913 = (x_29913 + 0.8))) {
(void)({ const Value t53631 = c2_29909; ({ const Value t53632[] = {Value(x_29913), Value(2.62), Value(px3_29912), Value(px3_29912)}; invoke(t53631, NM(46), SITE(33569), t53632, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// stream3 111989
Value f3342(Value K2_30143) { Globals& G = *now_; 
const Value t54083 = K2_30143; needObject(t54083); Value c2_30144 = get(t54083, NM(186), SITE(33809)); Value css12_30145 = get(t54083, NM(555), SITE(33810)); Value mixc18_30146 = get(t54083, NM(556), SITE(33811)); Value L5_30147 = get(t54083, NM(207), SITE(33812)); Value PX_30148 = get(t54083, NM(592), SITE(33813)); Value PY_30149 = get(t54083, NM(593), SITE(33814)); Value world_30150 = get(t54083, NM(500), SITE(33815)); Value box11_30151 = get(t54083, NM(476), SITE(33816)); Value right2_30152 = get(t54083, NM(595), SITE(33817)); Value f3_30153 = get(t54083, NM(116), SITE(33818)); Value dz_30154 = get(t54083, NM(587), SITE(33819)); double st6_30155 = 8.0; double z1_30156 = 82.0; double z0_30157 = 57.0; double m3_30158 = (num(f3_30153) / num(add(Value(z1_30156), dz_30154))); double a2_30159 = (std::floor((({ Value t54086 = get(K2_30143, NM(103), SITE(33820)); (num(t54086) - (({ Value t54085 = ({ const Value t54084[] = {get(K2_30143, NM(103), SITE(33821)), Value(z1_30156)}; call(PX_30148, undefined, t54084, uint32_t(2)); }); (num(t54085) - num(get(box11_30151, NM(7), SITE(33822)))); }) / m3_30158)); }) / st6_30155)) - 2.0); double b_30160 = (std::ceil((num(({ Value t54088 = get(K2_30143, NM(103), SITE(33823)); add(t54088, Value(((num(right2_30152) - num(({ const Value t54087[] = {get(K2_30143, NM(103), SITE(33824)), Value(z1_30156)}; call(PX_30148, undefined, t54087, uint32_t(2)); }))) / m3_30158))); })) / st6_30155)) + 2.0); Value sky3_30162 = (truthy(get(L5_30147, NM(602), SITE(33828))) ? ({ const Value t54089[] = {get(L5_30147, NM(579), SITE(33825)), get(L5_30147, NM(13), SITE(33826)), Value(0.3)}; call(mixc18_30146, undefined, t54089, uint32_t(3)); }) : get(L5_30147, NM(579), SITE(33827)));
Box* l_30163 = box(Value(array()));

{ double i_30170 = a2_30159;
for (; (i_30170 <= b_30160); (i_30170 = (i_30170 + 1.0))) {
{
double X_30171 = (i_30170 * st6_30155);
if (f3343(X_30171, K2_30143)) {
(void)({ const Value t54091 = l_30163->v; ({ const Value t54092[] = {Value(X_30171)}; invoke(t54091, NM(2), SITE(33829), t54092, uint32_t(1)); }); });
} else {
(void)f3344(l_30163, c2_30144, PX_30148, z1_30156, PY_30149, K2_30143, z0_30157, css12_30145, mixc18_30146, L5_30147, sky3_30162);
}
}
} }
(void)f3344(l_30163, c2_30144, PX_30148, z1_30156, PY_30149, K2_30143, z0_30157, css12_30145, mixc18_30146, L5_30147, sky3_30162);
if (less(get(L5_30147, NM(65), SITE(33830)), Value(0.9), 1)) {
return undefined;
}
{ double e_30172 = 0.0;
for (; (e_30172 < 3.0); (e_30172 = (e_30172 + 1.0))) {
{
double z_30173 = (77.0 - (e_30172 * 7.0)); double m22_30174 = (num(f3_30153) / num(add(Value(z_30173), dz_30154)));
(void)({ const Value t54094 = c2_30144; invoke(t54094, NM(119), SITE(33831), nullptr, uint32_t(0)); });
{ double i_30175 = std::floor(((a2_30159 * st6_30155) / 11.0));
for (; (i_30175 <= ((b_30160 * st6_30155) / 11.0)); (i_30175 = (i_30175 + 1.0))) {
{
double X_30176 = (num(({ double t54097 = i_30175; add(Value(t54097), ({ const Value t54096[] = {get(world_30150, NM(492), SITE(33832)), Value((1690.0 + e_30172)), Value(i_30175)}; call(G.hash_268, undefined, t54096, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t54098[] = {get(world_30150, NM(492), SITE(33833)), Value((1693.0 + e_30172)), Value(i_30175)}; call(G.hash_268, undefined, t54098, uint32_t(3)); }), Value(0.55), 1) || !f3343(X_30176, K2_30143))) {
continue;
}
Value x_30177 = ({ const Value t54099[] = {Value(X_30176), Value(z_30173)}; call(PX_30148, undefined, t54099, uint32_t(2)); }); Value y_30178 = ({ const Value t54100[] = {({ const Value t54101[] = {K2_30143, Value(X_30176)}; call(G.levOf_3525, undefined, t54101, uint32_t(2)); }), Value(z_30173)}; call(PY_30149, undefined, t54100, uint32_t(2)); }); double w_30179 = ((2.0 + (3.4 * num(({ const Value t54102[] = {get(world_30150, NM(492), SITE(33834)), Value(1696.0), Value(i_30175), Value(e_30172)}; call(G.hash_268, undefined, t54102, uint32_t(4)); })))) * m22_30174);
(void)({ const Value t54103 = c2_30144; ({ const Value t54104[] = {add(x_30177, Value(w_30179)), y_30178}; invoke(t54103, NM(326), SITE(33835), t54104, uint32_t(2)); }); });
(void)({ const Value t54105 = c2_30144; ({ const Value t54106[] = {add(x_30177, Value((1.4 * std::sin(({ double t54107 = (num(get(K2_30143, NM(502), SITE(33836))) * 0.4); (t54107 + i_30175); }))))), y_30178, Value(w_30179), Value(Jmax(0.8, (w_30179 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3487)}; invoke(t54105, NM(324), SITE(33837), t54106, uint32_t(7)); }); });
}
} }
(void)({ const Value t54112 = ({ const Value t54108[] = {({ const Value t54109[] = {({ const Value t54110 = L5_30147; ({ const Value t54111[] = {((e_30172 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t54110, NM(193), SITE(33838), t54111, uint32_t(1)); }); }), get(L5_30147, NM(104), SITE(33839)), Value(0.15)}; call(mixc18_30146, undefined, t54109, uint32_t(3)); }), Value(0.42)}; call(css12_30145, undefined, t54108, uint32_t(2)); }); set(c2_30144, NM(27), t54112, SITE(33840)); t54112; });
(void)({ const Value t54113 = c2_30144; invoke(t54113, NM(204), SITE(33841), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117709
Value w3525(const Call& c) { (void)c;   const Value U2_31435 = c.fn->held_()[0]; const Value out10_31437 = c.fn->held_()[1]; const Value K2_31433 = c.fn->held_()[2]; const Value Q6_31434 = c.fn->held_()[3];  Value i_31441 = c[0]; Value r4_31442 = c[1]; 
double X_31443 = (num(add(i_31441, Value(0.5))) * 34.0);
if (truthy(({ const Value t57228 = U2_31435; ({ const Value t57229[] = {Value(X_31443), Value(58.0), Value(14.0)}; invoke(t57228, NM(446), SITE(35696), t57229, uint32_t(3)); }); }))) {
(void)({ const Value t57230 = out10_31437; ({ const Value t57231[] = {listed({Value(57.6), Value(function(w3526, "", 0, {K2_31433, Q6_31434, U2_31435, Value(X_31443), r4_31442}, 2))})}; invoke(t57230, NM(2), SITE(35697), t57231, uint32_t(1)); }); });
}
return undefined;
}
// leg3 120618
Value f3707(Value q2_32809, Value B14_32796, Value x_32799, Value P15_32798) { 
(void)({ const Value t60358 = B14_32796; ({ const Value t60359[] = {listed({listed({listed({add(x_32799, Value((num(q2_32809) * 1.78))), Value(0.0)}), listed({add(x_32799, Value((num(q2_32809) * 1.8))), Value(1.5)}), listed({add(x_32799, Value((num(q2_32809) * 1.5))), Value(2.3)})}), listed({listed({add(x_32799, Value((num(q2_32809) * 1.8))), Value(1.5)}), listed({add(x_32799, Value((num(q2_32809) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32796, NM(302), SITE(37575)))))), Value(1.0), ({ const Value t60360[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32798, undefined, t60360, uint32_t(1)); })}; invoke(t60358, NM(210), SITE(37576), t60359, uint32_t(4)); }); });
(void)({ const Value t60361 = B14_32796; ({ const Value t60362[] = {Value((num(add(x_32799, Value((num(q2_32809) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60363[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32798, undefined, t60363, uint32_t(1)); })}; invoke(t60361, NM(120), SITE(37577), t60362, uint32_t(5)); }); });
return undefined;
}
// traincar 123837
Value f3904(Value K2_34280, Value x_34281, Value y_34282, double m3_34283, Value q2_34284, Value dir_34285, double end2_34286, double e_34287, Value o_34288) { Globals& G = *now_; if (missing(o_34288)) o_34288 = Value(object()); 
const Value t63700 = K2_34280; needObject(t63700); Value c2_34289 = get(t63700, NM(186), SITE(39392)); Value L5_34290 = get(t63700, NM(207), SITE(39393)); Value css12_34291 = get(t63700, NM(555), SITE(39394)); Value P15_34292 = ({ const Value t63701[] = {K2_34280, x_34281, y_34282, Value(m3_34283), ({ const Value t63702[] = {get(K2_34280, NM(49), SITE(39395)), Value(0.55)}; call(css12_34291, undefined, t63702, uint32_t(2)); })}; call(G.pen6_3907, undefined, t63701, uint32_t(5)); }); Value f3_34293 = ({ const Value t63703[] = {K2_34280}; call(G.near6_3183, undefined, t63703, uint32_t(1)); }); double h4_34294 = 3.62; double w_34295 = 9.85;
(void)({ const Value t63704 = P15_34292; ({ const Value t63705[] = {Value((-w_34295)), Value(0.55), Value((2.0 * w_34295)), Value((h4_34294 - 0.75)), ({ const Value t63706[] = {({ const Value t63707 = get(o_34288, NM(6), SITE(39396)); truthy(t63707) ? t63707 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34293, undefined, t63706, uint32_t(1)); })}; invoke(t63704, NM(476), SITE(39397), t63705, uint32_t(5)); }); });
(void)({ const Value t63708 = P15_34292; ({ const Value t63709[] = {Value((-w_34295)), Value(((h4_34294 - 0.75) + 0.5)), Value((2.0 * w_34295)), Value(0.28), ({ const Value t63710[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34293, undefined, t63710, uint32_t(1)); }), Value(false)}; invoke(t63708, NM(476), SITE(39398), t63709, uint32_t(6)); }); });
if (!equal(get(o_34288, NM(417), SITE(39399)), Value(false))) {
(void)({ const Value t63711 = P15_34292; ({ const Value t63712[] = {Value((-w_34295)), Value(2.95), Value((2.0 * w_34295)), Value(0.34), ({ const Value t63713[] = {q2_34284}; call(f3_34293, undefined, t63713, uint32_t(1)); }), Value(false)}; invoke(t63711, NM(476), SITE(39400), t63712, uint32_t(6)); }); });
}
(void)({ const Value t63714 = P15_34292; ({ const Value t63715[] = {Value(((-w_34295) + 0.5)), Value(0.1), Value(((2.0 * w_34295) - 1.0)), Value(0.5), ({ const Value t63716[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34293, undefined, t63716, uint32_t(1)); }), Value(false)}; invoke(t63714, NM(476), SITE(39401), t63715, uint32_t(6)); }); });
Value g_34296 = ({ const Value t63717[] = {({ const Value t63718 = K2_34280; ({ const Value t63719[] = {({ const Value t63720 = L5_34290; ({ const Value t63721[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63720, NM(193), SITE(39402), t63721, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63722[] = {K2_34280}; call(G.eve3_3916, undefined, t63722, uint32_t(1)); }))))}; invoke(t63718, NM(556), SITE(39403), t63719, uint32_t(3)); }); })}; call(css12_34291, undefined, t63717, uint32_t(1)); });
(void)({ const Value t63723 = c2_34289; invoke(t63723, NM(119), SITE(39404), nullptr, uint32_t(0)); });
{ double j_34297 = 0.0;
for (; (j_34297 < 4.0); (j_34297 = (j_34297 + 1.0))) {
{
double a2_34298 = (((-w_34295) + 1.6) + (j_34297 * 4.95));
(void)({ const Value t63725 = c2_34289; ({ const Value t63726[] = {({ const Value t63727 = P15_34292; ({ const Value t63728[] = {Value((a2_34298 + 1.9))}; invoke(t63727, NM(477), SITE(39405), t63728, uint32_t(1)); }); }), ({ const Value t63729 = P15_34292; ({ const Value t63730[] = {Value(2.72)}; invoke(t63729, NM(560), SITE(39406), t63730, uint32_t(1)); }); }), Value((2.0 * m3_34283)), Value((1.05 * m3_34283))}; invoke(t63725, NM(120), SITE(39407), t63726, uint32_t(4)); }); });
}
} }
(void)({ const Value t63731 = g_34296; set(c2_34289, NM(27), t63731, SITE(39408)); t63731; });
(void)({ const Value t63732 = c2_34289; invoke(t63732, NM(204), SITE(39409), nullptr, uint32_t(0)); });
(void)({ const Value t63733 = c2_34289; invoke(t63733, NM(119), SITE(39410), nullptr, uint32_t(0)); });
{ double j_34299 = 0.0;
for (; (j_34299 < 4.0); (j_34299 = (j_34299 + 1.0))) {
{
double a2_34300 = (((-w_34295) + 1.5) + (j_34299 * 4.95));
(void)({ const Value t63735 = c2_34289; ({ const Value t63736[] = {({ const Value t63737 = P15_34292; ({ const Value t63738[] = {Value(a2_34300)}; invoke(t63737, NM(477), SITE(39411), t63738, uint32_t(1)); }); }), ({ const Value t63739 = P15_34292; ({ const Value t63740[] = {Value(2.75)}; invoke(t63739, NM(560), SITE(39412), t63740, uint32_t(1)); }); }), Value((0.62 * m3_34283)), Value((1.1 * m3_34283))}; invoke(t63735, NM(120), SITE(39413), t63736, uint32_t(4)); }); });
(void)({ const Value t63741 = c2_34289; ({ const Value t63742[] = {({ const Value t63743 = P15_34292; ({ const Value t63744[] = {Value((a2_34300 + 0.7))}; invoke(t63743, NM(477), SITE(39414), t63744, uint32_t(1)); }); }), ({ const Value t63745 = P15_34292; ({ const Value t63746[] = {Value(2.75)}; invoke(t63745, NM(560), SITE(39415), t63746, uint32_t(1)); }); }), Value((0.62 * m3_34283)), Value((1.1 * m3_34283))}; invoke(t63741, NM(120), SITE(39416), t63742, uint32_t(4)); }); });
}
} }
(void)({ const Value t63747 = c2_34289; invoke(t63747, NM(204), SITE(39417), nullptr, uint32_t(0)); });
if ((m3_34283 > 4.0)) {
{
Value l_34301 = Value(array());
{ double j_34302 = 0.0;
for (; (j_34302 < 4.0); (j_34302 = (j_34302 + 1.0))) {
{
double a2_34303 = (((-w_34295) + 1.42) + (j_34302 * 4.95));
(void)({ const Value t63749 = P15_34292; ({ const Value t63750[] = {Value(a2_34303), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34288, NM(417), SITE(39418)), Value(false)) ? ({ const Value t63751[] = {q2_34284}; call(f3_34293, undefined, t63751, uint32_t(1)); }) : TX(308))}; invoke(t63749, NM(476), SITE(39419), t63750, uint32_t(5)); }); });
if (!equal(get(o_34288, NM(417), SITE(39420)), Value(false))) {
(void)({ const Value t63752 = P15_34292; ({ const Value t63753[] = {Value(a2_34303), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63754[] = {q2_34284}; call(f3_34293, undefined, t63754, uint32_t(1)); }), Value(false)}; invoke(t63752, NM(476), SITE(39421), t63753, uint32_t(6)); }); });
}
(void)({ const Value t63755 = l_34301; ({ const Value t63756[] = {listed({listed({Value((a2_34303 + 0.74)), Value(0.7)}), listed({Value((a2_34303 + 0.74)), Value(2.9)})})}; invoke(t63755, NM(2), SITE(39422), t63756, uint32_t(1)); }); });
}
} }
(void)({ const Value t63757 = P15_34292; ({ const Value t63758[] = {l_34301, ({ const Value t63759[] = {get(K2_34280, NM(49), SITE(39423)), Value(0.4)}; call(css12_34291, undefined, t63759, uint32_t(2)); }), Value(0.7)}; invoke(t63757, NM(210), SITE(39424), t63758, uint32_t(3)); }); });
}
}
if (truthy(end2_34286)) {
{
double d_34304 = (end2_34286 * num(dir_34285));
(void)({ const Value t63760 = P15_34292; ({ const Value t63761[] = {listed({listed({Value((d_34304 * w_34295)), Value(0.5)}), listed({Value((d_34304 * (w_34295 + 0.1))), Value((h4_34294 - 0.3))}), listed({Value((d_34304 * (w_34295 - 1.0))), Value((h4_34294 - 0.3))}), listed({Value((d_34304 * (w_34295 - 1.0))), Value(0.5)})}), ({ const Value t63762[] = {q2_34284}; call(f3_34293, undefined, t63762, uint32_t(1)); })}; invoke(t63760, NM(562), SITE(39425), t63761, uint32_t(2)); }); });
(void)({ const Value t63763 = P15_34292; ({ const Value t63764[] = {listed({listed({Value((d_34304 * (w_34295 + 0.08))), Value(1.6)}), listed({Value((d_34304 * (w_34295 + 0.08))), Value(3.0)}), listed({Value((d_34304 * (w_34295 - 0.8))), Value(3.0)}), listed({Value((d_34304 * (w_34295 - 0.8))), Value(1.6)})}), ({ const Value t63765[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34293, undefined, t63765, uint32_t(1)); })}; invoke(t63763, NM(562), SITE(39426), t63764, uint32_t(2)); }); });
if (less(({ const Value t63766[] = {K2_34280}; call(G.eve3_3916, undefined, t63766, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63767[] = {K2_34280, ({ const Value t63768 = P15_34292; ({ const Value t63769[] = {Value((d_34304 * w_34295))}; invoke(t63768, NM(477), SITE(39427), t63769, uint32_t(1)); }); }), ({ const Value t63770 = P15_34292; ({ const Value t63771[] = {Value(1.2)}; invoke(t63770, NM(560), SITE(39428), t63771, uint32_t(1)); }); }), Value((((end2_34286 > 0.0) ? 5.0 : 2.0) * m3_34283)), ((end2_34286 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3900), Value((0.7 * num(({ const Value t63772[] = {K2_34280}; call(G.eve3_3916, undefined, t63772, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t63767, uint32_t(6)); });
}
}
}
if ((Jmod(e_34287, 3.0) == 1.0)) {
(void)({ const Value t63773 = P15_34292; ({ const Value t63774[] = {listed({listed({listed({Value((-1.4)), Value(h4_34294)}), listed({Value(0.0), Value((h4_34294 + 1.3))}), listed({Value(1.4), Value(h4_34294)})}), listed({listed({Value((-0.9)), Value((h4_34294 + 1.3))}), listed({Value(0.9), Value((h4_34294 + 1.3))})})}), ({ const Value t63775[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34293, undefined, t63775, uint32_t(1)); }), Value(1.2)}; invoke(t63773, NM(210), SITE(39429), t63774, uint32_t(3)); }); });
}
return undefined;
}
// poles 123898
Value f3908(Value K2_34319) { Globals& G = *now_; 
const Value t63808 = K2_34319; needObject(t63808); Value PX_34320 = get(t63808, NM(592), SITE(39440)); Value PY_34321 = get(t63808, NM(593), SITE(39441)); Value f3_34322 = get(t63808, NM(116), SITE(39442)); Value dz_34323 = get(t63808, NM(587), SITE(39443)); Value world_34324 = get(t63808, NM(500), SITE(39444)); Value c2_34325 = get(t63808, NM(186), SITE(39445)); Value z_34326 = add(get(K2_34319, NM(1598), SITE(39446)), Value(3.2)); double m3_34327 = (num(f3_34322) / num(add(z_34326, dz_34323))); double G23_34328 = 31.0; double a2_34329 = std::floor(((num(get(K2_34319, NM(498), SITE(39447))) - 40.0) / G23_34328)); double b_34330 = std::ceil((num(add(get(K2_34319, NM(499), SITE(39448)), Value(40.0))) / G23_34328)); Value f__34331 = ({ const Value t63809[] = {K2_34319}; call(G.near6_3183, undefined, t63809, uint32_t(1)); }); Value wire4_34332 = ({ const Value t63810 = K2_34319; ({ const Value t63811[] = {get(K2_34319, NM(49), SITE(39449)), Value(0.62)}; invoke(t63810, NM(555), SITE(39450), t63811, uint32_t(2)); }); });
{ Box* i_34336 = box(Value(a2_34329));
for (bool t63812 = false;; t63812 = true) { if (t63812) { i_34336 = box(i_34336->v); (i_34336->v = Value((num(i_34336->v) + 1.0)));
 } if (!less(i_34336->v, Value(b_34330), 2)) break;
{
double X_34337 = ((num(i_34336->v) * G23_34328) + 4.0);
if (!truthy(f3909(X_34337, K2_34319))) {
continue;
}
Value P15_34338 = ({ const Value t63813[] = {K2_34319, ({ const Value t63814[] = {Value(X_34337), z_34326}; call(PX_34320, undefined, t63814, uint32_t(2)); }), ({ const Value t63815[] = {({ const Value t63816 = world_34324; ({ const Value t63817[] = {Value(X_34337)}; invoke(t63816, NM(42), SITE(39451), t63817, uint32_t(1)); }); }), z_34326}; call(PY_34321, undefined, t63815, uint32_t(2)); }), Value(m3_34327)}; call(G.pen6_3907, undefined, t63813, uint32_t(4)); }); Value q2_34340 = ({ const Value t63818[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34331, undefined, t63818, uint32_t(1)); }); double H7_34341 = 10.4;
if (truthy(f3909((X_34337 + G23_34328), K2_34319))) {
{
Value l_34343 = Value(array()); double dy_34344 = ({ Value t63823 = ({ const Value t63819 = world_34324; ({ const Value t63820[] = {Value((X_34337 + G23_34328))}; invoke(t63819, NM(42), SITE(39452), t63820, uint32_t(1)); }); }); (num(t63823) - num(({ const Value t63821 = world_34324; ({ const Value t63822[] = {Value(X_34337)}; invoke(t63821, NM(42), SITE(39453), t63822, uint32_t(1)); }); }))); });
for (Walk t63824(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63824.next();) { const Value t63825 = listOf(t63824.now()); Value h4_34345 = element(t63825, 0.0); Value sag_34346 = element(t63825, 1.0);
{
Value w_34347 = Value(array());
{ double e_34348 = 0.0;
for (; (e_34348 <= 6.0); (e_34348 = (e_34348 + 1.0))) {
{
double u_34349 = (e_34348 / 6.0);
(void)({ const Value t63827 = w_34347; ({ const Value t63828[] = {listed({Value((u_34349 * G23_34328)), Value(({ Value t63829 = add(h4_34345, Value((dy_34344 * u_34349))); (num(t63829) - (((num(sag_34346) * 4.0) * u_34349) * (1.0 - u_34349))); }))})}; invoke(t63827, NM(2), SITE(39454), t63828, uint32_t(1)); }); });
}
} }
(void)({ const Value t63830 = l_34343; ({ const Value t63831[] = {w_34347}; invoke(t63830, NM(2), SITE(39455), t63831, uint32_t(1)); }); });
}
}
(void)({ const Value t63832 = P15_34338; ({ const Value t63833[] = {l_34343, wire4_34332, Value(0.9)}; invoke(t63832, NM(210), SITE(39456), t63833, uint32_t(3)); }); });
if (less(f3910(1.0, world_34324, i_34336), Value(0.7), 0)) {
(void)({ const Value t63834 = P15_34338; ({ const Value t63835[] = {listed({listed({listed({Value((G23_34328 * 0.3)), Value((6.6 + (dy_34344 * 0.3)))}), listed({Value((G23_34328 * 0.34)), Value(5.2)}), listed({Value((G23_34328 * 0.42)), Value(4.4)})})}), wire4_34332, Value(0.7)}; invoke(t63834, NM(210), SITE(39457), t63835, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63836 = P15_34338; ({ const Value t63837[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34341)}), listed({Value(0.11), Value(H7_34341)}), listed({Value(0.17), Value(0.0)})}), q2_34340}; invoke(t63836, NM(562), SITE(39458), t63837, uint32_t(2)); }); });
(void)({ const Value t63838 = P15_34338; ({ const Value t63839[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63840[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34331, undefined, t63840, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34327)))}; invoke(t63838, NM(210), SITE(39459), t63839, uint32_t(3)); }); });
if (less(f3910(2.0, world_34324, i_34336), Value(0.55), 0)) {
{
(void)({ const Value t63841 = P15_34338; ({ const Value t63842[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63843[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34331, undefined, t63843, uint32_t(1)); })}; invoke(t63841, NM(476), SITE(39460), t63842, uint32_t(5)); }); });
(void)({ const Value t63844 = P15_34338; ({ const Value t63845[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63846[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34331, undefined, t63846, uint32_t(1)); })}; invoke(t63844, NM(476), SITE(39461), t63845, uint32_t(5)); }); });
}
}
(void)({ const Value t63847 = P15_34338; ({ const Value t63848[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63849[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34331, undefined, t63849, uint32_t(1)); }), Value(false)}; invoke(t63847, NM(476), SITE(39462), t63848, uint32_t(6)); }); });
if (less(f3910(3.0, world_34324, i_34336), Value(0.4), 0)) {
(void)({ const Value t63850[] = {K2_34319, P15_34338, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63851[] = {listed({TX(2446), TX(2447), TX(2448), TX(2449), TX(2450), TX(2451)}), f3910(4.0, world_34324, i_34336)}; call(G.pickOf3_3971, undefined, t63851, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(625), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3922, undefined, t63850, uint32_t(9)); });
}
if (less(f3910(5.0, world_34324, i_34336), Value(0.6), 0)) {
{
(void)({ const Value t63852 = P15_34338; ({ const Value t63853[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34340, Value(1.4)}; invoke(t63852, NM(210), SITE(39463), t63853, uint32_t(3)); }); });
if (less(({ const Value t63854[] = {K2_34319}; call(G.eve3_3916, undefined, t63854, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63855[] = {K2_34319, ({ const Value t63856 = P15_34338; ({ const Value t63857[] = {Value(1.2)}; invoke(t63856, NM(477), SITE(39464), t63857, uint32_t(1)); }); }), ({ const Value t63858 = P15_34338; ({ const Value t63859[] = {Value(5.6)}; invoke(t63858, NM(560), SITE(39465), t63859, uint32_t(1)); }); }), Value((3.0 * m3_34327)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63860[] = {K2_34319}; call(G.eve3_3916, undefined, t63860, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t63855, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 130057
Value w4178(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36299 = c[0]; 
return ({ const Value t68199[] = {sc_36224, get(e_36299, NM(1199), SITE(41985))}; call(G.A__4220, undefined, t68199, uint32_t(2)); });
}
// function 130204
Value w4216(const Call& c) { (void)c;     Value l_36497 = c[0]; 
return element(l_36497, (num(lengthOf(l_36497, SITE(42241))) - 2.0));
}
// function 130490
Value w4264(const Call& c) { (void)c;   const double X_36945 = num(c.fn->held_()[0]);  Value q2_36961 = c[0]; 
return Value(((X_36945 > (num(get(q2_36961, NM(103), SITE(42721))) - 14.0)) && less(Value(X_36945), add(get(q2_36961, NM(101), SITE(42722)), Value(14.0)), 0)));
}
// function 130731
Value w4308(const Call& c) { (void)c;   const Value P15_37255 = c.fn->held_()[0];  Value d_37269 = c[0]; 
return Value(less(d_37269, get(get(P15_37255, NM(1199), SITE(43051)), NM(428), SITE(43052)), 0));
}
// tone3 131194
double f4342(Value e_37506) { 
return (0.9 + (0.2 * Jmod((num(e_37506) * 0.618), 1.0)));
}
// stroke 134747
Value f4463(Value a3_38563, Value b2_38564, double w_38565, Value c2_38566, double z_38567, double v_38568, Value out10_38494) { if (missing(v_38568)) v_38568 = w_38565; 
return f4462(listed({listed({element(a3_38563, 0.0), Value((num(element(a3_38563, 1.0)) - (w_38565 / 2.0)))}), listed({element(b2_38564, 0.0), Value((num(element(b2_38564, 1.0)) - (v_38568 / 2.0)))}), listed({element(b2_38564, 0.0), add(element(b2_38564, 1.0), Value((v_38568 / 2.0)))}), listed({element(a3_38563, 0.0), add(element(a3_38563, 1.0), Value((w_38565 / 2.0)))})}), c2_38566, z_38567, undefined, out10_38494);
}
// function 137840
Value w4639(const Call& c) { (void)c;   const Value z_39784 = c.fn->held_()[0]; const double ha_39795 = num(c.fn->held_()[1]); const double hb_39796 = num(c.fn->held_()[2]); const Value a2_39793 = c.fn->held_()[3]; const Value b_39794 = c.fn->held_()[4];  Value v_39806 = c[0]; 
return listed({element(v_39806, 0.0), element(v_39806, 1.0), Value((num(z_39784) - num(f4638(element(v_39806, 0.0), ha_39795, hb_39796, a2_39793, b_39794))))});
}
// function 137841
Value w4640(const Call& c) { (void)c;   const Value z_39784 = c.fn->held_()[0]; const double ha_39795 = num(c.fn->held_()[1]); const double hb_39796 = num(c.fn->held_()[2]); const Value a2_39793 = c.fn->held_()[3]; const Value b_39794 = c.fn->held_()[4];  Value v_39807 = c[0]; 
return listed({element(v_39807, 0.0), element(v_39807, 1.0), add(z_39784, f4638(element(v_39807, 0.0), ha_39795, hb_39796, a2_39793, b_39794))});
}
// yy 138030
Value f4684(Value v_40062, Value xx_40052, Value t_40039, Value ax0_40046) { Globals& G = *now_; 
return ({ const Value t74333[] = {Value(f4683(xx_40052, true, t_40039)), get(t_40039, NM(369), SITE(45969)), Value(({ double t74335 = (num(v_40062) - num(xx_40052)); (t74335 / ({ const double t74334 = (num(ax0_40046) - num(xx_40052)); truthy(t74334) ? t74334 : 1.0; })); }))}; call(G.mix3_265, undefined, t74333, uint32_t(3)); });
}
// function 138040
Value w4685(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40057 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40065 = c[0]; Value h4_40066 = c[1]; Value b_40067 = c[2]; 
return listed({Value((num(b_40067) - num(B14_39723->v))), Value(({ double t74336 = (num(a2_40065) - num(x_40054->v)); Jhypot(t74336, (num(h4_40066) - num(y_40057->v))); }))});
}
// settle 138374
Value f4729(Value sc_40297, Value i_40298, Value out10_40299, Value p_40300, Value what_40301, Value swim2_40302) { Globals& G = *now_; 
Value f3_40303 = get(i_40298, NM(655), SITE(46327)); Value c2_40304 = get(i_40298, NM(1821), SITE(46328)); Value sg_40305 = get(i_40298, NM(271), SITE(46329)); Value q2_40306 = get(i_40298, NM(806), SITE(46330)); Value H7_40307 = ({ const Value t74747[] = {what_40301}; call(G.hintOf_4539, undefined, t74747, uint32_t(1)); }); Value edge8_40308 = (less(sg_40305, Value(0.0), 0) ? get(p_40300, NM(1070), SITE(46331)) : get(p_40300, NM(1788), SITE(46332)));
(void)f4725(f3_40303);
double wide4_40309 = ({ double t74748 = (-num(get(f3_40303, NM(321), SITE(46333)))); Jmax(t74748, num(get(f3_40303, NM(322), SITE(46334)))); }); Value z0_40310 = (less(sg_40305, Value(0.0), 0) ? add(Value(30.0), get(p_40300, NM(1070), SITE(46335))) : Value(35.6));
Value off3_40311 = Value(Jmax(2.5, (num(get(q2_40306, NM(493), SITE(46336))) - num(z0_40310))));
double room9_40312 = Jmax(4.0, (num(off3_40311) - 3.0));
Box* phi_40313 = box(({ const Value t74749 = get(H7_40307, NM(639), SITE(46337)); !t74749.none() ? t74749 : Value(0.62); }));
if (((wide4_40309 * std::sin(num(phi_40313->v))) > room9_40312)) {
(void)(phi_40313->v = Value(std::asin(num(({ const Value t74750[] = {Value((room9_40312 / wide4_40309))}; call(G.clamp4_264, undefined, t74750, uint32_t(1)); })))));
}
if (less(sg_40305, Value(0.0), 0)) {
for (Walk t74751(({ const Value t74756 = ({ Value t74753; t74753 = ({ const Value t74754 = get(sc_40297, NM(342), SITE(46338)); if (t74754.none()) goto L74752; ({ const Value t74755[] = {Value((num(get(i_40298, NM(477), SITE(46339))) - 60.0)), add(get(i_40298, NM(477), SITE(46340)), Value(60.0))}; invoke(t74754, NM(450), SITE(46341), t74755, uint32_t(2)); }); }); L74752: t74753; }); truthy(t74756) ? t74756 : Value(array()); })); t74751.next();) { Value l_40337 = t74751.now();
{
bool back6_40338 = ({ Value t74757 = get(l_40337, NM(493), SITE(46342)); less(t74757, get(q2_40306, NM(493), SITE(46343)), 1); }); double gap3_40339 = (({ double t74759 = std::fabs(({ Value t74758 = get(l_40337, NM(493), SITE(46344)); (num(t74758) - num(get(q2_40306, NM(493), SITE(46345)))); })); (t74759 - num(get(l_40337, NM(62), SITE(46346)))); }) - 2.0);
while ((less(phi_40313->v, Value(0.05), 1) && less(({ const Value t74760 = global(NM(14), SITE(46347)); ({ Arr* t74761 = array(1); spread(t74761, ({ const Value t74762 = get(f3_40303, NM(117), SITE(46348)); ({ const Value t74763[] = {Value(function(w4730, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40313), 0), Value(back6_40338)}, 2))}; invoke(t74762, NM(16), SITE(46349), t74763, uint32_t(1)); }); })); const Value t74761r = invoke(t74760, NM(130), SITE(46350), t74761->a, uint32_t(t74761->n)); keep(t74761); t74761r; }); }), Value(gap3_40339), 1))) {
(void)(phi_40313->v = Value((num(phi_40313->v) * 0.7)));
}
if ((back6_40338 && less(phi_40313->v, Value(0.05), 2))) {
{
Value o_40341 = add(({ double t74764 = (num(get(l_40337, NM(493), SITE(46351))) - num(z0_40310)); add(Value(t74764), get(l_40337, NM(62), SITE(46352))); }), Value(3.0)); Value h4_40342 = ({ const Value t74765 = sc_40297; ({ const Value t74766[] = {get(i_40298, NM(477), SITE(46353)), add(({ Value t74767 = get(l_40337, NM(493), SITE(46354)); add(t74767, get(l_40337, NM(62), SITE(46355))); }), Value(14.0))}; invoke(t74765, NM(12), SITE(46356), t74766, uint32_t(2)); }); });
if (equal(({ const Value t74768 = sc_40297; ({ const Value t74769[] = {get(i_40298, NM(477), SITE(46357)), add(({ Value t74770 = get(l_40337, NM(493), SITE(46358)); add(t74770, get(l_40337, NM(62), SITE(46359))); }), Value(14.0)), h4_40342}; invoke(t74768, NM(1597), SITE(46360), t74769, uint32_t(3)); }); }), null)) {
(void)(off3_40311 = o_40341);
} else {
{
Value k_40343 = ({ const Value t74771[] = {Value((gap3_40339 / num(({ const Value t74772 = global(NM(14), SITE(46361)); ({ Arr* t74773 = array(1); spread(t74773, ({ const Value t74774 = get(f3_40303, NM(117), SITE(46362)); ({ const Value t74775[] = {Value(function(w4731, "", 1, {}, 2))}; invoke(t74774, NM(16), SITE(46363), t74775, uint32_t(1)); }); })); const Value t74773r = invoke(t74772, NM(130), SITE(46364), t74773->a, uint32_t(t74773->n)); keep(t74773); t74773r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74771, uint32_t(3)); });
if (!truthy(get(f3_40303, NM(999), SITE(46365)))) {
for (Walk t74776(get(f3_40303, NM(117), SITE(46366))); t74776.next();) { Value s2_40345 = t74776.now();
{
(void)({ const Value t74777 = s2_40345; const Value t74779 = get(t74777, NM(129), SITE(46367)); const double t74780 = (num(t74779) * num(k_40343)); set(t74777, NM(129), Value(t74780), SITE(46368)); t74780; });
(void)({ const Value t74781 = s2_40345; const Value t74783 = get(t74781, NM(1079), SITE(46369)); const double t74784 = (num(t74783) * num(k_40343)); set(t74781, NM(1079), Value(t74784), SITE(46370)); t74784; });
}
}
}
(void)({ const bool t74785 = true; set(f3_40303, NM(999), Value(t74785), SITE(46371)); t74785; });
}
}
}
}
}
}
}
double cs2_40314 = std::cos(num(phi_40313->v)); double sn_40315 = std::sin(num(phi_40313->v));
double near14_40318 = (-1000000000.0);
for (Walk t74786(get(f3_40303, NM(117), SITE(46372))); t74786.next();) { Value s2_40350 = t74786.now();
for (Walk t74787(listed({get(s2_40350, NM(321), SITE(46373)), get(s2_40350, NM(322), SITE(46374))})); t74787.next();) { Value x_40351 = t74787.now();
for (Walk t74788(listed({get(s2_40350, NM(129), SITE(46375)), ({ Value t74789 = get(s2_40350, NM(129), SITE(46376)); add(t74789, get(s2_40350, NM(1079), SITE(46377))); })})); t74788.next();) { Value b_40352 = t74788.now();
(void)(near14_40318 = ({ double t74791 = near14_40318; Jmax(t74791, ({ double t74790 = (-num(sg_40305)); (t74790 * f4733(x_40351, b_40352, sn_40315, sg_40305, cs2_40314)); })); }));
}
}
}
for (Walk t74792(get(f3_40303, NM(1534), SITE(46378))); t74792.next();) { Value l_40353 = t74792.now();
for (Walk t74793(listed({element(l_40353, 0.0), element(l_40353, 2.0)})); t74793.next();) { Value x_40354 = t74793.now();
(void)(near14_40318 = ({ double t74795 = near14_40318; Jmax(t74795, ({ double t74794 = (-num(sg_40305)); (t74794 * f4733(x_40354, element(l_40353, 4.0), sn_40315, sg_40305, cs2_40314)); })); }));
}
}
double free4_40319 = 2.8;
{ double x_40355 = (-24.0);
for (; (x_40355 <= 24.0); (void)(x_40355 = (x_40355 + 8.0))) {
(void)(free4_40319 = ({ double t74808 = free4_40319; double t74809 = (truthy(({ Value t74798; t74798 = ({ const Value t74799 = get(sc_40297, NM(271), SITE(46379)); if (t74799.none()) goto L74797; ({ const Value t74800[] = {({ Value t74801 = get(i_40298, NM(477), SITE(46380)); add(t74801, Value(x_40355)); }), sg_40305}; invoke(t74799, NM(763), SITE(46381), t74800, uint32_t(2)); }); }); L74797: t74798; })) ? 4.2 : 0.0); Jmax(Jmax(t74808, t74809), num(add(({ const Value t74807 = ({ Value t74803; t74803 = ({ const Value t74804 = get(sc_40297, NM(271), SITE(46382)); if (t74804.none()) goto L74802; ({ const Value t74805[] = {({ Value t74806 = get(i_40298, NM(477), SITE(46383)); add(t74806, Value(x_40355)); }), sg_40305}; invoke(t74804, NM(1504), SITE(46384), t74805, uint32_t(2)); }); }); L74802: t74803; }); truthy(t74807) ? t74807 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40320 = (num(sg_40305) * num(add(edge8_40308, Value(({ Value t74811 = off3_40311; Jmax(num(t74811), ({ double t74810 = near14_40318; (t74810 + free4_40319); })); }))))); Value l0_40321 = ({ const Value t74812[] = {p_40300, Value(lat2_40320)}; call(G.lay3_4159, undefined, t74812, uint32_t(2)); }); Value X_40322 = ({ Value t74813 = get(p_40300, NM(7), SITE(46385)); add(t74813, element(l0_40321, 0.0)); }); Value Z7_40323 = ({ Value t74814 = get(p_40300, NM(493), SITE(46386)); add(t74814, element(l0_40321, 1.0)); }); Value fx2_40324 = get(p_40300, NM(126), SITE(46387)); double fz_40325 = (-num(get(p_40300, NM(186), SITE(46388)))); Value rx_40326 = get(p_40300, NM(186), SITE(46389)); Value rz_40327 = get(p_40300, NM(126), SITE(46390));
Value ex_40328 = listed({Value(({ double t74815 = ((less(sg_40305, Value(0.0), 0) ? cs2_40314 : (-cs2_40314)) * num(fx2_40324)); (t74815 + (sn_40315 * num(rx_40326))); })), Value(({ double t74816 = ((less(sg_40305, Value(0.0), 0) ? cs2_40314 : (-cs2_40314)) * fz_40325); (t74816 + (sn_40315 * num(rz_40327))); }))}); Value eb_40329 = listed({Value(({ double t74817 = ((less(sg_40305, Value(0.0), 0) ? (-cs2_40314) : cs2_40314) * num(rx_40326)); (t74817 + (sn_40315 * num(fx2_40324))); })), Value((((less(sg_40305, Value(0.0), 0) ? (-cs2_40314) : cs2_40314) * num(rz_40327)) + (sn_40315 * fz_40325)))});
Value lots_40331 = construct(global(NM(679), SITE(46391)), nullptr, uint32_t(0));
for (Walk t74818(get(f3_40303, NM(117), SITE(46392))); t74818.next();) { Value s2_40358 = t74818.now();
if (!truthy(get(s2_40358, NM(176), SITE(46393)))) {
{
Value e_40359 = ({ const Value t74819 = lots_40331; ({ const Value t74820[] = {get(s2_40358, NM(1314), SITE(46394))}; invoke(t74819, NM(75), SITE(46395), t74820, uint32_t(1)); }); });
if (!truthy(e_40359)) {
(void)({ const Value t74821 = lots_40331; ({ const Value t74822[] = {get(s2_40358, NM(1314), SITE(46396)), (e_40359 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74821, NM(76), SITE(46397), t74822, uint32_t(2)); }); });
}
for (Walk t74823(listed({Value(0.0), Value(0.5), Value(1.0)})); t74823.next();) { Value u_40360 = t74823.now();
for (Walk t74824(listed({Value(0.0), Value(0.5), Value(1.0)})); t74824.next();) { Value v_40361 = t74824.now();
{
Value h4_40362 = ({ Value t74827 = ({ const Value t74825[] = {get(s2_40358, NM(321), SITE(46398)), get(s2_40358, NM(322), SITE(46399)), u_40360}; call(G.mix3_265, undefined, t74825, uint32_t(3)); }); f4734(t74827, ({ Value t74826 = get(s2_40358, NM(129), SITE(46400)); add(t74826, Value((num(get(s2_40358, NM(1079), SITE(46401))) * num(v_40361)))); }), swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315); });
(void)({ Value t74829 = e_40359; ({ const double t74828 = Jmin(num(element(e_40359, 0.0)), num(h4_40362)); put(t74829, Value(0.0), Value(t74828)); t74828; }); });
(void)({ Value t74831 = e_40359; ({ const double t74830 = Jmax(num(element(e_40359, 1.0)), num(h4_40362)); put(t74831, Value(1.0), Value(t74830)); t74830; }); });
}
}
}
}
}
}
for (Walk t74832(({ const Value t74833 = lots_40331; invoke(t74833, NM(1415), SITE(46402), nullptr, uint32_t(0)); })); t74832.next();) { Value e_40363 = t74832.now();
{
(void)({ const double t74836 = ({ Value t74835 = element(e_40363, 1.0); (num(t74835) - Jmin(0.6, (({ Value t74834 = element(e_40363, 1.0); (num(t74834) - num(element(e_40363, 0.0))); }) * 0.3))); }); put(e_40363, Value(2.0), Value(t74836)); t74836; });
}
}

Value sa_40334 = f4736(4.0, 0.0, swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315); Value sb_40335 = f4736(0.0, 4.0, swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315); Value lean6_40336 = listed({Value(({ double t74837 = (num(element(ex_40328, 0.0)) * num(sa_40334)); (t74837 + (num(element(eb_40329, 0.0)) * num(sb_40335))); })), Value(({ double t74838 = (num(element(ex_40328, 1.0)) * num(sa_40334)); (t74838 + (num(element(eb_40329, 1.0)) * num(sb_40335))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40320)), Value(near14_40318), phi_40313->v, Value(lat2_40320), ex_40328, eb_40329, lean6_40336, listed({rx_40326, rz_40327}), Value(function(w4737, "body", 1, {lots_40331, out10_40299, ex_40328, eb_40329, H7_40307, swim2_40302, sc_40297, X_40322, Z7_40323, i_40298, sg_40305, Value(cs2_40314), Value(sn_40315)}, 2)), Value(function(w4739, "sheet", 3, {f3_40303, lots_40331, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, swim2_40302, sc_40297, i_40298, sg_40305, Value(cs2_40314), Value(sn_40315)}, 2))});
}
// y 138685
Value f4779(Value i_40626, Value Y_40612, double s2_40616) { 
return add(Y_40612, Value((s2_40616 * num(add(i_40626, Value(0.65))))));
}
// across 139679
Value w4823(const Call& c) { (void)c;   const Value WAY7_40892 = c.fn->held_()[0];   
return WAY7_40892;
}
// function 140868
Value w4999(const Call& c) { (void)c;     Value v_42077 = c[0]; 
return Value((num(v_42077) * 0.95));
}
// paint4 144545
Value f5111(Value z_42687, double y_42688, double sideY_42511, double kS_42510, double y02_42682, double wide4_42681, Value seen4_42683, Value P05_42680) { 
double q2_42689 = ((((Jround(((sideY_42511 - 3.0) - (y_42688 * kS_42510))) - y02_42682) * wide4_42681) + Jround((num(add(Value(3.0), z_42687)) * kS_42510))) * 4.0); Value v_42690 = listed({element(seen4_42683, q2_42689), element(seen4_42683, (q2_42689 + 1.0)), element(seen4_42683, (q2_42689 + 2.0))});
return (less(({ const Value t79299 = global(NM(14), SITE(49242)); ({ Arr* t79300 = array(1); spread(t79300, ({ const Value t79301 = v_42690; ({ const Value t79302[] = {Value(function(w5112, "", 2, {P05_42680}, 2))}; invoke(t79301, NM(16), SITE(49243), t79302, uint32_t(1)); }); })); const Value t79300r = invoke(t79299, NM(130), SITE(49244), t79300->a, uint32_t(t79300->n)); keep(t79300); t79300r; }); }), Value(30.0), 0) ? v_42690 : null);
}
// function 144618
Value w5124(const Call& c) { (void)c;   const Value u_42804 = c.fn->held_()[0];  Value v_42805 = c[0]; 
return Value((std::fabs((num(v_42805) - num(u_42804))) > 0.003));
}
// N8 144876
Value f5196(double t_43096) { 
return listed({Value(0.0), Value(std::sin(t_43096)), Value(std::cos(t_43096))});
}
// e 145069
double f5226(double v_43376) { 
return (Jsign(v_43376) * Jpow(std::fabs(v_43376), 0.62));
}
// pools3 147724
Value f5313(Value A3_43859, Value s2_43860, double from4_43861, double rain2_43862, Value L5_43863) { Globals& G = *now_; 
Value X_43864 = get(get(A3_43859, NM(4), SITE(49805)), NM(693), SITE(49806));
if (truthy(({ const Value t80400 = ({ const bool t80399 = !truthy(({ Value t80397; t80397 = ({ const Value t80398 = X_43864; if (t80398.none()) goto L80396; get(t80398, NM(1978), SITE(49807)); }); L80396: t80397; })); t80399 ? Value(t80399) : get(get(A3_43859, NM(4), SITE(49808)), NM(482), SITE(49809)); }); truthy(t80400) ? t80400 : get(A3_43859, NM(606), SITE(49810)); }))) {
return undefined;
}
Value l_43865 = ({ const Value t80401 = X_43864; ({ const Value t80402[] = {Value(from4_43861), add(s2_43860, Value(G.SEEN5_4884))}; invoke(t80401, NM(1978), SITE(49811), t80402, uint32_t(2)); }); }); Value f3_43866 = ({ const Value t80403 = X_43864; ({ const Value t80404[] = {Value(from4_43861), add(s2_43860, Value(G.SEEN5_4884))}; invoke(t80403, NM(1979), SITE(49812), t80404, uint32_t(2)); }); }); Value gl_43867 = get(A3_43859, NM(522), SITE(49813)); Value g_43868 = get(gl_43867, NM(127), SITE(49814)); Value T6_43869 = get(A3_43859, NM(1561), SITE(49815)); Value E2_43870 = get(A3_43859, NM(287), SITE(49816));
(void)({ const Value t80405 = l_43865; set(A3_43859, NM(1980), t80405, SITE(49817)); t80405; });
if ((!truthy(lengthOf(l_43865, SITE(49818))) && !truthy(lengthOf(f3_43866, SITE(49819))))) {
return undefined;
}
Box* n3_43871 = box(Value(0.0));


for (Walk t80406(l_43865); t80406.next();) { Value p_43901 = t80406.now();
{
Value L6_43902 = ({ Value t80407 = get(p_43901, NM(85), SITE(49820)); add(t80407, Value(G.MORE3_4888)); }); double m3_43903 = Jmax(1.0, std::ceil(({ double t80408 = (2.0 * num(L6_43902)); (t80408 / G.STEP12_4885); })));
if (({ Value t80410 = ({ Value t80409 = n3_43871->v; add(t80409, Value(((m3_43903 * 6.0) * G.V3_4887))); }); less(t80410, lengthOf(G.B13_4890, SITE(49821)), 1); })) {
break;
}
{ double i_43904 = 0.0;
for (; (i_43904 < m3_43903); (i_43904 = (i_43904 + 1.0))) {
{
double a2_43905 = ({ double t80413 = (num(get(p_43901, NM(103), SITE(49822))) - num(L6_43902)); (t80413 + (({ double t80412 = (2.0 * num(L6_43902)); (t80412 * i_43904); }) / m3_43903)); }); double b_43906 = ({ double t80415 = (num(get(p_43901, NM(103), SITE(49823))) - num(L6_43902)); (t80415 + (({ double t80414 = (2.0 * num(L6_43902)); (t80414 * (i_43904 + 1.0)); }) / m3_43903)); });
(void)({ Value t80421 = get(p_43901, NM(7), SITE(49824)); Value t80422 = ({ Value t80416 = get(p_43901, NM(4), SITE(49825)); add(t80416, Value(G.MORE3_4888)); }); Value t80423 = ({ const Value t80417 = get(A3_43859, NM(4), SITE(49826)); ({ const Value t80418[] = {Value(a2_43905)}; invoke(t80417, NM(42), SITE(49827), t80418, uint32_t(1)); }); }); Value t80424 = ({ const Value t80419 = get(A3_43859, NM(4), SITE(49828)); ({ const Value t80420[] = {Value(b_43906)}; invoke(t80419, NM(42), SITE(49829), t80420, uint32_t(1)); }); }); Value t80425 = get(p_43901, NM(485), SITE(49830)); Value t80426 = get(p_43901, NM(85), SITE(49831)); Value t80427 = get(p_43901, NM(492), SITE(49832)); Value t80428 = get(p_43901, NM(280), SITE(49833)); Value t80429 = get(p_43901, NM(280), SITE(49834)); Value t80430 = get(p_43901, NM(103), SITE(49835)); f5315(Value(a2_43905), Value(b_43906), t80421, t80422, t80423, t80424, t80425, t80426, t80427, t80428, t80429, t80430, get(p_43901, NM(129), SITE(49836)), T6_43869, E2_43870, n3_43871); });
}
} }
}
}
double low9_43874 = ((1.05 + ({ double t80431 = (1.1 * num(get(L5_43863, NM(576), SITE(49837)))); (t80431 * (1.0 - num(get(L5_43863, NM(576), SITE(49838))))); })) / 255.0);
(void)({ const Value t80432 = g_43868; ({ const Value t80433[] = {get(g_43868, NM(1981), SITE(49839))}; invoke(t80432, NM(1827), SITE(49840), t80433, uint32_t(1)); }); });
(void)({ const Value t80434 = g_43868; ({ const Value t80435[] = {Value((-1.0)), Value((-3.0))}; invoke(t80434, NM(1982), SITE(49841), t80435, uint32_t(2)); }); });
(void)({ const Value t80436 = g_43868; ({ const Value t80437[] = {Value(false)}; invoke(t80436, NM(1828), SITE(49842), t80437, uint32_t(1)); }); });
(void)({ const Value t80438 = gl_43867; ({ const Value t80439[] = {TX(2765), made(SHAPE(787), {({ const Value t80440[] = {Value((rain2_43862 * 1.6))}; call(G.clamp4_264, undefined, t80440, uint32_t(1)); }), Value((0.26 * num(get(L5_43863, NM(576), SITE(49843))))), listed({Value((num(element(get(L5_43863, NM(579), SITE(49844)), 0.0)) * low9_43874)), Value((num(element(get(L5_43863, NM(579), SITE(49845)), 1.0)) * low9_43874)), Value((num(element(get(L5_43863, NM(579), SITE(49846)), 2.0)) * low9_43874))})})}; invoke(t80438, NM(839), SITE(49847), t80439, uint32_t(2)); }); });
(void)({ const Value t80441 = gl_43867; ({ const Value t80442[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80441, NM(76), SITE(49848), t80442, uint32_t(2)); }); });
if (truthy(n3_43871->v)) {
(void)({ const Value t80443 = gl_43867; ({ const Value t80444[] = {TX(2765), G.B13_4890, n3_43871->v}; invoke(t80443, NM(1015), SITE(49849), t80444, uint32_t(3)); }); });
}
(void)(n3_43871->v = Value(0.0));
for (Walk t80445(f3_43866); t80445.next();) { Value q2_43907 = t80445.now();
{
Value w_43908 = ({ const Value t80446 = get(A3_43859, NM(4), SITE(49850)); ({ const Value t80447[] = {get(q2_43907, NM(103), SITE(49851))}; invoke(t80446, NM(497), SITE(49852), t80447, uint32_t(1)); }); }); double r4_43909 = ({ double t80449 = G.OURS_289; (t80449 - num(({ const Value t80448[] = {w_43908}; call(G.nearOf_298, undefined, t80448, uint32_t(1)); }))); }); double left_43910 = ({ double t80451 = G.OURS_289; (t80451 - num(({ const Value t80450[] = {w_43908}; call(G.farOf_299, undefined, t80450, uint32_t(1)); }))); }); double mid6_43911 = ((r4_43909 + left_43910) / 2.0); double half6_43912 = (((r4_43909 - left_43910) / 2.0) + 12.0); double a0_43913 = Jmax(num(get(q2_43907, NM(123), SITE(49853))), from4_43861); double b0_43914 = ({ Value t80452 = get(q2_43907, NM(428), SITE(49854)); Jmin(num(t80452), num(add(s2_43860, Value(G.SEEN5_4884)))); }); double m3_43915 = Jmax(1.0, std::ceil(((b0_43914 - a0_43913) / 8.0)));
if (((b0_43914 <= a0_43913) || ({ Value t80454 = ({ Value t80453 = n3_43871->v; add(t80453, Value(((m3_43915 * 6.0) * G.V3_4887))); }); less(t80454, lengthOf(G.B13_4890, SITE(49855)), 1); }))) {
continue;
}
{ double i_43916 = 0.0;
for (; (i_43916 < m3_43915); (i_43916 = (i_43916 + 1.0))) {
{
Value a2_43917 = ({ const Value t80456[] = {Value(a0_43913), Value(b0_43914), Value((i_43916 / m3_43915))}; call(G.mix3_265, undefined, t80456, uint32_t(3)); }); Value b_43918 = ({ const Value t80457[] = {Value(a0_43913), Value(b0_43914), Value(((i_43916 + 1.0) / m3_43915))}; call(G.mix3_265, undefined, t80457, uint32_t(3)); });
(void)({ Value t80464 = get(q2_43907, NM(13), SITE(49856)); Value t80465 = get(q2_43907, NM(13), SITE(49857)); double t80466 = ({ Value t80460 = get(q2_43907, NM(13), SITE(49858)); (num(t80460) - num(({ const Value t80458 = get(A3_43859, NM(4), SITE(49859)); ({ const Value t80459[] = {a2_43917}; invoke(t80458, NM(42), SITE(49860), t80459, uint32_t(1)); }); }))); }); double t80467 = ({ Value t80463 = get(q2_43907, NM(13), SITE(49861)); (num(t80463) - num(({ const Value t80461 = get(A3_43859, NM(4), SITE(49862)); ({ const Value t80462[] = {b_43918}; invoke(t80461, NM(42), SITE(49863), t80462, uint32_t(1)); }); }))); }); double t80468 = (std::floor((num(get(q2_43907, NM(103), SITE(49864))) / 1000.0)) * 1000.0); f5315(a2_43917, b_43918, Value(mid6_43911), Value(half6_43912), t80464, t80465, Value(half6_43912), Value(1.0), Value((-1.0)), Value(t80466), Value(t80467), Value(t80468), G.NONE8_4889, T6_43869, E2_43870, n3_43871); });
}
} }
}
}
if (truthy(n3_43871->v)) {
{
(void)({ const Value t80469 = g_43868; ({ const Value t80470[] = {Value(true)}; invoke(t80469, NM(1828), SITE(49865), t80470, uint32_t(1)); }); });
(void)({ const Value t80471 = gl_43867; ({ const Value t80472[] = {TX(2765), G.B13_4890, n3_43871->v}; invoke(t80471, NM(1015), SITE(49866), t80472, uint32_t(3)); }); });
}
}
(void)({ const Value t80473 = g_43868; ({ const Value t80474[] = {get(g_43868, NM(1981), SITE(49867))}; invoke(t80473, NM(1984), SITE(49868), t80474, uint32_t(1)); }); });
(void)({ const Value t80475 = g_43868; ({ const Value t80476[] = {Value(true)}; invoke(t80475, NM(1828), SITE(49869), t80476, uint32_t(1)); }); });
return undefined;
}
// function 148544
Value w5335(const Call& c) { (void)c;     Value c2_44051 = c[0]; 
return Value(double(i32(num(c2_44051)) >> (u32(3.0) & 31)));
}
// row9 155816
Value f5391(Value n3_44578, Value v_44579) { Globals& G = *now_; 
return ((looseEqual(v_44579, null) || equal(v_44579, TX(2))) ? TX(2) : glue({TX(2854), n3_44578, TX(2855), ({ const Value t82045[] = {v_44579}; call(G.esc_5123, undefined, t82045, uint32_t(1)); }), TX(2856)}));
}
// function 155839
Value w5402(const Call& c) { (void)c;     const Value t82088 = listOf(c[0]); Value head6_44601 = element(t82088, 0.0); Value cars7_44602 = element(t82088, 1.0); 
return made(SHAPE(794), {head6_44601, cars7_44602});
}
// slowed 156396
Value w5414(const Call& c) { Globals& G = *now_; (void)c;     Value g_44655 = c[0]; Value G23_44656 = c[1]; Value t82209 = c[2]; if (t82209.undef()) t82209 = Value(object()); const Value t82210 = t82209; needObject(t82210); Value t82211 = get(t82210, NM(495), SITE(51125)); if (t82211.undef()) t82211 = Value((-1.0)); Value i_44657 = t82211; Value t82212 = get(t82210, NM(87), SITE(51126)); if (t82212.undef()) t82212 = null; Value share9_44658 = t82212; Value t82213 = get(t82210, NM(578), SITE(51127)); if (t82213.undef()) t82213 = Value(0.0); Value wind_44659 = t82213; Value t82214 = get(t82210, NM(2018), SITE(51128)); if (t82214.undef()) t82214 = Value(0.0); Value mm_44660 = t82214; Value t82215 = get(t82210, NM(2019), SITE(51129)); if (t82215.undef()) t82215 = Value(false); Value through_44661 = t82215; 
if (((!truthy(g_44655) || less(lengthOf(g_44655, SITE(51130)), Value(20.0), 0)) || ((((!truthy(through_44661) && !truthy(share9_44658)) && !truthy(wind_44659)) && !truthy(get(G23_44656, NM(2020), SITE(51131)))) && equal(get(G23_44656, NM(183), SITE(51132)), Value(1.0))))) {
return g_44655;
}
Value n3_44662 = lengthOf(g_44655, SITE(51133)); Value V5_44663 = Value(array()); Value A3_44664 = Value(array());
{ double k2_44673 = 0.0;
for (; less(Value(k2_44673), n3_44662, 0); (k2_44673 = (k2_44673 + 1.0))) {
(void)({ const Value t82217 = V5_44663; ({ const Value t82218[] = {Value((({ double t82223 = ({ Value t82220 = element(g_44655, ({ double t82219 = (num(n3_44662) - 1.0); Jmin(t82219, (k2_44673 + 2.0)); })); (num(t82220) - num(element(g_44655, Jmax(0.0, (k2_44673 - 2.0))))); }); (t82223 / ({ double t82222 = ({ double t82221 = (num(n3_44662) - 1.0); Jmin(t82221, (k2_44673 + 2.0)); }); (t82222 - Jmax(0.0, (k2_44673 - 2.0))); })); }) * 10.0))}; invoke(t82217, NM(2), SITE(51134), t82218, uint32_t(1)); }); });
} }
{ double k2_44674 = 0.0;
for (; less(Value(k2_44674), n3_44662, 0); (k2_44674 = (k2_44674 + 1.0))) {
{
double a2_44675 = Jmax(0.0, (k2_44674 - 2.0)); double b_44676 = ({ double t82225 = (num(n3_44662) - 1.0); Jmin(t82225, (k2_44674 + 2.0)); });
(void)({ const Value t82226 = A3_44664; ({ const Value t82227[] = {Value(((({ Value t82228 = element(V5_44663, b_44676); (num(t82228) - num(element(V5_44663, a2_44675))); }) / (b_44676 - a2_44675)) * 10.0))}; invoke(t82226, NM(2), SITE(51135), t82227, uint32_t(1)); }); });
}
} }
double top3_44665 = num(({ const Value t82229 = global(NM(14), SITE(51136)); ({ Arr* t82230 = array(2); t82230->push(Value(5.2)); spread(t82230, ({ const Value t82231 = A3_44664; ({ const Value t82232[] = {Value(0.0), Value(40.0)}; invoke(t82231, NM(74), SITE(51137), t82232, uint32_t(2)); }); })); const Value t82230r = invoke(t82229, NM(130), SITE(51138), t82230->a, uint32_t(t82230->n)); keep(t82230); t82230r; }); })); double go4_44666 = Jmax(0.0, num(({ const Value t82233 = g_44655; ({ const Value t82234[] = {Value(function(w5415, "", 1, {}, 2))}; invoke(t82233, NM(711), SITE(51139), t82234, uint32_t(1)); }); }))); Value out10_44667 = ({ const Value t82235 = g_44655; ({ const Value t82236[] = {Value(0.0), Value((go4_44666 + 1.0))}; invoke(t82235, NM(74), SITE(51140), t82236, uint32_t(2)); }); }); Value end2_44668 = element(g_44655, (num(n3_44662) - 1.0));
Value p_44669 = ({ const Value t82237 = element(out10_44667, go4_44666); !t82237.none() ? t82237 : Value(0.0); }); Value v_44670 = ({ const Value t82238 = element(V5_44663, go4_44666); truthy(t82238) ? t82238 : Value(0.0); }); double k_44671 = go4_44666;
Value lay5_44672 = (truthy(get(G23_44656, NM(2020), SITE(51142))) ? ({ const Value t82239 = Value(function(w5416, "", 1, {Value(top3_44665)}, 2)); ({ const Value t82240[] = {Value((({ double t82243 = ({ Value t82241 = get(G23_44656, NM(2020), SITE(51141)); (num(t82241) * G.HOLD_5166); }); (t82243 * num(({ const Value t82242[] = {i_44657}; call(G.bears2_5167, undefined, t82242, uint32_t(1)); }))); }) * 9.81))}; call(t82239, undefined, t82240, uint32_t(1)); }); }) : Value(function(w5418, "", 2, {Value(top3_44665), G23_44656}, 2)));
while ((less(p_44669, end2_44668, 0) && less(lengthOf(out10_44667, SITE(51143)), Value(1800.0), 0))) {
{
{ double e_44683 = 0.0;
for (; (e_44683 < 5.0); (e_44683 = (e_44683 + 1.0))) {
{
while ((({ double t82245 = k_44671; (t82245 < (num(n3_44662) - 2.0)); }) && ({ Value t82246 = element(V5_44663, k_44671); less(t82246, v_44670, 0); }))) {
(k_44671 = (k_44671 + 1.0));
}
double a2_44684 = ({ double t82255 = ({ double t82253 = ({ double t82249 = Jmax(num(element(A3_44664, k_44671)), 0.05); Jmin(t82249, num(({ const Value t82247[] = {p_44669, (truthy(share9_44658) ? ({ const Value t82248[] = {v_44670}; call(share9_44658, undefined, t82248, uint32_t(1)); }) : Value(1.0))}; call(lay5_44672, undefined, t82247, uint32_t(2)); }))); }); (t82253 - (0.00035 * ({ double t82252 = ({ Value t82250 = add(v_44670, wind_44659); (num(t82250) * std::fabs(num(add(v_44670, wind_44659)))); }); (t82252 - ({ Value t82251 = v_44670; (num(t82251) * num(v_44670)); })); }))); }); (t82255 - ({ double t82254 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44660)) - 1.0))) * num(v_44670)); (t82254 * num(v_44670)); })); });
(void)(v_44670 = Value(Jmax(1.0, num(add(v_44670, Value((a2_44684 * 0.02)))))));
(void)(p_44669 = ({ Value t82256 = p_44669; add(t82256, Value((num(v_44670) * 0.02))); }));
}
} }
(void)({ const Value t82257 = out10_44667; ({ const Value t82258[] = {p_44669}; invoke(t82257, NM(2), SITE(51144), t82258, uint32_t(1)); }); });
}
}
return out10_44667;
}
// function 156406
Value w5416(const Call& c) { (void)c;   const double top3_44665 = num(c.fn->held_()[0]);  Value own9_44678 = c[0]; 
return Value(function(w5417, "", 2, {own9_44678, Value(top3_44665)}, 2));
}
// much2 162173
Value f5465(Value k_45136, Value said2_45115) { 
return lengthOf(({ const Value t83071 = said2_45115; ({ const Value t83072[] = {Value(function(w5466, "", 1, {k_45136}, 2))}; invoke(t83071, NM(70), SITE(51738), t83072, uint32_t(1)); }); }), SITE(51739));
}
// asking2 171685
Value f5594(Value s2_45829, Value c2_45830, Value k_45831, Value base11_45832, Box* HANDS3_45602, Box* ch2_45620, Box* stamp3_45613) { Globals& G = *now_; 
Value D11_45833 = element(G.DOOMED_131, k_45831); Value d_45834 = get(get(s2_45829, NM(2157), SITE(53119)), NM(2160), SITE(53120)); Value asked6_45835 = ({ const Value t84476 = ({ Value t84474; t84474 = ({ const Value t84475 = d_45834; if (t84475.none()) goto L84473; get(t84475, NM(2192), SITE(53121)); }); L84473: t84474; }); truthy(t84476) ? t84476 : Value(array()); }); bool all6_45836 = less(lengthOf(asked6_45835, SITE(53122)), Value(2.0), 1); Value g_45837 = get(base11_45832, NM(2185), SITE(53123));
for (Walk t84477(listed({TX(3158), TX(3159), TX(3160)})); t84477.next();) { Value w_45838 = t84477.now();
(void)({ const Value t84478 = g_45837; ({ const Value t84479[] = {(truthy(({ const Value t84481 = asked6_45835; ({ const Value t84482[] = {w_45838}; invoke(t84481, NM(443), SITE(53128), t84482, uint32_t(1)); }); })) ? made(SHAPE(850), {get(element(HANDS3_45602->v, w_45838), NM(91), SITE(53124)), element(get(D11_45833, NM(1287), SITE(53125)), w_45838), Value(array())}) : made(SHAPE(847), {TX(2), listed({({ const Value t84480[] = {glue({TX(3161), get(element(HANDS3_45602->v, w_45838), NM(91), SITE(53126))}), listed({TX(191), get(c2_45830, NM(80), SITE(53127)), w_45838}), made(SHAPE(860), {TX(3162), (truthy(f5600(s2_45829, c2_45830, stamp3_45613)) ? TX(2) : TX(3085))})}; call(ch2_45620->v, undefined, t84480, uint32_t(3)); })})}))}; invoke(t84478, NM(2), SITE(53129), t84479, uint32_t(1)); }); });
}
return ({ Obj* t84483 = object(5); copyInto(t84483, base11_45832); t84483->put(NM(107), get(D11_45833, NM(91), SITE(53130))); t84483->put(NM(1455), Value(all6_45836)); t84483->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45830, NM(80), SITE(53131))))})); t84483->put(NM(39), (all6_45836 ? glue({TX(3163), get(D11_45833, NM(2173), SITE(53132))}) : get(D11_45833, NM(774), SITE(53133)))); Value{t84483}; });
}
// dream2 171255
Value f5608(Value s2_45863, Box* die2_45619) { Globals& G = *now_; 
Value l_45864 = ({ const Value t84532 = global(NM(50), SITE(53186)); ({ const Value t84533[] = {G.DOOMED_131}; invoke(t84532, NM(112), SITE(53187), t84533, uint32_t(1)); }); }); Value gone2_45865 = ({ const Value t84534 = get(get(s2_45863, NM(2157), SITE(53188)), NM(2162), SITE(53189)); truthy(t84534) ? t84534 : Value(array()); }); double n3_45866 = std::floor(({ Value t84537 = ({ const Value t84535[] = {({ const Value t84536 = get(s2_45863, NM(492), SITE(53190)); truthy(t84536) ? t84536 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45619->v, undefined, t84535, uint32_t(3)); }); (num(t84537) * num(lengthOf(l_45864, SITE(53191)))); })); Value d_45867 = get(get(s2_45863, NM(2157), SITE(53192)), NM(2160), SITE(53193));
if (truthy(d_45867)) {
return listed({get(d_45867, NM(152), SITE(53194))});
}
return ({ const Value t84542 = ({ const Value t84540 = ({ const Value t84538 = l_45864; ({ const Value t84539[] = {Value(function(w5609, "", 2, {l_45864, Value(n3_45866)}, 2))}; invoke(t84538, NM(16), SITE(53195), t84539, uint32_t(1)); }); }); ({ const Value t84541[] = {Value(function(w5610, "", 1, {gone2_45865}, 2))}; invoke(t84540, NM(70), SITE(53196), t84541, uint32_t(1)); }); }); ({ const Value t84543[] = {Value(0.0), Value(2.0)}; invoke(t84542, NM(74), SITE(53197), t84543, uint32_t(2)); }); });
}
// function 175133
Value w5878(const Call& c) { (void)c;     Value l_46778 = c[0]; 
return Value((equal(get(l_46778, NM(550), SITE(55532)), Value(2.0)) && !truthy(get(l_46778, NM(127), SITE(55533)))));
}
// car3 176047
Value f5966(Value c2_47100) { Globals& G = *now_; 
if ((!truthy(c2_47100) || !truthy(({ Value t88662 = G.CARS6_5739; element(t88662, get(c2_47100, NM(495), SITE(57165))); })))) {
return undefined;
}
Value w_47101 = ({ const Value t88663[] = {Value((1.0 - (num(({ Value t88665 = ({ Value t88664 = get(c2_47100, NM(2001), SITE(57166)); add(t88664, get(c2_47100, NM(2008), SITE(57167))); }); add(t88665, get(c2_47100, NM(6), SITE(57168))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp41_5724, undefined, t88663, uint32_t(3)); });
(void)({ const Value t88667 = c2_47100; Value t88666 = get(t88667, NM(2163), SITE(57169)); if (t88666.none()) { t88666 = Value((Jround((({ double t88672 = ({ Value t88670 = ({ const Value t88669 = ({ Value t88668 = G.ODO_5813; element(t88668, get(c2_47100, NM(495), SITE(57171))); }); truthy(t88669) ? t88669 : Value(0.0); }); (num(t88670) * (0.65 + (0.7 * num(w_47101)))); }); (t88672 * (0.9 + (0.02 * ({ const double t88671 = Jmod((num(get(c2_47100, NM(80), SITE(57172))) * 7.0), 10.0); truthy(t88671) ? t88671 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88667, NM(2163), t88666, SITE(57170)); } t88666; });
(void)({ const Value t88674 = c2_47100; Value t88673 = get(t88674, NM(1309), SITE(57173)); if (t88673.none()) { t88673 = get(c2_47100, NM(2163), SITE(57175)); set(t88674, NM(1309), t88673, SITE(57174)); } t88673; });
(void)({ const Value t88676 = c2_47100; Value t88675 = get(t88676, NM(2200), SITE(57176)); if (t88675.none()) { t88675 = Value(Jround(Jmin(45.0, (num(({ const Value t88677 = get(c2_47100, NM(293), SITE(57178)); truthy(t88677) ? t88677 : Value(0.0); })) * 0.5)))); set(t88676, NM(2200), t88675, SITE(57177)); } t88675; });
return undefined;
}
Value w5966(const Call& c) { (void)c;  return Value(f5966(c[0])); }
// function 176091
Value w5990(const Call& c) { (void)c;     Value r4_47152 = c[0]; 
return Value((equal(get(get(r4_47152, NM(806), SITE(57358)), NM(83), SITE(57359)), TX(3554)) && !truthy(get(r4_47152, NM(442), SITE(57360)))));
}
// function 177003
Value w6022(const Call& c) { (void)c;   const Value d_47272 = c.fn->held_()[0];  Value q2_47281 = c[0]; 
return Value((num(q2_47281) * (0.2 + (0.8 * num(d_47272)))));
}
// cat 177924
Value f6112(Value p_47585, Value t_47586, Value s2_47587) { if (missing(s2_47587)) s2_47587 = Value(object()); 
Value f3_47588 = TX(4227); double tail4_47589 = (std::sin((num(t_47586) * 1.3)) * 0.05); bool blink2_47590 = (Jmod(num(t_47586), 5.3) < 0.15); Value up6_47591 = get(s2_47587, NM(2422), SITE(58059));
(void)({ const Value t89901 = p_47585; ({ const Value t89902[] = {glue({TX(4228), Value((0.37 + tail4_47589)), TX(4229), Value((0.36 + tail4_47589)), TX(4230), Value((0.33 + tail4_47589)), TX(4231)}), Value(0.0), f3_47588, Value(0.035)}; invoke(t89901, NM(550), SITE(58060), t89902, uint32_t(4)); }); });
(void)({ const Value t89903 = p_47585; ({ const Value t89904[] = {TX(4232), f3_47588}; invoke(t89903, NM(550), SITE(58061), t89904, uint32_t(2)); }); });
(void)({ const Value t89905 = p_47585; ({ const Value t89906[] = {TX(4233), f3_47588}; invoke(t89905, NM(550), SITE(58062), t89906, uint32_t(2)); }); });
(void)({ const Value t89907 = p_47585; ({ const Value t89908[] = {TX(4234), f3_47588, f3_47588, Value(0.008)}; invoke(t89907, NM(550), SITE(58063), t89908, uint32_t(4)); }); });
(void)({ const Value t89909 = p_47585; ({ const Value t89910[] = {TX(4235), TX(4236), Value(0.0)}; invoke(t89909, NM(550), SITE(58064), t89910, uint32_t(3)); }); });
for (Walk t89911(listed({Value(0.065), Value(0.13)})); t89911.next();) { Value a2_47592 = t89911.now();
if (blink2_47590) { (void)({ const Value t89912 = p_47585; ({ const Value t89913[] = {listed({listed({Value((num(a2_47592) - 0.014)), Value(0.2)}), listed({add(a2_47592, Value(0.014)), Value(0.2)})}), TX(1864), Value(0.006)}; invoke(t89912, NM(117), SITE(58065), t89913, uint32_t(3)); }); });
 } else { (void)({ const Value t89914 = p_47585; ({ const Value t89915[] = {a2_47592, Value(0.2), Value(0.015), Value((truthy(up6_47591) ? 0.018 : 0.012)), TX(4237), Value(0.0)}; invoke(t89914, NM(549), SITE(58066), t89915, uint32_t(6)); }); });
 }
}
(void)({ const Value t89916 = p_47585; ({ const Value t89917[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4238), Value(0.0)}; invoke(t89916, NM(124), SITE(58067), t89917, uint32_t(3)); }); });
return undefined;
}
Value w6112(const Call& c) { (void)c;  return Value(f6112(c[0], c[1], c[2])); }
// put7 178238
Value f6151(Value id_47742, double x_47743, double y_47744, Value on14_47745, Value more8_47746, Value W9_47739) { Globals& G = *now_; 
const Value t90149 = listOf(({ const Value t90148 = ({ const Value t90147 = ({ Value t90140; t90140 = ({ const Value t90141 = more8_47746; if (t90141.none()) goto L90139; get(t90141, NM(111), SITE(58200)); }); L90139: t90140; }); truthy(t90147) ? t90147 : ({ Value t90146 = G.SIZE5_6076; element(t90146, ({ const Value t90145 = ({ Value t90143; t90143 = ({ const Value t90144 = more8_47746; if (t90144.none()) goto L90142; get(t90144, NM(2406), SITE(58201)); }); L90142: t90143; }); truthy(t90145) ? t90145 : id_47742; })); }); }); truthy(t90148) ? t90148 : listed({Value(0.3), Value(0.3)}); })); Value w_47747 = element(t90149, 0.0); Value h5_47748 = element(t90149, 1.0);
(void)({ const Value t90150 = W9_47739; ({ const Value t90151[] = {({ Obj* t90152 = object(7); t90152->put(NM(80), id_47742); t90152->put(NM(7), Value(x_47743)); t90152->put(NM(8), Value(y_47744)); t90152->put(NM(4), w_47747); t90152->put(NM(140), h5_47748); t90152->put(NM(220), on14_47745); copyInto(t90152, more8_47746); Value{t90152}; })}; invoke(t90150, NM(2), SITE(58202), t90151, uint32_t(1)); }); });
return undefined;
}
// function 178532
Value w6168(const Call& c) { Globals& G = *now_; (void)c;     Value __47814 = c[0]; Value n3_47815 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90337 = add(n3_47815, Value(0.5)); (num(t90337) * num(G.TAU73_6071)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90338 = add(n3_47815, Value(0.5)); (num(t90338) * num(G.TAU73_6071)); }) / 8.0)) * 0.225)))});
}
// function 180123
Value w6280(const Call& c) { (void)c;     Value p3_48226 = c[0]; 
(void)({ const Value t91666 = p3_48226; ({ const Value t91667[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4535), Value(1.0), Value(0.02)}; invoke(t91666, NM(61), SITE(58990), t91667, uint32_t(7)); }); });
(void)({ const Value t91668 = p3_48226; ({ const Value t91669[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(652), Value(1.0), Value(0.02)}; invoke(t91668, NM(61), SITE(58991), t91669, uint32_t(7)); }); });
{ double n3_48227 = 0.0;
for (; (n3_48227 < 4.0); (n3_48227 = (n3_48227 + 1.0))) {
(void)({ const Value t91671 = p3_48226; ({ const Value t91672[] = {Value((0.06 + (n3_48227 * 0.06))), Value(0.06), Value(0.014), TX(1864), Value(0.0)}; invoke(t91671, NM(171), SITE(58992), t91672, uint32_t(5)); }); });
} }
return undefined;
}
// function 181356
Value w6364(const Call& c) { (void)c;     Value p2_48432 = c[0]; 
(void)({ const Value t92264 = p2_48432; ({ const Value t92265[] = {TX(4674), TX(4665)}; invoke(t92264, NM(550), SITE(59296), t92265, uint32_t(2)); }); });
(void)({ const Value t92266 = p2_48432; ({ const Value t92267[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4666), Value(0.02)}; invoke(t92266, NM(117), SITE(59297), t92267, uint32_t(3)); }); });
return undefined;
}
// function 181721
Value w6466(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48718 = c.fn->held_()[0]; const double push_48730 = num(c.fn->held_()[1]);  Value p_48736 = c[0]; 
return ({ const Value t92851[] = {p_48736, add(get(P15_48718, NM(621), SITE(59692)), Value(0.72)), Value(6.0), Value((push_48730 * 0.25))}; call(G.tyres_6225, undefined, t92851, uint32_t(4)); });
}
// function 181816
Value w6503(const Call& c) { (void)c;   const bool second4_48820 = truthy(c.fn->held_()[0]); const Value lx2_48824 = c.fn->held_()[1]; const Value t_48819 = c.fn->held_()[2]; const Value up6_48825 = c.fn->held_()[3]; const double s2_48821 = num(c.fn->held_()[4]); const Value P15_48809 = c.fn->held_()[5]; const Value wheels2_48823 = c.fn->held_()[6];  Value p_48835 = c[0]; 
if (second4_48820) {
(void)({ const Value t93008 = p_48835; ({ const Value t93009[] = {lx2_48824, Value(0.0), Value(function(w6504, "", 1, {t_48819, up6_48825, Value(s2_48821)}, 2))}; invoke(t93008, NM(664), SITE(59804), t93009, uint32_t(3)); }); });
}
(void)({ const Value t93010 = p_48835; ({ const Value t93011[] = {Value((num(get(P15_48809, NM(186), SITE(59805))) - 2.0)), Value(0.1), Value(function(w6505, "", 1, {}, 2))}; invoke(t93010, NM(664), SITE(59806), t93011, uint32_t(3)); }); });
for (Walk t93012(wheels2_48823); t93012.next();) { const Value t93013 = listOf(t93012.now()); Value x_48838 = element(t93013, 0.0); Value n3_48839 = element(t93013, 1.0);
(void)({ const Value t93014 = p_48835; ({ const Value t93015[] = {x_48838, Value(0.28), Value(function(w6506, "", 1, {}, 2)), Value(((-num(x_48838)) / 0.28))}; invoke(t93014, NM(664), SITE(59807), t93015, uint32_t(4)); }); });
}
{ Value a2_48841 = get(P15_48809, NM(12), SITE(59808));
for (; ({ Value t93017 = a2_48841; less(t93017, get(P15_48809, NM(595), SITE(59809)), 0); }); (void)(a2_48841 = add(a2_48841, Value(0.11)))) {
(void)({ const Value t93018 = p_48835; ({ const Value t93019[] = {listed({listed({a2_48841, Value((-0.06))}), listed({({ Value t93020 = a2_48841; add(t93020, Value((0.03 * std::sin((num(a2_48841) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48841) * 17.0))))))})}), TX(4743), Value(0.014)}; invoke(t93018, NM(117), SITE(59810), t93019, uint32_t(3)); }); });
} }
return undefined;
}
// function 181835
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48850 = c.fn->held_()[0]; const Value X_48847 = c.fn->held_()[1]; const bool v_48846 = truthy(c.fn->held_()[2]);  Value p_48854 = c[0]; 
if (truthy(({ const Value t93038[] = {t_48850, Value(3.6), Value(8.0)}; call(G.on7_6215, undefined, t93038, uint32_t(3)); }))) {
(void)({ const Value t93039 = p_48854; ({ const Value t93040[] = {add(X_48847, Value(0.58)), Value(1.1), Value(function(w6511, "", 1, {Value(v_48846)}, 2))}; invoke(t93039, NM(664), SITE(59820), t93040, uint32_t(3)); }); });
}
if (less(t_48850, Value(9.0), 1)) {
(void)({ const Value t93041 = p_48854; ({ const Value t93042[] = {add(X_48847, Value(0.72)), Value(1.12), Value(function(w6512, "", 1, {}, 2))}; invoke(t93041, NM(664), SITE(59821), t93042, uint32_t(3)); }); });
}
return undefined;
}
// view 181868
Value w6514(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48866 = num(c.fn->held_()[0]); const double c22_48867 = num(c.fn->held_()[1]); const Value v_48862 = c.fn->held_()[2]; const Value m3_48864 = c.fn->held_()[3]; const Value G23_48861 = c.fn->held_()[4]; const Value P15_48860 = c.fn->held_()[5];  Value t_48871 = c[0]; 
return (truthy(({ const Value t93097[] = {t_48871, Value(c1_48866), Value(c22_48867)}; call(G.on7_6215, undefined, t93097, uint32_t(3)); })) ? (truthy(v_48862) ? listed({add(element(m3_48864, 0.0), Value(0.05)), element(m3_48864, 1.0), Value(5.2)}) : listed({add(get(G23_48861, NM(186), SITE(59851)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48860, NM(186), SITE(59852)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 181872
Value w6517(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48877 = c[0]; 
return ({ const Value t93118[] = {p2_48877, Value(0.6)}; call(G.sack_2500, undefined, t93118, uint32_t(2)); });
}
// passes 181921
Value f6527(Value G23_48897, double a2_48898, double b_48899, double c2_48900, double d_48901) { 
Value x02_48902 = get(G23_48897, NM(394), SITE(59922)); Value x12_48903 = get(G23_48897, NM(166), SITE(59923)); double go4_48904 = Jmin((num(get(G23_48897, NM(85), SITE(59924))) * 0.74), (2.35 * (b_48899 - a2_48898))); double top3_48905 = Jmin(({ Value t93215 = get(G23_48897, NM(227), SITE(59925)); (num(t93215) - (truthy(get(G23_48897, NM(461), SITE(59926))) ? 0.3 : 0.2)); }), 1.72); double low9_48906 = Jmax(num(add(get(G23_48897, NM(796), SITE(59927)), Value(0.16))), 0.5); double m3_48907 = ((top3_48905 + low9_48906) / 2.0); Value tall2_48908 = (less(get(G23_48897, NM(227), SITE(59929)), Value(2.1), 1) ? Value(2.0) : add(get(G23_48897, NM(227), SITE(59928)), Value(0.3))); Value from4_48909 = add(x02_48902, Value((equal(get(G23_48897, NM(83), SITE(59932)), TX(766)) ? (num(get(G23_48897, NM(85), SITE(59930))) * 0.29) : ((num(get(G23_48897, NM(85), SITE(59931))) - go4_48904) * 0.1)))); double back6_48910 = (num(x12_48903) - (go4_48904 * 0.98));
return made(SHAPE(1097), {Value(top3_48905), Value(low9_48906), Value(function(w6528, "at", 1, {Value(b_48899), Value(a2_48898), from4_48909, Value(go4_48904), Value(top3_48905), G23_48897, x02_48902, x12_48903, tall2_48908, Value(m3_48907), Value(c2_48900), Value(d_48901), Value(back6_48910), Value(low9_48906)}, 0))});
}
// buy 184981
Value f6694(Value c2_49652, Value d_49653) { Globals& G = *now_; 
const Value t94508 = c2_49652; needObject(t94508); Value P15_49654 = get(t94508, NM(876), SITE(60761)); Value G23_49655 = get(t94508, NM(703), SITE(60762)); Value q2_49656 = ({ Value t94509 = G.SELLERS_6366; element(t94509, get(d_49653, NM(123), SITE(60763))); }); Value a2_49657 = ({ const Value t94510[] = {P15_49654}; call(G.spot5_6368, undefined, t94510, uint32_t(1)); }); double bank7_49658 = (truthy(get(d_49653, NM(620), SITE(60764))) ? 1.0 : 0.0); double t1_49659 = (1.0 + (bank7_49658 * 3.0)); double t2_49660 = (t1_49659 + 3.8); double walk6_49661 = (t2_49660 + 3.1); Value w_49662 = ({ const Value t94511[] = {TX(3154), add(a2_49657, Value(0.1)), made(SHAPE(336), {Value(walk6_49661)})}; construct(G.Way2_6055, t94511, uint32_t(3)); });
(void)({ const Value t94517 = ({ const Value t94515 = ({ const Value t94512 = w_49662; ({ const Value t94513[] = {(truthy(({ const Value t94514[] = {G23_49655}; call(G.pushed2_6373, undefined, t94514, uint32_t(1)); })) ? Value((num(get(get(G23_49655, NM(149), SITE(60765)), NM(7), SITE(60766))) - 0.25)) : get(G23_49655, NM(186), SITE(60767))), Value(1.7)}; invoke(t94512, NM(1131), SITE(60768), t94513, uint32_t(2)); }); }); ({ const Value t94516[] = {Value((-1.0))}; invoke(t94515, NM(169), SITE(60769), t94516, uint32_t(1)); }); }); ({ const Value t94518[] = {Value(1.0)}; invoke(t94517, NM(101), SITE(60770), t94518, uint32_t(1)); }); });
Value go4_49663 = add(get(w_49662, NM(174), SITE(60771)), Value(0.5)); Value len3_49664 = add(go4_49663, Value(3.6)); Value foot8_49665 = ({ const Value t94519[] = {G23_49655}; call(G.pushed2_6373, undefined, t94519, uint32_t(1)); });

return made(SHAPE(1166), {len3_49664, ({ const Value t94520[] = {P15_49654, G23_49655}; call(G.look5_6369, undefined, t94520, uint32_t(2)); }), (truthy(foot8_49665) ? null : listed({add(go4_49663, Value(0.1))})), Value((truthy(foot8_49665) ? 0.0 : (num(len3_49664) - 0.1))), ({ Arr* t94521 = array(2); spread(t94521, (truthy(bank7_49658) ? listed({listed({Value(0.6), TX(4874), TX(4875)})}) : Value(array()))); t94521->push(listed({Value((t2_49660 + 0.5)), get(q2_49656, NM(425), SITE(60772)), (truthy(({ const double t94524 = Jmod(num(get(d_49653, NM(80), SITE(60773))), 2.0); truthy(t94524) ? Value(t94524) : ({ const Value t94522 = listed({TX(772), TX(3355)}); ({ const Value t94523[] = {get(G23_49655, NM(83), SITE(60774))}; invoke(t94522, NM(443), SITE(60775), t94523, uint32_t(1)); }); }); })) ? TX(4876) : TX(4877))})); Value{t94521}; }), ({ Arr* t94525 = array(3); t94525->push(listed({Value(t1_49659), TX(1139), Value(2.0), Value(0.7)})); t94525->push(listed({Value(t2_49660), TX(1405), Value(0.0), Value(0.7)})); spread(t94525, (truthy(foot8_49665) ? Value(array()) : listed({listed({get(w_49662, NM(174), SITE(60776)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94525}; }), Value(function(w6696, "at", 1, {Value(walk6_49661), a2_49657, w_49662, q2_49656, c2_49652, G23_49655, d_49653, Value(t1_49659), Value(t2_49660), go4_49663, Value(bank7_49658), P15_49654, foot8_49665}, 0))});
}
// filmOf2 185044
Value f6707(Value a2_49710, Value s2_49711, Value n3_49712, Value coat3_49713) { Globals& G = *now_; 
Value l_49714 = ({ const Value t94621 = get(s2_49711, NM(1314), SITE(60858)); ({ const Value t94622[] = {Value(function(w6708, "", 1, {n3_49712}, 2))}; invoke(t94621, NM(208), SITE(60859), t94622, uint32_t(1)); }); }); Value said2_49715 = ({ const Value t94628 = ({ Value t94624; t94624 = ({ const Value t94627 = ({ const Value t94625 = get(n3_49712, NM(2292), SITE(60860)); ({ const Value t94626[] = {Value((-1.0))}; invoke(t94625, NM(81), SITE(60861), t94626, uint32_t(1)); }); }); if (t94627.none()) goto L94623; get(t94627, NM(174), SITE(60862)); }); L94623: t94624; }); truthy(t94628) ? t94628 : TX(2); });
if (equal(a2_49710, TX(4888))) {
{
Value q2_49719 = ({ const Value t94629 = get(n3_49712, NM(1314), SITE(60863)); ({ const Value t94630[] = {Value(function(w6710, "", 1, {s2_49711}, 2))}; invoke(t94629, NM(208), SITE(60864), t94630, uint32_t(1)); }); }); Value o_49720 = ({ const Value t94633 = q2_49719; !truthy(t94633) ? t94633 : ({ const Value t94631 = get(s2_49711, NM(1314), SITE(60865)); ({ const Value t94632[] = {Value(function(w6712, "", 1, {q2_49719}, 2))}; invoke(t94631, NM(208), SITE(60866), t94632, uint32_t(1)); }); }); });
if (truthy(q2_49719)) {
return made(SHAPE(1096), {TX(4888), ({ Obj* t94634 = object(2); copyInto(t94634, ({ const Value t94635[] = {n3_49712, q2_49719, coat3_49713}; call(G.dataOf_6378, undefined, t94635, uint32_t(3)); })); t94634->put(NM(101), (({ Value t94636 = get(q2_49719, NM(774), SITE(60867)); less(t94636, get(o_49720, NM(774), SITE(60868)), 0); }) ? TX(4867) : TX(3488))); Value{t94634}; })});
}
if (truthy(l_49714)) {
return made(SHAPE(1096), {TX(4888), ({ Obj* t94637 = object(2); copyInto(t94637, ({ const Value t94638[] = {n3_49712, l_49714, coat3_49713}; call(G.dataOf_6378, undefined, t94638, uint32_t(3)); })); t94637->put(NM(101), (truthy(({ const Value t94639 = regex(TX(4889), ""); ({ const Value t94640[] = {said2_49715}; invoke(t94639, NM(72), SITE(60869), t94640, uint32_t(1)); }); })) ? TX(4861) : TX(4862))); Value{t94637}; })});
}
}
}
if (truthy(({ const Value t94646 = ({ const Value t94643 = ({ const Value t94641 = listed({TX(4890), TX(4891)}); ({ const Value t94642[] = {a2_49710}; invoke(t94641, NM(443), SITE(60870), t94642, uint32_t(1)); }); }); !truthy(t94643) ? t94643 : l_49714; }); !truthy(t94646) ? t94646 : ({ const Value t94644 = get(n3_49712, NM(1512), SITE(60871)); ({ const Value t94645[] = {Value(function(w6713, "", 1, {l_49714}, 2))}; invoke(t94644, NM(73), SITE(60872), t94645, uint32_t(1)); }); }); }))) {
return made(SHAPE(1096), {TX(4890), ({ Obj* t94647 = object(2); copyInto(t94647, ({ const Value t94648[] = {n3_49712, l_49714, coat3_49713}; call(G.dataOf_6378, undefined, t94648, uint32_t(3)); })); t94647->put(NM(620), Value((equal(a2_49710, TX(4891)) ? 1.0 : 0.0))); Value{t94647}; })});
}
Value gone2_49716 = ({ const Value t94649 = get(s2_49711, NM(1512), SITE(60873)); ({ const Value t94650[] = {Value(function(w6714, "", 1, {n3_49712}, 2))}; invoke(t94649, NM(208), SITE(60874), t94650, uint32_t(1)); }); });
if (truthy(({ const Value t94654 = ({ const Value t94651 = gone2_49716; !truthy(t94651) ? t94651 : Value(!truthy(get(gone2_49716, NM(2160), SITE(60875)))); }); !truthy(t94654) ? t94654 : ({ const bool t94653 = equal(a2_49710, TX(4892)); t94653 ? Value(t94653) : ({ const bool t94652 = equal(a2_49710, TX(3166)); !t94652 ? Value(t94652) : get(gone2_49716, NM(2188), SITE(60876)); }); }); }))) {
{
Value t_49727 = ({ const Value t94659 = ({ const Value t94657 = ({ const Value t94655 = get(n3_49712, NM(2292), SITE(60877)); ({ const Value t94656[] = {Value(function(w6716, "", 1, {}, 2))}; invoke(t94655, NM(16), SITE(60878), t94656, uint32_t(1)); }); }); ({ const Value t94658[] = {TX(2063)}; invoke(t94657, NM(17), SITE(60879), t94658, uint32_t(1)); }); }); ({ const Value t94660[] = {Value((-1600.0))}; invoke(t94659, NM(74), SITE(60880), t94660, uint32_t(1)); }); });
return made(SHAPE(1096), {TX(3888), made(SHAPE(1171), {get(gone2_49716, NM(495), SITE(60881)), ({ const Value t94661[] = {gone2_49716}; call(coat3_49713, undefined, t94661, uint32_t(1)); }), ({ const Value t94662[] = {gone2_49716}; call(G.marks4_6360, undefined, t94662, uint32_t(1)); }), get(n3_49712, NM(2135), SITE(60882)), ({ double t94663 = ((num(get(n3_49712, NM(678), SITE(60883))) - 1.0) * 20.0); add(Value(t94663), get(n3_49712, NM(2135), SITE(60884))); }), (equal(a2_49710, TX(4892)) ? TX(4879) : (truthy(({ const Value t94666 = regex(TX(4895), ""); ({ const Value t94667[] = {t_49727}; invoke(t94666, NM(72), SITE(60886), t94667, uint32_t(1)); }); })) ? TX(1168) : (truthy(({ const Value t94664 = regex(TX(4894), ""); ({ const Value t94665[] = {t_49727}; invoke(t94664, NM(72), SITE(60885), t94665, uint32_t(1)); }); })) ? TX(4212) : TX(4893))))})});
}
}
return null;
}
// start2 185086
Value f6717(Value c2_49729, Value d_49730) { Globals& G = *now_; 
Value a2_49731 = f6645(TX(3019), ({ Obj* t94683 = object(8); copyInto(t94683, c2_49729); t94683->put(NM(425), ({ const Value t94684[] = {get(d_49730, NM(673), SITE(60907))}; call(G.HOST_6345, undefined, t94684, uint32_t(1)); })); t94683->put(NM(673), get(d_49730, NM(673), SITE(60908))); t94683->put(NM(1227), get(d_49730, NM(1227), SITE(60909))); t94683->put(NM(2431), get(d_49730, NM(2431), SITE(60910))); t94683->put(NM(2432), get(d_49730, NM(2432), SITE(60911))); t94683->put(NM(295), Value(1.0)); t94683->put(NM(1516), get(d_49730, NM(1516), SITE(60912))); Value{t94683}; })); Value said2_49732 = Value(object());
return ({ Obj* t94685 = object(4); copyInto(t94685, a2_49731); t94685->put(NM(1516), get(d_49730, NM(1516), SITE(60913))); t94685->put(NM(210), ({ const Value t94688 = ({ const Value t94686 = get(a2_49731, NM(210), SITE(60914)); ({ const Value t94687[] = {Value(function(w6718, "", 1, {said2_49732, d_49730}, 2))}; invoke(t94686, NM(16), SITE(60915), t94687, uint32_t(1)); }); }); ({ const Value t94689[] = {Value(function(w6720, "", 1, {d_49730}, 2))}; invoke(t94688, NM(70), SITE(60916), t94689, uint32_t(1)); }); })); t94685->put(NM(1154), Value((num(get(a2_49731, NM(85), SITE(60917))) - 0.05))); Value{t94685}; });
}
// function 185088
Value w6718(const Call& c) { (void)c;   const Value said2_49732 = c.fn->held_()[0]; const Value d_49730 = c.fn->held_()[1];  const Value t94690 = listOf(c[0]); Value t_49733 = element(t94690, 0.0); Value w_49734 = element(t94690, 1.0); Value when2_49735 = element(t94690, 2.0); 
return listed({t_49733, w_49734, ({ Value t94691 = get(d_49730, NM(1459), SITE(60918)); f6653(said2_49732, w_49734, when2_49735, t94691, Value(function(w6719, "", 0, {}, 2))); })});
}
// function 185205
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49852 = c.fn->held_()[0]; const double B14_49848 = num(c.fn->held_()[1]); const Value d_49841 = c.fn->held_()[2];  Value p3_49873 = c[0]; 
return ({ const Value t94846[] = {p3_49873, Value(0.46), made(SHAPE(1181), {Value(less(t_49852, Value(B14_49848), 1)), Value(toStr(get(d_49841, NM(126), SITE(61012))))})}; call(G.trophy_6388, undefined, t94846, uint32_t(3)); });
}
// keepBest 194300
bool f6836(Value t_50177) { Globals& G = *now_; if (missing(t_50177)) t_50177 = get(G.host4_6763, NM(219), SITE(61827)); 
Value r4_50178 = get(G.S43_6782, NM(617), SITE(61828));
if (truthy(({ const Value t95721 = ({ const Value t95720 = ({ const Value t95719 = ({ const Value t95718 = ({ const Value t95717 = get(G.S43_6782, NM(680), SITE(61829)); truthy(t95717) ? t95717 : Value(!truthy(r4_50178)); }); truthy(t95718) ? t95718 : Value(looseEqual(get(r4_50178, NM(2104), SITE(61830)), null)); }); truthy(t95719) ? t95719 : get(r4_50178, NM(754), SITE(61831)); }); truthy(t95720) ? t95720 : get(r4_50178, NM(1312), SITE(61832)); }); truthy(t95721) ? t95721 : Value(less(get(t_50177, NM(1911), SITE(61833)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95722 = true; set(r4_50178, NM(1312), Value(t95722), SITE(61834)); t95722; });
Value b_50179 = ({ const Value t95723 = G.store4_5148; ({ const Value t95724[] = {get(r4_50178, NM(221), SITE(61835)), null}; invoke(t95723, NM(75), SITE(61836), t95724, uint32_t(2)); }); });
if (truthy(({ const Value t95726 = b_50179; !truthy(t95726) ? t95726 : Value(({ Value t95725 = get(b_50179, NM(2104), SITE(61837)); less(t95725, get(r4_50178, NM(2104), SITE(61838)), 2); })); }))) {
return false;
}
(void)({ const Value t95727 = G.store4_5148; ({ const Value t95728[] = {get(r4_50178, NM(221), SITE(61839)), made(SHAPE(1218), {get(r4_50178, NM(2104), SITE(61840)), get(r4_50178, NM(2023), SITE(61841)), get(t_50177, NM(1596), SITE(61842)), get(r4_50178, NM(2559), SITE(61843)), get(r4_50178, NM(1193), SITE(61844)), get(r4_50178, NM(0), SITE(61845)), get(r4_50178, NM(2027), SITE(61846))})}; invoke(t95727, NM(76), SITE(61847), t95728, uint32_t(2)); }); });
return true;
}
// function 197569
Value w6902(const Call& c) { (void)c;   const Value base11_50407 = c.fn->held_()[0];  const Value t96908 = listOf(c[0]); Value a2_50409 = element(t96908, 0.0); Value q2_50410 = element(t96908, 1.0); 
return ({ const Value t96909 = q2_50410; !truthy(t96909) ? t96909 : Value(!equal(q2_50410, element(base11_50407, a2_50409))); });
}
// fix 150
Value w6967(const Call& c) { (void)c;     Value v_50569 = c[0]; Value d_50570 = c[1]; 
Value s2_50571 = ({ const Value t97970 = v_50569; ({ const Value t97971[] = {d_50570}; invoke(t97970, NM(437), SITE(64263), t97971, uint32_t(1)); }); });
return (truthy(({ const Value t97974 = regex(TX(5375), ""); ({ const Value t97975[] = {s2_50571}; invoke(t97974, NM(72), SITE(64265), t97975, uint32_t(1)); }); })) ? ({ const Value t97972 = s2_50571; ({ const Value t97973[] = {Value(1.0)}; invoke(t97972, NM(74), SITE(64264), t97973, uint32_t(1)); }); }) : s2_50571);
}
// ownOf 791
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50818 = c[0]; Value t_50819 = c[1]; Value calm2_50820 = c[2]; Value but_50821 = c[3]; 
Value L5_50822 = ({ const Value t98700 = ({ const Value t98698 = ({ const Value t98697[] = {car3_50818}; call(G.suits_87, undefined, t98697, uint32_t(1)); }); ({ const Value t98699[] = {Value(function(w7045, "", 1, {but_50821}, 2))}; invoke(t98698, NM(70), SITE(64986), t98699, uint32_t(1)); }); }); ({ const Value t98701[] = {Value(function(w7046, "", 1, {t_50819, calm2_50820}, 2))}; invoke(t98700, NM(16), SITE(64987), t98701, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1177), SITE(64988)), NM(792), SITE(64989)))) {
(void)({ double t98703 = Jmin(num(lengthOf(L5_50822, SITE(64992))), 1.0); ({ const Value t98702 = get(get(G.HUD_71, NM(1177), SITE(64990)), NM(792), SITE(64991)); put(L5_50822, Value(t98703), t98702); t98702; }); });
}
return L5_50822;
}
// tape2 2952
Value f7279(Value s2_52211, double x_52212, double y_52213, double w_52214, Value p_52206) { 
(void)({ const Value t102007 = p_52206; ({ const Value t102008[] = {Value((x_52212 - (w_52214 / 2.0))), Value((y_52213 - 6.0)), Value(w_52214), Value(12.0), Value(1.0), TX(6000), TX(5614), Value(0.5)}; invoke(t102007, NM(476), SITE(67266), t102008, uint32_t(8)); }); });
(void)({ const Value t102009 = p_52206; ({ const Value t102010[] = {s2_52211, Value(x_52212), Value(y_52213), Value(8.4), TX(5984), made(SHAPE(1332), {TX(5978), Value(700.0), Value((w_52214 - 4.0)), Value(4.5)})}; invoke(t102009, NM(440), SITE(67267), t102010, uint32_t(6)); }); });
return undefined;
}
// function 3432
Value w7324(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_52511 = c.fn->held_()[1]; const Value W9_52514 = c.fn->held_()[2];  const Value t102712 = listOf(c[0]); Value x_52517 = element(t102712, 0.0); Value y_52518 = element(t102712, 1.0); Value i_52519 = c[1]; 
{ double k_52520 = 0.0;
for (; (k_52520 <= 4.0); (k_52520 = (k_52520 + 1.0))) {
{
Value a2_52521 = ({ const Value t102714[] = {Value(((-58.0) + (k_52520 * 29.0)))}; call(clk2_51342, undefined, t102714, uint32_t(1)); }); double c2_52522 = std::cos(num(a2_52521)); double s2_52523 = std::sin(num(a2_52521));
(void)({ const Value t102715 = p_52511; ({ const Value t102716[] = {((equal(i_52519, Value(1.0)) ? (k_52520 == 0.0) : (less(i_52519, Value(1.0), 1) && (k_52520 == 4.0))) ? TX(5867) : W9_52514), Value((truthy(Jmod(k_52520, 2.0)) ? 1.1 : 2.0)), add(x_52517, Value((c2_52522 * 24.0))), add(add(y_52518, Value(9.0)), Value((s2_52523 * 24.0))), add(x_52517, Value((c2_52522 * 18.0))), add(add(y_52518, Value(9.0)), Value((s2_52523 * 18.0)))}; invoke(t102715, NM(49), SITE(67668), t102716, uint32_t(6)); }); });
}
} }
(void)({ const Value t102717 = p_52511; ({ const Value t102718[] = {element(listed({TX(4146), TX(5490), TX(5486), TX(5494)}), i_52519), x_52517, add(y_52518, Value(23.0)), Value(7.0), TX(5532), made(SHAPE(1311), {Value(5.4), Value(44.0)})}; invoke(t102717, NM(440), SITE(67669), t102718, uint32_t(6)); }); });
return undefined;
}
// live 5788
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53543 = c[0]; Value S44_53544 = c[1]; Value D11_53545 = c[2]; Value v_53546 = c[3]; 
(void)({ const Value t105268 = p_53543; ({ const Value t105269[] = {get(v_53546, NM(38), SITE(69303)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105270 = v_53546; ({ const Value t105271[] = {TX(6401), TX(6411)}; invoke(t105270, NM(190), SITE(69304), t105271, uint32_t(2)); }); }), ({ Obj* t105272 = object(2); copyInto(t105272, G.AIR2_171); t105272->put(NM(1961), Value(15.0)); Value{t105272}; })}; invoke(t105268, NM(2746), SITE(69305), t105269, uint32_t(6)); }); });
(void)({ const Value t105273 = p_53543; ({ const Value t105274[] = {get(v_53546, NM(1114), SITE(69306)), Value(10.0), Value(58.6), Value(11.0), TX(6401), ({ Obj* t105275 = object(2); copyInto(t105275, G.AIR2_171); t105275->put(NM(1961), Value(34.0)); Value{t105275}; })}; invoke(t105273, NM(2746), SITE(69307), t105274, uint32_t(6)); }); });
(void)({ const Value t105276 = p_53543; ({ const Value t105277[] = {get(v_53546, NM(2754), SITE(69308)), Value(10.0), Value(69.4), Value(5.6), TX(6402), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105276, NM(39), SITE(69309), t105277, uint32_t(6)); }); });
(void)({ const Value t105278 = p_53543; ({ const Value t105279[] = {Value(0.0), Value(0.0), ({ const Value t105280 = p_53543; ({ const Value t105281[] = {S44_53544, get(v_53546, NM(0), SITE(69310))}; invoke(t105280, NM(1506), SITE(69311), t105281, uint32_t(2)); }); }), TX(5612), Value(72.0), Value(7.0), TX(6412), Value(15.0)}; invoke(t105278, NM(1516), SITE(69312), t105279, uint32_t(8)); }); });
(void)({ const Value t105282 = p_53543; ({ const Value t105283[] = {Value(0.0), Value(0.0), Value(7.0), TX(6413)}; invoke(t105282, NM(349), SITE(69313), t105283, uint32_t(4)); }); });
(void)({ const Value t105284 = p_53543; ({ const Value t105285[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6414)}; invoke(t105284, NM(48), SITE(69314), t105285, uint32_t(5)); }); });
return undefined;
}
// rnd5 5853
double f7511(Box* s2_53570) { 
return ((num((s2_53570->v = Value(Jmod((num(s2_53570->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// live 6428
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53838 = c[0]; Value S44_53839 = c[1]; Value D11_53840 = c[2]; Value v_53841 = c[3]; 
(void)({ const Value t106183[] = {Value(46.0), Value(function(w7564, "", 2, {v_53841, S44_53839, p_53838, self}, 2))}; call(G.rowOf_175, undefined, t106183, uint32_t(2)); });
(void)({ const Value t106184 = p_53838; ({ const Value t106185[] = {get(v_53841, NM(1114), SITE(69885)), Value(24.0), Value(64.0), Value(30.0), TX(6568), TX(6567), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106184, NM(2753), SITE(69886), t106185, uint32_t(7)); }); });
(void)({ const Value t106186 = p_53838; ({ const Value t106187[] = {get(v_53841, NM(2754), SITE(69887)), Value(75.0), Value(73.0), Value(8.6), TX(6564), made(SHAPE(1301), {Value(24.0)})}; invoke(t106186, NM(39), SITE(69888), t106187, uint32_t(6)); }); });
(void)({ const Value t106188 = p_53838; ({ const Value t106189[] = {get(v_53841, NM(38), SITE(69889)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t106190 = v_53841; ({ const Value t106191[] = {TX(6568), TX(6569)}; invoke(t106190, NM(190), SITE(69890), t106191, uint32_t(2)); }); }), TX(6567), made(SHAPE(1301), {Value(32.0)})}; invoke(t106188, NM(2753), SITE(69891), t106189, uint32_t(7)); }); });
Value f3_53842 = (truthy(get(v_53841, NM(220), SITE(69893))) ? ({ const Value t106192[] = {get(v_53841, NM(174), SITE(69892)), D11_53840}; call(G.fuel_157, undefined, t106192, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t106193[] = {Value(6.0), Value(function(w7565, "", 2, {p_53838, f3_53842, v_53841}, 2))}; call(G.rowOf_175, undefined, t106193, uint32_t(2)); });
return undefined;
}
// back 6563
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53912 = c[0]; Value S44_53913 = c[1]; 
(void)({ const Value t106357 = p_53912; ({ const Value t106358[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5755), TX(6415), Value(1.4)}; invoke(t106357, NM(581), SITE(70011), t106358, uint32_t(5)); }); });
(void)({ const Value t106359 = p_53912; ({ const Value t106360[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6607), TX(6608)}; invoke(t106359, NM(476), SITE(70012), t106360, uint32_t(7)); }); });
(void)({ const Value t106361 = p_53912; ({ const Value t106362[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6607), TX(6608)}; invoke(t106361, NM(476), SITE(70013), t106362, uint32_t(7)); }); });
{ double i_53917 = 0.0;
for (; (i_53917 < 5.0); (i_53917 = (i_53917 + 1.0))) {
(void)({ const Value t106364 = p_53912; ({ const Value t106365[] = {TX(6609), Value(1.0), Value((-134.0)), Value((34.0 - (i_53917 * 24.0))), Value(22.0), Value((34.0 - (i_53917 * 24.0)))}; invoke(t106364, NM(49), SITE(70014), t106365, uint32_t(6)); }); });
} }
(void)({ const Value t106366[] = {Value(36.0), Value(function(w7584, "", 2, {p_53912, S44_53913, self}, 2))}; call(G.rowOf_175, undefined, t106366, uint32_t(2)); });
double n3_53914 = ({ Value t106367 = get(S44_53913, NM(130), SITE(70015)); (num(t106367) / num(get(S44_53913, NM(2769), SITE(70016)))); }); Value e_53915 = ({ const Value t106368 = p_53912; ({ const Value t106369[] = {S44_53913, Value((152.0 / n3_53914)), Value(9.6)}; invoke(t106368, NM(597), SITE(70017), t106369, uint32_t(3)); }); });
{ Value i_53920 = Value(0.0);
for (; less(i_53920, Value(n3_53914), 2); (void)(i_53920 = add(i_53920, e_53915))) {
(void)({ const Value t106371 = p_53912; ({ const Value t106372[] = {Value(({ double t106374 = ({ Value t106373 = i_53920; (num(t106373) * num(get(S44_53913, NM(2769), SITE(70018)))); }); (t106374 / num(get(S44_53913, NM(2749), SITE(70019)))); })), ({ const Value t106375[] = {({ const Value t106376 = self; ({ const Value t106377[] = {Value((num(i_53920) / n3_53914))}; invoke(t106376, NM(477), SITE(70020), t106377, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106375, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106379 = ({ Value t106378 = i_53920; (num(t106378) * num(get(S44_53913, NM(2769), SITE(70021)))); }); less(Value(t106379), get(S44_53913, NM(24), SITE(70022)), 3); }) ? TX(6610) : TX(6611)), ({ Obj* t106380 = object(2); copyInto(t106380, G.SQUARE_169); t106380->put(NM(174), Value(0.13)); Value{t106380}; })}; invoke(t106371, NM(2746), SITE(70023), t106372, uint32_t(6)); }); });
} }
Value x_53916 = get(p_53912, NM(7), SITE(70024));
(void)({ const Value t106381 = TX(6611); set(x_53916, NM(289), t106381, SITE(70025)); t106381; });
(void)({ const double t106382 = 1.4; set(x_53916, NM(290), Value(t106382), SITE(70026)); t106382; });
(void)({ const Value t106383 = x_53916; invoke(t106383, NM(119), SITE(70027), nullptr, uint32_t(0)); });
{ double i_53921 = 0.0;
for (; (i_53921 <= 40.0); (i_53921 = (i_53921 + 1.0))) {
(void)({ const Value t106385 = x_53916; ({ const Value t106386[] = {({ const Value t106387 = self; ({ const Value t106388[] = {Value((i_53921 / 40.0))}; invoke(t106387, NM(477), SITE(70028), t106388, uint32_t(1)); }); }), Value((num(({ const Value t106389 = self; ({ const Value t106390[] = {Value((i_53921 / 40.0))}; invoke(t106389, NM(790), SITE(70029), t106390, uint32_t(1)); }); })) - 3.0))}; invoke(t106385, NM(276), SITE(70030), t106386, uint32_t(2)); }); });
} }
(void)({ const Value t106391 = x_53916; invoke(t106391, NM(291), SITE(70031), nullptr, uint32_t(0)); });
(void)({ const Value t106392 = p_53912; ({ const Value t106393[] = {add(TX(5780), get(S44_53913, NM(2749), SITE(70032))), Value((-56.0)), Value(64.0), Value(7.8), TX(4470)}; invoke(t106392, NM(440), SITE(70033), t106393, uint32_t(5)); }); });
(void)({ const Value t106394 = p_53912; ({ const Value t106395[] = {TX(5731), Value(90.0), Value(62.0), Value(7.8), TX(4470)}; invoke(t106394, NM(440), SITE(70034), t106395, uint32_t(5)); }); });
(void)({ const Value t106396 = p_53912; ({ const Value t106397[] = {TX(6608), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106396, NM(49), SITE(70035), t106397, uint32_t(6)); }); });
return undefined;
}
// T 6582
Value w7586(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53923 = c[0]; 
double q2_53924 = Jmin(1.0, num(f3_53923));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53924 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53924 - 0.8)))));
}
// pos 6666
Value w7597(const Call& c) { (void)c; Value self = c.self;    Value S44_53961 = c[0]; Value r4_53962 = c[1]; Value now4_53963 = c[2]; 
const Value t106528 = listOf(({ const Value t106526 = self; ({ const Value t106527[] = {S44_53961, r4_53962, now4_53963}; invoke(t106526, NM(560), SITE(70121), t106527, uint32_t(3)); }); })); Value a2_53964 = element(t106528, 0.0); Value y_53965 = element(t106528, 1.0);
return ((std::fabs(num(a2_53964)) > 1.3) ? null : listed({Value(6.0), y_53965, Value(1.0), Value(0.0)}));
}
// function 6780
Value w7611(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54012 = c.fn->held_()[0]; const double x_54021 = num(c.fn->held_()[1]); const Value g_54017 = c.fn->held_()[2]; const Value G23_54016 = c.fn->held_()[3];  const Value t106722 = listOf(c[0]); Value n3_54023 = element(t106722, 0.0); Value s2_54024 = element(t106722, 1.0); Value q2_54025 = element(t106722, 2.0); Value i_54026 = c[1]; 
double y_54027 = ((-51.0) + (num(i_54026) * 32.5));
(void)({ const Value t106723 = p_54012; ({ const Value t106724[] = {n3_54023, Value((x_54021 - 27.0)), Value(y_54027), Value(7.6), g_54017, made(SHAPE(1377), {TX(5978), TX(13), Value(500.0), Value(29.0)})}; invoke(t106723, NM(39), SITE(70267), t106724, uint32_t(6)); }); });
(void)({ const Value t106725 = p_54012; ({ const Value t106726[] = {s2_54024, Value((x_54021 + 27.0)), Value(y_54027), Value(8.4), G23_54016, made(SHAPE(1377), {TX(5978), TX(9), Value(700.0), Value(22.0)})}; invoke(t106725, NM(39), SITE(70268), t106726, uint32_t(6)); }); });
(void)({ const Value t106727 = p_54012; ({ const Value t106728[] = {Value((x_54021 - 27.0)), Value((y_54027 + 8.0)), Value(54.0), Value(5.0), TX(6668)}; invoke(t106727, NM(120), SITE(70269), t106728, uint32_t(5)); }); });
(void)({ const Value t106729 = p_54012; ({ const Value t106730[] = {Value((x_54021 - 27.0)), Value((y_54027 + 8.0)), Value((54.0 * num(({ const Value t106731[] = {q2_54025}; call(G.clamp2_136, undefined, t106731, uint32_t(1)); })))), Value(5.0), G23_54016}; invoke(t106729, NM(120), SITE(70270), t106730, uint32_t(5)); }); });
return undefined;
}
// clamp3 7465
Value w7665(const Call& c) { (void)c;     Value x_54387 = c[0]; Value t107633 = c[1]; if (t107633.undef()) t107633 = Value(0.0); Value a2_54388 = t107633; Value t107634 = c[2]; if (t107634.undef()) t107634 = Value(1.0); Value b_54389 = t107634; 
return (less(x_54387, a2_54388, 0) ? a2_54388 : (less(x_54387, b_54389, 1) ? b_54389 : x_54387));
}
// angle 8127
Value w7760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54716 = c[0]; Value v_54717 = c[1]; 
double e_54718 = (({ Value t108214 = get(c2_54716, NM(320), SITE(71752)); (num(t108214) - num(get(c2_54716, NM(319), SITE(71753)))); }) * 0.014);
(void)(v_54717 = ({ const Value t108215[] = {v_54717, Value((num(get(c2_54716, NM(319), SITE(71754))) - e_54718)), add(get(c2_54716, NM(320), SITE(71755)), Value(e_54718))}; call(G.clamp3_188, undefined, t108215, uint32_t(3)); }));
if (truthy(get(c2_54716, NM(616), SITE(71756)))) {
{
Value b_54719 = get(c2_54716, NM(616), SITE(71757));
{ double i_54720 = 1.0;
for (; ({ double t108217 = i_54720; less(Value(t108217), lengthOf(b_54719, SITE(71758)), 0); }); (i_54720 = (i_54720 + 1.0))) {
if ((({ Value t108218 = v_54717; less(t108218, element(element(b_54719, i_54720), 0.0), 2); }) || ({ double t108219 = i_54720; (t108219 == (num(lengthOf(b_54719, SITE(71759))) - 1.0)); }))) {
return ({ const Value t108220[] = {({ const Value t108221[] = {element(element(b_54719, (i_54720 - 1.0)), 1.0), element(element(b_54719, i_54720), 1.0), Value(({ double t108224 = ({ Value t108222 = v_54717; (num(t108222) - num(element(element(b_54719, (i_54720 - 1.0)), 0.0))); }); (t108224 / ({ Value t108223 = element(element(b_54719, i_54720), 0.0); (num(t108223) - num(element(element(b_54719, (i_54720 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t108221, uint32_t(3)); })}; call(G.rad_190, undefined, t108220, uint32_t(1)); });
}
} }
}
}
return ({ const Value t108225[] = {({ const Value t108226[] = {element(get(c2_54716, NM(60), SITE(71760)), 0.0), element(get(c2_54716, NM(60), SITE(71761)), 1.0), Value(({ double t108229 = ({ Value t108227 = v_54717; (num(t108227) - num(get(c2_54716, NM(319), SITE(71762)))); }); (t108229 / ({ Value t108228 = get(c2_54716, NM(320), SITE(71763)); (num(t108228) - num(get(c2_54716, NM(319), SITE(71764)))); })); }))}; call(G.mix2_189, undefined, t108226, uint32_t(3)); })}; call(G.rad_190, undefined, t108225, uint32_t(1)); });
}
// function 8399
Value w7792(const Call& c) { (void)c;   const Value e_54934 = c.fn->held_()[0]; const double wd_54932 = num(c.fn->held_()[1]); const double h4_54917 = num(c.fn->held_()[2]);  Value o_54935 = c[0]; 
return Value((({ double t108726 = std::fabs(({ Value t108725 = element(o_54935, 1.0); (num(t108725) - num(element(e_54934, 1.0))); })); (t108726 > ((num(add(element(o_54935, 3.0), Value(wd_54932))) / 2.0) + (h4_54917 * 0.42))); }) || (std::fabs(({ Value t108727 = element(o_54935, 2.0); (num(t108727) - num(element(e_54934, 2.0))); })) > (h4_54917 * 1.14))));
}
// pools 9928
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55466 = c[0]; Value q2_55467 = c[1]; 
for (Walk t110138(get(K2_55466, NM(450), SITE(73403))); t110138.next();) { Value u_55468 = t110138.now();
{
if (((!equal(get(u_55468, NM(83), SITE(73404)), TX(61)) || ({ Value t110139 = get(u_55468, NM(101), SITE(73405)); less(t110139, get(K2_55466, NM(498), SITE(73406)), 0); })) || ({ Value t110140 = get(u_55468, NM(103), SITE(73407)); less(t110140, get(K2_55466, NM(499), SITE(73408)), 1); }))) {
continue;
}
const Value t110141 = K2_55466; needObject(t110141); Value c2_55469 = get(t110141, NM(186), SITE(73409)); Value f3_55470 = get(t110141, NM(116), SITE(73410)); Value dz_55471 = get(t110141, NM(587), SITE(73411)); Value PX_55472 = get(t110141, NM(592), SITE(73412)); Value PY_55473 = get(t110141, NM(593), SITE(73413)); Value world_55474 = get(t110141, NM(500), SITE(73414)); double m3_55475 = (num(f3_55470) / num(add(Value(31.0), dz_55471))); double v_55476 = std::fabs(num(get(K2_55466, NM(296), SITE(73415)))); double W9_55477 = ((3.0 + (v_55476 * 0.034)) * m3_55475); double H7_55478 = (({ double t110142 = ((1.5 * num(f3_55470)) * 3.4); (t110142 / Jpow(num(add(Value(31.0), dz_55471)), 2.0)); }) * 1.6); double a2_55479 = ({ double t110144 = (0.15 * num(q2_55467)); (t110144 * (1.0 - (0.5 * num(({ const Value t110143[] = {Value(v_55476), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t110143, uint32_t(3)); }))))); });
{ double X_55480 = ({ double t110146 = (std::ceil((num(get(u_55468, NM(103), SITE(73416))) / 12.0)) * 12.0); Jmax(t110146, (std::floor((num(get(K2_55466, NM(498), SITE(73417))) / 12.0)) * 12.0)); });
for (; ({ double t110148 = X_55480; (t110148 < ({ Value t110147 = get(u_55468, NM(101), SITE(73418)); Jmin(num(t110147), num(get(K2_55466, NM(499), SITE(73419)))); })); }); (void)(X_55480 = (X_55480 + 12.0))) {
{
Value x_55481 = ({ const Value t110149[] = {Value(X_55480), Value(31.0)}; call(PX_55472, undefined, t110149, uint32_t(2)); }); Value y_55482 = ({ const Value t110150[] = {({ const Value t110151 = world_55474; ({ const Value t110152[] = {Value(X_55480)}; invoke(t110151, NM(42), SITE(73420), t110152, uint32_t(1)); }); }), Value(31.0)}; call(PY_55473, undefined, t110150, uint32_t(2)); });
if ((({ Value t110153 = add(x_55481, Value(W9_55477)); less(t110153, get(get(K2_55466, NM(476), SITE(73421)), NM(7), SITE(73422)), 0); }) || ({ double t110154 = (num(x_55481) - W9_55477); less(Value(t110154), get(K2_55466, NM(595), SITE(73423)), 1); }))) {
continue;
}
(void)({ const Value t110155 = c2_55469; invoke(t110155, NM(35), SITE(73424), nullptr, uint32_t(0)); });
(void)({ const Value t110156 = c2_55469; ({ const Value t110157[] = {x_55481, y_55482}; invoke(t110156, NM(187), SITE(73425), t110157, uint32_t(2)); }); });
(void)({ const Value t110158 = c2_55469; ({ const Value t110159[] = {Value(W9_55477), Value(H7_55478)}; invoke(t110158, NM(188), SITE(73426), t110159, uint32_t(2)); }); });
Value g_55483 = ({ const Value t110160 = c2_55469; ({ const Value t110161[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t110160, NM(44), SITE(73427), t110161, uint32_t(6)); }); });
(void)({ const Value t110162 = g_55483; ({ const Value t110163[] = {Value(0.0), ({ const Value t110164 = K2_55466; ({ const Value t110165[] = {get(K2_55466, NM(866), SITE(73428)), Value(a2_55479)}; invoke(t110164, NM(555), SITE(73429), t110165, uint32_t(2)); }); })}; invoke(t110162, NM(45), SITE(73430), t110163, uint32_t(2)); }); });
(void)({ const Value t110166 = g_55483; ({ const Value t110167[] = {Value(1.0), ({ const Value t110168 = K2_55466; ({ const Value t110169[] = {get(K2_55466, NM(866), SITE(73431)), Value(0.0)}; invoke(t110168, NM(555), SITE(73432), t110169, uint32_t(2)); }); })}; invoke(t110166, NM(45), SITE(73433), t110167, uint32_t(2)); }); });
(void)({ const Value t110170 = g_55483; set(c2_55469, NM(27), t110170, SITE(73434)); t110170; });
(void)({ const Value t110171 = c2_55469; ({ const Value t110172[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t110171, NM(46), SITE(73435), t110172, uint32_t(4)); }); });
(void)({ const Value t110173 = c2_55469; invoke(t110173, NM(40), SITE(73436), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// draw 10461
Value w7966(const Call& c) { (void)c;     Value x_55808 = c[0]; Value w_55809 = c[1]; Value h4_55810 = c[2]; Value r4_55811 = c[3]; 
(void)({ const Value t110728 = TX(6854); set(x_55808, NM(27), t110728, SITE(73878)); t110728; });
(void)({ const Value t110729 = x_55808; ({ const Value t110730[] = {Value(0.0), Value(0.0), w_55809, h4_55810}; invoke(t110729, NM(46), SITE(73879), t110730, uint32_t(4)); }); });
for (Walk t110731(listed({listed({Value(1.0), TX(6855), TX(6856)}), listed({Value(0.82), TX(6857), TX(6858)}), listed({Value(0.6), TX(6859), TX(6860)})})); t110731.next();) { const Value t110732 = listOf(t110731.now()); Value s2_55812 = element(t110732, 0.0); Value a2_55813 = element(t110732, 1.0); Value b_55814 = element(t110732, 2.0);
{
Value g_55815 = ({ const Value t110733 = x_55808; ({ const Value t110734[] = {Value((num(w_55809) * 0.45)), Value(0.0), w_55809, Value(0.0)}; invoke(t110733, NM(301), SITE(73880), t110734, uint32_t(4)); }); });
(void)({ const Value t110735 = g_55815; ({ const Value t110736[] = {Value(0.0), a2_55813}; invoke(t110735, NM(45), SITE(73881), t110736, uint32_t(2)); }); });
(void)({ const Value t110737 = g_55815; ({ const Value t110738[] = {Value(1.0), b_55814}; invoke(t110737, NM(45), SITE(73882), t110738, uint32_t(2)); }); });
(void)({ const Value t110739 = g_55815; set(x_55808, NM(27), t110739, SITE(73883)); t110739; });
(void)({ const Value t110740 = x_55808; invoke(t110740, NM(119), SITE(73884), nullptr, uint32_t(0)); });
(void)({ const Value t110741 = x_55808; ({ const Value t110742[] = {w_55809, Value(0.0)}; invoke(t110741, NM(326), SITE(73885), t110742, uint32_t(2)); }); });
(void)({ const Value t110743 = x_55808; ({ const Value t110744[] = {w_55809, h4_55810}; invoke(t110743, NM(276), SITE(73886), t110744, uint32_t(2)); }); });
double n3_55816 = 7.0;
{ double i_55817 = 0.0;
for (; (i_55817 < n3_55816); (i_55817 = (i_55817 + 1.0))) {
{
double y12_55818 = (num(h4_55810) * (1.0 - (i_55817 / n3_55816))); double y02_55819 = (num(h4_55810) * (1.0 - ((i_55817 + 1.0) / n3_55816))); double L5_55820 = ((num(w_55809) * (0.2 + (0.36 * num(({ Value t110746 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110746, i_55817); }))))) * num(s2_55812)); double X_55821 = (num(w_55809) - L5_55820); double ym_55822 = ((y02_55819 + y12_55818) / 2.0);
(void)({ const Value t110747 = x_55808; ({ const Value t110748[] = {Value((num(w_55809) - (L5_55820 * 0.35))), Value(y12_55818), Value((X_55821 + (L5_55820 * 0.3))), Value((ym_55822 + (num(h4_55810) * 0.06))), Value(X_55821), Value((ym_55822 - ({ double t110749 = (num(h4_55810) * 0.03); (t110749 * (truthy(Jmod(i_55817, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110747, NM(338), SITE(73887), t110748, uint32_t(6)); }); });
(void)({ const Value t110750 = x_55808; ({ const Value t110751[] = {Value((X_55821 + (L5_55820 * 0.35))), Value((ym_55822 - (num(h4_55810) * 0.05))), Value((num(w_55809) - (L5_55820 * 0.3))), Value((y02_55819 + (num(h4_55810) * 0.03))), Value((num(w_55809) - ((num(w_55809) * 0.13) * num(s2_55812)))), Value(y02_55819)}; invoke(t110750, NM(338), SITE(73888), t110751, uint32_t(6)); }); });
}
} }
(void)({ const Value t110752 = x_55808; ({ const Value t110753[] = {w_55809, Value(0.0)}; invoke(t110752, NM(276), SITE(73889), t110753, uint32_t(2)); }); });
(void)({ const Value t110754 = x_55808; invoke(t110754, NM(204), SITE(73890), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lid 11936
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56399 = c[0]; 
(void)({ const Value t112002[] = {P15_56399, G.WAGON_475, ({ const Value t112003 = get(get(P15_56399, NM(171), SITE(74284)), NM(813), SITE(74285)); truthy(t112003) ? t112003 : TX(707); })}; call(G.livery_478, undefined, t112002, uint32_t(3)); });
return undefined;
}
// back 12787
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
(void)({ const Value t112933[] = {P15_56549, TX(7030)}; call(G.line_468, undefined, t112933, uint32_t(2)); });
(void)({ const Value t112934[] = {P15_56549, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7031), Value(true), Value(2.0), TX(6946)}; call(G.lam_7253, undefined, t112934, uint32_t(6)); });
(void)({ const Value t112935 = P15_56549; ({ const Value t112936[] = {({ const Value t112937[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112937, uint32_t(5)); }), TX(116)}; invoke(t112935, NM(116), SITE(74552), t112936, uint32_t(2)); }); });
(void)({ const Value t112938 = P15_56549; ({ const Value t112939[] = {TX(287), ({ const Value t112940[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t112940, uint32_t(5)); })}; invoke(t112938, NM(133), SITE(74553), t112939, uint32_t(2)); }); });
(void)({ const Value t112941 = P15_56549; ({ const Value t112942[] = {({ const Value t112943[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t112943, uint32_t(5)); }), TX(6946)}; invoke(t112941, NM(129), SITE(74554), t112942, uint32_t(2)); }); });
return undefined;
}
// first 13687
Value w8263(const Call& c) { (void)c;     Value P15_56705 = c[0]; Value back6_56706 = c[1]; 
if (!truthy(back6_56706)) {
return undefined;
}
Value a2_56707 = TX(7082);
(void)({ const Value t113931 = P15_56705; ({ const Value t113932[] = {a2_56707, TX(120)}; invoke(t113931, NM(116), SITE(74834), t113932, uint32_t(2)); }); });
(void)({ const Value t113933 = P15_56705; ({ const Value t113934[] = {a2_56707, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113933, NM(127), SITE(74835), t113934, uint32_t(4)); }); });
(void)({ const Value t113935 = P15_56705; ({ const Value t113936[] = {a2_56707, Value(0.6), TX(123), Value(0.6)}; invoke(t113935, NM(117), SITE(74836), t113936, uint32_t(4)); }); });
(void)({ const Value t113937 = P15_56705; ({ const Value t113938[] = {TX(7083), Value(4.0), TX(128), Value(1.0)}; invoke(t113937, NM(117), SITE(74837), t113938, uint32_t(4)); }); });
return undefined;
}
// lid 14056
Value w8283(const Call& c) { (void)c;     Value P15_56757 = c[0]; 
Value t_56758 = TX(7101);
(void)({ const Value t114209 = P15_56757; ({ const Value t114210[] = {t_56758, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114209, NM(116), SITE(74922), t114210, uint32_t(2)); }); });
(void)({ const Value t114211 = P15_56757; ({ const Value t114212[] = {t_56758, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114211, NM(127), SITE(74923), t114212, uint32_t(4)); }); });
return undefined;
}
// function 14217
Value w8297(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56793 = c.fn->held_()[0];   
(void)({ const Value t114406 = P15_56793; ({ const Value t114407[] = {({ const Value t114408[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114408, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114406, NM(127), SITE(74988), t114407, uint32_t(4)); }); });
(void)({ const Value t114409 = P15_56793; ({ const Value t114410[] = {({ const Value t114411[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114411, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114409, NM(116), SITE(74989), t114410, uint32_t(2)); }); });
(void)({ const Value t114412 = P15_56793; ({ const Value t114413[] = {TX(7118), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114412, NM(116), SITE(74990), t114413, uint32_t(2)); }); });
(void)({ const Value t114414 = P15_56793; ({ const Value t114415[] = {TX(7119), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114414, NM(116), SITE(74991), t114415, uint32_t(2)); }); });
for (Walk t114416(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114416.next();) { const Value t114417 = listOf(t114416.now()); Value y_56796 = element(t114417, 0.0); Value o_56797 = element(t114417, 1.0); Value c2_56798 = element(t114417, 2.0);
{ double i_56799 = (-4.0);
for (; (i_56799 < 5.0); (i_56799 = (i_56799 + 1.0))) {
{
Value x_56800 = add(Value((i_56799 * 34.0)), o_56797);
(void)({ const Value t114419 = P15_56793; ({ const Value t114420[] = {glue({TX(89), Value((num(x_56800) - 24.0)), TX(1), Value((num(y_56796) - 22.0)), TX(124), Value((num(x_56800) - 22.0)), TX(1), add(y_56796, Value(10.0)), TX(67), add(x_56800, Value(4.0)), TX(1), add(y_56796, Value(20.0)), TX(67), add(x_56800, Value(14.0)), TX(1), add(y_56796, Value(4.0)), TX(124), add(x_56800, Value(6.0)), TX(1), add(y_56796, Value(8.0)), TX(67), add(x_56800, Value(2.0)), TX(1), Value((num(y_56796) - 2.0)), TX(67), add(x_56800, Value(22.0)), TX(1), Value((num(y_56796) - 22.0)), TX(91)}), c2_56798}; invoke(t114419, NM(116), SITE(74992), t114420, uint32_t(2)); }); });
(void)({ const Value t114421 = P15_56793; ({ const Value t114422[] = {glue({TX(89), Value((num(x_56800) - 23.0)), TX(1), Value((num(y_56796) - 8.0)), TX(124), Value((num(x_56800) - 18.0)), TX(1), add(y_56796, Value(12.0)), TX(67), add(x_56800, Value(4.0)), TX(1), add(y_56796, Value(18.0)), TX(67), add(x_56800, Value(13.0)), TX(1), add(y_56796, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114421, NM(117), SITE(74993), t114422, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 15639
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57086 = c[0]; 
(void)({ Value t116108 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_57086, t116108, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t116109 = P15_57086; ({ const Value t116110[] = {({ const Value t116111[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t116111, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116109, NM(135), SITE(75597), t116110, uint32_t(4)); }); });
(void)({ const Value t116112[] = {P15_57086, TX(117), ({ const Value t116113[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t116113, uint32_t(4)); })}; call(G.strip_564, undefined, t116112, uint32_t(3)); });
(void)({ const Value t116114[] = {P15_57086, TX(143), ({ const Value t116115[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t116115, uint32_t(5)); })}; call(G.strip_564, undefined, t116114, uint32_t(3)); });
(void)({ const Value t116116 = P15_57086; ({ const Value t116117[] = {({ const Value t116118[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t116118, uint32_t(5)); }), TX(165)}; invoke(t116116, NM(116), SITE(75598), t116117, uint32_t(2)); }); });
return undefined;
}
// function 19777
Value w8582(const Call& c) { (void)c;     Value q2_57934 = c[0]; 
return get(q2_57934, NM(66), SITE(77514));
}
// function 19839
Value w8589(const Call& c) { (void)c;   const double n3_57942 = num(c.fn->held_()[0]);  Value v_57945 = c[0]; 
return listed({element(v_57945, 0.0), element(v_57945, 1.0), element(v_57945, 2.0), add(element(v_57945, 3.0), Value((n3_57942 * 0.15))), element(v_57945, 4.0)});
}
// sitting 19991
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57952 = c[0]; 
return f185(({ const Value t121496[] = {S44_57952}; call(G.seatOf_655, undefined, t121496, uint32_t(1)); }));
}
// function 26628
Value w8767(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58574 = c.fn->held_()[0];   
Value b_58575 = ({ const Value t124726[] = {G.U60r_771}; call(G.half_737, undefined, t124726, uint32_t(1)); });
(void)({ const Value t124727[] = {P15_58574, b_58575, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124727, uint32_t(6)); });
(void)({ const Value t124728[] = {P15_58574, ({ const Value t124729[] = {TX(8657)}; call(G.half_737, undefined, t124729, uint32_t(1)); }), ({ const Value t124730[] = {TX(8658)}; call(G.half_737, undefined, t124730, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124728, uint32_t(5)); });
for (Walk t124731(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124731.next();) { Value y_58576 = t124731.now();
(void)({ const Value t124732 = P15_58574; ({ const Value t124733[] = {({ const Value t124734[] = {glue({TX(8484), add(y_58576, Value(0.4)), TX(67), Value((66.0 - ((num(y_58576) - 93.0) * 0.6))), TX(1), y_58576})}; call(G.arch_738, undefined, t124734, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124732, NM(117), SITE(78728), t124733, uint32_t(4)); }); });
}
(void)({ const Value t124735 = P15_58574; ({ const Value t124736[] = {({ const Value t124737[] = {TX(8659)}; call(G.half_737, undefined, t124737, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124735, NM(127), SITE(78729), t124736, uint32_t(4)); }); });
(void)({ const Value t124738 = P15_58574; ({ const Value t124739[] = {({ const Value t124740[] = {TX(8660)}; call(G.arch_738, undefined, t124740, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124738, NM(117), SITE(78730), t124739, uint32_t(4)); }); });
(void)({ const Value t124741 = P15_58574; ({ const Value t124742[] = {({ const Value t124743[] = {TX(8661)}; call(G.run2_740, undefined, t124743, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124741, NM(128), SITE(78731), t124742, uint32_t(4)); }); });
(void)({ const Value t124744 = P15_58574; ({ const Value t124745[] = {({ const Value t124746[] = {TX(8662)}; call(G.half_737, undefined, t124746, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124744, NM(127), SITE(78732), t124745, uint32_t(4)); }); });
(void)({ const Value t124747 = P15_58574; ({ const Value t124748[] = {({ const Value t124749[] = {TX(8663)}; call(G.shut_739, undefined, t124749, uint32_t(1)); }), TX(70)}; invoke(t124747, NM(129), SITE(78733), t124748, uint32_t(2)); }); });
(void)({ const Value t124750 = P15_58574; ({ const Value t124751[] = {({ const Value t124752[] = {TX(8664)}; call(G.shut_739, undefined, t124752, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124750, NM(129), SITE(78734), t124751, uint32_t(2)); }); });
(void)({ const Value t124753 = P15_58574; ({ const Value t124754[] = {TX(60), ({ const Value t124755[] = {TX(8665)}; call(G.shut_739, undefined, t124755, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124753, NM(133), SITE(78735), t124754, uint32_t(3)); }); });
(void)({ const Value t124756 = P15_58574; ({ const Value t124757[] = {TX(143), ({ const Value t124758[] = {TX(8666)}; call(G.shut_739, undefined, t124758, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124756, NM(133), SITE(78736), t124757, uint32_t(3)); }); });
(void)({ const Value t124759 = P15_58574; ({ const Value t124760[] = {TX(144), ({ const Value t124761[] = {TX(8667)}; call(G.shut_739, undefined, t124761, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124759, NM(133), SITE(78737), t124760, uint32_t(3)); }); });
for (Walk t124762(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124762.next();) { Value y_58577 = t124762.now();
(void)({ const Value t124763 = P15_58574; ({ const Value t124764[] = {glue({TX(8668), y_58577, TX(8669)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124763, NM(128), SITE(78738), t124764, uint32_t(4)); }); });
}
(void)({ const Value t124765 = P15_58574; ({ const Value t124766[] = {({ const Value t124767[] = {TX(8670)}; call(G.shut_739, undefined, t124767, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124765, NM(135), SITE(78739), t124766, uint32_t(4)); }); });
(void)({ const Value t124768 = P15_58574; ({ const Value t124769[] = {({ const Value t124770[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124770, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124768, NM(116), SITE(78740), t124769, uint32_t(3)); }); });
(void)({ const Value t124771 = P15_58574; ({ const Value t124772[] = {({ const Value t124773[] = {TX(8671)}; call(G.arch_738, undefined, t124773, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124771, NM(117), SITE(78741), t124772, uint32_t(4)); }); });
(void)({ const Value t124774 = P15_58574; ({ const Value t124775[] = {({ const Value t124776[] = {TX(8672)}; call(G.half_737, undefined, t124776, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124774, NM(127), SITE(78742), t124775, uint32_t(4)); }); });
(void)({ const Value t124777 = P15_58574; ({ const Value t124778[] = {({ const Value t124779[] = {TX(8673)}; call(G.arch_738, undefined, t124779, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124777, NM(117), SITE(78743), t124778, uint32_t(4)); }); });
(void)({ const Value t124780 = P15_58574; ({ const Value t124781[] = {({ const Value t124782[] = {TX(8674)}; call(G.arch_738, undefined, t124782, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124780, NM(117), SITE(78744), t124781, uint32_t(4)); }); });
return undefined;
}
// bonnet 28891
Value w8881(const Call& c) { (void)c;     Value P15_59091 = c[0]; 
(void)({ const Value t127878 = P15_59091; ({ const Value t127879[] = {TX(9219), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127878, NM(127), SITE(79896), t127879, uint32_t(4)); }); });
(void)({ const Value t127880 = P15_59091; ({ const Value t127881[] = {TX(9220), Value(0.4), TX(123), Value(0.6)}; invoke(t127880, NM(117), SITE(79897), t127881, uint32_t(4)); }); });
(void)({ const Value t127882 = P15_59091; ({ const Value t127883[] = {TX(9221), Value(0.4), TX(123), Value(0.35)}; invoke(t127882, NM(117), SITE(79898), t127883, uint32_t(4)); }); });
return undefined;
}
// vent4 29815
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59370 = c[0]; Value x_59371 = c[1]; Value y_59372 = c[2]; Value w_59373 = c[3]; Value h4_59374 = c[4]; Value t129470 = c[5]; if (t129470.undef()) t129470 = Value(4.0); Value n3_59375 = t129470; Value t129471 = c[6]; if (t129471.undef()) t129471 = Value(0.0); Value up6_59376 = t129471; 
(void)({ const Value t129472 = P15_59370; ({ const Value t129473[] = {({ const Value t129474[] = {x_59371, y_59372, w_59373, h4_59374, Value(0.8)}; call(G.rr_837, undefined, t129474, uint32_t(5)); }), TX(70)}; invoke(t129472, NM(116), SITE(80536), t129473, uint32_t(2)); }); });
{ double i_59377 = 1.0;
for (; less(Value(i_59377), n3_59375, 2); (i_59377 = (i_59377 + 1.0))) {
(void)({ const Value t129476 = P15_59370; ({ const Value t129477[] = {glue({TX(89), add(x_59371, Value(0.9)), TX(1), add(y_59372, Value(({ double t129478 = (num(h4_59374) * i_59377); (t129478 / num(add(n3_59375, Value(1.0)))); }))), TX(69), Value((num(add(x_59371, w_59373)) - 0.9)), TX(1), add(y_59372, Value(({ double t129479 = (num(h4_59374) * i_59377); (t129479 / num(add(n3_59375, Value(1.0)))); })))}), Value(((num(h4_59374) / num(add(n3_59375, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129476, NM(117), SITE(80537), t129477, uint32_t(4)); }); });
} }
if (truthy(up6_59376)) {
(void)({ const Value t129480 = P15_59370; ({ const Value t129481[] = {glue({TX(89), add(x_59371, Value((num(w_59373) / 2.0))), TX(1), add(y_59372, Value(0.5)), TX(69), add(x_59371, Value((num(w_59373) / 2.0))), TX(1), Value((num(add(y_59372, h4_59374)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129480, NM(117), SITE(80538), t129481, uint32_t(4)); }); });
}
(void)({ const Value t129482 = P15_59370; ({ const Value t129483[] = {({ const Value t129484[] = {x_59371, y_59372, w_59373, h4_59374, Value(0.8)}; call(G.rr_837, undefined, t129484, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129482, NM(117), SITE(80539), t129483, uint32_t(4)); }); });
return undefined;
}
// bonnet 30250
Value w8952(const Call& c) { (void)c;     Value P15_59462 = c[0]; 
Value d_59463 = TX(9709);
(void)({ const Value t130256 = P15_59462; ({ const Value t130257[] = {d_59463, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130256, NM(127), SITE(80836), t130257, uint32_t(4)); }); });
(void)({ const Value t130258 = P15_59462; ({ const Value t130259[] = {TX(9710), Value(0.8), TX(281), Value(0.5)}; invoke(t130258, NM(117), SITE(80837), t130259, uint32_t(4)); }); });
(void)({ const Value t130260 = P15_59462; ({ const Value t130261[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130260, NM(117), SITE(80838), t130261, uint32_t(4)); }); });
return undefined;
}
// front 30352
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59476 = c[0]; 
(void)({ const Value t130442 = P15_59476; ({ const Value t130443[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130442, NM(150), SITE(80901), t130443, uint32_t(3)); }); });
(void)({ const Value t130444 = P15_59476; ({ const Value t130445[] = {TX(9731), TX(70)}; invoke(t130444, NM(116), SITE(80902), t130445, uint32_t(2)); }); });
Value O2_59477 = ({ const Value t130446[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130446, uint32_t(1)); });
(void)({ const Value t130447[] = {P15_59476, O2_59477, Value(80.0), Value(121.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t130447, uint32_t(5)); });
(void)({ const Value t130448[] = {P15_59476, ({ const Value t130449[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130449, uint32_t(1)); }), ({ const Value t130450[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130450, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130448, uint32_t(5)); });
(void)({ const Value t130451 = P15_59476; ({ const Value t130452[] = {TX(9732), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130451, NM(129), SITE(80903), t130452, uint32_t(2)); }); });
(void)({ const Value t130453 = P15_59476; ({ const Value t130454[] = {TX(9733), Value(0.8), TX(116), Value(0.85)}; invoke(t130453, NM(128), SITE(80904), t130454, uint32_t(4)); }); });
(void)({ const Value t130455 = P15_59476; ({ const Value t130456[] = {TX(9734), Value(0.8), TX(116), Value(0.7)}; invoke(t130455, NM(117), SITE(80905), t130456, uint32_t(4)); }); });
(void)({ const Value t130457 = P15_59476; ({ const Value t130458[] = {TX(9735), TX(70)}; invoke(t130457, NM(129), SITE(80906), t130458, uint32_t(2)); }); });
(void)({ const Value t130459 = P15_59476; ({ const Value t130460[] = {TX(9736), Value(0.7), TX(128)}; invoke(t130459, NM(117), SITE(80907), t130460, uint32_t(3)); }); });
(void)({ const Value t130461 = P15_59476; ({ const Value t130462[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130461, NM(117), SITE(80908), t130462, uint32_t(3)); }); });
(void)({ const Value t130463 = P15_59476; ({ const Value t130464[] = {({ const Value t130465[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130465, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130463, NM(127), SITE(80909), t130464, uint32_t(4)); }); });
(void)({ const Value t130466[] = {P15_59476, TX(9738), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; call(G.side3_843, undefined, t130466, uint32_t(5)); });
(void)({ const Value t130467 = P15_59476; ({ const Value t130468[] = {TX(9739), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130467, NM(135), SITE(80910), t130468, uint32_t(4)); }); });
(void)({ const Value t130469 = P15_59476; ({ const Value t130470[] = {TX(9740), Value(0.4), TX(123), Value(0.7)}; invoke(t130469, NM(117), SITE(80911), t130470, uint32_t(4)); }); });
(void)({ const Value t130471 = P15_59476; ({ const Value t130472[] = {TX(9741), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130471, NM(127), SITE(80912), t130472, uint32_t(4)); }); });
(void)({ const Value t130473 = P15_59476; ({ const Value t130474[] = {TX(9741), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(0.14), TX(1971), Value(0.4)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value(0.0)}), listed({Value(0.86), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t130473, NM(131), SITE(80913), t130474, uint32_t(4)); }); });
(void)({ const Value t130475 = P15_59476; ({ const Value t130476[] = {({ const Value t130477[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130477, uint32_t(4)); }), TX(116)}; invoke(t130475, NM(129), SITE(80914), t130476, uint32_t(2)); }); });
(void)({ const Value t130478 = P15_59476; ({ const Value t130479[] = {TX(9742), Value(0.5), TX(116), Value(0.9)}; invoke(t130478, NM(128), SITE(80915), t130479, uint32_t(4)); }); });
for (Walk t130480(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130480.next();) { const Value t130481 = listOf(t130480.now()); Value x_59478 = element(t130481, 0.0); Value y_59479 = element(t130481, 1.0);
{
(void)({ const Value t130482 = P15_59476; ({ const Value t130483[] = {glue({TX(89), Value((num(x_59478) - 9.0)), TX(1), add(y_59479, Value(2.6)), TX(69), add(x_59478, Value(9.0)), TX(1), add(y_59479, Value(2.6)), TX(124), add(x_59478, Value(9.0)), TX(1), Value((num(y_59479) - 3.6)), TX(67), Value((num(x_59478) - 9.0)), TX(1), Value((num(y_59479) - 3.6)), TX(67), Value((num(x_59478) - 9.0)), TX(1), add(y_59479, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130482, NM(117), SITE(80916), t130483, uint32_t(4)); }); });
(void)({ const Value t130484 = P15_59476; ({ const Value t130485[] = {({ const Value t130486[] = {x_59478, Value((num(y_59479) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130486, uint32_t(4)); }), TX(116)}; invoke(t130484, NM(116), SITE(80917), t130485, uint32_t(2)); }); });
}
}
(void)({ const Value t130487 = P15_59476; ({ const Value t130488[] = {TX(9743), Value(0.35), TX(123), Value(0.6)}; invoke(t130487, NM(117), SITE(80918), t130488, uint32_t(4)); }); });
(void)({ const Value t130489 = P15_59476; ({ const Value t130490[] = {({ const Value t130491[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130491, uint32_t(4)); }), TX(116)}; invoke(t130489, NM(116), SITE(80919), t130490, uint32_t(2)); }); });
(void)({ const Value t130492 = P15_59476; ({ const Value t130493[] = {({ const Value t130494[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130494, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130492, NM(129), SITE(80920), t130493, uint32_t(3)); }); });
(void)({ const Value t130495 = P15_59476; ({ const Value t130496[] = {({ const Value t130497[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130497, uint32_t(4)); }), TX(116)}; invoke(t130495, NM(129), SITE(80921), t130496, uint32_t(2)); }); });
(void)({ const Value t130498 = P15_59476; ({ const Value t130499[] = {({ const Value t130500[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130500, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130498, NM(135), SITE(80922), t130499, uint32_t(4)); }); });
(void)({ const Value t130501 = P15_59476; ({ const Value t130502[] = {({ const Value t130503[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130503, uint32_t(4)); }), TX(281)}; invoke(t130501, NM(129), SITE(80923), t130502, uint32_t(2)); }); });
(void)({ const Value t130504 = P15_59476; ({ const Value t130505[] = {({ const Value t130506[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130506, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t130504, NM(135), SITE(80924), t130505, uint32_t(4)); }); });
(void)({ const Value t130507[] = {P15_59476, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130507, uint32_t(5)); });
(void)({ const Value t130508 = P15_59476; ({ const Value t130509[] = {TX(9744), TX(92), Value(0.4)}; invoke(t130508, NM(129), SITE(80925), t130509, uint32_t(3)); }); });
(void)({ const Value t130510 = P15_59476; ({ const Value t130511[] = {({ const Value t130512[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130512, uint32_t(4)); }), TX(116)}; invoke(t130510, NM(116), SITE(80926), t130511, uint32_t(2)); }); });
(void)({ const Value t130513 = P15_59476; ({ const Value t130514[] = {({ const Value t130515[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130515, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130513, NM(127), SITE(80927), t130514, uint32_t(4)); }); });
(void)({ const Value t130516 = P15_59476; ({ const Value t130517[] = {({ const Value t130518[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130518, uint32_t(4)); }), TX(70)}; invoke(t130516, NM(116), SITE(80928), t130517, uint32_t(2)); }); });
{ double x_59480 = (-23.6);
for (; (x_59480 < 25.0); (void)(x_59480 = (x_59480 + 1.9))) {
{
double h4_59481 = ((6.0 * std::sqrt((1.0 - Jpow((x_59480 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130520 = P15_59476; ({ const Value t130521[] = {glue({TX(89), Value(x_59480), TX(1), Value((39.8 - h4_59481)), TX(69), Value(x_59480), TX(1), Value((39.8 + h4_59481))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130520, NM(117), SITE(80929), t130521, uint32_t(4)); }); });
}
} }
for (Walk t130522(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130522.next();) { Value y_59482 = t130522.now();
{
double h4_59483 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59482) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130523 = P15_59476; ({ const Value t130524[] = {glue({TX(89), Value((-h4_59483)), TX(1), y_59482, TX(69), Value(h4_59483), TX(1), y_59482}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130523, NM(117), SITE(80930), t130524, uint32_t(4)); }); });
}
}
(void)({ const Value t130525 = P15_59476; ({ const Value t130526[] = {({ const Value t130527[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130527, uint32_t(5)); }), TX(70)}; invoke(t130525, NM(129), SITE(80931), t130526, uint32_t(2)); }); });
(void)({ const Value t130528 = P15_59476; ({ const Value t130529[] = {({ const Value t130530[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130530, uint32_t(5)); }), TX(116)}; invoke(t130528, NM(129), SITE(80932), t130529, uint32_t(2)); }); });
(void)({ const Value t130531 = P15_59476; ({ const Value t130532[] = {({ const Value t130533[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130533, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130531, NM(129), SITE(80933), t130532, uint32_t(2)); }); });
{ double x_59484 = 37.4;
for (; (x_59484 < 48.6); (void)(x_59484 = (x_59484 + 1.5))) {
(void)({ const Value t130535 = P15_59476; ({ const Value t130536[] = {glue({TX(89), Value(x_59484), TX(9745), Value(x_59484), TX(9746)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130535, NM(128), SITE(80934), t130536, uint32_t(4)); }); });
} }
(void)({ const Value t130537 = P15_59476; ({ const Value t130538[] = {({ const Value t130539[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130539, uint32_t(3)); }), TX(70)}; invoke(t130537, NM(129), SITE(80935), t130538, uint32_t(2)); }); });
(void)({ const Value t130540 = P15_59476; ({ const Value t130541[] = {TX(9747), Value(0.4), TX(113), Value(0.5)}; invoke(t130540, NM(128), SITE(80936), t130541, uint32_t(4)); }); });
(void)({ const Value t130542 = P15_59476; ({ const Value t130543[] = {({ const Value t130544[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130544, uint32_t(3)); }), TX(70)}; invoke(t130542, NM(129), SITE(80937), t130543, uint32_t(2)); }); });
(void)({ const Value t130545 = P15_59476; ({ const Value t130546[] = {({ const Value t130547[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130547, uint32_t(3)); }), TX(116)}; invoke(t130545, NM(129), SITE(80938), t130546, uint32_t(2)); }); });
(void)({ const Value t130548 = P15_59476; ({ const Value t130549[] = {TX(143), ({ const Value t130550[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130550, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130548, NM(133), SITE(80939), t130549, uint32_t(3)); }); });
(void)({ const Value t130551 = P15_59476; ({ const Value t130552[] = {TX(9748), TX(70)}; invoke(t130551, NM(116), SITE(80940), t130552, uint32_t(2)); }); });
(void)({ const Value t130553 = P15_59476; ({ const Value t130554[] = {TX(9749), TX(70), Value(0.85)}; invoke(t130553, NM(116), SITE(80941), t130554, uint32_t(3)); }); });
return undefined;
}
// bonnet 30411
Value w8957(const Call& c) { (void)c;     Value P15_59485 = c[0]; 
Value mid6_59486 = TX(9750); Value wl_59487 = TX(9751); Value wr_59488 = TX(9752);
(void)({ const Value t130555 = P15_59485; ({ const Value t130556[] = {mid6_59486, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130555, NM(127), SITE(80942), t130556, uint32_t(4)); }); });
(void)({ const Value t130557 = P15_59485; ({ const Value t130558[] = {TX(9753), Value(0.4), TX(123), Value(0.4)}; invoke(t130557, NM(117), SITE(80943), t130558, uint32_t(4)); }); });
for (Walk t130559(listed({wl_59487, wr_59488})); t130559.next();) { Value d_59489 = t130559.now();
{
(void)({ const Value t130560 = P15_59485; ({ const Value t130561[] = {d_59489, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130560, NM(127), SITE(80944), t130561, uint32_t(4)); }); });
(void)({ const Value t130562 = P15_59485; ({ const Value t130563[] = {d_59489, Value(0.4), TX(123), Value(0.5)}; invoke(t130562, NM(117), SITE(80945), t130563, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30964
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59623 = c[0]; 
(void)({ const Value t131471 = P15_59623; ({ const Value t131472[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131471, NM(150), SITE(81299), t131472, uint32_t(3)); }); });
(void)({ const Value t131473 = P15_59623; ({ const Value t131474[] = {TX(9933), TX(70)}; invoke(t131473, NM(116), SITE(81300), t131474, uint32_t(2)); }); });
(void)({ const Value t131475[] = {P15_59623, ({ const Value t131476[] = {G.S32_860}; call(G.hull2_835, undefined, t131476, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t131475, uint32_t(5)); });
(void)({ const Value t131477[] = {P15_59623, ({ const Value t131478[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131478, uint32_t(1)); }), ({ const Value t131479[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131479, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131477, uint32_t(5)); });
Value l_59624 = ({ const Value t131480[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131480, uint32_t(1)); });
(void)({ const Value t131481 = P15_59623; ({ const Value t131482[] = {l_59624, TX(120)}; invoke(t131481, NM(116), SITE(81301), t131482, uint32_t(2)); }); });
(void)({ const Value t131483 = P15_59623; ({ const Value t131484[] = {l_59624, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131483, NM(127), SITE(81302), t131484, uint32_t(4)); }); });
(void)({ const Value t131485 = P15_59623; ({ const Value t131486[] = {l_59624, Value(0.4), TX(123), Value(0.7)}; invoke(t131485, NM(117), SITE(81303), t131486, uint32_t(4)); }); });
(void)({ const Value t131487 = P15_59623; ({ const Value t131488[] = {({ const Value t131489[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131489, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131487, NM(127), SITE(81304), t131488, uint32_t(4)); }); });
(void)({ const Value t131490 = P15_59623; ({ const Value t131491[] = {TX(9934), Value(0.5), TX(123), Value(0.8)}; invoke(t131490, NM(128), SITE(81305), t131491, uint32_t(4)); }); });
(void)({ const Value t131492 = P15_59623; ({ const Value t131493[] = {TX(9935), Value(0.45), TX(123), Value(0.6)}; invoke(t131492, NM(117), SITE(81306), t131493, uint32_t(4)); }); });
(void)({ const Value t131494 = P15_59623; ({ const Value t131495[] = {({ const Value t131496[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131496, uint32_t(3)); }), TX(70)}; invoke(t131494, NM(116), SITE(81307), t131495, uint32_t(2)); }); });
(void)({ const Value t131497 = P15_59623; ({ const Value t131498[] = {({ const Value t131499[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131499, uint32_t(3)); }), TX(152)}; invoke(t131497, NM(116), SITE(81308), t131498, uint32_t(2)); }); });
(void)({ const Value t131500 = P15_59623; ({ const Value t131501[] = {({ const Value t131502[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131502, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t131500, NM(127), SITE(81309), t131501, uint32_t(4)); }); });
(void)({ const Value t131503 = P15_59623; ({ const Value t131504[] = {TX(9936), TX(281)}; invoke(t131503, NM(116), SITE(81310), t131504, uint32_t(2)); }); });
(void)({ const Value t131505 = P15_59623; ({ const Value t131506[] = {TX(9936), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t131505, NM(127), SITE(81311), t131506, uint32_t(4)); }); });
(void)({ const Value t131507 = P15_59623; ({ const Value t131508[] = {TX(9937), Value(0.4), TX(123), Value(0.6)}; invoke(t131507, NM(128), SITE(81312), t131508, uint32_t(4)); }); });
(void)({ const Value t131509 = P15_59623; ({ const Value t131510[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131509, NM(136), SITE(81313), t131510, uint32_t(4)); }); });
Value L5_59625 = TX(9938);
(void)({ const Value t131511 = P15_59623; ({ const Value t131512[] = {L5_59625, TX(70)}; invoke(t131511, NM(129), SITE(81314), t131512, uint32_t(2)); }); });
(void)({ const Value t131513 = P15_59623; ({ const Value t131514[] = {TX(9939), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131513, NM(129), SITE(81315), t131514, uint32_t(2)); }); });
(void)({ const Value t131515 = P15_59623; ({ const Value t131516[] = {TX(279), TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131515, NM(133), SITE(81316), t131516, uint32_t(3)); }); });
(void)({ const Value t131517 = P15_59623; ({ const Value t131518[] = {TX(144), TX(9941), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131517, NM(133), SITE(81317), t131518, uint32_t(3)); }); });
(void)({ const Value t131519 = P15_59623; ({ const Value t131520[] = {TX(5217), TX(9942)}; invoke(t131519, NM(133), SITE(81318), t131520, uint32_t(2)); }); });
(void)({ const Value t131521 = P15_59623; ({ const Value t131522[] = {TX(143), TX(9943)}; invoke(t131521, NM(133), SITE(81319), t131522, uint32_t(2)); }); });
for (Walk t131523(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131523.next();) { Value y_59627 = t131523.now();
{
(void)({ const Value t131524 = P15_59623; ({ const Value t131525[] = {glue({TX(9944), y_59627, TX(7204), y_59627}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131524, NM(128), SITE(81320), t131525, uint32_t(4)); }); });
(void)({ const Value t131526 = P15_59623; ({ const Value t131527[] = {glue({TX(9944), add(y_59627, Value(0.55)), TX(7204), add(y_59627, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131526, NM(128), SITE(81321), t131527, uint32_t(4)); }); });
}
}
(void)({ const Value t131528 = P15_59623; ({ const Value t131529[] = {L5_59625, Value(0.4), TX(70), Value(0.8)}; invoke(t131528, NM(128), SITE(81322), t131529, uint32_t(4)); }); });
(void)({ const Value t131530 = P15_59623; ({ const Value t131531[] = {({ const Value t131532[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131532, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131530, NM(127), SITE(81323), t131531, uint32_t(4)); }); });
(void)({ const Value t131533 = P15_59623; ({ const Value t131534[] = {TX(9945), Value(0.8), TX(70), Value(0.8)}; invoke(t131533, NM(117), SITE(81324), t131534, uint32_t(4)); }); });
(void)({ const Value t131535 = P15_59623; ({ const Value t131536[] = {TX(9946), Value(0.7), TX(123), Value(0.8)}; invoke(t131535, NM(117), SITE(81325), t131536, uint32_t(4)); }); });
(void)({ const Value t131537 = P15_59623; ({ const Value t131538[] = {({ const Value t131539[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131539, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131537, NM(127), SITE(81326), t131538, uint32_t(4)); }); });
Value s2_59626 = TX(9947);
(void)({ const Value t131540 = P15_59623; ({ const Value t131541[] = {s2_59626, TX(281)}; invoke(t131540, NM(116), SITE(81327), t131541, uint32_t(2)); }); });
(void)({ const Value t131542 = P15_59623; ({ const Value t131543[] = {s2_59626, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131542, NM(127), SITE(81328), t131543, uint32_t(4)); }); });
(void)({ const Value t131544 = P15_59623; ({ const Value t131545[] = {TX(9948), Value(0.4), TX(123), Value(0.6)}; invoke(t131544, NM(117), SITE(81329), t131545, uint32_t(4)); }); });
(void)({ const Value t131546 = P15_59623; ({ const Value t131547[] = {TX(9949), TX(70)}; invoke(t131546, NM(116), SITE(81330), t131547, uint32_t(2)); }); });
(void)({ const Value t131548 = P15_59623; ({ const Value t131549[] = {({ const Value t131550[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131550, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131548, NM(116), SITE(81331), t131549, uint32_t(2)); }); });
(void)({ const Value t131551 = P15_59623; ({ const Value t131552[] = {({ const Value t131553[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131553, uint32_t(4)); }), TX(70)}; invoke(t131551, NM(116), SITE(81332), t131552, uint32_t(2)); }); });
(void)({ const Value t131554 = P15_59623; ({ const Value t131555[] = {({ const Value t131556[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131556, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131554, NM(117), SITE(81333), t131555, uint32_t(4)); }); });
(void)({ const Value t131557 = P15_59623; ({ const Value t131558[] = {TX(9950), Value(0.4), TX(123), Value(0.4)}; invoke(t131557, NM(128), SITE(81334), t131558, uint32_t(4)); }); });
(void)({ const Value t131559[] = {P15_59623, TX(9951), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131559, uint32_t(5)); });
if (!truthy(get(get(P15_59623, NM(171), SITE(81335)), NM(1189), SITE(81336)))) {
{
Value u_59628 = TX(9952);
(void)({ const Value t131560 = P15_59623; ({ const Value t131561[] = {u_59628, TX(120)}; invoke(t131560, NM(129), SITE(81337), t131561, uint32_t(2)); }); });
(void)({ const Value t131562 = P15_59623; ({ const Value t131563[] = {u_59628, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t131562, NM(135), SITE(81338), t131563, uint32_t(4)); }); });
(void)({ const Value t131564 = P15_59623; ({ const Value t131565[] = {u_59628, Value(0.45), TX(123), Value(0.8)}; invoke(t131564, NM(128), SITE(81339), t131565, uint32_t(4)); }); });
(void)({ const Value t131566 = P15_59623; ({ const Value t131567[] = {TX(9953), Value(0.5), TX(113), Value(0.45)}; invoke(t131566, NM(128), SITE(81340), t131567, uint32_t(4)); }); });
Value b_59629 = TX(9954);
(void)({ const Value t131568 = P15_59623; ({ const Value t131569[] = {b_59629, TX(120)}; invoke(t131568, NM(116), SITE(81341), t131569, uint32_t(2)); }); });
(void)({ const Value t131570 = P15_59623; ({ const Value t131571[] = {b_59629, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131570, NM(127), SITE(81342), t131571, uint32_t(4)); }); });
(void)({ const Value t131572 = P15_59623; ({ const Value t131573[] = {b_59629, Value(0.45), TX(123), Value(0.8)}; invoke(t131572, NM(117), SITE(81343), t131573, uint32_t(4)); }); });
}
}
return undefined;
}
// pale 35070
Value w9136(const Call& c) { (void)c;     Value P15_60712 = c[0]; 
return Value(less(({ Value t138868 = ({ Value t138867 = element(get(get(P15_60712, NM(152), SITE(84046)), NM(6), SITE(84047)), 0.0); add(t138867, element(get(get(P15_60712, NM(152), SITE(84048)), NM(6), SITE(84049)), 1.0)); }); add(t138868, element(get(get(P15_60712, NM(152), SITE(84050)), NM(6), SITE(84051)), 2.0)); }), Value(540.0), 1));
}
// function 35441
Value w9189(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61000 = c.fn->held_()[0]; const Value L5_60999 = c.fn->held_()[1];  const Value t139547 = listOf(c[0]); Value x_61005 = element(t139547, 0.0); Value d_61006 = element(t139547, 1.0); 
return glue({({ const Value t139548[] = {Value(Jmin(num(x_61005), (num(({ const Value t139549[] = {Value((num(L5_60999) - num(d_61006)))}; call(X_61000, undefined, t139549, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139548, uint32_t(1)); }), TX(1), ({ const Value t139550[] = {Value((num(L5_60999) - num(d_61006)))}; call(G.N3_922, undefined, t139550, uint32_t(1)); })});
}
// g 35681
Value w9235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61208 = c[0]; Value stops2_61209 = c[1]; Value t139923 = c[2]; if (t139923.undef()) t139923 = Value(0.0); Value o_61210 = t139923; 
const Value t139926 = listOf(({ const Value t139924 = self; ({ const Value t139925[] = {t_61208, o_61210}; invoke(t139924, NM(227), SITE(84262), t139925, uint32_t(2)); }); })); Value a2_61211 = element(t139926, 0.0); Value b_61212 = element(t139926, 1.0);
(void)({ const Value t139927 = get(self, NM(876), SITE(84263)); ({ const Value t139928[] = {({ const Value t139929 = self; ({ const Value t139930[] = {t_61208, Value(true), o_61210}; invoke(t139929, NM(550), SITE(84264), t139930, uint32_t(3)); }); }), a2_61211, b_61212, stops2_61209}; invoke(t139927, NM(127), SITE(84265), t139928, uint32_t(4)); }); });
return undefined;
}
// function 35802
Value w9266(const Call& c) { (void)c;     Value p_61388 = c[0]; 
return element(p_61388, 0.0);
}
// door 36927
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61600 = c[0]; 
(void)({ const Value t141604 = D11_61600; ({ const Value t141605[] = {TX(11526), Value(0.9), TX(116), Value(0.95)}; invoke(t141604, NM(117), SITE(85101), t141605, uint32_t(4)); }); });
(void)({ const Value t141606 = D11_61600; ({ const Value t141607[] = {TX(11527), Value(0.3), TX(70), Value(0.7)}; invoke(t141606, NM(117), SITE(85102), t141607, uint32_t(4)); }); });
(void)({ const Value t141608 = D11_61600; ({ const Value t141609[] = {TX(11528), Value(0.8), TX(116), Value(0.9)}; invoke(t141608, NM(117), SITE(85103), t141609, uint32_t(4)); }); });
(void)({ const Value t141610 = D11_61600; ({ const Value t141611[] = {TX(11529), Value(0.3), TX(70), Value(0.7)}; invoke(t141610, NM(117), SITE(85104), t141611, uint32_t(4)); }); });
(void)({ const Value t141612 = D11_61600; ({ const Value t141613[] = {({ const Value t141614 = D11_61600; ({ const Value t141615[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141614, NM(15), SITE(85105), t141615, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141612, NM(116), SITE(85106), t141613, uint32_t(4)); }); });
(void)({ const Value t141616 = D11_61600; ({ const Value t141617[] = {TX(11530), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141616, NM(117), SITE(85107), t141617, uint32_t(5)); }); });
(void)({ const Value t141618 = D11_61600; ({ const Value t141619[] = {TX(11531), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141618, NM(117), SITE(85108), t141619, uint32_t(5)); }); });
(void)({ const Value t141620[] = {D11_61600, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141620, uint32_t(6)); });
(void)({ const Value t141621 = D11_61600; ({ const Value t141622[] = {TX(11532), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141621, NM(116), SITE(85109), t141622, uint32_t(4)); }); });
(void)({ const Value t141623 = D11_61600; ({ const Value t141624[] = {TX(11533), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141623, NM(117), SITE(85110), t141624, uint32_t(5)); }); });
return undefined;
}
// door 36977
Value w9336(const Call& c) { (void)c;     Value D11_61606 = c[0]; 
(void)({ const Value t141661 = D11_61606; ({ const Value t141662[] = {TX(11534), Value(0.4), TX(70), Value(0.5)}; invoke(t141661, NM(117), SITE(85128), t141662, uint32_t(4)); }); });
Value I2_61607 = TX(11538);
(void)({ const Value t141663 = D11_61606; ({ const Value t141664[] = {I2_61607, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141663, NM(116), SITE(85129), t141664, uint32_t(2)); }); });
(void)({ const Value t141665 = D11_61606; ({ const Value t141666[] = {I2_61607, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141665, NM(127), SITE(85130), t141666, uint32_t(2)); }); });
(void)({ const Value t141667 = D11_61606; ({ const Value t141668[] = {I2_61607, Value(0.4), TX(70), Value(0.6)}; invoke(t141667, NM(48), SITE(85131), t141668, uint32_t(4)); }); });
(void)({ const Value t141669 = D11_61606; ({ const Value t141670[] = {({ const Value t141671 = D11_61606; ({ const Value t141672[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141671, NM(476), SITE(85132), t141672, uint32_t(5)); }); }), TX(70)}; invoke(t141669, NM(116), SITE(85133), t141670, uint32_t(2)); }); });
(void)({ const Value t141673 = D11_61606; ({ const Value t141674[] = {({ const Value t141675 = D11_61606; ({ const Value t141676[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141675, NM(476), SITE(85134), t141676, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141673, NM(116), SITE(85135), t141674, uint32_t(4)); }); });
(void)({ const Value t141677 = D11_61606; ({ const Value t141678[] = {TX(11539), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141677, NM(116), SITE(85136), t141678, uint32_t(4)); }); });
(void)({ const Value t141679 = D11_61606; ({ const Value t141680[] = {TX(11540), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141679, NM(117), SITE(85137), t141680, uint32_t(5)); }); });
for (Walk t141681(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141681.next();) { const Value t141682 = listOf(t141681.now()); Value x_61608 = element(t141682, 0.0); Value y_61609 = element(t141682, 1.0);
(void)({ const Value t141683 = D11_61606; ({ const Value t141684[] = {({ const Value t141685 = D11_61606; ({ const Value t141686[] = {x_61608, y_61609, add(x_61608, Value(3.6)), add(y_61609, Value(2.0)), Value(0.4)}; invoke(t141685, NM(476), SITE(85138), t141686, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141683, NM(116), SITE(85139), t141684, uint32_t(4)); }); });
}
(void)({ const Value t141687 = D11_61606; ({ const Value t141688[] = {TX(11541), TX(70), Value(0.8), Value(6.3)}; invoke(t141687, NM(116), SITE(85140), t141688, uint32_t(4)); }); });
(void)({ const Value t141689 = D11_61606; ({ const Value t141690[] = {TX(11542), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141689, NM(116), SITE(85141), t141690, uint32_t(4)); }); });
(void)({ const Value t141691 = D11_61606; ({ const Value t141692[] = {TX(11542), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141691, NM(48), SITE(85142), t141692, uint32_t(5)); }); });
(void)({ const Value t141693 = D11_61606; ({ const Value t141694[] = {({ const Value t141695 = D11_61606; ({ const Value t141696[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141695, NM(15), SITE(85143), t141696, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141693, NM(116), SITE(85144), t141694, uint32_t(4)); }); });
return undefined;
}
// edge8 37488
Value w9359(const Call& c) { (void)c;     const Value t142164 = c[0]; needObject(t142164); const Value t142165 = listOf(get(t142164, NM(191), SITE(85381))); Value a2_61712 = element(t142165, 0.0); Value b_61713 = element(t142165, 1.0); const Value t142166 = listOf(get(t142164, NM(13), SITE(85382))); Value c2_61714 = element(t142166, 0.0); Value d_61715 = element(t142166, 1.0); Value y_61716 = c[1]; 
return add(a2_61712, Value(({ double t142168 = ({ double t142167 = (num(c2_61714) - num(a2_61712)); (t142167 * (num(y_61716) - num(b_61713))); }); (t142168 / (num(d_61715) - num(b_61713))); })));
}
// placeNear 37910
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value w_61877 = c[0]; Value a2_61878 = c[1]; Value b_61879 = c[2]; 
return ({ const Value t142403 = ({ const Value t142401 = w_61877; ({ const Value t142402[] = {Value((num(a2_61878) - G.APART_1042)), add(b_61879, Value(G.APART_1042))}; invoke(t142401, NM(100), SITE(85557), t142402, uint32_t(2)); }); }); ({ const Value t142404[] = {Value(function(w9415, "", 1, {a2_61878, b_61879}, 2))}; invoke(t142403, NM(73), SITE(85558), t142404, uint32_t(1)); }); });
}
// row 38209
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61891 = c[0]; 
bool was_61892 = G.up_1082;
(void)(G.up_1082 = true);
(void)({ const Value t142436 = global(NM(525), SITE(85581)); ({ const Value t142437[] = {Value(true)}; invoke(t142436, NM(145), SITE(85582), t142437, uint32_t(1)); }); });
{ Finally fin_142438([&] {
(void)(G.up_1082 = was_61892);
(void)({ const Value t142439 = global(NM(525), SITE(85583)); ({ const Value t142440[] = {Value(was_61892)}; invoke(t142439, NM(145), SITE(85584), t142440, uint32_t(1)); }); });
});
{
return call(f3_61891, undefined, nullptr, uint32_t(0));
}
}
}
// function 40205
Value w9583(const Call& c) { (void)c;     Value q2_62620 = c[0]; 
return Value(less(get(q2_62620, NM(450), SITE(86513)), Value(1200.0), 0));
}
// stall 40684
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62788 = c[0]; Value i_62789 = c[1]; Value T6_62790 = c[2]; 
const Value t144086 = T6_62790; needObject(t144086); Value r4_62791 = get(t144086, NM(61), SITE(86816)); Value m3_62792 = get(T6_62790, NM(302), SITE(86817)); Value P15_62793 = ({ const Value t144087[] = {K2_62788, get(T6_62790, NM(477), SITE(86818)), add(get(T6_62790, NM(8), SITE(86819)), Value(1.0)), m3_62792, get(T6_62790, NM(49), SITE(86820))}; call(G.pen_1193, undefined, t144087, uint32_t(5)); }); Value wood5_62794 = ({ const Value t144088 = T6_62790; ({ const Value t144089[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144088, NM(559), SITE(86821), t144089, uint32_t(1)); }); }); double w_62795 = (17.0 + (5.0 * num(({ const Value t144090[] = {Value(1.0)}; call(r4_62791, undefined, t144090, uint32_t(1)); }))));
(void)({ Value t144092 = get(K2_62788, NM(186), SITE(86822)); ({ const double t144091 = (less(m3_62792, Value(2.5), 1) ? 1.0 : 0.8); set(t144092, NM(290), Value(t144091), SITE(86823)); t144091; }); });
(void)({ const Value t144093 = P15_62793; ({ const Value t144094[] = {Value(0.0), Value((-0.3)), Value(w_62795), Value(2.2), wood5_62794}; invoke(t144093, NM(476), SITE(86824), t144094, uint32_t(5)); }); });
if (less(m3_62792, Value(2.0), 1)) {
{
Value l_62796 = Value(array());
{ double a2_62797 = 0.8;
for (; (a2_62797 < w_62795); (void)(a2_62797 = (a2_62797 + 0.8))) {
(void)({ const Value t144096 = l_62796; ({ const Value t144097[] = {listed({listed({Value(a2_62797), Value(0.0)}), listed({Value(a2_62797), Value(1.7)})})}; invoke(t144096, NM(2), SITE(86825), t144097, uint32_t(1)); }); });
} }
(void)({ const Value t144098 = P15_62793; ({ const Value t144099[] = {l_62796, ({ const Value t144100 = K2_62788; ({ const Value t144101[] = {G.BLACK5_1191, Value(0.22)}; invoke(t144100, NM(555), SITE(86826), t144101, uint32_t(2)); }); }), Value(0.6)}; invoke(t144098, NM(210), SITE(86827), t144099, uint32_t(3)); }); });
}
}
(void)({ const Value t144102 = P15_62793; ({ const Value t144103[] = {Value((w_62795 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t144104 = T6_62790; ({ const Value t144105[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t144104, NM(559), SITE(86828), t144105, uint32_t(1)); }); })}; invoke(t144102, NM(476), SITE(86829), t144103, uint32_t(5)); }); });
(void)({ const Value t144106[] = {K2_62788, P15_62793, Value((-0.8)), Value((w_62795 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62788, NM(613), SITE(86832)), Value(0.4), 1) ? ({ const Value t144107 = T6_62790; ({ const Value t144108[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t144107, NM(559), SITE(86830), t144108, uint32_t(1)); }); }) : ({ const Value t144109 = T6_62790; ({ const Value t144110[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t144109, NM(559), SITE(86831), t144110, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1195, undefined, t144106, uint32_t(9)); });
(void)({ const Value t144111 = P15_62793; ({ const Value t144112[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62795 - 2.4)), Value(7.9)}), listed({Value((w_62795 - 2.6)), Value(7.2)})}), ({ const Value t144113 = T6_62790; ({ const Value t144114[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t144113, NM(559), SITE(86833), t144114, uint32_t(1)); }); })}; invoke(t144111, NM(562), SITE(86834), t144112, uint32_t(2)); }); });
if (less(({ const Value t144115[] = {Value(2.0)}; call(r4_62791, undefined, t144115, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62798 = 0.0;
for (; (e_62798 < 9.0); (e_62798 = (e_62798 + 1.0))) {
(void)({ const Value t144117 = P15_62793; ({ const Value t144118[] = {listed({listed({listed({Value(((w_62795 + 2.0) + (e_62798 * 1.8))), Value(0.0)}), listed({Value(((w_62795 + 2.0) + (e_62798 * 1.8))), Value(1.1)})})}), get(T6_62790, NM(49), SITE(86835)), Value(0.9)}; invoke(t144117, NM(210), SITE(86836), t144118, uint32_t(3)); }); });
} }
}
return undefined;
}
// run4 40767
Value w9613(const Call& c) { (void)c;     Value K2_62842 = c[0]; Value P15_62843 = c[1]; Value v_62844 = c[2]; Value ph_62845 = c[3]; Value dir_62846 = c[4]; 
return Value((num(dir_62846) * ({ double t144283 = Jmod(num(add(Value(Jmod(({ double t144282 = (num(get(K2_62842, NM(502), SITE(86953))) * num(v_62844)); (t144282 + (num(ph_62845) * num(P15_62843))); }), num(P15_62843))), P15_62843)), num(P15_62843)); (t144283 - (num(P15_62843) / 2.0)); })));
}
// function 41372
Value w9675(const Call& c) { (void)c;   const Value K2_63168 = c.fn->held_()[0]; const Value mat5_63174 = c.fn->held_()[1]; const Value css12_63170 = c.fn->held_()[2]; const Value mixc18_63171 = c.fn->held_()[3]; const Value z_63169 = c.fn->held_()[4]; const Value L5_63172 = c.fn->held_()[5]; const double dark5_63173 = num(c.fn->held_()[6]);  Value q2_63177 = c[0]; 
return (less(get(K2_63168, NM(613), SITE(87390)), Value(0.3), 1) ? f9674(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_63170, mixc18_63171, K2_63168, z_63169, L5_63172, dark5_63173) : ({ const Value t145027[] = {({ const Value t145028[] = {({ const Value t145029 = K2_63168; ({ const Value t145030[] = {z_63169, ({ const Value t145031 = L5_63172; ({ const Value t145032[] = {q2_63177}; invoke(t145031, NM(651), SITE(87387), t145032, uint32_t(1)); }); })}; invoke(t145029, NM(372), SITE(87388), t145030, uint32_t(2)); }); }), get(L5_63172, NM(104), SITE(87389)), Value(dark5_63173)}; call(mixc18_63171, undefined, t145028, uint32_t(3)); })}; call(css12_63170, undefined, t145027, uint32_t(1)); }));
}
// h 42053
Value w9730(const Call& c) { (void)c;     Value o_63520 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63520)) * 0.05)));
}
// edged 42185
Value w9776(const Call& c) { (void)c;     Value B14_63585 = c[0]; Value t_63586 = c[1]; Value x_63587 = c[2]; Value y_63588 = c[3]; Value h4_63589 = c[4]; Value col_63590 = c[5]; 
double e_63591 = (num(h4_63589) * 0.07);
for (Walk t146073(listed({listed({Value((-e_63591)), Value(0.0)}), listed({Value(e_63591), Value(0.0)}), listed({Value(0.0), Value((-e_63591))}), listed({Value(0.0), Value(e_63591)})})); t146073.next();) { const Value t146074 = listOf(t146073.now()); Value u_63592 = element(t146074, 0.0); Value v_63593 = element(t146074, 1.0);
(void)({ const Value t146075 = B14_63585; ({ const Value t146076[] = {t_63586, add(x_63587, u_63592), add(y_63588, v_63593), h4_63589, col_63590, Value(700.0), TX(11)}; invoke(t146075, NM(39), SITE(88097), t146076, uint32_t(7)); }); });
}
return undefined;
}
// function 43111
Value w9870(const Call& c) { (void)c;   const double peak3_64096 = num(c.fn->held_()[0]);  Value q2_64119 = c[0]; 
return Value(less(element(q2_64119, 0.0), Value(peak3_64096), 1));
}
// hill2 43349
Value f9904(double d_64297, Value c2_64287, Value X_64291, double w_64293, Value m3_64290, Value y_64292, double h4_64294, double top3_64295, Value i_64285, Value K2_64284, Value L5_64289, Value T6_64286, Value css12_64288) { Globals& G = *now_; 
(void)({ const Value t147942 = c2_64287; invoke(t147942, NM(119), SITE(89297), nullptr, uint32_t(0)); });
(void)({ const Value t147943 = c2_64287; ({ const Value t147944[] = {add(X_64291, Value((((d_64297 * w_64293) * 0.55) * num(m3_64290)))), add(y_64292, Value((8.0 * num(m3_64290))))}; invoke(t147943, NM(326), SITE(89298), t147944, uint32_t(2)); }); });
(void)({ const Value t147945 = c2_64287; ({ const Value t147946[] = {add(X_64291, Value((((d_64297 * w_64293) * 0.8) * num(m3_64290)))), Value((num(y_64292) - ((h4_64294 * 0.5) * num(m3_64290))))}; invoke(t147945, NM(276), SITE(89299), t147946, uint32_t(2)); }); });
(void)({ const Value t147947 = c2_64287; ({ const Value t147948[] = {add(X_64291, Value((((d_64297 * w_64293) * 0.97) * num(m3_64290)))), Value((top3_64295 - (3.0 * num(m3_64290))))}; invoke(t147947, NM(276), SITE(89300), t147948, uint32_t(2)); }); });
{ double e_64300 = 1.0;
for (; (e_64300 <= 6.0); (e_64300 = (e_64300 + 1.0))) {
(void)({ const Value t147950 = c2_64287; ({ const Value t147951[] = {add(X_64291, Value(((d_64297 * (w_64293 + (e_64300 * 34.0))) * num(m3_64290)))), Value((top3_64295 - (({ double t147955 = ({ double t147953 = (10.0 + (26.0 * std::sin((e_64300 * 0.52)))); (t147953 - (({ double t147952 = e_64300; (t147952 * e_64300); }) * 1.6)); }); (t147955 + (9.0 * num(({ const Value t147954[] = {add(get(i_64285, NM(492), SITE(89301)), Value(d_64297)), Value(5.0), Value((e_64300 * 1.3))}; call(G.noise_269, undefined, t147954, uint32_t(3)); })))); }) * num(m3_64290))))}; invoke(t147950, NM(276), SITE(89302), t147951, uint32_t(2)); }); });
} }
Value g_64298 = ({ const Value t147956 = c2_64287; ({ const Value t147957[] = {Value(0.0), Value(top3_64295), Value(0.0), add(y_64292, Value((8.0 * num(m3_64290))))}; invoke(t147956, NM(301), SITE(89303), t147957, uint32_t(4)); }); }); Value far8_64299 = ({ const Value t147958 = K2_64284; ({ const Value t147959[] = {get(K2_64284, NM(640), SITE(89304)), get(L5_64289, NM(579), SITE(89305)), get(T6_64286, NM(641), SITE(89306))}; invoke(t147958, NM(556), SITE(89307), t147959, uint32_t(3)); }); });
(void)({ const Value t147960 = g_64298; ({ const Value t147961[] = {Value(0.0), ({ const Value t147962[] = {K2_64284, get(i_64285, NM(493), SITE(89308)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147962, uint32_t(3)); })}; invoke(t147960, NM(45), SITE(89309), t147961, uint32_t(2)); }); });
(void)({ const Value t147963 = g_64298; ({ const Value t147964[] = {Value(0.72), ({ const Value t147965[] = {K2_64284, get(i_64285, NM(493), SITE(89310)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147965, uint32_t(3)); })}; invoke(t147963, NM(45), SITE(89311), t147964, uint32_t(2)); }); });
(void)({ const Value t147966 = g_64298; ({ const Value t147967[] = {Value(1.0), ({ const Value t147968[] = {far8_64299}; call(css12_64288, undefined, t147968, uint32_t(1)); })}; invoke(t147966, NM(45), SITE(89312), t147967, uint32_t(2)); }); });
(void)({ const Value t147969 = get(T6_64286, NM(49), SITE(89313)); set(c2_64287, NM(289), t147969, SITE(89314)); t147969; });
(void)({ const double t147970 = 0.8; set(c2_64287, NM(290), Value(t147970), SITE(89315)); t147970; });
(void)({ const Value t147971 = c2_64287; invoke(t147971, NM(291), SITE(89316), nullptr, uint32_t(0)); });
(void)({ const Value t147972 = c2_64287; ({ const Value t147973[] = {add(X_64291, Value(((d_64297 * (w_64293 + 260.0)) * num(m3_64290)))), add(y_64292, Value((8.0 * num(m3_64290))))}; invoke(t147972, NM(276), SITE(89317), t147973, uint32_t(2)); }); });
(void)({ const Value t147974 = c2_64287; invoke(t147974, NM(277), SITE(89318), nullptr, uint32_t(0)); });
(void)({ const Value t147975 = g_64298; set(c2_64287, NM(27), t147975, SITE(89319)); t147975; });
(void)({ const Value t147976 = c2_64287; invoke(t147976, NM(204), SITE(89320), nullptr, uint32_t(0)); });
return undefined;
}
// camp 44351
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64710 = c[0]; Value q2_64711 = c[1]; Value T6_64712 = c[2]; 
const Value t149439 = K2_64710; needObject(t149439); Value c2_64713 = get(t149439, NM(186), SITE(90463)); Value css12_64714 = get(t149439, NM(555), SITE(90464)); Value L5_64715 = get(t149439, NM(207), SITE(90465)); const Value t149440 = T6_64712; needObject(t149440); Value x_64716 = get(t149440, NM(7), SITE(90466)); Value y_64717 = get(t149440, NM(8), SITE(90467)); Value m3_64718 = get(t149440, NM(302), SITE(90468));
for (Walk t149441(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t149441.next();) { const Value t149442 = listOf(t149441.now()); Value e_64719 = element(t149442, 0.0); Value a2_64720 = element(t149442, 1.0);
{
Value X_64721 = add(x_64716, Value((num(e_64719) * num(m3_64718))));
(void)({ const Value t149443 = c2_64713; invoke(t149443, NM(119), SITE(90469), nullptr, uint32_t(0)); });
(void)({ const Value t149444 = c2_64713; ({ const Value t149445[] = {Value((num(X_64721) - (1.8 * num(m3_64718)))), y_64717}; invoke(t149444, NM(326), SITE(90470), t149445, uint32_t(2)); }); });
(void)({ const Value t149446 = c2_64713; ({ const Value t149447[] = {X_64721, Value((num(y_64717) - (2.6 * num(m3_64718)))), add(X_64721, Value((1.8 * num(m3_64718)))), y_64717}; invoke(t149446, NM(327), SITE(90471), t149447, uint32_t(4)); }); });
(void)({ const Value t149448 = c2_64713; invoke(t149448, NM(277), SITE(90472), nullptr, uint32_t(0)); });
(void)({ const Value t149462 = (truthy(e_64719) ? ({ const Value t149449 = T6_64712; ({ const Value t149450[] = {a2_64720}; invoke(t149449, NM(204), SITE(90473), t149450, uint32_t(1)); }); }) : ({ const Value t149451[] = {({ const Value t149452 = K2_64710; ({ const Value t149453[] = {({ const Value t149454 = L5_64715; ({ const Value t149455[] = {a2_64720}; invoke(t149454, NM(193), SITE(90474), t149455, uint32_t(1)); }); }), G.WARM7_1340, Value((0.5 * num(({ const Value t149456 = L5_64715; ({ const Value t149457[] = {({ const Value t149458 = T6_64712; ({ const Value t149459[] = {Value(20.0)}; invoke(t149458, NM(61), SITE(90475), t149459, uint32_t(1)); }); }), ({ const Value t149460 = T6_64712; ({ const Value t149461[] = {Value(21.0)}; invoke(t149460, NM(61), SITE(90476), t149461, uint32_t(1)); }); })}; invoke(t149456, NM(154), SITE(90477), t149457, uint32_t(2)); }); }))))}; invoke(t149452, NM(556), SITE(90478), t149453, uint32_t(3)); }); })}; call(css12_64714, undefined, t149451, uint32_t(1)); })); set(c2_64713, NM(27), t149462, SITE(90479)); t149462; });
(void)({ const Value t149463 = c2_64713; invoke(t149463, NM(204), SITE(90480), nullptr, uint32_t(0)); });
(void)({ const Value t149464 = get(T6_64712, NM(190), SITE(90481)); set(c2_64713, NM(289), t149464, SITE(90482)); t149464; });
(void)({ const double t149465 = 0.9; set(c2_64713, NM(290), Value(t149465), SITE(90483)); t149465; });
(void)({ const Value t149466 = c2_64713; invoke(t149466, NM(291), SITE(90484), nullptr, uint32_t(0)); });
(void)({ const Value t149467 = c2_64713; invoke(t149467, NM(119), SITE(90485), nullptr, uint32_t(0)); });
(void)({ const Value t149468 = c2_64713; ({ const Value t149469[] = {add(X_64721, Value((0.2 * num(m3_64718)))), Value((num(y_64717) - (1.3 * num(m3_64718))))}; invoke(t149468, NM(326), SITE(90486), t149469, uint32_t(2)); }); });
(void)({ const Value t149470 = c2_64713; ({ const Value t149471[] = {Value((num(X_64721) - (0.3 * num(m3_64718)))), y_64717}; invoke(t149470, NM(276), SITE(90487), t149471, uint32_t(2)); }); });
(void)({ const Value t149472 = c2_64713; ({ const Value t149473[] = {add(X_64721, Value((0.2 * num(m3_64718)))), Value((num(y_64717) - (1.3 * num(m3_64718))))}; invoke(t149472, NM(326), SITE(90488), t149473, uint32_t(2)); }); });
(void)({ const Value t149474 = c2_64713; ({ const Value t149475[] = {add(X_64721, Value((0.7 * num(m3_64718)))), y_64717}; invoke(t149474, NM(276), SITE(90489), t149475, uint32_t(2)); }); });
(void)({ const Value t149476 = c2_64713; invoke(t149476, NM(291), SITE(90490), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149477 = K2_64710; ({ const Value t149478[] = {add(get(q2_64711, NM(103), SITE(90491)), Value(2.6)), get(q2_64711, NM(493), SITE(90492)), ({ Obj* t149479 = object(3); copyInto(t149479, ({ const Value t149480 = K2_64710; ({ const Value t149481[] = {get(q2_64711, NM(495), SITE(90493))}; invoke(t149480, NM(631), SITE(90494), t149481, uint32_t(1)); }); })); t149479->put(NM(361), TX(1320)); t149479->put(NM(801), TX(2171)); Value{t149479}; })}; invoke(t149477, NM(505), SITE(90495), t149478, uint32_t(3)); }); });
(void)({ const Value t149482 = K2_64710; ({ const Value t149483[] = {add(get(q2_64711, NM(103), SITE(90496)), Value(4.2)), get(q2_64711, NM(493), SITE(90497)), ({ Obj* t149484 = object(4); copyInto(t149484, ({ const Value t149485 = K2_64710; ({ const Value t149486[] = {add(get(q2_64711, NM(495), SITE(90498)), Value(1.0))}; invoke(t149485, NM(631), SITE(90499), t149486, uint32_t(1)); }); })); t149484->put(NM(361), TX(1320)); t149484->put(NM(801), TX(2171)); t149484->put(NM(370), Value((-1.0))); Value{t149484}; })}; invoke(t149482, NM(505), SITE(90500), t149483, uint32_t(3)); }); });
if (less(get(L5_64715, NM(65), SITE(90501)), Value(0.01), 1)) {
{
Value X_64722 = add(x_64716, Value((3.5 * num(m3_64718))));
(void)({ const Value t149490 = ({ const Value t149487[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t149488 = L5_64715; ({ const Value t149489[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149488, NM(220), SITE(90502), t149489, uint32_t(4)); }); }))))}; call(css12_64714, undefined, t149487, uint32_t(2)); }); set(c2_64713, NM(27), t149490, SITE(90503)); t149490; });
(void)({ const Value t149491 = c2_64713; invoke(t149491, NM(119), SITE(90504), nullptr, uint32_t(0)); });
(void)({ const Value t149492 = c2_64713; ({ const Value t149493[] = {Value((num(X_64722) - (0.25 * num(m3_64718)))), y_64717}; invoke(t149492, NM(326), SITE(90505), t149493, uint32_t(2)); }); });
(void)({ const Value t149494 = c2_64713; ({ const Value t149495[] = {add(X_64722, Value(({ double t149496 = (0.05 * num(m3_64718)); (t149496 * std::sin((num(get(K2_64710, NM(502), SITE(90506))) * 9.0))); }))), Value((num(y_64717) - ((0.6 + (0.14 * std::sin((num(get(K2_64710, NM(502), SITE(90507))) * 13.0)))) * num(m3_64718))))}; invoke(t149494, NM(276), SITE(90508), t149495, uint32_t(2)); }); });
(void)({ const Value t149497 = c2_64713; ({ const Value t149498[] = {add(X_64722, Value((0.25 * num(m3_64718)))), y_64717}; invoke(t149497, NM(276), SITE(90509), t149498, uint32_t(2)); }); });
(void)({ const Value t149499 = c2_64713; invoke(t149499, NM(204), SITE(90510), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47604
Value w10193(const Call& c) { (void)c;     Value e_66212 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_66212) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_66212)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_66212) * 0.45))), Value(9.5)})});
}
// fleamarket 47744
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66283 = c[0]; Value q2_66284 = c[1]; Value T6_66285 = c[2]; 
Value P15_66286 = f477(K2_66283, T6_66285, undefined);
{ double e_66287 = 0.0;
for (; (e_66287 < 4.0); (e_66287 = (e_66287 + 1.0))) {
{
double a2_66288 = ((e_66287 - 1.5) * 4.0);
(void)({ const Value t153572[] = {P15_66286, Value((a2_66288 - 1.4)), Value(2.8)}; call(G.table_1449, undefined, t153572, uint32_t(3)); });
{ double u_66289 = 0.0;
for (; (u_66289 < 6.0); (u_66289 = (u_66289 + 1.0))) {
(void)({ const Value t153574 = P15_66286; ({ const Value t153575[] = {Value(((a2_66288 - 1.3) + (u_66289 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t153576[] = {get(q2_66284, NM(495), SITE(92986)), Value(e_66287), Value(u_66289)}; call(G.hash_268, undefined, t153576, uint32_t(3)); }))))), ({ Value t153578 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t153578, double(i32((num(({ const Value t153577[] = {get(q2_66284, NM(495), SITE(92987)), Value(u_66289), Value(e_66287)}; call(G.hash_268, undefined, t153577, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t153574, NM(476), SITE(92988), t153575, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_66287) & i32(1.0)))) {
(void)({ const Value t153579[] = {P15_66286, Value(a2_66288), Value(2.6), Value(1.5), ({ Value t153580 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t153580, double(i32(e_66287) >> (u32(1.0) & 31))); })}; call(G.umbrella_1448, undefined, t153579, uint32_t(5)); });
}
(void)({ const Value t153581 = P15_66286; ({ const Value t153582[] = {listed({listed({listed({Value((a2_66288 + 1.8)), Value(0.0)}), listed({Value((a2_66288 + 1.8)), Value(1.7)}), listed({Value((a2_66288 + 3.0)), Value(1.7)}), listed({Value((a2_66288 + 3.0)), Value(0.0)})})}), get(P15_66286, NM(190), SITE(92989)), Value(0.9)}; invoke(t153581, NM(210), SITE(92990), t153582, uint32_t(3)); }); });
{ double u_66290 = 0.0;
for (; (u_66290 < 4.0); (u_66290 = (u_66290 + 1.0))) {
(void)({ const Value t153584 = P15_66286; ({ const Value t153585[] = {Value(((a2_66288 + 1.9) + (u_66290 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153586 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153586, u_66290); }), Value(false)}; invoke(t153584, NM(476), SITE(92991), t153585, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153587[] = {K2_66283}; call(G.out_1443, undefined, t153587, uint32_t(1)); }))) {
{ double e_66291 = 0.0;
for (; (e_66291 < 7.0); (e_66291 = (e_66291 + 1.0))) {
(void)({ const Value t153589[] = {K2_66283, q2_66284, Value(((-7.0) + (e_66291 * 2.3))), made(SHAPE(277), {Value((truthy(double(i32(e_66291) & i32(1.0))) ? 1.0 : (-1.0))), ((e_66291 == 3.0) ? TX(511) : ({ 0.0; undefined; }))}), Value(e_66291)}; call(G.one5_1445, undefined, t153589, uint32_t(5)); });
} }
}
return undefined;
}
// scots 48089
Value w10237(const Call& c) { (void)c;     Value set8_66491 = c[0]; Value h4_66492 = c[1]; 
return ({ const Value t154195[] = {Value(6.0), Value(function(w10238, "", 1, {h4_66492}, 2))}; call(set8_66491, undefined, t154195, uint32_t(2)); });
}
// function 50811
Value w10378(const Call& c) { (void)c;   const Value s2_66897 = c.fn->held_()[0];  Value a2_66903 = c[0]; Value b_66904 = c[1]; 
return Value(({ double t154979 = std::fabs((num(get(a2_66903, NM(103), SITE(93913))) - num(s2_66897))); (t154979 - std::fabs((num(get(b_66904, NM(103), SITE(93914))) - num(s2_66897)))); }));
}
// badge 51474
Value w10417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67074 = c[0]; 
(void)({ const Value t155418 = global(NM(50), SITE(94353)); ({ const Value t155419[] = {o_67074, ({ const Value t155420[] = {get(get(self, NM(790), SITE(94354)), NM(790), SITE(94355)), ({ const Value t155421[] = {get(get(self, NM(790), SITE(94356)), NM(4), SITE(94357)), get(o_67074, NM(103), SITE(94358))}; call(G.policeAt_1650, undefined, t155421, uint32_t(2)); })}; call(G.cop_1674, undefined, t155420, uint32_t(2)); })}; invoke(t155418, NM(55), SITE(94359), t155419, uint32_t(2)); }); });
return undefined;
}
// along 52703
Value w10549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67737 = c[0]; Value v_67738 = c[1]; 
Value T6_67739 = get(self, NM(790), SITE(96005)); double l_67740 = (num(get(T6_67739, NM(85), SITE(96006))) / 2.0); Value h4_67741 = ({ const Value t157021[] = {T6_67739}; call(G.halfOf_1700, undefined, t157021, uint32_t(1)); }); double u_67742 = std::fabs(num(v_67738)); double far8_67743 = ((l_67740 + 6.0) + (u_67742 * 6.5)); double a2_67744 = (less(v_67738, Value(0.0), 0) ? (num(s2_67737) - far8_67743) : (num(s2_67737) - l_67740)); Value b_67745 = (less(v_67738, Value(0.0), 0) ? add(s2_67737, Value(l_67740)) : add(s2_67737, Value(far8_67743)));
double y_67746 = 99.0;
{ double i_67747 = std::floor((a2_67744 / 9.0)); double e_67748 = std::floor((num(b_67745) / 9.0));
for (; (i_67747 <= e_67748); (i_67747 = (i_67747 + 1.0))) {
{
Value g_67749 = ({ const Value t157023 = self; ({ const Value t157024[] = {Value(i_67747)}; invoke(t157023, NM(1409), SITE(96007), t157024, uint32_t(1)); }); }); double x_67750 = (less(v_67738, Value(0.0), 0) ? ((num(s2_67737) - (i_67747 * 9.0)) - 9.0) : ((i_67747 * 9.0) - num(s2_67737)));
if (({ double t157026 = ({ double t157025 = (num(g_67749) - num(h4_67741)); (t157025 / G.LANE_288); }); (t157026 >= G.SLIM_1712); })) {
{
(void)(y_67746 = ({ double t157028 = y_67746; Jmin(t157028, num(add(g_67749, Value(((x_67750 > (1.2 * u_67742)) ? ((Jmin(1.0, (0.1 * u_67742)) * num(({ const Value t157027[] = {Value(u_67742), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t157027, uint32_t(3)); }))) * ((x_67750 / u_67742) - 1.2)) : 0.0))))); }));
continue;
}
}
bool hard_67751 = false;
{ double X_67752 = (i_67747 * 9.0);
for (; (({ double t157030 = X_67752; (t157030 < ((i_67747 * 9.0) + 9.0)); }) && !hard_67751); (X_67752 = (X_67752 + 1.0))) {
{
Value B14_67753 = ({ const Value t157031 = self; ({ const Value t157032[] = {Value(X_67752)}; invoke(t157031, NM(1851), SITE(96008), t157032, uint32_t(1)); }); });
(void)(hard_67751 = (!!truthy(B14_67753) && ({ double t157038 = ({ Value t157033 = get(B14_67753, NM(493), SITE(96009)); (num(t157033) - G.OURS_289); }); less(Value(t157038), add(Value(({ double t157037 = G.LANE_288; (t157037 * num(({ Value t157036 = ({ const Value t157034 = self; ({ const Value t157035[] = {Value(X_67752)}; invoke(t157034, NM(3035), SITE(96010), t157035, uint32_t(1)); }); }); add(t157036, Value(G.SLIM_1712)); }))); })), h4_67741), 0); })));
}
} }
if (hard_67751) {
{
if (less(Value((i_67747 * 9.0)), s2_67737, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t157041 = get(T6_67739, NM(588), SITE(96011)); !truthy(t157041) ? t157041 : Value(less(({ const Value t157039 = get(T6_67739, NM(588), SITE(96012)); ({ const Value t157040[] = {Value(((i_67747 * 9.0) + 4.0)), Value((-1.0))}; invoke(t157039, NM(1411), SITE(96013), t157040, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_67746 = ({ double t157043 = y_67746; Jmin(t157043, num(add(Value(({ double t157042 = G.SLIM_1712; (t157042 * G.LANE_288); })), h4_67741))); }));
}
}
} }
return Value(((y_67746 > 90.0) ? ({ double t157044 = G.SLIM_1712; Jmax(t157044, num(get(self, NM(62), SITE(96014)))); }) : ({ double t157045 = (y_67746 - num(h4_67741)); (t157045 / G.LANE_288); })));
}
// takes 54458
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68526 = c[0]; Value D11_68527 = c[1]; Value up6_68528 = c[2]; Value u0_68529 = c[3]; 
double acc_68530 = (less(get(o_68526, NM(85), SITE(98619)), Value(6.0), 1) ? 0.8 : 1.6); double w_68531 = Jmax(0.0, Jmin(num(up6_68528), num(u0_68529))); double t_68532 = ((num(up6_68528) - w_68531) / acc_68530); double x_68533 = ((num(add(up6_68528, Value(w_68531))) / 2.0) * t_68532); double T6_68534 = (less(Value(x_68533), D11_68527, 1) ? ((std::sqrt(((w_68531 * w_68531) + ((2.0 * acc_68530) * num(D11_68527)))) - w_68531) / acc_68530) : (t_68532 + ((num(D11_68527) - x_68533) / num(up6_68528))));
return listed({Value(T6_68534), Value((truthy(({ const Value t159535[] = {o_68526}; call(G.slimmer_1759, undefined, t159535, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t159533[] = {made(SHAPE(1666), {get(o_68526, NM(85), SITE(98620)), ({ Value t159534 = get(o_68526, NM(296), SITE(98621)); add(t159534, Value((num(up6_68528) * 0.6))); })})}; call(G.slide_1707, undefined, t159533, uint32_t(1)); }))))))))});
}
// isMassif 55620
Value w10738(const Call& c) { (void)c;     Value land2_69003 = c[0]; Value z_69004 = c[1]; 
return ({ Value t161207; t161207 = element(({ const Value t161208 = get(land2_69003, NM(854), SITE(100797)); if (t161208.none()) goto L161206; get(t161208, NM(855), SITE(100798)); }), z_69004); L161206: t161207; });
}
// worn2 56075
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69046 = c[0]; Value k_69047 = c[1]; 
double x_69048 = Jmod(num(s2_69046), G.LOOP_1833);
return Value(({ double t161298 = ({ double t161296 = (0.5 + (0.23 * num(({ const Value t161294[] = {Value(((x_69048 * 0.83) + (num(k_69047) * 2.1)))}; call(G.sin2_1825, undefined, t161294, uint32_t(1)); })))); (t161296 + (0.15 * num(({ const Value t161295[] = {Value(((x_69048 * 0.197) + (num(k_69047) * 4.3)))}; call(G.sin2_1825, undefined, t161295, uint32_t(1)); })))); }); (t161298 + (0.12 * num(({ const Value t161297[] = {Value(((x_69048 * 2.17) + (num(k_69047) * 1.3)))}; call(G.sin2_1825, undefined, t161297, uint32_t(1)); })))); }));
}
// function 56180
Value w10787(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69119 = c.fn->held_()[0];  Value X_69145 = c[0]; 
return Value((({ Value t161511 = ({ const Value t161508[] = {({ const Value t161509 = w_69119; ({ const Value t161510[] = {X_69145}; invoke(t161509, NM(497), SITE(100996), t161510, uint32_t(1)); }); })}; call(G.base_295, undefined, t161508, uint32_t(1)); }); (num(t161511) - G.OURS_289); }) - 2.4));
}
// backache 56631
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_69639 = c[0]; 
Value a2_69640 = ({ const Value t162381[] = {t_69639, Value(0.1), Value(0.8)}; call(G.ease3_1852, undefined, t162381, uint32_t(3)); });
return made(SHAPE(1702), {Value((num(({ const Value t162382[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t162383[] = {Value((num(t_69639) * 1.4))}; call(G.sin3_1842, undefined, t162383, uint32_t(1)); })))))}; call(G.mix6_1851, undefined, t162382, uint32_t(3)); })) * num(a2_69640))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// cheer 56707
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value t_69688 = c[0]; 
return made(SHAPE(1717), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t162471[] = {Value((num(t_69688) * 12.0))}; call(G.sin3_1842, undefined, t162471, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t162472[] = {({ const Value t162473[] = {Value((num(t_69688) * 7.0))}; call(G.sin3_1842, undefined, t162473, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162472, uint32_t(1)); }))))});
}
// heavy 56726
Value w10943(const Call& c) { (void)c;      
return made(SHAPE(1048), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// inYard 61290
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value d_70343 = c[0]; Value off3_70344 = c[1]; 
return Value((less(off3_70344, Value(9.0), 1) || (less(off3_70344, Value(5.0), 1) && ({ Value t163701 = ({ const Value t163700[] = {d_70343}; call(G.abs5_2004, undefined, t163700, uint32_t(1)); }); less(t163701, Value((num(get(G.STOP_1480, NM(428), SITE(101982))) - 4.0)), 0); }))));
}
// function 61492
Value w11157(const Call& c) { (void)c;   const double mid6_70412 = num(c.fn->held_()[0]);  Value t_70434 = c[0]; 
return ({ Obj* t163912 = object(2); copyInto(t163912, t_70434); t163912->put(NM(476), ({ Obj* t163913 = object(3); copyInto(t163913, get(t_70434, NM(476), SITE(102152))); t163913->put(NM(7), Value(((2.0 * mid6_70412) - num(get(get(t_70434, NM(476), SITE(102153)), NM(7), SITE(102154)))))); t163913->put(NM(103), Value((-num(get(get(t_70434, NM(476), SITE(102155)), NM(103), SITE(102156)))))); Value{t163913}; })); Value{t163912}; });
}
// rows3 62129
Value w11208(const Call& c) { (void)c;     Value x02_70566 = c[0]; Value x12_70567 = c[1]; Value l_70568 = c[2]; 
return ({ const Value t164410 = l_70568; ({ const Value t164411[] = {Value(function(w11209, "", 1, {x02_70566, x12_70567}, 2))}; invoke(t164410, NM(16), SITE(102580), t164411, uint32_t(1)); }); });
}
// palm 62600
Value w11245(const Call& c) { (void)c;     Value B14_70819 = c[0]; Value T6_70820 = c[1]; Value x_70821 = c[2]; Value h4_70822 = c[3]; Value t_70823 = c[4]; 
(void)({ const Value t165209 = B14_70819; ({ const Value t165210[] = {listed({listed({Value((num(x_70821) - 0.17)), Value(0.0)}), listed({Value((num(x_70821) - 0.02)), Value((num(h4_70822) * 0.5))}), listed({add(x_70821, Value(0.2)), h4_70822}), listed({add(x_70821, Value(0.36)), h4_70822}), listed({add(x_70821, Value(0.16)), Value((num(h4_70822) * 0.5))}), listed({add(x_70821, Value(0.15)), Value(0.0)})}), ({ const Value t165211 = T6_70820; ({ const Value t165212[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165211, NM(876), SITE(102935), t165212, uint32_t(1)); }); })}; invoke(t165209, NM(581), SITE(102936), t165210, uint32_t(2)); }); });
{ double e_70824 = 0.0;
for (; (e_70824 < 11.0); (e_70824 = (e_70824 + 1.0))) {
{
double s2_70825 = (truthy(double(i32(e_70824) & i32(1.0))) ? (-1.0) : 1.0); double f3_70826 = (std::floor((e_70824 / 2.0)) / 5.0); double l_70827 = (2.7 - (0.9 * std::fabs((f3_70826 - 0.4)))); double up6_70828 = (1.7 - (2.3 * f3_70826)); double d_70829 = ((1.15 + (0.5 * f3_70826)) + (0.05 * std::sin(({ double t165214 = (num(t_70823) * 1.3); (t165214 + e_70824); })))); Value p_70831 = Value(array());
{ double g_70834 = 0.0;
for (; (g_70834 < 6.0); (g_70834 = (g_70834 + 1.0))) {
(void)({ const Value t165216 = p_70831; ({ const Value t165217[] = {f11246((g_70834 / 5.0), 0.0, x_70821, s2_70825, l_70827, f3_70826, h4_70822, up6_70828, d_70829)}; invoke(t165216, NM(2), SITE(102937), t165217, uint32_t(1)); }); });
} }
{ double g_70835 = 4.0;
for (; (g_70835 > 0.0); (g_70835 = (g_70835 - 1.0))) {
(void)({ const Value t165219 = p_70831; ({ const Value t165220[] = {({ double t165221 = (g_70835 / 5.0); f11246(t165221, ((0.42 * std::sin(((g_70835 / 5.0) * M_PI))) + 0.08), x_70821, s2_70825, l_70827, f3_70826, h4_70822, up6_70828, d_70829); })}; invoke(t165219, NM(2), SITE(102938), t165220, uint32_t(1)); }); });
} }
(void)({ const Value t165222 = B14_70819; ({ const Value t165223[] = {p_70831, ({ const Value t165224 = T6_70820; ({ const Value t165225[] = {(truthy(Jmod(e_70824, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t165224, NM(876), SITE(102939), t165225, uint32_t(1)); }); }), Value(false)}; invoke(t165222, NM(581), SITE(102940), t165223, uint32_t(3)); }); });
}
} }
(void)({ const Value t165226 = B14_70819; ({ const Value t165227[] = {add(x_70821, Value(0.28)), Value((num(h4_70822) - 0.1)), Value(0.2), ({ const Value t165228 = T6_70820; ({ const Value t165229[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t165228, NM(876), SITE(102941), t165229, uint32_t(1)); }); })}; invoke(t165226, NM(349), SITE(102942), t165227, uint32_t(4)); }); });
return undefined;
}
// function 63133
Value w11288(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70982 = c.fn->held_()[0]; const Value len3_70966 = c.fn->held_()[1]; const Value lane3_70965 = c.fn->held_()[2]; const bool rest5_70971 = truthy(c.fn->held_()[3]);  const Value t165740 = listOf(c[0]); Value s2_70983 = element(t165740, 0.0); Value n3_70984 = element(t165740, 1.0); Value t165741 = element(t165740, 2.0); if (t165741.undef()) t165741 = Value(0.0); Value in__70985 = t165741; 
return Value((less(s2_70983, x_70982, 1) ? ({ double t165745 = (num(s2_70983) - num(x_70982)); (t165745 >= (({ double t165744 = (num(add(n3_70984, len3_70966)) / 2.0); (t165744 + ({ double t165743 = G.KEEP6_2014; Jmax(Jmax(t165743, num(add(({ const Value t165742[] = {len3_70966}; call(G.need_2039, undefined, t165742, uint32_t(1)); }), Value(0.15)))), num(in__70985)); })); }) - 0.01)); }) : (({ double t165750 = (num(x_70982) - num(s2_70983)); (t165750 >= ({ double t165749 = (num(add(n3_70984, len3_70966)) / 2.0); (t165749 + ({ Value t165748 = ({ const Value t165746[] = {len3_70966}; call(G.into_2037, undefined, t165746, uint32_t(1)); }); Jmax(num(t165748), num(add(({ const Value t165747[] = {n3_70984}; call(G.need_2039, undefined, t165747, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_70965, TX(1561)) || rest5_70971) || less(len3_70966, Value(5.6), 0)))));
}
// function 63262
Value w11304(const Call& c) { (void)c;   const Value q2_71071 = c.fn->held_()[0];  Value e_71073 = c[0]; 
return Value(!equal(e_71073, q2_71071));
}
// function 63796
static Sleeper g11331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71177 = c.fn->held_()[0]; const Value kind3_71176 = c.fn->held_()[1]; Value S44_71178 = c[0]; 
Value n3_71179 = (equal(Value(kindOf(get(o_71177, NM(126), SITE(104029)))), TX(543)) ? ({ const Value t166384 = o_71177; ({ const Value t166385[] = {S44_71178}; invoke(t166384, NM(126), SITE(104027), t166385, uint32_t(1)); }); }) : ({ const Value t166386 = get(o_71177, NM(126), SITE(104028)); truthy(t166386) ? t166386 : Value(1.0); })); Value s2_71180 = ({ const Value t166387 = S44_71178; ({ const Value t166388[] = {Value((-1.0)), Value(1.0)}; invoke(t166387, NM(1132), SITE(104030), t166388, uint32_t(2)); }); }); const Value t166389 = listOf(get(S44_71178, NM(603), SITE(104031))); Value a2_71181 = element(t166389, 0.0); Value b_71182 = element(t166389, 1.0); Value l_71183 = Value(array());
{ double i_71187 = 0.0;
for (; less(Value(i_71187), n3_71179, 0); (i_71187 = (i_71187 + 1.0))) {
{
Value c2_71188 = ({ const Value t166391 = S44_71178; ({ const Value t166392[] = {(truthy(({ const Value t166395 = global(NM(122), SITE(104033)); ({ const Value t166396[] = {kind3_71176}; invoke(t166395, NM(785), SITE(104034), t166396, uint32_t(1)); }); })) ? ({ const Value t166393 = S44_71178; ({ const Value t166394[] = {kind3_71176}; invoke(t166393, NM(1132), SITE(104032), t166394, uint32_t(1)); }); }) : kind3_71176), null, ({ Obj* t166397 = object(5); t166397->put(NM(7), (less(s2_71180, Value(0.0), 1) ? Value(({ double t166400 = (num(a2_71181) - 1.0); (t166400 - ({ double t166399 = i_71187; (t166399 * num(({ const Value t166398 = get(o_71177, NM(359), SITE(104035)); truthy(t166398) ? t166398 : Value(1.2); }))); })); })) : ({ Value t166403 = add(b_71182, Value(1.0)); add(t166403, Value(({ double t166402 = i_71187; (t166402 * num(({ const Value t166401 = get(o_71177, NM(359), SITE(104036)); truthy(t166401) ? t166401 : Value(1.2); }))); }))); }))); t166397->put(NM(493), ({ Value t166406 = get(S44_71178, NM(493), SITE(104037)); add(t166406, ({ const Value t166404 = S44_71178; ({ const Value t166405[] = {Value((-0.25)), Value(0.25)}; invoke(t166404, NM(126), SITE(104038), t166405, uint32_t(2)); }); })); })); t166397->put(NM(152), Value(({ Value t166410 = ({ const Value t166407 = S44_71178; ({ const Value t166408[] = {Value(0.9), Value(1.1)}; invoke(t166407, NM(126), SITE(104039), t166408, uint32_t(2)); }); }); (num(t166410) * (truthy(({ const double t166409 = i_71187; !truthy(t166409) ? Value(t166409) : get(o_71177, NM(1050), SITE(104040)); })) ? 0.6 : 1.0)); }))); copyInto(t166397, ({ const Value t166413 = get(o_71177, NM(178), SITE(104041)); !truthy(t166413) ? t166413 : made(SHAPE(579), {({ const Value t166411 = S44_71178; ({ const Value t166412[] = {get(o_71177, NM(178), SITE(104042))}; invoke(t166411, NM(1132), SITE(104043), t166412, uint32_t(1)); }); })}); })); copyInto(t166397, ({ const Value t166414 = get(o_71177, NM(986), SITE(104044)); !truthy(t166414) ? t166414 : made(SHAPE(1766), {get(o_71177, NM(986), SITE(104045))}); })); Value{t166397}; })}; invoke(t166391, NM(1134), SITE(104046), t166392, uint32_t(3)); }); });
(void)({ const Value t166415 = s2_71180; set(c2_71188, NM(370), t166415, SITE(104047)); t166415; });
(void)({ const Value t166416 = l_71183; ({ const Value t166417[] = {c2_71188}; invoke(t166416, NM(2), SITE(104048), t166417, uint32_t(1)); }); });
}
} }
Value v_71184 = ({ const Value t166418 = get(o_71177, NM(296), SITE(104049)); truthy(t166418) ? t166418 : Value(0.8); }); double gap3_71185 = ({ Value t166422 = ({ const Value t166419 = get(o_71177, NM(359), SITE(104050)); truthy(t166419) ? t166419 : Value(1.1); }); Jmax(num(t166422), ((2.0 * num(({ const Value t166420 = S44_71178; ({ const Value t166421[] = {element(l_71183, 0.0)}; invoke(t166420, NM(295), SITE(104051), t166421, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t166423 = l_71183; ({ const Value t166424[] = {Value(function(w11332, "", 2, {s2_71180, a2_71181, Value(gap3_71185), b_71182}, 2))}; invoke(t166423, NM(21), SITE(104052), t166424, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166425 = S44_71178; ({ Arr* t166426 = array(1); spread(t166426, ({ const Value t166427 = l_71183; ({ const Value t166428[] = {Value(function(w11333, "", 2, {S44_71178, s2_71180, Value(gap3_71185), v_71184}, 2))}; invoke(t166427, NM(16), SITE(104053), t166428, uint32_t(1)); }); })); const Value t166426r = invoke(t166425, NM(292), SITE(104054), t166426->a, uint32_t(t166426->n)); keep(t166426); t166426r; }); })});
if (truthy(get(o_71177, NM(1117), SITE(104055)))) {
(void)({ const Value t166429 = S44_71178; ({ const Value t166430[] = {({ const Value t166431 = S44_71178; ({ const Value t166432[] = {get(o_71177, NM(1117), SITE(104056))}; invoke(t166431, NM(1132), SITE(104057), t166432, uint32_t(1)); }); }), ({ const Value t166433 = get(o_71177, NM(1118), SITE(104058)); truthy(t166433) ? t166433 : Value((-20.0)); }), element(l_71183, 0.0)}; invoke(t166429, NM(1117), SITE(104059), t166430, uint32_t(3)); }); });
}
{ double r4_71193 = 0.0;
for (; ({ double t166436 = r4_71193; less(Value(t166436), ({ const Value t166435 = get(o_71177, NM(1127), SITE(104060)); truthy(t166435) ? t166435 : Value(3.0); }), 0); }); (r4_71193 = (r4_71193 + 1.0))) {
{
(void)(co_await Each{({ const Value t166437 = S44_71178; ({ Arr* t166438 = array(1); spread(t166438, ({ const Value t166439 = l_71183; ({ const Value t166440[] = {Value(function(w11334, "", 1, {S44_71178, v_71184}, 2))}; invoke(t166439, NM(16), SITE(104061), t166440, uint32_t(1)); }); })); const Value t166438r = invoke(t166437, NM(292), SITE(104062), t166438->a, uint32_t(t166438->n)); keep(t166438); t166438r; }); })});
if (truthy(({ const bool t166441 = less(get(get(S44_71178, NM(219), SITE(104063)), NM(1157), SITE(104064)), Value(0.5), 1); t166441 ? Value(t166441) : get(get(S44_71178, NM(219), SITE(104065)), NM(1012), SITE(104066)); }))) {
{
if (truthy(get(o_71177, NM(1117), SITE(104067)))) {
(void)({ const Value t166442 = S44_71178; ({ const Value t166443[] = {({ const Value t166444 = S44_71178; ({ const Value t166445[] = {get(o_71177, NM(1117), SITE(104068))}; invoke(t166444, NM(1132), SITE(104069), t166445, uint32_t(1)); }); }), ({ const Value t166446 = get(o_71177, NM(1118), SITE(104070)); truthy(t166446) ? t166446 : Value((-18.0)); }), element(l_71183, 0.0)}; invoke(t166442, NM(1117), SITE(104071), t166443, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_71186 = ({ const bool t166447 = less(get(get(S44_71178, NM(219), SITE(104072)), NM(1157), SITE(104073)), Value(0.5), 1); t166447 ? Value(t166447) : get(get(S44_71178, NM(219), SITE(104074)), NM(1012), SITE(104075)); });
(void)(co_await Each{({ const Value t166448 = S44_71178; ({ Arr* t166449 = array(1); spread(t166449, ({ const Value t166450 = l_71183; ({ const Value t166451[] = {Value(function(w11336, "", 2, {S44_71178, s2_71180, scared_71186, v_71184}, 2))}; invoke(t166450, NM(16), SITE(104076), t166451, uint32_t(1)); }); })); const Value t166449r = invoke(t166448, NM(292), SITE(104077), t166449->a, uint32_t(t166449->n)); keep(t166449); t166449r; }); })});
co_return undefined;
}
Value w11331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63901
static Sleeper g11346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71215 = c.fn->held_()[0]; const double i_71226 = num(c.fn->held_()[1]); const Value o_71214 = c.fn->held_()[2]; const Value h4_71219 = c.fn->held_()[3];  
Value b_71227 = ({ const Value t166683 = S44_71215; ({ const Value t166684[] = {TX(1131), ({ const Value t166685 = S44_71215; ({ const Value t166686[] = {TX(13), TX(9)}; invoke(t166685, NM(1132), SITE(104252), t166686, uint32_t(2)); }); })}; invoke(t166683, NM(1133), SITE(104253), t166684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166687 = b_71227; ({ const Value t166688[] = {add(add(get(S44_71215, NM(7), SITE(104254)), Value(1.5)), Value((Jmod(i_71226, 4.0) * 0.75))), get(S44_71215, NM(493), SITE(104255))}; invoke(t166687, NM(1131), SITE(104256), t166688, uint32_t(2)); }); })});
(void)({ const double t166689 = (-1.0); set(b_71227, NM(370), Value(t166689), SITE(104257)); t166689; });
Value how_71228 = ({ const Value t166690 = S44_71215; ({ const Value t166691[] = {TX(1428), TX(1427), TX(1184), TX(499), TX(1430), TX(1071), TX(1429)}; invoke(t166690, NM(1132), SITE(104258), t166691, uint32_t(7)); }); });
if (truthy(({ const bool t166692 = equal(how_71228, TX(1184)); !t166692 ? Value(t166692) : get(o_71214, NM(1128), SITE(104259)); }))) {
(void)({ const Value t166693 = S44_71215; ({ const Value t166694[] = {TX(1180), Value((-26.0)), b_71227}; invoke(t166693, NM(1117), SITE(104260), t166694, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166695 = b_71227; ({ const Value t166696[] = {how_71228, ({ const Value t166697 = S44_71215; ({ const Value t166698[] = {Value(6.0), Value(18.0)}; invoke(t166697, NM(126), SITE(104261), t166698, uint32_t(2)); }); }), made(SHAPE(182), {(equal(how_71228, TX(1071)) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t166695, NM(1135), SITE(104262), t166696, uint32_t(3)); }); })});
if (truthy(({ const Value t166699 = S44_71215; ({ const Value t166700[] = {Value(0.6)}; invoke(t166699, NM(124), SITE(104263), t166700, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166701 = b_71227; ({ const Value t166702[] = {add(get(h4_71219, NM(7), SITE(104264)), Value(0.5)), get(S44_71215, NM(493), SITE(104265))}; invoke(t166701, NM(1131), SITE(104266), t166702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166703 = b_71227; ({ const Value t166704[] = {TX(1234), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t166703, NM(1135), SITE(104267), t166704, uint32_t(3)); }); })});
(void)({ const Value t166705 = S44_71215; ({ const Value t166706[] = {TX(1405), Value((-22.0)), h4_71219}; invoke(t166705, NM(1117), SITE(104268), t166706, uint32_t(3)); }); });
({ const Value t166707 = h4_71219; const Value t166709 = get(t166707, NM(3145), SITE(104269)); const double t166710 = (num(t166709) + 1.0); set(t166707, NM(3145), Value(t166710), SITE(104270)); t166710; });
}
}
if (truthy(({ const Value t166711 = S44_71215; ({ const Value t166712[] = {Value(0.4)}; invoke(t166711, NM(124), SITE(104271), t166712, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166713 = b_71227; ({ const Value t166714[] = {TX(1261), Value(1.3)}; invoke(t166713, NM(1135), SITE(104272), t166714, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166715 = b_71227; invoke(t166715, NM(143), SITE(104273), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68884
Value w11480(const Call& c) { (void)c;     Value a2_71593 = c[0]; 
return ({ const Value t169029 = a2_71593; ({ const Value t169030[] = {Value(1.0)}; invoke(t169029, NM(143), SITE(105914), t169030, uint32_t(1)); }); });
}
// function 69982
Value w11526(const Call& c) { (void)c;   const Value k_71774 = c.fn->held_()[0];  Value n3_71775 = c[0]; 
double v_71776 = (std::sin(({ double t169685 = (num(n3_71775) * 91.7); (t169685 + (num(k_71774) * 1000.0)); })) * 43758.5453);
return Value((v_71776 - std::floor(v_71776)));
}
// clear 70389
Value w11588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170293(({ Arr* t170294 = array(1); spread(t170294, get(self, NM(3162), SITE(107060))); Value{t170294}; })); t170293.next();) { Value S44_71947 = t170293.now();
(void)({ const Value t170295 = self; ({ const Value t170296[] = {S44_71947}; invoke(t170295, NM(101), SITE(107061), t170296, uint32_t(1)); }); });
}
(void)({ const Value t170298 = ({ const Value t170297 = null; set(self, NM(673), t170297, SITE(107062)); t170297; }); set(self, NM(3164), t170298, SITE(107063)); t170298; });
(void)({ const Value t170299 = Value(array()); set(self, NM(12), t170299, SITE(107064)); t170299; });
(void)({ const Value t170300 = get(self, NM(3159), SITE(107065)); invoke(t170300, NM(530), SITE(107066), nullptr, uint32_t(0)); });
(void)({ const double t170301 = 0.0; set(get(self, NM(143), SITE(107067)), NM(82), Value(t170301), SITE(107068)); t170301; });
return undefined;
}
// pieces 70670
Value w11650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72166 = c[0]; 
Value out10_72167 = Value(array()); Value P15_72168 = get(self, NM(1140), SITE(107554));
if (!truthy(P15_72168)) {
return out10_72167;
}
Value at19_72169 = Value(function(w11651, "at19", 1, {P15_72168, K2_72166, out10_72167, self}, 2));
for (Walk t170839(get(self, NM(12), SITE(107555))); t170839.next();) { Value a2_72175 = t170839.now();
(void)({ const Value t170840[] = {a2_72175}; call(at19_72169, undefined, t170840, uint32_t(1)); });
}
for (Walk t170841(({ const Value t170842 = self; invoke(t170842, NM(292), SITE(107556), nullptr, uint32_t(0)); })); t170841.next();) { Value a2_72176 = t170841.now();
(void)({ const Value t170843[] = {a2_72176}; call(at19_72169, undefined, t170843, uint32_t(1)); });
}
for (Walk t170844(({ const Value t170845 = self; invoke(t170845, NM(292), SITE(107557), nullptr, uint32_t(0)); })); t170844.next();) { Value a2_72177 = t170844.now();
if (truthy(({ const Value t170850 = ({ const Value t170849 = ({ const Value t170848 = ({ const Value t170847 = ({ const Value t170846 = get(a2_72177, NM(1138), SITE(107558)); !truthy(t170846) ? t170846 : get(a2_72177, NM(1167), SITE(107559)); }); !truthy(t170847) ? t170847 : Value(!truthy(get(a2_72177, NM(1162), SITE(107560)))); }); !truthy(t170848) ? t170848 : Value(!truthy(get(a2_72177, NM(1139), SITE(107561)))); }); !truthy(t170849) ? t170849 : Value(!truthy(get(a2_72177, NM(735), SITE(107562)))); }); !truthy(t170850) ? t170850 : Value(!truthy(get(a2_72177, NM(664), SITE(107563)))); }))) {
(void)({ const Value t170851 = out10_72167; ({ const Value t170852[] = {listed({add(get(a2_72177, NM(493), SITE(107564)), Value(0.01)), Value(function(w11653, "", 0, {K2_72166, P15_72168, a2_72177}, 2))})}; invoke(t170851, NM(2), SITE(107565), t170852, uint32_t(1)); }); });
}
}
return out10_72167;
}
// startle 71283
Value w11741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t171835 = get(self, NM(502), SITE(108174)); equal(t171835, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(108175)), SITE(108176)), Value(4.0), 1))) {
return undefined;
}
Value k_72783 = (less(({ const Value t171836 = self; invoke(t171836, NM(1387), SITE(108177), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11642) : TX(11640)); Value K2_72784 = element(G.KIND8_2228, k_72783); Value z_72785 = ({ const Value t171837[] = {Value(60.0), Value(130.0), ({ const Value t171838 = self; invoke(t171838, NM(1387), SITE(108178), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171837, uint32_t(3)); }); double dir_72786 = (less(({ const Value t171839 = self; invoke(t171839, NM(1387), SITE(108179), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72787 = double(i32((4.0 + (6.0 * num(({ const Value t171840 = self; invoke(t171840, NM(1387), SITE(108180), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t171841 = get(self, NM(117), SITE(108181)); ({ const Value t171842[] = {made(SHAPE(1813), {k_72783, K2_72784, z_72785, ({ Arr* t171843 = array(2); spread(t171843, get(K2_72784, NM(296), SITE(108182))); t171843->push(({ const Value t171844 = self; invoke(t171844, NM(1387), SITE(108183), nullptr, uint32_t(0)); })); const Value t171843r = call(G.mix3_265, undefined, t171843->a, uint32_t(t171843->n)); keep(t171843); t171843r; }), Value(n3_72787), add(get(K2_72784, NM(722), SITE(108184)), Value(8.0)), Value(dir_72786), ({ Value t171847 = get(self, NM(103), SITE(108185)); add(t171847, ({ const Value t171845[] = {Value(6.0), Value(40.0), ({ const Value t171846 = self; invoke(t171846, NM(1387), SITE(108186), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171845, uint32_t(3)); })); }), add(({ const Value t171848 = get(self, NM(4), SITE(108187)); ({ const Value t171849[] = {get(self, NM(103), SITE(108188))}; invoke(t171848, NM(42), SITE(108189), t171849, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t171850 = self; invoke(t171850, NM(1387), SITE(108190), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108191)), Value(2.6)})}; invoke(t171841, NM(2), SITE(108192), t171842, uint32_t(1)); }); });
(void)({ const Value t171851 = get(self, NM(1453), SITE(108193)); ({ const Value t171852[] = {made(SHAPE(423), {TX(12012), z_72785, Value(0.2)})}; invoke(t171851, NM(2), SITE(108194), t171852, uint32_t(1)); }); });
return undefined;
}
// helicopter 71529
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72829 = c[0]; Value x_72830 = c[1]; Value y_72831 = c[2]; Value m3_72832 = c[3]; Value d_72833 = c[4]; Value o_72834 = c[5]; 
double k_72835 = Jmax(num(m3_72832), 0.8);
(void)({ const Value t172120 = c2_72829; invoke(t172120, NM(35), SITE(108380), nullptr, uint32_t(0)); });
(void)({ const Value t172121 = c2_72829; ({ const Value t172122[] = {x_72830, y_72831}; invoke(t172121, NM(187), SITE(108381), t172122, uint32_t(2)); }); });
(void)({ const Value t172123 = c2_72829; ({ const Value t172124[] = {Value((num(d_72833) * 0.07))}; invoke(t172123, NM(279), SITE(108382), t172124, uint32_t(1)); }); });
(void)({ const Value t172125 = c2_72829; ({ const Value t172126[] = {Value((num(d_72833) * k_72835)), Value(k_72835)}; invoke(t172125, NM(188), SITE(108383), t172126, uint32_t(2)); }); });
(void)({ const Value t172129 = ({ const Value t172127 = o_72834; ({ const Value t172128[] = {(less(get(o_72834, NM(1201), SITE(108384)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t172127, NM(178), SITE(108385), t172128, uint32_t(1)); }); }); set(c2_72829, NM(27), t172129, SITE(108386)); t172129; });
(void)({ const Value t172130 = get(o_72834, NM(190), SITE(108387)); set(c2_72829, NM(289), t172130, SITE(108388)); t172130; });
(void)({ const double t172131 = (0.7 / k_72835); set(c2_72829, NM(290), Value(t172131), SITE(108389)); t172131; });
(void)({ const Value t172132 = c2_72829; invoke(t172132, NM(119), SITE(108390), nullptr, uint32_t(0)); });
(void)({ const Value t172133 = c2_72829; ({ const Value t172134[] = {Value(2.9), Value(0.5)}; invoke(t172133, NM(326), SITE(108391), t172134, uint32_t(2)); }); });
(void)({ const Value t172135 = c2_72829; ({ const Value t172136[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t172135, NM(327), SITE(108392), t172136, uint32_t(4)); }); });
(void)({ const Value t172137 = c2_72829; ({ const Value t172138[] = {Value((-1.2)), Value((-1.1))}; invoke(t172137, NM(276), SITE(108393), t172138, uint32_t(2)); }); });
(void)({ const Value t172139 = c2_72829; ({ const Value t172140[] = {Value((-6.0)), Value((-0.6))}; invoke(t172139, NM(276), SITE(108394), t172140, uint32_t(2)); }); });
(void)({ const Value t172141 = c2_72829; ({ const Value t172142[] = {Value((-6.6)), Value((-1.8))}; invoke(t172141, NM(276), SITE(108395), t172142, uint32_t(2)); }); });
(void)({ const Value t172143 = c2_72829; ({ const Value t172144[] = {Value((-6.1)), Value((-1.8))}; invoke(t172143, NM(276), SITE(108396), t172144, uint32_t(2)); }); });
(void)({ const Value t172145 = c2_72829; ({ const Value t172146[] = {Value((-5.4)), Value((-0.2))}; invoke(t172145, NM(276), SITE(108397), t172146, uint32_t(2)); }); });
(void)({ const Value t172147 = c2_72829; ({ const Value t172148[] = {Value((-1.3)), Value(0.7)}; invoke(t172147, NM(276), SITE(108398), t172148, uint32_t(2)); }); });
(void)({ const Value t172149 = c2_72829; ({ const Value t172150[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t172149, NM(327), SITE(108399), t172150, uint32_t(4)); }); });
(void)({ const Value t172151 = c2_72829; invoke(t172151, NM(204), SITE(108400), nullptr, uint32_t(0)); });
(void)({ const Value t172152 = c2_72829; invoke(t172152, NM(291), SITE(108401), nullptr, uint32_t(0)); });
(void)({ const Value t172155 = ({ const Value t172153 = o_72834; ({ const Value t172154[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t172153, NM(178), SITE(108402), t172154, uint32_t(1)); }); }); set(c2_72829, NM(27), t172155, SITE(108403)); t172155; });
(void)({ const Value t172156 = c2_72829; invoke(t172156, NM(119), SITE(108404), nullptr, uint32_t(0)); });
(void)({ const Value t172157 = c2_72829; ({ const Value t172158[] = {Value(2.6), Value((-0.1))}; invoke(t172157, NM(326), SITE(108405), t172158, uint32_t(2)); }); });
(void)({ const Value t172159 = c2_72829; ({ const Value t172160[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t172159, NM(327), SITE(108406), t172160, uint32_t(4)); }); });
(void)({ const Value t172161 = c2_72829; ({ const Value t172162[] = {Value(0.5), Value((-0.98))}; invoke(t172161, NM(276), SITE(108407), t172162, uint32_t(2)); }); });
(void)({ const Value t172163 = c2_72829; ({ const Value t172164[] = {Value(0.5), Value((-0.1))}; invoke(t172163, NM(276), SITE(108408), t172164, uint32_t(2)); }); });
(void)({ const Value t172165 = c2_72829; invoke(t172165, NM(277), SITE(108409), nullptr, uint32_t(0)); });
(void)({ const Value t172166 = c2_72829; ({ const Value t172167[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t172166, NM(120), SITE(108410), t172167, uint32_t(4)); }); });
(void)({ const Value t172168 = c2_72829; invoke(t172168, NM(204), SITE(108411), nullptr, uint32_t(0)); });
(void)({ const Value t172169 = c2_72829; invoke(t172169, NM(119), SITE(108412), nullptr, uint32_t(0)); });
(void)({ const Value t172170 = c2_72829; ({ const Value t172171[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2230)}; invoke(t172170, NM(275), SITE(108413), t172171, uint32_t(5)); }); });
(void)({ const Value t172172 = c2_72829; ({ const Value t172173[] = {Value((-1.6)), Value(1.6)}; invoke(t172172, NM(326), SITE(108414), t172173, uint32_t(2)); }); });
(void)({ const Value t172174 = c2_72829; ({ const Value t172175[] = {Value(2.2), Value(1.6)}; invoke(t172174, NM(276), SITE(108415), t172175, uint32_t(2)); }); });
(void)({ const Value t172176 = c2_72829; ({ const Value t172177[] = {Value((-0.6)), Value(0.9)}; invoke(t172176, NM(326), SITE(108416), t172177, uint32_t(2)); }); });
(void)({ const Value t172178 = c2_72829; ({ const Value t172179[] = {Value((-0.7)), Value(1.6)}; invoke(t172178, NM(276), SITE(108417), t172179, uint32_t(2)); }); });
(void)({ const Value t172180 = c2_72829; ({ const Value t172181[] = {Value(1.2), Value(0.9)}; invoke(t172180, NM(326), SITE(108418), t172181, uint32_t(2)); }); });
(void)({ const Value t172182 = c2_72829; ({ const Value t172183[] = {Value(1.3), Value(1.6)}; invoke(t172182, NM(276), SITE(108419), t172183, uint32_t(2)); }); });
(void)({ const Value t172184 = c2_72829; ({ const Value t172185[] = {Value(0.0), Value((-1.2))}; invoke(t172184, NM(326), SITE(108420), t172185, uint32_t(2)); }); });
(void)({ const Value t172186 = c2_72829; ({ const Value t172187[] = {Value(0.0), Value((-1.8))}; invoke(t172186, NM(276), SITE(108421), t172187, uint32_t(2)); }); });
(void)({ const Value t172188 = c2_72829; invoke(t172188, NM(291), SITE(108422), nullptr, uint32_t(0)); });
double w_72836 = (5.4 * std::cos((num(get(o_72834, NM(502), SITE(108423))) * 31.0)));
(void)({ const double t172189 = 0.35; set(c2_72829, NM(30), Value(t172189), SITE(108424)); t172189; });
(void)({ const Value t172190 = get(o_72834, NM(190), SITE(108425)); set(c2_72829, NM(27), t172190, SITE(108426)); t172190; });
(void)({ const Value t172191 = c2_72829; ({ const Value t172192[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t172191, NM(46), SITE(108427), t172192, uint32_t(4)); }); });
(void)({ const double t172193 = 1.0; set(c2_72829, NM(30), Value(t172193), SITE(108428)); t172193; });
(void)({ const Value t172194 = c2_72829; invoke(t172194, NM(119), SITE(108429), nullptr, uint32_t(0)); });
(void)({ const Value t172195 = c2_72829; ({ const Value t172196[] = {Value((-w_72836)), Value((-1.85))}; invoke(t172195, NM(326), SITE(108430), t172196, uint32_t(2)); }); });
(void)({ const Value t172197 = c2_72829; ({ const Value t172198[] = {Value(w_72836), Value((-1.85))}; invoke(t172197, NM(276), SITE(108431), t172198, uint32_t(2)); }); });
(void)({ const Value t172199 = c2_72829; invoke(t172199, NM(291), SITE(108432), nullptr, uint32_t(0)); });
(void)({ const Value t172200 = c2_72829; invoke(t172200, NM(40), SITE(108433), nullptr, uint32_t(0)); });
if (less(get(o_72834, NM(65), SITE(108434)), Value(0.1), 1)) {
(void)({ const Value t172201[] = {c2_72829, x_72830, y_72831, o_72834}; call(G.blink_2233, undefined, t172201, uint32_t(4)); });
}
return undefined;
}
// function 71967
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     const Value t172330 = listOf(c[0]); Value w_72886 = element(t172330, 0.0); Value h4_72887 = element(t172330, 1.0); Value p_72888 = element(t172330, 2.0); Value col_72889 = element(t172330, 3.0); Value T6_72890 = element(t172330, 4.0); 
return listed({w_72886, h4_72887, ({ const Value t172331[] = {p_72888}; call(G.P9_2236, undefined, t172331, uint32_t(1)); }), col_72889, T6_72890});
}
// blown 72757
Value w11791(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7593;
}
// S11 72841
Value w11864(const Call& c) { (void)c;     Value t_73048 = c[0]; 
return Value(({ double t172649 = (num(t_73048) * num(t_73048)); (t172649 * (3.0 - (2.0 * num(t_73048)))); }));
}
// buildOf 74037
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73740 = c[0]; Value i_73741 = c[1]; 
double n3_73742 = std::floor((num(i_73741) / 4.0)); Value l_73743 = ({ const Value t173567[] = {seed2_73740, Value(n3_73742)}; call(G.four_2329, undefined, t173567, uint32_t(2)); });
if (({ Value t173569 = element(({ const Value t173568[] = {seed2_73740, Value((n3_73742 - 1.0))}; call(G.four_2329, undefined, t173568, uint32_t(2)); }), 3.0); equal(t173569, element(l_73743, 0.0)); })) {
{
Value q2_73744 = element(l_73743, 0.0);
(void)({ const Value t173570 = element(l_73743, 1.0); put(l_73743, Value(0.0), t173570); t173570; });
(void)({ const Value t173571 = q2_73744; put(l_73743, Value(1.0), t173571); t173571; });
}
}
return element(l_73743, (num(i_73741) - (n3_73742 * 4.0)));
}
// begin 75163
Value w11995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_73980 = c[0]; 
Value k_73981 = ({ const Value t174404 = ({ const Value t174396 = self; ({ const Value t174397[] = {({ const Value t174402 = ({ const Value t174400 = ({ const Value t174398 = global(NM(50), SITE(109848)); ({ const Value t174399[] = {G.START3_2365}; invoke(t174398, NM(71), SITE(109849), t174399, uint32_t(1)); }); }); ({ const Value t174401[] = {Value(function(w11996, "", 1, {self}, 2))}; invoke(t174400, NM(16), SITE(109850), t174401, uint32_t(1)); }); }); ({ const Value t174403[] = {Value(function(w11997, "", 1, {}, 2))}; invoke(t174402, NM(70), SITE(109851), t174403, uint32_t(1)); }); })}; invoke(t174396, NM(1132), SITE(109852), t174397, uint32_t(1)); }); }); truthy(t174404) ? t174404 : TX(12031); }); Value c2_73982 = element(G.COURSE_2364, k_73981);
(void)({ const Value t174409 = ({ Value t174408 = get(c2_73982, NM(60), SITE(109853)); add(t174408, Value((({ double t174407 = ({ Value t174405 = get(c2_73982, NM(129), SITE(109854)); (num(t174405) - num(get(c2_73982, NM(60), SITE(109855)))); }); (t174407 * num(({ const Value t174406 = self; invoke(t174406, NM(1387), SITE(109856), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t174409, SITE(109857)); t174409; });
(void)({ const Value t174410 = self; ({ const Value t174411[] = {k_73981, seconds_73980}; invoke(t174410, NM(639), SITE(109858), t174411, uint32_t(2)); }); });
return undefined;
}
// function 75164
Value w11997(const Call& c) { (void)c;     Value e_73985 = c[0]; 
return Value(less(element(e_73985, 1.0), Value(0.0), 1));
}
// h4 75544
Value w12017(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_74123 = c.fn->held_()[0];  Value n3_74147 = c[0]; 
return ({ const Value t175141[] = {get(self, NM(492), SITE(110517)), n3_74147, i_74123}; call(G.hash_268, undefined, t175141, uint32_t(3)); });
}
// paint 75825
Value w12046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74232 = c[0]; Value z_74233 = c[1]; Value col_74234 = c[2]; Value t175350 = c[3]; if (t175350.undef()) t175350 = Value(1.0); Value a2_74235 = t175350; 
return ({ const Value t175351 = K2_74232; ({ const Value t175352[] = {({ const Value t175353 = K2_74232; ({ const Value t175354[] = {({ const Value t175355 = K2_74232; ({ const Value t175356[] = {(less(z_74233, Value(52.0), 1) ? z_74233 : Value(0.0)), ({ const Value t175357 = get(K2_74232, NM(207), SITE(110684)); ({ const Value t175358[] = {col_74234}; invoke(t175357, NM(193), SITE(110685), t175358, uint32_t(1)); }); })}; invoke(t175355, NM(372), SITE(110686), t175356, uint32_t(2)); }); }), get(get(K2_74232, NM(207), SITE(110687)), NM(104), SITE(110688)), Value((0.3 * num(get(get(K2_74232, NM(207), SITE(110689)), NM(65), SITE(110690)))))}; invoke(t175353, NM(556), SITE(110691), t175354, uint32_t(3)); }); }), a2_74235}; invoke(t175351, NM(555), SITE(110692), t175352, uint32_t(2)); }); });
}
// things 76176
Value w12070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74383 = c[0]; 
Value out10_74384 = Value(array()); double G23_74385 = 620.0;
if (truthy(get(get(K2_74383, NM(501), SITE(111099)), NM(720), SITE(111100)))) {
return out10_74384;
}
for (Walk t175898(get(self, NM(117), SITE(111101))); t175898.next();) { Value e_74386 = t175898.now();
if (less(get(e_74386, NM(493), SITE(111102)), Value(45.0), 3)) {
(void)({ const Value t175899 = out10_74384; ({ const Value t175900[] = {made(SHAPE(437), {get(e_74386, NM(493), SITE(111103)), Value(function(w12071, "draw", 0, {K2_74383, e_74386, self}, 2))})}; invoke(t175899, NM(2), SITE(111104), t175900, uint32_t(1)); }); });
}
}
{ double i_74387 = std::floor(((num(get(K2_74383, NM(498), SITE(111105))) - 90.0) / G23_74385));
for (; ({ double t175902 = i_74387; (t175902 <= std::ceil((num(add(get(K2_74383, NM(499), SITE(111106)), Value(90.0))) / G23_74385))); }); (i_74387 = (i_74387 + 1.0))) {
{
Value y_74388 = ({ const Value t175903 = self; ({ const Value t175904[] = {K2_74383, Value(i_74387)}; invoke(t175903, NM(1529), SITE(111107), t175904, uint32_t(2)); }); });
if (!truthy(y_74388)) {
continue;
}
Value x_74389 = ({ const Value t175905 = K2_74383; ({ const Value t175906[] = {get(y_74388, NM(477), SITE(111108)), get(y_74388, NM(493), SITE(111109))}; invoke(t175905, NM(592), SITE(111110), t175906, uint32_t(2)); }); }); double m3_74390 = ({ Value t175908 = get(K2_74383, NM(116), SITE(111111)); (num(t175908) / num(({ Value t175907 = get(y_74388, NM(493), SITE(111112)); add(t175907, get(K2_74383, NM(587), SITE(111113))); }))); });
if ((((less(x_74389, Value((num(get(get(K2_74383, NM(476), SITE(111114)), NM(7), SITE(111115))) - (14.0 * m3_74390))), 0) || less(x_74389, add(get(K2_74383, NM(595), SITE(111116)), Value((14.0 * m3_74390))), 1)) || less(({ const Value t175909 = get(K2_74383, NM(104), SITE(111117)); ({ const Value t175910[] = {get(y_74388, NM(477), SITE(111118)), get(y_74388, NM(493), SITE(111119))}; invoke(t175909, NM(599), SITE(111120), t175910, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74388, NM(493), SITE(111121)), Value(52.0), 1) && (std::fabs(({ Value t175915 = ({ const Value t175911 = get(K2_74383, NM(104), SITE(111122)); ({ const Value t175912[] = {Value((num(get(y_74388, NM(477), SITE(111123))) - 8.0)), get(y_74388, NM(493), SITE(111124))}; invoke(t175911, NM(81), SITE(111125), t175912, uint32_t(2)); }); }); (num(t175915) - num(({ const Value t175913 = get(K2_74383, NM(104), SITE(111126)); ({ const Value t175914[] = {add(get(y_74388, NM(477), SITE(111127)), Value(8.0)), get(y_74388, NM(493), SITE(111128))}; invoke(t175913, NM(81), SITE(111129), t175914, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t175916 = out10_74384; ({ const Value t175917[] = {made(SHAPE(437), {get(y_74388, NM(493), SITE(111130)), Value(function(w12072, "draw", 0, {K2_74383, y_74388, x_74389, Value(m3_74390), self}, 2))})}; invoke(t175916, NM(2), SITE(111131), t175917, uint32_t(1)); }); });
}
} }
return out10_74384;
}
// at 77449
Value w12176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75224 = c.fn->held_()[0]; const Value dz_75225 = c.fn->held_()[1]; const Value o_75236 = c.fn->held_()[2]; const Value PX_75226 = c.fn->held_()[3]; const Value box11_75223 = c.fn->held_()[4]; const Value PY_75227 = c.fn->held_()[5]; const Value here3_75228 = c.fn->held_()[6]; const Value g_75231 = c.fn->held_()[7]; const Value own9_75230 = c.fn->held_()[8]; const double E2_75229 = num(c.fn->held_()[9]); const Value K2_75222 = c.fn->held_()[10]; const Value c0_75232 = c.fn->held_()[11];  Value z_75245 = c[0]; Value a2_75246 = c[1]; Value id_75247 = c[2]; Value k_75248 = c[3]; Value sx_75249 = c[4]; Value sy_75250 = c[5]; 
double m3_75251 = ({ const double t177880 = (num(f3_75224) / num(add(z_75245, dz_75225))); set(o_75236, NM(302), Value(t177880), SITE(112817)); t177880; }); double W9_75252 = f12171(z_75245, box11_75223, E2_75229, f3_75224); double HH2_75253 = f12172(z_75245, box11_75223, E2_75229, f3_75224); double x02_75254 = f12174(z_75245, K2_75222, box11_75223, c0_75232, dz_75225, f3_75224); double g0_75255 = ((num(add(Value(({ double t177881 = (num(a2_75246) * W9_75252); (t177881 - num(get(self, NM(1304), SITE(112818)))); })), sx_75249)) - x02_75254) / W9_75252); double j_75256 = std::floor(g0_75255); double X_75257 = (x02_75254 + ((g0_75255 - j_75256) * W9_75252)); Value b_75258 = ({ const Value t177882[] = {id_75247, Value(31.0), Value(j_75256)}; call(G.hash_268, undefined, t177882, uint32_t(3)); });
(void)({ const Value t177884 = ({ const Value t177883[] = {Value(X_75257), z_75245}; call(PX_75226, undefined, t177883, uint32_t(2)); }); set(o_75236, NM(7), t177884, SITE(112819)); t177884; });
if (({ Value t177886 = get(o_75236, NM(7), SITE(112820)); less(t177886, add(({ Value t177885 = get(box11_75223, NM(7), SITE(112821)); add(t177885, get(box11_75223, NM(4), SITE(112822))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75259 = ({ const Value t177887[] = {Value(0.0), z_75245}; call(PY_75227, undefined, t177887, uint32_t(2)); }); double Y_75260 = ({ double t177890 = (({ double t177888 = (num(b_75258) * HH2_75253); (t177888 - (num(get(self, NM(1798), SITE(112823))) * num(k_75248))); }) - num(sy_75250)); f12173(t177890, ((({ double t177889 = (num(y02_75259) - num(get(box11_75223, NM(8), SITE(112824)))); (t177889 - num(get(box11_75223, NM(140), SITE(112825)))); }) / m3_75251) - 1.0), HH2_75253); });
if (less(Value(Y_75260), ({ Value t177891 = get(here3_75228, NM(42), SITE(112826)); add(t177891, Value((num(g_75231) * (X_75257 - num(own9_75230))))); }), 0)) {
return null;
}
(void)({ const Value t177893 = ({ const Value t177892[] = {Value(Y_75260), z_75245}; call(PY_75227, undefined, t177892, uint32_t(2)); }); set(o_75236, NM(8), t177893, SITE(112827)); t177893; });
return (({ Value t177894 = get(o_75236, NM(8), SITE(112828)); less(t177894, Value((num(get(box11_75223, NM(8), SITE(112829))) - 20.0)), 0); }) ? null : o_75236);
}
// stones 77567
Value w12179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75383 = c[0]; Value A3_75384 = c[1]; 
const Value t178087 = K2_75383; needObject(t178087); Value c2_75385 = get(t178087, NM(186), SITE(112955)); Value box11_75386 = get(t178087, NM(476), SITE(112956)); Value css12_75387 = get(t178087, NM(555), SITE(112957)); Value mixc18_75388 = get(t178087, NM(556), SITE(112958)); Value L5_75389 = get(t178087, NM(207), SITE(112959)); Value here3_75390 = get(t178087, NM(501), SITE(112960)); Value f3_75391 = get(t178087, NM(116), SITE(112961)); Value dz_75392 = get(t178087, NM(587), SITE(112962)); Value WHITE36_75393 = get(t178087, NM(1229), SITE(112963)); Value PX_75394 = get(t178087, NM(592), SITE(112964)); Value PY_75395 = get(t178087, NM(593), SITE(112965)); Value world_75396 = get(t178087, NM(500), SITE(112966)); Value time_75397 = get(t178087, NM(502), SITE(112967)); Value h4_75398 = get(here3_75390, NM(1372), SITE(112968)); Value own9_75399 = ({ const Value t178088 = get(get(K2_75383, NM(268), SITE(112969)), NM(296), SITE(112970)); truthy(t178088) ? t178088 : Value(0.0); }); Value speed_75400 = ({ Value t178091 = ({ const Value t178089 = self; ({ const Value t178090[] = {own9_75399}; invoke(t178089, NM(446), SITE(112971), t178090, uint32_t(1)); }); }); add(t178091, get(here3_75390, NM(578), SITE(112972))); }); double climb_75401 = (num(own9_75399) * num(({ const Value t178092 = get(here3_75390, NM(674), SITE(112973)); truthy(t178092) ? t178092 : Value(0.0); }))); Value sky3_75402 = ({ const Value t178093 = self; ({ const Value t178094[] = {K2_75383}; invoke(t178093, NM(3248), SITE(112974), t178094, uint32_t(1)); }); }); double big4_75403 = ({ double t178096 = std::sqrt((({ Value t178095 = get(box11_75386, NM(4), SITE(112975)); (num(t178095) * num(get(box11_75386, NM(140), SITE(112976)))); }) / 100000.0)); (t178096 * num(get(self, NM(802), SITE(112977)))); }); double fall3_75404 = 14.0; double fast_75405 = (fall3_75404 / 8.5); Value expo_75406 = ({ const Value t178097[] = {Value((1.15 * num(({ const Value t178098 = get(self, NM(1168), SITE(112978)); truthy(t178098) ? t178098 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_264, undefined, t178097, uint32_t(3)); }); Value ice_75407 = ({ const Value t178099[] = {get(L5_75389, NM(49), SITE(112979)), WHITE36_75393, Value(0.75)}; call(mixc18_75388, undefined, t178099, uint32_t(3)); });
(void)({ const Value t178100 = TX(225); set(c2_75385, NM(325), t178100, SITE(112980)); t178100; });
for (Walk t178101(listed({listed({Value(((120.0 * num(h4_75398)) * big4_75403)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_75398)) * big4_75403)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t178101.next();) { const Value t178102 = listOf(t178101.now()); Value n3_75411 = element(t178102, 0.0); Value z0_75412 = element(t178102, 1.0); Value z1_75413 = element(t178102, 2.0); Value w_75414 = element(t178102, 3.0); Value al_75415 = element(t178102, 4.0);
{
(void)({ const Value t178103 = c2_75385; invoke(t178103, NM(119), SITE(112981), nullptr, uint32_t(0)); });
double N8_75416 = Jround((num(n3_75411) * num(({ const Value t178104 = sky3_75402; ({ const Value t178105[] = {Value((num(add(z0_75412, z1_75413)) / 2.0))}; invoke(t178104, NM(147), SITE(112982), t178105, uint32_t(1)); }); }))));
{ double i_75417 = 0.0;
for (; (i_75417 < N8_75416); (i_75417 = (i_75417 + 1.0))) {
{
double k_75418 = (0.75 + (0.5 * num(({ const Value t178107[] = {Value(63.0), Value(i_75417), z0_75412}; call(G.hash_268, undefined, t178107, uint32_t(3)); })))); Value p_75419 = ({ const Value t178108 = sky3_75402; ({ const Value t178109[] = {add(z0_75412, Value(({ double t178111 = (num(z1_75413) - num(z0_75412)); (t178111 * num(({ const Value t178110[] = {Value(61.0), Value(i_75417), z0_75412}; call(G.hash_268, undefined, t178110, uint32_t(3)); }))); }))), ({ const Value t178112[] = {Value(62.0), Value(i_75417), z0_75412}; call(G.hash_268, undefined, t178112, uint32_t(3)); }), add(add(Value((i_75417 * 200.0)), z0_75412), Value(13.0)), Value((fast_75405 * k_75418)), Value(0.0), Value(0.0)}; invoke(t178108, NM(81), SITE(112983), t178109, uint32_t(6)); }); });
if (!truthy(p_75419)) {
continue;
}
double dx_75420 = ({ double t178113 = (num(speed_75400) * num(expo_75406)); (t178113 * num(get(p_75419, NM(302), SITE(112984)))); }); double dy_75421 = ({ double t178114 = (((fall3_75404 * k_75418) + climb_75401) * num(expo_75406)); (t178114 * num(get(p_75419, NM(302), SITE(112985)))); }); Value l_75422 = ({ const Value t178115[] = {Value(dx_75420), Value(dy_75421), Value(34.0)}; call(G.cut2_2400, undefined, t178115, uint32_t(3)); });
(void)({ const Value t178116 = c2_75385; ({ const Value t178117[] = {get(p_75419, NM(7), SITE(112986)), get(p_75419, NM(8), SITE(112987))}; invoke(t178116, NM(326), SITE(112988), t178117, uint32_t(2)); }); });
(void)({ const Value t178118 = c2_75385; ({ const Value t178119[] = {({ Value t178120 = get(p_75419, NM(7), SITE(112989)); add(t178120, Value((dx_75420 * num(l_75422)))); }), Value(({ Value t178121 = get(p_75419, NM(8), SITE(112990)); (num(t178121) - (dy_75421 * num(l_75422))); }))}; invoke(t178118, NM(276), SITE(112991), t178119, uint32_t(2)); }); });
}
} }
(void)({ const Value t178123 = ({ const Value t178122[] = {ice_75407, Value((num(al_75415) * (0.5 + (0.5 * num(get(L5_75389, NM(576), SITE(112992)))))))}; call(css12_75387, undefined, t178122, uint32_t(2)); }); set(c2_75385, NM(289), t178123, SITE(112993)); t178123; });
(void)({ const Value t178124 = w_75414; set(c2_75385, NM(290), t178124, SITE(112994)); t178124; });
(void)({ const Value t178125 = c2_75385; invoke(t178125, NM(291), SITE(112995), nullptr, uint32_t(0)); });
}
}
double P15_75408 = (((num(get(box11_75386, NM(4), SITE(112996))) * 62.0) / num(f3_75391)) + 6.0);
(void)({ const Value t178126 = c2_75385; invoke(t178126, NM(119), SITE(112997), nullptr, uint32_t(0)); });
{ double i_75426 = 0.0; double n3_75427 = Jround(({ double t178129 = ((90.0 * num(h4_75398)) * big4_75403); (t178129 * Jmax(1.0, (P15_75408 / ({ Value t178128 = get(K2_75383, NM(499), SITE(112998)); (num(t178128) - num(get(K2_75383, NM(498), SITE(112999)))); })))); }));
for (; (i_75426 < n3_75427); (i_75426 = (i_75426 + 1.0))) {
{
double top3_75428 = (0.06 + (0.42 * Jpow(num(({ const Value t178130[] = {Value(64.0), Value(i_75426)}; call(G.hash_268, undefined, t178130, uint32_t(2)); })), 2.0))); double T6_75429 = (2.0 * std::sqrt(((2.0 * top3_75428) / 9.81))); Value u_75430 = ({ double t178132 = (num(time_75397) / (T6_75429 + 0.25)); add(Value(t178132), ({ const Value t178131[] = {Value(65.0), Value(i_75426)}; call(G.hash_268, undefined, t178131, uint32_t(2)); })); }); double j_75431 = std::floor(num(u_75430)); double t_75432 = ((num(u_75430) - j_75431) * (T6_75429 + 0.25));
if ((t_75432 > T6_75429)) {
continue;
}
double z_75433 = (23.0 + (16.0 * num(({ const Value t178133[] = {Value(66.0), Value(i_75426), Value(j_75431)}; call(G.hash_268, undefined, t178133, uint32_t(3)); })))); Value X_75434 = ({ Value t178139 = ({ Value t178136 = get(K2_75383, NM(498), SITE(113000)); add(t178136, Value(Jmod((Jmod(({ double t178135 = (num(({ const Value t178134[] = {Value(67.0), Value(i_75426), Value(j_75431)}; call(G.hash_268, undefined, t178134, uint32_t(3)); })) * P15_75408); (t178135 - num(get(K2_75383, NM(498), SITE(113001)))); }), P15_75408) + P15_75408), P15_75408))); }); add(t178139, Value((({ double t178138 = (num(({ const Value t178137[] = {Value(68.0), Value(i_75426), Value(j_75431)}; call(G.hash_268, undefined, t178137, uint32_t(3)); })) - 0.5); (t178138 + (num(get(here3_75390, NM(578), SITE(113002))) * 0.04)); }) * t_75432))); }); double m3_75435 = (num(f3_75391) / num(add(Value(z_75433), dz_75392)));
(void)({ Value t178144 = ({ const Value t178140[] = {X_75434, Value(z_75433)}; call(PX_75394, undefined, t178140, uint32_t(2)); }); f12180(t178144, ({ const Value t178141[] = {Value((num(add(({ const Value t178142 = world_75396; ({ const Value t178143[] = {X_75434}; invoke(t178142, NM(42), SITE(113003), t178143, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_75428)) * t_75432)))) - ((4.905 * t_75432) * t_75432))), Value(z_75433)}; call(PY_75395, undefined, t178141, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_75435)), c2_75385); });
}
} }
Value B14_75410 = ({ Value t178145 = G.ART2_708; element(t178145, get(get(K2_75383, NM(268), SITE(113004)), NM(83), SITE(113005))); });
if (truthy(({ const Value t178146 = B14_75410; !truthy(t178146) ? t178146 : Value(less(lengthOf(B14_75410, SITE(113006)), Value(2.9), 1)); }))) {
{ double i_75436 = 0.0; double n3_75437 = Jround((16.0 * num(h4_75398)));
for (; (i_75436 < n3_75437); (i_75436 = (i_75436 + 1.0))) {
{
double top3_75438 = (0.1 + (0.5 * num(({ const Value t178148[] = {Value(71.0), Value(i_75436)}; call(G.hash_268, undefined, t178148, uint32_t(2)); })))); double vy_75439 = std::sqrt(((2.0 * 9.81) * top3_75438)); double T6_75440 = (0.42 + (0.2 * num(({ const Value t178149[] = {Value(72.0), Value(i_75436)}; call(G.hash_268, undefined, t178149, uint32_t(2)); })))); Value u_75441 = ({ double t178151 = (num(time_75397) / T6_75440); add(Value(t178151), ({ const Value t178150[] = {Value(73.0), Value(i_75436)}; call(G.hash_268, undefined, t178150, uint32_t(2)); })); }); double j_75442 = std::floor(num(u_75441)); double t_75443 = ((num(u_75441) - j_75442) * T6_75440); double q2_75444 = (num(({ const Value t178152[] = {Value(74.0), Value(i_75436), Value(j_75442)}; call(G.hash_268, undefined, t178152, uint32_t(3)); })) - 0.5); double y_75445 = ({ Value t178154 = get(B14_75410, NM(42), SITE(113007)); (num(t178154) * num(((q2_75444 > 0.2) ? ({ const Value t178153[] = {Value(0.7), Value(0.56), Value(((q2_75444 - 0.2) / 0.3))}; call(G.mix3_265, undefined, t178153, uint32_t(3)); }) : Value(((q2_75444 > 0.08) ? 0.84 : ((q2_75444 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t178161 = ({ Value t178159 = get(A3_75384, NM(1288), SITE(113008)); add(t178159, Value(({ double t178158 = ({ double t178157 = ({ double t178156 = (q2_75444 * num(get(A3_75384, NM(85), SITE(113009)))); (t178156 + (((num(({ const Value t178155[] = {Value(75.0), Value(i_75436), Value(j_75442)}; call(G.hash_268, undefined, t178155, uint32_t(3)); })) - 0.5) * 1.6) * t_75443)); }); (t178157 - (((num(speed_75400) * 0.35) * t_75443) * t_75443)); }); (t178158 * num(get(A3_75384, NM(1062), SITE(113010)))); }))); }); double t178162 = ({ Value t178160 = get(A3_75384, NM(1624), SITE(113011)); (num(t178160) - (Jmax(0.0, ((y_75445 + (vy_75439 * t_75443)) - ((4.905 * t_75443) * t_75443))) * num(get(A3_75384, NM(1062), SITE(113012))))); }); f12180(t178161, Value(t178162), Jmax(0.6, (0.015 * num(get(A3_75384, NM(1062), SITE(113013))))), c2_75385); });
}
} }
}
(void)({ const Value t178164 = ({ const Value t178163[] = {ice_75407, Value((0.9 * (0.45 + (0.55 * num(get(L5_75389, NM(576), SITE(113014)))))))}; call(css12_75387, undefined, t178163, uint32_t(2)); }); set(c2_75385, NM(27), t178164, SITE(113015)); t178164; });
(void)({ const Value t178165 = c2_75385; invoke(t178165, NM(204), SITE(113016), nullptr, uint32_t(0)); });
(void)({ const Value t178166 = c2_75385; invoke(t178166, NM(119), SITE(113017), nullptr, uint32_t(0)); });
for (Walk t178167(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t178167.next();) { Value z_75446 = t178167.now();
{
double m3_75447 = (num(f3_75391) / num(add(z_75446, dz_75392))); double G23_75448 = 0.42;
if (less(get(K2_75383, NM(645), SITE(113018)), Value(14.0), 1)) {
break;
}
{ double i_75449 = std::floor((num(get(K2_75383, NM(498), SITE(113019))) / G23_75448));
for (; ({ double t178169 = i_75449; (t178169 <= (num(get(K2_75383, NM(499), SITE(113020))) / G23_75448)); }); (i_75449 = (i_75449 + 1.0))) {
{
Value q2_75450 = ({ const Value t178170[] = {get(world_75396, NM(492), SITE(113021)), Value(double(i32((2150.0 + (num(z_75446) * 10.0))) | i32(0.0))), Value(i_75449)}; call(G.hash_268, undefined, t178170, uint32_t(3)); });
if (less(q2_75450, Value((0.75 * num(h4_75398))), 1)) {
continue;
}
double X_75451 = ({ double t178171 = (i_75449 * G23_75448); (t178171 + ((G23_75448 * num(q2_75450)) * 1.3)); }); double r4_75452 = Jmax(0.45, (0.012 * m3_75447));
(void)({ const Value t178172 = c2_75385; ({ const Value t178173[] = {Value((num(({ const Value t178174[] = {Value(X_75451), z_75446}; call(PX_75394, undefined, t178174, uint32_t(2)); })) - r4_75452)), Value((num(({ const Value t178175[] = {({ const Value t178176 = world_75396; ({ const Value t178177[] = {Value(X_75451)}; invoke(t178176, NM(42), SITE(113022), t178177, uint32_t(1)); }); }), add(z_75446, Value((0.8 * (num(({ const Value t178178[] = {get(world_75396, NM(492), SITE(113023)), Value(2151.0), Value(i_75449), z_75446}; call(G.hash_268, undefined, t178178, uint32_t(4)); })) - 0.5))))}; call(PY_75395, undefined, t178175, uint32_t(2)); })) - r4_75452)), Value((2.0 * r4_75452)), Value((1.6 * r4_75452))}; invoke(t178172, NM(120), SITE(113024), t178173, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t178180 = ({ const Value t178179[] = {ice_75407, Value((0.55 * (0.45 + (0.55 * num(get(L5_75389, NM(576), SITE(113025)))))))}; call(css12_75387, undefined, t178179, uint32_t(2)); }); set(c2_75385, NM(27), t178180, SITE(113026)); t178180; });
(void)({ const Value t178181 = c2_75385; invoke(t178181, NM(204), SITE(113027), nullptr, uint32_t(0)); });
(void)({ const Value t178182 = TX(241); set(c2_75385, NM(325), t178182, SITE(113028)); t178182; });
return undefined;
}
// hopbine 79100
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76165 = c[0]; 
return made(SHAPE(3), {({ const Value t179809[] = {s2_76165, Value(0.0), Value(1.0)}; call(G.climber_2524, undefined, t179809, uint32_t(3)); })});
}
// stage 81703
Value w12498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_76946 = c[0]; Value eye5_76947 = c[1]; 
if (truthy(({ Value t181404; t181404 = ({ const Value t181405 = get(get(get(self, NM(4), SITE(115005)), NM(104), SITE(115006)), NM(149), SITE(115007)); if (t181405.none()) goto L181403; ({ const Value t181406[] = {get(i_76946, NM(478), SITE(115008))}; invoke(t181405, NM(443), SITE(115009), t181406, uint32_t(1)); }); }); L181403: t181404; }))) {
{
Value m4_76950 = ({ const Value t181408 = self; Value t181407 = get(t181408, NM(3273), SITE(115010)); if (!truthy(t181407)) { t181407 = construct(global(NM(679), SITE(115012)), nullptr, uint32_t(0)); set(t181408, NM(3273), t181407, SITE(115011)); } t181407; });
Value g2_76951 = ({ const Value t181409 = m4_76950; ({ const Value t181410[] = {get(i_76946, NM(103), SITE(115013))}; invoke(t181409, NM(75), SITE(115014), t181410, uint32_t(1)); }); });
if (!truthy(g2_76951)) {
{
Value H7_76952 = add(({ const Value t181411 = get(self, NM(4), SITE(115015)); ({ const Value t181412[] = {get(i_76946, NM(103), SITE(115016))}; invoke(t181411, NM(42), SITE(115017), t181412, uint32_t(1)); }); }), eye5_76947); Value tan_76953 = Value(function(w12499, "tan", 1, {i_76946, H7_76952, self}, 2));
Value z_76954 = Value((less(get(i_76946, NM(493), SITE(115018)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_76956 = get(i_76946, NM(493), SITE(115019));
for (; ({ Value t181414 = q2_76956; less(t181414, z_76954, 1); }); (void)(q2_76956 = Value((num(q2_76956) * 0.94)))) {
{
bool ok2_76957 = true;
{ double p_76958 = 53.0;
for (; (({ double t181416 = p_76958; (t181416 < (num(q2_76956) - 1.0)); }) && ok2_76957); (void)(p_76958 = (p_76958 * 1.06))) {
if (({ Value t181419 = ({ const Value t181417[] = {Value(p_76958)}; call(tan_76953, undefined, t181417, uint32_t(1)); }); less(t181419, add(({ const Value t181418[] = {q2_76956}; call(tan_76953, undefined, t181418, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_76957 = false);
}
} }
if (ok2_76957) {
{
(void)(z_76954 = q2_76956);
break;
}
}
}
} }
if (less(get(m4_76950, NM(111), SITE(115020)), Value(300.0), 1)) {
(void)({ const Value t181420 = m4_76950; invoke(t181420, NM(530), SITE(115021), nullptr, uint32_t(0)); });
}
(void)({ const Value t181421 = m4_76950; ({ const Value t181422[] = {get(i_76946, NM(103), SITE(115022)), (g2_76951 = ({ Obj* t181423 = object(2); copyInto(t181423, i_76946); t181423->put(NM(493), z_76954); Value{t181423}; }))}; invoke(t181421, NM(76), SITE(115023), t181422, uint32_t(2)); }); });
}
}
return g2_76951;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(115024)), NM(104), SITE(115025)), NM(854), SITE(115026))) || equal(get(i_76946, NM(478), SITE(115027)), TX(627))) || less(get(i_76946, NM(493), SITE(115028)), Value(130.0), 0))) {
return i_76946;
}
Value m3_76948 = ({ const Value t181425 = self; Value t181424 = get(t181425, NM(3273), SITE(115029)); if (!truthy(t181424)) { t181424 = construct(global(NM(679), SITE(115031)), nullptr, uint32_t(0)); set(t181425, NM(3273), t181424, SITE(115030)); } t181424; });
Value g_76949 = ({ const Value t181426 = m3_76948; ({ const Value t181427[] = {get(i_76946, NM(103), SITE(115032))}; invoke(t181426, NM(75), SITE(115033), t181427, uint32_t(1)); }); });
if (!truthy(g_76949)) {
{
Value z_76959 = undefined; Value what_76960 = get(i_76946, NM(478), SITE(115034));
Value H7_76961 = add(({ const Value t181428 = get(self, NM(4), SITE(115035)); ({ const Value t181429[] = {get(i_76946, NM(103), SITE(115036))}; invoke(t181428, NM(42), SITE(115037), t181429, uint32_t(1)); }); }), eye5_76947); Value tan_76962 = Value(function(w12500, "tan", 1, {i_76946, H7_76961, self}, 2)); Value tall2_76963 = ({ const Value t181435 = ({ const Value t181434 = ({ Value t181431; t181431 = ({ const Value t181432 = get(get(get(self, NM(4), SITE(115038)), NM(104), SITE(115039)), NM(226), SITE(115040)); if (t181432.none()) goto L181430; element(t181432, get(i_76946, NM(478), SITE(115041))); }); L181430: t181431; }); truthy(t181434) ? t181434 : ({ Value t181433 = made(SHAPE(1885), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t181433, get(i_76946, NM(478), SITE(115042))); }); }); truthy(t181435) ? t181435 : Value(60.0); });
{ Value q2_76970 = get(i_76946, NM(493), SITE(115043));
for (; ({ Value t181437 = q2_76970; less(t181437, Value(Jmax(120.0, (num(get(i_76946, NM(493), SITE(115044))) * 0.36))), 3); }); (void)(q2_76970 = Value((num(q2_76970) * 0.93)))) {
if (f12501(q2_76970, tall2_76963, tan_76962)) {
{
(void)(z_76959 = q2_76970);
break;
}
}
} }
if (!truthy(z_76959)) {
{
{ double q2_76971 = 140.0;
for (; (q2_76971 >= 60.0); (void)(q2_76971 = (q2_76971 * 0.95))) {
if (f12501(Value(q2_76971), Value(2.0), tan_76962)) {
{
(void)(z_76959 = Value(q2_76971));
(void)(what_76960 = (less(({ const Value t181439[] = {get(get(self, NM(4), SITE(115045)), NM(492), SITE(115046)), Value(990.0), get(i_76946, NM(492), SITE(115047))}; call(G.hash_268, undefined, t181439, uint32_t(3)); }), Value(0.75), 0) ? TX(12331) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_76948, NM(111), SITE(115048)), Value(300.0), 1)) {
(void)({ const Value t181440 = m3_76948; invoke(t181440, NM(530), SITE(115049), nullptr, uint32_t(0)); });
}
(void)({ const Value t181441 = m3_76948; ({ const Value t181442[] = {get(i_76946, NM(103), SITE(115050)), (g_76949 = ({ Obj* t181443 = object(3); copyInto(t181443, i_76946); t181443->put(NM(493), ({ const Value t181444 = z_76959; truthy(t181444) ? t181444 : get(i_76946, NM(493), SITE(115051)); })); t181443->put(NM(478), (truthy(z_76959) ? what_76960 : get(i_76946, NM(478), SITE(115052)))); Value{t181443}; }))}; invoke(t181441, NM(76), SITE(115053), t181442, uint32_t(2)); }); });
}
}
return g_76949;
}
// function 88226
Value w12667(const Call& c) { (void)c;   const double a2_78017 = num(c.fn->held_()[0]);  Value __78018 = c[0]; Value e_78019 = c[1]; 
return listed({listed({Value(((a2_78017 + 0.3) + (num(e_78019) * 0.3))), Value(0.0)}), listed({Value(((a2_78017 + 0.22) + (num(e_78019) * 0.31))), Value(1.74)})});
}
// heartsOf2 88556
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value world_78265 = c[0]; Value t_78266 = c[1]; 
if (({ Value t184519 = get(t_78266, NM(2937), SITE(116878)); equal(t184519, ({ 0.0; undefined; })); })) {
(void)({ const Value t184521 = ({ const Value t184520[] = {world_78265, t_78266}; call(G.middle_2779, undefined, t184520, uint32_t(2)); }); set(t_78266, NM(2937), t184521, SITE(116879)); t184521; });
}
return (truthy(get(t_78266, NM(2937), SITE(116881))) ? listed({get(t_78266, NM(2937), SITE(116880))}) : Value(array()));
}
// function 88630
Value w12721(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78270 = c.fn->held_()[0];  Value K2_78271 = c[0]; Value i_78272 = c[1]; Value T6_78273 = c[2]; 
if (!truthy(({ const Value t184532[] = {K2_78271, i_78272}; call(G.wet3_2781, undefined, t184532, uint32_t(2)); }))) {
return ({ const Value t184533[] = {K2_78271, i_78272, T6_78273}; call(f3_78270, undefined, t184533, uint32_t(3)); });
}
Value z_78274 = add(({ const Value t184534[] = {get(K2_78271, NM(500), SITE(116896)), get(i_78272, NM(103), SITE(116897))}; call(G.far3_1205, undefined, t184534, uint32_t(2)); }), Value(24.0));
if (less(z_78274, Value(200.0), 0)) {
return undefined;
}
double m3_78275 = ({ Value t184535 = get(K2_78271, NM(116), SITE(116898)); (num(t184535) / num(add(z_78274, get(K2_78271, NM(587), SITE(116899))))); });
(void)({ const Value t184536[] = {K2_78271, ({ Obj* t184537 = object(2); copyInto(t184537, i_78272); t184537->put(NM(493), z_78274); Value{t184537}; }), ({ Obj* t184538 = object(5); copyInto(t184538, T6_78273); t184538->put(NM(477), ({ const Value t184539 = K2_78271; ({ const Value t184540[] = {get(i_78272, NM(103), SITE(116900)), z_78274}; invoke(t184539, NM(592), SITE(116901), t184540, uint32_t(2)); }); })); t184538->put(NM(8), add(({ const Value t184541 = K2_78271; ({ const Value t184542[] = {({ const Value t184543 = get(K2_78271, NM(104), SITE(116902)); ({ const Value t184544[] = {get(i_78272, NM(103), SITE(116903)), z_78274}; invoke(t184543, NM(81), SITE(116904), t184544, uint32_t(2)); }); }), z_78274}; invoke(t184541, NM(593), SITE(116905), t184542, uint32_t(2)); }); }), Value(1.0))); t184538->put(NM(302), Value(m3_78275)); t184538->put(NM(559), ({ const Value t184545[] = {K2_78271, z_78274}; call(G.near23_2768, undefined, t184545, uint32_t(2)); })); Value{t184538}; })}; call(f3_78270, undefined, t184536, uint32_t(3)); });
return undefined;
}
// open3 88643
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value e_78280 = c[0]; 
return ({ const Value t184552 = ({ const Value t184550[] = {e_78280}; call(G.warm5_2785, undefined, t184550, uint32_t(1)); }); !truthy(t184552) ? t184552 : ({ const Value t184551[] = {e_78280}; call(G.day2_2786, undefined, t184551, uint32_t(1)); }); });
}
// stall2 88924
Value w12757(const Call& c) { (void)c;     Value P15_78340 = c[0]; Value a2_78341 = c[1]; Value w_78342 = c[2]; Value q1_78343 = c[3]; Value q2_78344 = c[4]; Value t184601 = c[5]; if (t184601.undef()) t184601 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78345 = t184601; 
(void)({ const Value t184602 = P15_78340; ({ const Value t184603[] = {listed({listed({listed({a2_78341, Value(0.0)}), listed({a2_78341, Value(2.4)})}), listed({listed({add(a2_78341, w_78342), Value(0.0)}), listed({add(a2_78341, w_78342), Value(2.4)})})}), get(P15_78340, NM(190), SITE(116979)), Value(1.1)}; invoke(t184602, NM(210), SITE(116980), t184603, uint32_t(3)); }); });
(void)({ const Value t184604 = P15_78340; ({ const Value t184605[] = {Value((num(a2_78341) - 0.1)), Value(0.35), add(w_78342, Value(0.2)), Value(0.6), wood5_78345}; invoke(t184604, NM(476), SITE(116981), t184605, uint32_t(5)); }); });
{ double e_78346 = 0.0;
for (; (e_78346 < 6.0); (e_78346 = (e_78346 + 1.0))) {
(void)({ const Value t184607 = P15_78340; ({ const Value t184608[] = {listed({listed({Value(({ double t184610 = (num(a2_78341) - 0.2); (t184610 + (({ Value t184609 = add(w_78342, Value(0.4)); (num(t184609) * e_78346); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184612 = (num(a2_78341) - 0.2); (t184612 + (({ Value t184611 = add(w_78342, Value(0.4)); (num(t184611) * (e_78346 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184614 = (num(a2_78341) - 0.5); (t184614 + (({ Value t184613 = add(w_78342, Value(1.0)); (num(t184613) * (e_78346 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184616 = (num(a2_78341) - 0.5); (t184616 + (({ Value t184615 = add(w_78342, Value(1.0)); (num(t184615) * e_78346); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78346) & i32(1.0))) ? q1_78343 : q2_78344), Value(false)}; invoke(t184607, NM(562), SITE(116982), t184608, uint32_t(3)); }); });
} }
(void)({ const Value t184617 = P15_78340; ({ const Value t184618[] = {listed({listed({listed({Value((num(a2_78341) - 0.5)), Value(2.25)}), listed({add(add(a2_78341, w_78342), Value(0.5)), Value(2.25)})})}), get(P15_78340, NM(190), SITE(116983)), Value(0.8)}; invoke(t184617, NM(210), SITE(116984), t184618, uint32_t(3)); }); });
return undefined;
}
// function 89396
Value w12810(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78624 = c.fn->held_()[0]; const Value down5_78625 = c.fn->held_()[1]; const Value flat12_78626 = c.fn->held_()[2]; const Value tall2_78627 = c.fn->held_()[3];  Value X_78628 = c[0]; Value z_78629 = c[1]; Value base11_78630 = c[2]; Value k_78631 = c[3]; Value sd_78632 = c[4]; 
double off3_78633 = Jmax(0.0, (num(z_78629) - 36.0)); double n3_78634 = ({ double t185256 = ({ double t185254 = (num(({ const Value t185252[] = {sd_78632, k_78631, Value((num(X_78628) / ((num(z_78629) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t185252, uint32_t(3)); })) * 0.6); (t185254 + (num(({ const Value t185253[] = {sd_78632, add(k_78631, Value(40.0)), Value((num(X_78628) / ((num(z_78629) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t185253, uint32_t(3)); })) * 0.28)); }); (t185256 + (num(({ const Value t185255[] = {sd_78632, add(k_78631, Value(80.0)), Value((num(X_78628) / ((num(z_78629) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t185255, uint32_t(3)); })) * 0.12)); }); Value side8_78635 = ({ const Value t185257[] = {Value(((num(({ const Value t185258[] = {sd_78632, Value(610.0), Value((num(X_78628) / 2600.0))}; call(G.noise_269, undefined, t185258, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t185257, uint32_t(3)); }); Value near14_78636 = add(add(base11_78630, Value(({ double t185260 = ((Jmin(off3_78633, 620.0) * num((less(side8_78635, Value(0.0), 1) ? up6_78624 : down5_78625))) * num(side8_78635)); (t185260 * num(({ const Value t185259[] = {Value(off3_78633), Value(0.0), flat12_78626}; call(G.ease_267, undefined, t185259, uint32_t(3)); }))); }))), Value(((off3_78633 * 0.035) * n3_78634)));
if (less(z_78629, Value(500.0), 0)) {
return near14_78636;
}
Value open11_78637 = ({ const Value t185261[] = {({ const Value t185262[] = {sd_78632, add(Value(614.0), k_78631), Value((num(X_78628) / (num(z_78629) * 1.5)))}; call(G.noise_269, undefined, t185262, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t185261, uint32_t(3)); }); double r4_78638 = (1.0 - std::fabs(num(({ const Value t185263[] = {sd_78632, k_78631, Value((num(X_78628) / ((num(z_78629) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t185263, uint32_t(3)); })))); double far8_78639 = ({ Value t185266 = add(base11_78630, Value((({ double t185264 = (num(z_78629) * num(tall2_78627)); (t185264 * (0.28 + (0.72 * num(open11_78637)))); }) * ((0.45 + ((0.55 * r4_78638) * r4_78638)) + (0.22 * n3_78634))))); (num(t185266) - (less(side8_78635, Value(0.0), 0) ? ({ double t185265 = (num(down5_78625) * 260.0); (t185265 * (-num(side8_78635))); }) : 0.0)); });
return ({ const Value t185267[] = {near14_78636, Value(far8_78639), ({ const Value t185268[] = {Value(std::log(num(z_78629))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t185268, uint32_t(3)); })}; call(G.mix3_265, undefined, t185267, uint32_t(3)); });
}
// pinyon 90048
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78920 = c[0]; 
double lean6_78921 = ((num(({ const Value t185768[] = {s2_78920, Value(1.0)}; call(G.hash_268, undefined, t185768, uint32_t(2)); })) - 0.5) * 0.12); Value m3_78922 = listed({({ const Value t185769[] = {Value(0.0), Value(0.0), Value(lean6_78921), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2845, undefined, t185769, uint32_t(6)); })}); double n3_78923 = 11.0;
{ double i_78925 = 0.0;
for (; (i_78925 < n3_78923); (i_78925 = (i_78925 + 1.0))) {
{
Value a2_78926 = add(Value((i_78925 * 2.4)), s2_78920); double q2_78927 = std::sqrt(((i_78925 + 0.4) / n3_78923)); double x_78928 = (lean6_78921 + ((std::cos(num(a2_78926)) * 0.34) * q2_78927)); double y_78929 = (0.56 + ((std::sin(num(a2_78926)) * 0.33) * q2_78927));
(void)({ const Value t185771 = m3_78922; ({ const Value t185772[] = {({ const Value t185773[] = {Value(({ double t185774 = (num(s2_78920) * 5.0); (t185774 + i_78925); })), Value(x_78928), Value(y_78929), Value((0.15 + (0.07 * num(({ const Value t185775[] = {s2_78920, Value(i_78925), Value(3.0)}; call(G.hash_268, undefined, t185775, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2852, undefined, t185773, uint32_t(5)); })}; invoke(t185771, NM(2), SITE(117621), t185772, uint32_t(1)); }); });
}
} }
(void)({ const Value t185776 = m3_78922; ({ const Value t185777[] = {({ const Value t185778[] = {s2_78920, Value(lean6_78921), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2852, undefined, t185778, uint32_t(5)); })}; invoke(t185776, NM(2), SITE(117622), t185777, uint32_t(1)); }); });
Value g_78924 = ({ const Value t185779[] = {m3_78922}; call(G.many_2843, undefined, t185779, uint32_t(1)); });
(void)({ const Value t185781 = listed({({ const Value t185780[] = {Value(0.0), Value(0.0), Value((lean6_78921 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2845, undefined, t185780, uint32_t(6)); })}); set(g_78924, NM(53), t185781, SITE(117623)); t185781; });
return g_78924;
}
// r4 91616
Value f13002(double n3_79648, Value i_79638) { Globals& G = *now_; 
return ({ const Value t188125[] = {get(i_79638, NM(492), SITE(119148)), Value(n3_79648)}; call(G.hash_268, undefined, t188125, uint32_t(2)); });
}
// range2 91682
Value w13015(const Call& c) { (void)c;     Value near__79692 = c[0]; Value far_2_79693 = c[1]; Value w_79694 = c[2]; 
return Value(function(w13016, "", 5, {near__79692, far_2_79693, w_79694}, 2));
}
// has5 91726
Value w13024(const Call& c) { (void)c;     Value K2_79758 = c[0]; Value k_79759 = c[1]; 
return ({ const Value t188285 = element(({ Value t188283 = get(K2_79758, NM(646), SITE(119202)); element(t188283, get(K2_79758, NM(647), SITE(119203))); }), k_79759); truthy(t188285) ? t188285 : element(({ Value t188284 = get(K2_79758, NM(646), SITE(119204)); element(t188284, get(K2_79758, NM(649), SITE(119205))); }), k_79759); });
}
// doer 95132
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81081 = c[0]; Value q2_81082 = c[1]; Value d_81083 = c[2]; Value o_81084 = c[3]; Value t191499 = c[4]; if (t191499.undef()) t191499 = Value(0.0); Value i_81085 = t191499; 
if ((less(get(get(K2_81081, NM(207), SITE(121123)), NM(630), SITE(121124)), Value((-14.0)), 0) && !truthy(get(o_81084, NM(607), SITE(121125))))) {
return undefined;
}
Value z_81086 = get(q2_81082, NM(493), SITE(121126)); Value X_81087 = add(get(q2_81082, NM(103), SITE(121127)), d_81083); Value x_81088 = ({ const Value t191500 = K2_81081; ({ const Value t191501[] = {X_81087, z_81086}; invoke(t191500, NM(592), SITE(121128), t191501, uint32_t(2)); }); }); Value y_81089 = (less(z_81086, Value(52.0), 0) ? ({ const Value t191502 = K2_81081; ({ const Value t191503[] = {({ const Value t191504 = get(K2_81081, NM(500), SITE(121129)); ({ const Value t191505[] = {X_81087}; invoke(t191504, NM(42), SITE(121130), t191505, uint32_t(1)); }); }), z_81086}; invoke(t191502, NM(593), SITE(121131), t191503, uint32_t(2)); }); }) : add(({ const Value t191506 = K2_81081; ({ const Value t191507[] = {({ const Value t191508 = get(K2_81081, NM(104), SITE(121132)); ({ const Value t191509[] = {X_81087, z_81086}; invoke(t191508, NM(81), SITE(121133), t191509, uint32_t(2)); }); }), z_81086}; invoke(t191506, NM(593), SITE(121134), t191507, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191510[] = {K2_81081, z_81086, x_81088, y_81089, add(Value((num(get(q2_81082, NM(495), SITE(121135))) * 3.0)), i_81085), o_81084}; call(G.manAt_3017, undefined, t191510, uint32_t(6)); });
return undefined;
}
// pool2 96389
Value w13450(const Call& c) { (void)c;     Value K2_81934 = c[0]; Value P15_81935 = c[1]; Value a2_81936 = c[2]; Value w_81937 = c[3]; Value t193463 = c[4]; if (t193463.undef()) t193463 = Value(0.5); Value y_81938 = t193463; 
(void)({ const Value t193464 = P15_81935; ({ const Value t193465[] = {Value((num(a2_81936) - 0.6)), Value((-1.4)), add(w_81937, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t193464, NM(476), SITE(122376), t193465, uint32_t(5)); }); });
(void)({ const Value t193466 = P15_81935; ({ const Value t193467[] = {listed({listed({a2_81936, y_81938}), listed({add(a2_81936, Value(1.4)), add(y_81938, Value(0.7))}), listed({Value((num(add(a2_81936, w_81937)) - 1.4)), add(y_81938, Value(0.7))}), listed({add(a2_81936, w_81937), y_81938})}), ({ const Value t193468 = K2_81934; ({ const Value t193469[] = {({ const Value t193470 = K2_81934; ({ const Value t193471[] = {({ const Value t193472 = K2_81934; ({ const Value t193473[] = {get(get(K2_81934, NM(207), SITE(122377)), NM(579), SITE(122378)), ({ const Value t193474 = get(K2_81934, NM(207), SITE(122379)); ({ const Value t193475[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t193474, NM(193), SITE(122380), t193475, uint32_t(1)); }); }), Value(0.4)}; invoke(t193472, NM(556), SITE(122381), t193473, uint32_t(3)); }); }), get(get(K2_81934, NM(207), SITE(122382)), NM(104), SITE(122383)), Value(0.2)}; invoke(t193470, NM(556), SITE(122384), t193471, uint32_t(3)); }); })}; invoke(t193468, NM(555), SITE(122385), t193469, uint32_t(1)); }); }), Value(false)}; invoke(t193466, NM(562), SITE(122386), t193467, uint32_t(3)); }); });
return undefined;
}
// lightball 96457
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81971 = c[0]; Value i_81972 = c[1]; Value T6_81973 = c[2]; 
Value P15_81974 = ({ const Value t193579[] = {K2_81971, T6_81973}; call(G.kit4_3032, undefined, t193579, uint32_t(2)); }); Value c2_81975 = get(K2_81971, NM(186), SITE(122445)); double R6_81976 = 78.0; double h4_81977 = 34.0; Value d_81978 = get(get(K2_81971, NM(207), SITE(122446)), NM(65), SITE(122447)); Value L5_81979 = get(K2_81971, NM(207), SITE(122448)); Value x_81980 = ({ const Value t193580 = P15_81974; ({ const Value t193581[] = {Value(0.0)}; invoke(t193580, NM(477), SITE(122449), t193581, uint32_t(1)); }); }); Value y_81981 = ({ const Value t193582 = P15_81974; ({ const Value t193583[] = {Value(h4_81977)}; invoke(t193582, NM(560), SITE(122450), t193583, uint32_t(1)); }); }); double r4_81982 = (R6_81976 * num(get(P15_81974, NM(302), SITE(122451)))); double lum2_81983 = (0.5 + (0.5 * num(d_81978))); double u_81984 = ({ double t193584 = (num(get(K2_81971, NM(502), SITE(122452))) / 14.0); (t193584 + Jmod(num(get(i_81972, NM(492), SITE(122453))), 5.0)); }); double e0_81985 = std::floor(u_81984); Value f3_81986 = ({ const Value t193585[] = {Value((u_81984 - e0_81985)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193585, uint32_t(3)); });
(void)({ const Value t193586 = P15_81974; ({ const Value t193587[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193586, NM(476), SITE(122454), t193587, uint32_t(5)); }); });
(void)({ const Value t193588 = P15_81974; ({ const Value t193589[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_81972, NM(492), SITE(122455)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t193588, NM(569), SITE(122456), t193589, uint32_t(10)); }); });
if (less(d_81978, Value(0.02), 1)) {
(void)({ const Value t193590[] = {K2_81971, x_81980, Value((num(y_81981) - (r4_81982 * 0.1))), Value((r4_81982 * 1.9)), ({ const Value t193591[] = {K2_81971, Value(Jmod(num(get(i_81972, NM(492), SITE(122457))), 7.0)), Value(14.0)}; call(G.hue2_2924, undefined, t193591, uint32_t(3)); }), Value((0.3 * num(d_81978)))}; call(G.glow2_2838, undefined, t193590, uint32_t(6)); });
}
(void)({ const Value t193592 = c2_81975; invoke(t193592, NM(35), SITE(122458), nullptr, uint32_t(0)); });
(void)({ const Value t193593 = c2_81975; invoke(t193593, NM(119), SITE(122459), nullptr, uint32_t(0)); });
(void)({ const Value t193594 = c2_81975; ({ const Value t193595[] = {Value(((num(x_81980) - r4_81982) - 2.0)), Value(((num(y_81981) - r4_81982) - 2.0)), Value(((2.0 * r4_81982) + 4.0)), Value(((r4_81982 + 2.0) + (32.0 * num(get(P15_81974, NM(302), SITE(122460))))))}; invoke(t193594, NM(120), SITE(122461), t193595, uint32_t(4)); }); });
(void)({ const Value t193596 = c2_81975; invoke(t193596, NM(121), SITE(122462), nullptr, uint32_t(0)); });
(void)({ const Value t193597 = c2_81975; invoke(t193597, NM(119), SITE(122463), nullptr, uint32_t(0)); });
(void)({ const Value t193598 = c2_81975; ({ const Value t193599[] = {x_81980, y_81981, Value(r4_81982), Value(0.0), Value(G.TAU8_1155)}; invoke(t193598, NM(275), SITE(122464), t193599, uint32_t(5)); }); });
(void)({ const Value t193608 = ({ const Value t193600 = K2_81971; ({ const Value t193601[] = {({ const Value t193602 = K2_81971; ({ const Value t193603[] = {({ const Value t193604 = K2_81971; ({ const Value t193605[] = {get(i_81972, NM(493), SITE(122465)), ({ const Value t193606 = L5_81979; ({ const Value t193607[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193606, NM(193), SITE(122466), t193607, uint32_t(1)); }); })}; invoke(t193604, NM(372), SITE(122467), t193605, uint32_t(2)); }); }), get(L5_81979, NM(579), SITE(122468)), Value(0.1)}; invoke(t193602, NM(556), SITE(122469), t193603, uint32_t(3)); }); })}; invoke(t193600, NM(555), SITE(122470), t193601, uint32_t(1)); }); }); set(c2_81975, NM(27), t193608, SITE(122471)); t193608; });
(void)({ const Value t193609 = c2_81975; invoke(t193609, NM(204), SITE(122472), nullptr, uint32_t(0)); });
(void)({ const Value t193610 = c2_81975; invoke(t193610, NM(121), SITE(122473), nullptr, uint32_t(0)); });
(void)({ const Value t193611 = TX(225); set(c2_81975, NM(303), t193611, SITE(122474)); t193611; });
for (Walk t193612((less(f3_81986, Value(0.0), 1) ? listed({listed({Value(e0_81985), Value(1.0)}), listed({Value((e0_81985 + 1.0)), f3_81986})}) : listed({listed({Value(e0_81985), Value(1.0)})}))); t193612.next();) { const Value t193613 = listOf(t193612.now()); Value k_82026 = element(t193613, 0.0); Value al_82027 = element(t193613, 1.0);
{
(void)({ const double t193614 = (num(al_82027) * lum2_81983); set(c2_81975, NM(30), Value(t193614), SITE(122475)); t193614; });
(void)f13454(Jmod((Jmod(num(k_82026), 6.0) + 6.0), 6.0), K2_81971, c2_81975, x_81980, r4_81982, y_81981, i_81972, L5_81979, d_81978);
}
}
(void)({ const double t193615 = 1.0; set(c2_81975, NM(30), Value(t193615), SITE(122476)); t193615; });
Value g_81988 = ({ const Value t193616 = c2_81975; ({ const Value t193617[] = {Value((num(x_81980) - (r4_81982 * 0.3))), Value((num(y_81981) - (r4_81982 * 0.35))), Value((r4_81982 * 0.2)), x_81980, y_81981, Value(r4_81982)}; invoke(t193616, NM(44), SITE(122477), t193617, uint32_t(6)); }); });
(void)({ const Value t193618 = g_81988; ({ const Value t193619[] = {Value(0.0), ({ const Value t193620 = K2_81971; ({ const Value t193621[] = {G.WHITE3_1156, Value((0.1 * num(get(L5_81979, NM(576), SITE(122478)))))}; invoke(t193620, NM(555), SITE(122479), t193621, uint32_t(2)); }); })}; invoke(t193618, NM(45), SITE(122480), t193619, uint32_t(2)); }); });
(void)({ const Value t193622 = g_81988; ({ const Value t193623[] = {Value(0.7), ({ const Value t193624 = K2_81971; ({ const Value t193625[] = {G.BLACK3_1158, Value(0.0)}; invoke(t193624, NM(555), SITE(122481), t193625, uint32_t(2)); }); })}; invoke(t193622, NM(45), SITE(122482), t193623, uint32_t(2)); }); });
(void)({ const Value t193626 = g_81988; ({ const Value t193627[] = {Value(1.0), ({ const Value t193628 = K2_81971; ({ const Value t193629[] = {G.BLACK3_1158, Value(0.42)}; invoke(t193628, NM(555), SITE(122483), t193629, uint32_t(2)); }); })}; invoke(t193626, NM(45), SITE(122484), t193627, uint32_t(2)); }); });
(void)({ const Value t193630 = g_81988; set(c2_81975, NM(27), t193630, SITE(122485)); t193630; });
(void)({ const Value t193631 = c2_81975; ({ const Value t193632[] = {Value((num(x_81980) - r4_81982)), Value((num(y_81981) - r4_81982)), Value((2.0 * r4_81982)), Value((2.0 * r4_81982))}; invoke(t193631, NM(46), SITE(122486), t193632, uint32_t(4)); }); });
if ((r4_81982 > 60.0)) {
{
(void)({ const Value t193635 = ({ const Value t193633 = K2_81971; ({ const Value t193634[] = {G.BLACK3_1158, Value(0.16)}; invoke(t193633, NM(555), SITE(122487), t193634, uint32_t(2)); }); }); set(c2_81975, NM(289), t193635, SITE(122488)); t193635; });
(void)({ const double t193636 = 0.7; set(c2_81975, NM(290), Value(t193636), SITE(122489)); t193636; });
(void)({ const Value t193637 = c2_81975; invoke(t193637, NM(119), SITE(122490), nullptr, uint32_t(0)); });
{ double e_82028 = 1.0;
for (; (e_82028 < 6.0); (e_82028 = (e_82028 + 1.0))) {
{
(void)({ const Value t193639 = c2_81975; ({ const Value t193640[] = {add(x_81980, Value((r4_81982 * std::cos((e_82028 * 0.52))))), y_81981}; invoke(t193639, NM(326), SITE(122491), t193640, uint32_t(2)); }); });
(void)({ const Value t193641 = c2_81975; ({ const Value t193642[] = {x_81980, y_81981, Value(std::fabs((r4_81982 * std::cos((e_82028 * 0.52))))), Value(r4_81982), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193641, NM(324), SITE(122492), t193642, uint32_t(7)); }); });
}
} }
{ double e_82029 = (-4.0);
for (; (e_82029 < 5.0); (e_82029 = (e_82029 + 1.0))) {
{
double q2_82030 = (std::sqrt((1.0 - Jpow((e_82029 / 5.0), 2.0))) * r4_81982);
(void)({ const Value t193644 = c2_81975; ({ const Value t193645[] = {Value((num(x_81980) - q2_82030)), Value((num(y_81981) - ((e_82029 / 5.0) * r4_81982)))}; invoke(t193644, NM(326), SITE(122493), t193645, uint32_t(2)); }); });
(void)({ const Value t193646 = c2_81975; ({ const Value t193647[] = {add(x_81980, Value(q2_82030)), Value((num(y_81981) - ((e_82029 / 5.0) * r4_81982)))}; invoke(t193646, NM(276), SITE(122494), t193647, uint32_t(2)); }); });
}
} }
(void)({ const Value t193648 = c2_81975; invoke(t193648, NM(291), SITE(122495), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193649 = c2_81975; invoke(t193649, NM(40), SITE(122496), nullptr, uint32_t(0)); });
(void)({ const Value t193650 = c2_81975; invoke(t193650, NM(119), SITE(122497), nullptr, uint32_t(0)); });
(void)({ const Value t193651 = c2_81975; ({ const Value t193652[] = {x_81980, y_81981, Value(r4_81982), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193651, NM(275), SITE(122498), t193652, uint32_t(5)); }); });
(void)({ const Value t193657 = ({ const Value t193653 = K2_81971; ({ const Value t193654[] = {({ const Value t193655 = K2_81971; ({ const Value t193656[] = {get(L5_81979, NM(104), SITE(122499)), get(L5_81979, NM(579), SITE(122500)), Value(0.4)}; invoke(t193655, NM(556), SITE(122501), t193656, uint32_t(3)); }); }), Value(0.7)}; invoke(t193653, NM(555), SITE(122502), t193654, uint32_t(2)); }); }); set(c2_81975, NM(289), t193657, SITE(122503)); t193657; });
(void)({ const double t193658 = 1.0; set(c2_81975, NM(290), Value(t193658), SITE(122504)); t193658; });
(void)({ const Value t193659 = c2_81975; invoke(t193659, NM(291), SITE(122505), nullptr, uint32_t(0)); });
for (Walk t193660(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193660.next();) { Value a2_82031 = t193660.now();
(void)({ const Value t193661[] = {P15_81974, a2_82031, Value(0.0), Value((11.0 + double(i32(num(a2_82031)) & i32(3.0)))), Value(double(i32(num(a2_82031)) & i32(15.0)))}; call(G.palm2_2715, undefined, t193661, uint32_t(5)); });
}
return undefined;
}
// fever 97750
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82474 = c[0]; 
Value L5_82476 = Value(array()); Value W9_82477 = listed({({ const Value t194781[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3067, undefined, t194781, uint32_t(6)); })}); double n3_82478 = 6.0;
{ double i_82480 = 0.0;
for (; (i_82480 < n3_82478); (i_82480 = (i_82480 + 1.0))) {
{
double u_82481 = (((i_82480 / (n3_82478 - 1.0)) * 2.0) - 1.0); double x_82482 = (u_82481 * 0.36); double y_82483 = ((0.62 + (0.28 * num(({ const Value t194783[] = {s2_82474, Value(i_82480), Value(5.0)}; call(G.hash_268, undefined, t194783, uint32_t(3)); })))) - (0.1 * std::fabs(u_82481)));
(void)({ const Value t194784 = W9_82477; ({ const Value t194785[] = {({ const Value t194786[] = {Value(0.02), Value(0.34), Value((x_82482 * 0.6)), Value((y_82483 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3067, undefined, t194786, uint32_t(6)); }), ({ const Value t194787[] = {Value((x_82482 * 0.6)), Value((y_82483 - 0.12)), Value(x_82482), Value(y_82483), Value(0.01), Value(0.005)}; call(G.stick2_3067, undefined, t194787, uint32_t(6)); })}; invoke(t194784, NM(2), SITE(123123), t194785, uint32_t(2)); }); });
(void)({ const Value t194788 = L5_82476; ({ const Value t194789[] = {({ const Value t194790[] = {Value(({ double t194791 = (num(s2_82474) * 9.0); (t194791 + i_82480); })), Value(x_82482), Value(y_82483), Value((0.17 + (0.08 * num(f13537((20.0 + i_82480), s2_82474))))), Value((0.1 + (0.05 * num(f13537((30.0 + i_82480), s2_82474))))), Value(7.0)}; call(G.cushion2_3069, undefined, t194790, uint32_t(6)); })}; invoke(t194788, NM(2), SITE(123124), t194789, uint32_t(1)); }); });
}
} }
return ({ const Value t194792[] = {({ const Value t194793[] = {L5_82476, W9_82477}; call(G.many2_3066, undefined, t194793, uint32_t(2)); }), G.ball2_3072}; call(G.far4_3070, undefined, t194792, uint32_t(2)); });
}
// papyrus 97886
Value w13578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194957[] = {({ const Value t194958[] = {Value(5.0), G.reed_3084}; call(G.set6_3065, undefined, t194958, uint32_t(2)); })}; call(G.bare3_3089, undefined, t194957, uint32_t(1)); });
}
// craft 98525
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83041 = c[0]; Value q2_83042 = c[1]; Value T6_83043 = c[2]; 
Value P15_83044 = ({ const Value t195802[] = {K2_83041, q2_83042, T6_83043}; call(G.straight3_3109, undefined, t195802, uint32_t(3)); }); Value wood5_83045 = ({ const Value t195803 = T6_83043; ({ const Value t195804[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t195803, NM(204), SITE(123649), t195804, uint32_t(1)); }); });
(void)({ const Value t195805[] = {K2_83041, P15_83044, Value(0.0), Value(4.4), Value(2.2), ({ const Value t195806 = T6_83043; ({ const Value t195807[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t195806, NM(204), SITE(123650), t195807, uint32_t(1)); }); })}; call(G.shade6_3119, undefined, t195805, uint32_t(6)); });
(void)({ const Value t195808 = P15_83044; ({ const Value t195809[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_83045, Value(1.4)}; invoke(t195808, NM(210), SITE(123651), t195809, uint32_t(3)); }); });
{ double e_83046 = 0.0;
for (; (e_83046 < 6.0); (e_83046 = (e_83046 + 1.0))) {
{
double a2_83047 = ((-1.85) + (e_83046 * 0.66)); Value col_83048 = ({ const Value t195811 = T6_83043; ({ const Value t195812[] = {({ Value t195815 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t195815, double(i32((num(({ const Value t195813 = T6_83043; ({ const Value t195814[] = {Value((10.0 + e_83046))}; invoke(t195813, NM(61), SITE(123652), t195814, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t195811, NM(204), SITE(123653), t195812, uint32_t(1)); }); });
(void)({ const Value t195816 = P15_83044; ({ const Value t195817[] = {listed({listed({Value(a2_83047), Value(1.56)}), listed({Value(a2_83047), Value(0.86)}), listed({Value((a2_83047 + 0.5)), Value(0.88)}), listed({Value((a2_83047 + 0.5)), Value(1.58)})}), col_83048}; invoke(t195816, NM(562), SITE(123654), t195817, uint32_t(2)); }); });
(void)({ const Value t195818 = P15_83044; ({ const Value t195819[] = {listed({listed({listed({Value(a2_83047), Value(1.34)}), listed({Value((a2_83047 + 0.25)), Value(1.12)}), listed({Value((a2_83047 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_83047), Value(1.16)}), listed({Value((a2_83047 + 0.25)), Value(0.94)}), listed({Value((a2_83047 + 0.5)), Value(1.16)})})}), ({ const Value t195820 = K2_83041; ({ const Value t195821[] = {G.BLACK10_3099, Value(0.4)}; invoke(t195820, NM(555), SITE(123655), t195821, uint32_t(2)); }); }), Value(0.9)}; invoke(t195818, NM(210), SITE(123656), t195819, uint32_t(3)); }); });
}
} }
{ double e_83049 = 0.0;
for (; (e_83049 < 5.0); (e_83049 = (e_83049 + 1.0))) {
{
double a2_83050 = ((-1.7) + (e_83049 * 0.8));
(void)({ const Value t195823 = P15_83044; ({ const Value t195824[] = {listed({listed({Value((a2_83050 - 0.2)), Value(0.0)}), listed({Value((a2_83050 - 0.28)), Value(0.2)}), listed({Value((a2_83050 - 0.12)), Value(0.42)}), listed({Value((a2_83050 + 0.12)), Value(0.42)}), listed({Value((a2_83050 + 0.28)), Value(0.2)}), listed({Value((a2_83050 + 0.2)), Value(0.0)})}), ({ const Value t195825 = T6_83043; ({ const Value t195826[] = {({ Value t195827 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t195827, Jmod(e_83049, 3.0)); })}; invoke(t195825, NM(204), SITE(123657), t195826, uint32_t(1)); }); })}; invoke(t195823, NM(562), SITE(123658), t195824, uint32_t(2)); }); });
}
} }
(void)({ Value t195828 = add(get(q2_83042, NM(103), SITE(123659)), Value(2.9)); Value t195829 = get(q2_83042, NM(493), SITE(123660)); Value t195830 = get(q2_83042, NM(495), SITE(123661)); f3003(K2_83041, t195828, t195829, t195830, made(SHAPE(1535), {TX(1320), TX(1497), Value((-1.0))})); });
if (less(({ const Value t195831 = T6_83043; ({ const Value t195832[] = {Value(4.0)}; invoke(t195831, NM(61), SITE(123662), t195832, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195833 = K2_83041; ({ const Value t195834[] = {Value((num(get(q2_83042, NM(103), SITE(123663))) - 2.9)), Value((num(get(q2_83042, NM(493), SITE(123664))) - 0.4)), ({ Obj* t195835 = object(4); copyInto(t195835, ({ const Value t195836 = K2_83041; ({ const Value t195837[] = {add(get(q2_83042, NM(495), SITE(123665)), Value(5.0))}; invoke(t195836, NM(631), SITE(123666), t195837, uint32_t(1)); }); })); t195835->put(NM(284), TX(2019)); t195835->put(NM(283), TX(13059)); t195835->put(NM(84), TX(1075)); Value{t195835}; })}; invoke(t195833, NM(505), SITE(123667), t195834, uint32_t(3)); }); });
}
return undefined;
}
// function 99001
Value w13734(const Call& c) { (void)c;     Value a2_83367 = c[0]; 
return listed({listed({Value((num(a2_83367) * 0.6)), Value(8.0)}), listed({Value((num(a2_83367) * 1.15)), Value(3.2)})});
}
// domes 99098
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83422 = c[0]; Value i_83423 = c[1]; Value T6_83424 = c[2]; 
Value P15_83425 = ({ const Value t196997[] = {K2_83422, i_83423, T6_83424}; call(G.at9_3129, undefined, t196997, uint32_t(3)); }); double n3_83426 = (3.0 + double(i32((num(({ const Value t196998 = T6_83424; ({ const Value t196999[] = {Value(1.0)}; invoke(t196998, NM(61), SITE(124454), t196999, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83427 = 1.5;
{ double e_83428 = 0.0;
for (; (e_83428 < n3_83426); (e_83428 = (e_83428 + 1.0))) {
{
double x_83429 = ({ double t197003 = ((e_83428 - (n3_83426 / 2.0)) * 34.0); (t197003 + (10.0 * num(({ const Value t197001 = T6_83424; ({ const Value t197002[] = {Value((e_83428 + 4.0))}; invoke(t197001, NM(61), SITE(124455), t197002, uint32_t(1)); }); })))); }); double R6_83430 = ((6.0 + (5.0 * num(({ const Value t197004 = T6_83424; ({ const Value t197005[] = {Value((e_83428 + 9.0))}; invoke(t197004, NM(61), SITE(124456), t197005, uint32_t(1)); }); })))) * k_83427); Value l_83431 = Value(array());
{ double q2_83432 = 0.0;
for (; (q2_83432 <= 10.0); (q2_83432 = (q2_83432 + 1.0))) {
{
double a2_83433 = (M_PI * (1.0 - (q2_83432 / 10.0)));
(void)({ const Value t197007 = l_83431; ({ const Value t197008[] = {listed({Value((x_83429 + (std::cos(a2_83433) * R6_83430))), Value(((R6_83430 * 0.7) + (std::sin(a2_83433) * R6_83430)))})}; invoke(t197007, NM(2), SITE(124457), t197008, uint32_t(1)); }); });
}
} }
(void)({ const Value t197009 = P15_83425; ({ const Value t197010[] = {Value((x_83429 - (R6_83430 * 0.96))), Value((-4.0)), Value((R6_83430 * 1.92)), Value(((R6_83430 * 0.7) + 4.0)), ({ const Value t197011 = T6_83424; ({ const Value t197012[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t197011, NM(559), SITE(124458), t197012, uint32_t(1)); }); }), Value(false)}; invoke(t197009, NM(476), SITE(124459), t197010, uint32_t(6)); }); });
(void)({ const Value t197013 = P15_83425; ({ const Value t197014[] = {l_83431, ({ const Value t197015 = T6_83424; ({ const Value t197016[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t197015, NM(559), SITE(124460), t197016, uint32_t(1)); }); }), Value(false)}; invoke(t197013, NM(562), SITE(124461), t197014, uint32_t(3)); }); });
(void)({ const Value t197017 = P15_83425; ({ const Value t197018[] = {({ Arr* t197019 = array(4); t197019->push(listed({Value((x_83429 + (R6_83430 * 0.3))), Value((-4.0))})); t197019->push(listed({Value((x_83429 + (R6_83430 * 0.3))), Value((R6_83430 * 0.7))})); spread(t197019, ({ const Value t197020 = l_83431; ({ const Value t197021[] = {Value(function(w13745, "", 1, {Value(x_83429), Value(R6_83430)}, 2))}; invoke(t197020, NM(70), SITE(124462), t197021, uint32_t(1)); }); })); t197019->push(listed({Value((x_83429 + (R6_83430 * 0.96))), Value((-4.0))})); Value{t197019}; }), ({ const Value t197022[] = {K2_83422}; call(G.SKIRT_3126, undefined, t197022, uint32_t(1)); }), Value(false)}; invoke(t197017, NM(562), SITE(124463), t197018, uint32_t(3)); }); });
(void)({ const Value t197023 = P15_83425; ({ const Value t197024[] = {listed({listed({listed({Value(x_83429), Value((R6_83430 * 0.75))}), listed({Value(x_83429), Value((R6_83430 * 1.7))})})}), ({ const Value t197025[] = {K2_83422}; call(G.SKIRT_3126, undefined, t197025, uint32_t(1)); }), Value(0.8)}; invoke(t197023, NM(210), SITE(124464), t197024, uint32_t(3)); }); });
(void)({ const Value t197026[] = {K2_83422, ({ const Value t197027 = get(K2_83422, NM(207), SITE(124465)); ({ const Value t197028[] = {({ const Value t197029 = T6_83424; ({ const Value t197030[] = {Value((e_83428 + 30.0))}; invoke(t197029, NM(61), SITE(124466), t197030, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t197027, NM(220), SITE(124467), t197028, uint32_t(4)); }); }), Value(function(w13746, "", 0, {P15_83425, Value(x_83429), Value(R6_83430), K2_83422}, 2))}; call(G.show_3094, undefined, t197026, uint32_t(3)); });
}
} }
return undefined;
}
// function 100103
Value w13829(const Call& c) { (void)c;   const Value heap5_83883 = c.fn->held_()[0]; const Value land2_83877 = c.fn->held_()[1]; const Value k_83879 = c.fn->held_()[2];   
return ({ const Value t198439 = ({ const Value t198435 = ({ const Value t198430 = heap5_83883; !truthy(t198430) ? t198430 : Value(!truthy(({ Value t198427; t198427 = ({ const Value t198428 = get(land2_83877, NM(1556), SITE(125413)); if (t198428.none()) goto L198426; ({ const Value t198429[] = {k_83879}; invoke(t198428, NM(84), SITE(125414), t198429, uint32_t(1)); }); }); L198426: t198427; }))); }); !truthy(t198435) ? t198435 : Value(!truthy(({ Value t198432; t198432 = ({ const Value t198433 = get(land2_83877, NM(1552), SITE(125415)); if (t198433.none()) goto L198431; ({ const Value t198434[] = {k_83879}; invoke(t198433, NM(84), SITE(125416), t198434, uint32_t(1)); }); }); L198431: t198432; }))); }); !truthy(t198439) ? t198439 : Value(!truthy(({ Value t198437; t198437 = ({ const Value t198438 = get(land2_83877, NM(1619), SITE(125417)); if (t198438.none()) goto L198436; element(t198438, k_83879); }); L198436: t198437; }))); });
}
// pen5 100750
Value w13907(const Call& c) { (void)c;     Value K2_84119 = c[0]; Value x_84120 = c[1]; Value y_84121 = c[2]; Value m3_84122 = c[3]; Value ink2_84123 = c[4]; Value t199203 = c[5]; if (t199203.undef()) t199203 = Value(1.0); Value dir_84124 = t199203; 
const Value t199204 = K2_84119; needObject(t199204); Value c2_84125 = get(t199204, NM(186), SITE(125875)); Value X_84126 = Value(function(w13908, "X", 1, {x_84120, m3_84122, dir_84124}, 2)); Value Y_84127 = Value(function(w13909, "Y", 1, {y_84121, m3_84122}, 2));
return made(SHAPE(2077), {X_84126, Y_84127, m3_84122, ink2_84123, dir_84124, Value(function(w13910, "area", 2, {c2_84125, X_84126, Y_84127, ink2_84123, x_84120, m3_84122, dir_84124, y_84121}, 0)), Value(function(w13911, "lines", 3, {c2_84125, X_84126, Y_84127, ink2_84123, x_84120, m3_84122, dir_84124, y_84121}, 0)), Value(function(w13912, "curve", 2, {c2_84125, X_84126, Y_84127, ink2_84123, x_84120, m3_84122, dir_84124, y_84121}, 0)), Value(function(w13913, "box", 6, {}, 0)), Value(function(w13914, "disc", 5, {c2_84125, X_84126, Y_84127, m3_84122, ink2_84123, x_84120, dir_84124, y_84121}, 0)), Value(function(w13915, "text", 5, {m3_84122, K2_84119, c2_84125, X_84126, Y_84127, x_84120, dir_84124, y_84121}, 0))});
}
// stick3 100876
Value w13927(const Call& c) { (void)c;     Value x02_84213 = c[0]; Value y02_84214 = c[1]; Value x12_84215 = c[2]; Value y12_84216 = c[3]; Value w0_84217 = c[4]; Value t199378 = c[5]; if (t199378.undef()) t199378 = w0_84217; Value w1_84218 = t199378; 
double d_84219 = ({ const double t199380 = ({ double t199379 = (num(x12_84215) - num(x02_84213)); Jhypot(t199379, (num(y12_84216) - num(y02_84214))); }); truthy(t199380) ? t199380 : 1.0; }); double a2_84220 = ((-(num(y12_84216) - num(y02_84214))) / d_84219); double b_84221 = ((num(x12_84215) - num(x02_84213)) / d_84219);
return listed({listed({add(x02_84213, Value((a2_84220 * num(w0_84217)))), add(y02_84214, Value((b_84221 * num(w0_84217))))}), listed({add(x12_84215, Value((a2_84220 * num(w1_84218)))), add(y12_84216, Value((b_84221 * num(w1_84218))))}), listed({Value((num(x12_84215) - (a2_84220 * num(w1_84218)))), Value((num(y12_84216) - (b_84221 * num(w1_84218))))}), listed({Value((num(x02_84213) - (a2_84220 * num(w0_84217)))), Value((num(y02_84214) - (b_84221 * num(w0_84217))))})});
}
// tusam 101122
Value w13967(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199713[] = {Value(6.0), ({ const Value t199714[] = {Value(function(w13968, "", 1, {}, 2))}; call(G.mid3_3216, undefined, t199714, uint32_t(1)); })}; call(G.set7_3193, undefined, t199713, uint32_t(2)); });
}
// function 102193
Value w14016(const Call& c) { (void)c;   Box* j_84783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84786 = c[0]; 
return Value(function(w14017, "", 2, {q2_84786, Value(reinterpret_cast<uint64_t>(j_84783), 0)}, 2));
}
// express 102254
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84824 = c[0]; Value i_84825 = c[1]; Value T6_84826 = c[2]; 
const Value t200810 = T6_84826; needObject(t200810); Value r4_84827 = get(t200810, NM(61), SITE(126771)); const Value t200811 = f422(i_84825, get(K2_84824, NM(502), SITE(126772))); needObject(t200811); Value X0_84828 = get(t200811, NM(7), SITE(126773)); Value dir_84829 = get(t200811, NM(370), SITE(126774)); Value n3_84830 = get(t200811, NM(126), SITE(126775)); Value span7_84831 = get(t200811, NM(527), SITE(126776)); Value z_84832 = get(i_84825, NM(493), SITE(126777)); double m3_84833 = ({ Value t200812 = get(K2_84824, NM(116), SITE(126778)); (num(t200812) / num(add(z_84832, get(K2_84824, NM(587), SITE(126779))))); }); double L1_84834 = 20.0; const Value t200813 = K2_84824; needObject(t200813); Value c2_84835 = get(t200813, NM(186), SITE(126780)); Value css12_84836 = get(t200813, NM(555), SITE(126781)); Value L5_84837 = get(t200813, NM(207), SITE(126782)); Value blue2_84838 = ({ const Value t200814 = T6_84826; ({ const Value t200815[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t200814, NM(559), SITE(126783), t200815, uint32_t(1)); }); }); Value red_84839 = ({ const Value t200816 = T6_84826; ({ const Value t200817[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t200816, NM(559), SITE(126784), t200817, uint32_t(1)); }); }); Value pale2_84840 = ({ const Value t200818 = T6_84826; ({ const Value t200819[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t200818, NM(559), SITE(126785), t200819, uint32_t(1)); }); }); Value dark5_84841 = ({ const Value t200820 = T6_84826; ({ const Value t200821[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t200820, NM(559), SITE(126786), t200821, uint32_t(1)); }); });
(void)({ const double t200822 = 0.8; set(c2_84835, NM(290), Value(t200822), SITE(126787)); t200822; });
{ double j_84842 = 0.0;
for (; less(Value(j_84842), n3_84830, 0); (j_84842 = (j_84842 + 1.0))) {
{
double wx_84843 = (num(X0_84828) - ((num(dir_84829) * j_84842) * (L1_84834 + 0.8))); Value x_84844 = ({ const Value t200824 = K2_84824; ({ const Value t200825[] = {Value(wx_84843), z_84832}; invoke(t200824, NM(592), SITE(126788), t200825, uint32_t(2)); }); }); double W9_84845 = (L1_84834 * m3_84833);
if (((less(x_84844, Value((num(get(get(K2_84824, NM(476), SITE(126789)), NM(7), SITE(126790))) - W9_84845)), 0) || less(x_84844, add(get(K2_84824, NM(595), SITE(126791)), Value(W9_84845)), 1)) || ({ double t200826 = std::fabs((wx_84843 - num(get(i_84825, NM(103), SITE(126792))))); (t200826 > ((num(span7_84831) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t200827 = get(K2_84824, NM(500), SITE(126793)); ({ const Value t200828[] = {Value(wx_84843), Value(function(w14021, "", 1, {}, 2))}; invoke(t200827, NM(267), SITE(126794), t200828, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t200830 = (1.0 - num(({ const Value t200829[] = {Value(std::fabs((wx_84843 - num(get(i_84825, NM(103), SITE(126795)))))), Value(((num(span7_84831) / 2.0) - 440.0)), Value(((num(span7_84831) / 2.0) - 40.0))}; call(G.ease_267, undefined, t200829, uint32_t(3)); }))); set(c2_84835, NM(30), Value(t200830), SITE(126796)); t200830; });
Value P15_84846 = ({ const Value t200831[] = {K2_84824, x_84844, Value((num(({ const Value t200832 = K2_84824; ({ const Value t200833[] = {({ const Value t200834 = get(K2_84824, NM(104), SITE(126797)); ({ const Value t200835[] = {Value(wx_84843), z_84832}; invoke(t200834, NM(81), SITE(126798), t200835, uint32_t(2)); }); }), z_84832}; invoke(t200832, NM(593), SITE(126799), t200833, uint32_t(2)); }); })) - (0.8 * m3_84833))), Value(m3_84833), get(T6_84826, NM(49), SITE(126800)), dir_84829}; call(G.pen5_3186, undefined, t200831, uint32_t(6)); }); double h4_84847 = (L1_84834 / 2.0);
(void)({ const Value t200836 = P15_84846; ({ const Value t200837[] = {Value(((-h4_84847) + 0.4)), Value(0.3), Value((L1_84834 - 0.8)), Value(0.7), dark5_84841, Value(false)}; invoke(t200836, NM(476), SITE(126801), t200837, uint32_t(6)); }); });
if (!truthy(j_84842)) {
{
(void)({ const Value t200838 = P15_84846; ({ const Value t200839[] = {listed({listed({Value((-h4_84847)), Value(1.0)}), listed({Value((-h4_84847)), Value(3.9)}), listed({Value((h4_84847 - 2.6)), Value(3.9)}), listed({Value((h4_84847 - 0.9)), Value(3.0)}), listed({Value(h4_84847), Value(2.4)}), listed({Value(h4_84847), Value(1.0)})}), red_84839}; invoke(t200838, NM(562), SITE(126802), t200839, uint32_t(2)); }); });
(void)({ const Value t200840 = P15_84846; ({ const Value t200841[] = {Value((-h4_84847)), Value(1.5), Value(L1_84834), Value(0.5), ({ const Value t200842 = T6_84826; ({ const Value t200843[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t200842, NM(559), SITE(126803), t200843, uint32_t(1)); }); }), Value(false)}; invoke(t200840, NM(476), SITE(126804), t200841, uint32_t(6)); }); });
(void)({ const Value t200844 = P15_84846; ({ const Value t200845[] = {Value((h4_84847 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t200846[] = {G.BLACK12_3178, Value(0.7)}; call(css12_84836, undefined, t200846, uint32_t(2)); }), Value(false)}; invoke(t200844, NM(476), SITE(126805), t200845, uint32_t(6)); }); });
(void)({ const Value t200848 = ({ const Value t200847[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84837, NM(65), SITE(126806))))))}; call(css12_84836, undefined, t200847, uint32_t(2)); }); set(c2_84835, NM(27), t200848, SITE(126807)); t200848; });
(void)({ const Value t200849 = c2_84835; ({ const Value t200850[] = {Value((num(({ const Value t200851 = P15_84846; ({ const Value t200852[] = {Value((h4_84847 - 0.2))}; invoke(t200851, NM(477), SITE(126808), t200852, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t200853 = P15_84846; ({ const Value t200854[] = {Value(2.0)}; invoke(t200853, NM(560), SITE(126809), t200854, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t200849, NM(46), SITE(126810), t200850, uint32_t(4)); }); });
if (less(get(L5_84837, NM(65), SITE(126811)), Value(0.01), 1)) {
(void)({ const Value t200855[] = {K2_84824, ({ const Value t200856 = P15_84846; ({ const Value t200857[] = {Value(h4_84847)}; invoke(t200856, NM(477), SITE(126812), t200857, uint32_t(1)); }); }), ({ const Value t200858 = P15_84846; ({ const Value t200859[] = {Value(2.0)}; invoke(t200858, NM(560), SITE(126813), t200859, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84837, NM(65), SITE(126814)))))}; call(G.glow3_3187, undefined, t200855, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t200860 = P15_84846; ({ const Value t200861[] = {Value((-h4_84847)), Value(1.0), Value(L1_84834), Value(2.7), blue2_84838}; invoke(t200860, NM(476), SITE(126815), t200861, uint32_t(5)); }); });
(void)({ const Value t200862 = P15_84846; ({ const Value t200863[] = {Value((-h4_84847)), Value(2.05), Value(L1_84834), Value(1.0), pale2_84840, Value(false)}; invoke(t200862, NM(476), SITE(126816), t200863, uint32_t(6)); }); });
(void)({ const Value t200864 = P15_84846; ({ const Value t200865[] = {Value((-h4_84847)), Value(1.2), Value(L1_84834), Value(0.22), red_84839, Value(false)}; invoke(t200864, NM(476), SITE(126817), t200865, uint32_t(6)); }); });
(void)({ const Value t200866 = P15_84846; ({ const Value t200867[] = {listed({listed({Value((-h4_84847)), Value(3.7)}), listed({Value(((-h4_84847) + 0.6)), Value(4.1)}), listed({Value((h4_84847 - 0.6)), Value(4.1)}), listed({Value(h4_84847), Value(3.7)})}), dark5_84841}; invoke(t200866, NM(562), SITE(126818), t200867, uint32_t(2)); }); });
Value win3_84848 = ({ const Value t200868[] = {({ const Value t200869 = K2_84824; ({ const Value t200870[] = {({ const Value t200871 = K2_84824; ({ const Value t200872[] = {({ const Value t200873 = L5_84837; ({ const Value t200874[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t200873, NM(193), SITE(126819), t200874, uint32_t(1)); }); }), get(L5_84837, NM(104), SITE(126820)), Value(0.3)}; invoke(t200871, NM(556), SITE(126821), t200872, uint32_t(3)); }); }), G.WARM15_3177, Value((0.9 * num(get(L5_84837, NM(65), SITE(126822)))))}; invoke(t200869, NM(556), SITE(126823), t200870, uint32_t(3)); }); })}; call(css12_84836, undefined, t200868, uint32_t(1)); });
{ double e_84850 = 0.0;
for (; (e_84850 < 8.0); (e_84850 = (e_84850 + 1.0))) {
(void)({ const Value t200876 = P15_84846; ({ const Value t200877[] = {Value((((-h4_84847) + 1.4) + (e_84850 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84848, Value(false)}; invoke(t200876, NM(476), SITE(126824), t200877, uint32_t(6)); }); });
} }
if ((m3_84833 > 2.6)) {
{
{ double e_84851 = 0.0;
for (; (e_84851 < 8.0); (e_84851 = (e_84851 + 1.0))) {
if (less(({ const Value t200879[] = {Value(({ double t200880 = (40.0 + e_84851); (t200880 + (j_84842 * 8.0)); }))}; call(r4_84827, undefined, t200879, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t200881 = P15_84846; ({ const Value t200882[] = {Value((((-h4_84847) + 2.1) + (e_84851 * 2.24))), Value(2.4), Value(0.2), ({ const Value t200883 = T6_84826; ({ const Value t200884[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t200883, NM(559), SITE(126825), t200884, uint32_t(1)); }); }), Value(false)}; invoke(t200881, NM(349), SITE(126826), t200882, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t200885 = 1.0; set(c2_84835, NM(30), Value(t200885), SITE(126827)); t200885; });
return undefined;
}
// stool 102578
Value w14043(const Call& c) { (void)c;     Value P15_85068 = c[0]; Value a2_85069 = c[1]; Value q2_85070 = c[2]; 
(void)({ const Value t201568 = P15_85068; ({ const Value t201569[] = {listed({listed({Value((num(a2_85069) - 0.16)), Value(0.0)}), listed({Value((num(a2_85069) - 0.12)), Value(0.34)}), listed({add(a2_85069, Value(0.12)), Value(0.34)}), listed({add(a2_85069, Value(0.16)), Value(0.0)})}), q2_85070, Value(false)}; invoke(t201568, NM(562), SITE(127257), t201569, uint32_t(3)); }); });
(void)({ const Value t201570 = P15_85068; ({ const Value t201571[] = {Value((num(a2_85069) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_85070, Value(false)}; invoke(t201570, NM(476), SITE(127258), t201571, uint32_t(6)); }); });
return undefined;
}
// function 104860
Value w14189(const Call& c) { (void)c;   const Value q2_86182 = c.fn->held_()[0]; const Value K2_86181 = c.fn->held_()[1];  Value X_86183 = c[0]; 
return (less(get(q2_86182, NM(493), SITE(129314)), Value(52.0), 0) ? ({ const Value t204796 = get(K2_86181, NM(500), SITE(129309)); ({ const Value t204797[] = {X_86183}; invoke(t204796, NM(42), SITE(129310), t204797, uint32_t(1)); }); }) : ({ const Value t204798 = get(K2_86181, NM(104), SITE(129311)); ({ const Value t204799[] = {X_86183, get(q2_86182, NM(493), SITE(129312))}; invoke(t204798, NM(81), SITE(129313), t204799, uint32_t(2)); }); }));
}
// clothes 108190
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87518 = c[0]; 
const Value t208327 = S44_87518; needObject(t208327); Value P15_87519 = get(t208327, NM(876), SITE(131403));
(void)({ const Value t208328 = P15_87519; ({ const Value t208329[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t208330 = S44_87518; ({ const Value t208331[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t208330, NM(559), SITE(131404), t208331, uint32_t(1)); }); }), get(S44_87518, NM(407), SITE(131405))}; invoke(t208328, NM(210), SITE(131406), t208329, uint32_t(3)); }); });
(void)({ const Value t208332 = S44_87518; ({ const Value t208333[] = {Value(function(w14435, "", 0, {S44_87518}, 2))}; invoke(t208332, NM(233), SITE(131407), t208333, uint32_t(1)); }); });
(void)({ const Value t208334[] = {S44_87518, Value(2.6)}; call(G.seller2_3370, undefined, t208334, uint32_t(2)); });
(void)({ const Value t208335[] = {S44_87518, listed({Value((-0.8))})}; call(G.buyers2_3371, undefined, t208335, uint32_t(2)); });
(void)({ const Value t208336 = S44_87518; ({ const Value t208337[] = {Value(0.0), Value(2.25)}; invoke(t208336, NM(1669), SITE(131408), t208337, uint32_t(2)); }); });
return undefined;
}
// park 109425
Value w14543(const Call& c) { (void)c;     Value K2_87859 = c[0]; Value o_87860 = c[1]; Value z_87861 = c[2]; Value H7_87862 = c[3]; 
return ({ const Value t209020 = K2_87859; ({ const Value t209021[] = {({ Obj* t209022 = object(2); copyInto(t209022, o_87860); t209022->put(NM(1514), Value(equal(Value(kindOf(get(o_87860, NM(152), SITE(131801)))), TX(1960)))); Value{t209022}; }), z_87861, H7_87862}; invoke(t209020, NM(1601), SITE(131802), t209021, uint32_t(3)); }); });
}
// planted2 109872
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87977 = c[0]; Value X_87978 = c[1]; Value z_87979 = c[2]; 
return Value(less(({ const Value t209221[] = {get(get(K2_87977, NM(500), SITE(131877)), NM(492), SITE(131878)), Value((1740.0 + (less(z_87979, Value(400.0), 1) ? 3.0 : (less(z_87979, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_87978) / ((num(z_87979) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t209221, uint32_t(3)); }), Value((-0.12)), 1));
}
// reeflight 110310
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88283 = c[0]; Value i_88284 = c[1]; Value T6_88285 = c[2]; 
Value P15_88286 = ({ const Value t210090[] = {K2_88283, i_88284, T6_88285}; call(G.float_3435, undefined, t210090, uint32_t(3)); }); Value q2_88287 = ({ const Value t210091 = T6_88285; ({ const Value t210092[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t210091, NM(559), SITE(132387), t210092, uint32_t(1)); }); }); const Value t210093 = K2_88283; needObject(t210093); Value L5_88288 = get(t210093, NM(207), SITE(132388)); Value time_88289 = get(t210093, NM(502), SITE(132389));
(void)({ const Value t210094 = P15_88286; ({ const Value t210095[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88287, Value(1.1)}; invoke(t210094, NM(210), SITE(132390), t210095, uint32_t(3)); }); });
(void)({ const Value t210096 = P15_88286; ({ const Value t210097[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t210098 = T6_88285; ({ const Value t210099[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t210098, NM(559), SITE(132391), t210099, uint32_t(1)); }); })}; invoke(t210096, NM(476), SITE(132392), t210097, uint32_t(5)); }); });
(void)({ const Value t210100 = P15_88286; ({ const Value t210101[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t210102 = K2_88283; ({ const Value t210103[] = {({ const Value t210104 = K2_88283; ({ const Value t210105[] = {({ const Value t210106 = L5_88288; ({ const Value t210107[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t210106, NM(193), SITE(132393), t210107, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88288, NM(65), SITE(132394)))))}; invoke(t210104, NM(556), SITE(132395), t210105, uint32_t(3)); }); })}; invoke(t210102, NM(555), SITE(132396), t210103, uint32_t(1)); }); })}; invoke(t210100, NM(476), SITE(132397), t210101, uint32_t(5)); }); });
(void)({ const Value t210108 = P15_88286; ({ const Value t210109[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88287}; invoke(t210108, NM(562), SITE(132398), t210109, uint32_t(2)); }); });
double a2_88290 = Jpow(Jmax(0.0, std::sin(num(({ double t210110 = (num(time_88289) * 0.9); add(Value(t210110), get(i_88284, NM(492), SITE(132399))); })))), 10.0);
(void)({ const Value t210111[] = {K2_88283, ({ const Value t210112 = P15_88286; ({ const Value t210113[] = {Value(0.0)}; invoke(t210112, NM(477), SITE(132400), t210113, uint32_t(1)); }); }), ({ const Value t210114 = P15_88286; ({ const Value t210115[] = {Value(30.0)}; invoke(t210114, NM(560), SITE(132401), t210115, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88290))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88290)) * num(get(L5_88288, NM(65), SITE(132402)))))}; call(G.glow3_3187, undefined, t210111, uint32_t(6)); });
return undefined;
}
// seaplane 110375
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88324 = c[0]; Value i_88325 = c[1]; Value T6_88326 = c[2]; 
const Value t210277 = K2_88324; needObject(t210277); Value c2_88327 = get(t210277, NM(186), SITE(132487)); Value time_88328 = get(t210277, NM(502), SITE(132488)); double t_88329 = (Jmod(num(add(time_88328, Value(Jmod(num(get(i_88325, NM(492), SITE(132489))), 124.0)))), 124.0) - 34.0); double a2_88330 = ({ double t210282 = ({ double t210280 = (1.0 - num(({ const Value t210278[] = {get(get(K2_88324, NM(207), SITE(132490)), NM(65), SITE(132491)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t210278, uint32_t(3)); }))); (t210280 * num(({ const Value t210279[] = {Value(t_88329), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t210279, uint32_t(3)); }))); }); (t210282 * (1.0 - num(({ const Value t210281[] = {Value(t_88329), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t210281, uint32_t(3)); })))); });
if ((a2_88330 < 0.02)) {
return undefined;
}
double X_88331 = ((t_88329 < 24.0) ? ((-620.0) + (26.0 * t_88329)) : ((4.0 + ((1.0 - std::exp(((-(t_88329 - 24.0)) / 7.0))) * 90.0)) + ((t_88329 > 48.0) ? (Jpow((t_88329 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88332 = ((t_88329 < 20.0) ? (Jpow((20.0 - t_88329), 1.35) * 0.55) : ((t_88329 > 56.0) ? (Jpow((t_88329 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88333 = get(i_88325, NM(493), SITE(132492)); double m3_88334 = ({ Value t210283 = get(K2_88324, NM(116), SITE(132493)); (num(t210283) / num(add(z_88333, get(K2_88324, NM(587), SITE(132494))))); }); Value P15_88335 = ({ const Value t210284[] = {K2_88324, ({ const Value t210285 = K2_88324; ({ const Value t210286[] = {add(get(i_88325, NM(103), SITE(132495)), Value(X_88331)), z_88333}; invoke(t210285, NM(592), SITE(132496), t210286, uint32_t(2)); }); }), ({ const Value t210287 = K2_88324; ({ const Value t210288[] = {Value(h4_88332), z_88333}; invoke(t210287, NM(593), SITE(132497), t210288, uint32_t(2)); }); }), Value((m3_88334 * 1.3)), get(T6_88326, NM(49), SITE(132498))}; call(G.pen5_3186, undefined, t210284, uint32_t(5)); });
(void)({ const Value t210289 = c2_88327; invoke(t210289, NM(35), SITE(132499), nullptr, uint32_t(0)); });
(void)({ const double t210290 = a2_88330; set(c2_88327, NM(30), Value(t210290), SITE(132500)); t210290; });
(void)({ const double t210291 = 0.9; set(c2_88327, NM(290), Value(t210291), SITE(132501)); t210291; });
if (((h4_88332 < 0.3) && ((t_88329 < 34.0) || (t_88329 > 50.0)))) {
(void)({ const Value t210292 = P15_88335; ({ const Value t210293[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t210294 = K2_88324; ({ const Value t210295[] = {G.WHITE17_3422, Value(0.6)}; invoke(t210294, NM(555), SITE(132502), t210295, uint32_t(2)); }); }), Value(false)}; invoke(t210292, NM(562), SITE(132503), t210293, uint32_t(3)); }); });
}
(void)({ const Value t210296 = P15_88335; ({ const Value t210297[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t210298 = T6_88326; ({ const Value t210299[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t210298, NM(559), SITE(132504), t210299, uint32_t(1)); }); })}; invoke(t210296, NM(747), SITE(132505), t210297, uint32_t(2)); }); });
(void)({ const Value t210300 = P15_88335; ({ const Value t210301[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t210302 = K2_88324; ({ const Value t210303[] = {get(K2_88324, NM(49), SITE(132506)), Value(0.8)}; invoke(t210302, NM(555), SITE(132507), t210303, uint32_t(2)); }); })}; invoke(t210300, NM(210), SITE(132508), t210301, uint32_t(2)); }); });
(void)({ const Value t210304 = P15_88335; ({ const Value t210305[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t210306 = T6_88326; ({ const Value t210307[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t210306, NM(559), SITE(132509), t210307, uint32_t(1)); }); })}; invoke(t210304, NM(747), SITE(132510), t210305, uint32_t(2)); }); });
(void)({ const Value t210308 = P15_88335; ({ const Value t210309[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t210310 = T6_88326; ({ const Value t210311[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t210310, NM(559), SITE(132511), t210311, uint32_t(1)); }); })}; invoke(t210308, NM(562), SITE(132512), t210309, uint32_t(2)); }); });
(void)({ const Value t210312 = P15_88335; ({ const Value t210313[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t210314 = K2_88324; ({ const Value t210315[] = {({ const Value t210316 = K2_88324; ({ const Value t210317[] = {({ const Value t210318 = get(K2_88324, NM(207), SITE(132513)); ({ const Value t210319[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t210318, NM(193), SITE(132514), t210319, uint32_t(1)); }); }), get(get(K2_88324, NM(207), SITE(132515)), NM(104), SITE(132516)), Value(0.2)}; invoke(t210316, NM(556), SITE(132517), t210317, uint32_t(3)); }); })}; invoke(t210314, NM(555), SITE(132518), t210315, uint32_t(1)); }); }), Value(false)}; invoke(t210312, NM(562), SITE(132519), t210313, uint32_t(3)); }); });
(void)({ const Value t210320 = P15_88335; ({ const Value t210321[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t210322 = K2_88324; ({ const Value t210323[] = {get(K2_88324, NM(49), SITE(132520)), Value(0.5)}; invoke(t210322, NM(555), SITE(132521), t210323, uint32_t(2)); }); }), Value(1.0)}; invoke(t210320, NM(210), SITE(132522), t210321, uint32_t(3)); }); });
(void)({ const Value t210324 = c2_88327; invoke(t210324, NM(40), SITE(132523), nullptr, uint32_t(0)); });
return undefined;
}
// gullflock 110944
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88693 = c[0]; Value q2_88694 = c[1]; Value T6_88695 = c[2]; 
double n3_88696 = (9.0 + double(i32((num(({ const Value t211580 = T6_88695; ({ const Value t211581[] = {Value(1.0)}; invoke(t211580, NM(61), SITE(133265), t211581, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88697 = ((((std::fabs(({ Value t211582 = get(K2_88693, NM(103), SITE(133266)); (num(t211582) - num(get(q2_88694, NM(103), SITE(133267)))); })) < 26.0) && less(get(K2_88693, NM(296), SITE(133268)), Value(14.0), 1)) && less(get(q2_88694, NM(493), SITE(133269)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88697; undefined; });
{ double j_88698 = 0.0;
for (; (j_88698 < n3_88696); (j_88698 = (j_88698 + 1.0))) {
{
Value X_88699 = ({ Value t211589 = ({ Value t211586 = get(q2_88694, NM(103), SITE(133270)); add(t211586, Value(((num(({ const Value t211584 = T6_88695; ({ const Value t211585[] = {Value((3.0 + j_88698))}; invoke(t211584, NM(61), SITE(133271), t211585, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211589, Value(((std::sin(({ double t211588 = (num(get(K2_88693, NM(502), SITE(133273))) * 0.5); (t211588 + (j_88698 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211587 = (num(get(K2_88693, NM(502), SITE(133272))) * 3.0); (t211587 + j_88698); }))) : 0.0))); }); double z_88700 = ({ Value t211592 = get(q2_88694, NM(493), SITE(133274)); (num(t211592) - (4.0 * num(({ const Value t211590 = T6_88695; ({ const Value t211591[] = {Value((30.0 + j_88698))}; invoke(t211590, NM(61), SITE(133275), t211591, uint32_t(1)); }); })))); }); const Value t211594 = listOf(({ const Value t211593[] = {K2_88693, X_88699, Value(z_88700)}; call(G.foot4_3237, undefined, t211593, uint32_t(3)); })); Value x_88701 = element(t211594, 0.0); Value y_88702 = element(t211594, 1.0); Value m3_88703 = element(t211594, 2.0); Value P15_88704 = ({ const Value t211595[] = {K2_88693, x_88701, y_88702, m3_88703, get(T6_88695, NM(190), SITE(133276)), Value((less(({ const Value t211596 = T6_88695; ({ const Value t211597[] = {Value((50.0 + j_88698))}; invoke(t211596, NM(61), SITE(133277), t211597, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t211595, uint32_t(6)); });
(void)({ const Value t211598 = P15_88704; ({ const Value t211599[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211600 = T6_88695; ({ const Value t211601[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211600, NM(204), SITE(133278), t211601, uint32_t(1)); }); }), Value(less(m3_88703, Value(7.0), 1))}; invoke(t211598, NM(747), SITE(133279), t211599, uint32_t(3)); }); });
(void)({ const Value t211602 = P15_88704; ({ const Value t211603[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211604 = T6_88695; ({ const Value t211605[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211604, NM(204), SITE(133280), t211605, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88703))))}; invoke(t211602, NM(210), SITE(133281), t211603, uint32_t(3)); }); });
}
} }
return undefined;
}
// caneman 111219
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88925 = c[0]; Value q2_88926 = c[1]; Value T6_88927 = c[2]; 
(void)({ const Value t212224 = K2_88925; ({ const Value t212225[] = {get(q2_88926, NM(103), SITE(133720)), get(q2_88926, NM(493), SITE(133721)), ({ Obj* t212226 = object(5); copyInto(t212226, ({ const Value t212227 = K2_88925; ({ const Value t212228[] = {get(q2_88926, NM(495), SITE(133722))}; invoke(t212227, NM(631), SITE(133723), t212228, uint32_t(1)); }); })); t212226->put(NM(361), TX(1320)); t212226->put(NM(801), TX(178)); t212226->put(NM(297), Value(2.0)); t212226->put(NM(469), TX(13092)); Value{t212226}; })}; invoke(t212224, NM(505), SITE(133724), t212225, uint32_t(3)); }); });
Value P15_88928 = ({ const Value t212229[] = {K2_88925, T6_88927}; call(G.small6_3434, undefined, t212229, uint32_t(2)); });
(void)({ const Value t212230 = P15_88928; ({ const Value t212231[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_88927, NM(190), SITE(133725)), Value(0.9)}; invoke(t212230, NM(210), SITE(133726), t212231, uint32_t(3)); }); });
(void)({ const Value t212232 = P15_88928; ({ const Value t212233[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t212234 = T6_88927; ({ const Value t212235[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t212234, NM(204), SITE(133727), t212235, uint32_t(1)); }); })}; invoke(t212232, NM(476), SITE(133728), t212233, uint32_t(5)); }); });
return undefined;
}
// function 112531
Value w14769(const Call& c) { (void)c;     Value __89371 = c[0]; Value e_89372 = c[1]; 
return listed({Value(((-176.0) + (num(e_89372) * 44.0))), Value(20.0)});
}
// function 112598
Value w14775(const Call& c) { (void)c;   const double y_89421 = num(c.fn->held_()[0]);  Value x_89422 = c[0]; 
return listed({listed({x_89422, Value(y_89421)}), listed({x_89422, Value((y_89421 + 3.0))})});
}
// roof 116984
Value w15215(const Call& c) { (void)c;   const Value h4_91541 = c.fn->held_()[0]; const Value w_91540 = c.fn->held_()[1];  Value X_91546 = c[0]; Value z_91547 = c[1]; 
return Value(f3414(h4_91541, X_91546, z_91547, get(w_91540, NM(492), SITE(137504))));
}
// choose 116997
Value w15225(const Call& c) { (void)c;     Value l_91560 = c[0]; Value r4_91561 = c[1]; 
double q2_91562 = (num(r4_91561) * num(({ const Value t218932 = l_91560; ({ const Value t218933[] = {Value(function(w15226, "", 2, {}, 2)), Value(0.0)}; invoke(t218932, NM(132), SITE(137523), t218933, uint32_t(2)); }); })));
for (Walk t218934(l_91560); t218934.next();) { Value e_91565 = t218934.now();
if (((q2_91562 = ({ double t218935 = q2_91562; (t218935 - num(element(e_91565, 1.0))); })) < 0.0)) {
return element(e_91565, 0.0);
}
}
return element(element(l_91560, 0.0), 0.0);
}
// s2 118608
double f15264(Value X_91675, Value sum5_91670) { 
return (num(sum5_91670) - num(X_91675));
}
Value w15264(const Call& c) { (void)c; const Value sum5_91670 = c.fn->held_()[0]; return Value(f15264(c[0], sum5_91670)); }
// begin2 120717
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92363 = c[0]; Value i_92364 = c[1]; Value T6_92365 = c[2]; 
(void)({ const double t221052 = 0.9; set(get(K2_92363, NM(186), SITE(138749)), NM(290), Value(t221052), SITE(138750)); t221052; });
return ({ const Value t221053[] = {K2_92363, get(T6_92365, NM(477), SITE(138751)), add(get(T6_92365, NM(8), SITE(138752)), Value(1.0)), get(T6_92365, NM(302), SITE(138753)), get(T6_92365, NM(49), SITE(138754))}; call(G.pen5_3186, undefined, t221053, uint32_t(5)); });
}
// dam 125305
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93896 = c[0]; Value i_93897 = c[1]; Value T6_93898 = c[2]; 
(void)({ const double t224164 = 0.9; set(get(K2_93896, NM(186), SITE(140401)), NM(290), Value(t224164), SITE(140402)); t224164; });
Value P15_93899 = ({ const Value t224165[] = {K2_93896, get(T6_93898, NM(477), SITE(140403)), add(get(T6_93898, NM(8), SITE(140404)), Value(1.0)), Value((num(get(T6_93898, NM(302), SITE(140405))) * 0.42)), get(T6_93898, NM(49), SITE(140406))}; call(G.pen6_3907, undefined, t224165, uint32_t(5)); }); Value q2_93900 = get(T6_93898, NM(559), SITE(140407));
(void)({ const Value t224166 = P15_93899; ({ const Value t224167[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t224168[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_93900, undefined, t224168, uint32_t(1)); })}; invoke(t224166, NM(562), SITE(140408), t224167, uint32_t(2)); }); });
(void)({ const Value t224169 = P15_93899; ({ const Value t224170[] = {({ const Value t224171 = global(NM(122), SITE(140409)); ({ const Value t224172[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15680, "", 2, {}, 2))}; invoke(t224171, NM(123), SITE(140410), t224172, uint32_t(2)); }); }), ({ const Value t224173[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_93900, undefined, t224173, uint32_t(1)); }), Value(0.8)}; invoke(t224169, NM(210), SITE(140411), t224170, uint32_t(3)); }); });
(void)({ const Value t224174 = P15_93899; ({ const Value t224175[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t224176[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_93900, undefined, t224176, uint32_t(1)); })}; invoke(t224174, NM(476), SITE(140412), t224175, uint32_t(5)); }); });
for (Walk t224177(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t224177.next();) { Value a2_93903 = t224177.now();
{
(void)({ const Value t224178 = P15_93899; ({ const Value t224179[] = {Value((num(a2_93903) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t224180[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_93900, undefined, t224180, uint32_t(1)); })}; invoke(t224178, NM(476), SITE(140413), t224179, uint32_t(5)); }); });
(void)({ const Value t224181 = P15_93899; ({ const Value t224182[] = {listed({listed({Value((num(a2_93903) - 5.0)), Value(60.0)}), listed({add(a2_93903, Value(5.0)), Value(60.0)}), listed({add(a2_93903, Value(7.0)), Value(0.0)}), listed({Value((num(a2_93903) - 7.0)), Value(0.0)})}), ({ const Value t224183 = K2_93896; ({ const Value t224184[] = {({ const Value t224185 = K2_93896; ({ const Value t224186[] = {get(i_93897, NM(493), SITE(140414)), ({ const Value t224187 = get(K2_93896, NM(207), SITE(140415)); ({ const Value t224188[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t224187, NM(193), SITE(140416), t224188, uint32_t(1)); }); })}; invoke(t224185, NM(372), SITE(140417), t224186, uint32_t(2)); }); }), Value(0.8)}; invoke(t224183, NM(555), SITE(140418), t224184, uint32_t(2)); }); }), Value(false)}; invoke(t224181, NM(562), SITE(140419), t224182, uint32_t(3)); }); });
}
}
{ double e_93904 = 0.0;
for (; (e_93904 < 3.0); (e_93904 = (e_93904 + 1.0))) {
(void)({ const Value t224190 = P15_93899; ({ const Value t224191[] = {Value(((-23.0) + (e_93904 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t224192[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_93900, undefined, t224192, uint32_t(1)); })}; invoke(t224190, NM(476), SITE(140420), t224191, uint32_t(5)); }); });
} }
(void)({ const Value t224193[] = {K2_93896, P15_93899, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_93897, NM(492), SITE(140421))}; call(G.steam_3965, undefined, t224193, uint32_t(8)); });
if (less(({ const Value t224194[] = {K2_93896}; call(G.eve3_3916, undefined, t224194, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_93905 = 0.0;
for (; (e_93905 < 9.0); (e_93905 = (e_93905 + 1.0))) {
(void)({ const Value t224196 = T6_93898; ({ const Value t224197[] = {({ const Value t224198 = P15_93899; ({ const Value t224199[] = {Value(((-110.0) + (e_93905 * 27.0)))}; invoke(t224198, NM(477), SITE(140422), t224199, uint32_t(1)); }); }), ({ const Value t224200 = P15_93899; ({ const Value t224201[] = {Value(75.0)}; invoke(t224200, NM(560), SITE(140423), t224201, uint32_t(1)); }); }), Value(1.4)}; invoke(t224196, NM(66), SITE(140424), t224197, uint32_t(3)); }); });
} }
}
return undefined;
}
// waterfall 125365
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93946 = c[0]; Value i_93947 = c[1]; Value T6_93948 = c[2]; 
Value P15_93949 = ({ const Value t224289[] = {K2_93946, T6_93948}; call(G.at10_4024, undefined, t224289, uint32_t(2)); }); const Value t224290 = K2_93946; needObject(t224290); Value c2_93950 = get(t224290, NM(186), SITE(140465)); Value L5_93951 = get(t224290, NM(207), SITE(140466)); Value q2_93952 = get(T6_93948, NM(559), SITE(140467)); double H7_93953 = (34.0 + (26.0 * num(({ const Value t224291 = T6_93948; ({ const Value t224292[] = {Value(1.0)}; invoke(t224291, NM(61), SITE(140468), t224292, uint32_t(1)); }); })))); double W9_93954 = (5.0 + (4.0 * num(({ const Value t224293 = T6_93948; ({ const Value t224294[] = {Value(2.0)}; invoke(t224293, NM(61), SITE(140469), t224294, uint32_t(1)); }); })))); Value white2_93955 = ({ const Value t224295 = K2_93946; ({ const Value t224296[] = {({ const Value t224297 = K2_93946; ({ const Value t224298[] = {get(i_93947, NM(493), SITE(140470)), ({ const Value t224299 = get(K2_93946, NM(207), SITE(140471)); ({ const Value t224300[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t224299, NM(193), SITE(140472), t224300, uint32_t(1)); }); })}; invoke(t224297, NM(372), SITE(140473), t224298, uint32_t(2)); }); }), Value(0.92)}; invoke(t224295, NM(555), SITE(140474), t224296, uint32_t(2)); }); });
Value edge8_93957 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_93960 = (-74.0);
for (; (x_93960 <= 76.0); (void)(x_93960 = (x_93960 + 3.0))) {
(void)({ const Value t224302 = edge8_93957; ({ const Value t224303[] = {listed({Value(x_93960), Value(Jmax((-5.0), (f15689(x_93960, H7_93953, i_93947) - 5.0)))})}; invoke(t224302, NM(2), SITE(140475), t224303, uint32_t(1)); }); });
} }
(void)({ const Value t224304 = edge8_93957; ({ const Value t224305[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t224304, NM(2), SITE(140476), t224305, uint32_t(1)); }); });
(void)({ const Value t224306 = P15_93949; ({ const Value t224307[] = {edge8_93957, ({ const Value t224308[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_93952, undefined, t224308, uint32_t(1)); })}; invoke(t224306, NM(562), SITE(140477), t224307, uint32_t(2)); }); });
{ double row9_93961 = 0.0;
for (; (row9_93961 < 4.0); (row9_93961 = (row9_93961 + 1.0))) {
{ double e_93962 = 0.0;
for (; (e_93962 < 30.0); (e_93962 = (e_93962 + 1.0))) {
{
double x_93963 = ({ double t224315 = ({ double t224314 = ((-72.0) + (e_93962 * 5.0)); (t224314 + (3.4 * (num(({ const Value t224311 = T6_93948; ({ const Value t224312[] = {Value(({ double t224313 = (60.0 + e_93962); (t224313 + (31.0 * row9_93961)); }))}; invoke(t224311, NM(61), SITE(140478), t224312, uint32_t(1)); }); })) - 0.5))); }); (t224315 + (double(i32(row9_93961) & i32(1.0)) * 2.5)); }); double y_93964 = ({ double t224316 = (f15689(x_93963, H7_93953, i_93947) - 4.0); (t224316 - (11.0 * row9_93961)); });
if (((y_93964 < (truthy(row9_93961) ? 2.0 : (-3.0))) || ((std::fabs(x_93963) < (17.0 - (4.0 * (1.0 - (row9_93961 / 3.0))))) && (y_93964 < (H7_93953 * 0.98))))) {
continue;
}
(void)({ const Value t224317[] = {K2_93946, P15_93949, Value(x_93963), Value((9.0 + (7.0 * num(({ const Value t224318 = T6_93948; ({ const Value t224319[] = {Value(({ double t224320 = (190.0 + e_93962); (t224320 + (31.0 * row9_93961)); }))}; invoke(t224318, NM(61), SITE(140479), t224319, uint32_t(1)); }); }))))), ((Jmod(({ double t224321 = (e_93962 * 7.0); (t224321 + (row9_93961 * 3.0)); }), 5.0) < 3.0) ? TX(2387) : TX(2388)), ({ const Value t224322[] = {({ Value t224324 = ({ Value t224323 = get(i_93947, NM(492), SITE(140480)); add(t224323, Value(e_93962)); }); add(t224324, Value(row9_93961)); }), Value(6.0)}; call(G.mod2_3970, undefined, t224322, uint32_t(2)); }), null, Value(Jmax((-1.0), y_93964))}; call(G.grow2_3957, undefined, t224317, uint32_t(8)); });
}
} }
} }
(void)({ const Value t224325 = P15_93949; ({ const Value t224326[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93953 * 0.22))}), listed({Value((-18.0)), Value((H7_93953 * 0.38))}), listed({Value((-14.0)), Value((H7_93953 * 0.56))}), listed({Value((-14.5)), Value((H7_93953 * 0.7))}), listed({Value((-10.0)), Value((H7_93953 * 0.84))}), listed({Value((-8.0)), Value((H7_93953 + 1.0))}), listed({Value((-3.0)), Value((H7_93953 + 3.4))}), listed({Value(5.0), Value((H7_93953 + 4.0))}), listed({Value(9.0), Value((H7_93953 * 0.97))}), listed({Value(13.0), Value((H7_93953 * 0.84))}), listed({Value(13.6), Value((H7_93953 * 0.68))}), listed({Value(17.0), Value((H7_93953 * 0.5))}), listed({Value(16.4), Value((H7_93953 * 0.3))}), listed({Value(21.0), Value((H7_93953 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t224327[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_93952, undefined, t224327, uint32_t(1)); })}; invoke(t224325, NM(562), SITE(140481), t224326, uint32_t(2)); }); });
(void)({ const Value t224328 = P15_93949; ({ const Value t224329[] = {listed({listed({Value((-18.0)), Value((H7_93953 * 0.38))}), listed({Value((-14.0)), Value((H7_93953 * 0.56))}), listed({Value((-14.5)), Value((H7_93953 * 0.7))}), listed({Value((-10.0)), Value((H7_93953 * 0.84))}), listed({Value((-9.0)), Value((H7_93953 * 0.6))}), listed({Value((-12.0)), Value((H7_93953 * 0.46))}), listed({Value((-11.0)), Value((H7_93953 * 0.3))})}), ({ const Value t224330[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_93952, undefined, t224330, uint32_t(1)); }), Value(false)}; invoke(t224328, NM(562), SITE(140482), t224329, uint32_t(3)); }); });
(void)({ const Value t224331 = P15_93949; ({ const Value t224332[] = {listed({listed({Value(9.0), Value((H7_93953 * 0.97))}), listed({Value(13.0), Value((H7_93953 * 0.84))}), listed({Value(13.6), Value((H7_93953 * 0.68))}), listed({Value(9.5), Value((H7_93953 * 0.6))}), listed({Value(7.5), Value((H7_93953 * 0.8))})}), ({ const Value t224333[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_93952, undefined, t224333, uint32_t(1)); }), Value(false)}; invoke(t224331, NM(562), SITE(140483), t224332, uint32_t(3)); }); });
(void)({ const Value t224334 = P15_93949; ({ const Value t224335[] = {listed({listed({Value(17.0), Value((H7_93953 * 0.5))}), listed({Value(16.4), Value((H7_93953 * 0.3))}), listed({Value(21.0), Value((H7_93953 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_93953 * 0.26))})}), ({ const Value t224336[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_93952, undefined, t224336, uint32_t(1)); }), Value(false)}; invoke(t224334, NM(562), SITE(140484), t224335, uint32_t(3)); }); });
(void)({ const Value t224337 = P15_93949; ({ const Value t224338[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93953 * 0.22))}), listed({Value((-12.0)), Value((H7_93953 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t224339[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_93952, undefined, t224339, uint32_t(1)); }), Value(false)}; invoke(t224337, NM(562), SITE(140485), t224338, uint32_t(3)); }); });
(void)({ const Value t224340 = P15_93949; ({ const Value t224341[] = {listed({listed({listed({Value((-12.0)), Value((H7_93953 * 0.7))}), listed({Value((-9.0)), Value((H7_93953 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_93953 * 0.74))}), listed({Value(10.0), Value((H7_93953 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_93953 * 0.4))}), listed({Value((-12.0)), Value((H7_93953 * 0.2))})})}), ({ const Value t224342[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_93952, undefined, t224342, uint32_t(1)); }), Value(1.0)}; invoke(t224340, NM(210), SITE(140486), t224341, uint32_t(3)); }); });
(void)({ const Value t224343 = P15_93949; ({ const Value t224344[] = {listed({listed({Value(((-W9_93954) / 2.0)), Value(H7_93953)}), listed({Value((W9_93954 / 2.0)), Value(H7_93953)}), listed({Value((W9_93954 * 0.62)), Value((H7_93953 * 0.5))}), listed({Value((W9_93954 * 0.8)), Value(0.0)}), listed({Value(((-W9_93954) * 0.8)), Value(0.0)}), listed({Value(((-W9_93954) * 0.56)), Value((H7_93953 * 0.5))})}), white2_93955, Value(false)}; invoke(t224343, NM(562), SITE(140487), t224344, uint32_t(3)); }); });
Value l_93958 = Value(array());
{ double e_93965 = 0.0;
for (; (e_93965 < 16.0); (e_93965 = (e_93965 + 1.0))) {
{
Value u_93966 = ({ Value t224346 = get(K2_93946, NM(502), SITE(140488)); double t224347 = e_93965; f417(t224346, 0.5, t224347, Value(16.0), get(i_93947, NM(492), SITE(140489))); }); double x_93967 = (((num(({ const Value t224348 = T6_93948; ({ const Value t224349[] = {Value((20.0 + e_93965))}; invoke(t224348, NM(61), SITE(140490), t224349, uint32_t(1)); }); })) - 0.5) * W9_93954) * 1.1);
(void)({ const Value t224350 = l_93958; ({ const Value t224351[] = {listed({listed({Value(x_93967), Value((H7_93953 * (1.0 - num(u_93966))))}), listed({Value((x_93967 * 1.05)), Value(Jmax(0.0, ((H7_93953 * (1.0 - num(u_93966))) - 4.0)))})})}; invoke(t224350, NM(2), SITE(140491), t224351, uint32_t(1)); }); });
}
} }
(void)({ const Value t224352 = P15_93949; ({ const Value t224353[] = {l_93958, ({ const Value t224354 = K2_93946; ({ const Value t224355[] = {({ const Value t224356 = K2_93946; ({ const Value t224357[] = {get(i_93947, NM(493), SITE(140492)), ({ const Value t224358 = get(K2_93946, NM(207), SITE(140493)); ({ const Value t224359[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t224358, NM(193), SITE(140494), t224359, uint32_t(1)); }); })}; invoke(t224356, NM(372), SITE(140495), t224357, uint32_t(2)); }); }), Value(0.7)}; invoke(t224354, NM(555), SITE(140496), t224355, uint32_t(2)); }); }), Value(1.0)}; invoke(t224352, NM(210), SITE(140497), t224353, uint32_t(3)); }); });
(void)({ const Value t224360[] = {K2_93946, P15_93949, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_93947, NM(492), SITE(140498))}; call(G.steam_3965, undefined, t224360, uint32_t(8)); });
{ double e_93968 = 0.0;
for (; (e_93968 < 10.0); (e_93968 = (e_93968 + 1.0))) {
{
double x_93969 = ((e_93968 < 5.0) ? ((-26.0) + (e_93968 * 4.0)) : (10.0 + ((e_93968 - 5.0) * 4.0)));
(void)({ const Value t224362[] = {K2_93946, P15_93949, Value(x_93969), Value((8.0 + (6.0 * num(({ const Value t224363 = T6_93948; ({ const Value t224364[] = {Value((40.0 + e_93968))}; invoke(t224363, NM(61), SITE(140499), t224364, uint32_t(1)); }); }))))), (truthy(Jmod(e_93968, 3.0)) ? TX(2387) : TX(2477)), ({ const Value t224365[] = {({ Value t224366 = get(i_93947, NM(492), SITE(140500)); add(t224366, Value(e_93968)); }), Value(6.0)}; call(G.mod2_3970, undefined, t224365, uint32_t(2)); }), null, Value((H7_93953 * (0.1 + (0.72 * ((e_93968 < 5.0) ? (e_93968 / 5.0) : (1.0 - ((e_93968 - 5.0) / 5.0)))))))}; call(G.grow2_3957, undefined, t224362, uint32_t(8)); });
}
} }
if (less(({ const Value t224367 = T6_93948; ({ const Value t224368[] = {Value(5.0)}; invoke(t224367, NM(61), SITE(140501), t224368, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t224369[] = {K2_93946, P15_93949, Value(((-W9_93954) - 6.0)), Value(4.0), G.VERM_3901, Value(object())}; call(G.torii_3927, undefined, t224369, uint32_t(6)); });
}
}
return undefined;
}
// kamakura 127263
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95238 = c[0]; Value q2_95239 = c[1]; Value T6_95240 = c[2]; 
Value P15_95241 = ({ const Value t228056[] = {K2_95238, T6_95240}; call(G.at11_4063, undefined, t228056, uint32_t(2)); }); Value w_95242 = ({ const Value t228057 = K2_95238; ({ const Value t228058[] = {({ const Value t228059 = K2_95238; ({ const Value t228060[] = {({ const Value t228061 = get(K2_95238, NM(207), SITE(142511)); ({ const Value t228062[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228061, NM(193), SITE(142512), t228062, uint32_t(1)); }); }), get(get(K2_95238, NM(207), SITE(142513)), NM(104), SITE(142514)), Value(0.1)}; invoke(t228059, NM(556), SITE(142515), t228060, uint32_t(3)); }); })}; invoke(t228057, NM(555), SITE(142516), t228058, uint32_t(1)); }); }); double n3_95243 = Jmax(0.25, num(({ const Value t228063[] = {K2_95238}; call(G.eve3_3916, undefined, t228063, uint32_t(1)); })));
(void)({ const Value t228064 = T6_95240; ({ const Value t228065[] = {get(T6_95240, NM(7), SITE(142517)), get(T6_95240, NM(8), SITE(142518)), Value(1.7)}; invoke(t228064, NM(239), SITE(142519), t228065, uint32_t(3)); }); });
(void)({ const Value t228066 = P15_95241; ({ const Value t228067[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95242}; invoke(t228066, NM(747), SITE(142520), t228067, uint32_t(2)); }); });
(void)({ const Value t228068 = P15_95241; ({ const Value t228069[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t228070 = K2_95238; ({ const Value t228071[] = {({ const Value t228072 = K2_95238; ({ const Value t228073[] = {({ const Value t228074 = get(K2_95238, NM(207), SITE(142521)); ({ const Value t228075[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t228074, NM(193), SITE(142522), t228075, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95243)}; invoke(t228072, NM(556), SITE(142523), t228073, uint32_t(3)); }); })}; invoke(t228070, NM(555), SITE(142524), t228071, uint32_t(1)); }); }), Value(false)}; invoke(t228068, NM(747), SITE(142525), t228069, uint32_t(3)); }); });
(void)({ const Value t228076[] = {K2_95238, ({ const Value t228077 = P15_95241; ({ const Value t228078[] = {Value(0.0)}; invoke(t228077, NM(477), SITE(142526), t228078, uint32_t(1)); }); }), ({ const Value t228079 = P15_95241; ({ const Value t228080[] = {Value(0.6)}; invoke(t228079, NM(560), SITE(142527), t228080, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95241, NM(302), SITE(142528))))), G.WARM25_3897, Value(((0.6 * n3_95243) * num(({ const Value t228081[] = {K2_95238}; call(G.eve3_3916, undefined, t228081, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t228076, uint32_t(6)); });
(void)({ const Value t228082[] = {K2_95238, get(q2_95239, NM(103), SITE(142529)), get(q2_95239, NM(493), SITE(142530)), ({ Obj* t228083 = object(4); copyInto(t228083, ({ const Value t228084 = K2_95238; ({ const Value t228085[] = {get(q2_95239, NM(495), SITE(142531))}; invoke(t228084, NM(631), SITE(142532), t228085, uint32_t(1)); }); })); t228083->put(NM(152), Value(0.62)); t228083->put(NM(361), TX(13603)); t228083->put(NM(460), TX(13811)); Value{t228083}; })}; call(G.onFloor_4062, undefined, t228082, uint32_t(4)); });
return undefined;
}
// tunercars 127290
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95260 = c[0]; Value q2_95261 = c[1]; Value T6_95262 = c[2]; 
Value l_95263 = listed({TX(137), TX(139), TX(2438)});
{ double e_95264 = 0.0;
for (; (e_95264 < 2.0); (e_95264 = (e_95264 + 1.0))) {
(void)({ const Value t228131[] = {K2_95260, Value(({ double t228132 = (num(get(q2_95261, NM(103), SITE(142554))) - 2.6); (t228132 + (e_95264 * 5.4)); })), get(q2_95261, NM(493), SITE(142555)), element(l_95263, ({ const Value t228133[] = {({ Value t228134 = get(q2_95261, NM(495), SITE(142556)); add(t228134, Value(e_95264)); }), Value(2.0)}; call(G.mod2_3970, undefined, t228133, uint32_t(2)); })), Value((truthy(e_95264) ? (-1.0) : 1.0)), ({ Value t228135 = get(q2_95261, NM(495), SITE(142557)); add(t228135, Value((e_95264 * 3.0))); })}; call(G.park3_4027, undefined, t228131, uint32_t(6)); });
} }
(void)({ const Value t228136[] = {K2_95260, get(q2_95261, NM(103), SITE(142558)), Value((num(get(q2_95261, NM(493), SITE(142559))) - 0.5)), Value(3.0), get(q2_95261, NM(495), SITE(142560)), Value(5.0), Value(object())}; call(G.crowd3_4026, undefined, t228136, uint32_t(7)); });
if (less(({ const Value t228137[] = {K2_95260}; call(G.eve3_3916, undefined, t228137, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95265 = ({ const Value t228138[] = {K2_95260, T6_95262}; call(G.at11_4063, undefined, t228138, uint32_t(2)); });
(void)({ const Value t228139 = get(K2_95260, NM(186), SITE(142561)); invoke(t228139, NM(35), SITE(142562), nullptr, uint32_t(0)); });
(void)({ const Value t228140 = get(K2_95260, NM(186), SITE(142563)); ({ const Value t228141[] = {({ const Value t228142 = P15_95265; ({ const Value t228143[] = {Value(0.0)}; invoke(t228142, NM(477), SITE(142564), t228143, uint32_t(1)); }); }), ({ const Value t228144 = P15_95265; ({ const Value t228145[] = {Value(0.0)}; invoke(t228144, NM(560), SITE(142565), t228145, uint32_t(1)); }); })}; invoke(t228140, NM(187), SITE(142566), t228141, uint32_t(2)); }); });
(void)({ const Value t228146 = get(K2_95260, NM(186), SITE(142567)); ({ const Value t228147[] = {Value(1.0), Value(0.18)}; invoke(t228146, NM(188), SITE(142568), t228147, uint32_t(2)); }); });
(void)({ const Value t228148[] = {K2_95260, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95265, NM(302), SITE(142569))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t228149[] = {K2_95260}; call(G.eve3_3916, undefined, t228149, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t228148, uint32_t(6)); });
(void)({ const Value t228150 = get(K2_95260, NM(186), SITE(142570)); invoke(t228150, NM(40), SITE(142571), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// night8 127742
Value w15912(const Call& c) { (void)c;     Value e_95404 = c[0]; 
return Value(less(get(e_95404, NM(65), SITE(142741)), Value(0.6), 1));
}
// hills3 127781
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value X_95460 = c[0]; Value z_95461 = c[1]; Value base11_95462 = c[2]; Value k_95463 = c[3]; Value sd_95464 = c[4]; Value w_95465 = c[5]; 
Value n3_95466 = ({ const Value t228501[] = {sd_95464, k_95463, X_95460, Value(((num(z_95461) * 0.4) + 180.0)), Value(((num(z_95461) * 0.15) + 60.0)), Value(((num(z_95461) * 0.05) + 20.0))}; call(G.N35_4113, undefined, t228501, uint32_t(6)); }); double off3_95467 = Jmax(0.0, (num(z_95461) - 42.0)); Value r4_95468 = ({ const Value t228502[] = {sd_95464, add(k_95463, Value(100.0)), X_95460, Value(((num(z_95461) * 0.24) + 190.0))}; call(G.ribs2_4115, undefined, t228502, uint32_t(4)); }); Value view10_95469 = ({ const Value t228503[] = {w_95465, X_95460}; call(G.open6_4121, undefined, t228503, uint32_t(2)); }); double side8_95470 = ({ Value t228506 = ({ const Value t228504[] = {({ const Value t228505[] = {sd_95464, Value(610.0), Value((num(X_95460) / 900.0))}; call(G.noise_269, undefined, t228505, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228504, uint32_t(3)); }); (num(t228506) * (1.0 - (0.95 * num(view10_95469)))); });
if (less(z_95461, Value(60.0), 0)) {
return add(base11_95462, Value(((off3_95467 * 0.06) * side8_95470)));
}
return ({ Value t228510 = ({ Value t228509 = add(base11_95462, Value((((side8_95470 * Jmin(off3_95467, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95468)))))); add(t228509, Value(({ double t228508 = (less(z_95461, Value(420.0), 1) ? ({ double t228507 = (60.0 + ((Jmin(num(z_95461), 6000.0) * 0.052) * num(r4_95468))); (t228507 + (less(z_95461, Value(8000.0), 1) ? (500.0 * num(r4_95468)) : 0.0)); }) : 0.0); (t228508 * (1.0 - (0.9 * num(view10_95469)))); }))); }); add(t228510, Value(((Jmin(off3_95467, 300.0) * 0.04) * num(n3_95466)))); });
}
// lay_ 128694
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95652 = c[0]; Value o_95653 = c[1]; 
double d_95654 = std::fabs(num(o_95653)); Value a2_95655 = ({ const Value t228965 = self; ({ const Value t228966[] = {s2_95652, Value(d_95654)}; invoke(t228965, NM(169), SITE(143006), t228966, uint32_t(2)); }); }); Value t_95656 = ({ const Value t228967 = self; ({ const Value t228968[] = {s2_95652, Value(d_95654), a2_95655}; invoke(t228967, NM(1179), SITE(143007), t228968, uint32_t(3)); }); }); double c2_95657 = std::cos(num(a2_95655)); double n3_95658 = std::sin(num(a2_95655));
return listed({Value(({ double t228969 = (c2_95657 * num(o_95653)); (t228969 + (n3_95658 * num(t_95656))); })), Value(({ double t228970 = (n3_95658 * num(o_95653)); (t228970 - (c2_95657 * num(t_95656))); }))});
}
// function 129017
Value w16028(const Call& c) { (void)c;      
return undefined;
}
// HOME4 129469
Value w16061(const Call& c) { (void)c;     Value z_96007 = c[0]; Value i_96008 = c[1]; 
return Value((((num(i_96008) * 30.0) * num(z_96007)) / 600.0));
}
// pickOf4 130310
Value w16089(const Call& c) { (void)c;     Value l_96099 = c[0]; Value r4_96100 = c[1]; 
return element(({ const Value t229657 = l_96099; ({ const Value t229658[] = {Value(function(w16090, "", 1, {r4_96100}, 2))}; invoke(t229657, NM(208), SITE(143610), t229658, uint32_t(1)); }); }), 0.0);
}
// function 132788
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97028 = c[0]; Value q2_97029 = c[1]; 
return add(add(a2_97028, ({ const Value t230880 = element(G.NARROW_4386, q2_97029); !t230880.none() ? t230880 : Value(4.0); })), Value(1.4));
}
// stall 132994
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97204 = c[0]; Value d_97205 = c[1]; Value w_97206 = c[2]; Value c2_97207 = c[3]; Value t231184 = c[4]; if (t231184.undef()) t231184 = Value(object()); Value o_97208 = t231184; 
(void)({ const Value t231185 = self; ({ const Value t231186[] = {X_97204, d_97205}; invoke(t231185, NM(81), SITE(144457), t231186, uint32_t(2)); }); });
double y_97209 = 2.45; Value D11_97210 = add(d_97205, Value(2.2));
(void)({ const Value t231187 = self; ({ const Value t231188[] = {X_97204, add(X_97204, w_97206), Value(0.0), Value(2.2), D11_97210, ({ const Value t231189[] = {({ const Value t231190 = get(o_97208, NM(158), SITE(144458)); truthy(t231190) ? t231190 : get(G.C2_4380, NM(456), SITE(144459)); }), Value(0.55)}; call(G.dim10_4379, undefined, t231189, uint32_t(2)); })}; invoke(t231187, NM(621), SITE(144460), t231188, uint32_t(6)); }); });
(void)({ const Value t231191 = self; ({ const Value t231192[] = {X_97204, add(d_97205, Value(0.7)), D11_97210, Value(0.0), Value(2.3), ({ const Value t231193[] = {get(G.C2_4380, NM(456), SITE(144461)), Value(0.6)}; call(G.dim10_4379, undefined, t231193, uint32_t(2)); })}; invoke(t231191, NM(271), SITE(144462), t231192, uint32_t(6)); }); });
(void)({ const Value t231194 = self; ({ const Value t231195[] = {add(X_97204, w_97206), add(d_97205, Value(0.7)), D11_97210, Value(0.0), Value(2.3), ({ const Value t231196[] = {get(G.C2_4380, NM(456), SITE(144463)), Value(0.66)}; call(G.dim10_4379, undefined, t231196, uint32_t(2)); })}; invoke(t231194, NM(271), SITE(144464), t231195, uint32_t(6)); }); });
(void)({ const Value t231197 = self; ({ const Value t231198[] = {add(X_97204, Value((num(w_97206) * (0.3 + (0.4 * num(({ const Value t231199 = self; invoke(t231199, NM(61), SITE(144465), nullptr, uint32_t(0)); }))))))), add(d_97205, Value(1.35)), Value(0.4)}; invoke(t231197, NM(1782), SITE(144466), t231198, uint32_t(3)); }); });
(void)({ const Value t231200 = self; ({ const Value t231201[] = {X_97204, add(X_97204, w_97206), d_97205, add(d_97205, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t231202 = get(o_97208, NM(149), SITE(144467)); truthy(t231202) ? t231202 : get(G.C2_4380, NM(53), SITE(144468)); })}; invoke(t231200, NM(476), SITE(144469), t231201, uint32_t(7)); }); });
Value l_97211 = ({ const Value t231203 = get(o_97208, NM(1125), SITE(144470)); truthy(t231203) ? t231203 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97212 = Jmax(3.0, Jround((num(w_97206) / 0.55)));
{ double i_97215 = 0.0;
for (; (i_97215 < m3_97212); (i_97215 = (i_97215 + 1.0))) {
(void)({ const Value t231205 = self; ({ const Value t231206[] = {add(X_97204, Value((((i_97215 + 0.12) * num(w_97206)) / m3_97212))), add(X_97204, Value((((i_97215 + 0.88) * num(w_97206)) / m3_97212))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t231207 = self; invoke(t231207, NM(61), SITE(144471), nullptr, uint32_t(0)); }))))), add(d_97205, Value(0.2)), ({ const Value t231208 = self; ({ const Value t231209[] = {l_97211}; invoke(t231208, NM(1132), SITE(144472), t231209, uint32_t(1)); }); })}; invoke(t231205, NM(621), SITE(144473), t231206, uint32_t(6)); }); });
} }
double k_97213 = Jmax(4.0, Jround((num(w_97206) / 0.5))); Value c22_97214 = ({ const Value t231211 = get(o_97208, NM(1803), SITE(144474)); truthy(t231211) ? t231211 : ({ const Value t231210[] = {get(G.C2_4380, NM(1623), SITE(144475)), Value(1.02)}; call(G.dim10_4379, undefined, t231210, uint32_t(2)); }); });
{ double i_97216 = 0.0;
for (; (i_97216 < k_97213); (i_97216 = (i_97216 + 1.0))) {
{
double a2_97217 = ({ double t231214 = (num(X_97204) - 0.15); (t231214 + (({ Value t231213 = add(w_97206, Value(0.3)); (num(t231213) * i_97216); }) / k_97213)); }); double b_97218 = ({ double t231216 = (num(X_97204) - 0.15); (t231216 + (({ Value t231215 = add(w_97206, Value(0.3)); (num(t231215) * (i_97216 + 1.0)); }) / k_97213)); });
(void)({ const Value t231217 = self; ({ const Value t231218[] = {Value(a2_97217), Value(b_97218), Value((num(d_97205) - 0.7)), D11_97210, Value((y_97209 - 0.35)), Value((y_97209 + 0.45)), (truthy(double(i32(i_97216) & i32(1.0))) ? c2_97207 : c22_97214)}; invoke(t231217, NM(700), SITE(144476), t231218, uint32_t(7)); }); });
(void)({ const Value t231219 = self; ({ const Value t231220[] = {Value(a2_97217), Value(b_97218), Value((y_97209 - 0.55)), Value((y_97209 - 0.34)), Value((num(d_97205) - 0.7)), ({ const Value t231221[] = {(truthy(double(i32(i_97216) & i32(1.0))) ? c2_97207 : c22_97214), Value(0.85)}; call(G.dim10_4379, undefined, t231221, uint32_t(2)); })}; invoke(t231219, NM(621), SITE(144477), t231220, uint32_t(6)); }); });
}
} }
(void)({ const Value t231222 = self; ({ const Value t231223[] = {add(X_97204, Value(0.3)), Value((num(add(X_97204, w_97206)) - 0.3)), Value(1.92), Value(1.98), add(d_97205, Value(0.3)), ({ const Value t231224 = get(o_97208, NM(189), SITE(144478)); truthy(t231224) ? t231224 : get(G.C2_4380, NM(133), SITE(144479)); }), Value(2.0)}; invoke(t231222, NM(621), SITE(144480), t231223, uint32_t(7)); }); });
(void)({ const Value t231225 = get(self, NM(197), SITE(144481)); ({ const Value t231226[] = {made(SHAPE(2253), {add(X_97204, Value((num(w_97206) / 2.0))), add(d_97205, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t231225, NM(2), SITE(144482), t231226, uint32_t(1)); }); });
return undefined;
}
// bars 133563
Value w16325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97642 = c[0]; Value a2_97643 = c[1]; Value b_97644 = c[2]; Value t232092 = c[3]; if (t232092.undef()) t232092 = Value(0.1); Value d_97645 = t232092; 
{ double X_97646 = (std::ceil((num(a2_97643) / 2.5)) * 2.5);
for (; less(Value(X_97646), b_97644, 0); (void)(X_97646 = (X_97646 + 2.5))) {
{
(void)({ const Value t232094 = K2_97642; ({ const Value t232095[] = {Value((X_97646 + 0.04)), Value((X_97646 + 2.46)), Value(1.06), Value(1.11), d_97645, get(G.C2_4380, NM(1848), SITE(144868))}; invoke(t232094, NM(621), SITE(144869), t232095, uint32_t(6)); }); });
(void)({ const Value t232096 = K2_97642; ({ const Value t232097[] = {Value((X_97646 + 0.04)), Value((X_97646 + 2.46)), Value(0.2), Value(0.24), d_97645, get(G.C2_4380, NM(1848), SITE(144870))}; invoke(t232096, NM(621), SITE(144871), t232097, uint32_t(6)); }); });
{ double i_97647 = 0.0;
for (; (i_97647 <= 8.0); (i_97647 = (i_97647 + 1.0))) {
(void)({ const Value t232099 = K2_97642; ({ const Value t232100[] = {Value(({ double t232101 = (X_97646 + 0.04); (t232101 + (i_97647 * 0.3)); })), Value(({ double t232102 = (X_97646 + 0.07); (t232102 + (i_97647 * 0.3)); })), Value(0.2), Value(1.1), d_97645, ({ const Value t232103[] = {get(G.C2_4380, NM(1848), SITE(144872)), Value(0.92)}; call(G.dim10_4379, undefined, t232103, uint32_t(2)); })}; invoke(t232099, NM(621), SITE(144873), t232100, uint32_t(6)); }); });
} }
(void)({ const Value t232104 = K2_97642; ({ const Value t232105[] = {Value((X_97646 + 0.3)), Value((X_97646 + 0.34)), Value(0.0), Value(0.2), d_97645, get(G.C2_4380, NM(1848), SITE(144874))}; invoke(t232104, NM(621), SITE(144875), t232105, uint32_t(6)); }); });
(void)({ const Value t232106 = K2_97642; ({ const Value t232107[] = {Value((X_97646 + 2.16)), Value((X_97646 + 2.2)), Value(0.0), Value(0.2), d_97645, get(G.C2_4380, NM(1848), SITE(144876))}; invoke(t232106, NM(621), SITE(144877), t232107, uint32_t(6)); }); });
(void)({ const Value t232108 = K2_97642; ({ const Value t232109[] = {Value((X_97646 + 0.08)), Value((X_97646 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97645) - 0.02)), ({ const Value t232110[] = {({ Value t232112 = G.TENTS_4381; element(t232112, double(i32((num(({ const Value t232111[] = {Value(83.0), Value(std::floor((X_97646 / 7.5))), add(get(K2_97642, NM(103), SITE(144878)), Value(2.0))}; call(G.hash_268, undefined, t232111, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4379, undefined, t232110, uint32_t(2)); })}; invoke(t232108, NM(621), SITE(144879), t232109, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 134424
Value w16399(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98048 = c.fn->held_()[0]; const Value K2_98040 = c.fn->held_()[1]; const Value wallc_98044 = c.fn->held_()[2];  Value x_98057 = c[0]; Value i_98058 = c[1]; Value h4_98059 = c[2]; 
if (less(x_98057, end2_98048, 1)) {
return undefined;
}
for (Walk t233513(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233513.next();) { const Value t233514 = listOf(t233513.now()); Value d0_98060 = element(t233514, 0.0); Value d1_98061 = element(t233514, 1.0);
{
Value y_98062 = get(get(K2_98040, NM(1903), SITE(145569)), NM(565), SITE(145570));
(void)({ const Value t233515 = K2_98040; ({ const Value t233516[] = {x_98057, add(x_98057, Value(8.0)), d0_98060, d1_98061, y_98062, y_98062, ({ const Value t233517[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4379, undefined, t233517, uint32_t(2)); })}; invoke(t233515, NM(700), SITE(145571), t233516, uint32_t(7)); }); });
(void)({ const Value t233518 = K2_98040; ({ const Value t233519[] = {Value((num(x_98057) - 0.2)), add(x_98057, Value(0.2)), d0_98060, d1_98061, Value((num(y_98062) - 0.3)), Value((num(y_98062) - 0.3)), ({ const Value t233520[] = {wallc_98044, Value(0.5)}; call(G.dim10_4379, undefined, t233520, uint32_t(2)); })}; invoke(t233518, NM(700), SITE(145572), t233519, uint32_t(7)); }); });
}
}
(void)({ const Value t233521 = K2_98040; ({ const Value t233522[] = {Value((num(x_98057) - 0.2)), add(x_98057, Value(0.2)), Value((num(get(get(K2_98040, NM(1903), SITE(145573)), NM(565), SITE(145574))) - 0.3)), get(get(K2_98040, NM(1903), SITE(145575)), NM(565), SITE(145576)), Value(0.0), ({ const Value t233523[] = {wallc_98044, Value(0.8)}; call(G.dim10_4379, undefined, t233523, uint32_t(2)); })}; invoke(t233521, NM(621), SITE(145577), t233522, uint32_t(6)); }); });
for (Walk t233524(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233524.next();) { const Value t233525 = listOf(t233524.now()); Value d_98063 = element(t233525, 0.0); Value long4_98064 = element(t233525, 1.0);
{
bool on14_98065 = less(({ const Value t233526[] = {d_98063}; call(h4_98059, undefined, t233526, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233527 = K2_98040; ({ const Value t233528[] = {Value((num(add(x_98057, Value(4.0))) - num(long4_98064))), add(add(x_98057, Value(4.0)), long4_98064), d_98063, add(d_98063, Value(0.16)), Value((num(get(get(K2_98040, NM(1903), SITE(145578)), NM(565), SITE(145579))) - 0.2)), Value((num(get(get(K2_98040, NM(1903), SITE(145580)), NM(565), SITE(145581))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233527, NM(476), SITE(145582), t233528, uint32_t(7)); }); });
(void)({ const Value t233529 = K2_98040; ({ const Value t233530[] = {Value((num(add(x_98057, Value(4.0))) - num(long4_98064))), add(add(x_98057, Value(4.0)), long4_98064), d_98063, add(d_98063, Value(0.16)), Value((num(get(get(K2_98040, NM(1903), SITE(145583)), NM(565), SITE(145584))) - 0.21)), Value((num(get(get(K2_98040, NM(1903), SITE(145585)), NM(565), SITE(145586))) - 0.21)), (on14_98065 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98065 ? 2.0 : 3.0))}; invoke(t233529, NM(700), SITE(145587), t233530, uint32_t(8)); }); });
(void)({ const Value t233531 = K2_98040; ({ const Value t233532[] = {Value((num(add(x_98057, Value(4.0))) - num(long4_98064))), add(add(x_98057, Value(4.0)), long4_98064), Value((num(get(get(K2_98040, NM(1903), SITE(145588)), NM(565), SITE(145589))) - 0.2)), Value((num(get(get(K2_98040, NM(1903), SITE(145590)), NM(565), SITE(145591))) - 0.12)), Value((num(d_98063) - 0.01)), (on14_98065 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98065 ? 2.0 : 3.0))}; invoke(t233531, NM(621), SITE(145592), t233532, uint32_t(7)); }); });
if ((on14_98065 && (Jmod(num(i_98058), 2.0) == 0.0))) {
(void)({ const Value t233533 = get(K2_98040, NM(197), SITE(145593)); ({ const Value t233534[] = {made(SHAPE(2271), {add(x_98057, Value(4.0)), d_98063, Value((num(get(get(K2_98040, NM(1903), SITE(145594)), NM(565), SITE(145595))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233533, NM(2), SITE(145596), t233534, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233535[] = {Value(3.0)}; call(h4_98059, undefined, t233535, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233536 = get(K2_98040, NM(197), SITE(145597)); ({ const Value t233537[] = {made(SHAPE(2272), {add(x_98057, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_98040, NM(1903), SITE(145598)), NM(565), SITE(145599))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2273), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233536, NM(2), SITE(145600), t233537, uint32_t(1)); }); });
}
return undefined;
}
// function 135686
Value w16439(const Call& c) { (void)c;     const Value t233784 = listOf(c[0]); Value a2_98228 = element(t233784, 0.0); Value b_98229 = element(t233784, 1.0); Value c2_98230 = element(t233784, 2.0); Value d_98231 = element(t233784, 3.0); 
return listed({a2_98228, b_98229, c2_98230, d_98231, b_98229});
}
// W9 136138
Value f16511(Value f3_98571, Value v_98572, Value S03_98552) { 
return listed({Value((num(({ double t234475 = Jmod(num(S03_98552), 4000.0); add(Value(t234475), get(f3_98571, NM(103), SITE(146308))); })) - num(S03_98552))), v_98572});
}
Value w16511(const Call& c) { (void)c; const Value S03_98552 = c.fn->held_()[0]; return Value(f16511(c[0], c[1], S03_98552)); }
// function 136391
Value w16572(const Call& c) { (void)c;   const Value pt_98776 = c.fn->held_()[0]; const Value q2_98904 = c.fn->held_()[1]; const Value o_98893 = c.fn->held_()[2]; const double R6_98894 = num(c.fn->held_()[3]);  Value e_98905 = c[0]; Value u_98906 = c[1]; 
return ({ const Value t234991[] = {q2_98904, add(({ const Value t234992[] = {q2_98904}; call(o_98893, undefined, t234992, uint32_t(1)); }), e_98905), add(Value(R6_98894), u_98906)}; call(pt_98776, undefined, t234991, uint32_t(3)); });
}
// function 136739
Value w16680(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99416 = c[0]; 
return Value((num(({ const Value t235627[] = {f3_99416}; call(o_99412, undefined, t235627, uint32_t(1)); })) - 1.15));
}
// add11 137157
Value f16743(Value key7_99763, double w_99764, double lo_99765, double hi_99766, double want_99767, Value paint4_99768, Value sun_99769, Value D11_99759) { if (missing(sun_99769)) sun_99769 = Value(false); 
if (!truthy(({ const Value t236185 = D11_99759; ({ const Value t236186[] = {key7_99763}; invoke(t236185, NM(84), SITE(147459), t236186, uint32_t(1)); }); }))) {
(void)({ const Value t236187 = D11_99759; ({ const Value t236188[] = {key7_99763, made(SHAPE(2297), {key7_99763, Value(w_99764), Value(lo_99765), Value(hi_99766), Value(30.0), Value(want_99767), paint4_99768, TX(606), sun_99769})}; invoke(t236187, NM(76), SITE(147460), t236188, uint32_t(2)); }); });
}
return undefined;
}
// LANE 138641
Value w16810(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4605;
}
// function 139438
Value w16867(const Call& c) { (void)c;   const Value which_100201 = c.fn->held_()[0];  Value q2_100205 = c[0]; 
return Value(equal(get(q2_100205, NM(91), SITE(147991)), which_100201));
}
// function 140547
Value w16889(const Call& c) { (void)c;   const Value k_100285 = c.fn->held_()[0];  Value v_100286 = c[0]; 
return Value((num(v_100286) * num(k_100285)));
}
// florida 140697
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100298 = c[0]; Value n3_100299 = c[1]; Value l_100300 = restArgs(c, 2); 
return ({ Arr* t237247 = array(2); t237247->push(K2_100298); spread(t237247, l_100300); const Value t237247r = call(G.skyline3_7729, undefined, t237247->a, uint32_t(t237247->n)); keep(t237247); t237247r; });
}
// function 140906
Value w16913(const Call& c) { (void)c;     const Value t237301 = listOf(c[0]); Value k_100333 = element(t237301, 0.0); Value l_100334 = element(t237301, 1.0); 
return ({ const Value t237304 = ({ const Value t237302 = l_100334; ({ const Value t237303[] = {TX(67)}; invoke(t237302, NM(20), SITE(148246), t237303, uint32_t(1)); }); }); ({ const Value t237305[] = {Value(function(w16914, "", 1, {k_100333}, 2))}; invoke(t237304, NM(16), SITE(148247), t237305, uint32_t(1)); }); });
}
// left0 141105
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100407 = c[0]; Value z_100408 = c[1]; 
Value w_100409 = get(self, NM(4), SITE(148499)); Value l_100410 = get(self, NM(104), SITE(148500));
if (truthy(get(self, NM(606), SITE(148501)))) {
{
Value H7_100412 = ({ const Value t237577 = w_100409; ({ const Value t237578[] = {X_100407}; invoke(t237577, NM(42), SITE(148502), t237578, uint32_t(1)); }); });
return (less(z_100408, Value(53.0), 3) ? Value(f16937(z_100408, l_100410, X_100407, H7_100412)) : (less(z_100408, Value(45.0), 2) ? Value((num(H7_100412) - (0.06 * Jmin(1.0, (num(z_100408) - 30.0))))) : ({ const Value t237579[] = {H7_100412, Value(f16937(Value(53.0), l_100410, X_100407, H7_100412)), Value(((num(z_100408) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237579, uint32_t(3)); })));
}
}
Value e_100411 = (((less(z_100408, Value(45.0), 1) && less(z_100408, Value(64.0), 0)) && !truthy(get(w_100409, NM(482), SITE(148505)))) ? ({ const Value t237580 = get(self, NM(271), SITE(148503)); ({ const Value t237581[] = {X_100407}; invoke(t237580, NM(702), SITE(148504), t237581, uint32_t(1)); }); }) : Value(45.0));
return (less(z_100408, add(e_100411, Value(8.0)), 3) ? ({ const Value t237582 = l_100410; ({ const Value t237583[] = {X_100407, z_100408, Value((-1.0)), Value(function(w16938, "", 0, {l_100410, X_100407, z_100408}, 2))}; invoke(t237582, NM(3476), SITE(148506), t237583, uint32_t(4)); }); }) : (less(z_100408, e_100411, 2) ? Value(({ Value t237586 = ({ const Value t237584 = w_100409; ({ const Value t237585[] = {X_100407}; invoke(t237584, NM(42), SITE(148507), t237585, uint32_t(1)); }); }); (num(t237586) - (0.06 * Jmin(1.0, (num(z_100408) - 30.0)))); })) : ({ const Value t237587[] = {({ const Value t237588 = w_100409; ({ const Value t237589[] = {X_100407}; invoke(t237588, NM(42), SITE(148508), t237589, uint32_t(1)); }); }), ({ const Value t237590 = l_100410; ({ const Value t237591[] = {X_100407, add(e_100411, Value(8.0))}; invoke(t237590, NM(81), SITE(148509), t237591, uint32_t(2)); }); }), Value(((num(z_100408) - num(e_100411)) / 8.0))}; call(G.mix3_265, undefined, t237587, uint32_t(3)); })));
}
// one11 141595
Value f16998(Value R6_100856, Value m3_100857, Value side8_100847, Value w_100848, Value X_100844, Value z_100845, Value h4_100846, Box* k_100854) { Globals& G = *now_; 
Value F6_100858 = get(R6_100856, NM(138), SITE(149123));
if ((!truthy(F6_100858) || less(m3_100857, Value(0.01), 0))) {
return undefined;
}
double S44_100859 = ((num(side8_100847) * 40.0) + 760.0); Value g_100860 = ({ const Value t238425[] = {get(w_100848, NM(492), SITE(149124)), Value((S44_100859 + 10.0)), Value(({ double t238426 = (num(X_100844) / (90.0 + (num(z_100845) * 0.22))); (t238426 + (num(z_100845) / 700.0)); }))}; call(G.noise_269, undefined, t238425, uint32_t(3)); }); double more8_100861 = (Jmax(0.0, (num(({ const Value t238427 = get(R6_100856, NM(1113), SITE(149125)); truthy(t238427) ? t238427 : Value(0.0); })) - 0.5)) * 1.2); double lo_100862 = ({ Value t238434 = ({ Value t238430 = element(F6_100858, 0.0); add(t238430, Value((46.0 * num(({ const Value t238428[] = {get(w_100848, NM(492), SITE(149126)), Value((S44_100859 + 14.0)), Value(({ double t238429 = (num(X_100844) / 90.0); (t238429 + (num(z_100845) / 160.0)); }))}; call(G.noise_269, undefined, t238428, uint32_t(3)); }))))); }); Jmax(num(t238434), num(({ Value t238433 = add(({ const Value t238431 = w_100848; ({ const Value t238432[] = {X_100844}; invoke(t238431, NM(42), SITE(149127), t238432, uint32_t(1)); }); }), Value(10.0)); add(t238433, Value((50.0 * num(g_100860)))); }))); }); Value hi_100863 = ({ Value t238436 = element(F6_100858, 1.0); add(t238436, Value((110.0 * num(({ const Value t238435[] = {get(w_100848, NM(492), SITE(149128)), Value(S44_100859), Value((num(X_100844) / 220.0))}; call(G.noise_269, undefined, t238435, uint32_t(3)); }))))); });
(void)(k_100854->v = ({ Value t238442 = k_100854->v; add(t238442, Value(({ double t238441 = ({ double t238439 = (num(m3_100857) * num(({ const Value t238437[] = {h4_100846, Value(lo_100862), Value((lo_100862 + 9.0))}; call(G.ease_267, undefined, t238437, uint32_t(3)); }))); (t238439 * (1.0 - num(({ const Value t238438[] = {h4_100846, Value((num(hi_100863) - 30.0)), add(hi_100863, Value(10.0))}; call(G.ease_267, undefined, t238438, uint32_t(3)); })))); }); (t238441 * (1.0 - num(({ const Value t238440[] = {g_100860, Value((0.1 + more8_100861)), Value((0.4 + more8_100861))}; call(G.ease_267, undefined, t238440, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 142253
Value w17122(const Call& c) { (void)c;   const Value X_101442 = c.fn->held_()[0];  Value q2_101447 = c[0]; 
return Value((less(X_101442, get(q2_101447, NM(103), SITE(150254)), 1) && less(X_101442, get(q2_101447, NM(101), SITE(150255)), 0)));
}
// sg 142547
Value w17181(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101814 = c.fn->held_()[0]; const Value b_101815 = c.fn->held_()[1]; const Value i_101828 = c.fn->held_()[2]; const Value out10_101805 = c.fn->held_()[3];  Value X_101830 = c[0]; 
if (((less(X_101830, a2_101814, 3) && less(X_101830, b_101815, 0)) && !truthy(({ const Value t240446 = get(self, NM(606), SITE(150919)); !truthy(t240446) ? t240446 : ({ const Value t240444 = get(self, NM(606), SITE(150920)); ({ const Value t240445[] = {X_101830}; invoke(t240444, NM(3514), SITE(150921), t240445, uint32_t(1)); }); }); })))) {
(void)f17177(made(SHAPE(698), {TX(1679), i_101828, X_101830, Value(1.0)}), out10_101805);
}
return undefined;
}
// function 142677
Value w17199(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101912 = c.fn->held_()[0];  Value x_101930 = c[0]; 
return Value(({ Value t240936 = ({ const Value t240932 = get(self, NM(3400), SITE(151578)); ({ const Value t240933[] = {add(get(i_101912, NM(1938), SITE(151579)), x_101930), get(i_101912, NM(493), SITE(151580))}; invoke(t240932, NM(81), SITE(151581), t240933, uint32_t(2)); }); }); (num(t240936) - num(({ const Value t240934 = get(self, NM(3400), SITE(151582)); ({ const Value t240935[] = {get(i_101912, NM(1938), SITE(151583)), get(i_101912, NM(493), SITE(151584))}; invoke(t240934, NM(81), SITE(151585), t240935, uint32_t(2)); }); }))); }));
}
// beside 142976
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102070 = c[0]; Value out10_102071 = c[1]; Value ground8_102072 = c[2]; 
Value c2_102073 = get(i_102070, NM(1821), SITE(151783)); Value q2_102074 = get(i_102070, NM(806), SITE(151784)); Value n3_102075 = ({ const Value t241067[] = {Value(std::ceil((({ Value t241068 = get(c2_102073, NM(322), SITE(151785)); (num(t241068) - num(get(c2_102073, NM(321), SITE(151786)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t241067, uint32_t(3)); }); Value V5_102076 = Value(array()); Value at19_102077 = Value(function(w17226, "at19", 1, {n3_102075, c2_102073, i_102070, out10_102071, q2_102074, ground8_102072, self}, 2));
Value a2_102078 = ({ const Value t241069[] = {Value(0.0)}; call(at19_102077, undefined, t241069, uint32_t(1)); });
{ double e_102087 = 1.0;
for (; less(Value(e_102087), n3_102075, 2); (e_102087 = (e_102087 + 1.0))) {
{
Value b_102088 = ({ const Value t241071[] = {Value(e_102087)}; call(at19_102077, undefined, t241071, uint32_t(1)); });
(void)({ const Value t241072 = V5_102076; ({ const Value t241073[] = {element(a2_102078, 0.0), ({ Value t241074 = element(a2_102078, 1.0); add(t241074, get(c2_102073, NM(368), SITE(151787))); }), element(a2_102078, 2.0), element(a2_102078, 3.0), Value(1.0), element(b_102088, 0.0), ({ Value t241075 = element(b_102088, 1.0); add(t241075, get(c2_102073, NM(368), SITE(151788))); }), element(b_102088, 2.0), element(b_102088, 3.0), Value(1.0), element(b_102088, 0.0), ({ Value t241076 = element(b_102088, 1.0); add(t241076, get(c2_102073, NM(369), SITE(151789))); }), element(b_102088, 2.0), element(b_102088, 3.0), Value(0.0), element(a2_102078, 0.0), ({ Value t241077 = element(a2_102078, 1.0); add(t241077, get(c2_102073, NM(368), SITE(151790))); }), element(a2_102078, 2.0), element(a2_102078, 3.0), Value(1.0), element(b_102088, 0.0), ({ Value t241078 = element(b_102088, 1.0); add(t241078, get(c2_102073, NM(369), SITE(151791))); }), element(b_102088, 2.0), element(b_102088, 3.0), Value(0.0), element(a2_102078, 0.0), ({ Value t241079 = element(a2_102078, 1.0); add(t241079, get(c2_102073, NM(369), SITE(151792))); }), element(a2_102078, 2.0), element(a2_102078, 3.0), Value(0.0)}; invoke(t241072, NM(2), SITE(151793), t241073, uint32_t(30)); }); });
(void)(a2_102078 = b_102088);
}
} }
(void)({ const Value t241083 = ({ const Value t241080 = get(self, NM(522), SITE(151794)); ({ const Value t241081[] = {TX(2617), ({ const Value t241082[] = {V5_102076}; construct(global(NM(205), SITE(151795)), t241082, uint32_t(1)); })}; invoke(t241080, NM(1890), SITE(151796), t241081, uint32_t(2)); }); }); set(i_102070, NM(302), t241083, SITE(151797)); t241083; });
return undefined;
}
// at19 143072
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102222 = c.fn->held_()[0]; const double Y0_102237 = num(c.fn->held_()[1]); const Value up6_102236 = c.fn->held_()[2];  Value X_102246 = c[0]; Value l_102247 = c[1]; 
Value p_102248 = ({ const Value t241325 = self; ({ const Value t241326[] = {X_102246, out10_102222}; invoke(t241325, NM(178), SITE(152026), t241326, uint32_t(2)); }); }); Value o_102249 = ({ const Value t241327[] = {p_102248, l_102247}; call(G.lay3_4159, undefined, t241327, uint32_t(2)); });
return listed({({ Value t241328 = get(p_102248, NM(7), SITE(152027)); add(t241328, element(o_102249, 0.0)); }), ({ Value t241329 = get(p_102248, NM(493), SITE(152028)); add(t241329, element(o_102249, 1.0)); }), add(Value(Y0_102237), ({ const Value t241330[] = {X_102246}; call(up6_102236, undefined, t241330, uint32_t(1)); }))});
}
// one11 143373
Value w17280(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102498 = c.fn->held_()[1]; const Value c2_102492 = c.fn->held_()[2]; const Value W9_102494 = c.fn->held_()[3]; const Value H7_102495 = c.fn->held_()[4]; const Value q2_102491 = c.fn->held_()[5]; const Value F6_102496 = c.fn->held_()[6]; const Value a2_102493 = c.fn->held_()[7]; const double low9_102499 = num(c.fn->held_()[8]); Box* r4_102500 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102512 = c[0]; 
Value was_102513 = get(kind3_102502->v, NM(1159), SITE(152617));
(void)({ const bool t241880 = true; set(kind3_102502->v, NM(1159), Value(t241880), SITE(152618)); t241880; });
(void)({ const double t241881 = 0.0; set(get(stay_102498, NM(100), SITE(152619)), NM(82), Value(t241881), SITE(152620)); t241881; });
(void)({ const Value t241882 = c2_102492; invoke(t241882, NM(35), SITE(152621), nullptr, uint32_t(0)); });
{ Finally fin_241883([&] {
(void)({ const Value t241884 = c2_102492; invoke(t241884, NM(40), SITE(152622), nullptr, uint32_t(0)); });
(void)({ const Value t241885 = was_102513; set(kind3_102502->v, NM(1159), t241885, SITE(152623)); t241885; });
});
{
(void)({ const Value t241886 = c2_102492; ({ const Value t241887[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241886, NM(118), SITE(152624), t241887, uint32_t(6)); }); });
if (truthy(dry6_102512)) {
{
(void)({ const Value t241888 = c2_102492; invoke(t241888, NM(119), SITE(152625), nullptr, uint32_t(0)); });
(void)({ const Value t241889 = c2_102492; ({ const Value t241890[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241889, NM(120), SITE(152626), t241890, uint32_t(4)); }); });
(void)({ const Value t241891 = c2_102492; invoke(t241891, NM(121), SITE(152627), nullptr, uint32_t(0)); });
}
}
(void)(r4_102500->v = ({ Value t241897 = made(SHAPE(2235), {Value(0.0), Value(0.0), W9_102494, H7_102495}); Value t241898 = get(self, NM(4), SITE(152628)); f2277(c2_102492, t241897, t241898, ({ Obj* t241892 = object(14); copyInto(t241892, get(q2_102491, NM(268), SITE(152629))); t241892->put(NM(502), ({ const Value t241893 = self; const Value t241895 = get(t241893, NM(2226), SITE(152630)); const Value t241896 = add(t241895, Value(0.2)); set(t241893, NM(2226), t241896, SITE(152631)); t241896; })); t241892->put(NM(1456), null); t241892->put(NM(81), Value(0.5)); t241892->put(NM(188), Value((num(F6_102496) / 30.0))); t241892->put(NM(1457), Value(1.0)); t241892->put(NM(450), Value(0.0)); t241892->put(NM(256), Value(0.0)); t241892->put(NM(442), Value(0.0)); t241892->put(NM(603), a2_102493); t241892->put(NM(382), TX(1718)); t241892->put(NM(433), Value(low9_102499)); t241892->put(NM(15), Value(true)); t241892->put(NM(1127), stay_102498); Value{t241892}; })); }));
}
}
return undefined;
}
// drive 143613
Value w17293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102572 = c[0]; Value a2_102573 = c[1]; Value dt_102574 = c[2]; 
(void)({ const Value t242121 = s2_102572; set(self, NM(81), t242121, SITE(152879)); t242121; });
(void)({ const Value t242122 = a2_102573; set(self, NM(474), t242122, SITE(152880)); t242122; });
Value F6_102575 = get(self, NM(3536), SITE(152881));
if (!truthy(F6_102575)) {
return undefined;
}
double k_102576 = Jmin(1.0, (num(dt_102574) / 25.0)); double k4_102577 = Jmin(1.0, (num(dt_102574) / 4.0)); double vz_102578 = (num(({ const Value t242126 = ({ Value t242124; t242124 = ({ const Value t242125 = get(self, NM(1373), SITE(152882)); if (t242125.none()) goto L242123; element(t242125, 1.0); }); L242123: t242124; }); truthy(t242126) ? t242126 : Value(0.0); })) * num(dt_102574));
for (Walk t242127(F6_102575); t242127.next();) { const Value t242128 = listOf(t242127.now()); Value id_102579 = element(t242128, 0.0); Value e_102580 = element(t242128, 1.0);
{
(void)({ const Value t242129 = e_102580; const Value t242131 = get(t242129, NM(124), SITE(152883)); const Value t242132 = add(t242131, Value(({ double t242133 = (num(s2_102572) - num(get(e_102580, NM(103), SITE(152884)))); (t242133 / num(get(e_102580, NM(527), SITE(152885)))); }))); set(t242129, NM(124), t242132, SITE(152886)); t242132; });
{
double v_102581 = (num(dt_102574) / (truthy(({ const Value t242134[] = {e_102580}; call(G.great2_4729, undefined, t242134, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t242135 = e_102580; const Value t242137 = get(t242135, NM(1088), SITE(152887)); const Value t242138 = add(t242137, Value(Jmax((-v_102581), Jmin(v_102581, ({ Value t242140 = ({ const Value t242139[] = {get(e_102580, NM(124), SITE(152888))}; call(G.lifeOf_4730, undefined, t242139, uint32_t(1)); }); (num(t242140) - num(get(e_102580, NM(1088), SITE(152889)))); }))))); set(t242135, NM(1088), t242138, SITE(152890)); t242138; });
}
(void)({ const Value t242141 = self; ({ const Value t242142[] = {e_102580, Value((num(s2_102572) - num(get(e_102580, NM(103), SITE(152891))))), dt_102574, a2_102573}; invoke(t242141, NM(2743), SITE(152892), t242142, uint32_t(4)); }); });
if (truthy(vz_102578)) {
{
(void)({ const Value t242143 = self; ({ const Value t242144[] = {e_102580, Value(vz_102578), Value(0.0), a2_102573}; invoke(t242143, NM(2743), SITE(152893), t242144, uint32_t(4)); }); });
(void)({ const Value t242145 = s2_102572; set(e_102580, NM(103), t242145, SITE(152894)); t242145; });
}
}
(void)({ const Value t242146 = e_102580; const Value t242148 = get(t242146, NM(1506), SITE(152895)); const Value t242149 = add(t242148, Value((num(get(e_102580, NM(1138), SITE(152896))) * k_102576))); set(t242146, NM(1506), t242149, SITE(152897)); t242149; });
(void)({ const Value t242150 = e_102580; const Value t242152 = get(t242150, NM(1138), SITE(152898)); const double t242153 = (num(t242152) - (num(get(e_102580, NM(1138), SITE(152899))) * k_102576)); set(t242150, NM(1138), Value(t242153), SITE(152900)); t242153; });
(void)({ const Value t242154 = e_102580; const Value t242156 = get(t242154, NM(493), SITE(152901)); const Value t242157 = add(t242156, Value((num(get(e_102580, NM(158), SITE(152902))) * k_102576))); set(t242154, NM(493), t242157, SITE(152903)); t242157; });
(void)({ const Value t242158 = e_102580; const Value t242160 = get(t242158, NM(158), SITE(152904)); const double t242161 = (num(t242160) - (num(get(e_102580, NM(158), SITE(152905))) * k_102576)); set(t242158, NM(158), Value(t242161), SITE(152906)); t242161; });
(void)({ const Value t242162 = e_102580; const Value t242164 = get(t242162, NM(4), SITE(152907)); const Value t242165 = add(t242164, Value((({ Value t242166 = get(e_102580, NM(3550), SITE(152908)); (num(t242166) - num(get(e_102580, NM(4), SITE(152909)))); }) * k4_102577))); set(t242162, NM(4), t242165, SITE(152910)); t242165; });
(void)({ const Value t242167 = e_102580; const Value t242169 = get(t242167, NM(140), SITE(152911)); const Value t242170 = add(t242169, Value((({ Value t242171 = get(e_102580, NM(3226), SITE(152912)); (num(t242171) - num(get(e_102580, NM(140), SITE(152913)))); }) * k4_102577))); set(t242167, NM(140), t242170, SITE(152914)); t242170; });
(void)({ const Value t242172 = e_102580; const Value t242174 = get(t242172, NM(1301), SITE(152915)); const Value t242175 = add(t242174, Value((({ Value t242176 = get(e_102580, NM(3551), SITE(152916)); (num(t242176) - num(get(e_102580, NM(1301), SITE(152917)))); }) * k4_102577))); set(t242172, NM(1301), t242175, SITE(152918)); t242175; });
{
double v_102582 = (num(dt_102574) * num((truthy(({ const Value t242177[] = {e_102580}; call(G.great2_4729, undefined, t242177, uint32_t(1)); })) ? get(e_102580, NM(681), SITE(152919)) : Value(0.1))));
(void)({ const Value t242178 = e_102580; const Value t242180 = get(t242178, NM(171), SITE(152920)); const Value t242181 = add(t242180, Value(Jmax((-v_102582), Jmin(v_102582, ({ Value t242182 = get(e_102580, NM(220), SITE(152921)); (num(t242182) - num(get(e_102580, NM(171), SITE(152922)))); }))))); set(t242178, NM(171), t242181, SITE(152923)); t242181; });
}
if (truthy(({ const Value t242188 = get(e_102580, NM(2077), SITE(152924)); !truthy(t242188) ? t242188 : Value(less(({ const Value t242183 = e_102580; const Value t242185 = get(t242183, NM(302), SITE(152925)); const Value t242186 = add(t242185, Value((num(dt_102574) / num((truthy(({ const Value t242187[] = {e_102580}; call(G.great2_4729, undefined, t242187, uint32_t(1)); })) ? get(e_102580, NM(1997), SITE(152926)) : Value(1.8)))))); set(t242183, NM(302), t242186, SITE(152927)); t242186; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t242189 = get(e_102580, NM(2077), SITE(152928)); set(e_102580, NM(174), t242189, SITE(152929)); t242189; });
(void)({ const Value t242190 = get(e_102580, NM(2432), SITE(152930)); set(e_102580, NM(495), t242190, SITE(152931)); t242190; });
(void)({ const Value t242191 = get(e_102580, NM(3548), SITE(152932)); set(e_102580, NM(2077), t242191, SITE(152933)); t242191; });
(void)({ const Value t242192 = get(e_102580, NM(3549), SITE(152934)); set(e_102580, NM(2432), t242192, SITE(152935)); t242192; });
(void)({ const Value t242193 = null; set(e_102580, NM(3548), t242193, SITE(152936)); t242193; });
(void)({ const double t242194 = 0.0; set(e_102580, NM(3549), Value(t242194), SITE(152937)); t242194; });
(void)({ const double t242195 = 0.0; set(e_102580, NM(302), Value(t242195), SITE(152938)); t242195; });
}
}
if (((!truthy(get(e_102580, NM(220), SITE(152939))) && less(get(e_102580, NM(171), SITE(152940)), Value(0.004), 0)) || (less(get(e_102580, NM(124), SITE(152941)), Value(1.02), 1) && less(get(e_102580, NM(1088), SITE(152942)), Value(0.01), 0)))) {
(void)({ const Value t242196 = F6_102575; ({ const Value t242197[] = {id_102579}; invoke(t242196, NM(115), SITE(152943), t242197, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 143720
Value w17300(const Call& c) { (void)c;     Value p2_102628 = c[0]; Value q3_102629 = c[1]; 
return Value(({ Value t242379 = get(p2_102628, NM(126), SITE(153139)); (num(t242379) - num(get(q3_102629, NM(126), SITE(153140)))); }));
}
// plate 143935
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102780 = c[0]; Value y_102781 = c[1]; Value w_102782 = c[2]; Value h4_102783 = c[3]; 
Value d_102784 = glue({TX(89), Value((num(x_102780) - (num(w_102782) / 2.0))), TX(1), Value((num(y_102781) - (num(h4_102783) / 2.0))), TX(2725), w_102782, TX(2726), h4_102783, TX(2725), Value((-num(w_102782))), TX(91)});
(void)({ const Value t242661 = self; ({ const Value t242662[] = {d_102784, TX(2611)}; invoke(t242661, NM(116), SITE(153354), t242662, uint32_t(2)); }); });
(void)({ const Value t242663 = self; ({ const Value t242664[] = {d_102784, Value(0.5), TX(70), Value(0.7)}; invoke(t242663, NM(117), SITE(153355), t242664, uint32_t(4)); }); });
return undefined;
}
// function 145726
Value w17450(const Call& c) { (void)c;   const Value n3_103183 = c.fn->held_()[0]; Box* on14_103186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_103185 = c.fn->held_()[2]; const Value q2_103184 = c.fn->held_()[3];  Value e_103187 = c[0]; 
for (Walk t243391(get(e_103187, NM(235), SITE(153941))); t243391.next();) { Value m3_103188 = t243391.now();
{
if (equal(element(m3_103188, 0.0), TX(265))) {
(void)(on14_103186->v = Value(equal(element(m3_103188, 1.0), n3_103183)));
} else {
if (truthy(on14_103186->v)) {
{
if (truthy(up6_103185)) {
(void)({ const bool t243392 = true; set(m3_103188, NM(145), Value(t243392), SITE(153942)); t243392; });
}
(void)({ const Value t243393 = q2_103184; ({ const Value t243394[] = {m3_103188}; invoke(t243393, NM(2), SITE(153943), t243394, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 148029
Value w17633(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104228 = c.fn->held_()[0]; const Value o_104223 = c.fn->held_()[1]; const Value t_104214 = c.fn->held_()[2]; const Value s2_104211 = c.fn->held_()[3]; const Value v_104217 = c.fn->held_()[4];  Value p_104229 = c[0]; Value n3_104230 = c[1]; 
Value q2_104231 = ({ const Value t246237 = element(st6_104228, n3_104230); truthy(t246237) ? t246237 : element(st6_104228, 0.0); }); Value X_104232 = ({ Value t246239 = get(q2_104231, NM(477), SITE(156404)); add(t246239, Value((truthy(get(o_104223, NM(1514), SITE(156407))) ? 0.0 : ({ Value t246238 = get(o_104223, NM(370), SITE(156405)); (num(t246238) * num(get(p_104229, NM(58), SITE(156406)))); })))); }); Value at19_104233 = ({ const Value t246240 = t_104214; ({ const Value t246241[] = {X_104232, Value(object())}; invoke(t246240, NM(81), SITE(156408), t246241, uint32_t(2)); }); });
(void)({ const Value t246242 = get(self, NM(117), SITE(156409)); ({ const Value t246243[] = {made(SHAPE(2409), {o_104223, p_104229, n3_104230, Value((num(X_104232) - num(s2_104211))), ({ Value t246245 = get(at19_104233, NM(7), SITE(156410)); add(t246245, Value(({ double t246244 = std::cos(num(get(at19_104233, NM(60), SITE(156411)))); (t246244 * num(get(v_104217, NM(677), SITE(156412)))); }))); }), ({ Value t246247 = get(q2_104231, NM(140), SITE(156413)); add(t246247, Value(({ double t246246 = (num(X_104232) - num(get(q2_104231, NM(477), SITE(156414)))); (t246246 * std::tan(num(get(q2_104231, NM(60), SITE(156415))))); }))); }), ({ Value t246249 = get(at19_104233, NM(493), SITE(156416)); add(t246249, Value(({ double t246248 = std::sin(num(get(at19_104233, NM(60), SITE(156417)))); (t246248 * num(get(v_104217, NM(677), SITE(156418)))); }))); }), ({ Value t246250 = get(at19_104233, NM(60), SITE(156419)); add(t246250, Value((less(get(o_104223, NM(370), SITE(156420)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t246251 = get(q2_104231, NM(60), SITE(156421)); (num(t246251) * num(get(o_104223, NM(370), SITE(156422)))); })), Value(0.0)})}; invoke(t246242, NM(2), SITE(156423), t246243, uint32_t(1)); }); });
return undefined;
}
// beam 148037
Value w17634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104234 = c[0]; Value A3_104235 = c[1]; Value K2_104236 = c[2]; Value L5_104237 = c[3]; 
return (truthy(({ const Value t246255 = ({ const Value t246254[] = {o_104234}; call(G.unlit_4898, undefined, t246254, uint32_t(1)); }); truthy(t246255) ? t246255 : Value((less(get(o_104234, NM(174), SITE(156428)), Value(2.0), 1) && !truthy(get(o_104234, NM(1139), SITE(156429))))); })) ? Value(0.0) : ({ const Value t246252[] = {L5_104237, ({ const Value t246253[] = {get(get(A3_104235, NM(4), SITE(156424)), NM(492), SITE(156425)), Value(991.0), Value(double(i32(num(get(o_104234, NM(80), SITE(156426)))) | i32(0.0)))}; call(G.hash_268, undefined, t246253, uint32_t(3)); }), get(K2_104236, NM(1324), SITE(156427))}; call(G.driver2_2606, undefined, t246252, uint32_t(3)); }));
}
// function 149262
Value w17739(const Call& c) { (void)c;   const Value gl_104693 = c.fn->held_()[0];  Value q3_104838 = c[0]; Value a2_104839 = c[1]; Value n3_104840 = c[2]; 
return ({ const Value t248056 = gl_104693; ({ const Value t248057[] = {get(q3_104838, NM(552), SITE(158018)), a2_104839, n3_104840}; invoke(t248056, NM(451), SITE(158019), t248057, uint32_t(3)); }); });
}
// shine_ 149813
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105226 = c[0]; Value po_105227 = c[1]; Value pc_105228 = c[2]; Value L5_105229 = c[3]; Value cheap_105230 = c[4]; Value own9_105231 = c[5]; Value t248957 = c[6]; if (t248957.undef()) t248957 = Value(0.0); Value up6_105232 = t248957; 
Value night11_105233 = ({ const Value t248958[] = {get(L5_105229, NM(65), SITE(158844)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t248958, uint32_t(3)); });
(void)(up6_105232 = Value((num(up6_105232) * num(night11_105233))));
if (truthy(({ const Value t248960 = ({ const bool t248959 = less(night11_105233, Value(0.02), 0); t248959 ? Value(t248959) : get(self, NM(3667), SITE(158845)); }); !truthy(t248960) ? t248960 : Value(less(up6_105232, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t248964 = cheap_105230; truthy(t248964) ? t248964 : Value(!truthy(({ Value t248962; t248962 = ({ const Value t248963 = get(self, NM(726), SITE(158846)); if (t248963.none()) goto L248961; lengthOf(t248963, SITE(158847)); }); L248961: t248962; }))); }))) {
return undefined;
}
}
}
Value n3_105234 = Value(array());
double sum5_105235 = 0.0;
Value c2_105236 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105237 = (num(night11_105233) * (truthy(get(self, NM(3667), SITE(158848))) ? (0.12 * num(({ const Value t248965[] = {up6_105232, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248965, uint32_t(3)); }))) : (truthy(own9_105231) ? 0.2 : 0.12)));
if (truthy(({ const Value t248969 = ({ Value t248967; t248967 = ({ const Value t248968 = get(self, NM(726), SITE(158849)); if (t248968.none()) goto L248966; lengthOf(t248968, SITE(158850)); }); L248966: t248967; }); !truthy(t248969) ? t248969 : Value(!truthy(cheap_105230)); }))) {
for (Walk t248970(get(self, NM(726), SITE(158851))); t248970.next();) { Value l_105242 = t248970.now();
{
double d_105243 = ({ double t248973 = ({ Value t248971 = element(l_105242, 0.0); (num(t248971) - num(element(at19_105226, 0.0))); }); Jhypot(t248973, ({ Value t248972 = element(l_105242, 2.0); (num(t248972) - num(element(at19_105226, 2.0))); })); }); double w_105244 = ({ Value t248975 = element(l_105242, 3.0); (num(t248975) * (1.0 - num(({ const Value t248974[] = {Value(d_105243), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t248974, uint32_t(3)); })))); });
if ((w_105244 > 0.002)) {
(void)({ const Value t248976 = n3_105234; ({ const Value t248977[] = {listed({Value(d_105243), l_105242, Value(w_105244)})}; invoke(t248976, NM(2), SITE(158852), t248977, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248978 = n3_105234; ({ const Value t248979[] = {Value(function(w17797, "", 2, {}, 2))}; invoke(t248978, NM(78), SITE(158853), t248979, uint32_t(1)); }); });
Value next3_105238 = ({ const Value t248983 = ({ Value t248981; t248981 = ({ const Value t248982 = element(n3_105234, 3.0); if (t248982.none()) goto L248980; element(t248982, 0.0); }); L248980: t248981; }); !t248983.none() ? t248983 : Value(99.0); });
(void)({ const double t248984 = Jmin(num(lengthOf(n3_105234, SITE(158854))), 3.0); set(n3_105234, NM(82), Value(t248984), SITE(158855)); t248984; });
for (Walk t248985(n3_105234); t248985.next();) { Value q2_105247 = t248985.now();
{
(void)({ const Value t248986 = q2_105247; const Value t248987 = Value(2.0); const Value t248988 = element(t248986, t248987); const double t248989 = (num(t248988) * (1.0 - num(({ const Value t248990[] = {element(q2_105247, 0.0), Value((0.7 * num(next3_105238))), next3_105238}; call(G.ease_267, undefined, t248990, uint32_t(3)); })))); put(t248986, t248987, Value(t248989)); t248989; });
Value l_105248 = element(q2_105247, 1.0); double e_105249 = ({ double t248993 = (num(element(q2_105247, 2.0)) * 62.0); (t248993 / (({ double t248992 = Jpow(num(element(q2_105247, 0.0)), 2.0); (t248992 + Jpow(({ Value t248991 = element(l_105248, 1.0); (num(t248991) - num(element(at19_105226, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t248994 = e_105249; put(q2_105247, Value(3.0), Value(t248994)); t248994; });
(void)(sum5_105235 = (sum5_105235 + e_105249));
}
}
double k_105239 = (0.72 / (1.0 + (0.9 * sum5_105235)));

if (less(up6_105232, Value(0.001), 1)) {
{
Value f3_105253 = ({ const Value t248995[] = {up6_105232, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t248995, uint32_t(3)); }); double u_105254 = (-num(element(at19_105226, 0.0))); double v_105255 = (-num(element(at19_105226, 2.0))); double r4_105256 = ({ const double t248996 = Jhypot(u_105254, v_105255); truthy(t248996) ? t248996 : 1.0; }); Value X_105257 = ({ const Value t248997[] = {add(element(at19_105226, 0.0), Value(((u_105254 / r4_105256) * 18.0))), add(element(at19_105226, 0.0), Value(((u_105254 / r4_105256) * 2.2))), f3_105253}; call(G.mix3_265, undefined, t248997, uint32_t(3)); }); Value Y_105258 = ({ const Value t248998[] = {add(element(at19_105226, 1.0), Value(30.0)), add(element(at19_105226, 1.0), Value(0.8)), f3_105253}; call(G.mix3_265, undefined, t248998, uint32_t(3)); }); Value Z7_105259 = ({ const Value t248999[] = {add(element(at19_105226, 2.0), Value(((v_105255 / r4_105256) * 18.0))), add(element(at19_105226, 2.0), Value(((v_105255 / r4_105256) * 2.2))), f3_105253}; call(G.mix3_265, undefined, t248999, uint32_t(3)); }); double q2_105260 = (({ double t249001 = ({ double t249000 = Jpow((num(X_105257) - num(element(at19_105226, 0.0))), 2.0); (t249000 + Jpow(((num(Y_105258) - num(element(at19_105226, 1.0))) - 1.4), 2.0)); }); (t249001 + Jpow((num(Z7_105259) - num(element(at19_105226, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t249002 = po_105227; ({ const Value t249003[] = {listed({X_105257, Y_105258, Z7_105259, Value((((sky3_105237 + (0.95 * num(up6_105232))) * q2_105260) / 62.0))}), Value(0.0)}; invoke(t249002, NM(76), SITE(158856), t249003, uint32_t(2)); }); });
(void)f17798(sky3_105237, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105236);
(void)({ double t249004 = (0.95 * num(up6_105232)); f17798(t249004, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105236); });
}
} else {
if ((sky3_105237 > 0.001)) {
{
double u_105261 = (-num(element(at19_105226, 0.0))); double v_105262 = (-num(element(at19_105226, 2.0))); double r4_105263 = ({ const double t249005 = Jhypot(u_105261, v_105262); truthy(t249005) ? t249005 : 1.0; }); Value X_105264 = add(element(at19_105226, 0.0), Value(((u_105261 / r4_105263) * 18.0))); Value Y_105265 = add(element(at19_105226, 1.0), Value(30.0)); Value Z7_105266 = add(element(at19_105226, 2.0), Value(((v_105262 / r4_105263) * 18.0)));
(void)({ const Value t249006 = po_105227; ({ const Value t249007[] = {listed({X_105264, Y_105265, Z7_105266, Value(((sky3_105237 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t249006, NM(76), SITE(158857), t249007, uint32_t(2)); }); });
(void)f17798(sky3_105237, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105236);
}
}
}
(void)({ const Value t249008 = n3_105234; ({ const Value t249009[] = {Value(function(w17799, "", 2, {po_105227, Value(k_105239), c2_105236}, 2))}; invoke(t249008, NM(21), SITE(158858), t249009, uint32_t(1)); }); });
if (truthy(({ const bool t249010 = !truthy(element(po_105227, 3.0)); !t249010 ? Value(t249010) : lengthOf(n3_105234, SITE(158859)); }))) {
(void)({ const double t249011 = 0.0001; put(po_105227, Value(3.0), Value(t249011)); t249011; });
}
double all6_105241 = ({ const double t249013 = ({ double t249012 = (sky3_105237 + (0.95 * num(up6_105232))); (t249012 + (sum5_105235 * k_105239)); }); truthy(t249013) ? t249013 : 1.0; });
{ double i_105271 = 0.0;
for (; (i_105271 < 3.0); (i_105271 = (i_105271 + 1.0))) {
(void)({ double t249016 = i_105271; ({ const double t249015 = (num(element(c2_105236, i_105271)) / all6_105241); put(pc_105228, Value(t249016), Value(t249015)); t249015; }); });
} }
return undefined;
}
// quiet 149995
Value w17819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t249194 = G.ADDED_235; element(t249194, ({ Value t249192; t249192 = ({ const Value t249193 = get(self, NM(1141), SITE(158976)); if (t249193.none()) goto L249191; get(t249193, NM(495), SITE(158977)); }); L249191: t249192; })); })));
}
// playing 152275
Value w17988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106307 = get(self, NM(2269), SITE(160823));
return Value((!!truthy(get(self, NM(702), SITE(160824))) && (((less(lengthOf(get(self, NM(200), SITE(160825)), SITE(160826)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(160827)))) || (!!truthy(get(self, NM(2209), SITE(160828))) && less(get(get(self, NM(2209), SITE(160829)), NM(174), SITE(160830)), Value(3.0), 0))) || (!!truthy(w_106307) && less(get(w_106307, NM(1576), SITE(160831)), Value((-45.0)), 1)))));
}
// place 152287
Value w17991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106308 = c[0]; Value y_106309 = c[1]; 
Value g_106310 = get(self, NM(3459), SITE(160852)); double a2_106311 = ({ Value t251428 = get(g_106310, NM(244), SITE(160853)); (num(t251428) * (1.0 - num(get(self, NM(381), SITE(160854))))); });
if (!truthy(a2_106311)) {
{
(void)({ const Value t251429 = x_106308; set(self, NM(185), t251429, SITE(160855)); t251429; });
(void)({ const Value t251430 = y_106309; set(self, NM(865), t251430, SITE(160856)); t251430; });
return undefined;
}
}
double C1_106312 = std::cos(a2_106311); double S110_106313 = std::sin(a2_106311);
(void)({ const double t251432 = ({ double t251431 = (num(x_106308) * C1_106312); (t251431 - ((num(y_106309) - num(get(g_106310, NM(61), SITE(160857)))) * S110_106313)); }); set(self, NM(185), Value(t251432), SITE(160858)); t251432; });
(void)({ const Value t251435 = ({ Value t251434 = ({ Value t251433 = get(g_106310, NM(61), SITE(160859)); add(t251433, Value(((num(y_106309) - num(get(g_106310, NM(61), SITE(160860)))) * C1_106312))); }); add(t251434, Value((num(x_106308) * S110_106313))); }); set(self, NM(865), t251435, SITE(160861)); t251435; });
return undefined;
}
// hit 152398
Value w17997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106364 = c[0]; 
if (truthy(({ const Value t251613 = get(self, NM(101), SITE(161016)); !truthy(t251613) ? t251613 : Value((std::fabs(({ Value t251612 = get(self, NM(101), SITE(161017)); (num(t251612) - num(get(self, NM(166), SITE(161018)))); })) < 6.0)); }))) {
(void)({ const Value t251614 = get(self, NM(101), SITE(161019)); set(self, NM(166), t251614, SITE(161020)); t251614; });
}
bool bike3_106365 = equal(get(self, NM(83), SITE(161021)), TX(772));
(void)({ const Value t251617 = ({ Obj* t251615 = object(7); copyInto(t251615, ({ const Value t251616[] = {kmh_106364, get(self, NM(83), SITE(161022))}; call(G.blow_4578, undefined, t251616, uint32_t(2)); })); t251615->put(NM(2921), Value(0.0)); t251615->put(NM(492), listed({call(G.bi_4565, undefined, nullptr, uint32_t(0)), call(G.bi_4565, undefined, nullptr, uint32_t(0)), call(G.bi_4565, undefined, nullptr, uint32_t(0)), call(G.bi_4565, undefined, nullptr, uint32_t(0)), call(G.bi_4565, undefined, nullptr, uint32_t(0)), call(G.bi_4565, undefined, nullptr, uint32_t(0))})); t251615->put(NM(3255), Value(false)); t251615->put(NM(993), Value(false)); t251615->put(NM(440), Value((-1.0))); t251615->put(NM(211), Value((bike3_106365 || equal(get(self, NM(83), SITE(161023)), TX(4197))))); Value{t251615}; }); set(self, NM(2209), t251617, SITE(161024)); t251617; });
if (truthy(({ const bool t251618 = bike3_106365; !t251618 ? Value(t251618) : get(get(self, NM(2209), SITE(161025)), NM(2177), SITE(161026)); }))) {
(void)({ const Value t251619 = self; invoke(t251619, NM(3785), SITE(161027), nullptr, uint32_t(0)); });
}
return undefined;
}
// front 153868
Value w18085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107086 = c[0]; Value v_107087 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(163087))) || !truthy(get(self, NM(3459), SITE(163088))))) {
return undefined;
}
Value k_107088 = get(v_107087, NM(152), SITE(163089)); Value y_107089 = get(v_107087, NM(8), SITE(163090)); Value K2_107090 = get(self, NM(1199), SITE(163091));
(void)({ const Value t254053 = x_107086; invoke(t254053, NM(35), SITE(163092), nullptr, uint32_t(0)); });
(void)({ const Value t254054 = TX(225); set(x_107086, NM(303), t254054, SITE(163093)); t254054; });
if (less(get(self, NM(1322), SITE(163094)), Value(0.02), 1)) {
(void)({ const Value t254055 = self; ({ const Value t254056[] = {x_107086, v_107087}; invoke(t254055, NM(3825), SITE(163095), t254056, uint32_t(2)); }); });
}
(void)({ const Value t254057 = self; ({ const Value t254058[] = {x_107086, v_107087, Value(1.0)}; invoke(t254057, NM(3255), SITE(163096), t254058, uint32_t(3)); }); });
{ double i_107091 = 0.0;
for (; ({ double t254060 = i_107091; less(Value(t254060), lengthOf(get(self, NM(200), SITE(163097)), SITE(163098)), 0); }); (i_107091 = (i_107091 + 1.0))) {
if (truthy(({ const Value t254065 = get(({ Value t254061 = get(self, NM(200), SITE(163099)); element(t254061, i_107091); }), NM(1964), SITE(163100)); !truthy(t254065) ? t254065 : ({ const Value t254062 = self; ({ const Value t254063[] = {({ Value t254064 = get(self, NM(200), SITE(163101)); element(t254064, i_107091); })}; invoke(t254062, NM(3826), SITE(163102), t254063, uint32_t(1)); }); }); }))) {
(void)({ const Value t254066 = self; ({ const Value t254067[] = {x_107086, v_107087, ({ Value t254068 = get(self, NM(200), SITE(163103)); element(t254068, i_107091); })}; invoke(t254066, NM(844), SITE(163104), t254067, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t254069 = less(get(self, NM(3763), SITE(163105)), Value(0.02), 1); !t254069 ? Value(t254069) : get(self, NM(1067), SITE(163106)); }))) {
(void)({ const Value t254070 = self; ({ const Value t254071[] = {x_107086, ({ const Value t254072 = v_107087; ({ const Value t254073[] = {get(self, NM(321), SITE(163107))}; invoke(t254072, NM(477), SITE(163108), t254073, uint32_t(1)); }); }), y_107089, k_107088}; invoke(t254070, NM(3827), SITE(163109), t254071, uint32_t(4)); }); });
}
{ double i_107092 = 0.0;
for (; ({ double t254075 = i_107092; less(Value(t254075), lengthOf(get(self, NM(200), SITE(163110)), SITE(163111)), 0); }); (i_107092 = (i_107092 + 1.0))) {
if (truthy(({ const Value t254080 = get(({ Value t254076 = get(self, NM(200), SITE(163112)); element(t254076, i_107092); }), NM(1964), SITE(163113)); !truthy(t254080) ? t254080 : Value(!truthy(({ const Value t254077 = self; ({ const Value t254078[] = {({ Value t254079 = get(self, NM(200), SITE(163114)); element(t254079, i_107092); })}; invoke(t254077, NM(3826), SITE(163115), t254078, uint32_t(1)); }); }))); }))) {
(void)({ const Value t254081 = self; ({ const Value t254082[] = {x_107086, v_107087, ({ Value t254083 = get(self, NM(200), SITE(163116)); element(t254083, i_107092); })}; invoke(t254081, NM(844), SITE(163117), t254082, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t254084 = get(self, NM(1802), SITE(163118)); !truthy(t254084) ? t254084 : get(self, NM(1527), SITE(163119)); }))) {
{
const Value t254085 = listOf(get(self, NM(1527), SITE(163120))); Value a2_107093 = element(t254085, 0.0); Value b_107094 = element(t254085, 1.0); Value c2_107095 = element(t254085, 2.0); Value d_107096 = element(t254085, 3.0); Value X_107097 = ({ const Value t254086 = v_107087; ({ const Value t254087[] = {a2_107093}; invoke(t254086, NM(477), SITE(163121), t254087, uint32_t(1)); }); }); double Y_107098 = (num(y_107089) - (num(b_107094) * num(k_107088))); Value U2_107099 = ({ const Value t254088 = v_107087; ({ const Value t254089[] = {c2_107095}; invoke(t254088, NM(477), SITE(163122), t254089, uint32_t(1)); }); }); double W9_107100 = (num(y_107089) - (num(d_107096) * num(k_107088))); double w_107101 = (0.2 * num(k_107088)); Value G23_107102 = ({ const Value t254090 = x_107086; ({ const Value t254091[] = {X_107097, Value(Y_107098), U2_107099, Value(W9_107100)}; invoke(t254090, NM(301), SITE(163123), t254091, uint32_t(4)); }); });
(void)({ const Value t254092 = G23_107102; ({ const Value t254093[] = {Value(0.0), TX(14068)}; invoke(t254092, NM(45), SITE(163124), t254093, uint32_t(2)); }); });
(void)({ const Value t254094 = G23_107102; ({ const Value t254095[] = {Value(1.0), TX(14069)}; invoke(t254094, NM(45), SITE(163125), t254095, uint32_t(2)); }); });
(void)({ const Value t254096 = G23_107102; set(x_107086, NM(27), t254096, SITE(163126)); t254096; });
(void)({ const Value t254097 = x_107086; invoke(t254097, NM(119), SITE(163127), nullptr, uint32_t(0)); });
(void)({ const Value t254098 = x_107086; ({ const Value t254099[] = {X_107097, Value((Y_107098 - (0.02 * num(k_107088))))}; invoke(t254098, NM(326), SITE(163128), t254099, uint32_t(2)); }); });
(void)({ const Value t254100 = x_107086; ({ const Value t254101[] = {U2_107099, Value((W9_107100 - w_107101))}; invoke(t254100, NM(276), SITE(163129), t254101, uint32_t(2)); }); });
(void)({ const Value t254102 = x_107086; ({ const Value t254103[] = {U2_107099, Value((W9_107100 + w_107101))}; invoke(t254102, NM(276), SITE(163130), t254103, uint32_t(2)); }); });
(void)({ const Value t254104 = x_107086; ({ const Value t254105[] = {X_107097, Value((Y_107098 + (0.02 * num(k_107088))))}; invoke(t254104, NM(276), SITE(163131), t254105, uint32_t(2)); }); });
(void)({ const Value t254106 = x_107086; invoke(t254106, NM(277), SITE(163132), nullptr, uint32_t(0)); });
(void)({ const Value t254107 = x_107086; invoke(t254107, NM(204), SITE(163133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254108 = self; ({ const Value t254109[] = {x_107086, v_107087}; invoke(t254108, NM(541), SITE(163134), t254109, uint32_t(2)); }); });
(void)({ const Value t254110 = self; ({ const Value t254111[] = {x_107086, v_107087}; invoke(t254110, NM(3672), SITE(163135), t254111, uint32_t(2)); }); });
(void)({ const Value t254112 = x_107086; invoke(t254112, NM(40), SITE(163136), nullptr, uint32_t(0)); });
return undefined;
}
// flames 153965
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107150 = c[0]; Value v_107151 = c[1]; 
(void)({ Value t254217 = ({ const Value t254210 = v_107151; ({ const Value t254211[] = {({ Value t254212 = get(self, NM(321), SITE(163196)); add(t254212, get(get(self, NM(186), SITE(163197)), NM(2148), SITE(163198))); })}; invoke(t254210, NM(477), SITE(163199), t254211, uint32_t(1)); }); }); double t254218 = ({ Value t254215 = get(v_107151, NM(8), SITE(163200)); (num(t254215) - ({ double t254214 = ({ double t254213 = (truthy(get(self, NM(2209), SITE(163203))) ? (0.55 - (0.3 * num(get(get(self, NM(2209), SITE(163201)), NM(2921), SITE(163202))))) : 0.62); (t254213 * num(get(get(self, NM(3459), SITE(163204)), NM(227), SITE(163205)))); }); (t254214 * num(get(v_107151, NM(152), SITE(163206)))); })); }); Value t254219 = get(v_107151, NM(152), SITE(163207)); Value t254220 = get(self, NM(1322), SITE(163208)); Value t254221 = get(self, NM(502), SITE(163209)); double t254222 = (num(get(self, NM(578), SITE(163210))) * 0.35); f4789(x_107150, t254217, t254218, t254219, t254220, t254221, t254222, 1.0, ({ const Value t254216 = get(self, NM(296), SITE(163211)); truthy(t254216) ? t254216 : Value(0.0); })); });
return undefined;
}
// flat12 155243
Value w18209(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_107853 = c.fn->held_()[0]; const Value dt_107852 = c.fn->held_()[1]; const Value mo_107880 = c.fn->held_()[2]; const double k_107889 = num(c.fn->held_()[3]); const double high4_107872 = num(c.fn->held_()[4]); const Value w_107854 = c.fn->held_()[5]; const Value hh_107856 = c.fn->held_()[6]; const Value lane3_107893 = c.fn->held_()[7]; const Value ve_107895 = c.fn->held_()[8]; const Value t_107850 = c.fn->held_()[9]; const Value top3_107871 = c.fn->held_()[10]; const double eye5_107890 = num(c.fn->held_()[11]); const bool on14_107878 = truthy(c.fn->held_()[12]); const Value cam_107879 = c.fn->held_()[13]; const double k0_107876 = num(c.fn->held_()[14]); const Value FIN_107857 = c.fn->held_()[15]; const Value X_107891 = c.fn->held_()[16]; const Value end2_107858 = c.fn->held_()[17]; const Value sky3_107875 = c.fn->held_()[18]; const Value wide4_107861 = c.fn->held_()[19]; const Value h4_107855 = c.fn->held_()[20]; const Value f3_107860 = c.fn->held_()[21]; const double H7_107873 = num(c.fn->held_()[22]); const Value rival_107851 = c.fn->held_()[23]; const Value pos_107859 = c.fn->held_()[24]; const Value sc_107877 = c.fn->held_()[25]; const bool help_107894 = truthy(c.fn->held_()[26]); const Value a2_107881 = c.fn->held_()[27];   
if (less(get(self, NM(2449), SITE(165490)), Value(0.01), 1)) {
{
(void)({ const Value t256508 = x_107853; invoke(t256508, NM(35), SITE(165491), nullptr, uint32_t(0)); });
(void)({ const Value t256509 = x_107853; ({ const Value t256510[] = {Value((({ double t256512 = std::sin((num(({ const Value t256511 = G.TICK_248; invoke(t256511, NM(219), SITE(165492), nullptr, uint32_t(0)); })) * 0.09)); (t256512 * num(get(self, NM(2449), SITE(165493)))); }) * 7.0)), Value((({ double t256514 = std::cos((num(({ const Value t256513 = G.TICK_248; invoke(t256513, NM(219), SITE(165494), nullptr, uint32_t(0)); })) * 0.13)); (t256514 * num(get(self, NM(2449), SITE(165495)))); }) * 5.0))}; invoke(t256509, NM(187), SITE(165496), t256510, uint32_t(2)); }); });
(void)({ const Value t256515 = self; const Value t256517 = get(t256515, NM(2449), SITE(165497)); const double t256518 = (num(t256517) * (1.0 - (num(dt_107852) * 3.0))); set(t256515, NM(2449), Value(t256518), SITE(165498)); t256518; });
}
} else {
{
(void)({ const Value t256519 = x_107853; invoke(t256519, NM(35), SITE(165499), nullptr, uint32_t(0)); });
if (truthy(get(mo_107880, NM(220), SITE(165500)))) {
(void)({ const Value t256520 = x_107853; ({ const Value t256521[] = {get(mo_107880, NM(557), SITE(165501)), get(mo_107880, NM(558), SITE(165502))}; invoke(t256520, NM(187), SITE(165503), t256521, uint32_t(2)); }); });
}
}
}
Value smear_107935 = ({ const Value t256522 = mo_107880; ({ const Value t256523[] = {Value(k_107889)}; invoke(t256522, NM(645), SITE(165504), t256523, uint32_t(1)); }); }); double thin4_107936 = (1.0 / (1.0 + (num(smear_107935) / 9.0)));
(void)({ const Value t256524 = x_107853; invoke(t256524, NM(119), SITE(165505), nullptr, uint32_t(0)); });
(void)({ const Value t256525 = x_107853; ({ const Value t256526[] = {Value(0.0), Value(high4_107872), w_107854, Value((num(hh_107856) - high4_107872))}; invoke(t256525, NM(120), SITE(165506), t256526, uint32_t(4)); }); });
(void)({ const Value t256527 = x_107853; invoke(t256527, NM(121), SITE(165507), nullptr, uint32_t(0)); });
double foot8_107937 = (num(element(lane3_107893, 0.0)) - (0.85 * k_107889));
if (truthy(ve_107895)) {
{
(void)({ const Value t256529 = ({ const Value t256528 = get(t_107850, NM(1523), SITE(165508)); !t256528.none() ? t256528 : Value((num(get(t_107850, NM(1992), SITE(165509))) / 3.6)); }); set(ve_107895, NM(296), t256529, SITE(165510)); t256529; });
Value b_107942 = made(SHAPE(2235), {Value(0.0), Value(high4_107872), w_107854, Value((num(hh_107856) - high4_107872))}); double ms_107943 = Jmin(1.0, ((0.5 * (foot8_107937 - num(top3_107871))) / (1.92 * k_107889)));
(void)({ const Value t256530 = ve_107895; ({ const Value t256531[] = {x_107853, b_107942, made(SHAPE(2516), {element(lane3_107893, 1.0), Value((foot8_107937 - (0.25 * k_107889))), Value(k_107889), Value(eye5_107890), (on14_107878 ? get(cam_107879, NM(81), SITE(165511)) : Value(0.36)), Value(k0_107876)})}; invoke(t256530, NM(158), SITE(165512), t256531, uint32_t(3)); }); });
(void)({ const Value t256532 = ve_107895; ({ const Value t256533[] = {Value(foot8_107937), FIN_107857, Value((k_107889 * ms_107943))}; invoke(t256532, NM(1851), SITE(165513), t256533, uint32_t(3)); }); });
(void)({ const Value t256534 = ve_107895; ({ const Value t256535[] = {Value(foot8_107937), hh_107856}; invoke(t256534, NM(175), SITE(165514), t256535, uint32_t(2)); }); });
(void)({ const Value t256536 = ve_107895; ({ const Value t256537[] = {FIN_107857, Value(k_107889)}; invoke(t256536, NM(1219), SITE(165515), t256537, uint32_t(2)); }); });
(void)({ const Value t256538 = ve_107895; ({ const Value t256539[] = {listed({listed({element(lane3_107893, 0.0), Value(5.0)}), listed({element(lane3_107893, 1.0), Value(6.0)})}), Value(k_107889)}; invoke(t256538, NM(1978), SITE(165516), t256539, uint32_t(2)); }); });
(void)({ const Value t256540 = ve_107895; ({ const Value t256541[] = {x_107853, Value(0.0), Value(k_107889), Value(foot8_107937)}; invoke(t256540, NM(1619), SITE(165517), t256541, uint32_t(4)); }); });
}
}
double m0_107938 = (std::floor((eye5_107890 / 5.0)) * 5.0);
if (truthy(get(mo_107880, NM(220), SITE(165518)))) {
{
(void)({ const Value t256542 = mo_107880; ({ const Value t256543[] = {x_107853, X_107891, Value(eye5_107890), Value(k_107889), w_107854, add(element(lane3_107893, 0.0), Value(9.0)), Value((num(element(lane3_107893, 1.0)) - 9.0)), (truthy(ve_107895) ? get(ve_107895, NM(1165), SITE(165519)) : TX(14092)), Value(7.0)}; invoke(t256542, NM(640), SITE(165520), t256543, uint32_t(9)); }); });
(void)({ const Value t256544 = mo_107880; ({ const Value t256545[] = {x_107853, X_107891, Value(eye5_107890), Value(k_107889), w_107854, add(element(lane3_107893, 1.0), Value(9.0)), add(hh_107856, Value(4.0)), (truthy(ve_107895) ? get(ve_107895, NM(1165), SITE(165521)) : TX(14092)), Value(3.0)}; invoke(t256544, NM(640), SITE(165522), t256545, uint32_t(9)); }); });
}
}
Value plain12_107939 = ({ const Value t256550 = ({ Value t256547; t256547 = ({ const Value t256549 = get(({ const Value t256548 = ve_107895; if (t256548.none()) goto L256546; get(t256548, NM(1199), SITE(165523)); }), NM(1903), SITE(165524)); if (t256549.none()) goto L256546; get(t256549, NM(1516), SITE(165525)); }); L256546: t256547; }); !truthy(t256550) ? t256550 : get(get(ve_107895, NM(1199), SITE(165526)), NM(1903), SITE(165527)); });
(void)({ const Value t256551 = lane3_107893; ({ const Value t256552[] = {Value(function(w18210, "", 2, {ve_107895, x_107853, plain12_107939, X_107891, w_107854, end2_107858, Value(k_107889), Value(m0_107938), Value(eye5_107890), Value(thin4_107936), smear_107935, FIN_107857}, 2))}; invoke(t256551, NM(21), SITE(165528), t256552, uint32_t(1)); }); });

(void)({ Value t256553 = get(G.C_30, NM(215), SITE(165529)); f18211(Value(0.0), t256553, TX(2926), listed({Value(2.0), Value(3.0)}), X_107891, w_107854, x_107853, sky3_107875, ve_107895, foot8_107937, wide4_107861, h4_107855, lane3_107893, f3_107860, t_107850, eye5_107890, k_107889); });
(void)({ Value t256554 = get(G.C_30, NM(39), SITE(165530)); f18211(FIN_107857, t256554, TX(2909), listed({Value(5.0), Value(4.0)}), X_107891, w_107854, x_107853, sky3_107875, ve_107895, foot8_107937, wide4_107861, h4_107855, lane3_107893, f3_107860, t_107850, eye5_107890, k_107889); });
(void)({ Value t256555 = add(FIN_107857, Value((num(get(get(self, NM(1561), SITE(165531)), NM(2024), SITE(165532))) * 0.6))); Value t256556 = get(G.C_30, NM(32), SITE(165533)); f18211(t256555, t256556, TX(14093), listed({Value(2.0), Value(5.0)}), X_107891, w_107854, x_107853, sky3_107875, ve_107895, foot8_107937, wide4_107861, h4_107855, lane3_107893, f3_107860, t_107850, eye5_107890, k_107889); });
if (({ double t256557 = f18208(end2_107858, eye5_107890, k_107889); less(Value(t256557), add(w_107854, Value(40.0)), 0); })) {
{
double p_107954 = f18208(end2_107858, eye5_107890, k_107889); Value low9_107955 = (on14_107878 ? add(element(lane3_107893, 0.0), Value(1.0)) : h4_107855); Value under13_107956 = ({ const Value t256558 = wide4_107861; !truthy(t256558) ? t256558 : Value(((p_107954 + 14.0) > (num(w_107854) - num(get(f3_107860, NM(1680), SITE(165534)))))); });
if (!truthy(ve_107895)) {
{
(void)({ const Value t256559 = get(G.C_30, NM(635), SITE(165535)); set(x_107853, NM(27), t256559, SITE(165536)); t256559; });
(void)({ const Value t256560 = x_107853; ({ const Value t256561[] = {Value(p_107954), Value((num(top3_107871) - 4.0)), w_107854, Value((H7_107873 + 8.0))}; invoke(t256560, NM(46), SITE(165537), t256561, uint32_t(4)); }); });
}
}
if (on14_107878) {
{
(void)({ const Value t256562 = TX(792); set(x_107853, NM(27), t256562, SITE(165538)); t256562; });
(void)({ const Value t256563 = x_107853; ({ const Value t256564[] = {Value(p_107954), element(lane3_107893, 1.0), w_107854, Value(1.0)}; invoke(t256563, NM(46), SITE(165539), t256564, uint32_t(4)); }); });
}
}
(void)({ const Value t256565 = get(G.C_30, NM(24), SITE(165540)); set(x_107853, NM(289), t256565, SITE(165541)); t256565; });
(void)({ const double t256566 = 2.0; set(x_107853, NM(290), Value(t256566), SITE(165542)); t256566; });
if (truthy(under13_107956)) {
(void)({ const double t256567 = 0.25; set(x_107853, NM(30), Value(t256567), SITE(165543)); t256567; });
}
(void)({ const Value t256568 = x_107853; invoke(t256568, NM(119), SITE(165544), nullptr, uint32_t(0)); });
(void)({ const Value t256569 = x_107853; ({ const Value t256570[] = {Value(p_107954), sky3_107875}; invoke(t256569, NM(326), SITE(165545), t256570, uint32_t(2)); }); });
(void)({ const Value t256571 = x_107853; ({ const Value t256572[] = {Value(p_107954), low9_107955}; invoke(t256571, NM(276), SITE(165546), t256572, uint32_t(2)); }); });
{ Value y_107958 = sky3_107875;
for (; ({ Value t256574 = y_107958; less(t256574, Value((num(low9_107955) - 8.0)), 0); }); (void)(y_107958 = add(y_107958, Value(9.0)))) {
{
(void)({ const Value t256575 = x_107853; ({ const Value t256576[] = {Value(p_107954), add(y_107958, Value(9.0))}; invoke(t256575, NM(326), SITE(165547), t256576, uint32_t(2)); }); });
(void)({ const Value t256577 = x_107853; ({ const Value t256578[] = {Value((p_107954 + 9.0)), y_107958}; invoke(t256577, NM(276), SITE(165548), t256578, uint32_t(2)); }); });
}
} }
(void)({ const Value t256579 = x_107853; invoke(t256579, NM(291), SITE(165549), nullptr, uint32_t(0)); });
(void)({ const double t256580 = 1.0; set(x_107853, NM(30), Value(t256580), SITE(165550)); t256580; });
(void)({ const Value t256582 = ({ const Value t256581[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256581, uint32_t(2)); }); set(x_107853, NM(26), t256582, SITE(165551)); t256582; });
(void)({ const Value t256583 = get(G.C_30, NM(24), SITE(165552)); set(x_107853, NM(27), t256583, SITE(165553)); t256583; });
bool late3_107957 = ((p_107954 + 62.0) > (num(w_107854) - num(get(f3_107860, NM(61), SITE(165554)))));
if (late3_107957) {
(void)({ const Value t256584 = TX(9); set(x_107853, NM(31), t256584, SITE(165555)); t256584; });
}
if (truthy(under13_107956)) { (void)0.0;
 } else { if (truthy(ve_107895)) { (void)({ const Value t256585 = ve_107895; ({ const Value t256586[] = {x_107853, TX(14094), Value((late3_107957 ? (p_107954 - 6.0) : (p_107954 + 14.0))), add(sky3_107875, Value(12.0)), get(G.C_30, NM(24), SITE(165556))}; invoke(t256585, NM(39), SITE(165557), t256586, uint32_t(5)); }); });
 } else { (void)({ const Value t256587 = x_107853; ({ const Value t256588[] = {TX(14094), Value((late3_107957 ? (p_107954 - 6.0) : (p_107954 + 14.0))), add(sky3_107875, Value(12.0))}; invoke(t256587, NM(33), SITE(165558), t256588, uint32_t(3)); }); });
 }
 }
(void)({ const Value t256589 = TX(13); set(x_107853, NM(31), t256589, SITE(165559)); t256589; });
}
}
if ((f18208(Value((-G.BACK6_5117)), eye5_107890, k_107889) > (-40.0))) {
{
double p_107959 = f18208(Value((-G.BACK6_5117)), eye5_107890, k_107889); Value low9_107960 = (on14_107878 ? element(lane3_107893, 1.0) : h4_107855);
if (!truthy(ve_107895)) {
{
(void)({ const Value t256590 = get(G.C_30, NM(635), SITE(165560)); set(x_107853, NM(27), t256590, SITE(165561)); t256590; });
(void)({ const Value t256591 = x_107853; ({ const Value t256592[] = {Value(0.0), Value((num(top3_107871) - 4.0)), Value(Jmax(0.0, p_107959)), Value((H7_107873 + 8.0))}; invoke(t256591, NM(46), SITE(165562), t256592, uint32_t(4)); }); });
}
}
(void)({ const Value t256593 = get(G.C_30, NM(24), SITE(165563)); set(x_107853, NM(289), t256593, SITE(165564)); t256593; });
(void)({ const double t256594 = 2.0; set(x_107853, NM(290), Value(t256594), SITE(165565)); t256594; });
(void)({ const Value t256595 = x_107853; invoke(t256595, NM(119), SITE(165566), nullptr, uint32_t(0)); });
(void)({ const Value t256596 = x_107853; ({ const Value t256597[] = {Value(p_107959), sky3_107875}; invoke(t256596, NM(326), SITE(165567), t256597, uint32_t(2)); }); });
(void)({ const Value t256598 = x_107853; ({ const Value t256599[] = {Value(p_107959), low9_107960}; invoke(t256598, NM(276), SITE(165568), t256599, uint32_t(2)); }); });
{ Value y_107961 = sky3_107875;
for (; ({ Value t256601 = y_107961; less(t256601, Value((num(low9_107960) - 8.0)), 0); }); (void)(y_107961 = add(y_107961, Value(9.0)))) {
{
(void)({ const Value t256602 = x_107853; ({ const Value t256603[] = {Value(p_107959), y_107961}; invoke(t256602, NM(326), SITE(165569), t256603, uint32_t(2)); }); });
(void)({ const Value t256604 = x_107853; ({ const Value t256605[] = {Value((p_107959 - 9.0)), add(y_107961, Value(9.0))}; invoke(t256604, NM(276), SITE(165570), t256605, uint32_t(2)); }); });
}
} }
(void)({ const Value t256606 = x_107853; invoke(t256606, NM(291), SITE(165571), nullptr, uint32_t(0)); });
(void)({ const Value t256608 = ({ const Value t256607[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256607, uint32_t(2)); }); set(x_107853, NM(26), t256608, SITE(165572)); t256608; });
(void)({ const Value t256609 = get(G.C_30, NM(24), SITE(165573)); set(x_107853, NM(27), t256609, SITE(165574)); t256609; });
if (truthy(ve_107895)) { (void)({ const Value t256610 = ve_107895; ({ const Value t256611[] = {x_107853, TX(14095), Value((p_107959 + 6.0)), add(sky3_107875, Value(12.0)), get(G.C_30, NM(24), SITE(165575))}; invoke(t256610, NM(39), SITE(165576), t256611, uint32_t(5)); }); });
 } else { (void)({ const Value t256612 = x_107853; ({ const Value t256613[] = {TX(14095), Value((p_107959 + 6.0)), add(sky3_107875, Value(12.0))}; invoke(t256612, NM(33), SITE(165577), t256613, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_107851)) {
{
(void)({ Value t256630 = get(rival_107851, NM(83), SITE(165578)); double t256631 = f18208(get(rival_107851, NM(1912), SITE(165579)), eye5_107890, k_107889); Value t256632 = element(lane3_107893, 0.0); Value t256633 = get(rival_107851, NM(1912), SITE(165580)); f5388(x_107853, t256630, t256631, t256632, k_107889, t256633, made(SHAPE(2517), {Value(true), ({ const Value t256615 = rival_107851; Value t256614 = get(t256615, NM(3820), SITE(165581)); if (!truthy(t256614)) { t256614 = ({ const Value t256616[] = {get(rival_107851, NM(83), SITE(165583)), get(({ const Value t256618 = rival_107851; Value t256617 = get(t256618, NM(1227), SITE(165584)); if (!truthy(t256617)) { t256617 = ({ const Value t256619[] = {get(rival_107851, NM(83), SITE(165586)), ({ const Value t256620[] = {get(rival_107851, NM(91), SITE(165587))}; call(G.idOf_384, undefined, t256620, uint32_t(1)); })}; call(G.other_387, undefined, t256619, uint32_t(2)); }); set(t256618, NM(1227), t256617, SITE(165585)); } t256617; }), NM(186), SITE(165588))}; call(G.racer_729, undefined, t256616, uint32_t(2)); }); set(t256615, NM(3820), t256614, SITE(165582)); } t256614; }), (truthy(ve_107895) ? ({ 0.0; undefined; }) : TX(14096)), ({ const Value t256622 = rival_107851; Value t256621 = get(t256622, NM(1227), SITE(165589)); if (!truthy(t256621)) { t256621 = ({ const Value t256623[] = {get(rival_107851, NM(83), SITE(165591)), ({ const Value t256624[] = {get(rival_107851, NM(91), SITE(165592))}; call(G.idOf_384, undefined, t256624, uint32_t(1)); })}; call(G.other_387, undefined, t256623, uint32_t(2)); }); set(t256622, NM(1227), t256621, SITE(165590)); } t256621; }), (truthy(get(mo_107880, NM(220), SITE(165599))) ? ({ const Value t256625 = mo_107880; ({ const Value t256626[] = {({ const Value t256627 = mo_107880; ({ const Value t256628[] = {get(rival_107851, NM(1912), SITE(165593)), dt_107852}; invoke(t256627, NM(746), SITE(165594), t256628, uint32_t(2)); }); }), get(element(get(({ Value t256629 = G.ART2_708; element(t256629, get(rival_107851, NM(83), SITE(165595))); }), NM(236), SITE(165596)), 0.0), NM(61), SITE(165597))}; invoke(t256625, NM(1585), SITE(165598), t256626, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t256635 = ({ const Value t256634[] = {Value(12.0)}; call(G.F_31, undefined, t256634, uint32_t(1)); }); set(x_107853, NM(26), t256635, SITE(165600)); t256635; });
(void)({ const Value t256636 = get(G.C_30, NM(215), SITE(165601)); set(x_107853, NM(27), t256636, SITE(165602)); t256636; });
double rx_107962 = f18208(get(rival_107851, NM(1912), SITE(165603)), eye5_107890, k_107889);
if (((!truthy(get(G.HUD_71, NM(551), SITE(165604))) && ((rx_107962 < 0.0) || less(Value(rx_107962), add(w_107854, Value(60.0)), 1))) && less(get(t_107850, NM(1913), SITE(165605)), Value(3.0), 0))) {
{
(void)({ const Value t256637 = ((rx_107962 < 0.0) ? TX(13) : TX(9)); set(x_107853, NM(31), t256637, SITE(165606)); t256637; });
if (truthy(ve_107895)) {
(void)({ const Value t256638 = ve_107895; ({ const Value t256639[] = {x_107853, glue({get(rival_107851, NM(91), SITE(165607)), TX(67), ({ const Value t256640 = Value(std::fabs((num(get(rival_107851, NM(1912), SITE(165608))) - num(pos_107859)))); ({ const Value t256641[] = {Value(0.0)}; invoke(t256640, NM(437), SITE(165609), t256641, uint32_t(1)); }); }), TX(14088), ((rx_107962 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256643 = ((rx_107962 < 0.0) ? get(f3_107860, NM(3869), SITE(165610)) : Value(({ double t256642 = (num(w_107854) - ((less(get(t_107850, NM(1913), SITE(165611)), Value(2.0), 2) && less(pos_107859, Value(40.0), 0)) ? (truthy(wide4_107861) ? 70.0 : 90.0) : 0.0)); (t256642 - num(get(f3_107860, NM(1680), SITE(165612)))); }))); (num(t256643) - num((truthy(get(mo_107880, NM(220), SITE(165614))) ? get(mo_107880, NM(557), SITE(165613)) : Value(0.0)))); })), Value(({ double t256644 = (num(element(lane3_107893, 0.0)) - 8.0); (t256644 - num((truthy(get(mo_107880, NM(220), SITE(165616))) ? get(mo_107880, NM(558), SITE(165615)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(165617))}; invoke(t256638, NM(39), SITE(165618), t256639, uint32_t(5)); }); });
} else {
(void)({ const Value t256645 = x_107853; ({ const Value t256646[] = {glue({get(rival_107851, NM(91), SITE(165619)), TX(67), ({ const Value t256647 = Value(std::fabs((num(get(rival_107851, NM(1912), SITE(165620))) - num(pos_107859)))); ({ const Value t256648[] = {Value(0.0)}; invoke(t256647, NM(437), SITE(165621), t256648, uint32_t(1)); }); }), TX(14088), ((rx_107962 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256650 = ((rx_107962 < 0.0) ? get(f3_107860, NM(3869), SITE(165622)) : Value(({ double t256649 = (num(w_107854) - ((less(get(t_107850, NM(1913), SITE(165623)), Value(2.0), 2) && less(pos_107859, Value(40.0), 0)) ? (truthy(wide4_107861) ? 70.0 : 90.0) : 0.0)); (t256649 - num(get(f3_107860, NM(1680), SITE(165624)))); }))); (num(t256650) - num((truthy(get(mo_107880, NM(220), SITE(165626))) ? get(mo_107880, NM(557), SITE(165625)) : Value(0.0)))); })), Value(({ double t256651 = (num(element(lane3_107893, 0.0)) - 8.0); (t256651 - num((truthy(get(mo_107880, NM(220), SITE(165628))) ? get(mo_107880, NM(558), SITE(165627)) : Value(0.0)))); }))}; invoke(t256645, NM(33), SITE(165629), t256646, uint32_t(3)); }); });
}
(void)({ const Value t256652 = TX(13); set(x_107853, NM(31), t256652, SITE(165630)); t256652; });
}
}
}
}
Value v_107941 = get(self, NM(603), SITE(165631));
(void)({ const double t256653 = eye5_107890; set(self, NM(287), Value(t256653), SITE(165632)); t256653; });
(void)({ const double t256654 = k_107889; set(v_107941, NM(152), Value(t256654), SITE(165633)); t256654; });
(void)({ const Value t256655 = element(lane3_107893, 1.0); set(v_107941, NM(8), t256655, SITE(165634)); t256655; });
(void)({ const Value t256656 = w_107854; set(v_107941, NM(4), t256656, SITE(165635)); t256656; });
(void)({ const Value t256657 = h4_107855; set(v_107941, NM(140), t256657, SITE(165636)); t256657; });
(void)({ const Value t256658 = sc_107877; ({ const Value t256659[] = {x_107853, v_107941}; invoke(t256658, NM(1503), SITE(165637), t256659, uint32_t(2)); }); });
(void)({ const Value t256660 = sc_107877; ({ const Value t256661[] = {x_107853, v_107941, made(SHAPE(2518), {get(mo_107880, NM(448), SITE(165638)), get(mo_107880, NM(723), SITE(165639))})}; invoke(t256660, NM(1141), SITE(165640), t256661, uint32_t(3)); }); });
(void)({ const Value t256662 = sc_107877; ({ const Value t256663[] = {x_107853, v_107941}; invoke(t256662, NM(149), SITE(165641), t256663, uint32_t(2)); }); });
if (help_107894) {
{
(void)({ const Value t256664 = x_107853; invoke(t256664, NM(35), SITE(165642), nullptr, uint32_t(0)); });
(void)({ double t256666 = f18208(get(get(self, NM(1924), SITE(165643)), NM(103), SITE(165644)), eye5_107890, k_107889); Value t256667 = ({ Value t256665 = element(lane3_107893, 1.0); add(t256665, Value((truthy(wide4_107861) ? 15.0 : 9.0))); }); f4788(x_107853, t256666, t256667, (k_107889 * 1.1), get(self, NM(1924), SITE(165645)), undefined); });
(void)({ const Value t256668 = x_107853; invoke(t256668, NM(40), SITE(165646), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_107895)) {
(void)({ const Value t256669 = ve_107895; ({ const Value t256670[] = {Value(({ double t256671 = f18208(pos_107859, eye5_107890, k_107889); (t256671 - ((num(lengthOf(a2_107881, SITE(165647))) / 2.0) * k_107889)); })), element(lane3_107893, 1.0), Value(k_107889), lengthOf(a2_107881, SITE(165648)), Value((less(get(get(ve_107895, NM(1199), SITE(165649)), NM(66), SITE(165650)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t256669, NM(149), SITE(165651), t256670, uint32_t(5)); }); });
}
(void)({ const Value t256672 = x_107853; invoke(t256672, NM(40), SITE(165652), nullptr, uint32_t(0)); });
return Value(true);
}
// places 156996
Value w18377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108453 = c[0]; Value a2_108454 = c[1]; 
if (truthy(({ const Value t258067 = ({ const bool t258066 = ({ Value t258065 = element(a2_108454, 0.0); !equal(t258065, get(self, NM(80), SITE(166986))); }); t258066 ? Value(t258066) : get(self, NM(2427), SITE(166987)); }); truthy(t258067) ? t258067 : Value(!truthy(get(get(H7_108453, NM(1190), SITE(166988)), NM(304), SITE(166989)))); }))) {
return undefined;
}
Value age2_108455 = ({ const Value t258068 = self; ({ const Value t258069[] = {element(a2_108454, 1.0)}; invoke(t258068, NM(1240), SITE(166990), t258069, uint32_t(1)); }); });
if ((!less(age2_108455, Value(5.0), 0) || less(age2_108455, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108456 = 3.0; double n3_108457 = 0.0;
for (; ((({ double t258071 = n3_108457; less(Value(t258071), element(a2_108454, 2.0), 0); }) && (n3_108457 < 40.0)) && ({ double t258072 = (i_108456 + 6.0); less(Value(t258072), lengthOf(a2_108454, SITE(166991)), 2); })); (n3_108457 = (n3_108457 + 1.0)), (void)(i_108456 = (i_108456 + 6.0))) {
(void)({ const Value t258073 = get(H7_108453, NM(1190), SITE(166992)); ({ const Value t258074[] = {element(a2_108454, i_108456), age2_108455, made(SHAPE(2534), {({ const Value t258075 = self; ({ const Value t258076[] = {element(a2_108454, (i_108456 + 1.0))}; invoke(t258075, NM(81), SITE(166993), t258076, uint32_t(1)); }); }), ({ const Value t258077[] = {a2_108454, Value((i_108456 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5224, undefined, t258077, uint32_t(5)); }), ({ const Value t258078[] = {a2_108454, Value((i_108456 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5224, undefined, t258078, uint32_t(5)); }), ({ const Value t258079[] = {a2_108454, Value((i_108456 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5224, undefined, t258079, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108454, (i_108456 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108454, (i_108456 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108454, (i_108456 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t258073, NM(304), SITE(166994), t258074, uint32_t(3)); }); });
} }
return undefined;
}
// airOf2 157604
Value w18419(const Call& c) { Globals& G = *now_; (void)c;     Value i_108659 = c[0]; Value t258762 = c[1]; if (t258762.undef()) t258762 = i_108659; Value b_108660 = t258762; 
return Value((truthy(({ const Value t258767 = G.BIKES4_5246; ({ const Value t258768[] = {b_108660}; invoke(t258767, NM(84), SITE(167589), t258768, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t258766 = ({ Value t258764; t258764 = ({ const Value t258765 = element(G.PACE5_5226, i_108659); if (t258765.none()) goto L258763; element(t258765, 1.0); }); L258763: t258764; }); !t258766.none() ? t258766 : Value(0.35); }))) : 0.39));
}
// constructor 158293
Value w18471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_109001 = c[0]; 
(void)({ const Value t259512 = evening3_109001; set(self, NM(549), t259512, SITE(168332)); t259512; });
(void)({ const Value t259513 = get(evening3_109001, NM(60), SITE(168333)); set(self, NM(60), t259513, SITE(168334)); t259513; });
(void)({ const Value t259514 = self; invoke(t259514, NM(530), SITE(168335), nullptr, uint32_t(0)); });
return self;
}
// card 158444
Value w18489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259754 = get(self, NM(220), SITE(168585)); !truthy(t259754) ? t259754 : get(({ const Value t259753 = get(self, NM(60), SITE(168586)); invoke(t259753, NM(2539), SITE(168587), nullptr, uint32_t(0)); }), NM(610), SITE(168588)); }))) {
(void)({ const Value t259755 = get(self, NM(60), SITE(168589)); invoke(t259755, NM(3955), SITE(168590), nullptr, uint32_t(0)); });
}
return undefined;
}
// guest 158625
Value w18508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259892 = get(self, NM(760), SITE(168758)); !truthy(t259892) ? t259892 : Value(!truthy(get(get(self, NM(1396), SITE(168759)), NM(3948), SITE(168760)))); });
}
// on 158969
Value w18547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_109224 = c[0]; Value t260311 = c[1]; if (t260311.undef()) t260311 = Value(object()); Value d_109225 = t260311; 
Value k_109226 = ({ const Value t260312 = element(G.NAMES10_5333, e_109224); truthy(t260312) ? t260312 : e_109224; });
if (!truthy(({ const Value t260313 = self; invoke(t260313, NM(4006), SITE(169332), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t260314 = self; invoke(t260314, NM(501), SITE(169333), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109227 = get(self, NM(219), SITE(169334)); Value p_109228 = get(self, NM(3025), SITE(169335)); Value W9_109229 = get(self, NM(110), SITE(169336)); bool first4_109230 = !truthy(element(get(n3_109227, NM(2250), SITE(169337)), k_109226));
(void)({ const double t260315 = 1.0; put(get(n3_109227, NM(2250), SITE(169338)), k_109226, Value(t260315)); t260315; });
(void)({ const Value t260316 = get(self, NM(174), SITE(169339)); set(self, NM(4009), t260316, SITE(169340)); t260316; });
{ const Value t260317 = k_109226; int t260318 = -1; if (t260318 < 0 && equal(t260317, TX(5054))) t260318 = 0; if (t260318 < 0 && equal(t260317, TX(3026))) t260318 = 1; if (t260318 < 0 && equal(t260317, TX(5348))) t260318 = 2; if (t260318 < 0 && equal(t260317, TX(14398))) t260318 = 3; if (t260318 < 0 && equal(t260317, TX(149))) t260318 = 4; if (t260318 < 0 && equal(t260317, TX(57))) t260318 = 5; if (t260318 < 0 && equal(t260317, TX(3503))) t260318 = 6; if (t260318 < 0 && equal(t260317, TX(14399))) t260318 = 7; if (t260318 < 0 && equal(t260317, TX(4828))) t260318 = 8; if (t260318 < 0 && equal(t260317, TX(14400))) t260318 = 9; if (t260318 < 0 && equal(t260317, TX(14401))) t260318 = 10; if (t260318 < 0 && equal(t260317, TX(14402))) t260318 = 11; if (t260318 < 0 && equal(t260317, TX(3365))) t260318 = 12; if (t260318 < 0 && equal(t260317, TX(14403))) t260318 = 13; if (t260318 < 0 && equal(t260317, TX(2875))) t260318 = 14; if (t260318 < 0 && equal(t260317, TX(4699))) t260318 = 15; if (t260318 < 0 && equal(t260317, TX(3005))) t260318 = 16; if (t260318 < 0 && equal(t260317, TX(14404))) t260318 = 17; if (t260318 < 0 && equal(t260317, TX(2935))) t260318 = 18; if (t260318 < 0 && equal(t260317, TX(5346))) t260318 = 19; if (t260318 < 0 && equal(t260317, TX(12665))) t260318 = 20; if (t260318 < 0 && equal(t260317, TX(14405))) t260318 = 21; if (t260318 < 0 && equal(t260317, TX(501))) t260318 = 22; if (t260318 < 0 && equal(t260317, TX(5479))) t260318 = 23; if (t260318 < 0 && equal(t260317, TX(5064))) t260318 = 24; if (t260318 < 0 && equal(t260317, TX(13563))) t260318 = 25; if (t260318 < 0 && equal(t260317, TX(3020))) t260318 = 26; if (t260318 < 0 && equal(t260317, TX(14406))) t260318 = 27; switch (t260318) {
case 0: {
{
Value stay_109231 = ({ const Value t260319[] = {({ Arr* t260320 = array(2); spread(t260320, ({ const Value t260321 = get(self, NM(1478), SITE(169341)); ({ const Value t260322[] = {Value(function(w18548, "", 1, {}, 2))}; invoke(t260321, NM(16), SITE(169342), t260322, uint32_t(1)); }); })); spread(t260320, ({ const Value t260323 = get(self, NM(142), SITE(169343)); ({ const Value t260324[] = {Value(function(w18549, "", 1, {}, 2))}; invoke(t260323, NM(16), SITE(169344), t260324, uint32_t(1)); }); })); Value{t260320}; })}; construct(global(NM(306), SITE(169345)), t260319, uint32_t(1)); });
(void)({ const Value t260332 = ({ const Value t260325 = global(NM(50), SITE(169346)); ({ const Value t260326[] = {({ const Value t260330 = ({ const Value t260327 = global(NM(50), SITE(169347)); ({ const Value t260328[] = {({ const Value t260329 = get(self, NM(801), SITE(169348)); truthy(t260329) ? t260329 : Value(object()); })}; invoke(t260327, NM(71), SITE(169349), t260328, uint32_t(1)); }); }); ({ const Value t260331[] = {Value(function(w18550, "", 1, {stay_109231}, 2))}; invoke(t260330, NM(70), SITE(169350), t260331, uint32_t(1)); }); })}; invoke(t260325, NM(1384), SITE(169351), t260326, uint32_t(1)); }); }); set(self, NM(801), t260332, SITE(169352)); t260332; });
}
(void)({ const Value t260333 = self; invoke(t260333, NM(1760), SITE(169353), nullptr, uint32_t(0)); });
(void)({ const Value t260334 = self; invoke(t260334, NM(805), SITE(169354), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_109230 && ({ Value t260335 = get(self, NM(2874), SITE(169355)); equal(t260335, Value(G.READY2_5319)); })) && less(get(self, NM(4008), SITE(169356)), Value(0.75), 1))) {
{
(void)({ const Value t260336 = self; ({ const Value t260337[] = {Value(0.12)}; invoke(t260336, NM(3671), SITE(169357), t260337, uint32_t(1)); }); });
(void)({ const Value t260338 = self; ({ const Value t260339[] = {Value(0.3), Value(0.0), listed({TX(1672), TX(14407), TX(1428)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260338, NM(4010), SITE(169358), t260339, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_109230 && ({ Value t260340 = get(self, NM(2874), SITE(169359)); equal(t260340, Value(G.RUN5_5321)); }))) {
{
(void)({ const Value t260341 = self; ({ const Value t260342[] = {Value(0.25)}; invoke(t260341, NM(3671), SITE(169360), t260342, uint32_t(1)); }); });
(void)({ const Value t260343 = self; ({ const Value t260344[] = {Value(1.0), listed({TX(14408), TX(1236)}), made(SHAPE(2566), {Value(0.5), Value(true)})}; invoke(t260343, NM(3044), SITE(169361), t260344, uint32_t(3)); }); });
(void)({ const Value t260345 = self; ({ const Value t260346[] = {Value(0.7), Value(1.0), TX(14409), made(SHAPE(2567), {Value(0.9)})}; invoke(t260345, NM(4010), SITE(169362), t260346, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t260347 = 1.0; set(self, NM(3997), Value(t260347), SITE(169363)); t260347; });
(void)({ const Value t260348 = self; ({ const Value t260349[] = {Value(3.0), Value(0.9)}; invoke(t260348, NM(2348), SITE(169364), t260349, uint32_t(2)); }); });
if (first4_109230) {
(void)({ const Value t260350 = self; ({ const Value t260351[] = {Value(0.45), Value(0.0), TX(14410), made(SHAPE(2568), {Value(0.5), Value(true)})}; invoke(t260350, NM(4010), SITE(169365), t260351, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t260352 = 1.0; set(self, NM(3997), Value(t260352), SITE(169366)); t260352; });
(void)({ const Value t260353 = self; ({ const Value t260354[] = {Value(1.0), Value(0.5)}; invoke(t260353, NM(2348), SITE(169367), t260354, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t260355 = self; invoke(t260355, NM(1973), SITE(169368), nullptr, uint32_t(0)); });
(void)({ const double t260356 = 0.0; set(self, NM(3997), Value(t260356), SITE(169369)); t260356; });
(void)({ const Value t260357 = self; ({ const Value t260358[] = {Value(0.3)}; invoke(t260357, NM(3671), SITE(169370), t260358, uint32_t(1)); }); });
(void)({ const Value t260359 = get(self, NM(174), SITE(169371)); set(n3_109227, NM(4012), t260359, SITE(169372)); t260359; });
(void)({ const Value t260360 = self; ({ const Value t260361[] = {Value(0.3), Value(1.0), TX(2896), made(SHAPE(2567), {Value(0.25)})}; invoke(t260360, NM(4010), SITE(169373), t260361, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t260362 = self; invoke(t260362, NM(1973), SITE(169374), nullptr, uint32_t(0)); });
(void)({ const double t260363 = 0.0; set(self, NM(3997), Value(t260363), SITE(169375)); t260363; });
({ const Value t260364 = p_109228; const Value t260366 = get(t260364, NM(3999), SITE(169376)); const double t260367 = (num(t260366) + 1.0); set(t260364, NM(3999), Value(t260367), SITE(169377)); t260367; });
(void)({ const Value t260368 = self; ({ const Value t260369[] = {Value(0.2)}; invoke(t260368, NM(3671), SITE(169378), t260369, uint32_t(1)); }); });
(void)({ const Value t260370 = self; ({ const Value t260371[] = {Value(1.0), (less(get(p_109228, NM(3999), SITE(169379)), Value(2.0), 1) ? listed({TX(1179), TX(14411)}) : listed({TX(14411), TX(14408), TX(14412)})), made(SHAPE(2565), {Value(0.5)})}; invoke(t260370, NM(3044), SITE(169380), t260371, uint32_t(3)); }); });
(void)({ const Value t260372 = self; ({ const Value t260373[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2567), {add(Value(1.1), ({ const Value t260374 = self; invoke(t260374, NM(1387), SITE(169381), nullptr, uint32_t(0)); }))})}; invoke(t260372, NM(4010), SITE(169382), t260373, uint32_t(4)); }); });
if (less(get(p_109228, NM(3999), SITE(169383)), Value(1.0), 1)) {
(void)({ const Value t260375 = self; ({ const Value t260376[] = {Value((0.4 + (num(W9_109229) * 0.5))), Value(1.0), (less(W9_109229, Value(0.6), 1) ? listed({TX(14413), TX(1179)}) : TX(1179)), made(SHAPE(2569), {Value(1.6), Value(0.4)})}; invoke(t260375, NM(4010), SITE(169384), t260376, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_109230) {
{
(void)({ const Value t260377 = self; ({ const Value t260378[] = {Value(0.1)}; invoke(t260377, NM(3671), SITE(169385), t260378, uint32_t(1)); }); });
(void)({ const Value t260379 = self; ({ const Value t260380[] = {Value(0.75), Value(1.0), listed({TX(14408), TX(14411)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t260379, NM(4010), SITE(169386), t260380, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_109230) {
(void)({ const Value t260381 = self; ({ const Value t260382[] = {Value(0.3), Value(1.0), listed({TX(14411), TX(14408), TX(1179)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260381, NM(4010), SITE(169387), t260382, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_109230) {
(void)({ const Value t260383 = self; ({ const Value t260384[] = {Value(0.3), Value(1.0), TX(14408), made(SHAPE(2565), {Value(0.3)})}; invoke(t260383, NM(4010), SITE(169388), t260384, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_109230 && ({ Value t260385 = get(self, NM(2874), SITE(169389)); equal(t260385, Value(G.RUN5_5321)); }))) {
(void)({ const Value t260386 = self; ({ const Value t260387[] = {Value(0.3), Value(1.0), listed({TX(14408), TX(1236)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260386, NM(4010), SITE(169390), t260387, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_109230) {
(void)({ const Value t260388 = self; ({ const Value t260389[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4013), SITE(169391))) ? TX(1179) : listed({TX(14408), TX(1179), TX(1236)})), made(SHAPE(2565), {Value(0.3)})}; invoke(t260388, NM(4010), SITE(169392), t260389, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_109230) {
(void)({ const Value t260390 = self; ({ const Value t260391[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2565), {Value(0.3)})}; invoke(t260390, NM(4010), SITE(169393), t260391, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t260392 = self; ({ const Value t260393[] = {Value(2.0), TX(1440), made(SHAPE(2565), {Value(0.8)})}; invoke(t260392, NM(3044), SITE(169394), t260393, uint32_t(3)); }); });
(void)({ const Value t260394 = self; ({ const Value t260395[] = {Value(0.5), Value(2.0), TX(14414), made(SHAPE(2567), {Value(0.9)})}; invoke(t260394, NM(4010), SITE(169395), t260395, uint32_t(4)); }); });
(void)({ const Value t260396 = self; ({ const Value t260397[] = {Value(0.3)}; invoke(t260396, NM(3671), SITE(169396), t260397, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t260398 = self; ({ const Value t260399[] = {Value(0.6), Value(1.0), listed({TX(14411), TX(14412)}), made(SHAPE(2565), {Value(0.4)})}; invoke(t260398, NM(4010), SITE(169397), t260399, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t260400 = self; ({ const Value t260401[] = {Value(2.0), Value(0.3)}; invoke(t260400, NM(2348), SITE(169398), t260401, uint32_t(2)); }); });
(void)({ const Value t260402 = self; ({ const Value t260403[] = {Value(3.0), listed({TX(1440), TX(14408)}), made(SHAPE(2566), {Value(0.9), Value(true)})}; invoke(t260402, NM(3044), SITE(169399), t260403, uint32_t(3)); }); });
(void)({ const Value t260404 = self; ({ const Value t260405[] = {Value(0.7), Value(2.0), listed({TX(14411), TX(14412)}), made(SHAPE(2569), {Value(2.2), Value(0.7)})}; invoke(t260404, NM(4010), SITE(169400), t260405, uint32_t(4)); }); });
(void)({ const Value t260406 = self; ({ const Value t260407[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2567), {Value(3.0)})}; invoke(t260406, NM(4010), SITE(169401), t260407, uint32_t(4)); }); });
(void)({ const double t260408 = 0.75; set(self, NM(3996), Value(t260408), SITE(169402)); t260408; });
(void)({ const bool t260409 = true; set(n3_109227, NM(2161), Value(t260409), SITE(169403)); t260409; });
break;
}
case 16: {
(void)({ const Value t260410 = self; ({ const Value t260411[] = {Value(1.0), Value(0.4)}; invoke(t260410, NM(2348), SITE(169404), t260411, uint32_t(2)); }); });
(void)({ const Value t260412 = self; ({ const Value t260413[] = {Value(2.0), listed({TX(14411), TX(14408), TX(14412)}), made(SHAPE(2565), {Value(0.6)})}; invoke(t260412, NM(3044), SITE(169405), t260413, uint32_t(3)); }); });
(void)({ const Value t260414 = self; ({ const Value t260415[] = {Value(0.3), Value(2.0), TX(14415), made(SHAPE(2567), {Value(1.4)})}; invoke(t260414, NM(4010), SITE(169406), t260415, uint32_t(4)); }); });
(void)({ const bool t260416 = true; set(n3_109227, NM(2161), Value(t260416), SITE(169407)); t260416; });
break;
}
case 17: {
(void)({ const Value t260417 = self; ({ const Value t260418[] = {Value(2.0), Value(0.3)}; invoke(t260417, NM(2348), SITE(169408), t260418, uint32_t(2)); }); });
(void)({ const Value t260419 = self; ({ const Value t260420[] = {Value(3.0), TX(1440), made(SHAPE(2566), {Value(1.0), Value(true)})}; invoke(t260419, NM(3044), SITE(169409), t260420, uint32_t(3)); }); });
(void)({ const Value t260421 = self; ({ const Value t260422[] = {Value(0.5), Value(2.0), TX(14408), made(SHAPE(2569), {Value(1.3), Value(0.7)})}; invoke(t260421, NM(4010), SITE(169410), t260422, uint32_t(4)); }); });
(void)({ const Value t260423 = self; ({ const Value t260424[] = {Value(0.5), Value(2.0), TX(14414), made(SHAPE(2567), {Value(0.8)})}; invoke(t260423, NM(4010), SITE(169411), t260424, uint32_t(4)); }); });
(void)({ const double t260425 = 0.8; set(self, NM(3996), Value(t260425), SITE(169412)); t260425; });
(void)({ const bool t260426 = true; set(n3_109227, NM(1164), Value(t260426), SITE(169413)); t260426; });
break;
}
case 18: {
(void)({ const bool t260427 = true; set(n3_109227, NM(1322), Value(t260427), SITE(169414)); t260427; });
(void)({ const bool t260429 = ({ const bool t260428 = false; set(n3_109227, NM(4014), Value(t260428), SITE(169415)); t260428; }); set(n3_109227, NM(2638), Value(t260429), SITE(169416)); t260429; });
if (truthy(get(get(n3_109227, NM(2250), SITE(169417)), NM(2209), SITE(169418)))) {
{
(void)({ const Value t260430 = self; invoke(t260430, NM(1451), SITE(169419), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t260431 = self; ({ const Value t260432[] = {Value(2.0), Value(0.4)}; invoke(t260431, NM(2348), SITE(169420), t260432, uint32_t(2)); }); });
(void)({ const Value t260433 = self; ({ const Value t260434[] = {Value(3.0), TX(1440), made(SHAPE(2565), {Value(0.8)})}; invoke(t260433, NM(3044), SITE(169421), t260434, uint32_t(3)); }); });
(void)({ const Value t260435 = self; ({ const Value t260436[] = {Value(0.8), Value(3.0), TX(14414), made(SHAPE(2567), {Value((1.3 + (0.8 * num(({ const Value t260437 = self; invoke(t260437, NM(1387), SITE(169422), nullptr, uint32_t(0)); })))))})}; invoke(t260435, NM(4010), SITE(169423), t260436, uint32_t(4)); }); });
(void)({ const Value t260438 = self; ({ const Value t260439[] = {Value(0.7), Value(3.0), TX(14416), made(SHAPE(2567), {Value((4.0 + (2.0 * num(({ const Value t260440 = self; invoke(t260440, NM(1387), SITE(169424), nullptr, uint32_t(0)); })))))})}; invoke(t260438, NM(4010), SITE(169425), t260439, uint32_t(4)); }); });
(void)({ const double t260441 = 0.5; set(self, NM(3996), Value(t260441), SITE(169426)); t260441; });
(void)({ const bool t260442 = true; set(n3_109227, NM(1164), Value(t260442), SITE(169427)); t260442; });
(void)({ const Value t260443 = self; invoke(t260443, NM(4015), SITE(169428), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t260444 = self; invoke(t260444, NM(2638), SITE(169429), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t260445 = self; invoke(t260445, NM(4016), SITE(169430), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t260446 = p_109228; const Value t260448 = get(t260446, NM(4001), SITE(169431)); const double t260449 = (num(t260448) + 1.0); set(t260446, NM(4001), Value(t260449), SITE(169432)); t260449; });
(void)({ const Value t260450 = self; ({ const Value t260451[] = {Value(1.0), (less(get(p_109228, NM(4001), SITE(169433)), Value(1.0), 1) ? TX(1179) : listed({TX(14412), TX(14411), TX(1179)})), made(SHAPE(2565), {Value(0.4)})}; invoke(t260450, NM(3044), SITE(169434), t260451, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t260452 = self; invoke(t260452, NM(4017), SITE(169435), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t260453 = get(self, NM(174), SITE(169436)); set(n3_109227, NM(159), t260453, SITE(169437)); t260453; });
(void)({ const Value t260454 = get(d_109225, NM(60), SITE(169438)); set(n3_109227, NM(2104), t260454, SITE(169439)); t260454; });
(void)({ const Value t260455 = get(d_109225, NM(129), SITE(169440)); set(n3_109227, NM(2023), t260455, SITE(169441)); t260455; });
break;
}
case 24: {
(void)({ const Value t260456 = self; ({ const Value t260457[] = {d_109225}; invoke(t260456, NM(4018), SITE(169442), t260457, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t260458 = self; ({ const Value t260459[] = {({ const Value t260461 = ({ const Value t260460 = get(d_109225, NM(60), SITE(169443)); !t260460.none() ? t260460 : get(d_109225, NM(1992), SITE(169444)); }); !t260461.none() ? t260461 : Value(100.0); })}; invoke(t260458, NM(4019), SITE(169445), t260459, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t260462 = self; ({ const Value t260463[] = {d_109225}; invoke(t260462, NM(4020), SITE(169446), t260463, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t260464 = self; ({ const Value t260465[] = {({ const Value t260466 = get(d_109225, NM(129), SITE(169447)); !t260466.none() ? t260466 : Value(99.0); })}; invoke(t260464, NM(4021), SITE(169448), t260465, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 159268
Value w18562(const Call& c) { (void)c;     Value p_109263 = c[0]; 
return Value(less(get(p_109263, NM(4022), SITE(169635)), Value(1.0), 1));
}
// function 159941
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value e_109566 = c[0]; 
return Value((({ double t261956 = ({ Value t261953 = ({ Value t261949 = ({ const Value t261946 = e_109566; ({ const Value t261947[] = {TX(600)}; invoke(t261946, NM(81), SITE(170801), t261947, uint32_t(1)); }); }); add(t261949, Value((0.35 * num(({ const Value t261948[] = {e_109566, TX(6778), TX(2213)}; call(G.at16_5343, undefined, t261948, uint32_t(3)); }))))); }); (num(t261953) * num(({ Value t261952 = ({ const Value t261950 = e_109566; ({ const Value t261951[] = {Value((-6.0)), Value(0.0)}; invoke(t261950, NM(651), SITE(170802), t261951, uint32_t(2)); }); }); add(t261952, Value((0.2 * num(get(e_109566, NM(607), SITE(170803)))))); }))); }); (t261956 * num(({ const Value t261954 = e_109566; ({ const Value t261955[] = {Value(60.0), Value(165.0)}; invoke(t261954, NM(678), SITE(170804), t261955, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159979
Value w18704(const Call& c) { (void)c;     Value e_109601 = c[0]; 
return Value((({ Value t262228 = ({ const Value t262224 = e_109601; ({ const Value t262225[] = {TX(2238), TX(492), TX(14445)}; invoke(t262224, NM(81), SITE(170936), t262225, uint32_t(3)); }); }); (num(t262228) * num(({ const Value t262226 = e_109601; ({ const Value t262227[] = {Value(0.0), Value(5.0)}; invoke(t262226, NM(651), SITE(170937), t262227, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160034
Value w18755(const Call& c) { (void)c;     Value e_109652 = c[0]; 
return Value((({ double t262531 = ({ Value t262528 = ({ const Value t262523 = e_109652; ({ const Value t262524[] = {TX(2054), TX(496)}; invoke(t262523, NM(81), SITE(171082), t262524, uint32_t(2)); }); }); (num(t262528) * num(({ Value t262527 = ({ double t262526 = ({ double t262525 = (num(get(e_109652, NM(4076), SITE(171083))) * 1.4); (t262525 + (0.6 * num(get(e_109652, NM(576), SITE(171084))))); }); add(Value(t262526), get(e_109652, NM(426), SITE(171085))); }); add(t262527, Value((0.4 * num(get(e_109652, NM(607), SITE(171086)))))); }))); }); (t262531 * num(({ const Value t262529 = e_109652; ({ const Value t262530[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t262529, NM(678), SITE(171087), t262530, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160044
Value w18764(const Call& c) { (void)c;     Value e_109661 = c[0]; 
return Value((({ double t262604 = ({ Value t262601 = ({ const Value t262597 = e_109661; ({ const Value t262598[] = {TX(3653)}; invoke(t262597, NM(81), SITE(171118), t262598, uint32_t(1)); }); }); (num(t262601) * num(({ const Value t262599 = e_109661; ({ const Value t262600[] = {Value((-3.0)), Value(2.0)}; invoke(t262599, NM(651), SITE(171119), t262600, uint32_t(2)); }); }))); }); (t262604 * num(({ const Value t262602 = e_109661; ({ const Value t262603[] = {Value(52.0), Value(196.0)}; invoke(t262602, NM(678), SITE(171120), t262603, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160112
Value w18828(const Call& c) { Globals& G = *now_; (void)c;     Value e_109725 = c[0]; 
return Value((({ double t263092 = ({ Value t263091 = ({ const Value t263089 = get(e_109725, NM(1748), SITE(171337)); truthy(t263089) ? t263089 : ({ const Value t263088[] = {e_109725, TX(2213), TX(11664)}; call(G.at16_5343, undefined, t263088, uint32_t(3)); }); }); (num(t263091) * num(({ const Value t263090[] = {get(e_109725, NM(578), SITE(171338)), Value(1.0), Value(4.0)}; call(G.up3_5341, undefined, t263090, uint32_t(3)); }))); }); (t263092 * double(less(get(e_109725, NM(490), SITE(171339)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160297
Value w18951(const Call& c) { (void)c;     Value e_109856 = c[0]; 
return Value((({ Value t263789 = ({ const Value t263785 = e_109856; ({ const Value t263786[] = {TX(34)}; invoke(t263785, NM(81), SITE(171697), t263786, uint32_t(1)); }); }); (num(t263789) * ({ double t263788 = (num(get(e_109856, NM(4076), SITE(171698))) * 1.8); (t263788 + ({ double t263787 = (0.5 * num(get(e_109856, NM(4077), SITE(171699)))); (t263787 * num(get(e_109856, NM(576), SITE(171700)))); })); })); }) * 1.2));
}
// function 160323
Value w18974(const Call& c) { (void)c;     Value e_109879 = c[0]; 
return Value((({ Value t263953 = ({ const Value t263949 = e_109879; ({ const Value t263950[] = {TX(646)}; invoke(t263949, NM(81), SITE(171794), t263950, uint32_t(1)); }); }); (num(t263953) * num(({ const Value t263951 = e_109879; ({ const Value t263952[] = {Value((-3.0)), Value(1.0)}; invoke(t263951, NM(651), SITE(171795), t263952, uint32_t(2)); }); }))); }) * 1.6));
}
// cools 160837
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110169 = c[0]; Value dt_110170 = c[1]; 
Value t_110171 = get(self, NM(174), SITE(172798));
if (truthy(get(o_110169, NM(2542), SITE(172799)))) {
{
(void)({ const double t265155 = Jmin(1.0, num(({ Value t265154 = ({ const Value t265153 = get(self, NM(457), SITE(172800)); truthy(t265153) ? t265153 : Value(0.0); }); add(t265154, Value((num(dt_110170) / 90.0))); }))); set(self, NM(457), Value(t265155), SITE(172801)); t265155; });
(void)({ const Value t265158 = ({ Value t265157 = add(t_110171, Value(7.0)); add(t265157, Value((6.0 * num(({ const Value t265156 = self; invoke(t265156, NM(1387), SITE(172802), nullptr, uint32_t(0)); }))))); }); set(self, NM(4105), t265158, SITE(172803)); t265158; });
return undefined;
}
}
if (!less(get(self, NM(457), SITE(172804)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t265160 = Jmax(0.0, ({ Value t265159 = get(self, NM(457), SITE(172805)); (num(t265159) - (num(dt_110170) / 190.0)); })); set(self, NM(457), Value(t265160), SITE(172806)); t265160; });
if (((less(get(self, NM(780), SITE(172807)), Value(2.0), 0) || less(get(self, NM(457), SITE(172808)), Value(0.12), 0)) || less(t_110171, ({ const Value t265161 = get(self, NM(4105), SITE(172809)); !t265161.none() ? t265161 : Value(0.0); }), 0))) {
return undefined;
}
Value k_110172 = ({ Value t265164 = ({ const Value t265162 = self; ({ const Value t265163[] = {TX(14495)}; invoke(t265162, NM(4101), SITE(172810), t265163, uint32_t(1)); }); }); element(t265164, (less(get(self, NM(457), SITE(172811)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t265168 = ({ Value t265167 = add(t_110171, Value(15.0)); add(t265167, Value(({ double t265166 = (30.0 * (1.0 - num(get(self, NM(457), SITE(172812))))); (t265166 * num(add(Value(1.0), ({ const Value t265165 = self; invoke(t265165, NM(1387), SITE(172813), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4105), t265168, SITE(172814)); t265168; });
if (truthy(k_110172)) {
{
(void)({ Value t265170; t265170 = ({ const Value t265171 = get(self, NM(171), SITE(172815)); const Value t265172 = get(t265171, NM(4035), SITE(172816)); if (t265172.none()) goto L265169; ({ const Value t265173[] = {k_110172, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(457), SITE(172817)))))))}; call(t265172, t265171, t265173, uint32_t(2)); }); }); L265169: t265170; });
(void)({ Value t265175; t265175 = ({ const Value t265176 = self; const Value t265177 = get(t265176, NM(2103), SITE(172818)); if (t265177.none()) goto L265174; ({ const Value t265178[] = {made(SHAPE(2603), {t_110171, k_110172})}; call(t265177, t265176, t265178, uint32_t(1)); }); }); L265174: t265175; });
}
}
return undefined;
}
// warm 161077
Value w19103(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_110256 = c[0]; 
return ({ const Value t265502 = self; ({ const Value t265503[] = {L5_110256}; invoke(t265502, NM(766), SITE(173154), t265503, uint32_t(1)); }); });
}
// db3 162138
Value w19208(const Call& c) { (void)c;     Value v_110732 = c[0]; 
return Value(Jpow(10.0, (num(v_110732) / 20.0)));
}
// at19 162484
Value f19259(Value f3_110873) { 
return ({ const Value t267678[] = {add(TX(14550), f3_110873), TX(13946)}; construct(global(NM(3572), SITE(175215)), t267678, uint32_t(2)); });
}
// open11 162504
static Sleeper g19262(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_110871 = c.fn->held_()[0]; const Value on14_110867 = c.fn->held_()[1]; const Value more8_110870 = c.fn->held_()[2]; Value who3_110891 = c[0]; Value name_110892 = c[1]; 
Value j_110893 = (co_await Wait{({ const Value t267708[] = {f19259(add(name_110892, TX(14551)))}; call(global(NM(1325), SITE(175229)), undefined, t267708, uint32_t(1)); })});
if (!truthy(get(j_110893, NM(1332), SITE(175230)))) {
co_return undefined;
}
Value d_110894 = (co_await Wait{({ const Value t267709 = j_110893; invoke(t267709, NM(1333), SITE(175231), nullptr, uint32_t(0)); })}); Value files_110895 = ({ const Value t267710 = get(d_110894, NM(798), SITE(175232)); truthy(t267710) ? t267710 : listed({add(name_110892, TX(14428))}); }); Value all6_110896 = ({ const Value t267711 = global(NM(50), SITE(175233)); ({ const Value t267712[] = {({ const Value t267713 = get(d_110894, NM(3991), SITE(175234)); truthy(t267713) ? t267713 : d_110894; })}; invoke(t267711, NM(71), SITE(175235), t267712, uint32_t(1)); }); });
for (Walk t267714(all6_110896); t267714.next();) { const Value t267715 = listOf(t267714.now()); Value id_110900 = element(t267715, 0.0); Value c2_110901 = element(t267715, 1.0);
(void)({ const Value t267723 = ({ const Value t267717 = get(self, NM(292), SITE(175236)); const Value t267718 = add(who3_110891, ({ const Value t267719 = id_110900; ({ const Value t267720[] = {Value(0.0), ({ const Value t267721 = id_110900; ({ const Value t267722[] = {TX(2883)}; invoke(t267721, NM(230), SITE(175237), t267722, uint32_t(1)); }); })}; invoke(t267719, NM(74), SITE(175238), t267720, uint32_t(2)); }); })); Value t267716 = element(t267717, t267718); if (!truthy(t267716)) { t267716 = Value(array()); put(t267717, t267718, t267716); } t267716; }); ({ const Value t267724[] = {({ const Value t267725 = element(c2_110901, 4.0); !t267725.none() ? t267725 : Value(0.2); })}; invoke(t267723, NM(2), SITE(175239), t267724, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t267726[] = {who3_110891, element(files_110895, 0.0), f19263(Value(0.0), all6_110896), ({ const Value t267727 = get(d_110894, NM(1720), SITE(175240)); truthy(t267727) ? t267727 : Value(24000.0); })}; call(take3_110871, undefined, t267726, uint32_t(4)); })});
for (Walk t267728(({ const Value t267729 = get(d_110894, NM(1833), SITE(175241)); truthy(t267729) ? t267729 : Value(array()); })); t267728.next();) { Value n3_110902 = t267728.now();
if (truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267732 = ({ const Value t267730[] = {who3_110891, element(files_110895, n3_110902), f19263(n3_110902, all6_110896), ({ const Value t267731 = get(d_110894, NM(1720), SITE(175242)); truthy(t267731) ? t267731 : Value(24000.0); })}; call(take3_110871, undefined, t267730, uint32_t(4)); }); ({ const Value t267733[] = {Value(function(w19265, "", 1, {files_110895, n3_110902}, 2))}; invoke(t267732, NM(2829), SITE(175243), t267733, uint32_t(1)); }); })});
}
}
(void)({ const Value t267736 = ({ const Value t267734 = files_110895; ({ const Value t267735[] = {Value(1.0)}; invoke(t267734, NM(74), SITE(175244), t267735, uint32_t(1)); }); }); ({ const Value t267737[] = {Value(function(w19266, "", 2, {d_110894, more8_110870, who3_110891, all6_110896}, 2))}; invoke(t267736, NM(21), SITE(175245), t267737, uint32_t(1)); }); });
co_return undefined;
}
Value w19262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162747
Value w19341(const Call& c) { (void)c;     Value x_111098 = c[0]; 
return (equal(Value(kindOf(x_111098)), TX(523)) ? add(TX(12239), x_111098) : x_111098);
}
// event 162866
Value w19352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111117 = c[0]; Value a2_111118 = c[1]; Value b_111119 = c[2]; 
(void)({ const Value t268322 = get(self, NM(2216), SITE(175679)); ({ const Value t268323[] = {e_111117, a2_111118, b_111119}; invoke(t268322, NM(2254), SITE(175680), t268323, uint32_t(3)); }); });
return undefined;
}
// function 163432
Value w19392(const Call& c) { (void)c;     Value q2_111380 = c[0]; 
return Value(less(element(q2_111380, 0.0), Value(300.0), 1));
}
// only 164084
Value w19428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270001 = ({ Value t269999; t269999 = ({ const Value t270000 = get(self, NM(3098), SITE(177105)); if (t270000.none()) goto L269998; get(t270000, NM(1454), SITE(177106)); }); L269998: t269999; }); !t270001.none() ? t270001 : null; });
}
// seen4 164714
bool f19527(Value a2_112181, Value b_112182, Value box11_112159, Value right2_112160, Value K2_112157, Value s2_112161, Value k_112156) { 
return (({ Value t271232 = f19524(b_112182, box11_112159, K2_112157, s2_112161, k_112156); less(t271232, get(box11_112159, NM(7), SITE(178163)), 1); }) && less(f19524(a2_112181, box11_112159, K2_112157, s2_112161, k_112156), right2_112160, 0));
}
// near11 164874
Value w19548(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112271 = c[0]; 
return (less(m3_112271, Value((truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t271349 = ({ const Value t271348[] = {m3_112271}; call(G.far6_5452, undefined, t271348, uint32_t(1)); }); ({ const Value t271350[] = {Value(1.0)}; invoke(t271349, NM(437), SITE(178237), t271350, uint32_t(1)); }); }), TX(67), call(G.LEN_5453, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112271) * 1.0936) / 10.0)) * 10.0)), TX(14634)}) : glue({Value((Jround((num(m3_112271) / 10.0)) * 10.0)), TX(1964)})));
}
// function 164964
Value w19561(const Call& c) { (void)c;   const Value to2_112304 = c.fn->held_()[0]; const Value x_112278 = c.fn->held_()[1];  Value q2_112319 = c[0]; Value i_112320 = c[1]; 
const Value t271411 = listOf(({ const Value t271410[] = {q2_112319}; call(to2_112304, undefined, t271410, uint32_t(1)); })); Value u_112321 = element(t271411, 0.0); Value v_112322 = element(t271411, 1.0);
if (truthy(i_112320)) {
(void)({ const Value t271412 = x_112278; ({ const Value t271413[] = {u_112321, v_112322}; invoke(t271412, NM(276), SITE(178279), t271413, uint32_t(2)); }); });
} else {
(void)({ const Value t271414 = x_112278; ({ const Value t271415[] = {u_112321, v_112322}; invoke(t271414, NM(326), SITE(178280), t271415, uint32_t(2)); }); });
}
return undefined;
}
// function 165475
Value w19600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112432 = c.fn->held_()[0];  Value q2_112467 = c[0]; 
return Value(({ double t271860 = std::fabs((num(s2_112432) - num(get(q2_112467, NM(103), SITE(178814))))); less(Value(t271860), add(get(G.STOP_1480, NM(123), SITE(178815)), Value(5.0)), 2); }));
}
// ease16 167038
Value w19704(const Call& c) { Globals& G = *now_; (void)c;     Value x_113070 = c[0]; Value a2_113071 = c[1]; Value b_113072 = c[2]; 
(void)(x_113070 = ({ const Value t273907[] = {Value(({ double t273908 = (num(x_113070) - num(a2_113071)); (t273908 / (num(b_113072) - num(a2_113071))); }))}; call(G.clamp34_5537, undefined, t273907, uint32_t(1)); }));
return Value(({ double t273910 = ({ Value t273909 = x_113070; (num(t273909) * num(x_113070)); }); (t273910 * (3.0 - (2.0 * num(x_113070)))); }));
}
// step 167773
Value w19783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113291 = c[0]; Value dt_113292 = c[1]; 
(void)({ const Value t274840 = self; invoke(t274840, NM(818), SITE(181804), nullptr, uint32_t(0)); });
if (truthy(({ const Value t274844 = ({ const bool t274841 = !truthy(get(self, NM(1850), SITE(181805))); !t274841 ? Value(t274841) : get(self, NM(1600), SITE(181806)); }); !truthy(t274844) ? t274844 : Value(!truthy(({ const Value t274842 = get(self, NM(1600), SITE(181807)); ({ const Value t274843[] = {dt_113292}; invoke(t274842, NM(723), SITE(181808), t274843, uint32_t(1)); }); }))); }))) {
(void)({ const Value t274845 = self; invoke(t274845, NM(2591), SITE(181809), nullptr, uint32_t(0)); });
}
(void)({ const Value t274846 = self; invoke(t274846, NM(137), SITE(181810), nullptr, uint32_t(0)); });
if (truthy(({ const Value t274848 = get(self, NM(659), SITE(181811)); !truthy(t274848) ? t274848 : Value(({ Value t274847 = get(self, NM(2250), SITE(181812)); !equal(t274847, get(self, NM(80), SITE(181813))); })); }))) {
{
(void)({ const Value t274849 = get(self, NM(80), SITE(181814)); set(self, NM(2250), t274849, SITE(181815)); t274849; });
Value n3_113310 = get(self, NM(659), SITE(181816));
(void)({ const Value t274850[] = {({ const Value t274856 = ({ const Value t274855 = element(n3_113310, ({ Value t274852; t274852 = ({ const Value t274854 = get(({ Value t274853 = G.LANDS2_4141; element(t274853, get(get(self, NM(76), SITE(181817)), NM(104), SITE(181818))); }), NM(827), SITE(181819)); if (t274854.none()) goto L274851; get(t274854, NM(828), SITE(181820)); }); L274851: t274852; })); truthy(t274855) ? t274855 : element(n3_113310, get(self, NM(80), SITE(181821))); }); truthy(t274856) ? t274856 : get(n3_113310, NM(799), SITE(181822)); })}; call(G.useHorns_1611, undefined, t274850, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2593), SITE(181823)), null)) {
(void)f2026();
}
Value q2_113293 = ({ const Value t274860 = ({ const Value t274857[] = {Value(({ Value t274859 = get(t_113291, NM(174), SITE(181824)); (num(t274859) - num(({ const Value t274858 = get(self, NM(2593), SITE(181825)); !t274858.none() ? t274858 : get(t_113291, NM(174), SITE(181826)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp36_5575, undefined, t274857, uint32_t(3)); }); truthy(t274860) ? t274860 : Value(0.0); });
(void)({ const Value t274863 = (truthy(({ const Value t274861 = global(NM(305), SITE(181829)); ({ const Value t274862[] = {get(t_113291, NM(174), SITE(181830))}; invoke(t274861, NM(1339), SITE(181831), t274862, uint32_t(1)); }); })) ? get(t_113291, NM(174), SITE(181827)) : get(self, NM(2593), SITE(181828))); set(self, NM(2593), t274863, SITE(181832)); t274863; });
(void)({ const Value t274864 = self; const Value t274866 = get(t274864, NM(502), SITE(181833)); const Value t274867 = add(t274866, ({ const Value t274870 = ({ const Value t274869 = self; Value t274868 = get(t274869, NM(1039), SITE(181834)); if (!truthy(t274868)) { t274868 = construct(G.Beat2_5502, nullptr, uint32_t(0)); set(t274869, NM(1039), t274868, SITE(181835)); } t274868; }); ({ const Value t274871[] = {dt_113292, q2_113293}; invoke(t274870, NM(681), SITE(181836), t274871, uint32_t(2)); }); })); set(t274864, NM(502), t274867, SITE(181837)); t274867; });
Value a2_113294 = get(self, NM(1912), SITE(181838)); Value v_113295 = ({ const Value t274873 = ({ const Value t274872 = get(t_113291, NM(1523), SITE(181839)); !t274872.none() ? t274872 : Value((num(get(t_113291, NM(1992), SITE(181840))) / 3.6)); }); truthy(t274873) ? t274873 : Value(0.0); }); Value i_113296 = ({ const Value t274874 = get(self, NM(3866), SITE(181841)); invoke(t274874, NM(1141), SITE(181842), nullptr, uint32_t(0)); });
(void)({ const Value t274875 = self; ({ const Value t274876[] = {v_113295, dt_113292}; invoke(t274875, NM(2244), SITE(181843), t274876, uint32_t(2)); }); });
(void)({ const Value t274877 = self; const Value t274879 = get(t274877, NM(1912), SITE(181844)); const Value t274880 = add(t274879, ({ const Value t274881 = self; ({ const Value t274882[] = {v_113295, q2_113293}; invoke(t274881, NM(214), SITE(181845), t274882, uint32_t(2)); }); })); set(t274877, NM(1912), t274880, SITE(181846)); t274880; });
(void)({ const Value t274883 = self; const Value t274885 = get(t274883, NM(2601), SITE(181847)); const Value t274886 = add(t274885, Value((std::fabs(num(v_113295)) * num(q2_113293)))); set(t274883, NM(2601), t274886, SITE(181848)); t274886; });
if (!truthy(get(self, NM(2539), SITE(181849)))) {
(void)({ Value t274888; t274888 = ({ const Value t274889 = get(self, NM(2652), SITE(181850)); if (t274889.none()) goto L274887; ({ const Value t274890[] = {get(self, NM(1102), SITE(181851))}; invoke(t274889, NM(3515), SITE(181852), t274890, uint32_t(1)); }); }); L274887: t274888; });
}
{
Value M7_113311 = get(self, NM(2650), SITE(181853));
if (truthy(({ const Value t274891 = get(self, NM(2539), SITE(181854)); truthy(t274891) ? t274891 : M7_113311; }))) {
{
(void)({ const Value t274895 = ({ const Value t274893 = self; Value t274892 = get(t274893, NM(2652), SITE(181855)); if (!truthy(t274892)) { t274892 = ({ const Value t274894[] = {self}; construct(G.Reins_5529, t274894, uint32_t(1)); }); set(t274893, NM(2652), t274892, SITE(181856)); } t274892; }); ({ const Value t274896[] = {t_113291, q2_113293, v_113295}; invoke(t274895, NM(681), SITE(181857), t274896, uint32_t(3)); }); });
if (truthy(M7_113311)) {
if (truthy(get(get(self, NM(1102), SITE(181858)), NM(664), SITE(181859)))) { (void)({ const Value t274897 = get(self, NM(2652), SITE(181860)); ({ const Value t274898[] = {get(self, NM(1102), SITE(181861))}; invoke(t274897, NM(4203), SITE(181862), t274898, uint32_t(1)); }); });
 } else { (void)({ const Value t274899 = get(self, NM(2652), SITE(181863)); ({ const Value t274900[] = {get(self, NM(1102), SITE(181864)), v_113295}; invoke(t274899, NM(4224), SITE(181865), t274900, uint32_t(2)); }); });
 }
}
}
} else {
if (truthy(({ Value t274902; t274902 = ({ const Value t274903 = get(self, NM(2652), SITE(181866)); if (t274903.none()) goto L274901; get(t274903, NM(790), SITE(181867)); }); L274901: t274902; }))) {
(void)({ const Value t274904 = get(self, NM(2652), SITE(181868)); invoke(t274904, NM(1126), SITE(181869), nullptr, uint32_t(0)); });
}
}
}
if (!equal(get(self, NM(610), SITE(181870)), i_113296)) {
{
(void)({ const Value t274905 = i_113296; set(self, NM(610), t274905, SITE(181871)); t274905; });
(void)({ const Value t274906 = ({ 0.0; undefined; }); set(self, NM(1515), t274906, SITE(181872)); t274906; });
(void)({ const Value t274907 = get(self, NM(2216), SITE(181873)); ({ const Value t274908[] = {i_113296, ({ Obj* t274909 = object(2); copyInto(t274909, ({ const Value t274910 = get(self, NM(3866), SITE(181874)); invoke(t274910, NM(2443), SITE(181875), nullptr, uint32_t(0)); })); t274909->put(NM(1561), null); Value{t274909}; })}; invoke(t274907, NM(2537), SITE(181876), t274908, uint32_t(2)); }); });
}
}
{
Value T6_113312 = ({ const Value t274912 = get(self, NM(500), SITE(181877)); !truthy(t274912) ? t274912 : get(({ const Value t274911[] = {get(self, NM(500), SITE(181878))}; call(G.liveOf_2681, undefined, t274911, uint32_t(1)); }), NM(827), SITE(181879)); }); Value d_113313 = ({ const Value t274916 = ({ Value t274914; t274914 = ({ const Value t274915 = get(self, NM(1102), SITE(181880)); if (t274915.none()) goto L274913; get(t274915, NM(442), SITE(181881)); }); L274913: t274914; }); truthy(t274916) ? t274916 : Value(0.0); }); Value e_113314 = ({ const Value t274917[] = {Value(((num(d_113313) - 0.5) / 6.5))}; call(G.clamp36_5575, undefined, t274917, uint32_t(1)); });
(void)({ Value t274925 = get(self, NM(2216), SITE(181886)); ({ const double t274924 = (truthy(T6_113312) ? (({ double t274923 = G.OURS_289; (t274923 + ({ Value t274922 = ({ const Value t274918[] = {({ const Value t274919 = get(self, NM(500), SITE(181882)); ({ const Value t274920[] = {get(self, NM(1912), SITE(181883))}; invoke(t274919, NM(497), SITE(181884), t274920, uint32_t(1)); }); }), get(T6_113312, NM(143), SITE(181885))}; call(G.oursAt_297, undefined, t274918, uint32_t(2)); }); (num(t274922) * (1.0 - ({ double t274921 = (num(e_113314) * num(e_113314)); (t274921 * (3.0 - (2.0 * num(e_113314)))); }))); })); }) - num(d_113313)) : G.OURS_289); set(t274925, NM(493), Value(t274924), SITE(181887)); t274924; }); });
Value S44_113315 = get(self, NM(2216), SITE(181888));
(void)({ const double t274927 = ({ double t274926 = G.OURS_289; (t274926 - num(get(S44_113315, NM(493), SITE(181889)))); }); set(S44_113315, NM(271), Value(t274927), SITE(181890)); t274927; });
(void)({ const double t274928 = (num(lengthOf(element(G.ART2_708, i_113296), SITE(181891))) / 2.0); set(S44_113315, NM(295), Value(t274928), SITE(181892)); t274928; });
(void)({ const Value t274933 = (truthy(({ const Value t274932 = get(self, NM(1850), SITE(181897)); !truthy(t274932) ? t274932 : ({ Value t274930; t274930 = ({ const Value t274931 = get(self, NM(1600), SITE(181898)); if (t274931.none()) goto L274929; get(t274931, NM(1506), SITE(181899)); }); L274929: t274930; }); })) ? get(get(get(get(self, NM(1600), SITE(181893)), NM(1506), SITE(181894)), NM(1190), SITE(181895)), NM(639), SITE(181896)) : Value(0.0)); set(S44_113315, NM(639), t274933, SITE(181900)); t274933; });
(void)({ const Value t274936 = ({ const Value t274934 = self; ({ const Value t274935[] = {get(S44_113315, NM(271), SITE(181901))}; invoke(t274934, NM(4225), SITE(181902), t274935, uint32_t(1)); }); }); set(S44_113315, NM(1508), t274936, SITE(181903)); t274936; });
{
Value R6_113316 = ({ Value t274938; t274938 = ({ const Value t274939 = T6_113312; if (t274939.none()) goto L274937; get(t274939, NM(92), SITE(181904)); }); L274937: t274938; });
(void)({ const double t274942 = (truthy(({ const Value t274941 = ({ const Value t274940 = R6_113316; !truthy(t274940) ? t274940 : Value(!truthy(d_113313)); }); !truthy(t274941) ? t274941 : Value(less(get(R6_113316, NM(143), SITE(181906)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_113316, NM(1534), SITE(181905))))) : 0.0); set(S44_113315, NM(3810), Value(t274942), SITE(181907)); t274942; });
}
}
(void)({ const Value t274943 = get(self, NM(2216), SITE(181908)); ({ const Value t274944[] = {t_113291, dt_113292, get(self, NM(1912), SITE(181909))}; invoke(t274943, NM(681), SITE(181910), t274944, uint32_t(3)); }); });
(void)({ const Value t274945 = self; ({ const Value t274946[] = {t_113291, dt_113292, i_113296}; invoke(t274945, NM(4226), SITE(181911), t274946, uint32_t(3)); }); });
(void)({ const Value t274947 = self; const Value t274949 = get(t274947, NM(150), SITE(181912)); const Value t274950 = add(t274949, Value(((num(({ const Value t274951 = get(t_113291, NM(2787), SITE(181913)); truthy(t274951) ? t274951 : get(t_113291, NM(1992), SITE(181914)); })) / 3.6) * num(q2_113293)))); set(t274947, NM(150), t274950, SITE(181915)); t274950; });
Value rate_113297 = ({ Value t274952 = get(self, NM(500), SITE(181916)); Value t274953 = get(get(self, NM(76), SITE(181917)), NM(746), SITE(181918)); f2039(t274952, t274953, get(self, NM(488), SITE(181919))); });
(void)({ const Value t274955 = ({ const Value t274954[] = {get(self, NM(488), SITE(181920)), rate_113297, dt_113292}; call(G.clock2_1479, undefined, t274954, uint32_t(3)); }); set(self, NM(488), t274955, SITE(181921)); t274955; });
(void)({ const Value t274956 = self; ({ const Value t274957[] = {dt_113292}; invoke(t274956, NM(4227), SITE(181922), t274957, uint32_t(1)); }); });
(void)({ const Value t274958 = get(self, NM(2474), SITE(181923)); ({ const Value t274959[] = {dt_113292, made(SHAPE(1231), {get(self, NM(1912), SITE(181924)), v_113295, get(self, NM(488), SITE(181925)), rate_113297, get(get(self, NM(2216), SITE(181926)), NM(271), SITE(181927))})}; invoke(t274958, NM(681), SITE(181928), t274959, uint32_t(2)); }); });
Value tank4_113298 = ({ const Value t274960 = get(self, NM(3866), SITE(181929)); invoke(t274960, NM(775), SITE(181930), nullptr, uint32_t(0)); }); double left_113299 = (num(tank4_113298) - num(get(t_113291, NM(2595), SITE(181931)))); double space2_113300 = Jmax(0.0, Jmin(left_113299, ({ Value t274963 = ({ const Value t274961 = (less(get(self, NM(2268), SITE(181933)), Value(0.0), 1) ? get(self, NM(1468), SITE(181932)) : Value(left_113299)); set(self, NM(1468), t274961, SITE(181934)); t274961; }); (num(t274963) - num(({ const Value t274962 = get(self, NM(2268), SITE(181935)); truthy(t274962) ? t274962 : Value(0.0); }))); })));
if ((left_113299 > 0.6)) {
(void)({ const bool t274964 = false; set(self, NM(4228), Value(t274964), SITE(181936)); t274964; });
} else {
if (((space2_113300 < 0.05) || !less(get(self, NM(1271), SITE(181937)), Value(0.0), 1))) {
(void)({ const bool t274965 = true; set(self, NM(4228), Value(t274965), SITE(181938)); t274965; });
}
}
Value low9_113301 = ({ const bool t274968 = !truthy(get(self, NM(2539), SITE(181939))); !t274968 ? Value(t274968) : ({ const Value t274966 = self; ({ const Value t274967[] = {t_113291, v_113295, i_113296}; invoke(t274966, NM(628), SITE(181940), t274967, uint32_t(3)); }); }); });
if (truthy(low9_113301)) {
(void)({ const bool t274969 = true; set(self, NM(2596), Value(t274969), SITE(181941)); t274969; });
}
if (truthy(get(self, NM(2539), SITE(181942)))) {
(void)({ const bool t274971 = ({ const bool t274970 = false; set(self, NM(2596), Value(t274970), SITE(181943)); t274970; }); set(self, NM(774), Value(t274971), SITE(181944)); t274971; });
}
Value D11_113302 = get(self, NM(1102), SITE(181945)); Value booked_113303 = get(D11_113302, NM(639), SITE(181946)); Value inside13_113304 = get(D11_113302, NM(664), SITE(181947)); Value missed_113305 = get(D11_113302, NM(3174), SITE(181948)); Value pressed2_113306 = ({ const Value t274973 = ({ const Value t274972 = get(self, NM(774), SITE(181949)); truthy(t274972) ? t274972 : get(self, NM(2596), SITE(181950)); }); !truthy(t274973) ? t274973 : Value(!truthy(get(D11_113302, NM(1309), SITE(181951)))); }); Value f3_113307 = ({ const Value t274991 = ({ const Value t274974 = D11_113302; ({ const Value t274975[] = {made(SHAPE(2748), {Value((0.95 * ({ double t274980 = (1.0 - (0.32 * num(({ const Value t274976[] = {({ const Value t274977 = get(self, NM(4229), SITE(181952)); truthy(t274977) ? t274977 : Value(0.0); })}; call(G.clamp36_5575, undefined, t274976, uint32_t(1)); })))); (t274980 - (0.5 * num(({ const Value t274978[] = {({ const Value t274979 = get(self, NM(4230), SITE(181953)); truthy(t274979) ? t274979 : Value(0.0); })}; call(G.clamp36_5575, undefined, t274978, uint32_t(1)); })))); }))), get(self, NM(1912), SITE(181954)), v_113295, q2_113293, ({ const Value t274981 = get(self, NM(774), SITE(181955)); truthy(t274981) ? t274981 : get(self, NM(2596), SITE(181956)); }), ({ const Value t274982 = get(t_113291, NM(1516), SITE(181957)); !t274982.none() ? t274982 : Value(1.0); }), Value((truthy(get(self, NM(4228), SITE(181958))) ? 0.0 : space2_113300)), tank4_113298, Value((truthy(({ Value t274984; t274984 = ({ const Value t274986 = get(({ const Value t274985 = get(self, NM(3866), SITE(181959)); invoke(t274985, NM(4207), SITE(181960), nullptr, uint32_t(0)); }), NM(2547), SITE(181961)); if (t274986.none()) goto L274983; get(t274986, NM(1102), SITE(181962)); }); L274983: t274984; })) ? 1.0 : 0.0)), Value(less(get(t_113291, NM(2626), SITE(181963)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_113296), SITE(181964)), ({ const Value t274988 = get(({ const Value t274987[] = {get(self, NM(500), SITE(181965))}; call(G.liveOf_2681, undefined, t274987, uint32_t(1)); }), NM(1520), SITE(181966)); invoke(t274988, NM(1190), SITE(181967), nullptr, uint32_t(0)); }), (truthy(get(get(D11_113302, NM(2466), SITE(181971)), NM(2192), SITE(181972))) ? ({ const Value t274990 = get(({ const Value t274989[] = {get(self, NM(500), SITE(181968))}; call(G.liveOf_2681, undefined, t274989, uint32_t(1)); }), NM(1520), SITE(181969)); invoke(t274990, NM(3138), SITE(181970), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t274974, NM(681), SITE(181973), t274975, uint32_t(1)); }); }); set(self, NM(710), t274991, SITE(181974)); t274991; });
(void)({ a2_113294; undefined; });
(void)({ const Value t274992 = tank4_113298; set(self, NM(775), t274992, SITE(181975)); t274992; });
(void)({ const double t274994 = (less(get(f3_113307, NM(778), SITE(181977)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t274993 = get(self, NM(1271), SITE(181976)); truthy(t274993) ? t274993 : Value(0.0); })) - num(dt_113292)))); set(self, NM(1271), Value(t274994), SITE(181978)); t274994; });
(void)({ const bool t274995 = false; set(self, NM(2596), Value(t274995), SITE(181979)); t274995; });
{
Value lit8_113317 = ({ const Value t274998 = ({ const Value t274997 = ({ const Value t274996 = get(self, NM(4231), SITE(181980)); !truthy(t274996) ? t274996 : Value((std::fabs(num(v_113295)) > 0.3)); }); !truthy(t274997) ? t274997 : Value(!less(get(t_113291, NM(449), SITE(181981)), Value(0.0), 2)); }); !truthy(t274998) ? t274998 : Value((Jmod(num(get(self, NM(502), SITE(181982))), 0.76) < 0.38)); });
if (!equal(lit8_113317, Value(!!truthy(get(self, NM(4232), SITE(181983)))))) {
{
(void)({ const Value t274999 = lit8_113317; set(self, NM(4232), t274999, SITE(181984)); t274999; });
(void)({ const Value t275000 = get(self, NM(3866), SITE(181985)); ({ const Value t275001[] = {TX(3009), made(SHAPE(1211), {Value(122.0), Value((truthy(lit8_113317) ? 1.0 : 0.0))})}; invoke(t275000, NM(2538), SITE(181986), t275001, uint32_t(2)); }); });
}
}
}
{
Value g_113318 = ({ const Value t275002 = get(self, NM(3866), SITE(181987)); invoke(t275002, NM(4207), SITE(181988), nullptr, uint32_t(0)); }); Value lead_113319 = ({ const Value t275003[] = {D11_113302, get(({ const Value t275004[] = {get(self, NM(500), SITE(181989))}; call(G.liveOf_2681, undefined, t275004, uint32_t(1)); }), NM(827), SITE(181990)), v_113295}; call(G.keepRight_5481, undefined, t275003, uint32_t(3)); }); Value a__113320 = ({ const Value t275007 = ({ const Value t275006 = self; Value t275005 = get(t275006, NM(4233), SITE(181991)); if (!truthy(t275005)) { t275005 = construct(G.Aid_5497, nullptr, uint32_t(0)); set(t275006, NM(4233), t275005, SITE(181992)); } t275005; }); ({ const Value t275008[] = {(truthy(({ const bool t275011 = (!truthy(get(self, NM(143), SITE(182009))) && !truthy(get(self, NM(2539), SITE(182010)))); !t275011 ? Value(t275011) : ({ const Value t275010[] = {get(g_113318, NM(2547), SITE(182011))}; call(G.helps_5503, undefined, t275010, uint32_t(1)); }); })) ? made(SHAPE(2749), {v_113295, q2_113293, D11_113302, lead_113319, Value(less(get(g_113318, NM(702), SITE(181993)), Value(1.0), 1)), get(g_113318, NM(2027), SITE(181994)), get(g_113318, NM(392), SITE(181995)), get(get(g_113318, NM(2547), SITE(181996)), NM(476), SITE(181997)), Value(less(get(get(g_113318, NM(2547), SITE(181998)), NM(1840), SITE(181999)), Value(0.0), 1)), get(t_113291, NM(38), SITE(182000)), get(t_113291, NM(0), SITE(182001)), get(({ const Value t275009 = get(self, NM(3866), SITE(182002)); invoke(t275009, NM(2443), SITE(182003), nullptr, uint32_t(0)); }), NM(2025), SITE(182004)), get(t_113291, NM(2006), SITE(182005)), get(t_113291, NM(2606), SITE(182006)), get(t_113291, NM(2620), SITE(182007)), get(t_113291, NM(803), SITE(182008))}) : made(SHAPE(2750), {made(SHAPE(2751), {null})}))}; invoke(t275007, NM(681), SITE(182012), t275008, uint32_t(1)); }); });
Value a3_113321 = a__113320;
Value T6_113322 = get(({ const Value t275012[] = {get(self, NM(500), SITE(182013))}; call(G.liveOf_2681, undefined, t275012, uint32_t(1)); }), NM(827), SITE(182014));
(void)({ const bool t275013 = false; set(T6_113322, NM(3011), Value(t275013), SITE(182015)); t275013; });
if (truthy(get(self, NM(2539), SITE(182016)))) {
{
(void)(a3_113321 = get(get(self, NM(2652), SITE(182017)), NM(1579), SITE(182018)));
(void)({ Value t275015; t275015 = ({ const Value t275016 = get(self, NM(2657), SITE(182019)); if (t275016.none()) goto L275014; invoke(t275016, NM(530), SITE(182020), nullptr, uint32_t(0)); }); L275014: t275015; });
(void)({ const double t275017 = 0.0; set(self, NM(4234), Value(t275017), SITE(182021)); t275017; });
(void)({ const bool t275018 = false; set(T6_113322, NM(2217), Value(t275018), SITE(182022)); t275018; });
(void)({ const double t275019 = 0.0; set(T6_113322, NM(3046), Value(t275019), SITE(182023)); t275019; });
}
} else {
if (truthy(({ const Value t275024 = ({ const Value t275023 = ({ const Value t275022 = ({ const bool t275021 = !truthy(a3_113321); !t275021 ? Value(t275021) : ({ const Value t275020[] = {get(g_113318, NM(2547), SITE(182024))}; call(G.helps_5503, undefined, t275020, uint32_t(1)); }); }); !truthy(t275022) ? t275022 : Value(!truthy(get(self, NM(143), SITE(182025)))); }); !truthy(t275023) ? t275023 : Value(!truthy(get(D11_113302, NM(639), SITE(182026)))); }); !truthy(t275024) ? t275024 : Value(!truthy(get(D11_113302, NM(664), SITE(182027)))); }))) {
{
Value E2_113323 = (truthy(({ const bool t275030 = !truthy(get(self, NM(2650), SITE(182030))); !t275030 ? Value(t275030) : ({ const bool t275029 = less(v_113295, Value(0.5), 1); t275029 ? Value(t275029) : ({ Value t275027; t275027 = ({ const Value t275028 = get(self, NM(4236), SITE(182031)); if (t275028.none()) goto L275026; get(t275028, NM(220), SITE(182032)); }); L275026: t275027; }); }); })) ? ({ const Value t275025 = get(T6_113322, NM(1516), SITE(182028)); invoke(t275025, NM(4235), SITE(182029), nullptr, uint32_t(0)); }) : null); Value e_113324 = ({ const Value t275033 = ({ const Value t275032 = self; Value t275031 = get(t275032, NM(4236), SITE(182033)); if (!truthy(t275031)) { t275031 = construct(G.Ease_5498, nullptr, uint32_t(0)); set(t275032, NM(4236), t275031, SITE(182034)); } t275031; }); ({ const Value t275034[] = {made(SHAPE(2752), {v_113295, q2_113293, (truthy(({ const bool t275038 = less(v_113295, Value(0.5), 1); t275038 ? Value(t275038) : get(get(self, NM(4236), SITE(182037)), NM(220), SITE(182038)); })) ? ({ const Value t275035[] = {E2_113323, ({ const Value t275036 = T6_113322; ({ const Value t275037[] = {get(self, NM(1912), SITE(182035))}; invoke(t275036, NM(4235), SITE(182036), t275037, uint32_t(1)); }); })}; call(G.ahead2_5499, undefined, t275035, uint32_t(2)); }) : null), (truthy(E2_113323) ? Value(0.0) : get(g_113318, NM(2027), SITE(182039))), (truthy(E2_113323) ? Value(0.0) : get(g_113318, NM(392), SITE(182040))), (truthy(E2_113323) ? Value(0.0) : get(t_113291, NM(2620), SITE(182041))), get(get(g_113318, NM(2547), SITE(182042)), NM(476), SITE(182043)), get(t_113291, NM(38), SITE(182044)), get(t_113291, NM(0), SITE(182045)), get(({ const Value t275039 = get(self, NM(3866), SITE(182046)); invoke(t275039, NM(2443), SITE(182047), nullptr, uint32_t(0)); }), NM(2025), SITE(182048)), get(t_113291, NM(2006), SITE(182049)), get(t_113291, NM(2606), SITE(182050))})}; invoke(t275033, NM(681), SITE(182051), t275034, uint32_t(1)); }); });
(void)({ const bool t275040 = !!truthy(e_113324); set(T6_113322, NM(3011), Value(t275040), SITE(182052)); t275040; });
(void)(a3_113321 = e_113324);
Value F6_113325 = ({ const Value t275042 = self; Value t275041 = get(t275042, NM(2657), SITE(182053)); if (!truthy(t275041)) { t275041 = construct(G.Follow_5501, nullptr, uint32_t(0)); set(t275042, NM(2657), t275041, SITE(182054)); } t275041; });
if (truthy(({ const bool t275043 = !truthy(a3_113321); !t275043 ? Value(t275043) : get(D11_113302, NM(664), SITE(182055)); }))) {
{
(void)(a3_113321 = (truthy(({ const Value t275044 = get(F6_113325, NM(220), SITE(182056)); !truthy(t275044) ? t275044 : Value(less(get(F6_113325, NM(1312), SITE(182057)), Value(0.0), 1)); })) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})}) : null));
(void)({ const Value t275045 = F6_113325; invoke(t275045, NM(530), SITE(182058), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_113321)) {
(void)(a3_113321 = ({ const Value t275046 = F6_113325; ({ const Value t275047[] = {made(SHAPE(2753), {v_113295, q2_113293, (truthy(({ const Value t275054 = ({ const bool t275052 = less(v_113295, Value(0.5), 1); t275052 ? Value(t275052) : ({ const Value t275051 = get(F6_113325, NM(220), SITE(182063)); !truthy(t275051) ? t275051 : Value(less(get(F6_113325, NM(1312), SITE(182064)), Value(0.0), 1)); }); }); !truthy(t275054) ? t275054 : Value(!truthy(({ const Value t275053 = get(self, NM(2650), SITE(182065)); !truthy(t275053) ? t275053 : Value(!(less(get(t_113291, NM(2620), SITE(182066)), Value(0.0), 1) || less(get(F6_113325, NM(1312), SITE(182067)), Value(0.0), 1))); }))); })) ? ({ const Value t275048[] = {(less(v_113295, Value(23.0), 0) ? ({ const Value t275049 = T6_113322; invoke(t275049, NM(1138), SITE(182059), nullptr, uint32_t(0)); }) : null), ((less(get(t_113291, NM(2620), SITE(182061)), Value(0.0), 1) || less(get(F6_113325, NM(1312), SITE(182062)), Value(0.0), 1)) ? ({ const Value t275050 = T6_113322; invoke(t275050, NM(1223), SITE(182060), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5499, undefined, t275048, uint32_t(2)); }) : null), get(g_113318, NM(2027), SITE(182068)), get(g_113318, NM(392), SITE(182069)), get(t_113291, NM(2620), SITE(182070)), get(t_113291, NM(803), SITE(182071)), get(t_113291, NM(392), SITE(182072)), ({ Value t275056; t275056 = ({ const Value t275057 = get(self, NM(3866), SITE(182073)); const Value t275058 = get(t275057, NM(1768), SITE(182074)); if (t275058.none()) goto L275055; call(t275058, t275057, nullptr, uint32_t(0)); }); L275055: t275056; })})}; invoke(t275046, NM(681), SITE(182075), t275047, uint32_t(1)); }); }));
} else {
(void)({ const Value t275059 = F6_113325; invoke(t275059, NM(723), SITE(182076), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275060 = get(F6_113325, NM(1517), SITE(182077)); set(self, NM(4234), t275060, SITE(182078)); t275060; });
(void)({ const Value t275061 = get(F6_113325, NM(220), SITE(182079)); set(T6_113322, NM(2217), t275061, SITE(182080)); t275061; });
(void)({ const Value t275064 = ({ const Value t275063 = ({ const Value t275062 = get(t_113291, NM(2620), SITE(182081)); truthy(t275062) ? t275062 : get(F6_113325, NM(1312), SITE(182082)); }); truthy(t275063) ? t275063 : Value(0.0); }); set(T6_113322, NM(3046), t275064, SITE(182083)); t275064; });
}
} else {
{
(void)({ Value t275066; t275066 = ({ const Value t275067 = get(self, NM(2657), SITE(182084)); if (t275067.none()) goto L275065; invoke(t275067, NM(530), SITE(182085), nullptr, uint32_t(0)); }); L275065: t275066; });
(void)({ const double t275068 = 0.0; set(self, NM(4234), Value(t275068), SITE(182086)); t275068; });
(void)({ const bool t275069 = false; set(T6_113322, NM(2217), Value(t275069), SITE(182087)); t275069; });
(void)({ const Value t275071 = ({ const Value t275070 = get(t_113291, NM(2620), SITE(182088)); truthy(t275070) ? t275070 : Value(0.0); }); set(T6_113322, NM(3046), t275071, SITE(182089)); t275071; });
}
}
}
(void)({ const Value t275072 = a3_113321; set(self, NM(4237), t275072, SITE(182090)); t275072; });
(void)({ Value t275074; t275074 = ({ const Value t275075 = get(self, NM(3866), SITE(182091)); const Value t275076 = get(t275075, NM(4237), SITE(182092)); if (t275076.none()) goto L275073; ({ const Value t275077[] = {a3_113321}; call(t275076, t275075, t275077, uint32_t(1)); }); }); L275073: t275074; });
}
(void)({ const Value t275078 = self; ({ const Value t275079[] = {t_113291, v_113295, made(SHAPE(2754), {booked_113303, missed_113305, inside13_113304, pressed2_113306, low9_113301})}; invoke(t275078, NM(474), SITE(182093), t275079, uint32_t(3)); }); });
if (less(get(f3_113307, NM(778), SITE(182094)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2268), SITE(182095)), Value(0.0), 1)) {
(void)({ const Value t275080 = get(t_113291, NM(2595), SITE(182096)); set(self, NM(3015), t275080, SITE(182097)); t275080; });
}
(void)({ const Value t275081 = self; const Value t275083 = get(t275081, NM(2268), SITE(182098)); const Value t275084 = add(t275083, get(f3_113307, NM(778), SITE(182099))); set(t275081, NM(2268), t275084, SITE(182100)); t275084; });
(void)({ const Value t275087 = ({ Value t275086 = ({ const Value t275085 = get(self, NM(4239), SITE(182101)); truthy(t275085) ? t275085 : Value(0.0); }); add(t275086, get(f3_113307, NM(778), SITE(182102))); }); set(self, NM(4239), t275087, SITE(182103)); t275087; });
if (less(get(self, NM(4239), SITE(182104)), Value(0.15), 1)) {
{
(void)({ const Value t275088 = get(self, NM(3866), SITE(182105)); ({ const Value t275089[] = {TX(54), made(SHAPE(1228), {get(self, NM(4239), SITE(182106))})}; invoke(t275088, NM(2538), SITE(182107), t275089, uint32_t(2)); }); });
(void)({ const double t275090 = 0.0; set(self, NM(4239), Value(t275090), SITE(182108)); t275090; });
}
}
}
} else {
{
if (less(get(self, NM(4239), SITE(182109)), Value(0.0), 1)) {
{
(void)({ const Value t275091 = get(self, NM(3866), SITE(182110)); ({ const Value t275092[] = {TX(54), made(SHAPE(1228), {get(self, NM(4239), SITE(182111))})}; invoke(t275091, NM(2538), SITE(182112), t275092, uint32_t(2)); }); });
(void)({ const double t275093 = 0.0; set(self, NM(4239), Value(t275093), SITE(182113)); t275093; });
}
}
if (((std::fabs(num(v_113295)) > 1.0) || !truthy(({ const Value t275094 = regex(TX(14683), ""); ({ const Value t275095[] = {get(f3_113307, NM(777), SITE(182114))}; invoke(t275094, NM(72), SITE(182115), t275095, uint32_t(1)); }); })))) {
(void)({ const double t275096 = 0.0; set(self, NM(2268), Value(t275096), SITE(182116)); t275096; });
}
}
}
double see3_113308 = (less(v_113295, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_113307, NM(777), SITE(182117)), TX(55)) || equal(get(f3_113307, NM(777), SITE(182118)), TX(530))) || equal(get(f3_113307, NM(777), SITE(182119)), TX(1104))) || equal(get(f3_113307, NM(777), SITE(182120)), TX(1103))) ? 0.44 : 0.34));
(void)({ const Value t275097 = self; const Value t275099 = get(t275097, NM(81), SITE(182121)); const Value t275100 = add(t275099, Value(({ double t275101 = (see3_113308 - num(get(self, NM(81), SITE(182122)))); (t275101 * (1.0 - std::exp(((-num(dt_113292)) * 1.1)))); }))); set(t275097, NM(81), t275100, SITE(182123)); t275100; });
{
Value A3_113326 = element(G.ART2_708, i_113296); Value w_113327 = ({ const Value t275102 = get(get(self, NM(103), SITE(182124)), NM(4), SITE(182125)); truthy(t275102) ? t275102 : Value(440.0); });
(void)({ const Value t275103 = dt_113292; set(self, NM(4240), t275103, SITE(182126)); t275103; });
(void)({ const Value t275104 = get(self, NM(1456), SITE(182127)); ({ const Value t275105[] = {t_113291, dt_113292, made(SHAPE(2755), {get(self, NM(81), SITE(182128)), Value(Jmin(0.25, ((num(lengthOf(A3_113326, SITE(182129))) * 7.0) / num(w_113327)))), Value((Jmin(0.3, ((num(lengthOf(A3_113326, SITE(182130))) * 7.0) / num(w_113327))) + 0.04)), get(element(get(A3_113326, NM(236), SITE(182131)), 0.0), NM(61), SITE(182132)), get(self, NM(92), SITE(182133)), get(self, NM(590), SITE(182134)), ({ Value t275107; t275107 = ({ const Value t275108 = get(self, NM(2200), SITE(182135)); if (t275108.none()) goto L275106; get(t275108, NM(2449), SITE(182136)); }); L275106: t275107; })})}; invoke(t275104, NM(681), SITE(182137), t275105, uint32_t(3)); }); });
(void)({ Value t275120 = get(self, NM(2216), SITE(182144)); ({ const Value t275119 = ({ Value t275118 = ({ const Value t275112 = ({ Value t275110; t275110 = ({ const Value t275111 = get(self, NM(2200), SITE(182138)); if (t275111.none()) goto L275109; get(t275111, NM(245), SITE(182139)); }); L275109: t275110; }); truthy(t275112) ? t275112 : Value(0.0); }); add(t275118, ({ const Value t275117 = ({ Value t275114; t275114 = ({ const Value t275116 = get(get(({ const Value t275115[] = {get(self, NM(500), SITE(182140))}; call(G.liveOf_2681, undefined, t275115, uint32_t(1)); }), NM(827), SITE(182141)), NM(92), SITE(182142)); if (t275116.none()) goto L275113; get(t275116, NM(882), SITE(182143)); }); L275113: t275114; }); truthy(t275117) ? t275117 : Value(0.0); })); }); set(t275120, NM(3819), t275119, SITE(182145)); t275119; }); });
(void)({ Value t275125 = get(self, NM(2216), SITE(182148)); ({ const Value t275124 = ({ Value t275122; t275122 = ({ const Value t275123 = get(self, NM(2200), SITE(182146)); if (t275123.none()) goto L275121; get(t275123, NM(3193), SITE(182147)); }); L275121: t275122; }); set(t275125, NM(3193), t275124, SITE(182149)); t275124; }); });
}
Value live3_113309 = ({ const Value t275126[] = {get(self, NM(500), SITE(182150))}; call(G.liveOf_2681, undefined, t275126, uint32_t(1)); });
if (({ Value t275127 = get(get(live3_113309, NM(1088), SITE(182151)), NM(3166), SITE(182152)); !equal(t275127, get(self, NM(4241), SITE(182153))); })) {
{
(void)({ Value t275131 = get(live3_113309, NM(1088), SITE(182157)); ({ const Value t275130 = ({ const Value t275128 = get(get(self, NM(3866), SITE(182154)), NM(1642), SITE(182155)); ({ const Value t275129[] = {TX(14529), Value(object())}; invoke(t275128, NM(75), SITE(182156), t275129, uint32_t(2)); }); }); set(t275131, NM(2130), t275130, SITE(182158)); t275130; }); });
(void)({ Value t275135 = get(live3_113309, NM(1088), SITE(182161)); ({ const Value t275134 = ({ const Value t275133 = self; Value t275132 = get(t275133, NM(4241), SITE(182159)); if (!truthy(t275132)) { t275132 = Value(function(w19784, "", 1, {self}, 2)); set(t275133, NM(4241), t275132, SITE(182160)); } t275132; }); set(t275135, NM(3166), t275134, SITE(182162)); t275134; }); });
}
}
(void)({ const Value t275136 = get(live3_113309, NM(1088), SITE(182163)); set(self, NM(1088), t275136, SITE(182164)); t275136; });
{
Value k_113329 = get(get(get(live3_113309, NM(827), SITE(182165)), NM(1189), SITE(182166)), NM(1852), SITE(182167));
if (({ Value t275137 = k_113329; equal(t275137, get(self, NM(3956), SITE(182168))); })) {
(void)(k_113329 = null);
} else {
(void)({ const Value t275138 = k_113329; set(self, NM(3956), t275138, SITE(182169)); t275138; });
}
if (truthy(get(get(live3_113309, NM(1520), SITE(182170)), NM(1852), SITE(182171)))) {
{
(void)(k_113329 = get(get(live3_113309, NM(1520), SITE(182172)), NM(1852), SITE(182173)));
(void)({ const Value t275139 = null; set(get(live3_113309, NM(1520), SITE(182174)), NM(1852), t275139, SITE(182175)); t275139; });
}
}
if (truthy(k_113329)) {
{
(void)({ const Value t275140 = get(self, NM(3866), SITE(182176)); ({ const Value t275141[] = {TX(3009), made(SHAPE(1211), {Value(117.0), Value(({ Value t275142 = get(k_113329, NM(271), SITE(182177)); (num(t275142) * (3.0 + (8.0 * num(get(k_113329, NM(203), SITE(182178)))))); }))})}; invoke(t275140, NM(2538), SITE(182179), t275141, uint32_t(2)); }); });
(void)({ const Value t275143 = get(self, NM(1456), SITE(182180)); ({ const Value t275144[] = {Value((1.0 + (2.2 * num(get(k_113329, NM(203), SITE(182181))))))}; invoke(t275143, NM(1075), SITE(182182), t275144, uint32_t(1)); }); });
if (truthy(get(self, NM(2200), SITE(182183)))) {
(void)({ Value t275146 = get(self, NM(2200), SITE(182185)); ({ const Value t275145 = get(k_113329, NM(203), SITE(182184)); set(t275146, NM(1852), t275145, SITE(182186)); t275145; }); });
}
}
}
}
for (Walk t275147(listed({get(get(live3_113309, NM(827), SITE(182187)), NM(1453), SITE(182188)), get(get(live3_113309, NM(756), SITE(182189)), NM(1453), SITE(182190)), get(live3_113309, NM(1453), SITE(182191))})); t275147.next();) { Value l_113330 = t275147.now();
while (truthy(lengthOf(l_113330, SITE(182192)))) {
(void)({ const Value t275148 = get(self, NM(1453), SITE(182193)); ({ const Value t275149[] = {({ const Value t275150 = l_113330; invoke(t275150, NM(224), SITE(182194), nullptr, uint32_t(0)); })}; invoke(t275148, NM(2), SITE(182195), t275149, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1453), SITE(182196)), SITE(182197)), Value(40.0), 1)) {
(void)({ const Value t275151 = get(self, NM(1453), SITE(182198)); invoke(t275151, NM(224), SITE(182199), nullptr, uint32_t(0)); });
}
(void)({ const Value t275152 = get(get(live3_113309, NM(827), SITE(182200)), NM(450), SITE(182201)); set(self, NM(450), t275152, SITE(182202)); t275152; });
if ((Jmod(({ const Value t275153 = self; const double t275155 = num(get(t275153, NM(126), SITE(182203))); const double t275156 = (t275155 + 1.0); set(t275153, NM(126), Value(t275156), SITE(182204)); t275155; }), 3.0) == 0.0)) {
{
Value c2_113331 = ({ const Value t275159 = ({ const Value t275157 = get(self, NM(500), SITE(182205)); ({ const Value t275158[] = {get(self, NM(1912), SITE(182206)), get(self, NM(488), SITE(182207))}; invoke(t275157, NM(681), SITE(182208), t275158, uint32_t(2)); }); }); set(self, NM(501), t275159, SITE(182209)); t275159; });
(void)({ const Value t275160 = get(self, NM(3866), SITE(182210)); ({ const Value t275161[] = {TX(3062), made(SHAPE(2756), {element(c2_113331, 0.0), element(c2_113331, 1.0), element(c2_113331, 2.0), element(c2_113331, 3.0), element(c2_113331, 4.0)})}; invoke(t275160, NM(2538), SITE(182211), t275161, uint32_t(2)); }); });
{
Value e_113332 = ({ Value t275162 = get(self, NM(500), SITE(182212)); f5528(t275162, get(self, NM(1912), SITE(182213))); }); Value o_113333 = ({ const Value t275164 = self; Value t275163 = get(t275164, NM(541), SITE(182214)); if (!truthy(t275163)) { t275163 = Value(array()); set(t275164, NM(541), t275163, SITE(182215)); } t275163; });
if (truthy(({ const bool t275167 = (Jmod(num(get(self, NM(126), SITE(182216))), 60.0) == 1.0); t275167 ? Value(t275167) : ({ const Value t275165 = e_113332; ({ const Value t275166[] = {Value(function(w19785, "", 2, {o_113333}, 2))}; invoke(t275165, NM(73), SITE(182217), t275166, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t275168 = e_113332; set(self, NM(541), t275168, SITE(182218)); t275168; });
(void)({ const Value t275169 = get(self, NM(3866), SITE(182219)); ({ const Value t275170[] = {TX(5349), made(SHAPE(1247), {element(e_113332, 0.0), element(e_113332, 1.0), element(e_113332, 2.0), element(e_113332, 3.0)})}; invoke(t275169, NM(2538), SITE(182220), t275170, uint32_t(2)); }); });
}
}
if (truthy(element(e_113332, 4.0))) {
(void)({ const Value t275171 = get(self, NM(3866), SITE(182221)); ({ const Value t275172[] = {TX(3009), made(SHAPE(1211), {Value(126.0), Value(({ Value t275176 = element(e_113332, 4.0); (num(t275176) - ({ Value t275175 = ({ double t275174 = ({ Value t275173 = get(self, NM(1912), SITE(182222)); Jmod(num(t275173), num(element(e_113332, 4.0))); }); add(Value(t275174), element(e_113332, 4.0)); }); Jmod(num(t275175), num(element(e_113332, 4.0))); })); }))})}; invoke(t275171, NM(2538), SITE(182223), t275172, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(182224))), 600.0) == 1.0)) {
(void)({ const Value t275177 = self; invoke(t275177, NM(1335), SITE(182225), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(182226))), 6.0) == 1.0)) {
(void)({ const Value t275178 = get(self, NM(2474), SITE(182227)); ({ const Value t275179[] = {Value(function(w19786, "", 2, {self}, 2)), made(SHAPE(2757), {Value((truthy(({ const Value t275180 = regex(TX(14684), ""); ({ const Value t275181[] = {get(f3_113307, NM(777), SITE(182228))}; invoke(t275180, NM(72), SITE(182229), t275181, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t275182 = get(self, NM(3866), SITE(182230)); invoke(t275182, NM(4207), SITE(182231), nullptr, uint32_t(0)); }), NM(702), SITE(182232)), Value(0.0)))})}; invoke(t275178, NM(2355), SITE(182233), t275179, uint32_t(2)); }); });
}
(void)({ const Value t275183 = self; invoke(t275183, NM(35), SITE(182234), nullptr, uint32_t(0)); });
return undefined;
}
// function 168186
Value w19813(const Call& c) { (void)c;   const Value t_113479 = c.fn->held_()[0];  Value q2_113502 = c[0]; Value i2_113503 = c[1]; 
return ((equal(i2_113503, Value(3.0)) && less(get(t_113479, NM(908), SITE(182944)), Value(15.0), 1)) ? Value(0.0) : q2_113502);
}
// feet 169828
Value w19994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114279 = c[0]; Value dt_114280 = c[1]; Value side8_114281 = c[2]; 
for (Walk t277917(listed({TX(5216), TX(5217)})); t277917.next();) { Value n3_114282 = t277917.now();
{
Value v_114283 = ({ const Value t277918 = self; ({ const Value t277919[] = {p_114279, n3_114282, dt_114280}; invoke(t277918, NM(4298), SITE(185137), t277919, uint32_t(3)); }); });
if (((std::fabs((num(v_114283) - num(({ const Value t277920 = element(get(self, NM(296), SITE(185138)), n3_114282); truthy(t277920) ? t277920 : Value(0.0); })))) > 0.004) || (!equal(v_114283, element(get(self, NM(296), SITE(185139)), n3_114282)) && (equal(v_114283, Value(0.0)) || equal(v_114283, Value(1.0)))))) {
{
(void)({ const Value t277921 = v_114283; put(get(self, NM(296), SITE(185140)), n3_114282, t277921); t277921; });
(void)({ const Value t277922 = get(self, NM(140), SITE(185141)); ({ const Value t277923[] = {n3_114282, v_114283}; invoke(t277922, NM(803), SITE(185142), t277923, uint32_t(2)); }); });
}
}
}
}
{
Value v_114284 = ({ const Value t277924[] = {Value(((num(({ const Value t277925 = global(NM(14), SITE(185143)); ({ Arr* t277926 = array(2); t277926->push(Value(0.0)); spread(t277926, ({ const Value t277930 = ({ const Value t277928 = ({ const Value t277927[] = {get(get(self, NM(16), SITE(185144)), NM(1516), SITE(185145))}; call(G.codes_5605, undefined, t277927, uint32_t(1)); }); ({ const Value t277929[] = {side8_114281}; invoke(t277928, NM(70), SITE(185146), t277929, uint32_t(1)); }); }); ({ const Value t277931[] = {Value(function(w19995, "", 1, {p_114279, self}, 2))}; invoke(t277930, NM(16), SITE(185147), t277931, uint32_t(1)); }); })); const Value t277926r = invoke(t277925, NM(130), SITE(185148), t277926->a, uint32_t(t277926->n)); keep(t277926); t277926r; }); })) - 0.12) / 0.8))}; call(G.clamp38_5617, undefined, t277924, uint32_t(1)); });
if (((std::fabs((num(v_114284) - num(({ const Value t277932 = get(get(self, NM(296), SITE(185149)), NM(1516), SITE(185150)); truthy(t277932) ? t277932 : Value(0.0); })))) > 0.02) || (!equal(v_114284, ({ const Value t277933 = get(get(self, NM(296), SITE(185151)), NM(1516), SITE(185152)); truthy(t277933) ? t277933 : Value(0.0); })) && (equal(v_114284, Value(0.0)) || equal(v_114284, Value(1.0)))))) {
{
(void)({ const Value t277934 = v_114284; set(get(self, NM(296), SITE(185153)), NM(1516), t277934, SITE(185154)); t277934; });
(void)({ const Value t277935 = get(self, NM(140), SITE(185155)); ({ const Value t277936[] = {TX(4927), v_114284}; invoke(t277935, NM(803), SITE(185156), t277936, uint32_t(2)); }); });
}
}
}
{
Value r4_114286 = ({ const Value t277937 = self; ({ const Value t277938[] = {p_114279, get(get(self, NM(16), SITE(185157)), NM(2151), SITE(185158))}; invoke(t277937, NM(1754), SITE(185159), t277938, uint32_t(2)); }); }); Value v_114287 = (less(r4_114286, Value(0.97), 1) ? Value(1.0) : ({ const Value t277939[] = {({ const Value t277940[] = {Value(((num(r4_114286) - 0.06) / 0.9))}; call(G.clamp38_5617, undefined, t277940, uint32_t(1)); })}; call(G.clutch2_5615, undefined, t277939, uint32_t(1)); }));
if (((std::fabs((num(v_114287) - num(({ const Value t277941 = get(get(self, NM(296), SITE(185160)), NM(2151), SITE(185161)); truthy(t277941) ? t277941 : Value(0.0); })))) > 0.008) || (!equal(v_114287, ({ const Value t277942 = get(get(self, NM(296), SITE(185162)), NM(2151), SITE(185163)); truthy(t277942) ? t277942 : Value(0.0); })) && (equal(v_114287, Value(0.0)) || equal(v_114287, Value(1.0)))))) {
{
(void)({ const Value t277943 = v_114287; set(get(self, NM(296), SITE(185164)), NM(2151), t277943, SITE(185165)); t277943; });
(void)({ const Value t277944 = get(self, NM(140), SITE(185166)); ({ const Value t277945[] = {TX(3006), v_114287}; invoke(t277944, NM(803), SITE(185167), t277945, uint32_t(2)); }); });
}
}
}
return undefined;
}
// constructor 170167
Value w20016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_114356 = c[0]; Value world_114357 = c[1]; Value t278186 = c[2]; if (t278186.undef()) t278186 = Value(object()); Value o_114358 = t278186; 
(void)({ const Value t278187 = course2_114356; set(self, NM(1831), t278187, SITE(185370)); t278187; });
(void)({ const Value t278188 = world_114357; set(self, NM(500), t278188, SITE(185371)); t278188; });
(void)({ const Value t278189 = get(course2_114356, NM(103), SITE(185372)); set(self, NM(486), t278189, SITE(185373)); t278189; });
(void)({ const Value t278190 = get(course2_114356, NM(85), SITE(185374)); set(self, NM(85), t278190, SITE(185375)); t278190; });
(void)({ const double t278191 = G.STEP16_5624; set(self, NM(681), Value(t278191), SITE(185376)); t278191; });
(void)({ const Value t278193 = ({ const Value t278192 = get(o_114358, NM(2020), SITE(185377)); !t278192.none() ? t278192 : Value(1.0); }); set(self, NM(2020), t278193, SITE(185378)); t278193; });
double n3_114359 = ({ const double t278196 = std::ceil(({ Value t278195 = ({ Value t278194 = get(course2_114356, NM(85), SITE(185379)); add(t278194, Value(G.TAIL2_5625)); }); (num(t278195) / G.STEP16_5624); })); set(self, NM(126), Value(t278196), SITE(185380)); t278196; });
for (Walk t278197(listed({TX(14421), TX(14905), TX(1001), TX(2680), TX(14906), TX(9), TX(13), TX(14907), TX(14908)})); t278197.next();) { Value k_114360 = t278197.now();
(void)({ const Value t278199 = ({ const Value t278198[] = {Value((n3_114359 + 1.0))}; construct(global(NM(205), SITE(185381)), t278198, uint32_t(1)); }); put(self, k_114360, t278199); t278199; });
}
(void)({ const Value t278201 = ({ const Value t278200[] = {Value((n3_114359 + 1.0))}; construct(global(NM(77), SITE(185382)), t278200, uint32_t(1)); }); set(self, NM(685), t278201, SITE(185383)); t278201; });
(void)({ const Value t278203 = ({ const Value t278202[] = {Value((n3_114359 + 1.0))}; construct(global(NM(77), SITE(185384)), t278202, uint32_t(1)); }); set(self, NM(484), t278203, SITE(185385)); t278203; });
{ double k_114361 = 0.0;
for (; (k_114361 <= n3_114359); (k_114361 = (k_114361 + 1.0))) {
{
Value s2_114362 = ({ Value t278206 = get(self, NM(486), SITE(185386)); add(t278206, Value(({ double t278205 = k_114361; (t278205 * G.STEP16_5624); }))); }); Value p_114363 = ({ const Value t278207 = world_114357; ({ const Value t278208[] = {s2_114362, Value(12.0)}; invoke(t278207, NM(81), SITE(185387), t278208, uint32_t(2)); }); }); Value q2_114364 = ({ const Value t278209 = world_114357; ({ const Value t278210[] = {s2_114362}; invoke(t278209, NM(497), SITE(185388), t278210, uint32_t(1)); }); }); Value c2_114365 = (truthy(get(course2_114356, NM(81), SITE(185390))) ? ({ const Value t278211 = course2_114356; ({ const Value t278212[] = {s2_114362}; invoke(t278211, NM(81), SITE(185389), t278212, uint32_t(1)); }); }) : null); double K2_114366 = std::fabs(num(get(p_114363, NM(747), SITE(185391))));
(void)({ Value t278218 = get(self, NM(747), SITE(185394)); double t278219 = k_114361; ({ const Value t278217 = ({ const Value t278216 = ({ Value t278214; t278214 = ({ const Value t278215 = c2_114365; if (t278215.none()) goto L278213; get(t278215, NM(747), SITE(185392)); }); L278213: t278214; }); !t278216.none() ? t278216 : get(p_114363, NM(747), SITE(185393)); }); put(t278218, Value(t278219), t278217); t278217; }); });
(void)({ Value t278221 = get(self, NM(674), SITE(185396)); double t278222 = k_114361; ({ const Value t278220 = get(p_114363, NM(674), SITE(185395)); put(t278221, Value(t278222), t278220); t278220; }); });
(void)({ Value t278228 = get(self, NM(2073), SITE(185398)); double t278229 = k_114361; ({ const double t278227 = Jmin(999.0, num(({ const Value t278226 = ({ Value t278224; t278224 = ({ const Value t278225 = c2_114365; if (t278225.none()) goto L278223; get(t278225, NM(2073), SITE(185397)); }); L278223: t278224; }); truthy(t278226) ? t278226 : Value(((K2_114366 > 0.000001) ? std::sqrt((9.81 / K2_114366)) : 999.0)); }))); put(t278228, Value(t278229), Value(t278227)); t278227; }); });
(void)({ Value t278235 = get(self, NM(756), SITE(185402)); double t278236 = k_114361; ({ const Value t278234 = (truthy(({ Value t278232; t278232 = ({ const Value t278233 = get(world_114357, NM(104), SITE(185400)); if (t278233.none()) goto L278231; get(t278233, NM(1064), SITE(185401)); }); L278231: t278232; })) ? Value(1.0) : ({ const Value t278230[] = {Value((num(get(p_114363, NM(753), SITE(185399))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t278230, uint32_t(3)); })); put(t278235, Value(t278236), t278234); t278234; }); });
double own9_114367 = Jmax(1.0, num(({ const Value t278237[] = {q2_114364, Value(1.0)}; call(G.lanesOf_300, undefined, t278237, uint32_t(2)); }))); double other2_114368 = Jmax(0.0, num(({ const Value t278238[] = {q2_114364, Value((-1.0))}; call(G.lanesOf_300, undefined, t278238, uint32_t(2)); }))); bool fenced_114369 = less(get(q2_114364, NM(763), SITE(185403)), Value(0.02), 1); double all6_114370 = (truthy(({ const Value t278239 = get(course2_114356, NM(656), SITE(185404)); !truthy(t278239) ? t278239 : Value(!fenced_114369); })) ? (own9_114367 + other2_114368) : own9_114367);
(void)({ Value t278241 = get(self, NM(484), SITE(185405)); ({ const double t278240 = own9_114367; put(t278241, Value(k_114361), Value(t278240)); t278240; }); });
(void)({ Value t278243 = get(self, NM(1426), SITE(185407)); double t278244 = k_114361; ({ const Value t278242 = get(q2_114364, NM(1426), SITE(185406)); put(t278243, Value(t278244), t278242); t278242; }); });
(void)({ Value t278246 = get(self, NM(685), SITE(185408)); ({ const double t278245 = all6_114370; put(t278246, Value(k_114361), Value(t278245)); t278245; }); });
Value v_114371 = (truthy(get(p_114363, NM(720), SITE(185416))) ? get(G.VERGE_5626, NM(720), SITE(185409)) : (truthy(({ const Value t278248 = get(p_114363, NM(751), SITE(185414)); truthy(t278248) ? t278248 : get(p_114363, NM(565), SITE(185415)); })) ? get(G.VERGE_5626, NM(751), SITE(185410)) : (truthy(get(p_114363, NM(487), SITE(185413))) ? get(G.VERGE_5626, NM(487), SITE(185411)) : (truthy(({ const Value t278247[] = {world_114357, s2_114362}; call(G.deckOn_1809, undefined, t278247, uint32_t(2)); })) ? get(G.VERGE_5626, NM(1248), SITE(185412)) : Value(G.WIDE14_5627))))); double r4_114372 = (-num(({ const Value t278254 = ({ Value t278250; t278250 = ({ const Value t278252 = ({ const Value t278251 = c2_114365; if (t278251.none()) goto L278249; get(t278251, NM(673), SITE(185417)); }); if (t278252.none()) goto L278249; element(t278252, 0.0); }); L278249: t278250; }); !t278254.none() ? t278254 : ({ double t278253 = G.HALF_290; add(Value(t278253), get(q2_114364, NM(203), SITE(185418))); }); }))); Value l_114373 = ({ const Value t278266 = ({ Value t278256; t278256 = ({ const Value t278258 = ({ const Value t278257 = c2_114365; if (t278257.none()) goto L278255; get(t278257, NM(673), SITE(185419)); }); if (t278258.none()) goto L278255; element(t278258, 1.0); }); L278255: t278256; }); !t278266.none() ? t278266 : ((all6_114370 > own9_114367) ? ({ Value t278263 = ({ Value t278262 = ({ double t278261 = ({ double t278260 = G.LANE_288; (t278260 * num(({ double t278259 = (num(get(q2_114364, NM(126), SITE(185420))) - 1.0); add(Value(t278259), get(q2_114364, NM(302), SITE(185421))); }))); }); add(Value(t278261), get(q2_114364, NM(1426), SITE(185422))); }); add(t278262, Value(G.HALF_290)); }); add(t278263, get(q2_114364, NM(57), SITE(185423))); }) : Value(({ double t278265 = ({ double t278264 = G.LANE_288; (t278264 * (num(get(q2_114364, NM(126), SITE(185424))) - 1.0)); }); (t278265 + G.HALF_290); }))); });
(void)({ Value t278268 = get(self, NM(595), SITE(185425)); ({ const double t278267 = r4_114372; put(t278268, Value(k_114361), Value(t278267)); t278267; }); });
(void)({ Value t278270 = get(self, NM(12), SITE(185426)); ({ const Value t278269 = l_114373; put(t278270, Value(k_114361), t278269); t278269; }); });
(void)({ Value t278272 = get(self, NM(2049), SITE(185427)); double t278273 = k_114361; ({ const double t278271 = (r4_114372 - num(v_114371)); put(t278272, Value(t278273), Value(t278271)); t278271; }); });
(void)({ Value t278278 = get(self, NM(2050), SITE(185430)); double t278279 = k_114361; ({ const Value t278277 = (fenced_114369 ? Value(({ double t278276 = ({ double t278275 = ({ double t278274 = G.LANE_288; (t278274 * (num(get(q2_114364, NM(126), SITE(185428))) - 1.0)); }); (t278275 + G.HALF_290); }); (t278276 + Jmax(0.3, ((num(get(q2_114364, NM(1426), SITE(185429))) / 2.0) - 0.5))); })) : add(l_114373, v_114371)); put(t278278, Value(t278279), t278277); t278277; }); });
}
} }
return self;
}
// none 171935
Value w20160(const Call& c) { (void)c;      
return TX(15144);
}
// tease 172130
Value w20220(const Call& c) { (void)c;      
return TX(15399);
}
// act 172227
Value w20255(const Call& c) { (void)c;     Value x_114893 = c[0]; 
(void)({ const double t279612 = 1.0; set(get(x_114893, NM(116), SITE(187040)), NM(2232), Value(t279612), SITE(187041)); t279612; });
return undefined;
}
// ask 172433
Value w20302(const Call& c) { (void)c;     Value x_114945 = c[0]; 
return (truthy(get(get(x_114945, NM(116), SITE(187126)), NM(1899), SITE(187127))) ? listed({TX(15726), listed({listed({TX(15727), TX(15728), TX(15729)}), listed({TX(3142), TX(15730), TX(15167)})})}) : null);
}
// none 172444
Value w20306(const Call& c) { Globals& G = *now_; (void)c;     Value x_114954 = c[0]; Value D11_114955 = c[1]; 
Value was_114956 = ({ const Value t279670[] = {x_114954}; call(G.moved_5687, undefined, t279670, uint32_t(1)); });
if (!truthy(get(get(get(x_114954, NM(103), SITE(187140)), NM(2211), SITE(187141)), NM(101), SITE(187142)))) {
(void)({ const Value t279671 = TX(3239); set(get(get(x_114954, NM(103), SITE(187143)), NM(2211), SITE(187144)), NM(101), t279671, SITE(187145)); t279671; });
}
if (!truthy(was_114956)) {
(void)({ const Value t279672 = D11_114955; ({ const Value t279673[] = {get(x_114954, NM(103), SITE(187146))}; invoke(t279672, NM(2743), SITE(187147), t279673, uint32_t(1)); }); });
}
return (truthy(was_114956) ? TX(15737) : glue({TX(15738), G.FOOT4_5682, TX(15739)}));
}
// log 172534
Value w20336(const Call& c) { (void)c;      
return TX(15866);
}
// carName 173221
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value i_115082 = c[0]; 
return ({ const Value t279772 = ({ Value t279770; t279770 = ({ const Value t279771 = element(G.T5_5744, i_115082); if (t279771.none()) goto L279769; get(t279771, NM(91), SITE(187318)); }); L279769: t279770; }); truthy(t279772) ? t279772 : add(TX(15913), i_115082); });
}
// function 173417
Value w20449(const Call& c) { (void)c;   const Value f3_115142 = c.fn->held_()[0];  Value x_115143 = c[0]; 
return Value(equal(get(x_115143, NM(116), SITE(187377)), f3_115142));
}
// baseOf2 173419
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value i_115148 = c[0]; 
Value c2_115149 = element(G.CARS6_5739, i_115148);
return made(SHAPE(2817), {get(c2_115149, NM(2148), SITE(187385)), get(c2_115149, NM(476), SITE(187386)), get(c2_115149, NM(2278), SITE(187387)), get(c2_115149, NM(2150), SITE(187388)), get(c2_115149, NM(2260), SITE(187389))});
}
// bodyBill 173457
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value i_115173 = c[0]; Value points_115174 = c[1]; 
return Value(Jmax(120.0, (((num(points_115174) * ({ Value t279930 = get(element(G.CARS6_5739, i_115173), NM(2260), SITE(187412)); (num(t279930) - num(get(element(G.CARS6_5739, i_115173), NM(2261), SITE(187413)))); })) / 55.0) * 1.9)));
}
// total 173575
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value l_115253 = c[0]; 
return ({ const Value t280074[] = {({ const Value t280080 = ({ const Value t280078 = ({ const Value t280076 = ({ Arr* t280075 = array(1); spread(t280075, l_115253); Value{t280075}; }); ({ const Value t280077[] = {Value(function(w20499, "", 1, {}, 2))}; invoke(t280076, NM(70), SITE(187518), t280077, uint32_t(1)); }); }); ({ const Value t280079[] = {Value(function(w20500, "", 2, {}, 2))}; invoke(t280078, NM(78), SITE(187519), t280079, uint32_t(1)); }); }); ({ const Value t280081[] = {Value(0.0), Value(8.0)}; invoke(t280080, NM(74), SITE(187520), t280081, uint32_t(2)); }); })}; call(G.sum3_5727, undefined, t280074, uint32_t(1)); });
}
// sitPay 174044
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115366 = c[0]; 
if (equal(get(get(s2_115366, NM(244), SITE(187681)), NM(152), SITE(187682)), TX(3044))) {
return ({ const Value t280301 = G.W8_5994; ({ const Value t280302[] = {s2_115366}; invoke(t280301, NM(743), SITE(187683), t280302, uint32_t(1)); }); });
}
if (!equal(get(get(s2_115366, NM(244), SITE(187684)), NM(152), SITE(187685)), TX(3343))) {
return ({ const Value t280304 = ({ Value t280303 = G.SITPAY_5905; element(t280303, get(get(s2_115366, NM(244), SITE(187686)), NM(152), SITE(187687))); }); truthy(t280304) ? t280304 : Value(0.0); });
}
Value c2_115367 = ({ const Value t280305 = get(s2_115366, NM(1512), SITE(187688)); ({ const Value t280306[] = {Value(function(w20572, "", 1, {s2_115366}, 2))}; invoke(t280305, NM(208), SITE(187689), t280306, uint32_t(1)); }); });
return (truthy(c2_115367) ? ({ const Value t280307[] = {Value(f5776(c2_115367))}; call(G.round52_5729, undefined, t280307, uint32_t(1)); }) : Value(0.0));
}
// text 174056
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115379 = c[0]; 
return glue({({ const Value t280320[] = {({ const Value t280321[] = {r4_115379}; call(G.he_5800, undefined, t280321, uint32_t(1)); })}; call(G.cap3_5802, undefined, t280320, uint32_t(1)); }), TX(15965), ({ const Value t280322[] = {r4_115379}; call(G.he_5800, undefined, t280322, uint32_t(1)); }), TX(15966)});
}
// check 174416
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115530 = c[0]; Value id_115531 = c[1]; Value who3_115532 = c[2]; 
(void)({ const Value t280804[] = {s2_115530}; call(G.free2_5916, undefined, t280804, uint32_t(1)); });
Value c2_115533 = ({ const Value t280805[] = {s2_115530, id_115531}; call(G.own8_5843, undefined, t280805, uint32_t(2)); }); double p_115534 = (equal(who3_115532, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t280806[] = {({ const Value t280810 = ({ const Value t280807 = c2_115533; !truthy(t280807) ? t280807 : Value(!truthy(get(c2_115533, NM(2147), SITE(188069)))); }); !truthy(t280810) ? t280810 : Value(({ Value t280809 = get(c2_115533, NM(143), SITE(188070)); less(t280809, ({ const Value t280808[] = {s2_115530}; call(G.stamp2_5842, undefined, t280808, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5915, undefined, t280806, uint32_t(2)); });
(void)({ const Value t280811[] = {s2_115530, Value(p_115534)}; call(G.cash_5918, undefined, t280811, uint32_t(2)); });
(void)f5772(s2_115530, Value((-p_115534)), TX(3205));
(void)({ const Value t280812[] = {c2_115533, Value(0.03)}; call(G.learn_5861, undefined, t280812, uint32_t(2)); });
Value found2_115535 = Value(array());
for (Walk t280813(get(c2_115533, NM(2146), SITE(188071))); t280813.next();) { Value x_115536 = t280813.now();
if ((!truthy(get(x_115536, NM(817), SITE(188072))) && !truthy(({ const Value t280814[] = {s2_115530, get(element(G.HANDS_5773, who3_115532), NM(3028), SITE(188073))}; call(G.hit_5735, undefined, t280814, uint32_t(2)); })))) {
{
(void)({ const bool t280816 = ({ const bool t280815 = true; set(x_115536, NM(2130), Value(t280815), SITE(188074)); t280815; }); set(x_115536, NM(817), Value(t280816), SITE(188075)); t280816; });
(void)({ const Value t280817 = found2_115535; ({ const Value t280818[] = {get(({ const Value t280819[] = {get(x_115536, NM(116), SITE(188076)), get(c2_115533, NM(495), SITE(188077))}; call(G.faultOf_5771, undefined, t280819, uint32_t(2)); }), NM(91), SITE(188078))}; invoke(t280817, NM(2), SITE(188079), t280818, uint32_t(1)); }); });
}
}
}
(void)({ const Value t280821 = ({ const Value t280820[] = {s2_115530}; call(G.stamp2_5842, undefined, t280820, uint32_t(1)); }); set(c2_115533, NM(2155), t280821, SITE(188080)); t280821; });
(void)({ const Value t280822[] = {s2_115530, (truthy(lengthOf(found2_115535, SITE(188087))) ? glue({get(element(G.HANDS_5773, who3_115532), NM(91), SITE(188081)), TX(3727), ({ const Value t280823[] = {get(c2_115533, NM(495), SITE(188082))}; call(G.the_5749, undefined, t280823, uint32_t(1)); }), TX(2953), ({ const Value t280826 = ({ const Value t280824 = found2_115535; ({ const Value t280825[] = {TX(16058)}; invoke(t280824, NM(17), SITE(188083), t280825, uint32_t(1)); }); }); invoke(t280826, NM(2207), SITE(188084), nullptr, uint32_t(0)); }), TX(2883)}) : glue({get(element(G.HANDS_5773, who3_115532), NM(91), SITE(188085)), TX(16059), ({ const Value t280827[] = {get(c2_115533, NM(495), SITE(188086))}; call(G.the_5749, undefined, t280827, uint32_t(1)); }), TX(3038), (equal(who3_115532, TX(3158)) ? TX(16060) : TX(16061))}))}; call(G.note_5805, undefined, t280822, uint32_t(2)); });
return undefined;
}
// weekText 175012
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115735 = c[0]; 
return ({ const Value t281641 = ({ const Value t281640[] = {s2_115735}; call(G.weekSum_5927, undefined, t281640, uint32_t(1)); }); ({ const Value t281642[] = {Value(function(w20767, "", 1, {s2_115735}, 2))}; invoke(t281641, NM(16), SITE(188714), t281642, uint32_t(1)); }); });
}
// tuneLimits 175352
Value w20796(const Call& c) { (void)c;     Value car3_115795 = c[0]; 
return made(SHAPE(2842), {listed({Value(0.8), Value((truthy(get(get(car3_115795, NM(798), SITE(188807)), NM(2069), SITE(188808))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t281760 = get(get(car3_115795, NM(798), SITE(188809)), NM(2303), SITE(188810)); !truthy(t281760) ? t281760 : Value(less(({ const Value t281759 = get(car3_115795, NM(908), SITE(188811)); truthy(t281759) ? t281759 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t281761 = get(car3_115795, NM(2154), SITE(188812)); truthy(t281761) ? t281761 : Value(1.0); }), ({ const Value t281762 = get(car3_115795, NM(2154), SITE(188813)); truthy(t281762) ? t281762 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 176245
Value w20875(const Call& c) { (void)c;     Value x_115979 = c[0]; 
return ({ const bool t282511 = !truthy(get(x_115979, NM(817), SITE(189606))); !t282511 ? Value(t282511) : ({ const Value t282510 = get(x_115979, NM(2130), SITE(189607)); truthy(t282510) ? t282510 : get(x_115979, NM(2322), SITE(189608)); }); });
}
// function 176277
Value w20910(const Call& c) { (void)c;   const Value s2_116015 = c.fn->held_()[0]; const Value c2_116018 = c.fn->held_()[1]; const Value j_116037 = c.fn->held_()[2];  Value h4_116039 = c[0]; 
return made(SHAPE(2888), {h4_116039, f5857(s2_116015, c2_116018, j_116037, h4_116039)});
}
// pumping 177454
Value w21120(const Call& c) { (void)c;     Value t_116474 = c[0]; Value s2_116475 = c[1]; 
return (({ Value t284161 = get(s2_116475, NM(804), SITE(191513)); !equal(t284161, ({ 0.0; undefined; })); }) ? get(s2_116475, NM(804), SITE(191512)) : Value((Jmod(num(t_116474), 53.0) > 43.0)));
}
// face6 178404
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_116808 = c[0]; Value t_116809 = c[1]; Value f3_116810 = c[2]; Value d_116811 = c[3]; Value up6_116812 = c[4]; Value ear_116813 = c[5]; 
(void)({ const Value t285032 = p_116808; ({ const Value t285033[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116813)}), listed({Value((-0.015)), Value(0.06)})}), f3_116810}; invoke(t285032, NM(124), SITE(192219), t285033, uint32_t(2)); }); });
(void)({ const Value t285034 = p_116808; ({ const Value t285035[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116810}; invoke(t285034, NM(124), SITE(192220), t285035, uint32_t(2)); }); });
(void)({ const Value t285036 = p_116808; ({ const Value t285037[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116810}; invoke(t285036, NM(549), SITE(192221), t285037, uint32_t(5)); }); });
(void)({ const Value t285038 = p_116808; ({ const Value t285039[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16859), Value(0.0)}; invoke(t285038, NM(549), SITE(192222), t285039, uint32_t(6)); }); });
(void)({ const Value t285040 = p_116808; ({ const Value t285041[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16865), Value(0.0)}; invoke(t285040, NM(124), SITE(192223), t285041, uint32_t(3)); }); });
for (Walk t285042(listed({Value((-0.03)), Value(0.03)})); t285042.next();) { Value a2_116814 = t285042.now();
if (truthy(({ const Value t285043 = up6_116812; !truthy(t285043) ? t285043 : Value((Jmod(num(t_116809), 4.7) > 0.14)); }))) { (void)({ const Value t285044 = p_116808; ({ const Value t285045[] = {a2_116814, Value(0.018), Value(0.011), Value(0.012), TX(16866), G.INK11_6075, Value(0.004)}; invoke(t285044, NM(549), SITE(192224), t285045, uint32_t(7)); }); });
 } else { (void)({ const Value t285046 = p_116808; ({ const Value t285047[] = {listed({listed({Value((num(a2_116814) - 0.012)), Value(0.017)}), listed({a2_116814, Value(0.013)}), listed({add(a2_116814, Value(0.012)), Value(0.017)})}), d_116811, Value(0.006)}; invoke(t285046, NM(117), SITE(192225), t285047, uint32_t(3)); }); });
 }
}
(void)({ const Value t285048 = p_116808; ({ const Value t285049[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116811, Value(0.008)}; invoke(t285048, NM(117), SITE(192226), t285049, uint32_t(3)); }); });
return undefined;
}
// function 178844
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116919 = c[0]; 
return ({ const Value t285332[] = {p2_116919, made(SHAPE(1035), {TX(4382)})}; call(G.mug_2453, undefined, t285332, uint32_t(2)); });
}
// HIGH 179261
Value w21402(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6170);
}
// PLACES 179292
Value w21428(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6152;
}
// function 181306
Value w21686(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_117819 = c.fn->held_()[0];   
Value g_117820 = get(({ Value t287862 = G.ART2_708; element(t287862, get(G23_117819, NM(495), SITE(194209))); }), NM(228), SITE(194210)); Value l_117821 = ({ const Value t287868 = ({ const Value t287867 = ({ const Value t287865 = (truthy(({ const Value t287863 = global(NM(122), SITE(194211)); ({ const Value t287864[] = {g_117820}; invoke(t287863, NM(785), SITE(194212), t287864, uint32_t(1)); }); })) ? g_117820 : listed({g_117820})); ({ const Value t287866[] = {Value(function(w21687, "", 1, {}, 2))}; invoke(t287865, NM(16), SITE(194213), t287866, uint32_t(1)); }); }); invoke(t287867, NM(212), SITE(194214), nullptr, uint32_t(0)); }); ({ const Value t287869[] = {Value(function(w21690, "", 1, {G23_117819}, 2))}; invoke(t287868, NM(70), SITE(194215), t287869, uint32_t(1)); }); });
if ((!equal(get(G23_117819, NM(83), SITE(194216)), TX(2743)) || !truthy(lengthOf(l_117821, SITE(194217))))) {
return listed({Value((num(get(get(G23_117819, NM(149), SITE(194218)), NM(7), SITE(194219))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_117822 = ({ const Value t287870 = l_117821; ({ const Value t287871[] = {Value(function(w21691, "", 2, {}, 2))}; invoke(t287870, NM(132), SITE(194220), t287871, uint32_t(1)); }); }); double top3_117823 = num(({ const Value t287872 = global(NM(14), SITE(194221)); ({ Arr* t287873 = array(1); spread(t287873, ({ const Value t287874 = l_117821; ({ const Value t287875[] = {Value(function(w21692, "", 1, {}, 2))}; invoke(t287874, NM(16), SITE(194222), t287875, uint32_t(1)); }); })); const Value t287873r = invoke(t287872, NM(130), SITE(194223), t287873->a, uint32_t(t287873->n)); keep(t287873); t287873r; }); })); Value head6_117824 = ({ const Value t287878 = ({ const Value t287876 = l_117821; ({ const Value t287877[] = {Value(function(w21693, "", 1, {Value(top3_117823)}, 2))}; invoke(t287876, NM(70), SITE(194224), t287877, uint32_t(1)); }); }); ({ const Value t287879[] = {Value(function(w21694, "", 2, {}, 2))}; invoke(t287878, NM(132), SITE(194225), t287879, uint32_t(1)); }); }); double a2_117825 = ({ double t287882 = ({ Value t287880 = element(head6_117824, 1.0); (num(t287880) - num(element(foot8_117822, 1.0))); }); std::atan2(t287882, ({ Value t287881 = element(foot8_117822, 0.0); (num(t287881) - num(element(head6_117824, 0.0))); })); });
return listed({Value((num(element(foot8_117822, 0.0)) - 0.06)), add(element(foot8_117822, 1.0), Value(0.13)), Value(a2_117825)});
}
// function 181519
Value w21733(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117911 = c[0]; 
(void)({ const Value t288047 = p3_117911; ({ const Value t288048[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1841), Value(0.016)}; invoke(t288047, NM(117), SITE(194323), t288048, uint32_t(3)); }); });
(void)({ const Value t288049 = p3_117911; ({ const Value t288050[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1864), Value(0.009)}; invoke(t288049, NM(117), SITE(194324), t288050, uint32_t(3)); }); });
(void)({ const Value t288051 = p3_117911; ({ const Value t288052[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1864), Value(0.0)}; invoke(t288051, NM(61), SITE(194325), t288052, uint32_t(6)); }); });
(void)({ const Value t288053 = p3_117911; ({ const Value t288054[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17102), G.INK14_6213, Value(0.012)}; invoke(t288053, NM(61), SITE(194326), t288054, uint32_t(7)); }); });
(void)({ const Value t288055 = p3_117911; ({ const Value t288056[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6281)}; invoke(t288055, NM(174), SITE(194327), t288056, uint32_t(5)); }); });
return undefined;
}
// at 182916
Value w21818(const Call& c) { (void)c;   const Value h4_118144 = c.fn->held_()[0]; const Value w_118143 = c.fn->held_()[1];  Value q2_118146 = c[0]; 
return made(SHAPE(2949), {({ const Value t288434 = h4_118144; ({ const Value t288435[] = {q2_118146}; invoke(t288434, NM(81), SITE(194594), t288435, uint32_t(1)); }); }), listed({({ const Value t288436 = w_118143; ({ const Value t288437[] = {q2_118146}; invoke(t288436, NM(81), SITE(194595), t288437, uint32_t(1)); }); })})});
}
// function 183191
Value w21910(const Call& c) { (void)c;     Value c2_118385 = c[0]; 
return get(c2_118385, NM(1290), SITE(195082));
}
// idler 184467
Value w22078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118881 = c[0]; 
Value m3_118882 = ({ Value t290883 = get(self, NM(673), SITE(196897)); double t290884 = Jmax(0.0, ({ Value t290882 = get(self, NM(174), SITE(196898)); (num(t290882) - num(get(self, NM(4003), SITE(196899)))); })); f6660(t290883, t290884, get(self, NM(142), SITE(196900)), s2_118881); }); double j_118883 = (({ Value t290886 = get(s2_118881, NM(2267), SITE(196903)); equal(t290886, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t290885 = get(self, NM(174), SITE(196901)); (num(t290885) - num(get(s2_118881, NM(2267), SITE(196902)))); }));
return (((j_118883 < 0.9) && equal(get(self, NM(673), SITE(196904)), TX(3158))) ? ({ Obj* t290887 = object(4); copyInto(t290887, m3_118882); t290887->put(NM(84), null); t290887->put(NM(361), TX(1382)); t290887->put(NM(876), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t290888[] = {Value((j_118883 / 0.45))}; call(G.clamp54_6337, undefined, t290888, uint32_t(1)); })) * M_PI))))})); Value{t290887}; }) : m3_118882);
}
// back 184869
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value p_119100 = c[0]; Value P15_119101 = c[1]; 
double x_119102 = (num(get(P15_119101, NM(595), SITE(197474))) - 0.95);
(void)({ const Value t291484[] = {p_119100, Value(x_119102), Value(0.02), Value(0.5), Value(0.42), TX(17354)}; call(G.carton_6365, undefined, t291484, uint32_t(6)); });
(void)({ const Value t291485[] = {p_119100, Value((x_119102 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17355)}; call(G.carton_6365, undefined, t291485, uint32_t(6)); });
(void)({ const Value t291486[] = {p_119100, Value((x_119102 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17356)}; call(G.carton_6365, undefined, t291486, uint32_t(6)); });
(void)({ const Value t291487 = p_119100; ({ const Value t291488[] = {Value((x_119102 + 0.16)), Value(0.78), Value(function(w22165, "", 1, {}, 2))}; invoke(t291487, NM(664), SITE(197475), t291488, uint32_t(3)); }); });
return undefined;
}
// over23 184964
Value w22186(const Call& c) { (void)c;     Value p_119159 = c[0]; Value x_119160 = c[1]; Value y_119161 = c[2]; Value what_119162 = c[3]; 
return (equal(what_119162, TX(3343)) ? ({ const Value t291563 = p_119159; ({ const Value t291564[] = {x_119160, y_119161, Value(function(w22187, "", 1, {}, 2))}; invoke(t291563, NM(664), SITE(197544), t291564, uint32_t(3)); }); }) : ({ const Value t291565 = p_119159; ({ const Value t291566[] = {x_119160, y_119161, Value(function(w22189, "", 1, {}, 2))}; invoke(t291565, NM(664), SITE(197545), t291566, uint32_t(3)); }); }));
}
// ends 185355
Value w22236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t291823 = get(self, NM(617), SITE(197744)); invoke(t291823, NM(1131), SITE(197745), nullptr, uint32_t(0)); });
return undefined;
}
// function 185946
Value w22323(const Call& c) { (void)c;     Value q2_119647 = c[0]; 
return ({ Value t292707 = get(q2_119647, NM(302), SITE(198238)); add(t292707, Value((num(lengthOf(get(q2_119647, NM(1506), SITE(198239)), SITE(198240))) * 0.28))); });
}
// function 186149
Value w22350(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119750 = c.fn->held_()[0];  Value p3_119757 = c[0]; 
return ({ const Value t293054[] = {p3_119757, made(SHAPE(3064), {get(w_119750, NM(270), SITE(198455)), Value(({ double t293056 = ({ Value t293055 = get(w_119750, NM(477), SITE(198456)); (num(t293055) - num(get(w_119750, NM(498), SITE(198457)))); }); (t293056 / num(get(G.TRUCK2_6458, NM(61), SITE(198458)))); })), Value(1.0)})}; call(G.truck2_6459, undefined, t293054, uint32_t(2)); });
}
// splash 188039
Value w22593(const Call& c) { (void)c;     Value p_120782 = c[0]; Value t_120783 = c[1]; Value w_120784 = c[2]; Value n3_120785 = c[3]; Value t295709 = c[4]; if (t295709.undef()) t295709 = Value(5.0); Value seed2_120786 = t295709; 
{ double i_120787 = 0.0;
for (; less(Value(i_120787), n3_120785, 0); (i_120787 = (i_120787 + 1.0))) {
{
const Value t295711 = listOf(f418(t_120783, Value(2.1), Value(i_120787), seed2_120786)); Value u_120788 = element(t295711, 0.0); Value r4_120789 = element(t295711, 1.0);
(void)({ const Value t295712 = p_120782; ({ const Value t295713[] = {Value((num(({ const Value t295714[] = {Value(1.0)}; call(r4_120789, undefined, t295714, uint32_t(1)); })) * num(w_120784))), Value(((-0.02) - (0.24 * num(({ const Value t295715[] = {Value(2.0)}; call(r4_120789, undefined, t295715, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120788)))), Value((0.004 + (0.012 * num(u_120788)))), Value(0.0), glue({TX(17813), Value((0.42 * (1.0 - num(u_120788)))), TX(22)}), Value(0.006)}; invoke(t295712, NM(549), SITE(200570), t295713, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 189304
Value w22798(const Call& c) { (void)c;   const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]); const double Y_121362 = num(c.fn->held_()[2]);  Value p2_121384 = c[0]; 
(void)({ const Value t297387 = p2_121384; ({ const Value t297388[] = {Value(0.0), Value(0.0), Value(W9_121363), Value(H7_121364), TX(17858), Value(0.0)}; invoke(t297387, NM(61), SITE(201208), t297388, uint32_t(6)); }); });
{ double i_121385 = 0.0;
for (; ((i_121385 * 0.19) < H7_121364); (i_121385 = (i_121385 + 1.0))) {
(void)({ const Value t297390 = p2_121384; ({ const Value t297391[] = {listed({listed({Value(0.0), Value(((i_121385 * 0.19) - Y_121362))}), listed({Value(W9_121363), Value(((i_121385 * 0.19) - Y_121362))})}), TX(17859), Value(0.004)}; invoke(t297390, NM(117), SITE(201209), t297391, uint32_t(3)); }); });
} }
return undefined;
}
// table9 189826
Value w22853(const Call& c) { (void)c;     Value p_121626 = c[0]; Value a2_121627 = c[1]; Value w_121628 = c[2]; Value t297790 = c[3]; if (t297790.undef()) t297790 = Value(0.74); Value y_121629 = t297790; Value t297791 = c[4]; if (t297791.undef()) t297791 = TX(17858); Value c2_121630 = t297791; 
(void)({ const Value t297792 = p_121626; ({ const Value t297793[] = {a2_121627, Value((num(y_121629) - 0.05)), w_121628, Value(0.05), ({ const Value t297794 = p_121626; ({ const Value t297795[] = {Value(0.0), Value((num(y_121629) - 0.05)), Value(0.0), y_121629, listed({Value(0.0), TX(17722)}), listed({Value(1.0), TX(17720)})}; invoke(t297794, NM(127), SITE(201473), t297795, uint32_t(6)); }); })}; invoke(t297792, NM(61), SITE(201474), t297793, uint32_t(5)); }); });
for (Walk t297796(listed({Value(0.06), Value((num(w_121628) - 0.13))})); t297796.next();) { Value x_121631 = t297796.now();
(void)({ const Value t297797 = p_121626; ({ const Value t297798[] = {add(a2_121627, x_121631), Value(0.0), Value(0.07), Value((num(y_121629) - 0.05)), c2_121630}; invoke(t297797, NM(61), SITE(201475), t297798, uint32_t(5)); }); });
}
return undefined;
}
// function 190120
Value w22903(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121773 = c[0]; 
(void)({ const Value t298212 = p2_121773; ({ const Value t298213[] = {Value(0.0), Value(0.0), Value(0.085), TX(17722), G.INK22_6594, Value(0.002)}; invoke(t298212, NM(171), SITE(201698), t298213, uint32_t(6)); }); });
(void)({ const Value t298214 = p2_121773; ({ const Value t298215[] = {Value(0.0), Value(0.0), Value(0.068), TX(17858), G.INK22_6594, Value(0.001)}; invoke(t298214, NM(171), SITE(201699), t298215, uint32_t(6)); }); });
(void)({ const Value t298216 = p2_121773; ({ const Value t298217[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4785), G.INK22_6594, Value(0.002)}; invoke(t298216, NM(61), SITE(201700), t298217, uint32_t(7)); }); });
(void)({ const Value t298218 = p2_121773; ({ const Value t298219[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17439), Value(0.0)}; invoke(t298218, NM(61), SITE(201701), t298219, uint32_t(6)); }); });
return undefined;
}
// function 191067
Value w23063(const Call& c) { (void)c;   const Value t_122178 = c.fn->held_()[0];  Value p2_122183 = c[0]; 
return ({ const Value t299473 = p2_122183; ({ const Value t299474[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3185), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_122178) * 40.0))})}; invoke(t299473, NM(1141), SITE(202240), t299474, uint32_t(5)); }); });
}
// function 191175
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value p_122255 = c[0]; Value w_122256 = c[1]; Value h4_122257 = c[2]; 
(void)({ const Value t299653[] = {p_122255, w_122256, h4_122257, TX(18271), TX(18456)}; call(G.night10_6558, undefined, t299653, uint32_t(5)); });
(void)({ const Value t299654 = p_122255; ({ const Value t299655[] = {Value((-0.1)), Value((-0.1)), add(w_122256, Value(0.2)), Value((num(h4_122257) * 0.3)), TX(17365), Value(0.0)}; invoke(t299654, NM(61), SITE(202327), t299655, uint32_t(6)); }); });
{ double i_122258 = 0.0;
for (; (i_122258 < 40.0); (i_122258 = (i_122258 + 1.0))) {
(void)({ const Value t299657 = p_122255; ({ const Value t299658[] = {listed({listed({Value((num(({ const Value t299659[] = {Value(1.0), Value(i_122258)}; call(G.hash_268, undefined, t299659, uint32_t(2)); })) * num(w_122256))), Value((-0.02))}), listed({Value(((num(({ const Value t299660[] = {Value(1.0), Value(i_122258)}; call(G.hash_268, undefined, t299660, uint32_t(2)); })) * num(w_122256)) + 0.02)), Value((num(h4_122257) * (0.15 + (0.2 * num(({ const Value t299661[] = {Value(2.0), Value(i_122258)}; call(G.hash_268, undefined, t299661, uint32_t(2)); }))))))})}), (truthy(Jmod(i_122258, 2.0)) ? TX(18457) : TX(18458)), Value(0.005)}; invoke(t299657, NM(117), SITE(202328), t299658, uint32_t(3)); }); });
} }
(void)({ const Value t299662 = p_122255; ({ const Value t299663[] = {Value((-0.1)), Value((num(h4_122257) * 0.24)), add(w_122256, Value(0.2)), Value((num(h4_122257) * 0.56)), ({ const Value t299664 = p_122255; ({ const Value t299665[] = {Value(0.0), Value((num(h4_122257) * 0.24)), Value(0.0), Value((num(h4_122257) * 0.8)), listed({Value(0.0), TX(5029)}), listed({Value(0.3), TX(5028)}), listed({Value(0.5), TX(18459)}), listed({Value(0.7), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t299664, NM(127), SITE(202329), t299665, uint32_t(9)); }); }), G.INK22_6594, Value(0.0), Value(0.003)}; invoke(t299662, NM(61), SITE(202330), t299663, uint32_t(8)); }); });
{ double i_122259 = 0.0;
for (; (i_122259 < 60.0); (i_122259 = (i_122259 + 1.0))) {
(void)({ const Value t299667 = p_122255; ({ const Value t299668[] = {Value((num(({ const Value t299669[] = {Value(i_122259), Value(3.0)}; call(G.hash_268, undefined, t299669, uint32_t(2)); })) * num(w_122256))), Value((num(h4_122257) * (0.27 + (0.5 * num(({ const Value t299670[] = {Value(i_122259), Value(4.0)}; call(G.hash_268, undefined, t299670, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t299671[] = {Value(i_122259), Value(5.0)}; call(G.hash_268, undefined, t299671, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t299672[] = {Value(i_122259), Value(6.0)}; call(G.hash_268, undefined, t299672, uint32_t(2)); }))))), (truthy(Jmod(i_122259, 3.0)) ? TX(18460) : TX(18111)), Value(0.0)}; invoke(t299667, NM(549), SITE(202331), t299668, uint32_t(6)); }); });
} }
(void)({ const Value t299673 = p_122255; ({ const Value t299674[] = {Value(0.47), Value((num(h4_122257) * 0.52)), Value(0.06), Value(0.045), TX(18461), Value(0.0)}; invoke(t299673, NM(549), SITE(202332), t299674, uint32_t(6)); }); });
(void)({ const Value t299675 = p_122255; ({ const Value t299676[] = {listed({listed({Value(0.44), Value(((num(h4_122257) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_122257) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_122257) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_122257) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_122257) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_122257) * 0.52) - 0.016))})}), TX(18462), TX(18463), Value(0.004)}; invoke(t299675, NM(124), SITE(202333), t299676, uint32_t(4)); }); });
return undefined;
}
// what 191709
Value w23203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122616 = c[0]; 
(void)({ const Value t300535 = get(p2_122616, NM(7), SITE(202731)); invoke(t300535, NM(35), SITE(202732), nullptr, uint32_t(0)); });
(void)({ const Value t300536 = get(p2_122616, NM(7), SITE(202733)); ({ const Value t300537[] = {Value(0.56), Value((-0.3))}; invoke(t300536, NM(187), SITE(202734), t300537, uint32_t(2)); }); });
(void)({ const Value t300538 = get(p2_122616, NM(7), SITE(202735)); ({ const Value t300539[] = {Value((-0.35))}; invoke(t300538, NM(279), SITE(202736), t300539, uint32_t(1)); }); });
(void)({ const Value t300540 = p2_122616; ({ const Value t300541[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6594, Value(0.034)}; invoke(t300540, NM(549), SITE(202737), t300541, uint32_t(7)); }); });
(void)({ const Value t300542 = p2_122616; ({ const Value t300543[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18601), Value(0.024)}; invoke(t300542, NM(549), SITE(202738), t300543, uint32_t(7)); }); });
(void)({ const Value t300544 = get(p2_122616, NM(7), SITE(202739)); invoke(t300544, NM(40), SITE(202740), nullptr, uint32_t(0)); });
return undefined;
}
// subtract 191775
Value w23217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122663 = c[0]; 
return ({ const Value t300629[] = {Value(0.56), Value(0.0), Value(function(w23218, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23219, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300629, uint32_t(4)); });
}
// does 191877
Value w23236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122710 = c[0]; 
for (Walk t300773(({ const Value t300774 = s2_122710; ({ const Value t300775[] = {TX(67)}; invoke(t300774, NM(20), SITE(202889), t300775, uint32_t(1)); }); })); t300773.next();) { Value q2_122711 = t300773.now();
{
const Value t300778 = listOf(({ const Value t300776 = q2_122711; ({ const Value t300777[] = {TX(115)}; invoke(t300776, NM(20), SITE(202890), t300777, uint32_t(1)); }); })); Value who3_122712 = element(t300778, 0.0); Value what_122713 = element(t300778, 1.0);
(void)({ const Value t300779 = what_122713; put(get(self, NM(4464), SITE(202891)), who3_122712, t300779); t300779; });
(void)({ const Value t300781 = get(self, NM(177), SITE(202892)); const Value t300782 = who3_122712; Value t300780 = element(t300781, t300782); if (t300780.none()) { t300780 = get(self, NM(174), SITE(202893)); put(t300781, t300782, t300780); } t300780; });
if (({ Value t300784 = ({ const Value t300783[] = {who3_122712}; call(G.LOOK9_6601, undefined, t300783, uint32_t(1)); }); !equal(t300784, get(G.LOOKS6_6301, NM(1123), SITE(202894))); })) {
(void)({ Value t300786; t300786 = ({ const Value t300787 = get(self, NM(234), SITE(202895)); if (t300787.none()) goto L300785; ({ const Value t300788[] = {who3_122712}; invoke(t300787, NM(307), SITE(202896), t300788, uint32_t(1)); }); }); L300785: t300786; });
}
}
}
return undefined;
}
// function 192345
Value w23323(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122950 = c.fn->held_()[0]; const Value v_122948 = c.fn->held_()[1]; const Value first4_122954 = c.fn->held_()[2];  Value q2_122962 = c[0]; 
return glue({TX(18724), (truthy(get(q2_122962, NM(1062), SITE(203783))) ? TX(1083) : TX(2)), TX(18725), (truthy(get(q2_122962, NM(143), SITE(203785))) ? TX(2920) : get(q2_122962, NM(1140), SITE(203784))), TX(2855), (truthy(get(q2_122962, NM(1062), SITE(203787))) ? TX(2624) : ({ const Value t301629[] = {get(q2_122962, NM(91), SITE(203786))}; call(h4_122950, undefined, t301629, uint32_t(1)); })), TX(2963), ({ const Value t301630[] = {(truthy(get(q2_122962, NM(1062), SITE(203790))) ? ({ const Value t301631[] = {get(v_122948, NM(495), SITE(203788))}; call(G.ours2_5748, undefined, t301631, uint32_t(1)); }) : get(q2_122962, NM(1141), SITE(203789)))}; call(h4_122950, undefined, t301630, uint32_t(1)); }), TX(18726), (truthy(get(q2_122962, NM(143), SITE(203796))) ? TX(2919) : (looseEqual(get(q2_122962, NM(502), SITE(203795)), null) ? TX(2) : (equal(get(q2_122962, NM(502), SITE(203794)), first4_122954) ? ({ const Value t301632[] = {get(q2_122962, NM(502), SITE(203791))}; call(G.clock6_6670, undefined, t301632, uint32_t(1)); }) : glue({TX(2973), ({ const Value t301633 = Value((num(get(q2_122962, NM(502), SITE(203792))) - num(first4_122954))); ({ const Value t301634[] = {Value(1.0)}; invoke(t301633, NM(437), SITE(203793), t301634, uint32_t(1)); }); })})))), TX(2856)});
}
// ridge8 192393
Value w23328(const Call& c) { Globals& G = *now_; (void)c;     Value p_122978 = c[0]; Value w_122979 = c[1]; Value y_122980 = c[2]; Value hi_122981 = c[3]; Value c2_122982 = c[4]; Value seed2_122983 = c[5]; Value t301651 = c[6]; if (t301651.undef()) t301651 = Value(8.0); Value n3_122984 = t301651; Value t301652 = c[7]; if (t301652.undef()) t301652 = Value(0.0); Value flat12_122985 = t301652; 
Value l_122986 = listed({listed({Value((-0.2)), Value((num(y_122980) - 0.4))})});
{ double i_122987 = 0.0;
for (; less(Value(i_122987), n3_122984, 2); (i_122987 = (i_122987 + 1.0))) {
{
Value v_122988 = add(y_122980, Value((num(hi_122981) * (0.35 + (0.65 * num(({ const Value t301654[] = {seed2_122983, Value(i_122987)}; call(G.hash_268, undefined, t301654, uint32_t(2)); }))))))); double a2_122989 = (({ double t301655 = (i_122987 / num(n3_122984)); (t301655 * num(add(w_122979, Value(0.4)))); }) - 0.2);
if (truthy(flat12_122985)) {
(void)({ const Value t301656 = l_122986; ({ const Value t301657[] = {listed({Value((a2_122989 - ((num(w_122979) / num(n3_122984)) * 0.28))), v_122988}), listed({Value((a2_122989 + ((num(w_122979) / num(n3_122984)) * 0.28))), v_122988})}; invoke(t301656, NM(2), SITE(203801), t301657, uint32_t(2)); }); });
} else {
(void)({ const Value t301658 = l_122986; ({ const Value t301659[] = {listed({Value(a2_122989), v_122988})}; invoke(t301658, NM(2), SITE(203802), t301659, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t301660 = l_122986; ({ const Value t301661[] = {listed({add(w_122979, Value(0.2)), Value((num(y_122980) - 0.4))})}; invoke(t301660, NM(2), SITE(203803), t301661, uint32_t(1)); }); });
(void)({ const Value t301662 = p_122978; ({ const Value t301663[] = {l_122986, c2_122982, Value(0.0)}; invoke(t301662, NM(124), SITE(203804), t301663, uint32_t(3)); }); });
return undefined;
}
// function 192635
Value w23363(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123160 = c[0]; 
(void)({ const Value t302018 = p2_123160; ({ const Value t302019[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18826), G.INK23_6677, Value(0.006)}; invoke(t302018, NM(61), SITE(203940), t302019, uint32_t(7)); }); });
(void)({ const Value t302020 = p2_123160; ({ const Value t302021[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18827), Value(0.008)}; invoke(t302020, NM(117), SITE(203941), t302021, uint32_t(3)); }); });
return undefined;
}
// held 193454
Value w23512(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123486 = c[0]; 
(void)({ const Value t303065 = ({ const Value t303063 = G.way2_5996; ({ const Value t303064[] = {get(self, NM(103), SITE(204743)), r4_123486}; invoke(t303063, NM(761), SITE(204744), t303064, uint32_t(2)); }); }); set(self, NM(103), t303065, SITE(204745)); t303065; });
(void)({ const Value t303066 = self; invoke(t303066, NM(35), SITE(204746), nullptr, uint32_t(0)); });
return undefined;
}
// race 193464
Value w23514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123489 = f5914(get(self, NM(103), SITE(204753)));
if (!truthy(run9_123489)) {
return undefined;
}
{
Value e_123490 = get(get(self, NM(103), SITE(204754)), NM(2254), SITE(204755)); Value c2_123491 = (equal(get(e_123490, NM(2251), SITE(204762)), TX(3614)) ? get(get(self, NM(103), SITE(204756)), NM(2102), SITE(204757)) : ({ const Value t303075 = get(e_123490, NM(1123), SITE(204758)); truthy(t303075) ? t303075 : ({ const Value t303073 = get(get(self, NM(103), SITE(204759)), NM(1512), SITE(204760)); ({ const Value t303074[] = {Value(function(w23515, "", 1, {e_123490}, 2))}; invoke(t303073, NM(208), SITE(204761), t303074, uint32_t(1)); }); }); }));
(void)({ const Value t303077 = (truthy(c2_123491) ? made(SHAPE(1201), {get(c2_123491, NM(495), SITE(204763)), ({ const Value t303076[] = {c2_123491}; call(G.coatOf2_5818, undefined, t303076, uint32_t(1)); })}) : null); set(self, NM(2505), t303077, SITE(204764)); t303077; });
}
(void)({ const Value t303078 = self; invoke(t303078, NM(2348), SITE(204765), nullptr, uint32_t(0)); });
(void)({ const Value t303079 = listed({TX(3166)}); set(self, NM(81), t303079, SITE(204766)); t303079; });
(void)({ const Value t303080 = get(self, NM(3866), SITE(204767)); ({ const Value t303081[] = {run9_123489, made(SHAPE(3256), {Value(function(w23516, "began", 0, {self}, 2)), Value(function(w23517, "done", 1, {self}, 2))})}; invoke(t303080, NM(680), SITE(204768), t303081, uint32_t(2)); }); });
return undefined;
}
// began 193473
Value w23516(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(204771)), NM(2254), SITE(204772)))) {
(void)({ const bool t303083 = true; set(get(get(self, NM(103), SITE(204773)), NM(2254), SITE(204774)), NM(176), Value(t303083), SITE(204775)); t303083; });
}
(void)({ const Value t303084 = self; invoke(t303084, NM(35), SITE(204776), nullptr, uint32_t(0)); });
return undefined;
}
// function 193572
Value w23528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123528 = c[0]; 
return Value((less(get(get(c2_123528, NM(1845), SITE(205037)), NM(12), SITE(205038)), Value(40.0), 1) && equal(get(({ Value t303272 = G.CARS6_5739; element(t303272, get(c2_123528, NM(495), SITE(205039))); }), NM(83), SITE(205040)), TX(2743))));
}
// function 193579
Value w23539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123549 = c[0]; Value n3_123550 = c[1]; 
return made(SHAPE(3231), {get(p_123549, NM(495), SITE(205104)), element(get(get(get(self, NM(695), SITE(205105)), NM(219), SITE(205106)), NM(984), SITE(205107)), n3_123550), ({ const Value t303346 = get(p_123549, NM(80), SITE(205108)); truthy(t303346) ? t303346 : TX(2); })});
}
// function 193645
Value w23569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123624 = c[0]; 
return glue({TX(18985), Value((num(({ const Value t303622 = get(self, NM(100), SITE(205386)); ({ const Value t303623[] = {c2_123624}; invoke(t303622, NM(2), SITE(205387), t303623, uint32_t(1)); }); })) - 1.0)), TX(14228), (truthy(get(c2_123624, NM(442), SITE(205388))) ? TX(2957) : TX(2)), TX(5142), ({ const Value t303624[] = {get(c2_123624, NM(2183), SITE(205389))}; call(G.h3_6741, undefined, t303624, uint32_t(1)); }), (truthy(({ const Value t303626[] = {c2_123624}; call(G.sum4_6744, undefined, t303626, uint32_t(1)); })) ? glue({TX(18960), ({ const Value t303625[] = {c2_123624}; call(G.sum4_6744, undefined, t303625, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2963), ({ const Value t303627[] = {({ const Value t303628 = get(c2_123624, NM(442), SITE(205390)); truthy(t303628) ? t303628 : get(c2_123624, NM(742), SITE(205391)); })}; call(G.h3_6741, undefined, t303627, uint32_t(1)); }), TX(14221)});
}
// w 193723
Value f23609(Value x_123705, Value y_123706, double lead_123695) { 
return (less(x_123705, y_123706, 1) ? TX(19023) : (less(x_123705, y_123706, 0) ? glue({TX(19024), ({ const Value t303863 = Value(std::fabs(lead_123695)); ({ const Value t303864[] = {Value(2.0)}; invoke(t303863, NM(437), SITE(205611), t303864, uint32_t(1)); }); }), TX(16736)}) : TX(19025)));
}
// function 195208
Value w23812(const Call& c) { (void)c;     Value c3_124043 = c[0]; 
return Value(equal(get(c3_124043, NM(152), SITE(206979)), TX(5462)));
}
// function 195311
Value w23825(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6929 = Value(0.0));
(void)({ const Value t305392[] = {Value(true)}; call(G.crank7_6943, undefined, t305392, uint32_t(1)); });
return undefined;
}
// burnable 195370
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6782, NM(1225), SITE(207130)), TX(52)) && equal(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6940, undefined, nullptr, uint32_t(0)))));
}
// here3 195929
Value f23939(Value v_124188, bool many4_124180, Value q2_124179) { Globals& G = *now_; 
return (many4_124180 ? ({ const Value t305881 = get(q2_124179, NM(220), SITE(207526)); ({ const Value t305882[] = {v_124188}; invoke(t305881, NM(443), SITE(207527), t305882, uint32_t(1)); }); }) : ({ const Value t305883[] = {v_124188, get(q2_124179, NM(220), SITE(207528))}; call(G.isOn_7023, undefined, t305883, uint32_t(2)); }));
}
// drop3 195938
Value w23945(const Call& c) { Globals& G = *now_; (void)c;     Value y_124195 = c[0]; 
Value d_124196 = ({ const Value t305907 = G.shEl_7009; ({ const Value t305908[] = {TX(5133)}; invoke(t305907, NM(2585), SITE(207540), t305908, uint32_t(1)); }); }); Value me_124197 = ({ const Value t305909 = G.shEl_7009; ({ const Value t305910[] = {TX(5151)}; invoke(t305909, NM(2585), SITE(207541), t305910, uint32_t(1)); }); });
if ((!truthy(d_124196) || !truthy(me_124197))) {
return undefined;
}
Value b_124198 = ({ const Value t305911 = G.shEl_7009; invoke(t305911, NM(11), SITE(207542), nullptr, uint32_t(0)); }); Value r4_124199 = ({ const Value t305912 = me_124197; invoke(t305912, NM(11), SITE(207543), nullptr, uint32_t(0)); }); double floor9_124200 = (num(global(NM(10), SITE(207544))) - 22.0); bool two11_124201 = less(get(b_124198, NM(29), SITE(207545)), Value(620.0), 1);
Value h4_124202 = add(get(d_124196, NM(4469), SITE(207546)), Value(2.0)); Value top3_124203 = undefined; Value most2_124204 = undefined;
if (two11_124201) {
{
bool left_124206 = ({ Value t305914 = get(r4_124199, NM(12), SITE(207547)); less(t305914, ({ Value t305913 = get(b_124198, NM(12), SITE(207548)); add(t305913, Value((num(get(b_124198, NM(29), SITE(207549))) / 2.0))); }), 0); });
(void)({ Value t305916 = get(d_124196, NM(22), SITE(207551)); ({ const Value t305915 = add(Value(Jround(((num(get(b_124198, NM(29), SITE(207550))) / 2.0) - 32.0))), TX(8)); set(t305916, NM(29), t305915, SITE(207552)); t305915; }); });
(void)({ const Value t305917 = TX(307); set(get(d_124196, NM(22), SITE(207553)), NM(595), t305917, SITE(207554)); t305917; });
(void)({ Value t305919 = get(d_124196, NM(22), SITE(207556)); ({ const Value t305918 = add(Value((left_124206 ? Jround(((num(get(b_124198, NM(29), SITE(207555))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t305919, NM(12), t305918, SITE(207557)); t305918; }); });
(void)(h4_124202 = add(get(d_124196, NM(4469), SITE(207558)), Value(2.0)));
(void)(most2_124204 = Value(((floor9_124200 - num(get(b_124198, NM(13), SITE(207559)))) - 6.0)));
(void)(top3_124203 = Value(Jmax(6.0, ({ double t305923 = ({ Value t305920 = get(r4_124199, NM(13), SITE(207560)); (num(t305920) - num(get(b_124198, NM(13), SITE(207561)))); }); Jmin(t305923, ({ double t305922 = (floor9_124200 - num(get(b_124198, NM(13), SITE(207562)))); (t305922 - ({ Value t305921 = h4_124202; Jmin(num(t305921), num(most2_124204)); })); })); }))));
}
} else {
{
double under13_124207 = ((floor9_124200 - num(get(r4_124199, NM(2095), SITE(207563)))) - 2.0); double over25_124208 = (({ Value t305924 = get(r4_124199, NM(13), SITE(207564)); (num(t305924) - Jmin(num(get(b_124198, NM(13), SITE(207565))), 110.0)); }) - 6.0);
if ((less(h4_124202, Value(under13_124207), 2) || (under13_124207 >= over25_124208))) {
{
(void)(most2_124204 = Value(under13_124207));
(void)(top3_124203 = Value((({ Value t305925 = get(r4_124199, NM(2095), SITE(207566)); (num(t305925) - num(get(b_124198, NM(13), SITE(207567)))); }) + 1.0)));
}
} else {
{
(void)(most2_124204 = Value(over25_124208));
(void)(top3_124203 = Value((({ double t305927 = ({ Value t305926 = get(r4_124199, NM(13), SITE(207568)); (num(t305926) - num(get(b_124198, NM(13), SITE(207569)))); }); (t305927 - Jmin(num(h4_124202), over25_124208)); }) - 3.0)));
}
}
}
}
(void)({ Value t305929 = get(d_124196, NM(22), SITE(207570)); ({ const Value t305928 = add(Value(Jround(num(top3_124203))), TX(8)); set(t305929, NM(13), t305928, SITE(207571)); t305928; }); });
(void)({ Value t305931 = get(d_124196, NM(22), SITE(207572)); ({ const Value t305930 = add(Value(Jround(num(most2_124204))), TX(8)); set(t305931, NM(4511), t305930, SITE(207573)); t305930; }); });
Value on14_124205 = ({ const Value t305932 = d_124196; ({ const Value t305933[] = {TX(19329)}; invoke(t305932, NM(2585), SITE(207574), t305933, uint32_t(1)); }); });
if (!looseEqual(y_124195, null)) {
(void)({ const Value t305934 = y_124195; set(d_124196, NM(2586), t305934, SITE(207575)); t305934; });
} else {
if (truthy(({ const Value t305936 = on14_124205; !truthy(t305936) ? t305936 : Value(({ Value t305935 = h4_124202; less(t305935, most2_124204, 1); })); }))) {
(void)({ const double t305941 = Jmax(0.0, ({ double t305940 = ({ Value t305939 = get(({ const Value t305937 = on14_124205; invoke(t305937, NM(11), SITE(207576), nullptr, uint32_t(0)); }), NM(13), SITE(207577)); (num(t305939) - num(get(({ const Value t305938 = d_124196; invoke(t305938, NM(11), SITE(207578), nullptr, uint32_t(0)); }), NM(13), SITE(207579)))); }); (t305940 - (num(most2_124204) / 2.0)); })); set(d_124196, NM(2586), Value(t305941), SITE(207580)); t305941; });
}
}
return undefined;
}
// function 196358
Value w24069(const Call& c) { Globals& G = *now_; (void)c;     const Value t306946 = listOf(c[0]); Value a2_124367 = element(t306946, 0.0); Value c2_124368 = element(t306946, 1.0); 
return listed({a2_124367, ({ const Value t306950 = ({ const Value t306948 = ({ const Value t306947[] = {c2_124368}; call(G.codes_5605, undefined, t306947, uint32_t(1)); }); ({ const Value t306949[] = {Value(function(w24070, "", 1, {}, 2))}; invoke(t306948, NM(70), SITE(208427), t306949, uint32_t(1)); }); }); invoke(t306950, NM(17), SITE(208428), nullptr, uint32_t(0)); })});
}
// function 196712
Value w24102(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3295), {get(G.S43_6782, NM(956), SITE(208505))});
}
// nextCourse 197050
Value w24163(const Call& c) { Globals& G = *now_; (void)c;     Value id_124458 = c[0]; 
Value i_124459 = ({ const Value t307210 = G.COURSES_5301; ({ const Value t307211[] = {Value(function(w24164, "", 1, {id_124458}, 2))}; invoke(t307210, NM(711), SITE(208710), t307211, uint32_t(1)); }); }); Value l_124460 = ({ const Value t307212 = G.COURSES_5301; ({ const Value t307213[] = {Value(function(w24165, "", 1, {i_124459}, 2))}; invoke(t307212, NM(70), SITE(208711), t307213, uint32_t(1)); }); });
return ({ const Value t307218 = element(l_124460, add(({ const Value t307214 = l_124460; ({ const Value t307215[] = {Value(function(w24166, "", 1, {id_124458}, 2))}; invoke(t307214, NM(711), SITE(208712), t307215, uint32_t(1)); }); }), Value(1.0))); truthy(t307218) ? t307218 : ({ const Value t307216 = G.COURSES_5301; ({ const Value t307217[] = {Value(function(w24167, "", 1, {i_124459}, 2))}; invoke(t307216, NM(208), SITE(208713), t307217, uint32_t(1)); }); }); });
}
// toward2 197073
Value w24173(const Call& c) { (void)c;     Value v_124472 = c[0]; 
return (equal(v_124472, TX(3355)) ? f6867(TX(3026), undefined) : f6875(v_124472, undefined));
}
// keep3 197252
Value w24205(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124513 = c[0]; 
Value p0_124514 = call(G.pageNow_7159, undefined, nullptr, uint32_t(0)); Value k0_124515 = G.openK_7012; Value o_124516 = G.focusOn_7142; Value d_124517 = ({ const Value t307497 = o_124516; !truthy(t307497) ? t307497 : ({ Obj* t307496 = object(1); copyInto(t307496, get(o_124516, NM(105), SITE(208904))); Value{t307496}; }); }); Value n3_124518 = ({ const Value t307498 = call(G.things20_7141, undefined, nullptr, uint32_t(0)); ({ const Value t307499[] = {o_124516}; invoke(t307498, NM(229), SITE(208905), t307499, uint32_t(1)); }); });
(void)call(f3_124513, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7139, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t307500[] = {null}; call(G.point_7151, undefined, t307500, uint32_t(1)); });
}
if (truthy(G.aim2_7158)) {
{
Value e_124520 = G.aim2_7158;
(void)(G.aim2_7158 = null);
return ({ const Value t307501[] = {e_124520}; call(G.point_7151, undefined, t307501, uint32_t(1)); });
}
}
if (!equal(G.openK_7012, k0_124515)) {
return ({ const Value t307502[] = {(truthy(G.openK_7012) ? call(G.first3_7155, undefined, nullptr, uint32_t(0)) : ({ const Value t307504 = ({ const Value t307503[] = {k0_124515}; call(G.lineOf_7156, undefined, t307503, uint32_t(1)); }); truthy(t307504) ? t307504 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7151, undefined, t307502, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7159, undefined, nullptr, uint32_t(0)), p0_124514)) {
return ({ const Value t307505[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307505, uint32_t(1)); });
}
Value l_124519 = call(G.things20_7141, undefined, nullptr, uint32_t(0));
(void)({ const Value t307506[] = {(truthy(({ const Value t307511 = l_124519; ({ const Value t307512[] = {o_124516}; invoke(t307511, NM(443), SITE(208908), t307512, uint32_t(1)); }); })) ? o_124516 : ({ const Value t307510 = ({ const Value t307509 = ({ const Value t307507 = l_124519; ({ const Value t307508[] = {Value(function(w24206, "", 1, {d_124517}, 2))}; invoke(t307507, NM(208), SITE(208906), t307508, uint32_t(1)); }); }); truthy(t307509) ? t307509 : element(l_124519, Jmin(Jmax(0.0, num(n3_124518)), (num(lengthOf(l_124519, SITE(208907))) - 1.0))); }); truthy(t307510) ? t307510 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7151, undefined, t307506, uint32_t(1)); });
return undefined;
}
// function 197347
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307593 = ({ const Value t307591 = ({ const Value t307588[] = {Value(1.0)}; call(G.across3_7166, undefined, t307588, uint32_t(1)); }); truthy(t307591) ? t307591 : ({ const Value t307590 = call(G.still12_7165, undefined, nullptr, uint32_t(0)); !truthy(t307590) ? t307590 : ({ const Value t307589[] = {Value(1.0)}; call(G.turn7_7167, undefined, t307589, uint32_t(1)); }); }); }); truthy(t307593) ? t307593 : ({ const bool t307592 = equal(get(G.S43_6782, NM(603), SITE(208964)), TX(3062)); !t307592 ? Value(t307592) : call(G.togDemo_6991, undefined, nullptr, uint32_t(0)); }); });
}
// bottled 197709
Value w24280(const Call& c) { Globals& G = *now_; (void)c;     Value t_124589 = c[0]; 
bool kit5_124590 = less(get(get(get(G.S43_6782, NM(1141), SITE(209170)), NM(2358), SITE(209171)), NM(2303), SITE(209172)), Value(0.0), 1); Value now4_124591 = ({ const Value t307820 = global(NM(218), SITE(209173)); invoke(t307820, NM(219), SITE(209174), nullptr, uint32_t(0)); }); Value hands2_124592 = ({ const Value t307821 = get(G.body2_6756, NM(18), SITE(209175)); ({ const Value t307822[] = {TX(5058)}; invoke(t307821, NM(2096), SITE(209176), t307822, uint32_t(1)); }); }); Value blind_124593 = ({ const Value t307827 = ({ const Value t307823 = get(G.body2_6756, NM(18), SITE(209177)); ({ const Value t307824[] = {TX(1949)}; invoke(t307823, NM(2096), SITE(209178), t307824, uint32_t(1)); }); }); truthy(t307827) ? t307827 : ({ const Value t307825 = get(G.body2_6756, NM(18), SITE(209179)); ({ const Value t307826[] = {TX(2594)}; invoke(t307825, NM(2096), SITE(209180), t307826, uint32_t(1)); }); }); });
if ((kit5_124590 && less(get(t_124589, NM(2303), SITE(209181)), Value(0.1), 1))) {
(void)(G.shotAt_7201 = now4_124591);
}
(void)({ Value t307832 = G.HUD_71; ({ const Value t307831 = ({ const Value t307830 = ({ const bool t307829 = kit5_124590; !t307829 ? Value(t307829) : ({ const Value t307828 = hands2_124592; truthy(t307828) ? t307828 : blind_124593; }); }); !truthy(t307830) ? t307830 : Value((((num(now4_124591) - num(G.shotAt_7201)) < 4000.0) || !less(get(t_124589, NM(908), SITE(209182)), Value(0.0), 1))); }); set(t307832, NM(2303), t307831, SITE(209183)); t307831; }); });
if (!kit5_124590) {
return undefined;
}
if ((G.shotHeld_6849 && !truthy(G.spraying_6848))) {
(void)f6856(Value(true));
}
double left_124594 = (Jmax(0.0, num(({ const Value t307833 = get(t_124589, NM(908), SITE(209184)); truthy(t307833) ? t307833 : Value(0.0); }))) * 0.06);
(void)({ const Value t307834 = G.tank3_7180; ({ const Value t307835[] = {Value(function(w24281, "", 2, {Value(left_124594)}, 2))}; invoke(t307834, NM(21), SITE(209185), t307835, uint32_t(1)); }); });
(void)({ const Value t307836 = get(G.shot2_7179, NM(18), SITE(209186)); ({ const Value t307837[] = {TX(2612), Value(less(get(t_124589, NM(2303), SITE(209187)), Value(0.1), 1))}; invoke(t307836, NM(19), SITE(209188), t307837, uint32_t(2)); }); });
(void)({ const Value t307838 = get(G.nosBox_7178, NM(18), SITE(209189)); ({ const Value t307839[] = {TX(14044), Value(!less(get(t_124589, NM(908), SITE(209190)), Value(0.0), 1))}; invoke(t307838, NM(19), SITE(209191), t307839, uint32_t(2)); }); });
(void)({ Value t307840 = get(G.shot2_7179, NM(2572), SITE(209192)); f6905(t307840, (less(get(t_124589, NM(908), SITE(209193)), Value(0.0), 1) ? TX(2915) : TX(16510))); });
if (truthy(get(G.pad2_7170, NM(220), SITE(209194)))) {
(void)({ const Value t307841[] = {G.shot2_7179, TX(5227)}; call(G.hint2_7172, undefined, t307841, uint32_t(2)); });
}
if (truthy(({ const Value t307850 = ({ const Value t307849 = ({ const Value t307848 = ({ const Value t307847 = ({ const Value t307846 = ({ const Value t307845 = ({ const Value t307844 = ({ const Value t307843 = ({ const bool t307842 = (G.shotTold_7202 || less(get(G.HUD_71, NM(551), SITE(209195)), Value(2.0), 1)); t307842 ? Value(t307842) : G.sheet9_7007; }); truthy(t307843) ? t307843 : call(G.away2_7096, undefined, nullptr, uint32_t(0)); }); truthy(t307844) ? t307844 : Value(!less(get(t_124589, NM(908), SITE(209196)), Value(0.0), 1)); }); truthy(t307845) ? t307845 : Value(less(get(t_124589, NM(2303), SITE(209197)), Value(0.1), 1)); }); truthy(t307846) ? t307846 : Value(less(get(G.S43_6782, NM(2027), SITE(209198)), Value(0.6), 0)); }); truthy(t307847) ? t307847 : Value(less(now4_124591, G.sayT_6820, 0)); }); truthy(t307848) ? t307848 : Value(!truthy(call(G.nosOn_6847, undefined, nullptr, uint32_t(0)))); }); truthy(t307849) ? t307849 : Value(!(equal(get(G.S43_6782, NM(1225), SITE(209200)), TX(52)) ? equal(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124589, NM(1992), SITE(209199)), Value(25.0), 1))); }); truthy(t307850) ? t307850 : Value((!truthy(hands2_124592) && !truthy(blind_124593))); }))) {
return undefined;
}
(void)(G.shotTold_7202 = true);
Value n3_124595 = ({ const Value t307851 = G.store4_5148; ({ const Value t307852[] = {TX(19818), Value(0.0)}; invoke(t307851, NM(75), SITE(209201), t307852, uint32_t(2)); }); }); Value b_124596 = (truthy(hands2_124592) ? ({ const Value t307853 = G.pad2_7170; ({ const Value t307854[] = {element(({ const Value t307855[] = {get(get(G.pad2_7170, NM(16), SITE(209202)), NM(2069), SITE(209203))}; call(G.codes_5605, undefined, t307855, uint32_t(1)); }), 0.0)}; invoke(t307853, NM(91), SITE(209204), t307854, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t307857 = less(n3_124595, Value(4.0), 3); t307857 ? Value(t307857) : ({ const Value t307856 = hands2_124592; !truthy(t307856) ? t307856 : Value(!truthy(b_124596)); }); }))) {
return undefined;
}
(void)({ const Value t307858 = G.store4_5148; ({ const Value t307859[] = {TX(19818), add(n3_124595, Value(1.0))}; invoke(t307858, NM(76), SITE(209205), t307859, uint32_t(2)); }); });
(void)({ const Value t307860[] = {(truthy(hands2_124592) ? glue({b_124596, TX(19819)}) : (truthy(get(G.up5_7177, NM(1162), SITE(209208))) ? TX(19820) : (({ Value t307861 = global(NM(9), SITE(209206)); less(t307861, global(NM(10), SITE(209207)), 1); }) ? TX(19821) : TX(19822)))), TX(4932), Value(3500.0)}; call(G.say4_8482, undefined, t307860, uint32_t(3)); });
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)f401, "townfolk.js:57 h4"}, {(const void*)w401, "townfolk.js:57 h4"},
{(const void*)f434, "shadows.js:24 lie"},
{(const void*)w491, "germanykit.js:18 dimBox"},
{(const void*)f622, "germanyland.js:81 hut2"}, {(const void*)w622, "germanyland.js:81 hut2"},
{(const void*)f654, "bends.js:13 least"},
{(const void*)f731, "road.js:168 free4"},
{(const void*)f836, "roadlean.js:21 ride2"},
{(const void*)f944, "figure.js:158 bone0"},
{(const void*)f946, "figure.js:159 area6"}, {(const void*)w946, "figure.js:159 area6"},
{(const void*)w968, "figure.js:204 function"},
{(const void*)w1015, "figure.js:212 fish"},
{(const void*)w1053, "figure.js:215 sack"},
{(const void*)f1153, "nature.js:19 tameLeaves"},
{(const void*)f1160, "gallery.js:15 F6"},
{(const void*)w1222, "stationkinds.js:138 function"},
{(const void*)f1265, "roadstop.js:49 shopFront"},
{(const void*)w1298, "restplace.js:41 function"},
{(const void*)w1317, "restplace.js:53 function"},
{(const void*)g1357, "stationlocal.js:59 function"}, {(const void*)w1357, "stationlocal.js:59 function"},
{(const void*)w1361, "stationlocal.js:61 function"},
{(const void*)w1418, "stationlocal.js:95 function"},
{(const void*)g1574, "stationwild.js:26 function"}, {(const void*)w1574, "stationwild.js:26 function"},
{(const void*)w1602, "stationwild.js:39 function"},
{(const void*)w1618, "stationwild.js:47 function"},
{(const void*)g1619, "stationwild.js:47 function"}, {(const void*)w1619, "stationwild.js:47 function"},
{(const void*)g1758, "stationrest.js:73 function"}, {(const void*)w1758, "stationrest.js:73 function"},
{(const void*)g1779, "stationmoonrest.js:27 function"}, {(const void*)w1779, "stationmoonrest.js:27 function"},
{(const void*)w1793, "stationmoonrest.js:35 function"},
{(const void*)g1852, "stationmoon.js:18 function"}, {(const void*)w1852, "stationmoon.js:18 function"},
{(const void*)w1858, "stationmoon.js:20 function"},
{(const void*)w1869, "stationmoon.js:25 function"},
{(const void*)w1896, "stationmoon.js:33 function"},
{(const void*)w2118, "groundwork.js:19 function"},
{(const void*)w2153, "roadpaint.js:43 function"},
{(const void*)f2156, "roadpaint.js:48 e1"}, {(const void*)w2156, "roadpaint.js:48 e1"},
{(const void*)f2251, "light.js:126 put7"},
{(const void*)w2254, "light.js:127 function"},
{(const void*)w2420, "roadview.js:571 function"},
{(const void*)f2432, "roadview.js:589 r4"}, {(const void*)w2432, "roadview.js:589 r4"},
{(const void*)w2576, "roadview.js:891 lit"},
{(const void*)f2593, "roadview.js:200 part3"},
{(const void*)w2594, "roadview.js:201 function"},
{(const void*)f2606, "roadview.js:206 dry6"}, {(const void*)w2606, "roadview.js:206 dry6"},
{(const void*)f2664, "roadview.js:330 standing5"},
{(const void*)w2703, "roadview.js:842 function"},
{(const void*)w2741, "roadview.js:968 function"},
{(const void*)w2765, "alpsland.js:78 function"},
{(const void*)f2915, "nevadaland.js:168 tiles3"},
{(const void*)w2917, "nevadaland.js:168 function"},
{(const void*)f3088, "africamarket.js:89 mat5"}, {(const void*)w3088, "africamarket.js:89 mat5"},
{(const void*)w3314, "floridaview.js:307 function"},
{(const void*)f3342, "floridaplaces.js:61 stream3"},
{(const void*)w3525, "mooncity.js:129 function"},
{(const void*)f3707, "moonrest.js:31 leg3"},
{(const void*)f3904, "japantokyo.js:201 traincar"},
{(const void*)f3908, "japantokyo.js:206 poles"},
{(const void*)w4178, "earth.js:85 function"},
{(const void*)w4216, "earth.js:133 function"},
{(const void*)w4264, "stand.js:13 function"},
{(const void*)w4308, "sown.js:49 function"},
{(const void*)f4342, "roofs.js:87 tone3"},
{(const void*)f4463, "sites.js:317 stroke"},
{(const void*)w4639, "form3.js:153 function"},
{(const void*)w4640, "form3.js:153 function"},
{(const void*)f4684, "form3.js:138 yy"},
{(const void*)w4685, "form3.js:138 function"},
{(const void*)f4729, "houses.js:15 settle"},
{(const void*)f4779, "lineup.js:11 y"},
{(const void*)w4823, "meet.js:10 across"},
{(const void*)w4999, "wetland.js:27 function"},
{(const void*)f5111, "solid.js:55 paint4"},
{(const void*)w5124, "solid.js:65 function"},
{(const void*)f5196, "solid.js:98 N8"},
{(const void*)f5226, "solid.js:140 e"},
{(const void*)f5313, "pools.js:6 pools3"},
{(const void*)w5335, "rear.js:62 function"},
{(const void*)f5391, "carbook.js:18 row9"},
{(const void*)w5402, "order.js:12 function"},
{(const void*)w5414, "ground.js:26 slowed"},
{(const void*)w5416, "ground.js:29 function"},
{(const void*)f5465, "radio.js:24 much2"},
{(const void*)f5594, "builder.js:129 asking2"},
{(const void*)f5608, "builder.js:15 dream2"},
{(const void*)w5878, "career.js:701 function"},
{(const void*)f5966, "career.js:910 car3"}, {(const void*)w5966, "career.js:910 car3"},
{(const void*)w5990, "career.js:934 function"},
{(const void*)w6022, "shopyard.js:7 function"},
{(const void*)f6112, "shopmarta.js:47 cat"}, {(const void*)w6112, "shopmarta.js:47 cat"},
{(const void*)f6151, "shopollie.js:16 put7"},
{(const void*)w6168, "shopollie.js:65 function"},
{(const void*)w6280, "shophome.js:48 function"},
{(const void*)w6364, "shopshed.js:123 function"},
{(const void*)w6466, "shopshed.js:254 function"},
{(const void*)w6503, "shopshed.js:280 function"},
{(const void*)w6510, "shopshed.js:287 function"},
{(const void*)w6514, "shopshed.js:294 view"},
{(const void*)w6517, "shopshed.js:296 function"},
{(const void*)f6527, "shoppaint.js:10 passes"},
{(const void*)f6694, "shopdeal.js:86 buy"},
{(const void*)f6707, "shopdeal.js:111 filmOf2"},
{(const void*)f6717, "shopbig.js:12 start2"},
{(const void*)w6718, "shopbig.js:12 function"},
{(const void*)w6754, "shopbig.js:54 function"},
{(const void*)f6836, "main.js:110 keepBest"},
{(const void*)w6902, "main.js:656 function"},
{(const void*)w6967, "draw.js:7 fix"},
{(const void*)w7044, "draw.js:210 ownOf"},
{(const void*)f7279, "dials2.js:310 tape2"},
{(const void*)w7324, "dials2.js:411 function"},
{(const void*)w7503, "dials.js:305 live"},
{(const void*)f7511, "dials.js:317 rnd5"},
{(const void*)w7563, "dials.js:408 live"},
{(const void*)w7583, "dials.js:424 back"},
{(const void*)w7586, "dials.js:427 T"},
{(const void*)w7597, "dials.js:438 pos"},
{(const void*)w7611, "dials.js:453 function"},
{(const void*)w7665, "clocks.js:6 clamp3"},
{(const void*)w7760, "clocks.js:243 angle"},
{(const void*)w7792, "clocks.js:310 function"},
{(const void*)w7926, "motion.js:93 pools"},
{(const void*)w7966, "paint.js:81 draw"},
{(const void*)w8128, "traffic.js:129 lid"},
{(const void*)w8189, "traffic.js:253 back"},
{(const void*)w8263, "traffic.js:370 first"},
{(const void*)w8283, "traffic.js:419 lid"},
{(const void*)w8297, "traffic.js:435 function"},
{(const void*)w8401, "traffic.js:617 nose"},
{(const void*)w8582, "bones.js:43 function"},
{(const void*)w8589, "bones.js:60 function"},
{(const void*)w8592, "dusk.js:18 sitting"},
{(const void*)w8767, "young.js:447 function"},
{(const void*)w8881, "street.js:246 bonnet"},
{(const void*)w8934, "icons.js:25 vent4"},
{(const void*)w8952, "icons.js:227 bonnet"},
{(const void*)w8956, "icons.js:271 front"},
{(const void*)w8957, "icons.js:293 bonnet"},
{(const void*)w8980, "icons.js:520 rear"},
{(const void*)w9136, "hoods.js:11 pale"},
{(const void*)w9189, "hoods.js:87 function"},
{(const void*)w9235, "room.js:30 g"},
{(const void*)w9266, "room.js:68 function"},
{(const void*)w9334, "cars3.js:20 door"},
{(const void*)w9336, "cars3.js:32 door"},
{(const void*)w9359, "blades.js:31 edge8"},
{(const void*)w9414, "townfolk.js:29 placeNear"},
{(const void*)w9422, "form.js:22 row"},
{(const void*)w9583, "water.js:86 function"},
{(const void*)w9607, "germanyview.js:69 stall"},
{(const void*)w9613, "germanyview.js:81 run4"},
{(const void*)w9675, "germanydom.js:6 function"},
{(const void*)w9730, "slabs.js:8 h"},
{(const void*)w9776, "pumproofs.js:56 edged"},
{(const void*)w9870, "alpsview.js:61 function"},
{(const void*)f9904, "alpsview.js:97 hill2"},
{(const void*)w9956, "alpsview.js:172 camp"},
{(const void*)w10193, "germanylittles.js:67 function"},
{(const void*)w10203, "germanylittles.js:87 fleamarket"},
{(const void*)w10237, "europe.js:24 scots"},
{(const void*)w10378, "roadhorn.js:66 function"},
{(const void*)w10417, "roadfast.js:53 badge"},
{(const void*)w10549, "roadhand.js:22 along"},
{(const void*)w10679, "traffic.js:66 takes"},
{(const void*)w10738, "massif.js:17 isMassif"},
{(const void*)w10755, "roadage.js:44 worn2"},
{(const void*)w10787, "roadage.js:78 function"},
{(const void*)w10894, "figure.js:32 backache"},
{(const void*)w10930, "figure.js:69 cheer"},
{(const void*)w10943, "figure.js:82 heavy"},
{(const void*)w11131, "roadyard.js:11 inYard"},
{(const void*)w11157, "roadyard.js:84 function"},
{(const void*)w11208, "stationkinds.js:21 rows3"},
{(const void*)w11245, "stationkinds.js:151 palm"},
{(const void*)w11288, "roadstop.js:134 function"},
{(const void*)w11304, "roadstop.js:165 function"},
{(const void*)g11331, "stationlocal.js:8 function"}, {(const void*)w11331, "stationlocal.js:8 function"},
{(const void*)g11346, "stationlocal.js:26 function"}, {(const void*)w11346, "stationlocal.js:26 function"},
{(const void*)w11480, "stationplays.js:127 function"},
{(const void*)w11526, "stationlife.js:80 function"},
{(const void*)w11588, "stationlife.js:153 clear"},
{(const void*)w11650, "stationlife.js:223 pieces"},
{(const void*)w11741, "roadsky.js:47 startle"},
{(const void*)w11750, "roadsky.js:75 helicopter"},
{(const void*)w11759, "africabeasts.js:78 function"},
{(const void*)w11791, "shopwrecks.js:1 blown"},
{(const void*)w11864, "cloudpaint.js:6 S11"},
{(const void*)w11945, "clouds.js:102 buildOf"},
{(const void*)w11995, "weather.js:90 begin"},
{(const void*)w11997, "weather.js:90 function"},
{(const void*)w12017, "weather.js:198 h4"},
{(const void*)w12046, "wild.js:30 paint"},
{(const void*)w12070, "wild.js:78 things"},
{(const void*)w12176, "weatherview.js:153 at"},
{(const void*)w12179, "weatherview.js:177 stones"},
{(const void*)w12366, "cropforms.js:13 hopbine"},
{(const void*)w12498, "roadview.js:116 stage"},
{(const void*)w12667, "alpsvillage.js:82 function"},
{(const void*)w12718, "alpsland.js:75 heartsOf2"},
{(const void*)w12721, "alpsland.js:94 function"},
{(const void*)w12725, "alpsregions.js:5 open3"},
{(const void*)w12757, "alpslittles.js:7 stall2"},
{(const void*)w12810, "alps.js:9 function"},
{(const void*)w12874, "nevadaview.js:45 pinyon"},
{(const void*)f13002, "nevadaview.js:350 r4"},
{(const void*)w13015, "nevadaland.js:8 range2"},
{(const void*)w13024, "nevadaland.js:23 has5"},
{(const void*)w13294, "nevadalittles.js:16 doer"},
{(const void*)w13450, "nevadacity.js:15 pool2"},
{(const void*)w13453, "nevadacity.js:30 lightball"},
{(const void*)w13536, "africaplants.js:18 fever"},
{(const void*)w13578, "africaplants.js:35 papyrus"},
{(const void*)w13675, "africalittles.js:74 craft"},
{(const void*)w13734, "africaview.js:33 function"},
{(const void*)w13744, "africaview.js:45 domes"},
{(const void*)w13829, "stalls.js:24 function"},
{(const void*)w13907, "asiaview.js:11 pen5"},
{(const void*)w13927, "asiaview.js:34 stick3"},
{(const void*)w13967, "asiaview.js:65 tusam"},
{(const void*)w14016, "asiaview.js:293 function"},
{(const void*)w14020, "asiaview.js:302 express"},
{(const void*)w14043, "asiaview.js:341 stool"},
{(const void*)w14189, "asiaplaces.js:216 function"},
{(const void*)w14434, "asiabazaar.js:26 clothes"},
{(const void*)w14543, "floridaview.js:14 park"},
{(const void*)w14575, "floridaview.js:112 planted2"},
{(const void*)w14607, "floridaview.js:173 reeflight"},
{(const void*)w14614, "floridaview.js:180 seaplane"},
{(const void*)w14658, "floridaview.js:234 gullflock"},
{(const void*)w14692, "floridaview.js:268 caneman"},
{(const void*)w14769, "floridaplaces.js:151 function"},
{(const void*)w14775, "floridaplaces.js:158 function"},
{(const void*)w15215, "mooncity.js:15 roof"},
{(const void*)w15225, "mooncity.js:24 choose"},
{(const void*)f15264, "mooncity.js:240 s2"}, {(const void*)w15264, "mooncity.js:240 s2"},
{(const void*)w15399, "dreamview.js:8 begin2"},
{(const void*)w15679, "japanplaces.js:36 dam"},
{(const void*)w15688, "japanplaces.js:41 waterfall"},
{(const void*)w15876, "japanlittles.js:147 kamakura"},
{(const void*)w15879, "japanlittles.js:150 tunercars"},
{(const void*)w15912, "japan.js:4 night8"},
{(const void*)w15929, "japan.js:19 hills3"},
{(const void*)w15979, "track.js:46 lay_"},
{(const void*)w16028, "stamps.js:39 function"},
{(const void*)w16061, "coarse.js:84 HOME4"},
{(const void*)w16089, "gorge.js:28 pickOf4"},
{(const void*)w16243, "sites.js:16 function"},
{(const void*)w16270, "sites.js:54 stall"},
{(const void*)w16325, "sites.js:133 bars"},
{(const void*)w16399, "sites.js:256 function"},
{(const void*)w16439, "backs.js:4 function"},
{(const void*)f16511, "moon.js:46 W9"}, {(const void*)w16511, "moon.js:46 W9"},
{(const void*)w16572, "moon.js:101 function"},
{(const void*)w16680, "moon.js:161 function"},
{(const void*)f16743, "moon.js:234 add11"},
{(const void*)w16810, "meet.js:1 LANE"},
{(const void*)w16867, "cast.js:17 function"},
{(const void*)w16889, "tokyo.js:4 function"},
{(const void*)w16896, "skyline.js:8 florida"},
{(const void*)w16913, "scene.js:20 function"},
{(const void*)w16936, "scene.js:57 left0"},
{(const void*)f16998, "scene.js:172 one11"},
{(const void*)w17122, "scene.js:283 function"},
{(const void*)w17181, "scene.js:349 sg"},
{(const void*)w17199, "scene.js:374 function"},
{(const void*)w17225, "scene.js:406 beside"},
{(const void*)w17244, "scene.js:435 at19"},
{(const void*)w17280, "sky.js:17 one11"},
{(const void*)w17293, "sky.js:56 drive"},
{(const void*)w17300, "sky.js:73 function"},
{(const void*)w17338, "pen.js:49 plate"},
{(const void*)w17450, "mirror.js:5 function"},
{(const void*)w17633, "others.js:56 function"},
{(const void*)w17634, "others.js:59 beam"},
{(const void*)w17739, "view.js:79 function"},
{(const void*)w17796, "view.js:192 shine_"},
{(const void*)w17819, "cab.js:26 quiet"},
{(const void*)w17988, "scene.js:286 playing"},
{(const void*)w17991, "scene.js:290 place"},
{(const void*)w17997, "scene.js:327 hit"},
{(const void*)w18085, "scene.js:649 front"},
{(const void*)w18090, "scene.js:674 flames"},
{(const void*)w18209, "strip.js:47 flat12"},
{(const void*)w18377, "link.js:40 places"},
{(const void*)w18419, "pace.js:12 airOf2"},
{(const void*)w18471, "eveningroad.js:8 constructor"},
{(const void*)w18489, "eveningroad.js:42 card"},
{(const void*)w18508, "evening.js:48 guest"},
{(const void*)w18547, "crowd.js:63 on"},
{(const void*)w18562, "crowd.js:140 function"},
{(const void*)w18669, "surroundlife.js:33 function"},
{(const void*)w18704, "surroundlife.js:70 function"},
{(const void*)w18755, "surroundlife.js:124 function"},
{(const void*)w18764, "surroundlife.js:133 function"},
{(const void*)w18828, "surroundlife.js:199 function"},
{(const void*)w18951, "surround.js:119 function"},
{(const void*)w18974, "surround.js:144 function"},
{(const void*)w19079, "surround.js:271 cools"},
{(const void*)w19103, "station.js:37 warm"},
{(const void*)w19208, "radio.js:18 db3"},
{(const void*)f19259, "announcer.js:55 at19"},
{(const void*)g19262, "announcer.js:62 open11"}, {(const void*)w19262, "announcer.js:62 open11"},
{(const void*)w19341, "announcer.js:126 function"},
{(const void*)w19352, "stage.js:25 event"},
{(const void*)w19392, "stage.js:120 function"},
{(const void*)w19428, "venue.js:35 only"},
{(const void*)f19527, "venue.js:164 seen4"},
{(const void*)w19548, "board.js:11 near11"},
{(const void*)w19561, "board.js:40 function"},
{(const void*)w19600, "roaddock.js:33 function"},
{(const void*)w19704, "jolt.js:6 ease16"},
{(const void*)w19783, "tour.js:122 step"},
{(const void*)w19813, "tour.js:222 function"},
{(const void*)w19994, "pad.js:71 feet"},
{(const void*)w20016, "track.js:11 constructor"},
{(const void*)w20160, "story.js:136 none"},
{(const void*)w20220, "story.js:252 tease"},
{(const void*)w20255, "story.js:306 act"},
{(const void*)w20302, "story.js:383 ask"},
{(const void*)w20306, "story.js:387 none"},
{(const void*)w20336, "story.js:437 log"},
{(const void*)w20409, "career.js:79 carName"},
{(const void*)w20449, "career.js:204 function"},
{(const void*)w20452, "career.js:205 baseOf2"},
{(const void*)w20461, "career.js:223 bodyBill"},
{(const void*)w20498, "career.js:289 total"},
{(const void*)w20571, "career.js:484 sitPay"},
{(const void*)w20589, "career.js:491 text"},
{(const void*)w20694, "career.js:572 check"},
{(const void*)w20766, "career.js:652 weekText"},
{(const void*)w20796, "career.js:765 tuneLimits"},
{(const void*)w20875, "career.js:1009 function"},
{(const void*)w20910, "career.js:1024 function"},
{(const void*)w21120, "shoprudy.js:76 pumping"},
{(const void*)w21266, "shopollie.js:45 face6"},
{(const void*)w21306, "shopollie.js:107 function"},
{(const void*)w21402, "shophome.js:1 HIGH"},
{(const void*)w21428, "shopdrive.js:1 PLACES"},
{(const void*)w21686, "shopshed.js:101 function"},
{(const void*)w21733, "shopshed.js:177 function"},
{(const void*)w21818, "shoplife.js:26 at"},
{(const void*)w21910, "shoplife.js:57 function"},
{(const void*)w22078, "shop.js:105 idler"},
{(const void*)w22164, "shopdeal.js:48 back"},
{(const void*)w22186, "shopdeal.js:83 over23"},
{(const void*)w22236, "shopfilm.js:30 ends"},
{(const void*)w22323, "firstplaces.js:117 function"},
{(const void*)w22350, "firstplaces.js:158 function"},
{(const void*)w22593, "weekcard.js:29 splash"},
{(const void*)w22798, "weekcard.js:193 function"},
{(const void*)w22853, "storyart.js:42 table9"},
{(const void*)w22903, "storyart.js:91 function"},
{(const void*)w23063, "storyart.js:174 function"},
{(const void*)w23088, "storyart.js:186 function"},
{(const void*)w23203, "storyart.js:224 what"},
{(const void*)w23217, "storyart.js:230 subtract"},
{(const void*)w23236, "storyart.js:249 does"},
{(const void*)w23323, "roadpages.js:55 function"},
{(const void*)w23328, "roadcards.js:23 ridge8"},
{(const void*)w23363, "roadcards.js:56 function"},
{(const void*)w23512, "careerview.js:126 held"},
{(const void*)w23514, "careerview.js:128 race"},
{(const void*)w23516, "careerview.js:130 began"},
{(const void*)w23528, "careerview.js:146 function"},
{(const void*)w23539, "careerview.js:152 function"},
{(const void*)w23569, "careerview.js:187 function"},
{(const void*)f23609, "careerview.js:222 w"},
{(const void*)w23812, "main.js:282 function"},
{(const void*)w23825, "main.js:296 function"},
{(const void*)w23836, "main.js:302 burnable"},
{(const void*)f23939, "main.js:398 here3"},
{(const void*)w23945, "main.js:404 drop3"},
{(const void*)w24069, "main.js:496 function"},
{(const void*)w24102, "main.js:538 function"},
{(const void*)w24163, "main.js:586 nextCourse"},
{(const void*)w24173, "main.js:589 toward2"},
{(const void*)w24205, "main.js:625 keep3"},
{(const void*)w24252, "main.js:635 function"},
{(const void*)w24280, "main.js:691 bottled"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
