#include "game.hpp"
// keyword 9626
Value f26(Value el2_7778, Value word4_7779, Value q2_7780) { Globals& G = *now_; if (missing(q2_7780)) q2_7780 = TX(2); 
if (equal(get(get(el2_7778, NM(80), SITE(170)), NM(78), SITE(171)), word4_7779)) {
return undefined;
}
(void)({ const Value t265 = word4_7779; set(get(el2_7778, NM(80), SITE(172)), NM(78), t265, SITE(173)); t265; });
Value s2_7781 = element(G.KEYSIGN_329, word4_7779);
(void)({ const Value t266 = get(el2_7778, NM(18), SITE(174)); ({ const Value t267[] = {TX(50), Value(!!truthy(s2_7781))}; invoke(t266, NM(19), SITE(175), t267, uint32_t(2)); }); });
(void)({ const Value t268 = el2_7778; ({ const Value t269[] = {TX(51), word4_7779}; invoke(t268, NM(81), SITE(176), t269, uint32_t(2)); }); });
(void)({ const Value t270 = word4_7779; set(el2_7778, NM(82), t270, SITE(177)); t270; });
if (truthy(s2_7781)) {
(void)({ const Value t272 = glue({q2_7780, TX(52), ({ const Value t271 = element(G.SHORT3_330, word4_7779); truthy(t271) ? t271 : word4_7779; }), TX(53), s2_7781}); set(el2_7778, NM(83), t272, SITE(178)); t272; });
} else {
(void)({ const Value t273 = word4_7779; set(el2_7778, NM(84), t273, SITE(179)); t273; });
}
return undefined;
}
// function 12225
Value w198(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_9120 = c.fn->held_()[0]; const Value b_9056 = c.fn->held_()[1]; const Value c2_9057 = c.fn->held_()[2]; const Value PX_9061 = c.fn->held_()[3]; const Value PY_9062 = c.fn->held_()[4]; const Value H6_9078 = c.fn->held_()[5];  Value p_9121 = c[0]; Value i_9122 = c[1]; 
double e_9123 = (num(wide4_9120) * (0.7 + (0.5 * num(({ const Value t2395[] = {get(b_9056, NM(141), SITE(1620)), Value(3121.0), Value((num(element(p_9121, 4.0)) / 40.0))}; call(G.noise_261, undefined, t2395, uint32_t(3)); }))))); double q2_9124 = (num(element(p_9121, 6.0)) * (1.0 + (e_9123 * 1.6)));
(void)({ const Value t2396 = c2_9057; const Value t2397 = element(t2396, (truthy(i_9122) ? TX(116) : TX(117))); ({ const Value t2398[] = {({ const Value t2399[] = {element(p_9121, 4.0), Value(q2_9124)}; call(PX_9061, undefined, t2399, uint32_t(2)); }), ({ const Value t2400[] = {add(H6_9078, Value(0.3)), Value(q2_9124)}; call(PY_9062, undefined, t2400, uint32_t(2)); })}; call(t2397, t2396, t2398, uint32_t(2)); }); });
return undefined;
}
// q2 14554
Value f254(Value l_9562, Value f3_9563, Value s2_9564, Value c2_9529, Value x_9525, Value m3_9527, Value y_9526) { if (missing(s2_9564)) s2_9564 = Value(true); 
(void)({ const Value t3334 = c2_9529; invoke(t3334, NM(180), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3335 = l_9562; ({ const Value t3336[] = {Value(function(w255, "", 2, {c2_9529, x_9525, m3_9527, y_9526}, 2))}; invoke(t3335, NM(21), SITE(2161), t3336, uint32_t(1)); }); });
(void)({ const Value t3337 = c2_9529; invoke(t3337, NM(185), SITE(2162), nullptr, uint32_t(0)); });
(void)({ const Value t3338 = f3_9563; set(c2_9529, NM(27), t3338, SITE(2163)); t3338; });
(void)({ const Value t3339 = c2_9529; invoke(t3339, NM(182), SITE(2164), nullptr, uint32_t(0)); });
if (truthy(s2_9564)) {
(void)({ const Value t3340 = c2_9529; invoke(t3340, NM(184), SITE(2165), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 25782
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11610 = c.fn->held_()[0];  Value t_11646 = c[0]; 
if (equal(element(t_11646, 0.0), TX(327))) {
{
const Value t7076 = listOf(({ const Value t7074 = ({ const Value t7072 = t_11646; ({ const Value t7073[] = {Value(1.0)}; invoke(t7072, NM(232), SITE(4476), t7073, uint32_t(1)); }); }); ({ const Value t7075[] = {TX(1)}; invoke(t7074, NM(20), SITE(4477), t7075, uint32_t(1)); }); })); Value n3_11653 = element(t7076, 0.0); Value R5_11654 = element(t7076, 1.0); Value a2_11655 = element(t7076, 2.0); Value b_11656 = element(t7076, 3.0); Value t7077 = element(t7076, 4.0); if (t7077.undef()) t7077 = Value(0.0); Value dx_11657 = t7077; Value t7078 = element(t7076, 5.0); if (t7078.undef()) t7078 = Value(0.0); Value dy_11658 = t7078; Value c3_11659 = element(ax2_11610, (equal(n3_11653, TX(329)) ? (num(lengthOf(ax2_11610, SITE(4478))) - 1.0) : (equal(n3_11653, TX(328)) ? 1.0 : 0.0)));
return made(SHAPE(91), {Value(1.0), Value(({ double t7079 = (num(get(c3_11659, NM(7), SITE(4479))) * 100.0); (t7079 + num(dx_11657)); })), Value(({ double t7080 = (num(get(c3_11659, NM(158), SITE(4480))) * 100.0); (t7080 + num(dy_11658)); })), Value(num(R5_11654)), Value(num(a2_11655)), Value(num(b_11656))});
}
}
Value e_11647 = ({ const Value t7081 = t_11646; ({ const Value t7082[] = {TX(330)}; invoke(t7081, NM(383), SITE(4481), t7082, uint32_t(1)); }); }); Value on13_11648 = ({ const Value t7083 = t_11646; ({ const Value t7084[] = {TX(331)}; invoke(t7083, NM(614), SITE(4482), t7084, uint32_t(1)); }); }); Value c2_11649 = ({ const Value t7088 = ({ const Value t7087 = ({ const Value t7085 = t_11646; ({ const Value t7086[] = {TX(332)}; invoke(t7085, NM(614), SITE(4483), t7086, uint32_t(1)); }); }); truthy(t7087) ? t7087 : Value(less(e_11647, Value(0.0), 1)); }); truthy(t7088) ? t7088 : on13_11648; }); const Value t7094 = listOf(({ const Value t7089[] = {(less(e_11647, Value(0.0), 1) ? ({ const Value t7090 = t_11646; ({ const Value t7091[] = {Value(0.0), e_11647}; invoke(t7090, NM(232), SITE(4484), t7091, uint32_t(2)); }); }) : (truthy(c2_11649) ? ({ const Value t7092 = t_11646; ({ const Value t7093[] = {Value(0.0), Value((-1.0))}; invoke(t7092, NM(232), SITE(4485), t7093, uint32_t(2)); }); }) : t_11646))}; call(G.num3_951, undefined, t7089, uint32_t(1)); })); Value x_11650 = element(t7094, 0.0); Value y_11651 = element(t7094, 1.0); Value r_11652 = element(t7094, 2.0);
return made(SHAPE(92), {x_11650, y_11651, r_11652, on13_11648, Value((less(e_11647, Value(0.0), 1) ? num(({ const Value t7095 = t_11646; ({ const Value t7096[] = {add(e_11647, Value(1.0)), Value((-1.0))}; invoke(t7095, NM(232), SITE(4486), t7096, uint32_t(2)); }); })) : 0.0)), ({ const Value t7097 = c2_11649; truthy(t7097) ? t7097 : Value(less(r_11652, Value(0.0), 1)); })});
}
// f3 25891
Value f577(Value s2_11741, Value r_11742, Value w_11743) { 
double c2_11744 = std::cos(num(get(s2_11741, NM(153), SITE(4592)))); double d_11745 = std::sin(num(get(s2_11741, NM(153), SITE(4593))));
return listed({Value(({ double t7233 = (num(r_11742) * c2_11744); (t7233 - (num(w_11743) * d_11745)); })), Value(({ double t7234 = (num(r_11742) * d_11745); (t7234 + (num(w_11743) * c2_11744)); }))});
}
// function 26147
Value w600(const Call& c) { (void)c;     Value t_11914 = c[0]; 
return ({ const Value t7553 = t_11914; invoke(t7553, NM(611), SITE(4744), nullptr, uint32_t(0)); });
}
// function 26384
Value w627(const Call& c) { (void)c;     Value h4_12077 = c[0]; 
return h4_12077;
}
// sitter 26594
Value f649(double al_12170, Value o_12014, Value i_12010, Value tone3_12027, Value base10_12037, Value ctx_12009, Value grey2_12048, double W9_12034, double u_12035) { Globals& G = *now_; 
if ((!truthy(get(o_12014, NM(676), SITE(5369))) || (al_12170 <= 0.0))) {
return undefined;
}
Value w_12171 = ({ const Value t8271 = get(o_12014, NM(696), SITE(5370)); truthy(t8271) ? t8271 : G.DRIVES_992; }); const Value t8272 = listOf(element(G.SEAT_950, i_12010)); Value X_12172 = element(t8272, 0.0); Value Y_12173 = element(t8272, 1.0); Value top3_12174 = add(Y_12173, Value(68.0)); double hx7_12175 = (num(X_12172) - 9.0); Value c2_12176 = tone3_12027; Value s2_12177 = listed({Value((hx7_12175 - 5.0)), Value((num(top3_12174) - 21.0))});
(void)({ Value t8274 = f601(glue({X_12172, TX(1), Value((num(Y_12173) - 4.0)), TX(444), Value((num(X_12172) - 4.0)), TX(1), add(Y_12173, Value(14.0)), TX(445), element(s2_12177, 0.0), TX(1), Value((num(element(s2_12177, 1.0)) - 6.0)), TX(444), add(element(s2_12177, 0.0), Value(2.0)), TX(1), add(element(s2_12177, 1.0), Value(2.0)), TX(446)})); f650(t8274, ({ const Value t8273[] = {get(w_12171, NM(182), SITE(5371))}; call(c2_12176, undefined, t8273, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ Value t8276 = f601(glue({Value((hx7_12175 - 2.0)), TX(1), Value((num(top3_12174) - 18.0)), TX(447), Value((hx7_12175 - 0.5)), TX(1), Value((num(top3_12174) - 8.0)), TX(448)})); f650(t8276, ({ const Value t8275[] = {get(w_12171, NM(90), SITE(5372))}; call(c2_12176, undefined, t8275, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ Value t8279 = f601(glue({element(s2_12177, 0.0), TX(1), Value((num(element(s2_12177, 1.0)) - 4.0)), TX(449), add(element(s2_12177, 0.0), Value(14.0)), TX(1), Value((num(element(s2_12177, 1.0)) - 24.0)), TX(450), add(X_12172, Value(34.0)), TX(1), Value(({ double t8277 = (num(element(s2_12177, 1.0)) - 12.0); Jmin(t8277, num(add(Y_12173, Value(32.0)))); })), TX(448)})); f650(t8279, ({ const Value t8278[] = {get(w_12171, NM(182), SITE(5373))}; call(c2_12176, undefined, t8278, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ const Value t8280 = ctx_12009; invoke(t8280, NM(35), SITE(5374), nullptr, uint32_t(0)); });
(void)({ const Value t8281 = ctx_12009; ({ const Value t8282[] = {Value(hx7_12175), top3_12174}; invoke(t8281, NM(201), SITE(5375), t8282, uint32_t(2)); }); });
if (truthy(get(w_12171, NM(104), SITE(5376)))) {
{
(void)({ Value t8284 = call(G.HAT_965, undefined, nullptr, uint32_t(0)); f650(t8284, ({ const Value t8283[] = {get(w_12171, NM(104), SITE(5377))}; call(c2_12176, undefined, t8283, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ const double t8285 = (num(base10_12037) * al_12170); set(ctx_12009, NM(30), Value(t8285), SITE(5378)); t8285; });
(void)({ const Value t8286 = G.GLASS3_945; set(ctx_12009, NM(27), t8286, SITE(5379)); t8286; });
(void)({ const Value t8287 = ctx_12009; ({ const Value t8288[] = {call(G.VISOR_966, undefined, nullptr, uint32_t(0))}; invoke(t8287, NM(182), SITE(5380), t8288, uint32_t(1)); }); });
}
} else {
{
Value h4_12181 = construct(global(NM(397), SITE(5381)), nullptr, uint32_t(0)); Value t_12182 = construct(global(NM(397), SITE(5382)), nullptr, uint32_t(0));
(void)({ const Value t8289 = h4_12181; ({ const Value t8290[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8289, NM(196), SITE(5383), t8290, uint32_t(5)); }); });
(void)f650(h4_12181, ({ const Value t8291[] = {get(w_12171, NM(90), SITE(5384))}; call(c2_12176, undefined, t8291, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035);
(void)({ const Value t8292 = t_12182; ({ const Value t8293[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t8292, NM(196), SITE(5385), t8293, uint32_t(5)); }); });
(void)({ const Value t8294 = t_12182; invoke(t8294, NM(185), SITE(5386), nullptr, uint32_t(0)); });
(void)({ const Value t8296 = ({ const Value t8295[] = {get(w_12171, NM(162), SITE(5387))}; call(c2_12176, undefined, t8295, uint32_t(1)); }); set(ctx_12009, NM(27), t8296, SITE(5388)); t8296; });
(void)({ const Value t8297 = ctx_12009; ({ const Value t8298[] = {t_12182}; invoke(t8297, NM(182), SITE(5389), t8298, uint32_t(1)); }); });
}
}
(void)({ const Value t8299 = ctx_12009; invoke(t8299, NM(40), SITE(5390), nullptr, uint32_t(0)); });
return undefined;
}
// function 27495
Value w682(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value rgb11_12047 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin2_12024 = num(c.fn->held_()[3]); const double u_12035 = num(c.fn->held_()[4]);  Value q2_12380 = c[0]; 
return f648(q2_12380, 1.0, ctx_12009, rgb11_12047, base10_12037, fin2_12024, u_12035);
}
// arm3 27963
Value f702(double dx_12555, Value R5_12529, Value jac_12534, Value sk_12533, Value T5_12525, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
const Value t9715 = listOf(({ const Value t9714[] = {listed({add(element(get(R5_12529, NM(659), SITE(6407)), 0.0), Value(dx_12555)), Value((num(element(get(R5_12529, NM(659), SITE(6408)), 1.0)) - 0.05))}), get(R5_12529, NM(681), SITE(6409)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb2_1017, undefined, t9714, uint32_t(5)); })); Value a2_12556 = element(t9715, 0.0); Value e_12557 = element(t9715, 1.0); Value h4_12558 = element(t9715, 2.0);
(void)f699(listed({a2_12556, e_12557}), 0.09, jac_12534, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ Value t9716 = listed({e_12557, h4_12558}); f699(t9716, 0.075, (truthy(get(R5_12529, NM(305), SITE(6410))) ? sk_12533 : jac_12534), c2_12523, big3_12537, ink2_12526, w_12527); });
(void)({ const Value t9718 = (truthy(get(R5_12529, NM(305), SITE(6411))) ? sk_12533 : ({ const Value t9717[] = {TX(568)}; call(T5_12525, undefined, t9717, uint32_t(1)); })); set(c2_12523, NM(27), t9718, SITE(6412)); t9718; });
(void)({ const Value t9719 = c2_12523; invoke(t9719, NM(180), SITE(6413), nullptr, uint32_t(0)); });
(void)({ const Value t9720 = c2_12523; ({ const Value t9721[] = {element(h4_12558, 0.0), element(h4_12558, 1.0), Value(0.042), Value(0.0), Value(G.TAU13_993)}; invoke(t9720, NM(196), SITE(6414), t9721, uint32_t(5)); }); });
(void)({ const Value t9722 = c2_12523; invoke(t9722, NM(182), SITE(6415), nullptr, uint32_t(0)); });
return undefined;
}
// function 28292
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12623 = c.fn->held_()[0]; const Value o_12624 = c.fn->held_()[1]; const double m3_12627 = num(c.fn->held_()[2]); const double w_12638 = num(c.fn->held_()[3]); const Value night_2_12642 = c.fn->held_()[4];  Value e_12659 = c[0]; Value i_12660 = c[1]; 
return ({ const Value t10007[] = {c2_12623, o_12624, e_12659, i_12660, Value(m3_12627), Value(w_12638), night_2_12642}; call(G.carried2_6538, undefined, t10007, uint32_t(7)); });
}
// paintwork 28423
Value f719(Value c2_12701, Value o_12702, Value q2_12703, Value al_12704, double w_12705) { 
Value T5_12706 = ({ const Value t10034 = get(o_12702, NM(313), SITE(6706)); truthy(t10034) ? t10034 : Value(function(w720, "", 1, {}, 2)); }); Value a2_12707 = get(q2_12703, NM(653), SITE(6707)); Value b_12708 = get(q2_12703, NM(716), SITE(6708));
Value word4_12710 = TX(586); Value ink2_12711 = TX(587); double y_12712 = 0.66; double x_12713 = (-0.4); double size2_12714 = 0.24;
(void)({ const Value t10035 = c2_12701; invoke(t10035, NM(35), SITE(6709), nullptr, uint32_t(0)); });
(void)({ const Value t10036 = c2_12701; ({ const Value t10037[] = {get(q2_12703, NM(127), SITE(6710))}; invoke(t10036, NM(317), SITE(6711), t10037, uint32_t(1)); }); });
if (equal(get(o_12702, NM(734), SITE(6712)), TX(588))) {
{
(void)f721(a2_12707, b_12708, 0.56, 0.94, TX(589), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.47, 0.56, TX(590), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, add(a2_12707, Value(0.5)), 0.56, 0.94, TX(590), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(Value(1.15), b_12708, 0.9, 1.1, TX(589), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6713)), TX(592))) {
{
(void)f721(a2_12707, b_12708, 0.62, 0.8, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.53, 0.61, TX(594), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
(void)(ink2_12711 = TX(595));
(void)(size2_12714 = 0.19);
(void)(y_12712 = 0.83);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6714)), TX(596))) {
{
(void)f721(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(597), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(598));
(void)(y_12712 = 0.64);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6715)), TX(599))) {
{
(void)f721(a2_12707, b_12708, 0.0, 0.74, TX(600), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(597));
(void)(y_12712 = 0.52);
(void)(x_12713 = (-0.3));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6716)), TX(601))) {
{
(void)f721(a2_12707, b_12708, 0.66, 0.92, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.58, 0.66, TX(602), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.72);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6717)), TX(603))) {
{
(void)f721(a2_12707, b_12708, 0.55, 0.79, TX(604), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(605));
(void)(size2_12714 = 0.165);
(void)(y_12712 = 0.595);
(void)(x_12713 = 0.0);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6718)), TX(606))) {
{
(void)f721(a2_12707, b_12708, 0.95, 2.0, TX(607), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.62);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6719)), TX(608))) {
{
(void)f721(a2_12707, b_12708, 0.52, 0.56, TX(609), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.66);
(void)(x_12713 = (-0.2));
}
} else {
if (equal(get(o_12702, NM(734), SITE(6720)), TX(610))) {
{
(void)f721(a2_12707, b_12708, 0.4, 0.6, TX(611), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(612));
(void)(y_12712 = 0.7);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6721)), TX(613))) {
{
(void)f721(a2_12707, b_12708, 0.56, 0.9, TX(614), MISSING, al_12704, c2_12701, T5_12706);
(void)(word4_12710 = TX(591));
(void)(ink2_12711 = TX(598));
(void)(y_12712 = 0.64);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6722)), TX(615))) {
{
(void)f721(a2_12707, b_12708, 0.0, 0.7, TX(616), MISSING, al_12704, c2_12701, T5_12706);
(void)(y_12712 = 0.5);
}
} else {
if (equal(get(o_12702, NM(734), SITE(6723)), TX(617))) {
{
(void)f721(a2_12707, b_12708, 0.6, 0.74, TX(593), MISSING, al_12704, c2_12701, T5_12706);
(void)f721(a2_12707, b_12708, 0.52, 0.6, TX(594), MISSING, al_12704, c2_12701, T5_12706);
(void)(ink2_12711 = TX(595));
(void)(y_12712 = 0.78);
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
}
}
}
(void)({ const Value t10038 = c2_12701; invoke(t10038, NM(40), SITE(6724), nullptr, uint32_t(0)); });
(void)({ const Value t10039 = al_12704; set(c2_12701, NM(30), t10039, SITE(6725)); t10039; });
(void)({ const double t10040 = w_12705; set(c2_12701, NM(183), Value(t10040), SITE(6726)); t10040; });
(void)({ const Value t10041 = c2_12701; ({ const Value t10042[] = {get(q2_12703, NM(127), SITE(6727))}; invoke(t10041, NM(184), SITE(6728), t10042, uint32_t(1)); }); });
if (truthy(get(q2_12703, NM(741), SITE(6729)))) {
{
const Value t10043 = listOf(get(q2_12703, NM(741), SITE(6730))); Value x02_12722 = element(t10043, 0.0); Value x12_12723 = element(t10043, 1.0); Value h4_12724 = element(t10043, 2.0);
(void)({ const Value t10044 = c2_12701; invoke(t10044, NM(180), SITE(6731), nullptr, uint32_t(0)); });
(void)({ const Value t10045 = c2_12701; ({ const Value t10046[] = {x02_12722, Value((num(h4_12724) - 0.03)), Value((num(x12_12723) - num(x02_12722))), Value(0.12)}; invoke(t10045, NM(245), SITE(6732), t10046, uint32_t(4)); }); });
(void)({ const Value t10047 = TX(618); set(c2_12701, NM(27), t10047, SITE(6733)); t10047; });
(void)({ const Value t10048 = c2_12701; invoke(t10048, NM(182), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const double t10049 = (w_12705 * 0.7); set(c2_12701, NM(183), Value(t10049), SITE(6735)); t10049; });
(void)({ const Value t10050 = c2_12701; invoke(t10050, NM(184), SITE(6736), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10051 = c2_12701; invoke(t10051, NM(35), SITE(6737), nullptr, uint32_t(0)); });
(void)({ const Value t10052 = c2_12701; ({ const Value t10053[] = {Value(x_12713), Value(y_12712)}; invoke(t10052, NM(201), SITE(6738), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_12701; ({ const Value t10055[] = {get(o_12702, NM(145), SITE(6739)), Value((-1.0))}; invoke(t10054, NM(176), SITE(6740), t10055, uint32_t(2)); }); });
(void)({ const Value t10056 = glue({TX(619), Value(size2_12714), TX(620)}); set(c2_12701, NM(26), t10056, SITE(6741)); t10056; });
(void)({ const Value t10057 = TX(11); set(c2_12701, NM(31), t10057, SITE(6742)); t10057; });
(void)({ const Value t10059 = ({ const Value t10058[] = {ink2_12711}; call(T5_12706, undefined, t10058, uint32_t(1)); }); set(c2_12701, NM(27), t10059, SITE(6743)); t10059; });
(void)({ const double t10060 = (num(al_12704) * 0.95); set(c2_12701, NM(30), Value(t10060), SITE(6744)); t10060; });
(void)({ const Value t10061 = c2_12701; ({ const Value t10062[] = {word4_12710, Value(0.0), Value(0.0)}; invoke(t10061, NM(33), SITE(6745), t10062, uint32_t(3)); }); });
if (less(get(o_12702, NM(352), SITE(6746)), Value(0.3), 1)) {
{
(void)({ const double t10064 = ({ double t10063 = (num(al_12704) * 0.55); (t10063 * num(get(o_12702, NM(352), SITE(6747)))); }); set(c2_12701, NM(30), Value(t10064), SITE(6748)); t10064; });
(void)({ const Value t10065 = TX(621); set(c2_12701, NM(27), t10065, SITE(6749)); t10065; });
(void)({ const Value t10066 = c2_12701; ({ const Value t10067[] = {word4_12710, Value(0.0), Value(0.0)}; invoke(t10066, NM(33), SITE(6750), t10067, uint32_t(3)); }); });
}
}
(void)({ const Value t10068 = c2_12701; invoke(t10068, NM(40), SITE(6751), nullptr, uint32_t(0)); });
return undefined;
}
// R5 34463
Value w894(const Call& c) { (void)c;   const Value px0_13467 = c.fn->held_()[0]; const Value py0_13468 = c.fn->held_()[1]; const Value ct_13469 = c.fn->held_()[2]; const Value st4_13470 = c.fn->held_()[3]; const double drop4_13463 = num(c.fn->held_()[4]); const double bob_13461 = num(c.fn->held_()[5]);  Value X_13510 = c[0]; Value Y_13511 = c[1]; 
double u_13512 = (num(X_13510) - num(px0_13467)); double v_13513 = (num(Y_13511) - num(py0_13468));
return listed({Value(({ Value t12566 = add(px0_13467, Value((u_13512 * num(ct_13469)))); (num(t12566) - (v_13513 * num(st4_13470))); })), Value(((num(({ Value t12567 = add(py0_13468, Value((u_13512 * num(st4_13470)))); add(t12567, Value((v_13513 * num(ct_13469)))); })) - drop4_13463) + bob_13461))});
}
// necks 34953
Value f920(Box* c2_13416, Value nc_13505, Value N8_13483, Value W9_13477, Value C6_13478, Value q2_13422, bool young2_13427, Value eat_13455, Value R5_13471, Value crest2_13485) { 
(void)({ const Value t13121 = c2_13416->v; invoke(t13121, NM(180), SITE(8654), nullptr, uint32_t(0)); });
(void)f897(N8_13483, W9_13477, C6_13478, q2_13422, young2_13427, eat_13455, R5_13471, crest2_13485, c2_13416);
(void)({ const Value t13122 = nc_13505; set(c2_13416->v, NM(27), t13122, SITE(8655)); t13122; });
(void)({ const Value t13123 = c2_13416->v; invoke(t13123, NM(182), SITE(8656), nullptr, uint32_t(0)); });
return undefined;
}
// function 38109
Value w1017(const Call& c) { (void)c;     Value v_14571 = c[0]; 
return Value((num(v_14571) * 0.8));
}
// go4 39008
Value f1080(Value K_14921, Value B13_14937, Value T5_14936, Value R5_14938, Value i_14922, Value box10_14933) { Globals& G = *now_; 
return ({ const Value t17124[] = {K_14921, B13_14937, T5_14936, R5_14938, made(SHAPE(133), {({ const Value t17125 = get(i_14922, NM(137), SITE(11163)); truthy(t17125) ? t17125 : Value(1.0); }), Value(array()), box10_14933})}; call(G.drawRoom_6590, undefined, t17124, uint32_t(5)); });
}
Value w1080(const Call& c) { (void)c; const Value K_14921 = c.fn->held_()[0]; const Value B13_14937 = c.fn->held_()[1]; const Value T5_14936 = c.fn->held_()[2]; const Value R5_14938 = c.fn->held_()[3]; const Value i_14922 = c.fn->held_()[4]; const Value box10_14933 = c.fn->held_()[5]; return Value(f1080(K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933)); }
// function 40269
static Sleeper g1161(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value a2_15342 = c.fn->held_()[1]; const Value home2_15343 = c.fn->held_()[2];  
{ double i_15344 = 0.0;
for (; ({ double t18291 = i_15344; less(Value(t18291), ({ const Value t18289 = S37_15334; ({ const Value t18290[] = {Value(4.0), Value(6.0)}; invoke(t18289, NM(1063), SITE(11831), t18290, uint32_t(2)); }); }), 0); }); (i_15344 = (i_15344 + 1.0))) {
{
(void)(co_await Each{({ const Value t18292 = S37_15334; ({ const Value t18293[] = {({ const Value t18294 = S37_15334; ({ const Value t18295[] = {Value(0.4), Value(2.6)}; invoke(t18294, NM(146), SITE(11832), t18295, uint32_t(2)); }); })}; invoke(t18292, NM(1001), SITE(11833), t18293, uint32_t(1)); }); })});
Value n3_15345 = ({ const Value t18296 = S37_15334; ({ const Value t18297[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18296, NM(1063), SITE(11834), t18297, uint32_t(3)); }); });
{ double e_15346 = 0.0;
for (; less(Value(e_15346), n3_15345, 0); (e_15346 = (e_15346 + 1.0))) {
(void)(co_await Each{({ const Value t18299[] = {S37_15334, a2_15342, Value(({ double t18304 = (num(home2_15343) - 0.3); Jmax(t18304, ({ Value t18303 = add(home2_15343, Value(0.45)); Jmin(num(t18303), num(({ Value t18302 = get(a2_15342, NM(7), SITE(11835)); add(t18302, ({ const Value t18300 = S37_15334; ({ const Value t18301[] = {Value((-0.5)), Value(0.5)}; invoke(t18300, NM(146), SITE(11836), t18301, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t18305 = S37_15334; ({ const Value t18306[] = {Value(0.16), Value(0.42)}; invoke(t18305, NM(146), SITE(11837), t18306, uint32_t(2)); }); })}; call(G.hop_6612, undefined, t18299, uint32_t(5)); })});
} }
if (truthy(({ const Value t18307 = S37_15334; ({ const Value t18308[] = {Value(0.4)}; invoke(t18307, NM(254), SITE(11838), t18308, uint32_t(1)); }); }))) {
{
(void)({ const double t18309 = 1.0; set(a2_15342, NM(916), Value(t18309), SITE(11839)); t18309; });
(void)(co_await Each{({ const Value t18310 = S37_15334; ({ const Value t18311[] = {({ const Value t18312 = S37_15334; ({ const Value t18313[] = {Value(1.0), Value(2.0)}; invoke(t18312, NM(146), SITE(11840), t18313, uint32_t(2)); }); })}; invoke(t18310, NM(1001), SITE(11841), t18311, uint32_t(1)); }); })});
(void)({ const double t18314 = 0.0; set(a2_15342, NM(916), Value(t18314), SITE(11842)); t18314; });
}
}
if (truthy(({ const Value t18315 = S37_15334; ({ const Value t18316[] = {Value(0.35)}; invoke(t18315, NM(254), SITE(11843), t18316, uint32_t(1)); }); }))) {
(void)({ const Value t18317 = S37_15334; ({ const Value t18318[] = {TX(1019), Value((-24.0)), a2_15342, Value(0.0)}; invoke(t18317, NM(1048), SITE(11844), t18318, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40566
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15456 = c[0]; 
Value o_15457 = ({ const Value t18920 = S37_15456; ({ const Value t18921[] = {TX(1083), TX(13)}; invoke(t18920, NM(1064), SITE(12250), t18921, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18922 = o_15457; ({ const Value t18923[] = {Value((num(get(S37_15456, NM(7), SITE(12251))) - 2.0)), get(S37_15456, NM(139), SITE(12252))}; invoke(t18922, NM(1062), SITE(12253), t18923, uint32_t(2)); }); })});
(void)({ const double t18924 = 1.0; set(o_15457, NM(145), Value(t18924), SITE(12254)); t18924; });
Value c2_15458 = ({ const Value t18925 = S37_15456; ({ const Value t18926[] = {TX(873), add(get(S37_15456, NM(7), SITE(12255)), Value(1.4)), get(S37_15456, NM(139), SITE(12256))}; invoke(t18925, NM(684), SITE(12257), t18926, uint32_t(3)); }); });
{ double i_15459 = 0.0;
for (; (i_15459 < 3.0); (i_15459 = (i_15459 + 1.0))) {
{
(void)(co_await Each{({ const Value t18928 = o_15457; ({ const Value t18929[] = {TX(1291), Value(3.0), made(SHAPE(140), {TX(1004)})}; invoke(t18928, NM(1066), SITE(12258), t18929, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18930 = o_15457; ({ const Value t18931[] = {TX(1267), Value(1.2), made(SHAPE(140), {TX(1004)})}; invoke(t18930, NM(1066), SITE(12259), t18931, uint32_t(3)); }); })});
if ((i_15459 == 2.0)) {
{
(void)({ const Value t18932 = S37_15456; ({ const Value t18933[] = {TX(1113), Value((-20.0)), o_15457}; invoke(t18932, NM(1048), SITE(12260), t18933, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18934 = o_15457; ({ const Value t18935[] = {TX(1113), Value(2.0)}; invoke(t18934, NM(1066), SITE(12261), t18935, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t18936 = o_15457; ({ const Value t18937[] = {TX(1259), Value(1.3)}; invoke(t18936, NM(1066), SITE(12262), t18937, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t18938 = true; set(c2_15458, NM(1070), Value(t18938), SITE(12263)); t18938; });
(void)(co_await Each{({ const Value t18939 = o_15457; ({ const Value t18940[] = {Value((-1.0))}; invoke(t18939, NM(581), SITE(12264), t18940, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41463
Value w1366(const Call& c) { (void)c;     Value a2_15767 = c[0]; 
return ({ const Value t20916 = a2_15767; ({ const Value t20917[] = {TX(361), Value(1.8), made(SHAPE(231), {Value(1.0)})}; invoke(t20916, NM(1066), SITE(13585), t20917, uint32_t(3)); }); });
}
// function 41614
Value w1385(const Call& c) { (void)c;   const Value p_15812 = c.fn->held_()[0];  Value b_15813 = c[0]; 
return ({ const Value t21283 = b_15813; ({ const Value t21284[] = {p_15812, Value(3.0)}; invoke(t21283, NM(1066), SITE(13827), t21284, uint32_t(2)); }); });
}
// function 45257
Value w1665(const Call& c) { (void)c;     Value p_16614 = c[0]; Value q2_16615 = c[1]; 
return Value(({ Value t26683 = element(q2_16615, 1.0); (num(t26683) - num(element(p_16614, 1.0))); }));
}
// function 45374
static Sleeper g1687(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16652 = c[0]; 
Value a2_16653 = ({ const Value t26950 = S37_16652; ({ const Value t26951[] = {TX(1240), TX(13)}; invoke(t26950, NM(1064), SITE(17592), t26951, uint32_t(2)); }); }); Value b_16654 = ({ const Value t26952 = S37_16652; ({ const Value t26953[] = {TX(1444), add(get(S37_16652, NM(7), SITE(17593)), Value(0.5)), get(S37_16652, NM(139), SITE(17594)), made(SHAPE(238), {({ const Value t26954 = S37_16652; ({ const Value t26955[] = {TX(1653), TX(1160), TX(1654)}; invoke(t26954, NM(1063), SITE(17595), t26955, uint32_t(3)); }); })})}; invoke(t26952, NM(684), SITE(17596), t26953, uint32_t(4)); }); }); Value k_16655 = ({ const Value t26956 = S37_16652; ({ const Value t26957[] = {TX(1314), Value((num(get(S37_16652, NM(7), SITE(17597))) - 0.5)), add(get(S37_16652, NM(139), SITE(17598)), Value(0.03))}; invoke(t26956, NM(684), SITE(17599), t26957, uint32_t(3)); }); });
(void)({ const Value t26958 = TX(1655); set(a2_16653, NM(811), t26958, SITE(17600)); t26958; });
(void)(co_await Each{({ const Value t26959 = a2_16653; ({ const Value t26960[] = {get(S37_16652, NM(7), SITE(17601)), get(S37_16652, NM(139), SITE(17602))}; invoke(t26959, NM(1062), SITE(17603), t26960, uint32_t(2)); }); })});
(void)({ const double t26961 = 1.0; set(a2_16653, NM(145), Value(t26961), SITE(17604)); t26961; });
(void)(co_await Each{({ const Value t26962 = a2_16653; ({ const Value t26963[] = {TX(678), ({ const Value t26964 = S37_16652; ({ const Value t26965[] = {Value(4.0), Value(7.0)}; invoke(t26964, NM(146), SITE(17605), t26965, uint32_t(2)); }); })}; invoke(t26962, NM(1066), SITE(17606), t26963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26966 = a2_16653; ({ const Value t26967[] = {TX(1112), ({ const Value t26968 = S37_16652; ({ const Value t26969[] = {Value(5.0), Value(9.0)}; invoke(t26968, NM(146), SITE(17607), t26969, uint32_t(2)); }); })}; invoke(t26966, NM(1066), SITE(17608), t26967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26970 = a2_16653; ({ const Value t26971[] = {TX(212), ({ const Value t26972 = S37_16652; ({ const Value t26973[] = {Value(3.0), Value(6.0)}; invoke(t26972, NM(146), SITE(17609), t26973, uint32_t(2)); }); })}; invoke(t26970, NM(1066), SITE(17610), t26971, uint32_t(2)); }); })});
if (truthy(({ const Value t26974 = S37_16652; ({ const Value t26975[] = {Value(0.6)}; invoke(t26974, NM(254), SITE(17611), t26975, uint32_t(1)); }); }))) {
{
Value c2_16656 = ({ const Value t26976 = S37_16652; ({ const Value t26977[] = {TX(1276), TX(9)}; invoke(t26976, NM(1064), SITE(17612), t26977, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26978 = c2_16656; ({ const Value t26979[] = {add(get(S37_16652, NM(7), SITE(17613)), Value(1.3)), get(S37_16652, NM(139), SITE(17614))}; invoke(t26978, NM(1062), SITE(17615), t26979, uint32_t(2)); }); })});
(void)({ const double t26980 = (-1.0); set(c2_16656, NM(145), Value(t26980), SITE(17616)); t26980; });
(void)(co_await Each{({ const Value t26981 = S37_16652; ({ const Value t26982[] = {({ const Value t26983 = c2_16656; ({ const Value t26984[] = {TX(800), Value(2.0)}; invoke(t26983, NM(1066), SITE(17617), t26984, uint32_t(2)); }); }), ({ const Value t26985 = a2_16653; ({ const Value t26986[] = {TX(67), Value(3.0)}; invoke(t26985, NM(1066), SITE(17618), t26986, uint32_t(2)); }); })}; invoke(t26981, NM(300), SITE(17619), t26982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26987 = S37_16652; ({ const Value t26988[] = {({ const Value t26989 = c2_16656; ({ const Value t26990[] = {TX(212), Value(4.0)}; invoke(t26989, NM(1066), SITE(17620), t26990, uint32_t(2)); }); }), ({ const Value t26991 = a2_16653; ({ const Value t26992[] = {TX(1086), Value(4.0)}; invoke(t26991, NM(1066), SITE(17621), t26992, uint32_t(2)); }); })}; invoke(t26987, NM(300), SITE(17622), t26988, uint32_t(2)); }); })});
(void)({ const Value t26993 = S37_16652; ({ const Value t26994[] = {({ const Value t26995 = c2_16656; ({ const Value t26996[] = {Value(1.0)}; invoke(t26995, NM(581), SITE(17623), t26996, uint32_t(1)); }); })}; invoke(t26993, NM(343), SITE(17624), t26994, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t26997 = a2_16653; ({ const Value t26998[] = {TX(1006), Value(2.0)}; invoke(t26997, NM(1066), SITE(17625), t26998, uint32_t(2)); }); })});
(void)({ const bool t26999 = true; set(k_16655, NM(1070), Value(t26999), SITE(17626)); t26999; });
(void)({ const double t27000 = 1.0; set(b_16654, NM(1077), Value(t27000), SITE(17627)); t27000; });
(void)({ const bool t27001 = true; set(b_16654, NM(1070), Value(t27001), SITE(17628)); t27001; });
(void)(co_await Each{({ const Value t27002 = a2_16653; ({ const Value t27003[] = {Value((-1.0))}; invoke(t27002, NM(581), SITE(17629), t27003, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45549
static Sleeper g1715(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16725 = c[0]; 
Value l_16726 = ({ const Value t27371[] = {S37_16725, listed({TX(996), TX(1219), TX(1042), TX(40)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_1506, undefined, t27371, uint32_t(5)); });
(void)(co_await Each{({ const Value t27372 = S37_16725; ({ Arr* t27373 = array(1); spread(t27373, ({ const Value t27374 = l_16726; ({ const Value t27375[] = {Value(function(w1716, "", 2, {S37_16725}, 2))}; invoke(t27374, NM(16), SITE(17882), t27375, uint32_t(1)); }); })); const Value t27373r = invoke(t27372, NM(300), SITE(17883), t27373->a, uint32_t(t27373->n)); keep(t27373); t27373r; }); })});
(void)(co_await Each{({ const Value t27376[] = {S37_16725, element(l_16726, 1.0), element(l_16726, 2.0), Value(6.0)}; call(G.chat_6633, undefined, t27376, uint32_t(4)); })});
(void)({ const Value t27377 = S37_16725; ({ const Value t27378[] = {TX(1540), Value((-18.0)), element(l_16726, 0.0)}; invoke(t27377, NM(1048), SITE(17884), t27378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27379 = S37_16725; ({ Arr* t27380 = array(1); spread(t27380, ({ const Value t27381 = l_16726; ({ const Value t27382[] = {Value(function(w1717, "", 1, {}, 2))}; invoke(t27381, NM(16), SITE(17885), t27382, uint32_t(1)); }); })); const Value t27380r = invoke(t27379, NM(300), SITE(17886), t27380->a, uint32_t(t27380->n)); keep(t27380); t27380r; }); })});
(void)(co_await Each{({ const Value t27383 = S37_16725; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_16726; ({ const Value t27386[] = {Value(function(w1718, "", 1, {}, 2))}; invoke(t27385, NM(16), SITE(17887), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(300), SITE(17888), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
(void)({ const Value t27387 = S37_16725; ({ const Value t27388[] = {TX(1540), Value((-26.0)), element(l_16726, 0.0)}; invoke(t27387, NM(1048), SITE(17889), t27388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27389 = S37_16725; ({ Arr* t27390 = array(1); spread(t27390, ({ const Value t27391 = l_16726; ({ const Value t27392[] = {Value(function(w1719, "", 2, {}, 2))}; invoke(t27391, NM(16), SITE(17890), t27392, uint32_t(1)); }); })); const Value t27390r = invoke(t27389, NM(300), SITE(17891), t27390->a, uint32_t(t27390->n)); keep(t27390); t27390r; }); })});
(void)(co_await Each{({ const Value t27393 = S37_16725; ({ Arr* t27394 = array(1); spread(t27394, ({ const Value t27395 = l_16726; ({ const Value t27396[] = {Value(function(w1720, "", 1, {S37_16725}, 2))}; invoke(t27395, NM(16), SITE(17892), t27396, uint32_t(1)); }); })); const Value t27394r = invoke(t27393, NM(300), SITE(17893), t27394->a, uint32_t(t27394->n)); keep(t27394); t27394r; }); })});
(void)(co_await Each{({ const Value t27397 = S37_16725; ({ Arr* t27398 = array(1); spread(t27398, ({ const Value t27399 = l_16726; ({ const Value t27400[] = {Value(function(w1721, "", 1, {}, 2))}; invoke(t27399, NM(16), SITE(17894), t27400, uint32_t(1)); }); })); const Value t27398r = invoke(t27397, NM(300), SITE(17895), t27398->a, uint32_t(t27398->n)); keep(t27398); t27398r; }); })});
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 46894
Value f1747(Value K_16902, Value a2_16903, Value x_16904, Value y_16905, double m3_16906) { Globals& G = *now_; 
double roof5_16907 = (equal(({ Value t27717; t27717 = ({ const Value t27719 = ({ const Value t27718 = get(K_16902, NM(1015), SITE(18125)); if (t27718.none()) goto L27716; get(t27718, NM(1071), SITE(18126)); }); if (t27719.none()) goto L27716; get(t27719, NM(57), SITE(18127)); }); L27716: t27717; }), TX(41)) ? ({ double t27706 = ({ Value t27704 = ({ const Value t27701[] = {Value(((17.0 - num(({ const Value t27702[] = {get(a2_16903, NM(7), SITE(18117))}; call(G.abs7_1532, undefined, t27702, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_1536, undefined, t27701, uint32_t(1)); }); (num(t27704) * num(({ const Value t27703[] = {Value(((25.0 - num(get(a2_16903, NM(139), SITE(18118)))) / 2.0))}; call(G.clamp7_1536, undefined, t27703, uint32_t(1)); }))); }); (t27706 * num(({ const Value t27705[] = {Value(((num(get(a2_16903, NM(139), SITE(18119))) - 12.4) / 2.0))}; call(G.clamp7_1536, undefined, t27705, uint32_t(1)); }))); }) : (equal(({ Value t27713; t27713 = ({ const Value t27715 = ({ const Value t27714 = get(K_16902, NM(1015), SITE(18122)); if (t27714.none()) goto L27712; get(t27714, NM(1071), SITE(18123)); }); if (t27715.none()) goto L27712; get(t27715, NM(57), SITE(18124)); }); L27712: t27713; }), TX(42)) ? (0.15 + ({ double t27711 = (0.65 * num(({ const Value t27707[] = {Value(((num(get(a2_16903, NM(139), SITE(18120))) - 20.0) / 3.0))}; call(G.clamp7_1536, undefined, t27707, uint32_t(1)); }))); (t27711 * num(({ Arr* t27708 = array(1); spread(t27708, ({ const Value t27709 = G.LAMPS3_1449; ({ const Value t27710[] = {Value(function(w1748, "", 1, {a2_16903}, 2))}; invoke(t27709, NM(16), SITE(18121), t27710, uint32_t(1)); }); })); const Value t27708r = call(G.max8_1531, undefined, t27708->a, uint32_t(t27708->n)); keep(t27708); t27708r; }))); })) : 0.25)); Value tint4_16908 = ({ const Value t27720[] = {K_16902, Value(roof5_16907)}; call(G.toner_1550, undefined, t27720, uint32_t(2)); }); Value line9_16909 = (truthy(get(K_16902, NM(1014), SITE(18130))) ? TX(1667) : ({ const Value t27721 = K_16902; ({ const Value t27722[] = {get(K_16902, NM(49), SITE(18128)), Value(0.7)}; invoke(t27721, NM(263), SITE(18129), t27722, uint32_t(2)); }); }));
if (truthy(get(a2_16903, NM(1126), SITE(18131)))) {
{
(void)({ const Value t27723 = get(K_16902, NM(160), SITE(18132)); invoke(t27723, NM(35), SITE(18133), nullptr, uint32_t(0)); });
(void)({ const Value t27724 = get(K_16902, NM(160), SITE(18134)); const Value t27726 = get(t27724, NM(30), SITE(18135)); const double t27727 = (num(t27726) * num(({ const Value t27728[] = {get(a2_16903, NM(1126), SITE(18136))}; call(G.clamp7_1536, undefined, t27728, uint32_t(1)); }))); set(t27724, NM(30), Value(t27727), SITE(18137)); t27727; });
}
}
if (truthy(get(a2_16903, NM(1078), SITE(18138)))) {
{
(void)({ const Value t27735 = ({ const Value t27734 = ({ Value t27733 = G.THINGS_1557; element(t27733, ({ const Value t27732 = ({ const Value t27731 = ({ const Value t27729[] = {K_16902, a2_16903}; call(G.outside_1551, undefined, t27729, uint32_t(2)); }); !truthy(t27731) ? t27731 : ({ Value t27730 = G.PACKS2_1556; element(t27730, get(a2_16903, NM(1078), SITE(18139))); }); }); truthy(t27732) ? t27732 : get(a2_16903, NM(1078), SITE(18140)); })); }); truthy(t27734) ? t27734 : Value(function(w1749, "", 0, {}, 2)); }); ({ const Value t27736[] = {K_16902, a2_16903, x_16904, y_16905, Value(m3_16906), tint4_16908, line9_16909}; call(t27735, undefined, t27736, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_16903, NM(1087), SITE(18141)))) {
{
Value B13_16911 = ({ Value t27737 = G.BEASTS_1298; element(t27737, get(a2_16903, NM(1087), SITE(18142))); }); Value lying5_16912 = get(a2_16903, NM(919), SITE(18143)); Value cloth4_16913 = ({ const bool t27739 = !truthy(get(K_16902, NM(1014), SITE(18144))); !t27739 ? Value(t27739) : ({ const Value t27738[] = {K_16902, a2_16903}; call(G.clothes_1552, undefined, t27738, uint32_t(2)); }); });
if (truthy(B13_16911)) {
{
if ((!truthy(get(a2_16903, NM(664), SITE(18145))) && !truthy(get(a2_16903, NM(347), SITE(18146))))) {
(void)({ Value t27744 = x_16904; Value t27745 = y_16905; f1745(K_16902, t27744, t27745, (({ Value t27743 = ({ const Value t27741 = get(B13_16911, NM(326), SITE(18147)); truthy(t27741) ? t27741 : ({ const Value t27740[] = {Value(0.2), Value((num(get(B13_16911, NM(455), SITE(18148))) * 0.7))}; call(G.max8_1531, undefined, t27740, uint32_t(2)); }); }); (num(t27743) * num(({ const Value t27742 = get(a2_16903, NM(164), SITE(18149)); truthy(t27742) ? t27742 : Value(1.0); }))); }) * m3_16906)); });
}
Value o_16914 = made(SHAPE(327), {get(a2_16903, NM(145), SITE(18150)), (({ Value t27752 = get(a2_16903, NM(142), SITE(18159)); equal(t27752, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_16911, NM(334), SITE(18158))) ? get(a2_16903, NM(142), SITE(18151)) : Value(({ double t27751 = ({ Value t27750 = get(a2_16903, NM(142), SITE(18152)); (num(t27750) / num(({ const Value t27749 = ({ const Value t27748 = ({ const Value t27746[] = {get(a2_16903, NM(1087), SITE(18153)), get(a2_16903, NM(362), SITE(18154)), get(a2_16903, NM(164), SITE(18155))}; call(G.STRIDE_1251, undefined, t27746, uint32_t(3)); }); truthy(t27748) ? t27748 : ({ Value t27747 = G.PACE_1511; element(t27747, get(a2_16903, NM(1087), SITE(18156))); }); }); truthy(t27749) ? t27749 : Value((num(get(B13_16911, NM(455), SITE(18157))) * 0.85)); }))); }); (t27751 * G.TAU20_1535); })))), get(a2_16903, NM(50), SITE(18160)), tint4_16908, get(a2_16903, NM(122), SITE(18161)), get(a2_16903, NM(408), SITE(18162)), get(a2_16903, NM(522), SITE(18163)), get(a2_16903, NM(190), SITE(18164)), get(a2_16903, NM(911), SITE(18165)), get(a2_16903, NM(362), SITE(18166)), get(a2_16903, NM(662), SITE(18167)), get(a2_16903, NM(969), SITE(18168)), get(a2_16903, NM(504), SITE(18169)), get(a2_16903, NM(963), SITE(18170)), get(a2_16903, NM(98), SITE(18171)), get(a2_16903, NM(795), SITE(18172)), get(a2_16903, NM(964), SITE(18173)), ({ const Value t27753 = get(a2_16903, NM(916), SITE(18174)); truthy(t27753) ? t27753 : Value(0.0); }), ({ double t27756 = ({ Value t27755 = get(K_16902, NM(154), SITE(18175)); (num(t27755) * num(({ const Value t27754 = get(a2_16903, NM(909), SITE(18176)); truthy(t27754) ? t27754 : Value(5.0); }))); }); add(Value(t27756), get(a2_16903, NM(50), SITE(18177))); }), get(a2_16903, NM(1113), SITE(18178)), get(a2_16903, NM(917), SITE(18179)), lying5_16912, get(a2_16903, NM(164), SITE(18180)), get(K_16902, NM(154), SITE(18181)), Value(0.8), line9_16909});
if (truthy(get(a2_16903, NM(1127), SITE(18182)))) {
{
(void)({ const Value t27757 = get(K_16902, NM(160), SITE(18183)); invoke(t27757, NM(35), SITE(18184), nullptr, uint32_t(0)); });
(void)({ const Value t27758 = get(K_16902, NM(160), SITE(18185)); ({ const Value t27759[] = {x_16904, y_16905}; invoke(t27758, NM(201), SITE(18186), t27759, uint32_t(2)); }); });
(void)({ const Value t27760 = get(K_16902, NM(160), SITE(18187)); ({ const Value t27761[] = {get(a2_16903, NM(1127), SITE(18188))}; invoke(t27760, NM(650), SITE(18189), t27761, uint32_t(1)); }); });
(void)(x_16904 = (y_16905 = Value(0.0)));
}
}
if (truthy(({ const Value t27762 = get(B13_16911, NM(334), SITE(18190)); !truthy(t27762) ? t27762 : Value(!less(get(a2_16903, NM(662), SITE(18191)), Value(0.01), 1)); }))) {
(void)({ const Value t27763 = B13_16911; ({ const Value t27764[] = {get(K_16902, NM(160), SITE(18192)), x_16904, y_16905, Value(m3_16906), ({ Obj* t27765 = object(2); copyInto(t27765, o_16914); t27765->put(NM(313), Value(function(w1750, "tone", 1, {tint4_16908}, 2))); Value{t27765}; })}; invoke(t27763, NM(334), SITE(18193), t27764, uint32_t(5)); }); });
} else {
(void)({ Value t27781 = get(K_16902, NM(160), SITE(18194)); Value t27782 = get(a2_16903, NM(1087), SITE(18195)); Value t27783 = x_16904; Value t27784 = y_16905; f977(t27781, t27782, t27783, t27784, Value(m3_16906), ({ Obj* t27766 = object(8); copyInto(t27766, o_16914); copyInto(t27766, (truthy(cloth4_16913) ? made(SHAPE(328), {made(SHAPE(329), {({ const Value t27767[] = {get(cloth4_16913, NM(677), SITE(18196))}; call(tint4_16908, undefined, t27767, uint32_t(1)); }), ({ const Value t27768[] = {get(cloth4_16913, NM(169), SITE(18197))}; call(tint4_16908, undefined, t27768, uint32_t(1)); }), ({ const Value t27770 = get(cloth4_16913, NM(632), SITE(18198)); !truthy(t27770) ? t27770 : ({ const Value t27769[] = {get(cloth4_16913, NM(632), SITE(18199))}; call(tint4_16908, undefined, t27769, uint32_t(1)); }); })})}) : Value(0.0))); t27766->put(NM(182), ({ const Value t27771[] = {(truthy(cloth4_16913) ? get(cloth4_16913, NM(194), SITE(18200)) : get(a2_16903, NM(194), SITE(18201)))}; call(tint4_16908, undefined, t27771, uint32_t(1)); })); t27766->put(NM(341), ({ const Value t27772[] = {({ const Value t27773[] = {(truthy(cloth4_16913) ? get(cloth4_16913, NM(194), SITE(18202)) : get(a2_16903, NM(194), SITE(18203)))}; call(G.dark_1553, undefined, t27773, uint32_t(1)); })}; call(tint4_16908, undefined, t27772, uint32_t(1)); })); t27766->put(NM(912), ({ const Value t27775 = get(a2_16903, NM(912), SITE(18204)); !truthy(t27775) ? t27775 : ({ const Value t27774[] = {get(a2_16903, NM(912), SITE(18205))}; call(tint4_16908, undefined, t27774, uint32_t(1)); }); })); t27766->put(NM(667), (truthy(get(a2_16903, NM(667), SITE(18208))) ? ({ const Value t27776[] = {get(a2_16903, NM(667), SITE(18206))}; call(tint4_16908, undefined, t27776, uint32_t(1)); }) : (truthy(cloth4_16913) ? ({ const Value t27777[] = {get(a2_16903, NM(194), SITE(18207))}; call(tint4_16908, undefined, t27777, uint32_t(1)); }) : ({ 0.0; undefined; })))); t27766->put(NM(939), ({ const Value t27778[] = {TX(803)}; call(tint4_16908, undefined, t27778, uint32_t(1)); })); t27766->put(NM(937), ({ const Value t27780 = get(a2_16903, NM(937), SITE(18209)); !truthy(t27780) ? t27780 : ({ const Value t27779[] = {TX(1668)}; call(tint4_16908, undefined, t27779, uint32_t(1)); }); })); Value{t27766}; })); });
}
if (truthy(get(a2_16903, NM(1127), SITE(18210)))) {
(void)({ const Value t27785 = get(K_16902, NM(160), SITE(18211)); invoke(t27785, NM(40), SITE(18212), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_16903, NM(664), SITE(18213)))) {
(void)({ Value t27787 = x_16904; Value t27788 = y_16905; f1745(K_16902, t27787, t27788, ((0.35 * m3_16906) * num(({ const Value t27786 = get(a2_16903, NM(164), SITE(18214)); truthy(t27786) ? t27786 : Value(1.0); })))); });
}
Value out10_16917 = ({ const Value t27789[] = {K_16902, a2_16903}; call(G.outside_1551, undefined, t27789, uint32_t(2)); });
(void)({ Value t27793 = get(K_16902, NM(160), SITE(18215)); Value t27794 = x_16904; Value t27795 = y_16905; f763(t27793, t27794, t27795, Value(m3_16906), ({ Obj* t27790 = object(6); copyInto(t27790, a2_16903); copyInto(t27790, ({ const Value t27791[] = {K_16902, a2_16903}; call(G.clothes_1552, undefined, t27791, uint32_t(2)); })); t27790->put(NM(318), tint4_16908); t27790->put(NM(49), line9_16909); t27790->put(NM(154), ({ Value t27792 = get(K_16902, NM(154), SITE(18216)); add(t27792, get(a2_16903, NM(50), SITE(18217))); })); t27790->put(NM(153), get(a2_16903, NM(153), SITE(18218))); Value{t27790}; })); });
if (truthy(({ const Value t27796 = get(a2_16903, NM(132), SITE(18219)); !truthy(t27796) ? t27796 : Value(!truthy(out10_16917)); }))) {
{
const Value t27797 = listOf(get(a2_16903, NM(132), SITE(18220))); Value k_16918 = element(t27797, 0.0); Value dx_16919 = element(t27797, 1.0); Value dy_16920 = element(t27797, 2.0); Value col_16921 = element(t27797, 3.0); double h4_16922 = (num(({ const Value t27798 = get(a2_16903, NM(164), SITE(18221)); truthy(t27798) ? t27798 : Value(1.0); })) * m3_16906);
(void)({ Value t27804 = get(K_16902, NM(160), SITE(18222)); Value t27805 = ({ Value t27799 = x_16904; add(t27799, Value(((num(get(a2_16903, NM(145), SITE(18223))) * num(dx_16919)) * h4_16922))); }); double t27806 = ({ Value t27800 = y_16905; (num(t27800) - (num(dy_16920) * h4_16922)); }); f977(t27804, k_16918, t27805, Value(t27806), Value(m3_16906), made(SHAPE(330), {get(a2_16903, NM(145), SITE(18224)), ({ const Value t27801[] = {({ const Value t27802 = col_16921; truthy(t27802) ? t27802 : TX(57); })}; call(tint4_16908, undefined, t27801, uint32_t(1)); }), ({ const Value t27803[] = {TX(92)}; call(tint4_16908, undefined, t27803, uint32_t(1)); }), line9_16909, Value((num(get(K_16902, NM(154), SITE(18225))) * 4.0)), get(K_16902, NM(154), SITE(18226)), get(a2_16903, NM(50), SITE(18227))})); });
}
}
}
}
}
if (truthy(get(a2_16903, NM(1126), SITE(18228)))) {
(void)({ const Value t27807 = get(K_16902, NM(160), SITE(18229)); invoke(t27807, NM(40), SITE(18230), nullptr, uint32_t(0)); });
}
return undefined;
}
// retire 50339
Value f1805(Value can5_17565, Value g_17566) { Globals& G = *now_; 
if (truthy(({ const Value t29105 = can5_17565; !truthy(t29105) ? t29105 : get(can5_17565, NM(29), SITE(19108)); }))) {
{
Value q2_17567 = made(SHAPE(336), {can5_17565, g_17566, call(G.now2_1653, undefined, nullptr, uint32_t(0))});
(void)({ const Value t29106 = G.old_1651; ({ const Value t29107[] = {q2_17567}; invoke(t29106, NM(2), SITE(19109), t29107, uint32_t(1)); }); });
(void)(G.held2_1652 = ({ Value t29109 = G.held2_1652; add(t29109, ({ const Value t29108[] = {q2_17567}; call(G.size_1654, undefined, t29108, uint32_t(1)); })); }));
}
}
return undefined;
}
// family 50741
Value f1813(Value seed2_17834, Value r_17835, double i_17836, Value W9_17837) { Globals& G = *now_; 
Value key7_17838 = glue({seed2_17834, TX(129), get(r_17835, NM(1222), SITE(19398)), TX(129), Value(i_17836)});
Value l_17839 = ({ const Value t29740 = G.FAM_1682; ({ const Value t29741[] = {key7_17838}; invoke(t29740, NM(197), SITE(19399), t29741, uint32_t(1)); }); });
if (truthy(l_17839)) {
return l_17839;
}
if (less(get(G.FAM_1682, NM(198), SITE(19400)), Value(300.0), 1)) {
(void)({ const Value t29742 = G.FAM_1682; invoke(t29742, NM(199), SITE(19401), nullptr, uint32_t(0)); });
}
Box* n3_17840 = box(Value(0.0));

(void)(l_17839 = Value(array()));
bool cb_17843 = equal(get(r_17835, NM(57), SITE(19402)), TX(1677)); double R5_17844 = (cb_17843 ? (num(W9_17837) * 0.5) : (num(W9_17837) * 0.5));
if (cb_17843) {
{ double e_17849 = 0.0; double m3_17850 = (1.0 + double(i32(f1814(0.0, 2.4, seed2_17834, r_17835, i_17836, n3_17840)) | i32(0.0)));
for (; (e_17849 < m3_17850); (e_17849 = (e_17849 + 1.0))) {
{
double w_17851 = ({ double t29744 = f1814(4600.0, 8200.0, seed2_17834, r_17835, i_17836, n3_17840); (t29744 * (1.0 - (0.22 * e_17849))); });
(void)({ const Value t29745 = l_17839; ({ const Value t29746[] = {listed({TX(1682), Value(({ double t29748 = (num(W9_17837) * 0.1); (t29748 + (R5_17844 * ({ double t29747 = (0.55 + (0.38 * e_17849)); (t29747 + f1814((-0.06), 0.1, seed2_17834, r_17835, i_17836, n3_17840)); }))); })), Value(f1814((-3000.0), 4000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(w_17851), Value(({ double t29749 = f1814(0.62, 1.0, seed2_17834, r_17835, i_17836, n3_17840); (t29749 * (1.0 - (0.16 * e_17849))); })), Value(f1814(850.0, 1000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(0.9)})}; invoke(t29745, NM(2), SITE(19403), t29746, uint32_t(1)); }); });
}
} }
} else {
{ double e_17852 = 0.0; double m3_17853 = double(i32(f1814(0.0, 2.6, seed2_17834, r_17835, i_17836, n3_17840)) | i32(0.0));
for (; (e_17852 < m3_17853); (e_17852 = (e_17852 + 1.0))) {
(void)({ const Value t29751 = l_17839; ({ const Value t29752[] = {listed({TX(1685), Value(({ double t29753 = (((f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) < 0.66) ? 1.0 : (-1.0)) * R5_17844); (t29753 * f1814(0.9, 2.1, seed2_17834, r_17835, i_17836, n3_17840)); })), Value(f1814((-2500.0), 4000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1815(1800.0, 4200.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(0.36, 0.5, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(980.0, 1080.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(0.86)})}; invoke(t29751, NM(2), SITE(19404), t29752, uint32_t(1)); }); });
} }
}
{ double e_17854 = 0.0; double m3_17855 = Jround((cb_17843 ? f1814(5.0, 11.0, seed2_17834, r_17835, i_17836, n3_17840) : f1814(3.0, 7.0, seed2_17834, r_17835, i_17836, n3_17840)));
for (; (e_17854 < m3_17855); (e_17854 = (e_17854 + 1.0))) {
{
double side7_17856 = ((f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) < 0.58) ? 1.0 : (-1.0)); double w_17857 = f1815((cb_17843 ? 900.0 : 480.0), (cb_17843 ? 5200.0 : 2600.0), seed2_17834, r_17835, i_17836, n3_17840);
(void)({ const Value t29755 = l_17839; ({ const Value t29756[] = {listed({TX(1686), Value(({ double t29757 = (cb_17843 ? (num(W9_17837) * 0.1) : 0.0); (t29757 + ((side7_17856 * R5_17844) * f1814((cb_17843 ? 0.5 : 0.8), (cb_17843 ? 1.9 : 3.0), seed2_17834, r_17835, i_17836, n3_17840))); })), Value(f1814((-5000.0), 5000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(w_17857), Value(f1814(0.26, 0.42, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(980.0, 1150.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(0.5, 0.85, seed2_17834, r_17835, i_17836, n3_17840))})}; invoke(t29755, NM(2), SITE(19405), t29756, uint32_t(1)); }); });
}
} }
(void)({ const Value t29758 = G.FAM_1682; ({ const Value t29759[] = {key7_17838, l_17839}; invoke(t29758, NM(200), SITE(19406), t29759, uint32_t(2)); }); });
return l_17839;
}
// function 53242
Value w1861(const Call& c) { (void)c;     Value a2_18287 = c[0]; Value b_18288 = c[1]; 
return (({ Value t30374 = element(b_18288, 0.0); less(t30374, element(a2_18287, 0.0), 1); }) ? b_18288 : a2_18287);
}
// function 55110
Value w1878(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18376 = c[0]; 
return ({ const Value t30675[] = {p2_18376, Value(0.3)}; call(G.leaf_1839, undefined, t30675, uint32_t(2)); });
}
// function 56086
Value w1940(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18828 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1];  Value X_18844 = c[0]; 
return Value(({ Value t31668 = f1935(X_18844, world_18813); (num(t31668) - G.OURS_265); }));
}
// tab 56832
Value f2044(Value T5_19491, double n3_19492, double m3_19493, Value el2_19370, Value wa_19394) { Globals& G = *now_; 
Value at15_19494 = ({ const Value t32886[] = {G.SE_1888, el2_19370, G.W4_1911}; call(G.near4_1910, undefined, t32886, uint32_t(3)); }); Value o_19495 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_19496 = 0.0;
for (; (a2_19496 < 3.0); (a2_19496 = (a2_19496 + 1.0))) {
if (less(element(wa_19394, a2_19496), Value(0.001), 1)) {
{ double k_19497 = 0.0;
for (; (k_19497 < 4.0); (k_19497 = (k_19497 + 1.0))) {
{
double g_19498 = ({ Value t32890 = ({ Value t32889 = G.W4_1911; element(t32889, k_19497); }); (num(t32890) * num(element(wa_19394, a2_19496))); });
if (truthy(g_19498)) {
{
double j_19499 = (((({ double t32892 = (num(add(Value(({ double t32891 = a2_19496; (t32891 * num(G.NS_1900)); })), at15_19494)) - 1.0); (t32892 + k_19497); }) * n3_19492) + m3_19493) * 3.0);
(void)({ const Value t32893 = o_19495; const Value t32894 = Value(0.0); const Value t32895 = element(t32893, t32894); const Value t32896 = add(t32895, Value((g_19498 * num(element(T5_19491, j_19499))))); put(t32893, t32894, t32896); t32896; });
(void)({ const Value t32897 = o_19495; const Value t32898 = Value(1.0); const Value t32899 = element(t32897, t32898); const Value t32900 = add(t32899, Value((g_19498 * num(element(T5_19491, (j_19499 + 1.0)))))); put(t32897, t32898, t32900); t32900; });
(void)({ const Value t32901 = o_19495; const Value t32902 = Value(2.0); const Value t32903 = element(t32901, t32902); const Value t32904 = add(t32903, Value((g_19498 * num(element(T5_19491, (j_19499 + 2.0)))))); put(t32901, t32902, t32904); t32904; });
}
}
}
} }
}
} }
return o_19495;
}
// at15 58626
Value f2088(double u_20225, Value v2_20226, Value w__20227, double al_20228, Value g_20205, Value sky3_20201, Value body3_20199, Value rim4_20200, double full_20202, double hide_20204) { Globals& G = *now_; 
return ({ const Value t34864 = g_20205; ({ const Value t34865[] = {Value(u_20225), ({ const Value t34866[] = {({ const Value t34867[] = {sky3_20201, ({ const Value t34868[] = {body3_20199, rim4_20200, v2_20226}; call(G.mixc2_1897, undefined, t34868, uint32_t(3)); }), Value((full_20202 * num(w__20227)))}; call(G.mixc2_1897, undefined, t34867, uint32_t(3)); }), Value((al_20228 * hide_20204))}; call(G.css2_1896, undefined, t34866, uint32_t(2)); })}; invoke(t34864, NM(45), SITE(22599), t34865, uint32_t(2)); }); });
}
// lumps 59295
Value f2115(Value l_20471, Value col_20472, double up6_20473, Box* c2_19900, Box* tone3_20000, Value z_20425, Box* frost_19990, Box* L3_19957, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
(void)({ const Value t35437 = c2_19900->v; invoke(t35437, NM(180), SITE(22886), nullptr, uint32_t(0)); });
for (Walk t35438(l_20471); t35438.next();) { const Value t35439 = listOf(t35438.now()); Value x_20474 = element(t35439, 0.0); Value y_20475 = element(t35439, 1.0); Value w2_20476 = element(t35439, 2.0); Value h5_20477 = element(t35439, 3.0);
{
(void)({ const Value t35440 = c2_19900->v; ({ const Value t35441[] = {Value((num(x_20474) - num(w2_20476))), add(y_20475, Value((num(w2_20476) * 0.1)))}; invoke(t35440, NM(187), SITE(22887), t35441, uint32_t(2)); }); });
(void)({ const Value t35442 = c2_19900->v; ({ const Value t35443[] = {Value((num(x_20474) - (num(w2_20476) * (0.8 + (0.2 * num(({ const Value t35444[] = {Value(4.0)}; call(h5_20477, undefined, t35444, uint32_t(1)); }))))))), Value((num(y_20475) - ({ double t35446 = (num(w2_20476) * up6_20473); (t35446 * (0.5 + (0.3 * num(({ const Value t35445[] = {Value(5.0)}; call(h5_20477, undefined, t35445, uint32_t(1)); }))))); })))}; invoke(t35442, NM(186), SITE(22888), t35443, uint32_t(2)); }); });
(void)({ const Value t35447 = c2_19900->v; ({ const Value t35448[] = {Value((num(x_20474) - (num(w2_20476) * 0.2))), Value((num(y_20475) - ({ double t35450 = (num(w2_20476) * up6_20473); (t35450 * (0.9 + (0.3 * num(({ const Value t35449[] = {Value(6.0)}; call(h5_20477, undefined, t35449, uint32_t(1)); }))))); })))}; invoke(t35447, NM(186), SITE(22889), t35448, uint32_t(2)); }); });
(void)({ const Value t35451 = c2_19900->v; ({ const Value t35452[] = {add(x_20474, Value((num(w2_20476) * 0.5))), Value((num(y_20475) - ({ double t35454 = (num(w2_20476) * up6_20473); (t35454 * (0.8 + (0.2 * num(({ const Value t35453[] = {Value(7.0)}; call(h5_20477, undefined, t35453, uint32_t(1)); }))))); })))}; invoke(t35451, NM(186), SITE(22890), t35452, uint32_t(2)); }); });
(void)({ const Value t35455 = c2_19900->v; ({ const Value t35456[] = {add(x_20474, w2_20476), add(y_20475, Value((num(w2_20476) * 0.1)))}; invoke(t35455, NM(186), SITE(22891), t35456, uint32_t(2)); }); });
(void)({ const Value t35457 = c2_19900->v; invoke(t35457, NM(185), SITE(22892), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35462 = c2_19900->v; ({ const Value t35461 = ({ const Value t35458[] = {f2385(z_20425, f2381(({ const Value t35459 = L3_19957->v; ({ const Value t35460[] = {col_20472}; invoke(t35459, NM(297), SITE(22893), t35460, uint32_t(1)); }); }), Value(0.6), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35458, uint32_t(1)); }); set(t35462, NM(27), t35461, SITE(22894)); t35461; }); });
(void)({ const Value t35463 = c2_19900->v; invoke(t35463, NM(182), SITE(22895), nullptr, uint32_t(0)); });
return undefined;
}
// on13 60247
Value f2209(double X_21153, Value world_19902, bool pole2_21140, Value st4_19903) { 
Value q2_21154 = ({ const Value t36964 = world_19902; ({ const Value t36965[] = {Value(X_21153)}; invoke(t36964, NM(435), SITE(23715), t36965, uint32_t(1)); }); });
return ({ const Value t36969 = ({ const Value t36966 = q2_21154; !truthy(t36966) ? t36966 : Value(equal(get(q2_21154, NM(489), SITE(23716)), Value(pole2_21140))); }); !truthy(t36969) ? t36969 : Value(!truthy(get(({ const Value t36967 = world_19902; ({ const Value t36968[] = {Value(X_21153), get(st4_19903, NM(153), SITE(23717))}; invoke(t36967, NM(54), SITE(23718), t36968, uint32_t(2)); }); }), NM(482), SITE(23719)))); });
}
// lift6 61612
Value f2295(Value X_21779, Value world_19902) { 
return ({ const Value t38962 = world_19902; ({ const Value t38963[] = {X_21779}; invoke(t38962, NM(42), SITE(24874), t38963, uint32_t(1)); }); });
}
// function 61239
Value w2453(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_20038 = c.fn->held_()[8]; const Value V5_20039 = c.fn->held_()[9]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22671 = c[0]; Value k2_22672 = c[1]; 
return ({ const Value t40680 = c2_19900->v; const Value t40681 = element(t40680, (truthy(k2_22672) ? TX(116) : TX(117))); ({ Arr* t40682 = array(1); spread(t40682, f2451(i_22671, X02_20035, dX_20034, A3_20040, seaNow_20025, world_19902, PX_19936, PY_19937, P15_20038, V5_20039, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t40682r = call(t40681, t40680, t40682->a, uint32_t(t40682->n)); keep(t40682); t40682r; }); });
}
// function 62604
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22793 = c.fn->held_()[0]; const Value reach8_22786 = c.fn->held_()[1];  Value q2_22816 = c[0]; const Value t40847 = listOf(c[1]); Value p2_22817 = element(t40847, 0.0); Value r_22818 = element(t40847, 1.0); Value e_22819 = element(t40847, 2.0); 
return add(q2_22816, Value((num(e_22819) * num(({ const Value t40848[] = {Value((1.15 - ({ double t40849 = std::fabs((num(p2_22817) - num(mid5_22793))); (t40849 / (0.45 * num(add(r_22818, reach8_22786)))); })))}; call(G.clamp4_256, undefined, t40848, uint32_t(1)); })))));
}
// function 62716
Value w2491(const Call& c) { (void)c;   const Value c2_22847 = c.fn->held_()[0]; const Value x_22851 = c.fn->held_()[1]; const double a2_22856 = num(c.fn->held_()[2]); const Value b_22857 = c.fn->held_()[3]; const Value w_22853 = c.fn->held_()[4]; const double base10_22872 = num(c.fn->held_()[5]); Box* lo_22867 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22871 = num(c.fn->held_()[7]); const Value h4_22854 = c.fn->held_()[8]; const Value air_22869 = c.fn->held_()[9];  Value q2_22908 = c[0]; Value i_22909 = c[1]; 
return ({ const Value t41123 = c2_22847; const Value t41124 = element(t41123, (truthy(i_22909) ? TX(116) : TX(117))); ({ const Value t41125[] = {f2487(element(q2_22908, 0.0), x_22851, a2_22856, b_22857, w_22853), Value(f2488(element(q2_22908, 1.0), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; call(t41124, t41123, t41125, uint32_t(2)); }); });
}
// function 63902
Value w2513(const Call& c) { (void)c;     Value p_23001 = c[0]; 
return element(p_23001, 0.0);
}
// fronts3 64466
Value f2531(Value K_23097) { Globals& G = *now_; 
(void)({ const Value t41482[] = {K_23097}; call(G.squares2_2078, undefined, t41482, uint32_t(1)); });
const Value t41483 = K_23097; needObject(t41483); Value world_23098 = get(t41483, NM(150), SITE(26533)); Value items_23099 = get(t41483, NM(218), SITE(26534)); Value f3_23100 = get(t41483, NM(202), SITE(26535)); Value dz_23101 = get(t41483, NM(314), SITE(26536)); double z_23102 = 60.0; double m3_23103 = (num(f3_23100) / num(add(Value(z_23102), dz_23101))); Value sd_23104 = get(world_23098, NM(137), SITE(26537)); double G17_23105 = 60.0; Value towns2_23106 = ({ const Value t41484 = items_23099; ({ const Value t41485[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41484, NM(53), SITE(26538), t41485, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_23106, SITE(26539)))) {
return undefined;
}
Value looks_23107 = ({ const Value t41486 = towns2_23106; ({ const Value t41487[] = {Value(function(w2533, "", 1, {world_23098}, 2))}; invoke(t41486, NM(16), SITE(26540), t41487, uint32_t(1)); }); });
if (truthy(({ const Value t41488 = looks_23107; ({ const Value t41489[] = {Value(function(w2534, "", 1, {}, 2))}; invoke(t41488, NM(331), SITE(26541), t41489, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_23097, NM(415), SITE(26542)))) {
for (Walk t41490(towns2_23106); t41490.next();) { Value t_23113 = t41490.now();
(void)f2528(K_23097, t_23113);
}
}
return ({ const Value t41491 = G.view2_696; ({ const Value t41492[] = {K_23097}; invoke(t41491, NM(1405), SITE(26543), t41492, uint32_t(1)); }); });
}
}
if (!truthy(get(K_23097, NM(415), SITE(26544)))) {
for (Walk t41493(towns2_23106); t41493.next();) { Value t_23114 = t41493.now();
(void)f2528(K_23097, t_23114);
}
}
double a2_23108 = std::floor(((({ Value t41495 = get(K_23097, NM(78), SITE(26545)); (num(t41495) - (({ Value t41494 = get(K_23097, NM(78), SITE(26546)); (num(t41494) - num(get(K_23097, NM(148), SITE(26547)))); }) * 1.4)); }) - 40.0) / G17_23105)); double b_23109 = std::ceil((num(({ Value t41497 = get(K_23097, NM(78), SITE(26548)); add(t41497, Value((({ Value t41496 = get(K_23097, NM(149), SITE(26549)); (num(t41496) - num(get(K_23097, NM(78), SITE(26550)))); }) * 1.4))); })) / G17_23105));
{ Box* g_23115 = box(Value(a2_23108));
for (bool t41498 = false;; t41498 = true) { if (t41498) { g_23115 = box(g_23115->v); (g_23115->v = Value((num(g_23115->v) + 1.0)));
 } if (!less(g_23115->v, Value(b_23109), 2)) break;
{
double A3_23116 = (num(g_23115->v) * G17_23105); Value j_23117 = ({ const Value t41499 = towns2_23106; ({ const Value t41500[] = {({ const Value t41501[] = {K_23097, Value(A3_23116), Value((A3_23116 + G17_23105))}; call(G.homeAt_374, undefined, t41501, uint32_t(3)); })}; invoke(t41499, NM(383), SITE(26551), t41500, uint32_t(1)); }); }); Value t_23118 = element(towns2_23106, j_23117); Value look7_23119 = element(looks_23107, j_23117);
if ((!truthy(t_23118) || !truthy(({ const Value t41502 = K_23097; ({ const Value t41503[] = {Value((A3_23116 + (G17_23105 / 2.0))), Value(46.0)}; invoke(t41502, NM(332), SITE(26552), t41503, uint32_t(2)); }); })))) {
continue;
}
Value ski_23121 = ({ const Value t41506 = get(({ Value t41504 = get(K_23097, NM(400), SITE(26553)); element(t41504, get(K_23097, NM(401), SITE(26554))); }), NM(1546), SITE(26555)); truthy(t41506) ? t41506 : get(({ Value t41505 = get(K_23097, NM(400), SITE(26556)); element(t41505, get(K_23097, NM(403), SITE(26557))); }), NM(1546), SITE(26558)); });
double mid5_23122 = Jround(((num(({ Value t41507 = get(t_23118, NM(78), SITE(26559)); add(t41507, get(t_23118, NM(76), SITE(26560))); })) / 2.0) / G17_23105)); bool dense_23123 = equal(look7_23119, TX(1955));
if ((!truthy(ski_23121) && equal(g_23115->v, Value(mid5_23122)))) {
continue;
}
double at15_23125 = (A3_23116 + (dense_23123 ? 0.0 : (3.0 * num(f2537(3.0, sd_23104, g_23115))))); Box* e_23126 = box(Value(0.0));
while ((at15_23125 < ((A3_23116 + G17_23105) - 7.0))) {
{
Value r_23130 = Value(function(w2538, "r", 1, {sd_23104, Value(reinterpret_cast<uint64_t>(g_23115), 0), Value(reinterpret_cast<uint64_t>(e_23126), 0)}, 2)); bool big3_23131 = equal(look7_23119, TX(1956)); double w_23132 = ({ double t41510 = ((A3_23116 + G17_23105) - at15_23125); Jmin(t41510, ({ double t41509 = (truthy(ski_23121) ? 10.0 : (big3_23131 ? 14.0 : (dense_23123 ? 7.6 : (equal(look7_23119, TX(1957)) ? 11.5 : 9.0)))); (t41509 + ({ double t41508 = ((big3_23131 && !truthy(ski_23121)) ? 8.0 : 4.6); (t41508 * num(f2538(Value(2.0), sd_23104, g_23115, e_23126))); })); })); }); Value x_23133 = ({ const Value t41511 = K_23097; ({ const Value t41512[] = {Value(at15_23125), Value(z_23102)}; invoke(t41511, NM(323), SITE(26561), t41512, uint32_t(2)); }); }); Value y_23134 = add(({ const Value t41513 = K_23097; ({ const Value t41514[] = {({ const Value t41515 = world_23098; ({ const Value t41516[] = {Value((at15_23125 + (w_23132 / 2.0)))}; invoke(t41515, NM(42), SITE(26562), t41516, uint32_t(1)); }); }), Value(z_23102)}; invoke(t41513, NM(324), SITE(26563), t41514, uint32_t(2)); }); }), Value(2.0));
if ((w_23132 < 6.4)) {
break;
}
(e_23126->v = Value((num(e_23126->v) + 1.0)));
double gap3_23135 = (dense_23123 ? (less(f2538(Value(3.0), sd_23104, g_23115, e_23126), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_23121) ? (0.9 + ({ double t41517 = (less(f2538(Value(3.0), sd_23104, g_23115, e_23126), Value(0.16), 0) ? 6.0 : 1.4); (t41517 * num(f2538(Value(4.0), sd_23104, g_23115, e_23126))); })) : (1.6 + (4.0 * num(f2538(Value(4.0), sd_23104, g_23115, e_23126)))))); Value seed2_23136 = add(Value(({ double t41518 = (num(g_23115->v) * 31.0); (t41518 + (num(e_23126->v) * 7.0)); })), sd_23104);
(void)(at15_23125 = (at15_23125 + (w_23132 + gap3_23135)));
if (truthy(({ const bool t41520 = (less(x_23133, add(get(K_23097, NM(327), SITE(26564)), Value(10.0)), 1) || ({ Value t41519 = add(x_23133, Value(((w_23132 + 4.0) * m3_23103))); less(t41519, Value((num(get(get(K_23097, NM(113), SITE(26565)), NM(7), SITE(26566))) - 10.0)), 0); })); t41520 ? Value(t41520) : f2535(((at15_23125 - gap3_23135) - (w_23132 / 2.0)), items_23099); }))) {
continue;
}

if (equal(look7_23119, TX(1957))) {
(void)({ const Value t41521[] = {K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(445), {Value(w_23132), seed2_23136, ({ double t41522 = (num(g_23115->v) * 5.0); add(Value(t41522), e_23126->v); }), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.3), 0))})}; call(G.engadin_2106, undefined, t41521, uint32_t(5)); });
} else {
if (big3_23131) {
{
(void)f250(K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(36), {Value(w_23132), Value((2.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.6)) | i32(0.0)))), seed2_23136, Value(({ Value t41523 = f2538(Value(7.0), sd_23104, g_23115, e_23126); less(t41523, Value((truthy(ski_23121) ? 0.88 : 0.8)), 0); })), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.6), 0))}));
if (less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value(0.6), 0)) {
{
Value l_23139 = get(get(G.DIALECT_750, NM(1547), SITE(26567)), NM(1548), SITE(26568)); Value t2_23140 = element(l_23139, ({ Value t41527 = ({ double t41526 = ({ Value t41525 = ({ double t41524 = (num(g_23115->v) * 6.0); add(Value(t41524), e_23126->v); }); Jmod(num(t41525), num(lengthOf(l_23139, SITE(26569)))); }); add(Value(t41526), lengthOf(l_23139, SITE(26570))); }); Jmod(num(t41527), num(lengthOf(l_23139, SITE(26571)))); }));
(void)({ const Value t41528[] = {K_23097, f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), t2_23140, Value(w_23132), Value(2.5)}; call(G.sign2_2105, undefined, t41528, uint32_t(5)); });
if (truthy(({ const Value t41531 = ski_23121; !truthy(t41531) ? t41531 : ({ const Value t41529 = regex(TX(1958), ""); ({ const Value t41530[] = {t2_23140}; invoke(t41529, NM(231), SITE(26572), t41530, uint32_t(1)); }); }); }))) {
(void)({ const Value t41532[] = {K_23097, f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), Value(w_23132), r_23130}; call(G.outside3_2079, undefined, t41532, uint32_t(4)); });
}
}
}
if ((less(get(get(K_23097, NM(192), SITE(26573)), NM(224), SITE(26574)), Value(0.01), 1) && less(get(K_23097, NM(358), SITE(26575)), Value(0.5), 1))) {
{
Value Q6_23141 = f2539(K_23097, x_23133, y_23134, m3_23103, r_23130);
{ double q2_23142 = 0.0;
for (; (q2_23142 <= 14.0); (q2_23142 = (q2_23142 + 1.0))) {
(void)({ const Value t41534 = Q6_23141; ({ const Value t41535[] = {Value(((w_23132 * q2_23142) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_23142 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41534, NM(287), SITE(26576), t41535, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_23119, TX(98)) && less(f2538(Value(7.0), sd_23104, g_23115, e_23126), Value(0.45), 0))) {
{
Value Q6_23143 = f2539(K_23097, x_23133, y_23134, m3_23103, r_23130);
(void)({ const Value t41536 = Q6_23143; ({ const Value t41537[] = {Value(0.6), Value(0.9), Value((w_23132 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41536, NM(113), SITE(26577), t41537, uint32_t(5)); }); });
for (Walk t41538(listed({Value(0.9), Value((w_23132 * 0.5)), Value((w_23132 - 1.2))})); t41538.next();) { Value u_23144 = t41538.now();
{
(void)({ const Value t41539 = Q6_23143; ({ const Value t41540[] = {Value((num(u_23144) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41539, NM(113), SITE(26578), t41540, uint32_t(5)); }); });
(void)({ const Value t41541 = Q6_23143; ({ const Value t41542[] = {Value((num(u_23144) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41541, NM(113), SITE(26579), t41542, uint32_t(5)); }); });
}
}
(void)({ const Value t41543 = Q6_23143; ({ const Value t41544[] = {({ const Value t41545 = global(NM(175), SITE(26580)); ({ const Value t41546[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2540, "", 2, {Value(w_23132)}, 2))}; invoke(t41545, NM(131), SITE(26581), t41546, uint32_t(2)); }); }), ({ const Value t41547 = K_23097; ({ const Value t41548[] = {G.BLACK2_461, Value(0.3)}; invoke(t41547, NM(263), SITE(26582), t41548, uint32_t(2)); }); }), Value(0.6)}; invoke(t41543, NM(276), SITE(26583), t41544, uint32_t(3)); }); });
(void)({ const Value t41549 = Q6_23143; ({ const Value t41550[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_23132 / 2.0)), Value((6.0 + (w_23132 * 0.24)))}), listed({Value(w_23132), Value(6.0)}), listed({Value((w_23132 + 0.7)), Value(6.1)}), listed({Value((w_23132 / 2.0)), Value((6.8 + (w_23132 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41551 = Q6_23143; ({ const Value t41552[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41551, NM(279), SITE(26584), t41552, uint32_t(1)); }); })}; invoke(t41549, NM(275), SITE(26585), t41550, uint32_t(2)); }); });
(void)({ const Value t41553 = Q6_23143; ({ const Value t41554[] = {Value((w_23132 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_23132 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_23136}; invoke(t41553, NM(284), SITE(26586), t41554, uint32_t(9)); }); });
}
} else {
if (equal(look7_23119, TX(1959))) {
(void)f250(K_23097, x_23133, y_23134, Value(m3_23103), made(SHAPE(446), {Value(w_23132), Value((1.0 + (less(f2538(Value(1.0), sd_23104, g_23115, e_23126), Value(0.5), 0) ? 1.0 : 0.0))), seed2_23136, Value(less(f2538(Value(7.0), sd_23104, g_23115, e_23126), Value(0.6), 0))}));
} else {
(void)f299(K_23097, x_23133, y_23134, m3_23103, made(SHAPE(447), {(equal(look7_23119, TX(98)) ? TX(613) : look7_23119), Value((w_23132 - (dense_23123 ? 0.0 : 0.2))), Value((dense_23123 ? (3.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2538(Value(1.0), sd_23104, g_23115, e_23126)) * 2.0)) | i32(0.0))))), seed2_23136, ({ double t41555 = (num(g_23115->v) * 7.0); add(Value(t41555), e_23126->v); }), ({ Value t41557 = element(made(SHAPE(448), {listed({TX(195), TX(1960), TX(195), TX(194)}), listed({TX(190), TX(1960), TX(191), TX(190)}), listed({TX(190), TX(1960)})}), look7_23119); element(t41557, double(i32(({ Value t41556 = f2538(Value(7.0), sd_23104, g_23115, e_23126); (num(t41556) * (equal(look7_23119, TX(98)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2538(Value(8.0), sd_23104, g_23115, e_23126), Value((dense_23123 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_23123 ? add(Value(1.5), f2538(Value(3.0), sd_23104, g_23115, e_23126)) : Value(0.0))}));
}
}
}
}
if (((gap3_23135 > 3.0) && less(f2538(Value(9.0), sd_23104, g_23115, e_23126), Value(0.7), 0))) {
{
Value Q6_23147 = ({ const Value t41558 = global(NM(51), SITE(26587)); ({ const Value t41559[] = {f2539(K_23097, x_23133, y_23134, m3_23103, r_23130), made(SHAPE(449), {K_23097})}; invoke(t41558, NM(454), SITE(26588), t41559, uint32_t(2)); }); });
if (equal(look7_23119, TX(1955))) {
(void)({ const Value t41560[] = {Q6_23147, Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value(13.0), e_23126->v}; call(G.cypress_2042, undefined, t41560, uint32_t(5)); });
} else {
if ((equal(look7_23119, TX(1957)) || big3_23131)) {
(void)({ const Value t41561 = Q6_23147; ({ const Value t41562[] = {Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2538(Value(1.0), sd_23104, g_23115, e_23126))))), TX(119), e_23126->v}; invoke(t41561, NM(291), SITE(26589), t41562, uint32_t(5)); }); });
} else {
(void)({ const Value t41563 = Q6_23147; ({ const Value t41564[] = {Value((w_23132 + (gap3_23135 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2538(Value(1.0), sd_23104, g_23115, e_23126))))), TX(91), e_23126->v}; invoke(t41563, NM(291), SITE(26590), t41564, uint32_t(5)); }); });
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
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0])); }
// function 64470
Value w2533(const Call& c) { Globals& G = *now_; (void)c;   const Value world_23098 = c.fn->held_()[0];  Value t_23111 = c[0]; 
return ({ const Value t41565[] = {world_23098, Value((num(({ Value t41566 = get(t_23111, NM(78), SITE(26592)); add(t41566, get(t_23111, NM(76), SITE(26593))); })) / 2.0))}; call(G.lookOf4_2104, undefined, t41565, uint32_t(2)); });
}
// function 66268
Value w2583(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0]; const double d_23438 = num(c.fn->held_()[1]);  Value p_23439 = c[0]; Value i_23440 = c[1]; 
return ({ const Value t42161 = c2_23420; const Value t42162 = element(t42161, (truthy(i_23440) ? TX(116) : TX(117))); ({ const Value t42163[] = {element(p_23439, 0.0), Value((num(element(p_23439, 1.0)) - d_23438))}; call(t42162, t42161, t42163, uint32_t(2)); }); });
}
// function 67710
Value w2611(const Call& c) { (void)c;   const Value c2_23634 = c.fn->held_()[0];  const Value t42685 = listOf(c[0]); Value x_23645 = element(t42685, 0.0); Value y_23646 = element(t42685, 1.0); Value e_23647 = c[1]; 
return ({ const Value t42686 = c2_23634; const Value t42687 = element(t42686, (truthy(e_23647) ? TX(116) : TX(117))); ({ const Value t42688[] = {x_23645, y_23646}; call(t42687, t42686, t42688, uint32_t(2)); }); });
}
// has 68340
Value w2676(const Call& c) { (void)c;     Value R5_24095 = c[0]; 
return get(R5_24095, NM(742), SITE(27785));
}
// r 69118
Value f2700(double q2_24271, Value sd_24263, Box* j_24265) { Globals& G = *now_; 
return ({ const Value t43902[] = {sd_24263, Value((1750.0 + q2_24271)), j_24265->v}; call(G.hash_260, undefined, t43902, uint32_t(3)); });
}
// on13 73000
double f2732(double X_24500, Value K_24481) { 
return (equal(get(({ const Value t44494 = get(K_24481, NM(150), SITE(28381)); ({ const Value t44495[] = {Value(X_24500)}; invoke(t44494, NM(118), SITE(28382), t44495, uint32_t(1)); }); }), NM(120), SITE(28383)), TX(39)) ? 1.0 : 0.0);
}
// door4 75331
Value f2779(double a2_24778, Value P15_24754, Value mat5_24756, Value col_24761) { 
return ({ const Value t45143 = P15_24754; ({ const Value t45144[] = {Value(a2_24778), Value(0.0), Value(1.0), Value(2.1), ({ const Value t45145[] = {(f2776(col_24761) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24756, undefined, t45145, uint32_t(1)); })}; invoke(t45143, NM(113), SITE(28740), t45144, uint32_t(5)); }); });
}
// over10 77375
Value f2905(Value K_25730, Value n3_25731, Value z_25732, Value i0_25733, Value N8_25734, Value x02_25735, Value dx_25736, Value SP_25737, Value Y_25738) { Globals& G = *now_; 
Value A3_25739 = ({ Value t47022 = get(K_25730, NM(400), SITE(29919)); element(t47022, get(K_25730, NM(401), SITE(29920))); }); Value B13_25740 = ({ Value t47023 = get(K_25730, NM(400), SITE(29921)); element(t47023, get(K_25730, NM(403), SITE(29922))); });
if (truthy(({ const Value t47025 = ({ const Value t47024 = f2906(TX(2066), A3_25739, B13_25740); !truthy(t47024) ? t47024 : element(G.PLOT_2547, z_25732); }); !truthy(t47025) ? t47025 : Value(less(z_25732, Value(900.0), 2)); }))) {
(void)f2851(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(({ const Value t47026 = f2906(TX(2067), A3_25739, B13_25740); !truthy(t47026) ? t47026 : element(G.RISE_2551, z_25732); }))) {
(void)f2871(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(element(G.KARST_2548, z_25732))) {
{
if (truthy(f2906(TX(2068), A3_25739, B13_25740))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, false, undefined);
}
if (truthy(({ const Value t47027 = f2906(TX(2069), A3_25739, B13_25740); !truthy(t47027) ? t47027 : Value(less(z_25732, Value(1000.0), 1)); }))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, true, undefined);
}
}
}
if (truthy(({ const Value t47028 = element(G.STACKS_2550, z_25732); !truthy(t47028) ? t47028 : f2906(TX(2070), A3_25739, B13_25740); }))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, true, Value(true));
}
if ((equal(z_25732, Value(260.0)) && (less(({ Value t47030; t47030 = ({ const Value t47031 = get(A3_25739, NM(448), SITE(29923)); if (t47031.none()) goto L47029; get(t47031, NM(449), SITE(29924)); }); L47029: t47030; }), Value(1.0), 1) || less(({ Value t47033; t47033 = ({ const Value t47034 = get(B13_25740, NM(448), SITE(29925)); if (t47034.none()) goto L47032; get(t47034, NM(449), SITE(29926)); }); L47032: t47033; }), Value(1.0), 1)))) {
(void)f2880(K_25730);
}
if (truthy(({ const bool t47035 = (equal(z_25732, Value(95.0)) || equal(z_25732, Value(68.0))); !t47035 ? Value(t47035) : f2906(TX(2069), A3_25739, B13_25740); }))) {
(void)f2898(K_25730, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, undefined);
}
if (truthy(({ const bool t47036 = ((equal(z_25732, Value(150.0)) || equal(z_25732, Value(95.0))) || equal(z_25732, Value(68.0))); !t47036 ? Value(t47036) : f2906(TX(2071), A3_25739, B13_25740); }))) {
(void)f2884(K_25730, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(({ const Value t47037 = f2906(TX(2072), A3_25739, B13_25740); !truthy(t47037) ? t47037 : Value(((equal(z_25732, Value(3600.0)) || equal(z_25732, Value(1800.0))) || equal(z_25732, Value(480.0)))); }))) {
(void)f2895(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, less(z_25732, Value(1000.0), 1));
}
if (truthy(({ const bool t47038 = equal(z_25732, Value(260.0)); !t47038 ? Value(t47038) : f2906(TX(2073), A3_25739, B13_25740); }))) {
{
const Value t47039 = K_25730; needObject(t47039); Value c2_25743 = get(t47039, NM(160), SITE(29927)); Value css12_25744 = get(t47039, NM(263), SITE(29928)); Value L3_25745 = get(t47039, NM(192), SITE(29929)); double m3_25746 = ({ Value t47040 = get(K_25730, NM(202), SITE(29930)); (num(t47040) / num(add(z_25732, get(K_25730, NM(314), SITE(29931))))); });
(void)f2909(0.3, c2_25743, N8_25734, i0_25733, dx_25736, x02_25735, SP_25737, Y_25738, m3_25746, K_25730);
(void)({ const Value t47046 = ({ const Value t47041[] = {({ const Value t47042 = K_25730; ({ const Value t47043[] = {z_25732, ({ const Value t47044 = L3_25745; ({ const Value t47045[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t47044, NM(297), SITE(29932), t47045, uint32_t(1)); }); })}; invoke(t47042, NM(313), SITE(29933), t47043, uint32_t(2)); }); }), Value(0.95)}; call(css12_25744, undefined, t47041, uint32_t(2)); }); set(c2_25743, NM(179), t47046, SITE(29934)); t47046; });
(void)({ const double t47047 = (1.8 * m3_25746); set(c2_25743, NM(183), Value(t47047), SITE(29935)); t47047; });
(void)({ const Value t47048 = c2_25743; invoke(t47048, NM(184), SITE(29936), nullptr, uint32_t(0)); });
(void)f2909(1.25, c2_25743, N8_25734, i0_25733, dx_25736, x02_25735, SP_25737, Y_25738, m3_25746, K_25730);
(void)({ const Value t47052 = ({ const Value t47049[] = {({ const Value t47050 = K_25730; ({ const Value t47051[] = {get(K_25730, NM(49), SITE(29937)), get(L3_25745, NM(303), SITE(29938)), Value(0.3)}; invoke(t47050, NM(264), SITE(29939), t47051, uint32_t(3)); }); }), Value(0.7)}; call(css12_25744, undefined, t47049, uint32_t(2)); }); set(c2_25743, NM(179), t47052, SITE(29940)); t47052; });
(void)({ const double t47053 = 0.8; set(c2_25743, NM(183), Value(t47053), SITE(29941)); t47053; });
(void)({ const Value t47054 = c2_25743; invoke(t47054, NM(184), SITE(29942), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2905(const Call& c) { (void)c;  return Value(f2905(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 79418
Value w2951(const Call& c) { (void)c;     Value q2_26183 = c[0]; 
return ({ const Value t48003 = get(q2_26183, NM(1607), SITE(30489)); truthy(t48003) ? t48003 : Value(0.0); });
}
// function 79822
Value w2985(const Call& c) { (void)c;   const Value s2_26466 = c.fn->held_()[0];  Value q2_26490 = c[0]; 
return Value(((equal(get(q2_26490, NM(57), SITE(30833)), TX(61)) && less(Value((num(get(q2_26490, NM(78), SITE(30834))) - 900.0)), s2_26466, 0)) && less(add(get(q2_26490, NM(76), SITE(30835)), Value(900.0)), s2_26466, 1)));
}
// function 81319
Value w3014(const Call& c) { (void)c;   const Value X_26771 = c.fn->held_()[0];  Value q2_26780 = c[0]; 
return Value(((equal(get(q2_26780, NM(57), SITE(31163)), TX(61)) && less(X_26771, get(q2_26780, NM(78), SITE(31164)), 1)) && less(X_26771, get(q2_26780, NM(76), SITE(31165)), 0)));
}
// function 93034
Value w3230(const Call& c) { (void)c;     Value v_28667 = c[0]; 
return Value(((num(v_28667) * 0.5) + 127.0));
}
// function 93995
Value w3338(const Call& c) { (void)c;   const Value c2_29263 = c.fn->held_()[0];  Value q2_29288 = c[0]; Value i_29289 = c[1]; 
return ({ const Value t55158 = c2_29263; const Value t55159 = element(t55158, (truthy(i_29289) ? TX(116) : TX(117))); ({ const Value t55160[] = {element(q2_29288, 0.0), element(q2_29288, 1.0)}; call(t55159, t55158, t55160, uint32_t(2)); }); });
}
// strip5 95280
Value f3434(Value a2_30014, Value b_30015, double d0_30016, double d1_30017, Value col_30018, Value c2_30011, Value p_30012) { 
(void)({ const Value t56654 = c2_30011; invoke(t56654, NM(180), SITE(35547), nullptr, uint32_t(0)); });
(void)({ const Value t56655 = c2_30011; ({ Arr* t56656 = array(1); spread(t56656, ({ const Value t56657[] = {a2_30014, Value(0.02), Value(d0_30016)}; call(p_30012, undefined, t56657, uint32_t(3)); })); const Value t56656r = invoke(t56655, NM(187), SITE(35548), t56656->a, uint32_t(t56656->n)); keep(t56656); t56656r; }); });
(void)({ const Value t56658 = c2_30011; ({ Arr* t56659 = array(1); spread(t56659, ({ const Value t56660[] = {b_30015, Value(0.02), Value(d0_30016)}; call(p_30012, undefined, t56660, uint32_t(3)); })); const Value t56659r = invoke(t56658, NM(186), SITE(35549), t56659->a, uint32_t(t56659->n)); keep(t56659); t56659r; }); });
(void)({ const Value t56661 = c2_30011; ({ Arr* t56662 = array(1); spread(t56662, ({ const Value t56663[] = {b_30015, Value(0.02), Value(d1_30017)}; call(p_30012, undefined, t56663, uint32_t(3)); })); const Value t56662r = invoke(t56661, NM(186), SITE(35550), t56662->a, uint32_t(t56662->n)); keep(t56662); t56662r; }); });
(void)({ const Value t56664 = c2_30011; ({ Arr* t56665 = array(1); spread(t56665, ({ const Value t56666[] = {a2_30014, Value(0.02), Value(d1_30017)}; call(p_30012, undefined, t56666, uint32_t(3)); })); const Value t56665r = invoke(t56664, NM(186), SITE(35551), t56665->a, uint32_t(t56665->n)); keep(t56665); t56665r; }); });
(void)({ const Value t56667 = c2_30011; invoke(t56667, NM(185), SITE(35552), nullptr, uint32_t(0)); });
(void)({ const Value t56668 = col_30018; set(c2_30011, NM(27), t56668, SITE(35553)); t56668; });
(void)({ const Value t56669 = c2_30011; invoke(t56669, NM(182), SITE(35554), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 96303
Value f3465(Value q2_30233, Value B13_30220, Value x_30223, Value P15_30222) { 
(void)({ const Value t57159 = B13_30220; ({ const Value t57160[] = {listed({listed({listed({add(x_30223, Value((num(q2_30233) * 1.78))), Value(0.0)}), listed({add(x_30223, Value((num(q2_30233) * 1.8))), Value(1.5)}), listed({add(x_30223, Value((num(q2_30233) * 1.5))), Value(2.3)})}), listed({listed({add(x_30223, Value((num(q2_30233) * 1.8))), Value(1.5)}), listed({add(x_30223, Value((num(q2_30233) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_30220, NM(265), SITE(35837)))))), Value(1.0), ({ const Value t57161[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_30222, undefined, t57161, uint32_t(1)); })}; invoke(t57159, NM(276), SITE(35838), t57160, uint32_t(4)); }); });
(void)({ const Value t57162 = B13_30220; ({ const Value t57163[] = {Value((num(add(x_30223, Value((num(q2_30233) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t57164[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_30222, undefined, t57164, uint32_t(1)); })}; invoke(t57162, NM(245), SITE(35839), t57163, uint32_t(5)); }); });
return undefined;
}
// r 96576
Value f3485(double n3_30431, Value world_30415, Box* e_30421, Box* i_30427) { Globals& G = *now_; 
return ({ const Value t57573[] = {get(world_30415, NM(137), SITE(36110)), add(add(Value(3400.0), e_30421->v), Value((n3_30431 * 9.0))), i_30427->v}; call(G.hash_260, undefined, t57573, uint32_t(3)); });
}
// el2 96583
Value f3488(double k_30435, double ox_30436, double oy_30437, Value c2_30409, Value l_30419) { Globals& G = *now_; 
(void)({ const Value t57574 = c2_30409; invoke(t57574, NM(180), SITE(36114), nullptr, uint32_t(0)); });
for (Walk t57575(l_30419); t57575.next();) { const Value t57576 = listOf(t57575.now()); Value x_30438 = element(t57576, 0.0); Value y_30439 = element(t57576, 1.0); Value rx_30440 = element(t57576, 2.0); Value ry_30441 = element(t57576, 3.0);
{
(void)({ const Value t57577 = c2_30409; ({ const Value t57578[] = {({ Value t57579 = add(x_30438, Value((ox_30436 * num(rx_30440)))); add(t57579, Value((num(rx_30440) * k_30435))); }), add(y_30439, Value((oy_30437 * num(ry_30441))))}; invoke(t57577, NM(187), SITE(36115), t57578, uint32_t(2)); }); });
(void)({ const Value t57580 = c2_30409; ({ const Value t57581[] = {add(x_30438, Value((ox_30436 * num(rx_30440)))), add(y_30439, Value((oy_30437 * num(ry_30441)))), Value((num(rx_30440) * k_30435)), Value((num(ry_30441) * k_30435)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57580, NM(181), SITE(36116), t57581, uint32_t(7)); }); });
}
}
return undefined;
}
// sign4 97283
Value f3517(double x_30627, double y_30628, double h4_30629, double post2_30630, Value P15_30608, Value name_30613, Value mat5_30610, Value K_30607, Value col_30620, Value L3_30614, Value r_30609) { Globals& G = *now_; if (missing(h4_30629)) h4_30629 = 1.25; if (missing(post2_30630)) post2_30630 = 1.3; 
if (truthy(post2_30630)) {
(void)({ const Value t57996 = P15_30608; ({ const Value t57997[] = {({ const Value t57998 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57999[] = {Value(function(w3518, "", 1, {Value(x_30627), name_30613, Value(h4_30629), Value(y_30628), Value(post2_30630)}, 2))}; invoke(t57998, NM(16), SITE(36370), t57999, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t57996, NM(276), SITE(36371), t57997, uint32_t(3)); }); });
}
(void)({ const Value t58000 = P15_30608; ({ const Value t58001[] = {Value(((x_30627 - ((num(lengthOf(name_30613, SITE(36372))) * h4_30629) * 0.34)) - 0.4)), Value((y_30628 - 0.35)), Value((((num(lengthOf(name_30613, SITE(36373))) * h4_30629) * 0.68) + 0.8)), Value((h4_30629 + 0.5)), ({ const Value t58002[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30610, undefined, t58002, uint32_t(1)); })}; invoke(t58000, NM(113), SITE(36374), t58001, uint32_t(5)); }); });
(void)({ const Value t58003[] = {K_30607, P15_30608, name_30613, Value(x_30627), Value(y_30628), Value(h4_30629), col_30620, ({ const Value t58004 = L3_30614; ({ const Value t58005[] = {({ const Value t58006[] = {Value(5.0)}; call(r_30609, undefined, t58006, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t58004, NM(132), SITE(36375), t58005, uint32_t(4)); }); })}; call(G.neonText2_2516, undefined, t58003, uint32_t(8)); });
return undefined;
}
// store3 100092
Value f3715(Value K_32060, Value P15_32061, double a2_32062, double w_32063, Value s2_32064, Value X_32065, Value z_32066) { Globals& G = *now_; 
Value f3_32067 = ({ const Value t61360[] = {K_32060}; call(G.near6_2510, undefined, t61360, uint32_t(1)); }); const Value t61361 = K_32060; needObject(t61361); Value L3_32068 = get(t61361, NM(192), SITE(38105)); Value c2_32069 = get(t61361, NM(160), SITE(38106)); const Value t61364 = listOf(({ Value t61363 = G.KONBINI_3356; element(t61363, ({ const Value t61362[] = {s2_32064, Value(4.0)}; call(G.mod2_3296, undefined, t61362, uint32_t(2)); })); })); Value name_32070 = element(t61364, 0.0); Value st4_32071 = element(t61364, 1.0); double h4_32072 = 3.7; Value n3_32073 = ({ const Value t61365[] = {K_32060}; call(G.eve3_3242, undefined, t61365, uint32_t(1)); }); double on13_32074 = (0.25 + (0.75 * num(n3_32073)));
(void)({ const Value t61366 = P15_32061; ({ const Value t61367[] = {Value(a2_32062), Value(0.0), Value(w_32063), Value(h4_32072), ({ const Value t61368[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32067, undefined, t61368, uint32_t(1)); })}; invoke(t61366, NM(113), SITE(38107), t61367, uint32_t(5)); }); });
if (less(n3_32073, Value(0.03), 1)) {
{
(void)({ const Value t61369 = c2_32069; invoke(t61369, NM(35), SITE(38108), nullptr, uint32_t(0)); });
(void)({ const Value t61370 = c2_32069; ({ const Value t61371[] = {({ const Value t61372 = P15_32061; ({ const Value t61373[] = {Value((a2_32062 + (w_32063 / 2.0)))}; invoke(t61372, NM(114), SITE(38109), t61373, uint32_t(1)); }); }), ({ const Value t61374 = P15_32061; ({ const Value t61375[] = {Value(0.0)}; invoke(t61374, NM(271), SITE(38110), t61375, uint32_t(1)); }); })}; invoke(t61370, NM(201), SITE(38111), t61371, uint32_t(2)); }); });
(void)({ const Value t61376 = c2_32069; ({ const Value t61377[] = {Value(1.0), Value(0.2)}; invoke(t61376, NM(176), SITE(38112), t61377, uint32_t(2)); }); });
(void)({ const Value t61378[] = {K_32060, Value(0.0), Value(0.0), Value(((w_32063 * 0.75) * num(get(P15_32061, NM(265), SITE(38113))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_32073)))}; call(G.glow3_2514, undefined, t61378, uint32_t(6)); });
(void)({ const Value t61379 = c2_32069; invoke(t61379, NM(40), SITE(38114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61380 = P15_32061; ({ const Value t61381[] = {Value((a2_32062 + 0.3)), Value(0.1), Value((w_32063 - 0.6)), Value(2.5), ({ const Value t61382 = K_32060; ({ const Value t61383[] = {({ const Value t61384 = K_32060; ({ const Value t61385[] = {({ const Value t61386 = K_32060; ({ const Value t61387[] = {({ const Value t61388 = L3_32068; ({ const Value t61389[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61388, NM(297), SITE(38115), t61389, uint32_t(1)); }); }), get(L3_32068, NM(303), SITE(38116)), Value(0.2)}; invoke(t61386, NM(264), SITE(38117), t61387, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_32073))))}; invoke(t61384, NM(264), SITE(38118), t61385, uint32_t(3)); }); })}; invoke(t61382, NM(263), SITE(38119), t61383, uint32_t(1)); }); })}; invoke(t61380, NM(113), SITE(38120), t61381, uint32_t(5)); }); });
if (less(get(P15_32061, NM(265), SITE(38121)), Value(4.0), 1)) {
{
{ double e_32076 = 0.0;
for (; (e_32076 < 26.0); (e_32076 = (e_32076 + 1.0))) {
{
double x_32077 = ((a2_32062 + 0.6) + ((Jmod(e_32076, 13.0) * (w_32063 - 1.2)) / 13.0)); double y_32078 = (0.5 + (0.62 * double(i32((e_32076 / 13.0)) | i32(0.0))));
(void)({ const Value t61391 = P15_32061; ({ const Value t61392[] = {Value(x_32077), Value(y_32078), Value((((w_32063 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61393 = K_32060; ({ const Value t61394[] = {({ const Value t61395 = K_32060; ({ const Value t61396[] = {({ const Value t61397 = L3_32068; ({ const Value t61398[] = {({ Value t61399 = G.BAND_3229; element(t61399, Jmod(double(i32(num(add(Value((e_32076 * 5.0)), s2_32064))) & i32(255.0)), 9.0)); })}; invoke(t61397, NM(297), SITE(38122), t61398, uint32_t(1)); }); }), ({ Value t61400 = G.BAND_3229; element(t61400, Jmod(double(i32(num(add(Value((e_32076 * 5.0)), s2_32064))) & i32(255.0)), 9.0)); }), n3_32073}; invoke(t61395, NM(264), SITE(38123), t61396, uint32_t(3)); }); }), Value(0.75)}; invoke(t61393, NM(263), SITE(38124), t61394, uint32_t(2)); }); }), Value(false)}; invoke(t61391, NM(113), SITE(38125), t61392, uint32_t(6)); }); });
}
} }
{ double e_32079 = 0.0;
for (; (e_32079 < 5.0); (e_32079 = (e_32079 + 1.0))) {
(void)({ const Value t61402 = P15_32061; ({ const Value t61403[] = {Value((a2_32062 + (w_32063 * (0.06 + (0.13 * e_32079))))), Value(1.7), Value((w_32063 * 0.1)), Value(0.74), ({ const Value t61404 = K_32060; ({ const Value t61405[] = {({ const Value t61406 = K_32060; ({ const Value t61407[] = {({ const Value t61408 = L3_32068; ({ const Value t61409[] = {({ Value t61410 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61410, Jmod(double(i32(num(add(Value(e_32079), s2_32064))) & i32(7.0)), 5.0)); })}; invoke(t61408, NM(297), SITE(38126), t61409, uint32_t(1)); }); }), G.WHITE24_3222, Value((0.4 * num(n3_32073)))}; invoke(t61406, NM(264), SITE(38127), t61407, uint32_t(3)); }); })}; invoke(t61404, NM(263), SITE(38128), t61405, uint32_t(1)); }); }), Value(false)}; invoke(t61402, NM(113), SITE(38129), t61403, uint32_t(6)); }); });
} }
(void)({ const Value t61411 = P15_32061; ({ const Value t61412[] = {({ const Value t61413 = global(NM(175), SITE(38130)); ({ const Value t61414[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3716, "", 2, {Value(a2_32062), Value(w_32063)}, 2))}; invoke(t61413, NM(131), SITE(38131), t61414, uint32_t(2)); }); }), ({ const Value t61415[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32067, undefined, t61415, uint32_t(1)); }), Value(1.0)}; invoke(t61411, NM(276), SITE(38132), t61412, uint32_t(3)); }); });
}
}
(void)({ const Value t61416 = P15_32061; ({ const Value t61417[] = {Value((a2_32062 + (w_32063 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61418 = K_32060; ({ const Value t61419[] = {({ const Value t61420 = K_32060; ({ const Value t61421[] = {({ const Value t61422 = L3_32068; ({ const Value t61423[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61422, NM(297), SITE(38133), t61423, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_32073))))}; invoke(t61420, NM(264), SITE(38134), t61421, uint32_t(3)); }); })}; invoke(t61418, NM(263), SITE(38135), t61419, uint32_t(1)); }); }), Value(true)}; invoke(t61416, NM(113), SITE(38136), t61417, uint32_t(6)); }); });
double bh_32075 = 0.98;
(void)({ const Value t61424 = st4_32071; ({ const Value t61425[] = {Value(function(w3717, "", 2, {P15_32061, Value(a2_32062), Value(h4_32072), Value(bh_32075), Value(w_32063), K_32060, Value(on13_32074)}, 2))}; invoke(t61424, NM(21), SITE(38137), t61425, uint32_t(1)); }); });
(void)({ const Value t61426 = P15_32061; ({ const Value t61427[] = {Value((a2_32062 + (w_32063 * 0.1))), Value((h4_32072 - 1.02)), Value((w_32063 * 0.4)), Value(0.94), ({ const Value t61428[] = {K_32060, element(st4_32071, 1.0), Value(on13_32074)}; call(G.lit6_3244, undefined, t61428, uint32_t(3)); }), Value(false)}; invoke(t61426, NM(113), SITE(38138), t61427, uint32_t(6)); }); });
(void)({ const Value t61429 = P15_32061; ({ const Value t61430[] = {name_32070, Value((a2_32062 + (w_32063 * 0.3))), Value((h4_32072 - 0.84)), Value(0.7), ({ const Value t61431 = K_32060; ({ const Value t61432[] = {element(st4_32071, 0.0), Value(0.98)}; invoke(t61431, NM(263), SITE(38139), t61432, uint32_t(2)); }); })}; invoke(t61429, NM(39), SITE(38140), t61430, uint32_t(5)); }); });
(void)({ const Value t61433[] = {K_32060, P15_32061, Value(a2_32062), Value((h4_32072 - 1.0)), Value(w_32063), Value(1.0), element(st4_32071, 0.0), Value(0.5)}; call(G.halo4_3247, undefined, t61433, uint32_t(8)); });
(void)({ const Value t61434 = P15_32061; ({ const Value t61435[] = {Value((a2_32062 - 0.1)), Value((h4_32072 - 0.06)), Value((w_32063 + 0.2)), Value(0.16), ({ const Value t61436[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_32067, undefined, t61436, uint32_t(1)); })}; invoke(t61434, NM(113), SITE(38141), t61435, uint32_t(5)); }); });
{ double e_32084 = 0.0;
for (; (e_32084 < 4.0); (e_32084 = (e_32084 + 1.0))) {
(void)({ const Value t61438 = P15_32061; ({ const Value t61439[] = {Value(((a2_32062 + 0.5) + (e_32084 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61440[] = {({ Value t61441 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61441, e_32084); })}; call(f3_32067, undefined, t61440, uint32_t(1)); }), Value(true)}; invoke(t61438, NM(113), SITE(38142), t61439, uint32_t(6)); }); });
} }
(void)f3600(K_32060, P15_32061, Value((a2_32062 - 1.2)), s2_32064, MISSING);
if (!equal(z_32066, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61442[] = {s2_32064, Value(5.0)}; call(G.hash_260, undefined, t61442, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61443[] = {K_32060, add(add(X_32065, Value(a2_32062)), Value((w_32063 * 0.86))), Value((num(z_32066) - 0.4)), Value(1.0), s2_32064, Value(1.4), made(SHAPE(578), {TX(68)})}; call(G.crowd_3351, undefined, t61443, uint32_t(7)); });
}
if (less(({ const Value t61444[] = {s2_32064, Value(6.0)}; call(G.hash_260, undefined, t61444, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_32060, NM(1524), SITE(38143)))) { (void)({ const Value t61445 = P15_32061; ({ const Value t61446[] = {listed({listed({listed({Value((a2_32062 + 3.4)), Value(0.34)}), listed({Value((a2_32062 + 3.8)), Value(0.9)}), listed({Value((a2_32062 + 4.4)), Value(0.9)}), listed({Value((a2_32062 + 4.7)), Value(0.34)})})}), ({ const Value t61447[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_32067, undefined, t61447, uint32_t(1)); }), Value(1.2)}; invoke(t61445, NM(276), SITE(38144), t61446, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// r 105073
Value f3849(double e_33245, double key7_33228, Box* i_33229) { Globals& G = *now_; 
return ({ const Value t64107[] = {Value(key7_33228), Value((1840.0 + e_33245)), i_33229->v}; call(G.hash_260, undefined, t64107, uint32_t(3)); });
}
// function 105607
Value w3930(const Call& c) { (void)c;     Value e_33918 = c[0]; 
return get(get(e_33918, NM(1130), SITE(40252)), NM(616), SITE(40253));
}
// blob3 107544
Value f4118(double x_35178, double y_35179, double rx_35180, double ry_35181, Value col_35182, Value L3_35147) { 
return ({ const Value t67306 = L3_35147; ({ const Value t67307[] = {listed({Value(1.0), listed({Value(x_35178), Value(y_35179), Value(rx_35180), Value(ry_35181)}), Value(0.0), col_35182})}; invoke(t67306, NM(2), SITE(41549), t67307, uint32_t(1)); }); });
}
// plate6 109803
Value f4157(Value X_35440, Value l_35441, Value o_35442, Value w_35443, Value out10_35325) { 
Value c2_35444 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67716 = listed({listed({Value((num(X_35440) - 0.12)), Value((num(o_35442) - 0.1))}), listed({add(add(X_35440, l_35441), Value(0.1)), Value((num(o_35442) - 0.08))}), listed({add(add(X_35440, l_35441), Value(0.08)), add(add(o_35442, w_35443), Value(0.1))}), listed({Value((num(X_35440) - 0.1)), add(add(o_35442, w_35443), Value(0.08))})}); f4147(t67716, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_35325); });
(void)f4147(listed({listed({X_35440, o_35442}), listed({add(X_35440, l_35441), add(o_35442, Value(0.05))}), listed({Value((num(add(X_35440, l_35441)) - 0.05)), add(o_35442, w_35443)}), listed({add(X_35440, Value(0.04)), Value((num(add(o_35442, w_35443)) - 0.04))})}), c2_35444, 4.0, undefined, out10_35325);
(void)({ Value t67717 = listed({add(X_35440, Value((num(l_35441) * 0.48))), o_35442}); Value t67718 = listed({add(X_35440, Value((num(l_35441) * 0.5))), add(o_35442, w_35443)}); f4148(t67717, t67718, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67719 = listed({add(X_35440, Value((num(l_35441) * 0.5))), add(o_35442, Value((num(w_35443) * 0.4)))}); Value t67720 = listed({add(X_35440, Value((num(l_35441) * 0.8))), add(o_35442, Value((num(w_35443) * 0.62)))}); f4148(t67719, t67720, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67721 = listed({add(X_35440, Value((num(l_35441) * 0.8))), add(o_35442, Value((num(w_35443) * 0.62)))}); Value t67722 = listed({add(X_35440, l_35441), add(o_35442, Value((num(w_35443) * 0.55)))}); f4148(t67721, t67722, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67723 = listed({listed({add(X_35440, Value((num(l_35441) * 0.1))), add(o_35442, Value((num(w_35443) * 0.2)))}), listed({add(X_35440, Value((num(l_35441) * 0.34))), add(o_35442, Value((num(w_35443) * 0.16)))}), listed({add(X_35440, Value((num(l_35441) * 0.3))), add(o_35442, Value((num(w_35443) * 0.6)))}), listed({add(X_35440, Value((num(l_35441) * 0.14))), add(o_35442, Value((num(w_35443) * 0.5)))})}); f4147(t67723, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_35325); });
return undefined;
}
// t 110119
Value f4202(Value x_35748, Value q2_35738) { 
double u_35749 = ({ double t68094 = (num(x_35748) - num(get(q2_35738, NM(254), SITE(41834)))); (t68094 / ({ Value t68093 = get(q2_35738, NM(158), SITE(41835)); (num(t68093) - num(get(q2_35738, NM(254), SITE(41836)))); })); });
return ({ Value t68096 = get(q2_35738, NM(1332), SITE(41837)); add(t68096, Value((({ Value t68095 = get(q2_35738, NM(1335), SITE(41838)); (num(t68095) - num(get(q2_35738, NM(1332), SITE(41839)))); }) * u_35749))); });
}
// function 112307
Value w4260(const Call& c) { (void)c;   const Value r_36313 = c.fn->held_()[0];  Value q2_36327 = c[0]; 
return Value(((((((!equal(q2_36327, r_36313) && ({ Value t69208 = get(q2_36327, NM(255), SITE(42604)); less(t69208, get(r_36313, NM(255), SITE(42605)), 1); })) && ({ Value t69209 = get(q2_36327, NM(256), SITE(42606)); less(t69209, get(r_36313, NM(256), SITE(42607)), 0); })) && ({ Value t69210 = get(q2_36327, NM(257), SITE(42608)); less(t69210, add(get(r_36313, NM(257), SITE(42609)), Value(0.3)), 1); })) && ({ Value t69211 = get(q2_36327, NM(258), SITE(42610)); less(t69211, get(r_36313, NM(258), SITE(42611)), 0); })) && less(get(q2_36327, NM(4), SITE(42612)), Value(3.0), 0)) && less(get(q2_36327, NM(203), SITE(42613)), Value(0.5), 1)));
}
// function 112994
Value w4364(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36815 = c.fn->held_()[0]; const double b_36828 = num(c.fn->held_()[1]); const double h4_36829 = num(c.fn->held_()[2]);  Value q2_36830 = c[0]; 
return Value(((((less(({ const Value t70081[] = {Value((num(get(q2_36830, NM(7), SITE(43452))) - num(x_36815)))}; call(G.abs10_3787, undefined, t70081, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_36828), get(q2_36830, NM(127), SITE(43453)), 1)) && less(Value(b_36828), ({ Value t70082 = get(q2_36830, NM(127), SITE(43454)); add(t70082, get(q2_36830, NM(4), SITE(43455))); }), 0)) && less(Value(h4_36829), get(q2_36830, NM(8), SITE(43456)), 1)) && less(Value(h4_36829), ({ Value t70083 = get(q2_36830, NM(8), SITE(43457)); add(t70083, get(q2_36830, NM(203), SITE(43458))); }), 0)));
}
// root 113078
Value f4375(Value s2_36908) { 
while (truthy(get(s2_36908, NM(1019), SITE(43555)))) {
(void)(s2_36908 = get(s2_36908, NM(1019), SITE(43556)));
}
return s2_36908;
}
// function 113105
Value w4390(const Call& c) { (void)c;     Value e_36940 = c[0]; 
return element(e_36940, 1.0);
}
// e 113623
Value f4461(Value x_37420, Value g_37403, Value P15_37379, Value mid5_37400) { 
return listed({({ Value t70890 = element(g_37403, 0.0); add(t70890, Value(({ Value t70889 = element(get(P15_37379, NM(1788), SITE(44195)), 0.0); (num(t70889) * (num(x_37420) - num(mid5_37400))); }))); }), ({ Value t70892 = element(g_37403, 2.0); add(t70892, Value(({ Value t70891 = element(get(P15_37379, NM(1788), SITE(44196)), 1.0); (num(t70891) * (num(x_37420) - num(mid5_37400))); }))); })});
}
// function 118725
Value w4698(const Call& c) { (void)c;   const Value q2_38872 = c.fn->held_()[0];  Value x_38898 = c[0]; 
return Value((Jround((num(x_38898) - num(element(get(q2_38872, NM(7), SITE(45755)), 0.0)))) * 4.0));
}
// at 118876
Value w4726(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double W9_39012 = num(c.fn->held_()[1]); const Value top3_39016 = c.fn->held_()[2]; const Value low9_39017 = c.fn->held_()[3];  Value x_39033 = c[0]; 
Value i_39034 = ({ const Value t73602[] = {Value(Jround(((num(x_39033) * k_39011) + 4.0))), Value(4.0), Value((W9_39012 - 5.0))}; call(G.clamp4_256, undefined, t73602, uint32_t(3)); });
Value t_39035 = element(top3_39016, i_39034);
for (Walk t73603(listed({Value((num(i_39034) - 1.0)), add(i_39034, Value(1.0))})); t73603.next();) { Value e_39036 = t73603.now();
(void)(t_39035 = Value(({ Value t73605 = t_39035; Jmax(num(t73605), num(({ const Value t73604 = element(top3_39016, e_39036); !t73604.none() ? t73604 : Value(0.0); }))); })));
}
return listed({t_39035, element(low9_39017, i_39034)});
}
// function 119191
Value w4777(const Call& c) { (void)c;   const Value u_39362 = c.fn->held_()[0];  Value v_39363 = c[0]; 
return Value((std::fabs((num(v_39363) - num(u_39362))) > 0.003));
}
// prof 119206
Value f4780(Value z_39373, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { Globals& G = *now_; 
const Value t74668 = listOf(({ const Value t74665 = O2_39313; ({ const Value t74666[] = {({ const Value t74667[] = {z_39373, Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74667, uint32_t(3)); })}; invoke(t74665, NM(54), SITE(46467), t74666, uint32_t(1)); }); })); Value t_39374 = element(t74668, 0.0); Value b_39375 = element(t74668, 1.0);
(void)(t_39374 = ({ const Value t74673 = ({ Value t74670; t74670 = ({ const Value t74671 = topH_39116->v; if (t74671.none()) goto L74669; ({ const Value t74672[] = {z_39373}; call(t74671, undefined, t74672, uint32_t(1)); }); }); L74669: t74670; }); !t74673.none() ? t74673 : t_39374; }));
(void)(b_39375 = Value(Jmax(num(base10_39317), ({ Value t74674 = b_39375; Jmin(num(t74674), (num(t_39374) - 6.0)); }))));
if (truthy(({ const Value t74677 = get(E2_39069, NM(809), SITE(46468)); !truthy(t74677) ? t74677 : Value(less(z_39373, element(({ const Value t74675 = get(E2_39069, NM(809), SITE(46469)); ({ const Value t74676[] = {Value((-1.0))}; invoke(t74675, NM(54), SITE(46470), t74676, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_39375 = Value(({ double t74679 = (num(t_39374) - 6.0); Jmin(t74679, num(({ const Value t74678[] = {get(E2_39069, NM(809), SITE(46471)), z_39373}; call(G.line4_4018, undefined, t74678, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74680 = hem_39322->v; !truthy(t74680) ? t74680 : Value(less(z_39373, add(element(hem_39322->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_39375 = ({ const Value t74681[] = {Value(({ Value t74682 = b_39375; Jmin(num(t74682), num(element(hem_39322->v, 1.0))); })), b_39375, ({ const Value t74683[] = {Value(((num(z_39373) - num(element(hem_39322->v, 0.0))) / 26.0))}; call(G.clamp4_256, undefined, t74683, uint32_t(1)); })}; call(G.mix3_257, undefined, t74681, uint32_t(3)); }));
}
}
(void)(t_39374 = Value(Jmin(({ Value t74684 = t_39374; Jmax(num(t74684), num(add(b_39375, Value(5.0)))); }), num(roof5_39318))));
if (truthy(({ const Value t74687 = get(E2_39069, NM(1182), SITE(46472)); !truthy(t74687) ? t74687 : Value(less(z_39373, element(({ const Value t74685 = get(E2_39069, NM(1182), SITE(46473)); ({ const Value t74686[] = {Value((-1.0))}; invoke(t74685, NM(54), SITE(46474), t74686, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74690 = t_39374; Jmin(num(t74690), ({ Value t74689 = add(b_39375, Value(5.0)); Jmax(num(t74689), num(({ const Value t74688[] = {get(E2_39069, NM(1182), SITE(46475)), z_39373}; call(G.line4_4018, undefined, t74688, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74692 = ({ const Value t74691 = get(E2_39069, NM(209), SITE(46476)); !truthy(t74691) ? t74691 : Value(less(z_39373, element(get(E2_39069, NM(209), SITE(46477)), 0.0), 1)); }); !truthy(t74692) ? t74692 : Value(less(z_39373, element(get(E2_39069, NM(209), SITE(46478)), 1.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74693 = t_39374; Jmax(num(t74693), num(element(get(E2_39069, NM(209), SITE(46479)), 2.0))); })));
}
if (truthy(({ const Value t74695 = ({ const Value t74694 = bay4_39319; !truthy(t74694) ? t74694 : Value(less(z_39373, element(bay4_39319, 0.0), 1)); }); !truthy(t74695) ? t74695 : Value(less(z_39373, element(bay4_39319, 1.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74696 = t_39374; Jmin(num(t74696), num(get(get(E2_39069, NM(1858), SITE(46480)), NM(13), SITE(46481)))); })));
}
return listed({t_39374, b_39375});
}
// hub2 119239
Value f4788(double z_39404, double y_39405, Value open11_39334) { 
return ({ const Value t74742 = open11_39334; ({ const Value t74743[] = {Value(function(w4789, "", 1, {Value(z_39404), Value(y_39405)}, 2))}; invoke(t74742, NM(381), SITE(46494), t74743, uint32_t(1)); }); });
}
// m4 119642
Value f4877(Value p_39943, Value s2_39938) { 
return listed({Value((num(s2_39938) * num(element(p_39943, 0.0)))), element(p_39943, 1.0), element(p_39943, 2.0)});
}
Value w4877(const Call& c) { (void)c; const Value s2_39938 = c.fn->held_()[0]; return Value(f4877(c[0], s2_39938)); }
// S37 123904
double f4958(double v_40340, double s2_40335) { 
return (v_40340 * s2_40335);
}
// poly2 142923
Value f5041(Value kind3_40991, Value near13_40988, double s2_40987, Value far7_40989) { 
Value a2_40992 = ({ const Value t77414 = ({ const Value t77412 = near13_40988; ({ const Value t77413[] = {kind3_40991}; invoke(t77412, NM(208), SITE(47992), t77413, uint32_t(1)); }); }); ({ const Value t77415[] = {Value(function(w5042, "", 1, {Value(s2_40987)}, 2))}; invoke(t77414, NM(16), SITE(47993), t77415, uint32_t(1)); }); }); Value b_40993 = (truthy(far7_40989) ? ({ const Value t77418 = ({ const Value t77416 = far7_40989; ({ const Value t77417[] = {kind3_40991}; invoke(t77416, NM(208), SITE(47994), t77417, uint32_t(1)); }); }); ({ const Value t77419[] = {Value(function(w5043, "", 1, {Value(s2_40987)}, 2))}; invoke(t77418, NM(16), SITE(47995), t77419, uint32_t(1)); }); }) : listed({listed({Value(((-s2_40987) * 200.0)), Value(94.0)}), listed({Value(((-s2_40987) * 200.0)), Value((-120.0))})}));
return ({ const Value t77420[] = {add(({ const Value t77425 = ({ const Value t77423 = ({ Arr* t77421 = array(2); spread(t77421, a2_40992); spread(t77421, ({ const Value t77422 = b_40993; invoke(t77422, NM(222), SITE(47996), nullptr, uint32_t(0)); })); Value{t77421}; }); ({ const Value t77424[] = {Value(function(w5044, "", 2, {}, 2))}; invoke(t77423, NM(16), SITE(47997), t77424, uint32_t(1)); }); }); ({ const Value t77426[] = {TX(231)}; invoke(t77425, NM(17), SITE(47998), t77426, uint32_t(1)); }); }), TX(262))}; construct(global(NM(397), SITE(47999)), t77420, uint32_t(1)); });
}
// lines3 148323
Value w5093(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41435 = restArgs(c, 0); 
for (Walk t78319(({ const Value t78320 = lists_41435; invoke(t78320, NM(573), SITE(48503), nullptr, uint32_t(0)); })); t78319.next();) { Value c2_41436 = t78319.now();
for (Walk t78321(listed({get(c2_41436, NM(499), SITE(48504)), get(c2_41436, NM(1205), SITE(48505))})); t78321.next();) { Value v_41437 = t78321.now();
if (truthy(v_41437)) {
(void)({ const Value t78330 = ({ const Value t78329 = ({ Value t78322 = G.LINES4_4752; element(t78322, get(c2_41436, NM(141), SITE(48506))); }); truthy(t78329) ? t78329 : ({ Value t78324; t78324 = ({ const Value t78327 = ({ const Value t78325 = get(v_41437, NM(1909), SITE(48507)); if (t78325.none()) goto L78323; ({ const Value t78326[] = {regex(TX(2711), "g"), TX(2712)}; invoke(t78325, NM(1573), SITE(48508), t78326, uint32_t(2)); }); }); ({ const Value t78328[] = {regex(TX(2713), "g"), TX(2714)}; invoke(t78327, NM(1573), SITE(48509), t78328, uint32_t(2)); }); }); L78323: t78324; }); }); set(v_41437, NM(1909), t78330, SITE(48510)); t78330; });
}
}
}
return undefined;
}
// amends 158632
Value f5178(Value s2_41905, Value k_41906, Value id_41907, Box* own9_41791, Box* makeCar2_41805, Box* between6_41794, Box* pick6_41795, Box* worth3_41817, Box* stamp3_41790, Box* note2_41783, Box* carName2_41800, Box* low9_41809) { Globals& G = *now_; 
Value D10_41908 = element(G.DOOMED_123, k_41906); Value lost2_41909 = ({ const Value t79133[] = {s2_41905, id_41907}; call(own9_41791->v, undefined, t79133, uint32_t(2)); }); Value was_41910 = ({ const Value t79137 = ({ Value t79135; t79135 = ({ const Value t79136 = lost2_41909; if (t79136.none()) goto L79134; get(t79136, NM(705), SITE(49163)); }); L79134: t79135; }); !t79137.none() ? t79137 : Value(0.0); }); Value n3_41911 = ({ const Value t79138[] = {s2_41905, Value(19.0), Value(0.72)}; call(makeCar2_41805->v, undefined, t79138, uint32_t(3)); });
(void)({ const Value t79139 = global(NM(51), SITE(49164)); ({ const Value t79140[] = {n3_41911, made(SHAPE(741), {Value(Jmax(46.0, num(get(n3_41911, NM(1917), SITE(49165))))), Value(Jmax(40.0, num(get(n3_41911, NM(1924), SITE(49166))))), Value(Jmax(30.0, num(get(n3_41911, NM(1999), SITE(49167))))), Value(Jmax(45.0, num(get(n3_41911, NM(2001), SITE(49168))))), Value(Jmin(num(get(n3_41911, NM(6), SITE(49169))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t79141[] = {s2_41905, Value(0.0), Value(600.0)}; call(between6_41794->v, undefined, t79141, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(742), {TX(2820), Value(true), Value(true), Value(0.3)}), made(SHAPE(742), {TX(1087), Value(true), Value(true), Value(0.5)}), made(SHAPE(739), {({ const Value t79142[] = {s2_41905, listed({TX(2827), TX(2828), TX(2829)})}; call(pick6_41795->v, undefined, t79142, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2830)})}; invoke(t79139, NM(454), SITE(49170), t79140, uint32_t(2)); }); });
(void)({ const double t79143 = 290000.0; set(n3_41911, NM(1235), Value(t79143), SITE(49171)); t79143; });
(void)({ Value t79145 = get(n3_41911, NM(1755), SITE(49174)); ({ const double t79144 = Jmax(35.0, num(get(get(n3_41911, NM(1755), SITE(49172)), NM(12), SITE(49173)))); set(t79145, NM(12), Value(t79144), SITE(49175)); t79144; }); });
{ double g_41912 = 0.0;
for (; ((g_41912 < 12.0) && ({ Value t79148 = ({ const Value t79147[] = {n3_41911}; call(worth3_41817->v, undefined, t79147, uint32_t(1)); }); less(t79148, Value((0.85 * num(was_41910))), 1); })); (g_41912 = (g_41912 + 1.0))) {
{
(void)({ const double t79149 = Jmax(32.0, (num(get(n3_41911, NM(6), SITE(49176))) - 4.0)); set(n3_41911, NM(6), Value(t79149), SITE(49177)); t79149; });
(void)({ const Value t79150 = n3_41911; const Value t79152 = get(t79150, NM(2012), SITE(49178)); const Value t79153 = add(t79152, Value(20000.0)); set(t79150, NM(2012), t79153, SITE(49179)); t79153; });
}
} }
(void)({ const Value t79156 = ({ const Value t79154 = get(s2_41905, NM(1431), SITE(49180)); ({ const Value t79155[] = {Value(function(w5179, "", 1, {id_41907}, 2))}; invoke(t79154, NM(53), SITE(49181), t79155, uint32_t(1)); }); }); set(s2_41905, NM(1431), t79156, SITE(49182)); t79156; });
(void)({ const Value t79159 = ({ const Value t79157 = get(s2_41905, NM(2014), SITE(49183)); ({ const Value t79158[] = {Value(function(w5180, "", 1, {id_41907}, 2))}; invoke(t79157, NM(53), SITE(49184), t79158, uint32_t(1)); }); }); set(s2_41905, NM(2014), t79159, SITE(49185)); t79159; });
(void)({ const Value t79160 = get(s2_41905, NM(1431), SITE(49186)); ({ const Value t79161[] = {n3_41911}; invoke(t79160, NM(2), SITE(49187), t79161, uint32_t(1)); }); });
(void)f5213(s2_41905, TX(2831), made(SHAPE(743), {element(get(D10_41908, NM(1078), SITE(49188)), 0.0), element(get(D10_41908, NM(1078), SITE(49189)), 1.0)}));
(void)({ const Value t79164 = ({ const Value t79163 = get(s2_41905, NM(2006), SITE(49192)); Value t79162 = get(t79163, NM(2015), SITE(49190)); if (!truthy(t79162)) { t79162 = Value(array()); set(t79163, NM(2015), t79162, SITE(49191)); } t79162; }); ({ const Value t79165[] = {made(SHAPE(744), {k_41906, Value(0.0), add(({ const Value t79166[] = {s2_41905}; call(stamp3_41790->v, undefined, t79166, uint32_t(1)); }), Value(3.0))})}; invoke(t79164, NM(2), SITE(49193), t79165, uint32_t(1)); }); });
(void)({ const Value t79167[] = {s2_41905, get(D10_41908, NM(2016), SITE(49194))}; call(note2_41783->v, undefined, t79167, uint32_t(2)); });
(void)({ const Value t79168[] = {s2_41905, glue({TX(2832), ({ const Value t79169[] = {get(D10_41908, NM(6), SITE(49195))}; call(carName2_41800->v, undefined, t79169, uint32_t(1)); }), TX(2833), ({ const Value t79170[] = {element(get(D10_41908, NM(1078), SITE(49196)), 0.0)}; call(low9_41809->v, undefined, t79170, uint32_t(1)); }), TX(2834), element(get(D10_41908, NM(1078), SITE(49197)), 1.0)})}; call(note2_41783->v, undefined, t79168, uint32_t(2)); });
(void)f5177(s2_41905, k_41906);
return undefined;
}
// function 158810
Value w5285(const Call& c) { (void)c;   const Value c2_42184 = c.fn->held_()[0];  Value x_42185 = c[0]; 
return Value(({ Value t79973 = get(x_42185, NM(50), SITE(49993)); equal(t79973, ({ Value t79971; t79971 = ({ const Value t79972 = get(c2_42184, NM(1995), SITE(49994)); if (t79972.none()) goto L79970; get(t79972, NM(424), SITE(49995)); }); L79970: t79971; })); }));
}
// function 160060
Value w5328(const Call& c) { (void)c;     Value c2_42342 = c[0]; 
return listed({get(c2_42342, NM(141), SITE(50339)), made(SHAPE(790), {get(get(c2_42342, NM(1205), SITE(50340)), NM(65), SITE(50341)), ({ const Value t80316 = get(c2_42342, NM(1374), SITE(50342)); ({ const Value t80317[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80316, NM(16), SITE(50343), t80317, uint32_t(1)); }); }), ({ const Value t80318 = get(c2_42342, NM(1374), SITE(50344)); ({ const Value t80319[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80318, NM(16), SITE(50345), t80319, uint32_t(1)); }); }), get(get(c2_42342, NM(1205), SITE(50346)), NM(2099), SITE(50347)), ({ const Value t80320 = get(c2_42342, NM(1374), SITE(50348)); ({ const Value t80321[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80320, NM(16), SITE(50349), t80321, uint32_t(1)); }); }), get(c2_42342, NM(1124), SITE(50350)), get(get(c2_42342, NM(1205), SITE(50351)), NM(551), SITE(50352)), Value(!!truthy(get(get(c2_42342, NM(1205), SITE(50353)), NM(2100), SITE(50354))))})});
}
// function 160716
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42570 = c.fn->held_()[0]; const Value i_42571 = c.fn->held_()[1];  Value m3_42579 = c[0]; Value x_42580 = c[1]; 
return add(m3_42579, Value((truthy(({ const bool t81079 = less(get(({ Value t81077 = G.FAULTS_5092; element(t81077, get(x_42580, NM(202), SITE(50961))); }), NM(555), SITE(50962)), Value(0.05), 1); !t81079 ? Value(t81079) : ({ const Value t81078[] = {s2_42570, Value(0.6)}; call(G.hit_5066, undefined, t81078, uint32_t(2)); }); })) ? (({ Value t81076 = get(({ Value t81071 = G.FAULTS_5092; element(t81071, get(x_42580, NM(202), SITE(50957))); }), NM(555), SITE(50958)); (num(t81076) * num(({ const Value t81075 = ({ Value t81074 = ({ const Value t81072[] = {i_42571}; call(G.baseOf2_5143, undefined, t81072, uint32_t(1)); }); element(t81074, get(({ Value t81073 = G.FAULTS_5092; element(t81073, get(x_42580, NM(202), SITE(50959))); }), NM(1849), SITE(50960))); }); truthy(t81075) ? t81075 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// yard2 163767
Value f5587(Value p_43258, Value w_43259, Value h4_43260, Value s2_43261, Value t_43262, Value where_43263) { Globals& G = *now_; 
Value d_43264 = ({ const Value t83743[] = {({ const Value t83744 = get(s2_43261, NM(133), SITE(53579)); !t83744.none() ? t83744 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t83743, uint32_t(1)); }); Value dusk5_43265 = ({ const Value t83745[] = {Value((1.0 - (std::fabs((num(d_43264) - 0.45)) * 2.6)))}; call(G.clamp8_1757, undefined, t83745, uint32_t(1)); }); Value wet7_43266 = ({ const Value t83746 = get(s2_43261, NM(520), SITE(53580)); truthy(t83746) ? t83746 : Value(0.0); }); double grey2_43267 = (truthy(wet7_43266) ? 0.7 : 0.0); Value up6_43268 = ({ const Value t83747[] = {({ const Value t83748[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_43264}; call(G.mixc14_5341, undefined, t83748, uint32_t(3)); }), ({ const Value t83749 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83750[] = {Value(function(w5588, "", 1, {d_43264}, 2))}; invoke(t83749, NM(16), SITE(53581), t83750, uint32_t(1)); }); }), Value(grey2_43267)}; call(G.mixc14_5341, undefined, t83747, uint32_t(3)); }); Value lo_43269 = ({ const Value t83751[] = {({ const Value t83752[] = {({ const Value t83753[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_43264}; call(G.mixc14_5341, undefined, t83753, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_43265) * (1.0 - grey2_43267)))}; call(G.mixc14_5341, undefined, t83752, uint32_t(3)); }), ({ const Value t83754 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83755[] = {Value(function(w5589, "", 1, {d_43264}, 2))}; invoke(t83754, NM(16), SITE(53582), t83755, uint32_t(1)); }); }), Value(grey2_43267)}; call(G.mixc14_5341, undefined, t83751, uint32_t(3)); }); Value dim15_43270 = Value(function(w5590, "dim15", 1, {d_43264}, 2)); double g_43271 = (num(h4_43260) * 0.16);
(void)({ const Value t83756 = p_43258; ({ const Value t83757[] = {Value(0.0), Value(0.0), w_43259, h4_43260, Value(function(w5592, "", 1, {w_43259, h4_43260, lo_43269, up6_43268, d_43264, wet7_43266, t_43262, where_43263, Value(g_43271), dim15_43270, s2_43261}, 2))}; invoke(t83756, NM(317), SITE(53583), t83757, uint32_t(5)); }); });
Value bars7_43272 = (equal(where_43263, TX(2920)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_43298 = 1.0;
for (; ({ double t83759 = n3_43298; less(Value(t83759), element(bars7_43272, 0.0), 0); }); (n3_43298 = (n3_43298 + 1.0))) {
(void)({ const Value t83760 = p_43258; ({ const Value t83761[] = {Value((({ double t83762 = (num(w_43259) * n3_43298); (t83762 / num(element(bars7_43272, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_43260, TX(3839), Value(0.0)}; invoke(t83760, NM(158), SITE(53584), t83761, uint32_t(6)); }); });
} }
{ double n3_43299 = 1.0;
for (; ({ double t83764 = n3_43299; less(Value(t83764), element(bars7_43272, 1.0), 0); }); (n3_43299 = (n3_43299 + 1.0))) {
(void)({ const Value t83765 = p_43258; ({ const Value t83766[] = {Value(0.0), Value((({ double t83767 = (num(h4_43260) * n3_43299); (t83767 / num(element(bars7_43272, 1.0))); }) - 0.012)), w_43259, Value(0.024), TX(3839), Value(0.0)}; invoke(t83765, NM(158), SITE(53585), t83766, uint32_t(6)); }); });
} }
if (equal(where_43263, TX(2920))) {
{
(void)({ const Value t83768 = p_43258; ({ const Value t83769[] = {listed({listed({Value((num(w_43259) * 0.76)), Value((num(h4_43260) * 0.98))}), listed({Value((num(w_43259) * 0.84)), Value((num(h4_43260) * 0.8))}), listed({Value((num(w_43259) * 0.81)), Value((num(h4_43260) * 0.72))}), listed({Value((num(w_43259) * 0.93)), Value((num(h4_43260) * 0.53))})}), TX(3840), Value(0.006)}; invoke(t83768, NM(204), SITE(53586), t83769, uint32_t(3)); }); });
(void)({ const Value t83770 = p_43258; ({ const Value t83771[] = {listed({listed({Value((num(w_43259) * 0.84)), Value((num(h4_43260) * 0.8))}), listed({Value((num(w_43259) * 0.95)), Value((num(h4_43260) * 0.84))})}), TX(3841), Value(0.005)}; invoke(t83770, NM(204), SITE(53587), t83771, uint32_t(3)); }); });
(void)({ const Value t83772 = p_43258; ({ const Value t83773[] = {Value((num(w_43259) * 0.85)), Value((num(h4_43260) * 0.74)), Value(function(w5593, "", 1, {}, 2)), Value(0.5)}; invoke(t83772, NM(458), SITE(53588), t83773, uint32_t(4)); }); });
}
}
(void)({ const Value t83774 = p_43258; ({ const Value t83775[] = {listed({listed({Value((0.06 * num(w_43259))), Value((num(h4_43260) * 0.95))}), listed({Value((0.2 * num(w_43259))), Value((num(h4_43260) * 0.55))})}), TX(3842), Value(0.04)}; invoke(t83774, NM(204), SITE(53589), t83775, uint32_t(3)); }); });
return undefined;
}
// act3 165851
Value f5791(Value id_43989, Value c2_43990, Value ACTS3_43991) { Globals& G = *now_; 
Value G17_43992 = get(c2_43990, NM(452), SITE(54499));
if (truthy(get(G17_43992, NM(93), SITE(54500)))) {
return null;
}
if (!truthy(({ const Value t85332[] = {G17_43992}; call(G.fits_5422, undefined, t85332, uint32_t(1)); }))) {
return f5681(id_43989, c2_43990, ACTS3_43991);
}
Value up6_43993 = ({ const Value t85333[] = {G17_43992}; call(G.raised2_5455, undefined, t85333, uint32_t(1)); }); Value on__43994 = ({ Obj* t85334 = object(2); copyInto(t85334, c2_43990); t85334->put(NM(452), up6_43993); Value{t85334}; });
if ((equal(id_43989, TX(2800)) || equal(id_43989, TX(2801)))) {
return f5780(c2_43990, id_43989);
}
if ((equal(id_43989, TX(1441)) || equal(id_43989, TX(2814)))) {
return (truthy(get(G17_43992, NM(2245), SITE(54501))) ? ({ const Value t85335[] = {({ const Value t85336 = ACTS3_43991; const Value t85337 = element(t85336, id_43989); ({ const Value t85338[] = {({ Obj* t85339 = object(2); copyInto(t85339, c2_43990); t85339->put(NM(696), TX(2958)); Value{t85339}; })}; call(t85337, t85336, t85338, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85335, uint32_t(1)); }) : ({ const Value t85340 = (equal(id_43989, TX(1441)) ? G.engine2_7449 : G.swap_7450); ({ const Value t85341[] = {c2_43990}; call(t85340, undefined, t85341, uint32_t(1)); }); }));
}
if (equal(id_43989, TX(4000))) {
{
Value a2_43995 = ({ const Value t85342[] = {({ const Value t85343 = ACTS3_43991; ({ const Value t85344[] = {({ Obj* t85345 = object(3); copyInto(t85345, c2_43990); t85345->put(NM(696), TX(2958)); t85345->put(NM(452), ({ Obj* t85346 = object(2); copyInto(t85346, G17_43992); t85346->put(NM(2257), ({ Value t85347 = get(G17_43992, NM(2257), SITE(54502)); add(t85347, Value(G.DECK3_5413)); })); Value{t85346}; })); Value{t85345}; })}; invoke(t85343, NM(2270), SITE(54503), t85344, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85342, uint32_t(1)); });
return a2_43995;
}
}
if (equal(id_43989, TX(4001))) {
return ({ const Value t85348[] = {({ const Value t85349 = ACTS3_43991; ({ const Value t85350[] = {({ Obj* t85351 = object(2); copyInto(t85351, c2_43990); t85351->put(NM(696), TX(2958)); Value{t85351}; })}; invoke(t85349, NM(603), SITE(54504), t85350, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85348, uint32_t(1)); });
}
if ((equal(id_43989, TX(3165)) || equal(id_43989, TX(4155)))) {
return ({ const Value t85352[] = {({ const Value t85353 = ACTS3_43991; const Value t85354 = element(t85353, id_43989); ({ const Value t85355[] = {({ Obj* t85356 = object(3); copyInto(t85356, c2_43990); t85356->put(NM(696), TX(2958)); t85356->put(NM(664), Value(0.6)); Value{t85356}; })}; call(t85354, t85353, t85355, uint32_t(1)); }); }), made(SHAPE(919), {Value(0.5)})}; call(G.mine4_5456, undefined, t85352, uint32_t(2)); });
}
if (equal(id_43989, TX(788))) {
{
double h4_43996 = 0.45; Value a2_43997 = ({ const Value t85357 = ACTS3_43991; ({ const Value t85358[] = {({ Obj* t85359 = object(2); copyInto(t85359, c2_43990); t85359->put(NM(452), ({ Obj* t85360 = object(2); copyInto(t85360, G17_43992); t85360->put(NM(713), add(get(G17_43992, NM(713), SITE(54505)), Value(h4_43996))); Value{t85360}; })); Value{t85359}; })}; invoke(t85357, NM(817), SITE(54506), t85358, uint32_t(1)); }); });
return ({ Obj* t85361 = object(2); copyInto(t85361, a2_43997); t85361->put(NM(54), Value(function(w5792, "at", 1, {a2_43997, Value(h4_43996)}, 2))); Value{t85361}; });
}
}
return (truthy(element(ACTS3_43991, id_43989)) ? ({ const Value t85362 = ACTS3_43991; const Value t85363 = element(t85362, id_43989); ({ const Value t85364[] = {on__43994}; call(t85363, t85362, t85364, uint32_t(1)); }); }) : null);
}
Value w5791(const Call& c) { (void)c;  return Value(f5791(c[0], c[1], c[2])); }
// function 166920
Value w5848(const Call& c) { (void)c;     Value p2_44224 = c[0]; 
return ({ const Value t86239 = p2_44224; ({ const Value t86240[] = {TX(4300), Value(0.0), Value(0.0), Value(0.03), TX(4301)}; invoke(t86239, NM(153), SITE(54969), t86240, uint32_t(5)); }); });
}
// function 166967
Value w5854(const Call& c) { (void)c;     Value p2_44236 = c[0]; 
(void)({ const Value t86259 = p2_44236; ({ const Value t86260[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4306)}; invoke(t86259, NM(158), SITE(54981), t86260, uint32_t(5)); }); });
(void)({ const Value t86261 = p2_44236; ({ const Value t86262[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4307)}; invoke(t86261, NM(158), SITE(54982), t86262, uint32_t(5)); }); });
return undefined;
}
// function 167342
Value w5901(const Call& c) { (void)c;     Value p2_44323 = c[0]; 
(void)({ const Value t86550 = listed({listed({Value(0.5), TX(4389)}), listed({Value(0.62), TX(4390)}), listed({Value(0.71), TX(4391)}), listed({Value(0.7), TX(4392)})}); ({ const Value t86551[] = {Value(function(w5902, "", 1, {p2_44323}, 2))}; invoke(t86550, NM(21), SITE(55149), t86551, uint32_t(1)); }); });
(void)({ const Value t86552 = p2_44323; ({ const Value t86553[] = {TX(4393), Value(0.0), Value(0.84), Value(0.045), TX(4312), TX(13)}; invoke(t86552, NM(153), SITE(55150), t86553, uint32_t(6)); }); });
return undefined;
}
// blanket 167647
Value f5921(Value p_44389, Value w_44390, Value h4_44391, Value u_44392, double x_44393, double y_44394, Value t_44395) { Globals& G = *now_; 
Value P15_44396 = listed({listed({Value(((-num(w_44390)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_44390)) - 0.06)), Value((num(h4_44391) * 0.5))}), listed({Value(((-num(w_44390)) + 0.02)), Value((num(h4_44391) * 0.9))}), listed({Value(((-num(w_44390)) * 0.45)), add(h4_44391, Value(0.015))}), listed({Value(0.0), add(h4_44391, Value(0.03))}), listed({Value((num(w_44390) * 0.5)), add(h4_44391, Value(0.01))}), listed({Value((num(w_44390) - 0.02)), Value((num(h4_44391) * 0.88))}), listed({add(w_44390, Value(0.07)), Value((num(h4_44391) * 0.45))}), listed({add(w_44390, Value(0.12)), Value(0.02)}), listed({Value((num(w_44390) * 0.6)), Value(0.05)}), listed({Value((num(w_44390) * 0.2)), Value(0.0)}), listed({Value(((-num(w_44390)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_44390)) * 0.7)), Value(0.01)})}); Value n3_44397 = lengthOf(P15_44396, SITE(55225)); Value Q6_44398 = ({ const Value t86718 = P15_44396; ({ const Value t86719[] = {Value(function(w5922, "", 2, {u_44392, n3_44397, Value(x_44393), t_44395, Value(y_44394)}, 2))}; invoke(t86718, NM(16), SITE(55226), t86719, uint32_t(1)); }); });
(void)({ const Value t86720 = p_44389; ({ const Value t86721[] = {Q6_44398, TX(4427), G.INK14_5542, Value(0.012)}; invoke(t86720, NM(254), SITE(55227), t86721, uint32_t(4)); }); });
if (less(u_44392, Value(0.5), 0)) {
{
(void)({ const Value t86722 = get(p_44389, NM(7), SITE(55228)); invoke(t86722, NM(35), SITE(55229), nullptr, uint32_t(0)); });
(void)({ const Value t86723 = get(p_44389, NM(7), SITE(55230)); const Value t86725 = get(t86723, NM(30), SITE(55231)); const double t86726 = (num(t86725) * (1.0 - (num(u_44392) * 2.0))); set(t86723, NM(30), Value(t86726), SITE(55232)); t86726; });
for (Walk t86727(listed({listed({Value(1.0), Value(7.0), TX(4428)}), listed({Value(0.0), Value(8.0), TX(4138)})})); t86727.next();) { const Value t86728 = listOf(t86727.now()); Value i_44405 = element(t86728, 0.0); Value j_44406 = element(t86728, 1.0); Value c2_44407 = element(t86728, 2.0);
(void)({ const Value t86729 = p_44389; ({ const Value t86730[] = {listed({element(Q6_44398, i_44405), ({ const Value t86731 = element(Q6_44398, (equal(i_44405, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86732[] = {Value(function(w5923, "", 2, {Q6_44398, i_44405, j_44406}, 2))}; invoke(t86731, NM(16), SITE(55233), t86732, uint32_t(1)); }); }), element(Q6_44398, j_44406)}), c2_44407, Value(0.03)}; invoke(t86729, NM(204), SITE(55234), t86730, uint32_t(3)); }); });
}
for (Walk t86733(listed({Value(3.0), Value(5.0)})); t86733.next();) { Value i_44410 = t86733.now();
(void)({ const Value t86734 = p_44389; ({ const Value t86735[] = {listed({element(Q6_44398, i_44410), listed({Value((num(element(element(Q6_44398, i_44410), 0.0)) * 1.1)), Value((num(element(element(Q6_44398, i_44410), 1.0)) * 0.35))})}), TX(4429), Value(0.02)}; invoke(t86734, NM(204), SITE(55235), t86735, uint32_t(3)); }); });
}
(void)({ const Value t86736 = p_44389; ({ const Value t86737[] = {TX(4430), Value(0.0), Value((num(h4_44391) * 0.3)), Value(0.085), TX(4428), TX(11), Value(600.0)}; invoke(t86736, NM(153), SITE(55236), t86737, uint32_t(7)); }); });
(void)({ const Value t86738 = get(p_44389, NM(7), SITE(55237)); invoke(t86738, NM(40), SITE(55238), nullptr, uint32_t(0)); });
}
}
{ double i_44411 = 0.0;
for (; (i_44411 < 6.0); (i_44411 = (i_44411 + 1.0))) {
(void)({ const Value t86740 = p_44389; ({ const Value t86741[] = {listed({listed({Value(({ double t86742 = (num(element(element(Q6_44398, 8.0), 0.0)) - 0.02); (t86742 - (i_44411 * 0.03)); })), element(element(Q6_44398, 8.0), 1.0)}), listed({Value(({ double t86743 = (num(element(element(Q6_44398, 8.0), 0.0)) - 0.02); (t86743 - (i_44411 * 0.03)); })), Value((num(element(element(Q6_44398, 8.0), 1.0)) - 0.03))})}), TX(4428), Value(0.008)}; invoke(t86740, NM(204), SITE(55239), t86741, uint32_t(3)); }); });
} }
return undefined;
}
// function 168180
Value w5955(const Call& c) { (void)c;   const Value u_44460 = c.fn->held_()[0]; const Value t_44459 = c.fn->held_()[1];  Value p2_44466 = c[0]; 
return f5921(p2_44466, Value(0.42), Value(0.96), u_44460, 0.84, 0.75, t_44459);
}
// function 168424
Value w6010(const Call& c) { (void)c;     Value p2_44650 = c[0]; 
(void)({ const Value t87277 = p2_44650; ({ const Value t87278[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1747), Value(0.014)}; invoke(t87277, NM(204), SITE(55558), t87278, uint32_t(3)); }); });
for (Walk t87279(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t87279.next();) { Value a2_44651 = t87279.now();
(void)({ const Value t87280 = p2_44650; ({ const Value t87281[] = {listed({listed({a2_44651, Value(0.11)}), listed({a2_44651, Value(0.17)})}), TX(1747), Value(0.006)}; invoke(t87280, NM(204), SITE(55559), t87281, uint32_t(3)); }); });
}
return undefined;
}
// function 168796
Value w6112(const Call& c) { (void)c;     Value p2_45007 = c[0]; 
return ({ const Value t87911 = p2_45007; ({ const Value t87912[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87911, NM(341), SITE(56015), t87912, uint32_t(3)); }); });
}
// at 168894
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45050 = c.fn->held_()[0]; const bool marta_45057 = truthy(c.fn->held_()[1]); const Value mx_45053 = c.fn->held_()[2]; const Value hy2_45051 = c.fn->held_()[3]; const Value r_45052 = c.fn->held_()[4]; const double wait_45055 = num(c.fn->held_()[5]); const double from3_45058 = num(c.fn->held_()[6]); const bool one9_45056 = truthy(c.fn->held_()[7]); const Value c2_45045 = c.fn->held_()[8]; const Value pose3_45054 = c.fn->held_()[9]; const Value gun_45060 = c.fn->held_()[10]; const double CLICK_45061 = num(c.fn->held_()[11]); const Value up6_45049 = c.fn->held_()[12]; const Value n3_45047 = c.fn->held_()[13]; const Value G17_45046 = c.fn->held_()[14];  Value t_45064 = c[0]; 
bool off3_45065 = (less(t_45064, Value(0.95), 1) && less(t_45064, Value(2.98), 0)); Value a2_45066 = ({ const Value t88029[] = {t_45064, Value(0.95), Value(1.25)}; call(G.S21_5601, undefined, t88029, uint32_t(3)); }); double roll4_45067 = Jmax(0.0, (num(t_45064) - 1.32)); Value ox_45068 = ({ Value t88032 = add(hx7_45050, Value((num(a2_45066) * 0.1))); add(t88032, Value((marta_45057 ? ({ double t88031 = (num(add(mx_45053, Value(0.62))) - num(hx7_45050)); (t88031 * num(({ const Value t88030[] = {t_45064, Value(1.35), Value(2.2)}; call(G.S21_5601, undefined, t88030, uint32_t(3)); }))); }) : (((1.55 * roll4_45067) * roll4_45067) / 1.1)))); }); Value fall3_45069 = ({ const Value t88033[] = {Value(((num(t_45064) - 1.02) / 0.28))}; call(G.clamp42_5598, undefined, t88033, uint32_t(1)); }); Value oy_45070 = ({ const Value t88034[] = {hy2_45051, r_45052, Value((num(fall3_45069) * num(fall3_45069)))}; call(G.mix27_5597, undefined, t88034, uint32_t(3)); }); Value u_45071 = ({ const Value t88035[] = {t_45064, Value(1.95), Value(2.6)}; call(G.S21_5601, undefined, t88035, uint32_t(3)); }); Value nx_45072 = ({ const Value t88036[] = {Value(wait_45055), hx7_45050, u_45071}; call(G.mix27_5597, undefined, t88036, uint32_t(3)); }); Value ny_45073 = ({ const Value t88037[] = {r_45052, hy2_45051, ({ const Value t88038[] = {t_45064, Value(2.62), Value(2.96)}; call(G.S21_5601, undefined, t88038, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88037, uint32_t(3)); }); double end_45074 = (from3_45058 + (one9_45056 ? 1.2 : (5.0 * G.NUT2_5604)));
Value m3_45075 = ({ Value t88039 = get(c2_45045, NM(696), SITE(56092)); Value t88040 = (marta_45057 ? listed({listed({Value(0.0), mx_45053, pose3_45054, gun_45060}), listed({Value(0.95), mx_45053, pose3_45054}), listed({Value(1.35), mx_45053, TX(1086)}), listed({Value(1.9), mx_45053, TX(4004)}), listed({Value(3.0), mx_45053, pose3_45054}), listed({Value(3.95), mx_45053, pose3_45054, made(SHAPE(140), {TX(3106)})}), listed({Value(4.8), mx_45053, pose3_45054})}) : listed({listed({Value(0.0), mx_45053, pose3_45054, gun_45060}), listed({Value(0.95), mx_45053, pose3_45054}), listed({Value(1.35), mx_45053, TX(1086)}), listed({Value(1.9), mx_45053, TX(4004)}), listed({Value(from3_45058), mx_45053, pose3_45054, gun_45060}), listed({Value(end_45074), mx_45053, TX(1138)})})); f5679(t_45064, t88039, t88040, made(SHAPE(231), {Value((-1.0))})); });
if (less(t_45064, Value(0.95), 0)) {
{
Value q2_45078 = (one9_45056 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88041[] = {({ const Value t88042[] = {Value(std::floor((num(t_45064) / G.NUT_5603))), Value(0.0), Value(4.0)}; call(G.clamp42_5598, undefined, t88042, uint32_t(3)); })}; call(G.nutAt_5605, undefined, t88041, uint32_t(1)); }));
(void)({ Value t88045 = ({ Value t88043 = add(hx7_45050, Value(0.22)); add(t88043, element(q2_45078, 0.0)); }); f5680(m3_45075, t88045, ({ Value t88044 = add(hy2_45051, Value(0.02)); add(t88044, element(q2_45078, 1.0)); }), undefined); });
}
} else {
if (less(t_45064, Value(1.35), 0)) {
(void)({ double t88047 = ({ Value t88046 = add(ox_45068, Value((num(r_45052) * 0.55))); Jmin(num(t88046), (num(mx_45053) - 0.1)); }); Value t88048 = add(oy_45070, Value(0.06)); f5680(m3_45075, Value(t88047), t88048, made(SHAPE(899), {Value(1.0)})); });
} else {
if (truthy(({ const Value t88049[] = {t_45064, Value(1.9), Value(3.0)}; call(G.on8_5602, undefined, t88049, uint32_t(3)); }))) {
(void)({ Value t88050 = add(nx_45072, Value((num(r_45052) * 0.7))); Value t88051 = add(ny_45073, Value(0.05)); f5680(m3_45075, t88050, t88051, made(SHAPE(899), {Value(1.0)})); });
} else {
if (((marta_45057 && less(t_45064, Value(3.0), 3)) && less(t_45064, Value(3.95), 0))) {
{
Value q2_45079 = f6121(((num(t_45064) - 3.0) / 0.19), one9_45056);
(void)({ Value t88054 = ({ Value t88052 = add(hx7_45050, Value(0.05)); add(t88052, element(q2_45079, 0.0)); }); f5680(m3_45075, t88054, ({ Value t88053 = add(hy2_45051, element(q2_45079, 1.0)); add(t88053, Value((0.012 * std::sin((num(t_45064) * 40.0))))); }), undefined); });
}
} else {
if ((marta_45057 && less(t_45064, Value(3.95), 3))) {
(void)({ Value t88059 = add(hx7_45050, Value(0.3)); f5680(m3_45075, t88059, Value(({ Value t88058 = ({ Value t88056 = add(hy2_45051, Value(0.06)); add(t88056, Value((0.09 * num(({ const Value t88055[] = {t_45064, Value(4.0), Value(4.33)}; call(G.S21_5601, undefined, t88055, uint32_t(3)); }))))); }); (num(t88058) - (0.15 * num(({ const Value t88057[] = {Value(((num(t_45064) - 4.35) / (CLICK_45061 - 4.35)))}; call(G.clamp42_5598, undefined, t88057, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t88060[] = {t_45064, Value(from3_45058), Value(end_45074)}; call(G.on8_5602, undefined, t88060, uint32_t(3)); }))) {
{
Value q2_45080 = f6121(({ double t88061 = (num(t_45064) - from3_45058); (t88061 / G.NUT2_5604); }), one9_45056);
(void)({ Value t88064 = ({ Value t88062 = add(hx7_45050, Value(0.22)); add(t88062, element(q2_45080, 0.0)); }); f5680(m3_45075, t88064, ({ Value t88063 = add(hy2_45051, Value(0.02)); add(t88063, element(q2_45080, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1004), {made(SHAPE(1005), {up6_45049, (off3_45065 ? listed({n3_45047}) : null)}), up6_45049, up6_45049, listed({m3_45075}), listed({Value(function(w6122, "", 1, {t_45064, hx7_45050, hy2_45051, G17_45046, Value(off3_45065), ox_45068, oy_45070, r_45052, n3_45047, c2_45045, nx_45072, ny_45073, Value(wait_45055)}, 2))})});
}
// at 168927
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_45088 = c.fn->held_()[0]; const Value cy_45089 = c.fn->held_()[1]; const Value c2_45086 = c.fn->held_()[2]; const Value mx_45090 = c.fn->held_()[3];  Value t_45091 = c[0]; 
double u_45092 = ({ Value t88093 = ({ const Value t88091[] = {t_45091, Value(0.7), Value(1.2)}; call(G.S21_5601, undefined, t88091, uint32_t(3)); }); (num(t88093) * (1.0 - num(({ const Value t88092[] = {t_45091, Value(2.6), Value(3.1)}; call(G.S21_5601, undefined, t88092, uint32_t(3)); })))); }); Value x_45093 = add(cx_45088, Value((0.13 * u_45092))); Value y_45094 = add(cy_45089, Value((0.05 * u_45092))); Value f3_45095 = ({ const Value t88094[] = {Value(((num(t_45091) - 1.4) / 0.32))}; call(G.clamp42_5598, undefined, t88094, uint32_t(1)); }); Value m3_45096 = ({ Value t88095 = get(c2_45086, NM(696), SITE(56114)); Value t88096 = listed({listed({Value(0.0), mx_45090, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(0.7), mx_45090, TX(4004)}), listed({Value(3.1), mx_45090, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(3.9), mx_45090, TX(4004)})}); f5679(t_45091, t88095, t88096, made(SHAPE(231), {Value((-1.0))})); });
(void)({ Value t88100 = add(x_45093, Value(0.05)); Value t88101 = add(y_45094, Value((less(t_45091, Value(0.7), 0) ? (0.03 * num(({ const Value t88097[] = {t_45091, Value(0.02)}; call(G.swing2_5378, undefined, t88097, uint32_t(2)); }))) : (truthy(({ const Value t88099[] = {t_45091, Value(3.1), Value(3.9)}; call(G.on8_5602, undefined, t88099, uint32_t(3)); })) ? (0.03 * num(({ const Value t88098[] = {t_45091, Value(3.12)}; call(G.swing2_5378, undefined, t88098, uint32_t(2)); }))) : 0.0)))); f5680(m3_45096, t88100, t88101, made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_45096}), listed({Value(function(w6129, "", 1, {x_45093, y_45094, Value(u_45092), t_45091, f3_45095}, 2))})});
}
// function 169066
Value w6165(const Call& c) { (void)c;   const bool engine3_45210 = truthy(c.fn->held_()[0]); const Value G17_45206 = c.fn->held_()[1]; const double down5_45218 = num(c.fn->held_()[2]);  Value p2_45226 = c[0]; 
return (engine3_45210 ? ({ Value t88322 = get(G17_45206, NM(141), SITE(56232)); f1863(p2_45226, t88322, made(SHAPE(878), {Value(0.0)})); }) : ({ const Value t88323 = p2_45226; ({ const Value t88324[] = {Value(0.0), Value(0.0), Value(function(w6166, "", 1, {G17_45206, Value(down5_45218)}, 2)), Value(0.0), get(G17_45206, NM(2256), SITE(56233)), Value(1.0)}; invoke(t88323, NM(458), SITE(56234), t88324, uint32_t(6)); }); }));
}
// hud 182857
Value f6444(Value t_46321) { Globals& G = *now_; 
bool st4_46322 = equal(get(G.S36_6039, NM(1158), SITE(58694)), TX(39)); Value ph_46323 = get(t_46321, NM(1820), SITE(58695)); Value tn_46324 = get(get(G.S36_6039, NM(1072), SITE(58696)), NM(2195), SITE(58697)); Value moving_46325 = (st4_46322 ? ({ const bool t91132 = ((less(ph_46323, Value(1.0), 3) && less(ph_46323, Value(3.0), 2)) && !truthy(get(get(G.S36_6039, NM(362), SITE(58698)), NM(355), SITE(58699)))); t91132 ? Value(t91132) : ({ const Value t91131 = ({ const Value t91128 = ({ const bool t91124 = (!truthy(ph_46323) && !truthy(G.sheet9_6243)); !t91124 ? Value(t91124) : ({ const Value t91122 = get(G.body2_6013, NM(18), SITE(58700)); ({ const Value t91123[] = {TX(4821)}; invoke(t91122, NM(2414), SITE(58701), t91123, uint32_t(1)); }); }); }); !truthy(t91128) ? t91128 : Value(!truthy(({ Value t91126; t91126 = ({ const Value t91127 = get(G.S36_6039, NM(1847), SITE(58702)); if (t91127.none()) goto L91125; get(t91127, NM(2455), SITE(58703)); }); L91125: t91126; }))); }); !truthy(t91131) ? t91131 : Value((({ Value t91130 = ({ const Value t91129 = global(NM(576), SITE(58704)); invoke(t91129, NM(577), SITE(58705), nullptr, uint32_t(0)); }); (num(t91130) - num(G.woke_6207)); }) > 5000.0)); }); }) : Value(((less(get(t_46321, NM(1907), SITE(58706)), Value(4.0), 1) || less(get(G.S36_6039, NM(1943), SITE(58707)), Value(0.1), 1)) || (((equal(get(G.S36_6039, NM(348), SITE(58708)), TX(2859)) && !truthy(G.sheet9_6243)) && (({ Value t91134 = ({ const Value t91133 = global(NM(576), SITE(58709)); invoke(t91133, NM(577), SITE(58710), nullptr, uint32_t(0)); }); (num(t91134) - num(G.woke_6207)); }) > 5000.0)) && !truthy(({ Value t91136; t91136 = ({ const Value t91137 = get(G.S36_6039, NM(1847), SITE(58711)); if (t91137.none()) goto L91135; get(t91137, NM(2153), SITE(58712)); }); L91135: t91136; }))))));
(void)({ const Value t91138 = get(G.body2_6013, NM(18), SITE(58713)); ({ const Value t91139[] = {TX(4957), ({ const bool t91140 = !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))); !t91140 ? Value(t91140) : moving_46325; })}; invoke(t91138, NM(19), SITE(58714), t91139, uint32_t(2)); }); });
(void)({ const Value t91141 = get(G.body2_6013, NM(18), SITE(58715)); ({ const Value t91142[] = {TX(1878), Value(less(get(t_46321, NM(1907), SITE(58716)), Value(4.0), 1))}; invoke(t91141, NM(19), SITE(58717), t91142, uint32_t(2)); }); });
(void)({ const Value t91143 = get(G.body2_6013, NM(18), SITE(58718)); ({ const Value t91144[] = {TX(4998), Value((!less(get(t_46321, NM(2391), SITE(58719)), Value(0.0), 1) && !less(get(t_46321, NM(1907), SITE(58720)), Value(4.0), 1)))}; invoke(t91143, NM(19), SITE(58721), t91144, uint32_t(2)); }); });
(void)f6410();
(void)f6411();
(void)f6412();
(void)({ const Value t91145 = get(G.body2_6013, NM(18), SITE(58722)); ({ const Value t91146[] = {TX(4999), Value((equal(get(get(G.S36_6039, NM(2396), SITE(58723)), NM(2397), SITE(58724)), Value(0.0)) || ({ double t91151 = ({ Value t91147 = get(t_46321, NM(1917), SITE(58725)); Value t91148 = get(t_46321, NM(1924), SITE(58726)); Jmin(Jmin(num(t91147), num(t91148)), num(get(t_46321, NM(1755), SITE(58727)))); }); (t91151 > (truthy(({ const Value t91149 = get(G.body2_6013, NM(18), SITE(58728)); ({ const Value t91150[] = {TX(4999)}; invoke(t91149, NM(2414), SITE(58729), t91150, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t91145, NM(19), SITE(58730), t91146, uint32_t(2)); }); });
if ((!G.drove_6297 && less(get(t_46321, NM(1907), SITE(58731)), Value(20.0), 1))) {
{
(void)(G.drove_6297 = true);
Value k_46336 = ({ const Value t91152 = G.store4_4778; ({ const Value t91153[] = {TX(5000), Value(0.0)}; invoke(t91152, NM(197), SITE(58732), t91153, uint32_t(2)); }); });
if (less(k_46336, Value(G.LEARN_6295), 0)) {
(void)({ const Value t91154 = G.store4_4778; ({ const Value t91155[] = {TX(5000), add(k_46336, Value(1.0))}; invoke(t91154, NM(200), SITE(58733), t91155, uint32_t(2)); }); });
}
}
}
Value tips_46326 = get(get(G.S36_6039, NM(2396), SITE(58734)), NM(602), SITE(58735)); Value light5_46327 = get(get(G.S36_6039, NM(2396), SITE(58736)), NM(242), SITE(58737));
if (truthy(({ const Value t91156 = G.cranking_6184; !truthy(t91156) ? t91156 : Value(less(get(t_46321, NM(2391), SITE(58738)), Value(0.0), 1)); }))) {
(void)({ const Value t91157[] = {Value(false)}; call(G.crank6_6185, undefined, t91157, uint32_t(1)); });
}
if (((((((((st4_46322 && equal(ph_46323, Value(0.0))) && less(get(t_46321, NM(2391), SITE(58739)), Value(0.0), 1)) && !equal(get(t_46321, NM(38), SITE(58740)), Value(1.0))) && less(get(t_46321, NM(38), SITE(58741)), Value(0.0), 3)) && !truthy(get(t_46321, NM(2456), SITE(58742)))) && less(get(G.S36_6039, NM(666), SITE(58743)), Value(0.4), 1)) && !truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) && ({ Value t91160 = ({ const Value t91158 = global(NM(576), SITE(58744)); invoke(t91158, NM(577), SITE(58745), nullptr, uint32_t(0)); }); less(t91160, ({ const Value t91159 = get(G.S36_6039, NM(486), SITE(58746)); truthy(t91159) ? t91159 : Value(0.0); }), 1); }))) {
{
(void)({ Value t91163 = G.S36_6039; ({ const Value t91162 = add(({ const Value t91161 = global(NM(576), SITE(58747)); invoke(t91161, NM(577), SITE(58748), nullptr, uint32_t(0)); }), Value(600.0)); set(t91163, NM(486), t91162, SITE(58749)); t91162; }); });
(void)({ const Value t91164 = G.host3_6020; ({ const Value t91165[] = {TX(4961), made(SHAPE(67), {Value((less(get(t_46321, NM(38), SITE(58750)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t91164, NM(2387), SITE(58751), t91165, uint32_t(2)); }); });
}
}
bool dead2_46328 = less(get(t_46321, NM(1917), SITE(58752)), Value(0.0), 2); bool idle5_46329 = (!less(get(t_46321, NM(2391), SITE(58753)), Value(0.0), 1) && !dead2_46328);
(void)({ const Value t91166 = get(G.body2_6013, NM(18), SITE(58754)); ({ const Value t91167[] = {TX(5001), Value(dead2_46328)}; invoke(t91166, NM(19), SITE(58755), t91167, uint32_t(2)); }); });
(void)({ const Value t91168 = get(G.body2_6013, NM(18), SITE(58756)); ({ const Value t91169[] = {TX(5002), Value(!less(get(t_46321, NM(1434), SITE(58757)), Value(0.0), 1))}; invoke(t91168, NM(19), SITE(58758), t91169, uint32_t(2)); }); });
(void)({ const Value t91170 = get(G.body2_6013, NM(18), SITE(58759)); ({ const Value t91171[] = {TX(212), Value(((!st4_46322 && less(get(t_46321, NM(2457), SITE(58760)), Value(30.0), 0)) && less(get(t_46321, NM(1907), SITE(58761)), Value(3.0), 0)))}; invoke(t91170, NM(19), SITE(58762), t91171, uint32_t(2)); }); });
(void)({ const Value t91173 = get(({ const Value t91172[] = {TX(4872)}; call(G.__6012, undefined, t91172, uint32_t(1)); }), NM(18), SITE(58763)); ({ const Value t91174[] = {TX(3306), Value((idle5_46329 && !truthy(G.cranking_6184)))}; invoke(t91173, NM(19), SITE(58764), t91174, uint32_t(2)); }); });
if (less(get(t_46321, NM(530), SITE(58765)), Value(0.0), 1)) {
{
double m3_46337 = Jround((Jmin(0.97, num(get(t_46321, NM(530), SITE(58766)))) * 100.0));
if (!equal(Value(m3_46337), get(G.S36_6039, NM(912), SITE(58767)))) {
{
(void)({ const double t91175 = m3_46337; set(G.S36_6039, NM(912), Value(t91175), SITE(58768)); t91175; });
(void)({ Value t91178 = get(({ const Value t91176[] = {TX(5003)}; call(G.__6012, undefined, t91176, uint32_t(1)); }), NM(22), SITE(58769)); ({ const Value t91177 = add(Value(m3_46337), TX(4881)); set(t91178, NM(1949), t91177, SITE(58770)); t91177; }); });
}
}
}
}
if (idle5_46329) {
{
(void)({ Value t91179 = G.slotA_6361; f6441(t91179, (less(get(t_46321, NM(1434), SITE(58771)), Value(0.0), 1) ? TX(5004) : TX(5005))); });
(void)({ const bool t91180 = false; set(G.slotA_6361, NM(2458), Value(t91180), SITE(58772)); t91180; });
(void)({ const Value t91181 = get(G.slotA_6361, NM(18), SITE(58773)); ({ const Value t91182[] = {TX(4898), Value(!less(get(t_46321, NM(1434), SITE(58774)), Value(0.0), 1))}; invoke(t91181, NM(19), SITE(58775), t91182, uint32_t(2)); }); });
}
} else {
if ((st4_46322 && equal(ph_46323, Value(0.0)))) {
{
(void)f6441(G.slotA_6361, TX(5006));
(void)({ Value t91184 = G.slotA_6361; ({ const bool t91183 = less(get(t_46321, NM(1917), SITE(58776)), Value(0.0), 2); set(t91184, NM(2458), Value(t91183), SITE(58777)); t91183; }); });
(void)({ const Value t91185 = get(G.slotA_6361, NM(18), SITE(58778)); ({ const Value t91186[] = {TX(4898), Value((!!truthy(tips_46326) && equal(({ const Value t91187[] = {t_46321}; call(G.warmth_6079, undefined, t91187, uint32_t(1)); }), Value(0.0))))}; invoke(t91185, NM(19), SITE(58779), t91186, uint32_t(2)); }); });
}
} else {
{
(void)f6441(G.slotA_6361, TX(5007));
(void)({ const bool t91188 = st4_46322; set(G.slotA_6361, NM(2458), Value(t91188), SITE(58780)); t91188; });
(void)({ const Value t91189 = get(G.slotA_6361, NM(18), SITE(58781)); ({ const Value t91190[] = {TX(4898)}; invoke(t91189, NM(2444), SITE(58782), t91190, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t91192 = (!idle5_46329 && !(st4_46322 && equal(ph_46323, Value(0.0)))); !t91192 ? Value(t91192) : ({ const Value t91191[] = {t_46321}; call(G.isHand_6179, undefined, t91191, uint32_t(1)); }); }))) {
{
(void)({ Value t91193 = G.slotA_6361; f6441(t91193, call(G.handName_6130, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t91194 = false; set(G.slotA_6361, NM(2458), Value(t91194), SITE(58783)); t91194; });
}
}
(void)({ Value t91196 = G.slotA_6361; ({ const bool t91195 = (((st4_46322 && less(ph_46323, Value(0.0), 1)) && !idle5_46329) || (!!truthy(get(get(G.S36_6039, NM(1072), SITE(58784)), NM(684), SITE(58785))) && less(get(t_46321, NM(1907), SITE(58786)), Value(4.0), 1))); set(t91196, NM(1093), Value(t91195), SITE(58787)); t91195; }); });
Value am_46330 = call(G.auto2_6199, undefined, nullptr, uint32_t(0)); Value bot_46331 = ({ const bool t91197 = less(get(tn_46324, NM(2129), SITE(58788)), Value(0.0), 1); !t91197 ? Value(t91197) : call(G.nosNow_6098, undefined, nullptr, uint32_t(0)); });
(void)({ Value t91203 = G.up5_6363; ({ const Value t91202 = ({ const Value t91201 = ({ const bool t91200 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58789)), NM(684), SITE(58790))); t91200 ? Value(t91200) : ({ const Value t91199 = ({ const Value t91198 = am_46330; !truthy(t91198) ? t91198 : Value(less(get(t_46321, NM(38), SITE(58791)), Value(0.0), 1)); }); !truthy(t91199) ? t91199 : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); }); }); truthy(t91201) ? t91201 : Value(((idle5_46329 && !truthy(G.cranking_6184)) && !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))))); }); set(t91203, NM(1093), t91202, SITE(58792)); t91202; }); });
bool ch2_46332 = (st4_46322 && less(get(get(get(G.S36_6039, NM(1072), SITE(58793)), NM(1471), SITE(58794)), NM(2459), SITE(58795)), Value(0.0), 1));
if (truthy(get(G.pad2_6356, NM(132), SITE(58796)))) {
{
(void)({ const Value t91204[] = {G.slotA_6361, (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? ((st4_46322 && equal(ph_46323, Value(0.0))) ? TX(4974) : TX(3107)) : (idle5_46329 ? TX(4641) : ((st4_46322 && equal(ph_46323, Value(0.0))) ? TX(4974) : (st4_46322 ? TX(2) : TX(4641)))))}; call(G.hint2_6358, undefined, t91204, uint32_t(2)); });
(void)({ const Value t91205[] = {G.slotB_6362, (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? TX(2797) : (idle5_46329 ? TX(4641) : (truthy(bot_46331) ? TX(4974) : ((ch2_46332 && less(ph_46323, Value(2.0), 3)) ? TX(3107) : TX(2797)))))}; call(G.hint2_6358, undefined, t91205, uint32_t(2)); });
}
}
if (idle5_46329) {
{
(void)({ Value t91206 = G.slotB_6362; f6441(t91206, (less(get(t_46321, NM(2460), SITE(58797)), Value(0.0), 1) ? TX(5008) : (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(5009) : TX(5010)))); });
(void)({ const bool t91207 = false; set(G.slotB_6362, NM(2458), Value(t91207), SITE(58798)); t91207; });
(void)({ const Value t91208 = get(G.slotB_6362, NM(18), SITE(58799)); ({ const Value t91209[] = {TX(365)}; invoke(t91208, NM(241), SITE(58800), t91209, uint32_t(1)); }); });
}
} else {
if (truthy(bot_46331)) {
{
(void)({ Value t91210 = G.slotB_6362; f6441(t91210, (less(get(t_46321, NM(832), SITE(58802)), Value(0.0), 1) ? (less(get(t_46321, NM(2129), SITE(58801)), Value(0.1), 1) ? TX(5011) : TX(5012)) : TX(5013))); });
(void)({ const bool t91211 = false; set(G.slotB_6362, NM(2458), Value(t91211), SITE(58803)); t91211; });
(void)({ const Value t91212 = get(G.slotB_6362, NM(18), SITE(58804)); ({ const Value t91213[] = {TX(365), Value(less(get(t_46321, NM(2129), SITE(58805)), Value(0.1), 1))}; invoke(t91212, NM(19), SITE(58806), t91213, uint32_t(2)); }); });
(void)({ Value t91215 = get(get(G.slotB_6362, NM(2432), SITE(58808)), NM(22), SITE(58809)); ({ const Value t91214 = add(get(t_46321, NM(832), SITE(58807)), TX(4881)); set(t91215, NM(29), t91214, SITE(58810)); t91214; }); });
}
} else {
{
if (truthy(get(G.slotB_6362, NM(2432), SITE(58811)))) { (void)({ const double t91216 = 0.0; set(get(get(G.slotB_6362, NM(2432), SITE(58812)), NM(22), SITE(58813)), NM(29), Value(t91216), SITE(58814)); t91216; });
 }
(void)({ Value t91218 = G.slotB_6362; f6441(t91218, ((ch2_46332 && less(ph_46323, Value(2.0), 3)) ? (equal(get(t_46321, NM(1837), SITE(58816)), Value(1.0)) ? TX(5014) : (equal(get(t_46321, NM(1837), SITE(58815)), Value(2.0)) ? TX(5015) : TX(5016))) : ({ const Value t91217[] = {t_46321, am_46330}; call(G.lower_6370, undefined, t91217, uint32_t(2)); }))); });
(void)({ const Value t91219 = get(G.slotB_6362, NM(18), SITE(58817)); ({ const Value t91220[] = {TX(365), Value(((((!!truthy(tips_46326) && ch2_46332) && equal(ph_46323, Value(3.0))) && equal(get(t_46321, NM(1837), SITE(58818)), Value(0.0))) && ({ Value t91221 = get(t_46321, NM(1907), SITE(58819)); less(t91221, get(get(get(G.S36_6039, NM(1072), SITE(58820)), NM(1471), SITE(58821)), NM(2459), SITE(58822)), 0); })))}; invoke(t91219, NM(19), SITE(58823), t91220, uint32_t(2)); }); });
(void)({ Value t91227 = G.slotB_6362; ({ const Value t91226 = ({ const Value t91225 = ({ const bool t91223 = ((ch2_46332 && less(ph_46323, Value(2.0), 3)) && less(get(t_46321, NM(1837), SITE(58824)), Value(0.0), 1)); t91223 ? Value(t91223) : ({ const Value t91222 = am_46330; !truthy(t91222) ? t91222 : Value(less(get(t_46321, NM(38), SITE(58825)), Value(0.0), 0)); }); }); truthy(t91225) ? t91225 : ({ const Value t91224[] = {t_46321}; call(G.noBack_6193, undefined, t91224, uint32_t(1)); }); }); set(t91227, NM(2458), t91226, SITE(58826)); t91226; }); });
}
}
}
if (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))) {
{
Value k_46338 = ({ const Value t91228[] = {TX(4970)}; call(G.__6012, undefined, t91228, uint32_t(1)); }); bool pw_46339 = less(get(t_46321, NM(1434), SITE(58827)), Value(0.0), 1);
(void)f6441(k_46338, ((dead2_46328 && !truthy(get(G.S36_6039, NM(1847), SITE(58832)))) ? ((st4_46322 && less(get(get(G.S36_6039, NM(2396), SITE(58828)), NM(2397), SITE(58829)), Value(2.0), 0)) ? TX(5017) : TX(5018)) : (less(get(t_46321, NM(2460), SITE(58831)), Value(0.0), 1) ? TX(5008) : ((!pw_46339 && !truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) ? TX(5019) : (less(get(t_46321, NM(2391), SITE(58830)), Value(0.0), 1) ? TX(5007) : (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(5009) : TX(5010)))))));
(void)({ const Value t91229 = get(k_46338, NM(18), SITE(58833)); ({ const Value t91230[] = {TX(4898), Value((!pw_46339 || !less(get(t_46321, NM(2391), SITE(58834)), Value(0.0), 1)))}; invoke(t91229, NM(19), SITE(58835), t91230, uint32_t(2)); }); });
(void)({ const Value t91231 = get(k_46338, NM(18), SITE(58836)); ({ const Value t91232[] = {TX(365), Value(less(get(t_46321, NM(2460), SITE(58837)), Value(0.0), 1))}; invoke(t91231, NM(19), SITE(58838), t91232, uint32_t(2)); }); });
bool burn2_46340 = ((st4_46322 && equal(ph_46323, Value(0.0))) && !truthy(call(G.weak_6182, undefined, nullptr, uint32_t(0))));
(void)({ Value t91234 = G.slotA_6361; ({ const bool t91233 = (!burn2_46340 && !((ch2_46332 && less(ph_46323, Value(2.0), 3)) && less(ph_46323, Value(4.0), 0))); set(t91234, NM(1093), Value(t91233), SITE(58839)); t91233; }); });
if (burn2_46340) {
{
(void)f6441(G.slotA_6361, TX(5006));
(void)({ Value t91236 = G.slotA_6361; ({ const bool t91235 = less(get(t_46321, NM(1917), SITE(58840)), Value(0.0), 2); set(t91236, NM(2458), Value(t91235), SITE(58841)); t91235; }); });
(void)({ const Value t91237 = get(G.slotA_6361, NM(18), SITE(58842)); ({ const Value t91238[] = {TX(4898), Value((!!truthy(tips_46326) && less(({ const Value t91239[] = {t_46321}; call(G.warmth_6079, undefined, t91239, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t91237, NM(19), SITE(58843), t91238, uint32_t(2)); }); });
(void)({ const Value t91240 = get(G.slotA_6361, NM(18), SITE(58844)); ({ const Value t91241[] = {TX(2490), Value(less(get(t_46321, NM(290), SITE(58845)), Value(0.2), 1))}; invoke(t91240, NM(19), SITE(58846), t91241, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6361, NM(1093), SITE(58847)))) {
{
(void)({ Value t91242 = G.slotA_6361; f6441(t91242, (equal(get(t_46321, NM(1837), SITE(58849)), Value(1.0)) ? TX(5014) : (equal(get(t_46321, NM(1837), SITE(58848)), Value(2.0)) ? TX(5015) : TX(5016)))); });
(void)({ Value t91244 = G.slotA_6361; ({ const bool t91243 = less(get(t_46321, NM(1837), SITE(58850)), Value(0.0), 1); set(t91244, NM(2458), Value(t91243), SITE(58851)); t91243; }); });
(void)({ const Value t91245 = get(G.slotA_6361, NM(18), SITE(58852)); ({ const Value t91246[] = {TX(4898), Value((((!!truthy(tips_46326) && equal(ph_46323, Value(3.0))) && equal(get(t_46321, NM(1837), SITE(58853)), Value(0.0))) && ({ Value t91247 = get(t_46321, NM(1907), SITE(58854)); less(t91247, get(get(get(G.S36_6039, NM(1072), SITE(58855)), NM(1471), SITE(58856)), NM(2459), SITE(58857)), 0); })))}; invoke(t91245, NM(19), SITE(58858), t91246, uint32_t(2)); }); });
}
}
}
(void)({ Value t91250 = ({ const Value t91248[] = {TX(4969)}; call(G.__6012, undefined, t91248, uint32_t(1)); }); ({ const bool t91249 = (!truthy(get(G.slotA_6361, NM(1093), SITE(58859))) || !!truthy(get(get(G.S36_6039, NM(1072), SITE(58860)), NM(684), SITE(58861)))); set(t91250, NM(1093), Value(t91249), SITE(58862)); t91249; }); });
(void)({ Value t91252 = G.slotB_6362; ({ const bool t91251 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58863)), NM(684), SITE(58864))); set(t91252, NM(1093), Value(t91251), SITE(58865)); t91251; }); });
(void)({ Value t91254 = G.slotB_6362; f6441(t91254, ({ const Value t91253[] = {t_46321, am_46330}; call(G.lower_6370, undefined, t91253, uint32_t(2)); })); });
(void)({ Value t91259 = G.slotB_6362; ({ const Value t91258 = ({ const Value t91257 = ({ const Value t91255 = am_46330; !truthy(t91255) ? t91255 : Value(less(get(t_46321, NM(38), SITE(58866)), Value(0.0), 0)); }); truthy(t91257) ? t91257 : ({ const Value t91256[] = {t_46321}; call(G.noBack_6193, undefined, t91256, uint32_t(1)); }); }); set(t91259, NM(2458), t91258, SITE(58867)); t91258; }); });
(void)({ const Value t91260 = get(G.slotB_6362, NM(18), SITE(58868)); ({ const Value t91261[] = {TX(365)}; invoke(t91260, NM(2444), SITE(58869), t91261, uint32_t(1)); }); });
(void)({ const Value t91263 = get(({ const Value t91262[] = {TX(4872)}; call(G.__6012, undefined, t91262, uint32_t(1)); }), NM(18), SITE(58870)); ({ const Value t91264[] = {TX(3306)}; invoke(t91263, NM(2444), SITE(58871), t91264, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t91266 = true; set(({ const Value t91265[] = {TX(4969)}; call(G.__6012, undefined, t91265, uint32_t(1)); }), NM(1093), Value(t91266), SITE(58872)); t91266; });
(void)({ const bool t91267 = false; set(G.slotB_6362, NM(1093), Value(t91267), SITE(58873)); t91267; });
}
}
(void)({ Value t91270 = G.up5_6363; ({ const Value t91269 = ({ const Value t91268 = am_46330; !truthy(t91268) ? t91268 : Value(less(get(t_46321, NM(38), SITE(58874)), Value(0.0), 1)); }); set(t91270, NM(2458), t91269, SITE(58875)); t91269; }); });
(void)({ const Value t91271 = get(G.up5_6363, NM(18), SITE(58876)); ({ const Value t91272[] = {TX(5020), ({ const Value t91273 = am_46330; !truthy(t91273) ? t91273 : Value(less(get(t_46321, NM(38), SITE(58877)), Value(0.0), 1)); })}; invoke(t91271, NM(19), SITE(58878), t91272, uint32_t(2)); }); });
(void)({ Value t91276 = ({ const Value t91274[] = {TX(4970)}; call(G.__6012, undefined, t91274, uint32_t(1)); }); ({ const bool t91275 = !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))); set(t91276, NM(1093), Value(t91275), SITE(58879)); t91275; }); });
{
Value l_46341 = ({ const Value t91277[] = {TX(5021)}; call(G.__6012, undefined, t91277, uint32_t(1)); });
(void)({ const bool t91278 = ((!equal(get(G.S36_6039, NM(1158), SITE(58880)), TX(2859)) || !!truthy(get(G.S36_6039, NM(1847), SITE(58881)))) || less(get(t_46321, NM(1907), SITE(58882)), Value(15.0), 1)); set(l_46341, NM(1093), Value(t91278), SITE(58883)); t91278; });
if (({ Value t91280 = get(get(l_46341, NM(80), SITE(58884)), NM(78), SITE(58885)); !equal(t91280, ({ Value t91279 = G.LANDS6_4965; element(t91279, get(get(G.tour_6330, NM(200), SITE(58886)), NM(79), SITE(58887))); })); })) {
{
(void)({ Value t91283 = get(l_46341, NM(80), SITE(58890)); ({ const Value t91282 = ({ Value t91281 = G.LANDS6_4965; element(t91281, get(get(G.tour_6330, NM(200), SITE(58888)), NM(79), SITE(58889))); }); set(t91283, NM(78), t91282, SITE(58891)); t91282; }); });
(void)({ Value t91287 = get(l_46341, NM(2461), SITE(58895)); ({ const Value t91286 = ({ const Value t91284 = get(get(l_46341, NM(80), SITE(58892)), NM(78), SITE(58893)); ({ const Value t91285[] = {TX(5022), TX(2)}; invoke(t91284, NM(1573), SITE(58894), t91285, uint32_t(2)); }); }); set(t91287, NM(84), t91286, SITE(58896)); t91286; }); });
}
}
}
(void)({ Value t91290 = ({ const Value t91288[] = {TX(4971)}; call(G.__6012, undefined, t91288, uint32_t(1)); }); ({ const bool t91289 = !!truthy(get(get(G.S36_6039, NM(1072), SITE(58897)), NM(684), SITE(58898))); set(t91290, NM(1093), Value(t91289), SITE(58899)); t91289; }); });
(void)({ Value t91292 = ({ const Value t91291[] = {TX(4969)}; call(G.__6012, undefined, t91291, uint32_t(1)); }); f6441(t91292, call(G.handName_6130, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t91294 = get(({ const Value t91293[] = {TX(4969)}; call(G.__6012, undefined, t91293, uint32_t(1)); }), NM(18), SITE(58900)); ({ const Value t91295[] = {TX(2490), G.handOn_6131}; invoke(t91294, NM(19), SITE(58901), t91295, uint32_t(2)); }); });
(void)({ const Value t91296 = get(G.slotA_6361, NM(18), SITE(58902)); ({ const Value t91297[] = {TX(2490), ({ const Value t91302 = ({ const Value t91301 = ({ const Value t91300 = ({ const bool t91298 = !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))); !t91298 ? Value(t91298) : G.handOn_6131; }); !truthy(t91300) ? t91300 : ({ const Value t91299[] = {t_46321}; call(G.isHand_6179, undefined, t91299, uint32_t(1)); }); }); !truthy(t91301) ? t91301 : Value(!idle5_46329); }); !truthy(t91302) ? t91302 : Value(!(st4_46322 && equal(ph_46323, Value(0.0)))); })}; invoke(t91296, NM(19), SITE(58903), t91297, uint32_t(2)); }); });
if (({ Value t91306 = get(get(G.up5_6363, NM(80), SITE(58904)), NM(78), SITE(58905)); !equal(t91306, ({ Value t91305 = get(G.up5_6363, NM(80), SITE(58906)); ({ const Value t91304 = ({ const Value t91303[] = {t_46321, am_46330}; call(G.higher_6371, undefined, t91303, uint32_t(2)); }); set(t91305, NM(78), t91304, SITE(58907)); t91304; }); })); })) {
(void)({ Value t91308 = get(G.up5_6363, NM(2461), SITE(58910)); ({ const Value t91307 = get(get(G.up5_6363, NM(80), SITE(58908)), NM(78), SITE(58909)); set(t91308, NM(84), t91307, SITE(58911)); t91307; }); });
}
(void)({ const Value t91310 = get(({ const Value t91309[] = {TX(4973)}; call(G.__6012, undefined, t91309, uint32_t(1)); }), NM(18), SITE(58912)); ({ const Value t91311[] = {TX(2490), Value(less(get(t_46321, NM(290), SITE(58913)), Value(0.2), 1))}; invoke(t91310, NM(19), SITE(58914), t91311, uint32_t(2)); }); });
if (less(get(tn_46324, NM(2129), SITE(58915)), Value(0.0), 1)) {
{
Value g_46342 = ({ const Value t91312[] = {TX(5023)}; call(G.__6012, undefined, t91312, uint32_t(1)); }); Value s2_46343 = (truthy(({ const Value t91313 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t91313) ? t91313 : bot_46331; })) ? (less(get(t_46321, NM(832), SITE(58917)), Value(0.0), 1) ? (less(get(t_46321, NM(2129), SITE(58916)), Value(0.1), 1) ? TX(5011) : TX(5012)) : TX(5013)) : TX(5024));
if (!equal(get(g_46342, NM(84), SITE(58918)), s2_46343)) {
(void)({ const Value t91314 = s2_46343; set(g_46342, NM(84), t91314, SITE(58919)); t91314; });
}
}
}
(void)({ const Value t91315 = get(G.up5_6363, NM(18), SITE(58920)); ({ const Value t91316[] = {TX(5025), Value((((!!truthy(light5_46327) && less(get(t_46321, NM(2462), SITE(58921)), Value(0.0), 1)) && ({ Value t91318 = get(t_46321, NM(0), SITE(58922)); less(t91318, Value(({ Value t91317 = get(t_46321, NM(2462), SITE(58923)); (num(t91317) - (num(get(t_46321, NM(1922), SITE(58924))) * 0.02)); })), 1); })) && !truthy(get(t_46321, NM(2456), SITE(58925)))))}; invoke(t91315, NM(19), SITE(58926), t91316, uint32_t(2)); }); });
if (((!st4_46322 && equal(get(get(G.S36_6039, NM(2396), SITE(58927)), NM(2397), SITE(58928)), Value(0.0))) && ((dead2_46328 || less(get(t_46321, NM(1924), SITE(58929)), Value(0.0), 2)) || less(get(t_46321, NM(2149), SITE(58930)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_6039, NM(2463), SITE(58931)))) {
(void)({ Value t91320 = G.S36_6039; ({ const Value t91319 = get(t_46321, NM(153), SITE(58932)); set(t91320, NM(2463), t91319, SITE(58933)); t91319; }); });
} else {
if ((({ double t91322 = ({ Value t91321 = get(t_46321, NM(153), SITE(58934)); (num(t91321) - num(get(G.S36_6039, NM(2463), SITE(58935)))); }); (t91322 > (truthy(get(get(G.S36_6039, NM(585), SITE(58936)), NM(2435), SITE(58937))) ? 14.0 : 4.0)); }) || ({ Value t91323 = get(t_46321, NM(153), SITE(58938)); less(t91323, get(G.S36_6039, NM(2463), SITE(58939)), 0); }))) {
{
(void)({ const double t91324 = 0.0; set(G.S36_6039, NM(2463), Value(t91324), SITE(58940)); t91324; });
(void)f6381();
if (dead2_46328) {
(void)({ const Value t91325 = G.host3_6020; ({ const Value t91326[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t91325, NM(2387), SITE(58941), t91326, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t91327 = 0.0; set(G.S36_6039, NM(2463), Value(t91327), SITE(58942)); t91327; });
}
Value fixIt_46333 = (equal(get(get(G.S36_6039, NM(2396), SITE(58945)), NM(2397), SITE(58946)), Value(0.0)) ? TX(5026) : ((equal(get(get(G.S36_6039, NM(2396), SITE(58943)), NM(2397), SITE(58944)), Value(1.0)) && st4_46322) ? TX(5027) : TX(5028)));
if (st4_46322) {
{
if (less(get(t_46321, NM(1917), SITE(58947)), Value(0.0), 2)) {
(void)({ const Value t91328[] = {add(TX(5029), fixIt_46333), TX(2826)}; call(G.say4_7562, undefined, t91328, uint32_t(2)); });
} else {
if (less(get(t_46321, NM(1924), SITE(58948)), Value(0.0), 2)) {
(void)({ const Value t91329[] = {add(TX(5030), fixIt_46333), TX(2826)}; call(G.say4_7562, undefined, t91329, uint32_t(2)); });
} else {
if (((equal(ph_46323, Value(0.0)) && ({ Value t91330 = get(t_46321, NM(2464), SITE(58949)); less(t91330, Value(G.ASTRAY_3838), 1); })) && less(get(t_46321, NM(1907), SITE(58950)), Value(1.0), 0))) {
{
(void)({ const Value t91331 = G.host3_6020; ({ const Value t91332[] = {TX(4869)}; invoke(t91331, NM(2387), SITE(58951), t91332, uint32_t(1)); }); });
(void)({ const Value t91333[] = {TX(5031), TX(2), Value(3000.0)}; call(G.say4_7562, undefined, t91333, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t91336 = ({ const bool t91334 = (((equal(ph_46323, Value(0.0)) && !idle5_46329) && !equal(get(t_46321, NM(38), SITE(58952)), Value(1.0))) && !truthy(get(t_46321, NM(2456), SITE(58953)))); !t91334 ? Value(t91334) : call(G.pro_6117, undefined, nullptr, uint32_t(0)); }); !truthy(t91336) ? t91336 : Value(!truthy(get(({ const Value t91335[] = {get(t_46321, NM(2464), SITE(58954))}; call(G.beams2_3839, undefined, t91335, uint32_t(1)); }), NM(511), SITE(58955)))); }))) {
(void)({ const Value t91337[] = {glue({TX(5032), (truthy(get(({ const Value t91338[] = {get(t_46321, NM(2464), SITE(58956))}; call(G.beams2_3839, undefined, t91338, uint32_t(1)); }), NM(1530), SITE(58957))) ? TX(2) : TX(5033))}), TX(2)}; call(G.say4_7562, undefined, t91337, uint32_t(2)); });
} else {
if ((equal(ph_46323, Value(0.0)) && idle5_46329)) {
(void)({ const Value t91339[] = {({ const Value t91340[] = {t_46321}; call(G.wake4_6378, undefined, t91340, uint32_t(1)); }), (less(get(t_46321, NM(2460), SITE(58958)), Value(0.0), 1) ? TX(2858) : TX(2))}; call(G.say4_7562, undefined, t91339, uint32_t(2)); });
} else {
if ((idle5_46329 && less(ph_46323, Value(4.0), 0))) {
(void)({ const Value t91341[] = {(less(get(t_46321, NM(2447), SITE(58959)), Value(0.0), 2) ? TX(5034) : TX(5035)), TX(2826)}; call(G.say4_7562, undefined, t91341, uint32_t(2)); });
} else {
if (truthy(({ const bool t91343 = (equal(ph_46323, Value(0.0)) && less(get(t_46321, NM(290), SITE(58960)), Value(0.1), 0)); !t91343 ? Value(t91343) : ({ const Value t91342[] = {get(t_46321, NM(2464), SITE(58961)), get(get(G.S36_6039, NM(2396), SITE(58962)), NM(1490), SITE(58963))}; call(G.word3_3840, undefined, t91342, uint32_t(2)); }); }))) {
(void)({ Arr* t91344 = array(1); spread(t91344, ({ const Value t91345[] = {get(t_46321, NM(2464), SITE(58964)), get(get(G.S36_6039, NM(2396), SITE(58965)), NM(1490), SITE(58966)), get(G.S36_6039, NM(1812), SITE(58967)), Value(equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3840, undefined, t91345, uint32_t(4)); })); const Value t91344r = call(G.say4_7562, undefined, t91344->a, uint32_t(t91344->n)); keep(t91344); t91344r; });
} else {
if (!truthy(tips_46326)) {
(void)({ const Value t91346[] = {(equal(ph_46323, Value(0.0)) ? glue({TX(5036), ({ const Value t91347 = G.U_21; ({ const Value t91348[] = {TX(5037), get(t_46321, NM(2465), SITE(58968))}; invoke(t91347, NM(78), SITE(58969), t91348, uint32_t(2)); }); })}) : ((equal(ph_46323, Value(3.0)) && less(get(t_46321, NM(1126), SITE(58970)), Value(0.8), 0)) ? TX(5038) : TX(2))), (equal(ph_46323, Value(3.0)) ? TX(5039) : TX(2))}; call(G.say4_7562, undefined, t91346, uint32_t(2)); });
} else {
if (truthy(({ const Value t91354 = ({ const Value t91353 = ({ const bool t91352 = equal(ph_46323, Value(0.0)); !t91352 ? Value(t91352) : ({ Value t91350; t91350 = ({ const Value t91351 = get(G.venue_6331, NM(586), SITE(58971)); if (t91351.none()) goto L91349; get(t91351, NM(1067), SITE(58972)); }); L91349: t91350; }); }); !truthy(t91353) ? t91353 : Value(less(get(t_46321, NM(1819), SITE(58973)), Value((-1.0)), 1)); }); !truthy(t91354) ? t91354 : Value(less(get(t_46321, NM(1907), SITE(58974)), Value(1.0), 0)); }))) {
(void)({ const Value t91355[] = {TX(5040), TX(5039)}; call(G.say4_7562, undefined, t91355, uint32_t(2)); });
} else {
if (equal(ph_46323, Value(0.0))) {
{
Value w_46345 = ({ const Value t91356[] = {t_46321}; call(G.warmth_6079, undefined, t91356, uint32_t(1)); }); Value T5_46346 = glue({TX(5036), ({ const Value t91357 = G.U_21; ({ const Value t91358[] = {TX(5037), get(t_46321, NM(2465), SITE(58975))}; invoke(t91357, NM(78), SITE(58976), t91358, uint32_t(2)); }); })});
(void)({ const Value t91359[] = {(truthy(({ const bool t91363 = less(w_46345, Value(0.0), 0); !t91363 ? Value(t91363) : call(G.weak_6182, undefined, nullptr, uint32_t(0)); })) ? glue({T5_46346, TX(5041)}) : (less(w_46345, Value(0.0), 0) ? glue({T5_46346, TX(5042), ({ const Value t91360 = G.U_21; ({ const Value t91361[] = {TX(5037), Value(std::ceil(num(({ const Value t91362 = get(t_46321, NM(2466), SITE(58977)); !t91362.none() ? t91362 : Value(78.0); }))))}; invoke(t91360, NM(78), SITE(58978), t91361, uint32_t(2)); }); }), TX(5043)}) : (less(w_46345, Value(0.0), 1) ? glue({T5_46346, TX(5044)}) : glue({T5_46346, TX(5045)})))), (truthy(w_46345) ? TX(2) : TX(2858))}; call(G.say4_7562, undefined, t91359, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t91366 = equal(ph_46323, Value(1.0)); !t91366 ? Value(t91366) : ({ const Value t91364 = G.runs4_6338; ({ const Value t91365[] = {t_46321}; invoke(t91364, NM(1552), SITE(58979), t91365, uint32_t(1)); }); }); }))) {
(void)({ const Value t91367[] = {({ const Value t91368 = G.runs4_6338; ({ const Value t91369[] = {t_46321}; invoke(t91368, NM(1552), SITE(58980), t91369, uint32_t(1)); }); }), TX(5039)}; call(G.say4_7562, undefined, t91367, uint32_t(2)); });
} else {
if ((equal(ph_46323, Value(1.0)) && less(get(t_46321, NM(72), SITE(58981)), Value(0.8), 1))) {
(void)({ const Value t91370[] = {((equal(get(t_46321, NM(38), SITE(58983)), Value(0.0)) && !truthy(get(t_46321, NM(2456), SITE(58984)))) ? TX(5046) : (less(get(G.S36_6039, NM(666), SITE(58982)), Value(0.05), 1) ? TX(5047) : TX(5048))), TX(5039)}; call(G.say4_7562, undefined, t91370, uint32_t(2)); });
} else {
if (equal(ph_46323, Value(1.0))) {
(void)({ const Value t91371[] = {(truthy(get(G.S36_6039, NM(1802), SITE(58985))) ? TX(5049) : TX(5050))}; call(G.say4_7562, undefined, t91371, uint32_t(1)); });
} else {
if (equal(ph_46323, Value(2.0))) {
(void)({ const Value t91372[] = {((equal(get(t_46321, NM(38), SITE(58986)), Value(0.0)) && !truthy(get(t_46321, NM(2456), SITE(58987)))) ? TX(5046) : TX(2))}; call(G.say4_7562, undefined, t91372, uint32_t(1)); });
} else {
if (equal(ph_46323, Value(3.0))) {
(void)({ const Value t91373[] = {((ch2_46332 && equal(get(t_46321, NM(1837), SITE(59001)), Value(0.0))) ? (({ Value t91376 = get(t_46321, NM(1907), SITE(58993)); less(t91376, get(get(get(G.S36_6039, NM(1072), SITE(58994)), NM(1471), SITE(58995)), NM(2459), SITE(58996)), 1); }) ? glue({TX(5051), ({ const Value t91374 = G.U_21; ({ const Value t91375[] = {get(get(get(G.S36_6039, NM(1072), SITE(58988)), NM(1471), SITE(58989)), NM(2459), SITE(58990))}; invoke(t91374, NM(188), SITE(58991), t91375, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(58992)), TX(5052)}) : TX(5053)) : (less(get(t_46321, NM(2149), SITE(59000)), Value(0.0), 1) ? TX(5054) : ((less(get(t_46321, NM(1119), SITE(58998)), Value(0.4), 1) && !truthy(get(t_46321, NM(1724), SITE(58999)))) ? TX(5055) : (less(get(t_46321, NM(1126), SITE(58997)), Value(0.8), 0) ? TX(5038) : TX(2))))), ((less(get(t_46321, NM(1119), SITE(59002)), Value(0.4), 1) || less(get(t_46321, NM(1126), SITE(59003)), Value(0.8), 0)) ? TX(5039) : TX(2))}; call(G.say4_7562, undefined, t91373, uint32_t(2)); });
} else {
if (less(ph_46323, Value(4.0), 3)) {
(void)({ const Value t91377[] = {TX(2)}; call(G.say4_7562, undefined, t91377, uint32_t(1)); });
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
}
}
}
}
}
}
if ((equal(ph_46323, Value(0.0)) && !idle5_46329)) {
(void)({ const Value t91378 = G.pa_6021; ({ const Value t91379[] = {TX(69), TX(5056), TX(3406), (less(get(t_46321, NM(2392), SITE(59004)), Value(45.0), 0) ? TX(5057) : TX(5058))}; invoke(t91378, NM(1941), SITE(59005), t91379, uint32_t(4)); }); });
}
if ((((equal(ph_46323, Value(2.0)) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59006)), NM(706), SITE(59007)))) && less(get(t_46321, NM(1819), SITE(59008)), Value(1.0), 1)) && less(get(t_46321, NM(1819), SITE(59009)), Value(25.0), 0))) {
{
if (less(get(t_46321, NM(2072), SITE(59010)), Value(0.6), 1)) {
{
(void)({ const double t91380 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59011)), NM(706), Value(t91380), SITE(59012)); t91380; });
(void)({ const Value t91381 = G.pa_6021; ({ const Value t91382[] = {Value(0.0), TX(5059)}; invoke(t91381, NM(1108), SITE(59013), t91382, uint32_t(2)); }); });
}
} else {
if ((({ Value t91383 = get(t_46321, NM(0), SITE(59014)); less(t91383, Value((num(get(get(G.S36_6039, NM(1072), SITE(59015)), NM(1941), SITE(59016))) * 1.25)), 0); }) && less(get(t_46321, NM(722), SITE(59017)), Value(0.5), 1))) {
{
(void)({ const double t91384 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59018)), NM(706), Value(t91384), SITE(59019)); t91384; });
(void)({ const Value t91385 = G.pa_6021; ({ const Value t91386[] = {Value(0.0), TX(5060)}; invoke(t91385, NM(1108), SITE(59020), t91386, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_46323, Value(0.0)) && !idle5_46329) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59021)), NM(468), SITE(59022)))) && ({ Value t91387 = get(t_46321, NM(2447), SITE(59023)); less(t91387, call(G.lasts_6049, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t91388 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59024)), NM(468), Value(t91388), SITE(59025)); t91388; });
(void)({ const Value t91389[] = {glue({TX(5061), ({ const Value t91390 = G.U_21; ({ const Value t91391[] = {TX(5062), get(t_46321, NM(2447), SITE(59026)), Value(1.0)}; invoke(t91390, NM(78), SITE(59027), t91391, uint32_t(3)); }); })}), TX(5039), Value(4000.0)}; call(G.say4_7562, undefined, t91389, uint32_t(3)); });
}
}
if ((((((equal(ph_46323, Value(0.0)) && !idle5_46329) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59028)), NM(1530), SITE(59029)))) && less(get(G.S36_6039, NM(666), SITE(59030)), Value(0.3), 1)) && less(get(t_46321, NM(1819), SITE(59031)), Value((-3.0)), 1)) && less(get(t_46321, NM(1907), SITE(59032)), Value(0.3), 1))) {
{
(void)({ const double t91392 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59033)), NM(1530), Value(t91392), SITE(59034)); t91392; });
(void)({ const Value t91393 = G.pa_6021; ({ const Value t91394[] = {Value(0.0), TX(5063)}; invoke(t91393, NM(1108), SITE(59035), t91394, uint32_t(2)); }); });
}
}
(void)({ const Value t91395[] = {t_46321}; call(G.rein_6088, undefined, t91395, uint32_t(1)); });
(void)({ const Value t91396[] = {t_46321}; call(G.reach7_6192, undefined, t91396, uint32_t(1)); });
if (less(ph_46323, Value(1.0), 3)) {
(void)f6442(t_46321);
} else {
{
(void)({ Value t91399 = get(G.HUD_66, NM(362), SITE(59038)); ({ const Value t91398 = ({ const Value t91397 = TX(2); set(get(G.HUD_66, NM(362), SITE(59036)), NM(330), t91397, SITE(59037)); t91397; }); set(t91399, NM(154), t91398, SITE(59039)); t91398; }); });
(void)({ const Value t91400[] = {call(G.rivalData_6071, undefined, nullptr, uint32_t(0))}; call(G.beside5_6368, undefined, t91400, uint32_t(1)); });
}
}
bool over23_46344 = (((less(ph_46323, Value(1.0), 3) && less(ph_46323, Value(4.0), 0)) && less(get(t_46321, NM(1907), SITE(59040)), Value(1.0), 0)) && ((dead2_46328 || less(get(t_46321, NM(1924), SITE(59041)), Value(0.0), 2)) || less(get(t_46321, NM(2447), SITE(59042)), Value(0.0), 2)));
if (((equal(ph_46323, Value(3.0)) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59043)), NM(2467), SITE(59044)))) && !truthy(get(get(G.S36_6039, NM(362), SITE(59045)), NM(355), SITE(59046))))) {
{
double left_46347 = ({ Value t91402 = ({ Value t91401 = get(get(get(G.S36_6039, NM(1072), SITE(59047)), NM(1471), SITE(59048)), NM(1763), SITE(59049)); add(t91401, get(get(get(G.S36_6039, NM(1072), SITE(59050)), NM(1471), SITE(59051)), NM(1940), SITE(59052))); }); (num(t91402) - num(get(t_46321, NM(1819), SITE(59053)))); }); double v_46348 = (num(get(t_46321, NM(1907), SITE(59054))) / 3.6);
if ((((((v_46348 * v_46348) / 2.0) / Jmax(1.0, left_46347)) > ((less(get(get(get(G.S36_6039, NM(1072), SITE(59055)), NM(1471), SITE(59056)), NM(2468), SITE(59057)), Value(1.0), 0) && !equal(get(t_46321, NM(1837), SITE(59058)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_46321, NM(1907), SITE(59059)), Value(60.0), 1))) {
{
(void)({ const double t91403 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59060)), NM(2467), Value(t91403), SITE(59061)); t91403; });
(void)({ const Value t91404 = G.pa_6021; ({ const Value t91405[] = {Value(0.0), TX(4155)}; invoke(t91404, NM(1108), SITE(59062), t91405, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t91407 = ({ const bool t91406 = equal(ph_46323, Value(2.0)); !t91406 ? Value(t91406) : get(G.S36_6039, NM(2411), SITE(59063)); }); !truthy(t91407) ? t91407 : Value(!looseEqual(get(get(G.S36_6039, NM(362), SITE(59064)), NM(330), SITE(59065)), null)); }))) {
{
double q2_46349 = ({ Value t91408 = get(t_46321, NM(1819), SITE(59066)); (num(t91408) / num(get(get(get(G.S36_6039, NM(1072), SITE(59067)), NM(1471), SITE(59068)), NM(1763), SITE(59069)))); });
Value d0_46350 = get(get(G.S36_6039, NM(362), SITE(59070)), NM(330), SITE(59071)); double side7_46351 = ((std::fabs(num(d0_46350)) < 0.04) ? 0.0 : (less(d0_46350, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t91409 = side7_46351; !truthy(t91409) ? Value(t91409) : Value(less(get(t_46321, NM(1819), SITE(59072)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t91410 = get(get(G.S36_6039, NM(2409), SITE(59073)), NM(115), SITE(59074)); !truthy(t91410) ? t91410 : Value(!equal(get(get(G.S36_6039, NM(2409), SITE(59075)), NM(115), SITE(59076)), Value(side7_46351))); }))) {
(void)({ const Value t91411 = G.pa_6021; ({ const Value t91412[] = {Value(0.0), ((side7_46351 > 0.0) ? TX(5064) : TX(3413))}; invoke(t91411, NM(1108), SITE(59077), t91412, uint32_t(2)); }); });
}
(void)({ const double t91413 = side7_46351; set(get(G.S36_6039, NM(2409), SITE(59078)), NM(115), Value(t91413), SITE(59079)); t91413; });
}
}
if (((q2_46349 > 0.8) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59080)), NM(34), SITE(59081))))) {
{
(void)({ const double t91414 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59082)), NM(34), Value(t91414), SITE(59083)); t91414; });
(void)({ const Value t91415 = G.pa_6021; ({ const Value t91416[] = {Value(0.0), TX(5065)}; invoke(t91415, NM(1108), SITE(59084), t91416, uint32_t(2)); }); });
}
}
if (((q2_46349 > 0.5) && !truthy(get(get(G.S36_6039, NM(2409), SITE(59085)), NM(371), SITE(59086))))) {
{
(void)({ const double t91417 = 1.0; set(get(G.S36_6039, NM(2409), SITE(59087)), NM(371), Value(t91417), SITE(59088)); t91417; });
Value d_46352 = get(get(G.S36_6039, NM(362), SITE(59089)), NM(330), SITE(59090));
(void)({ const Value t91418 = G.pa_6021; ({ const Value t91419[] = {Value(0.0), ((std::fabs(num(d_46352)) < 0.08) ? TX(5066) : (less(d_46352, Value(0.0), 0) ? TX(4932) : TX(4993)))}; invoke(t91418, NM(1108), SITE(59091), t91419, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_46323, Value(4.0), 3) || over23_46344) && !truthy(get(get(G.S36_6039, NM(362), SITE(59092)), NM(355), SITE(59093))))) {
{
(void)({ const Value t91421 = get(G.S36_6039, NM(362), SITE(59096)); Value t91420 = get(t91421, NM(1001), SITE(59094)); if (!truthy(t91420)) { t91420 = ({ const Value t91422 = global(NM(576), SITE(59097)); invoke(t91422, NM(577), SITE(59098), nullptr, uint32_t(0)); }); set(t91421, NM(1001), t91420, SITE(59095)); } t91420; });
double w_46353 = ({ Value t91424 = ({ const Value t91423 = global(NM(576), SITE(59099)); invoke(t91423, NM(577), SITE(59100), nullptr, uint32_t(0)); }); (num(t91424) - num(get(get(G.S36_6039, NM(362), SITE(59101)), NM(1001), SITE(59102)))); });
if ((w_46353 > (over23_46344 ? 3000.0 : 850.0))) {
(void)f6396(t_46321);
}
}
}
if (truthy(({ const Value t91429 = ({ const Value t91426 = get(get(G.S36_6039, NM(362), SITE(59103)), NM(355), SITE(59104)); !truthy(t91426) ? t91426 : Value(({ Value t91425 = get(get(G.S36_6039, NM(362), SITE(59105)), NM(1730), SITE(59106)); equal(t91425, ({ 0.0; undefined; })); })); }); !truthy(t91429) ? t91429 : Value((({ Value t91428 = ({ const Value t91427 = global(NM(576), SITE(59107)); invoke(t91427, NM(577), SITE(59108), nullptr, uint32_t(0)); }); (num(t91428) - num(get(get(G.S36_6039, NM(362), SITE(59109)), NM(1001), SITE(59110)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_6031, NM(2067), SITE(59111)), NM(2469), SITE(59112)))) {
(void)f6395(true);
} else {
if (truthy(({ const bool t91433 = (({ Value t91431 = ({ const Value t91430 = global(NM(576), SITE(59113)); invoke(t91430, NM(577), SITE(59114), nullptr, uint32_t(0)); }); (num(t91431) - num(get(get(G.S36_6039, NM(362), SITE(59115)), NM(1001), SITE(59116)))); }) > 3500.0); !t91433 ? Value(t91433) : get(({ const Value t91432[] = {TX(4830)}; call(G.__6012, undefined, t91432, uint32_t(1)); }), NM(1093), SITE(59117)); }))) {
(void)({ const bool t91435 = false; set(({ const Value t91434[] = {TX(4830)}; call(G.__6012, undefined, t91434, uint32_t(1)); }), NM(1093), Value(t91435), SITE(59118)); t91435; });
}
}
}
}
}
} else {
(void)f6443(t_46321);
}
{
bool o_46354 = (equal(get(G.S36_6039, NM(1158), SITE(59119)), TX(2859)) && !!truthy(get(G.tour_6330, NM(581), SITE(59120))));
if (!(o_46354 == G.shut2_6054)) {
{
(void)(G.shut2_6054 = o_46354);
(void)({ const Value t91436 = get(G.body2_6013, NM(18), SITE(59121)); ({ const Value t91437[] = {TX(71), Value(o_46354)}; invoke(t91436, NM(19), SITE(59122), t91437, uint32_t(2)); }); });
if (!o_46354) {
{
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6334)) {
(void)({ const Value t91438 = G.host3_6020; ({ const Value t91439[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t91438, NM(2387), SITE(59123), t91439, uint32_t(2)); }); });
}
(void)(G.inD_6334 = Value(false));
}
}
}
}
if (truthy(({ const Value t91442 = ({ const bool t91440 = equal(get(G.S36_6039, NM(1158), SITE(59124)), TX(2859)); !t91440 ? Value(t91440) : get(G.tour_6330, NM(150), SITE(59125)); }); !truthy(t91442) ? t91442 : Value(({ Value t91441 = G.parkedIn_6149; !equal(t91441, get(G.tour_6330, NM(150), SITE(59126))); })); }))) {
{
bool first3_46355 = !truthy(G.parkedIn_6149);
(void)(G.parkedIn_6149 = get(G.tour_6330, NM(150), SITE(59127)));
(void)({ const Value t91443[] = {Value(!first3_46355)}; call(G.parkIt_6150, undefined, t91443, uint32_t(1)); });
}
}
if (!o_46354) {
(void)({ const Value t91444[] = {t_46321}; call(G.unpark_6152, undefined, t91444, uint32_t(1)); });
}
}
(void)({ const Value t91445[] = {({ const Value t91446 = global(NM(576), SITE(59128)); invoke(t91446, NM(577), SITE(59129), nullptr, uint32_t(0)); })}; call(G.parks_6148, undefined, t91445, uint32_t(1)); });
(void)({ const Value t91447[] = {({ const Value t91448 = global(NM(576), SITE(59130)); invoke(t91448, NM(577), SITE(59131), nullptr, uint32_t(0)); })}; call(G.quickly_6326, undefined, t91447, uint32_t(1)); });
Value place9_46334 = ({ const bool t91450 = equal(get(G.S36_6039, NM(1158), SITE(59132)), TX(2859)); !t91450 ? Value(t91450) : ({ const Value t91449 = get(G.tour_6330, NM(581), SITE(59133)); truthy(t91449) ? t91449 : get(G.tour_6330, NM(2449), SITE(59134)); }); }); Value tw_46335 = (truthy(({ const bool t91454 = equal(get(G.S36_6039, NM(1158), SITE(59136)), TX(2859)); !t91454 ? Value(t91454) : ({ const Value t91453 = place9_46334; truthy(t91453) ? t91453 : Value(((!idle5_46329 && !dead2_46328) && less(get(t_46321, NM(1924), SITE(59137)), Value(0.0), 1))); }); })) ? ({ const Value t91451 = G.tour_6330; ({ const Value t91452[] = {t_46321}; invoke(t91451, NM(1552), SITE(59135), t91452, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_6039, NM(1158), SITE(59138)), TX(2859))) {
{
Value fs_46356 = get(get(G.tour_6330, NM(468), SITE(59139)), NM(550), SITE(59140)); bool rs_46357 = ((equal(({ Value t91456; t91456 = ({ const Value t91457 = get(get(G.tour_6330, NM(468), SITE(59141)), NM(552), SITE(59142)); if (t91457.none()) goto L91455; get(t91457, NM(57), SITE(59143)); }); L91455: t91456; }), TX(42)) && !equal(fs_46356, TX(237))) && less(get(t_46321, NM(2447), SITE(59144)), Value(0.0), 1)); Value w_46358 = (truthy(get(G.tour_6330, NM(581), SITE(59146))) ? TX(5067) : (truthy(get(G.tour_6330, NM(2449), SITE(59145))) ? TX(3721) : (rs_46357 ? TX(5068) : TX(4959)))); Value f3_46359 = ({ const Value t91458[] = {TX(4958)}; call(G.__6012, undefined, t91458, uint32_t(1)); });
(void)f26(f3_46359, w_46358, undefined);
Value on13_46360 = ({ const bool t91461 = (!!truthy(get(G.tour_6330, NM(1032), SITE(59147))) && !truthy(get(get(G.tour_6330, NM(1032), SITE(59148)), NM(458), SITE(59149)))); !t91461 ? Value(t91461) : ({ const Value t91460 = ({ const Value t91459 = get(get(G.tour_6330, NM(1032), SITE(59150)), NM(391), SITE(59151)); truthy(t91459) ? t91459 : Value(equal(get(get(G.tour_6330, NM(1032), SITE(59152)), NM(526), SITE(59153)), (rs_46357 ? TX(42) : TX(41)))); }); truthy(t91460) ? t91460 : Value((!!truthy(get(get(G.tour_6330, NM(1032), SITE(59154)), NM(526), SITE(59155))) && equal(fs_46356, TX(237)))); }); });
if (!equal(({ const Value t91462 = get(f3_46359, NM(18), SITE(59156)); ({ const Value t91463[] = {TX(5069)}; invoke(t91462, NM(2414), SITE(59157), t91463, uint32_t(1)); }); }), on13_46360)) {
{
(void)({ const Value t91464 = get(f3_46359, NM(18), SITE(59158)); ({ const Value t91465[] = {TX(5069), on13_46360}; invoke(t91464, NM(19), SITE(59159), t91465, uint32_t(2)); }); });
(void)({ const Value t91466 = f3_46359; ({ const Value t91467[] = {TX(4927), on13_46360}; invoke(t91466, NM(81), SITE(59160), t91467, uint32_t(2)); }); });
}
}
(void)({ const Value t91468 = get(f3_46359, NM(18), SITE(59161)); ({ const Value t91469[] = {TX(4898), ({ const Value t91473 = ({ const Value t91472 = ({ const Value t91470 = listed({TX(239), TX(27), TX(238), TX(50), TX(2820), TX(979), TX(42)}); ({ const Value t91471[] = {fs_46356}; invoke(t91470, NM(306), SITE(59162), t91471, uint32_t(1)); }); }); truthy(t91472) ? t91472 : Value(!!truthy(get(G.tour_6330, NM(581), SITE(59163)))); }); truthy(t91473) ? t91473 : Value(less(get(t_46321, NM(2447), SITE(59164)), Value(0.0), 2)); })}; invoke(t91468, NM(19), SITE(59165), t91469, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_6039, NM(1158), SITE(59166)), TX(2859)) && !idle5_46329) && !dead2_46328) && less(get(t_46321, NM(38), SITE(59167)), Value(0.0), 3)) && less(get(t_46321, NM(1442), SITE(59168)), Value((-1.0)), 0)) && !G.shut2_6054)) {
(void)({ const Value t91474[] = {TX(5070), TX(5039)}; call(G.say4_7562, undefined, t91474, uint32_t(2)); });
} else {
if (truthy(({ const Value t91475[] = {t_46321}; call(G.pressed_6374, undefined, t91475, uint32_t(1)); }))) {
(void)({ const Value t91476[] = {TX(5071)}; call(G.say4_7562, undefined, t91476, uint32_t(1)); });
} else {
if (truthy(({ const Value t91477[] = {t_46321}; call(G.idleRev_6375, undefined, t91477, uint32_t(1)); }))) {
(void)({ const Value t91478[] = {(truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? TX(5072) : TX(5073)), TX(5039)}; call(G.say4_7562, undefined, t91478, uint32_t(2)); });
} else {
if (truthy(tw_46335)) {
(void)({ const Value t91479[] = {element(tw_46335, 0.0), element(tw_46335, 1.0)}; call(G.say4_7562, undefined, t91479, uint32_t(2)); });
} else {
if (truthy(({ const Value t91487 = ({ const Value t91486 = ({ const Value t91485 = ({ const Value t91484 = ({ const Value t91483 = ({ const Value t91482 = ({ const Value t91481 = ({ const bool t91480 = st4_46322; !t91480 ? Value(t91480) : G.handOn_6131; }); !truthy(t91481) ? t91481 : Value(!G.pulled_6136); }); !truthy(t91482) ? t91482 : Value(!idle5_46329); }); !truthy(t91483) ? t91483 : Value(!dead2_46328); }); !truthy(t91484) ? t91484 : Value(less(get(G.S36_6039, NM(1943), SITE(59169)), Value(0.2), 1)); }); !truthy(t91485) ? t91485 : Value(!equal(get(t_46321, NM(38), SITE(59170)), Value(0.0))); }); !truthy(t91486) ? t91486 : Value(less(get(t_46321, NM(1907), SITE(59171)), Value(2.0), 0)); }); !truthy(t91487) ? t91487 : Value(!less(get(t_46321, NM(290), SITE(59172)), Value(0.2), 1)); }))) {
(void)({ const Value t91488[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5074)}), TX(5039)}; call(G.say4_7562, undefined, t91488, uint32_t(2)); });
} else {
if (!st4_46322) {
(void)({ const Value t91489[] = {(equal(get(G.host3_6020, NM(2194), SITE(59192)), TX(5084)) ? TX(5075) : (less(get(t_46321, NM(1917), SITE(59191)), Value(0.0), 2) ? add(TX(5076), fixIt_46333) : (less(get(t_46321, NM(1924), SITE(59190)), Value(0.0), 2) ? add(TX(5077), fixIt_46333) : (truthy(get(get(G.S36_6039, NM(1072), SITE(59188)), NM(684), SITE(59189))) ? TX(2) : (idle5_46329 ? ({ const Value t91490[] = {t_46321}; call(G.wake4_6378, undefined, t91490, uint32_t(1)); }) : (truthy(({ const Value t91506 = ({ const Value t91504 = ({ const Value t91503 = G.handOn_6131; !truthy(t91503) ? t91503 : Value(((equal(get(G.S36_6039, NM(1158), SITE(59185)), TX(2859)) && G.handSelf_6134) || !G.pulled_6136)); }); !truthy(t91504) ? t91504 : Value(less(get(t_46321, NM(1907), SITE(59186)), Value(1.0), 0)); }); !truthy(t91506) ? t91506 : ({ const bool t91505 = (!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) || !equal(get(t_46321, NM(38), SITE(59187)), Value(0.0))); t91505 ? Value(t91505) : call(G.auto2_6199, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5078)}) : (truthy(get(G.S36_6039, NM(1812), SITE(59173))) ? TX(5079) : glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(5080)}))) : (truthy(({ const Value t91502 = ({ const Value t91500 = tips_46326; !truthy(t91500) ? t91500 : Value(less(get(t_46321, NM(2392), SITE(59182)), Value(45.0), 0)); }); !truthy(t91502) ? t91502 : Value(({ Value t91501 = get(t_46321, NM(0), SITE(59183)); less(t91501, Value((num(get(t_46321, NM(1922), SITE(59184))) * 0.6)), 1); })); })) ? TX(5081) : (truthy(({ const Value t91499 = ({ const Value t91498 = ({ const Value t91497 = ({ const Value t91496 = tips_46326; !truthy(t91496) ? t91496 : Value(equal(get(t_46321, NM(38), SITE(59179)), Value(0.0))); }); !truthy(t91497) ? t91497 : get(t_46321, NM(2391), SITE(59180)); }); !truthy(t91498) ? t91498 : Value(!equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t91499) ? t91499 : Value(less(get(t_46321, NM(1907), SITE(59181)), Value(2.0), 0)); })) ? TX(5082) : (truthy(({ const Value t91495 = ({ const Value t91494 = ({ const Value t91493 = ({ const Value t91492 = ({ const Value t91491 = tips_46326; !truthy(t91491) ? t91491 : Value(equal(get(t_46321, NM(38), SITE(59174)), Value(0.0))); }); !truthy(t91492) ? t91492 : get(t_46321, NM(2391), SITE(59175)); }); !truthy(t91493) ? t91493 : Value(less(get(t_46321, NM(1907), SITE(59176)), Value(2.0), 0)); }); !truthy(t91494) ? t91494 : Value(equal(get(G.S36_6039, NM(1158), SITE(59177)), TX(2273))); }); !truthy(t91495) ? t91495 : Value(!truthy(get(G.S36_6039, NM(2393), SITE(59178)))); })) ? TX(5083) : TX(2)))))))))), ((less(get(t_46321, NM(1917), SITE(59193)), Value(0.0), 2) || less(get(t_46321, NM(1924), SITE(59194)), Value(0.0), 2)) ? TX(2826) : TX(2))}; call(G.say4_7562, undefined, t91489, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// slim 690
Value w6556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92578[] = {Value((num(global(NM(9), SITE(60316))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92578, uint32_t(3)); });
}
// function 1131
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const double far7_46993 = num(c.fn->held_()[0]); const double L3_46988 = num(c.fn->held_()[1]); const Value w_46972 = c.fn->held_()[2]; const Value cw_46981 = c.fn->held_()[3]; const double n3_46987 = num(c.fn->held_()[4]); const double up6_46971 = num(c.fn->held_()[5]); const double h4_46973 = num(c.fn->held_()[6]); const double side7_46989 = num(c.fn->held_()[7]); const double y02_46994 = num(c.fn->held_()[8]); const double ch2_46991 = num(c.fn->held_()[9]);  Value i_47003 = c[0]; 
return (truthy(({ const double t93364 = far7_46993; !truthy(t93364) ? Value(t93364) : Value(less(i_47003, Value(L3_46988), 3)); })) ? listed({Value((far7_46993 + (({ double t93361 = (num(i_47003) - L3_46988); (t93361 * ((num(w_46972) - far7_46993) - num(cw_46981))); }) / Jmax(1.0, ((n3_46987 - L3_46988) - 1.0))))), Value(({ double t93363 = (((up6_46971 + h4_46973) - 104.0) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))); (t93363 + (truthy(({ const Value t93362 = call(G.keys_71, undefined, nullptr, uint32_t(0)); !truthy(t93362) ? t93362 : call(G.lens_69, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_47003, Value(L3_46988), 0) ? 0.0 : side7_46989)), Value((y02_46994 + (num((less(i_47003, Value(L3_46988), 0) ? i_47003 : Value((num(i_47003) - L3_46988)))) * ch2_46991)))}));
}
// function 2158
Value w6738(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47592 = c.fn->held_()[0]; const Value N8_47597 = c.fn->held_()[1];  Value f3_47601 = c[0]; Value i_47602 = c[1]; 
return ({ const Value t94807 = p_47592; ({ const Value t94808[] = {element(element(get(self, NM(1191), SITE(61969)), i_47602), 0.0), element(element(get(self, NM(1191), SITE(61970)), i_47602), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_47601, N8_47597}; invoke(t94807, NM(2588), SITE(61971), t94808, uint32_t(7)); }); });
}
// max 2181
Value w6739(const Call& c) { (void)c;     Value r_47606 = c[0]; 
return Value((std::ceil(((num(r_47606) * 1.05) / 1000.0)) * 1000.0));
}
// live 3290
Value w6836(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_48306 = c[0]; Value S37_48307 = c[1]; Value D10_48308 = c[2]; Value v_48309 = c[3]; 
Value t_48310 = get(v_48309, NM(153), SITE(62951)); Value N8_48311 = TX(5805); Value hub2_48312 = TX(5279);
(void)({ const Value t96508 = listed({({ const Value t96505[] = {t_48310, D10_48308}; call(fuel2_47198, undefined, t96505, uint32_t(2)); }), ({ const Value t96506[] = {t_48310}; call(water5_47197, undefined, t96506, uint32_t(1)); }), ({ const Value t96507[] = {t_48310}; call(oilP2_47195, undefined, t96507, uint32_t(1)); })}); ({ const Value t96509[] = {Value(function(w6837, "", 2, {p_48306, clk2_47192, clamp54_47194, N8_48311, hub2_48312, self}, 2))}; invoke(t96508, NM(21), SITE(62952), t96509, uint32_t(1)); }); });
(void)({ const Value t96513 = listed({listed({TX(5569), ({ const Value t96511 = get(v_48309, NM(132), SITE(62953)); !truthy(t96511) ? t96511 : Value((!truthy(get(t_48310, NM(2391), SITE(62954))) || less(({ const Value t96510 = get(t_48310, NM(2541), SITE(62955)); truthy(t96510) ? t96510 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5293), ({ const Value t96512 = get(v_48309, NM(132), SITE(62956)); !truthy(t96512) ? t96512 : Value(!!truthy(get(t_48310, NM(2542), SITE(62957)))); })}), listed({TX(5569), Value(!!truthy(get(t_48310, NM(681), SITE(62958))))})}); ({ const Value t96514[] = {Value(function(w6838, "", 2, {p_48306}, 2))}; invoke(t96513, NM(21), SITE(62959), t96514, uint32_t(1)); }); });
(void)f6680(p_48306, get(v_48309, NM(1045), SITE(62960)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96515 = p_48306; ({ const Value t96516[] = {get(v_48309, NM(38), SITE(62961)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t96517 = v_48309; ({ const Value t96518[] = {TX(5801), TX(5580)}; invoke(t96517, NM(269), SITE(62962), t96518, uint32_t(2)); }); }), ({ Obj* t96519 = object(2); copyInto(t96519, SANS3_47206); t96519->put(NM(2433), Value(14.0)); Value{t96519}; })}; invoke(t96515, NM(2582), SITE(62963), t96516, uint32_t(6)); }); });
for (Walk t96520(listed({listed({Value((-60.0)), ({ const Value t96522 = p_48306; ({ const Value t96523[] = {S37_48307, get(v_48309, NM(0), SITE(62964))}; invoke(t96522, NM(1425), SITE(62965), t96523, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t96524[] = {Value(((-140.0) + (280.0 * num(f6685(v_48309, f6681(D10_48308, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96524, uint32_t(1)); })})})); t96520.next();) { const Value t96521 = listOf(t96520.now()); Value X_48320 = element(t96521, 0.0); Value w_48321 = element(t96521, 1.0);
{
(void)({ const Value t96525 = p_48306; ({ const Value t96526[] = {X_48320, Value(8.0), w_48321, TX(5302), Value(50.0), Value(3.0), N8_48311, Value(15.0)}; invoke(t96525, NM(681), SITE(62966), t96526, uint32_t(8)); }); });
(void)({ const Value t96527 = p_48306; ({ const Value t96528[] = {X_48320, Value(8.0), Value(11.0), hub2_48312}; invoke(t96527, NM(262), SITE(62967), t96528, uint32_t(4)); }); });
(void)({ const Value t96529 = p_48306; ({ const Value t96530[] = {X_48320, Value(8.0), Value(11.0), Value(0.9), TX(5694)}; invoke(t96529, NM(48), SITE(62968), t96530, uint32_t(5)); }); });
}
}
return undefined;
}
// bodyOf 3583
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value i_48504 = c[0]; 
return (truthy(({ const bool t96955 = less(i_48504, Value((-10.0)), 0); !t96955 ? Value(t96955) : element(G.ROWS_118, i_48504); })) ? element(element(G.ROWS_118, i_48504), 0.0) : i_48504);
}
// shape11 4614
Value f6921(Value x_48857, Value kind3_48851, Value T5_48858, double h4_48859, Value L3_48852, Value w_48853, Value o_48856) { 
(void)({ const Value t97483 = x_48857; invoke(t97483, NM(180), SITE(63576), nullptr, uint32_t(0)); });
if (equal(kind3_48851, TX(5273))) {
{
(void)({ const Value t97484 = x_48857; ({ const Value t97485[] = {Value((-num(T5_48858))), Value(((-h4_48859) * 1.15))}; invoke(t97484, NM(187), SITE(63577), t97485, uint32_t(2)); }); });
(void)({ const Value t97486 = x_48857; ({ const Value t97487[] = {L3_48852, Value((-0.5))}; invoke(t97486, NM(186), SITE(63578), t97487, uint32_t(2)); }); });
(void)({ const Value t97488 = x_48857; ({ const Value t97489[] = {L3_48852, Value(0.5)}; invoke(t97488, NM(186), SITE(63579), t97489, uint32_t(2)); }); });
(void)({ const Value t97490 = x_48857; ({ const Value t97491[] = {Value((-num(T5_48858))), Value((h4_48859 * 1.15))}; invoke(t97490, NM(186), SITE(63580), t97491, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(5302))) {
{
(void)({ const Value t97492 = x_48857; ({ const Value t97493[] = {Value((-num(T5_48858))), Value((-h4_48859))}; invoke(t97492, NM(187), SITE(63581), t97493, uint32_t(2)); }); });
(void)({ const Value t97494 = x_48857; ({ const Value t97495[] = {Value((num(L3_48852) - num(w_48853))), Value((-h4_48859))}; invoke(t97494, NM(186), SITE(63582), t97495, uint32_t(2)); }); });
(void)({ const Value t97496 = x_48857; ({ const Value t97497[] = {L3_48852, Value(0.0)}; invoke(t97496, NM(186), SITE(63583), t97497, uint32_t(2)); }); });
(void)({ const Value t97498 = x_48857; ({ const Value t97499[] = {Value((num(L3_48852) - num(w_48853))), Value(h4_48859)}; invoke(t97498, NM(186), SITE(63584), t97499, uint32_t(2)); }); });
(void)({ const Value t97500 = x_48857; ({ const Value t97501[] = {Value((-num(T5_48858))), Value(h4_48859)}; invoke(t97500, NM(186), SITE(63585), t97501, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(1266))) {
{
(void)({ const Value t97502 = x_48857; ({ const Value t97503[] = {Value((-num(T5_48858))), Value((-h4_48859)), add(L3_48852, T5_48858), w_48853}; invoke(t97502, NM(245), SITE(63586), t97503, uint32_t(4)); }); });
}
} else {
if (equal(kind3_48851, TX(5349))) {
{
(void)({ const Value t97504 = x_48857; ({ const Value t97505[] = {Value((-num(T5_48858))), Value((-h4_48859))}; invoke(t97504, NM(187), SITE(63587), t97505, uint32_t(2)); }); });
(void)({ const Value t97506 = x_48857; ({ const Value t97507[] = {Value(((-num(T5_48858)) * 0.5)), Value(((-h4_48859) * 0.4))}; invoke(t97506, NM(186), SITE(63588), t97507, uint32_t(2)); }); });
(void)({ const Value t97508 = x_48857; ({ const Value t97509[] = {Value((num(L3_48852) * 0.56)), Value(((-h4_48859) * 0.4))}; invoke(t97508, NM(186), SITE(63589), t97509, uint32_t(2)); }); });
(void)({ const Value t97510 = x_48857; ({ const Value t97511[] = {Value((num(L3_48852) * 0.66)), Value((-h4_48859))}; invoke(t97510, NM(186), SITE(63590), t97511, uint32_t(2)); }); });
(void)({ const Value t97512 = x_48857; ({ const Value t97513[] = {L3_48852, Value(0.0)}; invoke(t97512, NM(186), SITE(63591), t97513, uint32_t(2)); }); });
(void)({ const Value t97514 = x_48857; ({ const Value t97515[] = {Value((num(L3_48852) * 0.66)), Value(h4_48859)}; invoke(t97514, NM(186), SITE(63592), t97515, uint32_t(2)); }); });
(void)({ const Value t97516 = x_48857; ({ const Value t97517[] = {Value((num(L3_48852) * 0.56)), Value((h4_48859 * 0.4))}; invoke(t97516, NM(186), SITE(63593), t97517, uint32_t(2)); }); });
(void)({ const Value t97518 = x_48857; ({ const Value t97519[] = {Value(((-num(T5_48858)) * 0.5)), Value((h4_48859 * 0.4))}; invoke(t97518, NM(186), SITE(63594), t97519, uint32_t(2)); }); });
(void)({ const Value t97520 = x_48857; ({ const Value t97521[] = {Value((-num(T5_48858))), Value(h4_48859)}; invoke(t97520, NM(186), SITE(63595), t97521, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(5873))) {
{
(void)({ const Value t97522 = x_48857; ({ const Value t97523[] = {Value((-num(T5_48858))), Value(0.0)}; invoke(t97522, NM(187), SITE(63596), t97523, uint32_t(2)); }); });
(void)({ const Value t97524 = x_48857; ({ const Value t97525[] = {Value(0.0), Value(((-h4_48859) * 0.5))}; invoke(t97524, NM(186), SITE(63597), t97525, uint32_t(2)); }); });
(void)({ const Value t97526 = x_48857; ({ const Value t97527[] = {Value((num(L3_48852) * 0.62)), Value(((-h4_48859) * 0.35))}; invoke(t97526, NM(186), SITE(63598), t97527, uint32_t(2)); }); });
(void)({ const Value t97528 = x_48857; ({ const Value t97529[] = {Value((num(L3_48852) * 0.74)), Value(((-h4_48859) * 1.7)), L3_48852, Value(0.0)}; invoke(t97528, NM(243), SITE(63599), t97529, uint32_t(4)); }); });
(void)({ const Value t97530 = x_48857; ({ const Value t97531[] = {Value((num(L3_48852) * 0.74)), Value((h4_48859 * 1.7)), Value((num(L3_48852) * 0.62)), Value((h4_48859 * 0.35))}; invoke(t97530, NM(243), SITE(63600), t97531, uint32_t(4)); }); });
(void)({ const Value t97532 = x_48857; ({ const Value t97533[] = {Value(0.0), Value((h4_48859 * 0.5))}; invoke(t97532, NM(186), SITE(63601), t97533, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(4695))) {
{
Value q2_48861 = ({ const Value t97534 = get(o_48856, NM(131), SITE(63602)); !t97534.none() ? t97534 : Value((num(L3_48852) * 0.6)); });
(void)({ const Value t97535 = x_48857; ({ const Value t97536[] = {q2_48861, Value((-h4_48859))}; invoke(t97535, NM(187), SITE(63603), t97536, uint32_t(2)); }); });
(void)({ const Value t97537 = x_48857; ({ const Value t97538[] = {L3_48852, Value((-0.7))}; invoke(t97537, NM(186), SITE(63604), t97538, uint32_t(2)); }); });
(void)({ const Value t97539 = x_48857; ({ const Value t97540[] = {L3_48852, Value(0.7)}; invoke(t97539, NM(186), SITE(63605), t97540, uint32_t(2)); }); });
(void)({ const Value t97541 = x_48857; ({ const Value t97542[] = {q2_48861, Value(h4_48859)}; invoke(t97541, NM(186), SITE(63606), t97542, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// bright 4768
Value w6934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48958 = c[0]; 
return Value(less(get(({ const Value t97718[] = {c2_48958}; call(G.hue_141, undefined, t97718, uint32_t(1)); }), NM(204), SITE(63735)), Value(0.24), 1));
}
// box 4808
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49005 = c[0]; Value t_49006 = c[1]; Value w_49007 = c[2]; Value h4_49008 = c[3]; Value r_49009 = c[4]; Value c2_49010 = c[5]; Value e_49011 = c[6]; Value ew_49012 = c[7]; 
if (truthy(({ const Value t97781 = get(self, NM(36), SITE(63771)); !truthy(t97781) ? t97781 : ({ const Value t97779 = self; ({ const Value t97780[] = {add(l_49005, Value((num(w_49007) / 2.0))), add(t_49006, Value((num(h4_49008) / 2.0)))}; invoke(t97779, NM(511), SITE(63772), t97780, uint32_t(2)); }); }); }))) {
(void)({ const Value t97782[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, c2_49010, e_49011, ew_49012}; call(superGet(HOMECLASS, NM(113), false, self), self, t97782, uint32_t(8)); });
} else {
if (truthy(({ const Value t97783 = c2_49010; !truthy(t97783) ? t97783 : Value(equal(get(self, NM(855), SITE(63773)), c2_49010)); }))) {
(void)({ const Value t97784[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, ({ const Value t97788 = get(self, NM(202), SITE(63774)); truthy(t97788) ? t97788 : ({ const Value t97785[] = {({ const Value t97786[] = {TX(5493), ({ const Value t97787 = get(self, NM(146), SITE(63775)); truthy(t97787) ? t97787 : TX(5879); }), Value(0.5)}; call(G.toward_144, undefined, t97786, uint32_t(3)); }), TX(436), Value(0.25)}; call(G.toward_144, undefined, t97785, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(113), false, self), self, t97784, uint32_t(6)); });
} else {
if (truthy(({ const Value t97796 = ({ const Value t97789 = c2_49010; !truthy(t97789) ? t97789 : Value(equal(get(self, NM(2607), SITE(63776)), c2_49010)); }); truthy(t97796) ? t97796 : ({ const bool t97795 = equal(Value(kindOf(c2_49010)), TX(112)); !t97795 ? Value(t97795) : ({ const Value t97794 = ({ const Value t97790 = self; ({ const Value t97791[] = {c2_49010}; invoke(t97790, NM(1658), SITE(63777), t97791, uint32_t(1)); }); }); truthy(t97794) ? t97794 : Value((less(get(({ const Value t97792[] = {c2_49010}; call(G.hue_141, undefined, t97792, uint32_t(1)); }), NM(78), SITE(63778)), Value(0.6), 1) && less(get(({ const Value t97793[] = {c2_49010}; call(G.hue_141, undefined, t97793, uint32_t(1)); }), NM(204), SITE(63779)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t97797[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, c2_49010}; call(superGet(HOMECLASS, NM(113), false, self), self, t97797, uint32_t(6)); });
} else {
{
(void)({ const Value t97798 = get(self, NM(7), SITE(63780)); invoke(t97798, NM(180), SITE(63781), nullptr, uint32_t(0)); });
(void)({ const Value t97799 = get(self, NM(7), SITE(63782)); ({ const Value t97800[] = {l_49005, t_49006, w_49007, h4_49008}; invoke(t97799, NM(245), SITE(63783), t97800, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 5026
Value w6977(const Call& c) { (void)c;     Value q2_49107 = c[0]; Value i_49108 = c[1]; 
return Value((num(q2_49107) * (truthy(double(i32(num(i_49108)) & i32(1.0))) ? 0.965 : 0.975)));
}
// max 5659
Value w7020(const Call& c) { (void)c;     Value r_49360 = c[0]; 
return Value((less(r_49360, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// D10 6005
Value f7046(double r_49529, Value c2_49530, Value e_49531, Value x_49525) { Globals& G = *now_; 
(void)({ const Value t99620 = x_49525; invoke(t99620, NM(180), SITE(64929), nullptr, uint32_t(0)); });
(void)({ const Value t99621 = x_49525; ({ const Value t99622[] = {Value(0.0), Value(22.0), Value(r_49529), Value((G.PI_126 * 1.02)), Value((G.PI_126 * 1.98))}; invoke(t99621, NM(196), SITE(64930), t99622, uint32_t(5)); }); });
(void)({ const Value t99623 = x_49525; ({ const Value t99624[] = {Value(r_49529), Value(74.0), Value((r_49529 - 20.0)), Value(74.0), Value(12.0)}; invoke(t99623, NM(2602), SITE(64931), t99624, uint32_t(5)); }); });
(void)({ const Value t99625 = x_49525; ({ const Value t99626[] = {Value(((-r_49529) + 20.0)), Value(74.0)}; invoke(t99625, NM(186), SITE(64932), t99626, uint32_t(2)); }); });
(void)({ const Value t99627 = x_49525; ({ const Value t99628[] = {Value((-r_49529)), Value(74.0), Value((-r_49529)), Value(30.0), Value(12.0)}; invoke(t99627, NM(2602), SITE(64933), t99628, uint32_t(5)); }); });
(void)({ const Value t99629 = x_49525; invoke(t99629, NM(185), SITE(64934), nullptr, uint32_t(0)); });
(void)({ const Value t99630 = c2_49530; set(x_49525, NM(27), t99630, SITE(64935)); t99630; });
(void)({ const Value t99631 = x_49525; invoke(t99631, NM(182), SITE(64936), nullptr, uint32_t(0)); });
if (truthy(e_49531)) {
{
(void)({ const Value t99632 = e_49531; set(x_49525, NM(179), t99632, SITE(64937)); t99632; });
(void)({ const double t99633 = 1.4; set(x_49525, NM(183), Value(t99633), SITE(64938)); t99633; });
(void)({ const Value t99634 = x_49525; invoke(t99634, NM(184), SITE(64939), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 6212
Value w7070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49620 = c[0]; Value S37_49621 = c[1]; Value D10_49622 = c[2]; 
(void)({ const Value t99865 = p_49620; ({ const Value t99866[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1796), TX(5620), Value(1.2)}; invoke(t99865, NM(113), SITE(65094), t99866, uint32_t(8)); }); });
for (Walk t99867(listed({Value((-1.0)), Value(1.0)})); t99867.next();) { Value m3_49626 = t99867.now();
{
(void)({ const Value t99868 = p_49620; ({ const Value t99869[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(81.0), TX(5620)}; invoke(t99868, NM(262), SITE(65095), t99869, uint32_t(4)); }); });
(void)({ const Value t99870 = p_49620; ({ const Value t99871[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(79.6), ({ const Value t99872 = p_49620; ({ const Value t99873[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5287), TX(5722), TX(6273)}; invoke(t99872, NM(618), SITE(65096), t99873, uint32_t(7)); }); })}; invoke(t99870, NM(262), SITE(65097), t99871, uint32_t(4)); }); });
(void)({ const Value t99874 = p_49620; ({ const Value t99875[] = {Value((num(m3_49626) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6274)}; invoke(t99874, NM(48), SITE(65098), t99875, uint32_t(5)); }); });
(void)({ const Value t99876 = p_49620; ({ const Value t99877[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(69.0), TX(5253)}; invoke(t99876, NM(262), SITE(65099), t99877, uint32_t(4)); }); });
(void)({ const Value t99878 = p_49620; ({ const Value t99879[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(67.0), TX(6275), TX(5252)}; invoke(t99878, NM(838), SITE(65100), t99879, uint32_t(5)); }); });
}
}
(void)({ const Value t99880 = p_49620; ({ const Value t99881[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5253), TX(6276), Value(1.2)}; invoke(t99880, NM(113), SITE(65101), t99881, uint32_t(8)); }); });
(void)({ const Value t99882 = p_49620; ({ const Value t99883[] = {S37_49621, Value(65.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6277), TX(6277), Value(0.0)}), TX(6271)})}; invoke(t99882, NM(2583), SITE(65102), t99883, uint32_t(3)); }); });
(void)({ const Value t99884 = p_49620; ({ const Value t99885[] = {S37_49621, get(S37_49621, NM(24), SITE(65103)), get(S37_49621, NM(251), SITE(65104)), Value(64.0), Value(5.0), TX(6271)}; invoke(t99884, NM(1047), SITE(65105), t99885, uint32_t(6)); }); });
(void)({ const Value t99886 = p_49620; ({ const Value t99887[] = {S37_49621, Value(44.0), Value(13.0), TX(6277), made(SHAPE(1163), {G.TALL_156, TX(6278)})}; invoke(t99886, NM(2584), SITE(65106), t99887, uint32_t(5)); }); });
(void)({ const Value t99888 = p_49620; ({ const Value t99889[] = {add(TX(5386), get(S37_49621, NM(2585), SITE(65107))), Value((-78.0)), Value(26.0), Value(7.6), TX(6279)}; invoke(t99888, NM(109), SITE(65108), t99889, uint32_t(5)); }); });
double top3_49623 = ({ Value t99890 = get(get(D10_49622, NM(1072), SITE(65109)), NM(2381), SITE(65110)); (num(t99890) * num(get(G.U_21, NM(164), SITE(65111)))); }); Value st4_49624 = ({ const Value t99893 = ({ const Value t99891 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t99892[] = {Value(function(w7071, "", 1, {Value(top3_49623)}, 2))}; invoke(t99891, NM(381), SITE(65112), t99892, uint32_t(1)); }); }); truthy(t99893) ? t99893 : Value(200.0); }); Value V5_49625 = made(SHAPE(1231), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_49623 / num(st4_49624))) * num(st4_49624))), st4_49624, Value(1.0), Value(1000000000.0)});
(void)({ const Value t99894 = V5_49625; set(self, NM(561), t99894, SITE(65113)); t99894; });
(void)({ const Value t99895 = p_49620; ({ const Value t99896[] = {V5_49625, Value(65.0), made(SHAPE(1220), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6277), TX(6277), Value(0.0)})})}; invoke(t99895, NM(2583), SITE(65114), t99896, uint32_t(3)); }); });
(void)({ const Value t99897 = p_49620; ({ const Value t99898[] = {V5_49625, Value(45.0), Value(12.0), TX(6277), made(SHAPE(1178), {G.TALL_156})}; invoke(t99897, NM(2584), SITE(65115), t99898, uint32_t(5)); }); });
(void)({ const Value t99899 = p_49620; ({ const Value t99900[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5253), TX(6280)}; invoke(t99899, NM(113), SITE(65116), t99900, uint32_t(7)); }); });
return undefined;
}
// function 6348
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49690 = c.fn->held_()[0]; const Value S37_49688 = c.fn->held_()[1]; const Value p_49687 = c.fn->held_()[2];  Value i_49698 = c[0]; Value f3_49699 = c[1]; 
if (truthy(({ const Value t100098 = v_49690; ({ const Value t100099[] = {Value((num(f3_49699) * num(get(S37_49688, NM(251), SITE(65250)))))}; invoke(t100098, NM(225), SITE(65251), t100099, uint32_t(1)); }); }))) {
(void)({ const Value t100100 = self; ({ const Value t100101[] = {p_49687, Value((-1.0)), f3_49699, (({ double t100102 = (num(f3_49699) * num(get(S37_49688, NM(251), SITE(65252)))); less(Value(t100102), get(S37_49688, NM(24), SITE(65253)), 3); }) ? TX(5303) : TX(6308))}; invoke(t100100, NM(1639), SITE(65254), t100101, uint32_t(4)); }); });
}
return undefined;
}
// back 6733
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49868 = c[0]; Value S37_49869 = c[1]; 
(void)({ const Value t100629 = p_49868; ({ const Value t100630[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4118), TX(5620), Value(1.4)}; invoke(t100629, NM(113), SITE(65616), t100630, uint32_t(8)); }); });
(void)({ const Value t100631 = p_49868; ({ const Value t100632[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6400), TX(6401)}; invoke(t100631, NM(113), SITE(65617), t100632, uint32_t(7)); }); });
(void)({ const Value t100633 = self; ({ const Value t100634[] = {p_49868, S37_49869, Value(function(w7133, "", 1, {S37_49869}, 2))}; invoke(t100633, NM(196), SITE(65618), t100634, uint32_t(3)); }); });
(void)({ const Value t100635 = p_49868; ({ const Value t100636[] = {S37_49869, Value(104.0), Value(10.5), TX(6402), made(SHAPE(1241), {({ Obj* t100637 = object(2); copyInto(t100637, G.SQUARE_161); t100637->put(NM(153), Value(0.13)); Value{t100637}; }), TX(6356), Value(((({ Value t100638 = get(S37_49869, NM(251), SITE(65619)); (num(t100638) / num(get(S37_49869, NM(2605), SITE(65620)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t100635, NM(2584), SITE(65621), t100636, uint32_t(5)); }); });
(void)({ const Value t100639 = p_49868; ({ const Value t100640[] = {add(TX(5320), get(S37_49869, NM(2585), SITE(65622))), Value(0.0), Value((-23.0)), Value(7.8), TX(6403)}; invoke(t100639, NM(109), SITE(65623), t100640, uint32_t(5)); }); });
(void)({ const Value t100641 = p_49868; ({ const Value t100642[] = {TX(5229), Value((-123.0)), Value(74.0), Value(7.6), TX(6403), made(SHAPE(1242), {Value(0.0)})}; invoke(t100641, NM(109), SITE(65624), t100642, uint32_t(6)); }); });
(void)({ const Value t100643 = p_49868; ({ const Value t100644[] = {TX(5226), Value(18.0), Value(74.0), Value(7.6), TX(6403)}; invoke(t100643, NM(109), SITE(65625), t100644, uint32_t(5)); }); });
(void)({ const Value t100645 = p_49868; ({ const Value t100646[] = {TX(6404), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t100645, NM(49), SITE(65626), t100646, uint32_t(6)); }); });
return undefined;
}
// icon 7398
Value w7206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50266 = c[0]; Value x_50267 = c[1]; Value y_50268 = c[2]; Value h4_50269 = c[3]; Value c2_50270 = c[4]; 
if (((num(h4_50269) * num(get(self, NM(2624), SITE(66545)))) < 6.5)) {
return undefined;
}
(void)({ Value t101504 = get(self, NM(7), SITE(66548)); ({ const Value t101503 = ({ const Value t101502 = TX(91); set(get(self, NM(7), SITE(66546)), NM(177), t101502, SITE(66547)); t101502; }); set(t101504, NM(178), t101503, SITE(66549)); t101503; }); });
(void)({ const Value t101505 = c2_50270; set(get(self, NM(7), SITE(66550)), NM(179), t101505, SITE(66551)); t101505; });
(void)({ Value t101508 = get(self, NM(7), SITE(66553)); ({ const double t101507 = ({ double t101506 = (num(h4_50269) * 0.1); Jmax(t101506, (0.7 / num(get(self, NM(2624), SITE(66552))))); }); set(t101508, NM(183), Value(t101507), SITE(66554)); t101507; }); });
(void)({ const Value t101509 = G.icons_137; const Value t101510 = element(t101509, k_50266); ({ const Value t101511[] = {self, x_50267, y_50268, h4_50269, c2_50270, Value(({ double t101512 = (num(h4_50269) * 0.1); Jmax(t101512, (0.7 / num(get(self, NM(2624), SITE(66555))))); }))}; call(t101510, t101509, t101511, uint32_t(6)); }); });
(void)({ const Value t101513 = TX(320); set(get(self, NM(7), SITE(66556)), NM(178), t101513, SITE(66557)); t101513; });
(void)({ const Value t101514 = TX(1669); set(get(self, NM(7), SITE(66558)), NM(177), t101514, SITE(66559)); t101514; });
return undefined;
}
// wedge 7414
Value w7209(const Call& c) { (void)c;     Value p_50283 = c[0]; Value x_50284 = c[1]; Value y_50285 = c[2]; Value r0_50286 = c[3]; Value r12_50287 = c[4]; Value a2_50288 = c[5]; Value b_50289 = c[6]; Value c2_50290 = c[7]; 
Value q2_50291 = get(p_50283, NM(7), SITE(66568));
(void)({ const Value t101522 = c2_50290; set(q2_50291, NM(27), t101522, SITE(66569)); t101522; });
(void)({ const Value t101523 = q2_50291; invoke(t101523, NM(180), SITE(66570), nullptr, uint32_t(0)); });
(void)({ const Value t101524 = q2_50291; ({ const Value t101525[] = {x_50284, y_50285, r12_50287, a2_50288, b_50289}; invoke(t101524, NM(196), SITE(66571), t101525, uint32_t(5)); }); });
(void)({ const Value t101526 = q2_50291; ({ const Value t101527[] = {x_50284, y_50285, r0_50286, b_50289, a2_50288, Value(true)}; invoke(t101526, NM(196), SITE(66572), t101527, uint32_t(6)); }); });
(void)({ const Value t101528 = q2_50291; invoke(t101528, NM(185), SITE(66573), nullptr, uint32_t(0)); });
(void)({ const Value t101529 = q2_50291; invoke(t101529, NM(182), SITE(66574), nullptr, uint32_t(0)); });
return undefined;
}
// function 8186
Value w7300(const Call& c) { (void)c;   Box* list5_50646 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_50639 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_50675 = c[0]; Value i_50676 = c[1]; 
return Value(((!truthy(i_50676) || ({ double t102393 = std::fabs(({ Value t102389 = element(a2_50675, 1.0); (num(t102389) - num(element(({ Value t102388 = list5_50646->v; element(t102388, (num(i_50676) - 1.0)); }), 1.0))); })); (t102393 > ({ double t102392 = (num(({ Value t102391 = element(a2_50675, 3.0); add(t102391, element(({ Value t102390 = list5_50646->v; element(t102390, (num(i_50676) - 1.0)); }), 3.0)); })) / 2.0); (t102392 + (num(h4_50639->v) * 0.34)); })); })) || ({ double t102396 = std::fabs(({ Value t102395 = element(a2_50675, 2.0); (num(t102395) - num(element(({ Value t102394 = list5_50646->v; element(t102394, (num(i_50676) - 1.0)); }), 2.0))); })); (t102396 > (num(h4_50639->v) * 1.2)); })));
}
// function 8491
Value w7333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50847 = c[0]; 
return ({ const Value t102874 = self; ({ const Value t102875[] = {TX(6535), Value(toStr(({ const Value t102879 = ({ Value t102877; t102877 = ({ const Value t102878 = get(e_50847, NM(2674), SITE(67860)); if (t102878.none()) goto L102876; get(t102878, NM(1529), SITE(67861)); }); L102876: t102877; }); truthy(t102879) ? t102879 : get(e_50847, NM(2674), SITE(67862)); })))}; invoke(t102874, NM(2670), SITE(67863), t102875, uint32_t(2)); }); });
}
// rnd 9117
Value w7418(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_315 = ({ double t103541 = G.dice_315; double(i32(t103541) ^ i32(double(int32_t(u32(G.dice_315) << (u32(13.0) & 31))))); }));
(void)(G.dice_315 = ({ double t103542 = G.dice_315; double(i32(t103542) ^ i32(double(u32(G.dice_315) >> (u32(17.0) & 31)))); }));
(void)(G.dice_315 = ({ double t103543 = G.dice_315; double(i32(t103543) ^ i32(double(int32_t(u32(G.dice_315) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_315) >> (u32(0.0) & 31)) / 4294967296.0));
}
// fields 9388
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51283 = c[0]; 
Value q2_51284 = ({ const Value t103938[] = {Value(std::fabs(num(get(K_51283, NM(188), SITE(68740))))), Value(9.0), Value(40.0)}; call(G.ease_259, undefined, t103938, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68741))) || less(q2_51284, Value(0.02), 0))) {
return undefined;
}
const Value t103939 = K_51283; needObject(t103939); Value c2_51285 = get(t103939, NM(160), SITE(68742)); Value f3_51286 = get(t103939, NM(202), SITE(68743)); Value dz_51287 = get(t103939, NM(314), SITE(68744)); Value PX_51288 = get(t103939, NM(323), SITE(68745)); Value PY_51289 = get(t103939, NM(324), SITE(68746)); Value world_51290 = get(t103939, NM(150), SITE(68747)); Value s2_51291 = get(t103939, NM(78), SITE(68748)); Value L3_51292 = get(t103939, NM(192), SITE(68749)); Value css12_51293 = get(t103939, NM(263), SITE(68750)); Value mixc17_51294 = get(t103939, NM(264), SITE(68751)); Value right_51295 = get(t103939, NM(327), SITE(68752)); Value box10_51296 = get(t103939, NM(113), SITE(68753)); Value here3_51297 = get(t103939, NM(151), SITE(68754)); Value R5_51298 = ({ Value t103940 = get(K_51283, NM(400), SITE(68755)); element(t103940, get(here3_51297, NM(404), SITE(68756))); });
if (truthy(({ const Value t103942 = get(R5_51298, NM(130), SITE(68757)); truthy(t103942) ? t103942 : ({ const Value t103941 = get(K_51283, NM(1509), SITE(68758)); !truthy(t103941) ? t103941 : Value(less(get(L3_51292, NM(293), SITE(68759)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_51299 = ({ const Value t103943 = K_51283; ({ const Value t103944[] = {({ const Value t103945 = L3_51292; ({ const Value t103946[] = {({ const Value t103947 = K_51283; ({ const Value t103948[] = {({ const Value t103951 = ({ const Value t103949 = K_51283; ({ const Value t103950[] = {get(R5_51298, NM(1447), SITE(68760))}; invoke(t103949, NM(577), SITE(68761), t103950, uint32_t(1)); }); }); truthy(t103951) ? t103951 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103947, NM(376), SITE(68762), t103948, uint32_t(1)); }); })}; invoke(t103945, NM(297), SITE(68763), t103946, uint32_t(1)); }); })}; invoke(t103943, NM(310), SITE(68764), t103944, uint32_t(1)); }); }); double sm_51300 = (std::fabs(num(get(K_51283, NM(188), SITE(68765)))) * 0.034); Value z0_51301 = add(get(K_51283, NM(1510), SITE(68766)), Value(2.2)); Value cx_51302 = ({ const Value t103952[] = {s2_51291, Value(1000000000.0)}; call(PX_51288, undefined, t103952, uint32_t(2)); });
for (Walk t103953(listed({Value(0.0), Value(1.0)})); t103953.next();) { Value two8_51303 = t103953.now();
{
(void)({ const Value t103954 = c2_51285; invoke(t103954, NM(180), SITE(68767), nullptr, uint32_t(0)); });
{ Value e_51304 = two8_51303;
for (; less(e_51304, Value(8.0), 0); (void)(e_51304 = add(e_51304, Value(2.0)))) {
{
Value z_51305 = ({ Value t103957 = add(z0_51301, Value((num(e_51304) * 1.9))); add(t103957, Value((({ Value t103956 = e_51304; (num(t103956) * num(e_51304)); }) * 0.12))); }); double gap3_51306 = (5.3 + (num(e_51304) * 0.9)); double k_51307 = (num(add(z_51305, dz_51287)) / num(f3_51286)); double a2_51308 = (num(s2_51291) - ((num(cx_51302) - num(get(box10_51296, NM(7), SITE(68768)))) * k_51307)); Value b_51309 = add(s2_51291, Value(((num(right_51295) - num(cx_51302)) * k_51307)));
{ double i_51310 = (std::floor(((a2_51308 - sm_51300) / gap3_51306)) - 1.0);
for (; ({ double t103959 = (i_51310 * gap3_51306); less(Value(t103959), add(b_51309, Value(sm_51300)), 0); }); (i_51310 = (i_51310 + 1.0))) {
{
Value r_51311 = ({ const Value t103960[] = {get(world_51290, NM(137), SITE(68769)), add(Value(1580.0), e_51304), Value(i_51310)}; call(G.hash_260, undefined, t103960, uint32_t(3)); });
if (less(r_51311, Value(0.66), 1)) {
continue;
}
double X_51312 = (({ double t103961 = i_51310; (t103961 + (num(r_51311) / 0.66)); }) * gap3_51306); double l_51313 = (0.3 + (sm_51300 * (0.5 + (0.8 * num(({ const Value t103962[] = {get(world_51290, NM(137), SITE(68770)), add(Value(1590.0), e_51304), Value(i_51310)}; call(G.hash_260, undefined, t103962, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_51310, 5.0)) && !truthy(({ const Value t103963 = self; ({ const Value t103964[] = {K_51283, Value(X_51312)}; invoke(t103963, NM(399), SITE(68771), t103964, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t103965 = c2_51285; ({ const Value t103966[] = {({ const Value t103967[] = {Value((X_51312 - l_51313)), z_51305}; call(PX_51288, undefined, t103967, uint32_t(2)); }), ({ const Value t103968[] = {({ const Value t103969 = world_51290; ({ const Value t103970[] = {Value((X_51312 - l_51313))}; invoke(t103969, NM(42), SITE(68772), t103970, uint32_t(1)); }); }), z_51305}; call(PY_51289, undefined, t103968, uint32_t(2)); })}; invoke(t103965, NM(187), SITE(68773), t103966, uint32_t(2)); }); });
(void)({ const Value t103971 = c2_51285; ({ const Value t103972[] = {({ const Value t103973[] = {Value((X_51312 + l_51313)), z_51305}; call(PX_51288, undefined, t103973, uint32_t(2)); }), ({ const Value t103974[] = {({ const Value t103975 = world_51290; ({ const Value t103976[] = {Value((X_51312 + l_51313))}; invoke(t103975, NM(42), SITE(68774), t103976, uint32_t(1)); }); }), z_51305}; call(PY_51289, undefined, t103974, uint32_t(2)); })}; invoke(t103971, NM(186), SITE(68775), t103972, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103981 = ({ const Value t103977[] = {(truthy(two8_51303) ? ({ const Value t103978[] = {leaf4_51299, G.WHITE_295, Value((0.16 * num(get(L3_51292, NM(293), SITE(68776)))))}; call(mixc17_51294, undefined, t103978, uint32_t(3)); }) : ({ const Value t103979[] = {leaf4_51299, G.BLACK_294, Value(0.45)}; call(mixc17_51294, undefined, t103979, uint32_t(3)); })), Value(({ double t103980 = ((truthy(two8_51303) ? 0.34 : 0.5) * num(q2_51284)); (t103980 * (0.35 + (0.65 * num(get(L3_51292, NM(293), SITE(68777)))))); }))}; call(css12_51293, undefined, t103977, uint32_t(2)); }); set(c2_51285, NM(179), t103981, SITE(68778)); t103981; });
(void)({ const double t103982 = 1.2; set(c2_51285, NM(183), Value(t103982), SITE(68779)); t103982; });
(void)({ const Value t103983 = c2_51285; invoke(t103983, NM(184), SITE(68780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hallig 12596
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_52205 = c[0]; Value i_52206 = c[1]; Value T5_52207 = c[2]; 
const Value t105605 = T5_52207; needObject(t105605); Value r_52208 = get(t105605, NM(158), SITE(69956)); double m3_52209 = Jmax(num(get(T5_52207, NM(265), SITE(69957))), 0.3); Value y_52210 = ({ const Value t105606 = K_52205; ({ const Value t105607[] = {Value(0.0), get(i_52206, NM(139), SITE(69958))}; invoke(t105606, NM(324), SITE(69959), t105607, uint32_t(2)); }); }); Value P15_52211 = ({ const Value t105608[] = {K_52205, get(T5_52207, NM(114), SITE(69960)), y_52210, Value(m3_52209), get(T5_52207, NM(49), SITE(69961))}; call(G.pen_531, undefined, t105608, uint32_t(5)); });
(void)({ const double t105609 = 0.8; set(get(K_52205, NM(160), SITE(69962)), NM(183), Value(t105609), SITE(69963)); t105609; });
(void)({ const Value t105610 = P15_52211; ({ const Value t105611[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t105612 = K_52205; ({ const Value t105613[] = {({ const Value t105614 = K_52205; ({ const Value t105615[] = {get(i_52206, NM(139), SITE(69964)), ({ const Value t105616 = K_52205; ({ const Value t105617[] = {({ const Value t105618 = get(K_52205, NM(192), SITE(69965)); ({ const Value t105619[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t105618, NM(297), SITE(69966), t105619, uint32_t(1)); }); })}; invoke(t105616, NM(310), SITE(69967), t105617, uint32_t(1)); }); })}; invoke(t105614, NM(313), SITE(69968), t105615, uint32_t(2)); }); })}; invoke(t105612, NM(263), SITE(69969), t105613, uint32_t(1)); }); })}; invoke(t105610, NM(275), SITE(69970), t105611, uint32_t(2)); }); });
{ double e_52212 = 0.0;
for (; (e_52212 < 4.0); (e_52212 = (e_52212 + 1.0))) {
{
double a2_52213 = ((-23.0) + (e_52212 * 12.4)); double w_52214 = (8.0 + (3.0 * num(({ const Value t105621[] = {Value(e_52212)}; call(r_52208, undefined, t105621, uint32_t(1)); }))));
(void)({ const Value t105622 = P15_52211; ({ const Value t105623[] = {Value(a2_52213), Value(6.6), Value(w_52214), Value(4.0), ({ const Value t105624 = T5_52207; ({ const Value t105625[] = {(less(({ const Value t105626[] = {Value((e_52212 + 9.0))}; call(r_52208, undefined, t105626, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t105624, NM(270), SITE(69971), t105625, uint32_t(1)); }); })}; invoke(t105622, NM(113), SITE(69972), t105623, uint32_t(5)); }); });
(void)({ const Value t105627 = P15_52211; ({ const Value t105628[] = {listed({listed({Value((a2_52213 - 0.8)), Value(10.4)}), listed({Value((a2_52213 + 2.0)), Value(16.0)}), listed({Value(((a2_52213 + w_52214) - 2.0)), Value(16.0)}), listed({Value(((a2_52213 + w_52214) + 0.8)), Value(10.4)})}), ({ const Value t105629 = T5_52207; ({ const Value t105630[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t105629, NM(270), SITE(69973), t105630, uint32_t(1)); }); })}; invoke(t105627, NM(275), SITE(69974), t105628, uint32_t(2)); }); });
}
} }
(void)({ Value t105634 = get(K_52205, NM(160), SITE(69976)); ({ const Value t105633 = ({ const Value t105631 = T5_52207; ({ const Value t105632[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t105631, NM(270), SITE(69975), t105632, uint32_t(1)); }); }); set(t105634, NM(27), t105633, SITE(69977)); t105633; }); });
(void)({ const Value t105635 = get(K_52205, NM(160), SITE(69978)); invoke(t105635, NM(180), SITE(69979), nullptr, uint32_t(0)); });
(void)({ const Value t105636 = get(K_52205, NM(160), SITE(69980)); ({ const Value t105637[] = {({ const Value t105638 = P15_52211; ({ const Value t105639[] = {Value(30.0)}; invoke(t105638, NM(114), SITE(69981), t105639, uint32_t(1)); }); }), ({ const Value t105640 = P15_52211; ({ const Value t105641[] = {Value(9.6)}; invoke(t105640, NM(271), SITE(69982), t105641, uint32_t(1)); }); }), Value((3.6 * m3_52209)), Value(0.0), Value(G.TAU10_526)}; invoke(t105636, NM(196), SITE(69983), t105637, uint32_t(5)); }); });
(void)({ const Value t105642 = get(K_52205, NM(160), SITE(69984)); invoke(t105642, NM(182), SITE(69985), nullptr, uint32_t(0)); });
if (less(get(get(K_52205, NM(192), SITE(69986)), NM(224), SITE(69987)), Value(0.01), 1)) {
{
(void)({ Value t105646 = get(K_52205, NM(160), SITE(69989)); ({ const Value t105645 = ({ const Value t105643 = T5_52207; ({ const Value t105644[] = {Value(0.9)}; invoke(t105643, NM(225), SITE(69988), t105644, uint32_t(1)); }); }); set(t105646, NM(27), t105645, SITE(69990)); t105645; }); });
for (Walk t105647(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t105647.next();) { Value a2_52215 = t105647.now();
(void)({ const Value t105648 = get(K_52205, NM(160), SITE(69991)); ({ const Value t105649[] = {({ const Value t105650 = P15_52211; ({ const Value t105651[] = {a2_52215}; invoke(t105650, NM(114), SITE(69992), t105651, uint32_t(1)); }); }), ({ const Value t105652 = P15_52211; ({ const Value t105653[] = {Value(9.4)}; invoke(t105652, NM(271), SITE(69993), t105653, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t105648, NM(46), SITE(69994), t105649, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dykesheep 12950
Value w7663(const Call& c) { (void)c;     Value K_52412 = c[0]; Value q2_52413 = c[1]; Value T5_52414 = c[2]; 
(void)({ const Value t106031 = K_52412; ({ const Value t106032[] = {q2_52413, TX(1564), made(SHAPE(1289), {Value((9.0 + double(i32((num(({ const Value t106033 = T5_52414; ({ const Value t106034[] = {Value(1.0)}; invoke(t106033, NM(158), SITE(70283), t106034, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6573), TX(6573)}), listed({TX(6574), TX(6574)}), listed({TX(6574), TX(6575)})})})}; invoke(t106031, NM(1485), SITE(70284), t106032, uint32_t(3)); }); });
return undefined;
}
// function 13588
Value w7735(const Call& c) { (void)c;   const Value c2_52729 = c.fn->held_()[0];  Value v_52757 = c[0]; Value e_52758 = c[1]; 
return ({ const Value t106970 = c2_52729; const Value t106971 = element(t106970, (truthy(e_52758) ? TX(116) : TX(117))); ({ const Value t106972[] = {element(v_52757, 0.0), element(v_52757, 1.0)}; call(t106971, t106970, t106972, uint32_t(2)); }); });
}
// stationhall 13672
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value K_52804 = c[0]; Value i_52805 = c[1]; Value T5_52806 = c[2]; 
Value P15_52807 = f139(K_52804, T5_52806, made(SHAPE(1296), {Value(1.0)})); double W9_52808 = 92.0; double H6_52809 = 24.0; Value gl_52810 = ({ const Value t106996 = K_52804; ({ const Value t106997[] = {({ const Value t106998 = K_52804; ({ const Value t106999[] = {({ const Value t107000 = K_52804; ({ const Value t107001[] = {({ const Value t107002 = get(K_52804, NM(192), SITE(70829)); ({ const Value t107003[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t107002, NM(297), SITE(70830), t107003, uint32_t(1)); }); }), get(get(K_52804, NM(192), SITE(70831)), NM(303), SITE(70832)), Value(0.3)}; invoke(t107000, NM(264), SITE(70833), t107001, uint32_t(3)); }); }), G.WARM4_460, Value((0.35 * num(({ const Value t107004 = get(K_52804, NM(192), SITE(70834)); ({ const Value t107005[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107004, NM(132), SITE(70835), t107005, uint32_t(4)); }); }))))}; invoke(t106998, NM(264), SITE(70836), t106999, uint32_t(3)); }); }), Value(0.96)}; invoke(t106996, NM(263), SITE(70837), t106997, uint32_t(2)); }); }); Value q2_52811 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t107006 = P15_52807; ({ const Value t107007[] = {Value((-W9_52808)), Value((-2.0)), Value((2.0 * W9_52808)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t107006, NM(113), SITE(70838), t107007, uint32_t(5)); }); });
{ double e_52813 = 0.0;
for (; (e_52813 < 12.0); (e_52813 = (e_52813 + 1.0))) {
(void)({ const Value t107009 = P15_52807; ({ const Value t107010[] = {listed({listed({Value((((-W9_52808) + 4.0) + (e_52813 * 15.4))), Value(0.0)}), listed({Value((((-W9_52808) + 4.0) + (e_52813 * 15.4))), Value(2.7)}), listed({Value((((-W9_52808) + 4.7) + (e_52813 * 15.4))), Value(4.0)}), listed({Value((((-W9_52808) + 6.4) + (e_52813 * 15.4))), Value(5.0)}), listed({Value((((-W9_52808) + 8.5) + (e_52813 * 15.4))), Value(5.3)}), listed({Value((((-W9_52808) + 10.6) + (e_52813 * 15.4))), Value(5.0)}), listed({Value((((-W9_52808) + 12.3) + (e_52813 * 15.4))), Value(4.0)}), listed({Value((((-W9_52808) + 13.0) + (e_52813 * 15.4))), Value(2.7)}), listed({Value((((-W9_52808) + 13.0) + (e_52813 * 15.4))), Value(0.0)})}), ({ const Value t107011 = K_52804; ({ const Value t107012[] = {({ const Value t107013 = K_52804; ({ const Value t107014[] = {({ const Value t107015 = get(K_52804, NM(192), SITE(70839)); ({ const Value t107016[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t107015, NM(297), SITE(70840), t107016, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t107017 = get(K_52804, NM(192), SITE(70841)); ({ const Value t107018[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t107017, NM(132), SITE(70842), t107018, uint32_t(4)); }); }))))}; invoke(t107013, NM(264), SITE(70843), t107014, uint32_t(3)); }); })}; invoke(t107011, NM(263), SITE(70844), t107012, uint32_t(1)); }); })}; invoke(t107009, NM(275), SITE(70845), t107010, uint32_t(2)); }); });
} }
for (Walk t107019(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t107019.next();) { const Value t107020 = listOf(t107019.now()); Value v_52814 = element(t107020, 0.0); Value k_52815 = element(t107020, 1.0);
{
Value x_52816 = ({ const Value t107021[] = {K_52804, v_52814, Value(9.0), add(k_52815, Value((num(get(i_52805, NM(137), SITE(70846))) * 0.01))), Value((less(k_52815, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t107021, uint32_t(5)); });
{ double e_52817 = 0.0;
for (; (e_52817 < 7.0); (e_52817 = (e_52817 + 1.0))) {
{
Value a2_52818 = add(x_52816, Value(((e_52817 - 3.5) * 25.0)));
if ((std::fabs(num(a2_52818)) > 330.0)) {
continue;
}
bool red_52819 = less(k_52815, Value(0.5), 0);
(void)({ const Value t107023 = P15_52807; ({ const Value t107024[] = {a2_52818, Value(5.6), Value(24.4), Value(3.9), (red_52819 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t107023, NM(113), SITE(70847), t107024, uint32_t(5)); }); });
(void)({ const Value t107025 = P15_52807; ({ const Value t107026[] = {a2_52818, Value(6.2), Value(24.4), Value(0.5), (red_52819 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t107025, NM(113), SITE(70848), t107026, uint32_t(6)); }); });
(void)({ const Value t107027 = P15_52807; ({ const Value t107028[] = {add(a2_52818, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(455), {Value(1.0)})}; invoke(t107027, NM(284), SITE(70849), t107028, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t107029 = P15_52807; ({ const Value t107030[] = {listed({listed({Value((-W9_52808)), Value(9.8)}), listed({Value((-W9_52808)), Value(15.0)}), listed({Value(((-W9_52808) + 3.0)), Value(20.0)}), listed({Value(((-W9_52808) + 8.0)), Value(H6_52809)}), listed({Value((W9_52808 - 8.0)), Value(H6_52809)}), listed({Value((W9_52808 - 3.0)), Value(20.0)}), listed({Value(W9_52808), Value(15.0)}), listed({Value(W9_52808), Value(9.8)})}), gl_52810}; invoke(t107029, NM(275), SITE(70850), t107030, uint32_t(2)); }); });
(void)({ const Value t107031 = P15_52807; ({ const Value t107032[] = {listed({listed({Value(((-W9_52808) + 6.0)), Value(H6_52809)}), listed({Value(((-W9_52808) + 9.0)), Value((H6_52809 + 3.0))}), listed({Value((W9_52808 - 9.0)), Value((H6_52809 + 3.0))}), listed({Value((W9_52808 - 6.0)), Value(H6_52809)})}), ({ const Value t107033 = P15_52807; ({ const Value t107034[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t107033, NM(279), SITE(70851), t107034, uint32_t(1)); }); })}; invoke(t107031, NM(275), SITE(70852), t107032, uint32_t(2)); }); });
Value l_52812 = Value(array());
{ double e_52820 = 0.0;
for (; (e_52820 <= 20.0); (e_52820 = (e_52820 + 1.0))) {
{
double a2_52821 = ((-W9_52808) + ((e_52820 * W9_52808) / 10.0));
(void)({ const Value t107036 = l_52812; ({ const Value t107037[] = {listed({listed({Value(a2_52821), Value(9.8)}), listed({Value(a2_52821), Value(15.4)}), listed({({ const Value t107038[] = {Value(a2_52821), Value(0.0), Value(0.02)}; call(G.mix3_257, undefined, t107038, uint32_t(3)); }), Value(H6_52809)})})}; invoke(t107036, NM(2), SITE(70853), t107037, uint32_t(1)); }); });
}
} }
(void)({ const Value t107039 = l_52812; ({ const Value t107040[] = {listed({listed({Value((-W9_52808)), Value(13.0)}), listed({Value(W9_52808), Value(13.0)})}), listed({listed({Value(((-W9_52808) + 1.6)), Value(17.6)}), listed({Value((W9_52808 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_52808) + 5.0)), Value(21.4)}), listed({Value((W9_52808 - 5.0)), Value(21.4)})})}; invoke(t107039, NM(2), SITE(70854), t107040, uint32_t(3)); }); });
(void)({ const Value t107041 = P15_52807; ({ const Value t107042[] = {l_52812, q2_52811, Value(Jmax(1.0, (0.34 * num(get(T5_52806, NM(265), SITE(70855))))))}; invoke(t107041, NM(276), SITE(70856), t107042, uint32_t(3)); }); });
(void)({ const Value t107043 = P15_52807; ({ const Value t107044[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t107045 = K_52804; ({ const Value t107046[] = {({ const Value t107047 = K_52804; ({ const Value t107048[] = {({ const Value t107049 = K_52804; ({ const Value t107050[] = {get(i_52805, NM(139), SITE(70857)), ({ const Value t107051 = get(K_52804, NM(192), SITE(70858)); ({ const Value t107052[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t107051, NM(297), SITE(70859), t107052, uint32_t(1)); }); })}; invoke(t107049, NM(313), SITE(70860), t107050, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t107053 = get(K_52804, NM(192), SITE(70861)); ({ const Value t107054[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107053, NM(132), SITE(70862), t107054, uint32_t(4)); }); }))))}; invoke(t107047, NM(264), SITE(70863), t107048, uint32_t(3)); }); })}; invoke(t107045, NM(263), SITE(70864), t107046, uint32_t(1)); }); })}; invoke(t107043, NM(262), SITE(70865), t107044, uint32_t(4)); }); });
(void)({ const Value t107055 = P15_52807; ({ const Value t107056[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t107057 = (num(get(get(K_52804, NM(152), SITE(70866)), NM(153), SITE(70867))) / 12.0); (t107057 * G.TAU7_458); })) * 1.4)), Value((28.6 + (std::cos(({ double t107058 = (num(get(get(K_52804, NM(152), SITE(70868)), NM(153), SITE(70869))) / 12.0); (t107058 * G.TAU7_458); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t107059 = get(get(K_52804, NM(152), SITE(70870)), NM(153), SITE(70871)); (num(t107059) * G.TAU7_458); })) * 2.1)), Value((28.6 + (std::cos(({ Value t107060 = get(get(K_52804, NM(152), SITE(70872)), NM(153), SITE(70873)); (num(t107060) * G.TAU7_458); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t107055, NM(276), SITE(70874), t107056, uint32_t(3)); }); });
(void)({ const Value t107061 = P15_52807; ({ const Value t107062[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_460, Value(0.22)}; invoke(t107061, NM(289), SITE(70875), t107062, uint32_t(5)); }); });
return undefined;
}
// lit7 14282
Value f7829(double n3_53178, Value K_53165, Value P15_53169, Value L3_53176) { Globals& G = *now_; 
return ({ const Value t108109 = K_53165; ({ const Value t108110[] = {({ const Value t108111 = K_53165; ({ const Value t108112[] = {({ const Value t108113[] = {G.GLASS_664}; call(P15_53169, undefined, t108113, uint32_t(1)); }), G.WARM6_665, Value((0.85 * num(({ const Value t108114 = L3_53176; ({ const Value t108115[] = {Value((0.2 + (0.3 * n3_53178))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108114, NM(132), SITE(71530), t108115, uint32_t(4)); }); }))))}; invoke(t108111, NM(264), SITE(71531), t108112, uint32_t(3)); }); })}; invoke(t108109, NM(263), SITE(71532), t108110, uint32_t(1)); }); });
}
// function 14385
Value w7846(const Call& c) { (void)c;     Value __53247 = c[0]; Value e_53248 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_53248) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_53248) * 1.75))), Value(6.9)})});
}
// function 15005
Value w7899(const Call& c) { (void)c;   const Value top4_53534 = c.fn->held_()[0]; const Value T5_53486 = c.fn->held_()[1]; const Value k_53532 = c.fn->held_()[2]; const double peak3_53490 = num(c.fn->held_()[3]); const double W9_53489 = num(c.fn->held_()[4]); const double h4_53488 = num(c.fn->held_()[5]); const Value i_53485 = c.fn->held_()[6]; const Value K_53484 = c.fn->held_()[7]; const Value P15_53487 = c.fn->held_()[8];  Value a3_53537 = c[0]; Value e_53538 = c[1]; 
return ({ Value t109034 = ({ const Value t109030[] = {a3_53537}; call(top4_53534, undefined, t109030, uint32_t(1)); }); add(t109034, Value(({ double t109033 = (truthy(double(i32(num(e_53538)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t109031 = T5_53486; ({ const Value t109032[] = {add(Value(20.0), k_53532), e_53538}; invoke(t109031, NM(158), SITE(72151), t109032, uint32_t(2)); }); }))))); (t109033 * Jmin(1.0, (f7893(a3_53537, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) / 40.0))); }))); });
}
// function 15057
Value w7910(const Call& c) { (void)c;   const Value c2_53566 = c.fn->held_()[0];  Value p_53582 = c[0]; Value e_53583 = c[1]; 
return ({ const Value t109117 = c2_53566; const Value t109118 = element(t109117, (truthy(e_53583) ? TX(116) : TX(117))); ({ const Value t109119[] = {Value(({ Value t109120 = element(p_53582, 0.0); (num(t109120) - (num(element(p_53582, 2.0)) / 2.0)); })), element(p_53582, 1.0)}; call(t109118, t109117, t109119, uint32_t(2)); }); });
}
// fountain 18570
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value K_55283 = c[0]; Value X_55284 = c[1]; Value z_55285 = c[2]; Value h4_55286 = c[3]; 
double m3_55287 = ({ Value t114044 = get(K_55283, NM(202), SITE(75447)); (num(t114044) / num(add(z_55285, get(K_55283, NM(314), SITE(75448))))); }); Value P15_55288 = f139(K_55283, made(SHAPE(38), {({ const Value t114045 = K_55283; ({ const Value t114046[] = {X_55284, z_55285}; invoke(t114045, NM(323), SITE(75449), t114046, uint32_t(2)); }); }), add(({ const Value t114047 = K_55283; ({ const Value t114048[] = {({ const Value t114049 = get(K_55283, NM(150), SITE(75450)); ({ const Value t114050[] = {X_55284}; invoke(t114049, NM(42), SITE(75451), t114050, uint32_t(1)); }); }), z_55285}; invoke(t114047, NM(324), SITE(75452), t114048, uint32_t(2)); }); }), Value(2.0)), Value(m3_55287), ({ const Value t114051[] = {K_55283}; call(G.near_530, undefined, t114051, uint32_t(1)); }), get(K_55283, NM(269), SITE(75453)), Value(function(w8138, "r", 0, {h4_55286}, 2))}), undefined);
(void)({ const Value t114052 = P15_55288; ({ const Value t114053[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114052, NM(113), SITE(75454), t114053, uint32_t(5)); }); });
(void)({ const Value t114054 = P15_55288; ({ const Value t114055[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t114054, NM(285), SITE(75455), t114055, uint32_t(5)); }); });
(void)({ const Value t114056 = P15_55288; ({ const Value t114057[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114056, NM(113), SITE(75456), t114057, uint32_t(5)); }); });
(void)({ const Value t114058 = P15_55288; ({ const Value t114059[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_55287)))}; invoke(t114058, NM(276), SITE(75457), t114059, uint32_t(3)); }); });
(void)({ const Value t114060 = P15_55288; ({ const Value t114061[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t114060, NM(275), SITE(75458), t114061, uint32_t(2)); }); });
(void)({ const Value t114062 = P15_55288; ({ const Value t114063[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114062, NM(275), SITE(75459), t114063, uint32_t(2)); }); });
(void)({ const Value t114064 = P15_55288; ({ const Value t114065[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114064, NM(262), SITE(75460), t114065, uint32_t(4)); }); });
if (less(get(get(K_55283, NM(151), SITE(75461)), NM(135), SITE(75462)), Value(1.0), 1)) {
for (Walk t114066(listed({Value((-1.0)), Value(1.0)})); t114066.next();) { Value d_55289 = t114066.now();
{
(void)({ const Value t114067 = get(P15_55288, NM(160), SITE(75463)); invoke(t114067, NM(180), SITE(75464), nullptr, uint32_t(0)); });
(void)({ const Value t114068 = get(P15_55288, NM(160), SITE(75465)); ({ const Value t114069[] = {({ const Value t114070 = P15_55288; ({ const Value t114071[] = {Value((num(d_55289) * 0.5))}; invoke(t114070, NM(114), SITE(75466), t114071, uint32_t(1)); }); }), ({ const Value t114072 = P15_55288; ({ const Value t114073[] = {Value(3.6)}; invoke(t114072, NM(271), SITE(75467), t114073, uint32_t(1)); }); })}; invoke(t114068, NM(187), SITE(75468), t114069, uint32_t(2)); }); });
(void)({ const Value t114074 = get(P15_55288, NM(160), SITE(75469)); ({ const Value t114075[] = {({ const Value t114076 = P15_55288; ({ const Value t114077[] = {Value((num(d_55289) * 1.7))}; invoke(t114076, NM(114), SITE(75470), t114077, uint32_t(1)); }); }), ({ const Value t114078 = P15_55288; ({ const Value t114079[] = {Value(3.8)}; invoke(t114078, NM(271), SITE(75471), t114079, uint32_t(1)); }); }), ({ const Value t114080 = P15_55288; ({ const Value t114081[] = {Value((num(d_55289) * 2.1))}; invoke(t114080, NM(114), SITE(75472), t114081, uint32_t(1)); }); }), ({ const Value t114082 = P15_55288; ({ const Value t114083[] = {Value(1.1)}; invoke(t114082, NM(271), SITE(75473), t114083, uint32_t(1)); }); })}; invoke(t114074, NM(243), SITE(75474), t114075, uint32_t(4)); }); });
(void)({ Value t114089 = get(P15_55288, NM(160), SITE(75479)); ({ const Value t114088 = ({ const Value t114084 = K_55283; ({ const Value t114085[] = {({ const Value t114086 = K_55283; ({ const Value t114087[] = {get(get(K_55283, NM(192), SITE(75475)), NM(303), SITE(75476)), G.WHITE2_459, Value(0.5)}; invoke(t114086, NM(264), SITE(75477), t114087, uint32_t(3)); }); }), Value(0.7)}; invoke(t114084, NM(263), SITE(75478), t114085, uint32_t(2)); }); }); set(t114089, NM(179), t114088, SITE(75480)); t114088; }); });
(void)({ const double t114090 = 1.2; set(get(P15_55288, NM(160), SITE(75481)), NM(183), Value(t114090), SITE(75482)); t114090; });
(void)({ const Value t114091 = get(P15_55288, NM(160), SITE(75483)); invoke(t114091, NM(184), SITE(75484), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// dusk 18663
Value w8157(const Call& c) { (void)c;     Value e_55350 = c[0]; 
return Value(less(get(e_55350, NM(224), SITE(75587)), Value(0.25), 1));
}
// signpost 19435
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value K_55570 = c[0]; Value q2_55571 = c[1]; Value T5_55572 = c[2]; 
Value P15_55573 = f139(K_55570, T5_55572, undefined);
(void)({ const Value t114724 = P15_55573; ({ const Value t114725[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t114724, NM(276), SITE(75909), t114725, uint32_t(3)); }); });
for (Walk t114726(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t114726.next();) { const Value t114727 = listOf(t114726.now()); Value b_55574 = element(t114727, 0.0); Value d_55575 = element(t114727, 1.0);
(void)({ const Value t114728 = P15_55573; ({ const Value t114729[] = {(less(d_55575, Value(0.0), 1) ? listed({listed({Value(0.1), b_55574}), listed({Value(1.4), b_55574}), listed({Value(1.7), add(b_55574, Value(0.16))}), listed({Value(1.4), add(b_55574, Value(0.32))}), listed({Value(0.1), add(b_55574, Value(0.32))})}) : listed({listed({Value((-0.1)), b_55574}), listed({Value((-1.4)), b_55574}), listed({Value((-1.7)), add(b_55574, Value(0.16))}), listed({Value((-1.4)), add(b_55574, Value(0.32))}), listed({Value((-0.1)), add(b_55574, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t114728, NM(275), SITE(75910), t114729, uint32_t(2)); }); });
}
if (truthy(({ const Value t114730[] = {K_55570}; call(G.out_781, undefined, t114730, uint32_t(1)); }))) {
{
(void)({ const Value t114731[] = {K_55570, q2_55571, Value(1.9), made(SHAPE(1355), {TX(81), Value((-1.0)), Value(2.0), TX(6729), TX(712)})}; call(G.one2_783, undefined, t114731, uint32_t(4)); });
(void)({ const Value t114732[] = {K_55570, q2_55571, Value(2.8), made(SHAPE(1356), {TX(945), Value((-1.0)), TX(70), TX(6684)}), Value(1.0)}; call(G.one2_783, undefined, t114732, uint32_t(5)); });
}
}
return undefined;
}
// clamp5 22467
Value w8347(const Call& c) { (void)c;     Value v_56176 = c[0]; Value t116047 = c[1]; if (t116047.undef()) t116047 = Value(0.0); Value a2_56177 = t116047; Value t116048 = c[2]; if (t116048.undef()) t116048 = Value(1.0); Value b_56178 = t116048; 
return (less(v_56176, a2_56177, 0) ? a2_56177 : (less(v_56176, b_56178, 1) ? b_56178 : v_56176));
}
// blur 22481
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56190 = c[0]; Value n3_56191 = c[1]; Value r_56192 = c[2]; 
if (less(r_56192, Value(1.0), 0)) {
return a2_56190;
}
Value b_56193 = ({ const Value t116059[] = {n3_56191}; construct(global(NM(540), SITE(76614)), t116059, uint32_t(1)); }); double w_56194 = ((2.0 * num(r_56192)) + 1.0);
{ double p_56195 = 0.0;
for (; (p_56195 < 3.0); (p_56195 = (p_56195 + 1.0))) {
{
Value s2_56196 = Value(0.0);
{ double i_56197 = (-num(r_56192));
for (; less(Value(i_56197), r_56192, 2); (i_56197 = (i_56197 + 1.0))) {
(void)(s2_56196 = ({ Value t116063 = s2_56196; add(t116063, element(a2_56190, ({ const Value t116062[] = {Value(i_56197), Value(0.0), Value((num(n3_56191) - 1.0))}; call(G.clamp5_889, undefined, t116062, uint32_t(3)); }))); }));
} }
{ double i_56198 = 0.0;
for (; less(Value(i_56198), n3_56191, 0); (i_56198 = (i_56198 + 1.0))) {
{
(void)({ double t116066 = i_56198; ({ const double t116065 = (num(s2_56196) / w_56194); put(b_56193, Value(t116066), Value(t116065)); t116065; }); });
(void)(s2_56196 = ({ Value t116069 = s2_56196; add(t116069, Value(({ Value t116068 = element(a2_56190, ({ double t116067 = (num(n3_56191) - 1.0); Jmin(t116067, num(add(add(Value(i_56198), r_56192), Value(1.0)))); })); (num(t116068) - num(element(a2_56190, Jmax(0.0, (i_56198 - num(r_56192)))))); }))); }));
}
} }
(void)({ const Value t116070 = a2_56190; ({ const Value t116071[] = {b_56193}; invoke(t116070, NM(200), SITE(76615), t116071, uint32_t(1)); }); });
}
} }
return a2_56190;
}
// function 26326
Value w8434(const Call& c) { (void)c;   const Value y_56537 = c.fn->held_()[0]; const Value t_56534 = c.fn->held_()[1];  Value v_56540 = c[0]; Value n3_56541 = c[1]; 
return ({ const Value t116739 = ({ const Value t116737 = Value(Jround(num(add(v_56540, Value(((num(element(y_56537, n3_56541)) - num(v_56540)) * num(t_56534))))))); ({ const Value t116738[] = {Value(16.0)}; invoke(t116737, NM(1128), SITE(76973), t116738, uint32_t(1)); }); }); ({ const Value t116740[] = {Value(2.0), TX(10)}; invoke(t116739, NM(1129), SITE(76974), t116740, uint32_t(2)); }); });
}
// row2 27912
Value w8470(const Call& c) { (void)c;     Value a2_56629 = c[0]; Value b_56630 = c[1]; Value n3_56631 = c[2]; Value y_56632 = c[3]; 
return ({ const Value t116930 = global(NM(175), SITE(77065)); ({ const Value t116931[] = {made(SHAPE(12), {n3_56631}), Value(function(w8471, "", 2, {a2_56629, b_56630, n3_56631, y_56632}, 2))}; invoke(t116930, NM(131), SITE(77066), t116931, uint32_t(2)); }); });
}
// bikes 28169
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56689 = c[0]; Value a2_56690 = c[1]; Value b_56691 = c[2]; Value y_56692 = c[3]; 
double m3_56693 = (num(add(a2_56690, b_56691)) / 2.0); double r_56694 = 0.3;
for (Walk t117050(listed({Value((m3_56693 - 0.48)), Value((m3_56693 + 0.48))})); t117050.next();) { Value x_56695 = t117050.now();
{
(void)({ const Value t117051 = c2_56689; ({ const Value t117052[] = {add(x_56695, Value(r_56694)), add(y_56692, Value(0.38))}; invoke(t117051, NM(187), SITE(77118), t117052, uint32_t(2)); }); });
(void)({ const Value t117053 = c2_56689; ({ const Value t117054[] = {x_56695, add(y_56692, Value(0.38)), Value(r_56694), Value(0.0), Value(G.TAU14_1022)}; invoke(t117053, NM(196), SITE(77119), t117054, uint32_t(5)); }); });
}
}
(void)({ const Value t117055 = c2_56689; ({ const Value t117056[] = {Value((m3_56693 - 0.48)), add(y_56692, Value(0.38))}; invoke(t117055, NM(187), SITE(77120), t117056, uint32_t(2)); }); });
(void)({ const Value t117057 = c2_56689; ({ const Value t117058[] = {Value((m3_56693 - 0.15)), add(y_56692, Value(0.82))}; invoke(t117057, NM(186), SITE(77121), t117058, uint32_t(2)); }); });
(void)({ const Value t117059 = c2_56689; ({ const Value t117060[] = {Value((m3_56693 + 0.36)), add(y_56692, Value(0.86))}; invoke(t117059, NM(186), SITE(77122), t117060, uint32_t(2)); }); });
(void)({ const Value t117061 = c2_56689; ({ const Value t117062[] = {Value(m3_56693), add(y_56692, Value(0.36))}; invoke(t117061, NM(186), SITE(77123), t117062, uint32_t(2)); }); });
(void)({ const Value t117063 = c2_56689; invoke(t117063, NM(185), SITE(77124), nullptr, uint32_t(0)); });
(void)({ const Value t117064 = c2_56689; ({ const Value t117065[] = {Value((m3_56693 - 0.18)), add(y_56692, Value(0.92))}; invoke(t117064, NM(187), SITE(77125), t117065, uint32_t(2)); }); });
(void)({ const Value t117066 = c2_56689; ({ const Value t117067[] = {Value(m3_56693), add(y_56692, Value(0.36))}; invoke(t117066, NM(186), SITE(77126), t117067, uint32_t(2)); }); });
(void)({ const Value t117068 = c2_56689; ({ const Value t117069[] = {Value((m3_56693 + 0.3)), add(y_56692, Value(0.98))}; invoke(t117068, NM(187), SITE(77127), t117069, uint32_t(2)); }); });
(void)({ const Value t117070 = c2_56689; ({ const Value t117071[] = {Value((m3_56693 + 0.48)), add(y_56692, Value(0.38))}; invoke(t117070, NM(186), SITE(77128), t117071, uint32_t(2)); }); });
(void)({ const Value t117072 = c2_56689; ({ const Value t117073[] = {Value((m3_56693 - 0.28)), add(y_56692, Value(0.92))}; invoke(t117072, NM(187), SITE(77129), t117073, uint32_t(2)); }); });
(void)({ const Value t117074 = c2_56689; ({ const Value t117075[] = {Value((m3_56693 - 0.06)), add(y_56692, Value(0.92))}; invoke(t117074, NM(186), SITE(77130), t117075, uint32_t(2)); }); });
(void)({ const Value t117076 = c2_56689; ({ const Value t117077[] = {a2_56690, add(y_56692, Value(0.06))}; invoke(t117076, NM(187), SITE(77131), t117077, uint32_t(2)); }); });
(void)({ const Value t117078 = c2_56689; ({ const Value t117079[] = {add(b_56691, Value(0.1)), add(y_56692, Value(0.06))}; invoke(t117078, NM(186), SITE(77132), t117079, uint32_t(2)); }); });
return undefined;
}
// function 29578
Value w8573(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57001 = c[0]; 
return Value(({ Value t117934 = get(o_57001, NM(78), SITE(78018)); less(t117934, add(s2_56978, Value(620.0)), 1); }));
}
// constructor 30111
Value w8631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57286 = c[0]; 
(void)({ const Value t118659 = T5_57286; set(self, NM(562), t118659, SITE(78808)); t118659; });
(void)({ const Value t118660 = Value(array()); set(self, NM(204), t118660, SITE(78809)); t118660; });
(void)({ const Value t118661 = listed({Value(0.0), Value(0.0)}); set(self, NM(2820), t118661, SITE(78810)); t118661; });
(void)({ const double t118662 = 0.0; set(self, NM(653), Value(t118662), SITE(78811)); t118662; });
return self;
}
// z 30467
Value w8664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57444 = c[0]; 
return ({ const Value t119041 = get(get(self, NM(562), SITE(79180)), NM(4), SITE(79181)); ({ const Value t119042[] = {get(o_57444, NM(78), SITE(79182)), get(o_57444, NM(54), SITE(79183)), get(o_57444, NM(145), SITE(79184))}; invoke(t119041, NM(139), SITE(79185), t119042, uint32_t(3)); }); });
}
// function 34204
Value w8963(const Call& c) { (void)c;   const Value s2_58732 = c.fn->held_()[0];  Value i_58734 = c[0]; 
return ({ const Value t122854[] = {({ Value t122855 = element(s2_58732, i_58734); add(t122855, element(s2_58732, i_58734)); }), Value(16.0)}; call(global(NM(687), SITE(83114)), undefined, t122854, uint32_t(2)); });
}
// P5 34233
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58759 = c[0]; 
return (G.DOM3_1224 ? ({ const Value t122887[] = {s2_58759}; construct(global(NM(397), SITE(83130)), t122887, uint32_t(1)); }) : s2_58759);
}
// own3 37175
Value w9018(const Call& c) { (void)c;     Value o_58992 = c[0]; 
Value q2_58993 = glue({({ const Value t123283 = get(o_58992, NM(50), SITE(83334)); !t123283.none() ? t123283 : TX(2); }), get(o_58992, NM(92), SITE(83335)), get(o_58992, NM(98), SITE(83336)), get(o_58992, NM(90), SITE(83337))});
double h4_58994 = 7.0;
{ double i_58995 = 0.0;
for (; ({ double t123285 = i_58995; less(Value(t123285), lengthOf(q2_58993, SITE(83338)), 0); }); (i_58995 = (i_58995 + 1.0))) {
(void)(h4_58994 = double(i32(num(({ double t123288 = (h4_58994 * 31.0); add(Value(t123288), ({ const Value t123286 = q2_58993; ({ const Value t123287[] = {Value(i_58995)}; invoke(t123286, NM(172), SITE(83339), t123287, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_58994) >> (u32(0.0) & 31)), 997.0));
}
// g 37374
Value w9035(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_59056 = c.fn->held_()[0]; const Value X_59048 = c.fn->held_()[1]; const Value side7_59049 = c.fn->held_()[2];  Value z_59061 = c[0]; 
return Value((num(H6_59056) - num(({ const Value t123397 = self; ({ const Value t123398[] = {X_59048, z_59061, side7_59049}; invoke(t123397, NM(392), SITE(83437), t123398, uint32_t(3)); }); }))));
}
// swing 37527
Value w9068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59204 = c[0]; Value b_59205 = c[1]; Value side7_59206 = c[2]; 
double d_59207 = 99.0;
for (Walk t123690(({ const Value t123691 = get(self, NM(4), SITE(83627)); ({ const Value t123692[] = {Value((num(a2_59204) - 40.0)), add(b_59205, Value(40.0)), TX(65)}; invoke(t123691, NM(75), SITE(83628), t123692, uint32_t(3)); }); })); t123690.next();) { Value i_59208 = t123690.now();
(void)(d_59207 = ({ double t123694 = d_59207; Jmin(t123694, ({ double t123693 = (num(get(i_59208, NM(78), SITE(83629))) - num(b_59205)); Jmax(Jmax(0.0, t123693), (num(a2_59204) - num(get(i_59208, NM(76), SITE(83630))))); })); }));
}
return ((d_59207 > 26.0) ? null : ({ const Value t123695[] = {Value(0.24), ({ const Value t123696[] = {({ const Value t123697 = get(self, NM(4), SITE(83631)); ({ const Value t123698[] = {(truthy(d_59207) ? Value((num(add(a2_59204, b_59205)) / 2.0)) : a2_59204)}; invoke(t123697, NM(147), SITE(83632), t123698, uint32_t(1)); }); }), side7_59206}; call(G.railOff_1329, undefined, t123696, uint32_t(2)); }), ({ const Value t123699[] = {Value(d_59207), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t123699, uint32_t(3)); })}; call(G.mix3_257, undefined, t123695, uint32_t(3)); }));
}
// beside 37559
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value d_59220 = c[0]; 
return Value((1.0 - num(({ const Value t123727[] = {({ const Value t123728[] = {d_59220}; call(G.abs4_1340, undefined, t123728, uint32_t(1)); }), Value((num(get(G.STOP_813, NM(131), SITE(83650))) - 14.0)), add(get(G.STOP_813, NM(131), SITE(83651)), Value(32.0))}; call(G.ease_259, undefined, t123727, uint32_t(3)); }))));
}
// bikeRow 38359
Value w9142(const Call& c) { (void)c;     Value B13_59427 = c[0]; Value T5_59428 = c[1]; Value x_59429 = c[2]; Value n3_59430 = c[3]; 
{ double e_59431 = 0.0;
for (; less(Value(e_59431), n3_59430, 0); (e_59431 = (e_59431 + 1.0))) {
{
Value u_59432 = add(x_59429, Value((e_59431 * 1.05))); Value q2_59433 = ({ Value t124372 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t124372, Jmod(e_59431, 3.0)); });
for (Walk t124373(listed({Value(0.0), Value(0.82)})); t124373.next();) { Value v_59434 = t124373.now();
(void)({ const Value t124374 = B13_59427; ({ const Value t124375[] = {add(u_59432, v_59434), Value(0.3), Value(0.3), ({ const Value t124376 = T5_59428; ({ const Value t124377[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t124376, NM(794), SITE(84194), t124377, uint32_t(1)); }); })}; invoke(t124374, NM(262), SITE(84195), t124375, uint32_t(4)); }); });
}
(void)({ const Value t124378 = B13_59427; ({ const Value t124379[] = {listed({listed({add(u_59432, Value(0.1)), Value(0.5)}), listed({add(u_59432, Value(0.2)), Value(0.85)}), listed({add(u_59432, Value(0.62)), Value(0.8)}), listed({add(u_59432, Value(0.78)), Value(0.5)})}), ({ const Value t124380 = T5_59428; ({ const Value t124381[] = {q2_59433}; invoke(t124380, NM(794), SITE(84196), t124381, uint32_t(1)); }); })}; invoke(t124378, NM(307), SITE(84197), t124379, uint32_t(2)); }); });
(void)({ const Value t124382 = B13_59427; ({ const Value t124383[] = {listed({listed({listed({add(u_59432, Value(0.7)), Value(0.4)}), listed({add(u_59432, Value(0.5)), Value(1.12)}), listed({add(u_59432, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124382, NM(276), SITE(84198), t124383, uint32_t(4)); }); });
}
} }
return undefined;
}
// stream 38652
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value K_59605 = c[0]; Value i_59606 = c[1]; Value B13_59607 = c[2]; Value T5_59608 = c[3]; 
Value P15_59609 = get(T5_59608, NM(794), SITE(84453)); const Value t124957 = K_59605; needObject(t124957); Value L3_59610 = get(t124957, NM(192), SITE(84454)); Value cream_59611 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_59612 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_59613 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t124958 = B13_59607; ({ const Value t124959[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t124960[] = {({ const Value t124961 = cream_59611; ({ const Value t124962[] = {Value(function(w9167, "", 1, {}, 2))}; invoke(t124961, NM(16), SITE(84455), t124962, uint32_t(1)); }); })}; call(P15_59609, undefined, t124960, uint32_t(1)); })}; invoke(t124958, NM(245), SITE(84456), t124959, uint32_t(5)); }); });
(void)({ const Value t124963 = B13_59607; ({ const Value t124964[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t124965[] = {sea_59612}; call(P15_59609, undefined, t124965, uint32_t(1)); })}; invoke(t124963, NM(245), SITE(84457), t124964, uint32_t(5)); }); });
(void)({ const Value t124966 = B13_59607; ({ const Value t124967[] = {({ const Value t124968[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1408, undefined, t124968, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t124966, NM(276), SITE(84458), t124967, uint32_t(3)); }); });
(void)({ const Value t124969 = B13_59607; ({ const Value t124970[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t124971[] = {cream_59611}; call(P15_59609, undefined, t124971, uint32_t(1)); })}; invoke(t124969, NM(245), SITE(84459), t124970, uint32_t(5)); }); });
(void)({ const Value t124972 = B13_59607; ({ const Value t124973[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t124974[] = {sea_59612}; call(P15_59609, undefined, t124974, uint32_t(1)); }), Value(false)}; invoke(t124972, NM(245), SITE(84460), t124973, uint32_t(6)); }); });
for (Walk t124975(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t124975.next();) { const Value t124976 = listOf(t124975.now()); Value x_59618 = element(t124976, 0.0); Value w_59619 = element(t124976, 1.0); Value k_59620 = element(t124976, 2.0);
(void)({ const Value t124977 = B13_59607; ({ const Value t124978[] = {x_59618, Value(0.42), w_59619, Value(3.68), ({ const Value t124979[] = {({ const Value t124980 = cream_59611; ({ const Value t124981[] = {Value(function(w9168, "", 1, {k_59620}, 2))}; invoke(t124980, NM(16), SITE(84461), t124981, uint32_t(1)); }); })}; call(P15_59609, undefined, t124979, uint32_t(1)); }), Value(false)}; invoke(t124977, NM(245), SITE(84462), t124978, uint32_t(6)); }); });
}
(void)({ const Value t124982 = T5_59608; ({ const Value t124983[] = {B13_59607}; invoke(t124982, NM(446), SITE(84463), t124983, uint32_t(1)); }); });
(void)({ const Value t124984 = B13_59607; ({ const Value t124985[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t124986[] = {cream_59611}; call(P15_59609, undefined, t124986, uint32_t(1)); })}; invoke(t124984, NM(245), SITE(84464), t124985, uint32_t(5)); }); });
(void)({ const Value t124987 = B13_59607; ({ const Value t124988[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t124989[] = {cream_59611}; call(P15_59609, undefined, t124989, uint32_t(1)); })}; invoke(t124987, NM(245), SITE(84465), t124988, uint32_t(5)); }); });
{ double e_59622 = 0.0;
for (; (e_59622 < 3.0); (e_59622 = (e_59622 + 1.0))) {
(void)({ const Value t124991 = B13_59607; ({ const Value t124992[] = {Value((-7.8)), Value((3.26 + (e_59622 * 0.24))), Value(13.6), Value(0.1), ({ const Value t124993[] = {(truthy(double(i32(e_59622) & i32(1.0))) ? sea_59612 : coral_59613)}; call(P15_59609, undefined, t124993, uint32_t(1)); }), Value(false)}; invoke(t124991, NM(245), SITE(84466), t124992, uint32_t(6)); }); });
} }
(void)({ const Value t124994 = B13_59607; ({ const Value t124995[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t124996[] = {cream_59611}; call(P15_59609, undefined, t124996, uint32_t(1)); })}; invoke(t124994, NM(307), SITE(84467), t124995, uint32_t(2)); }); });
(void)({ const Value t124997 = B13_59607; ({ const Value t124998[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t124999[] = {coral_59613}; call(P15_59609, undefined, t124999, uint32_t(1)); })}; invoke(t124997, NM(307), SITE(84468), t124998, uint32_t(2)); }); });
(void)({ const Value t125002 = ({ const Value t125000 = TX(133); ({ const Value t125001[] = {TX(2)}; invoke(t125000, NM(20), SITE(84469), t125001, uint32_t(1)); }); }); ({ const Value t125003[] = {Value(function(w9169, "", 2, {K_59605, B13_59607, T5_59608}, 2))}; invoke(t125002, NM(21), SITE(84470), t125003, uint32_t(1)); }); });
(void)({ Value t125004 = listed({Value(255.0), Value(120.0), Value(150.0)}); f9166(t125004, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_59610, B13_59607); });
(void)({ Value t125005 = listed({Value(120.0), Value(230.0), Value(220.0)}); f9166(t125005, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_59610, B13_59607); });
if (!truthy(get(T5_59608, NM(425), SITE(84471)))) {
for (Walk t125006(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t125006.next();) { const Value t125007 = listOf(t125006.now()); Value x_59625 = element(t125007, 0.0); Value h4_59626 = element(t125007, 1.0);
{
(void)({ const Value t125008[] = {B13_59607, T5_59608, x_59625, h4_59626, add(get(K_59605, NM(154), SITE(84472)), x_59625)}; call(G.palm_1415, undefined, t125008, uint32_t(5)); });
(void)({ const Value t125009 = B13_59607; ({ const Value t125010[] = {Value((num(x_59625) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t125011[] = {cream_59611}; call(P15_59609, undefined, t125011, uint32_t(1)); })}; invoke(t125009, NM(245), SITE(84473), t125010, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 38668
Value w9169(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59605 = c.fn->held_()[0]; const Value B13_59607 = c.fn->held_()[1]; const Value T5_59608 = c.fn->held_()[2];  Value t_59623 = c[0]; Value e_59624 = c[1]; 
return ({ const Value t125014[] = {K_59605, B13_59607, T5_59608, t_59623, Value((-0.5)), Value((8.05 - (num(e_59624) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1407, undefined, t125014, uint32_t(9)); });
}
// function 39339
Value w9217(const Call& c) { (void)c;   const Value lane3_59807 = c.fn->held_()[0]; const Value us_59813 = c.fn->held_()[1]; const Value ahead3_59809 = c.fn->held_()[2];  Value q2_59827 = c[0]; 
return (equal(lane3_59807, TX(6920)) ? Value(true) : ({ const bool t125672 = (less(q2_59827, add(us_59813, Value(1.0)), 2) && !(equal(q2_59827, us_59813) && less(us_59813, Value(0.0), 1))); t125672 ? Value(t125672) : ahead3_59809; }));
}
// function 39351
Value w9224(const Call& c) { (void)c;     Value g2_59849 = c[0]; 
return Value(equal(get(g2_59849, NM(549), SITE(84978)), TX(1264)));
}
// ride3 41367
Value w9296(const Call& c) { (void)c;     Value S37_60120 = c[0]; Value kind3_60121 = c[1]; Value car3_60122 = c[2]; Value t126841 = c[3]; if (t126841.undef()) t126841 = Value(object()); Value o_60123 = t126841; 
Value p_60124 = ({ const Value t126842 = S37_60120; ({ const Value t126843[] = {kind3_60121, get(car3_60122, NM(7), SITE(85973)), Value((num(get(car3_60122, NM(139), SITE(85974))) - 0.1)), o_60123}; invoke(t126842, NM(684), SITE(85975), t126843, uint32_t(4)); }); });
(void)({ const Value t126844 = S37_60120; ({ const Value t126845[] = {({ const Value t126846 = Value(function(w9297, "", 0, {car3_60122, S37_60120, p_60124, o_60123}, 0)); call(t126846, undefined, nullptr, uint32_t(0)); })}; invoke(t126844, NM(343), SITE(85976), t126845, uint32_t(1)); }); });
return p_60124;
}
// function 44497
static Sleeper g9348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60270 = c[0]; 
Value a2_60271 = ({ const Value t127698 = S37_60270; ({ const Value t127699[] = {({ const Value t127700 = S37_60270; ({ const Value t127701[] = {TX(1042), TX(996), TX(1219)}; invoke(t127700, NM(1063), SITE(86616), t127701, uint32_t(3)); }); }), ({ const Value t127702 = S37_60270; ({ const Value t127703[] = {TX(13), TX(9)}; invoke(t127702, NM(1063), SITE(86617), t127703, uint32_t(2)); }); })}; invoke(t127698, NM(1064), SITE(86618), t127699, uint32_t(2)); }); }); Value b_60272 = ({ const Value t127704 = S37_60270; ({ const Value t127705[] = {TX(1555), add(get(S37_60270, NM(7), SITE(86619)), Value(0.6)), add(get(S37_60270, NM(139), SITE(86620)), Value(0.05))}; invoke(t127704, NM(684), SITE(86621), t127705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127706 = a2_60271; ({ const Value t127707[] = {get(S37_60270, NM(7), SITE(86622)), get(S37_60270, NM(139), SITE(86623))}; invoke(t127706, NM(1062), SITE(86624), t127707, uint32_t(2)); }); })});
(void)({ const Value t127708 = S37_60270; ({ const Value t127709[] = {TX(2176), Value((-20.0)), a2_60271}; invoke(t127708, NM(1048), SITE(86625), t127709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127710 = a2_60271; ({ const Value t127711[] = {TX(1446), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127710, NM(1066), SITE(86626), t127711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127712 = a2_60271; ({ const Value t127713[] = {TX(1086), Value(2.0)}; invoke(t127712, NM(1066), SITE(86627), t127713, uint32_t(2)); }); })});
(void)({ const Value t127714 = S37_60270; ({ const Value t127715[] = {TX(2176), Value((-20.0)), a2_60271}; invoke(t127714, NM(1048), SITE(86628), t127715, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127716 = a2_60271; ({ const Value t127717[] = {TX(1446), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127716, NM(1066), SITE(86629), t127717, uint32_t(3)); }); })});
if (truthy(({ const Value t127718 = S37_60270; ({ const Value t127719[] = {Value(0.12)}; invoke(t127718, NM(254), SITE(86630), t127719, uint32_t(1)); }); }))) {
{
(void)({ const Value t127720 = S37_60270; ({ const Value t127721[] = {TX(6979), Value((-8.0)), a2_60271}; invoke(t127720, NM(1048), SITE(86631), t127721, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127722 = a2_60271; ({ const Value t127723[] = {TX(1259), Value(3.0)}; invoke(t127722, NM(1066), SITE(86632), t127723, uint32_t(2)); }); })});
}
}
(void)({ const Value t127724 = S37_60270; ({ const Value t127725[] = {({ const Value t127726 = Value(function(w9349, "", 0, {a2_60271, b_60272}, 0)); call(t127726, undefined, nullptr, uint32_t(0)); })}; invoke(t127724, NM(343), SITE(86633), t127725, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127727 = a2_60271; invoke(t127727, NM(581), SITE(86634), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 46703
Value w9544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60863 = c[0]; 
if ((({ Value t130431 = get(p_60863, NM(1106), SITE(88817)); !equal(t130431, ({ 0.0; undefined; })); }) && !(({ Value t130432 = get(p_60863, NM(1106), SITE(88818)); less(t130432, add(element(get(self, NM(348), SITE(88819)), 0.0), Value(1.0)), 1); }) && ({ Value t130433 = get(p_60863, NM(1106), SITE(88820)); less(t130433, Value((num(element(get(self, NM(348), SITE(88821)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_60863, NM(1047), SITE(88822)), TX(985))) {
{
Value F7_60878 = ({ const Value t130435 = ({ const Value t130434 = get(self, NM(1583), SITE(88823)); truthy(t130434) ? t130434 : Value(array()); }); ({ const Value t130436[] = {Value(function(w9545, "", 1, {self}, 2))}; invoke(t130435, NM(53), SITE(88824), t130436, uint32_t(1)); }); });
return (({ Value t130437 = lengthOf(F7_60878, SITE(88826)); less(t130437, Value((truthy(get(self, NM(1799), SITE(88827))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1548), {get(element(F7_60878, 0.0), NM(7), SITE(88825)), Value(25.2), Value(0.0), TX(985)}) : null);
}
}
Box* zn_60864 = box((truthy(({ const Value t130442 = global(NM(175), SITE(88833)); ({ const Value t130443[] = {get(p_60863, NM(1047), SITE(88834))}; invoke(t130442, NM(1504), SITE(88835), t130443, uint32_t(1)); }); })) ? ({ Value t130440 = get(p_60863, NM(1047), SITE(88828)); element(t130440, double(i32(({ Value t130439 = ({ const Value t130438 = self; invoke(t130438, NM(1305), SITE(88829), nullptr, uint32_t(0)); }); (num(t130439) * num(lengthOf(get(p_60863, NM(1047), SITE(88830)), SITE(88831)))); })) | i32(0.0))); }) : ({ const Value t130441 = get(p_60863, NM(1047), SITE(88832)); truthy(t130441) ? t130441 : TX(71); })));
Value w_60865 = ({ const Value t130444 = get(p_60863, NM(4), SITE(88836)); truthy(t130444) ? t130444 : Value(2.4); });
if ((((equal(zn_60864->v, TX(348)) && !equal(get(get(self, NM(1071), SITE(88837)), NM(57), SITE(88838)), TX(42))) && ({ Value t130445 = element(get(self, NM(348), SITE(88839)), 0.0); less(t130445, Value(((-12.0) - num(w_60865))), 1); })) && ({ Value t130446 = element(get(self, NM(348), SITE(88840)), 1.0); less(t130446, add(Value(18.0), w_60865), 0); }))) {
(void)(zn_60864->v = TX(993));
}
if (equal(zn_60864->v, TX(1002))) {
(void)(zn_60864->v = TX(993));
}
Value z_60866 = ((equal(zn_60864->v, TX(1022)) && equal(get(get(self, NM(1071), SITE(88842)), NM(57), SITE(88843)), TX(42))) ? Value(22.9) : ({ const Value t130448 = ({ Value t130447 = G.Z2_1538; element(t130447, zn_60864->v); }); !t130448.none() ? t130448 : get(G.Z2_1538, NM(142), SITE(88841)); })); Value E2_60867 = get(self, NM(954), SITE(88844)); double near13_60868 = (truthy(E2_60867) ? ({ Value t130449 = add(z_60866, get(E2_60867, NM(314), SITE(88845))); (num(t130449) / num(add(Value(21.5), get(E2_60867, NM(314), SITE(88846))))); }) : 1.0); const Value t130452 = listOf(({ const Value t130450 = get(self, NM(348), SITE(88847)); ({ const Value t130451[] = {Value(function(w9546, "", 1, {E2_60867, Value(near13_60868)}, 2))}; invoke(t130450, NM(16), SITE(88848), t130451, uint32_t(1)); }); })); Value a2_60869 = element(t130452, 0.0); Value b_60870 = element(t130452, 1.0); Value P15_60871 = get(self, NM(1071), SITE(88849)); Value R5_60872 = (equal(get(P15_60871, NM(57), SITE(88850)), TX(42)) ? made(SHAPE(1549), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1550), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t130454 = listOf(({ const Value t130453 = element(R5_60872, zn_60864->v); truthy(t130453) ? t130453 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_60873 = element(t130454, 0.0); Value hi_60874 = element(t130454, 1.0); Value A3_60875 = ({ const Value t130455[] = {lo_60873, add(add(a2_60869, Value((num(w_60865) / 2.0))), Value(0.6))}; call(G.max8_1531, undefined, t130455, uint32_t(2)); }); Value B13_60876 = ({ const Value t130456[] = {hi_60874, Value(((num(b_60870) - (num(w_60865) / 2.0)) - 0.6))}; call(G.min8_1530, undefined, t130456, uint32_t(2)); });
if (less(B13_60876, A3_60875, 0)) {
return (truthy(get(p_60863, NM(1050), SITE(88851))) ? made(SHAPE(1548), {({ const Value t130457[] = {Value((num(add(a2_60869, b_60870)) / 2.0)), lo_60873, hi_60874}; call(G.clamp7_1536, undefined, t130457, uint32_t(3)); }), z_60866, Value(0.0), zn_60864->v}) : null);
}
Value best2_60877 = null;
{ double n3_60881 = 0.0;
for (; (n3_60881 < 48.0); (n3_60881 = (n3_60881 + 1.0))) {
{
Value x_60882 = add(A3_60875, Value(({ double t130460 = (num(B13_60876) - num(A3_60875)); (t130460 * num(({ const Value t130459 = self; invoke(t130459, NM(1305), SITE(88852), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_60864->v, TX(348)) && !equal(get(P15_60871, NM(57), SITE(88853)), TX(42))) && less(x_60882, Value((-11.0)), 1)) && less(x_60882, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t130465 = ({ const bool t130461 = equal(zn_60864->v, TX(1002)); !t130461 ? Value(t130461) : get(self, NM(994), SITE(88854)); }); !truthy(t130465) ? t130465 : Value(({ Value t130464 = ({ const Value t130462[] = {Value((num(x_60882) - num(get(get(self, NM(994), SITE(88855)), NM(7), SITE(88856)))))}; call(G.abs7_1532, undefined, t130462, uint32_t(1)); }); less(t130464, Value(({ double t130463 = (num(get(get(self, NM(994), SITE(88857)), NM(59), SITE(88858))) / 2.0); (t130463 + (num(w_60865) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_60864->v, TX(1409)) || equal(zn_60864->v, TX(71))) && ({ Value t130468 = ({ const Value t130466[] = {Value((num(x_60882) - num(({ const Value t130467 = get(P15_60871, NM(1005), SITE(88859)); !t130467.none() ? t130467 : Value(99.0); }))))}; call(G.abs7_1532, undefined, t130466, uint32_t(1)); }); less(t130468, Value(((num(w_60865) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t130469 = get(self, NM(2930), SITE(88860)); ({ const Value t130470[] = {Value(function(w9547, "", 1, {Value(reinterpret_cast<uint64_t>(zn_60864), 0), x_60882, w_60865}, 2))}; invoke(t130469, NM(56), SITE(88861), t130470, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t130471 = self; ({ const Value t130472[] = {x_60882, z_60866, w_60865, Value((n3_60881 > 43.0))}; invoke(t130471, NM(2936), SITE(88862), t130472, uint32_t(4)); }); }))) {
continue;
}
Value cover3_60883 = ({ const Value t130473 = self; ({ const Value t130474[] = {x_60882, z_60866, Value(((equal(get(p_60863, NM(158), SITE(88863)), Value(0.0)) && less(w_60865, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t130473, NM(2937), SITE(88864), t130474, uint32_t(3)); }); });
if (less(cover3_60883, Value(0.05), 1)) {
{
if ((!truthy(best2_60877) || less(cover3_60883, get(best2_60877, NM(995), SITE(88865)), 0))) {
(void)(best2_60877 = made(SHAPE(1551), {x_60882, z_60866, w_60865, zn_60864->v, cover3_60883}));
}
continue;
}
}
return made(SHAPE(1548), {x_60882, z_60866, w_60865, zn_60864->v});
}
} }
if (truthy(best2_60877)) {
return best2_60877;
}
return (truthy(get(p_60863, NM(1050), SITE(88867))) ? made(SHAPE(1548), {add(A3_60875, Value(({ double t130476 = (num(B13_60876) - num(A3_60875)); (t130476 * num(({ const Value t130475 = self; invoke(t130475, NM(1305), SITE(88866), nullptr, uint32_t(0)); }))); }))), z_60866, Value(0.0), zn_60864->v}) : null);
}
// behind 46747
Value w9552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60898 = c[0]; Value z_60899 = c[1]; Value half6_60900 = c[2]; Value X_60901 = c[3]; Value Z03_60902 = c[4]; Value h4_60903 = c[5]; 
const Value t130515 = get(self, NM(954), SITE(88924)); needObject(t130515); Value s2_60904 = get(t130515, NM(78), SITE(88925)); Value dz_60905 = get(t130515, NM(314), SITE(88926)); double k_60906 = (1.0 / num(add(z_60899, dz_60905))); double K_60907 = (1.0 / num(add(Z03_60902, dz_60905))); double a2_60908 = (((num(x_60898) - num(half6_60900)) - num(s2_60904)) * k_60906); double b_60909 = ((num(add(x_60898, half6_60900)) - num(s2_60904)) * k_60906); double A3_60910 = (((num(X_60901) - num(h4_60903)) - num(s2_60904)) * K_60907); double B13_60911 = ((num(add(X_60901, h4_60903)) - num(s2_60904)) * K_60907);
return ({ const Value t130516[] = {Value((({ Value t130519 = ({ const Value t130517[] = {Value(b_60909), Value(B13_60911)}; call(G.min8_1530, undefined, t130517, uint32_t(2)); }); (num(t130519) - num(({ const Value t130518[] = {Value(a2_60908), Value(A3_60910)}; call(G.max8_1531, undefined, t130518, uint32_t(2)); }))); }) / (b_60909 - a2_60908))), Value(0.0), Value(1.0)}; call(G.clamp7_1536, undefined, t130516, uint32_t(3)); });
}
// toner 46885
Value w9583(const Call& c) { (void)c;     Value K_61019 = c[0]; Value t130790 = c[1]; if (t130790.undef()) t130790 = Value(0.0); Value k_61020 = t130790; 
return (truthy(get(K_61019, NM(1014), SITE(89140))) ? Value(function(w9584, "", 1, {K_61019}, 2)) : Value(function(w9585, "", 1, {K_61019, k_61020}, 2)));
}
// bike 47195
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_61399 = c[0]; Value a2_61400 = c[1]; Value x_61401 = c[2]; Value y_61402 = c[3]; Value m3_61403 = c[4]; Value t_61404 = c[5]; Value line9_61405 = c[6]; 
Value P15_61406 = ({ const Value t131235[] = {K_61399, a2_61400, x_61401, y_61402, m3_61403, line9_61405}; call(G.pen2_1554, undefined, t131235, uint32_t(6)); }); Value q2_61407 = ({ const Value t131236[] = {({ const Value t131237 = get(a2_61400, NM(171), SITE(89340)); truthy(t131237) ? t131237 : TX(1272); })}; call(t_61404, undefined, t131236, uint32_t(1)); });
for (Walk t131238(listed({Value((-0.52)), Value(0.52)})); t131238.next();) { Value u_61408 = t131238.now();
{
(void)({ const Value t131239 = get(P15_61406, NM(160), SITE(89341)); invoke(t131239, NM(180), SITE(89342), nullptr, uint32_t(0)); });
(void)({ const Value t131240 = get(P15_61406, NM(160), SITE(89343)); ({ const Value t131241[] = {({ const Value t131242 = P15_61406; ({ const Value t131243[] = {u_61408}; invoke(t131242, NM(114), SITE(89344), t131243, uint32_t(1)); }); }), ({ const Value t131244 = P15_61406; ({ const Value t131245[] = {Value(0.34)}; invoke(t131244, NM(271), SITE(89345), t131245, uint32_t(1)); }); }), Value((0.33 * num(m3_61403))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131240, NM(196), SITE(89346), t131241, uint32_t(5)); }); });
(void)({ Value t131248 = get(P15_61406, NM(160), SITE(89347)); ({ const Value t131247 = ({ const Value t131246[] = {TX(84)}; call(t_61404, undefined, t131246, uint32_t(1)); }); set(t131248, NM(179), t131247, SITE(89348)); t131247; }); });
(void)({ Value t131251 = get(P15_61406, NM(160), SITE(89349)); ({ const Value t131250 = ({ const Value t131249[] = {Value(1.2), Value((0.04 * num(m3_61403)))}; call(G.max8_1531, undefined, t131249, uint32_t(2)); }); set(t131251, NM(183), t131250, SITE(89350)); t131250; }); });
(void)({ const Value t131252 = get(P15_61406, NM(160), SITE(89351)); invoke(t131252, NM(184), SITE(89352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t131253 = P15_61406; ({ const Value t131254[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_61407, Value(0.04)}; invoke(t131253, NM(49), SITE(89353), t131254, uint32_t(3)); }); });
(void)({ const Value t131255 = P15_61406; ({ const Value t131256[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_61407, Value(0.04)}; invoke(t131255, NM(49), SITE(89354), t131256, uint32_t(3)); }); });
(void)({ const Value t131257 = P15_61406; ({ const Value t131258[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_61407, Value(0.035)}; invoke(t131257, NM(49), SITE(89355), t131258, uint32_t(3)); }); });
(void)({ const Value t131259 = P15_61406; ({ const Value t131260[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_61407}; invoke(t131259, NM(49), SITE(89356), t131260, uint32_t(2)); }); });
(void)({ const Value t131261 = P15_61406; ({ const Value t131262[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t131263[] = {TX(84)}; call(t_61404, undefined, t131263, uint32_t(1)); }), Value(0.035)}; invoke(t131261, NM(49), SITE(89357), t131262, uint32_t(3)); }); });
if (truthy(get(a2_61400, NM(1109), SITE(89358)))) {
{
(void)({ const Value t131264 = P15_61406; ({ const Value t131265[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t131266[] = {TX(7055)}; call(t_61404, undefined, t131266, uint32_t(1)); })}; invoke(t131264, NM(113), SITE(89359), t131265, uint32_t(5)); }); });
(void)({ const Value t131267 = P15_61406; ({ const Value t131268[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t131269[] = {TX(7055)}; call(t_61404, undefined, t131269, uint32_t(1)); })}; invoke(t131267, NM(113), SITE(89360), t131268, uint32_t(5)); }); });
}
}
return undefined;
}
// flag 47375
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_61566 = c[0]; Value a2_61567 = c[1]; Value x_61568 = c[2]; Value y_61569 = c[3]; Value m3_61570 = c[4]; Value t_61571 = c[5]; 
Value P15_61572 = ({ const Value t131556[] = {K_61566, a2_61567, x_61568, y_61569, m3_61570}; call(G.pen2_1554, undefined, t131556, uint32_t(5)); });
(void)({ const Value t131557 = P15_61572; ({ const Value t131558[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t131559[] = {TX(2044)}; call(t_61571, undefined, t131559, uint32_t(1)); })}; invoke(t131557, NM(49), SITE(89533), t131558, uint32_t(2)); }); });
(void)({ const Value t131560 = P15_61572; ({ const Value t131561[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_61566, NM(154), SITE(89534))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_61566, NM(154), SITE(89535))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t131562[] = {({ const Value t131563 = get(a2_61567, NM(171), SITE(89536)); truthy(t131563) ? t131563 : TX(1161); })}; call(t_61571, undefined, t131562, uint32_t(1)); }), Value(false)}; invoke(t131560, NM(307), SITE(89537), t131561, uint32_t(3)); }); });
return undefined;
}
// constructor 48564
Value w9693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61752 = c[0]; 
(void)({ const Value t132257 = w_61752; set(self, NM(4), t132257, SITE(90072)); t132257; });
(void)({ const Value t132258 = null; set(self, NM(153), t132258, SITE(90073)); t132258; });
(void)({ const double t132259 = 0.0; set(self, NM(78), Value(t132259), SITE(90074)); t132259; });
(void)({ const double t132260 = 0.0; set(self, NM(188), Value(t132260), SITE(90075)); t132260; });
(void)({ const Value t132261 = construct(global(NM(423), SITE(90076)), nullptr, uint32_t(0)); set(self, NM(942), t132261, SITE(90077)); t132261; });
(void)({ const Value t132262 = construct(global(NM(423), SITE(90078)), nullptr, uint32_t(0)); set(self, NM(1004), t132262, SITE(90079)); t132262; });
(void)({ const Value t132263 = construct(global(NM(423), SITE(90080)), nullptr, uint32_t(0)); set(self, NM(951), t132263, SITE(90081)); t132263; });
(void)({ const double t132264 = 0.0; set(self, NM(1486), Value(t132264), SITE(90082)); t132264; });
(void)({ const double t132265 = 0.0; set(self, NM(224), Value(t132265), SITE(90083)); t132265; });
return self;
}
// read2 49655
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value T5_62469 = c[0]; Value x_62470 = c[1]; Value y_62471 = c[2]; 
(void)(x_62470 = Value((({ Value t133589 = x_62470; (num(t133589) * G.N2_1620); }) + 65536.0)));
(void)(y_62471 = Value((({ Value t133590 = y_62471; (num(t133590) * G.N2_1620); }) + 65536.0)));
double i_62472 = double(i32(num(x_62470)) | i32(0.0)); double j_62473 = double(i32(num(y_62471)) | i32(0.0)); double u_62474 = (num(x_62470) - i_62472); double v_62475 = (num(y_62471) - j_62473); double a2_62476 = double(i32(i_62472) & i32(G.NM2_1621)); double b_62477 = double(i32((i_62472 + 1.0)) & i32(G.NM2_1621)); double c2_62478 = ({ double t133591 = double(i32(j_62473) & i32(G.NM2_1621)); (t133591 * G.N2_1620); }); double d_62479 = ({ double t133592 = double(i32((j_62473 + 1.0)) & i32(G.NM2_1621)); (t133592 * G.N2_1620); }); Value p_62480 = element(T5_62469, (c2_62478 + a2_62476)); Value q2_62481 = element(T5_62469, (d_62479 + a2_62476));
Value l_62482 = add(p_62480, Value(((num(element(T5_62469, (c2_62478 + b_62477))) - num(p_62480)) * u_62474)));
return add(l_62482, Value(((num(add(q2_62481, Value(((num(element(T5_62469, (d_62479 + b_62477))) - num(q2_62481)) * u_62474)))) - num(l_62482)) * v_62475)));
}
// wisp 50048
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62729 = c[0]; Value seed2_62730 = c[1]; Value ph_62731 = c[2]; 
Value r_62732 = ({ const Value t133976[] = {seed2_62730, Value(18.0)}; call(G.dice3_1638, undefined, t133976, uint32_t(2)); }); Value l_62733 = Value(array()); double n3_62734 = (3.0 + double(i32((num(call(r_62732, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_62735 = ({ const Value t133977[] = {Value((-0.42)), Value(0.42)}; call(r_62732, undefined, t133977, uint32_t(2)); }); Value q0_62736 = ({ const Value t133978[] = {Value(0.0), Value(9.0)}; call(r_62732, undefined, t133978, uint32_t(2)); });
{ double i_62737 = 0.0;
for (; (i_62737 < n3_62734); (i_62737 = (i_62737 + 1.0))) {
(void)({ const Value t133980 = l_62733; ({ const Value t133981[] = {listed({Value((num(W9_62729) * num(({ const Value t133982[] = {Value(0.28), Value(0.72)}; call(r_62732, undefined, t133982, uint32_t(2)); })))), ({ const Value t133983[] = {Value(0.3), Value(0.7)}; call(r_62732, undefined, t133983, uint32_t(2)); }), Value((num(W9_62729) * num(({ const Value t133984[] = {Value(0.22), Value(0.42)}; call(r_62732, undefined, t133984, uint32_t(2)); })))), ({ const Value t133985[] = {Value(0.07), Value(0.17)}; call(r_62732, undefined, t133985, uint32_t(2)); }), add(ang_62735, ({ const Value t133986[] = {Value((-0.16)), Value(0.16)}; call(r_62732, undefined, t133986, uint32_t(2)); })), ({ const Value t133987[] = {Value((-0.6)), Value(0.6)}; call(r_62732, undefined, t133987, uint32_t(2)); }), ({ const Value t133988[] = {Value(0.55), Value(1.0)}; call(r_62732, undefined, t133988, uint32_t(2)); }), ({ const Value t133989[] = {Value(0.0), Value(9.0)}; call(r_62732, undefined, t133989, uint32_t(2)); }), ({ const Value t133990[] = {Value((-0.5)), Value(0.5)}; call(r_62732, undefined, t133990, uint32_t(2)); })})}; invoke(t133980, NM(2), SITE(90860), t133981, uint32_t(1)); }); });
} }
return Value(function(w9941, "", 2, {q0_62736, ph_62731, l_62733}, 2));
}
// holes 51983
Value w10042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63397 = c[0]; Value b_63398 = c[1]; 
return (truthy(get(get(self, NM(150), SITE(92228)), NM(147), SITE(92229))) ? ({ const Value t135668 = ({ const Value t135666 = ({ const Value t135665[] = {get(self, NM(150), SITE(92225))}; call(G.ageOf_1619, undefined, t135665, uint32_t(1)); }); ({ const Value t135667[] = {a2_63397, b_63398}; invoke(t135666, NM(1890), SITE(92226), t135667, uint32_t(2)); }); }); ({ const Value t135669[] = {Value(function(w10043, "", 1, {}, 2))}; invoke(t135668, NM(53), SITE(92227), t135669, uint32_t(1)); }); }) : Value(array()));
}
// constructor 53256
Value w10151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63954 = c[0]; 
(void)({ const Value t137397 = world_63954; set(self, NM(4), t137397, SITE(93550)); t137397; });
(void)({ const Value t137398 = null; set(self, NM(154), t137398, SITE(93551)); t137398; });
(void)({ const double t137399 = 0.0; set(self, NM(1228), Value(t137399), SITE(93552)); t137399; });
(void)({ const double t137400 = 0.0; set(self, NM(1721), Value(t137400), SITE(93553)); t137400; });
(void)({ const double t137401 = 0.0; set(self, NM(3012), Value(t137401), SITE(93554)); t137401; });
(void)({ const double t137402 = 0.0; set(self, NM(555), Value(t137402), SITE(93555)); t137402; });
(void)({ const double t137403 = 1.0; set(self, NM(1041), Value(t137403), SITE(93556)); t137403; });
(void)({ const Value t137405 = ({ const Value t137404[] = {self}; construct(G.Wild_1744, t137404, uint32_t(1)); }); set(self, NM(595), t137405, SITE(93557)); t137405; });
(void)({ const Value t137406 = G.soft3_6693; set(self, NM(572), t137406, SITE(93558)); t137406; });
return self;
}
// held 53393
Value w10162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64041 = c[0]; Value x_64042 = c[1]; Value y_64043 = c[2]; Value m3_64044 = c[3]; Value o_64045 = c[4]; 
(void)({ const Value t137583 = get(self, NM(595), SITE(93753)); ({ const Value t137584[] = {K_64041, x_64042, y_64043, m3_64044, o_64045}; invoke(t137583, NM(1482), SITE(93754), t137584, uint32_t(5)); }); });
return undefined;
}
// fronts 53439
Value w10168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64074 = c[0]; 
const Value t137641 = K_64074; needObject(t137641); Value c2_64075 = get(t137641, NM(160), SITE(93808)); Value box10_64076 = get(t137641, NM(113), SITE(93809)); Value right_64077 = get(t137641, NM(327), SITE(93810)); Value f3_64078 = get(t137641, NM(202), SITE(93811)); Value s2_64079 = get(t137641, NM(78), SITE(93812)); Value st4_64080 = get(t137641, NM(152), SITE(93813)); Value css12_64081 = get(t137641, NM(263), SITE(93814)); Value mixc17_64082 = get(t137641, NM(264), SITE(93815)); Value L3_64083 = get(t137641, NM(192), SITE(93816)); Value yh_64084 = get(t137641, NM(776), SITE(93817)); Value here3_64085 = get(t137641, NM(151), SITE(93818)); double z_64086 = 9000.0; double clear2_64087 = std::exp(((-6000.0) / num(get(here3_64085, NM(205), SITE(93819)))));
if ((clear2_64087 < 0.04)) {
return undefined;
}
double dX_64088 = 300.0; double W9_64089 = ((dX_64088 * num(f3_64078)) / z_64086); Value dark5_64090 = ({ const Value t137642[] = {({ const Value t137643[] = {get(L3_64083, NM(13), SITE(93820)), get(L3_64083, NM(79), SITE(93821)), Value(0.55)}; call(mixc17_64082, undefined, t137643, uint32_t(3)); }), get(L3_64083, NM(303), SITE(93822)), Value(0.1)}; call(mixc17_64082, undefined, t137642, uint32_t(3)); }); Value low9_64091 = ({ const Value t137644[] = {get(L3_64083, NM(303), SITE(93823)), get(L3_64083, NM(79), SITE(93824)), Value(0.4)}; call(mixc17_64082, undefined, t137644, uint32_t(3)); }); Value own9_64092 = get(here3_64085, NM(134), SITE(93825)); double top3_64093 = ({ Value t137645 = get(box10_64076, NM(8), SITE(93826)); Jmax(num(t137645), (num(yh_64084) - 210.0)); });
bool any2_64094 = false;
Value l_64095 = Value(array()); Value c0_64096 = ({ const Value t137646 = K_64074; ({ const Value t137647[] = {s2_64079, Value(1000000000.0)}; invoke(t137646, NM(323), SITE(93827), t137647, uint32_t(2)); }); }); double i0_64097 = std::floor((num(add(s2_64079, Value(((((num(get(box10_64076, NM(7), SITE(93828))) - 60.0) - num(c0_64096)) * z_64086) / num(f3_64078))))) / dX_64088)); double many4_64098 = (std::ceil((((num(right_64077) - num(get(box10_64076, NM(7), SITE(93829)))) + 120.0) / W9_64089)) + 1.0);
{ double j_64106 = 0.0;
for (; (j_64106 < many4_64098); (j_64106 = (j_64106 + 1.0))) {
{
double X_64107 = ((i0_64097 + j_64106) * dX_64088); Value x_64108 = add(c0_64096, Value((((X_64107 - num(s2_64079)) * num(f3_64078)) / z_64086))); double u_64109 = (X_64107 / 400.0); double i_64110 = std::floor(u_64109); Value a2_64111 = ({ const Value t137649 = self; ({ const Value t137650[] = {Value((i_64110 * 400.0)), get(st4_64080, NM(153), SITE(93830))}; invoke(t137649, NM(3016), SITE(93831), t137650, uint32_t(2)); }); }); Value b_64112 = ({ const Value t137651 = self; ({ const Value t137652[] = {Value(((i_64110 * 400.0) + 400.0)), get(st4_64080, NM(153), SITE(93832))}; invoke(t137651, NM(3016), SITE(93833), t137652, uint32_t(2)); }); }); double q3_64113 = (u_64109 - i_64110); Value r_64114 = ({ const Value t137653[] = {element(a2_64111, 0.0), element(b_64112, 0.0), Value(q3_64113)}; call(G.mix3_257, undefined, t137653, uint32_t(3)); }); double v_64115 = ({ double t137655 = (num(({ const Value t137654[] = {r_64114, Value(0.06), Value(0.75)}; call(G.ease_259, undefined, t137654, uint32_t(3)); })) * clear2_64087); (t137655 * (1.0 - (0.6 * num(own9_64092)))); });
if ((v_64115 > 0.02)) {
(void)(any2_64094 = true);
}
(void)({ const Value t137656 = l_64095; ({ const Value t137657[] = {x_64108, Value((v_64115 * (0.72 + (0.28 * num(({ const Value t137658[] = {Value(7.0), Value(3.0), Value((X_64107 / 800.0))}; call(G.noise_261, undefined, t137658, uint32_t(3)); }))))))}; invoke(t137656, NM(2), SITE(93834), t137657, uint32_t(2)); }); });
}
} }
if (!any2_64094) {
return undefined;
}
if (!G.DOM9_1749) {
return undefined;
}
double n3_64099 = (num(lengthOf(l_64095, SITE(93835))) / 2.0); double H6_64100 = 48.0; Value q2_64101 = ({ const Value t137660 = self; Value t137659 = get(t137660, NM(3017), SITE(93836)); if (!truthy(t137659)) { t137659 = ({ const Value t137661 = global(NM(5), SITE(93838)); ({ const Value t137662[] = {TX(19)}; invoke(t137661, NM(41), SITE(93839), t137662, uint32_t(1)); }); }); set(t137660, NM(3017), t137659, SITE(93837)); } t137659; });
if ((!equal(get(q2_64101, NM(29), SITE(93840)), Value(n3_64099)) || !equal(get(q2_64101, NM(42), SITE(93841)), Value(H6_64100)))) {
{
(void)({ const double t137663 = n3_64099; set(q2_64101, NM(29), Value(t137663), SITE(93842)); t137663; });
(void)({ const double t137664 = H6_64100; set(q2_64101, NM(42), Value(t137664), SITE(93843)); t137664; });
}
}
Value d_64102 = ({ const Value t137665 = q2_64101; ({ const Value t137666[] = {TX(20)}; invoke(t137665, NM(43), SITE(93844), t137666, uint32_t(1)); }); }); Value e_64103 = ({ const Value t137667 = d_64102; ({ const Value t137668[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_64100)}; invoke(t137667, NM(295), SITE(93845), t137668, uint32_t(4)); }); });
(void)({ const Value t137669 = d_64102; ({ const Value t137670[] = {Value(0.0), Value(0.0), Value(n3_64099), Value(H6_64100)}; invoke(t137669, NM(1835), SITE(93846), t137670, uint32_t(4)); }); });
Value hang2_64104 = ({ const Value t137671[] = {Value(({ double t137672 = ((top3_64093 + 20.0) - num(get(box10_64076, NM(8), SITE(93847)))); (t137672 / (num(yh_64084) - num(get(box10_64076, NM(8), SITE(93848))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_256, undefined, t137671, uint32_t(3)); });
(void)({ const Value t137673 = e_64103; ({ const Value t137674[] = {Value(0.0), ({ const Value t137675[] = {dark5_64090, Value(0.0)}; call(css12_64081, undefined, t137675, uint32_t(2)); })}; invoke(t137673, NM(45), SITE(93849), t137674, uint32_t(2)); }); });
(void)({ const Value t137676 = e_64103; ({ const Value t137677[] = {hang2_64104, ({ const Value t137678[] = {dark5_64090, Value(0.0)}; call(css12_64081, undefined, t137678, uint32_t(2)); })}; invoke(t137676, NM(45), SITE(93850), t137677, uint32_t(2)); }); });
(void)({ const Value t137679 = e_64103; ({ const Value t137680[] = {add(hang2_64104, Value(0.3)), ({ const Value t137681[] = {dark5_64090, Value(0.5)}; call(css12_64081, undefined, t137681, uint32_t(2)); })}; invoke(t137679, NM(45), SITE(93851), t137680, uint32_t(2)); }); });
(void)({ const Value t137682 = e_64103; ({ const Value t137683[] = {Value(0.84), ({ const Value t137684[] = {dark5_64090, Value(0.62)}; call(css12_64081, undefined, t137684, uint32_t(2)); })}; invoke(t137682, NM(45), SITE(93852), t137683, uint32_t(2)); }); });
(void)({ const Value t137685 = e_64103; ({ const Value t137686[] = {Value(1.0), ({ const Value t137687[] = {low9_64091, Value(0.5)}; call(css12_64081, undefined, t137687, uint32_t(2)); })}; invoke(t137685, NM(45), SITE(93853), t137686, uint32_t(2)); }); });
(void)({ const Value t137688 = e_64103; set(d_64102, NM(27), t137688, SITE(93854)); t137688; });
{ double i_64116 = 0.0;
for (; (i_64116 < n3_64099); (i_64116 = (i_64116 + 1.0))) {
if (less(element(l_64095, ((i_64116 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t137690 = Jmin(1.0, num(element(l_64095, ((i_64116 * 2.0) + 1.0)))); set(d_64102, NM(30), Value(t137690), SITE(93855)); t137690; });
(void)({ const Value t137691 = d_64102; ({ const Value t137692[] = {Value(i_64116), Value(0.0), Value(1.0), Value(H6_64100)}; invoke(t137691, NM(46), SITE(93856), t137692, uint32_t(4)); }); });
}
}
} }
(void)({ const double t137693 = 1.0; set(d_64102, NM(30), Value(t137693), SITE(93857)); t137693; });
(void)({ const Value t137694 = c2_64075; invoke(t137694, NM(35), SITE(93858), nullptr, uint32_t(0)); });
Value lean5_64105 = ({ const Value t137695[] = {Value(((-num(get(here3_64085, NM(302), SITE(93859)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_256, undefined, t137695, uint32_t(3)); });
(void)({ const Value t137696 = c2_64075; ({ const Value t137697[] = {Value(1.0), Value(0.0), Value((-num(lean5_64105))), Value(1.0), Value((num(lean5_64105) * num(yh_64084))), Value(0.0)}; invoke(t137696, NM(1536), SITE(93860), t137697, uint32_t(6)); }); });
(void)({ const Value t137698 = c2_64075; ({ const Value t137699[] = {q2_64101, element(l_64095, 0.0), get(box10_64076, NM(8), SITE(93861)), Value((n3_64099 * W9_64089)), Value((num(yh_64084) - num(get(box10_64076, NM(8), SITE(93862)))))}; invoke(t137698, NM(47), SITE(93863), t137699, uint32_t(5)); }); });
(void)({ const Value t137700 = c2_64075; invoke(t137700, NM(40), SITE(93864), nullptr, uint32_t(0)); });
return undefined;
}
// function 54838
Value w10286(const Call& c) { (void)c;   const Value p_65109 = c.fn->held_()[0]; const Value w_65112 = c.fn->held_()[1];  const Value t139689 = listOf(c[0]); Value t_65115 = element(t139689, 0.0); Value y_65116 = element(t139689, 1.0); Value z_65117 = element(t139689, 2.0); Value c2_65118 = element(t139689, 3.0); 
return ({ const Value t139690 = p_65109; ({ const Value t139691[] = {t_65115, Value((num(w_65112) / 2.0)), y_65116, z_65117, ({ const Value t139692 = c2_65118; truthy(t139692) ? t139692 : TX(7233); })}; invoke(t139690, NM(153), SITE(95319), t139691, uint32_t(5)); }); });
}
// gears 54975
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value p_65196 = c[0]; 
(void)({ const Value t139924 = p_65196; ({ const Value t139925[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1765, Value(0.02)}; invoke(t139924, NM(285), SITE(95453), t139925, uint32_t(3)); }); });
(void)({ const Value t139926 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t139927[] = {Value(function(w10313, "", 1, {p_65196}, 2))}; invoke(t139926, NM(21), SITE(95454), t139927, uint32_t(1)); }); });
return undefined;
}
// state 55219
Value w10350(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// due2 55895
double f10390(double i_65425, Value e_65422, Value rnd5_65419) { 
double n3_65426 = 0.0;
while (less(element(e_65422, i_65425), Value(0.0), 1)) {
{
(void)({ const Value t140379 = e_65422; const Value t140380 = Value(i_65425); const Value t140381 = element(t140379, t140380); const double t140382 = (num(t140381) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))))); put(t140379, t140380, Value(t140382)); t140382; });
(n3_65426 = (n3_65426 + 1.0));
}
}
return Jmin(n3_65426, 12.0);
}
// alive 57294
Value w10458(const Call& c) { (void)c;     Value K_65772 = c[0]; Value P15_65773 = c[1]; Value f3_65774 = c[2]; 
if (truthy(get(K_65772, NM(530), SITE(96105)))) {
(void)({ const Value t141012 = get(K_65772, NM(530), SITE(96106)); ({ const Value t141013[] = {f3_65774}; invoke(t141012, NM(2), SITE(96107), t141013, uint32_t(1)); }); });
} else {
(void)({ const Value t141014[] = {K_65772, P15_65773}; call(f3_65774, undefined, t141014, uint32_t(2)); });
}
return undefined;
}
// swisslake 64161
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67110 = c[0]; Value X_67111 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t144338[] = {sd_67110, Value(1422.0), Value((num(X_67111) / 3000.0))}; call(G.noise_261, undefined, t144338, uint32_t(3)); })))));
}
// neonText 65798
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_67862 = c[0]; Value P15_67863 = c[1]; Value t_67864 = c[2]; Value a2_67865 = c[3]; Value b_67866 = c[4]; Value h4_67867 = c[5]; Value col_67868 = c[6]; Value t145805 = c[7]; if (t145805.undef()) t145805 = Value(1.0); Value on13_67869 = t145805; Value t145806 = c[8]; if (t145806.undef()) t145806 = TX(11); Value al_67870 = t145806; 
double n3_67871 = (num(get(get(K_67862, NM(192), SITE(99080)), NM(224), SITE(99081))) * num(on13_67869)); const Value t145807 = K_67862; needObject(t145807); Value c2_67872 = get(t145807, NM(160), SITE(99082));
if (((num(h4_67867) * num(get(P15_67863, NM(265), SITE(99083)))) < 3.4)) {
return undefined;
}
(void)({ const Value t145810 = ({ const Value t145808 = K_67862; ({ const Value t145809[] = {Value((num(h4_67867) * num(get(P15_67863, NM(265), SITE(99084))))), Value(700.0)}; invoke(t145808, NM(312), SITE(99085), t145809, uint32_t(2)); }); }); set(c2_67872, NM(26), t145810, SITE(99086)); t145810; });
(void)({ const Value t145811 = al_67870; set(c2_67872, NM(31), t145811, SITE(99087)); t145811; });
Value q2_67873 = ({ const Value t145812[] = {Value(n3_67871), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145812, uint32_t(3)); });
if ((n3_67871 > 0.02)) {
{
(void)({ const Value t145815 = ({ const Value t145813 = K_67862; ({ const Value t145814[] = {col_67868, Value((0.3 * n3_67871))}; invoke(t145813, NM(263), SITE(99088), t145814, uint32_t(2)); }); }); set(c2_67872, NM(179), t145815, SITE(99089)); t145815; });
(void)({ const double t145816 = 3.0; set(c2_67872, NM(183), Value(t145816), SITE(99090)); t145816; });
(void)({ const Value t145817 = c2_67872; ({ const Value t145818[] = {t_67864, ({ const Value t145819 = P15_67863; ({ const Value t145820[] = {a2_67865}; invoke(t145819, NM(114), SITE(99091), t145820, uint32_t(1)); }); }), ({ const Value t145821 = P15_67863; ({ const Value t145822[] = {b_67866}; invoke(t145821, NM(271), SITE(99092), t145822, uint32_t(1)); }); })}; invoke(t145817, NM(1804), SITE(99093), t145818, uint32_t(3)); }); });
}
}
(void)({ const Value t145835 = ({ const Value t145823 = K_67862; ({ const Value t145824[] = {({ const Value t145825 = K_67862; ({ const Value t145826[] = {({ const Value t145827 = K_67862; ({ const Value t145828[] = {({ const Value t145829 = get(K_67862, NM(192), SITE(99094)); ({ const Value t145830[] = {({ const Value t145831 = K_67862; ({ const Value t145832[] = {col_67868, G.WHITE10_2158, Value(0.3)}; invoke(t145831, NM(264), SITE(99095), t145832, uint32_t(3)); }); })}; invoke(t145829, NM(297), SITE(99096), t145830, uint32_t(1)); }); }), get(get(K_67862, NM(192), SITE(99097)), NM(79), SITE(99098)), Value(0.15)}; invoke(t145827, NM(264), SITE(99099), t145828, uint32_t(3)); }); }), ({ const Value t145833 = K_67862; ({ const Value t145834[] = {col_67868, G.WHITE10_2158, Value(0.45)}; invoke(t145833, NM(264), SITE(99100), t145834, uint32_t(3)); }); }), q2_67873}; invoke(t145825, NM(264), SITE(99101), t145826, uint32_t(3)); }); }), Value((1.0 - ((num(q2_67873) * 0.7) * (1.0 - n3_67871))))}; invoke(t145823, NM(263), SITE(99102), t145824, uint32_t(2)); }); }); set(c2_67872, NM(27), t145835, SITE(99103)); t145835; });
(void)({ const Value t145836 = c2_67872; ({ const Value t145837[] = {t_67864, ({ const Value t145838 = P15_67863; ({ const Value t145839[] = {a2_67865}; invoke(t145838, NM(114), SITE(99104), t145839, uint32_t(1)); }); }), ({ const Value t145840 = P15_67863; ({ const Value t145841[] = {b_67866}; invoke(t145840, NM(271), SITE(99105), t145841, uint32_t(1)); }); })}; invoke(t145836, NM(33), SITE(99106), t145837, uint32_t(3)); }); });
(void)({ const Value t145842 = TX(13); set(c2_67872, NM(31), t145842, SITE(99107)); t145842; });
(void)({ const double t145843 = 1.0; set(c2_67872, NM(183), Value(t145843), SITE(99108)); t145843; });
return undefined;
}
// headframe 66496
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value K_68096 = c[0]; Value i_68097 = c[1]; Value T5_68098 = c[2]; 
const Value t146343 = T5_68098; needObject(t146343); Value r_68099 = get(t146343, NM(158), SITE(99347)); Value P15_68100 = ({ const Value t146344[] = {K_68096, get(T5_68098, NM(114), SITE(99348)), add(get(T5_68098, NM(8), SITE(99349)), Value(1.0)), get(T5_68098, NM(265), SITE(99350)), get(T5_68098, NM(49), SITE(99351)), Value((less(({ const Value t146345[] = {Value(1.0)}; call(r_68099, undefined, t146345, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2165, undefined, t146344, uint32_t(6)); }); Value wood4_68101 = ({ const Value t146346 = T5_68098; ({ const Value t146347[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t146346, NM(270), SITE(99352), t146347, uint32_t(1)); }); }); Value rust2_68102 = ({ const Value t146348 = T5_68098; ({ const Value t146349[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t146348, NM(270), SITE(99353), t146349, uint32_t(1)); }); });
(void)({ const double t146350 = 0.9; set(get(K_68096, NM(160), SITE(99354)), NM(183), Value(t146350), SITE(99355)); t146350; });
for (Walk t146351(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t146351.next();) { const Value t146352 = listOf(t146351.now()); Value a2_68103 = element(t146352, 0.0); Value w_68104 = element(t146352, 1.0); Value h4_68105 = element(t146352, 2.0);
(void)({ const Value t146353 = P15_68100; ({ const Value t146354[] = {listed({listed({Value((num(a2_68103) - (num(w_68104) / 2.0))), Value((-1.0))}), listed({Value((num(a2_68103) - (num(w_68104) * 0.1))), h4_68105}), listed({add(a2_68103, Value((num(w_68104) * 0.12))), Value((num(h4_68105) * 0.96))}), listed({add(a2_68103, Value((num(w_68104) / 2.0))), Value((-1.0))})}), ({ const Value t146355 = T5_68098; ({ const Value t146356[] = {(less(({ const Value t146357[] = {Value(2.0)}; call(r_68099, undefined, t146357, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t146355, NM(270), SITE(99356), t146356, uint32_t(1)); }); })}; invoke(t146353, NM(275), SITE(99357), t146354, uint32_t(2)); }); });
}
(void)({ const Value t146358 = P15_68100; ({ const Value t146359[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t146360 = T5_68098; ({ const Value t146361[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t146360, NM(270), SITE(99358), t146361, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_68098, NM(265), SITE(99359))))))}; invoke(t146358, NM(276), SITE(99360), t146359, uint32_t(3)); }); });
(void)({ const Value t146362 = P15_68100; ({ const Value t146363[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t146362, NM(262), SITE(99361), t146363, uint32_t(5)); }); });
(void)({ const Value t146364 = P15_68100; ({ const Value t146365[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t146364, NM(276), SITE(99362), t146365, uint32_t(1)); }); });
(void)({ const Value t146366 = P15_68100; ({ const Value t146367[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_68101}; invoke(t146366, NM(113), SITE(99363), t146367, uint32_t(5)); }); });
(void)({ const Value t146368 = P15_68100; ({ const Value t146369[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_68102}; invoke(t146368, NM(275), SITE(99364), t146369, uint32_t(2)); }); });
(void)({ const Value t146370 = P15_68100; ({ const Value t146371[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t146370, NM(276), SITE(99365), t146371, uint32_t(1)); }); });
(void)({ const Value t146372 = P15_68100; ({ const Value t146373[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_68102}; invoke(t146372, NM(113), SITE(99366), t146373, uint32_t(5)); }); });
(void)({ const Value t146374 = P15_68100; ({ const Value t146375[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t146376 = T5_68098; ({ const Value t146377[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t146376, NM(270), SITE(99367), t146377, uint32_t(1)); }); })}; invoke(t146374, NM(275), SITE(99368), t146375, uint32_t(2)); }); });
(void)({ const Value t146378 = P15_68100; ({ const Value t146379[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t146380 = T5_68098; ({ const Value t146381[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t146380, NM(270), SITE(99369), t146381, uint32_t(1)); }); })}; invoke(t146378, NM(113), SITE(99370), t146379, uint32_t(5)); }); });
(void)({ const Value t146382 = T5_68098; ({ const Value t146383[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t146382, NM(24), SITE(99371), t146383, uint32_t(3)); }); });
return undefined;
}
// drivein 66718
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_68233 = c[0]; Value i_68234 = c[1]; Value T5_68235 = c[2]; 
const Value t146862 = T5_68235; needObject(t146862); Value r_68236 = get(t146862, NM(158), SITE(99650)); const Value t146863 = K_68233; needObject(t146863); Value c2_68237 = get(t146863, NM(160), SITE(99651)); Value css12_68238 = get(t146863, NM(263), SITE(99652)); Value L3_68239 = get(t146863, NM(192), SITE(99653)); Value time_68240 = get(t146863, NM(154), SITE(99654)); Value P15_68241 = ({ const Value t146864[] = {K_68233, get(T5_68235, NM(114), SITE(99655)), add(get(T5_68235, NM(8), SITE(99656)), Value(1.0)), get(T5_68235, NM(265), SITE(99657)), get(T5_68235, NM(49), SITE(99658))}; call(G.pen4_2165, undefined, t146864, uint32_t(5)); }); double W9_68242 = 24.0; double H6_68243 = 11.0; double b_68244 = 5.0; double on13_68245 = ({ Value t146866 = ({ const Value t146865[] = {get(L3_68239, NM(224), SITE(99659)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t146865, uint32_t(3)); }); (num(t146866) * (less(get(get(K_68233, NM(151), SITE(99660)), NM(134), SITE(99661)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t146867 = 0.9; set(c2_68237, NM(183), Value(t146867), SITE(99662)); t146867; });
(void)({ const Value t146868 = P15_68241; ({ const Value t146869[] = {({ const Value t146872 = ({ const Value t146870 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t146871[] = {Value(function(w10909, "", 1, {Value(b_68244)}, 2))}; invoke(t146870, NM(16), SITE(99663), t146871, uint32_t(1)); }); }); ({ const Value t146873[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_68244)})}), listed({listed({Value(5.0), Value(b_68244)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t146872, NM(413), SITE(99664), t146873, uint32_t(1)); }); }), get(T5_68235, NM(49), SITE(99665)), Value(1.0)}; invoke(t146868, NM(276), SITE(99666), t146869, uint32_t(3)); }); });
(void)({ const Value t146874 = P15_68241; ({ const Value t146875[] = {Value(((-W9_68242) / 2.0)), Value(b_68244), Value(W9_68242), Value(H6_68243), (truthy(on13_68245) ? ({ const Value t146876[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_68238, undefined, t146876, uint32_t(1)); }) : ({ const Value t146877 = T5_68235; ({ const Value t146878[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t146877, NM(270), SITE(99667), t146878, uint32_t(1)); }); }))}; invoke(t146874, NM(113), SITE(99668), t146875, uint32_t(5)); }); });
if ((on13_68245 > 0.05)) {
{
(void)({ const Value t146879 = c2_68237; invoke(t146879, NM(35), SITE(99669), nullptr, uint32_t(0)); });
(void)({ const Value t146880 = c2_68237; invoke(t146880, NM(180), SITE(99670), nullptr, uint32_t(0)); });
(void)({ const Value t146881 = c2_68237; ({ const Value t146882[] = {add(({ const Value t146883 = P15_68241; ({ const Value t146884[] = {Value(((-W9_68242) / 2.0))}; invoke(t146883, NM(114), SITE(99671), t146884, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t146885 = P15_68241; ({ const Value t146886[] = {Value((b_68244 + H6_68243))}; invoke(t146885, NM(271), SITE(99672), t146886, uint32_t(1)); }); }), Value(1.0)), Value(((W9_68242 * num(get(T5_68235, NM(265), SITE(99673)))) - 2.0)), Value(((H6_68243 * num(get(T5_68235, NM(265), SITE(99674)))) - 2.0))}; invoke(t146881, NM(245), SITE(99675), t146882, uint32_t(4)); }); });
(void)({ const Value t146887 = c2_68237; invoke(t146887, NM(317), SITE(99676), nullptr, uint32_t(0)); });
Value n3_68247 = ({ double t146888 = std::floor((num(time_68240) / 7.0)); add(Value(t146888), get(i_68234, NM(137), SITE(99677))); }); double k_68248 = Jmod(num(n3_68247), 4.0); double u_68249 = Jmod((num(time_68240) / 7.0), 1.0); Value g_68250 = ({ const Value t146889 = c2_68237; ({ const Value t146890[] = {Value(0.0), ({ const Value t146891 = P15_68241; ({ const Value t146892[] = {Value((b_68244 + H6_68243))}; invoke(t146891, NM(271), SITE(99678), t146892, uint32_t(1)); }); }), Value(0.0), ({ const Value t146893 = P15_68241; ({ const Value t146894[] = {Value(b_68244)}; invoke(t146893, NM(271), SITE(99679), t146894, uint32_t(1)); }); })}; invoke(t146889, NM(295), SITE(99680), t146890, uint32_t(4)); }); }); Value col_68251 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_68248);
(void)({ const Value t146895 = g_68250; ({ const Value t146896[] = {Value(0.0), ({ const Value t146897[] = {element(col_68251, 0.0), Value(on13_68245)}; call(css12_68238, undefined, t146897, uint32_t(2)); })}; invoke(t146895, NM(45), SITE(99681), t146896, uint32_t(2)); }); });
(void)({ const Value t146898 = g_68250; ({ const Value t146899[] = {Value(1.0), ({ const Value t146900[] = {element(col_68251, 1.0), Value(on13_68245)}; call(css12_68238, undefined, t146900, uint32_t(2)); })}; invoke(t146898, NM(45), SITE(99682), t146899, uint32_t(2)); }); });
(void)({ const Value t146901 = g_68250; set(c2_68237, NM(27), t146901, SITE(99683)); t146901; });
(void)({ const Value t146902 = c2_68237; ({ const Value t146903[] = {({ const Value t146904 = P15_68241; ({ const Value t146905[] = {Value((-12.0))}; invoke(t146904, NM(114), SITE(99684), t146905, uint32_t(1)); }); }), ({ const Value t146906 = P15_68241; ({ const Value t146907[] = {Value((b_68244 + H6_68243))}; invoke(t146906, NM(271), SITE(99685), t146907, uint32_t(1)); }); }), Value((W9_68242 * num(get(T5_68235, NM(265), SITE(99686))))), Value((H6_68243 * num(get(T5_68235, NM(265), SITE(99687)))))}; invoke(t146902, NM(46), SITE(99688), t146903, uint32_t(4)); }); });
Value B13_68252 = ({ const Value t146908[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_68238, undefined, t146908, uint32_t(2)); });
if ((k_68248 == 0.0)) {
{
(void)({ const Value t146909 = P15_68241; ({ const Value t146910[] = {listed({listed({Value((-12.0)), Value(b_68244)}), listed({Value((-12.0)), Value((b_68244 + 3.0))}), listed({Value((-6.0)), Value((b_68244 + 5.5))}), listed({Value((-3.0)), Value((b_68244 + 3.0))}), listed({Value(2.0), Value((b_68244 + 6.4))}), listed({Value(6.0), Value((b_68244 + 3.0))}), listed({Value(12.0), Value((b_68244 + 4.4))}), listed({Value(12.0), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146909, NM(275), SITE(99689), t146910, uint32_t(3)); }); });
(void)({ const Value t146911 = P15_68241; ({ const Value t146912[] = {Value(4.0), Value((b_68244 + 8.0)), Value(1.2), ({ const Value t146913[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_68245)}; call(css12_68238, undefined, t146913, uint32_t(2)); })}; invoke(t146911, NM(262), SITE(99690), t146912, uint32_t(4)); }); });
}
} else {
if ((k_68248 == 1.0)) {
{
(void)({ const Value t146914 = P15_68241; ({ const Value t146915[] = {Value(((-3.4) + u_68249)), Value((b_68244 + 6.0)), Value(1.7), B13_68252}; invoke(t146914, NM(262), SITE(99691), t146915, uint32_t(4)); }); });
(void)({ const Value t146916 = P15_68241; ({ const Value t146917[] = {Value((2.6 - u_68249)), Value((b_68244 + 5.6)), Value(1.6), B13_68252}; invoke(t146916, NM(262), SITE(99692), t146917, uint32_t(4)); }); });
(void)({ const Value t146918 = P15_68241; ({ const Value t146919[] = {listed({listed({Value(((-6.0) + u_68249)), Value(b_68244)}), listed({Value(((-5.0) + u_68249)), Value((b_68244 + 4.4))}), listed({Value(((-1.6) + u_68249)), Value((b_68244 + 4.4))}), listed({Value(((-1.0) + u_68249)), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146918, NM(275), SITE(99693), t146919, uint32_t(3)); }); });
(void)({ const Value t146920 = P15_68241; ({ const Value t146921[] = {listed({listed({Value((0.6 - u_68249)), Value(b_68244)}), listed({Value((1.2 - u_68249)), Value((b_68244 + 4.0))}), listed({Value((4.4 - u_68249)), Value((b_68244 + 4.0))}), listed({Value((5.4 - u_68249)), Value(b_68244)})}), B13_68252, Value(false)}; invoke(t146920, NM(275), SITE(99694), t146921, uint32_t(3)); }); });
}
} else {
if ((k_68248 == 2.0)) {
{
(void)({ const Value t146922 = B13_68252; set(c2_68237, NM(27), t146922, SITE(99695)); t146922; });
(void)({ const Value t146923 = c2_68237; ({ const Value t146924[] = {({ const Value t146925 = P15_68241; ({ const Value t146926[] = {Value((-12.0))}; invoke(t146925, NM(114), SITE(99696), t146926, uint32_t(1)); }); }), ({ const Value t146927 = P15_68241; ({ const Value t146928[] = {Value((b_68244 + 2.0))}; invoke(t146927, NM(271), SITE(99697), t146928, uint32_t(1)); }); }), Value((W9_68242 * num(get(T5_68235, NM(265), SITE(99698))))), Value((2.0 * num(get(T5_68235, NM(265), SITE(99699)))))}; invoke(t146923, NM(46), SITE(99700), t146924, uint32_t(4)); }); });
(void)({ Value t146933 = ({ const Value t146929 = P15_68241; ({ const Value t146930[] = {Value(((-9.0) + (17.0 * u_68249)))}; invoke(t146929, NM(114), SITE(99701), t146930, uint32_t(1)); }); }); Value t146934 = ({ const Value t146931 = P15_68241; ({ const Value t146932[] = {Value((b_68244 + 1.8))}; invoke(t146931, NM(271), SITE(99702), t146932, uint32_t(1)); }); }); double t146935 = (2.2 * num(get(T5_68235, NM(265), SITE(99703)))); f977(c2_68237, TX(1309), t146933, t146934, Value(t146935), made(SHAPE(1685), {Value(1.0), Value((num(time_68240) * 9.0)), B13_68252, B13_68252})); });
(void)({ const Value t146936 = P15_68241; ({ const Value t146937[] = {Value(((-8.9) + (17.0 * u_68249))), Value((b_68244 + 7.4)), Value(0.6), B13_68252}; invoke(t146936, NM(262), SITE(99704), t146937, uint32_t(4)); }); });
(void)({ const Value t146938 = P15_68241; ({ const Value t146939[] = {listed({listed({Value(((-9.5) + (17.0 * u_68249))), Value((b_68244 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_68249))), Value((b_68244 + 5.0))})}), B13_68252, Value(false)}; invoke(t146938, NM(275), SITE(99705), t146939, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t146940 = P15_68241; ({ const Value t146941[] = {listed({listed({Value(((-3.0) + (2.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 8.4))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 8.4))}), listed({Value((3.0 + (2.0 * u_68249))), Value((b_68244 + 7.0))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 6.4))})}), B13_68252, Value(false)}; invoke(t146940, NM(275), SITE(99706), t146941, uint32_t(3)); }); });
(void)({ const Value t146942 = P15_68241; ({ const Value t146943[] = {listed({listed({Value(((-1.0) + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value((1.0 + (2.0 * u_68249))), Value((b_68244 + 6.4))}), listed({Value((3.0 + (2.0 * u_68249))), Value(b_68244)}), listed({Value(((-3.0) + (2.0 * u_68249))), Value(b_68244)})}), ({ const Value t146944[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_68238, undefined, t146944, uint32_t(2)); }), Value(false)}; invoke(t146942, NM(275), SITE(99707), t146943, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t146945 = c2_68237; invoke(t146945, NM(40), SITE(99708), nullptr, uint32_t(0)); });
(void)({ const Value t146946[] = {K_68233, get(T5_68235, NM(114), SITE(99709)), ({ const Value t146947 = P15_68241; ({ const Value t146948[] = {Value(b_68244)}; invoke(t146947, NM(271), SITE(99710), t146948, uint32_t(1)); }); }), Value((26.0 * num(get(T5_68235, NM(265), SITE(99711))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_68245) * (0.8 + (0.2 * num(({ const Value t146949[] = {Value(4.0), Value(1.0), Value((num(time_68240) * 5.0))}; call(G.noise_261, undefined, t146949, uint32_t(3)); }))))))}; call(G.glow2_2166, undefined, t146946, uint32_t(6)); });
}
}
if ((on13_68245 > 0.3)) {
{
{ double e_68253 = 0.0;
for (; (e_68253 < 7.0); (e_68253 = (e_68253 + 1.0))) {
if (less(({ const Value t146951[] = {Value((20.0 + e_68253))}; call(r_68236, undefined, t146951, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_68254 = ({ double t146952 = (num(get(i_68234, NM(78), SITE(99712))) - 22.0); (t146952 + (e_68253 * 7.0)); });
(void)({ const Value t146953 = K_68233; ({ const Value t146954[] = {made(SHAPE(1320), {({ Value t146956 = listed({TX(2038), TX(1614), TX(2131), TX(2133), TX(6674)}); element(t146956, double(i32((num(({ const Value t146955[] = {Value((30.0 + e_68253))}; call(r_68236, undefined, t146955, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_68254), Value(((e_68253 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146958 = listed({TX(2042), TX(2039), TX(694), TX(7561)}); element(t146958, double(i32((num(({ const Value t146957[] = {Value((40.0 + e_68253))}; call(r_68236, undefined, t146957, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_68234, NM(139), SITE(99713))) - 9.0)), Value(function(w10910, "", 1, {K_68233, i_68234}, 2))}; invoke(t146953, NM(1513), SITE(99714), t146954, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t146959 = P15_68241; ({ const Value t146960[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t146961 = T5_68235; ({ const Value t146962[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t146961, NM(270), SITE(99715), t146962, uint32_t(1)); }); })}; invoke(t146959, NM(113), SITE(99716), t146960, uint32_t(5)); }); });
(void)({ const Value t146963 = P15_68241; ({ const Value t146964[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t146965 = T5_68235; ({ const Value t146966[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t146965, NM(270), SITE(99717), t146966, uint32_t(1)); }); })}; invoke(t146963, NM(113), SITE(99718), t146964, uint32_t(5)); }); });
(void)({ const Value t146967[] = {K_68233, P15_68241, TX(7571), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2162, NM(1042), SITE(99719)), ({ const Value t146968[] = {K_68233, get(i_68234, NM(137), SITE(99720))}; call(G.flick_2169, undefined, t146968, uint32_t(2)); })}; call(G.neonText_2168, undefined, t146967, uint32_t(8)); });
return undefined;
}
// duel 67253
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_68643 = c[0]; Value q2_68644 = c[1]; Value T5_68645 = c[2]; 
double t_68646 = Jmod(num(get(K_68643, NM(154), SITE(100558))), 24.0); bool down5_68647 = ((t_68646 > 15.0) && (t_68646 < 21.0)); bool shot2_68648 = ((t_68646 > 14.7) && (t_68646 < 15.0));
for (Walk t148155(listed({Value((-1.0)), Value(1.0)})); t148155.next();) { Value d_68649 = t148155.now();
{
Value X_68650 = ({ Value t148156 = get(q2_68644, NM(78), SITE(100559)); add(t148156, Value((num(d_68649) * 6.5))); }); bool fall3_68651 = (less(d_68649, Value(0.0), 1) && down5_68647);
if (!fall3_68651) {
(void)({ const Value t148157 = K_68643; ({ const Value t148158[] = {X_68650, get(q2_68644, NM(139), SITE(100560)), made(SHAPE(1691), {(less(d_68649, Value(0.0), 0) ? TX(7653) : TX(7654)), TX(7526), TX(7651), Value(2.0), (less(d_68649, Value(0.0), 0) ? TX(7655) : TX(7656)), (((t_68646 > 14.4) && (t_68646 < 21.0)) ? TX(107) : TX(70)), Value((-num(d_68649)))})}; invoke(t148157, NM(157), SITE(100561), t148158, uint32_t(3)); }); });
} else {
{
Value P15_68652 = ({ const Value t148159[] = {K_68643, ({ const Value t148160 = K_68643; ({ const Value t148161[] = {X_68650, get(q2_68644, NM(139), SITE(100562))}; invoke(t148160, NM(323), SITE(100563), t148161, uint32_t(2)); }); }), get(T5_68645, NM(8), SITE(100564)), get(T5_68645, NM(265), SITE(100565)), get(T5_68645, NM(269), SITE(100566))}; call(G.pen4_2165, undefined, t148159, uint32_t(5)); });
(void)({ const Value t148162 = P15_68652; ({ const Value t148163[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t148164 = T5_68645; ({ const Value t148165[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t148164, NM(182), SITE(100567), t148165, uint32_t(1)); }); })}; invoke(t148162, NM(275), SITE(100568), t148163, uint32_t(2)); }); });
(void)({ const Value t148166 = P15_68652; ({ const Value t148167[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t148168 = T5_68645; ({ const Value t148169[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t148168, NM(182), SITE(100569), t148169, uint32_t(1)); }); }), Value(true)}; invoke(t148166, NM(262), SITE(100570), t148167, uint32_t(5)); }); });
(void)({ const Value t148170 = P15_68652; ({ const Value t148171[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t148172 = T5_68645; ({ const Value t148173[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t148172, NM(182), SITE(100571), t148173, uint32_t(1)); }); })}; invoke(t148170, NM(275), SITE(100572), t148171, uint32_t(2)); }); });
}
}
if (shot2_68648) {
{
Value P15_68653 = ({ const Value t148174[] = {K_68643, ({ const Value t148175 = K_68643; ({ const Value t148176[] = {X_68650, get(q2_68644, NM(139), SITE(100573))}; invoke(t148175, NM(323), SITE(100574), t148176, uint32_t(2)); }); }), get(T5_68645, NM(8), SITE(100575)), get(T5_68645, NM(265), SITE(100576)), get(T5_68645, NM(269), SITE(100577)), Value((-num(d_68649)))}; call(G.pen4_2165, undefined, t148174, uint32_t(6)); });
(void)({ const Value t148177[] = {K_68643, ({ const Value t148178 = P15_68653; ({ const Value t148179[] = {Value(0.8)}; invoke(t148178, NM(114), SITE(100578), t148179, uint32_t(1)); }); }), ({ const Value t148180 = P15_68653; ({ const Value t148181[] = {Value(1.15)}; invoke(t148180, NM(271), SITE(100579), t148181, uint32_t(1)); }); }), Value((1.2 * num(get(T5_68645, NM(265), SITE(100580))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2166, undefined, t148177, uint32_t(6)); });
}
}
}
}
{ double j_68654 = 0.0;
for (; (j_68654 < 6.0); (j_68654 = (j_68654 + 1.0))) {
(void)({ const Value t148183 = K_68643; ({ const Value t148184[] = {Value(({ double t148185 = (num(get(q2_68644, NM(78), SITE(100581))) - 5.0); (t148185 + (j_68654 * 1.9)); })), add(get(q2_68644, NM(139), SITE(100582)), Value(2.4)), ({ Obj* t148186 = object(6); copyInto(t148186, ({ const Value t148187 = K_68643; ({ const Value t148188[] = {({ Value t148189 = get(q2_68644, NM(141), SITE(100583)); add(t148189, Value(j_68654)); })}; invoke(t148187, NM(379), SITE(100584), t148188, uint32_t(1)); }); })); t148186->put(NM(104), Value(double(i32(j_68654) & i32(1.0)))); t148186->put(NM(105), TX(7657)); t148186->put(NM(144), (truthy(({ const bool t148190 = down5_68647; !t148190 ? Value(t148190) : Value(Jmod(j_68654, 2.0)); })) ? TX(1291) : TX(70))); t148186->put(NM(58), ((j_68654 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); t148186->put(NM(145), Value(((j_68654 < 3.0) ? 1.0 : (-1.0)))); Value{t148186}; })}; invoke(t148183, NM(157), SITE(100585), t148184, uint32_t(3)); }); });
} }
return undefined;
}
// function 67921
Value w11037(const Call& c) { (void)c;     Value R5_68896 = c[0]; 
return Value((truthy(get(R5_68896, NM(1195), SITE(100751))) ? 1.0 : 0.0));
}
// species 68848
Value w11094(const Call& c) { (void)c;     Value r_69054 = c[0]; 
return (less(r_69054, Value(0.7), 0) ? listed({TX(1912), Value(0.3), Value(0.8)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// night2 69179
Value w11107(const Call& c) { (void)c;     Value e_69103 = c[0]; 
return Value(less(get(e_69103, NM(224), SITE(100967)), Value(0.75), 1));
}
// roadcyclists 71666
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_70626 = c[0]; Value q2_70627 = c[1]; Value T5_70628 = c[2]; 
Value P15_70629 = f139(K_70626, T5_70628, undefined);
(void)({ const Value t152832 = P15_70629; ({ const Value t152833[] = {({ Arr* t152834 = array(2); t152834->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t152834, ({ const Value t152835 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t152836[] = {Value(function(w11369, "", 1, {}, 2))}; invoke(t152835, NM(16), SITE(103370), t152836, uint32_t(1)); }); })); Value{t152834}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_70628, NM(265), SITE(103371))))))}; invoke(t152832, NM(276), SITE(103372), t152833, uint32_t(3)); }); });
{ double e_70631 = 0.0;
for (; (e_70631 < 3.0); (e_70631 = (e_70631 + 1.0))) {
{
double a2_70632 = ((-2.4) + (e_70631 * 2.2));
(void)({ const Value t152838 = P15_70629; ({ const Value t152839[] = {Value((a2_70632 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t152838, NM(262), SITE(103373), t152839, uint32_t(4)); }); });
(void)({ const Value t152840 = P15_70629; ({ const Value t152841[] = {Value((a2_70632 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t152840, NM(262), SITE(103374), t152841, uint32_t(4)); }); });
(void)({ const Value t152842 = P15_70629; ({ const Value t152843[] = {listed({listed({listed({Value((a2_70632 - 0.5)), Value(0.34)}), listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value((a2_70632 + 0.38)), Value(0.85)}), listed({Value((a2_70632 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value(a2_70632), Value(0.32)}), listed({Value((a2_70632 + 0.38)), Value(0.85)})})}), ({ Value t152844 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t152844, e_70631); }), Value(1.4)}; invoke(t152842, NM(276), SITE(103375), t152843, uint32_t(3)); }); });
(void)({ const Value t152845 = P15_70629; ({ const Value t152846[] = {listed({listed({listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value((a2_70632 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_70632 - 0.3)), Value(0.98)}), listed({Value((a2_70632 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_70632 + 0.38)), Value(0.85)}), listed({Value((a2_70632 + 0.36)), Value(0.98)}), listed({Value((a2_70632 + 0.54)), Value(0.96)}), listed({Value((a2_70632 + 0.52)), Value(0.84)})})}), get(P15_70629, NM(269), SITE(103376)), Value(1.1)}; invoke(t152845, NM(276), SITE(103377), t152846, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152847[] = {K_70626}; call(G.out5_2340, undefined, t152847, uint32_t(1)); }))) {
{
(void)({ const Value t152848[] = {K_70626, q2_70627, Value(4.0), made(SHAPE(1754), {Value((-1.0)), TX(949), Value(4.0), TX(7987), TX(7536)})}; call(G.one4_2343, undefined, t152848, uint32_t(4)); });
(void)({ const Value t152849[] = {K_70626, q2_70627, Value(4.9), made(SHAPE(1755), {Value((-1.0)), Value(4.0), TX(7988), TX(7989)}), Value(1.0)}; call(G.one4_2343, undefined, t152849, uint32_t(5)); });
(void)({ const Value t152850[] = {K_70626, q2_70627, Value((-4.0)), made(SHAPE(1756), {Value(1.0), TX(68), Value(4.0), TX(6746)}), Value(2.0)}; call(G.one4_2343, undefined, t152850, uint32_t(5)); });
}
}
return undefined;
}
// roping 71954
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value q2_70812 = c[1]; Value T5_70813 = c[2]; 
Value g_70814 = ({ const Value t153270[] = {K_70811, Value(60.0), Value(5.4), Value((num(({ const Value t153271 = T5_70813; ({ const Value t153272[] = {Value(1.0)}; invoke(t153271, NM(158), SITE(103629), t153272, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153270, uint32_t(4)); }); Value d_70815 = ({ const Value t153273 = get(g_70814, NM(145), SITE(103630)); truthy(t153273) ? t153273 : Value(1.0); });
(void)({ const Value t153274 = K_70811; ({ const Value t153275[] = {TX(1909), ({ Value t153277 = ({ Value t153276 = get(q2_70812, NM(78), SITE(103631)); add(t153276, get(g_70814, NM(7), SITE(103632))); }); add(t153277, Value((num(d_70815) * 6.0))); }), get(q2_70812, NM(139), SITE(103633)), made(SHAPE(456), {d_70815, Value((num(get(K_70811, NM(154), SITE(103634))) * 9.0)), TX(7928), TX(7595)})}; invoke(t153274, NM(1087), SITE(103635), t153275, uint32_t(4)); }); });
{ double e_70819 = 0.0;
for (; (e_70819 < 2.0); (e_70819 = (e_70819 + 1.0))) {
(void)({ double t153280 = ({ Value t153279 = get(g_70814, NM(7), SITE(103636)); (num(t153279) - ((num(d_70815) * e_70819) * 4.0)); }); f2706(K_70811, q2_70812, t153280, d_70815, 5.4, T5_70813, e_70819); });
} }
Value P15_70816 = f139(K_70811, T5_70813, made(SHAPE(231), {Value(1.0)})); Value a2_70817 = ({ Value t153281 = get(g_70814, NM(7), SITE(103637)); add(t153281, Value((0.42 * num(d_70815)))); }); double w_70818 = (num(get(K_70811, NM(154), SITE(103638))) * 7.0);
(void)({ const Value t153282 = P15_70816; ({ const Value t153283[] = {listed({listed({listed({({ Value t153284 = get(g_70814, NM(7), SITE(103639)); add(t153284, Value((0.02 * num(d_70815)))); }), Value(2.1)}), listed({({ Value t153285 = get(g_70814, NM(7), SITE(103640)); add(t153285, Value((0.3 * num(d_70815)))); }), Value(2.24)}), listed({a2_70817, Value(2.62)})})}), get(P15_70816, NM(269), SITE(103641)), Value(Jmax(2.0, (0.15 * num(get(T5_70813, NM(265), SITE(103642))))))}; invoke(t153282, NM(276), SITE(103643), t153283, uint32_t(3)); }); });
(void)({ const Value t153286 = P15_70816; ({ const Value t153287[] = {listed({listed({listed({({ Value t153288 = get(g_70814, NM(7), SITE(103644)); add(t153288, Value((0.02 * num(d_70815)))); }), Value(2.1)}), listed({({ Value t153289 = get(g_70814, NM(7), SITE(103645)); add(t153289, Value((0.3 * num(d_70815)))); }), Value(2.24)}), listed({a2_70817, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70813, NM(265), SITE(103646))))))}; invoke(t153286, NM(276), SITE(103647), t153287, uint32_t(3)); }); });
(void)({ const Value t153290 = P15_70816; ({ const Value t153291[] = {listed({listed({listed({a2_70817, Value(2.62)}), listed({add(a2_70817, Value((0.4 * num(d_70815)))), Value(3.0)})}), ({ const Value t153292 = global(NM(175), SITE(103648)); ({ const Value t153293[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11404, "", 2, {a2_70817, d_70815, Value(w_70818)}, 2))}; invoke(t153292, NM(131), SITE(103649), t153293, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t153290, NM(276), SITE(103650), t153291, uint32_t(3)); }); });
return undefined;
}
// function 72167
Value w11431(const Call& c) { (void)c;   const Value n3_70959 = c.fn->held_()[0]; const Value a2_70955 = c.fn->held_()[1]; const Value d_70957 = c.fn->held_()[2]; const Value b_70956 = c.fn->held_()[3]; const Value e_70958 = c.fn->held_()[4]; const Value v_70962 = c.fn->held_()[5]; const Value r_70961 = c.fn->held_()[6]; const Value q2_70960 = c.fn->held_()[7];  Value K2_70963 = c[0]; Value P16_70964 = c[1]; 
return ({ const Value t153642 = P16_70964; ({ const Value t153643[] = {n3_70959, Value(function(w11432, "", 1, {n3_70959, a2_70955, d_70957, b_70956, e_70958, K2_70963, v_70962}, 2)), Value(Jmax(1.0, num(r_70961))), q2_70960}; invoke(t153642, NM(288), SITE(103891), t153643, uint32_t(4)); }); });
}
// dryDay 73034
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value e_71366 = c[0]; 
return ({ const Value t154797 = ({ const Value t154796[] = {e_71366}; call(G.day9_2379, undefined, t154796, uint32_t(1)); }); !truthy(t154797) ? t154797 : Value(less(get(get(e_71366, NM(151), SITE(104597)), NM(134), SITE(104598)), Value(0.1), 0)); });
}
// aloe 73620
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71607 = c[0]; 
double T5_71609 = (0.24 + (0.3 * num(f11536(1.0, s2_71607)))); Value L3_71610 = Value(array()); Value W9_71611 = Value(array()); double n3_71612 = 11.0;
{ double i_71614 = 0.0;
for (; (i_71614 < n3_71612); (i_71614 = (i_71614 + 1.0))) {
{
double a2_71615 = ((-1.7) + ((3.4 * i_71614) / (n3_71612 - 1.0))); double r_71616 = (0.36 + (0.06 * num(f11536((3.0 + i_71614), s2_71607)))); double x_71617 = (std::sin(a2_71615) * r_71616); double y_71618 = (T5_71609 + ((std::cos(a2_71615) * r_71616) * 0.8));
(void)({ const Value t155083 = L3_71610; ({ const Value t155084[] = {listed({listed({Value((-0.03)), Value((T5_71609 - 0.02))}), listed({Value((x_71617 * 0.55)), Value(((T5_71609 + ((y_71618 - T5_71609) * 0.55)) + 0.05))}), listed({Value(x_71617), Value((y_71618 + 0.03))}), listed({Value((x_71617 * 0.6)), Value(((T5_71609 + ((y_71618 - T5_71609) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_71609 - 0.02))})})}; invoke(t155083, NM(2), SITE(104660), t155084, uint32_t(1)); }); });
}
} }
(void)({ const Value t155085 = L3_71610; ({ const Value t155086[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_71609 * 0.8))}), listed({Value((-0.05)), Value(T5_71609)}), listed({Value(0.05), Value(T5_71609)}), listed({Value(0.09), Value((T5_71609 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t155085, NM(2), SITE(104661), t155086, uint32_t(1)); }); });
{ double i_71619 = 0.0;
for (; (i_71619 < 3.0); (i_71619 = (i_71619 + 1.0))) {
{
double x_71620 = ((i_71619 - 1.0) * 0.13);
(void)({ const Value t155088 = W9_71611; ({ const Value t155089[] = {({ const Value t155090[] = {Value((x_71620 * 0.3)), Value((T5_71609 + 0.1)), Value(x_71620), Value((0.74 + (0.06 * num(f11536((30.0 + i_71619), s2_71607))))), Value(0.008)}; call(G.stick2_2394, undefined, t155090, uint32_t(5)); }), listed({listed({Value((x_71620 - 0.035)), Value((0.72 + (0.06 * num(f11536((30.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 - 0.02)), Value((0.96 + (0.04 * num(f11536((40.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 + 0.02)), Value((0.96 + (0.04 * num(f11536((40.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 + 0.035)), Value((0.72 + (0.06 * num(f11536((30.0 + i_71619), s2_71607)))))})})}; invoke(t155088, NM(2), SITE(104662), t155089, uint32_t(2)); }); });
}
} }
return ({ const Value t155091[] = {L3_71610, W9_71611}; call(G.many2_2393, undefined, t155091, uint32_t(2)); });
}
// umbrella 73659
Value w11542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155114[] = {Value(7.0), G.umbrella4_2400}; call(G.set6_2392, undefined, t155114, uint32_t(2)); });
}
// floor5 73699
Value w11571(const Call& c) { (void)c;     Value K_71672 = c[0]; Value X_71673 = c[1]; Value z_71674 = c[2]; 
return ({ Value t155168 = ({ const Value t155162 = K_71672; ({ const Value t155163[] = {(less(z_71674, Value(52.0), 0) ? ({ const Value t155164 = get(K_71672, NM(150), SITE(104682)); ({ const Value t155165[] = {X_71673}; invoke(t155164, NM(42), SITE(104683), t155165, uint32_t(1)); }); }) : ({ const Value t155166 = get(K_71672, NM(79), SITE(104684)); ({ const Value t155167[] = {X_71673, z_71674}; invoke(t155166, NM(54), SITE(104685), t155167, uint32_t(2)); }); })), z_71674}; invoke(t155162, NM(324), SITE(104686), t155163, uint32_t(2)); }); }); add(t155168, Value((less(z_71674, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// sacks 73913
Value w11581(const Call& c) { (void)c;     Value c2_71730 = c[0]; Value a2_71731 = c[1]; Value b_71732 = c[2]; Value y_71733 = c[3]; 
{ double r_71734 = 0.0;
for (; (r_71734 < 3.0); (r_71734 = (r_71734 + 1.0))) {
{ Value x_71735 = add(a2_71731, Value((r_71734 * 0.22)));
for (; ({ Value t155274 = x_71735; less(t155274, Value(({ double t155273 = (num(b_71732) - 0.4); (t155273 - (r_71734 * 0.2)); })), 0); }); (void)(x_71735 = add(x_71735, Value(0.56)))) {
{
Value Y_71736 = add(y_71733, Value((r_71734 * 0.24)));
(void)({ const Value t155275 = c2_71730; ({ const Value t155276[] = {add(x_71735, Value(0.06)), Y_71736}; invoke(t155275, NM(187), SITE(104729), t155276, uint32_t(2)); }); });
(void)({ const Value t155277 = c2_71730; ({ const Value t155278[] = {Value((num(x_71735) - 0.03)), add(Y_71736, Value(0.12)), add(x_71735, Value(0.08)), add(Y_71736, Value(0.24))}; invoke(t155277, NM(243), SITE(104730), t155278, uint32_t(4)); }); });
(void)({ const Value t155279 = c2_71730; ({ const Value t155280[] = {add(x_71735, Value(0.48)), add(Y_71736, Value(0.24))}; invoke(t155279, NM(186), SITE(104731), t155280, uint32_t(2)); }); });
(void)({ const Value t155281 = c2_71730; ({ const Value t155282[] = {add(x_71735, Value(0.58)), add(Y_71736, Value(0.12)), add(x_71735, Value(0.48)), Y_71736}; invoke(t155281, NM(243), SITE(104732), t155282, uint32_t(4)); }); });
(void)({ const Value t155283 = c2_71730; invoke(t155283, NM(185), SITE(104733), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// sheepflock 74168
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_71967 = c[0]; Value q2_71968 = c[1]; Value T5_71969 = c[2]; 
(void)({ const Value t155632 = K_71967; ({ const Value t155633[] = {q2_71968, TX(1564), made(SHAPE(1311), {({ const Value t155634[] = {T5_71969, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2437, undefined, t155634, uint32_t(4)); }), Value(24.0)})}; invoke(t155632, NM(1485), SITE(104963), t155633, uint32_t(3)); }); });
return undefined;
}
// hippos 74917
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_72477 = c[0]; Value i_72478 = c[1]; Value T5_72479 = c[2]; 
if (!truthy(({ const Value t157289[] = {K_72477, i_72478, Value((-30.0)), Value(34.0)}; call(G.wide2_2457, undefined, t157289, uint32_t(4)); }))) {
return undefined;
}
Value y_72480 = ({ const Value t157290 = K_72477; ({ const Value t157291[] = {Value(G.RIVER2_2465), get(i_72478, NM(139), SITE(106038))}; invoke(t157290, NM(324), SITE(106039), t157291, uint32_t(2)); }); }); Value P15_72481 = ({ const Value t157292[] = {K_72477, get(T5_72479, NM(114), SITE(106040)), y_72480, get(T5_72479, NM(265), SITE(106041)), get(T5_72479, NM(49), SITE(106042))}; call(G.pen4_2165, undefined, t157292, uint32_t(5)); }); Value skin3_72482 = ({ const Value t157293 = T5_72479; ({ const Value t157294[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t157293, NM(270), SITE(106043), t157294, uint32_t(1)); }); }); Value rose_72483 = ({ const Value t157295 = T5_72479; ({ const Value t157296[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t157295, NM(270), SITE(106044), t157296, uint32_t(1)); }); });
{ double j_72484 = 0.0;
for (; (j_72484 < 8.0); (j_72484 = (j_72484 + 1.0))) {
{
double x_72485 = ({ double t157300 = ((-20.0) + (j_72484 * 5.2)); (t157300 + (2.0 * num(({ const Value t157298 = T5_72479; ({ const Value t157299[] = {Value((10.0 + j_72484))}; invoke(t157298, NM(158), SITE(106045), t157299, uint32_t(1)); }); })))); }); double t_72486 = ({ double t157303 = (num(get(K_72477, NM(154), SITE(106046))) * 0.11); (t157303 + (num(({ const Value t157301 = T5_72479; ({ const Value t157302[] = {Value((20.0 + j_72484))}; invoke(t157301, NM(158), SITE(106047), t157302, uint32_t(1)); }); })) * 9.0)); }); bool dive_72487 = (std::sin(t_72486) > 0.86); double d_72488 = (less(({ const Value t157304 = T5_72479; ({ const Value t157305[] = {Value((30.0 + j_72484))}; invoke(t157304, NM(158), SITE(106048), t157305, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_72489 = (std::sin(((t_72486 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t157306[] = {K_72477, ({ const Value t157307 = P15_72481; ({ const Value t157308[] = {Value(x_72485)}; invoke(t157307, NM(114), SITE(106049), t157308, uint32_t(1)); }); }), add(y_72480, Value(1.0)), Value((1.8 * num(get(T5_72479, NM(265), SITE(106050))))), Value(2.0)}; call(G.ripple_2463, undefined, t157306, uint32_t(5)); });
if (dive_72487) {
continue;
}
(void)({ const Value t157309 = P15_72481; ({ const Value t157310[] = {listed({listed({Value((x_72485 - (1.5 * d_72488))), Value(0.0)}), listed({Value((x_72485 - (1.2 * d_72488))), Value(0.45)}), listed({Value((x_72485 - (0.3 * d_72488))), Value(0.55)}), listed({Value((x_72485 + (0.4 * d_72488))), Value(0.34)}), listed({Value((x_72485 + (0.6 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157309, NM(275), SITE(106051), t157310, uint32_t(2)); }); });
if (yawn_72489) {
{
(void)({ const Value t157311 = P15_72481; ({ const Value t157312[] = {listed({listed({Value((x_72485 + (0.5 * d_72488))), Value(0.1)}), listed({Value((x_72485 + (0.6 * d_72488))), Value(0.7)}), listed({Value((x_72485 + (1.4 * d_72488))), Value(1.5)}), listed({Value((x_72485 + (1.65 * d_72488))), Value(1.3)}), listed({Value((x_72485 + (1.1 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (1.7 * d_72488))), Value(0.3)}), listed({Value((x_72485 + (1.6 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157311, NM(275), SITE(106052), t157312, uint32_t(2)); }); });
(void)({ const Value t157313 = P15_72481; ({ const Value t157314[] = {listed({listed({Value((x_72485 + (0.8 * d_72488))), Value(0.45)}), listed({Value((x_72485 + (1.35 * d_72488))), Value(1.2)}), listed({Value((x_72485 + (1.1 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (1.5 * d_72488))), Value(0.3)})}), rose_72483, Value(false)}; invoke(t157313, NM(275), SITE(106053), t157314, uint32_t(3)); }); });
}
} else {
(void)({ const Value t157315 = P15_72481; ({ const Value t157316[] = {listed({listed({Value((x_72485 + (0.5 * d_72488))), Value(0.0)}), listed({Value((x_72485 + (0.55 * d_72488))), Value(0.5)}), listed({Value((x_72485 + (0.7 * d_72488))), Value(0.62)}), listed({Value((x_72485 + (1.0 * d_72488))), Value(0.52)}), listed({Value((x_72485 + (1.6 * d_72488))), Value(0.42)}), listed({Value((x_72485 + (1.75 * d_72488))), Value(0.2)}), listed({Value((x_72485 + (1.7 * d_72488))), Value(0.0)})}), skin3_72482}; invoke(t157315, NM(275), SITE(106054), t157316, uint32_t(2)); }); });
}
(void)({ const Value t157317 = P15_72481; ({ const Value t157318[] = {Value((x_72485 + (0.62 * d_72488))), Value(0.64), Value(0.09), skin3_72482, Value(true)}; invoke(t157317, NM(262), SITE(106055), t157318, uint32_t(5)); }); });
if ((std::sin((t_72486 * 2.3)) > 0.9)) {
{
(void)({ Value t157322 = get(K_72477, NM(160), SITE(106057)); ({ const Value t157321 = ({ const Value t157319 = K_72477; ({ const Value t157320[] = {G.WHITE11_2424, Value(0.5)}; invoke(t157319, NM(263), SITE(106056), t157320, uint32_t(2)); }); }); set(t157322, NM(27), t157321, SITE(106058)); t157321; }); });
{ double e_72490 = 0.0;
for (; (e_72490 < 5.0); (e_72490 = (e_72490 + 1.0))) {
{
(void)({ const Value t157324 = get(K_72477, NM(160), SITE(106059)); invoke(t157324, NM(180), SITE(106060), nullptr, uint32_t(0)); });
(void)({ const Value t157325 = get(K_72477, NM(160), SITE(106061)); ({ const Value t157326[] = {({ const Value t157327 = P15_72481; ({ const Value t157328[] = {Value((x_72485 + ((1.7 + ({ double t157330 = (0.2 * e_72490); (t157330 * num(({ const Value t157329[] = {Value(j_72484), Value(e_72490)}; call(G.hash_260, undefined, t157329, uint32_t(2)); }))); })) * d_72488)))}; invoke(t157327, NM(114), SITE(106062), t157328, uint32_t(1)); }); }), ({ const Value t157331 = P15_72481; ({ const Value t157332[] = {Value((0.5 + (0.3 * e_72490)))}; invoke(t157331, NM(271), SITE(106063), t157332, uint32_t(1)); }); }), Value((0.16 * num(get(T5_72479, NM(265), SITE(106064))))), Value(0.0), Value(G.TAU38_2423)}; invoke(t157325, NM(196), SITE(106065), t157326, uint32_t(5)); }); });
(void)({ const Value t157333 = get(K_72477, NM(160), SITE(106066)); invoke(t157333, NM(182), SITE(106067), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t157334 = K_72477; ({ const Value t157335[] = {TX(8089), Value((num(get(i_72478, NM(78), SITE(106068))) - 14.6)), get(i_72478, NM(139), SITE(106069)), made(SHAPE(1011), {Value(1.0), Value((num(y_72480) - (0.5 * num(get(T5_72479, NM(265), SITE(106070))))))})}; invoke(t157334, NM(1087), SITE(106071), t157335, uint32_t(4)); }); });
return undefined;
}
// taxirank 75161
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_72619 = c[0]; Value i_72620 = c[1]; Value T5_72621 = c[2]; 
if (!truthy(({ const Value t157766[] = {K_72619, i_72620, Value((-30.0)), Value(30.0)}; call(G.wide2_2457, undefined, t157766, uint32_t(4)); }))) {
return undefined;
}
Value P15_72622 = ({ const Value t157767[] = {K_72619, i_72620, T5_72621}; call(G.at6_2456, undefined, t157767, uint32_t(3)); }); Value n3_72623 = ({ const Value t157768[] = {K_72619, get(i_72620, NM(137), SITE(106416))}; call(G.lamp4_2420, undefined, t157768, uint32_t(2)); });
{ double e_72624 = 0.0;
for (; (e_72624 < 7.0); (e_72624 = (e_72624 + 1.0))) {
(void)({ const Value t157770 = K_72619; ({ const Value t157771[] = {made(SHAPE(1813), {TX(1382), Value(({ double t157773 = ({ double t157772 = (num(get(i_72620, NM(78), SITE(106417))) - 21.0); (t157772 + (e_72624 * 6.4)); }); (t157773 + double(i32(e_72624) & i32(1.0))); })), Value(((Jmod(e_72624, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t157776 = listed({TX(7893), TX(7893), TX(8148), TX(8149)}); element(t157776, double(i32((num(({ const Value t157774 = T5_72621; ({ const Value t157775[] = {Value(e_72624)}; invoke(t157774, NM(158), SITE(106418), t157775, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t157777 = T5_72621; ({ const Value t157778[] = {Value((e_72624 + 10.0))}; invoke(t157777, NM(158), SITE(106419), t157778, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8123) : null)}), ({ Value t157779 = add(get(i_72620, NM(139), SITE(106420)), Value(1.0)); add(t157779, Value((Jmod(e_72624, 2.0) * 3.0))); }), get(get(K_72619, NM(150), SITE(106421)), NM(42), SITE(106422))}; invoke(t157770, NM(1513), SITE(106423), t157771, uint32_t(3)); }); });
} }
(void)({ const Value t157780 = P15_72622; ({ const Value t157781[] = {({ const Value t157782 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t157783[] = {Value(function(w11754, "", 1, {}, 2))}; invoke(t157782, NM(16), SITE(106424), t157783, uint32_t(1)); }); }), ({ const Value t157784 = T5_72621; ({ const Value t157785[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t157784, NM(270), SITE(106425), t157785, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_72622, NM(265), SITE(106426))))))}; invoke(t157780, NM(276), SITE(106427), t157781, uint32_t(3)); }); });
(void)({ const Value t157786 = P15_72622; ({ const Value t157787[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t157788 = T5_72621; ({ const Value t157789[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t157788, NM(270), SITE(106428), t157789, uint32_t(1)); }); })}; invoke(t157786, NM(275), SITE(106429), t157787, uint32_t(2)); }); });
if (less(n3_72623, Value(0.01), 1)) {
for (Walk t157790(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t157790.next();) { Value a2_72626 = t157790.now();
(void)({ const Value t157791[] = {K_72619, ({ const Value t157792 = P15_72622; ({ const Value t157793[] = {a2_72626}; invoke(t157792, NM(114), SITE(106430), t157793, uint32_t(1)); }); }), ({ const Value t157794 = P15_72622; ({ const Value t157795[] = {Value(4.1)}; invoke(t157794, NM(271), SITE(106431), t157795, uint32_t(1)); }); }), Value((4.0 * num(get(P15_72622, NM(265), SITE(106432))))), G.WARM12_2425, Value((0.4 * num(n3_72623)))}; call(G.glow2_2166, undefined, t157791, uint32_t(6)); });
}
}
(void)({ const Value t157796 = P15_72622; ({ const Value t157797[] = {TX(8150), Value(0.0), Value(4.5), Value(0.66), ({ const Value t157798 = K_72619; ({ const Value t157799[] = {G.WHITE11_2424, Value(0.9)}; invoke(t157798, NM(263), SITE(106433), t157799, uint32_t(2)); }); })}; invoke(t157796, NM(39), SITE(106434), t157797, uint32_t(5)); }); });
{ double j_72627 = 0.0;
for (; (j_72627 < 9.0); (j_72627 = (j_72627 + 1.0))) {
(void)({ const Value t157801 = K_72619; ({ const Value t157802[] = {Value(({ double t157806 = ({ double t157803 = (num(get(i_72620, NM(78), SITE(106435))) - 22.0); (t157803 + (j_72627 * 5.2)); }); (t157806 + (num(({ const Value t157804 = T5_72621; ({ const Value t157805[] = {Value((30.0 + j_72627))}; invoke(t157804, NM(158), SITE(106436), t157805, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72620, NM(139), SITE(106437))) - 1.0)), ({ Obj* t157807 = object(4); copyInto(t157807, ({ const Value t157808 = K_72619; ({ const Value t157809[] = {Value(Jmod(num(({ Value t157810 = get(i_72620, NM(137), SITE(106438)); add(t157810, Value(j_72627)); })), 97.0))}; invoke(t157808, NM(379), SITE(106439), t157809, uint32_t(1)); }); })); t157807->put(NM(144), ({ Value t157811 = listed({TX(70), TX(1291), TX(68), TX(70), TX(1197)}); element(t157811, Jmod(j_72627, 5.0)); })); t157807->put(NM(58), ((Jmod(j_72627, 4.0) == 3.0) ? TX(81) : ({ 0.0; undefined; }))); t157807->put(NM(145), Value((truthy(double(i32(j_72627) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157807}; })}; invoke(t157801, NM(157), SITE(106440), t157802, uint32_t(3)); }); });
} }
return undefined;
}
// sandtown 75277
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value K_72701 = c[0]; Value i_72702 = c[1]; Value T5_72703 = c[2]; 
if (!truthy(({ const Value t158043[] = {K_72701, i_72702, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t158043, uint32_t(4)); }))) {
return undefined;
}
Value sandc_72704 = ({ const Value t158044 = K_72701; ({ const Value t158045[] = {({ const Value t158046 = K_72701; ({ const Value t158047[] = {get(i_72702, NM(139), SITE(106574)), ({ const Value t158048 = get(K_72701, NM(192), SITE(106575)); ({ const Value t158049[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t158048, NM(297), SITE(106576), t158049, uint32_t(1)); }); })}; invoke(t158046, NM(313), SITE(106577), t158047, uint32_t(2)); }); })}; invoke(t158044, NM(263), SITE(106578), t158045, uint32_t(1)); }); });
{ double e_72705 = 0.0;
for (; (e_72705 < 4.0); (e_72705 = (e_72705 + 1.0))) {
{
Value P15_72706 = ({ const Value t158051[] = {K_72701, i_72702, T5_72703, Value(((-30.0) + (e_72705 * 17.0)))}; call(G.at6_2456, undefined, t158051, uint32_t(4)); }); double up6_72707 = Jmod(e_72705, 2.0); double w_72708 = (9.0 + (3.0 * num(({ const Value t158052 = T5_72703; ({ const Value t158053[] = {Value(e_72705)}; invoke(t158052, NM(158), SITE(106579), t158053, uint32_t(1)); }); })))); double h4_72709 = (3.6 + (up6_72707 * 3.2)); Value wall5_72710 = ({ const Value t158054 = T5_72703; ({ const Value t158055[] = {({ Value t158056 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t158056, e_72705); })}; invoke(t158054, NM(270), SITE(106580), t158055, uint32_t(1)); }); });
(void)({ const Value t158057 = P15_72706; ({ const Value t158058[] = {Value(0.0), Value(0.0), Value(w_72708), Value(h4_72709), wall5_72710}; invoke(t158057, NM(113), SITE(106581), t158058, uint32_t(5)); }); });
(void)({ const Value t158059 = P15_72706; ({ const Value t158060[] = {listed({listed({Value((-0.4)), Value(h4_72709)}), listed({Value((w_72708 * 0.24)), Value((h4_72709 + 2.4))}), listed({Value((w_72708 * 0.5)), Value((h4_72709 + 2.2))}), listed({Value((w_72708 * 0.56)), Value((h4_72709 + 1.1))}), listed({Value((w_72708 * 0.7)), Value((h4_72709 + 2.3))}), listed({Value((w_72708 + 0.4)), Value(h4_72709)})}), ({ const Value t158061 = T5_72703; ({ const Value t158062[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t158061, NM(270), SITE(106582), t158062, uint32_t(1)); }); })}; invoke(t158059, NM(275), SITE(106583), t158060, uint32_t(2)); }); });
{ double q2_72712 = 0.0;
for (; (q2_72712 < 3.0); (q2_72712 = (q2_72712 + 1.0))) {
{ double u_72713 = 0.0;
for (; (u_72713 <= up6_72707); (u_72713 = (u_72713 + 1.0))) {
(void)({ const Value t158065 = P15_72706; ({ const Value t158066[] = {Value((w_72708 * (0.12 + (0.3 * q2_72712)))), Value((1.2 + (u_72713 * 3.2))), Value(1.1), Value(1.6), ({ const Value t158067 = T5_72703; ({ const Value t158068[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t158067, NM(270), SITE(106584), t158068, uint32_t(1)); }); })}; invoke(t158065, NM(113), SITE(106585), t158066, uint32_t(5)); }); });
} }
} }
Value l_72711 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_72714 = 0.0;
for (; (q2_72714 <= 10.0); (q2_72714 = (q2_72714 + 1.0))) {
(void)({ const Value t158070 = l_72711; ({ const Value t158071[] = {listed({Value(((-3.0) + ((q2_72714 * (w_72708 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t158076 = ({ double t158074 = (1.2 + (1.3 * num(({ const Value t158072 = T5_72703; ({ const Value t158073[] = {Value((e_72705 + 20.0))}; invoke(t158072, NM(158), SITE(106586), t158073, uint32_t(1)); }); })))); (t158074 * Jpow(std::sin(((q2_72714 / 10.0) * M_PI)), 0.8)); }); (t158076 * (0.7 + (0.5 * std::sin(({ double t158075 = (q2_72714 * 0.9); (t158075 + e_72705); }))))); })))})}; invoke(t158070, NM(2), SITE(106587), t158071, uint32_t(1)); }); });
} }
(void)({ const Value t158077 = l_72711; ({ const Value t158078[] = {listed({Value((w_72708 + 2.0)), Value((-0.2))})}; invoke(t158077, NM(2), SITE(106588), t158078, uint32_t(1)); }); });
(void)({ const Value t158079 = P15_72706; ({ const Value t158080[] = {l_72711, sandc_72704, Value(false)}; invoke(t158079, NM(275), SITE(106589), t158080, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 75868
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value land2_72899 = c[0]; Value t158569 = c[1]; if (t158569.undef()) t158569 = TX(2); Value own9_72900 = t158569; 
(void)(own9_72900 = ({ const Value t158570 = own9_72900; ({ const Value t158571[] = {TX(231)}; invoke(t158570, NM(20), SITE(106918), t158571, uint32_t(1)); }); }));
for (Walk t158572(({ const Value t158574 = global(NM(51), SITE(106919)); ({ const Value t158575[] = {get(land2_72899, NM(1399), SITE(106920))}; invoke(t158574, NM(52), SITE(106921), t158575, uint32_t(1)); }); })); t158572.next();) { const Value t158573 = listOf(t158572.now()); Value k_72901 = element(t158573, 0.0); Value f3_72902 = element(t158573, 1.0);
{
Value b_72903 = ({ Value t158577; t158577 = ({ const Value t158578 = get(land2_72899, NM(1118), SITE(106922)); if (t158578.none()) goto L158576; element(t158578, k_72901); }); L158576: t158577; }); Value w_72904 = ({ const Value t158583 = ({ Value t158580; t158580 = ({ const Value t158582 = ({ const Value t158581 = b_72903; if (t158581.none()) goto L158579; get(t158581, NM(198), SITE(106923)); }); if (t158582.none()) goto L158579; element(t158582, 0.0); }); L158579: t158580; }); truthy(t158583) ? t158583 : Value(0.0); }); Value heap5_72905 = ({ const Value t158589 = ({ const Value t158586 = ({ const Value t158585 = ({ const Value t158584 = b_72903; !truthy(t158584) ? t158584 : Value(less(w_72904, Value(7.0), 1)); }); !truthy(t158585) ? t158585 : Value(less(w_72904, Value(130.0), 0)); }); !truthy(t158586) ? t158586 : Value(!equal(get(b_72903, NM(54), SITE(106924)), Value((-1.0)))); }); !truthy(t158589) ? t158589 : Value(!truthy(({ const Value t158587 = own9_72900; ({ const Value t158588[] = {k_72901}; invoke(t158587, NM(306), SITE(106925), t158588, uint32_t(1)); }); }))); });
(void)({ Value t158600 = get(land2_72899, NM(1399), SITE(106928)); ({ const Value t158599 = ({ const Value t158590[] = {f3_72902, ({ const Value t158595 = ({ Value t158592; t158592 = ({ const Value t158593 = b_72903; if (t158593.none()) goto L158591; get(t158593, NM(209), SITE(106926)); }); L158591: t158592; }); truthy(t158595) ? t158595 : Value(((num(({ const Value t158594 = w_72904; truthy(t158594) ? t158594 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t158597; t158597 = ({ const Value t158598 = b_72903; if (t158598.none()) goto L158596; get(t158598, NM(449), SITE(106927)); }); L158596: t158597; }))), Value(function(w11813, "", 0, {heap5_72905, land2_72899, k_72901}, 2))}; call(G.onStreet_2479, undefined, t158590, uint32_t(4)); }); put(t158600, k_72901, t158599); t158599; }); });
}
}
return undefined;
}
// skyscrapers 78120
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value K_73941 = c[0]; Value i_73942 = c[1]; Value T5_73943 = c[2]; 
const Value t161428 = T5_73943; needObject(t161428); Value r_73944 = get(t161428, NM(158), SITE(108612)); const Value t161429 = K_73941; needObject(t161429); Value c2_73945 = get(t161429, NM(160), SITE(108613)); Value css12_73946 = get(t161429, NM(263), SITE(108614)); Value L3_73947 = get(t161429, NM(192), SITE(108615)); double m3_73948 = Jmax(num(get(T5_73943, NM(265), SITE(108616))), 0.3); Value P15_73949 = ({ const Value t161430[] = {K_73941, get(T5_73943, NM(114), SITE(108617)), add(get(T5_73943, NM(8), SITE(108618)), Value(2.0)), Value(m3_73948), get(T5_73943, NM(49), SITE(108619))}; call(G.pen5_2513, undefined, t161430, uint32_t(5)); }); Value l_73950 = Value(array());
(void)({ const double t161431 = 0.8; set(c2_73945, NM(183), Value(t161431), SITE(108620)); t161431; });
{ double j_73951 = 0.0;
for (; (j_73951 < 13.0); (j_73951 = (j_73951 + 1.0))) {
{
double a2_73952 = ({ double t161434 = ((j_73951 - 6.5) * 24.0); (t161434 + (12.0 * num(({ const Value t161433[] = {Value(1.0), Value(j_73951)}; call(r_73944, undefined, t161433, uint32_t(2)); })))); }); double mid5_73953 = (1.0 - (std::fabs((j_73951 - 6.0)) / 7.0)); double h4_73954 = ({ double t161437 = (18.0 + (30.0 * num(({ const Value t161435[] = {Value(2.0), Value(j_73951)}; call(r_73944, undefined, t161435, uint32_t(2)); })))); (t161437 + ((120.0 * mid5_73953) * num(({ const Value t161436[] = {Value(3.0), Value(j_73951)}; call(r_73944, undefined, t161436, uint32_t(2)); })))); }); double w_73955 = (13.0 + (9.0 * num(({ const Value t161438[] = {Value(4.0), Value(j_73951)}; call(r_73944, undefined, t161438, uint32_t(2)); })))); Value q2_73956 = ({ const Value t161439 = T5_73943; ({ const Value t161440[] = {({ Value t161442 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t161442, double(i32((num(({ const Value t161441[] = {Value(5.0), Value(j_73951)}; call(r_73944, undefined, t161441, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t161439, NM(270), SITE(108621), t161440, uint32_t(1)); }); });
(void)({ const Value t161443 = P15_73949; ({ const Value t161444[] = {Value(a2_73952), Value(0.0), Value(w_73955), Value(h4_73954), q2_73956}; invoke(t161443, NM(113), SITE(108622), t161444, uint32_t(5)); }); });
if (less(({ const Value t161445[] = {Value(6.0), Value(j_73951)}; call(r_73944, undefined, t161445, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t161446 = P15_73949; ({ const Value t161447[] = {Value((a2_73952 + (w_73955 * 0.14))), Value(h4_73954), Value((w_73955 * 0.72)), Value(5.0), q2_73956}; invoke(t161446, NM(113), SITE(108623), t161447, uint32_t(5)); }); });
(void)({ const Value t161448 = P15_73949; ({ const Value t161449[] = {Value((a2_73952 + (w_73955 * 0.3))), Value((h4_73954 + 5.0)), Value((w_73955 * 0.4)), Value(4.0), q2_73956}; invoke(t161448, NM(113), SITE(108624), t161449, uint32_t(5)); }); });
}
}
if ((h4_73954 > 80.0)) {
{
(void)({ const Value t161450 = P15_73949; ({ const Value t161451[] = {listed({listed({listed({Value((a2_73952 + (w_73955 / 2.0))), Value((less(({ const Value t161452[] = {Value(6.0), Value(j_73951)}; call(r_73944, undefined, t161452, uint32_t(2)); }), Value(0.35), 0) ? (h4_73954 + 9.0) : h4_73954))}), listed({Value((a2_73952 + (w_73955 / 2.0))), Value((h4_73954 + 16.0))})})})}; invoke(t161450, NM(276), SITE(108625), t161451, uint32_t(1)); }); });
if (truthy(get(T5_73943, NM(24), SITE(108626)))) { (void)({ const Value t161453 = l_73950; ({ const Value t161454[] = {listed({Value((a2_73952 + (w_73955 / 2.0))), Value((h4_73954 + 16.0))})}; invoke(t161453, NM(2), SITE(108627), t161454, uint32_t(1)); }); });
 }
}
}
double rows4_73957 = Jmin(9.0, double(i32(((h4_73954 * m3_73948) / 5.0)) | i32(0.0))); double cols3_73958 = Jmin(4.0, double(i32(((w_73955 * m3_73948) / 3.0)) | i32(0.0)));
if (less(get(L3_73947, NM(224), SITE(108628)), Value(0.01), 1)) {
{
(void)({ const Value t161456 = ({ const Value t161455[] = {G.WARM14_2504, Value((0.8 * num(get(L3_73947, NM(224), SITE(108629)))))}; call(css12_73946, undefined, t161455, uint32_t(2)); }); set(c2_73945, NM(27), t161456, SITE(108630)); t161456; });
{ double e_73959 = 0.0;
for (; (e_73959 < rows4_73957); (e_73959 = (e_73959 + 1.0))) {
{ double k_73960 = 0.0;
for (; (k_73960 < cols3_73958); (k_73960 = (k_73960 + 1.0))) {
if (less(({ const Value t161459[] = {({ Value t161460 = get(i_73942, NM(137), SITE(108631)); add(t161460, Value(j_73951)); }), Value(e_73959), Value(k_73960)}; call(G.hash_260, undefined, t161459, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t161461 = c2_73945; ({ const Value t161462[] = {({ const Value t161463 = P15_73949; ({ const Value t161464[] = {Value((a2_73952 + ((w_73955 * (k_73960 + 0.4)) / cols3_73958)))}; invoke(t161463, NM(114), SITE(108632), t161464, uint32_t(1)); }); }), ({ const Value t161465 = P15_73949; ({ const Value t161466[] = {Value(((h4_73954 * (e_73959 + 0.7)) / rows4_73957))}; invoke(t161465, NM(271), SITE(108633), t161466, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t161461, NM(46), SITE(108634), t161462, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t161467[] = {Value(7.0), Value(j_73951)}; call(r_73944, undefined, t161467, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t161472 = ({ const Value t161468[] = {({ Value t161471 = G.NEON3_2508; element(t161471, ({ Value t161470 = G.COLS3_2509; element(t161470, Jmod(({ double t161469 = j_73951; (t161469 + std::floor((num(get(K_73941, NM(154), SITE(108635))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_73947, NM(224), SITE(108636)))))}; call(css12_73946, undefined, t161468, uint32_t(2)); }); set(c2_73945, NM(27), t161472, SITE(108637)); t161472; });
(void)({ const Value t161473 = c2_73945; ({ const Value t161474[] = {({ const Value t161475 = P15_73949; ({ const Value t161476[] = {Value(a2_73952)}; invoke(t161475, NM(114), SITE(108638), t161476, uint32_t(1)); }); }), ({ const Value t161477 = P15_73949; ({ const Value t161478[] = {Value(h4_73954)}; invoke(t161477, NM(271), SITE(108639), t161478, uint32_t(1)); }); }), Value((w_73955 * m3_73948)), Value(1.5)}; invoke(t161473, NM(46), SITE(108640), t161474, uint32_t(4)); }); });
(void)({ const Value t161479 = c2_73945; ({ const Value t161480[] = {({ const Value t161481 = P15_73949; ({ const Value t161482[] = {Value(a2_73952)}; invoke(t161481, NM(114), SITE(108641), t161482, uint32_t(1)); }); }), ({ const Value t161483 = P15_73949; ({ const Value t161484[] = {Value(h4_73954)}; invoke(t161483, NM(271), SITE(108642), t161484, uint32_t(1)); }); }), Value(1.2), Value(((h4_73954 * m3_73948) * 0.7))}; invoke(t161479, NM(46), SITE(108643), t161480, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_73948 > 0.5)) {
{
Value n3_73961 = ({ const Value t161485[] = {Value(double(i32((h4_73954 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_256, undefined, t161485, uint32_t(3)); });
(void)({ const Value t161486 = P15_73949; ({ const Value t161487[] = {({ const Value t161488 = global(NM(175), SITE(108644)); ({ const Value t161489[] = {made(SHAPE(12), {Value((num(n3_73961) - 1.0))}), Value(function(w12008, "", 2, {Value(a2_73952), Value(w_73955), Value(h4_73954), n3_73961}, 2))}; invoke(t161488, NM(131), SITE(108645), t161489, uint32_t(2)); }); }), ({ const Value t161490[] = {G.BLACK11_2505, Value(0.14)}; call(css12_73946, undefined, t161490, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_73948)))}; invoke(t161486, NM(276), SITE(108646), t161487, uint32_t(3)); }); });
(void)({ const Value t161491 = P15_73949; ({ const Value t161492[] = {Value((a2_73952 + (w_73955 * 0.62))), Value(0.0), Value((w_73955 * 0.38)), Value(h4_73954), ({ const Value t161493[] = {G.BLACK11_2505, Value(0.09)}; call(css12_73946, undefined, t161493, uint32_t(2)); }), Value(false)}; invoke(t161491, NM(113), SITE(108647), t161492, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t161494(l_73950); t161494.next();) { const Value t161495 = listOf(t161494.now()); Value a2_73964 = element(t161495, 0.0); Value b_73965 = element(t161495, 1.0);
{
(void)({ const Value t161497 = ({ const Value t161496[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_73947, NM(224), SITE(108648))}; call(css12_73946, undefined, t161496, uint32_t(2)); }); set(c2_73945, NM(27), t161497, SITE(108649)); t161497; });
(void)({ const Value t161498 = c2_73945; ({ const Value t161499[] = {Value((num(({ const Value t161500 = P15_73949; ({ const Value t161501[] = {a2_73964}; invoke(t161500, NM(114), SITE(108650), t161501, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t161502 = P15_73949; ({ const Value t161503[] = {b_73965}; invoke(t161502, NM(271), SITE(108651), t161503, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t161498, NM(46), SITE(108652), t161499, uint32_t(4)); }); });
}
}
return undefined;
}
// function 80519
Value w12160(const Call& c) { (void)c;   const Value l_75131 = c.fn->held_()[0];  Value e_75144 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_75131, e_75144), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_75131, e_75144), 0.0), Value(0.3)), add(element(element(l_75131, e_75144), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_75131, e_75144), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_75131, e_75144), 0.0)) - 0.3)), add(element(element(l_75131, e_75144), 1.0), Value(1.2))})})});
}
// dry 83589
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value d_76406 = c[0]; 
return Value(((0.3 * num(({ const Value t168157[] = {d_76406}; call(G.green2_2661, undefined, t168157, uint32_t(1)); }))) - 0.08));
}
// species 84888
Value w12498(const Call& c) { (void)c;     Value r_76777 = c[0]; 
return (less(r_76777, Value(0.46), 0) ? listed({TX(8385), Value(14.0), Value(22.0)}) : (less(r_76777, Value(0.72), 0) ? listed({TX(8377), Value(5.0), Value(9.0)}) : (less(r_76777, Value(0.9), 0) ? listed({TX(97), Value(1.6), Value(3.2)}) : listed({TX(8378), Value(9.0), Value(13.0)}))));
}
// function 85294
Value w12546(const Call& c) { (void)c;   const Value k_76955 = c.fn->held_()[0];  Value q2_76956 = c[0]; 
return Value((truthy(element(q2_76956, k_76955)) ? 1.0 : 0.0));
}
// launch 85863
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_77153 = c[0]; Value i_77154 = c[1]; Value T5_77155 = c[2]; 
const Value t169872 = K_77153; needObject(t169872); Value c2_77156 = get(t169872, NM(160), SITE(113715)); Value css12_77157 = get(t169872, NM(263), SITE(113716)); Value L3_77158 = get(t169872, NM(192), SITE(113717)); Value time_77159 = get(t169872, NM(154), SITE(113718)); Value z_77160 = get(i_77154, NM(139), SITE(113719)); double m3_77161 = (({ Value t169873 = get(K_77153, NM(202), SITE(113720)); (num(t169873) / num(add(z_77160, get(K_77153, NM(314), SITE(113721))))); }) * 1.9); Value P15_77162 = ({ const Value t169874[] = {K_77153, get(T5_77155, NM(114), SITE(113722)), ({ const Value t169875 = K_77153; ({ const Value t169876[] = {Value(3.0), z_77160}; invoke(t169875, NM(324), SITE(113723), t169876, uint32_t(2)); }); }), Value(m3_77161), get(T5_77155, NM(49), SITE(113724))}; call(G.pen5_2513, undefined, t169874, uint32_t(5)); }); double cyc2_77163 = Jmod(num(add(time_77159, Value(Jmod(num(get(i_77154, NM(137), SITE(113725))), 240.0)))), 240.0); double t_77164 = (cyc2_77163 - 96.0); Value grey2_77165 = ({ const Value t169877 = T5_77155; ({ const Value t169878[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t169877, NM(270), SITE(113726), t169878, uint32_t(1)); }); });
if ((({ Value t169879 = get(T5_77155, NM(114), SITE(113727)); less(t169879, Value((num(get(get(K_77153, NM(113), SITE(113728)), NM(7), SITE(113729))) - 300.0)), 0); }) || ({ Value t169880 = get(T5_77155, NM(114), SITE(113730)); less(t169880, add(get(K_77153, NM(327), SITE(113731)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t169881 = 0.8; set(c2_77156, NM(183), Value(t169881), SITE(113732)); t169881; });
(void)({ const Value t169882 = P15_77162; ({ const Value t169883[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t169884 = T5_77155; ({ const Value t169885[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t169884, NM(270), SITE(113733), t169885, uint32_t(1)); }); })}; invoke(t169882, NM(275), SITE(113734), t169883, uint32_t(2)); }); });
(void)({ const Value t169886 = P15_77162; ({ const Value t169887[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_77165}; invoke(t169886, NM(113), SITE(113735), t169887, uint32_t(5)); }); });
(void)({ const Value t169888 = P15_77162; ({ const Value t169889[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t169890 = T5_77155; ({ const Value t169891[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t169890, NM(270), SITE(113736), t169891, uint32_t(1)); }); })}; invoke(t169888, NM(113), SITE(113737), t169889, uint32_t(5)); }); });
(void)({ const Value t169892 = P15_77162; ({ const Value t169893[] = {({ Arr* t169894 = array(4); t169894->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t169894->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t169894, ({ const Value t169895 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t169896[] = {Value(function(w12568, "", 1, {}, 2))}; invoke(t169895, NM(16), SITE(113738), t169896, uint32_t(1)); }); })); t169894->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t169894}; }), ({ const Value t169897[] = {get(K_77153, NM(49), SITE(113739)), Value(0.7)}; call(css12_77157, undefined, t169897, uint32_t(2)); })}; invoke(t169892, NM(276), SITE(113740), t169893, uint32_t(2)); }); });

if ((t_77164 < 0.0)) {
{
(void)f12569(1.0, ({ const Value t169898[] = {Value(cyc2_77163), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t169898, uint32_t(3)); }), MISSING, c2_77156, P15_77162, T5_77155);
if ((t_77164 > (-40.0))) {
{ double e_77177 = 0.0;
for (; (e_77177 < 4.0); (e_77177 = (e_77177 + 1.0))) {
{
Value u_77178 = f61(time_77159, 0.16, e_77177, Value(4.0), undefined);
(void)({ const Value t169900 = P15_77162; ({ const Value t169901[] = {Value(((-3.0) - (num(u_77178) * 14.0))), Value((7.0 + (num(u_77178) * 4.0))), Value((1.5 + (4.0 * num(u_77178)))), ({ const Value t169902[] = {({ const Value t169903 = K_77153; ({ const Value t169904[] = {get(L3_77158, NM(303), SITE(113741)), G.WHITE16_2747, Value((0.4 * num(get(L3_77158, NM(293), SITE(113742)))))}; invoke(t169903, NM(264), SITE(113743), t169904, uint32_t(3)); }); }), Value(({ double t169906 = (0.3 * (1.0 - num(u_77178))); (t169906 * num(({ const Value t169905[] = {Value(t_77164), Value((-40.0)), Value((-20.0))}; call(G.ease_259, undefined, t169905, uint32_t(3)); }))); }))}; call(css12_77157, undefined, t169902, uint32_t(2)); }), Value(false)}; invoke(t169900, NM(262), SITE(113744), t169901, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t169907[] = {K_77153, P15_77162, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t169907, uint32_t(4)); });
return undefined;
}
}
double h4_77167 = ((2.2 * t_77164) * t_77164); double X_77168 = (((-t_77164) * t_77164) * 0.16); double live3_77169 = (1.0 - num(({ const Value t169908[] = {Value(t_77164), Value(16.0), Value(26.0)}; call(G.ease_259, undefined, t169908, uint32_t(3)); }))); double glow__77170 = Jmax(num(get(L3_77158, NM(224), SITE(113745))), 0.25); Value smoke6_77171 = ({ const Value t169909 = K_77153; ({ const Value t169910[] = {get(L3_77158, NM(303), SITE(113746)), G.WHITE16_2747, Value((0.5 * num(get(L3_77158, NM(293), SITE(113747)))))}; invoke(t169909, NM(264), SITE(113748), t169910, uint32_t(3)); }); }); Value hot3_77172 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_77179 = 2.0; double e_77180 = 0.0;
for (; ((y_77179 < Jmin(h4_77167, 540.0)) && (e_77180 < 70.0)); (e_77180 = (e_77180 + 1.0))) {
{
double q2_77181 = std::sqrt((y_77179 / 2.2)); double age2_77182 = (t_77164 - q2_77181); double wide4_77183 = ({ double t169913 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_77182)))) * (1.0 + (y_77179 / 330.0))); (t169913 * (0.84 + (0.32 * num(({ const Value t169912[] = {get(i_77154, NM(137), SITE(113749)), Value(5.0), Value(e_77180)}; call(G.hash_260, undefined, t169912, uint32_t(3)); }))))); }); double wind_77184 = (0.55 + ({ double t169916 = (1.1 * std::sin(({ double t169914 = (y_77179 / 95.0); (t169914 + Jmod(num(get(i_77154, NM(137), SITE(113750))), 7.0)); }))); (t169916 * num(({ const Value t169915[] = {Value(y_77179), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t169915, uint32_t(3)); }))); })); double a2_77185 = ({ double t169922 = ({ double t169920 = (0.62 * (1.0 - num(({ const Value t169917[] = {Value(age2_77182), Value((24.0 + (40.0 * num(({ const Value t169918[] = {get(i_77154, NM(137), SITE(113751)), Value(7.0), Value(double(i32(e_77180) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t169918, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_259, undefined, t169917, uint32_t(3)); })))); (t169920 * (1.0 - num(({ const Value t169919[] = {Value(y_77179), Value(250.0), Value(540.0)}; call(G.ease_259, undefined, t169919, uint32_t(3)); })))); }); (t169922 * (1.0 - (0.45 * num(({ const Value t169921[] = {Value(wide4_77183), Value(8.0), Value(40.0)}; call(G.ease_259, undefined, t169921, uint32_t(3)); }))))); });
if ((a2_77185 > 0.01)) {
(void)({ Value t169931 = ({ const Value t169923 = P15_77162; ({ const Value t169924[] = {Value((((((-q2_77181) * q2_77181) * 0.16) + ((age2_77182 * wind_77184) * 0.8)) + ((wide4_77183 * 0.35) * (num(({ const Value t169925[] = {get(i_77154, NM(137), SITE(113752)), Value(6.0), Value(e_77180)}; call(G.hash_260, undefined, t169925, uint32_t(3)); })) - 0.5))))}; invoke(t169923, NM(114), SITE(113753), t169924, uint32_t(1)); }); }); Value t169932 = ({ const Value t169926 = P15_77162; ({ const Value t169927[] = {Value(y_77179)}; invoke(t169926, NM(271), SITE(113754), t169927, uint32_t(1)); }); }); double t169933 = (wide4_77183 * num(get(P15_77162, NM(265), SITE(113755)))); Value t169934 = ({ const Value t169928 = K_77153; ({ const Value t169929[] = {smoke6_77171, hot3_77172, Value(((0.6 * live3_77169) * num(({ const Value t169930[] = {Value(y_77179), Value((h4_77167 - 90.0)), Value(h4_77167)}; call(G.ease_259, undefined, t169930, uint32_t(3)); }))))}; invoke(t169928, NM(264), SITE(113756), t169929, uint32_t(3)); }); }); f69(c2_77156, t169931, t169932, t169933, t169934, Value(a2_77185), Value(Jmod(e_77180, 3.0))); });
}
(void)(y_77179 = (y_77179 + (wide4_77183 * 0.62)));
}
} }
{
double old3_77186 = (1.0 - num(({ const Value t169935[] = {Value(t_77164), Value(40.0), Value(120.0)}; call(G.ease_259, undefined, t169935, uint32_t(3)); })));
{ double e_77187 = 0.0;
for (; (e_77187 < 9.0); (e_77187 = (e_77187 + 1.0))) {
(void)({ Value t169948 = ({ const Value t169937 = P15_77162; ({ const Value t169938[] = {Value((({ double t169940 = (e_77187 - 4.0); (t169940 * (4.0 + (6.0 * num(({ const Value t169939[] = {Value(t_77164), Value(0.0), Value(12.0)}; call(G.ease_259, undefined, t169939, uint32_t(3)); }))))); }) + (0.5 * t_77164)))}; invoke(t169937, NM(114), SITE(113757), t169938, uint32_t(1)); }); }); Value t169949 = ({ const Value t169941 = P15_77162; ({ const Value t169942[] = {Value(((3.0 + (4.0 * num(({ const Value t169943[] = {Value(e_77187), Value(3.0)}; call(G.hash_260, undefined, t169943, uint32_t(2)); })))) + (0.06 * t_77164)))}; invoke(t169941, NM(271), SITE(113758), t169942, uint32_t(1)); }); }); double t169950 = ({ double t169947 = ({ double t169946 = (6.0 + (10.0 * num(({ const Value t169944[] = {Value(t_77164), Value(0.0), Value(14.0)}; call(G.ease_259, undefined, t169944, uint32_t(3)); })))); (t169946 * (0.7 + (0.5 * num(({ const Value t169945[] = {Value(e_77187), Value(4.0)}; call(G.hash_260, undefined, t169945, uint32_t(2)); }))))); }); (t169947 * num(get(P15_77162, NM(265), SITE(113759)))); }); f69(c2_77156, t169948, t169949, t169950, smoke6_77171, Value((0.5 * old3_77186)), Value(Jmod(e_77187, 3.0))); });
} }
}
if ((live3_77169 > 0.01)) {
{
(void)f12569(h4_77167, Value(live3_77169), X_77168, c2_77156, P15_77162, T5_77155);
(void)({ const Value t169951 = c2_77156; invoke(t169951, NM(35), SITE(113760), nullptr, uint32_t(0)); });
(void)({ const double t169952 = live3_77169; set(c2_77156, NM(30), Value(t169952), SITE(113761)); t169952; });
(void)({ const Value t169953 = P15_77162; ({ const Value t169954[] = {listed({listed({Value((X_77168 - 2.0)), Value(h4_77167)}), listed({Value((X_77168 - 1.4)), Value(((h4_77167 - 16.0) - (6.0 * num(({ const Value t169955[] = {Value(double(i32((num(time_77159) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_260, undefined, t169955, uint32_t(2)); })))))}), listed({Value(X_77168), Value(((h4_77167 - 26.0) - (8.0 * num(({ const Value t169956[] = {Value(double(i32((num(time_77159) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_260, undefined, t169956, uint32_t(2)); })))))}), listed({Value((X_77168 + 1.4)), Value((h4_77167 - 16.0))}), listed({Value((X_77168 + 2.0)), Value(h4_77167)})}), ({ const Value t169957[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_77157, undefined, t169957, uint32_t(1)); }), Value(false)}; invoke(t169953, NM(275), SITE(113762), t169954, uint32_t(3)); }); });
(void)({ const Value t169958 = c2_77156; invoke(t169958, NM(40), SITE(113763), nullptr, uint32_t(0)); });
(void)({ const Value t169959[] = {K_77153, ({ const Value t169960 = P15_77162; ({ const Value t169961[] = {Value(X_77168)}; invoke(t169960, NM(114), SITE(113764), t169961, uint32_t(1)); }); }), ({ const Value t169962 = P15_77162; ({ const Value t169963[] = {Value((h4_77167 - 6.0))}; invoke(t169962, NM(271), SITE(113765), t169963, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__77170))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_77169) * glow__77170))}; call(G.glow3_2514, undefined, t169959, uint32_t(6)); });
}
}
return undefined;
}
// watertank 86235
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_77402 = c[0]; Value i_77403 = c[1]; Value T5_77404 = c[2]; 
Value P15_77405 = ({ const Value t170874[] = {K_77402, i_77403, T5_77404}; call(G.begin_2758, undefined, t170874, uint32_t(3)); }); Value q2_77406 = ({ const Value t170875 = T5_77404; ({ const Value t170876[] = {(truthy(double(i32(num(get(i_77403, NM(137), SITE(114285)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t170875, NM(270), SITE(114286), t170876, uint32_t(1)); }); }); const Value t170877 = K_77402; needObject(t170877); Value c2_77407 = get(t170877, NM(160), SITE(114287));
(void)({ const Value t170878 = P15_77405; ({ const Value t170879[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t170880 = T5_77404; ({ const Value t170881[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t170880, NM(270), SITE(114288), t170881, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_77405, NM(265), SITE(114289))))))}; invoke(t170878, NM(276), SITE(114290), t170879, uint32_t(3)); }); });
(void)({ const Value t170882 = P15_77405; ({ const Value t170883[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_77406}; invoke(t170882, NM(513), SITE(114291), t170883, uint32_t(2)); }); });
(void)({ const Value t170884 = P15_77405; ({ const Value t170885[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_77405, NM(269), SITE(114292)), Value(1.1)}; invoke(t170884, NM(276), SITE(114293), t170885, uint32_t(3)); }); });
(void)({ const Value t170886 = P15_77405; ({ const Value t170887[] = {({ const Value t170890 = ({ const Value t170889 = get(i_77403, NM(65), SITE(114294)); truthy(t170889) ? t170889 : ({ Value t170888 = listed({TX(8432), TX(8433), TX(8434)}); element(t170888, Jmod(num(get(i_77403, NM(137), SITE(114295))), 3.0)); }); }); invoke(t170890, NM(1601), SITE(114296), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t170891 = K_77402; ({ const Value t170892[] = {({ const Value t170893 = K_77402; ({ const Value t170894[] = {({ const Value t170895 = get(K_77402, NM(192), SITE(114297)); ({ const Value t170896[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t170895, NM(297), SITE(114298), t170896, uint32_t(1)); }); }), get(get(K_77402, NM(192), SITE(114299)), NM(79), SITE(114300)), Value(0.1)}; invoke(t170893, NM(264), SITE(114301), t170894, uint32_t(3)); }); })}; invoke(t170891, NM(263), SITE(114302), t170892, uint32_t(1)); }); })}; invoke(t170886, NM(39), SITE(114303), t170887, uint32_t(5)); }); });
if ((Jmod(num(get(i_77403, NM(137), SITE(114304))), 5.0) < 2.0)) {
{
(void)({ const Value t170897 = P15_77405; ({ const Value t170898[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t170899 = T5_77404; ({ const Value t170900[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t170899, NM(270), SITE(114305), t170900, uint32_t(1)); }); })}; invoke(t170897, NM(262), SITE(114306), t170898, uint32_t(4)); }); });
}
}
(void)({ const Value t170901[] = {K_77402, P15_77405, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77402, NM(154), SITE(114307))) * 1.9)))))}; call(G.lampRow_2569, undefined, t170901, uint32_t(5)); });
(void)({ c2_77407; undefined; });
return undefined;
}
// low5 87535
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value w_78192 = c[0]; Value X_78193 = c[1]; 
if (!truthy(({ Value t173126; t173126 = ({ const Value t173127 = w_78192; if (t173127.none()) goto L173125; get(t173127, NM(75), SITE(115764)); }); L173125: t173126; }))) {
return Value(0.0);
}
Value m3_78194 = ({ const Value t173128 = G.LOW6_2838; ({ const Value t173129[] = {w_78192}; invoke(t173128, NM(197), SITE(115765), t173129, uint32_t(1)); }); });
if (!truthy(m3_78194)) {
(void)({ const Value t173130 = G.LOW6_2838; ({ const Value t173131[] = {w_78192, (m3_78194 = construct(global(NM(423), SITE(115766)), nullptr, uint32_t(0)))}; invoke(t173130, NM(200), SITE(115767), t173131, uint32_t(2)); }); });
}
double k_78195 = std::floor((num(X_78193) / 2000.0));
Value l_78196 = ({ const Value t173132 = m3_78194; ({ const Value t173133[] = {Value(k_78195)}; invoke(t173132, NM(197), SITE(115768), t173133, uint32_t(1)); }); });
if (!truthy(l_78196)) {
{
if (less(get(m3_78194, NM(198), SITE(115769)), Value(60.0), 1)) {
(void)({ const Value t173134 = m3_78194; invoke(t173134, NM(199), SITE(115770), nullptr, uint32_t(0)); });
}
(void)({ const Value t173135 = m3_78194; ({ const Value t173136[] = {Value(k_78195), (l_78196 = ({ const Value t173141 = ({ const Value t173139 = ({ const Value t173137 = w_78192; ({ const Value t173138[] = {Value(((k_78195 * 2000.0) - 300.0)), Value(((k_78195 * 2000.0) + 2300.0)), TX(204)}; invoke(t173137, NM(75), SITE(115771), t173138, uint32_t(3)); }); }); ({ const Value t173140[] = {Value(function(w12718, "", 1, {}, 2))}; invoke(t173139, NM(53), SITE(115772), t173140, uint32_t(1)); }); }); ({ const Value t173142[] = {Value(function(w12719, "", 1, {}, 2))}; invoke(t173141, NM(16), SITE(115773), t173142, uint32_t(1)); }); }))}; invoke(t173135, NM(200), SITE(115774), t173136, uint32_t(2)); }); });
}
}
double o_78197 = 0.0;
for (Walk t173143(l_78196); t173143.next();) { const Value t173144 = listOf(t173143.now()); Value s2_78200 = element(t173144, 0.0); Value W9_78201 = element(t173144, 1.0);
(void)(o_78197 = ({ double t173146 = o_78197; Jmax(t173146, (1.0 - num(({ const Value t173145[] = {Value(std::fabs((num(X_78193) - num(s2_78200)))), W9_78201, add(W9_78201, Value(55.0))}; call(G.ease_259, undefined, t173145, uint32_t(3)); })))); }));
}
return Value(o_78197);
}
// r 88509
Value f12767(double n3_78543, Value T5_78530, Box* e_78534) { 
return ({ const Value t174165 = T5_78530; ({ const Value t174166[] = {Value(((num(e_78534->v) * 17.0) + n3_78543))}; invoke(t174165, NM(158), SITE(116288), t174166, uint32_t(1)); }); });
}
// function 88511
Value w12768(const Call& c) { (void)c;   const Value K_78528 = c.fn->held_()[0]; const Value i_78529 = c.fn->held_()[1];  Value X_78544 = c[0]; 
return ({ const Value t174167 = get(K_78528, NM(79), SITE(116289)); ({ const Value t174168[] = {X_78544, get(i_78529, NM(139), SITE(116290))}; invoke(t174167, NM(54), SITE(116291), t174168, uint32_t(2)); }); });
}
// oakcamp 88766
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K_78718 = c[0]; Value i_78719 = c[1]; Value T5_78720 = c[2]; 
Value P15_78721 = ({ const Value t174720[] = {K_78718, T5_78720}; call(G.P04_2822, undefined, t174720, uint32_t(2)); }); const Value t174721 = T5_78720; needObject(t174721); Value mat5_78722 = get(t174721, NM(270), SITE(116586)); Value r_78723 = get(t174721, NM(158), SITE(116587));
for (Walk t174722(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t174722.next();) { const Value t174723 = listOf(t174722.now()); Value x_78725 = element(t174723, 0.0); Value h4_78726 = element(t174723, 1.0);
(void)({ double t174725 = double(i32(num(add(get(i_78719, NM(137), SITE(116588)), x_78725))) & i32(1023.0)); f3061(K_78718, P15_78721, x_78725, h4_78726, Value(t174725), ({ const Value t174724[] = {G.OAK_2819}; call(mat5_78722, undefined, t174724, uint32_t(1)); }), TX(2125)); });
}
(void)({ const Value t174726 = P15_78721; ({ const Value t174727[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t174728[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_78722, undefined, t174728, uint32_t(1)); })}; invoke(t174726, NM(513), SITE(116589), t174727, uint32_t(2)); }); });
for (Walk t174729(listed({Value((-15.6)), Value((-11.0))})); t174729.next();) { Value x_78727 = t174729.now();
(void)({ const Value t174730 = P15_78721; ({ const Value t174731[] = {x_78727, Value(1.6), Value(2.0), Value(0.9), ({ const Value t174732[] = {K_78718, ({ const Value t174733[] = {add(x_78727, Value(20.0))}; call(r_78723, undefined, t174733, uint32_t(1)); })}; call(G.pane3_2512, undefined, t174732, uint32_t(2)); })}; invoke(t174730, NM(113), SITE(116590), t174731, uint32_t(5)); }); });
}
(void)({ const Value t174734 = P15_78721; ({ const Value t174735[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t174736[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_78722, undefined, t174736, uint32_t(1)); })}; invoke(t174734, NM(113), SITE(116591), t174735, uint32_t(5)); }); });
(void)({ const Value t174737 = P15_78721; ({ const Value t174738[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t174739[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_78722, undefined, t174739, uint32_t(1)); })}; invoke(t174737, NM(262), SITE(116592), t174738, uint32_t(4)); }); });
(void)({ const Value t174740 = P15_78721; ({ const Value t174741[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t174742[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78722, undefined, t174742, uint32_t(1)); })}; invoke(t174740, NM(275), SITE(116593), t174741, uint32_t(2)); }); });
for (Walk t174743(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t174743.next();) { const Value t174744 = listOf(t174743.now()); Value x_78728 = element(t174744, 0.0); Value q2_78729 = element(t174744, 1.0);
{
(void)({ const Value t174745 = P15_78721; ({ const Value t174746[] = {listed({listed({Value((num(x_78728) - 2.2)), Value(0.0)}), listed({Value((num(x_78728) - 1.6)), Value(1.8), x_78728, Value(2.0)}), listed({add(x_78728, Value(1.6)), Value(1.8), add(x_78728, Value(2.2)), Value(0.0)})}), ({ const Value t174747[] = {q2_78729}; call(mat5_78722, undefined, t174747, uint32_t(1)); })}; invoke(t174745, NM(513), SITE(116594), t174746, uint32_t(2)); }); });
(void)({ const Value t174748 = P15_78721; ({ const Value t174749[] = {listed({listed({Value((num(x_78728) - 0.6)), Value(0.0)}), listed({x_78728, Value(1.5)}), listed({add(x_78728, Value(0.6)), Value(0.0)})}), ({ const Value t174750[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_78722, undefined, t174750, uint32_t(1)); })}; invoke(t174748, NM(275), SITE(116595), t174749, uint32_t(2)); }); });
if ((less(get(get(K_78718, NM(192), SITE(116596)), NM(224), SITE(116597)), Value(0.02), 1) && less(({ const Value t174751[] = {x_78728}; call(r_78723, undefined, t174751, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t174752[] = {K_78718, ({ const Value t174753 = P15_78721; ({ const Value t174754[] = {x_78728}; invoke(t174753, NM(114), SITE(116598), t174754, uint32_t(1)); }); }), ({ const Value t174755 = P15_78721; ({ const Value t174756[] = {Value(0.9)}; invoke(t174755, NM(271), SITE(116599), t174756, uint32_t(1)); }); }), Value((2.6 * num(get(P15_78721, NM(265), SITE(116600))))), G.WARM18_2815, Value((0.4 * num(get(get(K_78718, NM(192), SITE(116601)), NM(224), SITE(116602)))))}; call(G.glow3_2514, undefined, t174752, uint32_t(6)); });
}
}
}
(void)({ const Value t174757 = P15_78721; ({ const Value t174758[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t174759[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_78722, undefined, t174759, uint32_t(1)); })}; invoke(t174757, NM(275), SITE(116603), t174758, uint32_t(2)); }); });
Value n3_78724 = get(get(K_78718, NM(192), SITE(116604)), NM(224), SITE(116605));
if (less(n3_78724, Value(0.1), 1)) {
{
{ double e_78730 = 0.0;
for (; (e_78730 < 5.0); (e_78730 = (e_78730 + 1.0))) {
{
double h4_78731 = (1.0 + (0.5 * std::sin(({ double t174761 = (num(get(K_78718, NM(154), SITE(116606))) * 9.0); (t174761 + (e_78730 * 2.0)); }))));
(void)({ const Value t174762 = P15_78721; ({ const Value t174763[] = {listed({listed({Value(((-1.4) + (e_78730 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_78730 * 0.4))), Value(h4_78731)}), listed({Value(((-0.9) + (e_78730 * 0.4))), Value(0.0)})}), ({ const Value t174764 = K_78718; ({ const Value t174765[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_78730))), Value(80.0)}), Value(0.9)}; invoke(t174764, NM(263), SITE(116607), t174765, uint32_t(2)); }); }), Value(false)}; invoke(t174762, NM(275), SITE(116608), t174763, uint32_t(3)); }); });
}
} }
(void)({ const Value t174766[] = {K_78718, ({ const Value t174767 = P15_78721; ({ const Value t174768[] = {Value((-0.4))}; invoke(t174767, NM(114), SITE(116609), t174768, uint32_t(1)); }); }), ({ const Value t174769 = P15_78721; ({ const Value t174770[] = {Value(0.7)}; invoke(t174769, NM(271), SITE(116610), t174770, uint32_t(1)); }); }), Value((7.0 * num(get(P15_78721, NM(265), SITE(116611))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_78724)))}; call(G.glow3_2514, undefined, t174766, uint32_t(6)); });
}
}
{ double e_78732 = 0.0;
for (; (e_78732 < 4.0); (e_78732 = (e_78732 + 1.0))) {
(void)({ const Value t174772 = K_78718; ({ const Value t174773[] = {Value(({ double t174775 = ({ double t174774 = (num(get(i_78719, NM(78), SITE(116612))) - 4.0); (t174774 + (e_78732 * 2.4)); }); (t174775 + ((e_78732 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_78719, NM(139), SITE(116613))) - 1.0)), ({ Obj* t174776 = object(5); copyInto(t174776, ({ const Value t174777 = K_78718; ({ const Value t174778[] = {({ Value t174779 = get(i_78719, NM(137), SITE(116614)); add(t174779, Value(e_78732)); })}; invoke(t174777, NM(379), SITE(116615), t174778, uint32_t(1)); }); })); t174776->put(NM(144), TX(1197)); t174776->put(NM(718), TX(2055)); t174776->put(NM(145), Value(((e_78732 > 1.0) ? (-1.0) : 1.0))); t174776->put(NM(58), ((e_78732 == 1.0) ? TX(949) : ({ 0.0; undefined; }))); Value{t174776}; })}; invoke(t174772, NM(157), SITE(116616), t174773, uint32_t(3)); }); });
} }
return undefined;
}
// small7 89770
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_79388 = c[0]; Value name_79389 = c[1]; Value X_79390 = c[2]; Value z_79391 = c[3]; Value seed2_79392 = c[4]; 
double m3_79393 = ({ Value t176776 = get(K_79388, NM(202), SITE(117705)); (num(t176776) / num(add(z_79391, get(K_79388, NM(314), SITE(117706))))); }); Value y_79394 = ({ const Value t176777 = K_79388; ({ const Value t176778[] = {({ const Value t176779 = get(K_79388, NM(79), SITE(117707)); ({ const Value t176780[] = {X_79390, z_79391}; invoke(t176779, NM(54), SITE(117708), t176780, uint32_t(2)); }); }), z_79391}; invoke(t176777, NM(324), SITE(117709), t176778, uint32_t(2)); }); }); Value x_79395 = ({ const Value t176781 = K_79388; ({ const Value t176782[] = {X_79390, z_79391}; invoke(t176781, NM(323), SITE(117710), t176782, uint32_t(2)); }); }); Value mat5_79396 = ({ const Value t176783[] = {K_79388}; call(G.near6_2510, undefined, t176783, uint32_t(1)); });
if ((less(x_79395, Value((num(get(get(K_79388, NM(113), SITE(117711)), NM(7), SITE(117712))) - 90.0)), 0) || less(x_79395, add(get(K_79388, NM(327), SITE(117713)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t176785; t176785 = ({ const Value t176786 = get(G.view6_2808, NM(1472), SITE(117714)); const Value t176787 = element(t176786, name_79389); if (t176787.none()) goto L176784; ({ const Value t176788[] = {K_79388, made(SHAPE(1890), {X_79390, z_79391, seed2_79392, name_79389, Value(function(w12897, "r", 1, {seed2_79392}, 2))}), made(SHAPE(1891), {Value(function(w12898, "r", 1, {seed2_79392}, 2)), Value(m3_79393), x_79395, y_79394, mat5_79396, ({ const Value t176789 = K_79388; ({ const Value t176790[] = {get(K_79388, NM(49), SITE(117715)), Value(0.7)}; invoke(t176789, NM(263), SITE(117716), t176790, uint32_t(2)); }); }), ({ const Value t176791 = K_79388; ({ const Value t176792[] = {get(K_79388, NM(49), SITE(117717)), Value(0.7)}; invoke(t176791, NM(263), SITE(117718), t176792, uint32_t(2)); }); }), Value(function(w12899, "shade", 0, {}, 0)), Value(function(w12900, "at", 1, {K_79388, z_79391}, 2)), Value(function(w12901, "field", 1, {K_79388, z_79391}, 2))})}; call(t176787, t176786, t176788, uint32_t(3)); }); }); L176784: t176785; });
return undefined;
}
// L3 91579
double f13055(double u_79894, Value w_79885) { 
return ({ double t177646 = ((-num(w_79885)) / 2.0); (t177646 + ((num(w_79885) * 0.5) * Jpow(u_79894, 2.2))); });
}
// tank 91681
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79960 = c[0]; Value w_79961 = c[1]; Value h4_79962 = c[2]; Value sd_79963 = c[3]; 
double n3_79964 = (2.0 + Jmod(num(sd_79963), 2.0)); double W9_79965 = (num(w_79961) / n3_79964);
{ double i_79966 = 0.0;
for (; (i_79966 < n3_79964); (i_79966 = (i_79966 + 1.0))) {
{
double x_79967 = ({ double t177757 = ((-num(w_79961)) / 2.0); (t177757 + (W9_79965 * (i_79966 + 0.5))); }); double H6_79968 = (num(h4_79962) * (0.7 + (0.3 * num(({ const Value t177758[] = {sd_79963, Value(i_79966)}; call(G.hash_260, undefined, t177758, uint32_t(2)); }))))); Value q2_79969 = ({ Value t177759 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t177759, Jmod(num(add(sd_79963, Value(i_79966))), 3.0)); }); double R5_79970 = (W9_79965 * 0.44);
(void)({ const Value t177760 = B13_79960; ({ const Value t177761[] = {listed({listed({Value((x_79967 - R5_79970)), Value(0.0)}), listed({Value((x_79967 - R5_79970)), Value((H6_79968 - (R5_79970 * 0.5)))}), listed({Value((x_79967 - R5_79970)), Value(H6_79968), Value(x_79967), Value(H6_79968)}), listed({Value((x_79967 + R5_79970)), Value(H6_79968), Value((x_79967 + R5_79970)), Value((H6_79968 - (R5_79970 * 0.5)))}), listed({Value((x_79967 + R5_79970)), Value(0.0)})}), q2_79969}; invoke(t177760, NM(275), SITE(118335), t177761, uint32_t(2)); }); });
(void)({ const Value t177762 = B13_79960; ({ const Value t177763[] = {Value((x_79967 - R5_79970)), Value(0.0), Value((2.0 * R5_79970)), Value((H6_79968 - (R5_79970 * 0.3))), Value(0.4)}; invoke(t177762, NM(15), SITE(118336), t177763, uint32_t(5)); }); });
{ double y_79971 = (H6_79968 * 0.2);
for (; (y_79971 < (H6_79968 * 0.9)); (void)(y_79971 = (y_79971 + (H6_79968 * 0.22)))) {
(void)({ const Value t177765 = B13_79960; ({ const Value t177766[] = {listed({listed({Value((x_79967 - R5_79970)), Value(y_79971)}), listed({Value((x_79967 + R5_79970)), Value(y_79971)})}), null, Value(0.0), Value(0.5)}; invoke(t177765, NM(49), SITE(118337), t177766, uint32_t(4)); }); });
} }
(void)({ const Value t177767 = B13_79960; ({ const Value t177768[] = {listed({listed({Value(((x_79967 + R5_79970) + 0.6)), Value(0.0)}), listed({Value(((x_79967 + R5_79970) + 0.6)), Value((H6_79968 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t177767, NM(49), SITE(118338), t177768, uint32_t(3)); }); });
(void)({ const Value t177769 = B13_79960; ({ const Value t177770[] = {Value((x_79967 - (R5_79970 * 0.7))), Value((H6_79968 * 0.52)), Value((R5_79970 * 1.4)), Value((H6_79968 * 0.07)), (truthy(Jmod(num(sd_79963), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t177769, NM(113), SITE(118339), t177770, uint32_t(6)); }); });
}
} }
(void)({ const Value t177771 = B13_79960; ({ const Value t177772[] = {listed({listed({Value(((-num(w_79961)) / 2.0)), Value((num(h4_79962) * 0.3))}), listed({Value((num(w_79961) / 2.0)), Value((num(h4_79962) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t177771, NM(49), SITE(118340), t177772, uint32_t(3)); }); });
return undefined;
}
// swing 92256
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80347 = c[0]; 
(void)({ const Value t178629 = E2_80347; ({ const Value t178630[] = {TX(1665), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t178629, NM(477), SITE(118707), t178630, uint32_t(5)); }); });
double L3_80348 = 3.5;
for (Walk t178631(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t178631.next();) { const Value t178632 = listOf(t178631.now()); Value k_80349 = element(t178632, 0.0); Value x_80350 = element(t178632, 1.0); Value T5_80351 = element(t178632, 2.0);
{
double a2_80352 = (truthy(({ const bool t178636 = less(get(E2_80347, NM(1067), SITE(118709)), Value(0.3), 1); !t178636 ? Value(t178636) : get(E2_80347, NM(293), SITE(118710)); })) ? (0.55 * std::sin(({ double t178635 = ({ Value t178633 = add(get(E2_80347, NM(153), SITE(118708)), T5_80351); (num(t178633) * G.TAU47_2980); }); (t178635 / ({ double t178634 = G.TAU47_2980; (t178634 * std::sqrt((L3_80348 / G.G9_2981))); })); }))) : 0.0); Value sx_80353 = add(x_80350, Value((((equal(k_80349, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_80352)) * L3_80348))); double sy_80354 = (4.2 - (std::cos(a2_80352) * L3_80348));
(void)({ const Value t178637 = get(E2_80347, NM(794), SITE(118711)); ({ const Value t178638[] = {listed({listed({listed({x_80350, Value(4.2)}), listed({sx_80353, Value(sy_80354)})})}), ({ const Value t178639 = E2_80347; ({ const Value t178640[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t178639, NM(194), SITE(118712), t178640, uint32_t(1)); }); }), Value(1.0)}; invoke(t178637, NM(276), SITE(118713), t178638, uint32_t(3)); }); });
(void)({ const Value t178641 = get(E2_80347, NM(794), SITE(118714)); ({ const Value t178642[] = {Value((num(sx_80353) - 0.25)), Value((sy_80354 - 0.05)), Value(0.5), Value(0.06), ({ const Value t178643 = E2_80347; ({ const Value t178644[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178643, NM(194), SITE(118715), t178644, uint32_t(1)); }); }), Value(false)}; invoke(t178641, NM(113), SITE(118716), t178642, uint32_t(6)); }); });
if (truthy(({ const bool t178645 = less(get(E2_80347, NM(1067), SITE(118717)), Value(0.3), 1); !t178645 ? Value(t178645) : get(E2_80347, NM(293), SITE(118718)); }))) {
(void)({ const Value t178646[] = {E2_80347, k_80349, Value((num(sx_80353) - 0.1)), made(SHAPE(1907), {TX(1197), Value(1.0), Value((sy_80354 - 0.3))})}; call(G.kid2_3008, undefined, t178646, uint32_t(4)); });
}
}
}
return undefined;
}
// get 94304
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value t_80668 = c[0]; Value k_80669 = c[1]; 
return (equal(k_80669, get(global(NM(2374), SITE(119212)), NM(3124), SITE(119213))) ? Value(function(w13247, "", 0, {}, 2)) : G.NOTHING_3062);
}
// function 96383
Value w13368(const Call& c) { (void)c;   const Value s2_81336 = c.fn->held_()[0];  Value q2_81339 = c[0]; 
return Value((less(s2_81336, Value((num(get(q2_81339, NM(126), SITE(120254))) - 210.0)), 1) && less(s2_81336, add(get(q2_81339, NM(127), SITE(120255)), Value(300.0)), 0)));
}
// g 97099
Value f13419(Value X__81635, Value K_81615, Value q2_81616) { 
return ({ const Value t181911 = K_81615; ({ const Value t181912[] = {(less(get(q2_81616, NM(139), SITE(120705)), Value(52.0), 0) ? ({ const Value t181913 = get(K_81615, NM(150), SITE(120700)); ({ const Value t181914[] = {X__81635}; invoke(t181913, NM(42), SITE(120701), t181914, uint32_t(1)); }); }) : ({ const Value t181915 = get(K_81615, NM(79), SITE(120702)); ({ const Value t181916[] = {X__81635, get(q2_81616, NM(139), SITE(120703))}; invoke(t181915, NM(54), SITE(120704), t181916, uint32_t(2)); }); })), get(q2_81616, NM(139), SITE(120706))}; invoke(t181911, NM(324), SITE(120707), t181912, uint32_t(2)); }); });
}
// probe 97258
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K_81743 = c[0]; Value q2_81744 = c[1]; Value T5_81745 = c[2]; 
Value P15_81746 = ({ const Value t182229[] = {K_81743, T5_81745}; call(G.small8_3177, undefined, t182229, uint32_t(2)); }); Value f3_81747 = get(T5_81745, NM(182), SITE(120949));
(void)({ const Value t182230 = T5_81745; ({ const Value t182231[] = {get(T5_81745, NM(7), SITE(120950)), get(T5_81745, NM(8), SITE(120951)), Value(1.3)}; invoke(t182230, NM(341), SITE(120952), t182231, uint32_t(3)); }); });
(void)({ const Value t182232 = P15_81746; ({ const Value t182233[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t182232, NM(276), SITE(120953), t182233, uint32_t(3)); }); });
(void)({ const Value t182234 = P15_81746; ({ const Value t182235[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t182236[] = {G.GOLD4_3174}; call(f3_81747, undefined, t182236, uint32_t(1)); })}; invoke(t182234, NM(275), SITE(120954), t182235, uint32_t(2)); }); });
(void)f3499(K_81743, P15_81746, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t182237[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_81747, undefined, t182237, uint32_t(1)); }), undefined);
(void)({ const Value t182238 = P15_81746; ({ const Value t182239[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t182238, NM(276), SITE(120955), t182239, uint32_t(3)); }); });
(void)({ const Value t182240[] = {K_81743, P15_81746, Value((-0.5)), Value(1.62), G.CYAN2_3168, Value(((Jmod(num(({ Value t182241 = get(K_81743, NM(154), SITE(120956)); add(t182241, get(q2_81744, NM(141), SITE(120957))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3195, undefined, t182240, uint32_t(6)); });
return undefined;
}
// function 101654
Value w13709(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83365 = c.fn->held_()[0]; const double w_83364 = num(c.fn->held_()[1]); const Value seed2_83360 = c.fn->held_()[2]; Box* e_83363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_83359 = c.fn->held_()[4]; const double h4_83366 = num(c.fn->held_()[5]);  const Value t185805 = listOf(c[0]); Value p_83367 = element(t185805, 0.0); Value q2_83368 = element(t185805, 1.0); Value j_83369 = c[1]; 
return listed({add(x_83365, Value(({ double t185807 = (num(p_83367) * w_83364); (t185807 * (0.9 + (0.2 * num(({ const Value t185806[] = {seed2_83360, e_83363->v, j_83369}; call(G.hash_260, undefined, t185806, uint32_t(3)); }))))); }))), add(y_83359, Value((num(q2_83368) * h4_83366)))});
}
// ama 102664
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value K_84032 = c[0]; Value q2_84033 = c[1]; Value T5_84034 = c[2]; 
Value P15_84035 = ({ const Value t187706[] = {K_84032, T5_84034}; call(G.at8_3388, undefined, t187706, uint32_t(2)); }); Value f3_84036 = ({ const Value t187707[] = {K_84032}; call(G.near6_2510, undefined, t187707, uint32_t(1)); });
(void)({ const Value t187708 = T5_84034; ({ const Value t187709[] = {get(T5_84034, NM(7), SITE(123806)), get(T5_84034, NM(8), SITE(123807)), Value(2.0)}; invoke(t187708, NM(341), SITE(123808), t187709, uint32_t(3)); }); });
(void)({ const Value t187710[] = {K_84032, P15_84035, Value(0.0), get(q2_84033, NM(141), SITE(123809))}; call(G.fire3_3374, undefined, t187710, uint32_t(4)); });
for (Walk t187711(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t187711.next();) { const Value t187712 = listOf(t187711.now()); Value a2_84037 = element(t187712, 0.0); Value d_84038 = element(t187712, 1.0);
(void)({ const Value t187713 = K_84032; ({ const Value t187714[] = {add(get(q2_84033, NM(78), SITE(123810)), a2_84037), get(q2_84033, NM(139), SITE(123811)), ({ Obj* t187715 = object(7); copyInto(t187715, ({ const Value t187716 = K_84032; ({ const Value t187717[] = {Value(double(i32(num(({ Value t187718 = get(q2_84033, NM(141), SITE(123812)); add(t187718, Value((num(a2_84037) * 10.0))); }))) | i32(0.0)))}; invoke(t187716, NM(379), SITE(123813), t187717, uint32_t(1)); }); })); t187715->put(NM(92), TX(8024)); t187715->put(NM(98), TX(8024)); t187715->put(NM(162), TX(8024)); t187715->put(NM(144), TX(1197)); t187715->put(NM(718), TX(1261)); t187715->put(NM(145), d_84038); Value{t187715}; })}; invoke(t187713, NM(157), SITE(123814), t187714, uint32_t(3)); }); });
}
(void)({ const Value t187719 = P15_84035; ({ const Value t187720[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t187721[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_84036, undefined, t187721, uint32_t(1)); })}; invoke(t187719, NM(113), SITE(123815), t187720, uint32_t(5)); }); });
(void)({ const Value t187722 = P15_84035; ({ const Value t187723[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t187724[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_84036, undefined, t187724, uint32_t(1)); })}; invoke(t187722, NM(262), SITE(123816), t187723, uint32_t(4)); }); });
(void)({ const Value t187725[] = {K_84032, P15_84035, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_84033, NM(141), SITE(123817)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3291, undefined, t187725, uint32_t(9)); });
return undefined;
}
// netpile 102682
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value K_84049 = c[0]; Value q2_84050 = c[1]; Value T5_84051 = c[2]; 
Value P15_84052 = ({ const Value t187739[] = {K_84049, T5_84051}; call(G.at8_3388, undefined, t187739, uint32_t(2)); }); Value f3_84053 = ({ const Value t187740[] = {K_84049}; call(G.near6_2510, undefined, t187740, uint32_t(1)); });
(void)({ const Value t187741 = T5_84051; ({ const Value t187742[] = {get(T5_84051, NM(7), SITE(123823)), get(T5_84051, NM(8), SITE(123824)), Value(1.6)}; invoke(t187741, NM(341), SITE(123825), t187742, uint32_t(3)); }); });
(void)({ const Value t187743 = P15_84052; ({ const Value t187744[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t187745[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_84053, undefined, t187745, uint32_t(1)); })}; invoke(t187743, NM(513), SITE(123826), t187744, uint32_t(2)); }); });
(void)({ const Value t187746 = P15_84052; ({ const Value t187747[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t187748[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_84053, undefined, t187748, uint32_t(1)); }), Value(0.8)}; invoke(t187746, NM(276), SITE(123827), t187747, uint32_t(3)); }); });
{ double e_84054 = 0.0;
for (; (e_84054 < 5.0); (e_84054 = (e_84054 + 1.0))) {
(void)({ const Value t187750 = P15_84052; ({ const Value t187751[] = {Value(((-1.0) + (e_84054 * 0.5))), Value((0.5 + (0.2 * double(i32(e_84054) & i32(1.0))))), Value(0.13), ({ const Value t187752[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_84053, undefined, t187752, uint32_t(1)); }), Value(false)}; invoke(t187750, NM(262), SITE(123828), t187751, uint32_t(5)); }); });
} }
{ double e_84055 = 0.0;
for (; (e_84055 < 3.0); (e_84055 = (e_84055 + 1.0))) {
(void)({ const Value t187754 = P15_84052; ({ const Value t187755[] = {Value((1.8 + (e_84055 * 0.1))), Value((e_84055 * 0.3)), Value(0.8), Value(0.28), ({ const Value t187756[] = {({ Value t187757 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t187757, e_84055); })}; call(f3_84053, undefined, t187756, uint32_t(1)); })}; invoke(t187754, NM(113), SITE(123829), t187755, uint32_t(5)); }); });
} }
(void)({ const Value t187758 = P15_84052; ({ const Value t187759[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t187760[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_84053, undefined, t187760, uint32_t(1)); })}; invoke(t187758, NM(262), SITE(123830), t187759, uint32_t(4)); }); });
return undefined;
}
// deckbox 102734
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value K_84090 = c[0]; Value q2_84091 = c[1]; Value T5_84092 = c[2]; 
Value P15_84093 = ({ const Value t187852[] = {K_84090, T5_84092}; call(G.at8_3388, undefined, t187852, uint32_t(2)); }); Value f3_84094 = ({ const Value t187853[] = {K_84090}; call(G.near6_2510, undefined, t187853, uint32_t(1)); }); Value k_84095 = ({ const Value t187854[] = {get(q2_84091, NM(141), SITE(123867)), Value(3.0)}; call(G.mod2_3296, undefined, t187854, uint32_t(2)); });
if (equal(k_84095, Value(0.0))) {
{
(void)({ const Value t187855 = P15_84093; ({ const Value t187856[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t187857[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_84094, undefined, t187857, uint32_t(1)); })}; invoke(t187855, NM(113), SITE(123868), t187856, uint32_t(5)); }); });
(void)({ const Value t187858 = P15_84093; ({ const Value t187859[] = {TX(8869), Value(0.0), Value(0.36), Value(0.5), ({ const Value t187860[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_84094, undefined, t187860, uint32_t(1)); })}; invoke(t187858, NM(39), SITE(123869), t187859, uint32_t(5)); }); });
(void)({ const Value t187861 = P15_84093; ({ const Value t187862[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t187863 = K_84090; ({ const Value t187864[] = {({ const Value t187865 = K_84090; ({ const Value t187866[] = {({ const Value t187867 = get(K_84090, NM(192), SITE(123870)); ({ const Value t187868[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t187867, NM(297), SITE(123871), t187868, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t187869[] = {K_84090}; call(G.eve3_3242, undefined, t187869, uint32_t(1)); })}; invoke(t187865, NM(264), SITE(123872), t187866, uint32_t(3)); }); })}; invoke(t187863, NM(263), SITE(123873), t187864, uint32_t(1)); }); })}; invoke(t187861, NM(113), SITE(123874), t187862, uint32_t(5)); }); });
(void)({ const Value t187870 = P15_84093; ({ const Value t187871[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t187872[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84094, undefined, t187872, uint32_t(1)); }), Value(false)}; invoke(t187870, NM(275), SITE(123875), t187871, uint32_t(3)); }); });
}
} else {
if (equal(k_84095, Value(1.0))) {
{
(void)({ const Value t187873 = P15_84093; ({ const Value t187874[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t187875[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_84094, undefined, t187875, uint32_t(1)); })}; invoke(t187873, NM(113), SITE(123876), t187874, uint32_t(5)); }); });
(void)({ const Value t187876 = P15_84093; ({ const Value t187877[] = {TX(8870), Value(0.0), Value(1.3), Value(0.34), ({ const Value t187878[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_84094, undefined, t187878, uint32_t(1)); })}; invoke(t187876, NM(39), SITE(123877), t187877, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187879[] = {K_84090, P15_84093, Value(0.0), Value(3.2)}; call(G.mast3_3397, undefined, t187879, uint32_t(4)); });
(void)({ const Value t187880[] = {K_84090, P15_84093, Value(0.0), Value(3.0), ({ const Value t187881[] = {K_84090, get(q2_84091, NM(78), SITE(123878))}; call(G.limitOf_3400, undefined, t187881, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3396, undefined, t187880, uint32_t(6)); });
}
}
}
return undefined;
}
// tunercars 102908
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value K_84229 = c[0]; Value q2_84230 = c[1]; Value T5_84231 = c[2]; 
Value l_84232 = listed({TX(2327), TX(2038), TX(2325)});
{ double e_84233 = 0.0;
for (; (e_84233 < 2.0); (e_84233 = (e_84233 + 1.0))) {
(void)({ const Value t188234[] = {K_84229, Value(({ double t188235 = (num(get(q2_84230, NM(78), SITE(124060))) - 2.6); (t188235 + (e_84233 * 5.4)); })), get(q2_84230, NM(139), SITE(124061)), element(l_84232, ({ const Value t188236[] = {({ Value t188237 = get(q2_84230, NM(141), SITE(124062)); add(t188237, Value(e_84233)); }), Value(2.0)}; call(G.mod2_3296, undefined, t188236, uint32_t(2)); })), Value((truthy(e_84233) ? (-1.0) : 1.0)), ({ Value t188238 = get(q2_84230, NM(141), SITE(124063)); add(t188238, Value((e_84233 * 3.0))); })}; call(G.park3_3352, undefined, t188234, uint32_t(6)); });
} }
(void)({ const Value t188239[] = {K_84229, get(q2_84230, NM(78), SITE(124064)), Value((num(get(q2_84230, NM(139), SITE(124065))) - 0.5)), Value(3.0), get(q2_84230, NM(141), SITE(124066)), Value(5.0), Value(object())}; call(G.crowd_3351, undefined, t188239, uint32_t(7)); });
if (less(({ const Value t188240[] = {K_84229}; call(G.eve3_3242, undefined, t188240, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_84234 = ({ const Value t188241[] = {K_84229, T5_84231}; call(G.at8_3388, undefined, t188241, uint32_t(2)); });
(void)({ const Value t188242 = get(K_84229, NM(160), SITE(124067)); invoke(t188242, NM(35), SITE(124068), nullptr, uint32_t(0)); });
(void)({ const Value t188243 = get(K_84229, NM(160), SITE(124069)); ({ const Value t188244[] = {({ const Value t188245 = P15_84234; ({ const Value t188246[] = {Value(0.0)}; invoke(t188245, NM(114), SITE(124070), t188246, uint32_t(1)); }); }), ({ const Value t188247 = P15_84234; ({ const Value t188248[] = {Value(0.0)}; invoke(t188247, NM(271), SITE(124071), t188248, uint32_t(1)); }); })}; invoke(t188243, NM(201), SITE(124072), t188244, uint32_t(2)); }); });
(void)({ const Value t188249 = get(K_84229, NM(160), SITE(124073)); ({ const Value t188250[] = {Value(1.0), Value(0.18)}; invoke(t188249, NM(176), SITE(124074), t188250, uint32_t(2)); }); });
(void)({ const Value t188251[] = {K_84229, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_84234, NM(265), SITE(124075))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t188252[] = {K_84229}; call(G.eve3_3242, undefined, t188252, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t188251, uint32_t(6)); });
(void)({ const Value t188253 = get(K_84229, NM(160), SITE(124076)); invoke(t188253, NM(40), SITE(124077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 103389
Value w13894(const Call& c) { (void)c;     Value i_84418 = c[0]; 
return get(i_84418, NM(78), SITE(124260));
}
// function 104733
Value w13999(const Call& c) { (void)c;   const Value a2_84840 = c.fn->held_()[0]; const Value b_84841 = c.fn->held_()[1]; const Value side7_84842 = c.fn->held_()[2]; Box* out10_84843 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_84844 = c[0]; 
(void)(out10_84843->v = ({ const Value t189341 = ({ const Value t189339 = K_84844; ({ const Value t189340[] = {a2_84840, b_84841, side7_84842}; invoke(t189339, NM(1400), SITE(124811), t189340, uint32_t(3)); }); }); ({ const Value t189342[] = {Value(function(w14000, "", 1, {a2_84840, b_84841}, 2))}; invoke(t189341, NM(53), SITE(124812), t189342, uint32_t(1)); }); }));
return Value(1.0);
}
// mixc6 105465
Value w14022(const Call& c) { (void)c;     Value a2_84903 = c[0]; Value b_84904 = c[1]; Value t_84905 = c[2]; 
return listed({({ Value t189397 = element(a2_84903, 0.0); add(t189397, Value((({ Value t189396 = element(b_84904, 0.0); (num(t189396) - num(element(a2_84903, 0.0))); }) * num(t_84905)))); }), ({ Value t189399 = element(a2_84903, 1.0); add(t189399, Value((({ Value t189398 = element(b_84904, 1.0); (num(t189398) - num(element(a2_84903, 1.0))); }) * num(t_84905)))); }), ({ Value t189401 = element(a2_84903, 2.0); add(t189401, Value((({ Value t189400 = element(b_84904, 2.0); (num(t189400) - num(element(a2_84903, 2.0))); }) * num(t_84905)))); })});
}
// pines 105481
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84919 = c[0]; Value X_84920 = c[1]; 
if (!equal(get(get(get(sc_84919, NM(4), SITE(124864)), NM(79), SITE(124865)), NM(50), SITE(124866)), TX(79))) {
return Value(0.0);
}
const Value t189421 = listOf(({ const Value t189419 = get(sc_84919, NM(4), SITE(124867)); ({ const Value t189420[] = {X_84920}; invoke(t189419, NM(427), SITE(124868), t189420, uint32_t(1)); }); })); Value a2_84921 = element(t189421, 0.0); Value b_84922 = element(t189421, 1.0); Value t_84923 = element(t189421, 2.0); Value R5_84924 = get(get(sc_84919, NM(79), SITE(124869)), NM(400), SITE(124870));
return ({ const Value t189422[] = {Value((truthy(get(element(R5_84924, a2_84921), NM(1591), SITE(124871))) ? 1.0 : 0.0)), Value((truthy(get(element(R5_84924, b_84922), NM(1591), SITE(124872))) ? 1.0 : 0.0)), t_84923}; call(G.mix3_257, undefined, t189422, uint32_t(3)); });
}
// p 106219
Value f14093(double e_85351, double r_85352, double y_85353, Value a2_85338, double m3_85340, double N8_85344, double O2_85341) { 
return ({ const Value t190090[] = {Value((m3_85340 + (r_85352 * std::cos((((e_85351 / N8_85344) * 2.0) * M_PI))))), Value((O2_85341 + (r_85352 * std::sin((((e_85351 / N8_85344) * 2.0) * M_PI))))), Value(y_85353)}; call(a2_85338, undefined, t190090, uint32_t(3)); });
}
// W9 106697
Value f14134(Value q2_85532, Value o_85510) { 
return listed({Value(Jmod(num(get(q2_85532, NM(78), SITE(125435))), 4000.0)), o_85510});
}
// function 106765
Value w14142(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85598 = c.fn->held_()[0]; const Value t_85599 = c.fn->held_()[1];  Value v_85600 = c[0]; Value i_85601 = c[1]; 
return ({ const Value t190451[] = {v_85600, element(b_85598, i_85601), t_85599}; call(G.mix3_257, undefined, t190451, uint32_t(3)); });
}
// function 106827
Value w14149(const Call& c) { (void)c;      
return Value(0.0);
}
// stall 108015
Value w14207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85997 = c[0]; Value d_85998 = c[1]; Value w_85999 = c[2]; Value c2_86000 = c[3]; Value t190985 = c[4]; if (t190985.undef()) t190985 = Value(object()); Value o_86001 = t190985; 
(void)({ const Value t190986 = self; ({ const Value t190987[] = {X_85997, d_85998}; invoke(t190986, NM(54), SITE(125775), t190987, uint32_t(2)); }); });
double y_86002 = 2.45; Value D10_86003 = add(d_85998, Value(2.2));
(void)({ const Value t190988 = self; ({ const Value t190989[] = {X_85997, add(X_85997, w_85999), Value(0.0), Value(2.2), D10_86003, ({ const Value t190990[] = {({ const Value t190991 = get(o_86001, NM(653), SITE(125776)); truthy(t190991) ? t190991 : get(G.C2_3670, NM(87), SITE(125777)); }), Value(0.55)}; call(G.dim8_3669, undefined, t190990, uint32_t(2)); })}; invoke(t190988, NM(367), SITE(125778), t190989, uint32_t(6)); }); });
(void)({ const Value t190992 = self; ({ const Value t190993[] = {X_85997, add(d_85998, Value(0.7)), D10_86003, Value(0.0), Value(2.3), ({ const Value t190994[] = {get(G.C2_3670, NM(87), SITE(125779)), Value(0.6)}; call(G.dim8_3669, undefined, t190994, uint32_t(2)); })}; invoke(t190992, NM(115), SITE(125780), t190993, uint32_t(6)); }); });
(void)({ const Value t190995 = self; ({ const Value t190996[] = {add(X_85997, w_85999), add(d_85998, Value(0.7)), D10_86003, Value(0.0), Value(2.3), ({ const Value t190997[] = {get(G.C2_3670, NM(87), SITE(125781)), Value(0.66)}; call(G.dim8_3669, undefined, t190997, uint32_t(2)); })}; invoke(t190995, NM(115), SITE(125782), t190996, uint32_t(6)); }); });
(void)({ const Value t190998 = self; ({ const Value t190999[] = {add(X_85997, Value((num(w_85999) * (0.3 + (0.4 * num(({ const Value t191000 = self; invoke(t191000, NM(158), SITE(125783), nullptr, uint32_t(0)); }))))))), add(d_85998, Value(1.35)), Value(0.4)}; invoke(t190998, NM(1692), SITE(125784), t190999, uint32_t(3)); }); });
(void)({ const Value t191001 = self; ({ const Value t191002[] = {X_85997, add(X_85997, w_85999), d_85998, add(d_85998, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t191003 = get(o_86001, NM(387), SITE(125785)); truthy(t191003) ? t191003 : get(G.C2_3670, NM(785), SITE(125786)); })}; invoke(t191001, NM(113), SITE(125787), t191002, uint32_t(7)); }); });
Value l_86004 = ({ const Value t191004 = get(o_86001, NM(1056), SITE(125788)); truthy(t191004) ? t191004 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_86005 = Jmax(3.0, Jround((num(w_85999) / 0.55)));
{ double i_86008 = 0.0;
for (; (i_86008 < m3_86005); (i_86008 = (i_86008 + 1.0))) {
(void)({ const Value t191006 = self; ({ const Value t191007[] = {add(X_85997, Value((((i_86008 + 0.12) * num(w_85999)) / m3_86005))), add(X_85997, Value((((i_86008 + 0.88) * num(w_85999)) / m3_86005))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t191008 = self; invoke(t191008, NM(158), SITE(125789), nullptr, uint32_t(0)); }))))), add(d_85998, Value(0.2)), ({ const Value t191009 = self; ({ const Value t191010[] = {l_86004}; invoke(t191009, NM(1063), SITE(125790), t191010, uint32_t(1)); }); })}; invoke(t191006, NM(367), SITE(125791), t191007, uint32_t(6)); }); });
} }
double k_86006 = Jmax(4.0, Jround((num(w_85999) / 0.5))); Value c22_86007 = ({ const Value t191012 = get(o_86001, NM(1726), SITE(125792)); truthy(t191012) ? t191012 : ({ const Value t191011[] = {get(G.C2_3670, NM(1535), SITE(125793)), Value(1.02)}; call(G.dim8_3669, undefined, t191011, uint32_t(2)); }); });
{ double i_86009 = 0.0;
for (; (i_86009 < k_86006); (i_86009 = (i_86009 + 1.0))) {
{
double a2_86010 = ({ double t191015 = (num(X_85997) - 0.15); (t191015 + (({ Value t191014 = add(w_85999, Value(0.3)); (num(t191014) * i_86009); }) / k_86006)); }); double b_86011 = ({ double t191017 = (num(X_85997) - 0.15); (t191017 + (({ Value t191016 = add(w_85999, Value(0.3)); (num(t191016) * (i_86009 + 1.0)); }) / k_86006)); });
(void)({ const Value t191018 = self; ({ const Value t191019[] = {Value(a2_86010), Value(b_86011), Value((num(d_85998) - 0.7)), D10_86003, Value((y_86002 - 0.35)), Value((y_86002 + 0.45)), (truthy(double(i32(i_86009) & i32(1.0))) ? c2_86000 : c22_86007)}; invoke(t191018, NM(445), SITE(125794), t191019, uint32_t(7)); }); });
(void)({ const Value t191020 = self; ({ const Value t191021[] = {Value(a2_86010), Value(b_86011), Value((y_86002 - 0.55)), Value((y_86002 - 0.34)), Value((num(d_85998) - 0.7)), ({ const Value t191022[] = {(truthy(double(i32(i_86009) & i32(1.0))) ? c2_86000 : c22_86007), Value(0.85)}; call(G.dim8_3669, undefined, t191022, uint32_t(2)); })}; invoke(t191020, NM(367), SITE(125795), t191021, uint32_t(6)); }); });
}
} }
(void)({ const Value t191023 = self; ({ const Value t191024[] = {add(X_85997, Value(0.3)), Value((num(add(X_85997, w_85999)) - 0.3)), Value(1.92), Value(1.98), add(d_85998, Value(0.3)), ({ const Value t191025 = get(o_86001, NM(242), SITE(125796)); truthy(t191025) ? t191025 : get(G.C2_3670, NM(287), SITE(125797)); }), Value(2.0)}; invoke(t191023, NM(367), SITE(125798), t191024, uint32_t(7)); }); });
(void)({ const Value t191026 = get(self, NM(288), SITE(125799)); ({ const Value t191027[] = {made(SHAPE(2008), {add(X_85997, Value((num(w_85999) / 2.0))), add(d_85998, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t191026, NM(2), SITE(125800), t191027, uint32_t(1)); }); });
return undefined;
}
// bus 108326
Value w14239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86258 = c[0]; Value d_86259 = c[1]; Value c2_86260 = c[2]; Value t191487 = c[3]; if (t191487.undef()) t191487 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_86261 = t191487; Value t191488 = c[4]; if (t191488.undef()) t191488 = Value(9.0); Value people9_86262 = t191488; 
(void)({ const Value t191489 = self; ({ const Value t191490[] = {add(X_86258, Value(4.0)), d_86259}; invoke(t191489, NM(54), SITE(125999), t191490, uint32_t(2)); }); });
double L3_86263 = 8.6; Value D10_86264 = add(d_86259, Value(2.3));
(void)({ const Value t191491 = self; ({ const Value t191492[] = {X_86258, add(X_86258, Value(L3_86263)), d_86259, D10_86264, Value(0.5), Value(2.85), c2_86260}; invoke(t191491, NM(113), SITE(126000), t191492, uint32_t(7)); }); });
(void)({ const Value t191493 = self; ({ const Value t191494[] = {X_86258, add(X_86258, Value(L3_86263)), Value(1.25), Value(1.42), Value((num(d_86259) - 0.015)), trim_86261}; invoke(t191493, NM(367), SITE(126001), t191494, uint32_t(6)); }); });
(void)({ const Value t191495 = self; ({ const Value t191496[] = {X_86258, add(X_86258, Value(L3_86263)), Value(2.5), Value(2.7), Value((num(d_86259) - 0.015)), ({ const Value t191497[] = {trim_86261, Value(0.92)}; call(G.dim8_3669, undefined, t191497, uint32_t(2)); })}; invoke(t191495, NM(367), SITE(126002), t191496, uint32_t(6)); }); });
{ double i_86265 = 0.0;
for (; (i_86265 < 7.0); (i_86265 = (i_86265 + 1.0))) {
(void)({ const Value t191499 = self; ({ const Value t191500[] = {({ Value t191501 = add(X_86258, Value(0.4)); add(t191501, Value((i_86265 * 1.02))); }), ({ Value t191502 = add(X_86258, Value(1.26)); add(t191502, Value((i_86265 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_86259) - 0.02)), ((Jmod(i_86265, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3670, NM(296), SITE(126003)))}; invoke(t191499, NM(367), SITE(126004), t191500, uint32_t(6)); }); });
} }
(void)({ const Value t191503 = self; ({ const Value t191504[] = {Value((num(add(X_86258, Value(L3_86263))) - 1.0)), Value((num(add(X_86258, Value(L3_86263))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_86259) - 0.025)), ({ const Value t191505[] = {c2_86260, Value(0.72)}; call(G.dim8_3669, undefined, t191505, uint32_t(2)); })}; invoke(t191503, NM(367), SITE(126005), t191504, uint32_t(6)); }); });
(void)({ const Value t191506 = self; ({ const Value t191507[] = {Value((num(X_86258) - 0.015)), add(d_86259, Value(0.15)), Value((num(D10_86264) - 0.15)), Value(1.5), Value(2.45), ({ const Value t191508[] = {get(G.C2_3670, NM(296), SITE(126006)), Value(0.9)}; call(G.dim8_3669, undefined, t191508, uint32_t(2)); })}; invoke(t191506, NM(115), SITE(126007), t191507, uint32_t(6)); }); });
(void)({ const Value t191509 = self; ({ const Value t191510[] = {Value((num(X_86258) - 0.02)), add(d_86259, Value(0.1)), add(d_86259, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191509, NM(115), SITE(126008), t191510, uint32_t(6)); }); });
(void)({ const Value t191511 = self; ({ const Value t191512[] = {Value((num(X_86258) - 0.02)), Value((num(D10_86264) - 0.4)), Value((num(D10_86264) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t191511, NM(115), SITE(126009), t191512, uint32_t(6)); }); });
(void)({ const Value t191513 = self; ({ const Value t191514[] = {add(add(X_86258, Value(L3_86263)), Value(0.015)), add(d_86259, Value(0.12)), Value((num(D10_86264) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3670, NM(296), SITE(126010))}; invoke(t191513, NM(115), SITE(126011), t191514, uint32_t(6)); }); });
(void)({ const Value t191515 = self; ({ const Value t191516[] = {listed({add(X_86258, Value(1.7)), Value((num(add(X_86258, Value(L3_86263))) - 2.0))}), Value((num(d_86259) - 0.03)), Value(0.5)}; invoke(t191515, NM(1470), SITE(126012), t191516, uint32_t(3)); }); });
(void)({ const Value t191517 = self; ({ const Value t191518[] = {add(X_86258, Value(1.2)), d_86259, add(d_86259, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3670, NM(905), SITE(126013))}; invoke(t191517, NM(115), SITE(126014), t191518, uint32_t(6)); }); });
(void)({ const Value t191519 = self; ({ const Value t191520[] = {X_86258, add(X_86258, Value(L3_86263)), d_86259, D10_86264, Value(2.86), Value(2.86), ({ const Value t191521[] = {c2_86260, Value(1.05)}; call(G.dim8_3669, undefined, t191521, uint32_t(2)); })}; invoke(t191519, NM(445), SITE(126015), t191520, uint32_t(7)); }); });
for (Walk t191522(listed({add(d_86259, Value(0.1)), Value((num(D10_86264) - 0.1))})); t191522.next();) { Value e_86266 = t191522.now();
{
(void)({ const Value t191523 = self; ({ const Value t191524[] = {add(X_86258, Value(0.2)), Value(3.2), e_86266, Value((num(add(X_86258, Value(L3_86263))) - 0.4)), Value(3.2), e_86266, Value(0.04), get(G.C2_3670, NM(1758), SITE(126016))}; invoke(t191523, NM(741), SITE(126017), t191524, uint32_t(8)); }); });
{ double i_86267 = 0.0;
for (; (i_86267 < 6.0); (i_86267 = (i_86267 + 1.0))) {
(void)({ const Value t191526 = self; ({ const Value t191527[] = {({ Value t191528 = add(X_86258, Value(0.3)); add(t191528, Value((i_86267 * 1.55))); }), e_86266, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3670, NM(1758), SITE(126018))}; invoke(t191526, NM(489), SITE(126019), t191527, uint32_t(6)); }); });
} }
}
}
for (Walk t191529(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t191529.next();) { const Value t191530 = listOf(t191529.now()); Value e_86268 = element(t191530, 0.0); Value w_86269 = element(t191530, 1.0); Value h4_86270 = element(t191530, 2.0); Value q2_86271 = element(t191530, 3.0);
(void)({ const Value t191531 = self; ({ const Value t191532[] = {add(X_86258, e_86268), add(add(X_86258, e_86268), w_86269), add(d_86259, Value(1.0)), add(d_86259, Value(1.7)), Value(2.86), add(Value(2.86), h4_86270), q2_86271}; invoke(t191531, NM(113), SITE(126020), t191532, uint32_t(7)); }); });
}
{ double i_86272 = 0.0;
for (; less(Value(i_86272), people9_86262, 0); (i_86272 = (i_86272 + 1.0))) {
(void)({ const Value t191534 = self; ({ const Value t191535[] = {({ Value t191536 = add(X_86258, Value(0.55)); add(t191536, Value((i_86272 * 0.86))); }), add(d_86259, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t191534, NM(1692), SITE(126021), t191535, uint32_t(4)); }); });
} }
for (Walk t191537(listed({add(X_86258, Value(0.5)), add(X_86258, Value(0.85))})); t191537.next();) { Value q2_86273 = t191537.now();
(void)({ const Value t191538 = self; ({ const Value t191539[] = {q2_86273, add(D10_86264, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3670, NM(1758), SITE(126022))}; invoke(t191538, NM(489), SITE(126023), t191539, uint32_t(6)); }); });
}
return undefined;
}
// shine4 110304
Value w14362(const Call& c) { (void)c;     Value c2_86974 = c[0]; 
return ({ const Value t193537 = c2_86974; !truthy(t193537) ? t193537 : listed({Value(Jmin(1.0, (num(element(c2_86974, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_86974, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_86974, 2.0)) / 262.0)))}); });
}
// function 110697
Value w14376(const Call& c) { (void)c;     const Value t193584 = listOf(c[0]); Value a2_87021 = element(t193584, 0.0); Value b_87022 = element(t193584, 1.0); Value c2_87023 = element(t193584, 2.0); Value d_87024 = element(t193584, 3.0); 
return listed({a2_87021, b_87022, c2_87023, d_87024, b_87022});
}
// make 110898
Value w14405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87129 = c[0]; Value out10_87130 = c[1]; Value D10_87131 = c[2]; const Value t193823 = c[3]; needObject(t193823); Value tun_87132 = get(t193823, NM(1710), SITE(127242)); Value bri_87133 = get(t193823, NM(1711), SITE(127243)); Value town2_87134 = get(t193823, NM(130), SITE(127244)); 
Value w_87135 = get(sc_87129, NM(4), SITE(127245)); Value land2_87136 = get(sc_87129, NM(79), SITE(127246)); Value S03_87137 = get(out10_87130, NM(78), SITE(127247)); Value len2_87138 = get(out10_87130, NM(59), SITE(127248)); Value K_87139 = ({ const Value t193824 = self; ({ const Value t193825[] = {add(S03_87137, Value((num(len2_87138) / 2.0)))}; invoke(t193824, NM(663), SITE(127249), t193825, uint32_t(1)); }); });
if (!truthy(K_87139)) {
return undefined;
}
(void)({ const double t193826 = 0.0; set(self, NM(146), Value(t193826), SITE(127250)); t193826; });
Value LEAFS2_87141 = ({ const Value t193827 = get(K_87139, NM(1411), SITE(127251)); truthy(t193827) ? t193827 : Value(object()); }); double warm16_87142 = (1.0 - num(({ const Value t193828 = get(K_87139, NM(305), SITE(127252)); truthy(t193828) ? t193828 : Value(0.0); }))); Value autumn2_87143 = ({ const Value t193829 = get(K_87139, NM(309), SITE(127253)); truthy(t193829) ? t193829 : Value(0.0); }); Value all6_87145 = Value(array());

for (Walk t193830(listed({Value((-1.0)), Value(1.0)})); t193830.next();) { Value side7_87154 = t193830.now();
{ double m3_87155 = 0.0;
for (; less(Value(m3_87155), len2_87138, 0); (void)(m3_87155 = (m3_87155 + 1.0))) {
{
Value s2_87156 = add(S03_87137, Value(m3_87155)); const Value t193834 = listOf(({ const Value t193832 = w_87135; ({ const Value t193833[] = {s2_87156}; invoke(t193832, NM(427), SITE(127254), t193833, uint32_t(1)); }); })); Value a2_87157 = element(t193834, 0.0); Value b_87158 = element(t193834, 1.0); Value t_87159 = element(t193834, 2.0); Value id_87160 = (less(({ const Value t193835[] = {get(w_87135, NM(137), SITE(127255)), Value(77.0), s2_87156}; call(G.hash_260, undefined, t193835, uint32_t(3)); }), t_87159, 0) ? b_87158 : a2_87157); Value R5_87161 = element(get(land2_87136, NM(400), SITE(127256)), id_87160);
if (truthy(({ const Value t193849 = ({ const Value t193843 = ({ const Value t193842 = ({ const bool t193839 = !truthy(R5_87161); t193839 ? Value(t193839) : ({ const Value t193838 = ({ const Value t193837 = get(R5_87161, NM(130), SITE(127257)); truthy(t193837) ? t193837 : ({ const Value t193836 = get(R5_87161, NM(1607), SITE(127258)); !truthy(t193836) ? t193836 : Value(!truthy(get(R5_87161, NM(488), SITE(127259)))); }); }); !truthy(t193838) ? t193838 : Value(!truthy(get(R5_87161, NM(474), SITE(127260)))); }); }); truthy(t193842) ? t193842 : ({ const Value t193840 = town2_87134; ({ const Value t193841[] = {Value(function(w14411, "", 1, {s2_87156}, 2))}; invoke(t193840, NM(56), SITE(127261), t193841, uint32_t(1)); }); }); }); truthy(t193843) ? t193843 : Value(!f14407(s2_87156, tun_87132, bri_87133)); }); truthy(t193849) ? t193849 : ({ Value t193845; t193845 = ({ const Value t193846 = land2_87136; const Value t193847 = get(t193846, NM(385), SITE(127262)); if (t193847.none()) goto L193844; ({ const Value t193848[] = {w_87135, s2_87156}; call(t193847, t193846, t193848, uint32_t(2)); }); }); L193844: t193845; }); }))) {
continue;
}
bool arid_87162 = !!truthy(get(R5_87161, NM(509), SITE(127263))); bool bald_87163 = !!truthy(get(R5_87161, NM(1309), SITE(127264))); bool stony_87164 = ((!!truthy(get(R5_87161, NM(1462), SITE(127265))) || arid_87162) || bald_87163); Value up6_87165 = ({ const Value t193850 = w_87135; ({ const Value t193851[] = {s2_87156}; invoke(t193850, NM(42), SITE(127266), t193851, uint32_t(1)); }); }); Value g0_87166 = ({ const Value t193852[] = {get(get(w_87135, NM(79), SITE(127267)), NM(50), SITE(127268)), ({ const Value t193853 = sc_87129; ({ const Value t193854[] = {f14406(get(R5_87161, NM(392), SITE(127269)), sc_87129)}; invoke(t193853, NM(376), SITE(127270), t193854, uint32_t(1)); }); }), get(sc_87129, NM(359), SITE(127271)), up6_87165}; call(G.straw_828, undefined, t193852, uint32_t(4)); }); Value leaf4_87167 = ({ const Value t193855[] = {get(get(w_87135, NM(79), SITE(127272)), NM(50), SITE(127273)), ({ const Value t193856 = sc_87129; ({ const Value t193857[] = {({ const Value t193858 = f14406(get(R5_87161, NM(1447), SITE(127274)), sc_87129); truthy(t193858) ? t193858 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t193856, NM(376), SITE(127275), t193857, uint32_t(1)); }); }), get(sc_87129, NM(359), SITE(127276)), up6_87165}; call(G.straw_828, undefined, t193855, uint32_t(4)); }); Value rock3_87168 = ({ const Value t193859 = f14406(get(R5_87161, NM(365), SITE(127277)), sc_87129); truthy(t193859) ? t193859 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_87169 = ((equal(get(get(w_87135, NM(79), SITE(127278)), NM(50), SITE(127279)), TX(43)) || equal(get(get(w_87135, NM(79), SITE(127280)), NM(50), SITE(127281)), TX(36))) && !stony_87164);
Box* p_87170 = box(null);
Value cut3_87171 = (truthy(({ const Value t193861 = get(land2_87136, NM(360), SITE(127282)); !truthy(t193861) ? t193861 : Value(!truthy(get(get(w_87135, NM(79), SITE(127283)), NM(996), SITE(127284)))); })) ? ({ const Value t193860[] = {w_87135, s2_87156}; call(G.front4_3635, undefined, t193860, uint32_t(2)); }) : null); Value bay4_87172 = ({ const Value t193866 = ({ Value t193863; t193863 = ({ const Value t193864 = get(sc_87129, NM(115), SITE(127285)); if (t193864.none()) goto L193862; ({ const Value t193865[] = {s2_87156, side7_87154}; invoke(t193864, NM(1423), SITE(127286), t193865, uint32_t(2)); }); }); L193862: t193863; }); truthy(t193866) ? t193866 : Value(0.0); });

if (!bald_87163) {
{ double i_87188 = 0.0; double n3_87189 = (arid_87162 ? 3.0 : 16.0);
for (; (i_87188 < n3_87189); (i_87188 = (i_87188 + 1.0))) {
{
Value r_87190 = ({ const Value t193868[] = {get(w_87135, NM(137), SITE(127287)), Value((6000.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193868, uint32_t(4)); });
if (less(r_87190, Value(({ double t193872 = ((arid_87162 ? 0.6 : (stony_87164 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t193869[] = {get(sc_87129, NM(358), SITE(127288)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t193869, uint32_t(3)); }))))); (t193872 * (0.85 + (0.5 * num(({ const Value t193870[] = {get(w_87135, NM(137), SITE(127289)), add(Value(6010.0), side7_87154), Value(({ double t193871 = (num(s2_87156) / 23.0); (t193871 + i_87188); }))}; call(G.noise_261, undefined, t193870, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_87191 = (i_87188 >= (arid_87162 ? 2.0 : 11.0)); Value u0_87192 = ({ const Value t193873[] = {get(w_87135, NM(137), SITE(127290)), Value((6200.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193873, uint32_t(4)); }); double d_87193 = (rim4_87191 ? (0.12 + (2.3 * num(u0_87192))) : (0.1 + ((arid_87162 ? 13.0 : 16.0) * Jpow(num(u0_87192), 2.0)))); Value wild3_87194 = ({ const Value t193874[] = {Value(((d_87193 - 2.0) / 5.0))}; call(G.clamp4_256, undefined, t193874, uint32_t(1)); }); double T5_87195 = ((({ double t193876 = (0.16 + (0.24 * Jpow(num(({ const Value t193875[] = {get(w_87135, NM(137), SITE(127291)), Value((6030.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193875, uint32_t(4)); })), 1.5))); (t193876 * (1.0 + (1.1 * num(wild3_87194)))); }) * (rim4_87191 ? 0.62 : 1.0)) * (arid_87162 ? 1.15 : 1.0)); double kind3_87196 = (arid_87162 ? 1.0 : ((less(wild3_87194, Value(0.5), 1) && less(({ const Value t193878[] = {get(w_87135, NM(137), SITE(127293)), Value((6035.0 + i_87188)), s2_87156}; call(G.hash_260, undefined, t193878, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t193877[] = {get(w_87135, NM(137), SITE(127292)), Value((6036.0 + i_87188)), s2_87156}; call(G.hash_260, undefined, t193877, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_87197 = ({ const Value t193879[] = {get(w_87135, NM(137), SITE(127294)), Value((6040.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193879, uint32_t(4)); });
if (((mow_87169 && (d_87193 > 3.2)) && less(({ const Value t193880[] = {get(w_87135, NM(137), SITE(127295)), Value((6045.0 + i_87188)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193880, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t193888 = i_87188; Value t193889 = ({ const Value t193881 = self; ({ const Value t193882[] = {Value(kind3_87196), Value(double(i32(double(i32((num(tone3_87197) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193881, NM(1115), SITE(127296), t193882, uint32_t(2)); }); }); f14413(Value(d_87193), t193888, t193889, Value(T5_87195), ({ const Value t193883 = sc_87129; ({ const Value t193884[] = {({ const Value t193885[] = {({ const Value t193886[] = {((mow_87169 && (d_87193 < 3.2)) ? ({ const Value t193887[] = {leaf4_87167, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_87142))}; call(G.mixc9_3760, undefined, t193887, uint32_t(3)); }) : leaf4_87167), g0_87166, Value((0.22 + (0.25 * num(tone3_87197))))}; call(G.mixc9_3760, undefined, t193886, uint32_t(3)); }), (less(tone3_87197, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_87197, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3760, undefined, t193885, uint32_t(3)); }), Value(0.7)}; invoke(t193883, NM(310), SITE(127297), t193884, uint32_t(2)); }); }), 1.0, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
}
if ((((((!arid_87162 && !bald_87163) && (warm16_87142 > 0.3)) && less(autumn2_87143, Value(0.7), 0)) && less(get(sc_87129, NM(358), SITE(127298)), Value(0.1), 0)) && ({ Value t193894 = ({ const Value t193890[] = {get(w_87135, NM(137), SITE(127299)), Value(6050.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193890, uint32_t(4)); }); less(t193894, Value(({ double t193893 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t193891[] = {get(w_87135, NM(137), SITE(127300)), add(Value(6051.0), side7_87154), Value((num(s2_87156) / 60.0))}; call(G.noise_261, undefined, t193891, uint32_t(3)); }))))); (t193893 * num(({ const Value t193892 = get(R5_87161, NM(1328), SITE(127301)); !t193892.none() ? t193892 : Value(1.0); }))); })), 0); }))) {
(void)({ double t193903 = (0.4 + (7.0 * num(({ const Value t193895[] = {get(w_87135, NM(137), SITE(127302)), Value(6052.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193895, uint32_t(4)); })))); Value t193904 = ({ const Value t193896 = self; ({ const Value t193897[] = {Value(double(i32(num(s2_87156)) & i32(3.0)))}; invoke(t193896, NM(3206), SITE(127303), t193897, uint32_t(1)); }); }); double t193905 = (0.3 + (0.25 * num(({ const Value t193898[] = {get(w_87135, NM(137), SITE(127304)), Value(6053.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193898, uint32_t(4)); })))); f14413(Value(t193903), 8.0, t193904, Value(t193905), ({ Value t193902 = G.BLOOM2_3761; element(t193902, double(i32(num(({ double t193901 = ((num(({ const Value t193899[] = {get(w_87135, NM(137), SITE(127305)), Value(728.0), Value((num(s2_87156) / 90.0))}; call(G.noise_261, undefined, t193899, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t193901), ({ const Value t193900[] = {get(w_87135, NM(137), SITE(127306)), Value(6054.0), s2_87156}; call(G.hash_260, undefined, t193900, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
if (((arid_87162 && (warm16_87142 > 0.3)) && less(({ const Value t193906[] = {get(w_87135, NM(137), SITE(127307)), Value(6055.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193906, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t193911 = (1.0 + (8.0 * num(({ const Value t193907[] = {get(w_87135, NM(137), SITE(127308)), Value(6052.0), s2_87156, side7_87154}; call(G.hash_260, undefined, t193907, uint32_t(4)); })))); Value t193912 = ({ const Value t193908 = self; ({ const Value t193909[] = {Value(double(i32(num(s2_87156)) & i32(3.0)))}; invoke(t193908, NM(3206), SITE(127309), t193909, uint32_t(1)); }); }); f14413(Value(t193911), 8.0, t193912, Value(0.25), ({ Value t193910 = G.DESERT_3762; element(t193910, double(i32(num(s2_87156)) & i32(1.0))); }), 0.9, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
{ double i_87198 = 0.0; double n3_87199 = (stony_87164 ? 2.0 : 1.0);
for (; (i_87198 < n3_87199); (i_87198 = (i_87198 + 1.0))) {
{
Value r_87200 = ({ const Value t193914[] = {get(w_87135, NM(137), SITE(127310)), Value((6060.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193914, uint32_t(4)); });
if (less(r_87200, Value((stony_87164 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_87201 = ({ const Value t193915[] = {get(w_87135, NM(137), SITE(127311)), Value((6061.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193915, uint32_t(4)); }); double h4_87202 = (0.035 + ((stony_87164 ? 0.3 : 0.12) * Jpow(num(u_87201), 4.0)));
(void)({ double t193922 = ((0.15 + (12.0 * Jpow(num(({ const Value t193916[] = {get(w_87135, NM(137), SITE(127312)), Value((6062.0 + i_87198)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193916, uint32_t(4)); })), 1.7))) + (h4_87202 * 2.0)); double t193923 = (10.0 + i_87198); Value t193924 = ({ const Value t193917 = self; ({ const Value t193918[] = {Value(double(i32(double(i32((num(u_87201) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t193917, NM(1038), SITE(127313), t193918, uint32_t(1)); }); }); f14413(Value(t193922), t193923, t193924, Value(h4_87202), ({ const Value t193919 = sc_87129; ({ const Value t193920[] = {({ const Value t193921[] = {rock3_87168, g0_87166, Value((0.3 + (0.2 * num(r_87200))))}; call(G.mixc9_3760, undefined, t193921, uint32_t(3)); }), Value(0.85)}; invoke(t193919, NM(310), SITE(127314), t193920, uint32_t(2)); }); }), 0.0, w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
if (truthy(get(R5_87161, NM(218), SITE(127315)))) {
{ double i_87203 = 0.0;
for (; ({ double t193926 = i_87203; less(Value(t193926), lengthOf(get(R5_87161, NM(218), SITE(127316)), SITE(127317)), 0); }); (i_87203 = (i_87203 + 1.0))) {
{
const Value t193928 = listOf(({ Value t193927 = get(R5_87161, NM(218), SITE(127318)); element(t193927, i_87203); })); Value name_87204 = element(t193928, 0.0); Value lo_87205 = element(t193928, 1.0); Value hi_87206 = element(t193928, 2.0); Value share9_87207 = element(t193928, 3.0); Value col_87208 = element(t193928, 4.0);
if (equal(name_87204, TX(124))) {
continue;
}
Value r_87209 = ({ const Value t193929[] = {get(w_87135, NM(137), SITE(127319)), Value((6070.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193929, uint32_t(4)); });
if (less(r_87209, Value(({ double t193932 = (num(share9_87207) * 0.42); (t193932 * (0.65 + (1.3 * num(({ const Value t193930[] = {get(w_87135, NM(137), SITE(127320)), Value(758.0), Value(({ double t193931 = (num(s2_87156) / 9.0); (t193931 + (i_87203 * 3.3)); }))}; call(G.noise_261, undefined, t193930, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_87210 = ({ const Value t193933[] = {get(w_87135, NM(137), SITE(127321)), Value((6080.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193933, uint32_t(4)); }); Value h4_87211 = ({ const Value t193934[] = {lo_87205, hi_87206, ({ const Value t193935[] = {get(w_87135, NM(137), SITE(127322)), Value((6081.0 + i_87203)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193935, uint32_t(4)); })}; call(G.mix3_257, undefined, t193934, uint32_t(3)); });
(void)({ Value t193946 = ({ Value t193936 = add(Value(1.3), h4_87211); add(t193936, Value((15.0 * Jpow(num(u_87210), 1.3)))); }); double t193947 = (14.0 + i_87203); Value t193948 = ({ const Value t193937 = self; ({ const Value t193938[] = {K_87139, name_87204, Value(double(i32(double(i32((num(r_87209) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193937, NM(3207), SITE(127323), t193938, uint32_t(3)); }); }); Value t193949 = ({ const Value t193939 = sc_87129; ({ const Value t193940[] = {({ const Value t193943 = ({ const Value t193942 = ({ const Value t193941 = f14406(col_87208, sc_87129); truthy(t193941) ? t193941 : element(LEAFS2_87141, name_87204); }); truthy(t193942) ? t193942 : get(LEAFS2_87141, NM(1035), SITE(127324)); }); truthy(t193943) ? t193943 : leaf4_87167; }), Value(0.8)}; invoke(t193939, NM(310), SITE(127325), t193940, uint32_t(2)); }); }); f14413(t193946, t193947, t193948, h4_87211, t193949, (truthy(({ const Value t193944 = regex(TX(8952), ""); ({ const Value t193945[] = {name_87204}; invoke(t193944, NM(231), SITE(127326), t193945, uint32_t(1)); }); })) ? 0.0 : 0.6), w_87135, s2_87156, side7_87154, all6_87145, bay4_87172, cut3_87171, sc_87129, out10_87130, p_87170); });
}
} }
}
}
} }
}
(void)({ const Value t193950 = all6_87145; ({ const Value t193951[] = {Value(function(w14414, "", 2, {}, 2))}; invoke(t193950, NM(68), SITE(127327), t193951, uint32_t(1)); }); });
for (Walk t193952(all6_87145); t193952.next();) { const Value t193953 = listOf(t193952.now()); Value s2_87214 = element(t193953, 0.0); Value e_87215 = element(t193953, 2.0); Value q2_87216 = element(t193953, 3.0); Value h4_87217 = element(t193953, 4.0); Value col_87218 = element(t193953, 5.0); Value sway2_87219 = element(t193953, 6.0); Value fl_87220 = element(t193953, 7.0);
{
Value c2_87221 = ({ const Value t193954 = self; ({ const Value t193955[] = {sc_87129, s2_87214}; invoke(t193954, NM(145), SITE(127328), t193955, uint32_t(2)); }); });
(void)({ const Value t193956 = self; ({ const Value t193957[] = {element(e_87215, 0.0), element(e_87215, 1.0), element(e_87215, 2.0), element(c2_87221, 0.0), element(c2_87221, 1.0), q2_87216, h4_87217, col_87218, sway2_87219, fl_87220}; invoke(t193956, NM(477), SITE(127329), t193957, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1390), SITE(127330)))) {
{
(void)({ const bool t193958 = false; set(self, NM(1390), Value(t193958), SITE(127331)); t193958; });
(void)({ const Value t193959 = get(self, NM(339), SITE(127332)); ({ const Value t193960[] = {get(self, NM(1358), SITE(127333))}; invoke(t193959, NM(3172), SITE(127334), t193960, uint32_t(1)); }); });
}
}
(void)({ const Value t193965 = (truthy(get(self, NM(146), SITE(127341))) ? ({ const Value t193961 = get(self, NM(339), SITE(127335)); ({ const Value t193962[] = {TX(257), ({ const Value t193964 = ({ const Value t193963[] = {get(self, NM(127), SITE(127336)), Value(0.0), Value((num(get(self, NM(146), SITE(127337))) * 24.0))}; construct(global(NM(1174), SITE(127338)), t193963, uint32_t(3)); }); invoke(t193964, NM(232), SITE(127339), nullptr, uint32_t(0)); })}; invoke(t193961, NM(1797), SITE(127340), t193962, uint32_t(2)); }); }) : null); set(out10_87130, NM(981), t193965, SITE(127342)); t193965; });
return undefined;
}
// dir 110960
Value w14415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87222 = c[0]; Value s2_87223 = c[1]; 
double k_87224 = Jround((num(s2_87223) / 10.0));
if (!equal(get(self, NM(3208), SITE(127374)), Value(k_87224))) {
{
(void)({ const double t193994 = k_87224; set(self, NM(3208), Value(t193994), SITE(127375)); t193994; });
Value a2_87225 = get(({ const Value t193995 = get(sc_87222, NM(153), SITE(127376)); ({ const Value t193996[] = {Value((k_87224 * 10.0)), Value(object())}; invoke(t193995, NM(54), SITE(127377), t193996, uint32_t(2)); }); }), NM(126), SITE(127378));
(void)({ const Value t193997 = listed({Value(std::cos(num(a2_87225))), Value(std::sin(num(a2_87225)))}); set(self, NM(2812), t193997, SITE(127379)); t193997; });
}
}
return get(self, NM(2812), SITE(127380));
}
// closed 111049
Value w14428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87266 = c[0]; Value b_87267 = c[1]; 
return ({ const Value t194081 = ({ const Value t194080[] = {get(self, NM(4), SITE(127449)), a2_87266, b_87267}; call(G.locksNear_2928, undefined, t194080, uint32_t(3)); }); ({ const Value t194082[] = {Value(function(w14429, "", 1, {}, 2))}; invoke(t194081, NM(16), SITE(127450), t194082, uint32_t(1)); }); });
}
// function 111306
Value w14489(const Call& c) { (void)c;     Value v_87546 = c[0]; 
return Value((num(v_87546) / 255.0));
}
// function 111536
Value w14542(const Call& c) { (void)c;   const double l_87886 = num(c.fn->held_()[0]);  Value v_87887 = c[0]; 
return Value((num(v_87887) / l_87886));
}
// function 111677
Value w14581(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88094 = c[0]; 
return Value((num(({ const Value t195283[] = {f3_88094}; call(o_88084, undefined, t195283, uint32_t(1)); })) - e_88088));
}
// lake 111770
Value w14626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88252 = c[0]; Value l_88253 = c[1]; Value o_88254 = c[2]; Value z0_88255 = c[3]; Value z1_88256 = c[4]; Value U2_88257 = c[5]; 
const Value t195443 = k_88252; needObject(t195443); Value band7_88258 = get(t195443, NM(690), SITE(128254)); Value fine_88259 = get(t195443, NM(980), SITE(128255));
(void)({ const Value t195444[] = {l_88253, ({ const Value t195445[] = {z0_88255}; call(o_88254, undefined, t195445, uint32_t(1)); }), Value(0.02), ({ const Value t195446[] = {z0_88255}; call(o_88254, undefined, t195446, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_88257, Value(3.0))}; call(band7_88258, undefined, t195444, uint32_t(7)); });
Value n3_88260 = (truthy(fine_88259) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_88261 = 0.0;
for (; ({ double t195448 = (i_88261 + 1.0); less(Value(t195448), lengthOf(n3_88260, SITE(128256)), 0); }); (i_88261 = (i_88261 + 1.0))) {
(void)({ const Value t195449[] = {l_88253, ({ const Value t195450[] = {element(n3_88260, i_88261)}; call(o_88254, undefined, t195450, uint32_t(1)); }), Value((-2.6)), ({ const Value t195451[] = {element(n3_88260, (i_88261 + 1.0))}; call(o_88254, undefined, t195451, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_88257, Value(1.0))}; call(band7_88258, undefined, t195449, uint32_t(7)); });
} }
(void)({ const Value t195452[] = {l_88253, ({ const Value t195453[] = {z1_88256}; call(o_88254, undefined, t195453, uint32_t(1)); }), Value((-2.7)), ({ const Value t195454[] = {z1_88256}; call(o_88254, undefined, t195454, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_88257, Value(3.0))}; call(band7_88258, undefined, t195452, uint32_t(7)); });
return undefined;
}
// lit32 112445
Value w14706(const Call& c) { (void)c;     Value L3_88679 = c[0]; Value r_88680 = c[1]; 
double n3_88681 = 0.0;
for (Walk t196072(L3_88679); t196072.next();) { Value q2_88682 = t196072.now();
if (((((((((!equal(q2_88682, r_88680) && ({ Value t196073 = get(q2_88682, NM(255), SITE(128849)); less(t196073, get(r_88680, NM(255), SITE(128850)), 1); })) && ({ Value t196074 = get(q2_88682, NM(256), SITE(128851)); less(t196074, get(r_88680, NM(256), SITE(128852)), 0); })) && ({ Value t196075 = get(q2_88682, NM(257), SITE(128853)); less(t196075, add(get(r_88680, NM(257), SITE(128854)), Value(0.3)), 1); })) && ({ Value t196076 = get(q2_88682, NM(258), SITE(128855)); less(t196076, get(r_88680, NM(258), SITE(128856)), 0); })) && less(get(q2_88682, NM(4), SITE(128857)), Value(0.5), 1)) && less(get(q2_88682, NM(4), SITE(128858)), Value(3.0), 0)) && less(get(q2_88682, NM(203), SITE(128859)), Value(0.7), 1)) && less(get(q2_88682, NM(203), SITE(128860)), Value(3.0), 0))) {
(n3_88681 = (n3_88681 + 1.0));
}
}
return Value(n3_88681);
}
// d 112686
double f14715(Value q2_88718, Value b_88714, Value a2_88713, Value keep4_88715) { 
return (({ double t196162 = ({ double t196158 = ({ Value t196156 = element(b_88714, 0.0); (num(t196156) - num(element(a2_88713, 0.0))); }); (t196158 * ({ Value t196157 = element(q2_88718, 1.0); (num(t196157) - num(element(a2_88713, 1.0))); })); }); (t196162 - ({ double t196161 = ({ Value t196159 = element(b_88714, 1.0); (num(t196159) - num(element(a2_88713, 1.0))); }); (t196161 * ({ Value t196160 = element(q2_88718, 0.0); (num(t196160) - num(element(a2_88713, 0.0))); })); })); }) * num(keep4_88715));
}
// function 113315
Value w14738(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_88803 = c.fn->held_()[0];  Value c2_88804 = c[0]; 
Value f3_88805 = f4255(get(c2_88804, NM(1791), SITE(129047)), H6_88803);
if ((!truthy(lengthOf(get(f3_88805, NM(204), SITE(129048)), SITE(129049))) || !truthy(({ const Value t196313 = get(f3_88805, NM(204), SITE(129050)); ({ const Value t196314[] = {Value(function(w14739, "", 1, {}, 2))}; invoke(t196313, NM(56), SITE(129051), t196314, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t196315 = get(get(c2_88804, NM(1791), SITE(129052)), NM(261), SITE(129053)); set(f3_88805, NM(261), t196315, SITE(129054)); t196315; });
(void)({ const Value t196316 = get(get(c2_88804, NM(1791), SITE(129055)), NM(253), SITE(129056)); set(f3_88805, NM(253), t196316, SITE(129057)); t196316; });
(void)({ const Value t196318 = ({ Value t196317 = get(c2_88804, NM(1203), SITE(129058)); f4395(t196317, c2_88804, f3_88805, G.sheet4_3825, H6_88803); }); set(f3_88805, NM(1448), t196318, SITE(129059)); t196318; });
if (truthy(({ const Value t196319 = get(f3_88805, NM(204), SITE(129060)); ({ const Value t196320[] = {Value(function(w14740, "", 1, {}, 2))}; invoke(t196319, NM(56), SITE(129061), t196320, uint32_t(1)); }); }))) {
{

(void)({ const Value t196323 = ({ const Value t196321 = get(f3_88805, NM(204), SITE(129062)); ({ const Value t196322[] = {Value(function(w14742, "", 1, {}, 2))}; invoke(t196321, NM(53), SITE(129063), t196322, uint32_t(1)); }); }); set(f3_88805, NM(204), t196323, SITE(129064)); t196323; });
if (!truthy(({ const Value t196324 = get(f3_88805, NM(204), SITE(129065)); ({ const Value t196325[] = {Value(function(w14743, "", 1, {}, 2))}; invoke(t196324, NM(56), SITE(129066), t196325, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t196327 = ({ Value t196326 = get(c2_88804, NM(1203), SITE(129067)); f4395(t196326, c2_88804, f3_88805, G.sheet4_3825, H6_88803); }); set(f3_88805, NM(1448), t196327, SITE(129068)); t196327; });
}
}
for (Walk t196328(get(f3_88805, NM(204), SITE(129069))); t196328.next();) { Value s2_88812 = t196328.now();
for (Walk t196329(listed({s2_88812, get(s2_88812, NM(279), SITE(129070)), get(s2_88812, NM(1205), SITE(129071))})); t196329.next();) { Value q2_88813 = t196329.now();
if (truthy(q2_88813)) {
(void)({ const Value t196330 = get(q2_88813, NM(160), SITE(129072)); set(q2_88813, NM(1794), t196330, SITE(129073)); t196330; });
}
}
}
return f3_88805;
}
// function 114491
Value w14809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_89008 = c.fn->held_()[0]; const Value l_89006 = c.fn->held_()[1];  Value q2_89013 = c[0]; Value i_89014 = c[1]; 
Value m3_89015 = ({ const Value t196883 = self; ({ const Value t196884[] = {q2_89013}; invoke(t196883, NM(511), SITE(129412), t196884, uint32_t(1)); }); }); bool moves_89016 = (less(m3_89015, Value(0.0), 1) && less(m3_89015, Value(G.WAY3_3886), 0));
double u_89017 = (1.0 - ({ Value t196888 = ({ const Value t196885[] = {m3_89015, Value(0.2), Value((G.OUT4_3880 - 0.5))}; call(G.ease_259, undefined, t196885, uint32_t(3)); }); (num(t196888) * (1.0 - num(({ const Value t196886[] = {m3_89015, Value((({ double t196887 = G.WAY3_3886; (t196887 - G.OUT4_3880); }) + 0.5)), Value((G.WAY3_3886 - 0.2))}; call(G.ease_259, undefined, t196886, uint32_t(3)); })))); })); Value sd_89018 = (less(m3_89015, Value((G.WAY3_3886 / 2.0)), 0) ? get(A3_89008, NM(131), SITE(129413)) : Value((-num(get(A3_89008, NM(131), SITE(129414)))))); Value so_89019 = (less(sd_89018, Value(0.0), 1) ? ({ double t196889 = G.ER_3878; add(Value(t196889), element(get(q2_89013, NM(78), SITE(129415)), 1.0)); }) : Value(({ double t196890 = G.EL_3877; (t196890 - num(element(get(q2_89013, NM(78), SITE(129416)), 1.0))); })));
(void)({ const Value t196891 = l_89006; ({ const Value t196892[] = {({ Obj* t196893 = object(8); copyInto(t196893, q2_89013); t196893->put(NM(50), ({ const Value t196894 = get(q2_89013, NM(50), SITE(129417)); !t196894.none() ? t196894 : i_89014; })); t196893->put(NM(114), ({ const Value t196895[] = {Value(({ double t196899 = ({ Value t196898 = ({ Value t196897 = get(self, NM(54), SITE(129418)); add(t196897, ({ const Value t196896 = get(q2_89013, NM(267), SITE(129419)); truthy(t196896) ? t196896 : Value(0.0); })); }); (num(t196898) - (num(i_89014) * 0.5)); }); (t196899 + (num(m3_89015) * 0.06)); })), ({ Value t196900 = get(self, NM(54), SITE(129420)); add(t196900, element(get(q2_89013, NM(78), SITE(129421)), 0.0)); }), Value(u_89017)}; call(G.mix3_257, undefined, t196895, uint32_t(3)); })); t196893->put(NM(143), ({ const Value t196901[] = {({ const Value t196902 = self; ({ const Value t196903[] = {q2_89013}; invoke(t196902, NM(2089), SITE(129422), t196903, uint32_t(1)); }); }), so_89019, Value(u_89017)}; call(G.mix3_257, undefined, t196901, uint32_t(3)); })); t196893->put(NM(1062), Value((-num(get(A3_89008, NM(131), SITE(129423)))))); t196893->put(NM(142), (moves_89016 ? Value((({ double t196905 = (num(m3_89015) * 2.0); (t196905 / num(({ const Value t196904[] = {get(q2_89013, NM(164), SITE(129424))}; call(G.stride_3887, undefined, t196904, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t196893->put(NM(362), Value((({ Value t196906 = get(q2_89013, NM(188), SITE(129425)); (num(t196906) * (1.0 + (0.35 * num(get(A3_89008, NM(1161), SITE(129426)))))); }) > 2.4))); t196893->put(NM(71), get(q2_89013, NM(3242), SITE(129427))); Value{t196893}; })}; invoke(t196891, NM(2), SITE(129428), t196892, uint32_t(1)); }); });
return undefined;
}
// left0 115861
Value w14867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89182 = c[0]; Value z_89183 = c[1]; 
Value w_89184 = get(self, NM(4), SITE(129792)); Value l_89185 = get(self, NM(79), SITE(129793));
if (truthy(get(self, NM(351), SITE(129794)))) {
{
Value H6_89186 = ({ const Value t197322 = w_89184; ({ const Value t197323[] = {X_89182}; invoke(t197322, NM(42), SITE(129795), t197323, uint32_t(1)); }); });
return (less(z_89183, Value(53.0), 3) ? Value(f14868(z_89183, l_89185, X_89182, H6_89186)) : (less(z_89183, Value(45.0), 2) ? Value((num(H6_89186) - (0.06 * Jmin(1.0, (num(z_89183) - 30.0))))) : ({ const Value t197324[] = {H6_89186, Value(f14868(Value(53.0), l_89185, X_89182, H6_89186)), Value(((num(z_89183) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197324, uint32_t(3)); })));
}
}
return (less(z_89183, Value(53.0), 3) ? ({ const Value t197325 = l_89185; ({ const Value t197326[] = {X_89182, z_89183, Value((-1.0)), Value(function(w14869, "", 0, {l_89185, X_89182, z_89183}, 2))}; invoke(t197325, NM(3254), SITE(129796), t197326, uint32_t(4)); }); }) : (less(z_89183, Value(45.0), 2) ? Value(({ Value t197329 = ({ const Value t197327 = w_89184; ({ const Value t197328[] = {X_89182}; invoke(t197327, NM(42), SITE(129797), t197328, uint32_t(1)); }); }); (num(t197329) - (0.06 * Jmin(1.0, (num(z_89183) - 30.0)))); })) : ({ const Value t197330[] = {({ const Value t197331 = w_89184; ({ const Value t197332[] = {X_89182}; invoke(t197331, NM(42), SITE(129798), t197332, uint32_t(1)); }); }), ({ const Value t197333 = l_89185; ({ const Value t197334[] = {X_89182, Value(53.0)}; invoke(t197333, NM(54), SITE(129799), t197334, uint32_t(2)); }); }), Value(((num(z_89183) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197330, uint32_t(3)); })));
}
// function 116672
Value w14996(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89938 = c[0]; 
return Value((less(X2_89936, Value(((num(get(q2_89938, NM(78), SITE(131084))) - num(r_89937)) - 20.0)), 1) && less(X2_89936, add(add(get(q2_89938, NM(76), SITE(131085)), r_89937), Value(20.0)), 0)));
}
// signSpot 116841
Value w15026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90041 = c[0]; Value p_90042 = c[1]; Value x02_90043 = c[2]; Value off3_90044 = c[3]; Value out10_90045 = c[4]; 
Value st4_90046 = ({ const bool t199045 = ({ Value t199042 = get(p_90042, NM(1699), SITE(131298)); less(t199042, add(get(p_90042, NM(1714), SITE(131299)), Value(0.3)), 1); }); !t199045 ? Value(t199045) : ({ const Value t199043 = get(out10_90045, NM(75), SITE(131300)); ({ const Value t199044[] = {Value(function(w15027, "", 1, {X_90041}, 2))}; invoke(t199043, NM(381), SITE(131301), t199044, uint32_t(1)); }); }); }); Value a2_90047 = add(get(p_90042, NM(1714), SITE(131302)), Value(0.85)); double b_90048 = (truthy(st4_90046) ? ((({ Value t199047 = ({ const Value t199046[] = {Value((num(X_90041) - num(get(st4_90046, NM(78), SITE(131303)))))}; call(G.slip_818, undefined, t199046, uint32_t(1)); }); (num(t199047) * num(get(G.YARD_1348, NM(567), SITE(131304)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t199048 = st4_90046; !truthy(t199048) ? t199048 : Value(less(Value(b_90048), a2_90047, 1)); })) ? Jmax(num(a2_90047), Jmin(b_90048, (5.1 + Jmax(0.0, ((-num(x02_90043)) - 0.8))))) : (num(add(get(p_90042, NM(1699), SITE(131305)), off3_90044)) - num(x02_90043))));
}
// function 116947
Value w15048(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value i_90183 = c[0]; 
return Value((less(X_90176, Value((num(get(i_90183, NM(78), SITE(131469))) - 5.0)), 1) && less(X_90176, add(get(i_90183, NM(76), SITE(131470)), Value(5.0)), 0)));
}
// fence 116979
Value w15053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90203 = c[0]; Value at15_90204 = c[1]; Value out10_90205 = c[2]; 
Value a2_90206 = get(out10_90205, NM(78), SITE(131511)); Value b_90207 = add(a2_90206, get(out10_90205, NM(59), SITE(131512))); Value E2_90208 = get(self, NM(115), SITE(131513)); Value WALL6_90209 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_90211 = construct(global(NM(423), SITE(131514)), nullptr, uint32_t(0)); Value C6_90212 = Value(function(w15056, "C6", 1, {cols3_90211, out10_90205, self}, 2));
for (Walk t199364(listed({Value((-1.0)), Value(1.0)})); t199364.next();) { Value side7_90224 = t199364.now();
{
Value runs5_90225 = ({ Arr* t199365 = array(1); spread(t199365, ({ const Value t199366 = E2_90208; ({ const Value t199367[] = {Value((num(a2_90206) - 32.0)), add(b_90207, Value(32.0)), side7_90224}; invoke(t199366, NM(1488), SITE(131515), t199367, uint32_t(3)); }); })); Value{t199365}; }); Value bri_90226 = ({ const Value t199368 = get(out10_90205, NM(75), SITE(131516)); ({ const Value t199369[] = {Value(function(w15058, "", 1, {}, 2))}; invoke(t199368, NM(53), SITE(131517), t199369, uint32_t(1)); }); }); Value steel_90227 = ({ const Value t199370 = runs5_90225; ({ const Value t199371[] = {Value(function(w15059, "", 1, {}, 2))}; invoke(t199370, NM(53), SITE(131518), t199371, uint32_t(1)); }); });
for (Walk t199372(bri_90226); t199372.next();) { Value i_90230 = t199372.now();
for (Walk t199373(listed({listed({get(i_90230, NM(78), SITE(131519)), Value((-1.0))}), listed({get(i_90230, NM(76), SITE(131520)), Value(1.0)})})); t199373.next();) { const Value t199374 = listOf(t199373.now()); Value s2_90231 = element(t199374, 0.0); Value d_90232 = element(t199374, 1.0);
{
Value f3_90233 = add(s2_90231, Value((num(d_90232) * 16.0)));
if (((!truthy(({ const Value t199375 = steel_90227; ({ const Value t199376[] = {Value(function(w15060, "", 1, {d_90232, s2_90231}, 2))}; invoke(t199375, NM(56), SITE(131521), t199376, uint32_t(1)); }); })) && !truthy(({ const Value t199377 = bri_90226; ({ const Value t199378[] = {Value(function(w15061, "", 1, {i_90230, s2_90231, f3_90233}, 2))}; invoke(t199377, NM(56), SITE(131522), t199378, uint32_t(1)); }); }))) && !truthy(({ const Value t199379 = get(out10_90205, NM(75), SITE(131523)); ({ const Value t199380[] = {Value(function(w15062, "", 1, {s2_90231, f3_90233}, 2))}; invoke(t199379, NM(56), SITE(131524), t199380, uint32_t(1)); }); })))) {
(void)({ const Value t199381 = runs5_90225; ({ const Value t199382[] = {made(SHAPE(2085), {Value(Jmin(num(s2_90231), num(f3_90233))), Value(Jmax(num(s2_90231), num(f3_90233))), Value(0.0), Value(1.0), Value(function(w15063, "up", 1, {s2_90231}, 2))})}; invoke(t199381, NM(2), SITE(131525), t199382, uint32_t(1)); }); });
}
}
}
}
for (Walk t199383(runs5_90225); t199383.next();) { Value g_90238 = t199383.now();
{
Box* ga_90239 = box(get(g_90238, NM(126), SITE(131526))); Box* gb_90240 = box(get(g_90238, NM(127), SITE(131527)));
Value to2_90241 = (equal(get(g_90238, NM(57), SITE(131530)), Value(2.0)) ? Value(array()) : ({ const Value t199384 = get(out10_90205, NM(75), SITE(131528)); ({ const Value t199385[] = {Value(function(w15064, "", 1, {}, 2))}; invoke(t199384, NM(53), SITE(131529), t199385, uint32_t(1)); }); }));
for (Walk t199386(to2_90241); t199386.next();) { Value i_90250 = t199386.now();
{
if ((({ Value t199387 = get(i_90250, NM(78), SITE(131531)); less(t199387, Value((num(gb_90240->v) - 1.0)), 3); }) && ({ Value t199388 = get(i_90250, NM(78), SITE(131532)); less(t199388, add(gb_90240->v, Value(32.0)), 0); }))) {
(void)(gb_90240->v = get(i_90250, NM(78), SITE(131533)));
}
if ((({ Value t199389 = get(i_90250, NM(76), SITE(131534)); less(t199389, add(ga_90239->v, Value(1.0)), 2); }) && ({ Value t199390 = get(i_90250, NM(76), SITE(131535)); less(t199390, Value((num(ga_90239->v) - 32.0)), 1); }))) {
(void)(ga_90239->v = get(i_90250, NM(76), SITE(131536)));
}
}
}
double x02_90242 = Jmax(num(ga_90239->v), num(a2_90206)); double x12_90243 = Jmin(num(gb_90240->v), num(b_90207));
if (((x12_90243 - x02_90242) < 0.5)) {
continue;
}
Value o_90245 = Value(function(w15066, "o", 1, {to2_90241, side7_90224, self}, 2)); Value l_90248 = f15057(x02_90242, x12_90243, 10.0);
if (equal(get(g_90238, NM(57), SITE(131537)), Value(2.0))) {
{
{ Box* X_90263 = box(Value((std::ceil(((x02_90242 + 0.9) / 5.0)) * 5.0)));
for (bool t199391 = false;; t199391 = true) { if (t199391) { X_90263 = box(X_90263->v); (void)(X_90263->v = add(X_90263->v, Value(5.0)));
 } if (!less(X_90263->v, Value(x12_90243), 0)) break;
if (((({ Value t199392 = add(X_90263->v, Value(1.7)); less(t199392, get(g_90238, NM(127), SITE(131538)), 0); }) && !truthy(({ const Value t199393 = bri_90226; ({ const Value t199394[] = {Value(function(w15069, "", 1, {Value(reinterpret_cast<uint64_t>(X_90263), 0)}, 2))}; invoke(t199393, NM(56), SITE(131539), t199394, uint32_t(1)); }); }))) && !truthy(({ const Value t199395 = runs5_90225; ({ const Value t199396[] = {Value(function(w15070, "", 1, {Value(reinterpret_cast<uint64_t>(X_90263), 0)}, 2))}; invoke(t199395, NM(56), SITE(131540), t199396, uint32_t(1)); }); })))) {
{
Value p_90266 = ({ const Value t199397[] = {X_90263->v}; call(C6_90212, undefined, t199397, uint32_t(1)); });
(void)({ const Value t199398 = self; ({ const Value t199399[] = {L3_90203, p_90266, at15_90204, ({ const Value t199400[] = {p_90266}; call(o_90245, undefined, t199400, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t199401 = self; ({ const Value t199402[] = {WALL6_90209, Value(0.6)}; invoke(t199401, NM(310), SITE(131541), t199402, uint32_t(2)); }); })}; invoke(t199398, NM(1031), SITE(131542), t199399, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_90267 = 0.0;
for (; ({ double t199404 = (i_90267 + 1.0); less(Value(t199404), lengthOf(l_90248, SITE(131543)), 0); }); (i_90267 = (i_90267 + 1.0))) {
{
Value A3_90268 = element(l_90248, i_90267); Value B13_90269 = element(l_90248, (i_90267 + 1.0));
if (equal(get(g_90238, NM(57), SITE(131544)), Value(1.0))) {
{
Value f3_90276 = Value(function(w15072, "f3", 1, {C6_90212, o_90245, self}, 2)); Value fa_90277 = ({ const Value t199405[] = {A3_90268}; call(f3_90276, undefined, t199405, uint32_t(1)); }); Value fb2_90278 = ({ const Value t199406[] = {B13_90269}; call(f3_90276, undefined, t199406, uint32_t(1)); });
if ((Jmin(num(fa_90277), num(fb2_90278)) < (-0.2))) {
(void)({ const Value t199407 = L3_90203; ({ const Value t199408[] = {f15068(A3_90268, 0.0, fa_90277, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, 0.0, fb2_90278, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(B13_90269, 0.0, Value((-0.1)), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15068(A3_90268, 0.0, Value((-0.1)), C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241), f15054(WALL6_90209, 0.86), Value(3.0)}; invoke(t199407, NM(1663), SITE(131545), t199408, uint32_t(6)); }); });
}
(void)f15071((-0.1), 0.78, f15054(WALL6_90209, 0.92), MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.78, 0.78, ({ const Value t199409 = self; ({ const Value t199410[] = {f15054(WALL6_90209, 1.06), Value(0.9)}; invoke(t199409, NM(310), SITE(131546), t199410, uint32_t(2)); }); }), 0.0, 0.42, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.78, (-0.6), f15054(WALL6_90209, 0.7), 0.42, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
}
} else {
{
(void)f15071(0.44, 0.74, G.STEEL8_3970, MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
(void)f15071(0.74, 0.77, G.WHITE30_3972, MISSING, MISSING, L3_90203, A3_90268, B13_90269, C6_90212, at15_90204, o_90245, side7_90224, gb_90240, g_90238, ga_90239, to2_90241);
}
}
}
} }
if (!truthy(get(g_90238, NM(57), SITE(131547)))) {
{ double X_90281 = (std::ceil((x02_90242 / 5.0)) * 5.0);
for (; (X_90281 < x12_90243); (void)(X_90281 = (X_90281 + 5.0))) {
{
Value p_90282 = ({ const Value t199412[] = {Value(X_90281)}; call(C6_90212, undefined, t199412, uint32_t(1)); }); Value u_90283 = f15065(Value(X_90281), gb_90240, g_90238, ga_90239);
if (less(u_90283, Value(0.15), 1)) {
{
double b2_90284 = Jmin((-0.5), (num(({ const Value t199413 = self; ({ const Value t199414[] = {p_90282, ({ Value t199416 = ({ const Value t199415[] = {p_90282}; call(o_90245, undefined, t199415, uint32_t(1)); }); add(t199416, Value((num(side7_90224) * 0.06))); })}; invoke(t199413, NM(2245), SITE(131548), t199414, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t199417 = self; ({ const Value t199418[] = {L3_90203, p_90282, at15_90204, ({ Value t199420 = ({ const Value t199419[] = {p_90282}; call(o_90245, undefined, t199419, uint32_t(1)); }); add(t199420, Value((num(side7_90224) * 0.06))); }), Value(0.1), Value((((0.5 + f15067(Value(X_90281), g_90238, to2_90241)) * num(u_90283)) - b2_90284)), Value(0.1), G.POLE4_3971, Value(b2_90284)}; invoke(t199417, NM(1031), SITE(131549), t199418, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t199421 = E2_90208; ({ const Value t199422[] = {add(a2_90206, Value(1.0))}; invoke(t199421, NM(1532), SITE(131550), t199422, uint32_t(1)); }); }))) {
{
Value ch2_90285 = ({ const Value t199423 = get(self, NM(4), SITE(131551)); ({ const Value t199424[] = {add(a2_90206, Value(1.0))}; invoke(t199423, NM(118), SITE(131552), t199424, uint32_t(1)); }); }); Value m3_90286 = (less(side7_90224, Value(0.0), 1) ? ({ Value t199425 = get(ch2_90285, NM(129), SITE(131553)); add(t199425, get(ch2_90285, NM(76), SITE(131554))); }) : Value(0.0)); Value l_90287 = (less(side7_90224, Value(0.0), 0) ? ({ const Value t199426 = get(self, NM(152), SITE(131555)); ({ const Value t199427[] = {a2_90206, b_90207}; invoke(t199426, NM(1713), SITE(131556), t199427, uint32_t(2)); }); }) : ({ const Value t199428 = get(self, NM(152), SITE(131557)); ({ const Value t199429[] = {Value((num(m3_90286) - num(b_90207))), Value((num(m3_90286) - num(a2_90206)))}; invoke(t199428, NM(1713), SITE(131558), t199429, uint32_t(2)); }); }));
for (Walk t199430(l_90287); t199430.next();) { Value q2_90288 = t199430.now();
{
Value X_90289 = (less(side7_90224, Value(0.0), 0) ? get(q2_90288, NM(78), SITE(131559)) : Value((num(m3_90286) - num(get(q2_90288, NM(78), SITE(131560))))));
if (truthy(({ const Value t199439 = ({ const Value t199436 = ({ const Value t199435 = ({ const Value t199434 = ({ const Value t199431 = get(q2_90288, NM(1423), SITE(131561)); truthy(t199431) ? t199431 : Value(less(get(q2_90288, NM(139), SITE(131562)), Value(46.0), 0)); }); truthy(t199434) ? t199434 : Value(!truthy(({ const Value t199432 = E2_90208; ({ const Value t199433[] = {get(q2_90288, NM(65), SITE(131563))}; invoke(t199432, NM(1429), SITE(131564), t199433, uint32_t(1)); }); }))); }); truthy(t199435) ? t199435 : Value(less(X_90289, a2_90206, 0)); }); truthy(t199436) ? t199436 : Value(less(X_90289, b_90207, 3)); }); truthy(t199439) ? t199439 : Value(!truthy(({ const Value t199437 = E2_90208; ({ const Value t199438[] = {X_90289, get(q2_90288, NM(139), SITE(131565)), side7_90224}; invoke(t199437, NM(1471), SITE(131566), t199438, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_90290 = ({ const Value t199440 = self; ({ const Value t199441[] = {X_90289, out10_90205}; invoke(t199440, NM(194), SITE(131567), t199441, uint32_t(2)); }); }); Value e_90291 = (less(side7_90224, Value(0.0), 0) ? get(p_90290, NM(1698), SITE(131568)) : get(p_90290, NM(1714), SITE(131569))); double o1_90292 = (less(side7_90224, Value(0.0), 0) ? ((num(get(q2_90288, NM(139), SITE(131570))) - 30.0) + 2.0) : ((num(({ Value t199442 = get(p_90290, NM(1699), SITE(131571)); add(t199442, get(q2_90288, NM(139), SITE(131572))); })) - 35.6) + 2.0)); Value col_90293 = ({ const Value t199443 = self; ({ const Value t199444[] = {({ const Value t199445[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t199446 = self; ({ const Value t199447[] = {X_90289, Value(56.0), Value(0.0), side7_90224}; invoke(t199446, NM(1703), SITE(131573), t199447, uint32_t(4)); }); }), NM(160), SITE(131574)), Value(0.4)}; call(G.mixc11_3969, undefined, t199445, uint32_t(3)); }), Value(0.6)}; invoke(t199443, NM(310), SITE(131575), t199444, uint32_t(2)); }); }); Value P15_90294 = Value(function(w15073, "P15", 2, {e_90291, X_90289, out10_90205, at15_90204, side7_90224, self}, 2));
{ double o_90299 = (num(e_90291) - 0.05);
for (; (o_90299 < o1_90292); (void)(o_90299 = (o_90299 + 2.5))) {
{
double u_90300 = Jmin(o1_90292, (o_90299 + 2.5));
for (Walk t199449(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t199449.next();) { const Value t199450 = listOf(t199449.now()); Value d0_90301 = element(t199450, 0.0); Value d1_90302 = element(t199450, 1.0);
{
Value s0_90303 = (less(side7_90224, Value(0.0), 0) ? d1_90302 : d0_90301); Value s1_90304 = (less(side7_90224, Value(0.0), 0) ? d0_90301 : d1_90302);
(void)({ const Value t199451 = L3_90203; ({ const Value t199452[] = {({ const Value t199453[] = {Value(o_90299), s0_90303}; call(P15_90294, undefined, t199453, uint32_t(2)); }), ({ const Value t199454[] = {Value(o_90299), s1_90304}; call(P15_90294, undefined, t199454, uint32_t(2)); }), ({ const Value t199455[] = {Value(u_90300), s1_90304}; call(P15_90294, undefined, t199455, uint32_t(2)); }), ({ const Value t199456[] = {Value(u_90300), s0_90303}; call(P15_90294, undefined, t199456, uint32_t(2)); }), col_90293, Value(0.0), listed({add(X_90289, d0_90301), Value(o_90299)}), listed({add(X_90289, d1_90302), Value(o_90299)}), listed({add(X_90289, d1_90302), Value(u_90300)}), listed({add(X_90289, d0_90301), Value(u_90300)})}; invoke(t199451, NM(1663), SITE(131576), t199452, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t199457(({ const Value t199458 = E2_90208; ({ const Value t199459[] = {a2_90206, b_90207, side7_90224}; invoke(t199458, NM(1468), SITE(131577), t199459, uint32_t(3)); }); })); t199457.next();) { Value q2_90305 = t199457.now();
if (!truthy(get(q2_90305, NM(130), SITE(131578)))) {
{
Value l_90306 = ({ double t199460 = Jmax(num(a2_90206), num(get(q2_90305, NM(126), SITE(131579)))); f15057(t199460, Jmin(num(b_90207), num(get(q2_90305, NM(127), SITE(131580)))), 2.5); }); Value tar5_90309 = ({ const Value t199464 = get(({ const Value t199462 = ({ const Value t199461[] = {get(self, NM(4), SITE(131581))}; call(G.ageOf_1619, undefined, t199461, uint32_t(1)); }); ({ const Value t199463[] = {get(q2_90305, NM(78), SITE(131582))}; invoke(t199462, NM(122), SITE(131583), t199463, uint32_t(1)); }); }), NM(318), SITE(131584)); ({ const Value t199465[] = {Value(function(w15076, "", 1, {}, 2))}; invoke(t199464, NM(16), SITE(131585), t199465, uint32_t(1)); }); }); Value col_90310 = ({ const Value t199466 = self; ({ const Value t199467[] = {(truthy(get(q2_90305, NM(1427), SITE(131589))) ? tar5_90309 : ({ const Value t199468[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t199469 = self; ({ const Value t199470[] = {get(q2_90305, NM(78), SITE(131586)), Value(46.0), Value(0.0), side7_90224}; invoke(t199469, NM(1703), SITE(131587), t199470, uint32_t(4)); }); }), NM(160), SITE(131588)), Value(0.1)}; call(G.mixc11_3969, undefined, t199468, uint32_t(3)); })), Value(0.95)}; invoke(t199466, NM(310), SITE(131590), t199467, uint32_t(2)); }); });
{ double i_90314 = 0.0;
for (; ({ double t199472 = (i_90314 + 1.0); less(Value(t199472), lengthOf(l_90306, SITE(131591)), 0); }); (i_90314 = (i_90314 + 1.0))) {
{
Value A3_90315 = element(l_90306, i_90314); Value B13_90316 = element(l_90306, (i_90314 + 1.0)); bool j_90319 = less(side7_90224, Value(0.0), 0); double k0_90320 = double(j_90319); double k1_90321 = (1.0 - k0_90320);
(void)({ const Value t199473 = L3_90203; ({ const Value t199474[] = {(j_90319 ? f15077(A3_90315, 1.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(A3_90315, 0.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(A3_90315, 0.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(A3_90315, 1.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(B13_90316, 0.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(B13_90316, 1.0, C6_90212, at15_90204, side7_90224, q2_90305)), (j_90319 ? f15077(B13_90316, 1.0, C6_90212, at15_90204, side7_90224, q2_90305) : f15077(B13_90316, 0.0, C6_90212, at15_90204, side7_90224, q2_90305)), col_90310, Value(0.0), f15078(A3_90315, k0_90320, side7_90224), f15078(A3_90315, k1_90321, side7_90224), f15078(B13_90316, k1_90321, side7_90224), f15078(B13_90316, k0_90320, side7_90224)}; invoke(t199473, NM(1663), SITE(131592), t199474, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// relight 117332
Value w15116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4580(self);
for (Walk t200101(({ const Value t200102 = get(self, NM(218), SITE(132183)); invoke(t200102, NM(1333), SITE(132184), nullptr, uint32_t(0)); })); t200101.next();) { Value q2_90624 = t200101.now();
for (Walk t200103(get(q2_90624, NM(467), SITE(132185))); t200103.next();) { Value i_90625 = t200103.now();
if (truthy(get(i_90625, NM(1004), SITE(132186)))) {
(void)({ const Value t200107 = ({ const bool t200106 = !equal(get(i_90625, NM(57), SITE(132187)), TX(986)); t200106 ? Value(t200106) : ({ const Value t200104 = get(self, NM(351), SITE(132188)); ({ const Value t200105[] = {i_90625}; invoke(t200104, NM(2430), SITE(132189), t200105, uint32_t(1)); }); }); }); set(i_90625, NM(87), t200107, SITE(132190)); t200107; });
}
}
}
for (Walk t200108(({ const Value t200109 = get(self, NM(484), SITE(132191)); invoke(t200109, NM(1333), SITE(132192), nullptr, uint32_t(0)); })); t200108.next();) { Value q2_90626 = t200108.now();
if (truthy(get(q2_90626, NM(1004), SITE(132193)))) {
(void)({ const bool t200110 = true; set(q2_90626, NM(87), Value(t200110), SITE(132194)); t200110; });
}
}
return undefined;
}
// land2 117689
Value w15154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_90881 = c.fn->held_()[0]; const Value sg_90884 = c.fn->held_()[1];  Value X_90900 = c[0]; Value o_90901 = c[1]; 
Value p_90902 = ({ const Value t200801 = self; ({ const Value t200802[] = {X_90900, out10_90881}; invoke(t200801, NM(194), SITE(133120), t200802, uint32_t(2)); }); });
return (({ double t200805 = (num(o_90901) * num(sg_90884)); less(Value(t200805), add((less(sg_90884, Value(0.0), 0) ? get(p_90902, NM(1698), SITE(133123)) : get(p_90902, NM(1699), SITE(133124))), Value(1.0)), 0); }) ? get(p_90902, NM(221), SITE(133121)) : ({ const Value t200803 = self; ({ const Value t200804[] = {p_90902, sg_90884, Value(std::fabs(num(o_90901))), X_90900}; invoke(t200803, NM(1203), SITE(133122), t200804, uint32_t(4)); }); }));
}
// function 117956
Value w15192(const Call& c) { (void)c;   const Value g_91185 = c.fn->held_()[0];  Value K_91188 = c[0]; 
return ({ const Value t201341 = K_91188; ({ const Value t201342[] = {g_91185}; invoke(t201341, NM(1078), SITE(133630), t201342, uint32_t(1)); }); });
}
// bx2 119766
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value x02_91560 = c[0]; Value y02_91561 = c[1]; Value x12_91562 = c[2]; Value y12_91563 = c[3]; Value t202272 = c[4]; if (t202272.undef()) t202272 = Value(0.0); Value r_91564 = t202272; 
return ({ const Value t202273[] = {listed({x02_91560, y02_91561, r_91564}), listed({x12_91562, y02_91561, r_91564}), listed({x12_91562, y12_91563, r_91564}), listed({x02_91560, y12_91563, r_91564})}; call(G.pp_4024, undefined, t202273, uint32_t(4)); });
}
// nose 120116
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91674 = c[0]; 
(void)f4912(P15_91674, TX(9020), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202532 = P15_91674; ({ const Value t202533[] = {({ const Value t202534[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov2_4026, undefined, t202534, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t202532, NM(570), SITE(134566), t202533, uint32_t(4)); }); });
(void)({ const Value t202535 = P15_91674; ({ const Value t202536[] = {TX(1937), TX(9021)}; invoke(t202535, NM(287), SITE(134567), t202536, uint32_t(2)); }); });
Value d_91675 = ({ const Value t202537[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_4027, undefined, t202537, uint32_t(7)); });
(void)({ const Value t202538[] = {P15_91674, d_91675, Value(55.0), Value(65.0)}; call(G.hole2_4050, undefined, t202538, uint32_t(4)); });
(void)({ const Value t202539[] = {P15_91674, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_4049, undefined, t202539, uint32_t(6)); });
(void)({ const Value t202540[] = {P15_91674, ({ const Value t202541[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_4027, undefined, t202541, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_4050, undefined, t202540, uint32_t(4)); });
(void)({ const Value t202542 = P15_91674; ({ const Value t202543[] = {({ const Value t202544[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov2_4026, undefined, t202544, uint32_t(4)); }), TX(242)}; invoke(t202542, NM(127), SITE(134568), t202543, uint32_t(2)); }); });
(void)f4922(P15_91674, 66.0, 32.0, 3.5);
return undefined;
}
// function 121319
Value w15398(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91876 = c.fn->held_()[0];   
return ({ const Value t203818 = P15_91876; ({ const Value t203819[] = {({ const Value t203820[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx2_4025, undefined, t203820, uint32_t(4)); }), TX(242), Value(0.5)}; invoke(t203818, NM(202), SITE(134934), t203819, uint32_t(3)); }); });
}
// face 121649
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91940 = c[0]; 
(void)({ const Value t204254 = P15_91940; ({ const Value t204255[] = {({ const Value t204256[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4025, undefined, t204256, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204254, NM(202), SITE(135062), t204255, uint32_t(3)); }); });
return undefined;
}
// first 122032
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92006 = c[0]; 
(void)({ const Value t204581 = P15_92006; ({ const Value t204582[] = {TX(9147), Value(2.6), TX(2619), Value(1.0)}; invoke(t204581, NM(204), SITE(135144), t204582, uint32_t(4)); }); });
(void)({ const Value t204583 = P15_92006; ({ const Value t204584[] = {TX(9148), Value(1.6), TX(2619), Value(1.0)}; invoke(t204583, NM(204), SITE(135145), t204584, uint32_t(4)); }); });
(void)({ const Value t204585 = P15_92006; ({ const Value t204586[] = {({ const Value t204587[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx2_4025, undefined, t204587, uint32_t(4)); }), TX(2581)}; invoke(t204585, NM(127), SITE(135146), t204586, uint32_t(2)); }); });
return undefined;
}
// lid 122497
Value w15484(const Call& c) { (void)c;     Value P15_92072 = c[0]; 
Value t_92073 = TX(9173);
(void)({ const Value t204981 = P15_92072; ({ const Value t204982[] = {t_92073, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204981, NM(202), SITE(135272), t204982, uint32_t(2)); }); });
(void)({ const Value t204983 = P15_92072; ({ const Value t204984[] = {t_92073, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t204983, NM(266), SITE(135273), t204984, uint32_t(4)); }); });
return undefined;
}
// nose 122813
Value w15505(const Call& c) { (void)c; Value self = c.self;    Value P15_92145 = c[0]; 
(void)({ Value t205292 = get(self, NM(78), SITE(135374)); f4934(P15_92145, t205292, get(self, NM(2590), SITE(135375))); });
return undefined;
}
// function 128242
Value w15812(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93458 = c.fn->held_()[0];   
Value b_93459 = ({ const Value t214800[] = {TX(10759)}; call(G.shut_4183, undefined, t214800, uint32_t(1)); });
(void)({ const Value t214801 = P15_93458; ({ const Value t214802[] = {b_93459, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214801, NM(266), SITE(138621), t214802, uint32_t(4)); }); });
(void)({ const Value t214803 = P15_93458; ({ const Value t214804[] = {({ const Value t214805[] = {TX(10760)}; call(G.run4_4184, undefined, t214805, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214803, NM(204), SITE(138622), t214804, uint32_t(4)); }); });
(void)({ const Value t214806 = P15_93458; ({ const Value t214807[] = {({ const Value t214808[] = {TX(10761)}; call(G.run4_4184, undefined, t214808, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214806, NM(204), SITE(138623), t214807, uint32_t(4)); }); });
(void)({ const Value t214809 = P15_93458; ({ const Value t214810[] = {({ const Value t214811[] = {TX(10762)}; call(G.run4_4184, undefined, t214811, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214809, NM(204), SITE(138624), t214810, uint32_t(4)); }); });
(void)({ const Value t214812 = P15_93458; ({ const Value t214813[] = {({ const Value t214814[] = {TX(10763)}; call(G.run4_4184, undefined, t214814, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214812, NM(204), SITE(138625), t214813, uint32_t(4)); }); });
return undefined;
}
// rear 129121
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93617 = c[0]; 
(void)({ const Value t216504 = P15_93617; ({ const Value t216505[] = {TX(11051), Value(1.2), TX(242), Value(1.0)}; invoke(t216504, NM(570), SITE(139184), t216505, uint32_t(4)); }); });
(void)({ const Value t216506 = P15_93617; ({ const Value t216507[] = {({ const Value t216508[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216508, uint32_t(4)); }), TX(242)}; invoke(t216506, NM(127), SITE(139185), t216507, uint32_t(2)); }); });
(void)({ const Value t216509 = P15_93617; ({ const Value t216510[] = {({ const Value t216511[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov3_4185, undefined, t216511, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t216509, NM(1869), SITE(139186), t216510, uint32_t(4)); }); });
(void)({ const Value t216512[] = {P15_93617, ({ const Value t216513[] = {TX(11052)}; call(G.run4_4184, undefined, t216513, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4207, undefined, t216512, uint32_t(5)); });
(void)({ const Value t216514[] = {P15_93617, TX(11053), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216514, uint32_t(5)); });
(void)({ const Value t216515 = P15_93617; ({ const Value t216516[] = {({ const Value t216517[] = {TX(11054)}; call(G.half2_4181, undefined, t216517, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216515, NM(202), SITE(139187), t216516, uint32_t(2)); }); });
(void)({ const Value t216518 = P15_93617; ({ const Value t216519[] = {({ const Value t216520[] = {TX(11055)}; call(G.half2_4181, undefined, t216520, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216518, NM(202), SITE(139188), t216519, uint32_t(2)); }); });
(void)({ const Value t216521[] = {P15_93617, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216521, uint32_t(3)); });
(void)({ const Value t216522[] = {P15_93617, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216522, uint32_t(2)); });
(void)({ const Value t216523[] = {P15_93617, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t216523, uint32_t(2)); });
(void)({ const Value t216524[] = {P15_93617, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216524, uint32_t(3)); });
(void)({ const Value t216525[] = {P15_93617, Value(138.0)}; call(G.hat3_4202, undefined, t216525, uint32_t(2)); });
(void)({ const Value t216526[] = {P15_93617, ({ const Value t216527[] = {TX(11056)}; call(G.half2_4181, undefined, t216527, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4200, undefined, t216526, uint32_t(4)); });
(void)({ const Value t216528 = P15_93617; ({ const Value t216529[] = {({ const Value t216530[] = {TX(11057)}; call(G.shut_4183, undefined, t216530, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216528, NM(127), SITE(139189), t216529, uint32_t(2)); }); });
(void)({ const Value t216531 = P15_93617; ({ const Value t216532[] = {({ const Value t216533[] = {TX(11057)}; call(G.shut_4183, undefined, t216533, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216531, NM(570), SITE(139190), t216532, uint32_t(4)); }); });
Value e_93618 = ({ const Value t216534[] = {TX(11058)}; call(G.shut_4183, undefined, t216534, uint32_t(1)); });
(void)({ const Value t216535 = P15_93617; ({ const Value t216536[] = {e_93618, TX(2602)}; invoke(t216535, NM(202), SITE(139191), t216536, uint32_t(2)); }); });
(void)({ const Value t216537 = P15_93617; ({ const Value t216538[] = {e_93618, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216537, NM(266), SITE(139192), t216538, uint32_t(4)); }); });
(void)({ const Value t216539 = P15_93617; ({ const Value t216540[] = {e_93618, Value(0.4), TX(242), Value(0.7)}; invoke(t216539, NM(204), SITE(139193), t216540, uint32_t(4)); }); });
(void)({ const Value t216541 = P15_93617; ({ const Value t216542[] = {({ const Value t216543[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov3_4185, undefined, t216543, uint32_t(3)); }), TX(242)}; invoke(t216541, NM(202), SITE(139194), t216542, uint32_t(2)); }); });
(void)({ const Value t216544 = P15_93617; ({ const Value t216545[] = {({ const Value t216546[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov3_4185, undefined, t216546, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t216544, NM(202), SITE(139195), t216545, uint32_t(2)); }); });
(void)({ const Value t216547 = P15_93617; ({ const Value t216548[] = {({ const Value t216549[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov3_4185, undefined, t216549, uint32_t(3)); }), TX(242)}; invoke(t216547, NM(202), SITE(139196), t216548, uint32_t(2)); }); });
(void)({ const Value t216550 = P15_93617; ({ const Value t216551[] = {({ const Value t216552[] = {TX(11059)}; call(G.half2_4181, undefined, t216552, uint32_t(1)); }), TX(242)}; invoke(t216550, NM(202), SITE(139197), t216551, uint32_t(2)); }); });
(void)({ const Value t216553 = P15_93617; ({ const Value t216554[] = {({ const Value t216555[] = {TX(11060)}; call(G.shut_4183, undefined, t216555, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216553, NM(127), SITE(139198), t216554, uint32_t(2)); }); });
(void)({ const Value t216556 = P15_93617; ({ const Value t216557[] = {({ const Value t216558[] = {TX(11060)}; call(G.shut_4183, undefined, t216558, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216556, NM(570), SITE(139199), t216557, uint32_t(4)); }); });
(void)({ const Value t216559 = P15_93617; ({ const Value t216560[] = {({ const Value t216561[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov3_4185, undefined, t216561, uint32_t(3)); }), TX(2602)}; invoke(t216559, NM(127), SITE(139200), t216560, uint32_t(2)); }); });
(void)({ const Value t216562 = P15_93617; ({ const Value t216563[] = {({ const Value t216564[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4186, undefined, t216564, uint32_t(5)); }), TX(2602)}; invoke(t216562, NM(202), SITE(139201), t216563, uint32_t(2)); }); });
(void)({ const Value t216565[] = {P15_93617, Value(31.65), Value(18.0)}; call(G.tread_4206, undefined, t216565, uint32_t(3)); });
(void)({ const Value t216566 = P15_93617; ({ const Value t216567[] = {({ const Value t216568[] = {TX(11061)}; call(G.half2_4181, undefined, t216568, uint32_t(1)); }), TX(242)}; invoke(t216566, NM(202), SITE(139202), t216567, uint32_t(2)); }); });
(void)({ const Value t216569 = P15_93617; ({ const Value t216570[] = {TX(11062), Value(1.3), TX(242), Value(1.0)}; invoke(t216569, NM(570), SITE(139203), t216570, uint32_t(4)); }); });
(void)({ const Value t216571 = P15_93617; ({ const Value t216572[] = {({ const Value t216573[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov3_4185, undefined, t216573, uint32_t(4)); }), TX(242)}; invoke(t216571, NM(127), SITE(139204), t216572, uint32_t(2)); }); });
(void)({ const Value t216574 = P15_93617; ({ const Value t216575[] = {TX(1937), ({ const Value t216576[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov3_4185, undefined, t216576, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216574, NM(287), SITE(139205), t216575, uint32_t(3)); }); });
(void)({ const Value t216577 = P15_93617; ({ const Value t216578[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t216577, NM(631), SITE(139206), t216578, uint32_t(4)); }); });
(void)({ const Value t216579 = P15_93617; ({ const Value t216580[] = {({ const Value t216581[] = {TX(11063)}; call(G.half2_4181, undefined, t216581, uint32_t(1)); }), TX(10898)}; invoke(t216579, NM(202), SITE(139207), t216580, uint32_t(2)); }); });
Value t_93619 = ({ const Value t216582[] = {TX(11064)}; call(G.half2_4181, undefined, t216582, uint32_t(1)); });
(void)({ const Value t216583 = P15_93617; ({ const Value t216584[] = {t_93619}; invoke(t216583, NM(202), SITE(139208), t216584, uint32_t(1)); }); });
(void)({ const Value t216585 = P15_93617; ({ const Value t216586[] = {t_93619, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216585, NM(266), SITE(139209), t216586, uint32_t(4)); }); });
(void)({ const Value t216587 = P15_93617; ({ const Value t216588[] = {t_93619, Value(0.4), TX(2576), Value(0.7)}; invoke(t216587, NM(204), SITE(139210), t216588, uint32_t(4)); }); });
(void)({ const Value t216589 = P15_93617; ({ const Value t216590[] = {({ const Value t216591[] = {TX(11065)}; call(G.half2_4181, undefined, t216591, uint32_t(1)); }), TX(242)}; invoke(t216589, NM(202), SITE(139211), t216590, uint32_t(2)); }); });
(void)({ const Value t216592 = P15_93617; ({ const Value t216593[] = {TX(47), ({ const Value t216594[] = {TX(11066)}; call(G.shut_4183, undefined, t216594, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216592, NM(287), SITE(139212), t216593, uint32_t(3)); }); });
return undefined;
}
// front 129421
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93735 = c[0]; 
Value D10_93736 = ({ const Value t216984[] = {G.F9_4243}; call(G.sym_4232, undefined, t216984, uint32_t(1)); });
(void)({ const Value t216985 = P15_93735; ({ const Value t216986[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t216985, NM(719), SITE(139352), t216986, uint32_t(3)); }); });
(void)({ const Value t216987 = P15_93735; ({ const Value t216988[] = {D10_93736}; invoke(t216987, NM(202), SITE(139353), t216988, uint32_t(1)); }); });
(void)({ const Value t216989[] = {P15_93735, D10_93736, Value(84.7), Value(16.0), Value(142.5)}; call(G.round12_4236, undefined, t216989, uint32_t(5)); });
(void)({ const Value t216990[] = {P15_93735, TX(11122), TX(11123), Value(92.0), Value(135.0)}; call(G.pane7_4239, undefined, t216990, uint32_t(5)); });
(void)({ const Value t216991 = P15_93735; ({ const Value t216992[] = {TX(11124), Value(0.9), TX(242), Value(1.0)}; invoke(t216991, NM(204), SITE(139354), t216992, uint32_t(4)); }); });
(void)({ const Value t216993 = P15_93735; ({ const Value t216994[] = {TX(11125), Value(0.9), TX(242), Value(1.0)}; invoke(t216993, NM(204), SITE(139355), t216994, uint32_t(4)); }); });
Value N8_93737 = TX(11126);
(void)({ const Value t216995 = P15_93735; ({ const Value t216996[] = {N8_93737, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.18)})})}; invoke(t216995, NM(266), SITE(139356), t216996, uint32_t(4)); }); });
(void)({ const Value t216997 = P15_93735; ({ const Value t216998[] = {TX(11127), Value(0.5), TX(2576), Value(0.8)}; invoke(t216997, NM(570), SITE(139357), t216998, uint32_t(4)); }); });
(void)({ const Value t216999 = P15_93735; ({ const Value t217000[] = {TX(11128), Value(2.4), TX(356), Value(0.13)}; invoke(t216999, NM(570), SITE(139358), t217000, uint32_t(4)); }); });
(void)({ const Value t217001 = P15_93735; ({ const Value t217002[] = {({ const Value t217003[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4234, undefined, t217003, uint32_t(3)); }), TX(2576)}; invoke(t217001, NM(127), SITE(139359), t217002, uint32_t(2)); }); });
Value L3_93738 = TX(11129);
(void)({ const Value t217004 = P15_93735; ({ const Value t217005[] = {L3_93738, TX(242)}; invoke(t217004, NM(127), SITE(139360), t217005, uint32_t(2)); }); });
(void)({ const Value t217006 = P15_93735; ({ const Value t217007[] = {TX(11130), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217006, NM(127), SITE(139361), t217007, uint32_t(2)); }); });
(void)({ const Value t217008 = P15_93735; ({ const Value t217009[] = {TX(8999), TX(11131), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t217008, NM(287), SITE(139362), t217009, uint32_t(3)); }); });
(void)({ const Value t217010 = P15_93735; ({ const Value t217011[] = {({ const Value t217012[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4234, undefined, t217012, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t217010, NM(127), SITE(139363), t217011, uint32_t(2)); }); });
(void)({ const Value t217013 = P15_93735; ({ const Value t217014[] = {TX(212), ({ const Value t217015[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4234, undefined, t217015, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217013, NM(287), SITE(139364), t217014, uint32_t(3)); }); });
(void)({ const Value t217016 = P15_93735; ({ const Value t217017[] = {TX(1937), TX(11132), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t217016, NM(287), SITE(139365), t217017, uint32_t(3)); }); });
(void)({ const Value t217018 = P15_93735; ({ const Value t217019[] = {({ const Value t217020[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4234, undefined, t217020, uint32_t(3)); }), TX(1681), Value(0.9)}; invoke(t217018, NM(127), SITE(139366), t217019, uint32_t(3)); }); });
for (Walk t217021(listed({Value(69.0), Value(71.0), Value(73.0)})); t217021.next();) { Value x_93741 = t217021.now();
(void)({ const Value t217022 = P15_93735; ({ const Value t217023[] = {glue({TX(260), x_93741, TX(11133), add(x_93741, Value(1.6)), TX(11134)}), Value(0.35), TX(2603), Value(0.5)}; invoke(t217022, NM(570), SITE(139367), t217023, uint32_t(4)); }); });
}
(void)({ const Value t217024 = P15_93735; ({ const Value t217025[] = {L3_93738, Value(0.5), TX(2576), Value(0.8)}; invoke(t217024, NM(570), SITE(139368), t217025, uint32_t(4)); }); });
Value G17_93739 = TX(11135);
(void)({ const Value t217026 = P15_93735; ({ const Value t217027[] = {G17_93739, TX(242)}; invoke(t217026, NM(202), SITE(139369), t217027, uint32_t(2)); }); });
{ double i_93742 = (-7.0);
for (; (i_93742 < 8.0); (i_93742 = (i_93742 + 1.0))) {
{
double x_93743 = (i_93742 * 4.0);
(void)({ const Value t217029 = P15_93735; ({ const Value t217030[] = {glue({TX(260), Value((x_93743 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_93742) * 0.1))), TX(241), Value((x_93743 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_93742) * 0.55)))}), Value(0.4), TX(2603), Value(0.55)}; invoke(t217029, NM(204), SITE(139370), t217030, uint32_t(4)); }); });
(void)({ const Value t217031 = P15_93735; ({ const Value t217032[] = {glue({TX(260), Value((x_93743 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_93742) * 0.1))), TX(241), Value((x_93743 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_93742) * 0.55)))}), Value(0.4), TX(2603), Value(0.55)}; invoke(t217031, NM(204), SITE(139371), t217032, uint32_t(4)); }); });
}
} }
(void)({ const Value t217033 = P15_93735; ({ const Value t217034[] = {G17_93739, Value(0.6), TX(2576), Value(0.8)}; invoke(t217033, NM(204), SITE(139372), t217034, uint32_t(4)); }); });
(void)({ const Value t217035 = P15_93735; ({ const Value t217036[] = {TX(11136), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t217035, NM(1869), SITE(139373), t217036, uint32_t(4)); }); });
(void)({ const Value t217037 = P15_93735; ({ const Value t217038[] = {TX(11137), Value(0.4), TX(2576), Value(0.5)}; invoke(t217037, NM(204), SITE(139374), t217038, uint32_t(4)); }); });
Value M7_93740 = TX(11138);
(void)({ const Value t217039 = P15_93735; ({ const Value t217040[] = {M7_93740, TX(242)}; invoke(t217039, NM(202), SITE(139375), t217040, uint32_t(2)); }); });
(void)({ const Value t217041[] = {P15_93735, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars4_4241, undefined, t217041, uint32_t(5)); });
(void)({ const Value t217042 = P15_93735; ({ const Value t217043[] = {({ const Value t217044[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4234, undefined, t217044, uint32_t(3)); }), TX(2581)}; invoke(t217042, NM(127), SITE(139376), t217043, uint32_t(2)); }); });
(void)({ const Value t217045 = P15_93735; ({ const Value t217046[] = {TX(8999), ({ const Value t217047[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4234, undefined, t217047, uint32_t(3)); })}; invoke(t217045, NM(287), SITE(139377), t217046, uint32_t(2)); }); });
(void)({ const Value t217048 = P15_93735; ({ const Value t217049[] = {M7_93740, Value(0.5), TX(2576), Value(0.7)}; invoke(t217048, NM(204), SITE(139378), t217049, uint32_t(4)); }); });
(void)({ const Value t217050 = P15_93735; ({ const Value t217051[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t217050, NM(631), SITE(139379), t217051, uint32_t(4)); }); });
(void)({ const Value t217052 = P15_93735; ({ const Value t217053[] = {TX(11139), Value(0.45), TX(2576), Value(0.6)}; invoke(t217052, NM(570), SITE(139380), t217053, uint32_t(4)); }); });
(void)({ const Value t217054 = P15_93735; ({ const Value t217055[] = {TX(11140), TX(242)}; invoke(t217054, NM(202), SITE(139381), t217055, uint32_t(2)); }); });
(void)({ const Value t217056 = P15_93735; ({ const Value t217057[] = {TX(11141), Value(0.4), TX(2576), Value(0.4)}; invoke(t217056, NM(570), SITE(139382), t217057, uint32_t(4)); }); });
(void)({ const Value t217058 = P15_93735; ({ const Value t217059[] = {TX(11142), Value(0.4), TX(2576), Value(0.6)}; invoke(t217058, NM(570), SITE(139383), t217059, uint32_t(4)); }); });
return undefined;
}
// function 130180
Value w15892(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93867 = c.fn->held_()[0]; const double c2_93869 = num(c.fn->held_()[1]); const double s2_93870 = num(c.fn->held_()[2]);  const Value t218263 = listOf(c[0]); Value r_93875 = element(t218263, 0.0); Value q2_93876 = element(t218263, 1.0); 
return ({ const Value t218264 = P15_93867; ({ const Value t218265[] = {({ Arr* t218266 = array(2); spread(t218266, ({ const Value t218269 = ({ const Value t218267 = f15891(r_93875, 0.0, c2_93869, s2_93870); ({ const Value t218268[] = {TX(1)}; invoke(t218267, NM(20), SITE(139872), t218268, uint32_t(1)); }); }); ({ const Value t218270[] = {global(NM(597), SITE(139873))}; invoke(t218269, NM(16), SITE(139874), t218270, uint32_t(1)); }); })); t218266->push(q2_93876); const Value t218266r = call(G.ell_4234, undefined, t218266->a, uint32_t(t218266->n)); keep(t218266); t218266r; }), TX(242)}; invoke(t218264, NM(202), SITE(139875), t218265, uint32_t(2)); }); });
}
// rear 134816
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95080 = c[0]; 
(void)({ const Value t226319 = P15_95080; ({ const Value t226320[] = {({ const Value t226321[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4186, undefined, t226321, uint32_t(4)); }), TX(242)}; invoke(t226319, NM(202), SITE(142986), t226320, uint32_t(2)); }); });
(void)({ const Value t226322 = P15_95080; ({ const Value t226323[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t226322, NM(719), SITE(142987), t226323, uint32_t(3)); }); });
(void)({ const Value t226324[] = {P15_95080, ({ const Value t226325[] = {G.E48r_4331}; call(G.half2_4181, undefined, t226325, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4188, undefined, t226324, uint32_t(6)); });
(void)({ const Value t226326[] = {P15_95080, ({ const Value t226327[] = {TX(13029)}; call(G.half2_4181, undefined, t226327, uint32_t(1)); }), ({ const Value t226328[] = {TX(13030)}; call(G.half2_4181, undefined, t226328, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane6_4190, undefined, t226326, uint32_t(5)); });
for (Walk t226329(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t226329.next();) { Value y_95084 = t226329.now();
(void)({ const Value t226330 = P15_95080; ({ const Value t226331[] = {({ const Value t226332[] = {glue({TX(9606), add(y_95084, Value(0.5)), TX(231), Value((64.0 - ((num(y_95084) - 97.0) * 0.6))), TX(1), y_95084})}; call(G.arch2_4182, undefined, t226332, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t226330, NM(204), SITE(142988), t226331, uint32_t(4)); }); });
}
(void)({ const Value t226333 = P15_95080; ({ const Value t226334[] = {({ const Value t226335[] = {TX(13031)}; call(G.run4_4184, undefined, t226335, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226333, NM(204), SITE(142989), t226334, uint32_t(4)); }); });
(void)({ const Value t226336 = P15_95080; ({ const Value t226337[] = {({ const Value t226338[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov3_4185, undefined, t226338, uint32_t(4)); }), TX(242)}; invoke(t226336, NM(202), SITE(142990), t226337, uint32_t(2)); }); });
Value B13_95081 = ({ const Value t226339[] = {TX(13032)}; call(G.half2_4181, undefined, t226339, uint32_t(1)); });
(void)({ const Value t226340 = P15_95080; ({ const Value t226341[] = {B13_95081, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226340, NM(202), SITE(142991), t226341, uint32_t(2)); }); });
(void)({ const Value t226342 = P15_95080; ({ const Value t226343[] = {B13_95081, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t226342, NM(266), SITE(142992), t226343, uint32_t(4)); }); });
(void)({ const Value t226344 = P15_95080; ({ const Value t226345[] = {({ const Value t226346[] = {TX(13033)}; call(G.arch2_4182, undefined, t226346, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226344, NM(204), SITE(142993), t226345, uint32_t(4)); }); });
(void)({ const Value t226347 = P15_95080; ({ const Value t226348[] = {({ const Value t226349[] = {TX(13034)}; call(G.half2_4181, undefined, t226349, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t226347, NM(266), SITE(142994), t226348, uint32_t(4)); }); });
(void)({ const Value t226350 = P15_95080; ({ const Value t226351[] = {({ const Value t226352[] = {TX(13035)}; call(G.arch2_4182, undefined, t226352, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t226350, NM(204), SITE(142995), t226351, uint32_t(4)); }); });
(void)({ const Value t226353 = P15_95080; ({ const Value t226354[] = {TX(13036), Value(0.4), TX(2576), Value(0.7)}; invoke(t226353, NM(570), SITE(142996), t226354, uint32_t(4)); }); });
(void)({ const Value t226355 = P15_95080; ({ const Value t226356[] = {({ const Value t226357[] = {TX(13037)}; call(G.run4_4184, undefined, t226357, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.35)}; invoke(t226355, NM(570), SITE(142997), t226356, uint32_t(4)); }); });
(void)({ const Value t226358 = P15_95080; ({ const Value t226359[] = {({ const Value t226360[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov3_4185, undefined, t226360, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t226358, NM(202), SITE(142998), t226359, uint32_t(3)); }); });
Value L3_95082 = ({ const Value t226361[] = {TX(13038)}; call(G.shut_4183, undefined, t226361, uint32_t(1)); });
(void)({ const Value t226362 = P15_95080; ({ const Value t226363[] = {L3_95082, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t226362, NM(127), SITE(142999), t226363, uint32_t(2)); }); });
(void)({ const Value t226364 = P15_95080; ({ const Value t226365[] = {TX(192), ({ const Value t226366[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4186, undefined, t226366, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226364, NM(287), SITE(143000), t226365, uint32_t(3)); }); });
(void)({ const Value t226367 = P15_95080; ({ const Value t226368[] = {TX(2595), ({ const Value t226369[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4186, undefined, t226369, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t226367, NM(287), SITE(143001), t226368, uint32_t(3)); }); });
(void)({ const Value t226370 = P15_95080; ({ const Value t226371[] = {TX(1937), ({ const Value t226372[] = {TX(13039)}; call(G.shut_4183, undefined, t226372, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t226370, NM(287), SITE(143002), t226371, uint32_t(3)); }); });
(void)({ const Value t226373 = P15_95080; ({ const Value t226374[] = {TX(47), ({ const Value t226375[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4186, undefined, t226375, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226373, NM(287), SITE(143003), t226374, uint32_t(3)); }); });
(void)({ const Value t226376 = P15_95080; ({ const Value t226377[] = {TX(47), ({ const Value t226378[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4186, undefined, t226378, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226376, NM(287), SITE(143004), t226377, uint32_t(3)); }); });
(void)({ const Value t226379 = P15_95080; ({ const Value t226380[] = {TX(192), ({ const Value t226381[] = {TX(13040)}; call(G.shut_4183, undefined, t226381, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226379, NM(287), SITE(143005), t226380, uint32_t(3)); }); });
(void)({ const Value t226382 = P15_95080; ({ const Value t226383[] = {L3_95082, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t226382, NM(1869), SITE(143006), t226383, uint32_t(4)); }); });
{ double y_95085 = 61.6;
for (; (y_95085 < 75.0); (void)(y_95085 = (y_95085 + 1.7))) {
(void)({ const Value t226385 = P15_95080; ({ const Value t226386[] = {glue({TX(12651), Value(y_95085), TX(13041)}), Value(0.18), TX(242), Value(0.35)}; invoke(t226385, NM(570), SITE(143007), t226386, uint32_t(4)); }); });
} }
(void)({ const Value t226387 = P15_95080; ({ const Value t226388[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t226387, NM(631), SITE(143008), t226388, uint32_t(4)); }); });
for (Walk t226389(listed({Value(51.4), Value(53.4), Value(55.4)})); t226389.next();) { Value y_95086 = t226389.now();
(void)({ const Value t226390 = P15_95080; ({ const Value t226391[] = {({ const Value t226392[] = {glue({TX(9606), y_95086, TX(13042), y_95086})}; call(G.arch2_4182, undefined, t226392, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t226390, NM(204), SITE(143009), t226391, uint32_t(4)); }); });
}
(void)({ const Value t226393 = P15_95080; ({ const Value t226394[] = {({ const Value t226395[] = {TX(13043)}; call(G.half2_4181, undefined, t226395, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t226393, NM(266), SITE(143010), t226394, uint32_t(4)); }); });
Value R5_95083 = ({ const Value t226396[] = {TX(13044)}; call(G.half2_4181, undefined, t226396, uint32_t(1)); });
(void)({ const Value t226397 = P15_95080; ({ const Value t226398[] = {R5_95083, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226397, NM(202), SITE(143011), t226398, uint32_t(2)); }); });
(void)({ const Value t226399 = P15_95080; ({ const Value t226400[] = {R5_95083, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t226399, NM(266), SITE(143012), t226400, uint32_t(4)); }); });
(void)({ const Value t226401 = P15_95080; ({ const Value t226402[] = {({ const Value t226403[] = {TX(13045)}; call(G.half2_4181, undefined, t226403, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.55)})})}; invoke(t226401, NM(266), SITE(143013), t226402, uint32_t(4)); }); });
(void)({ const Value t226404 = P15_95080; ({ const Value t226405[] = {({ const Value t226406[] = {TX(13046)}; call(G.half2_4181, undefined, t226406, uint32_t(1)); }), TX(242)}; invoke(t226404, NM(202), SITE(143014), t226405, uint32_t(2)); }); });
(void)({ const Value t226407 = P15_95080; ({ const Value t226408[] = {({ const Value t226409[] = {TX(13047)}; call(G.half2_4181, undefined, t226409, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t226407, NM(266), SITE(143015), t226408, uint32_t(4)); }); });
(void)({ const Value t226410 = P15_95080; ({ const Value t226411[] = {({ const Value t226412[] = {TX(13048)}; call(G.run4_4184, undefined, t226412, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t226410, NM(570), SITE(143016), t226411, uint32_t(4)); }); });
(void)({ const Value t226413 = P15_95080; ({ const Value t226414[] = {({ const Value t226415[] = {TX(13049)}; call(G.shut_4183, undefined, t226415, uint32_t(1)); }), TX(242)}; invoke(t226413, NM(202), SITE(143017), t226414, uint32_t(2)); }); });
(void)({ const Value t226416 = P15_95080; ({ const Value t226417[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t226416, NM(898), SITE(143018), t226417, uint32_t(5)); }); });
(void)({ const Value t226418 = P15_95080; ({ const Value t226419[] = {({ const Value t226420[] = {TX(13050)}; call(G.run4_4184, undefined, t226420, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t226418, NM(570), SITE(143019), t226419, uint32_t(4)); }); });
return undefined;
}
// bonnet 135084
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95138 = c[0]; 
Value d_95139 = ({ const Value t226883[] = {TX(13130)}; call(G.shut_4183, undefined, t226883, uint32_t(1)); });
(void)({ const Value t226884 = P15_95138; ({ const Value t226885[] = {d_95139}; invoke(t226884, NM(202), SITE(143173), t226885, uint32_t(1)); }); });
(void)({ const Value t226886 = P15_95138; ({ const Value t226887[] = {d_95139, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226886, NM(266), SITE(143174), t226887, uint32_t(4)); }); });
(void)({ const Value t226888 = P15_95138; ({ const Value t226889[] = {({ const Value t226890[] = {TX(13131)}; call(G.run4_4184, undefined, t226890, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226888, NM(204), SITE(143175), t226889, uint32_t(4)); }); });
(void)({ const Value t226891 = P15_95138; ({ const Value t226892[] = {({ const Value t226893[] = {TX(13132)}; call(G.run4_4184, undefined, t226893, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226891, NM(204), SITE(143176), t226892, uint32_t(4)); }); });
for (Walk t226894(listed({Value(6.0), Value(42.0)})); t226894.next();) { Value x_95140 = t226894.now();
{
(void)({ const Value t226895 = P15_95138; ({ const Value t226896[] = {({ const Value t226897[] = {glue({Value((num(x_95140) - 4.0)), TX(13133), add(x_95140, Value(4.0)), TX(13133), add(x_95140, Value(1.0)), TX(13134), x_95140, TX(13135), Value((num(x_95140) - 1.0)), TX(13136)})}; call(G.shut_4183, undefined, t226897, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226895, NM(202), SITE(143177), t226896, uint32_t(3)); }); });
}
}
return undefined;
}
// flick2 135533
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95250 = c[0]; Value x_95251 = c[1]; Value y_95252 = c[2]; 
(void)({ const Value t227781 = P15_95250; ({ const Value t227782[] = {({ const Value t227783[] = {x_95251, y_95252, Value(1.3)}; call(G.ov3_4185, undefined, t227783, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227781, NM(202), SITE(143471), t227782, uint32_t(2)); }); });
(void)({ const Value t227784 = P15_95250; ({ const Value t227785[] = {({ const Value t227786[] = {x_95251, y_95252, Value(0.8)}; call(G.ov3_4185, undefined, t227786, uint32_t(3)); }), TX(242)}; invoke(t227784, NM(202), SITE(143472), t227785, uint32_t(2)); }); });
(void)({ const Value t227787 = P15_95250; ({ const Value t227788[] = {glue({TX(260), x_95251, TX(1), y_95252, TX(13276)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t227787, NM(204), SITE(143473), t227788, uint32_t(4)); }); });
return undefined;
}
// draw 136288
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95562 = c[0]; Value L3_95563 = c[1]; Value X_95564 = c[2]; 
const Value t229175 = listOf(({ const Value t229174[] = {P15_95562, L3_95563, X_95564, made(SHAPE(2154), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4355, undefined, t229174, uint32_t(4)); })); Value x_95565 = element(t229175, 0.0); Value y_95566 = element(t229175, 1.0);
(void)({ const Value t229176[] = {P15_95562, ({ const Value t229177[] = {Value((num(x_95565) * 0.44)), Value(0.0), Value((num(x_95565) * 0.3)), Value((num(y_95566) - 4.0)), Value(4.0)}; call(G.between4_4366, undefined, t229177, uint32_t(5)); }), Value(0.0), y_95566, Value(0.1)}; call(G.raise_4358, undefined, t229176, uint32_t(5)); });
(void)({ const Value t229178[] = {P15_95562, ({ const Value t229179[] = {Value((num(x_95565) * 0.44)), Value(0.0), Value((num(x_95565) * 0.3)), Value((num(y_95566) - 4.0)), Value(4.0)}; call(G.two7_4364, undefined, t229179, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4357, undefined, t229178, uint32_t(4)); });
(void)({ const Value t229180[] = {P15_95562, Value((num(x_95565) * 0.6)), Value((num(x_95565) * 0.52)), Value((num(y_95566) * 0.26)), Value((num(y_95566) * 0.92)), Value((-2.4)), Value((num(x_95565) * 0.24)), made(SHAPE(2155), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4353, undefined, t229180, uint32_t(8)); });
(void)({ const Value t229181[] = {P15_95562, Value((num(x_95565) * 1.16)), Value((num(x_95565) * 1.2)), Value(0.0), add(L3_95563, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229181, uint32_t(8)); });
(void)({ const Value t229182[] = {P15_95562, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2156), {Value(0.3)})}; call(G.hole3_4359, undefined, t229182, uint32_t(3)); });
return undefined;
}
// draw 136508
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95708 = c[0]; Value L3_95709 = c[1]; Value X_95710 = c[2]; 
const Value t229508 = listOf(({ const Value t229507[] = {P15_95708, L3_95709, X_95710, made(SHAPE(2154), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229507, uint32_t(4)); })); Value x_95711 = element(t229508, 0.0); Value y_95712 = element(t229508, 1.0);
(void)({ const Value t229509[] = {P15_95708, ({ const Value t229510[] = {Value((num(x_95711) * 0.84)), Value(0.0), Value((num(x_95711) * 0.36)), Value((num(y_95712) - 2.0))}; call(G.between4_4366, undefined, t229510, uint32_t(4)); }), Value(0.0), y_95712, Value(0.08)}; call(G.raise_4358, undefined, t229509, uint32_t(5)); });
(void)({ const Value t229511[] = {P15_95708, ({ const Value t229512[] = {Value((num(x_95711) * 0.84)), Value(0.0), Value((num(x_95711) * 0.36)), Value((num(y_95712) - 2.0))}; call(G.two7_4364, undefined, t229512, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229511, uint32_t(3)); });
for (Walk t229513(listed({Value((-1.0)), Value(1.0)})); t229513.next();) { Value s2_95713 = t229513.now();
(void)({ const Value t229514[] = {P15_95708, listed({listed({Value(((num(s2_95713) * num(x_95711)) * 0.05)), Value((num(L3_95709) * 0.42))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.46)), Value((num(L3_95709) * 0.36))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.4)), Value((num(L3_95709) * 0.56))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.05)), Value((num(L3_95709) * 0.6))})}), made(SHAPE(2172), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4359, undefined, t229514, uint32_t(3)); });
}
(void)({ const Value t229515[] = {P15_95708, listed({listed({Value((num(x_95711) * 0.6)), Value((num(L3_95709) * 0.5))}), listed({Value((num(x_95711) * 0.8)), Value((num(L3_95709) * 0.42))}), listed({Value((num(x_95711) * 0.76)), Value((num(L3_95709) * 0.56))})}), made(SHAPE(2173), {Value(1.0), Value(0.3)})}; call(G.hole3_4359, undefined, t229515, uint32_t(3)); });
return undefined;
}
// function 136873
Value w16254(const Call& c) { (void)c;   const Value z0_95997 = c.fn->held_()[0]; const Value z1_95998 = c.fn->held_()[1]; const double n3_95999 = num(c.fn->held_()[2]);  Value __96001 = c[0]; Value i_96002 = c[1]; 
return add(z0_95997, Value((((num(z1_95998) - num(z0_95997)) * num(i_96002)) / n3_95999)));
}
// constructor 137051
Value w16279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_96108 = c[0]; 
(void)({ const Value t230224 = say6_96108; set(self, NM(1108), t230224, SITE(144260)); t230224; });
(void)({ const Value t230225 = null; set(self, NM(266), t230225, SITE(144261)); t230225; });
(void)({ const Value t230226 = Value(array()); set(self, NM(3348), t230226, SITE(144262)); t230226; });
return self;
}
// step 137415
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230632 = c[0]; if (t230632.undef()) t230632 = Value(1200000.0); Value most2_96225 = t230632; Value t230633 = c[1]; if (t230633.undef()) t230633 = Value(6.0); Value made4_96226 = t230633; Value t230634 = c[2]; if (t230634.undef()) t230634 = Value(5.0); Value long4_96227 = t230634; 
Value gl_96228 = get(self, NM(339), SITE(144760));
if (truthy(get(self, NM(265), SITE(144761)))) {
(void)({ const Value t230637 = ({ const Value t230635 = get(self, NM(265), SITE(144762)); ({ const Value t230636[] = {made4_96226, Value(2.0)}; invoke(t230635, NM(424), SITE(144763), t230636, uint32_t(2)); }); }); set(self, NM(1652), t230637, SITE(144764)); t230637; });
}
Value n3_96229 = Value(0.0); double i_96230 = 0.0; Value up6_96231 = Value(0.0);
Value t0_96232 = ({ const Value t230638 = global(NM(576), SITE(144765)); invoke(t230638, NM(577), SITE(144766), nullptr, uint32_t(0)); });
if (((less(most2_96225, Value(2000000.0), 0) && ((num(t0_96232) - num(({ const Value t230639 = get(self, NM(1255), SITE(144767)); truthy(t230639) ? t230639 : t0_96232; }))) > 22.0)) && less(lengthOf(get(self, NM(726), SITE(144768)), SITE(144769)), Value(240.0), 0))) {
(void)(most2_96225 = Value(Jmin(num(most2_96225), 400000.0)));
}
(void)({ const Value t230640 = t0_96232; set(self, NM(1255), t230640, SITE(144770)); t230640; });
{ for (; (({ double t230642 = i_96230; less(Value(t230642), lengthOf(get(self, NM(726), SITE(144771)), SITE(144772)), 0); }) && (({ Value t230643 = n3_96229; less(t230643, most2_96225, 0); }) && less(Value((num(({ const Value t230644 = global(NM(576), SITE(144773)); invoke(t230644, NM(577), SITE(144774), nullptr, uint32_t(0)); })) - num(t0_96232))), long4_96227, 0))); (i_96230 = (i_96230 + 1.0))) {
{
Value b_96233 = ({ const Value t230648 = ({ const Value t230645 = self; ({ const Value t230646[] = {({ Value t230647 = get(self, NM(726), SITE(144775)); element(t230647, i_96230); })}; invoke(t230645, NM(764), SITE(144776), t230646, uint32_t(1)); }); }); truthy(t230648) ? t230648 : Value(0.0); });
(void)(n3_96229 = add(n3_96229, b_96233));
if (truthy(get(({ Value t230649 = get(self, NM(726), SITE(144777)); element(t230649, i_96230); }), NM(664), SITE(144778)))) {
(void)(up6_96231 = add(up6_96231, b_96233));
}
}
} }
if (truthy(i_96230)) {
(void)({ const Value t230650 = get(self, NM(726), SITE(144779)); ({ const Value t230651[] = {Value(0.0), Value(i_96230)}; invoke(t230650, NM(344), SITE(144780), t230651, uint32_t(2)); }); });
}
while (truthy(({ const Value t230652 = lengthOf(get(self, NM(1678), SITE(144781)), SITE(144782)); !truthy(t230652) ? t230652 : Value((((num(t0_96232) - num(element(element(get(self, NM(1678), SITE(144783)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1678), SITE(144784)), SITE(144785)), Value(400.0), 1))); }))) {
{
const Value t230654 = listOf(({ const Value t230653 = get(self, NM(1678), SITE(144786)); invoke(t230653, NM(272), SITE(144787), nullptr, uint32_t(0)); })); Value w_96234 = element(t230654, 1.0); Value q2_96235 = element(t230654, 2.0);
if (equal(w_96234, TX(4807))) { (void)({ const Value t230655 = gl_96228; ({ const Value t230656[] = {q2_96235}; invoke(t230655, NM(499), SITE(144788), t230656, uint32_t(1)); }); });
 } else { (void)({ const Value t230657 = gl_96228; ({ const Value t230658[] = {q2_96235}; invoke(t230657, NM(1070), SITE(144789), t230658, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t230660 = ({ Value t230659 = n3_96229; less(t230659, up6_96231, 1); }); !t230660 ? Value(t230660) : get(self, NM(164), SITE(144790)); }))) {
(void)({ const Value t230661 = get(self, NM(164), SITE(144791)); ({ const Value t230662[] = {made(SHAPE(2198), {Value(({ Value t230663 = n3_96229; (num(t230663) - num(up6_96231)); }))})}; invoke(t230661, NM(2655), SITE(144792), t230662, uint32_t(1)); }); });
}
if (truthy(({ const Value t230664 = up6_96231; !truthy(t230664) ? t230664 : get(self, NM(664), SITE(144793)); }))) {
(void)({ const Value t230665 = get(self, NM(664), SITE(144794)); ({ const Value t230666[] = {made(SHAPE(2198), {up6_96231})}; invoke(t230665, NM(2655), SITE(144795), t230666, uint32_t(1)); }); });
}
return n3_96229;
}
// M42 138795
Value w16437(const Call& c) { (void)c;      
return ({ const Value t232356[] = {Value(16.0)}; construct(global(NM(540), SITE(146183)), t232356, uint32_t(1)); });
}
// black 139044
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_97062 = c[0]; Value over23_97063 = c[1]; Value v_97064 = c[2]; Value heat_97065 = c[3]; Value tar5_97066 = c[4]; 
double l_97067 = (less(v_97064, Value(1.2), 1) ? ({ double t232696 = Jpow(num(({ const Value t232694[] = {Value(((num(lock2_97062) - 0.3) / 0.6))}; call(G.clamp14_4468, undefined, t232694, uint32_t(1)); })), 1.7); (t232696 * (0.6 + (0.4 * num(({ const Value t232695[] = {Value((num(v_97064) / 22.0))}; call(G.clamp14_4468, undefined, t232695, uint32_t(1)); }))))); }) : 0.0); Value w_97068 = (less(over23_97063, Value(1.2), 1) ? ({ const Value t232697[] = {Value((0.28 + ((0.75 * num(({ const Value t232698[] = {Value((num(over23_97063) / 14.0))}; call(G.clamp14_4468, undefined, t232698, uint32_t(1)); }))) * num(heat_97065))))}; call(G.clamp14_4468, undefined, t232697, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_97067, num(w_97068)) * num(tar5_97066)));
}
// rolls 139414
Value w16471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_97148 = c[0]; 
if (({ Value t233134 = get(o_97148, NM(709), SITE(146859)); !equal(t233134, get(self, NM(154), SITE(146860))); })) {
{
double u_97149 = (less(get(o_97148, NM(145), SITE(146861)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t233141 = ((less(get(self, NM(2481), SITE(146867)), Value(0.0), 1) && (std::fabs(({ Value t233140 = get(o_97148, NM(78), SITE(146868)); (num(t233140) - num(({ const Value t233139 = get(o_97148, NM(129), SITE(146869)); !t233139.none() ? t233139 : get(o_97148, NM(78), SITE(146870)); }))); })) < 3.0)) ? Value(({ double t233137 = (({ Value t233136 = get(o_97148, NM(78), SITE(146862)); (num(t233136) - num(({ const Value t233135 = get(o_97148, NM(129), SITE(146863)); !t233135.none() ? t233135 : get(o_97148, NM(78), SITE(146864)); }))); }) * u_97149); (t233137 / num(get(self, NM(2481), SITE(146865)))); })) : ({ const Value t233138 = get(o_97148, NM(1112), SITE(146866)); truthy(t233138) ? t233138 : Value(0.0); })); set(o_97148, NM(1112), t233141, SITE(146871)); t233141; });
(void)({ const Value t233142 = get(o_97148, NM(78), SITE(146872)); set(o_97148, NM(129), t233142, SITE(146873)); t233142; });
(void)({ const Value t233143 = get(self, NM(154), SITE(146874)); set(o_97148, NM(709), t233143, SITE(146875)); t233143; });
}
}
return undefined;
}
// beam 139513
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_97219 = c[0]; Value A3_97220 = c[1]; Value K_97221 = c[2]; Value L3_97222 = c[3]; 
return (truthy(({ const Value t233259 = ({ const Value t233258[] = {o_97219}; call(G.unlit_4506, undefined, t233258, uint32_t(1)); }); truthy(t233259) ? t233259 : Value((less(get(o_97219, NM(153), SITE(147000)), Value(2.0), 1) && !truthy(get(o_97219, NM(1070), SITE(147001))))); })) ? Value(0.0) : ({ const Value t233256[] = {L3_97222, ({ const Value t233257[] = {get(get(A3_97220, NM(4), SITE(146996)), NM(137), SITE(146997)), Value(991.0), Value(double(i32(num(get(o_97219, NM(50), SITE(146998)))) | i32(0.0)))}; call(G.hash_260, undefined, t233257, uint32_t(3)); }), get(K_97221, NM(1243), SITE(146999))}; call(G.driver2_1936, undefined, t233256, uint32_t(3)); }));
}
// mod3 139595
Value w16493(const Call& c) { (void)c;     Value a2_97291 = c[0]; Value b_97292 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_97291), num(b_97292))), b_97292)), num(b_97292)));
}
// O2 140470
Value f16564(Value q2_97736, Value ex_97676, Value ey_97677, Value ez_97678) { 
return listed({Value((num(get(q2_97736, NM(7), SITE(148437))) - num(ex_97676))), Value((num(get(q2_97736, NM(8), SITE(148438))) - num(ey_97677))), Value((num(get(q2_97736, NM(139), SITE(148439))) - num(ez_97678)))});
}
Value w16564(const Call& c) { (void)c; const Value ex_97676 = c.fn->held_()[0]; const Value ey_97677 = c.fn->held_()[1]; const Value ez_97678 = c.fn->held_()[2]; return Value(f16564(c[0], ex_97676, ey_97677, ez_97678)); }
// function 141091
Value w16631(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_98065 = c.fn->held_()[0]; const double go4_98080 = num(c.fn->held_()[1]);  const Value t235697 = listOf(c[0]); Value q2_98093 = element(t235697, 1.0); Value lit7_98094 = element(t235697, 2.0); Value i_98095 = c[1]; 
(void)({ Value t235707 = get(q2_98093, NM(143), SITE(149185)); ({ const Value t235706 = ({ Value t235705 = ({ const Value t235698 = get(get(q2_98093, NM(143), SITE(149177)), NM(3406), SITE(149178)); !t235698.none() ? t235698 : (truthy(get(st4_98065, NM(553), SITE(149179))) ? lit7_98094 : Value(0.0)); }); add(t235705, Value(({ double t235704 = ({ double t235703 = (less(i_98095, Value(3.0), 0) ? ({ double t235701 = (num(lit7_98094) * (1.0 - num(({ const Value t235699[] = {get(q2_98093, NM(248), SITE(149180)), Value(150.0), Value(250.0)}; call(G.ease_259, undefined, t235699, uint32_t(3)); })))); (t235701 * (1.0 - num(({ const Value t235700[] = {Value((-num(get(q2_98093, NM(248), SITE(149181))))), Value(30.0), Value(95.0)}; call(G.ease_259, undefined, t235700, uint32_t(3)); })))); }) : 0.0); (t235703 - num(({ const Value t235702 = get(get(q2_98093, NM(143), SITE(149182)), NM(3406), SITE(149183)); !t235702.none() ? t235702 : Value(0.0); }))); }); (t235704 * (truthy(get(st4_98065, NM(553), SITE(149184))) ? 1.0 : go4_98080)); }))); }); set(t235707, NM(3406), t235706, SITE(149186)); t235706; }); });
return undefined;
}
// function 141320
Value w16665(const Call& c) { (void)c;     const Value t236042 = listOf(c[0]); Value b_98310 = element(t236042, 0.0); Value h4_98311 = element(t236042, 1.0); Value i_98312 = c[1]; 
return listed({b_98310, h4_98311, Value(false), i_98312});
}
// ln 141367
Value w16683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98390 = c[0]; 
return ({ const Value t236215[] = {({ const Value t236216 = a2_98390; ({ const Value t236217[] = {Value(function(w16684, "", 1, {self}, 2))}; invoke(t236216, NM(16), SITE(149433), t236217, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4568, undefined, t236215, uint32_t(2)); });
}
// function 141367
Value w16684(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_98391 = c[0]; 
return listed({Value(({ Value t236218 = element(p_98391, 0.0); (num(t236218) * num(get(self, NM(78), SITE(149434)))); })), element(p_98391, 1.0)});
}
// function 141974
Value w16722(const Call& c) { (void)c;   const Value r_98551 = c.fn->held_()[0];  Value q2_98554 = c[0]; Value i_98555 = c[1]; 
return listed({({ Value t236969 = element(r_98551, 0.0); add(t236969, Value((3.2 * std::cos((num(i_98555) * 0.628))))); }), ({ Value t236970 = element(r_98551, 1.0); add(t236970, Value((3.2 * std::sin((num(i_98555) * 0.628))))); })});
}
// function 143305
Value w16823(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_98923 = num(c.fn->held_()[2]);  Value X_98940 = c[0]; 
return listed({add(cx_98922, Value((num(X_98940) * num(get(q2_98886->v, NM(164), SITE(151044)))))), Value(cy_98923), Value((10.0 * num(get(q2_98886->v, NM(164), SITE(151045)))))});
}
// constructor 143374
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238816 = ({ const Value t238815[] = {Value((G.N6_4616 * 6.0))}; construct(global(NM(540), SITE(151068)), t238815, uint32_t(1)); }); set(self, NM(1006), t238816, SITE(151069)); t238816; });
(void)({ const double t238817 = 0.0; set(self, NM(146), Value(t238817), SITE(151070)); t238817; });
(void)({ const double t238818 = 0.0; set(self, NM(2785), Value(t238818), SITE(151071)); t238818; });
(void)({ const double t238819 = 0.0; set(self, NM(54), Value(t238819), SITE(151072)); t238819; });
(void)({ const double t238820 = 0.0; set(self, NM(1062), Value(t238820), SITE(151073)); t238820; });
(void)({ const double t238821 = 0.0; set(self, NM(487), Value(t238821), SITE(151074)); t238821; });
(void)({ const double t238822 = 0.0; set(self, NM(520), Value(t238822), SITE(151075)); t238822; });
return self;
}
// Wreck 143675
Value w16850(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4730;
}
// noise3 143750
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value u_99067 = c[0]; Value s2_99068 = c[1]; 
double i_99069 = std::floor(num(u_99067)); double f3_99070 = (num(u_99067) - i_99069); Value a2_99071 = ({ const Value t239012[] = {add(Value((i_99069 * 7919.0)), s2_99068)}; call(G.grain_4635, undefined, t239012, uint32_t(1)); }); Value b_99072 = ({ const Value t239013[] = {add(Value(((i_99069 + 1.0) * 7919.0)), s2_99068)}; call(G.grain_4635, undefined, t239013, uint32_t(1)); });
return add(a2_99071, Value(((((num(b_99072) - num(a2_99071)) * f3_99070) * f3_99070) * (3.0 - (2.0 * f3_99070)))));
}
// function 143781
Value w16862(const Call& c) { (void)c;     Value q2_99083 = c[0]; 
return Value(({ Value t239067 = get(q2_99083, NM(1173), SITE(151239)); less(t239067, get(q2_99083, NM(1015), SITE(151240)), 3); }));
}
// function 145187
Value w16976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99614 = c.fn->held_()[0];  Value q2_99617 = c[0]; 
(void)({ Value t240571 = get(self, NM(644), SITE(152268)); ({ const double t240570 = 0.0; put(t240571, add(i_99614, Value(9.0)), Value(t240570)); t240570; }); });
(void)({ const Value t240572 = TX(343); set(q2_99617, NM(58), t240572, SITE(152269)); t240572; });
return undefined;
}
// climbs 146257
Value w17036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100178 = c[0]; 
return Value((!!truthy(get(a2_100178, NM(254), SITE(153817))) && equal(get(get(a2_100178, NM(254), SITE(153818)), NM(1062), SITE(153819)), TX(13852))));
}
// function 147346
Value w17108(const Call& c) { (void)c;   const Value now4_100762 = c.fn->held_()[0];  Value t_100763 = c[0]; 
return Value(((num(now4_100762) - num(t_100763)) < 60000.0));
}
// function 148348
Value w17200(const Call& c) { (void)c;     Value h4_101231 = c[0]; 
return element(h4_101231, 0.0);
}
// get 148391
Value w17213(const Call& c) { Globals& G = *now_; (void)c;     Value k_101248 = c[0]; Value d_101249 = c[1]; 
return ({ const Value t245383[] = {add(({ const Value t245384[] = {get(G.D8_4777, NM(577), SITE(156823))}; call(G.pre_4773, undefined, t245384, uint32_t(1)); }), k_101248), d_101249}; call(G.read4_4770, undefined, t245383, uint32_t(2)); });
}
// remove 148426
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101265 = c[0]; 
if (less(lengthOf(get(G.D8_4777, NM(75), SITE(156867)), SITE(156868)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t245436(({ const Value t245437[] = {id_101265}; call(G.keys3_4775, undefined, t245437, uint32_t(1)); })); t245436.next();) { Value k_101266 = t245436.now();
(void)({ const Value t245438 = global(NM(3648), SITE(156869)); ({ const Value t245439[] = {k_101266}; invoke(t245438, NM(3654), SITE(156870), t245439, uint32_t(1)); }); });
}
(void)({ Value t245443 = G.D8_4777; ({ const Value t245442 = ({ const Value t245440 = get(G.D8_4777, NM(75), SITE(156871)); ({ const Value t245441[] = {Value(function(w17226, "", 1, {id_101265}, 2))}; invoke(t245440, NM(53), SITE(156872), t245441, uint32_t(1)); }); }); set(t245443, NM(75), t245442, SITE(156873)); t245442; }); });
if (equal(get(G.D8_4777, NM(577), SITE(156874)), id_101265)) {
(void)({ Value t245445 = G.D8_4777; ({ const Value t245444 = get(element(get(G.D8_4777, NM(75), SITE(156875)), 0.0), NM(50), SITE(156876)); set(t245445, NM(577), t245444, SITE(156877)); t245444; }); });
}
return ({ const Value t245446 = self; invoke(t245446, NM(35), SITE(156878), nullptr, uint32_t(0)); });
}
// called 148469
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101277 = c[0]; 
return ({ const Value t245503 = ({ const Value t245502[] = {get(c2_101277, NM(141), SITE(156922))}; call(G.own7_4784, undefined, t245502, uint32_t(1)); }); truthy(t245503) ? t245503 : get(get(c2_101277, NM(1205), SITE(156923)), NM(65), SITE(156924)); });
}
// lim2 149124
Value w17300(const Call& c) { (void)c;     Value x_101469 = c[0]; Value t246079 = c[1]; if (t246079.undef()) t246079 = Value(0.0); Value a2_101470 = t246079; Value t246080 = c[2]; if (t246080.undef()) t246080 = Value(1.0); Value b_101471 = t246080; 
return (less(x_101469, a2_101470, 0) ? a2_101470 : (less(x_101469, b_101471, 1) ? b_101471 : x_101469));
}
// crashed 149518
Value w17330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101532 = c[0]; 
Value p_101533 = get(self, NM(2831), SITE(157953)); Value n3_101534 = get(self, NM(577), SITE(157954));
if (truthy(get(n3_101534, NM(1002), SITE(157955)))) {
return undefined;
}
(void)({ const Value t246525 = get(self, NM(153), SITE(157956)); set(n3_101534, NM(1002), t246525, SITE(157957)); t246525; });
(void)({ const double t246526 = 0.0; set(self, NM(3693), Value(t246526), SITE(157958)); t246526; });
(void)({ const double t246527 = 0.0; set(p_101533, NM(1587), Value(t246527), SITE(157959)); t246527; });
(void)({ const bool t246528 = true; set(n3_101534, NM(3720), Value(t246528), SITE(157960)); t246528; });
if (less(kmh_101532, Value(22.0), 0)) {
{
(void)({ const Value t246529 = self; ({ const Value t246530[] = {Value(2.0), Value(0.3)}; invoke(t246529, NM(2181), SITE(157961), t246530, uint32_t(2)); }); });
(void)({ const Value t246531 = self; ({ const Value t246532[] = {Value(2.0), listed({TX(14113), TX(14117)}), made(SHAPE(2340), {Value(0.4), Value(true)})}; invoke(t246531, NM(2841), SITE(157962), t246532, uint32_t(3)); }); });
(void)({ const Value t246533 = self; ({ const Value t246534[] = {Value(0.8), Value(2.0), TX(1056), made(SHAPE(2344), {Value(0.4), Value(1.8)})}; invoke(t246533, NM(3706), SITE(157963), t246534, uint32_t(4)); }); });
(void)({ const Value t246535 = self; ({ const Value t246536[] = {Value(0.2)}; invoke(t246535, NM(3451), SITE(157964), t246536, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t246537 = p_101533; const Value t246539 = get(t246537, NM(3696), SITE(157965)); const double t246540 = (num(t246539) + 1.0); set(t246537, NM(3696), Value(t246540), SITE(157966)); t246540; });
(void)({ const Value t246541 = self; ({ const Value t246542[] = {Value(3.0), Value(0.12)}; invoke(t246541, NM(2181), SITE(157967), t246542, uint32_t(2)); }); });
for (Walk t246543(({ const Value t246544 = get(self, NM(1102), SITE(157968)); truthy(t246544) ? t246544 : Value(array()); })); t246543.next();) { Value v_101535 = t246543.now();
if (({ Value t246545 = get(v_101535, NM(534), SITE(157969)); less(t246545, add(get(self, NM(153), SITE(157970)), Value(0.15)), 1); })) {
(void)({ const Value t246546 = self; ({ const Value t246547[] = {v_101535, Value(0.12)}; invoke(t246546, NM(1057), SITE(157971), t246547, uint32_t(2)); }); });
}
}
(void)({ const double t246548 = 0.0; set(get(self, NM(487), SITE(157972)), NM(3724), Value(t246548), SITE(157973)); t246548; });
(void)({ const Value t246549 = self; ({ const Value t246550[] = {Value(3.0), listed({TX(1318), TX(1318), TX(14113)}), made(SHAPE(2346), {Value(1.0), Value((less(kmh_101532, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t246549, NM(2841), SITE(157974), t246550, uint32_t(3)); }); });
if (less(get(self, NM(3688), SITE(157975)), Value(0.2), 1)) {
{
(void)({ const Value t246551 = self; ({ const Value t246552[] = {Value(3.0), TX(14120), made(SHAPE(2347), {add(Value(1.3), ({ const Value t246553 = self; invoke(t246553, NM(1305), SITE(157976), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t246551, NM(1037), SITE(157977), t246552, uint32_t(3)); }); });
(void)({ const Value t246554 = self; ({ const Value t246555[] = {Value(0.8), Value(3.0), TX(14122), made(SHAPE(2341), {Value((4.2 + (2.0 * num(({ const Value t246556 = self; invoke(t246556, NM(1305), SITE(157978), nullptr, uint32_t(0)); })))))})}; invoke(t246554, NM(3706), SITE(157979), t246555, uint32_t(4)); }); });
}
}
(void)({ const double t246557 = 1.0; set(self, NM(2216), Value(t246557), SITE(157980)); t246557; });
(void)({ const bool t246558 = true; set(n3_101534, NM(1095), Value(t246558), SITE(157981)); t246558; });
(void)({ const double t246559 = 0.0; set(self, NM(3694), Value(t246559), SITE(157982)); t246559; });
(void)({ const double t246561 = (13.0 + (5.0 * num(({ const Value t246560 = self; invoke(t246560, NM(1305), SITE(157983), nullptr, uint32_t(0)); })))); set(self, NM(1482), Value(t246561), SITE(157984)); t246561; });
(void)({ const double t246562 = 0.0; set(self, NM(3692), Value(t246562), SITE(157985)); t246562; });
return undefined;
}
// stir 149722
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101586 = c[0]; 
(void)({ const Value t246842 = ({ const Value t246841[] = {add(get(self, NM(3692), SITE(158261)), x_101586)}; call(G.lim2_4822, undefined, t246841, uint32_t(1)); }); set(self, NM(3692), t246842, SITE(158262)); t246842; });
return undefined;
}
// function 150316
Value w17556(const Call& c) { Globals& G = *now_; (void)c;     Value e_101954 = c[0]; 
return Value(({ double t248710 = ({ double t248708 = ({ Value t248705 = ({ const Value t248702 = e_101954; ({ const Value t248703[] = {TX(3405)}; invoke(t248702, NM(54), SITE(159529), t248703, uint32_t(1)); }); }); (num(t248705) * num(({ Value t248704 = get(e_101954, NM(3773), SITE(159530)); add(t248704, get(e_101954, NM(293), SITE(159531))); }))); }); (t248708 * (equal(get(e_101954, NM(79), SITE(159533)), TX(146)) ? (0.4 * num(({ const Value t248706 = e_101954; ({ const Value t248707[] = {Value(95.0), Value(300.0)}; invoke(t248706, NM(422), SITE(159532), t248707, uint32_t(2)); }); }))) : 0.8)); }); (t248710 * num(({ const Value t248709[] = {e_101954, Value(5.8), Value(17.8)}; call(G.hours_4831, undefined, t248709, uint32_t(3)); }))); }));
}
// function 150394
Value w17623(const Call& c) { (void)c;     Value e_102024 = c[0]; 
return Value(1.0);
}
// function 150518
Value w17695(const Call& c) { (void)c;     Value e_102101 = c[0]; 
return Value((({ Value t249525 = ({ const Value t249521 = e_102101; ({ const Value t249522[] = {TX(8137), TX(1882)}; invoke(t249521, NM(54), SITE(159939), t249522, uint32_t(2)); }); }); (num(t249525) * num(({ const Value t249523 = e_102101; ({ const Value t249524[] = {Value((-1.0)), Value(4.0)}; invoke(t249523, NM(405), SITE(159940), t249524, uint32_t(2)); }); }))); }) * 1.4));
}
// load 151336
static Sleeper g17873(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_102533 = c[0]; Value t251385 = c[1]; if (t251385.undef()) t251385 = null; Value index_102534 = t251385; 
(void)(land2_102533 = ({ const Value t251386[] = {land2_102533}; call(G.landOf2_4869, undefined, t251386, uint32_t(1)); }));
if (({ Value t251387 = get(self, NM(79), SITE(161486)); !equal(t251387, land2_102533); })) {
{
(void)({ const Value t251388 = self; ({ const Value t251389[] = {Value(0.4)}; invoke(t251388, NM(3821), SITE(161487), t251389, uint32_t(1)); }); });
for (Walk t251390(({ Arr* t251391 = array(1); spread(t251391, get(self, NM(1396), SITE(161488))); Value{t251391}; })); t251390.next();) { Value v_102535 = t251390.now();
(void)({ const Value t251392 = self; ({ const Value t251393[] = {v_102535, Value(0.4)}; invoke(t251392, NM(1057), SITE(161489), t251393, uint32_t(2)); }); });
}
(void)({ const Value t251394 = Value(array()); set(self, NM(474), t251394, SITE(161490)); t251394; });
(void)({ const Value t251395 = get(self, NM(1431), SITE(161491)); invoke(t251395, NM(199), SITE(161492), nullptr, uint32_t(0)); });
(void)({ const Value t251396 = null; set(self, NM(3818), t251396, SITE(161493)); t251396; });
(void)({ const Value t251397 = get(self, NM(3035), SITE(161494)); invoke(t251397, NM(199), SITE(161495), nullptr, uint32_t(0)); });
(void)({ const Value t251398 = get(self, NM(3819), SITE(161496)); invoke(t251398, NM(199), SITE(161497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251399 = land2_102533; set(self, NM(79), t251399, SITE(161498)); t251399; });
if (truthy(get(self, NM(1958), SITE(161499)))) {
co_return undefined;
}
{ bool t251402 = false; Value t251401; try {
Value d_102536 = ({ const Value t251409 = index_102534; truthy(t251409) ? t251409 : (co_await Wait{({ const Value t251404 = self; Value t251403 = get(t251404, NM(2042), SITE(161500)); if (!truthy(t251403)) { t251403 = ({ const Value t251407 = ({ const Value t251405[] = {({ const Value t251406[] = {TX(14229), TX(13516)}; construct(global(NM(3354), SITE(161503)), t251406, uint32_t(2)); })}; call(global(NM(1244), SITE(161502)), undefined, t251405, uint32_t(1)); }); ({ const Value t251408[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t251407, NM(1255), SITE(161504), t251408, uint32_t(1)); }); }); set(t251404, NM(2042), t251403, SITE(161501)); } t251403; })}); });
(void)({ const Value t251410 = get(d_102536, NM(3687), SITE(161505)); set(self, NM(3687), t251410, SITE(161506)); t251410; });
(void)({ const Value t251411 = get(self, NM(3819), SITE(161507)); invoke(t251411, NM(199), SITE(161508), nullptr, uint32_t(0)); });
(void)({ const Value t251412 = get(d_102536, NM(2400), SITE(161509)); set(self, NM(3816), t251412, SITE(161510)); t251412; });
(void)({ const bool t251413 = true; set(self, NM(1958), Value(t251413), SITE(161511)); t251413; });
}
 catch (Thrown& t251400) { t251402 = true; t251401 = t251400.v; } if (t251402) { Value e_102538 = t251401;
(void)({ const Value t251414 = null; set(self, NM(2042), t251414, SITE(161512)); t251414; });
(void)({ const Value t251415 = global(NM(2352), SITE(161513)); ({ const Value t251416[] = {TX(14230), e_102538}; invoke(t251415, NM(32), SITE(161514), t251416, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// recall 151739
Value w17914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102700 = c[0]; 
(void)({ const Value t252066 = get(self, NM(3817), SITE(162109)); ({ const Value t252067[] = {k_102700}; invoke(t252066, NM(2), SITE(162110), t252067, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3817), SITE(162111)), SITE(162112)), Value(2.0), 1)) {
(void)({ const Value t252068 = get(self, NM(3817), SITE(162113)); invoke(t252068, NM(272), SITE(162114), nullptr, uint32_t(0)); });
}
return undefined;
}
// out10 152275
Value w17968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_102957 = c[0]; 
return ({ ({ const Value t252899 = g2_102957; ({ const Value t252900[] = {get(self, NM(2230), SITE(162922))}; invoke(t252899, NM(3745), SITE(162923), t252900, uint32_t(1)); }); }); (g2_102957); });
}
// function 152643
Value w18005(const Call& c) { (void)c;     Value r_103096 = c[0]; 
return (truthy(get(r_103096, NM(1251), SITE(163376))) ? ({ const Value t253354 = r_103096; invoke(t253354, NM(1252), SITE(163375), nullptr, uint32_t(0)); }) : Value(object()));
}
// to2 155297
double f18324(Value x_104610, Value goes2_104605) { Globals& G = *now_; 
return (truthy(goes2_104605) ? ({ Value t257488 = ({ const Value t257487[] = {x_104610}; call(G.slip_818, undefined, t257487, uint32_t(1)); }); (num(t257488) * num(get(G.STOP_813, NM(706), SITE(166879)))); }) : 0.0);
}
// ask 159013
Value w18677(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(152), TX(14751), TX(14752)}), listed({TX(14496), TX(14753), TX(14754)})})});
}
// log 159019
Value w18680(const Call& c) { (void)c;     Value x_105902 = c[0]; Value k_105903 = c[1]; 
return (equal(k_105903, TX(152)) ? TX(14764) : TX(14765));
}
// log 159046
Value w18688(const Call& c) { (void)c;     Value x_105910 = c[0]; Value k_105911 = c[1]; 
return glue({TX(14795), (equal(k_105911, TX(8130)) ? TX(14796) : TX(14797))});
}
// none 159413
Value w18802(const Call& c) { (void)c;     Value x_106013 = c[0]; Value D10_106014 = c[1]; 
(void)({ const Value t261512 = TX(3036); set(get(get(x_106013, NM(78), SITE(171209)), NM(2062), SITE(171210)), NM(76), t261512, SITE(171211)); t261512; });
(void)({ const Value t261513 = D10_106014; ({ const Value t261514[] = {get(x_106013, NM(78), SITE(171212))}; invoke(t261513, NM(2578), SITE(171213), t261514, uint32_t(1)); }); });
return TX(15250);
}
// none 159674
Value w18875(const Call& c) { (void)c;      
return TX(15549);
}
// lineId 159956
Value w18910(const Call& c) { (void)c;     Value scene3_106122 = c[0]; Value who3_106123 = c[1]; Value text2_106124 = c[2]; 
double h4_106125 = 7.0;
for (Walk t261611(add(who3_106123, text2_106124)); t261611.next();) { Value c2_106126 = t261611.now();
(void)(h4_106125 = double(u32(num(({ double t261614 = (h4_106125 * 31.0); add(Value(t261614), ({ const Value t261612 = c2_106126; ({ const Value t261613[] = {Value(0.0)}; invoke(t261612, NM(172), SITE(171429), t261613, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_106122, TX(2873), who3_106123, TX(2873), ({ const Value t261615 = Value(h4_106125); ({ const Value t261616[] = {Value(36.0)}; invoke(t261615, NM(1128), SITE(171430), t261616, uint32_t(1)); }); })});
}
// given 160076
Value w18928(const Call& c) { (void)c;      
return TX(2);
}
// clean 160836
Value w19077(const Call& c) { (void)c;     Value s2_106433 = c[0]; Value t262154 = c[1]; if (t262154.undef()) t262154 = Value(6.0); Value n3_106434 = t262154; 
return made(SHAPE(2549), {TX(3244), n3_106434, glue({n3_106434, TX(15589)}), Value(true)});
}
// title 160907
Value w19100(const Call& c) { (void)c;      
return TX(15604);
}
// jobShow 160972
Value w19170(const Call& c) { (void)c;     Value s2_106511 = c[0]; 
return ({ const Value t262281 = get(s2_106511, NM(585), SITE(171899)); truthy(t262281) ? t262281 : null; });
}
// free2 161038
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106515 = c[0]; 
(void)({ const Value t262285[] = {Value(((!truthy(get(s2_106515, NM(2113), SITE(171901))) && !truthy(get(s2_106515, NM(2072), SITE(171902)))) && !truthy(get(s2_106515, NM(511), SITE(171903))))), TX(15646)}; call(G.need2_5246, undefined, t262285, uint32_t(2)); });
return undefined;
}
// gear 161343
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106651 = c[0]; Value k_106652 = c[1]; Value id_106653 = c[2]; 
(void)({ const Value t262809[] = {s2_106651}; call(G.free2_5247, undefined, t262809, uint32_t(1)); });
Value g_106654 = element(G.GEAR_5175, k_106652);
(void)({ const Value t262810[] = {s2_106651, get(g_106654, NM(508), SITE(172287))}; call(G.cash_5249, undefined, t262810, uint32_t(2)); });
if (equal(get(g_106654, NM(696), SITE(172288)), TX(2952))) {
{
(void)({ const Value t262811[] = {Value(!truthy(element(get(s2_106651, NM(38), SITE(172289)), k_106652))), TX(15723)}; call(G.need2_5246, undefined, t262811, uint32_t(2)); });
if (truthy(get(g_106654, NM(2036), SITE(172290)))) {
(void)({ const Value t262812[] = {s2_106651, get(g_106654, NM(2036), SITE(172291))}; call(G.evening_5248, undefined, t262812, uint32_t(2)); });
}
(void)({ const bool t262813 = true; put(get(s2_106651, NM(38), SITE(172292)), k_106652, Value(t262813)); t262813; });
}
} else {
{
Value c2_106655 = ({ const Value t262814[] = {s2_106651, id_106653}; call(G.own8_5174, undefined, t262814, uint32_t(2)); });
(void)({ const Value t262815[] = {({ const Value t262816 = c2_106655; !truthy(t262816) ? t262816 : Value(!truthy(element(get(c2_106655, NM(2126), SITE(172293)), k_106652))); }), TX(15724)}; call(G.need2_5246, undefined, t262815, uint32_t(2)); });
(void)({ const double t262817 = 1.0; put(get(c2_106655, NM(2126), SITE(172294)), k_106652, Value(t262817)); t262817; });
}
}
(void)f5338(s2_106651, Value((-num(get(g_106654, NM(508), SITE(172295))))), TX(15725));
if (equal(k_106652, TX(3101))) {
(void)({ const Value t262818[] = {s2_106651, TX(15726), TX(2858)}; call(G.note_5136, undefined, t262818, uint32_t(3)); });
}
return undefined;
}
// function 161517
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106719 = c[0]; 
return Value((less(get(get(c3_106719, NM(1755), SITE(172620)), NM(12), SITE(172621)), Value(40.0), 1) && equal(get(({ Value t263291 = G.CARS4_5070; element(t263291, get(c3_106719, NM(141), SITE(172622))); }), NM(57), SITE(172623)), TX(2596))));
}
// function 161581
Value w19245(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106732 = c[0]; 
return ({ const Value t263297 = ({ const Value t263296 = ({ const Value t263295[] = {s2_106713, c3_106732}; call(G.fit2_5238, undefined, t263295, uint32_t(2)); }); !truthy(t263296) ? t263296 : Value(less(get(get(c3_106732, NM(1755), SITE(172628)), NM(12), SITE(172629)), Value(35.0), 1)); }); !truthy(t263297) ? t263297 : Value(less(get(c3_106732, NM(1999), SITE(172630)), Value(30.0), 1)); });
}
// weekSum 161853
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106818 = c[0]; 
Value n3_106819 = get(f5419(s2_106818), NM(2102), SITE(172827));
return ({ const Value t263511 = listed({listed({TX(3673), Value((num(n3_106819) * num(({ const Value t263508[] = {s2_106818}; call(G.shiftPay_5172, undefined, t263508, uint32_t(1)); }))))}), listed({TX(3095), Value((truthy(get(s2_106818, NM(2038), SITE(172831))) ? (-Jround(({ Value t263510 = get(get(s2_106818, NM(2038), SITE(172828)), NM(12), SITE(172829)); Jmin(num(t263510), num(({ const Value t263509[] = {get(s2_106818, NM(2038), SITE(172830))}; call(G.weekly_5261, undefined, t263509, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3638), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_106818, NM(1431), SITE(172832)), SITE(172833))) - 1.0))))})}); ({ const Value t263512[] = {Value(function(w19281, "", 1, {}, 2))}; invoke(t263511, NM(53), SITE(172834), t263512, uint32_t(1)); }); });
}
// tuneLimits 162197
Value w19312(const Call& c) { (void)c;     Value car3_106881 = c[0]; 
return made(SHAPE(2566), {listed({Value(0.8), Value((truthy(get(get(car3_106881, NM(715), SITE(172928)), NM(1994), SITE(172929))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t263633 = get(get(car3_106881, NM(715), SITE(172930)), NM(2129), SITE(172931)); !truthy(t263633) ? t263633 : Value(less(({ const Value t263632 = get(car3_106881, NM(832), SITE(172932)); truthy(t263632) ? t263632 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t263634 = get(car3_106881, NM(2002), SITE(172933)); truthy(t263634) ? t263634 : Value(1.0); }), ({ const Value t263635 = get(car3_106881, NM(2002), SITE(172934)); truthy(t263635) ? t263635 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// cond 162968
Value w19345(const Call& c) { (void)c;     Value v_106950 = c[0]; 
return (less(v_106950, Value(0.0), 2) ? TX(5001) : (less(v_106950, Value(15.0), 0) ? TX(15927) : (less(v_106950, Value(38.0), 0) ? TX(15928) : (less(v_106950, Value(60.0), 0) ? TX(15172) : (less(v_106950, Value(82.0), 0) ? TX(2858) : TX(4999))))));
}
// function 163123
Value w19444(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value x_107149 = c[0]; 
return Value(!truthy(element(get(c2_107101, NM(2126), SITE(174162)), x_107149)));
}
// function 164116
Value w19588(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107448 = c.fn->held_()[0]; const Value B13_107450 = c.fn->held_()[1]; const Value on13_107449 = c.fn->held_()[2];  Value m3_107451 = c[0]; Value n3_107452 = c[1]; 
return ({ const Value t265759 = get(c2_107448, NM(254), SITE(175282)); ({ const Value t265760[] = {({ const Value t265761 = c2_107448; ({ const Value t265762[] = {m3_107451}; invoke(t265761, NM(114), SITE(175283), t265762, uint32_t(1)); }); }), Value((num(B13_107450) - ({ double t265763 = (G.HIGH5_5350 - 0.34); (t265763 * num(get(get(c2_107448, NM(561), SITE(175284)), NM(164), SITE(175285)))); }))), Value(function(w19589, "", 1, {on13_107449, n3_107452}, 2))}; invoke(t265759, NM(54), SITE(175286), t265760, uint32_t(3)); }); });
}
// things17 165711
Value w19826(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108050 = c[0]; 
Value V5_108051 = get(shop2_108050, NM(561), SITE(176530)); Value P15_108052 = get(shop2_108050, NM(474), SITE(176531)); Value s2_108053 = ({ const Value t267242 = get(shop2_108050, NM(200), SITE(176532)); truthy(t267242) ? t267242 : Value(object()); }); Value l_108054 = listed({made(SHAPE(2659), {TX(16578), ({ const Value t267243 = V5_108051; ({ const Value t267244[] = {Value((num(get(P15_108052, NM(2276), SITE(176533))) - 0.36))}; invoke(t267243, NM(114), SITE(176534), t267244, uint32_t(1)); }); }), ({ Value t267245 = get(V5_108051, NM(8), SITE(176535)); add(t267245, Value((0.14 * num(get(V5_108051, NM(164), SITE(176536)))))); }), Value((0.74 * num(get(V5_108051, NM(164), SITE(176537))))), Value((0.4 * num(get(V5_108051, NM(164), SITE(176538)))))}), made(SHAPE(2659), {TX(1119), ({ const Value t267246 = V5_108051; ({ const Value t267247[] = {Value((num(get(P15_108052, NM(1720), SITE(176539))) - 0.8))}; invoke(t267246, NM(114), SITE(176540), t267247, uint32_t(1)); }); }), Value(({ Value t267249 = get(V5_108051, NM(119), SITE(176541)); (num(t267249) - ({ double t267248 = (G.HIGH6_5409 - 0.3); (t267248 * num(get(V5_108051, NM(164), SITE(176542)))); })); })), Value((1.6 * num(get(V5_108051, NM(164), SITE(176543))))), Value((0.4 * num(get(V5_108051, NM(164), SITE(176544)))))})});
(void)({ const Value t267250 = get(P15_108052, NM(288), SITE(176545)); ({ const Value t267251[] = {Value(function(w19827, "", 2, {l_108054, V5_108051}, 2))}; invoke(t267250, NM(21), SITE(176546), t267251, uint32_t(1)); }); });
if (truthy(({ const bool t267252 = equal(get(s2_108053, NM(2284), SITE(176547)), TX(1440)); !t267252 ? Value(t267252) : get(s2_108053, NM(826), SITE(176548)); }))) {
(void)({ const Value t267253 = l_108054; ({ const Value t267254[] = {made(SHAPE(2659), {TX(1243), ({ const Value t267255 = V5_108051; ({ const Value t267256[] = {Value((num(element(get(s2_108053, NM(826), SITE(176549)), 0.0)) - 0.28))}; invoke(t267255, NM(114), SITE(176550), t267256, uint32_t(1)); }); }), Value(({ Value t267259 = get(V5_108051, NM(8), SITE(176551)); (num(t267259) - ({ Value t267258 = add(({ Value t267257 = element(get(s2_108053, NM(826), SITE(176552)), 1.0); add(t267257, Value(G.DECK3_5413)); }), Value(0.3)); (num(t267258) * num(get(V5_108051, NM(164), SITE(176553)))); })); })), Value((0.56 * num(get(V5_108051, NM(164), SITE(176554))))), Value((0.34 * num(get(V5_108051, NM(164), SITE(176555)))))})}; invoke(t267253, NM(2), SITE(176556), t267254, uint32_t(1)); }); });
}
return l_108054;
}
// at 165965
Value w19875(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108162 = c.fn->held_()[0]; const Value P15_108161 = c.fn->held_()[1];  Value t_108164 = c[0]; 
return made(SHAPE(2670), {({ const Value t267535[] = {({ const Value t267536 = w_108162; ({ const Value t267537[] = {t_108164}; invoke(t267536, NM(54), SITE(176742), t267537, uint32_t(1)); }); }), t_108164}; call(G.rings2_5463, undefined, t267535, uint32_t(2)); }), (less(t_108164, Value(5.8), 0) ? listed({Value(function(w19876, "", 1, {P15_108161, t_108164}, 2))}) : Value(array()))});
}
// function 166442
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108220 = c.fn->held_()[0]; const Value P15_108222 = c.fn->held_()[1]; const double L3_108225 = num(c.fn->held_()[2]); const double u_108221 = num(c.fn->held_()[3]);  Value p_108228 = c[0]; 
return ({ const Value t267722 = p_108228; ({ const Value t267723[] = {({ Value t267724 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t267724, Jmod(std::floor((num(get(c2_108220, NM(153), SITE(176888))) / 27.0)), 5.0)); }), ({ const Value t267725[] = {Value((num(get(P15_108222, NM(12), SITE(176889))) - 2.6)), add(add(get(P15_108222, NM(12), SITE(176890)), Value(L3_108225)), Value(1.0)), Value(u_108221)}; call(G.mix23_5471, undefined, t267725, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1630), {Value(0.0), Value(1.0), Value((u_108221 * 60.0))})}; invoke(t267722, NM(1072), SITE(176891), t267723, uint32_t(5)); }); });
}
// function 167188
Value w20026(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108438 = c.fn->held_()[0];  Value p_108439 = c[0]; 
return ({ const Value t268372[] = {p_108439, Value(0.92), Value(0.72), get(c2_108438, NM(78), SITE(177333)), get(c2_108438, NM(153), SITE(177334))}; call(G.outside4_5523, undefined, t268372, uint32_t(5)); });
}
// function 167277
Value w20054(const Call& c) { (void)c;   const Value c2_108495 = c.fn->held_()[0];  Value p_108497 = c[0]; 
{ double n3_108500 = 1.0;
for (; (n3_108500 < 5.0); (n3_108500 = (n3_108500 + 1.0))) {
(void)({ const Value t268522 = p_108497; ({ const Value t268523[] = {listed({listed({Value(((-n3_108500) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_108500) * 0.055))})}), TX(16738), Value(0.003)}; invoke(t268522, NM(204), SITE(177498), t268523, uint32_t(3)); }); });
} }
double u_108498 = (0.5 + (0.5 * std::sin((num(get(c2_108495, NM(153), SITE(177499))) * 0.31)))); double y_108499 = ((-0.06) - (0.24 * u_108498));
(void)({ const Value t268524 = p_108497; ({ const Value t268525[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_108499)})}), TX(16739), Value(0.003)}; invoke(t268524, NM(204), SITE(177500), t268525, uint32_t(3)); }); });
(void)({ const Value t268526 = p_108497; ({ const Value t268527[] = {Value((-0.02)), Value(y_108499), Value(0.011), TX(16740), Value(0.0)}; invoke(t268526, NM(143), SITE(177501), t268527, uint32_t(5)); }); });
for (Walk t268528(listed({Value((-1.0)), Value(1.0)})); t268528.next();) { Value d_108501 = t268528.now();
{ double n3_108502 = 0.0;
for (; (n3_108502 < 3.0); (n3_108502 = (n3_108502 + 1.0))) {
(void)({ const Value t268530 = p_108497; ({ const Value t268531[] = {listed({listed({Value((-0.02)), Value(y_108499)}), listed({Value(((-0.02) + (num(d_108501) * 0.018))), Value(((y_108499 + 0.01) - (n3_108502 * 0.009)))})}), TX(16740), Value(0.003)}; invoke(t268530, NM(204), SITE(177502), t268531, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 167462
Value w20078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108567 = c.fn->held_()[0]; const Value t0_108569 = c.fn->held_()[1];  Value t_108570 = c[0]; 
return made(SHAPE(2673), {({ const Value t268727 = w_108567; ({ const Value t268728[] = {t_108570}; invoke(t268727, NM(54), SITE(177643), t268728, uint32_t(1)); }); }), made(SHAPE(2684), {({ const Value t268729[] = {t_108570, add(t0_108569, Value(0.2)), add(t0_108569, Value(3.5))}; call(G.on5_5496, undefined, t268729, uint32_t(3)); })})});
}
// half3 167670
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     Value p_108654 = c[0]; Value t268980 = c[1]; if (t268980.undef()) t268980 = Value(0.5); Value w_108655 = t268980; 
(void)({ const Value t268981 = p_108654; ({ const Value t268982[] = {glue({TX(260), Value(((-num(w_108655)) / 2.0)), TX(7359), Value(((-num(w_108655)) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(16762), Value((num(w_108655) * 0.52)), TX(462), Value((num(w_108655) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(231), Value((num(w_108655) / 2.0)), TX(6916)}), TX(4522), G.INK14_5542, Value(0.01)}; invoke(t268981, NM(248), SITE(177807), t268982, uint32_t(4)); }); });
(void)({ const Value t268983 = p_108654; ({ const Value t268984[] = {glue({TX(260), Value(((-num(w_108655)) / 2.0)), TX(7359), Value(((-num(w_108655)) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(16762), Value((num(w_108655) * 0.52))}), Value(0.0), TX(4142), Value(0.02)}; invoke(t268983, NM(248), SITE(177808), t268984, uint32_t(4)); }); });
for (Walk t268985(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t268985.next();) { const Value t268986 = listOf(t268985.now()); Value a2_108656 = element(t268986, 0.0); Value b_108657 = element(t268986, 1.0); Value r_108658 = element(t268986, 2.0);
(void)({ const Value t268987 = p_108654; ({ const Value t268988[] = {Value(((num(a2_108656) * num(w_108655)) * 2.0)), Value(((num(b_108657) * num(w_108655)) * 2.0)), r_108658, Value((num(r_108658) * 0.8)), TX(16763), Value(0.0)}; invoke(t268987, NM(247), SITE(177809), t268988, uint32_t(6)); }); });
}
return undefined;
}
// shed 168100
Value w20203(const Call& c) { Globals& G = *now_; (void)c;     Value d_108908 = c[0]; 
return made(SHAPE(2692), {TX(2842), listed({({ Obj* t269706 = object(6); copyInto(t269706, d_108908); t269706->put(NM(446), TX(4523)); t269706->put(NM(141), Value(19.0)); t269706->put(NM(2009), get(d_108908, NM(164), SITE(178219))); t269706->put(NM(133), Value((truthy(({ const Value t269707[] = {d_108908}; call(G.kin3_5547, undefined, t269707, uint32_t(1)); })) ? 17.0 : 19.6))); t269706->put(NM(1037), ({ Value t269708 = made(SHAPE(936), {G.shedV10_7462, G.shedTruck_7463, G.shedStar_7464, G.shedBlown_7465}); element(t269708, get(d_108908, NM(164), SITE(178220))); })); Value{t269706}; })})});
}
// about 169555
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value who3_109105 = c[0]; Value when2_109106 = c[1]; 
return ({ const Value t270002 = ({ const Value t270000 = G.LINES7_5621; ({ const Value t270001[] = {Value(function(w20281, "", 1, {who3_109105, when2_109106}, 2))}; invoke(t270000, NM(53), SITE(178408), t270001, uint32_t(1)); }); }); ({ const Value t270003[] = {Value(function(w20282, "", 1, {}, 2))}; invoke(t270002, NM(16), SITE(178409), t270003, uint32_t(1)); }); });
}
// function 169956
Value w20408(const Call& c) { (void)c;     Value c2_109431 = c[0]; 
return get(c2_109431, NM(1311), SITE(179040));
}
// db4 170286
Value w20443(const Call& c) { (void)c;     Value v_109526 = c[0]; 
return Value(Jpow(10.0, (num(v_109526) / 20.0)));
}
// fire4 170834
Value w20510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_109714 = c[0]; Value a2_109715 = c[1]; Value b_109716 = c[2]; 
for (Walk t271886(get(o_109714, NM(276), SITE(180104))); t271886.next();) { Value l_109717 = t271886.now();
if ((less(element(l_109717, 0.0), a2_109715, 1) && less(element(l_109717, 0.0), b_109716, 2))) {
(void)({ const Value t271887 = self; ({ const Value t271888[] = {element(l_109717, 1.0), element(l_109717, 2.0)}; invoke(t271887, NM(49), SITE(180105), t271888, uint32_t(2)); }); });
}
}
return undefined;
}
// line 170904
Value w20519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109735 = c[0]; Value id_109736 = c[1]; 
Value w_109737 = who3_109735; Value got_109738 = (truthy(element(G.BY_5622, id_109736)) ? id_109736 : ({ Value t271954 = ({ const Value t271953 = get(self, NM(2694), SITE(180155)); Value t271952 = get(t271953, NM(2117), SITE(180153)); if (!truthy(t271952)) { t271952 = Value(object()); set(t271953, NM(2117), t271952, SITE(180154)); } t271952; }); f6219(t271954, who3_109735, id_109736, get(get(self, NM(188), SITE(180156)), NM(146), SITE(180157)), undefined); }));
if (truthy(got_109738)) {
(void)({ const Value t271955 = self; ({ const Value t271956[] = {w_109737, got_109738}; invoke(t271955, NM(4064), SITE(180158), t271956, uint32_t(2)); }); });
}
return undefined;
}
// function 171152
Value w20570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109824 = c.fn->held_()[0];  Value p2_109889 = c[0]; 
return f5678(p2_109889, get(self, NM(153), SITE(180779)), s2_109824);
}
// function 173878
Value w20969(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_111324 = c.fn->held_()[0];  Value p2_111363 = c[0]; 
(void)({ const Value t276294 = ({ const Value t276293[] = {p2_111363, G.NAME2_5814, u_111324, TX(17369), Value(0.0026)}; call(G.inked_5812, undefined, t276293, uint32_t(5)); }); set(self, NM(269), t276294, SITE(183695)); t276294; });
return undefined;
}
// bar3 173890
Value f20974(double v0_111370, double v1_111371, double W9_111372, Value col_111373, Value x_111344, Value k_111325, Value x02_111345, Value x12_111347, Value y02_111346, Value y12_111348) { 
(void)({ const Value t276302 = col_111373; set(x_111344, NM(179), t276302, SITE(183698)); t276302; });
(void)({ const double t276303 = (W9_111372 * num(k_111325)); set(x_111344, NM(183), Value(t276303), SITE(183699)); t276303; });
(void)({ const Value t276304 = x_111344; invoke(t276304, NM(180), SITE(183700), nullptr, uint32_t(0)); });
(void)({ const Value t276305 = x_111344; ({ Arr* t276306 = array(1); spread(t276306, f20973(v0_111370, x02_111345, x12_111347, y02_111346, y12_111348)); const Value t276306r = invoke(t276305, NM(187), SITE(183701), t276306->a, uint32_t(t276306->n)); keep(t276306); t276306r; }); });
(void)({ const Value t276307 = x_111344; ({ Arr* t276308 = array(1); spread(t276308, f20973(v1_111371, x02_111345, x12_111347, y02_111346, y12_111348)); const Value t276308r = invoke(t276307, NM(186), SITE(183702), t276308->a, uint32_t(t276308->n)); keep(t276308); t276308r; }); });
(void)({ const Value t276309 = x_111344; invoke(t276309, NM(184), SITE(183703), nullptr, uint32_t(0)); });
return undefined;
}
// begin 174033
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111402 = c[0]; Value P15_111403 = c[1]; Value runs5_111404 = c[2]; 
(void)({ const Value t276363 = d_111402; set(self, NM(248), t276363, SITE(183741)); t276363; });
(void)({ const Value t276364 = P15_111403; set(self, NM(794), t276364, SITE(183742)); t276364; });
(void)({ const Value t276366 = (truthy(({ const Value t276365 = runs5_111404; !truthy(t276365) ? t276365 : Value(!truthy(get(self, NM(553), SITE(183744)))); })) ? Value(0.0) : get(P15_111403, NM(76), SITE(183743))); set(self, NM(153), t276366, SITE(183745)); t276366; });
(void)({ const double t276367 = 0.0; set(self, NM(3732), Value(t276367), SITE(183746)); t276367; });
(void)({ const Value t276368 = get(P15_111403, NM(2194), SITE(183747)); ({ const Value t276369[] = {Value(function(w20992, "", 2, {}, 2))}; invoke(t276368, NM(68), SITE(183748), t276369, uint32_t(1)); }); });
(void)({ const Value t276370 = null; set(self, NM(119), t276370, SITE(183749)); t276370; });
(void)({ const bool t276371 = true; set(self, NM(1313), Value(t276371), SITE(183750)); t276371; });
(void)({ const Value t276372 = self; invoke(t276372, NM(1888), SITE(183751), nullptr, uint32_t(0)); });
return undefined;
}
// reach 174145
Value w21004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111452 = c[0]; Value a2_111453 = c[1]; 
const Value t276495 = listOf(({ const Value t276494 = ({ Value t276493 = G.SLEEVE_5837; element(t276493, get(a2_111453, NM(696), SITE(183868))); }); truthy(t276494) ? t276494 : G.YOU_5838; })); Value cloth4_111454 = element(t276495, 0.0); Value cuff2_111455 = element(t276495, 1.0); Value skin3_111456 = (equal(get(a2_111453, NM(696), SITE(183869)), TX(3638)) ? TX(6863) : TX(4211)); bool oil3_111457 = equal(cloth4_111454, TX(17370));
if (equal(get(a2_111453, NM(530), SITE(183870)), TX(81))) {
(void)({ const Value t276496 = self; ({ const Value t276497[] = {p_111452, Value((num(get(a2_111453, NM(7), SITE(183871))) - 0.03)), Value((num(get(a2_111453, NM(8), SITE(183872))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t276496, NM(169), SITE(183873), t276497, uint32_t(5)); }); });
}
if (equal(get(a2_111453, NM(530), SITE(183874)), TX(2095))) {
(void)({ const Value t276498 = self; ({ const Value t276499[] = {p_111452, Value((num(get(a2_111453, NM(7), SITE(183875))) - 0.03)), Value((num(get(a2_111453, NM(8), SITE(183876))) - 0.06))}; invoke(t276498, NM(1082), SITE(183877), t276499, uint32_t(3)); }); });
}
if (equal(get(a2_111453, NM(530), SITE(183878)), TX(4689))) {
{
(void)({ const Value t276500 = p_111452; ({ const Value t276501[] = {Value((num(get(a2_111453, NM(7), SITE(183879))) - 0.004)), Value((num(get(a2_111453, NM(8), SITE(183880))) - 0.008)), Value(0.0125), TX(4349)}; invoke(t276500, NM(143), SITE(183881), t276501, uint32_t(4)); }); });
(void)({ const Value t276502 = p_111452; ({ const Value t276503[] = {Value((num(get(a2_111453, NM(7), SITE(183882))) - 0.004)), Value((num(get(a2_111453, NM(8), SITE(183883))) - 0.008)), Value(0.0085), Value(0.0), TX(17381), Value(0.0014)}; invoke(t276502, NM(143), SITE(183884), t276503, uint32_t(6)); }); });
}
}
(void)({ const Value t276504 = p_111452; ({ const Value t276505[] = {get(a2_111453, NM(7), SITE(183885)), get(a2_111453, NM(8), SITE(183886)), Value(function(w21005, "", 1, {skin3_111456, Value(oil3_111457), cloth4_111454, cuff2_111455, a2_111453}, 2)), Value(0.3)}; invoke(t276504, NM(458), SITE(183887), t276505, uint32_t(4)); }); });
return undefined;
}
// put 174465
Value w21046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111589 = c[0]; 
(void)({ const Value t276938 = get(self, NM(113), SITE(184199)); ({ const Value t276939[] = {TX(51), get(d_111589, NM(39), SITE(184200))}; invoke(t276938, NM(81), SITE(184201), t276939, uint32_t(2)); }); });
if (({ Value t276943 = ({ Value t276941; t276941 = ({ const Value t276942 = get(self, NM(248), SITE(184202)); if (t276942.none()) goto L276940; get(t276942, NM(214), SITE(184203)); }); L276940: t276941; }); equal(t276943, get(d_111589, NM(214), SITE(184204))); })) {
{
(void)({ const Value t276944 = d_111589; set(self, NM(248), t276944, SITE(184205)); t276944; });
return undefined;
}
}
(void)({ const Value t276945 = self; ({ const Value t276946[] = {d_111589, ({ Value t276947 = lengthOf(get(d_111589, NM(2348), SITE(184206)), SITE(184207)); f6339(t276947, get(d_111589, NM(3235), SITE(184208))); }), Value(true)}; invoke(t276945, NM(1224), SITE(184209), t276946, uint32_t(3)); }); });
return undefined;
}
// function 175723
Value w21238(const Call& c) { (void)c;     Value p2_112279 = c[0]; 
return ({ const Value t278643 = p2_112279; ({ const Value t278644[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17648), Value(0.06)}; invoke(t278643, NM(204), SITE(184990), t278644, uint32_t(3)); }); });
}
// function 175815
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112325 = c[0]; 
return ({ const Value t278793[] = {p3_112325, Value(object())}; call(G.gearbox_1785, undefined, t278793, uint32_t(2)); });
}
// back 176728
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value p_112745 = c[0]; Value w_112746 = c[1]; Value h4_112747 = c[2]; Value q2_112748 = c[3]; 
(void)({ const Value t279768[] = {p_112745, Value((-0.1)), add(w_112746, Value(0.2)), add(h4_112747, Value(0.2)), TX(17828)}; call(G.block6_5890, undefined, t279768, uint32_t(5)); });
for (Walk t279769(listed({Value(1.2), Value(3.4), Value(5.6)})); t279769.next();) { Value a2_112749 = t279769.now();
(void)({ const Value t279770 = p_112745; ({ const Value t279771[] = {a2_112749, Value(2.5), Value(1.2), Value(0.8), TX(17829), G.INK22_5923, Value(0.02)}; invoke(t279770, NM(158), SITE(185547), t279771, uint32_t(7)); }); });
}
(void)({ const Value t279772 = p_112745; ({ const Value t279773[] = {Value((-0.1)), Value((-2.0)), add(w_112746, Value(0.2)), Value(2.72), ({ const Value t279774 = p_112745; ({ const Value t279775[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17830)}), listed({Value(1.0), TX(17831)})}; invoke(t279774, NM(266), SITE(185548), t279775, uint32_t(6)); }); }), Value(0.0)}; invoke(t279772, NM(158), SITE(185549), t279773, uint32_t(6)); }); });
for (Walk t279776(G.UNDERSHEETS_5956); t279776.next();) { const Value t279777 = listOf(t279776.now()); Value i_112750 = element(t279777, 0.0); Value a2_112751 = element(t279777, 1.0); Value y_112752 = element(t279777, 2.0); Value s2_112753 = element(t279777, 3.0); Value al_112754 = element(t279777, 4.0);
(void)({ const Value t279778 = p_112745; ({ const Value t279779[] = {al_112754, Value(function(w21375, "", 0, {p_112745, a2_112751, y_112752, q2_112748, i_112750, s2_112753}, 2))}; invoke(t279778, NM(1126), SITE(185550), t279779, uint32_t(2)); }); });
}
(void)({ const Value t279780 = p_112745; ({ const Value t279781[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17490)}; invoke(t279780, NM(158), SITE(185551), t279781, uint32_t(5)); }); });
{ double i_112756 = 0.0;
for (; (i_112756 < 6.0); (i_112756 = (i_112756 + 1.0))) {
(void)({ const Value t279783 = p_112745; ({ const Value t279784[] = {Value((6.6 + (i_112756 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4595), Value(0.0)}; invoke(t279783, NM(158), SITE(185552), t279784, uint32_t(6)); }); });
} }
return undefined;
}
// function 176851
Value w21394(const Call& c) { (void)c;   const Value size2_112804 = c.fn->held_()[0]; const Value c2_112805 = c.fn->held_()[1]; const Value s2_112801 = c.fn->held_()[2];  Value p2_112807 = c[0]; 
Value x_112808 = get(p2_112807, NM(7), SITE(185637));
(void)({ const Value t279925 = x_112808; invoke(t279925, NM(35), SITE(185638), nullptr, uint32_t(0)); });
(void)({ const Value t279926 = x_112808; ({ const Value t279927[] = {Value((num(size2_112804) / 20.0)), Value(((-num(size2_112804)) / 20.0))}; invoke(t279926, NM(176), SITE(185639), t279927, uint32_t(2)); }); });
(void)({ const Value t279928 = TX(17853); set(x_112808, NM(26), t279928, SITE(185640)); t279928; });
(void)({ const Value t279929 = c2_112805; set(x_112808, NM(27), t279929, SITE(185641)); t279929; });
(void)({ const Value t279930 = x_112808; ({ const Value t279931[] = {s2_112801, Value(0.0), Value(0.0)}; invoke(t279930, NM(33), SITE(185642), t279931, uint32_t(3)); }); });
(void)({ const Value t279932 = x_112808; invoke(t279932, NM(40), SITE(185643), nullptr, uint32_t(0)); });
return undefined;
}
// function 177234
Value w21462(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112951 = c[0]; 
(void)({ const Value t280488 = p2_112951; ({ const Value t280489[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t280488, NM(341), SITE(185871), t280489, uint32_t(4)); }); });
(void)({ const Value t280490 = p2_112951; ({ const Value t280491[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17970), G.INK22_5923, Value(0.05)}; invoke(t280490, NM(158), SITE(185872), t280491, uint32_t(7)); }); });
(void)({ const Value t280492 = p2_112951; ({ const Value t280493[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17970), G.INK22_5923, Value(0.04)}; invoke(t280492, NM(158), SITE(185873), t280493, uint32_t(7)); }); });
(void)({ const Value t280494 = p2_112951; ({ const Value t280495[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5669), Value(0.04)}; invoke(t280494, NM(285), SITE(185874), t280495, uint32_t(3)); }); });
for (Walk t280496(listed({Value((-0.52)), Value(0.32)})); t280496.next();) { Value x_112952 = t280496.now();
(void)({ const Value t280497 = p2_112951; ({ const Value t280498[] = {x_112952, Value(0.13), Value(0.13), TX(5275)}; invoke(t280497, NM(143), SITE(185875), t280498, uint32_t(4)); }); });
}
(void)({ const Value t280499 = p2_112951; ({ const Value t280500[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17701)}; invoke(t280499, NM(247), SITE(185876), t280500, uint32_t(5)); }); });
return undefined;
}
// back 177267
Value w21469(const Call& c) { Globals& G = *now_; (void)c;     Value p_112967 = c[0]; Value w_112968 = c[1]; Value h4_112969 = c[2]; 
(void)({ const Value t280534[] = {p_112967, w_112968, h4_112969, ({ Obj* t280535 = object(4); copyInto(t280535, G.NIGHTFIELD_5965); t280535->put(NM(2370), Value(4.4)); t280535->put(NM(2371), Value(0.5)); t280535->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t280535}; })}; call(G.strip3_5960, undefined, t280534, uint32_t(4)); });
(void)({ const Value t280536[] = {p_112967, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5941, undefined, t280536, uint32_t(4)); });
return undefined;
}
// live 177270
Value w21470(const Call& c) { Globals& G = *now_; (void)c;     Value p_112970 = c[0]; Value t_112971 = c[1]; Value q2_112972 = c[2]; 
(void)({ const Value t280537[] = {p_112970, Value(3.55), Value(1.0)}; call(G.bike_5964, undefined, t280537, uint32_t(3)); });
(void)({ const Value t280538 = q2_112972; ({ const Value t280539[] = {p_112970, t_112971, TX(3032), Value(1.95), made(SHAPE(2879), {Value(1.0), TX(69)})}; invoke(t280538, NM(2055), SITE(185889), t280539, uint32_t(5)); }); });
(void)({ const Value t280540[] = {p_112970, t_112971, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5945, undefined, t280540, uint32_t(5)); });
return undefined;
}
// back 177560
Value w21518(const Call& c) { Globals& G = *now_; (void)c;     Value p_113082 = c[0]; Value w_113083 = c[1]; Value h4_113084 = c[2]; 
(void)({ const Value t280900[] = {p_113082, w_113083, h4_113084, TX(18029), TX(18030)}; call(G.night10_5887, undefined, t280900, uint32_t(5)); });
Value l_113085 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_113086 = 0.0;
for (; (i_113086 <= 14.0); (i_113086 = (i_113086 + 1.0))) {
(void)({ const Value t280902 = l_113085; ({ const Value t280903[] = {listed({Value((({ double t280904 = (i_113086 / 14.0); (t280904 * num(add(w_113083, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t280905[] = {Value(i_113086), Value(11.0)}; call(G.hash_260, undefined, t280905, uint32_t(2)); })))))})}; invoke(t280902, NM(2), SITE(186043), t280903, uint32_t(1)); }); });
} }
(void)({ const Value t280906 = l_113085; ({ const Value t280907[] = {listed({add(w_113083, Value(0.2)), Value(0.3)})}; invoke(t280906, NM(2), SITE(186044), t280907, uint32_t(1)); }); });
(void)({ const Value t280908 = p_113082; ({ const Value t280909[] = {l_113085, TX(18031), Value(0.0)}; invoke(t280908, NM(254), SITE(186045), t280909, uint32_t(3)); }); });
(void)({ const Value t280910 = p_113082; ({ const Value t280911[] = {Value((-0.1)), Value((-2.0)), add(w_113083, Value(0.2)), Value(2.42), ({ const Value t280912 = p_113082; ({ const Value t280913[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18032)}), listed({Value(1.0), TX(18033)})}; invoke(t280912, NM(266), SITE(186046), t280913, uint32_t(6)); }); }), Value(0.0)}; invoke(t280910, NM(158), SITE(186047), t280911, uint32_t(6)); }); });
{ double i_113087 = 0.0;
for (; (i_113087 < 34.0); (i_113087 = (i_113087 + 1.0))) {
{
double a2_113088 = (num(({ const Value t280915[] = {Value(i_113087), Value(1.0)}; call(G.hash_260, undefined, t280915, uint32_t(2)); })) * num(w_113083)); double b_113089 = (0.34 - (0.95 * Jpow(num(({ const Value t280916[] = {Value(i_113087), Value(2.0)}; call(G.hash_260, undefined, t280916, uint32_t(2)); })), 1.4))); double s2_113090 = (0.12 + (0.3 * (0.4 - b_113089)));
(void)({ const Value t280917 = p_113082; ({ const Value t280918[] = {listed({listed({Value(a2_113088), Value(b_113089)}), listed({Value((a2_113088 + s2_113090)), Value((b_113089 + 0.03))}), listed({Value((a2_113088 + (s2_113090 * 1.8))), Value((b_113089 - 0.01))})}), TX(18034), Value(0.008)}; invoke(t280917, NM(204), SITE(186048), t280918, uint32_t(3)); }); });
}
} }
(void)({ const Value t280919 = p_113082; ({ const Value t280920[] = {Value((-0.1)), Value(0.3), add(w_113083, Value(0.2)), Value(0.02), TX(4547), Value(0.0)}; invoke(t280919, NM(158), SITE(186049), t280920, uint32_t(6)); }); });
return undefined;
}
// boards10 177763
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value p_113163 = c[0]; Value w_113164 = c[1]; Value h4_113165 = c[2]; Value t281102 = c[3]; if (t281102.undef()) t281102 = TX(17515); Value c2_113166 = t281102; 
(void)({ const Value t281103 = p_113163; ({ const Value t281104[] = {Value((-0.1)), Value((-0.2)), add(w_113164, Value(0.2)), add(h4_113165, Value(0.4)), c2_113166, Value(0.0)}; invoke(t281103, NM(158), SITE(186140), t281104, uint32_t(6)); }); });
{ double i_113167 = 0.0;
for (; (i_113167 < 6.0); (i_113167 = (i_113167 + 1.0))) {
{
(void)({ const Value t281106 = p_113163; ({ const Value t281107[] = {listed({listed({Value((-0.1)), Value((((num(h4_113165) * i_113167) / 5.0) - 0.02))}), listed({add(w_113164, Value(0.1)), Value((((num(h4_113165) * i_113167) / 5.0) - 0.02))})}), TX(18054), Value(0.003)}; invoke(t281106, NM(204), SITE(186141), t281107, uint32_t(3)); }); });
{ double n3_113168 = 0.0;
for (; (n3_113168 < 7.0); (n3_113168 = (n3_113168 + 1.0))) {
(void)({ const Value t281109 = p_113163; ({ const Value t281110[] = {listed({listed({Value((num(({ const Value t281111[] = {Value(i_113167), Value(n3_113168)}; call(G.hash_260, undefined, t281111, uint32_t(2)); })) * num(w_113164))), Value(({ double t281114 = (((num(h4_113165) * i_113167) / 5.0) + 0.02); (t281114 + ({ double t281113 = (0.1 * num(h4_113165)); (t281113 * num(({ const Value t281112[] = {Value(n3_113168), Value(i_113167)}; call(G.hash_260, undefined, t281112, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t281115[] = {Value(i_113167), Value(n3_113168)}; call(G.hash_260, undefined, t281115, uint32_t(2)); })) * num(w_113164)) + 0.12)), Value(({ double t281118 = (((num(h4_113165) * i_113167) / 5.0) + 0.02); (t281118 + ({ double t281117 = (0.1 * num(h4_113165)); (t281117 * num(({ const Value t281116[] = {Value(n3_113168), Value(i_113167)}; call(G.hash_260, undefined, t281116, uint32_t(2)); }))); })); }))})}), TX(18055), Value(0.0016)}; invoke(t281109, NM(204), SITE(186142), t281110, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 178261
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   Box* i_113533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_113534 = c[0]; 
(void)({ const Value t281970 = p2_113534; ({ const Value t281971[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t281972 = listed({TX(17854), TX(18046), TX(17077), TX(18199)}); element(t281972, i_113533->v); }), G.INK22_5923, Value(0.002), Value(0.0018)}; invoke(t281970, NM(158), SITE(186548), t281971, uint32_t(8)); }); });
if (!truthy(i_113533->v)) {
{
(void)({ const Value t281973 = p2_113534; ({ const Value t281974[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18200), G.INK22_5923, Value(0.0018)}; invoke(t281973, NM(254), SITE(186549), t281974, uint32_t(4)); }); });
(void)({ const Value t281975 = p2_113534; ({ const Value t281976[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18201), G.INK22_5923, Value(0.0), Value(0.0014)}; invoke(t281975, NM(158), SITE(186550), t281976, uint32_t(8)); }); });
(void)({ const Value t281977 = p2_113534; ({ const Value t281978[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17854), Value(0.0)}; invoke(t281977, NM(254), SITE(186551), t281978, uint32_t(3)); }); });
(void)({ const Value t281979 = p2_113534; ({ const Value t281980[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18202), Value(0.0018)}; invoke(t281979, NM(204), SITE(186552), t281980, uint32_t(3)); }); });
(void)({ const Value t281981[] = {p2_113534, TX(18203), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17852)}; call(G.hand5_5967, undefined, t281981, uint32_t(6)); });
}
}
return undefined;
}
// function 179447
Value w21848(const Call& c) { (void)c;     Value c2_113994 = c[0]; 
return Value(!looseEqual(get(c2_113994, NM(141), SITE(188127)), null));
}
// function 179654
Value w21958(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114236 = c[0]; 
return glue({TX(18563), Value((num(({ const Value t284407 = get(self, NM(4156), SITE(188859)); ({ const Value t284408[] = {f3_114236}; invoke(t284407, NM(2), SITE(188860), t284408, uint32_t(1)); }); })) - 1.0)), TX(18564)});
}
// ask 180028
static Sleeper g22024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t284844 = get(global(NM(5), SITE(189273)), NM(1093), SITE(189274)); truthy(t284844) ? t284844 : get(self, NM(2785), SITE(189275)); }))) {
co_return undefined;
}
{ bool t284847 = false; Value t284846; try {
Value r_114353 = (co_await Wait{({ const Value t284848[] = {TX(6533), made(SHAPE(2974), {TX(6544)})}; call(global(NM(1244), SITE(189276)), undefined, t284848, uint32_t(2)); })});
if (!truthy(get(r_114353, NM(1251), SITE(189277)))) {
co_return undefined;
}
const Value t284850 = (co_await Wait{({ const Value t284849 = r_114353; invoke(t284849, NM(1252), SITE(189278), nullptr, uint32_t(0)); })}); needObject(t284850); Value v_114354 = get(t284850, NM(188), SITE(189279));
if (!truthy(v_114354)) {
co_return undefined;
}
if (equal(get(self, NM(188), SITE(189280)), null)) {
(void)({ const Value t284851 = v_114354; set(self, NM(188), t284851, SITE(189281)); t284851; });
} else {
if (!equal(v_114354, get(self, NM(188), SITE(189282)))) {
(void)({ const bool t284852 = true; set(self, NM(2785), Value(t284852), SITE(189283)); t284852; });
}
}
}
 catch (Thrown& t284845) { t284847 = true; t284846 = t284845.v; } if (t284847) { 
} }
co_return undefined;
}
Value w22024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 180592
Value w22063(const Call& c) { (void)c;     Value p_114414 = c[0]; 
return Value(({ Value t285264 = global(NM(10), SITE(189639)); (num(t285264) - num(get(({ const Value t285263 = p_114414; invoke(t285263, NM(11), SITE(189640), nullptr, uint32_t(0)); }), NM(13), SITE(189641)))); }));
}
// foot7 180840
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285451 = G.S36_6039; ({ const double t285450 = ({ double t285447 = G.byUp_6121; double t285448 = G.byDown_6122; Value t285449 = G.byPad_6123; Jmax(Jmax(Jmax(t285447, t285448), num(t285449)), G.byKey2_6124); }); set(t285451, NM(1999), Value(t285450), SITE(189847)); t285450; }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181008
Value w22115(const Call& c) { (void)c;      
return undefined;
}
// down4 181170
Value w22146(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285680 = true; set(G.S36_6039, NM(1785), Value(t285680), SITE(190062)); t285680; });
if (truthy(({ const Value t285682 = ({ const Value t285681 = get(G.S36_6039, NM(1812), SITE(190063)); !truthy(t285681) ? t285681 : Value(equal(get(get(G.host3_6020, NM(577), SITE(190064)), NM(38), SITE(190065)), Value(0.0))); }); !truthy(t285682) ? t285682 : Value(!truthy(get(get(G.host3_6020, NM(577), SITE(190066)), NM(2456), SITE(190067)))); }))) {
return (truthy(({ const Value t285685[] = {get(G.host3_6020, NM(577), SITE(190070))}; call(G.noBack_6193, undefined, t285685, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_6020, NM(577), SITE(190068)), NM(1907), SITE(190069)), Value(5.0), 0) ? ({ const Value t285683[] = {Value(true)}; call(G.walk5_6191, undefined, t285683, uint32_t(1)); }) : ({ const Value t285684[] = {TX(18698), TX(5039), Value(1500.0)}; call(G.say4_7562, undefined, t285684, uint32_t(3)); })));
}
(void)({ const Value t285686 = G.host3_6020; ({ const Value t285687[] = {TX(4961), made(SHAPE(67), {Value((-1.0))})}; invoke(t285686, NM(2387), SITE(190071), t285687, uint32_t(2)); }); });
return undefined;
}
// function 181262
Value w22174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285760 = get(G.S36_6039, NM(1847), SITE(190136)); truthy(t285760) ? t285760 : f6426(TX(223), undefined); });
}
// to 181607
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value v_114577 = c[0]; Value name_114578 = c[1]; Value t285994 = c[2]; if (t285994.undef()) t285994 = TX(2); Value text2_114579 = t285994; 
return glue({TX(18749), name_114578, TX(18750), ({ const Value t285995[] = {TX(3047), v_114577, text2_114579, name_114578}; call(G.hit2_6263, undefined, t285995, uint32_t(4)); }), TX(2767)});
}
// function 181617
Value w22235(const Call& c) { (void)c;     Value v_114595 = c[0]; 
return (truthy(({ const Value t286023 = global(NM(175), SITE(190370)); ({ const Value t286024[] = {v_114595}; invoke(t286023, NM(1504), SITE(190371), t286024, uint32_t(1)); }); })) ? element(v_114595, 1.0) : listed({v_114595}));
}
// R5 181696
Value f22274(Value k_114670) { Globals& G = *now_; 
return ({ const Value t286290 = G.RULES_4408; ({ const Value t286291[] = {Value(function(w22275, "", 1, {k_114670}, 2))}; invoke(t286290, NM(381), SITE(190630), t286291, uint32_t(1)); }); });
}
// function 182570
Value w22475(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6164, undefined, nullptr, uint32_t(0));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f26, "keysigns.js:19 keyword"},
{(const void*)w198, "waterface.js:38 function"},
{(const void*)f254, "alpsview.js:14 q2"},
{(const void*)w565, "carart.js:1184 function"},
{(const void*)f577, "carart.js:1220 f3"},
{(const void*)w600, "carart.js:1276 function"},
{(const void*)w627, "carart.js:1352 function"},
{(const void*)f649, "carart.js:1390 sitter"},
{(const void*)w682, "carart.js:1474 function"},
{(const void*)f702, "roadfine.js:67 arm3"},
{(const void*)w716, "roadcars.js:99 function"},
{(const void*)f719, "roadcars.js:118 paintwork"},
{(const void*)w894, "fauna.js:138 R5"},
{(const void*)f920, "fauna.js:196 necks"},
{(const void*)w1017, "stationroom.js:79 function"},
{(const void*)f1080, "roadstop.js:45 go4"}, {(const void*)w1080, "roadstop.js:45 go4"},
{(const void*)g1161, "stationlocal.js:54 function"}, {(const void*)w1161, "stationlocal.js:54 function"},
{(const void*)g1217, "stationlocal.js:85 function"}, {(const void*)w1217, "stationlocal.js:85 function"},
{(const void*)w1366, "stationwild.js:17 function"},
{(const void*)w1385, "stationwild.js:24 function"},
{(const void*)w1665, "stationmoon.js:17 function"},
{(const void*)g1687, "stationmoon.js:26 function"}, {(const void*)w1687, "stationmoon.js:26 function"},
{(const void*)g1715, "stationmoon.js:35 function"}, {(const void*)w1715, "stationmoon.js:35 function"},
{(const void*)f1747, "stationlife.js:235 draw"},
{(const void*)f1805, "leaf.js:6 retire"},
{(const void*)f1813, "clouds.js:99 family"},
{(const void*)w1861, "weatherview.js:22 function"},
{(const void*)w1878, "shopwrecks.js:42 function"},
{(const void*)w1940, "roadpaint.js:18 function"},
{(const void*)f2044, "light.js:64 tab"},
{(const void*)f2088, "roadview.js:255 at15"},
{(const void*)f2115, "roadview.js:376 lumps"},
{(const void*)f2209, "roadview.js:516 on13"},
{(const void*)f2295, "roadview.js:693 lift6"},
{(const void*)w2453, "roadview.js:631 function"},
{(const void*)w2477, "roadview.js:838 function"},
{(const void*)w2491, "roadview.js:869 function"},
{(const void*)w2513, "alpsvillage.js:34 function"},
{(const void*)f2531, "alpsland.js:77 fronts3"}, {(const void*)w2531, "alpsland.js:77 fronts3"},
{(const void*)w2533, "alpsland.js:78 function"},
{(const void*)w2583, "nevadaview.js:131 function"},
{(const void*)w2611, "nevadaland.js:46 function"},
{(const void*)w2676, "nevadaland.js:165 has"},
{(const void*)f2700, "nevadacanyon.js:51 r"},
{(const void*)f2732, "nevadacity.js:160 on13"},
{(const void*)f2779, "africaview.js:87 door4"},
{(const void*)f2905, "asiaview.js:165 over10"}, {(const void*)w2905, "asiaview.js:165 over10"},
{(const void*)w2951, "asiaplaces.js:71 function"},
{(const void*)w2985, "asiaplaces.js:140 function"},
{(const void*)w3014, "africaplaces.js:97 function"},
{(const void*)w3230, "mooncity.js:82 function"},
{(const void*)w3338, "mooncity.js:193 function"},
{(const void*)f3434, "moonlockview.js:93 strip5"},
{(const void*)f3465, "moonrest.js:31 leg3"},
{(const void*)f3485, "dreamview.js:51 r"},
{(const void*)f3488, "dreamview.js:52 el2"},
{(const void*)f3517, "dreamview.js:174 sign4"},
{(const void*)f3715, "japansights.js:18 store3"},
{(const void*)f3849, "gorge.js:23 r"},
{(const void*)w3930, "earth.js:47 function"},
{(const void*)f4118, "fans.js:32 blob3"},
{(const void*)f4157, "sites.js:323 plate6"},
{(const void*)f4202, "mend.js:25 t"},
{(const void*)w4260, "form3.js:21 function"},
{(const void*)w4364, "form3.js:136 function"},
{(const void*)f4375, "form3.js:172 root"},
{(const void*)w4390, "form3.js:178 function"},
{(const void*)f4461, "houses.js:58 e"},
{(const void*)w4698, "skin.js:30 function"},
{(const void*)w4726, "solid.js:20 at"},
{(const void*)w4777, "solid.js:62 function"},
{(const void*)f4780, "solid.js:65 prof"},
{(const void*)f4788, "solid.js:68 hub2"},
{(const void*)f4877, "solid.js:138 m4"}, {(const void*)w4877, "solid.js:138 m4"},
{(const void*)f4958, "traffic.js:591 S37"},
{(const void*)f5041, "sides.js:10 poly2"},
{(const void*)w5093, "carbook.js:12 lines3"},
{(const void*)f5178, "builder.js:64 amends"},
{(const void*)w5285, "builder.js:136 function"},
{(const void*)w5328, "career.js:73 function"},
{(const void*)w5389, "career.js:397 function"},
{(const void*)f5587, "shopyard.js:6 yard2"},
{(const void*)f5791, "shopollie.js:168 act3"}, {(const void*)w5791, "shopollie.js:168 act3"},
{(const void*)w5848, "shophome.js:50 function"},
{(const void*)w5854, "shophome.js:54 function"},
{(const void*)w5901, "shophome.js:110 function"},
{(const void*)f5921, "shopshed.js:29 blanket"},
{(const void*)w5955, "shopshed.js:145 function"},
{(const void*)w6010, "shopshed.js:226 function"},
{(const void*)w6112, "shoppaint.js:52 function"},
{(const void*)w6120, "shopacts.js:18 at"},
{(const void*)w6128, "shopacts.js:29 at"},
{(const void*)w6165, "shopacts.js:76 function"},
{(const void*)f6444, "main.js:600 hud"},
{(const void*)w6556, "draw.js:175 slim"},
{(const void*)w6638, "draw.js:294 function"},
{(const void*)w6738, "dials2.js:145 function"},
{(const void*)w6739, "dials2.js:150 max"},
{(const void*)w6836, "dials2.js:388 live"},
{(const void*)w6864, "swaps.js:8 bodyOf"},
{(const void*)f6921, "dials.js:99 shape11"},
{(const void*)w6934, "dials.js:128 bright"},
{(const void*)w6947, "dials.js:142 box"},
{(const void*)w6977, "dials.js:190 function"},
{(const void*)w7020, "dials.js:307 max"},
{(const void*)f7046, "dials.js:365 D10"},
{(const void*)w7070, "dials.js:398 back"},
{(const void*)w7089, "dials.js:416 function"},
{(const void*)w7132, "dials.js:462 back"},
{(const void*)w7206, "clocks.js:38 icon"},
{(const void*)w7209, "clocks.js:41 wedge"},
{(const void*)w7300, "clocks.js:288 function"},
{(const void*)w7333, "report.js:17 function"},
{(const void*)w7418, "motion.js:34 rnd"},
{(const void*)w7438, "motion.js:106 fields"},
{(const void*)w7629, "germanyview.js:73 hallig"},
{(const void*)w7663, "germanyview.js:131 dykesheep"},
{(const void*)w7735, "germanydom.js:66 function"},
{(const void*)w7738, "germanydom.js:77 stationhall"},
{(const void*)f7829, "germanystation.js:58 lit7"},
{(const void*)w7846, "germanystation.js:82 function"},
{(const void*)w7899, "alpsview.js:66 function"},
{(const void*)w7910, "alpsview.js:80 function"},
{(const void*)w8137, "germanyland.js:162 fountain"},
{(const void*)w8157, "germanyregions.js:7 dusk"},
{(const void*)w8208, "germanylittles.js:59 signpost"},
{(const void*)w8347, "bodylight.js:5 clamp5"},
{(const void*)w8351, "bodylight.js:11 blur"},
{(const void*)w8434, "carart.js:1324 function"},
{(const void*)w8470, "roadfine.js:44 row2"},
{(const void*)w8495, "roadcars.js:82 bikes"},
{(const void*)w8573, "roadfast.js:62 function"},
{(const void*)w8631, "roadknown.js:6 constructor"},
{(const void*)w8664, "roadroom.js:24 z"},
{(const void*)w8963, "fauna.js:10 function"},
{(const void*)w8969, "fauna.js:14 P5"},
{(const void*)w9018, "roadbeasts.js:61 own3"},
{(const void*)w9035, "roadside.js:42 g"},
{(const void*)w9068, "roadside.js:97 swing"},
{(const void*)w9071, "roadyard.js:12 beside"},
{(const void*)w9142, "stationkinds.js:23 bikeRow"},
{(const void*)w9165, "stationkinds.js:108 stream"},
{(const void*)w9169, "stationkinds.js:112 function"},
{(const void*)w9217, "roadstop.js:130 function"},
{(const void*)w9224, "roadstop.js:136 function"},
{(const void*)w9296, "stationwild.js:7 ride3"},
{(const void*)g9348, "stationplays.js:93 function"}, {(const void*)w9348, "stationplays.js:93 function"},
{(const void*)w9544, "stationlife.js:183 spot"},
{(const void*)w9552, "stationlife.js:195 behind"},
{(const void*)w9583, "stationlife.js:229 toner"},
{(const void*)w9640, "stationlife.js:264 bike"},
{(const void*)w9660, "stationlife.js:267 flag"},
{(const void*)w9693, "roadherd.js:15 constructor"},
{(const void*)w9915, "cloudpaint.js:18 read2"},
{(const void*)w9940, "cloudpaint.js:137 wisp"},
{(const void*)w10042, "weather.js:194 holes"},
{(const void*)w10151, "weatherview.js:29 constructor"},
{(const void*)w10162, "weatherview.js:63 held"},
{(const void*)w10168, "weatherview.js:73 fronts"},
{(const void*)w10286, "shopthings.js:117 function"},
{(const void*)w10312, "shopthings.js:138 gears"},
{(const void*)w10350, "shopwrecks.js:83 state"},
{(const void*)f10390, "roaddust.js:28 due2"},
{(const void*)w10458, "stills.js:10 alive"},
{(const void*)w10666, "alpsland.js:5 swisslake"},
{(const void*)w10848, "nevadaview.js:21 neonText"},
{(const void*)w10896, "nevadaview.js:184 headframe"},
{(const void*)w10908, "nevadaview.js:216 drivein"},
{(const void*)w10979, "nevadaview.js:299 duel"},
{(const void*)w11037, "nevadaland.js:77 function"},
{(const void*)w11094, "nevadaregions.js:60 species"},
{(const void*)w11107, "nevadathird.js:4 night2"},
{(const void*)w11368, "nevadalittles.js:127 roadcyclists"},
{(const void*)w11403, "nevadalittles.js:166 roping"},
{(const void*)w11431, "nevadacity.js:11 function"},
{(const void*)w11490, "nevada.js:4 dryDay"},
{(const void*)w11535, "africaplants.js:28 aloe"},
{(const void*)w11542, "africaplants.js:32 umbrella"},
{(const void*)w11571, "africahouses.js:10 floor5"},
{(const void*)w11581, "africahouses.js:59 sacks"},
{(const void*)w11639, "africalittles.js:56 sheepflock"},
{(const void*)w11735, "africaview.js:50 hippos"},
{(const void*)w11753, "africaview.js:66 taxirank"},
{(const void*)w11766, "africaview.js:77 sandtown"},
{(const void*)w11812, "stalls.js:24 streetAll"},
{(const void*)w12007, "asiaview.js:295 skyscrapers"},
{(const void*)w12160, "asiaplaces.js:214 function"},
{(const void*)w12378, "africa.js:169 dry"},
{(const void*)w12498, "asia.js:104 species"},
{(const void*)w12546, "floridaview.js:63 function"},
{(const void*)w12567, "floridaview.js:157 launch"},
{(const void*)w12599, "floridaview.js:197 watertank"},
{(const void*)w12717, "floridaplaces.js:29 low5"},
{(const void*)f12767, "floridaplaces.js:179 r"},
{(const void*)w12768, "floridaplaces.js:179 function"},
{(const void*)w12788, "floridaplaces.js:204 oakcamp"},
{(const void*)w12896, "floridacity.js:25 small7"},
{(const void*)f13055, "moonstamp.js:60 L3"},
{(const void*)w13067, "moonstamp.js:72 tank"},
{(const void*)w13139, "moontown.js:85 swing"},
{(const void*)w13246, "mooncity.js:244 get"},
{(const void*)w13368, "moonrest.js:48 function"},
{(const void*)f13419, "dreamview.js:141 g"},
{(const void*)w13435, "dreamview.js:164 probe"},
{(const void*)w13709, "japanplaces.js:98 function"},
{(const void*)w13816, "japanlittles.js:119 ama"},
{(const void*)w13818, "japanlittles.js:121 netpile"},
{(const void*)w13824, "japanlittles.js:127 deckbox"},
{(const void*)w13847, "japanlittles.js:150 tunercars"},
{(const void*)w13894, "japan.js:18 function"},
{(const void*)w13999, "stamps.js:77 function"},
{(const void*)w14022, "earth.js:8 mixc6"},
{(const void*)w14027, "earth.js:20 pines"},
{(const void*)f14093, "roofs.js:106 p"},
{(const void*)f14134, "rails.js:30 W9"},
{(const void*)w14142, "rails.js:51 function"},
{(const void*)w14149, "rails.js:70 function"},
{(const void*)w14207, "sites.js:54 stall"},
{(const void*)w14239, "sites.js:98 bus"},
{(const void*)w14362, "stakes.js:3 shine4"},
{(const void*)w14376, "backs.js:4 function"},
{(const void*)w14405, "close.js:22 make"},
{(const void*)w14415, "close.js:40 dir"},
{(const void*)w14428, "moon.js:25 closed"},
{(const void*)w14489, "moon.js:83 function"},
{(const void*)w14542, "moon.js:130 function"},
{(const void*)w14581, "moon.js:155 function"},
{(const void*)w14626, "moon.js:165 lake"},
{(const void*)w14706, "form3.js:44 lit32"},
{(const void*)f14715, "form3.js:90 d"},
{(const void*)w14738, "houses.js:8 function"},
{(const void*)w14809, "cast.js:34 function"},
{(const void*)w14867, "scene.js:51 left0"},
{(const void*)w14996, "scene.js:220 function"},
{(const void*)w15026, "scene.js:252 signSpot"},
{(const void*)w15048, "scene.js:271 function"},
{(const void*)w15053, "scene.js:279 fence"},
{(const void*)w15116, "scene.js:352 relight"},
{(const void*)w15154, "scene.js:407 land2"},
{(const void*)w15192, "scene.js:460 function"},
{(const void*)w15281, "traffic.js:10 bx2"},
{(const void*)w15311, "traffic.js:87 nose"},
{(const void*)w15398, "traffic.js:262 function"},
{(const void*)w15426, "traffic.js:292 face"},
{(const void*)w15455, "traffic.js:359 first"},
{(const void*)w15484, "traffic.js:418 lid"},
{(const void*)w15505, "traffic.js:459 nose"},
{(const void*)w15812, "young.js:474 function"},
{(const void*)w15843, "young.js:726 rear"},
{(const void*)w15864, "street.js:73 front"},
{(const void*)w15892, "street.js:318 function"},
{(const void*)w16084, "cars2.js:213 rear"},
{(const void*)w16091, "cars2.js:308 bonnet"},
{(const void*)w16109, "groupc.js:6 flick2"},
{(const void*)w16156, "hoods.js:41 draw"},
{(const void*)w16183, "hoods.js:81 draw"},
{(const void*)w16254, "out.js:43 function"},
{(const void*)w16279, "maker.js:5 constructor"},
{(const void*)w16324, "mirror.js:26 step"},
{(const void*)w16437, "gl.js:277 M42"},
{(const void*)w16455, "rubber.js:26 black"},
{(const void*)w16471, "others.js:39 rolls"},
{(const void*)w16484, "others.js:56 beam"},
{(const void*)w16493, "fall.js:5 mod3"},
{(const void*)f16564, "view.js:56 O2"}, {(const void*)w16564, "view.js:56 O2"},
{(const void*)w16631, "view.js:165 function"},
{(const void*)w16665, "room.js:34 function"},
{(const void*)w16683, "room.js:52 ln"},
{(const void*)w16684, "room.js:52 function"},
{(const void*)w16722, "eight.js:8 function"},
{(const void*)w16823, "cab.js:72 function"},
{(const void*)w16836, "glass.js:5 constructor"},
{(const void*)w16850, "crash.js:1 Wreck"},
{(const void*)w16857, "heat.js:4 noise3"},
{(const void*)w16862, "heat.js:12 function"},
{(const void*)w16976, "scene.js:405 function"},
{(const void*)w17036, "scene.js:630 climbs"},
{(const void*)w17108, "ride.js:18 function"},
{(const void*)w17200, "order.js:5 function"},
{(const void*)w17213, "profile.js:8 get"},
{(const void*)w17225, "profile.js:17 remove"},
{(const void*)w17233, "names.js:6 called"},
{(const void*)w17300, "crowd.js:24 lim2"},
{(const void*)w17330, "crowd.js:143 crashed"},
{(const void*)w17343, "crowd.js:207 stir"},
{(const void*)w17556, "surroundlife.js:161 function"},
{(const void*)w17623, "surroundlife.js:210 function"},
{(const void*)w17695, "surround.js:96 function"},
{(const void*)g17873, "station.js:42 load"}, {(const void*)w17873, "station.js:42 load"},
{(const void*)w17914, "station.js:137 recall"},
{(const void*)w17968, "station.js:226 out10"},
{(const void*)w18005, "announcer.js:27 function"},
{(const void*)f18324, "roaddock.js:49 to2"},
{(const void*)w18677, "story.js:119 ask"},
{(const void*)w18680, "story.js:123 log"},
{(const void*)w18688, "story.js:135 log"},
{(const void*)w18802, "story.js:336 none"},
{(const void*)w18875, "story.js:448 none"},
{(const void*)w18910, "story.js:592 lineId"},
{(const void*)w18928, "career.js:79 given"},
{(const void*)w19077, "career.js:456 clean"},
{(const void*)w19100, "career.js:487 title"},
{(const void*)w19170, "career.js:531 jobShow"},
{(const void*)w19173, "career.js:545 free2"},
{(const void*)w19218, "career.js:578 gear"},
{(const void*)w19239, "career.js:598 function"},
{(const void*)w19245, "career.js:605 function"},
{(const void*)w19280, "career.js:647 weekSum"},
{(const void*)w19312, "career.js:760 tuneLimits"},
{(const void*)w19345, "career.js:950 cond"},
{(const void*)w19444, "career.js:1023 function"},
{(const void*)w19588, "shoprudy.js:63 function"},
{(const void*)w19826, "shopollie.js:125 things17"},
{(const void*)w19875, "shopollie.js:184 at"},
{(const void*)w19950, "shopdrive.js:59 function"},
{(const void*)w20026, "shophome.js:88 function"},
{(const void*)w20054, "shophome.js:100 function"},
{(const void*)w20078, "shophome.js:133 at"},
{(const void*)w20127, "shopshed.js:35 half3"},
{(const void*)w20203, "shopshed.js:112 shed"},
{(const void*)w20280, "shoplines.js:37 about"},
{(const void*)w20408, "shoplife.js:57 function"},
{(const void*)w20443, "shopsound.js:5 db4"},
{(const void*)w20510, "shop.js:38 fire4"},
{(const void*)w20519, "shop.js:50 line"},
{(const void*)w20570, "shop.js:93 function"},
{(const void*)w20969, "firstevening.js:187 function"},
{(const void*)f20974, "firstevening.js:190 bar3"},
{(const void*)w20991, "tin.js:44 begin"},
{(const void*)w21004, "tin.js:60 reach"},
{(const void*)w21046, "lastweek.js:25 put"},
{(const void*)w21238, "weekcard.js:156 function"},
{(const void*)w21252, "weekcard.js:170 function"},
{(const void*)w21374, "storyart.js:68 back"},
{(const void*)w21394, "storyart.js:85 function"},
{(const void*)w21462, "storyart.js:119 function"},
{(const void*)w21469, "storyart.js:121 back"},
{(const void*)w21470, "storyart.js:121 live"},
{(const void*)w21518, "storyart.js:142 back"},
{(const void*)w21543, "storyart.js:163 boards10"},
{(const void*)w21658, "storyart.js:208 function"},
{(const void*)w21848, "careerview.js:140 function"},
{(const void*)w21958, "careerview.js:251 function"},
{(const void*)g22024, "main.js:83 ask"}, {(const void*)w22024, "main.js:83 ask"},
{(const void*)w22063, "main.js:206 function"},
{(const void*)w22090, "main.js:255 foot7"},
{(const void*)w22115, "main.js:272 function"},
{(const void*)w22146, "main.js:292 down4"},
{(const void*)w22174, "main.js:302 function"},
{(const void*)w22224, "main.js:369 to"},
{(const void*)w22235, "main.js:374 function"},
{(const void*)f22274, "main.js:403 R5"},
{(const void*)w22475, "main.js:552 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
