#include "game.hpp"
// smoke 11292
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8490 = c.fn->held_()[0]; const Value mixc17_8495 = c.fn->held_()[1]; const Value L3_8496 = c.fn->held_()[2]; const Value c2_8493 = c.fn->held_()[3]; const Value X_8504 = c.fn->held_()[4]; const double m3_8498 = num(c.fn->held_()[5]); const Value Y_8505 = c.fn->held_()[6]; const Value x_8500 = c.fn->held_()[7]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8499 = c.fn->held_()[9]; const double y_8501 = num(c.fn->held_()[10]);  Value a2_8664 = c[0]; Value b_8665 = c[1]; Value r0_8666 = c[2]; Value r12_8667 = c[3]; Value rise_8668 = c[4]; Value t1581 = c[5]; if (t1581.undef()) t1581 = Value(0.4); Value al_8669 = t1581; Value t1582 = c[6]; if (t1582.undef()) t1582 = Value(12.0); Value n3_8670 = t1582; Value q2_8671 = c[7]; 
double d_8672 = (-Jsign(num(({ const Value t1583 = get(get(K_8490, NM(150), SITE(1027)), NM(301), SITE(1028)); truthy(t1583) ? t1583 : Value(1.0); })))); Value tint4_8673 = ({ const Value t1584[] = {get(L3_8496, NM(302), SITE(1029)), ({ const Value t1585 = q2_8671; truthy(t1585) ? t1585 : G.WHITE2_458; }), Value((truthy(q2_8671) ? (0.6 * num(get(L3_8496, NM(292), SITE(1030)))) : 0.3))}; call(mixc17_8495, undefined, t1584, uint32_t(3)); });
{ double e_8674 = (num(n3_8670) - 1.0);
for (; (e_8674 >= 0.0); (e_8674 = (e_8674 - 1.0))) {
{
Value u_8675 = ({ Value t1588 = get(K_8490, NM(153), SITE(1031)); double t1589 = e_8674; f61(t1588, 0.035, t1589, n3_8670, ({ const Value t1587[] = {Value(double(i32((num(a2_8664) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t1587, uint32_t(2)); })); }); double ew_8676 = Jmin(1.0, (num(u_8675) * 7.0));
(void)({ Value t1594 = ({ Value t1590 = f140(a2_8664, x_8500, ox_8510, m3_8498, dir_8499); add(t1590, Value(((d_8672 * ((Jpow(num(u_8675), 1.35) * num(rise_8668)) * 1.1)) * m3_8498))); }); double t1595 = ({ double t1591 = f141(b_8665, y_8501, m3_8498); (t1591 - (((1.0 - Jpow((1.0 - num(u_8675)), 1.6)) * num(rise_8668)) * m3_8498)); }); double t1596 = Jmax(1.0, (num(({ const Value t1592[] = {r0_8666, r12_8667, u_8675}; call(G.mix3_256, undefined, t1592, uint32_t(3)); })) * m3_8498)); double t1597 = ({ double t1593 = (num(al_8669) * ew_8676); (t1593 * Jpow((1.0 - num(u_8675)), 1.3)); }); f69(c2_8493, t1594, Value(t1595), t1596, tint4_8673, Value(t1597), Value(e_8674)); });
}
} }
return undefined;
}
// function 13372
Value w235(const Call& c) { (void)c;     Value q2_9350 = c[0]; 
return Value(less(element(q2_9350, 1.0), Value(10.0), 0));
}
// at15 15379
Value w266(const Call& c) { (void)c;   const Value a2_9593 = c.fn->held_()[0]; const double d_9549 = num(c.fn->held_()[1]); const Value m3_9545 = c.fn->held_()[2];  Value q2_9597 = c[0]; Value h4_9598 = c[1]; 
return listed({({ Value t3644 = element(a2_9593, 0.0); add(t3644, Value(((d_9549 * num(q2_9597)) * num(m3_9545)))); }), Value(({ Value t3645 = element(a2_9593, 1.0); (num(t3645) - (num(h4_9598) * num(m3_9545))); }))});
}
// function 20377
Value w425(const Call& c) { (void)c;   Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10525 = c.fn->held_()[1];  Value c2_10526 = c[0]; 
return ({ const Value t5430 = ({ const Value t5429 = get(element(REG_10031->v, get(c2_10526, NM(119), SITE(3480))), NM(483), SITE(3481)); truthy(t5429) ? t5429 : Value(array()); }); ({ const Value t5431[] = {Value(function(w426, "", 1, {key7_10525}, 2))}; invoke(t5430, NM(56), SITE(3482), t5431, uint32_t(1)); }); });
}
// owner 20388
Value f431(Value j_10539, Value key7_10540, Box* owners_10055, Box* seed2_10028, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032) { 
return ({ Value t5447 = add(j_10539, key7_10540); f394(owners_10055->v, t5447, Value(function(w432, "", 0, {j_10539, key7_10540, Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0)}, 2)), 900.0); });
}
// driver 23037
Value f557(Value o_11419, Value k_11420, Value T5_11421, Value rnd5_11422) { Globals& G = *now_; 
Value c2_11423 = ({ const Value t7134 = ({ const Value t7133 = element(G.CAN_947, k_11420); truthy(t7133) ? t7133 : ({ Value t7132 = G.CAN_947; element(t7132, get(o_11419, NM(163), SITE(4787))); }); }); truthy(t7134) ? t7134 : get(G.CAN_947, NM(633), SITE(4788)); }); Value heavy_11424 = ({ const Value t7135 = G.HEAVY_948; ({ const Value t7136[] = {k_11420}; invoke(t7135, NM(58), SITE(4789), t7136, uint32_t(1)); }); }); Value O2_11425 = (truthy(heavy_11424) ? get(T5_11421, NM(634), SITE(4790)) : get(T5_11421, NM(510), SITE(4791))); double q2_11426 = Jmax((-2.2), num(({ const Value t7137[] = {rnd5_11422}; call(G.bell_956, undefined, t7137, uint32_t(1)); })));
(void)({ const Value t7138 = element(c2_11423, 0.0); set(o_11419, NM(635), t7138, SITE(4792)); t7138; });
(void)({ const double t7139 = (num(element(c2_11423, 1.0)) / 3.6); set(o_11419, NM(13), Value(t7139), SITE(4793)); t7139; });
(void)({ const double t7145 = (num(({ const Value t7144 = ({ const Value t7143 = ({ Value t7141; t7141 = ({ const Value t7142 = get(T5_11421, NM(636), SITE(4794)); if (t7142.none()) goto L7140; element(t7142, k_11420); }); L7140: t7141; }); truthy(t7143) ? t7143 : element(G.CAP_949, k_11420); }); truthy(t7144) ? t7144 : Value((num(element(c2_11423, 1.0)) * 0.97)); })) / 3.6); set(o_11419, NM(108), Value(t7145), SITE(4795)); t7145; });
(void)({ const Value t7146 = heavy_11424; set(o_11419, NM(634), t7146, SITE(4796)); t7146; });
(void)({ const double t7149 = ({ Value t7148 = get(o_11419, NM(108), SITE(4797)); Jmin(num(t7148), (num(({ Value t7147 = element(c2_11423, 2.0); add(t7147, Value(((num(element(c2_11423, 3.0)) * ((q2_11426 > 0.0) ? 1.12 : 0.9)) * q2_11426))); })) / 3.6)); }); set(o_11419, NM(498), Value(t7149), SITE(4798)); t7149; });
if (truthy(({ const Value t7150 = get(T5_11421, NM(637), SITE(4799)); !truthy(t7150) ? t7150 : Value(!truthy(heavy_11424)); }))) {
(void)({ const double t7153 = ({ Value t7152 = get(o_11419, NM(498), SITE(4800)); Jmax(num(t7152), ({ Value t7151 = get(o_11419, NM(108), SITE(4801)); Jmin(num(t7151), (num(get(T5_11421, NM(637), SITE(4802))) / 3.6)); })); }); set(o_11419, NM(498), Value(t7153), SITE(4803)); t7153; });
}
(void)({ const Value t7158 = ({ const Value t7154[] = {({ Value t7157 = element(O2_11425, 0.0); add(t7157, Value(({ Value t7156 = element(O2_11425, 1.0); (num(t7156) * num(({ const Value t7155[] = {rnd5_11422}; call(G.bell_956, undefined, t7155, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_11425, 2.0)}; call(G.clamp4_255, undefined, t7154, uint32_t(3)); }); set(o_11419, NM(510), t7158, SITE(4804)); t7158; });
(void)({ const double t7160 = (truthy(heavy_11424) ? 1.0 : ({ double t7159 = (1.1 + Jmin(1.2, (num(get(o_11419, NM(635), SITE(4805))) / 220.0))); (t7159 + (0.3 * num(call(rnd5_11422, undefined, nullptr, uint32_t(0))))); })); set(o_11419, NM(638), Value(t7160), SITE(4806)); t7160; });
(void)({ const double t7161 = (truthy(heavy_11424) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_11422, undefined, nullptr, uint32_t(0)))))); set(o_11419, NM(639), Value(t7161), SITE(4807)); t7161; });
(void)({ const double t7162 = (truthy(heavy_11424) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_11422, undefined, nullptr, uint32_t(0)))))); set(o_11419, NM(640), Value(t7162), SITE(4808)); t7162; });
(void)({ const double t7163 = (truthy(heavy_11424) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_11422, undefined, nullptr, uint32_t(0)))))); set(o_11419, NM(329), Value(t7163), SITE(4809)); t7163; });
(void)({ const double t7164 = 4.6; set(o_11419, NM(114), Value(t7164), SITE(4810)); t7164; });
return o_11419;
}
// function 24146
Value w567(const Call& c) { (void)c;   const Value out10_11498 = c.fn->held_()[0]; const Value o_11497 = c.fn->held_()[1]; const Value mid5_11503 = c.fn->held_()[2]; const double y_11501 = num(c.fn->held_()[3]); const Value g_11499 = c.fn->held_()[4]; const Value w_11502 = c.fn->held_()[5];  Value e_11504 = c[0]; Value n3_11505 = c[1]; 
return ({ const Value t7317 = out10_11498; ({ const Value t7318[] = {made(SHAPE(94), {({ Value t7320 = get(o_11497, NM(78), SITE(4945)); add(t7320, Value(({ Value t7319 = get(o_11497, NM(144), SITE(4946)); (num(t7319) * (num(get(e_11504, NM(54), SITE(4947))) - num(mid5_11503))); }))); }), Value((y_11501 + (truthy(({ const Value t7322 = n3_11505; !truthy(t7322) ? t7322 : g_11499; })) ? ({ Value t7321 = get(g_11499, NM(577), SITE(4948)); (num(t7321) * num(get(o_11497, NM(144), SITE(4949)))); }) : 0.0))), (truthy(g_11499) ? (truthy(n3_11505) ? get(g_11499, NM(647), SITE(4950)) : get(g_11499, NM(646), SITE(4951))) : Value(0.0)), Value((num(get(e_11504, NM(59), SITE(4952))) / 2.0)), w_11502})}; invoke(t7317, NM(2), SITE(4953), t7318, uint32_t(1)); }); });
}
// function 34131
Value w983(const Call& c) { (void)c;   const Value S37_13924 = c.fn->held_()[0];  Value a2_13930 = c[0]; Value i_13931 = c[1]; 
return ({ const Value t15035 = a2_13930; ({ const Value t15036[] = {Value(({ Value t15037 = add(get(S37_13924, NM(7), SITE(9617)), Value(2.4)); (num(t15037) - (num(i_13931) * 1.5)); })), get(a2_13930, NM(138), SITE(9618)), made(SHAPE(208), {Value(0.95)})}; invoke(t15035, NM(958), SITE(9619), t15036, uint32_t(3)); }); });
}
// function 34310
Value w1012(const Call& c) { (void)c;     Value a2_13994 = c[0]; 
return ({ const Value t15409 = get(a2_13994, NM(976), SITE(9865)); truthy(t15409) ? t15409 : get(a2_13994, NM(968), SITE(9866)); });
}
// function 34509
Value w1056(const Call& c) { (void)c;     Value b_14076 = c[0]; 
return Value(({ const double t15868 = (-1.0); set(b_14076, NM(144), Value(t15868), SITE(10161)); t15868; }));
}
// function 34854
Value w1112(const Call& c) { (void)c;   const Value S37_14184 = c.fn->held_()[0];  Value c2_14192 = c[0]; 
return Value(({ const double t16582 = (truthy(({ const Value t16580 = S37_14184; ({ const Value t16581[] = {Value(0.7)}; invoke(t16580, NM(253), SITE(10677), t16581, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_14192, NM(804), Value(t16582), SITE(10678)); t16582; }));
}
// function 35377
Value w1199(const Call& c) { (void)c;     Value q2_14372 = c[0]; 
return Value(equal(get(q2_14372, NM(976), SITE(11450)), TX(1223)));
}
// leap 37233
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14898 = c[0]; Value a2_14899 = c[1]; Value x_14900 = c[2]; Value t21576 = c[3]; if (t21576.undef()) t21576 = Value(0.3); Value high4_14901 = t21576; 
double d_14902 = (less(x_14900, get(a2_14899, NM(7), SITE(14014)), 1) ? 1.0 : (-1.0));
(void)({ const double t21577 = d_14902; set(a2_14899, NM(144), Value(t21577), SITE(14015)); t21577; });
while ((((num(x_14900) - num(get(a2_14899, NM(7), SITE(14016)))) * d_14902) > 0.05)) {
{
{ double n3_14907 = 0.0;
for (; truthy(({ const bool t21582 = (n3_14907 < 600.0); !t21582 ? Value(t21582) : ({ const Value t21579 = get(S37_14898, NM(909), SITE(14017)); ({ const Value t21580[] = {({ Value t21581 = get(a2_14899, NM(7), SITE(14018)); add(t21581, Value((d_14902 * Jmin(1.8, (std::fabs((num(x_14900) - num(get(a2_14899, NM(7), SITE(14019))))) + 0.3))))); }), get(a2_14899, NM(138), SITE(14020)), get(a2_14899, NM(7), SITE(14021)), get(a2_14899, NM(138), SITE(14022))}; invoke(t21579, NM(981), SITE(14023), t21580, uint32_t(4)); }); }); })); (n3_14907 = (n3_14907 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14903 = 0.0;
Value x02_14904 = get(a2_14899, NM(7), SITE(14024)); double w_14905 = Jmin(1.5, std::fabs((num(x_14900) - num(x02_14904)))); double T5_14906 = (2.0 * std::sqrt(((2.0 * num(high4_14901)) / 1.62)));
(void)({ const Value t21583 = TX(1054); set(a2_14899, NM(143), t21583, SITE(14025)); t21583; });
while ((t_14903 < 1.0)) {
{
(void)(t_14903 = Jmin(1.0, ({ double t21584 = t_14903; (t21584 + (num((co_await Rest{undefined})) / T5_14906)); })));
(void)({ const Value t21585 = add(x02_14904, Value(((d_14902 * w_14905) * t_14903))); set(a2_14899, NM(7), t21585, SITE(14026)); t21585; });
(void)({ const double t21588 = ({ double t21587 = ({ double t21586 = (4.0 * num(high4_14901)); (t21586 * t_14903); }); (t21587 * (1.0 - t_14903)); }); set(a2_14899, NM(679), Value(t21588), SITE(14027)); t21588; });
}
}
(void)({ const double t21589 = 0.0; set(a2_14899, NM(679), Value(t21589), SITE(14028)); t21589; });
(void)({ const Value t21590 = TX(70); set(a2_14899, NM(143), t21590, SITE(14029)); t21590; });
(void)(co_await Each{({ const Value t21591 = S37_14898; ({ const Value t21592[] = {Value(0.14)}; invoke(t21591, NM(894), SITE(14030), t21592, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 37698
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15054 = c[0]; Value d_15055 = c[1]; Value t22600 = c[2]; if (t22600.undef()) t22600 = Value(2.0); Value n3_15056 = t22600; 
(void)({ const bool t22601 = true; set(d_15055, NM(963), Value(t22601), SITE(14663)); t22601; });
{ double i_15057 = 0.0;
for (; less(Value(i_15057), n3_15056, 0); (i_15057 = (i_15057 + 1.0))) {
{
(void)(co_await Each{({ const Value t22603 = d_15055; ({ const Value t22604[] = {({ Value t22607 = get(d_15055, NM(7), SITE(14664)); add(t22607, ({ const Value t22605 = S37_15054; ({ const Value t22606[] = {Value((-0.9)), Value(0.9)}; invoke(t22605, NM(145), SITE(14665), t22606, uint32_t(2)); }); })); }), ({ Value t22610 = get(d_15055, NM(138), SITE(14666)); add(t22610, ({ const Value t22608 = S37_15054; ({ const Value t22609[] = {Value((-0.2)), Value(0.2)}; invoke(t22608, NM(145), SITE(14667), t22609, uint32_t(2)); }); })); }), made(SHAPE(208), {Value(0.7)})}; invoke(t22603, NM(958), SITE(14668), t22604, uint32_t(3)); }); })});
(void)({ const double t22611 = 1.0; set(d_15055, NM(804), Value(t22611), SITE(14669)); t22611; });
(void)(co_await Each{({ const Value t22612 = S37_15054; ({ const Value t22613[] = {({ const Value t22614 = S37_15054; ({ const Value t22615[] = {Value(0.8), Value(2.2)}; invoke(t22614, NM(145), SITE(14670), t22615, uint32_t(2)); }); })}; invoke(t22612, NM(894), SITE(14671), t22613, uint32_t(1)); }); })});
(void)({ const double t22616 = 0.0; set(d_15055, NM(804), Value(t22616), SITE(14672)); t22616; });
}
} }
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head6 42081
Value f1584(Value f3_15621, Value c2_15564, Value q2_15570, double turn6_15589, double bob_15583) { 
return f1583(Value(function(w1585, "", 0, {c2_15564, q2_15570, Value(turn6_15589), f3_15621}, 2)), c2_15564, bob_15583);
}
// slabs 55966
Value f1950(Value K_18792, Value R4_18793, Value a2_18794, Value b_18795, Value calm2_18796, Value near13_18797, Value far7_18798) { Globals& G = *now_; 
const Value t31647 = K_18792; needObject(t31647); Value c2_18799 = get(t31647, NM(159), SITE(20667)); Value PX_18800 = get(t31647, NM(322), SITE(20668)); Value PY_18801 = get(t31647, NM(323), SITE(20669)); Value world_18802 = get(t31647, NM(149), SITE(20670)); Value css12_18803 = get(t31647, NM(262), SITE(20671)); Value BLACK22_18804 = get(t31647, NM(1065), SITE(20672)); Value H6_18805 = get(world_18802, NM(42), SITE(20673)); Value Q5_18806 = ({ const Value t31648 = world_18802; ({ const Value t31649[] = {Value((num(add(a2_18794, b_18795)) / 2.0))}; invoke(t31648, NM(146), SITE(20674), t31649, uint32_t(1)); }); });
(void)({ const Value t31650 = c2_18799; invoke(t31650, NM(179), SITE(20675), nullptr, uint32_t(0)); });
{ double l_18807 = 1.0;
for (; ({ double t31652 = l_18807; less(Value(t31652), add(get(Q5_18806, NM(145), SITE(20676)), Value(0.5)), 0); }); (l_18807 = (l_18807 + 1.0))) {
(void)({ const Value t31653[] = {K_18792, R4_18793, Value(({ double t31655 = G.OURS_264; (t31655 + ({ double t31654 = G.LANE_263; (t31654 * (l_18807 - 0.5)); })); })), Value(function(w1951, "", 1, {R4_18793, a2_18794, b_18795}, 2))}; call(G.path2_1858, undefined, t31653, uint32_t(4)); });
} }
(void)({ const Value t31657 = ({ const Value t31656[] = {BLACK22_18804, Value(0.28)}; call(css12_18803, undefined, t31656, uint32_t(2)); }); set(c2_18799, NM(178), t31657, SITE(20677)); t31657; });
(void)({ const double t31658 = 0.8; set(c2_18799, NM(182), Value(t31658), SITE(20678)); t31658; });
(void)({ const Value t31659 = c2_18799; invoke(t31659, NM(183), SITE(20679), nullptr, uint32_t(0)); });
if (less(calm2_18796, Value(0.03), 1)) {
{
(void)({ const Value t31660 = c2_18799; invoke(t31660, NM(179), SITE(20680), nullptr, uint32_t(0)); });
{ double X_18810 = (std::ceil((num(a2_18794) / 5.0)) * 5.0);
for (; less(Value(X_18810), b_18795, 2); (void)(X_18810 = (X_18810 + 5.0))) {
{
Value n3_18811 = ({ const Value t31662[] = {Value(X_18810)}; call(near13_18797, undefined, t31662, uint32_t(1)); }); Value e_18812 = ({ const Value t31663[] = {Value(X_18810)}; call(far7_18798, undefined, t31663, uint32_t(1)); }); Value y_18813 = ({ const Value t31664[] = {Value(X_18810)}; call(H6_18805, undefined, t31664, uint32_t(1)); });
(void)({ const Value t31665 = c2_18799; ({ const Value t31666[] = {({ const Value t31667[] = {Value(X_18810), n3_18811}; call(PX_18800, undefined, t31667, uint32_t(2)); }), ({ const Value t31668[] = {y_18813, n3_18811}; call(PY_18801, undefined, t31668, uint32_t(2)); })}; invoke(t31665, NM(186), SITE(20681), t31666, uint32_t(2)); }); });
(void)({ const Value t31669 = c2_18799; ({ const Value t31670[] = {({ const Value t31671[] = {Value(X_18810), e_18812}; call(PX_18800, undefined, t31671, uint32_t(2)); }), ({ const Value t31672[] = {y_18813, e_18812}; call(PY_18801, undefined, t31672, uint32_t(2)); })}; invoke(t31669, NM(185), SITE(20682), t31670, uint32_t(2)); }); });
}
} }
(void)({ const Value t31674 = ({ const Value t31673[] = {BLACK22_18804, Value((0.52 * num(calm2_18796)))}; call(css12_18803, undefined, t31673, uint32_t(2)); }); set(c2_18799, NM(178), t31674, SITE(20683)); t31674; });
(void)({ const double t31675 = 1.15; set(c2_18799, NM(182), Value(t31675), SITE(20684)); t31675; });
(void)({ const Value t31676 = c2_18799; invoke(t31676, NM(183), SITE(20685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 56621
Value f2038(double q3_19378, Value LT_19269, double j0_19371, double i0_19370, Value n3_19369) { Globals& G = *now_; 
return ({ const Value t32833[] = {element(LT_19269, (j0_19371 + q3_19378)), element(LT_19269, (i0_19370 + q3_19378)), n3_19369}; call(G.mix3_256, undefined, t32833, uint32_t(3)); });
}
// function 59355
Value w2142(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35871 = c2_19755->v; invoke(t35871, NM(181), SITE(23094), nullptr, uint32_t(0)); });
}
// at_ 59449
Value f2152(Value u_20661, Value n3_20607, Value E2_20616, Box* land2_19773, Value b_20612, double turn7_20620, Box* f3_19776, Box* dz_19768, Box* WX_19813, Value FRONT3_19898) { 
return (less(u_20661, Value(0.0), 0) ? ({ double t36029 = (num(n3_20607) - 1.0); f2150(Value(t36029), add(Value(1.0), u_20661), E2_20616, n3_20607, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898); }) : (less(u_20661, Value(1.0), 1) ? ({ Value t36030 = add(n3_20607, Value(1.0)); f2150(t36030, Value((num(u_20661) - 1.0)), E2_20616, n3_20607, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898); }) : f2150(n3_20607, u_20661, E2_20616, n3_20607, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898)));
}
Value w2152(const Call& c) { (void)c; const Value n3_20607 = c.fn->held_()[0]; const Value E2_20616 = c.fn->held_()[1]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20612 = c.fn->held_()[3]; const double turn7_20620 = num(c.fn->held_()[4]); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_19898 = c.fn->held_()[8]; return Value(f2152(c[0], n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898)); }
// function 60100
Value w2214(const Call& c) { Globals& G = *now_; (void)c;   const double m3_21040 = num(c.fn->held_()[0]); const Value lit7_21050 = c.fn->held_()[1]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_21041 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_21042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21043 = c.fn->held_()[6]; Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21044 = num(c.fn->held_()[8]); const Value i_21039 = c.fn->held_()[9];  const Value t37561 = listOf(c[0]); Value a2_21081 = element(t37561, 0.0); Value b_21082 = element(t37561, 1.0); Value j_21083 = c[1]; 
Value q2_21084 = ({ const Value t37562[] = {Value((m3_21040 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_255, undefined, t37562, uint32_t(3)); });
(void)({ Value t37564 = c2_19755->v; ({ const Value t37563 = f2210(Value(0.9), j_21083, L3_19812, r_21043, win3_19834, haze2_21044, i_21039); set(t37564, NM(27), t37563, SITE(24073)); t37563; }); });
(void)({ const Value t37565 = c2_19755->v; ({ const Value t37566[] = {({ Value t37567 = X_21041->v; add(t37567, Value((num(a2_21081) * m3_21040))); }), Value(({ Value t37568 = y_21042->v; (num(t37568) - (num(b_21082) * m3_21040)); })), q2_21084, q2_21084}; invoke(t37565, NM(46), SITE(24074), t37566, uint32_t(4)); }); });
return undefined;
}
// sunk 60519
bool f2220(double X_21202, Value z_21203, Value world_19757, Box* land2_19773) { Globals& G = *now_; 
Value e_21204 = get(G.CAM_1940, NM(846), SITE(24077));
return ({ double t37591 = ({ Value t37588 = add(({ const Value t37586 = world_19757; ({ const Value t37587[] = {Value(X_21202)}; invoke(t37586, NM(42), SITE(24078), t37587, uint32_t(1)); }); }), e_21204); (num(t37588) - ((num(e_21204) * num(add(z_21203, Value(1.0)))) / 52.0)); }); less(Value(t37591), add(({ const Value t37589 = land2_19773->v; ({ const Value t37590[] = {Value(X_21202), z_21203}; invoke(t37589, NM(54), SITE(24079), t37590, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// draw 58590
Value w2419(const Call& c) { (void)c;   const Value b_22375 = c.fn->held_()[0]; const Value st4_19758 = c.fn->held_()[1]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f193(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), b_22375);
}
// function 58878
Value w2438(const Call& c) { (void)c;   Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22411 = c.fn->held_()[1];  Value X_22498 = c[0]; 
return ({ const Value t40582 = land2_19773->v; ({ const Value t40583[] = {X_22498, z_22411}; invoke(t40582, NM(54), SITE(25866), t40583, uint32_t(2)); }); });
}
// function 65707
Value w2548(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0];  Value p_23071 = c[0]; Value i_23072 = c[1]; 
return ({ const Value t41736 = c2_23039; const Value t41737 = element(t41736, (truthy(i_23072) ? TX(116) : TX(117))); ({ const Value t41738[] = {element(p_23071, 0.0), element(p_23071, 1.0)}; call(t41737, t41736, t41738, uint32_t(2)); }); });
}
// ledges 65960
Value f2565(Value K_23228, Value n3_23229, Value z_23230, Value i0_23231, Value N8_23232, Value x02_23233, Value dx_23234, Value SP_23235, Value Y_23236) { Globals& G = *now_; 
const Value t41966 = K_23228; needObject(t41966); Value c2_23237 = get(t41966, NM(159), SITE(26878)); Value css12_23238 = get(t41966, NM(262), SITE(26879)); Value mixc17_23239 = get(t41966, NM(263), SITE(26880)); Value L3_23240 = get(t41966, NM(191), SITE(26881)); Value sd_23241 = get(get(K_23228, NM(149), SITE(26882)), NM(136), SITE(26883)); double m3_23242 = ({ Value t41967 = get(K_23228, NM(201), SITE(26884)); (num(t41967) / num(add(z_23230, get(K_23228, NM(313), SITE(26885))))); }); Value lit7_23243 = Value(array()); Value dark5_23244 = Value(array()); Value q2_23245 = ({ const Value t41968 = K_23228; ({ const Value t41969[] = {z_23230, ({ const Value t41970 = L3_23240; ({ const Value t41971[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t41970, NM(296), SITE(26886), t41971, uint32_t(1)); }); })}; invoke(t41968, NM(312), SITE(26887), t41969, uint32_t(2)); }); });
{ double i_23249 = ((-std::ceil(((28.0 * Jpow(m3_23242, 0.72)) / num(SP_23235)))) - 1.0);
for (; less(Value(i_23249), N8_23232, 0); (i_23249 = (i_23249 + 1.0))) {
{
Value j_23250 = add(i0_23231, Value(i_23249)); Value h4_23251 = ({ const Value t41973[] = {sd_23241, add(Value(1770.0), n3_23229), j_23250}; call(G.hash_259, undefined, t41973, uint32_t(3)); });
if (less(h4_23251, Value(0.11), 1)) {
continue;
}
Value x_23252 = add(x02_23233, Value((i_23249 * num(SP_23235)))); double w_23253 = (((5.0 + (60.0 * num(h4_23251))) * 2.4) * Jpow(m3_23242, 0.72)); double up6_23254 = (w_23253 * (0.16 + (0.2 * num(({ const Value t41974[] = {sd_23241, add(Value(1771.0), n3_23229), j_23250}; call(G.hash_259, undefined, t41974, uint32_t(3)); }))))); double e_23255 = Jround(({ double t41975 = i_23249; (t41975 + (w_23253 / num(SP_23235))); })); double tilt2_23256 = ({ double t41978 = (({ Value t41976 = f2566(e_23255, Y_23236, K_23228, i0_23231, dx_23234, z_23230, n3_23229); (num(t41976) - num(f2566(i_23249, Y_23236, K_23228, i0_23231, dx_23234, z_23230, n3_23229))); }) * 0.8); (t41978 + ((w_23253 * 0.1) * (num(({ const Value t41977[] = {sd_23241, add(Value(1773.0), n3_23229), j_23250}; call(G.hash_259, undefined, t41977, uint32_t(3)); })) - 0.5))); });
Box* y_23257 = box(({ Value t41980 = f2566(i_23249, Y_23236, K_23228, i0_23231, dx_23234, z_23230, n3_23229); add(t41980, Value(((6.0 + (46.0 * num(({ const Value t41979[] = {sd_23241, add(Value(1772.0), n3_23229), j_23250}; call(G.hash_259, undefined, t41979, uint32_t(3)); })))) * Jpow(m3_23242, 0.6)))); }));
{ double k_23259 = i_23249;
for (; (k_23259 <= e_23255); (k_23259 = (k_23259 + 1.0))) {
(void)(y_23257->v = Value(({ Value t41985 = y_23257->v; Jmax(num(t41985), ({ Value t41984 = add(f2566(k_23259, Y_23236, K_23228, i0_23231, dx_23234, z_23230, n3_23229), Value((up6_23254 * 0.45))); (num(t41984) - ({ double t41983 = (tilt2_23256 * ({ double t41982 = k_23259; (t41982 - i_23249); })); (t41983 / Jmax(1.0, (e_23255 - i_23249))); })); })); })));
} }
Value l_23258 = ({ const Value t41986 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_23254) * 0.7))}), listed({Value(0.3), Value((-up6_23254))}), listed({Value(0.46), Value(((-up6_23254) * 0.82))}), listed({Value(0.72), Value(((-up6_23254) * 0.95))}), listed({Value(0.9), Value(((-up6_23254) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t41987[] = {Value(function(w2567, "", 1, {x_23252, Value(w_23253), Value(reinterpret_cast<uint64_t>(y_23257), 0), Value(tilt2_23256)}, 2))}; invoke(t41986, NM(16), SITE(26888), t41987, uint32_t(1)); }); });
(void)({ const Value t41988 = lit7_23243; ({ const Value t41989[] = {l_23258}; invoke(t41988, NM(2), SITE(26889), t41989, uint32_t(1)); }); });
(void)({ const Value t41990 = dark5_23244; ({ const Value t41991[] = {listed({element(l_23258, 0.0), element(l_23258, 1.0), listed({add(x_23252, Value((0.3 * w_23253))), Value((num(add(y_23257->v, Value((0.3 * tilt2_23256)))) - (up6_23254 * 0.5)))}), listed({add(x_23252, Value((0.46 * w_23253))), Value((num(add(y_23257->v, Value((0.46 * tilt2_23256)))) - (up6_23254 * 0.34)))}), listed({add(x_23252, Value((0.72 * w_23253))), Value((num(add(y_23257->v, Value((0.72 * tilt2_23256)))) - (up6_23254 * 0.5)))}), element(l_23258, 5.0), element(l_23258, 6.0)})}; invoke(t41990, NM(2), SITE(26890), t41991, uint32_t(1)); }); });
}
} }

(void)({ Value t41994 = ({ const Value t41992[] = {q2_23245}; call(css12_23238, undefined, t41992, uint32_t(1)); }); f2568(lit7_23243, t41994, ({ const Value t41993[] = {get(K_23228, NM(49), SITE(26891)), Value(0.28)}; call(css12_23238, undefined, t41993, uint32_t(2)); }), c2_23237); });
(void)f2568(dark5_23244, ({ const Value t41995[] = {({ const Value t41996[] = {q2_23245, get(L3_23240, NM(79), SITE(26892)), Value(0.45)}; call(mixc17_23239, undefined, t41996, uint32_t(3)); }), Value(0.8)}; call(css12_23238, undefined, t41995, uint32_t(2)); }), undefined, c2_23237);
return undefined;
}
// Yb 67659
double f2633(Value b_23749, Value y_23730, Value m3_23731) { 
return (num(y_23730) - (num(b_23749) * num(m3_23731)));
}
// function 75134
Value w2785(const Call& c) { (void)c;     Value q2_24714 = c[0]; 
return Value((truthy(get(q2_24714, NM(447), SITE(28822))) ? 1.0 : 0.0));
}
// path4 75153
Value f2787(Value c2_24686, Value top3_24700, Value y12_24703) { 
(void)({ const Value t45237 = c2_24686; invoke(t45237, NM(179), SITE(28823), nullptr, uint32_t(0)); });
(void)({ const Value t45238 = c2_24686; ({ const Value t45239[] = {element(element(top3_24700, 0.0), 0.0), y12_24703}; invoke(t45238, NM(186), SITE(28824), t45239, uint32_t(2)); }); });
for (Walk t45240(top3_24700); t45240.next();) { const Value t45241 = listOf(t45240.now()); Value x_24720 = element(t45241, 0.0); Value y_24721 = element(t45241, 1.0);
(void)({ const Value t45242 = c2_24686; ({ const Value t45243[] = {x_24720, y_24721}; invoke(t45242, NM(185), SITE(28825), t45243, uint32_t(2)); }); });
}
(void)({ const Value t45244 = c2_24686; ({ const Value t45245[] = {element(({ const Value t45246 = top3_24700; ({ const Value t45247[] = {Value((-1.0))}; invoke(t45246, NM(54), SITE(28826), t45247, uint32_t(1)); }); }), 0.0), y12_24703}; invoke(t45244, NM(185), SITE(28827), t45245, uint32_t(2)); }); });
(void)({ const Value t45248 = c2_24686; invoke(t45248, NM(184), SITE(28828), nullptr, uint32_t(0)); });
return undefined;
}
// function 75622
Value w2812(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24932 = c.fn->held_()[0]; const double out10_24934 = num(c.fn->held_()[1]); const Value P15_24929 = c.fn->held_()[2]; const Value K_24921 = c.fn->held_()[3]; const double m3_24926 = num(c.fn->held_()[4]);  Value x_24955 = c[0]; Value b_24956 = c[1]; Value t45693 = c[2]; if (t45693.undef()) t45693 = Value(2.6); Value R4_24957 = t45693; Value t45694 = c[3]; if (t45694.undef()) t45694 = G.WARM13_2452; Value col_24958 = t45694; 
if (less(get(L3_24932, NM(223), SITE(29119)), Value(0.03), 0)) {
return undefined;
}
double v_24959 = (num(get(L3_24932, NM(223), SITE(29120))) * (0.35 + (0.65 * out10_24934)));
(void)({ const Value t45695 = P15_24929; ({ const Value t45696[] = {x_24955, b_24956, Value(0.1), ({ const Value t45697 = K_24921; ({ const Value t45698[] = {col_24958, Value((0.95 * v_24959))}; invoke(t45697, NM(262), SITE(29121), t45698, uint32_t(2)); }); }), Value(false)}; invoke(t45695, NM(261), SITE(29122), t45696, uint32_t(5)); }); });
(void)({ const Value t45699[] = {K_24921, ({ const Value t45700 = P15_24929; ({ const Value t45701[] = {x_24955}; invoke(t45700, NM(113), SITE(29123), t45701, uint32_t(1)); }); }), ({ const Value t45702 = P15_24929; ({ const Value t45703[] = {b_24956}; invoke(t45702, NM(270), SITE(29124), t45703, uint32_t(1)); }); }), Value((num(R4_24957) * m3_24926)), col_24958, Value((0.34 * v_24959))}; call(G.glow2_2145, undefined, t45699, uint32_t(6)); });
return undefined;
}
// function 75702
Value w2824(const Call& c) { (void)c;   const Value n3_25065 = c.fn->held_()[0];  Value q2_25075 = c[0]; 
return ({ const double t45865 = Jmod(num(n3_25065), num(q2_25075)); truthy(t45865) ? Value(t45865) : Value(equal(q2_25075, Value(1.0))); });
}
// isTea 76799
bool f2865(double X_25345, bool tea2_25329, Value world_25323) { 
return (tea2_25329 && less(({ const Value t46468 = world_25323; ({ const Value t46469[] = {Value(X_25345), Value(function(w2866, "", 1, {}, 2))}; invoke(t46468, NM(328), SITE(29587), t46469, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 87791
Value w3120(const Call& c) { (void)c;   const Value w_27710 = c.fn->held_()[0];  Value __27739 = c[0]; Value e_27740 = c[1]; 
return listed({listed({Value(((num(e_27740) * num(w_27710)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27740) * num(w_27710)) / 16.0)), Value(5.0)})});
}
// function 93056
Value w3252(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const double S37_28583 = num(c.fn->held_()[2]); const Value st4_28569 = c.fn->held_()[3];   
return f3219(K_28567, Q5_28568, 41.4, 1.3, 8.0, (0.55 * S37_28583), 3.0, st4_28569);
}
// y 93707
Value f3324(Value X_29130, Value K_29116, Value Q5_29117, double z_29118) { 
return ({ const Value t55081 = K_29116; ({ const Value t55082[] = {add(({ const Value t55083 = Q5_29117; ({ const Value t55084[] = {X_29130}; invoke(t55083, NM(391), SITE(34548), t55084, uint32_t(1)); }); }), Value(0.4)), Value(z_29118)}; invoke(t55081, NM(323), SITE(34549), t55082, uint32_t(2)); }); });
}
// function 94801
Value w3410(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29758 = c.fn->held_()[0]; const double sd_29759 = num(c.fn->held_()[1]);  Value B13_29762 = c[0]; 
return ({ const Value t56307 = G.PANEL_3085; const Value t56308 = element(t56307, k_29758); ({ const Value t56309[] = {B13_29762, Value(12.0), Value(G.H3_3066), Value(sd_29759)}; call(t56308, t56307, t56309, uint32_t(4)); }); });
}
// tar3 96381
Value f3481(Value K_30311) { Globals& G = *now_; 
for (Walk t57586(({ const Value t57587[] = {get(K_30311, NM(149), SITE(36117)), Value((num(get(K_30311, NM(147), SITE(36118))) - 60.0)), add(get(K_30311, NM(148), SITE(36119)), Value(60.0))}; call(G.domesNear_2934, undefined, t57587, uint32_t(3)); })); t57586.next();) { Value d_30321 = t57586.now();
(void)f3340(K_30311, made(SHAPE(542), {add(get(d_30321, NM(78), SITE(36120)), Value(2.0)), Value((num(get(d_30321, NM(76), SITE(36121))) - 2.0)), TX(1511)}));
}
if (truthy(get(K_30311, NM(154), SITE(36122)))) {
return undefined;
}
const Value t57588 = K_30311; needObject(t57588); Value c2_30312 = get(t57588, NM(159), SITE(36123)); Value L3_30313 = get(t57588, NM(191), SITE(36124)); Value PX_30314 = get(t57588, NM(322), SITE(36125)); Value PY_30315 = get(t57588, NM(323), SITE(36126)); Value css12_30316 = get(t57588, NM(262), SITE(36127)); Value mixc17_30317 = get(t57588, NM(263), SITE(36128)); Value world_30318 = get(t57588, NM(149), SITE(36129)); Value f3_30319 = get(t57588, NM(201), SITE(36130)); Value dz_30320 = get(t57588, NM(313), SITE(36131));
if (less(get(K_30311, NM(397), SITE(36132)), Value(1.4), 0)) {
{
Value l_30322 = Value(array()); double q2_30323 = (1.0 - (num(get(K_30311, NM(397), SITE(36133))) / 1.4));
{ Box* e_30324 = box(Value(0.0));
for (bool t57589 = false;; t57589 = true) { if (t57589) { e_30324 = box(e_30324->v); (e_30324->v = Value((num(e_30324->v) + 1.0)));
 } if (!less(e_30324->v, Value(3.0), 0)) break;
{
double z_30325 = ({ Value t57591 = ({ Value t57590 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t57590, e_30324->v); }); (num(t57591) - num((less(get(K_30311, NM(313), SITE(36135)), Value(0.0), 1) ? get(K_30311, NM(313), SITE(36134)) : Value(0.0)))); }); double m3_30326 = (num(f3_30319) / num(add(Value(z_30325), dz_30320)));
if (less(add(Value(z_30325), dz_30320), Value(12.0), 0)) {
continue;
}
double G17_30327 = 5.2; double a2_30328 = (std::floor((({ Value t57594 = get(K_30311, NM(78), SITE(36136)); (num(t57594) - (({ Value t57593 = ({ const Value t57592[] = {get(K_30311, NM(78), SITE(36137)), Value(z_30325)}; call(PX_30314, undefined, t57592, uint32_t(2)); }); (num(t57593) - num(get(get(K_30311, NM(112), SITE(36138)), NM(7), SITE(36139)))); }) / m3_30326)); }) / G17_30327)) - 1.0); double b_30329 = (std::ceil((num(({ Value t57597 = get(K_30311, NM(78), SITE(36140)); add(t57597, Value((({ Value t57596 = get(K_30311, NM(326), SITE(36141)); (num(t57596) - num(({ const Value t57595[] = {get(K_30311, NM(78), SITE(36142)), Value(z_30325)}; call(PX_30314, undefined, t57595, uint32_t(2)); }))); }) / m3_30326))); })) / G17_30327)) + 1.0);
{ Box* i_30330 = box(Value(a2_30328));
for (bool t57598 = false;; t57598 = true) { if (t57598) { i_30330 = box(i_30330->v); (i_30330->v = Value((num(i_30330->v) + 1.0)));
 } if (!less(i_30330->v, Value(b_30329), 2)) break;
{
double X_30332 = (num(({ Value t57599 = i_30330->v; add(t57599, f3482(1.0, world_30318, e_30324, i_30330)); })) * G17_30327);
if (truthy(({ const Value t57610 = ({ const Value t57607 = ({ const bool t57604 = (less(f3482(0.0, world_30318, e_30324, i_30330), Value(0.5), 1) || !truthy(({ const Value t57600 = K_30311; ({ const Value t57601[] = {Value(X_30332), Value(26.0)}; invoke(t57600, NM(331), SITE(36143), t57601, uint32_t(2)); }); }))); t57604 ? Value(t57604) : ({ const Value t57602 = get(K_30311, NM(217), SITE(36144)); ({ const Value t57603[] = {Value(function(w3483, "", 1, {Value(X_30332)}, 2))}; invoke(t57602, NM(56), SITE(36145), t57603, uint32_t(1)); }); }); }); truthy(t57607) ? t57607 : Value(less(({ const Value t57605 = get(K_30311, NM(79), SITE(36146)); ({ const Value t57606[] = {Value(X_30332), Value(30.0)}; invoke(t57605, NM(332), SITE(36147), t57606, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t57610) ? t57610 : Value(less(({ const Value t57608 = world_30318; ({ const Value t57609[] = {Value(X_30332), Value(function(w3484, "", 1, {}, 2))}; invoke(t57608, NM(328), SITE(36148), t57609, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R4_30333 = (0.25 + (0.9 * Jpow(num(f3482(2.0, world_30318, e_30324, i_30330)), 2.0)));
(void)({ const Value t57611 = l_30322; ({ const Value t57612[] = {listed({({ const Value t57613[] = {Value(X_30332), Value(z_30325)}; call(PX_30314, undefined, t57613, uint32_t(2)); }), add(({ const Value t57614[] = {({ const Value t57615 = world_30318; ({ const Value t57616[] = {Value(X_30332)}; invoke(t57615, NM(42), SITE(36149), t57616, uint32_t(1)); }); }), Value(z_30325)}; call(PY_30315, undefined, t57614, uint32_t(2)); }), Value(2.0)), Value((R4_30333 * m3_30326)), Value(((R4_30333 * m3_30326) * 0.2))})}; invoke(t57611, NM(2), SITE(36150), t57612, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_30322, SITE(36151)))) {
{

(void)f3485(1.14, 0.0, 0.0, c2_30312, l_30322);
(void)({ const Value t57619 = ({ const Value t57617[] = {({ const Value t57618[] = {get(K_30311, NM(391), SITE(36152)), G.WHITE23_3148, Value(0.14)}; call(mixc17_30317, undefined, t57618, uint32_t(3)); }), Value(q2_30323)}; call(css12_30316, undefined, t57617, uint32_t(2)); }); set(c2_30312, NM(27), t57619, SITE(36153)); t57619; });
(void)({ const Value t57620 = c2_30312; invoke(t57620, NM(181), SITE(36154), nullptr, uint32_t(0)); });
(void)f3485(1.0, 0.0, 0.0, c2_30312, l_30322);
(void)({ const Value t57623 = ({ const Value t57621[] = {({ const Value t57622[] = {get(K_30311, NM(391), SITE(36155)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_30313, NM(292), SITE(36156))))))}; call(mixc17_30317, undefined, t57622, uint32_t(3)); }), Value(q2_30323)}; call(css12_30316, undefined, t57621, uint32_t(2)); }); set(c2_30312, NM(27), t57623, SITE(36157)); t57623; });
(void)({ const Value t57624 = c2_30312; invoke(t57624, NM(181), SITE(36158), nullptr, uint32_t(0)); });
(void)f3485(0.72, ((-num(get(L3_30313, NM(114), SITE(36159)))) * 0.2), 0.2, c2_30312, l_30322);
(void)({ const Value t57627 = ({ const Value t57625[] = {({ const Value t57626[] = {get(K_30311, NM(391), SITE(36160)), G.BLACK19_3149, Value(0.14)}; call(mixc17_30317, undefined, t57626, uint32_t(3)); }), Value(q2_30323)}; call(css12_30316, undefined, t57625, uint32_t(2)); }); set(c2_30312, NM(27), t57627, SITE(36161)); t57627; });
(void)({ const Value t57628 = c2_30312; invoke(t57628, NM(181), SITE(36162), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3481(const Call& c) { (void)c;  return Value(f3481(c[0])); }
// function 98136
Value w3538(const Call& c) { (void)c;   const Value N8_30692 = c.fn->held_()[0]; const Value c2_30697 = c.fn->held_()[1]; const Value x02_30693 = c.fn->held_()[2]; const Value SP_30695 = c.fn->held_()[3]; const Value Y_30696 = c.fn->held_()[4]; const Value H22_30709 = c.fn->held_()[5]; const Value css12_30699 = c.fn->held_()[6]; const Value col_30714 = c.fn->held_()[7]; const Value here3_30711 = c.fn->held_()[8];  Value l_30735 = c[0]; 
Value a2_30736 = element(l_30735, 0.0); Value b_30737 = element(l_30735, (num(lengthOf(l_30735, SITE(36684))) - 1.0)); Value A3_30738 = ({ const Value t58458 = a2_30736; !truthy(t58458) ? t58458 : f3537(a2_30736, Value((num(a2_30736) - 1.0)), 2.5, here3_30711, H22_30709, Y_30696, x02_30693, SP_30695); }); Value B13_30739 = ({ const bool t58459 = less(b_30737, Value((num(N8_30692) - 1.0)), 0); !t58459 ? Value(t58459) : f3537(b_30737, add(b_30737, Value(1.0)), 2.5, here3_30711, H22_30709, Y_30696, x02_30693, SP_30695); });
(void)({ const Value t58460 = c2_30697; invoke(t58460, NM(179), SITE(36685), nullptr, uint32_t(0)); });
if (truthy(A3_30738)) {
(void)({ const Value t58461 = c2_30697; ({ const Value t58462[] = {element(A3_30738, 0.0), element(A3_30738, 1.0)}; invoke(t58461, NM(185), SITE(36686), t58462, uint32_t(2)); }); });
}
for (Walk t58463(l_30735); t58463.next();) { Value i_30740 = t58463.now();
(void)({ const Value t58464 = c2_30697; ({ const Value t58465[] = {add(x02_30693, Value((num(i_30740) * num(SP_30695)))), element(Y_30696, i_30740)}; invoke(t58464, NM(185), SITE(36687), t58465, uint32_t(2)); }); });
}
if (truthy(B13_30739)) {
{
(void)({ const Value t58466 = c2_30697; ({ const Value t58467[] = {element(B13_30739, 0.0), element(B13_30739, 1.0)}; invoke(t58466, NM(185), SITE(36688), t58467, uint32_t(2)); }); });
(void)({ const Value t58468 = c2_30697; ({ const Value t58469[] = {element(B13_30739, 0.0), add(element(B13_30739, 2.0), Value(1.0))}; invoke(t58468, NM(185), SITE(36689), t58469, uint32_t(2)); }); });
}
}
{ double e_30741 = (num(lengthOf(l_30735, SITE(36690))) - 1.0);
for (; (e_30741 >= 0.0); (e_30741 = (e_30741 - 1.0))) {
(void)({ const Value t58471 = c2_30697; ({ const Value t58472[] = {add(x02_30693, Value((num(element(l_30735, e_30741)) * num(SP_30695)))), add(element(H22_30709, element(l_30735, e_30741)), Value(1.0))}; invoke(t58471, NM(185), SITE(36691), t58472, uint32_t(2)); }); });
} }
if (truthy(A3_30738)) {
(void)({ const Value t58473 = c2_30697; ({ const Value t58474[] = {element(A3_30738, 0.0), add(element(A3_30738, 2.0), Value(1.0))}; invoke(t58473, NM(185), SITE(36692), t58474, uint32_t(2)); }); });
}
(void)({ const Value t58475 = c2_30697; invoke(t58475, NM(184), SITE(36693), nullptr, uint32_t(0)); });
(void)({ const Value t58477 = ({ const Value t58476[] = {col_30714}; call(css12_30699, undefined, t58476, uint32_t(1)); }); set(c2_30697, NM(27), t58477, SITE(36694)); t58477; });
(void)({ const Value t58478 = c2_30697; invoke(t58478, NM(181), SITE(36695), nullptr, uint32_t(0)); });
return undefined;
}
// put7 98511
Value f3567(Value a2_30961, Value b_30962, Value t_30963, double L0_30955, double nb_30956, Value hide_30957) { Globals& G = *now_; 
{ double q2_30964 = Jmax(0.0, std::ceil(({ double t58919 = (num(a2_30961) - L0_30955); (t58919 / G.BIN2_3297); })));
for (; ({ double t58921 = q2_30964; (t58921 <= Jmin((nb_30956 - 1.0), (std::floor(({ double t58920 = (num(b_30962) - L0_30955); (t58920 / G.BIN2_3297); })) - 1.0))); }); (q2_30964 = (q2_30964 + 1.0))) {
if (less(t_30963, element(hide_30957, q2_30964), 0)) {
(void)({ const Value t58922 = t_30963; put(hide_30957, Value(q2_30964), t58922); t58922; });
}
} }
return undefined;
}
// overCity 99547
Value f3685(Value K_31779, Value n3_31780, Value z_31781, Value i0_31782, Value N8_31783, Value x02_31784, Value dx_31785, Value SP_31786, Value Y_31787) { 
Value A3_31788 = ({ Value t60939 = get(K_31779, NM(399), SITE(37947)); element(t60939, get(K_31779, NM(400), SITE(37948))); }); Value B13_31789 = ({ Value t60940 = get(K_31779, NM(399), SITE(37949)); element(t60940, get(K_31779, NM(402), SITE(37950))); });
if (truthy(({ const bool t60944 = !truthy(get(K_31779, NM(414), SITE(37951))); !t60944 ? Value(t60944) : ({ const Value t60943 = ({ const bool t60941 = equal(z_31781, Value(900.0)); !t60941 ? Value(t60941) : f3686(TX(2351), A3_31788, B13_31789); }); truthy(t60943) ? t60943 : ({ const bool t60942 = equal(z_31781, Value(1800.0)); !t60942 ? Value(t60942) : f3686(TX(2352), A3_31788, B13_31789); }); }); }))) {
for (Walk t60945(listed({Value((num(get(K_31779, NM(78), SITE(37952))) - 2000.0)), get(K_31779, NM(78), SITE(37953)), add(get(K_31779, NM(78), SITE(37954)), Value(2000.0))})); t60945.next();) { Value X_31792 = t60945.now();
{
Value q2_31793 = ({ const Value t60946 = get(K_31779, NM(149), SITE(37955)); ({ const Value t60947[] = {X_31792}; invoke(t60946, NM(117), SITE(37956), t60947, uint32_t(1)); }); });
if ((!equal(X_31792, get(K_31779, NM(78), SITE(37957))) && equal(q2_31793, ({ const Value t60948 = get(K_31779, NM(149), SITE(37958)); ({ const Value t60949[] = {get(K_31779, NM(78), SITE(37959))}; invoke(t60948, NM(117), SITE(37960), t60949, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60950 = get(get(q2_31793, NM(120), SITE(37961)), NM(1673), SITE(37962)); !truthy(t60950) ? t60950 : Value(equal(z_31781, Value(900.0))); }))) {
(void)f3581(K_31779, (num(({ Value t60951 = get(q2_31793, NM(128), SITE(37963)); add(t60951, get(q2_31793, NM(76), SITE(37964))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60952 = get(get(q2_31793, NM(120), SITE(37965)), NM(1683), SITE(37966)); !truthy(t60952) ? t60952 : Value(equal(z_31781, Value(1800.0))); }))) {
(void)f3584(K_31779, (num(({ Value t60953 = get(q2_31793, NM(128), SITE(37967)); add(t60953, get(q2_31793, NM(76), SITE(37968))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60955 = (!truthy(get(K_31779, NM(414), SITE(37969))) && equal(z_31781, Value(1800.0))); !t60955 ? Value(t60955) : ({ const Value t60954 = f3686(TX(1874), A3_31788, B13_31789); truthy(t60954) ? t60954 : f3686(TX(2289), A3_31788, B13_31789); }); }))) {
(void)f3671(K_31779, ({ const Value t60956 = get(K_31779, NM(149), SITE(37970)); ({ const Value t60957[] = {get(K_31779, NM(78), SITE(37971)), Value(function(w3687, "", 1, {}, 2))}; invoke(t60956, NM(328), SITE(37972), t60957, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60959 = ({ const Value t60958 = f3686(TX(1874), A3_31788, B13_31789); !truthy(t60958) ? t60958 : Value(less(z_31781, Value(900.0), 2)); }); !truthy(t60959) ? t60959 : Value(less(z_31781, Value(150.0), 3)); }))) {
(void)f3573(K_31779, z_31781, i0_31782, N8_31783, x02_31784, dx_31785, SP_31786, Y_31787, undefined);
}
if (truthy(({ const Value t60961 = ({ const Value t60960 = f3686(TX(2289), A3_31788, B13_31789); !truthy(t60960) ? t60960 : Value(less(z_31781, Value(900.0), 3)); }); !truthy(t60961) ? t60961 : Value(less(z_31781, Value(3600.0), 2)); }))) {
{
(void)f3573(K_31779, z_31781, i0_31782, N8_31783, x02_31784, dx_31785, SP_31786, Y_31787, TX(2289));
if ((equal(z_31781, Value(900.0)) && !truthy(get(K_31779, NM(414), SITE(37973))))) {
for (Walk t60962(listed({Value((num(get(K_31779, NM(78), SITE(37974))) - 1200.0)), get(K_31779, NM(78), SITE(37975)), add(get(K_31779, NM(78), SITE(37976)), Value(1200.0))})); t60962.next();) { Value X_31795 = t60962.now();
{
Value q2_31796 = ({ const Value t60963 = get(K_31779, NM(149), SITE(37977)); ({ const Value t60964[] = {X_31795}; invoke(t60963, NM(117), SITE(37978), t60964, uint32_t(1)); }); });
if ((!equal(X_31795, get(K_31779, NM(78), SITE(37979))) && equal(q2_31796, ({ const Value t60965 = get(K_31779, NM(149), SITE(37980)); ({ const Value t60966[] = {get(K_31779, NM(78), SITE(37981))}; invoke(t60965, NM(117), SITE(37982), t60966, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31796, NM(120), SITE(37983)), NM(1684), SITE(37984)))) {
(void)f3586(K_31779, ({ Value t60968 = get(q2_31796, NM(128), SITE(37985)); add(t60968, Value((({ Value t60967 = get(q2_31796, NM(76), SITE(37986)); (num(t60967) - num(get(q2_31796, NM(128), SITE(37987)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// school2 100231
Value f3735(Value K_32166, Value i_32167, Value T5_32168) { Globals& G = *now_; 
Value P15_32169 = ({ const Value t62066[] = {K_32166, T5_32168}; call(G.at7_3331, undefined, t62066, uint32_t(2)); }); Value f3_32170 = ({ const Value t62067[] = {K_32166}; call(G.near6_2489, undefined, t62067, uint32_t(1)); }); const Value t62068 = K_32166; needObject(t62068); Value L3_32171 = get(t62068, NM(191), SITE(38434)); Value s2_32172 = get(i_32167, NM(136), SITE(38435));
(void)({ const Value t62069 = P15_32169; ({ const Value t62070[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t62071[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_32170, undefined, t62071, uint32_t(1)); })}; invoke(t62069, NM(112), SITE(38436), t62070, uint32_t(5)); }); });
(void)({ const Value t62072[] = {K_32166, P15_32169, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_32172, made(SHAPE(558), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3231, undefined, t62072, uint32_t(10)); });
for (Walk t62073(listed({Value(3.7), Value(7.4), Value(11.1)})); t62073.next();) { Value y_32174 = t62073.now();
(void)({ const Value t62074 = P15_32169; ({ const Value t62075[] = {Value((-26.2)), y_32174, Value(40.4), Value(0.3), ({ const Value t62076[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_32170, undefined, t62076, uint32_t(1)); }), Value(false)}; invoke(t62074, NM(112), SITE(38437), t62075, uint32_t(6)); }); });
}
(void)({ const Value t62077 = P15_32169; ({ const Value t62078[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t62079[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_32170, undefined, t62079, uint32_t(1)); })}; invoke(t62077, NM(112), SITE(38438), t62078, uint32_t(5)); }); });
(void)({ const Value t62080 = P15_32169; ({ const Value t62081[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t62082 = K_32166; ({ const Value t62083[] = {({ const Value t62084 = K_32166; ({ const Value t62085[] = {({ const Value t62086 = L3_32171; ({ const Value t62087[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t62086, NM(296), SITE(38439), t62087, uint32_t(1)); }); }), G.WHITE24_3204, Value(0.3)}; invoke(t62084, NM(263), SITE(38440), t62085, uint32_t(3)); }); })}; invoke(t62082, NM(262), SITE(38441), t62083, uint32_t(1)); }); })}; invoke(t62080, NM(261), SITE(38442), t62081, uint32_t(4)); }); });
Value h4_32173 = ({ const Value t62088[] = {K_32166}; call(G.hourOf_3213, undefined, t62088, uint32_t(1)); });
(void)({ const Value t62089 = P15_32169; ({ const Value t62090[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62091 = (num(h4_32173) / 12.0); (t62091 * G.TAU54_3203); })) * 0.5))), Value((12.8 + (std::cos(({ double t62092 = (num(h4_32173) / 12.0); (t62092 * G.TAU54_3203); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62093 = Jmod(num(h4_32173), 1.0); (t62093 * G.TAU54_3203); })) * 0.8))), Value((12.8 + (std::cos(({ double t62094 = Jmod(num(h4_32173), 1.0); (t62094 * G.TAU54_3203); })) * 0.8)))})})}), ({ const Value t62095[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_32170, undefined, t62095, uint32_t(1)); }), Value(1.2)}; invoke(t62089, NM(275), SITE(38443), t62090, uint32_t(3)); }); });
(void)({ const Value t62096 = P15_32169; ({ const Value t62097[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t62098[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_32170, undefined, t62098, uint32_t(1)); })}; invoke(t62096, NM(512), SITE(38444), t62097, uint32_t(2)); }); });
(void)({ const Value t62099 = P15_32169; ({ const Value t62100[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t62101[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_32170, undefined, t62101, uint32_t(1)); })}; invoke(t62099, NM(112), SITE(38445), t62100, uint32_t(5)); }); });
(void)({ const Value t62102[] = {K_32166, P15_32169, listed({listed({Value((-31.0)), Value(7.0), TX(2396)}), listed({Value((-27.0)), Value(6.4), TX(2396)}), listed({Value((-20.0)), Value(6.8), TX(2396)}), listed({Value((-13.0)), Value(6.2), TX(2396)}), listed({Value(2.0), Value(6.6), TX(2396)}), listed({Value(9.0), Value(6.4), TX(2396)})}), s2_32172}; call(G.trees_3336, undefined, t62102, uint32_t(4)); });
(void)({ const Value t62103 = P15_32169; ({ const Value t62104[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t62105[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_32170, undefined, t62105, uint32_t(1)); })}; invoke(t62103, NM(112), SITE(38446), t62104, uint32_t(5)); }); });
if (((less(h4_32173, Value(8.0), 1) && less(h4_32173, Value(16.5), 0)) && less(get(get(K_32166, NM(150), SITE(38447)), NM(133), SITE(38448)), Value(0.1), 0))) {
(void)({ const Value t62106[] = {K_32166, add(get(i_32167, NM(78), SITE(38449)), Value(8.0)), Value((num(get(i_32167, NM(138), SITE(38450))) - 3.0)), Value(6.0), s2_32172, Value(20.0), made(SHAPE(588), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_32172)) & i32(1.0))) ? TX(2421) : TX(1102)), TX(2422), TX(2423)})}; call(G.crowd_3333, undefined, t62106, uint32_t(7)); });
}
return undefined;
}
Value w3735(const Call& c) { (void)c;  return Value(f3735(c[0], c[1], c[2])); }
// r 104636
Value f3810(double e_32821, Value sd_32800, Value n3_32813, double j_32815) { Globals& G = *now_; 
return ({ const Value t63715[] = {sd_32800, Value(((1920.0 + (num(n3_32813) * 20.0)) + e_32821)), Value(j_32815)}; call(G.hash_259, undefined, t63715, uint32_t(3)); });
}
// tone3 104860
Value f3842(double up6_33102, double dn_33103, double e_33104, double k_33082, Value lit7_33076, Value leaf4_33068, Value r_33069, Value sc_33057, Value base10_33080, double top3_33078) { 
double s2_33105 = (({ double t64094 = ({ double t64093 = (k_33082 * num(lit7_33076)); (t64093 * (truthy(leaf4_33068) ? (0.84 + (0.32 * num(({ const Value t64092[] = {Value((41.0 + e_33104))}; call(r_33069, undefined, t64092, uint32_t(1)); })))) : 1.0)); }); (t64094 * (truthy(leaf4_33068) ? (0.74 + (0.32 * up6_33102)) : (0.7 + (0.36 * up6_33102)))); }) * (1.0 - (0.1 * dn_33103)));
return ({ const Value t64095 = sc_33057; ({ const Value t64096[] = {listed({Value((num(element(base10_33080, 0.0)) * s2_33105)), Value((num(element(base10_33080, 1.0)) * s2_33105)), Value((num(element(base10_33080, 2.0)) * s2_33105))}), Value((top3_33078 * up6_33102))}; invoke(t64095, NM(309), SITE(39467), t64096, uint32_t(2)); }); });
}
// function 104909
Value w3847(const Call& c) { Globals& G = *now_; (void)c;   const double key7_33131 = num(c.fn->held_()[0]); Box* m3_33155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_33132 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_33157 = c[0]; 
return ({ const Value t64164[] = {Value(key7_33131), ({ Value t64165 = add(Value(1850.0), e_33157); add(t64165, Value((50.0 * num(m3_33155->v)))); }), i_33132->v}; call(G.hash_259, undefined, t64164, uint32_t(3)); });
}
// vapour 106276
Value f4030(Value A3_34351, Value st4_34352, Value light5_34353) { Globals& G = *now_; 
Value l_34354 = Value(array()); Value e_34355 = get(A3_34351, NM(846), SITE(41022)); Value s2_34356 = get(st4_34352, NM(78), SITE(41023)); Value time_34357 = ({ const Value t66154 = get(st4_34352, NM(153), SITE(41024)); truthy(t66154) ? t66154 : Value(0.0); });
for (Walk t66155(({ const Value t66156 = get(get(A3_34351, NM(1731), SITE(41025)), NM(217), SITE(41026)); invoke(t66156, NM(1329), SITE(41027), nullptr, uint32_t(0)); })); t66155.next();) { Value q2_34364 = t66155.now();
if ((({ Value t66157 = get(q2_34364, NM(78), SITE(41028)); less(t66157, Value((num(s2_34356) - 130.0)), 1); }) && ({ Value t66158 = get(q2_34364, NM(78), SITE(41029)); less(t66158, add(s2_34356, Value(1500.0)), 0); }))) {
{
for (Walk t66159(get(q2_34364, NM(466), SITE(41030))); t66159.next();) { Value i_34365 = t66159.now();
if (truthy(({ Value t66161; t66161 = ({ const Value t66162 = i_34365; if (t66162.none()) goto L66160; get(t66162, NM(1732), SITE(41031)); }); L66160: t66161; }))) {
for (Walk t66163(get(i_34365, NM(1732), SITE(41032))); t66163.next();) { Value p_34366 = t66163.now();
{
double x_34367 = ({ Value t66165 = ({ Value t66164 = element(p_34366, 0.0); add(t66164, get(q2_34364, NM(7), SITE(41033))); }); (num(t66165) - num(element(e_34355, 0.0))); }); double z_34368 = ({ Value t66167 = ({ Value t66166 = element(p_34366, 2.0); add(t66166, get(q2_34364, NM(138), SITE(41034))); }); (num(t66167) - num(element(e_34355, 2.0))); }); double d_34369 = Jhypot(x_34367, z_34368);
Value far7_34370 = ({ const Value t66168[] = {p_34366}; call(G.FAR7_3573, undefined, t66168, uint32_t(1)); });
if ((less(Value(d_34369), far7_34370, 0) && ({ double t66170 = ({ double t66169 = (x_34367 * num(element(get(A3_34351, NM(1733), SITE(41035)), 0.0))); (t66169 + (z_34368 * num(element(get(A3_34351, NM(1733), SITE(41036)), 2.0)))); }); (t66170 > (-num(element(p_34366, 7.0)))); }))) {
(void)({ const Value t66171 = l_34354; ({ const Value t66172[] = {listed({Value((d_34369 / num(far7_34370))), Value(x_34367), Value(({ Value t66174 = ({ Value t66173 = element(p_34366, 1.0); add(t66173, get(q2_34364, NM(8), SITE(41037))); }); (num(t66174) - num(element(e_34355, 1.0))); })), Value(z_34368), p_34366, get(i_34365, NM(224), SITE(41038)), Value(d_34369)})}; invoke(t66171, NM(2), SITE(41039), t66172, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t66175 = 0.0; set(A3_34351, NM(1734), Value(t66175), SITE(41040)); t66175; });
if (!truthy(lengthOf(l_34354, SITE(41041)))) {
return undefined;
}
(void)({ const Value t66176 = l_34354; ({ const Value t66177[] = {Value(function(w4031, "", 2, {}, 2))}; invoke(t66176, NM(68), SITE(41042), t66177, uint32_t(1)); }); });
double n3_34358 = 0.0; double k_34359 = 0.0;
{ for (; (({ double t66179 = k_34359; less(Value(t66179), lengthOf(l_34354, SITE(41043)), 0); }) && ({ double t66180 = n3_34358; (t66180 < G.MOST11_3572); })); (k_34359 = (k_34359 + 1.0))) {
(void)(n3_34358 = ({ double t66181 = n3_34358; (t66181 + (less(element(element(l_34354, k_34359), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t66182 = k_34359; set(l_34354, NM(55), Value(t66182), SITE(41044)); t66182; });
Value g_34360 = get(get(A3_34351, NM(338), SITE(41045)), NM(265), SITE(41046)); Value X_34361 = get(A3_34351, NM(1505), SITE(41047)); Value b_34362 = ({ const Value t66184 = A3_34351; Value t66183 = get(t66184, NM(1735), SITE(41048)); if (!truthy(t66183)) { t66183 = ({ const Value t66185[] = {Value(((9.0 * 6.0) * (G.MOST11_3572 + 8.0)))}; construct(global(NM(539), SITE(41050)), t66185, uint32_t(1)); }); set(t66184, NM(1735), t66183, SITE(41049)); } t66183; });
double j_34363 = 0.0;
{ Value i_34373 = lengthOf(l_34354, SITE(41051));
for (; truthy(({ const double t66187 = num(i_34373); i_34373 = Value((t66187 - 1.0)); t66187; })); ) {
{
const Value t66188 = listOf(element(l_34354, i_34373)); Value part2_34374 = element(t66188, 0.0); Value x_34375 = element(t66188, 1.0); Value y_34376 = element(t66188, 2.0); Value z_34377 = element(t66188, 3.0); Value p_34378 = element(t66188, 4.0); Value lit7_34379 = element(t66188, 5.0); Value d_34380 = element(t66188, 6.0); double N8_34381 = (less(d_34380, Value(90.0), 0) ? 8.0 : 5.0); double dx_34382 = ({ Value t66189 = element(p_34378, 3.0); (num(t66189) - num(element(p_34378, 0.0))); }); double dy_34383 = ({ Value t66190 = element(p_34378, 4.0); (num(t66190) - num(element(p_34378, 1.0))); }); double dz_34384 = ({ Value t66191 = element(p_34378, 5.0); (num(t66191) - num(element(p_34378, 2.0))); }); double long5_34385 = Jhypot({dx_34382, dy_34383, dz_34384}); double seed2_34386 = std::fabs(Jround(({ double t66192 = (num(element(p_34378, 0.0)) * 7.0); (t66192 + (num(element(p_34378, 2.0)) * 13.0)); }))); double rate_34387 = ((1.1 + (0.5 * num(({ const Value t66193[] = {Value(seed2_34386), Value(1.0)}; call(G.hash_259, undefined, t66193, uint32_t(2)); })))) / Jmax(2.2, long5_34385)); double near13_34388 = (1.0 - num(({ const Value t66194[] = {part2_34374, Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t66194, uint32_t(3)); }))); Value was_34389 = (truthy(({ const Value t66197 = lit7_34379; !truthy(t66197) ? t66197 : Value(less(element(lit7_34379, 0.0), Value(0.0), 3)); })) ? ({ const Value t66195 = light5_34353; ({ const Value t66196[] = {Value(function(w4032, "", 2, {lit7_34379}, 2))}; invoke(t66195, NM(16), SITE(41052), t66196, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_34392 = 0.0;
for (; (o_34392 < N8_34381); (o_34392 = (o_34392 + 1.0))) {
{
double u_34393 = Jmod(num(({ double t66203 = ({ double t66201 = (num(time_34357) * rate_34387); (t66201 + (({ double t66200 = o_34392; (t66200 + (0.5 * num(({ const Value t66199[] = {Value(seed2_34386), Value(2.0), Value(o_34392)}; call(G.hash_259, undefined, t66199, uint32_t(3)); })))); }) / N8_34381)); }); add(Value(t66203), ({ const Value t66202[] = {Value(seed2_34386), Value(3.0)}; call(G.hash_259, undefined, t66202, uint32_t(2)); })); })), 1.0); Value r_34394 = ({ const Value t66204[] = {element(p_34378, 6.0), element(p_34378, 7.0), Value(Jpow(u_34393, 0.8))}; call(G.mix3_256, undefined, t66204, uint32_t(3)); }); double a2_34395 = ({ double t66209 = (({ double t66207 = ((num(({ const Value t66205[] = {Value((num(element(p_34378, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_255, undefined, t66205, uint32_t(3)); })) * Jpow((8.0 / N8_34381), 0.5)) * Jpow((1.0 - u_34393), 1.4)); (t66207 * num(({ const Value t66206[] = {Value(u_34393), Value(0.0), Value(0.14)}; call(G.ease_258, undefined, t66206, uint32_t(3)); }))); }) * near13_34388); (t66209 * num(({ const Value t66208[] = {d_34380, Value(0.8), Value(3.4)}; call(G.ease_258, undefined, t66208, uint32_t(3)); }))); });
if ((a2_34395 < 0.006)) {
continue;
}
double w_34396 = ((((0.22 * long5_34385) * u_34393) * std::sin((({ double t66210 = ((u_34393 * 4.0) + (num(time_34357) * 0.5)); (t66210 + (o_34392 * 2.4)); }) + seed2_34386))) * 0.4); Value cx_34397 = ({ Value t66211 = add(x_34375, Value((dx_34382 * Jpow(u_34393, 1.4)))); add(t66211, Value((num(element(X_34361, 0.0)) * w_34396))); }); Value cy_34398 = add(y_34376, Value((dy_34383 * u_34393))); Value cz_34399 = ({ Value t66212 = add(z_34377, Value((dz_34384 * Jpow(u_34393, 1.4)))); add(t66212, Value((num(element(X_34361, 2.0)) * w_34396))); });
for (Walk t66213(G.CORNER_3571); t66213.next();) { const Value t66214 = listOf(t66213.now()); Value U2_34400 = element(t66214, 0.0); Value V4_34401 = element(t66214, 1.0);
{
(void)({ double t66217 = ({ const double t66215 = j_34363; j_34363 = (t66215 + 1.0); t66215; }); ({ const Value t66216 = add(cx_34397, Value(((num(element(X_34361, 0.0)) * num(U2_34400)) * num(r_34394)))); put(b_34362, Value(t66217), t66216); t66216; }); });
(void)({ double t66220 = ({ const double t66218 = j_34363; j_34363 = (t66218 + 1.0); t66218; }); ({ const Value t66219 = add(cy_34398, Value((num(V4_34401) * num(r_34394)))); put(b_34362, Value(t66220), t66219); t66219; }); });
(void)({ double t66223 = ({ const double t66221 = j_34363; j_34363 = (t66221 + 1.0); t66221; }); ({ const Value t66222 = add(cz_34399, Value(((num(element(X_34361, 2.0)) * num(U2_34400)) * num(r_34394)))); put(b_34362, Value(t66223), t66222); t66222; }); });
(void)({ const Value t66225 = U2_34400; put(b_34362, Value(({ const double t66224 = j_34363; j_34363 = (t66224 + 1.0); t66224; })), t66225); t66225; });
(void)({ const Value t66227 = V4_34401; put(b_34362, Value(({ const double t66226 = j_34363; j_34363 = (t66226 + 1.0); t66226; })), t66227); t66227; });
{ double c2_34402 = 0.0;
for (; (c2_34402 < 3.0); (c2_34402 = (c2_34402 + 1.0))) {
(void)({ double t66233 = ({ const double t66231 = j_34363; j_34363 = (t66231 + 1.0); t66231; }); ({ const double t66232 = Jmin(1.2, ({ double t66230 = (num(({ Value t66229 = element(p_34378, 8.0); element(t66229, c2_34402); })) / 255.0); (t66230 * num(element(was_34389, c2_34402))); })); put(b_34362, Value(t66233), Value(t66232)); t66232; }); });
} }
(void)({ const double t66235 = a2_34395; put(b_34362, Value(({ const double t66234 = j_34363; j_34363 = (t66234 + 1.0); t66234; })), Value(t66235)); t66235; });
}
}
}
} }
}
} }
(void)({ const double t66236 = (j_34363 / 54.0); set(A3_34351, NM(1734), Value(t66236), SITE(41053)); t66236; });
if (!truthy(j_34363)) {
return undefined;
}
(void)({ const Value t66237 = g_34360; ({ const Value t66238[] = {get(g_34360, NM(1736), SITE(41054))}; invoke(t66237, NM(1737), SITE(41055), t66238, uint32_t(1)); }); });
(void)({ const Value t66239 = g_34360; ({ const Value t66240[] = {Value(false)}; invoke(t66239, NM(1738), SITE(41056), t66240, uint32_t(1)); }); });
(void)({ const Value t66241 = get(A3_34351, NM(338), SITE(41057)); ({ const Value t66242[] = {TX(2464)}; invoke(t66241, NM(639), SITE(41058), t66242, uint32_t(1)); }); });
(void)({ const Value t66243 = g_34360; ({ const Value t66244[] = {element(get(get(get(get(get(A3_34351, NM(338), SITE(41059)), NM(253), SITE(41060)), NM(895), SITE(41061)), NM(568), SITE(41062)), NM(54), SITE(41063)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66243, NM(1739), SITE(41064), t66244, uint32_t(4)); }); });
(void)({ const Value t66245 = get(A3_34351, NM(338), SITE(41065)); ({ const Value t66246[] = {TX(2464), b_34362, Value(j_34363)}; invoke(t66245, NM(832), SITE(41066), t66246, uint32_t(3)); }); });
(void)({ const Value t66247 = g_34360; ({ const Value t66248[] = {Value(true)}; invoke(t66247, NM(1738), SITE(41067), t66248, uint32_t(1)); }); });
return undefined;
}
// F6 106367
Value f4035(Value s2_34436, Value C6_34427, Value sc_34415, Value out10_34417) { 
Value p_34437 = ({ const Value t66341 = C6_34427; ({ const Value t66342[] = {s2_34436}; invoke(t66341, NM(196), SITE(41105), t66342, uint32_t(1)); }); });
if (!truthy(p_34437)) {
(void)({ const Value t66343 = C6_34427; ({ const Value t66344[] = {s2_34436, (p_34437 = ({ const Value t66345 = sc_34415; ({ const Value t66346[] = {s2_34436, out10_34417}; invoke(t66345, NM(193), SITE(41106), t66346, uint32_t(2)); }); }))}; invoke(t66343, NM(199), SITE(41107), t66344, uint32_t(2)); }); });
}
return p_34437;
}
// age2 106996
double f4077(double s2_34721, Value t_34672, Value K_34676) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t67175[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41501)))) | i32(0.0))), Value(1242.0), Value(f4076(s2_34721, t_34672, K_34676))}; call(G.hash_259, undefined, t67175, uint32_t(3)); }))));
}
// arm3 107350
Value f4117(double s2_35087, double ex_35088, double ey_35089, double hx8_35090, double hy2_35091, double sh3_35056, Value sleeve2_35060, Value worn4_35051, Value top3_35043, Value skin3_35040, Value hand7_35061, double lean5_35058, double hip_35055, Value L3_35048, double n3_35027) { Globals& G = *now_; 
(void)f4113(listed({listed({Value(((s2_35087 * 0.19) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 - 0.05))}), listed({Value(ex_35088), Value(ey_35089)})}), 0.1, sleeve2_35060, L3_35048);
(void)({ Value t67365 = listed({listed({Value(ex_35088), Value(ey_35089)}), listed({Value(hx8_35090), Value(hy2_35091)})}); f4113(t67365, 0.085, ((((equal(worn4_35051, TX(2479)) || equal(worn4_35051, TX(2480))) || equal(worn4_35051, TX(2477))) || (((less(f4112(6.0, n3_35027), Value(0.5), 3) && !truthy(element(G.LONG6_3643, worn4_35051))) && !equal(worn4_35051, TX(2473))) && !equal(worn4_35051, TX(2469)))) ? top3_35043 : skin3_35040), L3_35048); });
(void)f4114(hx8_35090, hy2_35091, 0.055, 0.055, skin3_35040, L3_35048);
(void)({ const Value t67366 = hand7_35061; ({ const Value t67367[] = {listed({Value(hx8_35090), Value(hy2_35091)})}; invoke(t67366, NM(2), SITE(41599), t67367, uint32_t(1)); }); });
return undefined;
}
// frameOf 107570
double f4124(Value time_35163, Value die2_35164, Value cheer_35165) { 
double t_35166 = ({ double t67390 = (num(time_35163) * (0.45 + (0.5 * num(die2_35164)))); (t67390 + (num(die2_35164) * 37.0)); }); double k_35167 = std::floor(t_35166); double r_35168 = Jmod(std::fabs((std::sin(((k_35167 * 12.9898) + (num(die2_35164) * 78.233))) * 43758.5453)), 1.0);
if ((r_35168 > (0.1 + (0.86 * num(cheer_35165))))) {
return 0.0;
}
double q2_35169 = Jmod((r_35168 * 7.3), 1.0);
return ((q2_35169 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67391 = (num(time_35163) * (3.2 + (2.2 * num(die2_35164)))); (t67391 + (num(die2_35164) * 9.0)); })), 2.0)));
}
// function 109827
Value w4182(const Call& c) { (void)c;   const Value t_35531 = c.fn->held_()[0];  Value v_35532 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35532) - 1.0) * num(t_35531)))));
}
// function 112976
Value w4390(const Call& c) { (void)c;   const Value g_36881 = c.fn->held_()[0]; const Value card4_36872 = c.fn->held_()[1]; const double k_36878 = num(c.fn->held_()[2]);  const Value t70511 = listOf(c[0]); Value x_36897 = element(t70511, 0.0); Value y_36898 = element(t70511, 1.0); Value i_36899 = c[1]; 
return ({ const Value t70512 = g_36881; const Value t70513 = element(t70512, (truthy(i_36899) ? TX(116) : TX(117))); ({ const Value t70514[] = {Value(((num(x_36897) - num(get(card4_36872, NM(254), SITE(43813)))) * k_36878)), Value(((num(get(card4_36872, NM(257), SITE(43814))) - num(y_36898)) * k_36878))}; call(t70513, t70512, t70514, uint32_t(2)); }); });
}
// small9 114120
Value w4480(const Call& c) { Globals& G = *now_; (void)c;     Value K_37500 = c[0]; const Value t71422 = c[1]; needObject(t71422); Value X_37501 = get(t71422, NM(113), SITE(44554)); Value d_37502 = get(t71422, NM(247), SITE(44555)); 
(void)({ const Value t71423 = K_37500; ({ const Value t71424[] = {X_37501, d_37502, get(G.C3_3854, NM(970), SITE(44556))}; invoke(t71423, NM(970), SITE(44557), t71424, uint32_t(3)); }); });
Value e_37503 = add(d_37502, Value(0.05));
(void)({ const Value t71425 = K_37500; ({ const Value t71426[] = {add(X_37501, Value(2.15)), Value(1.1), Value(0.13), e_37503, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t71425, NM(261), SITE(44558), t71426, uint32_t(5)); }); });
(void)f4481(2.0, 2.31, 1.16, 1.25, get(G.C3_3854, NM(108), SITE(44559)), 0.01, K_37500, X_37501, e_37503);
(void)f4481(2.24, 2.4, 1.15, 1.19, ({ const Value t71427[] = {get(G.C3_3854, NM(108), SITE(44560)), Value(0.8)}; call(G.dim11_3853, undefined, t71427, uint32_t(2)); }), 0.015, K_37500, X_37501, e_37503);
(void)f4481(1.98, 2.34, 0.88, 0.99, get(G.C3_3854, NM(1807), SITE(44561)), 0.01, K_37500, X_37501, e_37503);
(void)({ const Value t71428 = K_37500; ({ const Value t71429[] = {add(X_37501, Value(1.62)), Value(1.12), Value(0.11), e_37503, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t71428, NM(261), SITE(44562), t71429, uint32_t(5)); }); });
(void)f4481(1.5, 1.72, 0.88, 0.98, get(G.C3_3854, NM(820), SITE(44563)), 0.01, K_37500, X_37501, e_37503);
(void)f4481(1.84, 1.9, 0.88, 1.38, ({ const Value t71430[] = {get(G.C3_3854, NM(970), SITE(44564)), Value(0.8)}; call(G.dim11_3853, undefined, t71430, uint32_t(2)); }), 0.03, K_37500, X_37501, e_37503);
double f3_37505 = (num(d_37502) - 1.1);
{ double i_37512 = 0.0;
for (; (i_37512 < 4.0); (i_37512 = (i_37512 + 1.0))) {
(void)({ const Value t71432 = K_37500; ({ const Value t71433[] = {Value(((-4.6) + (i_37512 * 2.85))), Value(f3_37505), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3854, NM(1797), SITE(44565))}; invoke(t71432, NM(488), SITE(44566), t71433, uint32_t(6)); }); });
} }
for (Walk t71434(listed({Value(0.12), Value(0.9), Value(1.7)})); t71434.next();) { Value y_37513 = t71434.now();
(void)({ const Value t71435 = K_37500; ({ const Value t71436[] = {Value((-4.6)), y_37513, Value(f3_37505), Value(3.95), y_37513, Value(f3_37505), Value(0.022), get(G.C3_3854, NM(1797), SITE(44567))}; invoke(t71435, NM(617), SITE(44568), t71436, uint32_t(8)); }); });
}
{ double i_37514 = 0.0;
for (; (i_37514 < 22.0); (i_37514 = (i_37514 + 1.0))) {
{
double x_37515 = ((-4.6) + (i_37514 * 0.39));
(void)({ const Value t71438 = K_37500; ({ const Value t71439[] = {Value(x_37515), Value(0.12), Value(f3_37505), Value((x_37515 + 0.36)), Value(1.7), Value(f3_37505), Value(0.012), ({ const Value t71440[] = {get(G.C3_3854, NM(1797), SITE(44569)), Value(0.92)}; call(G.dim11_3853, undefined, t71440, uint32_t(2)); })}; invoke(t71438, NM(617), SITE(44570), t71439, uint32_t(8)); }); });
(void)({ const Value t71441 = K_37500; ({ const Value t71442[] = {Value((x_37515 + 0.36)), Value(0.12), Value(f3_37505), Value(x_37515), Value(1.7), Value(f3_37505), Value(0.012), ({ const Value t71443[] = {get(G.C3_3854, NM(1797), SITE(44571)), Value(0.92)}; call(G.dim11_3853, undefined, t71443, uint32_t(2)); })}; invoke(t71441, NM(617), SITE(44572), t71442, uint32_t(8)); }); });
}
} }
return undefined;
}
// slab3 114487
Value f4534(Value X02_37756, Value X12_37757, double o0_37758, Value o1_37759, Value y_37760, Value c2_37761, double k_37762, Value L3_37619, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { if (missing(k_37762)) k_37762 = 3.0; 
return ({ const Value t72116 = L3_37619; ({ const Value t72117[] = {f4529(X02_37756, Value(o0_37758), y_37760, out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X02_37756, o1_37759, y_37760, out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X12_37757, o1_37759, y_37760, out10_37620, cache2_37625, sc_37618, S03_37622), f4529(X12_37757, Value(o0_37758), y_37760, out10_37620, cache2_37625, sc_37618, S03_37622), c2_37761, Value(k_37762)}; invoke(t72116, NM(1660), SITE(44898), t72117, uint32_t(6)); }); });
}
// function 114891
Value w4559(const Call& c) { (void)c;   const Value H6_37995 = c.fn->held_()[0]; const double o0_37997 = num(c.fn->held_()[1]); const Value A3_37991 = c.fn->held_()[2]; const Value m3_37993 = c.fn->held_()[3]; const Value e_37996 = c.fn->held_()[4];  Value q2_38003 = c[0]; Value i_38004 = c[1]; 
(void)({ const Value t72414 = H6_37995; ({ Arr* t72415 = array(3); spread(t72415, ({ const Value t72416 = q2_38003; ({ const Value t72417[] = {Value(function(w4560, "", 1, {i_38004, Value(o0_37997), A3_37991, m3_37993, e_37996}, 2))}; invoke(t72416, NM(16), SITE(45126), t72417, uint32_t(1)); }); })); t72415->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72415->push(Value(3.0)); const Value t72415r = invoke(t72414, NM(1660), SITE(45127), t72415->a, uint32_t(t72415->n)); keep(t72415); t72415r; }); });
(void)({ const Value t72418 = H6_37995; ({ Arr* t72419 = array(3); spread(t72419, ({ const Value t72420 = q2_38003; ({ const Value t72421[] = {Value(function(w4561, "", 1, {Value(o0_37997), i_38004, A3_37991, m3_37993, e_37996}, 2))}; invoke(t72420, NM(16), SITE(45128), t72421, uint32_t(1)); }); })); t72419->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72419->push(Value(3.0)); const Value t72419r = invoke(t72418, NM(1660), SITE(45129), t72419->a, uint32_t(t72419->n)); keep(t72419); t72419r; }); });
return undefined;
}
// V4 114991
Value f4569(Value p_38069, double u_38070, double v_38071, Value b_38063, Value e_38061) { 
return ({ const Value t72593 = b_38063; ({ const Value t72594[] = {Value(({ Value t72595 = element(p_38069, 0.0); (num(t72595) - num(element(e_38061, 0.0))); })), Value(({ Value t72596 = element(p_38069, 1.0); (num(t72596) - num(element(e_38061, 1.0))); })), Value(({ Value t72597 = element(p_38069, 2.0); (num(t72597) - num(element(e_38061, 2.0))); })), Value(u_38070), Value(v_38071)}; invoke(t72593, NM(2), SITE(45271), t72594, uint32_t(5)); }); });
}
// state4 115133
double f4591(double i_38202, double i0_38189, double i1_38190, Value list5_38188, double G17_38184) { Globals& G = *now_; 
return (((i_38202 < i0_38189) || (i_38202 >= i1_38190)) ? 0.0 : (truthy(({ const Value t72810[] = {list5_38188, Value(((i_38202 + 0.5) * G17_38184)), Value(13.0)}; call(G.clear_376, undefined, t72810, uint32_t(3)); })) ? 2.0 : 1.0));
}
// v 115321
double f4621(double b_38392, Value n3_38383, Value sd_38353, Value C6_38356, Value X_38370, double z_38362) { Globals& G = *now_; 
return ((b_38392 + (((b_38392 > 0.0) && less(Value(b_38392), n3_38383, 0)) ? (0.7 * num(({ const Value t73029[] = {add(sd_38353, get(C6_38356, NM(213), SITE(45556))), Value((1621.0 + b_38392)), Value(((num(X_38370) / 130.0) + z_38362))}; call(G.noise_260, undefined, t73029, uint32_t(3)); }))) : 0.0)) / num(n3_38383));
}
// seams 118335
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     const Value t73212 = c[0]; needObject(t73212); Value W9_38582 = get(t73212, NM(813), SITE(45643)); Value X_38583 = get(t73212, NM(113), SITE(45644)); Value plan9_38584 = get(t73212, NM(473), SITE(45645)); Value len2_38585 = get(t73212, NM(59), SITE(45646)); Value from3_38586 = get(t73212, NM(130), SITE(45647)); Value base10_38587 = get(t73212, NM(118), SITE(45648)); Value roof5_38588 = get(t73212, NM(278), SITE(45649)); Value belt2_38589 = get(t73212, NM(699), SITE(45650)); Value corner4_38590 = get(t73212, NM(1845), SITE(45651)); 
double N8_38591 = (std::ceil((num(roof5_38588) - num(base10_38587))) + 1.0); double reach7_38593 = (num(len2_38585) * 0.22); Value turn6_38594 = ({ const Value t73213 = listed({Value(1.0), Value((-1.0))}); ({ const Value t73214[] = {Value(function(w4656, "", 1, {Value(reach7_38593), plan9_38584, from3_38586, len2_38585}, 2))}; invoke(t73213, NM(16), SITE(45652), t73214, uint32_t(1)); }); });
Value ys_38596 = ({ const Value t73215 = global(NM(174), SITE(45653)); ({ const Value t73216[] = {made(SHAPE(12), {Value(N8_38591)}), Value(function(w4658, "", 2, {base10_38587}, 2))}; invoke(t73215, NM(130), SITE(45654), t73216, uint32_t(2)); }); }); Value rear2_38597 = ({ const Value t73217[] = {({ const Value t73218 = ys_38596; ({ const Value t73219[] = {Value(function(w4659, "", 1, {corner4_38590, from3_38586, len2_38585, turn6_38594, W9_38582, Value(reach7_38593), X_38583}, 2))}; invoke(t73218, NM(16), SITE(45655), t73219, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3991, undefined, t73217, uint32_t(2)); }); Value front6_38598 = ({ const Value t73220[] = {({ const Value t73221 = ys_38596; ({ const Value t73222[] = {Value(function(w4660, "", 1, {from3_38586, len2_38585, corner4_38590, turn6_38594, W9_38582, Value(reach7_38593), X_38583}, 2))}; invoke(t73221, NM(16), SITE(45656), t73222, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3991, undefined, t73220, uint32_t(2)); });
Value top3_38599 = roof5_38588;
while ((({ Value t73223 = top3_38599; less(t73223, add(belt2_38589, Value(4.0)), 1); }) && (std::fabs(({ Value t73226 = ({ const Value t73224[] = {Value((num(top3_38599) - 1.0))}; call(W9_38582, undefined, t73224, uint32_t(1)); }); (num(t73226) - num(({ const Value t73225[] = {top3_38599}; call(W9_38582, undefined, t73225, uint32_t(1)); }))); })) > 3.8))) {
(top3_38599 = Value((num(top3_38599) - 1.0)));
}
return made(SHAPE(670), {Value(function(w4661, "rear", 1, {rear2_38597, base10_38587, Value(N8_38591)}, 2)), Value(function(w4662, "front", 1, {front6_38598, base10_38587, Value(N8_38591)}, 2)), Value((num(top3_38599) - 0.5))});
}
// P15 119258
Value f4847(double e_39630, double g_39631, Value R4_39627, Value x02_39625, Value H6_39624, Value z0_39626) { 
double v_39632 = ((e_39630 / 8.0) * M_PI); double h5_39633 = (((g_39631 / 14.0) * 2.0) * M_PI); Value n4_39634 = listed({Value((std::sin(v_39632) * std::sin(h5_39633))), Value((-std::cos(v_39632))), Value((std::sin(v_39632) * std::cos(h5_39633)))});
return listed({listed({add(Value(({ Value t75110 = element(n4_39634, 0.0); (num(t75110) * num(element(R4_39627, 0.0))); })), x02_39625), ({ Value t75112 = get(H6_39624, NM(8), SITE(46679)); add(t75112, Value(({ Value t75111 = element(n4_39634, 1.0); (num(t75111) * num(element(R4_39627, 1.0))); }))); }), add(z0_39626, Value(({ Value t75113 = element(n4_39634, 2.0); (num(t75113) * num(element(R4_39627, 2.0))); })))}), n4_39634});
}
// function 119339
Value w4856(const Call& c) { (void)c;   const Value roof5_39216 = c.fn->held_()[0]; const double H6_39730 = num(c.fn->held_()[1]); Box* run9_39731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39717 = c.fn->held_()[3]; const double dz_39721 = num(c.fn->held_()[4]); Box* best2_39732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39733 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39740 = c[0]; Value i_39741 = c[1]; 
(void)(run9_39731->v = (truthy(({ const Value t75133 = ({ const Value t75132 = t_39740; !truthy(t75132) ? t75132 : Value(less(t_39740, add(roof5_39216, Value(((H6_39730 - num(roof5_39216)) * 0.55))), 1)); }); !truthy(t75133) ? t75133 : Value((!truthy(run9_39731->v) || (std::fabs((num(t_39740) - num(element(top3_39717, (num(i_39741) - 1.0))))) < 9.0))); })) ? add(run9_39731->v, Value(dz_39721)) : Value(0.0)));
if (({ Value t75134 = run9_39731->v; less(t75134, best2_39732->v, 1); })) {
{
(void)(best2_39732->v = run9_39731->v);
(void)(end_39733->v = i_39741);
}
}
return undefined;
}
// function 119366
Value w4862(const Call& c) { (void)c;   const Value s2_39769 = c.fn->held_()[0];  const Value t75159 = listOf(c[0]); Value y_39772 = element(t75159, 0.0); Value a2_39773 = element(t75159, 1.0); Value b_39774 = element(t75159, 2.0); Value e_39775 = element(t75159, 3.0); Value f3_39776 = element(t75159, 4.0); 
return listed({listed({Value((num(s2_39769) * num(a2_39773))), y_39772, e_39775}), listed({Value((num(s2_39769) * num(b_39774))), y_39772, e_39775}), listed({Value((num(s2_39769) * num(b_39774))), y_39772, f3_39776}), listed({Value((num(s2_39769) * num(a2_39773))), y_39772, f3_39776})});
}
// function 119429
Value w4879(const Call& c) { (void)c;   Box* topH_39014 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_38979 = c.fn->held_()[1]; const Value m3_39881 = c.fn->held_()[2]; const Value liftH_39012 = c.fn->held_()[3]; const Value Ol_38987 = c.fn->held_()[4];  Value __39885 = c[0]; Value i_39886 = c[1]; 
return Value((num(f4877(((num(i_39886) * 5.0) + 0.5), topH_39014, len2_38979, m3_39881, liftH_39012, Ol_38987)) / 100.0));
}
// function 119591
Value w4898(const Call& c) { (void)c;   const Value r_39962 = c.fn->held_()[0];  Value q2_39968 = c[0]; 
return ({ Arr* t75295 = array(2); spread(t75295, q2_39968); t75295->push(add(r_39962, Value(1.5))); Value{t75295}; });
}
// function 146956
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_41166 = c.fn->held_()[0]; const Value s2_41169 = c.fn->held_()[1]; const double y02_41171 = num(c.fn->held_()[2]);  const Value t78138 = listOf(c[0]); Value X_41185 = element(t78138, 0.0); Value Y_41186 = element(t78138, 1.0); Value i_41187 = c[1]; 
return listed({Value(({ double t78142 = ({ double t78139 = (num(X_41185) * 0.98); (t78139 + (num(mid5_41166) * 0.02)); }); (t78142 + ((num(({ const Value t78140[] = {Value(({ double t78141 = (num(i_41187) * 3.0); (t78141 + (num(element(s2_41169, 4.0)) * 40.0)); }))}; call(G.rand_4695, undefined, t78140, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t78143[] = {Value(y02_41171), Y_41186, Value((0.45 + (0.22 * num(({ const Value t78144[] = {Value(({ double t78145 = (num(i_41187) * 5.0); (t78145 + (num(element(s2_41169, 3.0)) * 30.0)); }))}; call(G.rand_4695, undefined, t78144, uint32_t(1)); })))))}; call(G.mix14_4690, undefined, t78143, uint32_t(3)); })});
}
// fun 148135
bool f5095(Value c2_41315) { Globals& G = *now_; 
return ({ Value t78445 = ({ const Value t78444[] = {c2_41315}; call(G.headOf_4735, undefined, t78444, uint32_t(1)); }); equal(t78445, G.FUN_4733); });
}
Value w5095(const Call& c) { (void)c;  return Value(f5095(c[0])); }
// unswap 158290
Value w5250(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41634 = c.fn->held_()[6];  Value s2_41986 = c[0]; Value id_41987 = c[1]; 
(void)({ const Value t79829[] = {s2_41986}; call(free4_41673, undefined, t79829, uint32_t(1)); });
Value c2_41988 = ({ const Value t79830[] = {s2_41986, id_41987}; call(own9_41648->v, undefined, t79830, uint32_t(2)); });
(void)({ const Value t79831[] = {({ const Value t79843 = ({ const Value t79839 = ({ const Value t79836 = ({ const Value t79835 = ({ Value t79833; t79833 = ({ const Value t79834 = c2_41988; if (t79834.none()) goto L79832; get(t79834, NM(86), SITE(49848)); }); L79832: t79833; }); !truthy(t79835) ? t79835 : get(c2_41988, NM(477), SITE(49849)); }); !truthy(t79836) ? t79836 : Value(!truthy(get(c2_41988, NM(2006), SITE(49850)))); }); !truthy(t79839) ? t79839 : Value(({ Value t79838 = get(c2_41988, NM(964), SITE(49851)); less(t79838, ({ const Value t79837[] = {s2_41986}; call(stamp3_41647->v, undefined, t79837, uint32_t(1)); }), 2); })); }); !truthy(t79843) ? t79843 : Value(!truthy(({ Value t79841; t79841 = ({ const Value t79842 = get(c2_41988, NM(1992), SITE(49852)); if (t79842.none()) goto L79840; get(t79842, NM(12), SITE(49853)); }); L79840: t79841; }))); }), TX(2894)}; call(need3_41644, undefined, t79831, uint32_t(2)); });
(void)({ const Value t79844[] = {Value(!truthy(get(c2_41988, NM(2035), SITE(49854)))), TX(2907)}; call(need3_41644, undefined, t79844, uint32_t(2)); });
(void)({ const Value t79845[] = {Value(less(lengthOf(f5206(s2_41986), SITE(49855)), Value(2.0), 0)), TX(2997)}; call(need3_41644, undefined, t79845, uint32_t(2)); });
(void)({ const Value t79846[] = {Value(less(get(s2_41986, NM(2034), SITE(49856)), Value(0.0), 1)), TX(3008)}; call(need3_41644, undefined, t79846, uint32_t(2)); });
double p_41989 = (truthy(f5211(c2_41988)) ? 0.0 : G.GASKETS_4995);
(void)({ const Value t79847[] = {s2_41986, Value(p_41989)}; call(cash3_41642->v, undefined, t79847, uint32_t(2)); });
if (truthy(p_41989)) {
(void)({ const Value t79848[] = {s2_41986, Value((-p_41989)), TX(3002)}; call(pay2_41641->v, undefined, t79848, uint32_t(3)); });
}
(void)({ const Value t79851 = ({ const Value t79849 = get(s2_41986, NM(2011), SITE(49857)); ({ const Value t79850[] = {Value(function(w5251, "", 1, {c2_41988}, 2))}; invoke(t79849, NM(53), SITE(49858), t79850, uint32_t(1)); }); }); set(s2_41986, NM(2011), t79851, SITE(49859)); t79851; });
(void)({ const Value t79852 = made(SHAPE(770), {TX(2825), TX(753), Value((truthy(f5211(c2_41988)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_41988, NM(1992), t79852, SITE(49860)); t79852; });
(void)({ const Value t79853 = get(K_41634, NM(2053), SITE(49861)); ({ const Value t79854[] = {s2_41986, id_41987}; invoke(t79853, NM(2054), SITE(49862), t79854, uint32_t(2)); }); });
return undefined;
}
// function 160261
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42342 = c.fn->held_()[0];  Value id2_42353 = c[0]; 
return Value(({ Value t80745 = get(element(get(s2_42342, NM(2027), SITE(50637)), id2_42353), NM(964), SITE(50638)); less(t80745, ({ const Value t80744[] = {s2_42342}; call(G.stamp2_5142, undefined, t80744, uint32_t(1)); }), 2); }));
}
// pcar 160297
Value w5371(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42360 = c.fn->held_()[0];   
return glue({({ const Value t80824[] = {({ const Value t80825[] = {get(get(get(q2_42360, NM(203), SITE(50720)), NM(970), SITE(50721)), NM(140), SITE(50722))}; call(G.a_5057, undefined, t80825, uint32_t(1)); })}; call(G.cap3_5102, undefined, t80824, uint32_t(1)); }), TX(2764), get(({ Value t80826 = G.CARS4_5039; element(t80826, get(get(get(q2_42360, NM(203), SITE(50723)), NM(970), SITE(50724)), NM(140), SITE(50725))); }), NM(421), SITE(50726)), TX(3170), ({ const Value t80827[] = {get(get(q2_42360, NM(203), SITE(50727)), NM(546), SITE(50728))}; call(G.money_5028, undefined, t80827, uint32_t(1)); }), TX(3171)});
}
// function 160462
Value w5388(const Call& c) { (void)c;     Value l_42451 = c[0]; 
return element(l_42451, 0.0);
}
// function 161667
Value w5433(const Call& c) { (void)c;   const Value out10_42606 = c.fn->held_()[0];  Value g_42607 = c[0]; Value k_42608 = c[1]; 
return ({ const Value t81639 = out10_42606; ({ const Value t81640[] = {add(TX(3367), k_42608)}; invoke(t81639, NM(2), SITE(51439), t81640, uint32_t(1)); }); });
}
// function 161674
Value w5437(const Call& c) { (void)c;     Value g_42613 = c[0]; 
return add(TX(3369), g_42613);
}
// function 162634
Value w5534(const Call& c) { (void)c;   const Value s2_42952 = c.fn->held_()[0]; const Value q2_42974 = c.fn->held_()[1];  Value r_42978 = c[0]; 
return f5438(s2_42952, get(q2_42974, NM(213), SITE(53299)), r_42978);
}
// function 162634
Value w5537(const Call& c) { Globals& G = *now_; (void)c;     Value i_42981 = c[0]; 
return element(get(element(G.T4_5044, i_42981), NM(1935), SITE(53305)), 2.0);
}
// function 163739
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43282 = c[0]; 
(void)({ const Value t84125[] = {p2_43282, made(SHAPE(886), {Value(1.0), ({ const Value t84126 = get(s2_43202, NM(2254), SITE(53774)); !t84126.none() ? t84126 : Value(3.0); })})}; call(G.pizza_1782, undefined, t84125, uint32_t(2)); });
return undefined;
}
// M7 164236
Value f5656(Value q2_43392, double left_43381) { 
return add(Value(left_43381), q2_43392);
}
// function 165061
Value w5734(const Call& c) { (void)c;     Value p2_43683 = c[0]; 
return ({ const Value t84979 = p2_43683; ({ const Value t84980[] = {Value(0.2), Value(0.28), Value(function(w5735, "", 1, {}, 2)), Value((-0.03))}; invoke(t84979, NM(457), SITE(54302), t84980, uint32_t(4)); }); });
}
// function 165075
Value w5736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43687 = c[0]; 
(void)({ const Value t85004 = p2_43687; ({ const Value t85005[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4111)}; invoke(t85004, NM(157), SITE(54314), t85005, uint32_t(5)); }); });
(void)({ const Value t85006 = p2_43687; ({ const Value t85007[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4112), Value(0.008)}; invoke(t85006, NM(203), SITE(54315), t85007, uint32_t(3)); }); });
Box* a2_43688 = box(Value(0.07));
(void)({ const Value t85010 = ({ const Value t85008 = G.SIZES2_5405; ({ const Value t85009[] = {listed({Value(0.112)})}; invoke(t85008, NM(412), SITE(54316), t85009, uint32_t(1)); }); }); ({ const Value t85011[] = {Value(function(w5737, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43688), 0), p2_43687}, 2))}; invoke(t85010, NM(21), SITE(54317), t85011, uint32_t(1)); }); });
return undefined;
}
// function 165255
Value w5759(const Call& c) { (void)c;     Value p3_43740 = c[0]; 
(void)({ const Value t85180 = p3_43740; ({ const Value t85181[] = {Value(0.0), Value(0.08), Value(0.08), TX(4152), TX(4125), Value(0.005)}; invoke(t85180, NM(142), SITE(54385), t85181, uint32_t(6)); }); });
(void)({ const Value t85182 = p3_43740; ({ const Value t85183[] = {Value(0.0), Value(0.2), Value(0.055), TX(4152), TX(4125), Value(0.005)}; invoke(t85182, NM(142), SITE(54386), t85183, uint32_t(6)); }); });
(void)({ const Value t85184 = p3_43740; ({ const Value t85185[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4066), Value(0.0)}; invoke(t85184, NM(157), SITE(54387), t85185, uint32_t(6)); }); });
(void)({ const Value t85186 = p3_43740; ({ const Value t85187[] = {Value(0.02), Value(0.2), Value(function(w5760, "", 1, {}, 2)), Value((-1.5))}; invoke(t85186, NM(457), SITE(54388), t85187, uint32_t(4)); }); });
return undefined;
}
// function 166008
Value w5819(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43978 = c[0]; 
return ({ const Value t85802[] = {p3_43978}; call(G.silencer_1768, undefined, t85802, uint32_t(1)); });
}
// function 166085
Value w5828(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43999 = c[0]; 
(void)({ const Value t85946 = p2_43999; ({ const Value t85947[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85946, NM(340), SITE(54783), t85947, uint32_t(3)); }); });
(void)({ const Value t85948 = p2_43999; ({ const Value t85949[] = {TX(4252), ({ const Value t85950[] = {TX(4253)}; call(dim15_43889, undefined, t85950, uint32_t(1)); })}; invoke(t85948, NM(247), SITE(54784), t85949, uint32_t(2)); }); });
(void)({ const Value t85951 = p2_43999; ({ const Value t85952[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85953[] = {TX(4254)}; call(dim15_43889, undefined, t85953, uint32_t(1)); })}; invoke(t85951, NM(142), SITE(54785), t85952, uint32_t(4)); }); });
(void)({ const Value t85954 = p2_43999; ({ const Value t85955[] = {TX(4255), ({ const Value t85956[] = {TX(3767)}; call(dim15_43889, undefined, t85956, uint32_t(1)); })}; invoke(t85954, NM(247), SITE(54786), t85955, uint32_t(2)); }); });
(void)({ const Value t85957 = p2_43999; ({ const Value t85958[] = {TX(4256), ({ const Value t85959[] = {TX(4257)}; call(dim15_43889, undefined, t85959, uint32_t(1)); })}; invoke(t85957, NM(247), SITE(54787), t85958, uint32_t(2)); }); });
(void)({ const Value t85960 = p2_43999; ({ const Value t85961[] = {Value(0.22), Value(0.08), Value(function(w5829, "", 1, {dim15_43889}, 2)), Value(0.3)}; invoke(t85960, NM(457), SITE(54788), t85961, uint32_t(4)); }); });
return undefined;
}
// function 166638
Value w5843(const Call& c) { (void)c;     Value p2_44081 = c[0]; 
return ({ const Value t86253 = p2_44081; ({ const Value t86254[] = {TX(4311), Value(0.0), Value(0.0), Value(0.03), TX(4312)}; invoke(t86253, NM(152), SITE(54963), t86254, uint32_t(5)); }); });
}
// function 168297
Value w6063(const Call& c) { (void)c;   const Value P15_44658 = c.fn->held_()[0];  Value p_44683 = c[0]; 
(void)({ const Value t87578 = p_44683; ({ const Value t87579[] = {glue({TX(260), Value((num(get(P15_44658, NM(12), SITE(55763))) - 0.2)), TX(4510), Value((num(get(P15_44658, NM(159), SITE(55764))) - 2.7)), TX(4511), Value((num(get(P15_44658, NM(159), SITE(55765))) - 1.9)), TX(4512), get(P15_44658, NM(159), SITE(55766)), TX(4513), add(get(P15_44658, NM(326), SITE(55767)), Value(1.0)), TX(4514), Value((num(get(P15_44658, NM(12), SITE(55768))) - 0.2)), TX(3777)}), TX(4515), Value(0.0)}; invoke(t87578, NM(247), SITE(55769), t87579, uint32_t(3)); }); });
return undefined;
}
// function 168354
Value w6077(const Call& c) { (void)c;   const Value d_44708 = c.fn->held_()[0]; const Value G17_44710 = c.fn->held_()[1]; const Value v_44711 = c.fn->held_()[2]; const Value m3_44713 = c.fn->held_()[3]; const Value t_44721 = c.fn->held_()[4]; const Value run9_44722 = c.fn->held_()[5]; const double c22_44716 = num(c.fn->held_()[6]); const Value X_44714 = c.fn->held_()[7];  Value p_44725 = c[0]; 
if (equal(get(d_44708, NM(163), SITE(55824)), TX(2667))) {
(void)({ const Value t87677 = p_44725; ({ const Value t87678[] = {Value((num(get(G17_44710, NM(577), SITE(55825))) - 0.32)), Value(0.0), Value(function(w6078, "", 1, {}, 2))}; invoke(t87677, NM(457), SITE(55826), t87678, uint32_t(3)); }); });
}
if (truthy(v_44711)) {
{
(void)({ const Value t87679 = p_44725; ({ const Value t87680[] = {element(m3_44713, 0.0), element(m3_44713, 1.0), Value(function(w6079, "", 1, {}, 2)), Value(({ double t87681 = (0.05 * std::sin((num(t_44721) * 1.7))); (t87681 + (truthy(run9_44722) ? (0.04 * std::sin((num(t_44721) * 41.0))) : 0.0)); }))}; invoke(t87679, NM(457), SITE(55827), t87680, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44708, NM(163), SITE(55828)), TX(4472))) {
(void)({ const Value t87682 = p_44725; ({ const Value t87683[] = {Value((num(get(G17_44710, NM(159), SITE(55829))) - 0.02)), Value(0.92), Value(function(w6080, "", 1, {}, 2))}; invoke(t87682, NM(457), SITE(55830), t87683, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87684 = p_44725; ({ const Value t87685[] = {Value((num(get(G17_44710, NM(159), SITE(55831))) - 0.02)), Value(0.9), Value(function(w6081, "", 1, {}, 2))}; invoke(t87684, NM(457), SITE(55832), t87685, uint32_t(3)); }); });
if (less(t_44721, Value(c22_44716), 1)) {
(void)({ const Value t87686 = p_44725; ({ const Value t87687[] = {Value((num(add(X_44714, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6082, "", 1, {}, 2))}; invoke(t87686, NM(457), SITE(55833), t87687, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87688 = p_44725; ({ const Value t87689[] = {listed({listed({Value((num(get(G17_44710, NM(575), SITE(55834))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44710, NM(575), SITE(55835))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44710, NM(575), SITE(55836))) - 0.16)), Value(0.56)})}), TX(4529), Value(0.0)}; invoke(t87688, NM(253), SITE(55837), t87689, uint32_t(3)); }); });
return undefined;
}
// function 168673
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44957 = c.fn->held_()[0]; const Value n3_44958 = c.fn->held_()[1]; const Value c2_44956 = c.fn->held_()[2];  Value p3_44979 = c[0]; 
return ({ const Value t88180[] = {p3_44979, get(G17_44957, NM(140), SITE(56139)), n3_44958, Value(0.4), get(c2_44956, NM(1062), SITE(56140))}; call(G.wheel4_1752, undefined, t88180, uint32_t(5)); });
}
// function 171223
Value w6232(const Call& c) { (void)c;   const Value cx_45379 = c.fn->held_()[0]; const Value cy_45380 = c.fn->held_()[1];  Value a2_45386 = c[0]; Value r_45387 = c[1]; 
return listed({add(cx_45379, Value((std::cos(num(a2_45386)) * num(r_45387)))), add(cy_45380, Value((std::sin(num(a2_45386)) * num(r_45387))))});
}
// worn3 171268
Value f6235(Value p_45406, Value G17_45407, Value m3_45408, Value t_45409) { Globals& G = *now_; 
Value L3_45410 = get(G17_45407, NM(891), SITE(56532)); Value A3_45411 = ({ Value t88872 = G.ART_1559; element(t88872, get(G17_45407, NM(140), SITE(56533))); }); Value gl_45412 = get(A3_45411, NM(295), SITE(56534)); double low9_45413 = num((truthy(({ const Value t88883 = gl_45412; !truthy(t88883) ? t88883 : L3_45410; })) ? ({ const Value t88873 = global(NM(14), SITE(56535)); ({ Arr* t88874 = array(1); spread(t88874, ({ const Value t88881 = ({ const Value t88879 = ({ const Value t88877 = (truthy(({ const Value t88875 = global(NM(174), SITE(56536)); ({ const Value t88876[] = {gl_45412}; invoke(t88875, NM(1501), SITE(56537), t88876, uint32_t(1)); }); })) ? gl_45412 : listed({gl_45412})); ({ const Value t88878[] = {Value(function(w6236, "", 1, {}, 2))}; invoke(t88877, NM(500), SITE(56538), t88878, uint32_t(1)); }); }); ({ const Value t88880[] = {Value(function(w6238, "", 1, {L3_45410}, 2))}; invoke(t88879, NM(53), SITE(56539), t88880, uint32_t(1)); }); }); ({ const Value t88882[] = {Value(function(w6239, "", 1, {}, 2))}; invoke(t88881, NM(16), SITE(56540), t88882, uint32_t(1)); }); })); const Value t88874r = invoke(t88873, NM(251), SITE(56541), t88874->a, uint32_t(t88874->n)); keep(t88874); t88874r; }); }) : Value(0.0)));
if (truthy(({ const Value t88889 = ({ const Value t88888 = ({ const Value t88887 = get(m3_45408, NM(622), SITE(56542)); !truthy(t88887) ? t88887 : ({ Value t88885; t88885 = ({ const Value t88886 = L3_45410; if (t88886.none()) goto L88884; get(t88886, NM(203), SITE(56543)); }); L88884: t88885; }); }); !truthy(t88888) ? t88888 : get(L3_45410, NM(157), SITE(56544)); }); !truthy(t88889) ? t88889 : get(G17_45407, NM(970), SITE(56545)); }))) {
{
double y12_45418 = Jmin((low9_45413 - 0.03), (num(get(G17_45407, NM(454), SITE(56546))) * 0.66)); double y02_45420 = num(add(({ const Value t88890 = global(NM(14), SITE(56547)); ({ Arr* t88891 = array(1); spread(t88891, ({ const Value t88892 = listed({get(L3_45410, NM(203), SITE(56548)), get(L3_45410, NM(157), SITE(56549))}); ({ const Value t88893[] = {Value(function(w6242, "", 1, {}, 2))}; invoke(t88892, NM(16), SITE(56550), t88893, uint32_t(1)); }); })); const Value t88891r = invoke(t88890, NM(250), SITE(56551), t88891->a, uint32_t(t88891->n)); keep(t88891); t88891r; }); }), Value(0.015))); double N8_45421 = 8.0; Value a2_45422 = Value(array()); Value b_45423 = Value(array());
{ double n3_45432 = 0.0;
for (; (n3_45432 <= N8_45421); (n3_45432 = (n3_45432 + 1.0))) {
{
Value y_45433 = ({ const Value t88895[] = {Value(y02_45420), Value(y12_45418), Value((n3_45432 / N8_45421))}; call(G.mix30_5653, undefined, t88895, uint32_t(3)); });
(void)({ const Value t88896 = a2_45422; ({ const Value t88897[] = {listed({add(f6240(get(L3_45410, NM(203), SITE(56552)), y_45433), Value(0.012)), y_45433})}; invoke(t88896, NM(2), SITE(56553), t88897, uint32_t(1)); }); });
(void)({ const Value t88898 = b_45423; ({ const Value t88899[] = {listed({Value((num(f6240(get(L3_45410, NM(157), SITE(56554)), y_45433)) - 0.012)), y_45433})}; invoke(t88898, NM(1015), SITE(56555), t88899, uint32_t(1)); }); });
}
} }
(void)({ const Value t88900 = p_45406; ({ const Value t88901[] = {({ Arr* t88902 = array(2); spread(t88902, a2_45422); spread(t88902, b_45423); Value{t88902}; }), glue({TX(4625), Value((0.045 + (0.075 * num(get(m3_45408, NM(622), SITE(56556)))))), TX(22)}), Value(0.0)}; invoke(t88900, NM(253), SITE(56557), t88901, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88903 = get(m3_45408, NM(2339), SITE(56558)); !truthy(t88903) ? t88903 : get(G17_45407, NM(970), SITE(56559)); }))) {
(void)f6231(p_45406, G17_45407, get(m3_45408, NM(2339), SITE(56560)));
}
if (truthy(({ const Value t88904 = get(m3_45408, NM(1423), SITE(56561)); !truthy(t88904) ? t88904 : get(G17_45407, NM(970), SITE(56562)); }))) {
{
Value a2_45434 = add(({ Value t88905 = get(get(G17_45407, NM(576), SITE(56563)), NM(7), SITE(56564)); add(t88905, get(get(G17_45407, NM(576), SITE(56565)), NM(157), SITE(56566))); }), Value(0.1)); double b_45435 = (({ Value t88906 = get(get(G17_45407, NM(386), SITE(56567)), NM(7), SITE(56568)); (num(t88906) - num(get(get(G17_45407, NM(386), SITE(56569)), NM(157), SITE(56570)))); }) - 0.1); Value y_45436 = get(G17_45407, NM(571), SITE(56571));
(void)({ const Value t88907 = p_45406; ({ const Value t88908[] = {a2_45434, Value((num(y_45436) - 0.045)), Value((b_45435 - num(a2_45434))), Value(0.05), TX(4626), Value(0.0)}; invoke(t88907, NM(157), SITE(56572), t88908, uint32_t(6)); }); });
(void)({ const Value t88909 = p_45406; ({ const Value t88910[] = {listed({listed({add(a2_45434, Value(0.06)), Value((num(y_45436) - 0.008))}), listed({Value((b_45435 - 0.1)), Value((num(y_45436) - 0.008))})}), TX(4627), Value(0.008)}; invoke(t88909, NM(203), SITE(56573), t88910, uint32_t(3)); }); });
{ double n3_45437 = 0.0;
for (; (n3_45437 < 6.0); (n3_45437 = (n3_45437 + 1.0))) {
{
Value x_45438 = ({ const Value t88912[] = {add(a2_45434, Value(0.1)), Value((b_45435 - 0.1)), Value((n3_45437 / 5.0))}; call(G.mix30_5653, undefined, t88912, uint32_t(3)); }); double d_45439 = (0.018 + (Jmod((n3_45437 * 7.0), 5.0) * 0.008));
(void)({ const Value t88913 = p_45406; ({ const Value t88914[] = {listed({listed({x_45438, Value((num(y_45436) - 0.04))}), listed({x_45438, Value(((num(y_45436) - 0.045) - d_45439))})}), TX(4626), Value(0.013)}; invoke(t88913, NM(203), SITE(56574), t88914, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88915 = get(m3_45408, NM(1506), SITE(56575)); !truthy(t88915) ? t88915 : Value(!equal(get(G17_45407, NM(57), SITE(56576)), TX(1327))); }))) {
{
(void)({ const Value t88916 = p_45406; ({ const Value t88917[] = {glue({TX(260), Value((num(get(G17_45407, NM(575), SITE(56577))) - 0.44)), TX(231), add(get(G17_45407, NM(571), SITE(56578)), Value(0.12)), TX(1623), Value((num(get(G17_45407, NM(575), SITE(56579))) - 0.42)), TX(231), get(G17_45407, NM(571), SITE(56580)), TX(231), Value((num(get(G17_45407, NM(575), SITE(56581))) - 0.45)), TX(231), Value((num(get(G17_45407, NM(571), SITE(56582))) - 0.06)), TX(1982), Value((num(get(G17_45407, NM(575), SITE(56583))) - 0.4)), TX(231), Value((num(get(G17_45407, NM(571), SITE(56584))) - 0.06)), TX(1623), Value((num(get(G17_45407, NM(575), SITE(56585))) - 0.39)), TX(231), get(G17_45407, NM(571), SITE(56586)), TX(231), Value((num(get(G17_45407, NM(575), SITE(56587))) - 0.41)), TX(231), add(get(G17_45407, NM(571), SITE(56588)), Value(0.12)), TX(3777)}), TX(4628), Value(0.0)}; invoke(t88916, NM(247), SITE(56589), t88917, uint32_t(3)); }); });
double f3_45440 = Jmod((num(t_45409) * 0.23), 1.0);
if ((f3_45440 < 0.3)) {
(void)({ const Value t88918 = p_45406; ({ const Value t88919[] = {Value((num(get(G17_45407, NM(575), SITE(56590))) - 0.42)), ({ const Value t88920[] = {Value((num(get(G17_45407, NM(571), SITE(56591))) - 0.07)), Value(0.02), Value(Jpow((f3_45440 / 0.3), 2.0))}; call(G.mix30_5653, undefined, t88920, uint32_t(3)); }), Value(0.008), TX(4629), Value(0.0)}; invoke(t88918, NM(142), SITE(56592), t88919, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_45408, NM(2340), SITE(56593)))) {
{
Value e_45441 = ({ const Value t88921[] = {G17_45407}; call(G.pipe5_5659, undefined, t88921, uint32_t(1)); });
(void)({ const Value t88922 = p_45406; ({ const Value t88923[] = {Value((num(get(e_45441, NM(7), SITE(56594))) - 0.02)), get(e_45441, NM(8), SITE(56595)), Value(0.018), Value(0.034), TX(4630), Value(0.0)}; invoke(t88922, NM(246), SITE(56596), t88923, uint32_t(6)); }); });
(void)({ const Value t88924 = p_45406; ({ const Value t88925[] = {glue({TX(260), Value((num(get(e_45441, NM(7), SITE(56597))) - 0.02)), TX(231), add(get(e_45441, NM(8), SITE(56598)), Value(0.03)), TX(1623), add(get(e_45441, NM(7), SITE(56599)), Value(0.16)), TX(231), add(get(e_45441, NM(8), SITE(56600)), Value(0.16)), TX(231), add(get(e_45441, NM(7), SITE(56601)), Value(0.3)), TX(231), add(get(e_45441, NM(8), SITE(56602)), Value(0.06)), TX(1982), add(get(e_45441, NM(7), SITE(56603)), Value(0.3)), TX(231), Value((num(get(e_45441, NM(8), SITE(56604))) - 0.02)), TX(3777)}), TX(4631), Value(0.0)}; invoke(t88924, NM(247), SITE(56605), t88925, uint32_t(3)); }); });
(void)({ const Value t88926 = p_45406; ({ const Value t88927[] = {listed({listed({Value((num(get(e_45441, NM(7), SITE(56606))) - 0.02)), Value((num(get(e_45441, NM(8), SITE(56607))) - 0.034))}), listed({Value((num(get(e_45441, NM(7), SITE(56608))) - 0.025)), Value((num(get(e_45441, NM(8), SITE(56609))) - 0.058))})}), TX(4632), Value(0.012)}; invoke(t88926, NM(203), SITE(56610), t88927, uint32_t(3)); }); });
(void)({ const Value t88928 = p_45406; ({ const Value t88929[] = {Value((num(get(e_45441, NM(7), SITE(56611))) - 0.012)), add(get(e_45441, NM(8), SITE(56612)), Value(0.008)), Value(0.007), TX(4633), Value(0.0)}; invoke(t88928, NM(142), SITE(56613), t88929, uint32_t(5)); }); });
}
}
return undefined;
}
// function 171615
Value w6298(const Call& c) { (void)c;   Box* n3_45658 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45661 = c[0]; 
return ({ const Value t89343 = p2_45661; ({ const Value t89344[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t89345 = listed({TX(4154), TX(4190), TX(4679), TX(1831), TX(4221)}); element(t89345, Jmod(num(n3_45658->v), 5.0)); }), Value(0.0)}; invoke(t89343, NM(157), SITE(56930), t89344, uint32_t(6)); }); });
}
// function 182784
Value w6448(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91848 = G.stage_6001; ({ const Value t91849[] = {t_46241->v}; invoke(t91848, NM(333), SITE(59564), t91849, uint32_t(1)); }); });
}
// Y 1341
Value w6658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_46976 = num(c.fn->held_()[0]); const Value k_46975 = c.fn->held_()[1]; const double H6_46963 = num(c.fn->held_()[2]);  Value v_46981 = c[0]; 
return Value((y02_46976 - (num(({ const Value t93606[] = {Value((num(v_46981) / num(element(get(self, NM(13), SITE(61226)), k_46975))))}; call(G.clamp_34, undefined, t93606, uint32_t(1)); })) * (H6_46963 - 20.0))));
}
// live 1542
Value w6687(const Call& c) { (void)c;   const Value fuel2_47041 = c.fn->held_()[0]; const Value oilP2_47038 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value num22_47044 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value clamp54_47037 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_47163 = c[0]; Value S37_47164 = c[1]; Value D10_47165 = c[2]; Value v_47166 = c[3]; 
Value t_47167 = get(v_47166, NM(152), SITE(61373));
(void)({ const Value t93817 = listed({({ const Value t93814[] = {t_47167, D10_47165}; call(fuel2_47041, undefined, t93814, uint32_t(2)); }), ({ const Value t93815[] = {t_47167}; call(oilP2_47038, undefined, t93815, uint32_t(1)); }), ({ const Value t93816[] = {t_47167}; call(water5_47040, undefined, t93816, uint32_t(1)); })}); ({ const Value t93818[] = {Value(function(w6688, "", 2, {p_47163}, 2))}; invoke(t93817, NM(21), SITE(61374), t93818, uint32_t(1)); }); });
(void)({ const Value t93819[] = {p_47163, get(v_47166, NM(940), SITE(61375)), Value(69.0), Value(63.0), Value(18.0), TX(5271), Value(40.0)}; call(num22_47044, undefined, t93819, uint32_t(7)); });
(void)({ Value t93822 = get(v_47166, NM(38), SITE(61376)); f6672(p_47163, t93822, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t93820 = v_47166; ({ const Value t93821[] = {TX(5271), TX(5279)}; invoke(t93820, NM(268), SITE(61377), t93821, uint32_t(2)); }); }), undefined, SOFT9_47053); });
(void)({ const Value t93823 = p_47163; ({ const Value t93824[] = {Value(69.0), Value(27.0), ({ const Value t93825[] = {Value(((-130.0) + (260.0 * num(f6677(v_47166, f6673(D10_47165, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t93825, uint32_t(1)); }), TX(5280), Value(56.0), Value(4.0), TX(5281), Value(10.0)}; invoke(t93823, NM(593), SITE(61378), t93824, uint32_t(8)); }); });
(void)({ const Value t93826 = p_47163; ({ const Value t93827[] = {Value(69.0), Value(27.0), Value(9.0), TX(5282)}; invoke(t93826, NM(261), SITE(61379), t93827, uint32_t(4)); }); });
(void)({ const Value t93828 = p_47163; ({ const Value t93829[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5283)}; invoke(t93828, NM(48), SITE(61380), t93829, uint32_t(5)); }); });
(void)({ const Value t93830 = p_47163; ({ const Value t93831[] = {Value((-69.0)), Value(27.0), ({ const Value t93832 = p_47163; ({ const Value t93833[] = {S37_47164, get(v_47166, NM(0), SITE(61381))}; invoke(t93832, NM(1421), SITE(61382), t93833, uint32_t(2)); }); }), TX(5280), Value(56.0), Value(4.0), TX(5281), Value(10.0)}; invoke(t93830, NM(593), SITE(61383), t93831, uint32_t(8)); }); });
(void)({ const Value t93834 = p_47163; ({ const Value t93835[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5282)}; invoke(t93834, NM(261), SITE(61384), t93835, uint32_t(4)); }); });
(void)({ const Value t93836 = p_47163; ({ const Value t93837[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5283)}; invoke(t93836, NM(48), SITE(61385), t93837, uint32_t(5)); }); });
return undefined;
}
// function 2188
Value w6733(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_47444 = c.fn->held_()[1]; const Value W9_47447 = c.fn->held_()[2];  const Value t94777 = listOf(c[0]); Value X_47456 = element(t94777, 0.0); Value y_47457 = element(t94777, 1.0); Value n3_47458 = element(t94777, 2.0); Value i_47459 = c[1]; 
{ double k_47460 = 0.0;
for (; (k_47460 <= 4.0); (k_47460 = (k_47460 + 1.0))) {
{
Value w_47461 = ({ const Value t94779[] = {Value(((-56.0) + (k_47460 * 28.0)))}; call(clk2_47035, undefined, t94779, uint32_t(1)); }); double c2_47462 = std::cos(num(w_47461)); double s2_47463 = std::sin(num(w_47461));
(void)({ const Value t94780 = p_47444; ({ const Value t94781[] = {((equal(i_47459, Value(1.0)) ? (k_47460 == 4.0) : (k_47460 == 0.0)) ? TX(5535) : W9_47447), Value((truthy(Jmod(k_47460, 2.0)) ? 1.0 : 2.0)), add(X_47456, Value((c2_47462 * 21.0))), add(add(y_47457, Value(8.0)), Value((s2_47463 * 21.0))), add(X_47456, Value((c2_47462 * 14.5))), add(add(y_47457, Value(8.0)), Value((s2_47463 * 14.5)))}; invoke(t94780, NM(49), SITE(61932), t94781, uint32_t(6)); }); });
}
} }
(void)({ const Value t94782 = p_47444; ({ const Value t94783[] = {n3_47458, X_47456, add(y_47457, Value(19.0)), Value(7.4), W9_47447, made(SHAPE(123), {Value(5.4)})}; invoke(t94782, NM(108), SITE(61933), t94783, uint32_t(6)); }); });
return undefined;
}
// function 3267
Value w6826(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_48127 = c.fn->held_()[1]; const Value W9_48130 = c.fn->held_()[2]; const Value st4_48131 = c.fn->held_()[3];  const Value t96425 = listOf(c[0]); Value X_48134 = element(t96425, 0.0); Value y_48135 = element(t96425, 1.0); Value a2_48136 = element(t96425, 2.0); Value b_48137 = element(t96425, 3.0); Value i_48138 = c[1]; 
{ double k_48139 = 0.0;
for (; (k_48139 <= 4.0); (k_48139 = (k_48139 + 1.0))) {
{
Value w_48140 = ({ const Value t96427[] = {Value(((-56.0) + (k_48139 * 28.0)))}; call(clk2_47035, undefined, t96427, uint32_t(1)); }); double c2_48141 = std::cos(num(w_48140)); double s2_48142 = std::sin(num(w_48140));
(void)({ const Value t96428 = p_48127; ({ const Value t96429[] = {W9_48130, Value((truthy(Jmod(k_48139, 2.0)) ? 1.0 : 2.2)), add(X_48134, Value((c2_48141 * 22.0))), add(y_48135, Value((s2_48142 * 22.0))), add(X_48134, Value((c2_48141 * 17.0))), add(y_48135, Value((s2_48142 * 17.0)))}; invoke(t96428, NM(49), SITE(62882), t96429, uint32_t(6)); }); });
}
} }
(void)({ const Value t96430 = p_48127; ({ const Value t96431[] = {a2_48136, Value((num(X_48134) - 15.0)), Value((num(y_48135) - 3.0)), Value(6.4), W9_48130, st4_48131}; invoke(t96430, NM(2580), SITE(62883), t96431, uint32_t(6)); }); });
(void)({ const Value t96432 = p_48127; ({ const Value t96433[] = {b_48137, add(X_48134, Value(15.0)), Value((num(y_48135) - 3.0)), Value(6.4), W9_48130, st4_48131}; invoke(t96432, NM(2580), SITE(62884), t96433, uint32_t(6)); }); });
(void)({ const Value t96434 = p_48127; ({ const Value t96435[] = {element(listed({TX(5233), TX(5234), TX(3918)}), i_48138), X_48134, add(y_48135, Value(13.0)), Value(5.8), TX(5808), made(SHAPE(1165), {Value(26.0)})}; invoke(t96434, NM(108), SITE(62885), t96435, uint32_t(6)); }); });
return undefined;
}
// back 3465
Value w6848(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47035 = c.fn->held_()[0]; const Value figured_47065 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2];  Value p_48279 = c[0]; Value S37_48280 = c[1]; Value D10_48281 = c[2]; 
Value W9_48282 = TX(5843); Value st4_48283 = made(SHAPE(1135), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t96718 = p_48279; ({ const Value t96719[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t96720 = p_48279; ({ const Value t96721[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5647), TX(5844), TX(322)}; invoke(t96720, NM(1103), SITE(63053), t96721, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t96718, NM(306), SITE(63054), t96719, uint32_t(5)); }); });
(void)({ const Value t96722 = p_48279; ({ const Value t96723[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5515), TX(5260), Value(1.2)}; invoke(t96722, NM(306), SITE(63055), t96723, uint32_t(5)); }); });
Value top3_48284 = f6676(Value(240.0), U2_47046); double every2_48285 = (less(top3_48284, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_48286 = 0.0;
for (; ({ double t96725 = k_48286; (t96725 <= (num(top3_48284) / 2.0)); }); (k_48286 = (k_48286 + 1.0))) {
if (truthy(Jmod(k_48286, 5.0))) {
{
Value a2_48287 = ({ const Value t96726[] = {Value(((-110.0) + ((440.0 * k_48286) / num(top3_48284))))}; call(clk2_47035, undefined, t96726, uint32_t(1)); }); double c2_48288 = std::cos(num(a2_48287)); double s2_48289 = std::sin(num(a2_48287));
(void)({ const Value t96727 = p_48279; ({ const Value t96728[] = {TX(5845), Value(0.7), Value(((-62.0) + (c2_48288 * 57.0))), Value((14.0 + (s2_48289 * 57.0))), Value(((-62.0) + (c2_48288 * 53.0))), Value((14.0 + (s2_48289 * 53.0)))}; invoke(t96727, NM(49), SITE(63056), t96728, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96729[] = {p_48279, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1198), {Value((-110.0)), Value(110.0), Value(6.4), st4_48283, Value(every2_48285), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_47065, undefined, t96729, uint32_t(6)); });
(void)({ const Value t96730 = p_48279; ({ const Value t96731[] = {get(U2_47046, NM(145), SITE(63057)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_48282}; invoke(t96730, NM(108), SITE(63058), t96731, uint32_t(5)); }); });
{ double r_48290 = 0.0;
for (; ({ double t96733 = r_48290; less(Value(t96733), get(S37_48280, NM(250), SITE(63059)), 2); }); (void)(r_48290 = (r_48290 + 100.0))) {
if (truthy(Jmod(r_48290, 500.0))) {
{
Value a2_48291 = ({ const Value t96734 = p_48279; ({ const Value t96735[] = {S37_48280, Value(r_48290)}; invoke(t96734, NM(1421), SITE(63060), t96735, uint32_t(2)); }); }); double c2_48292 = std::cos(num(a2_48291)); double s2_48293 = std::sin(num(a2_48291));
(void)({ const Value t96736 = p_48279; ({ const Value t96737[] = {TX(5845), Value(0.7), Value((62.0 + (c2_48292 * 57.0))), Value((14.0 + (s2_48293 * 57.0))), Value((62.0 + (c2_48292 * 53.0))), Value((14.0 + (s2_48293 * 53.0)))}; invoke(t96736, NM(49), SITE(63061), t96737, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96738 = p_48279; ({ const Value t96739[] = {S37_48280, Value(57.0), made(SHAPE(1164), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_48282, W9_48282, W9_48282})})}; invoke(t96738, NM(2581), SITE(63062), t96739, uint32_t(3)); }); });
(void)({ const Value t96740 = p_48279; ({ const Value t96741[] = {S37_48280, get(S37_48280, NM(24), SITE(63063)), get(S37_48280, NM(250), SITE(63064)), Value(47.6), Value(2.2), TX(5846)}; invoke(t96740, NM(942), SITE(63065), t96741, uint32_t(6)); }); });
(void)({ const Value t96742 = p_48279; ({ const Value t96743[] = {S37_48280, Value(40.0), Value(8.4), W9_48282, made(SHAPE(1175), {st4_48283})}; invoke(t96742, NM(2582), SITE(63066), t96743, uint32_t(5)); }); });
(void)({ const Value t96744 = p_48279; ({ const Value t96745[] = {add(add(TX(5277), get(S37_48280, NM(2583), SITE(63067))), TX(2758)), Value(62.0), Value((-7.0)), Value(6.0), W9_48282, made(SHAPE(1165), {Value(46.0)})}; invoke(t96744, NM(108), SITE(63068), t96745, uint32_t(6)); }); });
(void)({ const Value t96746 = get(self, NM(1192), SITE(63069)); ({ const Value t96747[] = {Value(function(w6849, "", 2, {clk2_47035, p_48279, W9_48282, st4_48283}, 2))}; invoke(t96746, NM(21), SITE(63070), t96747, uint32_t(1)); }); });
return undefined;
}
// screw 4557
Value w6905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48642 = c[0]; Value py2_48643 = c[1]; Value r_48644 = c[2]; Value t97342 = c[3]; if (t97342.undef()) t97342 = Value(0.6); Value a2_48645 = t97342; 
(void)({ const Value t97343 = self; ({ const Value t97344[] = {px3_48642, py2_48643, r_48644, ({ const Value t97345 = self; ({ const Value t97346[] = {px3_48642, py2_48643, r_48644}; invoke(t97345, NM(1758), SITE(63461), t97346, uint32_t(3)); }); })}; invoke(t97343, NM(261), SITE(63462), t97344, uint32_t(4)); }); });
(void)({ const Value t97347 = self; ({ const Value t97348[] = {TX(5872), Value((num(r_48644) * 0.32)), Value((num(px3_48642) - ((std::cos(num(a2_48645)) * num(r_48644)) * 0.7))), Value((num(py2_48643) - ((std::sin(num(a2_48645)) * num(r_48644)) * 0.7))), add(px3_48642, Value(((std::cos(num(a2_48645)) * num(r_48644)) * 0.7))), add(py2_48643, Value(((std::sin(num(a2_48645)) * num(r_48644)) * 0.7)))}; invoke(t97347, NM(49), SITE(63463), t97348, uint32_t(6)); }); });
return undefined;
}
// live 5877
Value w7029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49303 = c[0]; Value S37_49304 = c[1]; Value D10_49305 = c[2]; Value v_49306 = c[3]; 
Value f3_49307 = ({ const Value t99325[] = {Value(({ Value t99326 = get(v_49306, NM(0), SITE(64725)); (num(t99326) / num(get(S37_49304, NM(250), SITE(64726)))); }))}; call(G.clamp2_127, undefined, t99325, uint32_t(1)); }); double R4_49308 = ({ Value t99327 = get(S37_49304, NM(24), SITE(64727)); (num(t99327) / num(get(S37_49304, NM(250), SITE(64728)))); });
for (Walk t99328(listed({Value((-1.0)), Value(1.0)})); t99328.next();) { Value m3_49310 = t99328.now();
{
(void)({ const Value t99329 = self; ({ const Value t99330[] = {p_49303, m3_49310, Value(0.0), Value(Jmin(num(f3_49307), R4_49308)), (({ Value t99331 = get(v_49306, NM(0), SITE(64729)); less(t99331, Value((num(get(S37_49304, NM(24), SITE(64730))) * 0.92)), 1); }) ? TX(6191) : TX(6192))}; invoke(t99329, NM(622), SITE(64731), t99330, uint32_t(5)); }); });
if (less(f3_49307, Value(R4_49308), 1)) {
(void)({ const Value t99332 = self; ({ const Value t99333[] = {p_49303, m3_49310, Value(R4_49308), f3_49307, TX(6092)}; invoke(t99332, NM(622), SITE(64732), t99333, uint32_t(5)); }); });
}
const Value t99336 = listOf(({ const Value t99334 = self; ({ const Value t99335[] = {f3_49307, m3_49310}; invoke(t99334, NM(54), SITE(64733), t99335, uint32_t(2)); }); })); Value a2_49311 = element(t99336, 0.0); Value b_49312 = element(t99336, 1.0);
(void)({ const Value t99337 = p_49303; ({ const Value t99338[] = {TX(342), Value(2.0), a2_49311, b_49312, add(a2_49311, Value((num(m3_49310) * 5.0))), ({ Value t99339 = add(b_49312, Value(7.0)); add(t99339, Value((num(f3_49307) * 20.0))); })}; invoke(t99337, NM(49), SITE(64734), t99338, uint32_t(6)); }); });
}
}
(void)({ const Value t99340 = p_49303; ({ const Value t99341[] = {get(v_49306, NM(38), SITE(64735)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t99342 = v_49306; ({ const Value t99343[] = {TX(6193), TX(6194)}; invoke(t99342, NM(268), SITE(64736), t99343, uint32_t(2)); }); }), made(SHAPE(1206), {Value(600.0), Value(50.0)})}; invoke(t99340, NM(39), SITE(64737), t99341, uint32_t(6)); }); });
(void)({ const Value t99344[] = {p_49303, get(v_49306, NM(940), SITE(64738)), Value(0.0), Value((-30.0)), Value(46.0), TX(342), Value(72.0)}; call(G.num2_164, undefined, t99344, uint32_t(7)); });
(void)({ const Value t99345 = p_49303; ({ const Value t99346[] = {get(v_49306, NM(2588), SITE(64739)), Value(0.0), Value((-3.0)), Value(9.6), TX(6190)}; invoke(t99345, NM(39), SITE(64740), t99346, uint32_t(5)); }); });
Value t_49309 = get(v_49306, NM(152), SITE(64741));
for (Walk t99347(listed({listed({Value((-1.0)), ({ const Value t99349[] = {t_49309, D10_49305}; call(G.fuel_148, undefined, t99349, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t99350[] = {t_49309}; call(G.water_147, undefined, t99350, uint32_t(1)); }), Value(less(get(t_49309, NM(2538), SITE(64742)), Value(108.0), 1))})})); t99347.next();) { const Value t99348 = listOf(t99347.now()); Value q2_49313 = element(t99348, 0.0); Value a2_49314 = element(t99348, 1.0); Value hot3_49315 = element(t99348, 2.0);
{ double i_49316 = 0.0;
for (; (i_49316 < 6.0); (i_49316 = (i_49316 + 1.0))) {
(void)({ const Value t99352 = p_49303; ({ const Value t99353[] = {Value(({ double t99356 = ({ double t99355 = ((num(q2_49313) * 92.0) - 9.0); (t99355 + ({ double t99354 = (5.0 - i_49316); (t99354 * (less(q2_49313, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t99356 + (less(q2_49313, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_49316 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_49316 / 6.0)), a2_49314, 0) ? (truthy(hot3_49315) ? TX(1547) : TX(6192)) : TX(6195))}; invoke(t99352, NM(244), SITE(64743), t99353, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6335
Value w7080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49525 = c.fn->held_()[0]; const Value S37_49523 = c.fn->held_()[1]; const Value p_49522 = c.fn->held_()[2];  Value i_49533 = c[0]; Value f3_49534 = c[1]; 
if (truthy(({ const Value t100024 = v_49525; ({ const Value t100025[] = {Value((num(f3_49534) * num(get(S37_49523, NM(250), SITE(65181)))))}; invoke(t100024, NM(224), SITE(65182), t100025, uint32_t(1)); }); }))) {
(void)({ const Value t100026 = self; ({ const Value t100027[] = {p_49522, Value((-1.0)), f3_49534, (({ double t100028 = (num(f3_49534) * num(get(S37_49523, NM(250), SITE(65183)))); less(Value(t100028), get(S37_49523, NM(24), SITE(65184)), 3); }) ? TX(5310) : TX(6312))}; invoke(t100026, NM(1636), SITE(65185), t100027, uint32_t(4)); }); });
}
return undefined;
}
// cog 6827
Value w7136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49733 = c[0]; Value gear_49734 = c[1]; Value X_49735 = c[2]; Value y_49736 = c[3]; Value c2_49737 = c[4]; Value r_49738 = c[5]; 
(void)({ const Value t100673 = TX(6413); set(x_49733, NM(27), t100673, SITE(65635)); t100673; });
(void)({ const Value t100674 = x_49733; invoke(t100674, NM(179), SITE(65636), nullptr, uint32_t(0)); });
(void)({ const Value t100675 = x_49733; ({ const Value t100676[] = {X_49735, y_49736, r_49738, Value(0.0), Value(G.TAU2_126)}; invoke(t100675, NM(195), SITE(65637), t100676, uint32_t(5)); }); });
(void)({ const Value t100677 = x_49733; invoke(t100677, NM(181), SITE(65638), nullptr, uint32_t(0)); });
(void)({ Value t100679 = add(y_49736, Value(7.3)); f4(x_49733, gear_49734, X_49735, t100679, ({ const Value t100678[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t100678, uint32_t(2)); }), c2_49737, TX(11)); });
return undefined;
}
// draw 6890
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49809 = c[0]; Value o_49810 = c[1]; Value dt_49811 = c[2]; 
if (truthy(({ const Value t100760 = get(self, NM(970), SITE(65754)); !truthy(t100760) ? t100760 : Value((({ Value t100758 = get(self, NM(354), SITE(65755)); !equal(t100758, get(self, NM(606), SITE(65756))); }) || ({ Value t100759 = get(self, NM(2613), SITE(65757)); !equal(t100759, get(self, NM(137), SITE(65758))); }))); }))) {
(void)({ const Value t100761 = self; ({ const Value t100762[] = {get(self, NM(970), SITE(65759)), get(self, NM(2612), SITE(65760))}; invoke(t100761, NM(2384), SITE(65761), t100762, uint32_t(2)); }); });
}
Value x_49812 = ({ const Value t100763 = get(self, NM(78), SITE(65762)); invoke(t100763, NM(1225), SITE(65763), nullptr, uint32_t(0)); });
{
bool on14_49850 = !!truthy(get(t_49809, NM(1430), SITE(65764)));
if ((on14_49850 && !truthy(get(self, NM(131), SITE(65765))))) {
(void)({ const double t100764 = 1.5; set(self, NM(652), Value(t100764), SITE(65766)); t100764; });
}
(void)({ const bool t100765 = on14_49850; set(self, NM(131), Value(t100765), SITE(65767)); t100765; });
if (less(get(self, NM(652), SITE(65768)), Value(0.0), 1)) {
(void)({ const Value t100766 = self; const Value t100768 = get(t100766, NM(652), SITE(65769)); const double t100769 = (num(t100768) - num(dt_49811)); set(t100766, NM(652), Value(t100769), SITE(65770)); t100769; });
}
}
if ((!truthy(x_49812) || !truthy(get(self, NM(970), SITE(65771))))) {
return undefined;
}
Value D10_49813 = get(self, NM(247), SITE(65772)); Value S37_49814 = get(self, NM(645), SITE(65773)); Value red_49815 = get(S37_49814, NM(24), SITE(65774)); Value want_49816 = ({ const Value t100770 = get(o_49810, NM(22), SITE(65775)); truthy(t100770) ? t100770 : TX(1452); }); bool help_49817 = (!equal(get(o_49810, NM(241), SITE(65776)), Value(false)) && !equal(want_49816, TX(3317))); Value kind3_49818 = (!help_49817 ? TX(3317) : (equal(want_49816, TX(1452)) ? get(D10_49813, NM(124), SITE(65777)) : want_49816)); bool row7_49819 = (!equal(kind3_49818, TX(3317)) && !equal(kind3_49818, TX(942))); Value best2_49820 = (less(get(t_49809, NM(2460), SITE(65779)), Value(0.0), 1) ? get(t_49809, NM(2460), SITE(65778)) : Value((num(red_49815) * 0.985)));
(void)({ Value t100774 = G.HUD_66; ({ const bool t100773 = !!truthy(({ const Value t100772 = ({ const Value t100771 = get(D10_49813, NM(1819), SITE(65780)); truthy(t100771) ? t100771 : get(D10_49813, NM(2031), SITE(65781)); }); truthy(t100772) ? t100772 : get(D10_49813, NM(50), SITE(65782)); })); set(t100774, NM(614), Value(t100773), SITE(65783)); t100773; }); });
Value quiet4_49821 = get(self, NM(2179), SITE(65784)); Value less2_49822 = ({ const bool t100775 = !truthy(get(self, NM(34), SITE(65785))); !t100775 ? Value(t100775) : call(G.few_77, undefined, nullptr, uint32_t(0)); }); Value none2_49823 = ({ const Value t100778 = quiet4_49821; !truthy(t100778) ? t100778 : Value(!truthy(({ const Value t100777 = ({ const Value t100776 = get(G.HUD_66, NM(614), SITE(65786)); !truthy(t100776) ? t100776 : less2_49822; }); !truthy(t100777) ? t100777 : Value(!truthy(get(G.upright_62, NM(2428), SITE(65787)))); }))); }); Value size2_49824 = (truthy(less2_49822) ? add(Value(1.0), get(G.HUD_66, NM(445), SITE(65788))) : (truthy(get(G.EYE_104, NM(1847), SITE(65790))) ? get(G.HUD_66, NM(207), SITE(65789)) : call(G.eights_99, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1414), SITE(65791)), Value(row7_49819)) || ({ Value t100779 = get(self, NM(1236), SITE(65792)); !equal(t100779, get(self, NM(34), SITE(65793))); })) || !equal(get(self, NM(2444), SITE(65794)), quiet4_49821)) || !equal(get(self, NM(207), SITE(65795)), size2_49824)) || ({ Value t100781 = get(self, NM(2408), SITE(65796)); !equal(t100781, ({ Value t100780 = get(G.U_21, NM(1060), SITE(65797)); add(t100780, get(G.U_21, NM(145), SITE(65798))); })); }))) {
{
(void)({ const Value t100783 = ({ Value t100782 = get(G.U_21, NM(1060), SITE(65799)); add(t100782, get(G.U_21, NM(145), SITE(65800))); }); set(self, NM(2408), t100783, SITE(65801)); t100783; });
(void)({ const bool t100784 = row7_49819; set(self, NM(1414), Value(t100784), SITE(65802)); t100784; });
(void)({ const Value t100785 = get(self, NM(34), SITE(65803)); set(self, NM(1236), t100785, SITE(65804)); t100785; });
(void)({ const Value t100786 = quiet4_49821; set(self, NM(2444), t100786, SITE(65805)); t100786; });
(void)({ const Value t100787 = size2_49824; set(self, NM(207), t100787, SITE(65806)); t100787; });
(void)({ const bool t100788 = true; set(get(self, NM(78), SITE(65807)), NM(2429), Value(t100788), SITE(65808)); t100788; });
}
}
Value L3_49825 = ({ const Value t100789 = self; ({ const Value t100790[] = {Value(row7_49819)}; invoke(t100789, NM(969), SITE(65809), t100790, uint32_t(1)); }); }); bool on13_49826 = !!truthy(get(t_49809, NM(1430), SITE(65810)));
Value A3_49827 = get(o_49810, NM(286), SITE(65811)); double dusk5_49828 = (truthy(A3_49827) ? (1.0 - num(({ const Value t100791 = global(NM(14), SITE(65812)); ({ Arr* t100792 = array(1); spread(t100792, get(A3_49827, NM(521), SITE(65813))); const Value t100792r = invoke(t100791, NM(250), SITE(65814), t100792->a, uint32_t(t100792->n)); keep(t100792); t100792r; }); }))) : 0.0); bool night11_49829 = (dusk5_49828 > 0.02); double shine5_49830 = (night11_49829 ? ({ Value t100795 = ({ const Value t100793[] = {get(A3_49827, NM(131), SITE(65815))}; call(G.clamp2_127, undefined, t100793, uint32_t(1)); }); (num(t100795) * num(({ const Value t100794[] = {Value(((dusk5_49828 - 0.12) / 0.4))}; call(G.clamp2_127, undefined, t100794, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t100804 = get(get(self, NM(78), SITE(65816)), NM(2429), SITE(65817)); truthy(t100804) ? t100804 : Value(({ Value t100803 = get(self, NM(2615), SITE(65818)); !equal(t100803, ({ Value t100802 = add(({ Value t100797; t100797 = ({ const Value t100798 = A3_49827; if (t100798.none()) goto L100796; get(t100798, NM(145), SITE(65819)); }); L100796: t100797; }), TX(583)); add(t100802, ({ Value t100800; t100800 = ({ const Value t100801 = A3_49827; if (t100801.none()) goto L100799; get(t100801, NM(201), SITE(65820)); }); L100799: t100800; })); })); })); }))) {
{
(void)({ const bool t100805 = false; set(self, NM(2616), Value(t100805), SITE(65821)); t100805; });
(void)({ const Value t100813 = ({ Value t100812 = add(({ Value t100807; t100807 = ({ const Value t100808 = A3_49827; if (t100808.none()) goto L100806; get(t100808, NM(145), SITE(65822)); }); L100806: t100807; }), TX(583)); add(t100812, ({ Value t100810; t100810 = ({ const Value t100811 = A3_49827; if (t100811.none()) goto L100809; get(t100811, NM(201), SITE(65823)); }); L100809: t100810; })); }); set(self, NM(2615), t100813, SITE(65824)); t100813; });
}
}
(void)({ const Value t100814 = get(self, NM(78), SITE(65825)); ({ const Value t100815[] = {Value(function(w7143, "", 1, {L3_49825, quiet4_49821, none2_49823, D10_49813, S37_49814, self}, 2))}; invoke(t100814, NM(2536), SITE(65826), t100815, uint32_t(1)); }); });
double air_49831 = num((night11_49829 ? ({ const Value t100816 = global(NM(14), SITE(65827)); ({ Arr* t100817 = array(1); spread(t100817, get(A3_49827, NM(521), SITE(65828))); const Value t100817r = invoke(t100816, NM(250), SITE(65829), t100817->a, uint32_t(t100817->n)); keep(t100817); t100817r; }); }) : Value(1.0))); Value self2_49832 = (truthy(({ const bool t100820 = on13_49826; !t100820 ? Value(t100820) : ({ const Value t100819 = get(D10_49813, NM(2031), SITE(65831)); truthy(t100819) ? t100819 : get(D10_49813, NM(2605), SITE(65832)); }); })) ? (truthy(get(D10_49813, NM(2031), SITE(65830))) ? ({ const Value t100818[] = {Value(0.5), Value(0.9), Value(shine5_49830)}; call(G.mix_129, undefined, t100818, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_49833 = Jmax(air_49831, num(self2_49832)); Value last4_49834 = (night11_49829 ? ({ const Value t100821[] = {Value(unlit2_49833), Value(1.0), Value((truthy(get(D10_49813, NM(2031), SITE(65833))) ? 0.0 : shine5_49830))}; call(G.mix_129, undefined, t100821, uint32_t(3)); }) : Value(1.0)); double first3_49835 = ((night11_49829 && !truthy(get(D10_49813, NM(2031), SITE(65834)))) ? Jmin(1.0, (num(({ const Value t100822[] = {Value(unlit2_49833), Value(Jmax(air_49831, 0.02)), Value(shine5_49830)}; call(G.mix_129, undefined, t100822, uint32_t(3)); })) / num(last4_49834))) : 1.0);
Value dim15_49836 = Value(function(w7145, "dim15", 1, {A3_49827, x_49812, self}, 2));
if (night11_49829) {
{
(void)({ const Value t100823[] = {Value(first3_49835)}; call(dim15_49836, undefined, t100823, uint32_t(1)); });
if (((shine5_49830 > 0.01) && !truthy(get(D10_49813, NM(2031), SITE(65835))))) {
(void)({ const Value t100824 = self; ({ const Value t100825[] = {x_49812, D10_49813, S37_49814, L3_49825, get(A3_49827, NM(145), SITE(65836)), Value(shine5_49830), get(A3_49827, NM(201), SITE(65837))}; invoke(t100824, NM(268), SITE(65838), t100825, uint32_t(7)); }); });
}
}
}
double sw_49837 = (less(get(self, NM(652), SITE(65840)), Value(0.3), 1) ? std::sin(({ Value t100827 = ({ const Value t100826[] = {Value(((1.5 - num(get(self, NM(652), SITE(65839)))) / 1.2))}; call(G.clamp2_127, undefined, t100826, uint32_t(1)); }); (num(t100827) * G.PI_125); })) : 0.0); double aim2_49838 = ({ Value t100829 = ({ const Value t100828 = get(t_49809, NM(0), SITE(65841)); truthy(t100828) ? t100828 : Value(0.0); }); Jmax(num(t100829), (sw_49837 * num(get(S37_49814, NM(250), SITE(65842))))); }); bool test_49839 = (on13_49826 && less(get(self, NM(652), SITE(65843)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_49813, NM(2576), SITE(65844)))), TX(1846))) {
{
if (({ Value t100834 = ({ const Value t100830 = self; const Value t100832 = get(t100830, NM(2075), SITE(65845)); const Value t100833 = add(t100832, dt_49811); set(t100830, NM(2075), t100833, SITE(65846)); t100833; }); less(t100834, Value(((1.0 / num(get(D10_49813, NM(2576), SITE(65847)))) - 0.002)), 3); })) {
{
(void)({ const double t100835 = 0.0; set(self, NM(2075), Value(t100835), SITE(65848)); t100835; });
(void)({ const double t100836 = aim2_49838; set(self, NM(1479), Value(t100836), SITE(65849)); t100836; });
}
}
(void)({ const Value t100837 = get(self, NM(1479), SITE(65850)); set(self, NM(145), t100837, SITE(65851)); t100837; });
}
} else {
if (less(dt_49811, Value(0.12), 1)) {
{
(void)({ const double t100838 = aim2_49838; set(self, NM(145), Value(t100838), SITE(65852)); t100838; });
(void)({ const double t100839 = 0.0; set(self, NM(2611), Value(t100839), SITE(65853)); t100839; });
}
} else {
{
const Value t100842 = listOf(({ const Value t100841 = ({ Value t100840 = G.MOVE_168; element(t100840, get(D10_49813, NM(2576), SITE(65854))); }); truthy(t100841) ? t100841 : get(G.MOVE_168, NM(440), SITE(65855)); })); Value q2_49858 = element(t100842, 0.0); Value z_49859 = element(t100842, 1.0); Value wob_49860 = element(t100842, 2.0); double m3_49861 = std::ceil((num(dt_49811) / 0.006)); double e_49862 = (num(dt_49811) / m3_49861);
{ double i_49863 = 0.0;
for (; (i_49863 < m3_49861); (i_49863 = (i_49863 + 1.0))) {
{
(void)({ const Value t100844 = self; const Value t100846 = get(t100844, NM(2611), SITE(65856)); const Value t100847 = add(t100846, Value((({ double t100850 = ({ double t100848 = (num(q2_49858) * num(q2_49858)); (t100848 * (aim2_49838 - num(get(self, NM(145), SITE(65857))))); }); (t100850 - ({ double t100849 = ((2.0 * num(z_49859)) * num(q2_49858)); (t100849 * num(get(self, NM(2611), SITE(65858)))); })); }) * e_49862))); set(t100844, NM(2611), t100847, SITE(65859)); t100847; });
(void)({ const Value t100851 = self; const Value t100853 = get(t100851, NM(145), SITE(65860)); const Value t100854 = add(t100853, Value((num(get(self, NM(2611), SITE(65861))) * e_49862))); set(t100851, NM(145), t100854, SITE(65862)); t100854; });
}
} }
if (!(std::fabs(num(get(self, NM(145), SITE(65863)))) < 1000000.0)) {
{
(void)({ const double t100855 = aim2_49838; set(self, NM(145), Value(t100855), SITE(65864)); t100855; });
(void)({ const double t100856 = 0.0; set(self, NM(2611), Value(t100856), SITE(65865)); t100856; });
}
}
(void)({ const Value t100858 = add(({ const Value t100857 = get(self, NM(1174), SITE(65866)); truthy(t100857) ? t100857 : Value(0.0); }), dt_49811); set(self, NM(1174), t100858, SITE(65867)); t100858; });
(void)({ const double t100864 = (truthy(({ const Value t100863 = wob_49860; !truthy(t100863) ? t100863 : get(t_49809, NM(2390), SITE(65872)); })) ? ({ double t100862 = ({ double t100860 = ((num(wob_49860) * num(get(S37_49814, NM(250), SITE(65868)))) * 0.0028); (t100860 * ({ double t100859 = std::sin((num(get(self, NM(1174), SITE(65869))) * 41.0)); (t100859 + std::sin((num(get(self, NM(1174), SITE(65870))) * 67.0))); })); }); (t100862 * num(({ const Value t100861[] = {Value((1.4 - ((aim2_49838 / num(get(S37_49814, NM(24), SITE(65871)))) * 1.6)))}; call(G.clamp2_127, undefined, t100861, uint32_t(1)); }))); }) : 0.0); set(self, NM(2617), Value(t100864), SITE(65873)); t100864; });
}
}
}
double rpm_49840 = Jmax(0.0, num(({ Value t100866 = get(self, NM(145), SITE(65874)); add(t100866, ({ const Value t100865 = get(self, NM(2617), SITE(65875)); truthy(t100865) ? t100865 : Value(0.0); })); })));
if (less(Value(rpm_49840), get(self, NM(446), SITE(65876)), 1)) {
{
(void)({ const double t100867 = rpm_49840; set(self, NM(446), Value(t100867), SITE(65877)); t100867; });
(void)({ const double t100868 = 1.4; set(self, NM(2610), Value(t100868), SITE(65878)); t100868; });
}
} else {
if ((({ const Value t100869 = self; const Value t100871 = get(t100869, NM(2610), SITE(65879)); const double t100872 = (num(t100871) - num(dt_49811)); set(t100869, NM(2610), Value(t100872), SITE(65880)); t100872; }) < 0.0)) {
(void)({ const Value t100873 = self; const Value t100875 = get(t100873, NM(446), SITE(65881)); const Value t100876 = add(t100875, Value(({ double t100877 = (rpm_49840 - num(get(self, NM(446), SITE(65882)))); (t100877 * Jmin(1.0, (num(dt_49811) * 3.0))); }))); set(t100873, NM(446), t100876, SITE(65883)); t100876; });
}
}
(void)({ const Value t100878 = self; const Value t100880 = get(t100878, NM(390), SITE(65884)); const Value t100881 = add(t100880, Value(((({ double t100883 = Jmin(((num(({ const Value t100882 = get(t_49809, NM(0), SITE(65885)); truthy(t100882) ? t100882 : Value(0.0); })) / 60.0) * num(dt_49811)), 0.4); (t100883 * G.TAU2_126); }) / 40.0) * 6.0))); set(t100878, NM(390), t100881, SITE(65886)); t100881; });
(void)({ const Value t100884 = self; const Value t100886 = get(t100884, NM(875), SITE(65887)); const Value t100887 = add(t100886, dt_49811); set(t100884, NM(875), t100887, SITE(65888)); t100887; });
bool flash4_49841 = (Jmod(double(i32((num(get(self, NM(875), SITE(65889))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_49842 = ({ const Value t100888 = get(get(self, NM(970), SITE(65890)), NM(967), SITE(65891)); !truthy(t100888) ? t100888 : Value(equal(get(t_49809, NM(38), SITE(65892)), Value((-1.0)))); }); Value dark5_49843 = ({ const bool t100890 = !on13_49826; !t100890 ? Value(t100890) : ({ const Value t100889 = get(D10_49813, NM(2605), SITE(65893)); truthy(t100889) ? t100889 : get(D10_49813, NM(2031), SITE(65894)); }); });
Value gear_49844 = (equal(get(t_49809, NM(38), SITE(65899)), Value((-1.0))) ? (truthy(get(get(self, NM(970), SITE(65895)), NM(967), SITE(65896))) ? TX(1538) : TX(17)) : (!truthy(get(t_49809, NM(38), SITE(65898))) ? TX(18) : Value(toStr(get(t_49809, NM(38), SITE(65897)))))); double speed_49845 = (truthy(prop2_49842) ? (Jround((num(({ const Value t100891 = get(self, NM(803), SITE(65900)); ({ const Value t100892[] = {TX(1844), ({ const Value t100893 = get(t_49809, NM(0), SITE(65901)); truthy(t100893) ? t100893 : Value(0.0); }), get(S37_49814, NM(250), SITE(65902)), Value(0.0)}; invoke(t100891, NM(54), SITE(65903), t100892, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t100894 = get(self, NM(803), SITE(65904)); ({ const Value t100895[] = {TX(1703), Value(({ Value t100897 = ({ const Value t100896 = get(t_49809, NM(1904), SITE(65905)); truthy(t100896) ? t100896 : Value(0.0); }); (num(t100897) * num(get(G.U_21, NM(163), SITE(65906)))); })), Value(300.0), Value(0.0)}; invoke(t100894, NM(54), SITE(65907), t100895, uint32_t(4)); }); })))));
Value Q5_49846 = ({ const Value t100899 = self; Value t100898 = get(t100899, NM(595), SITE(65908)); if (!truthy(t100898)) { t100898 = Value(object()); set(t100899, NM(595), t100898, SITE(65909)); } t100898; });
for (Walk t100900(listed({listed({TX(5155), Value(0.0), Value(9.0)}), listed({TX(5153), Value(20.0), Value(5.0)}), listed({TX(5157), Value(20.0), Value(5.0)}), listed({TX(5148), Value(0.0), Value(4.0)}), listed({TX(1313), Value(0.0), Value(22.0)}), listed({TX(4982), Value((-1.0)), Value(22.0)})})); t100900.next();) { const Value t100901 = listOf(t100900.now()); Value k0_49864 = element(t100901, 0.0); Value rest5_49865 = element(t100901, 1.0); Value q2_49866 = element(t100901, 2.0);
{
Value to_49867 = (on13_49826 ? ({ const Value t100902 = element(t_49809, k0_49864); !t100902.none() ? t100902 : rest5_49865; }) : rest5_49865);
(void)({ const Value t100906 = (({ Value t100905 = element(Q5_49846, k0_49864); equal(t100905, ({ 0.0; undefined; })); }) ? to_49867 : ({ Value t100904 = element(Q5_49846, k0_49864); add(t100904, Value(({ double t100903 = (num(to_49867) - num(element(Q5_49846, k0_49864))); (t100903 * Jmin(1.0, (num(dt_49811) * num(q2_49866)))); }))); })); put(Q5_49846, k0_49864, t100906); t100906; });
}
}
Value v_49847 = made(SHAPE(1244), {({ Obj* t100907 = object(3); copyInto(t100907, t_49809); copyInto(t100907, Q5_49846); t100907->put(NM(588), (on13_49826 ? ({ const Value t100908 = get(t_49809, NM(588), SITE(65910)); truthy(t100908) ? t100908 : Value(0.0); }) : Value(0.0))); Value{t100907}; }), dt_49811, Value(on13_49826), Value((test_49839 && !!truthy(get(D10_49813, NM(2605), SITE(65911))))), Value(rpm_49840), Value((rpm_49840 > (num(red_49815) * 1.005))), Value(std::fabs(num(({ const Value t100909 = get(t_49809, NM(1904), SITE(65912)); truthy(t100909) ? t100909 : Value(0.0); })))), (truthy(({ const Value t100911 = dark5_49843; truthy(t100911) ? t100911 : none2_49823; })) ? TX(2) : (truthy(({ const bool t100910 = test_49839; !t100910 ? Value(t100910) : get(D10_49813, NM(2605), SITE(65913)); })) ? TX(5246) : gear_49844)), (truthy(({ const Value t100913 = dark5_49843; truthy(t100913) ? t100913 : quiet4_49821; })) ? TX(2) : (truthy(({ const bool t100912 = test_49839; !t100912 ? Value(t100912) : get(D10_49813, NM(2605), SITE(65914)); })) ? TX(5193) : Value(speed_49845))), (truthy(quiet4_49821) ? TX(2) : (truthy(prop2_49842) ? TX(5167) : get(G.U_21, NM(145), SITE(65915)))), (truthy(dark5_49843) ? TX(2) : (truthy(({ const bool t100916 = test_49839; !t100916 ? Value(t100916) : get(D10_49813, NM(2605), SITE(65919)); })) ? TX(5192) : Value((Jround((num(({ const Value t100914 = get(self, NM(803), SITE(65916)); ({ const Value t100915[] = {TX(5206), Value(rpm_49840), get(S37_49814, NM(250), SITE(65917)), Value(0.0)}; invoke(t100914, NM(54), SITE(65918), t100915, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7147, "ink", 2, {t_49809}, 2)), Value(function(w7148, "lit", 1, {Value(on13_49826), Value(test_49839), Value(rpm_49840)}, 2)), Value(less(lengthOf(get(L3_49825, NM(2614), SITE(65920)), SITE(65921)), Value(1.0), 1)), Value((equal(kind3_49818, TX(942)) && (test_49839 || (on13_49826 && ({ Value t100917 = get(t_49809, NM(0), SITE(65922)); less(t100917, Value((num(best2_49820) * 0.985)), 1); }))))), (equal(kind3_49818, TX(942)) ? (test_49839 ? Value(1.0) : ({ const Value t100918[] = {Value((((num(get(t_49809, NM(0), SITE(65923))) / num(best2_49820)) - 0.8) / 0.185))}; call(G.clamp2_127, undefined, t100918, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t100919 = get(v_49847, NM(271), SITE(65924)); set(self, NM(271), t100919, SITE(65925)); t100919; });
Value lit7_49848 = ({ const Value t100920 = get(L3_49825, NM(2614), SITE(65926)); ({ const Value t100921[] = {Value(function(w7149, "", 0, {}, 2))}; invoke(t100920, NM(16), SITE(65927), t100921, uint32_t(1)); }); }); Value said_49849 = (((!truthy(quiet4_49821) && !equal(get(v_49847, NM(38), SITE(65930)), TX(2))) && ({ Value t100922 = Value(toStr(get(v_49847, NM(940), SITE(65931)))); !equal(t100922, Value(toStr(get(v_49847, NM(38), SITE(65932))))); })) ? made(SHAPE(1245), {Value(toStr(get(v_49847, NM(940), SITE(65928)))), Value(toStr(get(v_49847, NM(38), SITE(65929)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t100923 = self; ({ const Value t100924[] = {x_49812, L3_49825, Value(function(w7150, "", 2, {x_49812, quiet4_49821, none2_49823, D10_49813, S37_49814, t_49809, o_49810, Value(rpm_49840), Value(on13_49826), L3_49825, v_49847, Value(first3_49835), last4_49834, said_49849, lit7_49848, self}, 2))}; invoke(t100923, NM(1004), SITE(65933), t100924, uint32_t(3)); }); });
if (truthy(said_49849)) {
(void)({ const Value t100925 = listed({Value(!truthy(get(said_49849, NM(2598), SITE(65934)))), Value(!truthy(get(said_49849, NM(2597), SITE(65935))))}); set(self, NM(2601), t100925, SITE(65936)); t100925; });
}
if (less(last4_49834, Value(0.995), 0)) {
{
(void)({ const Value t100926[] = {last4_49834}; call(dim15_49836, undefined, t100926, uint32_t(1)); });
if (truthy(({ const Value t100927 = lit7_49848; ({ const Value t100928[] = {Value(function(w7151, "", 1, {}, 2))}; invoke(t100927, NM(56), SITE(65937), t100928, uint32_t(1)); }); }))) {
(void)({ const Value t100929 = self; ({ const Value t100930[] = {x_49812, L3_49825, Value(function(w7152, "", 2, {last4_49834, x_49812, lit7_49848}, 2))}; invoke(t100929, NM(1004), SITE(65938), t100930, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t100935 = ({ const Value t100934 = ({ const Value t100933 = ({ const Value t100932 = ({ const Value t100931 = get(element(get(L3_49825, NM(2614), SITE(65939)), 0.0), NM(157), SITE(65940)); !truthy(t100931) ? t100931 : Value(!truthy(quiet4_49821)); }); !truthy(t100932) ? t100932 : Value(!equal(get(v_49847, NM(38), SITE(65941)), TX(2))); }); !truthy(t100933) ? t100933 : get(self, NM(2601), SITE(65942)); }); !truthy(t100934) ? t100934 : Value(!truthy(less2_49822)); }); !truthy(t100935) ? t100935 : Value(!truthy(get(G.low_63, NM(2428), SITE(65943)))); }))) {
(void)({ const Value t100936 = self; ({ const Value t100937[] = {x_49812, L3_49825, v_49847}; invoke(t100936, NM(2618), SITE(65944), t100937, uint32_t(3)); }); });
}
if (truthy(({ const bool t100939 = row7_49819; t100939 ? Value(t100939) : ({ const bool t100938 = equal(kind3_49818, TX(942)); !t100938 ? Value(t100938) : get(element(get(L3_49825, NM(2614), SITE(65945)), 0.0), NM(157), SITE(65946)); }); }))) {
(void)({ const Value t100940 = self; ({ const Value t100941[] = {x_49812, L3_49825, (row7_49819 ? kind3_49818 : TX(1435)), D10_49813, (test_49839 ? Value(1.0) : ({ const Value t100942[] = {Value((((num(get(t_49809, NM(0), SITE(65947))) / num(best2_49820)) - 0.74) / 0.245))}; call(G.clamp2_127, undefined, t100942, uint32_t(1)); })), Value((!test_49839 && ({ Value t100943 = get(t_49809, NM(0), SITE(65948)); less(t100943, Value((num(best2_49820) * 0.985)), 1); }))), Value(flash4_49841), Value(on13_49826)}; invoke(t100940, NM(73), SITE(65949), t100941, uint32_t(8)); }); });
}
if (truthy(get(L3_49825, NM(936), SITE(65950)))) {
{
const Value t100944 = get(self, NM(78), SITE(65951)); needObject(t100944); Value w_49879 = get(t100944, NM(4), SITE(65952)); Value h4_49880 = get(t100944, NM(202), SITE(65953)); Value G17_49881 = get(L3_49825, NM(936), SITE(65954)); Value right_49882 = (truthy(get(G17_49881, NM(679), SITE(65956))) ? w_49879 : Value(Jmin(num(w_49879), num(get(G17_49881, NM(76), SITE(65955))))));
if (truthy(({ const bool t100949 = ((on13_49826 && !truthy(get(G17_49881, NM(679), SITE(65957)))) && !truthy(get(G.HUD_66, NM(614), SITE(65958)))); !t100949 ? Value(t100949) : ({ const Value t100948 = get(self, NM(2179), SITE(65959)); truthy(t100948) ? t100948 : ({ Value t100946; t100946 = ({ const Value t100947 = get(self, NM(2601), SITE(65960)); if (t100947.none()) goto L100945; element(t100947, 0.0); }); L100945: t100946; }); }); }))) {
{
bool near13_49884 = (({ Value t100950 = get(S37_49814, NM(2577), SITE(65961)); !equal(t100950, ({ 0.0; undefined; })); }) && (({ Value t100951 = add(get(S37_49814, NM(2577), SITE(65962)), Value(360.0)); (num(t100951) - num(get(S37_49814, NM(2578), SITE(65963)))); }) < 76.0)); double mid5_49885 = (({ Value t100953 = get(S37_49814, NM(2577), SITE(65966)); equal(t100953, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t100952 = get(S37_49814, NM(2577), SITE(65964)); add(t100952, get(S37_49814, NM(2578), SITE(65965))); }), Value(360.0))) / 2.0), 360.0)); double a2_49886 = ((near13_49884 && (std::fabs((mid5_49885 - 180.0)) < 40.0)) ? 180.0 : mid5_49885); double q2_49887 = ((a2_49886 * G.TAU2_126) / 360.0); double R4_49888 = (num(get(L3_49825, NM(220), SITE(65967))) * (near13_49884 ? ((a2_49886 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t100954 = self; ({ const Value t100955[] = {x_49812, gear_49844, add(get(L3_49825, NM(1099), SITE(65968)), Value((std::sin(q2_49887) * R4_49888))), Value((num(get(L3_49825, NM(1098), SITE(65969))) - (std::cos(q2_49887) * R4_49888))), (truthy(get(t_49809, NM(2454), SITE(65972))) ? get(G.C_30, NM(32), SITE(65970)) : get(G.C_30, NM(39), SITE(65971))), Value((near13_49884 ? 10.0 : 13.0))}; invoke(t100954, NM(2619), SITE(65973), t100955, uint32_t(6)); }); });
}
}
(void)({ const bool t100956 = true; set(self, NM(2547), Value(t100956), SITE(65974)); t100956; });
(void)({ const Value t100957 = TX(1960); set(x_49812, NM(37), t100957, SITE(65975)); t100957; });
(void)({ const double t100959 = (truthy(({ const Value t100958 = get(G17_49881, NM(679), SITE(65978)); !truthy(t100958) ? t100958 : Value(!truthy(get(G.HUD_66, NM(215), SITE(65979)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(65976)), NM(247), SITE(65977))))); set(x_49812, NM(25), Value(t100959), SITE(65980)); t100959; });
Value n3_49883 = element(({ const Value t100960[] = {get(get(self, NM(78), SITE(65981)), NM(349), SITE(65982)), Value((num(h4_49880) - 6.0))}; call(G.nook_68, undefined, t100960, uint32_t(2)); }), 0.0);
(void)({ const Value t100961 = self; ({ const Value t100962[] = {x_49812, t_49809, n3_49883, Value((num(h4_49880) - 3.5)), Value((num((truthy(get(G17_49881, NM(679), SITE(65984))) ? add(get(G17_49881, NM(114), SITE(65983)), Value(4.0)) : right_49882)) - num(n3_49883)))}; invoke(t100961, NM(2620), SITE(65985), t100962, uint32_t(5)); }); });
(void)({ const double t100963 = (truthy(get(G17_49881, NM(679), SITE(65987))) ? (-6.0) : (num(get(G17_49881, NM(7), SITE(65986))) - 6.0)); set(self, NM(1337), Value(t100963), SITE(65988)); t100963; });
(void)({ const Value t100964 = (truthy(get(G17_49881, NM(679), SITE(65990))) ? add(get(G17_49881, NM(114), SITE(65989)), Value(6.0)) : add(right_49882, Value(6.0))); set(self, NM(2549), t100964, SITE(65991)); t100964; });
(void)({ const Value t100965 = self; ({ const Value t100966[] = {x_49812, t_49809, made(SHAPE(1246), {Value((truthy(get(G17_49881, NM(679), SITE(65994))) ? 14.0 : ({ double t100967 = (num(h4_49880) - (truthy(get(G17_49881, NM(2541), SITE(65992))) ? 122.0 : 110.0)); (t100967 - num(get(G.HUD_66, NM(1778), SITE(65993)))); })))}), Value(1.0)}; invoke(t100965, NM(549), SITE(65995), t100966, uint32_t(4)); }); });
(void)({ const Value t100968 = TX(113); set(x_49812, NM(37), t100968, SITE(65996)); t100968; });
(void)({ const double t100969 = 0.0; set(x_49812, NM(25), Value(t100969), SITE(65997)); t100969; });
return undefined;
}
}
(void)({ const Value t100972 = ({ const Value t100971 = ({ const Value t100970 = get(self, NM(805), SITE(65998)); truthy(t100970) ? t100970 : Value(less(get(G.EYE_104, NM(131), SITE(65999)), Value(0.5), 1)); }); truthy(t100971) ? t100971 : Value(less(get(G.HUD_66, NM(248), SITE(66000)), Value(0.0), 1)); }); set(self, NM(2547), t100972, SITE(66001)); t100972; });
if (truthy(get(self, NM(805), SITE(66002)))) {
(void)({ const Value t100973 = self; ({ const Value t100974[] = {x_49812, t_49809}; invoke(t100973, NM(492), SITE(66003), t100974, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(304), SITE(66004)))) {
{
if ((!truthy(get(self, NM(2547), SITE(66005))) || less(get(t_49809, NM(1914), SITE(66006)), Value(99.5), 0))) {
(void)({ const Value t100975 = self; ({ const Value t100976[] = {x_49812, Value(({ Value t100977 = get(L3_49825, NM(1099), SITE(66007)); (num(t100977) - num(get(L3_49825, NM(370), SITE(66008)))); })), get(L3_49825, NM(13), SITE(66009)), TX(5196), ({ const Value t100978 = get(t_49809, NM(1914), SITE(66010)); !t100978.none() ? t100978 : Value(100.0); }), Value(0.0)}; invoke(t100975, NM(2548), SITE(66011), t100976, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2547), SITE(66012))) || less(get(t_49809, NM(1921), SITE(66013)), Value(99.5), 0))) {
(void)({ const Value t100979 = self; ({ const Value t100980[] = {x_49812, ({ Value t100981 = get(L3_49825, NM(1099), SITE(66014)); add(t100981, get(L3_49825, NM(370), SITE(66015))); }), get(L3_49825, NM(13), SITE(66016)), TX(5197), ({ const Value t100982 = get(t_49809, NM(1921), SITE(66017)); !t100982.none() ? t100982 : Value(100.0); }), Value(1.0)}; invoke(t100979, NM(2548), SITE(66018), t100980, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t100983 = self; ({ const Value t100984[] = {x_49812, t_49809, L3_49825, Value(less(get(self, NM(652), SITE(66019)), Value(0.0), 1))}; invoke(t100983, NM(287), SITE(66020), t100984, uint32_t(4)); }); });
(void)({ const Value t100985 = self; ({ const Value t100986[] = {x_49812, t_49809, L3_49825}; invoke(t100985, NM(549), SITE(66021), t100986, uint32_t(3)); }); });
return undefined;
}
// rgb 7310
Value w7175(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50040 = c[0]; 
if (truthy(({ const Value t101346 = global(NM(174), SITE(66430)); ({ const Value t101347[] = {c2_50040}; invoke(t101346, NM(1501), SITE(66431), t101347, uint32_t(1)); }); }))) {
return c2_50040;
}
Value q2_50041 = ({ const Value t101348 = G.HEX_182; ({ const Value t101349[] = {c2_50040}; invoke(t101348, NM(196), SITE(66432), t101349, uint32_t(1)); }); });
if (!truthy(q2_50041)) {
(void)({ const Value t101350 = G.HEX_182; ({ const Value t101351[] = {c2_50040, (q2_50041 = ({ const Value t101352 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101353[] = {Value(function(w7176, "", 1, {c2_50040}, 2))}; invoke(t101352, NM(16), SITE(66433), t101353, uint32_t(1)); }); }))}; invoke(t101350, NM(199), SITE(66434), t101351, uint32_t(2)); }); });
}
return q2_50041;
}
// set 7902
Value w7258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50327 = c[0]; Value spec2_50328 = c[1]; Value t101841 = c[2]; if (t101841.undef()) t101841 = Value(1.0); Value limiter_50329 = t101841; Value C6_50330 = c[3]; 
Value key7_50331 = ({ const Value t101848 = listed({car3_50327, ({ Value t101843; t101843 = ({ const Value t101844 = spec2_50328; if (t101844.none()) goto L101842; get(t101844, NM(1919), SITE(66868)); }); L101842: t101843; }), limiter_50329, ({ Value t101846; t101846 = ({ const Value t101847 = spec2_50328; if (t101847.none()) goto L101845; get(t101847, NM(1925), SITE(66869)); }); L101845: t101846; })}); invoke(t101848, NM(17), SITE(66870), nullptr, uint32_t(0)); });
if (equal(key7_50331, get(self, NM(213), SITE(66871)))) {
return undefined;
}
(void)({ const Value t101849 = key7_50331; set(self, NM(213), t101849, SITE(66872)); t101849; });
(void)({ const Value t101850 = car3_50327; set(self, NM(970), t101850, SITE(66873)); t101850; });
(void)({ const Value t101852 = ({ const Value t101851 = spec2_50328; truthy(t101851) ? t101851 : Value(object()); }); set(self, NM(2284), t101852, SITE(66874)); t101852; });
Value red_50332 = ({ const Value t101857 = ({ const Value t101856 = ({ Value t101854; t101854 = ({ const Value t101855 = spec2_50328; if (t101855.none()) goto L101853; get(t101855, NM(1919), SITE(66875)); }); L101853: t101854; }); truthy(t101856) ? t101856 : Value(6500.0); }); set(self, NM(24), t101857, SITE(66876)); t101857; });
(void)({ const double t101858 = 1.0; set(self, NM(1309), Value(t101858), SITE(66877)); t101858; });
(void)({ const double t101859 = 0.0; set(self, NM(652), Value(t101859), SITE(66878)); t101859; });
(void)({ const Value t101861 = ({ const Value t101860[] = {car3_50327}; call(G.norm_216, undefined, t101860, uint32_t(1)); }); set(self, NM(191), t101861, SITE(66879)); t101861; });
if (truthy(get(self, NM(124), SITE(66880)))) {
{
Value D10_50333 = ({ const Value t101862 = self; ({ const Value t101863[] = {car3_50327, C6_50330}; invoke(t101862, NM(124), SITE(66881), t101863, uint32_t(2)); }); }); Value n3_50334 = get(D10_50333, NM(953), SITE(66882)); Value gone2_50335 = element(get(self, NM(191), SITE(66883)), n3_50334); Value small11_50336 = ({ const Value t101864 = get(self, NM(191), SITE(66884)); ({ const Value t101865[] = {Value(function(w7259, "", 1, {gone2_50335}, 2))}; invoke(t101864, NM(470), SITE(66885), t101865, uint32_t(1)); }); });
if ((equal(({ Value t101867; t101867 = ({ const Value t101868 = gone2_50335; if (t101868.none()) goto L101866; get(t101868, NM(163), SITE(66886)); }); L101866: t101867; }), TX(5207)) && less(small11_50336, Value(0.0), 3))) {
{
const Value t101869 = element(get(self, NM(191), SITE(66887)), small11_50336); needObject(t101869); Value x_50338 = get(t101869, NM(7), SITE(66888)); Value y_50339 = get(t101869, NM(8), SITE(66889)); Value Y_50340 = get(t101869, NM(270), SITE(66890)); Value r_50341 = get(t101869, NM(157), SITE(66891));
(void)({ Value t101872 = get(self, NM(191), SITE(66894)); ({ const Value t101871 = ({ Obj* t101870 = object(8); copyInto(t101870, gone2_50335); t101870->put(NM(7), x_50338); t101870->put(NM(8), y_50339); t101870->put(NM(270), Y_50340); t101870->put(NM(157), r_50341); t101870->put(NM(2623), listed({element(get(gone2_50335, NM(2623), SITE(66892)), 0.0), Value(40.0), element(get(gone2_50335, NM(2623), SITE(66893)), 2.0), Value(40.0)})); t101870->put(NM(2605), Value(0.0)); t101870->put(NM(787), Value(0.0)); Value{t101870}; }); put(t101872, small11_50336, t101871); t101871; }); });
}
}
(void)({ const Value t101875 = ({ const Value t101873 = get(self, NM(191), SITE(66895)); ({ const Value t101874[] = {Value(function(w7260, "", 2, {n3_50334, D10_50333}, 2))}; invoke(t101873, NM(53), SITE(66896), t101874, uint32_t(1)); }); }); set(self, NM(191), t101875, SITE(66897)); t101875; });
}
}
(void)({ const Value t101878 = ({ const Value t101876 = get(self, NM(191), SITE(66898)); ({ const Value t101877[] = {Value(function(w7261, "", 1, {}, 2))}; invoke(t101876, NM(56), SITE(66899), t101877, uint32_t(1)); }); }); set(self, NM(224), t101878, SITE(66900)); t101878; });
(void)({ const double t101879 = (std::ceil(((num(red_50332) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t101879), SITE(66901)); t101879; });
(void)({ const Value t101881 = ({ const Value t101880 = element(G.RED_176, car3_50327); truthy(t101880) ? t101880 : red_50332; }); set(self, NM(24), t101881, SITE(66902)); t101881; });
for (Walk t101882(get(self, NM(191), SITE(66903))); t101882.next();) { Value c2_50345 = t101882.now();
{
(void)({ const double t101884 = ({ const double t101883 = 0.0; set(c2_50345, NM(1024), Value(t101883), SITE(66904)); t101883; }); set(c2_50345, NM(2626), Value(t101884), SITE(66905)); t101884; });
if (equal(get(c2_50345, NM(163), SITE(66906)), TX(5206))) {
{
Value top3_50346 = get(c2_50345, NM(250), SITE(66907)); Value major_50347 = ({ const Value t101885 = get(c2_50345, NM(2603), SITE(66908)); truthy(t101885) ? t101885 : Value(1000.0); });
double need3_50348 = ((num(red_50332) * Jmax(1.0, Jmin(num(limiter_50329), 1.2))) * 1.015);
if (less(Value(need3_50348), top3_50346, 1)) {
{
(void)(top3_50346 = Value(({ double t101886 = std::ceil(((need3_50348 * 1.02) / num(major_50347))); (t101886 * num(major_50347)); })));
(void)({ const Value t101887 = null; set(c2_50345, NM(360), t101887, SITE(66909)); t101887; });
}
}
if (less(red_50332, Value((num(top3_50346) * 0.5)), 0)) {
(void)(top3_50346 = Value(({ double t101890 = (num(major_50347) * 2.0); Jmax(t101890, ({ double t101889 = std::ceil(({ double t101888 = (num(red_50332) * 1.3); (t101888 / num(major_50347)); })); (t101889 * num(major_50347)); })); })));
}
while ((({ Value t101891 = top3_50346; (num(t101891) / num(major_50347)); }) > 17.0)) {
(void)(major_50347 = Value((num(major_50347) * 2.0)));
}
(void)({ const Value t101892 = global(NM(51), SITE(66910)); ({ const Value t101893[] = {c2_50345, made(SHAPE(1253), {top3_50346, Value(0.0), major_50347, ({ const Value t101894 = get(c2_50345, NM(2583), SITE(66911)); truthy(t101894) ? t101894 : Value(1000.0); }), red_50332})}; invoke(t101892, NM(453), SITE(66912), t101893, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t101895 = self; invoke(t101895, NM(903), SITE(66913), nullptr, uint32_t(0)); });
return undefined;
}
// known 8946
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50900 = c[0]; 
if (truthy(get(land2_50900, NM(2706), SITE(68277)))) {
return undefined;
}
(void)({ const bool t103383 = true; set(land2_50900, NM(2706), Value(t103383), SITE(68278)); t103383; });
for (Walk t103384(({ const Value t103386 = global(NM(51), SITE(68279)); ({ const Value t103387[] = {({ const Value t103389 = ({ Value t103388 = G.TOWNS_279; element(t103388, get(land2_50900, NM(50), SITE(68280))); }); truthy(t103389) ? t103389 : Value(object()); })}; invoke(t103386, NM(52), SITE(68281), t103387, uint32_t(1)); }); })); t103384.next();) { const Value t103385 = listOf(t103384.now()); Value id_50901 = element(t103385, 0.0); Value q2_50902 = element(t103385, 1.0);
{
Value R4_50903 = ({ Value t103391; t103391 = ({ const Value t103392 = get(land2_50900, NM(418), SITE(68282)); if (t103392.none()) goto L103390; element(t103392, id_50901); }); L103390: t103391; });
if (!truthy(R4_50903)) {
continue;
}
(void)({ const Value t103394 = R4_50903; Value t103393 = get(t103394, NM(73), SITE(68283)); if (t103393.none()) { t103393 = get(q2_50902, NM(73), SITE(68285)); set(t103394, NM(73), t103393, SITE(68284)); } t103393; });
if (truthy(({ const Value t103395 = get(q2_50902, NM(2707), SITE(68286)); !truthy(t103395) ? t103395 : Value(!truthy(get(R4_50903, NM(433), SITE(68287)))); }))) {
(void)({ const Value t103397 = R4_50903; Value t103396 = get(t103397, NM(2707), SITE(68288)); if (t103396.none()) { t103396 = get(q2_50902, NM(2707), SITE(68290)); set(t103397, NM(2707), t103396, SITE(68289)); } t103396; });
}
}
}
return undefined;
}
// mirrorPx 11470
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value K_51624 = c[0]; Value x02_51625 = c[1]; Value x12_51626 = c[2]; Value y02_51627 = c[3]; Value H6_51628 = c[4]; Value t104581 = c[5]; if (t104581.undef()) t104581 = Value(1.0); Value m3_51629 = t104581; 
const Value t104582 = K_51624; needObject(t104582); Value c2_51630 = get(t104582, NM(159), SITE(69190)); Value css12_51631 = get(t104582, NM(262), SITE(69191)); Value mixc17_51632 = get(t104582, NM(263), SITE(69192)); Value L3_51633 = get(t104582, NM(191), SITE(69193)); Value q2_51634 = ({ const Value t104583[] = {get(L3_51633, NM(79), SITE(69194)), G.BLACK2_460, Value(0.3)}; call(mixc17_51632, undefined, t104583, uint32_t(3)); }); double n3_51635 = 9.0;
(void)({ const Value t104584 = c2_51630; invoke(t104584, NM(179), SITE(69195), nullptr, uint32_t(0)); });
(void)({ const Value t104585 = c2_51630; ({ const Value t104586[] = {x02_51625, y02_51627}; invoke(t104585, NM(186), SITE(69196), t104586, uint32_t(2)); }); });
(void)({ const Value t104587 = c2_51630; ({ const Value t104588[] = {x12_51626, y02_51627}; invoke(t104587, NM(185), SITE(69197), t104588, uint32_t(2)); }); });
if (less(H6_51628, Value(4.0), 0)) {
{
(void)({ const Value t104589 = c2_51630; ({ const Value t104590[] = {x12_51626, add(y02_51627, H6_51628)}; invoke(t104589, NM(185), SITE(69198), t104590, uint32_t(2)); }); });
(void)({ const Value t104591 = c2_51630; ({ const Value t104592[] = {x02_51625, add(y02_51627, H6_51628)}; invoke(t104591, NM(185), SITE(69199), t104592, uint32_t(2)); }); });
}
} else {
{
{ double e_51637 = 0.0;
for (; (e_51637 <= n3_51635); (e_51637 = (e_51637 + 1.0))) {
{
double v_51638 = (e_51637 / n3_51635); double d_51639 = (((truthy(double(i32(e_51637) & i32(1.0))) ? 0.8 : 2.6) * v_51638) * num(m3_51629));
(void)({ const Value t104594 = c2_51630; ({ const Value t104595[] = {Value((num(x12_51626) - d_51639)), add(y02_51627, Value((num(H6_51628) * v_51638)))}; invoke(t104594, NM(185), SITE(69200), t104595, uint32_t(2)); }); });
}
} }
{ double e_51640 = n3_51635;
for (; (e_51640 >= 0.0); (e_51640 = (e_51640 - 1.0))) {
{
double v_51641 = (e_51640 / n3_51635); double d_51642 = (((truthy(double(i32(e_51640) & i32(1.0))) ? 0.8 : 2.6) * v_51641) * num(m3_51629));
(void)({ const Value t104597 = c2_51630; ({ const Value t104598[] = {add(x02_51625, Value(d_51642)), add(y02_51627, Value((num(H6_51628) * v_51641)))}; invoke(t104597, NM(185), SITE(69201), t104598, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t104599 = c2_51630; invoke(t104599, NM(184), SITE(69202), nullptr, uint32_t(0)); });
Value G17_51636 = ({ const Value t104600 = c2_51630; ({ const Value t104601[] = {Value(0.0), y02_51627, Value(0.0), add(y02_51627, H6_51628)}; invoke(t104600, NM(294), SITE(69203), t104601, uint32_t(4)); }); });
(void)({ const Value t104602 = G17_51636; ({ const Value t104603[] = {Value(0.0), ({ const Value t104604[] = {q2_51634, Value(0.34)}; call(css12_51631, undefined, t104604, uint32_t(2)); })}; invoke(t104602, NM(45), SITE(69204), t104603, uint32_t(2)); }); });
(void)({ const Value t104605 = G17_51636; ({ const Value t104606[] = {Value(1.0), ({ const Value t104607[] = {q2_51634, Value((less(H6_51628, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_51631, undefined, t104607, uint32_t(2)); })}; invoke(t104605, NM(45), SITE(69205), t104606, uint32_t(2)); }); });
(void)({ const Value t104608 = G17_51636; set(c2_51630, NM(27), t104608, SITE(69206)); t104608; });
(void)({ const Value t104609 = c2_51630; invoke(t104609, NM(181), SITE(69207), nullptr, uint32_t(0)); });
return undefined;
}
// plain 11812
Value w7570(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51724 = c[0]; 
(G.off_479 = (G.off_479 + 1.0));
(void)({ const Value t104728 = global(NM(341), SITE(69299)); ({ const Value t104729[] = {Value(1.0)}; invoke(t104728, NM(892), SITE(69300), t104729, uint32_t(1)); }); });
{ Finally fin_104730([&] {
(G.off_479 = (G.off_479 - 1.0));
(void)({ const Value t104731 = global(NM(341), SITE(69301)); ({ const Value t104732[] = {Value((-1.0))}; invoke(t104731, NM(892), SITE(69302), t104732, uint32_t(1)); }); });
});
{
return call(f3_51724, undefined, nullptr, uint32_t(0));
}
}
}
// pick 11905
Value w7572(const Call& c) { (void)c;     Value r_51727 = c[0]; const Value t104734 = listOf(c[1]); Value a2_51728 = element(t104734, 0.0); Value b_51729 = element(t104734, 1.0); 
return add(a2_51728, Value(((num(b_51729) - num(a2_51728)) * num(r_51727))));
}
// function 12639
Value w7630(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_52099 = c.fn->held_()[0]; const double up6_52092 = num(c.fn->held_()[1]);  Value q2_52101 = c[0]; Value e_52102 = c[1]; 
return ({ const Value t105670[] = {element(n3_52099, e_52102), q2_52101, Value(up6_52092)}; call(G.mix3_256, undefined, t105670, uint32_t(3)); });
}
// function 14008
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value x_52801 = c[0]; 
return add(({ Value t107409 = get(G.PLANE_642, NM(913), SITE(71097)); add(t107409, ({ const Value t107407 = G.PLANE_642; ({ const Value t107408[] = {x_52801}; invoke(t107407, NM(1041), SITE(71098), t107408, uint32_t(1)); }); })); }), Value(0.02));
}
// swept 14053
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_52823 = c[0]; Value i_52824 = c[1]; Value B13_52825 = c[2]; Value T5_52826 = c[3]; Value box10_52827 = c[4]; 
const Value t107437 = K_52823; needObject(t107437); Value L3_52828 = get(t107437, NM(191), SITE(71120)); Value S37_52829 = G.SWEPT_641; Value F6_52830 = ({ const Value t107438[] = {Value(24.2)}; call(box10_52827, undefined, t107438, uint32_t(1)); }); Value P15_52831 = get(T5_52826, NM(677), SITE(71121)); Value xs_52833 = get(S37_52829, NM(1728), SITE(71122)); Value lo_52834 = ({ const Value t107439 = xs_52833; ({ const Value t107440[] = {Value(function(w7790, "", 1, {S37_52829}, 2))}; invoke(t107439, NM(16), SITE(71123), t107440, uint32_t(1)); }); }); Value hi_52835 = ({ const Value t107441 = xs_52833; ({ const Value t107442[] = {Value(function(w7791, "", 1, {S37_52829}, 2))}; invoke(t107441, NM(16), SITE(71124), t107442, uint32_t(1)); }); }); Value c2_52836 = get(K_52823, NM(159), SITE(71125));
Value leg3_52837 = Value(function(w7792, "leg3", 6, {c2_52836, F6_52830, K_52823, P15_52831}, 2));
Value a2_52838 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t107443 = S37_52829; ({ const Value t107444[] = {Value((-17.6)), Value(7.0)}; invoke(t107443, NM(202), SITE(71126), t107444, uint32_t(2)); }); })}); Value b_52839 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t107445 = S37_52829; ({ const Value t107446[] = {Value((-15.4)), Value(7.0)}; invoke(t107445, NM(202), SITE(71127), t107446, uint32_t(2)); }); })});
{ double e_52852 = 0.0;
for (; (e_52852 < 6.0); (e_52852 = (e_52852 + 1.0))) {
{
double u_52853 = (e_52852 / 6.0); double v_52854 = ((e_52852 + 1.0) / 6.0); Value p_52855 = (truthy(double(i32(e_52852) & i32(1.0))) ? a2_52838 : b_52839); Value q3_52856 = (truthy(double(i32(e_52852) & i32(1.0))) ? b_52839 : a2_52838);
(void)({ const Value t107448[] = {({ const Value t107449[] = {element(p_52855, 0.0), element(p_52855, 2.0), Value(u_52853)}; call(G.mix3_256, undefined, t107449, uint32_t(3)); }), ({ const Value t107450[] = {Value(0.0), element(p_52855, 3.0), Value(u_52853)}; call(G.mix3_256, undefined, t107450, uint32_t(3)); }), ({ const Value t107451[] = {element(q3_52856, 0.0), element(q3_52856, 2.0), Value(v_52854)}; call(G.mix3_256, undefined, t107451, uint32_t(3)); }), ({ const Value t107452[] = {Value(0.0), element(q3_52856, 3.0), Value(v_52854)}; call(G.mix3_256, undefined, t107452, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_52837, undefined, t107448, uint32_t(6)); });
}
} }
(void)({ Arr* t107453 = array(3); spread(t107453, a2_52838); t107453->push(Value(0.2)); t107453->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107453r = call(leg3_52837, undefined, t107453->a, uint32_t(t107453->n)); keep(t107453); t107453r; });
(void)({ Arr* t107454 = array(3); spread(t107454, b_52839); t107454->push(Value(0.2)); t107454->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107454r = call(leg3_52837, undefined, t107454->a, uint32_t(t107454->n)); keep(t107454); t107454r; });
(void)({ const Value t107455 = c2_52836; invoke(t107455, NM(179), SITE(71128), nullptr, uint32_t(0)); });
(void)({ const Value t107456 = lo_52834; ({ const Value t107457[] = {Value(function(w7793, "", 2, {c2_52836, B13_52825}, 2))}; invoke(t107456, NM(21), SITE(71129), t107457, uint32_t(1)); }); });
for (Walk t107458(({ const Value t107461 = ({ Arr* t107460 = array(1); spread(t107460, hi_52835); Value{t107460}; }); invoke(t107461, NM(221), SITE(71130), nullptr, uint32_t(0)); })); t107458.next();) { const Value t107459 = listOf(t107458.now()); Value x_52860 = element(t107459, 0.0); Value y2_52861 = element(t107459, 1.0);
(void)({ const Value t107462 = c2_52836; ({ const Value t107463[] = {({ const Value t107464 = F6_52830; ({ const Value t107465[] = {x_52860}; invoke(t107464, NM(113), SITE(71131), t107465, uint32_t(1)); }); }), ({ const Value t107466 = F6_52830; ({ const Value t107467[] = {y2_52861}; invoke(t107466, NM(270), SITE(71132), t107467, uint32_t(1)); }); })}; invoke(t107462, NM(185), SITE(71133), t107463, uint32_t(2)); }); });
}
(void)({ const Value t107468 = c2_52836; invoke(t107468, NM(184), SITE(71134), nullptr, uint32_t(0)); });
(void)({ const Value t107471 = ({ const Value t107469 = K_52823; ({ const Value t107470[] = {f7789(listed({Value(206.0), Value(200.0), Value(184.0)}), K_52823, P15_52831, L3_52828)}; invoke(t107469, NM(262), SITE(71135), t107470, uint32_t(1)); }); }); set(c2_52836, NM(27), t107471, SITE(71136)); t107471; });
(void)({ const Value t107472 = c2_52836; invoke(t107472, NM(181), SITE(71137), nullptr, uint32_t(0)); });
(void)({ const double t107473 = 1.0; set(c2_52836, NM(182), Value(t107473), SITE(71138)); t107473; });
(void)({ const Value t107474 = get(T5_52826, NM(268), SITE(71139)); set(c2_52836, NM(178), t107474, SITE(71140)); t107474; });
(void)({ const Value t107475 = c2_52836; invoke(t107475, NM(183), SITE(71141), nullptr, uint32_t(0)); });

(void)({ const Value t107483 = ({ const Value t107476 = K_52823; ({ const Value t107477[] = {({ const Value t107478 = K_52823; ({ const Value t107479[] = {({ const Value t107480[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_52831, undefined, t107480, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t107481 = L3_52828; ({ const Value t107482[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t107481, NM(131), SITE(71142), t107482, uint32_t(4)); }); })}; invoke(t107478, NM(263), SITE(71143), t107479, uint32_t(3)); }); })}; invoke(t107476, NM(262), SITE(71144), t107477, uint32_t(1)); }); }); set(c2_52836, NM(178), t107483, SITE(71145)); t107483; });
(void)({ const double t107484 = Jmax(1.2, (0.1 * num(get(F6_52830, NM(264), SITE(71146))))); set(c2_52836, NM(182), Value(t107484), SITE(71147)); t107484; });
for (Walk t107485(listed({Value(0.2), Value(0.45), Value(0.7)})); t107485.next();) { Value u_52869 = t107485.now();
{
(void)({ const Value t107486 = c2_52836; invoke(t107486, NM(179), SITE(71148), nullptr, uint32_t(0)); });
(void)({ const Value t107487 = xs_52833; ({ const Value t107488[] = {Value(function(w7796, "", 2, {c2_52836, F6_52830, B13_52825, u_52869, hi_52835, lo_52834}, 2))}; invoke(t107487, NM(21), SITE(71149), t107488, uint32_t(1)); }); });
(void)({ const Value t107489 = c2_52836; invoke(t107489, NM(183), SITE(71150), nullptr, uint32_t(0)); });
}
}
(void)({ const double t107490 = 1.0; set(c2_52836, NM(182), Value(t107490), SITE(71151)); t107490; });
(void)({ const Value t107491 = get(T5_52826, NM(268), SITE(71152)); set(c2_52836, NM(178), t107491, SITE(71153)); t107491; });
(void)f7794(F6_52830, hi_52835, c2_52836, S37_52829, K_52823, P15_52831, L3_52828);
(void)f7794(B13_52825, lo_52834, c2_52836, S37_52829, K_52823, P15_52831, L3_52828);
Value q2_52841 = ({ Value t107492 = get(K_52823, NM(149), SITE(71154)); f243(t107492, i_52824, get(T5_52826, NM(905), SITE(71155))); }); Value y_52842 = ({ Value t107495 = ({ const Value t107493 = S37_52829; ({ const Value t107494[] = {Value(3.0), Value(19.4)}; invoke(t107493, NM(202), SITE(71156), t107494, uint32_t(2)); }); }); add(t107495, get(S37_52829, NM(226), SITE(71157))); });
if (truthy(q2_52841)) {
{
for (Walk t107496(listed({Value(1.4), Value(4.5)})); t107496.next();) { Value x_52872 = t107496.now();
(void)({ const Value t107497 = B13_52825; ({ const Value t107498[] = {x_52872, Value((num(y_52842) - 0.1)), Value(0.12), Value(0.5), ({ const Value t107499[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52831, undefined, t107499, uint32_t(1)); })}; invoke(t107497, NM(244), SITE(71158), t107498, uint32_t(5)); }); });
}
(void)f244(K_52823, made(SHAPE(1302), {Value(function(w7797, "rect", 6, {B13_52825, y_52842}, 2)), Value(function(w7798, "text", 7, {B13_52825, y_52842}, 2))}), q2_52841);
}
}
return undefined;
}
// at15 14768
double f7860(double a2_53199, Value T5_53191) { 
return (num(get(T5_53191, NM(8), SITE(71746))) - (0.0 * a2_53199));
}
// soil 15085
double f7904(Value a2_53464, Value K_53438, Value i_53439, double w_53449) { 
return ({ Value t109236 = ({ const Value t109231 = get(K_53438, NM(79), SITE(72275)); ({ const Value t109232[] = {({ Value t109233 = get(i_53439, NM(78), SITE(72276)); add(t109233, Value((num(a2_53464) * w_53449))); }), get(i_53439, NM(138), SITE(72277))}; invoke(t109231, NM(54), SITE(72278), t109232, uint32_t(2)); }); }); (num(t109236) - num(({ const Value t109234 = get(K_53438, NM(79), SITE(72279)); ({ const Value t109235[] = {get(i_53439, NM(78), SITE(72280)), get(i_53439, NM(138), SITE(72281))}; invoke(t109234, NM(54), SITE(72282), t109235, uint32_t(2)); }); }))); });
}
// marterl 15447
Value w7926(const Call& c) { Globals& G = *now_; (void)c;     Value K_53585 = c[0]; Value q2_53586 = c[1]; Value T5_53587 = c[2]; 
const Value t109458 = K_53585; needObject(t109458); Value c2_53588 = get(t109458, NM(159), SITE(72444)); Value L3_53589 = get(t109458, NM(191), SITE(72445)); Value css12_53590 = get(t109458, NM(262), SITE(72446)); const Value t109459 = T5_53587; needObject(t109459); Value x_53591 = get(t109459, NM(7), SITE(72447)); Value y_53592 = get(t109459, NM(8), SITE(72448)); Value m3_53593 = get(t109459, NM(264), SITE(72449)); Value fill_53594 = get(t109459, NM(181), SITE(72450)); Value ink2_53595 = get(t109459, NM(268), SITE(72451));
(void)({ const Value t109460 = ink2_53595; set(c2_53588, NM(178), t109460, SITE(72452)); t109460; });
(void)({ const double t109461 = 1.0; set(c2_53588, NM(182), Value(t109461), SITE(72453)); t109461; });
(void)({ const Value t109462 = T5_53587; ({ const Value t109463[] = {x_53591, y_53592, Value(0.5)}; invoke(t109462, NM(340), SITE(72454), t109463, uint32_t(3)); }); });
(void)({ const Value t109465 = ({ const Value t109464[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_53594, undefined, t109464, uint32_t(1)); }); set(c2_53588, NM(27), t109465, SITE(72455)); t109465; });
(void)({ const Value t109466 = c2_53588; invoke(t109466, NM(179), SITE(72456), nullptr, uint32_t(0)); });
(void)({ const Value t109467 = c2_53588; ({ const Value t109468[] = {Value((num(x_53591) - (0.1 * num(m3_53593)))), Value((num(y_53592) - (2.95 * num(m3_53593)))), Value((0.2 * num(m3_53593))), Value((2.95 * num(m3_53593)))}; invoke(t109467, NM(244), SITE(72457), t109468, uint32_t(4)); }); });
(void)({ const Value t109469 = c2_53588; invoke(t109469, NM(181), SITE(72458), nullptr, uint32_t(0)); });
(void)({ const Value t109470 = c2_53588; invoke(t109470, NM(179), SITE(72459), nullptr, uint32_t(0)); });
(void)({ const Value t109471 = c2_53588; ({ const Value t109472[] = {Value((num(x_53591) - (0.62 * num(m3_53593)))), Value((num(y_53592) - (2.35 * num(m3_53593))))}; invoke(t109471, NM(186), SITE(72460), t109472, uint32_t(2)); }); });
(void)({ const Value t109473 = c2_53588; ({ const Value t109474[] = {x_53591, Value((num(y_53592) - (2.9 * num(m3_53593))))}; invoke(t109473, NM(185), SITE(72461), t109474, uint32_t(2)); }); });
(void)({ const Value t109475 = c2_53588; ({ const Value t109476[] = {add(x_53591, Value((0.62 * num(m3_53593)))), Value((num(y_53592) - (2.35 * num(m3_53593))))}; invoke(t109475, NM(185), SITE(72462), t109476, uint32_t(2)); }); });
(void)({ const Value t109477 = c2_53588; ({ const Value t109478[] = {add(x_53591, Value((0.5 * num(m3_53593)))), Value((num(y_53592) - (1.3 * num(m3_53593))))}; invoke(t109477, NM(185), SITE(72463), t109478, uint32_t(2)); }); });
(void)({ const Value t109479 = c2_53588; ({ const Value t109480[] = {Value((num(x_53591) - (0.5 * num(m3_53593)))), Value((num(y_53592) - (1.3 * num(m3_53593))))}; invoke(t109479, NM(185), SITE(72464), t109480, uint32_t(2)); }); });
(void)({ const Value t109481 = c2_53588; invoke(t109481, NM(184), SITE(72465), nullptr, uint32_t(0)); });
(void)({ const Value t109482 = c2_53588; invoke(t109482, NM(181), SITE(72466), nullptr, uint32_t(0)); });
(void)({ const Value t109483 = c2_53588; invoke(t109483, NM(183), SITE(72467), nullptr, uint32_t(0)); });
(void)({ const Value t109484 = c2_53588; invoke(t109484, NM(179), SITE(72468), nullptr, uint32_t(0)); });
(void)({ const Value t109485 = c2_53588; ({ const Value t109486[] = {Value((num(x_53591) - (0.85 * num(m3_53593)))), Value((num(y_53592) - (2.3 * num(m3_53593))))}; invoke(t109485, NM(186), SITE(72469), t109486, uint32_t(2)); }); });
(void)({ const Value t109487 = c2_53588; ({ const Value t109488[] = {x_53591, Value((num(y_53592) - (3.1 * num(m3_53593))))}; invoke(t109487, NM(185), SITE(72470), t109488, uint32_t(2)); }); });
(void)({ const Value t109489 = c2_53588; ({ const Value t109490[] = {add(x_53591, Value((0.85 * num(m3_53593)))), Value((num(y_53592) - (2.3 * num(m3_53593))))}; invoke(t109489, NM(185), SITE(72471), t109490, uint32_t(2)); }); });
(void)({ const Value t109491 = c2_53588; ({ const Value t109492[] = {add(x_53591, Value((0.74 * num(m3_53593)))), Value((num(y_53592) - (2.16 * num(m3_53593))))}; invoke(t109491, NM(185), SITE(72472), t109492, uint32_t(2)); }); });
(void)({ const Value t109493 = c2_53588; ({ const Value t109494[] = {x_53591, Value((num(y_53592) - (2.86 * num(m3_53593))))}; invoke(t109493, NM(185), SITE(72473), t109494, uint32_t(2)); }); });
(void)({ const Value t109495 = c2_53588; ({ const Value t109496[] = {Value((num(x_53591) - (0.74 * num(m3_53593)))), Value((num(y_53592) - (2.16 * num(m3_53593))))}; invoke(t109495, NM(185), SITE(72474), t109496, uint32_t(2)); }); });
(void)({ const Value t109497 = c2_53588; invoke(t109497, NM(184), SITE(72475), nullptr, uint32_t(0)); });
(void)({ const Value t109500 = (less(get(K_53585, NM(357), SITE(72476)), Value(0.4), 1) ? ({ const Value t109498[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_53594, undefined, t109498, uint32_t(1)); }) : ({ const Value t109499[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_53594, undefined, t109499, uint32_t(1)); })); set(c2_53588, NM(27), t109500, SITE(72477)); t109500; });
(void)({ const Value t109501 = c2_53588; invoke(t109501, NM(181), SITE(72478), nullptr, uint32_t(0)); });
(void)({ const Value t109502 = c2_53588; invoke(t109502, NM(183), SITE(72479), nullptr, uint32_t(0)); });
(void)({ const Value t109504 = ({ const Value t109503[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_53594, undefined, t109503, uint32_t(1)); }); set(c2_53588, NM(178), t109504, SITE(72480)); t109504; });
(void)({ const double t109505 = Jmax(1.0, (0.1 * num(m3_53593))); set(c2_53588, NM(182), Value(t109505), SITE(72481)); t109505; });
(void)({ const Value t109506 = c2_53588; invoke(t109506, NM(179), SITE(72482), nullptr, uint32_t(0)); });
(void)({ const Value t109507 = c2_53588; ({ const Value t109508[] = {x_53591, Value((num(y_53592) - (1.35 * num(m3_53593))))}; invoke(t109507, NM(186), SITE(72483), t109508, uint32_t(2)); }); });
(void)({ const Value t109509 = c2_53588; ({ const Value t109510[] = {x_53591, Value((num(y_53592) - (2.3 * num(m3_53593))))}; invoke(t109509, NM(185), SITE(72484), t109510, uint32_t(2)); }); });
(void)({ const Value t109511 = c2_53588; ({ const Value t109512[] = {Value((num(x_53591) - (0.36 * num(m3_53593)))), Value((num(y_53592) - (2.1 * num(m3_53593))))}; invoke(t109511, NM(186), SITE(72485), t109512, uint32_t(2)); }); });
(void)({ const Value t109513 = c2_53588; ({ const Value t109514[] = {add(x_53591, Value((0.36 * num(m3_53593)))), Value((num(y_53592) - (2.1 * num(m3_53593))))}; invoke(t109513, NM(185), SITE(72486), t109514, uint32_t(2)); }); });
(void)({ const Value t109515 = c2_53588; invoke(t109515, NM(183), SITE(72487), nullptr, uint32_t(0)); });
if (less(get(K_53585, NM(357), SITE(72488)), Value(0.4), 0)) {
{
(void)({ const Value t109517 = ({ const Value t109516[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_53594, undefined, t109516, uint32_t(1)); }); set(c2_53588, NM(27), t109517, SITE(72489)); t109517; });
{ double e_53596 = (-2.0);
for (; (e_53596 < 3.0); (e_53596 = (e_53596 + 1.0))) {
{
(void)({ const Value t109519 = c2_53588; invoke(t109519, NM(179), SITE(72490), nullptr, uint32_t(0)); });
(void)({ const Value t109520 = c2_53588; ({ const Value t109521[] = {add(x_53591, Value(((e_53596 * 0.13) * num(m3_53593)))), Value((num(y_53592) - ((1.2 + (double(i32(e_53596) & i32(1.0)) * 0.1)) * num(m3_53593)))), Value((0.09 * num(m3_53593))), Value(0.0), Value(G.TAU11_674)}; invoke(t109520, NM(195), SITE(72491), t109521, uint32_t(5)); }); });
(void)({ const Value t109522 = c2_53588; invoke(t109522, NM(181), SITE(72492), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_53589, NM(223), SITE(72493)), Value(0.01), 1)) {
{
(void)({ const Value t109526 = ({ const Value t109523[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t109524 = L3_53589; ({ const Value t109525[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109524, NM(131), SITE(72494), t109525, uint32_t(4)); }); }))))}; call(css12_53590, undefined, t109523, uint32_t(2)); }); set(c2_53588, NM(27), t109526, SITE(72495)); t109526; });
(void)({ const Value t109527 = c2_53588; ({ const Value t109528[] = {Value((num(x_53591) - 1.0)), Value((num(y_53592) - (1.5 * num(m3_53593)))), Value(2.0), Value(2.0)}; invoke(t109527, NM(46), SITE(72496), t109528, uint32_t(4)); }); });
}
}
return undefined;
}
// wake2 16508
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value K_53983 = c[0]; Value P15_53984 = c[1]; Value a2_53985 = c[2]; Value len2_53986 = c[3]; Value t110915 = c[4]; if (t110915.undef()) t110915 = Value(0.9); Value w_53987 = t110915; 
(void)({ const Value t110916 = P15_53984; ({ const Value t110917[] = {listed({listed({listed({a2_53985, Value(0.1)}), listed({Value((num(a2_53985) - num(len2_53986))), Value((-0.2))})}), listed({listed({Value((num(a2_53985) - (num(len2_53986) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53985) - (num(len2_53986) * 0.8))), Value((-0.6))})})}), ({ const Value t110918 = K_53983; ({ const Value t110919[] = {({ const Value t110920 = K_53983; ({ const Value t110921[] = {get(get(K_53983, NM(191), SITE(73563)), NM(49), SITE(73564)), G.WHITE2_458, Value((0.5 * num(get(get(K_53983, NM(191), SITE(73565)), NM(292), SITE(73566)))))}; invoke(t110920, NM(263), SITE(73567), t110921, uint32_t(3)); }); }), Value(0.4)}; invoke(t110918, NM(262), SITE(73568), t110919, uint32_t(2)); }); }), w_53987}; invoke(t110916, NM(275), SITE(73569), t110917, uint32_t(3)); }); });
return undefined;
}
// h4 17470
double f8033(Value x_54550, double D10_54546, double W9_54547) { 
return ((D10_54546 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_54550)) - W9_54547)) / 130.0) * (D10_54546 + 0.6)));
}
// silo 18023
Value w8084(const Call& c) { (void)c;     Value P15_54927 = c[0]; Value r_54928 = c[1]; Value s2_54929 = c[2]; 
double n3_54930 = (5.0 + double(i32((num(({ const Value t113663[] = {Value(2.0)}; call(r_54928, undefined, t113663, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_54931 = 0.0;
for (; (e_54931 < n3_54930); (e_54931 = (e_54931 + 1.0))) {
(void)({ const Value t113665 = P15_54927; ({ const Value t113666[] = {Value(((e_54931 - (n3_54930 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t113665, NM(284), SITE(75184), t113666, uint32_t(5)); }); });
} }
(void)({ const Value t113667 = P15_54927; ({ const Value t113668[] = {Value(((-n3_54930) * 4.0)), Value(33.0), Value((n3_54930 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t113667, NM(112), SITE(75185), t113668, uint32_t(5)); }); });
(void)({ const Value t113669 = P15_54927; ({ const Value t113670[] = {Value((n3_54930 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t113669, NM(112), SITE(75186), t113670, uint32_t(5)); }); });
(void)({ const Value t113671 = P15_54927; ({ const Value t113672[] = {Value(((n3_54930 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_54929}; invoke(t113671, NM(283), SITE(75187), t113672, uint32_t(9)); }); });
(void)({ const Value t113673 = P15_54927; ({ const Value t113674[] = {Value(((n3_54930 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113673, NM(286), SITE(75188), t113674, uint32_t(4)); }); });
return undefined;
}
// winter 18642
Value w8144(const Call& c) { (void)c;     Value e_55179 = c[0]; 
return Value(less(get(e_55179, NM(357), SITE(75522)), Value(0.4), 1));
}
// species 18762
Value w8153(const Call& c) { (void)c;     Value r_55188 = c[0]; 
return (less(r_55188, Value(0.4), 0) ? listed({TX(1864), Value(12.0), Value(18.0)}) : (less(r_55188, Value(0.75), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)})));
}
// fishvan 19230
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value K_55301 = c[0]; Value q2_55302 = c[1]; Value T5_55303 = c[2]; 
Value P15_55304 = f139(K_55301, T5_55303, undefined);
(void)({ const Value t114374 = T5_55303; ({ const Value t114375[] = {get(T5_55303, NM(7), SITE(75668)), get(T5_55303, NM(8), SITE(75669)), Value(3.0)}; invoke(t114374, NM(340), SITE(75670), t114375, uint32_t(3)); }); });
(void)({ const Value t114376 = P15_55304; ({ const Value t114377[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t114376, NM(274), SITE(75671), t114377, uint32_t(2)); }); });
for (Walk t114378(listed({Value((-2.0)), Value(1.9)})); t114378.next();) { Value a2_55305 = t114378.now();
(void)({ const Value t114379 = P15_55304; ({ const Value t114380[] = {a2_55305, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t114379, NM(261), SITE(75672), t114380, uint32_t(4)); }); });
}
(void)({ const Value t114381 = P15_55304; ({ const Value t114382[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t114383 = K_55301; ({ const Value t114384[] = {({ const Value t114385 = K_55301; ({ const Value t114386[] = {({ const Value t114387 = get(K_55301, NM(191), SITE(75673)); ({ const Value t114388[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t114387, NM(296), SITE(75674), t114388, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t114389 = get(K_55301, NM(191), SITE(75675)); ({ const Value t114390[] = {({ const Value t114391 = T5_55303; ({ const Value t114392[] = {Value(2.0)}; invoke(t114391, NM(157), SITE(75676), t114392, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114389, NM(131), SITE(75677), t114390, uint32_t(4)); }); }))))}; invoke(t114385, NM(263), SITE(75678), t114386, uint32_t(3)); }); })}; invoke(t114383, NM(262), SITE(75679), t114384, uint32_t(1)); }); })}; invoke(t114381, NM(112), SITE(75680), t114382, uint32_t(5)); }); });
(void)({ const Value t114393[] = {P15_55304, K_55301, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_55302, NM(140), SITE(75681))}; call(G.inside3_787, undefined, t114393, uint32_t(7)); });
(void)({ const Value t114394[] = {P15_55304, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_783, undefined, t114394, uint32_t(9)); });
(void)({ const Value t114395 = P15_55304; ({ const Value t114396[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t114395, NM(112), SITE(75682), t114396, uint32_t(5)); }); });
(void)({ const Value t114397 = P15_55304; ({ const Value t114398[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t114397, NM(112), SITE(75683), t114398, uint32_t(5)); }); });
(void)({ const Value t114399 = P15_55304; ({ const Value t114400[] = {TX(6720), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t114399, NM(39), SITE(75684), t114400, uint32_t(5)); }); });
if ((less(get(get(K_55301, NM(191), SITE(75685)), NM(377), SITE(75686)), Value((-8.0)), 1) && less(get(get(K_55301, NM(150), SITE(75687)), NM(133), SITE(75688)), Value(0.4), 0))) {
{ double e_55306 = 0.0;
for (; (e_55306 < 4.0); (e_55306 = (e_55306 + 1.0))) {
(void)({ const Value t114402[] = {K_55301, q2_55302, Value(((-2.0) + (e_55306 * 1.2))), made(SHAPE(214), {Value((truthy(double(i32(e_55306) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55306 > 1.0) ? TX(717) : ({ 0.0; undefined; }))}), Value(e_55306)}; call(G.one2_781, undefined, t114402, uint32_t(5)); });
} }
}
return undefined;
}
// roadworks 19803
Value w8229(const Call& c) { (void)c;     Value K_55637 = c[0]; Value q2_55638 = c[1]; Value T5_55639 = c[2]; 
Value P15_55640 = f139(K_55637, T5_55639, undefined);
{ double e_55641 = 0.0;
for (; (e_55641 < 7.0); (e_55641 = (e_55641 + 1.0))) {
{
double a2_55642 = ((-8.0) + (e_55641 * 2.6));
(void)({ const Value t115369 = P15_55640; ({ const Value t115370[] = {listed({listed({Value((a2_55642 - 0.24)), Value(0.0)}), listed({Value((a2_55642 - 0.06)), Value(0.7)}), listed({Value((a2_55642 + 0.06)), Value(0.7)}), listed({Value((a2_55642 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t115369, NM(274), SITE(76300), t115370, uint32_t(2)); }); });
(void)({ const Value t115371 = P15_55640; ({ const Value t115372[] = {Value((a2_55642 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t115371, NM(112), SITE(76301), t115372, uint32_t(6)); }); });
}
} }
(void)({ const Value t115373 = P15_55640; ({ const Value t115374[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t115373, NM(274), SITE(76302), t115374, uint32_t(2)); }); });
(void)({ const Value t115375 = P15_55640; ({ const Value t115376[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t115375, NM(112), SITE(76303), t115376, uint32_t(5)); }); });
(void)({ const Value t115377 = P15_55640; ({ const Value t115378[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115377, NM(261), SITE(76304), t115378, uint32_t(4)); }); });
(void)({ const Value t115379 = P15_55640; ({ const Value t115380[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115379, NM(261), SITE(76305), t115380, uint32_t(4)); }); });
(void)({ const Value t115381 = P15_55640; ({ const Value t115382[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_55640, NM(268), SITE(76306)), Value(1.4)}; invoke(t115381, NM(275), SITE(76307), t115382, uint32_t(3)); }); });
if (less(get(get(K_55637, NM(191), SITE(76308)), NM(377), SITE(76309)), Value((-3.0)), 1)) {
{ double e_55643 = 0.0;
for (; (e_55643 < 3.0); (e_55643 = (e_55643 + 1.0))) {
(void)({ const Value t115384 = K_55637; ({ const Value t115385[] = {Value(({ double t115386 = (num(get(q2_55638, NM(78), SITE(76310))) - 6.0); (t115386 + (e_55643 * 3.1)); })), get(q2_55638, NM(138), SITE(76311)), ({ Obj* t115387 = object(8); copyInto(t115387, ({ const Value t115388 = K_55637; ({ const Value t115389[] = {({ Value t115390 = get(q2_55638, NM(140), SITE(76312)); add(t115390, Value(e_55643)); })}; invoke(t115388, NM(378), SITE(76313), t115389, uint32_t(1)); }); })); t115387->put(NM(91), TX(6753)); t115387->put(NM(97), TX(6753)); t115387->put(NM(103), Value(4.0)); t115387->put(NM(104), TX(6754)); t115387->put(NM(143), ({ Value t115391 = listed({TX(719), TX(70), TX(719)}); element(t115391, e_55643); })); t115387->put(NM(58), ({ Value t115392 = listed({TX(720), TX(717), TX(1038)}); element(t115392, e_55643); })); t115387->put(NM(144), Value((truthy(double(i32(e_55643) & i32(1.0))) ? (-1.0) : 1.0))); Value{t115387}; })}; invoke(t115384, NM(156), SITE(76314), t115385, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_55637, NM(153), SITE(76315))) * 6.0)) > 0.0)) {
(void)({ const Value t115393 = P15_55640; ({ const Value t115394[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t115393, NM(286), SITE(76316), t115394, uint32_t(6)); }); });
}
return undefined;
}
// function 20302
Value w8264(const Call& c) { (void)c;   const Value r_55748 = c.fn->held_()[0]; const Value a2_55744 = c.fn->held_()[1]; const Value b_55745 = c.fn->held_()[2]; const Value c2_55746 = c.fn->held_()[3]; Box* n3_55747 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8260(a2_55744, b_55745, c2_55746, n3_55747), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 21796
Value w8326(const Call& c) { (void)c;   const Value a2_55965 = c.fn->held_()[0]; const Value b_55966 = c.fn->held_()[1]; const Value n3_55967 = c.fn->held_()[2]; const Value y_55968 = c.fn->held_()[3];  Value __55969 = c[0]; Value i_55970 = c[1]; 
return listed({add(a2_55965, Value(({ double t115908 = ((num(b_55966) - num(a2_55965)) * num(i_55970)); (t115908 / (num(n3_55967) - 1.0)); }))), y_55968});
}
// caravan 22020
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value r_56012 = c[0]; 
return listed({({ Value t115992 = G.CARS_915; element(t115992, (truthy(({ const Value t115990 = r_56012; ({ const Value t115991[] = {TX(2139)}; invoke(t115990, NM(379), SITE(76550), t115991, uint32_t(1)); }); })) ? TX(2139) : TX(2141))); }), ({ Value t115995 = G.TOW_916; element(t115995, (truthy(({ const Value t115993 = r_56012; ({ const Value t115994[] = {TX(2660)}; invoke(t115993, NM(1100), SITE(76551), t115994, uint32_t(1)); }); })) ? TX(2659) : TX(403))); })});
}
// do 22836
Value w8380(const Call& c) { (void)c;     Value q2_56145 = c[0]; 
(void)({ const double t116386 = 0.7; set(q2_56145, NM(224), Value(t116386), SITE(76910)); t116386; });
return undefined;
}
// function 22857
Value w8385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_56163 = c[0]; 
return ({ const Value t116412 = self; ({ const Value t116413[] = {q2_56163, Value(G.TAP_939), TX(6798)}; invoke(t116412, NM(2750), SITE(76941), t116413, uint32_t(3)); }); });
}
// far7 23545
double f8435(Value o_56374) { Globals& G = *now_; 
return (truthy(get(o_56374, NM(619), SITE(77588))) ? G.WAIL_990 : G.RANGE_989);
}
// push 25462
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_57342 = c[0]; Value sure3_57343 = c[1]; 
if (({ Value t119584 = lengthOf(get(self, NM(1369), SITE(80238)), SITE(80239)); less(t119584, Value((truthy(sure3_57343) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t119585 = get(self, NM(1369), SITE(80240)); ({ const Value t119586[] = {q2_57342}; invoke(t119585, NM(2), SITE(80241), t119586, uint32_t(1)); }); });
}
return undefined;
}
// cheer 27046
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value t_57957 = c[0]; 
return made(SHAPE(1443), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t121620[] = {Value((num(t_57957) * 12.0))}; call(G.sin2_1065, undefined, t121620, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t121621[] = {({ const Value t121622[] = {Value((num(t_57957) * 7.0))}; call(G.sin2_1065, undefined, t121622, uint32_t(1)); })}; call(G.abs_1067, undefined, t121621, uint32_t(1)); }))))});
}
// selfie 27075
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value t_57977 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.5), Value(0.24)}), G.E_1079, Value(((-0.12) + (0.08 * num(({ const Value t121648[] = {Value((num(t_57977) * 2.0))}; call(G.sin2_1065, undefined, t121648, uint32_t(1)); })))))});
}
// sitAt 28237
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58103 = c[0]; 
return ({ const Value t121866 = q2_58103; Value t121865 = get(t121866, NM(54), SITE(82571)); if (t121865.none()) { t121865 = ({ Value t121875 = ({ const Value t121867[] = {Value(({ Value t121868 = element(get(q2_58103, NM(589), SITE(82573)), 1.0); (num(t121868) - num(element(get(q2_58103, NM(810), SITE(82574)), 1.0))); })), Value(({ Value t121869 = element(get(q2_58103, NM(810), SITE(82575)), 0.0); (num(t121869) - num(element(get(q2_58103, NM(589), SITE(82576)), 0.0))); }))}; call(G.atan2_1093, undefined, t121867, uint32_t(2)); }); add(t121875, Value(std::asin(num(({ const Value t121870[] = {Value(({ double t121874 = (num(element(get(q2_58103, NM(810), SITE(82577)), 1.0)) - 0.17); (t121874 / num(({ const Value t121871[] = {Value(({ Value t121872 = element(get(q2_58103, NM(810), SITE(82578)), 0.0); (num(t121872) - num(element(get(q2_58103, NM(589), SITE(82579)), 0.0))); })), Value(({ Value t121873 = element(get(q2_58103, NM(589), SITE(82580)), 1.0); (num(t121873) - num(element(get(q2_58103, NM(810), SITE(82581)), 1.0))); }))}; call(G.hypot3_1094, undefined, t121871, uint32_t(2)); }))); }))}; call(G.clamp4_255, undefined, t121870, uint32_t(1)); }))))); }); set(t121866, NM(54), t121865, SITE(82572)); } t121865; });
}
// function 31362
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58495 = c[0]; Value q2_58496 = c[1]; 
return add(a2_58495, ({ const Value t122577[] = {q2_58496}; call(G.much_1210, undefined, t122577, uint32_t(1)); }));
}
// palm 32690
Value w9024(const Call& c) { (void)c;     Value B13_58978 = c[0]; Value T5_58979 = c[1]; Value x_58980 = c[2]; Value h4_58981 = c[3]; Value t_58982 = c[4]; 
(void)({ const Value t124071 = B13_58978; ({ const Value t124072[] = {listed({listed({Value((num(x_58980) - 0.17)), Value(0.0)}), listed({Value((num(x_58980) - 0.02)), Value((num(h4_58981) * 0.5))}), listed({add(x_58980, Value(0.2)), h4_58981}), listed({add(x_58980, Value(0.36)), h4_58981}), listed({add(x_58980, Value(0.16)), Value((num(h4_58981) * 0.5))}), listed({add(x_58980, Value(0.15)), Value(0.0)})}), ({ const Value t124073 = T5_58979; ({ const Value t124074[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t124073, NM(677), SITE(83952), t124074, uint32_t(1)); }); })}; invoke(t124071, NM(306), SITE(83953), t124072, uint32_t(2)); }); });
{ double e_58983 = 0.0;
for (; (e_58983 < 11.0); (e_58983 = (e_58983 + 1.0))) {
{
double s2_58984 = (truthy(double(i32(e_58983) & i32(1.0))) ? (-1.0) : 1.0); double f3_58985 = (std::floor((e_58983 / 2.0)) / 5.0); double l_58986 = (2.7 - (0.9 * std::fabs((f3_58985 - 0.4)))); double up6_58987 = (1.7 - (2.3 * f3_58985)); double d_58988 = ((1.15 + (0.5 * f3_58985)) + (0.05 * std::sin(({ double t124076 = (num(t_58982) * 1.3); (t124076 + e_58983); })))); Value p_58990 = Value(array());
{ double g_58993 = 0.0;
for (; (g_58993 < 6.0); (g_58993 = (g_58993 + 1.0))) {
(void)({ const Value t124078 = p_58990; ({ const Value t124079[] = {f9025((g_58993 / 5.0), 0.0, x_58980, s2_58984, l_58986, f3_58985, h4_58981, up6_58987, d_58988)}; invoke(t124078, NM(2), SITE(83954), t124079, uint32_t(1)); }); });
} }
{ double g_58994 = 4.0;
for (; (g_58994 > 0.0); (g_58994 = (g_58994 - 1.0))) {
(void)({ const Value t124081 = p_58990; ({ const Value t124082[] = {({ double t124083 = (g_58994 / 5.0); f9025(t124083, ((0.42 * std::sin(((g_58994 / 5.0) * M_PI))) + 0.08), x_58980, s2_58984, l_58986, f3_58985, h4_58981, up6_58987, d_58988); })}; invoke(t124081, NM(2), SITE(83955), t124082, uint32_t(1)); }); });
} }
(void)({ const Value t124084 = B13_58978; ({ const Value t124085[] = {p_58990, ({ const Value t124086 = T5_58979; ({ const Value t124087[] = {(truthy(Jmod(e_58983, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t124086, NM(677), SITE(83956), t124087, uint32_t(1)); }); }), Value(false)}; invoke(t124084, NM(306), SITE(83957), t124085, uint32_t(3)); }); });
}
} }
(void)({ const Value t124088 = B13_58978; ({ const Value t124089[] = {add(x_58980, Value(0.28)), Value((num(h4_58981) - 0.1)), Value(0.2), ({ const Value t124090 = T5_58979; ({ const Value t124091[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t124090, NM(677), SITE(83958), t124091, uint32_t(1)); }); })}; invoke(t124088, NM(261), SITE(83959), t124089, uint32_t(4)); }); });
return undefined;
}
// function 38640
Value w9222(const Call& c) { (void)c;   const Value S37_59641 = c.fn->held_()[0];  Value a2_59650 = c[0]; 
return ({ const Value t127234 = a2_59650; ({ const Value t127235[] = {({ const Value t127236 = S37_59641; ({ const Value t127237[] = {TX(884), TX(1063), TX(910), TX(826)}; invoke(t127236, NM(959), SITE(86445), t127237, uint32_t(4)); }); }), Value(2.6)}; invoke(t127234, NM(962), SITE(86446), t127235, uint32_t(2)); }); });
}
// cart 41123
Value w9495(const Call& c) { Globals& G = *now_; (void)c;     Value K_60761 = c[0]; Value a2_60762 = c[1]; Value x_60763 = c[2]; Value y_60764 = c[3]; Value m3_60765 = c[4]; Value t_60766 = c[5]; Value line8_60767 = c[6]; 
Value P15_60768 = ({ const Value t130264[] = {K_60761, a2_60762, x_60763, y_60764, m3_60765, line8_60767}; call(G.pen2_1427, undefined, t130264, uint32_t(6)); }); Value q2_60769 = ({ const Value t130265[] = {({ const Value t130266 = get(a2_60762, NM(170), SITE(88815)); truthy(t130266) ? t130266 : TX(933); })}; call(t_60766, undefined, t130265, uint32_t(1)); });
(void)({ const Value t130267[] = {P15_60768, t_60766, Value((-0.6)), Value(0.24)}; call(G.wheel3_1428, undefined, t130267, uint32_t(4)); });
(void)({ const Value t130268[] = {P15_60768, t_60766, Value(0.6), Value(0.24)}; call(G.wheel3_1428, undefined, t130268, uint32_t(4)); });
(void)({ const Value t130269 = P15_60768; ({ const Value t130270[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t130271[] = {TX(500)}; call(t_60766, undefined, t130271, uint32_t(1)); })}; invoke(t130269, NM(112), SITE(88816), t130270, uint32_t(5)); }); });
(void)({ const Value t130272 = P15_60768; ({ const Value t130273[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_60769, Value(false)}; invoke(t130272, NM(112), SITE(88817), t130273, uint32_t(6)); }); });
(void)({ const Value t130274 = P15_60768; ({ const Value t130275[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t130276[] = {TX(90)}; call(t_60766, undefined, t130276, uint32_t(1)); })}; invoke(t130274, NM(49), SITE(88818), t130275, uint32_t(2)); }); });
(void)({ const Value t130277 = P15_60768; ({ const Value t130278[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t130279[] = {TX(90)}; call(t_60766, undefined, t130279, uint32_t(1)); })}; invoke(t130277, NM(49), SITE(88819), t130278, uint32_t(2)); }); });
(void)({ const Value t130280 = P15_60768; ({ const Value t130281[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_60769}; invoke(t130280, NM(306), SITE(88820), t130281, uint32_t(2)); }); });
{ double i_60770 = 0.0;
for (; (i_60770 < 4.0); (i_60770 = (i_60770 + 1.0))) {
(void)({ const Value t130283 = P15_60768; ({ const Value t130284[] = {Value(((-0.92) + (i_60770 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t130285[] = {TX(1097)}; call(t_60766, undefined, t130285, uint32_t(1)); }), Value(false)}; invoke(t130283, NM(112), SITE(88821), t130284, uint32_t(6)); }); });
} }
{ double i_60771 = 0.0;
for (; (i_60771 < 6.0); (i_60771 = (i_60771 + 1.0))) {
(void)({ const Value t130287 = P15_60768; ({ const Value t130288[] = {Value(((-0.65) + (i_60771 * 0.22))), Value(1.0), Value(0.07), ({ const Value t130289[] = {(truthy(get(a2_60762, NM(952), SITE(88825))) ? ({ Value t130291 = get(a2_60762, NM(952), SITE(88822)); element(t130291, ({ double t130290 = i_60771; Jmod(t130290, num(lengthOf(get(a2_60762, NM(952), SITE(88823)), SITE(88824)))); })); }) : ({ Value t130292 = listed({TX(502), TX(504)}); element(t130292, double(i32(i_60771) & i32(1.0))); }))}; call(t_60766, undefined, t130289, uint32_t(1)); }), Value(false)}; invoke(t130287, NM(261), SITE(88826), t130288, uint32_t(5)); }); });
} }
if (truthy(get(a2_60762, NM(951), SITE(88827)))) {
{
(void)({ const Value t130293 = get(K_60761, NM(159), SITE(88828)); invoke(t130293, NM(35), SITE(88829), nullptr, uint32_t(0)); });
{ double i_60772 = 0.0;
for (; (i_60772 < 4.0); (i_60772 = (i_60772 + 1.0))) {
{
Value u_60773 = ({ Value t130295 = get(K_60761, NM(153), SITE(88830)); f61(t130295, 0.35, i_60772, Value(4.0), undefined); });
(void)({ Value t130297 = get(K_60761, NM(159), SITE(88831)); ({ const double t130296 = (0.28 * (1.0 - num(u_60773))); set(t130297, NM(30), Value(t130296), SITE(88832)); t130296; }); });
(void)({ const Value t130298 = P15_60768; ({ const Value t130299[] = {Value((0.1 + (0.15 * std::sin(({ double t130300 = (num(u_60773) * 6.0); (t130300 + i_60772); }))))), Value((1.1 + (num(u_60773) * 1.1))), Value((0.08 + (0.16 * num(u_60773)))), ({ const Value t130301[] = {TX(6975)}; call(t_60766, undefined, t130301, uint32_t(1)); }), Value(false)}; invoke(t130298, NM(261), SITE(88833), t130299, uint32_t(5)); }); });
}
} }
(void)({ const Value t130302 = get(K_60761, NM(159), SITE(88834)); invoke(t130302, NM(40), SITE(88835), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_60762, NM(39), SITE(88836)))) {
{
(void)({ Value t130308 = get(P15_60768, NM(159), SITE(88839)); ({ const Value t130307 = ({ const Value t130303 = K_60761; ({ const Value t130304[] = {({ const Value t130305[] = {Value(7.0), Value((num(({ const Value t130306[] = {get(a2_60762, NM(39), SITE(88837)), Value(1.5), Value(0.22)}; call(G.fitOf_351, undefined, t130306, uint32_t(3)); })) * num(m3_60765)))}; call(G.max8_1404, undefined, t130305, uint32_t(2)); }), Value(700.0)}; invoke(t130303, NM(311), SITE(88838), t130304, uint32_t(2)); }); }); set(t130308, NM(26), t130307, SITE(88840)); t130307; }); });
(void)({ const Value t130309 = TX(11); set(get(P15_60768, NM(159), SITE(88841)), NM(31), t130309, SITE(88842)); t130309; });
(void)({ Value t130312 = get(P15_60768, NM(159), SITE(88843)); ({ const Value t130311 = ({ const Value t130310[] = {TX(1074)}; call(t_60766, undefined, t130310, uint32_t(1)); }); set(t130312, NM(27), t130311, SITE(88844)); t130311; }); });
(void)({ const Value t130313 = get(P15_60768, NM(159), SITE(88845)); ({ const Value t130314[] = {get(a2_60762, NM(39), SITE(88846)), ({ const Value t130315 = P15_60768; ({ const Value t130316[] = {Value(0.0)}; invoke(t130315, NM(113), SITE(88847), t130316, uint32_t(1)); }); }), ({ const Value t130317 = P15_60768; ({ const Value t130318[] = {Value(0.62)}; invoke(t130317, NM(270), SITE(88848), t130318, uint32_t(1)); }); })}; invoke(t130313, NM(33), SITE(88849), t130314, uint32_t(3)); }); });
(void)({ const Value t130319 = TX(13); set(get(P15_60768, NM(159), SITE(88850)), NM(31), t130319, SITE(88851)); t130319; });
}
}
return undefined;
}
// tint2 42393
Value w9539(const Call& c) { (void)c;     Value q2_61050 = c[0]; Value f3_61051 = c[1]; Value t131161 = c[2]; if (t131161.undef()) t131161 = Value(object()); Value o_61052 = t131161; 
Value n3_61053 = ({ const Value t131162 = get(o_61052, NM(340), SITE(89464)); !t131162.none() ? t131162 : Value(1.0); }); Value C6_61055 = ({ const Value t131163 = get(o_61052, NM(193), SITE(89465)); truthy(t131163) ? t131163 : get(q2_61050, NM(193), SITE(89466)); });
return made(SHAPE(1538), {f9540(get(C6_61055, NM(201), SITE(89467)), MISSING, f3_61051, n3_61053), f9540(get(C6_61055, NM(201), SITE(89468)), 0.74, f3_61051, n3_61053), f9540(get(C6_61055, NM(247), SITE(89469)), MISSING, f3_61051, n3_61053), f9540(get(C6_61055, NM(203), SITE(89470)), MISSING, f3_61051, n3_61053), f9540(get(C6_61055, NM(203), SITE(89471)), 0.74, f3_61051, n3_61053), f9540(get(C6_61055, NM(202), SITE(89472)), MISSING, f3_61051, n3_61053), f9540(({ const Value t131164 = get(q2_61050, NM(304), SITE(89473)); truthy(t131164) ? t131164 : get(C6_61055, NM(203), SITE(89474)); }), MISSING, f3_61051, n3_61053), f9540(({ const Value t131165 = get(q2_61050, NM(304), SITE(89475)); truthy(t131165) ? t131165 : get(C6_61055, NM(203), SITE(89476)); }), 0.74, f3_61051, n3_61053), get(o_61052, NM(49), SITE(89477))});
}
// function 42584
Value w9561(const Call& c) { (void)c;     Value q2_61179 = c[0]; 
return get(q2_61179, NM(138), SITE(89747));
}
// quadraticCurveTo 42899
Value w9576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61223 = c[0]; Value b_61224 = c[1]; Value x_61225 = c[2]; Value y_61226 = c[3]; 
const Value t131516 = listOf(get(self, NM(54), SITE(89844))); Value X_61227 = element(t131516, 0.0); Value Y_61228 = element(t131516, 1.0);
(void)({ const Value t131517 = self; ({ const Value t131518[] = {add(X_61227, Value((((num(a2_61223) - num(X_61227)) * 2.0) / 3.0))), add(Y_61228, Value((((num(b_61224) - num(Y_61228)) * 2.0) / 3.0))), add(x_61225, Value((((num(a2_61223) - num(x_61225)) * 2.0) / 3.0))), add(y_61226, Value((((num(b_61224) - num(y_61226)) * 2.0) / 3.0))), x_61225, y_61226}; invoke(t131517, NM(243), SITE(89845), t131518, uint32_t(6)); }); });
return undefined;
}
// function 47528
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value d_61583 = c[0]; Value i_61584 = c[1]; 
return made(SHAPE(1552), {i_61584, Value((num(get(d_61583, NM(59), SITE(90135))) / 100.0)), Value((num(get(d_61583, NM(454), SITE(90136))) / 100.0)), Value((num(get(d_61583, NM(1157), SITE(90137))) / 100.0)), Value((num(element(get(d_61583, NM(532), SITE(90138)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(532), SITE(90139)), 1.0)) / 100.0)), ({ const Value t132169 = get(d_61583, NM(624), SITE(90140)); ({ const Value t132170[] = {Value(function(w9656, "", 1, {}, 2))}; invoke(t132169, NM(16), SITE(90141), t132170, uint32_t(1)); }); }), ({ const Value t132171 = get(d_61583, NM(1090), SITE(90142)); ({ const Value t132172[] = {Value(function(w9657, "", 1, {}, 2))}; invoke(t132171, NM(16), SITE(90143), t132172, uint32_t(1)); }); }), made(SHAPE(89), {Value((num(element(get(d_61583, NM(286), SITE(90144)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(286), SITE(90145)), 1.0)) / 100.0))}), made(SHAPE(89), {Value((num(element(get(d_61583, NM(596), SITE(90146)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(596), SITE(90147)), 1.0)) / 100.0))}), made(SHAPE(89), {Value((num(element(get(d_61583, NM(1837), SITE(90148)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(1837), SITE(90149)), 1.0)) / 100.0))}), (truthy(get(d_61583, NM(967), SITE(90154))) ? made(SHAPE(1553), {Value((num(element(get(d_61583, NM(967), SITE(90150)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(967), SITE(90151)), 1.0)) / 100.0)), Value((num(element(get(d_61583, NM(967), SITE(90152)), 2.0)) / 100.0)), element(get(d_61583, NM(967), SITE(90153)), 3.0)}) : null), ({ const Value t132173 = get(d_61583, NM(812), SITE(90155)); truthy(t132173) ? t132173 : Value(0.0); }), Value((truthy(get(d_61583, NM(812), SITE(90162))) ? (({ double t132177 = ({ Value t132174 = element(get(d_61583, NM(532), SITE(90156)), 1.0); (num(t132174) * std::cos(num(get(d_61583, NM(812), SITE(90157))))); }); (t132177 - ({ double t132176 = ({ Value t132175 = element(get(d_61583, NM(967), SITE(90158)), 1.0); (num(t132175) - num(element(element(get(d_61583, NM(624), SITE(90159)), 0.0), 1.0))); }); (t132176 * std::sin(num(get(d_61583, NM(812), SITE(90160))))); })); }) / 100.0) : (num(element(get(d_61583, NM(532), SITE(90161)), 1.0)) / 100.0))), Value((num(({ const Value t132178 = global(NM(14), SITE(90163)); ({ Arr* t132179 = array(2); t132179->push(element(get(d_61583, NM(532), SITE(90164)), 0.0)); spread(t132179, (truthy(get(d_61583, NM(812), SITE(90168))) ? ({ const Value t132183 = ({ Arr* t132180 = array(1); spread(t132180, ({ const Value t132181 = get(d_61583, NM(964), SITE(90165)); ({ const Value t132182[] = {regex(TX(4634), "g")}; invoke(t132181, NM(2341), SITE(90166), t132182, uint32_t(1)); }); })); Value{t132180}; }); ({ const Value t132184[] = {Value(function(w9658, "", 1, {d_61583}, 2))}; invoke(t132183, NM(16), SITE(90167), t132184, uint32_t(1)); }); }) : Value(array()))); const Value t132179r = invoke(t132178, NM(251), SITE(90169), t132179->a, uint32_t(t132179->n)); keep(t132179); t132179r; }); })) / 100.0)), Value(!!truthy(get(d_61583, NM(1087), SITE(90170)))), (truthy(get(d_61583, NM(1087), SITE(90172))) ? ({ const Value t132185 = get(d_61583, NM(103), SITE(90171)); truthy(t132185) ? t132185 : G.HELM2_1552; }) : null), Value(!!truthy(get(d_61583, NM(610), SITE(90173)))), Value(!!truthy(({ Value t132187; t132187 = ({ const Value t132188 = get(d_61583, NM(1087), SITE(90174)); if (t132188.none()) goto L132186; element(t132188, 3.0); }); L132186: t132187; }))), Value(!!truthy(get(d_61583, NM(1132), SITE(90175)))), (truthy(get(d_61583, NM(1132), SITE(90176))) ? listed({Value(((num(element(element(G.SEAT2_1538, i_61584), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1538, i_61584), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t132189 = get(d_61583, NM(454), SITE(90177)); Jmax(num(t132189), num((truthy(get(d_61583, NM(1087), SITE(90179))) ? add(element(get(d_61583, NM(1087), SITE(90178)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_61583, NM(1087), SITE(90182))) ? listed({Value((num(element(get(d_61583, NM(1087), SITE(90180)), 0.0)) / 100.0)), Value((num(element(get(d_61583, NM(1087), SITE(90181)), 1.0)) / 100.0))}) : null), get(d_61583, NM(295), SITE(90183)), made(SHAPE(89), {Value((num(element(element(G.SEAT2_1538, i_61584), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1538, i_61584), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1538, i_61584), 2.0), null) ? null : made(SHAPE(1554), {Value((num(element(element(G.SEAT2_1538, i_61584), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1538, i_61584), 3.0)) / 100.0))}))});
}
// function 49344
Value w9851(const Call& c) { (void)c;   const Value k0_61861 = c.fn->held_()[0]; const Value S0__61939 = c.fn->held_()[1]; const Value g0_61938 = c.fn->held_()[2];  Value i_62002 = c[0]; 
return Value(({ double t133051 = (num(element(get(k0_61861, NM(317), SITE(90615)), i_62002)) * 0.5); (t133051 + (({ double t133050 = (num(element(S0__61939, i_62002)) * 0.4); (t133050 + (num(element(g0_61938, i_62002)) * 0.6)); }) * 0.42)); }));
}
// openOf 50293
Value w9951(const Call& c) { (void)c;     Value a2_62786 = c[0]; 
if (!truthy(a2_62786)) {
return Value(0.0);
}
Value heaps2_62787 = ({ Value t134127 = ({ Value t134126 = ({ Value t134125 = ({ Value t134124 = ({ Value t134123 = ({ double t134122 = (0.55 * num(get(a2_62786, NM(1214), SITE(90744)))); add(Value(t134122), get(a2_62786, NM(1215), SITE(90745))); }); add(t134123, Value((0.8 * num(get(a2_62786, NM(2171), SITE(90746)))))); }); add(t134124, Value((0.6 * num(get(a2_62786, NM(1212), SITE(90747)))))); }); add(t134125, Value((0.4 * num(get(a2_62786, NM(2942), SITE(90748)))))); }); add(t134126, Value((0.3 * num(get(a2_62786, NM(2943), SITE(90749)))))); }); add(t134127, Value((0.25 * num(get(a2_62786, NM(2944), SITE(90750)))))); }); Value shut3_62788 = ({ Value t134133 = ({ Value t134132 = ({ Value t134131 = ({ Value t134130 = ({ Value t134129 = ({ Value t134128 = get(a2_62786, NM(151), SITE(90751)); add(t134128, get(a2_62786, NM(2243), SITE(90752))); }); add(t134129, get(a2_62786, NM(1183), SITE(90753))); }); add(t134130, Value((0.8 * num(get(a2_62786, NM(609), SITE(90754)))))); }); add(t134131, Value((0.7 * num(get(a2_62786, NM(1184), SITE(90755)))))); }); add(t134132, Value((0.5 * num(get(a2_62786, NM(1220), SITE(90756)))))); }); add(t134133, get(a2_62786, NM(2945), SITE(90757))); });
return Value((num(heaps2_62787) / num(add(add(heaps2_62787, Value((1.2 * num(shut3_62788)))), Value(0.12)))));
}
// when 52041
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63210 = c[0]; 
return ({ const Value t135623[] = {get(q2_63210, NM(151), SITE(92188)), Value(0.45), Value(0.9)}; call(G.ease_258, undefined, t135623, uint32_t(3)); });
}
// trampoline 52303
Value w10061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63336 = c[0]; Value e_63337 = c[1]; Value c2_63338 = c[2]; Value P15_63339 = c[3]; Value t_63340 = c[4]; 
(void)({ const Value t136017 = c2_63338; ({ const Value t136018[] = {Value(0.0), Value(1.8)}; invoke(t136017, NM(200), SITE(92509), t136018, uint32_t(2)); }); });
double a2_63341 = ({ double t136019 = ((-num(t_63340)) * 1.9); (t136019 * Jsign(num(get(e_63337, NM(2993), SITE(92510))))); }); double sq_63342 = (0.42 + (0.2 * std::sin(num(({ double t136020 = (num(t_63340) * 0.8); add(Value(t136020), get(e_63337, NM(50), SITE(92511))); })))));
(void)({ const Value t136021 = c2_63338; ({ const Value t136022[] = {Value(1.0), Value(1.0)}; invoke(t136021, NM(175), SITE(92512), t136022, uint32_t(2)); }); });
(void)({ const Value t136023 = c2_63338; ({ const Value t136024[] = {Value((0.15 * std::sin(num(t_63340))))}; invoke(t136023, NM(597), SITE(92513), t136024, uint32_t(1)); }); });
(void)({ const Value t136025 = c2_63338; invoke(t136025, NM(35), SITE(92514), nullptr, uint32_t(0)); });
(void)({ const Value t136026 = c2_63338; ({ const Value t136027[] = {Value(sq_63342), Value(1.0)}; invoke(t136026, NM(175), SITE(92515), t136027, uint32_t(2)); }); });
(void)({ const Value t136028 = c2_63338; invoke(t136028, NM(179), SITE(92516), nullptr, uint32_t(0)); });
(void)({ const Value t136029 = c2_63338; ({ const Value t136030[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1719)}; invoke(t136029, NM(195), SITE(92517), t136030, uint32_t(5)); }); });
(void)({ const Value t136032 = ({ const Value t136031[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_63339, undefined, t136031, uint32_t(1)); }); set(c2_63338, NM(27), t136032, SITE(92518)); t136032; });
(void)({ const Value t136033 = c2_63338; const Value t136035 = get(t136033, NM(30), SITE(92519)); const double t136036 = (num(t136035) * 0.75); set(t136033, NM(30), Value(t136036), SITE(92520)); t136036; });
(void)({ const Value t136037 = c2_63338; invoke(t136037, NM(181), SITE(92521), nullptr, uint32_t(0)); });
(void)({ const Value t136038 = c2_63338; const Value t136040 = get(t136038, NM(30), SITE(92522)); const double t136041 = (num(t136040) / 0.75); set(t136038, NM(30), Value(t136041), SITE(92523)); t136041; });
(void)({ const Value t136043 = ({ const Value t136042[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63339, undefined, t136042, uint32_t(1)); }); set(c2_63338, NM(178), t136043, SITE(92524)); t136043; });
(void)({ const double t136044 = 0.24; set(c2_63338, NM(182), Value(t136044), SITE(92525)); t136044; });
(void)({ const Value t136045 = c2_63338; invoke(t136045, NM(179), SITE(92526), nullptr, uint32_t(0)); });
(void)({ const Value t136046 = c2_63338; ({ const Value t136047[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1719)}; invoke(t136046, NM(195), SITE(92527), t136047, uint32_t(5)); }); });
(void)({ const Value t136048 = c2_63338; invoke(t136048, NM(183), SITE(92528), nullptr, uint32_t(0)); });
(void)({ const Value t136049 = c2_63338; invoke(t136049, NM(40), SITE(92529), nullptr, uint32_t(0)); });
(void)({ const Value t136050 = get(K_63336, NM(268), SITE(92530)); set(c2_63338, NM(178), t136050, SITE(92531)); t136050; });
(void)({ const double t136051 = 0.06; set(c2_63338, NM(182), Value(t136051), SITE(92532)); t136051; });
(void)({ const Value t136052 = c2_63338; invoke(t136052, NM(179), SITE(92533), nullptr, uint32_t(0)); });
{ double i_63343 = 0.0;
for (; (i_63343 < 4.0); (i_63343 = (i_63343 + 1.0))) {
{
double b_63344 = (a2_63341 + (({ double t136054 = i_63343; (t136054 * G.TAU27_1719); }) / 4.0)); double X_63345 = ((std::cos(b_63344) * 1.75) * sq_63342); double Y_63346 = (std::sin(b_63344) * 1.75);
(void)({ const Value t136055 = c2_63338; ({ const Value t136056[] = {Value(X_63345), Value(Y_63346)}; invoke(t136055, NM(186), SITE(92534), t136056, uint32_t(2)); }); });
(void)({ const Value t136057 = c2_63338; ({ const Value t136058[] = {Value((X_63345 + 0.75)), Value((Y_63346 * 0.96))}; invoke(t136057, NM(185), SITE(92535), t136058, uint32_t(2)); }); });
}
} }
(void)({ const Value t136059 = c2_63338; invoke(t136059, NM(183), SITE(92536), nullptr, uint32_t(0)); });
return undefined;
}
// yard 52424
Value w10067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63372 = c[0]; Value i_63373 = c[1]; 
Value y_63374 = ({ const Value t136193 = get(self, NM(2991), SITE(92617)); ({ const Value t136194[] = {i_63373}; invoke(t136193, NM(196), SITE(92618), t136194, uint32_t(1)); }); });
if (({ Value t136195 = y_63374; !equal(t136195, ({ 0.0; undefined; })); })) {
return y_63374;
}
double G17_63375 = 620.0; Value S37_63376 = get(get(self, NM(4), SITE(92619)), NM(136), SITE(92620)); double X_63377 = (num(({ Value t136197 = add(i_63373, Value(0.15)); add(t136197, Value((0.7 * num(({ const Value t136196[] = {S37_63376, Value(1301.0), i_63373}; call(G.hash_259, undefined, t136196, uint32_t(3)); }))))); })) * G17_63375); Value p_63378 = ({ const Value t136198 = get(self, NM(4), SITE(92621)); ({ const Value t136199[] = {Value(X_63377), Value(12.0)}; invoke(t136198, NM(54), SITE(92622), t136199, uint32_t(2)); }); }); Value R4_63379 = ({ const Value t136201 = ({ Value t136200 = get(K_63372, NM(399), SITE(92623)); element(t136200, get(p_63378, NM(403), SITE(92624))); }); truthy(t136201) ? t136201 : Value(object()); }); bool far7_63380 = less(({ const Value t136202[] = {({ const Value t136203 = get(self, NM(4), SITE(92625)); ({ const Value t136204[] = {Value(X_63377)}; invoke(t136203, NM(146), SITE(92626), t136204, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t136202, uint32_t(1)); }), Value(41.0), 1); double z_63381 = (far7_63380 ? (62.0 + (6.0 * num(({ const Value t136205[] = {S37_63376, Value(1303.0), i_63373}; call(G.hash_259, undefined, t136205, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t136206[] = {S37_63376, Value(1303.0), i_63373}; call(G.hash_259, undefined, t136206, uint32_t(3)); })))));
(void)(y_63374 = null);
if (truthy(({ const bool t136210 = (((((((less(({ const Value t136207[] = {S37_63376, Value(1302.0), i_63373}; call(G.hash_259, undefined, t136207, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_63378, NM(481), SITE(92627)))) && !truthy(get(p_63378, NM(516), SITE(92628)))) && !truthy(get(p_63378, NM(129), SITE(92629)))) && !truthy(get(R4_63379, NM(487), SITE(92630)))) && !truthy(get(R4_63379, NM(443), SITE(92631)))) && !truthy(get(R4_63379, NM(129), SITE(92632)))) && less(get(p_63378, NM(42), SITE(92633)), Value(1500.0), 0)); !t136210 ? Value(t136210) : ({ const Value t136208 = K_63372; ({ const Value t136209[] = {Value(X_63377), Value(75.0)}; invoke(t136208, NM(331), SITE(92634), t136209, uint32_t(2)); }); }); }))) {
(void)(y_63374 = made(SHAPE(1614), {Value(X_63377), Value(z_63381), i_63373, ({ const Value t136211[] = {get(get(self, NM(4), SITE(92635)), NM(79), SITE(92636))}; call(G.LANDSCAPE_1722, undefined, t136211, uint32_t(1)); }), Value(function(w10068, "h", 1, {S37_63376, i_63373}, 2))}));
}
if (less(get(get(self, NM(2991), SITE(92637)), NM(197), SITE(92638)), Value(80.0), 1)) {
(void)({ const Value t136212 = get(self, NM(2991), SITE(92639)); invoke(t136212, NM(198), SITE(92640), nullptr, uint32_t(0)); });
}
(void)({ const Value t136213 = get(self, NM(2991), SITE(92641)); ({ const Value t136214[] = {i_63373, y_63374}; invoke(t136213, NM(199), SITE(92642), t136214, uint32_t(2)); }); });
return y_63374;
}
// function 52929
Value w10111(const Call& c) { (void)c;   const double tip2_63593 = num(c.fn->held_()[0]); const double H6_63590 = num(c.fn->held_()[1]); const double N8_63600 = num(c.fn->held_()[2]);  Value __63613 = c[0]; Value i_63614 = c[1]; 
return Value((tip2_63593 + ((H6_63590 - tip2_63593) * Jpow((num(i_63614) / N8_63600), 1.35))));
}
// function 54075
Value w10202(const Call& c) { (void)c;   const Value q2_64609 = c.fn->held_()[0];  const Value t138723 = listOf(c[0]); Value u_64610 = element(t138723, 0.0); Value v_64611 = element(t138723, 1.0); 
return ({ const Value t138724 = q2_64609; ({ const Value t138725[] = {u_64610, v_64611}; invoke(t138724, NM(45), SITE(94723), t138725, uint32_t(2)); }); });
}
// television 54522
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value p_64779 = c[0]; Value s2_64780 = c[1]; 
(void)({ const Value t139238 = p_64779; ({ const Value t139239[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3794)}; invoke(t139238, NM(157), SITE(95009), t139239, uint32_t(5)); }); });
(void)({ const Value t139240 = p_64779; ({ const Value t139241[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t139242 = p_64779; ({ const Value t139243[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7203)}), listed({Value(1.0), TX(7204)})}; invoke(t139242, NM(265), SITE(95010), t139243, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t139240, NM(157), SITE(95011), t139241, uint32_t(7)); }); });
(void)({ const Value t139244 = p_64779; ({ const Value t139245[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5651), Value(1.0), Value(0.04)}; invoke(t139244, NM(157), SITE(95012), t139245, uint32_t(7)); }); });
for (Walk t139246(listed({Value(0.37), Value(0.28)})); t139246.next();) { Value y_64781 = t139246.now();
{
(void)({ const Value t139247 = p_64779; ({ const Value t139248[] = {Value(0.53), y_64781, Value(0.026), TX(7205)}; invoke(t139247, NM(142), SITE(95013), t139248, uint32_t(4)); }); });
(void)({ const Value t139249 = p_64779; ({ const Value t139250[] = {listed({listed({Value(0.53), y_64781}), listed({Value(0.53), add(y_64781, Value(0.02))})}), G.BLACK5_1750, Value(0.008)}; invoke(t139249, NM(203), SITE(95014), t139250, uint32_t(3)); }); });
}
}
{ double n3_64782 = 0.0;
for (; (n3_64782 < 5.0); (n3_64782 = (n3_64782 + 1.0))) {
(void)({ const Value t139252 = p_64779; ({ const Value t139253[] = {listed({listed({Value(0.495), Value((0.1 + (n3_64782 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_64782 * 0.025)))})}), TX(3794), Value(0.008)}; invoke(t139252, NM(203), SITE(95015), t139253, uint32_t(3)); }); });
} }
for (Walk t139254(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t139254.next();) { Value e_64783 = t139254.now();
{
(void)({ const Value t139255 = p_64779; ({ const Value t139256[] = {listed({listed({Value(0.31), Value(0.47)}), e_64783}), TX(7206), Value(0.01)}; invoke(t139255, NM(203), SITE(95016), t139256, uint32_t(3)); }); });
(void)({ const Value t139257 = p_64779; ({ Arr* t139258 = array(4); spread(t139258, e_64783); t139258->push(Value(0.01)); t139258->push(TX(7206)); t139258->push(Value(0.0)); const Value t139258r = invoke(t139257, NM(142), SITE(95017), t139258->a, uint32_t(t139258->n)); keep(t139258); t139258r; }); });
}
}
if (truthy(get(s2_64780, NM(892), SITE(95018)))) {
{
(void)({ const Value t139259 = p_64779; ({ const Value t139260[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7207), Value(0.02)}; invoke(t139259, NM(203), SITE(95019), t139260, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t139261 = p_64779; ({ const Value t139262[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10248, "", 1, {s2_64780}, 2)), Value(0.035)}; invoke(t139261, NM(316), SITE(95020), t139262, uint32_t(6)); }); });
(void)({ const Value t139263 = p_64779; ({ const Value t139264[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1742), Value(0.008)}; invoke(t139263, NM(203), SITE(95021), t139264, uint32_t(3)); }); });
return undefined;
}
// function 54645
Value w10264(const Call& c) { (void)c;     Value p2_64848 = c[0]; 
(void)({ const Value t139476 = p2_64848; ({ const Value t139477[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7188), Value(1.0)}; invoke(t139476, NM(157), SITE(95137), t139477, uint32_t(6)); }); });
(void)({ const Value t139478 = p2_64848; ({ const Value t139479[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4752), TX(4081), Value(0.01), Value(0.012)}; invoke(t139478, NM(157), SITE(95138), t139479, uint32_t(8)); }); });
(void)({ const Value t139480 = p2_64848; ({ const Value t139481[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7249), Value(0.0)}; invoke(t139480, NM(246), SITE(95139), t139481, uint32_t(6)); }); });
return undefined;
}
// dog 54660
Value w10265(const Call& c) { (void)c;     Value p_64849 = c[0]; Value t139482 = c[1]; if (t139482.undef()) t139482 = Value(object()); Value s2_64850 = t139482; 
Value f3_64851 = TX(7250); Value d_64852 = TX(7251); Value w_64853 = TX(7252); Value t_64854 = ({ const Value t139483 = get(s2_64850, NM(152), SITE(95140)); truthy(t139483) ? t139483 : Value(0.0); }); double br_64855 = (std::sin((num(t_64854) * 2.1)) * 0.008); double tail3_64856 = (truthy(get(s2_64850, NM(797), SITE(95142))) ? ({ double t139484 = (std::sin((num(t_64854) * 15.0)) * 0.12); (t139484 * num(get(s2_64850, NM(797), SITE(95141)))); }) : 0.0);
if ((equal(get(s2_64850, NM(1777), SITE(95143)), TX(71)) || equal(get(s2_64850, NM(1777), SITE(95144)), TX(969)))) {
{
if (equal(get(s2_64850, NM(1777), SITE(95145)), TX(969))) {
{
(void)({ const Value t139485 = p_64849; ({ const Value t139486[] = {glue({TX(7253), Value((0.04 + tail3_64856)), TX(7254), Value((0.1 + tail3_64856))}), Value(0.0), f3_64851, Value(0.035)}; invoke(t139485, NM(247), SITE(95146), t139486, uint32_t(4)); }); });
(void)({ const Value t139487 = p_64849; ({ const Value t139488[] = {TX(7255), f3_64851}; invoke(t139487, NM(247), SITE(95147), t139488, uint32_t(2)); }); });
(void)({ const Value t139489 = p_64849; ({ const Value t139490[] = {TX(7256), w_64853, Value(0.0)}; invoke(t139489, NM(247), SITE(95148), t139490, uint32_t(3)); }); });
(void)({ const Value t139491 = p_64849; ({ const Value t139492[] = {Value(0.12), Value(0.55), Value(function(w10266, "", 1, {s2_64850, f3_64851, d_64852, w_64853}, 2)), Value((truthy(get(s2_64850, NM(679), SITE(95149))) ? 0.35 : 0.0))}; invoke(t139491, NM(457), SITE(95150), t139492, uint32_t(4)); }); });
return undefined;
}
}
Value a2_64857 = ({ const Value t139493 = get(s2_64850, NM(141), SITE(95151)); truthy(t139493) ? t139493 : Value(0.0); });
for (Walk t139494(listed({listed({Value((-0.24)), Value(0.4), d_64852}), listed({Value(0.17), Value(1.9), d_64852}), listed({Value((-0.19)), Value(3.5), f3_64851}), listed({Value(0.22), Value(5.0), f3_64851})})); t139494.next();) { const Value t139495 = listOf(t139494.now()); Value x_64859 = element(t139495, 0.0); Value q2_64860 = element(t139495, 1.0); Value c2_64861 = element(t139495, 2.0);
{
double S37_64862 = (std::sin(num(add(a2_64857, q2_64860))) * 0.1);
(void)({ const Value t139496 = p_64849; ({ const Value t139497[] = {listed({listed({x_64859, Value(0.28)}), listed({Value((num(add(x_64859, Value((S37_64862 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_64859, Value(S37_64862)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_64857, q2_64860)))) * 0.04)))})}), c2_64861, Value(0.045)}; invoke(t139496, NM(284), SITE(95152), t139497, uint32_t(3)); }); });
}
}
(void)({ const Value t139498 = p_64849; ({ const Value t139499[] = {glue({TX(7257), Value((0.46 + tail3_64856)), TX(7258), Value((0.55 + tail3_64856))}), Value(0.0), f3_64851, Value(0.035)}; invoke(t139498, NM(247), SITE(95153), t139499, uint32_t(4)); }); });
(void)({ const Value t139500 = p_64849; ({ const Value t139501[] = {TX(7259), f3_64851}; invoke(t139500, NM(247), SITE(95154), t139501, uint32_t(2)); }); });
(void)({ const Value t139502 = p_64849; ({ const Value t139503[] = {TX(7260), w_64853, Value(0.0)}; invoke(t139502, NM(247), SITE(95155), t139503, uint32_t(3)); }); });
(void)({ const Value t139504 = p_64849; ({ const Value t139505[] = {Value(0.33), Value(0.47), Value(function(w10267, "", 1, {s2_64850, f3_64851, d_64852, w_64853}, 2)), Value((truthy(get(s2_64850, NM(478), SITE(95156))) ? (-0.6) : 0.0))}; invoke(t139504, NM(457), SITE(95157), t139505, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t139506 = p_64849; ({ const Value t139507[] = {glue({TX(7261), Value((0.04 + (tail3_64856 * 0.6))), TX(7262), Value((0.1 + tail3_64856))}), Value(0.0), f3_64851, Value(0.04)}; invoke(t139506, NM(247), SITE(95158), t139507, uint32_t(4)); }); });
(void)({ const Value t139508 = p_64849; ({ const Value t139509[] = {glue({TX(7263), Value((0.2 + br_64855)), TX(1740), Value((0.24 + br_64855)), TX(7264), Value((0.25 + br_64855)), TX(7265)}), f3_64851}; invoke(t139508, NM(247), SITE(95159), t139509, uint32_t(2)); }); });
(void)({ const Value t139510 = p_64849; ({ const Value t139511[] = {glue({TX(7266)}), f3_64851}; invoke(t139510, NM(247), SITE(95160), t139511, uint32_t(2)); }); });
(void)({ const Value t139512 = p_64849; ({ const Value t139513[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_64853, Value(0.045)}; invoke(t139512, NM(284), SITE(95161), t139513, uint32_t(3)); }); });
if (equal(get(s2_64850, NM(1777), SITE(95162)), TX(884))) {
(void)({ const Value t139514 = p_64849; ({ const Value t139515[] = {Value(0.55), Value(0.25), Value(function(w10268, "", 1, {s2_64850, f3_64851, d_64852, w_64853}, 2))}; invoke(t139514, NM(457), SITE(95163), t139515, uint32_t(3)); }); });
} else {
(void)({ const Value t139516 = p_64849; ({ const Value t139517[] = {Value(0.56), Value(0.1), Value(function(w10269, "", 1, {s2_64850, f3_64851, d_64852, w_64853}, 2)), Value((-0.12))}; invoke(t139516, NM(457), SITE(95164), t139517, uint32_t(4)); }); });
}
return undefined;
}
// function 54778
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_64914 = c.fn->held_()[0]; const Value r_64911 = c.fn->held_()[1];  Value p2_64915 = c[0]; 
if (equal(n3_64914, Value(0.0))) {
(void)({ const Value t139659 = p2_64915; ({ const Value t139660[] = {({ const Value t139661[] = {r_64911}; call(G.hex2_1816, undefined, t139661, uint32_t(1)); }), TX(1754), G.INK5_1809, Value(0.003)}; invoke(t139659, NM(253), SITE(95242), t139660, uint32_t(4)); }); });
}
if (equal(n3_64914, Value(1.0))) {
{
(void)({ const Value t139662 = p2_64915; ({ const Value t139663[] = {Value(0.0), Value(0.0), r_64911, TX(1729), G.INK5_1809, Value(0.003)}; invoke(t139662, NM(142), SITE(95243), t139663, uint32_t(6)); }); });
(void)({ const Value t139664 = p2_64915; ({ const Value t139665[] = {({ const Value t139666[] = {Value((num(r_64911) * 0.48))}; call(G.hex2_1816, undefined, t139666, uint32_t(1)); }), TX(4427), Value(0.0)}; invoke(t139664, NM(253), SITE(95244), t139665, uint32_t(3)); }); });
}
}
if (equal(n3_64914, Value(2.0))) {
{
(void)({ const Value t139667 = p2_64915; ({ const Value t139668[] = {Value(0.0), Value(0.0), r_64911, TX(1753), G.INK5_1809, Value(0.003)}; invoke(t139667, NM(142), SITE(95245), t139668, uint32_t(6)); }); });
(void)({ const Value t139669 = p2_64915; ({ const Value t139670[] = {listed({listed({Value(((-num(r_64911)) * 0.7)), Value(((-num(r_64911)) * 0.3))}), listed({Value((num(r_64911) * 0.7)), Value((num(r_64911) * 0.3))})}), TX(4430), Value((num(r_64911) * 0.34))}; invoke(t139669, NM(203), SITE(95246), t139670, uint32_t(3)); }); });
}
}
if (equal(n3_64914, Value(3.0))) {
{
(void)({ const Value t139671 = p2_64915; ({ const Value t139672[] = {Value(0.0), Value(0.0), Value((num(r_64911) * 0.6)), TX(4428), G.INK5_1809, Value(0.003)}; invoke(t139671, NM(142), SITE(95247), t139672, uint32_t(6)); }); });
for (Walk t139673(listed({Value((-1.0)), Value(1.0)})); t139673.next();) { Value d_64916 = t139673.now();
(void)({ const Value t139674 = p2_64915; ({ const Value t139675[] = {Value(((num(d_64916) * num(r_64911)) * 1.12)), Value((num(r_64911) * 0.3)), Value((num(r_64911) * 0.7)), Value((num(r_64911) * 0.45)), TX(4429), G.INK5_1809, Value(0.003)}; invoke(t139674, NM(246), SITE(95248), t139675, uint32_t(7)); }); });
}
}
}
return undefined;
}
// mixc2 56424
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65333 = c[0]; Value b_65334 = c[1]; Value t_65335 = c[2]; 
return listed({({ const Value t140443[] = {element(a2_65333, 0.0), element(b_65334, 0.0), t_65335}; call(G.mix3_256, undefined, t140443, uint32_t(3)); }), ({ const Value t140444[] = {element(a2_65333, 1.0), element(b_65334, 1.0), t_65335}; call(G.mix3_256, undefined, t140444, uint32_t(3)); }), ({ const Value t140445[] = {element(a2_65333, 2.0), element(b_65334, 2.0), t_65335}; call(G.mix3_256, undefined, t140445, uint32_t(3)); })});
}
// constructor 56984
Value w10420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140660 = Value(array()); set(self, NM(213), t140660, SITE(95835)); t140660; });
(void)({ const Value t140661 = null; set(self, NM(191), t140661, SITE(95836)); t140661; });
(void)({ const double t140662 = 0.0; set(self, NM(145), Value(t140662), SITE(95837)); t140662; });
(void)({ const Value t140665 = ({ const Value t140663[] = {Value((({ double t140664 = G.TX_1906; (t140664 * G.TY_1907); }) * 4.0))}; construct(global(NM(539), SITE(95838)), t140663, uint32_t(1)); }); set(self, NM(1354), t140665, SITE(95839)); t140665; });
return self;
}
// paddle 63472
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_66572 = c[0]; Value i_66573 = c[1]; Value T5_66574 = c[2]; 
for (Walk t143402(listed({Value(0.0), Value(1.0)})); t143402.next();) { Value e_66575 = t143402.now();
{
(void)({ const Value t143403 = get(K_66572, NM(159), SITE(97533)); invoke(t143403, NM(35), SITE(97534), nullptr, uint32_t(0)); });
(void)({ const Value t143404 = G.sights3_714; ({ const Value t143405[] = {K_66572, i_66573, ({ Obj* t143406 = object(2); copyInto(t143406, T5_66574); t143406->put(NM(157), Value(function(w10579, "r", 1, {T5_66574, e_66575}, 2))); Value{t143406}; })}; invoke(t143404, NM(3052), SITE(97535), t143405, uint32_t(3)); }); });
(void)({ const Value t143407 = get(K_66572, NM(159), SITE(97536)); invoke(t143407, NM(40), SITE(97537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63774
Value w10623(const Call& c) { (void)c;   const Value c2_66734 = c.fn->held_()[0]; const Value x_66756 = c.fn->held_()[1]; const double d_66735 = num(c.fn->held_()[2]); const double m3_66758 = num(c.fn->held_()[3]); const Value y_66757 = c.fn->held_()[4];  const Value t143923 = listOf(c[0]); Value a2_66762 = element(t143923, 0.0); Value b_66763 = element(t143923, 1.0); Value e_66764 = c[1]; 
return ({ const Value t143924 = c2_66734; const Value t143925 = element(t143924, (truthy(e_66764) ? TX(116) : TX(117))); ({ const Value t143926[] = {add(x_66756, Value(((d_66735 * num(a2_66762)) * m3_66758))), Value((num(y_66757) - (num(b_66763) * m3_66758)))}; call(t143925, t143924, t143926, uint32_t(2)); }); });
}
// species 64417
Value w10702(const Call& c) { (void)c;     Value r_67089 = c[0]; 
return (less(r_67089, Value(0.5), 0) ? listed({TX(119), Value(9.0), Value(18.0)}) : (less(r_67089, Value(0.8), 0) ? listed({TX(1865), Value(9.0), Value(18.0)}) : (less(r_67089, Value(0.9), 0) ? listed({TX(7514), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// species 64498
Value w10706(const Call& c) { (void)c;     Value r_67093 = c[0]; Value d_67094 = c[1]; Value H6_67095 = c[2]; 
return (less(H6_67095, Value(1650.0), 1) ? (less(r_67093, Value(0.2), 0) ? listed({TX(1865), Value(6.0), Value(13.0)}) : (less(r_67093, Value(0.4), 0) ? listed({TX(7514), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(3.2)}))) : (less(r_67093, Value(0.5), 0) ? listed({TX(119), Value(10.0), Value(22.0)}) : (less(r_67093, Value(0.7), 0) ? listed({TX(1865), Value(10.0), Value(20.0)}) : listed({TX(124), Value(0.8), Value(3.0)}))));
}
// one3 64538
Value w10717(const Call& c) { (void)c;     Value K_67106 = c[0]; Value q2_67107 = c[1]; Value d_67108 = c[2]; Value o_67109 = c[3]; Value t144507 = c[4]; if (t144507.undef()) t144507 = Value(0.0); Value i_67110 = t144507; 
return ({ const Value t144508 = K_67106; ({ const Value t144509[] = {add(get(q2_67107, NM(78), SITE(98261)), d_67108), get(q2_67107, NM(138), SITE(98262)), ({ Obj* t144510 = object(2); copyInto(t144510, ({ const Value t144511 = K_67106; ({ const Value t144512[] = {add(Value((num(get(q2_67107, NM(140), SITE(98263))) * 3.0)), i_67110)}; invoke(t144511, NM(378), SITE(98264), t144512, uint32_t(1)); }); })); copyInto(t144510, o_67109); Value{t144510}; })}; invoke(t144508, NM(156), SITE(98265), t144509, uint32_t(3)); }); });
}
// X 65454
Value f10807(Value a2_67512, Value x_67504, Value m3_67506, Value dir_67508) { 
return add(x_67504, Value(((num(a2_67512) * num(m3_67506)) * num(dir_67508))));
}
Value w10807(const Call& c) { (void)c; const Value x_67504 = c.fn->held_()[0]; const Value m3_67506 = c.fn->held_()[1]; const Value dir_67508 = c.fn->held_()[2]; return Value(f10807(c[0], x_67504, m3_67506, dir_67508)); }
// sleeper 66666
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value K_68079 = c[0]; Value P15_68080 = c[1]; Value a2_68081 = c[2]; Value seed2_68082 = c[3]; 
Value o_68083 = ({ const Value t147138 = K_68079; ({ const Value t147139[] = {seed2_68082}; invoke(t147138, NM(378), SITE(99833), t147139, uint32_t(1)); }); }); const Value t147140 = K_68079; needObject(t147140); Value c2_68084 = get(t147140, NM(159), SITE(99834)); Value L3_68085 = get(t147140, NM(191), SITE(99835)); Value w_68087 = get(P15_68080, NM(264), SITE(99836)); double breath_68088 = (0.012 * std::sin(num(add(Value((num(get(K_68079, NM(153), SITE(99837))) * 1.5)), seed2_68082)))); Value wood4_68090 = ({ const Value t147141 = K_68079; ({ const Value t147142[] = {({ const Value t147143 = K_68079; ({ const Value t147144[] = {({ const Value t147145 = L3_68085; ({ const Value t147146[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t147145, NM(296), SITE(99838), t147146, uint32_t(1)); }); }), get(L3_68085, NM(79), SITE(99839)), Value(0.1)}; invoke(t147143, NM(263), SITE(99840), t147144, uint32_t(3)); }); })}; invoke(t147141, NM(262), SITE(99841), t147142, uint32_t(1)); }); });
(void)({ const Value t147147 = P15_68080; ({ const Value t147148[] = {listed({listed({listed({f10903((-0.42), a2_68081), Value(0.0)}), listed({f10903((-0.2), a2_68081), Value(0.46)}), listed({f10903((-0.52), a2_68081), Value(1.12)})}), listed({listed({f10903((-0.2), a2_68081), Value(0.46)}), listed({f10903(0.2, a2_68081), Value(0.52)}), listed({f10903(0.02, a2_68081), Value(0.0)})})}), wood4_68090, Value(Jmax(1.3, (0.06 * num(w_68087))))}; invoke(t147147, NM(275), SITE(99842), t147148, uint32_t(3)); }); });
(void)({ const Value t147149 = P15_68080; ({ const Value t147150[] = {listed({listed({listed({f10903(0.78, a2_68081), Value(0.0)}), listed({f10903(0.78, a2_68081), Value(0.62)})}), listed({listed({f10903(0.5, a2_68081), Value(0.6)}), listed({f10903(1.5, a2_68081), Value(0.6)})}), listed({listed({f10903(1.4, a2_68081), Value(0.0)}), listed({f10903(1.4, a2_68081), Value(0.62)})})}), wood4_68090, Value(Jmax(1.2, (0.05 * num(w_68087))))}; invoke(t147149, NM(275), SITE(99843), t147150, uint32_t(3)); }); });
(void)({ Value t147151 = listed({listed({f10903((-0.12), a2_68081), Value(0.58)}), listed({f10903(0.34, a2_68081), Value(0.74)}), listed({f10903(0.86, a2_68081), Value(0.7)}), listed({f10903(0.98, a2_68081), Value(0.86)})}); f10904(t147151, f10902(get(o_68083, NM(97), SITE(99844)), K_68079, L3_68085), 0.13, c2_68084, P15_68080, w_68087); });
(void)({ Value t147152 = listed({listed({f10903((-0.14), a2_68081), Value(0.6)}), listed({f10903((-0.34), a2_68081), Value((1.06 + breath_68088))})}); f10904(t147152, f10902(get(o_68083, NM(91), SITE(99845)), K_68079, L3_68085), 0.24, c2_68084, P15_68080, w_68087); });
(void)({ Value t147153 = listed({listed({f10903((-0.32), a2_68081), Value((1.0 + breath_68088))}), listed({f10903((-0.08), a2_68081), Value((0.8 + breath_68088))}), listed({f10903(0.06, a2_68081), Value((0.82 + breath_68088))})}); f10904(t147153, f10902(get(o_68083, NM(91), SITE(99846)), K_68079, L3_68085), 0.08, c2_68084, P15_68080, w_68087); });
(void)({ const Value t147154 = P15_68080; ({ const Value t147155[] = {f10903((-0.4), a2_68081), Value((1.27 + breath_68088)), Value(0.115), f10902(get(o_68083, NM(89), SITE(99847)), K_68079, L3_68085), Value(true)}; invoke(t147154, NM(261), SITE(99848), t147155, uint32_t(5)); }); });
(void)({ const Value t147156 = P15_68080; ({ const Value t147157[] = {({ const Value t147158 = listed({listed({f10903((-0.56), a2_68081), Value(1.42)}), listed({f10903((-0.5), a2_68081), Value(1.5)}), listed({f10903((-0.3), a2_68081), Value(1.44)}), listed({f10903((-0.24), a2_68081), Value(1.3)}), listed({f10903((-0.14), a2_68081), Value(1.22)}), listed({f10903((-0.2), a2_68081), Value(1.17)}), listed({f10903((-0.36), a2_68081), Value(1.32)})}); ({ const Value t147159[] = {Value(function(w10905, "", 1, {Value(breath_68088)}, 2))}; invoke(t147158, NM(16), SITE(99849), t147159, uint32_t(1)); }); }), f10902(({ Value t147160 = G.HATS2_2182; element(t147160, Jmod(num(seed2_68082), 4.0)); }), K_68079, L3_68085)}; invoke(t147156, NM(274), SITE(99850), t147157, uint32_t(2)); }); });
(void)({ const Value t147161 = TX(757); set(c2_68084, NM(177), t147161, SITE(99851)); t147161; });
(void)({ const Value t147162 = TX(1443); set(c2_68084, NM(176), t147162, SITE(99852)); t147162; });
return undefined;
}
// function 67209
Value w10961(const Call& c) { (void)c;     Value a2_68397 = c[0]; 
return listed({listed({a2_68397, Value(0.0)}), listed({a2_68397, Value(2.7)})});
}
// Y 67215
Value w10962(const Call& c) { (void)c;   const Value P15_68388 = c.fn->held_()[0];  Value b_68398 = c[0]; 
return ({ const Value t148017 = P15_68388; ({ const Value t148018[] = {add(b_68398, Value(0.2))}; invoke(t148017, NM(270), SITE(100444), t148018, uint32_t(1)); }); });
}
// roof 67224
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_68399 = c[0]; Value i_68400 = c[1]; Value B13_68401 = c[2]; Value T5_68402 = c[3]; Value box10_68403 = c[4]; 
if (equal(({ const Value t148019[] = {TX(35), i_68400}; call(G.kindOf_640, undefined, t148019, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t148020 = G.SIDE2_661; ({ const Value t148021[] = {K_68399, i_68400, B13_68401, T5_68402, box10_68403}; invoke(t148020, NM(3068), SITE(100445), t148021, uint32_t(5)); }); });
return undefined;
}
}
Value P15_68404 = ({ const Value t148022[] = {K_68399, ({ const Value t148023 = B13_68401; ({ const Value t148024[] = {Value(0.0)}; invoke(t148023, NM(113), SITE(100446), t148024, uint32_t(1)); }); }), ({ const Value t148025 = B13_68401; ({ const Value t148026[] = {Value(0.0)}; invoke(t148025, NM(270), SITE(100447), t148026, uint32_t(1)); }); }), get(B13_68401, NM(264), SITE(100448)), get(T5_68402, NM(268), SITE(100449))}; call(G.pen4_2144, undefined, t148022, uint32_t(5)); }); Value F6_68405 = ({ const Value t148027[] = {Value(22.0)}; call(box10_68403, undefined, t148027, uint32_t(1)); }); double y_68406 = 4.5; const Value t148028 = K_68399; needObject(t148028); Value c2_68408 = get(t148028, NM(159), SITE(100450)); Value L3_68409 = get(t148028, NM(191), SITE(100451)); Value acc_68410 = ({ const Value t148029 = K_68399; ({ const Value t148030[] = {({ const Value t148031 = T5_68402; ({ const Value t148032[] = {get(T5_68402, NM(905), SITE(100452))}; invoke(t148031, NM(677), SITE(100453), t148032, uint32_t(1)); }); })}; invoke(t148029, NM(262), SITE(100454), t148030, uint32_t(1)); }); });
for (Walk t148033(listed({Value((-11.5)), Value(11.5)})); t148033.next();) { Value a2_68412 = t148033.now();
(void)({ const Value t148034 = P15_68404; ({ const Value t148035[] = {Value((num(a2_68412) - 0.17)), Value(0.0), Value(0.34), Value(y_68406), f10964(listed({Value(170.0), Value(164.0), Value(150.0)}), K_68399, T5_68402)}; invoke(t148034, NM(112), SITE(100455), t148035, uint32_t(5)); }); });
}
(void)({ const Value t148036 = c2_68408; invoke(t148036, NM(179), SITE(100456), nullptr, uint32_t(0)); });
(void)({ const Value t148037 = c2_68408; ({ const Value t148038[] = {({ const Value t148039 = B13_68401; ({ const Value t148040[] = {Value((-13.0))}; invoke(t148039, NM(113), SITE(100457), t148040, uint32_t(1)); }); }), ({ const Value t148041 = B13_68401; ({ const Value t148042[] = {Value(y_68406)}; invoke(t148041, NM(270), SITE(100458), t148042, uint32_t(1)); }); })}; invoke(t148037, NM(186), SITE(100459), t148038, uint32_t(2)); }); });
(void)({ const Value t148043 = c2_68408; ({ const Value t148044[] = {({ const Value t148045 = B13_68401; ({ const Value t148046[] = {Value(13.0)}; invoke(t148045, NM(113), SITE(100460), t148046, uint32_t(1)); }); }), ({ const Value t148047 = B13_68401; ({ const Value t148048[] = {Value(y_68406)}; invoke(t148047, NM(270), SITE(100461), t148048, uint32_t(1)); }); })}; invoke(t148043, NM(185), SITE(100462), t148044, uint32_t(2)); }); });
(void)({ const Value t148049 = c2_68408; ({ const Value t148050[] = {({ const Value t148051 = F6_68405; ({ const Value t148052[] = {Value(13.0)}; invoke(t148051, NM(113), SITE(100463), t148052, uint32_t(1)); }); }), ({ const Value t148053 = F6_68405; ({ const Value t148054[] = {Value(y_68406)}; invoke(t148053, NM(270), SITE(100464), t148054, uint32_t(1)); }); })}; invoke(t148049, NM(185), SITE(100465), t148050, uint32_t(2)); }); });
(void)({ const Value t148055 = c2_68408; ({ const Value t148056[] = {({ const Value t148057 = F6_68405; ({ const Value t148058[] = {Value((-13.0))}; invoke(t148057, NM(113), SITE(100466), t148058, uint32_t(1)); }); }), ({ const Value t148059 = F6_68405; ({ const Value t148060[] = {Value(y_68406)}; invoke(t148059, NM(270), SITE(100467), t148060, uint32_t(1)); }); })}; invoke(t148055, NM(185), SITE(100468), t148056, uint32_t(2)); }); });
(void)({ const Value t148061 = c2_68408; invoke(t148061, NM(184), SITE(100469), nullptr, uint32_t(0)); });
(void)({ const Value t148068 = ({ const Value t148062 = K_68399; ({ const Value t148063[] = {({ const Value t148064 = K_68399; ({ const Value t148065[] = {({ const Value t148066 = T5_68402; ({ const Value t148067[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t148066, NM(677), SITE(100470), t148067, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_68409, NM(223), SITE(100471)))))}; invoke(t148064, NM(263), SITE(100472), t148065, uint32_t(3)); }); })}; invoke(t148062, NM(262), SITE(100473), t148063, uint32_t(1)); }); }); set(c2_68408, NM(27), t148068, SITE(100474)); t148068; });
(void)({ const Value t148069 = c2_68408; invoke(t148069, NM(181), SITE(100475), nullptr, uint32_t(0)); });
(void)({ const Value t148070 = P15_68404; ({ const Value t148071[] = {listed({listed({Value((-13.6)), Value((y_68406 - 0.1))}), listed({Value((-13.1)), Value((y_68406 + 0.85))}), listed({Value(13.1), Value((y_68406 + 0.85))}), listed({Value(13.6), Value((y_68406 - 0.1))})}), f10964(listed({Value(222.0), Value(212.0), Value(188.0)}), K_68399, T5_68402)}; invoke(t148070, NM(274), SITE(100476), t148071, uint32_t(2)); }); });
(void)({ const Value t148072 = P15_68404; ({ const Value t148073[] = {Value((-13.5)), Value((y_68406 - 0.1)), Value(27.0), Value(0.3), acc_68410, Value(false)}; invoke(t148072, NM(112), SITE(100477), t148073, uint32_t(6)); }); });
(void)({ const Value t148074[] = {K_68399, P15_68404, listed({listed({listed({Value((-13.4)), Value((y_68406 + 0.32))}), listed({Value(13.4), Value((y_68406 + 0.32))})})}), ({ Value t148076 = G.NEON2_2141; element(t148076, ({ Value t148075 = listed({TX(46), TX(2148), TX(2073)}); element(t148075, Jmod(num(get(i_68400, NM(136), SITE(100478))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2146, undefined, t148074, uint32_t(5)); });
(void)({ const Value t148077[] = {K_68399, P15_68404, ({ Value t148078 = listed({TX(7664), TX(5031), TX(7665), TX(7666)}); element(t148078, Jmod(num(get(i_68400, NM(136), SITE(100479))), 4.0)); }), Value(0.0), Value((y_68406 + 1.05)), Value(1.15), ({ Value t148080 = G.NEON2_2141; element(t148080, ({ Value t148079 = listed({TX(2073), TX(46), TX(2148)}); element(t148079, Jmod(num(get(i_68400, NM(136), SITE(100480))), 3.0)); })); }), ({ const Value t148081[] = {K_68399, get(i_68400, NM(136), SITE(100481))}; call(G.flick_2148, undefined, t148081, uint32_t(2)); })}; call(G.neonText_2147, undefined, t148077, uint32_t(8)); });
if (less(get(L3_68409, NM(223), SITE(100482)), Value(0.01), 1)) {
{
(void)({ const Value t148084 = ({ const Value t148082 = K_68399; ({ const Value t148083[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_68409, NM(223), SITE(100483))))))}; invoke(t148082, NM(262), SITE(100484), t148083, uint32_t(2)); }); }); set(c2_68408, NM(27), t148084, SITE(100485)); t148084; });
{ double e_68413 = (-10.0);
for (; (e_68413 <= 10.0); (void)(e_68413 = (e_68413 + 4.0))) {
(void)({ const Value t148086 = c2_68408; ({ const Value t148087[] = {({ const Value t148088 = B13_68401; ({ const Value t148089[] = {Value(e_68413)}; invoke(t148088, NM(113), SITE(100486), t148089, uint32_t(1)); }); }), ({ const Value t148090 = B13_68401; ({ const Value t148091[] = {Value((y_68406 - 0.2))}; invoke(t148090, NM(270), SITE(100487), t148091, uint32_t(1)); }); }), Value((1.4 * num(get(B13_68401, NM(264), SITE(100488))))), Value(1.6)}; invoke(t148086, NM(46), SITE(100489), t148087, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// ponderosa 67373
Value w10996(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148240[] = {Value(6.0), G.jeffrey_2216}; call(G.set5_2211, undefined, t148240, uint32_t(2)); });
}
// shed 69216
Value w11112(const Call& c) { (void)c;     Value P15_68961 = c[0]; Value a2_68962 = c[1]; Value b_68963 = c[2]; Value w_68964 = c[3]; Value h4_68965 = c[4]; Value q2_68966 = c[5]; Value roof5_68967 = c[6]; Value t148860 = c[7]; if (t148860.undef()) t148860 = Value(false); Value open11_68968 = t148860; 
(void)({ const Value t148861 = P15_68961; ({ const Value t148862[] = {a2_68962, b_68963, w_68964, h4_68965, q2_68966}; invoke(t148861, NM(112), SITE(100893), t148862, uint32_t(5)); }); });
(void)({ const Value t148863 = P15_68961; ({ const Value t148864[] = {listed({listed({Value((num(a2_68962) - 0.8)), Value((num(add(b_68963, h4_68965)) - 0.1))}), listed({add(a2_68962, Value((num(w_68964) / 2.0))), ({ Value t148865 = add(b_68963, h4_68965); add(t148865, Value((num(w_68964) * 0.16))); })}), listed({add(add(a2_68962, w_68964), Value(0.8)), Value((num(add(b_68963, h4_68965)) - 0.1))})}), ({ const Value t148866 = P15_68961; ({ const Value t148867[] = {roof5_68967}; invoke(t148866, NM(278), SITE(100894), t148867, uint32_t(1)); }); })}; invoke(t148863, NM(274), SITE(100895), t148864, uint32_t(2)); }); });
if (truthy(open11_68968)) {
(void)({ const Value t148868 = P15_68961; ({ const Value t148869[] = {add(a2_68962, Value((num(w_68964) * 0.12))), b_68963, Value((num(w_68964) * 0.76)), Value((num(h4_68965) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t148868, NM(112), SITE(100896), t148869, uint32_t(5)); }); });
}
return undefined;
}
// function 69470
Value w11136(const Call& c) { (void)c;     const Value t149350 = listOf(c[0]); Value a2_69139 = element(t149350, 0.0); Value b_69140 = element(t149350, 1.0); 
return listed({a2_69139, Value((num(b_69140) - 0.8))});
}
// golfcourse 69656
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_69256 = c[0]; Value i_69257 = c[1]; Value T5_69258 = c[2]; 
Value P15_69259 = ({ const Value t149659[] = {K_69256, T5_69258}; call(G.kit3_2296, undefined, t149659, uint32_t(2)); }); Value q2_69260 = ({ const Value t149660 = K_69256; ({ const Value t149661[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t149660, NM(309), SITE(101338), t149661, uint32_t(2)); }); });
(void)({ const Value t149662 = P15_69259; ({ const Value t149663[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_69260}; invoke(t149662, NM(274), SITE(101339), t149663, uint32_t(2)); }); });
(void)({ const Value t149664 = P15_69259; ({ const Value t149665[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t149664, NM(274), SITE(101340), t149665, uint32_t(3)); }); });
(void)({ const Value t149666 = P15_69259; ({ const Value t149667[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t149668 = K_69256; ({ const Value t149669[] = {({ const Value t149670 = K_69256; ({ const Value t149671[] = {get(get(K_69256, NM(191), SITE(101341)), NM(302), SITE(101342)), get(get(K_69256, NM(191), SITE(101343)), NM(79), SITE(101344)), Value(0.45)}; invoke(t149670, NM(263), SITE(101345), t149671, uint32_t(3)); }); })}; invoke(t149668, NM(262), SITE(101346), t149669, uint32_t(1)); }); }), Value(false)}; invoke(t149666, NM(274), SITE(101347), t149667, uint32_t(3)); }); });
(void)({ const Value t149672 = P15_69259; ({ const Value t149673[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t149672, NM(275), SITE(101348), t149673, uint32_t(3)); }); });
(void)({ const Value t149674 = P15_69259; ({ const Value t149675[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t149674, NM(274), SITE(101349), t149675, uint32_t(2)); }); });
for (Walk t149676(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t149676.next();) { Value a2_69261 = t149676.now();
(void)({ const Value t149677[] = {P15_69259, a2_69261, Value(0.0), Value((9.0 + double(i32(num(a2_69261)) & i32(3.0)))), Value(double(i32(num(a2_69261)) & i32(15.0)))}; call(G.palm2_2022, undefined, t149677, uint32_t(5)); });
}
(void)({ const Value t149678 = P15_69259; ({ const Value t149679[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(91), Value(2.0)}; invoke(t149678, NM(290), SITE(101350), t149679, uint32_t(5)); }); });
(void)({ const Value t149680 = P15_69259; ({ const Value t149681[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t149680, NM(95), SITE(101351), t149681, uint32_t(8)); }); });
(void)({ const Value t149682 = P15_69259; ({ const Value t149683[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_69257, NM(136), SITE(101352)), made(SHAPE(454), {Value(1.0)})}; invoke(t149682, NM(283), SITE(101353), t149683, uint32_t(10)); }); });
(void)({ const Value t149684[] = {K_69256, i_69257, Value((num(get(i_69257, NM(138), SITE(101354))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(719), Value(1.0)})}), listed({Value(0.4), made(SHAPE(210), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1702), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2302, undefined, t149684, uint32_t(4)); });
if (truthy(({ const Value t149685[] = {K_69256}; call(G.day6_2297, undefined, t149685, uint32_t(1)); }))) {
for (Walk t149686(listed({Value((-7.0)), Value(9.0)})); t149686.next();) { Value a2_69262 = t149686.now();
{
(void)({ const Value t149687 = P15_69259; ({ const Value t149688[] = {Value((num(a2_69262) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149687, NM(112), SITE(101355), t149688, uint32_t(5)); }); });
(void)({ const Value t149689 = P15_69259; ({ const Value t149690[] = {listed({listed({listed({Value((num(a2_69262) - 0.8)), Value(1.2)}), listed({Value((num(a2_69262) - 0.7)), Value(2.1)})}), listed({listed({add(a2_69262, Value(0.8)), Value(1.2)}), listed({add(a2_69262, Value(0.7)), Value(2.1)})})}), get(P15_69259, NM(268), SITE(101356)), Value(1.0)}; invoke(t149689, NM(275), SITE(101357), t149690, uint32_t(3)); }); });
(void)({ const Value t149691 = P15_69259; ({ const Value t149692[] = {Value((num(a2_69262) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149691, NM(112), SITE(101358), t149692, uint32_t(5)); }); });
for (Walk t149693(listed({Value((-0.7)), Value(0.7)})); t149693.next();) { Value b_69263 = t149693.now();
(void)({ const Value t149694 = P15_69259; ({ const Value t149695[] = {add(a2_69262, b_69263), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t149694, NM(261), SITE(101359), t149695, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 69917
Value w11173(const Call& c) { (void)c;   const Value K_69364 = c.fn->held_()[0]; const Value P15_69367 = c.fn->held_()[1];  const Value t150098 = listOf(c[0]); Value a2_69383 = element(t150098, 0.0); Value b_69384 = element(t150098, 1.0); Value e_69385 = c[1]; 
return ({ const Value t150099 = get(K_69364, NM(159), SITE(101633)); const Value t150100 = element(t150099, (truthy(e_69385) ? TX(116) : TX(117))); ({ const Value t150101[] = {({ const Value t150102 = P15_69367; ({ const Value t150103[] = {a2_69383}; invoke(t150102, NM(113), SITE(101634), t150103, uint32_t(1)); }); }), ({ const Value t150104 = P15_69367; ({ const Value t150105[] = {b_69384}; invoke(t150104, NM(270), SITE(101635), t150105, uint32_t(1)); }); })}; call(t150100, t150099, t150101, uint32_t(2)); }); });
}
// function 70303
Value w11210(const Call& c) { (void)c;     Value v_69617 = c[0]; 
return Value((num(v_69617) * 0.86));
}
// h4 70684
Value f11260(double j_69899, Value q2_69891, Box* e_69896) { Globals& G = *now_; 
return ({ const Value t151484[] = {get(q2_69891, NM(140), SITE(102486)), e_69896->v, Value((j_69899 + 60.0))}; call(G.hash_259, undefined, t151484, uint32_t(3)); });
}
// bulbs 71888
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70652 = c[0]; Value P15_70653 = c[1]; Value a2_70654 = c[2]; Value b_70655 = c[3]; Value d_70656 = c[4]; Value e_70657 = c[5]; Value n3_70658 = c[6]; Value t153343 = c[7]; if (t153343.undef()) t153343 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_70659 = t153343; Value t153344 = c[8]; if (t153344.undef()) t153344 = Value(1.6); Value r_70660 = t153344; Value t153345 = c[9]; if (t153345.undef()) t153345 = Value(2.4); Value v_70661 = t153345; 
if (less(get(get(K_70652, NM(191), SITE(103664)), NM(223), SITE(103665)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t153346[] = {K_70652, P15_70653, Value(function(w11400, "", 2, {n3_70658, a2_70654, d_70656, b_70655, e_70657, v_70661, r_70660, q2_70659}, 2))}; call(G.alive_1929, undefined, t153346, uint32_t(3)); });
return undefined;
}
// outlets 72319
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70921 = c[0]; Value i_70922 = c[1]; Value T5_70923 = c[2]; 
Value P15_70924 = ({ const Value t154134[] = {K_70921, T5_70923}; call(G.kit4_2338, undefined, t154134, uint32_t(2)); }); Value q2_70925 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_70926 = 0.0;
for (; (e_70926 < 6.0); (e_70926 = (e_70926 + 1.0))) {
{
double a2_70927 = ((-48.0) + (e_70926 * 16.0)); double h4_70928 = (6.0 + (2.0 * num(({ const Value t154136[] = {get(i_70922, NM(136), SITE(104118)), Value(e_70926)}; call(G.hash_259, undefined, t154136, uint32_t(2)); }))));
(void)({ const Value t154137 = P15_70924; ({ const Value t154138[] = {Value(a2_70927), Value((-3.0)), Value(16.0), Value((h4_70928 + 3.0)), element(q2_70925, Jmod(e_70926, 3.0))}; invoke(t154137, NM(112), SITE(104119), t154138, uint32_t(5)); }); });
(void)({ const Value t154139 = P15_70924; ({ const Value t154140[] = {Value((a2_70927 - 0.3)), Value(h4_70928), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t154139, NM(112), SITE(104120), t154140, uint32_t(5)); }); });
(void)({ const Value t154141 = P15_70924; ({ const Value t154142[] = {Value((a2_70927 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t154143 = get(i_70922, NM(136), SITE(104121)); add(t154143, Value(e_70926)); }), made(SHAPE(451), {Value(1.0), Value(0.8)})}; invoke(t154141, NM(283), SITE(104122), t154142, uint32_t(10)); }); });
(void)({ const Value t154144 = P15_70924; ({ const Value t154145[] = {({ Value t154147 = listed({TX(8047), TX(8048), TX(8049), TX(2163), TX(8050), TX(8051)}); element(t154147, Jmod(num(({ double t154146 = e_70926; add(Value(t154146), get(i_70922, NM(136), SITE(104123))); })), 6.0)); }), Value((a2_70927 + 8.0)), Value((h4_70928 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t154144, NM(39), SITE(104124), t154145, uint32_t(5)); }); });
}
} }
(void)({ const Value t154148 = P15_70924; ({ const Value t154149[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t154148, NM(112), SITE(104125), t154149, uint32_t(5)); }); });
(void)({ const Value t154150 = P15_70924; ({ const Value t154151[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t154152 = P15_70924; ({ const Value t154153[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t154152, NM(278), SITE(104126), t154153, uint32_t(1)); }); })}; invoke(t154150, NM(274), SITE(104127), t154151, uint32_t(2)); }); });
for (Walk t154154(listed({listed({Value((-34.0)), TX(2139), TX(2051)}), listed({Value((-27.0)), TX(2047), TX(456), Value((-1.0))}), listed({Value((-14.0)), TX(1386), TX(7565)}), listed({Value(8.0), TX(1050), TX(459)}), listed({Value(16.0), TX(2139), TX(2048), Value((-1.0))}), listed({Value(30.0), TX(2047), TX(6689)})})); t154154.next();) { const Value t154155 = listOf(t154154.now()); Value d_70929 = element(t154155, 0.0); Value k_70930 = element(t154155, 1.0); Value paint4_70931 = element(t154155, 2.0); Value dir_70932 = element(t154155, 3.0);
(void)({ const Value t154156 = K_70921; ({ const Value t154157[] = {made(SHAPE(461), {k_70930, add(get(i_70922, NM(78), SITE(104128)), d_70929), ({ const Value t154158 = dir_70932; truthy(t154158) ? t154158 : Value(1.0); }), Value(0.0), Value(4.7), paint4_70931, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70922, NM(138), SITE(104129))) - 1.0)), Value(function(w11434, "", 1, {K_70921, i_70922}, 2))}; invoke(t154156, NM(1510), SITE(104130), t154157, uint32_t(3)); }); });
}
for (Walk t154159(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t154159.next();) { Value a2_70934 = t154159.now();
(void)({ const Value t154160[] = {P15_70924, a2_70934, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_70934)) & i32(15.0)))}; call(G.palm2_2022, undefined, t154160, uint32_t(5)); });
}
return undefined;
}
// raftcamp 72459
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_71021 = c[0]; Value i_71022 = c[1]; Value T5_71023 = c[2]; 
Value P15_71024 = ({ const Value t154400[] = {K_71021, ({ const Value t154401[] = {K_71021, i_71022, T5_71023}; call(G.atRoad_2340, undefined, t154401, uint32_t(3)); })}; call(G.kit4_2338, undefined, t154400, uint32_t(2)); });
{
Value G17_71029 = get(({ Value t154404 = get(K_71021, NM(399), SITE(104276)); element(t154404, get(({ const Value t154402 = get(K_71021, NM(149), SITE(104277)); ({ const Value t154403[] = {get(i_71022, NM(78), SITE(104278)), Value(12.0)}; invoke(t154402, NM(54), SITE(104279), t154403, uint32_t(2)); }); }), NM(403), SITE(104280))); }), NM(391), SITE(104281));
(void)({ const Value t154405 = P15_71024; ({ const Value t154406[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t154407 = K_71021; ({ const Value t154408[] = {({ const Value t154409 = K_71021; ({ const Value t154410[] = {Value(0.0), ({ const Value t154411 = get(K_71021, NM(191), SITE(104282)); ({ const Value t154412[] = {(truthy(({ const Value t154413 = global(NM(174), SITE(104283)); ({ const Value t154414[] = {G17_71029}; invoke(t154413, NM(1501), SITE(104284), t154414, uint32_t(1)); }); })) ? G17_71029 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t154411, NM(296), SITE(104285), t154412, uint32_t(1)); }); })}; invoke(t154409, NM(312), SITE(104286), t154410, uint32_t(2)); }); })}; invoke(t154407, NM(262), SITE(104287), t154408, uint32_t(1)); }); }), Value(false)}; invoke(t154405, NM(274), SITE(104288), t154406, uint32_t(3)); }); });
}
(void)f11447((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_71024);
(void)f11447((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_71024);
for (Walk t154415(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t154415.next();) { const Value t154416 = listOf(t154415.now()); Value a2_71030 = element(t154416, 0.0); Value q2_71031 = element(t154416, 1.0);
{
(void)({ const Value t154417 = P15_71024; ({ const Value t154418[] = {listed({listed({Value((num(a2_71030) - 1.7)), Value(0.0)}), listed({Value((num(a2_71030) - 0.3)), Value(1.3)}), listed({add(a2_71030, Value(0.4)), Value(1.3)}), listed({add(a2_71030, Value(1.7)), Value(0.0)})}), q2_71031}; invoke(t154417, NM(274), SITE(104289), t154418, uint32_t(2)); }); });
(void)({ const Value t154419 = P15_71024; ({ const Value t154420[] = {listed({listed({add(a2_71030, Value(0.4)), Value(1.3)}), listed({add(a2_71030, Value(1.7)), Value(0.0)}), listed({add(a2_71030, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t154419, NM(279), SITE(104290), t154420, uint32_t(2)); }); });
if (less(get(get(K_71021, NM(191), SITE(104291)), NM(223), SITE(104292)), Value(0.3), 1)) {
(void)({ const Value t154421 = P15_71024; ({ const Value t154422[] = {a2_71030, Value(0.5), Value(2.0), G.WARM4_459, Value(0.5)}; invoke(t154421, NM(288), SITE(104293), t154422, uint32_t(5)); }); });
}
}
}
(void)({ const Value t154423 = P15_71024; ({ const Value t154424[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t154423, NM(112), SITE(104294), t154424, uint32_t(5)); }); });
(void)({ const Value t154425 = P15_71024; ({ const Value t154426[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_71024, NM(268), SITE(104295)), Value(1.0)}; invoke(t154425, NM(275), SITE(104296), t154426, uint32_t(3)); }); });
(void)({ const Value t154427 = P15_71024; ({ const Value t154428[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t154427, NM(112), SITE(104297), t154428, uint32_t(5)); }); });
(void)({ const Value t154429 = P15_71024; ({ const Value t154430[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t154429, NM(289), SITE(104298), t154430, uint32_t(7)); }); });
if (less(get(get(K_71021, NM(191), SITE(104299)), NM(223), SITE(104300)), Value(0.3), 1)) {
(void)({ const Value t154431 = P15_71024; ({ const Value t154432[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t154431, NM(288), SITE(104301), t154432, uint32_t(5)); }); });
}
if (less(get(get(K_71021, NM(150), SITE(104302)), NM(133), SITE(104303)), Value(0.3), 0)) {
(void)({ const Value t154433 = listed({listed({Value((-8.0)), made(SHAPE(1714), {Value((-1.0)), TX(719), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1343), {Value(1.0), TX(719)})}), listed({Value(4.4), made(SHAPE(1343), {Value((-1.0)), TX(969)})}), listed({Value(5.4), made(SHAPE(1343), {Value((-1.0)), TX(969)})}), listed({Value(9.6), made(SHAPE(214), {Value((-1.0)), TX(717)})})}); ({ const Value t154434[] = {Value(function(w11449, "", 2, {K_71021, i_71022}, 2))}; invoke(t154433, NM(21), SITE(104304), t154434, uint32_t(1)); }); });
}
return undefined;
}
// species 72878
Value w11465(const Call& c) { (void)c;     Value r_71095 = c[0]; 
return (less(r_71095, Value(0.34), 0) ? listed({TX(7868), Value(4.0), Value(9.0)}) : (less(r_71095, Value(0.84), 0) ? listed({TX(7691), Value(1.0), Value(2.4)}) : listed({TX(7692), Value(0.8), Value(1.8)})));
}
// function 73108
Value w11472(const Call& c) { (void)c;     Value k_71102 = c[0]; 
return listed({k_71102, listed({listed({TX(8055), TX(8056), TX(8057), TX(8058), TX(8059), TX(8060), TX(8061), TX(8062), TX(8063), TX(8064), TX(8065), TX(8066), TX(8067), TX(8068), TX(8069), TX(8070), TX(8071), TX(8072), TX(8073), TX(8074), TX(8075), TX(8076), TX(8077), TX(8078)}), listed({TX(8079), TX(8080), TX(8081), TX(8082), TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(8088), TX(8089), TX(8065), TX(8090), TX(8091)})})});
}
// safaristop 74153
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value K_71853 = c[0]; Value q2_71854 = c[1]; Value T5_71855 = c[2]; 
(void)({ const Value t156051[] = {K_71853, q2_71854, made(SHAPE(1796), {TX(314), get(q2_71854, NM(78), SITE(105178)), Value(5.4), TX(2063)})}; call(G.van_2429, undefined, t156051, uint32_t(3)); });
Value P15_71856 = ({ const Value t156052[] = {K_71853, q2_71854, T5_71855}; call(G.straight2_2415, undefined, t156052, uint32_t(3)); });
if (!truthy(get(get(K_71853, NM(151), SITE(105179)), NM(1375), SITE(105180)))) {
{ double j_71857 = 0.0;
for (; (j_71857 < 3.0); (j_71857 = (j_71857 + 1.0))) {
{
Value a2_71858 = ({ Value t156054 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t156054, j_71857); }); Value up6_71859 = ({ Value t156055 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156055, j_71857); });
(void)({ const Value t156056 = P15_71856; ({ const Value t156057[] = {listed({listed({Value((num(a2_71858) - 0.2)), Value((num(up6_71859) - 0.98))}), listed({Value((num(a2_71858) - 0.21)), Value((num(up6_71859) - 0.26))}), listed({Value((num(a2_71858) - 0.1)), Value((num(up6_71859) - 0.13))}), listed({add(a2_71858, Value(0.1)), Value((num(up6_71859) - 0.13))}), listed({add(a2_71858, Value(0.2)), Value((num(up6_71859) - 0.28))}), listed({add(a2_71858, Value(0.34)), Value((num(up6_71859) - 0.62))}), listed({add(a2_71858, Value(0.3)), Value((num(up6_71859) - 0.7))}), listed({add(a2_71858, Value(0.16)), Value((num(up6_71859) - 0.5))}), listed({add(a2_71858, Value(0.18)), Value((num(up6_71859) - 0.98))})}), ({ const Value t156058 = T5_71855; ({ const Value t156059[] = {({ Value t156061 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t156061, Jmod(double(i32(num(({ double t156060 = j_71857; add(Value(t156060), get(q2_71854, NM(140), SITE(105181))); }))) & i32(7.0)), 3.0)); })}; invoke(t156058, NM(181), SITE(105182), t156059, uint32_t(1)); }); })}; invoke(t156056, NM(274), SITE(105183), t156057, uint32_t(2)); }); });
(void)({ const Value t156062 = P15_71856; ({ const Value t156063[] = {a2_71858, ({ Value t156064 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156064, j_71857); }), Value(0.13), ({ const Value t156065 = T5_71855; ({ const Value t156066[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t156065, NM(181), SITE(105184), t156066, uint32_t(1)); }); }), Value(true)}; invoke(t156062, NM(261), SITE(105185), t156063, uint32_t(5)); }); });
(void)({ const Value t156067 = P15_71856; ({ const Value t156068[] = {listed({listed({Value((num(a2_71858) - 0.2)), Value((2.36 - (j_71857 * 0.1)))}), listed({Value((num(a2_71858) - 0.12)), Value((2.48 - (j_71857 * 0.1)))}), listed({add(a2_71858, Value(0.12)), Value((2.48 - (j_71857 * 0.1)))}), listed({add(a2_71858, Value(0.2)), Value((2.36 - (j_71857 * 0.1)))})}), ({ const Value t156069 = T5_71855; ({ const Value t156070[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t156069, NM(181), SITE(105186), t156070, uint32_t(1)); }); })}; invoke(t156067, NM(274), SITE(105187), t156068, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t156071 = K_71853; ({ const Value t156072[] = {add(get(q2_71854, NM(78), SITE(105188)), Value(3.6)), Value((num(get(q2_71854, NM(138), SITE(105189))) - 0.2)), ({ Obj* t156073 = object(6); copyInto(t156073, ({ const Value t156074 = K_71853; ({ const Value t156075[] = {get(q2_71854, NM(140), SITE(105190))}; invoke(t156074, NM(378), SITE(105191), t156075, uint32_t(1)); }); })); t156073->put(NM(91), TX(8131)); t156073->put(NM(97), TX(394)); t156073->put(NM(103), Value(2.0)); t156073->put(NM(104), TX(394)); t156073->put(NM(143), ((Jmod(num(get(K_71853, NM(153), SITE(105192))), 7.0) < 3.0) ? TX(1063) : TX(70))); Value{t156073}; })}; invoke(t156071, NM(156), SITE(105193), t156072, uint32_t(3)); }); });
return undefined;
}
// function 74375
Value w11668(const Call& c) { (void)c;     Value a2_72009 = c[0]; Value b_72010 = c[1]; 
return Value(({ Value t156390 = element(b_72010, 1.0); (num(t156390) - num(element(a2_72009, 1.0))); }));
}
// function 74397
Value w11672(const Call& c) { (void)c;   const double w_72016 = num(c.fn->held_()[0]); const double h4_72015 = num(c.fn->held_()[1]);  Value a2_72031 = c[0]; 
return listed({listed({Value((num(a2_72031) * w_72016)), Value(0.3)}), listed({Value(((num(a2_72031) * w_72016) * 1.05)), Value((h4_72015 * 0.25))}), listed({Value(((num(a2_72031) * w_72016) * 0.9)), Value((h4_72015 * 0.54))})});
}
// herd 74454
Value f11679(Value l_72063, Value T5_72058, Value K_72056, Value i_72057) { 
return ({ const Value t156560 = l_72063; ({ const Value t156561[] = {Value(function(w11680, "", 2, {T5_72058, K_72056, i_72057}, 2))}; invoke(t156560, NM(21), SITE(105516), t156561, uint32_t(1)); }); });
}
// mat5 75482
Value f11752(Value q2_72502, Value K_72488, Value T5_72491) { 
return ({ const Value t158107 = K_72488; ({ const Value t158108[] = {({ const Value t158109 = T5_72491; ({ const Value t158110[] = {q2_72502}; invoke(t158109, NM(677), SITE(106566), t158110, uint32_t(1)); }); })}; invoke(t158107, NM(262), SITE(106567), t158108, uint32_t(1)); }); });
}
// shoes 75893
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72702 = c[0]; 
const Value t158624 = S37_72702; needObject(t158624); Value P15_72703 = get(t158624, NM(677), SITE(106898)); Value mat5_72704 = get(t158624, NM(269), SITE(106899)); Value r_72705 = get(t158624, NM(157), SITE(106900));
(void)({ const Value t158625 = P15_72703; ({ const Value t158626[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158627[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_72704, undefined, t158627, uint32_t(1)); })}; invoke(t158625, NM(274), SITE(106901), t158626, uint32_t(2)); }); });
(void)({ const Value t158628 = S37_72702; ({ const Value t158629[] = {Value(function(w11817, "", 0, {P15_72703, mat5_72704, S37_72702}, 2))}; invoke(t158628, NM(1077), SITE(106902), t158629, uint32_t(1)); }); });
(void)({ const Value t158630[] = {S37_72702, Value((-0.7))}; call(G.seller_2470, undefined, t158630, uint32_t(2)); });
(void)({ const Value t158631[] = {S37_72702, listed({Value(1.2)})}; call(G.buyers_2471, undefined, t158631, uint32_t(2)); });
if (less(({ const Value t158632[] = {Value(9.0)}; call(r_72705, undefined, t158632, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t158633[] = {S37_72702, Value(1.6), ({ const Value t158634 = S37_72702; ({ const Value t158635[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158634, NM(959), SITE(106903), t158635, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t158633, uint32_t(3)); });
}
return undefined;
}
// sampans 77652
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_73463 = c[0]; Value i_73464 = c[1]; Value T5_73465 = c[2]; 
const Value t160532 = T5_73465; needObject(t160532); Value r_73466 = get(t160532, NM(157), SITE(107994)); const Value t160533 = K_73463; needObject(t160533); Value c2_73467 = get(t160533, NM(159), SITE(107995)); double end_73468 = (less(({ Value t160536; t160536 = ({ const Value t160540 = get(({ Value t160539 = get(K_73463, NM(399), SITE(107998)); element(t160539, get(({ const Value t160537 = get(K_73463, NM(149), SITE(107999)); ({ const Value t160538[] = {get(i_73464, NM(78), SITE(108000)), Value(12.0)}; invoke(t160537, NM(54), SITE(108001), t160538, uint32_t(2)); }); }), NM(403), SITE(108002))); }), NM(447), SITE(108003)); if (t160540.none()) goto L160535; get(t160540, NM(448), SITE(108004)); }); L160535: t160536; }), Value(1.0), 1) ? (num(({ const Value t160534[] = {get(K_73463, NM(149), SITE(107996)), get(i_73464, NM(78), SITE(107997))}; call(G.far2_542, undefined, t160534, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_73468 < 130.0)) {
return undefined;
}
{ double j_73469 = 0.0;
for (; (j_73469 < 4.0); (j_73469 = (j_73469 + 1.0))) {
{
const Value t160546 = listOf((truthy(get(K_73463, NM(552), SITE(108006))) ? listed({Value(((j_73469 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_73469) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t160542[] = {({ Value t160544 = get(K_73463, NM(153), SITE(108005)); add(t160544, Value((300.0 * num(({ const Value t160543[] = {Value((4.0 + j_73469))}; call(r_73466, undefined, t160543, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t160545[] = {Value(j_73469)}; call(r_73466, undefined, t160545, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2290, undefined, t160542, uint32_t(4)); }))); Value run9_73470 = element(t160546, 0.0); Value off3_73471 = element(t160546, 1.0); Value turned3_73472 = element(t160546, 2.0); Value z_73473 = (truthy(get(K_73463, NM(552), SITE(108008))) ? get(i_73464, NM(138), SITE(108007)) : add(Value((104.0 + (((end_73468 - 104.0) * j_73469) / 3.0))), off3_73471)); double m3_73474 = ({ Value t160547 = get(K_73463, NM(201), SITE(108009)); (num(t160547) / num(add(z_73473, get(K_73463, NM(313), SITE(108010))))); }); Value P15_73475 = ({ const Value t160548[] = {K_73463, ({ const Value t160549 = K_73463; ({ const Value t160550[] = {add(get(i_73464, NM(78), SITE(108011)), run9_73470), z_73473}; invoke(t160549, NM(322), SITE(108012), t160550, uint32_t(2)); }); }), ({ const Value t160551 = K_73463; ({ const Value t160552[] = {({ const Value t160553[] = {K_73463}; call(G.level_2547, undefined, t160553, uint32_t(1)); }), z_73473}; invoke(t160551, NM(323), SITE(108013), t160552, uint32_t(2)); }); }), Value(m3_73474), get(T5_73465, NM(49), SITE(108014)), ({ const Value t160554[] = {turned3_73472, Value(0.4)}; call(G.broad_2292, undefined, t160554, uint32_t(2)); })}; call(G.pen5_2492, undefined, t160548, uint32_t(6)); });
(void)({ const double t160555 = 0.9; set(c2_73467, NM(182), Value(t160555), SITE(108015)); t160555; });
bool barge_73476 = ((j_73469 == 3.0) && less(({ const Value t160556[] = {Value(9.0)}; call(r_73466, undefined, t160556, uint32_t(1)); }), Value(0.7), 0));
if (barge_73476) {
{
(void)({ const Value t160557 = P15_73475; ({ const Value t160558[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t160559 = T5_73465; ({ const Value t160560[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t160559, NM(269), SITE(108016), t160560, uint32_t(1)); }); })}; invoke(t160557, NM(512), SITE(108017), t160558, uint32_t(2)); }); });
(void)({ const Value t160561 = P15_73475; ({ const Value t160562[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t160563 = T5_73465; ({ const Value t160564[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t160563, NM(269), SITE(108018), t160564, uint32_t(1)); }); })}; invoke(t160561, NM(112), SITE(108019), t160562, uint32_t(5)); }); });
(void)({ const Value t160565 = P15_73475; ({ const Value t160566[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t160567 = T5_73465; ({ const Value t160568[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t160567, NM(269), SITE(108020), t160568, uint32_t(1)); }); })}; invoke(t160565, NM(274), SITE(108021), t160566, uint32_t(2)); }); });
(void)({ const Value t160569 = P15_73475; ({ const Value t160570[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t160571[] = {K_73463, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160571, uint32_t(3)); })}; invoke(t160569, NM(112), SITE(108022), t160570, uint32_t(5)); }); });
(void)({ const Value t160572 = P15_73475; ({ const Value t160573[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t160574 = T5_73465; ({ const Value t160575[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160574, NM(269), SITE(108023), t160575, uint32_t(1)); }); })}; invoke(t160572, NM(261), SITE(108024), t160573, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t160576[] = {K_73463, P15_73475, Value(0.0), Value(7.0), ({ const Value t160577 = T5_73465; ({ const Value t160578[] = {({ Value t160579 = G.TEAK_2535; element(t160579, j_73469); })}; invoke(t160577, NM(269), SITE(108025), t160578, uint32_t(1)); }); })}; call(G.boat_2544, undefined, t160576, uint32_t(5)); });
if ((m3_73474 > 1.6)) {
{
Value Q5_73477 = ({ const Value t160580[] = {K_73463, ({ const Value t160581 = P15_73475; ({ const Value t160582[] = {Value((-2.4))}; invoke(t160581, NM(113), SITE(108026), t160582, uint32_t(1)); }); }), ({ const Value t160583 = P15_73475; ({ const Value t160584[] = {Value(0.6)}; invoke(t160583, NM(270), SITE(108027), t160584, uint32_t(1)); }); }), Value(m3_73474), get(T5_73465, NM(49), SITE(108028)), get(P15_73475, NM(144), SITE(108029))}; call(G.pen5_2492, undefined, t160580, uint32_t(6)); }); double w_73478 = (std::sin(({ double t160585 = (num(get(K_73463, NM(153), SITE(108030))) * 1.6); (t160585 + j_73469); })) * 0.2);
(void)({ const Value t160586 = Q5_73477; ({ const Value t160587[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t160588 = T5_73465; ({ const Value t160589[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t160588, NM(269), SITE(108031), t160589, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_73474)))}; invoke(t160586, NM(275), SITE(108032), t160587, uint32_t(3)); }); });
(void)({ const Value t160590 = Q5_73477; ({ const Value t160591[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_73478 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_73478 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t160592 = T5_73465; ({ const Value t160593[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t160592, NM(269), SITE(108033), t160593, uint32_t(1)); }); })}; invoke(t160590, NM(274), SITE(108034), t160591, uint32_t(2)); }); });
(void)({ const Value t160594 = Q5_73477; ({ const Value t160595[] = {listed({listed({listed({Value((0.2 + (w_73478 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_73478)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_73478)), Value(1.9)}), listed({Value((1.8 - w_73478)), Value((-0.7))})})}), get(T5_73465, NM(49), SITE(108035)), Value(1.0)}; invoke(t160594, NM(275), SITE(108036), t160595, uint32_t(3)); }); });
(void)({ const Value t160596[] = {K_73463, ({ const Value t160597 = Q5_73477; ({ const Value t160598[] = {Value((0.1 + (w_73478 * 0.4)))}; invoke(t160597, NM(113), SITE(108037), t160598, uint32_t(1)); }); }), ({ const Value t160599 = P15_73475; ({ const Value t160600[] = {Value(0.6)}; invoke(t160599, NM(270), SITE(108038), t160600, uint32_t(1)); }); }), Value(m3_73474), Value(1.62), Value(0.3), z_73473}; call(G.cone4_2537, undefined, t160596, uint32_t(7)); });
}
}
}
}
(void)({ const Value t160601 = P15_73475; ({ const Value t160602[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t160603 = K_73463; ({ const Value t160604[] = {({ const Value t160605 = K_73463; ({ const Value t160606[] = {get(get(K_73463, NM(191), SITE(108039)), NM(49), SITE(108040)), G.WHITE13_2482, Value((0.4 * num(get(get(K_73463, NM(191), SITE(108041)), NM(292), SITE(108042)))))}; invoke(t160605, NM(263), SITE(108043), t160606, uint32_t(3)); }); }), Value(0.35)}; invoke(t160603, NM(262), SITE(108044), t160604, uint32_t(2)); }); }), Value(0.8)}; invoke(t160601, NM(275), SITE(108045), t160602, uint32_t(3)); }); });
if (less(get(get(K_73463, NM(191), SITE(108046)), NM(223), SITE(108047)), Value(0.01), 1)) {
(void)({ const Value t160607[] = {K_73463, P15_73475, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2533, Value(0.9), Value(2.0)}; call(G.lampRow_2548, undefined, t160607, uint32_t(6)); });
}
}
} }
return undefined;
}
// elephant 78326
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value K_73970 = c[0]; Value q2_73971 = c[1]; Value T5_73972 = c[2]; 
double dir_73973 = (less(({ const Value t162082 = T5_73972; ({ const Value t162083[] = {Value(1.0)}; invoke(t162082, NM(157), SITE(109038), t162083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73974 = (Jmod(({ double t162086 = (num(get(K_73970, NM(153), SITE(109039))) * 0.9); (t162086 + (num(({ const Value t162084 = T5_73972; ({ const Value t162085[] = {Value(2.0)}; invoke(t162084, NM(157), SITE(109040), t162085, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_73975 = add(get(q2_73971, NM(78), SITE(109041)), Value((dir_73973 * u_73974))); const Value t162088 = listOf(({ const Value t162087[] = {K_73970, X_73975, get(q2_73971, NM(138), SITE(109042))}; call(G.foot4_2539, undefined, t162087, uint32_t(3)); })); Value x_73976 = element(t162088, 0.0); Value y_73977 = element(t162088, 1.0); Value m3_73978 = element(t162088, 2.0); Value P15_73979 = ({ const Value t162089[] = {K_73970, x_73976, y_73977, m3_73978, get(T5_73972, NM(268), SITE(109043)), Value(dir_73973)}; call(G.pen5_2492, undefined, t162089, uint32_t(6)); }); Value f3_73980 = get(T5_73972, NM(181), SITE(109044));
(void)({ const Value t162090 = K_73970; ({ const Value t162091[] = {TX(1254), X_73975, get(q2_73971, NM(138), SITE(109045)), made(SHAPE(1837), {Value(dir_73973), Value((u_73974 * 1.1)), Value((0.1 * std::sin((num(get(K_73970, NM(153), SITE(109046))) * 0.4)))), TX(8214), TX(8215), Value((num(get(K_73970, NM(153), SITE(109047))) * 0.9)), TX(8216)})}; invoke(t162090, NM(986), SITE(109048), t162091, uint32_t(4)); }); });
(void)({ const Value t162092 = P15_73979; ({ const Value t162093[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t162094[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_73980, undefined, t162094, uint32_t(1)); })}; invoke(t162092, NM(112), SITE(109049), t162093, uint32_t(5)); }); });
{ double e_73981 = 0.0;
for (; (e_73981 < 5.0); (e_73981 = (e_73981 + 1.0))) {
(void)({ const Value t162096 = P15_73979; ({ const Value t162097[] = {listed({listed({Value(((-1.1) + (e_73981 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_73981 * 0.26))), Value(3.5), Value(((-0.8) + (e_73981 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_73981 * 0.26))), Value(3.1)})}), ({ const Value t162098[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_73980, undefined, t162098, uint32_t(1)); })}; invoke(t162096, NM(512), SITE(109050), t162097, uint32_t(2)); }); });
} }
(void)({ const Value t162099 = P15_73979; ({ const Value t162100[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t162101[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_73980, undefined, t162101, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_73978))))}; invoke(t162099, NM(275), SITE(109051), t162100, uint32_t(3)); }); });
(void)({ const Value t162102 = P15_73979; ({ const Value t162103[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t162104[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73980, undefined, t162104, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_73978))))}; invoke(t162102, NM(275), SITE(109052), t162103, uint32_t(3)); }); });
(void)({ const Value t162105 = P15_73979; ({ const Value t162106[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t162107[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_73980, undefined, t162107, uint32_t(1)); })}; invoke(t162105, NM(274), SITE(109053), t162106, uint32_t(2)); }); });
(void)({ const Value t162108 = P15_73979; ({ const Value t162109[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t162110[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73980, undefined, t162110, uint32_t(1)); })}; invoke(t162108, NM(261), SITE(109054), t162109, uint32_t(4)); }); });
(void)({ const Value t162111[] = {K_73970, ({ const Value t162112 = P15_73979; ({ const Value t162113[] = {Value(0.86)}; invoke(t162112, NM(113), SITE(109055), t162113, uint32_t(1)); }); }), y_73977, m3_73978, Value(3.44), Value(0.26)}; call(G.cone4_2537, undefined, t162111, uint32_t(6)); });
return undefined;
}
// plain3 79004
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value X_74278 = c[0]; Value z_74279 = c[1]; Value base10_74280 = c[2]; Value k_74281 = c[3]; Value sd_74282 = c[4]; 
double n3_74283 = ({ double t162850 = (num(({ const Value t162848[] = {sd_74282, k_74281, Value((num(X_74278) / ((num(z_74279) * 0.4) + 220.0)))}; call(G.noise_260, undefined, t162848, uint32_t(3)); })) * 0.7); (t162850 + (num(({ const Value t162849[] = {sd_74282, add(k_74281, Value(40.0)), Value((num(X_74278) / ((num(z_74279) * 0.14) + 60.0)))}; call(G.noise_260, undefined, t162849, uint32_t(3)); })) * 0.3)); }); double r_74284 = (1.06 - Jhypot(num(({ const Value t162851[] = {sd_74282, add(k_74281, Value(100.0)), Value((num(X_74278) / ((num(z_74279) * 0.3) + 800.0)))}; call(G.noise_260, undefined, t162851, uint32_t(3)); })), 0.16));
return Value(({ double t162852 = ((num(base10_74280) - 0.8) + ((Jmin(num(z_74279), 900.0) * 0.004) * n3_74283)); (t162852 + (less(z_74279, Value(5000.0), 0) ? 0.0 : ((less(z_74279, Value(9000.0), 0) ? 90.0 : (less(z_74279, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_74284) * r_74284)) + (0.3 * n3_74283))))); }));
}
// function 80193
Value w12121(const Call& c) { (void)c;   Box* a2_74772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_74774 = num(c.fn->held_()[1]); const double up6_74775 = num(c.fn->held_()[2]);  Value __74779 = c[0]; Value e_74780 = c[1]; 
return listed({listed({({ Value t164404 = add(a2_74772->v, Value(0.3)); add(t164404, Value(((num(e_74780) * (w_74774 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t164405 = add(a2_74772->v, Value(0.3)); add(t164405, Value(((num(e_74780) * (w_74774 - 0.6)) / 5.0))); }), Value(up6_74775)})});
}
// wonderhouse 81777
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value K_75659 = c[0]; Value i_75660 = c[1]; Value T5_75661 = c[2]; 
Value P15_75662 = ({ const Value t166897[] = {K_75659, i_75660, T5_75661}; call(G.PT2_2607, undefined, t166897, uint32_t(3)); }); Value w_75663 = ({ const Value t166898 = T5_75661; ({ const Value t166899[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t166898, NM(269), SITE(111939), t166899, uint32_t(1)); }); }); Value g_75664 = ({ const Value t166900 = T5_75661; ({ const Value t166901[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t166900, NM(269), SITE(111940), t166901, uint32_t(1)); }); }); const Value t166902 = T5_75661; needObject(t166902); Value r_75665 = get(t166902, NM(157), SITE(111941));
(void)({ const Value t166903 = P15_75662; ({ const Value t166904[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t166905 = T5_75661; ({ const Value t166906[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t166905, NM(269), SITE(111942), t166906, uint32_t(1)); }); })}; invoke(t166903, NM(112), SITE(111943), t166904, uint32_t(5)); }); });
{ Box* f3_75667 = box(Value(0.0));
for (bool t166907 = false;; t166907 = true) { if (t166907) { f3_75667 = box(f3_75667->v); (f3_75667->v = Value((num(f3_75667->v) + 1.0)));
 } if (!less(f3_75667->v, Value(3.0), 0)) break;
{
(void)({ const Value t166908[] = {K_75659, P15_75662, Value((-14.6)), Value(29.2), Value(((num(f3_75667->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_75665, Value((10.0 + (num(f3_75667->v) * 9.0))), ({ const Value t166909 = T5_75661; ({ const Value t166910[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t166909, NM(269), SITE(111944), t166910, uint32_t(1)); }); }), Value(equal(f3_75667->v, Value(0.0)))}; call(G.wins_2625, undefined, t166908, uint32_t(11)); });
(void)({ const Value t166911 = P15_75662; ({ const Value t166912[] = {Value((-17.4)), Value(((num(f3_75667->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_75663}; invoke(t166911, NM(112), SITE(111945), t166912, uint32_t(5)); }); });
if (truthy(f3_75667->v)) {
(void)({ const Value t166913 = P15_75662; ({ const Value t166914[] = {({ Arr* t166915 = array(2); t166915->push(listed({listed({Value((-17.2)), Value(((num(f3_75667->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_75667->v) * 5.0) + 1.0))})})); spread(t166915, ({ const Value t166916 = global(NM(174), SITE(111946)); ({ const Value t166917[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12240, "", 2, {Value(reinterpret_cast<uint64_t>(f3_75667), 0)}, 2))}; invoke(t166916, NM(130), SITE(111947), t166917, uint32_t(2)); }); })); Value{t166915}; }), w_75663, Value(0.8)}; invoke(t166913, NM(275), SITE(111948), t166914, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t166918 = P15_75662; ({ const Value t166919[] = {({ const Value t166920 = global(NM(174), SITE(111949)); ({ const Value t166921[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12241, "", 2, {}, 2))}; invoke(t166920, NM(130), SITE(111950), t166921, uint32_t(2)); }); }), w_75663, Value(Jmax(1.3, (0.3 * num(get(T5_75661, NM(264), SITE(111951))))))}; invoke(t166918, NM(275), SITE(111952), t166919, uint32_t(3)); }); });
(void)({ const Value t166922 = P15_75662; ({ const Value t166923[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t166924 = T5_75661; ({ const Value t166925[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t166924, NM(269), SITE(111953), t166925, uint32_t(1)); }); })}; invoke(t166922, NM(274), SITE(111954), t166923, uint32_t(2)); }); });
(void)({ const Value t166926 = P15_75662; ({ const Value t166927[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_75663}; invoke(t166926, NM(112), SITE(111955), t166927, uint32_t(5)); }); });
(void)({ const Value t166928 = P15_75662; ({ const Value t166929[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_75664}; invoke(t166928, NM(112), SITE(111956), t166929, uint32_t(5)); }); });
(void)({ const Value t166930 = P15_75662; ({ const Value t166931[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t166932 = T5_75661; ({ const Value t166933[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t166932, NM(269), SITE(111957), t166933, uint32_t(1)); }); })}; invoke(t166930, NM(261), SITE(111958), t166931, uint32_t(4)); }); });
double h4_75666 = Jmod(num(get(get(K_75659, NM(151), SITE(111959)), NM(152), SITE(111960))), 12.0);
(void)({ const Value t166934 = P15_75662; ({ const Value t166935[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_75666 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_75666 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_75666, 1.0) * G.TAU42_2600)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_75666, 1.0) * G.TAU42_2600)) * 0.9)))})})}), get(T5_75661, NM(49), SITE(111961)), Value(1.0)}; invoke(t166934, NM(275), SITE(111962), t166935, uint32_t(3)); }); });
(void)({ const Value t166936 = P15_75662; ({ const Value t166937[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_75664}; invoke(t166936, NM(274), SITE(111963), t166937, uint32_t(2)); }); });
if (less(get(get(K_75659, NM(191), SITE(111964)), NM(223), SITE(111965)), Value(0.01), 1)) {
(void)({ const Value t166938[] = {K_75659, P15_75662, ({ const Value t166939 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t166940[] = {Value(function(w12242, "", 1, {}, 2))}; invoke(t166939, NM(16), SITE(111966), t166940, uint32_t(1)); }); }), G.WARM16_2602, Value(1.0), Value(3.4)}; call(G.lampRow_2548, undefined, t166938, uint32_t(6)); });
}
return undefined;
}
// function 83663
Value w12380(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76195 = c.fn->held_()[0]; const Value P15_76196 = c.fn->held_()[1]; const Value mat5_76197 = c.fn->held_()[2]; const Value r_76198 = c.fn->held_()[3];   
{ double e_76199 = 0.0;
for (; (e_76199 < 7.0); (e_76199 = (e_76199 + 1.0))) {
{
double x_76200 = ((-1.8) + (e_76199 * 0.6)); double h4_76201 = (0.34 + (0.3 * double(i32(e_76199) & i32(1.0)))); Value q2_76202 = ({ Value t168189 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t168189, Jmod(double(i32(num(({ double t168188 = e_76199; add(Value(t168188), get(S37_76195, NM(140), SITE(112706))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t168190 = P15_76196; ({ const Value t168191[] = {listed({listed({Value((x_76200 - 0.17)), Value((h4_76201 - 0.34))}), listed({Value((x_76200 - 0.22)), Value(h4_76201)}), listed({Value((x_76200 + 0.22)), Value(h4_76201)}), listed({Value((x_76200 + 0.17)), Value((h4_76201 - 0.34))})}), ({ const Value t168192[] = {({ Value t168194 = G.PLASTIC_2455; element(t168194, Jmod(double(i32(num(({ double t168193 = e_76199; add(Value(t168193), get(S37_76195, NM(140), SITE(112707))); }))) & i32(31.0)), 6.0)); })}; call(mat5_76197, undefined, t168192, uint32_t(1)); })}; invoke(t168190, NM(274), SITE(112708), t168191, uint32_t(2)); }); });
(void)({ const Value t168195 = P15_76196; ({ const Value t168196[] = {({ const Value t168197[] = {Value(({ double t168198 = (e_76199 * 3.0); (t168198 + double(i32(num(get(S37_76195, NM(140), SITE(112709)))) & i32(255.0))); })), Value(x_76200), Value((h4_76201 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t168197, uint32_t(7)); }), ({ const Value t168199[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_76197, undefined, t168199, uint32_t(1)); }), Value(false)}; invoke(t168195, NM(274), SITE(112710), t168196, uint32_t(3)); }); });
{ double k_76203 = 0.0;
for (; (k_76203 < 6.0); (k_76203 = (k_76203 + 1.0))) {
(void)({ const Value t168201 = P15_76196; ({ const Value t168202[] = {Value(((x_76200 - 0.2) + (0.4 * num(({ const Value t168203[] = {Value(({ double t168204 = (20.0 + (e_76199 * 6.0)); (t168204 + k_76203); }))}; call(r_76198, undefined, t168203, uint32_t(1)); }))))), Value(((h4_76201 + 0.18) + (0.28 * num(({ const Value t168205[] = {Value(({ double t168206 = (21.0 + (e_76199 * 5.0)); (t168206 + k_76203); }))}; call(r_76198, undefined, t168205, uint32_t(1)); }))))), Value(0.085), ({ const Value t168207[] = {q2_76202}; call(mat5_76197, undefined, t168207, uint32_t(1)); }), Value(false)}; invoke(t168201, NM(261), SITE(112711), t168202, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// early 83973
Value w12427(const Call& c) { (void)c;     Value e_76378 = c[0]; 
return Value((less(get(e_76378, NM(223), SITE(112977)), Value(0.75), 0) && less(get(e_76378, NM(348), SITE(112978)), Value(24.0), 0)));
}
// ground 84416
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value d_76470 = c[0]; 
return ({ const Value t168749[] = {d_76470}; call(G.rice_2499, undefined, t168749, uint32_t(1)); });
}
// function 85066
Value w12515(const Call& c) { (void)c;   const Value k_76654 = c.fn->held_()[0];  Value q2_76655 = c[0]; 
return Value((truthy(element(q2_76655, k_76654)) ? 1.0 : 0.0));
}
// q2 85625
Value f12535(double v_76850, double x_76846, double y_76847) { 
double b_76851 = (M_PI * (1.0 - (v_76850 / 6.0)));
return listed({Value((x_76846 + (std::cos(b_76851) * 5.4))), Value(((y_76847 + 6.6) + (std::sin(b_76851) * 4.0)))});
}
// bigorange 85951
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_77077 = c[0]; Value i_77078 = c[1]; Value T5_77079 = c[2]; 
Value P15_77080 = ({ const Value t170422[] = {K_77077, i_77078, T5_77079}; call(G.begin_2737, undefined, t170422, uint32_t(3)); }); Value mat5_77081 = ({ const Value t170423[] = {K_77077}; call(G.near6_2489, undefined, t170423, uint32_t(1)); }); const Value t170424 = K_77077; needObject(t170424); Value c2_77082 = get(t170424, NM(159), SITE(113973)); Value L3_77083 = get(t170424, NM(191), SITE(113974)); Value q2_77084 = ({ const Value t170425[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_77081, undefined, t170425, uint32_t(1)); });
(void)({ const Value t170426 = P15_77080; ({ const Value t170427[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t170428[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77081, undefined, t170428, uint32_t(1)); })}; invoke(t170426, NM(112), SITE(113975), t170427, uint32_t(5)); }); });
(void)({ const Value t170429 = P15_77080; ({ const Value t170430[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t170431[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_77081, undefined, t170431, uint32_t(1)); })}; invoke(t170429, NM(274), SITE(113976), t170430, uint32_t(2)); }); });
(void)({ const Value t170432 = P15_77080; ({ const Value t170433[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t170434 = K_77077; ({ const Value t170435[] = {({ const Value t170436 = K_77077; ({ const Value t170437[] = {({ const Value t170438 = L3_77083; ({ const Value t170439[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t170438, NM(296), SITE(113977), t170439, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_77083, NM(223), SITE(113978)))))}; invoke(t170436, NM(263), SITE(113979), t170437, uint32_t(3)); }); })}; invoke(t170434, NM(262), SITE(113980), t170435, uint32_t(1)); }); })}; invoke(t170432, NM(112), SITE(113981), t170433, uint32_t(5)); }); });
{ double e_77085 = 0.0;
for (; (e_77085 < 9.0); (e_77085 = (e_77085 + 1.0))) {
{ double v_77086 = 0.0;
for (; (v_77086 < 2.0); (v_77086 = (v_77086 + 1.0))) {
(void)({ const Value t170442 = P15_77080; ({ const Value t170443[] = {Value(((-15.4) + (e_77085 * 1.3))), Value((1.15 + (v_77086 * 0.5))), Value(0.24), ({ const Value t170444[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_77081, undefined, t170444, uint32_t(1)); }), Value(false)}; invoke(t170442, NM(261), SITE(113982), t170443, uint32_t(5)); }); });
} }
} }
(void)({ const Value t170445 = P15_77080; ({ const Value t170446[] = {TX(8434), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t170447 = K_77077; ({ const Value t170448[] = {G.WHITE16_2726, Value(0.96)}; invoke(t170447, NM(262), SITE(113983), t170448, uint32_t(2)); }); })}; invoke(t170445, NM(39), SITE(113984), t170446, uint32_t(5)); }); });
(void)({ const Value t170449 = c2_77082; invoke(t170449, NM(179), SITE(113985), nullptr, uint32_t(0)); });
(void)({ const Value t170450 = c2_77082; ({ const Value t170451[] = {({ const Value t170452 = P15_77080; ({ const Value t170453[] = {Value(5.0)}; invoke(t170452, NM(113), SITE(113986), t170453, uint32_t(1)); }); }), ({ const Value t170454 = P15_77080; ({ const Value t170455[] = {Value(5.6)}; invoke(t170454, NM(270), SITE(113987), t170455, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77080, NM(264), SITE(113988))))), Value(0.0), Value(G.TAU43_2725)}; invoke(t170450, NM(195), SITE(113989), t170451, uint32_t(5)); }); });
(void)({ const Value t170456 = c2_77082; invoke(t170456, NM(35), SITE(113990), nullptr, uint32_t(0)); });
(void)({ const Value t170457 = c2_77082; invoke(t170457, NM(316), SITE(113991), nullptr, uint32_t(0)); });
(void)({ const Value t170458 = q2_77084; set(c2_77082, NM(27), t170458, SITE(113992)); t170458; });
(void)({ const Value t170459 = c2_77082; invoke(t170459, NM(181), SITE(113993), nullptr, uint32_t(0)); });
(void)({ const Value t170460 = P15_77080; ({ const Value t170461[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t170462 = K_77077; ({ const Value t170463[] = {({ const Value t170464 = K_77077; ({ const Value t170465[] = {({ const Value t170466 = L3_77083; ({ const Value t170467[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t170466, NM(296), SITE(113994), t170467, uint32_t(1)); }); }), get(L3_77083, NM(79), SITE(113995)), Value(0.05)}; invoke(t170464, NM(263), SITE(113996), t170465, uint32_t(3)); }); }), Value(0.55)}; invoke(t170462, NM(262), SITE(113997), t170463, uint32_t(2)); }); })}; invoke(t170460, NM(261), SITE(113998), t170461, uint32_t(4)); }); });
(void)({ const Value t170468 = P15_77080; ({ const Value t170469[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t170470[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_77081, undefined, t170470, uint32_t(1)); })}; invoke(t170468, NM(112), SITE(113999), t170469, uint32_t(5)); }); });
(void)({ const Value t170471 = c2_77082; invoke(t170471, NM(40), SITE(114000), nullptr, uint32_t(0)); });
(void)({ const Value t170472 = c2_77082; invoke(t170472, NM(179), SITE(114001), nullptr, uint32_t(0)); });
(void)({ const Value t170473 = c2_77082; ({ const Value t170474[] = {({ const Value t170475 = P15_77080; ({ const Value t170476[] = {Value(5.0)}; invoke(t170475, NM(113), SITE(114002), t170476, uint32_t(1)); }); }), ({ const Value t170477 = P15_77080; ({ const Value t170478[] = {Value(5.6)}; invoke(t170477, NM(270), SITE(114003), t170478, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77080, NM(264), SITE(114004))))), Value(0.92), Value(((G.TAU43_2725 / 2.0) - 0.92)), Value(true)}; invoke(t170473, NM(195), SITE(114005), t170474, uint32_t(6)); }); });
(void)({ const Value t170479 = c2_77082; invoke(t170479, NM(183), SITE(114006), nullptr, uint32_t(0)); });
if (less(get(P15_77080, NM(264), SITE(114007)), Value(3.0), 1)) {
{ double e_77087 = 0.0;
for (; (e_77087 < 26.0); (e_77087 = (e_77087 + 1.0))) {
(void)({ const Value t170481 = P15_77080; ({ const Value t170482[] = {Value((5.0 + ({ double t170484 = (5.4 * std::sqrt(num(({ const Value t170483[] = {Value(e_77087), Value(1.0)}; call(G.hash_259, undefined, t170483, uint32_t(2)); })))); (t170484 * std::cos((e_77087 * 2.4))); }))), Value((6.0 + ({ double t170486 = (5.0 * std::sqrt(num(({ const Value t170485[] = {Value(e_77087), Value(1.0)}; call(G.hash_259, undefined, t170485, uint32_t(2)); })))); (t170486 * std::sin((e_77087 * 2.4))); }))), Value(0.09), ({ const Value t170487[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_77081, undefined, t170487, uint32_t(1)); }), Value(false)}; invoke(t170481, NM(261), SITE(114008), t170482, uint32_t(5)); }); });
} }
}
(void)({ const Value t170488 = P15_77080; ({ const Value t170489[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t170490[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_77081, undefined, t170490, uint32_t(1)); })}; invoke(t170488, NM(274), SITE(114009), t170489, uint32_t(2)); }); });
(void)({ const Value t170491 = P15_77080; ({ const Value t170492[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t170493 = K_77077; ({ const Value t170494[] = {({ const Value t170495 = K_77077; ({ const Value t170496[] = {({ const Value t170497 = L3_77083; ({ const Value t170498[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t170497, NM(296), SITE(114010), t170498, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_77083, NM(223), SITE(114011)))))}; invoke(t170495, NM(263), SITE(114012), t170496, uint32_t(3)); }); })}; invoke(t170493, NM(262), SITE(114013), t170494, uint32_t(1)); }); })}; invoke(t170491, NM(112), SITE(114014), t170492, uint32_t(5)); }); });
(void)({ const Value t170499 = P15_77080; ({ const Value t170500[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t170501[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77081, undefined, t170501, uint32_t(1)); })}; invoke(t170499, NM(112), SITE(114015), t170500, uint32_t(5)); }); });
(void)({ const Value t170502 = K_77077; ({ const Value t170503[] = {add(get(i_77078, NM(78), SITE(114016)), Value(4.4)), add(get(i_77078, NM(138), SITE(114017)), Value(0.4)), ({ Obj* t170504 = object(2); copyInto(t170504, ({ const Value t170505 = K_77077; ({ const Value t170506[] = {get(i_77078, NM(136), SITE(114018))}; invoke(t170505, NM(378), SITE(114019), t170506, uint32_t(1)); }); })); t170504->put(NM(144), Value((-1.0))); Value{t170504}; })}; invoke(t170502, NM(156), SITE(114020), t170503, uint32_t(3)); }); });
(void)({ const Value t170507 = K_77077; ({ const Value t170508[] = {add(get(i_77078, NM(78), SITE(114021)), Value(0.6)), Value((num(get(i_77078, NM(138), SITE(114022))) - 1.8)), ({ Obj* t170509 = object(3); copyInto(t170509, ({ const Value t170510 = K_77077; ({ const Value t170511[] = {add(get(i_77078, NM(136), SITE(114023)), Value(3.0))}; invoke(t170510, NM(378), SITE(114024), t170511, uint32_t(1)); }); })); t170509->put(NM(144), Value(1.0)); t170509->put(NM(58), TX(717)); Value{t170509}; })}; invoke(t170507, NM(156), SITE(114025), t170508, uint32_t(3)); }); });
(void)({ const Value t170512 = P15_77080; ({ const Value t170513[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t170514[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77081, undefined, t170514, uint32_t(1)); })}; invoke(t170512, NM(112), SITE(114026), t170513, uint32_t(5)); }); });
(void)({ const Value t170515 = P15_77080; ({ const Value t170516[] = {TX(8435), Value(5.0), Value(5.25), Value(1.02), ({ const Value t170517 = K_77077; ({ const Value t170518[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t170517, NM(262), SITE(114027), t170518, uint32_t(1)); }); })}; invoke(t170515, NM(39), SITE(114028), t170516, uint32_t(5)); }); });
(void)({ const Value t170519[] = {K_77077, P15_77080, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2487, NM(72), SITE(114029)), Value(1.3)}; call(G.tube4_2494, undefined, t170519, uint32_t(5)); });
(void)({ const Value t170520[] = {K_77077, i_77078, Value((num(get(i_77078, NM(138), SITE(114030))) - 5.0)), listed({listed({Value((-13.0)), TX(2141), ({ Value t170521 = G.COATS4_2742; element(t170521, Jmod(num(get(i_77078, NM(136), SITE(114031))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2139), ({ Value t170522 = G.COATS4_2742; element(t170522, Jmod(double(i32(num(get(i_77078, NM(136), SITE(114032)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2740, undefined, t170520, uint32_t(4)); });
(void)({ const Value t170523[] = {K_77077, P15_77080, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t170523, uint32_t(4)); });
return undefined;
}
// shop 87089
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value K_77778 = c[0]; Value i_77779 = c[1]; Value B13_77780 = c[2]; Value T5_77781 = c[3]; 
Value P15_77782 = ({ const Value t172576[] = {K_77778, ({ const Value t172577 = B13_77780; ({ const Value t172578[] = {Value(0.0)}; invoke(t172577, NM(113), SITE(115376), t172578, uint32_t(1)); }); }), ({ const Value t172579 = B13_77780; ({ const Value t172580[] = {Value(0.0)}; invoke(t172579, NM(270), SITE(115377), t172580, uint32_t(1)); }); }), get(B13_77780, NM(264), SITE(115378)), get(T5_77781, NM(268), SITE(115379))}; call(G.pen5_2492, undefined, t172576, uint32_t(5)); }); const Value t172581 = K_77778; needObject(t172581); Value c2_77783 = get(t172581, NM(159), SITE(115380)); Value L3_77784 = get(t172581, NM(191), SITE(115381)); Value mat5_77785 = Value(function(w12664, "mat5", 1, {K_77778, T5_77781}, 2)); Value acc_77786 = f12664(get(T5_77781, NM(905), SITE(115382)), K_77778, T5_77781); Value r_77787 = Value(function(w12665, "r", 1, {i_77779}, 2));
(void)({ const double t172582 = 1.0; set(c2_77783, NM(182), Value(t172582), SITE(115383)); t172582; });
(void)({ const Value t172583 = P15_77782; ({ const Value t172584[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12664(listed({Value(240.0), Value(234.0), Value(218.0)}), K_77778, T5_77781)}; invoke(t172583, NM(112), SITE(115384), t172584, uint32_t(5)); }); });
(void)({ const Value t172585 = P15_77782; ({ const Value t172586[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12664(listed({Value(240.0), Value(234.0), Value(218.0)}), K_77778, T5_77781)}; invoke(t172585, NM(274), SITE(115385), t172586, uint32_t(2)); }); });
(void)({ const Value t172587 = P15_77782; ({ const Value t172588[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_77786, Value(1.5)}; invoke(t172587, NM(275), SITE(115386), t172588, uint32_t(3)); }); });
(void)({ const Value t172589 = P15_77782; ({ const Value t172590[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_77786}; invoke(t172589, NM(112), SITE(115387), t172590, uint32_t(5)); }); });
(void)({ const Value t172591 = T5_77781; ({ const Value t172592[] = {B13_77780}; invoke(t172591, NM(445), SITE(115388), t172592, uint32_t(1)); }); });
(void)({ const Value t172593 = P15_77782; ({ const Value t172594[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12664(listed({Value(210.0), Value(226.0), Value(232.0)}), K_77778, T5_77781)}; invoke(t172593, NM(112), SITE(115389), t172594, uint32_t(5)); }); });
(void)({ const Value t172595 = P15_77782; ({ const Value t172596[] = {TX(6864), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t172597 = K_77778; ({ const Value t172598[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t172597, NM(262), SITE(115390), t172598, uint32_t(1)); }); })}; invoke(t172595, NM(39), SITE(115391), t172596, uint32_t(5)); }); });
(void)({ const Value t172599 = P15_77782; ({ const Value t172600[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12664(listed({Value(200.0), Value(62.0), Value(54.0)}), K_77778, T5_77781)}; invoke(t172599, NM(112), SITE(115392), t172600, uint32_t(5)); }); });
(void)({ const Value t172601 = P15_77782; ({ const Value t172602[] = {TX(8468), Value(10.0), Value(1.3), Value(0.32), ({ const Value t172603 = K_77778; ({ const Value t172604[] = {G.WHITE16_2726, Value(0.95)}; invoke(t172603, NM(262), SITE(115393), t172604, uint32_t(2)); }); })}; invoke(t172601, NM(39), SITE(115394), t172602, uint32_t(5)); }); });
(void)({ const Value t172605 = P15_77782; ({ const Value t172606[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12664(listed({Value(150.0), Value(116.0), Value(78.0)}), K_77778, T5_77781)}; invoke(t172605, NM(112), SITE(115395), t172606, uint32_t(5)); }); });
{ double e_77790 = 0.0;
for (; (e_77790 < 8.0); (e_77790 = (e_77790 + 1.0))) {
(void)({ const Value t172608 = P15_77782; ({ const Value t172609[] = {Value((3.36 + (e_77790 * 0.32))), Value(0.5), Value(0.15), f12664((truthy(double(i32(e_77790) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_77778, T5_77781), Value(false)}; invoke(t172608, NM(261), SITE(115396), t172609, uint32_t(5)); }); });
} }
(void)({ const Value t172610 = P15_77782; ({ const Value t172611[] = {({ Value t172612 = listed({TX(8519), TX(8520), TX(8521)}); element(t172612, Jmod(num(get(i_77779, NM(136), SITE(115397))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t172613 = K_77778; ({ const Value t172614[] = {G.BLACK14_2728, Value(0.0)}; invoke(t172613, NM(262), SITE(115398), t172614, uint32_t(2)); }); })}; invoke(t172610, NM(39), SITE(115399), t172611, uint32_t(5)); }); });
(void)({ const Value t172615[] = {K_77778, P15_77782, ({ Value t172616 = listed({TX(8522), TX(8520), TX(8521)}); element(t172616, Jmod(num(get(i_77779, NM(136), SITE(115400))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t172618 = G.NEON3_2487; element(t172618, ({ Value t172617 = G.TUBES_2732; element(t172617, Jmod(num(get(i_77779, NM(136), SITE(115401))), 3.0)); })); })}; call(G.neonText2_2495, undefined, t172615, uint32_t(7)); });
(void)({ Value t172619 = get(i_77779, NM(136), SITE(115402)); f3055(K_77778, P15_77782, Value((-12.0)), Value(8.6), t172619, f12664(listed({Value(102.0), Value(120.0), Value(75.0)}), K_77778, T5_77781), undefined); });
(void)({ Value t172620 = add(get(i_77779, NM(136), SITE(115403)), Value(1.0)); f3055(K_77778, P15_77782, Value(13.0), Value(7.0), t172620, f12664(listed({Value(102.0), Value(120.0), Value(75.0)}), K_77778, T5_77781), undefined); });
(void)({ const Value t172621 = G.littles9_2776; ({ const Value t172622[] = {K_77778, made(SHAPE(1842), {get(i_77779, NM(136), SITE(115404)), add(get(i_77779, NM(78), SITE(115405)), Value(11.4)), Value(45.0)}), made(SHAPE(1843), {({ const Value t172623 = P15_77782; ({ const Value t172624[] = {Value(11.6)}; invoke(t172623, NM(113), SITE(115406), t172624, uint32_t(1)); }); }), ({ const Value t172625 = P15_77782; ({ const Value t172626[] = {Value(0.0)}; invoke(t172625, NM(270), SITE(115407), t172626, uint32_t(1)); }); }), get(B13_77780, NM(264), SITE(115408)), get(T5_77781, NM(268), SITE(115409)), mat5_77785, Value(function(w12666, "shade", 0, {}, 0)), r_77787})}; invoke(t172621, NM(3111), SITE(115410), t172622, uint32_t(3)); }); });
return undefined;
}
// function 88143
Value w12726(const Call& c) { (void)c;     Value __78151 = c[0]; Value e_78152 = c[1]; 
return listed({Value(((-11.0) + (num(e_78152) * 1.8))), Value(3.3)});
}
// guide 92270
Value w13134(const Call& c) { (void)c;     Value E2_80158 = c[0]; 
if (less(get(E2_80158, NM(963), SITE(118730)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t178658 = E2_80158; ({ const Value t178659[] = {Value(1.0), Value((-2.0)), made(SHAPE(1922), {TX(565), Value(1.0), TX(1431), Value(4.0), TX(7957), Value(0.0)})}; invoke(t178658, NM(949), SITE(118731), t178659, uint32_t(3)); }); });
{ double k_80159 = 0.0;
for (; (k_80159 < 5.0); (k_80159 = (k_80159 + 1.0))) {
(void)({ const Value t178661 = E2_80158; ({ const Value t178662[] = {Value((2.0 + k_80159)), Value(((-0.4) + (k_80159 * 0.8))), ({ Obj* t178663 = object(3); t178663->put(NM(143), ({ Value t178665 = listed({TX(70), TX(714), TX(69), TX(67), TX(884)}); element(t178665, Jmod((({ double t178664 = k_80159; (t178664 + Jmod(num(get(E2_80158, NM(140), SITE(118732))), 5.0)); }) + 5.0), 5.0)); })); t178663->put(NM(144), Value((truthy(double(i32(k_80159) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t178663, ((k_80159 == 2.0) ? made(SHAPE(536), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178663}; })}; invoke(t178661, NM(949), SITE(118733), t178662, uint32_t(3)); }); });
} }
return undefined;
}
// sum2 94787
Value w13249(const Call& c) { (void)c;     Value q2_80515 = c[0]; 
return Value(Jmod(Jround(num(get(q2_80515, NM(125), SITE(119152)))), 1000.0));
}
// maple 97496
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value d_81551 = c[0]; 
return ({ const Value t182072[] = {d_81551, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3216, undefined, t182072, uint32_t(5)); });
}
// panes4 97606
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value K_81639 = c[0]; Value P15_81640 = c[1]; Value a2_81641 = c[2]; Value b_81642 = c[3]; Value w_81643 = c[4]; Value h4_81644 = c[5]; Value cols2_81645 = c[6]; Value rows4_81646 = c[7]; Value seed2_81647 = c[8]; Value t182235 = c[9]; if (t182235.undef()) t182235 = Value(object()); Value o_81648 = t182235; 
const Value t182236 = K_81639; needObject(t182236); Value c2_81649 = get(t182236, NM(159), SITE(120849)); Value L3_81650 = get(t182236, NM(191), SITE(120850)); Value q2_81651 = Value(object()); double ww_81652 = (num(w_81643) / num(cols2_81645)); double hh_81653 = (num(h4_81644) / num(rows4_81646)); double W9_81654 = ({ double t182238 = (ww_81652 * num(({ const Value t182237 = get(o_81648, NM(4), SITE(120851)); truthy(t182237) ? t182237 : Value(0.66); }))); (t182238 * num(get(P15_81640, NM(264), SITE(120852)))); }); double H6_81655 = ({ double t182240 = (hh_81653 * num(({ const Value t182239 = get(o_81648, NM(202), SITE(120853)); truthy(t182239) ? t182239 : Value(0.52); }))); (t182240 * num(get(P15_81640, NM(264), SITE(120854)))); });
if (((W9_81654 < 0.6) || (H6_81655 < 0.5))) {
return undefined;
}
{ double e_81658 = 0.0;
for (; less(Value(e_81658), rows4_81646, 0); (e_81658 = (e_81658 + 1.0))) {
{ double k_81659 = 0.0;
for (; less(Value(k_81659), cols2_81645, 0); (k_81659 = (k_81659 + 1.0))) {
{
Value v_81660 = ({ const Value t182243[] = {seed2_81647, Value(((e_81658 * 31.0) + 7.0)), Value(k_81659)}; call(G.hash_259, undefined, t182243, uint32_t(3)); }); double g_81661 = std::floor((num(v_81660) * 6.0));
(void)({ const Value t182247 = ({ const Value t182245 = q2_81651; const Value t182246 = Value(g_81661); Value t182244 = element(t182245, t182246); if (!truthy(t182244)) { t182244 = Value(array()); put(t182245, t182246, t182244); } t182244; }); ({ const Value t182248[] = {Value((num(({ const Value t182249 = P15_81640; ({ const Value t182250[] = {add(a2_81641, Value((ww_81652 * (k_81659 + 0.5))))}; invoke(t182249, NM(113), SITE(120855), t182250, uint32_t(1)); }); })) - (W9_81654 / 2.0))), ({ const Value t182251 = P15_81640; ({ const Value t182252[] = {add(b_81642, Value((hh_81653 * ({ double t182254 = (e_81658 + 0.5); (t182254 + (num(({ const Value t182253 = get(o_81648, NM(202), SITE(120856)); truthy(t182253) ? t182253 : Value(0.52); })) / 2.0)); }))))}; invoke(t182251, NM(270), SITE(120857), t182252, uint32_t(1)); }); })}; invoke(t182247, NM(2), SITE(120858), t182248, uint32_t(2)); }); });
}
} }
} }
Value dark5_81656 = ({ const Value t182255 = get(o_81648, NM(223), SITE(120859)); truthy(t182255) ? t182255 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_81657 = ({ const Value t182256 = get(o_81648, NM(1678), SITE(120860)); !t182256.none() ? t182256 : Value(0.5); });
for (Keys t182257(q2_81651); t182257.next();) { Value g_81662 = t182257.now();
{
Value on13_81663 = ({ const Value t182258[] = {K_81639, Value(((num(g_81662) + 0.5) / 6.0)), Value((0.1 + (num(late3_81657) * (0.2 + (0.13 * num(g_81662))))))}; call(G.windows2_3225, undefined, t182258, uint32_t(3)); });
(void)({ const Value t182259 = c2_81649; invoke(t182259, NM(179), SITE(120861), nullptr, uint32_t(0)); });
{ double i_81664 = 0.0;
for (; ({ double t182261 = i_81664; less(Value(t182261), lengthOf(element(q2_81651, g_81662), SITE(120862)), 0); }); (void)(i_81664 = (i_81664 + 2.0))) {
(void)({ const Value t182262 = c2_81649; ({ const Value t182263[] = {({ Value t182264 = element(q2_81651, g_81662); element(t182264, i_81664); }), ({ Value t182265 = element(q2_81651, g_81662); element(t182265, (i_81664 + 1.0)); }), Value(W9_81654), Value(H6_81655)}; invoke(t182262, NM(244), SITE(120863), t182263, uint32_t(4)); }); });
} }
(void)({ const Value t182276 = ({ const Value t182266 = K_81639; ({ const Value t182267[] = {({ const Value t182268 = K_81639; ({ const Value t182269[] = {({ const Value t182270 = K_81639; ({ const Value t182271[] = {({ const Value t182272 = L3_81650; ({ const Value t182273[] = {dark5_81656}; invoke(t182272, NM(296), SITE(120864), t182273, uint32_t(1)); }); }), get(L3_81650, NM(302), SITE(120865)), ({ Value t182275 = ({ const Value t182274 = get(o_81648, NM(346), SITE(120866)); !t182274.none() ? t182274 : Value(0.2); }); add(t182275, Value((0.06 * num(g_81662)))); })}; invoke(t182270, NM(263), SITE(120867), t182271, uint32_t(3)); }); }), ((Jmod(num(g_81662), 3.0) == 1.0) ? G.COOL5_3206 : (looseEqual(g_81662, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3205)), Value((0.92 * num(on13_81663)))}; invoke(t182268, NM(263), SITE(120868), t182269, uint32_t(3)); }); })}; invoke(t182266, NM(262), SITE(120869), t182267, uint32_t(1)); }); }); set(c2_81649, NM(27), t182276, SITE(120870)); t182276; });
(void)({ const Value t182277[] = {Value(function(w13466, "", 0, {c2_81649}, 2))}; call(G.plain_505, undefined, t182277, uint32_t(1)); });
}
}
return undefined;
}
// function 97797
Value w13491(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81849 = c.fn->held_()[0];  Value i_81850 = c[0]; 
return ({ const Value t182597[] = {add(s2_81849, i_81850), Value(((((num(i_81850) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t182598[] = {s2_81849, i_81850}; call(G.hash_259, undefined, t182598, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2506, undefined, t182597, uint32_t(7)); });
}
// seasonHue 98313
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value K_81967 = c[0]; 
Value d_81968 = ({ const Value t182817[] = {K_81967}; call(G.dayOf2_3212, undefined, t182817, uint32_t(1)); }); Value r_81969 = ({ const Value t182818 = G.WHEN_3217; ({ const Value t182819[] = {d_81968}; invoke(t182818, NM(665), SITE(121086), t182819, uint32_t(1)); }); }); double b_81970 = ({ Value t182822 = ({ const Value t182820 = G.WHEN_3217; ({ const Value t182821[] = {d_81968}; invoke(t182820, NM(304), SITE(121087), t182821, uint32_t(1)); }); }); (num(t182822) * (1.0 - num(r_81969))); }); Value s2_81971 = ({ const Value t182823 = G.WHEN_3217; ({ const Value t182824[] = {Value((num(d_81968) - 5.0))}; invoke(t182823, NM(3134), SITE(121088), t182824, uint32_t(1)); }); });
return listed({({ const Value t182825[] = {({ const Value t182826[] = {({ const Value t182827[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_81969}; call(G.rgb7_3219, undefined, t182827, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_81970 * 0.85))}; call(G.rgb7_3219, undefined, t182826, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_81971) * 0.5))}; call(G.rgb7_3219, undefined, t182825, uint32_t(3)); }), ({ const Value t182828[] = {({ const Value t182829[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_81969}; call(G.rgb7_3219, undefined, t182829, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_81970 * 0.8))}; call(G.rgb7_3219, undefined, t182828, uint32_t(3)); })});
}
// onFloor 101684
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value K_83142 = c[0]; Value X_83143 = c[1]; Value z_83144 = c[2]; Value o_83145 = c[3]; 
Value x_83146 = ({ const Value t185653 = K_83142; ({ const Value t185654[] = {X_83143, z_83144}; invoke(t185653, NM(322), SITE(122535), t185654, uint32_t(2)); }); }); double m3_83147 = ({ Value t185655 = get(K_83142, NM(201), SITE(122536)); (num(t185655) / num(add(z_83144, get(K_83142, NM(313), SITE(122537))))); }); Value y_83148 = ({ const Value t185656 = K_83142; ({ const Value t185657[] = {(less(z_83144, Value(52.0), 0) ? ({ const Value t185658 = get(K_83142, NM(149), SITE(122538)); ({ const Value t185659[] = {X_83143}; invoke(t185658, NM(42), SITE(122539), t185659, uint32_t(1)); }); }) : ({ const Value t185660 = get(K_83142, NM(79), SITE(122540)); ({ const Value t185661[] = {X_83143, z_83144}; invoke(t185660, NM(54), SITE(122541), t185661, uint32_t(2)); }); })), z_83144}; invoke(t185656, NM(323), SITE(122542), t185657, uint32_t(2)); }); }); Value f3_83149 = ({ const Value t185662[] = {K_83142}; call(G.near6_2489, undefined, t185662, uint32_t(1)); });
if ((less(x_83146, Value((num(get(get(K_83142, NM(112), SITE(122543)), NM(7), SITE(122544))) - 30.0)), 0) || less(x_83146, add(get(K_83142, NM(326), SITE(122545)), Value(30.0)), 1))) {
return undefined;
}
const Value t185663 = K_83142; needObject(t185663); Value c2_83151 = get(t185663, NM(159), SITE(122546));
(void)({ const Value t185664 = c2_83151; invoke(t185664, NM(35), SITE(122547), nullptr, uint32_t(0)); });
(void)f586(c2_83151, x_83146, y_83148, Value(m3_83147), ({ Obj* t185665 = object(4); copyInto(t185665, o_83145); t185665->put(NM(153), get(K_83142, NM(153), SITE(122548))); t185665->put(NM(317), Value(function(w13694, "tint", 1, {f3_83149}, 2))); t185665->put(NM(49), ({ const Value t185666 = K_83142; ({ const Value t185667[] = {get(K_83142, NM(49), SITE(122549)), Value(0.7)}; invoke(t185666, NM(262), SITE(122550), t185667, uint32_t(2)); }); })); Value{t185665}; }));
(void)({ const Value t185668 = c2_83151; invoke(t185668, NM(40), SITE(122551), nullptr, uint32_t(0)); });
return undefined;
}
// pilgrims 102121
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value K_83465 = c[0]; Value q2_83466 = c[1]; Value T5_83467 = c[2]; 
(void)({ const Value t186583[] = {K_83465, q2_83466, T5_83467, Value((2.0 + double(i32((num(({ const Value t186584 = T5_83467; ({ const Value t186585[] = {Value(3.0)}; invoke(t186584, NM(157), SITE(123066), t186585, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13745, "", 4, {K_83465, q2_83466, T5_83467}, 2))}; call(G.walkers3_3374, undefined, t186583, uint32_t(7)); });
return undefined;
}
// kimonos 102197
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value K_83530 = c[0]; Value q2_83531 = c[1]; Value T5_83532 = c[2]; 
double n3_83533 = (1.0 + double(i32((num(({ const Value t186749 = T5_83532; ({ const Value t186750[] = {Value(3.0)}; invoke(t186749, NM(157), SITE(123163), t186750, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_83534 = ({ const Value t186751 = G.WHEN_3217; ({ const Value t186752[] = {({ const Value t186753[] = {K_83530}; call(G.dayOf2_3212, undefined, t186753, uint32_t(1)); })}; invoke(t186751, NM(1694), SITE(123164), t186752, uint32_t(1)); }); }); bool still12_83535 = less(({ const Value t186754 = T5_83532; ({ const Value t186755[] = {Value(4.0)}; invoke(t186754, NM(157), SITE(123165), t186755, uint32_t(1)); }); }), Value(0.3), 0); bool par_83536 = ((less(get(get(K_83530, NM(191), SITE(123166)), NM(292), SITE(123167)), Value(0.7), 1) && less(get(get(K_83530, NM(150), SITE(123168)), NM(206), SITE(123169)), Value(0.5), 0)) && less(({ const Value t186756 = T5_83532; ({ const Value t186757[] = {Value(5.0)}; invoke(t186756, NM(157), SITE(123170), t186757, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_83537 = Value(function(w13755, "one9", 4, {K_83530, q2_83531, summer3_83534, Value(par_83536), T5_83532}, 2));
if (still12_83535) {
{ double j_83545 = 0.0;
for (; (j_83545 < n3_83533); (j_83545 = (j_83545 + 1.0))) {
(void)({ Value t186760 = ({ Value t186759 = get(q2_83531, NM(78), SITE(123171)); add(t186759, Value((j_83545 * 0.9))); }); double t186761 = j_83545; f13755(t186760, Value(t186761), Value((truthy(double(i32(j_83545) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_83530, q2_83531, summer3_83534, par_83536, T5_83532); });
} }
} else {
(void)({ const Value t186762[] = {K_83530, q2_83531, T5_83532, Value(n3_83533), Value(44.0), Value(0.75), one9_83537}; call(G.walkers3_3374, undefined, t186762, uint32_t(7)); });
}
return undefined;
}
// lark 102873
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value i_83967 = c[0]; Value T5_83968 = c[1]; 
bool on13_83969 = equal(({ const Value t188025[] = {TX(146), i_83967}; call(G.kindOf_640, undefined, t188025, uint32_t(2)); }), TX(147));
if (on13_83969) {
(void)({ const Value t188026 = G.LARK_613; set(T5_83968, NM(905), t188026, SITE(123880)); t188026; });
}
return Value(on13_83969);
}
// open6 103197
Value w13862(const Call& c) { Globals& G = *now_; (void)c;     Value w_84111 = c[0]; Value X_84112 = c[1]; 
if (!truthy(({ Value t188286; t188286 = ({ const Value t188287 = w_84111; if (t188287.none()) goto L188285; get(t188287, NM(75), SITE(124025)); }); L188285: t188286; }))) {
return Value(0.0);
}
Value m3_84113 = ({ const Value t188288 = G.VIEWS_3426; ({ const Value t188289[] = {w_84111}; invoke(t188288, NM(196), SITE(124026), t188289, uint32_t(1)); }); });
if (!truthy(m3_84113)) {
(void)({ const Value t188290 = G.VIEWS_3426; ({ const Value t188291[] = {w_84111, (m3_84113 = construct(global(NM(422), SITE(124027)), nullptr, uint32_t(0)))}; invoke(t188290, NM(199), SITE(124028), t188291, uint32_t(2)); }); });
}
double k_84114 = std::floor((num(X_84112) / 2000.0));
Value l_84115 = ({ const Value t188292 = m3_84113; ({ const Value t188293[] = {Value(k_84114)}; invoke(t188292, NM(196), SITE(124029), t188293, uint32_t(1)); }); });
if (!truthy(l_84115)) {
{
if (less(get(m3_84113, NM(197), SITE(124030)), Value(60.0), 1)) {
(void)({ const Value t188294 = m3_84113; invoke(t188294, NM(198), SITE(124031), nullptr, uint32_t(0)); });
}
(void)({ const Value t188295 = m3_84113; ({ const Value t188296[] = {Value(k_84114), (l_84115 = ({ const Value t188299 = ({ const Value t188297 = w_84111; ({ const Value t188298[] = {Value(((k_84114 * 2000.0) - 1100.0)), Value(((k_84114 * 2000.0) + 3100.0)), TX(42)}; invoke(t188297, NM(75), SITE(124032), t188298, uint32_t(3)); }); }); ({ const Value t188300[] = {Value(function(w13863, "", 1, {}, 2))}; invoke(t188299, NM(16), SITE(124033), t188300, uint32_t(1)); }); }))}; invoke(t188295, NM(199), SITE(124034), t188296, uint32_t(2)); }); });
}
}
double o_84116 = 0.0;
for (Walk t188301(l_84115); t188301.next();) { Value s2_84118 = t188301.now();
(void)(o_84116 = ({ double t188303 = o_84116; Jmax(t188303, (1.0 - num(({ const Value t188302[] = {Value(std::fabs((num(X_84112) - num(s2_84118)))), Value(330.0), Value(1050.0)}; call(G.ease_258, undefined, t188302, uint32_t(3)); })))); }));
}
return Value(o_84116);
}
// function 104237
Value w13938(const Call& c) { (void)c;   Box* text2_84365 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_84421 = truthy(c.fn->held_()[1]); const Value own9_84420 = c.fn->held_()[2]; const Value n3_84423 = c.fn->held_()[3]; const Value out10_84361 = c.fn->held_()[4];  Value t3_84424 = c[0]; Value x_84425 = c[1]; Value y_84426 = c[2]; Value a2_84427 = restArgs(c, 3); 
(void)(text2_84365->v = Value(true));
if (!left_84421) {
{
(void)({ const Value t188820 = element(own9_84420, n3_84423); ({ Arr* t188821 = array(5); t188821->push(out10_84361); t188821->push(t3_84424); t188821->push(x_84425); t188821->push(y_84426); spread(t188821, a2_84427); const Value t188821r = invoke(t188820, NM(236), SITE(124378), t188821->a, uint32_t(t188821->n)); keep(t188821); t188821r; }); });
return undefined;
}
}
Value M7_84428 = ({ const Value t188822 = out10_84361; invoke(t188822, NM(245), SITE(124379), nullptr, uint32_t(0)); }); double wide4_84429 = ({ Value t188826 = get(({ const Value t188823 = out10_84361; ({ const Value t188824[] = {t3_84424}; invoke(t188823, NM(28), SITE(124380), t188824, uint32_t(1)); }); }), NM(29), SITE(124381)); Jmin(num(t188826), num(({ const Value t188825 = element(a2_84427, 0.0); !t188825.none() ? t188825 : Value(1000000000.0); }))); }); Value al_84430 = get(out10_84361, NM(31), SITE(124382)); Value cx_84431 = add(x_84425, Value((equal(al_84430, TX(11)) ? 0.0 : ((equal(al_84430, TX(9)) || equal(al_84430, TX(255))) ? ((-wide4_84429) / 2.0) : (wide4_84429 / 2.0))))); Value X_84432 = ({ double t188828 = ({ double t188827 = (num(get(M7_84428, NM(125), SITE(124383))) * num(cx_84431)); (t188827 + (num(get(M7_84428, NM(159), SITE(124384))) * num(y_84426))); }); add(Value(t188828), get(M7_84428, NM(246), SITE(124385))); });
(void)({ const Value t188829 = out10_84361; ({ const Value t188830[] = {Value((-num(get(M7_84428, NM(125), SITE(124386))))), get(M7_84428, NM(126), SITE(124387)), Value((-num(get(M7_84428, NM(159), SITE(124388))))), get(M7_84428, NM(247), SITE(124389)), Value(({ double t188831 = (2.0 * num(X_84432)); (t188831 - num(get(M7_84428, NM(246), SITE(124390)))); })), get(M7_84428, NM(201), SITE(124391))}; invoke(t188829, NM(567), SITE(124392), t188830, uint32_t(6)); }); });
(void)({ const Value t188832 = element(own9_84420, n3_84423); ({ Arr* t188833 = array(5); t188833->push(out10_84361); t188833->push(t3_84424); t188833->push(x_84425); t188833->push(y_84426); spread(t188833, a2_84427); const Value t188833r = invoke(t188832, NM(236), SITE(124393), t188833->a, uint32_t(t188833->n)); keep(t188833); t188833r; }); });
(void)({ const Value t188834 = out10_84361; ({ const Value t188835[] = {M7_84428}; invoke(t188834, NM(567), SITE(124394), t188835, uint32_t(1)); }); });
return undefined;
}
// free 104297
Value w13942(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84371 = c.fn->held_()[0];   
return ({ const Value t188858 = get(self, NM(338), SITE(124407)); ({ const Value t188859[] = {t_84371}; invoke(t188858, NM(968), SITE(124408), t188859, uint32_t(1)); }); });
}
// function 104416
Value w13959(const Call& c) { (void)c;   const Value Q5_84506 = c.fn->held_()[0]; const Value W9_84508 = c.fn->held_()[1];  Value o_84517 = c[0]; 
return f13956(({ const Value t189020[] = {o_84517}; call(Q5_84506, undefined, t189020, uint32_t(1)); }), W9_84508);
}
// H_2 105444
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84661 = c[0]; Value K_84662 = c[1]; 
return (truthy(({ const bool t189206 = less(get(K_84662, NM(1102), SITE(124715)), Value(0.01), 1); !t189206 ? Value(t189206) : get(K_84662, NM(891), SITE(124716)); })) ? ({ const Value t189199[] = {({ const Value t189200[] = {sc_84661, K_84662}; call(G.S_2_3538, undefined, t189200, uint32_t(2)); }), ({ const Value t189201[] = {({ const Value t189202 = sc_84661; ({ const Value t189203[] = {get(K_84662, NM(891), SITE(124711)), Value(0.5)}; invoke(t189202, NM(309), SITE(124712), t189203, uint32_t(2)); }); }), get(K_84662, NM(590), SITE(124713))}; call(G.dim3_3518, undefined, t189201, uint32_t(2)); }), ({ const Value t189204[] = {get(K_84662, NM(1102), SITE(124714)), Value(0.12), Value(0.78)}; call(G.ease_258, undefined, t189204, uint32_t(3)); })}; call(G.mixc6_3517, undefined, t189199, uint32_t(3)); }) : ({ const Value t189205[] = {sc_84661, K_84662}; call(G.S_2_3538, undefined, t189205, uint32_t(2)); }));
}
// function 105869
Value w14037(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84918 = c.fn->held_()[0]; const double u_84919 = num(c.fn->held_()[1]);  Value v_84920 = c[0]; Value n3_84921 = c[1]; 
return ({ const Value t189631[] = {v_84920, element(q2_84918, n3_84921), Value(u_84919)}; call(G.mix3_256, undefined, t189631, uint32_t(3)); });
}
// sh3 106638
Value f14113(Value c3_85371, double k_85372) { 
return ({ const Value t190320 = c3_85371; ({ const Value t190321[] = {Value(function(w14114, "", 1, {Value(k_85372)}, 2))}; invoke(t190320, NM(16), SITE(125321), t190321, uint32_t(1)); }); });
}
// cloth 108502
Value w14244(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value a2_86130 = c.fn->held_()[1]; const Value b_86131 = c.fn->held_()[2]; const Value g_86132 = c.fn->held_()[3]; const Value S37_86135 = c.fn->held_()[4]; const Value bam_86134 = c.fn->held_()[5];  Value A3_86239 = c[0]; Value B13_86240 = c[1]; 
return f14225(A3_86239, B13_86240, 1.9, Value(function(w14245, "", 3, {K_86129, bam_86134}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// function 110748
Value w14372(const Call& c) { (void)c;     Value a2_86886 = c[0]; Value b_86887 = c[1]; 
return Value(({ const double t193704 = ({ Value t193702 = element(b_86887, 0.0); (num(t193702) - num(element(a2_86886, 0.0))); }); truthy(t193704) ? t193704 : ({ Value t193703 = element(b_86887, 1.0); (num(t193703) - num(element(a2_86886, 1.0))); }); }));
}
// function 111046
Value w14436(const Call& c) { (void)c;     Value f3_87165 = c[0]; 
return add(get(f3_87165, NM(1714), SITE(127473)), Value(0.8));
}
// one9 111333
Value f14499(Value p_87559) { 
double l_87560 = num(({ const Value t194749 = ({ const Value t194747 = global(NM(14), SITE(127728)); ({ Arr* t194748 = array(1); spread(t194748, p_87559); const Value t194748r = invoke(t194747, NM(1789), SITE(127729), t194748->a, uint32_t(t194748->n)); keep(t194748); t194748r; }); }); truthy(t194749) ? t194749 : Value(1.0); }));
return ({ const Value t194750 = p_87559; ({ const Value t194751[] = {Value(function(w14500, "", 1, {Value(l_87560)}, 2))}; invoke(t194750, NM(16), SITE(127730), t194751, uint32_t(1)); }); });
}
// D10 111374
Value f14510(Value v_87627) { 
return listed({element(v_87627, 0.0), Value((num(element(v_87627, 1.0)) - 7.0)), element(v_87627, 2.0)});
}
// tube 111457
Value w14527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87704 = c[0]; Value h4_87705 = c[1]; Value Q5_87706 = c[2]; Value l_87707 = c[3]; const Value t194905 = c[4]; needObject(t194905); Value z_87708 = get(t194905, NM(138), SITE(127854)); Value H6_87709 = get(t194905, NM(220), SITE(127855)); Value a2_87710 = c[5]; Value b_87711 = c[6]; 
const Value t194906 = k_87704; needObject(t194906); Value L3_87712 = get(t194906, NM(191), SITE(127856)); Value F6_87713 = get(t194906, NM(311), SITE(127857)); Value pt_87714 = get(t194906, NM(3210), SITE(127858)); Value band7_87715 = get(t194906, NM(609), SITE(127859)); Value sc_87716 = get(t194906, NM(1184), SITE(127860)); Value fine_87717 = get(t194906, NM(872), SITE(127861)); Value o_87718 = Value(function(w14528, "o", 1, {Q5_87706, z_87708, self}, 2)); Value m3_87719 = ({ const Value t194907 = l_87707; ({ const Value t194908[] = {Value(function(w14529, "", 1, {h4_87705}, 2))}; invoke(t194907, NM(53), SITE(127862), t194908, uint32_t(1)); }); }); Value st4_87720 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_87721 = Value(function(w14530, "at15", 3, {pt_87714}, 2));
if (less(lengthOf(m3_87719, SITE(127863)), Value(2.0), 0)) {
return undefined;
}
for (Walk t194909(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_87720}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_87720}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t194909.next();) { const Value t194910 = listOf(t194909.now()); Value e_87727 = element(t194910, 0.0); Value y02_87728 = element(t194910, 1.0); Value y12_87729 = element(t194910, 2.0); Value q2_87730 = element(t194910, 3.0);
(void)({ const Value t194911[] = {m3_87719, Value(function(w14531, "", 1, {o_87718, e_87727}, 2)), add(H6_87709, y02_87728), Value(function(w14532, "", 1, {o_87718, e_87727}, 2)), add(H6_87709, y12_87729), q2_87730, get(self, NM(3216), SITE(127864))}; call(band7_87715, undefined, t194911, uint32_t(7)); });
}
(void)({ const Value t194912[] = {m3_87719, Value(function(w14533, "", 1, {o_87718}, 2)), Value((num(H6_87709) - 0.5)), Value(function(w14534, "", 1, {o_87718}, 2)), Value((num(H6_87709) - 0.5)), ({ const Value t194913[] = {st4_87720, Value(0.5)}; call(G.dim10_3746, undefined, t194913, uint32_t(2)); }), get(self, NM(3216), SITE(127865))}; call(band7_87715, undefined, t194912, uint32_t(7)); });
if (truthy(get(self, NM(895), SITE(127866)))) {
{ double i_87735 = 0.0;
for (; ({ double t194915 = (i_87735 + 1.0); less(Value(t194915), lengthOf(m3_87719, SITE(127867)), 0); }); (i_87735 = (i_87735 + 1.0))) {
{
Value f3_87736 = ({ const Value t194916[] = {element(m3_87719, i_87735)}; call(F6_87713, undefined, t194916, uint32_t(1)); }); Value g_87737 = ({ const Value t194917[] = {element(m3_87719, (i_87735 + 1.0))}; call(F6_87713, undefined, t194917, uint32_t(1)); });
for (Walk t194918(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t194918.next();) { const Value t194919 = listOf(t194918.now()); Value x02_87738 = element(t194919, 0.0); Value y02_87739 = element(t194919, 1.0); Value x12_87740 = element(t194919, 2.0); Value y12_87741 = element(t194919, 3.0);
(void)({ const Value t194920 = self; ({ const Value t194921[] = {({ const Value t194922[] = {f3_87736, add(({ const Value t194923[] = {f3_87736}; call(o_87718, undefined, t194923, uint32_t(1)); }), x02_87738), add(H6_87709, y02_87739)}; call(pt_87714, undefined, t194922, uint32_t(3)); }), ({ const Value t194924[] = {g_87737, add(({ const Value t194925[] = {g_87737}; call(o_87718, undefined, t194925, uint32_t(1)); }), x02_87738), add(H6_87709, y02_87739)}; call(pt_87714, undefined, t194924, uint32_t(3)); }), ({ const Value t194926[] = {g_87737, add(({ const Value t194927[] = {g_87737}; call(o_87718, undefined, t194927, uint32_t(1)); }), x12_87740), add(H6_87709, y12_87741)}; call(pt_87714, undefined, t194926, uint32_t(3)); }), ({ const Value t194928[] = {f3_87736, add(({ const Value t194929[] = {f3_87736}; call(o_87718, undefined, t194929, uint32_t(1)); }), x12_87740), add(H6_87709, y12_87741)}; call(pt_87714, undefined, t194928, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t194920, NM(876), SITE(127868), t194921, uint32_t(6)); }); });
}
}
} }
}
{ double s2_87742 = (std::ceil((num(a2_87710) / 46.0)) * 46.0);
for (; less(Value(s2_87742), b_87711, 0); (void)(s2_87742 = (s2_87742 + 46.0))) {
if ((({ double t194931 = s2_87742; less(Value(t194931), add(get(h4_87705, NM(125), SITE(127869)), Value(14.0)), 1); }) && ({ double t194932 = s2_87742; (t194932 < (num(get(h4_87705, NM(126), SITE(127870))) - 14.0)); }))) {
{
Value p_87743 = ({ const Value t194933[] = {Value(s2_87742)}; call(F6_87713, undefined, t194933, uint32_t(1)); });
(void)({ const Value t194934 = sc_87716; ({ const Value t194935[] = {L3_87712, p_87743, at15_87721, ({ const Value t194936[] = {p_87743}; call(o_87718, undefined, t194936, uint32_t(1)); }), Value((truthy(fine_87717) ? 0.9 : 1.6)), Value(((num(H6_87709) - 0.5) + 0.4)), Value(0.9), st4_87720, Value((-0.4)), get(self, NM(3216), SITE(127871))}; invoke(t194934, NM(926), SITE(127872), t194935, uint32_t(10)); }); });
for (Walk t194937(listed({Value((-1.0)), Value(1.0)})); t194937.next();) { Value e_87744 = t194937.now();
(void)({ const Value t194938 = L3_87712; ({ const Value t194939[] = {({ const Value t194940[] = {p_87743, ({ const Value t194941[] = {p_87743}; call(o_87718, undefined, t194941, uint32_t(1)); }), Value((num(H6_87709) - 4.4))}; call(pt_87714, undefined, t194940, uint32_t(3)); }), ({ const Value t194942[] = {p_87743, ({ Value t194944 = ({ const Value t194943[] = {p_87743}; call(o_87718, undefined, t194943, uint32_t(1)); }); add(t194944, Value((num(e_87744) * 0.5))); }), Value((num(H6_87709) - 4.4))}; call(pt_87714, undefined, t194942, uint32_t(3)); }), ({ const Value t194945[] = {p_87743, ({ Value t194947 = ({ const Value t194946[] = {p_87743}; call(o_87718, undefined, t194946, uint32_t(1)); }); add(t194947, Value((num(e_87744) * 3.4))); }), Value((num(H6_87709) - 0.5))}; call(pt_87714, undefined, t194945, uint32_t(3)); }), ({ const Value t194948[] = {p_87743, ({ Value t194950 = ({ const Value t194949[] = {p_87743}; call(o_87718, undefined, t194949, uint32_t(1)); }); add(t194950, Value((num(e_87744) * 2.4))); }), Value((num(H6_87709) - 0.5))}; call(pt_87714, undefined, t194948, uint32_t(3)); }), ({ const Value t194951[] = {st4_87720, Value(0.8)}; call(G.dim10_3746, undefined, t194951, uint32_t(2)); }), get(self, NM(3216), SITE(127873))}; invoke(t194938, NM(1660), SITE(127874), t194939, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// middle2 112371
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value p_88372 = c[0]; 
double a2_88373 = 0.0; double x_88374 = 0.0;
{ double i_88375 = 0.0; double j_88376 = (num(lengthOf(p_88372, SITE(128662))) - 1.0);
for (; ({ double t195822 = i_88375; less(Value(t195822), lengthOf(p_88372, SITE(128663)), 0); }); (void)(j_88376 = ({ const double t195820 = i_88375; i_88375 = (t195820 + 1.0); t195820; }))) {
{
double k_88377 = ({ double t195825 = ({ Value t195823 = element(element(p_88372, j_88376), 0.0); (num(t195823) * num(element(element(p_88372, i_88375), 1.0))); }); (t195825 - ({ Value t195824 = element(element(p_88372, i_88375), 0.0); (num(t195824) * num(element(element(p_88372, j_88376), 1.0))); })); });
(void)(a2_88373 = (a2_88373 + k_88377));
(void)(x_88374 = ({ double t195827 = x_88374; (t195827 + (num(({ Value t195826 = element(element(p_88372, j_88376), 0.0); add(t195826, element(element(p_88372, i_88375), 0.0)); })) * k_88377)); }));
}
} }
return (less(({ const Value t195829[] = {Value(a2_88373)}; call(G.abs10_3766, undefined, t195829, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_88372, 0.0), 0.0) : Value(({ double t195828 = (x_88374 / 3.0); (t195828 / a2_88373); })));
}
// hintOf 113136
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value what_88488 = c[0]; 
return ({ const Value t196042 = element(G.HINT_3570, what_88488); truthy(t196042) ? t196042 : Value(object()); });
}
// board 113441
Value w14710(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7144;
}
// boards9 114725
Value w14772(const Call& c) { (void)c;     Value m3_88702 = c[0]; Value a2_88703 = c[1]; Value b_88704 = c[2]; 
Value l_88705 = Value(array());
{ double X_88706 = 100.0;
for (; ({ double t196633 = X_88706; (t196633 < (num(get(m3_88702, NM(1763), SITE(129209))) - 20.0)); }); (void)(X_88706 = (X_88706 + 100.0))) {
(void)({ const Value t196634 = l_88705; ({ const Value t196635[] = {listed({Value(X_88706), add(Value(X_88706), TX(1850)), Value(0.0)})}; invoke(t196634, NM(2), SITE(129210), t196635, uint32_t(1)); }); });
} }
for (Walk t196636(listed({Value(100.0), Value(50.0)})); t196636.next();) { Value q2_88707 = t196636.now();
if (({ double t196637 = (num(get(m3_88702, NM(76), SITE(129211))) - num(q2_88707)); less(Value(t196637), add(get(m3_88702, NM(1763), SITE(129212)), Value(20.0)), 1); })) {
(void)({ const Value t196638 = l_88705; ({ const Value t196639[] = {listed({Value((num(get(m3_88702, NM(76), SITE(129213))) - num(q2_88707))), add(q2_88707, TX(1850)), Value(1.0)})}; invoke(t196638, NM(2), SITE(129214), t196639, uint32_t(1)); }); });
}
}
return ({ const Value t196640 = l_88705; ({ const Value t196641[] = {Value(function(w14773, "", 1, {m3_88702, a2_88703, b_88704}, 2))}; invoke(t196640, NM(53), SITE(129215), t196641, uint32_t(1)); }); });
}
// cut3 116360
Value f14929(Value q2_89532, Value r_89533, Value p_89534, double u_89523, double w0_89522, Value at15_89360, Value side7_89398, Value oy_89338) { Globals& G = *now_; 
Value h4_89535 = ({ const Value t198511[] = {get(q2_89532, NM(202), SITE(130798)), get(r_89533, NM(202), SITE(130799)), Value(u_89523)}; call(G.mix3_256, undefined, t198511, uint32_t(3)); });
return ({ Obj* t198512 = object(4); copyInto(t198512, q2_89532); t198512->put(NM(247), Value(w0_89522)); t198512->put(NM(202), h4_89535); t198512->put(NM(253), f14905(p_89534, Value((num(side7_89398) * num(add((less(side7_89398, Value(0.0), 0) ? get(p_89534, NM(1698), SITE(130800)) : get(p_89534, NM(1699), SITE(130801))), Value(w0_89522))))), h4_89535, oy_89338)); Value{t198512}; });
}
// dim15 116762
Value f15009(Value c2_89873, double k_89874) { 
return ({ const Value t199146 = c2_89873; ({ const Value t199147[] = {Value(function(w15010, "", 1, {Value(k_89874)}, 2))}; invoke(t199146, NM(16), SITE(131336), t199147, uint32_t(1)); }); });
}
// function 117094
Value w15067(const Call& c) { (void)c;     Value i_90271 = c[0]; 
return Value(((equal(get(i_90271, NM(57), SITE(131920)), TX(48)) || equal(get(i_90271, NM(57), SITE(131921)), TX(413))) || equal(get(i_90271, NM(57), SITE(131922)), TX(49))));
}
// function 117153
Value w15079(const Call& c) { (void)c;      
return Value(0.0);
}
// function 117532
Value w15121(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_90608 = c.fn->held_()[0]; const Value i_90590 = c.fn->held_()[1]; const Value sg_90597 = c.fn->held_()[2]; const double lat2_90598 = num(c.fn->held_()[3]);  Value m3_90636 = c[0]; Value b_90637 = c[1]; 
Value q2_90638 = ({ const Value t200577[] = {({ const Value t200578[] = {Value(({ Value t200580 = ({ Value t200579 = get(i_90590, NM(113), SITE(132945)); add(t200579, Value((num(get(i_90590, NM(813), SITE(132946))) / 2.0))); }); (num(t200580) - (num(sg_90597) * num(m3_90636))); })), get(i_90590, NM(113), SITE(132947)), ({ Value t200581 = get(i_90590, NM(113), SITE(132948)); add(t200581, get(i_90590, NM(813), SITE(132949))); })}; call(G.clamp4_255, undefined, t200578, uint32_t(3)); }), Value((lat2_90598 + (num(sg_90597) * num(b_90637))))}; call(at15_90608, undefined, t200577, uint32_t(2)); });
return listed({element(q2_90638, 0.0), element(q2_90638, 2.0), element(q2_90638, 1.0)});
}
// shade8 117613
Value f15133(Value q3_90771, double f3_90772) { 
return listed({Value((num(element(q3_90771, 0.0)) * f3_90772)), Value((num(element(q3_90771, 1.0)) * f3_90772)), Value((num(element(q3_90771, 2.0)) * f3_90772))});
}
// cut3 118123
Value f15174(Value e_90997, Value yaw_90960) { Globals& G = *now_; 
return listed({({ const Value t201563[] = {Value((num(yaw_90960) - num(get(e_90997, NM(125), SITE(133980)))))}; call(G.wrap_3968, undefined, t201563, uint32_t(1)); }), Value(0.0), Value(({ Value t201564 = get(e_90997, NM(311), SITE(133981)); (num(t201564) / num(get(e_90997, NM(813), SITE(133982)))); })), Value(({ Value t201565 = get(e_90997, NM(311), SITE(133983)); (num(t201565) / num(get(e_90997, NM(3303), SITE(133984)))); }))});
}
// lid 120115
Value w15279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91363 = c[0]; 
(void)({ const Value t202371 = P15_91363; ({ const Value t202372[] = {({ const Value t202373[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t202373, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.4), TX(1456), Value(0.6)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t202371, NM(265), SITE(134330), t202372, uint32_t(4)); }); });
return undefined;
}
// back 120576
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91452 = c[0]; 
(void)({ const Value t202833[] = {P15_91452, ({ const Value t202834[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx2_4003, undefined, t202834, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_4046, undefined, t202833, uint32_t(5)); });
(void)({ const Value t202835 = P15_91452; ({ const Value t202836[] = {({ const Value t202837[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx2_4003, undefined, t202837, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t202835, NM(201), SITE(134473), t202836, uint32_t(3)); }); });
(void)({ const Value t202838 = P15_91452; ({ const Value t202839[] = {({ const Value t202840[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx2_4003, undefined, t202840, uint32_t(5)); }), Value(0.6), TX(2616), Value(0.4)}; invoke(t202838, NM(203), SITE(134474), t202839, uint32_t(4)); }); });
(void)({ const Value t202841 = P15_91452; ({ const Value t202842[] = {({ const Value t202843[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx2_4003, undefined, t202843, uint32_t(5)); }), TX(2594), Value(0.7)}; invoke(t202841, NM(201), SITE(134475), t202842, uint32_t(3)); }); });
Value L3_91453 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t202844[] = {P15_91452, L3_91453, TX(9069), Value(true), Value(4.0), TX(2594)}; call(G.lam_7176, undefined, t202844, uint32_t(6)); });
(void)({ const Value t202845[] = {P15_91452, Value(46.0), Value(74.0), TX(263), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7179, undefined, t202845, uint32_t(7)); });
(void)({ const Value t202846[] = {P15_91452, Value(61.0), TX(2611)}; call(G.plate5_7180, undefined, t202846, uint32_t(3)); });
(void)({ const Value t202847 = P15_91452; ({ const Value t202848[] = {({ const Value t202849[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx2_4003, undefined, t202849, uint32_t(5)); }), TX(9000)}; invoke(t202847, NM(126), SITE(134476), t202848, uint32_t(2)); }); });
(void)({ const Value t202850 = P15_91452; ({ const Value t202851[] = {TX(1522), ({ const Value t202852[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx2_4003, undefined, t202852, uint32_t(5)); })}; invoke(t202850, NM(286), SITE(134477), t202851, uint32_t(2)); }); });
(void)({ const Value t202853[] = {P15_91452, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_4018, undefined, t202853, uint32_t(4)); });
return undefined;
}
// function 121162
Value w15357(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91545 = c.fn->held_()[0]; const Value back5_91546 = c.fn->held_()[1]; const Value hats_91549 = c.fn->held_()[2];  const Value t203539 = listOf(c[0]); Value x_91550 = element(t203539, 0.0); Value y_91551 = element(t203539, 1.0); Value col_91552 = element(t203539, 2.0); Value i_91553 = c[1]; 
if (truthy(get(get(P15_91545, NM(142), SITE(134663)), NM(583), SITE(134664)))) {
return undefined;
}
(void)({ Value t203540 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_91553); Value t203541 = ({ 0.0; undefined; }); f4920(P15_91545, x_91550, y_91551, 1.0, col_91552, t203540, t203541, Value(!truthy(back5_91546))); });
Value h4_91554 = element(hats_91549, i_91553);
(void)({ const Value t203542 = P15_91545; ({ const Value t203543[] = {({ const Value t203544[] = {x_91550, add(y_91551, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov2_4004, undefined, t203544, uint32_t(4)); }), h4_91554}; invoke(t203542, NM(201), SITE(134665), t203543, uint32_t(2)); }); });
(void)({ const Value t203545 = P15_91545; ({ const Value t203546[] = {glue({TX(260), Value((num(x_91550) - 8.6)), TX(1), add(y_91551, Value(5.0)), TX(2610), Value((num(x_91550) - 8.0)), TX(1), add(y_91551, Value(15.0)), TX(231), add(x_91550, Value(8.0)), TX(1), add(y_91551, Value(15.0)), TX(231), add(x_91550, Value(8.6)), TX(1), add(y_91551, Value(5.0)), TX(262)}), h4_91554}; invoke(t203545, NM(201), SITE(134666), t203546, uint32_t(2)); }); });
(void)({ const Value t203547 = P15_91545; ({ const Value t203548[] = {glue({TX(260), Value((num(x_91550) - 8.6)), TX(1), add(y_91551, Value(5.0)), TX(2610), Value((num(x_91550) - 8.0)), TX(1), add(y_91551, Value(15.0)), TX(231), add(x_91550, Value(8.0)), TX(1), add(y_91551, Value(15.0)), TX(231), add(x_91550, Value(8.6)), TX(1), add(y_91551, Value(5.0)), TX(262)}), add(y_91551, Value(5.0)), add(y_91551, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203547, NM(265), SITE(134667), t203548, uint32_t(4)); }); });
return undefined;
}
// back 121690
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91627 = c[0]; 
(void)({ const Value t204159[] = {P15_91627, TX(9146)}; call(G.line5_4026, undefined, t204159, uint32_t(2)); });
(void)({ const Value t204160 = P15_91627; ({ const Value t204161[] = {({ const Value t204162[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_4005, undefined, t204162, uint32_t(5)); }), TX(1517), Value(0.7)}; invoke(t204160, NM(201), SITE(134832), t204161, uint32_t(3)); }); });
(void)({ const Value t204163[] = {P15_91627, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9147), Value(true), Value(2.6), TX(9000)}; call(G.lam_7176, undefined, t204163, uint32_t(6)); });
(void)({ const Value t204164 = P15_91627; ({ const Value t204165[] = {TX(1522), ({ const Value t204166[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx2_4003, undefined, t204166, uint32_t(5)); })}; invoke(t204164, NM(286), SITE(134833), t204165, uint32_t(2)); }); });
(void)({ const Value t204167 = P15_91627; ({ const Value t204168[] = {({ const Value t204169[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx2_4003, undefined, t204169, uint32_t(5)); }), TX(1523), Value(0.8)}; invoke(t204167, NM(201), SITE(134834), t204168, uint32_t(3)); }); });
(void)f4929(P15_91627);
(void)({ const Value t204170[] = {P15_91627, Value(76.0), TX(407), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7180, undefined, t204170, uint32_t(5)); });
return undefined;
}
// tape 121764
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91635 = c[0]; Value x_91636 = c[1]; Value y02_91637 = c[2]; Value y12_91638 = c[3]; 
{ Value y_91639 = y02_91637;
for (; ({ Value t204201 = y_91639; less(t204201, Value((num(y12_91638) - 14.0)), 0); }); (void)(y_91639 = add(y_91639, Value(24.0)))) {
(void)({ const Value t204202 = P15_91635; ({ const Value t204203[] = {({ const Value t204204[] = {Value((num(x_91636) - 2.0)), y_91639, add(x_91636, Value(2.0)), add(y_91639, Value(16.0))}; call(G.bx2_4003, undefined, t204204, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204202, NM(126), SITE(134842), t204203, uint32_t(3)); }); });
} }
{ double q2_91640 = 6.0;
for (; ({ double t204206 = q2_91640; (t204206 < (num(x_91636) - 10.0)); }); (void)(q2_91640 = (q2_91640 + 24.0))) {
(void)({ const Value t204207 = P15_91635; ({ const Value t204208[] = {({ const Value t204209[] = {Value(q2_91640), Value((num(y12_91638) - 4.0)), Value((q2_91640 + 16.0)), y12_91638}; call(G.bx2_4003, undefined, t204209, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204207, NM(126), SITE(134843), t204208, uint32_t(3)); }); });
} }
return undefined;
}
// nose 123123
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91905 = c[0]; 
(void)({ const Value t205607 = P15_91905; ({ const Value t205608[] = {({ const Value t205609[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4003, undefined, t205609, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205607, NM(201), SITE(135283), t205608, uint32_t(2)); }); });
(void)({ const Value t205610 = P15_91905; ({ const Value t205611[] = {({ const Value t205612[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_4002, undefined, t205612, uint32_t(4)); }), TX(1456), Value(0.9)}; invoke(t205610, NM(201), SITE(135284), t205611, uint32_t(3)); }); });
(void)({ const Value t205613 = P15_91905; ({ const Value t205614[] = {({ const Value t205615[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_4002, undefined, t205615, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205613, NM(1869), SITE(135285), t205614, uint32_t(4)); }); });
(void)({ const Value t205616 = P15_91905; ({ const Value t205617[] = {({ const Value t205618[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx2_4003, undefined, t205618, uint32_t(5)); }), TX(2632)}; invoke(t205616, NM(201), SITE(135286), t205617, uint32_t(2)); }); });
(void)({ const Value t205619 = P15_91905; ({ const Value t205620[] = {({ const Value t205621[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx2_4003, undefined, t205621, uint32_t(5)); }), TX(2594)}; invoke(t205619, NM(201), SITE(135287), t205620, uint32_t(2)); }); });
(void)({ const Value t205622 = P15_91905; ({ const Value t205623[] = {TX(9232), Value(2.2), TX(2632), Value(1.0)}; invoke(t205622, NM(203), SITE(135288), t205623, uint32_t(4)); }); });
(void)({ const Value t205624 = P15_91905; ({ const Value t205625[] = {({ const Value t205626[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx2_4003, undefined, t205626, uint32_t(5)); }), TX(1525)}; invoke(t205624, NM(126), SITE(135289), t205625, uint32_t(2)); }); });
(void)({ const Value t205627[] = {P15_91905, Value(46.0), Value(40.0)}; call(G.drawbar_4099, undefined, t205627, uint32_t(3)); });
return undefined;
}
// nose 123802
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92052 = c[0]; 
(void)({ Value t206541 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4927(P15_92052, t206541, TX(13), made(SHAPE(703), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_92053 = ({ const Value t206542[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_4005, undefined, t206542, uint32_t(7)); });
(void)({ const Value t206543 = P15_92052; ({ const Value t206544[] = {d_92053, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t206543, NM(201), SITE(135630), t206544, uint32_t(2)); }); });
(void)({ const Value t206545[] = {P15_92052, TX(212), ({ const Value t206546[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx2_4003, undefined, t206546, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206545, uint32_t(3)); });
(void)({ const Value t206547[] = {P15_92052, TX(1946), ({ const Value t206548[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx2_4003, undefined, t206548, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206547, uint32_t(3)); });
(void)({ const Value t206549[] = {P15_92052, Value(25.0), Value(48.0), TX(2616), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7179, undefined, t206549, uint32_t(7)); });
(void)({ const Value t206550 = P15_92052; ({ const Value t206551[] = {({ const Value t206552[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx2_4003, undefined, t206552, uint32_t(5)); }), TX(2645)}; invoke(t206550, NM(201), SITE(135631), t206551, uint32_t(2)); }); });
(void)({ const Value t206553 = P15_92052; ({ const Value t206554[] = {({ const Value t206555[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov2_4004, undefined, t206555, uint32_t(3)); }), TX(2594)}; invoke(t206553, NM(201), SITE(135632), t206554, uint32_t(2)); }); });
(void)({ const Value t206556 = P15_92052; ({ const Value t206557[] = {({ const Value t206558[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov2_4004, undefined, t206558, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t206556, NM(201), SITE(135633), t206557, uint32_t(2)); }); });
return undefined;
}
// nose 124438
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92173 = c[0]; 
(void)({ const Value t207190 = P15_92173; ({ const Value t207191[] = {({ const Value t207192[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4004, undefined, t207192, uint32_t(4)); }), Value(0.8), TX(2589), Value(0.5)}; invoke(t207190, NM(203), SITE(135814), t207191, uint32_t(4)); }); });
(void)({ const Value t207193[] = {P15_92173, Value(92.0), Value(108.0)}; call(G.deck3_4087, undefined, t207193, uint32_t(3)); });
(void)({ const Value t207194 = P15_92173; ({ const Value t207195[] = {({ const Value t207196[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx2_4003, undefined, t207196, uint32_t(4)); }), TX(2594)}; invoke(t207194, NM(126), SITE(135815), t207195, uint32_t(2)); }); });
return undefined;
}
// CHROME 126885
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92912 = c[0]; Value x_92913 = c[1]; Value y_92914 = c[2]; Value w_92915 = c[3]; Value h4_92916 = c[4]; 
(void)({ const Value t212003 = P15_92912; ({ const Value t212004[] = {({ const Value t212005[] = {x_92913, y_92914, w_92915, h4_92916}; call(G.box6_4164, undefined, t212005, uint32_t(4)); }), x_92913, add(x_92913, w_92915), G.SHINE_4182}; invoke(t212003, NM(1868), SITE(137479), t212004, uint32_t(4)); }); });
(void)({ const Value t212006 = P15_92912; ({ const Value t212007[] = {({ const Value t212008[] = {Value(((-num(x_92913)) - num(w_92915))), y_92914, w_92915, h4_92916}; call(G.box6_4164, undefined, t212008, uint32_t(4)); }), Value(((-num(x_92913)) - num(w_92915))), Value((-num(x_92913))), G.SHINE_4182}; invoke(t212006, NM(1868), SITE(137480), t212007, uint32_t(4)); }); });
return undefined;
}
// front 127013
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92950 = c[0]; 
(void)({ const Value t212216 = P15_92950; ({ const Value t212217[] = {({ const Value t212218[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4164, undefined, t212218, uint32_t(4)); }), TX(242)}; invoke(t212216, NM(201), SITE(137554), t212217, uint32_t(2)); }); });
(void)({ const Value t212219 = P15_92950; ({ const Value t212220[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t212219, NM(582), SITE(137555), t212220, uint32_t(3)); }); });
(void)({ const Value t212221[] = {P15_92950, ({ const Value t212222[] = {G.E41f_4189}; call(G.half2_4159, undefined, t212222, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4166, undefined, t212221, uint32_t(6)); });
(void)({ const Value t212223[] = {P15_92950, ({ const Value t212224[] = {TX(10292)}; call(G.half2_4159, undefined, t212224, uint32_t(1)); }), ({ const Value t212225[] = {TX(10293)}; call(G.half2_4159, undefined, t212225, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_4168, undefined, t212223, uint32_t(5)); });
(void)({ const Value t212226 = P15_92950; ({ const Value t212227[] = {({ const Value t212228[] = {TX(10294)}; call(G.shut_4161, undefined, t212228, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t212226, NM(126), SITE(137556), t212227, uint32_t(3)); }); });
(void)({ const Value t212229 = P15_92950; ({ const Value t212230[] = {({ const Value t212231[] = {TX(10295)}; call(G.run4_4162, undefined, t212231, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t212229, NM(569), SITE(137557), t212230, uint32_t(4)); }); });
(void)({ const Value t212232 = P15_92950; ({ const Value t212233[] = {({ const Value t212234[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_4164, undefined, t212234, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t212232, NM(201), SITE(137558), t212233, uint32_t(3)); }); });
(void)({ const Value t212235 = P15_92950; ({ const Value t212236[] = {({ const Value t212237[] = {TX(10296)}; call(G.half2_4159, undefined, t212237, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t212235, NM(265), SITE(137559), t212236, uint32_t(4)); }); });
(void)({ const Value t212238 = P15_92950; ({ const Value t212239[] = {({ const Value t212240[] = {TX(10297)}; call(G.run4_4162, undefined, t212240, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212238, NM(203), SITE(137560), t212239, uint32_t(4)); }); });
(void)({ const Value t212241 = P15_92950; ({ const Value t212242[] = {({ const Value t212243[] = {TX(10298)}; call(G.run4_4162, undefined, t212243, uint32_t(1)); }), Value(1.1), TX(242), Value(1.0)}; invoke(t212241, NM(203), SITE(137561), t212242, uint32_t(4)); }); });
(void)({ const Value t212244 = P15_92950; ({ const Value t212245[] = {({ const Value t212246[] = {TX(10299)}; call(G.run4_4162, undefined, t212246, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212244, NM(203), SITE(137562), t212245, uint32_t(4)); }); });
(void)({ const Value t212247 = P15_92950; ({ const Value t212248[] = {({ const Value t212249[] = {TX(10300)}; call(G.run4_4162, undefined, t212249, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t212247, NM(203), SITE(137563), t212248, uint32_t(4)); }); });
(void)({ const Value t212250 = P15_92950; ({ const Value t212251[] = {({ const Value t212252[] = {TX(10301)}; call(G.half2_4159, undefined, t212252, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1456), Value(0.26)}), listed({Value(0.25), TX(1456), Value(0.34)}), listed({Value(0.6), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t212250, NM(265), SITE(137564), t212251, uint32_t(4)); }); });
(void)({ const Value t212253 = P15_92950; ({ const Value t212254[] = {({ const Value t212255[] = {TX(10302)}; call(G.arch2_4160, undefined, t212255, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.85)}; invoke(t212253, NM(203), SITE(137565), t212254, uint32_t(4)); }); });
(void)({ const Value t212256 = P15_92950; ({ const Value t212257[] = {({ const Value t212258[] = {TX(10303)}; call(G.run4_4162, undefined, t212258, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t212256, NM(569), SITE(137566), t212257, uint32_t(4)); }); });
for (Walk t212259(listed({Value((-1.0)), Value(1.0)})); t212259.next();) { Value s2_92952 = t212259.now();
{
Value q2_92953 = ({ const Value t212260[] = {glue({Value((num(s2_92952) * 8.0)), TX(10304), Value((num(s2_92952) * 8.4)), TX(10305), Value((num(s2_92952) * 9.6)), TX(10306), Value((num(s2_92952) * 13.0)), TX(10307), Value((num(s2_92952) * 17.0)), TX(10308), Value((num(s2_92952) * 21.0)), TX(10309)})}; call(G.shut_4161, undefined, t212260, uint32_t(1)); });
(void)({ const Value t212261 = P15_92950; ({ const Value t212262[] = {q2_92953, Value(({ double t212263 = (num(s2_92952) * 8.0); Jmin(t212263, (num(s2_92952) * 21.0)); })), Value(({ double t212264 = (num(s2_92952) * 8.0); Jmax(t212264, (num(s2_92952) * 21.0)); })), (less(s2_92952, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.22), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.0)})}) : listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.78), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.4)})}))}; invoke(t212261, NM(1868), SITE(137567), t212262, uint32_t(4)); }); });
}
}
(void)({ const Value t212265 = P15_92950; ({ const Value t212266[] = {({ const Value t212267[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov3_4163, undefined, t212267, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.15)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t212265, NM(1869), SITE(137568), t212266, uint32_t(4)); }); });
(void)({ const Value t212268 = P15_92950; ({ const Value t212269[] = {({ const Value t212270[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov3_4163, undefined, t212270, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212268, NM(126), SITE(137569), t212269, uint32_t(2)); }); });
(void)({ const Value t212271 = P15_92950; ({ const Value t212272[] = {({ const Value t212273[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4163, undefined, t212273, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t212271, NM(126), SITE(137570), t212272, uint32_t(2)); }); });
(void)({ const Value t212274 = P15_92950; ({ const Value t212275[] = {({ const Value t212276[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4163, undefined, t212276, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212274, NM(1869), SITE(137571), t212275, uint32_t(4)); }); });
(void)({ const Value t212277 = P15_92950; ({ const Value t212278[] = {TX(1946), ({ const Value t212279[] = {TX(10310)}; call(G.shut_4161, undefined, t212279, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t212277, NM(286), SITE(137572), t212278, uint32_t(3)); }); });
(void)({ const Value t212280 = P15_92950; ({ const Value t212281[] = {({ const Value t212282[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov3_4163, undefined, t212282, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t212280, NM(126), SITE(137573), t212281, uint32_t(2)); }); });
(void)({ const Value t212283 = P15_92950; ({ const Value t212284[] = {TX(212), ({ const Value t212285[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4163, undefined, t212285, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t212283, NM(286), SITE(137574), t212284, uint32_t(3)); }); });
(void)({ const Value t212286 = P15_92950; ({ const Value t212287[] = {TX(9002), TX(10311), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t212286, NM(286), SITE(137575), t212287, uint32_t(3)); }); });
(void)({ const Value t212288 = P15_92950; ({ const Value t212289[] = {({ const Value t212290[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4163, undefined, t212290, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212288, NM(1869), SITE(137576), t212289, uint32_t(4)); }); });
(void)({ const Value t212291 = P15_92950; ({ const Value t212292[] = {({ const Value t212293[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov3_4163, undefined, t212293, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t212291, NM(126), SITE(137577), t212292, uint32_t(3)); }); });
(void)({ const Value t212294 = P15_92950; ({ const Value t212295[] = {({ const Value t212296[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov3_4163, undefined, t212296, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.4)})})}; invoke(t212294, NM(1869), SITE(137578), t212295, uint32_t(4)); }); });
(void)({ const Value t212297 = P15_92950; ({ const Value t212298[] = {({ const Value t212299[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov3_4163, undefined, t212299, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212297, NM(126), SITE(137579), t212298, uint32_t(2)); }); });
(void)({ const Value t212300 = P15_92950; ({ const Value t212301[] = {TX(9002), ({ const Value t212302[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4163, undefined, t212302, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t212300, NM(286), SITE(137580), t212301, uint32_t(3)); }); });
(void)({ const Value t212303 = P15_92950; ({ const Value t212304[] = {({ const Value t212305[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4163, undefined, t212305, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t212303, NM(1869), SITE(137581), t212304, uint32_t(4)); }); });
(void)({ const Value t212306 = P15_92950; ({ const Value t212307[] = {({ const Value t212308[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov3_4163, undefined, t212308, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t212306, NM(569), SITE(137582), t212307, uint32_t(4)); }); });
(void)({ const Value t212309 = P15_92950; ({ const Value t212310[] = {({ const Value t212311[] = {TX(10312)}; call(G.half2_4159, undefined, t212311, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.6), TX(1517), Value(0.1)}), listed({Value(0.9), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.28)})})}; invoke(t212309, NM(265), SITE(137583), t212310, uint32_t(4)); }); });
(void)({ const Value t212312 = P15_92950; ({ const Value t212313[] = {({ const Value t212314[] = {TX(10313)}; call(G.arch2_4160, undefined, t212314, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.35)}; invoke(t212312, NM(203), SITE(137584), t212313, uint32_t(4)); }); });
(void)({ const Value t212315 = P15_92950; ({ const Value t212316[] = {({ const Value t212317[] = {TX(10314)}; call(G.shut_4161, undefined, t212317, uint32_t(1)); }), TX(1523)}; invoke(t212315, NM(126), SITE(137585), t212316, uint32_t(2)); }); });
(void)({ const Value t212318 = P15_92950; ({ const Value t212319[] = {({ const Value t212320[] = {TX(10314)}; call(G.shut_4161, undefined, t212320, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t212318, NM(1869), SITE(137586), t212319, uint32_t(4)); }); });
(void)({ const Value t212321 = P15_92950; ({ const Value t212322[] = {({ const Value t212323[] = {TX(10314)}; call(G.shut_4161, undefined, t212323, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t212321, NM(569), SITE(137587), t212322, uint32_t(4)); }); });
(void)({ const Value t212324 = P15_92950; ({ const Value t212325[] = {({ const Value t212326[] = {TX(10315)}; call(G.half2_4159, undefined, t212326, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t212324, NM(201), SITE(137588), t212325, uint32_t(2)); }); });
(void)({ const Value t212327 = P15_92950; ({ const Value t212328[] = {({ const Value t212329[] = {TX(10315)}; call(G.half2_4159, undefined, t212329, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212327, NM(203), SITE(137589), t212328, uint32_t(4)); }); });
(void)({ const Value t212330 = P15_92950; ({ const Value t212331[] = {({ const Value t212332[] = {TX(10316)}; call(G.half2_4159, undefined, t212332, uint32_t(1)); }), TX(242)}; invoke(t212330, NM(201), SITE(137590), t212331, uint32_t(2)); }); });
(void)({ const Value t212333 = P15_92950; ({ const Value t212334[] = {({ const Value t212335[] = {TX(10317)}; call(G.arch2_4160, undefined, t212335, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t212333, NM(203), SITE(137591), t212334, uint32_t(4)); }); });
(void)({ const Value t212336 = P15_92950; ({ const Value t212337[] = {({ const Value t212338[] = {TX(10318)}; call(G.half2_4159, undefined, t212338, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t212336, NM(265), SITE(137592), t212337, uint32_t(4)); }); });
(void)({ const Value t212339 = P15_92950; ({ const Value t212340[] = {({ const Value t212341[] = {TX(10319)}; call(G.run4_4162, undefined, t212341, uint32_t(1)); }), Value(0.5), TX(1456), Value(0.4)}; invoke(t212339, NM(569), SITE(137593), t212340, uint32_t(4)); }); });
Value M7_92951 = ({ const Value t212342[] = {TX(10320)}; call(G.half2_4159, undefined, t212342, uint32_t(1)); });
(void)({ const Value t212343 = P15_92950; ({ const Value t212344[] = {M7_92951, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t212343, NM(201), SITE(137594), t212344, uint32_t(2)); }); });
(void)({ const Value t212345 = P15_92950; ({ const Value t212346[] = {M7_92951, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t212345, NM(265), SITE(137595), t212346, uint32_t(4)); }); });
(void)({ const Value t212347 = P15_92950; ({ const Value t212348[] = {M7_92951, Value(0.4), TX(2589), Value(0.7)}; invoke(t212347, NM(203), SITE(137596), t212348, uint32_t(4)); }); });
(void)({ const Value t212349 = P15_92950; ({ const Value t212350[] = {({ const Value t212351[] = {TX(10321)}; call(G.half2_4159, undefined, t212351, uint32_t(1)); }), TX(242)}; invoke(t212349, NM(201), SITE(137597), t212350, uint32_t(2)); }); });
for (Walk t212352(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t212352.next();) { Value y_92954 = t212352.now();
(void)({ const Value t212353 = P15_92950; ({ const Value t212354[] = {glue({TX(260), ({ const Value t212355[] = {Value(((-41.0) - ((num(y_92954) - 22.0) * 0.6)))}; call(G.R_4155, undefined, t212355, uint32_t(1)); }), TX(1), y_92954, TX(9424), ({ const Value t212356[] = {Value((41.0 + ((num(y_92954) - 22.0) * 0.6)))}; call(G.R_4155, undefined, t212356, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t212353, NM(203), SITE(137598), t212354, uint32_t(4)); }); });
}
(void)({ const Value t212357 = P15_92950; ({ const Value t212358[] = {({ const Value t212359[] = {TX(10322)}; call(G.arch2_4160, undefined, t212359, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t212357, NM(203), SITE(137599), t212358, uint32_t(4)); }); });
(void)({ const Value t212360 = P15_92950; ({ const Value t212361[] = {({ const Value t212362[] = {TX(10323)}; call(G.shut_4161, undefined, t212362, uint32_t(1)); }), TX(242)}; invoke(t212360, NM(126), SITE(137600), t212361, uint32_t(2)); }); });
(void)({ const Value t212363 = P15_92950; ({ const Value t212364[] = {({ const Value t212365[] = {TX(10324)}; call(G.shut_4161, undefined, t212365, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t212363, NM(1869), SITE(137601), t212364, uint32_t(4)); }); });
(void)({ const Value t212366 = P15_92950; ({ const Value t212367[] = {({ const Value t212368[] = {TX(10325)}; call(G.run4_4162, undefined, t212368, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t212366, NM(569), SITE(137602), t212367, uint32_t(4)); }); });
(void)({ const Value t212369 = P15_92950; ({ const Value t212370[] = {({ const Value t212371[] = {TX(10326)}; call(G.half2_4159, undefined, t212371, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212369, NM(265), SITE(137603), t212370, uint32_t(4)); }); });
(void)({ const Value t212372 = P15_92950; ({ const Value t212373[] = {({ const Value t212374[] = {TX(10327)}; call(G.shut_4161, undefined, t212374, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212372, NM(1869), SITE(137604), t212373, uint32_t(4)); }); });
(void)({ const Value t212375 = P15_92950; ({ const Value t212376[] = {({ const Value t212377[] = {TX(10328)}; call(G.run4_4162, undefined, t212377, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t212375, NM(569), SITE(137605), t212376, uint32_t(4)); }); });
(void)({ const Value t212378 = P15_92950; ({ const Value t212379[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t212378, NM(614), SITE(137606), t212379, uint32_t(4)); }); });
(void)({ const Value t212380 = P15_92950; ({ const Value t212381[] = {({ const Value t212382[] = {TX(10329)}; call(G.run4_4162, undefined, t212382, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t212380, NM(569), SITE(137607), t212381, uint32_t(4)); }); });
return undefined;
}
// bonnet 127930
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93099 = c[0]; 
Value b_93100 = ({ const Value t214250[] = {TX(10708)}; call(G.shut_4161, undefined, t214250, uint32_t(1)); });
(void)({ const Value t214251 = P15_93099; ({ const Value t214252[] = {b_93100, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t214251, NM(265), SITE(138220), t214252, uint32_t(4)); }); });
(void)({ const Value t214253 = P15_93099; ({ const Value t214254[] = {({ const Value t214255[] = {TX(10709)}; call(G.run4_4162, undefined, t214255, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t214253, NM(203), SITE(138221), t214254, uint32_t(4)); }); });
(void)({ const Value t214256 = P15_93099; ({ const Value t214257[] = {({ const Value t214258[] = {TX(10710)}; call(G.run4_4162, undefined, t214258, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t214256, NM(203), SITE(138222), t214257, uint32_t(4)); }); });
(void)({ const Value t214259 = P15_93099; ({ const Value t214260[] = {({ const Value t214261[] = {TX(10711)}; call(G.run4_4162, undefined, t214261, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214259, NM(203), SITE(138223), t214260, uint32_t(4)); }); });
(void)({ const Value t214262 = P15_93099; ({ const Value t214263[] = {({ const Value t214264[] = {TX(10712)}; call(G.run4_4162, undefined, t214264, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214262, NM(203), SITE(138224), t214263, uint32_t(4)); }); });
return undefined;
}
// dash 129664
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93471 = c[0]; 
(void)({ const Value t217413 = P15_93471; ({ const Value t217414[] = {TX(11304), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t217413, NM(201), SITE(139331), t217414, uint32_t(2)); }); });
(void)({ const Value t217415 = P15_93471; ({ const Value t217416[] = {TX(11305), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t217415, NM(265), SITE(139332), t217416, uint32_t(4)); }); });
(void)({ const Value t217417 = P15_93471; ({ const Value t217418[] = {TX(11306), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t217417, NM(201), SITE(139333), t217418, uint32_t(2)); }); });
(void)({ const Value t217419 = P15_93471; ({ const Value t217420[] = {TX(11307), Value(0.6), TX(242), Value(0.7)}; invoke(t217419, NM(203), SITE(139334), t217420, uint32_t(4)); }); });
(void)({ const Value t217421 = P15_93471; ({ const Value t217422[] = {TX(11308), TX(242)}; invoke(t217421, NM(201), SITE(139335), t217422, uint32_t(2)); }); });
(void)({ const Value t217423 = P15_93471; ({ const Value t217424[] = {TX(11309), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t217423, NM(203), SITE(139336), t217424, uint32_t(4)); }); });
(void)({ const Value t217425[] = {P15_93471, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4239, undefined, t217425, uint32_t(6)); });
(void)({ const Value t217426[] = {P15_93471, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4239, undefined, t217426, uint32_t(6)); });
(void)({ const Value t217427[] = {P15_93471, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4239, undefined, t217427, uint32_t(6)); });
for (Walk t217428(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t217428.next();) { Value x_93472 = t217428.now();
(void)({ const Value t217429 = P15_93471; ({ const Value t217430[] = {({ const Value t217431[] = {x_93472, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4213, undefined, t217431, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t217429, NM(201), SITE(139337), t217430, uint32_t(3)); }); });
}
(void)({ const Value t217432 = P15_93471; ({ const Value t217433[] = {TX(11310), TX(46)}; invoke(t217432, NM(201), SITE(139338), t217433, uint32_t(2)); }); });
(void)({ const Value t217434 = P15_93471; ({ const Value t217435[] = {TX(11311), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t217434, NM(201), SITE(139339), t217435, uint32_t(2)); }); });
(void)({ const Value t217436 = P15_93471; ({ const Value t217437[] = {({ const Value t217438[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4213, undefined, t217438, uint32_t(5)); }), TX(242)}; invoke(t217436, NM(201), SITE(139340), t217437, uint32_t(2)); }); });
(void)({ const Value t217439 = P15_93471; ({ const Value t217440[] = {({ const Value t217441[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4213, undefined, t217441, uint32_t(5)); }), TX(242)}; invoke(t217439, NM(201), SITE(139341), t217440, uint32_t(2)); }); });
(void)({ const Value t217442 = P15_93471; ({ const Value t217443[] = {({ const Value t217444[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4213, undefined, t217444, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217442, NM(201), SITE(139342), t217443, uint32_t(2)); }); });
(void)({ const Value t217445 = P15_93471; ({ const Value t217446[] = {({ const Value t217447[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4213, undefined, t217447, uint32_t(5)); }), TX(242)}; invoke(t217445, NM(201), SITE(139343), t217446, uint32_t(2)); }); });
(void)({ const Value t217448 = P15_93471; ({ const Value t217449[] = {({ const Value t217450[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4213, undefined, t217450, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217448, NM(201), SITE(139344), t217449, uint32_t(2)); }); });
(void)({ const Value t217451 = P15_93471; ({ const Value t217452[] = {TX(11312), Value(0.5), TX(242), Value(0.5)}; invoke(t217451, NM(203), SITE(139345), t217452, uint32_t(4)); }); });
(void)({ const Value t217453[] = {P15_93471, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4239, undefined, t217453, uint32_t(6)); });
(void)({ const Value t217454 = P15_93471; ({ const Value t217455[] = {TX(11313), Value(0.4), TX(242), Value(0.5)}; invoke(t217454, NM(203), SITE(139346), t217455, uint32_t(4)); }); });
(void)({ const Value t217456 = P15_93471; ({ const Value t217457[] = {({ const Value t217458[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4213, undefined, t217458, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t217456, NM(201), SITE(139347), t217457, uint32_t(3)); }); });
(void)({ const Value t217459[] = {P15_93471, Value(51.0), Value(20.0)}; call(G.mirror7_4218, undefined, t217459, uint32_t(3)); });
return undefined;
}
// t 130696
Value f15882(Value q2_93713, Value r_93714, Value s3_93715, double z_93716) { 
if ((!truthy(q2_93713) || !truthy(s3_93715))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_93717 = ({ const double t219202 = ({ double t219201 = ({ Value t219199 = element(r_93714, 0.0); (num(t219199) - num(element(q2_93713, 0.0))); }); Jhypot(t219201, ({ Value t219200 = element(r_93714, 1.0); (num(t219200) - num(element(q2_93713, 1.0))); })); }); truthy(t219202) ? t219202 : 1.0; }); double l2_93718 = ({ const double t219206 = ({ double t219205 = ({ Value t219203 = element(s3_93715, 0.0); (num(t219203) - num(element(r_93714, 0.0))); }); Jhypot(t219205, ({ Value t219204 = element(s3_93715, 1.0); (num(t219204) - num(element(r_93714, 1.0))); })); }); truthy(t219206) ? t219206 : 1.0; }); double k_93719 = ((z_93716 / 3.0) / (l1_93717 + l2_93718));
return listed({Value((({ Value t219207 = element(s3_93715, 0.0); (num(t219207) - num(element(q2_93713, 0.0))); }) * k_93719)), Value((({ Value t219208 = element(s3_93715, 1.0); (num(t219208) - num(element(q2_93713, 1.0))); }) * k_93719))});
}
// front 130864
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93829 = c[0]; 
(void)({ const Value t219487 = P15_93829; ({ const Value t219488[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t219487, NM(582), SITE(140160), t219488, uint32_t(3)); }); });
(void)({ const Value t219489 = P15_93829; ({ const Value t219490[] = {TX(11727), TX(242)}; invoke(t219489, NM(201), SITE(140161), t219490, uint32_t(2)); }); });
Value O2_93830 = ({ const Value t219491[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4242, undefined, t219491, uint32_t(1)); });
(void)({ const Value t219492[] = {P15_93829, O2_93830, Value(84.0), Value(137.0)}; call(G.shell3_4246, undefined, t219492, uint32_t(4)); });
(void)({ const Value t219493[] = {P15_93829, ({ const Value t219494[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4242, undefined, t219494, uint32_t(1)); }), ({ const Value t219495[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4242, undefined, t219495, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_4247, undefined, t219493, uint32_t(6)); });
(void)({ const Value t219496 = P15_93829; ({ const Value t219497[] = {TX(11728), Value(0.9), TX(242)}; invoke(t219496, NM(203), SITE(140162), t219497, uint32_t(3)); }); });
(void)({ const Value t219498 = P15_93829; ({ const Value t219499[] = {TX(11729), Value(0.9), TX(242)}; invoke(t219498, NM(203), SITE(140163), t219499, uint32_t(3)); }); });
(void)({ const Value t219500 = P15_93829; ({ const Value t219501[] = {({ const Value t219502[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4242, undefined, t219502, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.35), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t219500, NM(265), SITE(140164), t219501, uint32_t(4)); }); });
(void)({ const Value t219503 = P15_93829; ({ const Value t219504[] = {TX(11730), Value(0.55), TX(2589), Value(0.8)}; invoke(t219503, NM(569), SITE(140165), t219504, uint32_t(4)); }); });
(void)({ const Value t219505 = P15_93829; ({ const Value t219506[] = {TX(11731), Value(0.6), TX(2589), Value(0.5)}; invoke(t219505, NM(569), SITE(140166), t219506, uint32_t(4)); }); });
(void)({ const Value t219507 = P15_93829; ({ const Value t219508[] = {TX(11732), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.05)})})}; invoke(t219507, NM(1869), SITE(140167), t219508, uint32_t(4)); }); });
(void)({ const Value t219509 = P15_93829; ({ const Value t219510[] = {TX(11733), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t219509, NM(1869), SITE(140168), t219510, uint32_t(4)); }); });
Value G17_93831 = ({ const Value t219511[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4242, undefined, t219511, uint32_t(1)); });
(void)({ const Value t219512 = P15_93829; ({ const Value t219513[] = {G17_93831, TX(242)}; invoke(t219512, NM(201), SITE(140169), t219513, uint32_t(2)); }); });
{ double y_93832 = 54.0;
for (; (y_93832 < 70.0); (void)(y_93832 = (y_93832 + 2.0))) {
(void)({ const Value t219515 = P15_93829; ({ const Value t219516[] = {glue({TX(11734), Value(y_93832), TX(241), Value((((y_93832 < 57.0) || (y_93832 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_93832)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t219515, NM(569), SITE(140170), t219516, uint32_t(4)); }); });
} }
(void)({ const Value t219517[] = {P15_93829, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4252, undefined, t219517, uint32_t(4)); });
(void)({ const Value t219518[] = {P15_93829, Value(61.4), Value(61.4), Value(7.5), TX(212)}; call(G.glassRound_4252, undefined, t219518, uint32_t(5)); });
(void)({ const Value t219519 = P15_93829; ({ const Value t219520[] = {({ const Value t219521[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4244, undefined, t219521, uint32_t(5)); }), TX(1523)}; invoke(t219519, NM(126), SITE(140171), t219520, uint32_t(2)); }); });
(void)({ const Value t219522 = P15_93829; ({ const Value t219523[] = {({ const Value t219524[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4244, undefined, t219524, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219522, NM(1869), SITE(140172), t219523, uint32_t(4)); }); });
(void)({ const Value t219525 = P15_93829; ({ const Value t219526[] = {({ const Value t219527[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4244, undefined, t219527, uint32_t(5)); }), TX(242)}; invoke(t219525, NM(126), SITE(140173), t219526, uint32_t(2)); }); });
for (Walk t219528(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t219528.next();) { Value x_93833 = t219528.now();
(void)({ const Value t219529 = P15_93829; ({ const Value t219530[] = {glue({TX(260), x_93833, TX(11735), x_93833, TX(11736)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219529, NM(569), SITE(140174), t219530, uint32_t(4)); }); });
}
(void)({ const Value t219531 = P15_93829; ({ const Value t219532[] = {TX(11737), Value(1.0), TX(2589), Value(0.95)}; invoke(t219531, NM(203), SITE(140175), t219532, uint32_t(4)); }); });
(void)({ const Value t219533 = P15_93829; ({ const Value t219534[] = {({ const Value t219535[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4242, undefined, t219535, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1544), Value(0.0)}), listed({Value(0.75), TX(1456), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t219533, NM(265), SITE(140176), t219534, uint32_t(4)); }); });
(void)({ const Value t219536 = P15_93829; ({ const Value t219537[] = {TX(11738), TX(242)}; invoke(t219536, NM(201), SITE(140177), t219537, uint32_t(2)); }); });
(void)({ const Value t219538 = P15_93829; ({ const Value t219539[] = {TX(11739), TX(242)}; invoke(t219538, NM(126), SITE(140178), t219539, uint32_t(2)); }); });
(void)({ const Value t219540 = P15_93829; ({ const Value t219541[] = {({ const Value t219542[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4244, undefined, t219542, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t219540, NM(126), SITE(140179), t219541, uint32_t(3)); }); });
(void)({ const Value t219543 = P15_93829; ({ const Value t219544[] = {TX(1946), ({ const Value t219545[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4244, undefined, t219545, uint32_t(5)); })}; invoke(t219543, NM(286), SITE(140180), t219544, uint32_t(2)); }); });
for (Walk t219546(listed({Value(57.0), Value(60.4), Value(63.8)})); t219546.next();) { Value x_93834 = t219546.now();
(void)({ const Value t219547 = P15_93829; ({ const Value t219548[] = {glue({TX(260), x_93834, TX(11740), x_93834, TX(11741)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219547, NM(569), SITE(140181), t219548, uint32_t(4)); }); });
}
(void)({ const Value t219549 = P15_93829; ({ const Value t219550[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t219549, NM(614), SITE(140182), t219550, uint32_t(4)); }); });
(void)({ const Value t219551 = P15_93829; ({ const Value t219552[] = {TX(11742), Value(0.5), TX(2589), Value(0.55)}; invoke(t219551, NM(203), SITE(140183), t219552, uint32_t(4)); }); });
(void)({ const Value t219553 = P15_93829; ({ const Value t219554[] = {({ const Value t219555[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4244, undefined, t219555, uint32_t(5)); }), TX(242)}; invoke(t219553, NM(126), SITE(140184), t219554, uint32_t(2)); }); });
(void)({ const Value t219556 = P15_93829; ({ const Value t219557[] = {({ const Value t219558[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4244, undefined, t219558, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219556, NM(126), SITE(140185), t219557, uint32_t(2)); }); });
{ double x_93835 = 56.4;
for (; (x_93835 < 69.0); (void)(x_93835 = (x_93835 + 1.8))) {
(void)({ const Value t219560 = P15_93829; ({ const Value t219561[] = {glue({TX(260), Value(x_93835), TX(11743), Value(x_93835), TX(11744)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219560, NM(569), SITE(140186), t219561, uint32_t(4)); }); });
} }
for (Walk t219562(listed({Value(28.0), Value(30.4), Value(32.8)})); t219562.next();) { Value y_93836 = t219562.now();
(void)({ const Value t219563 = P15_93829; ({ const Value t219564[] = {glue({TX(11745), y_93836, TX(10085), y_93836}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219563, NM(569), SITE(140187), t219564, uint32_t(4)); }); });
}
(void)({ const Value t219565 = P15_93829; ({ const Value t219566[] = {({ const Value t219567[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4244, undefined, t219567, uint32_t(5)); }), TX(242)}; invoke(t219565, NM(201), SITE(140188), t219566, uint32_t(2)); }); });
(void)({ const Value t219568 = P15_93829; ({ const Value t219569[] = {({ const Value t219570[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4244, undefined, t219570, uint32_t(5)); }), TX(242)}; invoke(t219568, NM(201), SITE(140189), t219569, uint32_t(2)); }); });
for (Walk t219571(listed({Value((-7.6)), Value(7.6)})); t219571.next();) { Value x_93837 = t219571.now();
(void)({ const Value t219572 = P15_93829; ({ const Value t219573[] = {glue({TX(260), x_93837, TX(11746), x_93837, TX(11747)}), Value(0.7), TX(1544), Value(0.9)}; invoke(t219572, NM(203), SITE(140190), t219573, uint32_t(4)); }); });
}
(void)({ const Value t219574 = P15_93829; ({ const Value t219575[] = {({ const Value t219576[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4242, undefined, t219576, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(0.55), TX(1544), Value(0.0)}), listed({Value(0.9), TX(1456), Value(0.32)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t219574, NM(265), SITE(140191), t219575, uint32_t(4)); }); });
(void)({ const Value t219577 = P15_93829; ({ const Value t219578[] = {({ const Value t219579[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4244, undefined, t219579, uint32_t(5)); }), TX(242)}; invoke(t219577, NM(201), SITE(140192), t219578, uint32_t(2)); }); });
for (Walk t219580(listed({Value((-7.6)), Value(7.6)})); t219580.next();) { Value x_93838 = t219580.now();
(void)({ const Value t219581 = P15_93829; ({ const Value t219582[] = {glue({TX(260), x_93838, TX(11746), x_93838, TX(11747)}), Value(0.7), TX(1517), Value(1.0)}; invoke(t219581, NM(203), SITE(140193), t219582, uint32_t(4)); }); });
}
return undefined;
}
// rear 131414
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93920 = c[0]; 
(void)({ const Value t220481 = P15_93920; ({ const Value t220482[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t220481, NM(582), SITE(140531), t220482, uint32_t(3)); }); });
(void)({ const Value t220483 = P15_93920; ({ const Value t220484[] = {TX(11923), TX(242)}; invoke(t220483, NM(201), SITE(140532), t220484, uint32_t(2)); }); });
(void)({ const Value t220485[] = {P15_93920, ({ const Value t220486[] = {G.S28_4264}; call(G.hull5_4242, undefined, t220486, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2146), {Value(0.13), Value(0.3)})}; call(G.shell3_4246, undefined, t220485, uint32_t(5)); });
(void)({ const Value t220487 = P15_93920; ({ const Value t220488[] = {({ const Value t220489[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4242, undefined, t220489, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.35), TX(1544), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t220487, NM(265), SITE(140533), t220488, uint32_t(4)); }); });
(void)({ const Value t220490 = P15_93920; ({ const Value t220491[] = {({ const Value t220492[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4242, undefined, t220492, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t220490, NM(203), SITE(140534), t220491, uint32_t(4)); }); });
(void)({ const Value t220493[] = {P15_93920, ({ const Value t220494[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4242, undefined, t220494, uint32_t(1)); }), ({ const Value t220495[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4242, undefined, t220495, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_4247, undefined, t220493, uint32_t(6)); });
(void)({ const Value t220496 = P15_93920; ({ const Value t220497[] = {TX(11924), Value(0.55), TX(2589), Value(0.8)}; invoke(t220496, NM(569), SITE(140535), t220497, uint32_t(4)); }); });
(void)({ const Value t220498 = P15_93920; ({ const Value t220499[] = {TX(11925), TX(242)}; invoke(t220498, NM(126), SITE(140536), t220499, uint32_t(2)); }); });
(void)({ const Value t220500 = P15_93920; ({ const Value t220501[] = {TX(11926), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t220500, NM(569), SITE(140537), t220501, uint32_t(4)); }); });
(void)({ const Value t220502 = P15_93920; ({ const Value t220503[] = {({ const Value t220504[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4245, undefined, t220504, uint32_t(3)); }), TX(242)}; invoke(t220502, NM(201), SITE(140538), t220503, uint32_t(2)); }); });
(void)({ const Value t220505 = P15_93920; ({ const Value t220506[] = {TX(11927), Value(1.1), TX(242), Value(1.0)}; invoke(t220505, NM(203), SITE(140539), t220506, uint32_t(4)); }); });
(void)({ const Value t220507 = P15_93920; ({ const Value t220508[] = {TX(11928), Value(0.7), TX(242), Value(1.0)}; invoke(t220507, NM(203), SITE(140540), t220508, uint32_t(4)); }); });
(void)({ const Value t220509 = P15_93920; ({ const Value t220510[] = {TX(11929), Value(0.9), TX(242), Value(1.0)}; invoke(t220509, NM(203), SITE(140541), t220510, uint32_t(4)); }); });
(void)({ const Value t220511 = P15_93920; ({ const Value t220512[] = {TX(11930), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t220511, NM(203), SITE(140542), t220512, uint32_t(4)); }); });
Value v_93921 = TX(11931);
(void)({ const Value t220513 = P15_93920; ({ const Value t220514[] = {v_93921, TX(242)}; invoke(t220513, NM(126), SITE(140543), t220514, uint32_t(2)); }); });
{ double y_93922 = 63.4;
for (; (y_93922 < 79.0); (void)(y_93922 = (y_93922 + 2.0))) {
(void)({ const Value t220516 = P15_93920; ({ const Value t220517[] = {glue({TX(11932), Value(y_93922), TX(241), Value(((y_93922 > 76.0) ? 78.4 : ((y_93922 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_93922)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t220516, NM(569), SITE(140544), t220517, uint32_t(4)); }); });
} }
(void)({ const Value t220518 = P15_93920; ({ const Value t220519[] = {v_93921, Value(0.6), TX(2589), Value(0.8)}; invoke(t220518, NM(569), SITE(140545), t220519, uint32_t(4)); }); });
(void)({ const Value t220520 = P15_93920; ({ const Value t220521[] = {TX(11933), TX(242)}; invoke(t220520, NM(126), SITE(140546), t220521, uint32_t(2)); }); });
(void)({ const Value t220522 = P15_93920; ({ const Value t220523[] = {TX(1946), TX(11934)}; invoke(t220522, NM(286), SITE(140547), t220523, uint32_t(2)); }); });
(void)({ const Value t220524 = P15_93920; ({ const Value t220525[] = {TX(47), TX(11935)}; invoke(t220524, NM(286), SITE(140548), t220525, uint32_t(2)); }); });
{ double y_93923 = 62.4;
for (; (y_93923 < 81.0); (void)(y_93923 = (y_93923 + 1.8))) {
(void)({ const Value t220527 = P15_93920; ({ const Value t220528[] = {glue({TX(11936), Value(y_93923), TX(241), Value(((y_93923 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_93923)}), Value(0.22), TX(242), Value(0.32)}; invoke(t220527, NM(569), SITE(140549), t220528, uint32_t(4)); }); });
} }
(void)({ const Value t220529 = P15_93920; ({ const Value t220530[] = {TX(11937), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t220529, NM(1869), SITE(140550), t220530, uint32_t(4)); }); });
(void)({ const Value t220531 = P15_93920; ({ const Value t220532[] = {TX(11938), TX(1517), Value(0.55)}; invoke(t220531, NM(201), SITE(140551), t220532, uint32_t(3)); }); });
(void)({ const Value t220533 = P15_93920; ({ const Value t220534[] = {TX(11938), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t220533, NM(265), SITE(140552), t220534, uint32_t(4)); }); });
(void)({ const Value t220535 = P15_93920; ({ const Value t220536[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t220535, NM(614), SITE(140553), t220536, uint32_t(4)); }); });
(void)({ const Value t220537 = P15_93920; ({ const Value t220538[] = {({ const Value t220539[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4244, undefined, t220539, uint32_t(5)); }), TX(1857)}; invoke(t220537, NM(126), SITE(140554), t220538, uint32_t(2)); }); });
(void)({ const Value t220540 = P15_93920; ({ const Value t220541[] = {({ const Value t220542[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4244, undefined, t220542, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t220540, NM(1869), SITE(140555), t220541, uint32_t(4)); }); });
(void)({ const Value t220543 = P15_93920; ({ const Value t220544[] = {({ const Value t220545[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4244, undefined, t220545, uint32_t(5)); }), TX(242)}; invoke(t220543, NM(126), SITE(140556), t220544, uint32_t(2)); }); });
(void)({ const Value t220546 = P15_93920; ({ const Value t220547[] = {TX(2608), ({ const Value t220548[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4244, undefined, t220548, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t220546, NM(286), SITE(140557), t220547, uint32_t(3)); }); });
(void)({ const Value t220549 = P15_93920; ({ const Value t220550[] = {TX(11939), Value(0.3), TX(242), Value(0.4)}; invoke(t220549, NM(569), SITE(140558), t220550, uint32_t(4)); }); });
(void)({ const Value t220551 = P15_93920; ({ const Value t220552[] = {TX(11940), Value(0.4), TX(2589), Value(0.4)}; invoke(t220551, NM(203), SITE(140559), t220552, uint32_t(4)); }); });
(void)({ const Value t220553 = P15_93920; ({ const Value t220554[] = {({ const Value t220555[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4245, undefined, t220555, uint32_t(3)); }), TX(242)}; invoke(t220553, NM(201), SITE(140560), t220554, uint32_t(2)); }); });
(void)({ const Value t220556 = P15_93920; ({ const Value t220557[] = {({ const Value t220558[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4245, undefined, t220558, uint32_t(3)); }), TX(2632)}; invoke(t220556, NM(201), SITE(140561), t220557, uint32_t(2)); }); });
(void)({ const Value t220559 = P15_93920; ({ const Value t220560[] = {TX(11941), TX(1857), Value(0.8)}; invoke(t220559, NM(201), SITE(140562), t220560, uint32_t(3)); }); });
(void)({ const Value t220561 = P15_93920; ({ const Value t220562[] = {TX(11942), Value(0.8), TX(2589), Value(0.9)}; invoke(t220561, NM(203), SITE(140563), t220562, uint32_t(4)); }); });
(void)({ const Value t220563 = P15_93920; ({ const Value t220564[] = {({ const Value t220565[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4242, undefined, t220565, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.6), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t220563, NM(265), SITE(140564), t220564, uint32_t(4)); }); });
(void)({ const Value t220566 = P15_93920; ({ const Value t220567[] = {TX(11943), Value(0.5), TX(2589), Value(0.7)}; invoke(t220566, NM(203), SITE(140565), t220567, uint32_t(4)); }); });
(void)({ const Value t220568 = P15_93920; ({ const Value t220569[] = {({ const Value t220570[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4242, undefined, t220570, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1857), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t220568, NM(265), SITE(140566), t220569, uint32_t(4)); }); });
(void)({ const Value t220571 = P15_93920; ({ const Value t220572[] = {({ const Value t220573[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4244, undefined, t220573, uint32_t(5)); }), TX(1857)}; invoke(t220571, NM(126), SITE(140567), t220572, uint32_t(2)); }); });
(void)({ const Value t220574 = P15_93920; ({ const Value t220575[] = {({ const Value t220576[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4244, undefined, t220576, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t220574, NM(126), SITE(140568), t220575, uint32_t(2)); }); });
(void)({ const Value t220577 = P15_93920; ({ const Value t220578[] = {TX(11944), TX(242)}; invoke(t220577, NM(201), SITE(140569), t220578, uint32_t(2)); }); });
(void)({ const Value t220579 = P15_93920; ({ const Value t220580[] = {TX(11945), Value(0.5), TX(2589), Value(0.8)}; invoke(t220579, NM(203), SITE(140570), t220580, uint32_t(4)); }); });
(void)({ const Value t220581 = P15_93920; ({ const Value t220582[] = {TX(11946), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220581, NM(201), SITE(140571), t220582, uint32_t(2)); }); });
{ double x_93924 = (-20.0);
for (; (x_93924 < 46.0); (void)(x_93924 = (x_93924 + 11.0))) {
for (Walk t220584(listed({Value(20.0), Value(22.0), Value(24.0)})); t220584.next();) { Value y_93925 = t220584.now();
(void)({ const Value t220585 = P15_93920; ({ const Value t220586[] = {glue({TX(260), Value(x_93924), TX(1), y_93925, TX(11947)}), TX(242)}; invoke(t220585, NM(201), SITE(140572), t220586, uint32_t(2)); }); });
}
} }
(void)({ const Value t220587 = P15_93920; ({ const Value t220588[] = {({ const Value t220589[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4244, undefined, t220589, uint32_t(5)); }), TX(242)}; invoke(t220587, NM(201), SITE(140573), t220588, uint32_t(2)); }); });
(void)({ const Value t220590 = P15_93920; ({ const Value t220591[] = {({ const Value t220592[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4244, undefined, t220592, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220590, NM(201), SITE(140574), t220591, uint32_t(2)); }); });
(void)({ const Value t220593 = P15_93920; ({ const Value t220594[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t220593, NM(786), SITE(140575), t220594, uint32_t(5)); }); });
(void)({ const Value t220595 = P15_93920; ({ const Value t220596[] = {({ const Value t220597[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4245, undefined, t220597, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.8)}; invoke(t220595, NM(203), SITE(140576), t220596, uint32_t(4)); }); });
return undefined;
}
// function 134507
Value w16037(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94728 = c.fn->held_()[0];   
(void)({ const Value t225903[] = {P15_94728, G.T55r_4305, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4166, undefined, t225903, uint32_t(6)); });
(void)({ const Value t225904[] = {P15_94728, ({ const Value t225905[] = {TX(13002)}; call(G.half2_4159, undefined, t225905, uint32_t(1)); }), ({ const Value t225906[] = {TX(13003)}; call(G.half2_4159, undefined, t225906, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_4168, undefined, t225904, uint32_t(5)); });
(void)({ const Value t225907 = P15_94728; ({ const Value t225908[] = {({ const Value t225909[] = {TX(13004)}; call(G.half2_4159, undefined, t225909, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t225907, NM(201), SITE(142621), t225908, uint32_t(3)); }); });
for (Walk t225910(listed({Value((-30.0)), Value(30.0)})); t225910.next();) { Value x_94730 = t225910.now();
(void)({ const Value t225911 = P15_94728; ({ const Value t225912[] = {({ const Value t225913[] = {glue({Value((num(x_94730) - 10.0)), TX(13005), Value((num(x_94730) - 8.6)), TX(13006), Value((num(x_94730) - 5.0)), TX(13007), add(x_94730, Value(5.0)), TX(13007), add(x_94730, Value(8.6)), TX(13006), add(x_94730, Value(10.0)), TX(13008)})}; call(G.shut_4161, undefined, t225913, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t225911, NM(126), SITE(142622), t225912, uint32_t(3)); }); });
}
for (Walk t225914(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t225914.next();) { Value y_94731 = t225914.now();
(void)({ const Value t225915 = P15_94728; ({ const Value t225916[] = {({ const Value t225917[] = {glue({TX(9609), add(y_94731, Value(0.4)), TX(231), Value((56.0 - ((num(y_94731) - 95.0) * 0.44))), TX(1), y_94731})}; call(G.arch2_4160, undefined, t225917, uint32_t(1)); }), Value(0.2), TX(2616), Value(0.3)}; invoke(t225915, NM(203), SITE(142623), t225916, uint32_t(4)); }); });
}
(void)({ const Value t225918 = P15_94728; ({ const Value t225919[] = {({ const Value t225920[] = {TX(13009)}; call(G.half2_4159, undefined, t225920, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t225918, NM(203), SITE(142624), t225919, uint32_t(4)); }); });
(void)({ const Value t225921 = P15_94728; ({ const Value t225922[] = {({ const Value t225923[] = {TX(13010)}; call(G.run4_4162, undefined, t225923, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t225921, NM(203), SITE(142625), t225922, uint32_t(4)); }); });
(void)({ const Value t225924 = P15_94728; ({ const Value t225925[] = {({ const Value t225926[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov3_4163, undefined, t225926, uint32_t(4)); }), TX(242)}; invoke(t225924, NM(201), SITE(142626), t225925, uint32_t(2)); }); });
(void)({ const Value t225927 = P15_94728; ({ const Value t225928[] = {({ const Value t225929[] = {TX(13011)}; call(G.half2_4159, undefined, t225929, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.26)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t225927, NM(265), SITE(142627), t225928, uint32_t(4)); }); });
(void)({ const Value t225930 = P15_94728; ({ const Value t225931[] = {({ const Value t225932[] = {TX(13012)}; call(G.half2_4159, undefined, t225932, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1517), Value(0.26)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t225930, NM(265), SITE(142628), t225931, uint32_t(4)); }); });
(void)({ const Value t225933 = P15_94728; ({ const Value t225934[] = {({ const Value t225935[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov3_4163, undefined, t225935, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t225933, NM(201), SITE(142629), t225934, uint32_t(3)); }); });
(void)({ const Value t225936 = P15_94728; ({ const Value t225937[] = {({ const Value t225938[] = {TX(13013)}; call(G.run4_4162, undefined, t225938, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t225936, NM(569), SITE(142630), t225937, uint32_t(4)); }); });
return undefined;
}
// rear 134695
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94755 = c[0]; 
(void)({ const Value t226219 = P15_94755; ({ const Value t226220[] = {({ const Value t226221[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4164, undefined, t226221, uint32_t(4)); }), TX(242)}; invoke(t226219, NM(201), SITE(142733), t226220, uint32_t(2)); }); });
(void)({ const Value t226222 = P15_94755; ({ const Value t226223[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t226222, NM(582), SITE(142734), t226223, uint32_t(3)); }); });
(void)({ const Value t226224[] = {P15_94755, ({ const Value t226225[] = {G.E48r_4309}; call(G.half2_4159, undefined, t226225, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4166, undefined, t226224, uint32_t(6)); });
(void)({ const Value t226226[] = {P15_94755, ({ const Value t226227[] = {TX(13066)}; call(G.half2_4159, undefined, t226227, uint32_t(1)); }), ({ const Value t226228[] = {TX(13067)}; call(G.half2_4159, undefined, t226228, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_4168, undefined, t226226, uint32_t(5)); });
for (Walk t226229(listed({Value((-30.0)), Value(30.0)})); t226229.next();) { Value x_94759 = t226229.now();
(void)({ const Value t226230 = P15_94755; ({ const Value t226231[] = {({ const Value t226232[] = {glue({Value((num(x_94759) - 9.0)), TX(13068), Value((num(x_94759) - 8.0)), TX(13069), Value((num(x_94759) - 4.6)), TX(13070), add(x_94759, Value(4.6)), TX(13070), add(x_94759, Value(8.0)), TX(13069), add(x_94759, Value(9.0)), TX(13071)})}; call(G.shut_4161, undefined, t226232, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t226230, NM(126), SITE(142735), t226231, uint32_t(3)); }); });
}
for (Walk t226233(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t226233.next();) { Value y_94760 = t226233.now();
(void)({ const Value t226234 = P15_94755; ({ const Value t226235[] = {({ const Value t226236[] = {glue({TX(9609), add(y_94760, Value(0.5)), TX(231), Value((64.0 - ((num(y_94760) - 97.0) * 0.6))), TX(1), y_94760})}; call(G.arch2_4160, undefined, t226236, uint32_t(1)); }), Value(0.2), TX(2616), Value(0.3)}; invoke(t226234, NM(203), SITE(142736), t226235, uint32_t(4)); }); });
}
(void)({ const Value t226237 = P15_94755; ({ const Value t226238[] = {({ const Value t226239[] = {TX(13072)}; call(G.run4_4162, undefined, t226239, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226237, NM(203), SITE(142737), t226238, uint32_t(4)); }); });
(void)({ const Value t226240 = P15_94755; ({ const Value t226241[] = {({ const Value t226242[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov3_4163, undefined, t226242, uint32_t(4)); }), TX(242)}; invoke(t226240, NM(201), SITE(142738), t226241, uint32_t(2)); }); });
Value B13_94756 = ({ const Value t226243[] = {TX(13073)}; call(G.half2_4159, undefined, t226243, uint32_t(1)); });
(void)({ const Value t226244 = P15_94755; ({ const Value t226245[] = {B13_94756, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226244, NM(201), SITE(142739), t226245, uint32_t(2)); }); });
(void)({ const Value t226246 = P15_94755; ({ const Value t226247[] = {B13_94756, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t226246, NM(265), SITE(142740), t226247, uint32_t(4)); }); });
(void)({ const Value t226248 = P15_94755; ({ const Value t226249[] = {({ const Value t226250[] = {TX(13074)}; call(G.arch2_4160, undefined, t226250, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226248, NM(203), SITE(142741), t226249, uint32_t(4)); }); });
(void)({ const Value t226251 = P15_94755; ({ const Value t226252[] = {({ const Value t226253[] = {TX(13075)}; call(G.half2_4159, undefined, t226253, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t226251, NM(265), SITE(142742), t226252, uint32_t(4)); }); });
(void)({ const Value t226254 = P15_94755; ({ const Value t226255[] = {({ const Value t226256[] = {TX(13076)}; call(G.arch2_4160, undefined, t226256, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t226254, NM(203), SITE(142743), t226255, uint32_t(4)); }); });
(void)({ const Value t226257 = P15_94755; ({ const Value t226258[] = {TX(13077), Value(0.4), TX(2589), Value(0.7)}; invoke(t226257, NM(569), SITE(142744), t226258, uint32_t(4)); }); });
(void)({ const Value t226259 = P15_94755; ({ const Value t226260[] = {({ const Value t226261[] = {TX(13078)}; call(G.run4_4162, undefined, t226261, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.35)}; invoke(t226259, NM(569), SITE(142745), t226260, uint32_t(4)); }); });
(void)({ const Value t226262 = P15_94755; ({ const Value t226263[] = {({ const Value t226264[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov3_4163, undefined, t226264, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t226262, NM(201), SITE(142746), t226263, uint32_t(3)); }); });
Value L3_94757 = ({ const Value t226265[] = {TX(13079)}; call(G.shut_4161, undefined, t226265, uint32_t(1)); });
(void)({ const Value t226266 = P15_94755; ({ const Value t226267[] = {L3_94757, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t226266, NM(126), SITE(142747), t226267, uint32_t(2)); }); });
(void)({ const Value t226268 = P15_94755; ({ const Value t226269[] = {TX(192), ({ const Value t226270[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4164, undefined, t226270, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226268, NM(286), SITE(142748), t226269, uint32_t(3)); }); });
(void)({ const Value t226271 = P15_94755; ({ const Value t226272[] = {TX(2608), ({ const Value t226273[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4164, undefined, t226273, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t226271, NM(286), SITE(142749), t226272, uint32_t(3)); }); });
(void)({ const Value t226274 = P15_94755; ({ const Value t226275[] = {TX(1946), ({ const Value t226276[] = {TX(13080)}; call(G.shut_4161, undefined, t226276, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t226274, NM(286), SITE(142750), t226275, uint32_t(3)); }); });
(void)({ const Value t226277 = P15_94755; ({ const Value t226278[] = {TX(47), ({ const Value t226279[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4164, undefined, t226279, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226277, NM(286), SITE(142751), t226278, uint32_t(3)); }); });
(void)({ const Value t226280 = P15_94755; ({ const Value t226281[] = {TX(47), ({ const Value t226282[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4164, undefined, t226282, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226280, NM(286), SITE(142752), t226281, uint32_t(3)); }); });
(void)({ const Value t226283 = P15_94755; ({ const Value t226284[] = {TX(192), ({ const Value t226285[] = {TX(13081)}; call(G.shut_4161, undefined, t226285, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226283, NM(286), SITE(142753), t226284, uint32_t(3)); }); });
(void)({ const Value t226286 = P15_94755; ({ const Value t226287[] = {L3_94757, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.55), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t226286, NM(1869), SITE(142754), t226287, uint32_t(4)); }); });
{ double y_94761 = 61.6;
for (; (y_94761 < 75.0); (void)(y_94761 = (y_94761 + 1.7))) {
(void)({ const Value t226289 = P15_94755; ({ const Value t226290[] = {glue({TX(12677), Value(y_94761), TX(13082)}), Value(0.18), TX(242), Value(0.35)}; invoke(t226289, NM(569), SITE(142755), t226290, uint32_t(4)); }); });
} }
(void)({ const Value t226291 = P15_94755; ({ const Value t226292[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t226291, NM(614), SITE(142756), t226292, uint32_t(4)); }); });
for (Walk t226293(listed({Value(51.4), Value(53.4), Value(55.4)})); t226293.next();) { Value y_94762 = t226293.now();
(void)({ const Value t226294 = P15_94755; ({ const Value t226295[] = {({ const Value t226296[] = {glue({TX(9609), y_94762, TX(13083), y_94762})}; call(G.arch2_4160, undefined, t226296, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t226294, NM(203), SITE(142757), t226295, uint32_t(4)); }); });
}
(void)({ const Value t226297 = P15_94755; ({ const Value t226298[] = {({ const Value t226299[] = {TX(13084)}; call(G.half2_4159, undefined, t226299, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t226297, NM(265), SITE(142758), t226298, uint32_t(4)); }); });
Value R4_94758 = ({ const Value t226300[] = {TX(13085)}; call(G.half2_4159, undefined, t226300, uint32_t(1)); });
(void)({ const Value t226301 = P15_94755; ({ const Value t226302[] = {R4_94758, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226301, NM(201), SITE(142759), t226302, uint32_t(2)); }); });
(void)({ const Value t226303 = P15_94755; ({ const Value t226304[] = {R4_94758, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t226303, NM(265), SITE(142760), t226304, uint32_t(4)); }); });
(void)({ const Value t226305 = P15_94755; ({ const Value t226306[] = {({ const Value t226307[] = {TX(13086)}; call(G.half2_4159, undefined, t226307, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.55)})})}; invoke(t226305, NM(265), SITE(142761), t226306, uint32_t(4)); }); });
(void)({ const Value t226308 = P15_94755; ({ const Value t226309[] = {({ const Value t226310[] = {TX(13087)}; call(G.half2_4159, undefined, t226310, uint32_t(1)); }), TX(242)}; invoke(t226308, NM(201), SITE(142762), t226309, uint32_t(2)); }); });
(void)({ const Value t226311 = P15_94755; ({ const Value t226312[] = {({ const Value t226313[] = {TX(13088)}; call(G.half2_4159, undefined, t226313, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.7), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t226311, NM(265), SITE(142763), t226312, uint32_t(4)); }); });
(void)({ const Value t226314 = P15_94755; ({ const Value t226315[] = {({ const Value t226316[] = {TX(13089)}; call(G.run4_4162, undefined, t226316, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t226314, NM(569), SITE(142764), t226315, uint32_t(4)); }); });
(void)({ const Value t226317 = P15_94755; ({ const Value t226318[] = {({ const Value t226319[] = {TX(13090)}; call(G.shut_4161, undefined, t226319, uint32_t(1)); }), TX(242)}; invoke(t226317, NM(201), SITE(142765), t226318, uint32_t(2)); }); });
(void)({ const Value t226320 = P15_94755; ({ const Value t226321[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t226320, NM(786), SITE(142766), t226321, uint32_t(5)); }); });
(void)({ const Value t226322 = P15_94755; ({ const Value t226323[] = {({ const Value t226324[] = {TX(13091)}; call(G.run4_4162, undefined, t226324, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t226322, NM(569), SITE(142767), t226323, uint32_t(4)); }); });
return undefined;
}
// rear 135049
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94837 = c[0]; 
(void)({ const Value t226950 = P15_94837; ({ const Value t226951[] = {({ const Value t226952[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4164, undefined, t226952, uint32_t(4)); }), TX(242)}; invoke(t226950, NM(201), SITE(142972), t226951, uint32_t(2)); }); });
(void)({ const Value t226953 = P15_94837; ({ const Value t226954[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t226953, NM(582), SITE(142973), t226954, uint32_t(3)); }); });
(void)({ const Value t226955[] = {P15_94837, ({ const Value t226956[] = {G.E52r_4313}; call(G.half2_4159, undefined, t226956, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4166, undefined, t226955, uint32_t(6)); });
Value V4_94838 = ({ const Value t226957[] = {TX(13195)}; call(G.half2_4159, undefined, t226957, uint32_t(1)); });
(void)({ const Value t226958 = P15_94837; ({ const Value t226959[] = {V4_94838, TX(242)}; invoke(t226958, NM(201), SITE(142974), t226959, uint32_t(2)); }); });
(void)({ const Value t226960 = P15_94837; ({ const Value t226961[] = {({ const Value t226962[] = {TX(13196)}; call(G.half2_4159, undefined, t226962, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t226960, NM(265), SITE(142975), t226961, uint32_t(4)); }); });
(void)({ const Value t226963 = P15_94837; ({ const Value t226964[] = {({ const Value t226965[] = {TX(13197)}; call(G.half2_4159, undefined, t226965, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t226963, NM(201), SITE(142976), t226964, uint32_t(2)); }); });
for (Walk t226966(listed({Value(92.8), Value(93.8)})); t226966.next();) { Value y_94843 = t226966.now();
(void)({ const Value t226967 = P15_94837; ({ const Value t226968[] = {glue({TX(13198), y_94843, TX(13199)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t226967, NM(203), SITE(142977), t226968, uint32_t(4)); }); });
}
(void)({ const Value t226969 = P15_94837; ({ const Value t226970[] = {({ const Value t226971[] = {TX(13200)}; call(G.shut_4161, undefined, t226971, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t226969, NM(1869), SITE(142978), t226970, uint32_t(4)); }); });
(void)({ const Value t226972 = P15_94837; ({ const Value t226973[] = {({ const Value t226974[] = {TX(13201)}; call(G.run4_4162, undefined, t226974, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t226972, NM(569), SITE(142979), t226973, uint32_t(4)); }); });
(void)({ const Value t226975 = P15_94837; ({ const Value t226976[] = {({ const Value t226977[] = {TX(13202)}; call(G.half2_4159, undefined, t226977, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1456), Value(0.45)}), listed({Value(0.45), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t226975, NM(265), SITE(142980), t226976, uint32_t(4)); }); });
for (Walk t226978(listed({Value(1.0)})); t226978.next();) { Value k_94844 = t226978.now();
{
Value d_94845 = ({ const Value t226979[] = {TX(13203)}; call(G.shut_4161, undefined, t226979, uint32_t(1)); });
(void)({ const Value t226980 = P15_94837; ({ const Value t226981[] = {d_94845}; invoke(t226980, NM(126), SITE(142981), t226981, uint32_t(1)); }); });
(void)({ const Value t226982 = P15_94837; ({ const Value t226983[] = {d_94845, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t226982, NM(1869), SITE(142982), t226983, uint32_t(4)); }); });
(void)({ const Value t226984 = P15_94837; ({ const Value t226985[] = {d_94845, Value(0.35), TX(2589), Value(0.6)}; invoke(t226984, NM(569), SITE(142983), t226985, uint32_t(4)); }); });
(void)({ k_94844; undefined; });
}
}
(void)({ const Value t226986 = P15_94837; ({ const Value t226987[] = {({ const Value t226988[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4164, undefined, t226988, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t226986, NM(201), SITE(142984), t226987, uint32_t(2)); }); });
for (Walk t226989(listed({Value(88.0), Value(89.4), Value(90.8)})); t226989.next();) { Value y_94846 = t226989.now();
(void)({ const Value t226990 = P15_94837; ({ const Value t226991[] = {glue({TX(13204), y_94846, TX(13205)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t226990, NM(203), SITE(142985), t226991, uint32_t(4)); }); });
}
Value K_94839 = ({ const Value t226992[] = {TX(13206)}; call(G.shut_4161, undefined, t226992, uint32_t(1)); });
(void)({ const Value t226993 = P15_94837; ({ const Value t226994[] = {K_94839, TX(242)}; invoke(t226993, NM(126), SITE(142986), t226994, uint32_t(2)); }); });
{ double i_94847 = 1.0;
for (; (i_94847 < 6.0); (i_94847 = (i_94847 + 1.0))) {
(void)({ const Value t226996 = P15_94837; ({ const Value t226997[] = {glue({TX(260), Value(((85.0 - (i_94847 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_94847 * 1.5))), TX(241), Value((60.0 - (i_94847 * 0.5))), TX(1), Value((85.6 + (i_94847 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t226996, NM(569), SITE(142987), t226997, uint32_t(4)); }); });
} }
(void)({ const Value t226998 = P15_94837; ({ const Value t226999[] = {K_94839, Value(0.4), TX(2589), Value(0.6)}; invoke(t226998, NM(569), SITE(142988), t226999, uint32_t(4)); }); });
(void)({ const Value t227000 = P15_94837; ({ const Value t227001[] = {({ const Value t227002[] = {TX(13207)}; call(G.shut_4161, undefined, t227002, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t227000, NM(1869), SITE(142989), t227001, uint32_t(4)); }); });
(void)({ const Value t227003 = P15_94837; ({ const Value t227004[] = {({ const Value t227005[] = {TX(13208)}; call(G.half2_4159, undefined, t227005, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t227003, NM(203), SITE(142990), t227004, uint32_t(4)); }); });
Value A3_94840 = ({ const Value t227006[] = {TX(13209)}; call(G.shut_4161, undefined, t227006, uint32_t(1)); });
(void)({ const Value t227007 = P15_94837; ({ const Value t227008[] = {A3_94840, TX(242)}; invoke(t227007, NM(126), SITE(142991), t227008, uint32_t(2)); }); });
Value B13_94841 = ({ const Value t227009[] = {TX(13210)}; call(G.shut_4161, undefined, t227009, uint32_t(1)); });
(void)({ const Value t227010 = P15_94837; ({ const Value t227011[] = {B13_94841, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t227010, NM(126), SITE(142992), t227011, uint32_t(2)); }); });
(void)({ const Value t227012 = P15_94837; ({ const Value t227013[] = {B13_94841, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227012, NM(1869), SITE(142993), t227013, uint32_t(4)); }); });
{ double y_94848 = 56.0;
for (; (y_94848 < 77.0); (void)(y_94848 = (y_94848 + 1.4))) {
(void)({ const Value t227015 = P15_94837; ({ const Value t227016[] = {glue({TX(13211), Value(y_94848), TX(9424), Value(((y_94848 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(242), Value(0.3)}; invoke(t227015, NM(569), SITE(142994), t227016, uint32_t(4)); }); });
} }
(void)({ const Value t227017 = P15_94837; ({ const Value t227018[] = {TX(1946), ({ const Value t227019[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4164, undefined, t227019, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t227017, NM(286), SITE(142995), t227018, uint32_t(3)); }); });
(void)({ const Value t227020 = P15_94837; ({ const Value t227021[] = {TX(47), ({ const Value t227022[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4164, undefined, t227022, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t227020, NM(286), SITE(142996), t227021, uint32_t(3)); }); });
(void)({ const Value t227023 = P15_94837; ({ const Value t227024[] = {TX(2608), ({ const Value t227025[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4164, undefined, t227025, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t227023, NM(286), SITE(142997), t227024, uint32_t(3)); }); });
(void)({ const Value t227026 = P15_94837; ({ const Value t227027[] = {({ const Value t227028[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4164, undefined, t227028, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t227026, NM(126), SITE(142998), t227027, uint32_t(2)); }); });
(void)({ const Value t227029 = P15_94837; ({ const Value t227030[] = {({ const Value t227031[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4164, undefined, t227031, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t227029, NM(126), SITE(142999), t227030, uint32_t(2)); }); });
for (Walk t227032(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t227032.next();) { const Value t227033 = listOf(t227032.now()); Value x_94849 = element(t227033, 0.0); Value w_94850 = element(t227033, 1.0);
{
(void)({ const Value t227034 = P15_94837; ({ const Value t227035[] = {({ const Value t227036[] = {x_94849, Value(62.2), w_94850, Value(8.8), Value(0.5)}; call(G.box6_4164, undefined, t227036, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227034, NM(569), SITE(143000), t227035, uint32_t(4)); }); });
(void)({ const Value t227037 = P15_94837; ({ const Value t227038[] = {({ const Value t227039[] = {x_94849, Value(62.2), w_94850, Value(8.8), Value(0.5)}; call(G.box6_4164, undefined, t227039, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.7), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227037, NM(1869), SITE(143001), t227038, uint32_t(4)); }); });
{ double q2_94851 = 1.0;
for (; (q2_94851 < 5.0); (q2_94851 = (q2_94851 + 1.0))) {
(void)({ const Value t227041 = P15_94837; ({ const Value t227042[] = {glue({TX(260), add(x_94849, Value(((q2_94851 * num(w_94850)) / 5.0))), TX(13212)}), Value(0.2), TX(242), Value(0.3)}; invoke(t227041, NM(569), SITE(143002), t227042, uint32_t(4)); }); });
} }
}
}
Value C6_94842 = ({ const Value t227043[] = {TX(13213)}; call(G.half2_4159, undefined, t227043, uint32_t(1)); });
(void)({ const Value t227044 = P15_94837; ({ const Value t227045[] = {C6_94842, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1517), Value(0.16)}), listed({Value(0.7), TX(1456), Value(0.04)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t227044, NM(265), SITE(143003), t227045, uint32_t(4)); }); });
(void)({ const Value t227046 = P15_94837; ({ const Value t227047[] = {C6_94842, Value(0.45), TX(2589), Value(0.7)}; invoke(t227046, NM(203), SITE(143004), t227047, uint32_t(4)); }); });
(void)({ const Value t227048 = P15_94837; ({ const Value t227049[] = {({ const Value t227050[] = {TX(13214)}; call(G.shut_4161, undefined, t227050, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1857), Value(0.65)}), listed({Value(0.6), TX(1517), Value(0.4)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t227048, NM(1869), SITE(143005), t227049, uint32_t(4)); }); });
(void)({ const Value t227051 = P15_94837; ({ const Value t227052[] = {({ const Value t227053[] = {TX(13215)}; call(G.shut_4161, undefined, t227053, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t227051, NM(1869), SITE(143006), t227052, uint32_t(4)); }); });
(void)({ const Value t227054 = P15_94837; ({ const Value t227055[] = {({ const Value t227056[] = {TX(13216)}; call(G.run4_4162, undefined, t227056, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.55)}; invoke(t227054, NM(569), SITE(143007), t227055, uint32_t(4)); }); });
(void)({ const Value t227057 = P15_94837; ({ const Value t227058[] = {({ const Value t227059[] = {TX(13217)}; call(G.half2_4159, undefined, t227059, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227057, NM(201), SITE(143008), t227058, uint32_t(2)); }); });
(void)({ const Value t227060 = P15_94837; ({ const Value t227061[] = {({ const Value t227062[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4164, undefined, t227062, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227060, NM(201), SITE(143009), t227061, uint32_t(2)); }); });
{ double x_94852 = (-18.0);
for (; (x_94852 < 19.0); (void)(x_94852 = (x_94852 + 2.0))) {
(void)({ const Value t227064 = P15_94837; ({ const Value t227065[] = {glue({TX(260), Value(x_94852), TX(13218)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t227064, NM(203), SITE(143010), t227065, uint32_t(4)); }); });
} }
(void)({ const Value t227066 = P15_94837; ({ const Value t227067[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t227066, NM(614), SITE(143011), t227067, uint32_t(4)); }); });
(void)({ const Value t227068 = P15_94837; ({ const Value t227069[] = {({ const Value t227070[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4164, undefined, t227070, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227068, NM(201), SITE(143012), t227069, uint32_t(2)); }); });
(void)({ const Value t227071 = P15_94837; ({ const Value t227072[] = {({ const Value t227073[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4164, undefined, t227073, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227071, NM(203), SITE(143013), t227072, uint32_t(4)); }); });
(void)({ const Value t227074 = P15_94837; ({ const Value t227075[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t227074, NM(786), SITE(143014), t227075, uint32_t(3)); }); });
(void)({ const Value t227076 = P15_94837; ({ const Value t227077[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t227076, NM(786), SITE(143015), t227077, uint32_t(3)); }); });
return undefined;
}
// bulb 135418
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94922 = c[0]; Value x_94923 = c[1]; Value y_94924 = c[2]; Value r_94925 = c[3]; Value c2_94926 = c[4]; 
(void)({ const Value t227705 = P15_94922; ({ const Value t227706[] = {({ const Value t227707[] = {x_94923, y_94924, add(r_94925, Value(0.7))}; call(G.ov3_4163, undefined, t227707, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t227705, NM(201), SITE(143224), t227706, uint32_t(2)); }); });
(void)({ const Value t227708 = P15_94922; ({ const Value t227709[] = {({ const Value t227710[] = {x_94923, y_94924, add(r_94925, Value(0.5))}; call(G.ov3_4163, undefined, t227710, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227708, NM(203), SITE(143225), t227709, uint32_t(4)); }); });
(void)({ const Value t227711 = P15_94922; ({ const Value t227712[] = {({ const Value t227713[] = {x_94923, y_94924, r_94925}; call(G.ov3_4163, undefined, t227713, uint32_t(3)); }), Value((num(y_94924) - num(r_94925))), add(y_94924, r_94925), listed({listed({Value(0.0), ({ const Value t227714 = c2_94926; ({ const Value t227715[] = {Value(function(w16071, "", 1, {}, 2))}; invoke(t227714, NM(16), SITE(143226), t227715, uint32_t(1)); }); })}), listed({Value(0.7), c2_94926}), listed({Value(1.0), ({ const Value t227716 = c2_94926; ({ const Value t227717[] = {Value(function(w16072, "", 1, {}, 2))}; invoke(t227716, NM(16), SITE(143227), t227717, uint32_t(1)); }); })})})}; invoke(t227711, NM(265), SITE(143228), t227712, uint32_t(4)); }); });
(void)({ const Value t227718 = P15_94922; ({ const Value t227719[] = {({ const Value t227720[] = {Value((num(x_94923) - (num(r_94925) * 0.3))), add(y_94924, Value((num(r_94925) * 0.4))), Value((num(r_94925) * 0.28))}; call(G.ov3_4163, undefined, t227720, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t227718, NM(201), SITE(143229), t227719, uint32_t(3)); }); });
return undefined;
}
// function 136733
Value w16206(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95625 = c.fn->held_()[0]; Box* u_95632 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_95626 = c.fn->held_()[2]; const Value n3_95628 = c.fn->held_()[3];  Value p_95634 = c[0]; Value i_95635 = c[1]; 
Value d_95636 = ({ const Value t229961[] = {({ const Value t229962[] = {element(l_95625, ({ double t229963 = (num(lengthOf(l_95625, SITE(143924))) - 1.0); Jmin(t229963, num(add(i_95635, Value(1.0)))); })), element(l_95625, Jmax(0.0, (num(i_95635) - 1.0)))}; call(G.sub_4353, undefined, t229962, uint32_t(2)); })}; call(G.unit_4356, undefined, t229961, uint32_t(1)); });
(void)(u_95632->v = ({ const Value t229964[] = {(truthy(u_95632->v) ? ({ const Value t229965[] = {u_95632->v, ({ const Value t229966 = d_95636; ({ const Value t229967[] = {Value(function(w16207, "", 1, {Value(reinterpret_cast<uint64_t>(u_95632), 0), d_95636}, 2))}; invoke(t229966, NM(16), SITE(143925), t229967, uint32_t(1)); }); })}; call(G.sub_4353, undefined, t229965, uint32_t(2)); }) : ((std::fabs(num(element(d_95636, 1.0))) < 0.8) ? ({ const Value t229968[] = {d_95636, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4355, undefined, t229968, uint32_t(2)); }) : ({ const Value t229969[] = {d_95636, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4355, undefined, t229969, uint32_t(2)); })))}; call(G.unit_4356, undefined, t229964, uint32_t(1)); }));
Value w_95637 = ({ const Value t229970[] = {d_95636, u_95632->v}; call(G.cross4_4355, undefined, t229970, uint32_t(2)); }); Value q2_95638 = (truthy(({ const Value t229971 = global(NM(174), SITE(143926)); ({ const Value t229972[] = {r_95626}; invoke(t229971, NM(1501), SITE(143927), t229972, uint32_t(1)); }); })) ? element(r_95626, i_95635) : r_95626);
return made(SHAPE(2176), {p_95634, d_95636, q2_95638, ({ const Value t229973 = global(NM(174), SITE(143928)); ({ const Value t229974[] = {made(SHAPE(12), {n3_95628}), Value(function(w16208, "", 2, {n3_95628, Value(reinterpret_cast<uint64_t>(u_95632), 0), w_95637}, 2))}; invoke(t229973, NM(130), SITE(143929), t229974, uint32_t(2)); }); })});
}
// moves 137989
Value w16367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96332 = c[0]; Value s2_96333 = c[1]; Value time_96334 = c[2]; 
Value w_96335 = get(self, NM(4), SITE(145322)); Value t_96336 = get(self, NM(152), SITE(145323)); Value halls_96337 = (truthy(t_96336) ? get(t_96336, NM(77), SITE(145324)) : Value(array())); Value M7_96338 = ({ const Value t231541 = self; Value t231540 = get(t231541, NM(3366), SITE(145325)); if (!truthy(t231540)) { t231540 = construct(G.Movers_4406, nullptr, uint32_t(0)); set(t231541, NM(3366), t231540, SITE(145326)); } t231540; }); Value n3_96339 = ({ const Value t231542 = M7_96338; ({ const Value t231543[] = {get(self, NM(1421), SITE(145327)), w_96335, halls_96337, ({ const Value t231544[] = {w_96335, Value((num(s2_96333) - 100.0)), add(s2_96333, Value(2400.0))}; call(G.domesNear_2934, undefined, t231544, uint32_t(3)); }), s2_96333, time_96334, (truthy(({ const Value t231553 = t_96336; !truthy(t231553) ? t231553 : ({ const Value t231552[] = {w_96335, s2_96333}; call(G.underAt_2923, undefined, t231552, uint32_t(2)); }); })) ? ({ const Value t231545[] = {Value(Jmod((Jmod(num(get(st4_96332, NM(152), SITE(145328))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2999, undefined, t231545, uint32_t(1)); }) : ({ const Value t231546[] = {Value(((num(({ const Value t231551 = ({ Value t231548; t231548 = ({ const Value t231550 = ({ const Value t231549 = get(get(self, NM(338), SITE(145329)), NM(3364), SITE(145330)); if (t231549.none()) goto L231547; get(t231549, NM(3365), SITE(145331)); }); if (t231550.none()) goto L231547; element(t231550, 1.0); }); L231547: t231548; }); !t231551.none() ? t231551 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_255, undefined, t231546, uint32_t(1)); }))}; invoke(t231542, NM(333), SITE(145332), t231543, uint32_t(7)); }); }); Value gl_96340 = get(self, NM(338), SITE(145333));
if (truthy(n3_96339)) {
{
(void)({ const Value t231554 = gl_96340; ({ const Value t231555[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231554, NM(199), SITE(145334), t231555, uint32_t(2)); }); });
(void)({ const Value t231556 = gl_96340; ({ const Value t231557[] = {TX(2577), Value(1.0)}; invoke(t231556, NM(199), SITE(145335), t231557, uint32_t(2)); }); });
(void)({ const Value t231558 = gl_96340; ({ const Value t231559[] = {TX(1854), get(get(M7_96338, NM(191), SITE(145336)), NM(201), SITE(145337)), Value((num(n3_96339) * 7.0))}; invoke(t231558, NM(832), SITE(145338), t231559, uint32_t(3)); }); });
}
}
return undefined;
}
// one8 138906
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value f3_96747 = c[0]; 
double v_96748 = Jround((128.0 * num(f3_96747)));
(void)({ const Value t232630 = G.dv2_4446; ({ const Value t232631[] = {Value(0.0), Value(v_96748)}; invoke(t232630, NM(3197), SITE(146220), t232631, uint32_t(2)); }); });
(void)({ const Value t232632 = G.dv2_4446; ({ const Value t232633[] = {Value(1.0), Value(v_96748)}; invoke(t232632, NM(3197), SITE(146221), t232633, uint32_t(2)); }); });
(void)({ const Value t232634 = G.dv2_4446; ({ const Value t232635[] = {Value(2.0), Value(v_96748)}; invoke(t232634, NM(3197), SITE(146222), t232635, uint32_t(2)); }); });
(void)({ const Value t232636 = G.dv2_4446; ({ const Value t232637[] = {Value(3.0), Value(250.0)}; invoke(t232636, NM(3197), SITE(146223), t232637, uint32_t(2)); }); });
return ({ const Value t232638 = G.dv2_4446; ({ const Value t232639[] = {Value(0.0), Value(true)}; invoke(t232638, NM(3198), SITE(146224), t232639, uint32_t(2)); }); });
}
// function 139255
Value w16437(const Call& c) { (void)c;     Value q2_96844 = c[0]; 
return Value((equal(get(q2_96844, NM(57), SITE(146648)), TX(41)) || equal(get(q2_96844, NM(57), SITE(146649)), TX(42))));
}
// function 139269
Value w16440(const Call& c) { (void)c;     Value a2_96860 = c[0]; Value b_96861 = c[1]; 
return Value(({ Value t233118 = get(b_96861, NM(247), SITE(146670)); (num(t233118) - num(get(a2_96860, NM(247), SITE(146671)))); }));
}
// beside4 139552
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value w_97083 = c[0]; Value s2_97084 = c[1]; Value A3_97085 = c[2]; 
double k_97086 = std::floor((num(s2_97084) / G.LOT_4505)); Value S37_97087 = get(A3_97085, NM(2927), SITE(147044));
if ((equal(({ Value t233523; t233523 = ({ const Value t233524 = S37_97087; if (t233524.none()) goto L233522; get(t233524, NM(163), SITE(147045)); }); L233522: t233523; }), Value(k_97086)) && equal(get(S37_97087, NM(4), SITE(147046)), w_97083))) {
return S37_97087;
}
Value n3_97088 = ({ const Value t233525 = made(SHAPE(2222), {Value(k_97086), w_97083, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_97085, NM(2927), t233525, SITE(147047)); t233525; }); Value id_97089 = get(get(w_97083, NM(79), SITE(147048)), NM(50), SITE(147049)); double a2_97090 = ((num(s2_97084) - G.BACK3_4504) - 6.0); Value b_97091 = add(s2_97084, Value(G.LOT_4505)); Value G17_97092 = element(G.GROWS_4503, id_97089);
if ((!truthy(G17_97092) || !truthy(element(G.TOWN3_4501, id_97089)))) {
return n3_97088;
}
Value shut3_97093 = ({ Arr* t233526 = array(2); spread(t233526, ({ const Value t233527 = w_97083; ({ const Value t233528[] = {Value(a2_97090), b_97091, TX(48)}; invoke(t233527, NM(75), SITE(147050), t233528, uint32_t(3)); }); })); spread(t233526, ({ const Value t233529 = w_97083; ({ const Value t233530[] = {Value(a2_97090), b_97091, TX(65)}; invoke(t233529, NM(75), SITE(147051), t233530, uint32_t(3)); }); })); Value{t233526}; });
(void)({ const Value t233531 = element(G17_97092, 2.0); set(n3_97088, NM(72), t233531, SITE(147052)); t233531; });
(void)({ const Value t233532 = element(G17_97092, 3.0); set(n3_97088, NM(3408), t233532, SITE(147053)); t233532; });
Value rows4_97095 = f33(w_97083, Value(a2_97090), b_97091);
for (Walk t233533(rows4_97095); t233533.next();) { Value t_97103 = t233533.now();
{
Value type_97104 = ({ const Value t233538 = ({ const Value t233537 = get(t_97103, NM(121), SITE(147054)); truthy(t233537) ? t233537 : get(({ const Value t233534 = w_97083; ({ const Value t233535[] = {Value((({ double t233536 = Jmax(num(get(t_97103, NM(125), SITE(147055))), a2_97090); (t233536 + Jmin(num(get(t_97103, NM(126), SITE(147056))), num(b_97091))); }) / 2.0))}; invoke(t233534, NM(117), SITE(147057), t233535, uint32_t(1)); }); }), NM(119), SITE(147058)); }); truthy(t233538) ? t233538 : TX(2); }); Value H6_97105 = (truthy(({ const Value t233539 = G.HIGH3_4502; ({ const Value t233540[] = {type_97104}; invoke(t233539, NM(230), SITE(147059), t233540, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4499}) : element(G.TOWN3_4501, id_97089)); Value g_97106 = ({ const Value t233541[] = {get(t_97103, NM(121), SITE(147060))}; call(G.lotOf_371, undefined, t233541, uint32_t(1)); });
(void)({ const Value t233542 = element(H6_97105, 2.0); set(n3_97088, NM(1031), t233542, SITE(147061)); t233542; });
{ double i_97107 = std::floor((Jmax(num(get(t_97103, NM(125), SITE(147062))), a2_97090) / num(g_97106)));
for (; ({ double t233544 = (i_97107 * num(g_97106)); (t233544 < Jmin(num(get(t_97103, NM(126), SITE(147063))), num(b_97091))); }); (i_97107 = (i_97107 + 1.0))) {
for (Walk t233545(listed({Value((-1.0)), Value(1.0)})); t233545.next();) { Value side7_97108 = t233545.now();
{
double p_97109 = ({ Value t233546 = get(t_97103, NM(125), SITE(147064)); Jmax(num(t233546), (i_97107 * num(g_97106))); }); double q2_97110 = ({ Value t233547 = get(t_97103, NM(126), SITE(147065)); Jmin(num(t233547), num(add(Value((i_97107 * num(g_97106))), g_97106))); });
if (truthy(({ const Value t233550 = ({ const bool t233548 = ((q2_97110 - p_97109) < 3.0); t233548 ? Value(t233548) : f16474(((p_97109 + q2_97110) / 2.0), shut3_97093); }); truthy(t233550) ? t233550 : Value(less(({ const Value t233549[] = {get(w_97083, NM(136), SITE(147066)), Value(881.0), Value(i_97107), side7_97108}; call(G.hash_259, undefined, t233549, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t233551 = get(n3_97088, NM(116), SITE(147067)); ({ const Value t233552[] = {listed({Value(p_97109), Value(q2_97110), side7_97108, ({ const Value t233553[] = {element(H6_97105, 0.0), element(H6_97105, 1.0), ({ const Value t233554[] = {get(w_97083, NM(136), SITE(147068)), Value(882.0), Value(i_97107), side7_97108}; call(G.hash_259, undefined, t233554, uint32_t(4)); })}; call(G.mix3_256, undefined, t233553, uint32_t(3)); }), Value(double(i32((num(({ const Value t233555[] = {get(w_97083, NM(136), SITE(147069)), Value(883.0), Value(i_97107), side7_97108}; call(G.hash_259, undefined, t233555, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t233551, NM(2), SITE(147070), t233552, uint32_t(1)); }); });
}
}
} }
{ double X_97111 = (std::ceil((Jmax(num(get(t_97103, NM(125), SITE(147071))), a2_97090) / 35.0)) * 35.0);
for (; ({ double t233557 = X_97111; (t233557 < Jmin(num(get(t_97103, NM(126), SITE(147072))), num(b_97091))); }); (void)(X_97111 = (X_97111 + 35.0))) {
(void)({ const Value t233558 = get(n3_97088, NM(287), SITE(147073)); ({ const Value t233559[] = {Value(X_97111)}; invoke(t233558, NM(2), SITE(147074), t233559, uint32_t(1)); }); });
} }
}
}
const Value t233562 = listOf(({ const Value t233560 = w_97083; ({ const Value t233561[] = {Value((num(s2_97084) - 40.0))}; invoke(t233560, NM(426), SITE(147075), t233561, uint32_t(1)); }); })); Value ra_97096 = element(t233562, 0.0); Value rb_97097 = element(t233562, 1.0); Value u_97098 = element(t233562, 2.0); Value R4_97099 = get(get(w_97083, NM(79), SITE(147076)), NM(418), SITE(147077)); double thick_97100 = Jmin(1.0, num(({ const Value t233563[] = {({ const Value t233567 = ({ Value t233565; t233565 = ({ const Value t233566 = element(R4_97099, ra_97096); if (t233566.none()) goto L233564; get(t233566, NM(249), SITE(147078)); }); L233564: t233565; }); truthy(t233567) ? t233567 : Value(0.0); }), ({ const Value t233571 = ({ Value t233569; t233569 = ({ const Value t233570 = element(R4_97099, rb_97097); if (t233570.none()) goto L233568; get(t233570, NM(249), SITE(147079)); }); L233568: t233569; }); truthy(t233571) ? t233571 : Value(0.0); }), u_97098}; call(G.mix3_256, undefined, t233563, uint32_t(3)); })));
{ double i_97112 = std::floor((a2_97090 / 8.0));
for (; less(Value((i_97112 * 8.0)), b_97091, 0); (i_97112 = (i_97112 + 1.0))) {
for (Walk t233573(listed({Value((-1.0)), Value(1.0)})); t233573.next();) { Value side7_97113 = t233573.now();
{ double r_97114 = 0.0;
for (; (r_97114 < 2.0); (r_97114 = (r_97114 + 1.0))) {
{
double X_97115 = (num(({ double t233576 = i_97112; add(Value(t233576), ({ const Value t233575[] = {get(w_97083, NM(136), SITE(147080)), Value((884.0 + r_97114)), Value(i_97112), side7_97113}; call(G.hash_259, undefined, t233575, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t233581 = ({ const bool t233578 = less(({ const Value t233577[] = {get(w_97083, NM(136), SITE(147081)), Value((886.0 + r_97114)), Value(i_97112), side7_97113}; call(G.hash_259, undefined, t233577, uint32_t(4)); }), Value((thick_97100 * 0.92)), 1); t233578 ? Value(t233578) : f16474(X_97115, shut3_97093); }); truthy(t233581) ? t233581 : ({ const Value t233579 = rows4_97095; ({ const Value t233580[] = {Value(function(w16476, "", 1, {Value(X_97115)}, 2))}; invoke(t233579, NM(56), SITE(147082), t233580, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t233582 = get(n3_97088, NM(249), SITE(147083)); ({ const Value t233583[] = {listed({Value(X_97115), side7_97113, Value(({ double t233585 = (7.0 + (13.0 * r_97114)); (t233585 + (8.0 * num(({ const Value t233584[] = {get(w_97083, NM(136), SITE(147084)), Value((888.0 + r_97114)), Value(i_97112), side7_97113}; call(G.hash_259, undefined, t233584, uint32_t(4)); })))); })), ({ const Value t233586[] = {element(G17_97092, 0.0), element(G17_97092, 1.0), ({ const Value t233587[] = {get(w_97083, NM(136), SITE(147085)), Value((890.0 + r_97114)), Value(i_97112), side7_97113}; call(G.hash_259, undefined, t233587, uint32_t(4)); })}; call(G.mix3_256, undefined, t233586, uint32_t(3)); })})}; invoke(t233582, NM(2), SITE(147086), t233583, uint32_t(1)); }); });
}
} }
}
} }
return n3_97088;
}
// O2 140256
Value f16526(Value q2_97410, Value ex_97350, Value ey_97351, Value ez_97352) { 
return listed({Value((num(get(q2_97410, NM(7), SITE(148141))) - num(ex_97350))), Value((num(get(q2_97410, NM(8), SITE(148142))) - num(ey_97351))), Value((num(get(q2_97410, NM(138), SITE(148143))) - num(ez_97352)))});
}
Value w16526(const Call& c) { (void)c; const Value ex_97350 = c.fn->held_()[0]; const Value ey_97351 = c.fn->held_()[1]; const Value ez_97352 = c.fn->held_()[2]; return Value(f16526(c[0], ex_97350, ey_97351, ez_97352)); }
// function 140258
Value w16528(const Call& c) { (void)c;     Value a2_97412 = c[0]; Value b_97413 = c[1]; 
return Value(({ Value t234789 = get(b_97413, NM(78), SITE(148145)); (num(t234789) - num(get(a2_97412, NM(78), SITE(148146)))); }));
}
// function 140282
Value w16529(const Call& c) { (void)c;   const Value s2_97326 = c.fn->held_()[0]; const Value back5_97338 = c.fn->held_()[1];  Value q2_97421 = c[0]; 
return ({ const Value t234791 = get(q2_97421, NM(249), SITE(148147)); !truthy(t234791) ? t234791 : Value(({ Value t234790 = add(get(q2_97421, NM(78), SITE(148148)), Value(200.0)); less(t234790, Value(((num(s2_97326) - num(back5_97338)) - 4.0)), 1); })); });
}
// function 141171
Value w16649(const Call& c) { (void)c;   const double low9_98082 = num(c.fn->held_()[0]);  Value p_98093 = c[0]; 
return Value(less(element(p_98093, 1.0), Value(low9_98082), 0));
}
// speaker3 141981
Value w16700(const Call& c) { (void)c;     Value D10_98249 = c[0]; Value b_98250 = c[1]; Value h4_98251 = c[2]; Value r_98252 = c[3]; Value t237141 = c[4]; if (t237141.undef()) t237141 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98253 = t237141; 
(void)({ const Value t237142 = D10_98249; ({ const Value t237143[] = {({ const Value t237144 = D10_98249; ({ const Value t237145[] = {b_98250, h4_98251, r_98252}; invoke(t237144, NM(15), SITE(149629), t237145, uint32_t(3)); }); }), col_98253}; invoke(t237142, NM(201), SITE(149630), t237143, uint32_t(2)); }); });
(void)({ const Value t237146 = D10_98249; ({ const Value t237147[] = {({ const Value t237148 = D10_98249; ({ const Value t237149[] = {b_98250, h4_98251, r_98252}; invoke(t237148, NM(15), SITE(149631), t237149, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237146, NM(48), SITE(149632), t237147, uint32_t(4)); }); });
(void)({ const Value t237150 = D10_98249; ({ const Value t237151[] = {({ const Value t237152 = D10_98249; ({ const Value t237153[] = {b_98250, h4_98251, Value((num(r_98252) * 0.72))}; invoke(t237152, NM(15), SITE(149633), t237153, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237150, NM(48), SITE(149634), t237151, uint32_t(4)); }); });
return undefined;
}
// door 142146
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98285 = c[0]; 
(void)({ const Value t237339 = D10_98285; ({ const Value t237340[] = {TX(13741), Value(0.45), TX(242), Value(0.75)}; invoke(t237339, NM(203), SITE(149722), t237340, uint32_t(4)); }); });
Value I2_98286 = TX(13802);
(void)({ const Value t237341 = D10_98285; ({ const Value t237342[] = {I2_98286, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t237341, NM(201), SITE(149723), t237342, uint32_t(2)); }); });
for (Walk t237343(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t237343.next();) { Value h4_98287 = t237343.now();
{
(void)({ const Value t237344 = D10_98285; ({ const Value t237345[] = {listed({listed({Value(4.0), h4_98287}), listed({Value(60.0), h4_98287})}), Value(0.4), TX(242), Value(0.65)}; invoke(t237344, NM(203), SITE(149724), t237345, uint32_t(4)); }); });
(void)({ const Value t237346 = D10_98285; ({ const Value t237347[] = {listed({listed({Value(4.0), add(h4_98287, Value(0.5))}), listed({Value(60.0), add(h4_98287, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t237346, NM(203), SITE(149725), t237347, uint32_t(4)); }); });
}
}
(void)({ const Value t237348 = D10_98285; ({ const Value t237349[] = {I2_98286, Value(0.4), TX(242), Value(0.7)}; invoke(t237348, NM(48), SITE(149726), t237349, uint32_t(4)); }); });
(void)({ const Value t237350 = D10_98285; ({ const Value t237351[] = {({ const Value t237352 = D10_98285; ({ const Value t237353[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t237352, NM(112), SITE(149727), t237353, uint32_t(5)); }); }), TX(242)}; invoke(t237350, NM(201), SITE(149728), t237351, uint32_t(2)); }); });
(void)({ const Value t237354 = D10_98285; ({ const Value t237355[] = {({ const Value t237356 = D10_98285; ({ const Value t237357[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t237356, NM(112), SITE(149729), t237357, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t237354, NM(201), SITE(149730), t237355, uint32_t(4)); }); });
(void)({ const Value t237358[] = {D10_98285, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4546}; call(G.crank3_4548, undefined, t237358, uint32_t(6)); });
(void)({ const Value t237359 = D10_98285; ({ const Value t237360[] = {TX(13803), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t237359, NM(201), SITE(149731), t237360, uint32_t(4)); }); });
(void)({ const Value t237361 = D10_98285; ({ const Value t237362[] = {TX(13804), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t237361, NM(203), SITE(149732), t237362, uint32_t(5)); }); });
(void)({ const Value t237363[] = {D10_98285, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4547, undefined, t237363, uint32_t(4)); });
return undefined;
}
// function 142761
Value w16749(const Call& c) { (void)c;      
return undefined;
}
// m3 143705
Value f16829(Value s2_98825) { 
return (truthy(s2_98825) ? ({ const Value t239016 = ({ const Value t239014 = s2_98825; ({ const Value t239015[] = {TX(231)}; invoke(t239014, NM(20), SITE(150995), t239015, uint32_t(1)); }); }); ({ const Value t239017[] = {Value(function(w16830, "", 1, {}, 2))}; invoke(t239016, NM(16), SITE(150996), t239017, uint32_t(1)); }); }) : null);
}
// X 145800
Value f16975(Value m3_99697, Value ox_99689, Value k_99691) { 
return add(ox_99689, Value((num(m3_99697) * num(k_99691))));
}
// bits 146065
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99843 = c[0]; Value v_99844 = c[1]; Value layer_99845 = c[2]; 
Value B13_99846 = get(self, NM(840), SITE(153529)); Value k_99847 = get(v_99844, NM(163), SITE(153530)); Value y_99848 = get(v_99844, NM(8), SITE(153531));
(void)({ const double t242157 = 1.0; set(x_99843, NM(182), Value(t242157), SITE(153532)); t242157; });
(void)({ const Value t242158 = TX(91); set(x_99843, NM(176), t242158, SITE(153533)); t242158; });
{ double i_99849 = 0.0;
for (; ({ double t242160 = i_99849; less(Value(t242160), lengthOf(B13_99846, SITE(153534)), 0); }); (void)(i_99849 = (i_99849 + 11.0))) {
if (less(element(B13_99846, (i_99849 + 9.0)), Value(0.0), 1)) {
{
Value X_99850 = ({ const Value t242161 = v_99844; ({ const Value t242162[] = {element(B13_99846, i_99849)}; invoke(t242161, NM(113), SITE(153535), t242162, uint32_t(1)); }); }); Value ty_99851 = element(B13_99846, (i_99849 + 8.0));
if (((less(X_99850, Value((-20.0)), 0) || less(X_99850, add(get(v_99844, NM(4), SITE(153536)), Value(20.0)), 1)) || !equal(Value((equal(ty_99851, get(G.BIT_3841, NM(793), SITE(153537))) ? 0.0 : 1.0)), layer_99845))) {
continue;
}
double Y_99852 = (num(y_99848) - (num(element(B13_99846, (i_99849 + 1.0))) * num(k_99847))); double a2_99853 = Jmax(1.0, (num(element(B13_99846, (i_99849 + 6.0))) * num(k_99847))); double b_99854 = Jmax(0.8, (num(element(B13_99846, (i_99849 + 7.0))) * num(k_99847)));
(void)({ const Value t242163 = x_99843; invoke(t242163, NM(35), SITE(153538), nullptr, uint32_t(0)); });
(void)({ const Value t242164 = x_99843; ({ const Value t242165[] = {X_99850, Value(Y_99852)}; invoke(t242164, NM(200), SITE(153539), t242165, uint32_t(2)); }); });
Value T5_99855 = ({ const Value t242166 = get(self, NM(312), SITE(153540)); truthy(t242166) ? t242166 : Value(function(w17005, "", 1, {}, 2)); });
(void)({ const Value t242167 = G.EDGE4_4654; set(x_99843, NM(178), t242167, SITE(153541)); t242167; });
(void)({ const double t242168 = 0.8; set(x_99843, NM(182), Value(t242168), SITE(153542)); t242168; });
(void)({ const Value t242172 = ((((equal(ty_99851, get(G.BIT_3841, NM(3229), SITE(153544))) || equal(ty_99851, get(G.BIT_3841, NM(622), SITE(153545)))) || equal(ty_99851, get(G.BIT_3841, NM(106), SITE(153546)))) || equal(ty_99851, get(G.BIT_3841, NM(3234), SITE(153547)))) ? ({ const Value t242169 = get(self, NM(1062), SITE(153543)); truthy(t242169) ? t242169 : TX(4092); }) : ({ const Value t242170[] = {({ const Value t242171 = element(G.BITCOL_4680, ty_99851); truthy(t242171) ? t242171 : TX(4092); })}; call(T5_99855, undefined, t242170, uint32_t(1)); })); set(x_99843, NM(27), t242172, SITE(153548)); t242172; });
(void)({ const Value t242173 = x_99843; invoke(t242173, NM(179), SITE(153549), nullptr, uint32_t(0)); });
if (((equal(ty_99851, get(G.BIT_3841, NM(108), SITE(153550))) || equal(ty_99851, get(G.BIT_3841, NM(38), SITE(153551)))) || equal(ty_99851, get(G.BIT_3841, NM(582), SITE(153552))))) {
{
Value st4_99857 = element(B13_99846, (i_99849 + 9.0)); Value left_99858 = (equal(st4_99857, Value(2.0)) ? ({ const Value t242174[] = {Value(((2.3 - num(element(B13_99846, (i_99849 + 10.0)))) / 2.3))}; call(G.clamp19_4613, undefined, t242174, uint32_t(1)); }) : Value((equal(st4_99857, Value(3.0)) ? 0.0 : 1.0))); double tilt2_99859 = (equal(st4_99857, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_99858)) * 0.9))); Value q2_99860 = element(B13_99846, (i_99849 + 4.0));
if (less(st4_99857, Value(1.0), 1)) {
{
if (equal(st4_99857, Value(2.0))) {
(void)({ const Value t242175 = x_99843; ({ const Value t242176[] = {Value(0.0), Value((a2_99853 * (1.0 - tilt2_99859)))}; invoke(t242175, NM(200), SITE(153553), t242176, uint32_t(2)); }); });
}
(void)({ const Value t242177 = x_99843; ({ const Value t242178[] = {Value((((std::cos(num(q2_99860)) * 0.5) * (1.0 - tilt2_99859)) * num(left_99858)))}; invoke(t242177, NM(597), SITE(153554), t242178, uint32_t(1)); }); });
}
}
if (equal(ty_99851, get(G.BIT_3841, NM(38), SITE(153555)))) {
{
(void)({ const Value t242179 = x_99843; ({ const Value t242180[] = {Value(1.0), Value(tilt2_99859)}; invoke(t242179, NM(175), SITE(153556), t242180, uint32_t(2)); }); });
(void)f5066(x_99843, Value(0.0), 0.0, a2_99853, (equal(st4_99857, Value(1.0)) ? (-num(q2_99860)) : (num(q2_99860) * 0.15)));
(void)({ const Value t242181 = x_99843; ({ const Value t242182[] = {TX(284)}; invoke(t242181, NM(181), SITE(153557), t242182, uint32_t(1)); }); });
(void)({ const Value t242183 = x_99843; invoke(t242183, NM(183), SITE(153558), nullptr, uint32_t(0)); });
(void)({ const Value t242184 = x_99843; invoke(t242184, NM(40), SITE(153559), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_99851, get(G.BIT_3841, NM(582), SITE(153560)))) {
{
(void)({ const Value t242185 = x_99843; ({ const Value t242186[] = {Value(0.0), Value(0.0), Value(a2_99853), Value((a2_99853 * tilt2_99859)), Value(0.0), Value(0.0), Value(G.TAU63_4608)}; invoke(t242185, NM(180), SITE(153561), t242186, uint32_t(7)); }); });
(void)({ const Value t242188 = ({ const Value t242187[] = {TX(310)}; call(T5_99855, undefined, t242187, uint32_t(1)); }); set(x_99843, NM(27), t242188, SITE(153562)); t242188; });
(void)({ const Value t242189 = x_99843; invoke(t242189, NM(181), SITE(153563), nullptr, uint32_t(0)); });
(void)({ const Value t242190 = x_99843; invoke(t242190, NM(183), SITE(153564), nullptr, uint32_t(0)); });
(void)({ const Value t242191 = x_99843; invoke(t242191, NM(179), SITE(153565), nullptr, uint32_t(0)); });
(void)({ const Value t242193 = ({ const Value t242192[] = {TX(3970)}; call(T5_99855, undefined, t242192, uint32_t(1)); }); set(x_99843, NM(27), t242193, SITE(153566)); t242193; });
(void)({ const Value t242194 = x_99843; ({ const Value t242195[] = {Value(0.66), Value(0.66)}; invoke(t242194, NM(175), SITE(153567), t242195, uint32_t(2)); }); });
}
}
(void)({ const Value t242196 = x_99843; ({ const Value t242197[] = {Value(0.0), Value(0.0), Value(a2_99853), Value((a2_99853 * tilt2_99859)), Value(0.0), Value(0.0), Value(G.TAU63_4608)}; invoke(t242196, NM(180), SITE(153568), t242197, uint32_t(7)); }); });
(void)({ const Value t242198 = x_99843; invoke(t242198, NM(181), SITE(153569), nullptr, uint32_t(0)); });
(void)({ const Value t242199 = x_99843; invoke(t242199, NM(183), SITE(153570), nullptr, uint32_t(0)); });
(void)({ const Value t242200 = x_99843; invoke(t242200, NM(179), SITE(153571), nullptr, uint32_t(0)); });
{ double n3_99861 = 0.0;
for (; (n3_99861 < 5.0); (n3_99861 = (n3_99861 + 1.0))) {
{
double e_99862 = ({ double t242203 = (equal(st4_99857, Value(1.0)) ? (-num(q2_99860)) : (num(q2_99860) * 0.15)); (t242203 + (({ double t242202 = n3_99861; (t242202 * G.TAU63_4608); }) / 5.0)); });
(void)({ const Value t242204 = x_99843; ({ const Value t242205[] = {Value(0.0), Value(0.0)}; invoke(t242204, NM(186), SITE(153572), t242205, uint32_t(2)); }); });
(void)({ const Value t242206 = x_99843; ({ const Value t242207[] = {Value(((std::cos(e_99862) * a2_99853) * 0.8)), Value((((std::sin(e_99862) * a2_99853) * 0.8) * tilt2_99859))}; invoke(t242206, NM(185), SITE(153573), t242207, uint32_t(2)); }); });
}
} }
(void)({ const double t242208 = 0.7; set(x_99843, NM(30), Value(t242208), SITE(153574)); t242208; });
(void)({ const Value t242209 = x_99843; invoke(t242209, NM(183), SITE(153575), nullptr, uint32_t(0)); });
(void)({ const Value t242210 = x_99843; invoke(t242210, NM(40), SITE(153576), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t242211 = x_99843; ({ const Value t242212[] = {Value((-num(element(B13_99846, (i_99849 + 4.0)))))}; invoke(t242211, NM(597), SITE(153577), t242212, uint32_t(1)); }); });
if (equal(ty_99851, get(G.BIT_3841, NM(793), SITE(153578)))) {
{
(void)({ const Value t242213 = x_99843; ({ const Value t242214[] = {Value(0.0), Value(0.0), Value(a2_99853), Value(0.0), Value(G.TAU63_4608)}; invoke(t242213, NM(195), SITE(153579), t242214, uint32_t(5)); }); });
(void)({ const Value t242215 = x_99843; ({ const Value t242216[] = {Value((a2_99853 * 0.55)), Value(0.0)}; invoke(t242215, NM(186), SITE(153580), t242216, uint32_t(2)); }); });
(void)({ const Value t242217 = x_99843; ({ const Value t242218[] = {Value(0.0), Value(0.0), Value((a2_99853 * 0.55)), Value(0.0), Value(G.TAU63_4608)}; invoke(t242217, NM(195), SITE(153581), t242218, uint32_t(5)); }); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(295), SITE(153582)))) {
{
(void)({ const Value t242219 = x_99843; ({ const Value t242220[] = {Value((-a2_99853)), Value(0.0)}; invoke(t242219, NM(186), SITE(153583), t242220, uint32_t(2)); }); });
(void)({ const Value t242221 = x_99843; ({ const Value t242222[] = {Value((a2_99853 * 0.4)), Value((-b_99854))}; invoke(t242221, NM(185), SITE(153584), t242222, uint32_t(2)); }); });
(void)({ const Value t242223 = x_99843; ({ const Value t242224[] = {Value(a2_99853), Value((b_99854 * 0.6))}; invoke(t242223, NM(185), SITE(153585), t242224, uint32_t(2)); }); });
(void)({ const Value t242225 = x_99843; invoke(t242225, NM(184), SITE(153586), nullptr, uint32_t(0)); });
(void)({ const Value t242226 = TX(13941); set(x_99843, NM(178), t242226, SITE(153587)); t242226; });
(void)({ const double t242227 = 0.5; set(x_99843, NM(182), Value(t242227), SITE(153588)); t242227; });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(3229), SITE(153589)))) {
{
(void)({ const Value t242228 = x_99843; ({ const Value t242229[] = {Value((-a2_99853)), Value((-b_99854))}; invoke(t242228, NM(186), SITE(153590), t242229, uint32_t(2)); }); });
(void)({ const Value t242230 = x_99843; ({ const Value t242231[] = {Value((a2_99853 * 0.5)), Value(((-b_99854) * 0.7))}; invoke(t242230, NM(185), SITE(153591), t242231, uint32_t(2)); }); });
(void)({ const Value t242232 = x_99843; ({ const Value t242233[] = {Value(a2_99853), Value((b_99854 * 0.4))}; invoke(t242232, NM(185), SITE(153592), t242233, uint32_t(2)); }); });
(void)({ const Value t242234 = x_99843; ({ const Value t242235[] = {Value(((-a2_99853) * 0.4)), Value(b_99854)}; invoke(t242234, NM(185), SITE(153593), t242235, uint32_t(2)); }); });
(void)({ const Value t242236 = x_99843; invoke(t242236, NM(184), SITE(153594), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(758), SITE(153595)))) {
{
(void)({ const Value t242237 = x_99843; ({ const Value t242238[] = {Value(((-a2_99853) * 0.5)), Value(0.0), Value((a2_99853 * 0.16)), Value(0.0), Value(G.TAU63_4608)}; invoke(t242237, NM(195), SITE(153596), t242238, uint32_t(5)); }); });
(void)({ const Value t242239 = x_99843; ({ const Value t242240[] = {Value(((-a2_99853) * 0.34)), Value(0.0)}; invoke(t242239, NM(186), SITE(153597), t242240, uint32_t(2)); }); });
(void)({ const Value t242241 = x_99843; ({ const Value t242242[] = {Value((a2_99853 * 0.3)), Value(0.0)}; invoke(t242241, NM(185), SITE(153598), t242242, uint32_t(2)); }); });
(void)({ const Value t242243 = x_99843; ({ const Value t242244[] = {Value(((a2_99853 * 0.52) + ((a2_99853 * 0.24) * std::cos((-0.8))))), Value(((a2_99853 * 0.24) * std::sin((-0.8))))}; invoke(t242243, NM(186), SITE(153599), t242244, uint32_t(2)); }); });
(void)({ const Value t242245 = x_99843; ({ const Value t242246[] = {Value((a2_99853 * 0.52)), Value(0.0), Value((a2_99853 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t242245, NM(195), SITE(153600), t242246, uint32_t(6)); }); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(3543), SITE(153601)))) {
{
(void)({ const Value t242247 = x_99843; ({ const Value t242248[] = {Value(((-a2_99853) * 0.5)), Value(((-b_99854) * 0.5)), Value(a2_99853), Value(b_99854)}; invoke(t242247, NM(244), SITE(153602), t242248, uint32_t(4)); }); });
(void)({ const Value t242249 = x_99843; ({ const Value t242250[] = {Value(((-a2_99853) * 0.5)), Value(((-b_99854) * 0.2))}; invoke(t242249, NM(186), SITE(153603), t242250, uint32_t(2)); }); });
(void)({ const Value t242251 = x_99843; ({ const Value t242252[] = {Value((a2_99853 * 0.5)), Value(((-b_99854) * 0.2))}; invoke(t242251, NM(185), SITE(153604), t242252, uint32_t(2)); }); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(3234), SITE(153605)))) {
{
(void)({ const Value t242253 = x_99843; ({ const Value t242254[] = {Value(((-a2_99853) * 0.5)), Value((b_99854 * 0.5))}; invoke(t242253, NM(186), SITE(153606), t242254, uint32_t(2)); }); });
(void)({ const Value t242255 = x_99843; ({ const Value t242256[] = {Value(0.0), Value(((-b_99854) * 1.4)), Value((a2_99853 * 0.5)), Value((b_99854 * 0.5))}; invoke(t242255, NM(242), SITE(153607), t242256, uint32_t(4)); }); });
(void)({ const Value t242257 = x_99843; ({ const Value t242258[] = {Value(0.0), Value(((-b_99854) * 0.3)), Value(((-a2_99853) * 0.5)), Value((b_99854 * 0.5))}; invoke(t242257, NM(242), SITE(153608), t242258, uint32_t(4)); }); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(106), SITE(153609)))) {
{
(void)({ const Value t242259 = x_99843; ({ const Value t242260[] = {Value(((-a2_99853) * 0.5)), Value(((-b_99854) * 0.5))}; invoke(t242259, NM(186), SITE(153610), t242260, uint32_t(2)); }); });
(void)({ const Value t242261 = x_99843; ({ const Value t242262[] = {Value((a2_99853 * 0.5)), Value(((-b_99854) * 0.05))}; invoke(t242261, NM(185), SITE(153611), t242262, uint32_t(2)); }); });
(void)({ const Value t242263 = x_99843; ({ const Value t242264[] = {Value((a2_99853 * 0.5)), Value((b_99854 * 0.2))}; invoke(t242263, NM(185), SITE(153612), t242264, uint32_t(2)); }); });
(void)({ const Value t242265 = x_99843; ({ const Value t242266[] = {Value(((-a2_99853) * 0.5)), Value((b_99854 * 0.5))}; invoke(t242265, NM(185), SITE(153613), t242266, uint32_t(2)); }); });
(void)({ const Value t242267 = x_99843; invoke(t242267, NM(184), SITE(153614), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(1443), SITE(153615)))) {
{
(void)({ const Value t242268 = x_99843; ({ const Value t242269[] = {Value(((-a2_99853) * 0.5)), Value(0.0)}; invoke(t242268, NM(186), SITE(153616), t242269, uint32_t(2)); }); });
(void)({ const Value t242270 = x_99843; ({ const Value t242271[] = {Value(0.0), Value((-b_99854)), Value((a2_99853 * 0.5)), Value(((-b_99854) * 0.3))}; invoke(t242270, NM(242), SITE(153617), t242271, uint32_t(4)); }); });
(void)({ const Value t242272 = x_99843; ({ const Value t242273[] = {Value((a2_99853 * 0.42)), Value((b_99854 * 0.3))}; invoke(t242272, NM(185), SITE(153618), t242273, uint32_t(2)); }); });
(void)({ const Value t242274 = x_99843; ({ const Value t242275[] = {Value(0.0), Value((b_99854 * 0.5)), Value(((-a2_99853) * 0.5)), Value(0.0)}; invoke(t242274, NM(242), SITE(153619), t242275, uint32_t(4)); }); });
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(1206), SITE(153620)))) {
{
(void)({ Value t242276 = element(B13_99846, (i_99849 + 4.0)); double t242277 = i_99849; f5063(x_99843, a2_99853, b_99854, t242276, t242277, k_99847, T5_99855, get(self, NM(1235), SITE(153621))); });
(void)({ const Value t242278 = x_99843; invoke(t242278, NM(40), SITE(153622), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_99851, get(G.BIT_3841, NM(3544), SITE(153623)))) {
{
(void)({ const Value t242279 = x_99843; ({ const Value t242280[] = {Value(((-a2_99853) * 0.5)), Value(0.0)}; invoke(t242279, NM(186), SITE(153624), t242280, uint32_t(2)); }); });
(void)({ const Value t242281 = x_99843; ({ const Value t242282[] = {Value(((-a2_99853) * 0.1)), Value(((-a2_99853) * 0.3)), Value((a2_99853 * 0.1)), Value(0.0)}; invoke(t242281, NM(242), SITE(153625), t242282, uint32_t(4)); }); });
(void)({ const Value t242283 = x_99843; ({ const Value t242284[] = {Value((a2_99853 * 0.3)), Value((a2_99853 * 0.2)), Value((a2_99853 * 0.5)), Value(((-a2_99853) * 0.05))}; invoke(t242283, NM(242), SITE(153626), t242284, uint32_t(4)); }); });
(void)({ const Value t242285 = TX(91); set(x_99843, NM(177), t242285, SITE(153627)); t242285; });
(void)({ const double t242286 = 1.4; set(x_99843, NM(182), Value(t242286), SITE(153628)); t242286; });
(void)({ const Value t242288 = ({ const Value t242287[] = {TX(1727)}; call(T5_99855, undefined, t242287, uint32_t(1)); }); set(x_99843, NM(178), t242288, SITE(153629)); t242288; });
(void)({ const Value t242289 = x_99843; invoke(t242289, NM(183), SITE(153630), nullptr, uint32_t(0)); });
(void)({ const Value t242290 = x_99843; invoke(t242290, NM(40), SITE(153631), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t242291 = x_99843; ({ const Value t242292[] = {Value(((-a2_99853) * 0.5)), Value(((-b_99854) * 0.5)), Value(a2_99853), Value(b_99854)}; invoke(t242291, NM(244), SITE(153632), t242292, uint32_t(4)); }); });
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
(void)({ const Value t242293 = x_99843; invoke(t242293, NM(181), SITE(153633), nullptr, uint32_t(0)); });
(void)({ const Value t242294 = x_99843; invoke(t242294, NM(183), SITE(153634), nullptr, uint32_t(0)); });
(void)({ const Value t242295 = x_99843; invoke(t242295, NM(40), SITE(153635), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// show4 148378
Value w17209(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_100956 = c.fn->held_()[0]; const Value at15_100955 = c.fn->held_()[1]; const Value beside6_100957 = c.fn->held_()[2];  Value d_100965 = c[0]; 
if (truthy(element(side7_100956, d_100965))) {
return undefined;
}
Value c2_100966 = ({ const Value t245441 = global(NM(5), SITE(156676)); ({ const Value t245442[] = {TX(19)}; invoke(t245441, NM(41), SITE(156677), t245442, uint32_t(1)); }); });
(void)({ Value t245444 = get(c2_100966, NM(22), SITE(156678)); ({ const Value t245443 = add(Value((num(d_100965) * 108.0)), TX(4892)); set(t245444, NM(12), t245443, SITE(156679)); t245443; }); });
(void)({ const Value t245445 = call(at15_100955, undefined, nullptr, uint32_t(0)); ({ const Value t245446[] = {c2_100966}; invoke(t245445, NM(2414), SITE(156680), t245446, uint32_t(1)); }); });
const Value t245447 = get(self, NM(3625), SITE(156681)); needObject(t245447); Value cars6_100967 = get(t245447, NM(1427), SITE(156682)); Value i_100968 = ({ const Value t245448[] = {d_100965}; call(beside6_100957, undefined, t245448, uint32_t(1)); });
(void)({ const Value t245449 = G.U_21; ({ const Value t245450[] = {null, element(cars6_100967, i_100968)}; invoke(t245449, NM(199), SITE(156683), t245450, uint32_t(2)); }); });
(void)({ const Value t245451 = self; ({ const Value t245452[] = {c2_100966, i_100968}; invoke(t245451, NM(114), SITE(156684), t245452, uint32_t(2)); }); });
(void)({ const Value t245453 = G.U_21; ({ const Value t245454[] = {null, element(cars6_100967, get(self, NM(140), SITE(156685)))}; invoke(t245453, NM(199), SITE(156686), t245454, uint32_t(2)); }); });
(void)({ const Value t245455 = c2_100966; put(side7_100956, d_100965, t245455); t245455; });
return undefined;
}
// function 148469
Value w17223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_100988 = c.fn->held_()[0]; const Value i_100986 = c.fn->held_()[1];  Value c3_101001 = c[0]; 
Value b2_101002 = ({ const Value t245637[] = {get(c3_101001, NM(140), SITE(156862))}; call(best2_100988, undefined, t245637, uint32_t(1)); });
return glue({TX(14096), get(c3_101001, NM(140), SITE(156863)), TX(4919), (equal(get(c3_101001, NM(140), SITE(156864)), i_100986) ? TX(2502) : TX(2)), TX(14097), ({ const Value t245638[] = {({ const Value t245639[] = {c3_101001}; call(G.called_4754, undefined, t245639, uint32_t(1)); })}; call(G.h_4755, undefined, t245638, uint32_t(1)); }), TX(14098), ({ ({ const Value t245640 = G.U_21; ({ const Value t245641[] = {null, c3_101001}; invoke(t245640, NM(199), SITE(156865), t245641, uint32_t(2)); }); }); (({ const Value t245642 = G.U_21; ({ const Value t245643[] = {TX(2753), get(c3_101001, NM(1916), SITE(156866))}; invoke(t245642, NM(78), SITE(156867), t245643, uint32_t(2)); }); })); }), TX(14099), (less(get(get(c3_101001, NM(1206), SITE(156873)), NM(550), SITE(156874)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_101001, NM(1206), SITE(156868)), NM(550), SITE(156869))) * 1000.0))), TX(14100)) : add(({ const Value t245644 = get(get(c3_101001, NM(1206), SITE(156870)), NM(550), SITE(156871)); ({ const Value t245645[] = {Value(1.0)}; invoke(t245644, NM(194), SITE(156872), t245645, uint32_t(1)); }); }), TX(241))), TX(14101), (truthy(b2_101002) ? add(TX(14102), ({ const Value t245646 = get(b2_101002, NM(2128), SITE(156875)); ({ const Value t245647[] = {Value(2.0)}; invoke(t245646, NM(194), SITE(156876), t245647, uint32_t(1)); }); })) : add(TX(14103), ({ const Value t245649 = get(({ Value t245648 = get(c3_101001, NM(1370), SITE(156877)); element(t245648, get(get(get(self, NM(3625), SITE(156878)), NM(3649), SITE(156879)), NM(1370), SITE(156880))); }), NM(1935), SITE(156881)); ({ const Value t245650[] = {Value(2.0)}; invoke(t245649, NM(194), SITE(156882), t245650, uint32_t(1)); }); }))), TX(14104)});
}
// function 149352
Value w17299(const Call& c) { Globals& G = *now_; (void)c;     Value v_101196 = c[0]; 
return ({ const Value t246482 = get(v_101196, NM(228), SITE(157689)); !truthy(t246482) ? t246482 : Value(!truthy(({ const Value t246480 = G.SAD_4785; ({ const Value t246481[] = {get(v_101196, NM(2169), SITE(157690))}; invoke(t246480, NM(58), SITE(157691), t246481, uint32_t(1)); }); }))); });
}
// fade 149815
Value w17362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101408 = c[0]; Value to_101409 = c[1]; Value s2_101410 = c[2]; Value end_101411 = c[3]; 
if (!truthy(({ Value t247291; t247291 = ({ const Value t247292 = b_101408; if (t247292.none()) goto L247290; get(t247292, NM(671), SITE(158482)); }); L247290: t247291; }))) {
{
if (truthy(b_101408)) {
(void)({ const bool t247293 = true; set(b_101408, NM(2208), Value(t247293), SITE(158483)); t247293; });
}
return undefined;
}
}
Value a2_101412 = get(get(self, NM(2068), SITE(158484)), NM(3724), SITE(158485));
(void)({ const Value t247294 = get(get(b_101408, NM(671), SITE(158486)), NM(671), SITE(158487)); ({ const Value t247295[] = {to_101409, a2_101412, Value(Jmax(0.02, (num(s2_101410) / 3.0)))}; invoke(t247294, NM(3726), SITE(158488), t247295, uint32_t(3)); }); });
if (truthy(end_101411)) {
{ try {
(void)({ const Value t247297 = get(b_101408, NM(885), SITE(158489)); ({ const Value t247298[] = {add(a2_101412, Value((num(s2_101410) * 1.6)))}; invoke(t247297, NM(984), SITE(158490), t247298, uint32_t(1)); }); });
}
 catch (Thrown& t247296) { (void)t247296; 
} }
}
return undefined;
}
// at13 149937
Value w17373(const Call& c) { (void)c;     Value e_101452 = c[0]; Value r_101453 = restArgs(c, 1); 
return Value((truthy(({ const Value t247465 = r_101453; ({ const Value t247466[] = {get(e_101452, NM(403), SITE(158656))}; invoke(t247465, NM(305), SITE(158657), t247466, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 149961
Value w17394(const Call& c) { Globals& G = *now_; (void)c;     Value e_101479 = c[0]; 
return Value((({ double t247621 = ({ Value t247618 = ({ const Value t247615[] = {e_101479, TX(2105), TX(14196)}; call(G.at13_4799, undefined, t247615, uint32_t(3)); }); (num(t247618) * num(({ Value t247617 = ({ Value t247616 = get(e_101479, NM(351), SITE(158736)); add(t247616, get(e_101479, NM(3763), SITE(158737))); }); add(t247617, get(e_101479, NM(3762), SITE(158738))); }))); }); (t247621 * num(({ const Value t247619 = e_101479; ({ const Value t247620[] = {Value(78.0), Value(172.0)}; invoke(t247619, NM(421), SITE(158739), t247620, uint32_t(2)); }); }))); }) * 0.5));
}
// function 149985
Value w17417(const Call& c) { Globals& G = *now_; (void)c;     Value e_101502 = c[0]; 
return Value((({ double t247811 = ({ Value t247808 = ({ const Value t247805[] = {e_101502, TX(1996), TX(6858)}; call(G.at13_4799, undefined, t247805, uint32_t(3)); }); (num(t247808) * num(({ Value t247807 = ({ Value t247806 = get(e_101502, NM(3763), SITE(158827)); add(t247806, get(e_101502, NM(3762), SITE(158828))); }); add(t247807, Value((0.8 * num(get(e_101502, NM(351), SITE(158829)))))); }))); }); (t247811 * num(({ const Value t247809 = e_101502; ({ const Value t247810[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t247809, NM(421), SITE(158830), t247810, uint32_t(3)); }); }))); }) * 1.5));
}
// function 150068
Value w17493(const Call& c) { (void)c;     Value e_101578 = c[0]; 
return Value((({ Value t248313 = ({ const Value t248309 = e_101578; ({ const Value t248310[] = {TX(61), TX(214), TX(3416)}; invoke(t248309, NM(54), SITE(159077), t248310, uint32_t(3)); }); }); (num(t248313) * num(({ const Value t248311 = e_101578; ({ const Value t248312[] = {Value((-1.0)), Value(3.0)}; invoke(t248311, NM(404), SITE(159078), t248312, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150083
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value e_101592 = c[0]; 
return Value((({ Value t248425 = ({ Value t248423 = ({ const Value t248419 = e_101592; ({ const Value t248420[] = {Value(700.0)}; invoke(t248419, NM(217), SITE(159120), t248420, uint32_t(1)); }); }); add(t248423, Value((0.4 * num(({ const Value t248421 = e_101592; ({ const Value t248422[] = {TX(61)}; invoke(t248421, NM(54), SITE(159121), t248422, uint32_t(1)); }); }))))); }); (num(t248425) * num(({ const Value t248424[] = {e_101592, Value(1.4), Value(3.0)}; call(G.airy_4804, undefined, t248424, uint32_t(3)); }))); }) * 0.5));
}
// function 150103
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value e_101611 = c[0]; 
return Value((({ double t248625 = ({ Value t248623 = ({ const Value t248621[] = {e_101611, TX(188), TX(6710), TX(61), TX(132), TX(214), TX(1964), TX(1994), TX(14237), TX(14227), TX(14226)}; call(G.at13_4799, undefined, t248621, uint32_t(11)); }); (num(t248623) * num(({ const Value t248622[] = {e_101611, Value(14.5), Value(20.5)}; call(G.hours_4800, undefined, t248622, uint32_t(3)); }))); }); (t248625 * num(({ const Value t248624[] = {e_101611}; call(G.mild_4803, undefined, t248624, uint32_t(1)); }))); }) * 0.22));
}
// function 150109
Value w17532(const Call& c) { Globals& G = *now_; (void)c;     Value e_101617 = c[0]; 
return Value((({ double t248665 = ({ Value t248661 = ({ const Value t248658[] = {e_101617, TX(2121), TX(8137), TX(14211), TX(14240), TX(8168), TX(1991)}; call(G.at13_4799, undefined, t248658, uint32_t(7)); }); (num(t248661) * num(add(({ const Value t248659 = e_101617; ({ const Value t248660[] = {Value(1600.0)}; invoke(t248659, NM(217), SITE(159217), t248660, uint32_t(1)); }); }), Value(0.4)))); }); (t248665 * num(({ Value t248664 = ({ const Value t248662[] = {e_101617, Value(6.0), Value(9.0)}; call(G.hours_4800, undefined, t248662, uint32_t(3)); }); add(t248664, Value((0.8 * num(({ const Value t248663[] = {e_101617, Value(15.5), Value(18.4)}; call(G.hours_4800, undefined, t248663, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 150111
Value w17534(const Call& c) { Globals& G = *now_; (void)c;     Value e_101619 = c[0]; 
return Value((({ Value t248677 = ({ const Value t248674[] = {e_101619, TX(14216), TX(8330), TX(1991), TX(14218), TX(7730)}; call(G.at13_4799, undefined, t248674, uint32_t(6)); }); (num(t248677) * num(({ Value t248676 = ({ Value t248675 = get(e_101619, NM(292), SITE(159223)); add(t248675, get(e_101619, NM(3763), SITE(159224))); }); add(t248676, Value((0.5 * num(get(e_101619, NM(3762), SITE(159225)))))); }))); }) * 0.7));
}
// function 150243
Value w17606(const Call& c) { (void)c;     Value e_101699 = c[0]; 
return Value((({ double t248989 = ({ Value t248986 = ({ const Value t248982 = e_101699; ({ const Value t248983[] = {TX(1943), TX(1890), TX(61), TX(14193)}; invoke(t248982, NM(54), SITE(159376), t248983, uint32_t(4)); }); }); (num(t248986) * num(({ const Value t248984 = e_101699; ({ const Value t248985[] = {Value((-2.0)), Value(3.0)}; invoke(t248984, NM(404), SITE(159377), t248985, uint32_t(2)); }); }))); }); (t248989 * num(add(({ const Value t248987 = e_101699; ({ const Value t248988[] = {Value(20.0), Value(170.0)}; invoke(t248987, NM(421), SITE(159378), t248988, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 150371
Value w17744(const Call& c) { (void)c;     Value e_101837 = c[0]; 
return Value((equal(get(e_101837, NM(445), SITE(159914)), TX(1511)) ? 0.8 : (equal(get(e_101837, NM(445), SITE(159913)), TX(2190)) ? 0.6 : (equal(get(e_101837, NM(445), SITE(159912)), TX(188)) ? 0.5 : 0.0))));
}
// do 150828
Value w17808(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102064 = c.fn->held_()[0]; const Value x_102075 = c.fn->held_()[1]; const Value z2_102076 = c.fn->held_()[2]; const double L3_102066 = num(c.fn->held_()[3]);   
return ({ const Value t250841 = get(self, NM(142), SITE(160733)); ({ const Value t250842[] = {made(SHAPE(2370), {element(({ const Value t250843 = self; ({ const Value t250844[] = {k_102064}; invoke(t250843, NM(3790), SITE(160734), t250844, uint32_t(1)); }); }), 0.0), TX(1330), x_102075, z2_102076, Value(12.0), Value(Jmin(43.0, num(({ const Value t250845 = self; ({ const Value t250846[] = {Value(L3_102066), x_102075, z2_102076, Value(12.0)}; invoke(t250845, NM(3789), SITE(160735), t250846, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250841, NM(932), SITE(160736), t250842, uint32_t(1)); }); });
}
// recall 151521
Value w17879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102352 = c[0]; 
(void)({ const Value t251931 = get(self, NM(3806), SITE(161758)); ({ const Value t251932[] = {k_102352}; invoke(t251931, NM(2), SITE(161759), t251932, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3806), SITE(161760)), SITE(161761)), Value(2.0), 1)) {
(void)({ const Value t251933 = get(self, NM(3806), SITE(161762)); invoke(t251933, NM(271), SITE(161763), nullptr, uint32_t(0)); });
}
return undefined;
}
// G17 152016
Value f17925(Value n4_102563, double v_102564, double s2_102565, Value a2_102550) { if (missing(s2_102565)) s2_102565 = 0.5; 
return ({ const Value t252701 = get(n4_102563, NM(671), SITE(162533)); ({ const Value t252702[] = {Value(v_102564), a2_102550, Value(s2_102565)}; invoke(t252701, NM(3726), SITE(162534), t252702, uint32_t(3)); }); });
}
// function 152252
Value w17954(const Call& c) { (void)c;   const double t_102678 = num(c.fn->held_()[0]);  Value q3_102680 = c[0]; 
return Value(less(get(q3_102680, NM(54), SITE(162820)), Value(t_102678), 2));
}
// stop 152277
Value w17956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_102684 = get(self, NM(979), SITE(162859));
(void)({ const Value t253038 = null; set(self, NM(979), t253038, SITE(162860)); t253038; });
if (!truthy(n3_102684)) {
return undefined;
}
(void)({ const bool t253039 = true; set(n3_102684, NM(2208), Value(t253039), SITE(162861)); t253039; });
{ try {
(void)({ Value t253042; t253042 = ({ const Value t253043 = get(n3_102684, NM(885), SITE(162862)); if (t253043.none()) goto L253041; invoke(t253043, NM(984), SITE(162863), nullptr, uint32_t(0)); }); L253041: t253042; });
(void)({ Value t253045; t253045 = ({ const Value t253046 = get(n3_102684, NM(885), SITE(162864)); if (t253046.none()) goto L253044; invoke(t253046, NM(3661), SITE(162865), nullptr, uint32_t(0)); }); L253044: t253045; });
}
 catch (Thrown& t253040) { (void)t253040; 
} }
return undefined;
}
// function 152617
Value w18017(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_102870 = c.fn->held_()[0];  Value c2_102891 = c[0]; 
return ({ const Value t253636 = self; ({ const Value t253637[] = {({ Value t253638 = add(who4_102870, TX(231)); add(t253638, get(c2_102891, NM(65), SITE(163315))); })}; invoke(t253636, NM(2820), SITE(163316), t253637, uint32_t(1)); }); });
}
// function 152899
Value w18085(const Call& c) { (void)c;   const Value d_103041 = c.fn->held_()[0]; const Value ax2_103040 = c.fn->held_()[1];  Value __103042 = c[0]; Value n3_103043 = c[1]; 
return Value((equal(d_103041, Value(2.0)) || (equal(d_103041, Value(1.0)) ? equal(n3_103043, Value((num(lengthOf(ax2_103040, SITE(163653))) - 1.0))) : less(n3_103043, Value(Jmax(1.0, (num(lengthOf(ax2_103040, SITE(163654))) - 1.0))), 0))));
}
// function 153462
Value w18124(const Call& c) { (void)c;   const Value now4_103272 = c.fn->held_()[0];  Value n3_103300 = c[0]; 
return ({ const Value t254857 = now4_103272; ({ const Value t254858[] = {Value(function(w18125, "", 2, {n3_103300}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254857, NM(469), SITE(164349), t254858, uint32_t(2)); }); });
}
// function 153687
Value w18134(const Call& c) { (void)c;   const Value x_103362 = c.fn->held_()[0]; const double a3_103390 = num(c.fn->held_()[1]); const double d_103389 = num(c.fn->held_()[2]); const Value k_103364 = c.fn->held_()[3]; const double y2_103391 = num(c.fn->held_()[4]); const double shake_103371 = num(c.fn->held_()[5]); const Value g_103366 = c.fn->held_()[6];   
(void)({ const Value t255131 = x_103362; invoke(t255131, NM(179), SITE(164584), nullptr, uint32_t(0)); });
(void)({ const Value t255132 = x_103362; ({ const Value t255133[] = {Value((a3_103390 - ((0.16 * d_103389) * num(k_103364)))), Value(y2_103391)}; invoke(t255132, NM(186), SITE(164585), t255133, uint32_t(2)); }); });
(void)({ const Value t255134 = x_103362; ({ const Value t255135[] = {Value((a3_103390 - ((0.36 * d_103389) * num(k_103364)))), Value((y2_103391 + shake_103371)), Value((a3_103390 - ((0.36 * d_103389) * num(k_103364)))), Value((num(g_103366) - (0.02 * num(k_103364))))}; invoke(t255134, NM(242), SITE(164586), t255135, uint32_t(4)); }); });
return undefined;
}
// air 155175
Value w18297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104296 = c[0]; 
double q2_104297 = (num(v_104296) / Jmax(6.0, num(({ const Value t257386 = get(self, NM(3889), SITE(166554)); truthy(t257386) ? t257386 : Value(20.0); }))));
return Value(({ double t257389 = ({ double t257388 = Jmin(num(get(self, NM(3886), SITE(166555))), 0.35); (t257388 * num(({ const Value t257387[] = {Value((num(v_104296) / 6.0))}; call(G.clamp25_4920, undefined, t257387, uint32_t(1)); }))); }); (t257389 + (Jmax(0.0, (num(get(self, NM(3886), SITE(166556))) - 0.35)) * Jmin(1.2, (q2_104297 * q2_104297)))); }));
}
// fresh 155444
Value w18312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257759 = Value(object()); set(self, NM(2115), t257759, SITE(166912)); t257759; });
return undefined;
}
// giveUp 155782
Value w18344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_104483 = c[0]; 
(void)({ const Value t258153 = global(NM(2351), SITE(167418)); ({ const Value t258154[] = {TX(14406), why_104483}; invoke(t258153, NM(32), SITE(167419), t258154, uint32_t(2)); }); });
(void)({ const bool t258155 = true; set(self, NM(1678), Value(t258155), SITE(167420)); t258155; });
(void)({ const Value t258156 = TX(2); set(self, NM(3619), t258156, SITE(167421)); t258156; });
(void)({ Value t258158; t258158 = ({ const Value t258159 = get(self, NM(1509), SITE(167422)); if (t258159.none()) goto L258157; ({ const Value t258160[] = {Value(0.0)}; invoke(t258159, NM(486), SITE(167423), t258160, uint32_t(1)); }); }); L258157: t258158; });
return undefined;
}
// put7 156530
Value f18429(Value x03_104880, double x12_104881, double y2_104882, Value L3_104883_p, Value soft9_104705, Value x_104680, Box* pour_104722, Box* fuel2_104723, Box* level2_104725) { Box* L3_104883 = box(L3_104883_p); 
(void)(L3_104883->v = ({ const Value t259697 = L3_104883->v; ({ const Value t259698[] = {Value(function(w18430, "", 1, {}, 2))}; invoke(t259697, NM(53), SITE(169321), t259698, uint32_t(1)); }); }));

while ((less(lengthOf(L3_104883->v, SITE(169322)), Value(1.0), 1) && ({ Value t259699 = f18431(L3_104883, x_104680); less(t259699, Value((x12_104881 - num(x03_104880))), 1); }))) {
{
Box* k_104891 = box(Value(0.0));
(void)({ const Value t259700 = L3_104883->v; ({ const Value t259701[] = {Value(function(w18433, "", 2, {Value(reinterpret_cast<uint64_t>(L3_104883), 0), Value(reinterpret_cast<uint64_t>(k_104891), 0)}, 2))}; invoke(t259700, NM(21), SITE(169323), t259701, uint32_t(1)); }); });
(void)({ const Value t259702 = L3_104883->v; ({ const Value t259703[] = {k_104891->v, Value(1.0)}; invoke(t259702, NM(343), SITE(169324), t259703, uint32_t(2)); }); });
}
}
if (({ Value t259704 = f18431(L3_104883, x_104680); less(t259704, Value((x12_104881 - num(x03_104880))), 1); })) {
return undefined;
}
double n3_104885 = (num(lengthOf(L3_104883->v, SITE(169325))) - 1.0); double gap3_104886 = ((n3_104885 > 0.0) ? (({ double t259707 = (x12_104881 - num(x03_104880)); (t259707 - num(({ const Value t259705 = L3_104883->v; ({ const Value t259706[] = {Value(function(w18434, "", 2, {x_104680}, 2)), Value(0.0)}; invoke(t259705, NM(469), SITE(169326), t259706, uint32_t(2)); }); }))); }) / n3_104885) : 0.0);
Box* X_104887 = box(x03_104880);
(void)({ const Value t259708 = L3_104883->v; ({ const Value t259709[] = {Value(function(w18435, "", 2, {soft9_104705, x_104680, Value(n3_104885), Value(x12_104881), Value(y2_104882), Value(reinterpret_cast<uint64_t>(X_104887), 0), Value(reinterpret_cast<uint64_t>(pour_104722), 0), Value(reinterpret_cast<uint64_t>(fuel2_104723), 0), Value(reinterpret_cast<uint64_t>(level2_104725), 0), Value(reinterpret_cast<uint64_t>(L3_104883), 0), Value(gap3_104886)}, 2))}; invoke(t259708, NM(21), SITE(169327), t259709, uint32_t(1)); }); });
return undefined;
}
// picture 157300
Value w18517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_105199 = c[0]; 
(void)({ const Value t260430 = get(self, NM(861), SITE(169959)); ({ const Value t260431[] = {now4_105199}; invoke(t260430, NM(2476), SITE(169960), t260431, uint32_t(1)); }); });
Value still12_105200 = ({ const Value t260432 = get(self, NM(142), SITE(169961)); invoke(t260432, NM(552), SITE(169962), nullptr, uint32_t(0)); }); double dt_105201 = Jmin(0.05, (num(get(get(self, NM(861), SITE(169963)), NM(2479), SITE(169964))) / 1000.0));
(void)({ const double t260433 = (truthy(still12_105200) ? 0.0 : dt_105201); set(self, NM(2479), Value(t260433), SITE(169965)); t260433; });
Value to_105202 = ({ const Value t260434 = get(self, NM(1479), SITE(169966)); !t260434.none() ? t260434 : get(self, NM(1982), SITE(169967)); }); Value was_105203 = get(self, NM(54), SITE(169968));
if (truthy(({ const bool t260436 = ({ Value t260435 = get(self, NM(1479), SITE(169969)); !equal(t260435, ({ 0.0; undefined; })); }); t260436 ? Value(t260436) : still12_105200; }))) {
(void)({ const Value t260437 = to_105202; set(self, NM(54), t260437, SITE(169970)); t260437; });
} else {
{
(void)({ const Value t260438 = self; const Value t260440 = get(t260438, NM(54), SITE(169971)); const Value t260441 = add(t260440, Value(((num(to_105202) - num(get(self, NM(54), SITE(169972)))) * (1.0 - std::exp(((-dt_105201) / 0.075)))))); set(t260438, NM(54), t260441, SITE(169973)); t260441; });
if ((std::fabs((num(to_105202) - num(get(self, NM(54), SITE(169974))))) < 0.0015)) {
(void)({ const Value t260442 = to_105202; set(self, NM(54), t260442, SITE(169975)); t260442; });
}
}
}
if (!equal(get(self, NM(54), SITE(169976)), was_105203)) {
(void)({ const Value t260443 = self; invoke(t260443, NM(1230), SITE(169977), nullptr, uint32_t(0)); });
}
(void)({ const Value t260444 = self; invoke(t260444, NM(3949), SITE(169978), nullptr, uint32_t(0)); });
(void)({ const Value t260445 = self; invoke(t260445, NM(2432), SITE(169979), nullptr, uint32_t(0)); });
if (equal(get(self, NM(54), SITE(169980)), to_105202)) {
{
if (truthy(get(self, NM(2782), SITE(169981)))) {
{
(void)({ const bool t260446 = false; set(self, NM(2782), Value(t260446), SITE(169982)); t260446; });
(void)({ Value t260448; t260448 = ({ const Value t260449 = get(self, NM(142), SITE(169983)); const Value t260450 = get(t260449, NM(1785), SITE(169984)); if (t260450.none()) goto L260447; call(t260450, t260449, nullptr, uint32_t(0)); }); L260447: t260448; });
}
}
(void)({ const Value t260451 = self; ({ const Value t260452[] = {({ const Value t260453[] = {Value((num(get(get(self, NM(861), SITE(169985)), NM(2479), SITE(169986))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_4957, undefined, t260453, uint32_t(3)); })}; invoke(t260451, NM(3950), SITE(169987), t260452, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3946), SITE(169988)), 0.0), NM(992), SITE(169989)))) {
return undefined;
}
(void)({ const Value t260454 = self; const Value t260456 = get(t260454, NM(152), SITE(169990)); const Value t260457 = add(t260456, Value((truthy(still12_105200) ? 0.0 : dt_105201))); set(t260454, NM(152), t260457, SITE(169991)); t260457; });
Value m3_105204 = ((equal(get(self, NM(1060), SITE(169993)), TX(3254)) || equal(get(self, NM(1060), SITE(169994)), TX(14550))) ? f5153((truthy(still12_105200) ? Value(1.5) : get(self, NM(152), SITE(169992)))) : null); Value A3_105205 = ({ const Value t260458 = get(get(get(self, NM(142), SITE(169995)), NM(1067), SITE(169996)), NM(2489), SITE(169997)); truthy(t260458) ? t260458 : Value(0.0); });
Value turn6_105206 = Value(0.0);
if (truthy(m3_105204)) {
{
(void)(turn6_105206 = get(m3_105204, NM(390), SITE(169998)));
(void)({ const Value t260459 = get(m3_105204, NM(548), SITE(169999)); set(self, NM(7), t260459, SITE(170000)); t260459; });
(void)({ const double t260460 = 0.0; set(self, NM(2714), Value(t260460), SITE(170001)); t260460; });
Value q2_105207 = f5153(add((truthy(still12_105200) ? Value(1.5) : get(self, NM(152), SITE(170002))), Value(0.05)));
(void)({ const double t260462 = (({ Value t260461 = get(q2_105207, NM(548), SITE(170003)); (num(t260461) - num(get(m3_105204, NM(548), SITE(170004)))); }) / 0.05); set(self, NM(646), Value(t260462), SITE(170005)); t260462; });
}
} else {
{
(void)(turn6_105206 = (equal(get(self, NM(1060), SITE(170008)), TX(4909)) ? ({ const Value t260463[] = {A3_105205, Value((-50.0)), Value(50.0)}; call(G.clamp28_4957, undefined, t260463, uint32_t(3)); }) : Value((({ Value t260464 = get(self, NM(548), SITE(170006)); (num(t260464) - num(get(self, NM(7), SITE(170007)))); }) * 16.0))));
if (((equal(get(self, NM(1060), SITE(170009)), TX(4909)) && (std::fabs(num(A3_105205)) < 6.0)) && equal(get(self, NM(2408), SITE(170010)), TX(2826)))) {
(void)({ const Value t260465 = self; ({ const Value t260466[] = {TX(753)}; invoke(t260465, NM(2188), SITE(170011), t260466, uint32_t(1)); }); });
}
double near13_105208 = ((equal(get(self, NM(1060), SITE(170012)), TX(4909)) && (std::fabs(num(A3_105205)) < G.MARK2_4962)) ? ((num(A3_105205) / G.MARK2_4962) * 0.1) : 0.0); Value goal_105209 = ({ Value t260468 = ({ const Value t260467[] = {add(get(self, NM(548), SITE(170013)), Value(near13_105208)), Value((-0.05)), Value(2.05)}; call(G.clamp28_4957, undefined, t260467, uint32_t(3)); }); add(t260468, Value((num(get(self, NM(2617), SITE(170014))) * 0.16))); });
(void)({ const Value t260469 = self; const Value t260471 = get(t260469, NM(2617), SITE(170015)); const double t260472 = (num(t260471) * std::exp(((-dt_105201) / 0.12))); set(t260469, NM(2617), Value(t260472), SITE(170016)); t260472; });
if (truthy(still12_105200)) {
{
(void)({ const Value t260473 = get(self, NM(548), SITE(170017)); set(self, NM(7), t260473, SITE(170018)); t260473; });
(void)({ const double t260474 = 0.0; set(self, NM(2714), Value(t260474), SITE(170019)); t260474; });
}
} else {
{ double i_105210 = 0.0;
for (; (i_105210 < 4.0); (i_105210 = (i_105210 + 1.0))) {
{
double d_105211 = (dt_105201 / 4.0);
(void)({ const Value t260476 = self; const Value t260478 = get(t260476, NM(2714), SITE(170020)); const Value t260479 = add(t260478, Value((({ double t260480 = ((num(goal_105209) - num(get(self, NM(7), SITE(170021)))) * 34.0); (t260480 - (num(get(self, NM(2714), SITE(170022))) * 11.0)); }) * d_105211))); set(t260476, NM(2714), t260479, SITE(170023)); t260479; });
(void)({ const Value t260481 = self; const Value t260483 = get(t260481, NM(7), SITE(170024)); const Value t260484 = add(t260483, Value((num(get(self, NM(2714), SITE(170025))) * d_105211))); set(t260481, NM(7), t260484, SITE(170026)); t260484; });
}
} }
}
(void)({ const Value t260485 = get(self, NM(2714), SITE(170027)); set(self, NM(646), t260485, SITE(170028)); t260485; });
}
}
if (!truthy(still12_105200)) {
(void)({ const Value t260486 = self; const Value t260488 = get(t260486, NM(110), SITE(170029)); const Value t260489 = add(t260488, Value((33.0 * dt_105201))); set(t260486, NM(110), t260489, SITE(170030)); t260489; });
}
(void)({ const Value t260490 = turn6_105206; set(self, NM(1902), t260490, SITE(170031)); t260490; });
(void)({ const Value t260491 = self; ({ const Value t260492[] = {turn6_105206}; invoke(t260491, NM(333), SITE(170032), t260492, uint32_t(1)); }); });
return undefined;
}
// then 158588
Value w18596(const Call& c) { (void)c;     Value x_105492 = c[0]; Value k_105493 = c[1]; 
return (equal(k_105493, TX(9)) ? listed({listed({TX(1493), TX(14648)}), listed({TX(2), TX(14649)})}) : listed({listed({TX(1493), TX(14648)}), listed({TX(2), TX(14650)})}));
}
// ask 158904
Value w18689(const Call& c) { (void)c;      
return listed({TX(15049), listed({listed({TX(2540), TX(15050), TX(15051)}), listed({TX(2538), TX(15052), TX(15053)}), listed({TX(3248), TX(15054), TX(15055)}), listed({TX(3048), TX(15056), TX(15057)})})});
}
// function 159434
Value w18846(const Call& c) { (void)c;     Value x_105729 = c[0]; 
return get(get(x_105729, NM(201), SITE(170929)), NM(2081), SITE(170930));
}
// function 159952
Value w18921(const Call& c) { (void)c;     Value o_105853 = c[0]; const Value t261529 = listOf(c[1]); Value k_105854 = element(t261529, 0.0); Value v_105855 = element(t261529, 1.0); 
return ({ ({ const Value t261531 = add(({ const Value t261530 = element(o_105853, k_105854); truthy(t261530) ? t261530 : Value(0.0); }), v_105855); put(o_105853, k_105854, t261531); t261531; }); (o_105853); });
}
// total 160147
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value l_105975 = c[0]; 
return ({ const Value t261733[] = {({ const Value t261739 = ({ const Value t261737 = ({ const Value t261735 = ({ Arr* t261734 = array(1); spread(t261734, l_105975); Value{t261734}; }); ({ const Value t261736[] = {Value(function(w18978, "", 1, {}, 2))}; invoke(t261735, NM(53), SITE(171203), t261736, uint32_t(1)); }); }); ({ const Value t261738[] = {Value(function(w18979, "", 2, {}, 2))}; invoke(t261737, NM(68), SITE(171204), t261738, uint32_t(1)); }); }); ({ const Value t261740[] = {Value(0.0), Value(8.0)}; invoke(t261739, NM(231), SITE(171205), t261740, uint32_t(2)); }); })}; call(G.sum3_5027, undefined, t261733, uint32_t(1)); });
}
// text 160623
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value r_106096 = c[0]; 
return glue({({ const Value t261975[] = {({ const Value t261976[] = {r_106096}; call(G.he_5100, undefined, t261976, uint32_t(1)); })}; call(G.cap3_5102, undefined, t261975, uint32_t(1)); }), TX(15654), ({ const Value t261977[] = {({ const Value t261978[] = {r_106096}; call(G.he_5100, undefined, t261978, uint32_t(1)); })}; call(G.cap3_5102, undefined, t261977, uint32_t(1)); }), TX(15655)});
}
// title 160636
Value w19089(const Call& c) { (void)c;     Value r_106112 = c[0]; 
return glue({get(r_106112, NM(145), SITE(171406)), TX(15679)});
}
// evening 160759
Value w19135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106149 = c[0]; Value t262066 = c[1]; if (t262066.undef()) t262066 = Value(1.0); Value n3_106150 = t262066; 
(void)({ const Value t262067[] = {Value(less(get(s2_106149, NM(2034), SITE(171464)), n3_106150, 3)), TX(3008)}; call(G.need2_5215, undefined, t262067, uint32_t(2)); });
(void)({ const Value t262068 = s2_106149; const Value t262070 = get(t262068, NM(2034), SITE(171465)); const double t262071 = (num(t262070) - num(n3_106150)); set(t262068, NM(2034), Value(t262071), SITE(171466)); t262071; });
(void)({ const Value t262072 = G.TALE_5295; ({ const Value t262073[] = {s2_106149}; invoke(t262072, NM(2045), SITE(171467), t262073, uint32_t(1)); }); });
return undefined;
}
// testdrive 160788
Value w19143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106164 = c[0]; Value id_106165 = c[1]; 
(void)({ const Value t262105[] = {s2_106164}; call(G.free2_5216, undefined, t262105, uint32_t(1)); });
Value l_106166 = ({ const Value t262106 = get(s2_106164, NM(1793), SITE(171490)); ({ const Value t262107[] = {Value(function(w19144, "", 1, {id_106165}, 2))}; invoke(t262106, NM(380), SITE(171491), t262107, uint32_t(1)); }); });
(void)({ const Value t262108[] = {({ const Value t262109 = l_106166; !truthy(t262109) ? t262109 : Value(!truthy(get(l_106166, NM(2156), SITE(171492)))); }), TX(15703)}; call(G.need2_5215, undefined, t262108, uint32_t(2)); });
(void)({ const Value t262110[] = {s2_106164}; call(G.evening_5217, undefined, t262110, uint32_t(1)); });
(void)({ const Value t262111 = G.A2_5219; ({ const Value t262112[] = {s2_106164, id_106165}; invoke(t262111, NM(2045), SITE(171493), t262112, uint32_t(2)); }); });
(void)({ const bool t262113 = true; set(l_106166, NM(2156), Value(t262113), SITE(171494)); t262113; });
(void)({ const Value t262121 = ({ Arr* t262114 = array(1); spread(t262114, ({ const Value t262115[] = {({ Arr* t262116 = array(2); spread(t262116, get(l_106166, NM(1973), SITE(171495))); spread(t262116, ({ const Value t262119 = ({ const Value t262117 = get(get(l_106166, NM(970), SITE(171496)), NM(1989), SITE(171497)); ({ const Value t262118[] = {Value(function(w19145, "", 1, {}, 2))}; invoke(t262117, NM(53), SITE(171498), t262118, uint32_t(1)); }); }); ({ const Value t262120[] = {Value(function(w19146, "", 1, {}, 2))}; invoke(t262119, NM(16), SITE(171499), t262120, uint32_t(1)); }); })); Value{t262116}; })}; construct(global(NM(482), SITE(171500)), t262115, uint32_t(1)); })); Value{t262114}; }); set(l_106166, NM(1973), t262121, SITE(171501)); t262121; });
return undefined;
}
// function 161276
Value w19204(const Call& c) { (void)c;   const Value c2_106357 = c.fn->held_()[0];  Value x_106360 = c[0]; 
return Value(!equal(x_106360, c2_106357));
}
// function 161413
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106378 = c[0]; 
return ({ const bool t263092 = (!truthy(get(c3_106378, NM(1992), SITE(172199))) && ({ Value t263089 = get(c3_106378, NM(964), SITE(172200)); less(t263089, ({ const Value t263088[] = {s2_106346}; call(G.stamp2_5142, undefined, t263088, uint32_t(1)); }), 2); })); !t263092 ? Value(t263092) : ({ const Value t263090 = get(c3_106378, NM(1989), SITE(172201)); ({ const Value t263091[] = {Value(function(w19212, "", 1, {}, 2))}; invoke(t263090, NM(56), SITE(172202), t263091, uint32_t(1)); }); }); });
}
// RANK 162621
Value w19294(const Call& c) { (void)c;     Value q2_106559 = c[0]; 
return (truthy(get(q2_106559, NM(1483), SITE(172581))) ? Value(3.0) : (equal(get(q2_106559, NM(213), SITE(172580)), TX(3309)) ? Value(12.0) : (truthy(get(q2_106559, NM(265), SITE(172579))) ? Value(9.0) : ({ const Value t263507 = ({ Value t263506 = made(SHAPE(2566), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t263506, get(q2_106559, NM(57), SITE(172578))); }); !t263507.none() ? t263507 : Value(0.0); }))));
}
// briefing 162680
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106578 = c[0]; Value r_106579 = c[1]; 
return (equal(get(r_106579, NM(1060), SITE(172637)), TX(3420)) ? TX(15973) : (equal(get(r_106579, NM(57), SITE(172636)), TX(3308)) ? glue({TX(15967), ({ const Value t263542[] = {get(get(s2_106578, NM(2111), SITE(172623)), NM(800), SITE(172624)), Value(3.0)}; call(G.sec5_5030, undefined, t263542, uint32_t(2)); }), TX(2884)}) : (equal(get(r_106579, NM(57), SITE(172635)), TX(3254)) ? TX(15974) : (truthy(get(r_106579, NM(895), SITE(172634))) ? TX(15975) : (truthy(get(r_106579, NM(2129), SITE(172633))) ? glue({TX(15976), ({ const Value t263543[] = {get(r_106579, NM(2130), SITE(172625))}; call(G.sec5_5030, undefined, t263543, uint32_t(1)); }), TX(2884)}) : (equal(get(r_106579, NM(57), SITE(172632)), TX(3311)) ? (truthy(get(get(get(s2_106578, NM(2111), SITE(172629)), NM(265), SITE(172630)), NM(849), SITE(172631))) ? TX(15977) : glue({({ const Value t263544[] = {get(get(get(s2_106578, NM(2111), SITE(172626)), NM(265), SITE(172627)), NM(2143), SITE(172628))}; call(G.money_5028, undefined, t263544, uint32_t(1)); }), TX(15978)})) : TX(15975)))))));
}
// function 162722
Value w19329(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106626 = c[0]; 
return ({ const Value t263730[] = {glue({TX(16012), ({ const Value t263731[] = {get(c2_106626, NM(140), SITE(172854))}; call(G.the_5049, undefined, t263731, uint32_t(1)); })}), listed({TX(1213), Value(toStr(get(c2_106626, NM(50), SITE(172855))))}), made(SHAPE(753), {TX(16013)})}; call(G.go_5286, undefined, t263730, uint32_t(3)); });
}
// pits 162753
Value w19338(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106654 = c[0]; 
Value e_106655 = get(s2_106654, NM(2111), SITE(173022)); Value c2_106656 = ({ const Value t263857[] = {s2_106654}; call(G.carOf_5239, undefined, t263857, uint32_t(1)); }); Value g_106657 = Value(array()); Value l_106658 = ({ const Value t263858[] = {({ const Value t263859 = c2_106656; truthy(t263859) ? t263859 : made(SHAPE(871), {Value(array())}); }), get(e_106655, NM(1370), SITE(173023)), ({ const Value t263860[] = {e_106655}; call(G.groundOf_5129, undefined, t263860, uint32_t(1)); })}; call(G.lastRuns_5135, undefined, t263858, uint32_t(3)); }); Value facts_106659 = listed({listed({(truthy(get(e_106655, NM(1002), SITE(173024))) ? TX(16067) : TX(16068)), (truthy(get(e_106655, NM(1002), SITE(173030))) ? glue({Value(Jmax(1.0, num(get(e_106655, NM(15), SITE(173025))))), TX(2827), get(e_106655, NM(1002), SITE(173026))}) : (equal(get(e_106655, NM(57), SITE(173029)), TX(3308)) ? glue({get(e_106655, NM(1485), SITE(173027)), TX(16069)}) : glue({get(e_106655, NM(2167), SITE(173028)), TX(16069)})))}), listed({TX(3734), ({ const Value t263861[] = {get(s2_106654, NM(1963), SITE(173031))}; call(G.money_5028, undefined, t263861, uint32_t(1)); })})});
if (truthy(c2_106656)) {
(void)({ const Value t263862 = facts_106659; ({ const Value t263863[] = {listed({TX(2743), ({ const Value t263864[] = {get(c2_106656, NM(1914), SITE(173032))}; call(G.cond_5284, undefined, t263864, uint32_t(1)); })}), listed({TX(2776), add(Value(Jround(num(get(get(c2_106656, NM(1755), SITE(173033)), NM(12), SITE(173034))))), TX(4892))})}; invoke(t263862, NM(2), SITE(173035), t263863, uint32_t(2)); }); });
}
if (equal(get(e_106655, NM(1820), SITE(173036)), TX(3415))) {
return made(SHAPE(2584), {TX(3398), TX(16070), ({ const Value t263868 = glue({get(e_106655, NM(2209), SITE(173037)), TX(231), ({ const Value t263866 = ({ const Value t263865 = get(e_106655, NM(1791), SITE(173038)); truthy(t263865) ? t263865 : Value(array()); }); ({ const Value t263867[] = {TX(231)}; invoke(t263866, NM(17), SITE(173039), t263867, uint32_t(1)); }); })}); invoke(t263868, NM(1097), SITE(173040), nullptr, uint32_t(0)); }), ({ Arr* t263869 = array(2); spread(t263869, ({ const Value t263870[] = {e_106655}; call(G.ran2_5282, undefined, t263870, uint32_t(1)); })); spread(t263869, facts_106659); Value{t263869}; }), listed({made(SHAPE(748), {TX(2), listed({({ const Value t263871[] = {TX(16071), listed({TX(4975)}), made(SHAPE(2585), {Value(true), ({ const Value t263872[] = {s2_106654, e_106655}; call(G.roundPay_5263, undefined, t263872, uint32_t(2)); })})}; call(G.ch_5285, undefined, t263871, uint32_t(3)); }), ({ const Value t263873[] = {TX(16072), listed({TX(3417)}), ({ Obj* t263874 = object(2); copyInto(t263874, ({ const Value t263875[] = {s2_106654}; call(G.homeSum_5262, undefined, t263875, uint32_t(1)); })); t263874->put(NM(506), TX(16073)); Value{t263874}; })}; call(G.ch_5285, undefined, t263873, uint32_t(3)); })})})})});
}
if ((equal(get(e_106655, NM(1820), SITE(173041)), TX(3424)) || equal(get(e_106655, NM(1820), SITE(173042)), TX(3425)))) {
return made(SHAPE(2584), {TX(3398), (truthy(get(e_106655, NM(2199), SITE(173048))) ? (equal(get(e_106655, NM(57), SITE(173043)), TX(3308)) ? TX(16074) : TX(16075)) : (equal(get(e_106655, NM(57), SITE(173047)), TX(3308)) ? TX(16076) : (equal(get(e_106655, NM(1820), SITE(173046)), TX(3425)) ? TX(16077) : (truthy(({ const Value t263876 = listed({TX(3311), TX(3254)}); ({ const Value t263877[] = {get(e_106655, NM(57), SITE(173044))}; invoke(t263876, NM(305), SITE(173045), t263877, uint32_t(1)); }); })) ? TX(16078) : TX(16079))))), ({ const Value t263882 = glue({({ const Value t263878 = get(e_106655, NM(2209), SITE(173049)); truthy(t263878) ? t263878 : TX(2); }), TX(231), ({ const Value t263880 = ({ const Value t263879 = get(e_106655, NM(1791), SITE(173050)); truthy(t263879) ? t263879 : Value(array()); }); ({ const Value t263881[] = {TX(231)}; invoke(t263880, NM(17), SITE(173051), t263881, uint32_t(1)); }); })}); invoke(t263882, NM(1097), SITE(173052), nullptr, uint32_t(0)); }), ({ Arr* t263883 = array(2); spread(t263883, ({ const Value t263884[] = {e_106655}; call(G.ran2_5282, undefined, t263884, uint32_t(1)); })); spread(t263883, facts_106659); Value{t263883}; }), listed({made(SHAPE(748), {TX(2), ({ Arr* t263885 = array(2); spread(t263885, (truthy(get(e_106655, NM(2210), SITE(173056))) ? listed({({ const Value t263886[] = {TX(16080), listed({TX(16081)}), made(SHAPE(2586), {get(e_106655, NM(2168), SITE(173053)), Value(({ Value t263887 = get(s2_106654, NM(1963), SITE(173054)); less(t263887, get(e_106655, NM(2168), SITE(173055)), 3); })), TX(16082)})}; call(G.ch_5285, undefined, t263886, uint32_t(3)); })}) : Value(array()))); t263885->push(({ const Value t263888[] = {TX(16083), listed({TX(3417)}), ({ Obj* t263889 = object(2); copyInto(t263889, ({ const Value t263890[] = {s2_106654}; call(G.homeSum_5262, undefined, t263890, uint32_t(1)); })); t263889->put(NM(2038), Value((!truthy(get(e_106655, NM(2210), SITE(173057))) || ({ Value t263891 = get(s2_106654, NM(1963), SITE(173058)); less(t263891, get(e_106655, NM(2168), SITE(173059)), 0); })))); Value{t263889}; })}; call(G.ch_5285, undefined, t263888, uint32_t(3)); })); Value{t263885}; })})})});
}
if (truthy(({ const Value t263892 = get(e_106655, NM(2176), SITE(173060)); !truthy(t263892) ? t263892 : get(e_106655, NM(2059), SITE(173061)); }))) {
{
Value p_106662 = (truthy(get(e_106655, NM(2184), SITE(173063))) ? null : ({ const Value t263893[] = {s2_106654, get(e_106655, NM(2176), SITE(173062))}; call(G.person5_5147, undefined, t263893, uint32_t(2)); })); Value r_106663 = ({ Value t263894 = G.RIVALS_5092; element(t263894, get(e_106655, NM(2176), SITE(173064))); }); Value m3_106664 = ({ Value t263895 = get(s2_106654, NM(2027), SITE(173065)); element(t263895, get(e_106655, NM(2176), SITE(173066))); });
(void)({ const Value t263896 = g_106657; ({ const Value t263897[] = {made(SHAPE(2587), {get(get(e_106655, NM(2059), SITE(173067)), NM(140), SITE(173068)), (truthy(get(e_106655, NM(2184), SITE(173071))) ? ({ const Value t263898[] = {get(e_106655, NM(2184), SITE(173069))}; call(G.carName_5045, undefined, t263898, uint32_t(1)); }) : ({ const Value t263899[] = {s2_106654, get(e_106655, NM(2176), SITE(173070))}; call(G.nameOf_5148, undefined, t263899, uint32_t(2)); })), (truthy(get(e_106655, NM(2184), SITE(173076))) ? ({ const Value t263900[] = {get(e_106655, NM(2184), SITE(173072))}; call(G.carName_5045, undefined, t263900, uint32_t(1)); }) : glue({({ const Value t263901[] = {s2_106654, get(e_106655, NM(2176), SITE(173073))}; call(G.nameOf_5148, undefined, t263901, uint32_t(2)); }), TX(2764), ({ const Value t263902[] = {get(get(e_106655, NM(2059), SITE(173074)), NM(140), SITE(173075))}; call(G.carName_5045, undefined, t263902, uint32_t(1)); })})), ({ const Value t263915 = glue({(truthy(r_106663) ? add(get(r_106663, NM(49), SITE(173077)), TX(231)) : TX(2)), (truthy(get(e_106655, NM(2129), SITE(173081))) ? glue({(truthy(get(e_106655, NM(895), SITE(173078))) ? TX(16084) : TX(16085)), TX(231), ({ const Value t263903[] = {get(get(e_106655, NM(2059), SITE(173079)), NM(2130), SITE(173080))}; call(G.sec5_5030, undefined, t263903, uint32_t(1)); }), TX(2845)}) : glue({TX(16086), ({ const Value t263904[] = {f5461(s2_106654, e_106655)}; call(G.sec5_5030, undefined, t263904, uint32_t(1)); }), TX(2845)})), (truthy(({ const Value t263906 = m3_106664; !truthy(t263906) ? t263906 : ({ Value t263905 = get(m3_106664, NM(4), SITE(173085)); add(t263905, get(m3_106664, NM(203), SITE(173086))); }); })) ? glue({TX(16023), get(m3_106664, NM(203), SITE(173082)), TX(2764), (equal(get(r_106663, NM(3987), SITE(173083)), TX(1447)) ? TX(15615) : TX(15616)), TX(231), get(m3_106664, NM(4), SITE(173084)), TX(2845)}) : TX(2)), (truthy(({ const Value t263913 = ({ Value t263911; t263911 = ({ const Value t263912 = m3_106664; if (t263912.none()) goto L263910; get(t263912, NM(2121), SITE(173088)); }); L263910: t263911; }); !truthy(t263913) ? t263913 : get(e_106655, NM(2129), SITE(173089)); })) ? glue({({ const Value t263907[] = {({ const Value t263908[] = {r_106663}; call(G.he_5100, undefined, t263908, uint32_t(1)); })}; call(G.cap3_5102, undefined, t263907, uint32_t(1)); }), TX(16087), ({ const Value t263909[] = {r_106663}; call(G.he_5100, undefined, t263909, uint32_t(1)); }), TX(16088), (less(get(r_106663, NM(895), SITE(173087)), Value(0.04), 1) ? TX(2464) : TX(16089)), TX(2884)}) : TX(2)), ({ const Value t263914 = get(e_106655, NM(2188), SITE(173090)); truthy(t263914) ? t263914 : TX(2); })}); invoke(t263915, NM(1097), SITE(173091), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t263896, NM(2), SITE(173092), t263897, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t263919 = ({ const Value t263917 = ({ const Value t263916 = c2_106656; !truthy(t263916) ? t263916 : Value(!truthy(get(c2_106656, NM(2028), SITE(173093)))); }); !truthy(t263917) ? t263917 : Value(!truthy(get(e_106655, NM(1077), SITE(173094)))); }); !truthy(t263919) ? t263919 : ({ const Value t263918 = get(get(c2_106656, NM(574), SITE(173095)), NM(2127), SITE(173096)); truthy(t263918) ? t263918 : get(get(c2_106656, NM(574), SITE(173097)), NM(1991), SITE(173098)); }); }))) {
(void)({ const Value t263920 = g_106657; ({ const Value t263921[] = {made(SHAPE(2588), {TX(16090), TX(2), ({ const Value t263922[] = {c2_106656}; call(G.tuneLimits_5254, undefined, t263922, uint32_t(1)); }), ({ const Value t263923[] = {s2_106654, c2_106656}; call(G.dials_5268, undefined, t263923, uint32_t(2)); })})}; invoke(t263920, NM(2), SITE(173099), t263921, uint32_t(1)); }); });
}
if (less(get(e_106655, NM(2167), SITE(173100)), Value(0.0), 1)) {
(void)({ const Value t263924 = g_106657; ({ const Value t263925[] = {made(SHAPE(751), {(equal(get(e_106655, NM(57), SITE(173101)), TX(3310)) ? TX(16091) : TX(16092)), ({ const Value t263938 = ({ const bool t263931 = equal(({ Value t263927; t263927 = ({ const Value t263930 = ({ const Value t263928 = get(e_106655, NM(1990), SITE(173102)); ({ const Value t263929[] = {Value((-1.0))}; invoke(t263928, NM(54), SITE(173103), t263929, uint32_t(1)); }); }); if (t263930.none()) goto L263926; get(t263930, NM(1060), SITE(173104)); }); L263926: t263927; }), TX(3420)); !t263931 ? Value(t263931) : get(e_106655, NM(2209), SITE(173105)); }); truthy(t263938) ? t263938 : (truthy(lengthOf(l_106658, SITE(173109))) ? glue({TX(16093), ({ const Value t263934 = ({ const Value t263932 = l_106658; ({ const Value t263933[] = {Value(function(w19339, "", 1, {}, 2))}; invoke(t263932, NM(16), SITE(173106), t263933, uint32_t(1)); }); }); ({ const Value t263935[] = {TX(2764)}; invoke(t263934, NM(17), SITE(173107), t263935, uint32_t(1)); }); }), TX(2884)}) : ({ const Value t263936[] = {c2_106656, get(e_106655, NM(1370), SITE(173108)), ({ const Value t263937[] = {e_106655}; call(G.groundOf_5129, undefined, t263937, uint32_t(1)); })}; call(G.noRuns_5139, undefined, t263936, uint32_t(3)); })); }), listed({({ const Value t263939[] = {(equal(get(e_106655, NM(57), SITE(173110)), TX(3310)) ? TX(16094) : TX(16095)), listed({TX(3420)}), made(SHAPE(2575), {glue({get(e_106655, NM(2167), SITE(173111)), TX(16096)}), Value((equal(get(e_106655, NM(57), SITE(173112)), TX(3310)) || !truthy(lengthOf(l_106658, SITE(173113)))))})}; call(G.ch_5285, undefined, t263939, uint32_t(3)); })})})}; invoke(t263924, NM(2), SITE(173114), t263925, uint32_t(1)); }); });
}
Value byEar_106660 = ({ const Value t263944 = get(e_106655, NM(1357), SITE(173115)); !truthy(t263944) ? t263944 : Value(less(({ const Value t263943 = ({ Value t263941; t263941 = ({ const Value t263942 = c2_106656; if (t263942.none()) goto L263940; get(t263942, NM(2049), SITE(173116)); }); L263940: t263941; }); truthy(t263943) ? t263943 : Value(0.0); }), Value(45.0), 3)); }); Value look7_106661 = ({ const Value t263945[] = {TX(16097), listed({TX(16098), TX(2470)}), made(SHAPE(753), {glue({(less(({ const Value t263949 = ({ Value t263947; t263947 = ({ const Value t263948 = c2_106656; if (t263948.none()) goto L263946; get(t263948, NM(2049), SITE(173117)); }); L263946: t263947; }); truthy(t263949) ? t263949 : Value(0.0); }), Value(70.0), 3) ? TX(16099) : TX(16100)), TX(16101)})})}; call(G.ch_5285, undefined, t263945, uint32_t(3)); });
if (truthy(({ const Value t263950 = byEar_106660; !truthy(t263950) ? t263950 : Value(!truthy(get(e_106655, NM(2124), SITE(173118)))); }))) {
(void)({ const Value t263951 = g_106657; ({ const Value t263952[] = {made(SHAPE(751), {TX(16102), TX(16103), listed({look7_106661})})}; invoke(t263951, NM(2), SITE(173119), t263952, uint32_t(1)); }); });
}
if (truthy(({ const Value t263953 = get(e_106655, NM(1357), SITE(173120)); !truthy(t263953) ? t263953 : Value(!truthy(get(e_106655, NM(1980), SITE(173121)))); }))) {
(void)({ const Value t263954 = g_106657; ({ const Value t263955[] = {made(SHAPE(751), {TX(16104), TX(16105), ({ Arr* t263956 = array(4); t263956->push(({ const Value t263957[] = {TX(16106), listed({TX(16098), TX(15901)}), made(SHAPE(753), {TX(16107)})}; call(G.ch_5285, undefined, t263957, uint32_t(3)); })); spread(t263956, (truthy(byEar_106660) ? Value(array()) : listed({look7_106661}))); t263956->push(({ const Value t263958[] = {TX(16108), listed({TX(16098), TX(5128)}), made(SHAPE(753), {TX(16109)})}; call(G.ch_5285, undefined, t263958, uint32_t(3)); })); t263956->push(({ const Value t263959[] = {glue({TX(16110), ({ const Value t263960[] = {({ const Value t263961[] = {s2_106654, get(e_106655, NM(2176), SITE(173122))}; call(G.nameOf_5148, undefined, t263961, uint32_t(2)); })}; call(G.short_5188, undefined, t263960, uint32_t(1)); })}), listed({TX(16098), TX(13915)}), made(SHAPE(753), {TX(16111)})}; call(G.ch_5285, undefined, t263959, uint32_t(3)); })); Value{t263956}; })})}; invoke(t263954, NM(2), SITE(173123), t263955, uint32_t(1)); }); });
}
if (equal(get(e_106655, NM(57), SITE(173124)), TX(3308))) {
(void)({ const Value t263962 = g_106657; ({ const Value t263963[] = {made(SHAPE(751), {TX(16112), (truthy(({ const Value t263966 = regex(TX(16114), ""); ({ const Value t263967[] = {get(e_106655, NM(2209), SITE(173128))}; invoke(t263966, NM(230), SITE(173129), t263967, uint32_t(1)); }); })) ? get(e_106655, NM(2209), SITE(173125)) : glue({({ const Value t263964[] = {get(e_106655, NM(800), SITE(173126)), Value(3.0)}; call(G.sec5_5030, undefined, t263964, uint32_t(2)); }), TX(2845), ({ const Value t263965 = get(e_106655, NM(2209), SITE(173127)); truthy(t263965) ? t263965 : TX(16113); })})), listed({({ const Value t263968[] = {TX(16115), listed({TX(2251)}), made(SHAPE(2589), {Value(true)})}; call(G.ch_5285, undefined, t263968, uint32_t(3)); })})})}; invoke(t263962, NM(2), SITE(173130), t263963, uint32_t(1)); }); });
} else {
if (!equal(get(e_106655, NM(57), SITE(173131)), TX(3310))) {
{
if (truthy(get(e_106655, NM(895), SITE(173132)))) {
(void)({ const Value t263969 = g_106657; ({ const Value t263970[] = {made(SHAPE(751), {TX(16116), (truthy(({ const Value t263978 = lengthOf(l_106658, SITE(173147)); truthy(t263978) ? t263978 : Value(!truthy(get(e_106655, NM(2167), SITE(173148)))); })) ? glue({(truthy(lengthOf(l_106658, SITE(173135))) ? glue({TX(16117), ({ const Value t263971[] = {get(e_106655, NM(2130), SITE(173133))}; call(G.sec5_5030, undefined, t263971, uint32_t(1)); }), TX(16118)}) : glue({TX(16119), ({ const Value t263972[] = {get(e_106655, NM(2130), SITE(173134))}; call(G.sec5_5030, undefined, t263972, uint32_t(1)); }), TX(16118)})), TX(231), ({ const Value t263973[] = {get(get(e_106655, NM(2059), SITE(173136)), NM(2130), SITE(173137))}; call(G.sec5_5030, undefined, t263973, uint32_t(1)); }), TX(2845), (({ Value t263977 = get(e_106655, NM(2130), SITE(173144)); equal(t263977, get(get(e_106655, NM(2059), SITE(173145)), NM(2130), SITE(173146))); }) ? TX(16120) : glue({(({ Value t263974 = get(e_106655, NM(2130), SITE(173138)); less(t263974, get(get(e_106655, NM(2059), SITE(173139)), NM(2130), SITE(173140)), 1); }) ? TX(16121) : TX(16122)), TX(231), ({ const Value t263975[] = {Value(std::fabs(({ Value t263976 = get(e_106655, NM(2130), SITE(173141)); (num(t263976) - num(get(get(e_106655, NM(2059), SITE(173142)), NM(2130), SITE(173143)))); })))}; call(G.sec5_5030, undefined, t263975, uint32_t(1)); }), TX(16123)}))}) : TX(16124)), listed({({ const Value t263979[] = {TX(16125), listed({TX(2251)}), made(SHAPE(2589), {Value((!!truthy(lengthOf(l_106658, SITE(173149))) || !truthy(get(e_106655, NM(2167), SITE(173150)))))})}; call(G.ch_5285, undefined, t263979, uint32_t(3)); })})})}; invoke(t263969, NM(2), SITE(173151), t263970, uint32_t(1)); }); });
} else {
if (truthy(get(e_106655, NM(2129), SITE(173152)))) {
{
Value x_106666 = ({ const Value t263980[] = {c2_106656, get(e_106655, NM(1370), SITE(173153)), ({ const Value t263981[] = {e_106655}; call(G.groundOf_5129, undefined, t263981, uint32_t(1)); })}; call(G.expected_5136, undefined, t263980, uint32_t(3)); }); double sp_106667 = (less(lengthOf(l_106658, SITE(173156)), Value(2.0), 1) ? std::sqrt(({ Value t263985 = ({ const Value t263982[] = {({ const Value t263983 = l_106658; ({ const Value t263984[] = {Value(function(w19340, "", 1, {l_106658}, 2))}; invoke(t263983, NM(16), SITE(173154), t263984, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t263982, uint32_t(1)); }); (num(t263985) / num(lengthOf(l_106658, SITE(173155)))); })) : 0.06);
(void)({ const Value t263986 = g_106657; ({ const Value t263987[] = {made(SHAPE(2590), {glue({TX(16126), ({ const Value t263988[] = {({ Value t263990; t263990 = ({ const Value t263991 = c2_106656; if (t263991.none()) goto L263989; get(t263991, NM(140), SITE(173157)); }); L263989: t263990; })}; call(G.marked_5055, undefined, t263988, uint32_t(1)); })}), ({ const Value t263992[] = {({ Value t263994; t263994 = ({ const Value t263995 = c2_106656; if (t263995.none()) goto L263993; get(t263995, NM(140), SITE(173158)); }); L263993: t263994; })}; call(G.marked_5055, undefined, t263992, uint32_t(1)); }), ({ const Value t264008 = glue({(truthy(lengthOf(l_106658, SITE(173168))) ? glue({TX(16127), (less(lengthOf(l_106658, SITE(173159)), Value(1.0), 1) ? TX(589) : TX(2)), TX(2848), ({ const Value t263998 = ({ const Value t263996 = l_106658; ({ const Value t263997[] = {Value(function(w19342, "", 1, {}, 2))}; invoke(t263996, NM(16), SITE(173160), t263997, uint32_t(1)); }); }); ({ const Value t263999[] = {TX(2764)}; invoke(t263998, NM(17), SITE(173161), t263999, uint32_t(1)); }); }), TX(2884)}) : ((less(get(e_106655, NM(2167), SITE(173163)), Value(0.0), 1) && !truthy(({ const bool t264007 = equal(({ Value t264003; t264003 = ({ const Value t264006 = ({ const Value t264004 = get(e_106655, NM(1990), SITE(173164)); ({ const Value t264005[] = {Value((-1.0))}; invoke(t264004, NM(54), SITE(173165), t264005, uint32_t(1)); }); }); if (t264006.none()) goto L264002; get(t264006, NM(1060), SITE(173166)); }); L264002: t264003; }), TX(3420)); !t264007 ? Value(t264007) : get(e_106655, NM(2209), SITE(173167)); }))) ? TX(2) : ({ const Value t264000[] = {c2_106656, get(e_106655, NM(1370), SITE(173162)), ({ const Value t264001[] = {e_106655}; call(G.groundOf_5129, undefined, t264001, uint32_t(1)); })}; call(G.noRuns_5139, undefined, t264000, uint32_t(3)); }))), TX(16128)}); invoke(t264008, NM(1097), SITE(173169), nullptr, uint32_t(0)); }), made(SHAPE(2591), {get(e_106655, NM(2130), SITE(173170)), Value(0.01)}), listed({f19341(Value((num(x_106666) - (sp_106667 * 0.8))), TX(16129), TX(16130), e_106655), ({ Obj* t264009 = object(2); copyInto(t264009, f19341(x_106666, TX(16131), ({ Value t264012 = made(SHAPE(2577), {TX(16132), TX(16133), TX(16134), TX(16135)}); element(t264012, ({ const Value t264010[] = {c2_106656, get(e_106655, NM(1370), SITE(173171)), ({ const Value t264011[] = {e_106655}; call(G.groundOf_5129, undefined, t264011, uint32_t(1)); })}; call(G.basis_5138, undefined, t264010, uint32_t(3)); })); }), e_106655)); t264009->put(NM(2038), Value(true)); Value{t264009}; }), f19341(add(x_106666, Value((sp_106667 * 1.2))), TX(16136), TX(16137), e_106655)})})}; invoke(t263986, NM(2), SITE(173172), t263987, uint32_t(1)); }); });
}
} else {
(void)({ const Value t264013 = g_106657; ({ const Value t264014[] = {made(SHAPE(751), {TX(16138), (truthy(get(e_106655, NM(966), SITE(173176))) ? glue({(less(get(e_106655, NM(966), SITE(173174)), Value(0.0), 1) ? TX(16121) : glue({({ const Value t264015[] = {s2_106654, get(e_106655, NM(2176), SITE(173173))}; call(G.nameOf_5148, undefined, t264015, uint32_t(2)); }), TX(16139)})), TX(231), ({ const Value t264016[] = {Value(std::fabs(num(get(e_106655, NM(966), SITE(173175)))))}; call(G.sec5_5030, undefined, t264016, uint32_t(1)); }), TX(16123)}) : TX(16140)), ({ Arr* t264017 = array(2); t264017->push(({ const Value t264018[] = {(equal(({ Value t264020; t264020 = ({ const Value t264021 = get(e_106655, NM(346), SITE(173177)); if (t264021.none()) goto L264019; get(t264021, NM(133), SITE(173178)); }); L264019: t264020; }), TX(3312)) ? TX(16141) : TX(16125)), listed({TX(2251)}), ({ Obj* t264022 = object(2); t264022->put(NM(2038), Value(true)); copyInto(t264022, (equal(({ Value t264024; t264024 = ({ const Value t264025 = get(e_106655, NM(346), SITE(173179)); if (t264025.none()) goto L264023; get(t264025, NM(133), SITE(173180)); }); L264023: t264024; }), TX(3312)) ? made(SHAPE(753), {TX(16142)}) : Value(object()))); Value{t264022}; })}; call(G.ch_5285, undefined, t264018, uint32_t(3)); })); spread(t264017, (truthy(({ const bool t264031 = equal(({ Value t264028; t264028 = ({ const Value t264029 = get(e_106655, NM(346), SITE(173181)); if (t264029.none()) goto L264027; get(t264029, NM(133), SITE(173182)); }); L264027: t264028; }), TX(3312)); !t264031 ? Value(t264031) : ({ const Value t264030[] = {s2_106654, e_106655}; call(G.roadRubber_5238, undefined, t264030, uint32_t(2)); }); })) ? listed({({ const Value t264026[] = {TX(16143), listed({TX(14379)}), made(SHAPE(753), {TX(16144)})}; call(G.ch_5285, undefined, t264026, uint32_t(3)); })}) : Value(array()))); Value{t264017}; })})}; invoke(t264013, NM(2), SITE(173183), t264014, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t264032 = g_106657; ({ const Value t264033[] = {made(SHAPE(748), {TX(2), listed({({ const Value t264034[] = {(equal(get(e_106655, NM(57), SITE(173184)), TX(3310)) ? TX(16083) : TX(16145)), listed({TX(3417)}), ({ Obj* t264035 = object(2); copyInto(t264035, ({ const Value t264036[] = {s2_106654}; call(G.homeSum_5262, undefined, t264036, uint32_t(1)); })); t264035->put(NM(506), ((equal(get(e_106655, NM(57), SITE(173188)), TX(3310)) || !truthy(get(e_106655, NM(1002), SITE(173189)))) ? TX(2) : (less(get(e_106655, NM(15), SITE(173187)), Value(1.0), 1) ? (less(get(({ const Value t264037[] = {s2_106654}; call(G.homeSum_5262, undefined, t264037, uint32_t(1)); }), NM(2057), SITE(173185)), Value(0.0), 1) ? TX(16146) : TX(16147)) : (equal(get(e_106655, NM(57), SITE(173186)), TX(3311)) ? TX(16148) : TX(16149))))); Value{t264035}; })}; call(G.ch_5285, undefined, t264034, uint32_t(3)); })})})}; invoke(t264032, NM(2), SITE(173190), t264033, uint32_t(1)); }); });
return made(SHAPE(2584), {TX(3398), get(e_106655, NM(65), SITE(173191)), ({ const Value t264043 = ({ Value t264039; t264039 = ({ const Value t264040 = get(e_106655, NM(1791), SITE(173192)); if (t264040.none()) goto L264038; ({ const Value t264041[] = {TX(231)}; invoke(t264040, NM(17), SITE(173193), t264041, uint32_t(1)); }); }); L264038: t264039; }); truthy(t264043) ? t264043 : ({ const Value t264042[] = {e_106655}; call(G.skyText_5237, undefined, t264042, uint32_t(1)); }); }), facts_106659, g_106657});
}
// road 162783
Value w19344(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106676 = c[0]; Value id_106677 = c[1]; 
Value cars6_106678 = ({ const Value t264060 = get(s2_106676, NM(1427), SITE(173212)); ({ const Value t264061[] = {Value(function(w19345, "", 1, {}, 2))}; invoke(t264060, NM(53), SITE(173213), t264061, uint32_t(1)); }); }); Value c2_106679 = ({ const Value t264069 = ({ const Value t264068 = ({ const Value t264062 = cars6_106678; ({ const Value t264063[] = {Value(function(w19346, "", 1, {id_106677}, 2))}; invoke(t264062, NM(380), SITE(173214), t264063, uint32_t(1)); }); }); truthy(t264068) ? t264068 : element(({ const Value t264066 = ({ const Value t264064 = cars6_106678; ({ const Value t264065[] = {Value(function(w19347, "", 1, {s2_106676}, 2))}; invoke(t264064, NM(53), SITE(173215), t264065, uint32_t(1)); }); }); ({ const Value t264067[] = {Value(function(w19348, "", 2, {}, 2))}; invoke(t264066, NM(68), SITE(173216), t264067, uint32_t(1)); }); }), 0.0); }); truthy(t264069) ? t264069 : element(cars6_106678, 0.0); }); Value g_106680 = Value(array()); Value no_106681 = (truthy(get(s2_106676, NM(2034), SITE(173217))) ? TX(2) : TX(3008)); Value stand8_106682 = (!truthy(c2_106679) ? TX(16160) : (({ Value t264072 = get(c2_106679, NM(964), SITE(173219)); less(t264072, ({ const Value t264071[] = {s2_106676}; call(G.stamp2_5142, undefined, t264071, uint32_t(1)); }), 1); }) ? TX(2949) : (truthy(get(c2_106679, NM(1992), SITE(173218))) ? TX(3377) : (truthy(({ const Value t264070[] = {s2_106676, c2_106679}; call(G.ready6_5140, undefined, t264070, uint32_t(2)); })) ? TX(2) : TX(3028)))));
for (Walk t264073(get(s2_106676, NM(438), SITE(173220))); t264073.next();) { Value j_106691 = t264073.now();
{
Value bulky_106692 = ({ const Value t264079 = ({ const Value t264076 = ({ const bool t264074 = equal(get(j_106691, NM(163), SITE(173221)), TX(2577)); !t264074 ? Value(t264074) : c2_106679; }); !truthy(t264076) ? t264076 : Value(equal(get(({ Value t264075 = G.CARS4_5039; element(t264075, get(c2_106679, NM(140), SITE(173222))); }), NM(57), SITE(173223)), TX(1327))); }); !truthy(t264079) ? t264079 : ({ const Value t264077 = G.LOADS2_5183; ({ const Value t264078[] = {get(j_106691, NM(115), SITE(173224))}; invoke(t264077, NM(305), SITE(173225), t264078, uint32_t(1)); }); }); });
(void)({ const Value t264080 = g_106680; ({ const Value t264081[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2594), {({ const Value t264082[] = {j_106691}; call(G.jobName_5189, undefined, t264082, uint32_t(1)); }), (equal(get(j_106691, NM(163), SITE(173227)), TX(2609)) ? Value(0.0) : ({ Value t264084; t264084 = ({ const Value t264085 = c2_106679; if (t264085.none()) goto L264083; get(t264085, NM(50), SITE(173226)); }); L264083: t264084; })), get(j_106691, NM(50), SITE(173228)), get(j_106691, NM(901), SITE(173229)), Value(1.0), Value(false), glue({({ const Value t264086[] = {get(j_106691, NM(2136), SITE(173230))}; call(G.kms_5283, undefined, t264086, uint32_t(1)); }), TX(16161), ({ const Value t264087[] = {get(j_106691, NM(1535), SITE(173231))}; call(G.kms_5283, undefined, t264087, uint32_t(1)); }), TX(16162), (equal(get(j_106691, NM(163), SITE(173234)), TX(2609)) ? glue({TX(16163), ({ const Value t264088[] = {get(get(j_106691, NM(970), SITE(173232)), NM(2104), SITE(173233))}; call(G.money_5028, undefined, t264088, uint32_t(1)); }), TX(16164)}) : TX(16165))}), ({ const Value t264090 = no_106681; truthy(t264090) ? t264090 : (equal(get(j_106691, NM(163), SITE(173235)), TX(2609)) ? TX(2) : ({ const Value t264089 = stand8_106682; truthy(t264089) ? t264089 : (truthy(bulky_106692) ? TX(16166) : TX(2)); })); })})})})}; invoke(t264080, NM(2), SITE(173236), t264081, uint32_t(1)); }); });
}
}
Value doit_106683 = ({ const Value t264093 = ({ const Value t264091 = g_106680; ({ const Value t264092[] = {Value(function(w19349, "", 1, {}, 2))}; invoke(t264091, NM(16), SITE(173237), t264092, uint32_t(1)); }); }); ({ const Value t264094[] = {Value(function(w19350, "", 1, {}, 2))}; invoke(t264093, NM(380), SITE(173238), t264094, uint32_t(1)); }); });
if (truthy(doit_106683)) {
(void)({ const bool t264095 = true; set(doit_106683, NM(2038), Value(t264095), SITE(173239)); t264095; });
}
Value look7_106684 = (truthy(c2_106679) ? ({ const Value t264096 = get(c2_106679, NM(1989), SITE(173240)); ({ const Value t264097[] = {Value(function(w19351, "", 1, {}, 2))}; invoke(t264096, NM(53), SITE(173241), t264097, uint32_t(1)); }); }) : Value(array())); Value how_106685 = ({ const Value t264102 = ({ Arr* t264098 = array(1); spread(t264098, ({ const Value t264099[] = {({ const Value t264100 = look7_106684; ({ const Value t264101[] = {Value(function(w19352, "", 1, {}, 2))}; invoke(t264100, NM(500), SITE(173242), t264101, uint32_t(1)); }); })}; construct(global(NM(482), SITE(173243)), t264099, uint32_t(1)); })); Value{t264098}; }); ({ const Value t264103[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t264102, NM(16), SITE(173244), t264103, uint32_t(1)); }); });
if (truthy(lengthOf(look7_106684, SITE(173245)))) {
(void)({ const Value t264104 = g_106680; ({ const Value t264105[] = {made(SHAPE(751), {TX(16167), ({ Value t264112 = ({ const Value t264108 = ({ const Value t264106 = look7_106684; ({ const Value t264107[] = {Value(function(w19355, "", 1, {s2_106676, c2_106679}, 2))}; invoke(t264106, NM(16), SITE(173246), t264107, uint32_t(1)); }); }); ({ const Value t264109[] = {TX(231)}; invoke(t264108, NM(17), SITE(173247), t264109, uint32_t(1)); }); }); add(t264112, (truthy(lengthOf(how_106685, SITE(173249))) ? glue({TX(16168), ({ const Value t264110 = how_106685; ({ const Value t264111[] = {TX(2764)}; invoke(t264110, NM(17), SITE(173248), t264111, uint32_t(1)); }); }), TX(2884)}) : TX(2))); }), Value(array())})}; invoke(t264104, NM(2), SITE(173250), t264105, uint32_t(1)); }); });
}
if (truthy(({ const Value t264113 = c2_106679; !truthy(t264113) ? t264113 : Value(less(get(c2_106679, NM(1535), SITE(173251)), Value(800.0), 0)); }))) {
(void)({ const Value t264114 = g_106680; ({ const Value t264115[] = {made(SHAPE(751), {TX(16169), glue({({ const Value t264116[] = {Value((800.0 - num(get(c2_106679, NM(1535), SITE(173252)))))}; call(G.kms_5283, undefined, t264116, uint32_t(1)); }), TX(16170), ({ const Value t264117[] = {get(c2_106679, NM(140), SITE(173253)), TX(16171), TX(16172)}; call(G.by2_5056, undefined, t264117, uint32_t(3)); }), TX(16173)}), Value(array())})}; invoke(t264114, NM(2), SITE(173254), t264115, uint32_t(1)); }); });
}
(void)({ const Value t264118 = g_106680; ({ const Value t264119[] = {made(SHAPE(748), {TX(2), ({ Arr* t264120 = array(2); t264120->push(made(SHAPE(2595), {(truthy(doit_106683) ? TX(16174) : TX(16175)), ({ Value t264122; t264122 = ({ const Value t264123 = c2_106679; if (t264123.none()) goto L264121; get(t264123, NM(50), SITE(173255)); }); L264121: t264122; }), Value(!truthy(doit_106683)), Value(1.0), (truthy(({ const Value t264127 = c2_106679; !truthy(t264127) ? t264127 : Value(!truthy(stand8_106682)); })) ? glue({TX(16176), Value(G.STAND3_5179), TX(16177), ({ const Value t264124[] = {Value(250.0)}; call(G.kms_5283, undefined, t264124, uint32_t(1)); }), TX(16178), ({ const Value t264125[] = {({ const Value t264126[] = {s2_106676, c2_106679, Value(250.0), G.here_5200}; call(G.fuelBill_5182, undefined, t264126, uint32_t(4)); })}; call(G.money_5028, undefined, t264125, uint32_t(1)); }), TX(16179)}) : TX(2)), ({ const Value t264128 = no_106681; truthy(t264128) ? t264128 : stand8_106682; })})); spread(t264120, ({ const Value t264131 = ({ const Value t264129 = cars6_106678; ({ const Value t264130[] = {Value(function(w19356, "", 1, {c2_106679}, 2))}; invoke(t264129, NM(53), SITE(173256), t264130, uint32_t(1)); }); }); ({ const Value t264132[] = {Value(function(w19357, "", 1, {}, 2))}; invoke(t264131, NM(16), SITE(173257), t264132, uint32_t(1)); }); })); Value{t264120}; })})}; invoke(t264118, NM(2), SITE(173258), t264119, uint32_t(1)); }); });
return made(SHAPE(2596), {TX(2870), ({ Value t264134; t264134 = ({ const Value t264135 = c2_106679; if (t264135.none()) goto L264133; get(t264135, NM(140), SITE(173259)); }); L264133: t264134; }), (truthy(c2_106679) ? ({ const Value t264136[] = {c2_106679}; call(G.coatOf_5118, undefined, t264136, uint32_t(1)); }) : Value(0.0)), (truthy(c2_106679) ? made(SHAPE(67), {({ const Value t264137 = get(c2_106679, NM(2049), SITE(173260)); truthy(t264137) ? t264137 : Value(0.0); })}) : null), TX(2983), (truthy(c2_106679) ? ({ const Value t264138[] = {get(c2_106679, NM(140), SITE(173261))}; call(G.ours2_5048, undefined, t264138, uint32_t(1)); }) : TX(2)), (truthy(c2_106679) ? glue({TX(16180), Value(G.STAND3_5179), TX(2884)}) : TX(16181)), ({ Arr* t264139 = array(2); t264139->push(listed({TX(16182), glue({TX(15604), ({ const Value t264141 = ({ const Value t264140[] = {s2_106676, G.here_5200}; call(G.fuelPrice_5176, undefined, t264140, uint32_t(2)); }); ({ const Value t264142[] = {Value(2.0)}; invoke(t264141, NM(194), SITE(173262), t264142, uint32_t(1)); }); }), TX(16183)})})); spread(t264139, (truthy(c2_106679) ? listed({listed({TX(16184), ({ const Value t264143[] = {({ const Value t264144 = get(c2_106679, NM(2009), SITE(173263)); truthy(t264144) ? t264144 : Value(0.0); })}; call(G.kms_5283, undefined, t264143, uint32_t(1)); })}), listed({TX(2776), add(Value(Jround(num(get(get(c2_106679, NM(1755), SITE(173264)), NM(12), SITE(173265))))), TX(4892))}), listed({TX(16185), (truthy(get(c2_106679, NM(1097), SITE(173267))) ? glue({get(c2_106679, NM(1097), SITE(173266)), TX(16186)}) : TX(16187))})}) : Value(array()))); Value{t264139}; }), g_106680, (truthy(c2_106679) ? ({ const Value t264145 = G.ROADDO_5169; ({ const Value t264146[] = {Value(function(w19358, "", 1, {look7_106684}, 2))}; invoke(t264145, NM(16), SITE(173268), t264146, uint32_t(1)); }); }) : Value(array())), listed({TX(2975)})});
}
// function 162810
Value w19378(const Call& c) { Globals& G = *now_; (void)c;     Value k2_106745 = c[0]; 
return get(element(G.GEAR_5144, k2_106745), NM(65), SITE(173620));
}
// function 162829
Value w19395(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106731 = c.fn->held_()[0]; const Value c2_106734 = c.fn->held_()[1]; const Value off3_106766 = c.fn->held_()[2];  Value h4_106770 = c[0]; 
Value have2_106771 = ({ const Value t264583 = ({ const Value t264582 = get(s2_106731, NM(3188), SITE(173683)); truthy(t264582) ? t264582 : Value(array()); }); ({ const Value t264584[] = {get(h4_106770, NM(145), SITE(173684))}; invoke(t264583, NM(305), SITE(173685), t264584, uint32_t(1)); }); });
return ({ const Value t264585[] = {get(h4_106770, NM(65), SITE(173686)), listed({TX(412), get(c2_106734, NM(50), SITE(173687)), get(h4_106770, NM(145), SITE(173688))}), made(SHAPE(2612), {get(h4_106770, NM(145), SITE(173689)), (truthy(have2_106771) ? Value(0.0) : get(h4_106770, NM(507), SITE(173690))), ({ const Value t264587 = glue({({ const Value t264586 = get(h4_106770, NM(506), SITE(173691)); truthy(t264586) ? t264586 : TX(2); }), (truthy(have2_106771) ? TX(16294) : TX(2))}); invoke(t264587, NM(1097), SITE(173692), nullptr, uint32_t(0)); }), off3_106766})}; call(G.ch_5285, undefined, t264585, uint32_t(3)); });
}
// pass 163055
Value w19488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106945 = c[0]; Value res_106946 = c[1]; 
(void)({ const bool t265136 = true; set(r_106945, NM(2408), Value(t265136), SITE(174295)); t265136; });
(void)({ const Value t265139 = ({ const Value t265137 = r_106945; ({ const Value t265138[] = {res_106946}; invoke(t265137, NM(898), SITE(174296), t265138, uint32_t(1)); }); }); set(r_106945, NM(1254), t265139, SITE(174297)); t265139; });
return undefined;
}
// mixc14 163482
Value w19534(const Call& c) { (void)c;     Value a2_107062 = c[0]; Value b_107063 = c[1]; Value u_107064 = c[2]; 
return ({ const Value t265513 = a2_107062; ({ const Value t265514[] = {Value(function(w19535, "", 2, {b_107063, u_107064}, 2))}; invoke(t265513, NM(16), SITE(174822), t265514, uint32_t(1)); }); });
}
// function 164375
Value w19626(const Call& c) { (void)c;   const Value c2_107310 = c.fn->held_()[0];  Value p_107311 = c[0]; 
return ({ const Value t266156 = p_107311; ({ const Value t266157[] = {Value(0.17), Value(0.0), Value(function(w19627, "", 1, {c2_107310}, 2))}; invoke(t266156, NM(457), SITE(175456), t266157, uint32_t(3)); }); });
}
// lathe 164540
Value w19678(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5394;
}
// function 164822
Value w19715(const Call& c) { Globals& G = *now_; (void)c;   const double R4_107456 = num(c.fn->held_()[0]);  Value p2_107458 = c[0]; 
(void)({ const Value t266479 = p2_107458; ({ const Value t266480[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1730)}; invoke(t266479, NM(157), SITE(175693), t266480, uint32_t(5)); }); });
{ double e_107459 = 0.0;
for (; (e_107459 < 9.0); (e_107459 = (e_107459 + 1.0))) {
(void)({ const Value t266482 = p2_107458; ({ const Value t266483[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_107459 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_107459 * 0.024)))})}), TX(4092), Value(0.009)}; invoke(t266482, NM(203), SITE(175694), t266483, uint32_t(3)); }); });
} }
(void)({ const Value t266484 = p2_107458; ({ const Value t266485[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R4_107456)}), listed({Value((-0.07)), Value(R4_107456)})}), TX(16546)}; invoke(t266484, NM(253), SITE(175695), t266485, uint32_t(2)); }); });
for (Walk t266486(listed({Value((-0.048)), Value(0.048)})); t266486.next();) { Value q2_107460 = t266486.now();
{
(void)({ const Value t266487 = p2_107458; ({ const Value t266488[] = {listed({listed({Value((num(q2_107460) * 0.75)), Value(0.15)}), listed({q2_107460, Value(0.47)})}), TX(1754), Value(0.013)}; invoke(t266487, NM(284), SITE(175696), t266488, uint32_t(3)); }); });
(void)({ const Value t266489 = p2_107458; ({ const Value t266490[] = {Value((num(q2_107460) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1723), Value(1.0), Value(0.012)}; invoke(t266489, NM(157), SITE(175697), t266490, uint32_t(7)); }); });
}
}
(void)({ const Value t266491 = p2_107458; ({ const Value t266492[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5386, Value(0.0)}; invoke(t266491, NM(157), SITE(175698), t266492, uint32_t(6)); }); });
return undefined;
}
// LOW 165746
Value w19863(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5469);
}
// key 165758
Value w19875(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5491;
}
// function 166238
Value w19925(const Call& c) { (void)c;     Value c2_107908 = c[0]; 
if (!equal(get(get(c2_107908, NM(677), SITE(176570)), NM(969), SITE(176571)), TX(1890))) {
return undefined;
}
for (Walk t267620(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t267620.next();) { const Value t267621 = listOf(t267620.now()); Value n3_107909 = element(t267621, 0.0); Value z_107910 = element(t267621, 1.0);
{
double u_107911 = ({ double t267622 = (num(get(c2_107908, NM(152), SITE(176572))) * 0.11); (t267622 + (num(n3_107909) * 2.1)); }); Value a2_107912 = add(get(get(c2_107908, NM(677), SITE(176573)), NM(159), SITE(176574)), Value((std::sin(u_107911) * 2.4))); double pk_107913 = ((Jmod(num(({ Value t267623 = get(c2_107908, NM(152), SITE(176576)); add(t267623, Value((num(n3_107909) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_107908, NM(152), SITE(176575))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t267624 = get(c2_107908, NM(253), SITE(176577)); ({ const Value t267625[] = {({ const Value t267626 = c2_107908; ({ const Value t267627[] = {a2_107912}; invoke(t267626, NM(113), SITE(176578), t267627, uint32_t(1)); }); }), Value(({ Value t267628 = get(get(c2_107908, NM(560), SITE(176579)), NM(8), SITE(176580)); (num(t267628) - (0.3 * num(get(get(c2_107908, NM(560), SITE(176581)), NM(163), SITE(176582))))); })), Value(function(w19926, "", 1, {n3_107909, Value(pk_107913), Value(u_107911), z_107910}, 2))}; invoke(t267624, NM(54), SITE(176583), t267625, uint32_t(3)); }); });
}
}
return undefined;
}
// state2 166302
Value w19937(const Call& c) { (void)c;     Value shop2_107945 = c[0]; Value s2_107946 = c[1]; 
return ({ Obj* t267713 = object(2); t267713->put(NM(73), Value(1.0)); copyInto(t267713, (({ Value t267714 = get(get(shop2_107945, NM(595), SITE(176654)), NM(519), SITE(176655)); !equal(t267714, ({ 0.0; undefined; })); }) ? made(SHAPE(1627), {get(get(shop2_107945, NM(595), SITE(176652)), NM(519), SITE(176653))}) : Value(0.0))); Value{t267713}; });
}
// fits2 166314
Value w19942(const Call& c) { (void)c;     Value G17_107954 = c[0]; 
return Value(!equal(get(G17_107954, NM(57), SITE(176656)), TX(1387)));
}
// homeOf 166316
Value w19943(const Call& c) { (void)c;     Value s2_107955 = c[0]; 
return made(SHAPE(2673), {Value(Jround(num(({ const Value t267717 = get(s2_107955, NM(2048), SITE(176657)); !t267717.none() ? t267717 : Value(25.0); })))), ({ Obj* t267718 = object(1); copyInto(t267718, get(s2_107955, NM(38), SITE(176658))); Value{t267718}; }), lengthOf(({ const Value t267719 = get(s2_107955, NM(2113), SITE(176659)); truthy(t267719) ? t267719 : Value(array()); }), SITE(176660)), lengthOf(({ const Value t267720 = global(NM(51), SITE(176661)); ({ const Value t267721[] = {({ const Value t267722 = get(s2_107955, NM(1053), SITE(176662)); truthy(t267722) ? t267722 : Value(object()); })}; invoke(t267720, NM(468), SITE(176663), t267721, uint32_t(1)); }); }), SITE(176664)), ({ const Value t267727 = ({ const Value t267726 = ({ Value t267724; t267724 = ({ const Value t267725 = get(s2_107955, NM(1123), SITE(176665)); if (t267725.none()) goto L267723; get(t267725, NM(2046), SITE(176666)); }); L267723: t267724; }); truthy(t267726) ? t267726 : Value(array()); }); ({ const Value t267728[] = {Value(function(w19944, "", 1, {}, 2))}; invoke(t267727, NM(16), SITE(176667), t267728, uint32_t(1)); }); }), ({ const Value t267733 = ({ const Value t267732 = ({ Value t267730; t267730 = ({ const Value t267731 = get(s2_107955, NM(1123), SITE(176668)); if (t267731.none()) goto L267729; get(t267731, NM(1395), SITE(176669)); }); L267729: t267730; }); truthy(t267732) ? t267732 : Value(array()); }); ({ const Value t267734[] = {Value(function(w19945, "", 1, {}, 2))}; invoke(t267733, NM(16), SITE(176670), t267734, uint32_t(1)); }); }), ({ const Value t267739 = ({ Value t267736; t267736 = lengthOf(({ const Value t267737 = get(s2_107955, NM(1427), SITE(176671)); if (t267737.none()) goto L267735; ({ const Value t267738[] = {Value(function(w19946, "", 1, {}, 2))}; invoke(t267737, NM(53), SITE(176672), t267738, uint32_t(1)); }); }), SITE(176673)); L267735: t267736; }); truthy(t267739) ? t267739 : Value(0.0); })});
}
// function 167167
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108192 = c[0]; 
const Value t268470 = c2_108192; needObject(t268470); Value P15_108193 = get(t268470, NM(677), SITE(177173)); Value w_108194 = ({ const Value t268471[] = {TX(2963), get(P15_108193, NM(475), SITE(177174)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t268471, uint32_t(3)); }); double x_108195 = (num(get(P15_108193, NM(1626), SITE(177175))) - 0.62);
(void)({ const Value t268476 = ({ const Value t268474 = ({ const Value t268472 = w_108194; ({ const Value t268473[] = {TX(70), Value(3.0)}; invoke(t268472, NM(962), SITE(177176), t268473, uint32_t(2)); }); }); ({ const Value t268475[] = {Value(x_108195), Value(1.3)}; invoke(t268474, NM(958), SITE(177177), t268475, uint32_t(2)); }); }); ({ const Value t268477[] = {Value(1.0)}; invoke(t268476, NM(688), SITE(177178), t268477, uint32_t(1)); }); });
Value t0_108196 = get(w_108194, NM(152), SITE(177179));
(void)({ const Value t268486 = ({ const Value t268484 = ({ const Value t268482 = ({ const Value t268480 = ({ const Value t268478 = w_108194; ({ const Value t268479[] = {TX(1250), Value(2.4)}; invoke(t268478, NM(962), SITE(177180), t268479, uint32_t(2)); }); }); ({ const Value t268481[] = {TX(856), Value(1.8)}; invoke(t268480, NM(962), SITE(177181), t268481, uint32_t(2)); }); }); ({ const Value t268483[] = {TX(565), Value(1.2)}; invoke(t268482, NM(962), SITE(177182), t268483, uint32_t(2)); }); }); ({ const Value t268485[] = {get(P15_108193, NM(475), SITE(177183)), Value(1.1)}; invoke(t268484, NM(958), SITE(177184), t268485, uint32_t(2)); }); }); invoke(t268486, NM(76), SITE(177185), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108194, NM(152), SITE(177186)), Value(array()), listed({listed({Value(0.0), TX(4264), Value(0.0), Value(0.85), add(t0_108196, Value(0.4))}), listed({add(t0_108196, Value(0.4)), TX(1088), Value((-3.0)), Value(0.85)})}), Value(function(w20037, "at", 1, {w_108194, t0_108196}, 2))});
}
// function 167260
Value w20069(const Call& c) { (void)c;     Value c2_108272 = c[0]; 
return Value((less(get(c2_108272, NM(132), SITE(177356)), Value(21.0), 1) || less(get(c2_108272, NM(132), SITE(177357)), Value(5.0), 0)));
}
// truth 167821
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value d_108549 = c[0]; 
return made(SHAPE(2689), {TX(16918), listed({({ Obj* t269503 = object(6); copyInto(t269503, d_108549); t269503->put(NM(445), TX(2284)); t269503->put(NM(969), TX(3417)); t269503->put(NM(132), Value(18.2)); t269503->put(NM(519), Value(0.0)); t269503->put(NM(932), Value(function(w20173, "play", 1, {d_108549}, 2))); Value{t269503}; }), ({ Value t269508 = made(SHAPE(936), {({ Obj* t269504 = object(6); copyInto(t269504, d_108549); t269504->put(NM(445), TX(16875)); t269504->put(NM(140), Value(5.0)); t269504->put(NM(1062), Value(1.0)); t269504->put(NM(132), Value(15.0)); t269504->put(NM(932), G.corner3_7401); Value{t269504}; }), ({ Obj* t269505 = object(5); copyInto(t269505, d_108549); t269505->put(NM(445), TX(16889)); t269505->put(NM(140), Value(19.0)); t269505->put(NM(132), Value(2.0)); t269505->put(NM(932), G.ditched_7404); Value{t269505}; }), ({ Obj* t269506 = object(5); copyInto(t269506, d_108549); t269506->put(NM(445), TX(3416)); t269506->put(NM(140), Value(19.0)); t269506->put(NM(132), Value(15.0)); t269506->put(NM(932), G.landed_7402); Value{t269506}; }), ({ Obj* t269507 = object(6); copyInto(t269507, d_108549); t269507->put(NM(445), TX(7368)); t269507->put(NM(140), Value(1.0)); t269507->put(NM(1062), Value(0.0)); t269507->put(NM(132), Value(20.0)); t269507->put(NM(932), G.caught_7403); Value{t269507}; })}); element(t269508, get(d_108549, NM(163), SITE(177792))); }), ({ Obj* t269509 = object(6); copyInto(t269509, d_108549); t269509->put(NM(445), TX(2284)); t269509->put(NM(969), TX(3417)); t269509->put(NM(132), Value(18.3)); t269509->put(NM(519), Value(0.0)); t269509->put(NM(932), Value(function(w20174, "play", 1, {d_108549}, 2))); Value{t269509}; })})});
}
// room 169927
Value w20397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_109146 = box(c[0]); 
Value x_109147 = get(self, NM(2068), SITE(178812));
if (!truthy(get(self, NM(964), SITE(178813)))) {
{
(void)({ const Value t270812 = ({ const Value t270811 = x_109147; invoke(t270811, NM(3742), SITE(178814), nullptr, uint32_t(0)); }); set(self, NM(964), t270812, SITE(178815)); t270812; });
(void)({ Value t270815 = get(get(self, NM(964), SITE(178817)), NM(671), SITE(178818)); ({ const Value t270814 = ({ const Value t270813 = self; invoke(t270813, NM(671), SITE(178816), nullptr, uint32_t(0)); }); set(t270815, NM(526), t270814, SITE(178819)); t270814; }); });
(void)({ const Value t270816 = get(self, NM(964), SITE(178820)); ({ const Value t270817[] = {get(x_109147, NM(3732), SITE(178821))}; invoke(t270816, NM(3734), SITE(178822), t270817, uint32_t(1)); }); });
(void)({ const Value t270818 = get(self, NM(964), SITE(178823)); set(self, NM(629), t270818, SITE(178824)); t270818; });
if (truthy(get(x_109147, NM(3735), SITE(178825)))) {
{
Value m3_109148 = ({ const Value t270820 = ({ const Value t270819 = x_109147; invoke(t270819, NM(3735), SITE(178826), nullptr, uint32_t(0)); }); set(self, NM(629), t270820, SITE(178827)); t270820; });
(void)({ const double t270821 = (-14.0); set(get(m3_109148, NM(3736), SITE(178828)), NM(526), Value(t270821), SITE(178829)); t270821; });
(void)({ const double t270822 = 8.0; set(get(m3_109148, NM(702), SITE(178830)), NM(526), Value(t270822), SITE(178831)); t270822; });
(void)({ const double t270823 = 2.5; set(get(m3_109148, NM(1939), SITE(178832)), NM(526), Value(t270823), SITE(178833)); t270823; });
(void)({ const double t270824 = 0.004; set(get(m3_109148, NM(3737), SITE(178834)), NM(526), Value(t270824), SITE(178835)); t270824; });
(void)({ const double t270825 = 0.16; set(get(m3_109148, NM(3738), SITE(178836)), NM(526), Value(t270825), SITE(178837)); t270825; });
(void)({ const Value t270826 = m3_109148; ({ const Value t270827[] = {get(self, NM(964), SITE(178838))}; invoke(t270826, NM(3734), SITE(178839), t270827, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_109146->v = ({ const Value t270828[] = {kind3_109146->v}; call(G.echoOf_5615, undefined, t270828, uint32_t(1)); }));
return ({ const Value t270830 = get(self, NM(1620), SITE(178840)); const Value t270831 = kind3_109146->v; Value t270829 = element(t270830, t270831); if (!truthy(t270829)) { t270829 = ({ const Value t270832 = Value(function(w20398, "", 0, {x_109147, Value(reinterpret_cast<uint64_t>(kind3_109146), 0), self}, 2)); call(t270832, undefined, nullptr, uint32_t(0)); }); put(t270830, t270831, t270829); } t270829; });
}
// function 170091
Value w20407(const Call& c) { (void)c;   const Value I2_109163 = c.fn->held_()[0];  Value q2_109165 = c[0]; 
return element(I2_109163, q2_109165);
}
// open 170122
Value w20414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_109170 = c[0]; Value t270912 = c[1]; if (t270912.undef()) t270912 = null; Value only2_109171 = t270912; 
(void)({ const Value t270913 = room8_109170; set(self, NM(445), t270913, SITE(178920)); t270913; });
Value c2_109172 = get(self, NM(2068), SITE(178921));
if ((!truthy(c2_109172) || !truthy(get(self, NM(671), SITE(178922))))) {
return get(self, NM(4077), SITE(178923));
}
if (!equal(get(self, NM(2040), SITE(178924)), c2_109172)) {
{
(void)({ const Value t270914 = c2_109172; set(self, NM(2040), t270914, SITE(178925)); t270914; });
(void)({ const Value t270915 = get(self, NM(4075), SITE(178926)); invoke(t270915, NM(198), SITE(178927), nullptr, uint32_t(0)); });
(void)({ const Value t270916 = get(self, NM(553), SITE(178928)); invoke(t270916, NM(198), SITE(178929), nullptr, uint32_t(0)); });
(void)({ const Value t270917 = construct(global(NM(482), SITE(178930)), nullptr, uint32_t(0)); set(self, NM(2178), t270917, SITE(178931)); t270917; });
}
}
Value id_109173 = (truthy(only2_109171) ? ({ const Value t270920 = ({ const Value t270919 = ({ Arr* t270918 = array(1); spread(t270918, only2_109171); Value{t270918}; }); invoke(t270919, NM(68), SITE(178932), nullptr, uint32_t(0)); }); invoke(t270920, NM(17), SITE(178933), nullptr, uint32_t(0)); }) : room8_109170);
if (truthy(({ const Value t270925 = ({ const Value t270921 = get(self, NM(553), SITE(178934)); ({ const Value t270922[] = {id_109173}; invoke(t270921, NM(58), SITE(178935), t270922, uint32_t(1)); }); }); truthy(t270925) ? t270925 : Value(({ Value t270924 = get(self, NM(1592), SITE(178936)); less(t270924, ({ const Value t270923 = global(NM(540), SITE(178937)); invoke(t270923, NM(979), SITE(178938), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4077), SITE(178939));
}
(void)({ const Value t270926 = get(self, NM(553), SITE(178940)); ({ const Value t270927[] = {id_109173}; invoke(t270926, NM(240), SITE(178941), t270927, uint32_t(1)); }); });
return ({ const Value t270932 = ({ const Value t270930 = ({ const Value t270928 = self; ({ const Value t270929[] = {c2_109172, room8_109170, only2_109171}; invoke(t270928, NM(611), SITE(178942), t270929, uint32_t(3)); }); }); ({ const Value t270931[] = {Value(function(w20415, "", 1, {id_109173, self}, 2))}; invoke(t270930, NM(2664), SITE(178943), t270931, uint32_t(1)); }); }); set(self, NM(4077), t270932, SITE(178944)); t270932; });
}
// due2 170707
Value w20502(const Call& c) { (void)c;      
return Value(0.0);
}
// function 171000
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109613 = c[0]; 
(void)({ const Value t272542[] = {p2_109613}; call(G.brick_1805, undefined, t272542, uint32_t(1)); });
(void)({ const Value t272543 = p2_109613; ({ const Value t272544[] = {Value(0.04), Value(0.065), Value(function(w20549, "", 1, {}, 2))}; invoke(t272543, NM(457), SITE(180556), t272544, uint32_t(3)); }); });
return undefined;
}
// function 171726
Value w20676(const Call& c) { Globals& G = *now_; (void)c;   const Value play_109916 = c.fn->held_()[0]; const Value d_109915 = c.fn->held_()[1];  Value c2_109917 = c[0]; 
Value a2_109918 = ({ const Value t273249[] = {c2_109917, d_109915}; call(play_109916, undefined, t273249, uint32_t(2)); }); Value b_109919 = ({ const Value t273250[] = {get(d_109915, NM(140), SITE(181148))}; call(G.bodyOf_118, undefined, t273250, uint32_t(1)); }); Value q2_109920 = ({ const Value t273251[] = {b_109919, get(({ const Value t273252[] = {get(d_109915, NM(140), SITE(181149)), get(d_109915, NM(1062), SITE(181150))}; call(G.paintOf2_1507, undefined, t273252, uint32_t(2)); }), NM(159), SITE(181151))}; call(G.dress_1578, undefined, t273251, uint32_t(2)); }); Value own9_109921 = ({ Obj* t273253 = object(5); t273253->put(NM(91), get(q2_109920, NM(181), SITE(181152))); t273253->put(NM(97), get(q2_109920, NM(181), SITE(181153))); t273253->put(NM(162), TX(3860)); copyInto(t273253, (truthy(get(q2_109920, NM(49), SITE(181155))) ? made(SHAPE(2018), {get(q2_109920, NM(49), SITE(181154))}) : Value(0.0))); t273253->put(NM(714), ({ const Value t273254 = get(q2_109920, NM(103), SITE(181156)); truthy(t273254) ? t273254 : (truthy(get(element(G.ART_1559, b_109919), NM(398), SITE(181157))) ? TX(437) : TX(1663)); })); Value{t273253}; }); Value was_109922 = get(a2_109918, NM(54), SITE(181158));
return ({ Obj* t273255 = object(2); copyInto(t273255, a2_109918); t273255->put(NM(54), Value(function(w20677, "at", 1, {was_109922, own9_109921}, 2))); Value{t273255}; });
}
// car 171891
Value w20706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109979 = c[0]; 
return ({ const Value t273479 = ({ const Value t273473 = get(get(self, NM(3625), SITE(181343)), NM(1427), SITE(181344)); ({ const Value t273474[] = {Value(function(w20707, "", 1, {q2_109979}, 2))}; invoke(t273473, NM(380), SITE(181345), t273474, uint32_t(1)); }); }); truthy(t273479) ? t273479 : ({ Value t273476; t273476 = ({ const Value t273477 = get(get(self, NM(3625), SITE(181346)), NM(4103), SITE(181347)); if (t273477.none()) goto L273475; ({ const Value t273478[] = {Value(function(w20708, "", 1, {q2_109979}, 2))}; invoke(t273477, NM(380), SITE(181348), t273478, uint32_t(1)); }); }); L273475: t273476; }); });
}
// function 172706
Value w20821(const Call& c) { (void)c;     Value q2_110463 = c[0]; 
return element(q2_110463, 1.0);
}
// label 172895
Value w20846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_110510 = ({ Value t274882; t274882 = ({ const Value t274883 = get(self, NM(2229), SITE(182221)); if (t274883.none()) goto L274881; ({ const Value t274884[] = {Value(function(w20847, "", 1, {self}, 2))}; invoke(t274883, NM(380), SITE(182222), t274884, uint32_t(1)); }); }); L274881: t274882; }); bool key7_110511 = ({ const bool t274889 = !!truthy(({ Value t274886; t274886 = get(({ const Value t274887 = get(self, NM(3625), SITE(182223)); const Value t274888 = get(t274887, NM(4112), SITE(182224)); if (t274888.none()) goto L274885; call(t274888, t274887, nullptr, uint32_t(0)); }), NM(468), SITE(182225)); L274885: t274886; })); set(self, NM(468), Value(t274889), SITE(182226)); t274889; });
for (Keys t274890(get(self, NM(4100), SITE(182227))); t274890.next();) { Value id_110513 = t274890.now();
{
(void)({ const Value t274891 = element(get(self, NM(4100), SITE(182228)), id_110513); ({ const Value t274892[] = {TX(4935), Value(toStr(Value(equal(id_110513, get(self, NM(131), SITE(182229))))))}; invoke(t274891, NM(81), SITE(182230), t274892, uint32_t(2)); }); });
(void)({ const Value t274893 = get(element(get(self, NM(4100), SITE(182231)), id_110513), NM(18), SITE(182232)); ({ const Value t274894[] = {TX(2502), Value(equal(id_110513, ({ const Value t274895 = get(self, NM(131), SITE(182233)); truthy(t274895) ? t274895 : get(self, NM(1307), SITE(182234)); })))}; invoke(t274893, NM(19), SITE(182235), t274894, uint32_t(2)); }); });
}
}
(void)({ const Value t274896 = get(get(self, NM(112), SITE(182236)), NM(18), SITE(182237)); ({ const Value t274897[] = {TX(17310), Value(!!truthy(get(self, NM(131), SITE(182238))))}; invoke(t274896, NM(19), SITE(182239), t274897, uint32_t(2)); }); });
(void)({ const Value t274898 = get(get(self, NM(112), SITE(182240)), NM(18), SITE(182241)); ({ const Value t274899[] = {TX(17043), Value(((!!truthy(get(self, NM(131), SITE(182242))) && !truthy(get(self, NM(552), SITE(182243)))) && ({ Value t274901 = get(self, NM(152), SITE(182244)); less(t274901, ({ Value t274900 = G.END_5774; element(t274900, get(self, NM(131), SITE(182245))); }), 0); })))}; invoke(t274898, NM(19), SITE(182246), t274899, uint32_t(2)); }); });
(void)({ Value t274909 = get(self, NM(2164), SITE(182251)); ({ const Value t274908 = (truthy(s2_110510) ? glue({TX(17311), ({ const Value t274907 = ({ Value t274903; t274903 = ({ const Value t274904 = get(self, NM(3625), SITE(182247)); const Value t274905 = get(t274904, NM(260), SITE(182248)); if (t274905.none()) goto L274902; ({ const Value t274906[] = {get(s2_110510, NM(39), SITE(182249))}; call(t274905, t274904, t274906, uint32_t(1)); }); }); L274902: t274903; }); !t274907.none() ? t274907 : get(s2_110510, NM(39), SITE(182250)); }), TX(17312), (key7_110511 ? TX(17313) : TX(17314)), TX(17315)}) : glue({TX(17316), (key7_110511 ? TX(17313) : TX(17314)), TX(17317)})); set(t274909, NM(82), t274908, SITE(182252)); t274908; }); });
return undefined;
}
// function 173492
Value w20899(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110874 = c.fn->held_()[0];  Value p2_110876 = c[0]; 
return ({ const Value t275863[] = {p2_110876, made(SHAPE(2794), {Value(less(e_110874, Value(0.008), 0)), (less(e_110874, Value(0.008), 0) ? TX(17388) : TX(17124))})}; call(G.tractor_5728, undefined, t275863, uint32_t(2)); });
}
// heap 173509
Value w20903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110881 = c[0]; 
const Value t275889 = self; needObject(t275889); Value L3_110882 = get(t275889, NM(191), SITE(183175)); Value w_110883 = get(t275889, NM(4), SITE(183176)); Value low9_110884 = get(t275889, NM(478), SITE(183177)); Value k_110885 = get(L3_110882, NM(163), SITE(183178));
if (truthy(low9_110884)) {
return listed({({ Value t275890 = element(get(L3_110882, NM(1099), SITE(183179)), 1.0); add(t275890, Value((((num(s2_110881) - 2.0) * 0.168) * num(k_110885)))); }), add(({ Value t275896 = ({ Value t275892 = get(L3_110882, NM(561), SITE(183180)); add(t275892, Value(({ double t275891 = (0.036 * num(k_110885)); (t275891 * G.F5_5769); }))); }); add(t275896, Value((0.5 * ({ double t275895 = ({ Value t275893 = get(L3_110882, NM(13), SITE(183181)); (num(t275893) - num(get(L3_110882, NM(561), SITE(183182)))); }); (t275895 - ({ double t275894 = (0.066 * num(k_110885)); (t275894 * G.F5_5769); })); })))); }), Value(4.0))});
}
bool back5_110886 = less(s2_110881, Value(3.0), 0);
return (back5_110886 ? listed({Value(({ double t275897 = (num(w_110883) * 0.585); (t275897 + (((num(s2_110881) - 1.0) * 0.16) * num(k_110885))); })), add(({ Value t275899 = get(L3_110882, NM(561), SITE(183183)); add(t275899, Value(({ double t275898 = (0.045 * num(k_110885)); (t275898 * G.F5_5769); }))); }), Value(6.0))}) : listed({Value(({ double t275900 = (num(w_110883) * 0.585); (t275900 + (((num(s2_110881) - 3.5) * 0.16) * num(k_110885))); })), ({ Value t275904 = add(({ Value t275902 = get(L3_110882, NM(561), SITE(183184)); add(t275902, Value(({ double t275901 = (0.045 * num(k_110885)); (t275901 * G.F5_5769); }))); }), Value(8.0)); add(t275904, Value(({ double t275903 = (0.078 * num(k_110885)); (t275903 * G.F5_5769); }))); })}));
}
// function 173569
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110906 = c.fn->held_()[0]; const double h4_110902 = num(c.fn->held_()[1]); Box* z_110936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_110900 = num(c.fn->held_()[3]);  Value p2_110938 = c[0]; 
Value u_110939 = ({ const Value t276008[] = {Value(0.052), Value((-0.098)), b_110906}; call(G.mix35_5766, undefined, t276008, uint32_t(3)); });
(void)({ const Value t276009 = p2_110938; ({ const Value t276010[] = {listed({listed({u_110939, Value((((-h4_110902) / 2.0) - 0.0015))}), listed({add(u_110939, Value(0.002)), Value((less(z_110936->v, Value((th2_110900 - 0.004)), 1) ? ((h4_110902 / 2.0) + 0.001) : ((-h4_110902) / 2.0)))})}), (less(z_110936->v, Value((th2_110900 - 0.004)), 1) ? TX(17411) : TX(17412)), Value(0.0062)}; invoke(t276009, NM(203), SITE(183223), t276010, uint32_t(3)); }); });
return undefined;
}
// slips 174006
Value w20981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111134 = c[0]; 
Value l_111135 = (truthy(lengthOf(get(get(self, NM(677), SITE(183619)), NM(2070), SITE(183620)), SITE(183621))) ? get(get(self, NM(677), SITE(183613)), NM(2070), SITE(183614)) : (truthy(get(get(self, NM(247), SITE(183617)), NM(3918), SITE(183618))) ? listed({listed({Value((-9.0)), TX(17469), Value((-num(get(get(self, NM(247), SITE(183615)), NM(3918), SITE(183616)))))})}) : Value(array()))); Value n3_111136 = lengthOf(l_111135, SITE(183622)); double gap3_111137 = Jmin(0.185, ((G.WIDE14_5796 - 0.03) / Jmax(1.0, num(n3_111136)))); Value size2_111138 = ({ const Value t276509[] = {Value(({ double t276511 = (14.0 * Jmin(2.0, num(({ const Value t276510 = get(self, NM(2659), SITE(183623)); truthy(t276510) ? t276510 : Value(1.0); })))); (t276511 / num(get(self, NM(163), SITE(183624)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5791, undefined, t276509, uint32_t(3)); });
(void)({ const Value t276512 = l_111135; ({ const Value t276513[] = {Value(function(w20982, "", 2, {n3_111136, Value(gap3_111137), p_111134, size2_111138, self}, 2))}; invoke(t276512, NM(21), SITE(183625), t276513, uint32_t(1)); }); });
return undefined;
}
// function 174559
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_111519 = c.fn->held_()[0];  Value p2_111521 = c[0]; 
(void)({ const Value t277312 = p2_111521; ({ const Value t277313[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17532), G.INK21_5837, Value(0.03)}; invoke(t277312, NM(157), SITE(184104), t277313, uint32_t(7)); }); });
(void)({ const Value t277314 = p2_111521; ({ const Value t277315[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t277316 = p2_111521; ({ const Value t277317[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5551)}), listed({Value(0.3), TX(17533)}), listed({Value(1.0), TX(17534)})}; invoke(t277316, NM(265), SITE(184105), t277317, uint32_t(7)); }); }), G.INK21_5837, Value(0.03)}; invoke(t277314, NM(157), SITE(184106), t277315, uint32_t(7)); }); });
(void)({ const Value t277318 = p2_111521; ({ const Value t277319[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17124)}; invoke(t277318, NM(157), SITE(184107), t277319, uint32_t(5)); }); });
(void)({ const Value t277320 = p2_111521; ({ const Value t277321[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17535), G.INK21_5837, Value(0.02)}; invoke(t277320, NM(157), SITE(184108), t277321, uint32_t(7)); }); });
for (Walk t277322(listed({listed({Value(1.3), TX(17536)}), listed({Value(1.12), TX(17537)})})); t277322.next();) { const Value t277323 = listOf(t277322.now()); Value y2_111522 = element(t277323, 0.0); Value s2_111523 = element(t277323, 1.0);
{
(void)({ const Value t277324 = p2_111521; ({ const Value t277325[] = {Value((-0.22)), y2_111522, Value(0.44), Value(0.13), TX(17538), Value(0.0)}; invoke(t277324, NM(157), SITE(184109), t277325, uint32_t(6)); }); });
(void)({ const Value t277326 = p2_111521; ({ const Value t277327[] = {s2_111523, Value(0.18), add(y2_111522, Value(0.025)), Value(0.1), TX(17539), TX(9), Value(600.0)}; invoke(t277326, NM(152), SITE(184110), t277327, uint32_t(7)); }); });
}
}
for (Walk t277328(listed({listed({Value((-0.16)), TX(17540)}), listed({Value(0.02), TX(4558)}), listed({Value(0.2), TX(17124)})})); t277328.next();) { const Value t277329 = listOf(t277328.now()); Value b_111524 = element(t277329, 0.0); Value c2_111525 = element(t277329, 1.0);
{
(void)({ const Value t277330 = p2_111521; ({ const Value t277331[] = {Value((num(b_111524) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_111525, G.INK21_5837, Value(0.02)}; invoke(t277330, NM(157), SITE(184111), t277331, uint32_t(7)); }); });
(void)({ const Value t277332 = p2_111521; ({ const Value t277333[] = {listed({listed({b_111524, Value(0.68)}), listed({add(b_111524, Value(0.03)), Value(0.44)}), listed({add(b_111524, Value(0.12)), Value(0.4)})}), TX(5282), Value(0.022)}; invoke(t277332, NM(284), SITE(184112), t277333, uint32_t(3)); }); });
}
}
(void)({ const Value t277334 = p2_111521; ({ const Value t277335[] = {Value(0.0), Value(1.84), Value(0.16), TX(17541), G.INK21_5837}; invoke(t277334, NM(142), SITE(184113), t277335, uint32_t(5)); }); });
(void)({ const Value t277336 = p2_111521; ({ const Value t277337[] = {Value(toStr(n3_111519)), Value(0.0), Value(1.76), Value(0.2), TX(17124)}; invoke(t277336, NM(152), SITE(184114), t277337, uint32_t(5)); }); });
return undefined;
}
// function 174741
Value w21082(const Call& c) { (void)c;     Value p2_111628 = c[0]; 
(void)({ const Value t277646 = p2_111628; ({ const Value t277647[] = {TX(17602), TX(7133)}; invoke(t277646, NM(247), SITE(184242), t277647, uint32_t(2)); }); });
(void)({ const Value t277648 = p2_111628; ({ const Value t277649[] = {TX(17603), TX(5262)}; invoke(t277648, NM(247), SITE(184243), t277649, uint32_t(2)); }); });
(void)({ const Value t277650 = p2_111628; ({ const Value t277651[] = {Value(0.0), Value(0.21), Value(0.165), TX(1790)}; invoke(t277650, NM(142), SITE(184244), t277651, uint32_t(4)); }); });
{ double i_111629 = 0.0;
for (; (i_111629 < 5.0); (i_111629 = (i_111629 + 1.0))) {
(void)({ const Value t277653 = p2_111628; ({ const Value t277654[] = {Value((std::cos((i_111629 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_111629 * 1.26)) * 0.09))), Value(0.026), TX(1587), Value(0.0)}; invoke(t277653, NM(142), SITE(184245), t277654, uint32_t(5)); }); });
} }
return undefined;
}
// back 175167
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     Value p_111793 = c[0]; Value w_111794 = c[1]; Value h4_111795 = c[2]; 
return ({ const Value t278083[] = {p_111793, w_111794, h4_111795, made(SHAPE(2818), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5863, undefined, t278083, uint32_t(4)); });
}
// flagline 176231
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value p_112220 = c[0]; Value a2_112221 = c[1]; Value y02_112222 = c[2]; Value y12_112223 = c[3]; 
{ double i_112224 = 0.0;
for (; (i_112224 < 6.0); (i_112224 = (i_112224 + 1.0))) {
(void)({ const Value t279191 = p_112220; ({ const Value t279192[] = {listed({listed({add(a2_112221, Value((truthy(double(i32(i_112224) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279193[] = {y02_112222, y12_112223, Value((i_112224 / 6.0))}; call(G.mix39_5894, undefined, t279193, uint32_t(3)); })}), listed({({ Value t279194 = add(a2_112221, Value(0.09)); add(t279194, Value((truthy(double(i32(i_112224) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279195[] = {y02_112222, y12_112223, Value((i_112224 / 6.0))}; call(G.mix39_5894, undefined, t279195, uint32_t(3)); })}), listed({({ Value t279196 = add(a2_112221, Value(0.09)); add(t279196, Value((truthy(double(i32(i_112224) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279197[] = {y02_112222, y12_112223, Value(((i_112224 + 1.0) / 6.0))}; call(G.mix39_5894, undefined, t279197, uint32_t(3)); })}), listed({add(a2_112221, Value((truthy(double(i32(i_112224) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279198[] = {y02_112222, y12_112223, Value(((i_112224 + 1.0) / 6.0))}; call(G.mix39_5894, undefined, t279198, uint32_t(3)); })})}), TX(17828), Value(0.0)}; invoke(t279191, NM(253), SITE(184934), t279192, uint32_t(3)); }); });
} }
return undefined;
}
// tapetwo 176694
Value w21378(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4805), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21379, "back", 3, {}, 2)), Value(function(w21380, "live", 3, {}, 2))});
}
// chalk 176859
Value w21410(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280122[] = {Value(1.0)}; call(G.HALL4_5927, undefined, t280122, uint32_t(1)); });
}
// live 176993
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_112603 = c[0]; Value t_112604 = c[1]; Value q2_112605 = c[2]; 
(void)({ const Value t280323[] = {p_112603, Value(3.55), Value(1.0)}; call(G.bike_5933, undefined, t280323, uint32_t(3)); });
(void)({ const Value t280324 = q2_112605; ({ const Value t280325[] = {p_112603, t_112604, TX(3043), Value(1.95), made(SHAPE(2876), {Value(1.0), TX(69)})}; invoke(t280324, NM(2053), SITE(185453), t280325, uint32_t(5)); }); });
(void)({ const Value t280326[] = {p_112603, t_112604, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5914, undefined, t280326, uint32_t(5)); });
return undefined;
}
// village 177045
Value w21442(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18035), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18036), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18037), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21443, "back", 3, {}, 2)), Value(function(w21444, "live", 3, {}, 2))});
}
// function 177704
Value w21555(const Call& c) { Globals& G = *now_; (void)c;     Value p_112964 = c[0]; Value w_112965 = c[1]; Value h4_112966 = c[2]; Value q3_112967 = c[3]; 
(void)({ const Value t281289[] = {p_112964, Value((-0.1)), add(w_112965, Value(0.2)), add(h4_112966, Value(0.2)), TX(18189), TX(586), Value(0.13), Value(0.28)}; call(G.block6_5859, undefined, t281289, uint32_t(8)); });
if (equal(get(q3_112967, NM(959), SITE(185887)), TX(14550))) {
{
(void)({ const Value t281290 = p_112964; ({ const Value t281291[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_112966) * 0.24))}), listed({Value(1.12), Value((num(h4_112966) * 0.4))}), listed({Value(1.3), Value((num(h4_112966) * 0.62))}), listed({Value(1.46), Value((num(h4_112966) * 0.66))}), listed({Value(2.0), Value((num(h4_112966) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t281292 = p_112964; ({ const Value t281293[] = {Value(1.0), Value((num(h4_112966) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18190)}), listed({Value(1.0), TX(18191)})}; invoke(t281292, NM(265), SITE(185888), t281293, uint32_t(6)); }); }), G.INK22_5892, Value(0.012)}; invoke(t281290, NM(253), SITE(185889), t281291, uint32_t(4)); }); });
for (Walk t281294(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t281294.next();) { const Value t281295 = listOf(t281294.now()); Value x_112968 = element(t281295, 0.0); Value y_112969 = element(t281295, 1.0); Value u_112970 = element(t281295, 2.0); Value v_112971 = element(t281295, 3.0);
{
(void)({ const Value t281296 = p_112964; ({ const Value t281297[] = {listed({listed({x_112968, Value((num(h4_112966) * num(y_112969)))}), listed({add(x_112968, Value(0.035)), Value((num(h4_112966) * num(y_112969)))}), listed({add(u_112970, Value(0.1)), Value((num(h4_112966) * num(v_112971)))}), listed({u_112970, Value((num(h4_112966) * num(v_112971)))})}), TX(18192), Value(0.0)}; invoke(t281296, NM(253), SITE(185890), t281297, uint32_t(3)); }); });
(void)({ const Value t281298 = p_112964; ({ const Value t281299[] = {listed({x_112968, Value((num(h4_112966) * num(y_112969))), u_112970, Value((num(h4_112966) * num(v_112971)))}), TX(18193), Value(0.006)}; invoke(t281298, NM(203), SITE(185891), t281299, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t281300 = p_112964; ({ const Value t281301[] = {listed({listed({Value(1.08), Value((num(h4_112966) * 0.1))}), listed({Value(2.0), Value((num(h4_112966) * 0.1))}), listed({Value(2.0), Value((num(h4_112966) * 0.62))}), listed({Value(1.3), Value((num(h4_112966) * 0.62))})}), ({ const Value t281302 = p_112964; ({ const Value t281303[] = {Value(1.0), Value(0.0), Value(2.0), h4_112966, listed({Value(0.0), TX(18194)}), listed({Value(1.0), TX(18184)})}; invoke(t281302, NM(265), SITE(185892), t281303, uint32_t(6)); }); }), G.INK22_5892, Value(0.008)}; invoke(t281300, NM(253), SITE(185893), t281301, uint32_t(4)); }); });
(void)({ const Value t281304 = p_112964; ({ const Value t281305[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_112966) * 0.2)), TX(18179), G.INK22_5892, Value(0.02)}; invoke(t281304, NM(157), SITE(185894), t281305, uint32_t(7)); }); });
(void)({ const Value t281306 = p_112964; ({ const Value t281307[] = {TX(17887), Value(1.58), Value((num(h4_112966) * 0.3)), Value(0.17), TX(18195), TX(11), Value(500.0)}; invoke(t281306, NM(152), SITE(185895), t281307, uint32_t(7)); }); });
}
}
return undefined;
}
// bikedown 177811
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113039 = c[0]; 
return ({ const Value t281482[] = {Value(1.9), Value(0.1), Value(function(w21579, "", 4, {}, 2)), made(SHAPE(2912), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4018), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4486), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4486), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4486), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4486), Value((-21.0)), Value(0.5)})}), Value(function(w21581, "live", 3, {}, 2)), Value(function(w21583, "over", 2, {}, 2))})}; call(G.FLAT3_5935, undefined, t281482, uint32_t(4)); });
}
// function 177978
Value w21617(const Call& c) { Globals& G = *now_; (void)c;     Value p_113157 = c[0]; Value w_113158 = c[1]; Value h4_113159 = c[2]; 
(void)({ const Value t281744 = p_113157; ({ const Value t281745[] = {Value((-0.1)), Value((-0.1)), add(w_113158, Value(0.2)), add(h4_113159, Value(0.2)), TX(4696), Value(0.0)}; invoke(t281744, NM(157), SITE(186106), t281745, uint32_t(6)); }); });
{ double i_113160 = 0.0;
for (; (i_113160 < 7.0); (i_113160 = (i_113160 + 1.0))) {
(void)({ const Value t281747 = p_113157; ({ const Value t281748[] = {listed({listed({Value((0.12 * i_113160)), add(h4_113159, Value(0.1))}), listed({Value(({ double t281750 = ((0.12 * i_113160) - 0.1); (t281750 + (0.06 * num(({ const Value t281749[] = {Value(i_113160), Value(1.0)}; call(G.hash_259, undefined, t281749, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18253), Value(0.006)}; invoke(t281747, NM(203), SITE(186107), t281748, uint32_t(3)); }); });
} }
return undefined;
}
// function 178173
Value w21657(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113284 = c.fn->held_()[0];  Value p2_113285 = c[0]; 
(void)({ const Value t282036 = p2_113285; ({ const Value t282037[] = {Value(((-0.085) + (0.05 * num(u_113284)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18211), G.INK22_5892, Value(0.002), Value(0.0018)}; invoke(t282036, NM(157), SITE(186232), t282037, uint32_t(8)); }); });
(void)({ const Value t282038 = p2_113285; ({ const Value t282039[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_113284)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_113284)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_113284)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_113284)))), Value((-0.018))})}), TX(18306), G.INK22_5892, Value(0.0014)}; invoke(t282038, NM(253), SITE(186233), t282039, uint32_t(4)); }); });
(void)({ const Value t282040 = p2_113285; ({ const Value t282041[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_113284)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_113284)))), Value(0.02)})}), TX(18307), Value(0.004)}; invoke(t282040, NM(203), SITE(186234), t282041, uint32_t(3)); }); });
(void)({ const Value t282042 = p2_113285; ({ const Value t282043[] = {Value((0.008 + (0.05 * num(u_113284)))), Value(0.006), Value(function(w21658, "", 1, {}, 2)), Value(0.12)}; invoke(t282042, NM(457), SITE(186235), t282043, uint32_t(4)); }); });
(void)({ const Value t282044 = p2_113285; ({ const Value t282045[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17919), G.INK22_5892, Value(0.003), Value(0.002)}; invoke(t282044, NM(157), SITE(186236), t282045, uint32_t(8)); }); });
(void)({ const Value t282046 = p2_113285; ({ const Value t282047[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17837), G.INK22_5892, Value(0.002), Value(0.001)}; invoke(t282046, NM(157), SITE(186237), t282047, uint32_t(8)); }); });
(void)({ const Value t282048 = p2_113285; ({ const Value t282049[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17919), Value(0.0)}; invoke(t282048, NM(253), SITE(186238), t282049, uint32_t(3)); }); });
return undefined;
}
// laughnear 178189
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113287 = c[0]; 
return ({ const Value t282058[] = {Value(1.7), Value(0.0), Value(function(w21660, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4805), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21661, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282058, uint32_t(4)); });
}
// open 178577
Value w21722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113482 = c[0]; 
Value S37_113483 = ({ const Value t282619 = ({ const Value t282617 = get(self, NM(3625), SITE(186714)); ({ const Value t282618[] = {id_113482}; invoke(t282617, NM(2065), SITE(186715), t282618, uint32_t(1)); }); }); set(self, NM(645), t282619, SITE(186716)); t282619; });
(void)({ const Value t282620 = id_113482; set(self, NM(50), t282620, SITE(186717)); t282620; });
(void)({ const bool t282621 = true; set(self, NM(131), Value(t282621), SITE(186718)); t282621; });
(void)({ const bool t282622 = false; set(self, NM(2408), Value(t282622), SITE(186719)); t282622; });
(void)({ const Value t282623 = Value(array()); set(self, NM(1649), t282623, SITE(186720)); t282623; });
(void)({ const Value t282625 = ({ const Value t282624 = get(S37_113483, NM(275), SITE(186721)); invoke(t282624, NM(231), SITE(186722), nullptr, uint32_t(0)); }); set(self, NM(275), t282625, SITE(186723)); t282625; });
(void)({ const Value t282626 = get(S37_113483, NM(546), SITE(186724)); set(self, NM(546), t282626, SITE(186725)); t282626; });
(void)({ const Value t282627 = get(S37_113483, NM(199), SITE(186726)); set(self, NM(199), t282627, SITE(186727)); t282627; });
(void)({ Value t282629 = get(self, NM(2015), SITE(186729)); ({ const Value t282628 = get(S37_113483, NM(2015), SITE(186728)); set(t282629, NM(83), t282628, SITE(186730)); t282628; }); });
(void)({ Value t282631; t282631 = ({ const Value t282632 = get(get(self, NM(3625), SITE(186731)), NM(2233), SITE(186732)); if (t282632.none()) goto L282630; ({ const Value t282633[] = {({ const Value t282634[] = {({ const Value t282637 = ({ const Value t282635 = get(S37_113483, NM(275), SITE(186733)); ({ const Value t282636[] = {Value(function(w21723, "", 1, {}, 2))}; invoke(t282635, NM(53), SITE(186734), t282636, uint32_t(1)); }); }); ({ const Value t282638[] = {Value(function(w21724, "", 1, {}, 2))}; invoke(t282637, NM(16), SITE(186735), t282638, uint32_t(1)); }); })}; construct(global(NM(482), SITE(186736)), t282634, uint32_t(1)); })}; invoke(t282632, NM(611), SITE(186737), t282633, uint32_t(1)); }); }); L282630: t282631; });
(void)({ const Value t282639 = TX(2); set(get(self, NM(2164), SITE(186738)), NM(82), t282639, SITE(186739)); t282639; });
(void)({ const Value t282640 = TX(2); set(self, NM(1236), t282640, SITE(186740)); t282640; });
(void)({ const bool t282641 = false; set(get(self, NM(7), SITE(186741)), NM(992), Value(t282641), SITE(186742)); t282641; });
(void)({ const Value t282642 = get(self, NM(112), SITE(186743)); ({ const Value t282643[] = {TX(51), get(S37_113483, NM(2015), SITE(186744))}; invoke(t282642, NM(81), SITE(186745), t282643, uint32_t(2)); }); });
(void)({ const Value t282644 = get(get(self, NM(349), SITE(186746)), NM(18), SITE(186747)); ({ const Value t282645[] = {TX(18348)}; invoke(t282644, NM(240), SITE(186748), t282645, uint32_t(1)); }); });
(void)({ const Value t282646 = get(self, NM(349), SITE(186749)); ({ const Value t282647[] = {get(self, NM(112), SITE(186750))}; invoke(t282646, NM(2414), SITE(186751), t282647, uint32_t(1)); }); });
(void)({ Value t282649; t282649 = ({ const Value t282650 = get(get(self, NM(3625), SITE(186752)), NM(943), SITE(186753)); if (t282650.none()) goto L282648; invoke(t282650, NM(4076), SITE(186754), nullptr, uint32_t(0)); }); L282648: t282649; });
(void)({ const Value t282651 = self; ({ const Value t282652[] = {get(self, NM(1429), SITE(186755)), S37_113483}; invoke(t282651, NM(476), SITE(186756), t282652, uint32_t(2)); }); });
(void)({ const Value t282653 = self; invoke(t282653, NM(525), SITE(186757), nullptr, uint32_t(0)); });
(void)({ const Value t282654 = self; invoke(t282654, NM(2586), SITE(186758), nullptr, uint32_t(0)); });
return undefined;
}
// near12 178704
Value w21741(const Call& c) { (void)c;     Value v_113508 = c[0]; 
return ({ const Value t282805 = Value((less(v_113508, Value(1000.0), 3) ? (Jround((num(v_113508) / 1000.0)) * 1000.0) : (less(v_113508, Value(100.0), 3) ? (Jround((num(v_113508) / 10.0)) * 10.0) : Jround(num(v_113508))))); ({ const Value t282806[] = {TX(1929)}; invoke(t282805, NM(1490), SITE(186939), t282806, uint32_t(1)); }); });
}
// function 178712
Value w21750(const Call& c) { (void)c;     Value c2_113521 = c[0]; 
return glue({TX(14018), ({ const Value t282830 = c2_113521; ({ const Value t282831[] = {Value(0.0)}; invoke(t282830, NM(171), SITE(186959), t282831, uint32_t(1)); }); }), TX(1488)});
}
// function 179273
Value w21866(const Call& c) { (void)c;     Value g_113749 = c[0]; 
return get(g_113749, NM(2029), SITE(188141));
}
// function 179325
Value w21888(const Call& c) { (void)c;      
return TX(2);
}
// feel 179341
Value w21892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113817 = c[0]; 
Value n3_113818 = ({ const Value t284049[] = {made(SHAPE(819), {get(f3_113817, NM(187), SITE(188242))})}; call(G.feelAt_5160, undefined, t284049, uint32_t(1)); }); Value l_113819 = element(G.FEEL_5159, n3_113818); Value x_113820 = ({ Value t284050 = G.FEEL_5159; element(t284050, add(n3_113818, Value(1.0))); }); double up6_113821 = (looseEqual(get(f3_113817, NM(1236), SITE(188245)), null) ? 0.0 : ({ double t284051 = std::floor(num(get(f3_113817, NM(187), SITE(188243)))); (t284051 - std::floor(num(get(f3_113817, NM(1236), SITE(188244))))); }));
return glue({TX(18571), ((up6_113821 > 0.0) ? glue({TX(18572), Value(up6_113821), TX(18346)}) : TX(2)), TX(18573), Value(std::floor(num(get(f3_113817, NM(187), SITE(188246))))), TX(18574), ({ const Value t284052[] = {get(l_113819, NM(423), SITE(188247))}; call(G.h3_5968, undefined, t284052, uint32_t(1)); }), TX(18575), (looseEqual(get(f3_113817, NM(1236), SITE(188248)), null) ? TX(2) : TX(2930)), TX(18576), get(f3_113817, NM(187), SITE(188249)), TX(18577), (looseEqual(get(f3_113817, NM(1236), SITE(188251)), null) ? TX(2) : glue({TX(18578), get(f3_113817, NM(1236), SITE(188250)), TX(18577)})), ({ const Value t284057 = ({ const Value t284055 = ({ const Value t284053 = G.FEEL_5159; ({ const Value t284054[] = {Value(1.0)}; invoke(t284053, NM(231), SITE(188252), t284054, uint32_t(1)); }); }); ({ const Value t284056[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t284055, NM(16), SITE(188253), t284056, uint32_t(1)); }); }); ({ const Value t284058[] = {TX(2)}; invoke(t284057, NM(17), SITE(188254), t284058, uint32_t(1)); }); }), TX(18579), ({ const Value t284059[] = {get(l_113819, NM(2057), SITE(188255))}; call(G.h3_5968, undefined, t284059, uint32_t(1)); }), TX(2733), (truthy(x_113820) ? glue({TX(18580), get(x_113820, NM(54), SITE(188256)), TX(18581), ({ const Value t284060[] = {({ Value t284064 = ({ const Value t284061 = element(get(x_113820, NM(2057), SITE(188257)), 0.0); invoke(t284061, NM(2056), SITE(188258), nullptr, uint32_t(0)); }); add(t284064, ({ const Value t284062 = get(x_113820, NM(2057), SITE(188259)); ({ const Value t284063[] = {Value(1.0)}; invoke(t284062, NM(231), SITE(188260), t284063, uint32_t(1)); }); })); })}; call(G.h3_5968, undefined, t284060, uint32_t(1)); }), TX(2733)}) : TX(2)), TX(2778)});
}
// showEar 180983
Value w22136(const Call& c) { Globals& G = *now_; (void)c;     Value t285560 = c[0]; if (t285560.undef()) t285560 = ({ Value t285561 = call(G.ears3_6176, undefined, nullptr, uint32_t(0)); element(t285561, get(G.S36_6008, NM(769), SITE(189714))); }); Value s2_114142 = t285560; Value t285562 = c[1]; if (t285562.undef()) t285562 = TX(18758); Value what_114143 = t285562; 
Value e_114144 = ({ const Value t285563[] = {TX(18759)}; call(G.__5981, undefined, t285563, uint32_t(1)); });
(void)({ const Value t285564[] = {Value(function(w22137, "", 0, {e_114144}, 2))}; call(global(NM(2478), SITE(189715)), undefined, t285564, uint32_t(1)); });
for (Walk t285565(listed({Value(90.0), Value(260.0), Value(520.0)})); t285565.next();) { Value ms_114145 = t285565.now();
(void)({ const Value t285566[] = {Value(function(w22138, "", 0, {e_114144, s2_114142}, 2)), ms_114145}; call(global(NM(1073), SITE(189716)), undefined, t285566, uint32_t(2)); });
}
(void)({ const Value t285567 = s2_114142; set(e_114144, NM(83), t285567, SITE(189717)); t285567; });
(void)({ const Value t285568 = e_114144; ({ const Value t285569[] = {TX(51), glue({what_114143, TX(2848), s2_114142})}; invoke(t285568, NM(81), SITE(189718), t285569, uint32_t(2)); }); });
(void)({ const Value t285570 = get(e_114144, NM(18), SITE(189719)); ({ const Value t285571[] = {TX(3254)}; invoke(t285570, NM(240), SITE(189720), t285571, uint32_t(1)); }); });
(void)({ const Value t285572[] = {G.earT_6177}; call(global(NM(1250), SITE(189721)), undefined, t285572, uint32_t(1)); });
(void)(G.earT_6177 = ({ const Value t285573[] = {Value(function(w22139, "", 0, {e_114144}, 2)), Value(1300.0)}; call(global(NM(1073), SITE(189722)), undefined, t285573, uint32_t(2)); }));
return undefined;
}
// find 182036
Value w22354(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286721 = G.pad2_6284; invoke(t286721, NM(380), SITE(190791), nullptr, uint32_t(0)); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w166, "germanykit.js:33 smoke"},
{(const void*)w235, "germanydom.js:26 function"},
{(const void*)w266, "alpsview.js:121 at15"},
{(const void*)w425, "road.js:49 function"},
{(const void*)f431, "road.js:51 owner"},
{(const void*)f557, "roaddrivers.js:72 driver"},
{(const void*)w567, "roadsolid.js:22 function"},
{(const void*)w983, "stationlocal.js:53 function"},
{(const void*)w1012, "stationlocal.js:65 function"},
{(const void*)w1056, "stationlocal.js:95 function"},
{(const void*)w1112, "stationlocal.js:128 function"},
{(const void*)w1199, "stationwild.js:19 function"},
{(const void*)g1406, "stationmoonrest.js:11 leap"}, {(const void*)w1406, "stationmoonrest.js:11 leap"},
{(const void*)g1456, "stationplays.js:23 sniff"}, {(const void*)w1456, "stationplays.js:23 sniff"},
{(const void*)f1584, "africabeasts.js:95 head6"},
{(const void*)f1950, "roadpaint.js:40 slabs"},
{(const void*)f2038, "light.js:86 r"},
{(const void*)w2142, "roadview.js:420 function"},
{(const void*)f2152, "roadview.js:438 at_"}, {(const void*)w2152, "roadview.js:438 at_"},
{(const void*)w2214, "roadview.js:532 function"},
{(const void*)f2220, "roadview.js:557 sunk"},
{(const void*)w2419, "roadview.js:304 draw"},
{(const void*)w2438, "roadview.js:345 function"},
{(const void*)w2548, "nevadaview.js:78 function"},
{(const void*)f2565, "nevadaview.js:124 ledges"},
{(const void*)f2633, "nevadaland.js:90 Yb"},
{(const void*)w2785, "africaview.js:107 function"},
{(const void*)f2787, "africaview.js:110 path4"},
{(const void*)w2812, "stalls.js:32 function"},
{(const void*)w2824, "stalls.js:55 function"},
{(const void*)f2865, "asiaview.js:123 isTea"},
{(const void*)w3120, "floridaplaces.js:118 function"},
{(const void*)w3252, "mooncity.js:110 function"},
{(const void*)f3324, "mooncity.js:186 y"},
{(const void*)w3410, "moonlockview.js:42 function"},
{(const void*)f3481, "dreamview.js:47 tar3"}, {(const void*)w3481, "dreamview.js:47 tar3"},
{(const void*)w3538, "japankit.js:157 function"},
{(const void*)f3567, "japantokyo.js:47 put7"},
{(const void*)f3685, "japantokyo.js:235 overCity"}, {(const void*)w3685, "japantokyo.js:235 overCity"},
{(const void*)f3735, "japansights.js:64 school2"}, {(const void*)w3735, "japansights.js:64 school2"},
{(const void*)f3810, "coarse.js:47 r"},
{(const void*)f3842, "gorge.js:14 tone3"},
{(const void*)w3847, "gorge.js:24 function"},
{(const void*)f4030, "steam.js:5 vapour"},
{(const void*)f4035, "gallery.js:15 F6"},
{(const void*)f4077, "borewall.js:8 age2"},
{(const void*)f4117, "fans.js:33 arm3"},
{(const void*)f4124, "fans.js:65 frameOf"},
{(const void*)w4182, "mend.js:15 function"},
{(const void*)w4390, "form3.js:197 function"},
{(const void*)w4480, "storypeople.js:28 small9"},
{(const void*)f4534, "meet.js:18 slab3"},
{(const void*)w4559, "meet.js:111 function"},
{(const void*)f4569, "meet.js:127 V4"},
{(const void*)f4591, "tokyo.js:15 state4"},
{(const void*)f4621, "cliffs.js:13 v"},
{(const void*)w4654, "skin.js:9 seams"},
{(const void*)f4847, "solid.js:108 P15"},
{(const void*)w4856, "solid.js:124 function"},
{(const void*)w4862, "solid.js:132 function"},
{(const void*)w4879, "solid.js:143 function"},
{(const void*)w4898, "traffic.js:28 function"},
{(const void*)w5072, "crash.js:130 function"},
{(const void*)f5095, "order.js:10 fun"}, {(const void*)w5095, "order.js:10 fun"},
{(const void*)w5250, "builder.js:53 unswap"},
{(const void*)w5360, "career.js:352 function"},
{(const void*)w5371, "career.js:363 pcar"},
{(const void*)w5388, "career.js:413 function"},
{(const void*)w5433, "career.js:689 function"},
{(const void*)w5437, "career.js:690 function"},
{(const void*)w5534, "career.js:923 function"},
{(const void*)w5537, "career.js:923 function"},
{(const void*)w5636, "shoprudy.js:41 function"},
{(const void*)f5656, "shopmarta.js:10 M7"},
{(const void*)w5734, "shopollie.js:68 function"},
{(const void*)w5736, "shopollie.js:69 function"},
{(const void*)w5759, "shopollie.js:94 function"},
{(const void*)w5819, "shopdrive.js:42 function"},
{(const void*)w5828, "shopdrive.js:49 function"},
{(const void*)w5843, "shophome.js:50 function"},
{(const void*)w6063, "shopshed.js:280 function"},
{(const void*)w6077, "shopshed.js:296 function"},
{(const void*)w6132, "shopacts.js:39 function"},
{(const void*)w6232, "shopdeal.js:9 function"},
{(const void*)f6235, "shopdeal.js:25 worn3"},
{(const void*)w6298, "shopbig.js:34 function"},
{(const void*)w6448, "main.js:650 function"},
{(const void*)w6658, "draw.js:351 Y"},
{(const void*)w6687, "dials2.js:29 live"},
{(const void*)w6733, "dials2.js:157 function"},
{(const void*)w6826, "dials2.js:386 function"},
{(const void*)w6848, "dials2.js:432 back"},
{(const void*)w6905, "dials.js:89 screw"},
{(const void*)w7029, "dials.js:340 live"},
{(const void*)w7080, "dials.js:416 function"},
{(const void*)w7136, "dials.js:502 cog"},
{(const void*)w7142, "dials.js:528 draw"},
{(const void*)w7175, "clocks.js:7 rgb"},
{(const void*)w7258, "clocks.js:228 set"},
{(const void*)w7395, "roadshape.js:37 known"},
{(const void*)w7539, "germanykit.js:68 mirrorPx"},
{(const void*)w7570, "form.js:55 plain"},
{(const void*)w7572, "water.js:41 pick"},
{(const void*)w7630, "germanyview.js:86 function"},
{(const void*)w7772, "pumproofs.js:39 function"},
{(const void*)w7788, "pumproofs.js:62 swept"},
{(const void*)f7860, "alpsview.js:37 at15"},
{(const void*)f7904, "alpsview.js:85 soil"},
{(const void*)w7926, "alpsview.js:134 marterl"},
{(const void*)w7975, "germanysights.js:10 wake2"},
{(const void*)f8033, "germanysights.js:131 h4"},
{(const void*)w8084, "germanyland.js:46 silo"},
{(const void*)w8144, "germanyregions.js:7 winter"},
{(const void*)w8153, "germanyregions.js:23 species"},
{(const void*)w8182, "germanylittles.js:30 fishvan"},
{(const void*)w8229, "germanylittles.js:109 roadworks"},
{(const void*)w8264, "road.js:7 function"},
{(const void*)w8326, "roadfine.js:44 function"},
{(const void*)w8344, "roadcars.js:68 caravan"},
{(const void*)w8380, "roadhorn.js:62 do"},
{(const void*)w8385, "roadhorn.js:68 function"},
{(const void*)f8435, "roadfast.js:76 far7"},
{(const void*)w8608, "traffic.js:21 push"},
{(const void*)w8740, "figure.js:69 cheer"},
{(const void*)w8763, "figure.js:92 selfie"},
{(const void*)w8822, "fauna.js:107 sitAt"},
{(const void*)w8911, "roadside.js:87 function"},
{(const void*)w9024, "stationkinds.js:151 palm"},
{(const void*)w9222, "stationplays.js:107 function"},
{(const void*)w9495, "stationlife.js:266 cart"},
{(const void*)w9539, "africabeasts.js:121 tint2"},
{(const void*)w9561, "roadherd.js:52 function"},
{(const void*)w9576, "carlines.js:70 quadraticCurveTo"},
{(const void*)w9655, "carart.js:1308 function"},
{(const void*)w9851, "roadage.js:119 function"},
{(const void*)w9951, "skylight.js:6 openOf"},
{(const void*)w10031, "wild.js:11 when"},
{(const void*)w10061, "wild.js:68 trampoline"},
{(const void*)w10067, "wild.js:77 yard"},
{(const void*)w10111, "wild.js:146 function"},
{(const void*)w10202, "shopthings.js:33 function"},
{(const void*)w10247, "shopthings.js:108 television"},
{(const void*)w10264, "shopthings.js:121 function"},
{(const void*)w10265, "shopthings.js:124 dog"},
{(const void*)w10296, "shopwrecks.js:8 function"},
{(const void*)w10390, "light.js:10 mixc2"},
{(const void*)w10420, "light.js:186 constructor"},
{(const void*)w10578, "alpssights.js:105 paddle"},
{(const void*)w10623, "alpsvillage.js:69 function"},
{(const void*)w10702, "alpsregions.js:28 species"},
{(const void*)w10706, "alpsregions.js:40 species"},
{(const void*)w10717, "alpslittles.js:4 one3"},
{(const void*)f10807, "nevadaview.js:12 X"}, {(const void*)w10807, "nevadaview.js:12 X"},
{(const void*)w10901, "nevadaview.js:255 sleeper"},
{(const void*)w10961, "nevadaview.js:346 function"},
{(const void*)w10962, "nevadaview.js:346 Y"},
{(const void*)w10963, "nevadaview.js:347 roof"},
{(const void*)w10996, "nevadaland.js:31 ponderosa"},
{(const void*)w11112, "nevadasights.js:23 shed"},
{(const void*)w11136, "nevadasights.js:51 function"},
{(const void*)w11153, "nevadasights.js:71 golfcourse"},
{(const void*)w11173, "nevadasights.js:94 function"},
{(const void*)w11210, "nevadasights.js:135 function"},
{(const void*)f11260, "nevadalittles.js:23 h4"},
{(const void*)w11399, "nevadacity.js:11 bulbs"},
{(const void*)w11433, "nevadacity.js:84 outlets"},
{(const void*)w11446, "nevadacity.js:113 raftcamp"},
{(const void*)w11465, "nevada.js:32 species"},
{(const void*)w11472, "nevada.js:65 function"},
{(const void*)w11643, "africalittles.js:88 safaristop"},
{(const void*)w11668, "africaview.js:18 function"},
{(const void*)w11672, "africaview.js:21 function"},
{(const void*)f11679, "africaview.js:30 herd"},
{(const void*)f11752, "africaview.js:162 mat5"},
{(const void*)w11816, "africamarket.js:28 shoes"},
{(const void*)w11960, "asiaview.js:269 sampans"},
{(const void*)w12011, "asiaview.js:352 elephant"},
{(const void*)w12061, "asiaplaces.js:29 plain3"},
{(const void*)w12121, "asiaplaces.js:208 function"},
{(const void*)w12239, "africaplaces.js:182 wonderhouse"},
{(const void*)w12380, "asiabazaar.js:30 function"},
{(const void*)w12427, "asia.js:5 early"},
{(const void*)w12461, "asia.js:78 ground"},
{(const void*)w12515, "floridaview.js:63 function"},
{(const void*)f12535, "floridaview.js:155 q2"},
{(const void*)w12565, "floridaview.js:193 bigorange"},
{(const void*)w12663, "floridaview.js:353 shop"},
{(const void*)w12726, "floridaplaces.js:165 function"},
{(const void*)w13134, "moontown.js:117 guide"},
{(const void*)w13249, "moonlockview.js:35 sum2"},
{(const void*)w13439, "japankit.js:16 maple"},
{(const void*)w13465, "japankit.js:53 panes4"},
{(const void*)w13491, "japankit.js:98 function"},
{(const void*)w13514, "japankit.js:181 seasonHue"},
{(const void*)w13691, "japanlittles.js:18 onFloor"},
{(const void*)w13744, "japanlittles.js:80 pilgrims"},
{(const void*)w13754, "japanlittles.js:89 kimonos"},
{(const void*)w13823, "japancars.js:33 lark"},
{(const void*)w13862, "japan.js:18 open6"},
{(const void*)w13938, "stamps.js:30 function"},
{(const void*)w13942, "stamps.js:34 free"},
{(const void*)w13959, "stamps.js:57 function"},
{(const void*)w14008, "earth.js:52 H_2"},
{(const void*)w14037, "roofs.js:58 function"},
{(const void*)f14113, "rails.js:74 sh3"},
{(const void*)w14244, "sites.js:147 cloth"},
{(const void*)w14372, "close.js:38 function"},
{(const void*)w14436, "moon.js:74 function"},
{(const void*)f14499, "moon.js:130 one9"},
{(const void*)f14510, "moon.js:135 D10"},
{(const void*)w14527, "moon.js:152 tube"},
{(const void*)w14668, "form3.js:71 middle2"},
{(const void*)w14702, "houses.js:9 hintOf"},
{(const void*)w14710, "meet.js:1 board"},
{(const void*)w14772, "meet.js:76 boards9"},
{(const void*)f14929, "scene.js:197 cut3"},
{(const void*)f15009, "scene.js:273 dim15"},
{(const void*)w15067, "scene.js:341 function"},
{(const void*)w15079, "scene.js:349 function"},
{(const void*)w15121, "scene.js:412 function"},
{(const void*)f15133, "scene.js:431 shade8"},
{(const void*)f15174, "sky.js:70 cut3"},
{(const void*)w15279, "traffic.js:125 lid"},
{(const void*)w15315, "traffic.js:192 back"},
{(const void*)w15357, "traffic.js:268 function"},
{(const void*)w15401, "traffic.js:325 back"},
{(const void*)w15404, "traffic.js:343 tape"},
{(const void*)w15512, "traffic.js:518 nose"},
{(const void*)w15551, "traffic.js:604 nose"},
{(const void*)w15612, "traffic.js:673 nose"},
{(const void*)w15736, "young.js:42 CHROME"},
{(const void*)w15742, "young.js:90 front"},
{(const void*)w15768, "young.js:417 bonnet"},
{(const void*)w15841, "street.js:198 dash"},
{(const void*)f15882, "icons.js:3 t"},
{(const void*)w15907, "icons.js:80 front"},
{(const void*)w15926, "icons.js:318 rear"},
{(const void*)w16037, "cars2.js:150 function"},
{(const void*)w16048, "cars2.js:214 rear"},
{(const void*)w16058, "cars2.js:337 rear"},
{(const void*)w16070, "groupc.js:5 bulb"},
{(const void*)w16206, "out.js:29 function"},
{(const void*)w16367, "moonview.js:86 moves"},
{(const void*)w16419, "marks.js:5 one8"},
{(const void*)w16437, "others.js:43 function"},
{(const void*)w16440, "others.js:46 function"},
{(const void*)w16473, "rear.js:12 beside4"},
{(const void*)f16526, "view.js:54 O2"}, {(const void*)w16526, "view.js:54 O2"},
{(const void*)w16528, "view.js:55 function"},
{(const void*)w16529, "view.js:55 function"},
{(const void*)w16649, "room.js:68 function"},
{(const void*)w16700, "icons.js:2 speaker3"},
{(const void*)w16711, "icons.js:48 door"},
{(const void*)w16749, "cab.js:23 function"},
{(const void*)f16829, "scene.js:87 m3"},
{(const void*)f16975, "scene.js:599 X"},
{(const void*)w17004, "scene.js:643 bits"},
{(const void*)w17209, "garage.js:33 show4"},
{(const void*)w17223, "garage.js:46 function"},
{(const void*)w17299, "crowd.js:154 function"},
{(const void*)w17362, "crowd.js:287 fade"},
{(const void*)w17373, "surroundlife.js:6 at13"},
{(const void*)w17394, "surroundlife.js:27 function"},
{(const void*)w17417, "surroundlife.js:51 function"},
{(const void*)w17493, "surroundlife.js:131 function"},
{(const void*)w17507, "surroundlife.js:146 function"},
{(const void*)w17526, "surroundlife.js:166 function"},
{(const void*)w17532, "surroundlife.js:172 function"},
{(const void*)w17534, "surroundlife.js:174 function"},
{(const void*)w17606, "surround.js:40 function"},
{(const void*)w17744, "surround.js:166 function"},
{(const void*)w17808, "surround.js:263 do"},
{(const void*)w17879, "station.js:137 recall"},
{(const void*)f17925, "station.js:217 G17"},
{(const void*)w17954, "radio.js:38 function"},
{(const void*)w17956, "radio.js:46 stop"},
{(const void*)w18017, "announcer.js:79 function"},
{(const void*)w18085, "stage.js:27 function"},
{(const void*)w18124, "stage.js:122 function"},
{(const void*)w18134, "stage.js:146 function"},
{(const void*)w18297, "roadaid.js:13 air"},
{(const void*)w18312, "roadfeel.js:8 fresh"},
{(const void*)w18344, "tour.js:62 giveUp"},
{(const void*)f18429, "tour.js:238 put7"},
{(const void*)w18517, "hello.js:62 picture"},
{(const void*)w18596, "story.js:38 then"},
{(const void*)w18689, "story.js:220 ask"},
{(const void*)w18846, "story.js:486 function"},
{(const void*)w18921, "career.js:189 function"},
{(const void*)w18977, "career.js:287 total"},
{(const void*)w19056, "career.js:485 text"},
{(const void*)w19089, "career.js:495 title"},
{(const void*)w19135, "career.js:545 evening"},
{(const void*)w19143, "career.js:553 testdrive"},
{(const void*)w19204, "career.js:602 function"},
{(const void*)w19211, "career.js:618 function"},
{(const void*)w19294, "career.js:910 RANK"},
{(const void*)w19303, "career.js:944 briefing"},
{(const void*)w19329, "career.js:967 function"},
{(const void*)w19338, "career.js:983 pits"},
{(const void*)w19344, "career.js:998 road"},
{(const void*)w19378, "career.js:1009 function"},
{(const void*)w19395, "career.js:1018 function"},
{(const void*)w19488, "careerrun.js:52 pass"},
{(const void*)w19534, "shopyard.js:4 mixc14"},
{(const void*)w19626, "shopmarta.js:40 function"},
{(const void*)w19678, "shopollie.js:1 lathe"},
{(const void*)w19715, "shopollie.js:33 function"},
{(const void*)w19863, "shophome.js:1 LOW"},
{(const void*)w19875, "shophome.js:1 key"},
{(const void*)w19925, "shopdrive.js:65 function"},
{(const void*)w19937, "shopdrive.js:70 state2"},
{(const void*)w19942, "shophome.js:6 fits2"},
{(const void*)w19943, "shophome.js:8 homeOf"},
{(const void*)w20036, "shophome.js:132 function"},
{(const void*)w20069, "shophome.js:146 function"},
{(const void*)w20172, "shopshed.js:115 truth"},
{(const void*)w20397, "shopvoice.js:66 room"},
{(const void*)w20407, "shopsound.js:18 function"},
{(const void*)w20414, "shopsound.js:25 open"},
{(const void*)w20502, "shop.js:64 due2"},
{(const void*)w20548, "shop.js:112 function"},
{(const void*)w20676, "shopbig.js:60 function"},
{(const void*)w20706, "shopfilm.js:43 car"},
{(const void*)w20821, "firstevening.js:26 function"},
{(const void*)w20846, "firstevening.js:56 label"},
{(const void*)w20899, "firstevening.js:168 function"},
{(const void*)w20903, "firstevening.js:172 heap"},
{(const void*)w20921, "firstevening.js:181 function"},
{(const void*)w20981, "tin.js:95 slips"},
{(const void*)w21062, "weekcard.js:37 function"},
{(const void*)w21082, "weekcard.js:68 function"},
{(const void*)w21148, "weekcard.js:124 back"},
{(const void*)w21293, "storyart.js:29 flagline"},
{(const void*)w21378, "storyart.js:95 tapetwo"},
{(const void*)w21410, "storyart.js:111 chalk"},
{(const void*)w21431, "storyart.js:121 live"},
{(const void*)w21442, "storyart.js:127 village"},
{(const void*)w21555, "storyart.js:188 function"},
{(const void*)w21578, "storyart.js:195 bikedown"},
{(const void*)w21617, "storyart.js:208 function"},
{(const void*)w21657, "storyart.js:221 function"},
{(const void*)w21659, "storyart.js:223 laughnear"},
{(const void*)w21722, "storyview.js:42 open"},
{(const void*)w21741, "careerview.js:11 near12"},
{(const void*)w21750, "careerview.js:14 function"},
{(const void*)w21866, "careerview.js:197 function"},
{(const void*)w21888, "careerview.js:217 function"},
{(const void*)w21892, "careerview.js:232 feel"},
{(const void*)w22136, "main.js:305 showEar"},
{(const void*)w22354, "main.js:503 find"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
