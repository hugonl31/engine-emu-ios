#include "game.hpp"
// x 12136
Value f209(double a2_8668, Value T4_8646, Value X_8652) { 
return element(({ const Value t2633 = T4_8646; ({ const Value t2634[] = {add(X_8652, Value(a2_8668))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
}
// up6 19068
Value f305(Value x2_9556, Value Ha_9493, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Ha_9493, Value(({ double t4759 = (num(peak3_9500->v) - num(Ha_9493)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9556) - num(top2_9501->v)); add(Value(t4757), element(run9_9553, 0.0)); }); (num(t4758) / num(element(run9_9553, 0.0))); }))}; call(G.clamp4_220, undefined, t4756, uint32_t(1)); }))); })));
}
// function 19291
Value w336(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; Box* owners_9447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9708 = c[0]; 
return f402(c2_9488, element(q2_9708, 0.0), owners_9447, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
}
// function 19600
Value w437(const Call& c) { (void)c;     Value p_10020 = c[0]; Value q2_10021 = c[1]; 
return Value(({ Value t5306 = get(p_10020, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10021, NM(77), SITE(3409)))); }));
}
// pool4 20565
Value f491(double px3_10436, double py2_10437, double rx_10438, double ry_10439, Value col_10440, double A3_10441, Value c2_10426) { Globals& G = *now_; 
if ((A3_10441 < 0.01)) {
return undefined;
}
(void)({ const Value t6188 = c2_10426; invoke(t6188, NM(31), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10426; ({ const Value t6190[] = {Value(px3_10436), Value(py2_10437)}; invoke(t6189, NM(180), SITE(4114), t6190, uint32_t(2)); }); });
(void)({ const Value t6191 = c2_10426; ({ const Value t6192[] = {Value(1.0), Value((ry_10439 / rx_10438))}; invoke(t6191, NM(155), SITE(4115), t6192, uint32_t(2)); }); });
Value g_10442 = ({ const Value t6193 = c2_10426; ({ const Value t6194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10438)}; invoke(t6193, NM(42), SITE(4116), t6194, uint32_t(6)); }); });
(void)({ const Value t6195 = g_10442; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {col_10440, Value(A3_10441)}; call(G.rgba_735, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(43), SITE(4117), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = g_10442; ({ const Value t6199[] = {Value(0.45), ({ const Value t6200[] = {col_10440, Value((A3_10441 * 0.42))}; call(G.rgba_735, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(43), SITE(4118), t6199, uint32_t(2)); }); });
(void)({ const Value t6201 = g_10442; ({ const Value t6202[] = {Value(1.0), ({ const Value t6203[] = {col_10440, Value(0.0)}; call(G.rgba_735, undefined, t6203, uint32_t(2)); })}; invoke(t6201, NM(43), SITE(4119), t6202, uint32_t(2)); }); });
(void)({ const Value t6204 = g_10442; set(c2_10426, NM(25), t6204, SITE(4120)); t6204; });
(void)({ const Value t6205 = c2_10426; ({ const Value t6206[] = {Value((-rx_10438)), Value((-rx_10438)), Value((rx_10438 * 2.0)), Value((rx_10438 * 2.0))}; invoke(t6205, NM(44), SITE(4121), t6206, uint32_t(4)); }); });
(void)({ const Value t6207 = c2_10426; invoke(t6207, NM(38), SITE(4122), nullptr, uint32_t(0)); });
return undefined;
}
// function 22140
Value w504(const Call& c) { (void)c;   const Value out10_10560 = c.fn->held_()[0]; const Value o_10559 = c.fn->held_()[1]; const Value mid5_10565 = c.fn->held_()[2]; const double y_10563 = num(c.fn->held_()[3]); const Value g_10561 = c.fn->held_()[4]; const Value w_10564 = c.fn->held_()[5];  Value e_10566 = c[0]; Value n3_10567 = c[1]; 
return ({ const Value t6589 = out10_10560; ({ const Value t6590[] = {made(SHAPE(81), {({ Value t6592 = get(o_10559, NM(77), SITE(4430)); add(t6592, Value(({ Value t6591 = get(o_10559, NM(114), SITE(4431)); (num(t6591) * (num(get(e_10566, NM(53), SITE(4432))) - num(mid5_10565))); }))); }), Value((y_10563 + (truthy(({ const Value t6594 = n3_10567; !truthy(t6594) ? t6594 : g_10561; })) ? ({ Value t6593 = get(g_10561, NM(534), SITE(4433)); (num(t6593) * num(get(o_10559, NM(114), SITE(4434)))); }) : 0.0))), (truthy(g_10561) ? (truthy(n3_10567) ? get(g_10561, NM(603), SITE(4435)) : get(g_10561, NM(602), SITE(4436))) : Value(0.0)), Value((num(get(e_10566, NM(58), SITE(4437))) / 2.0)), w_10564})}; invoke(t6589, NM(2), SITE(4438), t6590, uint32_t(1)); }); });
}
// function 25125
Value w531(const Call& c) { (void)c;     Value q2_10885 = c[0]; 
return element(q2_10885, 3.0);
}
// leg3 25188
Value f541(Value q2_10910, Value far7_10911, Value hx7_10824, Value h4_10823, Value P14_10821, bool going2_10820, Value bone2_10839, Value shorts_10846, Value o_10813, Value skin3_10833, Value tr_10831, bool big3_10822, Value tint4_10818, Value shoe_10834, Box* few_10835, Value got_10836, Value c2_10809, Value line8_10819, double w_10816) { Globals& G = *now_; 
Value a2_10912 = listed({add(hx7_10824, Value((truthy(far7_10911) ? (-0.02) : 0.02))), h4_10823}); Value b_10913 = (truthy(get(P14_10821, NM(637), SITE(5021))) ? listed({add(element(q2_10910, 0.0), hx7_10824), add(h4_10823, element(q2_10910, 1.0))}) : listed({add(element(q2_10910, 0.0), Value((going2_10820 ? 0.0 : 0.0))), add(element(q2_10910, 1.0), Value(0.05))})); const Value t7389 = listOf(({ const Value t7387[] = {a2_10912, b_10913, Value(0.432), Value(0.422), Value((truthy(({ const Value t7388 = get(P14_10821, NM(658), SITE(5022)); !truthy(t7388) ? t7388 : Value(!truthy(far7_10911)); })) ? 1.0 : 1.0))}; call(G.joint_860, undefined, t7387, uint32_t(5)); })); Value kn_10914 = element(t7389, 0.0); Value ft_10915 = element(t7389, 1.0);
if (less(get(P14_10821, NM(639), SITE(5023)), Value(1.2), 1)) {
{
(void)({ const Value t7391 = ({ const Value t7390[] = {element(a2_10912, 0.0), element(ft_10915, 0.0), Value(0.5)}; call(G.mix4_853, undefined, t7390, uint32_t(3)); }); put(kn_10914, Value(0.0), t7391); t7391; });
(void)({ const Value t7393 = add(({ const Value t7392[] = {element(a2_10912, 1.0), element(ft_10915, 1.0), Value(0.5)}; call(G.mix4_853, undefined, t7392, uint32_t(3)); }), Value(0.02)); put(kn_10914, Value(1.0), t7393); t7393; });
}
}
(void)({ Value t7396 = listed({a2_10912, kn_10914, ft_10915}); f534(t7396, Value(0.125), (truthy(({ const Value t7395 = shorts_10846; truthy(t7395) ? t7395 : ({ const Value t7394 = get(o_10813, NM(138), SITE(5024)); !truthy(t7394) ? t7394 : Value(!truthy(get(o_10813, NM(641), SITE(5025)))); }); })) ? skin3_10833 : tr_10831), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (truthy(({ const Value t7401 = ({ const Value t7400 = ({ Value t7398; t7398 = ({ const Value t7399 = get(o_10813, NM(641), SITE(5026)); if (t7399.none()) goto L7397; get(t7399, NM(580), SITE(5027)); }); L7397: t7398; }); !truthy(t7400) ? t7400 : Value(!truthy(far7_10911)); }); !truthy(t7401) ? t7401 : Value(big3_10822); }))) {
(void)({ Value t7403 = listed({a2_10912, kn_10914, ft_10915}); f536(t7403, 0.03, ({ const Value t7402[] = {get(get(o_10813, NM(641), SITE(5028)), NM(580), SITE(5029))}; call(tint4_10818, undefined, t7402, uint32_t(1)); }), c2_10809, w_10816); });
}
if (truthy(shorts_10846)) {
(void)f534(listed({a2_10912, ({ const Value t7404[] = {a2_10912, kn_10914, Value(0.9)}; call(G.mid2_856, undefined, t7404, uint32_t(3)); })}), Value(0.15), tr_10831, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
}
(void)f534(listed({ft_10915, listed({({ Value t7405 = element(ft_10915, 0.0); add(t7405, Value((truthy(get(P14_10821, NM(637), SITE(5030))) ? 0.0 : 0.11))); }), ({ Value t7406 = element(ft_10915, 1.0); add(t7406, Value((truthy(get(P14_10821, NM(637), SITE(5031))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10834, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
return undefined;
}
// beer 25630
Value w567(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7811 = (num(x_10985) - 0.035); double t7812 = (num(y_10986) - 0.04); f555(Value(t7811), Value(t7812), 0.08, 0.13, ({ const Value t7810[] = {TX(348)}; call(tint4_10977, undefined, t7810, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t7814 = (num(x_10985) - 0.035); Value t7815 = add(y_10986, Value(0.09)); f555(Value(t7814), t7815, 0.08, 0.035, ({ const Value t7813[] = {TX(349)}; call(tint4_10977, undefined, t7813, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// cash 25738
Value w597(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7938 = (num(x_10985) - 0.02); f555(Value(t7938), y_10986, 0.13, 0.06, ({ const Value t7937[] = {TX(378)}; call(tint4_10977, undefined, t7937, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// probe 25877
Value w633(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t8107 = listed({listed({Value((num(x_10985) - 0.05)), y_10986}), listed({add(x_10985, Value(0.2)), Value((num(y_10986) - 0.06))})}); f556(t8107, 0.02, ({ const Value t8106[] = {TX(395)}; call(tint4_10977, undefined, t8106, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8108[] = {Value((num(x_10985) - 0.05)), y_10986, Value(0.03), it_10987, Value(false)}; call(disc_10981, undefined, t8108, uint32_t(5)); });
return undefined;
}
// function 26230
Value w655(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11122 = c.fn->held_()[0]; const Value elb_11123 = c.fn->held_()[1]; const Value q2_11072 = c.fn->held_()[2]; const Value leap3_11107 = c.fn->held_()[3]; const bool step4_11080 = truthy(c.fn->held_()[4]); const double ph_11106 = num(c.fn->held_()[5]); const Value OFF5_11109 = c.fn->held_()[6]; const Value o_11071 = c.fn->held_()[7]; const Value duty_11110 = c.fn->held_()[8]; const double down5_11112 = num(c.fn->held_()[9]); const bool fine_11081 = truthy(c.fn->held_()[10]); const Value id_11078 = c.fn->held_()[11]; const double rise_11114 = num(c.fn->held_()[12]); const Value sit2_11115 = c.fn->held_()[13]; const Value itch_11098 = c.fn->held_()[14]; const Value T4_11079 = c.fn->held_()[15];  Value i_11164 = c[0]; 
bool hind_11165 = less(i_11164, Value(2.0), 0); bool far7_11166 = !truthy(double(i32(num(i_11164)) & i32(1.0)));
Value top2_11167 = (hind_11165 ? hip_11122 : elb_11123);
Value rest5_11168 = (hind_11165 ? get(q2_11072, NM(548), SITE(5591)) : get(q2_11072, NM(767), SITE(5592))); Value H6_11169 = element(rest5_11168, 1.0); Value X02_11170 = add(add(element(rest5_11168, 0.0), Value((hind_11165 ? (-0.05) : 0.01))), Value((far7_11166 ? (hind_11165 ? 0.07 : (-0.06)) : 0.0))); Value w_11171 = (hind_11165 ? get(q2_11072, NM(768), SITE(5593)) : get(q2_11072, NM(264), SITE(5594)));
Value fx2_11172 = X02_11170; Value fy2_11173 = Value(0.0);
if (truthy(leap3_11107)) {
{
double e_11180 = (far7_11166 ? 0.06 : 0.0);
if (hind_11165) {
{
(void)(fx2_11172 = ({ Value t8588 = fx2_11172; add(t8588, Value((num(({ const Value t8587[] = {Value((-0.36)), Value(0.16), leap3_11107}; call(G.mix3_221, undefined, t8587, uint32_t(3)); })) - e_11180))); }));
(void)(fy2_11173 = Value((num(({ const Value t8589[] = {Value(0.04), Value(0.3), leap3_11107}; call(G.mix3_221, undefined, t8589, uint32_t(3)); })) * num(H6_11169))));
}
} else {
{
(void)(fx2_11172 = ({ Value t8591 = fx2_11172; add(t8591, add(({ const Value t8590[] = {Value(0.02), Value(0.26), leap3_11107}; call(G.mix3_221, undefined, t8590, uint32_t(3)); }), Value(e_11180))); }));
(void)(fy2_11173 = Value((num(({ const Value t8592[] = {Value(0.42), Value(0.06), leap3_11107}; call(G.mix3_221, undefined, t8592, uint32_t(3)); })) * num(H6_11169))));
}
}
}
} else {
if (step4_11080) {
{
Value f3_11181 = ({ const Value t8593[] = {add(Value(ph_11106), element(OFF5_11109, i_11164)), ({ const Value t8594[] = {q2_11072, get(o_11071, NM(336), SITE(5595)), duty_11110}; call(G.reach__901, undefined, t8594, uint32_t(3)); }), duty_11110, Value(((hind_11165 ? 0.1 : 0.13) * (truthy(get(o_11071, NM(336), SITE(5596))) ? 1.7 : 1.0)))}; call(G.foot__904, undefined, t8593, uint32_t(4)); });
(void)(fx2_11172 = ({ Value t8595 = fx2_11172; add(t8595, element(f3_11181, 0.0)); }));
(void)(fy2_11173 = ({ Value t8596 = fy2_11173; add(t8596, element(f3_11181, 1.0)); }));
(void)(top2_11167 = listed({({ Value t8597 = element(top2_11167, 0.0); add(t8597, Value((num(element(f3_11181, 0.0)) * (hind_11165 ? 0.12 : 0.3)))); }), element(top2_11167, 1.0)}));
}
} else {
if ((!truthy(down5_11112) && fine_11081)) {
(void)(fx2_11172 = ({ Value t8599 = fx2_11172; add(t8599, Value(((num(({ const Value t8598[] = {id_11078, add(Value(60.0), i_11164)}; call(G.hash_224, undefined, t8598, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8600 = !hind_11165; !t8600 ? Value(t8600) : Value(rise_11114); }))) {
{
(void)(fy2_11173 = add(fy2_11173, Value(rise_11114)));
(void)(fx2_11172 = add(fx2_11172, Value(0.06)));
}
}
if (truthy(({ const Value t8601 = get(o_11071, NM(762), SITE(5597)); !truthy(t8601) ? t8601 : Value(hind_11165); }))) {
(void)(fx2_11172 = ({ Value t8602 = fx2_11172; add(t8602, Value((0.16 * num(get(o_11071, NM(762), SITE(5598)))))); }));
}
if (truthy(({ const Value t8603 = sit2_11115; !truthy(t8603) ? t8603 : Value(hind_11165); }))) {
{
Value hk_11182 = listed({add(add(element(top2_11167, 0.0), Value(0.06)), Value((far7_11166 ? 0.07 : 0.0))), Value((num(element(w_11171, 2.0)) * 1.3))}); Value kn2_11183 = listed({add(({ Value t8604 = element(top2_11167, 0.0); add(t8604, Value((0.36 * num(H6_11169)))); }), Value((far7_11166 ? 0.06 : 0.0))), ({ Value t8605 = element(top2_11167, 1.0); add(t8605, Value((0.28 * num(H6_11169)))); })});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, kn2_11183, hk_11182, listed({({ Value t8606 = element(hk_11182, 0.0); add(t8606, Value((0.14 * num(H6_11169)))); }), element(w_11171, 2.0)}), listed({({ Value t8607 = element(hk_11182, 0.0); add(t8607, Value((0.34 * num(H6_11169)))); }), Value((num(element(w_11171, 3.0)) * 0.8))})}), listed({Value((num(element(w_11171, 0.0)) * 1.15)), Value((num(element(w_11171, 1.0)) * 1.7)), Value((num(element(w_11171, 2.0)) * 1.2)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
if (truthy(down5_11112)) {
{
if (hind_11165) {
{
Value hk_11185 = listed({Value((num(add(element(get(q2_11072, NM(548), SITE(5599)), 0.0), Value(0.02))) - (far7_11166 ? (-0.08) : 0.0))), add(element(w_11171, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, ({ const Value t8608[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(hk_11185, 0.0), element(hk_11185, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_898, undefined, t8608, uint32_t(7)); }), hk_11185, listed({({ Value t8609 = element(hk_11185, 0.0); add(t8609, Value((num(H6_11169) * 0.36))); }), element(w_11171, 2.0)}), listed({({ Value t8610 = element(hk_11185, 0.0); add(t8610, Value((num(H6_11169) * 0.42))); }), Value((num(element(w_11171, 3.0)) * 0.8))})}), listed({Value((num(element(w_11171, 0.0)) * 1.1)), Value((num(element(w_11171, 1.0)) * 1.2)), element(w_11171, 2.0), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
Value kn2_11184 = listed({add(({ Value t8611 = element(get(q2_11072, NM(767), SITE(5600)), 0.0); add(t8611, Value((num(H6_11169) * 0.34))); }), Value((far7_11166 ? 0.1 : 0.0))), add(element(w_11171, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, listed({({ const Value t8612[] = {element(top2_11167, 0.0), element(kn2_11184, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t8612, uint32_t(3)); }), ({ const Value t8613[] = {element(top2_11167, 1.0), element(kn2_11184, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8613, uint32_t(3)); })}), kn2_11184, listed({Value(({ Value t8614 = element(kn2_11184, 0.0); (num(t8614) - (num(H6_11169) * 0.3)); })), Value((num(element(w_11171, 2.0)) * 0.9))}), listed({Value(({ Value t8615 = element(kn2_11184, 0.0); (num(t8615) - (num(H6_11169) * 0.36)); })), Value((num(element(w_11171, 3.0)) * 0.7))})}), listed({element(w_11171, 0.0), element(w_11171, 1.0), Value((num(element(w_11171, 1.0)) * 0.9)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
double turn5_11174 = 0.0;
if (truthy(({ const Value t8616 = get(o_11071, NM(645), SITE(5601)); !truthy(t8616) ? t8616 : Value(equal(i_11164, Value(1.0))); }))) {
{
(void)(fx2_11172 = Value(({ Value t8617 = element(get(q2_11072, NM(548), SITE(5602)), 0.0); (num(t8617) - (0.62 * num(H6_11169))); })));
(void)(fy2_11173 = Value((num(H6_11169) * 0.78)));
(void)(turn5_11174 = 1.35);
}
}
if (truthy(({ const Value t8618 = itch_11098; !truthy(t8618) ? t8618 : Value(equal(i_11164, Value(1.0))); }))) {
{
(void)(fx2_11172 = ({ const Value t8619[] = {fx2_11172, add(element(get(q2_11072, NM(767), SITE(5603)), 0.0), Value(0.12)), itch_11098}; call(G.mix3_221, undefined, t8619, uint32_t(3)); }));
(void)(fy2_11173 = ({ const Value t8620[] = {fy2_11173, Value((0.86 + (0.05 * num(({ const Value t8621[] = {Value((num(T4_11079) * 40.0))}; call(G.sin3_866, undefined, t8621, uint32_t(1)); }))))), itch_11098}; call(G.mix3_221, undefined, t8620, uint32_t(3)); }));
(void)(turn5_11174 = ((-1.2) * num(itch_11098)));
}
}
double pn_11175 = (truthy(get(q2_11072, NM(766), SITE(5604))) ? 0.085 : 0.075); double up6_11176 = ({ Value t8623 = fy2_11173; (num(t8623) - (truthy(({ const double t8622 = rise_11114; !truthy(t8622) ? Value(t8622) : Value(!hind_11165); })) ? rise_11114 : 0.0)); });
if (hind_11165) {
{
Value lean5_11186 = ({ Value t8625 = add(({ const Value t8624[] = {Value(((num(X02_11170) - num(fx2_11172)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_220, undefined, t8624, uint32_t(3)); }), Value((up6_11176 * 1.6))); add(t8625, Value(turn5_11174)); }); double Mt_11187 = (num(H6_11169) * (truthy(get(q2_11072, NM(766), SITE(5605))) ? 0.3 : 0.33)); Value ft2_11188 = listed({Value(((num(fx2_11172) - 0.02) - (0.25 * up6_11176))), add(fy2_11173, Value(pn_11175))}); Value hk_11189 = listed({Value(({ Value t8628 = ({ Value t8627 = element(ft2_11188, 0.0); add(t8627, Value((num(({ const Value t8626[] = {lean5_11186}; call(G.sin3_866, undefined, t8626, uint32_t(1)); })) * Mt_11187))); }); (num(t8628) - (truthy(get(q2_11072, NM(766), SITE(5606))) ? 0.045 : 0.02)); })), ({ Value t8630 = element(ft2_11188, 1.0); add(t8630, Value((num(({ const Value t8629[] = {lean5_11186}; call(G.cos3_867, undefined, t8629, uint32_t(1)); })) * Mt_11187))); })}); Value d2_11190 = ({ const Value t8631[] = {Value(((num(element(get(q2_11072, NM(548), SITE(5607)), 0.0)) - num(X02_11170)) + 0.02)), Value(((num(H6_11169) - pn_11175) - Mt_11187))}; call(G.hypot3_873, undefined, t8631, uint32_t(2)); }); double la_11191 = (num(d2_11190) * 0.56); double lb_11192 = (num(d2_11190) * 0.54);
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, ({ const Value t8632[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(hk_11189, 0.0), element(hk_11189, 1.0), Value(la_11191), Value(lb_11192), Value(1.0)}; call(G.bend_898, undefined, t8632, uint32_t(7)); }), hk_11189, ft2_11188, listed({({ Value t8633 = fx2_11172; add(t8633, Value((truthy(get(q2_11072, NM(766), SITE(5608))) ? 0.03 : 0.012))); }), add(fy2_11173, Value(0.02))})}), listed({element(w_11171, 0.0), Value((num(element(w_11171, 1.0)) * 1.45)), Value((num(element(w_11171, 1.0)) * 0.8)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
Value ft_11177 = listed({Value(((num(fx2_11172) - 0.012) - (0.5 * up6_11176))), add(fy2_11173, Value(pn_11175))}); double d_11178 = (num(H6_11169) - pn_11175); Value kn_11179 = ({ const Value t8634[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(ft_11177, 0.0), element(ft_11177, 1.0), Value((d_11178 * 0.52)), Value((d_11178 * 0.492)), Value(1.0)}; call(G.bend_898, undefined, t8634, uint32_t(7)); });
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, listed({({ const Value t8635[] = {element(top2_11167, 0.0), element(kn_11179, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t8635, uint32_t(3)); }), ({ const Value t8636[] = {element(top2_11167, 1.0), element(kn_11179, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t8636, uint32_t(3)); })}), kn_11179, ft_11177, listed({({ Value t8637 = fx2_11172; add(t8637, Value((truthy(get(q2_11072, NM(766), SITE(5609))) ? 0.03 : 0.012))); }), add(fy2_11173, Value(0.02))})}), listed({element(w_11171, 0.0), Value((num(element(w_11171, 1.0)) * 1.12)), Value((num(element(w_11171, 1.0)) * 0.88)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
// tail3 27547
Value f701(Value q2_11432, Value flare_11464, Value fly3_11445, Value a2_11460, Value b_11461, Value w_11444, Value tilt2_11466, Value c2_11426, Value name_11427, Value base10_11452, Value tipc_11454, Value back5_11453, bool near13_11440, double lw_11442, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465, bool fine_11439, Value al_11482, Value line8_11443) { Globals& G = *now_; 
const Value t10419 = listOf(get(q2_11432, NM(534), SITE(6737))); Value tl_11555 = element(t10419, 0.0); Value tw_11556 = element(t10419, 1.0); double fan3_11557 = (num(tw_11556) * ({ double t10420 = (1.0 + (1.5 * num(flare_11464))); (t10420 + (0.4 * num(fly3_11445))); })); Value p_11558 = ({ double t10421 = ((-num(a2_11460)) * 0.85); f696(Value(t10421), Value((num(b_11461) * 0.15)), bx2_11458, ct_11467, st4_11468, by3_11465); }); double up6_11559 = (truthy(({ const Value t10424 = get(q2_11432, NM(635), SITE(6740)); !truthy(t10424) ? t10424 : Value(!truthy(w_11444)); })) ? 0.9 : (truthy(({ const Value t10423 = ({ const Value t10422 = get(q2_11432, NM(562), SITE(6738)); !truthy(t10422) ? t10422 : Value(!truthy(get(q2_11432, NM(822), SITE(6739)))); }); !truthy(t10423) ? t10423 : Value(!truthy(w_11444)); })) ? 0.5 : 0.0)); double d_11560 = ({ double t10426 = ({ double t10425 = ((num(add(tilt2_11466, G.PI4_875)) - ((up6_11559 * (-1.0)) * (-1.0))) - 0.05); (t10425 + (truthy(get(q2_11432, NM(822), SITE(6741))) ? 0.1 : 0.0)); }); (t10426 + (truthy(flare_11464) ? (((-0.35) * num(flare_11464)) * (-1.0)) : 0.0)); }); Value ux_11561 = ({ const Value t10427[] = {Value(d_11560)}; call(G.cos3_867, undefined, t10427, uint32_t(1)); }); Value uy_11562 = ({ const Value t10428[] = {Value(d_11560)}; call(G.sin3_866, undefined, t10428, uint32_t(1)); }); Value e_11563 = listed({({ Value t10429 = element(p_11558, 0.0); add(t10429, Value((num(ux_11561) * num(tl_11555)))); }), ({ Value t10430 = element(p_11558, 1.0); add(t10430, Value((num(uy_11562) * num(tl_11555)))); })});
(void)({ const Value t10431 = c2_11426; invoke(t10431, NM(159), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10432 = c2_11426; ({ const Value t10433[] = {Value(({ Value t10434 = element(p_11558, 0.0); (num(t10434) - ((num(uy_11562) * num(b_11461)) * 0.3)); })), ({ Value t10435 = element(p_11558, 1.0); add(t10435, Value((((num(ux_11561) * num(b_11461)) * 0.3) * 1.0))); })}; invoke(t10432, NM(166), SITE(6743), t10433, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_11426; ({ const Value t10437[] = {Value(({ Value t10438 = element(e_11563, 0.0); (num(t10438) - (num(uy_11562) * fan3_11557)); })), ({ Value t10439 = element(e_11563, 1.0); add(t10439, Value((num(ux_11561) * fan3_11557))); })}; invoke(t10436, NM(165), SITE(6744), t10437, uint32_t(2)); }); });
(void)({ const Value t10440[] = {c2_11426, ({ Value t10441 = element(e_11563, 0.0); add(t10441, Value(((num(ux_11561) * num(tw_11556)) * 0.5))); }), ({ Value t10442 = element(e_11563, 1.0); add(t10442, Value(((num(uy_11562) * num(tw_11556)) * 0.5))); }), listed({({ Value t10443 = element(e_11563, 0.0); add(t10443, Value((num(uy_11562) * fan3_11557))); }), Value(({ Value t10444 = element(e_11563, 1.0); (num(t10444) - (num(ux_11561) * fan3_11557)); }))})}; call(G.curveTo_916, undefined, t10440, uint32_t(4)); });
(void)({ const Value t10445 = c2_11426; ({ const Value t10446[] = {({ Value t10447 = element(p_11558, 0.0); add(t10447, Value(((num(uy_11562) * num(b_11461)) * 0.4))); }), Value(({ Value t10448 = element(p_11558, 1.0); (num(t10448) - ((num(ux_11561) * num(b_11461)) * 0.4)); }))}; invoke(t10445, NM(165), SITE(6745), t10446, uint32_t(2)); }); });
(void)({ const Value t10449 = c2_11426; invoke(t10449, NM(164), SITE(6746), nullptr, uint32_t(0)); });
(void)f698(2.0, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t10454 = (truthy(({ const Value t10453 = get(q2_11432, NM(826), SITE(6750)); truthy(t10453) ? t10453 : Value(equal(name_11427, TX(563))); })) ? base10_11452 : (truthy(({ const Value t10452 = ({ const Value t10451 = get(q2_11432, NM(824), SITE(6747)); truthy(t10451) ? t10451 : get(q2_11432, NM(635), SITE(6748)); }); truthy(t10452) ? t10452 : get(q2_11432, NM(825), SITE(6749)); })) ? tipc_11454 : ({ const Value t10450[] = {back5_11453, tipc_11454, Value(0.35)}; call(G.blend3_880, undefined, t10450, uint32_t(3)); }))); set(c2_11426, NM(25), t10454, SITE(6751)); t10454; });
(void)({ const Value t10455 = c2_11426; invoke(t10455, NM(161), SITE(6752), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10458 = near13_11440; !t10458 ? Value(t10458) : ({ const Value t10457 = ({ const Value t10456 = flare_11464; truthy(t10456) ? t10456 : get(q2_11432, NM(635), SITE(6753)); }); truthy(t10457) ? t10457 : get(q2_11432, NM(825), SITE(6754)); }); }))) {
{
(void)({ const Value t10459 = c2_11426; invoke(t10459, NM(159), SITE(6755), nullptr, uint32_t(0)); });
for (Walk t10460(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10460.next();) { Value s2_11564 = t10460.now();
{
(void)({ const Value t10461 = c2_11426; ({ const Value t10462[] = {element(p_11558, 0.0), element(p_11558, 1.0)}; invoke(t10461, NM(166), SITE(6756), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_11426; ({ const Value t10464[] = {Value(({ Value t10465 = element(e_11563, 0.0); (num(t10465) - ((num(uy_11562) * fan3_11557) * num(s2_11564))); })), ({ Value t10466 = element(e_11563, 1.0); add(t10466, Value(((num(ux_11561) * fan3_11557) * num(s2_11564)))); })}; invoke(t10463, NM(165), SITE(6757), t10464, uint32_t(2)); }); });
}
}
(void)({ const Value t10467 = TX(564); set(c2_11426, NM(158), t10467, SITE(6758)); t10467; });
(void)({ const double t10468 = lw_11442; set(c2_11426, NM(162), Value(t10468), SITE(6759)); t10468; });
(void)({ const Value t10469 = c2_11426; invoke(t10469, NM(163), SITE(6760), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10470 = get(q2_11432, NM(829), SITE(6761)); !truthy(t10470) ? t10470 : Value(!truthy(w_11444)); }))) {
{
(void)({ const Value t10471 = c2_11426; invoke(t10471, NM(159), SITE(6762), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_11426; ({ const Value t10473[] = {Value((num(element(p_11558, 0.0)) - 0.03)), Value((num(element(p_11558, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_865)}; invoke(t10472, NM(160), SITE(6763), t10473, uint32_t(7)); }); });
(void)({ const Value t10474 = back5_11453; set(c2_11426, NM(25), t10474, SITE(6764)); t10474; });
(void)({ const Value t10475 = c2_11426; invoke(t10475, NM(161), SITE(6765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put6 28024
Value f715(Value l_11708, Box* c2_11636) { 
for (Walk t10809(l_11708); t10809.next();) { const Value t10810 = listOf(t10809.now()); Value p_11709 = element(t10810, 0.0); Value w_11710 = element(t10810, 1.0);
(void)f652(c2_11636->v, p_11709, w_11710);
}
return undefined;
}
// function 28476
Value w731(const Call& c) { (void)c;   const double air_11831 = num(c.fn->held_()[0]);  Value p_11844 = c[0]; 
return listed({element(p_11844, 0.0), add(element(p_11844, 1.0), Value(air_11831))});
}
// near13 29572
bool f763(Value v_12135, double r_12136, Value p_12124) { Globals& G = *now_; 
return less(({ const Value t12102[] = {Value((num(v_12135) - num(get(p_12124, NM(864), SITE(7777)))))}; call(G.abs5_1042, undefined, t12102, uint32_t(1)); }), Value(r_12136), 0);
}
// shopBack 30099
Value f796(Value K_12328, Value i_12329) { Globals& G = *now_; 
const Value t12656 = K_12328; needObject(t12656); Value c2_12330 = get(t12656, NM(128), SITE(8096)); Value world_12331 = get(t12656, NM(119), SITE(8097)); Value css12_12332 = get(t12656, NM(233), SITE(8098)); Value mixc16_12333 = get(t12656, NM(234), SITE(8099)); Value L3_12334 = get(t12656, NM(171), SITE(8100)); Value PX_12335 = get(t12656, NM(296), SITE(8101)); Value PY_12336 = get(t12656, NM(297), SITE(8102)); Value X02_12337 = get(t12656, NM(117), SITE(8103)); Value X12_12338 = get(t12656, NM(118), SITE(8104)); Value line8_12339 = get(t12656, NM(48), SITE(8105)); Value white2_12340 = get(t12656, NM(332), SITE(8106)); double a2_12341 = Jmax((({ Value t12657 = get(i_12329, NM(77), SITE(8107)); (num(t12657) - num(get(G.STOP_672, NM(100), SITE(8108)))); }) - 30.0), num(X02_12337)); double b_12342 = Jmin(num(add(({ Value t12658 = get(i_12329, NM(77), SITE(8109)); add(t12658, get(G.STOP_672, NM(100), SITE(8110))); }), Value(30.0))), num(X12_12338));
if ((b_12342 <= a2_12341)) {
return undefined;
}
Value XS_12343 = ({ const Value t12659 = K_12328; ({ const Value t12660[] = {Value(a2_12341), Value(b_12342), Value(3.0)}; invoke(t12659, NM(366), SITE(8111), t12660, uint32_t(3)); }); }); double n3_12344 = (num(lengthOf(XS_12343, SITE(8112))) - 1.0);
Value near13_12345 = Value(function(w797, "near13", 1, {i_12329}, 2)); Value far7_12346 = Value(function(w798, "far7", 1, {i_12329}, 2));
(void)f752(K_12328, i_12329, XS_12343);
Value tar5_12348 = ({ const Value t12661[] = {({ const Value t12662 = L3_12334; ({ const Value t12663[] = {({ const Value t12667 = ({ Value t12665; t12665 = ({ const Value t12666 = get(get(get(K_12328, NM(119), SITE(8113)), NM(78), SITE(8114)), NM(522), SITE(8115)); if (t12666.none()) goto L12664; get(t12666, NM(364), SITE(8116)); }); L12664: t12665; }); truthy(t12667) ? t12667 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12662, NM(267), SITE(8117), t12663, uint32_t(1)); }); }), get(get(K_12328, NM(171), SITE(8118)), NM(48), SITE(8119)), Value(0.08)}; call(mixc16_12333, undefined, t12661, uint32_t(3)); });
(void)({ const Value t12668 = c2_12330; invoke(t12668, NM(159), SITE(8120), nullptr, uint32_t(0)); });
(void)f799(near13_12345, undefined, n3_12344, XS_12343, c2_12330, PX_12335, PY_12336, world_12331);
(void)f799(far7_12346, Value(true), n3_12344, XS_12343, c2_12330, PX_12335, PY_12336, world_12331);
(void)({ const Value t12669 = c2_12330; invoke(t12669, NM(164), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12674 = ({ const Value t12670[] = {(less(white2_12340, Value(0.3), 1) ? ({ const Value t12671[] = {tar5_12348, ({ const Value t12672 = L3_12334; ({ const Value t12673[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12672, NM(267), SITE(8122), t12673, uint32_t(1)); }); }), Value((0.25 * num(white2_12340)))}; call(mixc16_12333, undefined, t12671, uint32_t(3)); }) : tar5_12348)}; call(css12_12332, undefined, t12670, uint32_t(1)); }); set(c2_12330, NM(25), t12674, SITE(8123)); t12674; });
(void)({ const Value t12675 = c2_12330; invoke(t12675, NM(161), SITE(8124), nullptr, uint32_t(0)); });
if (less(get(get(K_12328, NM(120), SITE(8125)), NM(488), SITE(8126)), Value(0.05), 1)) {
{
(void)({ const Value t12678 = ({ const Value t12676[] = {({ const Value t12677[] = {get(L3_12334, NM(274), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12333, undefined, t12677, uint32_t(3)); }), Value((0.24 * num(get(get(K_12328, NM(120), SITE(8128)), NM(488), SITE(8129)))))}; call(css12_12332, undefined, t12676, uint32_t(2)); }); set(c2_12330, NM(25), t12678, SITE(8130)); t12678; });
(void)({ const Value t12679 = c2_12330; invoke(t12679, NM(161), SITE(8131), nullptr, uint32_t(0)); });
}
}
Value mark_12349 = ({ const Value t12680[] = {get(L3_12334, NM(48), SITE(8132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12333, undefined, t12680, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12345, i_12329}, 2)), 0.75, 1.4, c2_12330, n3_12344, XS_12343, PX_12335, PY_12336, world_12331, css12_12332, mark_12349);
(void)f800(Value(function(w802, "", 1, {far7_12346, i_12329}, 2)), 0.45, 1.0, c2_12330, n3_12344, XS_12343, PX_12335, PY_12336, world_12331, css12_12332, mark_12349);
Value slab2_12351 = Value(function(w803, "slab2", 5, {X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332}, 2));
(void)({ double t12684 = (num(get(i_12329, NM(77), SITE(8133))) - 17.0); Value t12685 = add(get(i_12329, NM(77), SITE(8134)), Value(17.0)); f803(Value(t12684), t12685, Value(11.45), Value(23.9), ({ const Value t12681[] = {({ const Value t12682 = L3_12334; ({ const Value t12683[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12682, NM(267), SITE(8135), t12683, uint32_t(1)); }); }), get(L3_12334, NM(78), SITE(8136)), Value(0.1)}; call(mixc16_12333, undefined, t12681, uint32_t(3)); }), undefined, X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
if (less(get(L3_12334, NM(203), SITE(8137)), Value(0.01), 1)) {
{
(void)({ double t12686 = (num(get(i_12329, NM(77), SITE(8138))) - 19.0); Value t12687 = add(get(i_12329, NM(77), SITE(8139)), Value(19.0)); Value t12688 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12686), t12687, Value(13.9), Value(23.4), t12688, Value((0.2 * num(get(L3_12334, NM(203), SITE(8140))))), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
(void)({ double t12689 = (num(get(i_12329, NM(77), SITE(8141))) - 19.0); Value t12690 = add(get(i_12329, NM(77), SITE(8142)), Value(19.0)); Value t12691 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12689), t12690, Value(11.45), Value(13.9), t12691, Value((0.1 * num(get(L3_12334, NM(203), SITE(8143))))), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
}
}
(void)({ Value t12692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12328, i_12329, slab2_12351, mark_12349, t12692, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12374 = 0.0;
for (; ({ double t12694 = q2_12374; less(Value(t12694), get(G.STOP_672, NM(875), SITE(8144)), 0); }); (q2_12374 = (q2_12374 + 1.0))) {
{
Value X_12375 = ({ const Value t12695[] = {i_12329, Value(q2_12374)}; call(G.dockAt_678, undefined, t12695, uint32_t(2)); });
for (Walk t12696(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12696.next();) { const Value t12697 = listOf(t12696.now()); Value za_12376 = element(t12697, 0.0); Value zb_12377 = element(t12697, 1.0);
(void)({ double t12698 = (num(X_12375) - 2.7); f803(Value(t12698), add(X_12375, Value(2.7)), za_12376, zb_12377, mark_12349, Value(0.55), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// function 31660
Value w938(const Call& c) { (void)c;   const Value S37_12941 = c.fn->held_()[0];  Value a2_12944 = c[0]; Value i_12945 = c[1]; 
return ({ const Value t14476 = a2_12944; ({ const Value t14477[] = {add(get(S37_12941, NM(7), SITE(9196)), i_12945), get(S37_12941, NM(108), SITE(9197))}; invoke(t14476, NM(918), SITE(9198), t14477, uint32_t(2)); }); });
}
// function 32498
Value w1084(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];  Value a2_13240 = c[0]; Value i_13241 = c[1]; 
return ({ const Value t16338 = a2_13240; ({ const Value t16339[] = {({ Value t16340 = get(S37_13238, NM(7), SITE(10471)); add(t16340, Value((0.8 * (num(i_13241) - 1.0)))); }), get(S37_13238, NM(108), SITE(10472))}; invoke(t16338, NM(918), SITE(10473), t16339, uint32_t(2)); }); });
}
// function 32558
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13258 = c[0]; 
const Value t16435 = listOf(({ const Value t16434[] = {S37_13258, TX(672), Value(2.0)}; call(G.group_1107, undefined, t16434, uint32_t(3)); })); Value a2_13259 = element(t16435, 0.0); Value b_13260 = element(t16435, 1.0);
(void)(co_await Each{({ const Value t16436 = S37_13258; ({ const Value t16437[] = {({ const Value t16438 = a2_13259; ({ const Value t16439[] = {add(get(S37_13258, NM(7), SITE(10536)), Value(0.5)), get(S37_13258, NM(108), SITE(10537)), made(SHAPE(181), {Value(0.8)})}; invoke(t16438, NM(918), SITE(10538), t16439, uint32_t(3)); }); }), ({ const Value t16440 = b_13260; ({ const Value t16441[] = {Value((num(get(S37_13258, NM(7), SITE(10539))) - 0.5)), get(S37_13258, NM(108), SITE(10540)), made(SHAPE(181), {Value(0.8)})}; invoke(t16440, NM(918), SITE(10541), t16441, uint32_t(3)); }); })}; invoke(t16436, NM(270), SITE(10542), t16437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16442[] = {S37_13258, a2_13259, b_13260, Value(14.0)}; call(G.chat_6073, undefined, t16442, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16443 = S37_13258; ({ const Value t16444[] = {({ const Value t16445 = a2_13259; ({ const Value t16446[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16445, NM(924), SITE(10543), t16446, uint32_t(2)); }); }), ({ const Value t16447 = b_13260; ({ const Value t16448[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16447, NM(924), SITE(10544), t16448, uint32_t(2)); }); })}; invoke(t16443, NM(270), SITE(10545), t16444, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33026
Value w1149(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13399 = c[0]; 
return Value(({ const double t17509 = (truthy(({ const Value t17507 = S37_13391; ({ const Value t17508[] = {Value(0.8)}; invoke(t17507, NM(221), SITE(11250), t17508, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13399, NM(761), Value(t17509), SITE(11251)); t17509; }));
}
// function 33035
Value w1152(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value r_13401 = c[0]; 
return ({ const Value t17521 = r_13401; ({ const Value t17522[] = {Value((num(element(get(S37_13391, NM(322), SITE(11258)), 0.0)) - 2.0)), get(r_13401, NM(108), SITE(11259)), made(SHAPE(181), {Value(3.6)})}; invoke(t17521, NM(918), SITE(11260), t17522, uint32_t(3)); }); });
}
// function 33157
Value w1172(const Call& c) { (void)c;     Value a2_13439 = c[0]; 
return ({ const Value t17756 = a2_13439; ({ const Value t17757[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17756, NM(924), SITE(11425), t17757, uint32_t(2)); }); });
}
// function 33580
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13515 = c.fn->held_()[0]; const Value g_13517 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18649 = S37_13515; ({ const Value t18650[] = {Value(1.0)}; invoke(t18649, NM(856), SITE(12054), t18650, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18651 = g_13517; ({ const Value t18652[] = {Value((num(element(get(S37_13515, NM(322), SITE(12055)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12056)), made(SHAPE(181), {Value(0.8)})}; invoke(t18651, NM(918), SITE(12057), t18652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34518
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13804 = c.fn->held_()[0]; const Value k_13805 = c.fn->held_()[1];  Value __13809 = c[0]; Value i_13810 = c[1]; 
return ({ const Value t20548 = S37_13804; ({ const Value t20549[] = {k_13805, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20550 = (num(element(get(S37_13804, NM(322), SITE(13295)), 0.0)) - 1.5); (t20550 - (num(i_13810) * 0.8)); }))), ({ Value t20551 = get(G.Z_1125, NM(533), SITE(13296)); add(t20551, Value(((Jmod(num(i_13810), 3.0) - 1.0) * 0.35))); })})}; invoke(t20548, NM(921), SITE(13297), t20549, uint32_t(3)); }); });
}
// function 34856
Value w1355(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13933 = c.fn->held_()[0];  Value a2_13936 = c[0]; Value i_13937 = c[1]; 
return ({ const Value t21333 = a2_13936; ({ const Value t21334[] = {add(Value((num(get(S37_13933, NM(7), SITE(13773))) - 2.0)), i_13937), ({ Value t21335 = get(S37_13933, NM(108), SITE(13774)); add(t21335, Value(((num(i_13937) - 1.0) * 0.12))); }), G.slow2_1119}; invoke(t21333, NM(918), SITE(13775), t21334, uint32_t(3)); }); });
}
// chat 35082
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14004 = c[0]; Value a2_14005 = c[1]; Value b_14006 = c[2]; Value secs_14007 = c[3]; 
(void)({ const Value t21704 = a2_14005; ({ const Value t21705[] = {b_14006}; invoke(t21704, NM(91), SITE(14023), t21705, uint32_t(1)); }); });
(void)({ const Value t21706 = b_14006; ({ const Value t21707[] = {a2_14005}; invoke(t21706, NM(91), SITE(14024), t21707, uint32_t(1)); }); });
Value t_14008 = secs_14007; Value who4_14009 = Value(0.0);
while (less(t_14008, Value(0.0), 1)) {
{
Value s2_14010 = ({ const Value t21708 = S37_14004; ({ const Value t21709[] = {Value(2.0), Value(5.0)}; invoke(t21708, NM(115), SITE(14025), t21709, uint32_t(2)); }); });
(void)(t_14008 = Value((num(t_14008) - num(s2_14010))));
const Value t21710 = listOf((truthy(who4_14009) ? listed({a2_14005, b_14006}) : listed({b_14006, a2_14005}))); Value p_14011 = element(t21710, 0.0); Value q2_14012 = element(t21710, 1.0);
(void)(who4_14009 = Value(!truthy(who4_14009)));
(void)({ const Value t21711 = TX(58); set(p_14011, NM(113), t21711, SITE(14026)); t21711; });
(void)({ const Value t21714 = ({ const Value t21712 = S37_14004; ({ const Value t21713[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21712, NM(919), SITE(14027), t21713, uint32_t(4)); }); }); set(q2_14012, NM(113), t21714, SITE(14028)); t21714; });
(void)({ const double t21716 = ({ const double t21715 = 0.0; set(q2_14012, NM(122), Value(t21715), SITE(14029)); t21715; }); set(p_14011, NM(122), Value(t21716), SITE(14030)); t21716; });
if (truthy(({ const Value t21717 = S37_14004; ({ const Value t21718[] = {Value(0.18)}; invoke(t21717, NM(221), SITE(14031), t21718, uint32_t(1)); }); }))) {
{
(void)({ const Value t21719 = TX(731); set(q2_14012, NM(113), t21719, SITE(14032)); t21719; });
(void)({ const Value t21720 = S37_14004; ({ const Value t21721[] = {(truthy(get(q2_14012, NM(136), SITE(14033))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14012}; invoke(t21720, NM(902), SITE(14034), t21721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21722 = S37_14004; ({ const Value t21723[] = {s2_14010}; invoke(t21722, NM(856), SITE(14035), t21723, uint32_t(1)); }); })});
}
}
(void)({ const Value t21725 = ({ const Value t21724 = TX(61); set(b_14006, NM(113), t21724, SITE(14036)); t21724; }); set(a2_14005, NM(113), t21725, SITE(14037)); t21725; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// by3 44265
Value f1580(Value q2_15256, Value x_15257) { 
return ({ const Value t25337 = ({ const Value t25336 = q2_15256; !truthy(t25336) ? t25336 : Value(!truthy(get(q2_15256, NM(1025), SITE(16658)))); }); !truthy(t25337) ? t25337 : Value((std::fabs((num(get(q2_15256, NM(7), SITE(16659))) - num(x_15257))) < 5.0)); });
}
// f3 45000
Value f1658(Value q2_15731, Value col_15732, Value base10_15585, double al_15718, Value ctx_15557, Value line8_15728, Value free4_15722, double W8_15582, double u_15583) { 
(void)({ const double t26465 = (num(base10_15585) * al_15718); set(ctx_15557, NM(45), Value(t26465), SITE(17484)); t26465; });
(void)({ const Value t26466 = line8_15728; set(ctx_15557, NM(158), t26466, SITE(17485)); t26466; });
(void)({ const double t26467 = ((truthy(free4_15722) ? (W8_15582 * 1.5) : 1.0) / u_15583); set(ctx_15557, NM(162), Value(t26467), SITE(17486)); t26467; });
(void)({ const Value t26468 = ctx_15557; ({ const Value t26469[] = {q2_15731}; invoke(t26468, NM(163), SITE(17487), t26469, uint32_t(1)); }); });
(void)({ const Value t26470 = col_15732; set(ctx_15557, NM(25), t26470, SITE(17488)); t26470; });
(void)({ const Value t26471 = ctx_15557; ({ const Value t26472[] = {q2_15731}; invoke(t26471, NM(161), SITE(17489), t26472, uint32_t(1)); }); });
return undefined;
}
// fetchLive 49073
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16907 = c[0]; Value t29046 = c[1]; if (t29046.undef()) t29046 = get(global(NM(1111), SITE(18992)), NM(1208), SITE(18993)); Value get_16908 = t29046; 
{ bool t29049 = false; Value t29048; try {
Value u_16909 = glue({TX(1610), get(place9_16907, NM(394), SITE(18994)), TX(1611), get(place9_16907, NM(1209), SITE(18995)), TX(1612)}); Value stop2_16910 = construct(global(NM(1210), SITE(18996)), nullptr, uint32_t(0)); Value k_16911 = ({ const Value t29050[] = {Value(function(w1747, "", 0, {stop2_16910}, 2)), Value(8000.0)}; call(global(NM(1030), SITE(18997)), undefined, t29050, uint32_t(2)); }); Value r_16912 = (co_await Wait{({ const Value t29051[] = {u_16909, made(SHAPE(325), {get(stop2_16910, NM(1211), SITE(18998)), TX(1613), TX(1614)})}; call(get_16908, undefined, t29051, uint32_t(2)); })});
(void)({ const Value t29052[] = {k_16911}; call(global(NM(1214), SITE(18999)), undefined, t29052, uint32_t(1)); });
if (!truthy(get(r_16912, NM(1215), SITE(19000)))) {
co_return null;
}
Value d_16913 = (co_await Wait{({ const Value t29053 = r_16912; invoke(t29053, NM(1216), SITE(19001), nullptr, uint32_t(0)); })});
co_return f1749(d_16913);
}
 catch (Thrown& t29047) { t29049 = true; t29048 = t29047.v; } if (t29049) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51948
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17059 = c[0]; 
return ({ const Value t29422[] = {p2_17059, Value(0.04)}; call(G.spud_1567, undefined, t29422, uint32_t(2)); });
}
// function 52341
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17179 = c.fn->held_()[0]; const Value sd_17147 = c.fn->held_()[1]; Box* e_17177 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17181 = c[0]; 
return Value(({ double t29926 = (0.5 + (0.5 * num(t_17179))); (t29926 + (0.18 * num(({ const Value t29925[] = {sd_17147, Value((1014.0 + double(i32(num(e_17177->v)) & i32(7.0)))), Value((num(X_17181) / 6.0))}; call(G.noise_225, undefined, t29925, uint32_t(3)); })))); }));
}
// holes2 53140
Value f1875(double w_17760, Value a2_17761, Value b_17762, Value smear_17724, Value A_2_17742) { Globals& G = *now_; 
Value l_17763 = Value(array());
if (less(smear_17724, Value(5.0), 0)) {
{
{ double j_17764 = std::floor((num(a2_17761) / G.CELL7_1338));
for (; less(Value(({ double t30722 = j_17764; (t30722 * G.CELL7_1338); })), b_17762, 0); (j_17764 = (j_17764 + 1.0))) {
for (Walk t30723(({ const Value t30724 = A_2_17742; ({ const Value t30725[] = {Value(j_17764), Value(w_17760)}; invoke(t30724, NM(1306), SITE(19984), t30725, uint32_t(2)); }); })); t30723.next();) { Value g_17765 = t30723.now();
if ((less(element(g_17765, 1.0), a2_17761, 1) && less(element(g_17765, 0.0), b_17762, 0))) {
(void)({ const Value t30726 = l_17763; ({ const Value t30727[] = {g_17765}; invoke(t30726, NM(2), SITE(19985), t30727, uint32_t(1)); }); });
}
}
} }
}
}
return l_17763;
}
// function 53242
Value w1907(const Call& c) { (void)c;     Value q2_17863 = c[0]; 
return Value(less(get(q2_17863, NM(505), SITE(20046)), Value(0.3), 1));
}
// show4 55853
Value f1991(Value q2_19005, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Value MATS_18653, Value line__18663, Box* win3_18646, Box* c2_18567, Box* time_18582, Box* bot_18601, Box* big3_18670, Box* here3_18595, Box* land_18585, Box* turn5_18584, Value box10_18568, Box* right_18602, Box* hour_18642, Box* k_18587, Box* rests_18571, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* gone__18583, Box* keep4_18677, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* SOFT8_18627, Box* LEAFS2_18651, Box* WX_18625, Box* note2_18671, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
if (truthy(get(q2_19005, NM(307), SITE(21868)))) { (void)({ const Value t33847 = q2_19005; invoke(t33847, NM(307), SITE(21869), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19005, NM(85), SITE(21870)))) { (void)f2065(q2_19005, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
 } else { (void)f2087(q2_19005, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
 }
 }
return undefined;
}
// function 56506
Value w2044(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34961 = c2_18567->v; invoke(t34961, NM(161), SITE(22509), nullptr, uint32_t(0)); });
}
// thing2 56669
Value f2065(Value i_19561, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Value MATS_18653, Value line__18663, Box* win3_18646, Box* c2_18567, Box* time_18582, Box* bot_18601, Box* big3_18670, Box* here3_18595, Box* land_18585, Box* turn5_18584, Value box10_18568, Box* right_18602, Box* hour_18642, Box* k_18587, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* gone__18583, Box* keep4_18677, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
double m3_19562 = (num(f3_18588->v) / num(add(get(i_19561, NM(108), SITE(22635)), dz_18580->v)));
Box* X_19563 = box(({ Value t35181 = get(i_19561, NM(77), SITE(22636)); f2216(t35181, get(i_19561, NM(108), SITE(22637)), carX_18598, s2_18590, f3_18588, dz_18580); })); Box* y_19564 = box(Value(({ Value t35190 = (truthy(({ Value t35187; t35187 = ({ const Value t35188 = get(get(world_18569, NM(78), SITE(22643)), NM(1424), SITE(22644)); if (t35188.none()) goto L35186; ({ const Value t35189[] = {get(i_19561, NM(85), SITE(22645))}; invoke(t35188, NM(57), SITE(22646), t35189, uint32_t(1)); }); }); L35186: t35187; })) ? ({ const Value t35182 = world_18569; ({ const Value t35183[] = {get(i_19561, NM(77), SITE(22638))}; invoke(t35182, NM(40), SITE(22639), t35183, uint32_t(1)); }); }) : ({ Value t35184 = get(i_19561, NM(85), SITE(22640)); Value t35185 = get(i_19561, NM(77), SITE(22641)); f2064(t35184, t35185, get(i_19561, NM(108), SITE(22642)), st4_18570, land_18585); })); f2217(t35190, get(i_19561, NM(108), SITE(22647)), yh_18600, H0_18597, f3_18588, dz_18580); })));
Value r_19565 = Value(function(w2066, "r", 1, {i_19561}, 2)); double haze2_19566 = f2234(get(i_19561, NM(108), SITE(22648)), st4_18570, here3_18595); Value mat5_19567 = Value(function(w2067, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), i_19561, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); Value sunny_19568 = ({ const Value t35191 = Value(function(w2068, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), i_19561, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); set(mat5_19567, NM(262), t35191, SITE(22649)); t35191; }); Value col_19569 = (truthy(element(MATS_18653, get(i_19561, NM(85), SITE(22653)))) ? f2067(element(MATS_18653, get(i_19561, NM(85), SITE(22650))), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595) : ({ const Value t35192[] = {({ const Value t35193[] = {f2236(get(i_19561, NM(108), SITE(22651)), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22652)), Value(0.5)}; call(G.mixc2_1626, undefined, t35193, uint32_t(3)); })}; call(G.css2_1625, undefined, t35192, uint32_t(1)); })); Value soil_19570 = ({ const Value t35194[] = {f2236(get(i_19561, NM(108), SITE(22654)), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t35194, uint32_t(1)); }); Value line9_19571 = ({ const Value t35195[] = {({ const Value t35196[] = {line__18663, get(L3_18624->v, NM(274), SITE(22655)), Value(haze2_19566)}; call(G.mixc2_1626, undefined, t35196, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_19566)))}; call(G.css2_1625, undefined, t35195, uint32_t(2)); }); Value lit6_19572 = Value(function(w2069, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2)); Value flood__19573 = ({ const Value t35197 = L3_18624->v; ({ const Value t35198[] = {f2066(Value(59.0), undefined, i_19561)}; invoke(t35197, NM(264), SITE(22656), t35198, uint32_t(1)); }); }); Value box__19574 = Value(function(w2070, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0)}, 2));
(void)({ const double t35199 = 0.8; set(c2_18567->v, NM(162), Value(t35199), SITE(22657)); t35199; });
(void)({ const Value t35200 = line9_19571; set(c2_18567->v, NM(158), t35200, SITE(22658)); t35200; });
(void)({ const Value t35201 = col_19569; set(c2_18567->v, NM(25), t35201, SITE(22659)); t35201; });
Value done2_19575 = Value(function(w2071, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2)); double blink2_19576 = ((std::sin(((num(time_18582->v) * G.TAU33_1688) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_19577 = Value(function(w2072, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(m3_19562), Value(haze2_19566), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(reinterpret_cast<uint64_t>(y_19564), 0)}, 2));
if ((({ Value t35202 = y_19564->v; less(t35202, add(bot_18601->v, Value(60.0)), 1); }) && !equal(get(i_19561, NM(85), SITE(22660)), TX(1775)))) {
return undefined;
}
{ const Value t35203 = get(i_19561, NM(85), SITE(22661)); int t35204 = -1; if (t35204 < 0 && equal(t35203, TX(182))) t35204 = 0; if (t35204 < 0 && equal(t35203, TX(1776))) t35204 = 1; if (t35204 < 0 && equal(t35203, TX(1777))) t35204 = 2; if (t35204 < 0 && equal(t35203, TX(184))) t35204 = 3; if (t35204 < 0 && equal(t35203, TX(1778))) t35204 = 4; if (t35204 < 0 && equal(t35203, TX(1779))) t35204 = 5; if (t35204 < 0 && equal(t35203, TX(1780))) t35204 = 6; if (t35204 < 0 && equal(t35203, TX(1781))) t35204 = 7; if (t35204 < 0 && equal(t35203, TX(1782))) t35204 = 8; if (t35204 < 0 && equal(t35203, TX(1291))) t35204 = 9; if (t35204 < 0 && equal(t35203, TX(1783))) t35204 = 10; if (t35204 < 0 && equal(t35203, TX(1784))) t35204 = 11; if (t35204 < 0 && equal(t35203, TX(1785))) t35204 = 12; if (t35204 < 0 && equal(t35203, TX(1775))) t35204 = 13; if (t35204 < 0 && equal(t35203, TX(186))) t35204 = 14; if (t35204 < 0 && equal(t35203, TX(1786))) t35204 = 15; if (t35204 < 0 && equal(t35203, TX(1787))) t35204 = 16; if (t35204 < 0 && equal(t35203, TX(1788))) t35204 = 17; if (t35204 < 0 && equal(t35203, TX(181))) t35204 = 18; if (t35204 < 0) t35204 = 19; switch (t35204) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_19593 = (equal(get(i_19561, NM(85), SITE(22663)), TX(182)) ? (9.0 + double(i32((num(f2066(Value(1.0), undefined, i_19561)) * 7.0)) | i32(0.0))) : (equal(get(i_19561, NM(85), SITE(22662)), TX(1777)) ? 2.0 : 1.0)); Value g_19594 = f2237(Value(0.42), Value(m3_19562), undefined, st4_18570, f3_18588); Value win4_19595 = Value(array());
{ double j_19596 = 0.0;
for (; (j_19596 < n3_19593); (j_19596 = (j_19596 + 1.0))) {
{
double a2_19597 = ({ double t35206 = (((j_19596 - (n3_19593 / 2.0)) * 15.0) * num(g_19594)); (t35206 + ((num(f2066(Value(2.0), Value(j_19596), i_19561)) * 9.0) * num(g_19594))); }); double W8_19598 = ((9.0 + (6.0 * num(f2066(Value(3.0), Value(j_19596), i_19561)))) * num(g_19594)); double hh_19599 = ((4.0 + (2.5 * num(f2066(Value(4.0), Value(j_19596), i_19561)))) * num(g_19594)); double rf_19600 = (3.2 * num(g_19594)); double up6_19601 = ((num(f2066(Value(5.0), Value(j_19596), i_19561)) * 5.0) * num(g_19594));
if (((std::fabs(a2_19597) < (9.0 * num(g_19594))) && (n3_19593 > 4.0))) {
continue;
}
(void)({ const Value t35207 = c2_18567->v; invoke(t35207, NM(159), SITE(22664), nullptr, uint32_t(0)); });
(void)({ const Value t35208 = c2_18567->v; ({ const Value t35209[] = {add(X_19563->v, Value((a2_19597 * m3_19562))), add(y_19564->v, Value(3.0))}; invoke(t35208, NM(166), SITE(22665), t35209, uint32_t(2)); }); });
(void)({ const Value t35210 = c2_18567->v; ({ const Value t35211[] = {add(X_19563->v, Value((a2_19597 * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35210, NM(165), SITE(22666), t35211, uint32_t(2)); }); });
(void)({ const Value t35212 = c2_18567->v; ({ const Value t35213[] = {add(X_19563->v, Value(((a2_19597 + (W8_19598 * 0.5)) * m3_19562))), Value((num(y_19564->v) - (((up6_19601 + hh_19599) + rf_19600) * m3_19562)))}; invoke(t35212, NM(165), SITE(22667), t35213, uint32_t(2)); }); });
(void)({ const Value t35214 = c2_18567->v; ({ const Value t35215[] = {add(X_19563->v, Value(((a2_19597 + W8_19598) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35214, NM(165), SITE(22668), t35215, uint32_t(2)); }); });
(void)({ const Value t35216 = c2_18567->v; ({ const Value t35217[] = {add(X_19563->v, Value(((a2_19597 + W8_19598) * m3_19562))), add(y_19564->v, Value(3.0))}; invoke(t35216, NM(165), SITE(22669), t35217, uint32_t(2)); }); });
(void)f2071(c2_18567);
if (less(get(L3_18624->v, NM(263), SITE(22670)), Value(0.1), 1)) {
{
(void)({ const Value t35218 = c2_18567->v; invoke(t35218, NM(159), SITE(22671), nullptr, uint32_t(0)); });
(void)({ const Value t35219 = c2_18567->v; ({ const Value t35220[] = {add(X_19563->v, Value(((a2_19597 - 0.4) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35219, NM(166), SITE(22672), t35220, uint32_t(2)); }); });
(void)({ const Value t35221 = c2_18567->v; ({ const Value t35222[] = {add(X_19563->v, Value(((a2_19597 + (W8_19598 * 0.5)) * m3_19562))), Value((num(y_19564->v) - (((up6_19601 + hh_19599) + rf_19600) * m3_19562)))}; invoke(t35221, NM(165), SITE(22673), t35222, uint32_t(2)); }); });
(void)({ const Value t35223 = c2_18567->v; ({ const Value t35224[] = {add(X_19563->v, Value((((a2_19597 + W8_19598) + 0.4) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35223, NM(165), SITE(22674), t35224, uint32_t(2)); }); });
(void)({ const Value t35225 = c2_18567->v; invoke(t35225, NM(164), SITE(22675), nullptr, uint32_t(0)); });
(void)({ Value t35228 = c2_18567->v; ({ const Value t35227 = ({ const Value t35226[] = {(equal(get(i_19561, NM(85), SITE(22676)), TX(1777)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_19596, 3.0)) ? G.ROOF_1705 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_19568, undefined, t35226, uint32_t(1)); }); set(t35228, NM(25), t35227, SITE(22677)); t35227; }); });
(void)f2071(c2_18567);
(void)({ const Value t35229 = col_19569; set(c2_18567->v, NM(25), t35229, SITE(22678)); t35229; });
}
}
if (less(f2066(Value(6.0), Value(j_19596), i_19561), Value(0.7), 0)) {
(void)({ const Value t35230 = win4_19595; ({ const Value t35231[] = {listed({Value((a2_19597 + (W8_19598 * (0.2 + (0.5 * num(f2066(Value(7.0), Value(j_19596), i_19561))))))), Value((up6_19601 + (hh_19599 * 0.45)))})}; invoke(t35230, NM(2), SITE(22679), t35231, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_19561, NM(85), SITE(22680)), TX(1777))) {
{
double q2_19602 = (equal(get(i_19561, NM(85), SITE(22681)), TX(182)) ? (num(g_19594) * (1.0 + (0.3 * num(f2066(Value(8.0), undefined, i_19561))))) : 1.1);
(void)({ const Value t35232 = c2_18567->v; invoke(t35232, NM(159), SITE(22682), nullptr, uint32_t(0)); });
(void)f2070(Value(0.0), Value(0.0), Value((13.0 * q2_19602)), Value((8.0 * q2_19602)), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(((-5.0) * q2_19602)), Value(0.0), Value((5.0 * q2_19602)), Value((17.0 * q2_19602)), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ const Value t35233 = c2_18567->v; invoke(t35233, NM(159), SITE(22683), nullptr, uint32_t(0)); });
(void)({ Value t35235 = c2_18567->v; ({ const Value t35234 = f2067(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35235, NM(25), t35234, SITE(22684)); t35234; }); });
(void)({ const Value t35236 = c2_18567->v; ({ const Value t35237[] = {Value((num(X_19563->v) - ((5.6 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((17.0 * q2_19602) * m3_19562)))}; invoke(t35236, NM(166), SITE(22685), t35237, uint32_t(2)); }); });
(void)({ const Value t35238 = c2_18567->v; ({ const Value t35239[] = {Value((num(X_19563->v) - ((2.5 * q2_19602) * m3_19562))), Value(({ Value t35240 = y_19564->v; (num(t35240) - (((less(f2066(Value(9.0), undefined, i_19561), Value(0.6), 0) ? 33.0 : 25.0) * q2_19602) * m3_19562)); }))}; invoke(t35238, NM(165), SITE(22686), t35239, uint32_t(2)); }); });
(void)({ const Value t35241 = c2_18567->v; ({ const Value t35242[] = {add(X_19563->v, Value(((0.6 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((17.0 * q2_19602) * m3_19562)))}; invoke(t35241, NM(165), SITE(22687), t35242, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ Value t35244 = c2_18567->v; ({ const Value t35243 = f2067(G.ROOF_1705, undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35244, NM(25), t35243, SITE(22688)); t35243; }); });
(void)({ const Value t35245 = c2_18567->v; invoke(t35245, NM(159), SITE(22689), nullptr, uint32_t(0)); });
(void)({ const Value t35246 = c2_18567->v; ({ const Value t35247[] = {X_19563->v, Value((num(y_19564->v) - ((8.0 * q2_19602) * m3_19562)))}; invoke(t35246, NM(166), SITE(22690), t35247, uint32_t(2)); }); });
(void)({ const Value t35248 = c2_18567->v; ({ const Value t35249[] = {add(X_19563->v, Value(((6.5 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((13.0 * q2_19602) * m3_19562)))}; invoke(t35248, NM(165), SITE(22691), t35249, uint32_t(2)); }); });
(void)({ const Value t35250 = c2_18567->v; ({ const Value t35251[] = {add(X_19563->v, Value(((13.0 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((8.0 * q2_19602) * m3_19562)))}; invoke(t35250, NM(165), SITE(22692), t35251, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35252 = win4_19595; ({ const Value t35253[] = {listed({Value((5.0 * q2_19602)), Value((4.0 * q2_19602))})}; invoke(t35252, NM(2), SITE(22693), t35253, uint32_t(1)); }); });
}
}
(void)({ const Value t35254 = win4_19595; ({ const Value t35255[] = {Value(function(w2073, "", 2, {Value(m3_19562), lit6_19572, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2))}; invoke(t35254, NM(21), SITE(22694), t35255, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_19607 = 1.5;
(void)({ const Value t35256 = soil_19570; set(c2_18567->v, NM(25), t35256, SITE(22695)); t35256; });
(void)({ const Value t35257 = c2_18567->v; invoke(t35257, NM(159), SITE(22696), nullptr, uint32_t(0)); });
(void)({ const Value t35258 = c2_18567->v; ({ const Value t35259[] = {Value((num(X_19563->v) - (95.0 * m3_19562))), add(y_19564->v, Value(4.0))}; invoke(t35258, NM(166), SITE(22697), t35259, uint32_t(2)); }); });
(void)({ const Value t35260 = c2_18567->v; ({ const Value t35261[] = {Value((num(X_19563->v) - (45.0 * m3_19562))), Value((num(y_19564->v) - (22.0 * m3_19562))), Value((num(X_19563->v) - (34.0 * m3_19562))), Value((num(y_19564->v) - (26.0 * m3_19562)))}; invoke(t35260, NM(212), SITE(22698), t35261, uint32_t(4)); }); });
(void)({ const Value t35262 = c2_18567->v; ({ const Value t35263[] = {add(X_19563->v, Value((40.0 * m3_19562))), Value((num(y_19564->v) - (26.0 * m3_19562)))}; invoke(t35262, NM(165), SITE(22699), t35263, uint32_t(2)); }); });
(void)({ const Value t35264 = c2_18567->v; ({ const Value t35265[] = {add(X_19563->v, Value((60.0 * m3_19562))), Value((num(y_19564->v) - (18.0 * m3_19562))), add(X_19563->v, Value((105.0 * m3_19562))), add(y_19564->v, Value(4.0))}; invoke(t35264, NM(212), SITE(22700), t35265, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)(y_19564->v = Value((num(y_19564->v) - (25.0 * m3_19562))));
(void)({ Value t35273 = c2_18567->v; ({ const Value t35272 = ({ const Value t35266[] = {({ const Value t35267[] = {({ const Value t35268[] = {({ Value t35271 = get(i_19561, NM(108), SITE(22701)); f2236(t35271, ({ const Value t35269 = L3_18624->v; ({ const Value t35270[] = {get(MATS_18653, NM(1425), SITE(22702))}; invoke(t35269, NM(267), SITE(22703), t35270, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22704)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22705))))))}; call(G.mixc2_1626, undefined, t35268, uint32_t(3)); }), G.WARM8_1698, Value((0.16 * num(flood__19573)))}; call(G.mixc2_1626, undefined, t35267, uint32_t(3)); })}; call(G.css2_1625, undefined, t35266, uint32_t(1)); }); set(t35273, NM(25), t35272, SITE(22706)); t35272; }); });
(void)({ const Value t35274 = c2_18567->v; invoke(t35274, NM(159), SITE(22707), nullptr, uint32_t(0)); });
for (Walk t35275(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t35275.next();) { const Value t35276 = listOf(t35275.now()); Value a2_19608 = element(t35276, 0.0); Value b_19609 = element(t35276, 1.0); Value W8_19610 = element(t35276, 2.0);
(void)({ double t35277 = ((num(a2_19608) * q2_19607) * 0.8); double t35278 = ((num(W8_19610) * q2_19607) * 0.8); f2070(Value(t35277), Value(0.0), Value(t35278), Value(((num(b_19609) * q2_19607) * 0.8)), c2_18567, X_19563, m3_19562, y_19564); });
}
(void)f2071(c2_18567);
(void)({ Value t35280 = c2_18567->v; ({ const Value t35279 = f2067(G.ROOF_1705, undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35280, NM(25), t35279, SITE(22708)); t35279; }); });
(void)({ const Value t35281 = c2_18567->v; invoke(t35281, NM(159), SITE(22709), nullptr, uint32_t(0)); });
(void)({ const Value t35282 = c2_18567->v; ({ const Value t35283[] = {Value((num(X_19563->v) - ((34.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((22.0 * 1.2) * m3_19562)))}; invoke(t35282, NM(166), SITE(22710), t35283, uint32_t(2)); }); });
(void)({ const Value t35284 = c2_18567->v; ({ const Value t35285[] = {Value((num(X_19563->v) - ((29.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((32.0 * 1.2) * m3_19562)))}; invoke(t35284, NM(165), SITE(22711), t35285, uint32_t(2)); }); });
(void)({ const Value t35286 = c2_18567->v; ({ const Value t35287[] = {Value((num(X_19563->v) - ((24.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((22.0 * 1.2) * m3_19562)))}; invoke(t35286, NM(165), SITE(22712), t35287, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35288 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t35289[] = {Value(function(w2074, "", 2, {lit6_19572, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2))}; invoke(t35288, NM(21), SITE(22713), t35289, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_19614 = (3.0 + double(i32((num(f2066(Value(1.0), undefined, i_19561)) * 5.0)) | i32(0.0))); Value wind_19615 = get(here3_18595->v, NM(319), SITE(22714));
{ double j_19616 = 0.0;
for (; (j_19616 < n3_19614); (j_19616 = (j_19616 + 1.0))) {
{
double zz_19617 = ({ Value t35291 = get(i_19561, NM(108), SITE(22715)); (num(t35291) * (1.0 + (0.35 * num(f2066(Value(2.0), Value(j_19616), i_19561))))); }); double mm_19618 = (num(f3_18588->v) / num(add(Value(zz_19617), dz_18580->v))); Value gx_19619 = f2216(({ Value t35293 = ({ Value t35292 = get(i_19561, NM(77), SITE(22716)); add(t35292, Value(((j_19616 - (n3_19614 / 2.0)) * 430.0))); }); add(t35293, Value((num(f2066(Value(3.0), Value(j_19616), i_19561)) * 160.0))); }), Value(zz_19617), carX_18598, s2_18590, f3_18588, dz_18580); double gy_19620 = (less(get(i_19561, NM(108), SITE(22719)), Value(4500.0), 1) ? f2217(Value(0.0), Value(zz_19617), yh_18600, H0_18597, f3_18588, dz_18580) : f2217(({ const Value t35294 = land_18585->v; ({ const Value t35295[] = {({ Value t35296 = get(i_19561, NM(77), SITE(22717)); add(t35296, Value(((j_19616 - (n3_19614 / 2.0)) * 430.0))); }), Value(zz_19617)}; invoke(t35294, NM(53), SITE(22718), t35295, uint32_t(2)); }); }), Value(zz_19617), yh_18600, H0_18597, f3_18588, dz_18580)); double hub2_19621 = ((105.0 + (25.0 * num(f2066(Value(4.0), undefined, i_19561)))) * mm_19618); double R3_19622 = ((56.0 + (10.0 * num(f2066(Value(4.0), undefined, i_19561)))) * mm_19618); double a2_19623 = ({ double t35300 = ({ Value t35298 = f2215(TX(1789), Value((num(({ const Value t35297[] = {wind_19615, Value(3.0), Value(11.0)}; call(G.clamp4_220, undefined, t35297, uint32_t(3)); })) * 0.115)), gone__18583); (num(t35298) * (0.9 + (0.2 * num(f2066(Value(6.0), Value(j_19616), i_19561))))); }); (t35300 + ({ Value t35299 = f2066(Value(5.0), Value(j_19616), i_19561); (num(t35299) * G.TAU33_1688); })); });
if ((less(gx_19619, Value((num(get(box10_18568, NM(7), SITE(22720))) - 60.0)), 0) || less(gx_19619, add(right_18602->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t35305 = c2_18567->v; ({ const Value t35304 = ({ const Value t35301[] = {({ const Value t35302[] = {({ const Value t35303[] = {get(L3_18624->v, NM(48), SITE(22721)), G.WHITE8_1699, Value(0.12)}; call(G.mixc2_1626, undefined, t35303, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(22722)), Value(f2234(Value(zz_19617), st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t35302, uint32_t(3)); }), Value(0.95)}; call(G.css2_1625, undefined, t35301, uint32_t(2)); }); set(t35305, NM(158), t35304, SITE(22723)); t35304; }); });
(void)({ Value t35308 = c2_18567->v; ({ const Value t35307 = ({ const Value t35306[] = {Value((3.4 * mm_19618)), Value(0.9), Value(1.8)}; call(G.clamp4_220, undefined, t35306, uint32_t(3)); }); set(t35308, NM(162), t35307, SITE(22724)); t35307; }); });
(void)({ const Value t35309 = c2_18567->v; invoke(t35309, NM(159), SITE(22725), nullptr, uint32_t(0)); });
(void)({ const Value t35310 = c2_18567->v; ({ const Value t35311[] = {gx_19619, Value((gy_19620 + 2.0))}; invoke(t35310, NM(166), SITE(22726), t35311, uint32_t(2)); }); });
(void)({ const Value t35312 = c2_18567->v; ({ const Value t35313[] = {gx_19619, Value((gy_19620 - hub2_19621))}; invoke(t35312, NM(165), SITE(22727), t35313, uint32_t(2)); }); });
(void)({ const Value t35314 = c2_18567->v; invoke(t35314, NM(163), SITE(22728), nullptr, uint32_t(0)); });
(void)({ Value t35317 = c2_18567->v; ({ const Value t35316 = ({ const Value t35315[] = {Value((2.0 * mm_19618)), Value(0.7), Value(1.3)}; call(G.clamp4_220, undefined, t35315, uint32_t(3)); }); set(t35317, NM(162), t35316, SITE(22729)); t35316; }); });
(void)({ const Value t35318 = c2_18567->v; invoke(t35318, NM(159), SITE(22730), nullptr, uint32_t(0)); });
{ double b_19624 = 0.0;
for (; (b_19624 < 3.0); (b_19624 = (b_19624 + 1.0))) {
{
(void)({ const Value t35320 = c2_18567->v; ({ const Value t35321[] = {gx_19619, Value((gy_19620 - hub2_19621))}; invoke(t35320, NM(166), SITE(22731), t35321, uint32_t(2)); }); });
(void)({ const Value t35322 = c2_18567->v; ({ const Value t35323[] = {add(gx_19619, Value((std::sin((a2_19623 + (({ double t35324 = b_19624; (t35324 * G.TAU33_1688); }) / 3.0))) * R3_19622))), Value(((gy_19620 - hub2_19621) - (std::cos((a2_19623 + (({ double t35325 = b_19624; (t35325 * G.TAU33_1688); }) / 3.0))) * R3_19622)))}; invoke(t35322, NM(165), SITE(22732), t35323, uint32_t(2)); }); });
}
} }
(void)({ const Value t35326 = c2_18567->v; invoke(t35326, NM(163), SITE(22733), nullptr, uint32_t(0)); });
(void)(X_19563->v = gx_19619);
(void)(y_19564->v = Value(gy_19620));
if (less(get(L3_18624->v, NM(203), SITE(22734)), Value(0.02), 1)) {
{
(void)({ Value t35330 = c2_18567->v; ({ const Value t35329 = ({ const Value t35327[] = {G.RED7_1700, Value(({ double t35328 = (num(get(L3_18624->v, NM(203), SITE(22735))) * blink2_19576); (t35328 * (0.95 - (0.5 * f2234(Value(zz_19617), st4_18570, here3_18595)))); }))}; call(G.css2_1625, undefined, t35327, uint32_t(2)); }); set(t35330, NM(25), t35329, SITE(22736)); t35329; }); });
(void)({ const Value t35331 = c2_18567->v; ({ const Value t35332[] = {Value((num(gx_19619) - 1.0)), Value(((gy_19620 - hub2_19621) - 1.0)), Value(2.2), Value(2.2)}; invoke(t35331, NM(44), SITE(22737), t35332, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_19625 = (150.0 + (90.0 * num(f2066(Value(1.0), undefined, i_19561))));
(void)({ const Value t35333 = c2_18567->v; invoke(t35333, NM(159), SITE(22738), nullptr, uint32_t(0)); });
(void)({ const Value t35334 = c2_18567->v; ({ const Value t35335[] = {Value((num(X_19563->v) - (1.4 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35334, NM(166), SITE(22739), t35335, uint32_t(2)); }); });
(void)({ const Value t35336 = c2_18567->v; ({ const Value t35337[] = {X_19563->v, Value((num(y_19564->v) - (T5_19625 * m3_19562)))}; invoke(t35336, NM(165), SITE(22740), t35337, uint32_t(2)); }); });
(void)({ const Value t35338 = c2_18567->v; ({ const Value t35339[] = {add(X_19563->v, Value((1.4 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35338, NM(165), SITE(22741), t35339, uint32_t(2)); }); });
(void)({ const Value t35340 = c2_18567->v; ({ const Value t35341[] = {X_19563->v, Value((num(y_19564->v) - ((T5_19625 * 0.9) * m3_19562)))}; invoke(t35340, NM(166), SITE(22742), t35341, uint32_t(2)); }); });
(void)({ const Value t35342 = c2_18567->v; ({ const Value t35343[] = {Value((num(X_19563->v) - ((T5_19625 * 0.4) * m3_19562))), y_19564->v}; invoke(t35342, NM(165), SITE(22743), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_18567->v; ({ const Value t35345[] = {X_19563->v, Value((num(y_19564->v) - ((T5_19625 * 0.9) * m3_19562)))}; invoke(t35344, NM(166), SITE(22744), t35345, uint32_t(2)); }); });
(void)({ const Value t35346 = c2_18567->v; ({ const Value t35347[] = {add(X_19563->v, Value(((T5_19625 * 0.4) * m3_19562))), y_19564->v}; invoke(t35346, NM(165), SITE(22745), t35347, uint32_t(2)); }); });
(void)({ const Value t35348 = c2_18567->v; invoke(t35348, NM(31), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const double t35349 = 0.55; set(c2_18567->v, NM(45), Value(t35349), SITE(22747)); t35349; });
(void)({ const Value t35350 = c2_18567->v; invoke(t35350, NM(163), SITE(22748), nullptr, uint32_t(0)); });
(void)({ const Value t35351 = c2_18567->v; invoke(t35351, NM(38), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35352 = c2_18567->v; invoke(t35352, NM(159), SITE(22750), nullptr, uint32_t(0)); });
(void)({ const Value t35353 = c2_18567->v; ({ const Value t35354[] = {X_19563->v, y_19564->v}; invoke(t35353, NM(166), SITE(22751), t35354, uint32_t(2)); }); });
(void)({ const Value t35355 = c2_18567->v; ({ const Value t35356[] = {X_19563->v, Value((num(y_19564->v) - (T5_19625 * m3_19562)))}; invoke(t35355, NM(165), SITE(22752), t35356, uint32_t(2)); }); });
(void)({ const Value t35357 = c2_18567->v; invoke(t35357, NM(163), SITE(22753), nullptr, uint32_t(0)); });
(void)f2072(Value(0.0), Value(T5_19625), Value(blink2_19576), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
(void)f2072(Value(0.0), Value((T5_19625 * 0.66)), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
(void)f2072(Value(0.0), Value((T5_19625 * 0.33)), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 6: {
{
(void)({ const Value t35358 = c2_18567->v; invoke(t35358, NM(159), SITE(22754), nullptr, uint32_t(0)); });
{ double j_19626 = 0.0;
for (; (j_19626 < 5.0); (j_19626 = (j_19626 + 1.0))) {
(void)f2070(Value((j_19626 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_18567, X_19563, m3_19562, y_19564);
} }
(void)f2070(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ Value t35361 = c2_18567->v; ({ const Value t35360 = f2069(Value(0.8), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35361, NM(25), t35360, SITE(22755)); t35360; }); });
(void)({ const Value t35362 = c2_18567->v; ({ const Value t35363[] = {add(X_19563->v, Value((50.0 * m3_19562))), Value((num(y_19564->v) - (5.0 * m3_19562))), Value(1.6), Value(1.4)}; invoke(t35362, NM(44), SITE(22756), t35363, uint32_t(4)); }); });
(void)f2072(Value(15.0), Value(33.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 7: {
{
(void)({ const Value t35364 = c2_18567->v; invoke(t35364, NM(159), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35365 = c2_18567->v; ({ const Value t35366[] = {Value((num(X_19563->v) - (6.0 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35365, NM(166), SITE(22758), t35366, uint32_t(2)); }); });
(void)({ const Value t35367 = c2_18567->v; ({ const Value t35368[] = {Value((num(X_19563->v) - (4.5 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35367, NM(165), SITE(22759), t35368, uint32_t(2)); }); });
(void)({ const Value t35369 = c2_18567->v; ({ const Value t35370[] = {add(X_19563->v, Value((6.0 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35369, NM(166), SITE(22760), t35370, uint32_t(2)); }); });
(void)({ const Value t35371 = c2_18567->v; ({ const Value t35372[] = {add(X_19563->v, Value((4.5 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35371, NM(165), SITE(22761), t35372, uint32_t(2)); }); });
(void)({ const Value t35373 = c2_18567->v; ({ const Value t35374[] = {X_19563->v, add(y_19564->v, Value(2.0))}; invoke(t35373, NM(166), SITE(22762), t35374, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_18567->v; ({ const Value t35376[] = {X_19563->v, Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35375, NM(165), SITE(22763), t35376, uint32_t(2)); }); });
(void)({ const Value t35377 = c2_18567->v; ({ const Value t35378[] = {Value((num(X_19563->v) - (5.4 * m3_19562))), Value((num(y_19564->v) - (9.0 * m3_19562)))}; invoke(t35377, NM(166), SITE(22764), t35378, uint32_t(2)); }); });
(void)({ const Value t35379 = c2_18567->v; ({ const Value t35380[] = {add(X_19563->v, Value((5.4 * m3_19562))), Value((num(y_19564->v) - (9.0 * m3_19562)))}; invoke(t35379, NM(165), SITE(22765), t35380, uint32_t(2)); }); });
(void)({ const Value t35381 = c2_18567->v; invoke(t35381, NM(163), SITE(22766), nullptr, uint32_t(0)); });
(void)({ const Value t35382 = c2_18567->v; invoke(t35382, NM(159), SITE(22767), nullptr, uint32_t(0)); });
(void)({ const Value t35383 = c2_18567->v; ({ const Value t35384[] = {Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35383, NM(166), SITE(22768), t35384, uint32_t(2)); }); });
(void)({ const Value t35385 = c2_18567->v; ({ const Value t35386[] = {Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (33.0 * m3_19562)))}; invoke(t35385, NM(165), SITE(22769), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_18567->v; ({ const Value t35388[] = {X_19563->v, Value((num(y_19564->v) - (38.0 * m3_19562)))}; invoke(t35387, NM(165), SITE(22770), t35388, uint32_t(2)); }); });
(void)({ const Value t35389 = c2_18567->v; ({ const Value t35390[] = {add(X_19563->v, Value((7.0 * m3_19562))), Value((num(y_19564->v) - (33.0 * m3_19562)))}; invoke(t35389, NM(165), SITE(22771), t35390, uint32_t(2)); }); });
(void)({ const Value t35391 = c2_18567->v; ({ const Value t35392[] = {add(X_19563->v, Value((7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35391, NM(165), SITE(22772), t35392, uint32_t(2)); }); });
(void)({ const Value t35393 = c2_18567->v; ({ const Value t35394[] = {X_19563->v, Value((num(y_19564->v) - (20.0 * m3_19562))), Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35393, NM(212), SITE(22773), t35394, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)f2072(Value(0.0), Value(39.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 8: {
{
const Value t35395 = f63(i_19561, time_18582->v); needObject(t35395); Value X03_19627 = get(t35395, NM(7), SITE(22774)); Value dir_19628 = get(t35395, NM(114), SITE(22775)); Value n3_19629 = get(t35395, NM(115), SITE(22776)); double L1_19630 = 26.0;
{ double j_19631 = 0.0;
for (; less(Value(j_19631), n3_19629, 0); (j_19631 = (j_19631 + 1.0))) {
{
double wx_19632 = (num(X03_19627) - ((num(dir_19628) * j_19631) * (L1_19630 + 1.0))); double q2_19633 = (1.0 - num(({ const Value t35397[] = {Value(std::fabs((wx_19632 - num(get(i_19561, NM(77), SITE(22777)))))), Value(2500.0), Value(2900.0)}; call(G.ease_223, undefined, t35397, uint32_t(3)); }))); Value xa_19634 = f2216(Value(wx_19632), get(i_19561, NM(108), SITE(22778)), carX_18598, s2_18590, f3_18588, dz_18580); double W8_19635 = (L1_19630 * m3_19562);
if ((((q2_19633 <= 0.0) || less(xa_19634, Value((num(get(box10_18568, NM(7), SITE(22779))) - W8_19635)), 0)) || less(xa_19634, add(right_18602->v, Value(W8_19635)), 1))) {
continue;
}
double yy_19636 = (({ Value t35400 = ({ const Value t35398 = land_18585->v; ({ const Value t35399[] = {Value(wx_19632), get(i_19561, NM(108), SITE(22780))}; invoke(t35398, NM(53), SITE(22781), t35399, uint32_t(2)); }); }); f2217(t35400, get(i_19561, NM(108), SITE(22782)), yh_18600, H0_18597, f3_18588, dz_18580); }) - (2.2 * m3_19562)); double hh_19637 = (3.7 * m3_19562);
(void)({ const double t35401 = q2_19633; set(c2_18567->v, NM(45), Value(t35401), SITE(22783)); t35401; });
(void)({ const Value t35402 = col_19569; set(c2_18567->v, NM(25), t35402, SITE(22784)); t35402; });
(void)({ const Value t35403 = line9_19571; set(c2_18567->v, NM(158), t35403, SITE(22785)); t35403; });
(void)({ const Value t35404 = c2_18567->v; invoke(t35404, NM(159), SITE(22786), nullptr, uint32_t(0)); });
if (truthy(j_19631)) {
(void)({ const Value t35405 = c2_18567->v; ({ const Value t35406[] = {Value((num(xa_19634) - (W8_19635 / 2.0))), Value((yy_19636 - hh_19637)), Value(W8_19635), Value(hh_19637)}; invoke(t35405, NM(214), SITE(22787), t35406, uint32_t(4)); }); });
} else {
{
(void)({ const Value t35407 = c2_18567->v; ({ const Value t35408[] = {Value((num(xa_19634) - ((num(dir_19628) * W8_19635) / 2.0))), Value(yy_19636)}; invoke(t35407, NM(166), SITE(22788), t35408, uint32_t(2)); }); });
(void)({ const Value t35409 = c2_18567->v; ({ const Value t35410[] = {Value((num(xa_19634) - ((num(dir_19628) * W8_19635) / 2.0))), Value((yy_19636 - hh_19637))}; invoke(t35409, NM(165), SITE(22789), t35410, uint32_t(2)); }); });
(void)({ const Value t35411 = c2_18567->v; ({ const Value t35412[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) * 0.28))), Value((yy_19636 - hh_19637))}; invoke(t35411, NM(165), SITE(22790), t35412, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_18567->v; ({ const Value t35414[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0))), Value((yy_19636 - (hh_19637 * 0.25)))}; invoke(t35413, NM(165), SITE(22791), t35414, uint32_t(2)); }); });
(void)({ const Value t35415 = c2_18567->v; ({ const Value t35416[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0))), Value(yy_19636)}; invoke(t35415, NM(165), SITE(22792), t35416, uint32_t(2)); }); });
(void)({ const Value t35417 = c2_18567->v; invoke(t35417, NM(164), SITE(22793), nullptr, uint32_t(0)); });
}
}
(void)f2071(c2_18567);
double wins2_19638 = Jmax(3.0, Jmin(8.0, double(i32((W8_19635 / 3.4)) | i32(0.0))));
(void)({ Value t35422 = c2_18567->v; ({ const Value t35421 = ({ const Value t35418[] = {({ const Value t35419[] = {get(L3_18624->v, NM(274), SITE(22794)), G.WARM8_1698, ({ const Value t35420[] = {get(L3_18624->v, NM(203), SITE(22795)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t35420, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t35419, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_18624->v, NM(203), SITE(22796))))))}; call(G.css2_1625, undefined, t35418, uint32_t(2)); }); set(t35422, NM(25), t35421, SITE(22797)); t35421; }); });
{ double e_19639 = 0.0;
for (; (e_19639 < wins2_19638); (e_19639 = (e_19639 + 1.0))) {
(void)({ const Value t35424 = c2_18567->v; ({ const Value t35425[] = {Value(({ double t35427 = (num(xa_19634) - (W8_19635 * 0.42)); (t35427 + ({ double t35426 = (((e_19639 * W8_19635) * 0.84) / wins2_19638); (t35426 * (truthy(j_19631) ? 1.0 : 0.7)); })); })), Value((yy_19636 - (hh_19637 * 0.72))), Value((((W8_19635 * 0.84) / wins2_19638) * 0.6)), Value(Jmax(1.0, (hh_19637 * 0.3)))}; invoke(t35424, NM(44), SITE(22798), t35425, uint32_t(4)); }); });
} }
if (!truthy(j_19631)) {
{
(void)({ Value t35430 = c2_18567->v; ({ const Value t35429 = ({ const Value t35428[] = {G.LAMP2_1701, Value((0.4 + (0.5 * num(get(L3_18624->v, NM(203), SITE(22799))))))}; call(G.css2_1625, undefined, t35428, uint32_t(2)); }); set(t35430, NM(25), t35429, SITE(22800)); t35429; }); });
(void)({ const Value t35431 = c2_18567->v; ({ const Value t35432[] = {Value((num(add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0)))) - 1.0)), Value((yy_19636 - 1.6)), Value(2.0), Value(1.6)}; invoke(t35431, NM(44), SITE(22801), t35432, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t35433 = 1.0; set(c2_18567->v, NM(45), Value(t35433), SITE(22802)); t35433; });
break;
}
}
case 9: {
{
double float2_19640 = ({ double t35436 = (1.0 - num(({ const Value t35434[] = {get(L3_18624->v, NM(203), SITE(22803)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t35434, uint32_t(3)); }))); (t35436 * (1.0 - num(({ const Value t35435[] = {get(here3_18595->v, NM(103), SITE(22804)), Value(0.05), Value(0.14)}; call(G.ease_223, undefined, t35435, uint32_t(3)); })))); });
if ((float2_19640 <= 0.0)) {
break;
}
(void)({ const double t35437 = float2_19640; set(c2_18567->v, NM(45), Value(t35437), SITE(22805)); t35437; });
double Y02_19641 = ({ double t35440 = ({ Value t35438 = y_19564->v; (num(t35438) - ((90.0 + (120.0 * num(f2066(Value(1.0), undefined, i_19561)))) * m3_19562)); }); (t35440 - (std::sin(num(({ double t35439 = (num(time_18582->v) * 0.07); add(Value(t35439), get(i_19561, NM(106), SITE(22806))); }))) * 6.0)); }); Value x12_19642 = ({ Value t35442 = X_19563->v; add(t35442, Value(((140.0 * std::sin(num(({ double t35441 = (num(time_18582->v) * 0.009); add(Value(t35441), get(i_19561, NM(106), SITE(22807))); })))) * m3_19562))); }); double R3_19643 = ((9.5 * m3_19562) * 1.4);
(void)({ const Value t35443 = c2_18567->v; invoke(t35443, NM(159), SITE(22808), nullptr, uint32_t(0)); });
(void)({ const Value t35444 = c2_18567->v; ({ const Value t35445[] = {x12_19642, Value(Y02_19641), Value(R3_19643), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t35444, NM(175), SITE(22809), t35445, uint32_t(5)); }); });
(void)({ const Value t35446 = c2_18567->v; ({ const Value t35447[] = {add(x12_19642, Value((R3_19643 * 0.5))), Value((Y02_19641 + (R3_19643 * 1.1))), add(x12_19642, Value((R3_19643 * 0.16))), Value((Y02_19641 + (R3_19643 * 1.45)))}; invoke(t35446, NM(212), SITE(22810), t35447, uint32_t(4)); }); });
(void)({ const Value t35448 = c2_18567->v; ({ const Value t35449[] = {Value((num(x12_19642) - (R3_19643 * 0.16))), Value((Y02_19641 + (R3_19643 * 1.45)))}; invoke(t35448, NM(165), SITE(22811), t35449, uint32_t(2)); }); });
(void)({ const Value t35450 = c2_18567->v; ({ const Value t35451[] = {Value((num(x12_19642) - (R3_19643 * 0.5))), Value((Y02_19641 + (R3_19643 * 1.1))), Value((num(x12_19642) - (R3_19643 * 0.93))), Value((Y02_19641 + (R3_19643 * 0.36)))}; invoke(t35450, NM(212), SITE(22812), t35451, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35452 = c2_18567->v; invoke(t35452, NM(159), SITE(22813), nullptr, uint32_t(0)); });
(void)({ const Value t35453 = c2_18567->v; ({ const Value t35454[] = {x12_19642, Value(Y02_19641), Value((R3_19643 * 0.42)), Value(R3_19643), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t35453, NM(160), SITE(22814), t35454, uint32_t(7)); }); });
(void)({ Value t35456 = c2_18567->v; ({ const Value t35455 = f2067(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35456, NM(25), t35455, SITE(22815)); t35455; }); });
(void)({ const Value t35457 = c2_18567->v; invoke(t35457, NM(161), SITE(22816), nullptr, uint32_t(0)); });
(void)({ const Value t35458 = c2_18567->v; ({ const Value t35459[] = {x12_19642, Value((Y02_19641 - R3_19643))}; invoke(t35458, NM(166), SITE(22817), t35459, uint32_t(2)); }); });
(void)({ const Value t35460 = c2_18567->v; ({ const Value t35461[] = {x12_19642, Value((Y02_19641 + (R3_19643 * 1.4)))}; invoke(t35460, NM(165), SITE(22818), t35461, uint32_t(2)); }); });
(void)({ const Value t35462 = c2_18567->v; ({ const Value t35463[] = {Value((num(x12_19642) - 1.4)), Value((Y02_19641 + (R3_19643 * 1.75))), Value(2.8), Value(2.0)}; invoke(t35462, NM(214), SITE(22819), t35463, uint32_t(4)); }); });
(void)({ const Value t35464 = c2_18567->v; invoke(t35464, NM(163), SITE(22820), nullptr, uint32_t(0)); });
(void)({ const double t35465 = 1.0; set(c2_18567->v, NM(45), Value(t35465), SITE(22821)); t35465; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_19561, NM(85), SITE(22822)), TX(1784))) {
{
(void)({ const Value t35466 = c2_18567->v; invoke(t35466, NM(159), SITE(22823), nullptr, uint32_t(0)); });
(void)f2070(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
for (Walk t35467(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t35467.next();) { const Value t35468 = listOf(t35467.now()); Value a2_19647 = element(t35468, 0.0); Value T5_19648 = element(t35468, 1.0);
{
(void)({ const Value t35469 = col_19569; set(c2_18567->v, NM(25), t35469, SITE(22824)); t35469; });
(void)({ const Value t35470 = c2_18567->v; invoke(t35470, NM(159), SITE(22825), nullptr, uint32_t(0)); });
(void)({ const Value t35471 = c2_18567->v; ({ const Value t35472[] = {({ Value t35473 = X_19563->v; add(t35473, Value(((num(a2_19647) - 2.8) * m3_19562))); }), y_19564->v}; invoke(t35471, NM(166), SITE(22826), t35472, uint32_t(2)); }); });
(void)({ const Value t35474 = c2_18567->v; ({ const Value t35475[] = {({ Value t35476 = X_19563->v; add(t35476, Value(((num(a2_19647) - 1.7) * m3_19562))); }), Value(({ Value t35477 = y_19564->v; (num(t35477) - (num(T5_19648) * m3_19562)); }))}; invoke(t35474, NM(165), SITE(22827), t35475, uint32_t(2)); }); });
(void)({ const Value t35478 = c2_18567->v; ({ const Value t35479[] = {({ Value t35480 = X_19563->v; add(t35480, Value((num(add(a2_19647, Value(1.7))) * m3_19562))); }), Value(({ Value t35481 = y_19564->v; (num(t35481) - (num(T5_19648) * m3_19562)); }))}; invoke(t35478, NM(165), SITE(22828), t35479, uint32_t(2)); }); });
(void)({ const Value t35482 = c2_18567->v; ({ const Value t35483[] = {({ Value t35484 = X_19563->v; add(t35484, Value((num(add(a2_19647, Value(2.8))) * m3_19562))); }), y_19564->v}; invoke(t35482, NM(165), SITE(22829), t35483, uint32_t(2)); }); });
(void)f2071(c2_18567);
{ double e_19649 = 0.0;
for (; (e_19649 < 14.0); (e_19649 = (e_19649 + 1.0))) {
{
Value u_19650 = f58(time_18582->v, 0.05, e_19649, Value(14.0), undefined);
(void)({ Value t35493 = c2_18567->v; Value t35494 = ({ Value t35488 = ({ Value t35486 = X_19563->v; add(t35486, Value((num(a2_19647) * m3_19562))); }); add(t35488, Value(({ double t35487 = (num(u_19650) * 46.0); (t35487 * Jsign((num(get(here3_18595->v, NM(319), SITE(22830))) - 0.0))); }))); }); double t35495 = (({ double t35490 = ({ Value t35489 = y_19564->v; (num(t35489) - (num(T5_19648) * m3_19562)); }); (t35490 - (num(u_19650) * 13.0)); }) - 1.0); double t35496 = (1.6 + (num(u_19650) * 7.0)); Value t35497 = ({ const Value t35491[] = {get(L3_18624->v, NM(274), SITE(22831)), G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t35491, uint32_t(3)); }); double t35498 = ({ double t35492 = (0.55 * (1.0 - num(u_19650))); (t35492 * Jmin(1.0, ((num(u_19650) * 9.0) + 0.4))); }); f66(t35493, t35494, Value(t35495), t35496, t35497, Value(t35498), Value(e_19649)); });
}
} }
(void)f2072(a2_19647, T5_19648, undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
}
{ double e_19651 = 0.0;
for (; (e_19651 < 12.0); (e_19651 = (e_19651 + 1.0)), (void)({ Value t35500 = c2_18567->v; ({ const Value t35499 = f2069(Value((0.8 * (truthy(Jmod(e_19651, 3.0)) ? 1.0 : 0.8))), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35500, NM(25), t35499, SITE(22832)); t35499; }); })) {
(void)({ const Value t35502 = c2_18567->v; ({ const Value t35503[] = {({ Value t35504 = X_19563->v; add(t35504, Value((((-55.0) + (e_19651 * 9.0)) * m3_19562))); }), Value(({ Value t35505 = y_19564->v; (num(t35505) - ((6.0 + (8.0 * num(f2066(Value(3.0), Value(e_19651), i_19561)))) * m3_19562)); })), Value(1.4), Value(1.2)}; invoke(t35502, NM(44), SITE(22833), t35503, uint32_t(4)); }); });
} }
break;
}
}
double n3_19644 = 22.0; Value q2_19645 = f2237(Value(0.17), Value(m3_19562), undefined, st4_18570, f3_18588); Value win4_19646 = Value(array());
(void)({ const Value t35506 = c2_18567->v; invoke(t35506, NM(159), SITE(22834), nullptr, uint32_t(0)); });
{ double j_19652 = 0.0;
for (; (j_19652 < n3_19644); (j_19652 = (j_19652 + 1.0))) {
{
double a2_19653 = ({ double t35508 = ((j_19652 - (n3_19644 / 2.0)) * 46.0); (t35508 + (num(f2066(Value(1.0), Value(j_19652), i_19561)) * 24.0)); }); double mid5_19654 = (1.0 - (std::fabs((j_19652 - (n3_19644 / 2.0))) / (n3_19644 / 2.0))); double hh_19655 = (({ double t35509 = (14.0 + (26.0 * num(f2066(Value(2.0), Value(j_19652), i_19561)))); (t35509 + (((90.0 * mid5_19654) * mid5_19654) * num(f2066(Value(3.0), Value(j_19652), i_19561)))); }) * num(q2_19645)); double W8_19656 = ((22.0 + (26.0 * num(f2066(Value(4.0), Value(j_19652), i_19561)))) * num(q2_19645));
(void)f2070(Value(a2_19653), Value(0.0), Value(W8_19656), Value(hh_19655), c2_18567, X_19563, m3_19562, y_19564);
{ double e_19657 = 0.0;
for (; (e_19657 < 9.0); (e_19657 = (e_19657 + 1.0))) {
if (less(({ double t35511 = (20.0 + e_19657); f2066(Value(t35511), Value(j_19652), i_19561); }), Value(0.55), 0)) {
(void)({ const Value t35512 = win4_19646; ({ const Value t35513[] = {listed({Value(((a2_19653 + ((W8_19656 * num(({ double t35514 = (30.0 + e_19657); f2066(Value(t35514), Value(j_19652), i_19561); }))) * 0.85)) + 2.0)), Value((hh_19655 * (0.12 + (0.8 * num(({ double t35515 = (40.0 + e_19657); f2066(Value(t35515), Value(j_19652), i_19561); }))))))})}; invoke(t35512, NM(2), SITE(22835), t35513, uint32_t(1)); }); });
}
} }
if ((hh_19655 > (85.0 * num(q2_19645)))) {
(void)f2072(Value((a2_19653 + (W8_19656 / 2.0))), Value((hh_19655 + 2.0)), Value(0.9), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
(void)({ const Value t35516 = col_19569; set(c2_18567->v, NM(25), t35516, SITE(22836)); t35516; });
}
} }
(void)f2071(c2_18567);
{ double e_19658 = 0.0;
for (; (e_19658 < 5.0); (e_19658 = (e_19658 + 1.0))) {
{
(void)({ Value t35522 = c2_18567->v; ({ const Value t35521 = ({ const Value t35518[] = {G.WARM8_1698, Value(((({ Value t35520 = ({ const Value t35519[] = {get(L3_18624->v, NM(352), SITE(22837)), Value(((e_19658 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1661, undefined, t35519, uint32_t(5)); }); (num(t35520) * (less(hour_18642->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_19566))) * 0.8))}; call(G.css2_1625, undefined, t35518, uint32_t(2)); }); set(t35522, NM(25), t35521, SITE(22838)); t35521; }); });
{ double j_19659 = e_19658;
for (; ({ double t35524 = j_19659; less(Value(t35524), lengthOf(win4_19646, SITE(22839)), 0); }); (void)(j_19659 = (j_19659 + 5.0))) {
(void)({ const Value t35525 = c2_18567->v; ({ const Value t35526[] = {({ Value t35527 = X_19563->v; add(t35527, Value((num(element(element(win4_19646, j_19659), 0.0)) * m3_19562))); }), Value(({ Value t35528 = y_19564->v; (num(t35528) - (num(element(element(win4_19646, j_19659), 1.0)) * m3_19562)); })), Value(1.1), Value(1.1)}; invoke(t35525, NM(44), SITE(22840), t35526, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_19660 = ({ Value t35529 = y_19564->v; Jmin(num(t35529), f2217(Value(6.0), get(i_19561, NM(108), SITE(22841)), yh_18600, H0_18597, f3_18588, dz_18580)); }); double T5_19661 = 34.0; Value tw_19662 = X_19563->v; double ty_19663 = gy_19660;
(void)(y_19564->v = Value(gy_19660));
(void)({ const Value t35530 = soil_19570; set(c2_18567->v, NM(25), t35530, SITE(22842)); t35530; });
(void)({ const Value t35531 = c2_18567->v; invoke(t35531, NM(159), SITE(22843), nullptr, uint32_t(0)); });
(void)({ const Value t35532 = c2_18567->v; ({ const Value t35533[] = {Value((num(X_19563->v) - (95.0 * m3_19562))), add(y_19564->v, Value((7.0 * m3_19562)))}; invoke(t35532, NM(166), SITE(22844), t35533, uint32_t(2)); }); });
(void)({ const Value t35534 = c2_18567->v; ({ const Value t35535[] = {Value((num(X_19563->v) - (40.0 * m3_19562))), Value((num(y_19564->v) - (1.0 * m3_19562))), X_19563->v, y_19564->v}; invoke(t35534, NM(212), SITE(22845), t35535, uint32_t(4)); }); });
(void)({ const Value t35536 = c2_18567->v; ({ const Value t35537[] = {add(X_19563->v, Value((60.0 * m3_19562))), y_19564->v, add(X_19563->v, Value((120.0 * m3_19562))), add(y_19564->v, Value((7.0 * m3_19562)))}; invoke(t35536, NM(212), SITE(22846), t35537, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35538 = col_19569; set(c2_18567->v, NM(25), t35538, SITE(22847)); t35538; });
(void)({ const Value t35539 = c2_18567->v; invoke(t35539, NM(159), SITE(22848), nullptr, uint32_t(0)); });
(void)({ const Value t35540 = c2_18567->v; ({ const Value t35541[] = {Value((num(X_19563->v) - (3.6 * m3_19562))), y_19564->v}; invoke(t35540, NM(166), SITE(22849), t35541, uint32_t(2)); }); });
(void)({ const Value t35542 = c2_18567->v; ({ const Value t35543[] = {Value((num(X_19563->v) - (2.2 * m3_19562))), Value((num(y_19564->v) - (T5_19661 * m3_19562)))}; invoke(t35542, NM(165), SITE(22850), t35543, uint32_t(2)); }); });
(void)({ const Value t35544 = c2_18567->v; ({ const Value t35545[] = {add(X_19563->v, Value((2.2 * m3_19562))), Value((num(y_19564->v) - (T5_19661 * m3_19562)))}; invoke(t35544, NM(165), SITE(22851), t35545, uint32_t(2)); }); });
(void)({ const Value t35546 = c2_18567->v; ({ const Value t35547[] = {add(X_19563->v, Value((3.6 * m3_19562))), y_19564->v}; invoke(t35546, NM(165), SITE(22852), t35547, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ Value t35549 = c2_18567->v; ({ const Value t35548 = f2067(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35549, NM(25), t35548, SITE(22853)); t35548; }); });
(void)({ const Value t35550 = c2_18567->v; invoke(t35550, NM(159), SITE(22854), nullptr, uint32_t(0)); });
for (Walk t35551(listed({Value(0.24), Value(0.62)})); t35551.next();) { Value u_19664 = t35551.now();
{
double a2_19665 = (3.6 - (1.4 * num(u_19664))); double b_19666 = (3.6 - (1.4 * num(add(u_19664, Value(0.19)))));
(void)({ const Value t35552 = c2_18567->v; ({ const Value t35553[] = {Value((num(X_19563->v) - (a2_19665 * m3_19562))), Value(({ Value t35554 = y_19564->v; (num(t35554) - ((T5_19661 * num(u_19664)) * m3_19562)); }))}; invoke(t35552, NM(166), SITE(22855), t35553, uint32_t(2)); }); });
(void)({ const Value t35555 = c2_18567->v; ({ const Value t35556[] = {Value((num(X_19563->v) - (b_19666 * m3_19562))), Value(({ Value t35557 = y_19564->v; (num(t35557) - ((T5_19661 * num(add(u_19664, Value(0.19)))) * m3_19562)); }))}; invoke(t35555, NM(165), SITE(22856), t35556, uint32_t(2)); }); });
(void)({ const Value t35558 = c2_18567->v; ({ const Value t35559[] = {add(X_19563->v, Value((b_19666 * m3_19562))), Value(({ Value t35560 = y_19564->v; (num(t35560) - ((T5_19661 * num(add(u_19664, Value(0.19)))) * m3_19562)); }))}; invoke(t35558, NM(165), SITE(22857), t35559, uint32_t(2)); }); });
(void)({ const Value t35561 = c2_18567->v; ({ const Value t35562[] = {add(X_19563->v, Value((a2_19665 * m3_19562))), Value(({ Value t35563 = y_19564->v; (num(t35563) - ((T5_19661 * num(u_19664)) * m3_19562)); }))}; invoke(t35561, NM(165), SITE(22858), t35562, uint32_t(2)); }); });
}
}
(void)({ const Value t35564 = c2_18567->v; invoke(t35564, NM(161), SITE(22859), nullptr, uint32_t(0)); });
(void)({ const Value t35565 = c2_18567->v; invoke(t35565, NM(159), SITE(22860), nullptr, uint32_t(0)); });
(void)f2070(Value((-1.8)), Value(T5_19661), Value(3.6), Value(3.6), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
if (less(get(L3_18624->v, NM(203), SITE(22861)), Value(0.02), 1)) {
{
Value a2_19667 = ({ double t35566 = ((num(time_18582->v) * G.TAU33_1688) / 10.0); add(Value(t35566), get(i_19561, NM(106), SITE(22862))); }); double A4_19668 = ({ Value t35568 = ({ const Value t35567[] = {get(L3_18624->v, NM(352), SITE(22863)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1661, undefined, t35567, uint32_t(5)); }); (num(t35568) * (1.0 - (0.3 * num(get(here3_18595->v, NM(186), SITE(22864)))))); });
for (Walk t35569(listed({Value(0.0), Value(M_PI)})); t35569.next();) { Value q2_19670 = t35569.now();
{
double reach7_19671 = std::cos(num(add(a2_19667, q2_19670))); double len3_19672 = (((190.0 * std::fabs(reach7_19671)) * num(k_18587->v)) / 6.0); double to_19673 = std::sin(num(add(a2_19667, q2_19670)));
Value gg_19674 = ({ const Value t35570 = c2_18567->v; ({ const Value t35571[] = {tw_19662, Value(0.0), add(tw_19662, Value((Jsign(reach7_19671) * Jmax(8.0, len3_19672)))), Value(0.0)}; invoke(t35570, NM(265), SITE(22865), t35571, uint32_t(4)); }); });
(void)({ const Value t35572 = gg_19674; ({ const Value t35573[] = {Value(0.0), ({ const Value t35574[] = {G.LAMP2_1701, Value(((A4_19668 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_18595->v, NM(184), SITE(22866))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_19673)))))}; call(G.css2_1625, undefined, t35574, uint32_t(2)); })}; invoke(t35572, NM(43), SITE(22867), t35573, uint32_t(2)); }); });
(void)({ const Value t35575 = gg_19674; ({ const Value t35576[] = {Value(1.0), ({ const Value t35577[] = {G.LAMP2_1701, Value(0.0)}; call(G.css2_1625, undefined, t35577, uint32_t(2)); })}; invoke(t35575, NM(43), SITE(22868), t35576, uint32_t(2)); }); });
(void)({ const Value t35578 = gg_19674; set(c2_18567->v, NM(25), t35578, SITE(22869)); t35578; });
(void)({ const Value t35579 = c2_18567->v; invoke(t35579, NM(159), SITE(22870), nullptr, uint32_t(0)); });
(void)({ const Value t35580 = c2_18567->v; ({ const Value t35581[] = {tw_19662, Value((ty_19663 - ((T5_19661 + 1.8) * m3_19562)))}; invoke(t35580, NM(166), SITE(22871), t35581, uint32_t(2)); }); });
(void)({ const Value t35582 = c2_18567->v; ({ const Value t35583[] = {add(tw_19662, Value((Jsign(reach7_19671) * len3_19672))), Value((((ty_19663 - ((T5_19661 + 1.8) * m3_19562)) - 5.0) - (to_19673 * 3.0)))}; invoke(t35582, NM(165), SITE(22872), t35583, uint32_t(2)); }); });
(void)({ const Value t35584 = c2_18567->v; ({ const Value t35585[] = {add(tw_19662, Value((Jsign(reach7_19671) * len3_19672))), Value((((ty_19663 - ((T5_19661 + 1.8) * m3_19562)) + 5.0) - (to_19673 * 3.0)))}; invoke(t35584, NM(165), SITE(22873), t35585, uint32_t(2)); }); });
(void)({ const Value t35586 = c2_18567->v; invoke(t35586, NM(161), SITE(22874), nullptr, uint32_t(0)); });
}
}
double flash4_19669 = (Jpow(Jmax(0.0, std::sin(num(a2_19667))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_19667)))), 24.0));
(void)({ Value t35589 = c2_18567->v; ({ const Value t35588 = ({ const Value t35587[] = {G.LAMP2_1701, Value((A4_19668 * (0.45 + (0.55 * flash4_19669))))}; call(G.css2_1625, undefined, t35587, uint32_t(2)); }); set(t35589, NM(25), t35588, SITE(22875)); t35588; }); });
(void)({ const Value t35590 = c2_18567->v; invoke(t35590, NM(159), SITE(22876), nullptr, uint32_t(0)); });
(void)({ const Value t35591 = c2_18567->v; ({ const Value t35592[] = {tw_19662, Value((ty_19663 - ((T5_19661 + 1.8) * m3_19562))), Value((1.4 + (2.4 * flash4_19669))), Value(0.0), Value(G.TAU33_1688)}; invoke(t35591, NM(175), SITE(22877), t35592, uint32_t(5)); }); });
(void)({ const Value t35593 = c2_18567->v; invoke(t35593, NM(161), SITE(22878), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_19675 = ((less(f2066(Value(1.0), undefined, i_19561), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_19676 = ({ Value t35595 = ({ Value t35594 = get(i_19561, NM(77), SITE(22879)); add(t35594, Value(((Jmod(num(time_18582->v), 3600.0) * u_19675) * 0.5))); }); f2216(t35595, get(i_19561, NM(108), SITE(22880)), carX_18598, s2_18590, f3_18588, dz_18580); }); double W8_19677 = Jmax((210.0 * m3_19562), 13.0); double y02_19678 = f2217(Value(0.0), get(i_19561, NM(108), SITE(22881)), yh_18600, H0_18597, f3_18588, dz_18580); double d_19679 = Jsign(u_19675); double q2_19680 = (W8_19677 / 210.0);
if (less(Value(y02_19678), bot_18601->v, 1)) {
break;
}
(void)(X_19563->v = x12_19676);
(void)({ const Value t35596 = c2_18567->v; invoke(t35596, NM(159), SITE(22882), nullptr, uint32_t(0)); });
(void)({ const Value t35597 = c2_18567->v; ({ const Value t35598[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) / 2.0))), Value(y02_19678)}; invoke(t35597, NM(166), SITE(22883), t35598, uint32_t(2)); }); });
(void)({ const Value t35599 = c2_18567->v; ({ const Value t35600[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) * 0.53))), Value((y02_19678 - (14.0 * q2_19680)))}; invoke(t35599, NM(165), SITE(22884), t35600, uint32_t(2)); }); });
(void)({ const Value t35601 = c2_18567->v; ({ const Value t35602[] = {add(X_19563->v, Value(((d_19679 * W8_19677) * 0.56))), Value((y02_19678 - (16.0 * q2_19680)))}; invoke(t35601, NM(165), SITE(22885), t35602, uint32_t(2)); }); });
(void)({ const Value t35603 = c2_18567->v; ({ const Value t35604[] = {add(X_19563->v, Value(((d_19679 * W8_19677) / 2.0))), Value(y02_19678)}; invoke(t35603, NM(165), SITE(22886), t35604, uint32_t(2)); }); });
(void)({ const Value t35605 = c2_18567->v; invoke(t35605, NM(164), SITE(22887), nullptr, uint32_t(0)); });
(void)f2071(c2_18567);
(void)({ Value t35607 = c2_18567->v; ({ const Value t35606 = f2067(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35607, NM(25), t35606, SITE(22888)); t35606; }); });
(void)({ const Value t35608 = c2_18567->v; invoke(t35608, NM(159), SITE(22889), nullptr, uint32_t(0)); });
(void)({ const Value t35609 = c2_18567->v; ({ const Value t35610[] = {Value(({ double t35611 = (num(X_19563->v) - ((d_19679 * W8_19677) * 0.47)); Jmin(t35611, (num(X_19563->v) - ((d_19679 * W8_19677) * 0.36))); })), Value((y02_19678 - (38.0 * q2_19680))), Value((W8_19677 * 0.11)), Value((24.0 * q2_19680))}; invoke(t35609, NM(214), SITE(22890), t35610, uint32_t(4)); }); });
if (less(f2066(Value(2.0), undefined, i_19561), Value(0.6), 0)) {
{ double e_19681 = 0.0;
for (; (e_19681 < 6.0); (e_19681 = (e_19681 + 1.0))) {
(void)({ const Value t35613 = c2_18567->v; ({ const Value t35614[] = {Value((num(({ Value t35615 = X_19563->v; add(t35615, Value(((d_19679 * W8_19677) * ((-0.3) + (e_19681 * 0.125))))); })) - (W8_19677 * 0.05))), Value((y02_19678 - ((22.0 + (9.0 * num(f2066(Value(3.0), Value(e_19681), i_19561)))) * q2_19680))), Value((W8_19677 * 0.1)), Value(((8.0 + (9.0 * num(f2066(Value(3.0), Value(e_19681), i_19561)))) * q2_19680))}; invoke(t35613, NM(214), SITE(22891), t35614, uint32_t(4)); }); });
} }
}
(void)f2071(c2_18567);
(void)({ Value t35617 = c2_18567->v; ({ const Value t35616 = f2069(Value(0.9), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35617, NM(25), t35616, SITE(22892)); t35616; }); });
(void)({ const Value t35618 = c2_18567->v; ({ const Value t35619[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) * 0.43))), Value((y02_19678 - (33.0 * q2_19680))), Value(1.4), Value(1.2)}; invoke(t35618, NM(44), SITE(22893), t35619, uint32_t(4)); }); });
(void)({ Value t35622 = c2_18567->v; ({ const Value t35621 = ({ const Value t35620[] = {G.WHITE8_1699, Value((num(get(L3_18624->v, NM(326), SITE(22894))) * 0.8))}; call(G.css2_1625, undefined, t35620, uint32_t(2)); }); set(t35622, NM(25), t35621, SITE(22895)); t35621; }); });
(void)({ const Value t35623 = c2_18567->v; ({ const Value t35624[] = {add(X_19563->v, Value(((d_19679 * W8_19677) * 0.46))), Value((y02_19678 - (30.0 * q2_19680))), Value(1.2), Value(1.2)}; invoke(t35623, NM(44), SITE(22896), t35624, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_19564->v = Value(f2217(Value(3.0), get(i_19561, NM(108), SITE(22897)), yh_18600, H0_18597, f3_18588, dz_18580)));
(void)({ const double t35625 = Jmax(1.0, (1.5 * m3_19562)); set(c2_18567->v, NM(162), Value(t35625), SITE(22898)); t35625; });
(void)({ Value t35627 = c2_18567->v; ({ const Value t35626 = f2067(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35627, NM(158), t35626, SITE(22899)); t35626; }); });
(void)({ const Value t35628 = c2_18567->v; invoke(t35628, NM(159), SITE(22900), nullptr, uint32_t(0)); });
(void)f2070(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
for (Walk t35629(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35629.next();) { Value a2_19682 = t35629.now();
{
double up6_19683 = (less(f2066(Value(1.0), add(a2_19682, Value(200.0)), i_19561), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35630 = c2_18567->v; invoke(t35630, NM(159), SITE(22901), nullptr, uint32_t(0)); });
(void)({ const Value t35631 = c2_18567->v; ({ const Value t35632[] = {({ Value t35633 = X_19563->v; add(t35633, Value(((num(a2_19682) - 9.0) * m3_19562))); }), y_19564->v}; invoke(t35631, NM(166), SITE(22902), t35632, uint32_t(2)); }); });
(void)({ const Value t35634 = c2_18567->v; ({ const Value t35635[] = {({ Value t35636 = X_19563->v; add(t35636, Value(((num(a2_19682) - 7.0) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35634, NM(165), SITE(22903), t35635, uint32_t(2)); }); });
(void)({ const Value t35637 = c2_18567->v; ({ const Value t35638[] = {({ Value t35639 = X_19563->v; add(t35639, Value((num(add(a2_19682, Value(9.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35637, NM(165), SITE(22904), t35638, uint32_t(2)); }); });
(void)({ const Value t35640 = c2_18567->v; ({ const Value t35641[] = {({ Value t35642 = X_19563->v; add(t35642, Value((num(add(a2_19682, Value(11.0))) * m3_19562))); }), y_19564->v}; invoke(t35640, NM(165), SITE(22905), t35641, uint32_t(2)); }); });
(void)({ const Value t35643 = c2_18567->v; ({ const Value t35644[] = {({ Value t35645 = X_19563->v; add(t35645, Value(((num(a2_19682) - 30.0) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35643, NM(166), SITE(22906), t35644, uint32_t(2)); }); });
(void)({ const Value t35646 = c2_18567->v; ({ const Value t35647[] = {({ Value t35648 = X_19563->v; add(t35648, Value((num(add(a2_19682, Value(9.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35646, NM(165), SITE(22907), t35647, uint32_t(2)); }); });
(void)({ const Value t35649 = c2_18567->v; ({ const Value t35650[] = {({ Value t35651 = X_19563->v; add(t35651, Value((num(add(a2_19682, Value((truthy(up6_19683) ? 26.0 : 58.0)))) * m3_19562))); }), Value((num(y_19564->v) - ((truthy(up6_19683) ? 88.0 : 42.0) * m3_19562)))}; invoke(t35649, NM(165), SITE(22908), t35650, uint32_t(2)); }); });
(void)({ const Value t35652 = c2_18567->v; ({ const Value t35653[] = {({ Value t35654 = X_19563->v; add(t35654, Value((num(add(a2_19682, Value(1.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35652, NM(166), SITE(22909), t35653, uint32_t(2)); }); });
(void)({ const Value t35655 = c2_18567->v; ({ const Value t35656[] = {({ Value t35657 = X_19563->v; add(t35657, Value((num(add(a2_19682, Value(3.0))) * m3_19562))); }), Value((num(y_19564->v) - (62.0 * m3_19562)))}; invoke(t35655, NM(165), SITE(22910), t35656, uint32_t(2)); }); });
(void)({ const Value t35658 = c2_18567->v; ({ const Value t35659[] = {({ Value t35660 = X_19563->v; add(t35660, Value((num(add(a2_19682, Value((truthy(up6_19683) ? 20.0 : 40.0)))) * m3_19562))); }), Value((num(y_19564->v) - ((truthy(up6_19683) ? 72.0 : 42.0) * m3_19562)))}; invoke(t35658, NM(165), SITE(22911), t35659, uint32_t(2)); }); });
(void)({ const Value t35661 = c2_18567->v; invoke(t35661, NM(163), SITE(22912), nullptr, uint32_t(0)); });
(void)f2072(add(a2_19682, Value(3.0)), Value(63.0), Value(0.8), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
}
(void)({ Value t35663 = c2_18567->v; ({ const Value t35662 = f2069(Value(0.85), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35663, NM(25), t35662, SITE(22913)); t35662; }); });
{ double e_19684 = 0.0;
for (; (e_19684 < 16.0); (e_19684 = (e_19684 + 1.0))) {
(void)({ const Value t35665 = c2_18567->v; ({ const Value t35666[] = {({ Value t35667 = X_19563->v; add(t35667, Value((((-150.0) + (e_19684 * 20.0)) * m3_19562))); }), Value(({ Value t35668 = y_19564->v; (num(t35668) - ((4.0 + (9.0 * num(f2066(Value(5.0), Value(e_19684), i_19561)))) * m3_19562)); })), Value(1.3), Value(1.2)}; invoke(t35665, NM(44), SITE(22914), t35666, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19685 = listed({Value((num(X_19563->v) - (130.0 * m3_19562))), Value((num(y_19564->v) - (20.0 * m3_19562)))}); double gy_19686 = ({ Value t35671 = ({ const Value t35669 = land_18585->v; ({ const Value t35670[] = {add(get(i_19561, NM(77), SITE(22915)), Value(190.0)), get(i_19561, NM(108), SITE(22916))}; invoke(t35669, NM(53), SITE(22917), t35670, uint32_t(2)); }); }); f2217(t35671, get(i_19561, NM(108), SITE(22918)), yh_18600, H0_18597, f3_18588, dz_18580); }); Value M1_19687 = listed({add(X_19563->v, Value((190.0 * m3_19562))), Value(Jmin((gy_19686 - (46.0 * m3_19562)), (num(y_19564->v) - (60.0 * m3_19562))))}); Value M22_19688 = listed({add(X_19563->v, Value((520.0 * m3_19562))), Value((num(element(M1_19687, 1.0)) - (250.0 * m3_19562)))}); Value ga0_19690 = get(c2_18567->v, NM(45), SITE(22919));
(void)({ const Value t35672 = c2_18567->v; invoke(t35672, NM(159), SITE(22920), nullptr, uint32_t(0)); });
for (Walk t35673(listed({Value((-3.4)), Value(3.4)})); t35673.next();) { Value e_19697 = t35673.now();
{
(void)({ const Value t35674 = c2_18567->v; ({ const Value t35675[] = {({ Value t35676 = element(M1_19687, 0.0); add(t35676, Value((num(e_19697) * m3_19562))); }), Value((gy_19686 + (2.0 * m3_19562)))}; invoke(t35674, NM(166), SITE(22921), t35675, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_18567->v; ({ const Value t35678[] = {add(element(M1_19687, 0.0), Value(((Jsign(num(e_19697)) * 0.9) * m3_19562))), Value((num(element(M1_19687, 1.0)) - (2.0 * m3_19562)))}; invoke(t35677, NM(165), SITE(22922), t35678, uint32_t(2)); }); });
}
}
{ double e_19698 = 0.0;
for (; (e_19698 < 5.0); (e_19698 = (e_19698 + 1.0))) {
{
double k0_19701 = (e_19698 / 5.0); double k1_19702 = ((e_19698 + 1.0) / 5.0);
(void)({ const Value t35680 = c2_18567->v; ({ const Value t35681[] = {Value(({ Value t35682 = element(M1_19687, 0.0); (num(t35682) - f2076(k0_19701, m3_19562)); })), Value(f2077(k0_19701, gy_19686, M1_19687))}; invoke(t35680, NM(166), SITE(22923), t35681, uint32_t(2)); }); });
(void)({ const Value t35683 = c2_18567->v; ({ const Value t35684[] = {({ Value t35685 = element(M1_19687, 0.0); add(t35685, Value(f2076(k1_19702, m3_19562))); }), Value(f2077(k1_19702, gy_19686, M1_19687))}; invoke(t35683, NM(165), SITE(22924), t35684, uint32_t(2)); }); });
(void)({ const Value t35686 = c2_18567->v; ({ const Value t35687[] = {({ Value t35688 = element(M1_19687, 0.0); add(t35688, Value(f2076(k0_19701, m3_19562))); }), Value(f2077(k0_19701, gy_19686, M1_19687))}; invoke(t35686, NM(166), SITE(22925), t35687, uint32_t(2)); }); });
(void)({ const Value t35689 = c2_18567->v; ({ const Value t35690[] = {Value(({ Value t35691 = element(M1_19687, 0.0); (num(t35691) - f2076(k1_19702, m3_19562)); })), Value(f2077(k1_19702, gy_19686, M1_19687))}; invoke(t35689, NM(165), SITE(22926), t35690, uint32_t(2)); }); });
}
} }
(void)({ const Value t35692 = c2_18567->v; ({ const Value t35693[] = {Value((num(element(M1_19687, 0.0)) - (4.0 * m3_19562))), element(M1_19687, 1.0)}; invoke(t35692, NM(166), SITE(22927), t35693, uint32_t(2)); }); });
(void)({ const Value t35694 = c2_18567->v; ({ const Value t35695[] = {add(element(M1_19687, 0.0), Value((4.0 * m3_19562))), element(M1_19687, 1.0)}; invoke(t35694, NM(165), SITE(22928), t35695, uint32_t(2)); }); });
(void)({ const Value t35696 = c2_18567->v; invoke(t35696, NM(163), SITE(22929), nullptr, uint32_t(0)); });
(void)({ const Value t35697 = c2_18567->v; invoke(t35697, NM(159), SITE(22930), nullptr, uint32_t(0)); });
{ double e_19705 = 0.0;
for (; (e_19705 <= 10.0); (e_19705 = (e_19705 + 1.0))) {
(void)({ const Value t35699 = c2_18567->v; ({ Arr* t35700 = array(1); spread(t35700, f2075(M0_19685, M1_19687, 12.0, (e_19705 / 10.0), m3_19562)); const Value t35700r = invoke(t35699, NM(165), SITE(22931), t35700->a, uint32_t(t35700->n)); keep(t35700); t35700r; }); });
} }
(void)({ const Value t35701 = c2_18567->v; invoke(t35701, NM(163), SITE(22932), nullptr, uint32_t(0)); });
{ double e_19706 = 0.0;
for (; (e_19706 < 12.0); (e_19706 = (e_19706 + 1.0))) {
{
(void)({ Value t35704 = c2_18567->v; ({ const double t35703 = (num(ga0_19690) * (1.0 - ((e_19706 + 0.5) / 12.0))); set(t35704, NM(45), Value(t35703), SITE(22933)); t35703; }); });
(void)({ const Value t35705 = c2_18567->v; invoke(t35705, NM(159), SITE(22934), nullptr, uint32_t(0)); });
(void)({ const Value t35706 = c2_18567->v; ({ Arr* t35707 = array(1); spread(t35707, f2075(M1_19687, M22_19688, 20.0, (e_19706 / 12.0), m3_19562)); const Value t35707r = invoke(t35706, NM(166), SITE(22935), t35707->a, uint32_t(t35707->n)); keep(t35707); t35707r; }); });
(void)({ const Value t35708 = c2_18567->v; ({ Arr* t35709 = array(1); spread(t35709, f2075(M1_19687, M22_19688, 20.0, ((e_19706 + 1.0) / 12.0), m3_19562)); const Value t35709r = invoke(t35708, NM(165), SITE(22936), t35709->a, uint32_t(t35709->n)); keep(t35709); t35709r; }); });
(void)({ const Value t35710 = c2_18567->v; invoke(t35710, NM(163), SITE(22937), nullptr, uint32_t(0)); });
}
} }
for (Walk t35711(listed({Value(0.0), Value(0.5)})); t35711.next();) { Value p_19707 = t35711.now();
{
double u_19708 = std::fabs(((Jmod(num(add(Value((num(time_18582->v) / 240.0)), p_19707)), 1.0) * 2.0) - 1.0)); const Value t35712 = listOf(((u_19708 < 0.5) ? f2075(M0_19685, M1_19687, 12.0, (u_19708 * 2.0), m3_19562) : f2075(M1_19687, M22_19688, 20.0, ((u_19708 * 2.0) - 1.0), m3_19562))); Value gx_19709 = element(t35712, 0.0); Value g1_19710 = element(t35712, 1.0);
(void)({ Value t35715 = c2_18567->v; ({ const double t35714 = (num(ga0_19690) * (1.0 - num(({ const Value t35713[] = {Value(u_19708), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t35713, uint32_t(3)); })))); set(t35715, NM(45), Value(t35714), SITE(22938)); t35714; }); });
if (less(get(c2_18567->v, NM(45), SITE(22939)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35716 = col_19569; set(c2_18567->v, NM(25), t35716, SITE(22940)); t35716; });
(void)({ const Value t35717 = c2_18567->v; invoke(t35717, NM(159), SITE(22941), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_18567->v; ({ const Value t35719[] = {gx_19709, g1_19710}; invoke(t35718, NM(166), SITE(22942), t35719, uint32_t(2)); }); });
(void)({ const Value t35720 = c2_18567->v; ({ const Value t35721[] = {gx_19709, add(g1_19710, Value(4.0))}; invoke(t35720, NM(165), SITE(22943), t35721, uint32_t(2)); }); });
(void)({ const Value t35722 = c2_18567->v; ({ const Value t35723[] = {Value((num(gx_19709) - 3.0)), add(g1_19710, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35722, NM(214), SITE(22944), t35723, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ Value t35725 = c2_18567->v; ({ const Value t35724 = f2069(Value(0.9), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35725, NM(25), t35724, SITE(22945)); t35724; }); });
(void)({ const Value t35726 = c2_18567->v; ({ const Value t35727[] = {Value((num(gx_19709) - 2.0)), add(g1_19710, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35726, NM(44), SITE(22946), t35727, uint32_t(4)); }); });
}
}
(void)({ const Value t35728 = ga0_19690; set(c2_18567->v, NM(45), t35728, SITE(22947)); t35728; });
{
double yb_19711 = (({ double t35732 = ({ Value t35731 = ({ const Value t35729 = land_18585->v; ({ const Value t35730[] = {Value((num(get(i_19561, NM(77), SITE(22948))) - 131.0)), get(i_19561, NM(108), SITE(22949))}; invoke(t35729, NM(53), SITE(22950), t35730, uint32_t(2)); }); }); f2217(t35731, get(i_19561, NM(108), SITE(22951)), yh_18600, H0_18597, f3_18588, dz_18580); }); (t35732 - num(y_19564->v)); }) + 2.0);
(void)({ const Value t35733 = c2_18567->v; invoke(t35733, NM(159), SITE(22952), nullptr, uint32_t(0)); });
(void)({ Value t35735 = c2_18567->v; ({ const Value t35734 = f2067(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35735, NM(25), t35734, SITE(22953)); t35734; }); });
(void)f2070(Value((-142.0)), Value(((-yb_19711) / m3_19562)), Value(24.0), Value((17.0 + (yb_19711 / m3_19562))), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ const Value t35736 = c2_18567->v; invoke(t35736, NM(159), SITE(22954), nullptr, uint32_t(0)); });
(void)({ const Value t35737 = c2_18567->v; ({ const Value t35738[] = {Value((num(X_19563->v) - (145.0 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35737, NM(166), SITE(22955), t35738, uint32_t(2)); }); });
(void)({ const Value t35739 = c2_18567->v; ({ const Value t35740[] = {Value((num(X_19563->v) - (139.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35739, NM(165), SITE(22956), t35740, uint32_t(2)); }); });
(void)({ const Value t35741 = c2_18567->v; ({ const Value t35742[] = {Value((num(X_19563->v) - (115.0 * m3_19562))), Value((num(y_19564->v) - (21.0 * m3_19562)))}; invoke(t35741, NM(165), SITE(22957), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_18567->v; ({ const Value t35744[] = {Value((num(X_19563->v) - (115.0 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35743, NM(165), SITE(22958), t35744, uint32_t(2)); }); });
(void)({ Value t35746 = c2_18567->v; ({ const Value t35745 = f2067(get(G.MAT_1704, NM(1426), SITE(22959)), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35746, NM(25), t35745, SITE(22960)); t35745; }); });
(void)f2071(c2_18567);
(void)({ Value t35748 = c2_18567->v; ({ const Value t35747 = f2069(Value(0.8), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35748, NM(25), t35747, SITE(22961)); t35747; }); });
{ double e_19712 = 0.0;
for (; (e_19712 < 4.0); (e_19712 = (e_19712 + 1.0))) {
(void)({ const Value t35750 = c2_18567->v; ({ const Value t35751[] = {Value(({ Value t35752 = X_19563->v; (num(t35752) - ((138.0 - (e_19712 * 5.0)) * m3_19562)); })), Value((num(y_19564->v) - (8.0 * m3_19562))), Value((2.6 * m3_19562)), Value((2.4 * m3_19562))}; invoke(t35750, NM(44), SITE(22962), t35751, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19713 = (260.0 + (420.0 * num(f2066(Value(1.0), undefined, i_19561)))); double T5_19714 = ({ double t35753 = (150.0 + (130.0 * num(f2066(Value(2.0), undefined, i_19561)))); (t35753 * (less(f2066(Value(3.0), undefined, i_19561), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19715 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35754 = c2_18567->v; invoke(t35754, NM(159), SITE(22963), nullptr, uint32_t(0)); });
(void)({ const Value t35755 = l_19715; ({ const Value t35756[] = {Value(function(w2078, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(W8_19713), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(T5_19714)}, 2))}; invoke(t35755, NM(21), SITE(22964), t35756, uint32_t(1)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35757 = c2_18567->v; invoke(t35757, NM(31), SITE(22965), nullptr, uint32_t(0)); });
(void)({ const double t35758 = 0.4; set(c2_18567->v, NM(45), Value(t35758), SITE(22966)); t35758; });
(void)({ const Value t35759 = c2_18567->v; invoke(t35759, NM(159), SITE(22967), nullptr, uint32_t(0)); });
(void)({ const Value t35760 = c2_18567->v; ({ const Value t35761[] = {Value((num(X_19563->v) - (((0.8 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.8 * T5_19714) * m3_19562)))}; invoke(t35760, NM(166), SITE(22968), t35761, uint32_t(2)); }); });
(void)({ const Value t35762 = c2_18567->v; ({ const Value t35763[] = {add(X_19563->v, Value((((0.66 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.79 * T5_19714) * m3_19562)))}; invoke(t35762, NM(165), SITE(22969), t35763, uint32_t(2)); }); });
{ double e_19719 = 0.0;
for (; (e_19719 < 7.0); (e_19719 = (e_19719 + 1.0))) {
{
double a2_19720 = ((-0.7) + (1.3 * num(f2066(Value(5.0), Value(e_19719), i_19561))));
(void)({ const Value t35765 = c2_18567->v; ({ const Value t35766[] = {add(X_19563->v, Value((((a2_19720 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.78 * T5_19714) * m3_19562)))}; invoke(t35765, NM(166), SITE(22970), t35766, uint32_t(2)); }); });
(void)({ const Value t35767 = c2_18567->v; ({ const Value t35768[] = {add(X_19563->v, Value((((a2_19720 * W8_19713) * 0.5) * m3_19562))), Value(({ Value t35769 = y_19564->v; (num(t35769) - (((0.45 + (0.15 * num(f2066(Value(6.0), Value(e_19719), i_19561)))) * T5_19714) * m3_19562)); }))}; invoke(t35767, NM(165), SITE(22971), t35768, uint32_t(2)); }); });
}
} }
(void)({ const Value t35770 = c2_18567->v; invoke(t35770, NM(163), SITE(22972), nullptr, uint32_t(0)); });
(void)({ const Value t35771 = c2_18567->v; invoke(t35771, NM(38), SITE(22973), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19721 = 0.0;
for (; (j_19721 < 4.0); (j_19721 = (j_19721 + 1.0))) {
{
double a2_19722 = ((j_19721 - 1.5) * 70.0); double R3_19723 = (12.5 * m3_19562);
(void)({ const Value t35773 = c2_18567->v; invoke(t35773, NM(159), SITE(22974), nullptr, uint32_t(0)); });
(void)({ const Value t35774 = c2_18567->v; ({ const Value t35775[] = {add(X_19563->v, Value(((a2_19722 - 5.0) * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35774, NM(166), SITE(22975), t35775, uint32_t(2)); }); });
(void)({ const Value t35776 = c2_18567->v; ({ const Value t35777[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (13.0 * m3_19562)))}; invoke(t35776, NM(165), SITE(22976), t35777, uint32_t(2)); }); });
(void)({ const Value t35778 = c2_18567->v; ({ const Value t35779[] = {add(X_19563->v, Value(((a2_19722 + 5.0) * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35778, NM(165), SITE(22977), t35779, uint32_t(2)); }); });
(void)({ const Value t35780 = c2_18567->v; invoke(t35780, NM(163), SITE(22978), nullptr, uint32_t(0)); });
(void)({ const Value t35781 = c2_18567->v; invoke(t35781, NM(159), SITE(22979), nullptr, uint32_t(0)); });
(void)({ const Value t35782 = c2_18567->v; ({ const Value t35783[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562))), Value(R3_19723), Value((R3_19723 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35782, NM(160), SITE(22980), t35783, uint32_t(7)); }); });
(void)({ const Value t35784 = c2_18567->v; invoke(t35784, NM(164), SITE(22981), nullptr, uint32_t(0)); });
(void)f2071(c2_18567);
(void)({ const Value t35785 = c2_18567->v; invoke(t35785, NM(159), SITE(22982), nullptr, uint32_t(0)); });
(void)({ const Value t35786 = c2_18567->v; ({ const Value t35787[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35786, NM(166), SITE(22983), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_18567->v; ({ const Value t35789[] = {add(X_19563->v, Value(((a2_19722 - 7.0) * m3_19562))), Value((num(y_19564->v) - (25.0 * m3_19562)))}; invoke(t35788, NM(165), SITE(22984), t35789, uint32_t(2)); }); });
(void)({ const Value t35790 = c2_18567->v; invoke(t35790, NM(163), SITE(22985), nullptr, uint32_t(0)); });
}
} }
(void)f2072(Value((-105.0)), Value(30.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35792; t35792 = ({ const Value t35793 = get(get(world_18569, NM(78), SITE(22986)), NM(1361), SITE(22987)); if (t35793.none()) goto L35791; const Value t35794 = element(t35793, get(i_19561, NM(85), SITE(22988))); if (t35794.none()) goto L35791; ({ const Value t35795[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_19561, made(SHAPE(389), {X_19563->v, y_19564->v, Value(m3_19562), r_19565, Value(haze2_19566), mat5_19567, line9_19571, soil_19570, lit6_19572, done2_19575, red_19577, box__19574, Value(blink2_19576)})}; call(t35794, t35793, t35795, uint32_t(3)); }); }); L35791: t35792; });
}
} }
return undefined;
}
// lives 57209
Value f2086(Value q2_19763, Box* note2_18671, Box* rests_18571, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
Value l_19764 = (note2_18671->v = Value(array()));
{ Finally fin_36002([&] {
(void)(note2_18671->v = null);
});
{
(void)f2087(q2_19763, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
return l_19764;
}
Value w2086(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18569 = c.fn->held_()[6]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_18651 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_18570 = c.fn->held_()[30]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_18568 = c.fn->held_()[40]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2086(c[0], note2_18671, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572)); }
// clearOf 55513
bool f2268(Value X_20880, Value r_20881, Box* near13_18709) { 
for (Walk t38777(near13_18709->v); t38777.next();) { Value i_20882 = t38777.now();
if (((({ Value t38779 = get(i_20882, NM(75), SITE(24735)); !equal(t38779, ({ 0.0; undefined; })); }) && !equal(get(i_20882, NM(56), SITE(24736)), TX(52))) ? (less(X_20880, Value((num(get(i_20882, NM(77), SITE(24727))) - num(r_20881))), 1) && less(X_20880, add(get(i_20882, NM(75), SITE(24728)), r_20881), 0)) : (((!equal(get(i_20882, NM(56), SITE(24729)), TX(52)) && !equal(get(i_20882, NM(56), SITE(24730)), TX(172))) || less(Value(std::fabs((num(X_20880) - num(get(i_20882, NM(77), SITE(24731)))))), r_20881, 0)) && ({ double t38778 = std::fabs((num(X_20880) - num(get(i_20882, NM(77), SITE(24732))))); less(Value(t38778), ((equal(get(i_20882, NM(56), SITE(24733)), TX(40)) || equal(get(i_20882, NM(56), SITE(24734)), TX(41))) ? Value(90.0) : r_20881), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18709)); }
// function 58126
Value w2316(const Call& c) { (void)c;   const Value X_21118 = c.fn->held_()[0];  Value i_21119 = c[0]; 
return Value(((equal(get(i_21119, NM(56), SITE(24820)), TX(52)) && less(X_21118, get(i_21119, NM(77), SITE(24821)), 1)) && less(X_21118, get(i_21119, NM(75), SITE(24822)), 0)));
}
// fronts3 60787
Value f2380(Value K_21469) { Globals& G = *now_; 
(void)({ const Value t39681[] = {K_21469}; call(G.squares2_1805, undefined, t39681, uint32_t(1)); });
const Value t39682 = K_21469; needObject(t39682); Value world_21470 = get(t39682, NM(119), SITE(25415)); Value items_21471 = get(t39682, NM(197), SITE(25416)); Value f3_21472 = get(t39682, NM(181), SITE(25417)); Value dz_21473 = get(t39682, NM(285), SITE(25418)); double z_21474 = 60.0; double m3_21475 = (num(f3_21472) / num(add(Value(z_21474), dz_21473))); Value sd_21476 = get(world_21470, NM(106), SITE(25419)); double G16_21477 = 60.0; Value towns2_21478 = ({ const Value t39683 = items_21471; ({ const Value t39684[] = {Value(function(w2381, "", 1, {}, 2))}; invoke(t39683, NM(52), SITE(25420), t39684, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_21478, SITE(25421)))) {
return undefined;
}
Value looks_21479 = ({ const Value t39685 = towns2_21478; ({ const Value t39686[] = {Value(function(w2382, "", 1, {world_21470}, 2))}; invoke(t39685, NM(16), SITE(25422), t39686, uint32_t(1)); }); });
if (truthy(({ const Value t39687 = looks_21479; ({ const Value t39688[] = {Value(function(w2383, "", 1, {}, 2))}; invoke(t39687, NM(304), SITE(25423), t39688, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_21469, NM(388), SITE(25424)))) {
for (Walk t39689(towns2_21478); t39689.next();) { Value t_21485 = t39689.now();
(void)f2377(K_21469, t_21485);
}
}
return ({ const Value t39690 = G.view2_557; ({ const Value t39691[] = {K_21469}; invoke(t39690, NM(1367), SITE(25425), t39691, uint32_t(1)); }); });
}
}
if (!truthy(get(K_21469, NM(388), SITE(25426)))) {
for (Walk t39692(towns2_21478); t39692.next();) { Value t_21486 = t39692.now();
(void)f2377(K_21469, t_21486);
}
}
double a2_21480 = std::floor(((({ Value t39694 = get(K_21469, NM(77), SITE(25427)); (num(t39694) - (({ Value t39693 = get(K_21469, NM(77), SITE(25428)); (num(t39693) - num(get(K_21469, NM(117), SITE(25429)))); }) * 1.4)); }) - 40.0) / G16_21477)); double b_21481 = std::ceil((num(({ Value t39696 = get(K_21469, NM(77), SITE(25430)); add(t39696, Value((({ Value t39695 = get(K_21469, NM(118), SITE(25431)); (num(t39695) - num(get(K_21469, NM(77), SITE(25432)))); }) * 1.4))); })) / G16_21477));
{ Box* g_21487 = box(Value(a2_21480));
for (bool t39697 = false;; t39697 = true) { if (t39697) { g_21487 = box(g_21487->v); (g_21487->v = Value((num(g_21487->v) + 1.0)));
 } if (!less(g_21487->v, Value(b_21481), 2)) break;
{
double A3_21488 = (num(g_21487->v) * G16_21477); Value j_21489 = ({ const Value t39698 = towns2_21478; ({ const Value t39699[] = {({ const Value t39700[] = {K_21469, Value(A3_21488), Value((A3_21488 + G16_21477))}; call(G.homeAt_308, undefined, t39700, uint32_t(3)); })}; invoke(t39698, NM(357), SITE(25433), t39699, uint32_t(1)); }); }); Value t_21490 = element(towns2_21478, j_21489); Value look7_21491 = element(looks_21479, j_21489);
if ((!truthy(t_21490) || !truthy(({ const Value t39701 = K_21469; ({ const Value t39702[] = {Value((A3_21488 + (G16_21477 / 2.0))), Value(46.0)}; invoke(t39701, NM(305), SITE(25434), t39702, uint32_t(2)); }); })))) {
continue;
}
Value ski_21493 = ({ const Value t39705 = get(({ Value t39703 = get(K_21469, NM(372), SITE(25435)); element(t39703, get(K_21469, NM(373), SITE(25436))); }), NM(1509), SITE(25437)); truthy(t39705) ? t39705 : get(({ Value t39704 = get(K_21469, NM(372), SITE(25438)); element(t39704, get(K_21469, NM(375), SITE(25439))); }), NM(1509), SITE(25440)); });
double mid5_21494 = Jround(((num(({ Value t39706 = get(t_21490, NM(77), SITE(25441)); add(t39706, get(t_21490, NM(75), SITE(25442))); })) / 2.0) / G16_21477)); bool dense_21495 = equal(look7_21491, TX(1875));
if ((!truthy(ski_21493) && equal(g_21487->v, Value(mid5_21494)))) {
continue;
}
double at14_21497 = (A3_21488 + (dense_21495 ? 0.0 : (3.0 * num(f2386(3.0, sd_21476, g_21487))))); Box* e_21498 = box(Value(0.0));
while ((at14_21497 < ((A3_21488 + G16_21477) - 7.0))) {
{
Value r_21502 = Value(function(w2387, "r", 1, {sd_21476, Value(reinterpret_cast<uint64_t>(g_21487), 0), Value(reinterpret_cast<uint64_t>(e_21498), 0)}, 2)); bool big3_21503 = equal(look7_21491, TX(1876)); double w_21504 = ({ double t39709 = ((A3_21488 + G16_21477) - at14_21497); Jmin(t39709, ({ double t39708 = (truthy(ski_21493) ? 10.0 : (big3_21503 ? 14.0 : (dense_21495 ? 7.6 : (equal(look7_21491, TX(1877)) ? 11.5 : 9.0)))); (t39708 + ({ double t39707 = ((big3_21503 && !truthy(ski_21493)) ? 8.0 : 4.6); (t39707 * num(f2387(Value(2.0), sd_21476, g_21487, e_21498))); })); })); }); Value x_21505 = ({ const Value t39710 = K_21469; ({ const Value t39711[] = {Value(at14_21497), Value(z_21474)}; invoke(t39710, NM(296), SITE(25443), t39711, uint32_t(2)); }); }); Value y_21506 = add(({ const Value t39712 = K_21469; ({ const Value t39713[] = {({ const Value t39714 = world_21470; ({ const Value t39715[] = {Value((at14_21497 + (w_21504 / 2.0)))}; invoke(t39714, NM(40), SITE(25444), t39715, uint32_t(1)); }); }), Value(z_21474)}; invoke(t39712, NM(297), SITE(25445), t39713, uint32_t(2)); }); }), Value(2.0));
if ((w_21504 < 6.4)) {
break;
}
(e_21498->v = Value((num(e_21498->v) + 1.0)));
double gap3_21507 = (dense_21495 ? (less(f2387(Value(3.0), sd_21476, g_21487, e_21498), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_21493) ? (0.9 + ({ double t39716 = (less(f2387(Value(3.0), sd_21476, g_21487, e_21498), Value(0.16), 0) ? 6.0 : 1.4); (t39716 * num(f2387(Value(4.0), sd_21476, g_21487, e_21498))); })) : (1.6 + (4.0 * num(f2387(Value(4.0), sd_21476, g_21487, e_21498)))))); Value seed2_21508 = add(Value(({ double t39717 = (num(g_21487->v) * 31.0); (t39717 + (num(e_21498->v) * 7.0)); })), sd_21476);
(void)(at14_21497 = (at14_21497 + (w_21504 + gap3_21507)));
if (truthy(({ const bool t39719 = (less(x_21505, add(get(K_21469, NM(300), SITE(25446)), Value(10.0)), 1) || ({ Value t39718 = add(x_21505, Value(((w_21504 + 4.0) * m3_21475))); less(t39718, Value((num(get(get(K_21469, NM(82), SITE(25447)), NM(7), SITE(25448))) - 10.0)), 0); })); t39719 ? Value(t39719) : f2384(((at14_21497 - gap3_21507) - (w_21504 / 2.0)), items_21471); }))) {
continue;
}

if (equal(look7_21491, TX(1877))) {
(void)({ const Value t39720[] = {K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(417), {Value(w_21504), seed2_21508, ({ double t39721 = (num(g_21487->v) * 5.0); add(Value(t39721), e_21498->v); }), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.3), 0))})}; call(G.engadin_1830, undefined, t39720, uint32_t(5)); });
} else {
if (big3_21503) {
{
(void)f231(K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(31), {Value(w_21504), Value((2.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.6)) | i32(0.0)))), seed2_21508, Value(({ Value t39722 = f2387(Value(7.0), sd_21476, g_21487, e_21498); less(t39722, Value((truthy(ski_21493) ? 0.88 : 0.8)), 0); })), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.6), 0))}));
if (less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.6), 0)) {
{
Value l_21511 = get(get(G.DIALECT_611, NM(1510), SITE(25449)), NM(1511), SITE(25450)); Value t2_21512 = element(l_21511, ({ Value t39726 = ({ double t39725 = ({ Value t39724 = ({ double t39723 = (num(g_21487->v) * 6.0); add(Value(t39723), e_21498->v); }); Jmod(num(t39724), num(lengthOf(l_21511, SITE(25451)))); }); add(Value(t39725), lengthOf(l_21511, SITE(25452))); }); Jmod(num(t39726), num(lengthOf(l_21511, SITE(25453)))); }));
(void)({ const Value t39727[] = {K_21469, f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), t2_21512, Value(w_21504), Value(2.5)}; call(G.sign2_1829, undefined, t39727, uint32_t(5)); });
if (truthy(({ const Value t39730 = ski_21493; !truthy(t39730) ? t39730 : ({ const Value t39728 = regex(TX(1878), ""); ({ const Value t39729[] = {t2_21512}; invoke(t39728, NM(210), SITE(25454), t39729, uint32_t(1)); }); }); }))) {
(void)({ const Value t39731[] = {K_21469, f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), Value(w_21504), r_21502}; call(G.outside3_1806, undefined, t39731, uint32_t(4)); });
}
}
}
if ((less(get(get(K_21469, NM(171), SITE(25455)), NM(203), SITE(25456)), Value(0.01), 1) && less(get(K_21469, NM(332), SITE(25457)), Value(0.5), 1))) {
{
Value Q2_21513 = f2388(K_21469, x_21505, y_21506, m3_21475, r_21502);
{ double q2_21514 = 0.0;
for (; (q2_21514 <= 14.0); (q2_21514 = (q2_21514 + 1.0))) {
(void)({ const Value t39733 = Q2_21513; ({ const Value t39734[] = {Value(((w_21504 * q2_21514) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_21514 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t39733, NM(257), SITE(25458), t39734, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_21491, TX(89)) && less(f2387(Value(7.0), sd_21476, g_21487, e_21498), Value(0.45), 0))) {
{
Value Q2_21515 = f2388(K_21469, x_21505, y_21506, m3_21475, r_21502);
(void)({ const Value t39735 = Q2_21515; ({ const Value t39736[] = {Value(0.6), Value(0.9), Value((w_21504 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t39735, NM(82), SITE(25459), t39736, uint32_t(5)); }); });
for (Walk t39737(listed({Value(0.9), Value((w_21504 * 0.5)), Value((w_21504 - 1.2))})); t39737.next();) { Value u_21516 = t39737.now();
{
(void)({ const Value t39738 = Q2_21515; ({ const Value t39739[] = {Value((num(u_21516) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t39738, NM(82), SITE(25460), t39739, uint32_t(5)); }); });
(void)({ const Value t39740 = Q2_21515; ({ const Value t39741[] = {Value((num(u_21516) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t39740, NM(82), SITE(25461), t39741, uint32_t(5)); }); });
}
}
(void)({ const Value t39742 = Q2_21515; ({ const Value t39743[] = {({ const Value t39744 = global(NM(154), SITE(25462)); ({ const Value t39745[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2389, "", 2, {Value(w_21504)}, 2))}; invoke(t39744, NM(100), SITE(25463), t39745, uint32_t(2)); }); }), ({ const Value t39746 = K_21469; ({ const Value t39747[] = {G.BLACK2_393, Value(0.3)}; invoke(t39746, NM(233), SITE(25464), t39747, uint32_t(2)); }); }), Value(0.6)}; invoke(t39742, NM(246), SITE(25465), t39743, uint32_t(3)); }); });
(void)({ const Value t39748 = Q2_21515; ({ const Value t39749[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_21504 / 2.0)), Value((6.0 + (w_21504 * 0.24)))}), listed({Value(w_21504), Value(6.0)}), listed({Value((w_21504 + 0.7)), Value(6.1)}), listed({Value((w_21504 / 2.0)), Value((6.8 + (w_21504 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t39750 = Q2_21515; ({ const Value t39751[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t39750, NM(249), SITE(25466), t39751, uint32_t(1)); }); })}; invoke(t39748, NM(245), SITE(25467), t39749, uint32_t(2)); }); });
(void)({ const Value t39752 = Q2_21515; ({ const Value t39753[] = {Value((w_21504 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_21504 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_21508}; invoke(t39752, NM(254), SITE(25468), t39753, uint32_t(9)); }); });
}
} else {
if (equal(look7_21491, TX(1879))) {
(void)f231(K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(418), {Value(w_21504), Value((1.0 + (less(f2387(Value(1.0), sd_21476, g_21487, e_21498), Value(0.5), 0) ? 1.0 : 0.0))), seed2_21508, Value(less(f2387(Value(7.0), sd_21476, g_21487, e_21498), Value(0.6), 0))}));
} else {
(void)f280(K_21469, x_21505, y_21506, m3_21475, made(SHAPE(419), {(equal(look7_21491, TX(89)) ? TX(1880) : look7_21491), Value((w_21504 - (dense_21495 ? 0.0 : 0.2))), Value((dense_21495 ? (3.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.0)) | i32(0.0))))), seed2_21508, ({ double t39754 = (num(g_21487->v) * 7.0); add(Value(t39754), e_21498->v); }), ({ Value t39756 = element(made(SHAPE(420), {listed({TX(163), TX(1881), TX(163), TX(162)}), listed({TX(158), TX(1881), TX(159), TX(158)}), listed({TX(158), TX(1881)})}), look7_21491); element(t39756, double(i32(({ Value t39755 = f2387(Value(7.0), sd_21476, g_21487, e_21498); (num(t39755) * (equal(look7_21491, TX(89)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value((dense_21495 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_21495 ? add(Value(1.5), f2387(Value(3.0), sd_21476, g_21487, e_21498)) : Value(0.0))}));
}
}
}
}
if (((gap3_21507 > 3.0) && less(f2387(Value(9.0), sd_21476, g_21487, e_21498), Value(0.7), 0))) {
{
Value Q2_21519 = ({ const Value t39757 = global(NM(50), SITE(25469)); ({ const Value t39758[] = {f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), made(SHAPE(421), {K_21469})}; invoke(t39757, NM(427), SITE(25470), t39758, uint32_t(2)); }); });
if (equal(look7_21491, TX(1875))) {
(void)({ const Value t39759[] = {Q2_21519, Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value(13.0), e_21498->v}; call(G.cypress_1769, undefined, t39759, uint32_t(5)); });
} else {
if ((equal(look7_21491, TX(1877)) || big3_21503)) {
(void)({ const Value t39760 = Q2_21519; ({ const Value t39761[] = {Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2387(Value(1.0), sd_21476, g_21487, e_21498))))), TX(105), e_21498->v}; invoke(t39760, NM(261), SITE(25471), t39761, uint32_t(5)); }); });
} else {
(void)({ const Value t39762 = Q2_21519; ({ const Value t39763[] = {Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2387(Value(1.0), sd_21476, g_21487, e_21498))))), TX(82), e_21498->v}; invoke(t39762, NM(261), SITE(25472), t39763, uint32_t(5)); }); });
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
Value w2380(const Call& c) { (void)c;  return Value(f2380(c[0])); }
// fronts5 64506
Value f2514(Value K_22411) { Globals& G = *now_; 
Value kinds4_22412 = ({ const Value t41538[] = {({ const Value t41541 = ({ const Value t41539 = get(K_22411, NM(197), SITE(26562)); ({ const Value t41540[] = {Value(function(w2515, "", 1, {}, 2))}; invoke(t41539, NM(52), SITE(26563), t41540, uint32_t(1)); }); }); ({ const Value t41542[] = {Value(function(w2516, "", 1, {K_22411}, 2))}; invoke(t41541, NM(16), SITE(26564), t41542, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26565)), t41538, uint32_t(1)); });
if (truthy(({ const Value t41543 = kinds4_22412; ({ const Value t41544[] = {TX(38)}; invoke(t41543, NM(57), SITE(26566), t41544, uint32_t(1)); }); }))) {
(void)f2517(K_22411);
}
if (truthy(({ const Value t41545 = kinds4_22412; ({ const Value t41546[] = {TX(1922)}; invoke(t41545, NM(57), SITE(26567), t41546, uint32_t(1)); }); }))) {
(void)({ const Value t41547 = get(get(K_22411, NM(119), SITE(26568)), NM(78), SITE(26569)); ({ const Value t41548[] = {K_22411, G.cells2_1985}; invoke(t41547, NM(1534), SITE(26570), t41548, uint32_t(2)); }); });
}
if (truthy(({ const Value t41549 = kinds4_22412; ({ const Value t41550[] = {TX(1906)}; invoke(t41549, NM(57), SITE(26571), t41550, uint32_t(1)); }); }))) {
(void)f2532(K_22411);
}
if (truthy(({ const Value t41551 = kinds4_22412; ({ const Value t41552[] = {TX(52)}; invoke(t41551, NM(57), SITE(26572), t41552, uint32_t(1)); }); }))) {
(void)({ const Value t41553 = G.view3_1941; ({ const Value t41554[] = {K_22411}; invoke(t41553, NM(1367), SITE(26573), t41554, uint32_t(1)); }); });
}
return undefined;
}
Value w2514(const Call& c) { (void)c;  return Value(f2514(c[0])); }
// tint4 70248
Value f2613(Value q2_23083, Value K_23073) { 
return ({ const Value t43103 = K_23073; ({ const Value t43104[] = {({ const Value t43105 = K_23073; ({ const Value t43106[] = {({ const Value t43107 = get(K_23073, NM(171), SITE(27497)); ({ const Value t43108[] = {({ const Value t43109 = K_23073; ({ const Value t43110[] = {q2_23083}; invoke(t43109, NM(1473), SITE(27498), t43110, uint32_t(1)); }); })}; invoke(t43107, NM(267), SITE(27499), t43108, uint32_t(1)); }); }), get(get(K_23073, NM(171), SITE(27500)), NM(78), SITE(27501)), Value(0.15)}; invoke(t43105, NM(234), SITE(27502), t43106, uint32_t(3)); }); })}; invoke(t43103, NM(233), SITE(27503), t43104, uint32_t(1)); }); });
}
Value w2613(const Call& c) { (void)c; const Value K_23073 = c.fn->held_()[0]; return Value(f2613(c[0], K_23073)); }
// function 70809
Value w2617(const Call& c) { (void)c;   const double x_23097 = num(c.fn->held_()[0]); const double w_23099 = num(c.fn->held_()[1]); const double y_23098 = num(c.fn->held_()[2]); const double h4_23100 = num(c.fn->held_()[3]);  Value a2_23106 = c[0]; 
return listed({listed({Value((x_23097 + (num(a2_23106) * w_23099))), Value((y_23098 + (h4_23100 * 0.1)))}), listed({Value((x_23097 + ((num(a2_23106) * w_23099) * 1.15))), Value((y_23098 + (h4_23100 * (0.7 - ((num(a2_23106) * num(a2_23106)) * 0.5)))))})});
}
// sodalakes 77244
Value f2835(Value K_24917) { Globals& G = *now_; 
const Value t47017 = K_24917; needObject(t47017); Value c2_24918 = get(t47017, NM(128), SITE(29796)); Value css12_24919 = get(t47017, NM(233), SITE(29797)); Value mixc16_24920 = get(t47017, NM(234), SITE(29798)); Value L3_24921 = get(t47017, NM(171), SITE(29799)); Value PX_24922 = get(t47017, NM(296), SITE(29800)); Value PY_24923 = get(t47017, NM(297), SITE(29801)); Value world_24924 = get(t47017, NM(119), SITE(29802)); Value on13_24925 = ({ const Value t47018 = world_24924; ({ const Value t47019[] = {get(K_24917, NM(77), SITE(29803)), Value(function(w2836, "", 1, {}, 2))}; invoke(t47018, NM(302), SITE(29804), t47019, uint32_t(2)); }); });
if (less(on13_24925, Value(0.1), 0)) {
return undefined;
}
Value H6_24926 = ({ const Value t47020 = get(K_24917, NM(78), SITE(29805)); ({ const Value t47021[] = {get(K_24917, NM(77), SITE(29806)), Value(1300.0)}; invoke(t47020, NM(53), SITE(29807), t47021, uint32_t(2)); }); });
(void)({ const Value t47022 = c2_24918; invoke(t47022, NM(31), SITE(29808), nullptr, uint32_t(0)); });
(void)({ const Value t47023 = c2_24918; const Value t47025 = get(t47023, NM(45), SITE(29809)); const double t47026 = (num(t47025) * num(on13_24925)); set(t47023, NM(45), Value(t47026), SITE(29810)); t47026; });
for (Walk t47027(({ const Value t47029[] = {get(world_24924, NM(106), SITE(29811)), get(K_24917, NM(77), SITE(29812))}; call(G.lakes_2359, undefined, t47029, uint32_t(2)); })); t47027.next();) { const Value t47028 = listOf(t47027.now()); Value cx_24931 = element(t47028, 0.0); Value a2_24932 = element(t47028, 1.0); Value b_24933 = element(t47028, 2.0);
{
Value zc_24934 = add(Value(1000.0), b_24933);
if ((({ Value t47030 = element(f2837(add(cx_24931, Value((num(a2_24932) * 1.2))), zc_24934, PX_24922, PY_24923, H6_24926), 0.0); less(t47030, get(get(K_24917, NM(82), SITE(29813)), NM(7), SITE(29814)), 0); }) || ({ Value t47031 = element(f2837(Value((num(cx_24931) - (num(a2_24932) * 1.2))), zc_24934, PX_24922, PY_24923, H6_24926), 0.0); less(t47031, get(K_24917, NM(300), SITE(29815)), 1); }))) {
continue;
}
(void)f2838(1.07, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
(void)({ const Value t47036 = ({ const Value t47032[] = {({ const Value t47033[] = {({ const Value t47034 = L3_24921; ({ const Value t47035[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47034, NM(267), SITE(29816), t47035, uint32_t(1)); }); }), get(L3_24921, NM(78), SITE(29817)), Value((0.3 * (1.0 - num(get(L3_24921, NM(263), SITE(29818))))))}; call(mixc16_24920, undefined, t47033, uint32_t(3)); })}; call(css12_24919, undefined, t47032, uint32_t(1)); }); set(c2_24918, NM(25), t47036, SITE(29819)); t47036; });
(void)({ const Value t47037 = c2_24918; invoke(t47037, NM(161), SITE(29820), nullptr, uint32_t(0)); });
(void)f2838(1.0, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
Value y02_24936 = element(f2837(cx_24931, add(zc_24934, b_24933), PX_24922, PY_24923, H6_24926), 1.0); Value y12_24937 = element(f2837(cx_24931, Value((num(zc_24934) - num(b_24933))), PX_24922, PY_24923, H6_24926), 1.0); Value g_24938 = ({ const Value t47038 = c2_24918; ({ const Value t47039[] = {Value(0.0), y02_24936, Value(0.0), y12_24937}; invoke(t47038, NM(265), SITE(29821), t47039, uint32_t(4)); }); });
(void)({ const Value t47040 = g_24938; ({ const Value t47041[] = {Value(0.0), ({ const Value t47042[] = {({ const Value t47043[] = {get(L3_24921, NM(274), SITE(29822)), get(L3_24921, NM(13), SITE(29823)), Value(0.3)}; call(mixc16_24920, undefined, t47043, uint32_t(3)); })}; call(css12_24919, undefined, t47042, uint32_t(1)); })}; invoke(t47040, NM(43), SITE(29824), t47041, uint32_t(2)); }); });
(void)({ const Value t47044 = g_24938; ({ const Value t47045[] = {Value(1.0), ({ const Value t47046[] = {({ const Value t47047[] = {({ const Value t47048[] = {get(L3_24921, NM(274), SITE(29825)), get(L3_24921, NM(13), SITE(29826)), Value(0.5)}; call(mixc16_24920, undefined, t47048, uint32_t(3)); }), ({ const Value t47049 = L3_24921; ({ const Value t47050[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47049, NM(267), SITE(29827), t47050, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24920, undefined, t47047, uint32_t(3)); })}; call(css12_24919, undefined, t47046, uint32_t(1)); })}; invoke(t47044, NM(43), SITE(29828), t47045, uint32_t(2)); }); });
(void)({ const Value t47051 = g_24938; set(c2_24918, NM(25), t47051, SITE(29829)); t47051; });
(void)({ const Value t47052 = c2_24918; invoke(t47052, NM(161), SITE(29830), nullptr, uint32_t(0)); });
Value pink_24939 = ({ const Value t47053[] = {({ const Value t47054 = L3_24921; ({ const Value t47055[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47054, NM(267), SITE(29831), t47055, uint32_t(1)); }); }), get(L3_24921, NM(78), SITE(29832)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24921, NM(263), SITE(29833)))))))}; call(mixc16_24920, undefined, t47053, uint32_t(3)); });
{ double j_24946 = 0.0;
for (; (j_24946 < 3.0); (j_24946 = (j_24946 + 1.0))) {
{
(void)({ const Value t47057 = c2_24918; invoke(t47057, NM(159), SITE(29834), nullptr, uint32_t(0)); });
{ double e_24947 = 0.0;
for (; (e_24947 < 190.0); (e_24947 = (e_24947 + 1.0))) {
{
Value u_24948 = ({ const Value t47059[] = {Value(double(i32(num(cx_24931)) | i32(0.0))), Value(j_24946), Value(e_24947)}; call(G.hash_224, undefined, t47059, uint32_t(3)); }); double gz_24949 = ({ double t47061 = (M_PI * ((j_24946 == 2.0) ? (1.12 + (0.76 * num(u_24948))) : (0.1 + (0.8 * num(u_24948))))); (t47061 + (0.004 * std::sin(({ double t47060 = (num(get(K_24917, NM(123), SITE(29835))) * 0.13); (t47060 + e_24947); })))); }); double q2_24950 = ({ Value t47064 = ({ Value t47062 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47062, j_24946); }); (num(t47064) - (0.06 * num(({ const Value t47063[] = {Value(e_24947), Value(j_24946), Value(3.0)}; call(G.hash_224, undefined, t47063, uint32_t(3)); })))); }); Value dens_24951 = ({ const Value t47065[] = {get(world_24924, NM(106), SITE(29836)), Value(2515.0), Value(({ double t47066 = (num(u_24948) * 9.0); (t47066 + j_24946); }))}; call(G.noise_225, undefined, t47065, uint32_t(3)); });
if (less(dens_24951, Value((-0.25)), 0)) {
continue;
}
const Value t47068 = listOf(({ Value t47067 = add(cx_24931, Value(((num(a2_24932) * q2_24950) * std::cos(gz_24949)))); f2837(t47067, add(zc_24934, Value(((num(b_24933) * q2_24950) * std::sin(gz_24949)))), PX_24922, PY_24923, H6_24926); })); Value x_24952 = element(t47068, 0.0); Value y_24953 = element(t47068, 1.0);
if ((less(x_24952, Value((num(get(get(K_24917, NM(82), SITE(29837)), NM(7), SITE(29838))) - 4.0)), 0) || less(x_24952, add(get(K_24917, NM(300), SITE(29839)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47069 = c2_24918; ({ const Value t47070[] = {Value((num(x_24952) - 1.7)), Value((num(y_24953) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47069, NM(214), SITE(29840), t47070, uint32_t(4)); }); });
}
} }
(void)({ const Value t47072 = ({ const Value t47071[] = {pink_24939, Value((0.9 - (0.2 * j_24946)))}; call(css12_24919, undefined, t47071, uint32_t(2)); }); set(c2_24918, NM(25), t47072, SITE(29841)); t47072; });
(void)({ const Value t47073 = c2_24918; invoke(t47073, NM(161), SITE(29842), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24921, NM(325), SITE(29843)), Value(0.05), 1)) {
{
(void)f2838(0.98, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
(void)({ const Value t47075 = ({ const Value t47074[] = {get(L3_24921, NM(48), SITE(29844)), Value((0.06 * num(get(L3_24921, NM(325), SITE(29845)))))}; call(css12_24919, undefined, t47074, uint32_t(2)); }); set(c2_24918, NM(25), t47075, SITE(29846)); t47075; });
(void)({ const Value t47076 = c2_24918; invoke(t47076, NM(161), SITE(29847), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47077 = c2_24918; invoke(t47077, NM(38), SITE(29848), nullptr, uint32_t(0)); });
return undefined;
}
// pick7 77521
double f2860(Value u_25182, Value i_25168) { 
return ({ double t47535 = (double(i32((num(u_25182) * 2.0)) | i32(0.0)) * 2.0); (t47535 + double(i32(num(i_25168)) & i32(1.0))); });
}
// shoals 81527
Value f2887(Value K_25362) { Globals& G = *now_; 
const Value t48006 = K_25362; needObject(t48006); Value c2_25363 = get(t48006, NM(128), SITE(30289)); Value css12_25364 = get(t48006, NM(233), SITE(30290)); Value mixc16_25365 = get(t48006, NM(234), SITE(30291)); Value L3_25366 = get(t48006, NM(171), SITE(30292)); Value PX_25367 = get(t48006, NM(296), SITE(30293)); Value PY_25368 = get(t48006, NM(297), SITE(30294)); Value f3_25369 = get(t48006, NM(181), SITE(30295)); Value dz_25370 = get(t48006, NM(285), SITE(30296)); Value box10_25371 = get(t48006, NM(82), SITE(30297)); Value right_25372 = get(t48006, NM(300), SITE(30298)); Value sd_25373 = get(get(K_25362, NM(119), SITE(30299)), NM(106), SITE(30300));
if (less(get(L3_25366, NM(263), SITE(30301)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25374 = ({ const Value t48007[] = {({ const Value t48008 = L3_25366; ({ const Value t48009[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48008, NM(267), SITE(30302), t48009, uint32_t(1)); }); }), get(L3_25366, NM(274), SITE(30303)), Value(0.25)}; call(mixc16_25365, undefined, t48007, uint32_t(3)); }); Value dark5_25375 = ({ const Value t48010[] = {({ const Value t48011 = L3_25366; ({ const Value t48012[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48011, NM(267), SITE(30304), t48012, uint32_t(1)); }); }), get(L3_25366, NM(78), SITE(30305)), Value(0.2)}; call(mixc16_25365, undefined, t48010, uint32_t(3)); });
{ Box* e_25376 = box(Value(0.0));
for (bool t48013 = false;; t48013 = true) { if (t48013) { e_25376 = box(e_25376->v); (e_25376->v = Value((num(e_25376->v) + 1.0)));
 } if (!less(e_25376->v, Value(7.0), 0)) break;
{
double z_25377 = (150.0 * Jpow(1.42, num(e_25376->v))); double G16_25378 = (z_25377 * 0.95); double m3_25379 = (num(f3_25369) / num(add(Value(z_25377), dz_25370))); Value y_25380 = ({ const Value t48014[] = {Value(0.0), Value(z_25377)}; call(PY_25368, undefined, t48014, uint32_t(2)); });
if ((less(y_25380, get(K_25362, NM(294), SITE(30306)), 1) || less(y_25380, add(get(K_25362, NM(612), SITE(30307)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25381 = box(Value(std::floor((((({ Value t48017 = get(box10_25371, NM(7), SITE(30308)); (num(t48017) - num(({ const Value t48016[] = {Value(0.0), Value(z_25377)}; call(PX_25367, undefined, t48016, uint32_t(2)); }))); }) / m3_25379) - G16_25378) / G16_25378))));
for (bool t48015 = false;; t48015 = true) { if (t48015) { i_25381 = box(i_25381->v); (i_25381->v = Value((num(i_25381->v) + 1.0)));
 } if (!({ Value t48019 = i_25381->v; less(t48019, Value(((((num(right_25372) - num(({ const Value t48018[] = {Value(0.0), Value(z_25377)}; call(PX_25367, undefined, t48018, uint32_t(2)); }))) / m3_25379) + G16_25378) / G16_25378)), 2); })) break;
{

if (less(f2888(0.0, sd_25373, e_25376, i_25381), Value(0.62), 1)) {
continue;
}
double X_25383 = (num(({ Value t48020 = i_25381->v; add(t48020, f2888(1.0, sd_25373, e_25376, i_25381)); })) * G16_25378); double a2_25384 = ({ double t48024 = ({ double t48023 = ({ Value t48021 = get(L3_25366, NM(263), SITE(30309)); (num(t48021) * (less(f2888(2.0, sd_25373, e_25376, i_25381), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48023 * num(({ const Value t48022[] = {K_25362, Value(X_25383), TX(199)}; call(G.share3_2501, undefined, t48022, uint32_t(3)); }))); }); (t48024 * (1.0 - (0.5 * num(get(get(K_25362, NM(120), SITE(30310)), NM(186), SITE(30311)))))); });
if ((a2_25384 < 0.02)) {
continue;
}
Value x_25385 = ({ const Value t48025[] = {Value(X_25383), Value(z_25377)}; call(PX_25367, undefined, t48025, uint32_t(2)); }); double w_25386 = ((G16_25378 * m3_25379) * (0.3 + (0.4 * num(f2888(3.0, sd_25373, e_25376, i_25381))))); double h4_25387 = Jmax(1.0, ({ double t48027 = (num(({ const Value t48026[] = {Value(0.0), Value((z_25377 * 0.86))}; call(PY_25368, undefined, t48026, uint32_t(2)); })) - num(y_25380)); (t48027 * (0.5 + (0.7 * num(f2888(4.0, sd_25373, e_25376, i_25381))))); }));
(void)({ const Value t48029 = ({ const Value t48028[] = {(less(f2888(2.0, sd_25373, e_25376, i_25381), Value(0.55), 0) ? pale2_25374 : dark5_25375), Value(a2_25384)}; call(css12_25364, undefined, t48028, uint32_t(2)); }); set(c2_25363, NM(25), t48029, SITE(30312)); t48029; });
(void)({ const Value t48030 = c2_25363; invoke(t48030, NM(159), SITE(30313), nullptr, uint32_t(0)); });
(void)({ const Value t48031 = c2_25363; ({ const Value t48032[] = {x_25385, y_25380, Value(w_25386), Value(h4_25387), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48031, NM(160), SITE(30314), t48032, uint32_t(7)); }); });
(void)({ const Value t48033 = c2_25363; ({ const Value t48034[] = {add(x_25385, Value((w_25386 * (0.5 - num(f2888(5.0, sd_25373, e_25376, i_25381)))))), add(y_25380, Value((h4_25387 * 0.5))), Value((w_25386 * 0.7)), Value((h4_25387 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48033, NM(160), SITE(30315), t48034, uint32_t(7)); }); });
(void)({ const Value t48035 = c2_25363; invoke(t48035, NM(161), SITE(30316), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r 81581
Value f2892(double e_25454, Value world_25433, Value n3_25418, Box* i_25445) { Globals& G = *now_; 
return ({ const Value t48173[] = {get(world_25433, NM(106), SITE(30405)), Value(((1660.0 + e_25454) + (num(n3_25418) * 9.0))), i_25445->v}; call(G.hash_224, undefined, t48173, uint32_t(3)); });
}
// function 83457
Value w2933(const Call& c) { (void)c;   const double cx_25845 = num(c.fn->held_()[0]); const double y02_25828 = num(c.fn->held_()[1]); const double top2_25829 = num(c.fn->held_()[2]); const double H6_25846 = num(c.fn->held_()[3]);  Value x_25862 = c[0]; 
return listed({listed({add(Value(cx_25845), x_25862), Value((y02_25828 + 0.2))}), listed({add(Value(cx_25845), x_25862), Value((top2_25829 + (H6_25846 * 0.7)))})});
}
// r 88960
Value f3049(double n3_26842, Value Q2_26830, double z_26831, Box* i_26837) { Globals& G = *now_; 
return ({ const Value t51229[] = {get(Q2_26830, NM(106), SITE(32243)), Value((7140.0 + n3_26842)), Value(double(i32(z_26831) | i32(0.0))), i_26837->v}; call(G.hash_224, undefined, t51229, uint32_t(4)); });
}
// function 89623
Value w3131(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2]; const double X_27290 = num(c.fn->held_()[3]); const Value i_27288 = c.fn->held_()[4];   
return f3137(K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288);
}
// heap4 89693
Value f3141(Value K_27343, Value Q2_27344, Value U2_27345, Value X_27346, Value i_27347) { Globals& G = *now_; 
if (truthy(get(K_27343, NM(1594), SITE(32968)))) {
return ({ const Value t52426[] = {K_27343, Q2_27344, TX(1605), G.heap4_6389, X_27346, Value(55.0), i_27347, Value(22.0), Value(7.0)}; call(G.still5_2770, undefined, t52426, uint32_t(9)); });
}
double z_27348 = 55.0; const Value t52428 = listOf(({ const Value t52427[] = {K_27343, Q2_27344, U2_27345, X_27346, Value(z_27348)}; call(G.spot3_2771, undefined, t52427, uint32_t(5)); })); Value P14_27349 = element(t52428, 0.0); Value m3_27350 = element(t52428, 1.0); Value t_27351 = element(t52428, 2.0); const Value t52429 = K_27343; needObject(t52429); Value time_27352 = get(t52429, NM(123), SITE(32969)); double u_27353 = Jmod(num(({ double t52431 = (num(time_27352) * 0.09); add(Value(t52431), ({ const Value t52430[] = {i_27347, Value(4.0)}; call(G.hash_224, undefined, t52430, uint32_t(2)); })); })), 1.0); Value reach7_27354 = ((u_27353 < 0.5) ? ({ const Value t52432[] = {Value(u_27353), Value(0.04), Value(0.4)}; call(G.ease_223, undefined, t52432, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52433[] = {Value(u_27353), Value(0.55), Value(0.92)}; call(G.ease_223, undefined, t52433, uint32_t(3)); }))))); bool full_27355 = ((u_27353 > 0.3) && (u_27353 < 0.88));
(void)({ const Value t52434 = P14_27349; ({ const Value t52435[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52436[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27351, undefined, t52436, uint32_t(1)); })}; invoke(t52434, NM(245), SITE(32970), t52435, uint32_t(2)); }); });
{ double e2_27359 = 0.0;
for (; (e2_27359 < 14.0); (e2_27359 = (e2_27359 + 1.0))) {
(void)({ const Value t52438 = P14_27349; ({ const Value t52439[] = {Value((1.8 + (6.4 * num(({ const Value t52440[] = {i_27347, Value(e2_27359)}; call(G.hash_224, undefined, t52440, uint32_t(2)); }))))), Value((0.2 + ({ double t52443 = (1.6 * num(({ const Value t52441[] = {i_27347, Value(e2_27359), Value(2.0)}; call(G.hash_224, undefined, t52441, uint32_t(3)); }))); (t52443 * (1.0 - (std::fabs((num(({ const Value t52442[] = {i_27347, Value(e2_27359)}; call(G.hash_224, undefined, t52442, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52444[] = {i_27347, Value(e2_27359), Value(3.0)}; call(G.hash_224, undefined, t52444, uint32_t(3)); }))))), ({ const Value t52445[] = {(truthy(Jmod(e2_27359, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27351, undefined, t52445, uint32_t(1)); }), Value(true)}; invoke(t52438, NM(231), SITE(32971), t52439, uint32_t(5)); }); });
} }
(void)({ const Value t52446 = P14_27349; ({ const Value t52447[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52448[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27351, undefined, t52448, uint32_t(1)); }), Value(true)}; invoke(t52446, NM(82), SITE(32972), t52447, uint32_t(6)); }); });
(void)({ const Value t52449 = P14_27349; ({ const Value t52450[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52451[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27351, undefined, t52451, uint32_t(1)); }), Value(true)}; invoke(t52449, NM(82), SITE(32973), t52450, uint32_t(6)); }); });
(void)({ const Value t52452 = P14_27349; ({ const Value t52453[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52454[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27351, undefined, t52454, uint32_t(1)); }), Value(true)}; invoke(t52452, NM(82), SITE(32974), t52453, uint32_t(6)); }); });
(void)({ const Value t52455 = P14_27349; ({ const Value t52456[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52457 = K_27343; ({ const Value t52458[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52457, NM(233), SITE(32975), t52458, uint32_t(2)); }); }), Value(true)}; invoke(t52455, NM(82), SITE(32976), t52456, uint32_t(6)); }); });
Value a2_27356 = ({ const Value t52459[] = {Value(1.15), Value(0.5), reach7_27354}; call(G.mix3_221, undefined, t52459, uint32_t(3)); }); Value e_27357 = listed({Value(((-1.8) + (std::cos(num(a2_27356)) * 3.0))), Value((1.5 + (std::sin(num(a2_27356)) * 3.0)))}); Value q2_27358 = listed({({ Value t52461 = element(e_27357, 0.0); add(t52461, ({ const Value t52460[] = {Value(0.5), Value(2.0), reach7_27354}; call(G.mix3_221, undefined, t52460, uint32_t(3)); })); }), Value(({ Value t52463 = element(e_27357, 1.0); (num(t52463) - num(({ const Value t52462[] = {Value(1.2), Value(2.2), reach7_27354}; call(G.mix3_221, undefined, t52462, uint32_t(3)); }))); }))});
(void)({ const Value t52464 = P14_27349; ({ const Value t52465[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27357, q2_27358})}), ({ const Value t52466[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27351, undefined, t52466, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27350))))}; invoke(t52464, NM(246), SITE(32977), t52465, uint32_t(3)); }); });
(void)({ const Value t52467 = P14_27349; ({ const Value t52468[] = {listed({listed({Value((num(element(q2_27358, 0.0)) - 0.5)), add(element(q2_27358, 1.0), Value(0.1))}), listed({Value((num(element(q2_27358, 0.0)) - 0.35)), Value((num(element(q2_27358, 1.0)) - 0.75))}), listed({add(element(q2_27358, 0.0), Value(0.5)), Value((num(element(q2_27358, 1.0)) - 0.8))}), listed({add(element(q2_27358, 0.0), Value(0.6)), element(q2_27358, 1.0)})}), ({ const Value t52469[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27351, undefined, t52469, uint32_t(1)); })}; invoke(t52467, NM(245), SITE(32978), t52468, uint32_t(2)); }); });
if (full_27355) {
(void)({ const Value t52470 = P14_27349; ({ const Value t52471[] = {add(element(q2_27358, 0.0), Value(0.05)), add(element(q2_27358, 1.0), Value(0.05)), Value(0.4), ({ const Value t52472[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27351, undefined, t52472, uint32_t(1)); }), Value(true)}; invoke(t52470, NM(231), SITE(32979), t52471, uint32_t(5)); }); });
}
(void)({ const Value t52473[] = {K_27343, P14_27349, Value(2.6), Value(0.8), Value(1.6), m3_27350, add(i_27347, Value(7.0)), Value(4.0)}; call(G.dusty_2772, undefined, t52473, uint32_t(8)); });
if (less(({ const Value t52474[] = {i_27347, Value(6.0)}; call(G.hash_224, undefined, t52474, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52478 = (num(X_27346) - 6.2); f3068(K_27343, Value(t52478), Value((z_27348 - 0.1)), ({ Obj* t52475 = object(4); copyInto(t52475, ({ const Value t52476 = get(G.LOOKS2_2768, NM(1618), SITE(32980)); ({ const Value t52477[] = {Value(((num(i_27347) * 17.0) + 3.0))}; invoke(t52476, NM(91), SITE(32981), t52477, uint32_t(1)); }); })); t52475->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27347)), 3.0))); t52475->put(NM(114), Value(1.0)); t52475->put(NM(49), Value(double(i32(num(i_27347)) & i32(31.0)))); Value{t52475}; }), MISSING); });
}
return undefined;
}
Value w3141(const Call& c) { (void)c;  return Value(f3141(c[0], c[1], c[2], c[3], c[4])); }
// roof 91375
Value f3269(Value K_28347, Value q2_28348, double a2_28349, double b_28350) { Globals& G = *now_; 
const Value t54699 = K_28347; needObject(t54699); Value c2_28351 = get(t54699, NM(128), SITE(34386)); Value f3_28352 = get(t54699, NM(181), SITE(34387)); Value dz_28353 = get(t54699, NM(285), SITE(34388)); Value PX_28354 = get(t54699, NM(296), SITE(34389)); Value PY_28355 = get(t54699, NM(297), SITE(34390)); double m3_28356 = (num(f3_28352) / num(add(G.Z0_2803, dz_28353)));
{ Box* i_28361 = box(Value(std::floor((a2_28349 / G.P12_2811))));
for (bool t54700 = false;; t54700 = true) { if (t54700) { i_28361 = box(i_28361->v); (i_28361->v = Value((num(i_28361->v) + 1.0)));
 } if (!({ Value t54701 = i_28361->v; less(t54701, Value(std::ceil((b_28350 / G.P12_2811))), 2); })) break;
{
double X2_28362 = ({ Value t54702 = add(i_28361->v, Value(0.5)); (num(t54702) * G.P12_2811); });
if ((((X2_28362 - 6.0) < (num(get(q2_28348, NM(95), SITE(34391))) - 1.0)) || less(Value((X2_28362 + 6.0)), add(get(q2_28348, NM(96), SITE(34392)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54703[] = {K_28347, glue({TX(2189), Value(Jmod((Jmod(num(i_28361->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54704[] = {Value(X2_28362), G.Z0_2803}; call(PX_28354, undefined, t54704, uint32_t(2)); }), ({ const Value t54705[] = {Value((num(({ Value t54706 = f3270(Value(X2_28362), K_28347); add(t54706, Value(G.H3_2805)); })) - 0.04)), G.Z0_2803}; call(PY_28355, undefined, t54705, uint32_t(2)); }), Value(m3_28356), Value(function(w3271, "", 1, {Value(reinterpret_cast<uint64_t>(i_28361), 0)}, 2))}; call(G.lay_6355, undefined, t54703, uint32_t(9)); });
}
} }
Value X_28358 = ({ Value t54709 = add(get(q2_28348, NM(95), SITE(34393)), Value(52.0)); add(t54709, Value((30.0 * num(({ const Value t54707[] = {({ const Value t54708[] = {q2_28348}; call(G.sum2_2827, undefined, t54708, uint32_t(1)); }), Value(4.0)}; call(G.hash_224, undefined, t54707, uint32_t(2)); }))))); }); Value x_28359 = ({ const Value t54710[] = {X_28358, G.Z0_2803}; call(PX_28354, undefined, t54710, uint32_t(2)); });
if (((less(({ const Value t54711[] = {({ const Value t54712[] = {q2_28348}; call(G.sum2_2827, undefined, t54712, uint32_t(1)); }), Value(5.0)}; call(G.hash_224, undefined, t54711, uint32_t(2)); }), Value(0.7), 0) && less(x_28359, Value((num(get(get(K_28347, NM(82), SITE(34394)), NM(7), SITE(34395))) - 30.0)), 1)) && less(x_28359, add(get(K_28347, NM(300), SITE(34396)), Value(30.0)), 0))) {
{
(void)({ Value t54718 = ({ const Value t54713[] = {add(({ Value t54714 = f3270(X_28358, K_28347); add(t54714, Value(G.H3_2805)); }), Value(1.48)), G.Z0_2803}; call(PY_28355, undefined, t54713, uint32_t(2)); }); f3321(K_28347, x_28359, t54718, m3_28356, made(SHAPE(504), {({ const Value t54715 = K_28347; ({ const Value t54716[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54715, NM(233), SITE(34397), t54716, uint32_t(2)); }); }), add(({ const Value t54717[] = {q2_28348}; call(G.sum2_2827, undefined, t54717, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28364 = Jmod((num(get(K_28347, NM(123), SITE(34398))) * 1.7), 5.0);
if ((t_28364 < 1.6)) {
{
double s2_28365 = (0.4 + (0.6 * num(({ const Value t54719[] = {Value(std::floor((num(get(K_28347, NM(123), SITE(34399))) * 24.0))), Value(3.0)}; call(G.hash_224, undefined, t54719, uint32_t(2)); }))));
(void)({ const Value t54720[] = {K_28347, add(x_28359, Value((0.5 * m3_28356))), ({ const Value t54721[] = {add(({ Value t54722 = f3270(X_28358, K_28347); add(t54722, Value(G.H3_2805)); }), Value(1.8)), G.Z0_2803}; call(PY_28355, undefined, t54721, uint32_t(2)); }), Value((1.6 * m3_28356)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28365))}; call(G.glow2_2239, undefined, t54720, uint32_t(6)); });
}
}
}
}
return undefined;
}
// r 95388
Value f3475(double n3_29897, Value s2_29888) { Globals& G = *now_; 
return ({ const Value t58164[] = {s2_29888, Value(n3_29897), Value(37.0)}; call(G.hash_224, undefined, t58164, uint32_t(3)); });
}
// function 95545
Value w3487(const Call& c) { (void)c;     Value v_29970 = c[0]; 
return Value((num(v_29970) * 0.76));
}
// function 96132
Value w3550(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const double w_30375 = num(c.fn->held_()[1]); const double h4_30379 = num(c.fn->held_()[2]);  Value u_30387 = c[0]; 
return listed({listed({Value((x_30374 + (num(u_30387) * w_30375))), Value(0.4)}), listed({Value((x_30374 + (num(u_30387) * w_30375))), Value((0.4 + h4_30379))})});
}
// templegate 96650
Value f3588(Value K_30686, Value i_30687, Value T4_30688) { Globals& G = *now_; 
Value P14_30689 = ({ const Value t60303[] = {K_30686, T4_30688}; call(G.at6_3069, undefined, t60303, uint32_t(2)); }); Value f3_30690 = ({ const Value t60304[] = {K_30686}; call(G.near6_2235, undefined, t60304, uint32_t(1)); }); Value s2_30691 = get(i_30687, NM(106), SITE(37368));
(void)({ const Value t60305[] = {K_30686, P14_30689, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30691}; call(G.trees_3074, undefined, t60305, uint32_t(4)); });
for (Walk t60306(listed({Value((-1.0)), Value(1.0)})); t60306.next();) { Value d_30692 = t60306.now();
{
(void)({ const Value t60307 = P14_30689; ({ const Value t60308[] = {Value(((num(d_30692) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60309[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30690, undefined, t60309, uint32_t(1)); })}; invoke(t60307, NM(82), SITE(37369), t60308, uint32_t(5)); }); });
(void)({ const Value t60310 = P14_30689; ({ const Value t60311[] = {listed({listed({Value(((num(d_30692) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30692) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30692) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30692) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60312[] = {element(G.TILE5_3057, 1.0)}; call(f3_30690, undefined, t60312, uint32_t(1)); })}; invoke(t60310, NM(245), SITE(37370), t60311, uint32_t(2)); }); });
}
}
(void)({ double t60317 = (9.0 + (3.0 * num(({ const Value t60313 = T4_30688; ({ const Value t60314[] = {Value(1.0)}; invoke(t60313, NM(126), SITE(37371), t60314, uint32_t(1)); }); })))); f3548(K_30686, P14_30689, 0.0, t60317, made(SHAPE(558), {s2_30691, ({ Value t60316 = listed({TX(2331), TX(2332), TX(2333)}); element(t60316, ({ const Value t60315[] = {s2_30691, Value(3.0)}; call(G.mod2_3016, undefined, t60315, uint32_t(2)); })); })})); });
for (Walk t60318(listed({Value((-1.0)), Value(1.0)})); t60318.next();) { Value d_30693 = t60318.now();
(void)({ const Value t60319[] = {K_30686, P14_30689, Value((num(d_30693) * 8.0)), Value(2.0)}; call(G.lantern_3063, undefined, t60319, uint32_t(4)); });
}
(void)G.komainu_3064;
return undefined;
}
Value w3588(const Call& c) { (void)c;  return Value(f3588(c[0], c[1], c[2])); }
// warehouses 96929
Value f3604(Value K_30889, Value i_30890, Value T4_30891) { Globals& G = *now_; 
Value P14_30892 = ({ const Value t60996[] = {K_30889, T4_30891}; call(G.at6_3069, undefined, t60996, uint32_t(2)); }); Value f3_30893 = ({ const Value t60997[] = {K_30889}; call(G.near6_2235, undefined, t60997, uint32_t(1)); }); Value s2_30894 = get(i_30890, NM(106), SITE(37713));
{ double e_30895 = 0.0;
for (; (e_30895 < 3.0); (e_30895 = (e_30895 + 1.0))) {
{
double a2_30896 = ((-25.0) + (e_30895 * 17.0));
(void)({ const Value t60999 = P14_30892; ({ const Value t61000[] = {Value(a2_30896), Value(0.0), Value(16.0), Value(7.0), ({ const Value t61001[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30893, undefined, t61001, uint32_t(1)); })}; invoke(t60999, NM(82), SITE(37714), t61000, uint32_t(5)); }); });
(void)({ const Value t61002 = P14_30892; ({ const Value t61003[] = {listed({listed({Value((a2_30896 - 0.4)), Value(7.0)}), listed({Value((a2_30896 + 8.0)), Value(10.4)}), listed({Value((a2_30896 + 16.4)), Value(7.0)})}), ({ const Value t61004[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30893, undefined, t61004, uint32_t(1)); })}; invoke(t61002, NM(245), SITE(37715), t61003, uint32_t(2)); }); });
(void)({ const Value t61005 = P14_30892; ({ const Value t61006[] = {Value((a2_30896 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61007[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30893, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(82), SITE(37716), t61006, uint32_t(5)); }); });
for (Walk t61008(listed({Value(1.6), Value(12.4)})); t61008.next();) { Value x_30897 = t61008.now();
(void)({ const Value t61009 = P14_30892; ({ const Value t61010[] = {add(Value(a2_30896), x_30897), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61011 = K_30889; ({ const Value t61012[] = {({ const Value t61013 = K_30889; ({ const Value t61014[] = {({ const Value t61015 = get(K_30889, NM(171), SITE(37717)); ({ const Value t61016[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61015, NM(267), SITE(37718), t61016, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t61017[] = {K_30889, ({ const Value t61018[] = {s2_30894, Value(e_30895), x_30897}; call(G.hash_224, undefined, t61018, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2963, undefined, t61017, uint32_t(3)); }))))}; invoke(t61013, NM(234), SITE(37719), t61014, uint32_t(3)); }); })}; invoke(t61011, NM(233), SITE(37720), t61012, uint32_t(1)); }); })}; invoke(t61009, NM(82), SITE(37721), t61010, uint32_t(5)); }); });
}
(void)({ const Value t61019 = P14_30892; ({ const Value t61020[] = {Value(a2_30896), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61021[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30893, undefined, t61021, uint32_t(1)); }), Value(false)}; invoke(t61019, NM(82), SITE(37722), t61020, uint32_t(6)); }); });
(void)({ const Value t61022 = P14_30892; ({ const Value t61023[] = {add(({ Value t61024 = listed({TX(2351), TX(2352), TX(2353)}); element(t61024, e_30895); }), TX(2354)), Value((a2_30896 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61025[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30893, undefined, t61025, uint32_t(1)); })}; invoke(t61022, NM(37), SITE(37723), t61023, uint32_t(5)); }); });
}
} }
{ double e_30898 = 0.0;
for (; (e_30898 < 4.0); (e_30898 = (e_30898 + 1.0))) {
(void)({ const Value t61027 = P14_30892; ({ const Value t61028[] = {Value(((-26.0) + (e_30898 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61029[] = {({ Value t61031 = G.BAND_2949; element(t61031, ({ const Value t61030[] = {add(s2_30894, Value((e_30898 * 3.0))), Value(8.0)}; call(G.mod2_3016, undefined, t61030, uint32_t(2)); })); })}; call(f3_30893, undefined, t61029, uint32_t(1)); })}; invoke(t61027, NM(82), SITE(37724), t61028, uint32_t(5)); }); });
} }
(void)({ const Value t61032[] = {K_30889, add(get(i_30890, NM(77), SITE(37725)), Value(17.0)), Value((num(get(i_30890, NM(108), SITE(37726))) - 2.4)), TX(1997), Value(1.0), s2_30894}; call(G.park3_3072, undefined, t61032, uint32_t(6)); });
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// function 100957
Value w3662(const Call& c) { (void)c;   const Value w_31328 = c.fn->held_()[0]; const double S03_31325 = num(c.fn->held_()[1]); const Value len2_31326 = c.fn->held_()[2];  Value u_31331 = c[0]; 
return Value(less(({ const Value t61987 = w_31328; ({ const Value t61988[] = {Value((S03_31325 + (num(u_31331) * num(len2_31326)))), Value(function(w3663, "", 1, {}, 2))}; invoke(t61987, NM(302), SITE(38206), t61988, uint32_t(2)); }); }), Value(0.1), 1));
}
// bank5 101308
Value f3693(Value w_31612, Value X_31613, Value z_31614, Value h4_31615) { Globals& G = *now_; 
for (Walk t62346(({ const Value t62347[] = {w_31612, X_31613}; call(G.near8_3227, undefined, t62347, uint32_t(2)); })); t62346.next();) { Value g_31616 = t62346.now();
{
if ((less(X_31613, Value(({ Value t62348 = get(g_31616, NM(77), SITE(38404)); (num(t62348) - G.REACH3_3219); })), 0) || less(X_31613, ({ Value t62349 = get(g_31616, NM(75), SITE(38405)); add(t62349, Value(G.REACH3_3219)); }), 1))) {
continue;
}
double d_31617 = (num(z_31614) - num(({ const Value t62350[] = {({ const Value t62351 = w_31612; ({ const Value t62352[] = {X_31613}; invoke(t62351, NM(116), SITE(38406), t62352, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t62350, uint32_t(1)); })));
if (((d_31617 <= 0.6) || (d_31617 > 170.0))) {
continue;
}
bool inn_31618 = (less(X_31613, get(g_31616, NM(77), SITE(38407)), 3) && less(X_31613, get(g_31616, NM(75), SITE(38408)), 2)); Value H6_31619 = ({ const Value t62353 = w_31612; ({ const Value t62354[] = {X_31613}; invoke(t62353, NM(40), SITE(38409), t62354, uint32_t(1)); }); }); double n3_31620 = ({ double t62357 = (1.6 * num(({ const Value t62355[] = {get(w_31612, NM(106), SITE(38410)), Value(850.0), Value((num(X_31613) / 60.0))}; call(G.noise_225, undefined, t62355, uint32_t(3)); }))); (t62357 + (0.7 * num(({ const Value t62356[] = {get(w_31612, NM(106), SITE(38411)), Value(851.0), Value((num(X_31613) / 13.0))}; call(G.noise_225, undefined, t62356, uint32_t(3)); })))); }); double up6_31621 = ((17.0 * (1.0 - std::exp(((-d_31617) / 24.0)))) + (n3_31620 * num(({ const Value t62358[] = {Value(d_31617), Value(3.0), Value(14.0)}; call(G.ease_223, undefined, t62358, uint32_t(3)); }))));
Value y_31622 = undefined;
if (inn_31618) {
(void)(y_31622 = Value(((num(add(H6_31619, Value(G.TOP4_3221))) - 0.1) + up6_31621)));
} else {
{
Value k_31623 = (less(X_31613, get(g_31616, NM(77), SITE(38416)), 0) ? ({ const Value t62359[] = {X_31613, Value(({ Value t62360 = get(g_31616, NM(77), SITE(38412)); (num(t62360) - G.REACH3_3219); })), get(g_31616, NM(77), SITE(38413))}; call(G.ease_223, undefined, t62359, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62361[] = {X_31613, get(g_31616, NM(75), SITE(38414)), ({ Value t62362 = get(g_31616, NM(75), SITE(38415)); add(t62362, Value(G.REACH3_3219)); })}; call(G.ease_223, undefined, t62361, uint32_t(3)); })))));
(void)(y_31622 = add(H6_31619, Value((num(k_31623) * (({ double t62364 = G.TOP4_3221; (t62364 * num(({ const Value t62363[] = {Value(d_31617), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31623)))))}; call(G.ease_223, undefined, t62363, uint32_t(3)); }))); }) + up6_31621)))));
if (less(k_31623, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31615 = Value(({ Value t62368 = h4_31615; Jmax(num(t62368), num(({ const Value t62365[] = {y_31622, Value(({ Value t62366 = y_31622; Jmin(num(t62366), num(h4_31615)); })), ({ const Value t62367[] = {Value(d_31617), Value(55.0), Value(160.0)}; call(G.ease_223, undefined, t62367, uint32_t(3)); })}; call(G.mix3_221, undefined, t62365, uint32_t(3)); }))); })));
}
}
return h4_31615;
}
// F6 101332
Value f3695(Value s2_31645, Value C5_31636, Value sc_31624, Value out10_31626) { 
Value p_31646 = ({ const Value t62436 = C5_31636; ({ const Value t62437[] = {s2_31645}; invoke(t62436, NM(176), SITE(38441), t62437, uint32_t(1)); }); });
if (!truthy(p_31646)) {
(void)({ const Value t62438 = C5_31636; ({ const Value t62439[] = {s2_31645, (p_31646 = ({ const Value t62440 = sc_31624; ({ const Value t62441[] = {s2_31645, out10_31626}; invoke(t62440, NM(173), SITE(38442), t62441, uint32_t(2)); }); }))}; invoke(t62438, NM(179), SITE(38443), t62439, uint32_t(2)); }); });
}
return p_31646;
}
// line8 105184
Value f3897(double s0_33119, Value s1_33120, Value f3_33121, double w_33122, Value c2_33123, bool seen2_33111, Value S03_33106, Value S110_33107, Value flat10_33104) { Globals& G = *now_; if (missing(w_33122)) w_33122 = 0.07; if (missing(c2_33123)) c2_33123 = G.WHITE26_3348; 
if (seen2_33111) {
{ double s2_33124 = Jmax(s0_33119, num(S03_33106));
for (; (s2_33124 < (Jmin(num(s1_33120), num(S110_33107)) - 0.01)); (void)(s2_33124 = (s2_33124 + 5.0))) {
{
double e_33125 = Jmin(Jmin((s2_33124 + 5.0), num(s1_33120)), num(S110_33107)); Value o_33126 = ({ const Value t64656[] = {Value(s2_33124)}; call(f3_33121, undefined, t64656, uint32_t(1)); }); Value q2_33127 = ({ const Value t64657[] = {Value(e_33125)}; call(f3_33121, undefined, t64657, uint32_t(1)); });
if ((equal(o_33126, null) || equal(q2_33127, null))) {
continue;
}
(void)({ const Value t64658[] = {Value(s2_33124), Value(e_33125), Value((num(o_33126) - w_33122)), add(o_33126, Value(w_33122)), c2_33123, Value(0.03), Value(3.0), Value((num(q2_33127) - w_33122)), add(q2_33127, Value(w_33122))}; call(flat10_33104, undefined, t64658, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 107280
Value w3937(const Call& c) { (void)c;     Value s2_33500 = c[0]; 
return listed({get(s2_33500, NM(224), SITE(40237)), (truthy(get(s2_33500, NM(249), SITE(40241))) ? get(get(s2_33500, NM(249), SITE(40238)), NM(225), SITE(40239)) : get(s2_33500, NM(225), SITE(40240)))});
}
// back5 107732
Value f4019(Value x_33891, Value sx_33892, Value n3_33893, Value col2_33894, Value s2_33579, Box* B12_33591, Box* D9_33592, Value tone3_33560, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
Value o_33895 = add(x_33891, Value((num(sx_33892) * 0.03))); Value d_33898 = add(B12_33591->v, Value((num(D9_33592->v) * (0.5 + (0.25 * num(f4020(1.0, s2_33579, sx_33892))))))); Value y_33899 = get(s2_33579, NM(224), SITE(40796)); double top2_33900 = ({ Value t66160 = get(s2_33579, NM(225), SITE(40797)); Jmin(num(t66160), num(add(y_33899, get(s2_33579, NM(182), SITE(40798))))); });
(void)({ Value t66162 = add(B12_33591->v, D9_33592->v); Value t66163 = add(y_33899, Value(0.45)); f4021(B12_33591->v, t66162, y_33899, t66163, ({ const Value t66161[] = {col2_33894, Value(0.7)}; call(G.dark3_3431, undefined, t66161, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ Value t66165 = add(B12_33591->v, D9_33592->v); f4021(B12_33591->v, t66165, Value((top2_33900 - 0.28)), Value(top2_33900), ({ const Value t66164[] = {col2_33894, Value(0.82)}; call(G.dark3_3431, undefined, t66164, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ double t66167 = (num(d_33898) - 0.62); Value t66168 = add(d_33898, Value(0.62)); Value t66169 = add(y_33899, Value(2.2)); f4021(Value(t66167), t66168, y_33899, t66169, ({ const Value t66166[] = {col2_33894, Value(0.55)}; call(G.dark3_3431, undefined, t66166, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ double t66175 = (num(d_33898) - 0.5); Value t66176 = add(d_33898, Value(0.5)); Value t66177 = add(y_33899, Value(2.1)); f4021(Value(t66175), t66176, y_33899, t66177, ({ const Value t66174 = ({ Value t66171; t66171 = ({ const Value t66172 = get(tone3_33560, NM(861), SITE(40799)); if (t66172.none()) goto L66170; element(t66172, (less(f4020(2.0, s2_33579, sx_33892), Value(0.5), 0) ? 0.0 : 1.0)); }); L66170: t66171; }); truthy(t66174) ? t66174 : ({ const Value t66173[] = {col2_33894, Value(0.7)}; call(G.dark3_3431, undefined, t66173, uint32_t(2)); }); }), o_33895, n3_33893, V3_33561, at14_33585); });
Value e2_33901 = add(B12_33591->v, Value((num(D9_33592->v) * (0.16 + (0.14 * num(f4020(3.0, s2_33579, sx_33892)))))));
(void)({ Value t66180 = add(e2_33901, Value(1.2)); Value t66181 = add(y_33899, Value(1.75)); Value t66182 = add(y_33899, Value(2.35)); f4021(e2_33901, t66180, t66181, t66182, ({ const Value t66178[] = {({ const Value t66179 = get(tone3_33560, NM(891), SITE(40800)); truthy(t66179) ? t66179 : col2_33894; }), Value(0.38)}; call(G.dark3_3431, undefined, t66178, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
return undefined;
}
// one8 108305
Value f4109(Value a2_34439, Value d_34440, Value g_34436, Box* x02_34428, Value y02_34429, Box* x12_34430, Value y12_34431, Value L3_34419, Value c2_34414) { 
Value y_34441 = element(g_34436, 1.0);
for (Walk t66912(listed({listed({a2_34439, x02_34428->v, y02_34429}), listed({d_34440, x12_34430->v, y02_34429}), listed({d_34440, x12_34430->v, y12_34431}), listed({a2_34439, x02_34428->v, y02_34429}), listed({d_34440, x12_34430->v, y12_34431}), listed({a2_34439, x02_34428->v, y12_34431})})); t66912.next();) { const Value t66913 = listOf(t66912.now()); Value q2_34442 = element(t66913, 0.0); Value u_34443 = element(t66913, 1.0); Value v_34444 = element(t66913, 2.0);
(void)({ const Value t66914 = L3_34419; ({ const Value t66915[] = {element(q2_34442, 0.0), add(y_34441, v_34444), element(q2_34442, 1.0), Value(f4107(u_34443, c2_34414)), Value(f4108(v_34444, c2_34414))}; invoke(t66914, NM(2), SITE(41450), t66915, uint32_t(5)); }); });
}
return undefined;
}
// own8 109383
bool f4188(Value X_34881, double a2_34758, Value b_34759) { 
return (less(X_34881, Value(a2_34758), 3) && less(X_34881, b_34759, 0));
}
// sy 112745
double f4329(Value y_35801, Value A3_35768) { 
return ({ Value t69438 = get(A3_35768, NM(8), SITE(42999)); (num(t69438) - (num(y_35801) * num(get(A3_35768, NM(135), SITE(43000))))); });
}
// wing 112947
Value w4359(const Call& c) { (void)c;   const Value A3_36001 = c.fn->held_()[0];  Value v_36003 = c[0]; 
return Value((num(v_36003) - (num(get(A3_36001, NM(534), SITE(43076))) * 100.0)));
}
// rear 113031
Value w4387(const Call& c) { (void)c;   const Value box10_36076 = c.fn->held_()[0]; const Value glass3_36080 = c.fn->held_()[1]; const double h4_36074 = num(c.fn->held_()[2]); const double W8_36077 = num(c.fn->held_()[3]); const double low9_36081 = num(c.fn->held_()[4]); const Value sec7_36078 = c.fn->held_()[5];  Value P14_36087 = c[0]; 
(void)({ const Value t69646 = P14_36087; ({ const Value t69647[] = {f4382(undefined, sec7_36078)}; invoke(t69646, NM(181), SITE(43144), t69647, uint32_t(1)); }); });
if (!truthy(box10_36076)) {
{
(void)({ const Value t69648 = P14_36087; ({ const Value t69649[] = {glass3_36080, TX(1424)}; invoke(t69648, NM(181), SITE(43145), t69649, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69650 = P14_36087; ({ const Value t69651[] = {glue({TX(2504), Value((h4_36074 - 6.0))}), Value(0.8), TX(2505), Value(0.7)}; invoke(t69650, NM(183), SITE(43146), t69651, uint32_t(4)); }); });
}
(void)({ const Value t69652 = P14_36087; ({ const Value t69653[] = {TX(46), glue({TX(1643), Value((W8_36077 * 0.72)), TX(1), Value((low9_36081 * 0.62)), TX(2506), Value((W8_36077 * 0.2)), TX(2507), Value((low9_36081 * 0.16)), TX(2506), Value(((-W8_36077) * 0.2)), TX(2503)})}; invoke(t69652, NM(257), SITE(43147), t69653, uint32_t(2)); }); });
(void)({ const Value t69654 = P14_36087; ({ const Value t69655[] = {glue({TX(1643), Value(((-W8_36077) * 0.9)), TX(1), Value((low9_36081 * 0.34)), TX(2506), Value((W8_36077 * 1.8)), TX(2507), Value((low9_36081 * 0.12)), TX(2506), Value(((-W8_36077) * 1.8)), TX(2503)}), TX(1416)}; invoke(t69654, NM(181), SITE(43148), t69655, uint32_t(2)); }); });
(void)({ const Value t69656 = P14_36087; ({ const Value t69657[] = {Value(0.0), Value((low9_36081 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69656, NM(573), SITE(43149), t69657, uint32_t(4)); }); });
(void)({ const Value t69658 = P14_36087; ({ const Value t69659[] = {glue({TX(1643), Value(((-W8_36077) * 0.8)), TX(2508), Value((W8_36077 * 1.6)), TX(2509), Value(((-W8_36077) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69658, NM(181), SITE(43150), t69659, uint32_t(2)); }); });
return undefined;
}
// cabface 116408
Value f4599(Value P14_37264, Value q2_37265) { Globals& G = *now_; 
const Value t71828 = q2_37265; needObject(t71828); Value x_37266 = get(t71828, NM(7), SITE(44224)); Value foot8_37267 = get(t71828, NM(188), SITE(44225)); Value scr_37268 = get(t71828, NM(1810), SITE(44226)); Value c2_37269 = ({ const Value t71830 = get(q2_37265, NM(537), SITE(44227)); truthy(t71830) ? t71830 : ({ const Value t71829[] = {listed({Value(((-num(x_37266)) + 3.0)), foot8_37267, Value(4.0)}), listed({Value((num(x_37266) - 3.0)), foot8_37267, Value(4.0)}), listed({x_37266, add(foot8_37267, Value(24.0)), Value(8.0)}), listed({x_37266, Value((num(element(scr_37268, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_37266) - 5.0)), add(element(scr_37268, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_37266) - 13.0)), get(q2_37265, NM(13), SITE(44228)), Value(12.0)}), listed({Value(((-num(x_37266)) + 13.0)), get(q2_37265, NM(13), SITE(44229)), Value(12.0)}), listed({Value(((-num(x_37266)) + 5.0)), add(element(scr_37268, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_37266))), Value((num(element(scr_37268, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_37266))), add(foot8_37267, Value(24.0)), Value(8.0)})}; call(G.pp_3624, undefined, t71829, uint32_t(10)); }); }); Value col_37270 = ({ const Value t71831 = get(q2_37265, NM(267), SITE(44230)); truthy(t71831) ? t71831 : TX(1446); });
if (!equal(get(q2_37265, NM(537), SITE(44231)), Value(0.0))) {
{
(void)({ const Value t71832 = P14_37264; ({ const Value t71833[] = {c2_37269, col_37270}; invoke(t71832, NM(181), SITE(44232), t71833, uint32_t(2)); }); });
(void)({ const Value t71834 = P14_37264; ({ const Value t71835[] = {c2_37269, foot8_37267, get(q2_37265, NM(13), SITE(44233)), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.05)}), listed({Value(0.42), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71834, NM(236), SITE(44234), t71835, uint32_t(4)); }); });
(void)({ const Value t71836 = P14_37264; ({ const Value t71837[] = {c2_37269, Value((-num(x_37266))), x_37266, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.08), G.SH_3633, Value(0.08)}), listed({Value(0.16), G.SH_3633, Value(0.0)}), listed({Value(0.84), G.SH_3633, Value(0.0)}), listed({Value(0.92), G.SH_3633, Value(0.08)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t71836, NM(1803), SITE(44235), t71837, uint32_t(4)); }); });
(void)({ const Value t71838 = P14_37264; ({ const Value t71839[] = {c2_37269, Value(0.6), TX(2505), Value(0.6)}; invoke(t71838, NM(183), SITE(44236), t71839, uint32_t(4)); }); });
}
}
(void)({ const Value t71840 = P14_37264; ({ const Value t71841[] = {({ const Value t71842[] = {Value((num(element(scr_37268, 0.0)) - 13.0)), Value((num(element(scr_37268, 1.0)) - 1.0)), Value((num(element(scr_37268, 0.0)) - 1.0)), add(element(scr_37268, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t71842, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t71840, NM(181), SITE(44237), t71841, uint32_t(3)); }); });
(void)({ Value t71847 = ({ const Value t71843 = get(q2_37265, NM(84), SITE(44238)); truthy(t71843) ? t71843 : TX(12); }); f4583(P14_37264, scr_37268, t71847, made(SHAPE(665), {({ const Value t71845 = get(q2_37265, NM(805), SITE(44239)); !t71845.none() ? t71845 : ({ const Value t71844[] = {element(scr_37268, 0.0), element(scr_37268, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71844, uint32_t(3)); }); }), Value((num(element(scr_37268, 1.0)) * 0.56)), ({ const Value t71846 = get(q2_37265, NM(1658), SITE(44240)); truthy(t71846) ? t71846 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_37265, NM(20), SITE(44241)))) {
(void)({ const Value t71848 = P14_37264; ({ const Value t71849[] = {glue({TX(2527), element(scr_37268, 0.0), TX(2530), element(scr_37268, 2.0)}), Value(2.6), TX(1424), Value(1.0)}; invoke(t71848, NM(183), SITE(44242), t71849, uint32_t(4)); }); });
}
for (Walk t71850(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t71850.next();) { Value a2_37277 = t71850.now();
(void)({ const Value t71851 = P14_37264; ({ const Value t71852[] = {glue({TX(1643), ({ const Value t71853[] = {Value((num(element(scr_37268, 1.0)) * num(a2_37277)))}; call(G.N4_3622, undefined, t71853, uint32_t(1)); }), TX(1), Value((num(element(scr_37268, 0.0)) - 5.0)), TX(2502), ({ const Value t71854[] = {Value(({ Value t71855 = element(scr_37268, 1.0); (num(t71855) * num(add(a2_37277, Value(0.52)))); }))}; call(G.N4_3622, undefined, t71854, uint32_t(1)); }), TX(1), add(element(scr_37268, 0.0), Value(3.0))}), Value(1.2), TX(1424), Value(0.95)}; invoke(t71851, NM(183), SITE(44243), t71852, uint32_t(4)); }); });
}
if (truthy(get(q2_37265, NM(1819), SITE(44244)))) {
{
const Value t71856 = listOf(get(q2_37265, NM(1819), SITE(44245))); Value y02_37278 = element(t71856, 0.0); Value y12_37279 = element(t71856, 1.0); Value w0_37280 = element(t71856, 2.0); Value w1_37281 = element(t71856, 3.0); Value t71857 = element(t71856, 4.0); if (t71857.undef()) t71857 = Value(4.0); Value n3_37282 = t71857; Value d_37283 = ({ const Value t71858[] = {y02_37278, w0_37280, y12_37279, w1_37281, Value(5.0)}; call(G.pan2_3627, undefined, t71858, uint32_t(5)); });
(void)({ const Value t71859[] = {P14_37264, d_37283, y02_37278, y12_37279}; call(G.hole2_3650, undefined, t71859, uint32_t(4)); });
{ double i_37284 = 0.0;
for (; less(Value(i_37284), n3_37282, 0); (i_37284 = (i_37284 + 1.0))) {
{
Value y_37285 = ({ const Value t71861[] = {y02_37278, y12_37279, Value(((i_37284 + 0.5) / num(n3_37282)))}; call(G.I_3623, undefined, t71861, uint32_t(3)); }); double h4_37286 = (((num(y12_37279) - num(y02_37278)) / num(n3_37282)) * 0.3); double w_37287 = (num(({ const Value t71862[] = {w0_37280, w1_37281, Value(((i_37284 + 0.5) / num(n3_37282)))}; call(G.I_3623, undefined, t71862, uint32_t(3)); })) - 3.0); Value b_37288 = ({ const Value t71863[] = {Value((-w_37287)), Value((num(y_37285) - h4_37286)), Value(w_37287), add(y_37285, Value(h4_37286)), Value(1.5)}; call(G.bx_3625, undefined, t71863, uint32_t(5)); });
(void)({ const Value t71864 = P14_37264; ({ const Value t71865[] = {b_37288, ({ const Value t71866 = get(q2_37265, NM(1820), SITE(44246)); truthy(t71866) ? t71866 : TX(2510); })}; invoke(t71864, NM(181), SITE(44247), t71865, uint32_t(2)); }); });
(void)({ const Value t71867 = P14_37264; ({ const Value t71868[] = {b_37288, Value((num(y_37285) - h4_37286)), add(y_37285, Value(h4_37286)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71867, NM(236), SITE(44248), t71868, uint32_t(4)); }); });
}
} }
(void)({ const Value t71869 = P14_37264; ({ const Value t71870[] = {d_37283, Value(0.8), TX(1424), Value(0.7)}; invoke(t71869, NM(183), SITE(44249), t71870, uint32_t(4)); }); });
}
}
const Value t71871 = listOf(get(q2_37265, NM(1080), SITE(44250))); Value b0_37271 = element(t71871, 0.0); Value b1_37272 = element(t71871, 1.0); Value t71872 = element(t71871, 2.0); if (t71872.undef()) t71872 = TX(2510); Value kind3_37273 = t71872; Value B12_37274 = ({ const Value t71873[] = {Value(((-num(x_37266)) - 1.0)), b0_37271, add(x_37266, Value(1.0)), b1_37272, Value(6.0)}; call(G.bx_3625, undefined, t71873, uint32_t(5)); }); const Value t71874 = listOf(element(G.COLB_3638, kind3_37273)); Value lo_37275 = element(t71874, 0.0); Value hi_37276 = element(t71874, 1.0);
if (equal(kind3_37273, TX(1446))) {
(void)({ const Value t71875 = P14_37264; ({ const Value t71876[] = {B12_37274, col_37270}; invoke(t71875, NM(181), SITE(44251), t71876, uint32_t(2)); }); });
} else {
(void)({ const Value t71877 = P14_37264; ({ const Value t71878[] = {B12_37274, lo_37275}; invoke(t71877, NM(181), SITE(44252), t71878, uint32_t(2)); }); });
}
(void)({ const Value t71879 = P14_37264; ({ const Value t71880[] = {B12_37274, b0_37271, b1_37272, (equal(kind3_37273, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37276, Value(0.9)}), listed({Value(0.8), hi_37276, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})}))}; invoke(t71879, NM(236), SITE(44253), t71880, uint32_t(4)); }); });
(void)({ const Value t71881 = P14_37264; ({ const Value t71882[] = {B12_37274, Value((-num(x_37266))), x_37266, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t71881, NM(1803), SITE(44254), t71882, uint32_t(4)); }); });
(void)({ const Value t71883 = P14_37264; ({ const Value t71884[] = {B12_37274, Value(0.6), TX(1424), Value(0.6)}; invoke(t71883, NM(183), SITE(44255), t71884, uint32_t(4)); }); });
(void)({ const Value t71885 = q2_37265; ({ const Value t71886[] = {P14_37264}; invoke(t71885, NM(258), SITE(44256), t71886, uint32_t(1)); }); });
if (!equal(get(q2_37265, NM(1812), SITE(44257)), Value(0.0))) {
(void)({ const Value t71887[] = {P14_37264, add(b0_37271, Value(9.0)), ({ const Value t71888 = get(q2_37265, NM(1812), SITE(44258)); truthy(t71888) ? t71888 : TX(1830); })}; call(G.plate4_6671, undefined, t71887, uint32_t(3)); });
}
if (truthy(get(q2_37265, NM(1821), SITE(44259)))) {
{
Value d_37289 = ({ const Value t71889[] = {Value((num(element(scr_37268, 2.0)) - 12.0)), add(element(scr_37268, 1.0), Value(1.0)), add(element(scr_37268, 2.0), Value(8.0)), Value((num(element(scr_37268, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t71889, uint32_t(7)); });
(void)({ const Value t71890 = P14_37264; ({ const Value t71891[] = {d_37289, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t71890, NM(181), SITE(44260), t71891, uint32_t(3)); }); });
(void)({ const Value t71892 = P14_37264; ({ const Value t71893[] = {d_37289, Value((num(element(scr_37268, 2.0)) - 12.0)), add(element(scr_37268, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71892, NM(236), SITE(44261), t71893, uint32_t(4)); }); });
}
}
return undefined;
}
// burn 126827
Value f4623(Value x_37417, Value list5_37418, Value t_37419, bool all6_37420, Value lamps3_37421) { Globals& G = *now_; 
if (!(({ Value t72324 = get(t_37419, NM(1394), SITE(44438)); equal(t72324, ({ 0.0; undefined; })); }) || less(get(t_37419, NM(1394), SITE(44439)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72325(list5_37418); t72325.next();) { const Value t72326 = listOf(t72325.now()); Value what_37422 = element(t72326, 0.0); Value X_37423 = element(t72326, 1.0); Value y_37424 = element(t72326, 2.0); Value w_37425 = element(t72326, 3.0); Value h4_37426 = element(t72326, 4.0); Value c2_37427 = element(t72326, 5.0);
{
if ((!all6_37420 && !truthy(({ const Value t72327 = G.BURNS_3893; const Value t72328 = element(t72327, what_37422); ({ const Value t72329[] = {t_37419, lamps3_37421}; call(t72328, t72327, t72329, uint32_t(2)); }); })))) {
continue;
}
double Y_37428 = (-num(y_37424)); double r_37429 = (Jmax(num(w_37425), num(h4_37426)) * 1.5); Value v_37430 = element(G.LIT5_3891, c2_37427); Value g_37431 = ({ const Value t72330 = x_37417; ({ const Value t72331[] = {X_37423, Value(Y_37428), Value(0.0), X_37423, Value(Y_37428), Value(r_37429)}; invoke(t72330, NM(42), SITE(44440), t72331, uint32_t(6)); }); });
(void)({ const Value t72332 = g_37431; ({ const Value t72333[] = {Value(0.0), glue({TX(85), v_37430, TX(2580)})}; invoke(t72332, NM(43), SITE(44441), t72333, uint32_t(2)); }); });
(void)({ const Value t72334 = g_37431; ({ const Value t72335[] = {Value(0.45), glue({TX(85), v_37430, TX(1620)})}; invoke(t72334, NM(43), SITE(44442), t72335, uint32_t(2)); }); });
(void)({ const Value t72336 = g_37431; ({ const Value t72337[] = {Value(1.0), glue({TX(85), v_37430, TX(254)})}; invoke(t72336, NM(43), SITE(44443), t72337, uint32_t(2)); }); });
(void)({ const Value t72338 = g_37431; set(x_37417, NM(25), t72338, SITE(44444)); t72338; });
(void)({ const Value t72339 = x_37417; ({ const Value t72340[] = {Value((num(X_37423) - r_37429)), Value((Y_37428 - r_37429)), Value((2.0 * r_37429)), Value((2.0 * r_37429))}; invoke(t72339, NM(44), SITE(44445), t72340, uint32_t(4)); }); });
(void)({ const Value t72341 = glue({TX(2404), v_37430, TX(21)}); set(x_37417, NM(25), t72341, SITE(44446)); t72341; });
double e_37432 = (Jmin(num(w_37425), num(h4_37426)) * 0.22); double a2_37433 = ((num(X_37423) - (num(w_37425) / 2.0)) + 0.12); double b_37434 = ((Y_37428 - (num(h4_37426) / 2.0)) + 0.12); double W8_37435 = (num(w_37425) - 0.24); double H6_37436 = (num(h4_37426) - 0.24);
(void)({ const Value t72342 = x_37417; invoke(t72342, NM(159), SITE(44447), nullptr, uint32_t(0)); });
(void)({ const Value t72343 = x_37417; ({ const Value t72344[] = {Value((a2_37433 + e_37432)), Value(b_37434)}; invoke(t72343, NM(166), SITE(44448), t72344, uint32_t(2)); }); });
(void)({ const Value t72345 = x_37417; ({ const Value t72346[] = {Value(((a2_37433 + W8_37435) - e_37432)), Value(b_37434)}; invoke(t72345, NM(165), SITE(44449), t72346, uint32_t(2)); }); });
(void)({ const Value t72347 = x_37417; ({ const Value t72348[] = {Value((a2_37433 + W8_37435)), Value((b_37434 + e_37432))}; invoke(t72347, NM(165), SITE(44450), t72348, uint32_t(2)); }); });
(void)({ const Value t72349 = x_37417; ({ const Value t72350[] = {Value((a2_37433 + W8_37435)), Value(((b_37434 + H6_37436) - e_37432))}; invoke(t72349, NM(165), SITE(44451), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37417; ({ const Value t72352[] = {Value(((a2_37433 + W8_37435) - e_37432)), Value((b_37434 + H6_37436))}; invoke(t72351, NM(165), SITE(44452), t72352, uint32_t(2)); }); });
(void)({ const Value t72353 = x_37417; ({ const Value t72354[] = {Value((a2_37433 + e_37432)), Value((b_37434 + H6_37436))}; invoke(t72353, NM(165), SITE(44453), t72354, uint32_t(2)); }); });
(void)({ const Value t72355 = x_37417; ({ const Value t72356[] = {Value(a2_37433), Value(((b_37434 + H6_37436) - e_37432))}; invoke(t72355, NM(165), SITE(44454), t72356, uint32_t(2)); }); });
(void)({ const Value t72357 = x_37417; ({ const Value t72358[] = {Value(a2_37433), Value((b_37434 + e_37432))}; invoke(t72357, NM(165), SITE(44455), t72358, uint32_t(2)); }); });
(void)({ const Value t72359 = x_37417; invoke(t72359, NM(164), SITE(44456), nullptr, uint32_t(0)); });
(void)({ const Value t72360 = x_37417; invoke(t72360, NM(161), SITE(44457), nullptr, uint32_t(0)); });
(void)({ const Value t72361 = TX(2581); set(x_37417, NM(25), t72361, SITE(44458)); t72361; });
(void)({ const Value t72362 = x_37417; ({ const Value t72363[] = {Value((num(X_37423) - (num(w_37425) * 0.22))), Value((Y_37428 - (num(h4_37426) * 0.24))), Value((num(w_37425) * 0.44)), Value((num(h4_37426) * 0.36))}; invoke(t72362, NM(44), SITE(44459), t72363, uint32_t(4)); }); });
}
}
return undefined;
}
// function 132957
Value w4661(const Call& c) { (void)c;   const double cr_37613 = num(c.fn->held_()[0]); Box* X_37615 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37614 = num(c.fn->held_()[2]);  Value q2_37625 = c[0]; Value i_37626 = c[1]; 
return Value(({ double t72633 = (num(q2_37625) * cr_37613); (t72633 - (num(element(X_37615->v, i_37626)) * sr_37614)); }));
}
// function 141864
Value w4753(const Call& c) { (void)c;     Value g_38275 = c[0]; 
return lengthOf(get(g_38275, NM(1391), SITE(45579)), SITE(45580));
}
// function 142420
Value w4763(const Call& c) { (void)c;   const double top2_38334 = num(c.fn->held_()[0]);  Value own8_38347 = c[0]; 
return Value(function(w4764, "", 2, {own8_38347, Value(top2_38334)}, 2));
}
// print 146555
Value f4796(Value x_38506, Value X_38507, double y_38508, Value k_38509, Value d_38510, Value wet7_38511, Value col_38512) { if (missing(col_38512)) col_38512 = TX(2723); 
double h4_38513 = Jmax(1.05, (0.026 * num(k_38509)));
(void)({ const Value t74485 = x_38506; invoke(t74485, NM(31), SITE(45835), nullptr, uint32_t(0)); });
(void)({ const Value t74486 = x_38506; ({ const Value t74487[] = {X_38507, Value(y_38508)}; invoke(t74486, NM(180), SITE(45836), t74487, uint32_t(2)); }); });
(void)({ const Value t74488 = x_38506; ({ const Value t74489[] = {Value((num(d_38510) * num(k_38509))), Value(h4_38513)}; invoke(t74488, NM(155), SITE(45837), t74489, uint32_t(2)); }); });
(void)({ const Value t74490 = glue({TX(85), col_38512, TX(1), Value((0.88 * num(wet7_38511))), TX(21)}); set(x_38506, NM(25), t74490, SITE(45838)); t74490; });
(void)({ const Value t74491 = x_38506; invoke(t74491, NM(159), SITE(45839), nullptr, uint32_t(0)); });
(void)({ const Value t74492 = x_38506; ({ const Value t74493[] = {Value((-0.035)), Value((-0.55))}; invoke(t74492, NM(166), SITE(45840), t74493, uint32_t(2)); }); });
(void)({ const Value t74494 = x_38506; ({ const Value t74495[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t74494, NM(213), SITE(45841), t74495, uint32_t(6)); }); });
(void)({ const Value t74496 = x_38506; ({ const Value t74497[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t74496, NM(213), SITE(45842), t74497, uint32_t(6)); }); });
(void)({ const Value t74498 = x_38506; ({ const Value t74499[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t74498, NM(212), SITE(45843), t74499, uint32_t(4)); }); });
(void)({ const Value t74500 = x_38506; invoke(t74500, NM(164), SITE(45844), nullptr, uint32_t(0)); });
(void)({ const Value t74501 = x_38506; ({ const Value t74502[] = {Value((-0.075)), Value((-0.6))}; invoke(t74501, NM(166), SITE(45845), t74502, uint32_t(2)); }); });
(void)({ const Value t74503 = x_38506; ({ const Value t74504[] = {Value((-0.075)), Value(0.6)}; invoke(t74503, NM(165), SITE(45846), t74504, uint32_t(2)); }); });
(void)({ const Value t74505 = x_38506; ({ const Value t74506[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t74505, NM(212), SITE(45847), t74506, uint32_t(4)); }); });
(void)({ const Value t74507 = x_38506; ({ const Value t74508[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t74507, NM(212), SITE(45848), t74508, uint32_t(4)); }); });
(void)({ const Value t74509 = x_38506; invoke(t74509, NM(161), SITE(45849), nullptr, uint32_t(0)); });
(void)({ const Value t74510 = x_38506; invoke(t74510, NM(38), SITE(45850), nullptr, uint32_t(0)); });
return undefined;
}
// wonder 151396
Value f4851(Value s2_38794, Value c2_38795, Box* stamp3_38568, Box* ours3_38579, Value K_38555, Box* ch2_38575) { Globals& G = *now_; 
Value D9_38796 = ({ Value t75049 = G.DOOMED_91; element(t75049, get(c2_38795, NM(1928), SITE(46502))); }); bool dead2_38797 = (less(get(c2_38795, NM(1839), SITE(46503)), Value(0.0), 2) || less(get(c2_38795, NM(1846), SITE(46504)), Value(0.0), 2)); Value off3_38798 = (({ Value t75051 = get(c2_38795, NM(924), SITE(46505)); less(t75051, ({ const Value t75050[] = {s2_38794}; call(stamp3_38568->v, undefined, t75050, uint32_t(1)); }), 1); }) ? TX(2890) : (dead2_38797 ? TX(2891) : TX(2)));
return made(SHAPE(719), {TX(192), ({ const Value t75052[] = {get(c2_38795, NM(110), SITE(46506))}; call(ours3_38579->v, undefined, t75052, uint32_t(1)); }), get(c2_38795, NM(110), SITE(46507)), ({ const Value t75053 = K_38555; ({ const Value t75054[] = {c2_38795}; invoke(t75053, NM(1956), SITE(46508), t75054, uint32_t(1)); }); }), listed({TX(2892)}), (dead2_38797 ? glue({get(D9_38796, NM(1930), SITE(46509)), TX(2893)}) : (truthy(off3_38798) ? TX(2894) : get(D9_38796, NM(939), SITE(46510)))), (truthy(({ const bool t75057 = dead2_38797; t75057 ? Value(t75057) : off3_38798; })) ? null : ({ const Value t75055 = K_38555; ({ const Value t75056[] = {s2_38794, c2_38795}; invoke(t75055, NM(1967), SITE(46511), t75056, uint32_t(2)); }); })), (truthy(({ const bool t75058 = dead2_38797; t75058 ? Value(t75058) : off3_38798; })) ? null : get(c2_38795, NM(49), SITE(46512))), get(D9_38796, NM(1968), SITE(46513)), listed({listed({TX(2659), ((dead2_38797 && less(get(c2_38795, NM(1839), SITE(46514)), Value(0.0), 2)) ? TX(2895) : TX(2896))}), listed({TX(2677), (less(get(c2_38795, NM(1846), SITE(46515)), Value(0.0), 2) ? TX(2897) : TX(2898))}), listed({TX(2899), TX(203)})}), listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2900), listed({TX(2787), get(c2_38795, NM(49), SITE(46516))}), TX(2901), off3_38798}), ({ const Value t75059[] = {TX(2902), listed({TX(2733), get(c2_38795, NM(49), SITE(46517))}), made(SHAPE(720), {Value(200.0), Value(1.0), off3_38798})}; call(ch2_38575->v, undefined, t75059, uint32_t(3)); }), ({ const Value t75060[] = {TX(2903), listed({TX(2904), get(c2_38795, NM(49), SITE(46518))}), made(SHAPE(718), {TX(2905), off3_38798})}; call(ch2_38575->v, undefined, t75060, uint32_t(3)); })})}), made(SHAPE(708), {TX(2906), TX(2907), Value(array())})})});
}
Value w4851(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38555 = c.fn->held_()[2]; Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4851(c[0], c[1], stamp3_38568, ours3_38579, K_38555, ch2_38575)); }
// other2 150961
Value f4862(Value b_38816) { Globals& G = *now_; 
return ({ const Value t75096 = get(b_38816, NM(638), SITE(46547)); !truthy(t75096) ? t75096 : Value(!!truthy(({ Value t75091; t75091 = get(({ const Value t75095 = ({ const Value t75093 = get(({ Value t75092 = G.KITS_90; element(t75092, get(b_38816, NM(135), SITE(46548))); }), NM(626), SITE(46549)); ({ const Value t75094[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t75093, NM(355), SITE(46550), t75094, uint32_t(1)); }); }); if (t75095.none()) goto L75090; get(t75095, NM(638), SITE(46551)); }), NM(1970), SITE(46552)); L75090: t75091; }))); });
}
// cheese2 152463
Value f4935(Value s2_39027, Value x_39028, Value D9_38974) { 
Value r_39029 = get(get(x_39028, NM(181), SITE(47029)), NM(63), SITE(47030));
(void)({ const double t75624 = 0.0; set(get(x_39028, NM(181), SITE(47031)), NM(1996), Value(t75624), SITE(47032)); t75624; });
if (equal(r_39029, ({ 0.0; undefined; }))) {
(void)({ const Value t75625 = D9_38974; ({ const Value t75626[] = {s2_39027, TX(2979)}; invoke(t75625, NM(476), SITE(47033), t75626, uint32_t(2)); }); });
} else {
if (less(r_39029, Value(0.0), 1)) {
{
(void)({ const Value t75627 = D9_38974; ({ const Value t75628[] = {s2_39027, TX(2980), TX(2981)}; invoke(t75627, NM(936), SITE(47034), t75628, uint32_t(3)); }); });
(void)({ const Value t75629 = D9_38974; ({ const Value t75630[] = {s2_39027, TX(2982), TX(2786)}; invoke(t75629, NM(476), SITE(47035), t75630, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75631 = D9_38974; ({ const Value t75632[] = {s2_39027, Value((-18.0)), TX(2775)}; invoke(t75631, NM(863), SITE(47036), t75632, uint32_t(3)); }); });
(void)({ const Value t75633 = D9_38974; ({ const Value t75634[] = {s2_39027, TX(2983), TX(2754)}; invoke(t75633, NM(476), SITE(47037), t75634, uint32_t(3)); }); });
}
}
}
return undefined;
}
// q2 152850
Value f4982(Value wear4_39167, Value s2_39165) { Globals& G = *now_; 
return ({ const Value t76007[] = {Value(({ double t76009 = (100.0 - (num(wear4_39167) * num(({ const Value t76008[] = {s2_39165, Value(35.0), Value(85.0)}; call(G.between5_4605, undefined, t76008, uint32_t(3)); })))); (t76009 - (5.0 * f4967(s2_39165))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4595, undefined, t76007, uint32_t(3)); });
}
// function 154666
Value w5097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39558 = c.fn->held_()[0]; const Value s2_39553 = c.fn->held_()[1];  Value id_39582 = c[0]; 
return ({ const Value t77459 = ({ const Value t77455 = get(q2_39558, NM(1391), SITE(48661)); ({ const Value t77456[] = {get(element(G.RIVALS_4663, id_39582), NM(110), SITE(48662))}; invoke(t77455, NM(277), SITE(48663), t77456, uint32_t(1)); }); }); !truthy(t77459) ? t77459 : Value(({ Value t77458 = get(element(get(s2_39553, NM(1950), SITE(48664)), id_39582), NM(924), SITE(48665)); less(t77458, ({ const Value t77457[] = {s2_39553}; call(G.stamp2_4713, undefined, t77457, uint32_t(1)); }), 2); })); });
}
// function 155026
Value w5128(const Call& c) { (void)c;   const Value car3_39707 = c.fn->held_()[0];  Value x_39720 = c[0]; 
return Value(!equal(x_39720, car3_39707));
}
// function 156650
Value w5289(const Call& c) { (void)c;     Value p2_40233 = c[0]; 
(void)({ const Value t79739 = p2_40233; ({ const Value t79740[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3822), Value(0.02)}; invoke(t79739, NM(112), SITE(50755), t79740, uint32_t(6)); }); });
(void)({ const Value t79741 = p2_40233; ({ const Value t79742[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3822)}; invoke(t79741, NM(221), SITE(50756), t79742, uint32_t(2)); }); });
(void)({ const Value t79743 = p2_40233; ({ const Value t79744[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3822), Value(0.026)}; invoke(t79743, NM(112), SITE(50757), t79744, uint32_t(6)); }); });
return undefined;
}
// function 157819
Value w5364(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const Value X_40525 = c.fn->held_()[2]; const Value P14_40522 = c.fn->held_()[3];  Value p2_40551 = c[0]; 
double L3_40552 = (num(w_40527) / num(k_40524));
(void)({ const Value t80392 = p2_40551; ({ const Value t80393[] = {Value(0.0), Value(0.0), Value(L3_40552), Value(0.2), TX(3976)}; invoke(t80392, NM(126), SITE(51183), t80393, uint32_t(5)); }); });
(void)({ const Value t80394 = p2_40551; ({ const Value t80395[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40552), Value(0.02)})}), TX(3977), Value(0.012)}; invoke(t80394, NM(183), SITE(51184), t80395, uint32_t(3)); }); });
{ double a2_40553 = (Jmod((num(({ const Value t80397[] = {get(P14_40522, NM(128), SITE(51185))}; call(X_40525, undefined, t80397, uint32_t(1)); })) / num(k_40524)), 1.5) - 1.5);
for (; (a2_40553 < L3_40552); (void)(a2_40553 = (a2_40553 + 1.5))) {
{
(void)({ const Value t80398 = p2_40551; ({ const Value t80399[] = {Value((a2_40553 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3978)}; invoke(t80398, NM(126), SITE(51186), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40551; ({ const Value t80401[] = {listed({listed({Value((a2_40553 + 0.16)), Value((-0.4))}), listed({Value((a2_40553 + 0.52)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80400, NM(183), SITE(51187), t80401, uint32_t(3)); }); });
(void)({ const Value t80402 = p2_40551; ({ const Value t80403[] = {listed({listed({Value((a2_40553 + 0.02)), Value((-0.4))}), listed({Value((a2_40553 - 0.34)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80402, NM(183), SITE(51188), t80403, uint32_t(3)); }); });
}
} }
return undefined;
}
// at14 158746
Value f5443(Value id_40840, Value P14_40798) { 
return element(get(P14_40798, NM(53), SITE(51555)), id_40840);
}
// function 159565
Value w5497(const Call& c) { (void)c;   const Value s2_40959 = c.fn->held_()[0];  Value p3_41016 = c[0]; 
(void)({ Value t81822 = ({ const Value t81821 = get(s2_40959, NM(2173), SITE(51922)); !t81821.none() ? t81821 : Value(0.0); }); f5218(p3_41016, t81822, made(SHAPE(881), {get(s2_40959, NM(2224), SITE(51923))})); });
return undefined;
}
// function 159936
Value w5542(const Call& c) { (void)c;     Value p2_41101 = c[0]; 
(void)({ const Value t82106 = listed({listed({Value(0.5), TX(4322)}), listed({Value(0.62), TX(4323)}), listed({Value(0.71), TX(4324)}), listed({Value(0.7), TX(4325)})}); ({ const Value t82107[] = {Value(function(w5543, "", 1, {p2_41101}, 2))}; invoke(t82106, NM(21), SITE(52087), t82107, uint32_t(1)); }); });
(void)({ const Value t82108 = p2_41101; ({ const Value t82109[] = {TX(4326), Value(0.0), Value(0.84), Value(0.045), TX(4245), TX(12)}; invoke(t82108, NM(122), SITE(52088), t82109, uint32_t(6)); }); });
return undefined;
}
// view 160947
Value w5626(const Call& c) { (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value G16_41348 = c.fn->held_()[1]; const Value P14_41347 = c.fn->held_()[2];  Value t_41357 = c[0]; 
return ((v_41349 && less(t_41357, Value(7.0), 1)) ? listed({Value((num(get(G16_41348, NM(1915), SITE(52417))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41347, NM(128), SITE(52418)), Value(1.15), Value(1.35)}));
}
// caught 161131
Value f5692(Value c2_41549) { Globals& G = *now_; 
const Value t83043 = c2_41549; needObject(t83043); Value P14_41550 = get(t83043, NM(633), SITE(52653)); Value G16_41551 = get(t83043, NM(425), SITE(52654)); double hit2_41552 = 1.3; double len2_41555 = 13.6; Value d_41556 = ({ const Value t83044[] = {TX(4414), Value((num(get(G16_41551, NM(128), SITE(52655))) - 0.25)), made(SHAPE(922), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t83044, uint32_t(3)); });
(void)({ const Value t83053 = ({ const Value t83051 = ({ const Value t83049 = ({ const Value t83047 = ({ const Value t83045 = d_41556; ({ const Value t83046[] = {Value((num(get(G16_41551, NM(534), SITE(52656))) - 0.45)), Value(0.9)}; invoke(t83045, NM(918), SITE(52657), t83046, uint32_t(2)); }); }); ({ const Value t83048[] = {Value(1.0)}; invoke(t83047, NM(644), SITE(52658), t83048, uint32_t(1)); }); }); ({ const Value t83050[] = {TX(61), Value(0.8)}; invoke(t83049, NM(922), SITE(52659), t83050, uint32_t(2)); }); }); ({ const Value t83052[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83051, NM(922), SITE(52660), t83052, uint32_t(3)); }); }); invoke(t83053, NM(75), SITE(52661), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(len2_41555), listed({Value(9.6)}), Value(function(w5695, "view", 1, {P14_41550, G16_41551}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value((hit2_41552 + 1.26))}), listed({Value((hit2_41552 + 0.02)), TX(4404), Value(5.0), Value(0.1), Value((hit2_41552 + 0.88))}), listed({Value((hit2_41552 + 0.02)), TX(4417), Value(4.0), Value(0.15)}), listed({Value((hit2_41552 + 0.9)), TX(3937), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5696, "at", 1, {P14_41550, G16_41551, Value(hit2_41552), d_41556}, 0))});
}
Value w5692(const Call& c) { (void)c;  return Value(f5692(c[0])); }
// function 161854
Value w5854(const Call& c) { (void)c;   const Value id_42174 = c.fn->held_()[0]; const Value q2_42178 = c.fn->held_()[1];  Value l_42180 = c[0]; 
return (equal(element(l_42180, 2.0), id_42174) ? listed({element(l_42180, 0.0), element(l_42180, 1.0), q2_42178}) : l_42180);
}
// function 162614
Value w5869(const Call& c) { (void)c;   const Value R3_42239 = c.fn->held_()[0];  Value v_42248 = c[0]; Value i_42249 = c[1]; 
return Value((num(v_42248) - num(element(get(R3_42239, NM(797), SITE(53423)), i_42249))));
}
// function 164411
Value w5921(const Call& c) { (void)c;   const Value n3_42482 = c.fn->held_()[0];  Value c2_42495 = c[0]; 
return Value(!truthy(({ const Value t84794 = get(n3_42482, NM(1391), SITE(53812)); ({ const Value t84795[] = {Value(function(w5922, "", 1, {c2_42495}, 2))}; invoke(t84794, NM(55), SITE(53813), t84795, uint32_t(1)); }); })));
}
// byPlace 172385
Value f6006(Value list5_42855, Value more7_42856) { Globals& G = *now_; 
Value all6_42857 = Value(array()); Value l_42858 = ({ const Value t85507[] = {list5_42855}; call(G.inPlay_4318, undefined, t85507, uint32_t(1)); });
for (Walk t85508(({ Arr* t85509 = array(2); spread(t85509, list5_42855); spread(t85509, more7_42856); Value{t85509}; })); t85508.next();) { Value c2_42859 = t85508.now();
(void)({ const Value t85510 = c2_42859; put(all6_42857, get(c2_42859, NM(110), SITE(54351)), t85510); t85510; });
}
(void)({ Value t85512 = get(global(NM(2303), SITE(54352)), NM(2304), SITE(54353)); ({ const Value t85511 = Value(function(w6007, "", 0, {l_42858}, 2)); put(all6_42857, t85512, t85511); t85511; }); });
(void)({ const Value t85513 = Value(function(w6008, "", 1, {list5_42855}, 2)); set(all6_42857, NM(355), t85513, SITE(54354)); t85513; });
return all6_42857;
}
// function 172511
Value w6014(const Call& c) { (void)c;   const Value d_42872 = c.fn->held_()[0];  Value r_42879 = c[0]; Value k_42880 = c[1]; 
return Value((((num(element(get(d_42872, NM(1), SITE(54415)), k_42880)) * num(r_42879)) * M_PI) / 30000.0));
}
// keepBest 172721
bool f6030(Value t_42911) { Globals& G = *now_; if (missing(t_42911)) t_42911 = get(G.host3_5560, NM(939), SITE(54682)); 
Value r_42912 = get(G.S36_5579, NM(336), SITE(54683));
if (truthy(({ const Value t85768 = ({ const Value t85767 = ({ const Value t85766 = ({ const Value t85765 = ({ const Value t85764 = get(G.S36_5579, NM(1783), SITE(54684)); truthy(t85764) ? t85764 : Value(!truthy(r_42912)); }); truthy(t85765) ? t85765 : Value(looseEqual(get(r_42912, NM(2051), SITE(54685)), null)); }); truthy(t85766) ? t85766 : get(r_42912, NM(488), SITE(54686)); }); truthy(t85767) ? t85767 : get(r_42912, NM(1379), SITE(54687)); }); truthy(t85768) ? t85768 : Value(less(get(t_42911, NM(1753), SITE(54688)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85769 = true; set(r_42912, NM(1379), Value(t85769), SITE(54689)); t85769; });
Value b_42913 = ({ const Value t85770 = G.store4_4336; ({ const Value t85771[] = {get(r_42912, NM(193), SITE(54690)), null}; invoke(t85770, NM(176), SITE(54691), t85771, uint32_t(2)); }); });
if (truthy(({ const Value t85773 = b_42913; !truthy(t85773) ? t85773 : Value(({ Value t85772 = get(b_42913, NM(2051), SITE(54692)); less(t85772, get(r_42912, NM(2051), SITE(54693)), 2); })); }))) {
return false;
}
(void)({ const Value t85774 = G.store4_4336; ({ const Value t85775[] = {get(r_42912, NM(193), SITE(54694)), made(SHAPE(1059), {get(r_42912, NM(2051), SITE(54695)), get(r_42912, NM(1861), SITE(54696)), get(t_42911, NM(1470), SITE(54697)), get(r_42912, NM(2339), SITE(54698)), get(r_42912, NM(982), SITE(54699)), get(r_42912, NM(0), SITE(54700)), get(r_42912, NM(1865), SITE(54701))})}; invoke(t85774, NM(179), SITE(54702), t85775, uint32_t(2)); }); });
return true;
}
// function 173184
Value w6047(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42990 = c.fn->held_()[1]; Box* box10_42993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_42991 = c.fn->held_()[3]; const Value set7_42994 = c.fn->held_()[4];  Value e_43002 = c[0]; 
(void)({ const Value t86054 = e_43002; invoke(t86054, NM(2358), SITE(54984), nullptr, uint32_t(0)); });
(void)(id_42992->v = get(e_43002, NM(2359), SITE(54985)));
(void)(box10_42993->v = Value(({ Value t86056 = get(e_43002, NM(2354), SITE(54986)); less(t86056, get(({ const Value t86055 = el2_42990; invoke(t86055, NM(11), SITE(54987), nullptr, uint32_t(0)); }), NM(1869), SITE(54988)), 0); })));
{ try {
(void)({ const Value t86058 = el2_42990; ({ const Value t86059[] = {id_42992->v}; invoke(t86058, NM(2360), SITE(54989), t86059, uint32_t(1)); }); });
}
 catch (Thrown& t86057) { (void)t86057; 
} }
(void)f6046(e_43002, el2_42990, key7_42991, box10_42993, set7_42994);
return undefined;
}
// back 2992
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44847 = c[0]; Value S37_44848 = c[1]; Value D9_44849 = c[2]; 
Value W8_44850 = TX(5724); Value st4_44851 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91466 = p_44847; ({ const Value t91467[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91468 = p_44847; ({ const Value t91469[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5579), TX(5596), TX(5725)}; invoke(t91468, NM(1062), SITE(59303), t91469, uint32_t(7)); }); }), TX(5634), Value(1.4)}; invoke(t91466, NM(278), SITE(59304), t91467, uint32_t(5)); }); });
(void)({ const Value t91470 = p_44847; ({ const Value t91471[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5168), TX(5158), Value(1.4)}; invoke(t91470, NM(82), SITE(59305), t91471, uint32_t(8)); }); });
(void)({ const Value t91472 = p_44847; ({ const Value t91473[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5160), TX(1539)}; invoke(t91472, NM(82), SITE(59306), t91473, uint32_t(7)); }); });
for (Walk t91474(listed({Value((-106.0)), Value(106.0)})); t91474.next();) { Value x_44852 = t91474.now();
(void)({ const Value t91475 = p_44847; ({ const Value t91476[] = {TX(5726), Value(1.0), x_44852, Value((-74.0)), x_44852, Value(64.0)}; invoke(t91475, NM(48), SITE(59307), t91476, uint32_t(6)); }); });
}
(void)({ const Value t91477 = p_44847; ({ const Value t91478[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5519), Value(0.9)}; invoke(t91477, NM(82), SITE(59308), t91478, uint32_t(8)); }); });
(void)({ const Value t91479[] = {p_44847, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91480 = get(get(D9_44849, NM(930), SITE(59309)), NM(2310), SITE(59310)); truthy(t91480) ? t91480 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44849, TOP13_43706, bodyOf3_43696) : Value(220.0)), made(SHAPE(1147), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44851, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43714, undefined, t91479, uint32_t(6)); });
(void)({ const Value t91481 = p_44847; ({ const Value t91482[] = {get(U2_43695, NM(115), SITE(59311)), Value((-58.0)), Value(40.0), Value(7.4), W8_44850}; invoke(t91481, NM(596), SITE(59312), t91482, uint32_t(5)); }); });
(void)({ const Value t91483 = p_44847; ({ const Value t91484[] = {S37_44848, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44850, W8_44850, W8_44850}), TX(5509)})}; invoke(t91483, NM(2508), SITE(59313), t91484, uint32_t(3)); }); });
(void)({ const Value t91485 = p_44847; ({ const Value t91486[] = {S37_44848, get(S37_44848, NM(1097), SITE(59314)), get(S37_44848, NM(288), SITE(59315)), Value(50.5), Value(3.4), TX(5727)}; invoke(t91485, NM(901), SITE(59316), t91486, uint32_t(6)); }); });
(void)({ const Value t91487 = p_44847; ({ const Value t91488[] = {S37_44848, Value(37.0), Value(9.4), W8_44850, made(SHAPE(1112), {st4_44851, TX(5728)})}; invoke(t91487, NM(2509), SITE(59317), t91488, uint32_t(5)); }); });
(void)({ const Value t91489 = p_44847; ({ const Value t91490[] = {add(TX(5268), get(S37_44848, NM(2510), SITE(59318))), Value(62.0), Value(40.0), Value(7.4), W8_44850}; invoke(t91489, NM(596), SITE(59319), t91490, uint32_t(5)); }); });
(void)({ const Value t91491 = get(self, NM(1154), SITE(59320)); ({ const Value t91492[] = {Value(function(w6419, "", 2, {clk2_43684, p_44847, W8_44850}, 2))}; invoke(t91491, NM(21), SITE(59321), t91492, uint32_t(1)); }); });
(void)({ const Value t91493 = p_44847; ({ const Value t91494[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4111)}; invoke(t91493, NM(82), SITE(59322), t91494, uint32_t(6)); }); });
(void)({ const Value t91495 = p_44847; ({ const Value t91496[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5729)}; invoke(t91495, NM(214), SITE(59323), t91496, uint32_t(5)); }); });
return undefined;
}
// function 4177
Value w6483(const Call& c) { (void)c;   const Value g_45278 = c.fn->held_()[0];  Value s2_45279 = c[0]; 
return ({ const Value t92235 = g_45278; ({ Arr* t92236 = array(1); spread(t92236, s2_45279); const Value t92236r = invoke(t92235, NM(43), SITE(59796), t92236->a, uint32_t(t92236->n)); keep(t92236); t92236r; }); });
}
// back 5042
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45748 = c[0]; Value S37_45749 = c[1]; 
Value T4_45750 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93541 = p_45748; ({ const Value t93542[] = {T4_45750, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5970), TX(5971), Value(1.2)}; invoke(t93541, NM(278), SITE(60627), t93542, uint32_t(5)); }); });
(void)({ const Value t93543 = p_45748; ({ const Value t93544[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93545 = p_45748; ({ const Value t93546[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5972), TX(4071), TX(5973), TX(5974), TX(5564)}; invoke(t93545, NM(1062), SITE(60628), t93546, uint32_t(9)); }); })}; invoke(t93543, NM(278), SITE(60629), t93544, uint32_t(3)); }); });
(void)({ const Value t93547 = p_45748; ({ const Value t93548[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93549 = p_45748; ({ const Value t93550[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93549, NM(1047), SITE(60630), t93550, uint32_t(3)); }); })}; invoke(t93547, NM(231), SITE(60631), t93548, uint32_t(4)); }); });
(void)({ const Value t93551 = p_45748; ({ const Value t93552[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93551, NM(231), SITE(60632), t93552, uint32_t(4)); }); });
(void)({ const Value t93553 = p_45748; ({ const Value t93554[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5234), TX(5157)}; invoke(t93553, NM(683), SITE(60633), t93554, uint32_t(5)); }); });
(void)({ const Value t93555 = p_45748; ({ const Value t93556[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5975), ({ const Value t93557 = p_45748; ({ const Value t93558[] = {S37_45749, Value(0.0)}; invoke(t93557, NM(1385), SITE(60634), t93558, uint32_t(2)); }); }), ({ const Value t93559 = p_45748; ({ const Value t93560[] = {S37_45749, get(S37_45749, NM(1097), SITE(60635))}; invoke(t93559, NM(1385), SITE(60636), t93560, uint32_t(2)); }); })}; invoke(t93555, NM(47), SITE(60637), t93556, uint32_t(7)); }); });
(void)({ const Value t93561 = p_45748; ({ const Value t93562[] = {S37_45749, get(S37_45749, NM(1097), SITE(60638)), get(S37_45749, NM(288), SITE(60639)), Value(66.0), Value(6.5), TX(5976)}; invoke(t93561, NM(901), SITE(60640), t93562, uint32_t(6)); }); });
(void)({ const Value t93563 = p_45748; ({ const Value t93564[] = {S37_45749, Value(69.4), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t93563, NM(2508), SITE(60641), t93564, uint32_t(3)); }); });
(void)({ const Value t93565 = p_45748; ({ const Value t93566[] = {S37_45749, Value(51.0), Value(12.5), TX(5975), made(SHAPE(1112), {G.DECO_122, TX(5979)})}; invoke(t93565, NM(2509), SITE(60642), t93566, uint32_t(5)); }); });
Value x_45751 = get(p_45748, NM(7), SITE(60643));
(void)({ const Value t93567 = TX(5975); set(x_45751, NM(25), t93567, SITE(60644)); t93567; });
(void)({ const Value t93568 = x_45751; invoke(t93568, NM(159), SITE(60645), nullptr, uint32_t(0)); });
(void)({ const Value t93569 = x_45751; ({ const Value t93570[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_94), Value(0.0)}; invoke(t93569, NM(175), SITE(60646), t93570, uint32_t(5)); }); });
(void)({ const Value t93571 = x_45751; ({ const Value t93572[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_94), Value(true)}; invoke(t93571, NM(175), SITE(60647), t93572, uint32_t(6)); }); });
(void)({ const Value t93573 = x_45751; invoke(t93573, NM(161), SITE(60648), nullptr, uint32_t(0)); });
(void)({ const Value t93574 = p_45748; ({ const Value t93575[] = {add(TX(5421), get(S37_45749, NM(2510), SITE(60649))), Value(0.0), Value((-5.0)), Value(7.5), TX(5975), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93574, NM(596), SITE(60650), t93575, uint32_t(6)); }); });
(void)({ const Value t93576 = p_45748; ({ const Value t93577[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93576, NM(269), SITE(60651), t93577, uint32_t(8)); }); });
(void)({ const Value t93578 = p_45748; ({ const Value t93579[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93578, NM(269), SITE(60652), t93579, uint32_t(8)); }); });
(void)({ const Value t93580 = p_45748; ({ const Value t93581[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93582 = p_45748; ({ const Value t93583[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93582, NM(1047), SITE(60653), t93583, uint32_t(3)); }); })}; invoke(t93580, NM(231), SITE(60654), t93581, uint32_t(4)); }); });
(void)({ const Value t93584 = p_45748; ({ const Value t93585[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93586 = p_45748; ({ const Value t93587[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93586, NM(1698), SITE(60655), t93587, uint32_t(3)); }); })}; invoke(t93584, NM(231), SITE(60656), t93585, uint32_t(4)); }); });
(void)({ const Value t93588 = p_45748; ({ const Value t93589[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93588, NM(82), SITE(60657), t93589, uint32_t(6)); }); });
return undefined;
}
// V 6928
Value w6770(const Call& c) { (void)c;     Value x_46663 = c[0]; Value y_46664 = c[1]; Value r_46665 = c[2]; Value o_46666 = c[3]; 
return ({ Obj* t96204 = object(5); t96204->put(NM(135), TX(5104)); t96204->put(NM(7), x_46663); t96204->put(NM(8), y_46664); t96204->put(NM(126), r_46665); copyInto(t96204, o_46666); Value{t96204}; });
}
// needle 7865
Value w6876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47197 = c[0]; Value c2_47198 = c[1]; Value col_47199 = c[2]; Value a2_47200 = c[3]; 
Value x_47201 = get(p_47197, NM(7), SITE(63664)); Value r_47202 = get(c2_47198, NM(126), SITE(63665)); Value X_47203 = ({ Value t97306 = get(c2_47198, NM(7), SITE(63666)); add(t97306, element(get(c2_47198, NM(854), SITE(63667)), 0.0)); }); Value Y_47204 = ({ Value t97307 = get(c2_47198, NM(241), SITE(63668)); add(t97307, element(get(c2_47198, NM(854), SITE(63669)), 1.0)); }); double L3_47205 = (truthy(get(c2_47198, NM(1961), SITE(63672))) ? (num(r_47202) * (equal(get(c2_47198, NM(2572), SITE(63670)), TX(934)) ? 0.84 : 0.87)) : (num(r_47202) * num(({ const Value t97308 = get(c2_47198, NM(2568), SITE(63671)); truthy(t97308) ? t97308 : Value(0.74); })))); double T4_47206 = (equal(get(c2_47198, NM(1073), SITE(63673)), Value(0.0)) ? 0.0 : (num(r_47202) * 0.1)); double w_47207 = ({ double t97309 = (truthy(get(c2_47198, NM(1961), SITE(63675))) ? (num(r_47202) * (equal(get(c2_47198, NM(2572), SITE(63674)), TX(934)) ? 0.036 : 0.062)) : (num(r_47202) * 0.085)); Jmax(t97309, (1.2 / num(get(p_47197, NM(2551), SITE(63676))))); }); double h4_47208 = (w_47207 / 2.0);
(void)({ const Value t97310 = x_47201; invoke(t97310, NM(31), SITE(63677), nullptr, uint32_t(0)); });
(void)({ const Value t97311 = x_47201; ({ const Value t97312[] = {X_47203, Y_47204}; invoke(t97311, NM(180), SITE(63678), t97312, uint32_t(2)); }); });
(void)({ const Value t97313 = x_47201; ({ const Value t97314[] = {a2_47200}; invoke(t97313, NM(556), SITE(63679), t97314, uint32_t(1)); }); });
(void)({ const Value t97315 = x_47201; invoke(t97315, NM(159), SITE(63680), nullptr, uint32_t(0)); });
if (equal(get(c2_47198, NM(2572), SITE(63681)), TX(934))) {
(void)({ const Value t97316 = x_47201; ({ const Value t97317[] = {Value((-T4_47206)), Value((-h4_47208)), Value((L3_47205 + T4_47206)), Value(w_47207)}; invoke(t97316, NM(214), SITE(63682), t97317, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97318 = equal(get(c2_47198, NM(2572), SITE(63683)), TX(5253)); !t97318 ? Value(t97318) : get(c2_47198, NM(1961), SITE(63684)); }))) {
{
(void)({ const Value t97319 = x_47201; ({ const Value t97320[] = {Value((-T4_47206)), Value((-h4_47208))}; invoke(t97319, NM(166), SITE(63685), t97320, uint32_t(2)); }); });
(void)({ const Value t97321 = x_47201; ({ const Value t97322[] = {Value((L3_47205 * 0.58)), Value(((-h4_47208) * 0.45))}; invoke(t97321, NM(165), SITE(63686), t97322, uint32_t(2)); }); });
(void)({ const Value t97323 = x_47201; ({ const Value t97324[] = {Value((L3_47205 * 0.68)), Value(((-h4_47208) * 1.5))}; invoke(t97323, NM(165), SITE(63687), t97324, uint32_t(2)); }); });
(void)({ const Value t97325 = x_47201; ({ const Value t97326[] = {Value(L3_47205), Value(0.0)}; invoke(t97325, NM(165), SITE(63688), t97326, uint32_t(2)); }); });
(void)({ const Value t97327 = x_47201; ({ const Value t97328[] = {Value((L3_47205 * 0.68)), Value((h4_47208 * 1.5))}; invoke(t97327, NM(165), SITE(63689), t97328, uint32_t(2)); }); });
(void)({ const Value t97329 = x_47201; ({ const Value t97330[] = {Value((L3_47205 * 0.58)), Value((h4_47208 * 0.45))}; invoke(t97329, NM(165), SITE(63690), t97330, uint32_t(2)); }); });
(void)({ const Value t97331 = x_47201; ({ const Value t97332[] = {Value((-T4_47206)), Value(h4_47208)}; invoke(t97331, NM(165), SITE(63691), t97332, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97333 = x_47201; ({ const Value t97334[] = {Value((-T4_47206)), Value((-h4_47208))}; invoke(t97333, NM(166), SITE(63692), t97334, uint32_t(2)); }); });
(void)({ const Value t97335 = x_47201; ({ const Value t97336[] = {Value(L3_47205), Value(((-h4_47208) * 0.42))}; invoke(t97335, NM(165), SITE(63693), t97336, uint32_t(2)); }); });
(void)({ const Value t97337 = x_47201; ({ const Value t97338[] = {Value(L3_47205), Value((h4_47208 * 0.42))}; invoke(t97337, NM(165), SITE(63694), t97338, uint32_t(2)); }); });
(void)({ const Value t97339 = x_47201; ({ const Value t97340[] = {Value((-T4_47206)), Value(h4_47208)}; invoke(t97339, NM(165), SITE(63695), t97340, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97341 = x_47201; invoke(t97341, NM(164), SITE(63696), nullptr, uint32_t(0)); });
(void)({ const Value t97342 = col_47199; set(x_47201, NM(25), t97342, SITE(63697)); t97342; });
(void)({ const Value t97343 = x_47201; invoke(t97343, NM(161), SITE(63698), nullptr, uint32_t(0)); });
(void)({ const Value t97344 = x_47201; invoke(t97344, NM(38), SITE(63699), nullptr, uint32_t(0)); });
return undefined;
}
// now 7980
Value w6884(const Call& c) { (void)c;      
return ({ const Value t97476 = global(NM(1028), SITE(63864)); invoke(t97476, NM(939), SITE(63865), nullptr, uint32_t(0)); });
}
// push 8093
Value w6909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47286 = c[0]; 
(void)({ const Value t97634 = get(self, NM(611), SITE(64003)); ({ const Value t97635[] = {({ Obj* t97636 = object(3); t97636->put(NM(110), Value(({ const Value t97637 = self; const Value t97639 = get(t97637, NM(115), SITE(64004)); const double t97640 = (num(t97639) + 1.0); set(t97637, NM(115), Value(t97640), SITE(64005)); t97640; }))); t97636->put(NM(122), ({ const Value t97641 = global(NM(511), SITE(64006)); invoke(t97641, NM(939), SITE(64007), nullptr, uint32_t(0)); })); copyInto(t97636, o_47286); Value{t97636}; })}; invoke(t97634, NM(2), SITE(64008), t97635, uint32_t(1)); }); });
if (({ Value t97642 = lengthOf(get(self, NM(611), SITE(64009)), SITE(64010)); less(t97642, Value(G.MOST_197), 1); })) {
(void)({ const Value t97643 = get(self, NM(611), SITE(64011)); ({ const Value t97644[] = {Value(0.0), Value(({ Value t97645 = lengthOf(get(self, NM(611), SITE(64012)), SITE(64013)); (num(t97645) - G.MOST_197); }))}; invoke(t97643, NM(318), SITE(64014), t97644, uint32_t(2)); }); });
}
return undefined;
}
// function 10193
Value w7072(const Call& c) { (void)c;   const Value f3_48093 = c.fn->held_()[0];  Value i_48095 = c[0]; 
return ({ const Value t99236[] = {({ const Value t99237 = f3_48093; ({ const Value t99238[] = {i_48095, add(i_48095, Value(2.0))}; invoke(t99237, NM(211), SITE(65311), t99238, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65310)), undefined, t99236, uint32_t(2)); });
}
// bank 12523
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48908 = c[0]; Value X_48909 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101065[] = {sd_48908, Value(1428.0), Value((num(X_48909) / 1900.0))}; call(G.noise_225, undefined, t101065, uint32_t(3)); })))));
}
// lit3 12618
Value w7234(const Call& c) { (void)c;     Value K_48936 = c[0]; Value T4_48937 = c[1]; 
const Value t101183 = K_48936; needObject(t101183); Value c2_48938 = get(t101183, NM(128), SITE(66612)); Value L3_48939 = get(t101183, NM(171), SITE(66613)); Value css12_48940 = get(t101183, NM(233), SITE(66614)); Value mixc16_48941 = get(t101183, NM(234), SITE(66615)); Value v_48942 = ({ const Value t101184 = L3_48939; ({ const Value t101185[] = {Value(0.18)}; invoke(t101184, NM(264), SITE(66616), t101185, uint32_t(1)); }); }); Value base10_48943 = get(T4_48937, NM(240), SITE(66617));
if (less(v_48942, Value(0.02), 0)) {
return T4_48937;
}
Value made4_48944 = construct(global(NM(396), SITE(66618)), nullptr, uint32_t(0)); Value mat5_48945 = Value(function(w7235, "mat5", 2, {base10_48943, made4_48944, mixc16_48941, K_48936, T4_48937, L3_48939, css12_48940, v_48942, c2_48938}, 2));
(void)({ const Value t101186 = get(base10_48943, NM(262), SITE(66619)); set(mat5_48945, NM(262), t101186, SITE(66620)); t101186; });
return ({ Obj* t101187 = object(2); copyInto(t101187, T4_48937); t101187->put(NM(240), mat5_48945); Value{t101187}; });
}
// smoke 13211
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value K_49266 = c[0]; Value x_49267 = c[1]; Value y_49268 = c[2]; Value m3_49269 = c[3]; Value h4_49270 = c[4]; 
const Value t101985 = K_49266; needObject(t101985); Value c2_49271 = get(t101985, NM(128), SITE(67148)); Value css12_49272 = get(t101985, NM(233), SITE(67149)); Value mixc16_49273 = get(t101985, NM(234), SITE(67150)); Value L3_49274 = get(t101985, NM(171), SITE(67151));
Value col_49275 = ({ const Value t101986[] = {get(L3_49274, NM(274), SITE(67152)), G.WHITE5_538, Value(0.3)}; call(mixc16_49273, undefined, t101986, uint32_t(3)); });
{ double e_49276 = 0.0;
for (; (e_49276 < 9.0); (e_49276 = (e_49276 + 1.0))) {
{
Value u_49277 = ({ Value t101988 = get(K_49266, NM(123), SITE(67153)); f58(t101988, 0.09, e_49276, Value(9.0), h4_49270); });
Value X_49278 = add(x_49267, Value((({ double t101992 = (({ double t101990 = (num(u_49277) * 9.0); (t101990 + (std::sin(({ double t101989 = (num(u_49277) * 7.0); (t101989 + (num(h4_49270) * 9.0)); })) * 0.7)); }) * num(m3_49269)); (t101992 * (-Jsign(num(({ const Value t101991 = get(get(K_49266, NM(120), SITE(67154)), NM(273), SITE(67155)); truthy(t101991) ? t101991 : Value(1.0); }))))); }) * 0.5))); double Y_49279 = (num(y_49268) - ((num(u_49277) * 7.0) * num(m3_49269))); double r_49280 = ((0.22 + (num(u_49277) * 1.25)) * num(m3_49269));
(void)({ double t101993 = (0.34 * Jpow((1.0 - num(u_49277)), 1.4)); f66(c2_49271, X_49278, Value(Y_49279), r_49280, col_49275, Value(t101993), Value(e_49276)); });
}
} }
(void)({ css12_49272; undefined; });
return undefined;
}
// tr 16643
Value f7504(double b0_50969, double b1_50970, double w_50959, Value c2_50950, Value p_50956, Value m3_50954) { 

(void)({ const Value t107098 = c2_50950; invoke(t107098, NM(159), SITE(70577), nullptr, uint32_t(0)); });
(void)({ const Value t107099 = c2_50950; ({ const Value t107100[] = {Value(({ Value t107101 = get(p_50956, NM(7), SITE(70578)); (num(t107101) - f7505(b0_50969, w_50959)); })), Value(({ Value t107102 = get(p_50956, NM(8), SITE(70579)); (num(t107102) - (b0_50969 * num(m3_50954))); }))}; invoke(t107099, NM(166), SITE(70580), t107100, uint32_t(2)); }); });
(void)({ const Value t107103 = c2_50950; ({ const Value t107104[] = {Value(({ Value t107105 = get(p_50956, NM(7), SITE(70581)); (num(t107105) - f7505(b1_50970, w_50959)); })), Value(({ Value t107106 = get(p_50956, NM(8), SITE(70582)); (num(t107106) - (b1_50970 * num(m3_50954))); }))}; invoke(t107103, NM(165), SITE(70583), t107104, uint32_t(2)); }); });
(void)({ const Value t107107 = c2_50950; ({ const Value t107108[] = {({ Value t107109 = get(p_50956, NM(7), SITE(70584)); add(t107109, Value(f7505(b1_50970, w_50959))); }), Value(({ Value t107110 = get(p_50956, NM(8), SITE(70585)); (num(t107110) - (b1_50970 * num(m3_50954))); }))}; invoke(t107107, NM(165), SITE(70586), t107108, uint32_t(2)); }); });
(void)({ const Value t107111 = c2_50950; ({ const Value t107112[] = {({ Value t107113 = get(p_50956, NM(7), SITE(70587)); add(t107113, Value(f7505(b0_50969, w_50959))); }), Value(({ Value t107114 = get(p_50956, NM(8), SITE(70588)); (num(t107114) - (b0_50969 * num(m3_50954))); }))}; invoke(t107111, NM(165), SITE(70589), t107112, uint32_t(2)); }); });
(void)({ const Value t107115 = c2_50950; invoke(t107115, NM(164), SITE(70590), nullptr, uint32_t(0)); });
(void)({ const Value t107116 = c2_50950; invoke(t107116, NM(161), SITE(70591), nullptr, uint32_t(0)); });
return undefined;
}
// silo 16709
Value w7511(const Call& c) { (void)c;     Value P14_51013 = c[0]; Value r_51014 = c[1]; Value s2_51015 = c[2]; 
double n3_51016 = (5.0 + double(i32((num(({ const Value t107189[] = {Value(2.0)}; call(r_51014, undefined, t107189, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51017 = 0.0;
for (; (e_51017 < n3_51016); (e_51017 = (e_51017 + 1.0))) {
(void)({ const Value t107191 = P14_51013; ({ const Value t107192[] = {Value(((e_51017 - (n3_51016 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107191, NM(255), SITE(70612), t107192, uint32_t(5)); }); });
} }
(void)({ const Value t107193 = P14_51013; ({ const Value t107194[] = {Value(((-n3_51016) * 4.0)), Value(33.0), Value((n3_51016 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107193, NM(82), SITE(70613), t107194, uint32_t(5)); }); });
(void)({ const Value t107195 = P14_51013; ({ const Value t107196[] = {Value((n3_51016 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107195, NM(82), SITE(70614), t107196, uint32_t(5)); }); });
(void)({ const Value t107197 = P14_51013; ({ const Value t107198[] = {Value(((n3_51016 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51015}; invoke(t107197, NM(254), SITE(70615), t107198, uint32_t(9)); }); });
(void)({ const Value t107199 = P14_51013; ({ const Value t107200[] = {Value(((n3_51016 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107199, NM(257), SITE(70616), t107200, uint32_t(4)); }); });
return undefined;
}
// slew 16717
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51018 = c[0]; Value r_51019 = c[1]; Value s2_51020 = c[2]; 
for (Walk t107201(listed({Value((-30.0)), Value(6.0)})); t107201.next();) { Value a2_51021 = t107201.now();
{
double d_51022 = (less(({ const Value t107202[] = {s2_51020, a2_51021}; call(G.hash_224, undefined, t107202, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51023 = ({ Value t107204 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107204, double(i32((num(({ const Value t107203[] = {Value(2.0)}; call(r_51019, undefined, t107203, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51024 = (0.9 + (0.25 * num(({ const Value t107205[] = {s2_51020, a2_51021, Value(1.0)}; call(G.hash_224, undefined, t107205, uint32_t(3)); }))));
(void)({ const Value t107206 = P14_51018; ({ const Value t107207[] = {listed({listed({listed({Value((num(a2_51021) - 4.0)), Value(0.0)}), listed({Value((num(a2_51021) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51021, Value(4.0)), Value(0.0)}), listed({add(a2_51021, Value(2.0)), Value(14.0)})})}), q2_51023, Value(Jmax(1.2, (1.2 * num(get(P14_51018, NM(235), SITE(70617))))))}; invoke(t107206, NM(246), SITE(70618), t107207, uint32_t(3)); }); });
(void)({ const Value t107208 = P14_51018; ({ const Value t107209[] = {Value((num(a2_51021) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51023}; invoke(t107208, NM(82), SITE(70619), t107209, uint32_t(5)); }); });
(void)({ const Value t107210 = P14_51018; ({ const Value t107211[] = {listed({listed({add(a2_51021, Value((d_51022 * 3.0))), Value(19.0)}), listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value((19.0 + (34.0 * std::sin(u_51024))))})}), listed({listed({add(a2_51021, Value((d_51022 * 5.0))), Value(17.0)}), listed({add(a2_51021, Value((d_51022 * (3.6 + (30.0 * std::cos(u_51024)))))), Value((18.0 + (34.0 * std::sin(u_51024))))})}), Value(7.0), q2_51023, Value(0.8)}; invoke(t107210, NM(256), SITE(70620), t107211, uint32_t(5)); }); });
(void)({ const Value t107212 = P14_51018; ({ const Value t107213[] = {listed({listed({listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value((19.0 + (34.0 * std::sin(u_51024))))}), listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value(11.0)})})}), get(P14_51018, NM(239), SITE(70621)), Value(0.8)}; invoke(t107212, NM(246), SITE(70622), t107213, uint32_t(3)); }); });
}
}
(void)({ const Value t107214 = P14_51018; ({ const Value t107215[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107214, NM(151), SITE(70623), t107215, uint32_t(8)); }); });
(void)({ const Value t107216 = P14_51018; ({ const Value t107217[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51020, made(SHAPE(432), {Value(0.5)})}; invoke(t107216, NM(254), SITE(70624), t107217, uint32_t(10)); }); });
return undefined;
}
// panes 16829
Value w7539(const Call& c) { (void)c;     Value c2_51132 = c[0]; Value walls2_51133 = c[1]; Value X_51134 = c[2]; Value Y_51135 = c[3]; Value m3_51136 = c[4]; Value dim12_51137 = c[5]; Value t107418 = c[6]; if (t107418.undef()) t107418 = Value(true); Value barns_51138 = t107418; 
Value pane9_51139 = Value(array()); Value gate3_51140 = Value(array());
(void)({ const Value t107419 = walls2_51133; ({ const Value t107420[] = {Value(function(w7540, "", 2, {barns_51138, gate3_51140, pane9_51139}, 2))}; invoke(t107419, NM(21), SITE(70765), t107420, uint32_t(1)); }); });
for (Walk t107421(listed({listed({pane9_51139, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51140, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107421.next();) { const Value t107422 = listOf(t107421.now()); Value l_51152 = element(t107422, 0.0); Value q2_51153 = element(t107422, 1.0);
{
(void)({ const Value t107423 = c2_51132; invoke(t107423, NM(159), SITE(70766), nullptr, uint32_t(0)); });
for (Walk t107424(l_51152); t107424.next();) { const Value t107425 = listOf(t107424.now()); Value a2_51154 = element(t107425, 0.0); Value b_51155 = element(t107425, 1.0); Value w_51156 = element(t107425, 2.0); Value H6_51157 = element(t107425, 3.0);
(void)({ const Value t107426 = c2_51132; ({ const Value t107427[] = {({ const Value t107428[] = {a2_51154}; call(X_51134, undefined, t107428, uint32_t(1)); }), ({ const Value t107429[] = {add(b_51155, H6_51157)}; call(Y_51135, undefined, t107429, uint32_t(1)); }), Value((num(w_51156) * num(m3_51136))), Value((num(H6_51157) * num(m3_51136)))}; invoke(t107426, NM(214), SITE(70767), t107427, uint32_t(4)); }); });
}
(void)({ const Value t107431 = ({ const Value t107430[] = {q2_51153}; call(dim12_51137, undefined, t107430, uint32_t(1)); }); set(c2_51132, NM(25), t107431, SITE(70768)); t107431; });
(void)({ const Value t107432 = c2_51132; invoke(t107432, NM(161), SITE(70769), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bed 17782
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51309 = c[0]; Value a2_51310 = c[1]; Value w_51311 = c[2]; Value n3_51312 = c[3]; Value cols_51313 = c[4]; Value t107699 = c[5]; if (t107699.undef()) t107699 = Value(0.0); Value b_51314 = t107699; Value t107700 = c[6]; if (t107700.undef()) t107700 = Value(0.6); Value h4_51315 = t107700; 
(void)({ const Value t107701 = P14_51309; ({ const Value t107702[] = {({ Arr* t107703 = array(3); t107703->push(listed({a2_51310, b_51314})); spread(t107703, ({ const Value t107704 = global(NM(154), SITE(70978)); ({ const Value t107705[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7596, "", 2, {a2_51310, w_51311, b_51314, h4_51315}, 2))}; invoke(t107704, NM(100), SITE(70979), t107705, uint32_t(2)); }); })); t107703->push(listed({add(a2_51310, w_51311), b_51314})); Value{t107703}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107701, NM(245), SITE(70980), t107702, uint32_t(2)); }); });
{ double e_51318 = 0.0;
for (; less(Value(e_51318), n3_51312, 0); (e_51318 = (e_51318 + 1.0))) {
{
double u_51319 = (0.08 + (0.84 * num(({ const Value t107707[] = {Value(e_51318), n3_51312}; call(G.hash_224, undefined, t107707, uint32_t(2)); }))));
(void)({ const Value t107708 = P14_51309; ({ const Value t107709[] = {add(a2_51310, Value((num(w_51311) * u_51319))), add(add(b_51314, Value(((num(h4_51315) * (0.3 + (0.55 * num(({ const Value t107710[] = {Value(e_51318), n3_51312, Value(2.0)}; call(G.hash_224, undefined, t107710, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51319))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107711[] = {Value(e_51318), n3_51312, Value(3.0)}; call(G.hash_224, undefined, t107711, uint32_t(3)); }))))), element(cols_51313, ({ double t107712 = e_51318; Jmod(t107712, num(lengthOf(cols_51313, SITE(70981)))); })), Value(false)}; invoke(t107708, NM(231), SITE(70982), t107709, uint32_t(5)); }); });
}
} }
return undefined;
}
// PANES 20118
Value w7712(const Call& c) { (void)c;     Value a2_51891 = c[0]; Value b_51892 = c[1]; Value n3_51893 = c[2]; 
return ({ const Value t109191 = ({ const Value t109189 = global(NM(154), SITE(71859)); ({ const Value t109190[] = {made(SHAPE(11), {add(n3_51893, Value(1.0))}), Value(function(w7713, "", 2, {a2_51891, b_51892, n3_51893}, 2))}; invoke(t109189, NM(100), SITE(71860), t109190, uint32_t(2)); }); }); ({ const Value t109192[] = {TX(2)}; invoke(t109191, NM(17), SITE(71861), t109192, uint32_t(1)); }); });
}
// constructor 22162
Value w7864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52535 = c[0]; 
(void)({ const Value t110958 = T4_52535; set(self, NM(830), t110958, SITE(73694)); t110958; });
(void)({ const double t110959 = 0.0; set(self, NM(2277), Value(t110959), SITE(73695)); t110959; });
(void)({ const double t110960 = 0.0; set(self, NM(2750), Value(t110960), SITE(73696)); t110960; });
(void)({ const Value t110961 = null; set(self, NM(1702), t110961, SITE(73697)); t110961; });
(void)({ const double t110962 = 0.0; set(self, NM(2700), Value(t110962), SITE(73698)); t110962; });
(void)({ const double t110963 = 0.0; set(self, NM(871), Value(t110963), SITE(73699)); t110963; });
return self;
}
// function 22406
Value w7891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52695 = c[0]; 
return Value(({ Value t111279 = get(e_52695, NM(554), SITE(74016)); equal(t111279, get(self, NM(830), SITE(74017))); }));
}
// wish 23452
Value w7978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53217 = c[0]; Value p_53218 = c[1]; 
Value v_53219 = (truthy(get(p_53218, NM(1071), SITE(75586))) ? get(o_53217, NM(470), SITE(75582)) : Value(({ double t112790 = ({ Value t112788 = ({ const Value t112786 = self; ({ const Value t112787[] = {p_53218}; invoke(t112786, NM(480), SITE(75583), t112787, uint32_t(1)); }); }); (num(t112788) * num(get(o_53217, NM(181), SITE(75584)))); }); (t112790 * num(({ const Value t112789 = get(o_53217, NM(1041), SITE(75585)); truthy(t112789) ? t112789 : Value(1.0); }))); })));
if (({ Value t112791 = v_53219; less(t112791, get(o_53217, NM(596), SITE(75587)), 1); })) {
(void)(v_53219 = get(o_53217, NM(596), SITE(75588)));
}
if (truthy(get(p_53218, NM(468), SITE(75589)))) {
(void)(v_53219 = Value(({ Value t112793 = v_53219; Jmin(num(t112793), ({ double t112792 = (num(get(p_53218, NM(468), SITE(75590))) / 3.6); (t112792 * num(get(o_53217, NM(479), SITE(75591)))); })); })));
}
if (less(get(p_53218, NM(481), SITE(75592)), Value(0.0001), 1)) {
(void)(v_53219 = Value(({ Value t112795 = v_53219; Jmin(num(t112795), std::sqrt(({ Value t112794 = get(o_53217, NM(84), SITE(75593)); (num(t112794) / num(get(p_53218, NM(481), SITE(75594)))); }))); })));
}
return Value(({ Value t112800 = v_53219; (num(t112800) * (1.0 - num(({ const Value t112799 = ({ Value t112797; t112797 = ({ const Value t112798 = get(get(self, NM(4), SITE(75595)), NM(410), SITE(75596)); if (t112798.none()) goto L112796; get(t112798, NM(480), SITE(75597)); }); L112796: t112797; }); truthy(t112799) ? t112799 : Value(0.0); })))); }));
}
// stretch 24862
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53726 = c[0]; 
double a2_53727 = ({ Value t114544 = ({ const Value t114542[] = {t_53726, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114542, uint32_t(3)); }); (num(t114544) * (1.0 - num(({ const Value t114543[] = {t_53726, Value(2.6), Value(3.4)}; call(G.ease2_854, undefined, t114543, uint32_t(3)); })))); });
return made(SHAPE(1369), {Value(((-0.12) * a2_53727)), ({ const Value t114545[] = {G.D2_857, listed({Value(0.1), Value(0.54)}), Value(a2_53727)}; call(G.mid2_856, undefined, t114545, uint32_t(3)); }), ({ const Value t114546[] = {G.E_858, listed({Value((-0.08)), Value(0.54)}), Value(a2_53727)}; call(G.mid2_856, undefined, t114546, uint32_t(3)); }), Value(((-0.25) * a2_53727)), Value((0.03 * a2_53727))});
}
// clap 24938
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
Value u_53776 = ({ const Value t114634[] = {({ const Value t114635[] = {Value((num(t_53775) * 8.0))}; call(G.sin2_844, undefined, t114635, uint32_t(1)); })}; call(G.abs_846, undefined, t114634, uint32_t(1)); });
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53776))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53776))))}), Value((0.04 * num(({ const Value t114636[] = {Value((num(t_53775) * 4.0))}; call(G.sin2_844, undefined, t114636, uint32_t(1)); }))))});
}
// seedOf 26152
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value o_53950 = c[0]; 
return Value((truthy(({ const Value t114923 = ({ const Value t114921 = global(NM(1043), SITE(77728)); ({ const Value t114922[] = {Value(num(get(o_53950, NM(49), SITE(77729))))}; invoke(t114921, NM(1222), SITE(77730), t114922, uint32_t(1)); }); }); !truthy(t114923) ? t114923 : Value(!equal(get(o_53950, NM(49), SITE(77731)), null)); })) ? Jmod(num(({ const Value t114912[] = {({ const Value t114913[] = {get(o_53950, NM(49), SITE(77724))}; call(G.abs2_870, undefined, t114913, uint32_t(1)); })}; call(G.floor_874, undefined, t114912, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114914[] = {({ double t114920 = (num(({ const Value t114915 = get(o_53950, NM(135), SITE(77725)); truthy(t114915) ? t114915 : Value(1.0); })) * 7919.0); add(Value(t114920), ({ const Value t114918 = ({ const Value t114916[] = {({ const Value t114917 = get(o_53950, NM(161), SITE(77726)); truthy(t114917) ? t114917 : TX(269); })}; call(G.rgb3_878, undefined, t114916, uint32_t(1)); }); ({ const Value t114919[] = {Value(function(w8181, "", 2, {}, 2)), Value(0.0)}; invoke(t114918, NM(498), SITE(77727), t114919, uint32_t(2)); }); })); })}; call(G.floor_874, undefined, t114914, uint32_t(1)); })), 9973.0)));
}
// function 26152
Value w8181(const Call& c) { (void)c;     Value a2_53951 = c[0]; Value b_53952 = c[1]; 
return add(Value((num(a2_53951) * 7.0)), b_53952);
}
// scare 29712
Value w8326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54499 = c[0]; 
(void)({ const Value t116042 = secs_54499; set(self, NM(2818), t116042, SITE(78551)); t116042; });
return undefined;
}
// on13 30735
Value f8394(Value g_54697) { 
(void)({ const bool t117196 = true; set(g_54697, NM(928), Value(t117196), SITE(79582)); t117196; });
(void)({ const bool t117199 = ({ const bool t117198 = ({ const bool t117197 = false; set(g_54697, NM(540), Value(t117197), SITE(79583)); t117197; }); set(g_54697, NM(1273), Value(t117198), SITE(79584)); t117198; }); set(g_54697, NM(499), Value(t117199), SITE(79585)); t117199; });
return undefined;
}
// seats 33877
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value T4_54963 = c[0]; 
return listed({listed({Value(({ Value t117917 = get(T4_54963, NM(7), SITE(80143)); (num(t117917) - G.SEAT_1081); })), Value((G.TZ_1082 - 0.04)), Value(1.0)}), listed({({ Value t117918 = get(T4_54963, NM(7), SITE(80144)); add(t117918, Value(G.SEAT_1081)); }), Value((G.TZ_1082 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117919 = get(T4_54963, NM(7), SITE(80145)); (num(t117919) - G.SEAT_1081); }) - 0.16)), Value((G.TZ_1082 + 0.42)), Value(1.0)}), listed({add(({ Value t117920 = get(T4_54963, NM(7), SITE(80146)); add(t117920, Value(G.SEAT_1081)); }), Value(0.16)), Value((G.TZ_1082 + 0.42)), Value((-1.0))})});
}
// function 37988
Value w8721(const Call& c) { (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55782 = c.fn->held_()[1];  const Value t121731 = listOf(c[0]); Value z2_55811 = element(t121731, 0.0); 
return Value((({ double t121732 = (num(z2_55811) - num(z0_55780->v)); (t121732 * (num(z2_55811) - num(z1_55782))); }) < 0.0));
}
// cart 38411
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56279 = c[0]; Value a2_56280 = c[1]; Value x_56281 = c[2]; Value y_56282 = c[3]; Value m3_56283 = c[4]; Value t_56284 = c[5]; Value line8_56285 = c[6]; 
Value P14_56286 = ({ const Value t122387[] = {K_56279, a2_56280, x_56281, y_56282, m3_56283, line8_56285}; call(G.pen2_1184, undefined, t122387, uint32_t(6)); }); Value q2_56287 = ({ const Value t122388[] = {({ const Value t122389 = get(a2_56280, NM(149), SITE(83525)); truthy(t122389) ? t122389 : TX(838); })}; call(t_56284, undefined, t122388, uint32_t(1)); });
(void)({ const Value t122390[] = {P14_56286, t_56284, Value((-0.6)), Value(0.24)}; call(G.wheel2_1185, undefined, t122390, uint32_t(4)); });
(void)({ const Value t122391[] = {P14_56286, t_56284, Value(0.6), Value(0.24)}; call(G.wheel2_1185, undefined, t122391, uint32_t(4)); });
(void)({ const Value t122392 = P14_56286; ({ const Value t122393[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122394[] = {TX(404)}; call(t_56284, undefined, t122394, uint32_t(1)); })}; invoke(t122392, NM(82), SITE(83526), t122393, uint32_t(5)); }); });
(void)({ const Value t122395 = P14_56286; ({ const Value t122396[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56287, Value(false)}; invoke(t122395, NM(82), SITE(83527), t122396, uint32_t(6)); }); });
(void)({ const Value t122397 = P14_56286; ({ const Value t122398[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122399[] = {TX(81)}; call(t_56284, undefined, t122399, uint32_t(1)); })}; invoke(t122397, NM(48), SITE(83528), t122398, uint32_t(2)); }); });
(void)({ const Value t122400 = P14_56286; ({ const Value t122401[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122402[] = {TX(81)}; call(t_56284, undefined, t122402, uint32_t(1)); })}; invoke(t122400, NM(48), SITE(83529), t122401, uint32_t(2)); }); });
(void)({ const Value t122403 = P14_56286; ({ const Value t122404[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56287}; invoke(t122403, NM(278), SITE(83530), t122404, uint32_t(2)); }); });
{ double i_56288 = 0.0;
for (; (i_56288 < 4.0); (i_56288 = (i_56288 + 1.0))) {
(void)({ const Value t122406 = P14_56286; ({ const Value t122407[] = {Value(((-0.92) + (i_56288 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122408[] = {TX(993)}; call(t_56284, undefined, t122408, uint32_t(1)); }), Value(false)}; invoke(t122406, NM(82), SITE(83531), t122407, uint32_t(6)); }); });
} }
{ double i_56289 = 0.0;
for (; (i_56289 < 6.0); (i_56289 = (i_56289 + 1.0))) {
(void)({ const Value t122410 = P14_56286; ({ const Value t122411[] = {Value(((-0.65) + (i_56289 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122412[] = {(truthy(get(a2_56280, NM(912), SITE(83535))) ? ({ Value t122414 = get(a2_56280, NM(912), SITE(83532)); element(t122414, ({ double t122413 = i_56289; Jmod(t122413, num(lengthOf(get(a2_56280, NM(912), SITE(83533)), SITE(83534)))); })); }) : ({ Value t122415 = listed({TX(406), TX(408)}); element(t122415, double(i32(i_56289) & i32(1.0))); }))}; call(t_56284, undefined, t122412, uint32_t(1)); }), Value(false)}; invoke(t122410, NM(231), SITE(83536), t122411, uint32_t(5)); }); });
} }
if (truthy(get(a2_56280, NM(911), SITE(83537)))) {
{
(void)({ const Value t122416 = get(K_56279, NM(128), SITE(83538)); invoke(t122416, NM(31), SITE(83539), nullptr, uint32_t(0)); });
{ double i_56290 = 0.0;
for (; (i_56290 < 4.0); (i_56290 = (i_56290 + 1.0))) {
{
Value u_56291 = ({ Value t122418 = get(K_56279, NM(123), SITE(83540)); f58(t122418, 0.35, i_56290, Value(4.0), undefined); });
(void)({ Value t122420 = get(K_56279, NM(128), SITE(83541)); ({ const double t122419 = (0.28 * (1.0 - num(u_56291))); set(t122420, NM(45), Value(t122419), SITE(83542)); t122419; }); });
(void)({ const Value t122421 = P14_56286; ({ const Value t122422[] = {Value((0.1 + (0.15 * std::sin(({ double t122423 = (num(u_56291) * 6.0); (t122423 + i_56290); }))))), Value((1.1 + (num(u_56291) * 1.1))), Value((0.08 + (0.16 * num(u_56291)))), ({ const Value t122424[] = {TX(6816)}; call(t_56284, undefined, t122424, uint32_t(1)); }), Value(false)}; invoke(t122421, NM(231), SITE(83543), t122422, uint32_t(5)); }); });
}
} }
(void)({ const Value t122425 = get(K_56279, NM(128), SITE(83544)); invoke(t122425, NM(38), SITE(83545), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56280, NM(37), SITE(83546)))) {
{
(void)({ Value t122430 = get(P14_56286, NM(128), SITE(83548)); ({ const Value t122429 = ({ const Value t122426 = K_56279; ({ const Value t122427[] = {({ const Value t122428[] = {Value(7.0), Value((0.22 * num(m3_56283)))}; call(G.max8_1161, undefined, t122428, uint32_t(2)); }), Value(700.0)}; invoke(t122426, NM(283), SITE(83547), t122427, uint32_t(2)); }); }); set(t122430, NM(24), t122429, SITE(83549)); t122429; }); });
(void)({ const Value t122431 = TX(11); set(get(P14_56286, NM(128), SITE(83550)), NM(28), t122431, SITE(83551)); t122431; });
(void)({ Value t122434 = get(P14_56286, NM(128), SITE(83552)); ({ const Value t122433 = ({ const Value t122432[] = {TX(970)}; call(t_56284, undefined, t122432, uint32_t(1)); }); set(t122434, NM(25), t122433, SITE(83553)); t122433; }); });
(void)({ const Value t122435 = get(P14_56286, NM(128), SITE(83554)); ({ const Value t122436[] = {get(a2_56280, NM(37), SITE(83555)), ({ const Value t122437 = P14_56286; ({ const Value t122438[] = {Value(0.0)}; invoke(t122437, NM(83), SITE(83556), t122438, uint32_t(1)); }); }), ({ const Value t122439 = P14_56286; ({ const Value t122440[] = {Value(0.62)}; invoke(t122439, NM(241), SITE(83557), t122440, uint32_t(1)); }); })}; invoke(t122435, NM(29), SITE(83558), t122436, uint32_t(3)); }); });
(void)({ const Value t122441 = TX(12); set(get(P14_56286, NM(128), SITE(83559)), NM(28), t122441, SITE(83560)); t122441; });
}
}
return undefined;
}
// moveTo 40041
Value w8878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56722 = c[0]; Value y_56723 = c[1]; 
(void)({ const Value t123615 = listed({listed({x_56722, y_56723})}); set(self, NM(554), t123615, SITE(84538)); t123615; });
(void)({ const Value t123616 = get(self, NM(270), SITE(84539)); ({ const Value t123617[] = {get(self, NM(554), SITE(84540))}; invoke(t123616, NM(2), SITE(84541), t123617, uint32_t(1)); }); });
return undefined;
}
// split 41556
Value w8927(const Call& c) { (void)c;     Value t_56967 = c[0]; 
return ({ const Value t124025 = ({ const Value t124023 = ({ const Value t124021 = ({ const Value t124018 = Value(array()); ({ const Value t124019[] = {({ const Value t124020 = t_56967; truthy(t124020) ? t124020 : Value(array()); })}; invoke(t124018, NM(386), SITE(84724), t124019, uint32_t(1)); }); }); ({ const Value t124022[] = {Value(function(w8928, "", 1, {}, 2))}; invoke(t124021, NM(472), SITE(84725), t124022, uint32_t(1)); }); }); ({ const Value t124024[] = {Value(function(w8929, "", 1, {}, 2))}; invoke(t124023, NM(16), SITE(84726), t124024, uint32_t(1)); }); }); ({ const Value t124026[] = {global(NM(501), SITE(84727))}; invoke(t124025, NM(52), SITE(84728), t124026, uint32_t(1)); }); });
}
// turbo 46177
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1516;
}
// function 46501
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57376 = c.fn->held_()[0];  Value v_57515 = c[0]; Value i_57516 = c[1]; 
return ({ const Value t125169[] = {Value((num(v_57515) / num(element(get(k0_57376, NM(291), SITE(85321)), i_57516)))), Value(0.5), Value(1.08)}; call(G.clamp4_220, undefined, t125169, uint32_t(3)); });
}
// air 48804
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58559 = c[0]; Value s2_58560 = c[1]; Value t_58561 = c[2]; 
(void)({ const Value t127167 = (truthy(get(o_58559, NM(453), SITE(86387))) ? ({ const Value t127166 = get(o_58559, NM(491), SITE(86385)); !t127166.none() ? t127166 : Value(0.0); }) : get(o_58559, NM(103), SITE(86386))); set(o_58559, NM(88), t127167, SITE(86388)); t127167; });
{
Value q2_58572 = ({ const Value t127168 = get(self, NM(119), SITE(86389)); ({ const Value t127169[] = {s2_58560, t_58561}; invoke(t127168, NM(409), SITE(86390), t127169, uint32_t(2)); }); });
(void)({ const Value t127170 = element(q2_58572, 1.0); set(o_58559, NM(114), t127170, SITE(86391)); t127170; });
(void)({ const Value t127171 = element(q2_58572, 2.0); set(o_58559, NM(760), t127171, SITE(86392)); t127171; });
}
Value F6_58562 = ({ const Value t127172 = self; ({ const Value t127173[] = {get(self, NM(939), SITE(86393)), s2_58560, t_58561, o_58559, get(self, NM(1385), SITE(86394))}; invoke(t127172, NM(1434), SITE(86395), t127173, uint32_t(5)); }); });
Value mixS_58563 = null;
if (less(get(self, NM(853), SITE(86396)), Value(1.0), 0)) {
{
Value G16_58573 = ({ const Value t127174 = self; ({ const Value t127175[] = {get(self, NM(1200), SITE(86397)), s2_58560, t_58561, o_58559, get(self, NM(799), SITE(86398))}; invoke(t127174, NM(1434), SITE(86399), t127175, uint32_t(5)); }); }); Value u_58574 = get(self, NM(853), SITE(86400));
for (Walk t127176(G.KEYS_1449); t127176.next();) { Value k_58577 = t127176.now();
{
bool more7_58578 = ({ Value t127177 = element(F6_58562, k_58577); less(t127177, element(G16_58573, k_58577), 1); }); bool late3_58579 = ((equal(k_58577, TX(6954)) || equal(k_58577, TX(6955))) || equal(k_58577, TX(1760)));
(void)({ const Value t127184 = ({ const Value t127178[] = {element(G16_58573, k_58577), element(F6_58562, k_58577), (late3_58579 ? (more7_58578 ? ({ const Value t127179[] = {u_58574, Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t127179, uint32_t(3)); }) : ({ const Value t127180[] = {u_58574, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t127180, uint32_t(3)); })) : (((equal(k_58577, TX(6956)) || equal(k_58577, TX(6957))) || equal(k_58577, TX(6958))) ? (more7_58578 ? ({ const Value t127181[] = {u_58574, Value(0.0), Value(0.75)}; call(G.ease_223, undefined, t127181, uint32_t(3)); }) : ({ const Value t127182[] = {u_58574, Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t127182, uint32_t(3)); })) : ({ const Value t127183[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127183, uint32_t(3)); })))}; call(G.mix3_221, undefined, t127178, uint32_t(3)); }); put(F6_58562, k_58577, t127184); t127184; });
}
}
(void)({ const Value t127186 = ({ const Value t127185[] = {get(G16_58573, NM(365), SITE(86401)), get(F6_58562, NM(365), SITE(86402)), u_58574}; call(G.mix3_221, undefined, t127185, uint32_t(3)); }); set(F6_58562, NM(365), t127186, SITE(86403)); t127186; });
Value own8_58575 = get(F6_58562, NM(104), SITE(86404));
(void)({ const Value t127189 = ({ const Value t127187[] = {get(G16_58573, NM(104), SITE(86405)), get(F6_58562, NM(104), SITE(86406)), ({ const Value t127188[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127188, uint32_t(3)); })}; call(G.mix3_221, undefined, t127187, uint32_t(3)); }); set(F6_58562, NM(104), t127189, SITE(86407)); t127189; });
(void)(mixS_58563 = ({ const Value t127190[] = {Value((1.0 - num(({ const Value t127191[] = {get(G16_58573, NM(104), SITE(86408)), Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127191, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127192[] = {own8_58575, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127192, uint32_t(3)); })))), ({ const Value t127193[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127193, uint32_t(3)); })}; call(G.mix3_221, undefined, t127190, uint32_t(3)); }));
double d_58576 = ({ Value t127194 = get(F6_58562, NM(114), SITE(86409)); (num(t127194) - num(get(G16_58573, NM(114), SITE(86410)))); });
(void)(d_58576 = ({ double t127195 = d_58576; (t127195 - ((2.0 * M_PI) * Jround(((d_58576 / 2.0) / M_PI)))); }));
(void)({ const Value t127197 = ({ Value t127196 = get(G16_58573, NM(114), SITE(86411)); add(t127196, Value((d_58576 * num(u_58574)))); }); set(F6_58562, NM(114), t127197, SITE(86412)); t127197; });
}
}
if ((less(element(get(self, NM(2885), SITE(86413)), 1.0), Value(0.001), 1) && !equal(get(self, NM(939), SITE(86414)), TX(6930)))) {
{
double u_58580 = ({ double t127201 = ({ Value t127199 = element(get(self, NM(2885), SITE(86415)), 1.0); (num(t127199) * (1.0 - num(({ const Value t127198[] = {get(F6_58562, NM(103), SITE(86416)), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t127198, uint32_t(3)); })))); }); (t127201 * (1.0 - num(({ const Value t127200[] = {get(F6_58562, NM(189), SITE(86417)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t127200, uint32_t(3)); })))); }); Value c2_58581 = element(get(self, NM(2885), SITE(86418)), 0.0);
(void)({ const Value t127203 = ({ const Value t127202[] = {get(F6_58562, NM(186), SITE(86419)), c2_58581, Value(u_58580)}; call(G.mix3_221, undefined, t127202, uint32_t(3)); }); set(F6_58562, NM(186), t127203, SITE(86420)); t127203; });
(void)({ const Value t127206 = ({ const Value t127204[] = {get(F6_58562, NM(1253), SITE(86421)), ({ const Value t127205[] = {Value(((num(c2_58581) * 1.25) - 0.3))}; call(G.clamp4_220, undefined, t127205, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127204, uint32_t(3)); }); set(F6_58562, NM(1253), t127206, SITE(86422)); t127206; });
(void)({ const Value t127209 = ({ const Value t127207[] = {get(F6_58562, NM(1254), SITE(86423)), ({ const Value t127208[] = {Value((num(c2_58581) * 0.8))}; call(G.clamp4_220, undefined, t127208, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127207, uint32_t(3)); }); set(F6_58562, NM(1254), t127209, SITE(86424)); t127209; });
(void)({ const Value t127212 = ({ const Value t127210[] = {get(F6_58562, NM(465), SITE(86425)), ({ const Value t127211[] = {Value((1.12 - (0.95 * num(c2_58581))))}; call(G.clamp4_220, undefined, t127211, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127210, uint32_t(3)); }); set(F6_58562, NM(465), t127212, SITE(86426)); t127212; });
(void)({ const Value t127215 = ({ const Value t127213[] = {get(F6_58562, NM(303), SITE(86427)), ({ const Value t127214[] = {Value((1.05 - (0.8 * num(c2_58581))))}; call(G.clamp4_220, undefined, t127214, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127213, uint32_t(3)); }); set(F6_58562, NM(303), t127215, SITE(86428)); t127215; });
}
}
Value g_58564 = get(self, NM(364), SITE(86429)); bool in__58565 = !!truthy(get(o_58559, NM(453), SITE(86430))); Value T4_58566 = (less(get(F6_58562, NM(104), SITE(86435)), Value(3.0), 1) ? Value(({ Value t127218 = get(F6_58562, NM(104), SITE(86431)); (num(t127218) - ({ double t127217 = (0.7 * (num(get(F6_58562, NM(104), SITE(86432))) - 3.0)); (t127217 * num(({ const Value t127216[] = {get(g_58564, NM(2895), SITE(86433)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127216, uint32_t(3)); }))); })); })) : get(F6_58562, NM(104), SITE(86434))); Value snowy7_58567 = ({ const Value t127220 = mixS_58563; !t127220.none() ? t127220 : Value((1.0 - num(({ const Value t127219[] = {T4_58566, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127219, uint32_t(3)); })))); }); double w10_58568 = ({ Value t127222 = get(F6_58562, NM(273), SITE(86436)); (num(t127222) * (1.0 + ({ Value t127221 = get(self, NM(236), SITE(86437)); (num(t127221) * (0.22 + (0.4 * num(get(F6_58562, NM(1256), SITE(86438)))))); }))); }); double along3_58569 = std::cos(({ Value t127223 = get(F6_58562, NM(114), SITE(86439)); (num(t127223) - num(get(o_58559, NM(411), SITE(86440)))); }));
(void)({ const Value t127224 = get(o_58559, NM(104), SITE(86441)); set(o_58559, NM(1630), t127224, SITE(86442)); t127224; });
(void)({ const Value t127225 = T4_58566; set(o_58559, NM(104), t127225, SITE(86443)); t127225; });
(void)({ const double t127227 = ({ Value t127226 = get(o_58559, NM(486), SITE(86444)); (num(t127226) / (287.05 * num(add(T4_58566, Value(273.15))))); }); set(o_58559, NM(487), Value(t127227), SITE(86445)); t127227; });
(void)({ const Value t127228 = get(F6_58562, NM(186), SITE(86446)); set(o_58559, NM(186), t127228, SITE(86447)); t127228; });
(void)({ const Value t127229 = get(F6_58562, NM(365), SITE(86448)); set(o_58559, NM(365), t127229, SITE(86449)); t127229; });
for (Walk t127230(G.LAY_1448); t127230.next();) { Value k_58582 = t127230.now();
(void)({ const Value t127231 = element(F6_58562, k_58582); put(o_58559, k_58582, t127231); t127231; });
}
(void)({ const Value t127232 = get(F6_58562, NM(1147), SITE(86450)); set(o_58559, NM(1180), t127232, SITE(86451)); t127232; });
(void)({ const Value t127235 = ({ const Value t127233 = self; ({ const Value t127234[] = {s2_58560}; invoke(t127233, NM(423), SITE(86452), t127234, uint32_t(1)); }); }); set(o_58559, NM(423), t127235, SITE(86453)); t127235; });
(void)({ const double t127239 = ({ double t127238 = (60.0 + (60.0 * num(get(F6_58562, NM(1147), SITE(86454))))); (t127238 + (45.0 * num(({ const Value t127236[] = {get(self, NM(106), SITE(86455)), Value(114.0), Value(({ double t127237 = (num(s2_58560) / 5200.0); (t127237 + (num(t_58561) * 0.5)); }))}; call(G.noise_225, undefined, t127236, uint32_t(3)); })))); }); set(o_58559, NM(2905), Value(t127239), SITE(86456)); t127239; });
Value above2_58570 = ({ const Value t127240[] = {Value(({ Value t127241 = get(o_58559, NM(40), SITE(86457)); (num(t127241) - num(get(o_58559, NM(423), SITE(86458)))); })), Value((num(get(o_58559, NM(2905), SITE(86459))) * 0.75)), Value((num(get(o_58559, NM(2905), SITE(86460))) * 1.15))}; call(G.ease_223, undefined, t127240, uint32_t(3)); });
(void)({ const double t127243 = (in__58565 ? 0.0 : ({ Value t127242 = get(F6_58562, NM(1147), SITE(86461)); (num(t127242) * (1.0 - (0.97 * num(above2_58570)))); })); set(o_58559, NM(1147), Value(t127243), SITE(86462)); t127243; });
(void)({ const Value t127244 = (in__58565 ? Value(0.0) : get(F6_58562, NM(189), SITE(86463))); set(o_58559, NM(189), t127244, SITE(86464)); t127244; });
(void)({ const Value t127245 = (in__58565 ? Value(0.0) : get(F6_58562, NM(1255), SITE(86465))); set(o_58559, NM(1255), t127245, SITE(86466)); t127245; });
(void)({ const Value t127246 = get(F6_58562, NM(1164), SITE(86467)); set(o_58559, NM(1164), t127246, SITE(86468)); t127246; });
(void)({ const Value t127247 = get(F6_58562, NM(1345), SITE(86469)); set(o_58559, NM(1345), t127247, SITE(86470)); t127247; });
(void)({ const Value t127249 = ({ const Value t127248[] = {Value(((num(get(F6_58562, NM(273), SITE(86471))) - 8.0) / 24.0))}; call(G.clamp4_220, undefined, t127248, uint32_t(1)); }); set(o_58559, NM(1181), t127249, SITE(86472)); t127249; });
(void)({ const Value t127250 = get(F6_58562, NM(1256), SITE(86473)); set(o_58559, NM(1256), t127250, SITE(86474)); t127250; });
(void)({ const Value t127251 = get(F6_58562, NM(450), SITE(86475)); set(o_58559, NM(450), t127251, SITE(86476)); t127251; });
(void)({ const Value t127252 = snowy7_58567; set(o_58559, NM(889), t127252, SITE(86477)); t127252; });
(void)({ const Value t127253 = (in__58565 ? Value(0.0) : get(F6_58562, NM(103), SITE(86478))); set(o_58559, NM(103), t127253, SITE(86479)); t127253; });
(void)({ const bool t127254 = (less(get(F6_58562, NM(103), SITE(86480)), Value(0.0), 1) && less(T4_58566, Value(1.5), 0)); set(o_58559, NM(243), Value(t127254), SITE(86481)); t127254; });
(void)({ const double t127255 = Jmax(0.2, w10_58568); set(o_58559, NM(319), Value(t127255), SITE(86482)); t127255; });
(void)({ const double t127256 = (in__58565 ? 0.0 : ((w10_58568 * 0.72) * along3_58569)); set(o_58559, NM(273), Value(t127256), SITE(86483)); t127256; });
(void)({ const double t127258 = (in__58565 ? 0.0 : ((w10_58568 * 0.72) * std::sin(({ Value t127257 = get(F6_58562, NM(114), SITE(86484)); (num(t127257) - num(get(o_58559, NM(411), SITE(86485)))); })))); set(o_58559, NM(84), Value(t127258), SITE(86486)); t127258; });
(void)({ const Value t127262 = ({ const Value t127259[] = {Value((42000.0 * std::exp(({ double t127261 = ((-2.6) * num(get(F6_58562, NM(365), SITE(86487)))); (t127261 * num(({ const Value t127260 = get(get(self, NM(78), SITE(86488)), NM(489), SITE(86489)); !t127260.none() ? t127260 : Value(1.0); }))); })))), get(o_58559, NM(103), SITE(86490)), snowy7_58567, get(o_58559, NM(1147), SITE(86491)), get(o_58559, NM(189), SITE(86492))}; call(G.seeing_1458, undefined, t127259, uint32_t(5)); }); set(o_58559, NM(184), t127262, SITE(86493)); t127262; });
double wet7_58571 = (in__58565 ? 0.0 : (1.0 - std::exp(((-num(get(g_58564, NM(509), SITE(86494)))) / 0.16))));
(void)({ const double t127263 = wet7_58571; set(o_58559, NM(488), Value(t127263), SITE(86495)); t127263; });
(void)({ const double t127264 = Jmin(0.45, wet7_58571); set(o_58559, NM(509), Value(t127264), SITE(86496)); t127264; });
(void)({ const Value t127266 = (in__58565 ? Value(0.0) : ({ Value t127265 = get(g_58564, NM(509), SITE(86497)); add(t127265, Value((0.025 * num(get(g_58564, NM(1676), SITE(86498)))))); })); set(o_58559, NM(1856), t127266, SITE(86499)); t127266; });
(void)({ const Value t127267 = get(g_58564, NM(1676), SITE(86500)); set(o_58559, NM(1676), t127267, SITE(86501)); t127267; });
(void)({ const Value t127268 = get(g_58564, NM(252), SITE(86502)); set(o_58559, NM(252), t127268, SITE(86503)); t127268; });
(void)({ const Value t127269 = get(g_58564, NM(2895), SITE(86504)); set(o_58559, NM(2895), t127269, SITE(86505)); t127269; });
(void)({ const double t127273 = ({ Value t127271 = ({ const Value t127270[] = {get(g_58564, NM(2895), SITE(86506)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127270, uint32_t(3)); }); double t127272 = (1.0 - Jpow((1.0 - num(get(g_58564, NM(243), SITE(86507)))), 2.0)); Jmax(Jmax(num(t127271), t127272), (0.62 * num(get(g_58564, NM(2882), SITE(86508))))); }); set(o_58559, NM(847), Value(t127273), SITE(86509)); t127273; });
(void)({ const Value t127274 = get(g_58564, NM(2882), SITE(86510)); set(o_58559, NM(2882), t127274, SITE(86511)); t127274; });
(void)({ const Value t127275 = (in__58565 ? Value(0.0) : get(g_58564, NM(243), SITE(86512))); set(o_58559, NM(2906), t127275, SITE(86513)); t127275; });
(void)({ const Value t127276 = (in__58565 ? Value(0.0) : get(g_58564, NM(2879), SITE(86514))); set(o_58559, NM(2879), t127276, SITE(86515)); t127276; });
(void)({ const Value t127277 = get(g_58564, NM(189), SITE(86516)); set(o_58559, NM(665), t127277, SITE(86517)); t127277; });
(void)({ const Value t127278 = get(g_58564, NM(1169), SITE(86518)); set(o_58559, NM(1169), t127278, SITE(86519)); t127278; });
return o_58559;
}
// awning 49159
Value w9340(const Call& c) { (void)c;     Value c2_58693 = c[0]; Value r_58694 = c[1]; Value h4_58695 = c[2]; 
(void)({ const Value t127655 = c2_58693; invoke(t127655, NM(159), SITE(86861), nullptr, uint32_t(0)); });
(void)({ const Value t127656 = c2_58693; ({ const Value t127657[] = {Value((-num(r_58694))), Value(0.0)}; invoke(t127656, NM(166), SITE(86862), t127657, uint32_t(2)); }); });
(void)({ const Value t127658 = c2_58693; ({ const Value t127659[] = {Value(((-num(r_58694)) * 0.8)), h4_58695, Value(0.0), h4_58695}; invoke(t127658, NM(212), SITE(86863), t127659, uint32_t(4)); }); });
(void)({ const Value t127660 = c2_58693; ({ const Value t127661[] = {Value((num(r_58694) * 0.8)), h4_58695, r_58694, Value(0.0)}; invoke(t127660, NM(212), SITE(86864), t127661, uint32_t(4)); }); });
{ double i_58696 = 3.0;
for (; (i_58696 >= 0.0); (i_58696 = (i_58696 - 1.0))) {
{
double x_58697 = ({ double t127663 = (-num(r_58694)); (t127663 + ((i_58696 * num(r_58694)) / 2.0)); });
(void)({ const Value t127664 = c2_58693; ({ const Value t127665[] = {Value((x_58697 + (num(r_58694) / 4.0))), Value((num(h4_58695) * 0.22)), Value(x_58697), Value(0.0)}; invoke(t127664, NM(212), SITE(86865), t127665, uint32_t(4)); }); });
}
} }
(void)({ const Value t127666 = c2_58693; invoke(t127666, NM(164), SITE(86866), nullptr, uint32_t(0)); });
return undefined;
}
// dwarf 49489
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58840 = c[0]; Value P14_58841 = c[1]; Value y_58842 = c[2]; Value t128151 = c[3]; if (t128151.undef()) t128151 = Value(1.0); Value k_58843 = t128151; 
(void)({ const Value t128152 = c2_58840; invoke(t128152, NM(31), SITE(87239), nullptr, uint32_t(0)); });
(void)({ const Value t128153 = c2_58840; ({ const Value t128154[] = {Value(0.0), y_58842}; invoke(t128153, NM(180), SITE(87240), t128154, uint32_t(2)); }); });
(void)({ const Value t128155 = c2_58840; ({ const Value t128156[] = {k_58843, k_58843}; invoke(t128155, NM(155), SITE(87241), t128156, uint32_t(2)); }); });
(void)({ const Value t128158 = ({ const Value t128157[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58841, undefined, t128157, uint32_t(1)); }); set(c2_58840, NM(25), t128158, SITE(87242)); t128158; });
(void)({ const Value t128159 = c2_58840; invoke(t128159, NM(159), SITE(87243), nullptr, uint32_t(0)); });
(void)({ const Value t128160 = c2_58840; ({ const Value t128161[] = {Value((-0.17)), Value(0.0)}; invoke(t128160, NM(166), SITE(87244), t128161, uint32_t(2)); }); });
(void)({ const Value t128162 = c2_58840; ({ const Value t128163[] = {Value((-0.14)), Value(0.32)}; invoke(t128162, NM(165), SITE(87245), t128163, uint32_t(2)); }); });
(void)({ const Value t128164 = c2_58840; ({ const Value t128165[] = {Value(0.12), Value(0.32)}; invoke(t128164, NM(165), SITE(87246), t128165, uint32_t(2)); }); });
(void)({ const Value t128166 = c2_58840; ({ const Value t128167[] = {Value(0.16), Value(0.0)}; invoke(t128166, NM(165), SITE(87247), t128167, uint32_t(2)); }); });
(void)({ const Value t128168 = c2_58840; invoke(t128168, NM(164), SITE(87248), nullptr, uint32_t(0)); });
(void)({ const Value t128169 = c2_58840; invoke(t128169, NM(161), SITE(87249), nullptr, uint32_t(0)); });
(void)({ const Value t128170 = c2_58840; invoke(t128170, NM(163), SITE(87250), nullptr, uint32_t(0)); });
(void)({ const Value t128172 = ({ const Value t128171[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58841, undefined, t128171, uint32_t(1)); }); set(c2_58840, NM(25), t128172, SITE(87251)); t128172; });
(void)({ const Value t128173 = c2_58840; invoke(t128173, NM(159), SITE(87252), nullptr, uint32_t(0)); });
(void)({ const Value t128174 = c2_58840; ({ const Value t128175[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1468)}; invoke(t128174, NM(175), SITE(87253), t128175, uint32_t(5)); }); });
(void)({ const Value t128176 = c2_58840; invoke(t128176, NM(161), SITE(87254), nullptr, uint32_t(0)); });
(void)({ const Value t128178 = ({ const Value t128177[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58841, undefined, t128177, uint32_t(1)); }); set(c2_58840, NM(25), t128178, SITE(87255)); t128178; });
(void)({ const Value t128179 = c2_58840; invoke(t128179, NM(159), SITE(87256), nullptr, uint32_t(0)); });
(void)({ const Value t128180 = c2_58840; ({ const Value t128181[] = {Value((-0.06)), Value(0.38)}; invoke(t128180, NM(166), SITE(87257), t128181, uint32_t(2)); }); });
(void)({ const Value t128182 = c2_58840; ({ const Value t128183[] = {Value(0.12), Value(0.4)}; invoke(t128182, NM(165), SITE(87258), t128183, uint32_t(2)); }); });
(void)({ const Value t128184 = c2_58840; ({ const Value t128185[] = {Value(0.07), Value(0.2)}; invoke(t128184, NM(165), SITE(87259), t128185, uint32_t(2)); }); });
(void)({ const Value t128186 = c2_58840; invoke(t128186, NM(164), SITE(87260), nullptr, uint32_t(0)); });
(void)({ const Value t128187 = c2_58840; invoke(t128187, NM(161), SITE(87261), nullptr, uint32_t(0)); });
(void)({ const Value t128189 = ({ const Value t128188[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58841, undefined, t128188, uint32_t(1)); }); set(c2_58840, NM(25), t128189, SITE(87262)); t128189; });
(void)({ const Value t128190 = c2_58840; invoke(t128190, NM(159), SITE(87263), nullptr, uint32_t(0)); });
(void)({ const Value t128191 = c2_58840; ({ const Value t128192[] = {Value((-0.12)), Value(0.44)}; invoke(t128191, NM(166), SITE(87264), t128192, uint32_t(2)); }); });
(void)({ const Value t128193 = c2_58840; ({ const Value t128194[] = {Value(0.13), Value(0.44)}; invoke(t128193, NM(165), SITE(87265), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = c2_58840; ({ const Value t128196[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128195, NM(212), SITE(87266), t128196, uint32_t(4)); }); });
(void)({ const Value t128197 = c2_58840; invoke(t128197, NM(164), SITE(87267), nullptr, uint32_t(0)); });
(void)({ const Value t128198 = c2_58840; invoke(t128198, NM(161), SITE(87268), nullptr, uint32_t(0)); });
(void)({ const Value t128199 = c2_58840; invoke(t128199, NM(163), SITE(87269), nullptr, uint32_t(0)); });
(void)({ const Value t128200 = c2_58840; invoke(t128200, NM(159), SITE(87270), nullptr, uint32_t(0)); });
(void)({ const Value t128201 = c2_58840; ({ const Value t128202[] = {Value(0.1), Value(0.24)}; invoke(t128201, NM(166), SITE(87271), t128202, uint32_t(2)); }); });
(void)({ const Value t128203 = c2_58840; ({ const Value t128204[] = {Value(0.62), Value(0.56)}; invoke(t128203, NM(165), SITE(87272), t128204, uint32_t(2)); }); });
(void)({ const Value t128205 = c2_58840; ({ const Value t128206[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128205, NM(212), SITE(87273), t128206, uint32_t(4)); }); });
(void)({ const Value t128207 = c2_58840; invoke(t128207, NM(163), SITE(87274), nullptr, uint32_t(0)); });
(void)({ const Value t128208 = c2_58840; invoke(t128208, NM(38), SITE(87275), nullptr, uint32_t(0)); });
return undefined;
}
// held 50300
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59224 = c[0]; Value x_59225 = c[1]; Value y_59226 = c[2]; Value m3_59227 = c[3]; Value o_59228 = c[4]; 
(void)({ const Value t129323 = get(self, NM(1041), SITE(88204)); ({ const Value t129324[] = {K_59224, x_59225, y_59226, m3_59227, o_59228}; invoke(t129323, NM(1443), SITE(88205), t129324, uint32_t(5)); }); });
return undefined;
}
// pieces 50609
Value w9456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59505 = c[0]; Value A3_59506 = c[1]; 
const Value t129865 = K_59505; needObject(t129865); Value c2_59507 = get(t129865, NM(128), SITE(88646)); Value css12_59508 = get(t129865, NM(233), SITE(88647)); Value mixc16_59509 = get(t129865, NM(234), SITE(88648)); Value L3_59510 = get(t129865, NM(171), SITE(88649)); Value here3_59511 = get(t129865, NM(120), SITE(88650)); Value PX_59512 = get(t129865, NM(296), SITE(88651)); Value PY_59513 = get(t129865, NM(297), SITE(88652)); Value world_59514 = get(t129865, NM(119), SITE(88653)); Value f3_59515 = get(t129865, NM(181), SITE(88654)); Value dz_59516 = get(t129865, NM(285), SITE(88655)); Value time_59517 = get(t129865, NM(123), SITE(88656)); Value LAMP7_59518 = get(t129865, NM(1330), SITE(88657)); Value RED19_59519 = get(t129865, NM(1332), SITE(88658)); Value WHITE32_59520 = get(t129865, NM(1023), SITE(88659)); Value out10_59521 = Value(array()); Value W8_59522 = get(self, NM(770), SITE(88660));
(void)({ const Value t129866 = A3_59506; set(self, NM(1385), t129866, SITE(88661)); t129866; });
if (((less(get(here3_59511, NM(488), SITE(88662)), Value(0.3), 1) && less(get(here3_59511, NM(2906), SITE(88663)), Value(0.5), 0)) || less(get(here3_59511, NM(2906), SITE(88664)), Value(0.3), 1))) {
{
Value cloud2_59523 = ({ const Value t129867[] = {get(L3_59510, NM(274), SITE(88665)), WHITE32_59520, Value((0.3 * num(get(L3_59510, NM(263), SITE(88666)))))}; call(mixc16_59509, undefined, t129867, uint32_t(3)); }); Value wetish_59524 = (less(get(here3_59511, NM(2906), SITE(88668)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129868[] = {get(here3_59511, NM(488), SITE(88667)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t129868, uint32_t(3)); }));
for (Walk t129869(get(A3_59506, NM(979), SITE(88669))); t129869.next();) { Value o_59525 = t129869.now();
{
if (less(get(o_59525, NM(167), SITE(88670)), Value(8.0), 0)) {
continue;
}
Value z_59526 = ({ const Value t129870 = A3_59506; ({ const Value t129871[] = {o_59525}; invoke(t129870, NM(1400), SITE(88671), t129871, uint32_t(1)); }); }); double m3_59527 = (num(f3_59515) / num(add(z_59526, dz_59516))); Value x_59528 = ({ const Value t129872[] = {Value(({ Value t129874 = get(o_59525, NM(77), SITE(88672)); (num(t129874) - (({ Value t129873 = get(o_59525, NM(114), SITE(88673)); (num(t129873) * num(get(o_59525, NM(58), SITE(88674)))); }) * 0.4)); })), z_59526}; call(PX_59512, undefined, t129872, uint32_t(2)); }); double big3_59529 = (less(get(o_59525, NM(58), SITE(88675)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59530 = (num(({ const Value t129875[] = {Value((num(get(o_59525, NM(167), SITE(88676))) / 30.0))}; call(G.clamp4_220, undefined, t129875, uint32_t(1)); })) * num(wetish_59524));
if ((less(x_59528, Value((num(get(get(K_59505, NM(82), SITE(88677)), NM(7), SITE(88678))) - 90.0)), 0) || less(x_59528, add(get(K_59505, NM(300), SITE(88679)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129876 = out10_59521; ({ const Value t129877[] = {listed({Value((num(z_59526) - 0.01)), Value(function(w9457, "", 0, {PY_59513, world_59514, o_59525, z_59526, time_59517, c2_59507, x_59528, Value(m3_59527), Value(big3_59529), cloud2_59523, Value(a2_59530)}, 2))})}; invoke(t129876, NM(2), SITE(88680), t129877, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59511, NM(488), SITE(88681)), Value(0.25), 1) && less(get(L3_59510, NM(203), SITE(88682)), Value(0.02), 1)) && less(get(here3_59511, NM(2906), SITE(88683)), Value(0.4), 0))) {
for (Walk t129878(get(A3_59506, NM(979), SITE(88684))); t129878.next();) { Value o_59536 = t129878.now();
{
Value z_59537 = ({ const Value t129879 = A3_59506; ({ const Value t129880[] = {o_59536}; invoke(t129879, NM(1400), SITE(88685), t129880, uint32_t(1)); }); }); double m3_59538 = (num(f3_59515) / num(add(z_59537, dz_59516))); Value x_59539 = ({ const Value t129881[] = {get(o_59536, NM(77), SITE(88686)), z_59537}; call(PX_59512, undefined, t129881, uint32_t(2)); });
if (truthy(({ const bool t129882 = (less(x_59539, Value((num(get(get(K_59505, NM(82), SITE(88687)), NM(7), SITE(88688))) - 40.0)), 0) || less(x_59539, add(get(K_59505, NM(300), SITE(88689)), Value(40.0)), 1)); t129882 ? Value(t129882) : get(o_59536, NM(854), SITE(88690)); }))) {
continue;
}
(void)({ const Value t129883 = out10_59521; ({ const Value t129884[] = {listed({Value((num(z_59537) - 0.02)), Value(function(w9458, "", 0, {K_59505, x_59539, o_59536, Value(m3_59538), PY_59513, world_59514, z_59537, self}, 2))})}; invoke(t129883, NM(2), SITE(88691), t129884, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129885 = out10_59521; ({ Arr* t129886 = array(1); spread(t129886, ({ const Value t129887 = get(self, NM(1041), SITE(88692)); ({ const Value t129888[] = {K_59505, A3_59506}; invoke(t129887, NM(1360), SITE(88693), t129888, uint32_t(2)); }); })); const Value t129886r = invoke(t129885, NM(2), SITE(88694), t129886->a, uint32_t(t129886->n)); keep(t129886); t129886r; }); });
if (less(get(get(get(self, NM(770), SITE(88695)), NM(364), SITE(88696)), NM(252), SITE(88697)), Value(3.0), 1)) {
for (Walk t129889(({ const Value t129890 = get(self, NM(2650), SITE(88698)); truthy(t129890) ? t129890 : Value(array()); })); t129889.next();) { Value q2_59540 = t129889.now();
(void)({ const Value t129891 = out10_59521; ({ const Value t129892[] = {listed({Value(33.4), Value(function(w9459, "", 0, {K_59505, q2_59540, self}, 2))})}; invoke(t129891, NM(2), SITE(88699), t129892, uint32_t(1)); }); });
}
}
for (Walk t129893(({ const Value t129894 = get(self, NM(2650), SITE(88700)); truthy(t129894) ? t129894 : Value(array()); })); t129893.next();) { Value q2_59541 = t129893.now();
{
double X_59542 = (num(get(q2_59541, NM(100), SITE(88701))) - 45.0);
if (less(get(get(get(self, NM(770), SITE(88702)), NM(364), SITE(88703)), NM(252), SITE(88704)), Value(3.0), 1)) {
(void)({ const Value t129895 = out10_59521; ({ const Value t129896[] = {listed({Value(26.6), Value(function(w9460, "", 0, {K_59505, Value(X_59542), self}, 2))})}; invoke(t129895, NM(2), SITE(88705), t129896, uint32_t(1)); }); });
}
}
}
return out10_59521;
}
// bolts 51879
Value w9593(const Call& c) { (void)c;     Value p_60378 = c[0]; Value l_60379 = c[1]; Value r_60380 = c[2]; 
return ({ const Value t131668 = l_60379; ({ const Value t131669[] = {Value(function(w9594, "", 2, {p_60378, r_60380}, 2))}; invoke(t131668, NM(21), SITE(89893), t131669, uint32_t(1)); }); });
}
// constructor 54099
Value w9725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132713 = construct(global(NM(396), SITE(90519)), nullptr, uint32_t(0)); set(self, NM(235), t132713, SITE(90520)); t132713; });
(void)({ const Value t132714 = construct(global(NM(454), SITE(90521)), nullptr, uint32_t(0)); set(self, NM(2046), t132714, SITE(90522)); t132714; });
(void)({ const double t132715 = 0.0; set(self, NM(2955), Value(t132715), SITE(90523)); t132715; });
(void)({ const double t132716 = 0.0; set(self, NM(115), Value(t132716), SITE(90524)); t132716; });
(void)({ const Value t132717 = Value(array()); set(self, NM(2956), t132717, SITE(90525)); t132717; });
(void)({ const double t132718 = 0.0; set(self, NM(217), Value(t132718), SITE(90526)); t132718; });
(void)({ const double t132720 = ({ const double t132719 = 0.0; set(self, NM(329), Value(t132719), SITE(90527)); t132719; }); set(self, NM(66), Value(t132720), SITE(90528)); t132720; });
return self;
}
// lean 54446
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_60980 = c[0]; Value z_60981 = c[1]; Value side7_60982 = c[2]; 
double k_60983 = ((num(({ const Value t132866[] = {Value(double(i32(num(get(b_60980, NM(77), SITE(90670)))) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t132866, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_60982) ? ({ double t132867 = ((-num(side7_60982)) * k_60983); (t132867 * num((less(z_60981, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_60981) - 30.0)) * 53.0) / 23.0)) : z_60981))); }) : (less(z_60981, Value((G.FAR5_1696 + 2.0)), 1) ? (num(z_60981) * k_60983) : 0.0)));
}
// arm3 54798
Value f9773(double x_61255, double y_61256, double a2_61257, double len2_61258, double deep4_61259, Value l_61251, Value wide4_61250, Value s2_61249, Box* n3_61252) { Globals& G = *now_; 
double x12_61260 = (x_61255 + (std::sin(a2_61257) * len2_61258)); double y12_61261 = (y_61256 + (std::cos(a2_61257) * len2_61258));
(void)({ const Value t133353 = l_61251; ({ const Value t133354[] = {listed({Value(x_61255), Value(y_61256), Value(x12_61260), Value(y12_61261), Value(deep4_61259)})}; invoke(t133353, NM(2), SITE(90994), t133354, uint32_t(1)); }); });
if (!truthy(deep4_61259)) {
return undefined;
}
double k_61262 = ((deep4_61259 > 2.0) ? 3.0 : 2.0);
{ double i_61263 = 0.0;
for (; (i_61263 < k_61262); (i_61263 = (i_61263 + 1.0))) {
(void)({ double t133361 = ({ double t133359 = ((a2_61257 * 0.8) + ({ double t133357 = ((i_61263 - ((k_61262 - 1.0) / 2.0)) * num(wide4_61250)); (t133357 * (1.1 + (0.5 * num(({ const Value t133356[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133356, uint32_t(2)); }))))); })); (t133359 + ((num(({ const Value t133358[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133358, uint32_t(2)); })) - 0.5) * 0.2)); }); f9773(x12_61260, y12_61261, t133361, (len2_61258 * (0.62 + (0.2 * num(({ const Value t133360[] = {s2_61249, (n3_61252->v = Value((num(n3_61252->v) + 1.0)))}; call(G.hash_224, undefined, t133360, uint32_t(2)); }))))), (deep4_61259 - 1.0), l_61251, wide4_61250, s2_61249, n3_61252); });
} }
return undefined;
}
// castlehotel 59824
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K_61761 = c[0]; Value i_61762 = c[1]; Value T4_61763 = c[2]; 
Value P14_61764 = ({ const Value t134678[] = {K_61761, T4_61763, made(SHAPE(1274), {({ const Value t134679 = K_61761; ({ const Value t134680[] = {Value(0.6), get(T4_61763, NM(235), SITE(91733))}; invoke(t134679, NM(30), SITE(91734), t134680, uint32_t(2)); }); }), Value((less(({ const Value t134681 = T4_61763; ({ const Value t134682[] = {Value(1.0)}; invoke(t134681, NM(126), SITE(91735), t134682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134678, uint32_t(3)); }); Value q2_61765 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61766 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134683 = P14_61764; ({ const Value t134684[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61763, NM(1288), SITE(91736))}; invoke(t134683, NM(245), SITE(91737), t134684, uint32_t(2)); }); });
(void)({ const Value t134685 = P14_61764; ({ const Value t134686[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61765}; invoke(t134685, NM(82), SITE(91738), t134686, uint32_t(5)); }); });
(void)({ const Value t134687 = P14_61764; ({ const Value t134688[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61762, NM(106), SITE(91739))}; invoke(t134687, NM(254), SITE(91740), t134688, uint32_t(9)); }); });
(void)({ const Value t134689 = P14_61764; ({ const Value t134690[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134691 = P14_61764; ({ const Value t134692[] = {s2_61766}; invoke(t134691, NM(249), SITE(91741), t134692, uint32_t(1)); }); })}; invoke(t134689, NM(245), SITE(91742), t134690, uint32_t(2)); }); });
for (Walk t134693(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134693.next();) { const Value t134694 = listOf(t134693.now()); Value a2_61767 = element(t134694, 0.0); Value w_61768 = element(t134694, 1.0); Value h4_61769 = element(t134694, 2.0);
{
(void)({ const Value t134695 = P14_61764; ({ const Value t134696[] = {a2_61767, Value(6.0), w_61768, h4_61769, q2_61765}; invoke(t134695, NM(82), SITE(91743), t134696, uint32_t(5)); }); });
(void)({ const Value t134697 = P14_61764; ({ const Value t134698[] = {add(a2_61767, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61768) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61762, NM(106), SITE(91744)), a2_61767)}; invoke(t134697, NM(254), SITE(91745), t134698, uint32_t(9)); }); });
(void)({ const Value t134699 = P14_61764; ({ const Value t134700[] = {listed({listed({Value((num(a2_61767) - 0.6)), add(h4_61769, Value(6.0))}), listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(19.0))}), listed({add(add(a2_61767, w_61768), Value(0.6)), add(h4_61769, Value(6.0))})}), ({ const Value t134701 = P14_61764; ({ const Value t134702[] = {s2_61766}; invoke(t134701, NM(249), SITE(91746), t134702, uint32_t(1)); }); })}; invoke(t134699, NM(245), SITE(91747), t134700, uint32_t(2)); }); });
(void)({ const Value t134703 = P14_61764; ({ const Value t134704[] = {listed({listed({listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(19.0))}), listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(23.0))})})}), get(P14_61764, NM(239), SITE(91748)), Value(0.8)}; invoke(t134703, NM(246), SITE(91749), t134704, uint32_t(3)); }); });
}
}
{ double e_61770 = 0.0;
for (; (e_61770 < 8.0); (e_61770 = (e_61770 + 1.0))) {
{
Value a2_61771 = ({ Value t134706 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134706, e_61770); });
(void)({ const Value t134707 = P14_61764; ({ const Value t134708[] = {a2_61771, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134709 = T4_61763; ({ const Value t134710[] = {Value(7.0), Value(e_61770)}; invoke(t134709, NM(126), SITE(91750), t134710, uint32_t(2)); }); }))))), TX(105), Value(e_61770)}; invoke(t134707, NM(261), SITE(91751), t134708, uint32_t(5)); }); });
}
} }
(void)({ const Value t134711 = P14_61764; ({ const Value t134712[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134711, NM(252), SITE(91752), t134712, uint32_t(3)); }); });
return undefined;
}
// function 60063
Value w9861(const Call& c) { (void)c;   const double a2_61909 = num(c.fn->held_()[0]); const double W8_61910 = num(c.fn->held_()[1]); Box* e_61908 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61911 = c[0]; 
return listed({listed({Value((a2_61909 + ((W8_61910 * num(add(q2_61911, Value(0.5)))) / 4.0))), Value(((num(e_61908->v) * 13.0) - 3.0))}), listed({Value((a2_61909 + ((W8_61910 * num(add(q2_61911, Value(0.5)))) / 4.0))), Value(((num(e_61908->v) * 13.0) + 9.0))})});
}
// summitcross 61479
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62661 = c[0]; Value q2_62662 = c[1]; Value T4_62663 = c[2]; 
Value P14_62664 = f126(K_62661, T4_62663, undefined);
(void)({ const Value t136709 = P14_62664; ({ const Value t136710[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136709, NM(245), SITE(93034), t136710, uint32_t(2)); }); });
(void)({ const Value t136711 = P14_62664; ({ const Value t136712[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136711, NM(82), SITE(93035), t136712, uint32_t(5)); }); });
(void)({ const Value t136713 = P14_62664; ({ const Value t136714[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136713, NM(82), SITE(93036), t136714, uint32_t(5)); }); });
(void)({ const Value t136715 = P14_62664; ({ const Value t136716[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136715, NM(82), SITE(93037), t136716, uint32_t(5)); }); });
if (truthy(({ const Value t136717[] = {K_62661}; call(G.out4_1853, undefined, t136717, uint32_t(1)); }))) {
{
(void)({ const Value t136718[] = {K_62661, q2_62662, Value((-2.3)), made(SHAPE(1243), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1856, undefined, t136718, uint32_t(4)); });
(void)({ const Value t136719[] = {K_62661, q2_62662, Value(2.6), made(SHAPE(1606), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136719, uint32_t(5)); });
}
}
return undefined;
}
// icerink 61536
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62696 = c[0]; Value q2_62697 = c[1]; Value T4_62698 = c[2]; 
if (!truthy(({ const Value t136780[] = {K_62696}; call(G.snowy3_1855, undefined, t136780, uint32_t(1)); }))) {
return undefined;
}
Value P14_62699 = f126(K_62696, T4_62698, undefined); const Value t136781 = K_62696; needObject(t136781); Value c2_62700 = get(t136781, NM(128), SITE(93087)); Value css12_62701 = get(t136781, NM(233), SITE(93088));
(void)({ const Value t136782 = P14_62699; ({ const Value t136783[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136784[] = {({ const Value t136785 = K_62696; ({ const Value t136786[] = {get(get(K_62696, NM(171), SITE(93089)), NM(274), SITE(93090)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62696, NM(171), SITE(93091)), NM(263), SITE(93092))))))}; invoke(t136785, NM(234), SITE(93093), t136786, uint32_t(3)); }); })}; call(css12_62701, undefined, t136784, uint32_t(1)); })}; invoke(t136782, NM(82), SITE(93094), t136783, uint32_t(5)); }); });
(void)({ const Value t136787 = P14_62699; ({ const Value t136788[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136787, NM(246), SITE(93095), t136788, uint32_t(3)); }); });
{ double e_62702 = 0.0;
for (; (e_62702 < 6.0); (e_62702 = (e_62702 + 1.0))) {
{
Value g_62703 = ({ const Value t136790[] = {K_62696, Value(9.4), add(Value(2.2), ({ const Value t136791 = T4_62698; ({ const Value t136792[] = {Value(e_62702)}; invoke(t136791, NM(126), SITE(93096), t136792, uint32_t(1)); }); })), Value((num(({ const Value t136793 = T4_62698; ({ const Value t136794[] = {Value((e_62702 + 9.0))}; invoke(t136793, NM(126), SITE(93097), t136794, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136790, uint32_t(4)); });
(void)({ const Value t136795 = K_62696; ({ const Value t136796[] = {({ Value t136797 = get(q2_62697, NM(77), SITE(93098)); add(t136797, get(g_62703, NM(7), SITE(93099))); }), get(q2_62697, NM(108), SITE(93100)), ({ Obj* t136798 = object(6); copyInto(t136798, ({ const Value t136799 = K_62696; ({ const Value t136800[] = {({ Value t136801 = get(q2_62697, NM(110), SITE(93101)); add(t136801, Value(e_62702)); })}; invoke(t136799, NM(353), SITE(93102), t136800, uint32_t(1)); }); })); t136798->put(NM(111), Value((std::sin(({ double t136802 = (num(get(K_62696, NM(123), SITE(93103))) * 2.0); (t136802 + e_62702); })) * 0.8))); t136798->put(NM(114), get(g_62703, NM(114), SITE(93104))); t136798->put(NM(143), Value(3.0)); t136798->put(NM(144), ({ Value t136803 = listed({TX(6586), TX(7362), TX(6626)}); element(t136803, Jmod(e_62702, 3.0)); })); t136798->put(NM(135), Value(((Jmod(e_62702, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136798}; })}; invoke(t136795, NM(125), SITE(93105), t136796, uint32_t(3)); }); });
}
} }
{ double e_62704 = 0.0;
for (; (e_62704 <= 22.0); (e_62704 = (e_62704 + 1.0))) {
(void)({ const Value t136805 = P14_62699; ({ const Value t136806[] = {Value(((-11.0) + e_62704)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62704 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62704, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136805, NM(257), SITE(93106), t136806, uint32_t(6)); }); });
} }
(void)({ c2_62700; undefined; });
return undefined;
}
// cold 61613
Value w10052(const Call& c) { (void)c;     Value e_62742 = c[0]; 
return Value(less(get(e_62742, NM(332), SITE(93176)), Value(0.5), 1));
}
// function 61894
Value w10071(const Call& c) { (void)c;   const Value h4_62780 = c.fn->held_()[0]; const Value s2_62782 = c.fn->held_()[1];  Value e_62787 = c[0]; 
double u_62788 = ({ double t136963 = (0.3 + (0.15 * num(e_62787))); (t136963 + (0.05 * num(({ const Value t136962[] = {s2_62782, add(Value(20.0), e_62787)}; call(h4_62780, undefined, t136962, uint32_t(2)); })))); }); double w_62789 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62788)))))); double d_62790 = (less(({ const Value t136964[] = {s2_62782, add(Value(30.0), e_62787)}; call(h4_62780, undefined, t136964, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62789) * d_62790)), Value((u_62788 - 0.04))}), listed({Value((((-w_62789) * 0.7) * d_62790)), Value((u_62788 + 0.03))}), listed({Value(((w_62789 * 0.5) * d_62790)), Value((u_62788 + 0.045))}), listed({Value(((w_62789 * 0.1) * d_62790)), Value(u_62788)})});
}
// oldstation 62741
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63100 = c[0]; Value i_63101 = c[1]; Value T4_63102 = c[2]; 
const Value t137632 = T4_63102; needObject(t137632); Value r_63103 = get(t137632, NM(126), SITE(93558)); double dir_63104 = (less(({ const Value t137633[] = {Value(1.0)}; call(r_63103, undefined, t137633, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63105 = ({ const Value t137634[] = {K_63100, get(T4_63102, NM(83), SITE(93559)), add(get(T4_63102, NM(8), SITE(93560)), Value(1.0)), get(T4_63102, NM(235), SITE(93561)), get(T4_63102, NM(48), SITE(93562)), Value(dir_63104)}; call(G.pen4_1889, undefined, t137634, uint32_t(6)); }); Value mat5_63106 = ({ const Value t137635[] = {K_63100}; call(G.near5_1887, undefined, t137635, uint32_t(1)); }); Value wall4_63107 = ({ const Value t137636[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63106, undefined, t137636, uint32_t(1)); }); Value rust2_63108 = ({ const Value t137637[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63106, undefined, t137637, uint32_t(1)); }); Value dark5_63109 = ({ const Value t137638[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63106, undefined, t137638, uint32_t(1)); }); const Value t137639 = K_63100; needObject(t137639); Value c2_63110 = get(t137639, NM(128), SITE(93563));
(void)({ const double t137640 = 1.0; set(c2_63110, NM(162), Value(t137640), SITE(93564)); t137640; });
(void)({ const Value t137641 = P14_63105; ({ const Value t137642[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63107}; invoke(t137641, NM(82), SITE(93565), t137642, uint32_t(5)); }); });
(void)({ const Value t137643 = P14_63105; ({ const Value t137644[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137645[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63106, undefined, t137645, uint32_t(1)); })}; invoke(t137643, NM(245), SITE(93566), t137644, uint32_t(2)); }); });
(void)({ const Value t137646 = P14_63105; ({ const Value t137647[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63109}; invoke(t137646, NM(82), SITE(93567), t137647, uint32_t(5)); }); });
(void)({ const Value t137648 = P14_63105; ({ const Value t137649[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63109}; invoke(t137648, NM(82), SITE(93568), t137649, uint32_t(5)); }); });
(void)({ const Value t137650 = P14_63105; ({ const Value t137651[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137652[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63106, undefined, t137652, uint32_t(1)); }), Value(1.6)}; invoke(t137650, NM(246), SITE(93569), t137651, uint32_t(3)); }); });
(void)({ const Value t137653 = P14_63105; ({ const Value t137654[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63109}; invoke(t137653, NM(82), SITE(93570), t137654, uint32_t(5)); }); });
if (less(get(T4_63102, NM(235), SITE(93571)), Value(3.4), 1)) {
{
(void)({ const Value t137655 = P14_63105; ({ const Value t137656[] = {TX(4114), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137657 = K_63100; ({ const Value t137658[] = {G.WHITE9_1882, Value(0.42)}; invoke(t137657, NM(233), SITE(93572), t137658, uint32_t(2)); }); })}; invoke(t137655, NM(37), SITE(93573), t137656, uint32_t(5)); }); });
(void)({ const Value t137659 = P14_63105; ({ const Value t137660[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137661 = K_63100; ({ const Value t137662[] = {G.BLACK8_1884, Value(0.35)}; invoke(t137661, NM(233), SITE(93574), t137662, uint32_t(2)); }); }), Value(0.8)}; invoke(t137659, NM(246), SITE(93575), t137660, uint32_t(3)); }); });
}
}
(void)({ const Value t137663 = P14_63105; ({ const Value t137664[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63108}; invoke(t137663, NM(245), SITE(93576), t137664, uint32_t(2)); }); });
(void)({ const Value t137665 = P14_63105; ({ const Value t137666[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137667[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63106, undefined, t137667, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63102, NM(235), SITE(93577))))))}; invoke(t137665, NM(246), SITE(93578), t137666, uint32_t(3)); }); });
for (Walk t137668(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137668.next();) { const Value t137669 = listOf(t137668.now()); Value a2_63112 = element(t137669, 0.0); Value col_63113 = element(t137669, 1.0);
{
(void)({ const Value t137670 = P14_63105; ({ const Value t137671[] = {Value((num(a2_63112) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137672[] = {col_63113}; call(mat5_63106, undefined, t137672, uint32_t(1)); })}; invoke(t137670, NM(82), SITE(93579), t137671, uint32_t(5)); }); });
(void)({ const Value t137673 = P14_63105; ({ const Value t137674[] = {Value((num(a2_63112) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137675[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63106, undefined, t137675, uint32_t(1)); })}; invoke(t137673, NM(82), SITE(93580), t137674, uint32_t(5)); }); });
(void)({ const Value t137676 = P14_63105; ({ const Value t137677[] = {a2_63112, Value(2.22), Value(0.28), ({ const Value t137678[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63106, undefined, t137678, uint32_t(1)); }), Value(true)}; invoke(t137676, NM(231), SITE(93581), t137677, uint32_t(5)); }); });
(void)({ const Value t137679 = P14_63105; ({ const Value t137680[] = {listed({listed({listed({add(a2_63112, Value(0.3)), Value(1.3)}), listed({add(a2_63112, Value(0.62)), Value(0.8)}), listed({add(a2_63112, Value(0.5)), Value(0.25)})})}), dark5_63109, Value(1.0)}; invoke(t137679, NM(246), SITE(93582), t137680, uint32_t(3)); }); });
}
}
Value Q2_63111 = ({ const Value t137681[] = {K_63100, ({ const Value t137682 = P14_63105; ({ const Value t137683[] = {Value((-13.5))}; invoke(t137682, NM(83), SITE(93583), t137683, uint32_t(1)); }); }), ({ const Value t137684 = P14_63105; ({ const Value t137685[] = {Value(0.0)}; invoke(t137684, NM(241), SITE(93584), t137685, uint32_t(1)); }); }), get(T4_63102, NM(235), SITE(93585)), get(T4_63102, NM(48), SITE(93586)), Value(dir_63104)}; call(G.pen4_1889, undefined, t137681, uint32_t(6)); });
(void)({ const Value t137686 = Q2_63111; ({ const Value t137687[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63108}; invoke(t137686, NM(245), SITE(93587), t137687, uint32_t(2)); }); });
(void)({ const Value t137688 = Q2_63111; ({ const Value t137689[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63109}; invoke(t137688, NM(245), SITE(93588), t137689, uint32_t(2)); }); });
(void)({ const Value t137690 = Q2_63111; ({ const Value t137691[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137692[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63106, undefined, t137692, uint32_t(1)); })}; invoke(t137690, NM(82), SITE(93589), t137691, uint32_t(5)); }); });
(void)({ const Value t137693 = Q2_63111; ({ const Value t137694[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137695[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63106, undefined, t137695, uint32_t(1)); })}; invoke(t137693, NM(82), SITE(93590), t137694, uint32_t(5)); }); });
(void)({ const Value t137696 = P14_63105; ({ const Value t137697[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137698[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63106, undefined, t137698, uint32_t(1)); })}; invoke(t137696, NM(82), SITE(93591), t137697, uint32_t(5)); }); });
(void)({ const Value t137699 = P14_63105; ({ const Value t137700[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137701[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63106, undefined, t137701, uint32_t(1)); })}; invoke(t137699, NM(245), SITE(93592), t137700, uint32_t(2)); }); });
return undefined;
}
// col 63114
Value f10165(Value q3_63315, Value K_63303, Value i_63304, Value L3_63308, Value g_63311) { 
return ({ const Value t138509 = K_63303; ({ const Value t138510[] = {({ const Value t138511 = K_63303; ({ const Value t138512[] = {({ const Value t138513 = K_63303; ({ const Value t138514[] = {get(i_63304, NM(108), SITE(94079)), ({ const Value t138515 = K_63303; ({ const Value t138516[] = {({ const Value t138517 = L3_63308; ({ const Value t138518[] = {q3_63315}; invoke(t138517, NM(267), SITE(94080), t138518, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63311)))}; invoke(t138515, NM(234), SITE(94081), t138516, uint32_t(3)); }); })}; invoke(t138513, NM(284), SITE(94082), t138514, uint32_t(2)); }); }), get(L3_63308, NM(78), SITE(94083)), Value((0.3 * (1.0 - num(get(L3_63308, NM(263), SITE(94084))))))}; invoke(t138511, NM(234), SITE(94085), t138512, uint32_t(3)); }); })}; invoke(t138509, NM(233), SITE(94086), t138510, uint32_t(1)); }); });
}
// function 63842
Value w10255(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63779 = c.fn->held_()[0]; const Value r_63778 = c.fn->held_()[1];  Value X_63780 = c[0]; Value z_63781 = c[1]; Value base10_63782 = c[2]; Value k_63783 = c[3]; Value sd_63784 = c[4]; 
if (less(z_63781, Value(60.0), 0)) {
return base10_63782;
}
Value q2_63785 = ({ const Value t139804[] = {sd_63784, k_63783, Value((num(X_63780) / ((num(z_63781) * 0.3) + 200.0)))}; call(G.noise_225, undefined, t139804, uint32_t(3)); });
return (less(z_63781, Value(3000.0), 0) ? add(base10_63782, Value(({ double t139806 = (num(rough_63779) * num(q2_63785)); (t139806 * num(({ const Value t139805[] = {z_63781, Value(60.0), Value(400.0)}; call(G.ease_223, undefined, t139805, uint32_t(3)); }))); }))) : (less(z_63781, Value(5000.0), 0) ? ({ Value t139809 = add(base10_63782, Value((num(rough_63779) * num(q2_63785)))); add(t139809, Value((14.0 * num(({ const Value t139807[] = {({ const Value t139808[] = {sd_63784, add(k_63783, Value(185.0)), Value((num(X_63780) / 3400.0))}; call(G.noise_225, undefined, t139808, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t139807, uint32_t(3)); }))))); }) : ({ const Value t139810[] = {X_63780, z_63781, base10_63782, k_63783, sd_63784}; call(r_63778, undefined, t139810, uint32_t(5)); })));
}
// reservoir 63873
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value X_63818 = c[0]; Value z_63819 = c[1]; Value base10_63820 = c[2]; Value k_63821 = c[3]; Value sd_63822 = c[4]; Value more7_63823 = restArgs(c, 5); 
Value h4_63824 = ({ Arr* t139844 = array(6); t139844->push(X_63818); t139844->push(z_63819); t139844->push(base10_63820); t139844->push(k_63821); t139844->push(sd_63822); spread(t139844, more7_63823); const Value t139844r = call(G.shore2_1950, undefined, t139844->a, uint32_t(t139844->n)); keep(t139844); t139844r; }); double up6_63825 = (num(h4_63824) - num(get(G.LEVEL4_1942, NM(1523), SITE(94975))));
if ((less(z_63819, Value(460.0), 0) || (up6_63825 < 4.0))) {
return h4_63824;
}
double w_63826 = ((num(z_63819) * 0.26) + 90.0); double a2_63827 = (1.0 - std::fabs(num(({ const Value t139845[] = {sd_63822, add(Value(1750.0), k_63821), Value((num(X_63818) / w_63826))}; call(G.noise_225, undefined, t139845, uint32_t(3)); })))); double b_63828 = (1.0 - std::fabs(num(({ const Value t139846[] = {sd_63822, add(Value(1755.0), k_63821), Value((num(X_63818) / (w_63826 * 0.34)))}; call(G.noise_225, undefined, t139846, uint32_t(3)); })))); double d_63829 = (1.0 - std::fabs(num(({ const Value t139847[] = {sd_63822, add(Value(1758.0), k_63821), Value((num(X_63818) / (w_63826 * 0.12)))}; call(G.noise_225, undefined, t139847, uint32_t(3)); }))));
return Value((num(h4_63824) - (Jmin((up6_63825 - 3.0), (w_63826 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63827, 2.2))) - (((0.26 * b_63828) * b_63828) * a2_63827)) - ((0.12 * d_63829) * b_63828)))));
}
// aspen 63944
Value w10279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139921[] = {Value(6.0), G.aspen_1958}; call(G.set4_1954, undefined, t139921, uint32_t(2)); });
}
// cells2 64513
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value K_64004 = c[0]; Value type_64005 = c[1]; Value z_64006 = c[2]; Value G16_64007 = c[3]; Value key7_64008 = c[4]; Value f3_64009 = c[5]; 
double m3_64010 = ({ Value t140120 = get(K_64004, NM(181), SITE(95123)); (num(t140120) / num(add(z_64006, get(K_64004, NM(285), SITE(95124))))); }); Value sd_64011 = get(get(K_64004, NM(119), SITE(95125)), NM(106), SITE(95126)); Value xl_64012 = ({ const Value t140121 = K_64004; ({ const Value t140122[] = {get(K_64004, NM(77), SITE(95127)), z_64006}; invoke(t140121, NM(296), SITE(95128), t140122, uint32_t(2)); }); }); double a2_64013 = (std::floor((({ Value t140123 = get(K_64004, NM(77), SITE(95129)); (num(t140123) - ((num(xl_64012) - num(get(get(K_64004, NM(82), SITE(95130)), NM(7), SITE(95131)))) / m3_64010)); }) / num(G16_64007))) - 1.0); double b_64014 = std::ceil((num(({ Value t140124 = get(K_64004, NM(77), SITE(95132)); add(t140124, Value(((num(get(K_64004, NM(300), SITE(95133))) - num(xl_64012)) / m3_64010))); })) / num(G16_64007))); Value ink_64015 = ({ const Value t140125 = K_64004; ({ const Value t140126[] = {get(K_64004, NM(48), SITE(95134)), Value(0.75)}; invoke(t140125, NM(233), SITE(95135), t140126, uint32_t(2)); }); });
{ Box* i_64016 = box(Value(a2_64013));
for (bool t140127 = false;; t140127 = true) { if (t140127) { i_64016 = box(i_64016->v); (i_64016->v = Value((num(i_64016->v) + 1.0)));
 } if (!less(i_64016->v, Value(b_64014), 2)) break;
{
double X_64017 = (num(i_64016->v) * num(G16_64007)); Value t_64018 = ({ const Value t140128[] = {K_64004, Value(X_64017), add(Value(X_64017), G16_64007)}; call(G.homeAt_308, undefined, t140128, uint32_t(3)); });
if (truthy(({ const bool t140134 = ((!truthy(t_64018) || !equal(({ const Value t140129[] = {K_64004, t_64018}; call(G.typeOf_1983, undefined, t140129, uint32_t(2)); }), type_64005)) || !truthy(({ const Value t140130 = K_64004; ({ const Value t140131[] = {Value((X_64017 + (num(G16_64007) / 2.0))), Value(((num(G16_64007) / 2.0) + 18.0))}; invoke(t140130, NM(305), SITE(95136), t140131, uint32_t(2)); }); }))); t140134 ? Value(t140134) : ({ const Value t140132 = get(K_64004, NM(197), SITE(95137)); ({ const Value t140133[] = {Value(function(w10308, "", 1, {Value(X_64017), G16_64007}, 2))}; invoke(t140132, NM(55), SITE(95138), t140133, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64019 = Value(function(w10309, "r", 1, {sd_64011, key7_64008, Value(reinterpret_cast<uint64_t>(i_64016), 0)}, 2)); Value x_64020 = ({ const Value t140135 = K_64004; ({ const Value t140136[] = {Value(X_64017), z_64006}; invoke(t140135, NM(296), SITE(95139), t140136, uint32_t(2)); }); }); Value y_64021 = add(({ const Value t140137 = K_64004; ({ const Value t140138[] = {({ const Value t140139 = get(K_64004, NM(119), SITE(95140)); ({ const Value t140140[] = {Value((X_64017 + (num(G16_64007) / 2.0)))}; invoke(t140139, NM(40), SITE(95141), t140140, uint32_t(1)); }); }), z_64006}; invoke(t140137, NM(297), SITE(95142), t140138, uint32_t(2)); }); }), Value(2.0));
Value on13_64022 = ({ const Value t140141[] = {K_64004, i_64016->v}; call(G.flick_1893, undefined, t140141, uint32_t(2)); });
(void)({ const Value t140142 = K_64004; ({ const Value t140143[] = {glue({type_64005, on13_64022, TX(115), i_64016->v}), x_64020, y_64021, Value(m3_64010), listed({Value((-4.0)), Value(26.0), add(G16_64007, Value(5.0)), Value(2.5)}), Value(function(w10310, "", 2, {f3_64009, r_64019, Value(reinterpret_cast<uint64_t>(i_64016), 0), Value(X_64017), on13_64022}, 2)), Value(function(w10311, "", 1, {x_64020, y_64021, Value(m3_64010), ink_64015, r_64019}, 2))}; invoke(t140142, NM(638), SITE(95143), t140143, uint32_t(7)); }); });
}
} }
return undefined;
}
// rise 65669
double f10369(Value d_64171, double L3_64163, double R3_64164) { 
double a2_64172 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64171)) - 105.0) / ((L3_64163 + R3_64164) - 105.0))));
return (5.0 + (((30.0 * a2_64172) * a2_64172) * (3.0 - (2.0 * a2_64172))));
}
// function 65831
Value w10395(const Call& c) { (void)c;   const double x_64311 = num(c.fn->held_()[0]); const double d_64310 = num(c.fn->held_()[1]);  const Value t140640 = listOf(c[0]); Value a2_64317 = element(t140640, 0.0); Value b_64318 = element(t140640, 1.0); 
return listed({Value((x_64311 + (num(a2_64317) * d_64310))), Value((num(b_64318) - 0.4))});
}
// megachurch 66319
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64617 = c[0]; Value i_64618 = c[1]; Value T4_64619 = c[2]; 
(void)({ const Value t141508[] = {K_64617, i_64618, Value(function(w10440, "", 0, {K_64617, T4_64619, i_64618}, 2))}; call(G.rooted_2048, undefined, t141508, uint32_t(3)); });
(void)({ const Value t141509[] = {K_64617, i_64618, Value(Jmax(53.0, (num(get(i_64618, NM(108), SITE(95947))) - 5.0))), ({ const Value t141510 = global(NM(154), SITE(95948)); ({ const Value t141511[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10442, "", 2, {i_64618}, 2))}; invoke(t141510, NM(100), SITE(95949), t141511, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141509, uint32_t(4)); });
return undefined;
}
// sheepwagon 66545
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value K_64736 = c[0]; Value i_64737 = c[1]; Value T4_64738 = c[2]; 
Value P14_64739 = ({ const Value t141895[] = {K_64736, T4_64738}; call(G.kit3_2039, undefined, t141895, uint32_t(2)); });
(void)({ const Value t141896 = P14_64739; ({ const Value t141897[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141896, NM(82), SITE(96198), t141897, uint32_t(5)); }); });
(void)({ const Value t141898 = P14_64739; ({ const Value t141899[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141898, NM(245), SITE(96199), t141899, uint32_t(2)); }); });
(void)({ const Value t141900 = P14_64739; ({ const Value t141901[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141900, NM(246), SITE(96200), t141901, uint32_t(3)); }); });
(void)({ const Value t141902 = P14_64739; ({ const Value t141903[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64737, NM(106), SITE(96201)), made(SHAPE(427), {Value(1.0)})}; invoke(t141902, NM(254), SITE(96202), t141903, uint32_t(10)); }); });
for (Walk t141904(listed({Value((-1.6)), Value(1.6)})); t141904.next();) { Value a2_64740 = t141904.now();
{
(void)({ const Value t141905 = P14_64739; ({ const Value t141906[] = {a2_64740, Value(0.6), Value(0.6), null}; invoke(t141905, NM(231), SITE(96203), t141906, uint32_t(4)); }); });
(void)({ const Value t141907 = P14_64739; ({ const Value t141908[] = {({ const Value t141909 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141910[] = {Value(function(w10460, "", 1, {a2_64740}, 2))}; invoke(t141909, NM(16), SITE(96204), t141910, uint32_t(1)); }); }), get(P14_64739, NM(239), SITE(96205)), Value(0.9)}; invoke(t141907, NM(246), SITE(96206), t141908, uint32_t(3)); }); });
}
}
(void)({ const Value t141911 = P14_64739; ({ const Value t141912[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64739, NM(239), SITE(96207))}; invoke(t141911, NM(82), SITE(96208), t141912, uint32_t(5)); }); });
if (less(get(get(K_64736, NM(120), SITE(96209)), NM(104), SITE(96210)), Value(14.0), 0)) {
(void)({ const Value t141913 = P14_64739; ({ const Value t141914[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141913, NM(260), SITE(96211), t141914, uint32_t(7)); }); });
}
(void)({ const Value t141915 = K_64736; ({ const Value t141916[] = {({ Obj* t141917 = object(4); copyInto(t141917, i_64737); t141917->put(NM(77), add(get(i_64737, NM(77), SITE(96212)), Value(22.0))); t141917->put(NM(110), get(i_64737, NM(106), SITE(96213))); t141917->put(NM(126), get(T4_64738, NM(126), SITE(96214))); Value{t141917}; }), TX(1235), made(SHAPE(1253), {Value(14.0), Value(22.0)})}; invoke(t141915, NM(1446), SITE(96215), t141916, uint32_t(3)); }); });
if (truthy(({ const Value t141918[] = {K_64736}; call(G.day6_2040, undefined, t141918, uint32_t(1)); }))) {
{
(void)({ const Value t141919 = K_64736; ({ const Value t141920[] = {Value((num(get(i_64737, NM(77), SITE(96216))) - 5.0)), get(i_64737, NM(108), SITE(96217)), ({ Obj* t141921 = object(4); copyInto(t141921, ({ const Value t141922 = K_64736; ({ const Value t141923[] = {get(i_64737, NM(106), SITE(96218))}; invoke(t141922, NM(353), SITE(96219), t141923, uint32_t(1)); }); })); t141921->put(NM(57), TX(934)); t141921->put(NM(143), Value(2.0)); t141921->put(NM(114), Value(1.0)); Value{t141921}; })}; invoke(t141919, NM(125), SITE(96220), t141920, uint32_t(3)); }); });
(void)({ const Value t141924 = K_64736; ({ const Value t141925[] = {TX(513), Value((num(get(i_64737, NM(77), SITE(96221))) - 3.6)), get(i_64737, NM(108), SITE(96222)), made(SHAPE(1649), {Value(1.0), TX(7778), Value((num(get(K_64736, NM(123), SITE(96223))) * 5.0))})}; invoke(t141924, NM(946), SITE(96224), t141925, uint32_t(4)); }); });
}
}
return undefined;
}
// blowntire 68393
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65925 = c[0]; Value q2_65926 = c[1]; Value T4_65927 = c[2]; 
Value P14_65928 = f126(K_65925, T4_65927, undefined);
(void)({ const Value t144941[] = {K_65925, q2_65926, Value(0.0), TX(1959), Value(4.6), ({ Value t144942 = G.PAINT2_2069; element(t144942, Jmod(std::fabs(num(get(q2_65926, NM(110), SITE(98089)))), 7.0)); })}; call(G.lying2_2070, undefined, t144941, uint32_t(6)); });
(void)({ const Value t144943 = P14_65928; ({ const Value t144944[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144943, NM(231), SITE(98090), t144944, uint32_t(4)); }); });
(void)({ const Value t144945 = P14_65928; ({ const Value t144946[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t144945, NM(246), SITE(98091), t144946, uint32_t(3)); }); });
(void)({ const Value t144947[] = {K_65925, q2_65926, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144947, uint32_t(4)); });
(void)({ const Value t144948[] = {K_65925, q2_65926, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144948, uint32_t(5)); });
return undefined;
}
// sackOf 70241
Value w10835(const Call& c) { (void)c;     Value P14_66768 = c[0]; Value col_66769 = c[1]; Value up6_66770 = c[2]; 
return ({ const Value t146664 = P14_66768; ({ const Value t146665[] = {listed({listed({Value((-0.3)), up6_66770}), listed({Value((-0.34)), add(up6_66770, Value(0.16))}), listed({Value((-0.24)), add(up6_66770, Value(0.3))}), listed({Value(0.24), add(up6_66770, Value(0.3))}), listed({Value(0.34), add(up6_66770, Value(0.16))}), listed({Value(0.3), up6_66770})}), col_66769}; invoke(t146664, NM(245), SITE(99000), t146665, uint32_t(2)); }); });
}
// function 70607
Value w10909(const Call& c) { (void)c;   const Value K_67093 = c.fn->held_()[0]; const Value q2_67094 = c.fn->held_()[1];  Value X_67105 = c[0]; 
return ({ const Value t147452 = get(K_67093, NM(78), SITE(99488)); ({ const Value t147453[] = {X_67105, get(q2_67094, NM(108), SITE(99489))}; invoke(t147452, NM(53), SITE(99490), t147453, uint32_t(2)); }); });
}
// look2 71978
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value i_67766 = c[0]; 
return ({ Value t149536 = G.LOOKS_2192; element(t149536, Jmod(num(({ const Value t149535 = get(i_67766, NM(106), SITE(100909)); truthy(t149535) ? t149535 : Value(0.0); })), 3.0)); });
}
// under12 72030
Value f11031(double a2_67807, Value col_67808, Value c2_67801, Value B12_67793, double y_67799, Value F6_67798, Value K_67791, Value T4_67794, Value L3_67802) { 
(void)({ const Value t149712 = c2_67801; invoke(t149712, NM(159), SITE(101016), nullptr, uint32_t(0)); });
(void)({ const Value t149713 = c2_67801; ({ const Value t149714[] = {({ const Value t149715 = B12_67793; ({ const Value t149716[] = {Value((-a2_67807))}; invoke(t149715, NM(83), SITE(101017), t149716, uint32_t(1)); }); }), ({ const Value t149717 = B12_67793; ({ const Value t149718[] = {Value(y_67799)}; invoke(t149717, NM(241), SITE(101018), t149718, uint32_t(1)); }); })}; invoke(t149713, NM(166), SITE(101019), t149714, uint32_t(2)); }); });
(void)({ const Value t149719 = c2_67801; ({ const Value t149720[] = {({ const Value t149721 = B12_67793; ({ const Value t149722[] = {Value(a2_67807)}; invoke(t149721, NM(83), SITE(101020), t149722, uint32_t(1)); }); }), ({ const Value t149723 = B12_67793; ({ const Value t149724[] = {Value(y_67799)}; invoke(t149723, NM(241), SITE(101021), t149724, uint32_t(1)); }); })}; invoke(t149719, NM(165), SITE(101022), t149720, uint32_t(2)); }); });
(void)({ const Value t149725 = c2_67801; ({ const Value t149726[] = {({ const Value t149727 = F6_67798; ({ const Value t149728[] = {Value(a2_67807)}; invoke(t149727, NM(83), SITE(101023), t149728, uint32_t(1)); }); }), ({ const Value t149729 = F6_67798; ({ const Value t149730[] = {Value(y_67799)}; invoke(t149729, NM(241), SITE(101024), t149730, uint32_t(1)); }); })}; invoke(t149725, NM(165), SITE(101025), t149726, uint32_t(2)); }); });
(void)({ const Value t149731 = c2_67801; ({ const Value t149732[] = {({ const Value t149733 = F6_67798; ({ const Value t149734[] = {Value((-a2_67807))}; invoke(t149733, NM(83), SITE(101026), t149734, uint32_t(1)); }); }), ({ const Value t149735 = F6_67798; ({ const Value t149736[] = {Value(y_67799)}; invoke(t149735, NM(241), SITE(101027), t149736, uint32_t(1)); }); })}; invoke(t149731, NM(165), SITE(101028), t149732, uint32_t(2)); }); });
(void)({ const Value t149737 = c2_67801; invoke(t149737, NM(164), SITE(101029), nullptr, uint32_t(0)); });
(void)({ const Value t149738 = f11030(col_67808, K_67791, T4_67794, L3_67802); set(c2_67801, NM(25), t149738, SITE(101030)); t149738; });
(void)({ const Value t149739 = c2_67801; invoke(t149739, NM(161), SITE(101031), nullptr, uint32_t(0)); });
return undefined;
}
// function 72113
Value w11043(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value X_67861 = c.fn->held_()[1]; const Value z_67862 = c.fn->held_()[2]; const Value o_67863 = c.fn->held_()[3];   
return ({ const Value t149832 = K_67842; ({ const Value t149833[] = {X_67861, z_67862, o_67863}; invoke(t149832, NM(125), SITE(101112), t149833, uint32_t(3)); }); });
}
// towering 73261
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68384 = c[0]; Value X_68385 = c[1]; Value share6_68386 = c[2]; 
return Value(({ Value t151104 = ({ const Value t151103[] = {sd_68384, Value(1910.0), Value((num(X_68385) / 5200.0))}; call(G.noise_225, undefined, t151103, uint32_t(3)); }); less(t151104, Value(((1.0 - (2.0 * num(share6_68386))) * 0.42)), 1); }));
}
// function 73744
Value w11193(const Call& c) { (void)c;   const Value G16_68418 = c.fn->held_()[0];  Value g_68423 = c[0]; 
return Value(!equal(g_68423, get(G16_68418, NM(209), SITE(101870))));
}
// function 73949
Value w11207(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68566 = num(c.fn->held_()[0]); const double w_68567 = num(c.fn->held_()[1]); const double y_68569 = num(c.fn->held_()[2]); const double up6_68568 = num(c.fn->held_()[3]);  Value u_68573 = c[0]; 
return listed({listed({({ const Value t151570[] = {Value((a2_68566 - 1.4)), Value(((a2_68566 + w_68567) + 1.4)), u_68573}; call(G.mix3_221, undefined, t151570, uint32_t(3)); }), Value(((y_68569 + up6_68568) + 1.4))}), listed({({ const Value t151571[] = {Value((a2_68566 + 1.1)), Value(((a2_68566 + w_68567) - 1.1)), u_68573}; call(G.mix3_221, undefined, t151571, uint32_t(3)); }), Value(((y_68569 + up6_68568) + 4.8))})});
}
// region 75413
Value w11307(const Call& c) { (void)c;     Value K_69444 = c[0]; Value X_69445 = c[1]; 
return get(({ const Value t154250 = get(K_69444, NM(119), SITE(103964)); ({ const Value t154251[] = {X_69445}; invoke(t154250, NM(87), SITE(103965), t154251, uint32_t(1)); }); }), NM(90), SITE(103966));
}
// bougain 75725
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_69518 = c[0]; Value P14_69519 = c[1]; Value a2_69520 = c[2]; Value b_69521 = c[3]; Value w_69522 = c[4]; Value h4_69523 = c[5]; Value s2_69524 = c[6]; Value mat5_69525 = c[7]; 
(void)({ const Value t154338 = P14_69519; ({ const Value t154339[] = {({ const Value t154340[] = {s2_69524, a2_69520, b_69521, w_69522, h4_69523, Value(25.0), Value(0.22)}; call(G.blob2_2252, undefined, t154340, uint32_t(7)); }), ({ const Value t154341[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69525, undefined, t154341, uint32_t(1)); }), Value(false)}; invoke(t154338, NM(245), SITE(103978), t154339, uint32_t(3)); }); });
(void)({ const Value t154342[] = {P14_69519, add(s2_69524, Value(5.0)), a2_69520, b_69521, Value((num(w_69522) * 0.8)), Value((num(h4_69523) * 0.8)), ({ const Value t154343[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69525, undefined, t154343, uint32_t(1)); }), ({ const Value t154344[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69525, undefined, t154344, uint32_t(1)); })}; call(G.bloom_2251, undefined, t154342, uint32_t(8)); });
return undefined;
}
// dragonboat 77102
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70311 = c[0]; Value q2_70312 = c[1]; Value T4_70313 = c[2]; 
Value river4_70314 = ({ const Value t156795 = ({ Value t156792; t156792 = ({ const Value t156794 = get(({ Value t156793 = get(K_70311, NM(372), SITE(105472)); element(t156793, get(K_70311, NM(373), SITE(105473))); }), NM(421), SITE(105474)); if (t156794.none()) goto L156791; get(t156794, NM(422), SITE(105475)); }); L156791: t156792; }); truthy(t156795) ? t156795 : Value(0.0); }); Value z_70315 = get(q2_70312, NM(108), SITE(105476)); double dir_70316 = (less(({ const Value t156796 = T4_70313; ({ const Value t156797[] = {Value(1.0)}; invoke(t156796, NM(126), SITE(105477), t156797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70317 = (Jmod((Jmod(({ double t156800 = (num(get(K_70311, NM(123), SITE(105478))) * 3.4); (t156800 + (num(({ const Value t156798 = T4_70313; ({ const Value t156799[] = {Value(2.0)}; invoke(t156798, NM(126), SITE(105479), t156799, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70318 = ({ Value t156801 = get(K_70311, NM(181), SITE(105480)); (num(t156801) / num(add(z_70315, get(K_70311, NM(285), SITE(105481))))); }); Value P14_70319 = ({ const Value t156802[] = {K_70311, ({ const Value t156803 = K_70311; ({ const Value t156804[] = {add(get(q2_70312, NM(77), SITE(105482)), Value((dir_70316 * u_70317))), z_70315}; invoke(t156803, NM(296), SITE(105483), t156804, uint32_t(2)); }); }), ({ const Value t156805 = K_70311; ({ const Value t156806[] = {river4_70314, z_70315}; invoke(t156805, NM(297), SITE(105484), t156806, uint32_t(2)); }); }), Value(m3_70318), get(T4_70313, NM(239), SITE(105485)), Value(dir_70316)}; call(G.pen5_2238, undefined, t156802, uint32_t(6)); }); Value f3_70320 = get(T4_70313, NM(161), SITE(105486)); double b_70321 = (num(get(K_70311, NM(123), SITE(105487))) * 5.4); const Value t156807 = K_70311; needObject(t156807); Value c2_70322 = get(t156807, NM(128), SITE(105488)); Value a2_70323 = get(c2_70322, NM(45), SITE(105489));
(void)({ const double t156809 = (num(a2_70323) * num(({ const Value t156808[] = {Value(std::fabs(u_70317)), Value(64.0), Value(54.0)}; call(G.ease_223, undefined, t156808, uint32_t(3)); }))); set(c2_70322, NM(45), Value(t156809), SITE(105490)); t156809; });
(void)({ const double t156810 = 0.9; set(c2_70322, NM(162), Value(t156810), SITE(105491)); t156810; });
(void)({ const Value t156811[] = {K_70311, ({ const Value t156812 = P14_70319; ({ const Value t156813[] = {Value(0.0)}; invoke(t156812, NM(83), SITE(105492), t156813, uint32_t(1)); }); }), ({ const Value t156814 = P14_70319; ({ const Value t156815[] = {Value(0.0)}; invoke(t156814, NM(241), SITE(105493), t156815, uint32_t(1)); }); }), Value((19.0 * m3_70318)), Value((0.8 * m3_70318))}; call(G.mirrorOf_2286, undefined, t156811, uint32_t(5)); });
(void)({ const Value t156816 = P14_70319; ({ const Value t156817[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156818[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70320, undefined, t156818, uint32_t(1)); })}; invoke(t156816, NM(481), SITE(105494), t156817, uint32_t(2)); }); });
(void)({ const Value t156819 = P14_70319; ({ const Value t156820[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156821[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70320, undefined, t156821, uint32_t(1)); }), Value(1.2)}; invoke(t156819, NM(246), SITE(105495), t156820, uint32_t(3)); }); });
(void)({ const Value t156822 = P14_70319; ({ const Value t156823[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156824[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70320, undefined, t156824, uint32_t(1)); })}; invoke(t156822, NM(481), SITE(105496), t156823, uint32_t(2)); }); });
(void)({ const Value t156825 = P14_70319; ({ const Value t156826[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156827[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70320, undefined, t156827, uint32_t(1)); }), Value(1.4)}; invoke(t156825, NM(246), SITE(105497), t156826, uint32_t(3)); }); });
(void)({ const Value t156828 = P14_70319; ({ const Value t156829[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156830[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70320, undefined, t156830, uint32_t(1)); }), Value(false)}; invoke(t156828, NM(231), SITE(105498), t156829, uint32_t(5)); }); });
{ double e_70324 = 0.0;
for (; (e_70324 < 9.0); (e_70324 = (e_70324 + 1.0))) {
{
double x_70325 = ((-6.4) + (e_70324 * 1.45)); double s2_70326 = (std::sin(b_70321) * 0.3);
(void)({ const Value t156832 = P14_70319; ({ const Value t156833[] = {listed({listed({Value((x_70325 - 0.2)), Value(0.5)}), listed({Value(((x_70325 - 0.08) + (s2_70326 * 0.5))), Value(1.24)}), listed({Value(((x_70325 + 0.22) + (s2_70326 * 0.5))), Value(1.24)}), listed({Value((x_70325 + 0.22)), Value(0.5)})}), ({ const Value t156834[] = {(truthy(double(i32(e_70324) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70320, undefined, t156834, uint32_t(1)); }), Value(false)}; invoke(t156832, NM(245), SITE(105499), t156833, uint32_t(3)); }); });
(void)({ const Value t156835 = P14_70319; ({ const Value t156836[] = {Value(((x_70325 + 0.1) + (s2_70326 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156837[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70320, undefined, t156837, uint32_t(1)); }), Value(false)}; invoke(t156835, NM(231), SITE(105500), t156836, uint32_t(5)); }); });
(void)({ const Value t156838 = P14_70319; ({ const Value t156839[] = {listed({listed({listed({Value(((x_70325 + 0.2) + (s2_70326 * 0.5))), Value(1.1)}), listed({Value(((x_70325 + 0.5) + (s2_70326 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70321))))))})})}), get(T4_70313, NM(239), SITE(105501)), Value(1.0)}; invoke(t156838, NM(246), SITE(105502), t156839, uint32_t(3)); }); });
}
} }
(void)({ const Value t156840 = a2_70323; set(c2_70322, NM(45), t156840, SITE(105503)); t156840; });
return undefined;
}
// rift 77222
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70396 = c[0]; Value z_70397 = c[1]; Value base10_70398 = c[2]; Value k_70399 = c[3]; Value sd_70400 = c[4]; 
Value n3_70401 = ({ const Value t156919[] = {sd_70400, k_70399, X_70396, z_70397}; call(G.roll_2354, undefined, t156919, uint32_t(4)); }); double h4_70402 = ({ double t156924 = (num(base10_70398) - ({ double t156921 = G.LAKE_2358; (t156921 * num(({ const Value t156920[] = {z_70397, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t156920, uint32_t(3)); }))); })); (t156924 + (less(z_70397, Value(700.0), 0) ? ({ double t156923 = (2.6 * num(n3_70401)); (t156923 * num(({ const Value t156922[] = {z_70397, Value(45.0), Value(160.0)}; call(G.ease_223, undefined, t156922, uint32_t(3)); }))); }) : (3.0 * num(n3_70401)))); });
if (less(z_70397, Value(3400.0), 0)) {
return Value(h4_70402);
}
Value w_70403 = ({ const Value t156925[] = {sd_70400, add(k_70399, Value(300.0)), Value((num(X_70396) / ((num(z_70397) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t156925, uint32_t(3)); }); Value cut3_70404 = ({ const Value t156926[] = {sd_70400, add(k_70399, Value(320.0)), Value((num(X_70396) / ((num(z_70397) * 0.06) + 260.0)))}; call(G.noise_225, undefined, t156926, uint32_t(3)); }); Value step4_70405 = ({ const Value t156927[] = {({ const Value t156928[] = {sd_70400, add(k_70399, Value(330.0)), Value((num(X_70396) / 5200.0))}; call(G.noise_225, undefined, t156928, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_223, undefined, t156927, uint32_t(3)); }); double wall4_70406 = (less(z_70397, Value(6500.0), 0) ? 0.0 : (less(z_70397, Value(12000.0), 0) ? (num(step4_70405) * ({ double t156931 = (470.0 + (60.0 * num(({ const Value t156929[] = {cut3_70404, Value((-0.1)), Value(0.2)}; call(G.ease_223, undefined, t156929, uint32_t(3)); })))); (t156931 - (210.0 * num(({ const Value t156930[] = {Value((-num(cut3_70404))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t156930, uint32_t(3)); })))); })) : ({ double t156934 = (1120.0 - (160.0 * num(({ const Value t156932[] = {Value((-num(cut3_70404))), Value(0.25), Value(0.5)}; call(G.ease_223, undefined, t156932, uint32_t(3)); })))); (t156934 + (70.0 * num(({ const Value t156933[] = {cut3_70404, Value(0.1), Value(0.2)}; call(G.ease_223, undefined, t156933, uint32_t(3)); })))); }))); double cone5_70407 = ((less(z_70397, Value(6000.0), 1) && less(z_70397, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70396) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156936 = (h4_70402 + Jmax((wall4_70406 * ({ double t156935 = (0.92 + (0.16 * num(w_70403))); (t156935 + (0.06 * num(n3_70401))); })), cone5_70407)); (t156936 + (less(z_70397, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70401))) : 0.0)); }));
}
// rockart 78290
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_70916 = c[0]; Value i_70917 = c[1]; Value T4_70918 = c[2]; 
const Value t158509 = T4_70918; needObject(t158509); Value r_70919 = get(t158509, NM(126), SITE(106422)); Value P14_70920 = ({ const Value t158510[] = {K_70916, T4_70918, ({ const Value t158511[] = {T4_70918}; call(G.flip_2350, undefined, t158511, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158510, uint32_t(4)); }); Value st4_70921 = ({ const Value t158512 = T4_70918; ({ const Value t158513[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158512, NM(240), SITE(106423), t158513, uint32_t(1)); }); }); Value ochre_70922 = ({ const Value t158514 = T4_70918; ({ const Value t158515[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158514, NM(240), SITE(106424), t158515, uint32_t(1)); }); });
(void)({ const Value t158516 = P14_70920; ({ const Value t158517[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158518 = T4_70918; ({ const Value t158519[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158518, NM(240), SITE(106425), t158519, uint32_t(1)); }); })}; invoke(t158516, NM(245), SITE(106426), t158517, uint32_t(2)); }); });
(void)({ const Value t158520 = P14_70920; ({ const Value t158521[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70921}; invoke(t158520, NM(245), SITE(106427), t158521, uint32_t(2)); }); });
(void)({ const Value t158522 = P14_70920; ({ const Value t158523[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158524 = T4_70918; ({ const Value t158525[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158524, NM(240), SITE(106428), t158525, uint32_t(1)); }); })}; invoke(t158522, NM(245), SITE(106429), t158523, uint32_t(2)); }); });
(void)({ const Value t158526 = P14_70920; ({ const Value t158527[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158528[] = {K_70916, Value(0.4)}; call(G.shade6_2349, undefined, t158528, uint32_t(2)); }), Value(false)}; invoke(t158526, NM(245), SITE(106430), t158527, uint32_t(3)); }); });
{ double e_70923 = 0.0;
for (; (e_70923 < 4.0); (e_70923 = (e_70923 + 1.0))) {
{
double a2_70924 = ((-9.6) + (e_70923 * 4.4)); double y_70925 = (2.2 + (0.5 * num(({ const Value t158530[] = {Value(e_70923)}; call(r_70919, undefined, t158530, uint32_t(1)); }))));
(void)({ const Value t158531 = P14_70920; ({ const Value t158532[] = {listed({listed({Value((a2_70924 - 1.0)), Value(y_70925)}), listed({Value((a2_70924 - 0.9)), Value((y_70925 + 0.7)), Value((0.0 + a2_70924)), Value((y_70925 + 0.7))}), listed({Value((a2_70924 + 0.7)), Value((y_70925 + 0.8)), Value((a2_70924 + 1.0)), Value((y_70925 + 1.2))}), listed({Value((a2_70924 + 1.4)), Value((y_70925 + 1.0)), Value((a2_70924 + 1.0)), Value((y_70925 + 0.8))}), listed({Value((a2_70924 + 0.8)), Value((y_70925 + 0.2)), Value((a2_70924 + 0.7)), Value(y_70925)})}), ochre_70922}; invoke(t158531, NM(481), SITE(106431), t158532, uint32_t(2)); }); });
(void)({ const Value t158533 = P14_70920; ({ const Value t158534[] = {listed({listed({listed({Value((a2_70924 - 0.8)), Value(y_70925)}), listed({Value((a2_70924 - 0.9)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 - 0.6)), Value(y_70925)}), listed({Value((a2_70924 - 0.5)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 0.5)), Value(y_70925)}), listed({Value((a2_70924 + 0.4)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 0.7)), Value(y_70925)}), listed({Value((a2_70924 + 0.8)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 1.1)), Value((y_70925 + 1.2))}), listed({Value((a2_70924 + 0.8)), Value((y_70925 + 1.7))})})}), ochre_70922, Value(Jmax(1.0, (0.1 * num(get(T4_70918, NM(235), SITE(106432))))))}; invoke(t158533, NM(246), SITE(106433), t158534, uint32_t(3)); }); });
}
} }
{ double e_70926 = 0.0;
for (; (e_70926 < 3.0); (e_70926 = (e_70926 + 1.0))) {
{
double a2_70927 = (9.0 + e_70926);
(void)({ const Value t158536 = P14_70920; ({ const Value t158537[] = {listed({listed({listed({Value(a2_70927), Value(1.2)}), listed({Value((a2_70927 + 0.2)), Value(1.9)}), listed({Value((a2_70927 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70927 + 0.2)), Value(1.9)}), listed({Value((a2_70927 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70927 - 0.3)), Value(2.2)}), listed({Value((a2_70927 + 0.9)), Value(2.4)})})}), ochre_70922, Value(Jmax(1.0, (0.1 * num(get(T4_70918, NM(235), SITE(106434))))))}; invoke(t158536, NM(246), SITE(106435), t158537, uint32_t(3)); }); });
}
} }
{ double e_70928 = 0.0;
for (; (e_70928 < 5.0); (e_70928 = (e_70928 + 1.0))) {
(void)({ const Value t158539 = P14_70920; ({ const Value t158540[] = {({ const Value t158541[] = {({ Value t158542 = get(i_70917, NM(106), SITE(106436)); add(t158542, Value(e_70928)); }), Value(((-21.0) + (e_70928 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t158541, uint32_t(7)); }), ({ const Value t158543 = T4_70918; ({ const Value t158544[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158543, NM(240), SITE(106437), t158544, uint32_t(1)); }); }), Value(false)}; invoke(t158539, NM(245), SITE(106438), t158540, uint32_t(3)); }); });
} }
if ((less(({ const Value t158545[] = {K_70916, get(i_70917, NM(106), SITE(106439))}; call(G.day10_2141, undefined, t158545, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70918, NM(235), SITE(106440)), Value(3.0), 1))) {
{
(void)({ const Value t158546 = K_70916; ({ const Value t158547[] = {Value(({ Value t158548 = get(i_70917, NM(77), SITE(106441)); (num(t158548) - (num(get(P14_70920, NM(114), SITE(106442))) * 13.0)); })), Value((num(get(i_70917, NM(108), SITE(106443))) - 1.4)), ({ Obj* t158549 = object(3); copyInto(t158549, ({ const Value t158550 = K_70916; ({ const Value t158551[] = {get(i_70917, NM(106), SITE(106444))}; invoke(t158550, NM(353), SITE(106445), t158551, uint32_t(1)); }); })); t158549->put(NM(57), TX(934)); t158549->put(NM(114), get(P14_70920, NM(114), SITE(106446))); Value{t158549}; })}; invoke(t158546, NM(125), SITE(106447), t158547, uint32_t(3)); }); });
(void)({ const Value t158552 = K_70916; ({ const Value t158553[] = {Value(({ Value t158554 = get(i_70917, NM(77), SITE(106448)); (num(t158554) - (num(get(P14_70920, NM(114), SITE(106449))) * 14.6)); })), Value((num(get(i_70917, NM(108), SITE(106450))) - 1.4)), ({ Obj* t158555 = object(3); copyInto(t158555, ({ const Value t158556 = K_70916; ({ const Value t158557[] = {add(get(i_70917, NM(106), SITE(106451)), Value(1.0))}; invoke(t158556, NM(353), SITE(106452), t158557, uint32_t(1)); }); })); t158555->put(NM(57), TX(72)); t158555->put(NM(114), get(P14_70920, NM(114), SITE(106453))); Value{t158555}; })}; invoke(t158552, NM(125), SITE(106454), t158553, uint32_t(3)); }); });
}
}
return undefined;
}
// stream2 78665
Value w11556(const Call& c) { Globals& G = *now_; (void)c;     Value X_71224 = c[0]; Value z_71225 = c[1]; Value base10_71226 = c[2]; Value k_71227 = c[3]; Value sd_71228 = c[4]; Value w_71229 = c[5]; Value land_71230 = c[6]; 
if (less(z_71225, Value(45.0), 0)) {
return base10_71226;
}
double T4_71231 = 0.0;
if (less(z_71225, Value(200.0), 0)) {
{
(void)({ const Value t159255 = land_71230; ({ const Value t159256[] = {X_71224, Value(1000000000.0), Value(0.0)}; invoke(t159255, NM(342), SITE(106916), t159256, uint32_t(3)); }); });
for (Walk t159257(get(land_71230, NM(178), SITE(106917))); t159257.next();) { Value i_71237 = t159257.now();
if (truthy(({ const Value t159258 = G.DRY2_2395; ({ const Value t159259[] = {get(i_71237, NM(85), SITE(106918))}; invoke(t159258, NM(57), SITE(106919), t159259, uint32_t(1)); }); }))) {
(void)(T4_71231 = ({ double t159261 = T4_71231; Jmax(t159261, (1.0 - num(({ const Value t159260[] = {Value(std::fabs((num(X_71224) - num(get(i_71237, NM(77), SITE(106920)))))), Value(70.0), Value(170.0)}; call(G.ease_223, undefined, t159260, uint32_t(3)); })))); }));
}
}
}
}
double bend3_71232 = (34.0 * num(({ const Value t159262[] = {sd_71228, Value(615.0), Value((num(X_71224) / 1500.0))}; call(G.noise_225, undefined, t159262, uint32_t(3)); }))); Value n3_71233 = ({ const Value t159263[] = {sd_71228, k_71227, X_71224, z_71225}; call(G.roll2_2390, undefined, t159263, uint32_t(4)); }); double a2_71234 = (84.0 + (bend3_71232 * 0.4)); double b_71235 = (330.0 + (bend3_71232 * 2.4)); Value bank7_71236 = ({ const Value t159264[] = {({ const Value t159265[] = {base10_71226, Value((G.RIVER3_2394 - 3.0)), Value(Jpow(num(({ const Value t159266[] = {z_71225, Value(45.0), Value(a2_71234)}; call(G.ease_223, undefined, t159266, uint32_t(3)); })), 0.55))}; call(G.mix3_221, undefined, t159265, uint32_t(3)); }), ({ const Value t159267[] = {Value((num(base10_71226) - (1.2 * num(({ const Value t159268[] = {z_71225, Value(45.0), Value(60.0)}; call(G.ease_223, undefined, t159268, uint32_t(3)); }))))), Value((G.RIVER3_2394 - 3.0)), ({ const Value t159269[] = {z_71225, Value(86.0), Value(126.0)}; call(G.ease_223, undefined, t159269, uint32_t(3)); })}; call(G.mix3_221, undefined, t159267, uint32_t(3)); }), Value(T4_71231)}; call(G.mix3_221, undefined, t159264, uint32_t(3)); });
if (less(z_71225, Value(b_71235), 0)) {
return bank7_71236;
}
return Value(({ double t159277 = (G.RIVER3_2394 + 1.2); Jmax(t159277, ({ double t159276 = ({ double t159273 = ({ double t159270 = (G.RIVER3_2394 + 2.6); (t159270 + (1.4 * num(n3_71233))); }); (t159273 + ({ Value t159272 = ({ const Value t159271[] = {z_71225, Value(420.0), Value(2600.0)}; call(G.ease_223, undefined, t159271, uint32_t(3)); }); (num(t159272) * (24.0 + (40.0 * num(n3_71233)))); })); }); (t159276 + ({ Value t159275 = ({ const Value t159274[] = {z_71225, Value(3000.0), Value(16000.0)}; call(G.ease_223, undefined, t159274, uint32_t(3)); }); (num(t159275) * (150.0 + (260.0 * num(n3_71233)))); })); })); }));
}
// function 80075
Value w11629(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71393 = c.fn->held_()[0]; const Value S37_71392 = c.fn->held_()[1]; const Value mat5_71394 = c.fn->held_()[2];   
(void)({ const Value t159576 = P14_71393; ({ const Value t159577[] = {({ const Value t159578 = global(NM(154), SITE(107063)); ({ const Value t159579[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11630, "", 2, {S37_71392}, 2))}; invoke(t159578, NM(100), SITE(107064), t159579, uint32_t(2)); }); }), ({ const Value t159580[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_71394, undefined, t159580, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_71392, NM(235), SITE(107065))))))}; invoke(t159576, NM(246), SITE(107066), t159577, uint32_t(3)); }); });
(void)({ const Value t159581 = P14_71393; ({ const Value t159582[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t159583[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_71394, undefined, t159583, uint32_t(1)); })}; invoke(t159581, NM(82), SITE(107067), t159582, uint32_t(5)); }); });
(void)({ const Value t159584 = S37_71392; ({ const Value t159585[] = {Value((-1.3)), made(SHAPE(1765), {Value(0.1), TX(625), Value(1.0)})}; invoke(t159584, NM(125), SITE(107068), t159585, uint32_t(2)); }); });
(void)({ const Value t159586[] = {S37_71392, Value(2.6), Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.sit_2414, undefined, t159586, uint32_t(4)); });
return undefined;
}
// species 80972
Value w11714(const Call& c) { (void)c;     Value r_71690 = c[0]; 
return (less(r_71690, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : (less(r_71690, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(7.0), Value(12.0)})));
}
// liveoak 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160491[] = {Value(5.0), ({ const Value t160492[] = {G.liveoak_2487}; call(G.mid3_2263, undefined, t160492, uint32_t(1)); })}; call(G.set6_2246, undefined, t160491, uint32_t(2)); });
}
// gatorpark 82350
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72257 = c[0]; Value i_72258 = c[1]; Value T4_72259 = c[2]; 
Value P14_72260 = ({ const Value t161742[] = {K_72257, i_72258, T4_72259}; call(G.begin_2476, undefined, t161742, uint32_t(3)); }); Value mat5_72261 = ({ const Value t161743[] = {K_72257}; call(G.near6_2235, undefined, t161743, uint32_t(1)); }); Value g_72262 = ({ const Value t161744[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72261, undefined, t161744, uint32_t(1)); }); Value dk_72263 = ({ const Value t161745[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72261, undefined, t161745, uint32_t(1)); }); const Value t161746 = K_72257; needObject(t161746); Value L3_72264 = get(t161746, NM(171), SITE(108279));
(void)({ const Value t161747 = P14_72260; ({ const Value t161748[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161749[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72261, undefined, t161749, uint32_t(1)); })}; invoke(t161747, NM(82), SITE(108280), t161748, uint32_t(5)); }); });
(void)({ const Value t161750 = P14_72260; ({ const Value t161751[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161752[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72261, undefined, t161752, uint32_t(1)); })}; invoke(t161750, NM(245), SITE(108281), t161751, uint32_t(2)); }); });
(void)({ const Value t161753 = P14_72260; ({ const Value t161754[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161755[] = {K_72257, Value(0.3)}; call(G.pane3_2237, undefined, t161755, uint32_t(2)); })}; invoke(t161753, NM(82), SITE(108282), t161754, uint32_t(5)); }); });
(void)({ const Value t161756 = P14_72260; ({ const Value t161757[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161758[] = {K_72257, Value(0.5)}; call(G.pane3_2237, undefined, t161758, uint32_t(2)); })}; invoke(t161756, NM(82), SITE(108283), t161757, uint32_t(5)); }); });
(void)({ const Value t161759 = P14_72260; ({ const Value t161760[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161761 = K_72257; ({ const Value t161762[] = {({ const Value t161763 = K_72257; ({ const Value t161764[] = {({ const Value t161765 = L3_72264; ({ const Value t161766[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161765, NM(267), SITE(108284), t161766, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72264, NM(203), SITE(108285)))))}; invoke(t161763, NM(234), SITE(108286), t161764, uint32_t(3)); }); })}; invoke(t161761, NM(233), SITE(108287), t161762, uint32_t(1)); }); })}; invoke(t161759, NM(82), SITE(108288), t161760, uint32_t(5)); }); });
(void)({ const Value t161767 = P14_72260; ({ const Value t161768[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72262}; invoke(t161767, NM(481), SITE(108289), t161768, uint32_t(2)); }); });
{ double e_72265 = 0.0;
for (; (e_72265 < 9.0); (e_72265 = (e_72265 + 1.0))) {
{
double x_72266 = ((-5.7) + (e_72265 * 1.28));
(void)({ const Value t161770 = P14_72260; ({ const Value t161771[] = {listed({listed({Value(x_72266), Value((4.5 - ((0.28 * std::fabs((e_72265 - 4.0))) * 0.5)))}), listed({Value((x_72266 + 0.5)), Value(3.2)}), listed({Value((x_72266 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72265 - 3.4))) * 0.5)))})}), ({ const Value t161772[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72261, undefined, t161772, uint32_t(1)); })}; invoke(t161770, NM(245), SITE(108290), t161771, uint32_t(2)); }); });
}
} }
for (Walk t161773(listed({Value((-1.9)), Value(4.2)})); t161773.next();) { Value x_72267 = t161773.now();
{
(void)({ const Value t161774 = P14_72260; ({ const Value t161775[] = {x_72267, Value(7.8), Value(0.9), ({ const Value t161776[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72261, undefined, t161776, uint32_t(1)); })}; invoke(t161774, NM(231), SITE(108291), t161775, uint32_t(4)); }); });
(void)({ const Value t161777 = P14_72260; ({ const Value t161778[] = {listed({listed({Value((num(x_72267) - 0.16)), Value(7.1)}), listed({x_72267, Value(8.5)}), listed({add(x_72267, Value(0.16)), Value(7.1)})}), ({ const Value t161779 = K_72257; ({ const Value t161780[] = {G.BLACK14_2467}; invoke(t161779, NM(233), SITE(108292), t161780, uint32_t(1)); }); }), Value(false)}; invoke(t161777, NM(245), SITE(108293), t161778, uint32_t(3)); }); });
if (less(get(L3_72264, NM(203), SITE(108294)), Value(0.05), 1)) {
(void)({ const Value t161781[] = {K_72257, ({ const Value t161782 = P14_72260; ({ const Value t161783[] = {x_72267}; invoke(t161782, NM(83), SITE(108295), t161783, uint32_t(1)); }); }), ({ const Value t161784 = P14_72260; ({ const Value t161785[] = {Value(7.8)}; invoke(t161784, NM(241), SITE(108296), t161785, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72260, NM(235), SITE(108297))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72264, NM(203), SITE(108298)))))}; call(G.glow2_2239, undefined, t161781, uint32_t(6)); });
}
}
}
(void)({ const Value t161786 = P14_72260; ({ const Value t161787[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72263, Value(2.0)}; invoke(t161786, NM(246), SITE(108299), t161787, uint32_t(3)); }); });
(void)({ const Value t161788 = P14_72260; ({ const Value t161789[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161790[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72261, undefined, t161790, uint32_t(1)); })}; invoke(t161788, NM(82), SITE(108300), t161789, uint32_t(5)); }); });
(void)({ const Value t161791 = P14_72260; ({ const Value t161792[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72262, Value(2.0)}; invoke(t161791, NM(246), SITE(108301), t161792, uint32_t(3)); }); });
(void)({ const Value t161793 = P14_72260; ({ const Value t161794[] = {TX(8244), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161795 = K_72257; ({ const Value t161796[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161795, NM(233), SITE(108302), t161796, uint32_t(1)); }); })}; invoke(t161793, NM(37), SITE(108303), t161794, uint32_t(5)); }); });
(void)({ const Value t161797 = P14_72260; ({ const Value t161798[] = {TX(8245), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161799 = K_72257; ({ const Value t161800[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161799, NM(233), SITE(108304), t161800, uint32_t(1)); }); })}; invoke(t161797, NM(37), SITE(108305), t161798, uint32_t(5)); }); });
(void)({ const Value t161801[] = {K_72257, P14_72260, ({ const Value t161802 = global(NM(154), SITE(108306)); ({ const Value t161803[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11812, "", 2, {}, 2))}; invoke(t161802, NM(100), SITE(108307), t161803, uint32_t(2)); }); }), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161801, uint32_t(4)); });
(void)({ const Value t161804[] = {K_72257, i_72258, Value((num(get(i_72258, NM(108), SITE(108308))) - 4.0)), listed({listed({Value(12.0), TX(6553), TX(6804), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161805 = G.COATS4_2481; element(t161805, Jmod(num(get(i_72258, NM(106), SITE(108309))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2479, undefined, t161804, uint32_t(4)); });
return undefined;
}
// function 83541
Value w11911(const Call& c) { (void)c;     const Value t164047 = listOf(c[0]); Value k_72994 = element(t164047, 0.0); Value g_72995 = element(t164047, 1.0); 
return listed({k_72994, Value(function(w11912, "", 0, {g_72995}, 2))});
}
// day13 83716
Value w11927(const Call& c) { (void)c;     Value K_73044 = c[0]; 
return Value((less(get(get(K_73044, NM(121), SITE(109890)), NM(122), SITE(109891)), Value(8.0), 1) && less(get(get(K_73044, NM(121), SITE(109892)), NM(122), SITE(109893)), Value(19.0), 0)));
}
// boardwalk 85482
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_73981 = c[0]; Value i_73982 = c[1]; Value T4_73983 = c[2]; 
Value P14_73984 = ({ const Value t167110[] = {K_73981, T4_73983}; call(G.P04_2540, undefined, t167110, uint32_t(2)); }); const Value t167111 = T4_73983; needObject(t167111); Value mat5_73985 = get(t167111, NM(240), SITE(111412)); Value r_73986 = get(t167111, NM(126), SITE(111413)); Value w_73987 = ({ const Value t167112[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_73985, undefined, t167112, uint32_t(1)); });
(void)({ const double t167113 = 0.9; set(get(K_73981, NM(128), SITE(111414)), NM(162), Value(t167113), SITE(111415)); t167113; });
for (Walk t167114(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167114.next();) { const Value t167115 = listOf(t167114.now()); Value x_73988 = element(t167115, 0.0); Value h4_73989 = element(t167115, 1.0); Value d_73990 = element(t167115, 2.0);
(void)({ Value t167117 = add(get(i_73982, NM(106), SITE(111416)), d_73990); f2910(K_73981, P14_73984, x_73988, h4_73989, t167117, ({ const Value t167116[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_73985, undefined, t167116, uint32_t(1)); }), TX(8366)); });
}
(void)({ const Value t167118 = P14_73984; ({ const Value t167119[] = {({ const Value t167120[] = {P14_73984, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2580, undefined, t167120, uint32_t(6)); }), w_73987, Value(Jmax(1.3, (0.2 * num(get(P14_73984, NM(235), SITE(111417))))))}; invoke(t167118, NM(246), SITE(111418), t167119, uint32_t(3)); }); });
(void)({ const Value t167121 = P14_73984; ({ const Value t167122[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_73987}; invoke(t167121, NM(82), SITE(111419), t167122, uint32_t(5)); }); });
if (truthy(({ const Value t167123[] = {K_73981}; call(G.day13_2545, undefined, t167123, uint32_t(1)); }))) {
{
double n3_73991 = 4.0;
{ double e_73992 = 0.0;
for (; (e_73992 < n3_73991); (e_73992 = (e_73992 + 1.0))) {
{
const Value t167128 = listOf(((e_73992 < 2.0) ? listed({Value(e_73992)}) : ({ const Value t167125[] = {({ Value t167127 = get(K_73981, NM(123), SITE(111420)); add(t167127, Value((num(({ const Value t167126[] = {Value(e_73992)}; call(r_73986, undefined, t167126, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2509, undefined, t167125, uint32_t(3)); }))); Value u_73993 = element(t167128, 0.0); Value a2_73994 = ({ Value t167129 = add(Value((-10.0)), u_73993); add(t167129, Value(((e_73992 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167130 = P14_73984; ({ const Value t167131[] = {listed({listed({listed({Value((num(a2_73994) - 0.1)), Value(1.05)}), listed({a2_73994, Value(1.8)})}), listed({listed({add(a2_73994, Value(0.12)), Value(1.05)}), listed({a2_73994, Value(1.8)})})}), ({ const Value t167132[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_73985, undefined, t167132, uint32_t(1)); }), Value(1.7)}; invoke(t167130, NM(246), SITE(111421), t167131, uint32_t(3)); }); });
(void)({ const Value t167133 = P14_73984; ({ const Value t167134[] = {Value((num(a2_73994) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167135[] = {({ Value t167137 = G.SHADE_2472; element(t167137, Jmod(num(({ double t167136 = e_73992; add(Value(t167136), get(i_73982, NM(106), SITE(111422))); })), 6.0)); })}; call(mat5_73985, undefined, t167135, uint32_t(1)); }), Value(false)}; invoke(t167133, NM(82), SITE(111423), t167134, uint32_t(6)); }); });
(void)({ const Value t167138 = P14_73984; ({ const Value t167139[] = {a2_73994, Value(2.72), Value(0.15), ({ const Value t167140[] = {({ Value t167141 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167141, double(i32(e_73992) & i32(1.0))); })}; call(mat5_73985, undefined, t167140, uint32_t(1)); }), Value(false)}; invoke(t167138, NM(231), SITE(111424), t167139, uint32_t(5)); }); });
(void)({ const Value t167142 = P14_73984; ({ const Value t167143[] = {listed({listed({Value((num(a2_73994) - 0.28)), Value(2.8)}), listed({Value((num(a2_73994) - 0.1)), Value(2.98)}), listed({add(a2_73994, Value(0.12)), Value(2.98)}), listed({add(a2_73994, Value(0.3)), Value(2.8)})}), ({ const Value t167144[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_73985, undefined, t167144, uint32_t(1)); }), Value(false)}; invoke(t167142, NM(245), SITE(111425), t167143, uint32_t(3)); }); });
if ((e_73992 < 2.0)) {
(void)({ const Value t167145 = P14_73984; ({ const Value t167146[] = {listed({listed({listed({add(a2_73994, Value(0.1)), Value(2.4)}), listed({add(a2_73994, Value(0.6)), Value((2.7 + (0.4 * e_73992)))})})}), ({ const Value t167147[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_73985, undefined, t167147, uint32_t(1)); }), Value(1.6)}; invoke(t167145, NM(246), SITE(111426), t167146, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167148 = P14_73984; ({ const Value t167149[] = {({ Arr* t167150 = array(3); t167150->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167150->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167150, ({ const Value t167151[] = {P14_73984, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2580, undefined, t167151, uint32_t(6)); })); Value{t167150}; }), w_73987, Value(1.2)}; invoke(t167148, NM(246), SITE(111427), t167149, uint32_t(3)); }); });
(void)({ const Value t167152 = P14_73984; ({ const Value t167153[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167154[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_73985, undefined, t167154, uint32_t(1)); })}; invoke(t167152, NM(82), SITE(111428), t167153, uint32_t(5)); }); });
(void)({ const Value t167155 = P14_73984; ({ const Value t167156[] = {TX(8367), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167157 = K_73981; ({ const Value t167158[] = {G.WHITE16_2532, Value(0.9)}; invoke(t167157, NM(233), SITE(111429), t167158, uint32_t(2)); }); })}; invoke(t167155, NM(37), SITE(111430), t167156, uint32_t(5)); }); });
return undefined;
}
// otters 85576
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74052 = c[0]; Value q2_74053 = c[1]; Value T4_74054 = c[2]; 
Value lev_74055 = ({ const Value t167281[] = {K_74052, get(q2_74053, NM(77), SITE(111496))}; call(G.levOf_2569, undefined, t167281, uint32_t(2)); }); Value P14_74056 = ({ const Value t167282[] = {K_74052, get(T4_74054, NM(7), SITE(111497)), ({ const Value t167283 = K_74052; ({ const Value t167284[] = {lev_74055, get(q2_74053, NM(108), SITE(111498))}; invoke(t167283, NM(297), SITE(111499), t167284, uint32_t(2)); }); }), get(T4_74054, NM(235), SITE(111500)), get(T4_74054, NM(239), SITE(111501))}; call(G.pen5_2238, undefined, t167282, uint32_t(5)); }); Value f3_74057 = get(T4_74054, NM(161), SITE(111502));
(void)({ const Value t167285 = P14_74056; ({ const Value t167286[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167287[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74057, undefined, t167287, uint32_t(1)); })}; invoke(t167285, NM(245), SITE(111503), t167286, uint32_t(2)); }); });
{ double e_74058 = 0.0;
for (; (e_74058 < 3.0); (e_74058 = (e_74058 + 1.0))) {
{
double w_74059 = ({ double t167289 = (num(get(K_74052, NM(123), SITE(111504))) * 0.8); (t167289 + (e_74058 * 2.0)); }); double a2_74060 = (((-1.5) + (e_74058 * 1.4)) + (0.3 * std::sin(w_74059))); double up6_74061 = (0.1 * Jmax(0.0, std::sin((w_74059 * 1.7)))); double b_74062 = (0.3 + (e_74058 * 0.03)); double d_74063 = (truthy(double(i32(e_74058) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74065 = ({ const Value t167290[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74057, undefined, t167290, uint32_t(1)); });
(void)({ const Value t167291 = P14_74056; ({ const Value t167292[] = {listed({listed({Value(f12074((-0.5), a2_74060, d_74063)), Value(b_74062)}), listed({Value(f12074((-0.44), a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061)), Value(f12074(0.1, a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061))}), listed({Value(f12074(0.4, a2_74060, d_74063)), Value(((b_74062 + 0.5) + up6_74061)), Value(f12074(0.56, a2_74060, d_74063)), Value(((b_74062 + 0.4) + up6_74061))}), listed({Value(f12074(0.7, a2_74060, d_74063)), Value((b_74062 + 0.3)), Value(f12074(0.5, a2_74060, d_74063)), Value((b_74062 + 0.2))}), listed({Value(f12074(0.3, a2_74060, d_74063)), Value(b_74062)})}), c0_74065}; invoke(t167291, NM(481), SITE(111505), t167292, uint32_t(2)); }); });
(void)({ const Value t167293 = P14_74056; ({ const Value t167294[] = {listed({listed({listed({Value(f12074((-0.46), a2_74060, d_74063)), Value((b_74062 + 0.08))}), listed({Value(f12074((-1.0), a2_74060, d_74063)), Value((b_74062 - 0.04))})})}), c0_74065, Value(Jmax(1.2, (0.1 * num(get(P14_74056, NM(235), SITE(111506))))))}; invoke(t167293, NM(246), SITE(111507), t167294, uint32_t(3)); }); });
(void)({ const Value t167295 = P14_74056; ({ const Value t167296[] = {listed({listed({Value(f12074(0.4, a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061))}), listed({Value(f12074(0.66, a2_74060, d_74063)), Value(((b_74062 + 0.36) + up6_74061))}), listed({Value(f12074(0.52, a2_74060, d_74063)), Value((b_74062 + 0.18))})}), ({ const Value t167297[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74057, undefined, t167297, uint32_t(1)); }), Value(false)}; invoke(t167295, NM(481), SITE(111508), t167296, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 86005
Value w12118(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74309 = c.fn->held_()[0];  Value n3_74315 = c[0]; 
return ({ const Value t167971[] = {seed2_74309, n3_74315}; call(G.hash_224, undefined, t167971, uint32_t(2)); });
}
// function 87426
Value w12221(const Call& c) { (void)c;     Value k_74562 = c[0]; 
return Value(!equal(k_74562, TX(156)));
}
// function 88057
Value w12306(const Call& c) { (void)c;     Value p_75009 = c[0]; 
return element(p_75009, 0.0);
}
// painter 88547
Value w12365(const Call& c) { (void)c;     Value E2_75292 = c[0]; 
if ((less(get(E2_75292, NM(923), SITE(112956)), Value(0.35), 0) || !truthy(get(E2_75292, NM(263), SITE(112957))))) {
return undefined;
}
(void)({ const Value t169892 = E2_75292; ({ const Value t169893[] = {TX(8487), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169892, NM(448), SITE(112958), t169893, uint32_t(5)); }); });
(void)({ const Value t169894 = E2_75292; ({ const Value t169895[] = {Value(1.0), Value((-0.95)), made(SHAPE(1848), {TX(920), Value(1.0), Value(2.0), TX(8488), Value(0.0)})}; invoke(t169894, NM(909), SITE(112959), t169895, uint32_t(3)); }); });
if (less(({ const Value t169896 = E2_75292; ({ const Value t169897[] = {Value(4.0)}; invoke(t169896, NM(126), SITE(112960), t169897, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169898 = E2_75292; ({ const Value t169899[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169898, NM(909), SITE(112961), t169899, uint32_t(3)); }); });
}
return undefined;
}
// yoga 88664
Value w12377(const Call& c) { (void)c;     Value E2_75355 = c[0]; 
if (less(get(E2_75355, NM(923), SITE(113072)), Value(0.3), 0)) {
return undefined;
}
Value p_75356 = ({ Value t170042 = listed({TX(1035), TX(256), TX(7797), TX(8489)}); element(t170042, std::floor(double(i32(num(({ double t170041 = (num(get(E2_75355, NM(122), SITE(113073))) / 9.0); add(Value(t170041), get(E2_75355, NM(110), SITE(113074))); }))) & i32(3.0)))); });
{ double k_75357 = 0.0;
for (; (k_75357 < 5.0); (k_75357 = (k_75357 + 1.0))) {
{
(void)({ const Value t170044 = get(E2_75355, NM(633), SITE(113075)); ({ const Value t170045[] = {Value(((-3.6) + (k_75357 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170046 = E2_75355; ({ const Value t170047[] = {({ Value t170048 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170048, Jmod(k_75357, 3.0)); })}; invoke(t170046, NM(173), SITE(113076), t170047, uint32_t(1)); }); }), Value(false)}; invoke(t170044, NM(82), SITE(113077), t170045, uint32_t(6)); }); });
(void)({ const Value t170049 = E2_75355; ({ const Value t170050[] = {Value((1.0 + k_75357)), Value(((-3.0) + (k_75357 * 1.8))), made(SHAPE(1860), {p_75356, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170049, NM(909), SITE(113078), t170050, uint32_t(3)); }); });
}
} }
return undefined;
}
// lookOf5 89357
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_75507 = c[0]; Value Q2_75508 = c[1]; 
return ({ const Value t170357 = Q2_75508; Value t170356 = get(t170357, NM(91), SITE(113300)); if (!truthy(t170356)) { t170356 = ({ ({ const Value t170362 = (truthy(get(Q2_75508, NM(217), SITE(113311))) ? ({ const Value t170358[] = {get(K_75507, NM(119), SITE(113302)), get(Q2_75508, NM(217), SITE(113303))}; call(G.charOf_2703, undefined, t170358, uint32_t(2)); }) : ({ const Value t170359[] = {get(K_75507, NM(119), SITE(113304)), ({ const Value t170360[] = {get(K_75507, NM(119), SITE(113305)), Value((num(({ Value t170361 = get(get(Q2_75508, NM(182), SITE(113306)), NM(95), SITE(113307)); add(t170361, get(get(Q2_75508, NM(182), SITE(113308)), NM(96), SITE(113309))); })) / 2.0))}; call(G.underAt_2662, undefined, t170360, uint32_t(2)); }), get(Q2_75508, NM(182), SITE(113310))}; call(G.charHall_2704, undefined, t170359, uint32_t(3)); })); set(Q2_75508, NM(1153), t170362, SITE(113312)); t170362; }); (({ Obj* t170363 = object(2); copyInto(t170363, ({ Value t170364 = G.LOOKS2_2768; element(t170364, get(Q2_75508, NM(56), SITE(113313))); })); copyInto(t170363, ({ Value t170365 = G.SQUARE2_2728; element(t170365, get(Q2_75508, NM(1153), SITE(113314))); })); Value{t170363}; })); }); set(t170357, NM(91), t170356, SITE(113301)); } t170356; });
}
// spot3 89659
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_75536 = c[0]; Value Q2_75537 = c[1]; Value U2_75538 = c[2]; Value X_75539 = c[3]; Value z_75540 = c[4]; 
double m3_75541 = ({ Value t170379 = get(K_75536, NM(181), SITE(113324)); (num(t170379) / num(add(z_75540, get(K_75536, NM(285), SITE(113325))))); });
return listed({({ const Value t170380[] = {K_75536, ({ const Value t170381 = K_75536; ({ const Value t170382[] = {X_75539, z_75540}; invoke(t170381, NM(296), SITE(113326), t170382, uint32_t(2)); }); }), ({ const Value t170383 = K_75536; ({ const Value t170384[] = {add(({ const Value t170385 = Q2_75537; ({ const Value t170386[] = {X_75539}; invoke(t170385, NM(364), SITE(113327), t170386, uint32_t(1)); }); }), Value(0.3)), z_75540}; invoke(t170383, NM(297), SITE(113328), t170384, uint32_t(2)); }); }), Value(m3_75541), ({ const Value t170387 = K_75536; ({ const Value t170388[] = {get(K_75536, NM(48), SITE(113329)), Value(0.7)}; invoke(t170387, NM(233), SITE(113330), t170388, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t170380, uint32_t(5)); }), Value(m3_75541), Value(function(w12447, "", 1, {K_75536, U2_75538}, 2))});
}
// function 91347
Value w12501(const Call& c) { (void)c;   const Value v_75733 = c.fn->held_()[0];  Value i_75734 = c[0]; 
return ({ const Value t170828[] = {({ const Value t170829 = v_75733; ({ const Value t170830[] = {i_75734, add(i_75734, Value(2.0))}; invoke(t170829, NM(211), SITE(113559), t170830, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113558)), undefined, t170828, uint32_t(2)); });
}
// nextAir 91348
Value w12502(const Call& c) { (void)c;     Value K_75735 = c[0]; Value q2_75736 = c[1]; 
return ({ const Value t170832 = q2_75736; Value t170831 = get(t170832, NM(494), SITE(113560)); if (t170831.none()) { t170831 = ({ const Value t170833 = Value(function(w12503, "", 0, {q2_75736, K_75735}, 2)); call(t170833, undefined, nullptr, uint32_t(0)); }); set(t170832, NM(494), t170831, SITE(113561)); } t170831; });
}
// vine 92227
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_76046 = c[0]; Value P14_76047 = c[1]; Value x_76048 = c[2]; Value y_76049 = c[3]; Value l_76050 = c[4]; Value sd_76051 = c[5]; Value mat5_76052 = c[6]; 
const Value t171681 = K_76046; needObject(t171681); Value c2_76053 = get(t171681, NM(128), SITE(114080));
(void)({ const Value t171684 = ({ const Value t171682[] = {({ Value t171683 = G.LEAF4_2860; element(t171683, Jmod(num(sd_76051), 3.0)); })}; call(mat5_76052, undefined, t171682, uint32_t(1)); }); set(c2_76053, NM(25), t171684, SITE(114081)); t171684; });
(void)({ const Value t171685 = c2_76053; invoke(t171685, NM(159), SITE(114082), nullptr, uint32_t(0)); });
{ double e_76054 = 0.0;
for (; ({ double t171687 = e_76054; (t171687 < (num(l_76050) / 0.24)); }); (e_76054 = (e_76054 + 1.0))) {
{
Value u_76055 = add(x_76048, Value((0.12 * std::sin(num(add(Value((e_76054 * 1.3)), sd_76051)))))); double v_76056 = (num(y_76049) - (e_76054 * 0.24)); double r_76057 = (0.15 - (0.02 * double(i32(e_76054) & i32(1.0))));
(void)({ const Value t171688 = c2_76053; ({ const Value t171689[] = {({ Value t171692 = ({ const Value t171690 = P14_76047; ({ const Value t171691[] = {u_76055}; invoke(t171690, NM(83), SITE(114083), t171691, uint32_t(1)); }); }); add(t171692, Value((r_76057 * num(get(P14_76047, NM(235), SITE(114084)))))); }), ({ const Value t171693 = P14_76047; ({ const Value t171694[] = {Value(v_76056)}; invoke(t171693, NM(241), SITE(114085), t171694, uint32_t(1)); }); })}; invoke(t171688, NM(166), SITE(114086), t171689, uint32_t(2)); }); });
(void)({ const Value t171695 = c2_76053; ({ const Value t171696[] = {({ const Value t171697 = P14_76047; ({ const Value t171698[] = {u_76055}; invoke(t171697, NM(83), SITE(114087), t171698, uint32_t(1)); }); }), ({ const Value t171699 = P14_76047; ({ const Value t171700[] = {Value(v_76056)}; invoke(t171699, NM(241), SITE(114088), t171700, uint32_t(1)); }); }), Value((r_76057 * num(get(P14_76047, NM(235), SITE(114089))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171695, NM(175), SITE(114090), t171696, uint32_t(5)); }); });
}
} }
(void)({ const Value t171701 = c2_76053; invoke(t171701, NM(161), SITE(114091), nullptr, uint32_t(0)); });
return undefined;
}
// rock 92292
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_76080 = c[0]; Value i_76081 = c[1]; Value B12_76082 = c[2]; Value T4_76083 = c[3]; Value P14_76084 = c[4]; Value mat5_76085 = c[5]; 
(void)(K_76080 = ({ Obj* t171833 = object(2); copyInto(t171833, K_76080); t171833->put(NM(171), ({ const Value t171834[] = {get(K_76080, NM(171), SITE(114158)), Value(0.8)}; call(G.bright2_2861, undefined, t171834, uint32_t(2)); })); Value{t171833}; }));
const Value t171835 = K_76080; needObject(t171835); Value L3_76086 = get(t171835, NM(171), SITE(114159)); Value c2_76087 = get(t171835, NM(128), SITE(114160)); Value sd_76088 = ({ const Value t171836 = get(i_76081, NM(106), SITE(114161)); truthy(t171836) ? t171836 : Value(1.0); }); Value ROCK3_76089 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76090 = (-13.0);
for (; (e_76090 <= 13.0); (e_76090 = (e_76090 + 1.0))) {
{
double x_76091 = ({ double t171839 = (e_76090 * 1.45); (t171839 + (0.3 * num(({ const Value t171838[] = {sd_76088, Value(e_76090), Value(1.0)}; call(G.hash_224, undefined, t171838, uint32_t(3)); })))); }); double w_76092 = 1.5; double h4_76093 = ({ double t171841 = (6.4 + (2.4 * num(({ const Value t171840[] = {sd_76088, Value(e_76090)}; call(G.hash_224, undefined, t171840, uint32_t(2)); })))); (t171841 + (2.2 * (1.0 - (std::fabs(e_76090) / 14.0)))); }); double v_76094 = (0.82 + (0.3 * num(({ const Value t171842[] = {sd_76088, Value(e_76090), Value(2.0)}; call(G.hash_224, undefined, t171842, uint32_t(3)); }))));
(void)({ const Value t171843 = P14_76084; ({ const Value t171844[] = {listed({listed({Value((x_76091 - (w_76092 / 2.0))), Value(0.0)}), listed({Value((x_76091 - (w_76092 / 2.0))), Value((h4_76093 - 0.3))}), listed({Value((x_76091 - 0.2)), Value(h4_76093)}), listed({Value((x_76091 + (w_76092 / 2.0))), Value((h4_76093 - 0.24))}), listed({Value((x_76091 + (w_76092 / 2.0))), Value(0.0)})}), ({ const Value t171845[] = {({ const Value t171846 = ROCK3_76089; ({ const Value t171847[] = {Value(function(w12561, "", 1, {Value(v_76094)}, 2))}; invoke(t171846, NM(16), SITE(114162), t171847, uint32_t(1)); }); })}; call(mat5_76085, undefined, t171845, uint32_t(1)); })}; invoke(t171843, NM(245), SITE(114163), t171844, uint32_t(2)); }); });
(void)({ const Value t171848 = P14_76084; ({ const Value t171849[] = {listed({listed({listed({Value((x_76091 + 0.22)), Value(0.0)}), listed({Value((x_76091 + 0.22)), Value((h4_76093 - 0.1))})})}), null, Value(0.4)}; invoke(t171848, NM(246), SITE(114164), t171849, uint32_t(3)); }); });
}
} }
(void)({ const Value t171850[] = {K_76080, P14_76084, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76088, mat5_76085, Value(40.0)}; call(G.leaves_2867, undefined, t171850, uint32_t(9)); });
for (Walk t171851(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171851.next();) { Value x_76096 = t171851.now();
(void)({ const Value t171852[] = {K_76080, P14_76084, x_76096, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171853[] = {sd_76088, Value(double(i32(num(x_76096)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t171853, uint32_t(3)); }))))), add(add(sd_76088, Value(double(i32(num(x_76096)) | i32(0.0)))), Value(40.0)), mat5_76085}; call(G.vine_2868, undefined, t171852, uint32_t(7)); });
}
(void)({ const Value t171854 = P14_76084; ({ const Value t171855[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171856[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76085, undefined, t171856, uint32_t(1)); })}; invoke(t171854, NM(82), SITE(114165), t171855, uint32_t(5)); }); });
(void)({ const Value t171857 = P14_76084; ({ const Value t171858[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171859[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76085, undefined, t171859, uint32_t(1)); })}; invoke(t171857, NM(82), SITE(114166), t171858, uint32_t(5)); }); });
(void)({ const Value t171860 = T4_76083; ({ const Value t171861[] = {B12_76082}; invoke(t171860, NM(419), SITE(114167), t171861, uint32_t(1)); }); });
(void)({ const Value t171862 = P14_76084; ({ const Value t171863[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171864[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76085, undefined, t171864, uint32_t(1)); })}; invoke(t171862, NM(82), SITE(114168), t171863, uint32_t(5)); }); });
(void)({ const Value t171869 = ({ const Value t171865 = K_76080; ({ const Value t171866[] = {({ const Value t171867 = get(T4_76083, NM(867), SITE(114169)); ({ const Value t171868[] = {Value(function(w12562, "", 1, {}, 2))}; invoke(t171867, NM(16), SITE(114170), t171868, uint32_t(1)); }); }), Value(0.85)}; invoke(t171865, NM(233), SITE(114171), t171866, uint32_t(2)); }); }); set(c2_76087, NM(25), t171869, SITE(114172)); t171869; });
(void)({ const Value t171870 = c2_76087; ({ const Value t171871[] = {({ const Value t171872 = P14_76084; ({ const Value t171873[] = {Value((-9.4))}; invoke(t171872, NM(83), SITE(114173), t171873, uint32_t(1)); }); }), ({ const Value t171874 = P14_76084; ({ const Value t171875[] = {Value(3.4)}; invoke(t171874, NM(241), SITE(114174), t171875, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76084, NM(235), SITE(114175))))), Value(Jmax(1.2, (0.07 * num(get(P14_76084, NM(235), SITE(114176))))))}; invoke(t171870, NM(44), SITE(114177), t171871, uint32_t(4)); }); });
(void)({ const Value t171876[] = {K_76080, ({ const Value t171877 = P14_76084; ({ const Value t171878[] = {Value(0.0)}; invoke(t171877, NM(83), SITE(114178), t171878, uint32_t(1)); }); }), ({ const Value t171879 = P14_76084; ({ const Value t171880[] = {Value(3.3)}; invoke(t171879, NM(241), SITE(114179), t171880, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76084, NM(235), SITE(114180))))), get(T4_76083, NM(867), SITE(114181)), Value(0.12)}; call(G.glow2_2239, undefined, t171876, uint32_t(6)); });
(void)({ const Value t171881[] = {K_76080, P14_76084, ({ const Value t171882[] = {i_76081, get(G.NAMES7_2864, NM(339), SITE(114182))}; call(G.pickOf_2863, undefined, t171882, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171883[] = {i_76081, listed({G.AMBER2_2856, G.ROSE2_2858, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171883, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2241, undefined, t171881, uint32_t(8)); });
(void)({ const Value t171884[] = {K_76080, P14_76084, TX(8535), Value(6.0), Value(3.8), Value(0.5), G.MINT_2857}; call(G.neonText2_2241, undefined, t171884, uint32_t(7)); });
(void)({ const Value t171885 = P14_76084; ({ const Value t171886[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171887[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76085, undefined, t171887, uint32_t(1)); }), Value((0.16 * num(get(P14_76084, NM(235), SITE(114183)))))}; invoke(t171885, NM(246), SITE(114184), t171886, uint32_t(3)); }); });
(void)({ const Value t171888 = P14_76084; ({ const Value t171889[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171890[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76085, undefined, t171890, uint32_t(1)); }), Value((0.1 * num(get(P14_76084, NM(235), SITE(114185)))))}; invoke(t171888, NM(246), SITE(114186), t171889, uint32_t(3)); }); });
{
double x_76098 = (-13.2);
{ double e_76099 = 0.0;
for (; (e_76099 < 3.0); (e_76099 = (e_76099 + 1.0))) {
{
Value u_76100 = ({ Value t171892 = get(K_76080, NM(123), SITE(114187)); f58(t171892, 0.55, e_76099, Value(3.0), undefined); });
(void)({ const Value t171895 = ({ const Value t171893 = K_76080; ({ const Value t171894[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76100))))}; invoke(t171893, NM(233), SITE(114188), t171894, uint32_t(2)); }); }); set(c2_76087, NM(25), t171895, SITE(114189)); t171895; });
(void)({ const Value t171896 = c2_76087; ({ const Value t171897[] = {({ const Value t171898 = P14_76084; ({ const Value t171899[] = {Value(((x_76098 - 0.1) + (e_76099 * 0.1)))}; invoke(t171898, NM(83), SITE(114190), t171899, uint32_t(1)); }); }), ({ const Value t171900 = P14_76084; ({ const Value t171901[] = {Value((4.0 - (3.4 * num(u_76100))))}; invoke(t171900, NM(241), SITE(114191), t171901, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76084, NM(235), SITE(114192)))))), Value((0.7 * num(get(P14_76084, NM(235), SITE(114193)))))}; invoke(t171896, NM(44), SITE(114194), t171897, uint32_t(4)); }); });
}
} }
(void)({ const Value t171904 = ({ const Value t171902 = K_76080; ({ const Value t171903[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171902, NM(233), SITE(114195), t171903, uint32_t(2)); }); }); set(c2_76087, NM(25), t171904, SITE(114196)); t171904; });
(void)({ const Value t171905 = c2_76087; ({ const Value t171906[] = {({ const Value t171907 = P14_76084; ({ const Value t171908[] = {Value((x_76098 - 0.22))}; invoke(t171907, NM(83), SITE(114197), t171908, uint32_t(1)); }); }), ({ const Value t171909 = P14_76084; ({ const Value t171910[] = {Value(4.1)}; invoke(t171909, NM(241), SITE(114198), t171910, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76084, NM(235), SITE(114199))))), Value((3.5 * num(get(P14_76084, NM(235), SITE(114200)))))}; invoke(t171905, NM(44), SITE(114201), t171906, uint32_t(4)); }); });
(void)({ const Value t171911 = P14_76084; ({ const Value t171912[] = {Value((x_76098 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171913[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76085, undefined, t171913, uint32_t(1)); })}; invoke(t171911, NM(82), SITE(114202), t171912, uint32_t(5)); }); });
(void)({ const Value t171914 = P14_76084; ({ const Value t171915[] = {Value((x_76098 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171916 = K_76080; ({ const Value t171917[] = {({ const Value t171918 = K_76080; ({ const Value t171919[] = {({ const Value t171920 = T4_76083; ({ const Value t171921[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171920, NM(633), SITE(114203), t171921, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76086, NM(203), SITE(114204)))))}; invoke(t171918, NM(234), SITE(114205), t171919, uint32_t(3)); }); })}; invoke(t171916, NM(233), SITE(114206), t171917, uint32_t(1)); }); }), Value(false)}; invoke(t171914, NM(82), SITE(114207), t171915, uint32_t(6)); }); });
(void)({ const Value t171922[] = {K_76080, P14_76084, Value((x_76098 - 2.4)), Value((x_76098 - 1.3)), Value(0.1), Value(0.6), sd_76088, mat5_76085, Value(5.0)}; call(G.leaves_2867, undefined, t171922, uint32_t(9)); });
(void)({ const Value t171923[] = {K_76080, P14_76084, Value((x_76098 + 1.4)), Value((x_76098 + 2.2)), Value(0.1), Value(0.5), add(sd_76088, Value(1.0)), mat5_76085, Value(4.0)}; call(G.leaves_2867, undefined, t171923, uint32_t(9)); });
}
(void)({ const Value t171924 = P14_76084; ({ const Value t171925[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171926[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76085, undefined, t171926, uint32_t(1)); })}; invoke(t171924, NM(82), SITE(114208), t171925, uint32_t(5)); }); });
{ double e_76101 = 1.0;
for (; (e_76101 < 7.0); (e_76101 = (e_76101 + 1.0))) {
(void)({ const Value t171928 = P14_76084; ({ const Value t171929[] = {listed({listed({listed({Value(11.4), Value((e_76101 * 0.56))}), listed({Value(14.8), Value((e_76101 * 0.56))})})}), null, Value(0.6)}; invoke(t171928, NM(246), SITE(114209), t171929, uint32_t(3)); }); });
} }
(void)({ const Value t171930 = P14_76084; ({ const Value t171931[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171932[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76085, undefined, t171932, uint32_t(1)); })}; invoke(t171930, NM(82), SITE(114210), t171931, uint32_t(5)); }); });
(void)({ const Value t171933 = P14_76084; ({ const Value t171934[] = {TX(8536), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171935 = K_76080; ({ const Value t171936[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171935, NM(233), SITE(114211), t171936, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171933, NM(37), SITE(114212), t171934, uint32_t(7)); }); });
(void)({ const Value t171937[] = {K_76080, P14_76084, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2853, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t171937, uint32_t(6)); });
return undefined;
}
// function 93085
Value w12612(const Call& c) { (void)c;   const double R3_76333 = num(c.fn->held_()[0]);  Value u_76337 = c[0]; 
return listed({listed({Value((num(u_76337) * R3_76333)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// iceblock 93614
Value w12657(const Call& c) { (void)c;     Value q2_76666 = c[0]; 
return ({ const Value t173416[] = {Value(5.0), Value(function(w12658, "", 1, {}, 2))}; call(q2_76666, undefined, t173416, uint32_t(2)); });
}
// meadow 93966
Value w12702(const Call& c) { (void)c;     Value t173551 = c[0]; if (t173551.undef()) t173551 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76783 = t173551; Value t173552 = c[1]; if (t173552.undef()) t173552 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76784 = t173552; 
return Value(function(w12703, "", 1, {g_76783, w_76784}, 2));
}
// shoji 96014
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K_77418 = c[0]; Value P14_77419 = c[1]; Value a2_77420 = c[2]; Value b_77421 = c[3]; Value w_77422 = c[4]; Value h4_77423 = c[5]; Value n3_77424 = c[6]; Value s2_77425 = c[7]; Value wood4_77426 = c[8]; 
Value on13_77427 = ({ const Value t174604[] = {K_77418, ({ const Value t174605[] = {s2_77425, Value(3.0)}; call(G.hash_224, undefined, t174605, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2963, undefined, t174604, uint32_t(3)); });
(void)({ const Value t174606 = P14_77419; ({ const Value t174607[] = {a2_77420, b_77421, w_77422, h4_77423, ({ const Value t174608 = K_77418; ({ const Value t174609[] = {({ const Value t174610 = K_77418; ({ const Value t174611[] = {({ const Value t174612 = get(K_77418, NM(171), SITE(115649)); ({ const Value t174613[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174612, NM(267), SITE(115650), t174613, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77427)))}; invoke(t174610, NM(234), SITE(115651), t174611, uint32_t(3)); }); })}; invoke(t174608, NM(233), SITE(115652), t174609, uint32_t(1)); }); })}; invoke(t174606, NM(82), SITE(115653), t174607, uint32_t(5)); }); });
if (less(get(P14_77419, NM(235), SITE(115654)), Value(2.4), 0)) {
return undefined;
}
Value l_77428 = Value(array());
{ double e_77429 = 0.0;
for (; less(Value(e_77429), n3_77424, 2); (e_77429 = (e_77429 + 1.0))) {
(void)({ const Value t174615 = l_77428; ({ const Value t174616[] = {listed({listed({add(a2_77420, Value(((num(w_77422) * e_77429) / num(n3_77424)))), b_77421}), listed({add(a2_77420, Value(((num(w_77422) * e_77429) / num(n3_77424)))), add(b_77421, h4_77423)})})}; invoke(t174615, NM(2), SITE(115655), t174616, uint32_t(1)); }); });
} }
{ double e_77430 = 1.0;
for (; (e_77430 < 3.0); (e_77430 = (e_77430 + 1.0))) {
(void)({ const Value t174618 = l_77428; ({ const Value t174619[] = {listed({listed({a2_77420, add(b_77421, Value(((num(h4_77423) * e_77430) / 3.0)))}), listed({add(a2_77420, w_77422), add(b_77421, Value(((num(h4_77423) * e_77430) / 3.0)))})})}; invoke(t174618, NM(2), SITE(115656), t174619, uint32_t(1)); }); });
} }
(void)({ const Value t174620 = P14_77419; ({ const Value t174621[] = {l_77428, wood4_77426, Value(Jmax(0.7, (0.06 * num(get(P14_77419, NM(235), SITE(115657))))))}; invoke(t174620, NM(246), SITE(115658), t174621, uint32_t(3)); }); });
if (less(on13_77427, Value(0.1), 1)) {
(void)({ const Value t174622[] = {K_77418, P14_77419, a2_77420, b_77421, w_77422, h4_77423, G.WARM22_2943, Value((0.22 * num(on13_77427)))}; call(G.halo4_2967, undefined, t174622, uint32_t(8)); });
}
return undefined;
}
// function 96243
Value w12827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77490 = c.fn->held_()[0]; const Value K_77489 = c.fn->held_()[1];  Value X_77491 = c[0]; 
return ({ const Value t174718 = l_77490; ({ const Value t174719[] = {({ Value t174721; t174721 = ({ const Value t174723 = ({ const Value t174722[] = {K_77489, X_77491}; call(G.lookAt2_3019, undefined, t174722, uint32_t(2)); }); if (t174723.none()) goto L174720; get(t174723, NM(91), SITE(115704)); }); L174720: t174721; })}; invoke(t174718, NM(277), SITE(115705), t174719, uint32_t(1)); }); });
}
// function 96343
Value w12837(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77548 = c.fn->held_()[0]; const Value P14_77549 = c.fn->held_()[1]; const Value seed2_77551 = c.fn->held_()[2];  const Value t174831 = listOf(c[0]); Value a2_77552 = element(t174831, 0.0); Value h4_77553 = element(t174831, 1.0); Value n3_77554 = element(t174831, 2.0); Value e_77555 = c[1]; 
return ({ const Value t174832[] = {K_77548, P14_77549, a2_77552, h4_77553, n3_77554, ({ const Value t174833[] = {add(seed2_77551, e_77555), Value(6.0)}; call(G.mod2_3016, undefined, t174833, uint32_t(2)); })}; call(G.grow2_3003, undefined, t174832, uint32_t(6)); });
}
// function 97256
Value w12867(const Call& c) { (void)c;     Value __77786 = c[0]; Value e_77787 = c[1]; 
return listed({Value(((-46.0) + (num(e_77787) * 11.4))), Value(5.0), TX(2261)});
}
// rgbOf 98127
Value f12939(Value q2_78351) { 
return ({ const Value t177121 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177122[] = {Value(function(w12940, "", 1, {q2_78351}, 2))}; invoke(t177121, NM(16), SITE(116952), t177122, uint32_t(1)); }); });
}
// function 98359
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78515 = c.fn->held_()[0]; const Value q2_78516 = c.fn->held_()[1]; const Value T4_78517 = c.fn->held_()[2];  Value X_78518 = c[0]; Value d_78519 = c[1]; Value u_78520 = c[2]; 
(void)({ const Value t177562 = K_78515; ({ const Value t177563[] = {X_78518, get(q2_78516, NM(108), SITE(117189)), ({ Obj* t177564 = object(9); copyInto(t177564, ({ const Value t177565 = K_78515; ({ const Value t177566[] = {get(q2_78516, NM(110), SITE(117190))}; invoke(t177565, NM(353), SITE(117191), t177566, uint32_t(1)); }); })); t177564->put(NM(135), Value(0.84)); t177564->put(NM(113), TX(62)); t177564->put(NM(111), ({ const Value t177567[] = {u_78520}; call(G.step3_3113, undefined, t177567, uint32_t(1)); })); t177564->put(NM(114), d_78519); t177564->put(NM(132), TX(8630)); t177564->put(NM(143), Value(2.0)); t177564->put(NM(144), TX(8631)); t177564->put(NM(130), ({ Value t177568 = listed({TX(8632), TX(8633), TX(8634)}); element(t177568, double(i32(Jmod(num(get(q2_78516, NM(110), SITE(117192))), 3.0)) | i32(0.0))); })); Value{t177564}; })}; invoke(t177562, NM(125), SITE(117193), t177563, uint32_t(3)); }); });
Value P14_78521 = ({ const Value t177569[] = {K_78515, ({ const Value t177570 = K_78515; ({ const Value t177571[] = {X_78518, get(q2_78516, NM(108), SITE(117194))}; invoke(t177570, NM(296), SITE(117195), t177571, uint32_t(2)); }); }), ({ const Value t177572 = K_78515; ({ const Value t177573[] = {({ const Value t177574 = get(K_78515, NM(119), SITE(117196)); ({ const Value t177575[] = {X_78518}; invoke(t177574, NM(40), SITE(117197), t177575, uint32_t(1)); }); }), get(q2_78516, NM(108), SITE(117198))}; invoke(t177572, NM(297), SITE(117199), t177573, uint32_t(2)); }); }), get(T4_78517, NM(235), SITE(117200)), get(T4_78517, NM(239), SITE(117201)), d_78519}; call(G.pen6_2953, undefined, t177569, uint32_t(6)); }); Value f3_78522 = ({ const Value t177576[] = {K_78515}; call(G.near6_2235, undefined, t177576, uint32_t(1)); });
(void)({ const Value t177577 = P14_78521; ({ const Value t177578[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177579[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78522, undefined, t177579, uint32_t(1)); })}; invoke(t177577, NM(82), SITE(117202), t177578, uint32_t(5)); }); });
(void)({ const Value t177580 = P14_78521; ({ const Value t177581[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177582[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78522, undefined, t177582, uint32_t(1)); }), Value(1.0)}; invoke(t177580, NM(246), SITE(117203), t177581, uint32_t(3)); }); });
(void)({ const Value t177583 = P14_78521; ({ const Value t177584[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177585[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78522, undefined, t177585, uint32_t(1)); }), Value(false)}; invoke(t177583, NM(231), SITE(117204), t177584, uint32_t(5)); }); });
(void)({ const Value t177586 = P14_78521; ({ const Value t177587[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177588[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78522, undefined, t177588, uint32_t(1)); }), Value(false)}; invoke(t177586, NM(231), SITE(117205), t177587, uint32_t(5)); }); });
return undefined;
}
// sospost 99007
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78994 = c[0]; Value q2_78995 = c[1]; Value T4_78996 = c[2]; 
Value P14_78997 = ({ const Value t179039[] = {K_78994, T4_78996}; call(G.at7_3108, undefined, t179039, uint32_t(2)); }); Value f3_78998 = ({ const Value t179040[] = {K_78994}; call(G.near6_2235, undefined, t179040, uint32_t(1)); });
(void)({ const Value t179041 = P14_78997; ({ const Value t179042[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179043[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_78998, undefined, t179043, uint32_t(1)); })}; invoke(t179041, NM(82), SITE(118054), t179042, uint32_t(5)); }); });
(void)({ const Value t179044 = P14_78997; ({ const Value t179045[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179046[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78998, undefined, t179046, uint32_t(1)); })}; invoke(t179044, NM(82), SITE(118055), t179045, uint32_t(5)); }); });
(void)({ const Value t179047 = P14_78997; ({ const Value t179048[] = {TX(8686), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179049[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78998, undefined, t179049, uint32_t(1)); })}; invoke(t179047, NM(37), SITE(118056), t179048, uint32_t(5)); }); });
(void)({ const Value t179050 = P14_78997; ({ const Value t179051[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179052[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_78998, undefined, t179052, uint32_t(1)); })}; invoke(t179050, NM(82), SITE(118057), t179051, uint32_t(5)); }); });
(void)({ const Value t179053 = P14_78997; ({ const Value t179054[] = {TX(8686), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179055[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78998, undefined, t179055, uint32_t(1)); })}; invoke(t179053, NM(37), SITE(118058), t179054, uint32_t(5)); }); });
(void)({ const Value t179056 = P14_78997; ({ const Value t179057[] = {TX(8687), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179058[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_78998, undefined, t179058, uint32_t(1)); })}; invoke(t179056, NM(37), SITE(118059), t179057, uint32_t(5)); }); });
return undefined;
}
// function 100512
Value w13160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79487 = c[0]; 
(void)({ const Value t180043 = ({ const Value t180042[] = {get(self, NM(4), SITE(118609))}; call(G.heavenOf_1438, undefined, t180042, uint32_t(1)); }); ({ const Value t180044[] = {K_79487}; invoke(t180043, NM(1188), SITE(118610), t180044, uint32_t(1)); }); });
return Value(1.0);
}
// clip 100671
Value w13183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79608 = c[0]; 
for (Walk t180220(({ Arr* t180221 = array(2); t180221->push(get(self, NM(91), SITE(118756))); spread(t180221, ({ const Value t180225 = ({ Value t180223; t180223 = ({ const Value t180224 = get(self, NM(2576), SITE(118757)); if (t180224.none()) goto L180222; invoke(t180224, NM(1296), SITE(118758), nullptr, uint32_t(0)); }); L180222: t180223; }); truthy(t180225) ? t180225 : Value(array()); })); Value{t180221}; })); t180220.next();) { Value c2_79609 = t180220.now();
if (truthy(on13_79608)) {
(void)({ const Value t180226 = Value(function(w13184, "", 0, {}, 2)); set(c2_79609, NM(290), t180226, SITE(118759)); t180226; });
} else {
(void)eraseName(c2_79609, NM(290));
}
}
return undefined;
}
// vents 101240
Value w13207(const Call& c) { (void)c;     Value l_79697 = c[0]; Value at14_79698 = c[1]; 
return (truthy(({ Value t180385; t180385 = ({ const Value t180386 = l_79697; if (t180386.none()) goto L180384; lengthOf(t180386, SITE(118901)); }); L180384: t180385; })) ? ({ const Value t180382 = ({ const Value t180380 = ({ const Value t180378 = l_79697; ({ const Value t180379[] = {Value(function(w13208, "", 2, {}, 2))}; invoke(t180378, NM(67), SITE(118898), t180379, uint32_t(1)); }); }); ({ const Value t180381[] = {Value(0.0), Value(12.0)}; invoke(t180380, NM(211), SITE(118899), t180381, uint32_t(2)); }); }); ({ const Value t180383[] = {Value(function(w13209, "", 1, {at14_79698}, 2))}; invoke(t180382, NM(16), SITE(118900), t180383, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// of2 102473
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80104 = c[0]; Value n3_80105 = c[1]; 
Value id_80106 = add(set7_80104, n3_80105);
Value q2_80107 = ({ const Value t180905 = G.READ_3297; ({ const Value t180906[] = {id_80106}; invoke(t180905, NM(176), SITE(119267), t180906, uint32_t(1)); }); });
if (!truthy(q2_80107)) {
{
Value l_80108 = ({ const Value t180908 = ({ Value t180907 = element(G.MIX2_3296, set7_80104); element(t180907, add(n3_80105, Value(1.0))); }); ({ const Value t180909[] = {TX(1)}; invoke(t180908, NM(20), SITE(119268), t180909, uint32_t(1)); }); });
(void)({ const Value t180910 = G.READ_3297; ({ const Value t180911[] = {id_80106, (q2_80107 = made(SHAPE(1940), {element(l_80108, 0.0), f13278(element(l_80108, 1.0)), f13278(element(l_80108, 2.0)), (equal(element(l_80108, 3.0), TX(1372)) ? null : element(l_80108, 3.0)), f13278(element(l_80108, 4.0)), (equal(element(l_80108, 5.0), TX(1372)) ? null : element(l_80108, 5.0)), element(l_80108, 6.0), Value(equal(element(l_80108, 7.0), TX(39))), Value(equal(element(l_80108, 7.0), TX(944))), ({ Value t180912 = G.FROM_3295; element(t180912, element(element(G.MIX2_3296, set7_80104), 0.0)); })}))}; invoke(t180910, NM(179), SITE(119269), t180911, uint32_t(2)); }); });
}
}
return q2_80107;
}
// crop 103243
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80536 = c[0]; Value d_80537 = c[1]; Value w_80538 = c[2]; Value deep4_80539 = c[3]; Value high4_80540 = c[4]; Value c2_80541 = c[5]; 
(void)({ const Value t181686 = self; ({ const Value t181687[] = {add(X_80536, Value((num(w_80538) / 2.0))), add(d_80537, Value((num(deep4_80539) / 2.0)))}; invoke(t181686, NM(53), SITE(119648), t181687, uint32_t(2)); }); });
(void)({ const Value t181688 = self; ({ const Value t181689[] = {X_80536, add(X_80536, w_80538), d_80537, add(d_80537, deep4_80539), Value((-0.6)), high4_80540, ({ const Value t181690[] = {c2_80541, Value(0.9)}; call(G.dim6_3304, undefined, t181690, uint32_t(2)); })}; invoke(t181688, NM(82), SITE(119649), t181689, uint32_t(7)); }); });
(void)({ const Value t181691 = self; ({ const Value t181692[] = {X_80536, add(X_80536, w_80538), d_80537, add(d_80537, deep4_80539), add(high4_80540, Value(0.01)), add(high4_80540, Value(0.01)), c2_80541}; invoke(t181691, NM(418), SITE(119650), t181692, uint32_t(7)); }); });
if (less(high4_80540, Value(1.5), 1)) {
{ double i_80542 = 0.0;
for (; ({ double t181694 = i_80542; (t181694 < (num(w_80538) / 1.3)); }); (i_80542 = (i_80542 + 1.0))) {
(void)({ const Value t181695 = self; ({ const Value t181696[] = {listed({listed({add(X_80536, Value((i_80542 * 1.3))), Value((num(high4_80540) - 0.3)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.5)), Value((num(high4_80540) - 0.3)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.7)), add(high4_80540, Value(0.5)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.2)), add(high4_80540, Value(0.3)), Value((num(d_80537) - 0.05))})}), ({ const Value t181697[] = {c2_80541, Value((truthy(double(i32(i_80542) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3304, undefined, t181697, uint32_t(2)); })}; invoke(t181695, NM(644), SITE(119651), t181696, uint32_t(2)); }); });
} }
}
return undefined;
}
// h4 104134
Value w13418(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81045 = c.fn->held_()[0]; const Value s2_81044 = c.fn->held_()[1];  Value e_81062 = restArgs(c, 0); 
return ({ Arr* t183301 = array(4); t183301->push(Value(88.0)); t183301->push(n3_81045); t183301->push(add(s2_81044, Value(2.0))); spread(t183301, e_81062); const Value t183301r = call(G.hash_224, undefined, t183301->a, uint32_t(t183301->n)); keep(t183301); t183301r; });
}
// bay3 105150
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value d_81258 = c[0]; 
return ({ const Value t183778[] = {Value((66.0 - num(({ const Value t183779[] = {d_81258}; call(G.abs9_3353, undefined, t183779, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t183778, uint32_t(3)); });
}
// mixc9 105734
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81502 = c[0]; Value b_81503 = c[1]; Value t_81504 = c[2]; 
return listed({({ const Value t184219[] = {element(a2_81502, 0.0), element(b_81503, 0.0), t_81504}; call(G.mix3_221, undefined, t184219, uint32_t(3)); }), ({ const Value t184220[] = {element(a2_81502, 1.0), element(b_81503, 1.0), t_81504}; call(G.mix3_221, undefined, t184220, uint32_t(3)); }), ({ const Value t184221[] = {element(a2_81502, 2.0), element(b_81503, 2.0), t_81504}; call(G.mix3_221, undefined, t184221, uint32_t(3)); })});
}
// linesOf 105749
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value w_81509 = c[0]; Value q2_81510 = c[1]; Value side7_81511 = c[2]; 
Value m3_81512 = ({ const Value t184224 = G.LINES2_3394; ({ const Value t184225[] = {w_81509}; invoke(t184224, NM(176), SITE(121031), t184225, uint32_t(1)); }); });
if (!truthy(m3_81512)) {
(void)({ const Value t184226 = G.LINES2_3394; ({ const Value t184227[] = {w_81509, (m3_81512 = construct(global(NM(396), SITE(121032)), nullptr, uint32_t(0)))}; invoke(t184226, NM(179), SITE(121033), t184227, uint32_t(2)); }); });
}
Value id_81513 = add(({ Value t184230 = (({ Value t184228 = get(q2_81510, NM(95), SITE(121034)); !equal(t184228, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184230, Value(Jround(num(({ const Value t184229 = get(q2_81510, NM(95), SITE(121035)); !t184229.none() ? t184229 : get(q2_81510, NM(77), SITE(121036)); }))))); }), side7_81511);
Box* l_81514 = box(({ const Value t184231 = m3_81512; ({ const Value t184232[] = {id_81513}; invoke(t184231, NM(176), SITE(121037), t184232, uint32_t(1)); }); }));
if (!truthy(l_81514->v)) {
{
Value Q2_81515 = ({ const Value t184233[] = {w_81509, q2_81510, side7_81511}; call(G.place32_2779, undefined, t184233, uint32_t(3)); }); Value mid5_81516 = (({ Value t184235 = get(q2_81510, NM(95), SITE(121041)); !equal(t184235, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184234 = get(q2_81510, NM(95), SITE(121038)); add(t184234, get(q2_81510, NM(96), SITE(121039))); })) / 2.0)) : get(q2_81510, NM(1058), SITE(121040)));
(void)(l_81514->v = made(SHAPE(1969), {Q2_81515, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184236 = add(mid5_81516, Value(1.0)); f3223(w_81509, Q2_81515, mid5_81516, t184236, Value(function(w13515, "", 2, {Value(reinterpret_cast<uint64_t>(l_81514), 0)}, 2)), undefined); });
if (less(get(m3_81512, NM(177), SITE(121042)), Value(60.0), 1)) {
(void)({ const Value t184237 = m3_81512; invoke(t184237, NM(178), SITE(121043), nullptr, uint32_t(0)); });
}
(void)({ const Value t184238 = m3_81512; ({ const Value t184239[] = {id_81513, l_81514->v}; invoke(t184238, NM(179), SITE(121044), t184239, uint32_t(2)); }); });
}
}
return l_81514->v;
}
// zed 105849
Value w13532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81581 = c[0]; Value f3_81582 = c[1]; Value lat2_81583 = c[2]; 
return Value((less(side7_81581, Value(0.0), 0) ? (30.0 - num(lat2_81583)) : ((num(lat2_81583) - num(get(f3_81582, NM(1677), SITE(121166)))) + 35.6)));
}
// function 106270
Value w13630(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82097 = c.fn->held_()[0];  Value side7_82140 = c[0]; Value s2_82141 = c[1]; Value z_82142 = c[2]; 
double h4_82143 = f13628(s2_82141, d_82097); Value c2_82144 = (less(side7_82140, Value(0.0), 0) ? get(d_82097, NM(1621), SITE(121600)) : Value((63.7 - num(get(d_82097, NM(1621), SITE(121601))))));
return ({ const Value t185233[] = {z_82142, Value((num(c2_82144) - h4_82143)), add(c2_82144, Value(h4_82143))}; call(G.clamp4_220, undefined, t185233, uint32_t(3)); });
}
// u 106961
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82904 = c.fn->held_()[0];  Value m3_82914 = c[0]; 
return Value(({ Value t186240 = ({ Value t186239 = get(d_82904, NM(7), SITE(122477)); add(t186239, Value(({ double t186238 = (num(m3_82914) - num(element(get(d_82904, NM(82), SITE(122478)), 0.0))); (t186238 * num(get(d_82904, NM(554), SITE(122479)))); }))); }); (num(t186240) / num(get(self, NM(3147), SITE(122480)))); }));
}
// go 108476
Value w13863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186552 = 3.4; set(self, NM(77), Value(t186552), SITE(122712)); t186552; });
(void)({ const double t186553 = 1.5; set(self, NM(112), Value(t186553), SITE(122713)); t186553; });
(void)({ const double t186554 = 0.0; set(self, NM(122), Value(t186554), SITE(122714)); t186554; });
(void)({ const Value t186555 = null; set(self, NM(633), t186555, SITE(122715)); t186555; });
(void)({ const double t186556 = 0.0; set(self, NM(101), Value(t186556), SITE(122716)); t186556; });
return undefined;
}
// frost 110696
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83617 = c[0]; Value t187768 = c[1]; if (t187768.undef()) t187768 = Value(1.0); Value k_83618 = t187768; 
return (less(get(self, NM(332), SITE(123635)), Value(0.01), 1) ? ({ const Value t187769[] = {c2_83617, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123634))) * 0.88) * num(k_83618)))}; call(G.mixc10_3572, undefined, t187769, uint32_t(3)); }) : c2_83617);
}
// function 110898
Value w14023(const Call& c) { (void)c;   const Value sh3_83816 = c.fn->held_()[0];  Value v_83819 = c[0]; 
return Value((num(v_83819) * num(sh3_83816)));
}
// open11 110959
Value f14044(Value p_83870, Value off3_83653) { 
return ({ const Value t188346 = off3_83653; ({ const Value t188347[] = {Value(function(w14045, "", 1, {p_83870}, 2))}; invoke(t188346, NM(55), SITE(124233), t188347, uint32_t(1)); }); });
}
// function 111577
Value w14163(const Call& c) { (void)c;   const Value face4_84546 = c.fn->held_()[0]; const Value st4_84500 = c.fn->held_()[1];  Value K_84550 = c[0]; 
(void)({ const Value t189909 = ({ const Value t189908 = ({ const Value t189907 = ({ Value t189905; t189905 = ({ const Value t189906 = face4_84546; if (t189906.none()) goto L189904; get(t189906, NM(307), SITE(125797)); }); L189904: t189905; }); truthy(t189907) ? t189907 : get(get(get(st4_84500, NM(4), SITE(125798)), NM(78), SITE(125799)), NM(1367), SITE(125800)); }); truthy(t189908) ? t189908 : get(K_84550, NM(1367), SITE(125801)); }); ({ const Value t189910[] = {({ Obj* t189911 = object(2); copyInto(t189911, K_84550); t189911->put(NM(388), Value(true)); Value{t189911}; })}; call(t189909, undefined, t189910, uint32_t(1)); }); });
return undefined;
}
// legs 111812
Value w14179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84680 = c[0]; Value ax2_84681 = c[1]; Value az_84682 = c[2]; Value ua_84683 = c[3]; Value bx2_84684 = c[4]; Value bz_84685 = c[5]; Value ub_84686 = c[6]; Value y_84687 = c[7]; Value y02_84688 = c[8]; Value down5_84689 = c[9]; Value c2_84690 = c[10]; 
double h4_84691 = ({ Value t190063 = get(c2_84690, NM(225), SITE(126029)); (num(t190063) - num(get(c2_84690, NM(224), SITE(126030)))); }); double v_84692 = Jmin(0.995, (({ Value t190064 = get(c2_84690, NM(225), SITE(126031)); (num(t190064) - num((less(get(c2_84690, NM(224), SITE(126034)), Value(0.04), 1) ? add(get(c2_84690, NM(224), SITE(126032)), Value(0.16)) : Value((Jmax(num(get(c2_84690, NM(224), SITE(126033))), 0.0) + 0.06))))); }) / h4_84691)); double k_84693 = Jmax(num(y02_84688), num(y_84687)); Value g_84694 = add(y_84687, down5_84689);
(void)({ const Value t190065 = V3_84680; ({ const Value t190066[] = {ax2_84681, g_84694, az_84682, ua_84683, Value(v_84692), bx2_84684, g_84694, bz_84685, ub_84686, Value(v_84692), bx2_84684, Value(k_84693), bz_84685, ub_84686, Value((v_84692 - 0.002)), ax2_84681, g_84694, az_84682, ua_84683, Value(v_84692), bx2_84684, Value(k_84693), bz_84685, ub_84686, Value((v_84692 - 0.002)), ax2_84681, Value(k_84693), az_84682, ua_84683, Value((v_84692 - 0.002))}; invoke(t190065, NM(2), SITE(126035), t190066, uint32_t(30)); }); });
return undefined;
}
// shade8 111986
Value f14209(Value q3_84975, double f3_84976) { 
return listed({Value((num(element(q3_84975, 0.0)) * f3_84976)), Value((num(element(q3_84975, 1.0)) * f3_84976)), Value((num(element(q3_84975, 2.0)) * f3_84976))});
}
// drive 112394
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85139 = c[0]; Value a2_85140 = c[1]; Value dt_85141 = c[2]; 
(void)({ const Value t191017 = s2_85139; set(self, NM(53), t191017, SITE(127021)); t191017; });
(void)({ const Value t191018 = a2_85140; set(self, NM(80), t191018, SITE(127022)); t191018; });
Value F6_85142 = get(self, NM(3215), SITE(127023));
if (!truthy(F6_85142)) {
return undefined;
}
double k_85143 = Jmin(1.0, (num(dt_85141) / 25.0)); double k4_85144 = Jmin(1.0, (num(dt_85141) / 4.0)); double vz_85145 = (num(({ const Value t191022 = ({ Value t191020; t191020 = ({ const Value t191021 = get(self, NM(1256), SITE(127024)); if (t191021.none()) goto L191019; element(t191021, 1.0); }); L191019: t191020; }); truthy(t191022) ? t191022 : Value(0.0); })) * num(dt_85141));
for (Walk t191023(F6_85142); t191023.next();) { const Value t191024 = listOf(t191023.now()); Value id_85146 = element(t191024, 0.0); Value e_85147 = element(t191024, 1.0);
{
(void)({ const Value t191025 = e_85147; const Value t191027 = get(t191025, NM(221), SITE(127025)); const Value t191028 = add(t191027, Value(({ double t191029 = (num(s2_85139) - num(get(e_85147, NM(77), SITE(127026)))); (t191029 / num(get(e_85147, NM(168), SITE(127027)))); }))); set(t191025, NM(221), t191028, SITE(127028)); t191028; });
(void)({ const Value t191031 = ({ const Value t191030[] = {get(e_85147, NM(221), SITE(127029))}; call(G.lifeOf_3595, undefined, t191030, uint32_t(1)); }); set(e_85147, NM(873), t191031, SITE(127030)); t191031; });
(void)({ const Value t191032 = self; ({ const Value t191033[] = {e_85147, Value((num(s2_85139) - num(get(e_85147, NM(77), SITE(127031))))), dt_85141, a2_85140}; invoke(t191032, NM(2503), SITE(127032), t191033, uint32_t(4)); }); });
if (truthy(vz_85145)) {
{
(void)({ const Value t191034 = self; ({ const Value t191035[] = {e_85147, Value(vz_85145), Value(0.0), a2_85140}; invoke(t191034, NM(2503), SITE(127033), t191035, uint32_t(4)); }); });
(void)({ const Value t191036 = s2_85139; set(e_85147, NM(77), t191036, SITE(127034)); t191036; });
}
}
(void)({ const Value t191037 = e_85147; const Value t191039 = get(t191037, NM(1385), SITE(127035)); const Value t191040 = add(t191039, Value((num(get(e_85147, NM(926), SITE(127036))) * k_85143))); set(t191037, NM(1385), t191040, SITE(127037)); t191040; });
(void)({ const Value t191041 = e_85147; const Value t191043 = get(t191041, NM(926), SITE(127038)); const double t191044 = (num(t191043) - (num(get(e_85147, NM(926), SITE(127039))) * k_85143)); set(t191041, NM(926), Value(t191044), SITE(127040)); t191044; });
(void)({ const Value t191045 = e_85147; const Value t191047 = get(t191045, NM(108), SITE(127041)); const Value t191048 = add(t191047, Value((num(get(e_85147, NM(533), SITE(127042))) * k_85143))); set(t191045, NM(108), t191048, SITE(127043)); t191048; });
(void)({ const Value t191049 = e_85147; const Value t191051 = get(t191049, NM(533), SITE(127044)); const double t191052 = (num(t191051) - (num(get(e_85147, NM(533), SITE(127045))) * k_85143)); set(t191049, NM(533), Value(t191052), SITE(127046)); t191052; });
(void)({ const Value t191053 = e_85147; const Value t191055 = get(t191053, NM(4), SITE(127047)); const Value t191056 = add(t191055, Value((({ Value t191057 = get(e_85147, NM(3229), SITE(127048)); (num(t191057) - num(get(e_85147, NM(4), SITE(127049)))); }) * k4_85144))); set(t191053, NM(4), t191056, SITE(127050)); t191056; });
(void)({ const Value t191058 = e_85147; const Value t191060 = get(t191058, NM(182), SITE(127051)); const Value t191061 = add(t191060, Value((({ Value t191062 = get(e_85147, NM(2921), SITE(127052)); (num(t191062) - num(get(e_85147, NM(182), SITE(127053)))); }) * k4_85144))); set(t191058, NM(182), t191061, SITE(127054)); t191061; });
(void)({ const Value t191063 = e_85147; const Value t191065 = get(t191063, NM(1198), SITE(127055)); const Value t191066 = add(t191065, Value((({ Value t191067 = get(e_85147, NM(3230), SITE(127056)); (num(t191067) - num(get(e_85147, NM(1198), SITE(127057)))); }) * k4_85144))); set(t191063, NM(1198), t191066, SITE(127058)); t191066; });
(void)({ const Value t191068 = e_85147; const Value t191070 = get(t191068, NM(112), SITE(127059)); const Value t191071 = add(t191070, Value(({ double t191074 = ((-num(dt_85141)) * 0.16); Jmax(t191074, ({ double t191073 = (num(dt_85141) * 0.16); Jmin(t191073, ({ Value t191072 = get(e_85147, NM(101), SITE(127060)); (num(t191072) - num(get(e_85147, NM(112), SITE(127061)))); })); })); }))); set(t191068, NM(112), t191071, SITE(127062)); t191071; });
if (truthy(({ const Value t191079 = get(e_85147, NM(3228), SITE(127063)); !truthy(t191079) ? t191079 : Value(less(({ const Value t191075 = e_85147; const Value t191077 = get(t191075, NM(235), SITE(127064)); const Value t191078 = add(t191077, Value((num(dt_85141) / 1.8))); set(t191075, NM(235), t191078, SITE(127065)); t191078; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191080 = get(e_85147, NM(3228), SITE(127066)); set(e_85147, NM(122), t191080, SITE(127067)); t191080; });
(void)({ const Value t191081 = get(e_85147, NM(2197), SITE(127068)); set(e_85147, NM(110), t191081, SITE(127069)); t191081; });
(void)({ const Value t191082 = null; set(e_85147, NM(3228), t191082, SITE(127070)); t191082; });
(void)({ const double t191083 = 0.0; set(e_85147, NM(2197), Value(t191083), SITE(127071)); t191083; });
(void)({ const double t191084 = 0.0; set(e_85147, NM(235), Value(t191084), SITE(127072)); t191084; });
}
}
if (((!truthy(get(e_85147, NM(101), SITE(127073))) && less(get(e_85147, NM(112), SITE(127074)), Value(0.004), 0)) || less(get(e_85147, NM(221), SITE(127075)), Value(1.02), 1))) {
(void)({ const Value t191085 = F6_85142; ({ const Value t191086[] = {id_85146}; invoke(t191085, NM(496), SITE(127076), t191086, uint32_t(1)); }); });
}
}
}
return undefined;
}
// rear 112608
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85281 = c[0]; Value lo_85282 = c[1]; Value hi_85283 = c[2]; Value both_85284 = c[3]; 
if (truthy(({ const Value t191393 = both_85284; !truthy(t191393) ? t191393 : get(get(self, NM(112), SITE(127344)), NM(2288), SITE(127345)); }))) {
{
const Value t191395 = listOf(({ const Value t191394[] = {d_85281}; call(G.span6_3610, undefined, t191394, uint32_t(1)); })); Value x02_85289 = element(t191395, 0.0); Value x12_85290 = element(t191395, 1.0);
for (Walk t191396(listed({Value(1.0), Value((-1.0))})); t191396.next();) { Value s2_85291 = t191396.now();
(void)({ const Value t191397 = get(get(self, NM(112), SITE(127346)), NM(2288), SITE(127347)); ({ const Value t191398[] = {made(SHAPE(2050), {(less(s2_85291, Value(0.0), 1) ? d_85281 : null), d_85281, Value(((num(s2_85291) * num(add(x02_85289, x12_85290))) / 2.0)), add(lo_85282, Value(((num(hi_85283) - num(lo_85282)) * 0.45))), Value((num(x12_85290) - num(x02_85289))), s2_85291, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127348)), NM(839), SITE(127349))))})}; invoke(t191397, NM(2), SITE(127350), t191398, uint32_t(1)); }); });
}
}
}
Value B12_85285 = get(get(self, NM(112), SITE(127351)), NM(542), SITE(127352)); Value p_85286 = ({ Value t191400 = ({ const Value t191399[] = {d_85281}; call(G.path3_3603, undefined, t191399, uint32_t(1)); }); element(t191400, (truthy(both_85284) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191401 = !truthy(B12_85285); t191401 ? Value(t191401) : get(B12_85285, NM(431), SITE(127353)); }))) {
{
(void)({ const Value t191402 = self; ({ const Value t191403[] = {p_85286, ({ const Value t191404 = get(self, NM(128), SITE(127354)); ({ const Value t191405[] = {Value(0.0), lo_85282, Value(0.0), hi_85283}; invoke(t191404, NM(265), SITE(127355), t191405, uint32_t(4)); }); }), (truthy(B12_85285) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191402, NM(3239), SITE(127356), t191403, uint32_t(3)); }); });
return undefined;
}
}
Value g_85288 = ({ const Value t191406 = get(self, NM(128), SITE(127357)); ({ const Value t191407[] = {Value(0.0), lo_85282, Value(0.0), hi_85283}; invoke(t191406, NM(265), SITE(127358), t191407, uint32_t(4)); }); });
for (Walk t191408(listed({listed({Value(0.0), ({ const Value t191410 = get(B12_85285, NM(78), SITE(127359)); ({ const Value t191411[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191410, NM(16), SITE(127360), t191411, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85285, NM(78), SITE(127361))}), listed({Value(0.44), ({ const Value t191412 = get(B12_85285, NM(78), SITE(127362)); ({ const Value t191413[] = {Value(function(w14278, "", 2, {B12_85285}, 2))}; invoke(t191412, NM(16), SITE(127363), t191413, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85285, NM(274), SITE(127364))}), listed({Value(1.0), get(B12_85285, NM(321), SITE(127365))})})); t191408.next();) { const Value t191409 = listOf(t191408.now()); Value t_85297 = element(t191409, 0.0); Value c2_85298 = element(t191409, 1.0);
(void)({ const Value t191414 = g_85288; ({ const Value t191415[] = {t_85297, f14275(c2_85298)}; invoke(t191414, NM(43), SITE(127366), t191415, uint32_t(2)); }); });
}
(void)({ const Value t191416 = g_85288; set(get(self, NM(128), SITE(127367)), NM(25), t191416, SITE(127368)); t191416; });
(void)({ const Value t191417 = get(self, NM(128), SITE(127369)); ({ const Value t191418[] = {p_85286}; invoke(t191417, NM(161), SITE(127370), t191418, uint32_t(1)); }); });
return undefined;
}
// drv 113947
Value w14323(const Call& c) { (void)c;     Value P14_85479 = c[0]; Value q2_85480 = c[1]; 
return Value((equal(({ const Value t191718 = ({ const Value t191717 = get(get(P14_85479, NM(112), SITE(127495)), NM(84), SITE(127496)); truthy(t191717) ? t191717 : get(q2_85480, NM(84), SITE(127497)); }); truthy(t191718) ? t191718 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// back 114286
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85536 = c[0]; 
(void)({ const Value t191881[] = {P14_85536, TX(8842)}; call(G.line5_3648, undefined, t191881, uint32_t(2)); });
(void)({ const Value t191882 = P14_85536; ({ const Value t191883[] = {({ const Value t191884[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3627, undefined, t191884, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191882, NM(181), SITE(127545), t191883, uint32_t(3)); }); });
(void)({ const Value t191885 = P14_85536; ({ const Value t191886[] = {({ const Value t191887[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t191887, uint32_t(5)); }), TX(2510)}; invoke(t191885, NM(181), SITE(127546), t191886, uint32_t(2)); }); });
(void)({ const Value t191888[] = {P14_85536, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8843), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t191888, uint32_t(5)); });
(void)({ const Value t191889 = P14_85536; ({ const Value t191890[] = {({ const Value t191891[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t191891, uint32_t(5)); }), TX(2531), Value(0.75)}; invoke(t191889, NM(181), SITE(127547), t191890, uint32_t(3)); }); });
(void)({ const Value t191892 = P14_85536; ({ const Value t191893[] = {({ const Value t191894[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3625, undefined, t191894, uint32_t(5)); }), TX(8813)}; invoke(t191892, NM(96), SITE(127548), t191893, uint32_t(2)); }); });
(void)({ const Value t191895 = P14_85536; ({ const Value t191896[] = {TX(1421), ({ const Value t191897[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3625, undefined, t191897, uint32_t(5)); })}; invoke(t191895, NM(257), SITE(127549), t191896, uint32_t(2)); }); });
return undefined;
}
// nose 114941
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85657 = c[0]; 
Value roof4_85658 = ({ const Value t192537[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192537, uint32_t(7)); });
(void)({ const Value t192538 = P14_85657; ({ const Value t192539[] = {roof4_85658, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192538, NM(236), SITE(127734), t192539, uint32_t(4)); }); });
(void)({ const Value t192540[] = {P14_85657, ({ const Value t192541[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192541, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3668, undefined, t192540, uint32_t(5)); });
Value c2_85659 = ({ const Value t192542[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192542, uint32_t(8)); });
(void)({ const Value t192543 = P14_85657; ({ const Value t192544[] = {TX(8895), Value(1.4), TX(1424), Value(0.35)}; invoke(t192543, NM(1804), SITE(127735), t192544, uint32_t(4)); }); });
(void)({ const Value t192545 = P14_85657; ({ const Value t192546[] = {c2_85659, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192545, NM(236), SITE(127736), t192546, uint32_t(4)); }); });
(void)({ Value t192547 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85657, t192547, TX(12), made(SHAPE(2053), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192548 = P14_85657; ({ const Value t192549[] = {({ const Value t192550[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192550, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192548, NM(236), SITE(127737), t192549, uint32_t(4)); }); });
(void)({ const Value t192551[] = {P14_85657, TX(8896), TX(8897)}; call(G.line5_3648, undefined, t192551, uint32_t(3)); });
(void)({ const Value t192552[] = {P14_85657, Value(90.0)}; call(G.vanface_3678, undefined, t192552, uint32_t(2)); });
(void)({ const Value t192553[] = {P14_85657, ({ const Value t192554[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192554, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192553, uint32_t(4)); });
(void)({ const Value t192555[] = {P14_85657, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2549), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192555, uint32_t(9)); });
(void)({ const Value t192556[] = {P14_85657, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192556, uint32_t(7)); });
(void)({ const Value t192557[] = {P14_85657, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192557, uint32_t(3)); });
return undefined;
}
// face 115335
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85722 = c[0]; 
(void)({ const Value t193033 = P14_85722; ({ const Value t193034[] = {({ const Value t193035[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3625, undefined, t193035, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193033, NM(181), SITE(127866), t193034, uint32_t(3)); }); });
return undefined;
}
// back 115338
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85723 = c[0]; 
(void)({ const Value t193036[] = {P14_85723, ({ const Value t193037[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193037, uint32_t(7)); }), Value(function(w14418, "", 0, {P14_85723}, 2))}; call(G.inside9_3632, undefined, t193036, uint32_t(3)); });
(void)({ const Value t193038[] = {P14_85723, TX(8920)}; call(G.line5_3648, undefined, t193038, uint32_t(2)); });
(void)({ const Value t193039[] = {P14_85723, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8921), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t193039, uint32_t(5)); });
(void)({ const Value t193040 = P14_85723; ({ const Value t193041[] = {({ const Value t193042[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3625, undefined, t193042, uint32_t(5)); }), TX(2510)}; invoke(t193040, NM(181), SITE(127867), t193041, uint32_t(2)); }); });
(void)({ const Value t193043 = P14_85723; ({ const Value t193044[] = {TX(1421), ({ const Value t193045[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3625, undefined, t193045, uint32_t(5)); })}; invoke(t193043, NM(257), SITE(127868), t193044, uint32_t(2)); }); });
return undefined;
}
// back 115380
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ const Value t193058[] = {P14_85727, ({ const Value t193059[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193059, uint32_t(7)); }), Value(function(w14421, "", 0, {P14_85727}, 2))}; call(G.inside9_3632, undefined, t193058, uint32_t(3)); });
(void)({ const Value t193060[] = {P14_85727, TX(8922)}; call(G.line5_3648, undefined, t193060, uint32_t(2)); });
(void)({ const Value t193061[] = {P14_85727, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8923), Value(true), Value(2.0), TX(8813)}; call(G.lam_6667, undefined, t193061, uint32_t(6)); });
(void)({ const Value t193062 = P14_85727; ({ const Value t193063[] = {({ const Value t193064[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3625, undefined, t193064, uint32_t(5)); }), TX(1423)}; invoke(t193062, NM(181), SITE(127871), t193063, uint32_t(2)); }); });
(void)({ const Value t193065 = P14_85727; ({ const Value t193066[] = {TX(1421), ({ const Value t193067[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3625, undefined, t193067, uint32_t(5)); })}; invoke(t193065, NM(257), SITE(127872), t193066, uint32_t(2)); }); });
(void)({ const Value t193068 = P14_85727; ({ const Value t193069[] = {({ const Value t193070[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3625, undefined, t193070, uint32_t(5)); }), TX(8813)}; invoke(t193068, NM(96), SITE(127873), t193069, uint32_t(2)); }); });
return undefined;
}
// nose 116051
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85831 = c[0]; 
(void)({ Value t193855 = ({ const Value t193854[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3624, undefined, t193854, uint32_t(4)); }); f4563(P14_85831, t193855, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193856 = P14_85831; ({ const Value t193857[] = {TX(1857), ({ const Value t193858[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3624, undefined, t193858, uint32_t(4)); })}; invoke(t193856, NM(257), SITE(128091), t193857, uint32_t(2)); }); });
Value d_85832 = ({ const Value t193859[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193859, uint32_t(7)); });
(void)({ const Value t193860[] = {P14_85831, d_85832, Value(62.0), Value(80.0)}; call(G.hole2_3650, undefined, t193860, uint32_t(4)); });
(void)({ const Value t193861[] = {P14_85831, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2549), Value(0.75), Value(1.4)}; call(G.slats_3649, undefined, t193861, uint32_t(9)); });
(void)({ const Value t193862 = P14_85831; ({ const Value t193863[] = {d_85832, Value(1.1), TX(1423), Value(0.8)}; invoke(t193862, NM(183), SITE(128092), t193863, uint32_t(4)); }); });
(void)({ const Value t193864[] = {P14_85831, ({ const Value t193865[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3627, undefined, t193865, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193864, uint32_t(4)); });
(void)({ const Value t193866 = P14_85831; ({ const Value t193867[] = {({ const Value t193868[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3625, undefined, t193868, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193866, NM(181), SITE(128093), t193867, uint32_t(2)); }); });
(void)({ const Value t193869 = P14_85831; ({ const Value t193870[] = {({ const Value t193871[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3625, undefined, t193871, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t193869, NM(181), SITE(128094), t193870, uint32_t(3)); }); });
(void)f4585(P14_85831);
(void)({ const Value t193872[] = {P14_85831, Value(44.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193872, uint32_t(5)); });
return undefined;
}
// rear 117606
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86164 = c[0]; 
(void)({ const Value t195423 = P14_86164; ({ const Value t195424[] = {({ const Value t195425[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3625, undefined, t195425, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195423, NM(181), SITE(128589), t195424, uint32_t(2)); }); });
(void)({ const Value t195426[] = {P14_86164, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195426, uint32_t(4)); });
(void)({ const Value t195427[] = {P14_86164, Value(34.3), Value(117.0)}; call(G.mirrorglass_3736, undefined, t195427, uint32_t(3)); });
(void)({ const Value t195428[] = {P14_86164, Value(32.0), Value(17.0)}; call(G.tyre_3726, undefined, t195428, uint32_t(3)); });
(void)({ const Value t195429 = P14_86164; ({ const Value t195430[] = {TX(9057), Value(4.0), TX(2510), Value(1.0)}; invoke(t195429, NM(1804), SITE(128590), t195430, uint32_t(4)); }); });
(void)({ const Value t195431 = P14_86164; ({ const Value t195432[] = {({ const Value t195433[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3626, undefined, t195433, uint32_t(3)); }), TX(2531)}; invoke(t195431, NM(96), SITE(128591), t195432, uint32_t(2)); }); });
(void)({ const Value t195434[] = {P14_86164, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195434, uint32_t(5)); });
(void)({ const Value t195435[] = {P14_86164, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195435, uint32_t(5)); });
(void)({ const Value t195436 = P14_86164; ({ const Value t195437[] = {({ const Value t195438[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3626, undefined, t195438, uint32_t(4)); }), TX(2531)}; invoke(t195436, NM(181), SITE(128592), t195437, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_86164; ({ const Value t195440[] = {({ const Value t195441[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3626, undefined, t195441, uint32_t(4)); }), TX(1424)}; invoke(t195439, NM(181), SITE(128593), t195440, uint32_t(2)); }); });
(void)({ const Value t195442[] = {P14_86164, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195442, uint32_t(6)); });
(void)({ const Value t195443 = P14_86164; ({ const Value t195444[] = {TX(9058), Value(0.6), TX(1424), Value(0.7)}; invoke(t195443, NM(183), SITE(128594), t195444, uint32_t(4)); }); });
(void)({ const Value t195445 = P14_86164; ({ const Value t195446[] = {({ const Value t195447[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3625, undefined, t195447, uint32_t(5)); }), TX(2562), Value(0.4)}; invoke(t195445, NM(181), SITE(128595), t195446, uint32_t(3)); }); });
Value t_86165 = ({ const Value t195448[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3624, undefined, t195448, uint32_t(4)); });
(void)({ const Value t195449 = P14_86164; ({ const Value t195450[] = {t_86165, TX(1446)}; invoke(t195449, NM(181), SITE(128596), t195450, uint32_t(2)); }); });
(void)({ const Value t195451 = P14_86164; ({ const Value t195452[] = {t_86165, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195451, NM(236), SITE(128597), t195452, uint32_t(4)); }); });
(void)({ const Value t195453 = P14_86164; ({ const Value t195454[] = {t_86165, Value(0.5), TX(2505), Value(0.7)}; invoke(t195453, NM(183), SITE(128598), t195454, uint32_t(4)); }); });
(void)({ const Value t195455 = P14_86164; ({ const Value t195456[] = {TX(46), ({ const Value t195457[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3625, undefined, t195457, uint32_t(5)); })}; invoke(t195455, NM(257), SITE(128599), t195456, uint32_t(2)); }); });
(void)({ const Value t195458 = P14_86164; ({ const Value t195459[] = {TX(1857), ({ const Value t195460[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3626, undefined, t195460, uint32_t(4)); })}; invoke(t195458, NM(257), SITE(128600), t195459, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_86164; ({ const Value t195462[] = {TX(9059), Value(1.4), TX(2510), Value(1.0)}; invoke(t195461, NM(1804), SITE(128601), t195462, uint32_t(4)); }); });
(void)({ const Value t195463 = P14_86164; ({ const Value t195464[] = {({ const Value t195465[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195465, uint32_t(4)); }), TX(2510)}; invoke(t195463, NM(181), SITE(128602), t195464, uint32_t(2)); }); });
(void)({ const Value t195466 = P14_86164; ({ const Value t195467[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195466, NM(573), SITE(128603), t195467, uint32_t(4)); }); });
(void)({ const Value t195468[] = {P14_86164, Value(150.0), TX(1446), Value(0.0), TX(2562)}; call(G.lid2_3732, undefined, t195468, uint32_t(5)); });
return undefined;
}
// first 118403
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86298 = c[0]; 
(void)({ const Value t196420[] = {P14_86298, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3740, undefined, t196420, uint32_t(4)); });
Value d_86299 = ({ const Value t196421[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3625, undefined, t196421, uint32_t(5)); });
(void)({ const Value t196422 = P14_86298; ({ const Value t196423[] = {d_86299, TX(2532)}; invoke(t196422, NM(181), SITE(128922), t196423, uint32_t(2)); }); });
(void)({ const Value t196424 = P14_86298; ({ const Value t196425[] = {d_86299, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196424, NM(236), SITE(128923), t196425, uint32_t(4)); }); });
(void)({ const Value t196426 = P14_86298; ({ const Value t196427[] = {d_86299, Value(0.6), TX(1424), Value(0.7)}; invoke(t196426, NM(183), SITE(128924), t196427, uint32_t(4)); }); });
(void)({ const Value t196428 = P14_86298; ({ const Value t196429[] = {({ const Value t196430[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3625, undefined, t196430, uint32_t(4)); }), TX(2549)}; invoke(t196428, NM(96), SITE(128925), t196429, uint32_t(2)); }); });
(void)({ const Value t196431 = P14_86298; ({ const Value t196432[] = {({ const Value t196433[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3626, undefined, t196433, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196431, NM(96), SITE(128926), t196432, uint32_t(3)); }); });
return undefined;
}
// draw 119897
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86642 = c[0]; 
Value T4_86643 = ({ const Value t199049[] = {TX(9633)}; call(G.m_3755, undefined, t199049, uint32_t(1)); }); Value c2_86644 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199050 = P14_86642; ({ const Value t199051[] = {T4_86643, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199050, NM(183), SITE(129788), t199051, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_86642; ({ const Value t199053[] = {T4_86643, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199052, NM(183), SITE(129789), t199053, uint32_t(4)); }); });
for (Walk t199054(listed({Value((-1.0)), Value(1.0)})); t199054.next();) { Value k_86645 = t199054.now();
(void)({ const Value t199055 = P14_86642; ({ const Value t199056[] = {glue({TX(1643), Value((num(k_86645) * 18.1)), TX(9634), Value((num(k_86645) * 21.0)), TX(9635)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199055, NM(183), SITE(129790), t199056, uint32_t(4)); }); });
}
for (Walk t199057(listed({Value((-1.0)), Value(1.0)})); t199057.next();) { Value k_86646 = t199057.now();
{

(void)({ const Value t199058 = P14_86642; ({ const Value t199059[] = {f14738(TX(9636), k_86646), c2_86644}; invoke(t199058, NM(181), SITE(129791), t199059, uint32_t(2)); }); });
(void)({ const Value t199060 = P14_86642; ({ const Value t199061[] = {f14738(TX(9636), k_86646), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199060, NM(236), SITE(129792), t199061, uint32_t(4)); }); });
(void)({ const Value t199062 = P14_86642; ({ const Value t199063[] = {f14738(TX(9637), k_86646), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199062, NM(181), SITE(129793), t199063, uint32_t(2)); }); });
(void)({ const Value t199064 = P14_86642; ({ const Value t199065[] = {({ const Value t199066[] = {Value((num(k_86646) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3758, undefined, t199066, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199064, NM(181), SITE(129794), t199065, uint32_t(2)); }); });
(void)({ const Value t199067 = P14_86642; ({ const Value t199068[] = {glue({TX(1643), Value((num(k_86646) * 14.6)), TX(9638)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199067, NM(183), SITE(129795), t199068, uint32_t(4)); }); });
(void)({ const Value t199069 = P14_86642; ({ const Value t199070[] = {glue({TX(1643), Value(((num(k_86646) * 12.0) - 0.8)), TX(9639)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t199069, NM(183), SITE(129796), t199070, uint32_t(4)); }); });
}
}
(void)({ const Value t199071 = P14_86642; ({ const Value t199072[] = {({ const Value t199073[] = {TX(9640)}; call(G.s_3754, undefined, t199073, uint32_t(1)); }), c2_86644}; invoke(t199071, NM(181), SITE(129797), t199072, uint32_t(2)); }); });
(void)({ const Value t199074 = P14_86642; ({ const Value t199075[] = {({ const Value t199076[] = {TX(9641)}; call(G.s_3754, undefined, t199076, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199074, NM(181), SITE(129798), t199075, uint32_t(2)); }); });
(void)({ const Value t199077 = P14_86642; ({ const Value t199078[] = {({ const Value t199079[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199079, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199077, NM(181), SITE(129799), t199078, uint32_t(2)); }); });
(void)({ const Value t199080 = P14_86642; ({ const Value t199081[] = {({ const Value t199082[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199082, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199080, NM(236), SITE(129800), t199081, uint32_t(4)); }); });
(void)({ const Value t199083 = P14_86642; ({ const Value t199084[] = {({ const Value t199085[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199085, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199083, NM(183), SITE(129801), t199084, uint32_t(4)); }); });
(void)({ const Value t199086 = P14_86642; ({ const Value t199087[] = {({ const Value t199088[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3757, undefined, t199088, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199086, NM(183), SITE(129802), t199087, uint32_t(4)); }); });
(void)({ const Value t199089 = P14_86642; ({ const Value t199090[] = {TX(9642), Value(0.3), TX(1575), Value(0.2)}; invoke(t199089, NM(183), SITE(129803), t199090, uint32_t(4)); }); });
return undefined;
}
// CHROME 121230
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87105 = c[0]; Value x_87106 = c[1]; Value y_87107 = c[2]; Value w_87108 = c[3]; Value h4_87109 = c[4]; 
(void)({ const Value t201673 = P14_87105; ({ const Value t201674[] = {({ const Value t201675[] = {x_87106, y_87107, w_87108, h4_87109}; call(G.box6_3784, undefined, t201675, uint32_t(4)); }), x_87106, add(x_87106, w_87108), G.SHINE_3802}; invoke(t201673, NM(1803), SITE(130714), t201674, uint32_t(4)); }); });
(void)({ const Value t201676 = P14_87105; ({ const Value t201677[] = {({ const Value t201678[] = {Value(((-num(x_87106)) - num(w_87108))), y_87107, w_87108, h4_87109}; call(G.box6_3784, undefined, t201678, uint32_t(4)); }), Value(((-num(x_87106)) - num(w_87108))), Value((-num(x_87106))), G.SHINE_3802}; invoke(t201676, NM(1803), SITE(130715), t201677, uint32_t(4)); }); });
return undefined;
}
// rear 122341
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87304 = c[0]; 
(void)({ const Value t204036 = P14_87304; ({ const Value t204037[] = {({ const Value t204038[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204038, uint32_t(4)); }), TX(1424)}; invoke(t204036, NM(181), SITE(131492), t204037, uint32_t(2)); }); });
(void)({ const Value t204039 = P14_87304; ({ const Value t204040[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204039, NM(539), SITE(131493), t204040, uint32_t(3)); }); });
(void)({ const Value t204041 = P14_87304; ({ const Value t204042[] = {({ const Value t204043[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t204043, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204041, NM(236), SITE(131494), t204042, uint32_t(4)); }); });
(void)({ const Value t204044 = P14_87304; ({ const Value t204045[] = {({ const Value t204046[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204046, uint32_t(1)); })}; invoke(t204044, NM(181), SITE(131495), t204045, uint32_t(1)); }); });
(void)({ const Value t204047 = P14_87304; ({ const Value t204048[] = {({ const Value t204049[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204049, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204047, NM(236), SITE(131496), t204048, uint32_t(4)); }); });
(void)({ const Value t204050[] = {P14_87304, get(get(P14_87304, NM(112), SITE(131497)), NM(1056), SITE(131498)), Value(function(w14844, "", 0, {P14_87304}, 2))}; call(G.dress6_3789, undefined, t204050, uint32_t(3)); });
(void)({ const Value t204051 = P14_87304; ({ const Value t204052[] = {({ const Value t204053[] = {TX(10545)}; call(G.half2_3779, undefined, t204053, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204051, NM(236), SITE(131499), t204052, uint32_t(4)); }); });
(void)({ const Value t204054 = P14_87304; ({ const Value t204055[] = {({ const Value t204056[] = {TX(10546)}; call(G.arch2_3780, undefined, t204056, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t204054, NM(183), SITE(131500), t204055, uint32_t(4)); }); });
(void)({ const Value t204057 = P14_87304; ({ const Value t204058[] = {({ const Value t204059[] = {TX(10547)}; call(G.half2_3779, undefined, t204059, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204057, NM(181), SITE(131501), t204058, uint32_t(3)); }); });
(void)({ const Value t204060 = P14_87304; ({ const Value t204061[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204060, NM(573), SITE(131502), t204061, uint32_t(4)); }); });
(void)({ const Value t204062 = P14_87304; ({ const Value t204063[] = {({ const Value t204064[] = {TX(10548)}; call(G.shut_3781, undefined, t204064, uint32_t(1)); }), TX(1424)}; invoke(t204062, NM(181), SITE(131503), t204063, uint32_t(2)); }); });
(void)({ const Value t204065 = P14_87304; ({ const Value t204066[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204065, NM(743), SITE(131504), t204066, uint32_t(5)); }); });
(void)({ const Value t204067 = P14_87304; ({ const Value t204068[] = {({ const Value t204069[] = {TX(10549)}; call(G.shut_3781, undefined, t204069, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204067, NM(96), SITE(131505), t204068, uint32_t(2)); }); });
(void)({ const Value t204070 = P14_87304; ({ const Value t204071[] = {({ const Value t204072[] = {TX(10550)}; call(G.run4_3782, undefined, t204072, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204070, NM(1804), SITE(131506), t204071, uint32_t(4)); }); });
return undefined;
}
// bonnet 122781
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87368 = c[0]; 
for (Walk t204997(listed({Value((-25.0)), Value(53.0)})); t204997.next();) { Value x_87370 = t204997.now();
{
(void)({ const Value t204998 = P14_87368; ({ const Value t204999[] = {({ const Value t205000[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205000, uint32_t(5)); }), TX(1423)}; invoke(t204998, NM(181), SITE(131815), t204999, uint32_t(2)); }); });
(void)({ const Value t205001 = P14_87368; ({ const Value t205002[] = {({ const Value t205003[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205003, uint32_t(5)); }), x_87370, add(x_87370, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t205001, NM(1803), SITE(131816), t205002, uint32_t(4)); }); });
(void)({ const Value t205004 = P14_87368; ({ const Value t205005[] = {({ const Value t205006[] = {x_87370, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3784, undefined, t205006, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205004, NM(181), SITE(131817), t205005, uint32_t(2)); }); });
(void)({ const Value t205007 = P14_87368; ({ const Value t205008[] = {({ const Value t205009[] = {Value((num(x_87370) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3784, undefined, t205009, uint32_t(5)); }), TX(2531)}; invoke(t205007, NM(181), SITE(131818), t205008, uint32_t(2)); }); });
(void)({ const Value t205010 = P14_87368; ({ const Value t205011[] = {({ const Value t205012[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205012, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205010, NM(183), SITE(131819), t205011, uint32_t(4)); }); });
}
}
Value b_87369 = ({ const Value t205013[] = {TX(10716)}; call(G.shut_3781, undefined, t205013, uint32_t(1)); });
(void)({ const Value t205014 = P14_87368; ({ const Value t205015[] = {b_87369}; invoke(t205014, NM(181), SITE(131820), t205015, uint32_t(1)); }); });
(void)({ const Value t205016 = P14_87368; ({ const Value t205017[] = {b_87369, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205016, NM(236), SITE(131821), t205017, uint32_t(4)); }); });
(void)({ const Value t205018 = P14_87368; ({ const Value t205019[] = {b_87369, Value(0.5), TX(2505), Value(0.7)}; invoke(t205018, NM(183), SITE(131822), t205019, uint32_t(4)); }); });
(void)({ const Value t205020 = P14_87368; ({ const Value t205021[] = {({ const Value t205022[] = {TX(10717)}; call(G.run4_3782, undefined, t205022, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205020, NM(183), SITE(131823), t205021, uint32_t(4)); }); });
(void)({ const Value t205023 = P14_87368; ({ const Value t205024[] = {({ const Value t205025[] = {TX(10718)}; call(G.run4_3782, undefined, t205025, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205023, NM(183), SITE(131824), t205024, uint32_t(4)); }); });
(void)({ const Value t205026 = P14_87368; ({ const Value t205027[] = {({ const Value t205028[] = {TX(10719)}; call(G.run4_3782, undefined, t205028, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205026, NM(183), SITE(131825), t205027, uint32_t(4)); }); });
(void)({ const Value t205029 = P14_87368; ({ const Value t205030[] = {({ const Value t205031[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205031, uint32_t(5)); }), TX(1423)}; invoke(t205029, NM(181), SITE(131826), t205030, uint32_t(2)); }); });
(void)({ const Value t205032 = P14_87368; ({ const Value t205033[] = {({ const Value t205034[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3784, undefined, t205034, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205032, NM(236), SITE(131827), t205033, uint32_t(4)); }); });
(void)({ const Value t205035 = P14_87368; ({ const Value t205036[] = {({ const Value t205037[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205037, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205035, NM(183), SITE(131828), t205036, uint32_t(4)); }); });
return undefined;
}
// box7 123505
Value w14890(const Call& c) { (void)c;     Value x_87527 = c[0]; Value y_87528 = c[1]; Value w_87529 = c[2]; Value h4_87530 = c[3]; Value t206300 = c[4]; if (t206300.undef()) t206300 = Value(0.0); Value r_87531 = t206300; 
return glue({TX(1643), add(Value((num(x_87527) - (num(w_87529) / 2.0))), r_87531), TX(1), Value((num(y_87528) - (num(h4_87530) / 2.0))), TX(2506), Value((num(w_87529) - (2.0 * num(r_87531)))), TX(2613), r_87531, TX(2614), r_87531, TX(1), r_87531, TX(2507), Value((num(h4_87530) - (2.0 * num(r_87531)))), TX(9152), r_87531, TX(197), Value((-num(r_87531))), TX(1), r_87531, TX(2506), Value(((2.0 * num(r_87531)) - num(w_87529))), TX(2613), Value((-num(r_87531))), TX(2614), Value((-num(r_87531))), TX(1), Value((-num(r_87531))), TX(2507), Value(((2.0 * num(r_87531)) - num(h4_87530))), TX(9152), Value((-num(r_87531))), TX(197), r_87531, TX(1), Value((-num(r_87531))), TX(2503)});
}
// dash 127272
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88517 = c[0]; 
(void)({ const Value t212669 = P14_88517; ({ const Value t212670[] = {TX(12275), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212669, NM(181), SITE(134760), t212670, uint32_t(2)); }); });
(void)({ const Value t212671 = P14_88517; ({ const Value t212672[] = {TX(12276), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212671, NM(236), SITE(134761), t212672, uint32_t(4)); }); });
(void)({ const Value t212673 = P14_88517; ({ const Value t212674[] = {TX(12277), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212673, NM(236), SITE(134762), t212674, uint32_t(4)); }); });
Value H6_88518 = TX(12278);
(void)({ const Value t212675 = P14_88517; ({ const Value t212676[] = {H6_88518, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212675, NM(181), SITE(134763), t212676, uint32_t(2)); }); });
(void)({ const Value t212677 = P14_88517; ({ const Value t212678[] = {TX(12279), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212677, NM(236), SITE(134764), t212678, uint32_t(4)); }); });
(void)({ const Value t212679 = P14_88517; ({ const Value t212680[] = {TX(12280), Value(0.35), TX(1424), Value(0.9)}; invoke(t212679, NM(183), SITE(134765), t212680, uint32_t(4)); }); });
(void)({ const Value t212681 = P14_88517; ({ const Value t212682[] = {TX(12281), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212681, NM(181), SITE(134766), t212682, uint32_t(2)); }); });
for (Walk t212683(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212683.next();) { const Value t212684 = listOf(t212683.now()); Value x_88521 = element(t212684, 0.0); Value w_88522 = element(t212684, 1.0);
{
(void)({ const Value t212685 = P14_88517; ({ const Value t212686[] = {({ const Value t212687[] = {x_88521, Value((-28.0)), add(w_88522, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3903, undefined, t212687, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212685, NM(181), SITE(134767), t212686, uint32_t(2)); }); });
(void)({ const Value t212688 = P14_88517; ({ const Value t212689[] = {({ const Value t212690[] = {x_88521, Value((-28.0)), w_88522, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212690, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212688, NM(181), SITE(134768), t212689, uint32_t(2)); }); });
(void)({ const Value t212691 = P14_88517; ({ const Value t212692[] = {({ const Value t212693[] = {x_88521, Value((-28.0)), w_88522, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212693, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212691, NM(183), SITE(134769), t212692, uint32_t(4)); }); });
}
}
(void)({ const Value t212694 = P14_88517; ({ const Value t212695[] = {({ const Value t212696[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212696, uint32_t(5)); }), TX(1424)}; invoke(t212694, NM(181), SITE(134770), t212695, uint32_t(2)); }); });
(void)({ const Value t212697 = P14_88517; ({ const Value t212698[] = {({ const Value t212699[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212699, uint32_t(5)); }), TX(1424)}; invoke(t212697, NM(181), SITE(134771), t212698, uint32_t(2)); }); });
for (Walk t212700(listed({Value((-26.0)), Value((-30.6))})); t212700.next();) { Value y_88523 = t212700.now();
{
(void)({ const Value t212701 = P14_88517; ({ const Value t212702[] = {({ const Value t212703[] = {Value((-27.0)), y_88523, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212703, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212701, NM(183), SITE(134772), t212702, uint32_t(4)); }); });
(void)({ const Value t212704 = P14_88517; ({ const Value t212705[] = {({ const Value t212706[] = {Value((-27.0)), y_88523, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3833, undefined, t212706, uint32_t(5)); }), Value((num(y_88523) - 1.2)), add(y_88523, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212704, NM(236), SITE(134773), t212705, uint32_t(4)); }); });
}
}
(void)({ const Value t212707 = P14_88517; ({ const Value t212708[] = {TX(12282), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212707, NM(181), SITE(134774), t212708, uint32_t(2)); }); });
(void)({ const Value t212709 = P14_88517; ({ const Value t212710[] = {TX(12283), Value(0.25), TX(2532), Value(0.6)}; invoke(t212709, NM(183), SITE(134775), t212710, uint32_t(4)); }); });
Value O2_88519 = TX(12284);
(void)({ const Value t212711 = P14_88517; ({ const Value t212712[] = {O2_88519, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212711, NM(181), SITE(134776), t212712, uint32_t(2)); }); });
(void)({ const Value t212713 = P14_88517; ({ const Value t212714[] = {O2_88519, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212713, NM(183), SITE(134777), t212714, uint32_t(4)); }); });
(void)({ const Value t212715[] = {P14_88517, G.ALFA_3902}; call(G.dark4_3895, undefined, t212715, uint32_t(2)); });
(void)({ const Value t212716 = P14_88517; ({ const Value t212717[] = {({ const Value t212718[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3832, undefined, t212718, uint32_t(3)); }), TX(1424)}; invoke(t212716, NM(181), SITE(134778), t212717, uint32_t(2)); }); });
{ double i_88524 = 0.0;
for (; (i_88524 < 7.0); (i_88524 = (i_88524 + 1.0))) {
{
double x_88525 = (27.2 + (i_88524 * 2.7)); bool g_88526 = (i_88524 < 3.0);
(void)({ const Value t212720 = P14_88517; ({ const Value t212721[] = {({ const Value t212722[] = {Value(x_88525), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212722, uint32_t(5)); }), (g_88526 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212720, NM(181), SITE(134779), t212721, uint32_t(2)); }); });
if (g_88526) {
{
(void)({ const Value t212723 = P14_88517; ({ const Value t212724[] = {({ const Value t212725[] = {Value(x_88525), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3833, undefined, t212725, uint32_t(5)); }), (truthy(i_88524) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212723, NM(181), SITE(134780), t212724, uint32_t(2)); }); });
(void)({ const Value t212726 = P14_88517; ({ const Value t212727[] = {({ const Value t212728[] = {Value(x_88525), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t212728, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212726, NM(236), SITE(134781), t212727, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212729 = P14_88517; ({ const Value t212730[] = {({ const Value t212731[] = {Value(x_88525), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212731, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212729, NM(183), SITE(134782), t212730, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212732 = P14_88517; ({ const Value t212733[] = {TX(12285), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212732, NM(181), SITE(134783), t212733, uint32_t(2)); }); });
for (Walk t212734(listed({Value(29.0), Value(41.4)})); t212734.next();) { Value x_88527 = t212734.now();
(void)({ const Value t212735[] = {P14_88517, x_88527, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3859, undefined, t212735, uint32_t(6)); });
}
(void)({ const Value t212736 = P14_88517; ({ const Value t212737[] = {({ const Value t212738[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212738, uint32_t(5)); }), TX(1424)}; invoke(t212736, NM(181), SITE(134784), t212737, uint32_t(2)); }); });
(void)({ const Value t212739 = P14_88517; ({ const Value t212740[] = {({ const Value t212741[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212741, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212739, NM(183), SITE(134785), t212740, uint32_t(4)); }); });
(void)({ const Value t212742 = P14_88517; ({ const Value t212743[] = {TX(12286), TX(1424), Value(0.18)}; invoke(t212742, NM(181), SITE(134786), t212743, uint32_t(3)); }); });
for (Walk t212744(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212744.next();) { const Value t212745 = listOf(t212744.now()); Value x_88528 = element(t212745, 0.0); Value y_88529 = element(t212745, 1.0); Value r_88530 = element(t212745, 2.0);
{
(void)({ const Value t212746 = P14_88517; ({ const Value t212747[] = {({ const Value t212748[] = {x_88528, y_88529, add(r_88530, Value(0.7))}; call(G.ell_3832, undefined, t212748, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212746, NM(181), SITE(134787), t212747, uint32_t(2)); }); });
(void)({ const Value t212749 = P14_88517; ({ const Value t212750[] = {({ const Value t212751[] = {x_88528, y_88529, r_88530}; call(G.ell_3832, undefined, t212751, uint32_t(3)); }), TX(1424)}; invoke(t212749, NM(181), SITE(134788), t212750, uint32_t(2)); }); });
{ double k_88531 = (-2.0);
for (; (k_88531 < 3.0); (k_88531 = (k_88531 + 1.0))) {
(void)({ const Value t212753 = P14_88517; ({ const Value t212754[] = {glue({TX(1643), Value((num(x_88528) - std::sqrt(({ double t212756 = (num(r_88530) * num(r_88530)); (t212756 - (({ double t212755 = k_88531; (t212755 * k_88531); }) * 1.8)); })))), TX(1), add(y_88529, Value((k_88531 * 1.34))), TX(2502), add(x_88528, Value(std::sqrt(({ double t212758 = (num(r_88530) * num(r_88530)); (t212758 - (({ double t212757 = k_88531; (t212757 * k_88531); }) * 1.8)); })))), TX(1), add(y_88529, Value((k_88531 * 1.34)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t212753, NM(183), SITE(134789), t212754, uint32_t(4)); }); });
} }
(void)({ const Value t212759 = P14_88517; ({ const Value t212760[] = {({ const Value t212761[] = {x_88528, y_88529, Value(1.0)}; call(G.ell_3832, undefined, t212761, uint32_t(3)); }), TX(2532)}; invoke(t212759, NM(181), SITE(134790), t212760, uint32_t(2)); }); });
}
}
Value G16_88520 = TX(12287);
(void)({ const Value t212762 = P14_88517; ({ const Value t212763[] = {G16_88520, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212762, NM(236), SITE(134791), t212763, uint32_t(4)); }); });
(void)({ const Value t212764 = P14_88517; ({ const Value t212765[] = {G16_88520, Value(0.4), TX(1424), Value(0.8)}; invoke(t212764, NM(183), SITE(134792), t212765, uint32_t(4)); }); });
(void)({ const Value t212766 = P14_88517; ({ const Value t212767[] = {({ const Value t212768[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t212768, uint32_t(5)); }), TX(1424)}; invoke(t212766, NM(181), SITE(134793), t212767, uint32_t(2)); }); });
(void)({ const Value t212769[] = {P14_88517, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3838, undefined, t212769, uint32_t(5)); });
return undefined;
}
// draw 128003
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88711 = c[0]; 
(void)({ const Value t213990 = P14_88711; ({ const Value t213991[] = {({ const Value t213992[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213992, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t213990, NM(183), SITE(135277), t213991, uint32_t(4)); }); });
(void)({ const Value t213993 = P14_88711; ({ const Value t213994[] = {({ const Value t213995[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213995, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t213993, NM(183), SITE(135278), t213994, uint32_t(4)); }); });
(void)({ const Value t213996 = P14_88711; ({ const Value t213997[] = {({ const Value t213998[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3832, undefined, t213998, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t213996, NM(183), SITE(135279), t213997, uint32_t(4)); }); });
for (Walk t213999(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t213999.next();) { const Value t214000 = listOf(t213999.now()); Value x_88713 = element(t214000, 0.0); Value y_88714 = element(t214000, 1.0);
(void)({ const Value t214001 = P14_88711; ({ const Value t214002[] = {glue({TX(1643), Value((num(x_88713) * 6.0)), TX(1), Value(((num(y_88714) * 8.0) + 1.8)), TX(2502), Value((num(x_88713) * (less(y_88714, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88714) * 17.0) + 2.0)), TX(2502), Value((num(x_88713) * (less(y_88714, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88714) * 17.0) - 1.6)), TX(2502), Value((num(x_88713) * 7.0)), TX(1), Value(((num(y_88714) * 8.0) - 2.0)), TX(2503)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214001, NM(181), SITE(135280), t214002, uint32_t(2)); }); });
}
Value H6_88712 = TX(12520);
(void)({ const Value t214003 = P14_88711; ({ const Value t214004[] = {H6_88712, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t214003, NM(181), SITE(135281), t214004, uint32_t(2)); }); });
(void)({ const Value t214005 = P14_88711; ({ const Value t214006[] = {H6_88712, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t214005, NM(236), SITE(135282), t214006, uint32_t(4)); }); });
(void)({ const Value t214007 = P14_88711; ({ const Value t214008[] = {H6_88712, Value(0.4), TX(1424), Value(0.85)}; invoke(t214007, NM(183), SITE(135283), t214008, uint32_t(4)); }); });
(void)({ const Value t214009 = P14_88711; ({ const Value t214010[] = {TX(12521), Value(0.3), TX(1424), Value(0.5)}; invoke(t214009, NM(183), SITE(135284), t214010, uint32_t(4)); }); });
(void)({ const Value t214011 = P14_88711; ({ const Value t214012[] = {({ const Value t214013[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3833, undefined, t214013, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214011, NM(181), SITE(135285), t214012, uint32_t(2)); }); });
return undefined;
}
// function 128936
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
Value c2_88930 = ({ const Value t215744[] = {TX(12861)}; call(G.shut_3781, undefined, t215744, uint32_t(1)); });
(void)({ const Value t215745 = P14_88927; ({ const Value t215746[] = {c2_88930}; invoke(t215745, NM(96), SITE(135919), t215746, uint32_t(1)); }); });
(void)({ const Value t215747 = P14_88927; ({ const Value t215748[] = {c2_88930, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215747, NM(1805), SITE(135920), t215748, uint32_t(4)); }); });
return undefined;
}
// car 131483
Value w15333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90055 = c[0]; 
(void)({ const Value t220048 = ({ const Value t220047 = self; Value t220046 = get(t220047, NM(1391), SITE(137546)); if (!truthy(t220046)) { t220046 = Value(array()); set(t220047, NM(1391), t220046, SITE(137547)); } t220046; }); ({ const Value t220049[] = {q2_90055}; invoke(t220048, NM(2), SITE(137548), t220049, uint32_t(1)); }); });
return undefined;
}
// changed 131841
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90137 = c[0]; Value r_90138 = c[1]; 
Value l_90139 = element(G.LEVELS3_4006, level2_90137);
return ({ const Value t220418 = ({ const Value t220416 = G.RULES_4003; ({ const Value t220417[] = {Value(function(w15364, "", 1, {}, 2))}; invoke(t220416, NM(16), SITE(137902), t220417, uint32_t(1)); }); }); ({ const Value t220419[] = {Value(function(w15365, "", 1, {l_90139, r_90138}, 2))}; invoke(t220418, NM(52), SITE(137903), t220419, uint32_t(1)); }); });
}
// function 132177
Value w15419(const Call& c) { (void)c;   const Value s2_90400 = c.fn->held_()[0];  Value h4_90403 = c[0]; 
return Value((less(s2_90400, get(h4_90403, NM(95), SITE(138326)), 1) && less(s2_90400, Value((num(get(h4_90403, NM(96), SITE(138327))) - 100.0)), 0)));
}
// use 133030
Value w15475(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90866 = c.fn->held_()[0]; const Value box10_90861 = c.fn->held_()[1]; const Value S37_90867 = c.fn->held_()[2];  Value kind3_90876 = c[0]; Value more7_90877 = c[1]; 
return ({ const Value t222161 = gl_90866; ({ const Value t222162[] = {kind3_90876, ({ Obj* t222163 = object(5); t222163->put(NM(82), box10_90861); t222163->put(NM(1088), S37_90867); t222163->put(NM(77), Value(0.0)); t222163->put(NM(450), get(self, NM(450), SITE(139364))); copyInto(t222163, more7_90877); Value{t222163}; })}; invoke(t222161, NM(599), SITE(139365), t222162, uint32_t(2)); }); });
}
// wall4 133649
Value f15539(Value h4_91276, double lo_91277, Value hi_91278, double u0_91279, double u1_91280, double near13_91269, Value X_91263, Value Y_91264, Value x_91261, Value F6_91265, Value R3_91262) { Globals& G = *now_; if (missing(u0_91279)) u0_91279 = 0.0; if (missing(u1_91280)) u1_91280 = 1.0; 
double d1_91281 = f15537(element(h4_91276, 0.0), R3_91262); double d0_91282 = Jmax(near13_91269, f15537(element(h4_91276, 1.0), R3_91262));
if ((d1_91281 <= (d0_91282 + 0.2))) {
return undefined;
}
Value p_91283 = ({ const Value t223170[] = {Value(d0_91282), Value(d1_91281), Value(u0_91279)}; call(G.mix3_221, undefined, t223170, uint32_t(3)); }); Value q2_91284 = ({ const Value t223171[] = {Value(d0_91282), Value(d1_91281), Value(u1_91280)}; call(G.mix3_221, undefined, t223171, uint32_t(3)); }); Value Z6_91285 = ({ Value t223172 = f15538(element(h4_91276, 2.0), R3_91262); add(t223172, Value((num(element(h4_91276, 2.0)) * 6.4))); }); Value x02_91286 = ({ const Value t223173[] = {Z6_91285, p_91283}; call(X_91263, undefined, t223173, uint32_t(2)); }); Value x12_91287 = ({ const Value t223174[] = {Z6_91285, q2_91284}; call(X_91263, undefined, t223174, uint32_t(2)); }); Value y02_91288 = ({ const Value t223175[] = {p_91283}; call(Y_91264, undefined, t223175, uint32_t(1)); }); Value y12_91289 = ({ const Value t223176[] = {q2_91284}; call(Y_91264, undefined, t223176, uint32_t(1)); });
(void)({ const Value t223177 = x_91261; ({ const Value t223178[] = {x02_91286, add(y02_91288, Value(((lo_91277 * num(F6_91265)) / num(p_91283))))}; invoke(t223177, NM(166), SITE(140259), t223178, uint32_t(2)); }); });
(void)({ const Value t223179 = x_91261; ({ const Value t223180[] = {x12_91287, add(y12_91289, Value(((lo_91277 * num(F6_91265)) / num(q2_91284))))}; invoke(t223179, NM(165), SITE(140260), t223180, uint32_t(2)); }); });
(void)({ const Value t223181 = x_91261; ({ const Value t223182[] = {x12_91287, add(y12_91289, Value(((num(hi_91278) * num(F6_91265)) / num(q2_91284))))}; invoke(t223181, NM(165), SITE(140261), t223182, uint32_t(2)); }); });
(void)({ const Value t223183 = x_91261; ({ const Value t223184[] = {x02_91286, add(y02_91288, Value(((num(hi_91278) * num(F6_91265)) / num(p_91283))))}; invoke(t223183, NM(165), SITE(140262), t223184, uint32_t(2)); }); });
(void)({ const Value t223185 = x_91261; invoke(t223185, NM(164), SITE(140263), nullptr, uint32_t(0)); });
return undefined;
}
// sail 135005
Value w15689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92092 = c[0]; Value b_92093 = c[1]; Value t225324 = c[2]; if (t225324.undef()) t225324 = TX(2510); Value col_92094 = t225324; 
const Value t225326 = listOf(({ const Value t225325 = get(get(self, NM(554), SITE(142047)), NM(299), SITE(142048)); truthy(t225325) ? t225325 : listed({Value(9.0)}); })); Value wf_92095 = element(t225326, 0.0); double u_92096 = (num(add(element(get(get(self, NM(554), SITE(142049)), NM(188), SITE(142050)), 0.0), wf_92095)) - 0.5); Value fr_92097 = (truthy(get(get(self, NM(554), SITE(142053)), NM(268), SITE(142054))) ? element(get(get(self, NM(554), SITE(142051)), NM(268), SITE(142052)), 0.0) : Value(0.0)); double t_92098 = (num(b_92093) / ({ Value t225327 = element(get(get(self, NM(554), SITE(142055)), NM(13), SITE(142056)), 1.0); (num(t225327) - num(element(get(get(self, NM(554), SITE(142057)), NM(188), SITE(142058)), 1.0))); })); Value e_92099 = ({ const Value t225328 = self; ({ const Value t225329[] = {Value(t_92098), Value(1.0)}; invoke(t225328, NM(859), SITE(142059), t225329, uint32_t(2)); }); }); Value q2_92100 = listed({listed({Value((num(add(Value(u_92096), fr_92097)) - 4.0)), Value((num(({ const Value t225330 = self; ({ const Value t225331[] = {Value((num(add(Value(u_92096), fr_92097)) - 4.0))}; invoke(t225330, NM(13), SITE(142060), t225331, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92096), fr_92097), a2_92092), Value((num(({ const Value t225332 = self; ({ const Value t225333[] = {add(add(Value(u_92096), fr_92097), a2_92092)}; invoke(t225332, NM(13), SITE(142061), t225333, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92099, 0.0), fr_92097), Value(0.3)), element(e_92099, 1.0), Value(true)}), listed({Value((num(add(element(e_92099, 0.0), fr_92097)) - 4.0)), element(e_92099, 1.0), Value(true)})}); Value d_92101 = ({ const Value t225334 = self; ({ const Value t225335[] = {q2_92100}; invoke(t225334, NM(221), SITE(142062), t225335, uint32_t(1)); }); });
(void)({ const Value t225336 = get(self, NM(633), SITE(142063)); ({ const Value t225337[] = {d_92101, col_92094}; invoke(t225336, NM(181), SITE(142064), t225337, uint32_t(2)); }); });
(void)({ const Value t225338 = get(self, NM(633), SITE(142065)); ({ const Value t225339[] = {d_92101, Value((num(get(self, NM(77), SITE(142066))) * u_92096)), Value(({ Value t225340 = get(self, NM(77), SITE(142067)); (num(t225340) * num(add(Value(u_92096), a2_92092))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225338, NM(1803), SITE(142068), t225339, uint32_t(4)); }); });
(void)({ const Value t225341 = get(self, NM(633), SITE(142069)); ({ const Value t225342[] = {d_92101, Value(0.35), TX(1424), Value(0.8)}; invoke(t225341, NM(183), SITE(142070), t225342, uint32_t(4)); }); });
return undefined;
}
// door 135267
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92196 = c[0]; 
(void)({ const Value t225683 = D9_92196; ({ const Value t225684[] = {TX(13485), TX(1446)}; invoke(t225683, NM(181), SITE(142254), t225684, uint32_t(2)); }); });
(void)({ const Value t225685 = D9_92196; ({ const Value t225686[] = {({ const Value t225687 = D9_92196; ({ const Value t225688[] = {Value(0.0), Value(7.0)}; invoke(t225687, NM(1169), SITE(142255), t225688, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t225685, NM(236), SITE(142256), t225686, uint32_t(2)); }); });
(void)({ const Value t225689 = D9_92196; ({ const Value t225690[] = {TX(13486), Value(0.55), TX(1424), Value(0.9)}; invoke(t225689, NM(183), SITE(142257), t225690, uint32_t(4)); }); });
(void)({ const Value t225691 = D9_92196; ({ const Value t225692[] = {TX(13487), Value(0.4), TX(1424), Value(0.7)}; invoke(t225691, NM(47), SITE(142258), t225692, uint32_t(4)); }); });
(void)({ const Value t225693 = D9_92196; ({ const Value t225694[] = {({ const Value t225695 = D9_92196; ({ const Value t225696[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t225695, NM(15), SITE(142259), t225696, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225693, NM(181), SITE(142260), t225694, uint32_t(4)); }); });
(void)({ const Value t225697 = D9_92196; ({ const Value t225698[] = {TX(13488), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t225697, NM(183), SITE(142261), t225698, uint32_t(5)); }); });
(void)({ const Value t225699[] = {D9_92196, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1423)}; call(G.crank_4128, undefined, t225699, uint32_t(6)); });
(void)({ const Value t225700 = D9_92196; ({ const Value t225701[] = {TX(13489), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t225700, NM(181), SITE(142262), t225701, uint32_t(4)); }); });
(void)({ const Value t225702 = D9_92196; ({ const Value t225703[] = {TX(13490), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t225702, NM(183), SITE(142263), t225703, uint32_t(5)); }); });
return undefined;
}
// function 135772
Value w15738(const Call& c) { (void)c;   const Value x_92285 = c.fn->held_()[0]; const double m3_92279 = num(c.fn->held_()[1]); const Value y_92286 = c.fn->held_()[2];  const Value t226321 = listOf(c[0]); Value a2_92287 = element(t226321, 0.0); Value b_92288 = element(t226321, 1.0); 
return listed({add(add(add(x_92285, Value(1.2)), Value(m3_92279)), a2_92287), add(y_92286, b_92288)});
}
// cut3 136598
double f15792(Value m4_92472, Value L3_92467, Value half5_92462) { 
double n3_92473 = 0.0;
for (Walk t227330(L3_92467); t227330.next();) { Value q2_92474 = t227330.now();
for (Walk t227331(listed({Value(((num(m4_92472) - num(half5_92462)) - 0.8)), add(add(m4_92472, half5_92462), Value(0.8))})); t227331.next();) { Value e_92475 = t227331.now();
if ((({ Value t227332 = element(q2_92474, 0.0); less(t227332, Value((num(e_92475) - 0.15)), 0); }) && ({ Value t227333 = element(q2_92474, 1.0); less(t227333, add(e_92475, Value(0.15)), 1); }))) {
(n3_92473 = (n3_92473 + 1.0));
}
}
}
return n3_92473;
}
// tone 136709
Value w15812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92516 = c[0]; 
return Value(function(w15813, "", 1, {L3_92516}, 2));
}
// function 136780
Value w15819(const Call& c) { (void)c;      
return Value(0.755);
}
// dust 137686
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92942 = c[0]; Value u_92943 = c[1]; 
bool leg3_92944 = (Jmod(num(u_92943), 2.2) > 1.1); double w_92945 = (std::sin(((num(u_92943) * G.TAU62_4198) * 2.6)) * 0.06);
(void)({ const Value t228408[] = {o_92942, Value((G.STAND2_4225 - (0.03 * double(leg3_92944)))), Value((leg3_92944 ? 26.0 : 6.0)), Value((leg3_92944 ? 30.0 : 22.0)), (leg3_92944 ? TX(13717) : TX(3900)), (leg3_92944 ? TX(13718) : TX(3900))}; call(G.pose2_4241, undefined, t228408, uint32_t(6)); });
(void)({ const Value t228409 = o_92942; const Value t228410 = Value(10.0); const Value t228411 = element(t228409, t228410); const Value t228412 = add(t228411, Value(w_92945)); put(t228409, t228410, t228412); t228412; });
(void)({ const Value t228413 = o_92942; const Value t228414 = Value(12.0); const Value t228415 = element(t228413, t228414); const double t228416 = (num(t228415) - w_92945); put(t228413, t228414, Value(t228416)); t228416; });
return undefined;
}
// kicked 138773
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93313 = c[0]; 
Value g_93314 = get(self, NM(3158), SITE(144840)); Value x_93315 = get(self, NM(222), SITE(144841));
if (((!equal(get(self, NM(56), SITE(144842)), TX(2525)) && !equal(get(self, NM(56), SITE(144843)), TX(2977))) || less(get(self, NM(422), SITE(144844)), Value(2.0), 0))) {
return undefined;
}
bool old3_93316 = less(get(self, NM(395), SITE(144845)), Value(1994.0), 0); Value w_93317 = (({ double t229663 = std::fabs(({ Value t229661 = get(a2_93313, NM(7), SITE(144848)); (num(t229661) - num(add(x_93315, get(g_93314, NM(555), SITE(144849))))); })); (t229663 < std::fabs(({ Value t229662 = get(a2_93313, NM(7), SITE(144850)); (num(t229662) - num(add(x_93315, get(g_93314, NM(359), SITE(144851))))); }))); }) ? get(g_93314, NM(555), SITE(144846)) : get(g_93314, NM(359), SITE(144847)));
if ((old3_93316 && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229664 = self; ({ const Value t229665[] = {get(G.BIT_3472, NM(3464), SITE(144852)), add(add(x_93315, get(g_93314, NM(534), SITE(144853))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229664, NM(3159), SITE(144854), t229665, uint32_t(8)); }); });
{ double n3_93318 = 0.0;
for (; (n3_93318 < 5.0); (n3_93318 = (n3_93318 + 1.0))) {
(void)({ const Value t229667 = self; ({ const Value t229668[] = {Value(5.0), ({ Value t229669 = add(add(x_93315, get(g_93314, NM(534), SITE(144855))), Value(0.5)); add(t229669, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229667, NM(795), SITE(144856), t229668, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93316)) {
(void)({ const Value t229670 = self; ({ const Value t229671[] = {get(G.BIT_3472, NM(596), SITE(144857)), add(x_93315, w_93317), get(g_93314, NM(126), SITE(144858)), Value((-num(({ const Value t229672[] = {Value(1.2), Value(2.0)}; call(G.between3_3466, undefined, t229672, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229670, NM(3159), SITE(144859), t229671, uint32_t(8)); }); });
}
}
return undefined;
}
// thick 139729
double f16028(Value i_93789, Value n3_93783) { 
return (0.022 + ({ double t231254 = (0.05 * Jmin(1.0, (num(i_93789) / 3.0))); (t231254 * Jmin(1.0, ((((num(n3_93783) - 1.0) - num(i_93789)) / 1.5) + 0.4))); }));
}
// function 141610
Value w16182(const Call& c) { (void)c;   const Value FIN_94782 = c.fn->held_()[0];  Value s2_94795 = c[0]; 
return Value(({ Value t234159 = element(s2_94795, 1.0); less(t234159, add(FIN_94782, Value(3.0)), 2); }));
}
// function 142229
Value w16270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_94976 = c.fn->held_()[0];  Value inp_95005 = c[0]; 
Value k_95006 = get(get(inp_95005, NM(2363), SITE(149664)), NM(135), SITE(149665)); double g_95007 = ((equal(element(k_95006, 0.0), TX(1356)) && less(lengthOf(k_95006, SITE(149667)), Value(4.0), 0)) ? num(({ const Value t234755 = k_95006; ({ const Value t234756[] = {Value(1.0)}; invoke(t234755, NM(211), SITE(149666), t234756, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234758 = ((g_95007 >= 0.0) ? ({ const Value t234757 = element(get(t_94976, NM(2312), SITE(149668)), g_95007); !t234757.none() ? t234757 : Value(1.0); }) : element(t_94976, k_95006)); set(inp_95005, NM(495), t234758, SITE(149669)); t234758; });
(void)({ const Value t234759 = Value(function(w16271, "", 0, {Value(g_95007), inp_95005, t_94976, k_95006, self}, 2)); set(inp_95005, NM(3562), t234759, SITE(149670)); t234759; });
return undefined;
}
// function 143402
Value w16385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_95346 = num(c.fn->held_()[0]); const Value g_95344 = c.fn->held_()[1]; const Value S37_95345 = c.fn->held_()[2];  Value c3_95349 = c[0]; 
return Value((((less(get(c3_95349, NM(1041), SITE(151061)), Value(top2_95346), 2) && (!truthy(element(element(G.KIND12_4372, g_95344), 3.0)) || (({ Value t236195 = get(c3_95349, NM(177), SITE(151062)); less(t236195, add(S37_95345, Value(1.0)), 2); }) && ({ Value t236196 = get(c3_95349, NM(177), SITE(151063)); less(t236196, Value((num(S37_95345) - 1.0)), 3); })))) && ({ double t236200 = ({ Value t236199 = get(self, NM(336), SITE(151064)); (num(t236199) - num(({ const Value t236198 = ({ Value t236197 = get(self, NM(2876), SITE(151065)); element(t236197, get(c3_95349, NM(49), SITE(151066))); }); !t236198.none() ? t236198 : Value((-99.0)); }))); }); (t236200 > G.AGAIN_4379); })) && !truthy(({ const Value t236202 = ({ const Value t236201 = element(get(self, NM(552), SITE(151067)), g_95344); truthy(t236201) ? t236201 : Value(array()); }); ({ const Value t236203[] = {get(c3_95349, NM(49), SITE(151068))}; invoke(t236202, NM(277), SITE(151069), t236203, uint32_t(1)); }); }))));
}
// ctxOk 143414
Value w16387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236206; t236206 = ({ const Value t236207 = get(self, NM(182), SITE(151071)); if (t236207.none()) goto L236205; get(t236207, NM(1991), SITE(151072)); }); L236205: t236206; })) && !equal(get(get(get(self, NM(182), SITE(151073)), NM(1991), SITE(151074)), NM(520), SITE(151075)), TX(4557))));
}
// function 143687
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95473 = c[0]; 
return Value(({ double t236806 = (({ double t236805 = ({ Value t236802 = ({ Value t236800 = ({ const Value t236797 = e_95473; ({ const Value t236798[] = {TX(1761)}; invoke(t236797, NM(53), SITE(151543), t236798, uint32_t(1)); }); }); add(t236800, Value((0.5 * num(({ const Value t236799[] = {e_95473, TX(6573), TX(14005), TX(14001)}; call(G.at12_4388, undefined, t236799, uint32_t(4)); }))))); }); (num(t236802) * num(({ Value t236801 = get(e_95473, NM(326), SITE(151544)); add(t236801, Value((0.7 * num(get(e_95473, NM(3662), SITE(151545)))))); }))); }); (t236805 * num(add(Value(0.15), ({ const Value t236803 = e_95473; ({ const Value t236804[] = {Value(335.0), Value(100.0)}; invoke(t236803, NM(395), SITE(151546), t236804, uint32_t(2)); }); })))); }) * 0.8); (t236806 * double(less(get(e_95473, NM(182), SITE(151547)), Value(1700.0), 0))); }));
}
// function 143786
Value w16534(const Call& c) { (void)c;     Value e_95564 = c[0]; 
return Value((({ double t237419 = ({ Value t237416 = ({ const Value t237412 = e_95564; ({ const Value t237413[] = {TX(1854), TX(52), TX(182)}; invoke(t237412, NM(53), SITE(151844), t237413, uint32_t(3)); }); }); (num(t237416) * num(({ const Value t237414 = e_95564; ({ const Value t237415[] = {Value((-1.0)), Value(3.0)}; invoke(t237414, NM(377), SITE(151845), t237415, uint32_t(2)); }); }))); }); (t237419 * num(add(Value(0.35), ({ const Value t237417 = e_95564; ({ const Value t237418[] = {Value(25.0), Value(195.0)}; invoke(t237417, NM(395), SITE(151846), t237418, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143837
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95612 = c[0]; 
return Value((({ double t237835 = (truthy(({ const Value t237826 = ({ const Value t237822 = e_95612; ({ const Value t237823[] = {Value(2500.0)}; invoke(t237822, NM(197), SITE(152015), t237823, uint32_t(1)); }); }); truthy(t237826) ? t237826 : ({ const Value t237824 = e_95612; ({ const Value t237825[] = {TX(52)}; invoke(t237824, NM(53), SITE(152016), t237825, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237835 * num(((equal(get(e_95612, NM(78), SITE(152025)), TX(35)) || equal(get(e_95612, NM(78), SITE(152026)), TX(42))) ? (equal(get(e_95612, NM(333), SITE(152020)), Value(365.0)) ? ({ const Value t237827[] = {get(e_95612, NM(102), SITE(152017)), Value(23.7), Value(23.95)}; call(G.up3_4386, undefined, t237827, uint32_t(3)); }) : Value((equal(get(e_95612, NM(333), SITE(152019)), Value(1.0)) ? (1.0 - num(({ const Value t237828[] = {get(e_95612, NM(102), SITE(152018)), Value(0.8), Value(1.3)}; call(G.up3_4386, undefined, t237828, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95612, NM(78), SITE(152024)), TX(653)) ? Value(({ double t237833 = ({ double t237831 = (equal(get(e_95612, NM(1900), SITE(152021)), Value(6.0)) ? 1.0 : 0.0); (t237831 * num(({ const Value t237829 = e_95612; ({ const Value t237830[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237829, NM(395), SITE(152022), t237830, uint32_t(3)); }); }))); }); (t237833 * num(({ const Value t237832[] = {e_95612, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4389, undefined, t237832, uint32_t(4)); }))); })) : (equal(get(e_95612, NM(333), SITE(152023)), Value(185.0)) ? ({ const Value t237834[] = {e_95612, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4389, undefined, t237834, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 143875
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value(({ Value t237974 = ({ const Value t237972[] = {e_95648}; call(G.eve5_4404, undefined, t237972, uint32_t(1)); }); (num(t237974) * num(({ const Value t237973[] = {e_95648}; call(G.dry5_4402, undefined, t237973, uint32_t(1)); }))); }));
}
// function 143888
Value w16623(const Call& c) { (void)c;     Value e_95656 = c[0]; 
return Value(1.0);
}
// function 144013
Value w16696(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return Value((({ Value t238456 = ({ const Value t238452 = e_95734; ({ const Value t238453[] = {TX(199)}; invoke(t238452, NM(53), SITE(152341), t238453, uint32_t(1)); }); }); (num(t238456) * num(({ const Value t238454 = e_95734; ({ const Value t238455[] = {Value((-5.0)), Value(0.0)}; invoke(t238454, NM(377), SITE(152342), t238455, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144020
Value w16703(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value((({ Value t238494 = get(e_95741, NM(326), SITE(152360)); (num(t238494) * num(({ Value t238493 = ({ const Value t238489 = e_95741; ({ const Value t238490[] = {TX(88), TX(1903)}; invoke(t238489, NM(53), SITE(152361), t238490, uint32_t(2)); }); }); add(t238493, Value((0.4 * num(({ const Value t238491 = e_95741; ({ const Value t238492[] = {TX(1746)}; invoke(t238491, NM(53), SITE(152362), t238492, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// join 144334
Value w16809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95915 = c[0]; Value t239439 = c[1]; if (t239439.undef()) t239439 = null; Value wait_95916 = t239439; 
Value V3_95917 = element(G.VOX_4414, v_95915); Value m3_95918 = element(V3_95917, 7.0); const Value t239440 = listOf(element(V3_95917, 2.0)); Value a2_95919 = element(t239440, 0.0); Value b_95920 = element(t239440, 1.0); Value spot6_95921 = ({ const Value t239445 = get(m3_95918, NM(826), SITE(153038)); !truthy(t239445) ? t239445 : ({ Value t239442; t239442 = element(({ const Value t239443 = get(self, NM(455), SITE(153039)); if (t239443.none()) goto L239441; ({ const Value t239444[] = {Value(function(w16810, "", 1, {m3_95918, b_95920, self}, 2))}; invoke(t239443, NM(52), SITE(153040), t239444, uint32_t(1)); }); }), 0.0); L239441: t239442; }); }); Value home2_95922 = ({ const Value t239448 = get(m3_95918, NM(447), SITE(153041)); !truthy(t239448) ? t239448 : ({ const Value t239446 = get(self, NM(86), SITE(153042)); ({ const Value t239447[] = {Value(function(w16811, "", 1, {b_95920, self}, 2))}; invoke(t239446, NM(52), SITE(153043), t239447, uint32_t(1)); }); }); }); Value at14_95923 = (truthy(({ Value t239452; t239452 = ({ const Value t239453 = home2_95922; if (t239453.none()) goto L239451; lengthOf(t239453, SITE(153046)); }); L239451: t239452; })) ? element(home2_95922, double(i32(({ Value t239450 = ({ const Value t239449 = self; invoke(t239449, NM(1269), SITE(153044), nullptr, uint32_t(0)); }); (num(t239450) * num(lengthOf(home2_95922, SITE(153045)))); })) | i32(0.0))) : null); Value all6_95924 = ({ const Value t239454 = self; ({ const Value t239455[] = {v_95915}; invoke(t239454, NM(2808), SITE(153047), t239455, uint32_t(1)); }); }); Value who4_95925 = (truthy(get(m3_95918, NM(909), SITE(153051))) ? ({ const Value t239460 = ({ Arr* t239456 = array(1); spread(t239456, ({ const Value t239457[] = {({ const Value t239458 = all6_95924; ({ const Value t239459[] = {Value(function(w16812, "", 1, {}, 2))}; invoke(t239458, NM(16), SITE(153048), t239459, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153049)), t239457, uint32_t(1)); })); Value{t239456}; }); ({ const Value t239461[] = {Value(function(w16813, "", 1, {self}, 2))}; invoke(t239460, NM(52), SITE(153050), t239461, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95918, NM(1914), SITE(153052)))) {
(void)({ const Value t239464 = ({ Value t239463 = add(get(self, NM(122), SITE(153053)), Value(150.0)); add(t239463, Value((150.0 * num(({ const Value t239462 = self; invoke(t239462, NM(1269), SITE(153054), nullptr, uint32_t(0)); }))))); }); set(self, NM(3670), t239464, SITE(153055)); t239464; });
}
Value z_95926 = undefined; Value x_95927 = undefined; double vx_95928 = 0.0;
if (truthy(spot6_95921)) {
{
(void)(z_95926 = Value(({ double t239465 = (num(a2_95919) * 0.6); Jmax(t239465, num(get(spot6_95921, NM(108), SITE(153056)))); })));
(void)(x_95927 = get(spot6_95921, NM(77), SITE(153057)));
}
} else {
if (truthy(at14_95923)) {
{
(void)(z_95926 = Value(({ double t239468 = (num(a2_95919) * 0.6); Jmax(t239468, num(({ Value t239467 = get(at14_95923, NM(108), SITE(153058)); add(t239467, Value((120.0 * (num(({ const Value t239466 = self; invoke(t239466, NM(1269), SITE(153059), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95927 = ({ Value t239470 = get(at14_95923, NM(77), SITE(153060)); add(t239470, Value((340.0 * (num(({ const Value t239469 = self; invoke(t239469, NM(1269), SITE(153061), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95926 = Value((num(a2_95919) * ({ double t239472 = (num(b_95920) / num(a2_95919)); Jpow(t239472, num(({ const Value t239471 = self; invoke(t239471, NM(1269), SITE(153062), nullptr, uint32_t(0)); }))); }))));
(void)(x_95927 = ({ Value t239479 = ({ Value t239475 = get(self, NM(1754), SITE(153063)); add(t239475, Value(({ Value t239474 = z_95926; (num(t239474) * ((2.2 * num(({ const Value t239473 = self; invoke(t239473, NM(1269), SITE(153064), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239479, Value(({ double t239478 = Jmin(400.0, (num(({ const Value t239476 = get(get(self, NM(216), SITE(153065)), NM(1829), SITE(153066)); truthy(t239476) ? t239476 : Value(0.0); })) * 8.0)); (t239478 * num(({ const Value t239477 = self; invoke(t239477, NM(1269), SITE(153067), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95918, NM(940), SITE(153068)))) {
{
(void)(vx_95928 = ({ Value t239483 = ({ const Value t239480 = self; ({ const Value t239481[] = {get(m3_95918, NM(940), SITE(153069))}; invoke(t239480, NM(1377), SITE(153070), t239481, uint32_t(1)); }); }); (num(t239483) * (less(({ const Value t239482 = self; invoke(t239482, NM(1269), SITE(153071), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95927 = Value(({ Value t239487 = get(self, NM(1754), SITE(153072)); (num(t239487) - ({ double t239486 = ({ double t239484 = Jsign(vx_95928); (t239484 * num(z_95926)); }); (t239486 * (1.1 + (0.5 * num(({ const Value t239485 = self; invoke(t239485, NM(1269), SITE(153073), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95929 = ({ const Value t239488 = self; invoke(t239488, NM(1269), SITE(153074), nullptr, uint32_t(0)); }); Value t_95930 = get(self, NM(122), SITE(153075)); Value r_95931 = made(SHAPE(2288), {v_95915, V3_95917, x_95927, z_95926, ({ const Value t239489 = get(m3_95918, NM(182), SITE(153076)); truthy(t239489) ? t239489 : Value(0.0); }), Value(vx_95928), Value((1.0 + ({ double t239491 = (equal(v_95915, TX(14063)) ? 0.1 : (truthy(({ const bool t239490 = equal(v_95915, TX(1038)); t239490 ? Value(t239490) : get(m3_95918, NM(909), SITE(153077)); })) ? 0.05 : 0.035)); (t239491 * ((2.0 * num(sd_95929)) - 1.0)); }))), (truthy(lengthOf(who4_95925, SITE(153080))) ? element(who4_95925, double(i32(({ Value t239493 = ({ const Value t239492 = self; invoke(t239492, NM(1269), SITE(153078), nullptr, uint32_t(0)); }); (num(t239493) * num(lengthOf(who4_95925, SITE(153079)))); })) | i32(0.0))) : null), Value(0.0), add(t_95930, Value((truthy(({ const Value t239495 = get(m3_95918, NM(940), SITE(153082)); !truthy(t239495) ? t239495 : Value((std::fabs(vx_95928) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239494 = self; invoke(t239494, NM(1269), SITE(153081), nullptr, uint32_t(0)); }))))))), add(t_95930, ({ const Value t239502 = wait_95916; !t239502.none() ? t239502 : Value(({ double t239501 = (less(lengthOf(get(self, NM(790), SITE(153085)), SITE(153086)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239496 = self; invoke(t239496, NM(1269), SITE(153083), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239497 = self; invoke(t239497, NM(1269), SITE(153084), nullptr, uint32_t(0)); }))))); (t239501 + ({ Value t239500 = ({ const Value t239498 = get(m3_95918, NM(3685), SITE(153087)); truthy(t239498) ? t239498 : Value(0.0); }); (num(t239500) * (less(get(self, NM(523), SITE(153089)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239499 = self; invoke(t239499, NM(1269), SITE(153088), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239503 = get(m3_95918, NM(3685), SITE(153090)); !truthy(t239503) ? t239503 : Value(less(get(self, NM(2818), SITE(153091)), t_95930, 1)); }))) {
(void)({ const double t239507 = ({ Value t239506 = get(r_95931, NM(494), SITE(153092)); Jmax(num(t239506), num(({ Value t239505 = get(self, NM(2818), SITE(153093)); add(t239505, Value((12.0 * num(({ const Value t239504 = self; invoke(t239504, NM(1269), SITE(153094), nullptr, uint32_t(0)); }))))); }))); }); set(r_95931, NM(494), Value(t239507), SITE(153095)); t239507; });
}
(void)({ const Value t239508 = get(self, NM(790), SITE(153096)); ({ const Value t239509[] = {r_95931}; invoke(t239508, NM(2), SITE(153097), t239509, uint32_t(1)); }); });
(void)({ Value t239511; t239511 = ({ const Value t239512 = get(self, NM(112), SITE(153098)); const Value t239513 = get(t239512, NM(508), SITE(153099)); if (t239513.none()) goto L239510; ({ const Value t239514[] = {(truthy(get(r_95931, NM(909), SITE(153101))) ? ({ const Value t239515 = all6_95924; ({ const Value t239516[] = {Value(function(w16815, "", 1, {r_95931}, 2))}; invoke(t239515, NM(52), SITE(153100), t239516, uint32_t(1)); }); }) : all6_95924)}; call(t239513, t239512, t239514, uint32_t(1)); }); }); L239510: t239511; });
(void)({ Value t239518; t239518 = ({ const Value t239519 = self; const Value t239520 = get(t239519, NM(1912), SITE(153102)); if (t239520.none()) goto L239517; ({ const Value t239521[] = {made(SHAPE(2289), {t_95930, v_95915, Value(({ Value t239522 = x_95927; (num(t239522) - num(get(self, NM(1754), SITE(153103)))); })), z_95926})}; call(t239520, t239519, t239521, uint32_t(1)); }); }); L239517: t239518; });
return r_95931;
}
// function 144408
Value w16823(const Call& c) { (void)c;   const Value r_95938 = c.fn->held_()[0]; const Value t_95940 = c.fn->held_()[1]; const double long5_95951 = num(c.fn->held_()[2]);  Value q2_95961 = c[0]; 
return Value((((!equal(q2_95961, r_95938) && ({ Value t239668 = get(q2_95961, NM(167), SITE(153262)); equal(t239668, get(r_95938, NM(167), SITE(153263))); })) && less(get(q2_95961, NM(115), SITE(153264)), Value(0.0), 2)) && ({ Value t239669 = get(q2_95961, NM(494), SITE(153265)); less(t239669, add(t_95940, Value(long5_95951)), 1); })));
}
// function 145076
Value w16898(const Call& c) { (void)c;     Value p_96278 = c[0]; 
return Value((!equal(get(p_96278, NM(2092), SITE(154308)), TX(204)) || equal(get(p_96278, NM(135), SITE(154309)), TX(14112))));
}
// function 145184
Value w16907(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0];  Value k2_96317 = c[0]; 
return element(element(H6_96302, k2_96317), 0.0);
}
// whereabouts 145470
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96420 = c[0]; 
Value p_96421 = get(v_96420, NM(221), SITE(154878)); Value e_96422 = ({ const Value t241325 = get(get(self, NM(3709), SITE(154879)), NM(216), SITE(154880)); truthy(t241325) ? t241325 : made(SHAPE(2339), {Value(15.0), TX(35), TX(205)}); }); double dx_96423 = ({ Value t241326 = get(get(p_96421, NM(53), SITE(154881)), NM(7), SITE(154882)); (num(t241326) - num(get(get(self, NM(3709), SITE(154883)), NM(1754), SITE(154884)))); }); double d_96424 = Jmax(5.0, ({ Value t241327 = get(get(p_96421, NM(53), SITE(154885)), NM(108), SITE(154886)); Jhypot({dx_96423, num(t241327), num(get(get(p_96421, NM(53), SITE(154887)), NM(182), SITE(154888)))}); })); Value t_96425 = get(self, NM(122), SITE(154889)); double sway2_96426 = (Jmin(3.2, (d_96424 / 260.0)) * ({ double t241332 = ({ double t241330 = (std::sin(num(({ double t241328 = (num(t_96425) * 0.83); add(Value(t241328), get(p_96421, NM(106), SITE(154890))); }))) * 0.5); (t241330 + (std::sin(({ double t241329 = (num(t_96425) * 2.1); (t241329 + (num(get(p_96421, NM(106), SITE(154891))) * 3.0)); })) * 0.3)); }); (t241332 + (std::sin(({ double t241331 = (num(t_96425) * 0.31); (t241331 + (num(get(p_96421, NM(106), SITE(154892))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2340), {Value(d_96424), ({ const Value t241333[] = {Value(({ double t241339 = (num(({ const Value t241334 = self; ({ const Value t241335[] = {Value(dx_96423), get(get(p_96421, NM(53), SITE(154893)), NM(108), SITE(154894)), get(p_96421, NM(100), SITE(154895))}; invoke(t241334, NM(3737), SITE(154896), t241335, uint32_t(3)); }); })) * 0.85); (t241339 * (1.0 - ({ Value t241338 = ({ const Value t241336 = get(p_96421, NM(299), SITE(154897)); truthy(t241336) ? t241336 : Value(0.0); }); (num(t241338) / num(add(add(Value(d_96424), ({ const Value t241337 = get(p_96421, NM(299), SITE(154898)); truthy(t241337) ? t241337 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241333, uint32_t(3)); }), Value(({ double t241341 = (({ Value t241340 = get(p_96421, NM(903), SITE(154899)); (num(t241340) - (14.0 * std::log10((d_96424 / num(get(p_96421, NM(311), SITE(154900))))))); }) + (sway2_96426 * 0.8)); (t241341 + (8.0 * num(get(get(self, NM(3709), SITE(154901)), NM(797), SITE(154902))))); })), Value(({ double t241348 = ({ Value t241345 = get(e_96422, NM(104), SITE(154903)); f4781(Value(d_96424), t241345, ({ Value t241344 = ({ Value t241342 = G.HUMID_4431; element(t241342, get(self, NM(78), SITE(154904))); }); add(t241344, Value((20.0 * num(({ const Value t241343[] = {Value((num(get(self, NM(103), SITE(154905))) * 2.0))}; call(G.lim5_4420, undefined, t241343, uint32_t(1)); }))))); })); }); (t241348 * num(({ const Value t241346 = self; ({ const Value t241347[] = {Value(d_96424), get(p_96421, NM(106), SITE(154906))}; invoke(t241346, NM(3738), SITE(154907), t241347, uint32_t(2)); }); }))); })), ({ const Value t241349 = self; ({ const Value t241350[] = {Value(d_96424), get(get(p_96421, NM(53), SITE(154908)), NM(182), SITE(154909))}; invoke(t241349, NM(364), SITE(154910), t241350, uint32_t(2)); }); }), Value(({ Value t241352 = add(get(({ Value t241351 = G.ECHO_4412; element(t241351, get(e_96422, NM(3676), SITE(154911))); }), NM(488), SITE(154912)), Value((7.0 * std::log10((d_96424 / 300.0))))); (num(t241352) - (truthy(get(e_96422, NM(3675), SITE(154913))) ? 9.0 : 0.0)); })), (truthy(get(p_96421, NM(2648), SITE(154917))) ? Value(({ double t241355 = ({ Value t241353 = get(p_96421, NM(1589), SITE(154914)); (num(t241353) * G.SOUND_4423); }); (t241355 / ({ double t241354 = G.SOUND_4423; (t241354 + ((dx_96423 * num(get(p_96421, NM(2648), SITE(154915)))) / d_96424)); })); })) : get(p_96421, NM(1589), SITE(154916)))});
}
// local 146195
Value w17019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96752 = c[0]; 
Value l_96753 = ({ Value t242366; t242366 = element(({ const Value t242367 = get(self, NM(633), SITE(155856)); if (t242367.none()) goto L242365; get(t242367, NM(2205), SITE(155857)); }), g_96752); L242365: t242366; });
if (!truthy(l_96753)) {
return null;
}
Value t_96754 = ({ const Value t242368 = global(NM(511), SITE(155858)); invoke(t242368, NM(939), SITE(155859), nullptr, uint32_t(0)); }); Value H6_96755 = get(self, NM(1895), SITE(155860)); Value m3_96756 = ({ Value t242370; t242370 = ({ const Value t242371 = self; const Value t242372 = get(t242371, NM(2010), SITE(155861)); if (t242372.none()) goto L242369; call(t242372, t242371, nullptr, uint32_t(0)); }); L242369: t242370; }); Value lim9_96757 = ({ Value t242373 = G.LIMIT_4453; element(t242373, get(get(self, NM(179), SITE(155862)), NM(1041), SITE(155863))); }); Value ok2_96758 = ({ const Value t242374 = l_96753; ({ const Value t242375[] = {Value(function(w17020, "", 1, {m3_96756}, 2))}; invoke(t242374, NM(52), SITE(155864), t242375, uint32_t(1)); }); }); Value fresh4_96759 = ({ const Value t242376 = ok2_96758; ({ const Value t242377[] = {Value(function(w17021, "", 1, {t_96754, H6_96755}, 2))}; invoke(t242376, NM(52), SITE(155865), t242377, uint32_t(1)); }); });
if (truthy(({ const bool t242380 = !truthy(lengthOf(fresh4_96759, SITE(155866))); !t242380 ? Value(t242380) : ({ const Value t242378 = G.ONCE2_4457; ({ const Value t242379[] = {g_96752}; invoke(t242378, NM(57), SITE(155867), t242379, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96760 = ({ const Value t242381 = fresh4_96759; ({ const Value t242382[] = {Value(function(w17022, "", 1, {lim9_96757}, 2))}; invoke(t242381, NM(52), SITE(155868), t242382, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96760, SITE(155869)))) {
(void)(pool4_96760 = (truthy(lengthOf(fresh4_96759, SITE(155874))) ? fresh4_96759 : ({ const Value t242386 = ({ const Value t242384 = ({ const Value t242383 = ok2_96758; invoke(t242383, NM(211), SITE(155870), nullptr, uint32_t(0)); }); ({ const Value t242385[] = {Value(function(w17023, "", 2, {H6_96755}, 2))}; invoke(t242384, NM(67), SITE(155871), t242385, uint32_t(1)); }); }); ({ const Value t242387[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96758, SITE(155872)))) >> (u32(1.0) & 31))))}; invoke(t242386, NM(211), SITE(155873), t242387, uint32_t(2)); }); })));
}
Value c2_96761 = ({ Value t242390 = pool4_96760; element(t242390, std::floor(({ Value t242389 = ({ const Value t242388 = self; invoke(t242388, NM(1269), SITE(155875), nullptr, uint32_t(0)); }); (num(t242389) * num(lengthOf(pool4_96760, SITE(155876)))); }))); });
if (truthy(c2_96761)) {
{
(void)({ const Value t242391 = t_96754; put(H6_96755, get(c2_96761, NM(49), SITE(155877)), t242391); t242391; });
(void)({ const Value t242392 = self; invoke(t242392, NM(638), SITE(155878), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242393 = c2_96761; truthy(t242393) ? t242393 : null; });
}
// function 146297
Value w17047(const Call& c) { (void)c;     Value q2_96840 = c[0]; 
return Value(less(element(q2_96840, 1.0), Value(0.0), 1));
}
// function 146340
Value w17063(const Call& c) { (void)c;     Value a2_96884 = c[0]; Value b_96885 = c[1]; 
return add(a2_96884, b_96885);
}
// word 148597
Value w17310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98166 = get(self, NM(120), SITE(158948));
if (truthy(({ const bool t246140 = !truthy(h4_98166); t246140 ? Value(t246140) : get(self, NM(350), SITE(158949)); }))) {
return null;
}
return (less(get(h4_98166, NM(2906), SITE(158955)), Value(0.15), 1) ? TX(14209) : (less(get(h4_98166, NM(2879), SITE(158954)), Value(0.1), 1) ? TX(14210) : (less(get(h4_98166, NM(488), SITE(158953)), Value(0.3), 1) ? TX(14211) : (less(get(h4_98166, NM(1181), SITE(158952)), Value(0.1), 1) ? TX(14212) : (less(get(h4_98166, NM(1255), SITE(158951)), Value(0.02), 1) ? TX(6936) : (less(get(h4_98166, NM(273), SITE(158950)), Value((-4.0)), 0) ? TX(14213) : TX(14214)))))));
}
// function 149276
Value w17360(const Call& c) { (void)c;     Value i_98417 = c[0]; 
return ({ const Value t246975 = listed({TX(47), TX(56), TX(48), TX(173)}); ({ const Value t246976[] = {get(i_98417, NM(56), SITE(159799))}; invoke(t246975, NM(277), SITE(159800), t246976, uint32_t(1)); }); });
}
// fresh 149285
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246977 = Value(object()); set(self, NM(638), t246977, SITE(159801)); t246977; });
(void)({ const double t246978 = 0.0; set(self, NM(2573), Value(t246978), SITE(159802)); t246978; });
(void)({ const double t246979 = 1200.0; set(self, NM(1754), Value(t246979), SITE(159803)); t246979; });
(void)({ const Value t246980 = null; set(self, NM(119), t246980, SITE(159804)); t246980; });
(void)({ const Value t246981 = self; ({ const Value t246982[] = {Value(true)}; invoke(t246981, NM(31), SITE(159805), t246982, uint32_t(1)); }); });
return undefined;
}
// cut 149547
Value w17394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(924), SITE(160224)))) {
(void)({ const Value t247266 = get(self, NM(873), SITE(160225)); ({ const Value t247267[] = {get(self, NM(924), SITE(160226))}; invoke(t247266, NM(75), SITE(160227), t247267, uint32_t(1)); }); });
}
return undefined;
}
// draw 149898
Value w17423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98628 = c[0]; 
(void)({ const Value t247885 = get(self, NM(77), SITE(161047)); ({ const Value t247886[] = {Value(!truthy(({ const Value t247890 = get(self, NM(1700), SITE(161048)); !truthy(t247890) ? t247890 : ({ Value t247888; t247888 = ({ const Value t247889 = get(self, NM(1474), SITE(161049)); if (t247889.none()) goto L247887; get(t247889, NM(524), SITE(161050)); }); L247887: t247888; }); })))}; invoke(t247885, NM(2415), SITE(161051), t247886, uint32_t(1)); }); });
{ Finally fin_247891([&] {
(void)({ const Value t247892 = get(self, NM(77), SITE(161052)); invoke(t247892, NM(75), SITE(161053), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t247893 = self; ({ const Value t247894[] = {t_98628}; invoke(t247893, NM(267), SITE(161054), t247894, uint32_t(1)); }); });
}
}
return undefined;
}
// wedge2 150042
Value w17441(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98630 = c.fn->held_()[0]; const Value soft9_98653 = c.fn->held_()[1];  Value X_98748 = c[0]; Value y2_98749 = c[1]; 
return f17438((truthy(get(self, NM(1159), SITE(161601))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98748, y2_98749, x_98630, soft9_98653);
}
// clamp27 150481
Value w17485(const Call& c) { (void)c;     Value x_98901 = c[0]; 
return (less(x_98901, Value(0.0), 0) ? Value(0.0) : (less(x_98901, Value(1.0), 1) ? Value(1.0) : x_98901));
}
// log 151591
Value w17585(const Call& c) { (void)c;     Value x_99075 = c[0]; Value k_99076 = c[1]; 
return glue({TX(14520), (equal(k_99076, TX(14510)) ? TX(14521) : TX(14522))});
}
// only 152234
Value w17774(const Call& c) { (void)c;     Value x_99263 = c[0]; 
return get(get(x_99263, NM(181), SITE(162577)), NM(2004), SITE(162578));
}
// function 152307
Value w17796(const Call& c) { Globals& G = *now_; (void)c;     Value x_99274 = c[0]; 
return ({ const Value t249331[] = {x_99274}; call(G.know_4577, undefined, t249331, uint32_t(1)); });
}
// his 152789
Value w17868(const Call& c) { (void)c;     Value r_99393 = c[0]; 
return (equal(get(r_99393, NM(3873), SITE(162702)), TX(1346)) ? TX(15339) : TX(15343));
}
// note 152814
Value w17871(const Call& c) { (void)c;     Value s2_99396 = c[0]; Value text2_99397 = c[1]; Value t249493 = c[2]; if (t249493.undef()) t249493 = TX(2); Value tone3_99398 = t249493; 
(void)({ const Value t249494 = get(s2_99396, NM(2035), SITE(162707)); ({ const Value t249495[] = {made(SHAPE(2457), {get(s2_99396, NM(395), SITE(162708)), get(s2_99396, NM(1900), SITE(162709)), text2_99397, tone3_99398})}; invoke(t249494, NM(2), SITE(162710), t249495, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99396, NM(2035), SITE(162711)), SITE(162712)), Value(900.0), 1)) {
(void)({ const Value t249496 = get(s2_99396, NM(2035), SITE(162713)); invoke(t249496, NM(242), SITE(162714), nullptr, uint32_t(0)); });
}
return undefined;
}
// basis 152946
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99480 = c[0]; Value t249642 = c[1]; if (t249642.undef()) t249642 = Value(2.0); Value dist_99481 = t249642; Value t249643 = c[2]; if (t249643.undef()) t249643 = TX(2); Value ground5_99482 = t249643; 
Value n3_99483 = lengthOf(({ const Value t249644[] = {car3_99480, dist_99481, ground5_99482}; call(G.lastRuns_4706, undefined, t249644, uint32_t(3)); }), SITE(162819));
if (truthy(n3_99483)) {
return (less(n3_99483, Value(1.0), 1) ? TX(2896) : TX(2397));
}
return (truthy(({ const Value t249649 = ({ const Value t249645 = listed({dist_99481, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249646[] = {Value(function(w17910, "", 1, {car3_99480}, 2))}; invoke(t249645, NM(55), SITE(162820), t249646, uint32_t(1)); }); }); truthy(t249649) ? t249649 : ({ const Value t249648 = ground5_99482; !truthy(t249648) ? t249648 : lengthOf(({ const Value t249647[] = {car3_99480, dist_99481}; call(G.lastRuns_4706, undefined, t249647, uint32_t(2)); }), SITE(162821)); }); })) ? TX(2775) : TX(14935));
}
// ok 153524
Value w18080(const Call& c) { (void)c;      
return Value(true);
}
// cash 153640
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99698 = c[0]; Value v_99699 = c[1]; 
return ({ const Value t250049[] = {Value((less(v_99699, Value(0.0), 2) || less(get(s2_99698, NM(885), SITE(163131)), v_99699, 3))), TX(3201)}; call(G.need2_4786, undefined, t250049, uint32_t(2)); });
}
// function 153671
Value w18098(const Call& c) { (void)c;     Value x_99716 = c[0]; 
return get(x_99716, NM(181), SITE(163168));
}
// buy 153709
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99739 = c[0]; Value id_99740 = c[1]; 
(void)({ const Value t250171[] = {s2_99739}; call(G.free2_4787, undefined, t250171, uint32_t(1)); });
Value l_99741 = ({ const Value t250172 = get(s2_99739, NM(1729), SITE(163224)); ({ const Value t250173[] = {Value(function(w18107, "", 1, {id_99740}, 2))}; invoke(t250172, NM(355), SITE(163225), t250173, uint32_t(1)); }); });
(void)({ const Value t250174[] = {l_99741, TX(15428)}; call(G.need2_4786, undefined, t250174, uint32_t(2)); });
(void)({ const Value t250175[] = {Value(less(lengthOf(get(s2_99739, NM(1391), SITE(163226)), SITE(163227)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250175, uint32_t(2)); });
(void)({ const Value t250176[] = {s2_99739, get(l_99741, NM(517), SITE(163228))}; call(G.cash_4789, undefined, t250176, uint32_t(2)); });
(void)f4979(s2_99739, Value((-num(get(l_99741, NM(517), SITE(163229))))), TX(3247));
Value car3_99742 = get(l_99741, NM(930), SITE(163230));
for (Walk t250177(get(l_99741, NM(1895), SITE(163231))); t250177.next();) { Value f3_99744 = t250177.now();
{
Value x_99745 = ({ const Value t250178 = get(car3_99742, NM(1911), SITE(163232)); ({ const Value t250179[] = {Value(function(w18108, "", 1, {f3_99744}, 2))}; invoke(t250178, NM(355), SITE(163233), t250179, uint32_t(1)); }); });
if (truthy(x_99745)) {
(void)({ const bool t250180 = true; set(x_99745, NM(1895), Value(t250180), SITE(163234)); t250180; });
}
}
}
(void)({ const Value t250181 = get(l_99741, NM(517), SITE(163235)); set(car3_99742, NM(1933), t250181, SITE(163236)); t250181; });
(void)({ const Value t250182 = get(s2_99739, NM(1391), SITE(163237)); ({ const Value t250183[] = {car3_99742}; invoke(t250182, NM(2), SITE(163238), t250183, uint32_t(1)); }); });
(void)({ const Value t250186 = ({ const Value t250184 = get(s2_99739, NM(1729), SITE(163239)); ({ const Value t250185[] = {Value(function(w18109, "", 1, {l_99741}, 2))}; invoke(t250184, NM(52), SITE(163240), t250185, uint32_t(1)); }); }); set(s2_99739, NM(1729), t250186, SITE(163241)); t250186; });
(void)({ Value t250189 = get(s2_99739, NM(1925), SITE(163244)); ({ const Value t250188 = add(({ const Value t250187 = get(get(s2_99739, NM(1925), SITE(163242)), NM(2119), SITE(163243)); truthy(t250187) ? t250187 : Value(0.0); }), Value(1.0)); set(t250189, NM(2119), t250188, SITE(163245)); t250188; }); });
(void)({ const Value t250190[] = {s2_99739, ({ const Value t250191[] = {s2_99739, TX(4586), listed({glue({TX(15437), ({ const Value t250192[] = {get(car3_99742, NM(110), SITE(163246))}; call(G.a_4628, undefined, t250192, uint32_t(1)); }), TX(3122), ({ const Value t250193[] = {get(l_99741, NM(517), SITE(163247))}; call(G.money_4599, undefined, t250193, uint32_t(1)); }), TX(2762), (truthy(({ const Value t250195 = get(l_99741, NM(1895), SITE(163249)); ({ const Value t250196[] = {Value(function(w18110, "", 1, {}, 2))}; invoke(t250195, NM(55), SITE(163250), t250196, uint32_t(1)); }); })) ? TX(15438) : ({ const Value t250194[] = {get(car3_99742, NM(110), SITE(163248)), TX(15439), TX(15440)}; call(G.by2_4627, undefined, t250194, uint32_t(3)); }))}), glue({({ const Value t250197[] = {get(l_99741, NM(517), SITE(163251))}; call(G.money_4599, undefined, t250197, uint32_t(1)); }), TX(15441), ({ const Value t250198[] = {get(car3_99742, NM(110), SITE(163252))}; call(G.a_4628, undefined, t250198, uint32_t(1)); }), TX(2801)}), glue({({ const Value t250199[] = {({ const Value t250200[] = {get(car3_99742, NM(110), SITE(163253))}; call(G.a_4628, undefined, t250200, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250199, uint32_t(1)); }), TX(15442), ({ const Value t250201[] = {get(l_99741, NM(517), SITE(163254))}; call(G.money_4599, undefined, t250201, uint32_t(1)); }), TX(15443), (truthy(get(l_99741, NM(2080), SITE(163255))) ? TX(15444) : TX(15445))})})}; call(G.say2_4608, undefined, t250191, uint32_t(3)); })}; call(G.note_4676, undefined, t250190, uint32_t(2)); });
return undefined;
}
// next 154403
Value w18176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99968 = c[0]; 
Value e_99969 = get(s2_99968, NM(2034), SITE(164005));
(void)({ const Value t251213[] = {Value(equal(({ Value t251215; t251215 = ({ const Value t251216 = e_99969; if (t251216.none()) goto L251214; get(t251216, NM(1755), SITE(164006)); }); L251214: t251215; }), TX(3333))), TX(15470)}; call(G.need2_4786, undefined, t251213, uint32_t(2)); });
(void)f5101(s2_99968);
return undefined;
}
// partsText 154598
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value l_100042 = c[0]; 
return (less(lengthOf(l_100042, SITE(164132)), Value(1.0), 1) ? ({ const Value t251357[] = {({ const Value t251360 = ({ const Value t251358 = l_100042; ({ const Value t251359[] = {Value(function(w18219, "", 1, {}, 2))}; invoke(t251358, NM(16), SITE(164130), t251359, uint32_t(1)); }); }); ({ const Value t251361[] = {TX(2680)}; invoke(t251360, NM(17), SITE(164131), t251361, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t251357, uint32_t(1)); }) : TX(2));
}
// function 155506
Value w18253(const Call& c) { (void)c;     Value c2_100122 = c[0]; 
return get(c2_100122, NM(49), SITE(164285));
}
// tick 155957
Value w18442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253139 = get(self, NM(3524), SITE(165994)); needObject(t253139); Value S37_100500 = get(t253139, NM(601), SITE(165995)); Value host4_100501 = get(t253139, NM(2191), SITE(165996)); Value r_100502 = get(S37_100500, NM(1783), SITE(165997)); Value t_100503 = get(host4_100501, NM(939), SITE(165998));
if ((!truthy(r_100502) || ({ Value t253140 = get(t_100503, NM(2379), SITE(165999)); equal(t253140, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253141 = self; ({ const Value t253142[] = {r_100502, t_100503}; invoke(t253141, NM(2277), SITE(166000), t253142, uint32_t(2)); }); });
if ((less(get(t_100503, NM(2321), SITE(166001)), Value(0.0), 1) && less(get(t_100503, NM(1829), SITE(166002)), Value(5.0), 1))) {
{
({ const Value t253143 = r_100502; const Value t253145 = get(t253143, NM(115), SITE(166003)); const double t253146 = (num(t253145) + 1.0); set(t253143, NM(115), Value(t253146), SITE(166004)); t253146; });
if (({ Value t253147 = get(t_100503, NM(0), SITE(166005)); less(t253147, Value((num(get(t_100503, NM(1844), SITE(166006))) * 0.82)), 1); })) {
({ const Value t253148 = r_100502; const Value t253150 = get(t253148, NM(1307), SITE(166007)); const double t253151 = (num(t253150) + 1.0); set(t253148, NM(1307), Value(t253151), SITE(166008)); t253151; });
}
}
}
if (truthy(({ const bool t253154 = ((!truthy(get(r_100502, NM(2387), SITE(166009))) && !truthy(get(r_100502, NM(2341), SITE(166010)))) && less(get(t_100503, NM(1755), SITE(166011)), Value(1.0), 0)); !t253154 ? Value(t253154) : ({ const Value t253152 = self; ({ const Value t253153[] = {r_100502, t_100503}; invoke(t253152, NM(479), SITE(166012), t253153, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253155 = true; set(r_100502, NM(2387), Value(t253155), SITE(166013)); t253155; });
(void)({ const Value t253156 = get(self, NM(3524), SITE(166014)); ({ const Value t253157[] = {TX(16162), TX(4967), Value(9000.0)}; invoke(t253156, NM(967), SITE(166015), t253157, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100502, NM(412), SITE(166016))) && !truthy(get(r_100502, NM(2891), SITE(166017)))) && !truthy(get(r_100502, NM(2341), SITE(166018)))) && less(get(t_100503, NM(1755), SITE(166019)), Value(1.0), 3)) && (({ Value t253159 = ({ const Value t253158 = global(NM(1028), SITE(166020)); invoke(t253158, NM(939), SITE(166021), nullptr, uint32_t(0)); }); (num(t253159) - num(get(S37_100500, NM(2325), SITE(166022)))); }) > 600.0))) {
{
(void)({ const bool t253160 = true; set(r_100502, NM(2891), Value(t253160), SITE(166023)); t253160; });
(void)({ Value t253162; t253162 = ({ const Value t253163 = r_100502; const Value t253164 = get(t253163, NM(2788), SITE(166024)); if (t253164.none()) goto L253161; call(t253164, t253163, nullptr, uint32_t(0)); }); L253161: t253162; });
}
}
if (truthy(({ const Value t253167 = get(r_100502, NM(1902), SITE(166025)); !truthy(t253167) ? t253167 : Value((({ Value t253166 = ({ const Value t253165 = global(NM(1028), SITE(166026)); invoke(t253165, NM(939), SITE(166027), nullptr, uint32_t(0)); }); (num(t253166) - num(get(S37_100500, NM(2325), SITE(166028)))); }) > 1500.0)); }))) {
(void)({ const Value t253168 = self; ({ const Value t253169[] = {r_100502, t_100503}; invoke(t253168, NM(1972), SITE(166029), t253169, uint32_t(2)); }); });
}
return undefined;
}
// function 156948
Value w18548(const Call& c) { (void)c;   const Value B12_100763 = c.fn->held_()[0];  Value a2_100765 = c[0]; Value b_100766 = c[1]; Value i_100767 = c[2]; 
return (({ double t253918 = ({ double t253914 = ({ Value t253912 = element(b_100766, 2.0); (num(t253912) - num(element(b_100766, 0.0))); }); (t253914 * ({ Value t253913 = element(b_100766, 3.0); (num(t253913) - num(element(b_100766, 1.0))); })); }); (t253918 > ({ double t253917 = ({ Value t253915 = element(element(B12_100763, a2_100765), 2.0); (num(t253915) - num(element(element(B12_100763, a2_100765), 0.0))); }); (t253917 * ({ Value t253916 = element(element(B12_100763, a2_100765), 3.0); (num(t253916) - num(element(element(B12_100763, a2_100765), 1.0))); })); })); }) ? i_100767 : a2_100765);
}
// cat 157408
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4972;
}
// function 157743
Value w18673(const Call& c) { (void)c;   const Value s2_101019 = c.fn->held_()[0];  Value p2_101022 = c[0]; 
(void)({ const Value t254516 = p2_101022; ({ const Value t254517[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16285)}; invoke(t254516, NM(126), SITE(167384), t254517, uint32_t(5)); }); });
(void)({ const Value t254518 = p2_101022; ({ const Value t254519[] = {get(s2_101019, NM(1812), SITE(167385)), Value(0.0), Value((-0.012)), Value(0.045), TX(4299)}; invoke(t254518, NM(122), SITE(167386), t254519, uint32_t(5)); }); });
return undefined;
}
// mixc14 158098
Value w18695(const Call& c) { (void)c;     Value a2_101098 = c[0]; Value b_101099 = c[1]; Value u_101100 = c[2]; 
return ({ const Value t254722 = a2_101098; ({ const Value t254723[] = {Value(function(w18696, "", 2, {b_101099, u_101100}, 2))}; invoke(t254722, NM(16), SITE(167496), t254723, uint32_t(1)); }); });
}
// rest4 159984
Value w18972(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160139
Value w19024(const Call& c) { (void)c;      
return Value(1.0);
}
// rest 160156
Value w19034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160461
Value w19068(const Call& c) { (void)c;     Value c2_101922 = c[0]; 
{ double n3_101923 = 0.0;
for (; (n3_101923 < 9.0); (n3_101923 = (n3_101923 + 1.0))) {
{
Value u_101924 = ({ Value t257055 = get(c2_101922, NM(122), SITE(169209)); f58(t257055, 0.05, n3_101923, Value(9.0), undefined); });
(void)({ const Value t257056 = get(c2_101922, NM(221), SITE(169210)); ({ const Value t257057[] = {({ const Value t257058 = c2_101922; ({ const Value t257059[] = {Value(({ double t257062 = ({ double t257060 = (num(get(get(c2_101922, NM(633), SITE(169211)), NM(128), SITE(169212))) - 0.9); (t257060 + (n3_101923 * 0.22)); }); (t257062 + (0.1 * std::sin(num(({ Value t257061 = get(c2_101922, NM(122), SITE(169213)); add(t257061, Value(n3_101923)); }))))); }))}; invoke(t257058, NM(83), SITE(169214), t257059, uint32_t(1)); }); }), Value(({ Value t257064 = get(get(c2_101922, NM(2205), SITE(169215)), NM(8), SITE(169216)); (num(t257064) - ({ double t257063 = (0.4 + (num(u_101924) * 1.7)); (t257063 * num(get(get(c2_101922, NM(2205), SITE(169217)), NM(135), SITE(169218)))); })); })), Value(function(w19069, "", 1, {u_101924}, 2))}; invoke(t257056, NM(53), SITE(169219), t257057, uint32_t(3)); }); });
}
} }
return undefined;
}
// z 161299
Value f19164(double a2_102203, Value c2_102196) { 
return glue({TX(85), c2_102196, TX(1), Value(a2_102203), TX(21)});
}
// onlooker 161845
Value w19176(const Call& c) { (void)c;     Value t_102259 = c[0]; Value c2_102260 = c[1]; Value d_102261 = c[2]; Value t257722 = c[3]; if (t257722.undef()) t257722 = Value(({ Value t257723 = get(get(c2_102260, NM(425), SITE(169611)), NM(128), SITE(169612)); (num(t257723) - (num(d_102261) * 0.9)); })); Value x_102262 = t257722; 
return ({ Value t257724 = (equal(get(c2_102260, NM(909), SITE(169613)), TX(2886)) ? TX(944) : TX(3315)); Value t257725 = (less(t_102259, Value(7.1), 0) ? listed({listed({Value(0.0), x_102262, TX(941)})}) : listed({listed({Value(7.1), x_102262, TX(941)}), listed({Value(8.9), x_102262, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102262) - (num(d_102261) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102262) - (num(d_102261) * 0.6))), TX(974)})})); f5320(t_102259, t257724, t257725, made(SHAPE(872), {d_102261, Value(1.0)})); });
}
// function 162249
Value w19219(const Call& c) { (void)c;   const Value x_102342 = c.fn->held_()[0];  Value p_102348 = c[0]; 
return ({ const Value t257881 = p_102348; ({ const Value t257882[] = {Value((num(x_102342) - 0.5)), Value(0.0), Value(function(w19220, "", 1, {}, 2))}; invoke(t257881, NM(431), SITE(169724), t257882, uint32_t(3)); }); });
}
// function 162397
Value w19264(const Call& c) { (void)c;     Value c2_102478 = c[0]; 
return get(get(c2_102478, NM(425), SITE(170002)), NM(930), SITE(170003));
}
// at 162425
Value w19275(const Call& c) { (void)c;   const Value h4_102504 = c.fn->held_()[0]; const Value k_102503 = c.fn->held_()[1];  Value t_102507 = c[0]; 
return made(SHAPE(2589), {({ const Value t258286 = h4_102504; ({ const Value t258287[] = {t_102507}; invoke(t258286, NM(53), SITE(170056), t258287, uint32_t(1)); }); }), listed({({ const Value t258288 = k_102503; ({ const Value t258289[] = {t_102507}; invoke(t258288, NM(53), SITE(170057), t258289, uint32_t(1)); }); })})});
}
// function 162460
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102537 = c[0]; 
const Value t258391 = c2_102537; needObject(t258391); Value P14_102538 = get(t258391, NM(633), SITE(170141)); Value G16_102539 = get(t258391, NM(425), SITE(170142)); double a2_102540 = (num(get(G16_102539, NM(534), SITE(170143))) - 0.12); Value b_102541 = add(get(G16_102539, NM(532), SITE(170144)), Value(0.1)); Value k_102542 = ({ const Value t258392[] = {TX(944), Value((num(get(P14_102538, NM(12), SITE(170145))) - 0.5))}; construct(G.Way2_4924, t258392, uint32_t(2)); });
(void)({ const Value t258397 = ({ const Value t258395 = ({ const Value t258393 = k_102542; ({ const Value t258394[] = {Value(a2_102540), Value(1.4)}; invoke(t258393, NM(918), SITE(170146), t258394, uint32_t(2)); }); }); ({ const Value t258396[] = {Value(1.0)}; invoke(t258395, NM(644), SITE(170147), t258396, uint32_t(1)); }); }); ({ const Value t258398[] = {TX(789), Value(1.0)}; invoke(t258397, NM(922), SITE(170148), t258398, uint32_t(2)); }); });
Value t0_102543 = get(k_102542, NM(122), SITE(170149));
(void)({ const Value t258401 = ({ const Value t258399 = k_102542; ({ const Value t258400[] = {b_102541, Value(0.95)}; invoke(t258399, NM(918), SITE(170150), t258400, uint32_t(2)); }); }); ({ const Value t258402[] = {Value((-1.0))}; invoke(t258401, NM(644), SITE(170151), t258402, uint32_t(1)); }); });
Value t1_102544 = get(k_102542, NM(122), SITE(170152));
(void)({ const Value t258407 = ({ const Value t258405 = ({ const Value t258403 = k_102542; ({ const Value t258404[] = {TX(789), Value(2.8)}; invoke(t258403, NM(922), SITE(170153), t258404, uint32_t(2)); }); }); ({ const Value t258406[] = {Value((num(get(P14_102538, NM(12), SITE(170154))) - 0.5)), Value(1.6)}; invoke(t258405, NM(918), SITE(170155), t258406, uint32_t(2)); }); }); ({ const Value t258408[] = {Value(1.0)}; invoke(t258407, NM(75), SITE(170156), t258408, uint32_t(1)); }); });
return made(SHAPE(2578), {get(k_102542, NM(122), SITE(170157)), listed({listed({add(t1_102544, Value(0.5)), TX(944), TX(16706)})}), Value(array()), Value(function(w19286, "at", 1, {k_102542, t0_102543, t1_102544, Value(a2_102540)}, 2))});
}
// seeded 162569
Value w19328(const Call& c) { (void)c;     Value n3_102618 = c[0]; 
Box* s2_102619 = box(Value(({ const double t258537 = Jmod(((num(n3_102618) * 48271.0) + 11.0), 2147483647.0); truthy(t258537) ? t258537 : 1.0; })));
{ double i_102620 = 0.0;
for (; (i_102620 < 5.0); (i_102620 = (i_102620 + 1.0))) {
(void)(s2_102619->v = Value(Jmod((num(s2_102619->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19329, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102619), 0)}, 2));
}
// function 163492
Value w19431(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102909 = c.fn->held_()[0];   
return ({ Value t259706 = get(s2_102909, NM(122), SITE(171374)); add(t259706, get(self, NM(3974), SITE(171375))); });
}
// answer 163582
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102954 = c[0]; 
Value t_102955 = get(self, NM(1326), SITE(171557)); Value S37_102956 = Value(function(w19453, "S37", 1, {self}, 2));
(void)({ const Value t259869 = made(SHAPE(2665), {get(self, NM(122), SITE(171558)), add(({ const Value t259868 = ({ Value t259866; t259866 = ({ const Value t259867 = element(t_102955, id_102954); if (t259867.none()) goto L259865; get(t259867, NM(115), SITE(171559)); }); L259865: t259866; }); truthy(t259868) ? t259868 : Value(0.0); }), Value(1.0))}); put(t_102955, id_102954, t259869); t259869; });
if (truthy(({ Value t259871; t259871 = ({ const Value t259873 = ({ Value t259872 = G.PLACE5_5124; element(t259872, get(self, NM(419), SITE(171560))); }); if (t259873.none()) goto L259870; const Value t259874 = get(t259873, NM(1901), SITE(171561)); if (t259874.none()) goto L259870; ({ const Value t259875[] = {self, id_102954, get(element(t_102955, id_102954), NM(115), SITE(171562)), S37_102956}; call(t259874, t259873, t259875, uint32_t(4)); }); }); L259870: t259871; }))) {
return undefined;
}
if ((equal(id_102954, TX(3797)) || equal(id_102954, TX(513)))) {
{
(void)({ const Value t259876[] = {TX(6728)}; call(S37_102956, undefined, t259876, uint32_t(1)); });
if ((equal(get(element(t_102955, id_102954), NM(115), SITE(171563)), Value(3.0)) && !truthy(get(self, NM(2038), SITE(171564))))) {
(void)({ const Value t259877 = self; ({ const Value t259878[] = {TX(2884), TX(16728), Value(0.6)}; invoke(t259877, NM(3936), SITE(171565), t259878, uint32_t(3)); }); });
}
}
}
if (equal(id_102954, TX(910))) {
(void)({ const Value t259879[] = {TX(6742)}; call(S37_102956, undefined, t259879, uint32_t(1)); });
}
if (equal(id_102954, TX(3782))) {
(void)({ const Value t259880[] = {TX(1067)}; call(S37_102956, undefined, t259880, uint32_t(1)); });
}
if (equal(id_102954, TX(3793))) {
{
(void)({ const Value t259881[] = {TX(3937), Value((-6.0))}; call(S37_102956, undefined, t259881, uint32_t(2)); });
(void)({ const Value t259882[] = {TX(16677), Value(0.0), Value(function(w19455, "", 0, {}, 2))}; call(S37_102956, undefined, t259882, uint32_t(3)); });
}
}
if (truthy(({ const Value t259885 = ({ const Value t259883 = id_102954; ({ const Value t259884[] = {TX(2114)}; invoke(t259883, NM(354), SITE(171566), t259884, uint32_t(1)); }); }); truthy(t259885) ? t259885 : Value(equal(id_102954, TX(16726))); }))) {
(void)({ const Value t259886[] = {TX(296)}; call(S37_102956, undefined, t259886, uint32_t(1)); });
}
return undefined;
}
// function 164397
Value w19602(const Call& c) { (void)c;   const Value d_103393 = c.fn->held_()[0];  Value c2_103394 = c[0]; 
return f5890(c2_103394, d_103393);
}
// ring4 164582
Value w19622(const Call& c) { (void)c;     Value p_103442 = c[0]; Value x_103443 = c[1]; Value y_103444 = c[2]; Value d_103445 = c[3]; Value u_103446 = c[4]; 
(void)({ const Value t261188 = p_103442; ({ const Value t261189[] = {Value((num(x_103443) - 3.0)), Value((num(y_103444) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261188, NM(126), SITE(172796), t261189, uint32_t(6)); }); });
(void)({ const Value t261190 = p_103442; ({ const Value t261191[] = {x_103443, y_103444, Value(function(w19623, "", 1, {u_103446, d_103445}, 2))}; invoke(t261190, NM(431), SITE(172797), t261191, uint32_t(3)); }); });
return undefined;
}
// function 166431
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104444 = num(c.fn->held_()[0]); const double mouth2_104447 = num(c.fn->held_()[1]); const double rot_104445 = num(c.fn->held_()[2]);  Value p_104473 = c[0]; 
return ({ const Value t263955 = p_104473; ({ const Value t263956[] = {Value(0.0), Value(0.0), Value(function(w19868, "", 1, {Value(h4_104444), Value(mouth2_104447), self}, 2)), Value(rot_104445)}; invoke(t263955, NM(431), SITE(174863), t263956, uint32_t(4)); }); });
}
// function 166976
Value w19953(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104747 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104748 = c[0]; 
return ({ const Value t264661 = self; ({ const Value t264662[] = {p2_104748, i_104747->v}; invoke(t264661, NM(818), SITE(175388), t264662, uint32_t(2)); }); });
}
// f3 167262
Value f19985(Value s2_104926, Value a2_104914, double e_104921, double v_104922, Value b_104915) { 
double z_104927 = (1.0 - std::exp(((-3.1) * num(s2_104926))));
return listed({add(a2_104914, Value(((std::cos(e_104921) * v_104922) * z_104927))), Value(({ Value t265063 = add(b_104915, Value(((std::sin(e_104921) * v_104922) * z_104927))); (num(t265063) - ((0.34 * num(s2_104926)) * num(s2_104926))); }))});
}
// shine 167328
Value w19993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104956 = c[0]; 
return (less(u_104956, Value(0.0), 0) ? Value(0.0) : ({ const Value t265146 = global(NM(14), SITE(175704)); ({ Arr* t265147 = array(2); t265147->push(Value(0.0)); spread(t265147, ({ const Value t265148 = G.FIRE_5404; ({ const Value t265149[] = {Value(function(w19994, "", 1, {u_104956}, 2))}; invoke(t265148, NM(16), SITE(175705), t265149, uint32_t(1)); }); })); const Value t265147r = invoke(t265146, NM(288), SITE(175706), t265147->a, uint32_t(t265147->n)); keep(t265147); t265147r; }); }));
}
// back 168075
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p_105351 = c[0]; Value w_105352 = c[1]; Value h4_105353 = c[2]; 
return ({ const Value t266081[] = {p_105351, w_105352, h4_105353, made(SHAPE(2745), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5434, undefined, t266081, uint32_t(4)); });
}
// function 168277
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105441 = c[0]; 
(void)({ const Value t266351[] = {p2_105441, Value(0.3)}; call(G.boxstand_1504, undefined, t266351, uint32_t(2)); });
return undefined;
}
// live 168503
Value w20182(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105530 = c.fn->held_()[0];  Value p_105537 = c[0]; Value t_105538 = c[1]; 
Value u_105539 = ({ const Value t266673[] = {t_105538, Value(0.3), Value(1.2)}; call(G.st3_5365, undefined, t266673, uint32_t(3)); });
(void)({ const Value t266674[] = {p_105537, get(q2_105530, NM(846), SITE(176293)), Value((6.6 + (num(({ const Value t266675[] = {get(q2_105530, NM(846), SITE(176294))}; call(G.long3_5420, undefined, t266675, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t266674, uint32_t(4)); });
if (equal(get(q2_105530, NM(1505), SITE(176295)), TX(2776))) {
(void)({ const Value t266676[] = {p_105537, t_105538, TX(2776), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266677 = object(2); t266677->put(NM(113), TX(941)); copyInto(t266677, (less(t_105538, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266678[] = {Value(0.2), Value(0.4), ({ const Value t266679[] = {t_105538, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266679, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266678, uint32_t(3)); }), ({ const Value t266680[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266681[] = {t_105538, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266681, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266680, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266682[] = {Value((num(t_105538) * 3.0))}; call(G.sin9_5413, undefined, t266682, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266677}; })}; call(G.walk3_5419, undefined, t266676, uint32_t(5)); });
} else {
(void)({ const Value t266683[] = {p_105537, t_105538, TX(2795), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5419, undefined, t266683, uint32_t(5)); });
}
(void)({ const Value t266684[] = {p_105537, Value(4.45), TX(2880), made(SHAPE(2728), {add(t_105538, Value(2.0)), Value((-1.0)), (less(t_105538, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105538, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5418, undefined, t266684, uint32_t(4)); });
return undefined;
}
// function 169529
Value w20322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106002 = c.fn->held_()[0];  Value p2_106012 = c[0]; 
(void)({ const Value t267797 = p2_106012; ({ const Value t267798[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4395), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267797, NM(126), SITE(176904), t267798, uint32_t(8)); }); });
(void)({ const Value t267799 = p2_106012; ({ const Value t267800[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t267801 = p2_106012; ({ const Value t267802[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17606)}), listed({Value(0.4), TX(17659)}), listed({Value(1.0), TX(17660)})}; invoke(t267801, NM(236), SITE(176905), t267802, uint32_t(7)); }); }), Value(0.0)}; invoke(t267799, NM(126), SITE(176906), t267800, uint32_t(6)); }); });
(void)({ const Value t267803 = p2_106012; ({ const Value t267804[] = {Value(0.15), Value(0.055), Value(function(w20323, "", 1, {q2_106002}, 2))}; invoke(t267803, NM(431), SITE(176907), t267804, uint32_t(3)); }); });
(void)({ const Value t267805[] = {p2_106012, Value(0.15), Value(0.225), TX(17567)}; call(G.magnet_5508, undefined, t267805, uint32_t(4)); });
return undefined;
}
// function 169755
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106098 = c[0]; 
(void)({ const Value t268158 = p2_106098; ({ const Value t268159[] = {TX(17736), TX(17737)}; invoke(t268158, NM(217), SITE(177048), t268159, uint32_t(2)); }); });
(void)({ const Value t268160 = p2_106098; ({ const Value t268161[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17737), Value(0.03)}; invoke(t268160, NM(183), SITE(177049), t268161, uint32_t(3)); }); });
(void)({ const Value t268162 = p2_106098; ({ const Value t268163[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.014)}; invoke(t268162, NM(175), SITE(177050), t268163, uint32_t(7)); }); });
return undefined;
}
// over 169864
Value w20380(const Call& c) { (void)c;     Value p_106141 = c[0]; 
return ({ const Value t268286 = p_106141; ({ const Value t268287[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268286, NM(314), SITE(177102), t268287, uint32_t(5)); }); });
}
// link 170368
Value w20457(const Call& c) { (void)c;     Value p_106344 = c[0]; Value w_106345 = c[1]; Value h4_106346 = c[2]; Value t268873 = c[3]; if (t268873.undef()) t268873 = TX(17840); Value c2_106347 = t268873; 
(void)({ const Value t268874 = c2_106347; set(get(p_106344, NM(7), SITE(177357)), NM(158), t268874, SITE(177358)); t268874; });
(void)({ Value t268878 = get(p_106344, NM(7), SITE(177360)); ({ const Value t268877 = ({ const Value t268875 = p_106344; ({ const Value t268876[] = {Value(0.006)}; invoke(t268875, NM(4), SITE(177359), t268876, uint32_t(1)); }); }); set(t268878, NM(162), t268877, SITE(177361)); t268877; }); });
(void)({ const Value t268879 = get(p_106344, NM(7), SITE(177362)); invoke(t268879, NM(159), SITE(177363), nullptr, uint32_t(0)); });
{ double a2_106348 = (-num(h4_106346));
for (; ({ double t268881 = a2_106348; less(Value(t268881), add(w_106345, h4_106346), 0); }); (void)(a2_106348 = (a2_106348 + 0.135))) {
{
(void)({ const Value t268882 = get(p_106344, NM(7), SITE(177364)); ({ const Value t268883[] = {Value(a2_106348), Value(0.0)}; invoke(t268882, NM(166), SITE(177365), t268883, uint32_t(2)); }); });
(void)({ const Value t268884 = get(p_106344, NM(7), SITE(177366)); ({ const Value t268885[] = {add(Value(a2_106348), h4_106346), h4_106346}; invoke(t268884, NM(165), SITE(177367), t268885, uint32_t(2)); }); });
(void)({ const Value t268886 = get(p_106344, NM(7), SITE(177368)); ({ const Value t268887[] = {add(Value(a2_106348), h4_106346), Value(0.0)}; invoke(t268886, NM(166), SITE(177369), t268887, uint32_t(2)); }); });
(void)({ const Value t268888 = get(p_106344, NM(7), SITE(177370)); ({ const Value t268889[] = {Value(a2_106348), h4_106346}; invoke(t268888, NM(165), SITE(177371), t268889, uint32_t(2)); }); });
}
} }
(void)({ const Value t268890 = get(p_106344, NM(7), SITE(177372)); invoke(t268890, NM(163), SITE(177373), nullptr, uint32_t(0)); });
return undefined;
}
// function 170399
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106376 = c.fn->held_()[0];  Value p2_106378 = c[0]; 
(void)({ const Value t268936 = p2_106378; ({ const Value t268937[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5463, Value(0.022)}; invoke(t268936, NM(175), SITE(177390), t268937, uint32_t(7)); }); });
(void)({ const Value t268938 = p2_106378; ({ const Value t268939[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106376, Value(0.015)}; invoke(t268938, NM(175), SITE(177391), t268939, uint32_t(7)); }); });
(void)({ const Value t268940 = p2_106378; ({ const Value t268941[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106376, G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t268940, NM(126), SITE(177392), t268941, uint32_t(8)); }); });
(void)({ const Value t268942 = p2_106378; ({ const Value t268943[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17847), G.INK21_5463, Value(0.002)}; invoke(t268942, NM(216), SITE(177393), t268943, uint32_t(7)); }); });
(void)({ const Value t268944 = p2_106378; ({ const Value t268945[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17848), Value(0.0)}; invoke(t268944, NM(126), SITE(177394), t268945, uint32_t(6)); }); });
return undefined;
}
// function 170775
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value p_106642 = c[0]; Value w_106643 = c[1]; Value h4_106644 = c[2]; 
(void)({ const Value t269580[] = {p_106642, w_106643, h4_106644, made(SHAPE(2830), {Value(0.4), listed({TX(17964), TX(17965)}), listed({TX(17966), TX(17967)}), TX(17968), TX(17969)})}; call(G.FAR13_5514, undefined, t269580, uint32_t(4)); });
(void)({ const Value t269581 = p_106642; ({ const Value t269582[] = {Value(0.98), Value(((num(h4_106644) * 0.4) - 0.02)), Value(function(w20551, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269581, NM(431), SITE(177691), t269582, uint32_t(5)); }); });
(void)({ const Value t269583[] = {p_106642, Value((-0.1)), Value((num(h4_106644) - 0.06)), Value(1.1), Value((num(h4_106644) - 0.12)), Value(0.06)}; call(G.bunting_5484, undefined, t269583, uint32_t(6)); });
(void)({ const Value t269584[] = {p_106642, Value(1.1), Value((num(h4_106644) - 0.12)), Value(2.2), Value((num(h4_106644) - 0.04)), Value(0.06)}; call(G.bunting_5484, undefined, t269584, uint32_t(6)); });
return undefined;
}
// live 170841
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p_106690 = c[0]; Value t_106691 = c[1]; Value q3_106692 = c[2]; 
(void)({ const Value t269694[] = {p_106690, Value((-0.1)), Value((num(get(q3_106692, NM(200), SITE(177744))) - 0.05)), Value(1.9), Value((num(get(q3_106692, NM(200), SITE(177745))) - 0.1)), Value(0.05), t_106691}; call(G.bunting_5484, undefined, t269694, uint32_t(7)); });
bool chain2_106693 = equal(get(q3_106692, NM(919), SITE(177746)), TX(14901)); bool no_106694 = equal(get(q3_106692, NM(919), SITE(177747)), TX(8780));
(void)({ double t269698 = (num(({ const Value t269695[] = {q3_106692, Value(1.15)}; call(G.pit2_5510, undefined, t269695, uint32_t(2)); })) - 0.1); f5983(p_106690, TX(2480), 0.62, Value(t269698), 1.15, made(SHAPE(2846), {t_106691, TX(919), listed({Value(0.26), Value((chain2_106693 ? (-0.2) : (-0.36)))}), TX(4680), Value(function(w20567, "what", 2, {Value(chain2_106693)}, 2)), ({ const Value t269696 = q3_106692; ({ const Value t269697[] = {TX(2480), t_106691}; invoke(t269696, NM(2285), SITE(177748), t269697, uint32_t(2)); }); }), (equal(get(q3_106692, NM(919), SITE(177749)), TX(3680)) ? TX(4531) : TX(2)), Value((equal(get(q3_106692, NM(919), SITE(177750)), TX(3680)) ? (-0.6) : (no_106694 ? 1.3 : 0.4))), (((no_106694 || chain2_106693) || !truthy(get(q3_106692, NM(919), SITE(177751)))) ? TX(4653) : TX(2))})); });
return undefined;
}
// function 172112
Value w20796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107248 = c[0]; 
return glue({TX(18215), Value((num(({ const Value t271727 = get(self, NM(74), SITE(179636)); ({ const Value t271728[] = {c2_107248}; invoke(t271727, NM(2), SITE(179637), t271728, uint32_t(1)); }); })) - 1.0)), TX(13923), (truthy(get(c2_107248, NM(854), SITE(179638))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271729[] = {get(c2_107248, NM(1953), SITE(179639))}; call(G.h3_5539, undefined, t271729, uint32_t(1)); }), (truthy(({ const Value t271731[] = {c2_107248}; call(G.sum4_5542, undefined, t271731, uint32_t(1)); })) ? glue({TX(18188), ({ const Value t271730[] = {c2_107248}; call(G.sum4_5542, undefined, t271730, uint32_t(1)); }), TX(4801)}) : TX(2)), TX(18089), ({ const Value t271732[] = {({ const Value t271733 = get(c2_107248, NM(854), SITE(179640)); truthy(t271733) ? t271733 : get(c2_107248, NM(476), SITE(179641)); })}; call(G.h3_5539, undefined, t271732, uint32_t(1)); }), TX(13916)});
}
// function 172291
Value w20891(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107445 = c.fn->held_()[0]; const Value main_107446 = c.fn->held_()[1]; const Value v_107443 = c.fn->held_()[2];  Value g_107451 = c[0]; Value k_107452 = c[1]; 
if (!looseEqual(get(g_107451, NM(3897), SITE(180241)), null)) {
{
(void)({ const Value t272336 = out10_107445; ({ const Value t272337[] = {glue({(truthy(get(g_107451, NM(1938), SITE(180243))) ? glue({TX(18382), ({ const Value t272338[] = {get(g_107451, NM(1938), SITE(180242))}; call(G.h3_5539, undefined, t272338, uint32_t(1)); }), TX(2694)}) : TX(2)), TX(18383), ({ const Value t272341 = ({ const Value t272339 = get(g_107451, NM(1952), SITE(180244)); ({ const Value t272340[] = {Value(function(w20892, "", 1, {g_107451, self}, 2))}; invoke(t272339, NM(16), SITE(180245), t272340, uint32_t(1)); }); }); ({ const Value t272342[] = {TX(2)}; invoke(t272341, NM(17), SITE(180246), t272342, uint32_t(1)); }); }), TX(2694)})}; invoke(t272336, NM(2), SITE(180247), t272337, uint32_t(1)); }); });
return undefined;
}
}
Value l_107453 = ({ const Value t272343 = get(g_107451, NM(1952), SITE(180248)); ({ const Value t272344[] = {Value(function(w20893, "", 1, {main_107446}, 2))}; invoke(t272343, NM(52), SITE(180249), t272344, uint32_t(1)); }); });
if (equal(get(g_107451, NM(56), SITE(180250)), TX(2525))) {
{
Value c2_107457 = element(l_107453, 0.0);
(void)({ const Value t272345 = out10_107445; ({ const Value t272346[] = {glue({TX(18384), Value((num(({ const Value t272347 = get(self, NM(74), SITE(180251)); ({ const Value t272348[] = {c2_107457}; invoke(t272347, NM(2), SITE(180252), t272348, uint32_t(1)); }); })) - 1.0)), TX(18068), ({ const Value t272349[] = {get(g_107451, NM(1938), SITE(180253))}; call(G.h3_5539, undefined, t272349, uint32_t(1)); }), TX(16190), ({ const Value t272350[] = {g_107451}; call(G.pic_5532, undefined, t272350, uint32_t(1)); }), TX(17041), ({ const Value t272351[] = {get(g_107451, NM(37), SITE(180254))}; call(G.h3_5539, undefined, t272351, uint32_t(1)); }), TX(4801), (truthy(get(g_107451, NM(839), SITE(180256))) ? ({ const Value t272352[] = {get(g_107451, NM(839), SITE(180255))}; call(G.bars4_5545, undefined, t272352, uint32_t(1)); }) : TX(2)), TX(4841)})}; invoke(t272345, NM(2), SITE(180257), t272346, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107451, NM(56), SITE(180258)), TX(4627))) {
{
(void)({ const Value t272353 = out10_107445; ({ const Value t272354[] = {glue({TX(18385), ({ const Value t272355[] = {get(g_107451, NM(1938), SITE(180259))}; call(G.h3_5539, undefined, t272355, uint32_t(1)); }), TX(18386), ({ const Value t272356[] = {get(g_107451, NM(930), SITE(180260))}; call(G.h3_5539, undefined, t272356, uint32_t(1)); }), TX(18387), ({ const Value t272357[] = {g_107451}; call(G.pic_5532, undefined, t272357, uint32_t(1)); }), TX(18388), ({ const Value t272358[] = {get(g_107451, NM(37), SITE(180261))}; call(G.h3_5539, undefined, t272358, uint32_t(1)); }), TX(18253)})}; invoke(t272353, NM(2), SITE(180262), t272354, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107451, NM(1828), SITE(180263)))) {
{
Value x_107458 = ({ const Value t272359 = self; ({ const Value t272360[] = {({ Value t272363 = ({ Value t272362 = get(v_107443, NM(1954), SITE(180264)); add(t272362, ({ const Value t272361 = get(v_107443, NM(110), SITE(180265)); !t272361.none() ? t272361 : TX(2); })); }); add(t272363, get(g_107451, NM(1938), SITE(180266))); }), get(g_107451, NM(1938), SITE(180267)), ({ const Value t272364 = get(g_107451, NM(300), SITE(180268)); truthy(t272364) ? t272364 : TX(2); }), get(g_107451, NM(37), SITE(180269)), Value(function(w20894, "", 0, {l_107453, self}, 2)), Value(true)}; invoke(t272359, NM(4039), SITE(180270), t272360, uint32_t(6)); }); });
if (truthy(({ Value t272366; t272366 = ({ const Value t272368 = ({ Value t272367 = get(v_107443, NM(1955), SITE(180271)); element(t272367, (num(k_107452) - 1.0)); }); if (t272368.none()) goto L272365; get(t272368, NM(1828), SITE(180272)); }); L272365: t272366; }))) {
(void)({ double t272374 = (num(lengthOf(out10_107445, SITE(180275))) - 1.0); ({ const Value t272373 = add(add(({ const Value t272371 = ({ const Value t272369 = out10_107445; ({ const Value t272370[] = {Value((-1.0))}; invoke(t272369, NM(53), SITE(180273), t272370, uint32_t(1)); }); }); ({ const Value t272372[] = {Value(0.0), Value((-6.0))}; invoke(t272371, NM(211), SITE(180274), t272372, uint32_t(2)); }); }), x_107458), TX(2694)); put(out10_107445, Value(t272374), t272373); t272373; }); });
} else {
(void)({ const Value t272375 = out10_107445; ({ const Value t272376[] = {glue({TX(18181), x_107458, TX(2694)})}; invoke(t272375, NM(2), SITE(180276), t272376, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272378 = ({ const Value t272377 = get(g_107451, NM(37), SITE(180277)); truthy(t272377) ? t272377 : lengthOf(l_107453, SITE(180278)); }); truthy(t272378) ? t272378 : get(g_107451, NM(626), SITE(180279)); }))) {
(void)({ const Value t272379 = out10_107445; ({ const Value t272380[] = {({ const Value t272381 = self; ({ const Value t272382[] = {g_107451, l_107453}; invoke(t272381, NM(82), SITE(180280), t272382, uint32_t(2)); }); })}; invoke(t272379, NM(2), SITE(180281), t272380, uint32_t(1)); }); });
}
}
return undefined;
}
// stop 172374
Value w20910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272476 = self; const Value t272478 = get(t272476, NM(363), SITE(180354)); const double t272479 = (num(t272478) + 1.0); set(t272476, NM(363), Value(t272479), SITE(180355)); t272479; });
(void)({ const Value t272480[] = {get(self, NM(494), SITE(180357))}; call(global(NM(1214), SITE(180356)), undefined, t272480, uint32_t(1)); });
(void)({ const Value t272481 = get(self, NM(167), SITE(180358)); invoke(t272481, NM(944), SITE(180359), nullptr, uint32_t(0)); });
return undefined;
}
// $ 172383
Value w20911(const Call& c) { (void)c;     Value q2_107492 = c[0]; 
return ({ const Value t272482 = global(NM(5), SITE(180360)); ({ const Value t272483[] = {q2_107492}; invoke(t272482, NM(2370), SITE(180361), t272483, uint32_t(1)); }); });
}
// aUp 173673
Value w21040(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5714 == 1.0)) {
(void)({ const Value t273372 = G.host3_5560; ({ const Value t273373[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273372, NM(2317), SITE(181223), t273373, uint32_t(2)); }); });
}
if ((G.holdA_5714 == 5.0)) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5714 = 0.0);
return undefined;
}
// function 173836
Value w21088(const Call& c) { (void)c;   const Value e_107684 = c.fn->held_()[0];   
return ({ const Value t273535 = get(e_107684, NM(18), SITE(181369)); ({ const Value t273536[] = {TX(3172)}; invoke(t273535, NM(2376), SITE(181370), t273536, uint32_t(1)); }); });
}
// venue 174712
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5824;
}
// site 174712
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(1745), SITE(182269));
}
// function 174861
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5758, undefined, nullptr, uint32_t(0));
}
// function 174890
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(182427)), TX(2787)) ? f6070() : ({ const Value t274681 = G.host3_5560; ({ const Value t274682[] = {TX(18502)}; invoke(t274681, NM(2317), SITE(182426), t274682, uint32_t(1)); }); }));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f209, "germanyview.js:120 x"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)w336, "road.js:138 function"},
{(const void*)w437, "road.js:208 function"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)w731, "wildkin.js:117 function"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)w1355, "stationmoonrest.js:38 function"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)g1746, "weather.js:195 fetchLive"}, {(const void*)w1746, "weather.js:195 fetchLive"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)f2380, "alpsland.js:72 fronts3"}, {(const void*)w2380, "alpsland.js:72 fronts3"},
{(const void*)f2514, "nevadaland.js:145 fronts5"}, {(const void*)w2514, "nevadaland.js:145 fronts5"},
{(const void*)f2613, "africalittles.js:20 tint4"}, {(const void*)w2613, "africalittles.js:20 tint4"},
{(const void*)w2617, "africalittles.js:104 function"},
{(const void*)f2835, "africaplaces.js:34 sodalakes"},
{(const void*)f2860, "africaplaces.js:90 pick7"},
{(const void*)f2887, "floridaview.js:65 shoals"},
{(const void*)f2892, "floridaview.js:78 r"},
{(const void*)w2933, "floridaview.js:332 function"},
{(const void*)f3049, "mooncity.js:38 r"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3141, "mooncity.js:138 heap4"}, {(const void*)w3141, "mooncity.js:138 heap4"},
{(const void*)f3269, "moonlockview.js:66 roof"},
{(const void*)f3475, "japantokyo.js:142 r"},
{(const void*)w3487, "japantokyo.js:164 function"},
{(const void*)w3550, "japantowns.js:23 function"},
{(const void*)f3588, "japansights.js:59 templegate"}, {(const void*)w3588, "japansights.js:59 templegate"},
{(const void*)f3604, "japansights.js:87 warehouses"}, {(const void*)w3604, "japansights.js:87 warehouses"},
{(const void*)w3662, "coarse.js:40 function"},
{(const void*)f3693, "gallery.js:7 bank5"},
{(const void*)f3695, "gallery.js:15 F6"},
{(const void*)f3897, "stop.js:16 line8"},
{(const void*)w3937, "form3.js:68 function"},
{(const void*)f4019, "form3.js:129 back5"},
{(const void*)f4109, "houses.js:54 one8"},
{(const void*)f4188, "meet.js:17 own8"},
{(const void*)f4329, "skin.js:18 sy"},
{(const void*)w4359, "solid.js:8 wing"},
{(const void*)w4387, "solid.js:24 rear"},
{(const void*)f4599, "traffic.js:382 cabface"},
{(const void*)f4623, "tells.js:9 burn"},
{(const void*)w4661, "gl.js:246 function"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)w4763, "ground.js:29 function"},
{(const void*)f4796, "stage.js:18 print"},
{(const void*)f4851, "builder.js:134 wonder"}, {(const void*)w4851, "builder.js:134 wonder"},
{(const void*)f4862, "builder.js:15 other2"},
{(const void*)f4935, "story.js:562 cheese2"},
{(const void*)f4982, "career.js:196 q2"},
{(const void*)w5097, "career.js:718 function"},
{(const void*)w5128, "career.js:799 function"},
{(const void*)w5289, "shoprudy.js:49 function"},
{(const void*)w5364, "shopollie.js:56 function"},
{(const void*)f5443, "shopdrive.js:34 at14"},
{(const void*)w5497, "shophome.js:55 function"},
{(const void*)w5542, "shophome.js:110 function"},
{(const void*)w5626, "shopshed.js:199 view"},
{(const void*)f5692, "shopshed.js:267 caught"}, {(const void*)w5692, "shopshed.js:267 caught"},
{(const void*)w5854, "shopacts.js:174 function"},
{(const void*)w5869, "shopvoice.js:19 function"},
{(const void*)w5921, "shopdeal.js:115 function"},
{(const void*)f6006, "main.js:19 byPlace"},
{(const void*)w6014, "main.js:50 function"},
{(const void*)f6030, "main.js:106 keepBest"},
{(const void*)w6047, "main.js:212 function"},
{(const void*)w6418, "dials2.js:406 back"},
{(const void*)w6483, "dials.js:86 function"},
{(const void*)w6575, "dials.js:265 back"},
{(const void*)w6770, "clocks.js:27 V"},
{(const void*)w6876, "clocks.js:316 needle"},
{(const void*)w6884, "report.js:6 now"},
{(const void*)w6909, "report.js:25 push"},
{(const void*)w7072, "mould.js:8 function"},
{(const void*)w7229, "germanydom.js:7 bank"},
{(const void*)w7234, "germanydom.js:20 lit3"},
{(const void*)w7288, "alpsview.js:9 smoke"},
{(const void*)f7504, "germanyland.js:37 tr"},
{(const void*)w7511, "germanyland.js:46 silo"},
{(const void*)w7512, "germanyland.js:47 slew"},
{(const void*)w7539, "germanyland.js:77 panes"},
{(const void*)w7595, "germanylittles.js:10 bed"},
{(const void*)w7712, "roadcars.js:23 PANES"},
{(const void*)w7864, "roadsolid.js:34 constructor"},
{(const void*)w7891, "roadroom.js:38 function"},
{(const void*)w7978, "traffic.js:23 wish"},
{(const void*)w8056, "figure.js:31 stretch"},
{(const void*)w8092, "figure.js:68 clap"},
{(const void*)w8180, "fauna.js:114 seedOf"},
{(const void*)w8181, "fauna.js:114 function"},
{(const void*)w8326, "stationroom.js:42 scare"},
{(const void*)f8394, "roadstop.js:174 on13"},
{(const void*)w8456, "stationrest.js:25 seats"},
{(const void*)w8721, "stationlife.js:212 function"},
{(const void*)w8801, "stationlife.js:265 cart"},
{(const void*)w8878, "carlines.js:69 moveTo"},
{(const void*)w8927, "carvents.js:37 split"},
{(const void*)w9082, "shopthings.js:1 turbo"},
{(const void*)w9155, "roadage.js:119 function"},
{(const void*)w9314, "weather.js:123 air"},
{(const void*)w9340, "wild.js:24 awning"},
{(const void*)w9364, "wild.js:74 dwarf"},
{(const void*)w9430, "weatherview.js:57 held"},
{(const void*)w9456, "weatherview.js:105 pieces"},
{(const void*)w9593, "shopwrecks.js:8 bolts"},
{(const void*)w9725, "stills.js:15 constructor"},
{(const void*)w9736, "roadview.js:43 lean"},
{(const void*)f9773, "roadview.js:118 arm3"},
{(const void*)w9845, "alpssights.js:77 castlehotel"},
{(const void*)w9861, "alpssights.js:102 function"},
{(const void*)w10037, "alpslittles.js:62 summitcross"},
{(const void*)w10044, "alpslittles.js:75 icerink"},
{(const void*)w10052, "alps.js:4 cold"},
{(const void*)w10071, "alps.js:65 function"},
{(const void*)w10144, "nevadaview.js:169 oldstation"},
{(const void*)f10165, "nevadaview.js:227 col"},
{(const void*)w10255, "nevadaland.js:9 function"},
{(const void*)w10260, "nevadaland.js:20 reservoir"},
{(const void*)w10279, "nevadaland.js:31 aspen"},
{(const void*)w10307, "nevadaland.js:148 cells2"},
{(const void*)f10369, "lap.js:14 rise"},
{(const void*)w10395, "nevadasights.js:29 function"},
{(const void*)w10439, "nevadasights.js:81 megachurch"},
{(const void*)w10459, "nevadasights.js:104 sheepwagon"},
{(const void*)w10668, "nevadalittles.js:190 blowntire"},
{(const void*)w10835, "africalittles.js:18 sackOf"},
{(const void*)w10909, "africalittles.js:76 function"},
{(const void*)w11020, "africaview.js:155 look2"},
{(const void*)f11031, "africaview.js:164 under12"},
{(const void*)w11043, "stalls.js:18 function"},
{(const void*)w11186, "asiaview.js:106 towering"},
{(const void*)w11193, "asiaview.js:188 function"},
{(const void*)w11207, "asiaview.js:230 function"},
{(const void*)w11307, "asiaplaces.js:9 region"},
{(const void*)w11322, "asiaplaces.js:83 bougain"},
{(const void*)w11413, "asiaplaces.js:254 dragonboat"},
{(const void*)w11433, "africaplaces.js:25 rift"},
{(const void*)w11503, "africaplaces.js:186 rockart"},
{(const void*)w11556, "africa.js:20 stream2"},
{(const void*)w11629, "asiabazaar.js:23 function"},
{(const void*)w11714, "asia.js:81 species"},
{(const void*)w11754, "floridaview.js:31 liveoak"},
{(const void*)w11811, "floridaview.js:187 gatorpark"},
{(const void*)w11911, "floridaview.js:350 function"},
{(const void*)w11927, "floridaplaces.js:9 day13"},
{(const void*)w12062, "floridaplaces.js:247 boardwalk"},
{(const void*)w12073, "floridaplaces.js:262 otters"},
{(const void*)w12118, "floridacity.js:25 r"},
{(const void*)w12221, "moonplace.js:11 function"},
{(const void*)w12306, "moontown.js:16 function"},
{(const void*)w12365, "moontown.js:92 painter"},
{(const void*)w12377, "moontown.js:107 yoga"},
{(const void*)w12430, "mooncity.js:92 lookOf5"},
{(const void*)w12446, "mooncity.js:134 spot3"},
{(const void*)w12501, "moonlockview.js:60 function"},
{(const void*)w12502, "moonlockview.js:62 nextAir"},
{(const void*)w12557, "moonstation.js:16 vine"},
{(const void*)w12560, "moonstation.js:34 rock"},
{(const void*)w12612, "dreamview.js:107 function"},
{(const void*)w12657, "dreamview.js:188 iceblock"},
{(const void*)w12702, "japankit.js:21 meadow"},
{(const void*)w12818, "japantowns.js:6 shoji"},
{(const void*)w12827, "japantowns.js:37 function"},
{(const void*)w12837, "japansights.js:12 function"},
{(const void*)w12867, "japanplaces.js:37 function"},
{(const void*)f12939, "japanlittles.js:18 rgbOf"},
{(const void*)w12975, "japanlittles.js:62 function"},
{(const void*)w13041, "japanlittles.js:128 sospost"},
{(const void*)w13160, "stamps.js:15 function"},
{(const void*)w13183, "stamps.js:39 clip"},
{(const void*)w13207, "steam.js:4 vents"},
{(const void*)w13277, "fans.js:25 of2"},
{(const void*)w13341, "sites.js:94 crop"},
{(const void*)w13418, "sites.js:214 h4"},
{(const void*)w13460, "stop.js:7 bay3"},
{(const void*)w13511, "moon.js:4 mixc9"},
{(const void*)w13514, "moon.js:17 linesOf"},
{(const void*)w13532, "moon.js:36 zed"},
{(const void*)w13630, "moon.js:128 function"},
{(const void*)w13787, "moon.js:244 u"},
{(const void*)w13863, "lineup.js:28 go"},
{(const void*)w13980, "scene.js:95 frost"},
{(const void*)w14023, "scene.js:118 function"},
{(const void*)f14044, "scene.js:134 open11"},
{(const void*)w14163, "scene.js:252 function"},
{(const void*)w14179, "scene.js:281 legs"},
{(const void*)f14209, "scene.js:326 shade8"},
{(const void*)w14242, "sky.js:52 drive"},
{(const void*)w14274, "pen.js:33 rear"},
{(const void*)w14323, "traffic.js:24 drv"},
{(const void*)w14341, "traffic.js:91 back"},
{(const void*)w14391, "traffic.js:192 nose"},
{(const void*)w14416, "traffic.js:248 face"},
{(const void*)w14417, "traffic.js:249 back"},
{(const void*)w14420, "traffic.js:253 back"},
{(const void*)w14477, "traffic.js:325 nose"},
{(const void*)w14598, "traffic.js:548 rear"},
{(const void*)w14647, "traffic.js:636 first"},
{(const void*)w14737, "eight.js:375 draw"},
{(const void*)w14808, "young.js:42 CHROME"},
{(const void*)w14843, "young.js:439 rear"},
{(const void*)w14858, "young.js:580 bonnet"},
{(const void*)w14890, "street.js:7 box7"},
{(const void*)w15061, "cars3.js:145 dash"},
{(const void*)w15081, "cars3.js:330 draw"},
{(const void*)w15115, "cars2.js:183 function"},
{(const void*)w15333, "maker.js:38 car"},
{(const void*)w15363, "rules.js:38 changed"},
{(const void*)w15419, "moonview.js:51 function"},
{(const void*)w15475, "sunmap.js:22 use"},
{(const void*)f15539, "rear.js:39 wall4"},
{(const void*)w15689, "room.js:60 sail"},
{(const void*)w15708, "young.js:47 door"},
{(const void*)w15738, "eight.js:75 function"},
{(const void*)f15792, "cab.js:14 cut3"},
{(const void*)w15812, "cab.js:44 tone"},
{(const void*)w15819, "cab.js:56 function"},
{(const void*)w15898, "scene.js:133 dust"},
{(const void*)w15983, "scene.js:404 kicked"},
{(const void*)f16028, "scene.js:601 thick"},
{(const void*)w16182, "strip.js:86 function"},
{(const void*)w16270, "garage.js:64 function"},
{(const void*)w16385, "crowd.js:264 function"},
{(const void*)w16387, "crowd.js:268 ctxOk"},
{(const void*)w16443, "surroundlife.js:39 function"},
{(const void*)w16534, "surroundlife.js:135 function"},
{(const void*)w16582, "surroundlife.js:186 function"},
{(const void*)w16615, "surroundlife.js:209 function"},
{(const void*)w16623, "surroundlife.js:210 function"},
{(const void*)w16696, "surround.js:95 function"},
{(const void*)w16703, "surround.js:102 function"},
{(const void*)w16809, "surround.js:221 join"},
{(const void*)w16823, "surround.js:235 function"},
{(const void*)w16898, "station.js:100 function"},
{(const void*)w16907, "station.js:127 function"},
{(const void*)w16945, "station.js:178 whereabouts"},
{(const void*)w17019, "announcer.js:46 local"},
{(const void*)w17047, "announcer.js:70 function"},
{(const void*)w17063, "announcer.js:82 function"},
{(const void*)w17310, "venue.js:184 word"},
{(const void*)w17360, "tour.js:26 function"},
{(const void*)w17361, "tour.js:29 fresh"},
{(const void*)w17394, "tour.js:80 cut"},
{(const void*)w17423, "tour.js:172 draw"},
{(const void*)w17441, "tour.js:199 wedge2"},
{(const void*)w17485, "pad.js:23 clamp27"},
{(const void*)w17585, "story.js:109 log"},
{(const void*)w17774, "story.js:435 only"},
{(const void*)w17796, "story.js:483 function"},
{(const void*)w17868, "career.js:170 his"},
{(const void*)w17871, "career.js:185 note"},
{(const void*)w17909, "career.js:243 basis"},
{(const void*)w18080, "career.js:503 ok"},
{(const void*)w18088, "career.js:546 cash"},
{(const void*)w18098, "career.js:553 function"},
{(const void*)w18106, "career.js:556 buy"},
{(const void*)w18176, "career.js:632 next"},
{(const void*)w18218, "career.js:705 partsText"},
{(const void*)w18253, "career.js:920 function"},
{(const void*)w18442, "careerrun.js:54 tick"},
{(const void*)w18548, "shopcar.js:33 function"},
{(const void*)w18622, "shopollie.js:1 cat"},
{(const void*)w18673, "shopollie.js:39 function"},
{(const void*)w18695, "shopollie.js:87 mixc14"},
{(const void*)w18972, "shophome.js:119 rest4"},
{(const void*)w19024, "shophome.js:146 function"},
{(const void*)w19034, "shopshed.js:5 rest"},
{(const void*)w19068, "shopshed.js:59 function"},
{(const void*)f19164, "shoppaint.js:22 z"},
{(const void*)w19176, "shopacts.js:167 onlooker"},
{(const void*)w19219, "shoplife.js:23 function"},
{(const void*)w19264, "shoplife.js:36 function"},
{(const void*)w19275, "shoplife.js:39 at"},
{(const void*)w19285, "shoplife.js:44 function"},
{(const void*)w19328, "shoplife.js:70 seeded"},
{(const void*)w19431, "shop.js:48 function"},
{(const void*)w19452, "shop.js:63 answer"},
{(const void*)w19602, "shopdeal.js:104 function"},
{(const void*)w19622, "shopbig.js:57 ring4"},
{(const void*)w19867, "firstevening.js:179 function"},
{(const void*)w19953, "tin.js:115 function"},
{(const void*)f19985, "lastweek.js:77 f3"},
{(const void*)w19993, "lastweek.js:91 shine"},
{(const void*)w20106, "weekcard.js:128 back"},
{(const void*)w20143, "weekcard.js:150 function"},
{(const void*)w20182, "weekcard.js:179 live"},
{(const void*)w20322, "storyart.js:93 function"},
{(const void*)w20365, "storyart.js:114 function"},
{(const void*)w20380, "storyart.js:120 over"},
{(const void*)w20457, "storyart.js:164 link"},
{(const void*)w20466, "storyart.js:168 function"},
{(const void*)w20550, "storyart.js:202 function"},
{(const void*)w20566, "storyart.js:207 live"},
{(const void*)w20796, "careerview.js:176 function"},
{(const void*)w20891, "careerview.js:267 function"},
{(const void*)w20910, "storyvoice.js:29 stop"},
{(const void*)w20911, "main.js:14 $"},
{(const void*)w21040, "main.js:285 aUp"},
{(const void*)w21088, "main.js:304 function"},
{(const void*)w21259, "main.js:477 venue"},
{(const void*)w21260, "main.js:477 site"},
{(const void*)w21307, "main.js:500 function"},
{(const void*)w21331, "main.js:502 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
