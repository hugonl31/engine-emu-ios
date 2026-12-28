#include "game.hpp"
// num 1464
Value f19(Value x_6281, Value text2_6282, Value right_6283, Value y_6284, Value font_6285, Value color_6286, Value align_6287) { if (missing(align_6287)) align_6287 = TX(32); 
(void)({ const Value t145 = font_6285; set(x_6281, NM(48), t145, SITE(104)); t145; });
(void)({ const Value t146 = color_6286; set(x_6281, NM(49), t146, SITE(105)); t146; });
Value w_6288 = get(({ const Value t147 = x_6281; ({ const Value t148[] = {TX(33)}; invoke(t147, NM(50), SITE(106), t148, uint32_t(1)); }); }), NM(51), SITE(107));
(void)(text2_6282 = Value(toStr(text2_6282)));

Value total2_6290 = Value(0.0);
for (Walk t149(text2_6282); t149.next();) { Value c2_6293 = t149.now();
(void)(total2_6290 = ({ Value t150 = total2_6290; add(t150, f20(c2_6293, w_6288, x_6281)); }));
}
Value p_6291 = (equal(align_6287, TX(32)) ? Value((num(right_6283) - num(total2_6290))) : (equal(align_6287, TX(34)) ? Value((num(right_6283) - (num(total2_6290) / 2.0))) : right_6283));
(void)({ const Value t151 = TX(34); set(x_6281, NM(52), t151, SITE(108)); t151; });
for (Walk t152(text2_6282); t152.next();) { Value c2_6294 = t152.now();
{
Value k_6295 = f20(c2_6294, w_6288, x_6281);
(void)({ const Value t153 = x_6281; ({ const Value t154[] = {c2_6294, ({ Value t155 = p_6291; add(t155, Value((num(k_6295) / 2.0))); }), y_6284}; invoke(t153, NM(53), SITE(109), t154, uint32_t(3)); }); });
(void)(p_6291 = add(p_6291, k_6295));
}
}
(void)({ const Value t156 = TX(35); set(x_6281, NM(52), t156, SITE(110)); t156; });
return total2_6290;
}
// arm3 8052
Value f52(Value q2_6475, Value far6_6476, Value S37_6388, Value P14_6380, Value bone2_6398, Value o_6372, Value skin2_6392, Value sleeve_6409, Value tp_6391, bool big3_6381, Value tint4_6377, Value disc_6401, Box* few_6394, Value got_6395, Value c2_6368, Value line8_6378, double w_6375) { Globals& G = *now_; 
Value a2_6477 = listed({Value(({ Value t601 = element(S37_6388, 0.0); (num(t601) - (truthy(far6_6476) ? 0.03 : 0.0)); })), element(S37_6388, 1.0)}); const Value t605 = listOf(({ const Value t602[] = {a2_6477, q2_6475, Value(0.28), Value(0.27), Value((truthy(get(P14_6380, NM(107), SITE(416))) ? 1.0 : ((2.0 * num(({ const Value t603[] = {Value(({ Value t604 = element(q2_6475, 1.0); (num(t604) - num(element(S37_6388, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_248, undefined, t603, uint32_t(3)); }))) - 1.0)))}; call(G.joint_254, undefined, t602, uint32_t(5)); })); Value e_6478 = element(t605, 0.0); Value b_6479 = element(t605, 1.0);
(void)({ Value t606 = listed({a2_6477, e_6478, b_6479}); f44(t606, Value(0.075), (truthy(get(o_6372, NM(165), SITE(417))) ? skin2_6392 : sleeve_6409), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
if (truthy(get(o_6372, NM(165), SITE(418)))) {
(void)f44(listed({a2_6477, ({ const Value t607[] = {a2_6477, e_6478, Value(0.55)}; call(G.mid2_250, undefined, t607, uint32_t(3)); })}), Value(0.095), tp_6391, few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375);
}
if (truthy(({ const Value t612 = ({ const Value t611 = ({ Value t609; t609 = ({ const Value t610 = get(o_6372, NM(112), SITE(419)); if (t610.none()) goto L608; get(t610, NM(164), SITE(420)); }); L608: t609; }); !truthy(t611) ? t611 : Value(!truthy(far6_6476)); }); !truthy(t612) ? t612 : Value(big3_6381); }))) {
(void)({ Value t614 = listed({a2_6477, e_6478, b_6479}); f46(t614, 0.026, ({ const Value t613[] = {get(get(o_6372, NM(112), SITE(421)), NM(164), SITE(422))}; call(tint4_6377, undefined, t613, uint32_t(1)); }), c2_6368, w_6375); });
}
(void)({ Value t617 = element(b_6479, 0.0); Value t618 = element(b_6479, 1.0); double t619 = (truthy(get(o_6372, NM(112), SITE(423))) ? 0.042 : 0.036); f50(t617, t618, Value(t619), (truthy(get(o_6372, NM(112), SITE(428))) ? ({ const Value t615[] = {get(get(o_6372, NM(112), SITE(424)), NM(166), SITE(425))}; call(tint4_6377, undefined, t615, uint32_t(1)); }) : (truthy(get(o_6372, NM(166), SITE(427))) ? ({ const Value t616[] = {get(o_6372, NM(166), SITE(426))}; call(tint4_6377, undefined, t616, uint32_t(1)); }) : skin2_6392)), Value(false), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
return b_6479;
}
// townPieces 9061
Value f173(Value K_6744) { 
const Value t1594 = K_6744; needObject(t1594); Value X02_6745 = get(t1594, NM(306), SITE(901)); Value X12_6746 = get(t1594, NM(307), SITE(902)); Value w_6747 = get(t1594, NM(308), SITE(903)); Value here3_6748 = get(t1594, NM(309), SITE(904)); Value q2_6749 = made(SHAPE(11), {get(get(K_6744, NM(310), SITE(905)), NM(89), SITE(906)), ({ const Value t1595 = get(here3_6748, NM(293), SITE(907)); truthy(t1595) ? t1595 : Value(0.0); }), get(here3_6748, NM(294), SITE(908))});
return (truthy(get(K_6744, NM(311), SITE(912))) ? Value(array()) : ({ const Value t1598 = ({ double t1596 = (num(X02_6745) - 2.0); Value t1597 = add(X12_6746, Value(2.0)); f166(w_6747, Value(t1596), t1597, get(get(K_6744, NM(310), SITE(909)), NM(90), SITE(910)), q2_6749); }); ({ const Value t1599[] = {Value(function(w174, "", 1, {K_6744, w_6747, q2_6749}, 2))}; invoke(t1598, NM(41), SITE(911), t1599, uint32_t(1)); }); }));
}
// leg3 9132
Value f185(double d_6816, double s2_6788, double co_6789, bool back4_6784, Value o_6782, double sway_6796, double hip_6790, Value L2_6792) { 
double swing3_6817 = ((d_6816 > 0.0) ? s2_6788 : (-s2_6788)); double lift6_6818 = (Jmax(0.0, ((d_6816 > 0.0) ? co_6789 : (-co_6789))) * 0.12); double X_6819 = (d_6816 * 0.09); double y_6820 = ((0.05 + lift6_6818) + (((back4_6784 ? 0.045 : (-0.02)) * swing3_6817) * 0.6)); double kx2_6821 = (X_6819 * 1.12); double ky2_6822 = (0.46 + (lift6_6818 * 0.55)); Value bare6_6823 = ({ const Value t1720 = get(o_6782, NM(135), SITE(1026)); truthy(t1720) ? t1720 : get(o_6782, NM(144), SITE(1027)); });
(void)({ Value t1721 = listed({listed({Value(((d_6816 * 0.085) + sway_6796)), Value((hip_6790 - 0.03))}), listed({Value(kx2_6821), Value(ky2_6822)}), listed({Value(X_6819), Value(y_6820)})}); f182(t1721, 0.125, (truthy(bare6_6823) ? get(o_6782, NM(118), SITE(1028)) : get(o_6782, NM(115), SITE(1029))), L2_6792); });
if (truthy(get(o_6782, NM(135), SITE(1030)))) {
(void)({ Value t1722 = listed({listed({Value(((d_6816 * 0.085) + sway_6796)), Value((hip_6790 - 0.03))}), listed({Value(kx2_6821), Value((ky2_6822 + 0.05))})}); f182(t1722, 0.15, get(o_6782, NM(115), SITE(1031)), L2_6792); });
}
(void)({ Value t1724 = listed({listed({Value(X_6819), Value((y_6820 - 0.005))}), listed({Value((X_6819 + (d_6816 * 0.02))), Value(((y_6820 - 0.02) - (back4_6784 ? 0.0 : 0.015)))})}); f182(t1724, 0.085, ({ const Value t1723 = get(o_6782, NM(119), SITE(1032)); truthy(t1723) ? t1723 : TX(50); }), L2_6792); });
return undefined;
}
// f0 11092
Value f290(double X_7818, Value PY_7809, Value land_7807) { 
return ({ const Value t3372[] = {({ const Value t3373 = land_7807; ({ const Value t3374[] = {Value(X_7818), Value(112.0)}; invoke(t3373, NM(6), SITE(2059), t3374, uint32_t(2)); }); }), Value(112.0)}; call(PY_7809, undefined, t3372, uint32_t(2)); });
}
// crest2 13033
double f340(double u_8195, double H5_8183, Value i_8170) { Globals& G = *now_; 
return ((u_8195 < 1.0) ? (((H5_8183 * Jpow(Jmax(0.0, u_8195), 1.15)) - 3.0) + ((4.0 * num(({ const Value t4293[] = {get(i_8170, NM(296), SITE(2601)), Value(21.0), Value((u_8195 * 5.0))}; call(G.noise_29, undefined, t4293, uint32_t(3)); }))) * Jmin(1.0, (u_8195 * 4.0)))) : (((H5_8183 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8195 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t4294[] = {get(i_8170, NM(296), SITE(2602)), Value(21.0), Value((u_8195 * 5.0))}; call(G.noise_29, undefined, t4294, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8195 - 1.0) / 1.5))))));
}
// function 17918
Value w472(const Call& c) { (void)c;     Value a2_8993 = c[0]; Value q2_8994 = c[1]; 
return Value(Jmod(num(({ double t5801 = (num(a2_8993) * 31.0); add(Value(t5801), ({ const Value t5799 = q2_8994; ({ const Value t5800[] = {Value(0.0)}; invoke(t5799, NM(318), SITE(3590), t5800, uint32_t(1)); }); })); })), 99991.0));
}
// classOf2 18311
Value f490(Value c2_9030, Box* REG_8544, Box* seed2_8541) { Globals& G = *now_; 
Value R3_9031 = element(REG_8544->v, get(c2_9030, NM(291), SITE(3627)));
return (truthy(get(R3_9031, NM(529), SITE(3632))) ? TX(313) : ({ const Value t5845 = ({ const Value t5844[] = {seed2_8541->v, add(Value(100.0), get(c2_9030, NM(302), SITE(3628))), get(c2_9030, NM(470), SITE(3629))}; call(G.dice2_559, undefined, t5844, uint32_t(3)); }); ({ const Value t5846[] = {get(R3_9031, NM(527), SITE(3630))}; invoke(t5845, NM(424), SITE(3631), t5846, uint32_t(1)); }); }));
}
// high 22871
double f595(double a2_9830, double b_9831, double v_9832, Value gap3_9833) { Globals& G = *now_; if (missing(gap3_9833)) gap3_9833 = Value(0.55); 
if ((a2_9830 < 2.0)) {
return 0.0;
}
Value w_9834 = add(add(gap3_9833, Value(0.9)), Value((0.1 * a2_9830))); double u_9835 = Jmax(0.0, (v_9832 - (0.035 * a2_9830)));
return (({ double t7544 = (num(({ const Value t7543[] = {Value(a2_9830), Value(2.0), Value(34.0)}; call(G.ease_27, undefined, t7543, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9830 - 34.0))) / 95.0))); (t7544 * std::exp((((-b_9831) * b_9831) / (num(w_9834) * num(w_9834))))); }) * std::exp((((-u_9835) * u_9835) / (0.3 + ((0.0016 * a2_9830) * a2_9830)))));
}
// hump 23640
Value f623(Value q2_9904, Box* c2_9898) { 
if ((!truthy(get(q2_9904, NM(16), SITE(5545))) && !truthy(get(q2_9904, NM(774), SITE(5546))))) {
return undefined;
}
(void)({ const Value t8537 = c2_9898->v; invoke(t8537, NM(148), SITE(5547), nullptr, uint32_t(0)); });
if (truthy(get(q2_9904, NM(16), SITE(5548)))) {
{
(void)({ const Value t8538 = c2_9898->v; ({ const Value t8539[] = {Value(0.16), Value(0.94)}; invoke(t8538, NM(149), SITE(5549), t8539, uint32_t(2)); }); });
(void)({ const Value t8540 = c2_9898->v; ({ const Value t8541[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8540, NM(157), SITE(5550), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_9898->v; ({ const Value t8543[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8542, NM(157), SITE(5551), t8543, uint32_t(4)); }); });
(void)({ const Value t8544 = c2_9898->v; invoke(t8544, NM(158), SITE(5552), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9904, NM(774), SITE(5553)))) {
{
(void)({ const Value t8545 = c2_9898->v; ({ const Value t8546[] = {Value(0.4), Value(0.62)}; invoke(t8545, NM(149), SITE(5554), t8546, uint32_t(2)); }); });
(void)({ const Value t8547 = c2_9898->v; ({ const Value t8548[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8547, NM(157), SITE(5555), t8548, uint32_t(4)); }); });
(void)({ const Value t8549 = c2_9898->v; invoke(t8549, NM(158), SITE(5556), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// part 25031
Value f664(Value key7_10545, Value box10_10546, Value f3_10547, Box* c2_10468, Value q2_10473, Value base9_10478, Value fine_10481, Value near11_10480, Value close3_10482, Value al_10483, Box* A3_10503, Value K_10475) { Globals& G = *now_; 
return ({ const Value t10241[] = {c2_10468->v, add(add(add(add(add(key7_10545, (truthy(get(q2_10473, NM(757), SITE(6577))) ? TX(595) : TX(596))), base9_10478), fine_10481), near11_10480), close3_10482), box10_10546, Value(function(w665, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10468), 0), al_10483, Value(reinterpret_cast<uint64_t>(A3_10503), 0), K_10475, f3_10547}, 2))}; call(G.still3_731, undefined, t10241, uint32_t(4)); });
}
// function 27866
Value w806(const Call& c) { (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value K_11406 = c.fn->held_()[1]; const Value P14_11419 = c.fn->held_()[2]; const Value r_11420 = c.fn->held_()[3];  Value B8_11471 = c[0]; 
return ({ const Value t12734 = look7_11418; ({ const Value t12735[] = {K_11406, B8_11471, P14_11419, r_11420}; invoke(t12734, NM(668), SITE(8204), t12735, uint32_t(4)); }); });
}
// function 28013
Value w824(const Call& c) { (void)c;     Value v_11577 = c[0]; 
return Value((num(v_11577) * 0.8));
}
// function 28505
static Sleeper g866(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11704 = c[0]; 
Value o_11705 = ({ const Value t13735 = S37_11704; ({ const Value t13736[] = {TX(684), ({ const Value t13737 = S37_11704; ({ const Value t13738[] = {TX(35), TX(32)}; invoke(t13737, NM(896), SITE(8746), t13738, uint32_t(2)); }); })}; invoke(t13735, NM(897), SITE(8747), t13736, uint32_t(2)); }); }); Value d_11706 = ({ const Value t13739 = S37_11704; ({ const Value t13740[] = {TX(967), o_11705, made(SHAPE(183), {TX(696), TX(968), Value(1.45)})}; invoke(t13739, NM(898), SITE(8748), t13740, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13741 = o_11705; ({ const Value t13742[] = {get(S37_11704, NM(0), SITE(8749)), get(S37_11704, NM(298), SITE(8750))}; invoke(t13741, NM(895), SITE(8751), t13742, uint32_t(2)); }); })});
(void)({ const Value t13743[] = {S37_11704, d_11706, Value((-14.0))}; call(G.bark_965, undefined, t13743, uint32_t(3)); });
(void)({ const bool t13744 = true; set(d_11706, NM(900), Value(t13744), SITE(8752)); t13744; });
(void)({ const bool t13745 = true; set(d_11706, NM(740), Value(t13745), SITE(8753)); t13745; });
Value k_11707 = ({ const Value t13746[] = {S37_11704, listed({TX(955), TX(732)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_943, undefined, t13746, uint32_t(5)); });
(void)(co_await Each{({ const Value t13747 = S37_11704; ({ Arr* t13748 = array(1); spread(t13748, ({ const Value t13749 = k_11707; ({ const Value t13750[] = {Value(function(w867, "", 2, {d_11706, S37_11704}, 2))}; invoke(t13749, NM(41), SITE(8754), t13750, uint32_t(1)); }); })); const Value t13748r = invoke(t13747, NM(396), SITE(8755), t13748->a, uint32_t(t13748->n)); keep(t13748); t13748r; }); })});
(void)({ const Value t13751 = k_11707; ({ const Value t13752[] = {Value(function(w868, "", 1, {}, 2))}; invoke(t13751, NM(12), SITE(8756), t13752, uint32_t(1)); }); });
(void)({ const Value t13753 = S37_11704; ({ const Value t13754[] = {TX(969), Value((-18.0)), element(k_11707, 0.0)}; invoke(t13753, NM(879), SITE(8757), t13754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13755 = S37_11704; ({ Arr* t13756 = array(1); spread(t13756, ({ const Value t13757 = k_11707; ({ const Value t13758[] = {Value(function(w869, "", 1, {S37_11704}, 2))}; invoke(t13757, NM(41), SITE(8758), t13758, uint32_t(1)); }); })); const Value t13756r = invoke(t13755, NM(396), SITE(8759), t13756->a, uint32_t(t13756->n)); keep(t13756); t13756r; }); })});
(void)({ const bool t13759 = false; set(d_11706, NM(740), Value(t13759), SITE(8760)); t13759; });
(void)({ const bool t13760 = false; set(d_11706, NM(900), Value(t13760), SITE(8761)); t13760; });
(void)(co_await Each{({ const Value t13761 = S37_11704; ({ Arr* t13762 = array(1); spread(t13762, ({ const Value t13763 = k_11707; ({ const Value t13764[] = {Value(function(w870, "", 1, {}, 2))}; invoke(t13763, NM(41), SITE(8762), t13764, uint32_t(1)); }); })); const Value t13762r = invoke(t13761, NM(396), SITE(8763), t13762->a, uint32_t(t13762->n)); keep(t13762); t13762r; }); })});
(void)({ const Value t13765 = S37_11704; ({ const Value t13766[] = {({ const Value t13767 = element(k_11707, 0.0); ({ const Value t13768[] = {Value(1.0)}; invoke(t13767, NM(901), SITE(8764), t13768, uint32_t(1)); }); })}; invoke(t13765, NM(86), SITE(8765), t13766, uint32_t(1)); }); });
(void)({ const Value t13769 = S37_11704; ({ const Value t13770[] = {({ const Value t13771 = element(k_11707, 1.0); ({ const Value t13772[] = {Value(1.0)}; invoke(t13771, NM(901), SITE(8766), t13772, uint32_t(1)); }); })}; invoke(t13769, NM(86), SITE(8767), t13770, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13773 = o_11705; ({ const Value t13774[] = {Value((-1.0))}; invoke(t13773, NM(901), SITE(8768), t13774, uint32_t(1)); }); })});
co_return undefined;
}
Value w866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28592
Value w891(const Call& c) { (void)c;     Value a2_11748 = c[0]; 
return ({ const Value t13952 = a2_11748; ({ const Value t13953[] = {Value((-1.0))}; invoke(t13952, NM(901), SITE(8884), t13953, uint32_t(1)); }); });
}
// roll4 28790
static Sleeper g920(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_11805 = c.fn->held_()[0]; const double d_11807 = num(c.fn->held_()[1]); const Value S37_11803 = c.fn->held_()[2]; const Value b_11806 = c.fn->held_()[3]; Value x_11811 = c[0]; Value t14407 = c[1]; if (t14407.undef()) t14407 = Value(3.0); Value v_11812 = t14407; 
while ((((num(x_11811) - num(get(a2_11805, NM(0), SITE(9195)))) * d_11807) > 0.0)) {
{
Value dt_11813 = (co_await Rest{undefined});
if (truthy(({ const Value t14408 = get(S37_11803, NM(848), SITE(9196)); ({ const Value t14409[] = {add(get(a2_11805, NM(0), SITE(9197)), Value((d_11807 * 1.1))), get(a2_11805, NM(298), SITE(9198)), get(a2_11805, NM(0), SITE(9199)), get(a2_11805, NM(298), SITE(9200))}; invoke(t14408, NM(918), SITE(9201), t14409, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14410 = a2_11805; const Value t14412 = get(t14410, NM(0), SITE(9202)); const Value t14413 = add(t14412, Value(((d_11807 * num(v_11812)) * num(dt_11813)))); set(t14410, NM(0), t14413, SITE(9203)); t14413; });
(void)({ const Value t14414 = get(a2_11805, NM(0), SITE(9204)); set(b_11806, NM(0), t14414, SITE(9205)); t14414; });
}
}
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28879
static Sleeper g931(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11835 = c[0]; 
Value a2_11836 = ({ const Value t14539 = S37_11835; ({ const Value t14540[] = {({ Obj* t14541 = object(5); copyInto(t14541, ({ const Value t14542 = S37_11835; ({ const Value t14543[] = {TX(16)}; invoke(t14542, NM(886), SITE(9288), t14543, uint32_t(1)); }); })); t14541->put(NM(183), Value(2.0)); t14541->put(NM(168), TX(1028)); t14541->put(NM(175), Value(2.0)); t14541->put(NM(10), ({ 0.0; undefined; })); Value{t14541}; }), TX(35)}; invoke(t14539, NM(897), SITE(9289), t14540, uint32_t(2)); }); });
(void)({ const Value t14544 = listed({TX(1029), Value((-0.06)), Value(1.42), TX(840)}); set(a2_11836, NM(84), t14544, SITE(9290)); t14544; });
(void)(co_await Each{({ const Value t14545 = a2_11836; ({ const Value t14546[] = {get(S37_11835, NM(0), SITE(9291)), get(S37_11835, NM(298), SITE(9292))}; invoke(t14545, NM(895), SITE(9293), t14546, uint32_t(2)); }); })});
(void)({ const Value t14547 = S37_11835; ({ const Value t14548[] = {TX(1030), Value((-12.0)), a2_11836}; invoke(t14547, NM(879), SITE(9294), t14548, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14549 = a2_11836; ({ const Value t14550[] = {TX(742), Value(2.5)}; invoke(t14549, NM(899), SITE(9295), t14550, uint32_t(2)); }); })});
Value k_11837 = ({ const Value t14551 = S37_11835; ({ const Value t14552[] = {TX(955), TX(32)}; invoke(t14551, NM(897), SITE(9296), t14552, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14553 = k_11837; ({ const Value t14554[] = {add(get(S37_11835, NM(0), SITE(9297)), Value(1.0)), get(S37_11835, NM(298), SITE(9298))}; invoke(t14553, NM(895), SITE(9299), t14554, uint32_t(2)); }); })});
(void)({ const double t14555 = 1.0; set(a2_11836, NM(121), Value(t14555), SITE(9300)); t14555; });
(void)(co_await Each{({ const Value t14556 = k_11837; ({ const Value t14557[] = {TX(484), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t14556, NM(899), SITE(9301), t14557, uint32_t(3)); }); })});
(void)({ const Value t14558 = S37_11835; ({ const Value t14559[] = {TX(1030), Value((-12.0)), a2_11836}; invoke(t14558, NM(879), SITE(9302), t14559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14560 = S37_11835; ({ const Value t14561[] = {({ const Value t14562 = k_11837; ({ const Value t14563[] = {TX(961), Value(2.5)}; invoke(t14562, NM(899), SITE(9303), t14563, uint32_t(2)); }); }), ({ const Value t14564 = a2_11836; ({ const Value t14565[] = {TX(930), Value(2.5), made(SHAPE(94), {TX(688)})}; invoke(t14564, NM(899), SITE(9304), t14565, uint32_t(3)); }); })}; invoke(t14560, NM(396), SITE(9305), t14561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14566 = S37_11835; ({ const Value t14567[] = {({ const Value t14568 = a2_11836; ({ const Value t14569[] = {Value((-1.0))}; invoke(t14568, NM(901), SITE(9306), t14569, uint32_t(1)); }); }), ({ const Value t14570 = k_11837; ({ const Value t14571[] = {Value(1.0)}; invoke(t14570, NM(901), SITE(9307), t14571, uint32_t(1)); }); })}; invoke(t14566, NM(396), SITE(9308), t14567, uint32_t(2)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29237
Value w997(const Call& c) { (void)c;     Value a2_11964 = c[0]; 
return ({ const Value t15340 = a2_11964; ({ const Value t15341[] = {TX(686), Value(5.0), made(SHAPE(94), {TX(825)})}; invoke(t15340, NM(899), SITE(9862), t15341, uint32_t(3)); }); });
}
// function 29998
Value w1106(const Call& c) { (void)c;     Value a2_12208 = c[0]; 
(void)({ const double t17091 = 1.0; set(a2_12208, NM(121), Value(t17091), SITE(11015)); t17091; });
(void)({ const Value t17093 = ({ const Value t17092 = TX(801); set(a2_12208, NM(574), t17092, SITE(11016)); t17092; }); set(a2_12208, NM(94), t17093, SITE(11017)); t17093; });
(void)({ const Value t17094 = ({ 0.0; undefined; }); set(a2_12208, NM(10), t17094, SITE(11018)); t17094; });
return undefined;
}
// function 30977
static Sleeper g1207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12450 = c[0]; 
Value a2_12451 = ({ const Value t18965 = S37_12450; ({ const Value t18966[] = {({ const Value t18967 = S37_12450; ({ const Value t18968[] = {TX(955), TX(16), TX(684), TX(732)}; invoke(t18967, NM(896), SITE(12274), t18968, uint32_t(4)); }); }), TX(35)}; invoke(t18965, NM(897), SITE(12275), t18966, uint32_t(2)); }); }); Value b_12452 = (truthy(({ const Value t18973 = S37_12450; ({ const Value t18974[] = {Value(0.5)}; invoke(t18973, NM(702), SITE(12278), t18974, uint32_t(1)); }); })) ? ({ const Value t18969 = S37_12450; ({ const Value t18970[] = {({ const Value t18971 = S37_12450; ({ const Value t18972[] = {TX(897), TX(684)}; invoke(t18971, NM(896), SITE(12276), t18972, uint32_t(2)); }); }), TX(35)}; invoke(t18969, NM(897), SITE(12277), t18970, uint32_t(2)); }); }) : null);
if (truthy(b_12452)) {
(void)({ const Value t18975 = S37_12450; ({ const Value t18976[] = {({ const Value t18977 = b_12452; ({ const Value t18978[] = {Value((G.SCOPE_925 - 1.6)), Value(27.0)}; invoke(t18977, NM(895), SITE(12279), t18978, uint32_t(2)); }); })}; invoke(t18975, NM(86), SITE(12280), t18976, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18979 = a2_12451; ({ const Value t18980[] = {Value((G.SCOPE_925 - 0.55)), Value(27.35)}; invoke(t18979, NM(895), SITE(12281), t18980, uint32_t(2)); }); })});
(void)({ const double t18981 = 1.0; set(a2_12451, NM(121), Value(t18981), SITE(12282)); t18981; });
if (less(get(a2_12451, NM(88), SITE(12283)), Value(0.8), 0)) {
(void)({ const double t18982 = 0.0; set(a2_12451, NM(104), Value(t18982), SITE(12284)); t18982; });
}
(void)({ const Value t18983 = S37_12450; ({ const Value t18984[] = {TX(962), Value((-28.0)), a2_12451}; invoke(t18983, NM(879), SITE(12285), t18984, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18985 = a2_12451; ({ const Value t18986[] = {TX(693), Value(1.0)}; invoke(t18985, NM(899), SITE(12286), t18986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18987 = a2_12451; ({ const Value t18988[] = {TX(971), ({ const Value t18989 = S37_12450; ({ const Value t18990[] = {Value(9.0), Value(18.0)}; invoke(t18989, NM(304), SITE(12287), t18990, uint32_t(2)); }); })}; invoke(t18987, NM(899), SITE(12288), t18988, uint32_t(2)); }); })});
if (truthy(b_12452)) {
{
(void)({ const double t18991 = 1.0; set(b_12452, NM(121), Value(t18991), SITE(12289)); t18991; });
(void)(co_await Each{({ const Value t18992 = S37_12450; ({ const Value t18993[] = {({ const Value t18994 = a2_12451; ({ const Value t18995[] = {TX(484), Value(2.4)}; invoke(t18994, NM(899), SITE(12290), t18995, uint32_t(2)); }); }), ({ const Value t18996 = b_12452; ({ const Value t18997[] = {TX(970), Value(1.6)}; invoke(t18996, NM(899), SITE(12291), t18997, uint32_t(2)); }); })}; invoke(t18992, NM(396), SITE(12292), t18993, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t18998 = S37_12450; ({ Arr* t18999 = array(2); t18999->push(({ const Value t19000 = a2_12451; ({ const Value t19001[] = {Value((-1.0))}; invoke(t19000, NM(901), SITE(12293), t19001, uint32_t(1)); }); })); spread(t18999, (truthy(b_12452) ? listed({({ const Value t19002 = b_12452; ({ const Value t19003[] = {Value((-1.0))}; invoke(t19002, NM(901), SITE(12294), t19003, uint32_t(1)); }); })}) : Value(array()))); const Value t18999r = invoke(t18998, NM(396), SITE(12295), t18999->a, uint32_t(t18999->n)); keep(t18999); t18999r; }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31696
static Sleeper g1287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12697 = c[0]; 
Value a2_12698 = ({ const Value t20584 = S37_12697; ({ const Value t20585[] = {({ const Value t20586 = S37_12697; ({ const Value t20587[] = {TX(700), TX(684), TX(897), TX(690)}; invoke(t20586, NM(896), SITE(13312), t20587, uint32_t(4)); }); }), ({ const Value t20588 = S37_12697; ({ const Value t20589[] = {TX(35), TX(32)}; invoke(t20588, NM(896), SITE(13313), t20589, uint32_t(2)); }); })}; invoke(t20584, NM(897), SITE(13314), t20585, uint32_t(2)); }); });
(void)({ const Value t20590 = ({ 0.0; undefined; }); set(a2_12698, NM(10), t20590, SITE(13315)); t20590; });
(void)(co_await Each{({ const Value t20591 = a2_12698; ({ const Value t20592[] = {get(S37_12697, NM(0), SITE(13316)), get(S37_12697, NM(298), SITE(13317)), G.slow_955}; invoke(t20591, NM(895), SITE(13318), t20592, uint32_t(3)); }); })});
for (Walk t20593(listed({TX(741), TX(1051), ({ const Value t20594 = S37_12697; ({ const Value t20595[] = {TX(986), TX(1065)}; invoke(t20594, NM(896), SITE(13319), t20595, uint32_t(2)); }); }), TX(741)})); t20593.next();) { Value p_12699 = t20593.now();
(void)(co_await Each{({ const Value t20596 = a2_12698; ({ const Value t20597[] = {p_12699, ({ const Value t20598 = S37_12697; ({ const Value t20599[] = {Value(3.0), Value(4.5)}; invoke(t20598, NM(304), SITE(13320), t20599, uint32_t(2)); }); })}; invoke(t20596, NM(899), SITE(13321), t20597, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20600 = S37_12697; ({ const Value t20601[] = {Value(0.5)}; invoke(t20600, NM(702), SITE(13322), t20601, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20602[] = {S37_12697, a2_12698, add(get(S37_12697, NM(0), SITE(13323)), Value(1.5)), Value(0.4)}; call(G.leap_5336, undefined, t20602, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20603[] = {S37_12697, a2_12698, ({ const Value t20604 = S37_12697; ({ const Value t20605[] = {Value(6.0), Value(14.0)}; invoke(t20604, NM(304), SITE(13324), t20605, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t20603, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20606 = a2_12698; ({ const Value t20607[] = {Value(0.0), G.slow_955}; invoke(t20606, NM(901), SITE(13325), t20607, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33405
Value w1361(const Call& c) { (void)c;     Value a2_12937 = c[0]; Value i_12938 = c[1]; 
return ({ const Value t22037 = a2_12937; ({ const Value t22038[] = {Value((truthy(double(i32(num(i_12938)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22037, NM(901), SITE(14251), t22038, uint32_t(1)); }); });
}
// f3 40990
Value f1506(double u_13956, double v_13957, Value x_13945, double c2_13952, double d_13953, Value y_13946) { 
return listed({Value((num(add(x_13945, Value((u_13956 * c2_13952)))) - (v_13957 * d_13953))), add(add(y_13946, Value((u_13956 * d_13953))), Value((v_13957 * c2_13952)))});
}
// m3 41448
Value f1549(Value s2_14280, Value ax2_14272) { Globals& G = *now_; 
return ({ const Value t25161[] = {s2_14280, ax2_14272}; call(G.make3_1126, undefined, t25161, uint32_t(2)); });
}
// still11 42247
Value f1605(Value f3_14601, Value ctx_14329, double turn4_14593) { 
(void)({ const Value t26355 = ctx_14329; invoke(t26355, NM(54), SITE(17485), nullptr, uint32_t(0)); });
(void)({ const Value t26356 = ctx_14329; ({ const Value t26357[] = {Value(turn4_14593)}; invoke(t26356, NM(124), SITE(17486), t26357, uint32_t(1)); }); });
(void)call(f3_14601, undefined, nullptr, uint32_t(0));
(void)({ const Value t26358 = ctx_14329; invoke(t26358, NM(61), SITE(17487), nullptr, uint32_t(0)); });
return undefined;
}
// function 43225
Value w1675(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14968 = c.fn->held_()[0]; Box* q2_15107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_14969 = c.fn->held_()[2];  Value p_15108 = c[0]; Value x_15109 = c[1]; Value y_15110 = c[2]; Value k_15111 = c[3]; 
if ((!equal(get(p_15108, NM(88), SITE(18089)), TX(1597)) || ({ double t27401 = ({ Value t27400 = add(get(p_15108, NM(302), SITE(18090)), Value(3000.0)); Jmod(num(t27400), num(lengthOf(get(o_14968, NM(1115), SITE(18091)), SITE(18092)))); }); !equal(Value(t27401), q2_15107->v); }))) {
return undefined;
}
{ double e_15112 = 0.0;
for (; (e_15112 < 9.0); (e_15112 = (e_15112 + 1.0))) {
{
Value r_15113 = ({ const Value t27403[] = {Value(((0.07 + (0.05 * num(({ const Value t27404[] = {get(p_15108, NM(302), SITE(18093)), Value((110.0 + e_15112))}; call(G.hash_28, undefined, t27404, uint32_t(2)); })))) * num(k_15111))), Value(0.45), Value(1.3)}; call(G.clamp_24, undefined, t27403, uint32_t(3)); }); double d_15114 = (num(({ Value t27407 = ({ const Value t27405[] = {get(p_15108, NM(302), SITE(18094)), Value((80.0 + e_15112))}; call(G.hash_28, undefined, t27405, uint32_t(2)); }); add(t27407, ({ const Value t27406[] = {get(p_15108, NM(302), SITE(18095)), Value((120.0 + e_15112))}; call(G.hash_28, undefined, t27406, uint32_t(2)); })); })) - 1.0); Value X_15115 = add(x_15109, Value(((d_15114 * 3.4) * num(k_15111)))); double Y_15116 = ({ double t27409 = (num(y_15110) - (0.3 * num(k_15111))); (t27409 + ((((num(({ const Value t27408[] = {get(p_15108, NM(302), SITE(18096)), Value((90.0 + e_15112))}; call(G.hash_28, undefined, t27408, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_15114))) * 2.0) * num(k_15111))); });
(void)({ const Value t27410 = c2_14969; ({ const Value t27411[] = {Value((num(X_15115) - num(r_15113))), Value(Y_15116)}; invoke(t27410, NM(149), SITE(18097), t27411, uint32_t(2)); }); });
(void)({ const Value t27412 = c2_14969; ({ const Value t27413[] = {X_15115, Value((Y_15116 - (num(r_15113) * 0.8)))}; invoke(t27412, NM(62), SITE(18098), t27413, uint32_t(2)); }); });
(void)({ const Value t27414 = c2_14969; ({ const Value t27415[] = {add(X_15115, r_15113), Value(Y_15116)}; invoke(t27414, NM(62), SITE(18099), t27415, uint32_t(2)); }); });
(void)({ const Value t27416 = c2_14969; ({ const Value t27417[] = {X_15115, Value((Y_15116 + (num(r_15113) * 0.6)))}; invoke(t27416, NM(62), SITE(18100), t27417, uint32_t(2)); }); });
(void)({ const Value t27418 = c2_14969; invoke(t27418, NM(158), SITE(18101), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 44028
Value w1697(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0]; const Value e_15230 = c.fn->held_()[1];  Value X_15233 = c[0]; 
return add(add(({ const Value t27628[] = {X_15233}; call(z_15231, undefined, t27628, uint32_t(1)); }), e_15230), Value(0.3));
}
// clean 45201
Value f1790(Value w_15971, Value h4_15972, Value was_15973, Value wasg_15974) { Globals& G = *now_; 
Value t_15975 = call(G.now2_1240, undefined, nullptr, uint32_t(0));
if (truthy(was_15973)) {
(void)f1789(was_15973, wasg_15974);
}
double at11_15976 = (-1.0);
{ double i_15979 = 0.0;
for (; ({ double t28708 = i_15979; less(Value(t28708), lengthOf(G.old_1238, SITE(18796)), 0); }); (i_15979 = (i_15979 + 1.0))) {
{
Value q2_15980 = ({ Value t28709 = G.old_1238; element(t28709, i_15979); });
if (({ double t28710 = (num(t_15975) - num(get(q2_15980, NM(6), SITE(18797)))); (t28710 < G.REST_1235); })) {
break;
}
if ((((at11_15976 < 0.0) && equal(get(get(q2_15980, NM(188), SITE(18798)), NM(51), SITE(18799)), w_15971)) && equal(get(get(q2_15980, NM(188), SITE(18800)), NM(481), SITE(18801)), h4_15972))) {
(void)(at11_15976 = i_15979);
}
}
} }
Value hit2_15977 = ((at11_15976 >= 0.0) ? element(({ const Value t28711 = G.old_1238; ({ const Value t28712[] = {Value(at11_15976), Value(1.0)}; invoke(t28711, NM(87), SITE(18802), t28712, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28716 = lengthOf(G.old_1238, SITE(18803)); !truthy(t28716) ? t28716 : Value((({ double t28713 = (num(t_15975) - num(get(element(G.old_1238, 0.0), NM(6), SITE(18804)))); (t28713 > G.LONG3_1236); }) || (({ Value t28714 = G.held3_1239; less(t28714, Value(G.MOST5_1237), 1); }) && ({ double t28715 = (num(t_15975) - num(get(element(G.old_1238, 0.0), NM(6), SITE(18805)))); (t28715 > G.REST_1235); })))); }))) {
(void)({ const Value t28717[] = {({ const Value t28718 = G.old_1238; invoke(t28718, NM(369), SITE(18806), nullptr, uint32_t(0)); })}; call(G.wipe_1242, undefined, t28717, uint32_t(1)); });
}
if (truthy(hit2_15977)) {
{
(void)(G.held3_1239 = Value(({ Value t28720 = G.held3_1239; (num(t28720) - num(({ const Value t28719[] = {hit2_15977}; call(G.size_1241, undefined, t28719, uint32_t(1)); }))); })));
return hit2_15977;
}
}
Value can5_15978 = ({ const Value t28721 = global(NM(30), SITE(18807)); ({ const Value t28722[] = {TX(453)}; invoke(t28721, NM(721), SITE(18808), t28722, uint32_t(1)); }); });
(void)({ const Value t28723 = w_15971; set(can5_15978, NM(51), t28723, SITE(18809)); t28723; });
(void)({ const Value t28724 = h4_15972; set(can5_15978, NM(481), t28724, SITE(18810)); t28724; });
return made(SHAPE(309), {can5_15978, ({ const Value t28725 = can5_15978; ({ const Value t28726[] = {TX(454)}; invoke(t28725, NM(722), SITE(18811), t28726, uint32_t(1)); }); })});
}
// put5 46050
Value f1807(Value r_16333, Value kind3_16334, double id_16335, double seed2_16336, Value z_16337, double m3_16338, Value X_16339, Value ww_16340, Value hh_16341, Value alt_16342, double come_16343, Value op_16344, Value p_16345, Value plane2_16346, Value t1_16347, Value f3_16268, Value yh_16267, Value dz_16269, Value box10_16264, double soon2_16287, Value right_16265, Value here3_16273, double clear_16280, Value L2_16263, Value H5_16276, Value K_16261, Value cx_16278, Value stay_16282, Value rain2_16281, Value carX_16275, Box* SPOT2_16296, Box* drawn_16291, Value time_16272, Value c2_16262) { Globals& G = *now_; 
Value W6_16348 = undefined; Value T4_16349 = undefined; Value y02_16350 = undefined; Value grow3_16351 = Value(1.0);
if (truthy(plane2_16346)) {
{
(void)(W6_16348 = plane2_16346);
(void)(T4_16349 = Value(((num(t1_16347) - num(element(get(r_16333, NM(89), SITE(19257)), 0.0))) * num(f3_16268))));
(void)(y02_16350 = Value((num(yh_16267) - (num(element(get(r_16333, NM(89), SITE(19258)), 0.0)) * num(f3_16268)))));
}
} else {
{
(void)(grow3_16351 = (truthy(get(r_16333, NM(1206), SITE(19259))) ? Value(1.0) : ({ const Value t29498[] = {Value(0.62), Value(1.0), Value(come_16343)}; call(G.mix_25, undefined, t29498, uint32_t(3)); })));
(void)(W6_16348 = Value((num(ww_16340) * m3_16338)));
(void)(T4_16349 = Value((num(W6_16348) * num(hh_16341))));
(void)(y02_16350 = Value((num(yh_16267) - ({ double t29499 = (num(alt_16342) * num(f3_16268)); (t29499 / num(add(z_16337, dz_16269))); }))));
}
}
double W1_16352 = ({ Value t29500 = W6_16348; (num(t29500) * num(grow3_16351)); }); double T1_16353 = ({ Value t29501 = T4_16349; (num(t29501) * num(grow3_16351)); }); double x02_16354 = (num(X_16339) - (W1_16352 / 2.0)); Value x12_16355 = add(X_16339, Value((W1_16352 / 2.0)));
if ((less(x12_16355, Value((num(get(box10_16264, NM(0), SITE(19260))) - soon2_16287)), 0) || less(Value(x02_16354), add(right_16265, Value(soon2_16287)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16350) - T1_16353)), yh_16267, 1) || ({ Value t29502 = y02_16350; less(t29502, Value((num(get(box10_16264, NM(33), SITE(19261))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16356 = (equal(kind3_16334, TX(1614)) || equal(kind3_16334, TX(1620))); Value res_16357 = ({ const Value t29503 = get(r_16333, NM(1214), SITE(19262)); truthy(t29503) ? t29503 : Value((equal(element(G.KIN2_1271, kind3_16334), TX(1627)) ? 1.7 : (truthy(plane2_16346) ? 0.95 : 1.25))); }); Value cw_16358 = ({ const Value t29504[] = {Value((num(W6_16348) * num(res_16357))), Value((equal(kind3_16334, TX(1628)) ? 1024.0 : (truthy(plane2_16346) ? 576.0 : 512.0)))}; call(G.side2_1273, undefined, t29504, uint32_t(2)); }); Value ch2_16359 = ({ const Value t29505[] = {Value(({ double t29506 = (num(T4_16349) * num(res_16357)); (t29506 * (num(cw_16358) / Jmax(1.0, (num(W6_16348) * num(res_16357))))); })), Value(384.0)}; call(G.side2_1273, undefined, t29505, uint32_t(2)); }); double seen2_16360 = ({ double t29508 = Jmax(0.02, (Jmin(num(x12_16355), num(right_16265)) - Jmax(x02_16354, num(get(box10_16264, NM(0), SITE(19263)))))); (t29508 * Jmin(T1_16353, ({ Value t29507 = y02_16350; (num(t29507) - num(get(box10_16264, NM(33), SITE(19264)))); }))); });
Value tm_16361 = ({ const Value t29509[] = {Value(({ double t29510 = ((num(y02_16350) - (T1_16353 * 0.5)) - num(yh_16267)); (t29510 / (-num(f3_16268))); })), Value(0.02), Value(0.9)}; call(G.clamp_24, undefined, t29509, uint32_t(3)); }); double far6_16362 = (1.0 - std::exp(({ double t29512 = (-num(z_16337)); (t29512 / Jmax(3000.0, (num(({ const Value t29511 = get(here3_16273, NM(331), SITE(19265)); truthy(t29511) ? t29511 : Value(40000.0); })) * 1.9))); })));
double al_16363 = ({ double t29518 = ({ double t29515 = ((num(op_16344) * num((truthy(({ const Value t29514 = plane2_16346; truthy(t29514) ? t29514 : get(r_16333, NM(1206), SITE(19266)); })) ? Value(come_16343) : ({ const Value t29513[] = {Value(come_16343), Value(0.0), Value(0.55)}; call(G.ease_27, undefined, t29513, uint32_t(3)); })))) * clear_16280); (t29515 * (1.0 - ((great2_16356 ? 0.12 : (equal(kind3_16334, TX(1626)) ? 0.0 : (equal(element(G.KIN2_1271, kind3_16334), TX(1629)) ? 0.1 : (equal(element(G.KIN2_1271, kind3_16334), TX(1627)) ? 0.24 : 0.45)))) * far6_16362))); }); (t29518 * (equal(kind3_16334, TX(1626)) ? 1.0 : (truthy(({ const Value t29517 = get(r_16333, NM(1206), SITE(19269)); !truthy(t29517) ? t29517 : Value(less(get(L2_16263, NM(437), SITE(19270)), Value(0.0), 1)); })) ? (1.0 - ({ double t29516 = (0.45 * num(get(L2_16263, NM(437), SITE(19267)))); (t29516 * (1.0 - num(get(L2_16263, NM(436), SITE(19268))))); })) : 1.0))); });
Value q2_16364 = ({ const Value t29519 = H5_16276; ({ const Value t29520[] = {Value(id_16335), kind3_16334, cw_16358, ch2_16359, Value(seed2_16336), p_16345, Value(((seen2_16360 > 0.0) ? seen2_16360 : 0.01)), made(SHAPE(317), {L2_16263, K_16261, Value(al_16363), ({ const Value t29521[] = {Value(((num(X_16339) - num(cx_16278)) / num(f3_16268))), Value((-(truthy(stay_16282) ? 3.0 : 1.2))), Value((truthy(stay_16282) ? 3.0 : 1.2))}; call(G.clamp_24, undefined, t29521, uint32_t(3)); }), tm_16361, get(r_16333, NM(1206), SITE(19271)), (truthy(get(r_16333, NM(1206), SITE(19272))) ? Value(0.0) : ({ const Value t29522[] = {Value(({ double t29524 = (0.9 * num(({ const Value t29523[] = {rain2_16281, Value(0.04), Value(0.4)}; call(G.ease_27, undefined, t29523, uint32_t(3)); }))); (t29524 + (equal(kind3_16334, TX(1614)) ? 0.1 : 0.0)); }))}; call(G.clamp_24, undefined, t29522, uint32_t(1)); })), ({ const Value t29525[] = {Value(({ double t29526 = ((great2_16356 ? 0.42 : (equal(element(G.KIN2_1271, kind3_16334), TX(1629)) ? 0.34 : (equal(element(G.KIN2_1271, kind3_16334), TX(1627)) ? 0.46 : 0.62))) * far6_16362); (t29526 * (truthy(get(r_16333, NM(1206), SITE(19273))) ? 0.7 : 1.0)); }))}; call(G.clamp_24, undefined, t29525, uint32_t(1)); })})}; invoke(t29519, NM(325), SITE(19274), t29520, uint32_t(8)); }); });
if (((!truthy(q2_16364) || less(x12_16355, get(box10_16264, NM(0), SITE(19275)), 0)) || less(Value(x02_16354), right_16265, 1))) {
return undefined;
}
if ((al_16363 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29530 = ({ Value t29528; t29528 = ({ const Value t29529 = stay_16282; if (t29529.none()) goto L29527; get(t29529, NM(303), SITE(19276)); }); L29527: t29528; }); !truthy(t29530) ? t29530 : Value(!truthy(plane2_16346)); }))) {
{
(void)({ const Value t29531 = get(stay_16282, NM(303), SITE(19277)); ({ const Value t29532[] = {made(SHAPE(318), {Value(id_16335), q2_16364, Value(((num(X_16339) - num(carX_16275)) / num(f3_16268))), add(z_16337, dz_16269), alt_16342, Value((num(ww_16340) * num(grow3_16351))), Value(({ double t29533 = (num(ww_16340) * num(hh_16341)); (t29533 * num(grow3_16351)); })), Value(al_16363), get(SPOT2_16296->v, NM(702), SITE(19278)), get(SPOT2_16296->v, NM(322), SITE(19279)), Value(equal(kind3_16334, TX(1614)))})}; invoke(t29531, NM(5), SITE(19280), t29532, uint32_t(1)); }); });
(void)({ const Value t29534 = get(H5_16276, NM(1102), SITE(19281)); ({ const Value t29535[] = {listed({q2_16364, Value(x02_16354), Value((num(y02_16350) - T1_16353)), Value(W1_16352), Value(T1_16353), Value(al_16363)})}; invoke(t29534, NM(5), SITE(19282), t29535, uint32_t(1)); }); });
if (great2_16356) {
(void)({ const Value t29536 = get(H5_16276, NM(1204), SITE(19283)); ({ const Value t29537[] = {listed({kind3_16334, Value(x02_16354), Value(W1_16352), Value(al_16363)})}; invoke(t29536, NM(5), SITE(19284), t29537, uint32_t(1)); }); });
}
(drawn_16291->v = Value((num(drawn_16291->v) + 1.0)));
return undefined;
}
}
Value on13_16365 = ({ const Value t29538[] = {Value(((num(time_16272) - num(get(q2_16364, NM(1217), SITE(19285)))) / 1.4))}; call(G.clamp_24, undefined, t29538, uint32_t(1)); });
if (truthy(({ const Value t29539 = get(q2_16364, NM(1218), SITE(19286)); !truthy(t29539) ? t29539 : Value(less(on13_16365, Value(1.0), 3)); }))) {
{
(void)({ const Value t29540 = H5_16276; ({ const Value t29541[] = {get(q2_16364, NM(1218), SITE(19287))}; invoke(t29540, NM(586), SITE(19288), t29541, uint32_t(1)); }); });
(void)({ const Value t29542 = null; set(q2_16364, NM(1218), t29542, SITE(19289)); t29542; });
}
}
if (truthy(({ Value t29544; t29544 = ({ const Value t29545 = get(q2_16364, NM(1218), SITE(19290)); if (t29545.none()) goto L29543; get(t29545, NM(188), SITE(19291)); }); L29543: t29544; }))) {
{
(void)({ const double t29547 = (al_16363 * (1.0 - num(({ const Value t29546[] = {on13_16365, Value(0.45), Value(1.0)}; call(G.ease_27, undefined, t29546, uint32_t(3)); })))); set(c2_16262, NM(72), Value(t29547), SITE(19292)); t29547; });
double t_16368 = f1808(get(q2_16364, NM(1218), SITE(19293)), plane2_16346, r_16333, f3_16268, T1_16353);
(void)({ const Value t29548 = c2_16262; ({ const Value t29549[] = {get(get(q2_16364, NM(1218), SITE(19294)), NM(188), SITE(19295)), Value(x02_16354), Value((num(y02_16350) - t_16368)), Value(W1_16352), Value(t_16368)}; invoke(t29548, NM(329), SITE(19296), t29549, uint32_t(5)); }); });
}
}
(void)({ const double t29551 = (al_16363 * num(({ const Value t29550[] = {on13_16365, Value(0.0), Value((truthy(get(q2_16364, NM(1218), SITE(19297))) ? 0.55 : 1.0))}; call(G.ease_27, undefined, t29550, uint32_t(3)); }))); set(c2_16262, NM(72), Value(t29551), SITE(19298)); t29551; });
{
double t_16369 = f1808(q2_16364, plane2_16346, r_16333, f3_16268, T1_16353);
(void)({ const Value t29552 = c2_16262; ({ const Value t29553[] = {get(q2_16364, NM(188), SITE(19299)), Value(x02_16354), Value((num(y02_16350) - t_16369)), Value(W1_16352), Value(t_16369)}; invoke(t29552, NM(329), SITE(19300), t29553, uint32_t(5)); }); });
}
(drawn_16291->v = Value((num(drawn_16291->v) + 1.0)));
if (!equal(element(G.KIN2_1271, kind3_16334), TX(1630))) {
(void)({ const Value t29554 = get(H5_16276, NM(1102), SITE(19301)); ({ const Value t29555[] = {listed({q2_16364, Value(x02_16354), Value(({ Value t29556 = y02_16350; (num(t29556) - f1808(q2_16364, plane2_16346, r_16333, f3_16268, T1_16353)); })), Value(W1_16352), Value(f1808(q2_16364, plane2_16346, r_16333, f3_16268, T1_16353)), Value(al_16363)})}; invoke(t29554, NM(5), SITE(19302), t29555, uint32_t(1)); }); });
}
if (great2_16356) {
(void)({ const Value t29557 = get(H5_16276, NM(1204), SITE(19303)); ({ const Value t29558[] = {listed({kind3_16334, Value(x02_16354), Value(W1_16352), Value(al_16363)})}; invoke(t29557, NM(5), SITE(19304), t29558, uint32_t(1)); }); });
}
if (equal(kind3_16334, TX(1614))) {
(void)f1814(K_16261, H5_16276, q2_16364, Jmod(id_16335, 100000.0), x02_16354, (num(y02_16350) - T1_16353), W1_16352, T1_16353, al_16363);
}
return undefined;
}
// function 49059
Value w1860(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16695 = c.fn->held_()[0];  Value o_16883 = c[0]; 
return ({ const Value t30452[] = {({ const Value t30453 = L2_16695; ({ const Value t30454[] = {o_16883}; invoke(t30453, NM(393), SITE(19685), t30454, uint32_t(1)); }); }), ({ const Value t30455[] = {({ const Value t30456 = L2_16695; ({ const Value t30457[] = {o_16883}; invoke(t30456, NM(351), SITE(19686), t30457, uint32_t(1)); }); }), get(L2_16695, NM(130), SITE(19687)), Value(0.34)}; call(G.mixc_1336, undefined, t30455, uint32_t(3)); }), Value((0.85 * num(get(L2_16695, NM(1296), SITE(19688)))))}; call(G.mixc_1336, undefined, t30452, uint32_t(3)); });
}
// across2 50985
Value f1902(Value z_17606, Value q2_17607, Value flat9_17608, Value al_17609, Box* ground4_17253, Box* c2_17167, Value box10_17168, Box* right_17198, Box* L2_17220, Box* w_17172, Box* sunX_17205, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; if (missing(q2_17607)) q2_17607 = ground4_17253->v; if (missing(flat9_17608)) flat9_17608 = Value(false); if (missing(al_17609)) al_17609 = Value(1.0); 
Value g_17610 = ({ const Value t32637 = c2_17167->v; ({ const Value t32638[] = {get(box10_17168, NM(0), SITE(21215)), Value(0.0), right_17198->v, Value(0.0)}; invoke(t32637, NM(66), SITE(21216), t32638, uint32_t(4)); }); }); double a2_17611 = f2123(z_17606, airy2_17258, L2_17220, st4_17170, here3_17191);
double lit__17612 = (less(get(L2_17220->v, NM(712), SITE(21218)), Value(0.01), 1) ? ({ double t32640 = (0.14 + (0.11 * num(({ const Value t32639[] = {z_17606, Value(60.0), Value(600.0)}; call(G.ease_27, undefined, t32639, uint32_t(3)); })))); (t32640 * num(get(L2_17220->v, NM(712), SITE(21217)))); }) : 0.0);
{ double i_17613 = 0.0;
for (; (i_17613 <= 4.0); (i_17613 = (i_17613 + 1.0))) {
{
double d_17614 = ({ double t32643 = (num(({ Value t32642 = get(box10_17168, NM(0), SITE(21219)); add(t32642, Value(((num(w_17172->v) * i_17613) / 4.0))); })) - num(sunX_17205->v)); (t32643 / (num(w_17172->v) * 0.42)); });
(void)({ const Value t32644 = g_17610; ({ const Value t32645[] = {Value((i_17613 / 4.0)), ({ const Value t32646[] = {({ const Value t32647[] = {({ const Value t32648[] = {q2_17607, (truthy(flat9_17608) ? get(L2_17220->v, NM(449), SITE(21220)) : ({ const Value t32649 = L2_17220->v; ({ const Value t32650[] = {Value((i_17613 / 4.0))}; invoke(t32649, NM(1295), SITE(21221), t32650, uint32_t(1)); }); })), Value(a2_17611)}; call(G.mixc_1336, undefined, t32648, uint32_t(3)); }), ({ const Value t32651 = L2_17220->v; ({ const Value t32652[] = {Value((i_17613 / 4.0))}; invoke(t32651, NM(461), SITE(21222), t32652, uint32_t(1)); }); }), Value((lit__17612 + ((0.16 * num(get(L2_17220->v, NM(1296), SITE(21223)))) * std::exp(((-d_17614) * d_17614)))))}; call(G.mixc_1336, undefined, t32647, uint32_t(3)); }), al_17609}; call(G.css_1335, undefined, t32646, uint32_t(2)); })}; invoke(t32644, NM(68), SITE(21224), t32645, uint32_t(2)); }); });
}
} }
return g_17610;
}
Value w1902(const Call& c) { (void)c; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17168 = c.fn->held_()[2]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17170 = c.fn->held_()[8]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1902(c[0], c[1], c[2], c[3], ground4_17253, c2_17167, box10_17168, right_17198, L2_17220, w_17172, sunX_17205, airy2_17258, st4_17170, here3_17191)); }
// T5 51159
Value f1921(double i_17749, Box* B8_17320, Box* Y_17319, Value RIM3_17323, Value cap4_17746, Box* RG_17181, Box* ra_17215, Box* rb_17216, Value world_17169, double n3_17734, double i0_17737) { Globals& G = *now_; 
return ({ Value t32980 = ({ const Value t32968[] = {element(B8_17320->v, i_17749), element(Y_17319->v, i_17749), ({ const Value t32969[] = {element(RIM3_17323, i_17749), Value(0.0), Value(26.0)}; call(G.ease_27, undefined, t32969, uint32_t(3)); })}; call(G.mix_25, undefined, t32968, uint32_t(3)); }); add(t32980, Value(({ Value t32979 = ({ const Value t32970[] = {element(RIM3_17323, i_17749), Value(0.0), Value(26.0)}; call(G.ease_27, undefined, t32970, uint32_t(3)); }); (num(t32979) * ({ Value t32978 = add(cap4_17746, Value(({ double t32976 = ({ Value t32971 = element(B8_17320->v, i_17749); (num(t32971) - num(element(Y_17319->v, i_17749))); }); (t32976 * num(({ Value t32975 = ({ const Value t32973 = ({ const Value t32972 = get(element(RG_17181->v, ra_17215->v), NM(1390), SITE(21379)); truthy(t32972) ? t32972 : get(element(RG_17181->v, rb_17216->v), NM(1390), SITE(21380)); }); truthy(t32973) ? t32973 : Value(0.16); }); add(t32975, Value((0.12 * num(({ const Value t32974[] = {get(world_17169, NM(296), SITE(21381)), Value((742.0 + n3_17734)), Value(((i0_17737 + i_17749) / 5.0))}; call(G.noise_29, undefined, t32974, uint32_t(3)); }))))); }))); }))); Jmin(num(t32978), ({ Value t32977 = element(B8_17320->v, i_17749); (num(t32977) - num(element(Y_17319->v, i_17749))); })); })); }))); });
}
// grow3 51443
Value f1943(Value i_17912, Value world_17169, Value n3_17895, Value slot_17897, Box* RG_17181, bool close3_17902, Value z_17896, Box* land_17185, Box* blocked_17309, Box* tunnels_17305, Box* stations_17306) { Globals& G = *now_; 
Value r_17913 = ({ const Value t33586[] = {get(world_17169, NM(296), SITE(21744)), add(Value(500.0), n3_17895), i_17912}; call(G.hash_28, undefined, t33586, uint32_t(3)); }); double X_17914 = (num(add(i_17912, Value((0.8 * num(({ const Value t33587[] = {get(world_17169, NM(296), SITE(21745)), add(Value(520.0), n3_17895), i_17912}; call(G.hash_28, undefined, t33587, uint32_t(3)); })))))) * num(slot_17897)); double grove_17915 = ({ double t33590 = (num(({ const Value t33588[] = {get(world_17169, NM(296), SITE(21746)), Value(540.0), Value(((X_17914 / 420.0) + (num(n3_17895) * 7.3)))}; call(G.noise_29, undefined, t33588, uint32_t(3)); })) * 0.5); (t33590 + (num(({ const Value t33589[] = {get(world_17169, NM(296), SITE(21747)), Value(541.0), Value(((X_17914 / 90.0) + (num(n3_17895) * 3.1)))}; call(G.noise_29, undefined, t33589, uint32_t(3)); })) * 0.3)); });
if (less(r_17913, Value(0.99), 1)) {
return null;
}
const Value t33593 = listOf(({ const Value t33591 = world_17169; ({ const Value t33592[] = {Value(X_17914)}; invoke(t33591, NM(515), SITE(21748), t33592, uint32_t(1)); }); })); Value ka_17916 = element(t33593, 0.0); Value kb_17917 = element(t33593, 1.0); Value t_17918 = element(t33593, 2.0); Value mixd_17919 = (truthy(({ const Value t33595 = get(element(RG_17181->v, ka_17916), NM(594), SITE(21749)); truthy(t33595) ? t33595 : get(element(RG_17181->v, kb_17917), NM(594), SITE(21750)); })) ? Value((num(({ const Value t33594[] = {t_17918, Value(0.35), Value(0.5)}; call(G.ease_27, undefined, t33594, uint32_t(3)); })) * 0.5)) : t_17918); Value kind3_17920 = (less(({ const Value t33596[] = {get(world_17169, NM(296), SITE(21751)), add(Value(560.0), n3_17895), i_17912}; call(G.hash_28, undefined, t33596, uint32_t(3)); }), mixd_17919, 0) ? kb_17917 : ka_17916);
Value p_17921 = ({ const Value t33597[] = {get(element(RG_17181->v, ka_17916), NM(868), SITE(21752)), get(element(RG_17181->v, kb_17917), NM(868), SITE(21753)), t_17918}; call(G.mix_25, undefined, t33597, uint32_t(3)); });
(void)(p_17921 = Value(({ Value t33602 = ({ const Value t33598[] = {({ Value t33599 = p_17921; add(t33599, Value((grove_17915 * (truthy(get(element(RG_17181->v, kind3_17920), NM(594), SITE(21754))) ? 0.25 : (less(p_17921, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_24, undefined, t33598, uint32_t(1)); }); (num(t33602) * (close3_17902 ? (less(z_17896, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t33600 = get(element(RG_17181->v, kind3_17920), NM(870), SITE(21755)); truthy(t33600) ? t33600 : Value(0.0); }))))) : (truthy(({ const bool t33601 = less(z_17896, Value(200.0), 1); !t33601 ? Value(t33601) : get(element(RG_17181->v, kind3_17920), NM(1401), SITE(21756)); })) ? 0.55 : 1.0))); })));
if ((less(r_17913, p_17921, 1) || less(r_17913, Value(({ Value t33605 = p_17921; (num(t33605) * num(({ const Value t33603 = land_17185->v; ({ const Value t33604[] = {Value(X_17914), z_17896}; invoke(t33603, NM(567), SITE(21757), t33604, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t33608 = less(z_17896, add(f2147(Value(X_17914), world_17169), Value(3.0)), 0); t33608 ? Value(t33608) : ({ const Value t33606 = get(land_17185->v, NM(447), SITE(21758)); ({ const Value t33607[] = {Value(X_17914), z_17896}; invoke(t33606, NM(603), SITE(21759), t33607, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_17922 = Value(false);
Value H5_17923 = element(({ const Value t33609 = land_17185->v; ({ const Value t33610[] = {Value(X_17914), z_17896, add(Value(700.0), n3_17895)}; invoke(t33609, NM(481), SITE(21760), t33610, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t33629 = ({ const Value t33623 = ({ const Value t33620 = ({ const Value t33612 = ({ const Value t33611 = get(element(RG_17181->v, ka_17916), NM(575), SITE(21761)); truthy(t33611) ? t33611 : get(element(RG_17181->v, kb_17917), NM(575), SITE(21762)); }); !truthy(t33612) ? t33612 : Value(less(H5_17923, Value((truthy(get(element(RG_17181->v, kind3_17920), NM(1118), SITE(21763))) ? 0.8 : 4.0)), 0)); }); truthy(t33620) ? t33620 : ({ const Value t33619 = ({ Value t33614; t33614 = ({ const Value t33616 = ({ const Value t33615 = get(element(RG_17181->v, ka_17916), NM(536), SITE(21764)); truthy(t33615) ? t33615 : get(element(RG_17181->v, kb_17917), NM(536), SITE(21765)); }); if (t33616.none()) goto L33613; get(t33616, NM(537), SITE(21766)); }); L33613: t33614; }); !truthy(t33619) ? t33619 : Value(less(H5_17923, ({ Value t33618 = get(({ const Value t33617 = get(element(RG_17181->v, ka_17916), NM(536), SITE(21767)); truthy(t33617) ? t33617 : get(element(RG_17181->v, kb_17917), NM(536), SITE(21768)); }), NM(537), SITE(21769)); add(t33618, Value((truthy(get(element(RG_17181->v, kind3_17920), NM(1118), SITE(21770))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t33623) ? t33623 : ({ const Value t33622 = ({ const Value t33621 = get(element(RG_17181->v, kind3_17920), NM(327), SITE(21771)); !truthy(t33621) ? t33621 : Value(less(z_17896, element(get(element(RG_17181->v, kind3_17920), NM(327), SITE(21772)), 0.0), 3)); }); !truthy(t33622) ? t33622 : Value(less(z_17896, element(get(element(RG_17181->v, kind3_17920), NM(327), SITE(21773)), 1.0), 2)); }); }); truthy(t33629) ? t33629 : ({ const Value t33628 = ({ const Value t33626 = get(element(RG_17181->v, kind3_17920), NM(1402), SITE(21774)); !truthy(t33626) ? t33626 : Value(less(H5_17923, ({ Value t33625 = get(element(RG_17181->v, kind3_17920), NM(1402), SITE(21775)); add(t33625, Value((90.0 * num(({ const Value t33624[] = {get(world_17169, NM(296), SITE(21776)), Value(546.0), Value((X_17914 / 260.0))}; call(G.noise_29, undefined, t33624, uint32_t(3)); }))))); }), 1)); }); !truthy(t33628) ? t33628 : Value(!truthy((high4_17922 = ({ const Value t33627 = get(element(RG_17181->v, kind3_17920), NM(1403), SITE(21777)); !truthy(t33627) ? t33627 : Value(less(r_17913, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_17922) && !truthy(get(element(RG_17181->v, kind3_17920), NM(1402), SITE(21778)))) && less(H5_17923, Value(1850.0), 1)) && ({ Value t33632 = ({ const Value t33630[] = {get(world_17169, NM(296), SITE(21779)), Value(581.0), i_17912}; call(G.hash_28, undefined, t33630, uint32_t(3)); }); less(t33632, ({ const Value t33631[] = {H5_17923, Value(1800.0), Value(2150.0)}; call(G.ease_27, undefined, t33631, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t33633 = land_17185->v; ({ const Value t33634[] = {Value(X_17914), z_17896}; invoke(t33633, NM(428), SITE(21780), t33634, uint32_t(2)); }); }), Value(3.0), 1) && less(z_17896, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t33636 = less(z_17896, Value(62.0), 0); !t33636 ? Value(t33636) : ({ const Value t33635 = get(element(RG_17181->v, ka_17916), NM(290), SITE(21781)); truthy(t33635) ? t33635 : get(element(RG_17181->v, kb_17917), NM(290), SITE(21782)); }); }))) {
return null;
}
if (truthy(({ const bool t33640 = less(z_17896, Value(130.0), 0); !t33640 ? Value(t33640) : ({ const bool t33639 = f2155(Value(X_17914), tunnels_17305, stations_17306); t33639 ? Value(t33639) : lengthOf(({ const Value t33637 = world_17169; ({ const Value t33638[] = {Value((X_17914 - 6.0)), Value((X_17914 + 6.0)), TX(334)}; invoke(t33637, NM(303), SITE(21783), t33638, uint32_t(3)); }); }), SITE(21784)); }); }))) {
return null;
}
Value name3_17924 = (truthy(high4_17922) ? listed({TX(251), Value(0.6), Value(2.4)}) : ({ const Value t33641 = element(RG_17181->v, kind3_17920); ({ const Value t33642[] = {({ const Value t33643[] = {get(world_17169, NM(296), SITE(21785)), add(Value(585.0), n3_17895), i_17912}; call(G.hash_28, undefined, t33643, uint32_t(3)); }), (truthy(get(element(RG_17181->v, kind3_17920), NM(594), SITE(21787))) ? ({ const Value t33644[] = {get(world_17169, NM(296), SITE(21786)), Value(545.0), Value((X_17914 / 70000.0))}; call(G.noise_29, undefined, t33644, uint32_t(3)); }) : Value(0.0)), H5_17923}; invoke(t33641, NM(869), SITE(21788), t33642, uint32_t(3)); }); })); const Value t33645 = listOf(name3_17924); Value name_17925 = element(t33645, 0.0); Value lo_17926 = element(t33645, 1.0); Value hi__17927 = element(t33645, 2.0);
return made(SHAPE(374), {Value(X_17914), H5_17923, name_17925, Value(({ double t33648 = (num(({ const Value t33646[] = {lo_17926, hi__17927, ({ const Value t33647[] = {get(world_17169, NM(296), SITE(21789)), Value(595.0), i_17912}; call(G.hash_28, undefined, t33647, uint32_t(3)); })}; call(G.mix_25, undefined, t33646, uint32_t(3)); })) * (close3_17902 ? 0.72 : 1.0)); (t33648 * ((less(H5_17923, Value(1500.0), 1) && !equal(name_17925, TX(251))) ? 0.7 : 1.0)); })), ({ const Value t33649[] = {get(world_17169, NM(296), SITE(21790)), Value(590.0), i_17912}; call(G.hash_28, undefined, t33649, uint32_t(3)); }), Value(double(i32((num(({ const Value t33650[] = {get(world_17169, NM(296), SITE(21791)), Value(596.0), i_17912}; call(G.hash_28, undefined, t33650, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1943(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; const Value n3_17895 = c.fn->held_()[1]; const Value slot_17897 = c.fn->held_()[2]; Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_17902 = truthy(c.fn->held_()[4]); const Value z_17896 = c.fn->held_()[5]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_17309 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_17305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_17306 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1943(c[0], world_17169, n3_17895, slot_17897, RG_17181, close3_17902, z_17896, land_17185, blocked_17309, tunnels_17305, stations_17306)); }
// box_ 51752
Value f1977(Value x_18146, Value yy_18147, Value ww_18148, Value hh_18149, Box* c2_17167, Box* X_18124, double m3_18123, Box* y_18125) { 
return ({ const Value t34535 = c2_17167->v; ({ const Value t34536[] = {({ Value t34537 = X_18124->v; add(t34537, Value((num(x_18146) * m3_18123))); }), Value(({ Value t34538 = y_18125->v; (num(t34538) - (num(add(yy_18147, hh_18149)) * m3_18123)); })), Value((num(ww_18148) * m3_18123)), Value((num(hh_18149) * m3_18123))}; invoke(t34535, NM(391), SITE(22300), t34536, uint32_t(4)); }); });
}
Value w1977(const Call& c) { (void)c; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18123 = num(c.fn->held_()[2]); Box* y_18125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f1977(c[0], c[1], c[2], c[3], c2_17167, X_18124, m3_18123, y_18125)); }
// little_ 52300
Value f1994(Value q2_18323, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* land_17185, Box* line8_17256, Box* airy2_17258, Box* tone3_17260, Box* L2_17220, Box* c2_17167, Box* SOFT7_17223, Box* herd_17365, Box* time_17182, Box* here3_17191, Box* dust2_17366, Box* veh_17405, Box* turn4_17184, Box* white2_17214, Box* blinkOn_17367, Box* folk3_17361, Box* looks_17360, Box* RG_17181, Box* v_17177, Box* s2_17190, Box* frost_17250, Box* LEAFS2_17245, Box* stroll2_17362, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Box* vel_17176, Box* k_17187, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* lives_17357, Box* animal_17363, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* WX_17221, Box* note2_17265, Box* rests_17171, Box* gone__17183, Box* snowy7_17249, Box* carX_17194, Box* mo_17174, Box* need3_17228, Box* facing_17207, Box* w_17172) { Globals& G = *now_; 
const Value t34720 = q2_18323; needObject(t34720); Value z_18324 = get(t34720, NM(298), SITE(22384)); Value r_18325 = get(t34720, NM(313), SITE(22385)); Value name_18326 = get(t34720, NM(18), SITE(22386)); double m3_18327 = (num(f3_17188->v) / num(add(z_18324, dz_17180->v))); Value X_18328 = get(q2_18323, NM(283), SITE(22387)); Value at11_18329 = Value(function(w1995, "at11", 1, {Value(reinterpret_cast<uint64_t>(PX_17199), 0), z_18324, Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2)); Value ink_18330 = ({ const Value t34721[] = {line8_17256->v, Value((0.66 * (1.0 - (f2122(z_18324, st4_17170, here3_17191) * 0.8))))}; call(G.css_1335, undefined, t34721, uint32_t(2)); }); Value fill_18331 = Value(function(w1996, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18324, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); const Value t34722 = listOf(f1995(X_18328, PX_17199, z_18324, PY_17200, world_17169, land_17185, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x_18332 = element(t34722, 0.0); Value y_18333 = element(t34722, 1.0);
(void)({ const Value t34723 = c2_17167->v; invoke(t34723, NM(54), SITE(22388), nullptr, uint32_t(0)); });
Value shade8_18334 = Value(function(w1997, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(m3_18327)}, 2)); Value put5_18335 = Value(function(w1998, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(m3_18327), ink_18330, fill_18331, Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18324, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); Value field4_18336 = Value(function(w1999, "field4", 1, {z_18324, world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0)}, 2)); Value own9_18337 = ({ Value t34725; t34725 = ({ const Value t34726 = get(get(world_17169, NM(287), SITE(22389)), NM(1414), SITE(22390)); if (t34726.none()) goto L34724; element(t34726, name_18326); }); L34724: t34725; });
if (truthy(own9_18337)) {
(void)({ const Value t34727[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), q2_18323, made(SHAPE(378), {x_18332, y_18333, Value(m3_18327), X_18328, z_18324, r_18325, at11_18329, ink_18330, fill_18331, shade8_18334, put5_18335, field4_18336})}; call(own9_18337, undefined, t34727, uint32_t(3)); });
} else {
if (equal(name_18326, TX(1677))) {
{
double n3_18352 = double(i32((4.0 + (num(({ const Value t34728[] = {Value(1.0)}; call(r_18325, undefined, t34728, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18353 = 0.0;
for (; (j_18353 < n3_18352); (j_18353 = (j_18353 + 1.0))) {
{
const Value t34732 = listOf(f1995(({ Value t34731 = add(X_18328, Value(((j_18353 - (n3_18352 / 2.0)) * 7.0))); add(t34731, Value((4.0 * num(({ const Value t34730[] = {Value(971.0), Value(j_18353), get(q2_18323, NM(302), SITE(22391))}; call(G.hash_28, undefined, t34730, uint32_t(3)); }))))); }), PX_17199, z_18324, PY_17200, world_17169, land_17185, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x12_18354 = element(t34732, 0.0); Value y12_18355 = element(t34732, 1.0);
bool side7_18356 = less(({ const Value t34733[] = {Value(972.0), Value(j_18353), get(q2_18323, NM(302), SITE(22392))}; call(G.hash_28, undefined, t34733, uint32_t(3)); }), Value(0.45), 0); Value straw_18357 = ({ Value t34734 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t34734, double(i32(j_18353) & i32(1.0))); });
(void)f1997(x12_18354, y12_18355, Value((side7_18356 ? 0.75 : 0.7)), L2_17220, SOFT7_17223, c2_17167, m3_18327);
(void)f1998((side7_18356 ? TX(1678) : TX(1679)), x12_18354, y12_18355, straw_18357, undefined, c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191);
}
} }
}
} else {
if (truthy(element(G.HERD_1448, name_18326))) {
(void)f2010(q2_18323, name_18326, undefined, L2_17220, c2_17167, WX_17221, here3_17191, time_17182, s2_17190, v_17177, land_17185, animal_17363, lampK_17230, glare_17235, PX_17199, PY_17200, f3_17188, dz_17180, note2_17265, box10_17168, right_17198, world_17169, tone3_17260, airy2_17258, line8_17256, carX_17194, yh_17196, H0_17193, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, sky2_17202, lamps3_17233, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
} else {
if (equal(name_18326, TX(1680))) {
{
double T5_18358 = 66.0; double u_18359 = Jmod(num(({ double t34736 = (num(time_17182->v) / T5_18358); add(Value(t34736), ({ const Value t34735[] = {Value(1.0)}; call(r_18325, undefined, t34735, uint32_t(1)); })); })), 2.0); double on13_18360 = ((u_18359 < 1.0) ? u_18359 : (2.0 - u_18359)); double dir_18361 = ((u_18359 < 1.0) ? 1.0 : (-1.0)); double X13_18362 = ((num(X_18328) - 90.0) + (180.0 * on13_18360));
if (less(get(here3_17191->v, NM(603), SITE(22393)), Value(0.3), 0)) {
(void)f2012(Value((X13_18362 - (dir_18361 * 2.5))), field4_18336, z_18324, Value(dir_18361), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17188, dz_17180, time_17182, c2_17167, PX_17199, PY_17200, tone3_17260, L2_17220, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, ground4_17253, airy2_17258, st4_17170);
}
(void)f2077(made(SHAPE(379), {(less(({ const Value t34737[] = {Value(3.0)}; call(r_18325, undefined, t34737, uint32_t(1)); }), Value(0.5), 0) ? TX(1681) : TX(1680)), (less(({ const Value t34738[] = {Value(3.0)}; call(r_18325, undefined, t34738, uint32_t(1)); }), Value(0.5), 0) ? TX(1682) : TX(26)), Value(X13_18362), Value(dir_18361), Value(2.7), Value(5.0), (less(({ const Value t34739[] = {Value(2.0)}; call(r_18325, undefined, t34739, uint32_t(1)); }), Value(0.5), 0) ? TX(1683) : TX(1684)), Value((180.0 * on13_18360)), Value(1.0)}), z_18324, field4_18336, undefined, note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
}
} else {
if (equal(name_18326, TX(1676))) {
{
double u_18363 = Jmod(num(({ double t34741 = (num(time_17182->v) / 95.0); add(Value(t34741), ({ const Value t34740[] = {Value(1.0)}; call(r_18325, undefined, t34740, uint32_t(1)); })); })), 2.0); double dir_18364 = ((u_18363 < 1.0) ? 1.0 : (-1.0)); double X13_18365 = (num(add(X_18328, Value((((u_18363 < 1.0) ? u_18363 : (2.0 - u_18363)) * 640.0)))) - 320.0);
(void)f2012(Value((X13_18365 - (dir_18364 * 2.0))), field4_18336, z_18324, Value(dir_18364), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17188, dz_17180, time_17182, c2_17167, PX_17199, PY_17200, tone3_17260, L2_17220, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, ground4_17253, airy2_17258, st4_17170);
(void)f2077(made(SHAPE(380), {TX(1297), Value(X13_18365), Value(dir_18364), Value(6.7), Value(5.2), TX(1685), Value((640.0 * ((u_18363 < 1.0) ? u_18363 : (2.0 - u_18363))))}), z_18324, field4_18336, undefined, note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
}
} else {
if (equal(name_18326, TX(978))) {
{
double u_18366 = Jmod(num(({ Value t34743 = add(TX(978), Value(double(i32((num(({ const Value t34742[] = {Value(1.0)}; call(r_18325, undefined, t34742, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2103(t34743, Value((1.2 + (0.35 * num(get(here3_17191->v, NM(430), SITE(22394)))))), gone__17183); })), 340.0); const Value t34744 = listOf(f1995(Value((num(add(X_18328, Value(170.0))) - u_18366)), PX_17199, z_18324, PY_17200, world_17169, land_17185, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x12_18367 = element(t34744, 0.0); Value y12_18368 = element(t34744, 1.0);
if (less(get(here3_17191->v, NM(603), SITE(22395)), Value(0.3), 0)) {
{
double hop2_18369 = (std::fabs(std::sin((u_18366 * 1.1))) * 0.45); double R3_18370 = (0.45 * m3_18327);
(void)f1997(x12_18367, y12_18368, Value((0.42 * (1.0 - (0.5 * hop2_18369)))), L2_17220, SOFT7_17223, c2_17167, m3_18327);
(void)({ const Value t34745 = c2_17167->v; ({ const Value t34746[] = {x12_18367, Value(((num(y12_18368) - (hop2_18369 * m3_18327)) - R3_18370))}; invoke(t34745, NM(120), SITE(22396), t34746, uint32_t(2)); }); });
(void)({ const Value t34747 = c2_17167->v; ({ const Value t34748[] = {Value(((-u_18366) / 0.45))}; invoke(t34747, NM(124), SITE(22397), t34748, uint32_t(1)); }); });
(void)({ Value t34750 = c2_17167->v; ({ const Value t34749 = f1996(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34750, NM(146), t34749, SITE(22398)); t34749; }); });
(void)({ const double t34751 = 0.8; set(c2_17167->v, NM(147), Value(t34751), SITE(22399)); t34751; });
(void)({ const Value t34752 = c2_17167->v; invoke(t34752, NM(148), SITE(22400), nullptr, uint32_t(0)); });
{ double j_18371 = 0.0;
for (; (j_18371 < 7.0); (j_18371 = (j_18371 + 1.0))) {
{
double a2_18372 = (j_18371 * 0.9);
(void)({ const Value t34754 = c2_17167->v; ({ const Value t34755[] = {Value((std::cos(a2_18372) * R3_18370)), Value((std::sin(a2_18372) * R3_18370))}; invoke(t34754, NM(149), SITE(22401), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_17167->v; ({ const Value t34757[] = {Value(((std::sin(j_18371) * R3_18370) * 0.7)), Value(((std::cos((j_18371 * 2.0)) * R3_18370) * 0.7)), Value((std::cos((a2_18372 + 2.4)) * R3_18370)), Value((std::sin((a2_18372 + 2.4)) * R3_18370))}; invoke(t34756, NM(157), SITE(22402), t34757, uint32_t(4)); }); });
}
} }
(void)({ const Value t34758 = c2_17167->v; ({ const Value t34759[] = {Value(0.0), Value(0.0), Value((R3_18370 * 0.9)), Value(0.0), Value(G.TAU31_1398)}; invoke(t34758, NM(162), SITE(22403), t34759, uint32_t(5)); }); });
(void)({ const Value t34760 = c2_17167->v; invoke(t34760, NM(150), SITE(22404), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18326, TX(1686))) {
{
(void)f1997(x_18332, y_18333, Value(3.0), L2_17220, SOFT7_17223, c2_17167, m3_18327);
(void)f1998(TX(1686), x_18332, y_18333, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191);
double a2_18373 = (std::sin(({ double t34762 = (num(time_17182->v) * 0.9); (t34762 + (num(({ const Value t34761[] = {Value(1.0)}; call(r_18325, undefined, t34761, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18374 = std::sin(a2_18373); double K_18375 = std::cos(a2_18373);
(void)({ const Value t34763 = ink_18330; set(c2_17167->v, NM(146), t34763, SITE(22405)); t34763; });
(void)({ const double t34764 = Jmax(1.2, (0.28 * m3_18327)); set(c2_17167->v, NM(147), Value(t34764), SITE(22406)); t34764; });
(void)({ const Value t34765 = c2_17167->v; invoke(t34765, NM(148), SITE(22407), nullptr, uint32_t(0)); });
(void)({ const Value t34766 = c2_17167->v; ({ Arr* t34767 = array(1); spread(t34767, f2000((-1.9), 0.0, x_18332, K_18375, S37_18374, m3_18327, y_18333)); const Value t34767r = invoke(t34766, NM(149), SITE(22408), t34767->a, uint32_t(t34767->n)); keep(t34767); t34767r; }); });
(void)({ const Value t34768 = c2_17167->v; ({ Arr* t34769 = array(1); spread(t34769, f2000(2.3, 0.0, x_18332, K_18375, S37_18374, m3_18327, y_18333)); const Value t34769r = invoke(t34768, NM(62), SITE(22409), t34769->a, uint32_t(t34769->n)); keep(t34769); t34769r; }); });
(void)({ const Value t34770 = c2_17167->v; invoke(t34770, NM(150), SITE(22410), nullptr, uint32_t(0)); });
(void)({ const double t34771 = 1.0; set(c2_17167->v, NM(147), Value(t34771), SITE(22411)); t34771; });
(void)({ Value t34773 = c2_17167->v; ({ const Value t34772 = f1996(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); set(t34773, NM(49), t34772, SITE(22412)); t34772; }); });
(void)({ const Value t34774 = c2_17167->v; invoke(t34774, NM(148), SITE(22413), nullptr, uint32_t(0)); });
(void)({ const Value t34775 = c2_17167->v; ({ Arr* t34776 = array(1); spread(t34776, f2000(2.2, 0.8, x_18332, K_18375, S37_18374, m3_18327, y_18333)); const Value t34776r = invoke(t34775, NM(149), SITE(22414), t34776->a, uint32_t(t34776->n)); keep(t34776); t34776r; }); });
(void)({ const Value t34777 = c2_17167->v; ({ Arr* t34778 = array(2); spread(t34778, f2000(3.1, 0.0, x_18332, K_18375, S37_18374, m3_18327, y_18333)); spread(t34778, f2000(2.2, (-1.1), x_18332, K_18375, S37_18374, m3_18327, y_18333)); const Value t34778r = invoke(t34777, NM(157), SITE(22415), t34778->a, uint32_t(t34778->n)); keep(t34778); t34778r; }); });
(void)({ const Value t34779 = c2_17167->v; invoke(t34779, NM(158), SITE(22416), nullptr, uint32_t(0)); });
(void)({ const Value t34780 = c2_17167->v; invoke(t34780, NM(74), SITE(22417), nullptr, uint32_t(0)); });
(void)({ const Value t34781 = c2_17167->v; invoke(t34781, NM(150), SITE(22418), nullptr, uint32_t(0)); });
Value e_18377 = f2000(2.65, (-0.4), x_18332, K_18375, S37_18374, m3_18327, y_18333);
(void)({ const Value t34782 = c2_17167->v; invoke(t34782, NM(148), SITE(22419), nullptr, uint32_t(0)); });
(void)({ const Value t34783 = c2_17167->v; ({ const Value t34784[] = {add(x_18332, Value((2.65 * m3_18327))), element(e_18377, 1.0)}; invoke(t34783, NM(149), SITE(22420), t34784, uint32_t(2)); }); });
(void)({ const Value t34785 = c2_17167->v; ({ const Value t34786[] = {add(x_18332, Value((2.65 * m3_18327))), y_18333}; invoke(t34785, NM(62), SITE(22421), t34786, uint32_t(2)); }); });
Value b_18378 = f2000((-1.8), 0.0, x_18332, K_18375, S37_18374, m3_18327, y_18333);
(void)({ const Value t34787 = c2_17167->v; ({ const Value t34788[] = {element(b_18378, 0.0), element(b_18378, 1.0)}; invoke(t34787, NM(149), SITE(22422), t34788, uint32_t(2)); }); });
(void)({ const Value t34789 = c2_17167->v; ({ const Value t34790[] = {Value((num(x_18332) - (1.65 * m3_18327))), Value((num(y_18333) - (1.5 * m3_18327)))}; invoke(t34789, NM(62), SITE(22423), t34790, uint32_t(2)); }); });
(void)({ const Value t34791 = c2_17167->v; invoke(t34791, NM(150), SITE(22424), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18326, TX(1687))) {
{
(void)f1998(TX(1687), x_18332, y_18333, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191);
(void)({ const Value t34792 = ink_18330; set(c2_17167->v, NM(146), t34792, SITE(22425)); t34792; });
(void)({ const double t34793 = 0.8; set(c2_17167->v, NM(147), Value(t34793), SITE(22426)); t34793; });
(void)({ const Value t34794 = c2_17167->v; invoke(t34794, NM(148), SITE(22427), nullptr, uint32_t(0)); });
Value t_18381 = f2103(TX(1688), Value((num(({ const Value t34795[] = {get(here3_17191->v, NM(430), SITE(22428)), Value(1.0), Value(8.0)}; call(G.clamp_24, undefined, t34795, uint32_t(3)); })) * 0.35)), gone__17183);
{ double j_18382 = 0.0;
for (; (j_18382 < 9.0); (j_18382 = (j_18382 + 1.0))) {
{
Value a2_18383 = add(t_18381, Value((({ double t34797 = j_18382; (t34797 * G.TAU31_1398); }) / 9.0)));
(void)({ const Value t34798 = c2_17167->v; ({ const Value t34799[] = {x_18332, Value((num(y_18333) - (8.2 * m3_18327)))}; invoke(t34798, NM(149), SITE(22429), t34799, uint32_t(2)); }); });
(void)({ const Value t34800 = c2_17167->v; ({ const Value t34801[] = {add(x_18332, Value(((std::cos(num(a2_18383)) * 1.5) * m3_18327))), Value((num(y_18333) - ((8.2 + (std::sin(num(a2_18383)) * 1.7)) * m3_18327)))}; invoke(t34800, NM(62), SITE(22430), t34801, uint32_t(2)); }); });
}
} }
(void)({ const Value t34802 = c2_17167->v; ({ const Value t34803[] = {x_18332, Value((num(y_18333) - (8.2 * m3_18327)))}; invoke(t34802, NM(149), SITE(22431), t34803, uint32_t(2)); }); });
(void)({ const Value t34804 = c2_17167->v; ({ const Value t34805[] = {Value((num(x_18332) - (2.2 * m3_18327))), Value((num(y_18333) - (8.2 * m3_18327)))}; invoke(t34804, NM(62), SITE(22432), t34805, uint32_t(2)); }); });
(void)({ const Value t34806 = c2_17167->v; ({ const Value t34807[] = {Value((num(x_18332) - (2.2 * m3_18327))), Value((num(y_18333) - (8.7 * m3_18327)))}; invoke(t34806, NM(149), SITE(22433), t34807, uint32_t(2)); }); });
(void)({ const Value t34808 = c2_17167->v; ({ const Value t34809[] = {Value((num(x_18332) - (3.0 * m3_18327))), Value((num(y_18333) - (8.9 * m3_18327)))}; invoke(t34808, NM(62), SITE(22434), t34809, uint32_t(2)); }); });
(void)({ const Value t34810 = c2_17167->v; ({ const Value t34811[] = {Value((num(x_18332) - (3.0 * m3_18327))), Value((num(y_18333) - (7.5 * m3_18327)))}; invoke(t34810, NM(62), SITE(22435), t34811, uint32_t(2)); }); });
(void)({ const Value t34812 = c2_17167->v; ({ const Value t34813[] = {Value((num(x_18332) - (2.2 * m3_18327))), Value((num(y_18333) - (7.7 * m3_18327)))}; invoke(t34812, NM(62), SITE(22436), t34813, uint32_t(2)); }); });
(void)({ const Value t34814 = c2_17167->v; invoke(t34814, NM(158), SITE(22437), nullptr, uint32_t(0)); });
(void)({ const Value t34815 = c2_17167->v; invoke(t34815, NM(150), SITE(22438), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18326, TX(1689))) {
{
Value B12_18384 = ({ const Value t34816 = get(get(world_17169, NM(287), SITE(22439)), NM(1416), SITE(22440)); truthy(t34816) ? t34816 : Value(object()); }); Value l_18385 = ({ const Value t34818 = ({ const Value t34817 = element(B12_18384, get(here3_17191->v, NM(491), SITE(22441))); truthy(t34817) ? t34817 : element(B12_18384, TX(26)); }); truthy(t34818) ? t34818 : listed({TX(1690)}); }); Value t_18386 = element(l_18385, double(i32(({ Value t34820 = ({ const Value t34819[] = {get(world_17169, NM(296), SITE(22442)), get(q2_18323, NM(302), SITE(22443)), Value(5.0)}; call(G.spread_1452, undefined, t34819, uint32_t(3)); }); (num(t34820) * num(lengthOf(l_18385, SITE(22444)))); })) | i32(0.0)));
(void)f1998(TX(1689), x_18332, y_18333, ({ Value t34822 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t34822, double(i32((num(({ const Value t34821[] = {Value(2.0)}; call(r_18325, undefined, t34821, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191);
(void)({ Value t34825 = c2_17167->v; ({ const Value t34824 = ({ const Value t34823[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18327)), ((8.4 * m3_18327) / (num(lengthOf(t_18386, SITE(22445))) * 0.56)))), Value(700.0)}; call(G.F_113, undefined, t34823, uint32_t(2)); }); set(t34825, NM(48), t34824, SITE(22446)); t34824; }); });
(void)({ const Value t34826 = TX(34); set(c2_17167->v, NM(52), t34826, SITE(22447)); t34826; });
(void)({ Value t34829 = c2_17167->v; ({ const Value t34828 = ({ const Value t34827[] = {G.WHITE8_1409, Value((0.5 + (0.4 * num(get(L2_17220->v, NM(389), SITE(22448))))))}; call(G.css_1335, undefined, t34827, uint32_t(2)); }); set(t34829, NM(49), t34828, SITE(22449)); t34828; }); });
(void)({ const Value t34830 = c2_17167->v; ({ const Value t34831[] = {t_18386, x_18332, Value((num(y_18333) - (3.45 * m3_18327)))}; invoke(t34830, NM(53), SITE(22450), t34831, uint32_t(3)); }); });
(void)({ const Value t34832 = TX(35); set(c2_17167->v, NM(52), t34832, SITE(22451)); t34832; });
}
} else {
if (equal(name_18326, TX(1691))) {
{
Value l_18387 = ({ const Value t34833 = get(get(get(world_17169, NM(287), SITE(22452)), NM(686), SITE(22453)), NM(1378), SITE(22454)); truthy(t34833) ? t34833 : G.PARK_1453; }); Value K_2_18388 = ({ Value t34836 = G.PARKED2_1454; element(t34836, double(i32(({ Value t34835 = ({ const Value t34834[] = {get(world_17169, NM(296), SITE(22455)), get(q2_18323, NM(302), SITE(22456)), Value(6.0)}; call(G.spread_1452, undefined, t34834, uint32_t(3)); }); (num(t34835) * num(lengthOf(G.PARKED2_1454, SITE(22457)))); })) | i32(0.0))); }); Value k2_18389 = (equal(l_18387, G.PARK_1453) ? K_2_18388 : element(element(l_18387, double(i32(({ Value t34838 = ({ const Value t34837[] = {get(world_17169, NM(296), SITE(22458)), get(q2_18323, NM(302), SITE(22459)), Value(6.0)}; call(G.spread_1452, undefined, t34837, uint32_t(3)); }); (num(t34838) * num(lengthOf(l_18387, SITE(22460)))); })) | i32(0.0))), 0.0)); Value len__18390 = get(f551(k2_18389, undefined), NM(11), SITE(22461)); Value P15_18391 = get(get(get(world_17169, NM(287), SITE(22462)), NM(686), SITE(22463)), NM(393), SITE(22464));
(void)({ Value t34855 = made(SHAPE(381), {k2_18389, X_18328, Value((less(({ const Value t34839[] = {Value(1.0)}; call(r_18325, undefined, t34839, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18390, element(P15_18391, double(i32(({ Value t34841 = ({ const Value t34840[] = {Value(2.0)}; call(r_18325, undefined, t34840, uint32_t(1)); }); (num(t34841) * num(lengthOf(P15_18391, SITE(22465)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t34852 = less(({ const Value t34848[] = {Value(7.0)}; call(r_18325, undefined, t34848, uint32_t(1)); }), Value(0.3), 0); !t34852 ? Value(t34852) : ({ Value t34850; t34850 = ({ const Value t34851 = get(get(get(world_17169, NM(287), SITE(22475)), NM(686), SITE(22476)), NM(1417), SITE(22477)); if (t34851.none()) goto L34849; element(t34851, k2_18389); }); L34849: t34850; }); })) ? element(element(element(element(get(get(get(world_17169, NM(287), SITE(22466)), NM(686), SITE(22467)), NM(1417), SITE(22468)), k2_18389), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17169, NM(287), SITE(22472)), NM(686), SITE(22473)), NM(1417), SITE(22474)))), TX(252)) && less(({ const Value t34847[] = {Value(7.0)}; call(r_18325, undefined, t34847, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t34843; t34843 = element(element(({ const Value t34846 = ({ const Value t34844 = get(get(world_17169, NM(287), SITE(22469)), NM(686), SITE(22470)); ({ const Value t34845[] = {k2_18389, made(SHAPE(382), {white2_17214->v})}; invoke(t34844, NM(1417), SITE(22471), t34845, uint32_t(2)); }); }); if (t34846.none()) goto L34842; element(t34846, 0.0); }), 0.0), 0.0); L34842: t34843; }) : null)), Value((({ Value t34854 = get(L2_17220->v, NM(465), SITE(22478)); less(t34854, Value((1.0 - (4.0 * num(({ const Value t34853[] = {Value(13.0)}; call(r_18325, undefined, t34853, uint32_t(1)); }))))), 0); }) && f2013(Value(1.1), time_17182))), Value(1.0)}); f2077(t34855, z_18324, get(world_17169, NM(481), SITE(22479)), undefined, note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267); });
double out__18392 = (1.0 - num(({ const Value t34856[] = {get(L2_17220->v, NM(465), SITE(22480)), ({ const Value t34857[] = {Value(12.0)}; call(r_18325, undefined, t34857, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1371, undefined, t34856, uint32_t(5)); })));
if ((less(({ const Value t34858[] = {Value(4.0)}; call(r_18325, undefined, t34858, uint32_t(1)); }), Value(0.6), 0) && (out__18392 > 0.0))) {
{
(void)({ const double t34859 = out__18392; set(c2_17167->v, NM(72), Value(t34859), SITE(22481)); t34859; });
Value pose3_18393 = ({ Value t34861 = listed({TX(216), TX(208), TX(639), TX(638)}); element(t34861, double(i32((num(({ const Value t34860[] = {Value(5.0)}; call(r_18325, undefined, t34860, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t34866 = ({ Value t34863 = add(add(X_18328, Value((num(len__18390) / 2.0))), Value(1.2)); add(t34863, ({ const Value t34862[] = {Value(6.0)}; call(r_18325, undefined, t34862, uint32_t(1)); })); }); f2003(t34866, z_18324, ({ Obj* t34864 = object(4); copyInto(t34864, f2001(get(q2_18323, NM(302), SITE(22482)), world_17169)); t34864->put(NM(94), (equal(pose3_18393, TX(216)) ? TX(216) : TX(208))); t34864->put(NM(10), ((equal(pose3_18393, TX(639)) || equal(pose3_18393, TX(638))) ? pose3_18393 : ({ 0.0; undefined; }))); t34864->put(NM(121), Value((less(({ const Value t34865[] = {Value(6.0)}; call(r_18325, undefined, t34865, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t34864}; }), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
if (less(({ const Value t34867[] = {Value(8.0)}; call(r_18325, undefined, t34867, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t34870 = ((num(X_18328) - (num(len__18390) / 2.0)) - 1.6); f2003(Value(t34870), z_18324, ({ Obj* t34868 = object(3); copyInto(t34868, f2001(add(get(q2_18323, NM(302), SITE(22483)), Value(7.0)), world_17169)); t34868->put(NM(88), Value((less(({ const Value t34869[] = {Value(9.0)}; call(r_18325, undefined, t34869, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t34868->put(NM(121), Value(1.0)); Value{t34868}; }), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
}
}
}
}
} else {
if (equal(name_18326, TX(447))) {
{
Value arid_18394 = get(element(RG_17181->v, get(here3_17191->v, NM(491), SITE(22484))), NM(594), SITE(22485)); Value fast_18395 = ({ const Value t34873 = ({ const Value t34872 = get(here3_17191->v, NM(584), SITE(22486)); !truthy(t34872) ? t34872 : Value(({ double t34871 = (num(v_17177->v) * 3.6); (t34871 > (num(get(here3_17191->v, NM(584), SITE(22487))) * 1.12)); })); }); !truthy(t34873) ? t34873 : Value((std::fabs((num(s2_17190->v) - num(X_18328))) < 130.0)); });
(void)({ Value t34876 = ({ Obj* t34874 = object(8); copyInto(t34874, ({ const Value t34875[] = {get(get(land_17185->v, NM(686), SITE(22488)), NM(807), SITE(22489))}; call(G.cop_665, undefined, t34875, uint32_t(1)); })); t34874->put(NM(283), X_18328); t34874->put(NM(121), Value(1.0)); t34874->put(NM(321), Value(0.0)); t34874->put(NM(11), Value(4.7)); t34874->put(NM(652), Value(0.0)); t34874->put(NM(679), fast_18395); t34874->put(NM(829), Value(1.0)); Value{t34874}; }); f2077(t34876, z_18324, get(world_17169, NM(481), SITE(22490)), undefined, note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267); });
if (truthy(fast_18395)) {
{
Value X__18398 = add(x_18332, Value((0.3 * m3_18327))); Value g_18399 = ({ const Value t34877 = c2_17167->v; ({ const Value t34878[] = {X__18398, Value((num(y_18333) - (1.5 * m3_18327))), Value(0.0), X__18398, Value((num(y_18333) - (1.5 * m3_18327))), Value((5.0 * m3_18327))}; invoke(t34877, NM(282), SITE(22491), t34878, uint32_t(6)); }); });
(void)({ const Value t34879 = g_18399; ({ const Value t34880[] = {Value(0.0), ({ const Value t34881[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1335, undefined, t34881, uint32_t(2)); })}; invoke(t34879, NM(68), SITE(22492), t34880, uint32_t(2)); }); });
(void)({ const Value t34882 = g_18399; ({ const Value t34883[] = {Value(1.0), ({ const Value t34884[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1335, undefined, t34884, uint32_t(2)); })}; invoke(t34882, NM(68), SITE(22493), t34883, uint32_t(2)); }); });
(void)({ const Value t34885 = g_18399; set(c2_17167->v, NM(49), t34885, SITE(22494)); t34885; });
(void)({ const Value t34886 = c2_17167->v; ({ const Value t34887[] = {Value((num(x_18332) - (5.0 * m3_18327))), Value((num(y_18333) - (7.0 * m3_18327))), Value((11.0 * m3_18327)), Value((8.0 * m3_18327))}; invoke(t34886, NM(73), SITE(22495), t34887, uint32_t(4)); }); });
}
}
Value n3_18396 = (truthy(arid_18394) ? TX(1692) : TX(236)); Value b_18397 = ({ Value t34889 = element(G.SHAPES2_1438, n3_18396); element(t34889, double(i32((num(({ const Value t34888[] = {Value(3.0)}; call(r_18325, undefined, t34888, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t34890 = c2_17167->v; invoke(t34890, NM(148), SITE(22496), nullptr, uint32_t(0)); });
(void)({ const Value t34891[] = {c2_17167->v, b_18397, Value((num(x_18332) - (2.6 * m3_18327))), add(y_18333, Value(1.5)), Value((2.3 * m3_18327)), Value(1.1)}; call(G.poly_1447, undefined, t34891, uint32_t(6)); });
(void)({ const Value t34892[] = {c2_17167->v, b_18397, Value((num(x_18332) - (0.9 * m3_18327))), add(y_18333, Value(1.5)), Value((1.2 * m3_18327)), Value(1.2)}; call(G.poly_1447, undefined, t34892, uint32_t(6)); });
(void)({ Value t34897 = c2_17167->v; ({ const Value t34896 = ({ const Value t34893[] = {f2120(({ const Value t34894 = L2_17220->v; ({ const Value t34895[] = {element(LEAFS2_17245->v, n3_18396)}; invoke(t34894, NM(393), SITE(22497), t34895, uint32_t(1)); }); }), Value(0.5), snowy7_17249, white2_17214)}; call(G.css_1335, undefined, t34893, uint32_t(1)); }); set(t34897, NM(49), t34896, SITE(22498)); t34896; }); });
(void)({ const Value t34898 = c2_17167->v; invoke(t34898, NM(74), SITE(22499), nullptr, uint32_t(0)); });
(void)({ Value t34901 = c2_17167->v; ({ const Value t34900 = ({ const Value t34899[] = {line8_17256->v, Value(0.4)}; call(G.css_1335, undefined, t34899, uint32_t(2)); }); set(t34901, NM(146), t34900, SITE(22500)); t34900; }); });
(void)({ const double t34902 = 0.8; set(c2_17167->v, NM(147), Value(t34902), SITE(22501)); t34902; });
(void)({ const Value t34903 = c2_17167->v; invoke(t34903, NM(150), SITE(22502), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18326, TX(1693))) {
{
double out__18400 = (1.0 - num(({ const Value t34904[] = {get(L2_17220->v, NM(465), SITE(22503)), ({ const Value t34905[] = {Value(12.0)}; call(r_18325, undefined, t34905, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1371, undefined, t34904, uint32_t(5)); })));
(void)({ const double t34906 = out__18400; set(c2_17167->v, NM(72), Value(t34906), SITE(22504)); t34906; });
if ((out__18400 > 0.0)) {
(void)({ Value t34913 = ({ Obj* t34907 = object(4); copyInto(t34907, f2001(get(q2_18323, NM(302), SITE(22505)), world_17169)); t34907->put(NM(10), ({ Value t34909 = listed({TX(228), TX(945), TX(634), ({ 0.0; undefined; })}); element(t34909, double(i32((num(({ const Value t34908[] = {Value(2.0)}; call(r_18325, undefined, t34908, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t34907->put(NM(183), Value((less(({ const Value t34910[] = {Value(5.0)}; call(r_18325, undefined, t34910, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t34907->put(NM(168), TX(935)); Value{t34907}; }); Value t34914 = (less(({ const Value t34911[] = {Value(3.0)}; call(r_18325, undefined, t34911, uint32_t(1)); }), Value(0.35), 0) ? TX(527) : null); f2005(q2_18323, Value(60.0), Value(1.3), t34913, t34914, (less(({ const Value t34912[] = {Value(4.0)}; call(r_18325, undefined, t34912, uint32_t(1)); }), Value(0.5), 0) ? f2001(add(get(q2_18323, NM(302), SITE(22506)), Value(3.0)), world_17169) : null), time_17182, folk3_17361, animal_17363, note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, lives_17357, herd_17365, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
}
}
} else {
{
(void)f1997(x_18332, y_18333, Value((equal(name_18326, TX(1695)) ? 2.0 : (equal(name_18326, TX(1694)) ? 2.3 : 0.8))), L2_17220, SOFT7_17223, c2_17167, m3_18327);
(void)f1998(name_18326, x_18332, y_18333, ({ const Value t34915 = element(made(SHAPE(383), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18326); truthy(t34915) ? t34915 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17167, m3_18327, ink_18330, fill_18331, tone3_17260, z_18324, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191);
double out__18401 = (1.0 - num(({ const Value t34916[] = {get(L2_17220->v, NM(465), SITE(22507)), ({ const Value t34917[] = {Value(12.0)}; call(r_18325, undefined, t34917, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1371, undefined, t34916, uint32_t(5)); })));
if (((equal(name_18326, TX(1696)) && less(({ const Value t34918[] = {Value(1.0)}; call(r_18325, undefined, t34918, uint32_t(1)); }), Value(0.55), 0)) && (out__18401 > 0.0))) {
(void)({ const double t34919 = out__18401; set(c2_17167->v, NM(72), Value(t34919), SITE(22508)); t34919; });
(void)({ double t34921 = (num(X_18328) - 0.3); f2003(Value(t34921), z_18324, ({ Obj* t34920 = object(2); copyInto(t34920, f2001(get(q2_18323, NM(302), SITE(22509)), world_17169)); t34920->put(NM(94), TX(877)); Value{t34920}; }), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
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
(void)({ const Value t34922 = c2_17167->v; invoke(t34922, NM(61), SITE(22510), nullptr, uint32_t(0)); });
return undefined;
}
// function 53015
Value w2051(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35779 = c2_17167->v; invoke(t35779, NM(74), SITE(22987), nullptr, uint32_t(0)); });
}
// line8 55587
Value f2286(double s0_20102, Value s1_20103, Value f3_20104, double w_20105, Value c2_20106, Value S03_20090, Value S110_20091, Value flat9_20088) { Globals& G = *now_; if (missing(w_20105)) w_20105 = 0.07; if (missing(c2_20106)) c2_20106 = G.WHITE10_1532; 
{ double s2_20107 = Jmax(s0_20102, num(S03_20090));
for (; (s2_20107 < (Jmin(num(s1_20103), num(S110_20091)) - 0.01)); (void)(s2_20107 = (s2_20107 + 5.0))) {
{
double e_20108 = Jmin(Jmin((s2_20107 + 5.0), num(s1_20103)), num(S110_20091)); Value o_20109 = ({ const Value t38272[] = {Value(s2_20107)}; call(f3_20104, undefined, t38272, uint32_t(1)); }); Value q2_20110 = ({ const Value t38273[] = {Value(e_20108)}; call(f3_20104, undefined, t38273, uint32_t(1)); });
if ((equal(o_20109, null) || equal(q2_20110, null))) {
continue;
}
(void)({ const Value t38274[] = {Value(s2_20107), Value(e_20108), Value((num(o_20109) - w_20105)), add(o_20109, Value(w_20105)), c2_20106, Value(0.03), Value(3.0), Value((num(q2_20110) - w_20105)), add(q2_20110, Value(w_20105))}; call(flat9_20088, undefined, t38274, uint32_t(9)); });
}
} }
return undefined;
}
// hi 56133
Value f2301(double X_20307, Value dx_20284, Value i0_20281, Value N8_20282, Value Y_20286) { Globals& G = *now_; 
Value u_20308 = ({ const Value t38633[] = {Value(((X_20307 / num(dx_20284)) - num(i0_20281))), Value(0.0), Value((num(N8_20282) - 1.001))}; call(G.clamp_24, undefined, t38633, uint32_t(3)); }); double j_20309 = double(i32(num(u_20308)) | i32(0.0));
return ({ const Value t38634[] = {element(Y_20286, j_20309), element(Y_20286, (j_20309 + 1.0)), Value((num(u_20308) - j_20309))}; call(G.mix_25, undefined, t38634, uint32_t(3)); });
}
// r 56203
Value f2311(double n4_20372, double e_20373, Value o_20354) { Globals& G = *now_; if (missing(e_20373)) e_20373 = 0.0; 
return ({ const Value t38761[] = {get(o_20354, NM(296), SITE(24736)), Value(n4_20372), Value(e_20373)}; call(G.hash_28, undefined, t38761, uint32_t(3)); });
}
// put5 56321
Value f2324(Value key7_20470, Value p_20471, Value G14_20450) { 
Value l_20472 = ({ const Value t38918 = G14_20450; ({ const Value t38919[] = {key7_20470}; invoke(t38918, NM(325), SITE(24830), t38919, uint32_t(1)); }); });
if (!truthy(l_20472)) {
(void)({ const Value t38920 = G14_20450; ({ const Value t38921[] = {key7_20470, (l_20472 = Value(array()))}; invoke(t38920, NM(328), SITE(24831), t38921, uint32_t(2)); }); });
}
(void)({ const Value t38922 = l_20472; ({ const Value t38923[] = {p_20471}; invoke(t38922, NM(5), SITE(24832), t38923, uint32_t(1)); }); });
return undefined;
}
// function 58215
Value w2377(const Call& c) { (void)c;   const double w_20927 = num(c.fn->held_()[0]);  Value y_20938 = c[0]; 
return listed({listed({Value(0.3), y_20938}), listed({Value((w_20927 - 0.3)), y_20938})});
}
// rim4 58903
double f2384(Value r_21013, Value far6_20986) { Globals& G = *now_; 
return ({ double t40151 = ({ Value t40149 = ({ Value t40147 = ({ const Value t40146[] = {r_21013}; call(G.high2_1695, undefined, t40146, uint32_t(1)); }); add(t40147, Value(((less(r_21013, Value((-0.4)), 1) && less(r_21013, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_21013) * 21.0))) - 60.0) : 0.0))); }); (num(t40149) - ({ double t40148 = ((less(r_21013, Value(1.9), 1) && less(r_21013, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_21013) - 1.9) / 1.3) * M_PI))) : 0.0); (t40148 * (truthy(far6_20986) ? 0.0 : 1.0)); })); }); (t40151 + ((std::fabs(num(r_21013)) > 0.5) ? (26.0 * num(({ const Value t40150[] = {Value(5.0), Value(3.0), Value((num(r_21013) * 3.1))}; call(G.noise_29, undefined, t40150, uint32_t(3)); }))) : 0.0)); });
}
// function 60098
Value w2505(const Call& c) { (void)c;   const double H5_21850 = num(c.fn->held_()[0]); const Value a0_21873 = c.fn->held_()[1]; const Value b0_21874 = c.fn->held_()[2];  Value X_21908 = c[0]; 
return Value((f2495(X_21908, H5_21850, a0_21873, b0_21874) < 4.4));
}
// has8 60453
Value w2531(const Call& c) { (void)c;   const Value l_22162 = c.fn->held_()[0];  Value q2_22165 = restArgs(c, 0); 
return ({ const Value t42895 = l_22162; ({ const Value t42896[] = {Value(function(w2532, "", 1, {q2_22165}, 2))}; invoke(t42895, NM(8), SITE(27004), t42896, uint32_t(1)); }); });
}
// walkers 62862
Value f2620(Value K_22796, Value Q_22797, double z_22798, double v_22799, double G14_22800, double share6_22801, double key7_22802, Value o_22803) { Globals& G = *now_; if (missing(o_22803)) o_22803 = Value(object()); 
if (truthy(get(K_22796, NM(1539), SITE(28039)))) {
return undefined;
}
const Value t44286 = K_22796; needObject(t44286); Value time_22804 = get(t44286, NM(90), SITE(28040)); const Value t44288 = listOf(({ const Value t44287[] = {K_22796, Value(z_22798), Value(3.0)}; call(G.span4_1859, undefined, t44287, uint32_t(3)); })); Value x02_22805 = element(t44288, 0.0); Value x12_22806 = element(t44288, 1.0); double off3_22807 = (v_22799 * num(time_22804)); double dir_22808 = Jsign(v_22799);
{ Box* i_22809 = box(Value((std::floor(((num(x02_22805) - off3_22807) / G14_22800)) - 1.0)));
for (bool t44289 = false;; t44289 = true) { if (t44289) { i_22809 = box(i_22809->v); (i_22809->v = Value((num(i_22809->v) + 1.0)));
 } if (!({ Value t44290 = i_22809->v; less(t44290, Value((std::ceil(((num(x12_22806) - off3_22807) / G14_22800)) + 1.0)), 2); })) break;
{
Value r_22810 = Value(function(w2621, "r", 1, {Q_22797, Value(key7_22802), Value(reinterpret_cast<uint64_t>(i_22809), 0)}, 2));
if (less(f2621(Value(0.0), Q_22797, key7_22802, i_22809), Value(share6_22801), 1)) {
continue;
}
double X_22811 = ((num(({ Value t44291 = i_22809->v; add(t44291, Value((0.8 * num(f2621(Value(1.0), Q_22797, key7_22802, i_22809))))); })) * G14_22800) + off3_22807); double end_22812 = ({ double t44296 = (X_22811 - num(({ const Value t44292 = Q_22797; ({ const Value t44293[] = {Value(z_22798)}; invoke(t44292, NM(80), SITE(28041), t44293, uint32_t(1)); }); }))); Jmin(t44296, (num(({ const Value t44294 = Q_22797; ({ const Value t44295[] = {Value(z_22798)}; invoke(t44294, NM(343), SITE(28042), t44295, uint32_t(1)); }); })) - X_22811)); }); Value a2_22813 = ({ const Value t44297[] = {Value(end_22812), Value(8.0), Value(18.0)}; call(G.ease_27, undefined, t44297, uint32_t(3)); });
if (less(a2_22813, Value(0.0), 2)) {
continue;
}
double id_22814 = std::floor((num(f2621(Value(2.0), Q_22797, key7_22802, i_22809)) * 1000000.0)); Value L2_22815 = (truthy(get(o_22803, NM(494), SITE(28044))) ? ({ const Value t44298 = o_22803; ({ const Value t44299[] = {Value(id_22814), r_22810}; invoke(t44298, NM(494), SITE(28043), t44299, uint32_t(2)); }); }) : f2611(Value(id_22814))); double w_22816 = ({ double t44302 = ((({ double t44300 = (num(time_22804) * std::fabs(v_22799)); (t44300 + (40.0 * num(f2621(Value(3.0), Q_22797, key7_22802, i_22809)))); }) / 0.72) * M_PI); (t44302 / num(({ const Value t44301 = get(L2_22815, NM(88), SITE(28045)); truthy(t44301) ? t44301 : Value(1.0); }))); }); Value was_22817 = get(get(K_22796, NM(127), SITE(28046)), NM(72), SITE(28047));
(void)({ Value t44304 = get(K_22796, NM(127), SITE(28048)); ({ const double t44303 = (num(was_22817) * num(a2_22813)); set(t44304, NM(72), Value(t44303), SITE(28049)); t44303; }); });
if (({ Value t44306 = f2621(Value(4.0), Q_22797, key7_22802, i_22809); less(t44306, ({ const Value t44305 = get(o_22803, NM(1548), SITE(28050)); !t44305.none() ? t44305 : Value(0.3); }), 0); })) {
{
Value M6_22819 = (truthy(get(o_22803, NM(494), SITE(28052))) ? ({ const Value t44307 = o_22803; ({ const Value t44308[] = {Value((id_22814 + 7.0)), r_22810}; invoke(t44307, NM(494), SITE(28051), t44308, uint32_t(2)); }); }) : f2611(Value((id_22814 + 7.0))));
(void)({ double t44310 = (X_22811 - (dir_22808 * (0.8 + (0.3 * num(f2621(Value(5.0), Q_22797, key7_22802, i_22809)))))); f2614(K_22796, Value(t44310), Value((z_22798 + 0.35)), ({ Obj* t44309 = object(4); copyInto(t44309, M6_22819); t44309->put(NM(93), Value(((w_22816 / 0.97) + 1.0))); t44309->put(NM(121), Value(dir_22808)); t44309->put(NM(1), Value(id_22814)); Value{t44309}; }), MISSING); });
}
}
(void)f2614(K_22796, Value(X_22811), Value(z_22798), ({ Obj* t44311 = object(5); copyInto(t44311, L2_22815); t44311->put(NM(93), Value(w_22816)); t44311->put(NM(121), Value(dir_22808)); t44311->put(NM(1), Value(id_22814)); t44311->put(NM(100), get(o_22803, NM(100), SITE(28053))); Value{t44311}; }), MISSING);
if (({ Value t44313 = f2621(Value(6.0), Q_22797, key7_22802, i_22809); less(t44313, ({ const Value t44312 = get(o_22803, NM(1549), SITE(28054)); !t44312.none() ? t44312 : Value(0.12); }), 0); })) {
(void)f2616(K_22796, (X_22811 + (dir_22808 * 1.3)), (z_22798 - 0.1), dir_22808, w_22816, f2621(Value(7.0), Q_22797, key7_22802, i_22809));
}
(void)({ const Value t44314 = was_22817; set(get(K_22796, NM(127), SITE(28055)), NM(72), t44314, SITE(28056)); t44314; });
}
} }
return undefined;
}
// function 64316
Value w2791(const Call& c) { Globals& G = *now_; (void)c;     Value x_23783 = c[0]; Value e_23784 = c[1]; 
return ({ const Value t46696[] = {Value(std::tan(({ Value t46698 = ({ const Value t46697[] = {e_23784, Value(0.0), Value(60.0)}; call(G.clamp_24, undefined, t46697, uint32_t(3)); }); (num(t46698) * G.RAD8_1915); })))}; call(G.space_1919, undefined, t46696, uint32_t(1)); });
}
// glassdome 65969
Value f2856(Value K_24377, Value P14_24378, Value x_24379, Value R3_24380, Value o_24381) { Globals& G = *now_; if (missing(o_24381)) o_24381 = Value(object()); 
const Value t47902 = K_24377; needObject(t47902); Value c2_24382 = get(t47902, NM(127), SITE(30332)); Value L2_24383 = get(t47902, NM(97), SITE(30333)); Value mat5_24384 = get(o_24381, NM(366), SITE(30334)); Value seed2_24385 = ({ const Value t47903 = get(o_24381, NM(296), SITE(30335)); truthy(t47903) ? t47903 : Value(1.0); }); Value h4_24386 = ({ const Value t47904 = get(o_24381, NM(103), SITE(30336)); truthy(t47904) ? t47904 : Value(0.62); }); Value n3_24387 = get(L2_24383, NM(79), SITE(30337)); Value inside9_24388 = ({ const Value t47905 = K_24377; ({ const Value t47906[] = {({ const Value t47907 = K_24377; ({ const Value t47908[] = {({ const Value t47909 = mat5_24384; ({ const Value t47910[] = {({ const Value t47911 = get(o_24381, NM(546), SITE(30338)); truthy(t47911) ? t47911 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t47909, NM(1574), SITE(30339), t47910, uint32_t(1)); }); }), ({ const Value t47912 = get(o_24381, NM(78), SITE(30340)); truthy(t47912) ? t47912 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_24387)))}; invoke(t47907, NM(360), SITE(30341), t47908, uint32_t(3)); }); })}; invoke(t47905, NM(359), SITE(30342), t47906, uint32_t(1)); }); });
if (less(n3_24387, Value(0.02), 1)) {
(void)({ const Value t47913[] = {K_24377, ({ const Value t47914 = P14_24378; ({ const Value t47915[] = {x_24379}; invoke(t47914, NM(300), SITE(30343), t47915, uint32_t(1)); }); }), ({ const Value t47916 = P14_24378; ({ const Value t47917[] = {Value((num(R3_24380) * 0.2))}; invoke(t47916, NM(367), SITE(30344), t47917, uint32_t(1)); }); }), Value(((num(R3_24380) * num(get(P14_24378, NM(361), SITE(30345)))) * 1.7)), ({ const Value t47918 = get(o_24381, NM(78), SITE(30346)); truthy(t47918) ? t47918 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_24387)))}; call(G.glow_1567, undefined, t47913, uint32_t(6)); });
}
Value line8_24390 = ({ const Value t47919 = global(NM(319), SITE(30347)); ({ const Value t47920[] = {made(SHAPE(14), {Value(25.0)}), Value(function(w2858, "", 2, {x_24379, R3_24380, h4_24386}, 2))}; invoke(t47919, NM(320), SITE(30348), t47920, uint32_t(2)); }); });
(void)({ const Value t47921 = P14_24378; ({ const Value t47922[] = {line8_24390, inside9_24388, Value(false)}; invoke(t47921, NM(129), SITE(30349), t47922, uint32_t(3)); }); });
if (((num(get(P14_24378, NM(361), SITE(30350))) * num(R3_24380)) > 12.0)) {
{
(void)({ const Value t47930 = ({ const Value t47923 = K_24377; ({ const Value t47924[] = {({ const Value t47925 = K_24377; ({ const Value t47926[] = {({ const Value t47927 = mat5_24384; ({ const Value t47928[] = {({ const Value t47929 = get(o_24381, NM(850), SITE(30351)); truthy(t47929) ? t47929 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t47927, NM(1574), SITE(30352), t47928, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_24387)))}; invoke(t47925, NM(360), SITE(30353), t47926, uint32_t(3)); }); })}; invoke(t47923, NM(359), SITE(30354), t47924, uint32_t(1)); }); }); set(c2_24382, NM(49), t47930, SITE(30355)); t47930; });
(void)({ const Value t47931 = c2_24382; invoke(t47931, NM(148), SITE(30356), nullptr, uint32_t(0)); });
{ double i_24396 = 0.0;
for (; (i_24396 < 13.0); (i_24396 = (i_24396 + 1.0))) {
{
double u_24397 = ((((i_24396 + 0.5) / 13.0) * 1.8) - 0.9); double r_24398 = (num(R3_24380) * (0.07 + (0.1 * num(({ const Value t47933[] = {seed2_24385, Value(i_24396)}; call(G.hash_28, undefined, t47933, uint32_t(2)); }))))); double y_24399 = ({ double t47935 = (f2857(u_24397, R3_24380, h4_24386) - r_24398); Jmin(t47935, Jmax(r_24398, (num(R3_24380) * (0.06 + (0.22 * num(({ const Value t47934[] = {seed2_24385, Value(i_24396), Value(2.0)}; call(G.hash_28, undefined, t47934, uint32_t(3)); }))))))); });
if ((y_24399 < (r_24398 * 0.9))) {
continue;
}
(void)({ const Value t47936 = c2_24382; ({ const Value t47937[] = {({ const Value t47938 = P14_24378; ({ const Value t47939[] = {add(add(x_24379, Value((u_24397 * num(R3_24380)))), Value(r_24398))}; invoke(t47938, NM(300), SITE(30357), t47939, uint32_t(1)); }); }), ({ const Value t47940 = P14_24378; ({ const Value t47941[] = {Value(y_24399)}; invoke(t47940, NM(367), SITE(30358), t47941, uint32_t(1)); }); })}; invoke(t47936, NM(149), SITE(30359), t47937, uint32_t(2)); }); });
(void)({ const Value t47942 = c2_24382; ({ const Value t47943[] = {({ const Value t47944 = P14_24378; ({ const Value t47945[] = {add(x_24379, Value((u_24397 * num(R3_24380))))}; invoke(t47944, NM(300), SITE(30360), t47945, uint32_t(1)); }); }), ({ const Value t47946 = P14_24378; ({ const Value t47947[] = {Value(y_24399)}; invoke(t47946, NM(367), SITE(30361), t47947, uint32_t(1)); }); }), Value((r_24398 * num(get(P14_24378, NM(361), SITE(30362))))), Value(0.0), Value(G.TAU42_1980)}; invoke(t47942, NM(162), SITE(30363), t47943, uint32_t(5)); }); });
(void)({ const Value t47948 = c2_24382; ({ const Value t47949[] = {Value((num(({ const Value t47950 = P14_24378; ({ const Value t47951[] = {add(x_24379, Value((u_24397 * num(R3_24380))))}; invoke(t47950, NM(300), SITE(30364), t47951, uint32_t(1)); }); })) - 0.5)), ({ const Value t47952 = P14_24378; ({ const Value t47953[] = {Value(y_24399)}; invoke(t47952, NM(367), SITE(30365), t47953, uint32_t(1)); }); }), Value(1.0), Value((y_24399 * num(get(P14_24378, NM(361), SITE(30366)))))}; invoke(t47948, NM(391), SITE(30367), t47949, uint32_t(4)); }); });
}
} }
(void)({ const Value t47954 = c2_24382; invoke(t47954, NM(74), SITE(30368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47955 = P14_24378; ({ const Value t47956[] = {listed({line8_24390}), null, Value(1.1)}; invoke(t47955, NM(372), SITE(30369), t47956, uint32_t(3)); }); });
Value ribs3_24391 = Value(array());
for (Walk t47957(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t47957.next();) { Value u_24400 = t47957.now();
(void)({ const Value t47958 = ribs3_24391; ({ const Value t47959[] = {({ const Value t47960 = global(NM(319), SITE(30370)); ({ const Value t47961[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w2859, "", 2, {x_24379, u_24400, R3_24380, h4_24386}, 2))}; invoke(t47960, NM(320), SITE(30371), t47961, uint32_t(2)); }); })}; invoke(t47958, NM(5), SITE(30372), t47959, uint32_t(1)); }); });
}
for (Walk t47962(listed({Value(0.36), Value(0.7)})); t47962.next();) { Value v_24404 = t47962.now();
(void)({ const Value t47963 = ribs3_24391; ({ const Value t47964[] = {listed({listed({Value((num(x_24379) - (num(R3_24380) * std::cos((num(v_24404) * 1.2))))), Value(({ double t47965 = (num(R3_24380) * num(h4_24386)); (t47965 * std::sin((num(v_24404) * 1.2))); }))}), listed({add(x_24379, Value((num(R3_24380) * std::cos((num(v_24404) * 1.2))))), Value(({ double t47966 = (num(R3_24380) * num(h4_24386)); (t47966 * std::sin((num(v_24404) * 1.2))); }))})})}; invoke(t47963, NM(5), SITE(30373), t47964, uint32_t(1)); }); });
}
(void)({ const Value t47967 = c2_24382; const Value t47969 = get(t47967, NM(72), SITE(30374)); const double t47970 = (num(t47969) * 0.6); set(t47967, NM(72), Value(t47970), SITE(30375)); t47970; });
(void)({ const Value t47971 = P14_24378; ({ const Value t47972[] = {ribs3_24391, null, Value(0.7)}; invoke(t47971, NM(372), SITE(30376), t47972, uint32_t(3)); }); });
(void)({ const Value t47973 = c2_24382; const Value t47975 = get(t47973, NM(72), SITE(30377)); const double t47976 = (num(t47975) / 0.6); set(t47973, NM(72), Value(t47976), SITE(30378)); t47976; });
(void)({ const Value t47977 = P14_24378; ({ const Value t47978[] = {Value((num(x_24379) - (num(R3_24380) * 1.04))), Value((-0.3)), Value((num(R3_24380) * 2.08)), Value(Jmax(0.6, (num(R3_24380) * 0.06))), ({ const Value t47979[] = {({ const Value t47980 = get(o_24381, NM(335), SITE(30379)); truthy(t47980) ? t47980 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_24384, undefined, t47979, uint32_t(1)); })}; invoke(t47977, NM(259), SITE(30380), t47978, uint32_t(5)); }); });
return undefined;
}
// function 68792
Value w2947(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24986 = c.fn->held_()[0]; const double d_24987 = num(c.fn->held_()[1]);  Value q2_24988 = c[0]; 
return (less(({ const Value t49453[] = {Value((num(element(q2_24988, 0.0)) - num(x_24986)))}; call(G.abs10_2081, undefined, t49453, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_24988, 0.0), Value(d_24987)), element(q2_24988, 1.0)}) : q2_24988);
}
// hull32 69069
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_25061 = c.fn->held_()[2]; Box* col_25072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_25051 = c.fn->held_()[4]; Box* ex_25068 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_25069 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_25043 = c.fn->held_()[7]; Box* at11_25067 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_25134 = 12.0; Value z_25135 = add(B8_25073->v, Value((num(D9_25074->v) / 2.0))); Value xs_25137 = ({ const Value t49871 = global(NM(319), SITE(31873)); ({ const Value t49872[] = {made(SHAPE(14), {Value((N8_25134 + 1.0))}), Value(function(w2979, "", 2, {s2_25061, Value(N8_25134)}, 2))}; invoke(t49871, NM(320), SITE(31874), t49872, uint32_t(2)); }); });
{ double i_25143 = 0.0;
for (; (i_25143 < N8_25134); (i_25143 = (i_25143 + 1.0))) {
{
Value a2_25144 = element(xs_25137, i_25143); Value b_25145 = element(xs_25137, (i_25143 + 1.0)); double ha_25146 = f2978(a2_25144, s2_25061, D9_25074); double hb_25147 = f2978(b_25145, s2_25061, D9_25074); double g_25148 = Jhypot((num(b_25145) - num(a2_25144)), (hb_25147 - ha_25146)); double nx_25149 = ((ha_25146 - hb_25147) / g_25148); double nz_25150 = ((num(b_25145) - num(a2_25144)) / g_25148);
for (Walk t49874(({ const Value t49875[] = {get(s2_25061, NM(702), SITE(31875))}; call(G.pieces2_2100, undefined, t49875, uint32_t(1)); })); t49874.next();) { Value p2_25153 = t49874.now();
{
Value q2_25154 = ({ const Value t49876[] = {p2_25153, listed({a2_25144, Value(0.0)}), listed({a2_25144, Value(1.0)}), Value((-1.0))}; call(G.half_2098, undefined, t49876, uint32_t(4)); });
(void)(q2_25154 = ({ const Value t49878 = q2_25154; !truthy(t49878) ? t49878 : ({ const Value t49877[] = {q2_25154, listed({b_25145, Value(0.0)}), listed({b_25145, Value(1.0)}), Value(1.0)}; call(G.half_2098, undefined, t49877, uint32_t(4)); }); }));
if (!truthy(q2_25154)) {
continue;
}

(void)({ Value t49881 = ({ const Value t49879 = q2_25154; ({ const Value t49880[] = {Value(function(w2981, "", 1, {z_25135, Value(ha_25146), Value(hb_25147), a2_25144, b_25145}, 2))}; invoke(t49879, NM(41), SITE(31876), t49880, uint32_t(1)); }); }); double t49882 = G.SKIN5_2104; f2999(t49881, t49882, col_25072->v, f2996(Value(nx_25149), 0.0, (-nz_25150), ex_25068, eb_25069), U2_25051, undefined, V3_25043, at11_25067); });
(void)({ Value t49885 = ({ const Value t49883 = q2_25154; ({ const Value t49884[] = {Value(function(w2982, "", 1, {z_25135, Value(ha_25146), Value(hb_25147), a2_25144, b_25145}, 2))}; invoke(t49883, NM(41), SITE(31877), t49884, uint32_t(1)); }); }); double t49886 = G.SKIN5_2104; f2999(t49885, t49886, col_25072->v, f2996(Value(nx_25149), 0.0, nz_25150, ex_25068, eb_25069), U2_25051, undefined, V3_25043, at11_25067); });
}
}
Value ya_25151 = element(({ const Value t49888 = ({ const Value t49887[] = {get(s2_25061, NM(702), SITE(31878)), add(a2_25144, Value(0.01))}; call(G.span22_2084, undefined, t49887, uint32_t(2)); }); truthy(t49888) ? t49888 : listed({Value(0.0), get(s2_25061, NM(729), SITE(31879))}); }), 1.0); Value yb_25152 = element(({ const Value t49890 = ({ const Value t49889[] = {get(s2_25061, NM(702), SITE(31880)), Value((num(b_25145) - 0.01))}; call(G.span22_2084, undefined, t49889, uint32_t(2)); }); truthy(t49890) ? t49890 : listed({Value(0.0), get(s2_25061, NM(729), SITE(31881))}); }), 1.0);
(void)({ Value t49892 = listed({listed({a2_25144, ya_25151, Value((num(z_25135) - ha_25146))}), listed({b_25145, yb_25152, Value((num(z_25135) - hb_25147))}), listed({b_25145, yb_25152, add(z_25135, Value(hb_25147))}), listed({a2_25144, ya_25151, add(z_25135, Value(ha_25146))})}); double t49893 = G.PLAIN4_2107; Value t49894 = ({ const Value t49891[] = {col_25072->v, Value(0.8)}; call(G.dark2_2110, undefined, t49891, uint32_t(2)); }); f2999(t49892, t49893, t49894, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_25043, at11_25067); });
}
} }
Value p_25138 = ({ const Value t49895[] = {get(s2_25061, NM(702), SITE(31882))}; call(G.ccw_2096, undefined, t49895, uint32_t(1)); });
{ double i_25159 = 0.0;
for (; ({ double t49897 = i_25159; less(Value(t49897), lengthOf(p_25138, SITE(31883)), 0); }); (i_25159 = (i_25159 + 1.0))) {
{
Value a2_25160 = element(p_25138, i_25159); Value b_25161 = element(p_25138, ({ double t49898 = (i_25159 + 1.0); Jmod(t49898, num(lengthOf(p_25138, SITE(31884)))); })); double g_25162 = ({ double t49901 = ({ Value t49899 = element(b_25161, 0.0); (num(t49899) - num(element(a2_25160, 0.0))); }); Jhypot(t49901, ({ Value t49900 = element(b_25161, 1.0); (num(t49900) - num(element(a2_25160, 1.0))); })); }); double nx_25163 = ({ double t49904 = ({ Value t49902 = element(b_25161, 1.0); (num(t49902) - num(element(a2_25160, 1.0))); }); (t49904 / ({ const double t49903 = g_25162; truthy(t49903) ? t49903 : 1.0; })); });
if (((g_25162 < 0.1) || less(({ const Value t49905[] = {Value(nx_25163)}; call(G.abs10_2081, undefined, t49905, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_25164 = f2978(element(a2_25160, 0.0), s2_25061, D9_25074); double v_25165 = f2978(element(b_25161, 0.0), s2_25061, D9_25074);
(void)({ Value t49908 = listed({listed({element(a2_25160, 0.0), element(a2_25160, 1.0), Value((num(z_25135) - w_25164))}), listed({element(a2_25160, 0.0), element(a2_25160, 1.0), add(z_25135, Value(w_25164))}), listed({element(b_25161, 0.0), element(b_25161, 1.0), add(z_25135, Value(v_25165))}), listed({element(b_25161, 0.0), element(b_25161, 1.0), Value((num(z_25135) - v_25165))})}); double t49909 = G.PLAIN4_2107; Value t49910 = ({ const Value t49906[] = {col_25072->v, Value(0.9)}; call(G.dark2_2110, undefined, t49906, uint32_t(2)); }); f2999(t49908, t49909, t49910, f2996(Value(nx_25163), (({ Value t49907 = element(a2_25160, 0.0); (num(t49907) - num(element(b_25161, 0.0))); }) / g_25162), 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
} }
return undefined;
}
// M6 69405
Value f3052(Value v_25520, Value card2_25459, double q2_25471, double k_25465) { 
return ({ Value t50354 = get(card2_25459, NM(442), SITE(32246)); add(t50354, Value(((num(v_25520) * q2_25471) / k_25465))); });
}
// function 69515
Value w3062(const Call& c) { (void)c;     Value s2_25558 = c[0]; Value i_25559 = c[1]; 
(void)({ const Value t50401 = i_25559; set(s2_25558, NM(1600), t50401, SITE(32293)); t50401; });
return undefined;
}
// dim6 70416
Value f3149(Value q2_26117, double f3_26118) { 
return ({ const Value t51142 = q2_26117; ({ const Value t51143[] = {Value(function(w3150, "", 1, {Value(f3_26118)}, 2))}; invoke(t51142, NM(41), SITE(32708), t51143, uint32_t(1)); }); });
}
// r 74244
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_26451 = c.fn->held_()[0]; const double g_26463 = num(c.fn->held_()[1]);  Value n3_26469 = c[0]; 
return ({ const Value t51882[] = {sd_26451, add(Value(1750.0), n3_26469), Value(g_26463)}; call(G.hash_28, undefined, t51882, uint32_t(3)); });
}
// function 75679
Value w3217(const Call& c) { Globals& G = *now_; (void)c;   const Value o_26505 = c.fn->held_()[0]; const Value q2_26508 = c.fn->held_()[1]; const Value K_26504 = c.fn->held_()[2]; const Value z_26506 = c.fn->held_()[3];  Value c2_26509 = c[0]; Value dim6_26510 = c[1]; Value x02_26511 = c[2]; 
(void)({ const Value t51897 = c2_26509; ({ const Value t51898[] = {Value((-num(x02_26511))), Value(0.0)}; invoke(t51897, NM(120), SITE(33214), t51898, uint32_t(2)); }); });
(void)({ const Value t51904 = ({ const Value t51899[] = {({ const Value t51900[] = {(equal(({ Value t51902; t51902 = ({ const Value t51903 = get(o_26505, NM(393), SITE(33216)); if (t51903.none()) goto L51901; element(t51903, 0.0); }); L51901: t51902; }), TX(1355)) ? get(o_26505, NM(393), SITE(33215)) : TX(1992))}; call(G.hexed_1913, undefined, t51900, uint32_t(1)); })}; call(dim6_26510, undefined, t51899, uint32_t(1)); }); set(c2_26509, NM(49), t51904, SITE(33217)); t51904; });
(void)({ const Value t51905 = c2_26509; ({ const Value t51906[] = {element(q2_26508, 0.0)}; invoke(t51905, NM(74), SITE(33218), t51906, uint32_t(1)); }); });
(void)({ const Value t51907 = c2_26509; ({ const Value t51908[] = {element(q2_26508, 0.0)}; invoke(t51907, NM(150), SITE(33219), t51908, uint32_t(1)); }); });
if ((({ Value t51909 = get(K_26504, NM(101), SITE(33220)); (num(t51909) / num(add(z_26506, get(K_26504, NM(409), SITE(33221))))); }) > 5.0)) {
{
(void)({ const Value t51910 = c2_26509; const Value t51912 = get(t51910, NM(147), SITE(33222)); const double t51913 = (num(t51912) * 0.7); set(t51910, NM(147), Value(t51913), SITE(33223)); t51913; });
(void)({ const Value t51914 = c2_26509; const Value t51916 = get(t51914, NM(72), SITE(33224)); const double t51917 = (num(t51916) * 0.5); set(t51914, NM(72), Value(t51917), SITE(33225)); t51917; });
(void)({ const Value t51918 = c2_26509; ({ const Value t51919[] = {element(q2_26508, 1.0)}; invoke(t51918, NM(150), SITE(33226), t51919, uint32_t(1)); }); });
(void)({ const Value t51920 = c2_26509; const Value t51922 = get(t51920, NM(72), SITE(33227)); const double t51923 = (num(t51922) / 0.5); set(t51920, NM(72), Value(t51923), SITE(33228)); t51923; });
}
}
return undefined;
}
// wash2 75989
Value f3247(Value K_26747, Value Y_26748, Value i0_26749, Value N8_26750, Value x02_26751, Value dx_26752, Value SP_26753) { Globals& G = *now_; 
const Value t52360 = K_26747; needObject(t52360); Value c2_26754 = get(t52360, NM(127), SITE(33510)); Value css11_26755 = get(t52360, NM(359), SITE(33511)); Value mixc12_26756 = get(t52360, NM(360), SITE(33512)); Value L2_26757 = get(t52360, NM(97), SITE(33513)); Value busy3_26758 = ({ const Value t52361 = get(K_26747, NM(346), SITE(33514)); ({ const Value t52362[] = {Value(function(w3248, "", 1, {}, 2))}; invoke(t52361, NM(4), SITE(33515), t52362, uint32_t(1)); }); }); Value sd_26760 = get(get(K_26747, NM(308), SITE(33516)), NM(296), SITE(33517)); double z_26761 = 62.0; double m3_26762 = ({ Value t52363 = get(K_26747, NM(101), SITE(33518)); (num(t52363) / num(add(Value(z_26761), get(K_26747, NM(409), SITE(33519))))); }); Value wet6_26763 = ({ const Value t52364[] = {get(get(K_26747, NM(309), SITE(33520)), NM(603), SITE(33521)), Value(0.45), Value(0.9)}; call(G.ease_27, undefined, t52364, uint32_t(3)); }); Value top2_26764 = Value(array()); Value low9_26765 = Value(array());
{ double i_26782 = 0.0;
for (; less(Value(i_26782), N8_26750, 0); (i_26782 = (i_26782 + 1.0))) {
{
double X_26783 = (num(add(i0_26749, Value(i_26782))) * num(dx_26752)); double on13_26784 = ({ Value t52368 = ({ const Value t52366[] = {({ const Value t52367[] = {sd_26760, Value(1810.0), Value((X_26783 / 900.0))}; call(G.noise_29, undefined, t52367, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_27, undefined, t52366, uint32_t(3)); }); (num(t52368) * num(f3249(X_26783, busy3_26758))); });
if ((on13_26784 < 0.05)) {
{
(void)f3251(top2_26764, c2_26754, low9_26765, css11_26755, K_26747, z_26761, L2_26757, mixc12_26756, wet6_26763, sd_26760, m3_26762);
continue;
}
}
Value x_26785 = add(x02_26751, Value((i_26782 * num(SP_26753)))); Value y_26786 = ({ Value t52370 = element(Y_26748, i_26782); add(t52370, Value(((1.4 + (1.3 * num(({ const Value t52369[] = {sd_26760, Value(1811.0), Value((X_26783 / 46.0))}; call(G.noise_29, undefined, t52369, uint32_t(3)); })))) * m3_26762))); }); double w_26787 = ((((2.2 + (1.2 * num(({ const Value t52371[] = {sd_26760, Value(1813.0), Value((X_26783 / 31.0))}; call(G.noise_29, undefined, t52371, uint32_t(3)); })))) * m3_26762) * 0.62) * on13_26784);
(void)({ const Value t52372 = top2_26764; ({ const Value t52373[] = {listed({x_26785, y_26786, Value(X_26783), Value(on13_26784)})}; invoke(t52372, NM(5), SITE(33522), t52373, uint32_t(1)); }); });
(void)({ const Value t52374 = low9_26765; ({ const Value t52375[] = {listed({x_26785, add(add(y_26786, Value(w_26787)), Value(((0.5 * m3_26762) * on13_26784)))})}; invoke(t52374, NM(5), SITE(33523), t52375, uint32_t(1)); }); });
}
} }
(void)f3251(top2_26764, c2_26754, low9_26765, css11_26755, K_26747, z_26761, L2_26757, mixc12_26756, wet6_26763, sd_26760, m3_26762);
return undefined;
}
// function 77856
Value w3328(const Call& c) { (void)c;   const double a2_27320 = num(c.fn->held_()[0]); const double w_27321 = num(c.fn->held_()[1]);  Value K2_27340 = c[0]; Value P15_27341 = c[1]; 
(void)({ const Value t53528 = P15_27341; ({ const Value t53529[] = {Value(14.0), Value(function(w3329, "", 1, {Value(a2_27320), Value(w_27321), K2_27340}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t53528, NM(384), SITE(34206), t53529, uint32_t(4)); }); });
(void)({ const Value t53530 = P15_27341; ({ const Value t53531[] = {Value((a2_27320 + (w_27321 / 2.0))), Value(3.0), Value((w_27321 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t53530, NM(385), SITE(34207), t53531, uint32_t(5)); }); });
return undefined;
}
// eyes 84101
Value f3429(Value K_28001, Value q2_28002, Value T4_28003, double r_28004, double h4_28005) { Globals& G = *now_; 
Value see3_28006 = ({ const Value t55064 = get(K_28001, NM(97), SITE(35135)); ({ const Value t55065[] = {({ const Value t55066 = T4_28003; ({ const Value t55067[] = {Value(89.0)}; invoke(t55066, NM(313), SITE(35136), t55067, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t55064, NM(84), SITE(35137), t55065, uint32_t(4)); }); });
if (less(see3_28006, Value(0.01), 0)) {
return undefined;
}
{ double j_28007 = 0.0;
for (; (j_28007 < 2.0); (j_28007 = (j_28007 + 1.0))) {
{
Value P14_28008 = ({ const Value t55069[] = {K_28001, ({ Value t55072 = get(q2_28002, NM(283), SITE(35138)); add(t55072, Value(((r_28004 * (num(({ const Value t55070 = T4_28003; ({ const Value t55071[] = {Value((90.0 + j_28007))}; invoke(t55070, NM(313), SITE(35139), t55071, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_28002, NM(298), SITE(35140))}; call(G.spot3_2624, undefined, t55069, uint32_t(3)); });
if ((std::sin(({ double t55073 = (num(get(K_28001, NM(90), SITE(35141))) * 0.7); (t55073 + (j_28007 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t55074(listed({Value(0.0), Value(0.14)})); t55074.next();) { Value a2_28009 = t55074.now();
{
(void)({ Value t55078 = get(K_28001, NM(127), SITE(35143)); ({ const Value t55077 = ({ const Value t55075 = K_28001; ({ const Value t55076[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_28006)))}; invoke(t55075, NM(359), SITE(35142), t55076, uint32_t(2)); }); }); set(t55078, NM(49), t55077, SITE(35144)); t55077; }); });
(void)({ const Value t55079 = get(K_28001, NM(127), SITE(35145)); ({ const Value t55080[] = {({ const Value t55081 = P14_28008; ({ const Value t55082[] = {a2_28009}; invoke(t55081, NM(300), SITE(35146), t55082, uint32_t(1)); }); }), ({ const Value t55083 = P14_28008; ({ const Value t55084[] = {Value(h4_28005)}; invoke(t55083, NM(367), SITE(35147), t55084, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t55079, NM(73), SITE(35148), t55080, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// shop 84915
double f3438(Value K_28040, Value P14_28041, Value r_28042, Value mat5_28043, double id_28044) { Globals& G = *now_; 
Value k_28045 = ({ const Value t55176[] = {Value(1.0)}; call(r_28042, undefined, t55176, uint32_t(1)); }); Value lit6_28046 = get(get(K_28040, NM(97), SITE(35199)), NM(79), SITE(35200)); Value col_28047 = ({ Value t55178 = G.STRONG_2621; element(t55178, double(i32((num(({ const Value t55177[] = {Value(2.0)}; call(r_28042, undefined, t55177, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_28048 = ({ Value t55180 = G.STRONG_2621; element(t55180, double(i32((num(({ const Value t55179[] = {Value(3.0)}; call(r_28042, undefined, t55179, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_28049 = ({ Value t55183 = G.SIGNS3_2661; element(t55183, double(i32(({ Value t55182 = ({ const Value t55181[] = {Value(4.0)}; call(r_28042, undefined, t55181, uint32_t(1)); }); (num(t55182) * num(lengthOf(G.SIGNS3_2661, SITE(35201)))); })) | i32(0.0))); }); bool all6_28050 = less(get(P14_28041, NM(361), SITE(35202)), Value(4.0), 1); double W6_28052 = (less(k_28045, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t55184[] = {Value(5.0)}; call(r_28042, undefined, t55184, uint32_t(1)); })))));
if (less(k_28045, Value(0.2), 0)) {
{
(void)({ const Value t55185 = P14_28041; ({ const Value t55186[] = {Value(0.0), Value(0.15), Value(W6_28052), Value(2.5), ({ const Value t55187[] = {col_28047}; call(mat5_28043, undefined, t55187, uint32_t(1)); })}; invoke(t55185, NM(259), SITE(35203), t55186, uint32_t(5)); }); });
if (all6_28050) {
(void)({ const Value t55188 = P14_28041; ({ const Value t55189[] = {({ const Value t55190 = global(NM(319), SITE(35204)); ({ const Value t55191[] = {made(SHAPE(14), {Value(17.0)}), Value(function(w3443, "", 2, {}, 2))}; invoke(t55190, NM(320), SITE(35205), t55191, uint32_t(2)); }); }), ({ const Value t55192 = K_28040; ({ const Value t55193[] = {G.BLACK14_2620, Value(0.14)}; invoke(t55192, NM(359), SITE(35206), t55193, uint32_t(2)); }); }), Value(0.7)}; invoke(t55188, NM(372), SITE(35207), t55189, uint32_t(3)); }); });
}
(void)f3441(0.6, 2.6, 1.05, 1.1, P14_28041, K_28040, r_28042, lit6_28046, all6_28050);
(void)({ const Value t55194 = P14_28041; ({ const Value t55195[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t55196[] = {col2_28048}; call(mat5_28043, undefined, t55196, uint32_t(1)); })}; invoke(t55194, NM(129), SITE(35208), t55195, uint32_t(2)); }); });
(void)f3442(4.2, P14_28041, mat5_28043, col_28047);
(void)({ const Value t55197 = P14_28041; ({ const Value t55198[] = {Value(0.0), Value(2.65), Value(W6_28052), Value(0.75), ({ const Value t55199[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_28043, undefined, t55199, uint32_t(1)); })}; invoke(t55197, NM(259), SITE(35209), t55198, uint32_t(5)); }); });
(void)({ const Value t55200 = P14_28041; ({ const Value t55201[] = {word3_28049, Value((W6_28052 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W6_28052 * 0.9) / num(lengthOf(word3_28049, SITE(35210)))) * 1.7))), ({ const Value t55202 = K_28040; ({ const Value t55203[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t55202, NM(359), SITE(35211), t55203, uint32_t(2)); }); })}; invoke(t55200, NM(60), SITE(35212), t55201, uint32_t(5)); }); });
}
} else {
if (less(k_28045, Value(0.62), 0)) {
{
double H5_28067 = 3.1; double top2_28068 = (4.5 + (0.5 * num(({ const Value t55204[] = {Value(6.0)}; call(r_28042, undefined, t55204, uint32_t(1)); })))); Value step3_28069 = ({ const Value t55205[] = {Value(7.0)}; call(r_28042, undefined, t55205, uint32_t(1)); });
(void)({ const Value t55206 = P14_28041; ({ const Value t55207[] = {Value(0.0), Value(0.0), Value(W6_28052), Value(H5_28067), ({ const Value t55208[] = {col_28047}; call(mat5_28043, undefined, t55208, uint32_t(1)); })}; invoke(t55206, NM(259), SITE(35213), t55207, uint32_t(5)); }); });
(void)({ const Value t55209 = P14_28041; ({ const Value t55210[] = {(less(step3_28069, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H5_28067)}), listed({Value(0.0), Value((top2_28068 - 0.5))}), listed({Value((W6_28052 * 0.25)), Value((top2_28068 - 0.5))}), listed({Value((W6_28052 * 0.25)), Value(top2_28068)}), listed({Value((W6_28052 * 0.75)), Value(top2_28068)}), listed({Value((W6_28052 * 0.75)), Value((top2_28068 - 0.5))}), listed({Value(W6_28052), Value((top2_28068 - 0.5))}), listed({Value(W6_28052), Value(H5_28067)})}) : (less(step3_28069, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H5_28067)}), listed({Value(0.0), Value((top2_28068 - 0.3))}), listed({Value(W6_28052), Value((top2_28068 - 0.3))}), listed({Value(W6_28052), Value(H5_28067)})}) : listed({listed({Value(0.0), Value(H5_28067)}), listed({Value(0.0), Value((top2_28068 - 0.6))}), listed({Value((W6_28052 / 2.0)), Value((top2_28068 + 0.3))}), listed({Value(W6_28052), Value((top2_28068 - 0.6))}), listed({Value(W6_28052), Value(H5_28067)})}))), ({ const Value t55211[] = {col_28047}; call(mat5_28043, undefined, t55211, uint32_t(1)); })}; invoke(t55209, NM(129), SITE(35214), t55210, uint32_t(2)); }); });
(void)({ const Value t55212 = P14_28041; ({ const Value t55213[] = {Value(0.0), Value(0.0), Value(W6_28052), Value(0.6), ({ const Value t55214[] = {col2_28048}; call(mat5_28043, undefined, t55214, uint32_t(1)); }), Value(false)}; invoke(t55212, NM(259), SITE(35215), t55213, uint32_t(6)); }); });
(void)f3441(0.7, (W6_28052 * 0.42), MISSING, MISSING, P14_28041, K_28040, r_28042, lit6_28046, all6_28050);
(void)f3442((W6_28052 * 0.62), P14_28041, mat5_28043, col_28047);
(void)({ const Value t55215 = P14_28041; ({ const Value t55216[] = {Value((W6_28052 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t55217[] = {K_28040, ({ const Value t55218[] = {Value(11.0)}; call(r_28042, undefined, t55218, uint32_t(1)); })}; call(G.pane3_2368, undefined, t55217, uint32_t(2)); })}; invoke(t55215, NM(259), SITE(35216), t55216, uint32_t(5)); }); });
(void)f3440((H5_28067 + 0.35), 0.8, col_28047, P14_28041, word3_28049, W6_28052, K_28040, lit6_28046);
if (less(({ const Value t55219[] = {Value(8.0)}; call(r_28042, undefined, t55219, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t55220 = P14_28041; ({ const Value t55221[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W6_28052), Value(3.0)}), listed({Value((W6_28052 + 0.3)), Value(2.55)})}), ({ const Value t55222[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_28043, undefined, t55222, uint32_t(1)); })}; invoke(t55220, NM(129), SITE(35217), t55221, uint32_t(2)); }); });
(void)({ const Value t55223 = P14_28041; ({ const Value t55224[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W6_28052 * 0.5)), Value(0.0)}), listed({Value((W6_28052 * 0.5)), Value(2.6)})}), listed({listed({Value(W6_28052), Value(0.0)}), listed({Value(W6_28052), Value(2.6)})})}), ({ const Value t55225[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_28043, undefined, t55225, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_28041, NM(361), SITE(35218))))))}; invoke(t55223, NM(372), SITE(35219), t55224, uint32_t(3)); }); });
}
}
if (less(lit6_28046, Value(0.25), 1)) {
(void)({ const Value t55226[] = {K_28040, ({ const Value t55227 = P14_28041; ({ const Value t55228[] = {Value((W6_28052 * 0.35))}; invoke(t55227, NM(300), SITE(35220), t55228, uint32_t(1)); }); }), ({ const Value t55229 = P14_28041; ({ const Value t55230[] = {Value(2.3)}; invoke(t55229, NM(367), SITE(35221), t55230, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28041, NM(361), SITE(35222))))), G.WARM14_2619, Value((0.3 * num(lit6_28046)))}; call(G.glow2_2370, undefined, t55226, uint32_t(6)); });
}
}
} else {
if (less(k_28045, Value(0.8), 0)) {
{
(void)({ const Value t55231[] = {K_28040, P14_28041, mat5_28043, Value(((id_28044 * 7.0) + 3.0)), made(SHAPE(535), {Value(W6_28052), Value(2.8), col_28047, ({ const Value t55232[] = {K_28040}; call(G.lampOn2_2648, undefined, t55232, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5718, undefined, t55231, uint32_t(5)); });
if (less(({ const Value t55233[] = {Value(8.0)}; call(r_28042, undefined, t55233, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t55234 = P14_28041; ({ const Value t55235[] = {Value((W6_28052 * 0.2)), Value(3.1), Value((W6_28052 * 0.6)), Value(0.7), ({ const Value t55236[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_28043, undefined, t55236, uint32_t(1)); })}; invoke(t55234, NM(259), SITE(35223), t55235, uint32_t(5)); }); });
(void)({ const Value t55237 = P14_28041; ({ const Value t55238[] = {word3_28049, Value((W6_28052 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W6_28052 * 0.56) / num(lengthOf(word3_28049, SITE(35224)))) * 1.7))), ({ const Value t55239 = K_28040; ({ const Value t55240[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t55239, NM(359), SITE(35225), t55240, uint32_t(2)); }); })}; invoke(t55237, NM(60), SITE(35226), t55238, uint32_t(5)); }); });
}
}
}
} else {
{
double H5_28070 = 6.2; Value wall4_28071 = ({ const Value t55241[] = {col_28047}; call(mat5_28043, undefined, t55241, uint32_t(1)); });
(void)({ const Value t55242 = P14_28041; ({ const Value t55243[] = {Value(0.0), Value(0.0), Value(W6_28052), Value(H5_28070), wall4_28071}; invoke(t55242, NM(259), SITE(35227), t55243, uint32_t(5)); }); });
(void)({ const Value t55244 = P14_28041; ({ const Value t55245[] = {Value((-0.3)), Value(3.0), Value((W6_28052 + 0.6)), Value(0.3), ({ const Value t55246[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_28043, undefined, t55246, uint32_t(1)); })}; invoke(t55244, NM(259), SITE(35228), t55245, uint32_t(5)); }); });
(void)({ const Value t55247 = P14_28041; ({ const Value t55248[] = {Value((-0.2)), Value(H5_28070), Value((W6_28052 + 0.4)), Value(0.4), ({ const Value t55249[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_28043, undefined, t55249, uint32_t(1)); })}; invoke(t55247, NM(259), SITE(35229), t55248, uint32_t(5)); }); });
{ double e_28072 = 0.0;
for (; (e_28072 < 3.0); (e_28072 = (e_28072 + 1.0))) {
(void)({ const Value t55251 = P14_28041; ({ const Value t55252[] = {Value((W6_28052 * (0.12 + (0.29 * e_28072)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t55253[] = {K_28040, ({ const Value t55254[] = {Value((12.0 + e_28072))}; call(r_28042, undefined, t55254, uint32_t(1)); })}; call(G.pane3_2368, undefined, t55253, uint32_t(2)); })}; invoke(t55251, NM(259), SITE(35230), t55252, uint32_t(5)); }); });
} }
if (all6_28050) {
{
(void)({ const Value t55255 = P14_28041; ({ const Value t55256[] = {({ Arr* t55257 = array(2); t55257->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W6_28052 + 0.2)), Value(4.2)})})); spread(t55257, ({ const Value t55258 = global(NM(319), SITE(35231)); ({ const Value t55259[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w3444, "", 2, {Value(W6_28052)}, 2))}; invoke(t55258, NM(320), SITE(35232), t55259, uint32_t(2)); }); })); Value{t55257}; }), ({ const Value t55260[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_28043, undefined, t55260, uint32_t(1)); }), Value(1.0)}; invoke(t55255, NM(372), SITE(35233), t55256, uint32_t(3)); }); });
(void)({ const Value t55261 = P14_28041; ({ const Value t55262[] = {listed({listed({listed({Value((W6_28052 * 0.2)), Value((H5_28070 + 0.4))}), listed({Value((W6_28052 * 0.2)), Value((H5_28070 + 1.6))})}), listed({listed({Value((W6_28052 * 0.7)), Value((H5_28070 + 0.4))}), listed({Value((W6_28052 * 0.7)), Value((H5_28070 + 1.3))})})}), get(K_28040, NM(365), SITE(35234)), Value(0.8)}; invoke(t55261, NM(372), SITE(35235), t55262, uint32_t(3)); }); });
}
}
(void)f3441(0.6, (W6_28052 * 0.5), MISSING, MISSING, P14_28041, K_28040, r_28042, lit6_28046, all6_28050);
(void)f3442((W6_28052 * 0.7), P14_28041, mat5_28043, col_28047);
(void)f3440(2.5, 0.5, col_28047, P14_28041, word3_28049, W6_28052, K_28040, lit6_28046);
(void)f3414(K_28040, ({ Obj* t55263 = object(5); copyInto(t55263, P14_28041); t55263->put(NM(300), Value(function(w3445, "X", 1, {P14_28041}, 2))); t55263->put(NM(367), Value(function(w3446, "Y", 1, {P14_28041, Value(H5_28070)}, 2))); t55263->put(NM(259), get(P14_28041, NM(259), SITE(35236))); t55263->put(NM(129), get(P14_28041, NM(129), SITE(35237))); Value{t55263}; }), mat5_28043, (W6_28052 * 0.8), 0.0);
}
}
}
}
return W6_28052;
}
// dome3 86181
Value f3515(double y02_28647, double y12_28648, double k_28649, Value col_28650, Value P14_28625, double a2_28626, double w_28637, Value h4_28627, bool fine_28632) { Globals& G = *now_; 
return ({ const Value t56371 = P14_28625; ({ const Value t56372[] = {listed({listed({Value((a2_28626 - (w_28637 * k_28649))), Value((num(h4_28627) * y02_28647))}), listed({Value((a2_28626 - ((w_28637 * k_28649) * 0.96))), Value((num(h4_28627) * num(({ const Value t56373[] = {Value(y02_28647), Value(y12_28648), Value(0.5)}; call(G.mix_25, undefined, t56373, uint32_t(3)); })))), Value((a2_28626 - ((w_28637 * k_28649) * 0.34))), Value((num(h4_28627) * num(({ const Value t56374[] = {Value(y02_28647), Value(y12_28648), Value(0.82)}; call(G.mix_25, undefined, t56374, uint32_t(3)); }))))}), listed({Value((a2_28626 - (w_28637 * 0.035))), Value((num(h4_28627) * y12_28648))}), listed({Value((a2_28626 + (w_28637 * 0.035))), Value((num(h4_28627) * y12_28648))}), listed({Value((a2_28626 + ((w_28637 * k_28649) * 0.34))), Value((num(h4_28627) * num(({ const Value t56375[] = {Value(y02_28647), Value(y12_28648), Value(0.82)}; call(G.mix_25, undefined, t56375, uint32_t(3)); }))))}), listed({Value((a2_28626 + ((w_28637 * k_28649) * 0.96))), Value((num(h4_28627) * num(({ const Value t56376[] = {Value(y02_28647), Value(y12_28648), Value(0.5)}; call(G.mix_25, undefined, t56376, uint32_t(3)); })))), Value((a2_28626 + (w_28637 * k_28649))), Value((num(h4_28627) * y02_28647))})}), col_28650, Value(fine_28632)}; invoke(t56371, NM(596), SITE(35986), t56372, uint32_t(3)); }); });
}
// r 88099
Value f3586(Value e_29300, Value i_29292, Value n3_29293) { Globals& G = *now_; 
return ({ const Value t57673[] = {i_29292, e_29300, n3_29293}; call(G.hash_28, undefined, t57673, uint32_t(3)); });
}
Value w3586(const Call& c) { (void)c; const Value i_29292 = c.fn->held_()[0]; const Value n3_29293 = c.fn->held_()[1]; return Value(f3586(c[0], i_29292, n3_29293)); }
// function 92251
Value w3626(const Call& c) { (void)c;     Value b_29657 = c[0]; 
return ({ const Value t58534 = get(b_29657, NM(567), SITE(37168)); !truthy(t58534) ? t58534 : Value(less(get(b_29657, NM(11), SITE(37169)), Value(1450.0), 1)); });
}
// grass 92392
Value f3637(Value K_29785, Value n3_29786, Value z_29787, Value i0_29788, Value N8_29789, Value x02_29790, Value dx_29791, Value SP_29792, Value Y_29793) { Globals& G = *now_; 
const Value t58714 = K_29785; needObject(t58714); Value c2_29794 = get(t58714, NM(127), SITE(37306)); Value css11_29795 = get(t58714, NM(359), SITE(37307)); Value L2_29796 = get(t58714, NM(97), SITE(37308)); Value world_29797 = get(t58714, NM(308), SITE(37309)); Value PX_29798 = get(t58714, NM(419), SITE(37310)); Value PY_29799 = get(t58714, NM(420), SITE(37311)); Value land_29800 = get(t58714, NM(287), SITE(37312)); Value G14_29801 = element(G.BLADES_2899, z_29787); double m3_29802 = ({ Value t58715 = get(K_29785, NM(101), SITE(37313)); (num(t58715) / num(add(z_29787, get(K_29785, NM(409), SITE(37314))))); }); double a2_29803 = std::floor(((num(i0_29788) * num(dx_29791)) / num(G14_29801))); double b_29804 = std::ceil(((num(add(i0_29788, N8_29789)) * num(dx_29791)) / num(G14_29801))); double deep4_29805 = ({ Value t58718 = ({ const Value t58716[] = {Value(0.0), Value((num(z_29787) * 0.7))}; call(PY_29799, undefined, t58716, uint32_t(2)); }); (num(t58718) - num(({ const Value t58717[] = {Value(0.0), z_29787}; call(PY_29799, undefined, t58717, uint32_t(2)); }))); }); double wind_29806 = ({ double t58719 = (std::sin((num(get(K_29785, NM(90), SITE(37315))) * 0.9)) * 0.06); (t58719 + ((0.05 * num(get(get(K_29785, NM(309), SITE(37316)), NM(398), SITE(37317)))) / 10.0)); });
for (Walk t58720(listed({Value(0.0), Value(1.0)})); t58720.next();) { Value two6_29807 = t58720.now();
{
(void)({ const Value t58721 = c2_29794; invoke(t58721, NM(148), SITE(37318), nullptr, uint32_t(0)); });
{ double i_29808 = a2_29803;
for (; (i_29808 <= b_29804); (i_29808 = (i_29808 + 1.0))) {
{
if (!equal(Value(double(i32(i_29808) & i32(1.0))), two6_29807)) {
continue;
}
Value r_29809 = ({ const Value t58723[] = {get(world_29797, NM(296), SITE(37319)), add(Value(1720.0), n3_29786), Value(i_29808)}; call(G.hash_28, undefined, t58723, uint32_t(3)); }); double X_29810 = (num(add(Value(i_29808), r_29809)) * num(G14_29801));
if ((({ Value t58725 = ({ const Value t58724[] = {get(world_29797, NM(296), SITE(37320)), add(Value(1724.0), n3_29786), Value((X_29810 / (num(G14_29801) * 9.0)))}; call(G.noise_29, undefined, t58724, uint32_t(3)); }); less(t58725, Value(((num(r_29809) * 1.1) - 0.5)), 0); }) || less(({ const Value t58726[] = {K_29785, Value(X_29810), TX(2135)}; call(G.share4_2896, undefined, t58726, uint32_t(3)); }), r_29809, 0))) {
continue;
}
Value h0_29811 = ({ Value t58729 = get(element(get(land_29800, NM(704), SITE(37321)), n3_29786), NM(103), SITE(37322)); element(t58729, ({ const Value t58727 = land_29800; ({ const Value t58728[] = {n3_29786, get(K_29785, NM(101), SITE(37323)), Value(Jround((X_29810 / num(dx_29791))))}; invoke(t58727, NM(1353), SITE(37324), t58728, uint32_t(3)); }); })); }); Value lev_29812 = ({ const Value t58734 = ({ Value t58731; t58731 = ({ const Value t58733 = get(({ Value t58732 = get(K_29785, NM(487), SITE(37325)); element(t58732, get(K_29785, NM(488), SITE(37326))); }), NM(536), SITE(37327)); if (t58733.none()) goto L58730; get(t58733, NM(537), SITE(37328)); }); L58730: t58731; }); truthy(t58734) ? t58734 : Value(0.0); });
if (less(h0_29811, add(lev_29812, Value(0.1)), 0)) {
continue;
}
Value x_29813 = ({ const Value t58735[] = {Value(X_29810), z_29787}; call(PX_29798, undefined, t58735, uint32_t(2)); }); Value y_29814 = ({ Value t58738 = ({ const Value t58736[] = {h0_29811, z_29787}; call(PY_29799, undefined, t58736, uint32_t(2)); }); add(t58738, Value(((deep4_29805 * Jpow(num(({ const Value t58737[] = {Value(i_29808), Value(5.0), n3_29786}; call(G.hash_28, undefined, t58737, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_29815 = ({ double t58740 = ((0.55 + (1.1 * num(({ const Value t58739[] = {Value(i_29808), Value(3.0), n3_29786}; call(G.hash_28, undefined, t58739, uint32_t(3)); })))) * m3_29802); (t58740 * (less(z_29787, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t58741 = c2_29794; ({ const Value t58742[] = {x_29813, y_29814}; invoke(t58741, NM(149), SITE(37329), t58742, uint32_t(2)); }); });
(void)({ const Value t58743 = c2_29794; ({ const Value t58744[] = {add(x_29813, Value((T4_29815 * ((wind_29806 * 3.0) + (0.5 * (num(({ const Value t58745[] = {Value(i_29808), Value(7.0), n3_29786}; call(G.hash_28, undefined, t58745, uint32_t(3)); })) - 0.5)))))), Value((num(y_29814) - T4_29815))}; invoke(t58743, NM(62), SITE(37330), t58744, uint32_t(2)); }); });
if (less(z_29787, Value(200.0), 0)) {
{
(void)({ const Value t58746 = c2_29794; ({ const Value t58747[] = {add(x_29813, Value(1.5)), y_29814}; invoke(t58746, NM(149), SITE(37331), t58747, uint32_t(2)); }); });
(void)({ const Value t58748 = c2_29794; ({ const Value t58749[] = {({ Value t58751 = add(x_29813, Value(1.5)); add(t58751, Value((T4_29815 * ((wind_29806 * 3.0) + (0.7 * (num(({ const Value t58750[] = {Value(i_29808), Value(8.0), n3_29786}; call(G.hash_28, undefined, t58750, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29814) - (T4_29815 * 0.7)))}; invoke(t58748, NM(62), SITE(37332), t58749, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t58761 = ({ const Value t58752[] = {(truthy(two6_29807) ? ({ const Value t58753 = K_29785; ({ const Value t58754[] = {z_29787, ({ const Value t58755 = L2_29796; ({ const Value t58756[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t58755, NM(393), SITE(37333), t58756, uint32_t(1)); }); })}; invoke(t58753, NM(408), SITE(37334), t58754, uint32_t(2)); }); }) : ({ const Value t58757 = K_29785; ({ const Value t58758[] = {z_29787, ({ const Value t58759 = L2_29796; ({ const Value t58760[] = {listed({Value(106.0), Value(104.0), Value(58.0)})}; invoke(t58759, NM(393), SITE(37335), t58760, uint32_t(1)); }); })}; invoke(t58757, NM(408), SITE(37336), t58758, uint32_t(2)); }); })), Value(0.8)}; call(css11_29795, undefined, t58752, uint32_t(2)); }); set(c2_29794, NM(146), t58761, SITE(37337)); t58761; });
(void)({ const double t58762 = 0.9; set(c2_29794, NM(147), Value(t58762), SITE(37338)); t58762; });
(void)({ const Value t58763 = c2_29794; invoke(t58763, NM(150), SITE(37339), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94145
Value w3672(const Call& c) { (void)c;   const double a2_30052 = num(c.fn->held_()[0]); const double w_30053 = num(c.fn->held_()[1]);  Value __30069 = c[0]; Value e_30070 = c[1]; 
return Value(((a2_30052 - 0.5) + ((num(e_30070) * (w_30053 + 1.0)) / 4.0)));
}
// fronts13 94943
Value f3715(Value K_30499) { Globals& G = *now_; 
Value t_30500 = ({ const Value t60285 = get(K_30499, NM(346), SITE(38095)); ({ const Value t60286[] = {Value(function(w3716, "", 1, {K_30499}, 2))}; invoke(t60285, NM(469), SITE(38096), t60286, uint32_t(1)); }); }); Value look7_30501 = ({ const Value t60290 = t_30500; !truthy(t60290) ? t60290 : get(get(({ const Value t60287 = get(K_30499, NM(308), SITE(38097)); ({ const Value t60288[] = {Value((num(({ Value t60289 = get(t_30500, NM(283), SITE(38098)); add(t60289, get(t_30500, NM(85), SITE(38099))); })) / 2.0))}; invoke(t60287, NM(289), SITE(38100), t60288, uint32_t(1)); }); }), NM(96), SITE(38101)), NM(494), SITE(38102)); });
if (equal(look7_30501, TX(2171))) {
{
(void)f3599(K_30499, 24.0, G.bayblock_5802, 0.95, G.ROOM9_2972);
(void)f3711(K_30499, t_30500);
}
} else {
if (equal(look7_30501, TX(2172))) {
(void)f3599(K_30499, 9.4, G.spanishhouse_5803, 0.95, G.ROOM9_2972);
} else {
if (equal(look7_30501, TX(2173))) {
(void)f3599(K_30499, 9.0, G.callehouse_5804, 0.95, G.ROOM9_2972);
} else {
(void)({ const Value t60291 = G.view7_2921; ({ const Value t60292[] = {K_30499}; invoke(t60291, NM(1340), SITE(38103), t60292, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0])); }
// function 98094
Value w3733(const Call& c) { (void)c;   const double x_30646 = num(c.fn->held_()[0]); const double w_30647 = num(c.fn->held_()[1]); const double h4_30651 = num(c.fn->held_()[2]);  Value u_30659 = c[0]; 
return listed({listed({Value((x_30646 + (num(u_30659) * w_30647))), Value(0.4)}), listed({Value((x_30646 + (num(u_30659) * w_30647))), Value((0.4 + h4_30651))})});
}
// function 98974
Value w3799(const Call& c) { Globals& G = *now_; (void)c;   const double a2_31218 = num(c.fn->held_()[0]); const Value wheel5_31223 = c.fn->held_()[1]; const double h4_31219 = num(c.fn->held_()[2]);  Value e_31224 = c[0]; 
return listed({listed({Value((a2_31218 - (0.5 * std::cos(num(add(wheel5_31223, Value(((num(e_31224) * G.TAU34_1631) / 6.0)))))))), Value(((h4_31219 + 0.3) - (0.5 * std::sin(num(add(wheel5_31223, Value(((num(e_31224) * G.TAU34_1631) / 6.0))))))))}), listed({Value((a2_31218 + (0.5 * std::cos(num(add(wheel5_31223, Value(((num(e_31224) * G.TAU34_1631) / 6.0)))))))), Value(((h4_31219 + 0.3) + (0.5 * std::sin(num(add(wheel5_31223, Value(((num(e_31224) * G.TAU34_1631) / 6.0))))))))})});
}
// function 103509
Value w3976(const Call& c) { (void)c;   const Value back0_32061 = c.fn->held_()[0]; const Value len_31848 = c.fn->held_()[1];  Value u_32237 = c[0]; 
return add(back0_32061, Value((num(u_32237) * (num(len_31848) - num(back0_32061)))));
}
// calm 132034
Value f4212(Value g_33639, double hold4_33640) { if (missing(hold4_33640)) hold4_33640 = 12.0; 
Value n3_33641 = lengthOf(g_33639, SITE(41723));
if (less(n3_33641, Value(8.0), 0)) {
return g_33639;
}

Value x_33643 = ({ const Value t67464 = global(NM(539), SITE(41724)); ({ const Value t67465[] = {g_33639}; invoke(t67464, NM(320), SITE(41725), t67465, uint32_t(1)); }); }); Value r_33644 = ({ const Value t67466 = f4213(x_33643, n3_33641, hold4_33640); ({ const Value t67467[] = {Value(function(w4214, "", 2, {g_33639}, 2))}; invoke(t67466, NM(41), SITE(41726), t67467, uint32_t(1)); }); }); Value p_33645 = ({ const Value t67468 = global(NM(539), SITE(41727)); ({ const Value t67469[] = {r_33644}; invoke(t67468, NM(320), SITE(41728), t67469, uint32_t(1)); }); });
Value rr2_33646 = ({ const Value t67470 = r_33644; ({ const Value t67471[] = {Value(function(w4215, "", 2, {}, 2)), Value(0.0)}; invoke(t67470, NM(613), SITE(41729), t67471, uint32_t(2)); }); });
{ double k_33657 = 0.0;
for (; ((k_33657 < 120.0) && less(rr2_33646, Value(1e-10), 1)); (k_33657 = (k_33657 + 1.0))) {
{
Value q2_33658 = f4213(p_33645, n3_33641, hold4_33640); double al_33659 = ({ Value t67475 = rr2_33646; (num(t67475) / num(({ const Value t67473 = p_33645; ({ const Value t67474[] = {Value(function(w4216, "", 3, {q2_33658}, 2)), Value(0.0)}; invoke(t67473, NM(613), SITE(41730), t67474, uint32_t(2)); }); }))); });
double s2_33660 = 0.0;
{ double i_33664 = 0.0;
for (; less(Value(i_33664), n3_33641, 0); (i_33664 = (i_33664 + 1.0))) {
{
(void)({ const Value t67477 = x_33643; const Value t67478 = Value(i_33664); const Value t67479 = element(t67477, t67478); const Value t67480 = add(t67479, Value((al_33659 * num(element(p_33645, i_33664))))); put(t67477, t67478, t67480); t67480; });
(void)({ const Value t67481 = r_33644; const Value t67482 = Value(i_33664); const Value t67483 = element(t67481, t67482); const double t67484 = (num(t67483) - (al_33659 * num(element(q2_33658, i_33664)))); put(t67481, t67482, Value(t67484)); t67484; });
(void)(s2_33660 = ({ double t67486 = s2_33660; (t67486 + ({ Value t67485 = element(r_33644, i_33664); (num(t67485) * num(element(r_33644, i_33664))); })); }));
}
} }
{ double i_33665 = 0.0;
for (; less(Value(i_33665), n3_33641, 0); (i_33665 = (i_33665 + 1.0))) {
(void)({ double t67492 = i_33665; ({ const Value t67491 = ({ Value t67490 = element(r_33644, i_33665); add(t67490, Value(({ double t67489 = ({ double t67488 = s2_33660; (t67488 / num(rr2_33646)); }); (t67489 * num(element(p_33645, i_33665))); }))); }); put(p_33645, Value(t67492), t67491); t67491; }); });
} }
(void)(rr2_33646 = Value(s2_33660));
}
} }
Value out7_33647 = Value(array());
{ double i_33666 = 0.0;
for (; less(Value(i_33666), n3_33641, 0); (i_33666 = (i_33666 + 1.0))) {
{
double v_33667 = (({ Value t67495 = element(g_33639, ({ double t67494 = (num(n3_33641) - 1.0); Jmin(t67494, (i_33666 + 1.0)); })); (num(t67495) - num(element(g_33639, Jmax(0.0, (i_33666 - 1.0))))); }) * 5.0); double w_33668 = Jmax(0.0, Jmin(1.0, ((v_33667 - 2.0) / 6.0)));
(void)({ const Value t67496 = out7_33647; ({ const Value t67497[] = {Value(({ Value t67501 = ({ const Value t67498 = element(out7_33647, (i_33666 - 1.0)); !t67498.none() ? t67498 : Value((-1000000000.0)); }); Jmax(num(t67501), num(({ Value t67500 = element(g_33639, i_33666); add(t67500, Value((({ Value t67499 = element(x_33643, i_33666); (num(t67499) - num(element(g_33639, i_33666))); }) * w_33668))); }))); }))}; invoke(t67496, NM(5), SITE(41731), t67497, uint32_t(1)); }); });
}
} }
return out7_33647;
}
// function 135455
Value w4227(const Call& c) { (void)c;   const Value was_33726 = c.fn->held_()[0];  Value q3_33733 = c[0]; 
return Value(({ Value t67631 = get(q3_33733, NM(1752), SITE(41796)); !equal(t67631, ({ Value t67629; t67629 = ({ const Value t67630 = was_33726; if (t67630.none()) goto L67628; get(t67630, NM(1752), SITE(41797)); }); L67628: t67629; })); }));
}
// function 139124
Value w4317(const Call& c) { (void)c;   const Value c2_34103 = c.fn->held_()[0];  Value g_34105 = c[0]; 
return Value(({ Value t68350 = get(g_34105, NM(907), SITE(42613)); !equal(t68350, get(c2_34103, NM(1), SITE(42614))); }));
}
// function 139307
Value w4346(const Call& c) { (void)c;     Value n3_34192 = c[0]; Value x_34193 = c[1]; 
return add(n3_34192, get(x_34193, NM(1849), SITE(42850)));
}
// pace4 139827
double f4384(Value car3_34286, Value dist_34287, Value extra2_34288) { Globals& G = *now_; if (missing(dist_34287)) dist_34287 = Value(2.0); if (missing(extra2_34288)) extra2_34288 = Value(object()); 
Value t_34289 = ({ Value t68955 = G.T3_4140; element(t68955, get(car3_34286, NM(302), SITE(43128))); });
if (!truthy(t_34289)) {
return 0.0;
}
Value c2_34290 = ({ Value t68956 = G.CARS3_4135; element(t68956, get(car3_34286, NM(302), SITE(43129))); }); Value own8_34291 = ({ Value t68961 = G.TYRES2_4149; element(t68961, ({ const Value t68960 = ({ Value t68958; t68958 = ({ const Value t68959 = c2_34290; if (t68959.none()) goto L68957; get(t68959, NM(1123), SITE(43130)); }); L68957: t68958; }); truthy(t68960) ? t68960 : TX(2797); })); }); Value ty_34292 = ({ Value t68970 = G.TYRES2_4149; element(t68970, ({ const Value t68969 = ({ const Value t68968 = ({ Value t68963; t68963 = ({ const Value t68964 = get(car3_34286, NM(1824), SITE(43131)); if (t68964.none()) goto L68962; get(t68964, NM(9), SITE(43132)); }); L68962: t68963; }); truthy(t68968) ? t68968 : ({ Value t68966; t68966 = ({ const Value t68967 = c2_34290; if (t68967.none()) goto L68965; get(t68967, NM(1123), SITE(43133)); }); L68965: t68966; }); }); truthy(t68969) ? t68969 : TX(2797); })); }); Value left_34293 = ({ const Value t68974 = ({ Value t68972; t68972 = ({ const Value t68973 = get(car3_34286, NM(1824), SITE(43134)); if (t68973.none()) goto L68971; get(t68973, NM(37), SITE(43135)); }); L68971: t68972; }); !t68974.none() ? t68974 : Value(100.0); });
double k_34294 = ({ Value t68975 = get(ty_34292, NM(1919), SITE(43136)); (num(t68975) / num(get(own8_34291, NM(1919), SITE(43137)))); });
(void)(k_34294 = ({ double t68978 = k_34294; (t68978 * ({ double t68977 = (1.0 + (0.02 * (1.0 - (num(({ const Value t68976 = get(car3_34286, NM(1780), SITE(43138)); !t68976.none() ? t68976 : Value(100.0); })) / 100.0)))); (t68977 + (less(left_34293, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t68979(({ const Value t68980 = get(car3_34286, NM(1801), SITE(43139)); truthy(t68980) ? t68980 : Value(array()); })); t68979.next();) { Value x_34297 = t68979.now();
(void)(k_34294 = ({ double t68984 = k_34294; (t68984 * ({ Value t68983 = get(({ Value t68981 = G.FAULTS_4151; element(t68981, get(x_34297, NM(101), SITE(43140))); }), NM(595), SITE(43141)); Jpow(num(t68983), num(({ const Value t68982 = get(x_34297, NM(362), SITE(43142)); !t68982.none() ? t68982 : Value(1.0); }))); })); }));
}
(void)(k_34294 = ({ double t68987 = k_34294; (t68987 * (1.0 - ({ double t68986 = G.TRIM2_4238; (t68986 * num(({ const Value t68985 = get(car3_34286, NM(1034), SITE(43143)); truthy(t68985) ? t68985 : Value(0.0); }))); }))); }));
Value nos_34295 = ({ const Value t68992 = ({ const Value t68991 = get(extra2_34288, NM(1918), SITE(43144)); !t68991.none() ? t68991 : ({ Value t68989; t68989 = ({ const Value t68990 = get(car3_34286, NM(328), SITE(43145)); if (t68990.none()) goto L68988; get(t68990, NM(1918), SITE(43146)); }); L68988: t68989; }); }); !t68992.none() ? t68992 : Value(0.0); }); Value boost_34296 = ({ const Value t68997 = ({ const Value t68996 = get(extra2_34288, NM(1803), SITE(43147)); !t68996.none() ? t68996 : ({ Value t68994; t68994 = ({ const Value t68995 = get(car3_34286, NM(328), SITE(43148)); if (t68995.none()) goto L68993; get(t68995, NM(1803), SITE(43149)); }); L68993: t68994; }); }); !t68997.none() ? t68997 : Value(1.0); });
(void)(k_34294 = ({ double t68998 = k_34294; (t68998 * Jpow((1.0 + (0.62 * num(nos_34295))), ((-1.0) / 3.0))); }));
if (!equal(get(t_34289, NM(1884), SITE(43150)), TX(2798))) {
(void)(k_34294 = (k_34294 * Jpow(num(boost_34296), (-0.13))));
}
if (truthy(({ const Value t69000 = ({ const Value t68999 = get(car3_34286, NM(1811), SITE(43151)); !truthy(t68999) ? t68999 : Value(!equal(get(car3_34286, NM(1811), SITE(43152)), Value(1.0))); }); !truthy(t69000) ? t69000 : c2_34290; }))) {
(void)(k_34294 = ({ double t69003 = k_34294; (t69003 * (1.0 + ({ Value t69002 = (({ Value t69001 = get(car3_34286, NM(1811), SITE(43155)); equal(t69001, get(c2_34290, NM(1811), SITE(43156))); }) ? Value((-num(get(c2_34290, NM(720), SITE(43153))))) : add(get(c2_34290, NM(720), SITE(43154)), Value(0.06))); (num(t69002) / num(element(get(t_34289, NM(1774), SITE(43157)), 2.0))); }))); }));
}
(void)(k_34294 = ({ double t69009 = k_34294; (t69009 * ({ Value t69008 = ({ const Value t69004[] = {car3_34286}; call(G.mixPace_4209, undefined, t69004, uint32_t(1)); }); (num(t69008) * (truthy(({ Value t69006; t69006 = ({ const Value t69007 = get(car3_34286, NM(645), SITE(43158)); if (t69007.none()) goto L69005; get(t69007, NM(64), SITE(43159)); }); L69005: t69006; })) ? 0.994 : 1.0)); })); }));
return ({ Value t69010 = element(get(t_34289, NM(1774), SITE(43160)), dist_34287); (num(t69010) * k_34294); });
}
// age 139986
Value f4400(Value s2_34365, Value car3_34366, double k_34367) { Globals& G = *now_; 
if (truthy(({ const Value t69130 = get(car3_34366, NM(1842), SITE(43245)); truthy(t69130) ? t69130 : Value(!truthy(({ Value t69129 = G.CARS3_4135; element(t69129, get(car3_34366, NM(302), SITE(43246))); }))); }))) {
return undefined;
}
for (Walk t69131(get(car3_34366, NM(1801), SITE(43247))); t69131.next();) { Value x_34368 = t69131.now();
if (!looseEqual(get(x_34368, NM(362), SITE(43248)), null)) {
(void)({ const double t69133 = Jmin(1.0, num(({ const Value t69132[] = {add(get(x_34368, NM(362), SITE(43249)), Value((0.035 * k_34367)))}; call(G.r3_4122, undefined, t69132, uint32_t(1)); }))); set(x_34368, NM(362), Value(t69133), SITE(43250)); t69133; });
}
}
if (truthy(({ const bool t69135 = less(lengthOf(get(car3_34366, NM(1801), SITE(43251)), SITE(43252)), Value(3.0), 0); !t69135 ? Value(t69135) : ({ const Value t69134[] = {s2_34365, Value((0.035 * k_34367))}; call(G.hit_4131, undefined, t69134, uint32_t(2)); }); }))) {
{
Value f3_34369 = ({ const Value t69136[] = {s2_34365, ({ const Value t69138 = ({ const Value t69137[] = {get(car3_34366, NM(302), SITE(43253))}; call(G.canHave_4156, undefined, t69137, uint32_t(1)); }); ({ const Value t69139[] = {Value(function(w4401, "", 1, {car3_34366}, 2))}; invoke(t69138, NM(4), SITE(43254), t69139, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69136, uint32_t(2)); });
if (truthy(f3_34369)) {
(void)({ const Value t69140 = get(car3_34366, NM(1801), SITE(43255)); ({ const Value t69141[] = {made(SHAPE(677), {f3_34369, Value(false), Value(0.1)})}; invoke(t69140, NM(5), SITE(43256), t69141, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142238
Value w4565(const Call& c) { (void)c;   const Value s2_34921 = c.fn->held_()[0];  Value k_34941 = c[0]; 
return f4466(s2_34921, k_34941);
}
// under9 142830
Value f4601(Value p2_35006, double x02_35000, double W6_34998, double g_35009, Value A3_34996, double S37_34997) { 
return ({ const Value t71836 = p2_35006; ({ const Value t71837[] = {Value((x02_35000 + (W6_34998 / 2.0))), Value(g_35009), Value(((num(lengthOf(A3_34996, SITE(45875))) * S37_34997) * 0.52)), Value(0.008), TX(3476), Value(0.0)}; invoke(t71836, NM(284), SITE(45876), t71837, uint32_t(6)); }); });
}
// function 143289
Value w4668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35265 = c[0]; 
return ({ const Value t72297[] = {p2_35265, Value(0.14), TX(2428)}; call(G.spanner_3736, undefined, t72297, uint32_t(3)); });
}
// function 144584
Value w4761(const Call& c) { (void)c;   const Value r_35637 = c.fn->held_()[0];  Value p3_35641 = c[0]; 
return ({ const Value t73124 = p3_35641; ({ const Value t73125[] = {Value((-0.005)), Value((num(r_35637) - 0.003)), Value(0.01), Value(0.011), TX(3754), Value(0.0)}; invoke(t73124, NM(313), SITE(46641), t73125, uint32_t(6)); }); });
}
// function 144737
Value w4779(const Call& c) { (void)c;   const Value n3_35680 = c.fn->held_()[0]; const Value c2_35679 = c.fn->held_()[1]; const Value d_35662 = c.fn->held_()[2];  Value p3_35681 = c[0]; 
return ({ const Value t73250 = p3_35681; ({ const Value t73251[] = {(equal(n3_35680, Value(0.0)) ? TX(3775) : TX(3776)), f4772(c2_35679, d_35662), Value(0.0)}; invoke(t73250, NM(285), SITE(46690), t73251, uint32_t(3)); }); });
}
// function 146118
Value w4865(const Call& c) { (void)c;   const Value w_35991 = c.fn->held_()[0]; const Value k_35988 = c.fn->held_()[1]; const Value X_35989 = c.fn->held_()[2]; const Value P14_35985 = c.fn->held_()[3];  Value p2_36026 = c[0]; 
double L2_36027 = (num(w_35991) / num(k_35988));
(void)({ const Value t74336 = p2_36026; ({ const Value t74337[] = {Value(0.0), Value(0.0), Value(L2_36027), Value(0.13), TX(3529)}; invoke(t74336, NM(313), SITE(47273), t74337, uint32_t(5)); }); });
(void)({ const Value t74338 = p2_36026; ({ const Value t74339[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_36027), Value(0.015)})}), TX(3942), Value(0.01)}; invoke(t74338, NM(330), SITE(47274), t74339, uint32_t(3)); }); });
{ double a2_36028 = (Jmod((num(({ const Value t74341[] = {get(P14_35985, NM(127), SITE(47275))}; call(X_35989, undefined, t74341, uint32_t(1)); })) / num(k_35988)), 1.2) - 1.2);
for (; (a2_36028 < L2_36027); (void)(a2_36028 = (a2_36028 + 1.2))) {
(void)({ const Value t74342 = p2_36026; ({ const Value t74343[] = {Value(a2_36028), Value((-0.02)), Value(0.07), Value(0.15), TX(3943)}; invoke(t74342, NM(313), SITE(47276), t74343, uint32_t(5)); }); });
} }
return undefined;
}
// function 148171
Value w5153(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36911 = num(c.fn->held_()[0]);  Value p2_36925 = c[0]; 
return ({ const Value t76266[] = {p2_36925, made(SHAPE(876), {Value(R3_36911), null, Value(1.0)})}; call(G.hub_3714, undefined, t76266, uint32_t(2)); });
}
// at 148307
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37049 = c.fn->held_()[0]; const double mx_37056 = num(c.fn->held_()[1]); const double F6_37053 = num(c.fn->held_()[2]); const double y02_37055 = num(c.fn->held_()[3]); const double X_37054 = num(c.fn->held_()[4]); const Value HITS_37057 = c.fn->held_()[5]; const double up6_37052 = num(c.fn->held_()[6]); const bool lift6_37051 = truthy(c.fn->held_()[7]);  Value t_37058 = c[0]; 
Value down5_37059 = ({ const Value t76468[] = {t_37058, Value(0.75), Value(1.3)}; call(G.S21_4614, undefined, t76468, uint32_t(3)); }); Value u_37060 = ({ const Value t76469[] = {t_37058, Value(1.8), Value(2.7)}; call(G.S21_4614, undefined, t76469, uint32_t(3)); }); Value m3_37061 = ({ Value t76470 = get(c2_37049, NM(886), SITE(48560)); Value t76471 = listed({listed({Value(0.0), Value(mx_37056), TX(1429), made(SHAPE(94), {TX(3648)})}), listed({Value(0.75), Value(mx_37056), TX(3792)}), listed({Value(1.7), Value(mx_37056), TX(1429)}), listed({Value(2.8), Value(mx_37056), TX(1429), made(SHAPE(94), {TX(3642)})})}); f4697(t_37058, t76470, t76471, made(SHAPE(877), {Value((-1.0)), Value(F6_37053)})); }); Value y_37062 = (less(t_37058, Value(1.7), 0) ? ({ const Value t76472[] = {Value(y02_37055), Value((F6_37053 + 0.02)), Value(Jpow(num(({ const Value t76473[] = {Value(((num(t_37058) - 0.75) / 0.53))}; call(G.clamp39_4611, undefined, t76473, uint32_t(1)); })), 2.0))}; call(G.mix26_4610, undefined, t76472, uint32_t(3)); }) : ({ const Value t76474[] = {Value((F6_37053 + 1.0)), Value(y02_37055), u_37060}; call(G.mix26_4610, undefined, t76474, uint32_t(3)); }));
if (truthy(({ const Value t76475[] = {t_37058, Value(1.7), Value(2.8)}; call(G.on8_4615, undefined, t76475, uint32_t(3)); }))) {
(void)({ Value t76476 = add(y_37062, Value(0.06)); f4698(m3_37061, Value((X_37054 + 0.35)), t76476, made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_37058, Value(0.75), 0)) {
(void)f4698(m3_37061, Value((X_37054 + 0.4)), Value((Jmin((y02_37055 - 0.02), (F6_37053 + 1.86)) - num(({ const Value t76477[] = {t_37058, HITS_37057, Value(0.16)}; call(G.blow2_4395, undefined, t76477, uint32_t(3)); })))), undefined);
} else {
if (less(t_37058, Value(2.8), 1)) {
(void)f4698(m3_37061, Value((X_37054 + 0.4)), Value((Jmin((y02_37055 + 0.05), (F6_37053 + 1.9)) + (0.035 * num(({ const Value t76478[] = {t_37058, Value(2.82)}; call(G.swing2_4391, undefined, t76478, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(878), {made(SHAPE(237), {Value(up6_37052)}), Value(up6_37052), Value(!lift6_37051), listed({m3_37061}), listed({Value(function(w5192, "", 1, {t_37058, Value(X_37054), y_37062, down5_37059, HITS_37057, Value(F6_37053)}, 2))})});
}
// function 148315
Value w5195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37066 = c[0]; 
return ({ const Value t76491[] = {p2_37066}; call(G.silencer_3726, undefined, t76491, uint32_t(1)); });
}
// choose2 148774
Value f5237(Value mem_37219, Value who4_37220, Value when_37221, Value visit3_37222, Value rnd5_37223) { Globals& G = *now_; if (missing(rnd5_37223)) rnd5_37223 = get(global(NM(39), SITE(48726)), NM(1283), SITE(48727)); 
Value l_37224 = ({ const Value t76754[] = {who4_37220, when_37221}; call(G.about_4636, undefined, t76754, uint32_t(2)); });
if (!truthy(lengthOf(l_37224, SITE(48728)))) {
return null;
}
Value fresh4_37225 = ({ const Value t76755 = l_37224; ({ const Value t76756[] = {Value(function(w5238, "", 1, {visit3_37222, mem_37219}, 2))}; invoke(t76755, NM(4), SITE(48729), t76756, uint32_t(1)); }); }); Value old2_37226 = ({ const Value t76758 = ({ Arr* t76757 = array(1); spread(t76757, l_37224); Value{t76757}; }); ({ const Value t76759[] = {Value(function(w5239, "", 2, {mem_37219}, 2))}; invoke(t76758, NM(21), SITE(48730), t76759, uint32_t(1)); }); });
Value id_37227 = (truthy(lengthOf(fresh4_37225, SITE(48732))) ? element(fresh4_37225, double(i32(({ Value t76760 = call(rnd5_37223, undefined, nullptr, uint32_t(0)); (num(t76760) * num(lengthOf(fresh4_37225, SITE(48731)))); })) | i32(0.0))) : null);
if (equal(id_37227, null)) {
return null;
}
(void)({ const Value t76761 = visit3_37222; put(mem_37219, id_37227, t76761); t76761; });
return ({ const Value t76762 = id_37227; truthy(t76762) ? t76762 : element(old2_37226, 0.0); });
}
// function 150769
Value w5262(const Call& c) { (void)c;     Value q2_37365 = c[0]; 
return element(q2_37365, 1.0);
}
// describe 156069
Value f5362(Value i_37770, Value mode_37771) { Globals& G = *now_; 
Value c2_37772 = element(G.cars5_4936, i_37770); Value v_37773 = element(c2_37772, (equal(mode_37771, TX(15)) ? TX(15) : TX(4344))); Value t_37774 = ({ const Value t77737[] = {i_37770}; call(G.tuneOf_4962, undefined, t77737, uint32_t(1)); }); Value tuned_37775 = ({ const Value t77738[] = {i_37770}; call(G.curveOf_4963, undefined, t77738, uint32_t(1)); }); Value d_37776 = ({ const Value t77739 = tuned_37775; truthy(t77739) ? t77739 : get(c2_37772, NM(1812), SITE(49485)); }); double grow3_37777 = ({ Value t77740 = (equal(get(v_37773, NM(1884), SITE(49487)), TX(2798)) ? Value(1.0) : get(t_37774, NM(1803), SITE(49486))); (num(t77740) * num(add(Value(1.0), get(t_37774, NM(1918), SITE(49488))))); });
Value ratio_37778 = ({ const Value t77741 = get(v_37773, NM(1750), SITE(49489)); ({ const Value t77742[] = {Value(function(w5363, "", 2, {t_37774}, 2))}; invoke(t77741, NM(41), SITE(49490), t77742, uint32_t(1)); }); }); double kw_37779 = num(({ const Value t77743 = global(NM(39), SITE(49491)); ({ Arr* t77744 = array(1); spread(t77744, ({ const Value t77745 = get(d_37776, NM(28), SITE(49492)); ({ const Value t77746[] = {Value(function(w5364, "", 2, {d_37776}, 2))}; invoke(t77745, NM(41), SITE(49493), t77746, uint32_t(1)); }); })); const Value t77744r = invoke(t77743, NM(412), SITE(49494), t77744->a, uint32_t(t77744->n)); keep(t77744); t77744r; }); })); double nm_37780 = num(({ const Value t77747 = global(NM(39), SITE(49495)); ({ Arr* t77748 = array(1); spread(t77748, get(d_37776, NM(29), SITE(49496))); const Value t77748r = invoke(t77747, NM(412), SITE(49497), t77748->a, uint32_t(t77748->n)); keep(t77748); t77748r; }); }));
return ({ Obj* t77749 = object(15); t77749->put(NM(302), i_37770); copyInto(t77749, v_37773); t77749->put(NM(18), (truthy(get(G.S36_4958, NM(2158), SITE(49502))) ? ({ const Value t77750 = get(get(get(G.S36_4958, NM(2158), SITE(49498)), NM(907), SITE(49499)), NM(18), SITE(49500)); truthy(t77750) ? t77750 : get(v_37773, NM(18), SITE(49501)); }) : ({ const Value t77751[] = {c2_37772}; call(G.called_3934, undefined, t77751, uint32_t(1)); }))); t77749->put(NM(1422), Value(equal(mode_37771, TX(1928)))); t77749->put(NM(1983), t_37774); t77749->put(NM(1750), ratio_37778); t77749->put(NM(2159), ({ Value t77752 = get(v_37773, NM(1749), SITE(49503)); f16(d_37776, ratio_37778, t77752, get(t_37774, NM(2160), SITE(49504))); })); t77749->put(NM(2161), Value((({ double t77753 = (kw_37779 * num(add(Value(1.0), get(t_37774, NM(1918), SITE(49505))))); Jmax(t77753, num(get(c2_37772, NM(1741), SITE(49506)))); }) * 1.2))); t77749->put(NM(2162), Value((({ double t77754 = (nm_37780 * num(add(Value(1.0), get(t_37774, NM(1918), SITE(49507))))); Jmax(t77754, num(get(c2_37772, NM(29), SITE(49508)))); }) * 1.2))); t77749->put(NM(2163), Value(((num(({ const Value t77755 = global(NM(39), SITE(49509)); ({ Arr* t77756 = array(1); spread(t77756, get(get(c2_37772, NM(1812), SITE(49510)), NM(2164), SITE(49511))); const Value t77756r = invoke(t77755, NM(412), SITE(49512), t77756->a, uint32_t(t77756->n)); keep(t77756); t77756r; }); })) * 1.5) * grow3_37777))); t77749->put(NM(2165), Value((equal(mode_37771, TX(15)) ? (num(get(({ Value t77757 = get(c2_37772, NM(1308), SITE(49513)); element(t77757, get(G.S36_4958, NM(1308), SITE(49514))); }), NM(1871), SITE(49515))) * 1.25) : Jmax(60.0, (num(get(v_37773, NM(2166), SITE(49516))) * 1.05))))); t77749->put(NM(1812), get(c2_37772, NM(1812), SITE(49517))); t77749->put(NM(2167), tuned_37775); t77749->put(NM(1938), ({ const Value t77758[] = {v_37773}; call(G.tankOf_111, undefined, t77758, uint32_t(1)); })); t77749->put(NM(1413), ({ const Value t77759[] = {i_37770}; call(G.track2_4959, undefined, t77759, uint32_t(1)); })); Value{t77749}; });
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1])); }
// hushed 156215
Value f5375() { Globals& G = *now_; 
Value own8_37806 = get(get(G.S36_4958, NM(688), SITE(49747)), NM(1123), SITE(49748));
{ Box* n3_37807 = box(Value(1.0));
for (bool t77916 = false;; t77916 = true) { if (t77916) { n3_37807 = box(n3_37807->v); (n3_37807->v = Value((num(n3_37807->v) + 1.0)));
 } if (!less(n3_37807->v, Value(6.0), 0)) break;
(void)({ const Value t77917[] = {Value(function(w5376, "", 0, {own8_37806, Value(reinterpret_cast<uint64_t>(n3_37807), 0)}, 2)), Value((num(n3_37807->v) * 22.0))}; call(global(NM(1008), SITE(49749)), undefined, t77917, uint32_t(2)); });
} }
(void)({ const Value t77918[] = {G.sets_6140, Value(140.0)}; call(global(NM(1008), SITE(49750)), undefined, t77918, uint32_t(2)); });
return undefined;
}
// function 156643
Value w5396(const Call& c) { (void)c;   Box* id_37880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37878 = c.fn->held_()[1]; const Value key7_37879 = c.fn->held_()[2]; const Value set7_37881 = c.fn->held_()[3];  Value e_37887 = c[0]; 
if (({ Value t78200 = get(e_37887, NM(2220), SITE(50045)); equal(t78200, id_37880->v); })) {
(void)f5394(e_37887, el2_37878, key7_37879, set7_37881);
}
return undefined;
}
// buttons 157620
Value f5411() { Globals& G = *now_; 
(void)({ const Value t78388 = get(G.body2_4932, NM(43), SITE(50250)); ({ const Value t78389[] = {TX(207), call(G.away2_5120, undefined, nullptr, uint32_t(0))}; invoke(t78388, NM(44), SITE(50251), t78389, uint32_t(2)); }); });
(void)({ Value t78391 = get(G.body2_4932, NM(2224), SITE(50254)); ({ const Value t78390 = (truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0))) ? get(G.S36_4958, NM(997), SITE(50252)) : get(G.S36_4958, NM(433), SITE(50253))); set(t78391, NM(433), t78390, SITE(50255)); t78390; }); });
(void)({ Value t78393 = get(G.body2_4932, NM(2224), SITE(50257)); ({ const Value t78392 = get(G.S36_4958, NM(2235), SITE(50256)); set(t78393, NM(2235), t78392, SITE(50258)); t78392; }); });
(void)({ const Value t78396 = ({ const Value t78394 = global(NM(30), SITE(50259)); ({ const Value t78395[] = {TX(4453)}; invoke(t78394, NM(2234), SITE(50260), t78395, uint32_t(1)); }); }); ({ const Value t78397[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t78396, NM(12), SITE(50261), t78397, uint32_t(1)); }); });
(void)({ const Value t78400 = ({ const Value t78398 = global(NM(30), SITE(50262)); ({ const Value t78399[] = {TX(4454)}; invoke(t78398, NM(2234), SITE(50263), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5413, "", 1, {}, 2))}; invoke(t78400, NM(12), SITE(50264), t78401, uint32_t(1)); }); });
Value R3_37915 = call(G.ruled_5002, undefined, nullptr, uint32_t(0));
(void)({ Value t78405 = ({ const Value t78403[] = {TX(4459)}; call(G.__4931, undefined, t78403, uint32_t(1)); }); ({ const Value t78404 = glue({TX(4455), ({ Value t78402 = listed({TX(4456), TX(4457), TX(4458)}); element(t78402, get(R3_37915, NM(259), SITE(50265))); })}); set(t78405, NM(2214), t78404, SITE(50266)); t78404; }); });
for (Walk t78406(listed({TX(4460), TX(4461)})); t78406.next();) { Value k_37918 = t78406.now();
{
(void)({ const Value t78408 = get(({ const Value t78407[] = {add(TX(1355), k_37918)}; call(G.__4931, undefined, t78407, uint32_t(1)); }), NM(43), SITE(50267)); ({ const Value t78409[] = {TX(1957), Value(!!truthy(element(R3_37915, k_37918)))}; invoke(t78408, NM(44), SITE(50268), t78409, uint32_t(2)); }); });
(void)({ const Value t78411 = ({ const Value t78410[] = {add(TX(1355), k_37918)}; call(G.__4931, undefined, t78410, uint32_t(1)); }); ({ const Value t78412[] = {TX(4452), Value(!!truthy(element(R3_37915, k_37918)))}; invoke(t78411, NM(2217), SITE(50269), t78412, uint32_t(2)); }); });
}
}
(void)({ Value t78419 = ({ const Value t78417[] = {TX(4463)}; call(G.__4931, undefined, t78417, uint32_t(1)); }); ({ const Value t78418 = ({ Value t78416 = ({ const Value t78414[] = {TX(4462)}; call(G.__4931, undefined, t78414, uint32_t(1)); }); ({ const Value t78415 = ({ Value t78413 = call(G.ears3_5055, undefined, nullptr, uint32_t(0)); element(t78413, get(G.S36_4958, NM(239), SITE(50270))); }); set(t78416, NM(2172), t78415, SITE(50271)); t78415; }); }); set(t78419, NM(2172), t78418, SITE(50272)); t78418; }); });
for (Walk t78420(listed({TX(4464), TX(4465)})); t78420.next();) { Value q2_37919 = t78420.now();
(void)({ Value t78423 = get(({ const Value t78421[] = {q2_37919}; call(G.__4931, undefined, t78421, uint32_t(1)); }), NM(2224), SITE(50274)); ({ const Value t78422 = get(G.S36_4958, NM(239), SITE(50273)); set(t78423, NM(1313), t78422, SITE(50275)); t78422; }); });
}
{
Value on13_37920 = ({ const bool t78424 = (equal(get(G.S36_4958, NM(433), SITE(50276)), TX(2607)) || equal(get(G.S36_4958, NM(433), SITE(50277)), TX(15))); !t78424 ? Value(t78424) : get(G.tour_5121, NM(2236), SITE(50278)); });
(void)({ const Value t78425 = get(G.body2_4932, NM(43), SITE(50279)); ({ const Value t78426[] = {TX(4466), on13_37920}; invoke(t78425, NM(44), SITE(50280), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = get(G.body2_4932, NM(43), SITE(50281)); ({ const Value t78428[] = {TX(4467), ({ const Value t78429 = on13_37920; !truthy(t78429) ? t78429 : Value(equal(get(G.S36_4958, NM(239), SITE(50282)), Value(2.0))); })}; invoke(t78427, NM(44), SITE(50283), t78428, uint32_t(2)); }); });
(void)({ Value t78432 = ({ const Value t78430[] = {TX(4468)}; call(G.__4931, undefined, t78430, uint32_t(1)); }); ({ const bool t78431 = (!truthy(on13_37920) || !equal(get(G.S36_4958, NM(433), SITE(50284)), TX(2607))); set(t78432, NM(928), Value(t78431), SITE(50285)); t78431; }); });
if (!equal(get(G.S36_4958, NM(433), SITE(50286)), TX(15))) {
(void)({ const Value t78433 = G.strip3_4950; invoke(t78433, NM(2237), SITE(50287), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_4958, NM(433), SITE(50288)), TX(2607))) {
(void)({ const Value t78434 = G.tour_5121; invoke(t78434, NM(2238), SITE(50289), nullptr, uint32_t(0)); });
}
for (Walk t78435(listed({TX(4469), TX(4470)})); t78435.next();) { Value q2_37921 = t78435.now();
(void)({ Value t78438 = get(({ const Value t78436[] = {q2_37921}; call(G.__4931, undefined, t78436, uint32_t(1)); }), NM(2224), SITE(50290)); ({ const double t78437 = (truthy(on13_37920) ? 1.0 : 0.0); set(t78438, NM(84), Value(t78437), SITE(50291)); t78437; }); });
}
}
(void)({ const Value t78439 = get(G.body2_4932, NM(43), SITE(50292)); ({ const Value t78440[] = {TX(4435), Value(!!truthy(get(R3_37915, NM(766), SITE(50293))))}; invoke(t78439, NM(44), SITE(50294), t78440, uint32_t(2)); }); });
(void)({ Value t78444 = ({ const Value t78442[] = {TX(4471)}; call(G.__4931, undefined, t78442, uint32_t(1)); }); ({ const Value t78443 = get(({ Value t78441 = G.LEVELS_278; element(t78441, get(G.S36_4958, NM(537), SITE(50295))); }), NM(18), SITE(50296)); set(t78444, NM(2172), t78443, SITE(50297)); t78443; }); });
(void)({ const Value t78446 = get(({ const Value t78445[] = {TX(4471)}; call(G.__4931, undefined, t78445, uint32_t(1)); }), NM(43), SITE(50298)); ({ const Value t78447[] = {TX(4472), Value(less(lengthOf(({ const Value t78448[] = {get(G.S36_4958, NM(537), SITE(50299)), R3_37915}; call(G.changed_279, undefined, t78448, uint32_t(2)); }), SITE(50300)), Value(0.0), 1))}; invoke(t78446, NM(44), SITE(50301), t78447, uint32_t(2)); }); });
(void)({ Value t78452 = ({ const Value t78450[] = {TX(4471)}; call(G.__4931, undefined, t78450, uint32_t(1)); }); ({ const Value t78451 = add(TX(4473), ({ const Value t78449[] = {get(G.S36_4958, NM(537), SITE(50302)), R3_37915}; call(G.levelName_280, undefined, t78449, uint32_t(2)); })); set(t78452, NM(1829), t78451, SITE(50303)); t78451; }); });
(void)({ const Value t78453 = get(G.body2_4932, NM(43), SITE(50304)); ({ const Value t78454[] = {TX(4474), Value(!truthy(get(R3_37915, NM(1026), SITE(50305))))}; invoke(t78453, NM(44), SITE(50306), t78454, uint32_t(2)); }); });
(void)({ const Value t78456 = get(({ const Value t78455[] = {TX(4475)}; call(G.__4931, undefined, t78455, uint32_t(1)); }), NM(43), SITE(50307)); ({ const Value t78457[] = {TX(1957), get(G.S36_4958, NM(2181), SITE(50308))}; invoke(t78456, NM(44), SITE(50309), t78457, uint32_t(2)); }); });
(void)({ Value t78460 = ({ const Value t78458[] = {TX(4475)}; call(G.__4931, undefined, t78458, uint32_t(1)); }); ({ const Value t78459 = (equal(get(G.S36_4958, NM(997), SITE(50310)), TX(2607)) ? TX(4476) : TX(4477)); set(t78460, NM(2172), t78459, SITE(50311)); t78459; }); });
(void)({ Value t78464 = ({ const Value t78462[] = {TX(4478)}; call(G.__4931, undefined, t78462, uint32_t(1)); }); ({ const Value t78463 = get(({ Value t78461 = G.DIST2_109; element(t78461, get(G.S36_4958, NM(1308), SITE(50312))); }), NM(18), SITE(50313)); set(t78464, NM(2172), t78463, SITE(50314)); t78463; }); });
(void)f5422();
return undefined;
}
// querySelector 11
Value w5444(const Call& c) { (void)c;      
return null;
}
// metric 1534
Value w5606(const Call& c) { (void)c;     Value car3_38742 = c[0]; 
return listed({listed({TX(2716), listed({listed({TX(2529), TX(4656), TX(4351), Value(0.0), get(car3_38742, NM(2161), SITE(52866))}), listed({TX(4657), TX(4658), TX(4212), Value(0.0), get(car3_38742, NM(2162), SITE(52867)), Value(0.0), Value(0.0), Value(((-num(get(car3_38742, NM(2162), SITE(52868)))) * 0.3))}), listed({TX(4659), TX(4660), TX(4661), Value(1.0), Value((equal(get(car3_38742, NM(1884), SITE(52869)), TX(2798)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4662), TX(4663), TX(4661), Value(0.0), get(car3_38742, NM(2163), SITE(52870))}), listed({TX(4664), TX(4665), TX(4424), Value(0.0), Value((equal(get(car3_38742, NM(1884), SITE(52871)), TX(2798)) ? 130.0 : 300.0))}), listed({TX(4666), TX(4667), TX(4668), Value(1.0), Value(40.0)}), listed({TX(4669), TX(4670), TX(4424), Value(1.0), Value(50.0)}), listed({TX(3953), TX(4671), TX(3953), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4672), ({ Arr* t81063 = array(6); t81063->push((equal(get(car3_38742, NM(1884), SITE(52875)), TX(2798)) ? listed({TX(1224), TX(4673), TX(1224), Value(2.0), Value(1.1)}) : listed({TX(4501), TX(4674), TX(4501), Value(2.0), Value((num(get(car3_38742, NM(1803), SITE(52872))) * 1.8)), Value((num(get(car3_38742, NM(1803), SITE(52873))) * 1.12)), Value((num(get(car3_38742, NM(1803), SITE(52874))) * 1.35))}))); spread(t81063, (equal(get(car3_38742, NM(1884), SITE(52876)), TX(2546)) ? listed({listed({TX(4675), TX(4676), TX(4677), Value(0.0), Value(170.0)})}) : Value(array()))); t81063->push(listed({TX(1970), TX(4678), TX(4679), Value(0.0), Value((num(get(car3_38742, NM(2161), SITE(52877))) * 1.25))})); t81063->push(listed({TX(17), TX(4680), TX(4679), Value(1.0), Value((num(get(car3_38742, NM(2161), SITE(52878))) * 0.09))})); t81063->push(listed({TX(4681), TX(4682), TX(4683), Value(1.0), ({ const Value t81067 = ({ Value t81065; t81065 = ({ const Value t81066 = get(car3_38742, NM(1938), SITE(52879)); if (t81066.none()) goto L81064; get(t81066, NM(412), SITE(52880)); }); L81064: t81065; }); truthy(t81067) ? t81067 : Value(60.0); })})); spread(t81063, (less(({ Value t81069; t81069 = ({ const Value t81070 = get(car3_38742, NM(1983), SITE(52881)); if (t81070.none()) goto L81068; get(t81070, NM(1918), SITE(52882)); }); L81068: t81069; }), Value(0.0), 1) ? listed({listed({TX(825), TX(4684), TX(4424), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t81063}; })}), listed({TX(4685), ({ const Value t81071 = listed({listed({TX(4686), TX(4687), TX(4561), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4688), TX(4689), TX(4561), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4690), TX(4691), TX(4661), Value(1.0), Value(7.0)}), listed({TX(4692), TX(4693), TX(4561), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t81072[] = {Value(function(w5607, "", 1, {car3_38742}, 2))}; invoke(t81071, NM(4), SITE(52883), t81072, uint32_t(1)); }); })}), listed({TX(4694), listed({listed({TX(4695), TX(4696), TX(4697), Value(0.0), get(car3_38742, NM(2165), SITE(52884))}), listed({TX(2568), TX(4698), TX(4424), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4699), TX(4458), TX(4561), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4700), TX(4701), TX(4702), Value(0.0), get(car3_38742, NM(1749), SITE(52885))}), listed({TX(4703), TX(4704), TX(4705), Value(0.0), Value(900.0)})})}), listed({TX(4706), listed({listed({TX(1369), TX(4707), TX(1369), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4708), TX(4709), TX(4561), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4710), TX(4711), TX(4561), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2863), TX(4712), TX(4424), Value(0.0), Value(100.0)})})})});
}
// function 1836
Value w5658(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L2_38959 = num(c.fn->held_()[0]); const double lh_38958 = num(c.fn->held_()[1]); const Value w_38956 = c.fn->held_()[2]; const double R3_38960 = num(c.fn->held_()[3]); const double W6_38961 = num(c.fn->held_()[4]); const Value h4_38957 = c.fn->held_()[5];  Value b_38964 = c[0]; 
(void)({ const Value t81485 = get(self, NM(516), SITE(53246)); ({ const Value t81486[] = {Value(function(w5659, "", 2, {b_38964, Value(L2_38959), Value(lh_38958), w_38956, Value(R3_38960)}, 2))}; invoke(t81485, NM(12), SITE(53247), t81486, uint32_t(1)); }); });
(void)({ const Value t81487 = TX(4728); set(b_38964, NM(49), t81487, SITE(53248)); t81487; });
{ double s2_38967 = 1.0;
for (; (s2_38967 < 11.0); (s2_38967 = (s2_38967 + 1.0))) {
(void)({ const Value t81489 = b_38964; ({ const Value t81490[] = {Value((W6_38961 - ((W6_38961 * s2_38967) / 11.7))), Value(0.0), Value(1.0), h4_38957}; invoke(t81489, NM(73), SITE(53249), t81490, uint32_t(4)); }); });
} }
return undefined;
}
// Y 1949
Value w5676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_39039 = num(c.fn->held_()[0]); const Value k_39038 = c.fn->held_()[1]; const double H5_39027 = num(c.fn->held_()[2]);  Value v_39045 = c[0]; 
return Value((y02_39039 - (num(({ const Value t81691[] = {Value((num(v_39045) / num(element(get(self, NM(38), SITE(53409)), k_39038))))}; call(G.clamp2_116, undefined, t81691, uint32_t(1)); })) * (H5_39027 - 20.0))));
}
// max 3688
Value w5827(const Call& c) { (void)c;     Value r_40082 = c[0]; 
return Value((std::ceil(((num(r_40082) * 1.1) / 1000.0)) * 1000.0));
}
// X 5804
Value w5975(const Call& c) { (void)c;     Value f3_41023 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_41023))));
}
// function 6588
Value w6052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_41378 = c.fn->held_()[0]; const Value p_41373 = c.fn->held_()[1];  Value i_41386 = c[0]; Value f3_41387 = c[1]; 
if (less(f3_41387, b_41378, 2)) {
(void)({ const Value t87718 = self; ({ const Value t87719[] = {p_41373, Value(1.0), f3_41387, TX(5827), Value(14.0)}; invoke(t87718, NM(1546), SITE(57085), t87719, uint32_t(5)); }); });
}
return undefined;
}
// save 7545
Value w6146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88782 = G.stack_214; ({ const Value t88783[] = {G.kx_212, G.ky_213}; invoke(t88782, NM(5), SITE(57957), t88783, uint32_t(2)); }); });
(void)({ const Value t88784 = get(G.P_202, NM(54), SITE(57958)); ({ const Value t88785[] = {self}; invoke(t88784, NM(63), SITE(57959), t88785, uint32_t(1)); }); });
return undefined;
}
// partOf 7598
Value w6150(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41800 = c[0]; Value b_41801 = c[1]; Value d_41802 = c[2]; Value e_41803 = c[3]; Value f3_41804 = c[4]; 
if (!truthy(G.c_204)) {
return call(f3_41804, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_204, NM(75), SITE(57969)), Value(true))) {
{
Value o_41806 = G.c_204; Value was2_41807 = listed({get(o_41806, NM(2464), SITE(57970)), get(o_41806, NM(2465), SITE(57971)), get(o_41806, NM(2466), SITE(57972)), get(o_41806, NM(2467), SITE(57973))});
(void)({ const Value t88795 = a2_41800; set(o_41806, NM(2464), t88795, SITE(57974)); t88795; });
(void)({ const Value t88796 = b_41801; set(o_41806, NM(2465), t88796, SITE(57975)); t88796; });
(void)({ const Value t88797 = d_41802; set(o_41806, NM(2466), t88797, SITE(57976)); t88797; });
(void)({ const Value t88798 = e_41803; set(o_41806, NM(2467), t88798, SITE(57977)); t88798; });
(void)call(f3_41804, undefined, nullptr, uint32_t(0));
(void)({ const Value t88799 = was2_41807; const Value t88800 = listOf(t88799); ({ const Value t88801 = element(t88800, 0.0); set(o_41806, NM(2464), t88801, SITE(57978)); t88801; }); ({ const Value t88802 = element(t88800, 1.0); set(o_41806, NM(2465), t88802, SITE(57979)); t88802; }); ({ const Value t88803 = element(t88800, 2.0); set(o_41806, NM(2466), t88803, SITE(57980)); t88803; }); ({ const Value t88804 = element(t88800, 3.0); set(o_41806, NM(2467), t88804, SITE(57981)); t88804; }); t88799; });
return undefined;
}
}
Value was_41805 = listed({G.x0_205, G.y0_206, G.x1_207, G.y1_208});
(void)(G.x0_205 = a2_41800);
(void)(G.y0_206 = b_41801);
(void)(G.x1_207 = d_41802);
(void)(G.y1_208 = e_41803);
(void)call(f3_41804, undefined, nullptr, uint32_t(0));
(void)({ const Value t88805 = was_41805; const Value t88806 = listOf(t88805); G.x0_205 = element(t88806, 0.0); G.y0_206 = element(t88806, 1.0); G.x1_207 = element(t88806, 2.0); G.y1_208 = element(t88806, 3.0); t88805; });
return undefined;
}
// sip 7752
Value w6187(const Call& c) { Globals& G = *now_; (void)c;     Value t_41868 = c[0]; 
Value u_41869 = ({ const Value t88894[] = {t_41868, Value(5.0), Value(2.0)}; call(G.tog_249, undefined, t88894, uint32_t(3)); });
return made(SHAPE(1104), {({ const Value t88895[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_41869}; call(G.mid2_250, undefined, t88895, uint32_t(3)); }), ({ const Value t88896[] = {G.E_252, listed({Value(0.24), Value((-0.2))}), u_41869}; call(G.mid2_250, undefined, t88896, uint32_t(3)); }), Value((0.16 * num(u_41869)))});
}
// toss 7844
Value w6246(const Call& c) { Globals& G = *now_; (void)c;     Value t_41932 = c[0]; 
Value u_41933 = ({ const Value t89006[] = {t_41932, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_249, undefined, t89006, uint32_t(4)); });
return made(SHAPE(6), {({ const Value t89007[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_41933}; call(G.mid2_250, undefined, t89007, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_41933))))});
}
// warrior 7854
Value w6250(const Call& c) { Globals& G = *now_; (void)c;     Value t_41940 = c[0]; 
return made(SHAPE(1133), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t89016[] = {t_41940}; call(G.sin_238, undefined, t89016, uint32_t(1)); }))))});
}
// function 10337
Value w6361(const Call& c) { (void)c;     Value p_42265 = c[0]; Value q2_42266 = c[1]; 
return Value(({ Value t89515 = get(p_42265, NM(302), SITE(58272)); (num(t89515) - num(get(q2_42266, NM(302), SITE(58273)))); }));
}
// function 10656
Value w6381(const Call& c) { (void)c;   const Value c2_42332 = c.fn->held_()[0]; const Value X_42333 = c.fn->held_()[1]; const Value Y_42334 = c.fn->held_()[2]; const Value x_42327 = c.fn->held_()[3]; const Value m3_42329 = c.fn->held_()[4]; const Value dir_42331 = c.fn->held_()[5]; const Value y_42328 = c.fn->held_()[6];  const Value t89652 = listOf(c[0]); Value a2_42340 = element(t89652, 0.0); Value b_42341 = element(t89652, 1.0); Value i_42342 = c[1]; 
return ({ const Value t89653 = c2_42332; const Value t89654 = element(t89653, (truthy(i_42342) ? TX(56) : TX(57))); ({ const Value t89655[] = {f6378(a2_42340, x_42327, m3_42329, dir_42331), Value(f6379(b_42341, y_42328, m3_42329))}; call(t89654, t89653, t89655, uint32_t(2)); }); });
}
// at11 11020
Value f6420(Value u_42655, Value v_42656, Value L1_42640, Value R1_42641, Value l2_42642, Value r22_42643, Value ya_42644, Value yb_42645, Value yc_42646, Value yd_42647) { Globals& G = *now_; 
return listed({({ const Value t90513[] = {({ const Value t90514[] = {L1_42640, R1_42641, u_42655}; call(G.mix_25, undefined, t90514, uint32_t(3)); }), ({ const Value t90515[] = {l2_42642, r22_42643, u_42655}; call(G.mix_25, undefined, t90515, uint32_t(3)); }), v_42656}; call(G.mix_25, undefined, t90513, uint32_t(3)); }), ({ const Value t90516[] = {({ const Value t90517[] = {ya_42644, yb_42645, u_42655}; call(G.mix_25, undefined, t90517, uint32_t(3)); }), ({ const Value t90518[] = {yc_42646, yd_42647, u_42655}; call(G.mix_25, undefined, t90518, uint32_t(3)); }), v_42656}; call(G.mix_25, undefined, t90516, uint32_t(3)); })});
}
// schnucken 11239
Value w6426(const Call& c) { (void)c;     Value K_42686 = c[0]; Value q2_42687 = c[1]; Value T4_42688 = c[2]; 
(void)({ const Value t90533 = K_42686; ({ const Value t90534[] = {q2_42687, TX(1248), made(SHAPE(1154), {Value((11.0 + double(i32((num(({ const Value t90535 = T4_42688; ({ const Value t90536[] = {Value(2.0)}; invoke(t90535, NM(313), SITE(58993), t90536, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5963), TX(5964)}), listed({TX(5965), TX(5966)}), listed({TX(5967), TX(5964)})})})}; invoke(t90533, NM(1427), SITE(58994), t90534, uint32_t(3)); }); });
if (less(get(get(K_42686, NM(97), SITE(58995)), NM(465), SITE(58996)), Value((-3.0)), 1)) {
{
Value X_42689 = ({ Value t90539 = add(get(T4_42688, NM(300), SITE(58997)), Value(21.0)); add(t90539, Value((4.0 * num(({ const Value t90537 = T4_42688; ({ const Value t90538[] = {Value(3.0)}; invoke(t90537, NM(313), SITE(58998), t90538, uint32_t(1)); }); }))))); });
(void)({ const Value t90540 = K_42686; ({ const Value t90541[] = {X_42689, get(T4_42688, NM(298), SITE(58999)), made(SHAPE(1155), {TX(5968), TX(5969), TX(753), TX(49), Value(2.0), TX(5970), TX(945), TX(208), Value((-1.0))})}; invoke(t90540, NM(312), SITE(59000), t90541, uint32_t(3)); }); });
(void)({ const Value t90542 = K_42686; ({ const Value t90543[] = {TX(527), Value(({ double t90545 = (num(X_42689) - 3.0); (t90545 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t90544 = (num(get(K_42686, NM(90), SITE(59001))) * 0.07); add(Value(t90544), get(q2_42687, NM(302), SITE(59002))); }))))))); })), get(T4_42688, NM(298), SITE(59003)), made(SHAPE(1156), {TX(5971), Value((num(get(K_42686, NM(90), SITE(59004))) * 3.0))})}; invoke(t90542, NM(923), SITE(59005), t90543, uint32_t(4)); }); });
}
}
return undefined;
}
// promenade 11814
Value w6478(const Call& c) { Globals& G = *now_; (void)c;     Value K_42950 = c[0]; Value l_42951 = c[1]; Value T4_42952 = c[2]; 
Value P14_42953 = f228(K_42950, made(SHAPE(33), {get(element(l_42951, 0.0), NM(0), SITE(59377)), get(element(l_42951, 0.0), NM(33), SITE(59378)), get(T4_42952, NM(361), SITE(59379)), ({ const Value t91241[] = {K_42950, get(T4_42952, NM(298), SITE(59380))}; call(G.matAt_424, undefined, t91241, uint32_t(2)); }), get(T4_42952, NM(365), SITE(59381)), get(T4_42952, NM(313), SITE(59382))}), undefined); double w_42954 = ({ double t91245 = ({ Value t91244 = get(({ const Value t91242 = l_42951; ({ const Value t91243[] = {Value((-1.0))}; invoke(t91242, NM(6), SITE(59383), t91243, uint32_t(1)); }); }), NM(0), SITE(59384)); (num(t91244) - num(get(element(l_42951, 0.0), NM(0), SITE(59385)))); }); (t91245 / num(get(T4_42952, NM(361), SITE(59386)))); });
(void)({ const Value t91246 = P14_42953; ({ const Value t91247[] = {({ Arr* t91248 = array(3); t91248->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_42954), Value(1.05)})})); t91248->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_42954), Value(0.6)})})); spread(t91248, ({ const Value t91249 = l_42951; ({ const Value t91250[] = {Value(function(w6480, "", 1, {l_42951, T4_42952}, 2))}; invoke(t91249, NM(41), SITE(59387), t91250, uint32_t(1)); }); })); Value{t91248}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t91246, NM(372), SITE(59388), t91247, uint32_t(3)); }); });
for (Walk t91251(l_42951); t91251.next();) { Value p_42958 = t91251.now();
{
if ((Jmod(num(get(p_42958, NM(302), SITE(59389))), 7.0) == 3.0)) {
{
double u_42959 = f6479(p_42958, l_42951, T4_42952);
(void)({ const Value t91252 = P14_42953; ({ const Value t91253[] = {listed({listed({listed({Value(u_42959), Value(0.0)}), listed({Value(u_42959), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t91252, NM(372), SITE(59390), t91253, uint32_t(3)); }); });
(void)({ const Value t91254 = P14_42953; ({ const Value t91255[] = {Value((u_42959 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t91254, NM(259), SITE(59391), t91255, uint32_t(5)); }); });
(void)({ const Value t91256 = P14_42953; ({ const Value t91257[] = {Value(u_42959), Value(4.8), Value(3.0), G.WARM2_340, Value(1.0), Value(0.4)}; invoke(t91256, NM(383), SITE(59392), t91257, uint32_t(6)); }); });
(void)({ const Value t91258 = P14_42953; ({ const Value t91259[] = {Value(u_42959), Value(4.7), Value(3.6), G.WARM2_340, Value(0.2), Value(0.4)}; invoke(t91258, NM(385), SITE(59393), t91259, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t91260 = (Jmod(num(get(p_42958, NM(302), SITE(59394))), 7.0) == 6.0); !t91260 ? Value(t91260) : Value(double(i32(num(get(T4_42952, NM(362), SITE(59395)))) & i32(1.0))); }))) {
(void)({ const Value t91261 = P14_42953; ({ const Value t91262[] = {Value(f6479(p_42958, l_42951, T4_42952)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_42958, NM(103), SITE(59396)))))), TX(51), Value(double(i32(num(({ Value t91263 = get(p_42958, NM(302), SITE(59397)); add(t91263, get(T4_42952, NM(362), SITE(59398))); }))) & i32(7.0)))}; invoke(t91261, NM(387), SITE(59399), t91262, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 11867
Value w6492(const Call& c) { (void)c;   const Value K_43001 = c.fn->held_()[0]; const Value z_43003 = c.fn->held_()[1];  Value X12_43006 = c[0]; 
return ({ const Value t91348 = get(K_43001, NM(287), SITE(59459)); ({ const Value t91349[] = {X12_43006, z_43003}; invoke(t91348, NM(6), SITE(59460), t91349, uint32_t(2)); }); });
}
// tvskyline 14647
Value w6665(const Call& c) { Globals& G = *now_; (void)c;     Value K_44341 = c[0]; Value i_44342 = c[1]; Value T4_44343 = c[2]; 
Value g_44344 = ({ const Value t95336 = K_44341; ({ const Value t95337[] = {Value(0.2), get(T4_44343, NM(361), SITE(62245))}; invoke(t95336, NM(492), SITE(62246), t95337, uint32_t(2)); }); }); Value P14_44345 = f228(K_44341, T4_44343, made(SHAPE(1191), {g_44344})); Value glass3_44346 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_44347 = 0.0;
for (; (e_44347 < 26.0); (e_44347 = (e_44347 + 1.0))) {
{
double a2_44348 = ({ double t95341 = ((e_44347 - 13.0) * 34.0); (t95341 + (14.0 * num(({ const Value t95339 = T4_44343; ({ const Value t95340[] = {Value(1.0), Value(e_44347)}; invoke(t95339, NM(313), SITE(62247), t95340, uint32_t(2)); }); })))); }); Value k_44349 = ({ const Value t95342 = T4_44343; ({ const Value t95343[] = {Value(2.0), Value(e_44347)}; invoke(t95342, NM(313), SITE(62248), t95343, uint32_t(2)); }); }); double h4_44350 = (less(k_44349, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t95344 = T4_44343; ({ const Value t95345[] = {Value(3.0), Value(e_44347)}; invoke(t95344, NM(313), SITE(62249), t95345, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t95346 = T4_44343; ({ const Value t95347[] = {Value(3.0), Value(e_44347)}; invoke(t95346, NM(313), SITE(62250), t95347, uint32_t(2)); }); }))))); double w_44351 = (less(k_44349, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t95348 = T4_44343; ({ const Value t95349[] = {Value(4.0), Value(e_44347)}; invoke(t95348, NM(313), SITE(62251), t95349, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t95350 = P14_44345; ({ const Value t95351[] = {Value(a2_44348), Value((-3.0)), Value(w_44351), Value(h4_44350), (less(k_44349, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t95350, NM(259), SITE(62252), t95351, uint32_t(5)); }); });
if (less(k_44349, Value(0.35), 3)) {
(void)({ const Value t95352 = P14_44345; ({ const Value t95353[] = {listed({listed({Value(a2_44348), Value((h4_44350 - 3.0))}), listed({Value((a2_44348 + 3.0)), Value((h4_44350 + 2.0))}), listed({Value(((a2_44348 + w_44351) - 3.0)), Value((h4_44350 + 2.0))}), listed({Value((a2_44348 + w_44351)), Value((h4_44350 - 3.0))})}), ({ const Value t95354 = P14_44345; ({ const Value t95355[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t95354, NM(375), SITE(62253), t95355, uint32_t(1)); }); })}; invoke(t95352, NM(129), SITE(62254), t95353, uint32_t(2)); }); });
}
(void)({ const Value t95356 = P14_44345; ({ const Value t95357[] = {Value((a2_44348 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_44351 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_44350 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t95358 = get(i_44342, NM(296), SITE(62255)); add(t95358, Value(e_44347)); }), made(SHAPE(1158), {Value(0.85)})}; invoke(t95356, NM(380), SITE(62256), t95357, uint32_t(10)); }); });
}
} }
(void)({ const Value t95359 = P14_44345; ({ const Value t95360[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t95359, NM(381), SITE(62257), t95360, uint32_t(6)); }); });
(void)({ const Value t95361 = P14_44345; ({ const Value t95362[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t95361, NM(130), SITE(62258), t95362, uint32_t(4)); }); });
(void)({ const Value t95363 = P14_44345; ({ const Value t95364[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t95363, NM(376), SITE(62259), t95364, uint32_t(2)); }); });
(void)({ const Value t95365 = P14_44345; ({ const Value t95366[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_44342, NM(296), SITE(62260)), made(SHAPE(435), {Value(1.0)})}; invoke(t95365, NM(380), SITE(62261), t95366, uint32_t(10)); }); });
(void)({ const Value t95367 = P14_44345; ({ const Value t95368[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t95367, NM(381), SITE(62262), t95368, uint32_t(6)); }); });
for (Walk t95369(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t95369.next();) { const Value t95370 = listOf(t95369.now()); Value b_44352 = element(t95370, 0.0); Value q2_44353 = element(t95370, 1.0);
(void)({ const Value t95371 = P14_44345; ({ const Value t95372[] = {Value((-56.4)), b_44352, Value(1.8), Value(14.0), q2_44353, Value(false)}; invoke(t95371, NM(259), SITE(62263), t95372, uint32_t(6)); }); });
}
(void)({ const Value t95373 = P14_44345; ({ const Value t95374[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95373, NM(383), SITE(62264), t95374, uint32_t(4)); }); });
(void)({ const Value t95375 = P14_44345; ({ const Value t95376[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95375, NM(383), SITE(62265), t95376, uint32_t(4)); }); });
(void)({ const Value t95377 = P14_44345; ({ const Value t95378[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t95377, NM(259), SITE(62266), t95378, uint32_t(5)); }); });
(void)({ const Value t95379 = P14_44345; ({ const Value t95380[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_44342, NM(296), SITE(62267)), Value(60.0)), made(SHAPE(525), {Value(1.0), Value(0.6)})}; invoke(t95379, NM(380), SITE(62268), t95380, uint32_t(10)); }); });
(void)({ const Value t95381 = P14_44345; ({ const Value t95382[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t95383 = K_44341; ({ const Value t95384[] = {({ const Value t95385 = K_44341; ({ const Value t95386[] = {({ const Value t95387 = get(K_44341, NM(97), SITE(62269)); ({ const Value t95388[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t95387, NM(393), SITE(62270), t95388, uint32_t(1)); }); }), G.WARM2_340, Value((0.4 * num(({ const Value t95389 = get(K_44341, NM(97), SITE(62271)); ({ const Value t95390[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95389, NM(84), SITE(62272), t95390, uint32_t(4)); }); }))))}; invoke(t95385, NM(360), SITE(62273), t95386, uint32_t(3)); }); })}; invoke(t95383, NM(359), SITE(62274), t95384, uint32_t(1)); }); })}; invoke(t95381, NM(129), SITE(62275), t95382, uint32_t(2)); }); });
(void)({ const Value t95391 = P14_44345; ({ const Value t95392[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_44345, NM(365), SITE(62276)), Value(0.8)}; invoke(t95391, NM(372), SITE(62277), t95392, uint32_t(3)); }); });
for (Walk t95393(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t95393.next();) { Value a2_44354 = t95393.now();
{
(void)({ const Value t95394 = P14_44345; ({ const Value t95395[] = {listed({listed({Value((num(a2_44354) - 1.0)), Value(0.0)}), listed({Value((num(a2_44354) - 1.0)), Value(74.0)})}), listed({listed({add(a2_44354, Value(1.0)), Value(0.0)}), listed({add(a2_44354, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t95394, NM(382), SITE(62278), t95395, uint32_t(5)); }); });
(void)({ const Value t95396 = P14_44345; ({ const Value t95397[] = {listed({listed({listed({Value((num(a2_44354) - 16.0)), Value(74.0)}), listed({add(a2_44354, Value(50.0)), Value(74.0)})}), listed({listed({a2_44354, Value(80.0)}), listed({add(a2_44354, Value(44.0)), Value(74.0)})}), listed({listed({a2_44354, Value(80.0)}), listed({Value((num(a2_44354) - 14.0)), Value(74.0)})}), listed({listed({a2_44354, Value(74.0)}), listed({a2_44354, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t95396, NM(372), SITE(62279), t95397, uint32_t(3)); }); });
(void)({ const Value t95398 = P14_44345; ({ const Value t95399[] = {a2_44354, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95398, NM(383), SITE(62280), t95399, uint32_t(4)); }); });
}
}
(void)({ const Value t95400 = P14_44345; ({ const Value t95401[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_44346}; invoke(t95400, NM(259), SITE(62281), t95401, uint32_t(5)); }); });
(void)({ const Value t95402 = P14_44345; ({ const Value t95403[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_44342, NM(296), SITE(62282)), Value(90.0)), made(SHAPE(1158), {Value(0.9)})}; invoke(t95402, NM(380), SITE(62283), t95403, uint32_t(10)); }); });
return undefined;
}
// houseboats 14954
Value w6686(const Call& c) { Globals& G = *now_; (void)c;     Value K_44537 = c[0]; Value i_44538 = c[1]; Value T4_44539 = c[2]; 
Value R3_44540 = ({ const Value t95931[] = {K_44537}; call(G.river2_471, undefined, t95931, uint32_t(1)); });
if (!truthy(R3_44540)) {
return undefined;
}
Value y_44541 = ({ const Value t95932 = K_44537; ({ const Value t95933[] = {get(R3_44540, NM(537), SITE(62590)), get(i_44538, NM(298), SITE(62591))}; invoke(t95932, NM(420), SITE(62592), t95933, uint32_t(2)); }); }); double n3_44542 = 4.0;
{ double e_44544 = 0.0;
for (; (e_44544 < n3_44542); (e_44544 = (e_44544 + 1.0))) {
{
Value P15_44545 = ({ Value t95936 = ({ Obj* t95935 = object(2); copyInto(t95935, T4_44539); t95935->put(NM(33), y_44541); Value{t95935}; }); f228(K_44537, t95936, made(SHAPE(1199), {Value(((e_44544 - (n3_44542 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_44546 = ({ Value t95938 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t95938, Jmod(num(({ double t95937 = e_44544; add(Value(t95937), get(i_44538, NM(296), SITE(62593))); })), 4.0)); }); double b_44547 = (0.08 * std::sin(({ double t95939 = (num(get(K_44537, NM(90), SITE(62594))) * 0.7); (t95939 + (e_44544 * 2.0)); })));
(void)({ const Value t95940 = P15_44545; ({ const Value t95941[] = {Value((-6.0)), Value(b_44547), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t95940, NM(259), SITE(62595), t95941, uint32_t(5)); }); });
(void)({ const Value t95942 = P15_44545; ({ const Value t95943[] = {Value((-4.6)), Value((0.8 + b_44547)), Value(8.6), Value(2.5), q2_44546}; invoke(t95942, NM(259), SITE(62596), t95943, uint32_t(5)); }); });
(void)({ const Value t95944 = P15_44545; ({ const Value t95945[] = {Value((-5.0)), Value((3.3 + b_44547)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95944, NM(259), SITE(62597), t95945, uint32_t(5)); }); });
(void)({ const Value t95946 = P15_44545; ({ const Value t95947[] = {Value((-4.0)), Value((1.4 + b_44547)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t95948 = get(i_44538, NM(296), SITE(62598)); add(t95948, Value(e_44544)); })}; invoke(t95946, NM(380), SITE(62599), t95947, uint32_t(9)); }); });
(void)({ const Value t95949 = P15_44545; ({ const Value t95950[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_44547))}), listed({Value(4.2), Value((1.8 + b_44547))}), listed({Value(6.2), Value((1.8 + b_44547))}), listed({Value(6.2), Value((0.8 + b_44547))})})}), get(P15_44545, NM(365), SITE(62600)), Value(0.7)}; invoke(t95949, NM(372), SITE(62601), t95950, uint32_t(3)); }); });
if (((less(({ const Value t95951 = T4_44539; ({ const Value t95952[] = {Value(3.0), Value(e_44544)}; invoke(t95951, NM(313), SITE(62602), t95952, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_44537, NM(309), SITE(62603)), NM(294), SITE(62604)), Value(12.0), 1)) && less(get(get(K_44537, NM(97), SITE(62605)), NM(465), SITE(62606)), Value((-3.0)), 1))) {
{
(void)({ const Value t95953 = P15_44545; ({ const Value t95954[] = {Value((-1.0)), Value((3.6 + b_44547)), Value(0.6), Value(1.5), ({ Value t95955 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t95955, double(i32(e_44544) & i32(1.0))); }), Value(false)}; invoke(t95953, NM(259), SITE(62607), t95954, uint32_t(6)); }); });
(void)({ const Value t95956 = P15_44545; ({ const Value t95957[] = {Value((-0.7)), Value((5.4 + b_44547)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t95956, NM(130), SITE(62608), t95957, uint32_t(5)); }); });
}
}
(void)({ const Value t95958[] = {K_44537, P15_44545, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_351, undefined, t95958, uint32_t(5)); });
}
} }
Value P14_44543 = f228(K_44537, ({ Obj* t95959 = object(2); copyInto(t95959, T4_44539); t95959->put(NM(33), y_44541); Value{t95959}; }), undefined);
(void)({ const Value t95960 = P14_44543; ({ const Value t95961[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t95960, NM(259), SITE(62609), t95961, uint32_t(5)); }); });
return undefined;
}
// house7 15200
Value w6702(const Call& c) { (void)c;   const Value K_44654 = c.fn->held_()[0]; const Value T4_44656 = c.fn->held_()[1]; const double m3_44658 = num(c.fn->held_()[2]); const Value i_44655 = c.fn->held_()[3];  const Value t96376 = listOf(c[0]); Value a2_44670 = element(t96376, 0.0); Value up6_44671 = element(t96376, 1.0); Value e_44672 = element(t96376, 2.0); 
return ({ const Value t96377 = get(get(K_44654, NM(308), SITE(62865)), NM(287), SITE(62866)); ({ const Value t96378[] = {K_44654, ({ Value t96379 = get(T4_44656, NM(300), SITE(62867)); add(t96379, Value((num(a2_44670) * m3_44658))); }), Value((({ Value t96380 = get(T4_44656, NM(33), SITE(62868)); (num(t96380) - (num(up6_44671) * m3_44658)); }) + 1.0)), Value((m3_44658 * (0.94 + (0.12 * num(({ const Value t96381 = T4_44656; ({ const Value t96382[] = {Value(3.0), e_44672}; invoke(t96381, NM(313), SITE(62869), t96382, uint32_t(2)); }); })))))), made(SHAPE(372), {({ Value t96383 = get(i_44655, NM(296), SITE(62870)); add(t96383, Value((num(e_44672) * 7.0))); }), Value((21.0 + Jmod(num(e_44672), 3.0))), get(i_44655, NM(298), SITE(62871)), get(i_44655, NM(283), SITE(62872)), ({ const Value t96384 = get(K_44654, NM(97), SITE(62873)); ({ const Value t96385[] = {({ const Value t96386 = T4_44656; ({ const Value t96387[] = {Value(4.0), e_44672}; invoke(t96386, NM(313), SITE(62874), t96387, uint32_t(2)); }); }), ({ const Value t96388 = T4_44656; ({ const Value t96389[] = {Value(5.0), e_44672}; invoke(t96388, NM(313), SITE(62875), t96389, uint32_t(2)); }); })}; invoke(t96384, NM(395), SITE(62876), t96385, uint32_t(2)); }); }), Value((less(({ const Value t96390 = T4_44656; ({ const Value t96391[] = {Value(6.0), e_44672}; invoke(t96390, NM(313), SITE(62877), t96391, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_44671)))})}; invoke(t96377, NM(1393), SITE(62878), t96378, uint32_t(5)); }); });
}
// function 16931
Value w6847(const Call& c) { (void)c;     Value b_45410 = c[0]; 
return listed({listed({Value((-8.0)), b_45410}), listed({Value((-2.6)), b_45410})});
}
// storknest 16996
Value w6853(const Call& c) { Globals& G = *now_; (void)c;     Value K_45452 = c[0]; Value q2_45453 = c[1]; Value T4_45454 = c[2]; 
Value P14_45455 = f228(K_45452, T4_45454, undefined); Value doy_45456 = ({ const Value t98170[] = {K_45452}; call(G.doyOf_348, undefined, t98170, uint32_t(1)); }); bool here3_45457 = (less(doy_45456, Value(84.0), 1) && less(doy_45456, Value(238.0), 0));
(void)({ const Value t98171 = P14_45455; ({ const Value t98172[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_45454, NM(361), SITE(63965))))))}; invoke(t98171, NM(372), SITE(63966), t98172, uint32_t(3)); }); });
(void)({ const Value t98173 = P14_45455; ({ const Value t98174[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t98173, NM(129), SITE(63967), t98174, uint32_t(2)); }); });
(void)({ const Value t98175 = P14_45455; ({ const Value t98176[] = {({ const Value t98177 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t98178[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t98177, NM(41), SITE(63968), t98178, uint32_t(1)); }); }), get(P14_45455, NM(365), SITE(63969)), Value(0.7)}; invoke(t98175, NM(372), SITE(63970), t98176, uint32_t(3)); }); });
if (!here3_45457) {
return undefined;
}
for (Walk t98179(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t98179.next();) { const Value t98180 = listOf(t98179.now()); Value a2_45459 = element(t98180, 0.0); Value d_45460 = element(t98180, 1.0);
{
(void)({ const Value t98181 = P14_45455; ({ const Value t98182[] = {listed({listed({listed({a2_45459, Value(9.4)}), listed({a2_45459, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t98181, NM(372), SITE(63971), t98182, uint32_t(3)); }); });
(void)({ const Value t98183 = P14_45455; ({ const Value t98184[] = {a2_45459, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t98183, NM(374), SITE(63972), t98184, uint32_t(5)); }); });
(void)({ const Value t98185 = P14_45455; ({ const Value t98186[] = {listed({listed({Value((num(a2_45459) - (0.42 * num(d_45460)))), Value(10.2)}), listed({Value((num(a2_45459) - (0.72 * num(d_45460)))), Value(10.0)}), listed({Value((num(a2_45459) - (0.2 * num(d_45460)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t98185, NM(129), SITE(63973), t98186, uint32_t(3)); }); });
(void)({ const Value t98187 = P14_45455; ({ const Value t98188[] = {listed({listed({listed({add(a2_45459, Value((0.3 * num(d_45460)))), Value(10.3)}), listed({add(a2_45459, Value((0.36 * num(d_45460)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t98187, NM(372), SITE(63974), t98188, uint32_t(3)); }); });
(void)({ const Value t98189 = P14_45455; ({ const Value t98190[] = {listed({listed({listed({add(a2_45459, Value((0.38 * num(d_45460)))), Value(10.78)}), listed({add(a2_45459, Value((0.85 * num(d_45460)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t98189, NM(372), SITE(63975), t98190, uint32_t(3)); }); });
}
}
return undefined;
}
// pickWay 19638
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value w_45902 = c[0]; Value r_45903 = c[1]; 
{ double i_45904 = 0.0;
for (; (i_45904 < 4.0); (i_45904 = (i_45904 + 1.0))) {
if (less((r_45903 = Value(({ Value t99261 = r_45903; (num(t99261) - num(element(w_45902, i_45904))); }))), Value(0.0), 0)) {
return Value(i_45904);
}
} }
return Value(G.SHORT_642);
}
// function 19829
Value w6982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45981 = c.fn->held_()[0];  Value o_45986 = c[0]; 
return Value(((((((num(get(o_45986, NM(283), SITE(64935))) - num(s2_45981)) < 130.0) && ((num(get(o_45986, NM(283), SITE(64936))) - num(s2_45981)) > (-70.0))) && !truthy(({ const Value t99564 = G.SILENT_637; ({ const Value t99565[] = {get(o_45986, NM(88), SITE(64937))}; invoke(t99564, NM(10), SITE(64938), t99565, uint32_t(1)); }); }))) && !truthy(get(o_45986, NM(636), SITE(64939)))) && !truthy(get(o_45986, NM(679), SITE(64940)))));
}
// theirs 21183
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46627 = c[0]; Value v_46628 = c[1]; 
Value w_46629 = get(get(self, NM(807), SITE(66605)), NM(32), SITE(66606));
double m3_46630 = 9.0;
for (Walk t101179(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t101179.next();) { Value a2_46631 = t101179.now();
(void)(m3_46630 = ({ double t101183 = m3_46630; Jmin(t101183, num(({ const Value t101180[] = {({ const Value t101181 = w_46629; ({ const Value t101182[] = {add(s2_46627, Value((num(a2_46631) * Jmax(0.0, num(v_46628)))))}; invoke(t101181, NM(305), SITE(66607), t101182, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_43, undefined, t101180, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_46630));
}
// between 21431
Value w7139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46755 = c[0]; Value rel_46756 = c[1]; Value g_46757 = c[2]; 
Value T4_46758 = get(self, NM(807), SITE(66926)); double at11_46759 = Jmax((-0.82), num(({ const Value t101488 = T4_46758; ({ const Value t101489[] = {o_46755}; invoke(t101488, NM(534), SITE(66927), t101489, uint32_t(1)); }); }))); Value E2_46760 = ({ const Value t101490 = get(self, NM(131), SITE(66928)); ({ const Value t101491[] = {o_46755, Value(1.0)}; invoke(t101490, NM(1133), SITE(66929), t101491, uint32_t(2)); }); }); double z_46761 = ({ double t101492 = G.OURS_32; (t101492 + (G.LANE_31 * at11_46759)); }); double far6_46762 = Jmin((num(add(get(E2_46760, NM(717), SITE(66930)), Value(0.2))) - 0.95), (z_46761 + 6.0)); Value gap3_46763 = made(SHAPE(1266), {o_46755, get(self, NM(632), SITE(66931)), ({ Value t101497 = get(self, NM(632), SITE(66932)); add(t101497, ({ const Value t101493[] = {Value(({ double t101496 = ({ double t101495 = ({ double t101494 = (less(get(get(T4_46758, NM(583), SITE(66933)), NM(304), SITE(66934)), Value(1.5), 0) ? ((z_46761 + far6_46762) / 2.0) : (z_46761 + 2.4)); (t101494 - G.OURS_32); }); (t101495 / G.LANE_31); }); (t101496 - num(get(self, NM(632), SITE(66935)))); })), Value(0.0), Value(0.6)}; call(G.clamp_24, undefined, t101493, uint32_t(3)); })); }), add(({ Value t101499 = get(T4_46758, NM(90), SITE(66936)); add(t101499, Value((num(add(({ Value t101498 = add(g_46757, get(o_46755, NM(11), SITE(66937))); add(t101498, get(T4_46758, NM(11), SITE(66938))); }), Value(4.0))) / Jmax(3.0, num(rel_46756))))); }), Value(0.3))});
(void)({ const Value t101500 = gap3_46763; set(self, NM(425), t101500, SITE(66939)); t101500; });
(void)({ const double t101501 = at11_46759; set(o_46755, NM(2545), Value(t101501), SITE(66940)); t101501; });
(void)({ const Value t101502 = get(T4_46758, NM(811), SITE(66941)); ({ const Value t101503[] = {o_46755, Value(at11_46759), Value(({ Value t101504 = get(gap3_46763, NM(846), SITE(66942)); (num(t101504) - num(get(T4_46758, NM(90), SITE(66943)))); })), Value(true)}; invoke(t101502, NM(1900), SITE(66944), t101503, uint32_t(4)); }); });
(void)({ const double t101505 = 0.0; set(o_46755, NM(1809), Value(t101505), SITE(66945)); t101505; });
({ const Value t101506 = get(self, NM(2147), SITE(66946)); const Value t101508 = get(t101506, NM(425), SITE(66947)); const double t101509 = (num(t101508) + 1.0); set(t101506, NM(425), Value(t101509), SITE(66948)); t101509; });
(void)({ const double t101510 = 1.0; set(self, NM(2078), Value(t101510), SITE(66949)); t101510; });
(void)({ const Value t101511 = TX(1445); set(self, NM(1284), t101511, SITE(66950)); t101511; });
(void)({ const Value t101512 = self; ({ const Value t101513[] = {o_46755, Value(G.LONG_643), TX(6174), Value(0.05)}; invoke(t101512, NM(1980), SITE(66951), t101513, uint32_t(4)); }); });
if (less(get(get(T4_46758, NM(583), SITE(66952)), NM(304), SITE(66953)), Value(1.5), 0)) {
{
for (Walk t101514(get(T4_46758, NM(330), SITE(66954))); t101514.next();) { Value e_46764 = t101514.now();
if ((((less(get(e_46764, NM(121), SITE(66955)), Value(0.0), 0) && !truthy(get(e_46764, NM(636), SITE(66956)))) && ({ Value t101515 = get(e_46764, NM(283), SITE(66957)); less(t101515, Value((num(get(T4_46758, NM(283), SITE(66958))) - 10.0)), 1); })) && ({ double t101520 = ({ Value t101516 = get(e_46764, NM(283), SITE(66959)); (num(t101516) - num(get(T4_46758, NM(283), SITE(66960)))); }); (t101520 < ({ Value t101519 = ({ Value t101517 = get(T4_46758, NM(321), SITE(66961)); add(t101517, get(e_46764, NM(321), SITE(66962))); }); (num(t101519) * (({ Value t101518 = get(gap3_46763, NM(846), SITE(66963)); (num(t101518) - num(get(T4_46758, NM(90), SITE(66964)))); }) + 0.5)); })); }))) {
(void)({ const Value t101521 = get(T4_46758, NM(811), SITE(66965)); ({ const Value t101522[] = {e_46764, Value((-0.32)), Value((({ Value t101523 = get(gap3_46763, NM(846), SITE(66966)); (num(t101523) - num(get(T4_46758, NM(90), SITE(66967)))); }) + 0.3)), Value(true)}; invoke(t101521, NM(1900), SITE(66968), t101522, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// react 21561
Value w7148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46828 = c[0]; Value s2_46829 = c[1]; Value v_46830 = c[2]; Value N8_46831 = c[3]; 
Value T4_46832 = get(self, NM(807), SITE(67189)); Value me_46833 = ({ const Value t101729 = self; ({ const Value t101730[] = {get(T4_46832, NM(901), SITE(67190))}; invoke(t101729, NM(33), SITE(67191), t101730, uint32_t(1)); }); }); Value goal_46834 = ({ const Value t101731 = self; ({ const Value t101732[] = {get(self, NM(632), SITE(67192))}; invoke(t101731, NM(33), SITE(67193), t101732, uint32_t(1)); }); });
(void)({ const double t101733 = Jmax(0.0, (num(get(self, NM(2078), SITE(67194))) - num(dt_46828))); set(self, NM(2078), Value(t101733), SITE(67195)); t101733; });
for (Walk t101734(get(T4_46832, NM(330), SITE(67196))); t101734.next();) { Value o_46837 = t101734.now();
if (((less(get(o_46837, NM(2572), SITE(67197)), Value(0.0), 1) && less(get(o_46837, NM(121), SITE(67198)), Value(0.0), 1)) && !truthy(get(o_46837, NM(636), SITE(67199))))) {
{
for (Walk t101735(get(T4_46832, NM(330), SITE(67200))); t101735.next();) { Value q2_46838 = t101735.now();
if (((((((!equal(q2_46838, o_46837) && less(get(q2_46838, NM(121), SITE(67201)), Value(0.0), 1)) && !truthy(get(q2_46838, NM(636), SITE(67202)))) && ({ Value t101736 = get(q2_46838, NM(283), SITE(67203)); less(t101736, get(o_46837, NM(283), SITE(67204)), 1); })) && (std::fabs(({ Value t101737 = get(q2_46838, NM(6), SITE(67205)); (num(t101737) - num(get(o_46837, NM(6), SITE(67206)))); })) < 0.58)) && ({ double t101742 = ({ double t101740 = ({ Value t101738 = get(q2_46838, NM(283), SITE(67207)); (num(t101738) - num(get(o_46837, NM(283), SITE(67208)))); }); (t101740 - (num(({ Value t101739 = get(q2_46838, NM(11), SITE(67209)); add(t101739, get(o_46837, NM(11), SITE(67210))); })) / 2.0)); }); (t101742 < (5.0 + (Jmax(0.0, ({ Value t101741 = get(o_46837, NM(321), SITE(67211)); (num(t101741) - num(get(q2_46838, NM(321), SITE(67212)))); })) * 2.4))); })) && !less(get(q2_46838, NM(2572), SITE(67213)), Value(0.3), 1))) {
(void)({ const Value t101743 = add(get(o_46837, NM(2572), SITE(67214)), Value(0.4)); set(q2_46838, NM(2572), t101743, SITE(67215)); t101743; });
}
}
}
}
}
bool shut3_46835 = (equal(N8_46831, Value(1.0)) && !truthy(({ const Value t101744 = self; ({ const Value t101745[] = {add(s2_46829, Value((num(v_46830) * 1.5)))}; invoke(t101744, NM(59), SITE(67216), t101745, uint32_t(1)); }); })));
bool shoved_46836 = false;
for (Walk t101746(get(T4_46832, NM(330), SITE(67217))); t101746.next();) { Value o_46839 = t101746.now();
{
if (truthy(({ const Value t101748 = get(o_46839, NM(636), SITE(67218)); truthy(t101748) ? t101748 : ({ const Value t101747 = get(o_46839, NM(679), SITE(67219)); !truthy(t101747) ? t101747 : Value(less(get(o_46839, NM(121), SITE(67220)), Value(0.0), 1)); }); }))) {
continue;
}
double d_46840 = (num(get(o_46839, NM(283), SITE(67221))) - num(s2_46829)); double half5_46841 = (num(({ Value t101749 = get(o_46839, NM(11), SITE(67222)); add(t101749, get(T4_46832, NM(11), SITE(67223))); })) / 2.0); double g_46842 = (std::fabs(d_46840) - half5_46841);
if ((g_46842 > 700.0)) {
continue;
}
Value NEAR3_46843 = ({ const Value t101750 = self; ({ const Value t101751[] = {o_46839}; invoke(t101750, NM(346), SITE(67224), t101751, uint32_t(1)); }); });
if (less(get(o_46839, NM(121), SITE(67225)), Value(0.0), 1)) {
{
double lat2_46844 = std::fabs((num(get(o_46839, NM(6), SITE(67226))) - num(me_46833))); bool path4_46845 = less(Value(Jmin(lat2_46844, std::fabs((num(get(o_46839, NM(6), SITE(67227))) - num(goal_46834))))), NEAR3_46843, 0); double rel_46846 = (num(v_46830) - num(get(o_46839, NM(321), SITE(67228))));
if (!path4_46845) {
{
(void)({ const double t101752 = 0.0; set(o_46839, NM(2572), Value(t101752), SITE(67229)); t101752; });
if (({ Value t101753 = get(o_46839, NM(2584), SITE(67230)); !equal(t101753, ({ 0.0; undefined; })); })) {
{
(void)({ const double t101756 = ({ Value t101755 = get(o_46839, NM(2584), SITE(67231)); Jmax(num(t101755), ({ Value t101754 = get(o_46839, NM(321), SITE(67232)); (num(t101754) - (((d_46840 < 0.0) ? 22.0 : 10.0) * num(dt_46828))); })); }); set(o_46839, NM(321), Value(t101756), SITE(67233)); t101756; });
if (({ Value t101757 = get(o_46839, NM(321), SITE(67234)); less(t101757, get(o_46839, NM(2584), SITE(67235)), 2); })) {
(void)({ const Value t101758 = ({ 0.0; undefined; }); set(o_46839, NM(2584), t101758, SITE(67236)); t101758; });
}
}
}
}
}
if (((((({ Value t101759 = get(o_46839, NM(2545), SITE(67237)); !equal(t101759, ({ 0.0; undefined; })); }) && (d_46840 > 0.0)) && less(Value(lat2_46844), add(NEAR3_46843, Value(0.1)), 0)) && less(get(o_46839, NM(321), SITE(67238)), Value(9.0), 0)) && (rel_46846 > 3.0))) {
(void)({ const Value t101760 = o_46839; const Value t101762 = get(t101760, NM(321), SITE(67239)); const Value t101763 = add(t101762, Value(((((g_46842 > 14.0) || (lat2_46844 > 0.3)) ? 9.0 : 4.0) * num(dt_46828)))); set(t101760, NM(321), t101763, SITE(67240)); t101763; });
}
if (less(get(o_46839, NM(2572), SITE(67241)), Value(0.0), 1)) {
{
(void)({ const Value t101764 = o_46839; const Value t101766 = get(t101764, NM(2572), SITE(67242)); const double t101767 = (num(t101766) - num(dt_46828)); set(t101764, NM(2572), Value(t101767), SITE(67243)); t101767; });
if (({ Value t101768 = get(o_46839, NM(321), SITE(67244)); less(t101768, add(v_46830, Value(3.0)), 0); })) {
(void)({ const Value t101769 = o_46839; const Value t101771 = get(t101769, NM(321), SITE(67245)); const Value t101772 = add(t101771, Value(((shut3_46835 ? 11.0 : 6.5) * num(dt_46828)))); set(t101769, NM(321), t101772, SITE(67246)); t101772; });
}
}
}
double t_46847 = ((g_46842 < 0.0) ? 0.0 : ((rel_46846 > 0.3) ? (g_46842 / rel_46846) : 99.0)); double far6_46848 = Jmin(1.5, ((2.0 * half5_46841) / Jmax(1.0, rel_46846)));
if (((({ Value t101773 = get(o_46839, NM(2545), SITE(67247)); !equal(t101773, ({ 0.0; undefined; })); }) && (d_46840 > (-half5_46841))) && (t_46847 < 2.8))) {
{
Value B8_46849 = ({ const Value t101774 = self; ({ const Value t101775[] = {Value(t_46847), Value((t_46847 + far6_46848)), o_46839}; invoke(t101774, NM(1183), SITE(67248), t101775, uint32_t(3)); }); }); Value z_46850 = ({ const Value t101776 = get(T4_46832, NM(32), SITE(67249)); ({ const Value t101777[] = {get(o_46839, NM(283), SITE(67250)), get(o_46839, NM(2545), SITE(67251)), Value(1.0)}; invoke(t101776, NM(298), SITE(67252), t101777, uint32_t(3)); }); });
if (truthy(({ const Value t101781 = ({ const Value t101778 = self; ({ const Value t101779[] = {o_46839, B8_46849, z_46850, Value(0.05)}; invoke(t101778, NM(2585), SITE(67253), t101779, uint32_t(4)); }); }); !truthy(t101781) ? t101781 : Value(!({ Value t101780 = get(o_46839, NM(1510), SITE(67254)); less(t101780, get(T4_46832, NM(90), SITE(67255)), 1); })); }))) {
{
Value r_46851 = ({ const Value t101782 = self; ({ const Value t101783[] = {o_46839, Value(t_46847), B8_46849, Value(Jmin(9.0, ((t_46847 + far6_46848) + 1.5)))}; invoke(t101782, NM(1212), SITE(67256), t101783, uint32_t(4)); }); });
if (truthy(r_46851)) {
{
(void)({ const Value t101784 = add(get(T4_46832, NM(90), SITE(67257)), Value(0.25)); set(o_46839, NM(1510), t101784, SITE(67258)); t101784; });
(void)({ const Value t101785 = self; ({ const Value t101786[] = {o_46839, r_46851, Value(t_46847), (truthy(get(r_46851, NM(829), SITE(67259))) ? TX(6177) : TX(961))}; invoke(t101785, NM(2582), SITE(67260), t101786, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t101787 = get(o_46839, NM(2545), SITE(67261)); !equal(t101787, ({ 0.0; undefined; })); }) && ({ Value t101788 = get(o_46839, NM(2545), SITE(67262)); less(t101788, Value((num(get(get(T4_46832, NM(583), SITE(67263)), NM(304), SITE(67264))) - 0.7)), 1); }))) {
(void)({ const Value t101789 = self; ({ const Value t101790[] = {o_46839, me_46833}; invoke(t101789, NM(547), SITE(67265), t101790, uint32_t(2)); }); });
}
if (({ Value t101791 = get(o_46839, NM(2545), SITE(67266)); !equal(t101791, ({ 0.0; undefined; })); })) {
{
if (((((g_46842 > 1.0) && ({ Value t101792 = get(o_46839, NM(2546), SITE(67267)); less(t101792, get(T4_46832, NM(90), SITE(67268)), 1); })) && equal(({ Value t101794; t101794 = ({ const Value t101795 = get(get(T4_46832, NM(811), SITE(67269)), NM(2236), SITE(67270)); if (t101795.none()) goto L101793; get(t101795, NM(1130), SITE(67271)); }); L101793: t101794; }), o_46839)) && ({ Value t101796 = get(o_46839, NM(6), SITE(67272)); less(t101796, add(get(get(T4_46832, NM(583), SITE(67273)), NM(304), SITE(67274)), Value(0.15)), 0); }))) {
continue;
}
if (((d_46840 > ((-half5_46841) - 1.0)) && ((d_46840 < (half5_46841 + 5.0)) || ((rel_46846 > 0.0) && (t_46847 < 2.6))))) {
(void)({ const Value t101797 = get(T4_46832, NM(811), SITE(67275)); ({ const Value t101798[] = {o_46839, get(o_46839, NM(2545), SITE(67276)), Value(0.7), Value(true)}; invoke(t101797, NM(1900), SITE(67277), t101798, uint32_t(4)); }); });
} else {
(void)({ const Value t101799 = self; ({ const Value t101800[] = {o_46839}; invoke(t101799, NM(562), SITE(67278), t101800, uint32_t(1)); }); });
}
}
}
if ((((d_46840 > 0.0) && path4_46845) && less(v_46830, Value(2.0), 1))) {
{
if ((t_46847 < 2.2)) {
(void)({ const bool t101801 = true; set(T4_46832, NM(925), Value(t101801), SITE(67279)); t101801; });
}
if ((((less(N8_46831, Value(1.0), 1) && less(get(o_46839, NM(632), SITE(67280)), Value(0.0), 1)) && less(Value(t_46847), ({ const Value t101802 = self; ({ const Value t101803[] = {o_46839}; invoke(t101802, NM(1520), SITE(67281), t101803, uint32_t(1)); }); }), 0)) && ({ Value t101804 = get(o_46839, NM(2586), SITE(67282)); equal(t101804, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t101806 = less(({ const Value t101805 = T4_46832; invoke(t101805, NM(1282), SITE(67283), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_46839, NM(2586), Value(t101806), SITE(67284)); t101806; });
if (truthy(get(o_46839, NM(2586), SITE(67285)))) {
{
(void)({ const double t101807 = 4.0; set(o_46839, NM(2512), Value(t101807), SITE(67286)); t101807; });
(void)({ const double t101808 = 0.0; set(o_46839, NM(2513), Value(t101808), SITE(67287)); t101808; });
}
}
}
}
if (((((t_46847 < 3.2) || ((g_46842 < 1.6) && (rel_46846 > (-0.4)))) && ({ Value t101809 = get(o_46839, NM(2545), SITE(67288)); equal(t101809, ({ 0.0; undefined; })); })) && !(less(get(o_46839, NM(2572), SITE(67289)), Value(0.0), 1) && (rel_46846 < 9.0)))) {
{
Value B8_46852 = ({ const Value t101810 = self; ({ const Value t101811[] = {Value(Jmin(t_46847, 4.0)), Value((t_46847 + far6_46848)), o_46839}; invoke(t101810, NM(1183), SITE(67290), t101811, uint32_t(3)); }); });
if (truthy(({ const Value t101812 = self; ({ const Value t101813[] = {o_46839, B8_46852}; invoke(t101812, NM(2585), SITE(67291), t101813, uint32_t(2)); }); }))) {
(void)({ const Value t101814 = self; ({ const Value t101815[] = {o_46839, v_46830, N8_46831, Value(t_46847), B8_46852, Value(rel_46846)}; invoke(t101814, NM(2570), SITE(67292), t101815, uint32_t(6)); }); });
}
}
}
if (((lat2_46844 < (num(NEAR3_46843) - 0.06)) && (g_46842 < 0.9))) {
{
(void)({ const Value t101817 = o_46839; Value t101816 = get(t101817, NM(2584), SITE(67293)); if (t101816.none()) { t101816 = get(o_46839, NM(321), SITE(67295)); set(t101817, NM(2584), t101816, SITE(67294)); } t101816; });
(void)({ const double t101819 = ({ Value t101818 = get(o_46839, NM(321), SITE(67296)); Jmax(num(t101818), num(add(v_46830, Value(1.2)))); }); set(o_46839, NM(321), Value(t101819), SITE(67297)); t101819; });
(void)({ const double t101823 = ({ Value t101822 = get(o_46839, NM(283), SITE(67298)); Jmax(num(t101822), ({ Value t101821 = add(add(s2_46829, Value(half5_46841)), Value(0.9)); Jmin(num(t101821), num(({ Value t101820 = get(o_46839, NM(283), SITE(67299)); add(t101820, Value((9.0 * num(dt_46828)))); }))); })); }); set(o_46839, NM(283), Value(t101823), SITE(67300)); t101823; });
(void)(shoved_46836 = true);
}
}
}
} else {
if ((((((d_46840 < 0.0) && less(Value(lat2_46844), NEAR3_46843, 0)) && ({ Value t101824 = get(o_46839, NM(321), SITE(67301)); less(t101824, add(v_46830, Value(0.5)), 1); })) && ((g_46842 / (num(get(o_46839, NM(321), SITE(67302))) - num(v_46830))) < 1.5)) && !({ Value t101825 = get(o_46839, NM(583), SITE(67303)); less(t101825, get(T4_46832, NM(90), SITE(67304)), 1); }))) {
{
(void)({ const Value t101826 = add(get(T4_46832, NM(90), SITE(67305)), Value(5.0)); set(o_46839, NM(583), t101826, SITE(67306)); t101826; });
({ const Value t101827 = get(self, NM(2147), SITE(67307)); const Value t101829 = get(t101827, NM(1603), SITE(67308)); const double t101830 = (num(t101829) + 1.0); set(t101827, NM(1603), Value(t101830), SITE(67309)); t101830; });
(void)({ const Value t101831 = self; ({ const Value t101832[] = {o_46839, Value(((rel_46846 < (-8.0)) ? G.LONG_643 : G.DOUBLE_644)), TX(6179)}; invoke(t101831, NM(1980), SITE(67310), t101832, uint32_t(3)); }); });
}
}
}
if (((((((g_46842 < 0.6) && (lat2_46844 > 0.02)) && (lat2_46844 < 1.3)) && less(Value(std::fabs((num(goal_46834) - num(get(o_46839, NM(6), SITE(67311)))))), NEAR3_46843, 0)) && ({ double t101833 = Jsign((num(goal_46834) - num(me_46833))); (t101833 == Jsign((num(get(o_46839, NM(6), SITE(67312))) - num(me_46833)))); })) && !({ Value t101834 = get(o_46839, NM(2580), SITE(67313)); less(t101834, get(T4_46832, NM(90), SITE(67314)), 1); }))) {
{
(void)({ const Value t101835 = add(get(T4_46832, NM(90), SITE(67315)), Value(2.0)); set(o_46839, NM(2580), t101835, SITE(67316)); t101835; });
({ const Value t101836 = get(self, NM(2147), SITE(67317)); const Value t101838 = get(t101836, NM(2573), SITE(67318)); const double t101839 = (num(t101838) + 1.0); set(t101836, NM(2573), Value(t101839), SITE(67319)); t101839; });
(void)({ const double t101840 = 1.0; set(self, NM(2078), Value(t101840), SITE(67320)); t101840; });
(void)({ const Value t101841 = TX(758); set(self, NM(1284), t101841, SITE(67321)); t101841; });
(void)({ const Value t101842 = self; ({ const Value t101843[] = {o_46839, Value(G.LONG_643), TX(6174), Value(0.05)}; invoke(t101842, NM(1980), SITE(67322), t101843, uint32_t(4)); }); });
double up6_46853 = (less(goal_46834, me_46833, 1) ? 1.0 : (-1.0)); Value h4_46854 = ({ const Value t101844[] = {T4_46832}; call(G.halfOf_678, undefined, t101844, uint32_t(1)); }); double z0_46855 = ({ double t101845 = G.OURS_32; (t101845 + (G.LANE_31 * num(goal_46834))); }); Value r_46856 = ({ const Value t101846 = get(self, NM(131), SITE(67323)); ({ const Value t101847[] = {o_46839, Value(0.35), made(SHAPE(1262), {Value((z0_46855 - num(h4_46854))), add(Value(z0_46855), h4_46854)}), Value(2.5)}; invoke(t101846, NM(469), SITE(67324), t101847, uint32_t(4)); }); });
if (truthy(({ const Value t101851 = r_46856; !truthy(t101851) ? t101851 : Value(((({ Value t101850 = get(r_46856, NM(298), SITE(67325)); (num(t101850) - num(({ const Value t101848 = get(self, NM(131), SITE(67326)); ({ const Value t101849[] = {o_46839}; invoke(t101848, NM(298), SITE(67327), t101849, uint32_t(1)); }); }))); }) * up6_46853) > 0.0)); }))) {
(void)({ const Value t101852 = self; ({ const Value t101853[] = {o_46839, r_46856, Value(0.35), TX(961)}; invoke(t101852, NM(2582), SITE(67328), t101853, uint32_t(4)); }); });
} else {
(void)({ const double t101854 = ((d_46840 > 0.0) ? 1.0 : (-1.0)); set(o_46839, NM(2587), Value(t101854), SITE(67329)); t101854; });
}
}
}
if (truthy(get(o_46839, NM(2587), SITE(67330)))) {
{
if (((g_46842 > 1.6) || ((lat2_46844 > 1.3) && (std::fabs((num(goal_46834) - num(get(o_46839, NM(6), SITE(67331))))) > 1.0)))) {
(void)({ const double t101855 = 0.0; set(o_46839, NM(2587), Value(t101855), SITE(67332)); t101855; });
} else {
if (less(get(o_46839, NM(2587), SITE(67333)), Value(0.0), 1)) {
(void)({ const Value t101856 = o_46839; const Value t101858 = get(t101856, NM(321), SITE(67334)); const Value t101859 = add(t101858, Value((8.0 * num(dt_46828)))); set(t101856, NM(321), t101859, SITE(67335)); t101859; });
} else {
(void)({ const double t101861 = Jmax(0.0, ({ Value t101860 = get(o_46839, NM(321), SITE(67336)); (num(t101860) - (8.0 * num(dt_46828))); })); set(o_46839, NM(321), Value(t101861), SITE(67337)); t101861; });
}
}
}
}
}
} else {
(void)({ const Value t101862 = self; ({ const Value t101863[] = {o_46839, dt_46828, s2_46829, v_46830, Value(d_46840), Value(half5_46841)}; invoke(t101862, NM(2588), SITE(67338), t101863, uint32_t(6)); }); });
}
}
}
if (shoved_46836) {
{
Value l_46857 = ({ const Value t101866 = ({ const Value t101864 = get(T4_46832, NM(330), SITE(67339)); ({ const Value t101865[] = {Value(function(w7149, "", 1, {s2_46829, me_46833}, 2))}; invoke(t101864, NM(4), SITE(67340), t101865, uint32_t(1)); }); }); ({ const Value t101867[] = {Value(function(w7150, "", 2, {}, 2))}; invoke(t101866, NM(21), SITE(67341), t101867, uint32_t(1)); }); });
{ double i_46861 = 1.0;
for (; ({ double t101869 = i_46861; less(Value(t101869), lengthOf(l_46857, SITE(67342)), 0); }); (i_46861 = (i_46861 + 1.0))) {
{
Value p_46862 = element(l_46857, (i_46861 - 1.0)); Value q2_46863 = element(l_46857, i_46861); Value need3_46864 = add(({ Value t101871 = get(p_46862, NM(283), SITE(67343)); add(t101871, Value((num(({ Value t101870 = get(p_46862, NM(11), SITE(67344)); add(t101870, get(q2_46863, NM(11), SITE(67345))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_46863, NM(283), SITE(67346)), need3_46864, 0)) {
{
(void)({ const double t101873 = Jmin(num(need3_46864), num(({ Value t101872 = get(q2_46863, NM(283), SITE(67347)); add(t101872, Value((9.0 * num(dt_46828)))); }))); set(q2_46863, NM(283), Value(t101873), SITE(67348)); t101873; });
(void)({ const Value t101875 = q2_46863; Value t101874 = get(t101875, NM(2584), SITE(67349)); if (t101874.none()) { t101874 = get(q2_46863, NM(321), SITE(67351)); set(t101875, NM(2584), t101874, SITE(67350)); } t101874; });
(void)({ const double t101877 = ({ Value t101876 = get(q2_46863, NM(321), SITE(67352)); Jmax(num(t101876), num(get(p_46862, NM(321), SITE(67353)))); }); set(q2_46863, NM(321), Value(t101877), SITE(67354)); t101877; });
(void)({ const double t101879 = Jmax(num(({ const Value t101878 = get(q2_46863, NM(2572), SITE(67355)); truthy(t101878) ? t101878 : Value(0.0); })), 1.0); set(q2_46863, NM(2572), Value(t101879), SITE(67356)); t101879; });
}
}
}
} }
}
}
return undefined;
}
// blend2 22934
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47270 = c[0]; Value b_47271 = c[1]; Value k_47272 = c[2]; 
Value l_47273 = ({ const Value t103309 = G.MIX_724; ({ const Value t103310[] = {a2_47270}; invoke(t103309, NM(325), SITE(69160), t103310, uint32_t(1)); }); });
if (!truthy(l_47273)) {
{
if (less(get(G.MIX_724, NM(326), SITE(69161)), Value(500.0), 1)) {
(void)({ const Value t103311 = G.MIX_724; invoke(t103311, NM(327), SITE(69162), nullptr, uint32_t(0)); });
}
(void)({ const Value t103312 = G.MIX_724; ({ const Value t103313[] = {a2_47270, (l_47273 = construct(global(NM(511), SITE(69163)), nullptr, uint32_t(0)))}; invoke(t103312, NM(328), SITE(69164), t103313, uint32_t(2)); }); });
}
}
Value e_47274 = add(b_47271, Value(double(i32((num(k_47272) * 1000.0)) | i32(0.0)))); Value r_47275 = ({ const Value t103314 = l_47273; ({ const Value t103315[] = {e_47274}; invoke(t103314, NM(325), SITE(69165), t103315, uint32_t(1)); }); });
if (truthy(r_47275)) {
return r_47275;
}
Value p_47276 = ({ const Value t103316[] = {a2_47270}; call(G.rgb_723, undefined, t103316, uint32_t(1)); }); Value q2_47277 = ({ const Value t103317[] = {b_47271}; call(G.rgb_723, undefined, t103317, uint32_t(1)); }); Value s2_47278 = glue({TX(1967), ({ const Value t103320 = ({ const Value t103318 = p_47276; ({ const Value t103319[] = {Value(function(w7200, "", 2, {q2_47277, k_47272}, 2))}; invoke(t103318, NM(41), SITE(69166), t103319, uint32_t(1)); }); }); invoke(t103320, NM(42), SITE(69167), nullptr, uint32_t(0)); }), TX(43)});
if (less(get(l_47273, NM(326), SITE(69168)), Value(90.0), 1)) {
(void)({ const Value t103321 = l_47273; invoke(t103321, NM(327), SITE(69169), nullptr, uint32_t(0)); });
}
(void)({ const Value t103322 = l_47273; ({ const Value t103323[] = {e_47274, s2_47278}; invoke(t103322, NM(328), SITE(69170), t103323, uint32_t(2)); }); });
return s2_47278;
}
// constructor 27337
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47998 = c[0]; 
(void)({ const Value t105046 = w_47998; set(self, NM(32), t105046, SITE(70347)); t105046; });
(void)({ const Value t105047 = Value(array()); set(self, NM(330), t105047, SITE(70348)); t105047; });
(void)({ const Value t105048 = null; set(self, NM(302), t105048, SITE(70349)); t105048; });
(void)({ const double t105049 = 0.0; set(self, NM(84), Value(t105049), SITE(70350)); t105049; });
(void)({ const double t105050 = 0.0; set(self, NM(304), Value(t105050), SITE(70351)); t105050; });
(void)({ const Value t105051 = null; set(self, NM(763), t105051, SITE(70352)); t105051; });
(void)({ const Value t105052 = null; set(self, NM(527), t105052, SITE(70353)); t105052; });
(void)({ const double t105053 = 0.0; set(self, NM(1971), Value(t105053), SITE(70354)); t105053; });
return self;
}
// pieces 27674
Value w7425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_48180 = c[0]; Value i_48181 = c[1]; 
return ({ const Value t105745 = get(self, NM(330), SITE(71129)); ({ const Value t105746[] = {Value(function(w7426, "", 1, {i_48181, K_48180}, 2))}; invoke(t105745, NM(41), SITE(71130), t105746, uint32_t(1)); }); });
}
// function 27687
Value w7429(const Call& c) { (void)c;   const Value K_48180 = c.fn->held_()[0]; const Value g_48182 = c.fn->held_()[1]; const Value z_48183 = c.fn->held_()[2];   
return ({ const Value t105769 = K_48180; ({ const Value t105770[] = {g_48182, z_48183}; invoke(t105769, NM(1449), SITE(71154), t105770, uint32_t(2)); }); });
}
// lid 27944
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value B8_48202 = c[0]; Value look7_48203 = c[1]; Value P14_48204 = c[2]; Value a2_48205 = c[3]; Value b_48206 = c[4]; Value y_48207 = c[5]; Value h4_48208 = c[6]; 
Value col_48209 = ({ const Value t105795[] = {get(look7_48203, NM(375), SITE(71175))}; call(P14_48204, undefined, t105795, uint32_t(1)); });
if (equal(get(look7_48203, NM(9), SITE(71176)), TX(296))) {
{
(void)({ const Value t105796 = B8_48202; ({ const Value t105797[] = {Value((num(a2_48205) - 0.4)), y_48207, Value(((num(b_48206) - num(a2_48205)) + 0.8)), Value(0.34), col_48209}; invoke(t105796, NM(391), SITE(71177), t105797, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_48203, NM(9), SITE(71178)), TX(679))) {
{
(void)({ const Value t105798 = B8_48202; ({ const Value t105799[] = {listed({listed({Value((num(a2_48205) - 0.6)), Value((num(y_48207) - 0.18))}), listed({add(a2_48205, Value(0.5)), add(y_48207, Value((num(h4_48208) * 0.9)))}), listed({Value((num(add(a2_48205, b_48206)) / 2.0)), add(y_48207, Value((num(h4_48208) * 1.15)))}), listed({Value((num(b_48206) - 0.5)), add(y_48207, Value((num(h4_48208) * 0.9)))}), listed({add(b_48206, Value(0.6)), Value((num(y_48207) - 0.18))})}), col_48209}; invoke(t105798, NM(402), SITE(71179), t105799, uint32_t(2)); }); });
Value l2_48211 = Value(array());
{ double q2_48212 = 0.0;
for (; (q2_48212 < 11.0); (q2_48212 = (q2_48212 + 1.0))) {
{
double u_48213 = (q2_48212 / 10.0);
(void)({ const Value t105801 = l2_48211; ({ const Value t105802[] = {listed({listed({Value(({ double t105803 = (num(a2_48205) - 0.4); (t105803 + (((num(b_48206) - num(a2_48205)) + 0.8) * u_48213)); })), Value((num(y_48207) - 0.12))}), listed({({ const Value t105804[] = {add(a2_48205, Value(0.7)), Value((num(b_48206) - 0.7)), Value(u_48213)}; call(G.mix_25, undefined, t105804, uint32_t(3)); }), add(y_48207, Value((num(h4_48208) * 0.85)))})})}; invoke(t105801, NM(5), SITE(71180), t105802, uint32_t(1)); }); });
}
} }
(void)({ const Value t105805 = B8_48202; ({ const Value t105806[] = {l2_48211, Value(0.7), Value(0.35)}; invoke(t105805, NM(372), SITE(71181), t105806, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_48203, NM(9), SITE(71182)), TX(642))) {
{
(void)({ const Value t105807 = B8_48202; ({ const Value t105808[] = {listed({listed({Value((num(a2_48205) - 0.8)), add(y_48207, Value(0.16))}), listed({Value((num(a2_48205) - 0.3)), y_48207}), listed({add(b_48206, Value(0.3)), y_48207}), listed({add(b_48206, Value(0.8)), add(y_48207, Value(0.16))}), listed({Value((num(b_48206) - 0.5)), add(y_48207, h4_48208)}), listed({add(a2_48205, Value(0.5)), add(y_48207, h4_48208)})}), col_48209}; invoke(t105807, NM(402), SITE(71183), t105808, uint32_t(2)); }); });
(void)({ const Value t105809 = B8_48202; ({ const Value t105810[] = {add(a2_48205, Value(0.4)), Value((num(add(y_48207, h4_48208)) - 0.06)), Value(((num(b_48206) - num(a2_48205)) - 0.8)), Value(0.14), ({ const Value t105811[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_48204, undefined, t105811, uint32_t(1)); })}; invoke(t105809, NM(391), SITE(71184), t105810, uint32_t(5)); }); });
}
} else {
(void)({ const Value t105812 = B8_48202; ({ const Value t105813[] = {listed({listed({Value((num(a2_48205) - 0.5)), y_48207}), listed({add(a2_48205, Value(0.2)), add(y_48207, h4_48208)}), listed({Value((num(b_48206) - 0.2)), add(y_48207, h4_48208)}), listed({add(b_48206, Value(0.5)), y_48207})}), col_48209}; invoke(t105812, NM(402), SITE(71185), t105813, uint32_t(2)); }); });
}
Value l_48210 = Value(array());
{ double q2_48214 = 1.0;
for (; (q2_48214 < 4.0); (q2_48214 = (q2_48214 + 1.0))) {
(void)({ const Value t105815 = l_48210; ({ const Value t105816[] = {listed({listed({Value((num(a2_48205) - 0.3)), add(y_48207, Value(((num(h4_48208) * q2_48214) / 4.0)))}), listed({add(b_48206, Value(0.3)), add(y_48207, Value(((num(h4_48208) * q2_48214) / 4.0)))})})}; invoke(t105815, NM(5), SITE(71186), t105816, uint32_t(1)); }); });
} }
(void)({ const Value t105817 = B8_48202; ({ const Value t105818[] = {l_48210, Value(0.7), Value(0.3)}; invoke(t105817, NM(372), SITE(71187), t105818, uint32_t(3)); }); });
if ((less(get(look7_48203, NM(370), SITE(71188)), Value(0.25), 1) && equal(get(look7_48203, NM(9), SITE(71189)), TX(292)))) {
{
double s2_48215 = (0.3 * num(get(look7_48203, NM(370), SITE(71190))));
(void)({ const Value t105819 = B8_48202; ({ const Value t105820[] = {listed({listed({Value((num(a2_48205) - 0.42)), add(y_48207, Value(0.16))}), listed({add(a2_48205, Value(0.16)), add(y_48207, h4_48208)}), listed({add(a2_48205, Value(0.3)), add(add(y_48207, h4_48208), Value(s2_48215))}), listed({Value((num(b_48206) - 0.3)), add(add(y_48207, h4_48208), Value(s2_48215))}), listed({Value((num(b_48206) - 0.16)), add(y_48207, h4_48208)}), listed({add(b_48206, Value(0.42)), add(y_48207, Value(0.16))}), listed({add(b_48206, Value(0.1)), add(y_48207, Value(0.3))}), listed({({ const Value t105821[] = {a2_48205, b_48206, Value(0.7)}; call(G.mix_25, undefined, t105821, uint32_t(3)); }), add(y_48207, Value(0.2))}), listed({({ const Value t105822[] = {a2_48205, b_48206, Value(0.45)}; call(G.mix_25, undefined, t105822, uint32_t(3)); }), add(y_48207, Value(0.36))}), listed({({ const Value t105823[] = {a2_48205, b_48206, Value(0.2)}; call(G.mix_25, undefined, t105823, uint32_t(3)); }), add(y_48207, Value(0.22))})}), get(look7_48203, NM(865), SITE(71191))}; invoke(t105819, NM(402), SITE(71192), t105820, uint32_t(2)); }); });
}
}
return undefined;
}
// busker 28149
Value w7453(const Call& c) { (void)c;     Value o_48268 = c[0]; 
return Value(function(w7454, "", 1, {o_48268}, 0));
}
// function 32898
Value w7565(const Call& c) { (void)c;   const Value S37_48561 = c.fn->held_()[0]; const bool walks_48564 = truthy(c.fn->held_()[1]); const Value to_48571 = c.fn->held_()[2];  Value b_48581 = c[0]; Value i_48582 = c[1]; 
return ({ const Value t108027 = Value(function(w7566, "", 0, {S37_48561, i_48582, b_48581, Value(walks_48564), to_48571}, 0)); call(t108027, undefined, nullptr, uint32_t(0)); });
}
// r 34150
Value w7624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(848), SITE(73537)), NM(1282), SITE(73538));
}
// function 34298
Value w7648(const Call& c) { (void)c;     Value q2_48871 = c[0]; 
return Value(!truthy(get(q2_48871, NM(834), SITE(73722))));
}
// function 34711
Value w7723(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49076 = c[0]; 
return Value(((!truthy(get(t_49076, NM(1752), SITE(74417))) && ({ Value t109945 = get(t_49076, NM(0), SITE(74418)); less(t109945, Value((num(element(get(self, NM(433), SITE(74419)), 0.0)) - 1.0)), 1); })) && ({ Value t109946 = get(t_49076, NM(0), SITE(74420)); less(t109946, add(element(get(self, NM(433), SITE(74421)), 1.0), Value(1.0)), 0); })));
}
// way 34794
Value w7739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_49140 = box(c[0]); Box* z0_49141 = box(c[1]); Value x12_49142 = c[2]; Value z1_49143 = c[3]; Value a2_49144 = c[4]; Value into2_49145 = c[5]; 
Value R3_49146 = get(self, NM(534), SITE(74532));
if (truthy(({ const Value t110048 = R3_49146; !truthy(t110048) ? t110048 : ({ const Value t110047 = ({ Value t110045; t110045 = ({ const Value t110046 = a2_49144; if (t110046.none()) goto L110044; get(t110046, NM(546), SITE(74533)); }); L110044: t110045; }); truthy(t110047) ? t110047 : into2_49145; }); }))) {
{
Value D9_49154 = get(get(self, NM(906), SITE(74534)), NM(835), SITE(74535));
if (truthy(({ const Value t110049 = get(a2_49144, NM(546), SITE(74536)); !truthy(t110049) ? t110049 : into2_49145; }))) {
return ({ const Value t110050 = R3_49146; ({ const Value t110051[] = {x02_49140->v, z0_49141->v, x12_49142, z1_49143}; invoke(t110050, NM(371), SITE(74537), t110051, uint32_t(4)); }); });
}
if (truthy(get(a2_49144, NM(546), SITE(74538)))) {
return ({ Arr* t110052 = array(3); spread(t110052, ({ const Value t110053 = R3_49146; ({ const Value t110054[] = {x02_49140->v, z0_49141->v, D9_49154, get(G.IN_888, NM(473), SITE(74539))}; invoke(t110053, NM(371), SITE(74540), t110054, uint32_t(4)); }); })); t110052->push(listed({D9_49154, Value(24.35)})); spread(t110052, ({ const Value t110055 = self; ({ const Value t110056[] = {D9_49154, Value(24.35), x12_49142, z1_49143}; invoke(t110055, NM(1212), SITE(74541), t110056, uint32_t(4)); }); })); Value{t110052}; });
}
return ({ Arr* t110057 = array(3); spread(t110057, ({ const Value t110058 = self; ({ const Value t110059[] = {x02_49140->v, z0_49141->v, D9_49154, Value(24.35)}; invoke(t110058, NM(1212), SITE(74542), t110059, uint32_t(4)); }); })); t110057->push(listed({D9_49154, get(G.IN_888, NM(473), SITE(74543)), Value(true)})); spread(t110057, ({ const Value t110060 = R3_49146; ({ const Value t110061[] = {D9_49154, get(G.IN_888, NM(473), SITE(74544)), x12_49142, z1_49143}; invoke(t110060, NM(371), SITE(74545), t110061, uint32_t(4)); }); })); Value{t110057}; });
}
}
Value B8_49147 = Value(array());
if (truthy(get(self, NM(824), SITE(74546)))) {
(void)({ const Value t110062 = B8_49147; ({ const Value t110063[] = {listed({get(get(self, NM(824), SITE(74547)), NM(298), SITE(74548)), Value((({ Value t110064 = get(get(self, NM(824), SITE(74549)), NM(0), SITE(74550)); (num(t110064) - (num(get(get(self, NM(824), SITE(74551)), NM(11), SITE(74552))) / 2.0)); }) - 0.5)), add(({ Value t110065 = get(get(self, NM(824), SITE(74553)), NM(0), SITE(74554)); add(t110065, Value((num(get(get(self, NM(824), SITE(74555)), NM(11), SITE(74556))) / 2.0))); }), Value(0.5))})}; invoke(t110062, NM(5), SITE(74557), t110063, uint32_t(1)); }); });
}
for (Walk t110066(get(get(self, NM(1378), SITE(74558)), NM(330), SITE(74559))); t110066.next();) { Value g_49155 = t110066.now();
if (((less(get(g_49155, NM(89), SITE(74560)), Value(0.0), 3) && !truthy(get(g_49155, NM(905), SITE(74561)))) || less(get(g_49155, NM(321), SITE(74562)), Value(0.1), 0))) {
(void)({ const Value t110067 = B8_49147; ({ const Value t110068[] = {listed({Value((30.0 - num(get(g_49155, NM(829), SITE(74563))))), Value((({ double t110070 = ({ Value t110069 = get(g_49155, NM(283), SITE(74564)); (num(t110069) - num(get(get(self, NM(906), SITE(74565)), NM(283), SITE(74566)))); }); (t110070 - (num(get(g_49155, NM(11), SITE(74567))) / 2.0)); }) - 0.45)), Value((({ double t110072 = ({ Value t110071 = get(g_49155, NM(283), SITE(74568)); (num(t110071) - num(get(get(self, NM(906), SITE(74569)), NM(283), SITE(74570)))); }); (t110072 + (num(get(g_49155, NM(11), SITE(74571))) / 2.0)); }) + 0.45)), ({ const Value t110073[] = {Value(1.28), Value(((num(({ const Value t110074[] = {g_49155}; call(G.width_850, undefined, t110074, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_997, undefined, t110073, uint32_t(2)); })})}; invoke(t110067, NM(5), SITE(74572), t110068, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(906), SITE(74573)), NM(454), SITE(74574)))) {
(void)({ const Value t110075 = B8_49147; ({ const Value t110076[] = {get(get(self, NM(906), SITE(74575)), NM(454), SITE(74576))}; invoke(t110075, NM(5), SITE(74577), t110076, uint32_t(1)); }); });
}
{ double i_49156 = 0.0;
for (; ({ double t110078 = i_49156; less(Value(t110078), lengthOf(B8_49147, SITE(74578)), 0); }); (i_49156 = (i_49156 + 1.0))) {
{ double j_49157 = 0.0;
for (; ({ double t110080 = j_49157; less(Value(t110080), lengthOf(B8_49147, SITE(74579)), 0); }); (j_49157 = (j_49157 + 1.0))) {
{
Value p_49158 = element(B8_49147, i_49156); Value q2_49159 = element(B8_49147, j_49157);
if (((((({ double t110081 = i_49156; !(t110081 == j_49157); }) && less(({ const Value t110082[] = {Value(({ Value t110083 = element(p_49158, 0.0); (num(t110083) - num(element(q2_49159, 0.0))); }))}; call(G.abs7_998, undefined, t110082, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t110084 = element(p_49158, 1.0); less(t110084, add(element(q2_49159, 2.0), Value(0.1)), 0); })) && ({ Value t110085 = element(q2_49159, 1.0); less(t110085, add(element(p_49158, 2.0), Value(0.1)), 0); })) && (({ Value t110086 = element(p_49158, 1.0); !equal(t110086, element(q2_49159, 1.0)); }) || ({ Value t110087 = element(p_49158, 2.0); !equal(t110087, element(q2_49159, 2.0)); })))) {
{
(void)({ double t110094 = i_49156; ({ const Value t110093 = listed({element(p_49158, 0.0), ({ const Value t110088[] = {element(p_49158, 1.0), element(q2_49159, 1.0)}; call(G.min8_996, undefined, t110088, uint32_t(2)); }), ({ const Value t110089[] = {element(p_49158, 2.0), element(q2_49159, 2.0)}; call(G.max8_997, undefined, t110089, uint32_t(2)); }), ({ const Value t110090[] = {({ const Value t110091 = element(p_49158, 3.0); truthy(t110091) ? t110091 : Value(1.28); }), ({ const Value t110092 = element(q2_49159, 3.0); truthy(t110092) ? t110092 : Value(1.28); })}; call(G.max8_997, undefined, t110090, uint32_t(2)); })}); put(B8_49147, Value(t110094), t110093); t110093; }); });
(void)({ double t110096 = j_49157; ({ const Value t110095 = listed({element(q2_49159, 0.0), element(element(B8_49147, i_49156), 1.0), element(element(B8_49147, i_49156), 2.0), element(element(B8_49147, i_49156), 3.0)}); put(B8_49147, Value(t110096), t110095); t110095; }); });
(void)(i_49156 = (-1.0));
break;
}
}
}
} }
} }
Value out7_49148 = Value(array()); Value beside4_49149 = ({ const Value t110097 = B8_49147; ({ const Value t110098[] = {Value(function(w7740, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49141), 0), Value(reinterpret_cast<uint64_t>(x02_49140), 0)}, 2))}; invoke(t110097, NM(469), SITE(74580), t110098, uint32_t(1)); }); }); Value nose_49150 = (truthy(beside4_49149) ? null : ({ const Value t110099 = B8_49147; ({ const Value t110100[] = {Value(function(w7741, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49141), 0), Value(reinterpret_cast<uint64_t>(x02_49140), 0), x12_49142}, 2))}; invoke(t110099, NM(469), SITE(74581), t110100, uint32_t(1)); }); }));
if (truthy(beside4_49149)) {
{
(void)(z0_49141->v = ({ Value t110105 = element(beside4_49149, 0.0); add(t110105, Value(({ double t110104 = ({ const double t110102 = Jsign(({ Value t110101 = z0_49141->v; (num(t110101) - num(element(beside4_49149, 0.0))); })); truthy(t110102) ? t110102 : 1.0; }); (t110104 * num(add(({ const Value t110103 = element(beside4_49149, 3.0); truthy(t110103) ? t110103 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t110106 = out7_49148; ({ const Value t110107[] = {listed({x02_49140->v, z0_49141->v})}; invoke(t110106, NM(5), SITE(74582), t110107, uint32_t(1)); }); });
}
}
if (truthy(nose_49150)) {
{
const Value t110108 = listOf(nose_49150); Value zb_49166 = element(t110108, 0.0); Value a3_49167 = element(t110108, 1.0); Value b_49168 = element(t110108, 2.0); Value t110109 = element(t110108, 3.0); if (t110109.undef()) t110109 = Value(1.28); Value h4_49169 = t110109; Value e_49170 = (less(x02_49140->v, a3_49167, 2) ? ({ const Value t110110[] = {x02_49140->v, a3_49167}; call(G.min8_996, undefined, t110110, uint32_t(2)); }) : ({ const Value t110111[] = {x02_49140->v, b_49168}; call(G.max8_997, undefined, t110111, uint32_t(2)); })); double sg_49171 = ({ const double t110112 = Jsign((num(z1_49143) - num(zb_49166))); truthy(t110112) ? t110112 : 1.0; });
(void)({ const Value t110113 = out7_49148; ({ const Value t110114[] = {listed({e_49170, add(zb_49166, Value((sg_49171 * num(h4_49169))))})}; invoke(t110113, NM(5), SITE(74583), t110114, uint32_t(1)); }); });
(void)(x02_49140->v = e_49170);
(void)(z0_49141->v = add(zb_49166, Value((sg_49171 * num(h4_49169)))));
}
}
Value cross3_49151 = ({ const Value t110117 = ({ const Value t110115 = B8_49147; ({ const Value t110116[] = {Value(function(w7742, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49141), 0), z1_49143}, 2))}; invoke(t110115, NM(4), SITE(74584), t110116, uint32_t(1)); }); }); ({ const Value t110118[] = {Value(function(w7743, "", 2, {Value(reinterpret_cast<uint64_t>(z0_49141), 0)}, 2))}; invoke(t110117, NM(21), SITE(74585), t110118, uint32_t(1)); }); });
Box* x_49152 = box(x02_49140->v); Box* z_49153 = box(z0_49141->v);
for (Walk t110119(cross3_49151); t110119.next();) { const Value t110120 = listOf(t110119.now()); Value zb_49175 = element(t110120, 0.0); Value a3_49176 = element(t110120, 1.0); Value b_49177 = element(t110120, 2.0); Value t110121 = element(t110120, 3.0); if (t110121.undef()) t110121 = Value(1.28); Value h4_49178 = t110121;
{
Value U2_49180 = f7744(Value((num(zb_49175) - 0.65)), x_49152, x12_49142, z_49153, z1_49143); Value V3_49181 = f7744(add(zb_49175, Value(0.65)), x_49152, x12_49142, z_49153, z1_49143);
if ((less(({ const Value t110122[] = {U2_49180, V3_49181}; call(G.max8_997, undefined, t110122, uint32_t(2)); }), a3_49176, 1) && less(({ const Value t110123[] = {U2_49180, V3_49181}; call(G.min8_996, undefined, t110123, uint32_t(2)); }), b_49177, 0))) {
{
Value e_49183 = (({ Value t110130 = ({ Value t110126 = ({ const Value t110124[] = {Value((num(x_49152->v) - num(a3_49176)))}; call(G.abs7_998, undefined, t110124, uint32_t(1)); }); add(t110126, ({ const Value t110125[] = {Value((num(x12_49142) - num(a3_49176)))}; call(G.abs7_998, undefined, t110125, uint32_t(1)); })); }); less(t110130, ({ Value t110129 = ({ const Value t110127[] = {Value((num(x_49152->v) - num(b_49177)))}; call(G.abs7_998, undefined, t110127, uint32_t(1)); }); add(t110129, ({ const Value t110128[] = {Value((num(x12_49142) - num(b_49177)))}; call(G.abs7_998, undefined, t110128, uint32_t(1)); })); }), 0); }) ? a3_49176 : b_49177); double sg_49184 = Jsign((num(z1_49143) - num(z0_49141->v)));
(void)({ const Value t110131 = out7_49148; ({ const Value t110132[] = {listed({e_49183, Value((num(zb_49175) - (sg_49184 * num(h4_49178))))}), listed({e_49183, add(zb_49175, Value((sg_49184 * num(h4_49178))))})}; invoke(t110131, NM(5), SITE(74586), t110132, uint32_t(2)); }); });
(void)(x_49152->v = e_49183);
(void)(z_49153->v = add(zb_49175, Value((sg_49184 * num(h4_49178)))));
}
}
}
}
(void)({ const Value t110133 = out7_49148; ({ const Value t110134[] = {listed({x12_49142, z1_49143})}; invoke(t110133, NM(5), SITE(74587), t110134, uint32_t(1)); }); });
return ((equal(get(get(self, NM(906), SITE(74588)), NM(9), SITE(74589)), TX(18)) && !truthy(get(self, NM(518), SITE(74590)))) ? ({ Value t110135 = x02_49140->v; f1402(t110135, z0_49141->v, out7_49148); }) : out7_49148);
}
// one 34850
Value w7751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49190 = c[0]; 
Value P14_49191 = get(self, NM(906), SITE(74606));
return Value(function(w7752, "", 1, {P14_49191, a2_49190}, 2));
}
// clothes 34883
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value K_49218 = c[0]; Value a2_49219 = c[1]; 
return (!truthy(({ const Value t110263[] = {K_49218, a2_49219}; call(G.outside_1017, undefined, t110263, uint32_t(2)); })) ? null : (truthy(get(a2_49219, NM(923), SITE(74695))) ? ({ const Value t110261 = ({ const Value t110258[] = {({ Value t110259 = G.BEASTS_795; element(t110259, get(a2_49219, NM(923), SITE(74693))); })}; call(G.DRESS_874, undefined, t110258, uint32_t(1)); }); !truthy(t110261) ? t110261 : ({ const Value t110260[] = {get(a2_49219, NM(1), SITE(74694))}; call(G.coat_875, undefined, t110260, uint32_t(1)); }); }) : ({ const Value t110262[] = {K_49218, a2_49219}; call(G.outfit_877, undefined, t110262, uint32_t(2)); })));
}
// function 36592
Value w7879(const Call& c) { (void)c;     Value a2_49976 = c[0]; Value q2_49977 = c[1]; 
return add(a2_49976, element(q2_49977, 1.0));
}
// function 37714
Value w7913(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50134 = c.fn->held_()[0];  Value x_50135 = c[0]; 
double i_50136 = 0.0;
while ((({ double t112099 = i_50136; (t112099 < (num(lengthOf(P14_50134, SITE(75985))) - 2.0)); }) && less(x_50135, element(element(P14_50134, (i_50136 + 1.0)), 0.0), 1))) {
(i_50136 = (i_50136 + 1.0));
}
const Value t112100 = listOf(element(P14_50134, i_50136)); Value a2_50137 = element(t112100, 0.0); Value p_50138 = element(t112100, 1.0); const Value t112101 = listOf(element(P14_50134, (i_50136 + 1.0))); Value b_50139 = element(t112101, 0.0); Value q2_50140 = element(t112101, 1.0); Value t_50141 = ({ const Value t112102[] = {Value(({ double t112103 = (num(x_50135) - num(a2_50137)); (t112103 / (num(b_50139) - num(a2_50137))); }))}; call(G.clamp7_1068, undefined, t112102, uint32_t(1)); });
return add(p_50138, Value(({ double t112104 = (((num(q2_50140) - num(p_50138)) * num(t_50141)) * num(t_50141)); (t112104 * (3.0 - (2.0 * num(t_50141)))); })));
}
// ease1 43237
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value x_50504 = c[0]; Value a2_50505 = c[1]; Value b_50506 = c[2]; 
Value t_50507 = ({ const Value t112857[] = {Value(({ double t112858 = (num(x_50504) - num(a2_50505)); (t112858 / (num(b_50506) - num(a2_50505))); }))}; call(G.clamp_24, undefined, t112857, uint32_t(1)); });
return Value(({ double t112859 = (num(t_50507) * num(t_50507)); (t112859 * (3.0 - (2.0 * num(t_50507)))); }));
}
// function 43441
Value w8026(const Call& c) { (void)c;     Value q2_50639 = c[0]; 
return ({ const Value t113114 = get(q2_50639, NM(1495), SITE(76613)); truthy(t113114) ? t113114 : Value(0.0); });
}
// function 43562
Value w8062(const Call& c) { (void)c;   const Value o_50750 = c.fn->held_()[0];   
return Value((num(o_50750) - 0.3));
}
// function 43835
Value w8112(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51058 = c[0]; Value u_51059 = c[1]; 
return (less(u_51059, Value(0.6), 0) ? Value(0.0) : ({ const Value t113916 = ({ const Value t113914 = self; ({ const Value t113915[] = {X_51058, Value((-1.0)), Value(0.0)}; invoke(t113914, NM(632), SITE(76941), t113915, uint32_t(3)); }); }); !t113916.none() ? t113916 : Value(0.0); }));
}
// function 43858
Value w8116(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_51070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_51071 = ({ const Value t113945 = ({ const Value t113943 = ({ const Value t113941 = ({ const Value t113939 = self; ({ const Value t113940[] = {j_51070->v}; invoke(t113939, NM(989), SITE(76952), t113940, uint32_t(1)); }); }); ({ const Value t113942[] = {Value(function(w8117, "", 1, {}, 2))}; invoke(t113941, NM(4), SITE(76953), t113942, uint32_t(1)); }); }); ({ const Value t113944[] = {Value(function(w8118, "", 1, {}, 2))}; invoke(t113943, NM(41), SITE(76954), t113944, uint32_t(1)); }); }); ({ const Value t113946[] = {Value(function(w8119, "", 2, {}, 2))}; invoke(t113945, NM(21), SITE(76955), t113946, uint32_t(1)); }); }); Value keep4_51072 = Value(array());
for (Walk t113947(l_51071); t113947.next();) { Value s3_51077 = t113947.now();
if ((!truthy(lengthOf(keep4_51072, SITE(76956))) || ((num(s3_51077) - num(({ const Value t113948 = keep4_51072; ({ const Value t113949[] = {Value((-1.0))}; invoke(t113948, NM(6), SITE(76957), t113949, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t113950 = keep4_51072; ({ const Value t113951[] = {s3_51077}; invoke(t113950, NM(5), SITE(76958), t113951, uint32_t(1)); }); });
}
}
return keep4_51072;
}
// function 45076
Value w8190(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51720 = c.fn->held_()[0]; const Value s1_51721 = c.fn->held_()[1]; const double sa_51718 = num(c.fn->held_()[2]); const double ca_51717 = num(c.fn->held_()[3]); const Value k_51719 = c.fn->held_()[4]; const Value s2_51713 = c.fn->held_()[5]; const Value ph_51714 = c.fn->held_()[6]; const double feather2_51722 = num(c.fn->held_()[7]);  Value U2_51723 = c[0]; Value Z5_51724 = c[1]; Value lod_51725 = c[2]; 
Value m3_51726 = ({ const Value t114746[] = {add(Value((num(U2_51723) * 0.1)), s0_51720), add(Value((num(Z5_51724) * 0.1)), s1_51721)}; call(G.fb_1219, undefined, t114746, uint32_t(2)); }); Value m22_51727 = ({ const Value t114747[] = {add(Value((num(U2_51723) * 0.5)), s1_51721), add(Value((num(Z5_51724) * 0.3)), s0_51720)}; call(G.fb_1219, undefined, t114747, uint32_t(2)); }); double y_51728 = ({ double t114748 = (num(U2_51723) * sa_51718); (t114748 + (num(Z5_51724) * ca_51717)); }); double x_51729 = (({ double t114750 = ({ double t114749 = (num(U2_51723) * ca_51717); (t114749 - (num(Z5_51724) * sa_51718)); }); (t114750 + (0.07 * num(m3_51726))); }) * num(k_51719));
double q2_51730 = 0.0;
{ double j_51731 = (-1.0);
for (; (j_51731 < 2.0); (j_51731 = (j_51731 + 1.0))) {
{
double i_51732 = (std::floor(x_51729) + j_51731); Value on13_51733 = ({ const Value t114752[] = {s2_51713, Value(31.0), Value(i_51732)}; call(G.hash_28, undefined, t114752, uint32_t(3)); });
if (less(on13_51733, Value(0.1), 0)) {
continue;
}
double e_51734 = (((x_51729 - i_51732) - 0.5) - (0.3 * (num(({ const Value t114753[] = {s2_51713, Value(33.0), Value(i_51732)}; call(G.hash_28, undefined, t114753, uint32_t(3)); })) - 0.5))); double wd_51735 = (0.13 + (0.15 * num(({ const Value t114754[] = {s2_51713, Value(32.0), Value(i_51732)}; call(G.hash_28, undefined, t114754, uint32_t(3)); })))); Value sh2_51736 = ({ Value t114757 = ({ const Value t114755[] = {Value((((y_51728 * 0.15) + (num(on13_51733) * 7.7)) + (0.12 * e_51734))), Value(({ double t114756 = (num(on13_51733) * 3.3); (t114756 + (num(ph_51714) * 0.003)); }))}; call(G.fb_1219, undefined, t114755, uint32_t(2)); }); add(t114757, Value((0.35 * num(m22_51727)))); }); Value bar3_51737 = ({ const Value t114758[] = {Value((((y_51728 + ((feather2_51722 * e_51734) * 0.7)) * 0.95) + (num(on13_51733) * 5.0))), add(Value((x_51729 * 0.1)), s1_51721)}; call(G.fb_1219, undefined, t114758, uint32_t(2)); }); Value th_51738 = ({ const Value t114759[] = {add(Value(((y_51728 + ((feather2_51722 * e_51734) * 1.2)) * 2.3)), on13_51733), add(Value((e_51734 * 0.3)), s0_51720)}; call(G.fb_1219, undefined, t114759, uint32_t(2)); }); double v_51739 = ((e_51734 + (0.1 * num(m22_51727))) / wd_51735);
(void)(q2_51730 = ({ double t114765 = q2_51730; (t114765 + ({ double t114764 = (std::exp((((-v_51739) * v_51739) * 1.1)) * num(({ const Value t114760[] = {sh2_51736, Value((-0.55)), Value(0.12)}; call(G.ease_27, undefined, t114760, uint32_t(3)); }))); (t114764 * num(({ const Value t114761[] = {Value(({ double t114763 = (0.62 + (num(({ const Value t114762[] = {Value(0.15), Value(0.85), lod_51725}; call(G.mix_25, undefined, t114762, uint32_t(3)); })) * num(bar3_51737))); (t114763 + ((0.6 * num(th_51738)) * num(lod_51725))); }))}; call(G.clamp_24, undefined, t114761, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.5) * q2_51730)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// twisters 46606
Value w8249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52036 = c[0]; Value o_52037 = c[1]; 
Value q2_52038 = get(self, NM(2689), SITE(78116));
bool on13_52039 = less(get(o_52037, NM(1315), SITE(78117)), Value(0.4), 1); Value r_52040 = get(self, NM(1282), SITE(78118));
if (!truthy(q2_52038)) {
{
if (truthy(({ const Value t115845 = ({ const bool t115840 = !on13_52039; t115840 ? Value(t115840) : get(o_52037, NM(569), SITE(78119)); }); truthy(t115845) ? t115845 : Value((({ const Value t115841 = self; const Value t115843 = get(t115841, NM(2690), SITE(78120)); const double t115844 = (num(t115843) - num(dt_52036)); set(t115841, NM(2690), Value(t115844), SITE(78121)); t115844; }) > 0.0)); }))) {
return undefined;
}
bool near11_52044 = less(call(r_52040, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_52045 = (near11_52044 ? ({ double t115846 = (210.0 + (160.0 * num(call(r_52040, undefined, nullptr, uint32_t(0))))); (t115846 + (3.0 * num(get(self, NM(321), SITE(78122))))); }) : ({ double t115847 = (480.0 + (700.0 * num(call(r_52040, undefined, nullptr, uint32_t(0))))); (t115847 + (5.0 * num(get(self, NM(321), SITE(78123))))); }));
(void)(q2_52038 = ({ const Value t115850 = made(SHAPE(1416), {Value(0.0), Value(z_52045), ({ Value t115849 = ({ Value t115848 = get(self, NM(283), SITE(78124)); add(t115848, Value(((0.14 + (0.16 * num(call(r_52040, undefined, nullptr, uint32_t(0))))) * z_52045))); }); add(t115849, Value((num(get(self, NM(321), SITE(78125))) * 1.5))); }), Value((near11_52044 ? (9.0 + (9.0 * num(call(r_52040, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_52040, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_52040, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_52040, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_52040, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_52040, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2689), t115850, SITE(78126)); t115850; }));
}
}
(void)({ const Value t115851 = q2_52038; const Value t115853 = get(t115851, NM(89), SITE(78127)); const Value t115854 = add(t115853, dt_52036); set(t115851, NM(89), t115854, SITE(78128)); t115854; });
double back4_52041 = ({ Value t115855 = get(self, NM(283), SITE(78129)); (num(t115855) - num(get(q2_52038, NM(300), SITE(78130)))); });
if ((((!on13_52039 || (back4_52041 > (num(get(q2_52038, NM(298), SITE(78131))) * 0.75))) || (back4_52041 < ((-num(get(q2_52038, NM(298), SITE(78132)))) * 1.6))) && (({ Value t115856 = get(q2_52038, NM(848), SITE(78133)); (num(t115856) - num(get(q2_52038, NM(89), SITE(78134)))); }) > 9.0))) {
(void)({ Value t115858 = q2_52038; ({ const Value t115857 = add(get(q2_52038, NM(89), SITE(78135)), Value(9.0)); set(t115858, NM(848), t115857, SITE(78136)); t115857; }); });
}
Value n3_52042 = ({ const Value t115859[] = {get(self, NM(296), SITE(78137)), Value(121.0), ({ double t115860 = (num(get(q2_52038, NM(89), SITE(78138))) / 14.0); add(Value(t115860), get(q2_52038, NM(296), SITE(78139))); })}; call(G.noise_29, undefined, t115859, uint32_t(3)); }); Value n22_52043 = ({ const Value t115861[] = {get(self, NM(296), SITE(78140)), Value(122.0), ({ double t115862 = (num(get(q2_52038, NM(89), SITE(78141))) / 9.0); add(Value(t115862), get(q2_52038, NM(296), SITE(78142))); })}; call(G.noise_29, undefined, t115861, uint32_t(3)); });
(void)({ const Value t115863 = q2_52038; const Value t115865 = get(t115863, NM(300), SITE(78143)); const Value t115866 = add(t115865, Value((num(({ double t115874 = ({ double t115868 = ({ double t115867 = (num(get(self, NM(321), SITE(78144))) * 0.85); (t115867 + (4.0 * num(get(q2_52038, NM(121), SITE(78145))))); }); (t115868 + (9.0 * num(n3_52042))); }); add(Value(t115874), ({ const Value t115869[] = {Value((({ double t115873 = ({ Value t115872 = ({ Value t115871 = get(self, NM(283), SITE(78146)); add(t115871, Value(({ Value t115870 = get(q2_52038, NM(298), SITE(78147)); (num(t115870) * (0.1 + (0.2 * num(n22_52043)))); }))); }); (num(t115872) - num(get(q2_52038, NM(300), SITE(78148)))); }); (t115873 / num(get(q2_52038, NM(298), SITE(78149)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(321), SITE(78150)))))), Value((7.0 + (0.3 * num(get(self, NM(321), SITE(78151))))))}; call(G.clamp_24, undefined, t115869, uint32_t(3)); })); })) * num(dt_52036)))); set(t115863, NM(300), t115866, SITE(78152)); t115866; });
(void)({ Value t115878 = q2_52038; ({ const Value t115877 = ({ const Value t115875[] = {({ Value t115876 = get(q2_52038, NM(298), SITE(78153)); add(t115876, Value(((7.0 * num(n22_52043)) * num(dt_52036)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_24, undefined, t115875, uint32_t(3)); }); set(t115878, NM(298), t115877, SITE(78154)); t115877; }); });
(void)({ Value t115883 = q2_52038; ({ const double t115882 = ({ Value t115881 = ({ const Value t115879[] = {get(q2_52038, NM(89), SITE(78155)), Value(1.0), Value(11.0)}; call(G.ease_27, undefined, t115879, uint32_t(3)); }); (num(t115881) * (1.0 - num(({ const Value t115880[] = {get(q2_52038, NM(89), SITE(78156)), Value((num(get(q2_52038, NM(848), SITE(78157))) - 9.0)), get(q2_52038, NM(848), SITE(78158))}; call(G.ease_27, undefined, t115880, uint32_t(3)); })))); }); set(t115883, NM(827), Value(t115882), SITE(78159)); t115882; }); });
(void)({ Value t115886 = q2_52038; ({ const Value t115885 = ({ const Value t115884[] = {get(q2_52038, NM(89), SITE(78160)), Value((num(get(q2_52038, NM(848), SITE(78161))) - 26.0)), Value((num(get(q2_52038, NM(848), SITE(78162))) - 4.0))}; call(G.ease_27, undefined, t115884, uint32_t(3)); }); set(t115886, NM(457), t115885, SITE(78163)); t115885; }); });
(void)({ Value t115895 = q2_52038; ({ const Value t115894 = ({ Value t115893 = ({ const Value t115887 = get(q2_52038, NM(1706), SITE(78164)); truthy(t115887) ? t115887 : Value(0.0); }); add(t115893, Value(({ double t115892 = ({ double t115891 = ({ double t115889 = (num(n3_52042) * 0.9); (t115889 + ({ double t115888 = (0.5 * num(get(q2_52038, NM(121), SITE(78165)))); (t115888 * num(get(q2_52038, NM(109), SITE(78166)))); })); }); (t115891 - num(({ const Value t115890 = get(q2_52038, NM(1706), SITE(78167)); truthy(t115890) ? t115890 : Value(0.0); }))); }); (t115892 * (1.0 - std::exp(((-num(dt_52036)) / 3.0)))); }))); }); set(t115895, NM(1706), t115894, SITE(78168)); t115894; }); });
if (({ Value t115896 = get(q2_52038, NM(89), SITE(78169)); less(t115896, get(q2_52038, NM(848), SITE(78170)), 1); })) {
{
(void)({ const Value t115897 = null; set(self, NM(2689), t115897, SITE(78171)); t115897; });
(void)({ const double t115898 = (9.0 + (26.0 * num(call(r_52040, undefined, nullptr, uint32_t(0))))); set(self, NM(2690), Value(t115898), SITE(78172)); t115898; });
}
}
return undefined;
}
// paint 46850
Value w8275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52131 = c[0]; Value z_52132 = c[1]; Value col_52133 = c[2]; Value t116115 = c[3]; if (t116115.undef()) t116115 = Value(1.0); Value a2_52134 = t116115; 
return ({ const Value t116116 = K_52131; ({ const Value t116117[] = {({ const Value t116118 = K_52131; ({ const Value t116119[] = {({ const Value t116120 = K_52131; ({ const Value t116121[] = {(less(z_52132, Value(52.0), 1) ? z_52132 : Value(0.0)), ({ const Value t116122 = get(K_52131, NM(97), SITE(78375)); ({ const Value t116123[] = {col_52133}; invoke(t116122, NM(393), SITE(78376), t116123, uint32_t(1)); }); })}; invoke(t116120, NM(408), SITE(78377), t116121, uint32_t(2)); }); }), get(get(K_52131, NM(97), SITE(78378)), NM(287), SITE(78379)), Value((0.3 * num(get(get(K_52131, NM(97), SITE(78380)), NM(79), SITE(78381)))))}; invoke(t116118, NM(360), SITE(78382), t116119, uint32_t(3)); }); }), a2_52134}; invoke(t116116, NM(359), SITE(78383), t116117, uint32_t(2)); }); });
}
// paper 47032
Value w8288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52217 = c[0]; Value e_52218 = c[1]; Value c2_52219 = c[2]; Value P14_52220 = c[3]; Value t_52221 = c[4]; 
(void)({ const Value t116414 = ({ const Value t116413[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_52220, undefined, t116413, uint32_t(1)); }); set(c2_52219, NM(49), t116414, SITE(78625)); t116414; });
{ double i_52222 = 0.0;
for (; (i_52222 < 3.0); (i_52222 = (i_52222 + 1.0))) {
{
double a2_52223 = ({ double t116416 = (num(t_52221) * (5.0 + i_52222)); (t116416 + (i_52222 * 2.0)); }); double x_52224 = (((-i_52222) * 1.1) + (0.4 * std::sin((a2_52223 * 0.5)))); double y_52225 = (0.5 * std::sin(((a2_52223 * 0.7) + i_52222)));
(void)({ const Value t116417 = c2_52219; invoke(t116417, NM(148), SITE(78626), nullptr, uint32_t(0)); });
(void)({ const Value t116418 = c2_52219; ({ const Value t116419[] = {Value((x_52224 - (0.24 * std::cos(a2_52223)))), Value((y_52225 - 0.15))}; invoke(t116418, NM(149), SITE(78627), t116419, uint32_t(2)); }); });
(void)({ const Value t116420 = c2_52219; ({ const Value t116421[] = {Value((x_52224 + (0.24 * std::cos(a2_52223)))), Value(((y_52225 - 0.15) + (0.2 * std::sin(a2_52223))))}; invoke(t116420, NM(62), SITE(78628), t116421, uint32_t(2)); }); });
(void)({ const Value t116422 = c2_52219; ({ const Value t116423[] = {Value((x_52224 + (0.2 * std::cos(a2_52223)))), Value((y_52225 + 0.2))}; invoke(t116422, NM(62), SITE(78629), t116423, uint32_t(2)); }); });
(void)({ const Value t116424 = c2_52219; ({ const Value t116425[] = {Value((x_52224 - (0.24 * std::cos(a2_52223)))), Value(((y_52225 + 0.16) - (0.2 * std::sin(a2_52223))))}; invoke(t116424, NM(62), SITE(78630), t116425, uint32_t(2)); }); });
(void)({ const Value t116426 = c2_52219; invoke(t116426, NM(158), SITE(78631), nullptr, uint32_t(0)); });
(void)({ const Value t116427 = c2_52219; invoke(t116427, NM(74), SITE(78632), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// foot7 47731
Value w8345(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_52478 = c.fn->held_()[0]; const double slim2_52493 = num(c.fn->held_()[1]); const Value time_52484 = c.fn->held_()[2]; const Value c2_52479 = c.fn->held_()[3]; const Value K_52477 = c.fn->held_()[4]; const Value z_52486 = c.fn->held_()[5]; const double m3_52487 = num(c.fn->held_()[6]); const Value soil_52498 = c.fn->held_()[7]; const double dusty2_52504 = num(c.fn->held_()[8]); const Value G14_52488 = c.fn->held_()[9];  Value front5_52536 = c[0]; Value a2_52537 = c[1]; 
double R3_52538 = (num(get(q2_52478, NM(313), SITE(79494))) * slim2_52493);
{ double i_52539 = 0.0;
for (; (i_52539 < 14.0); (i_52539 = (i_52539 + 1.0))) {
{
const Value t117560 = listOf(f23(time_52484, Value(0.45), Value(i_52539), Value(86.0))); Value u_52540 = element(t117560, 0.0); Value r_52541 = element(t117560, 1.0); double an2_52542 = ({ double t117563 = ({ Value t117562 = ({ const Value t117561[] = {Value(1.0)}; call(r_52541, undefined, t117561, uint32_t(1)); }); (num(t117562) * G.TAU27_1310); }); (t117563 + (num(time_52484) * 1.7)); }); bool F6_52543 = (std::sin(an2_52542) > 0.0);
if (!equal(Value(F6_52543), front5_52536)) {
continue;
}
double d_52544 = ((R3_52538 * (1.1 + (1.6 * num(u_52540)))) + 6.0);
(void)({ const Value t117564 = get(self, NM(321), SITE(79495)); ({ const Value t117565[] = {c2_52479, add(({ const Value t117566 = K_52477; ({ const Value t117567[] = {get(q2_52478, NM(300), SITE(79496)), z_52486}; invoke(t117566, NM(419), SITE(79497), t117567, uint32_t(2)); }); }), Value(((std::cos(an2_52542) * d_52544) * m3_52487))), f8339(Value((4.0 + ((34.0 * num(u_52540)) * (1.0 + (R3_52538 / 40.0))))), K_52477, G14_52488, z_52486), Value(((((R3_52538 * 1.1) + 20.0) * m3_52487) * (0.7 + (0.8 * num(u_52540))))), Value((((15.0 + (R3_52538 * 0.7)) * m3_52487) * num(add(Value(0.6), u_52540)))), soil_52498, Value(((num(a2_52537) * (1.0 - num(u_52540))) * dusty2_52504))}; invoke(t117564, NM(59), SITE(79498), t117565, uint32_t(7)); }); });
}
} }
return undefined;
}
// lampAt 49101
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value e_53514 = c[0]; Value r_53515 = c[1]; Value from3_53516 = c[2]; Value to_53517 = c[3]; Value t119195 = c[4]; if (t119195.undef()) t119195 = Value(0.16); Value soft9_53518 = t119195; 
Value u_53519 = ({ const Value t119196[] = {Value(((num(({ const Value t119197[] = {from3_53516, to_53517, r_53515}; call(G.mix_25, undefined, t119197, uint32_t(3)); })) - num(e_53514)) / num(soft9_53518)))}; call(G.clamp_24, undefined, t119196, uint32_t(1)); });
return (less(u_53519, Value(0.0), 2) ? Value(0.0) : (less(u_53519, Value(1.0), 3) ? Value(1.0) : ({ const Value t119198[] = {u_53519}; call(G.S5_1372, undefined, t119198, uint32_t(1)); })));
}
// kept4 49278
Value w8455(const Call& c) { (void)c;     Value K_53572 = c[0]; Value key7_53573 = c[1]; Value x_53574 = c[2]; Value y_53575 = c[3]; Value m3_53576 = c[4]; Value box10_53577 = c[5]; Value paint4_53578 = c[6]; Value mk_53579 = c[7]; 
return (truthy(get(K_53572, NM(108), SITE(80869))) ? ({ const Value t119332 = K_53572; ({ const Value t119333[] = {key7_53573, x_53574, y_53575, m3_53576, box10_53577, paint4_53578, mk_53579}; invoke(t119332, NM(108), SITE(80868), t119333, uint32_t(7)); }); }) : ({ const Value t119334[] = {K_53572, ({ const Value t119335[] = {K_53572}; call(mk_53579, undefined, t119335, uint32_t(1)); })}; call(paint4_53578, undefined, t119334, uint32_t(2)); }));
}
// drop 49306
Value w8459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53586 = c[0]; Value e_53587 = c[1]; 
(void)({ const Value t119366 = get(self, NM(361), SITE(80901)); ({ const Value t119367[] = {k_53586}; invoke(t119366, NM(611), SITE(80902), t119367, uint32_t(1)); }); });
(void)({ const Value t119368 = self; const Value t119370 = get(t119368, NM(2741), SITE(80903)); const double t119371 = (num(t119370) - (({ Value t119372 = get(e_53587, NM(746), SITE(80904)); (num(t119372) * num(get(e_53587, NM(349), SITE(80905)))); }) * 4.0)); set(t119368, NM(2741), Value(t119371), SITE(80906)); t119371; });
(void)({ Value t119375 = get(e_53587, NM(435), SITE(80909)); ({ const double t119374 = ({ const double t119373 = 0.0; set(get(e_53587, NM(435), SITE(80907)), NM(481), Value(t119373), SITE(80908)); t119373; }); set(t119375, NM(51), Value(t119374), SITE(80910)); t119374; }); });
return undefined;
}
// function 54481
Value w8562(const Call& c) { (void)c;   const Value id_54132 = c.fn->held_()[0]; const Value v_54133 = c.fn->held_()[1];   
return made(SHAPE(301), {id_54132, v_54133});
}
// bare 55211
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_54465 = c[0]; Value X_54466 = c[1]; Value z_54467 = c[2]; 
for (Walk t121178(lines2_54465); t121178.next();) { Value l_54468 = t121178.now();
if ((({ double t121179 = std::fabs((num(X_54466) - num(get(l_54468, NM(283), SITE(82287))))); (t121179 < (num(get(l_54468, NM(458), SITE(82288))) - 60.0)); }) && less(z_54467, Value(((num(get(l_54468, NM(298), SITE(82289))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 57118
Value w8751(const Call& c) { (void)c;   const Value q2_55267 = c.fn->held_()[0]; Box* j_55264 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_55268 = c[0]; Value e_55269 = c[1]; 
return ({ const Value t122754[] = {add(s2_55268, Value((num(j_55264->v) * 7.0))), e_55269}; call(q2_55267, undefined, t122754, uint32_t(2)); });
}
// function 57665
Value w8792(const Call& c) { (void)c;   const Value K_55665 = c.fn->held_()[0]; const Value q2_55666 = c.fn->held_()[1];  Value X_55674 = c[0]; 
return ({ const Value t124016 = get(K_55665, NM(287), SITE(84074)); ({ const Value t124017[] = {X_55674, get(q2_55666, NM(298), SITE(84075))}; invoke(t124016, NM(6), SITE(84076), t124017, uint32_t(2)); }); });
}
// planters 57728
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_55721 = c[0]; Value q2_55722 = c[1]; Value T4_55723 = c[2]; 
Value k_55724 = element(f2299(({ const Value t124135[] = {K_55721}; call(G.dayOf_1564, undefined, t124135, uint32_t(1)); }), undefined), 0.0); bool gold_55725 = (equal(k_55724, TX(1765)) || equal(k_55724, TX(1766))); double n3_55726 = (4.0 + double(i32((num(({ const Value t124136 = T4_55723; ({ const Value t124137[] = {Value(1.0)}; invoke(t124136, NM(313), SITE(84148), t124137, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_55727 = 0.0;
for (; (j_55727 < n3_55726); (j_55727 = (j_55727 + 1.0))) {
{
Value X_55728 = ({ Value t124142 = ({ Value t124139 = get(q2_55722, NM(283), SITE(84149)); add(t124139, Value(((j_55727 - (n3_55726 / 2.0)) * 2.4))); }); add(t124142, Value((0.5 * num(({ const Value t124140 = T4_55723; ({ const Value t124141[] = {Value((3.0 + j_55727))}; invoke(t124140, NM(313), SITE(84150), t124141, uint32_t(1)); }); }))))); }); bool up6_55729 = (std::sin(({ double t124143 = (num(get(K_55721, NM(90), SITE(84151))) * 0.21); (t124143 + (j_55727 * 1.9)); })) > 0.82);
(void)({ const Value t124144[] = {K_55721, X_55728, ({ Value t124145 = get(q2_55722, NM(298), SITE(84152)); add(t124145, Value(double(i32(j_55727) & i32(1.0)))); }), Value(({ double t124146 = (num(get(q2_55722, NM(302), SITE(84153))) * 3.0); (t124146 + j_55727); })), made(SHAPE(1464), {(up6_55729 ? TX(208) : TX(640)), Value((truthy(Jmod(j_55727, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_1609, undefined, t124144, uint32_t(5)); });
const Value t124148 = listOf(({ const Value t124147[] = {K_55721, add(X_55728, Value(0.9)), get(q2_55722, NM(298), SITE(84154))}; call(G.foot3_1608, undefined, t124147, uint32_t(3)); })); Value x_55730 = element(t124148, 0.0); Value y_55731 = element(t124148, 1.0); Value m3_55732 = element(t124148, 2.0); Value P14_55733 = ({ const Value t124149[] = {K_55721, x_55730, y_55731, m3_55732, get(T4_55723, NM(365), SITE(84155))}; call(G.pen3_1566, undefined, t124149, uint32_t(5)); });
if ((less(m3_55732, Value(3.0), 1) && (Jmod(j_55727, 2.0) == 0.0))) {
(void)({ const Value t124150 = P14_55733; ({ const Value t124151[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t124152 = T4_55723; ({ const Value t124153[] = {(gold_55725 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(120.0), Value(164.0), Value(64.0)}))}; invoke(t124152, NM(74), SITE(84156), t124153, uint32_t(1)); }); })}; invoke(t124150, NM(129), SITE(84157), t124151, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// himawari 58448
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value d_56058 = c[0]; 
return ({ const Value t125048[] = {d_56058, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span3_1644, undefined, t125048, uint32_t(5)); });
}
// eve 58502
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value K_56095 = c[0]; 
return ({ const Value t125099 = K_56095; Value t125098 = get(t125099, NM(2784), SITE(84850)); if (t125098.none()) { t125098 = Value(({ Value t125101 = get(get(K_56095, NM(97), SITE(84852)), NM(79), SITE(84853)); Jmax(num(t125101), (0.9 * num(({ const Value t125100[] = {Value((-num(get(get(get(K_56095, NM(432), SITE(84854)), NM(388), SITE(84855)), NM(435), SITE(84856))))), Value((-0.13)), Value(0.03)}; call(G.ease_27, undefined, t125100, uint32_t(3)); })))); })); set(t125099, NM(2784), t125098, SITE(84851)); } t125098; });
}
// susuki 58760
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56367 = c[0]; 
Value m3_56368 = Value(array());
{ double i_56369 = 0.0;
for (; (i_56369 < 9.0); (i_56369 = (i_56369 + 1.0))) {
{
double a2_56370 = ({ double t125585 = ((-0.5) + (i_56369 / 8.0)); (t125585 + (0.1 * (num(({ const Value t125584[] = {s2_56367, Value(i_56369)}; call(G.hash_28, undefined, t125584, uint32_t(2)); })) - 0.5))); }); double L2_56371 = (0.7 + (0.3 * num(({ const Value t125586[] = {s2_56367, Value(i_56369), Value(2.0)}; call(G.hash_28, undefined, t125586, uint32_t(3)); })))); double x_56372 = ((std::sin(a2_56370) * L2_56371) * 0.8); double y_56373 = (std::cos(a2_56370) * L2_56371);
(void)({ const Value t125587 = m3_56368; ({ const Value t125588[] = {listed({listed({Value(((a2_56370 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_56372 * 0.5)), Value((y_56373 * 0.7))}), listed({Value(x_56372), Value(y_56373)}), listed({Value(((x_56372 * 0.5) + 0.02)), Value((y_56373 * 0.68))}), listed({Value(((a2_56370 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t125587, NM(5), SITE(85073), t125588, uint32_t(1)); }); });
if (truthy(double(i32(i_56369) & i32(1.0)))) {
(void)({ const Value t125589 = m3_56368; ({ const Value t125590[] = {({ const Value t125591[] = {add(s2_56367, Value(i_56369)), Value((x_56372 * 1.06)), Value((y_56373 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob_1580, undefined, t125591, uint32_t(7)); })}; invoke(t125589, NM(5), SITE(85074), t125590, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125592[] = {m3_56368}; call(G.many_1576, undefined, t125592, uint32_t(1)); });
}
// function 60506
Value w8978(const Call& c) { (void)c;     const Value t126108 = listOf(c[0]); Value a2_56713 = element(t126108, 0.0); Value b_56714 = element(t126108, 1.0); Value c2_56715 = element(t126108, 2.0); Value d_56716 = element(t126108, 3.0); 
return listed({a2_56713, b_56714, c2_56715, d_56716, b_56714});
}
// sport 61914
Value w9141(const Call& c) { (void)c;     Value r_57548 = c[0]; 
return Value((8.0 + (2.4 * num(r_57548))));
}
// pieces 65875
Value w9373(const Call& c) { (void)c;     Value K_58519 = c[0]; 
return ({ Arr* t130156 = array(2); spread(t130156, f2898(K_58519)); spread(t130156, f2766(K_58519)); Value{t130156}; });
}
// solar 66094
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value K_58568 = c[0]; Value i_58569 = c[1]; Value T4_58570 = c[2]; 
Value P14_58571 = ({ const Value t130296[] = {K_58568, i_58569, T4_58570}; call(G.begin_1992, undefined, t130296, uint32_t(3)); }); Value mat5_58572 = ({ const Value t130297[] = {K_58568, T4_58570}; call(G.matOf_2009, undefined, t130297, uint32_t(2)); }); const Value t130298 = K_58568; needObject(t130298); Value L2_58573 = get(t130298, NM(97), SITE(87864)); Value c2_58574 = get(t130298, NM(127), SITE(87865)); Value a2_58575 = ({ const Value t130299[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_58568, NM(432), SITE(87866)), NM(388), SITE(87867)), NM(435), SITE(87868))))))), Value(0.35), Value(1.2)}; call(G.clamp_24, undefined, t130299, uint32_t(3)); });
{ double row7_58576 = 1.0;
for (; (row7_58576 >= 0.0); (row7_58576 = (row7_58576 - 1.0))) {
{ double e_58577 = (-4.0);
for (; (e_58577 <= 4.0); (e_58577 = (e_58577 + 1.0))) {
{
double x_58578 = ({ double t130302 = (e_58577 * 9.0); (t130302 + (row7_58576 * 4.0)); }); double y_58579 = (3.4 + (row7_58576 * 2.2)); double w_58580 = 3.8; double h4_58581 = ((2.4 * std::sin(num(a2_58575))) + 0.5); double k_58582 = (num(get(L2_58573, NM(301), SITE(87869))) * 0.9);
(void)({ const Value t130303 = P14_58571; ({ const Value t130304[] = {listed({listed({listed({Value(x_58578), Value((row7_58576 * 1.2))}), listed({Value(x_58578), Value(y_58579)})})}), null, Value(1.2)}; invoke(t130303, NM(372), SITE(87870), t130304, uint32_t(3)); }); });
(void)({ const Value t130305 = P14_58571; ({ const Value t130306[] = {listed({listed({Value((x_58578 - w_58580)), Value(((y_58579 - h4_58581) + (k_58582 * 0.5)))}), listed({Value((x_58578 - w_58580)), Value(((y_58579 + h4_58581) + (k_58582 * 0.5)))}), listed({Value((x_58578 + w_58580)), Value(((y_58579 + h4_58581) - (k_58582 * 0.5)))}), listed({Value((x_58578 + w_58580)), Value(((y_58579 - h4_58581) - (k_58582 * 0.5)))})}), ({ const Value t130307[] = {G.SOLAR_1991}; call(mat5_58572, undefined, t130307, uint32_t(1)); })}; invoke(t130305, NM(129), SITE(87871), t130306, uint32_t(2)); }); });
(void)({ const Value t130308 = c2_58574; const Value t130310 = get(t130308, NM(72), SITE(87872)); const double t130311 = (num(t130310) * 0.55); set(t130308, NM(72), Value(t130311), SITE(87873)); t130311; });
(void)({ const Value t130312 = P14_58571; ({ const Value t130313[] = {({ Arr* t130314 = array(2); t130314->push(listed({listed({Value((x_58578 - w_58580)), Value((y_58579 + (k_58582 * 0.5)))}), listed({Value((x_58578 + w_58580)), Value((y_58579 - (k_58582 * 0.5)))})})); spread(t130314, ({ const Value t130315 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t130316[] = {Value(function(w9387, "", 1, {Value(x_58578), Value(w_58580), Value(y_58579), Value(h4_58581), Value(k_58582)}, 2))}; invoke(t130315, NM(41), SITE(87874), t130316, uint32_t(1)); }); })); Value{t130314}; }), ({ const Value t130317 = T4_58570; ({ const Value t130318[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t130317, NM(366), SITE(87875), t130318, uint32_t(1)); }); }), Value(0.7)}; invoke(t130312, NM(372), SITE(87876), t130313, uint32_t(3)); }); });
(void)({ const Value t130319 = c2_58574; const Value t130321 = get(t130319, NM(72), SITE(87877)); const double t130322 = (num(t130321) / 0.55); set(t130319, NM(72), Value(t130322), SITE(87878)); t130322; });
if (less(get(L2_58573, NM(406), SITE(87879)), Value(0.1), 1)) {
{
(void)({ const Value t130325 = ({ const Value t130323 = K_58568; ({ const Value t130324[] = {G.WHITE17_1982, Value((0.22 * num(get(L2_58573, NM(406), SITE(87880)))))}; invoke(t130323, NM(359), SITE(87881), t130324, uint32_t(2)); }); }); set(c2_58574, NM(49), t130325, SITE(87882)); t130325; });
(void)({ const Value t130326 = c2_58574; invoke(t130326, NM(148), SITE(87883), nullptr, uint32_t(0)); });
(void)({ const Value t130327 = c2_58574; ({ const Value t130328[] = {({ const Value t130329 = P14_58571; ({ const Value t130330[] = {Value((x_58578 - w_58580))}; invoke(t130329, NM(300), SITE(87884), t130330, uint32_t(1)); }); }), ({ const Value t130331 = P14_58571; ({ const Value t130332[] = {Value(((y_58579 + h4_58581) + (k_58582 * 0.5)))}; invoke(t130331, NM(367), SITE(87885), t130332, uint32_t(1)); }); })}; invoke(t130327, NM(149), SITE(87886), t130328, uint32_t(2)); }); });
(void)({ const Value t130333 = c2_58574; ({ const Value t130334[] = {({ const Value t130335 = P14_58571; ({ const Value t130336[] = {Value((x_58578 - (w_58580 * 0.2)))}; invoke(t130335, NM(300), SITE(87887), t130336, uint32_t(1)); }); }), ({ const Value t130337 = P14_58571; ({ const Value t130338[] = {Value((y_58579 + h4_58581))}; invoke(t130337, NM(367), SITE(87888), t130338, uint32_t(1)); }); })}; invoke(t130333, NM(62), SITE(87889), t130334, uint32_t(2)); }); });
(void)({ const Value t130339 = c2_58574; ({ const Value t130340[] = {({ const Value t130341 = P14_58571; ({ const Value t130342[] = {Value((x_58578 - (w_58580 * 0.7)))}; invoke(t130341, NM(300), SITE(87890), t130342, uint32_t(1)); }); }), ({ const Value t130343 = P14_58571; ({ const Value t130344[] = {Value((y_58579 - h4_58581))}; invoke(t130343, NM(367), SITE(87891), t130344, uint32_t(1)); }); })}; invoke(t130339, NM(62), SITE(87892), t130340, uint32_t(2)); }); });
(void)({ const Value t130345 = c2_58574; ({ const Value t130346[] = {({ const Value t130347 = P14_58571; ({ const Value t130348[] = {Value((x_58578 - w_58580))}; invoke(t130347, NM(300), SITE(87893), t130348, uint32_t(1)); }); }), ({ const Value t130349 = P14_58571; ({ const Value t130350[] = {Value(((y_58579 - h4_58581) + (k_58582 * 0.5)))}; invoke(t130349, NM(367), SITE(87894), t130350, uint32_t(1)); }); })}; invoke(t130345, NM(62), SITE(87895), t130346, uint32_t(2)); }); });
(void)({ const Value t130351 = c2_58574; invoke(t130351, NM(74), SITE(87896), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t130352 = P14_58571; ({ const Value t130353[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t130354[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_58572, undefined, t130354, uint32_t(1)); })}; invoke(t130352, NM(259), SITE(87897), t130353, uint32_t(5)); }); });
(void)({ const Value t130355[] = {K_58568, P14_58571, Value((-43.0)), Value(3.5), G.MINT2_1988, Value(0.8)}; call(G.c4_2011, undefined, t130355, uint32_t(6)); });
return undefined;
}
// tone 66668
Value w9438(const Call& c) { Globals& G = *now_; (void)c;     Value p_58910 = c[0]; 
return (less(p_58910, Value(0.5), 0) ? listed({({ const Value t131196[] = {element(G.RED6_2027, 0.0), element(G.AMBER_1806, 0.0), Value((num(p_58910) * 2.0))}; call(G.mix_25, undefined, t131196, uint32_t(3)); }), ({ const Value t131197[] = {element(G.RED6_2027, 1.0), element(G.AMBER_1806, 1.0), Value((num(p_58910) * 2.0))}; call(G.mix_25, undefined, t131197, uint32_t(3)); }), ({ const Value t131198[] = {element(G.RED6_2027, 2.0), element(G.AMBER_1806, 2.0), Value((num(p_58910) * 2.0))}; call(G.mix_25, undefined, t131198, uint32_t(3)); })}) : listed({({ const Value t131199[] = {element(G.AMBER_1806, 0.0), Value(255.0), Value(((num(p_58910) * 2.0) - 1.0))}; call(G.mix_25, undefined, t131199, uint32_t(3)); }), ({ const Value t131200[] = {element(G.AMBER_1806, 1.0), Value(240.0), Value(((num(p_58910) * 2.0) - 1.0))}; call(G.mix_25, undefined, t131200, uint32_t(3)); }), ({ const Value t131201[] = {element(G.AMBER_1806, 2.0), Value(214.0), Value(((num(p_58910) * 2.0) - 1.0))}; call(G.mix_25, undefined, t131201, uint32_t(3)); })}));
}
// FAKE 67308
Value w9469(const Call& c) { (void)c;     Value c2_59061 = c[0]; Value w_59062 = c[1]; Value t131594 = c[2]; if (t131594.undef()) t131594 = Value(3.0); Value time_59063 = t131594; Value t131595 = c[3]; if (t131595.undef()) t131595 = Value(20.0); Value S37_59064 = t131595; Value t131596 = c[4]; if (t131596.undef()) t131596 = Value(0.0); Value X_59065 = t131596; Value t131597 = c[5]; if (t131597.undef()) t131597 = Value(1.0); Value z_59066 = t131597; 
return made(SHAPE(1553), {c2_59061, Value((num(S37_59064) * num(z_59066))), Value(0.0), Value(0.0), time_59063, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w9470, "PX", 1, {X_59065, S37_59064}, 2)), Value(function(w9471, "PY", 1, {S37_59064}, 2)), made(SHAPE(74), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w9472, "F", 1, {}, 2)), Value(function(w9473, "css", 1, {}, 2)), Value(function(w9474, "mixc", 3, {}, 2)), ({ const Value t131598 = w_59062; truthy(t131598) ? t131598 : made(SHAPE(1523), {Value(function(w9475, "height", 0, {}, 2))}); }), made(SHAPE(1524), {Value(function(w9476, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// function 67599
Value w9553(const Call& c) { (void)c;     Value f3_59337 = c[0]; 
return add(get(f3_59337, NM(1484), SITE(88924)), Value(1.36));
}
// function 67993
Value w9660(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0];  Value f3_59928 = c[0]; 
return Value((num(({ const Value t132840[] = {f3_59928}; call(o_59919, undefined, t132840, uint32_t(1)); })) - 0.7));
}
// puff 70015
Value w9832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_60631 = c[0]; Value x_60632 = c[1]; Value y_60633 = c[2]; Value vx_60634 = c[3]; Value vy_60635 = c[4]; Value life_60636 = c[5]; Value t133877 = c[6]; if (t133877.undef()) t133877 = Value(1.0); Value size2_60637 = t133877; 
Value s2_60638 = get(self, NM(131), SITE(90262)); double i_60639 = (num(get(self, NM(2846), SITE(90263))) * 9.0);
(void)({ const double t133879 = ({ Value t133878 = add(get(self, NM(2846), SITE(90264)), Value(1.0)); Jmod(num(t133878), G.NS2_2141); }); set(self, NM(2846), Value(t133879), SITE(90265)); t133879; });
(void)({ const Value t133880 = x_60632; put(s2_60638, Value(i_60639), t133880); t133880; });
(void)({ const Value t133881 = y_60633; put(s2_60638, Value((i_60639 + 1.0)), t133881); t133881; });
(void)({ const Value t133882 = vx_60634; put(s2_60638, Value((i_60639 + 2.0)), t133882); t133882; });
(void)({ const Value t133883 = vy_60635; put(s2_60638, Value((i_60639 + 3.0)), t133883); t133883; });
(void)({ const Value t133884 = life_60636; put(s2_60638, Value((i_60639 + 4.0)), t133884); t133884; });
(void)({ const double t133885 = 0.0; put(s2_60638, Value((i_60639 + 5.0)), Value(t133885)); t133885; });
(void)({ const Value t133886 = type_60631; put(s2_60638, Value((i_60639 + 6.0)), t133886); t133886; });
(void)({ const Value t133887 = size2_60637; put(s2_60638, Value((i_60639 + 7.0)), t133887); t133887; });
(void)({ const double t133889 = ({ Value t133888 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); (num(t133888) * G.TAU44_2132); }); put(s2_60638, Value((i_60639 + 8.0)), Value(t133889)); t133889; });
return undefined;
}
// at11 71730
Value f10041(Value o3_61871, Value y_61872, Value p_61864, Value out7_61826) { Globals& G = *now_; 
return listed({({ Value t136454 = get(p_61864, NM(0), SITE(92630)); add(t136454, Value(({ Value t136453 = get(p_61864, NM(127), SITE(92631)); (num(t136453) * num((o3_61871 = ({ const Value t136452[] = {p_61864, o3_61871}; call(G.bow2_1486, undefined, t136452, uint32_t(2)); })))); }))); }), add(Value(({ Value t136455 = get(p_61864, NM(349), SITE(92632)); (num(t136455) - num(get(out7_61826, NM(33), SITE(92633)))); })), y_61872), ({ Value t136457 = get(p_61864, NM(298), SITE(92634)); add(t136457, Value(({ Value t136456 = get(p_61864, NM(304), SITE(92635)); (num(t136456) * num(o3_61871)); }))); })});
}
// draw 72354
Value w10113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62326 = c[0]; Value K_62327 = c[1]; Value st4_62328 = c[2]; Value s2_62329 = c[3]; 
(void)({ const double t137436 = 0.0; set(self, NM(2901), Value(t137436), SITE(93355)); t137436; });
(void)({ const Value t137437 = self; ({ const Value t137438[] = {A3_62326, K_62327, s2_62329}; invoke(t137437, NM(2366), SITE(93356), t137438, uint32_t(3)); }); });
const Value t137440 = ({ const Value t137439 = get(self, NM(75), SITE(93357)); !truthy(t137439) ? t137439 : made(SHAPE(1606), {get(self, NM(75), SITE(93358)), get(A3_62326, NM(32), SITE(93359))}); }); needObject(t137440); Value gl_62330 = get(t137440, NM(75), SITE(93360)); Value w_62331 = get(t137440, NM(32), SITE(93361)); Value here3_62332 = get(K_62327, NM(309), SITE(93362)); Value q2_62333 = made(SHAPE(1607), {get(st4_62328, NM(89), SITE(93363)), ({ const Value t137441 = get(here3_62332, NM(293), SITE(93364)); truthy(t137441) ? t137441 : Value(0.0); }), get(here3_62332, NM(294), SITE(93365)), Value(1.0)}); Value l_62334 = (truthy(get(A3_62326, NM(436), SITE(93369))) ? ({ Value t137442 = add(s2_62329, Value(1.0)); Value t137443 = add(s2_62329, Value(G.FAR9_2225)); Value t137444 = get(st4_62328, NM(90), SITE(93366)); f3167(w_62331, t137442, t137443, t137444, get(st4_62328, NM(89), SITE(93367))); }) : ({ Value t137445 = add(s2_62329, Value(1.0)); Value t137446 = add(s2_62329, Value(G.FAR9_2225)); f166(w_62331, t137445, t137446, get(st4_62328, NM(90), SITE(93368)), q2_62333); }));
if (!truthy(lengthOf(l_62334, SITE(93370)))) {
{
if (truthy(({ const Value t137451 = get(self, NM(89), SITE(93371)); !truthy(t137451) ? t137451 : Value((({ const Value t137447 = self; const Value t137449 = get(t137447, NM(1748), SITE(93372)); const double t137450 = (num(t137449) + 1.0); set(t137447, NM(1748), Value(t137450), SITE(93373)); t137450; }) > 1200.0)); }))) {
(void)({ const Value t137452 = self; invoke(t137452, NM(890), SITE(93374), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t137453 = 0.0; set(self, NM(1748), Value(t137453), SITE(93375)); t137453; });
Value key7_62335 = ({ Value t137455 = ({ Value t137454 = get(get(w_62331, NM(287), SITE(93376)), NM(1), SITE(93377)); add(t137454, (less(get(q2_62333, NM(294), SITE(93379)), Value(21.0), 1) ? TX(536) : (less(get(q2_62333, NM(294), SITE(93378)), Value(8.0), 0) ? TX(1619) : TX(26)))); }); add(t137455, (less(get(q2_62333, NM(293), SITE(93380)), Value(0.25), 1) ? TX(1402) : TX(26))); });
if (!truthy(get(self, NM(89), SITE(93381)))) {
{
(void)({ const Value t137460 = ({ const Value t137456 = gl_62330; ({ const Value t137457[] = {Value(({ double t137458 = G.W2_2219; (t137458 * G.COLS3_2223); })), Value(({ double t137459 = G.H4_2220; (t137459 * G.KINDS_283); }))}; invoke(t137456, NM(1291), SITE(93382), t137457, uint32_t(2)); }); }); set(self, NM(89), t137460, SITE(93383)); t137460; });
(void)({ const double t137461 = 0.0; set(self, NM(304), Value(t137461), SITE(93384)); t137461; });
(void)({ const Value t137462 = key7_62335; set(self, NM(341), t137462, SITE(93385)); t137462; });
}
}
if ((!equal(key7_62335, get(self, NM(341), SITE(93386))) && ({ Value t137463 = get(self, NM(304), SITE(93387)); less(t137463, Value((G.KINDS_283 * 2.0)), 3); }))) {
{
(void)({ const Value t137464 = key7_62335; set(self, NM(341), t137464, SITE(93388)); t137464; });
(void)({ const double t137465 = 0.0; set(self, NM(304), Value(t137465), SITE(93389)); t137465; });
(void)({ const double t137466 = 1.0; set(self, NM(1510), Value(t137466), SITE(93390)); t137466; });
}
}
if (({ Value t137467 = get(self, NM(304), SITE(93391)); less(t137467, Value(G.KINDS_283), 0); })) {
{
(void)({ const Value t137468 = self; ({ const Value t137469[] = {get(w_62331, NM(287), SITE(93392)), Value(({ const Value t137470 = self; const double t137472 = num(get(t137470, NM(304), SITE(93393))); const double t137473 = (t137472 + 1.0); set(t137470, NM(304), Value(t137473), SITE(93394)); t137472; })), q2_62333}; invoke(t137468, NM(1353), SITE(93395), t137469, uint32_t(3)); }); });
if (({ Value t137474 = get(self, NM(304), SITE(93396)); equal(t137474, Value(G.KINDS_283)); })) {
{
(void)({ const double t137475 = (G.KINDS_283 * 2.0); set(self, NM(304), Value(t137475), SITE(93397)); t137475; });
(void)({ const double t137476 = 0.0; set(self, NM(1510), Value(t137476), SITE(93398)); t137476; });
}
}
}
}
if ((({ Value t137477 = get(self, NM(304), SITE(93399)); less(t137477, Value(G.KINDS_283), 0); }) && !truthy(get(self, NM(1510), SITE(93400))))) {
return Value(0.0);
}
const Value t137478 = A3_62326; needObject(t137478); Value T4_62336 = get(t137478, NM(1413), SITE(93401)); Value eye3_62337 = get(t137478, NM(781), SITE(93402)); Value d_62338 = get(self, NM(285), SITE(93403));
for (Walk t137479(l_62334); t137479.next();) { Value p_62342 = t137479.now();
{
Value e_62343 = ({ const Value t137480 = T4_62336; ({ const Value t137481[] = {get(p_62342, NM(300), SITE(93404)), Value(object())}; invoke(t137480, NM(6), SITE(93405), t137481, uint32_t(2)); }); });
(void)({ const double t137485 = ({ Value t137484 = ({ Value t137483 = get(e_62343, NM(0), SITE(93406)); add(t137483, Value(({ double t137482 = std::cos(num(get(e_62343, NM(80), SITE(93407)))); (t137482 * num(get(p_62342, NM(133), SITE(93408)))); }))); }); (num(t137484) - num(element(eye3_62337, 0.0))); }); set(p_62342, NM(0), Value(t137485), SITE(93409)); t137485; });
(void)({ const double t137489 = ({ Value t137488 = ({ const Value t137486 = w_62331; ({ const Value t137487[] = {get(p_62342, NM(300), SITE(93410))}; invoke(t137486, NM(481), SITE(93411), t137487, uint32_t(1)); }); }); (num(t137488) - num(element(eye3_62337, 1.0))); }); set(p_62342, NM(33), Value(t137489), SITE(93412)); t137489; });
(void)({ const double t137493 = ({ Value t137492 = ({ Value t137491 = get(e_62343, NM(298), SITE(93413)); add(t137491, Value(({ double t137490 = std::sin(num(get(e_62343, NM(80), SITE(93414)))); (t137490 * num(get(p_62342, NM(133), SITE(93415)))); }))); }); (num(t137492) - num(element(eye3_62337, 2.0))); }); set(p_62342, NM(32), Value(t137493), SITE(93416)); t137493; });
(void)({ const double t137495 = ({ Value t137494 = get(p_62342, NM(0), SITE(93417)); Jhypot(num(t137494), num(get(p_62342, NM(32), SITE(93418)))); }); set(p_62342, NM(449), Value(t137495), SITE(93419)); t137495; });
(void)({ const double t137497 = ({ double t137496 = std::sin(num(get(e_62343, NM(80), SITE(93420)))); (t137496 * num(get(p_62342, NM(121), SITE(93421)))); }); set(p_62342, NM(942), Value(t137497), SITE(93422)); t137497; });
(void)({ const double t137499 = ({ double t137498 = (-std::cos(num(get(e_62343, NM(80), SITE(93423))))); (t137498 * num(get(p_62342, NM(121), SITE(93424)))); }); set(p_62342, NM(2903), Value(t137499), SITE(93425)); t137499; });
}
}
(void)({ const Value t137500 = l_62334; ({ const Value t137501[] = {Value(function(w10114, "", 2, {}, 2))}; invoke(t137500, NM(21), SITE(93426), t137501, uint32_t(1)); }); });
double j_62339 = 0.0;
if (({ Value t137502 = lengthOf(l_62334, SITE(93427)); less(t137502, Value(G.MOST12_2224), 1); })) {
(void)({ const Value t137503 = l_62334; ({ const Value t137504[] = {Value(0.0), Value(({ Value t137505 = lengthOf(l_62334, SITE(93428)); (num(t137505) - G.MOST12_2224); }))}; invoke(t137503, NM(87), SITE(93429), t137504, uint32_t(2)); }); });
}
for (Walk t137506(l_62334); t137506.next();) { Value p_62346 = t137506.now();
{
if ((({ Value t137507 = get(p_62346, NM(449), SITE(93430)); less(t137507, Value(G.FAR9_2225), 1); }) || less(get(p_62346, NM(449), SITE(93431)), Value(1.4), 0))) {
continue;
}
Value a2_62347 = ({ const Value t137508 = get(p_62346, NM(449), SITE(93432)); truthy(t137508) ? t137508 : Value(1.0); }); double ex_62348 = ((-num(get(p_62346, NM(0), SITE(93433)))) / num(a2_62347)); double ez_62349 = ((-num(get(p_62346, NM(32), SITE(93434)))) / num(a2_62347)); double to_62350 = ({ double t137509 = (num(get(p_62346, NM(942), SITE(93435))) * ex_62348); (t137509 + (num(get(p_62346, NM(2903), SITE(93436))) * ez_62349)); }); double step3_62351 = (({ Value t137511 = get(p_62346, NM(93), SITE(93438)); equal(t137511, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t137510 = get(p_62346, NM(93), SITE(93437)); (num(t137510) / G.TAU45_2226); }), 1.0) + 1.0), 1.0)); double cx_62352 = (-ez_62349); double cz_62353 = ex_62348;
Value f3_62354 = undefined; double flip4_62355 = 1.0;
if (({ Value t137512 = get(p_62346, NM(93), SITE(93439)); equal(t137512, ({ 0.0; undefined; })); })) {
{
(void)(f3_62354 = Value(20.0));
(void)(flip4_62355 = ((({ double t137513 = (num(get(p_62346, NM(942), SITE(93440))) * cx_62352); (t137513 + (num(get(p_62346, NM(2903), SITE(93441))) * cz_62353)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_62350) > 0.8) && !equal(get(p_62346, NM(94), SITE(93442)), TX(215)))) {
(void)(f3_62354 = Value(21.0));
}
}
} else {
if ((to_62350 > 0.74)) {
(void)(f3_62354 = Value(std::floor((step3_62351 * 6.0))));
} else {
if ((to_62350 < (-0.74))) {
(void)(f3_62354 = Value((6.0 + std::floor((step3_62351 * 6.0)))));
} else {
{
(void)(f3_62354 = Value((12.0 + std::floor((step3_62351 * 8.0)))));
(void)(flip4_62355 = ((({ double t137514 = (num(get(p_62346, NM(942), SITE(93443))) * cx_62352); (t137514 + (num(get(p_62346, NM(2903), SITE(93444))) * cz_62353)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t137515 = f3_62354; set(p_62346, NM(101), t137515, SITE(93445)); t137515; });
(void)({ const double t137516 = flip4_62355; set(p_62346, NM(962), Value(t137516), SITE(93446)); t137516; });
double u0_62356 = ({ Value t137517 = add(f3_62354, Value(0.02)); (num(t137517) / G.COLS3_2223); }); double u1_62357 = ({ Value t137518 = add(f3_62354, Value(0.98)); (num(t137518) / G.COLS3_2223); }); double v0_62358 = ({ Value t137519 = get(p_62346, NM(304), SITE(93447)); (num(t137519) / G.KINDS_283); }); double v1_62359 = ({ Value t137520 = add(get(p_62346, NM(304), SITE(93448)), Value(1.0)); (num(t137520) / G.KINDS_283); }); double x02_62360 = ((-G.WIDE7_2222) / 2.0); double x12_62361 = (G.WIDE7_2222 / 2.0); double y02_62362 = ({ double t137521 = ((-5.0) / G.H4_2220); (t137521 * G.HIGH2_2221); }); double y12_62363 = ({ double t137523 = G.HIGH2_2221; (t137523 - ({ double t137522 = (5.0 / G.H4_2220); (t137522 * G.HIGH2_2221); })); });
for (Walk t137524(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t137524.next();) { const Value t137525 = listOf(t137524.now()); Value u_62364 = element(t137525, 0.0); Value v_62365 = element(t137525, 1.0);
{
double X_62366 = (truthy(u_62364) ? x12_62361 : x02_62360);
(void)({ double t137528 = ({ const double t137526 = j_62339; j_62339 = (t137526 + 1.0); t137526; }); ({ const Value t137527 = add(get(p_62346, NM(0), SITE(93449)), Value((cx_62352 * X_62366))); put(d_62338, Value(t137528), t137527); t137527; }); });
(void)({ double t137532 = ({ const double t137530 = j_62339; j_62339 = (t137530 + 1.0); t137530; }); ({ const Value t137531 = ({ Value t137529 = get(p_62346, NM(33), SITE(93450)); add(t137529, Value((truthy(v_62365) ? y02_62362 : y12_62363))); }); put(d_62338, Value(t137532), t137531); t137531; }); });
(void)({ double t137535 = ({ const double t137533 = j_62339; j_62339 = (t137533 + 1.0); t137533; }); ({ const Value t137534 = add(get(p_62346, NM(32), SITE(93451)), Value((cz_62353 * X_62366))); put(d_62338, Value(t137535), t137534); t137534; }); });
(void)({ double t137539 = ({ const double t137537 = j_62339; j_62339 = (t137537 + 1.0); t137537; }); ({ const double t137538 = (({ double t137536 = (truthy(u_62364) ? 1.0 : 0.0); (t137536 == ((flip4_62355 > 0.0) ? 1.0 : 0.0)); }) ? u1_62357 : u0_62356); put(d_62338, Value(t137539), Value(t137538)); t137538; }); });
(void)({ double t137542 = ({ const double t137540 = j_62339; j_62339 = (t137540 + 1.0); t137540; }); ({ const double t137541 = (truthy(v_62365) ? v1_62359 : v0_62358); put(d_62338, Value(t137542), Value(t137541)); t137541; }); });
}
}
}
}
if (!truthy(j_62339)) {
return Value(0.0);
}
(void)({ const Value t137543 = self; ({ const Value t137544[] = {A3_62326, l_62334}; invoke(t137543, NM(2904), SITE(93452), t137544, uint32_t(2)); }); });
(void)({ const Value t137545 = gl_62330; ({ const Value t137546[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t137545, NM(328), SITE(93453), t137546, uint32_t(2)); }); });
Value D9_62340 = ({ const Value t137550 = ({ Value t137548; t137548 = ({ const Value t137549 = get(gl_62330, NM(2891), SITE(93454)); if (t137549.none()) goto L137547; get(t137549, NM(2892), SITE(93455)); }); L137547: t137548; }); truthy(t137550) ? t137550 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_62341 = ({ Value t137553 = ({ const Value t137551[] = {w_62331, s2_62329}; call(G.glowOf_289, undefined, t137551, uint32_t(2)); }); (num(t137553) * num(({ const Value t137552 = get(get(K_62327, NM(97), SITE(93456)), NM(79), SITE(93457)); truthy(t137552) ? t137552 : Value(0.0); }))); });
(void)({ const Value t137554 = gl_62330; ({ const Value t137555[] = {TX(6698), (truthy(get(A3_62326, NM(436), SITE(93460))) ? ({ const Value t137556 = get(A3_62326, NM(436), SITE(93458)); ({ const Value t137557[] = {s2_62329}; invoke(t137556, NM(445), SITE(93459), t137557, uint32_t(1)); }); }) : listed({add(element(D9_62340, 0.0), Value((0.4 * g_62341))), add(element(D9_62340, 1.0), Value((0.335 * g_62341))), add(element(D9_62340, 2.0), Value((0.25 * g_62341)))}))}; invoke(t137554, NM(328), SITE(93461), t137555, uint32_t(2)); }); });
(void)({ const Value t137558 = gl_62330; ({ const Value t137559[] = {TX(6699), listed({Value(0.0), Value(0.0), Value(G.FAR9_2225), Value(0.0)})}; invoke(t137558, NM(328), SITE(93462), t137559, uint32_t(2)); }); });
(void)({ const Value t137560 = gl_62330; ({ const Value t137561[] = {get(self, NM(89), SITE(93463))}; invoke(t137560, NM(896), SITE(93464), t137561, uint32_t(1)); }); });
(void)({ const Value t137562 = gl_62330; ({ const Value t137563[] = {TX(1964), d_62338, Value(j_62339)}; invoke(t137562, NM(766), SITE(93465), t137563, uint32_t(3)); }); });
return lengthOf(l_62334, SITE(93466));
}
// function 72769
Value w10132(const Call& c) { (void)c;   const Value h4_62492 = c.fn->held_()[0]; const Value a2_62490 = c.fn->held_()[1]; const double lean4_62494 = num(c.fn->held_()[2]); const Value b_62491 = c.fn->held_()[3];  Value __62500 = c[0]; Value e_62501 = c[1]; 
double u_62502 = ({ Value t137836 = add(e_62501, Value(0.6)); (num(t137836) / (num(h4_62492) * 2.2)); }); Value x_62503 = add(a2_62490, Value((lean4_62494 * u_62502))); double w_62504 = (0.24 - (0.08 * u_62502));
return listed({listed({Value((num(x_62503) - w_62504)), add(add(b_62491, Value((num(h4_62492) * u_62502))), Value(0.05))}), listed({x_62503, Value((num(add(b_62491, Value((num(h4_62492) * u_62502)))) - 0.05))}), listed({add(x_62503, Value(w_62504)), add(add(b_62491, Value((num(h4_62492) * u_62502))), Value(0.05))})});
}
// function 74215
Value w10285(const Call& c) { (void)c;   const Value w_63433 = c.fn->held_()[0]; const double H5_63434 = num(c.fn->held_()[1]);  Value __63446 = c[0]; Value e_63447 = c[1]; 
return listed({Value(((num(w_63433) * num(e_63447)) / 40.0)), Value(((H5_63434 * 0.62) + (double(i32(num(e_63447)) & i32(1.0)) * 0.35)))});
}
// function 74557
Value w10316(const Call& c) { (void)c;     Value e_63505 = c[0]; 
return Value(less(get(e_63505, NM(445), SITE(95287)), Value(0.5), 1));
}
// iceposts 74880
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value K_63694 = c[0]; Value q2_63695 = c[1]; Value T4_63696 = c[2]; 
Value P14_63697 = f228(K_63694, T4_63696, undefined);
(void)({ const Value t140748 = listed({listed({TX(6851), Value((-8.0))}), listed({TX(6852), Value(0.0)}), listed({TX(6853), Value(8.0)})}); ({ const Value t140749[] = {Value(function(w10354, "", 1, {P14_63697}, 2))}; invoke(t140748, NM(12), SITE(95518), t140749, uint32_t(1)); }); });
if (truthy(({ const Value t140750[] = {K_63694}; call(G.out3_2338, undefined, t140750, uint32_t(1)); }))) {
{
(void)({ const Value t140751[] = {K_63694, q2_63695, Value(2.0), made(SHAPE(177), {Value((-1.0)), TX(228)})}; call(G.one3_2341, undefined, t140751, uint32_t(4)); });
(void)({ const Value t140752[] = {K_63694, q2_63695, Value(3.0), made(SHAPE(177), {Value((-1.0)), TX(639)}), Value(1.0)}; call(G.one3_2341, undefined, t140752, uint32_t(5)); });
}
}
return undefined;
}
// flick 75542
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value K_63958 = c[0]; Value id_63959 = c[1]; 
if (less(({ const Value t141351[] = {id_63959, Value(3.0)}; call(G.hash_28, undefined, t141351, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_63960 = ({ double t141352 = (num(get(K_63958, NM(90), SITE(95898))) * 1.1); (t141352 + (num(id_63959) * 7.0)); }); double n3_63961 = std::floor((t_63960 * 9.0));
return Value(((less(({ const Value t141353[] = {id_63959, Value(5.0), Value((t_63960 * 0.4))}; call(G.noise_29, undefined, t141353, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t141354[] = {id_63959, Value(6.0), Value(n3_63961)}; call(G.hash_28, undefined, t141354, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// cars 76033
Value w10446(const Call& c) { (void)c;     Value K_64085 = c[0]; Value i_64086 = c[1]; Value z_64087 = c[2]; Value list4_64088 = c[3]; 
for (Walk t141504(list4_64088); t141504.next();) { const Value t141505 = listOf(t141504.now()); Value x_64089 = element(t141505, 0.0); Value k_64090 = element(t141505, 1.0); Value col_64091 = element(t141505, 2.0); Value dir_64092 = element(t141505, 3.0);
(void)({ const Value t141506 = K_64085; ({ const Value t141507[] = {made(SHAPE(534), {k_64090, add(get(i_64086, NM(283), SITE(95941)), x_64089), ({ const Value t141508 = dir_64092; truthy(t141508) ? t141508 : Value(1.0); }), Value(0.0), Value(5.0), col_64091, Value(0.0), Value(1.0), Value(true)}), z_64087, Value(function(w10447, "", 1, {K_64085, z_64087}, 2))}; invoke(t141506, NM(1450), SITE(95942), t141507, uint32_t(3)); }); });
}
return undefined;
}
// function 76543
Value w10482(const Call& c) { (void)c;   const Value a2_64370 = c.fn->held_()[0]; const Value k_64371 = c.fn->held_()[1];  Value b_64372 = c[0]; 
return listed({listed({Value((num(a2_64370) - (3.3 * num(k_64371)))), Value((num(b_64372) * num(k_64371)))}), listed({add(a2_64370, Value((3.3 * num(k_64371)))), Value((num(b_64372) * num(k_64371)))})});
}
// function 77315
Value w10585(const Call& c) { (void)c;   const double lean4_64910 = num(c.fn->held_()[0]); const double y_64917 = num(c.fn->held_()[1]);  const Value t143949 = listOf(c[0]); Value a2_64918 = element(t143949, 0.0); Value b_64919 = element(t143949, 1.0); 
return listed({add(a2_64918, Value((lean4_64910 * y_64917))), b_64919});
}
// only2 78092
Value w10642(const Call& c) { (void)c;     Value l_65097 = c[0]; Value k_65098 = restArgs(c, 1); 
return ({ const Value t144253 = l_65097; ({ const Value t144254[] = {Value(function(w10643, "", 1, {k_65098}, 2))}; invoke(t144253, NM(4), SITE(97708), t144254, uint32_t(1)); }); });
}
// bison 81525
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value K_66791 = c[0]; Value q2_66792 = c[1]; Value T4_66793 = c[2]; 
(void)({ const Value t148570[] = {K_66791, q2_66792, TX(490), Value((5.0 + double(i32((num(({ const Value t148571 = T4_66793; ({ const Value t148572[] = {Value(1.0)}; invoke(t148571, NM(313), SITE(100335), t148572, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1724), {listed({TX(7335), TX(7336)}), TX(7337)})}; call(G.flock_2547, undefined, t148570, uint32_t(6)); });
return undefined;
}
// LIGHTS 82531
Value w11038(const Call& c) { (void)c;      
return Value(function(w11039, "", 1, {}, 2));
}
// h4 83152
Value f11078(double n3_67553, Value s2_67549) { Globals& G = *now_; 
return ({ const Value t150377[] = {s2_67549, Value(n3_67553)}; call(G.hash_28, undefined, t150377, uint32_t(2)); });
}
// basin 83549
Value w11139(const Call& c) { (void)c;     Value P14_67763 = c[0]; Value col_67764 = c[1]; Value up6_67765 = c[2]; Value fill_67766 = c[3]; 
(void)({ const Value t150666 = P14_67763; ({ const Value t150667[] = {listed({listed({Value((-0.3)), add(up6_67765, Value(0.16))}), listed({Value((-0.2)), up6_67765}), listed({Value(0.2), up6_67765}), listed({Value(0.3), add(up6_67765, Value(0.16))})}), col_67764}; invoke(t150666, NM(129), SITE(101486), t150667, uint32_t(2)); }); });
if (truthy(fill_67766)) {
(void)({ const Value t150668 = P14_67763; ({ const Value t150669[] = {listed({listed({Value((-0.27)), add(up6_67765, Value(0.16))}), listed({Value((-0.1)), add(up6_67765, Value(0.32))}), listed({Value(0.12), add(up6_67765, Value(0.33))}), listed({Value(0.27), add(up6_67765, Value(0.16))})}), fill_67766}; invoke(t150668, NM(129), SITE(101487), t150669, uint32_t(2)); }); });
}
return undefined;
}
// fruitstall 83798
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_68023 = c[0]; Value q2_68024 = c[1]; Value T4_68025 = c[2]; 
Value P14_68026 = ({ const Value t151138[] = {K_68023, q2_68024, T4_68025}; call(G.straight2_2630, undefined, t151138, uint32_t(3)); }); Value wood4_68027 = ({ const Value t151139 = T4_68025; ({ const Value t151140[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t151139, NM(74), SITE(101775), t151140, uint32_t(1)); }); }); Value cl_68028 = ({ const Value t151141 = T4_68025; ({ const Value t151142[] = {({ Value t151145 = G.STRONG_2621; element(t151145, double(i32((num(({ const Value t151143 = T4_68025; ({ const Value t151144[] = {Value(2.0)}; invoke(t151143, NM(313), SITE(101776), t151144, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t151141, NM(74), SITE(101777), t151142, uint32_t(1)); }); });
if (less(({ const Value t151146 = T4_68025; ({ const Value t151147[] = {Value(3.0)}; invoke(t151146, NM(313), SITE(101778), t151147, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t151148[] = {K_68023, P14_68026, Value(0.0), Value(3.6), Value(2.15), cl_68028}; call(G.shade5_2640, undefined, t151148, uint32_t(6)); });
} else {
(void)({ const Value t151149[] = {K_68023, P14_68026, Value(0.2), cl_68028}; call(G.parasol_2641, undefined, t151149, uint32_t(4)); });
}
(void)({ const Value t151150[] = {K_68023, P14_68026, T4_68025, Value(0.0), Value(3.0), wood4_68027}; call(G.table7_2639, undefined, t151150, uint32_t(6)); });
(void)({ const Value t151151[] = {T4_68025, P14_68026, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2643, undefined, t151151, uint32_t(6)); });
{ double e_68029 = 0.0;
for (; (e_68029 < 3.0); (e_68029 = (e_68029 + 1.0))) {
{
(void)({ const Value t151153 = P14_68026; ({ const Value t151154[] = {Value(((-1.4) + (e_68029 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t151155 = T4_68025; ({ const Value t151156[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t151155, NM(74), SITE(101779), t151156, uint32_t(1)); }); })}; invoke(t151153, NM(259), SITE(101780), t151154, uint32_t(5)); }); });
(void)({ const Value t151157[] = {T4_68025, P14_68026, Value(((-1.38) + (e_68029 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2643, undefined, t151157, uint32_t(7)); });
}
} }
(void)({ Value t151158 = add(get(q2_68024, NM(283), SITE(101781)), Value(0.5)); Value t151159 = add(get(q2_68024, NM(298), SITE(101782)), Value(0.6)); Value t151160 = get(q2_68024, NM(302), SITE(101783)); f3424(K_68023, t151158, t151159, t151160, made(SHAPE(559), {((Jmod(num(get(K_68023, NM(90), SITE(101784))), 9.0) < 2.0) ? TX(970) : TX(208))})); });
if (less(({ const Value t151161 = T4_68025; ({ const Value t151162[] = {Value(5.0)}; invoke(t151161, NM(313), SITE(101785), t151162, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t151163 = K_68023; ({ const Value t151164[] = {Value((num(get(q2_68024, NM(283), SITE(101786))) - 2.6)), get(q2_68024, NM(298), SITE(101787)), ({ Obj* t151165 = object(2); copyInto(t151165, ({ const Value t151166 = K_68023; ({ const Value t151167[] = {add(get(q2_68024, NM(302), SITE(101788)), Value(4.0))}; invoke(t151166, NM(466), SITE(101789), t151167, uint32_t(1)); }); })); t151165->put(NM(121), Value(1.0)); Value{t151165}; })}; invoke(t151163, NM(312), SITE(101790), t151164, uint32_t(3)); }); });
}
}
if (less(({ const Value t151168 = T4_68025; ({ const Value t151169[] = {Value(6.0)}; invoke(t151168, NM(313), SITE(101791), t151169, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t151170[] = {K_68023, q2_68024, made(SHAPE(1761), {TX(1300), add(get(q2_68024, NM(283), SITE(101792)), Value(6.4)), Value(5.0), TX(7429)})}; call(G.van_2644, undefined, t151170, uint32_t(3)); });
}
return undefined;
}
// function 84089
Value w11237(const Call& c) { (void)c;   const Value T4_68233 = c.fn->held_()[0];  Value o_68236 = c[0]; 
return ({ const Value t151876 = T4_68233; ({ const Value t151877[] = {o_68236}; invoke(t151876, NM(74), SITE(102237), t151877, uint32_t(1)); }); });
}
// mokoro 84529
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_68504 = c[0]; Value i_68505 = c[1]; Value T4_68506 = c[2]; 
if (!truthy(({ const Value t152708[] = {K_68504, i_68505, Value((-160.0)), Value(160.0)}; call(G.wide2_2651, undefined, t152708, uint32_t(4)); }))) {
return undefined;
}
double u_68507 = Jmod(num(({ double t152711 = ((num(get(K_68504, NM(90), SITE(102811))) * 0.9) / 300.0); add(Value(t152711), ({ const Value t152709 = T4_68506; ({ const Value t152710[] = {Value(1.0)}; invoke(t152709, NM(313), SITE(102812), t152710, uint32_t(1)); }); })); })), 2.0); double a2_68508 = ((((u_68507 < 1.0) ? u_68507 : (2.0 - u_68507)) * 300.0) - 150.0); double d_68509 = ((u_68507 < 1.0) ? 1.0 : (-1.0)); Value x_68510 = ({ const Value t152712 = K_68504; ({ const Value t152713[] = {add(get(i_68505, NM(283), SITE(102813)), Value(a2_68508)), get(i_68505, NM(298), SITE(102814))}; invoke(t152712, NM(419), SITE(102815), t152713, uint32_t(2)); }); }); double y_68511 = ({ Value t152716 = ({ const Value t152714 = K_68504; ({ const Value t152715[] = {Value(G.RIVER2_2659), get(i_68505, NM(298), SITE(102816))}; invoke(t152714, NM(420), SITE(102817), t152715, uint32_t(2)); }); }); (num(t152716) - (0.3 * std::sin((num(get(K_68504, NM(90), SITE(102818))) * 1.4)))); }); Value P14_68512 = ({ const Value t152717[] = {K_68504, x_68510, Value(y_68511), get(T4_68506, NM(361), SITE(102819)), get(T4_68506, NM(92), SITE(102820)), Value(d_68509)}; call(G.pen5_2369, undefined, t152717, uint32_t(6)); });
(void)({ const Value t152718[] = {K_68504, x_68510, Value((y_68511 + 2.0)), Value((4.0 * num(get(T4_68506, NM(361), SITE(102821))))), Value(2.0)}; call(G.ripple_2657, undefined, t152718, uint32_t(5)); });
double sway_68513 = (std::sin((num(get(K_68504, NM(90), SITE(102822))) * 0.9)) * 0.5);
Value Q_68514 = ({ const Value t152719[] = {K_68504, Value((num(add(get(i_68505, NM(283), SITE(102823)), Value(a2_68508))) - (d_68509 * 2.0))), get(i_68505, NM(298), SITE(102824)), get(T4_68506, NM(92), SITE(102825)), Value(d_68509), Value((y_68511 - (0.2 * num(get(T4_68506, NM(361), SITE(102826))))))}; call(G.spot3_2624, undefined, t152719, uint32_t(6)); });
(void)({ const Value t152720 = K_68504; ({ const Value t152721[] = {get(K_68504, NM(127), SITE(102827)), ({ const Value t152722 = Q_68514; ({ const Value t152723[] = {Value(0.0)}; invoke(t152722, NM(300), SITE(102828), t152723, uint32_t(1)); }); }), ({ const Value t152724 = Q_68514; ({ const Value t152725[] = {Value(0.0)}; invoke(t152724, NM(367), SITE(102829), t152725, uint32_t(1)); }); }), get(T4_68506, NM(361), SITE(102830)), ({ Obj* t152726 = object(5); copyInto(t152726, ({ const Value t152727 = K_68504; ({ const Value t152728[] = {Value(Jmod(num(get(i_68505, NM(296), SITE(102831))), 37.0))}; invoke(t152727, NM(466), SITE(102832), t152728, uint32_t(1)); }); })); t152726->put(NM(121), Value(d_68509)); t152726->put(NM(92), get(T4_68506, NM(92), SITE(102833))); t152726->put(NM(90), get(K_68504, NM(90), SITE(102834))); t152726->put(NM(94), TX(640)); Value{t152726}; })}; invoke(t152720, NM(1460), SITE(102835), t152721, uint32_t(5)); }); });
Value S37_68515 = ({ const Value t152729[] = {K_68504, add(add(get(i_68505, NM(283), SITE(102836)), Value(a2_68508)), Value((d_68509 * 0.8))), get(i_68505, NM(298), SITE(102837)), get(T4_68506, NM(92), SITE(102838)), Value(d_68509), Value((y_68511 - (0.12 * num(get(T4_68506, NM(361), SITE(102839))))))}; call(G.spot3_2624, undefined, t152729, uint32_t(6)); });
(void)({ const Value t152730 = K_68504; ({ const Value t152731[] = {get(K_68504, NM(127), SITE(102840)), ({ const Value t152732 = S37_68515; ({ const Value t152733[] = {Value(0.0)}; invoke(t152732, NM(300), SITE(102841), t152733, uint32_t(1)); }); }), ({ const Value t152734 = S37_68515; ({ const Value t152735[] = {Value(0.0)}; invoke(t152734, NM(367), SITE(102842), t152735, uint32_t(1)); }); }), get(T4_68506, NM(361), SITE(102843)), ({ Obj* t152736 = object(5); copyInto(t152736, ({ const Value t152737 = K_68504; ({ const Value t152738[] = {Value(Jmod(num(get(i_68505, NM(296), SITE(102844))), 41.0))}; invoke(t152737, NM(466), SITE(102845), t152738, uint32_t(1)); }); })); t152736->put(NM(121), Value(d_68509)); t152736->put(NM(92), get(T4_68506, NM(92), SITE(102846))); t152736->put(NM(90), get(K_68504, NM(90), SITE(102847))); t152736->put(NM(94), TX(877)); Value{t152736}; })}; invoke(t152730, NM(1460), SITE(102848), t152731, uint32_t(5)); }); });
(void)({ const Value t152739 = P14_68512; ({ const Value t152740[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_68513)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_68513 * 0.4))), Value(0.0)})})}), get(T4_68506, NM(92), SITE(102849)), Value(Jmax(0.8, (0.07 * num(get(T4_68506, NM(361), SITE(102850))))))}; invoke(t152739, NM(372), SITE(102851), t152740, uint32_t(3)); }); });
(void)({ const Value t152741 = P14_68512; ({ const Value t152742[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t152743 = T4_68506; ({ const Value t152744[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t152743, NM(366), SITE(102852), t152744, uint32_t(1)); }); })}; invoke(t152741, NM(129), SITE(102853), t152742, uint32_t(2)); }); });
return undefined;
}
// function 84595
Value w11297(const Call& c) { (void)c;   const Value P14_68549 = c.fn->held_()[0]; const Value wood4_68544 = c.fn->held_()[1]; const Value T4_68543 = c.fn->held_()[2]; Box* e_68548 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t152874 = P14_68549; ({ const Value t152875[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_68544}; invoke(t152874, NM(259), SITE(102956), t152875, uint32_t(5)); }); });
{ double q2_68554 = 0.0;
for (; (q2_68554 < 6.0); (q2_68554 = (q2_68554 + 1.0))) {
{
Value c2_68555 = ({ const Value t152877 = T4_68543; ({ const Value t152878[] = {({ Value t152880 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(112.0), Value(160.0), Value(70.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t152880, Jmod(num(({ double t152879 = q2_68554; add(Value(t152879), e_68548->v); })), 6.0)); })}; invoke(t152877, NM(366), SITE(102957), t152878, uint32_t(1)); }); });
(void)({ const Value t152881 = P14_68549; ({ const Value t152882[] = {listed({listed({Value(((-1.8) + (q2_68554 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_68554 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_68554 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_68554 * 0.62))), Value(0.72)})}), c2_68555, Value(less(get(P14_68549, NM(361), SITE(102958)), Value(7.0), 1))}; invoke(t152881, NM(129), SITE(102959), t152882, uint32_t(3)); }); });
}
} }
return undefined;
}
// tea 84644
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value i_68583 = c[1]; Value T4_68584 = c[2]; 
const Value t152962 = K_68582; needObject(t152962); Value c2_68585 = get(t152962, NM(127), SITE(103024)); Value PX_68586 = get(t152962, NM(419), SITE(103025)); Value PY_68587 = get(t152962, NM(420), SITE(103026)); Value L2_68588 = get(t152962, NM(97), SITE(103027)); Value m3_68589 = get(T4_68584, NM(361), SITE(103028)); double W6_68590 = 70.0; Value y02_68591 = ({ const Value t152963 = get(K_68582, NM(287), SITE(103029)); ({ const Value t152964[] = {get(i_68583, NM(283), SITE(103030)), get(i_68583, NM(298), SITE(103031))}; invoke(t152963, NM(6), SITE(103032), t152964, uint32_t(2)); }); });
if (!truthy(({ const Value t152965[] = {K_68582, i_68583, Value((-90.0)), Value(90.0)}; call(G.wide2_2651, undefined, t152965, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t152966 = c2_68585; invoke(t152966, NM(148), SITE(103033), nullptr, uint32_t(0)); });
{ double e_68592 = 0.0;
for (; (e_68592 <= 24.0); (e_68592 = (e_68592 + 1.0))) {
{
double a2_68593 = (((e_68592 / 24.0) * 2.0) - 1.0);
(void)({ const Value t152968 = c2_68585; const Value t152969 = element(t152968, (truthy(e_68592) ? TX(56) : TX(57))); ({ const Value t152970[] = {({ Value t152971 = get(T4_68584, NM(300), SITE(103034)); add(t152971, Value(((a2_68593 * W6_68590) * num(m3_68589)))); }), Value(({ Value t152975 = ({ const Value t152972[] = {({ const Value t152973 = get(K_68582, NM(287), SITE(103035)); ({ const Value t152974[] = {add(get(i_68583, NM(283), SITE(103036)), Value((a2_68593 * W6_68590))), get(i_68583, NM(298), SITE(103037))}; invoke(t152973, NM(6), SITE(103038), t152974, uint32_t(2)); }); }), get(i_68583, NM(298), SITE(103039))}; call(PY_68587, undefined, t152972, uint32_t(2)); }); (num(t152975) - ((13.0 * (1.0 - (a2_68593 * a2_68593))) * num(m3_68589))); }))}; call(t152969, t152968, t152970, uint32_t(2)); }); });
}
} }
{ double e_68594 = 24.0;
for (; (e_68594 >= 0.0); (e_68594 = (e_68594 - 1.0))) {
{
double a2_68595 = (((e_68594 / 24.0) * 2.0) - 1.0);
(void)({ const Value t152977 = c2_68585; ({ const Value t152978[] = {({ Value t152979 = get(T4_68584, NM(300), SITE(103040)); add(t152979, Value(((a2_68595 * W6_68590) * num(m3_68589)))); }), ({ Value t152983 = ({ const Value t152980[] = {({ const Value t152981 = get(K_68582, NM(287), SITE(103041)); ({ const Value t152982[] = {add(get(i_68583, NM(283), SITE(103042)), Value((a2_68595 * W6_68590))), get(i_68583, NM(298), SITE(103043))}; invoke(t152981, NM(6), SITE(103044), t152982, uint32_t(2)); }); }), get(i_68583, NM(298), SITE(103045))}; call(PY_68587, undefined, t152980, uint32_t(2)); }); add(t152983, Value((3.0 * num(m3_68589)))); })}; invoke(t152977, NM(62), SITE(103046), t152978, uint32_t(2)); }); });
}
} }
(void)({ const Value t152984 = c2_68585; invoke(t152984, NM(158), SITE(103047), nullptr, uint32_t(0)); });
(void)({ const Value t152987 = ({ const Value t152985 = T4_68584; ({ const Value t152986[] = {listed({Value(92.0), Value(140.0), Value(66.0)})}; invoke(t152985, NM(366), SITE(103048), t152986, uint32_t(1)); }); }); set(c2_68585, NM(49), t152987, SITE(103049)); t152987; });
(void)({ const Value t152988 = c2_68585; invoke(t152988, NM(74), SITE(103050), nullptr, uint32_t(0)); });
(void)({ const Value t152989 = c2_68585; invoke(t152989, NM(54), SITE(103051), nullptr, uint32_t(0)); });
(void)({ const Value t152990 = c2_68585; invoke(t152990, NM(414), SITE(103052), nullptr, uint32_t(0)); });
(void)({ const Value t152993 = ({ const Value t152991 = K_68582; ({ const Value t152992[] = {G.BLACK14_2620, Value(0.22)}; invoke(t152991, NM(359), SITE(103053), t152992, uint32_t(2)); }); }); set(c2_68585, NM(146), t152993, SITE(103054)); t152993; });
(void)({ const double t152994 = Jmax(0.7, (0.5 * num(m3_68589))); set(c2_68585, NM(147), Value(t152994), SITE(103055)); t152994; });
(void)({ const Value t152995 = c2_68585; invoke(t152995, NM(148), SITE(103056), nullptr, uint32_t(0)); });
{ double r_68596 = 0.0;
for (; (r_68596 < 9.0); (r_68596 = (r_68596 + 1.0))) {
{ double e_68597 = 0.0;
for (; (e_68597 <= 24.0); (e_68597 = (e_68597 + 1.0))) {
{
double a2_68598 = (((e_68597 / 24.0) * 2.0) - 1.0); double h4_68599 = (((13.0 * (1.0 - (a2_68598 * a2_68598))) * (1.0 - (r_68596 / 9.0))) - 1.0);
(void)({ const Value t152998 = c2_68585; const Value t152999 = element(t152998, (truthy(e_68597) ? TX(56) : TX(57))); ({ const Value t153000[] = {({ Value t153001 = get(T4_68584, NM(300), SITE(103057)); add(t153001, Value(((a2_68598 * W6_68590) * num(m3_68589)))); }), Value(({ Value t153005 = ({ const Value t153002[] = {({ const Value t153003 = get(K_68582, NM(287), SITE(103058)); ({ const Value t153004[] = {add(get(i_68583, NM(283), SITE(103059)), Value((a2_68598 * W6_68590))), get(i_68583, NM(298), SITE(103060))}; invoke(t153003, NM(6), SITE(103061), t153004, uint32_t(2)); }); }), get(i_68583, NM(298), SITE(103062))}; call(PY_68587, undefined, t153002, uint32_t(2)); }); (num(t153005) - (h4_68599 * num(m3_68589))); }))}; call(t152999, t152998, t153000, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t153006 = c2_68585; invoke(t153006, NM(150), SITE(103063), nullptr, uint32_t(0)); });
(void)({ const Value t153007 = c2_68585; invoke(t153007, NM(61), SITE(103064), nullptr, uint32_t(0)); });
(void)({ listed({L2_68588, y02_68591}); undefined; });
(void)({ const Value t153008[] = {K_68582, ({ const Value t153009[] = {K_68582, get(i_68583, NM(296), SITE(103065)), Value(0.8)}; call(G.day10_2613, undefined, t153009, uint32_t(3)); }), Value(function(w11303, "", 0, {K_68582, T4_68584, Value(W6_68590), m3_68589, PY_68587, i_68583}, 2))}; call(G.show_2615, undefined, t153008, uint32_t(3)); });
return undefined;
}
// function 85434
Value w11359(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68873 = c.fn->held_()[0];  Value n3_68886 = c[0]; Value X_68887 = c[1]; Value z_68888 = c[2]; Value o_68889 = c[3]; 
return ({ const Value t153870[] = {K_68873, null, Value(function(w11360, "", 1, {X_68887, z_68888, n3_68886, o_68889}, 2))}; call(G.alive_1389, undefined, t153870, uint32_t(3)); });
}
// function 85815
Value w11411(const Call& c) { (void)c;   const Value P14_69045 = c.fn->held_()[0]; const Value mat5_69046 = c.fn->held_()[1]; const Value S37_69044 = c.fn->held_()[2];   
(void)({ const Value t154363 = P14_69045; ({ const Value t154364[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t154365[] = {listed({Value(112.0), Value(148.0), Value(88.0)})}; call(mat5_69046, undefined, t154365, uint32_t(1)); }), Value(false)}; invoke(t154363, NM(259), SITE(103901), t154364, uint32_t(6)); }); });
{ double e_69048 = 0.0;
for (; (e_69048 < 8.0); (e_69048 = (e_69048 + 1.0))) {
{
double x_69049 = ((-1.45) + (e_69048 * 0.41)); Value q2_69050 = ({ Value t154368 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t154368, Jmod(num(({ double t154367 = e_69048; add(Value(t154367), get(S37_69044, NM(302), SITE(103902))); })), 3.0)); });
(void)({ const Value t154369 = P14_69045; ({ const Value t154370[] = {listed({listed({Value((x_69049 - 0.19)), Value(0.82)}), listed({Value((x_69049 - 0.05)), Value(0.92)}), listed({Value((x_69049 + 0.12)), Value(0.84)}), listed({Value((x_69049 + 0.2)), Value(0.92)}), listed({Value((x_69049 + 0.2)), Value(0.76)}), listed({Value((x_69049 + 0.12)), Value(0.8)}), listed({Value((x_69049 - 0.05)), Value(0.75)})}), ({ const Value t154371[] = {q2_69050}; call(mat5_69046, undefined, t154371, uint32_t(1)); })}; invoke(t154369, NM(129), SITE(103903), t154370, uint32_t(2)); }); });
}
} }
(void)f3487(S37_69044, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// oranges 85859
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69062 = c[0]; 
const Value t154414 = S37_69062; needObject(t154414); Value P14_69063 = get(t154414, NM(99), SITE(103923)); Value mat5_69064 = get(t154414, NM(366), SITE(103924));
(void)({ const Value t154415 = P14_69063; ({ const Value t154416[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t154417[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_69064, undefined, t154417, uint32_t(1)); })}; invoke(t154415, NM(259), SITE(103925), t154416, uint32_t(5)); }); });
for (Walk t154418(listed({Value((-1.1)), Value(0.9)})); t154418.next();) { Value a2_69065 = t154418.now();
{
(void)({ const Value t154419 = P14_69063; ({ const Value t154420[] = {a2_69065, Value(0.36), Value(0.36), get(S37_69062, NM(365), SITE(103926)), Value(false)}; invoke(t154419, NM(130), SITE(103927), t154420, uint32_t(5)); }); });
(void)({ const Value t154421 = P14_69063; ({ const Value t154422[] = {a2_69065, Value(0.36), Value(0.28), ({ const Value t154423[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_69064, undefined, t154423, uint32_t(1)); }), Value(false)}; invoke(t154421, NM(130), SITE(103928), t154422, uint32_t(5)); }); });
}
}
(void)({ const Value t154424 = P14_69063; ({ const Value t154425[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_69062, NM(714), SITE(103929)), get(S37_69062, NM(790), SITE(103930))}; invoke(t154424, NM(372), SITE(103931), t154425, uint32_t(3)); }); });
(void)({ const Value t154426 = S37_69062; ({ const Value t154427[] = {Value(function(w11417, "", 0, {S37_69062}, 2))}; invoke(t154426, NM(1012), SITE(103932), t154427, uint32_t(1)); }); });
(void)({ const Value t154428[] = {S37_69062, listed({Value((-0.6))})}; call(G.buyers_2688, undefined, t154428, uint32_t(2)); });
(void)({ const Value t154429[] = {S37_69062, Value(0.0), ({ const Value t154430 = S37_69062; ({ const Value t154431[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154430, NM(896), SITE(103933), t154431, uint32_t(2)); }); }), made(SHAPE(205), {Value(2.5)})}; call(G.sunshade_5740, undefined, t154429, uint32_t(4)); });
(void)({ const Value t154432 = S37_69062; ({ const Value t154433[] = {Value(0.0), Value(2.0)}; invoke(t154432, NM(1665), SITE(103934), t154433, uint32_t(2)); }); });
return undefined;
}
// function 87087
Value w11489(const Call& c) { (void)c;     Value e_69500 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69500) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69500) * 3.0))), Value(3.5)})});
}
// harvest 89324
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value e_70982 = c[0]; 
return ({ const Value t159737 = ({ const Value t159735[] = {e_70982}; call(G.dryDay2_2781, undefined, t159735, uint32_t(1)); }); !truthy(t159737) ? t159737 : Value((({ Value t159736 = get(e_70982, NM(446), SITE(107043)); equal(t159736, ({ 0.0; undefined; })); }) || (less(get(e_70982, NM(446), SITE(107044)), Value(22.0), 1) && less(get(e_70982, NM(446), SITE(107045)), Value(105.0), 0)))); });
}
// snow 89387
Value w11702(const Call& c) { (void)c;     Value d_70984 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_70984) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// share4 92151
Value w11899(const Call& c) { (void)c;     Value K_71567 = c[0]; Value X_71568 = c[1]; Value k_71569 = c[2]; 
return ({ const Value t160934 = get(K_71567, NM(308), SITE(107692)); ({ const Value t160935[] = {X_71568, Value(function(w11900, "", 1, {k_71569}, 2))}; invoke(t160934, NM(424), SITE(107693), t160935, uint32_t(2)); }); });
}
// citrustower 93075
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_72006 = c[0]; Value i_72007 = c[1]; Value T4_72008 = c[2]; 
Value P14_72009 = ({ const Value t162428[] = {K_72006, i_72007, T4_72008}; call(G.begin2_2871, undefined, t162428, uint32_t(3)); }); Value q2_72010 = ({ const Value t162429 = T4_72008; ({ const Value t162430[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162429, NM(366), SITE(108583), t162430, uint32_t(1)); }); });
(void)({ const Value t162431 = P14_72009; ({ const Value t162432[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162433 = T4_72008; ({ const Value t162434[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162433, NM(366), SITE(108584), t162434, uint32_t(1)); }); })}; invoke(t162431, NM(259), SITE(108585), t162432, uint32_t(5)); }); });
(void)({ const Value t162435 = P14_72009; ({ const Value t162436[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72010}; invoke(t162435, NM(259), SITE(108586), t162436, uint32_t(5)); }); });
(void)({ const Value t162437 = P14_72009; ({ const Value t162438[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162439 = T4_72008; ({ const Value t162440[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162439, NM(366), SITE(108587), t162440, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72009, NM(361), SITE(108588))))))}; invoke(t162437, NM(372), SITE(108589), t162438, uint32_t(3)); }); });
(void)({ const Value t162441 = P14_72009; ({ const Value t162442[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162443 = T4_72008; ({ const Value t162444[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162443, NM(366), SITE(108590), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(259), SITE(108591), t162442, uint32_t(5)); }); });
(void)({ const Value t162445 = P14_72009; ({ const Value t162446[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72010}; invoke(t162445, NM(259), SITE(108592), t162446, uint32_t(5)); }); });
(void)({ const Value t162447 = P14_72009; ({ const Value t162448[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162447, NM(372), SITE(108593), t162448, uint32_t(1)); }); });
(void)({ const Value t162449[] = {K_72006, P14_72009, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72006, NM(90), SITE(108594))) * 2.0)))))}; call(G.lampRow_1616, undefined, t162449, uint32_t(5)); });
(void)({ const Value t162450[] = {K_72006, P14_72009, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t162450, uint32_t(4)); });
return undefined;
}
// photographer 93599
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_72392 = c[0]; Value q2_72393 = c[1]; Value T4_72394 = c[2]; 
(void)({ const Value t163546 = K_72392; ({ const Value t163547[] = {Value((num(get(q2_72393, NM(283), SITE(109265))) - 2.6)), get(q2_72393, NM(298), SITE(109266)), ({ Obj* t163548 = object(3); copyInto(t163548, ({ const Value t163549 = K_72392; ({ const Value t163550[] = {get(q2_72393, NM(302), SITE(109267))}; invoke(t163549, NM(466), SITE(109268), t163550, uint32_t(1)); }); })); t163548->put(NM(10), TX(639)); t163548->put(NM(121), Value(1.0)); Value{t163548}; })}; invoke(t163546, NM(312), SITE(109269), t163547, uint32_t(3)); }); });
(void)({ const Value t163551 = K_72392; ({ const Value t163552[] = {add(get(q2_72393, NM(283), SITE(109270)), Value(1.6)), get(q2_72393, NM(298), SITE(109271)), ({ Obj* t163553 = object(6); copyInto(t163553, ({ const Value t163554 = K_72392; ({ const Value t163555[] = {add(get(q2_72393, NM(302), SITE(109272)), Value(3.0))}; invoke(t163554, NM(466), SITE(109273), t163555, uint32_t(1)); }); })); t163553->put(NM(116), TX(7712)); t163553->put(NM(115), TX(7712)); t163553->put(NM(94), TX(970)); t163553->put(NM(90), Value((num(get(K_72392, NM(90), SITE(109274))) * 0.3))); t163553->put(NM(121), Value((-1.0))); Value{t163553}; })}; invoke(t163551, NM(312), SITE(109275), t163552, uint32_t(3)); }); });
Value P14_72395 = ({ const Value t163556[] = {K_72392, T4_72394}; call(G.small6_2872, undefined, t163556, uint32_t(2)); });
(void)({ const Value t163557 = P14_72395; ({ const Value t163558[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72394, NM(365), SITE(109276)), Value(1.0)}; invoke(t163557, NM(372), SITE(109277), t163558, uint32_t(3)); }); });
(void)({ const Value t163559 = P14_72395; ({ const Value t163560[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163561 = T4_72394; ({ const Value t163562[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163561, NM(74), SITE(109278), t163562, uint32_t(1)); }); })}; invoke(t163559, NM(129), SITE(109279), t163560, uint32_t(2)); }); });
return undefined;
}
// function 94406
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value i_72815 = c[0]; 
return ({ Value t164756 = G.SHORES_2950; element(t164756, get(i_72815, NM(286), SITE(110100))); });
}
// dunes2 94412
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value X_72819 = c[0]; Value z_72820 = c[1]; Value base9_72821 = c[2]; Value k_72822 = c[3]; Value sd_72823 = c[4]; Value w_72824 = c[5]; Value land_72825 = c[6]; 
(void)({ const Value t164758 = land_72825; ({ const Value t164759[] = {X_72819, Value(1000000000.0), Value(0.0)}; invoke(t164758, NM(455), SITE(110103), t164759, uint32_t(3)); }); });
Value shore5_72826 = ({ const Value t164760[] = {land_72825, X_72819, add(({ const Value t164761[] = {sd_72823, X_72819}; call(G.SHORE_1571, undefined, t164761, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends3_2948, undefined, t164760, uint32_t(4)); }); Value n3_72827 = ({ const Value t164762[] = {sd_72823, k_72822, X_72819, z_72820}; call(G.roll3_2946, undefined, t164762, uint32_t(4)); });
if (less(z_72820, shore5_72826, 0)) {
{
double top2_72828 = ({ double t164772 = ({ double t164770 = (({ Value t164765 = ({ const Value t164763[] = {z_72820, Value(58.0), Value(68.0)}; call(G.ease_27, undefined, t164763, uint32_t(3)); }); (num(t164765) * (1.0 - num(({ const Value t164764[] = {z_72820, Value(76.0), Value(92.0)}; call(G.ease_27, undefined, t164764, uint32_t(3)); })))); }) * 3.4); (t164770 * num(({ const Value t164766[] = {({ Value t164769 = ({ const Value t164767[] = {sd_72823, Value(1625.0), Value((num(X_72819) / 95.0))}; call(G.noise_29, undefined, t164767, uint32_t(3)); }); add(t164769, Value((0.4 * num(({ const Value t164768[] = {sd_72823, Value(1626.0), Value((num(X_72819) / 31.0))}; call(G.noise_29, undefined, t164768, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_27, undefined, t164766, uint32_t(3)); }))); }); (t164772 * (1.0 - (0.97 * num(({ const Value t164771[] = {w_72824, X_72819}; call(G.low5_2952, undefined, t164771, uint32_t(2)); }))))); });
return ({ Value t164777 = add(({ const Value t164773[] = {Value((num(base9_72821) - 0.5)), ({ const Value t164774[] = {Value(Jmax(2.2, (num(base9_72821) - 3.2))), Value(0.9), ({ const Value t164775[] = {z_72820, Value(66.0), shore5_72826}; call(G.ease_27, undefined, t164775, uint32_t(3)); })}; call(G.mix_25, undefined, t164774, uint32_t(3)); }), ({ const Value t164776[] = {z_72820, Value(40.0), Value(58.0)}; call(G.ease_27, undefined, t164776, uint32_t(3)); })}; call(G.mix_25, undefined, t164773, uint32_t(3)); }), Value(top2_72828)); add(t164777, Value((0.2 * num(n3_72827)))); });
}
}
return Value(((less(z_72820, Value(5000.0), 1) && less(({ const Value t164778[] = {sd_72823, add(k_72822, Value(200.0)), Value((num(X_72819) / 3400.0))}; call(G.noise_29, undefined, t164778, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_72820))) : (-8.0)));
}
// stadiumbowl 95111
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_72983 = c[0]; Value i_72984 = c[1]; Value T4_72985 = c[2]; 
Value P14_72986 = ({ const Value t165143[] = {K_72983, i_72984, T4_72985}; call(G.PT3_2936, undefined, t165143, uint32_t(3)); }); const Value t165144 = T4_72985; needObject(t165144); Value r_72987 = get(t165144, NM(313), SITE(110278)); Value mat5_72988 = get(T4_72985, NM(366), SITE(110279)); double W6_72989 = 64.0; Value w_72990 = ({ const Value t165145[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_72988, undefined, t165145, uint32_t(1)); }); Value gl_72991 = ({ const Value t165146 = K_72983; ({ const Value t165147[] = {({ const Value t165148 = K_72983; ({ const Value t165149[] = {({ const Value t165150 = get(K_72983, NM(97), SITE(110280)); ({ const Value t165151[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t165150, NM(393), SITE(110281), t165151, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_72983, NM(97), SITE(110282)), NM(79), SITE(110283)))))}; invoke(t165148, NM(360), SITE(110284), t165149, uint32_t(3)); }); })}; invoke(t165146, NM(359), SITE(110285), t165147, uint32_t(1)); }); });
(void)({ const Value t165152 = P14_72986; ({ const Value t165153[] = {listed({listed({Value((-W6_72989)), Value(0.0)}), listed({Value(((-W6_72989) - 3.0)), Value(14.0)}), listed({Value(((-W6_72989) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W6_72989 - 4.0)), Value(24.0), Value((W6_72989 + 3.0)), Value(14.0)}), listed({Value(W6_72989), Value(0.0)})}), w_72990}; invoke(t165152, NM(596), SITE(110286), t165153, uint32_t(2)); }); });
(void)({ const Value t165154 = P14_72986; ({ const Value t165155[] = {listed({listed({Value(((-W6_72989) + 5.0)), Value(3.0)}), listed({Value(((-W6_72989) + 3.0)), Value(14.0)}), listed({Value(((-W6_72989) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W6_72989 - 8.0)), Value(20.0), Value((W6_72989 - 3.0)), Value(14.0)}), listed({Value((W6_72989 - 5.0)), Value(3.0)})}), gl_72991}; invoke(t165154, NM(596), SITE(110287), t165155, uint32_t(2)); }); });
(void)({ const Value t165156 = P14_72986; ({ const Value t165157[] = {({ const Value t165158 = global(NM(319), SITE(110288)); ({ const Value t165159[] = {made(SHAPE(14), {Value(23.0)}), Value(function(w12099, "", 2, {Value(W6_72989)}, 2))}; invoke(t165158, NM(320), SITE(110289), t165159, uint32_t(2)); }); }), w_72990, Value(Jmax(1.4, (1.0 * num(get(P14_72986, NM(361), SITE(110290))))))}; invoke(t165156, NM(372), SITE(110291), t165157, uint32_t(3)); }); });
(void)({ const Value t165160 = P14_72986; ({ const Value t165161[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t165162[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_72988, undefined, t165162, uint32_t(1)); })}; invoke(t165160, NM(259), SITE(110292), t165161, uint32_t(5)); }); });
Value on13_72992 = ({ Value t165164 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t165164, Jmod(std::floor(num(({ double t165163 = (num(get(K_72983, NM(90), SITE(110293))) / 6.0); add(Value(t165163), get(i_72984, NM(296), SITE(110294))); }))), 3.0)); });
(void)({ const Value t165165 = P14_72986; ({ const Value t165166[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t165167 = K_72983; ({ const Value t165168[] = {({ const Value t165169 = K_72983; ({ const Value t165170[] = {({ const Value t165171 = get(K_72983, NM(97), SITE(110295)); ({ const Value t165172[] = {on13_72992}; invoke(t165171, NM(393), SITE(110296), t165172, uint32_t(1)); }); }), on13_72992, get(get(K_72983, NM(97), SITE(110297)), NM(79), SITE(110298))}; invoke(t165169, NM(360), SITE(110299), t165170, uint32_t(3)); }); })}; invoke(t165167, NM(359), SITE(110300), t165168, uint32_t(1)); }); }), Value(false)}; invoke(t165165, NM(259), SITE(110301), t165166, uint32_t(6)); }); });
(void)({ const Value t165173 = P14_72986; ({ const Value t165174[] = {({ Value t165176 = listed({TX(7754), TX(7755), TX(7756)}); element(t165176, Jmod(std::floor(num(({ double t165175 = (num(get(K_72983, NM(90), SITE(110302))) / 6.0); add(Value(t165175), get(i_72984, NM(296), SITE(110303))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t165177 = K_72983; ({ const Value t165178[] = {G.WHITE27_2927, Value(0.95)}; invoke(t165177, NM(359), SITE(110304), t165178, uint32_t(2)); }); })}; invoke(t165173, NM(60), SITE(110305), t165174, uint32_t(5)); }); });
(void)({ const Value t165179[] = {K_72983, P14_72986, i_72984, Value(((-W6_72989) - 8.0)), Value((W6_72989 + 8.0)), mat5_72988}; call(G.quay2_2941, undefined, t165179, uint32_t(6)); });
(void)({ const Value t165180 = P14_72986; ({ const Value t165181[] = {Value(((-W6_72989) - 8.0)), Value(0.0), Value(((W6_72989 * 2.0) + 16.0)), Value(1.0), ({ const Value t165182[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_72988, undefined, t165182, uint32_t(1)); })}; invoke(t165180, NM(259), SITE(110306), t165181, uint32_t(5)); }); });
for (Walk t165183(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t165183.next();) { Value x_72997 = t165183.now();
(void)({ double t165186 = (9.0 + (3.0 * num(({ const Value t165184[] = {add(x_72997, Value(90.0))}; call(r_72987, undefined, t165184, uint32_t(1)); })))); double t165187 = double(i32(num(add(get(i_72984, NM(296), SITE(110307)), x_72997))) & i32(1023.0)); f3641(K_72983, P14_72986, x_72997, Value(t165186), Value(t165187), ({ const Value t165185[] = {G.LEAF3_2931}; call(mat5_72988, undefined, t165185, uint32_t(1)); }), TX(2138)); });
}
double n3_72993 = ((less(get(get(K_72983, NM(310), SITE(110308)), NM(89), SITE(110309)), Value(16.0), 1) && less(get(get(K_72983, NM(310), SITE(110310)), NM(89), SITE(110311)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_72998 = 0.0;
for (; (e_72998 < n3_72993); (e_72998 = (e_72998 + 1.0))) {
{
Value X_72999 = ({ Value t165190 = get(i_72984, NM(283), SITE(110312)); add(t165190, Value(((num(({ const Value t165189[] = {Value((20.0 + e_72998))}; call(r_72987, undefined, t165189, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_73000 = (num(get(i_72984, NM(298), SITE(110313))) - 1.0);
(void)({ const Value t165191 = get(K_72983, NM(127), SITE(110314)); invoke(t165191, NM(54), SITE(110315), nullptr, uint32_t(0)); });
(void)({ const Value t165192 = get(K_72983, NM(127), SITE(110316)); ({ const Value t165193[] = {Value(0.0), Value(({ double t165201 = ({ Value t165200 = ({ const Value t165194 = P14_72986; ({ const Value t165195[] = {Value(0.0)}; invoke(t165194, NM(367), SITE(110317), t165195, uint32_t(1)); }); }); (num(t165200) - num(({ const Value t165196 = K_72983; ({ const Value t165197[] = {({ const Value t165198 = get(K_72983, NM(287), SITE(110318)); ({ const Value t165199[] = {X_72999, Value(z_73000)}; invoke(t165198, NM(6), SITE(110319), t165199, uint32_t(2)); }); }), Value(z_73000)}; invoke(t165196, NM(420), SITE(110320), t165197, uint32_t(2)); }); }))); }); (t165201 + Jmod(e_72998, 3.0)); }))}; invoke(t165192, NM(120), SITE(110321), t165193, uint32_t(2)); }); });
(void)({ const Value t165202[] = {K_72983, X_72999, Value(z_73000), ({ Value t165203 = get(i_72984, NM(296), SITE(110322)); add(t165203, Value(e_72998)); }), Value((less(({ const Value t165204[] = {Value((40.0 + e_72998))}; call(r_72987, undefined, t165204, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t165205[] = {({ Value t165207 = get(K_72983, NM(90), SITE(110323)); add(t165207, Value((30.0 * num(({ const Value t165206[] = {Value((60.0 + e_72998))}; call(r_72987, undefined, t165206, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn2_2904, undefined, t165205, uint32_t(3)); }), 0.0)}; call(G.walk_2877, undefined, t165202, uint32_t(6)); });
(void)({ const Value t165208 = get(K_72983, NM(127), SITE(110324)); invoke(t165208, NM(61), SITE(110325), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_72983, NM(97), SITE(110326)), NM(79), SITE(110327)), Value(0.01), 1)) {
(void)({ const Value t165209[] = {K_72983, ({ const Value t165210 = P14_72986; ({ const Value t165211[] = {Value((-11.0))}; invoke(t165210, NM(300), SITE(110328), t165211, uint32_t(1)); }); }), ({ const Value t165212 = P14_72986; ({ const Value t165213[] = {Value(14.0)}; invoke(t165212, NM(367), SITE(110329), t165213, uint32_t(1)); }); }), Value((26.0 * num(get(P14_72986, NM(361), SITE(110330))))), on13_72992, Value((0.35 * num(get(get(K_72983, NM(97), SITE(110331)), NM(79), SITE(110332)))))}; call(G.glow_1567, undefined, t165209, uint32_t(6)); });
}
return undefined;
}
// teatro 95215
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value K_73056 = c[0]; Value i_73057 = c[1]; Value T4_73058 = c[2]; 
Value P14_73059 = ({ const Value t165387[] = {K_73056, i_73057, T4_73058}; call(G.PT3_2936, undefined, t165387, uint32_t(3)); }); Value mat5_73060 = ({ const Value t165388[] = {K_73056}; call(G.near6_1563, undefined, t165388, uint32_t(1)); }); const Value t165389 = K_73056; needObject(t165389); Value L2_73061 = get(t165389, NM(97), SITE(110429)); Value q2_73062 = ({ Value t165393 = listed({({ const Value t165390[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73060, undefined, t165390, uint32_t(1)); }), ({ const Value t165391[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73060, undefined, t165391, uint32_t(1)); }), ({ const Value t165392[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73060, undefined, t165392, uint32_t(1)); })}); element(t165393, Jmod(num(get(i_73057, NM(296), SITE(110430))), 3.0)); }); Value pale2_73063 = ({ const Value t165394[] = {G.CREAM3_2934}; call(mat5_73060, undefined, t165394, uint32_t(1)); }); Value on13_73064 = ({ const Value t165395[] = {get(L2_73061, NM(79), SITE(110431)), Value(0.02), Value(0.4)}; call(G.ease_27, undefined, t165395, uint32_t(3)); });
(void)({ const Value t165396 = P14_73059; ({ const Value t165397[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73062}; invoke(t165396, NM(259), SITE(110432), t165397, uint32_t(5)); }); });
(void)({ const Value t165398 = P14_73059; ({ const Value t165399[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73062}; invoke(t165398, NM(129), SITE(110433), t165399, uint32_t(2)); }); });
{ double e_73065 = 0.0;
for (; (e_73065 < 5.0); (e_73065 = (e_73065 + 1.0))) {
(void)({ const Value t165401 = P14_73059; ({ const Value t165402[] = {Value(((-11.4) + (e_73065 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73063, Value(false)}; invoke(t165401, NM(259), SITE(110434), t165402, uint32_t(6)); }); });
} }
{ double e_73066 = 0.0;
for (; (e_73066 < 5.0); (e_73066 = (e_73066 + 1.0))) {
(void)({ const Value t165404 = P14_73059; ({ const Value t165405[] = {Value((4.6 + (e_73066 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73063, Value(false)}; invoke(t165404, NM(259), SITE(110435), t165405, uint32_t(6)); }); });
} }
(void)({ const Value t165406 = P14_73059; ({ const Value t165407[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t165408 = K_73056; ({ const Value t165409[] = {({ const Value t165410 = K_73056; ({ const Value t165411[] = {({ const Value t165412 = L2_73061; ({ const Value t165413[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t165412, NM(393), SITE(110436), t165413, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_73061, NM(79), SITE(110437)))))}; invoke(t165410, NM(360), SITE(110438), t165411, uint32_t(3)); }); })}; invoke(t165408, NM(359), SITE(110439), t165409, uint32_t(1)); }); })}; invoke(t165406, NM(259), SITE(110440), t165407, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_73059; ({ const Value t165415[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t165416[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73060, undefined, t165416, uint32_t(1)); })}; invoke(t165414, NM(259), SITE(110441), t165415, uint32_t(5)); }); });
(void)({ const Value t165417 = P14_73059; ({ const Value t165418[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t165419 = K_73056; ({ const Value t165420[] = {({ const Value t165421 = K_73056; ({ const Value t165422[] = {({ const Value t165423 = L2_73061; ({ const Value t165424[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t165423, NM(393), SITE(110442), t165424, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73064}; invoke(t165421, NM(360), SITE(110443), t165422, uint32_t(3)); }); })}; invoke(t165419, NM(359), SITE(110444), t165420, uint32_t(1)); }); })}; invoke(t165417, NM(129), SITE(110445), t165418, uint32_t(2)); }); });
(void)({ const Value t165425 = P14_73059; ({ const Value t165426[] = {({ Value t165427 = listed({TX(7761), TX(7762), TX(7763)}); element(t165427, Jmod(num(get(i_73057, NM(296), SITE(110446))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t165428[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73060, undefined, t165428, uint32_t(1)); })}; invoke(t165425, NM(60), SITE(110447), t165426, uint32_t(5)); }); });
(void)({ const Value t165429 = P14_73059; ({ const Value t165430[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t165431[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73060, undefined, t165431, uint32_t(1)); })}; invoke(t165429, NM(259), SITE(110448), t165430, uint32_t(5)); }); });
(void)({ const Value t165434 = ({ const Value t165432 = TX(7764); ({ const Value t165433[] = {TX(26)}; invoke(t165432, NM(45), SITE(110449), t165433, uint32_t(1)); }); }); ({ const Value t165435[] = {Value(function(w12111, "", 2, {K_73056, P14_73059}, 2))}; invoke(t165434, NM(12), SITE(110450), t165435, uint32_t(1)); }); });
(void)({ const Value t165436[] = {K_73056, P14_73059, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON2_1561, NM(873), SITE(110451)), Value(1.4)}; call(G.tube3_1568, undefined, t165436, uint32_t(5)); });
(void)({ const Value t165437[] = {K_73056, P14_73059, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON2_1561, NM(1654), SITE(110452)), Value(1.3)}; call(G.tube3_1568, undefined, t165437, uint32_t(5)); });
if (less(get(L2_73061, NM(79), SITE(110453)), Value(0.01), 1)) {
{
(void)({ const Value t165438[] = {K_73056, ({ const Value t165439 = P14_73059; ({ const Value t165440[] = {Value(0.0)}; invoke(t165439, NM(300), SITE(110454), t165440, uint32_t(1)); }); }), ({ const Value t165441 = P14_73059; ({ const Value t165442[] = {Value(12.0)}; invoke(t165441, NM(367), SITE(110455), t165442, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73059, NM(361), SITE(110456))))), get(G.NEON2_1561, NM(784), SITE(110457)), Value((0.3 * num(get(L2_73061, NM(79), SITE(110458)))))}; call(G.glow_1567, undefined, t165438, uint32_t(6)); });
(void)({ const Value t165443[] = {K_73056, P14_73059, ({ const Value t165444 = global(NM(319), SITE(110459)); ({ const Value t165445[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12112, "", 2, {}, 2))}; invoke(t165444, NM(320), SITE(110460), t165445, uint32_t(2)); }); }), G.WARM19_2928, Value(1.0), Value(0.8)}; call(G.lampRow_1616, undefined, t165443, uint32_t(6)); });
}
}
{ double e_73071 = 0.0;
for (; (e_73071 < 4.0); (e_73071 = (e_73071 + 1.0))) {
(void)({ const Value t165447[] = {K_73056, P14_73059, Value(({ double t165448 = (num(get(i_73057, NM(283), SITE(110461))) - 7.0); (t165448 + (e_73071 * 1.1)); })), Value(59.4), ({ Obj* t165449 = object(2); copyInto(t165449, ({ const Value t165450 = K_73056; ({ const Value t165451[] = {({ Value t165452 = get(i_73057, NM(296), SITE(110462)); add(t165452, Value(e_73071)); })}; invoke(t165450, NM(466), SITE(110463), t165451, uint32_t(1)); }); })); t165449->put(NM(121), Value(1.0)); Value{t165449}; })}; call(G.folkAt_2942, undefined, t165447, uint32_t(5)); });
} }
return undefined;
}
// function 95226
Value w12111(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73056 = c.fn->held_()[0]; const Value P14_73059 = c.fn->held_()[1];  Value l_73067 = c[0]; Value e_73068 = c[1]; 
return ({ const Value t165453[] = {K_73056, P14_73059, l_73067, Value(0.0), Value((17.6 - (num(e_73068) * 1.9))), Value(1.6), get(G.NEON2_1561, NM(784), SITE(110464))}; call(G.neonText_1569, undefined, t165453, uint32_t(7)); });
}
// coffeewindow 96281
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value K_73829 = c[0]; Value q2_73830 = c[1]; Value T4_73831 = c[2]; 
Value P14_73832 = ({ const Value t167892[] = {K_73829, T4_73831}; call(G.S0_2977, undefined, t167892, uint32_t(2)); }); Value f3_73833 = get(T4_73831, NM(74), SITE(111756));
(void)({ const Value t167893 = P14_73832; ({ const Value t167894[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167895[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_73833, undefined, t167895, uint32_t(1)); })}; invoke(t167893, NM(259), SITE(111757), t167894, uint32_t(5)); }); });
(void)({ const Value t167896 = P14_73832; ({ const Value t167897[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167898 = K_73829; ({ const Value t167899[] = {({ const Value t167900 = K_73829; ({ const Value t167901[] = {({ const Value t167902 = get(K_73829, NM(97), SITE(111758)); ({ const Value t167903[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167902, NM(393), SITE(111759), t167903, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_73829, NM(97), SITE(111760)), NM(79), SITE(111761)))))}; invoke(t167900, NM(360), SITE(111762), t167901, uint32_t(3)); }); })}; invoke(t167898, NM(359), SITE(111763), t167899, uint32_t(1)); }); })}; invoke(t167896, NM(259), SITE(111764), t167897, uint32_t(5)); }); });
(void)({ const Value t167904 = P14_73832; ({ const Value t167905[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167906[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_73833, undefined, t167906, uint32_t(1)); })}; invoke(t167904, NM(259), SITE(111765), t167905, uint32_t(5)); }); });
(void)({ const Value t167907 = P14_73832; ({ const Value t167908[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167909[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_73833, undefined, t167909, uint32_t(1)); })}; invoke(t167907, NM(129), SITE(111766), t167908, uint32_t(2)); }); });
(void)({ const Value t167910 = P14_73832; ({ const Value t167911[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167912[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_73833, undefined, t167912, uint32_t(1)); }), Value(1.2)}; invoke(t167910, NM(372), SITE(111767), t167911, uint32_t(3)); }); });
(void)({ const Value t167913 = P14_73832; ({ const Value t167914[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167915[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_73833, undefined, t167915, uint32_t(1)); })}; invoke(t167913, NM(259), SITE(111768), t167914, uint32_t(5)); }); });
(void)({ const Value t167916 = P14_73832; ({ const Value t167917[] = {TX(7785), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167918[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_73833, undefined, t167918, uint32_t(1)); })}; invoke(t167916, NM(60), SITE(111769), t167917, uint32_t(5)); }); });
(void)({ const Value t167919[] = {K_73829, P14_73832, Value(0.4), Value(1.1), ({ const Value t167920[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_73833, undefined, t167920, uint32_t(1)); }), ({ const Value t167921[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_73833, undefined, t167921, uint32_t(1)); })}; call(G.body_2945, undefined, t167919, uint32_t(6)); });
{ double e_73834 = 0.0;
for (; (e_73834 < 3.0); (e_73834 = (e_73834 + 1.0))) {
(void)({ const Value t167923 = P14_73832; ({ const Value t167924[] = {Value(((-1.4) + (e_73834 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167925[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_73833, undefined, t167925, uint32_t(1)); }), Value(false)}; invoke(t167923, NM(259), SITE(111770), t167924, uint32_t(6)); }); });
} }
{ double e_73835 = 0.0;
for (; (e_73835 < 4.0); (e_73835 = (e_73835 + 1.0))) {
(void)({ const Value t167927 = K_73829; ({ const Value t167928[] = {({ Value t167930 = get(q2_73830, NM(283), SITE(111771)); add(t167930, ({ Value t167929 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167929, e_73835); })); }), Value((num(get(q2_73830, NM(298), SITE(111772))) - 0.4)), ({ Obj* t167931 = object(6); copyInto(t167931, ({ const Value t167932 = K_73829; ({ const Value t167933[] = {({ Value t167934 = get(q2_73830, NM(302), SITE(111773)); add(t167934, Value(e_73835)); })}; invoke(t167932, NM(466), SITE(111774), t167933, uint32_t(1)); }); })); t167931->put(NM(121), ({ Value t167935 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167935, e_73835); })); t167931->put(NM(94), ((e_73835 == 1.0) ? TX(970) : TX(208))); t167931->put(NM(10), ((e_73835 == 2.0) ? TX(638) : ({ 0.0; undefined; }))); t167931->put(NM(183), Value(double(i32(e_73835) & i32(1.0)))); t167931->put(NM(168), TX(7786)); Value{t167931}; })}; invoke(t167927, NM(312), SITE(111775), t167928, uint32_t(3)); }); });
} }
if (less(({ const Value t167936 = T4_73831; ({ const Value t167937[] = {Value(5.0)}; invoke(t167936, NM(313), SITE(111776), t167937, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167938 = K_73829; ({ const Value t167939[] = {add(get(q2_73830, NM(283), SITE(111777)), Value(5.0)), get(q2_73830, NM(298), SITE(111778)), ({ Obj* t167940 = object(4); copyInto(t167940, ({ const Value t167941 = K_73829; ({ const Value t167942[] = {add(get(q2_73830, NM(302), SITE(111779)), Value(7.0))}; invoke(t167941, NM(466), SITE(111780), t167942, uint32_t(1)); }); })); t167940->put(NM(94), TX(877)); t167940->put(NM(649), TX(939)); t167940->put(NM(121), Value((-1.0))); Value{t167940}; })}; invoke(t167938, NM(312), SITE(111781), t167939, uint32_t(3)); }); });
for (Walk t167943(listed({Value(4.3), Value(4.62)})); t167943.next();) { Value a2_73836 = t167943.now();
(void)({ const Value t167944 = P14_73832; ({ const Value t167945[] = {listed({listed({a2_73836, Value(0.3)}), listed({Value((num(a2_73836) - 0.03)), Value(0.72)}), listed({add(a2_73836, Value(0.29)), Value(0.72)}), listed({add(a2_73836, Value(0.26)), Value(0.3)})}), ({ const Value t167946[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_73833, undefined, t167946, uint32_t(1)); })}; invoke(t167944, NM(129), SITE(111782), t167945, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at 96633
Value w12255(const Call& c) { (void)c;   const Value K_74005 = c.fn->held_()[0]; const Value z_74008 = c.fn->held_()[1];  Value Q_74016 = c[0]; 
return listed({({ const Value t168404 = K_74005; ({ const Value t168405[] = {Q_74016, z_74008}; invoke(t168404, NM(419), SITE(112044), t168405, uint32_t(2)); }); }), ({ const Value t168406 = K_74005; ({ const Value t168407[] = {({ const Value t168408 = get(K_74005, NM(287), SITE(112045)); ({ const Value t168409[] = {Q_74016, z_74008}; invoke(t168408, NM(6), SITE(112046), t168409, uint32_t(2)); }); }), z_74008}; invoke(t168406, NM(420), SITE(112047), t168407, uint32_t(2)); }); })});
}
// sobaya 99120
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value K_74552 = c[0]; Value i_74553 = c[1]; Value T4_74554 = c[2]; 
Value P14_74555 = ({ const Value t169466[] = {K_74552, T4_74554}; call(G.at6_3053, undefined, t169466, uint32_t(2)); }); Value f3_74556 = ({ const Value t169467[] = {K_74552}; call(G.near6_1563, undefined, t169467, uint32_t(1)); }); Value s2_74557 = get(i_74553, NM(296), SITE(112626)); Value wood4_74558 = ({ const Value t169468[] = {({ Value t169470 = G.WOOD3_3042; element(t169470, ({ const Value t169469[] = {s2_74557, Value(3.0)}; call(G.mod2_1706, undefined, t169469, uint32_t(2)); })); })}; call(f3_74556, undefined, t169468, uint32_t(1)); }); Value t_74559 = ({ const Value t169471[] = {K_74552}; call(G.hourOf_1641, undefined, t169471, uint32_t(1)); }); bool open10_74560 = (less(t_74559, Value(10.5), 1) && less(t_74559, Value(20.5), 0));
(void)({ const Value t169472 = P14_74555; ({ const Value t169473[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t169474[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_74556, undefined, t169474, uint32_t(1)); })}; invoke(t169472, NM(259), SITE(112627), t169473, uint32_t(5)); }); });
(void)({ const Value t169475[] = {K_74552, P14_74555, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_74558, s2_74557}; call(G.lattice2_3046, undefined, t169475, uint32_t(8)); });
(void)({ const Value t169476[] = {K_74552, P14_74555, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_74558, add(s2_74557, Value(1.0))}; call(G.lattice2_3046, undefined, t169476, uint32_t(8)); });
(void)({ const Value t169477 = P14_74555; ({ const Value t169478[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t169479 = K_74552; ({ const Value t169480[] = {({ const Value t169481 = K_74552; ({ const Value t169482[] = {({ const Value t169483 = get(K_74552, NM(97), SITE(112628)); ({ const Value t169484[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t169483, NM(393), SITE(112629), t169484, uint32_t(1)); }); }), G.WARM8_1633, Value((open10_74560 ? ((0.85 * num(({ const Value t169485[] = {K_74552}; call(G.eve_1652, undefined, t169485, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t169481, NM(360), SITE(112630), t169482, uint32_t(3)); }); })}; invoke(t169479, NM(359), SITE(112631), t169480, uint32_t(1)); }); })}; invoke(t169477, NM(259), SITE(112632), t169478, uint32_t(5)); }); });
if (open10_74560) {
(void)({ const Value t169486[] = {K_74552, P14_74555, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(1797)}; call(G.noren_1666, undefined, t169486, uint32_t(8)); });
}
(void)({ const Value t169487[] = {K_74552, P14_74555, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t169488[] = {(less(({ const Value t169491 = T4_74554; ({ const Value t169492[] = {Value(1.0)}; invoke(t169491, NM(313), SITE(112633), t169492, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3068 : ({ Value t169490 = G.TILE5_3041; element(t169490, ({ const Value t169489[] = {s2_74557, Value(3.0)}; call(G.mod2_1706, undefined, t169489, uint32_t(2)); })); }))}; call(f3_74556, undefined, t169488, uint32_t(1)); }), made(SHAPE(1840), {Value(1.2), Value(less(({ const Value t169493 = T4_74554; ({ const Value t169494[] = {Value(1.0)}; invoke(t169493, NM(313), SITE(112634), t169494, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof_1661, undefined, t169487, uint32_t(8)); });
(void)({ const Value t169495[] = {K_74552, P14_74555, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(1816), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(421), {Value((open10_74560 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_1658, undefined, t169495, uint32_t(9)); });
(void)({ const Value t169496[] = {K_74552, P14_74555, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(1797), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(433), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_74560 ? 1.0 : 0.1))})}; call(G.pole_3059, undefined, t169496, uint32_t(9)); });
{ double e_74561 = 0.0;
for (; (e_74561 < 3.0); (e_74561 = (e_74561 + 1.0))) {
(void)({ double t169500 = ((-9.0) - (e_74561 * 1.3)); Value t169501 = ({ Value t169498 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t169498, e_74561); }); f3776(K_74552, P14_74555, t169500, 2.9, t169501, ({ Value t169499 = listed({TX(1797), TX(7881), TX(7882)}); element(t169499, e_74561); }), undefined); });
} }
(void)f2454(K_74552, P14_74555, Value(7.6), s2_74557, MISSING);
(void)({ const Value t169502[] = {K_74552, P14_74555, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(7883), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_74560 ? 1.0 : 0.0))}; call(G.chochin_1665, undefined, t169502, uint32_t(10)); });
if (open10_74560) {
{
{ double e_74562 = 0.0;
for (; (e_74562 < 3.0); (e_74562 = (e_74562 + 1.0))) {
if (less(({ const Value t169504 = T4_74554; ({ const Value t169505[] = {Value((10.0 + e_74562))}; invoke(t169504, NM(313), SITE(112635), t169505, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t169506[] = {K_74552, Value(({ double t169507 = (num(get(i_74553, NM(283), SITE(112636))) - 8.0); (t169507 + (e_74562 * 6.0)); })), Value((num(get(i_74553, NM(298), SITE(112637))) - 3.4)), ({ Value t169509 = listed({TX(1831), TX(1832), TX(2260), TX(1760)}); element(t169509, ({ const Value t169508[] = {add(s2_74557, Value(e_74562)), Value(4.0)}; call(G.mod2_1706, undefined, t169508, uint32_t(2)); })); }), Value((truthy(double(i32(e_74562) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_74557, Value(e_74562))}; call(G.park3_3056, undefined, t169506, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// runs2 99932
Value w12463(const Call& c) { (void)c;     Value K_75139 = c[0]; Value S37_75140 = c[1]; Value ok2_75141 = c[2]; 
Value l_75142 = Value(array());
Value a2_75143 = null;
{ Value X_75144 = Value((std::floor(((num(get(K_75139, NM(306), SITE(113524))) - 30.0) / num(S37_75140))) * num(S37_75140)));
for (; ({ Value t171246 = X_75144; less(t171246, add(add(get(K_75139, NM(307), SITE(113525)), Value(30.0)), S37_75140), 2); }); (void)(X_75144 = add(X_75144, S37_75140))) {
{
Value q2_75145 = ({ const bool t171250 = ({ Value t171247 = X_75144; less(t171247, add(get(K_75139, NM(307), SITE(113526)), Value(30.0)), 2); }); !t171250 ? Value(t171250) : ({ const Value t171248[] = {({ Value t171249 = X_75144; add(t171249, Value((num(S37_75140) / 2.0))); })}; call(ok2_75141, undefined, t171248, uint32_t(1)); }); });
if (truthy(({ const Value t171251 = q2_75145; !truthy(t171251) ? t171251 : Value(equal(a2_75143, null)); }))) {
(void)(a2_75143 = X_75144);
}
if ((!truthy(q2_75145) && !equal(a2_75143, null))) {
{
(void)({ const Value t171252 = l_75142; ({ const Value t171253[] = {listed({a2_75143, X_75144})}; invoke(t171252, NM(5), SITE(113527), t171253, uint32_t(1)); }); });
(void)(a2_75143 = null);
}
}
}
} }
return l_75142;
}
// DAYTIME 100166
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value t_75266 = c[0]; 
return Value(Jmin(1.0, ({ double t171475 = ({ double t171473 = (0.05 + (0.75 * num(({ const Value t171471[] = {t_75266, Value(11.0), Value(2.4)}; call(G.bump_3109, undefined, t171471, uint32_t(3)); })))); (t171473 + (0.8 * num(({ const Value t171472[] = {t_75266, Value(15.6), Value(2.4)}; call(G.bump_3109, undefined, t171472, uint32_t(3)); })))); }); (t171475 + (0.3 * num(({ const Value t171474[] = {t_75266, Value(19.0), Value(1.6)}; call(G.bump_3109, undefined, t171474, uint32_t(3)); })))); })));
}
// tetrapods 100910
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_75792 = c[0]; Value q2_75793 = c[1]; Value T4_75794 = c[2]; 
if (less(({ const Value t173125 = get(K_75792, NM(287), SITE(114631)); ({ const Value t173126[] = {get(q2_75793, NM(283), SITE(114632)), Value(92.0)}; invoke(t173125, NM(6), SITE(114633), t173126, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_75795 = ({ const Value t173127[] = {K_75792, T4_75794}; call(G.at7_3092, undefined, t173127, uint32_t(2)); }); Value f3_75796 = ({ const Value t173128[] = {K_75792}; call(G.near6_1563, undefined, t173128, uint32_t(1)); });
{ double e_75797 = 0.0;
for (; (e_75797 < 13.0); (e_75797 = (e_75797 + 1.0))) {
(void)({ const Value t173130[] = {P14_75795, Value(((-8.0) + (e_75797 * 1.35))), Value((0.3 + (0.7 * double(i32(e_75797) & i32(1.0))))), ({ const Value t173131[] = {({ const Value t173132[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t173133[] = {get(q2_75793, NM(302), SITE(114634)), Value(e_75797)}; call(G.hash_28, undefined, t173133, uint32_t(2)); })}; call(G.rgb3_1647, undefined, t173132, uint32_t(3)); })}; call(f3_75796, undefined, t173131, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3074, undefined, t173130, uint32_t(5)); });
} }
return undefined;
}
// function 102285
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_76229 = c[0]; Value d_76230 = c[1]; 
double k_76231 = Jround(num(d_76230));
if (!(k_76231 == G.bloomed_3167)) {
{
(void)(G.bloomed_3167 = k_76231);
double u_76232 = ({ Value t174029 = ({ const Value t174027[] = {Value(k_76231), Value(78.0), Value(112.0)}; call(G.ease_27, undefined, t174027, uint32_t(3)); }); (num(t174029) * (1.0 - num(({ const Value t174028[] = {Value(k_76231), Value(284.0), Value(322.0)}; call(G.ease_27, undefined, t174028, uint32_t(3)); })))); });
for (Walk t174030(G.bloom3_3165); t174030.next();) { const Value t174031 = listOf(t174030.now()); Value r_76233 = element(t174031, 0.0); Value b_76234 = element(t174031, 1.0);
(void)({ const double t174032 = (num(b_76234) * u_76232); set(r_76233, NM(1115), Value(t174032), SITE(115054)); t174032; });
}
}
}
return ({ const Value t174033[] = {leaf4_76229, d_76230}; call(G.leaves2_3166, undefined, t174033, uint32_t(2)); });
}
// nose 104832
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76804 = c[0]; 
Value roof4_76805 = ({ const Value t175743[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t175743, uint32_t(7)); });
(void)({ const Value t175744 = P14_76804; ({ const Value t175745[] = {roof4_76805, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t175744, NM(362), SITE(116030), t175745, uint32_t(4)); }); });
(void)({ const Value t175746[] = {P14_76804, ({ const Value t175747[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t175747, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3247, undefined, t175746, uint32_t(5)); });
Value c2_76806 = ({ const Value t175748[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3203, undefined, t175748, uint32_t(8)); });
(void)({ const Value t175749 = P14_76804; ({ const Value t175750[] = {TX(8100), Value(1.4), TX(1435), Value(0.35)}; invoke(t175749, NM(1710), SITE(116031), t175750, uint32_t(4)); }); });
(void)({ const Value t175751 = P14_76804; ({ const Value t175752[] = {c2_76806, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3212, Value(0.45)}), listed({Value(0.3), G.SH_3212, Value(0.0)})})}; invoke(t175751, NM(362), SITE(116032), t175752, uint32_t(4)); }); });
(void)({ Value t175753 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4073(P14_76804, t175753, TX(35), made(SHAPE(1871), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t175754 = P14_76804; ({ const Value t175755[] = {({ const Value t175756[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t175756, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t175754, NM(362), SITE(116033), t175755, uint32_t(4)); }); });
(void)({ const Value t175757[] = {P14_76804, TX(8101), TX(8102)}; call(G.line5_3227, undefined, t175757, uint32_t(3)); });
(void)({ const Value t175758[] = {P14_76804, Value(90.0)}; call(G.vanface_3257, undefined, t175758, uint32_t(2)); });
(void)({ const Value t175759[] = {P14_76804, ({ const Value t175760[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175760, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3229, undefined, t175759, uint32_t(4)); });
(void)({ const Value t175761[] = {P14_76804, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2336), Value(0.7), Value(1.2)}; call(G.slats_3228, undefined, t175761, uint32_t(9)); });
(void)({ const Value t175762[] = {P14_76804, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5876, undefined, t175762, uint32_t(7)); });
(void)({ const Value t175763[] = {P14_76804, Value(56.0), TX(1712)}; call(G.plate3_5877, undefined, t175763, uint32_t(3)); });
return undefined;
}
// back 107349
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77250 = c[0]; 
(void)({ const Value t178461 = P14_77250; ({ const Value t178462[] = {({ const Value t178463[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3204, undefined, t178463, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t178461, NM(101), SITE(116823), t178462, uint32_t(2)); }); });
(void)({ const Value t178464 = P14_77250; ({ const Value t178465[] = {TX(8253), Value(0.7), TX(2299), Value(0.6)}; invoke(t178464, NM(330), SITE(116824), t178465, uint32_t(4)); }); });
Value e_77251 = ({ const Value t178466[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3203, undefined, t178466, uint32_t(6)); });
(void)({ const Value t178467 = P14_77250; ({ const Value t178468[] = {({ const Value t178469[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3204, undefined, t178469, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t178467, NM(101), SITE(116825), t178468, uint32_t(2)); }); });
(void)({ const Value t178470 = P14_77250; ({ const Value t178471[] = {e_77251, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t178470, NM(101), SITE(116826), t178471, uint32_t(2)); }); });
(void)({ const Value t178472 = P14_77250; ({ const Value t178473[] = {e_77251, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t178472, NM(362), SITE(116827), t178473, uint32_t(4)); }); });
(void)({ const Value t178474 = P14_77250; ({ const Value t178475[] = {e_77251, Value(0.6), TX(1435), Value(0.8)}; invoke(t178474, NM(330), SITE(116828), t178475, uint32_t(4)); }); });
(void)({ const Value t178476 = P14_77250; ({ const Value t178477[] = {({ const Value t178478[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3204, undefined, t178478, uint32_t(4)); }), TX(2336), Value(0.6)}; invoke(t178476, NM(101), SITE(116829), t178477, uint32_t(3)); }); });
(void)({ const Value t178479 = P14_77250; ({ const Value t178480[] = {({ const Value t178481[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3203, undefined, t178481, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t178479, NM(101), SITE(116830), t178480, uint32_t(2)); }); });
{ double i_77252 = 0.0;
for (; (i_77252 < 3.0); (i_77252 = (i_77252 + 1.0))) {
{
double a2_77253 = ((i_77252 * 2.094) + 0.5);
(void)({ const Value t178483 = P14_77250; ({ const Value t178484[] = {({ const Value t178485[] = {Value((9.0 * std::cos(a2_77253))), Value((72.0 + (9.0 * std::sin(a2_77253)))), Value(8.0), Value(5.6)}; call(G.ov_3205, undefined, t178485, uint32_t(4)); }), TX(2317)}; invoke(t178483, NM(101), SITE(116831), t178484, uint32_t(2)); }); });
}
} }
(void)({ const Value t178486 = P14_77250; ({ const Value t178487[] = {({ const Value t178488[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3205, undefined, t178488, uint32_t(3)); }), TX(2304)}; invoke(t178486, NM(101), SITE(116832), t178487, uint32_t(2)); }); });
(void)({ const Value t178489 = P14_77250; ({ const Value t178490[] = {({ const Value t178491[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3204, undefined, t178491, uint32_t(5)); }), TX(2304)}; invoke(t178489, NM(101), SITE(116833), t178490, uint32_t(2)); }); });
(void)({ const Value t178492[] = {P14_77250, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8233), Value(false), Value(1.4)}; call(G.lam_5873, undefined, t178492, uint32_t(5)); });
(void)({ const Value t178493 = P14_77250; ({ const Value t178494[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t178493, NM(676), SITE(116834), t178494, uint32_t(4)); }); });
for (Walk t178495(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t178495.next();) { Value x_77254 = t178495.now();
(void)({ const Value t178496 = P14_77250; ({ const Value t178497[] = {({ const Value t178498[] = {Value((num(x_77254) - 4.0)), Value(38.0), add(x_77254, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3204, undefined, t178498, uint32_t(5)); }), TX(22)}; invoke(t178496, NM(101), SITE(116835), t178497, uint32_t(2)); }); });
}
return undefined;
}
// lid2 107455
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77287 = c[0]; Value y_77288 = c[1]; Value col_77289 = c[2]; Value front5_77290 = c[3]; Value t178571 = c[4]; if (t178571.undef()) t178571 = TX(2304); Value stripe_77291 = t178571; Value t178572 = c[5]; if (t178572.undef()) t178572 = Value(12.6); Value r_77292 = t178572; 
(void)({ const Value t178573 = P14_77287; ({ const Value t178574[] = {({ const Value t178575[] = {Value((-7.0)), Value((num(y_77288) - 18.0)), Value(7.0), Value((num(y_77288) - 6.0)), Value(3.0)}; call(G.bx_3204, undefined, t178575, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t178573, NM(101), SITE(116859), t178574, uint32_t(2)); }); });
Value d_77293 = ({ const Value t178576[] = {listed({Value(((-num(r_77292)) * 0.78)), Value((num(y_77288) - (num(r_77292) * 1.12))), Value(5.0)}), listed({Value((num(r_77292) * 0.78)), Value((num(y_77288) - (num(r_77292) * 1.12))), Value(5.0)}), listed({r_77292, Value((num(y_77288) - 1.0)), Value(9.0)}), listed({Value((num(r_77292) * 0.86)), add(y_77288, Value((num(r_77292) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_77288, Value((num(r_77292) * 1.36))), Value(14.0)}), listed({Value(((-num(r_77292)) * 0.86)), add(y_77288, Value((num(r_77292) * 0.9))), Value(10.0)}), listed({Value((-num(r_77292))), Value((num(y_77288) - 1.0)), Value(9.0)})}; call(G.pp_3203, undefined, t178576, uint32_t(7)); });
(void)({ const Value t178577 = P14_77287; ({ const Value t178578[] = {d_77293, col_77289}; invoke(t178577, NM(101), SITE(116860), t178578, uint32_t(2)); }); });
if (!truthy(front5_77290)) {
{
(void)({ const Value t178579 = P14_77287; ({ const Value t178580[] = {({ const Value t178581[] = {Value((-1.8)), Value((num(y_77288) - num(r_77292))), Value(1.8), add(y_77288, Value((num(r_77292) * 1.1))), Value(1.0)}; call(G.bx_3204, undefined, t178581, uint32_t(5)); }), stripe_77291, Value(0.8)}; invoke(t178579, NM(101), SITE(116861), t178580, uint32_t(3)); }); });
(void)({ const Value t178582 = P14_77287; ({ const Value t178583[] = {({ const Value t178584[] = {Value(((-num(r_77292)) * 0.7)), Value((num(y_77288) - (num(r_77292) * 1.05))), Value((num(r_77292) * 0.7)), Value((num(y_77288) - (num(r_77292) * 0.72))), Value(2.0)}; call(G.bx_3204, undefined, t178584, uint32_t(5)); }), TX(1435), Value(0.6)}; invoke(t178582, NM(101), SITE(116862), t178583, uint32_t(3)); }); });
}
}
(void)({ const Value t178585 = P14_77287; ({ const Value t178586[] = {d_77293, Value((num(y_77288) - (num(r_77292) * 1.2))), add(y_77288, Value((num(r_77292) * 1.2))), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.55), TX(1435), Value(0.0)}), listed({Value(0.8), TX(1578), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t178585, NM(362), SITE(116863), t178586, uint32_t(4)); }); });
if (truthy(front5_77290)) {
{
Value v_77294 = ({ const Value t178587[] = {Value((num(y_77288) - 4.6)), Value((num(r_77292) * 0.82)), add(y_77288, Value(5.0)), Value((num(r_77292) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_3206, undefined, t178587, uint32_t(7)); });
(void)({ const Value t178588 = P14_77287; ({ const Value t178589[] = {v_77294, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t178588, NM(101), SITE(116864), t178589, uint32_t(2)); }); });
(void)({ const Value t178590 = P14_77287; ({ const Value t178591[] = {v_77294, Value((num(y_77288) - 5.0)), add(y_77288, Value(6.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), G.SKY3_3214, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t178590, NM(362), SITE(116865), t178591, uint32_t(4)); }); });
(void)({ const Value t178592 = P14_77287; ({ const Value t178593[] = {v_77294, Value(0.6), TX(1435), Value(0.8)}; invoke(t178592, NM(330), SITE(116866), t178593, uint32_t(4)); }); });
for (Walk t178594(listed({Value(0.0)})); t178594.next();) { Value x_77295 = t178594.now();
(void)({ const Value t178595 = P14_77287; ({ const Value t178596[] = {({ const Value t178597[] = {Value((-4.0)), Value((num(y_77288) - (num(r_77292) * 0.92))), Value(4.0), Value((num(y_77288) - (num(r_77292) * 0.78))), Value(0.6)}; call(G.bx_3204, undefined, t178597, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t178595, NM(101), SITE(116867), t178596, uint32_t(3)); }); });
}
}
}
(void)({ const Value t178598 = P14_77287; ({ const Value t178599[] = {d_77293, Value(0.5), TX(1435), Value(0.6)}; invoke(t178598, NM(330), SITE(116868), t178599, uint32_t(4)); }); });
return undefined;
}
// face 108418
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77467 = c[0]; 
(void)f4106(P14_77467);
(void)({ const Value t179784 = P14_77467; ({ const Value t179785[] = {({ const Value t179786[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3204, undefined, t179786, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179784, NM(101), SITE(117268), t179785, uint32_t(3)); }); });
return undefined;
}
// m 108812
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value t_77539 = c[0]; 
return ({ const Value t180172[] = {add(TX(1405), t_77539), Value(function(w13138, "", 0, {t_77539}, 2))}; call(G.memo_3330, undefined, t180172, uint32_t(2)); });
}
// front 109424
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77677 = c[0]; 
Value B8_77678 = ({ const Value t181458[] = {G.S32_3343, TX(8662)}; call(G.hull4_3335, undefined, t181458, uint32_t(2)); });
(void)({ const Value t181459 = P14_77677; ({ const Value t181460[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t181459, NM(650), SITE(117818), t181460, uint32_t(3)); }); });
(void)({ const Value t181461 = P14_77677; ({ const Value t181462[] = {({ const Value t181463[] = {TX(8663)}; call(G.m_3334, undefined, t181463, uint32_t(1)); }), TX(1435)}; invoke(t181461, NM(101), SITE(117819), t181462, uint32_t(2)); }); });
(void)({ const Value t181464 = P14_77677; ({ const Value t181465[] = {B8_77678}; invoke(t181464, NM(101), SITE(117820), t181465, uint32_t(1)); }); });
(void)({ const Value t181466[] = {P14_77677, B8_77678, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3338, undefined, t181466, uint32_t(6)); });
(void)({ const Value t181467 = P14_77677; ({ const Value t181468[] = {({ const Value t181469[] = {TX(8664)}; call(G.m_3334, undefined, t181469, uint32_t(1)); }), TX(1435)}; invoke(t181467, NM(101), SITE(117821), t181468, uint32_t(2)); }); });
(void)({ const Value t181470 = P14_77677; ({ const Value t181471[] = {({ const Value t181472[] = {TX(8665)}; call(G.m_3334, undefined, t181472, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181470, NM(362), SITE(117822), t181471, uint32_t(4)); }); });
(void)({ const Value t181473 = P14_77677; ({ const Value t181474[] = {({ const Value t181475[] = {TX(8666)}; call(G.s_3333, undefined, t181475, uint32_t(1)); }), Value(0.6), TX(1435), Value(0.85)}; invoke(t181473, NM(330), SITE(117823), t181474, uint32_t(4)); }); });
(void)({ const Value t181476 = P14_77677; ({ const Value t181477[] = {({ const Value t181478[] = {TX(8667)}; call(G.m_3334, undefined, t181478, uint32_t(1)); }), TX(1435), Value(0.55)}; invoke(t181476, NM(101), SITE(117824), t181477, uint32_t(3)); }); });
(void)({ const Value t181479 = P14_77677; ({ const Value t181480[] = {({ const Value t181481[] = {TX(8668)}; call(G.s_3333, undefined, t181481, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181479, NM(1710), SITE(117825), t181480, uint32_t(4)); }); });
Value K_77679 = ({ const Value t181482[] = {TX(8669)}; call(G.m_3334, undefined, t181482, uint32_t(1)); });
(void)({ const Value t181483 = P14_77677; ({ const Value t181484[] = {K_77679, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(0.4), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t181483, NM(362), SITE(117826), t181484, uint32_t(4)); }); });
(void)({ const Value t181485 = P14_77677; ({ const Value t181486[] = {({ const Value t181487[] = {TX(8670)}; call(G.s_3333, undefined, t181487, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t181485, NM(330), SITE(117827), t181486, uint32_t(4)); }); });
(void)({ const Value t181488 = P14_77677; ({ const Value t181489[] = {({ const Value t181490[] = {TX(8671)}; call(G.s_3333, undefined, t181490, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.5)})})}; invoke(t181488, NM(1711), SITE(117828), t181489, uint32_t(4)); }); });
(void)({ const Value t181491 = P14_77677; ({ const Value t181492[] = {({ const Value t181493[] = {TX(8672)}; call(G.s_3333, undefined, t181493, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.5)}; invoke(t181491, NM(1710), SITE(117829), t181492, uint32_t(4)); }); });
(void)({ const Value t181494 = P14_77677; ({ const Value t181495[] = {({ const Value t181496[] = {TX(8673)}; call(G.s_3333, undefined, t181496, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t181494, NM(1711), SITE(117830), t181495, uint32_t(4)); }); });
(void)({ const Value t181497 = P14_77677; ({ const Value t181498[] = {({ const Value t181499[] = {TX(8674)}; call(G.s_3333, undefined, t181499, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181497, NM(1710), SITE(117831), t181498, uint32_t(4)); }); });
Value L2_77680 = ({ const Value t181500[] = {TX(8675)}; call(G.s_3333, undefined, t181500, uint32_t(1)); });
(void)({ const Value t181501 = P14_77677; ({ const Value t181502[] = {L2_77680, TX(1435)}; invoke(t181501, NM(343), SITE(117832), t181502, uint32_t(2)); }); });
(void)({ const Value t181503 = P14_77677; ({ const Value t181504[] = {({ const Value t181505[] = {TX(8676)}; call(G.s_3333, undefined, t181505, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t181503, NM(343), SITE(117833), t181504, uint32_t(2)); }); });
(void)({ const Value t181506 = P14_77677; ({ const Value t181507[] = {({ const Value t181508[] = {TX(8676)}; call(G.s_3333, undefined, t181508, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t181506, NM(1711), SITE(117834), t181507, uint32_t(4)); }); });
(void)({ const Value t181509 = P14_77677; ({ const Value t181510[] = {TX(318), ({ const Value t181511[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3336, undefined, t181511, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t181509, NM(383), SITE(117835), t181510, uint32_t(3)); }); });
(void)({ const Value t181512 = P14_77677; ({ const Value t181513[] = {TX(318), ({ const Value t181514[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3336, undefined, t181514, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t181512, NM(383), SITE(117836), t181513, uint32_t(3)); }); });
(void)({ const Value t181515 = P14_77677; ({ const Value t181516[] = {TX(8019), ({ const Value t181517[] = {TX(8677)}; call(G.s_3333, undefined, t181517, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t181515, NM(383), SITE(117837), t181516, uint32_t(3)); }); });
(void)({ const Value t181518 = P14_77677; ({ const Value t181519[] = {TX(8019), ({ const Value t181520[] = {TX(8678)}; call(G.s_3333, undefined, t181520, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t181518, NM(383), SITE(117838), t181519, uint32_t(3)); }); });
(void)({ const Value t181521 = P14_77677; ({ const Value t181522[] = {TX(1738), ({ const Value t181523[] = {TX(8679)}; call(G.s_3333, undefined, t181523, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t181521, NM(383), SITE(117839), t181522, uint32_t(3)); }); });
(void)({ const Value t181524[] = {P14_77677, B8_77678, Value(32.0), Value(44.0), TX(1368), Value(0.3)}; call(G.band3_3339, undefined, t181524, uint32_t(6)); });
(void)({ const Value t181525 = P14_77677; ({ const Value t181526[] = {({ const Value t181527[] = {TX(8680)}; call(G.m_3334, undefined, t181527, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1427), Value(0.32)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t181525, NM(362), SITE(117840), t181526, uint32_t(4)); }); });
(void)({ const Value t181528 = P14_77677; ({ const Value t181529[] = {({ const Value t181530[] = {TX(8681)}; call(G.s_3333, undefined, t181530, uint32_t(1)); }), Value(0.3), TX(1368), Value(0.45)}; invoke(t181528, NM(330), SITE(117841), t181529, uint32_t(4)); }); });
Value M6_77681 = ({ const Value t181531[] = {TX(8682)}; call(G.m_3334, undefined, t181531, uint32_t(1)); });
(void)({ const Value t181532 = P14_77677; ({ const Value t181533[] = {M6_77681, TX(1435)}; invoke(t181532, NM(101), SITE(117842), t181533, uint32_t(2)); }); });
(void)({ const Value t181534 = P14_77677; ({ const Value t181535[] = {M6_77681, Value(0.4), TX(2299), Value(0.8)}; invoke(t181534, NM(330), SITE(117843), t181535, uint32_t(4)); }); });
(void)({ const Value t181536 = P14_77677; ({ const Value t181537[] = {({ const Value t181538[] = {TX(8683)}; call(G.s_3333, undefined, t181538, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t181536, NM(1711), SITE(117844), t181537, uint32_t(4)); }); });
{ double r_77683 = 0.0;
for (; (r_77683 < 8.0); (r_77683 = (r_77683 + 1.0))) {
{ double q2_77684 = 0.0;
for (; (q2_77684 < 12.0); (q2_77684 = (q2_77684 + 1.0))) {
{
double x_77685 = (40.0 + (q2_77684 * 3.8)); double y_77686 = ({ double t181541 = (20.6 + (r_77683 * 2.2)); (t181541 + (truthy(double(i32(q2_77684) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_77686 < (28.6 - ((x_77685 - 38.0) * 0.47))) || (y_77686 > (29.4 + ((x_77685 - 38.0) * 0.2)))) || (x_77685 > (83.4 - (Jmax(0.0, (y_77686 - 25.0)) * 0.86)))) || (y_77686 < 21.6))) {
continue;
}
(void)({ const Value t181542 = P14_77677; ({ const Value t181543[] = {glue({TX(2295), Value((x_77685 - 1.4)), TX(25), Value((y_77686 + 1.1)), TX(2296), Value((x_77685 + 1.4)), TX(25), Value((y_77686 + 1.1)), TX(2296), Value((x_77685 + 2.4)), TX(25), Value(y_77686), TX(2296), Value((x_77685 + 1.4)), TX(25), Value((y_77686 - 1.1)), TX(2296), Value((x_77685 - 1.4)), TX(25), Value((y_77686 - 1.1)), TX(2296), Value((x_77685 - 2.4)), TX(25), Value(y_77686), TX(2297)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t181542, NM(1710), SITE(117845), t181543, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t181544 = P14_77677; ({ const Value t181545[] = {({ const Value t181546[] = {TX(8684)}; call(G.m_3334, undefined, t181546, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t181544, NM(101), SITE(117846), t181545, uint32_t(2)); }); });
{ double x_77687 = 2.0;
for (; (x_77687 < 32.0); (void)(x_77687 = (x_77687 + 3.0))) {
(void)({ const Value t181548 = P14_77677; ({ const Value t181549[] = {glue({TX(2295), Value(x_77687), TX(8685)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t181548, NM(1710), SITE(117847), t181549, uint32_t(4)); }); });
} }
(void)({ const Value t181550 = P14_77677; ({ const Value t181551[] = {({ const Value t181552[] = {TX(8686)}; call(G.s_3333, undefined, t181552, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t181550, NM(1710), SITE(117848), t181551, uint32_t(4)); }); });
{ double y_77688 = 17.0;
for (; (y_77688 < 24.6); (void)(y_77688 = (y_77688 + 2.2))) {
(void)({ const Value t181554 = P14_77677; ({ const Value t181555[] = {glue({TX(2295), Value((-(48.0 - ((y_77688 - 14.0) * 1.5)))), TX(25), Value(y_77688), TX(8446), Value((48.0 - ((y_77688 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t181554, NM(330), SITE(117849), t181555, uint32_t(4)); }); });
} }
{ double x_77689 = 3.0;
for (; (x_77689 < 44.0); (void)(x_77689 = (x_77689 + 4.0))) {
(void)({ const Value t181557 = P14_77677; ({ const Value t181558[] = {glue({TX(2295), Value(x_77689), TX(8687), Value(Jmin(24.4, (15.6 + ((46.0 - x_77689) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t181557, NM(1710), SITE(117850), t181558, uint32_t(4)); }); });
} }
Value F6_77682 = ({ const Value t181559[] = {TX(8688)}; call(G.s_3333, undefined, t181559, uint32_t(1)); });
(void)({ const Value t181560 = P14_77677; ({ const Value t181561[] = {F6_77682}; invoke(t181560, NM(343), SITE(117851), t181561, uint32_t(1)); }); });
(void)({ const Value t181562 = P14_77677; ({ const Value t181563[] = {F6_77682, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(0.35), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t181562, NM(1711), SITE(117852), t181563, uint32_t(4)); }); });
(void)({ const Value t181564 = P14_77677; ({ const Value t181565[] = {({ const Value t181566[] = {TX(8689)}; call(G.s_3333, undefined, t181566, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t181564, NM(1710), SITE(117853), t181565, uint32_t(4)); }); });
(void)({ const Value t181567 = P14_77677; ({ const Value t181568[] = {({ const Value t181569[] = {TX(8690)}; call(G.s_3333, undefined, t181569, uint32_t(1)); }), Value(0.35), TX(1368), Value(0.5)}; invoke(t181567, NM(1710), SITE(117854), t181568, uint32_t(4)); }); });
(void)({ const Value t181570 = P14_77677; ({ const Value t181571[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t181570, NM(676), SITE(117855), t181571, uint32_t(4)); }); });
(void)({ const Value t181572 = P14_77677; ({ const Value t181573[] = {({ const Value t181574[] = {TX(8691)}; call(G.m_3334, undefined, t181574, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181572, NM(101), SITE(117856), t181573, uint32_t(2)); }); });
(void)({ const Value t181575 = P14_77677; ({ const Value t181576[] = {({ const Value t181577[] = {TX(8692)}; call(G.s_3333, undefined, t181577, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t181575, NM(330), SITE(117857), t181576, uint32_t(4)); }); });
return undefined;
}
// q2 109801
Value f13176(Value t_77795, Value k_77793) { Globals& G = *now_; 
return ({ const Value t182315[] = {({ const Value t182320 = ({ const Value t182318 = ({ const Value t182316 = t_77795; ({ const Value t182317[] = {TX(335)}; invoke(t182316, NM(45), SITE(118104), t182317, uint32_t(1)); }); }); ({ const Value t182319[] = {Value(function(w13177, "", 1, {k_77793}, 2))}; invoke(t182318, NM(41), SITE(118105), t182319, uint32_t(1)); }); }); ({ const Value t182321[] = {TX(335)}; invoke(t182320, NM(42), SITE(118106), t182321, uint32_t(1)); }); })}; call(G.s_3333, undefined, t182315, uint32_t(1)); });
}
// tube7 110617
Value f13200(Value d_77997, double w_77998, Value P14_77991) { 
(void)({ const Value t184049 = P14_77991; ({ const Value t184050[] = {d_77997, Value((w_77998 + 0.6)), TX(1435), Value(0.35)}; invoke(t184049, NM(330), SITE(118725), t184050, uint32_t(4)); }); });
(void)({ const Value t184051 = P14_77991; ({ const Value t184052[] = {d_77997, Value(w_77998), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t184051, NM(330), SITE(118726), t184052, uint32_t(4)); }); });
(void)({ const Value t184053 = P14_77991; ({ const Value t184054[] = {d_77997, Value((w_77998 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t184053, NM(330), SITE(118727), t184054, uint32_t(4)); }); });
(void)({ const Value t184055 = P14_77991; ({ const Value t184056[] = {d_77997, Value((w_77998 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t184055, NM(330), SITE(118728), t184056, uint32_t(4)); }); });
return undefined;
}
// draw 110687
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78010 = c[0]; 
(void)({ const Value t184057 = P14_78010; ({ const Value t184058[] = {({ const Value t184059[] = {TX(9161)}; call(G.s_3333, undefined, t184059, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t184057, NM(101), SITE(118729), t184058, uint32_t(2)); }); });
(void)({ const Value t184060 = P14_78010; ({ const Value t184061[] = {({ const Value t184062[] = {TX(9161)}; call(G.s_3333, undefined, t184062, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t184060, NM(362), SITE(118730), t184061, uint32_t(4)); }); });
(void)({ const Value t184063 = P14_78010; ({ const Value t184064[] = {({ const Value t184065[] = {TX(9162)}; call(G.s_3333, undefined, t184065, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t184063, NM(330), SITE(118731), t184064, uint32_t(4)); }); });
(void)({ const Value t184066 = P14_78010; ({ const Value t184067[] = {TX(9163), Value(0.4), TX(1435), Value(0.7)}; invoke(t184066, NM(1710), SITE(118732), t184067, uint32_t(4)); }); });
(void)({ const Value t184068 = P14_78010; ({ const Value t184069[] = {TX(9164), Value(0.4), TX(1435), Value(0.7)}; invoke(t184068, NM(330), SITE(118733), t184069, uint32_t(4)); }); });
(void)({ const Value t184070 = P14_78010; ({ const Value t184071[] = {({ const Value t184072[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3336, undefined, t184072, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184070, NM(101), SITE(118734), t184071, uint32_t(2)); }); });
(void)({ const Value t184073 = P14_78010; ({ const Value t184074[] = {({ const Value t184075[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3336, undefined, t184075, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t184073, NM(330), SITE(118735), t184074, uint32_t(4)); }); });
(void)({ const Value t184076 = P14_78010; ({ const Value t184077[] = {({ const Value t184078[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3336, undefined, t184078, uint32_t(3)); }), TX(1435)}; invoke(t184076, NM(101), SITE(118736), t184077, uint32_t(2)); }); });
(void)({ const Value t184079 = P14_78010; ({ const Value t184080[] = {({ const Value t184081[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3336, undefined, t184081, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t184079, NM(362), SITE(118737), t184080, uint32_t(4)); }); });
{ double q2_78012 = 0.0;
for (; (q2_78012 < 6.0); (q2_78012 = (q2_78012 + 1.0))) {
{
double a2_78013 = ((((q2_78012 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t184083 = P14_78010; ({ const Value t184084[] = {({ const Value t184085[] = {Value((std::cos(a2_78013) * 4.5)), Value((std::sin(a2_78013) * 4.5)), Value(0.36)}; call(G.ring3_3336, undefined, t184085, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t184083, NM(101), SITE(118738), t184084, uint32_t(3)); }); });
}
} }
Value R3_78011 = ({ const Value t184086[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3336, undefined, t184086, uint32_t(3)); });
(void)({ const Value t184087 = P14_78010; ({ const Value t184088[] = {R3_78011, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t184087, NM(330), SITE(118739), t184088, uint32_t(4)); }); });
(void)({ const Value t184089 = P14_78010; ({ const Value t184090[] = {({ const Value t184091[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3336, undefined, t184091, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t184089, NM(330), SITE(118740), t184090, uint32_t(4)); }); });
(void)({ const Value t184092 = P14_78010; ({ const Value t184093[] = {({ const Value t184094[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3336, undefined, t184094, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t184092, NM(330), SITE(118741), t184093, uint32_t(4)); }); });
return undefined;
}
// dash 112059
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78435 = c[0]; 
(void)({ const Value t186914[] = {P14_78435, Value(1.0), Value((-50.0)), Value((-73.0)), Value(118.0), Value(130.0)}; call(G.pillars_3374, undefined, t186914, uint32_t(6)); });
(void)({ const Value t186915 = P14_78435; ({ const Value t186916[] = {({ const Value t186917[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box5_3363, undefined, t186917, uint32_t(5)); }), TX(1435)}; invoke(t186915, NM(101), SITE(119680), t186916, uint32_t(2)); }); });
(void)({ const Value t186918 = P14_78435; ({ const Value t186919[] = {({ const Value t186920[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box5_3363, undefined, t186920, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186918, NM(362), SITE(119681), t186919, uint32_t(4)); }); });
(void)({ const Value t186921 = P14_78435; ({ const Value t186922[] = {({ const Value t186923[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3363, undefined, t186923, uint32_t(4)); }), TX(1435)}; invoke(t186921, NM(101), SITE(119682), t186922, uint32_t(2)); }); });
Value d_78436 = ({ const Value t186924[] = {TX(9684)}; call(G.shut_3360, undefined, t186924, uint32_t(1)); });
(void)({ const Value t186925 = P14_78435; ({ const Value t186926[] = {d_78436, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t186925, NM(101), SITE(119683), t186926, uint32_t(2)); }); });
(void)({ const Value t186927 = P14_78435; ({ const Value t186928[] = {d_78436, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t186927, NM(362), SITE(119684), t186928, uint32_t(4)); }); });
(void)({ const Value t186929 = P14_78435; ({ const Value t186930[] = {({ const Value t186931[] = {TX(9685)}; call(G.shut_3360, undefined, t186931, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t186929, NM(362), SITE(119685), t186930, uint32_t(4)); }); });
(void)({ const Value t186932 = P14_78435; ({ const Value t186933[] = {({ const Value t186934[] = {TX(9686)}; call(G.run4_3361, undefined, t186934, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t186932, NM(330), SITE(119686), t186933, uint32_t(4)); }); });
(void)({ const Value t186935 = P14_78435; ({ const Value t186936[] = {({ const Value t186937[] = {TX(9687)}; call(G.run4_3361, undefined, t186937, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t186935, NM(330), SITE(119687), t186936, uint32_t(4)); }); });
(void)({ const Value t186938 = P14_78435; ({ const Value t186939[] = {({ const Value t186940[] = {TX(9688)}; call(G.shut_3360, undefined, t186940, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t186938, NM(362), SITE(119688), t186939, uint32_t(4)); }); });
(void)({ const Value t186941 = P14_78435; ({ const Value t186942[] = {({ const Value t186943[] = {TX(9689)}; call(G.shut_3360, undefined, t186943, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t186941, NM(101), SITE(119689), t186942, uint32_t(2)); }); });
(void)({ const Value t186944 = P14_78435; ({ const Value t186945[] = {({ const Value t186946[] = {TX(9690)}; call(G.run4_3361, undefined, t186946, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t186944, NM(330), SITE(119690), t186945, uint32_t(4)); }); });
(void)({ const Value t186947 = P14_78435; ({ const Value t186948[] = {({ const Value t186949[] = {TX(9691)}; call(G.shut_3360, undefined, t186949, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t186947, NM(362), SITE(119691), t186948, uint32_t(4)); }); });
(void)({ const Value t186950[] = {P14_78435, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3371, undefined, t186950, uint32_t(7)); });
(void)({ const Value t186951[] = {P14_78435, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3371, undefined, t186951, uint32_t(7)); });
for (Walk t186952(listed({Value(39.0), Value(51.4)})); t186952.next();) { Value x_78437 = t186952.now();
{
(void)({ const Value t186953 = P14_78435; ({ const Value t186954[] = {({ const Value t186955[] = {x_78437, Value((-37.2)), Value(3.6)}; call(G.ov2_3362, undefined, t186955, uint32_t(3)); }), TX(1435)}; invoke(t186953, NM(101), SITE(119692), t186954, uint32_t(2)); }); });
(void)({ const Value t186956 = P14_78435; ({ const Value t186957[] = {({ const Value t186958[] = {x_78437, Value((-37.2)), Value(3.6)}; call(G.ov2_3362, undefined, t186958, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.7)}; invoke(t186956, NM(330), SITE(119693), t186957, uint32_t(4)); }); });
(void)({ const Value t186959 = P14_78435; ({ const Value t186960[] = {glue({TX(2295), Value((num(x_78437) - 2.0)), TX(9692)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t186959, NM(330), SITE(119694), t186960, uint32_t(4)); }); });
}
}
(void)({ const Value t186961 = P14_78435; ({ const Value t186962[] = {({ const Value t186963[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box5_3363, undefined, t186963, uint32_t(5)); }), TX(1435)}; invoke(t186961, NM(101), SITE(119695), t186962, uint32_t(2)); }); });
for (Walk t186964(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t186964.next();) { Value x_78438 = t186964.now();
(void)({ const Value t186965 = P14_78435; ({ const Value t186966[] = {({ const Value t186967[] = {x_78438, Value((-44.2)), Value(1.5)}; call(G.ov2_3362, undefined, t186967, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t186965, NM(101), SITE(119696), t186966, uint32_t(2)); }); });
}
(void)({ const Value t186968 = P14_78435; ({ const Value t186969[] = {({ const Value t186970[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box5_3363, undefined, t186970, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186968, NM(101), SITE(119697), t186969, uint32_t(2)); }); });
(void)({ const Value t186971[] = {P14_78435, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3371, undefined, t186971, uint32_t(7)); });
return undefined;
}
// bonnet 112711
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78531 = c[0]; 
for (Walk t188294(listed({Value((-25.0)), Value(53.0)})); t188294.next();) { Value x_78533 = t188294.now();
{
(void)({ const Value t188295 = P14_78531; ({ const Value t188296[] = {({ const Value t188297[] = {x_78533, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3363, undefined, t188297, uint32_t(5)); }), TX(1434)}; invoke(t188295, NM(101), SITE(120135), t188296, uint32_t(2)); }); });
(void)({ const Value t188298 = P14_78531; ({ const Value t188299[] = {({ const Value t188300[] = {x_78533, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3363, undefined, t188300, uint32_t(5)); }), x_78533, add(x_78533, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1578)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1434)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t188298, NM(1709), SITE(120136), t188299, uint32_t(4)); }); });
(void)({ const Value t188301 = P14_78531; ({ const Value t188302[] = {({ const Value t188303[] = {x_78533, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box5_3363, undefined, t188303, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188301, NM(101), SITE(120137), t188302, uint32_t(2)); }); });
(void)({ const Value t188304 = P14_78531; ({ const Value t188305[] = {({ const Value t188306[] = {Value((num(x_78533) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box5_3363, undefined, t188306, uint32_t(5)); }), TX(2317)}; invoke(t188304, NM(101), SITE(120138), t188305, uint32_t(2)); }); });
(void)({ const Value t188307 = P14_78531; ({ const Value t188308[] = {({ const Value t188309[] = {x_78533, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3363, undefined, t188309, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188307, NM(330), SITE(120139), t188308, uint32_t(4)); }); });
}
}
Value b_78532 = ({ const Value t188310[] = {TX(9936)}; call(G.shut_3360, undefined, t188310, uint32_t(1)); });
(void)({ const Value t188311 = P14_78531; ({ const Value t188312[] = {b_78532}; invoke(t188311, NM(101), SITE(120140), t188312, uint32_t(1)); }); });
(void)({ const Value t188313 = P14_78531; ({ const Value t188314[] = {b_78532, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.5), TX(1457), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.9)})})}; invoke(t188313, NM(362), SITE(120141), t188314, uint32_t(4)); }); });
(void)({ const Value t188315 = P14_78531; ({ const Value t188316[] = {b_78532, Value(0.5), TX(2299), Value(0.7)}; invoke(t188315, NM(330), SITE(120142), t188316, uint32_t(4)); }); });
(void)({ const Value t188317 = P14_78531; ({ const Value t188318[] = {({ const Value t188319[] = {TX(9937)}; call(G.run4_3361, undefined, t188319, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t188317, NM(330), SITE(120143), t188318, uint32_t(4)); }); });
(void)({ const Value t188320 = P14_78531; ({ const Value t188321[] = {({ const Value t188322[] = {TX(9938)}; call(G.run4_3361, undefined, t188322, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t188320, NM(330), SITE(120144), t188321, uint32_t(4)); }); });
(void)({ const Value t188323 = P14_78531; ({ const Value t188324[] = {({ const Value t188325[] = {TX(9939)}; call(G.run4_3361, undefined, t188325, uint32_t(1)); }), Value(0.9), TX(1434), Value(1.0)}; invoke(t188323, NM(330), SITE(120145), t188324, uint32_t(4)); }); });
(void)({ const Value t188326 = P14_78531; ({ const Value t188327[] = {({ const Value t188328[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3363, undefined, t188328, uint32_t(5)); }), TX(1434)}; invoke(t188326, NM(101), SITE(120146), t188327, uint32_t(2)); }); });
(void)({ const Value t188329 = P14_78531; ({ const Value t188330[] = {({ const Value t188331[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box5_3363, undefined, t188331, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188329, NM(362), SITE(120147), t188330, uint32_t(4)); }); });
(void)({ const Value t188332 = P14_78531; ({ const Value t188333[] = {({ const Value t188334[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3363, undefined, t188334, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188332, NM(330), SITE(120148), t188333, uint32_t(4)); }); });
return undefined;
}
// bonnet 114892
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79036 = c[0]; 
Value T4_79037 = (truthy(get(get(P14_79036, NM(133), SITE(121552)), NM(1034), SITE(121553))) ? TX(2349) : TX(1457)); Value N8_79038 = TX(10719);
(void)({ const Value t192025 = P14_79036; ({ const Value t192026[] = {N8_79038}; invoke(t192025, NM(101), SITE(121554), t192026, uint32_t(1)); }); });
(void)({ const Value t192027 = P14_79036; ({ const Value t192028[] = {N8_79038, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.5), TX(1457), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t192027, NM(362), SITE(121555), t192028, uint32_t(4)); }); });
(void)({ const Value t192029 = P14_79036; ({ const Value t192030[] = {TX(10720), T4_79037}; invoke(t192029, NM(101), SITE(121556), t192030, uint32_t(2)); }); });
(void)({ const Value t192031 = P14_79036; ({ const Value t192032[] = {TX(10721), T4_79037}; invoke(t192031, NM(101), SITE(121557), t192032, uint32_t(2)); }); });
(void)({ const Value t192033 = P14_79036; ({ const Value t192034[] = {TX(10722), Value(0.4), TX(2299), Value(0.6)}; invoke(t192033, NM(330), SITE(121558), t192034, uint32_t(4)); }); });
for (Walk t192035(listed({Value(34.6), Value((-86.6))})); t192035.next();) { Value x_79039 = t192035.now();
{
(void)({ const Value t192036 = P14_79036; ({ const Value t192037[] = {glue({TX(2295), Value((num(x_79039) - 0.7)), TX(10723), add(x_79039, Value(0.7)), TX(10723), add(x_79039, Value(0.5)), TX(10724), Value((num(x_79039) - 0.5)), TX(10725)})}; invoke(t192036, NM(101), SITE(121559), t192037, uint32_t(1)); }); });
(void)({ const Value t192038 = P14_79036; ({ const Value t192039[] = {({ const Value t192040[] = {x_79039, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3413, undefined, t192040, uint32_t(5)); })}; invoke(t192038, NM(101), SITE(121560), t192039, uint32_t(1)); }); });
(void)({ const Value t192041 = P14_79036; ({ const Value t192042[] = {({ const Value t192043[] = {x_79039, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box6_3413, undefined, t192043, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t192041, NM(101), SITE(121561), t192042, uint32_t(2)); }); });
(void)({ const Value t192044 = P14_79036; ({ const Value t192045[] = {({ const Value t192046[] = {x_79039, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3413, undefined, t192046, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t192044, NM(330), SITE(121562), t192045, uint32_t(4)); }); });
}
}
(void)({ const Value t192047 = P14_79036; ({ const Value t192048[] = {TX(10726), Value(0.9), TX(1435), Value(1.0)}; invoke(t192047, NM(330), SITE(121563), t192048, uint32_t(4)); }); });
return undefined;
}
// one6 115013
Value w13409(const Call& c) { (void)c;     Value P14_79125 = c[0]; Value kind3_79126 = c[1]; Value d_79127 = c[2]; Value col_79128 = c[3]; Value t192237 = c[4]; if (t192237.undef()) t192237 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_79129 = t192237; 
Value v_79130 = (equal(get(get(P14_79125, NM(133), SITE(121637)), NM(351), SITE(121638)), TX(8020)) ? Value(1.0) : ({ const Value t192241 = ({ Value t192239; t192239 = ({ const Value t192240 = get(get(P14_79125, NM(133), SITE(121635)), NM(351), SITE(121636)); if (t192240.none()) goto L192238; element(t192240, kind3_79126); }); L192238: t192239; }); truthy(t192241) ? t192241 : Value(0.0); }));
(void)({ const Value t192242 = P14_79125; ({ const Value t192243[] = {d_79127, col_79128}; invoke(t192242, NM(101), SITE(121639), t192243, uint32_t(2)); }); });
(void)({ const Value t192244 = P14_79125; ({ const Value t192245[] = {d_79127, Value(0.35), TX(1435), Value(0.55)}; invoke(t192244, NM(330), SITE(121640), t192245, uint32_t(4)); }); });
if (less(v_79130, Value(0.01), 1)) {
{
(void)({ const Value t192246 = P14_79125; ({ const Value t192247[] = {d_79127, glow3_79129, v_79130}; invoke(t192246, NM(101), SITE(121641), t192247, uint32_t(3)); }); });
(void)({ const Value t192248 = P14_79125; ({ const Value t192249[] = {d_79127, TX(1578), Value((0.3 * num(v_79130)))}; invoke(t192248, NM(101), SITE(121642), t192249, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 120410
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80551 = c[0]; Value L2_80552 = c[1]; Value X_80553 = c[2]; 
const Value t202052 = listOf(({ const Value t202051[] = {P14_80551, L2_80552, X_80553, made(SHAPE(1903), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3525, undefined, t202051, uint32_t(4)); })); Value x_80554 = element(t202052, 0.0); Value y_80555 = element(t202052, 1.0);
(void)({ const Value t202053[] = {P14_80551, ({ const Value t202054[] = {Value((num(x_80554) * 0.72)), Value(0.0), Value((num(x_80554) * 0.22)), y_80555}; call(G.between4_3535, undefined, t202054, uint32_t(4)); }), Value(0.0), y_80555, Value(0.1)}; call(G.raise_3528, undefined, t202053, uint32_t(5)); });
(void)({ const Value t202055[] = {P14_80551, glue({TX(2295), ({ const Value t202056[] = {Value((num(x_80554) * 0.72))}; call(G.N5_3521, undefined, t202056, uint32_t(1)); }), TX(8022), ({ const Value t202057[] = {Value((num(x_80554) * 0.52))}; call(G.N5_3521, undefined, t202057, uint32_t(1)); }), TX(25), ({ const Value t202058[] = {Value((num(y_80555) * 0.4))}; call(G.N5_3521, undefined, t202058, uint32_t(1)); }), TX(2296), ({ const Value t202059[] = {Value((num(x_80554) * 0.22))}; call(G.N5_3521, undefined, t202059, uint32_t(1)); }), TX(25), ({ const Value t202060[] = {y_80555}; call(G.N5_3521, undefined, t202060, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3527, undefined, t202055, uint32_t(4)); });
(void)({ const Value t202061[] = {P14_80551, Value((num(x_80554) * 1.95)), Value((num(x_80554) * 1.8)), Value(0.0), add(L2_80552, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202061, uint32_t(8)); });
(void)({ const Value t202062[] = {P14_80551, glue({TX(2295), ({ const Value t202063[] = {Value((num(x_80554) * 1.62))}; call(G.N5_3521, undefined, t202063, uint32_t(1)); }), TX(8022), ({ const Value t202064[] = {Value((num(x_80554) * 1.32))}; call(G.N5_3521, undefined, t202064, uint32_t(1)); }), TX(25), ({ const Value t202065[] = {y_80555}; call(G.N5_3521, undefined, t202065, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3527, undefined, t202062, uint32_t(4)); });
return undefined;
}
// draw 120443
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80571 = c[0]; Value L2_80572 = c[1]; Value X_80573 = c[2]; 
const Value t202117 = listOf(({ const Value t202116[] = {P14_80571, L2_80572, X_80573, made(SHAPE(1903), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3525, undefined, t202116, uint32_t(4)); })); Value x_80574 = element(t202117, 0.0); Value y_80575 = element(t202117, 1.0);
Value d_80576 = ({ const Value t202118[] = {Value(((-num(x_80574)) * 0.62)), Value((num(y_80575) - 48.0)), Value((num(x_80574) * 0.62)), Value((num(y_80575) - 31.0)), Value(2.0)}; call(G.box7_3530, undefined, t202118, uint32_t(5)); });
(void)({ const Value t202119 = P14_80571; ({ const Value t202120[] = {d_80576, TX(1435), Value(0.94)}; invoke(t202119, NM(101), SITE(125260), t202120, uint32_t(3)); }); });
{ double i_80577 = 0.0;
for (; (i_80577 < 4.0); (i_80577 = (i_80577 + 1.0))) {
(void)({ const Value t202122 = P14_80571; ({ const Value t202123[] = {glue({TX(2295), ({ const Value t202124[] = {Value(((-num(x_80574)) * 0.6))}; call(G.N5_3521, undefined, t202124, uint32_t(1)); }), TX(25), ({ const Value t202125[] = {Value(({ double t202126 = (num(y_80575) - 45.6); (t202126 + (i_80577 * 4.0)); }))}; call(G.N5_3521, undefined, t202125, uint32_t(1)); }), TX(2296), ({ const Value t202127[] = {Value((num(x_80574) * 0.6))}; call(G.N5_3521, undefined, t202127, uint32_t(1)); }), TX(25), ({ const Value t202128[] = {Value(({ double t202129 = (num(y_80575) - 45.6); (t202129 + (i_80577 * 4.0)); }))}; call(G.N5_3521, undefined, t202128, uint32_t(1)); })}), Value(1.1), TX(1457), Value(0.8)}; invoke(t202122, NM(330), SITE(125261), t202123, uint32_t(4)); }); });
} }
(void)({ const Value t202130[] = {P14_80571, Value((num(x_80574) * 0.55)), Value((num(y_80575) * 0.2)), Value((num(y_80575) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3529, undefined, t202130, uint32_t(7)); });
for (Walk t202131(listed({Value(0.8)})); t202131.next();) { Value e_80578 = t202131.now();
{
(void)({ const Value t202132 = P14_80571; ({ const Value t202133[] = {({ const Value t202134[] = {Value(((num(x_80574) * num(e_80578)) - 2.0)), Value((num(y_80575) - 9.0)), Value(((num(x_80574) * num(e_80578)) + 2.0)), Value((num(y_80575) - 5.0)), Value(1.9)}; call(G.box7_3530, undefined, t202134, uint32_t(5)); }), TX(1434)}; invoke(t202132, NM(343), SITE(125262), t202133, uint32_t(2)); }); });
(void)({ const Value t202135 = P14_80571; ({ const Value t202136[] = {glue({TX(2295), ({ const Value t202137[] = {Value(((num(x_80574) * num(e_80578)) - 1.4))}; call(G.N5_3521, undefined, t202137, uint32_t(1)); }), TX(25), ({ const Value t202138[] = {Value((num(y_80575) - 7.0))}; call(G.N5_3521, undefined, t202138, uint32_t(1)); }), TX(12596)}), Value(0.5), TX(1435), Value(0.9)}; invoke(t202135, NM(1710), SITE(125263), t202136, uint32_t(4)); }); });
}
}
(void)({ const Value t202139[] = {P14_80571, ({ const Value t202140[] = {Value((num(x_80574) * 0.8)), Value(0.0), Value((num(x_80574) * 0.78)), Value((num(y_80575) - 12.0))}; call(G.two5_3533, undefined, t202140, uint32_t(4)); }), Value(0.18)}; call(G.fold_3527, undefined, t202139, uint32_t(3)); });
return undefined;
}
// bodies 122434
Value w13826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81628 = c[0]; Value far6_81629 = c[1]; Value K_81630 = c[2]; Value L2_81631 = c[3]; Value lit6_81632 = c[4]; Value O2_81633 = c[5]; Value seen2_81634 = c[6]; Value roofed2_81635 = c[7]; 
Value gl_81636 = get(self, NM(75), SITE(127770)); Value g_81637 = get(gl_81636, NM(362), SITE(127771)); Value sun_81638 = get(get(K_81630, NM(432), SITE(127772)), NM(388), SITE(127773)); double a2_81640 = Jmax(0.02, std::sin(num(get(sun_81638, NM(435), SITE(127774)))));
(void)({ const Value t205344 = g_81637; ({ const Value t205345[] = {get(g_81637, NM(1616), SITE(127775))}; invoke(t205344, NM(2896), SITE(127776), t205345, uint32_t(1)); }); });
(void)({ const Value t205346 = gl_81636; ({ const Value t205347[] = {TX(673), made(SHAPE(1957), {Value(0.0), seen2_81634, Value(0.0), listed({Value(({ double t205348 = std::sin(num(get(sun_81638, NM(438), SITE(127777)))); (t205348 * std::cos(num(get(sun_81638, NM(435), SITE(127778))))); })), Value(a2_81640), Value(({ double t205349 = (-std::cos(num(get(sun_81638, NM(438), SITE(127779))))); (t205349 * std::cos(num(get(sun_81638, NM(435), SITE(127780))))); }))}), Value((truthy(roofed2_81635) ? 0.0 : ({ double t205351 = Jmin(1.0, num(get(L2_81631, NM(406), SITE(127781)))); (t205351 * num(({ const Value t205350[] = {Value(std::sin(num(get(sun_81638, NM(435), SITE(127782))))), Value((-0.02)), Value(0.06)}; call(G.ease_27, undefined, t205350, uint32_t(3)); }))); }))), listed({Value(f13827(0.0, L2_81631)), Value(f13827(1.0, L2_81631)), Value(f13827(2.0, L2_81631))}), listed({Value(f13827(3.0, L2_81631)), Value(f13827(4.0, L2_81631)), Value(f13827(5.0, L2_81631))})})}; invoke(t205346, NM(699), SITE(127783), t205347, uint32_t(2)); }); });

{ Value n3_81647 = lengthOf(near11_81628, SITE(127784));
for (; truthy(({ const double t205353 = num(n3_81647); n3_81647 = Value((t205353 - 1.0)); t205353; })); ) {
{
Value q2_81648 = element(near11_81628, n3_81647);
bool on13_81649 = false;
for (Walk t205354(get(q2_81648, NM(555), SITE(127785))); t205354.next();) { Value i_81650 = t205354.now();
if (truthy(({ Value t205356; t205356 = ({ const Value t205357 = i_81650; if (t205357.none()) goto L205355; get(t205357, NM(559), SITE(127786)); }); L205355: t205356; }))) {
{
if (!on13_81649) {
{
(void)({ const Value t205358 = gl_81636; ({ const Value t205359[] = {TX(1981), ({ const Value t205360[] = {q2_81648}; call(O2_81633, undefined, t205360, uint32_t(1)); })}; invoke(t205358, NM(328), SITE(127787), t205359, uint32_t(2)); }); });
(void)(on13_81649 = true);
}
}
(void)f13828(i_81650, gl_81636, lit6_81632);
}
}
}
}
} }
Value edge5_81642 = ({ const Value t205361 = near11_81628; ({ const Value t205362[] = {Value(function(w13830, "", 1, {K_81630, seen2_81634}, 2))}; invoke(t205361, NM(4), SITE(127788), t205362, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_81642, SITE(127789)))) {
{
(void)({ const Value t205363 = gl_81636; ({ const Value t205364[] = {TX(12653), Value(1.0)}; invoke(t205363, NM(328), SITE(127790), t205364, uint32_t(2)); }); });

(void)({ const Value t205365 = g_81637; ({ const Value t205366[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t205365, NM(3094), SITE(127791), t205366, uint32_t(4)); }); });
(void)f13832(edge5_81642, gl_81636, O2_81633, lit6_81632);
(void)({ const Value t205367 = g_81637; ({ const Value t205368[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205367, NM(3094), SITE(127792), t205368, uint32_t(4)); }); });
(void)({ const Value t205369 = g_81637; ({ const Value t205370[] = {get(g_81637, NM(1616), SITE(127793))}; invoke(t205369, NM(1617), SITE(127794), t205370, uint32_t(1)); }); });
(void)({ const Value t205371 = g_81637; ({ const Value t205372[] = {get(g_81637, NM(3045), SITE(127795))}; invoke(t205371, NM(3046), SITE(127796), t205372, uint32_t(1)); }); });
(void)f13832(edge5_81642, gl_81636, O2_81633, lit6_81632);
(void)({ const Value t205373 = g_81637; ({ const Value t205374[] = {get(g_81637, NM(1616), SITE(127797))}; invoke(t205373, NM(2896), SITE(127798), t205374, uint32_t(1)); }); });
(void)({ const Value t205375 = gl_81636; ({ const Value t205376[] = {TX(12653), Value(0.0)}; invoke(t205375, NM(328), SITE(127799), t205376, uint32_t(2)); }); });
}
}
(void)({ const Value t205377 = gl_81636; ({ const Value t205378[] = {TX(12654), Value(1000000.0)}; invoke(t205377, NM(328), SITE(127800), t205378, uint32_t(2)); }); });
for (Walk t205379(far6_81629); t205379.next();) { Value q2_81656 = t205379.now();
{
(void)({ const Value t205380 = gl_81636; ({ const Value t205381[] = {TX(1981), ({ const Value t205382 = self; ({ const Value t205383[] = {q2_81656, get(self, NM(781), SITE(127801))}; invoke(t205382, NM(3101), SITE(127802), t205383, uint32_t(2)); }); })}; invoke(t205380, NM(328), SITE(127803), t205381, uint32_t(2)); }); });
(void)f13828(q2_81656, gl_81636, lit6_81632);
}
}
(void)({ const Value t205384 = g_81637; ({ const Value t205385[] = {get(g_81637, NM(1616), SITE(127804))}; invoke(t205384, NM(1617), SITE(127805), t205385, uint32_t(1)); }); });
return undefined;
}
// on 122863
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value p_81943 = c[0]; Value v_81944 = c[1]; 
(void)({ const Value t205984[] = {p_81943, v_81944, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12665), TX(12666), Value(2.9)}; call(G.TEMPS_3617, undefined, t205984, uint32_t(8)); });
return undefined;
}
// felt 123853
Value w13993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207233 = c[0]; if (t207233.undef()) t207233 = Value(0.9); Value w_82545 = t207233; Value t207234 = c[1]; if (t207234.undef()) t207234 = TX(1435); Value col_82546 = t207234; 
Value e_82547 = Value(array());
{ Value u_82548 = add(element(get(get(self, NM(659), SITE(129450)), NM(335), SITE(129451)), 0.0), Value(3.0));
for (; less(u_82548, Value(100.0), 2); (void)(u_82548 = add(u_82548, Value(6.0)))) {
(void)({ const Value t207236 = e_82547; ({ const Value t207237[] = {listed({u_82548, ({ Value t207240 = ({ const Value t207238 = self; ({ const Value t207239[] = {u_82548}; invoke(t207238, NM(38), SITE(129452), t207239, uint32_t(1)); }); }); add(t207240, Value((num(w_82545) * 0.3))); })})}; invoke(t207236, NM(5), SITE(129453), t207237, uint32_t(1)); }); });
} }
(void)({ const Value t207241 = get(self, NM(99), SITE(129454)); ({ const Value t207242[] = {({ const Value t207243 = self; ({ const Value t207244[] = {e_82547, Value(false)}; invoke(t207243, NM(702), SITE(129455), t207244, uint32_t(2)); }); }), w_82545, col_82546, Value(0.95)}; invoke(t207241, NM(330), SITE(129456), t207242, uint32_t(4)); }); });
return undefined;
}
// function 125786
Value w14152(const Call& c) { (void)c;     Value v_83146 = c[0]; 
return Value((num(v_83146) * 0.4));
}
// lensOf 125823
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value i_83162 = c[0]; 
return ({ Value t209786; t209786 = ({ const Value t209787 = element(G.BIKES3_3689, i_83162); if (t209787.none()) goto L209785; get(t209787, NM(104), SITE(130939)); }); L209785: t209786; });
}
// boxstand 126005
Value w14186(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_3713;
}
// mix 126033
Value w14214(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix11_3696;
}
// extinguisher 126739
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value p_83451 = c[0]; Value t210549 = c[1]; if (t210549.undef()) t210549 = Value(object()); Value s2_83452 = t210549; 
(void)({ const Value t210550 = p_83451; ({ const Value t210551[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3394), Value(1.0), Value(0.035)}; invoke(t210550, NM(313), SITE(131383), t210551, uint32_t(7)); }); });
(void)({ const Value t210552 = p_83451; ({ const Value t210553[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK21_3708}; invoke(t210552, NM(313), SITE(131384), t210553, uint32_t(5)); }); });
(void)({ const Value t210554 = p_83451; ({ const Value t210555[] = {TX(13092), Value(0.0), G.BLACK21_3708, Value(0.018)}; invoke(t210554, NM(285), SITE(131385), t210555, uint32_t(4)); }); });
(void)({ const Value t210556 = p_83451; ({ const Value t210557[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(201), Value(0.7)}; invoke(t210556, NM(313), SITE(131386), t210557, uint32_t(6)); }); });
(void)({ const Value t210558 = p_83451; ({ const Value t210559[] = {({ const Value t210560 = get(s2_83452, NM(60), SITE(131387)); truthy(t210560) ? t210560 : TX(13093); }), Value(0.078), Value(0.225), Value(0.02), TX(3534), TX(34), Value(600.0)}; invoke(t210558, NM(89), SITE(131388), t210559, uint32_t(7)); }); });
(void)({ const Value t210561 = p_83451; ({ const Value t210562[] = {({ const Value t210563 = get(s2_83452, NM(510), SITE(131389)); truthy(t210563) ? t210563 : TX(13094); }), Value(0.078), Value(0.18), Value(0.036), G.RED16_3709}; invoke(t210561, NM(89), SITE(131390), t210562, uint32_t(5)); }); });
return undefined;
}
// look 127652
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value o_83840 = c[0]; Value u_83841 = c[1]; 
return ({ const Value t211355[] = {o_83840, Value(G.STAND2_3823), Value((4.0 + std::sin((num(u_83841) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t211356[] = {Value((num(u_83841) - 0.5))}; call(G.ease9_3806, undefined, t211356, uint32_t(1)); }))))), TX(773), TX(773)}; call(G.pose2_3839, undefined, t211355, uint32_t(6)); });
}
// skip 128429
Value w14475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211963 = self; invoke(t211963, NM(2769), SITE(132255), nullptr, uint32_t(0)); });
Value c2_84042 = get(self, NM(1313), SITE(132256));
(void)({ const double t211964 = 1.0; set(c2_84042, NM(1311), Value(t211964), SITE(132257)); t211964; });
(void)({ const double t211965 = 0.36; set(c2_84042, NM(6), Value(t211965), SITE(132258)); t211965; });
(void)({ const double t211966 = 0.0; set(c2_84042, NM(829), Value(t211966), SITE(132259)); t211966; });
(void)({ const Value t211967 = get(self, NM(646), SITE(132260)); set(c2_84042, NM(3172), t211967, SITE(132261)); t211967; });
return undefined;
}
// one 129785
Value w14564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84748 = c[0]; Value v_84749 = c[1]; Value a2_84750 = c[2]; 
Value T4_84751 = get(self, NM(408), SITE(134240)); Value B8_84752 = get(a2_84750, NM(808), SITE(134241));
(void)({ const Value t214280 = (truthy(({ const Value t214279 = T4_84751; truthy(t214279) ? t214279 : get(self, NM(3238), SITE(134246)); })) ? ({ Obj* t214273 = object(3); copyInto(t214273, B8_84752); t214273->put(NM(92), ({ const Value t214274 = get(self, NM(3238), SITE(134242)); truthy(t214274) ? t214274 : G.EDGE2_3842; })); copyInto(t214273, (truthy(T4_84751) ? ({ const Value t214275 = global(NM(2), SITE(134243)); ({ const Value t214276[] = {({ const Value t214277 = listed({TX(670), TX(6448), TX(759), TX(13262), TX(13263), TX(4364)}); ({ const Value t214278[] = {Value(function(w14565, "", 1, {T4_84751, B8_84752}, 2))}; invoke(t214277, NM(41), SITE(134244), t214278, uint32_t(1)); }); })}; invoke(t214275, NM(1062), SITE(134245), t214276, uint32_t(1)); }); }) : Value(0.0))); Value{t214273}; }) : B8_84752); set(a2_84750, NM(494), t214280, SITE(134247)); t214280; });
Value X_84753 = ({ const Value t214281 = v_84749; ({ const Value t214282[] = {get(a2_84750, NM(0), SITE(134248))}; invoke(t214281, NM(300), SITE(134249), t214282, uint32_t(1)); }); }); Value k_84754 = get(v_84749, NM(88), SITE(134250)); double late_84755 = ({ Value t214284 = get(a2_84750, NM(1151), SITE(134251)); (num(t214284) - num(({ const Value t214283 = get(a2_84750, NM(831), SITE(134252)); truthy(t214283) ? t214283 : Value(0.0); }))); });
if (((less(X_84753, Value((-40.0)), 0) || less(X_84753, add(get(v_84749, NM(32), SITE(134253)), Value(40.0)), 1)) || (late_84755 < 0.0))) {
return undefined;
}
if (truthy(get(a2_84750, NM(3169), SITE(134254)))) {
(void)({ const Value t214286 = ({ const Value t214285[] = {Value((late_84755 / num(get(a2_84750, NM(3169), SITE(134255)))))}; call(G.clamp18_3804, undefined, t214285, uint32_t(1)); }); set(a2_84750, NM(701), t214286, SITE(134256)); t214286; });
}
if (truthy(({ const Value t214289 = ({ const Value t214288 = get(a2_84750, NM(958), SITE(134257)); !truthy(t214288) ? t214288 : Value(({ Value t214287 = get(a2_84750, NM(1151), SITE(134258)); less(t214287, get(a2_84750, NM(958), SITE(134259)), 0); })); }); !truthy(t214289) ? t214289 : Value(!truthy(get(a2_84750, NM(2407), SITE(134260)))); }))) {
return undefined;
}
(void)({ const Value t214290 = x_84748; invoke(t214290, NM(54), SITE(134261), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214292 = get(a2_84750, NM(958), SITE(134262)); !truthy(t214292) ? t214292 : Value(({ Value t214291 = get(a2_84750, NM(1151), SITE(134263)); less(t214291, get(a2_84750, NM(958), SITE(134264)), 0); })); }))) {
{
Value d_84757 = get(self, NM(835), SITE(134265)); Value ox_84758 = ({ const Value t214293 = v_84749; ({ const Value t214294[] = {get(self, NM(442), SITE(134266))}; invoke(t214293, NM(300), SITE(134267), t214294, uint32_t(1)); }); });
(void)({ const Value t214295 = x_84748; invoke(t214295, NM(148), SITE(134268), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214296 = get(self, NM(850), SITE(134269)); !truthy(t214296) ? t214296 : get(a2_84750, NM(2407), SITE(134270)); }))) {
{
(void)({ const Value t214297 = self; ({ const Value t214298[] = {x_84748, ox_84758, get(v_84749, NM(33), SITE(134271)), k_84754}; invoke(t214297, NM(1061), SITE(134272), t214298, uint32_t(4)); }); });
if (({ Value t214299 = get(a2_84750, NM(1151), SITE(134273)); less(t214299, Value((num(get(a2_84750, NM(958), SITE(134274))) * 0.7)), 1); })) {
(void)({ const Value t214300 = x_84748; ({ const Value t214301[] = {add(ox_84758, Value((num(element(d_84757, 0.0)) * num(k_84754)))), Value(({ Value t214302 = get(v_84749, NM(33), SITE(134275)); (num(t214302) - (num(add(element(d_84757, 2.0), Value(0.02))) * num(k_84754))); })), Value((({ Value t214303 = element(d_84757, 1.0); (num(t214303) - num(element(d_84757, 0.0))); }) * num(k_84754))), Value((num(element(d_84757, 2.0)) * num(k_84754)))}; invoke(t214300, NM(391), SITE(134276), t214301, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t214304 = x_84748; ({ const Value t214305[] = {add(ox_84758, Value((num(element(d_84757, 0.0)) * num(k_84754)))), Value(({ Value t214306 = get(v_84749, NM(33), SITE(134277)); (num(t214306) - (num(element(d_84757, 3.0)) * num(k_84754))); })), Value((({ Value t214307 = element(d_84757, 1.0); (num(t214307) - num(element(d_84757, 0.0))); }) * num(k_84754))), Value((({ Value t214309 = element(d_84757, 3.0); (num(t214309) - num((({ Value t214308 = get(a2_84750, NM(1151), SITE(134278)); less(t214308, Value((num(get(a2_84750, NM(958), SITE(134279))) * 0.75)), 1); }) ? Value(0.0) : element(d_84757, 2.0)))); }) * num(k_84754)))}; invoke(t214304, NM(391), SITE(134280), t214305, uint32_t(4)); }); });
}
(void)({ const Value t214310 = x_84748; invoke(t214310, NM(414), SITE(134281), nullptr, uint32_t(0)); });
}
}
(void)f4166(x_84748, X_84753, get(v_84749, NM(33), SITE(134282)), k_84754, a2_84750);
(void)({ const Value t214311 = x_84748; invoke(t214311, NM(61), SITE(134283), nullptr, uint32_t(0)); });
return undefined;
}
// sh2 130529
Value f14610(Value v_85172, Value k_85173) { 
return ({ const Value t215454 = v_85172; ({ const Value t215455[] = {Value(function(w14611, "", 1, {k_85173}, 2))}; invoke(t215454, NM(41), SITE(135282), t215455, uint32_t(1)); }); });
}
// tone 130997
Value w14649(const Call& c) { (void)c;   const Value r_85391 = c.fn->held_()[0];  Value c2_85398 = c[0]; 
return ({ const Value t216089 = get(r_85391, NM(77), SITE(135916)); ({ const Value t216090[] = {c2_85398}; invoke(t216089, NM(393), SITE(135917), t216090, uint32_t(1)); }); });
}
// alarmed 132544
Value w14810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217882 = get(self, NM(916), SITE(137758)); ({ const Value t217881 = ({ Value t217880 = add(get(self, NM(89), SITE(137756)), Value(4.0)); add(t217880, Value((3.0 * num(({ const Value t217879 = self; invoke(t217879, NM(1282), SITE(137757), nullptr, uint32_t(0)); }))))); }); set(t217882, NM(3361), t217881, SITE(137759)); t217881; }); });
(void)({ const double t217883 = 0.0; set(get(self, NM(916), SITE(137760)), NM(3362), Value(t217883), SITE(137761)); t217883; });
return undefined;
}
// moods 132766
Value w14827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85964 = c[0]; Value dt_85965 = c[1]; Value ph_85966 = c[2]; 

(void)({ const Value t218221 = ({ Value t218219 = get(self, NM(3331), SITE(138099)); double t218220 = (0.15 + (0.15 * num(get(self, NM(3343), SITE(138100))))); f14828(t218219, t218220, (equal(ph_85966, Value(G.RUN2_3947)) ? 14.0 : 7.0), dt_85965); }); set(self, NM(3331), t218221, SITE(138101)); t218221; });
if (truthy(({ const Value t218223 = ({ const Value t218222 = get(self, NM(3332), SITE(138102)); !truthy(t218222) ? t218222 : Value(!equal(ph_85966, Value(G.TREE3_3946))); }); !truthy(t218223) ? t218223 : Value(!equal(ph_85966, Value(G.READY_3945))); }))) {
(void)({ const double t218224 = 0.0; set(self, NM(3332), Value(t218224), SITE(138103)); t218224; });
}
if (truthy(({ const Value t218228 = ({ const Value t218225 = get(self, NM(3332), SITE(138104)); !truthy(t218225) ? t218225 : Value(equal(ph_85966, Value(G.READY_3945))); }); !truthy(t218228) ? t218228 : Value((({ Value t218227 = get(self, NM(89), SITE(138105)); (num(t218227) - num(({ const Value t218226 = get(self, NM(3344), SITE(138106)); truthy(t218226) ? t218226 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t218229 = 0.0; set(self, NM(3332), Value(t218229), SITE(138107)); t218229; });
}
if (truthy(get(self, NM(1999), SITE(138108)))) {
{
(void)({ const Value t218231 = add(({ const Value t218230 = get(self, NM(3333), SITE(138109)); truthy(t218230) ? t218230 : Value(0.0); }), dt_85965); set(self, NM(3333), t218231, SITE(138110)); t218231; });
(void)({ const Value t218232 = self; const Value t218234 = get(t218232, NM(1424), SITE(138111)); const double t218235 = (num(t218234) - num(dt_85965)); set(t218232, NM(1424), Value(t218235), SITE(138112)); t218235; });
if (less(get(self, NM(1424), SITE(138113)), Value(0.0), 2)) {
(void)({ const double t218237 = Jmax(0.0, ({ Value t218236 = get(self, NM(1999), SITE(138114)); (num(t218236) - (num(dt_85965) / 5.0)); })); set(self, NM(1999), Value(t218237), SITE(138115)); t218237; });
}
}
}
return undefined;
}
// function 133287
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_86262 = c[0]; 
return Value((({ Value t219543 = ({ Value t219540 = ({ const Value t219537 = e_86262; ({ const Value t219538[] = {TX(13503)}; invoke(t219537, NM(6), SITE(139130), t219538, uint32_t(1)); }); }); add(t219540, ({ const Value t219539[] = {e_86262, TX(13504)}; call(G.at9_3969, undefined, t219539, uint32_t(2)); })); }); (num(t219543) * num(({ Value t219542 = ({ Value t219541 = get(e_86262, NM(389), SITE(139131)); add(t219541, get(e_86262, NM(3414), SITE(139132))); }); add(t219542, Value((0.2 * num(get(e_86262, NM(437), SITE(139133)))))); }))); }) * 0.7));
}
// function 133288
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_86263 = c[0]; 
return Value(({ double t219549 = ({ Value t219546 = ({ const Value t219544[] = {e_86263, TX(7180), TX(13501), TX(13504)}; call(G.at9_3969, undefined, t219544, uint32_t(4)); }); (num(t219546) * ({ double t219545 = (num(get(e_86263, NM(3413), SITE(139134))) * 1.3); (t219545 + (0.4 * num(get(e_86263, NM(389), SITE(139135))))); })); }); (t219549 * num(({ const Value t219547 = e_86263; ({ const Value t219548[] = {Value(58.0), Value(215.0)}; invoke(t219547, NM(510), SITE(139136), t219548, uint32_t(2)); }); }))); }));
}
// function 133324
Value w14999(const Call& c) { (void)c;     Value e_86296 = c[0]; 
return Value((({ Value t219745 = ({ const Value t219741 = e_86296; ({ const Value t219742[] = {TX(253), TX(320), TX(13171)}; invoke(t219741, NM(6), SITE(139232), t219742, uint32_t(3)); }); }); (num(t219745) * num(({ const Value t219743 = e_86296; ({ const Value t219744[] = {Value((-1.0)), Value(4.0)}; invoke(t219743, NM(493), SITE(139233), t219744, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133371
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value e_86339 = c[0]; 
return Value(({ double t220108 = ({ double t220106 = ({ Value t220103 = ({ const Value t220100 = e_86339; ({ const Value t220101[] = {TX(13171)}; invoke(t220100, NM(6), SITE(139384), t220101, uint32_t(1)); }); }); (num(t220103) * num(({ Value t220102 = get(e_86339, NM(3413), SITE(139385)); add(t220102, get(e_86339, NM(389), SITE(139386))); }))); }); (t220106 * (equal(get(e_86339, NM(287), SITE(139388)), TX(666)) ? (0.4 * num(({ const Value t220104 = e_86339; ({ const Value t220105[] = {Value(95.0), Value(300.0)}; invoke(t220104, NM(510), SITE(139387), t220105, uint32_t(2)); }); }))) : 0.8)); }); (t220108 * num(({ const Value t220107[] = {e_86339, Value(5.8), Value(17.8)}; call(G.hours_3970, undefined, t220107, uint32_t(3)); }))); }));
}
// function 133394
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value e_86361 = c[0]; 
return Value(({ double t220273 = ({ double t220270 = ({ double t220269 = ({ Value t220267 = (equal(get(e_86361, NM(287), SITE(139457)), TX(19)) ? Value(1.0) : ({ const Value t220264[] = {e_86361, TX(13491), TX(13547), TX(314), TX(6075)}; call(G.at9_3969, undefined, t220264, uint32_t(5)); })); (num(t220267) * num(({ const Value t220265 = e_86361; ({ const Value t220266[] = {Value(2000.0)}; invoke(t220265, NM(346), SITE(139458), t220266, uint32_t(1)); }); }))); }); (t220269 * num(({ const Value t220268[] = {e_86361, Value(19.4), Value(21.6)}; call(G.hours_3970, undefined, t220268, uint32_t(3)); }))); }); (t220270 * (((equal(get(e_86361, NM(1789), SITE(139459)), Value(2.0)) || equal(get(e_86361, NM(1789), SITE(139460)), Value(5.0))) || equal(get(e_86361, NM(1789), SITE(139461)), Value(6.0))) ? 1.0 : 0.0)); }); (t220273 * num(({ const Value t220271 = e_86361; ({ const Value t220272[] = {Value(60.0), Value(330.0)}; invoke(t220271, NM(510), SITE(139462), t220272, uint32_t(2)); }); }))); }));
}
// function 133579
Value w15187(const Call& c) { (void)c;     Value e_86492 = c[0]; 
return Value((({ Value t220956 = get(e_86492, NM(437), SITE(139811)); (num(t220956) * num(({ Value t220955 = ({ const Value t220951 = e_86492; ({ const Value t220952[] = {TX(236), TX(2013)}; invoke(t220951, NM(6), SITE(139812), t220952, uint32_t(2)); }); }); add(t220955, Value((0.4 * num(({ const Value t220953 = e_86492; ({ const Value t220954[] = {TX(1600)}; invoke(t220953, NM(6), SITE(139813), t220954, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 134237
Value w15338(const Call& c) { Globals& G = *now_; (void)c;   const Value e_86840 = c.fn->held_()[0];  const Value t222612 = listOf(c[0]); Value k_86860 = element(t222612, 0.0); Value L2_86861 = element(t222612, 1.0); Value f3_86862 = element(t222612, 2.0); 
return listed({k_86860, L2_86861, Value(({ Value t222619 = ({ const Value t222613[] = {({ const Value t222614[] = {e_86840}; call(f3_86862, undefined, t222614, uint32_t(1)); })}; call(G.lim4_3988, undefined, t222613, uint32_t(1)); }); (num(t222619) * (equal(k_86860, TX(828)) ? 1.0 : ({ double t222618 = ({ double t222617 = (1.0 - num(({ const Value t222615[] = {Value((num(get(e_86840, NM(398), SITE(141161))) / 14.0))}; call(G.lim4_3988, undefined, t222615, uint32_t(1)); }))); (t222617 * ((((less(get(e_86840, NM(293), SITE(141163)), Value(0.1), 1) && !equal(k_86860, TX(13581))) && !equal(k_86860, TX(13582))) && !equal(k_86860, TX(13583))) ? (1.0 - (0.85 * num(({ const Value t222616[] = {Value((num(get(e_86840, NM(293), SITE(141162))) * 2.0))}; call(G.lim4_3988, undefined, t222616, uint32_t(1)); })))) : 1.0)); }); (t222618 * (1.0 - num(get(e_86840, NM(825), SITE(141164))))); }))); }))});
}
// lim5 134282
Value w15344(const Call& c) { (void)c;     Value x_86893 = c[0]; Value t222704 = c[1]; if (t222704.undef()) t222704 = Value(0.0); Value a2_86894 = t222704; Value t222705 = c[2]; if (t222705.undef()) t222705 = Value(1.0); Value b_86895 = t222705; 
return (less(x_86893, a2_86894, 0) ? a2_86894 : (less(x_86893, b_86895, 1) ? b_86895 : x_86893));
}
// db2 134283
Value w15345(const Call& c) { (void)c;     Value x_86896 = c[0]; 
return Value(Jpow(10.0, (num(x_86896) / 20.0)));
}
// function 134405
Value w15360(const Call& c) { (void)c;     Value r_86922 = c[0]; 
return ({ const Value t222815 = r_86922; invoke(t222815, NM(1229), SITE(141370), nullptr, uint32_t(0)); });
}
// function 134886
Value w15414(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_87122 = c.fn->held_()[0];  Value x_87125 = c[0]; 
if (!truthy(x_87125)) {
(void)({ const Value t223612 = get(self, NM(2741), SITE(142120)); ({ const Value t223613[] = {id_87122}; invoke(t223612, NM(611), SITE(142121), t223613, uint32_t(1)); }); });
}
return x_87125;
}
// function 135191
Value w15438(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87260 = c[0]; 
return Value(({ Value t224100 = get(element(get(self, NM(3458), SITE(142628)), q2_87260), NM(287), SITE(142629)); equal(t224100, get(self, NM(287), SITE(142630))); }));
}
// function 135511
Value w15473(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_87401 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_87399 = c.fn->held_()[1]; const Value m3_87398 = c.fn->held_()[2];  const Value t224531 = c[0]; needObject(t224531); Value k_87407 = get(t224531, NM(88), SITE(143012)); Value style_87408 = get(t224531, NM(46), SITE(143013)); Value line8_87409 = get(t224531, NM(92), SITE(143014)); 
Value q2_87410 = made(SHAPE(2147), {at11_87401->v, k_87407, (truthy(line8_87409) ? get(element(r_87399, k_87407), NM(283), SITE(143015)) : get(element(m3_87398, k_87407), NM(283), SITE(143016))), (truthy(line8_87409) ? element(G.LINES4_4017, k_87407) : element(element(G.SONGS_4016, style_87408), k_87407)), add(add((truthy(line8_87409) ? TX(13608) : TX(13603)), k_87407), TX(13481)), ({ const Value t224532 = style_87408; !t224532.none() ? t224532 : TX(526); })});
(void)(at11_87401->v = ({ Value t224535 = at11_87401->v; add(t224535, ({ Value t224534 = ({ double t224533 = G.GAP3_4018; add(Value(t224533), get(q2_87410, NM(283), SITE(143017))); }); add(t224534, Value((truthy(line8_87409) ? G.LATE4_4021 : 0.0))); })); }));
return q2_87410;
}
// clouds 137191
Value w15632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_88202 = c[0]; 
const Value t226852 = K_88202; needObject(t226852); Value c2_88203 = get(t226852, NM(127), SITE(145029)); Value box10_88204 = get(t226852, NM(259), SITE(145030)); Value right_88205 = get(t226852, NM(422), SITE(145031)); Value L2_88206 = get(t226852, NM(97), SITE(145032)); Value yh_88207 = get(t226852, NM(705), SITE(145033)); Value here3_88208 = get(t226852, NM(309), SITE(145034)); double H5_88209 = (num(yh_88207) - num(get(box10_88204, NM(33), SITE(145035)))); double n3_88210 = 9.0; Value body3_88211 = ({ const Value t226853[] = {({ const Value t226854[] = {get(L2_88206, NM(399), SITE(145036)), get(L2_88206, NM(38), SITE(145037)), Value(0.35)}; call(G.mixc_1336, undefined, t226854, uint32_t(3)); }), G.WHITE28_4053, Value((0.3 * num(get(L2_88206, NM(389), SITE(145038)))))}; call(G.mixc_1336, undefined, t226853, uint32_t(3)); }); double a2_88212 = ({ double t226857 = (0.55 * num(({ const Value t226855[] = {get(here3_88208, NM(333), SITE(145039)), Value(0.02), Value(0.5)}; call(G.ease_27, undefined, t226855, uint32_t(3)); }))); (t226857 * (1.0 - (0.6 * num(({ const Value t226856[] = {get(here3_88208, NM(333), SITE(145040)), Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t226856, uint32_t(3)); }))))); });
if ((a2_88212 < 0.02)) {
return undefined;
}
{ double i_88213 = 0.0;
for (; (i_88213 < n3_88210); (i_88213 = (i_88213 + 1.0))) {
{
if (({ Value t226860 = ({ const Value t226859[] = {Value(5.0), Value(31.0), Value(i_88213)}; call(G.hash_28, undefined, t226859, uint32_t(3)); }); less(t226860, add(Value(0.25), get(here3_88208, NM(333), SITE(145041))), 1); })) {
continue;
}
double G14_88214 = (num(get(box10_88204, NM(32), SITE(145042))) * 1.9); double sp_88215 = (0.4 + (0.6 * num(({ const Value t226861[] = {Value(5.0), Value(32.0), Value(i_88213)}; call(G.hash_28, undefined, t226861, uint32_t(3)); })))); Value x_88216 = ({ double t226870 = ({ double t226869 = Jmod((Jmod(({ double t226868 = ({ double t226867 = (num(({ const Value t226862[] = {Value(5.0), Value(33.0), Value(i_88213)}; call(G.hash_28, undefined, t226862, uint32_t(3)); })) * G14_88214); (t226867 + (num(({ const Value t226865 = ({ const Value t226864 = self; Value t226863 = get(t226864, NM(905), SITE(145043)); if (!truthy(t226863)) { t226863 = construct(G.Gone_201, nullptr, uint32_t(0)); set(t226864, NM(905), t226863, SITE(145044)); } t226863; }); ({ const Value t226866[] = {TX(1281), Value((num(get(here3_88208, NM(430), SITE(145045))) * 0.5))}; invoke(t226865, NM(478), SITE(145046), t226866, uint32_t(2)); }); })) * sp_88215)); }); (t226868 - ((num(get(K_88202, NM(283), SITE(145047))) * 0.02) * sp_88215)); }), G14_88214) + G14_88214), G14_88214); (t226869 - (num(get(box10_88204, NM(32), SITE(145048))) * 0.45)); }); add(Value(t226870), get(box10_88204, NM(0), SITE(145049))); }); Value y_88217 = ({ Value t226872 = get(box10_88204, NM(33), SITE(145050)); add(t226872, Value((H5_88209 * (0.12 + (0.6 * num(({ const Value t226871[] = {Value(5.0), Value(34.0), Value(i_88213)}; call(G.hash_28, undefined, t226871, uint32_t(3)); }))))))); }); double r_88218 = ({ Value t226874 = get(box10_88204, NM(32), SITE(145051)); (num(t226874) * (0.09 + (0.13 * num(({ const Value t226873[] = {Value(5.0), Value(35.0), Value(i_88213)}; call(G.hash_28, undefined, t226873, uint32_t(3)); }))))); });
{ double e_88219 = 0.0;
for (; (e_88219 < 5.0); (e_88219 = (e_88219 + 1.0))) {
{
Value q2_88220 = ({ const Value t226876[] = {Value(i_88213), Value(36.0), Value(e_88219)}; call(G.hash_28, undefined, t226876, uint32_t(3)); });
(void)({ Value t226877 = add(x_88216, Value((((e_88219 - 2.0) * r_88218) * 0.5))); double t226878 = (num(y_88217) - ((r_88218 * 0.1) * num(q2_88220))); double t226879 = (r_88218 * (0.45 + (0.4 * num(q2_88220)))); double t226880 = (r_88218 * (0.1 + (0.1 * num(q2_88220)))); f1835(c2_88203, t226877, Value(t226878), Value(t226879), Value(t226880), body3_88211, Value((a2_88212 * (0.5 + (0.4 * num(q2_88220)))))); });
}
} }
}
} }
(void)({ right_88205; undefined; });
return undefined;
}
// warm 138001
Value w15699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3275), SITE(146029)))) {
(void)({ const Value t227801 = ({ const Value t227799 = global(NM(1742), SITE(146030)); ({ const Value t227800[] = {G.ride_exports_282}; invoke(t227799, NM(1743), SITE(146031), t227800, uint32_t(1)); }); }); ({ const Value t227802[] = {Value(function(w15700, "", 1, {self}, 2)), Value(function(w15701, "", 0, {}, 2))}; invoke(t227801, NM(1232), SITE(146032), t227802, uint32_t(2)); }); });
}
return undefined;
}
// blinking 138215
Value w15725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88611 = get(self, NM(859), SITE(146461));
return ({ const bool t228150 = !!truthy(D9_88611); !t228150 ? Value(t228150) : ({ const Value t228149 = ({ const Value t228147 = ({ const Value t228142 = get(D9_88611, NM(478), SITE(146462)); !truthy(t228142) ? t228142 : Value(!truthy(get(D9_88611, NM(546), SITE(146463)))); }); !truthy(t228147) ? t228147 : Value((equal(get(get(self, NM(556), SITE(146464)), NM(633), SITE(146465)), TX(343)) || (equal(({ Value t228144; t228144 = ({ const Value t228145 = get(self, NM(840), SITE(146466)); if (t228145.none()) goto L228143; get(t228145, NM(88), SITE(146467)); }); L228143: t228144; }), TX(1957)) && (({ Value t228146 = get(self, NM(90), SITE(146468)); (num(t228146) - num(get(get(self, NM(840), SITE(146469)), NM(89), SITE(146470)))); }) < 2.28)))); }); truthy(t228149) ? t228149 : ({ const Value t228148 = get(D9_88611, NM(546), SITE(146471)); !truthy(t228148) ? t228148 : Value((std::fabs(num(get(D9_88611, NM(829), SITE(146472)))) < 13.0)); }); }); });
}
// function 138535
Value w15765(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88799 = c[0]; 
if ((equal(get(e_88799, NM(3562), SITE(147162)), null) || equal(get(e_88799, NM(3563), SITE(147163)), null))) {
return undefined;
}
(void)({ const Value t228675 = TX(1957); set(self, NM(633), t228675, SITE(147164)); t228675; });
(void)({ const Value t228676 = self; ({ const Value t228677[] = {Value(({ Value t228683 = get(e_88799, NM(3562), SITE(147165)); Value t228684 = get(e_88799, NM(3563), SITE(147166)); f4240(t228683, t228684, ({ const Value t228682 = ({ const Value t228681 = ({ Value t228679; t228679 = ({ const Value t228680 = get(global(NM(1845), SITE(147167)), NM(3564), SITE(147168)); if (t228680.none()) goto L228678; get(t228680, NM(3128), SITE(147169)); }); L228678: t228679; }); !t228681.none() ? t228681 : Value(Jmod(num(add(get(global(NM(2043), SITE(147170)), NM(3564), SITE(147171)), Value(360.0))), 360.0)); }); !t228682.none() ? t228682 : Value(0.0); })); })), ({ const Value t228685 = global(NM(1006), SITE(147172)); invoke(t228685, NM(916), SITE(147173), nullptr, uint32_t(0)); })}; invoke(t228676, NM(512), SITE(147174), t228677, uint32_t(2)); }); });
return undefined;
}
// function 139923
Value w15905(const Call& c) { (void)c;     Value x_89097 = c[0]; Value y_89098 = c[1]; 
return Value((num(y_89098) - num(x_89097)));
}
// title 140362
Value w15970(const Call& c) { (void)c;      
return TX(13842);
}
// sponsor 140924
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89422 = c[0]; Value k_89423 = c[1]; 
(void)({ const Value t230369[] = {s2_89422}; call(G.free2_4282, undefined, t230369, uint32_t(1)); });
Value o_89424 = ({ Value t230370 = get(s2_89422, NM(1816), SITE(148452)); element(t230370, num(k_89423)); });
(void)({ const Value t230371[] = {({ const Value t230372 = o_89424; !truthy(t230372) ? t230372 : Value(less(lengthOf(get(s2_89422, NM(1817), SITE(148453)), SITE(148454)), Value(2.0), 0)); }), TX(13983)}; call(G.need2_4281, undefined, t230371, uint32_t(2)); });
(void)({ const Value t230373 = get(s2_89422, NM(1817), SITE(148455)); ({ const Value t230374[] = {o_89424}; invoke(t230373, NM(5), SITE(148456), t230374, uint32_t(1)); }); });
(void)({ const Value t230375 = Value(array()); set(s2_89422, NM(1816), t230375, SITE(148457)); t230375; });
(void)f4379(s2_89422, get(o_89424, NM(104), SITE(148458)), TX(2941));
(void)({ const Value t230376[] = {s2_89422, glue({({ const Value t230377[] = {get(o_89424, NM(1752), SITE(148459))}; call(G.cap2_4188, undefined, t230377, uint32_t(1)); }), TX(13984), (truthy(({ const Value t230379 = regex(TX(13986), ""); ({ const Value t230380[] = {get(o_89424, NM(60), SITE(148462))}; invoke(t230379, NM(357), SITE(148463), t230380, uint32_t(1)); }); })) ? get(o_89424, NM(60), SITE(148460)) : add(TX(13985), ({ const Value t230378[] = {get(o_89424, NM(60), SITE(148461))}; call(G.low6_4189, undefined, t230378, uint32_t(1)); }))), TX(13987), get(o_89424, NM(846), SITE(148464)), TX(13988), ({ const Value t230381[] = {get(o_89424, NM(104), SITE(148465))}; call(G.money_4124, undefined, t230381, uint32_t(1)); }), TX(13989), ({ const Value t230382[] = {Value(({ Value t230383 = get(o_89424, NM(837), SITE(148466)); (num(t230383) - num(get(o_89424, NM(104), SITE(148467)))); }))}; call(G.money_4124, undefined, t230382, uint32_t(1)); }), TX(13990)})}; call(G.note_4191, undefined, t230376, uint32_t(2)); });
return undefined;
}
// between 141207
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89490 = c[0]; Value k_89491 = c[1]; 
Value e_89492 = get(s2_89490, NM(1899), SITE(148768));
Value c2_89493 = ({ const Value t230743[] = {s2_89490}; call(G.carOf_4295, undefined, t230743, uint32_t(1)); }); Value p_89494 = ({ const Value t230744[] = {s2_89490, get(e_89492, NM(1967), SITE(148769))}; call(G.person5_4222, undefined, t230744, uint32_t(2)); }); bool ear_89495 = (equal(k_89491, TX(1965)) && less(({ const Value t230745 = get(c2_89493, NM(1863), SITE(148770)); truthy(t230745) ? t230745 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t230746[] = {({ const Value t230749 = ({ const Value t230748 = ({ const Value t230747 = e_89492; !truthy(t230747) ? t230747 : Value(equal(get(e_89492, NM(1622), SITE(148771)), TX(3061))); }); !truthy(t230748) ? t230748 : get(e_89492, NM(1294), SITE(148772)); }); !truthy(t230749) ? t230749 : Value(!truthy((ear_89495 ? get(e_89492, NM(1915), SITE(148773)) : get(e_89492, NM(1791), SITE(148774))))); }), TX(14071)}; call(G.need2_4281, undefined, t230746, uint32_t(2)); });
if (!ear_89495) {
(void)({ const Value t230750 = k_89491; set(e_89492, NM(1791), t230750, SITE(148775)); t230750; });
}
if (equal(k_89491, TX(14072))) {
(void)({ const bool t230751 = true; set(e_89492, NM(1979), Value(t230751), SITE(148776)); t230751; });
}
if (equal(k_89491, TX(1965))) {
{
for (Walk t230752(get(c2_89493, NM(1801), SITE(148777))); t230752.next();) { Value x_89496 = t230752.now();
{
(void)({ const bool t230753 = true; set(x_89496, NM(1784), Value(t230753), SITE(148778)); t230753; });
if (less(({ const Value t230754 = get(c2_89493, NM(1863), SITE(148779)); truthy(t230754) ? t230754 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t230755 = true; set(x_89496, NM(1763), Value(t230755), SITE(148780)); t230755; });
}
}
}
(void)({ const bool t230756 = true; set(e_89492, NM(1915), Value(t230756), SITE(148781)); t230756; });
}
}
if (equal(k_89491, TX(4661))) {
(void)({ const bool t230757 = true; set(e_89492, NM(1978), Value(t230757), SITE(148782)); t230757; });
}
if (equal(k_89491, TX(13238))) {
(void)({ const Value t230763 = glue({({ const Value t230758[] = {s2_89490, get(e_89492, NM(1967), SITE(148783))}; call(G.nameOf_4223, undefined, t230758, uint32_t(2)); }), TX(14073), ({ const Value t230759[] = {Value(({ Value t230762 = ({ Value t230761 = get(({ Value t230760 = G.T3_4140; element(t230760, get(p_89494, NM(302), SITE(148784))); }), NM(1774), SITE(148785)); element(t230761, get(e_89492, NM(1308), SITE(148786))); }); (num(t230762) * num(get(p_89494, NM(829), SITE(148787)))); }))}; call(G.sec4_4126, undefined, t230759, uint32_t(1)); }), TX(14074), (less(get(p_89494, NM(1446), SITE(148789)), Value(0.06), 0) ? TX(4410) : (less(get(p_89494, NM(1446), SITE(148788)), Value(0.1), 0) ? TX(14075) : TX(4411))), TX(2621)}); set(e_89492, NM(1980), t230763, SITE(148790)); t230763; });
}
return undefined;
}
// price 141267
Value w16125(const Call& c) { (void)c;      
return Value(750.0);
}
// partsText 141388
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value l_89546 = c[0]; 
return (less(lengthOf(l_89546, SITE(148892)), Value(1.0), 1) ? ({ const Value t230860[] = {({ const Value t230863 = ({ const Value t230861 = l_89546; ({ const Value t230862[] = {Value(function(w16151, "", 1, {}, 2))}; invoke(t230861, NM(41), SITE(148890), t230862, uint32_t(1)); }); }); ({ const Value t230864[] = {TX(2677)}; invoke(t230863, NM(42), SITE(148891), t230864, uint32_t(1)); }); })}; call(G.cap2_4188, undefined, t230860, uint32_t(1)); }) : TX(26));
}
// function 142316
Value w16199(const Call& c) { (void)c;     Value c2_89650 = c[0]; 
return ({ const Value t231134 = get(c2_89650, NM(1804), SITE(149217)); !truthy(t231134) ? t231134 : Value(less(get(get(c2_89650, NM(1804), SITE(149218)), NM(37), SITE(149219)), Value(0.0), 1)); });
}
// event 142321
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89659 = c[0]; Value key7_89660 = c[1]; 
Value q2_89661 = f4466(s2_89659, key7_89660);
if (!truthy(q2_89661)) {
return ({ const Value t231149 = G.V2_4339; ({ const Value t231150[] = {s2_89659}; invoke(t231149, NM(1789), SITE(149238), t231150, uint32_t(1)); }); });
}
Value refs_89662 = ({ Arr* t231151 = array(3); spread(t231151, ({ const Value t231152 = get(s2_89659, NM(1371), SITE(149239)); ({ const Value t231153[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t231152, NM(41), SITE(149240), t231153, uint32_t(1)); }); })); spread(t231151, (truthy(get(s2_89659, NM(1890), SITE(149241))) ? listed({TX(3037)}) : Value(array()))); spread(t231151, ({ const Value t231154 = get(s2_89659, NM(1897), SITE(149242)); ({ const Value t231155[] = {Value(function(w16209, "", 2, {}, 2))}; invoke(t231154, NM(41), SITE(149243), t231155, uint32_t(1)); }); })); Value{t231151}; }); Value g_89663 = Value(array());
if (truthy(get(q2_89661, NM(887), SITE(149244)))) {
(void)({ const Value t231156 = g_89663; ({ const Value t231157[] = {made(SHAPE(2258), {get(q2_89661, NM(887), SITE(149245)), TX(26), listed({({ const Value t231158[] = {glue({TX(14153), ({ const Value t231159[] = {get(q2_89661, NM(887), SITE(149246))}; call(G.carName_4141, undefined, t231159, uint32_t(1)); })}), listed({TX(14154), key7_89660, TX(3060)}), made(SHAPE(2259), {TX(14155), Value(true)})}; call(G.ch_4333, undefined, t231158, uint32_t(3)); })})})}; invoke(t231156, NM(5), SITE(149247), t231157, uint32_t(1)); }); });
}
if (truthy(get(q2_89661, NM(362), SITE(149248)))) {
{
Value r_89667 = ({ Value t231160 = G.RIVALS_4178; element(t231160, get(get(q2_89661, NM(362), SITE(149249)), NM(1623), SITE(149250))); }); Value m3_89668 = ({ Value t231161 = get(s2_89659, NM(1841), SITE(149251)); element(t231161, get(get(q2_89661, NM(362), SITE(149252)), NM(1623), SITE(149253))); }); double k_89669 = num(element(({ const Value t231162 = key7_89660; ({ const Value t231163[] = {TX(255)}; invoke(t231162, NM(45), SITE(149254), t231163, uint32_t(1)); }); }), 1.0));
(void)({ const Value t231164 = g_89663; ({ const Value t231165[] = {made(SHAPE(2260), {get(r_89667, NM(304), SITE(149255)), glue({get(r_89667, NM(304), SITE(149256)), TX(2677), ({ const Value t231166[] = {get(r_89667, NM(302), SITE(149257))}; call(G.carName_4141, undefined, t231166, uint32_t(1)); })}), glue({get(r_89667, NM(92), SITE(149258)), TX(14156), ({ const Value t231167[] = {r_89667}; call(G.his_4187, undefined, t231167, uint32_t(1)); }), TX(14157), ({ const Value t231168[] = {get(get(q2_89661, NM(362), SITE(149259)), NM(1956), SITE(149260))}; call(G.sec4_4126, undefined, t231168, uint32_t(1)); }), TX(14158), (truthy(get(m3_89668, NM(1102), SITE(149270))) ? glue({TX(14159), ({ const Value t231169[] = {(({ Value t231175 = get(m3_89668, NM(1102), SITE(149267)); less(t231175, Value((num(element(get(({ Value t231174 = G.T3_4140; element(t231174, get(r_89667, NM(302), SITE(149268))); }), NM(1774), SITE(149269)), 0.0)) * 1.3)), 1); }) ? Value(({ double t231173 = ({ Value t231171 = get(m3_89668, NM(1102), SITE(149261)); (num(t231171) * num(element(get(({ Value t231170 = G.T3_4140; element(t231170, get(r_89667, NM(302), SITE(149262))); }), NM(1774), SITE(149263)), 0.0))); }); (t231173 / num(element(get(({ Value t231172 = G.T3_4140; element(t231172, get(r_89667, NM(302), SITE(149264))); }), NM(1774), SITE(149265)), 2.0))); })) : get(m3_89668, NM(1102), SITE(149266)))}; call(G.sec4_4126, undefined, t231169, uint32_t(1)); }), TX(2621)}) : TX(26)), TX(335), (truthy(({ Value t231176 = get(m3_89668, NM(32), SITE(149274)); add(t231176, get(m3_89668, NM(330), SITE(149275))); })) ? glue({TX(14160), get(m3_89668, NM(330), SITE(149271)), TX(2677), (equal(get(r_89667, NM(3593), SITE(149272)), TX(1360)) ? TX(13804) : TX(13805)), TX(335), get(m3_89668, NM(32), SITE(149273)), TX(2621)}) : TX(14161)), (truthy(get(m3_89668, NM(1912), SITE(149279))) ? add(({ Value t231182 = add(add(TX(335), ({ const Value t231177[] = {({ const Value t231178[] = {r_89667}; call(G.he_4186, undefined, t231178, uint32_t(1)); })}; call(G.cap2_4188, undefined, t231177, uint32_t(1)); })), TX(14162)); add(t231182, ({ const Value t231179[] = {Value(({ Value t231181 = element(get(({ Value t231180 = G.T3_4140; element(t231180, get(r_89667, NM(302), SITE(149276))); }), NM(1774), SITE(149277)), 0.0); (num(t231181) * num(get(r_89667, NM(829), SITE(149278)))); }))}; call(G.sec4_4126, undefined, t231179, uint32_t(1)); })); }), TX(2621)) : TX(26)), (truthy(get(get(q2_89661, NM(362), SITE(149282)), NM(1200), SITE(149283))) ? add(add(TX(14163), get(get(q2_89661, NM(362), SITE(149280)), NM(1200), SITE(149281))), TX(14164)) : TX(26))}), get(r_89667, NM(302), SITE(149284)), ({ Arr* t231183 = array(3); t231183->push(({ const Value t231184[] = {TX(14165), listed({TX(14166), Value(k_89669), TX(2570)}), made(SHAPE(644), {TX(14167), (less(get(get(q2_89661, NM(362), SITE(149285)), NM(1854), SITE(149286)), Value(2.0), 3) ? TX(14168) : TX(26))})}; call(G.ch_4333, undefined, t231184, uint32_t(3)); })); spread(t231183, (truthy(get(get(q2_89661, NM(362), SITE(149292)), NM(784), SITE(149293))) ? Value(array()) : listed({({ const Value t231185[] = {TX(14169), listed({TX(14166), Value(k_89669), TX(14170)}), made(SHAPE(700), {(less(get(get(q2_89661, NM(362), SITE(149290)), NM(1854), SITE(149291)), Value(2.0), 3) ? TX(14168) : (({ double t231186 = (num(get(get(q2_89661, NM(362), SITE(149287)), NM(1934), SITE(149288))) * 2.0); less(Value(t231186), get(m3_89668, NM(1882), SITE(149289)), 1); }) ? TX(14067) : TX(26)))})}; call(G.ch_4333, undefined, t231185, uint32_t(3)); })}))); t231183->push(({ const Value t231187[] = {TX(14171), listed({TX(2603), Value(k_89669)})}; call(G.ch_4333, undefined, t231187, uint32_t(2)); })); Value{t231183}; })})}; invoke(t231164, NM(5), SITE(149294), t231165, uint32_t(1)); }); });
}
}
for (Walk t231188((truthy(get(q2_89661, NM(887), SITE(149295))) ? Value(array()) : refs_89662)); t231188.next();) { Value ref_89670 = t231188.now();
{
Value m3_89671 = f4474(s2_89659, key7_89660, ref_89670);
if (truthy(({ const bool t231191 = !truthy(get(m3_89671, NM(907), SITE(149296))); t231191 ? Value(t231191) : ({ const Value t231189 = regex(TX(14172), ""); ({ const Value t231190[] = {get(m3_89671, NM(829), SITE(149297))}; invoke(t231189, NM(357), SITE(149298), t231190, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_89672 = get(m3_89671, NM(907), SITE(149299)); bool own__89673 = (!truthy(get(c2_89672, NM(1842), SITE(149300))) && !truthy(get(m3_89671, NM(1962), SITE(149301)))); Value l_89674 = ({ const Value t231192[] = {c2_89672, get(q2_89661, NM(1308), SITE(149302))}; call(G.lastRuns_4213, undefined, t231192, uint32_t(2)); }); Value txt_89675 = glue({(truthy(get(m3_89671, NM(1962), SITE(149308))) ? glue({get(({ Value t231193 = G.RIVALS_4178; element(t231193, get(get(m3_89671, NM(1962), SITE(149303)), NM(1623), SITE(149304))); }), NM(304), SITE(149305)), TX(14173), ({ const Value t231194[] = {get(get(m3_89671, NM(1962), SITE(149306)), NM(1891), SITE(149307))}; call(G.money_4124, undefined, t231194, uint32_t(1)); }), TX(14174)}) : TX(26)), TX(14175), ({ const Value t231195[] = {({ const Value t231196[] = {c2_89672, get(q2_89661, NM(1308), SITE(149309))}; call(G.expected_4214, undefined, t231196, uint32_t(2)); })}; call(G.sec4_4126, undefined, t231195, uint32_t(1)); }), (less(lengthOf(l_89674, SITE(149310)), Value(2.0), 0) ? TX(14176) : TX(26)), TX(14177), ({ const Value t231197[] = {get(c2_89672, NM(1780), SITE(149311))}; call(G.cond_4332, undefined, t231197, uint32_t(1)); }), TX(2677), ({ const Value t231199 = get(({ Value t231198 = G.TYRES2_4149; element(t231198, get(get(c2_89672, NM(1824), SITE(149312)), NM(9), SITE(149313))); }), NM(18), SITE(149314)); invoke(t231199, NM(1872), SITE(149315), nullptr, uint32_t(0)); }), TX(14178), Value(Jround(num(get(get(c2_89672, NM(1824), SITE(149316)), NM(37), SITE(149317))))), TX(14179), (truthy(({ const Value t231201 = get(q2_89661, NM(362), SITE(149322)); !truthy(t231201) ? t231201 : get(get(q2_89661, NM(362), SITE(149323)), NM(909), SITE(149324)); })) ? glue({TX(335), (less(get(get(q2_89661, NM(362), SITE(149318)), NM(909), SITE(149319)), Value(0.0), 1) ? TX(14180) : TX(14181)), TX(335), ({ const Value t231200[] = {Value(std::fabs(num(get(get(q2_89661, NM(362), SITE(149320)), NM(909), SITE(149321)))))}; call(G.sec4_4126, undefined, t231200, uint32_t(1)); }), TX(3153)}) : TX(26))}); Value ch__89676 = Value(array());
Value fee_89677 = (truthy(get(m3_89671, NM(1962), SITE(149326))) ? Value(0.0) : get(m3_89671, NM(1963), SITE(149325))); Value r_89678 = Value(toStr(ref_89670));
if (!truthy(get(m3_89671, NM(1964), SITE(149327)))) {
(void)({ const Value t231202 = ch__89676; ({ const Value t231203[] = {({ const Value t231204[] = {(truthy(({ const bool t231205 = equal(get(q2_89661, NM(389), SITE(149328)), TX(2985)); !t231205 ? Value(t231205) : get(q2_89661, NM(362), SITE(149329)); })) ? TX(14182) : TX(13436)), listed({TX(14154), key7_89660, r_89678}), made(SHAPE(2261), {fee_89677, get(m3_89671, NM(829), SITE(149330)), Value((equal(get(q2_89661, NM(389), SITE(149331)), TX(2985)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_89661, NM(362), SITE(149337))) ? (truthy(get(get(q2_89661, NM(362), SITE(149334)), NM(784), SITE(149335))) ? TX(14183) : glue({TX(14184), ({ const Value t231206[] = {get(get(q2_89661, NM(362), SITE(149332)), NM(1934), SITE(149333))}; call(G.money_4124, undefined, t231206, uint32_t(1)); }), TX(2621)})) : ({ const Value t231207[] = {get(m3_89671, NM(645), SITE(149336))}; call(G.partsText_4304, undefined, t231207, uint32_t(1)); }))})}; call(G.ch_4333, undefined, t231204, uint32_t(3)); })}; invoke(t231202, NM(5), SITE(149338), t231203, uint32_t(1)); }); });
}
if ((((own__89673 && !truthy(get(q2_89661, NM(362), SITE(149339)))) && !equal(get(q2_89661, NM(9), SITE(149340)), TX(2981))) && !truthy(({ const Value t231208 = regex(TX(14185), ""); ({ const Value t231209[] = {get(m3_89671, NM(829), SITE(149341))}; invoke(t231208, NM(357), SITE(149342), t231209, uint32_t(1)); }); })))) {
(void)({ const Value t231210 = ch__89676; ({ const Value t231211[] = {({ const Value t231212[] = {TX(14186), listed({TX(14154), key7_89660, r_89678, Value(1.0)}), made(SHAPE(2262), {add(fee_89677, ({ const Value t231213[] = {s2_89659, c2_89672}; call(G.premiumOf_4296, undefined, t231213, uint32_t(2)); })), get(m3_89671, NM(1964), SITE(149343)), ({ const Value t231216 = get(m3_89671, NM(829), SITE(149344)); truthy(t231216) ? t231216 : (({ Value t231215 = get(s2_89659, NM(1894), SITE(149345)); less(t231215, ({ const Value t231214[] = {s2_89659}; call(G.stamp2_4217, undefined, t231214, uint32_t(1)); }), 1); }) ? TX(3058) : TX(26)); }), glue({({ const Value t231217[] = {({ Arr* t231218 = array(2); spread(t231218, get(m3_89671, NM(645), SITE(149346))); t231218->push(listed({TX(14187), ({ const Value t231219[] = {s2_89659, c2_89672}; call(G.premiumOf_4296, undefined, t231219, uint32_t(2)); })})); Value{t231218}; })}; call(G.partsText_4304, undefined, t231217, uint32_t(1)); }), TX(2582), (truthy(get(m3_89671, NM(1964), SITE(149347))) ? TX(14188) : TX(26)), TX(14189), ({ const Value t231220[] = {({ const Value t231221[] = {s2_89659, c2_89672}; call(G.riskOf_4297, undefined, t231221, uint32_t(2)); })}; call(G.money_4124, undefined, t231220, uint32_t(1)); }), TX(14190)})})}; call(G.ch_4333, undefined, t231212, uint32_t(3)); })}; invoke(t231210, NM(5), SITE(149348), t231211, uint32_t(1)); }); });
}
for (Walk t231222((truthy(({ const Value t231223 = regex(TX(3367), ""); ({ const Value t231224[] = {get(m3_89671, NM(829), SITE(149350))}; invoke(t231223, NM(357), SITE(149351), t231224, uint32_t(1)); }); })) ? get(m3_89671, NM(1775), SITE(149349)) : Value(array()))); t231222.next();) { Value k_89679 = t231222.now();
(void)({ const Value t231225 = ch__89676; ({ const Value t231226[] = {({ const Value t231227[] = {get(element(G.GEAR_4219, k_89679), NM(18), SITE(149352)), listed({TX(2520), k_89679, get(c2_89672, NM(1), SITE(149353))}), made(SHAPE(2263), {get(element(G.GEAR_4219, k_89679), NM(593), SITE(149354)), ({ const Value t231228 = get(element(G.GEAR_4219, k_89679), NM(1849), SITE(149355)); truthy(t231228) ? t231228 : Value(0.0); }), glue({TX(14191), get(element(G.GEAR_4219, k_89679), NM(1922), SITE(149356)), TX(2621)})})}; call(G.ch_4333, undefined, t231227, uint32_t(3)); })}; invoke(t231225, NM(5), SITE(149357), t231226, uint32_t(1)); }); });
}
(void)({ const Value t231229 = g_89663; ({ const Value t231230[] = {made(SHAPE(2264), {get(c2_89672, NM(302), SITE(149358)), ({ const Value t231231[] = {c2_89672}; call(G.coatOf_4204, undefined, t231231, uint32_t(1)); }), get(c2_89672, NM(1), SITE(149359)), ({ const Value t231232[] = {get(c2_89672, NM(302), SITE(149360))}; call(G.ours2_4144, undefined, t231232, uint32_t(1)); }), add(txt_89675, (truthy(({ const Value t231233[] = {s2_89659, q2_89661, c2_89672}; call(G.isThere_4302, undefined, t231233, uint32_t(3)); })) ? TX(14192) : TX(26))), ch__89676})}; invoke(t231229, NM(5), SITE(149361), t231230, uint32_t(1)); }); });
}
}
if (truthy(get(q2_89661, NM(1428), SITE(149362)))) {
{
for (Walk t231234(get(s2_89659, NM(1371), SITE(149363))); t231234.next();) { Value c2_89680 = t231234.now();
if (truthy(({ const Value t231239 = ({ const Value t231237 = ({ const Value t231235[] = {get(c2_89680, NM(302), SITE(149364))}; call(G.roadable_4201, undefined, t231235, uint32_t(1)); }); !truthy(t231237) ? t231237 : ({ const Value t231236[] = {s2_89659, c2_89680}; call(G.ready5_4215, undefined, t231236, uint32_t(2)); }); }); !truthy(t231239) ? t231239 : Value(!truthy(({ const Value t231238[] = {s2_89659, q2_89661, c2_89680}; call(G.isThere_4302, undefined, t231238, uint32_t(3)); }))); }))) {
(void)({ Value t231241; t231241 = ({ const Value t231245 = ({ const Value t231244 = ({ const Value t231242 = g_89663; ({ const Value t231243[] = {Value(function(w16210, "", 1, {c2_89680}, 2))}; invoke(t231242, NM(469), SITE(149365), t231243, uint32_t(1)); }); }); if (t231244.none()) goto L231240; get(t231244, NM(1843), SITE(149366)); }); ({ const Value t231246[] = {made(SHAPE(2265), {TX(14193), get(c2_89680, NM(1), SITE(149367)), get(q2_89661, NM(1428), SITE(149368)), Value(1.0), glue({({ const Value t231247[] = {Value((num(get(q2_89661, NM(1470), SITE(149369))) * 2.0))}; call(G.kms_4331, undefined, t231247, uint32_t(1)); }), TX(14194), ({ const Value t231248[] = {({ const Value t231249[] = {s2_89659, c2_89680, Value((num(get(q2_89661, NM(1470), SITE(149370))) * 2.0)), get(q2_89661, NM(1428), SITE(149371))}; call(G.fuelBill_4256, undefined, t231249, uint32_t(4)); })}; call(G.money_4124, undefined, t231248, uint32_t(1)); }), TX(14195), ({ const Value t231250[] = {Value(6.0)}; call(G.kms_4331, undefined, t231250, uint32_t(1)); }), TX(14196)}), (truthy(get(s2_89659, NM(1849), SITE(149372))) ? TX(26) : TX(2749))})}; invoke(t231245, NM(5), SITE(149373), t231246, uint32_t(1)); }); }); L231240: t231241; });
}
}
}
}
if ((!truthy(lengthOf(g_89663, SITE(149374))) || (!truthy(lengthOf(refs_89662, SITE(149375))) && !truthy(get(q2_89661, NM(887), SITE(149376)))))) {
(void)({ const Value t231251 = g_89663; ({ const Value t231252[] = {made(SHAPE(634), {TX(14197), TX(14198), listed({({ const Value t231253[] = {TX(2042), listed({TX(3344)})}; call(G.go_4334, undefined, t231253, uint32_t(2)); }), ({ const Value t231254[] = {TX(14199), listed({TX(3344)})}; call(G.go_4334, undefined, t231254, uint32_t(2)); })})})}; invoke(t231251, NM(5), SITE(149377), t231252, uint32_t(1)); }); });
}
return made(SHAPE(2266), {TX(3369), get(q2_89661, NM(18), SITE(149378)), get(q2_89661, NM(389), SITE(149379)), ({ const Value t231256 = glue({get(q2_89661, NM(60), SITE(149380)), TX(335), ({ const Value t231255[] = {q2_89661, s2_89659}; call(G.paid_4338, undefined, t231255, uint32_t(2)); })}); invoke(t231256, NM(1034), SITE(149381), nullptr, uint32_t(0)); }), listed({listed({TX(14200), (truthy(get(q2_89661, NM(1881), SITE(149383))) ? ({ const Value t231257[] = {get(q2_89661, NM(1881), SITE(149382))}; call(G.money_4124, undefined, t231257, uint32_t(1)); }) : TX(341))}), listed({TX(3361), ({ const Value t231258[] = {get(s2_89659, NM(861), SITE(149384))}; call(G.money_4124, undefined, t231258, uint32_t(1)); })})}), g_89663});
}
// function 142403
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89771 = c[0]; 
return get(element(G.GEAR_4219, k2_89771), NM(18), SITE(149913));
}
// function 143874
Value w16474(const Call& c) { (void)c;   const Value c2_90282 = c.fn->held_()[0];  Value p_90283 = c[0]; 
return ({ Value t233296 = get(c2_90282, NM(89), SITE(151590)); f4696(p_90283, t233296, get(c2_90282, NM(283), SITE(151591))); });
}
// function 144103
Value w16551(const Call& c) { (void)c;     Value p2_90389 = c[0]; 
(void)({ const Value t233451 = p2_90389; ({ const Value t233452[] = {TX(14605), TX(14606)}; invoke(t233451, NM(285), SITE(151741), t233452, uint32_t(2)); }); });
{ double n3_90390 = 0.0;
for (; (n3_90390 < 7.0); (n3_90390 = (n3_90390 + 1.0))) {
(void)({ const Value t233454 = p2_90389; ({ const Value t233455[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_90390 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_90390 * 0.034)))})}), TX(14607), Value(0.008)}; invoke(t233454, NM(330), SITE(151742), t233455, uint32_t(3)); }); });
} }
return undefined;
}
// function 144349
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90443 = c[0]; 
return ({ const Value t233659[] = {p2_90443}; call(G.star2_4441, undefined, t233659, uint32_t(1)); });
}
// function 144852
Value w16620(const Call& c) { (void)c;     Value c2_90590 = c[0]; 
if (!equal(get(get(c2_90590, NM(283), SITE(152103)), NM(2071), SITE(152104)), TX(3660))) {
return undefined;
}
(void)({ const Value t234033 = c2_90590; ({ const Value t234034[] = {TX(3660), Value(function(w16621, "", 1, {c2_90590}, 2))}; invoke(t234033, NM(2073), SITE(152105), t234034, uint32_t(2)); }); });
return undefined;
}
// function 144882
Value w16627(const Call& c) { (void)c;     Value c2_90602 = c[0]; 
double u_90603 = (0.5 + (0.5 * std::sin((num(get(c2_90602, NM(89), SITE(152155))) * 0.23)))); Value q2_90604 = get(get(get(c2_90602, NM(99), SITE(152156)), NM(6), SITE(152157)), NM(3667), SITE(152158));
(void)({ const Value t234078 = get(c2_90602, NM(702), SITE(152159)); ({ const Value t234079[] = {({ const Value t234080 = c2_90602; ({ const Value t234081[] = {add(get(q2_90604, NM(0), SITE(152160)), Value(0.93))}; invoke(t234080, NM(300), SITE(152161), t234081, uint32_t(1)); }); }), Value(({ Value t234082 = get(get(c2_90602, NM(2067), SITE(152162)), NM(808), SITE(152163)); (num(t234082) - (2.95 * num(get(get(c2_90602, NM(2067), SITE(152164)), NM(88), SITE(152165))))); })), Value(function(w16628, "", 1, {Value(u_90603)}, 2))}; invoke(t234078, NM(6), SITE(152166), t234079, uint32_t(3)); }); });
return undefined;
}
// mine3 145002
Value w16641(const Call& c) { (void)c;     Value a2_90669 = c[0]; Value more7_90670 = c[1]; 
return ({ Obj* t234205 = object(3); copyInto(t234205, a2_90669); t234205->put(NM(372), ({ const Value t234206 = get(a2_90669, NM(372), SITE(152269)); ({ const Value t234207[] = {Value(function(w16642, "", 1, {}, 2))}; invoke(t234206, NM(41), SITE(152270), t234207, uint32_t(1)); }); })); t234205->put(NM(6), Value(function(w16643, "at", 1, {a2_90669, more7_90670}, 2))); Value{t234205}; });
}
// homeOf 145256
Value w16722(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4517;
}
// function 147298
Value w17005(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91491 = c[0]; 
(void)({ const Value t236573 = p2_91491; ({ const Value t236574[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4107), G.INK14_4555, Value(0.004)}; invoke(t236573, NM(313), SITE(153884), t236574, uint32_t(7)); }); });
return undefined;
}
// far6 148914
Value f17131(Value t_91813, Value a2_91807, double v_91808) { 
return add(a2_91807, Value(({ double t237142 = ((v_91808 * 1.9) * num(t_91813)); (t237142 * (1.0 - Jmin(0.12, (num(t_91813) * 0.02)))); })));
}
// save 149976
Value w17308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238564; t238564 = ({ const Value t238565 = get(self, NM(2052), SITE(155544)); const Value t238566 = get(t238565, NM(54), SITE(155545)); if (t238566.none()) goto L238563; ({ const Value t238567[] = {get(self, NM(2340), SITE(155546))}; call(t238566, t238565, t238567, uint32_t(1)); }); }); L238563: t238564; });
return undefined;
}
// cues 150108
Value w17326(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_92332 = c.fn->held_()[0]; const Value h4_92333 = c.fn->held_()[1];  Value o_92337 = c[0]; Value now3_92338 = c[1]; Value from3_92339 = c[2]; Value to_92340 = c[3]; 
(void)({ const Value t238847 = o_92337; Value t238846 = get(t238847, NM(2287), SITE(155829)); if (!truthy(t238846)) { t238846 = construct(global(NM(161), SITE(155831)), nullptr, uint32_t(0)); set(t238847, NM(2287), t238846, SITE(155830)); } t238846; });
for (Walk t238848(get(o_92337, NM(2049), SITE(155832))); t238848.next();) { Value q2_92341 = t238848.now();
{
if (truthy(({ const Value t238853 = ({ const Value t238849 = get(o_92337, NM(2287), SITE(155833)); ({ const Value t238850[] = {q2_92341}; invoke(t238849, NM(10), SITE(155834), t238850, uint32_t(1)); }); }); truthy(t238853) ? t238853 : Value(({ double t238852 = ({ Value t238851 = element(q2_92341, 0.0); (num(t238851) - num(call(now3_92338, undefined, nullptr, uint32_t(0)))); }); less(Value(t238852), add(Value(G.AHEAD2_4669), dt_92332), 1); })); }))) {
continue;
}
(void)({ const Value t238854 = get(o_92337, NM(2287), SITE(155835)); ({ const Value t238855[] = {q2_92341}; invoke(t238854, NM(573), SITE(155836), t238855, uint32_t(1)); }); });
if ((less(element(q2_92341, 0.0), to_92340, 3) || (({ Value t238856 = element(q2_92341, 0.0); less(t238856, Value((num(from3_92339) - 0.02)), 0); }) && !({ Value t238857 = element(q2_92341, 4.0); less(t238857, add(call(now3_92338, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t238859; t238859 = ({ const Value t238860 = h4_92333; const Value t238861 = get(t238860, NM(1982), SITE(155837)); if (t238861.none()) goto L238858; ({ const Value t238862[] = {element(q2_92341, 1.0), ({ const Value t238863 = element(q2_92341, 2.0); truthy(t238863) ? t238863 : Value(0.0); }), ({ const Value t238864 = self; ({ const Value t238865[] = {element(q2_92341, 3.0)}; invoke(t238864, NM(2105), SITE(155838), t238865, uint32_t(1)); }); }), Value(function(w17327, "", 0, {q2_92341, now3_92338}, 2)), (({ Value t238866 = element(q2_92341, 4.0); equal(t238866, ({ 0.0; undefined; })); }) ? null : Value(function(w17328, "", 0, {q2_92341, now3_92338}, 2))), made(SHAPE(2424), {o_92337})}; call(t238861, t238860, t238862, uint32_t(6)); }); }); L238858: t238859; });
}
}
return undefined;
}
// function 150350
Value w17374(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92484 = c[0]; 
for (Walk t239478(get(G14_92432, NM(2039), SITE(156441))); t239478.next();) { Value m3_92485 = t239478.now();
(void)({ const Value t239479 = p2_92484; ({ const Value t239480[] = {m3_92485, Value(0.0), Value(function(w17375, "", 1, {Value(up6_92440), G14_92432}, 2))}; invoke(t239479, NM(546), SITE(156442), t239480, uint32_t(3)); }); });
}
return undefined;
}
// function 150356
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92440 = num(c.fn->held_()[0]); const Value G14_92432 = c.fn->held_()[1];  Value p3_92488 = c[0]; 
return ({ const Value t239486[] = {p3_92488, add(Value(up6_92440), get(G14_92432, NM(642), SITE(156447)))}; call(G.boxstand_3713, undefined, t239486, uint32_t(2)); });
}
// put 152273
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93460 = c[0]; 
(void)({ const Value t241883 = made(SHAPE(2470), {get(d_93460, NM(1886), SITE(158199)), get(d_93460, NM(1600), SITE(158200)), get(d_93460, NM(1851), SITE(158201)), get(d_93460, NM(3177), SITE(158202))}); set(self, NM(285), t241883, SITE(158203)); t241883; });
(void)({ const Value t241884 = get(d_93460, NM(2013), SITE(158204)); set(self, NM(2013), t241884, SITE(158205)); t241884; });
for (Walk t241885(get(d_93460, NM(2013), SITE(158206))); t241885.next();) { Value s2_93461 = t241885.now();
(void)({ Value t241888 = ({ Value t241886 = get(self, NM(3730), SITE(158209)); element(t241886, get(s2_93461, NM(1), SITE(158210))); }); ({ const Value t241887 = glue({TX(13347), get(s2_93461, NM(18), SITE(158207)), TX(15402), get(s2_93461, NM(1718), SITE(158208)), TX(15403)}); set(t241888, NM(2214), t241887, SITE(158211)); t241887; }); });
}
(void)({ const Value t241890 = ({ const Value t241889 = null; set(self, NM(1284), t241889, SITE(158212)); t241889; }); set(self, NM(84), t241890, SITE(158213)); t241890; });
(void)({ const double t241891 = 0.0; set(self, NM(89), Value(t241891), SITE(158214)); t241891; });
(void)({ const Value t241892 = Value(object()); set(self, NM(3341), t241892, SITE(158215)); t241892; });
(void)({ const bool t241893 = false; set(self, NM(100), Value(t241893), SITE(158216)); t241893; });
(void)({ const Value t241894 = null; set(self, NM(3739), t241894, SITE(158217)); t241894; });
(void)({ const Value t241895 = made(SHAPE(2469), {TX(15394), null, Value(1.0)}); set(self, NM(1102), t241895, SITE(158218)); t241895; });
(void)({ const Value t241896 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1313), t241896, SITE(158219)); t241896; });
(void)({ const Value t241897 = Value(object()); set(self, NM(3740), t241897, SITE(158220)); t241897; });
(void)({ const Value t241898 = null; set(self, NM(907), t241898, SITE(158221)); t241898; });
(void)({ const bool t241899 = true; set(self, NM(1321), Value(t241899), SITE(158222)); t241899; });
(void)({ const Value t241900 = self; invoke(t241900, NM(1844), SITE(158223), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 152889
Value w17735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242821 = self; needObject(t242821); Value x_93772 = get(t242821, NM(0), SITE(159132)); Value L2_93773 = get(t242821, NM(97), SITE(159133)); Value T4_93774 = get(t242821, NM(807), SITE(159134)); Value q2_93775 = get(L2_93773, NM(383), SITE(159135)); double y_93776 = ({ Value t242824 = get(q2_93775, NM(33), SITE(159136)); (num(t242824) - ({ Value t242823 = get(get(self, NM(1313), SITE(159137)), NM(827), SITE(159138)); (num(t242823) * num(({ Value t242822 = get(q2_93775, NM(33), SITE(159139)); add(t242822, Value((num(get(q2_93775, NM(313), SITE(159140))) * 2.2))); }))); })); }); double a2_93777 = ({ double t242825 = (0.0042 * std::sin((num(T4_93774) * 0.71))); (t242825 + (0.0028 * std::sin(((num(T4_93774) * 0.43) + 1.3)))); }); Value p_93778 = ({ const Value t242826[] = {x_93772, get(q2_93775, NM(313), SITE(159141))}; construct(G.Pen5_4804, t242826, uint32_t(2)); });
if ((y_93776 < ((-num(get(q2_93775, NM(313), SITE(159142)))) * 1.9))) {
return undefined;
}
(void)({ const Value t242827 = x_93772; invoke(t242827, NM(54), SITE(159143), nullptr, uint32_t(0)); });
(void)({ const Value t242828 = x_93772; ({ const Value t242829[] = {get(q2_93775, NM(0), SITE(159144)), Value((-40.0))}; invoke(t242828, NM(120), SITE(159145), t242829, uint32_t(2)); }); });
(void)({ const Value t242830 = x_93772; ({ const Value t242831[] = {Value(a2_93777)}; invoke(t242830, NM(124), SITE(159146), t242831, uint32_t(1)); }); });
(void)({ const Value t242832 = p_93778; ({ const Value t242833[] = {Value(0.0), Value((y_93776 + 40.0)), Value(function(w17736, "", 1, {Value(y_93776), q2_93775}, 2))}; invoke(t242832, NM(6), SITE(159147), t242833, uint32_t(3)); }); });
(void)({ const Value t242834 = x_93772; invoke(t242834, NM(61), SITE(159148), nullptr, uint32_t(0)); });
return undefined;
}
// n0 152993
Value f17752(double s2_93859) { Globals& G = *now_; 
return (truthy(s2_93859) ? add(element(G.LOTTIME_4802, (s2_93859 - 1.0)), Value(0.04)) : Value(0.55));
}
// bake 153383
Value w17817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243456 = listOf(({ const Value t243454 = self; ({ const Value t243455[] = {Value(G.HIGH9_4838), Value(G.LOW13_4839)}; invoke(t243454, NM(2290), SITE(159575), t243455, uint32_t(2)); }); })); Value b_94053 = element(t243456, 0.0); Value l_94054 = element(t243456, 1.0); Value d_94055 = element(t243456, 2.0); Value k_94056 = get(self, NM(88), SITE(159576)); Value x_94057 = ({ const Value t243457 = b_94053; ({ const Value t243458[] = {TX(454)}; invoke(t243457, NM(722), SITE(159577), t243458, uint32_t(1)); }); }); Value p_94058 = ({ const Value t243459[] = {x_94057, k_94056}; construct(G.Pen6_4829, t243459, uint32_t(2)); });
(void)({ const bool t243460 = true; set(p_94058, NM(810), Value(t243460), SITE(159578)); t243460; });
(void)({ const Value t243461 = self; ({ const Value t243462[] = {x_94057, b_94053, d_94055}; invoke(t243461, NM(454), SITE(159579), t243462, uint32_t(3)); }); });
(void)({ const Value t243463 = p_94058; ({ const Value t243464[] = {Value(0.0), get(self, NM(728), SITE(159580)), Value(function(w17818, "", 1, {x_94057, k_94056, self}, 2))}; invoke(t243463, NM(6), SITE(159581), t243464, uint32_t(3)); }); });
Value y_94059 = ({ const Value t243465 = l_94054; ({ const Value t243466[] = {TX(454)}; invoke(t243465, NM(722), SITE(159582), t243466, uint32_t(1)); }); });
(void)({ const Value t243467 = TX(15543); set(y_94059, NM(49), t243467, SITE(159583)); t243467; });
(void)({ const Value t243468 = y_94059; ({ const Value t243469[] = {Value(0.0), Value(0.0), get(l_94054, NM(51), SITE(159584)), get(l_94054, NM(481), SITE(159585))}; invoke(t243468, NM(73), SITE(159586), t243469, uint32_t(4)); }); });
(void)({ const Value t243470 = TX(434); set(y_94059, NM(65), t243470, SITE(159587)); t243470; });
(void)({ double t243471 = (num(get(l_94054, NM(51), SITE(159588))) * 0.62); double t243472 = (num(get(l_94054, NM(481), SITE(159589))) * 0.3); double t243473 = (num(get(l_94054, NM(51), SITE(159590))) * 0.8); double t243474 = (num(get(l_94054, NM(481), SITE(159591))) * 1.25); f1835(y_94059, Value(t243471), Value(t243472), Value(t243473), Value(t243474), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t243475 = (num(get(l_94054, NM(51), SITE(159592))) * 0.72); double t243476 = (num(get(l_94054, NM(481), SITE(159593))) * 0.3); double t243477 = (num(get(l_94054, NM(51), SITE(159594))) * 0.45); double t243478 = (num(get(l_94054, NM(481), SITE(159595))) * 0.9); f1835(y_94059, Value(t243475), Value(t243476), Value(t243477), Value(t243478), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t243479 = (num(get(l_94054, NM(51), SITE(159596))) * 0.12); double t243480 = (num(get(l_94054, NM(481), SITE(159597))) * 0.75); double t243481 = (num(get(l_94054, NM(51), SITE(159598))) * 0.3); double t243482 = (num(get(l_94054, NM(481), SITE(159599))) * 0.6); f1835(y_94059, Value(t243479), Value(t243480), Value(t243481), Value(t243482), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 153438
Value w17824(const Call& c) { (void)c;   const Value q2_94071 = c.fn->held_()[0];  Value o2_94078 = c[0]; 
return ({ const Value t243570 = o2_94078; ({ const Value t243571[] = {get(q2_94071, NM(302), SITE(159656)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(2481), {get(q2_94071, NM(999), SITE(159657))})}; invoke(t243570, NM(907), SITE(159658), t243571, uint32_t(5)); }); });
}
// function 153477
Value w17829(const Call& c) { (void)c;   const Value w_94099 = c.fn->held_()[0]; const Value h4_94100 = c.fn->held_()[1];  Value p2_94102 = c[0]; 
return ({ const Value t243618 = p2_94102; ({ const Value t243619[] = {Value(((-num(w_94099)) / 2.0)), Value((-num(h4_94100))), w_94099, h4_94100, TX(15566), Value(0.0)}; invoke(t243618, NM(313), SITE(159702), t243619, uint32_t(6)); }); });
}
// function 153822
Value w17877(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_94282 = c.fn->held_()[0];  Value p2_94310 = c[0]; 
for (Walk t244170(fire4_94282); t244170.next();) { const Value t244171 = listOf(t244170.now()); Value u_94311 = element(t244171, 0.0); Value q2_94312 = element(t244171, 1.0);
(void)({ const Value t244172 = self; ({ const Value t244173[] = {p2_94310, u_94311, q2_94312}; invoke(t244172, NM(1939), SITE(160041), t244173, uint32_t(3)); }); });
}
return undefined;
}
// man2 153961
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value p_94373 = c[0]; Value a2_94374 = c[1]; Value who4_94375 = c[2]; Value t244284 = c[3]; if (t244284.undef()) t244284 = Value(object()); Value o_94376 = t244284; Value t244285 = c[4]; if (t244285.undef()) t244285 = Value(0.0); Value y_94377 = t244285; 
Value q2_94378 = ({ Obj* t244286 = object(2); copyInto(t244286, ({ const Value t244288 = ({ const Value t244287 = element(G.WHO2_4887, who4_94375); truthy(t244287) ? t244287 : element(G.LOOKS4_4643, who4_94375); }); truthy(t244288) ? t244288 : get(G.LOOKS4_4643, NM(887), SITE(160133)); })); copyInto(t244286, o_94376); Value{t244286}; });
(void)({ const Value t244291 = ({ const Value t244290 = ({ const Value t244289 = get(o_94376, NM(89), SITE(160134)); truthy(t244289) ? t244289 : Value(0.0); }); set(q2_94378, NM(89), t244290, SITE(160135)); t244290; }); set(q2_94378, NM(90), t244291, SITE(160136)); t244291; });
if ((!truthy(y_94377) && !equal(get(o_94376, NM(82), SITE(160137)), Value(0.0)))) {
(void)({ const Value t244292 = p_94373; ({ const Value t244293[] = {a2_94374, Value(0.32), Value(0.42), Value(0.045)}; invoke(t244292, NM(82), SITE(160138), t244293, uint32_t(4)); }); });
}
(void)({ const Value t244294[] = {p_94373, a2_94374, y_94377, Value(function(w17892, "", 2, {q2_94378}, 2))}; call(G.px2_4761, undefined, t244294, uint32_t(4)); });
return undefined;
}
// live 154428
Value w17965(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94650 = c.fn->held_()[0];  Value p_94654 = c[0]; Value t_94655 = c[1]; 
double x_94656 = Jmax(3.0, (6.9 - (num(({ const Value t244941[] = {get(q2_94650, NM(824), SITE(160392))}; call(G.long2_4890, undefined, t244941, uint32_t(1)); })) / 2.0))); double u_94657 = ((num(t_94655) - 2.6) / 2.4);
if (((u_94657 > 0.0) && (u_94657 < 1.0))) {
(void)({ const Value t244942 = p_94654; ({ const Value t244943[] = {Value(11.0), ({ const Value t244944[] = {Value(5.0), Value(14.0), Value((u_94657 * u_94657))}; call(G.mix37_4880, undefined, t244944, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1981), {Value(1.0), Value(1.0), Value((num(t_94655) * 20.0))})}; invoke(t244942, NM(907), SITE(160393), t244943, uint32_t(5)); }); });
}
(void)({ const Value t244945[] = {p_94654, get(q2_94650, NM(824), SITE(160394)), Value(((3.9 + (num(({ const Value t244946[] = {get(q2_94650, NM(824), SITE(160395))}; call(G.long2_4890, undefined, t244946, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_4892, undefined, t244945, uint32_t(4)); });
(void)({ const Value t244947 = p_94654; ({ const Value t244948[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4799), Value(0.03)}; invoke(t244947, NM(381), SITE(160396), t244948, uint32_t(3)); }); });
(void)({ const Value t244949[] = {p_94654, Value(3.45), TX(2701), made(SHAPE(2505), {t_94655, TX(670), made(SHAPE(2506), {Value((0.14 * num(({ const Value t244950[] = {Value((num(t_94655) * 0.8))}; call(G.sin9_4883, undefined, t244950, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_4888, undefined, t244949, uint32_t(4)); });
return undefined;
}
// function 154651
Value w18001(const Call& c) { (void)c;   const Value x_94756 = c.fn->held_()[0]; const double r_94757 = num(c.fn->held_()[1]); const Value t_94755 = c.fn->held_()[2];  Value p2_94759 = c[0]; 
(void)({ const Value t245181 = p2_94759; ({ const Value t245182[] = {Value(0.0), Value(0.0), Value(function(w18002, "", 1, {}, 2)), Value(({ double t245183 = ((-num(x_94756)) / r_94757); (t245183 * (less(t_94755, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t245181, NM(546), SITE(160503), t245182, uint32_t(4)); }); });
return undefined;
}
// function 155749
Value w18189(const Call& c) { (void)c;   const Value e_95161 = c.fn->held_()[0];  Value t_95177 = c[0]; 
return ({ const Value t246710 = get(e_95161, NM(1829), SITE(161615)); ({ const Value t246711[] = {t_95177}; invoke(t246710, NM(401), SITE(161616), t246711, uint32_t(1)); }); });
}
// diary 155929
Value w18281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95385 = c[0]; 
Box* y_95386 = box(Value(0.0));
(void)({ const Value t247291 = Value(array()); set(self, NM(3763), t247291, SITE(162206)); t247291; });
return made(SHAPE(2551), {TX(3364), listed({TX(2713)}), ({ const Value t247296 = ({ const Value t247294 = ({ const Value t247293 = ({ Arr* t247292 = array(1); spread(t247292, get(v_95385, NM(372), SITE(162207))); Value{t247292}; }); invoke(t247293, NM(160), SITE(162208), nullptr, uint32_t(0)); }); ({ const Value t247295[] = {Value(function(w18282, "", 1, {Value(reinterpret_cast<uint64_t>(y_95386), 0), self}, 2))}; invoke(t247294, NM(41), SITE(162209), t247295, uint32_t(1)); }); }); ({ const Value t247297[] = {TX(26)}; invoke(t247296, NM(42), SITE(162210), t247297, uint32_t(1)); }); })});
}
// table 155934
Value w18284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95389 = c[0]; 
return made(SHAPE(2551), {TX(14471), listed({TX(2713)}), glue({TX(15999), ({ const Value t247308[] = {get(v_95389, NM(60), SITE(162224))}; call(G.h3_4923, undefined, t247308, uint32_t(1)); }), TX(4446), ({ const Value t247311 = ({ const Value t247309 = get(v_95389, NM(1664), SITE(162225)); ({ const Value t247310[] = {Value(function(w18285, "", 1, {}, 2))}; invoke(t247309, NM(41), SITE(162226), t247310, uint32_t(1)); }); }); ({ const Value t247312[] = {TX(26)}; invoke(t247311, NM(42), SITE(162227), t247312, uint32_t(1)); }); }), ({ const Value t247315 = ({ const Value t247313 = get(v_95389, NM(1847), SITE(162228)); ({ const Value t247314[] = {Value(function(w18287, "", 1, {self}, 2))}; invoke(t247313, NM(41), SITE(162229), t247314, uint32_t(1)); }); }); ({ const Value t247316[] = {TX(26)}; invoke(t247315, NM(42), SITE(162230), t247316, uint32_t(1)); }); })})});
}
// $ 155980
Value w18297(const Call& c) { (void)c;     Value q2_95410 = c[0]; 
return ({ const Value t247460 = global(NM(30), SITE(162370)); ({ const Value t247461[] = {q2_95410}; invoke(t247460, NM(2232), SITE(162371), t247461, uint32_t(1)); }); });
}
// crowd3 156517
Value w18340(const Call& c) { Globals& G = *now_; (void)c;     Value k_95469 = c[0]; Value v_95470 = c[1]; 
return ({ const Value t247809 = ({ const Value t247805 = ({ const bool t247804 = equal(get(G.S36_4958, NM(997), SITE(162664)), TX(15)); !t247804 ? Value(t247804) : get(get(G.S36_4958, NM(2193), SITE(162665)), NM(2192), SITE(162666)); }); !truthy(t247805) ? t247805 : Value(!truthy(get(G.stand6_4941, NM(1765), SITE(162667)))); }); !truthy(t247809) ? t247809 : ({ const Value t247806 = G.host3_4939; ({ const Value t247807[] = {TX(2552), made(SHAPE(946), {k_95469, Value((num(v_95470) * num(({ Value t247808 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t247808, get(get(G.S36_4958, NM(2193), SITE(162668)), NM(2192), SITE(162669))); }))))})}; invoke(t247806, NM(2174), SITE(162670), t247807, uint32_t(2)); }); }); });
}
// function 156532
Value w18341(const Call& c) { Globals& G = *now_; (void)c;     Value t_95471 = c[0]; Value k_95472 = c[1]; 
Value r_95473 = get(G.S36_4958, NM(100), SITE(162671));
if (truthy(({ const Value t247811 = ({ const Value t247810 = r_95473; !truthy(t247810) ? t247810 : Value(less(get(t_95471, NM(1622), SITE(162672)), Value(1.0), 3)); }); !truthy(t247811) ? t247811 : Value(less(get(t_95471, NM(1622), SITE(162673)), Value(3.0), 2)); }))) {
{
Value q2_95474 = ({ const Value t247813 = r_95473; Value t247812 = get(t247813, NM(3779), SITE(162674)); if (!truthy(t247812)) { t247812 = listed({({ const Value t247814[] = {get(r_95473, NM(959), SITE(162676)), Value(10.0), Value(3.0)}; construct(G.Tape_3943, t247814, uint32_t(3)); }), ({ const Value t247815[] = {get(r_95473, NM(28), SITE(162677)), Value(20.0), Value(0.0)}; construct(G.Tape_3943, t247815, uint32_t(3)); }), ({ const Value t247816[] = {get(r_95473, NM(1751), SITE(162678)), Value(20.0), Value(2.0)}; construct(G.Tape_3943, t247816, uint32_t(3)); })}); set(t247813, NM(3779), t247812, SITE(162675)); } t247812; });
(void)({ const Value t247817 = element(q2_95474, 0.0); ({ const Value t247818[] = {get(t_95471, NM(25), SITE(162679)), get(t_95471, NM(1621), SITE(162680)), Value(1400.0)}; invoke(t247817, NM(573), SITE(162681), t247818, uint32_t(3)); }); });
(void)({ const Value t247819 = element(q2_95474, 1.0); ({ const Value t247820[] = {get(t_95471, NM(25), SITE(162682)), get(t_95471, NM(28), SITE(162683)), Value(2800.0)}; invoke(t247819, NM(573), SITE(162684), t247820, uint32_t(3)); }); });
(void)({ const Value t247821 = element(q2_95474, 2.0); ({ const Value t247822[] = {get(t_95471, NM(25), SITE(162685)), get(t_95471, NM(653), SITE(162686)), Value(2800.0)}; invoke(t247821, NM(573), SITE(162687), t247822, uint32_t(3)); }); });
}
}
return undefined;
}
// upDown 156707
Value w18355(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t247891 = true; set(G.S36_4958, NM(1592), Value(t247891), SITE(162761)); t247891; });
if (truthy(({ const Value t247892 = call(G.pro_5003, undefined, nullptr, uint32_t(0)); !truthy(t247892) ? t247892 : Value(less(get(get(G.host3_4939, NM(916), SITE(162762)), NM(57), SITE(162763)), Value(0.0), 3)); }))) {
{
(void)({ const double t247893 = 1.0; set(G.S36_4958, NM(1808), Value(t247893), SITE(162764)); t247893; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t247894 = G.host3_4939; ({ const Value t247895[] = {TX(4526), made(SHAPE(59), {Value(1.0)})}; invoke(t247894, NM(2174), SITE(162765), t247895, uint32_t(2)); }); });
}
return undefined;
}
// function 157080
Value w18433(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95540 = c.fn->held_()[0];  Value e_95543 = c[0]; 
if (equal(get(G.S36_4958, NM(433), SITE(163043)), TX(2607))) {
{
(void)f18432(e_95543);
{ try {
(void)({ const Value t248181 = f3_95540; ({ const Value t248182[] = {get(e_95543, NM(2220), SITE(163044))}; invoke(t248181, NM(2221), SITE(163045), t248182, uint32_t(1)); }); });
}
 catch (Thrown& t248180) { (void)t248180; 
} }
}
}
return undefined;
}
// talks 157210
Value w18451(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248246[] = {TX(16254), TX(16255), G.TALK_4026, get(get(G.S36_4958, NM(2193), SITE(163101)), NM(2193), SITE(163102))}; call(G.ask_5090, undefined, t248246, uint32_t(4)); }), (truthy(get(get(G.S36_4958, NM(2193), SITE(163107)), NM(2193), SITE(163108))) ? ({ Value t248249 = ({ const Value t248247[] = {TX(16256), TX(16257), G.WHO_4028, get(get(G.S36_4958, NM(2193), SITE(163103)), NM(886), SITE(163104))}; call(G.ask_5090, undefined, t248247, uint32_t(4)); }); add(t248249, ({ const Value t248248[] = {TX(16258), TX(16259), G.WILD4_4027, get(get(G.S36_4958, NM(2193), SITE(163105)), NM(1019), SITE(163106))}; call(G.ask_5090, undefined, t248248, uint32_t(4)); })); }) : TX(26)), ({ const Value t248250[] = {TX(16260), TX(16261), listed({TX(16262), TX(16263), TX(16264), TX(16265)}), get(get(G.S36_4958, NM(2193), SITE(163109)), NM(2192), SITE(163110))}; call(G.ask_5090, undefined, t248250, uint32_t(4)); })});
}
// function 157597
Value w18547(const Call& c) { (void)c;      
return f5406(TX(4126), undefined);
}
// tank 157689
Value w18560(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_4958, NM(907), SITE(163745)), NM(1938), SITE(163746)), NM(412), SITE(163747));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f19, "draw.js:66 num"},
{(const void*)f52, "figure.js:157 arm3"},
{(const void*)f173, "townfolk.js:43 townPieces"},
{(const void*)f185, "townfolk.js:63 leg3"},
{(const void*)f290, "germanyview.js:106 f0"},
{(const void*)f340, "alpsview.js:108 crest2"},
{(const void*)w472, "road.js:48 function"},
{(const void*)f490, "road.js:172 classOf2"},
{(const void*)f595, "lampmap.js:10 high"},
{(const void*)f623, "fauna.js:194 hump"},
{(const void*)f664, "wildkin.js:55 part"},
{(const void*)w806, "restplace.js:46 function"},
{(const void*)w824, "restplace.js:76 function"},
{(const void*)g866, "stationlocal.js:69 function"}, {(const void*)w866, "stationlocal.js:69 function"},
{(const void*)w891, "stationlocal.js:80 function"},
{(const void*)g920, "stationlocal.js:108 roll4"}, {(const void*)w920, "stationlocal.js:108 roll4"},
{(const void*)g931, "stationlocal.js:112 function"}, {(const void*)w931, "stationlocal.js:112 function"},
{(const void*)w997, "stationlocal.js:147 function"},
{(const void*)w1106, "stationwild.js:43 function"},
{(const void*)g1207, "stationrest.js:55 function"}, {(const void*)w1207, "stationrest.js:55 function"},
{(const void*)g1287, "stationmoonrest.js:36 function"}, {(const void*)w1287, "stationmoonrest.js:36 function"},
{(const void*)w1361, "stationmoon.js:25 function"},
{(const void*)f1506, "carart.js:1181 f3"},
{(const void*)f1549, "carart.js:1296 m3"},
{(const void*)f1605, "carart.js:1411 still11"},
{(const void*)w1675, "groundwork.js:26 function"},
{(const void*)w1697, "roadpaint.js:36 function"},
{(const void*)f1790, "leaf.js:8 clean"},
{(const void*)f1807, "clouds.js:195 put5"},
{(const void*)w1860, "light.js:123 function"},
{(const void*)f1902, "roadview.js:307 across2"}, {(const void*)w1902, "roadview.js:307 across2"},
{(const void*)f1921, "roadview.js:335 T5"},
{(const void*)f1943, "roadview.js:372 grow3"}, {(const void*)w1943, "roadview.js:372 grow3"},
{(const void*)f1977, "roadview.js:421 box_"}, {(const void*)w1977, "roadview.js:421 box_"},
{(const void*)f1994, "roadview.js:465 little_"},
{(const void*)w2051, "roadview.js:579 function"},
{(const void*)f2286, "stop.js:15 line8"},
{(const void*)f2301, "asiaview.js:81 hi"},
{(const void*)f2311, "asiaview.js:96 r"},
{(const void*)f2324, "asiaview.js:117 put5"},
{(const void*)w2377, "asiaview.js:402 function"},
{(const void*)f2384, "japankit.js:127 rim4"},
{(const void*)w2505, "japantokyo.js:176 function"},
{(const void*)w2531, "japantokyo.js:223 has8"},
{(const void*)f2620, "mooncity.js:70 walkers"},
{(const void*)w2791, "moonsky.js:16 function"},
{(const void*)f2856, "dreamview.js:86 glassdome"},
{(const void*)w2947, "form3.js:62 function"},
{(const void*)w2977, "form3.js:130 hull32"},
{(const void*)f3052, "form3.js:178 M6"},
{(const void*)w3062, "houses.js:13 function"},
{(const void*)f3149, "meet.js:55 dim6"},
{(const void*)w3207, "alpsland.js:67 r"},
{(const void*)w3217, "nevadaview.js:60 function"},
{(const void*)f3247, "nevadaview.js:127 wash2"},
{(const void*)w3328, "nevadaland.js:136 function"},
{(const void*)f3429, "africalittles.js:102 eyes"},
{(const void*)f3438, "africaview.js:86 shop"},
{(const void*)f3515, "asiaplaces.js:41 dome3"},
{(const void*)f3586, "africaplaces.js:72 r"}, {(const void*)w3586, "africaplaces.js:72 r"},
{(const void*)w3626, "floridaview.js:85 function"},
{(const void*)f3637, "floridaview.js:109 grass"},
{(const void*)w3672, "floridaview.js:343 function"},
{(const void*)f3715, "floridaplaces.js:133 fronts13"}, {(const void*)w3715, "floridaplaces.js:133 fronts13"},
{(const void*)w3733, "japantowns.js:23 function"},
{(const void*)w3799, "japanplaces.js:11 function"},
{(const void*)w3976, "solid.js:72 function"},
{(const void*)f4212, "rival.js:11 calm"},
{(const void*)w4227, "radio.js:22 function"},
{(const void*)w4317, "builder.js:34 function"},
{(const void*)w4346, "builder.js:59 function"},
{(const void*)f4384, "career.js:213 pace4"},
{(const void*)f4400, "career.js:302 age"},
{(const void*)w4565, "career.js:842 function"},
{(const void*)f4601, "shopcal.js:10 under9"},
{(const void*)w4668, "shoprudy.js:50 function"},
{(const void*)w4761, "shopollie.js:69 function"},
{(const void*)w4779, "shopollie.js:92 function"},
{(const void*)w4865, "shophome.js:49 function"},
{(const void*)w5153, "shopacts.js:39 function"},
{(const void*)w5191, "shopacts.js:89 at"},
{(const void*)w5195, "shopacts.js:91 function"},
{(const void*)f5237, "shoplines.js:39 choose2"},
{(const void*)w5262, "shopdeal.js:26 function"},
{(const void*)f5362, "main.js:42 describe"}, {(const void*)w5362, "main.js:42 describe"},
{(const void*)f5375, "main.js:90 hushed"},
{(const void*)w5396, "main.js:190 function"},
{(const void*)f5411, "main.js:380 buttons"},
{(const void*)w5444, "shim.js:2 querySelector"},
{(const void*)w5606, "draw.js:94 metric"},
{(const void*)w5658, "draw.js:192 function"},
{(const void*)w5676, "draw.js:231 Y"},
{(const void*)w5827, "dials2.js:348 max"},
{(const void*)w5975, "dials.js:247 X"},
{(const void*)w6052, "dials.js:369 function"},
{(const void*)w6146, "form.js:45 save"},
{(const void*)w6150, "form.js:54 partOf"},
{(const void*)w6187, "figure.js:41 sip"},
{(const void*)w6246, "figure.js:100 toss"},
{(const void*)w6250, "figure.js:104 warrior"},
{(const void*)w6361, "water.js:64 function"},
{(const void*)w6381, "germanyview.js:6 function"},
{(const void*)f6420, "germanyview.js:93 at11"},
{(const void*)w6426, "germanyview.js:126 schnucken"},
{(const void*)w6478, "germanydom.js:42 promenade"},
{(const void*)w6492, "germanydom.js:56 function"},
{(const void*)w6665, "germanysights.js:88 tvskyline"},
{(const void*)w6686, "germanysights.js:118 houseboats"},
{(const void*)w6702, "germanysights.js:151 house7"},
{(const void*)w6847, "germanylittles.js:54 function"},
{(const void*)w6853, "germanylittles.js:67 storknest"},
{(const void*)w6963, "roadhorn.js:13 pickWay"},
{(const void*)w6982, "roadhorn.js:67 function"},
{(const void*)w7119, "roadhand.js:19 theirs"},
{(const void*)w7139, "roadhand.js:66 between"},
{(const void*)w7148, "roadhand.js:94 react"},
{(const void*)w7199, "fauna.js:11 blend2"},
{(const void*)w7384, "roadstop.js:108 constructor"},
{(const void*)w7425, "roadstop.js:183 pieces"},
{(const void*)w7429, "roadstop.js:183 function"},
{(const void*)w7437, "restplace.js:66 lid"},
{(const void*)w7453, "stationlocal.js:23 busker"},
{(const void*)w7565, "stationplays.js:106 function"},
{(const void*)w7624, "stationlife.js:72 r"},
{(const void*)w7648, "stationlife.js:101 function"},
{(const void*)w7723, "stationlife.js:182 function"},
{(const void*)w7739, "stationlife.js:200 way"},
{(const void*)w7751, "stationlife.js:213 one"},
{(const void*)w7763, "stationlife.js:226 clothes"},
{(const void*)w7879, "roadherd.js:22 function"},
{(const void*)w7913, "bodylight.js:6 function"},
{(const void*)w8007, "groundwork.js:28 ease1"},
{(const void*)w8026, "roadage.js:45 function"},
{(const void*)w8062, "roadage.js:81 function"},
{(const void*)w8112, "roadage.js:150 function"},
{(const void*)w8116, "roadage.js:156 function"},
{(const void*)w8190, "cloudpaint.js:180 function"},
{(const void*)w8249, "weather.js:111 twisters"},
{(const void*)w8275, "wild.js:30 paint"},
{(const void*)w8288, "wild.js:65 paper"},
{(const void*)w8345, "wild.js:150 foot7"},
{(const void*)w8435, "light.js:141 lampAt"},
{(const void*)w8455, "stills.js:12 kept4"},
{(const void*)w8459, "stills.js:21 drop"},
{(const void*)w8562, "stamps.js:49 function"},
{(const void*)w8625, "rails.js:49 bare"},
{(const void*)w8751, "asiaview.js:250 function"},
{(const void*)w8792, "asiaview.js:319 function"},
{(const void*)w8797, "asiaview.js:329 planters"},
{(const void*)w8849, "japankit.js:15 himawari"},
{(const void*)w8868, "japankit.js:42 eve"},
{(const void*)w8905, "japankit.js:99 susuki"},
{(const void*)w8978, "backs.js:4 function"},
{(const void*)w9141, "moontown.js:45 sport"},
{(const void*)w9373, "dreamview.js:52 pieces"},
{(const void*)w9386, "dreamview.js:107 solar"},
{(const void*)w9438, "moonlockview.js:10 tone"},
{(const void*)w9469, "moonlockview.js:118 FAKE"},
{(const void*)w9553, "moon.js:69 function"},
{(const void*)w9660, "moon.js:145 function"},
{(const void*)w9832, "loose.js:42 puff"},
{(const void*)f10041, "scene.js:236 at11"},
{(const void*)w10113, "folk.js:27 draw"},
{(const void*)w10132, "alpssights.js:13 function"},
{(const void*)w10285, "alpsland.js:61 function"},
{(const void*)w10316, "alpsregions.js:44 function"},
{(const void*)w10353, "alpslittles.js:56 iceposts"},
{(const void*)w10414, "nevadaview.js:21 flick"},
{(const void*)w10446, "nevadaview.js:137 cars"},
{(const void*)w10482, "nevadaview.js:227 function"},
{(const void*)w10585, "nevadaland.js:28 function"},
{(const void*)w10642, "nevadaregions.js:8 only2"},
{(const void*)w10950, "nevadalittles.js:159 bison"},
{(const void*)w11038, "nevadacity.js:146 LIGHTS"},
{(const void*)f11078, "africaplants.js:19 h4"},
{(const void*)w11139, "africalittles.js:17 basin"},
{(const void*)w11199, "africalittles.js:64 fruitstall"},
{(const void*)w11237, "africalittles.js:98 function"},
{(const void*)w11289, "africaview.js:51 mokoro"},
{(const void*)w11297, "africaview.js:57 function"},
{(const void*)w11302, "africaview.js:61 tea"},
{(const void*)w11359, "stalls.js:22 function"},
{(const void*)w11411, "africamarket.js:37 function"},
{(const void*)w11416, "africamarket.js:41 oranges"},
{(const void*)w11489, "asiaplaces.js:185 function"},
{(const void*)w11700, "africa.js:32 harvest"},
{(const void*)w11702, "africa.js:47 snow"},
{(const void*)w11899, "floridaview.js:63 share4"},
{(const void*)w11952, "floridaview.js:192 citrustower"},
{(const void*)w11997, "floridaview.js:244 photographer"},
{(const void*)w12073, "floridaplaces.js:29 function"},
{(const void*)w12075, "floridaplaces.js:30 dunes2"},
{(const void*)w12098, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12110, "floridaplaces.js:165 teatro"},
{(const void*)w12111, "floridaplaces.js:165 function"},
{(const void*)w12218, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12255, "floridacity.js:25 at"},
{(const void*)w12387, "japanplaces.js:29 sobaya"},
{(const void*)w12463, "japanroad.js:11 runs2"},
{(const void*)w12491, "japanlittles.js:40 DAYTIME"},
{(const void*)w12566, "japanlittles.js:122 tetrapods"},
{(const void*)w12669, "japan.js:130 function"},
{(const void*)w12829, "traffic.js:192 nose"},
{(const void*)w13024, "traffic.js:516 back"},
{(const void*)w13031, "traffic.js:539 lid2"},
{(const void*)w13095, "traffic.js:648 face"},
{(const void*)w13137, "eight.js:13 m"},
{(const void*)w13163, "eight.js:251 front"},
{(const void*)f13176, "eight.js:378 q2"},
{(const void*)f13200, "eight.js:631 tube7"},
{(const void*)w13201, "eight.js:651 draw"},
{(const void*)w13277, "young.js:367 dash"},
{(const void*)w13299, "young.js:584 bonnet"},
{(const void*)w13391, "street.js:526 bonnet"},
{(const void*)w13409, "icons.js:17 one6"},
{(const void*)w13616, "hoods.js:32 draw"},
{(const void*)w13620, "hoods.js:39 draw"},
{(const void*)w13826, "view.js:78 bodies"},
{(const void*)w13882, "clocks.js:61 on"},
{(const void*)w13993, "room.js:43 felt"},
{(const void*)w14152, "glass.js:21 function"},
{(const void*)w14156, "fork.js:11 lensOf"},
{(const void*)w14186, "shopthings.js:1 boxstand"},
{(const void*)w14214, "shopthings.js:1 mix"},
{(const void*)w14306, "shopthings.js:115 extinguisher"},
{(const void*)w14415, "scene.js:126 look"},
{(const void*)w14475, "scene.js:284 skip"},
{(const void*)w14564, "scene.js:606 one"},
{(const void*)f14610, "crash.js:95 sh2"},
{(const void*)w14649, "ride.js:52 tone"},
{(const void*)w14810, "crowd.js:131 alarmed"},
{(const void*)w14827, "crowd.js:202 moods"},
{(const void*)w14965, "surroundlife.js:79 function"},
{(const void*)w14966, "surroundlife.js:80 function"},
{(const void*)w14999, "surroundlife.js:115 function"},
{(const void*)w15042, "surroundlife.js:161 function"},
{(const void*)w15064, "surroundlife.js:184 function"},
{(const void*)w15187, "surround.js:102 function"},
{(const void*)w15338, "surround.js:288 function"},
{(const void*)w15344, "station.js:9 lim5"},
{(const void*)w15345, "station.js:9 db2"},
{(const void*)w15360, "station.js:44 function"},
{(const void*)w15414, "station.js:153 function"},
{(const void*)w15438, "station.js:206 function"},
{(const void*)w15473, "radio.js:35 function"},
{(const void*)w15632, "venue.js:48 clouds"},
{(const void*)w15699, "tour.js:53 warm"},
{(const void*)w15725, "tour.js:98 blinking"},
{(const void*)w15765, "tilt.js:10 function"},
{(const void*)w15905, "career.js:267 function"},
{(const void*)w15970, "career.js:449 title"},
{(const void*)w16094, "career.js:553 sponsor"},
{(const void*)w16118, "career.js:586 between"},
{(const void*)w16125, "career.js:594 price"},
{(const void*)w16150, "career.js:641 partsText"},
{(const void*)w16199, "career.js:877 function"},
{(const void*)w16207, "career.js:882 event"},
{(const void*)w16251, "career.js:918 function"},
{(const void*)w16474, "shopmarta.js:39 function"},
{(const void*)w16551, "shopunder.js:23 function"},
{(const void*)w16568, "shopollie.js:36 function"},
{(const void*)w16620, "shopollie.js:109 function"},
{(const void*)w16627, "shopollie.js:112 function"},
{(const void*)w16641, "shopollie.js:137 mine3"},
{(const void*)w16722, "shophome.js:1 homeOf"},
{(const void*)w17005, "shopshed.js:102 function"},
{(const void*)f17131, "shoplife.js:28 far6"},
{(const void*)w17308, "shop.js:24 save"},
{(const void*)w17326, "shop.js:47 cues"},
{(const void*)w17374, "shop.js:92 function"},
{(const void*)w17377, "shop.js:92 function"},
{(const void*)w17683, "firstevening.js:43 put"},
{(const void*)w17735, "firstevening.js:153 lamp"},
{(const void*)f17752, "firstevening.js:173 n0"},
{(const void*)w17817, "tin.js:74 bake"},
{(const void*)w17824, "tin.js:86 function"},
{(const void*)w17829, "tin.js:98 function"},
{(const void*)w17877, "lastweek.js:71 function"},
{(const void*)w17891, "weekcard.js:24 man2"},
{(const void*)w17965, "weekcard.js:102 live"},
{(const void*)w18001, "weekcard.js:124 function"},
{(const void*)w18189, "careerview.js:139 function"},
{(const void*)w18281, "careerview.js:239 diary"},
{(const void*)w18284, "careerview.js:240 table"},
{(const void*)w18297, "main.js:14 $"},
{(const void*)w18340, "main.js:153 crowd3"},
{(const void*)w18341, "main.js:159 function"},
{(const void*)w18355, "main.js:207 upDown"},
{(const void*)w18433, "main.js:260 function"},
{(const void*)w18451, "main.js:287 talks"},
{(const void*)w18547, "main.js:373 function"},
{(const void*)w18560, "main.js:393 tank"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
